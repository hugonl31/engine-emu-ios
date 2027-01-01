#include "game.hpp"
// function 10041
Value w48(const Call& c) { (void)c;   const double X_8480 = num(c.fn->held_()[0]);  Value t_8489 = c[0]; 
return Value((less(Value(X_8480), add(get(t_8489, NM(126), SITE(413)), Value(5.0)), 1) && (X_8480 < (num(get(t_8489, NM(127), SITE(414))) - 5.0))));
}
// dimBox 11216
Value w153(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_9183 = c[0]; Value b_9184 = c[1]; Value w_9185 = c[2]; Value h4_9186 = c[3]; Value t1398 = c[4]; if (t1398.undef()) t1398 = Value(0.2); Value q2_9187 = t1398; 
(void)({ const Value t1399 = P15_9138->v; ({ const Value t1400[] = {listed({listed({a2_9183, b_9184}), listed({add(a2_9183, w_9185), b_9184}), listed({add(a2_9183, w_9185), add(b_9184, h4_9186)}), listed({a2_9183, add(b_9184, h4_9186)})}), q2_9187}; invoke(t1399, NM(280), SITE(950), t1400, uint32_t(2)); }); });
return undefined;
}
// function 13224
Value w229(const Call& c) { Globals& G = *now_; (void)c;     Value k_9925 = c[0]; 
return Value(!truthy(({ const Value t2822 = G.RHINE_572; ({ const Value t2823[] = {k_9925}; invoke(t2822, NM(306), SITE(1854), t2823, uint32_t(1)); }); })));
}
// long4 18225
Value f297(double a2_10460, double w2_10461, double H6_10462, double R5_10463, Value wall6_10464, Value roof6_10465, double hip_10466, Value walls2_10445, Value dim15_10439, Value css12_10432, Value mixc17_10433, Value K2_10426, Value o_10430, Value L5_10434, Value c2_10431, Value X_10441, Value Yb_10442, Value x_10427, Value m3_10429, Value y_10428) { if (missing(hip_10466)) hip_10466 = 0.0; 
(void)({ const Value t4133 = walls2_10445; ({ const Value t4134[] = {listed({Value(a2_10460), Value(w2_10461), Value(H6_10462), Value(0.0)})}; invoke(t4133, NM(2), SITE(2649), t4134, uint32_t(1)); }); });
(void)({ Value t4135 = listed({listed({Value(a2_10460), Value(0.0)}), listed({Value(a2_10460), Value(H6_10462)}), listed({Value((a2_10460 + w2_10461)), Value(H6_10462)}), listed({Value((a2_10460 + w2_10461)), Value(0.0)})}); f296(t4135, f292(wall6_10464, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4136 = listed({listed({Value((a2_10460 - 0.5)), Value((H6_10462 - 0.2))}), listed({Value((a2_10460 + hip_10466)), Value((H6_10462 + R5_10463))}), listed({Value(((a2_10460 + w2_10461) - hip_10466)), Value((H6_10462 + R5_10463))}), listed({Value(((a2_10460 + w2_10461) + 0.5)), Value((H6_10462 - 0.2))})}); f296(t4136, f293(roof6_10465, K2_10426, dim15_10439, css12_10432, mixc17_10433, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
return undefined;
}
// r 18501
Value f313(Value n3_10603, Value K2_10595, Value g_10599) { Globals& G = *now_; 
return ({ const Value t4457[] = {get(get(K2_10595, NM(150), SITE(2847)), NM(137), SITE(2848)), add(Value(1750.0), n3_10603), g_10599}; call(G.hash_264, undefined, t4457, uint32_t(3)); });
}
Value w313(const Call& c) { (void)c; const Value K2_10595 = c.fn->held_()[0]; const Value g_10599 = c.fn->held_()[1]; return Value(f313(c[0], K2_10595, g_10599)); }
// function 20421
Value w334(const Call& c) { (void)c;   const Value s2_10698 = c.fn->held_()[0];  Value a2_10701 = c[0]; Value b_10702 = c[1]; 
return Value(({ double t4623 = std::fabs((num(get(a2_10701, NM(78), SITE(2937))) - num(s2_10698))); (t4623 - std::fabs((num(get(b_10702, NM(78), SITE(2938))) - num(s2_10698)))); }));
}
// function 20832
Value w389(const Call& c) { (void)c;   const Value out10_10782 = c.fn->held_()[0]; const Value L5_10779 = c.fn->held_()[1]; const Value zones_10835 = c.fn->held_()[2];  Value q2_11055 = c[0]; Value i_11056 = c[1]; 
if ((equal(get(q2_11055, NM(65), SITE(3362)), TX(231)) || equal(get(q2_11055, NM(65), SITE(3363)), TX(29)))) {
(void)({ Value t5323 = get(q2_11055, NM(7), SITE(3364)); f388(t5323, ({ const Value t5322 = ({ Value t5319; t5319 = ({ const Value t5321 = ({ Value t5320 = get(out10_10782, NM(501), SITE(3365)); element(t5320, add(i_11056, Value(1.0))); }); if (t5321.none()) goto L5318; get(t5321, NM(7), SITE(3366)); }); L5318: t5319; }); !t5322.none() ? t5322 : L5_10779; }), 80.0, zones_10835); });
}
return undefined;
}
// function 21782
Value w529(const Call& c) { (void)c;     Value a2_11715 = c[0]; Value b_11716 = c[1]; 
return Value(({ Value t6202 = element(element(get(a2_11715, NM(192), SITE(3983)), 0.0), 0.0); (num(t6202) - num(element(element(get(b_11716, NM(192), SITE(3984)), 0.0), 0.0))); }));
}
// D10 23465
Value f584(Value q2_12243, double ca_12236, double sa_12237) { 
return listed({Value(({ double t6984 = (num(element(q2_12243, 0.0)) * ca_12236); (t6984 - (num(element(q2_12243, 1.0)) * sa_12237)); })), Value(({ double t6985 = (num(element(q2_12243, 0.0)) * sa_12237); (t6985 + (num(element(q2_12243, 1.0)) * ca_12236)); })), element(q2_12243, 2.0)});
}
// shade2 23589
Value f594(Value c2_12282, Value glass3_12283, Value q2_12284, double a2_12285, double k_12286, Value eye5_12287) { Globals& G = *now_; if (missing(a2_12285)) a2_12285 = 1.0; if (missing(k_12286)) k_12286 = 1.0; if (missing(eye5_12287)) eye5_12287 = Value(0.0); 
(void)({ const Value t7015 = c2_12282; invoke(t7015, NM(35), SITE(4403), nullptr, uint32_t(0)); });
(void)({ const Value t7016 = c2_12282; ({ const Value t7017[] = {glass3_12283}; invoke(t7016, NM(317), SITE(4404), t7017, uint32_t(1)); }); });
if (!(k_12286 == 1.0)) {
(void)({ const Value t7018 = c2_12282; ({ const Value t7019[] = {Value(k_12286), Value(k_12286)}; invoke(t7018, NM(176), SITE(4405), t7019, uint32_t(2)); }); });
}
if (truthy(eye5_12287)) {
{
(void)({ const Value t7020 = c2_12282; ({ const Value t7021[] = {Value(0.0), Value((num(eye5_12287) * (1.0 - G.LIES_984)))}; invoke(t7020, NM(201), SITE(4406), t7021, uint32_t(2)); }); });
(void)({ const Value t7022 = c2_12282; ({ const Value t7023[] = {Value(1.0), Value(G.LIES_984)}; invoke(t7022, NM(176), SITE(4407), t7023, uint32_t(2)); }); });
}
}
(void)({ const Value t7024 = TX(305); set(c2_12282, NM(27), t7024, SITE(4408)); t7024; });
if (!(a2_12285 == 1.0)) {
(void)({ const Value t7025 = c2_12282; const Value t7027 = get(t7025, NM(30), SITE(4409)); const double t7028 = (num(t7027) * a2_12285); set(t7025, NM(30), Value(t7028), SITE(4410)); t7028; });
}
(void)({ const Value t7029 = c2_12282; ({ const Value t7030[] = {get(q2_12284, NM(581), SITE(4411))}; invoke(t7029, NM(182), SITE(4412), t7030, uint32_t(1)); }); });
(void)({ const Value t7031 = TX(306); set(c2_12282, NM(27), t7031, SITE(4413)); t7031; });
(void)({ const Value t7032 = c2_12282; ({ const Value t7033[] = {get(q2_12284, NM(638), SITE(4414))}; invoke(t7032, NM(182), SITE(4415), t7033, uint32_t(1)); }); });
(void)({ const Value t7034 = c2_12282; invoke(t7034, NM(40), SITE(4416), nullptr, uint32_t(0)); });
return undefined;
}
// function 23801
Value w605(const Call& c) { (void)c;   const double x12_12343 = num(c.fn->held_()[0]); const double yc_12356 = num(c.fn->held_()[1]);  Value e_12374 = c[0]; 
return listed({listed({Value((x12_12343 - 1.5)), Value(yc_12356)}), listed({Value((x12_12343 + (num(e_12374) / 3.0))), Value((yc_12356 + 0.6))}), listed({add(Value(x12_12343), e_12374), Value((yc_12356 + (num(e_12374) / 3.0)))})});
}
// function 26335
Value w622(const Call& c) { (void)c;     Value t_12523 = c[0]; 
return get(t_12523, NM(580), SITE(4812));
}
// function 29779
Value w786(const Call& c) { (void)c;   const Value b_13705 = c.fn->held_()[0];  Value q2_13714 = c[0]; 
Value c2_13715 = ({ const Value t10857 = b_13705; ({ const Value t10858[] = {Value(function(w787, "", 1, {q2_13714}, 2))}; invoke(t10857, NM(381), SITE(7317), t10858, uint32_t(1)); }); });
return (truthy(c2_13715) ? listed({({ Obj* t10859 = object(2); copyInto(t10859, q2_13714); t10859->put(NM(115), Value((-num(get(c2_13715, NM(115), SITE(7318)))))); Value{t10859}; })}) : listed({q2_13714}));
}
// rag 35342
Value w880(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4];   
return ({ const Value t12353[] = {listed({listed({Value((num(x_14211) - 0.02)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.1)), add(y_14212, Value(0.04))}), listed({add(x_14211, Value(0.08)), Value((num(y_14212) - 0.1))}), listed({Value((num(x_14211) - 0.03)), Value((num(y_14212) - 0.08))})}), ({ const Value t12354[] = {({ const Value t12355 = get(o_14209, NM(171), SITE(8340)); truthy(t12355) ? t12355 : TX(733); })}; call(tint4_14203, undefined, t12354, uint32_t(1)); })}; call(area5_14206, undefined, t12353, uint32_t(2)); });
}
// umbrella 35358
Value w883(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value S37_14208 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
return ({ Value t12375 = listed({listed({x_14211, Value((num(y_14212) - 0.06))}), listed({add(element(S37_14208, 0.0), Value(0.04)), add(element(S37_14208, 1.0), Value(0.8))})}); f848(t12375, 0.025, ({ const Value t12374[] = {TX(90)}; call(tint4_14203, undefined, t12374, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// crate 35535
Value w934(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value o_14209 = c.fn->held_()[4]; const Value area5_14206 = c.fn->held_()[5];   
(void)({ Value t12595 = add(element(S37_14208, 0.0), Value(0.1)); double t12596 = (num(y_14212) - 0.04); f847(t12595, Value(t12596), 0.46, 0.28, ({ const Value t12594[] = {TX(789)}; call(tint4_14203, undefined, t12594, uint32_t(1)); }), undefined, area5_14206); });
{ double i_14270 = 0.0;
for (; (i_14270 < 4.0); (i_14270 = (i_14270 + 1.0))) {
(void)({ const Value t12598[] = {({ Value t12599 = add(element(S37_14208, 0.0), Value(0.17)); add(t12599, Value((i_14270 * 0.1))); }), add(y_14212, Value(0.26)), Value(0.055), ({ const Value t12600[] = {({ const Value t12602 = get(o_14209, NM(171), SITE(8365)); truthy(t12602) ? t12602 : ({ Value t12601 = listed({TX(766), TX(790)}); element(t12601, double(i32(i_14270) & i32(1.0))); }); })}; call(tint4_14203, undefined, t12600, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12598, uint32_t(5)); });
} }
return undefined;
}
// neck 35934
Value f949(Value N9_14359, Value W9_14353, Value C7_14354, Value q2_14298, bool young2_14303, Value eat_14331, Value R5_14347, Value crest3_14361, Box* c2_14292) { Globals& G = *now_; 
double dx_14420 = ({ Value t13092 = element(N9_14359, 0.0); (num(t13092) - (num(({ Value t13091 = element(W9_14353, 0.0); add(t13091, element(C7_14354, 0.0)); })) / 2.0)); }); double dy_14421 = ({ Value t13094 = element(N9_14359, 1.0); (num(t13094) - (num(({ Value t13093 = element(W9_14353, 1.0); add(t13093, element(C7_14354, 1.0)); })) / 2.0)); }); Value d_14422 = ({ const Value t13096 = ({ const Value t13095[] = {Value(dx_14420), Value(dy_14421)}; call(G.hypot3_1328, undefined, t13095, uint32_t(2)); }); truthy(t13096) ? t13096 : Value(1.0); }); double ux_14423 = ((-dy_14421) / num(d_14422)); double uy_14424 = (dx_14420 / num(d_14422)); double w_14425 = (num(get(q2_14298, NM(964), SITE(8615))) * (young2_14303 ? 1.05 : 1.0)); Value a2_14426 = listed({add(element(N9_14359, 0.0), Value((ux_14423 * w_14425))), add(element(N9_14359, 1.0), Value((uy_14424 * w_14425)))}); Value b_14427 = listed({Value((num(element(N9_14359, 0.0)) - (ux_14423 * w_14425))), Value((num(element(N9_14359, 1.0)) - (uy_14424 * w_14425)))}); double ar_14428 = (truthy(get(q2_14298, NM(772), SITE(8616))) ? ((-0.5) * (1.0 - num(eat_14331))) : (less(eat_14331, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_14429 = ({ const Value t13097[] = {Value((num(element(get(q2_14298, NM(957), SITE(8617)), 0.0)) - 0.2)), Value((num(element(get(q2_14298, NM(957), SITE(8618)), 1.0)) - 0.075))}; call(R5_14347, undefined, t13097, uint32_t(2)); }); Value I2_14430 = ({ const Value t13098[] = {Value((num(element(get(q2_14298, NM(957), SITE(8619)), 0.0)) - 0.1)), element(get(q2_14298, NM(576), SITE(8620)), 1.0)}; call(R5_14347, undefined, t13098, uint32_t(2)); });
(void)({ const Value t13099 = element(W22_14429, 0.0); put(crest3_14361, Value(0.0), t13099); t13099; });
(void)({ const Value t13100 = element(W22_14429, 1.0); put(crest3_14361, Value(1.0), t13100); t13100; });
(void)({ const Value t13103 = ({ Value t13102 = ({ const Value t13101[] = {element(W9_14353, 0.0), element(a2_14426, 0.0), Value(0.42)}; call(G.mix3_261, undefined, t13101, uint32_t(3)); }); add(t13102, Value((((ux_14423 * ar_14428) * num(d_14422)) * 0.5))); }); put(crest3_14361, Value(2.0), t13103); t13103; });
(void)({ const Value t13107 = ({ Value t13106 = ({ Value t13105 = ({ const Value t13104[] = {element(W9_14353, 1.0), element(a2_14426, 1.0), Value(0.42)}; call(G.mix3_261, undefined, t13104, uint32_t(3)); }); add(t13105, Value((((uy_14424 * ar_14428) * num(d_14422)) * 0.5))); }); add(t13106, Value((truthy(get(q2_14298, NM(772), SITE(8621))) ? ((-0.28) * (1.0 - num(eat_14331))) : 0.0))); }); put(crest3_14361, Value(3.0), t13107); t13107; });
(void)({ const Value t13108 = element(a2_14426, 0.0); put(crest3_14361, Value(4.0), t13108); t13108; });
(void)({ const Value t13109 = element(a2_14426, 1.0); put(crest3_14361, Value(5.0), t13109); t13109; });
(void)({ const Value t13110 = c2_14292->v; ({ const Value t13111[] = {element(W22_14429, 0.0), element(W22_14429, 1.0)}; invoke(t13110, NM(187), SITE(8622), t13111, uint32_t(2)); }); });
(void)({ const Value t13112 = c2_14292->v; ({ const Value t13113[] = {element(crest3_14361, 2.0), element(crest3_14361, 3.0), element(a2_14426, 0.0), element(a2_14426, 1.0)}; invoke(t13112, NM(243), SITE(8623), t13113, uint32_t(4)); }); });
(void)({ const Value t13114 = c2_14292->v; ({ const Value t13115[] = {element(b_14427, 0.0), element(b_14427, 1.0)}; invoke(t13114, NM(186), SITE(8624), t13115, uint32_t(2)); }); });
(void)({ const Value t13116 = c2_14292->v; ({ const Value t13117[] = {Value((num(({ const Value t13118[] = {element(C7_14354, 0.0), element(b_14427, 0.0), Value(0.45)}; call(G.mix3_261, undefined, t13118, uint32_t(3)); })) - (ux_14423 * 0.03))), ({ Value t13120 = ({ const Value t13119[] = {element(C7_14354, 1.0), element(b_14427, 1.0), Value(0.45)}; call(G.mix3_261, undefined, t13119, uint32_t(3)); }); add(t13120, Value((truthy(get(q2_14298, NM(772), SITE(8625))) ? ((-0.3) * (1.0 - num(eat_14331))) : 0.03))); }), element(C7_14354, 0.0), element(C7_14354, 1.0)}; invoke(t13116, NM(243), SITE(8626), t13117, uint32_t(4)); }); });
(void)({ const Value t13121 = c2_14292->v; ({ const Value t13122[] = {Value((num(element(C7_14354, 0.0)) - 0.02)), Value((num(element(C7_14354, 1.0)) - 0.12)), Value((num(element(C7_14354, 0.0)) - 0.16)), Value((num(element(C7_14354, 1.0)) - 0.15))}; invoke(t13121, NM(243), SITE(8627), t13122, uint32_t(4)); }); });
(void)({ const Value t13123 = c2_14292->v; ({ const Value t13124[] = {element(I2_14430, 0.0), element(I2_14430, 1.0)}; invoke(t13123, NM(186), SITE(8628), t13124, uint32_t(2)); }); });
(void)({ const Value t13125 = c2_14292->v; invoke(t13125, NM(185), SITE(8629), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 36213
Value f962(Value l_14514, double len3_14515, double gap3_14516, Box* c2_14292) { Globals& G = *now_; 
double n3_14517 = 0.0;
{ double i_14518 = 0.0;
for (; ({ double t13444 = (i_14518 + 1.0); less(Value(t13444), lengthOf(l_14514, SITE(8843)), 0); }); (i_14518 = (i_14518 + 1.0))) {
{
const Value t13445 = listOf(listed({element(l_14514, i_14518), element(l_14514, (i_14518 + 1.0))})); Value a2_14519 = element(t13445, 0.0); Value b_14520 = element(t13445, 1.0); Value k2_14521 = ({ const Value t13446[] = {Value(1.0), Value(Jround((num(({ const Value t13447[] = {Value(({ Value t13448 = element(b_14520, 0.0); (num(t13448) - num(element(a2_14519, 0.0))); })), Value(({ Value t13449 = element(b_14520, 1.0); (num(t13449) - num(element(a2_14519, 1.0))); }))}; call(G.hypot3_1328, undefined, t13447, uint32_t(2)); })) / gap3_14516)))}; call(G.max3_1324, undefined, t13446, uint32_t(2)); });
{ double e_14522 = 0.0;
for (; less(Value(e_14522), k2_14521, 0); (e_14522 = (e_14522 + 1.0))) {
{
Value x02_14523 = ({ const Value t13451[] = {element(a2_14519, 0.0), element(b_14520, 0.0), Value((e_14522 / num(k2_14521)))}; call(G.mix3_261, undefined, t13451, uint32_t(3)); }); Value y02_14524 = ({ const Value t13452[] = {element(a2_14519, 1.0), element(b_14520, 1.0), Value((e_14522 / num(k2_14521)))}; call(G.mix3_261, undefined, t13452, uint32_t(3)); }); Value x12_14525 = ({ const Value t13453[] = {element(a2_14519, 0.0), element(b_14520, 0.0), Value(((e_14522 + 1.0) / num(k2_14521)))}; call(G.mix3_261, undefined, t13453, uint32_t(3)); }); Value y12_14526 = ({ const Value t13454[] = {element(a2_14519, 1.0), element(b_14520, 1.0), Value(((e_14522 + 1.0) / num(k2_14521)))}; call(G.mix3_261, undefined, t13454, uint32_t(3)); }); double h4_14527 = (len3_14515 * (0.65 + (0.7 * num(({ const Value t13455[] = {Value(({ const double t13456 = n3_14517; n3_14517 = (t13456 + 1.0); t13456; })), Value(95.0)}; call(G.hash_264, undefined, t13455, uint32_t(2)); }))))); double X_14528 = ((num(add(x02_14523, x12_14525)) / 2.0) - (h4_14527 * 0.25)); Value Y_14529 = ({ const Value t13457[] = {Value(0.015), Value(((num(add(y02_14524, y12_14526)) / 2.0) - h4_14527))}; call(G.max3_1324, undefined, t13457, uint32_t(2)); });
(void)({ const Value t13458 = c2_14292->v; ({ const Value t13459[] = {add(x02_14523, Value(((X_14528 - num(x02_14523)) * 0.2))), add(y02_14524, Value(((num(Y_14529) - num(y02_14524)) * 0.6))), Value(X_14528), Y_14529}; invoke(t13458, NM(243), SITE(8844), t13459, uint32_t(4)); }); });
(void)({ const Value t13460 = c2_14292->v; ({ const Value t13461[] = {add(x12_14525, Value(((X_14528 - num(x12_14525)) * 0.6))), add(y12_14526, Value(((num(Y_14529) - num(y12_14526)) * 0.4))), x12_14525, y12_14526}; invoke(t13460, NM(243), SITE(8845), t13461, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// hands2 37657
Value f1008(double f3_14937, Box* c2_14862, Value paws_14890, Value K2_14869, Value hand7_14881) { Globals& G = *now_; 
(void)({ const Value t15262 = c2_14862->v; invoke(t15262, NM(180), SITE(9939), nullptr, uint32_t(0)); });
(void)({ Value t15263 = c2_14862->v; Value t15264 = element(element(paws_14890, f3_14937), 0.0); f944(t15263, t15264, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t15265 = c2_14862->v; Value t15266 = element(element(paws_14890, f3_14937), 1.0); f944(t15265, t15266, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t15267 = K2_14869; ({ const Value t15268[] = {(truthy(f3_14937) ? ({ const Value t15269[] = {hand7_14881, TX(814), Value(0.34)}; call(G.blend3_1335, undefined, t15269, uint32_t(3)); }) : hand7_14881)}; invoke(t15267, NM(182), SITE(9940), t15268, uint32_t(1)); }); });
return undefined;
}
// gravel 38988
Value f1044(Value K2_15255, Value i_15256, Value XS_15257) { Globals& G = *now_; 
const Value t16305 = K2_15255; needObject(t16305); Value c2_15258 = get(t16305, NM(160), SITE(10600)); Value world_15259 = get(t16305, NM(150), SITE(10601)); Value css12_15260 = get(t16305, NM(263), SITE(10602)); Value mixc17_15261 = get(t16305, NM(264), SITE(10603)); Value L5_15262 = get(t16305, NM(192), SITE(10604)); Value PX_15263 = get(t16305, NM(323), SITE(10605)); Value PY_15264 = get(t16305, NM(324), SITE(10606)); Value g_15265 = ({ const Value t16309 = ({ Value t16307; t16307 = ({ const Value t16308 = get(get(world_15259, NM(79), SITE(10607)), NM(561), SITE(10608)); if (t16308.none()) goto L16306; get(t16308, NM(504), SITE(10609)); }); L16306: t16307; }); truthy(t16309) ? t16309 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_15266 = ({ const Value t16310[] = {({ const Value t16311 = L5_15262; ({ const Value t16312[] = {g_15265}; invoke(t16311, NM(297), SITE(10610), t16312, uint32_t(1)); }); }), get(L5_15262, NM(79), SITE(10611)), Value(0.35)}; call(mixc17_15261, undefined, t16310, uint32_t(3)); });
for (Walk t16313(listed({Value((-1.0)), Value(1.0)})); t16313.next();) { Value side8_15267 = t16313.now();
{
Value l_15268 = ({ const Value t16314 = XS_15257; ({ const Value t16315[] = {Value(function(w1045, "", 1, {i_15256, side8_15267}, 2))}; invoke(t16314, NM(53), SITE(10612), t16315, uint32_t(1)); }); });
if (less(lengthOf(l_15268, SITE(10613)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t16316 = c2_15258; invoke(t16316, NM(180), SITE(10614), nullptr, uint32_t(0)); });
for (Walk t16317(l_15268); t16317.next();) { Value X_15270 = t16317.now();
(void)({ const Value t16318 = c2_15258; ({ const Value t16319[] = {({ const Value t16320[] = {X_15270, add(({ const Value t16321[] = {Value((num(X_15270) - num(get(i_15256, NM(78), SITE(10615)))))}; call(G.tarmac_1467, undefined, t16321, uint32_t(1)); }), Value(0.4))}; call(PX_15263, undefined, t16320, uint32_t(2)); }), ({ const Value t16322[] = {({ const Value t16323 = world_15259; ({ const Value t16324[] = {X_15270}; invoke(t16323, NM(42), SITE(10616), t16324, uint32_t(1)); }); }), add(({ const Value t16325[] = {Value((num(X_15270) - num(get(i_15256, NM(78), SITE(10617)))))}; call(G.tarmac_1467, undefined, t16325, uint32_t(1)); }), Value(0.4))}; call(PY_15264, undefined, t16322, uint32_t(2)); })}; invoke(t16318, NM(186), SITE(10618), t16319, uint32_t(2)); }); });
}
for (Walk t16326(({ const Value t16327 = l_15268; invoke(t16327, NM(222), SITE(10619), nullptr, uint32_t(0)); })); t16326.next();) { Value X_15271 = t16326.now();
(void)({ const Value t16328 = c2_15258; ({ const Value t16329[] = {({ const Value t16330[] = {X_15271, ({ const Value t16331[] = {Value((num(X_15271) - num(get(i_15256, NM(78), SITE(10620)))))}; call(G.verge_1468, undefined, t16331, uint32_t(1)); })}; call(PX_15263, undefined, t16330, uint32_t(2)); }), ({ const Value t16332[] = {({ const Value t16333 = world_15259; ({ const Value t16334[] = {X_15271}; invoke(t16333, NM(42), SITE(10621), t16334, uint32_t(1)); }); }), ({ const Value t16335[] = {Value((num(X_15271) - num(get(i_15256, NM(78), SITE(10622)))))}; call(G.verge_1468, undefined, t16335, uint32_t(1)); })}; call(PY_15264, undefined, t16332, uint32_t(2)); })}; invoke(t16328, NM(186), SITE(10623), t16329, uint32_t(2)); }); });
}
(void)({ const Value t16336 = c2_15258; invoke(t16336, NM(185), SITE(10624), nullptr, uint32_t(0)); });
(void)({ const Value t16341 = ({ const Value t16337[] = {(less(get(K2_15255, NM(358), SITE(10627)), Value(0.3), 1) ? ({ const Value t16338[] = {q2_15266, ({ const Value t16339 = L5_15262; ({ const Value t16340[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t16339, NM(297), SITE(10625), t16340, uint32_t(1)); }); }), Value((0.8 * num(get(K2_15255, NM(358), SITE(10626)))))}; call(mixc17_15261, undefined, t16338, uint32_t(3)); }) : q2_15266)}; call(css12_15260, undefined, t16337, uint32_t(1)); }); set(c2_15258, NM(27), t16341, SITE(10628)); t16341; });
(void)({ const Value t16342[] = {Value(function(w1046, "", 0, {c2_15258}, 2))}; call(G.plain_512, undefined, t16342, uint32_t(1)); });
}
}
return undefined;
}
// drawRoom 39529
Value w1060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15375 = c[0]; Value B13_15376 = c[1]; Value T6_15377 = c[2]; Value R5_15378 = c[3]; const Value t16561 = c[4]; needObject(t16561); Value t16562 = get(t16561, NM(137), SITE(10789)); if (t16562.undef()) t16562 = Value(1.0); Value seed2_15379 = t16562; Value t16563 = get(t16561, NM(975), SITE(10790)); if (t16563.undef()) t16563 = null; Value live3_15380 = t16563; Value t16564 = get(t16561, NM(161), SITE(10791)); if (t16564.undef()) t16564 = Value(array()); Value people9_15381 = t16564; Value box11_15382 = get(t16561, NM(113), SITE(10792)); 
const Value t16565 = K2_15375; needObject(t16565); Value c2_15383 = get(t16565, NM(160), SITE(10793)); Value css12_15384 = get(t16565, NM(263), SITE(10794)); Value mixc17_15385 = get(t16565, NM(264), SITE(10795)); Value L5_15386 = get(t16565, NM(192), SITE(10796)); Value p_15387 = f1053(R5_15378, seed2_15379); Value land2_15388 = get(get(get(K2_15375, NM(150), SITE(10797)), NM(79), SITE(10798)), NM(50), SITE(10799)); Value n3_15389 = ({ const Value t16566[] = {get(L5_15386, NM(224), SITE(10800)), ({ const Value t16567 = get(R5_15378, NM(225), SITE(10801)); truthy(t16567) ? t16567 : Value(0.0); })}; call(G.max6_1504, undefined, t16566, uint32_t(2)); }); Value q2_15390 = ({ const Value t16568[] = {get(B13_15376, NM(265), SITE(10802)), Value(9.0), Value(13.5)}; call(G.ease4_1511, undefined, t16568, uint32_t(3)); }); Value W9_15391 = get(R5_15378, NM(299), SITE(10803)); const Value t16569 = listOf(get(R5_15378, NM(1034), SITE(10804))); Value dx_15392 = element(t16569, 0.0); Value dw_15393 = element(t16569, 1.0); Value dh_15394 = element(t16569, 2.0); Value t16570 = element(t16569, 3.0); if (t16570.undef()) t16570 = TX(995); Value kind3_15395 = t16570; Value G21_15396 = ({ const Value t16571 = element(G.GOODS_1515, land2_15388); truthy(t16571) ? t16571 : get(G.GOODS_1515, NM(753), SITE(10805)); }); Value r_15397 = Value(function(w1061, "r", 0, {seed2_15379}, 2)); Value al_15398 = get(c2_15383, NM(30), SITE(10806));
Value I2_15399 = Value(function(w1062, "I2", 1, {T6_15377, n3_15389}, 2)); Value wall6_15401 = ({ const Value t16572 = get(R5_15378, NM(367), SITE(10807)); truthy(t16572) ? t16572 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_15402 = ({ const Value t16573 = get(R5_15378, NM(823), SITE(10808)); truthy(t16573) ? t16573 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_15389, Value(0.03), 1)) {
{
Value S37_15411 = ({ const Value t16574[] = {Value(22.6)}; call(box11_15382, undefined, t16574, uint32_t(1)); });
for (Walk t16575(({ Arr* t16577 = array(2); spread(t16577, W9_15391); t16577->push(listed({dx_15392, Value(0.0), dw_15393})); Value{t16577}; })); t16575.next();) { const Value t16576 = listOf(t16575.now()); Value x_15412 = element(t16576, 0.0); Value w_15413 = element(t16576, 2.0);
{
Value g_15414 = ({ const Value t16578 = c2_15383; ({ const Value t16579[] = {Value(0.0), ({ const Value t16580 = B13_15376; ({ const Value t16581[] = {Value(0.0), x_15412}; invoke(t16580, NM(271), SITE(10809), t16581, uint32_t(2)); }); }), Value(0.0), ({ const Value t16582 = S37_15411; ({ const Value t16583[] = {Value(0.0), x_15412}; invoke(t16582, NM(271), SITE(10810), t16583, uint32_t(2)); }); })}; invoke(t16578, NM(295), SITE(10811), t16579, uint32_t(4)); }); });
(void)({ const Value t16584 = g_15414; ({ const Value t16585[] = {Value(0.0), glue({TX(996), Value((0.42 * num(n3_15389))), TX(22)})}; invoke(t16584, NM(45), SITE(10812), t16585, uint32_t(2)); }); });
(void)({ const Value t16586 = g_15414; ({ const Value t16587[] = {Value(1.0), TX(997)}; invoke(t16586, NM(45), SITE(10813), t16587, uint32_t(2)); }); });
(void)({ const Value t16588 = g_15414; set(c2_15383, NM(27), t16588, SITE(10814)); t16588; });
(void)({ const Value t16589 = c2_15383; invoke(t16589, NM(180), SITE(10815), nullptr, uint32_t(0)); });
(void)({ const Value t16590 = c2_15383; ({ const Value t16591[] = {({ const Value t16592 = B13_15376; ({ const Value t16593[] = {x_15412}; invoke(t16592, NM(114), SITE(10816), t16593, uint32_t(1)); }); }), ({ const Value t16594 = B13_15376; ({ const Value t16595[] = {Value(0.0), x_15412}; invoke(t16594, NM(271), SITE(10817), t16595, uint32_t(2)); }); })}; invoke(t16590, NM(187), SITE(10818), t16591, uint32_t(2)); }); });
(void)({ const Value t16596 = c2_15383; ({ const Value t16597[] = {({ const Value t16598 = B13_15376; ({ const Value t16599[] = {add(x_15412, w_15413)}; invoke(t16598, NM(114), SITE(10819), t16599, uint32_t(1)); }); }), ({ const Value t16600 = B13_15376; ({ const Value t16601[] = {Value(0.0), add(x_15412, w_15413)}; invoke(t16600, NM(271), SITE(10820), t16601, uint32_t(2)); }); })}; invoke(t16596, NM(186), SITE(10821), t16597, uint32_t(2)); }); });
(void)({ const Value t16602 = c2_15383; ({ const Value t16603[] = {({ const Value t16604 = S37_15411; ({ const Value t16605[] = {add(add(x_15412, w_15413), Value(0.5))}; invoke(t16604, NM(114), SITE(10822), t16605, uint32_t(1)); }); }), ({ const Value t16606 = S37_15411; ({ const Value t16607[] = {Value(0.0), add(x_15412, w_15413)}; invoke(t16606, NM(271), SITE(10823), t16607, uint32_t(2)); }); })}; invoke(t16602, NM(186), SITE(10824), t16603, uint32_t(2)); }); });
(void)({ const Value t16608 = c2_15383; ({ const Value t16609[] = {({ const Value t16610 = S37_15411; ({ const Value t16611[] = {Value((num(x_15412) - 0.5))}; invoke(t16610, NM(114), SITE(10825), t16611, uint32_t(1)); }); }), ({ const Value t16612 = S37_15411; ({ const Value t16613[] = {Value(0.0), x_15412}; invoke(t16612, NM(271), SITE(10826), t16613, uint32_t(2)); }); })}; invoke(t16608, NM(186), SITE(10827), t16609, uint32_t(2)); }); });
(void)({ const Value t16614 = c2_15383; invoke(t16614, NM(182), SITE(10828), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t16615(({ Arr* t16617 = array(2); spread(t16617, W9_15391); t16617->push(listed({dx_15392, Value(0.0), dw_15393, dh_15394})); Value{t16617}; })); t16615.next();) { const Value t16616 = listOf(t16615.now()); Value x_15415 = element(t16616, 0.0); Value y_15416 = element(t16616, 1.0); Value w_15417 = element(t16616, 2.0); Value h4_15418 = element(t16616, 3.0);
{
(void)({ const Value t16618 = B13_15376; ({ const Value t16619[] = {x_15415, y_15416, w_15417, h4_15418, ({ const Value t16620 = T6_15377; ({ const Value t16621[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t16620, NM(832), SITE(10829), t16621, uint32_t(1)); }); }), Value(false)}; invoke(t16618, NM(245), SITE(10830), t16619, uint32_t(6)); }); });
(void)({ const Value t16622 = B13_15376; ({ const Value t16623[] = {x_15415, y_15416, w_15417, h4_15418, ({ const Value t16624 = T6_15377; ({ const Value t16625[] = {Value(0.95)}; invoke(t16624, NM(240), SITE(10831), t16625, uint32_t(1)); }); }), Value(false)}; invoke(t16622, NM(245), SITE(10832), t16623, uint32_t(6)); }); });
}
}
if (less(q2_15390, Value(0.01), 1)) {
{
(void)({ const Value t16626 = c2_15383; invoke(t16626, NM(35), SITE(10833), nullptr, uint32_t(0)); });
(void)({ const Value t16627 = c2_15383; invoke(t16627, NM(180), SITE(10834), nullptr, uint32_t(0)); });
for (Walk t16628(({ Arr* t16630 = array(2); spread(t16630, W9_15391); t16630->push(listed({dx_15392, Value(0.0), dw_15393, dh_15394})); Value{t16630}; })); t16628.next();) { const Value t16629 = listOf(t16628.now()); Value x_15435 = element(t16629, 0.0); Value y_15436 = element(t16629, 1.0); Value w_15437 = element(t16629, 2.0); Value h4_15438 = element(t16629, 3.0);
(void)({ const Value t16631 = c2_15383; ({ const Value t16632[] = {({ const Value t16633 = B13_15376; ({ const Value t16634[] = {x_15435}; invoke(t16633, NM(114), SITE(10835), t16634, uint32_t(1)); }); }), ({ const Value t16635 = B13_15376; ({ const Value t16636[] = {add(y_15436, h4_15438), x_15435}; invoke(t16635, NM(271), SITE(10836), t16636, uint32_t(2)); }); }), Value((num(w_15437) * num(get(B13_15376, NM(265), SITE(10837))))), Value((num(h4_15438) * num(get(B13_15376, NM(265), SITE(10838)))))}; invoke(t16631, NM(245), SITE(10839), t16632, uint32_t(4)); }); });
}
(void)({ const Value t16637 = c2_15383; invoke(t16637, NM(317), SITE(10840), nullptr, uint32_t(0)); });
(void)({ const double t16638 = (num(al_15398) * num(q2_15390)); set(c2_15383, NM(30), Value(t16638), SITE(10841)); t16638; });
Value Z6_15419 = ({ const Value t16639[] = {get(G.IN_1512, NM(367), SITE(10842))}; call(box11_15382, undefined, t16639, uint32_t(1)); }); Value S37_15420 = ({ const Value t16640[] = {Value((num(get(G.IN_1512, NM(367), SITE(10843))) - 0.25))}; call(box11_15382, undefined, t16640, uint32_t(1)); }); Value H6_15421 = get(R5_15378, NM(203), SITE(10844)); Value a2_15422 = get(R5_15378, NM(126), SITE(10845)); Value b_15423 = get(R5_15378, NM(127), SITE(10846));
(void)({ Value t16641 = listed({listed({Z6_15419, a2_15422, Value(0.0)}), listed({Z6_15419, b_15423, Value(0.0)}), listed({Z6_15419, b_15423, H6_15421}), listed({Z6_15419, a2_15422, H6_15421})}); f1065(t16641, f1064(wall6_15401, undefined, css12_15384, I2_15399, T6_15377, n3_15389), c2_15383); });
(void)({ Value t16643 = listed({listed({B13_15376, a2_15422, Value(0.0)}), listed({B13_15376, b_15423, Value(0.0)}), listed({Z6_15419, b_15423, Value(0.0)}), listed({Z6_15419, a2_15422, Value(0.0)})}); f1065(t16643, f1064(({ const Value t16642 = get(R5_15378, NM(466), SITE(10847)); truthy(t16642) ? t16642 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389), c2_15383); });
(void)({ Value t16646 = listed({listed({B13_15376, a2_15422, H6_15421}), listed({B13_15376, b_15423, H6_15421}), listed({Z6_15419, b_15423, H6_15421}), listed({Z6_15419, a2_15422, H6_15421})}); f1065(t16646, f1064(({ const Value t16644 = wall6_15401; ({ const Value t16645[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16644, NM(16), SITE(10848), t16645, uint32_t(1)); }); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389), c2_15383); });
(void)({ Value t16649 = listed({listed({B13_15376, a2_15422, Value(0.0)}), listed({Z6_15419, a2_15422, Value(0.0)}), listed({Z6_15419, a2_15422, H6_15421}), listed({B13_15376, a2_15422, H6_15421})}); f1065(t16649, f1064(({ const Value t16647 = wall6_15401; ({ const Value t16648[] = {Value(function(w1068, "", 1, {}, 2))}; invoke(t16647, NM(16), SITE(10849), t16648, uint32_t(1)); }); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389), c2_15383); });
(void)({ Value t16652 = listed({listed({B13_15376, b_15423, Value(0.0)}), listed({Z6_15419, b_15423, Value(0.0)}), listed({Z6_15419, b_15423, H6_15421}), listed({B13_15376, b_15423, H6_15421})}); f1065(t16652, f1064(({ const Value t16650 = wall6_15401; ({ const Value t16651[] = {Value(function(w1069, "", 1, {}, 2))}; invoke(t16650, NM(16), SITE(10850), t16651, uint32_t(1)); }); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389), c2_15383); });
if (equal(get(R5_15378, NM(1039), SITE(10851)), TX(998))) {
(void)({ const Value t16653 = Z6_15419; ({ const Value t16654[] = {({ const Value t16655 = global(NM(175), SITE(10852)); ({ const Value t16656[] = {made(SHAPE(12), {Value(std::floor(((num(b_15423) - num(a2_15422)) / 1.4)))}), Value(function(w1070, "", 2, {a2_15422, H6_15421}, 2))}; invoke(t16655, NM(131), SITE(10853), t16656, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t16653, NM(276), SITE(10854), t16654, uint32_t(3)); }); });
} else {
if (equal(get(R5_15378, NM(1039), SITE(10855)), TX(98))) {
{
{ Value x_15450 = a2_15422; Box* e_15451 = box(Value(0.0));
for (bool t16657 = false;; t16657 = true) { if (t16657) { e_15451 = box(e_15451->v); (void)(x_15450 = add(x_15450, Value(0.8)));
(e_15451->v = Value((num(e_15451->v) + 1.0)));
 } if (!less(x_15450, b_15423, 0)) break;
(void)({ const Value t16658 = Z6_15419; ({ const Value t16659[] = {x_15450, Value(0.0), Value(0.78), H6_15421, f1064(({ const Value t16660 = wall6_15401; ({ const Value t16661[] = {Value(function(w1071, "", 1, {r_15397, Value(reinterpret_cast<uint64_t>(e_15451), 0)}, 2))}; invoke(t16660, NM(16), SITE(10856), t16661, uint32_t(1)); }); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16658, NM(245), SITE(10857), t16659, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R5_15378, NM(1039), SITE(10858)), TX(44))) {
{ double e_15453 = 0.0;
for (; (e_15453 < 3.0); (e_15453 = (e_15453 + 1.0))) {
{
(void)({ const Value t16663 = c2_15383; invoke(t16663, NM(180), SITE(10859), nullptr, uint32_t(0)); });
{ Value x_15454 = add(a2_15422, Value((e_15453 * 0.13))); double i_15455 = 0.0;
for (; less(x_15454, b_15423, 0); (void)(x_15454 = add(x_15454, Value(0.42))), (i_15455 = (i_15455 + 1.0))) {
{
double g_15456 = ({ double t16666 = (0.12 + (0.1 * num(({ const Value t16665[] = {Value(71.0), Value(i_15455), Value(e_15453)}; call(r_15397, undefined, t16665, uint32_t(3)); })))); (t16666 * num(get(Z6_15419, NM(265), SITE(10860)))); }); double y_15457 = ({ double t16668 = (num(H6_15421) - 0.1); (t16668 - (0.42 * num(({ const Value t16667[] = {Value(72.0), Value(i_15455), Value(e_15453)}; call(r_15397, undefined, t16667, uint32_t(3)); })))); });
(void)({ const Value t16669 = c2_15383; ({ const Value t16670[] = {add(({ const Value t16671 = Z6_15419; ({ const Value t16672[] = {x_15454}; invoke(t16671, NM(114), SITE(10861), t16672, uint32_t(1)); }); }), Value(g_15456)), ({ const Value t16673 = Z6_15419; ({ const Value t16674[] = {Value(y_15457), x_15454}; invoke(t16673, NM(271), SITE(10862), t16674, uint32_t(2)); }); })}; invoke(t16669, NM(187), SITE(10863), t16670, uint32_t(2)); }); });
(void)({ const Value t16675 = c2_15383; ({ const Value t16676[] = {({ const Value t16677 = Z6_15419; ({ const Value t16678[] = {x_15454}; invoke(t16677, NM(114), SITE(10864), t16678, uint32_t(1)); }); }), ({ const Value t16679 = Z6_15419; ({ const Value t16680[] = {Value(y_15457), x_15454}; invoke(t16679, NM(271), SITE(10865), t16680, uint32_t(2)); }); }), Value(g_15456), Value(0.0), Value(7.0)}; invoke(t16675, NM(196), SITE(10866), t16676, uint32_t(5)); }); });
}
} }
(void)({ const Value t16682 = f1064(({ Value t16681 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t16681, e_15453); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389); set(c2_15383, NM(27), t16682, SITE(10867)); t16682; });
(void)({ const Value t16683 = c2_15383; invoke(t16683, NM(182), SITE(10868), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_15425 = ({ const Value t16684 = G21_15396; ({ const Value t16685[] = {Value(function(w1072, "", 0, {}, 2))}; invoke(t16684, NM(16), SITE(10869), t16685, uint32_t(1)); }); });

for (Walk t16686(get(p_15387, NM(1038), SITE(10870))); t16686.next();) { Value u_15484 = t16686.now();
{
const Value t16687 = u_15484; needObject(t16687); Value x_15485 = get(t16687, NM(7), SITE(10871)); Value w_15486 = get(t16687, NM(4), SITE(10872)); Value k_15487 = get(t16687, NM(164), SITE(10873));
if (equal(k_15487, TX(994))) {
{
(void)({ const Value t16688 = S37_15420; ({ const Value t16689[] = {Value((num(add(x_15485, Value((num(w_15486) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1064(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16688, NM(245), SITE(10874), t16689, uint32_t(5)); }); });
(void)({ const Value t16690 = S37_15420; ({ const Value t16691[] = {Value((num(add(x_15485, Value((num(w_15486) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1064(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16690, NM(245), SITE(10875), t16691, uint32_t(6)); }); });
(void)({ const Value t16692 = S37_15420; ({ const Value t16693[] = {add(add(x_15485, Value((num(w_15486) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1064(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16692, NM(262), SITE(10876), t16693, uint32_t(4)); }); });
}
} else {
if (equal(k_15487, TX(253))) {
{
(void)({ const Value t16694 = S37_15420; ({ const Value t16695[] = {x_15485, Value(0.0), w_15486, Value(2.15), f1064(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16694, NM(245), SITE(10877), t16695, uint32_t(5)); }); });
(void)({ const Value t16696 = S37_15420; ({ const Value t16697[] = {add(x_15485, Value(0.05)), Value(0.22), Value((num(w_15486) - 0.1)), Value(1.66), ({ const Value t16698[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_15389))))}; call(css12_15384, undefined, t16698, uint32_t(2)); }), Value(false)}; invoke(t16696, NM(245), SITE(10878), t16697, uint32_t(6)); }); });
(void)({ Value t16699 = add(x_15485, Value(0.05)); double t16700 = (num(w_15486) - 0.1); f1077(S37_15420, t16699, 0.24, t16700, 1.62, 5.0, add(get(u_15484, NM(146), SITE(10879)), Value(40.0)), Value(1.0), r_15397, heap5_15425); });
(void)f1074(1.12, heap5_15425, c2_15383, G21_15396, css12_15384, I2_15399, T6_15377, n3_15389);
(void)({ const Value t16701 = S37_15420; ({ const Value t16702[] = {x_15485, Value(1.9), w_15486, Value(0.25), f1064(get(T6_15377, NM(1040), SITE(10880)), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16701, NM(245), SITE(10881), t16702, uint32_t(6)); }); });
(void)({ const Value t16703 = S37_15420; ({ const Value t16704[] = {listed({listed({listed({add(x_15485, Value((num(w_15486) / 2.0))), Value(0.2)}), listed({add(x_15485, Value((num(w_15486) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_15485, Value((num(w_15486) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_15485, Value((num(w_15486) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_15485, Value((num(w_15486) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_15485, Value((num(w_15486) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t16703, NM(276), SITE(10882), t16704, uint32_t(3)); }); });
(void)({ const Value t16705 = glue({TX(999), Value((0.1 + (0.1 * num(n3_15389)))), TX(22)}); set(c2_15383, NM(27), t16705, SITE(10883)); t16705; });
(void)({ const Value t16706 = c2_15383; ({ const Value t16707[] = {({ const Value t16708 = S37_15420; ({ const Value t16709[] = {x_15485}; invoke(t16708, NM(114), SITE(10884), t16709, uint32_t(1)); }); }), ({ const Value t16710 = S37_15420; ({ const Value t16711[] = {Value(2.1), x_15485}; invoke(t16710, NM(271), SITE(10885), t16711, uint32_t(2)); }); }), Value((num(w_15486) * num(get(S37_15420, NM(265), SITE(10886))))), Value((2.1 * num(get(S37_15420, NM(265), SITE(10887)))))}; invoke(t16706, NM(46), SITE(10888), t16707, uint32_t(4)); }); });
}
} else {
if (equal(k_15487, TX(992))) {
{
(void)({ const Value t16712 = S37_15420; ({ const Value t16713[] = {x_15485, Value(0.0), w_15486, Value(0.9), f1064(wood5_15402, undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16712, NM(245), SITE(10889), t16713, uint32_t(5)); }); });
(void)({ const Value t16714 = S37_15420; ({ const Value t16715[] = {add(x_15485, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1064(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16714, NM(245), SITE(10890), t16715, uint32_t(5)); }); });
(void)({ const Value t16716 = S37_15420; ({ const Value t16717[] = {add(x_15485, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t16718[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_15384, undefined, t16718, uint32_t(2)); }), Value(false)}; invoke(t16716, NM(245), SITE(10891), t16717, uint32_t(6)); }); });
(void)({ const Value t16719 = S37_15420; ({ const Value t16720[] = {add(x_15485, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1064(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16719, NM(245), SITE(10892), t16720, uint32_t(6)); }); });
{ double e_15489 = 0.0;
for (; (e_15489 < 4.0); (e_15489 = (e_15489 + 1.0))) {
(void)({ const Value t16722 = S37_15420; ({ const Value t16723[] = {({ Value t16724 = add(x_15485, Value(0.78)); add(t16724, Value((double(i32(e_15489) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_15489) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1064(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16722, NM(245), SITE(10893), t16723, uint32_t(6)); }); });
} }
(void)({ const Value t16725 = S37_15420; ({ const Value t16726[] = {add(x_15485, Value(0.05)), Value(1.6), Value((num(w_15486) - 0.1)), Value(0.4), f1064(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16725, NM(245), SITE(10894), t16726, uint32_t(5)); }); });
Value drink_15488 = ({ const Value t16728 = ({ const Value t16727[] = {get(K2_15375, NM(150), SITE(10895)), get(K2_15375, NM(78), SITE(10896)), TX(992)}; call(G.wordAt_349, undefined, t16727, uint32_t(3)); }); truthy(t16728) ? t16728 : (equal(land2_15388, TX(36)) ? TX(1000) : (equal(land2_15388, TX(146)) ? TX(1001) : TX(1002))); });
(void)({ const Value t16729 = S37_15420; ({ const Value t16730[] = {drink_15488, add(x_15485, Value((num(w_15486) / 2.0))), Value(1.7), ({ const Value t16731[] = {drink_15488, Value((num(w_15486) - 0.15)), Value(0.26)}; call(G.fitOf_358, undefined, t16731, uint32_t(3)); }), TX(1003), Value(700.0), TX(11)}; invoke(t16729, NM(39), SITE(10897), t16730, uint32_t(7)); }); });
if (less(get(S37_15420, NM(265), SITE(10898)), Value(12.0), 1)) {
{
(void)({ const Value t16732 = c2_15383; invoke(t16732, NM(35), SITE(10899), nullptr, uint32_t(0)); });
{ double e_15490 = 0.0;
for (; (e_15490 < 3.0); (e_15490 = (e_15490 + 1.0))) {
{
Value t_15491 = ({ Value t16734 = get(K2_15375, NM(154), SITE(10900)); f61(t16734, 0.4, e_15490, Value(3.0), undefined); });
(void)({ const double t16736 = ({ double t16735 = ((num(al_15398) * num(q2_15390)) * 0.3); (t16735 * (1.0 - num(t_15491))); }); set(c2_15383, NM(30), Value(t16736), SITE(10901)); t16736; });
(void)({ const Value t16737 = S37_15420; ({ const Value t16738[] = {({ Value t16741 = add(x_15485, Value(0.33)); add(t16741, Value((0.05 * num(({ const Value t16739[] = {Value(({ double t16740 = (num(t_15491) * 7.0); (t16740 + e_15490); }))}; call(G.sin6_1506, undefined, t16739, uint32_t(1)); }))))); }), Value((1.05 + (num(t_15491) * 0.5))), Value((0.05 + (0.06 * num(t_15491)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t16737, NM(262), SITE(10902), t16738, uint32_t(4)); }); });
}
} }
(void)({ const Value t16742 = c2_15383; invoke(t16742, NM(40), SITE(10903), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_15487, TX(993))) {
{
(void)({ const Value t16743 = S37_15420; ({ const Value t16744[] = {add(x_15485, Value(0.05)), Value(0.0), Value((num(w_15486) - 0.1)), Value(1.75), f1064(wood5_15402, undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16743, NM(245), SITE(10904), t16744, uint32_t(5)); }); });
{ double e_15492 = 0.0;
for (; (e_15492 < 4.0); (e_15492 = (e_15492 + 1.0))) {
{ double g_15493 = 0.0;
for (; (g_15493 < 4.0); (g_15493 = (g_15493 + 1.0))) {
(void)({ const Value t16747 = S37_15420; ({ const Value t16748[] = {({ Value t16750 = add(x_15485, Value(0.1)); add(t16750, Value((({ double t16749 = g_15493; (t16749 * (num(w_15486) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_15492 * 0.38))), Value((((num(w_15486) - 0.2) / 4.0) - 0.03)), Value(0.3), f1064((less(({ const Value t16752[] = {get(u_15484, NM(146), SITE(10906)), Value(e_15492), Value(g_15493)}; call(r_15397, undefined, t16752, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G21_15396, double(i32((num(({ const Value t16751[] = {Value(e_15492), Value(g_15493), get(u_15484, NM(146), SITE(10905))}; call(r_15397, undefined, t16751, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16747, NM(245), SITE(10907), t16748, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_15494 = equal(k_15487, TX(991)); double y02_15495 = (till2_15494 ? 1.05 : 0.08); double h4_15496 = (till2_15494 ? 1.1 : 1.95);
(void)({ const Value t16753 = S37_15420; ({ const Value t16754[] = {x_15485, Value((till2_15494 ? 0.0 : 0.0)), w_15486, Value((till2_15494 ? 0.95 : 2.06)), f1064(wood5_15402, undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16753, NM(245), SITE(10908), t16754, uint32_t(5)); }); });
if (till2_15494) {
(void)({ const Value t16755 = S37_15420; ({ const Value t16756[] = {x_15485, Value(1.0), w_15486, Value(1.2), f1064(({ const Value t16757 = wood5_15402; ({ const Value t16758[] = {Value(function(w1078, "", 1, {}, 2))}; invoke(t16757, NM(16), SITE(10909), t16758, uint32_t(1)); }); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16755, NM(245), SITE(10910), t16756, uint32_t(6)); }); });
}
(void)({ Value t16759 = add(x_15485, Value(0.03)); double t16760 = (num(w_15486) - 0.06); f1077(S37_15420, t16759, y02_15495, t16760, h4_15496, (till2_15494 ? 4.0 : 5.0), add(get(u_15484, NM(146), SITE(10911)), Value(20.0)), Value(till2_15494), r_15397, heap5_15425); });
(void)f1074(MISSING, heap5_15425, c2_15383, G21_15396, css12_15384, I2_15399, T6_15377, n3_15389);
(void)({ const Value t16761 = S37_15420; ({ const Value t16762[] = {({ const Value t16765 = ({ const Value t16763 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t16764[] = {Value(0.0), Value((till2_15494 ? 4.0 : 5.0))}; invoke(t16763, NM(232), SITE(10912), t16764, uint32_t(2)); }); }); ({ const Value t16766[] = {Value(function(w1079, "", 1, {x_15485, Value(y02_15495), Value(h4_15496), Value(till2_15494), w_15486}, 2))}; invoke(t16765, NM(16), SITE(10913), t16766, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t16761, NM(276), SITE(10914), t16762, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_15429 = ({ const Value t16767[] = {Value((num(H6_15421) - 0.28)), Value(2.5)}; call(G.min6_1503, undefined, t16767, uint32_t(2)); }); Value cx_15430 = ({ Value t16768 = get(p_15387, NM(1035), SITE(10915)); add(t16768, Value((num(get(p_15387, NM(78), SITE(10916))) * 0.4))); }); Value Q6_15431 = listed({({ const Value t16769 = Z6_15419; ({ const Value t16770[] = {cx_15430}; invoke(t16769, NM(114), SITE(10917), t16770, uint32_t(1)); }); }), ({ const Value t16771 = Z6_15419; ({ const Value t16772[] = {high4_15429, cx_15430}; invoke(t16771, NM(271), SITE(10918), t16772, uint32_t(2)); }); })}); double hr_15432 = Jmod(num(get(get(K2_15375, NM(152), SITE(10919)), NM(153), SITE(10920))), 24.0);
if (less(H6_15421, Value(2.55), 1)) {
{
(void)({ const Value t16773 = Z6_15419; ({ const Value t16774[] = {cx_15430, high4_15429, Value(0.2), f1064(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16773, NM(262), SITE(10921), t16774, uint32_t(4)); }); });
(void)({ const Value t16775 = f1064(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389); set(c2_15383, NM(179), t16775, SITE(10922)); t16775; });
(void)({ const Value t16777 = ({ const Value t16776[] = {Value(0.8), Value((0.035 * num(get(Z6_15419, NM(265), SITE(10923)))))}; call(G.max6_1504, undefined, t16776, uint32_t(2)); }); set(c2_15383, NM(183), t16777, SITE(10924)); t16777; });
(void)({ const Value t16778 = c2_15383; invoke(t16778, NM(180), SITE(10925), nullptr, uint32_t(0)); });
for (Walk t16779(listed({listed({Value((hr_15432 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_15432, 1.0)), Value(0.155)})})); t16779.next();) { const Value t16780 = listOf(t16779.now()); Value ang_15499 = element(t16780, 0.0); Value l_15500 = element(t16780, 1.0);
{
(void)({ const Value t16781 = c2_15383; ({ Arr* t16782 = array(1); spread(t16782, Q6_15431); const Value t16782r = invoke(t16781, NM(187), SITE(10926), t16782->a, uint32_t(t16782->n)); keep(t16782); t16782r; }); });
(void)({ const Value t16783 = c2_15383; ({ const Value t16784[] = {({ Value t16788 = element(Q6_15431, 0.0); add(t16788, Value(({ double t16787 = (num(({ const Value t16785[] = {Value(({ double t16786 = (num(ang_15499) * 2.0); (t16786 * num(G.PI6_1509)); }))}; call(G.sin6_1506, undefined, t16785, uint32_t(1)); })) * num(l_15500)); (t16787 * num(get(Z6_15419, NM(265), SITE(10927)))); }))); }), Value(({ Value t16792 = element(Q6_15431, 1.0); (num(t16792) - ({ double t16791 = (num(({ const Value t16789[] = {Value(({ double t16790 = (num(ang_15499) * 2.0); (t16790 * num(G.PI6_1509)); }))}; call(G.cos6_1507, undefined, t16789, uint32_t(1)); })) * num(l_15500)); (t16791 * num(get(Z6_15419, NM(265), SITE(10928)))); })); }))}; invoke(t16783, NM(186), SITE(10929), t16784, uint32_t(2)); }); });
}
}
(void)({ const Value t16793 = c2_15383; invoke(t16793, NM(184), SITE(10930), nullptr, uint32_t(0)); });
}
}
if (less(H6_15421, Value(2.7), 1)) {
{
Value tx_15501 = ({ Value t16794 = get(p_15387, NM(1037), SITE(10931)); add(t16794, Value((num(get(p_15387, NM(78), SITE(10932))) * 0.2))); }); double f3_15502 = double(i32((num(get(K2_15375, NM(154), SITE(10933))) * 0.7)) | i32(0.0));
(void)({ const Value t16795 = S37_15420; ({ const Value t16796[] = {Value((num(tx_15501) - 0.5)), Value((num(H6_15421) - 0.8)), Value(1.0), Value(0.58), f1064(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16795, NM(245), SITE(10934), t16796, uint32_t(5)); }); });
(void)({ const Value t16797 = S37_15420; ({ const Value t16798[] = {Value((num(tx_15501) - 0.45)), Value((num(H6_15421) - 0.75)), Value(0.9), Value(0.48), ({ const Value t16799[] = {({ const Value t16802 = ({ Value t16801 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t16801, double(i32((num(({ const Value t16800[] = {Value(f3_15502)}; call(G.hash2_1513, undefined, t16800, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t16803[] = {Value(function(w1080, "", 1, {Value(f3_15502)}, 2))}; invoke(t16802, NM(16), SITE(10935), t16803, uint32_t(1)); }); }), Value(1.0)}; call(css12_15384, undefined, t16799, uint32_t(2)); }), Value(false)}; invoke(t16797, NM(245), SITE(10936), t16798, uint32_t(6)); }); });
}
}
for (Walk t16804(listed({Value(26.2), Value(27.7)})); t16804.next();) { Value z_15504 = t16804.now();
{
Value V5_15505 = ({ const Value t16805[] = {z_15504}; call(box11_15382, undefined, t16805, uint32_t(1)); }); Value m3_15506 = ({ const Value t16806[] = {Value(2.0), Value(Jround(((num(b_15423) - num(a2_15422)) / 3.0)))}; call(G.max6_1504, undefined, t16806, uint32_t(2)); });
{ double e_15507 = 0.0;
for (; less(Value(e_15507), m3_15506, 0); (e_15507 = (e_15507 + 1.0))) {
{
Value x_15508 = add(a2_15422, Value((({ double t16808 = (e_15507 + 0.5); (t16808 * (num(b_15423) - num(a2_15422))); }) / num(m3_15506))));
(void)({ const Value t16809 = V5_15505; ({ const Value t16810[] = {Value((num(x_15508) - 0.6)), Value((num(H6_15421) - 0.09)), Value(1.2), Value(0.07), ({ const Value t16811[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_15389))))}; call(css12_15384, undefined, t16811, uint32_t(2)); }), Value(false)}; invoke(t16809, NM(245), SITE(10937), t16810, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t16814 = less(H6_15421, Value(2.6), 1); !t16814 ? Value(t16814) : ({ const Value t16812 = listed({TX(79), TX(62), TX(34), TX(35)}); ({ const Value t16813[] = {land2_15388}; invoke(t16812, NM(306), SITE(10938), t16813, uint32_t(1)); }); }); }))) {
{
Value V5_15509 = ({ const Value t16815[] = {Value(27.1)}; call(box11_15382, undefined, t16815, uint32_t(1)); }); Value x_15510 = (truthy(get(p_15387, NM(468), SITE(10942))) ? Value((num(({ Value t16816 = element(get(p_15387, NM(468), SITE(10939)), 0.0); add(t16816, element(get(p_15387, NM(468), SITE(10940)), 1.0)); })) / 2.0)) : get(p_15387, NM(1035), SITE(10941))); double l_15511 = (0.75 * num(({ const Value t16817[] = {({ const Value t16818[] = {Value((num(get(K2_15375, NM(154), SITE(10943))) * 5.0))}; call(G.cos6_1507, undefined, t16818, uint32_t(1)); })}; call(G.abs5_1505, undefined, t16817, uint32_t(1)); })));
(void)({ const Value t16819 = V5_15509; ({ const Value t16820[] = {Value((num(x_15510) - 0.02)), Value((num(H6_15421) - 0.34)), Value(0.04), Value(0.34), f1064(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16819, NM(245), SITE(10944), t16820, uint32_t(6)); }); });
(void)({ const Value t16821 = V5_15509; ({ const Value t16822[] = {Value((num(x_15510) - l_15511)), Value((num(H6_15421) - 0.38)), Value((2.0 * l_15511)), Value(0.05), f1064(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16821, NM(245), SITE(10945), t16822, uint32_t(6)); }); });
}
}
Value row8_15433 = Value(array());
if (truthy(get(p_15387, NM(468), SITE(10946)))) {
(void)({ const Value t16823 = row8_15433; ({ const Value t16824[] = {listed({get(G.IN_1512, NM(1041), SITE(10947)), Value(function(w1081, "", 0, {box11_15382, p_15387, T6_15377, css12_15384, I2_15399, n3_15389, r_15397, heap5_15425, c2_15383, G21_15396}, 2))})}; invoke(t16823, NM(2), SITE(10948), t16824, uint32_t(1)); }); });
}
(void)({ const Value t16825 = row8_15433; ({ const Value t16826[] = {listed({add(get(G.IN_1512, NM(1042), SITE(10949)), Value(0.02)), Value(function(w1083, "", 0, {box11_15382, p_15387, wood5_15402, T6_15377, css12_15384, n3_15389, G21_15396, seed2_15379, land2_15388, K2_15375, I2_15399}, 2))})}; invoke(t16825, NM(2), SITE(10950), t16826, uint32_t(1)); }); });
if (!looseEqual(get(p_15387, NM(571), SITE(10951)), null)) {
(void)({ const Value t16827 = row8_15433; ({ const Value t16828[] = {listed({add(get(G.IN_1512, NM(387), SITE(10952)), Value(0.32)), Value(function(w1084, "", 0, {box11_15382, p_15387, css12_15384, I2_15399, T6_15377, n3_15389}, 2))}), listed({add(get(G.IN_1512, NM(387), SITE(10953)), Value(0.28)), Value(function(w1085, "", 0, {box11_15382, p_15387, css12_15384, I2_15399, T6_15377, n3_15389}, 2))})}; invoke(t16827, NM(2), SITE(10954), t16828, uint32_t(2)); }); });
}
Value kit5_15434 = ({ Obj* t16829 = object(2); copyInto(t16829, K2_15375); t16829->put(NM(1043), I2_15399); Value{t16829}; });
for (Walk t16830(people9_15381); t16830.next();) { Value f3_15526 = t16830.now();
{
Value g_15527 = ({ const Value t16831[] = {kit5_15434}; call(f3_15526, undefined, t16831, uint32_t(1)); });
if (truthy(g_15527)) {
(void)({ const Value t16832 = row8_15433; ({ const Value t16833[] = {g_15527}; invoke(t16832, NM(2), SITE(10955), t16833, uint32_t(1)); }); });
}
}
}
(void)({ const Value t16834 = row8_15433; ({ const Value t16835[] = {Value(function(w1086, "", 2, {}, 2))}; invoke(t16834, NM(68), SITE(10956), t16835, uint32_t(1)); }); });
for (Walk t16836(row8_15433); t16836.next();) { Value e_15530 = t16836.now();
(void)({ const Value t16837 = e_15530; const Value t16838 = element(t16837, Value(1.0)); call(t16838, t16837, nullptr, uint32_t(0)); });
}
if (less(n3_15389, Value(0.9), 0)) {
{
(void)({ const double t16840 = (({ double t16839 = (num(al_15398) * num(q2_15390)); (t16839 * (1.0 - num(n3_15389))); }) * 0.13); set(c2_15383, NM(30), Value(t16840), SITE(10957)); t16840; });
(void)({ const Value t16843 = ({ const Value t16841[] = {({ const Value t16842[] = {get(L5_15386, NM(303), SITE(10958)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc17_15385, undefined, t16842, uint32_t(3)); })}; call(css12_15384, undefined, t16841, uint32_t(1)); }); set(c2_15383, NM(27), t16843, SITE(10959)); t16843; });
for (Walk t16844(W9_15391); t16844.next();) { const Value t16845 = listOf(t16844.now()); Value x_15531 = element(t16845, 0.0); Value y_15532 = element(t16845, 1.0); Value w_15533 = element(t16845, 2.0); Value h4_15534 = element(t16845, 3.0);
{
(void)({ const Value t16846 = c2_15383; invoke(t16846, NM(180), SITE(10960), nullptr, uint32_t(0)); });
{ double e_15535 = 0.15;
for (; less(Value(e_15535), w_15533, 0); (void)(e_15535 = (e_15535 + 2.6))) {
{
(void)({ const Value t16848 = c2_15383; ({ const Value t16849[] = {({ const Value t16850 = B13_15376; ({ const Value t16851[] = {add(x_15531, Value(e_15535))}; invoke(t16850, NM(114), SITE(10961), t16851, uint32_t(1)); }); }), ({ const Value t16852 = B13_15376; ({ const Value t16853[] = {y_15532, x_15531}; invoke(t16852, NM(271), SITE(10962), t16853, uint32_t(2)); }); })}; invoke(t16848, NM(187), SITE(10963), t16849, uint32_t(2)); }); });
(void)({ const Value t16854 = c2_15383; ({ const Value t16855[] = {({ const Value t16856 = B13_15376; ({ const Value t16857[] = {add(add(x_15531, Value(e_15535)), Value(0.7))}; invoke(t16856, NM(114), SITE(10964), t16857, uint32_t(1)); }); }), ({ const Value t16858 = B13_15376; ({ const Value t16859[] = {y_15532, x_15531}; invoke(t16858, NM(271), SITE(10965), t16859, uint32_t(2)); }); })}; invoke(t16854, NM(186), SITE(10966), t16855, uint32_t(2)); }); });
(void)({ const Value t16860 = c2_15383; ({ const Value t16861[] = {({ const Value t16862 = B13_15376; ({ const Value t16863[] = {({ Value t16864 = add(add(x_15531, Value(e_15535)), Value(0.7)); add(t16864, Value((num(h4_15534) * 0.4))); })}; invoke(t16862, NM(114), SITE(10967), t16863, uint32_t(1)); }); }), ({ const Value t16865 = B13_15376; ({ const Value t16866[] = {add(y_15532, h4_15534), x_15531}; invoke(t16865, NM(271), SITE(10968), t16866, uint32_t(2)); }); })}; invoke(t16860, NM(186), SITE(10969), t16861, uint32_t(2)); }); });
(void)({ const Value t16867 = c2_15383; ({ const Value t16868[] = {({ const Value t16869 = B13_15376; ({ const Value t16870[] = {({ Value t16871 = add(x_15531, Value(e_15535)); add(t16871, Value((num(h4_15534) * 0.4))); })}; invoke(t16869, NM(114), SITE(10970), t16870, uint32_t(1)); }); }), ({ const Value t16872 = B13_15376; ({ const Value t16873[] = {add(y_15532, h4_15534), x_15531}; invoke(t16872, NM(271), SITE(10971), t16873, uint32_t(2)); }); })}; invoke(t16867, NM(186), SITE(10972), t16868, uint32_t(2)); }); });
}
} }
(void)({ const Value t16874 = c2_15383; invoke(t16874, NM(182), SITE(10973), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t16875 = c2_15383; invoke(t16875, NM(40), SITE(10974), nullptr, uint32_t(0)); });
}
}
for (Walk t16876(({ const Value t16881 = W9_15391; invoke(t16881, NM(52), SITE(10975), nullptr, uint32_t(0)); })); t16876.next();) { const Value t16877 = listOf(t16876.now()); Value i_15536 = element(t16877, 0.0); const Value t16878 = listOf(element(t16877, 1.0)); Value x_15537 = element(t16878, 0.0); Value y_15538 = element(t16878, 1.0); Value w_15539 = element(t16878, 2.0); Value h4_15540 = element(t16878, 3.0); Value t16879 = element(t16878, 4.0); if (t16879.undef()) t16879 = ({ const Value t16880[] = {Value(1.0), Value(Jround((num(w_15539) / 2.1)))}; call(G.max6_1504, undefined, t16880, uint32_t(2)); }); Value m3_15541 = t16879;
{
(void)({ const Value t16882 = B13_15376; ({ const Value t16883[] = {x_15537, y_15538, w_15539, h4_15540, null}; invoke(t16882, NM(245), SITE(10976), t16883, uint32_t(5)); }); });
(void)({ const Value t16884 = B13_15376; ({ const Value t16885[] = {({ const Value t16886 = global(NM(175), SITE(10977)); ({ const Value t16887[] = {made(SHAPE(12), {Value((num(m3_15541) - 1.0))}), Value(function(w1087, "", 2, {x_15537, w_15539, m3_15541, y_15538, h4_15540}, 2))}; invoke(t16886, NM(131), SITE(10978), t16887, uint32_t(2)); }); }), ({ const Value t16888[] = {Value(1.0), Value((0.05 * num(get(B13_15376, NM(265), SITE(10979)))))}; call(G.max6_1504, undefined, t16888, uint32_t(2)); }), Value(0.85)}; invoke(t16884, NM(276), SITE(10980), t16885, uint32_t(3)); }); });
if ((less(q2_15390, Value(0.3), 1) && less(({ const Value t16889[] = {i_15536, Value(60.0)}; call(r_15397, undefined, t16889, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_15544 = add(add(x_15537, Value(((double(i32((num(({ const Value t16890[] = {i_15536, Value(61.0)}; call(r_15397, undefined, t16890, uint32_t(2)); })) * num(m3_15541))) | i32(0.0)) * num(w_15539)) / num(m3_15541)))), Value(0.1));
(void)({ const Value t16891 = B13_15376; ({ const Value t16892[] = {s2_15544, add(y_15538, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t16893 = T6_15377; ({ const Value t16894[] = {(less(({ const Value t16895[] = {i_15536, Value(62.0)}; call(r_15397, undefined, t16895, uint32_t(2)); }), Value(0.5), 0) ? get(T6_15377, NM(1040), SITE(10981)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t16893, NM(832), SITE(10982), t16894, uint32_t(1)); }); })}; invoke(t16891, NM(245), SITE(10983), t16892, uint32_t(5)); }); });
(void)({ const Value t16896 = B13_15376; ({ const Value t16897[] = {add(s2_15544, Value(0.08)), add(y_15538, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t16898 = T6_15377; ({ const Value t16899[] = {element(G21_15396, double(i32((num(({ const Value t16900[] = {i_15536, Value(63.0)}; call(r_15397, undefined, t16900, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t16898, NM(832), SITE(10984), t16899, uint32_t(1)); }); }), Value(false)}; invoke(t16896, NM(245), SITE(10985), t16897, uint32_t(6)); }); });
}
}
}
}
Value o_15403 = ({ const Value t16904 = ({ Value t16902; t16902 = ({ const Value t16903 = live3_15380; if (t16903.none()) goto L16901; get(t16903, NM(399), SITE(10986)); }); L16901: t16902; }); truthy(t16904) ? t16904 : Value(0.0); });
if (equal(kind3_15395, TX(995))) {
{
double w_15545 = (num(dw_15393) / 2.0);
for (Walk t16905(listed({Value((-1.0)), Value(1.0)})); t16905.next();) { Value s2_15546 = t16905.now();
{
Value x_15547 = ({ Value t16906 = add(dx_15392, Value((less(s2_15546, Value(0.0), 1) ? w_15545 : 0.0))); add(t16906, Value((((num(s2_15546) * num(o_15403)) * w_15545) * 0.86))); });
(void)({ const Value t16907 = B13_15376; ({ const Value t16908[] = {x_15547, Value(0.0), Value(w_15545), dh_15394, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t16907, NM(245), SITE(10987), t16908, uint32_t(7)); }); });
(void)({ const Value t16909 = B13_15376; ({ const Value t16910[] = {listed({listed({listed({add(x_15547, Value((less(s2_15546, Value(0.0), 0) ? (w_15545 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_15547, Value((less(s2_15546, Value(0.0), 0) ? (w_15545 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t16909, NM(276), SITE(10988), t16910, uint32_t(3)); }); });
}
}
(void)({ const Value t16911 = B13_15376; ({ const Value t16912[] = {Value((num(dx_15392) - 0.06)), dh_15394, add(dw_15393, Value(0.12)), Value(0.14), ({ const Value t16913 = T6_15377; ({ const Value t16914[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t16913, NM(832), SITE(10989), t16914, uint32_t(1)); }); })}; invoke(t16911, NM(245), SITE(10990), t16912, uint32_t(5)); }); });
}
} else {
if (equal(kind3_15395, TX(1004))) {
{
(void)({ const Value t16915 = c2_15383; invoke(t16915, NM(35), SITE(10991), nullptr, uint32_t(0)); });
(void)({ const Value t16916 = al_15398; set(c2_15383, NM(30), t16916, SITE(10992)); t16916; });
(void)({ const Value t16917 = c2_15383; invoke(t16917, NM(180), SITE(10993), nullptr, uint32_t(0)); });
(void)({ const Value t16918 = c2_15383; ({ const Value t16919[] = {({ const Value t16920 = B13_15376; ({ const Value t16921[] = {dx_15392}; invoke(t16920, NM(114), SITE(10994), t16921, uint32_t(1)); }); }), ({ const Value t16922 = B13_15376; ({ const Value t16923[] = {dh_15394, dx_15392}; invoke(t16922, NM(271), SITE(10995), t16923, uint32_t(2)); }); }), Value((num(dw_15393) * num(get(B13_15376, NM(265), SITE(10996))))), Value((num(dh_15394) * num(get(B13_15376, NM(265), SITE(10997)))))}; invoke(t16918, NM(245), SITE(10998), t16919, uint32_t(4)); }); });
(void)({ const Value t16924 = c2_15383; invoke(t16924, NM(317), SITE(10999), nullptr, uint32_t(0)); });
(void)({ const Value t16925 = B13_15376; ({ const Value t16926[] = {dx_15392, Value(0.0), dw_15393, dh_15394, f1064(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16925, NM(245), SITE(11000), t16926, uint32_t(5)); }); });
(void)({ const Value t16927 = B13_15376; ({ const Value t16928[] = {add(dx_15392, Value(0.3)), Value(0.06), Value((num(dw_15393) - 0.6)), Value((num(dh_15394) - 0.34)), f1064(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t16927, NM(245), SITE(11001), t16928, uint32_t(5)); }); });
(void)({ const Value t16929 = B13_15376; ({ const Value t16930[] = {add(dx_15392, Value((num(dw_15393) / 2.0))), Value(1.62), Value(0.2), ({ const Value t16931[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_15384, undefined, t16931, uint32_t(2)); })}; invoke(t16929, NM(262), SITE(11002), t16930, uint32_t(4)); }); });
(void)({ const Value t16932 = B13_15376; ({ const Value t16933[] = {dx_15392, Value(0.0), dw_15393, Value(0.07), f1064(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t16932, NM(245), SITE(11003), t16933, uint32_t(6)); }); });
(void)({ const Value t16934 = B13_15376; ({ const Value t16935[] = {dx_15392, Value((num(dh_15394) - 0.12)), dw_15393, Value(0.08), ({ const Value t16936[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_15384, undefined, t16936, uint32_t(2)); }), Value(false)}; invoke(t16934, NM(245), SITE(11004), t16935, uint32_t(6)); }); });
if (less(o_15403, Value(0.004), 1)) {
for (Walk t16937(({ const Value t16943 = ({ Value t16939; t16939 = ({ const Value t16941 = ({ const Value t16940 = live3_15380; if (t16940.none()) goto L16938; get(t16940, NM(1044), SITE(11005)); }); if (t16941.none()) goto L16938; const Value t16942 = get(t16941, NM(1045), SITE(11006)); if (t16942.none()) goto L16938; call(t16942, t16941, nullptr, uint32_t(0)); }); L16938: t16939; }); truthy(t16943) ? t16943 : Value(array()); })); t16937.next();) { Value f3_15549 = t16937.now();
(void)({ const Value t16946 = ({ const Value t16944[] = {({ Obj* t16945 = object(2); copyInto(t16945, K2_15375); t16945->put(NM(1043), I2_15399); Value{t16945}; })}; call(f3_15549, undefined, t16944, uint32_t(1)); }); const Value t16947 = element(t16946, Value(1.0)); call(t16947, t16946, nullptr, uint32_t(0)); });
}
}
double w_15548 = (num(dw_15393) / 2.0);
for (Walk t16948(listed({Value((-1.0)), Value(1.0)})); t16948.next();) { Value s2_15550 = t16948.now();
{
Value x_15551 = ({ Value t16950 = add(dx_15392, Value((less(s2_15550, Value(0.0), 1) ? w_15548 : 0.0))); add(t16950, Value(((num(s2_15550) * num(({ const Value t16949[] = {o_15403, Value(0.0), Value(1.0)}; call(G.ease4_1511, undefined, t16949, uint32_t(3)); }))) * w_15548))); });
(void)({ const Value t16951 = B13_15376; ({ const Value t16952[] = {x_15551, Value(0.0), Value(w_15548), dh_15394, ({ const Value t16953 = T6_15377; ({ const Value t16954[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t16953, NM(832), SITE(11007), t16954, uint32_t(1)); }); })}; invoke(t16951, NM(245), SITE(11008), t16952, uint32_t(5)); }); });
(void)({ const Value t16955 = B13_15376; ({ const Value t16956[] = {x_15551, Value(1.0), Value(w_15548), Value(0.16), ({ const Value t16957[] = {({ const Value t16958 = T6_15377; ({ const Value t16959[] = {get(T6_15377, NM(1040), SITE(11009))}; invoke(t16958, NM(832), SITE(11010), t16959, uint32_t(1)); }); })}; call(css12_15384, undefined, t16957, uint32_t(1)); }), Value(false)}; invoke(t16955, NM(245), SITE(11011), t16956, uint32_t(6)); }); });
(void)({ const Value t16960 = B13_15376; ({ const Value t16961[] = {listed({listed({listed({add(x_15551, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_15551, Value(w_15548))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_15551, Value(w_15548))) - 0.1)), Value((num(dh_15394) - 0.14))}), listed({add(x_15551, Value(0.1)), Value((num(dh_15394) - 0.14))}), listed({add(x_15551, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t16960, NM(276), SITE(11012), t16961, uint32_t(3)); }); });
(void)({ const Value t16962 = B13_15376; ({ const Value t16963[] = {add(x_15551, Value((w_15548 / 2.0))), Value(1.66), Value(0.21), ({ const Value t16964 = T6_15377; ({ const Value t16965[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t16964, NM(832), SITE(11013), t16965, uint32_t(1)); }); })}; invoke(t16962, NM(262), SITE(11014), t16963, uint32_t(4)); }); });
(void)({ const Value t16966 = B13_15376; ({ const Value t16967[] = {add(x_15551, Value((w_15548 / 2.0))), Value(1.66), Value(0.16), ({ const Value t16968[] = {({ const Value t16969[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_15389}; call(mixc17_15385, undefined, t16969, uint32_t(3)); }), Value(0.95)}; call(css12_15384, undefined, t16968, uint32_t(2)); })}; invoke(t16966, NM(262), SITE(11015), t16967, uint32_t(4)); }); });
}
}
(void)({ const Value t16970 = c2_15383; invoke(t16970, NM(40), SITE(11016), nullptr, uint32_t(0)); });
(void)({ const Value t16971 = B13_15376; ({ const Value t16972[] = {Value((num(dx_15392) - 0.06)), dh_15394, add(dw_15393, Value(0.12)), Value(0.1), ({ const Value t16973 = T6_15377; ({ const Value t16974[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t16973, NM(832), SITE(11017), t16974, uint32_t(1)); }); })}; invoke(t16971, NM(245), SITE(11018), t16972, uint32_t(5)); }); });
}
} else {
{
double w_15552 = (num(dw_15393) * (1.0 - (0.8 * num(({ const Value t16975[] = {o_15403, Value(0.0), Value(1.0)}; call(G.ease4_1511, undefined, t16975, uint32_t(3)); }))))); Value D22_15553 = ({ const Value t16976 = get(R5_15378, NM(1028), SITE(11019)); truthy(t16976) ? t16976 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_15554 = ({ const Value t16977 = T6_15377; ({ const Value t16978[] = {D22_15553}; invoke(t16977, NM(832), SITE(11020), t16978, uint32_t(1)); }); });
(void)({ const Value t16979 = B13_15376; ({ const Value t16980[] = {listed({listed({dx_15392, Value(0.0)}), listed({add(dx_15392, Value(w_15552)), Value((0.1 * num(o_15403)))}), listed({add(dx_15392, Value(w_15552)), Value((num(dh_15394) - (0.1 * num(o_15403))))}), listed({dx_15392, dh_15394})}), null}; invoke(t16979, NM(307), SITE(11021), t16980, uint32_t(2)); }); });
(void)({ const Value t16981 = B13_15376; ({ const Value t16982[] = {dx_15392, Value(0.0), Value(w_15552), Value(0.7), f3_15554}; invoke(t16981, NM(245), SITE(11022), t16982, uint32_t(5)); }); });
(void)({ const Value t16983 = B13_15376; ({ const Value t16984[] = {dx_15392, Value((num(dh_15394) - 0.16)), Value(w_15552), Value(0.16), f3_15554, Value(false)}; invoke(t16983, NM(245), SITE(11023), t16984, uint32_t(6)); }); });
(void)({ const Value t16985 = B13_15376; ({ const Value t16986[] = {dx_15392, Value(0.0), Value((w_15552 * 0.13)), dh_15394, f3_15554, Value(false)}; invoke(t16985, NM(245), SITE(11024), t16986, uint32_t(6)); }); });
(void)({ const Value t16987 = B13_15376; ({ const Value t16988[] = {add(dx_15392, Value((w_15552 * 0.87))), Value(0.0), Value((w_15552 * 0.13)), dh_15394, f3_15554, Value(false)}; invoke(t16987, NM(245), SITE(11025), t16988, uint32_t(6)); }); });
(void)({ const Value t16989 = B13_15376; ({ const Value t16990[] = {add(dx_15392, Value((w_15552 * 0.92))), Value(1.02), Value(0.05), ({ const Value t16991 = T6_15377; ({ const Value t16992[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t16991, NM(832), SITE(11026), t16992, uint32_t(1)); }); })}; invoke(t16989, NM(262), SITE(11027), t16990, uint32_t(4)); }); });
(void)({ const Value t16993 = B13_15376; ({ const Value t16994[] = {Value((num(dx_15392) - 0.07)), Value(0.0), Value(0.07), dh_15394, f3_15554, Value(false)}; invoke(t16993, NM(245), SITE(11028), t16994, uint32_t(6)); }); });
(void)({ const Value t16995 = B13_15376; ({ const Value t16996[] = {add(dx_15392, dw_15393), Value(0.0), Value(0.07), dh_15394, f3_15554, Value(false)}; invoke(t16995, NM(245), SITE(11029), t16996, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 39569
Value w1067(const Call& c) { (void)c;     Value v_15445 = c[0]; 
return Value((num(v_15445) * 0.86));
}
// R5 40240
Value f1095(Value x_15601, Value h4_15602, Value mid5_15597) { 
return listed({({ const Value t17264 = mid5_15597; ({ const Value t17265[] = {x_15601}; invoke(t17264, NM(114), SITE(11229), t17265, uint32_t(1)); }); }), ({ const Value t17266 = mid5_15597; ({ const Value t17267[] = {h4_15602}; invoke(t17266, NM(271), SITE(11230), t17267, uint32_t(1)); }); })});
}
// when 41903
Value w1234(const Call& c) { (void)c;     Value N9_16273 = c[0]; 
return Value((less(get(N9_16273, NM(293), SITE(12318)), Value(325.0), 1) || less(get(N9_16273, NM(293), SITE(12319)), Value(10.0), 0)));
}
// function 41952
Value w1250(const Call& c) { (void)c;     Value a2_16297 = c[0]; 
return ({ const Value t19214 = a2_16297; ({ const Value t19215[] = {TX(1025), Value(5.0), made(SHAPE(169), {TX(1163)})}; invoke(t19214, NM(1093), SITE(12402), t19215, uint32_t(3)); }); });
}
// function 41996
Value w1261(const Call& c) { (void)c;   const Value L5_16311 = c.fn->held_()[0];  Value a2_16320 = c[0]; Value i_16321 = c[1]; 
(void)({ const double t19323 = 1.0; set(a2_16320, NM(145), Value(t19323), SITE(12475)); t19323; });
(void)({ const Value t19325 = ({ const Value t19324 = element(element(L5_16311, i_16321), 1.0); set(a2_16320, NM(496), t19324, SITE(12476)); t19324; }); set(a2_16320, NM(144), t19325, SITE(12477)); t19325; });
return undefined;
}
// function 42637
Value w1369(const Call& c) { (void)c;     Value S38_16538 = c[0]; 
return ({ Obj* t20683 = object(6); copyInto(t20683, ({ const Value t20684 = S38_16538; ({ const Value t20685[] = {({ const Value t20686 = S38_16538; ({ const Value t20687[] = {TX(1023), TX(1246), TX(40), TX(1022)}; invoke(t20686, NM(1090), SITE(13440), t20687, uint32_t(4)); }); })}; invoke(t20684, NM(731), SITE(13441), t20685, uint32_t(1)); }); })); t20683->put(NM(104), Value(2.0)); t20683->put(NM(105), TX(1405)); t20683->put(NM(92), TX(1406)); t20683->put(NM(98), TX(1407)); t20683->put(NM(94), Value(1.0)); Value{t20683}; });
}
// function 42888
Value w1408(const Call& c) { (void)c;   const Value S37_16623 = c.fn->held_()[0]; const Value v_16626 = c.fn->held_()[1];  Value r_16627 = c[0]; Value i_16628 = c[1]; 
return ({ const Value t21216 = Value(function(w1409, "", 0, {S37_16623, i_16628, r_16627, v_16626}, 0)); call(t21216, undefined, nullptr, uint32_t(0)); });
}
// function 43092
Value w1437(const Call& c) { (void)c;   const Value p_16689 = c.fn->held_()[0];  Value b_16690 = c[0]; 
return ({ const Value t21754 = b_16690; ({ const Value t21755[] = {p_16689, Value(3.0)}; invoke(t21754, NM(1093), SITE(14103), t21755, uint32_t(2)); }); });
}
// function 43299
Value w1459(const Call& c) { (void)c;   const Value S37_16741 = c.fn->held_()[0];  Value r_16750 = c[0]; 
return Value(({ const double t22202 = (truthy(({ const Value t22200 = S37_16741; ({ const Value t22201[] = {Value(0.8)}; invoke(t22200, NM(254), SITE(14429), t22201, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_16750, NM(950), Value(t22202), SITE(14430)); t22202; }));
}
// function 44401
static Sleeper g1583(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17035 = c[0]; 
Value l_17036 = listed({({ const Value t24360 = S37_17035; ({ const Value t24361[] = {({ const Value t24362 = S37_17035; ({ const Value t24363[] = {TX(1023), TX(40), TX(1246)}; invoke(t24362, NM(1090), SITE(15878), t24363, uint32_t(3)); }); }), ({ const Value t24364 = S37_17035; ({ const Value t24365[] = {TX(13), TX(9)}; invoke(t24364, NM(1090), SITE(15879), t24365, uint32_t(2)); }); })}; invoke(t24360, NM(1091), SITE(15880), t24361, uint32_t(2)); }); }), ({ const Value t24366 = S37_17035; ({ const Value t24367[] = {({ const Value t24368 = S37_17035; ({ const Value t24369[] = {TX(1246), TX(1022), TX(1069)}; invoke(t24368, NM(1090), SITE(15881), t24369, uint32_t(3)); }); }), TX(13)}; invoke(t24366, NM(1091), SITE(15882), t24367, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24370 = S37_17035; ({ const Value t24371[] = {({ const Value t24372 = element(l_17036, 0.0); ({ const Value t24373[] = {Value((num(get(S37_17035, NM(7), SITE(15883))) - 0.4)), get(S37_17035, NM(139), SITE(15884))}; invoke(t24372, NM(1089), SITE(15885), t24373, uint32_t(2)); }); }), ({ const Value t24374 = element(l_17036, 1.0); ({ const Value t24375[] = {add(get(S37_17035, NM(7), SITE(15886)), Value(0.5)), get(S37_17035, NM(139), SITE(15887))}; invoke(t24374, NM(1089), SITE(15888), t24375, uint32_t(2)); }); })}; invoke(t24370, NM(300), SITE(15889), t24371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24376 = S37_17035; ({ const Value t24377[] = {({ const Value t24378 = element(l_17036, 0.0); ({ const Value t24379[] = {TX(828), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t24378, NM(1093), SITE(15890), t24379, uint32_t(3)); }); }), ({ const Value t24380 = element(l_17036, 1.0); ({ const Value t24381[] = {TX(1113), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t24380, NM(1093), SITE(15891), t24381, uint32_t(3)); }); })}; invoke(t24376, NM(300), SITE(15892), t24377, uint32_t(2)); }); })});
(void)({ const Value t24382 = S37_17035; ({ const Value t24383[] = {TX(1568), Value((-26.0)), element(l_17036, 1.0), Value(1.0)}; invoke(t24382, NM(1075), SITE(15893), t24383, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24384 = S37_17035; ({ const Value t24385[] = {({ const Value t24386 = element(l_17036, 0.0); ({ const Value t24387[] = {TX(1082), Value(3.4)}; invoke(t24386, NM(1093), SITE(15894), t24387, uint32_t(2)); }); }), ({ const Value t24388 = element(l_17036, 1.0); ({ const Value t24389[] = {TX(974), Value(4.0), made(SHAPE(169), {TX(978)})}; invoke(t24388, NM(1093), SITE(15895), t24389, uint32_t(3)); }); })}; invoke(t24384, NM(300), SITE(15896), t24385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24390[] = {S37_17035, element(l_17036, 0.0), element(l_17036, 1.0), ({ const Value t24391 = S37_17035; ({ const Value t24392[] = {Value(8.0), Value(20.0)}; invoke(t24391, NM(146), SITE(15897), t24392, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t24390, uint32_t(4)); })});
(void)(co_await Each{({ const Value t24393 = S37_17035; ({ Arr* t24394 = array(1); spread(t24394, ({ const Value t24395 = l_17036; ({ const Value t24396[] = {Value(function(w1584, "", 1, {}, 2))}; invoke(t24395, NM(16), SITE(15898), t24396, uint32_t(1)); }); })); const Value t24394r = invoke(t24393, NM(300), SITE(15899), t24394->a, uint32_t(t24394->n)); keep(t24394); t24394r; }); })});
co_return undefined;
}
Value w1583(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1583(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44558
Value w1607(const Call& c) { (void)c;     Value a2_17095 = c[0]; 
return ({ const Value t24723 = a2_17095; ({ const Value t24724[] = {Value(1.0)}; invoke(t24723, NM(590), SITE(16113), t24724, uint32_t(1)); }); });
}
// function 45037
Value w1651(const Call& c) { (void)c;     Value q2_17258 = c[0]; 
return Value(!truthy(get(q2_17258, NM(1033), SITE(16787))));
}
// bought 45470
static Sleeper g1697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17395 = c[0]; Value a2_17396 = c[1]; Value car3_17397 = c[2]; 
Value k_17398 = ({ const Value t26575 = S37_17395; ({ const Value t26576[] = {TX(977), TX(1643), TX(683), TX(1470), TX(66), TX(241), TX(977), TX(1043), TX(1644)}; invoke(t26575, NM(1090), SITE(17325), t26576, uint32_t(9)); }); });
if (equal(k_17398, TX(1643))) {
{
const Value t26578 = listOf(({ const Value t26577[] = {S37_17395}; call(G.snack_1615, undefined, t26577, uint32_t(1)); })); Value has10_17399 = element(t26578, 0.0); Value pose4_17400 = element(t26578, 1.0);
(void)({ const Value t26579 = has10_17399; set(a2_17396, NM(58), t26579, SITE(17326)); t26579; });
(void)({ const Value t26582 = ({ const Value t26580 = S37_17395; ({ const Value t26581[] = {TX(712), TX(790), TX(1203), TX(768)}; invoke(t26580, NM(1090), SITE(17327), t26581, uint32_t(4)); }); }); set(a2_17396, NM(171), t26582, SITE(17328)); t26582; });
if (truthy(({ const Value t26583 = S37_17395; ({ const Value t26584[] = {Value(0.6)}; invoke(t26583, NM(254), SITE(17329), t26584, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26585 = a2_17396; ({ const Value t26586[] = {pose4_17400, ({ const Value t26587 = S37_17395; ({ const Value t26588[] = {Value(5.0), Value(14.0)}; invoke(t26587, NM(146), SITE(17330), t26588, uint32_t(2)); }); })}; invoke(t26585, NM(1093), SITE(17331), t26586, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_17398, TX(977))) {
{
(void)({ const Value t26589 = TX(977); set(a2_17396, NM(58), t26589, SITE(17332)); t26589; });
(void)(co_await Each{({ const Value t26590 = a2_17396; ({ const Value t26591[] = {TX(1025), ({ const Value t26592 = S37_17395; ({ const Value t26593[] = {Value(4.0), Value(12.0)}; invoke(t26592, NM(146), SITE(17333), t26593, uint32_t(2)); }); })}; invoke(t26590, NM(1093), SITE(17334), t26591, uint32_t(2)); }); })});
if (truthy(({ const Value t26594 = S37_17395; ({ const Value t26595[] = {Value(0.12)}; invoke(t26594, NM(254), SITE(17335), t26595, uint32_t(1)); }); }))) {
{
(void)({ const Value t26596 = S37_17395; ({ const Value t26597[] = {TX(1344), Value((-24.0)), a2_17396}; invoke(t26596, NM(1075), SITE(17336), t26597, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26598 = a2_17396; ({ const Value t26599[] = {TX(1037), Value(2.4)}; invoke(t26598, NM(1093), SITE(17337), t26599, uint32_t(2)); }); })});
(void)({ const Value t26600 = S37_17395; ({ const Value t26601[] = {TX(1353), add(get(a2_17396, NM(7), SITE(17338)), Value(0.2)), get(a2_17396, NM(139), SITE(17339)), Value(60.0), made(SHAPE(274), {Value(0.2)})}; invoke(t26600, NM(1102), SITE(17340), t26601, uint32_t(5)); }); });
(void)({ const Value t26602 = ({ 0.0; undefined; }); set(a2_17396, NM(58), t26602, SITE(17341)); t26602; });
}
}
}
} else {
if (equal(k_17398, TX(683))) {
(void)({ const double t26603 = 1.0; set(a2_17396, NM(167), Value(t26603), SITE(17342)); t26603; });
} else {
if (equal(k_17398, TX(1470))) {
{
(void)({ const Value t26604 = TX(1470); set(a2_17396, NM(58), t26604, SITE(17343)); t26604; });
}
} else {
if (equal(k_17398, TX(66))) {
(void)({ const Value t26605 = TX(1163); set(a2_17396, NM(58), t26605, SITE(17344)); t26605; });
} else {
if (equal(k_17398, TX(1043))) {
{
(void)({ const Value t26606 = TX(1043); set(a2_17396, NM(58), t26606, SITE(17345)); t26606; });
(void)(co_await Each{({ const Value t26607 = a2_17396; ({ const Value t26608[] = {TX(1285), ({ const Value t26609 = S37_17395; ({ const Value t26610[] = {Value(3.0), Value(7.0)}; invoke(t26609, NM(146), SITE(17346), t26610, uint32_t(2)); }); })}; invoke(t26607, NM(1093), SITE(17347), t26608, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t26613 = equal(k_17398, TX(1644)); !t26613 ? Value(t26613) : ({ const Value t26611 = S37_17395; ({ const Value t26612[] = {Value(0.4)}; invoke(t26611, NM(254), SITE(17348), t26612, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t26614 = TX(1644); set(a2_17396, NM(58), t26614, SITE(17349)); t26614; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t26615 = a2_17396; ({ const Value t26616[] = {add(get(car3_17397, NM(7), SITE(17350)), Value(0.3)), get(car3_17397, NM(115), SITE(17351)), made(SHAPE(265), {Value(false)})}; invoke(t26615, NM(1089), SITE(17352), t26616, uint32_t(3)); }); })});
(void)({ const Value t26617 = ({ 0.0; undefined; }); set(a2_17396, NM(58), t26617, SITE(17353)); t26617; });
(void)({ const double t26618 = 0.0; set(a2_17396, NM(167), Value(t26618), SITE(17354)); t26618; });
co_return undefined;
}
Value w1697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46846
static Sleeper g1737(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17518 = c.fn->held_()[0]; const Value i_17526 = c.fn->held_()[1]; const Value a2_17525 = c.fn->held_()[2]; const Value p_17524 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27415 = S37_17518; ({ const Value t27416[] = {Value((num(i_17526) * 0.3))}; invoke(t27415, NM(1030), SITE(17865), t27416, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27417 = a2_17525; ({ const Value t27418[] = {p_17524, Value((4.2 - (num(i_17526) * 0.3))), made(SHAPE(260), {Value(1.0)})}; invoke(t27417, NM(1093), SITE(17866), t27418, uint32_t(3)); }); })});
co_return undefined;
}
Value w1737(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1737(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46925
static Sleeper g1743(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17552 = c[0]; 
Value t_17553 = ({ const Value t27583 = S37_17552; ({ const Value t27584[] = {TX(1246), TX(13)}; invoke(t27583, NM(1091), SITE(17989), t27584, uint32_t(2)); }); }); Value l_17554 = ({ const Value t27585[] = {S37_17552, listed({TX(1023), TX(1272), TX(1022)}), Value(3.0)}; call(G.group5_1620, undefined, t27585, uint32_t(3)); });
(void)({ const Value t27586 = ({ 0.0; undefined; }); set(t_17553, NM(58), t27586, SITE(17990)); t27586; });
(void)({ const Value t27587 = TX(1681); set(t_17553, NM(847), t27587, SITE(17991)); t27587; });
(void)({ const Value t27588 = l_17554; ({ const Value t27589[] = {Value(function(w1744, "", 1, {}, 2))}; invoke(t27588, NM(21), SITE(17992), t27589, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27590 = S37_17552; ({ Arr* t27591 = array(2); t27591->push(({ const Value t27592 = t_17553; ({ const Value t27593[] = {add(get(S37_17552, NM(7), SITE(17993)), Value(2.2)), get(S37_17552, NM(139), SITE(17994))}; invoke(t27592, NM(1089), SITE(17995), t27593, uint32_t(2)); }); })); spread(t27591, ({ const Value t27594 = l_17554; ({ const Value t27595[] = {Value(function(w1745, "", 2, {S37_17552}, 2))}; invoke(t27594, NM(16), SITE(17996), t27595, uint32_t(1)); }); })); const Value t27591r = invoke(t27590, NM(300), SITE(17997), t27591->a, uint32_t(t27591->n)); keep(t27591); t27591r; }); })});
(void)({ const double t27596 = (-1.0); set(t_17553, NM(145), Value(t27596), SITE(17998)); t27596; });
(void)({ const Value t27597 = l_17554; ({ const Value t27598[] = {Value(function(w1746, "", 1, {}, 2))}; invoke(t27597, NM(21), SITE(17999), t27598, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27599 = S37_17552; ({ Arr* t27600 = array(2); t27600->push(({ const Value t27601 = t_17553; ({ const Value t27602[] = {TX(67), Value(4.0)}; invoke(t27601, NM(1093), SITE(18000), t27602, uint32_t(2)); }); })); spread(t27600, ({ const Value t27603 = l_17554; ({ const Value t27604[] = {Value(function(w1747, "", 1, {}, 2))}; invoke(t27603, NM(16), SITE(18001), t27604, uint32_t(1)); }); })); const Value t27600r = invoke(t27599, NM(300), SITE(18002), t27600->a, uint32_t(t27600->n)); keep(t27600); t27600r; }); })});
(void)(co_await Each{({ const Value t27605[] = {S37_17552, t_17553, add(get(S37_17552, NM(7), SITE(18003)), Value(0.6)), Value(0.12)}; call(G.bound_7145, undefined, t27605, uint32_t(4)); })});
(void)({ const double t27606 = (-1.0); set(t_17553, NM(145), Value(t27606), SITE(18004)); t27606; });
for (Walk t27607(l_17554); t27607.next();) { Value a2_17560 = t27607.now();
{
Value x_17561 = get(a2_17560, NM(7), SITE(18005));
(void)(co_await Each{({ const Value t27608[] = {S37_17552, a2_17560, add(x_17561, Value(1.6)), ({ const Value t27609 = S37_17552; ({ const Value t27610[] = {Value(0.3), Value(0.9)}; invoke(t27609, NM(146), SITE(18006), t27610, uint32_t(2)); }); })}; call(G.bound_7145, undefined, t27608, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27611 = a2_17560; ({ const Value t27612[] = {({ const Value t27613 = S37_17552; ({ const Value t27614[] = {TX(1164), TX(1286), TX(1083)}; invoke(t27613, NM(1090), SITE(18007), t27614, uint32_t(3)); }); }), Value(1.6)}; invoke(t27611, NM(1093), SITE(18008), t27612, uint32_t(2)); }); })});
(void)({ const double t27615 = (-1.0); set(a2_17560, NM(145), Value(t27615), SITE(18009)); t27615; });
(void)(co_await Each{({ const Value t27616 = a2_17560; ({ const Value t27617[] = {x_17561, get(S37_17552, NM(139), SITE(18010))}; invoke(t27616, NM(1089), SITE(18011), t27617, uint32_t(2)); }); })});
(void)({ const double t27618 = 1.0; set(a2_17560, NM(145), Value(t27618), SITE(18012)); t27618; });
}
}
(void)({ const Value t27619 = S37_17552; ({ const Value t27620[] = {TX(1084), Value((-20.0)), element(l_17554, 0.0)}; invoke(t27619, NM(1075), SITE(18013), t27620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27621 = S37_17552; ({ Arr* t27622 = array(2); t27622->push(({ const Value t27623 = t_17553; ({ const Value t27624[] = {TX(1165), Value(2.0)}; invoke(t27623, NM(1093), SITE(18014), t27624, uint32_t(2)); }); })); spread(t27622, ({ const Value t27625 = l_17554; ({ const Value t27626[] = {Value(function(w1748, "", 1, {}, 2))}; invoke(t27625, NM(16), SITE(18015), t27626, uint32_t(1)); }); })); const Value t27622r = invoke(t27621, NM(300), SITE(18016), t27622->a, uint32_t(t27622->n)); keep(t27622); t27622r; }); })});
(void)(co_await Each{({ const Value t27627 = S37_17552; ({ Arr* t27628 = array(2); t27628->push(({ const Value t27629 = t_17553; ({ const Value t27630[] = {Value(1.0)}; invoke(t27629, NM(590), SITE(18017), t27630, uint32_t(1)); }); })); spread(t27628, ({ const Value t27631 = l_17554; ({ const Value t27632[] = {Value(function(w1749, "", 1, {}, 2))}; invoke(t27631, NM(16), SITE(18018), t27632, uint32_t(1)); }); })); const Value t27628r = invoke(t27627, NM(300), SITE(18019), t27628->a, uint32_t(t27628->n)); keep(t27628); t27628r; }); })});
co_return undefined;
}
Value w1743(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1743(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46958
Value w1752(const Call& c) { (void)c;   const Value S37_17564 = c.fn->held_()[0];  Value a2_17568 = c[0]; Value i_17569 = c[1]; 
return ({ const Value t27689 = a2_17568; ({ const Value t27690[] = {add(Value((num(get(S37_17564, NM(7), SITE(18054))) - 1.9)), i_17569), get(S37_17564, NM(139), SITE(18055))}; invoke(t27689, NM(1089), SITE(18056), t27690, uint32_t(2)); }); });
}
// function 47035
Value w1771(const Call& c) { (void)c;     Value a2_17608 = c[0]; Value i_17609 = c[1]; 
return ({ const Value t27879 = a2_17608; ({ const Value t27880[] = {(truthy(i_17609) ? TX(69) : TX(828)), Value(3.0)}; invoke(t27879, NM(1093), SITE(18177), t27880, uint32_t(2)); }); });
}
// board2 50264
Value f1829(Value K2_17981, double X_17982, Value g_17983) { Globals& G = *now_; 
const Value t28856 = K2_17981; needObject(t28856); Value c2_17984 = get(t28856, NM(160), SITE(19134)); Value css12_17985 = get(t28856, NM(263), SITE(19135)); Value mixc17_17986 = get(t28856, NM(264), SITE(19136)); Value L5_17987 = get(t28856, NM(192), SITE(19137)); Value f3_17988 = get(t28856, NM(202), SITE(19138)); Value dz_17989 = get(t28856, NM(314), SITE(19139)); Value WHITE36_17990 = get(t28856, NM(1187), SITE(19140)); Value BLACK23_17991 = get(t28856, NM(1188), SITE(19141)); Value land2_17992 = get(t28856, NM(79), SITE(19142)); Value world_17993 = get(t28856, NM(150), SITE(19143)); double z_17994 = 36.9; double m3_17995 = (num(f3_17988) / num(add(Value(z_17994), dz_17989))); Value x_17996 = ({ const Value t28857 = K2_17981; ({ const Value t28858[] = {Value(X_17982), Value(z_17994)}; invoke(t28857, NM(323), SITE(19144), t28858, uint32_t(2)); }); }); Value y_17997 = ({ const Value t28859 = K2_17981; ({ const Value t28860[] = {({ const Value t28861 = world_17993; ({ const Value t28862[] = {Value(X_17982)}; invoke(t28861, NM(42), SITE(19145), t28862, uint32_t(1)); }); }), Value(z_17994)}; invoke(t28859, NM(324), SITE(19146), t28860, uint32_t(2)); }); }); double up6_17998 = (2.5 * m3_17995); double R5_17999 = 12.5; double lit8_18000 = (0.5 + (0.5 * (1.0 - num(get(L5_17987, NM(352), SITE(19147)))))); bool usa_18001 = equal(({ Value t28864; t28864 = ({ const Value t28865 = get(get(world_17993, NM(79), SITE(19148)), NM(785), SITE(19149)); if (t28865.none()) goto L28863; get(t28865, NM(786), SITE(19150)); }); L28863: t28864; }), TX(1700));
if ((less(x_17996, Value((num(get(get(K2_17981, NM(113), SITE(19151)), NM(7), SITE(19152))) - 30.0)), 0) || less(x_17996, add(get(K2_17981, NM(327), SITE(19153)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_17992; undefined; });
(void)({ const Value t28867 = ({ const Value t28866[] = {get(L5_17987, NM(49), SITE(19154)), Value(0.9)}; call(css12_17985, undefined, t28866, uint32_t(2)); }); set(c2_17984, NM(179), t28867, SITE(19155)); t28867; });
(void)({ const double t28868 = 1.2; set(c2_17984, NM(183), Value(t28868), SITE(19156)); t28868; });
(void)({ const Value t28869 = c2_17984; invoke(t28869, NM(180), SITE(19157), nullptr, uint32_t(0)); });
(void)({ const Value t28870 = c2_17984; ({ const Value t28871[] = {x_17996, y_17997}; invoke(t28870, NM(187), SITE(19158), t28871, uint32_t(2)); }); });
(void)({ const Value t28872 = c2_17984; ({ const Value t28873[] = {x_17996, Value(((num(y_17997) - up6_17998) + (R5_17999 * 0.6)))}; invoke(t28872, NM(186), SITE(19159), t28873, uint32_t(2)); }); });
(void)({ const Value t28874 = c2_17984; invoke(t28874, NM(184), SITE(19160), nullptr, uint32_t(0)); });
(void)({ const Value t28875 = c2_17984; invoke(t28875, NM(180), SITE(19161), nullptr, uint32_t(0)); });
if (usa_18001) {
{
(void)({ const Value t28876 = c2_17984; ({ const Value t28877[] = {x_17996, Value(((num(y_17997) - up6_17998) - R5_17999))}; invoke(t28876, NM(187), SITE(19162), t28877, uint32_t(2)); }); });
(void)({ const Value t28878 = c2_17984; ({ const Value t28879[] = {add(x_17996, Value(R5_17999)), Value((num(y_17997) - up6_17998))}; invoke(t28878, NM(186), SITE(19163), t28879, uint32_t(2)); }); });
(void)({ const Value t28880 = c2_17984; ({ const Value t28881[] = {x_17996, Value(((num(y_17997) - up6_17998) + R5_17999))}; invoke(t28880, NM(186), SITE(19164), t28881, uint32_t(2)); }); });
(void)({ const Value t28882 = c2_17984; ({ const Value t28883[] = {Value((num(x_17996) - R5_17999)), Value((num(y_17997) - up6_17998))}; invoke(t28882, NM(186), SITE(19165), t28883, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28884 = c2_17984; ({ const Value t28885[] = {x_17996, Value(((num(y_17997) - up6_17998) - (R5_17999 * 1.05)))}; invoke(t28884, NM(187), SITE(19166), t28885, uint32_t(2)); }); });
(void)({ const Value t28886 = c2_17984; ({ const Value t28887[] = {add(x_17996, Value((R5_17999 * 1.1))), Value(((num(y_17997) - up6_17998) + (R5_17999 * 0.8)))}; invoke(t28886, NM(186), SITE(19167), t28887, uint32_t(2)); }); });
(void)({ const Value t28888 = c2_17984; ({ const Value t28889[] = {Value((num(x_17996) - (R5_17999 * 1.1))), Value(((num(y_17997) - up6_17998) + (R5_17999 * 0.8)))}; invoke(t28888, NM(186), SITE(19168), t28889, uint32_t(2)); }); });
}
}
(void)({ const Value t28890 = c2_17984; invoke(t28890, NM(185), SITE(19169), nullptr, uint32_t(0)); });
(void)({ const Value t28893 = ({ const Value t28891[] = {({ const Value t28892[] = {get(L5_17987, NM(79), SITE(19170)), (usa_18001 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_17990), Value((0.85 * lit8_18000))}; call(mixc17_17986, undefined, t28892, uint32_t(3)); })}; call(css12_17985, undefined, t28891, uint32_t(1)); }); set(c2_17984, NM(27), t28893, SITE(19171)); t28893; });
(void)({ const Value t28894 = c2_17984; invoke(t28894, NM(182), SITE(19172), nullptr, uint32_t(0)); });
(void)({ const Value t28895 = TX(91); set(c2_17984, NM(177), t28895, SITE(19173)); t28895; });
(void)({ const Value t28898 = (usa_18001 ? TX(698) : ({ const Value t28896[] = {({ const Value t28897[] = {get(L5_17987, NM(79), SITE(19174)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_18000)}; call(mixc17_17986, undefined, t28897, uint32_t(3)); })}; call(css12_17985, undefined, t28896, uint32_t(1)); })); set(c2_17984, NM(179), t28898, SITE(19175)); t28898; });
(void)({ const double t28899 = (usa_18001 ? 1.2 : 2.4); set(c2_17984, NM(183), Value(t28899), SITE(19176)); t28899; });
(void)({ const Value t28900 = c2_17984; invoke(t28900, NM(184), SITE(19177), nullptr, uint32_t(0)); });
Value B13_18002 = ({ const Value t28905 = ({ Value t28902; t28902 = ({ const Value t28903 = get(get(get(K2_17981, NM(150), SITE(19178)), NM(79), SITE(19179)), NM(1181), SITE(19180)); if (t28903.none()) goto L28901; element(t28903, get(g_17983, NM(164), SITE(19181))); }); L28901: t28902; }); truthy(t28905) ? t28905 : ({ Value t28904 = G.BEASTS_1405; element(t28904, get(g_17983, NM(164), SITE(19182))); }); });
if (!truthy(B13_18002)) {
return undefined;
}
Value dark5_18003 = TX(698); Value tall2_18004 = ({ const Value t28906 = get(B13_18002, NM(589), SITE(19183)); truthy(t28906) ? t28906 : get(B13_18002, NM(471), SITE(19184)); }); double k_18005 = (({ double t28907 = (10.5 / num(tall2_18004)); Jmin(t28907, (14.0 / (truthy(get(B13_18002, NM(326), SITE(19187))) ? (num(get(B13_18002, NM(326), SITE(19185))) * 2.0) : (num(get(B13_18002, NM(471), SITE(19186))) * 1.9)))); }) * (usa_18001 ? 1.05 : 0.82)); double yy_18006 = ({ double t28908 = (num(y_17997) - up6_17998); (t28908 + (usa_18001 ? ((num(tall2_18004) * k_18005) / 2.0) : (R5_17999 * 0.56))); });
(void)({ const Value t28909 = c2_17984; invoke(t28909, NM(35), SITE(19188), nullptr, uint32_t(0)); });
if (truthy(get(B13_18002, NM(334), SITE(19189)))) {
(void)({ const Value t28910 = B13_18002; ({ const Value t28911[] = {c2_17984, x_17996, Value(yy_18006), Value(k_18005), made(SHAPE(363), {Value(1.0), Value(0.0), Value(function(w1830, "tone", 0, {dark5_18003}, 2)), dark5_18003, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t28910, NM(334), SITE(19190), t28911, uint32_t(5)); }); });
} else {
(void)({ Value t28913; t28913 = ({ const Value t28914 = K2_17981; const Value t28915 = get(t28914, NM(407), SITE(19191)); if (t28915.none()) goto L28912; ({ const Value t28916[] = {get(g_17983, NM(164), SITE(19192)), x_17996, Value(yy_18006), Value(k_18005), dark5_18003}; call(t28915, t28914, t28916, uint32_t(5)); }); }); L28912: t28913; });
}
(void)({ const Value t28917 = c2_17984; invoke(t28917, NM(40), SITE(19193), nullptr, uint32_t(0)); });
return undefined;
}
// billow 51196
static Sleeper g1846(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_18178 = c[0]; Value h4_18179 = c[1]; Value seed2_18180 = c[2]; Value ph_18181 = c[3]; Value roots_18182 = c[4]; Value t29222 = c[5]; if (t29222.undef()) t29222 = Value(object()); const Value t29223 = t29222; needObject(t29223); Value t29224 = get(t29223, NM(1110), SITE(19348)); if (t29224.undef()) t29224 = Value(3.0); Value gen_18183 = t29224; Value t29225 = get(t29223, NM(1195), SITE(19349)); if (t29225.undef()) t29225 = Value(7.0); Value kids2_18184 = t29225; Value t29226 = get(t29223, NM(93), SITE(19350)); if (t29226.undef()) t29226 = Value(0.01); Value small11_18185 = t29226; Value t29227 = get(t29223, NM(1196), SITE(19351)); if (t29227.undef()) t29227 = Value(1.0); Value warp_18186 = t29227; Value t29228 = get(t29223, NM(209), SITE(19352)); if (t29228.undef()) t29228 = Value(0.06); Value foot8_18187 = t29228; Value t29229 = get(t29223, NM(949), SITE(19353)); if (t29229.undef()) t29229 = null; Value calm2_18188 = t29229; Value t29230 = get(t29223, NM(581), SITE(19354)); if (t29230.undef()) t29230 = Value(1.0); Value soft9_18189 = t29230; 
double n3_18190 = (num(w_18178) * num(h4_18179)); double W9_18191 = (num(w_18178) / num(h4_18179)); Value S37_18192 = ({ const Value t29232 = ({ const Value t29231[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19355)), t29231, uint32_t(1)); }); ({ const Value t29233[] = {Value((-1.0))}; invoke(t29232, NM(182), SITE(19356), t29233, uint32_t(1)); }); }); Value Z6_18193 = ({ const Value t29234[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19357)), t29234, uint32_t(1)); }); Value wx_18194 = ({ const Value t29235[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19358)), t29235, uint32_t(1)); }); Value wy_18195 = ({ const Value t29236[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19359)), t29236, uint32_t(1)); }); Value ox_18196 = ({ const Value t29237[] = {seed2_18180, Value(1.0)}; call(G.hash_264, undefined, t29237, uint32_t(2)); }); Value oy_18197 = ({ Value t29239 = ({ const Value t29238[] = {seed2_18180, Value(2.0)}; call(G.hash_264, undefined, t29238, uint32_t(2)); }); add(t29239, Value((num(ph_18181) * 0.01))); }); Value r_18198 = ({ const Value t29240[] = {seed2_18180, Value(31.0)}; call(G.dice3_1752, undefined, t29240, uint32_t(2)); });
{ double j_18207 = 0.0;
for (; less(Value(j_18207), h4_18179, 0); (j_18207 = (j_18207 + 1.0))) {
{
double y_18208 = (1.0 - ((j_18207 + 0.5) / num(h4_18179)));
{ double i_18209 = 0.0;
for (; less(Value(i_18209), w_18178, 0); (i_18209 = (i_18209 + 1.0))) {
{
double x_18210 = ((i_18209 + 0.5) / num(h4_18179)); Value a2_18211 = ({ const Value t29243[] = {add(Value((x_18210 * 0.8)), ox_18196), add(Value((y_18208 * 0.8)), oy_18197)}; call(G.fb_1746, undefined, t29243, uint32_t(2)); }); Value b_18212 = ({ const Value t29244[] = {add(add(Value((x_18210 * 0.8)), oy_18197), Value(0.37)), add(Value((y_18208 * 0.8)), ox_18196)}; call(G.fb_1746, undefined, t29244, uint32_t(2)); }); Value c2_18213 = ({ const Value t29245[] = {add(Value((x_18210 * 2.6)), oy_18197), add(Value((y_18208 * 2.6)), ox_18196)}; call(G.fb_1746, undefined, t29245, uint32_t(2)); });
(void)({ double t29249 = ({ double t29247 = (j_18207 * num(w_18178)); (t29247 + i_18209); }); ({ const double t29248 = (x_18210 + (num(warp_18186) * ({ double t29246 = (0.05 * num(a2_18211)); (t29246 + (0.012 * num(c2_18213))); }))); put(wx_18194, Value(t29249), Value(t29248)); t29248; }); });
(void)({ double t29253 = ({ double t29251 = (j_18207 * num(w_18178)); (t29251 + i_18209); }); ({ const double t29252 = (y_18208 + (num(warp_18186) * ({ double t29250 = (0.04 * num(b_18212)); (t29250 - (0.01 * num(c2_18213))); }))); put(wy_18195, Value(t29253), Value(t29252)); t29252; }); });
}
} }
(void)(co_await Rest{Value((num(w_18178) * 0.3))});
}
} }
Value level2_18199 = roots_18182; Value all6_18200 = ({ const Value t29254 = roots_18182; invoke(t29254, NM(232), SITE(19360), nullptr, uint32_t(0)); });
{ double g_18214 = 1.0;
for (; less(Value(g_18214), gen_18183, 0); (g_18214 = (g_18214 + 1.0))) {
{
Value next3_18215 = Value(array());
for (Walk t29256(level2_18199); t29256.next();) { const Value t29257 = listOf(t29256.now()); Value x_18216 = element(t29257, 0.0); Value y_18217 = element(t29257, 1.0); Value z_18218 = element(t29257, 2.0); Value R5_18219 = element(t29257, 3.0);
{
Value c2_18220 = (truthy(calm2_18188) ? ({ const Value t29258[] = {x_18216, y_18217}; call(calm2_18188, undefined, t29258, uint32_t(2)); }) : Value(0.0)); double m3_18221 = Jround((num(kids2_18184) * ((g_18214 == 1.0) ? 1.0 : 0.8)));
{ double k_18222 = 0.0;
for (; (k_18222 < m3_18221); (k_18222 = (k_18222 + 1.0))) {
{
Value a2_18223 = ({ Value t29263 = ({ const Value t29260[] = {Value(0.0), Value(G.TAU24_1736)}; call(r_18198, undefined, t29260, uint32_t(2)); }); add(t29263, Value(({ double t29262 = (num(ph_18181) * 0.03); (t29262 * num(({ const Value t29261[] = {Value((-1.0)), Value(1.0)}; call(r_18198, undefined, t29261, uint32_t(2)); }))); }))); }); double q2_18224 = std::sqrt(num(({ const Value t29264[] = {Value(0.05), Value(1.0)}; call(r_18198, undefined, t29264, uint32_t(2)); }))); double up6_18225 = std::sin(num(a2_18223)); double size2_18226 = (num(R5_18219) * num(({ const Value t29265[] = {Value(0.3), Value(0.6)}; call(r_18198, undefined, t29265, uint32_t(2)); }))); double far8_18227 = (0.8 + (0.1 * num(({ const Value t29266[] = {Value((-1.0)), Value(1.0)}; call(r_18198, undefined, t29266, uint32_t(2)); })))); Value keep4_18228 = call(r_18198, undefined, nullptr, uint32_t(0));
if (((((up6_18225 < (-0.2)) && less(keep4_18228, Value(0.6), 0)) || less(keep4_18228, Value((num(c2_18220) * 0.8)), 0)) || less(Value(size2_18226), small11_18185, 0))) {
continue;
}
Value Y_18229 = add(y_18217, Value((((num(R5_18219) * far8_18227) * q2_18224) * up6_18225)));
if (less(Y_18229, Value((num(foot8_18187) - (size2_18226 * 0.4))), 0)) {
continue;
}
(void)({ const Value t29267 = next3_18215; ({ const Value t29268[] = {listed({add(x_18216, Value((((num(R5_18219) * far8_18227) * q2_18224) * std::cos(num(a2_18223))))), Y_18229, add(z_18218, Value(((num(R5_18219) * far8_18227) * std::sqrt((1.0 - ((q2_18224 * q2_18224) * 0.96)))))), Value(size2_18226)})}; invoke(t29267, NM(2), SITE(19361), t29268, uint32_t(1)); }); });
}
} }
}
}
for (Walk t29269(next3_18215); t29269.next();) { Value q2_18230 = t29269.now();
(void)({ const Value t29270 = all6_18200; ({ const Value t29271[] = {q2_18230}; invoke(t29270, NM(2), SITE(19362), t29271, uint32_t(1)); }); });
}
(void)(level2_18199 = next3_18215);
}
} }
double done2_18201 = 0.0;
for (Walk t29272(all6_18200); t29272.next();) { const Value t29273 = listOf(t29272.now()); Value cx_18231 = element(t29273, 0.0); Value cy_18232 = element(t29273, 1.0); Value cz_18233 = element(t29273, 2.0); Value R5_18234 = element(t29273, 3.0);
{
Value m3_18235 = add(add(R5_18234, Value((0.05 * num(warp_18186)))), Value(0.02)); double i0_18236 = Jmax(0.0, std::floor(((num(cx_18231) - num(m3_18235)) * num(h4_18179)))); double i1_18237 = ({ double t29274 = (num(w_18178) - 1.0); Jmin(t29274, std::ceil((num(add(cx_18231, m3_18235)) * num(h4_18179)))); }); double j0_18238 = Jmax(0.0, std::floor((((1.0 - num(cy_18232)) - num(m3_18235)) * num(h4_18179)))); double j1_18239 = ({ double t29275 = (num(h4_18179) - 1.0); Jmin(t29275, std::ceil((num(add(Value((1.0 - num(cy_18232))), m3_18235)) * num(h4_18179)))); }); double R22_18240 = (num(R5_18234) * num(R5_18234)); double lim9_18241 = Jpow(num(add(R5_18234, Value(0.03))), 2.0); double kz_18242 = (num(R5_18234) * 0.24); double ks_18243 = (0.006 + (num(R5_18234) * 0.05));
{ double j_18244 = j0_18238;
for (; (j_18244 <= j1_18239); (j_18244 = (j_18244 + 1.0))) {
{
{ double o_18245 = ((j_18244 * num(w_18178)) + i0_18236); double e_18246 = ((j_18244 * num(w_18178)) + i1_18237);
for (; (o_18245 <= e_18246); (o_18245 = (o_18245 + 1.0))) {
{
double dx_18247 = (num(element(wx_18194, o_18245)) - num(cx_18231)); double dy_18248 = (num(element(wy_18195, o_18245)) - num(cy_18232)); double d2_18249 = ((dx_18247 * dx_18247) + (dy_18248 * dy_18248));
if ((d2_18249 > lim9_18241)) {
continue;
}
double s2_18250 = (num(R5_18234) - std::sqrt(d2_18249));
(void)({ double t29280 = o_18245; ({ const Value t29279 = (less(element(S37_18192, o_18245), Value((s2_18250 - ks_18243)), 0) ? Value(s2_18250) : (less(element(S37_18192, o_18245), Value((s2_18250 + ks_18243)), 1) ? element(S37_18192, o_18245) : ({ const Value t29278[] = {Value(s2_18250), element(S37_18192, o_18245), Value(ks_18243)}; call(G.join_1753, undefined, t29278, uint32_t(3)); }))); put(S37_18192, Value(t29280), t29279); t29279; }); });
if ((d2_18249 < R22_18240)) {
{
Value z_18251 = add(cz_18233, Value(std::sqrt((R22_18240 - d2_18249))));
(void)({ double t29285 = o_18245; ({ const Value t29284 = (({ Value t29283 = element(Z6_18193, o_18245); less(t29283, Value((num(z_18251) - kz_18242)), 0); }) ? z_18251 : (({ Value t29282 = element(Z6_18193, o_18245); less(t29282, add(z_18251, Value(kz_18242)), 1); }) ? element(Z6_18193, o_18245) : ({ const Value t29281[] = {z_18251, element(Z6_18193, o_18245), Value(kz_18242)}; call(G.join_1753, undefined, t29281, uint32_t(3)); }))); put(Z6_18193, Value(t29285), t29284); t29284; }); });
}
}
}
} }
if (((done2_18201 = (done2_18201 + ((i1_18237 - i0_18236) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_18201)});
(void)(done2_18201 = 0.0);
}
}
}
} }
}
}
Value C7_18202 = ({ const Value t29286[] = {Value(n3_18190)}; construct(global(NM(549), SITE(19363)), t29286, uint32_t(1)); }); Value box11_18203 = Value(function(w1847, "box11", 1, {Value(n3_18190), h4_18179, w_18178, S37_18192, Z6_18193}, 0));
Value B0_18204 = (co_await Each{({ const Value t29287[] = {Value(Jmax(3.0, Jround((num(h4_18179) * 0.075))))}; call(box11_18203, undefined, t29287, uint32_t(1)); })}); Value B1_18205 = (co_await Each{({ const Value t29288[] = {Value(Jmax(2.0, Jround((num(h4_18179) * 0.026))))}; call(box11_18203, undefined, t29288, uint32_t(1)); })}); Value B25_18206 = (co_await Each{({ const Value t29289[] = {Value(Jmax(1.0, Jround((num(h4_18179) * 0.009))))}; call(box11_18203, undefined, t29289, uint32_t(1)); })});
{ double o_18270 = 0.0;
for (; (o_18270 < n3_18190); (o_18270 = (o_18270 + 1.0))) {
{
if (!truthy(element(B1_18205, o_18270))) {
(void)({ double t29292 = o_18270; ({ const Value t29291 = element(B0_18204, o_18270); put(B1_18205, Value(t29292), t29291); t29291; }); });
}
if (!truthy(element(B25_18206, o_18270))) {
(void)({ double t29294 = o_18270; ({ const Value t29293 = element(B1_18205, o_18270); put(B25_18206, Value(t29294), t29293); t29293; }); });
}
Value z_18271 = (less(element(S37_18192, o_18270), Value(0.0), 1) ? element(Z6_18193, o_18270) : element(B25_18206, o_18270));
(void)({ double t29300 = o_18270; ({ const Value t29299 = ({ const Value t29295[] = {Value(({ double t29298 = (1.25 * ({ Value t29296 = element(B0_18204, o_18270); (num(t29296) - num(element(B1_18205, o_18270))); })); (t29298 + (1.5 * ({ Value t29297 = element(B1_18205, o_18270); (num(t29297) - num(element(B25_18206, o_18270))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_260, undefined, t29295, uint32_t(3)); }); put(C7_18202, Value(t29300), t29299); t29299; }); });
(void)({ double t29309 = o_18270; ({ const Value t29308 = ({ Value t29307 = ({ Value t29305 = ({ Value t29302 = element(B0_18204, o_18270); add(t29302, Value((0.8 * ({ Value t29301 = element(B1_18205, o_18270); (num(t29301) - num(element(B0_18204, o_18270))); })))); }); add(t29305, Value(({ double t29304 = (num(soft9_18189) * 0.42); (t29304 * ({ Value t29303 = element(B25_18206, o_18270); (num(t29303) - num(element(B1_18205, o_18270))); })); }))); }); add(t29307, Value(({ double t29306 = (num(soft9_18189) * 0.05); (t29306 * (num(z_18271) - num(element(B25_18206, o_18270)))); }))); }); put(Z6_18193, Value(t29309), t29308); t29308; }); });
}
} }
(void)(co_await Rest{Value((num(w_18178) * 4.0))});
co_return made(SHAPE(364), {S37_18192, Z6_18193, C7_18202});
}
Value w1846(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1846(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// done2 58361
Value f2077(Box* l_20174, Value z0_20170, Value Q6_20009, Value c2_19997, Value PX_19998, Value X02_20011, Value dX_20013, Value PY_19999, Value P15_20014, double a2_20172, Value z1_20171, double b_20173) { 
if (less(lengthOf(l_20174->v, SITE(21407)), Value(1.0), 1)) {
{
(void)({ const Value t32790 = l_20174->v; ({ const Value t32791[] = {Value(function(w2078, "", 2, {z0_20170, Q6_20009, c2_19997, PX_19998, X02_20011, dX_20013, PY_19999, P15_20014, Value(a2_20172)}, 2))}; invoke(t32790, NM(21), SITE(21408), t32791, uint32_t(1)); }); });
for (Walk t32792(({ const Value t32793 = l_20174->v; invoke(t32793, NM(222), SITE(21409), nullptr, uint32_t(0)); })); t32792.next();) { Value i_20179 = t32792.now();
{
Value z_20180 = ({ const Value t32794[] = {element(Q6_20009, i_20179)}; call(z1_20171, undefined, t32794, uint32_t(1)); });
(void)({ const Value t32795 = c2_19997; ({ const Value t32796[] = {({ const Value t32797[] = {add(X02_20011, Value((num(i_20179) * num(dX_20013)))), z_20180}; call(PX_19998, undefined, t32797, uint32_t(2)); }), ({ const Value t32798[] = {add(element(P15_20014, i_20179), Value(b_20173)), z_20180}; call(PY_19999, undefined, t32798, uint32_t(2)); })}; invoke(t32795, NM(186), SITE(21410), t32796, uint32_t(2)); }); });
}
}
(void)({ const Value t32799 = c2_19997; invoke(t32799, NM(185), SITE(21411), nullptr, uint32_t(0)); });
}
}
(void)(l_20174->v = Value(array()));
return undefined;
}
// mean 58935
Value f2106(double ve_20557) { Globals& G = *now_; 
double l_20558 = 0.0; double a2_20559 = 0.0; double b_20560 = 0.0;
{ double k_20561 = 0.0;
for (; (k_20561 < 9.0); (k_20561 = (k_20561 + 1.0))) {
{
Value p_20562 = f2105((({ double t33607 = Jround(({ double t33606 = ((k_20561 + 0.5) / 9.0); (t33606 * (G.TX_2054 - 1.0)); })); (t33607 * num(G.NV_2028)); }) * 3.0), Value(ve_20557), undefined);
(void)(l_20558 = ({ double t33608 = l_20558; (t33608 + (num(element(p_20562, 0.0)) / 9.0)); }));
(void)(a2_20559 = ({ double t33609 = a2_20559; (t33609 + (num(element(p_20562, 1.0)) / 9.0)); }));
(void)(b_20560 = ({ double t33610 = b_20560; (t33610 + (num(element(p_20562, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_20558), Value(a2_20559), Value(b_20560)});
}
// disc 62016
Value f2218(double X_21426, Value o_21427, double y_21428, double r_21429, Value c2_21430, Value L5_21361, Value out10_21362, Value cache2_21367, Value sc_21360) { 
{ double i_21431 = 0.0;
for (; (i_21431 < 3.0); (i_21431 = (i_21431 + 1.0))) {
{

(void)({ const Value t34933 = L5_21361; ({ const Value t34934[] = {f2219(i_21431, X_21426, o_21427, r_21429, y_21428, out10_21362, cache2_21367, sc_21360), f2219((i_21431 + 1.0), X_21426, o_21427, r_21429, y_21428, out10_21362, cache2_21367, sc_21360), f2219((i_21431 + 3.0), X_21426, o_21427, r_21429, y_21428, out10_21362, cache2_21367, sc_21360), f2219((i_21431 + 3.0), X_21426, o_21427, r_21429, y_21428, out10_21362, cache2_21367, sc_21360), c2_21430, Value(2.0)}; invoke(t34933, NM(1437), SITE(22322), t34934, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 62933
Value w2243(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21648 = c.fn->held_()[0];  Value q2_21650 = c[0]; 
return ({ const Value t35182 = ({ const Value t35179 = G.DOGGY_2203; ({ const Value t35180[] = {get(q2_21650, NM(65), SITE(22482))}; invoke(t35179, NM(58), SITE(22483), t35180, uint32_t(1)); }); }); !truthy(t35182) ? t35182 : Value((std::fabs(({ Value t35181 = get(q2_21650, NM(78), SITE(22484)); (num(t35181) - num(get(get(l_21648, NM(785), SITE(22485)), NM(78), SITE(22486)))); })) < 130.0)); });
}
// function 64110
Value w2287(const Call& c) { (void)c;   const double lit8_22245 = num(c.fn->held_()[0]);  Value v2_22308 = c[0]; 
return Value((num(v2_22308) * lit8_22245));
}
// all6 64857
Value f2355(double most2_22808, Box* c2_21661, Value l_22804, Value draw4_22805) { 
(void)({ const Value t38590 = c2_21661->v; invoke(t38590, NM(180), SITE(24586), nullptr, uint32_t(0)); });
{ double i_22809 = 0.0;
for (; ({ double t38592 = i_22809; less(Value(t38592), lengthOf(l_22804, SITE(24587)), 0); }); (void)(i_22809 = (i_22809 + 5.0))) {
if (less(element(l_22804, (i_22809 + 3.0)), Value(most2_22808), 2)) {
(void)({ const Value t38593[] = {Value(i_22809)}; call(draw4_22805, undefined, t38593, uint32_t(1)); });
}
} }
return undefined;
}
// box_ 65033
Value f2382(Value x_22970, Value yy_22971, Value ww_22972, Value hh_22973, Box* c2_21661, Box* X_22948, double m3_22947, Box* y_22949) { 
return ({ const Value t39443 = c2_21661->v; ({ const Value t39444[] = {({ Value t39445 = X_22948->v; add(t39445, Value((num(x_22970) * m3_22947))); }), Value(({ Value t39446 = y_22949->v; (num(t39446) - (num(add(yy_22971, hh_22973)) * m3_22947)); })), Value((num(ww_22972) * m3_22947)), Value((num(hh_22973) * m3_22947))}; invoke(t39443, NM(245), SITE(25078), t39444, uint32_t(4)); }); });
}
Value w2382(const Call& c) { (void)c; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_22948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_22947 = num(c.fn->held_()[2]); Box* y_22949 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2382(c[0], c[1], c[2], c[3], c2_21661, X_22948, m3_22947, y_22949)); }
// function 66353
Value w2463(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23546 = c[0]; Value i_23547 = c[1]; 
return ({ const Value t40795 = c2_21661->v; const Value t40796 = element(t40795, (truthy(i_23547) ? TX(116) : TX(117))); ({ Arr* t40797 = array(1); spread(t40797, p_23546); const Value t40797r = call(t40796, t40795, t40797->a, uint32_t(t40797->n)); keep(t40797); t40797r; }); });
}
// seaRaw 63105
bool f2566(Value X_24168, Value world_21663, Box* RG_21675) { 
const Value t42213 = listOf(({ const Value t42211 = world_21663; ({ const Value t42212[] = {X_24168}; invoke(t42211, NM(444), SITE(26697), t42212, uint32_t(1)); }); })); Value a2_24169 = element(t42213, 0.0); Value b_24170 = element(t42213, 1.0); Value t_24171 = element(t42213, 2.0);
return !!truthy(({ const Value t42216 = ({ const Value t42214 = get(element(RG_21675->v, a2_24169), NM(497), SITE(26698)); !truthy(t42214) ? t42214 : Value(less(t_24171, Value(0.985), 0)); }); truthy(t42216) ? t42216 : ({ const Value t42215 = get(element(RG_21675->v, b_24170), NM(497), SITE(26699)); !truthy(t42215) ? t42215 : Value(less(t_24171, Value(0.015), 1)); }); }));
}
// function 63726
Value w2602(const Call& c) { (void)c;   const Value R5_24323 = c.fn->held_()[0]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24317 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24320 = num(c.fn->held_()[4]);  Value k2_24350 = c[0]; 
return ({ Value t42472 = get(R5_24323, NM(497), SITE(26873)); element(t42472, ({ const Value t42470 = land2_21679->v; ({ const Value t42471[] = {n3_24317->v, f3_21682->v, add(Value(i0_24320), k2_24350)}; invoke(t42470, NM(1436), SITE(26874), t42471, uint32_t(3)); }); })); });
}
// function 70975
Value w2740(const Call& c) { (void)c;   const Value x_25162 = c.fn->held_()[0]; const double w_25163 = num(c.fn->held_()[1]); Box* y_25167 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25166 = num(c.fn->held_()[3]);  const Value t43903 = listOf(c[0]); Value a2_25170 = element(t43903, 0.0); Value b_25171 = element(t43903, 1.0); 
return listed({add(x_25162, Value((num(a2_25170) * w_25163))), add(({ Value t43904 = y_25167->v; add(t43904, Value((num(a2_25170) * tilt2_25166))); }), b_25171)});
}
// function 70994
Value w2746(const Call& c) { Globals& G = *now_; (void)c;   const double X_25199 = num(c.fn->held_()[0]);  Value q2_25200 = c[0]; Value i_25201 = c[1]; 
return Value(Jmin(num(q2_25200), num(({ const Value t43935[] = {Value(({ double t43937 = (num(get(i_25201, NM(78), SITE(27934))) - X_25199); Jmax(t43937, (X_25199 - num(({ const Value t43936 = get(i_25201, NM(76), SITE(27935)); truthy(t43936) ? t43936 : get(i_25201, NM(78), SITE(27936)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_263, undefined, t43935, uint32_t(3)); }))));
}
// skyline2 72868
Value f2817(Value K2_25732, Value zr_25733) { Globals& G = *now_; 
const Value t45024 = K2_25732; needObject(t45024); Value world_25734 = get(t45024, NM(150), SITE(28565)); Value sd_25735 = get(world_25734, NM(137), SITE(28566)); Value on13_25736 = ({ const Value t45025[] = {K2_25732, TX(2052)}; call(G.share3_2425, undefined, t45025, uint32_t(2)); }); Value towns2_25737 = ({ const Value t45026 = get(K2_25732, NM(218), SITE(28567)); ({ const Value t45027[] = {Value(function(w2818, "", 1, {}, 2))}; invoke(t45026, NM(53), SITE(28568), t45027, uint32_t(1)); }); }); Value great__25738 = ({ const Value t45028 = towns2_25737; ({ const Value t45029[] = {Value(function(w2819, "", 1, {K2_25732}, 2))}; invoke(t45028, NM(510), SITE(28569), t45029, uint32_t(1)); }); });
Value set__25740 = (equal(zr_25733, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_25733, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t45030(set__25740); t45030.next();) { const Value t45031 = listOf(t45030.now()); Value z_25748 = element(t45031, 0.0); Value G21_25749 = element(t45031, 1.0); Value lo_25750 = element(t45031, 2.0); Value hi_25751 = element(t45031, 3.0); Value w0_25752 = element(t45031, 4.0); Value w1_25753 = element(t45031, 5.0); Value p_25754 = element(t45031, 6.0);
{
double m3_25755 = ({ Value t45032 = get(K2_25732, NM(202), SITE(28570)); (num(t45032) / num(add(z_25748, get(K2_25732, NM(314), SITE(28571))))); }); Value xl_25756 = ({ const Value t45033 = K2_25732; ({ const Value t45034[] = {get(K2_25732, NM(78), SITE(28572)), z_25748}; invoke(t45033, NM(323), SITE(28573), t45034, uint32_t(2)); }); }); double a2_25757 = (std::floor((({ Value t45035 = get(K2_25732, NM(78), SITE(28574)); (num(t45035) - ((num(xl_25756) - num(get(get(K2_25732, NM(113), SITE(28575)), NM(7), SITE(28576)))) / m3_25755)); }) / num(G21_25749))) - 2.0); double b_25758 = (std::ceil((num(({ Value t45036 = get(K2_25732, NM(78), SITE(28577)); add(t45036, Value(((num(get(K2_25732, NM(327), SITE(28578))) - num(xl_25756)) / m3_25755))); })) / num(G21_25749))) + 1.0);
{ Box* g_25759 = box(Value(a2_25757));
for (bool t45037 = false;; t45037 = true) { if (t45037) { g_25759 = box(g_25759->v); (g_25759->v = Value((num(g_25759->v) + 1.0)));
 } if (!less(g_25759->v, Value(b_25758), 2)) break;
{
Value r_25760 = Value(function(w2823, "r", 1, {sd_25735, zr_25733, Value(reinterpret_cast<uint64_t>(g_25759), 0)}, 2)); double X_25761 = (num(({ Value t45038 = g_25759->v; add(t45038, Value((0.24 * num(f2823(Value(1.0), sd_25735, zr_25733, g_25759))))); })) * num(G21_25749)); Value W9_25762 = ({ const Value t45039[] = {w0_25752, w1_25753, f2823(Value(2.0), sd_25735, zr_25733, g_25759)}; call(G.mix3_261, undefined, t45039, uint32_t(3)); }); Value H6_25763 = ({ const Value t45040[] = {lo_25750, hi_25751, Value(Jpow(num(f2823(Value(3.0), sd_25735, zr_25733, g_25759)), 1.3))}; call(G.mix3_261, undefined, t45040, uint32_t(3)); });
if ((((less(f2823(Value(0.0), sd_25735, zr_25733, g_25759), p_25754, 1) || less(({ const Value t45041[] = {Value((X_25761 + (num(W9_25762) / 2.0)))}; call(on13_25736, undefined, t45041, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t45042 = towns2_25737; ({ const Value t45043[] = {Value(function(w2824, "", 1, {Value(X_25761), W9_25762}, 2))}; invoke(t45042, NM(56), SITE(28579), t45043, uint32_t(1)); }); }))) || !f2820(X_25761, W9_25762, z_25748, great__25738, K2_25732))) {
continue;
}
Value x_25764 = ({ const Value t45044 = K2_25732; ({ const Value t45045[] = {Value(X_25761), z_25748}; invoke(t45044, NM(323), SITE(28580), t45045, uint32_t(2)); }); }); Value y_25765 = add(({ const Value t45046 = K2_25732; ({ const Value t45047[] = {({ const Value t45048 = get(K2_25732, NM(79), SITE(28581)); ({ const Value t45049[] = {Value((X_25761 + (num(W9_25762) / 2.0))), z_25748}; invoke(t45048, NM(54), SITE(28582), t45049, uint32_t(2)); }); }), z_25748}; invoke(t45046, NM(324), SITE(28583), t45047, uint32_t(2)); }); }), Value(2.0));
if ((less(x_25764, add(get(K2_25732, NM(327), SITE(28584)), Value(20.0)), 1) || ({ Value t45050 = add(x_25764, Value((num(W9_25762) * m3_25755))); less(t45050, Value((num(get(get(K2_25732, NM(113), SITE(28585)), NM(7), SITE(28586))) - 20.0)), 0); }))) {
continue;
}
double s2_25766 = double(i32(num(add(Value((num(g_25759->v) * 13.0)), zr_25733))) & i32(1023.0));
(void)({ const Value t45051 = K2_25732; ({ const Value t45052[] = {glue({TX(1622), zr_25733, TX(129), g_25759->v}), x_25764, y_25765, Value(m3_25755), listed({Value((-2.0)), add(H6_25763, Value(6.0)), add(W9_25762, Value(3.0)), Value((equal(zr_25733, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2825, "", 2, {zr_25733, W9_25762, H6_25763, Value(s2_25766), world_25734, Value(X_25761), towns2_25737, G21_25749, Value(reinterpret_cast<uint64_t>(g_25759), 0), sd_25735}, 2)), Value(function(w2826, "", 1, {x_25764, y_25765, Value(m3_25755), z_25748, r_25760}, 2))}; invoke(t45051, NM(710), SITE(28587), t45052, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 72900
Value w2828(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_25776 = c.fn->held_()[0]; const Value H6_25777 = c.fn->held_()[1]; const double s2_25778 = num(c.fn->held_()[2]);  Value K3_25784 = c[0]; Value P16_25785 = c[1]; 
Value L5_25786 = get(K3_25784, NM(192), SITE(28625)); Value c2_25787 = get(K3_25784, NM(160), SITE(28626)); double a3_25788 = (num(W9_25776) * 0.1); double w2_25789 = (num(W9_25776) * 0.56); double b_25790 = 3.0; double h4_25791 = (num(H6_25777) - 1.0); Value C7_25792 = ({ const Value t45116[] = {K3_25784, Value(Jmod(s2_25778, 13.0)), Value(9.0)}; call(G.hue2_2445, undefined, t45116, uint32_t(3)); }); Value D10_25793 = ({ const Value t45117[] = {K3_25784, Value(Jmod((s2_25778 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2445, undefined, t45117, uint32_t(3)); }); double lum2_25794 = (0.3 + (0.7 * num(get(L5_25786, NM(224), SITE(28627)))));
(void)({ const Value t45118 = P16_25785; ({ const Value t45119[] = {Value(a3_25788), Value(b_25790), Value(w2_25789), Value(h4_25791), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t45118, NM(113), SITE(28628), t45119, uint32_t(5)); }); });
(void)({ const Value t45120 = c2_25787; invoke(t45120, NM(35), SITE(28629), nullptr, uint32_t(0)); });
(void)({ const Value t45121 = P16_25785; ({ const Value t45122[] = {listed({listed({Value((a3_25788 + 0.4)), Value((b_25790 + 0.4))}), listed({Value(((a3_25788 + w2_25789) - 0.4)), Value((b_25790 + 0.4))}), listed({Value(((a3_25788 + w2_25789) - 0.4)), Value(((b_25790 + h4_25791) - 0.4))}), listed({Value((a3_25788 + 0.4)), Value(((b_25790 + h4_25791) - 0.4))})})}; invoke(t45121, NM(274), SITE(28630), t45122, uint32_t(1)); }); });
(void)({ const Value t45123 = c2_25787; invoke(t45123, NM(317), SITE(28631), nullptr, uint32_t(0)); });
{ double e_25795 = 0.0;
for (; (e_25795 < 5.0); (e_25795 = (e_25795 + 1.0))) {
{
double u_25796 = (0.5 + (0.5 * std::sin(({ double t45126 = (({ Value t45125 = get(K3_25784, NM(154), SITE(28632)); (num(t45125) * (0.23 + (0.05 * e_25795))); }) + s2_25778); (t45126 + (e_25795 * 1.9)); })))); double v_25797 = (0.5 + (0.5 * std::sin((({ double t45127 = (num(get(K3_25784, NM(154), SITE(28633))) * 0.19); (t45127 + (e_25795 * 2.3)); }) + s2_25778)))); double R5_25798 = (h4_25791 * (0.5 + (0.16 * e_25795))); Value g_25799 = ({ const Value t45128 = c2_25787; ({ const Value t45129[] = {({ const Value t45130 = P16_25785; ({ const Value t45131[] = {Value((a3_25788 + (w2_25789 * u_25796)))}; invoke(t45130, NM(114), SITE(28634), t45131, uint32_t(1)); }); }), ({ const Value t45132 = P16_25785; ({ const Value t45133[] = {Value((b_25790 + (h4_25791 * v_25797)))}; invoke(t45132, NM(271), SITE(28635), t45133, uint32_t(1)); }); }), Value(0.0), ({ const Value t45134 = P16_25785; ({ const Value t45135[] = {Value((a3_25788 + (w2_25789 * u_25796)))}; invoke(t45134, NM(114), SITE(28636), t45135, uint32_t(1)); }); }), ({ const Value t45136 = P16_25785; ({ const Value t45137[] = {Value((b_25790 + (h4_25791 * v_25797)))}; invoke(t45136, NM(271), SITE(28637), t45137, uint32_t(1)); }); }), Value((R5_25798 * num(get(P16_25785, NM(265), SITE(28638)))))}; invoke(t45128, NM(44), SITE(28639), t45129, uint32_t(6)); }); });
(void)({ const Value t45138 = g_25799; ({ const Value t45139[] = {Value(0.0), ({ const Value t45140 = K3_25784; ({ const Value t45141[] = {(truthy(double(i32(e_25795) & i32(1.0))) ? C7_25792 : D10_25793), Value((0.8 * lum2_25794))}; invoke(t45140, NM(263), SITE(28640), t45141, uint32_t(2)); }); })}; invoke(t45138, NM(45), SITE(28641), t45139, uint32_t(2)); }); });
(void)({ const Value t45142 = g_25799; ({ const Value t45143[] = {Value(1.0), ({ const Value t45144 = K3_25784; ({ const Value t45145[] = {(truthy(double(i32(e_25795) & i32(1.0))) ? C7_25792 : D10_25793), Value(0.0)}; invoke(t45144, NM(263), SITE(28642), t45145, uint32_t(2)); }); })}; invoke(t45142, NM(45), SITE(28643), t45143, uint32_t(2)); }); });
(void)({ const Value t45146 = g_25799; set(c2_25787, NM(27), t45146, SITE(28644)); t45146; });
(void)({ const Value t45147 = c2_25787; ({ const Value t45148[] = {({ const Value t45149 = P16_25785; ({ const Value t45150[] = {Value(a3_25788)}; invoke(t45149, NM(114), SITE(28645), t45150, uint32_t(1)); }); }), ({ const Value t45151 = P16_25785; ({ const Value t45152[] = {Value((b_25790 + h4_25791))}; invoke(t45151, NM(271), SITE(28646), t45152, uint32_t(1)); }); }), Value((w2_25789 * num(get(P16_25785, NM(265), SITE(28647))))), Value((h4_25791 * num(get(P16_25785, NM(265), SITE(28648)))))}; invoke(t45147, NM(46), SITE(28649), t45148, uint32_t(4)); }); });
}
} }
(void)({ const Value t45153 = P16_25785; ({ const Value t45154[] = {element(listed({TX(2057), TX(2058), TX(2059), TX(2060), TX(2061), TX(2062)}), Jmod(s2_25778, 6.0)), Value((a3_25788 + (w2_25789 / 2.0))), Value((b_25790 + (h4_25791 * 0.34))), Value(Jmin((h4_25791 * 0.44), (w2_25789 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t45153, NM(39), SITE(28650), t45154, uint32_t(7)); }); });
(void)({ const Value t45155 = c2_25787; invoke(t45155, NM(40), SITE(28651), nullptr, uint32_t(0)); });
if (less(get(L5_25786, NM(224), SITE(28652)), Value(0.02), 1)) {
(void)({ const Value t45156[] = {K3_25784, ({ const Value t45157 = P16_25785; ({ const Value t45158[] = {Value((a3_25788 + (w2_25789 / 2.0)))}; invoke(t45157, NM(114), SITE(28653), t45158, uint32_t(1)); }); }), ({ const Value t45159 = P16_25785; ({ const Value t45160[] = {Value((b_25790 + (h4_25791 / 2.0)))}; invoke(t45159, NM(271), SITE(28654), t45160, uint32_t(1)); }); }), Value(((w2_25789 * 0.8) * num(get(P16_25785, NM(265), SITE(28655))))), C7_25792, Value((0.2 * num(get(L5_25786, NM(224), SITE(28656)))))}; call(G.glow2_2360, undefined, t45156, uint32_t(6)); });
}
return undefined;
}
// suburbFronts 73091
Value f2849(Value K2_25884) { Globals& G = *now_; 
Value L5_25885 = get(K2_25884, NM(192), SITE(28784));
(void)({ const Value t45424[] = {K2_25884, TX(2047), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2850, "", 7, {L5_25885}, 2))}; call(G.cells2_2457, undefined, t45424, uint32_t(6)); });
return undefined;
}
// function 80127
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const double X_26575 = num(c.fn->held_()[0]);  Value q2_26580 = c[0]; 
return Value(((equal(get(q2_26580, NM(57), SITE(29744)), TX(204)) && less(get(q2_26580, NM(139), SITE(29745)), Value(90.0), 0)) && ({ double t47009 = std::fabs(((X_26575 + 5.0) - num(get(q2_26580, NM(78), SITE(29746))))); less(Value(t47009), add(({ const Value t47008 = ({ Value t47007 = G.ROOM5_2661; element(t47007, get(q2_26580, NM(116), SITE(29747))); }); !t47008.none() ? t47008 : Value(16.0); }), Value(5.0)), 0); })));
}
// path4 80173
Value f2960(Value c2_26596, Value top3_26610, Value y12_26613) { 
(void)({ const Value t47138 = c2_26596; invoke(t47138, NM(180), SITE(29837), nullptr, uint32_t(0)); });
(void)({ const Value t47139 = c2_26596; ({ const Value t47140[] = {element(element(top3_26610, 0.0), 0.0), y12_26613}; invoke(t47139, NM(187), SITE(29838), t47140, uint32_t(2)); }); });
for (Walk t47141(top3_26610); t47141.next();) { const Value t47142 = listOf(t47141.now()); Value x_26630 = element(t47142, 0.0); Value y_26631 = element(t47142, 1.0);
(void)({ const Value t47143 = c2_26596; ({ const Value t47144[] = {x_26630, y_26631}; invoke(t47143, NM(186), SITE(29839), t47144, uint32_t(2)); }); });
}
(void)({ const Value t47145 = c2_26596; ({ const Value t47146[] = {element(({ const Value t47147 = top3_26610; ({ const Value t47148[] = {Value((-1.0))}; invoke(t47147, NM(54), SITE(29840), t47148, uint32_t(1)); }); }), 0.0), y12_26613}; invoke(t47145, NM(186), SITE(29841), t47146, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_26596; invoke(t47149, NM(185), SITE(29842), nullptr, uint32_t(0)); });
return undefined;
}
// function 81244
Value w3015(const Call& c) { (void)c;   const Value z_27046 = c.fn->held_()[0]; const double X_27059 = num(c.fn->held_()[1]);  Value q2_27064 = c[0]; 
return Value((((equal(get(q2_27064, NM(57), SITE(30373)), TX(204)) && less(get(q2_27064, NM(139), SITE(30374)), Value(55.0), 1)) && ({ Value t47982 = get(q2_27064, NM(139), SITE(30375)); less(t47982, add(z_27046, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27064, NM(78), SITE(30376))) - X_27059)) < 34.0)));
}
// water3 81917
Value f3046(Value K2_27296) { Globals& G = *now_; 
const Value t48413 = K2_27296; needObject(t48413); Value c2_27297 = get(t48413, NM(160), SITE(30617)); Value L5_27298 = get(t48413, NM(192), SITE(30618)); Value world_27299 = get(t48413, NM(150), SITE(30619)); Value PX_27300 = get(t48413, NM(323), SITE(30620)); Value PY_27301 = get(t48413, NM(324), SITE(30621)); Value css12_27302 = get(t48413, NM(263), SITE(30622)); Value mixc17_27303 = get(t48413, NM(264), SITE(30623)); Value tone3_27304 = get(t48413, NM(313), SITE(30624)); Value box11_27305 = get(t48413, NM(113), SITE(30625)); Value right2_27306 = get(t48413, NM(327), SITE(30626)); Value f3_27307 = get(t48413, NM(202), SITE(30627)); Value dz_27308 = get(t48413, NM(314), SITE(30628)); Value R5_27309 = get((less(({ Value t48417; t48417 = ({ const Value t48419 = get(({ Value t48418 = get(K2_27296, NM(400), SITE(30633)); element(t48418, get(K2_27296, NM(401), SITE(30634))); }), NM(464), SITE(30635)); if (t48419.none()) goto L48416; get(t48419, NM(465), SITE(30636)); }); L48416: t48417; }), Value(1.0), 1) ? ({ Value t48414 = get(K2_27296, NM(400), SITE(30629)); element(t48414, get(K2_27296, NM(401), SITE(30630))); }) : ({ Value t48415 = get(K2_27296, NM(400), SITE(30631)); element(t48415, get(K2_27296, NM(403), SITE(30632))); })), NM(464), SITE(30637)); Value top3_27310 = Value(array()); double step5_27311 = 8.0;
bool any2_27312 = false;
{ double i_27321 = std::floor((num(({ Value t48424 = get(K2_27296, NM(78), SITE(30638)); add(t48424, Value((({ double t48423 = ({ double t48422 = (num(get(box11_27305, NM(7), SITE(30639))) - 20.0); (t48422 - num(({ const Value t48421[] = {get(K2_27296, NM(78), SITE(30640)), Value(300.0)}; call(PX_27300, undefined, t48421, uint32_t(2)); }))); }); (t48423 * num(add(Value(300.0), dz_27308))); }) / num(f3_27307)))); })) / step5_27311)); Value x_27322 = Value((-9000000000.0));
for (; ({ Value t48425 = x_27322; less(t48425, add(right2_27306, Value(20.0)), 2); }); (i_27321 = (i_27321 + 1.0))) {
{
(void)(x_27322 = ({ const Value t48426[] = {Value((i_27321 * step5_27311)), Value(300.0)}; call(PX_27300, undefined, t48426, uint32_t(2)); }));
Value zf_27323 = Value(300.0);
{ double e_27324 = 0.0;
for (; (e_27324 < 2.0); (e_27324 = (e_27324 + 1.0))) {
(void)(zf_27323 = ({ const Value t48428[] = {world_27299, ({ Value t48432 = get(K2_27296, NM(78), SITE(30641)); add(t48432, Value((({ double t48431 = ({ Value t48430 = x_27322; (num(t48430) - num(({ const Value t48429[] = {get(K2_27296, NM(78), SITE(30642)), Value(30.0)}; call(PX_27300, undefined, t48429, uint32_t(2)); }))); }); (t48431 * num(add(zf_27323, dz_27308))); }) / num(f3_27307)))); })}; call(G.far2_549, undefined, t48428, uint32_t(2)); }));
} }
if (less(({ const Value t48433 = world_27299; ({ const Value t48434[] = {({ Value t48438 = get(K2_27296, NM(78), SITE(30643)); add(t48438, Value((({ double t48437 = ({ Value t48436 = x_27322; (num(t48436) - num(({ const Value t48435[] = {get(K2_27296, NM(78), SITE(30644)), Value(30.0)}; call(PX_27300, undefined, t48435, uint32_t(2)); }))); }); (t48437 * num(add(Value(120.0), dz_27308))); }) / num(f3_27307)))); })}; invoke(t48433, NM(42), SITE(30645), t48434, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_27323 = Value(78.0));
}
if (less(zf_27323, Value(84.0), 1)) {
(void)(any2_27312 = true);
}
(void)({ const Value t48439 = top3_27310; ({ const Value t48440[] = {listed({x_27322, ({ const Value t48441[] = {get(R5_27309, NM(465), SITE(30646)), zf_27323}; call(PY_27301, undefined, t48441, uint32_t(2)); })})}; invoke(t48439, NM(2), SITE(30647), t48440, uint32_t(1)); }); });
}
} }
if (!any2_27312) {
return undefined;
}
Value y12_27313 = ({ const Value t48442[] = {get(R5_27309, NM(465), SITE(30648)), Value(78.0)}; call(PY_27301, undefined, t48442, uint32_t(2)); }); double y02_27314 = num(({ const Value t48443 = global(NM(14), SITE(30649)); ({ Arr* t48444 = array(1); spread(t48444, ({ const Value t48445 = top3_27310; ({ const Value t48446[] = {Value(function(w3047, "", 1, {}, 2))}; invoke(t48445, NM(16), SITE(30650), t48446, uint32_t(1)); }); })); const Value t48444r = invoke(t48443, NM(252), SITE(30651), t48444->a, uint32_t(t48444->n)); keep(t48444); t48444r; }); })); Value g_27315 = ({ const Value t48447 = c2_27297; ({ const Value t48448[] = {Value(0.0), Value(y02_27314), Value(0.0), Value(Jmax(num(y12_27313), (y02_27314 + 4.0)))}; invoke(t48447, NM(295), SITE(30652), t48448, uint32_t(4)); }); }); Value wood5_27316 = ({ const Value t48449[] = {({ const Value t48450[] = {Value(500.0), ({ const Value t48451 = L5_27298; ({ const Value t48452[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t48451, NM(297), SITE(30653), t48452, uint32_t(1)); }); })}; call(tone3_27304, undefined, t48450, uint32_t(2)); }), get(L5_27298, NM(79), SITE(30654)), Value(0.3)}; call(mixc17_27303, undefined, t48449, uint32_t(3)); }); Value sky3_27317 = ({ const Value t48453[] = {get(L5_27298, NM(13), SITE(30655)), get(L5_27298, NM(303), SITE(30656)), Value(0.7)}; call(mixc17_27303, undefined, t48453, uint32_t(3)); }); Value deep4_27318 = ({ const Value t48454[] = {sky3_27317, ({ const Value t48455 = L5_27298; ({ const Value t48456[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t48455, NM(297), SITE(30657), t48456, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_27303, undefined, t48454, uint32_t(3)); });
(void)({ const Value t48457 = g_27315; ({ const Value t48458[] = {Value(0.0), ({ const Value t48459[] = {({ const Value t48460[] = {wood5_27316, deep4_27318, Value(0.3)}; call(mixc17_27303, undefined, t48460, uint32_t(3)); })}; call(css12_27302, undefined, t48459, uint32_t(1)); })}; invoke(t48457, NM(45), SITE(30658), t48458, uint32_t(2)); }); });
(void)({ const Value t48461 = g_27315; ({ const Value t48462[] = {Value(0.28), ({ const Value t48463[] = {({ const Value t48464[] = {wood5_27316, deep4_27318, Value(0.75)}; call(mixc17_27303, undefined, t48464, uint32_t(3)); })}; call(css12_27302, undefined, t48463, uint32_t(1)); })}; invoke(t48461, NM(45), SITE(30659), t48462, uint32_t(2)); }); });
(void)({ const Value t48465 = g_27315; ({ const Value t48466[] = {Value(0.7), ({ const Value t48467[] = {deep4_27318}; call(css12_27302, undefined, t48467, uint32_t(1)); })}; invoke(t48465, NM(45), SITE(30660), t48466, uint32_t(2)); }); });
(void)({ const Value t48468 = g_27315; ({ const Value t48469[] = {Value(1.0), ({ const Value t48470[] = {({ const Value t48471[] = {deep4_27318, get(L5_27298, NM(79), SITE(30661)), Value(0.3)}; call(mixc17_27303, undefined, t48471, uint32_t(3)); })}; call(css12_27302, undefined, t48470, uint32_t(1)); })}; invoke(t48468, NM(45), SITE(30662), t48469, uint32_t(2)); }); });
(void)f3048(c2_27297, top3_27310, y12_27313);
(void)({ const Value t48472 = g_27315; set(c2_27297, NM(27), t48472, SITE(30663)); t48472; });
(void)({ const Value t48473 = c2_27297; invoke(t48473, NM(182), SITE(30664), nullptr, uint32_t(0)); });
(void)f191(K2_27296, 0.7);
(void)({ const Value t48474 = c2_27297; invoke(t48474, NM(180), SITE(30665), nullptr, uint32_t(0)); });
(void)({ const Value t48475 = top3_27310; ({ const Value t48476[] = {Value(function(w3049, "", 2, {c2_27297}, 2))}; invoke(t48475, NM(21), SITE(30666), t48476, uint32_t(1)); }); });
(void)({ const Value t48479 = ({ const Value t48477[] = {({ const Value t48478[] = {get(K2_27296, NM(49), SITE(30667)), wood5_27316, Value(0.3)}; call(mixc17_27303, undefined, t48478, uint32_t(3)); }), Value(0.6)}; call(css12_27302, undefined, t48477, uint32_t(2)); }); set(c2_27297, NM(179), t48479, SITE(30668)); t48479; });
(void)({ const double t48480 = 0.9; set(c2_27297, NM(183), Value(t48480), SITE(30669)); t48480; });
(void)({ const Value t48481 = c2_27297; invoke(t48481, NM(184), SITE(30670), nullptr, uint32_t(0)); });
(void)({ const Value t48482 = c2_27297; invoke(t48482, NM(35), SITE(30671), nullptr, uint32_t(0)); });
(void)f3048(c2_27297, top3_27310, y12_27313);
(void)({ const Value t48483 = c2_27297; invoke(t48483, NM(317), SITE(30672), nullptr, uint32_t(0)); });
(void)({ const Value t48484[] = {K2_27296, made(SHAPE(511), {get(R5_27309, NM(465), SITE(30673)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6948, undefined, t48484, uint32_t(2)); });
(void)({ const Value t48485 = c2_27297; invoke(t48485, NM(180), SITE(30674), nullptr, uint32_t(0)); });
double T6_27320 = (num(get(K2_27296, NM(154), SITE(30675))) * 0.5);
for (Walk t48486(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t48486.next();) { Value zz_27331 = t48486.now();
{
double G21_27332 = (46.0 + (num(zz_27331) * 0.2)); double m3_27333 = (num(f3_27307) / num(add(zz_27331, dz_27308))); Value y_27334 = ({ const Value t48487[] = {get(R5_27309, NM(465), SITE(30676)), zz_27331}; call(PY_27301, undefined, t48487, uint32_t(2)); });
{ double i_27335 = (std::floor(((({ Value t48489 = get(K2_27296, NM(78), SITE(30677)); (num(t48489) - ((40.0 * num(zz_27331)) / 30.0)); }) - T6_27320) / G21_27332)) - 1.0);
for (; ({ double t48491 = i_27335; (t48491 <= (std::ceil(((num(({ Value t48490 = get(K2_27296, NM(78), SITE(30678)); add(t48490, Value(((60.0 * num(zz_27331)) / 30.0))); })) - T6_27320) / G21_27332)) + 1.0)); }); (i_27335 = (i_27335 + 1.0))) {
{
if (less(({ const Value t48492[] = {get(world_27299, NM(137), SITE(30679)), Value(1460.0), Value(i_27335), zz_27331}; call(G.hash_264, undefined, t48492, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_27336 = ((num(({ double t48494 = i_27335; add(Value(t48494), ({ const Value t48493[] = {get(world_27299, NM(137), SITE(30680)), Value(1461.0), Value(i_27335), zz_27331}; call(G.hash_264, undefined, t48493, uint32_t(4)); })); })) * G21_27332) + T6_27320); Value x_27337 = ({ const Value t48495[] = {Value(X_27336), zz_27331}; call(PX_27300, undefined, t48495, uint32_t(2)); }); double w_27338 = ((1.6 + (5.0 * num(({ const Value t48496[] = {get(world_27299, NM(137), SITE(30681)), Value(1462.0), Value(i_27335), zz_27331}; call(G.hash_264, undefined, t48496, uint32_t(4)); })))) * m3_27333);
if ((less(x_27337, Value((num(get(box11_27305, NM(7), SITE(30682))) - 60.0)), 0) || less(x_27337, add(right2_27306, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t48497 = c2_27297; ({ const Value t48498[] = {add(x_27337, Value(w_27338)), y_27334}; invoke(t48497, NM(187), SITE(30683), t48498, uint32_t(2)); }); });
(void)({ const Value t48499 = c2_27297; ({ const Value t48500[] = {x_27337, y_27334, Value(w_27338), Value(Jmax(0.9, (0.2 * m3_27333))), Value(0.0), Value(0.0), Value(G.TAU41_2696)}; invoke(t48499, NM(181), SITE(30684), t48500, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t48505 = ({ const Value t48501[] = {({ const Value t48502[] = {({ const Value t48503 = L5_27298; ({ const Value t48504[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t48503, NM(297), SITE(30685), t48504, uint32_t(1)); }); }), get(L5_27298, NM(79), SITE(30686)), Value(0.25)}; call(mixc17_27303, undefined, t48502, uint32_t(3)); }), Value(0.9)}; call(css12_27302, undefined, t48501, uint32_t(2)); }); set(c2_27297, NM(27), t48505, SITE(30687)); t48505; });
(void)({ const Value t48506 = c2_27297; invoke(t48506, NM(182), SITE(30688), nullptr, uint32_t(0)); });
(void)({ const Value t48507 = c2_27297; invoke(t48507, NM(40), SITE(30689), nullptr, uint32_t(0)); });
return undefined;
}
// X 86158
Value w3191(const Call& c) { (void)c;   const Value P15_28623 = c.fn->held_()[0]; const Value w_28629 = c.fn->held_()[1];  Value a2_28633 = c[0]; 
return ({ const Value t51356 = P15_28623; ({ const Value t51357[] = {add(a2_28633, Value((num(w_28629) / 2.0)))}; invoke(t51356, NM(114), SITE(32212), t51357, uint32_t(1)); }); });
}
// function 91974
Value w3250(const Call& c) { (void)c;   const double a2_29170 = num(c.fn->held_()[0]); const double w_29171 = num(c.fn->held_()[1]); const double top3_29169 = num(c.fn->held_()[2]);  Value e_29203 = c[0]; 
return listed({listed({Value(((a2_29170 + 1.0) + ((num(e_29203) * (w_29171 - 4.0)) / 4.0))), Value((top3_29169 + 0.3))}), listed({Value(((a2_29170 + 1.0) + ((num(e_29203) * (w_29171 - 4.0)) / 4.0))), Value((top3_29169 + 1.1))})});
}
// blackwater 92380
Value f3262(Value K2_29285, Value n3_29286, Value z_29287, Value i0_29288, Value N9_29289, Value dx_29290) { Globals& G = *now_; 
const Value t52647 = K2_29285; needObject(t52647); Value c2_29291 = get(t52647, NM(160), SITE(33008)); Value css12_29292 = get(t52647, NM(263), SITE(33009)); Value mixc17_29293 = get(t52647, NM(264), SITE(33010)); Value L5_29294 = get(t52647, NM(192), SITE(33011)); Value world_29295 = get(t52647, NM(150), SITE(33012)); Value PX_29296 = get(t52647, NM(323), SITE(33013)); Value PY_29297 = get(t52647, NM(324), SITE(33014)); Value land2_29298 = get(t52647, NM(79), SITE(33015)); Value f3_29299 = get(t52647, NM(202), SITE(33016)); Value dz_29300 = get(t52647, NM(314), SITE(33017)); Value G21_29301 = element(G.WET_3047, z_29287); double m3_29302 = (num(f3_29299) / num(add(z_29287, dz_29300))); double a2_29303 = (std::floor(((num(i0_29288) * num(dx_29290)) / num(G21_29301))) - 1.0); double b_29304 = (std::ceil(((num(add(i0_29288, N9_29289)) * num(dx_29290)) / num(G21_29301))) + 1.0); Value water5_29305 = ({ const Value t52648[] = {({ const Value t52649[] = {({ const Value t52650 = L5_29294; ({ const Value t52651[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t52650, NM(297), SITE(33018), t52651, uint32_t(1)); }); }), (truthy(get(L5_29294, NM(347), SITE(33022))) ? ({ const Value t52652[] = {get(L5_29294, NM(303), SITE(33019)), get(L5_29294, NM(13), SITE(33020)), Value(0.3)}; call(mixc17_29293, undefined, t52652, uint32_t(3)); }) : get(L5_29294, NM(303), SITE(33021))), Value(0.3)}; call(mixc17_29293, undefined, t52649, uint32_t(3)); }), get(L5_29294, NM(79), SITE(33023)), Value(0.2)}; call(mixc17_29293, undefined, t52648, uint32_t(3)); }); Value weed_29306 = ({ const Value t52653 = K2_29285; ({ const Value t52654[] = {z_29287, ({ const Value t52655 = L5_29294; ({ const Value t52656[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t52655, NM(297), SITE(33024), t52656, uint32_t(1)); }); })}; invoke(t52653, NM(313), SITE(33025), t52654, uint32_t(2)); }); }); double deep4_29307 = ({ Value t52659 = ({ const Value t52657[] = {Value(0.0), Value((num(z_29287) * 0.7))}; call(PY_29297, undefined, t52657, uint32_t(2)); }); (num(t52659) - num(({ const Value t52658[] = {Value(0.0), z_29287}; call(PY_29297, undefined, t52658, uint32_t(2)); }))); }); Value l_29308 = Value(array());
if (equal(z_29287, Value(68.0))) {
{
(void)f3260(K2_29285, water5_29305, weed_29306);
return undefined;
}
}
{ Box* i_29309 = box(Value(a2_29303));
for (bool t52660 = false;; t52660 = true) { if (t52660) { i_29309 = box(i_29309->v); (i_29309->v = Value((num(i_29309->v) + 1.0)));
 } if (!less(i_29309->v, Value(b_29304), 2)) break;
{

if (less(f3263(0.0, world_29295, n3_29286, i_29309), Value(0.84), 1)) {
continue;
}
double X_29311 = (num(({ Value t52661 = i_29309->v; add(t52661, f3263(1.0, world_29295, n3_29286, i_29309)); })) * num(G21_29301));
if (less(({ const Value t52662[] = {K2_29285, Value(X_29311), TX(2198)}; call(G.share6_3046, undefined, t52662, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_29312 = ((num(G21_29301) * (0.4 + (0.4 * num(f3263(2.0, world_29295, n3_29286, i_29309))))) * m3_29302);
if ((({ Value t52663 = f3264((-1.0), land2_29298, n3_29286, f3_29299, X_29311, w_29312, m3_29302, dx_29290); Value t52664 = f3264(0.0, land2_29298, n3_29286, f3_29299, X_29311, w_29312, m3_29302, dx_29290); Jmin(Jmin(num(t52663), num(t52664)), num(f3264(1.0, land2_29298, n3_29286, f3_29299, X_29311, w_29312, m3_29302, dx_29290))); }) < 1.0)) {
continue;
}
Value y_29314 = ({ const Value t52665[] = {f3264(0.0, land2_29298, n3_29286, f3_29299, X_29311, w_29312, m3_29302, dx_29290), z_29287}; call(PY_29297, undefined, t52665, uint32_t(2)); });
(void)({ const Value t52666 = l_29308; ({ const Value t52667[] = {listed({({ const Value t52668[] = {Value(X_29311), z_29287}; call(PX_29296, undefined, t52668, uint32_t(2)); }), add(y_29314, Value((deep4_29307 * (0.1 + (0.4 * num(f3263(3.0, world_29295, n3_29286, i_29309))))))), Value(w_29312), Value(Jmax(1.0, Jmin((deep4_29307 * 0.3), (w_29312 * 0.13)))), i_29309->v})}; invoke(t52666, NM(2), SITE(33026), t52667, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_29308, SITE(33027)))) {
return undefined;
}
(void)({ const Value t52669 = c2_29291; invoke(t52669, NM(180), SITE(33028), nullptr, uint32_t(0)); });
for (Walk t52670(l_29308); t52670.next();) { const Value t52671 = listOf(t52670.now()); Value x_29317 = element(t52671, 0.0); Value y_29318 = element(t52671, 1.0); Value w_29319 = element(t52671, 2.0); Value h4_29320 = element(t52671, 3.0);
{
(void)({ const Value t52672 = c2_29291; ({ const Value t52673[] = {add(x_29317, Value((num(w_29319) * 1.05))), y_29318}; invoke(t52672, NM(187), SITE(33029), t52673, uint32_t(2)); }); });
(void)({ const Value t52674 = c2_29291; ({ const Value t52675[] = {x_29317, Value((num(y_29318) - (num(h4_29320) * 0.1))), Value((num(w_29319) * 1.05)), Value((num(h4_29320) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t52674, NM(181), SITE(33030), t52675, uint32_t(7)); }); });
}
}
(void)({ const Value t52677 = ({ const Value t52676[] = {weed_29306}; call(css12_29292, undefined, t52676, uint32_t(1)); }); set(c2_29291, NM(27), t52677, SITE(33031)); t52677; });
(void)({ const Value t52678 = c2_29291; invoke(t52678, NM(182), SITE(33032), nullptr, uint32_t(0)); });
(void)({ const Value t52679 = c2_29291; invoke(t52679, NM(180), SITE(33033), nullptr, uint32_t(0)); });
for (Walk t52680(l_29308); t52680.next();) { const Value t52681 = listOf(t52680.now()); Value x_29321 = element(t52681, 0.0); Value y_29322 = element(t52681, 1.0); Value w_29323 = element(t52681, 2.0); Value h4_29324 = element(t52681, 3.0); Value i_29325 = element(t52681, 4.0);
{
(void)({ const Value t52682 = c2_29291; ({ const Value t52683[] = {add(x_29321, w_29323), y_29322}; invoke(t52682, NM(187), SITE(33034), t52683, uint32_t(2)); }); });
(void)({ const Value t52684 = c2_29291; ({ const Value t52685[] = {x_29321, y_29322, w_29323, h4_29324, Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t52684, NM(181), SITE(33035), t52685, uint32_t(7)); }); });
(void)({ const Value t52686 = c2_29291; ({ const Value t52687[] = {({ Value t52689 = add(x_29321, Value((num(w_29323) * (0.4 - num(({ const Value t52688[] = {i_29325, Value(3.0)}; call(G.hash_264, undefined, t52688, uint32_t(2)); })))))); add(t52689, Value((num(w_29323) * 0.6))); }), add(y_29322, Value((num(h4_29324) * 0.4)))}; invoke(t52686, NM(187), SITE(33036), t52687, uint32_t(2)); }); });
(void)({ const Value t52690 = c2_29291; ({ const Value t52691[] = {add(x_29321, Value((num(w_29323) * (0.4 - num(({ const Value t52692[] = {i_29325, Value(3.0)}; call(G.hash_264, undefined, t52692, uint32_t(2)); })))))), add(y_29322, Value((num(h4_29324) * 0.4))), Value((num(w_29323) * 0.6)), Value((num(h4_29324) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t52690, NM(181), SITE(33037), t52691, uint32_t(7)); }); });
}
}
(void)({ const Value t52694 = ({ const Value t52693[] = {water5_29305}; call(css12_29292, undefined, t52693, uint32_t(1)); }); set(c2_29291, NM(27), t52694, SITE(33038)); t52694; });
(void)({ const Value t52695 = c2_29291; invoke(t52695, NM(182), SITE(33039), nullptr, uint32_t(0)); });
if (less(get(L5_29294, NM(293), SITE(33040)), Value(0.05), 1)) {
{
(void)({ const Value t52696 = c2_29291; invoke(t52696, NM(180), SITE(33041), nullptr, uint32_t(0)); });
for (Walk t52697(l_29308); t52697.next();) { const Value t52698 = listOf(t52697.now()); Value x_29326 = element(t52698, 0.0); Value y_29327 = element(t52698, 1.0); Value w_29328 = element(t52698, 2.0); Value h4_29329 = element(t52698, 3.0); Value i_29330 = element(t52698, 4.0);
{ double e_29331 = 0.0;
for (; (e_29331 < 3.0); (e_29331 = (e_29331 + 1.0))) {
{
Value u_29332 = add(x_29326, Value(({ double t52701 = (num(w_29328) * 1.5); (t52701 * (num(({ const Value t52700[] = {i_29330, Value(e_29331), Value(5.0)}; call(G.hash_264, undefined, t52700, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t52702 = c2_29291; ({ const Value t52703[] = {u_29332, Value((num(y_29327) - (num(h4_29329) * 0.5))), Value((num(w_29328) * (0.12 + (0.2 * num(({ const Value t52704[] = {i_29330, Value(e_29331), Value(6.0)}; call(G.hash_264, undefined, t52704, uint32_t(3)); })))))), Value(0.8)}; invoke(t52702, NM(245), SITE(33042), t52703, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t52707 = ({ const Value t52705[] = {({ const Value t52706[] = {get(L5_29294, NM(303), SITE(33043)), G.WHITE19_3008, Value(0.3)}; call(mixc17_29293, undefined, t52706, uint32_t(3)); }), Value((0.26 * num(get(L5_29294, NM(293), SITE(33044)))))}; call(css12_29292, undefined, t52705, uint32_t(2)); }); set(c2_29291, NM(27), t52707, SITE(33045)); t52707; });
(void)({ const Value t52708 = c2_29291; invoke(t52708, NM(182), SITE(33046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// flush2 92473
Value f3272(Box* l_29397, Value run9_29396, Box* what_29398) { 
if (less(lengthOf(l_29397->v, SITE(33153)), Value(1.0), 1)) {
(void)({ const Value t52898 = run9_29396; ({ const Value t52899[] = {listed({what_29398->v, l_29397->v})}; invoke(t52898, NM(2), SITE(33154), t52899, uint32_t(1)); }); });
}
(void)(l_29397->v = Value(array()));
return undefined;
}
// lanterns 97313
Value f3351(Value K2_30062, Value Q6_30063, double z_30064) { Globals& G = *now_; 
const Value t54518 = K2_30062; needObject(t54518); Value c2_30065 = get(t54518, NM(160), SITE(34079)); double G_2_30066 = 11.0; double q2_30067 = ({ Value t54519 = add(Value(z_30064), get(K2_30062, NM(314), SITE(34080))); (num(t54519) / num(get(K2_30062, NM(202), SITE(34081)))); }); double x02_30068 = ({ Value t54523 = get(K2_30062, NM(78), SITE(34082)); (num(t54523) - (({ Value t54522 = ({ const Value t54520 = K2_30062; ({ const Value t54521[] = {get(K2_30062, NM(78), SITE(34083)), Value(z_30064)}; invoke(t54520, NM(323), SITE(34084), t54521, uint32_t(2)); }); }); (num(t54522) - num(get(get(K2_30062, NM(113), SITE(34085)), NM(7), SITE(34086)))); }) * q2_30067)); }); Value x12_30069 = ({ Value t54527 = get(K2_30062, NM(78), SITE(34087)); add(t54527, Value((({ Value t54526 = get(K2_30062, NM(327), SITE(34088)); (num(t54526) - num(({ const Value t54524 = K2_30062; ({ const Value t54525[] = {get(K2_30062, NM(78), SITE(34089)), Value(z_30064)}; invoke(t54524, NM(323), SITE(34090), t54525, uint32_t(2)); }); }))); }) * q2_30067))); }); double m3_30070 = (1.0 / q2_30067); Value C7_30071 = listed({G.WARM20_3156, G.ROSE_3158, G.AMBER_3160, G.TEAL_3159, G.WARM20_3156});
{ double i_30072 = std::floor((x02_30068 / G_2_30066));
for (; ({ double t54529 = i_30072; (t54529 <= std::ceil((num(x12_30069) / G_2_30066))); }); (i_30072 = (i_30072 + 1.0))) {
{
double a2_30073 = (i_30072 * G_2_30066); double b_30074 = (a2_30073 + G_2_30066);
if ((less(Value(a2_30073), add(({ const Value t54530 = Q6_30063; ({ const Value t54531[] = {Value(z_30064)}; invoke(t54530, NM(126), SITE(34091), t54531, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30074 > (num(({ const Value t54532 = Q6_30063; ({ const Value t54533[] = {Value(z_30064)}; invoke(t54532, NM(127), SITE(34092), t54533, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30075 = add(({ const Value t54534 = Q6_30063; ({ const Value t54535[] = {Value(a2_30073)}; invoke(t54534, NM(392), SITE(34093), t54535, uint32_t(1)); }); }), Value(0.3)); Value y_30076 = ({ const Value t54536 = K2_30062; ({ const Value t54537[] = {add(g_30075, Value(5.2)), Value(z_30064)}; invoke(t54536, NM(324), SITE(34094), t54537, uint32_t(2)); }); }); Value xa_30077 = ({ const Value t54538 = K2_30062; ({ const Value t54539[] = {Value(a2_30073), Value(z_30064)}; invoke(t54538, NM(323), SITE(34095), t54539, uint32_t(2)); }); }); Value xb_30078 = ({ const Value t54540 = K2_30062; ({ const Value t54541[] = {Value(b_30074), Value(z_30064)}; invoke(t54540, NM(323), SITE(34096), t54541, uint32_t(2)); }); });
(void)({ const Value t54546 = ({ const Value t54542 = K2_30062; ({ const Value t54543[] = {({ const Value t54544 = get(K2_30062, NM(192), SITE(34097)); ({ const Value t54545[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t54544, NM(297), SITE(34098), t54545, uint32_t(1)); }); }), Value(0.9)}; invoke(t54542, NM(263), SITE(34099), t54543, uint32_t(2)); }); }); set(c2_30065, NM(179), t54546, SITE(34100)); t54546; });
(void)({ const double t54547 = Jmax(1.0, (0.09 * m3_30070)); set(c2_30065, NM(183), Value(t54547), SITE(34101)); t54547; });
(void)({ const Value t54548 = c2_30065; invoke(t54548, NM(180), SITE(34102), nullptr, uint32_t(0)); });
(void)({ const Value t54549 = c2_30065; ({ const Value t54550[] = {xa_30077, ({ const Value t54551 = K2_30062; ({ const Value t54552[] = {g_30075, Value(z_30064)}; invoke(t54551, NM(324), SITE(34103), t54552, uint32_t(2)); }); })}; invoke(t54549, NM(187), SITE(34104), t54550, uint32_t(2)); }); });
(void)({ const Value t54553 = c2_30065; ({ const Value t54554[] = {xa_30077, Value((num(y_30076) - (0.1 * m3_30070)))}; invoke(t54553, NM(186), SITE(34105), t54554, uint32_t(2)); }); });
(void)({ const Value t54555 = c2_30065; invoke(t54555, NM(184), SITE(34106), nullptr, uint32_t(0)); });
(void)({ const double t54556 = 0.8; set(c2_30065, NM(183), Value(t54556), SITE(34107)); t54556; });
(void)({ const Value t54557 = c2_30065; invoke(t54557, NM(180), SITE(34108), nullptr, uint32_t(0)); });
(void)({ const Value t54558 = c2_30065; ({ const Value t54559[] = {xa_30077, y_30076}; invoke(t54558, NM(187), SITE(34109), t54559, uint32_t(2)); }); });
(void)({ const Value t54560 = c2_30065; ({ const Value t54561[] = {Value((num(add(xa_30077, xb_30078)) / 2.0)), add(y_30076, Value((2.0 * m3_30070))), xb_30078, y_30076}; invoke(t54560, NM(243), SITE(34110), t54561, uint32_t(4)); }); });
(void)({ const Value t54562 = c2_30065; invoke(t54562, NM(184), SITE(34111), nullptr, uint32_t(0)); });
{ double k_30079 = 1.0;
for (; (k_30079 < 9.0); (k_30079 = (k_30079 + 1.0))) {
{
double u_30080 = (k_30079 / 9.0); Value x_30081 = ({ const Value t54564[] = {xa_30077, xb_30078, Value(u_30080)}; call(G.mix3_261, undefined, t54564, uint32_t(3)); }); Value Y_30082 = add(add(y_30076, Value(((((((4.0 * m3_30070) * u_30080) * (1.0 - u_30080)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30070))); Value l_30083 = element(C7_30071, ((Jmod(({ double t54566 = k_30079; (t54566 + (i_30072 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t54565 = k_30079; (t54565 + (i_30072 * 3.0)); })), 5.0)));
(void)({ const Value t54573 = ({ const Value t54567 = K2_30062; ({ const Value t54568[] = {({ const Value t54569 = K2_30062; ({ const Value t54570[] = {({ const Value t54571 = get(K2_30062, NM(192), SITE(34112)); ({ const Value t54572[] = {l_30083}; invoke(t54571, NM(297), SITE(34113), t54572, uint32_t(1)); }); }), l_30083, get(get(K2_30062, NM(192), SITE(34114)), NM(224), SITE(34115))}; invoke(t54569, NM(264), SITE(34116), t54570, uint32_t(3)); }); })}; invoke(t54567, NM(263), SITE(34117), t54568, uint32_t(1)); }); }); set(c2_30065, NM(27), t54573, SITE(34118)); t54573; });
(void)({ const Value t54574 = c2_30065; invoke(t54574, NM(180), SITE(34119), nullptr, uint32_t(0)); });
(void)({ const Value t54575 = c2_30065; ({ const Value t54576[] = {x_30081, Y_30082, Value(Jmax(1.0, (0.13 * m3_30070))), Value(0.0), Value(G.TAU48_3174)}; invoke(t54575, NM(196), SITE(34120), t54576, uint32_t(5)); }); });
(void)({ const Value t54577 = c2_30065; invoke(t54577, NM(182), SITE(34121), nullptr, uint32_t(0)); });
if (truthy(({ const bool t54578 = less(get(get(K2_30062, NM(192), SITE(34122)), NM(224), SITE(34123)), Value(0.1), 1); !t54578 ? Value(t54578) : Value(Jmod(k_30079, 2.0)); }))) {
(void)({ const Value t54579[] = {K2_30062, x_30081, Y_30082, Value((1.1 * m3_30070)), l_30083, Value((0.5 * num(get(get(K2_30062, NM(192), SITE(34124)), NM(224), SITE(34125)))))}; call(G.glow3_2708, undefined, t54579, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 97994
Value w3416(const Call& c) { (void)c;   const double X_30532 = num(c.fn->held_()[0]); const Value K2_30444 = c.fn->held_()[1]; const Value Q6_30445 = c.fn->held_()[2]; const double z_30534 = num(c.fn->held_()[3]); const Value r_30531 = c.fn->held_()[4]; const Value busy3_30451 = c.fn->held_()[5];   
{ double e_30542 = 0.0;
for (; (e_30542 < 2.0); (e_30542 = (e_30542 + 1.0))) {
{
double x_30543 = ((X_30532 + (e_30542 * 3.0)) - 1.5);
(void)f3435(K2_30444, Q6_30445, x_30543, z_30534, less(({ const Value t55626[] = {Value((5.0 + e_30542))}; call(r_30531, undefined, t55626, uint32_t(1)); }), busy3_30451, 0));
}
} }
return undefined;
}
// function 98033
Value w3425(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const Value st6_30446 = c.fn->held_()[2];   
return f3439(K2_30444, Q6_30445, 40.4, get(st6_30446, NM(1719), SITE(34832)));
}
// G21 98727
Value f3500(Value X_31046, Value world_31032) { 
return ({ const Value t56973 = world_31032; ({ const Value t56974[] = {X_31046}; invoke(t56973, NM(42), SITE(35571), t56974, uint32_t(1)); }); });
}
// comet 99232
Value f3565(Value c2_31400, double w_31401) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_31402 = ({ const Value t57696 = G.tails_3270; ({ const Value t57697[] = {TX(252)}; invoke(t57696, NM(197), SITE(36084), t57697, uint32_t(1)); }); });
if (!truthy(el2_31402)) {
{
(void)(el2_31402 = ({ const Value t57698 = global(NM(5), SITE(36085)); ({ const Value t57699[] = {TX(19)}; invoke(t57698, NM(41), SITE(36086), t57699, uint32_t(1)); }); }));
(void)({ const double t57700 = 300.0; set(el2_31402, NM(29), Value(t57700), SITE(36087)); t57700; });
(void)({ const double t57701 = 110.0; set(el2_31402, NM(42), Value(t57701), SITE(36088)); t57701; });
Value g_31404 = ({ const Value t57702 = el2_31402; ({ const Value t57703[] = {TX(20)}; invoke(t57702, NM(43), SITE(36089), t57703, uint32_t(1)); }); });
Value im_31405 = ({ Value t57705; t57705 = ({ const Value t57706 = g_31404; if (t57706.none()) goto L57704; const Value t57707 = get(t57706, NM(829), SITE(36090)); if (t57707.none()) goto L57704; ({ const Value t57708[] = {Value(300.0), Value(110.0)}; call(t57707, t57706, t57708, uint32_t(2)); }); }); L57704: t57705; });
if (!truthy(({ Value t57710; t57710 = ({ const Value t57711 = im_31405; if (t57711.none()) goto L57709; get(t57711, NM(596), SITE(36091)); }); L57709: t57710; }))) {
return undefined;
}
{ double j_31406 = 0.0;
for (; (j_31406 < 110.0); (j_31406 = (j_31406 + 1.0))) {
{ double i_31407 = 0.0;
for (; (i_31407 < 300.0); (i_31407 = (i_31407 + 1.0))) {
{
double u_31408 = ((i_31407 - 14.0) / 286.0); double v_31409 = (j_31406 - 55.0); double o_31410 = (({ double t57714 = (j_31406 * 300.0); (t57714 + i_31407); }) * 4.0);
Box* R5_31411 = box(Value(0.0)); Box* G21_31412 = box(Value(0.0)); Box* B13_31413 = box(Value(0.0));

if ((u_31408 > 0.0)) {
{
(void)f3566(((-6.0) * u_31408), (1.3 + (8.0 * u_31408)), (0.75 * Jpow((1.0 - u_31408), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_31409, u_31408, R5_31411, G21_31412, B13_31413);
(void)f3566(((9.0 * u_31408) + ((24.0 * u_31408) * u_31408)), (1.8 + (21.0 * u_31408)), (0.62 * Jpow((1.0 - u_31408), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_31409, u_31408, R5_31411, G21_31412, B13_31413);
}
}
double r_31415 = Jhypot((i_31407 - 14.0), v_31409);
double h5_31416 = ((1.25 * std::exp((-Jpow((r_31415 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_31415) / 7.0))) * Jmax(0.0, (1.0 - (r_31415 / 14.0)))));
(void)(R5_31411->v = add(R5_31411->v, Value((236.0 * h5_31416))));
(void)(G21_31412->v = add(G21_31412->v, Value((248.0 * h5_31416))));
(void)(B13_31413->v = add(B13_31413->v, Value((255.0 * h5_31416))));
double a2_31417 = Jmin(1.0, (({ Value t57715 = R5_31411->v; Value t57716 = G21_31412->v; Jmax(Jmax(num(t57715), num(t57716)), num(B13_31413->v)); }) / 255.0));
(void)({ Value t57718 = get(im_31405, NM(596), SITE(36092)); ({ const double t57717 = (truthy(a2_31417) ? (num(R5_31411->v) / a2_31417) : 0.0); put(t57718, Value(o_31410), Value(t57717)); t57717; }); });
(void)({ Value t57720 = get(im_31405, NM(596), SITE(36093)); ({ const double t57719 = (truthy(a2_31417) ? (num(G21_31412->v) / a2_31417) : 0.0); put(t57720, Value((o_31410 + 1.0)), Value(t57719)); t57719; }); });
(void)({ Value t57722 = get(im_31405, NM(596), SITE(36094)); ({ const double t57721 = (truthy(a2_31417) ? (num(B13_31413->v) / a2_31417) : 0.0); put(t57722, Value((o_31410 + 2.0)), Value(t57721)); t57721; }); });
(void)({ const double t57723 = (255.0 * a2_31417); put(get(im_31405, NM(596), SITE(36095)), Value((o_31410 + 3.0)), Value(t57723)); t57723; });
}
} }
} }
(void)({ const Value t57724 = g_31404; ({ const Value t57725[] = {im_31405, Value(0.0), Value(0.0)}; invoke(t57724, NM(602), SITE(36096), t57725, uint32_t(3)); }); });
(void)({ const Value t57726 = G.tails_3270; ({ const Value t57727[] = {TX(252), el2_31402}; invoke(t57726, NM(200), SITE(36097), t57727, uint32_t(2)); }); });
}
}
(void)({ const bool t57728 = true; set(c2_31400, NM(1217), Value(t57728), SITE(36098)); t57728; });
double h4_31403 = (w_31401 * 0.5);
(void)({ const Value t57729 = c2_31400; ({ const Value t57730[] = {el2_31402, Value((((-w_31401) * 14.0) / 300.0)), Value((((-h4_31403) * 55.0) / 110.0)), Value(w_31401), Value(((h4_31403 * 0.74) / 0.74))}; invoke(t57729, NM(47), SITE(36099), t57730, uint32_t(5)); }); });
return undefined;
}
// heaven3 99338
Value f3569(Value E2_31455) { Globals& G = *now_; 
const Value t57782 = E2_31455; needObject(t57782); Value w_31456 = get(t57782, NM(150), SITE(36123)); Value s2_31457 = get(t57782, NM(78), SITE(36124)); Value c2_31458 = get(t57782, NM(160), SITE(36125)); Value L5_31459 = get(t57782, NM(192), SITE(36126)); Value box11_31460 = get(t57782, NM(113), SITE(36127)); Value right2_31461 = get(t57782, NM(327), SITE(36128)); Value yh_31462 = get(t57782, NM(814), SITE(36129)); Value turn7_31463 = get(t57782, NM(391), SITE(36130)); Value f3_31464 = get(t57782, NM(202), SITE(36131)); Value time_31465 = get(t57782, NM(154), SITE(36132)); double view10_31466 = (num(({ const Value t57783 = w_31456; ({ const Value t57784[] = {s2_31457}; invoke(t57783, NM(455), SITE(36133), t57784, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_31467 = (num(f3_31464) / 444.0); double near14_31468 = M_PI;
if (less(get(L5_31459, NM(352), SITE(36134)), Value(0.02), 1)) {
{
Value el2_31474 = f3567(get(w_31456, NM(137), SITE(36135))); double px3_31475 = (truthy(get(get(E2_31455, NM(152), SITE(36138)), NM(15), SITE(36139))) ? Jmin((M_PI * 0.99), (((num(right2_31461) - num(get(box11_31460, NM(7), SITE(36136)))) / 2.0) / num(f3_31464))) : std::atan((((num(right2_31461) - num(get(box11_31460, NM(7), SITE(36137)))) / 2.0) / num(f3_31464)))); double top3_31476 = std::atan(((num(yh_31462) - num(get(box11_31460, NM(8), SITE(36140)))) / num(f3_31464)));
if (truthy(el2_31474)) {
{
double X02_31477 = ({ double t57785 = Jmod((Jmod(((view10_31466 - px3_31475) / G.TAU50_3258), 1.0) + 1.0), 1.0); (t57785 * G.NW_3272); }); double W9_31478 = ({ double t57786 = ((2.0 * px3_31475) / G.TAU50_3258); (t57786 * G.NW_3272); }); double y02_31479 = Jmax(0.0, ((0.5 - (top3_31476 / 2.2)) * G.NH_3273)); double y12_31480 = (0.5 * G.NH_3273); double one9_31481 = Jmin(W9_31478, (G.NW_3272 - X02_31477)); double cut3_31482 = ((one9_31481 / W9_31478) * (num(right2_31461) - num(get(box11_31460, NM(7), SITE(36141)))));
(void)({ const double t57787 = (0.8 * num(get(L5_31459, NM(352), SITE(36142)))); set(c2_31458, NM(30), Value(t57787), SITE(36143)); t57787; });
(void)({ const Value t57788 = TX(642); set(c2_31458, NM(238), t57788, SITE(36144)); t57788; });
(void)({ const bool t57789 = true; set(c2_31458, NM(1217), Value(t57789), SITE(36145)); t57789; });
(void)({ const Value t57790 = c2_31458; ({ const Value t57791[] = {el2_31474, Value(X02_31477), Value(y02_31479), Value(one9_31481), Value((y12_31480 - y02_31479)), get(box11_31460, NM(7), SITE(36146)), get(box11_31460, NM(8), SITE(36147)), Value(cut3_31482), Value((num(yh_31462) - num(get(box11_31460, NM(8), SITE(36148)))))}; invoke(t57790, NM(47), SITE(36149), t57791, uint32_t(9)); }); });
if ((one9_31481 < (W9_31478 - 0.01))) {
(void)({ const Value t57792 = c2_31458; ({ const Value t57793[] = {el2_31474, Value(0.0), Value(y02_31479), Value((W9_31478 - one9_31481)), Value((y12_31480 - y02_31479)), add(get(box11_31460, NM(7), SITE(36150)), Value(cut3_31482)), get(box11_31460, NM(8), SITE(36151)), Value(((num(right2_31461) - num(get(box11_31460, NM(7), SITE(36152)))) - cut3_31482)), Value((num(yh_31462) - num(get(box11_31460, NM(8), SITE(36153)))))}; invoke(t57792, NM(47), SITE(36154), t57793, uint32_t(9)); }); });
}
(void)({ const double t57794 = 1.0; set(c2_31458, NM(30), Value(t57794), SITE(36155)); t57794; });
(void)({ const Value t57795 = TX(110); set(c2_31458, NM(238), t57795, SITE(36156)); t57795; });
}
}
}
}
{
double sway2_31483 = ({ double t57798 = ({ double t57796 = ((num(get(get(E2_31455, NM(152), SITE(36157)), NM(153), SITE(36158))) / 24.0) / 27.3); (t57796 * G.TAU50_3258); }); (t57798 + (6.0 * num(({ const Value t57797[] = {get(w_31456, NM(137), SITE(36159)), Value(1.0)}; call(G.hash_264, undefined, t57797, uint32_t(2)); })))); }); double az_31484 = (f3570((near14_31468 + (0.06 * std::sin(sway2_31483))), MISSING, view10_31466) - 0.1); double el2_31485 = (0.245 + (0.035 * std::cos(sway2_31483))); Value p_31486 = ({ const Value t57799[] = {Value(az_31484), Value(el2_31485)}; call(turn7_31463, undefined, t57799, uint32_t(2)); }); double r_31487 = (19.0 * big4_31467);
if (truthy(p_31486)) {
{
Value sun_31488 = get(get(E2_31455, NM(347), SITE(36160)), NM(292), SITE(36161)); Value li_31489 = f3562(made(SHAPE(573), {made(SHAPE(574), {({ Obj* t57800 = object(2); copyInto(t57800, sun_31488); t57800->put(NM(353), Value((view10_31466 + (1.35 * std::atan((1.5 * ({ double t57803 = (num(get(sun_31488, NM(353), SITE(36162))) - view10_31466); (t57803 - ({ double t57802 = G.TAU50_3258; (t57802 * Jround(({ double t57801 = (num(get(sun_31488, NM(353), SITE(36163))) - view10_31466); (t57801 / G.TAU50_3258); }))); })); }))))))); Value{t57800}; })})}), az_31484, el2_31485, undefined);
(void)({ const double t57804 = Jmax(0.2, num(element(li_31489, 1.0))); put(li_31489, Value(1.0), Value(t57804)); t57804; });
(void)({ Value t57807 = glue({TX(2299), Value(Jround((r_31487 * 4.0))), TX(348), ({ const Value t57805 = element(li_31489, 0.0); ({ const Value t57806[] = {Value(2.0)}; invoke(t57805, NM(195), SITE(36164), t57806, uint32_t(1)); }); }), TX(348), element(li_31489, 1.0)}); Value t57808 = element(p_31486, 0.0); Value t57809 = element(p_31486, 1.0); f3561(E2_31455, t57807, t57808, t57809, (56.0 * big4_31467), (56.0 * big4_31467), 1.0, Value(function(w3571, "", 1, {Value(r_31487), li_31489}, 2))); });
}
}
}
Value C7_31470 = f3559(w_31456, s2_31457);
if (truthy(C7_31470)) {
{
double az_31492 = f3570((near14_31468 + ({ double t57810 = (less(f3572(2.0, C7_31470), Value(0.5), 0) ? (-1.0) : 1.0); (t57810 * (0.5 + (0.4 * num(f3572(3.0, C7_31470))))); })), MISSING, view10_31466); double el2_31493 = (0.26 + (0.1 * num(f3572(4.0, C7_31470)))); Value p_31494 = ({ const Value t57811[] = {Value(az_31492), Value(el2_31493)}; call(turn7_31463, undefined, t57811, uint32_t(2)); }); Value q2_31495 = ({ const Value t57812[] = {get(get(get(E2_31455, NM(347), SITE(36165)), NM(292), SITE(36166)), NM(353), SITE(36167)), get(get(get(E2_31455, NM(347), SITE(36168)), NM(292), SITE(36169)), NM(350), SITE(36170))}; call(turn7_31463, undefined, t57812, uint32_t(2)); }); const Value t57813 = listOf(f3562(E2_31455, az_31492, el2_31493, undefined)); Value a2_31496 = element(t57813, 0.0);
if (truthy(p_31494)) {
{
Value away3_31498 = (truthy(q2_31495) ? Value(({ double t57816 = ({ Value t57814 = element(p_31494, 1.0); (num(t57814) - num(element(q2_31495, 1.0))); }); std::atan2(t57816, ({ Value t57815 = element(p_31494, 0.0); (num(t57815) - num(element(q2_31495, 0.0))); })); })) : add(a2_31496, Value(M_PI)));
{
double x_31500 = std::cos(num(away3_31498)); double y_31501 = std::sin(num(away3_31498)); double low9_31502 = 0.42;
if ((y_31501 > low9_31502)) {
(void)(away3_31498 = Value((((x_31500 < 0.0) || ((x_31500 == 0.0) && less(f3572(7.0, C7_31470), Value(0.5), 0))) ? (M_PI - std::asin(low9_31502)) : std::asin(low9_31502))));
}
}
(void)({ const Value t57817 = c2_31458; invoke(t57817, NM(35), SITE(36171), nullptr, uint32_t(0)); });
(void)({ const Value t57818 = c2_31458; ({ const Value t57819[] = {element(p_31494, 0.0), element(p_31494, 1.0)}; invoke(t57818, NM(201), SITE(36172), t57819, uint32_t(2)); }); });
(void)({ const Value t57820 = c2_31458; ({ const Value t57821[] = {away3_31498}; invoke(t57820, NM(629), SITE(36173), t57821, uint32_t(1)); }); });
double W9_31499 = ((110.0 + (70.0 * num(f3572(5.0, C7_31470)))) * big4_31467);
(void)({ const Value t57823 = ({ const Value t57822[] = {Value(0.7), Value(1.0), get(L5_31459, NM(352), SITE(36174))}; call(G.mix3_261, undefined, t57822, uint32_t(3)); }); set(c2_31458, NM(30), t57823, SITE(36175)); t57823; });
if (less(f3572(6.0, C7_31470), Value(0.5), 0)) {
(void)({ const Value t57824 = c2_31458; ({ const Value t57825[] = {Value(1.0), Value((-1.0))}; invoke(t57824, NM(176), SITE(36176), t57825, uint32_t(2)); }); });
}
(void)f3565(c2_31458, W9_31499);
(void)({ const Value t57826 = c2_31458; invoke(t57826, NM(40), SITE(36177), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3573(E2_31455, view10_31466, turn7_31463, big4_31467);
return undefined;
}
Value w3569(const Call& c) { (void)c;  return Value(f3569(c[0])); }
// door4 102030
Value f3684(double x_32397, double y_32398, Value P15_32373, Value dark5_32384, Value warm16_32386, Value L5_32379, Value K2_32372) { Globals& G = *now_; if (missing(y_32398)) y_32398 = 0.0; 
(void)({ const Value t59830 = P15_32373; ({ const Value t59831[] = {Value((x_32397 - 1.2)), Value(y_32398), Value(2.4), Value(2.9), dark5_32384}; invoke(t59830, NM(113), SITE(37352), t59831, uint32_t(5)); }); });
(void)({ const Value t59832 = P15_32373; ({ const Value t59833[] = {Value((x_32397 - 0.8)), Value((y_32398 + 0.1)), Value(1.6), Value(2.4), warm16_32386}; invoke(t59832, NM(113), SITE(37353), t59833, uint32_t(5)); }); });
if (less(get(L5_32379, NM(224), SITE(37354)), Value(0.02), 1)) {
(void)({ const Value t59834[] = {K2_32372, ({ const Value t59835 = P15_32373; ({ const Value t59836[] = {Value(x_32397)}; invoke(t59835, NM(114), SITE(37355), t59836, uint32_t(1)); }); }), ({ const Value t59837 = P15_32373; ({ const Value t59838[] = {Value((y_32398 + 1.6))}; invoke(t59837, NM(271), SITE(37356), t59838, uint32_t(1)); }); }), Value((3.4 * num(get(P15_32373, NM(265), SITE(37357))))), G.WARM23_3359, Value((0.5 * num(get(L5_32379, NM(224), SITE(37358)))))}; call(G.glow3_2708, undefined, t59834, uint32_t(6)); });
}
return undefined;
}
// townhouse_ 104006
Value f3792(Value K2_33257, Value P15_33258, Value a2_33259, Value w_33260, Value s2_33261, Value X_33262) { Globals& G = *now_; 
const Value t61781 = K2_33257; needObject(t61781); Value L5_33263 = get(t61781, NM(192), SITE(38400)); Value f3_33264 = ({ const Value t61782[] = {K2_33257}; call(G.near6_2704, undefined, t61782, uint32_t(1)); }); double fl_33266 = (2.0 + (less(f3793(1.0, s2_33261), Value(0.4), 0) ? 1.0 : 0.0)); double h4_33267 = 2.85; double top3_33268 = (fl_33266 * h4_33267); Value ti_33269 = ({ Value t61783 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t61783, double(i32((num(f3793(2.0, s2_33261)) * 6.0)) | i32(0.0))); }); Value tile2_33270 = ({ const Value t61784[] = {({ Value t61785 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t61785, double(i32((num(f3793(3.0, s2_33261)) * 3.0)) | i32(0.0))); })}; call(f3_33264, undefined, t61784, uint32_t(1)); });
(void)({ const Value t61786[] = {K2_33257, P15_33258, X_33262, add(a2_33259, Value(0.25)), Value((num(w_33260) - 0.5)), Value(top3_33268), Value(G.FZ_3489), Value(8.0), ({ const Value t61787[] = {({ const Value t61788 = ti_33269; ({ const Value t61789[] = {Value(function(w3794, "", 1, {}, 2))}; invoke(t61788, NM(16), SITE(38401), t61789, uint32_t(1)); }); })}; call(f3_33264, undefined, t61787, uint32_t(1)); })}; call(G.flank2_3497, undefined, t61786, uint32_t(9)); });
(void)({ const Value t61790 = P15_33258; ({ const Value t61791[] = {add(a2_33259, Value(0.25)), Value(0.0), Value((num(w_33260) - 0.5)), Value(top3_33268), ({ const Value t61792[] = {ti_33269}; call(f3_33264, undefined, t61792, uint32_t(1)); })}; invoke(t61790, NM(113), SITE(38402), t61791, uint32_t(5)); }); });
if (less(f3793(4.0, s2_33261), Value(0.5), 0)) {
(void)({ const Value t61793 = P15_33258; ({ const Value t61794[] = {add(a2_33259, Value(0.25)), Value(0.0), Value((num(w_33260) - 0.5)), Value(h4_33267), ({ const Value t61795[] = {({ const Value t61796 = ti_33269; ({ const Value t61797[] = {Value(function(w3795, "", 1, {}, 2))}; invoke(t61796, NM(16), SITE(38403), t61797, uint32_t(1)); }); })}; call(f3_33264, undefined, t61795, uint32_t(1)); })}; invoke(t61793, NM(113), SITE(38404), t61794, uint32_t(5)); }); });
}
(void)({ const Value t61798[] = {K2_33257, P15_33258, add(a2_33259, Value(0.6)), Value(h4_33267), Value((num(w_33260) - 1.2)), Value(((fl_33266 - 1.0) * h4_33267)), Value(2.0), Value((fl_33266 - 1.0)), s2_33261, made(SHAPE(603), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3443, undefined, t61798, uint32_t(10)); });
(void)({ const Value t61799 = P15_33258; ({ const Value t61800[] = {add(a2_33259, Value((num(w_33260) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t61801[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_33264, undefined, t61801, uint32_t(1)); })}; invoke(t61799, NM(113), SITE(38405), t61800, uint32_t(5)); }); });
(void)({ const Value t61802 = P15_33258; ({ const Value t61803[] = {add(add(a2_33259, Value((num(w_33260) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t61804[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_33264, undefined, t61804, uint32_t(1)); })}; invoke(t61802, NM(113), SITE(38406), t61803, uint32_t(5)); }); });
(void)({ const Value t61805 = P15_33258; ({ const Value t61806[] = {add(a2_33259, Value(0.5)), Value(0.0), Value((num(w_33260) * 0.42)), Value(2.2), ({ const Value t61807[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_33264, undefined, t61807, uint32_t(1)); })}; invoke(t61805, NM(113), SITE(38407), t61806, uint32_t(5)); }); });
double y_33271 = (h4_33267 + 0.2);
if (less(f3793(5.0, s2_33261), Value(0.7), 0)) {
{
(void)({ const Value t61808 = P15_33258; ({ const Value t61809[] = {add(a2_33259, Value(0.5)), Value(y_33271), Value((num(w_33260) - 1.0)), Value(0.85), ({ const Value t61810[] = {({ const Value t61811 = ti_33269; ({ const Value t61812[] = {Value(function(w3796, "", 1, {}, 2))}; invoke(t61811, NM(16), SITE(38408), t61812, uint32_t(1)); }); })}; call(f3_33264, undefined, t61810, uint32_t(1)); })}; invoke(t61808, NM(113), SITE(38409), t61809, uint32_t(5)); }); });
if (((less(get(get(K2_33257, NM(151), SITE(38410)), NM(134), SITE(38411)), Value(0.05), 0) && less(get(L5_33263, NM(293), SITE(38412)), Value(0.4), 1)) && less(f3793(6.0, s2_33261), Value(0.7), 0))) {
{
{ double e_33276 = 0.0;
for (; (e_33276 < 5.0); (e_33276 = (e_33276 + 1.0))) {
if (less(({ const Value t61814[] = {s2_33261, Value(e_33276), Value(8.0)}; call(G.hash_264, undefined, t61814, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t61815 = P15_33258; ({ const Value t61816[] = {({ Value t61818 = add(a2_33259, Value(0.8)); add(t61818, Value((({ double t61817 = e_33276; (t61817 * (num(w_33260) - 1.8)); }) / 5.0))); }), Value((y_33271 + 0.55)), Value(0.5), Value(0.9), ({ const Value t61819[] = {({ Value t61821 = G.BAND_3423; element(t61821, double(i32((num(({ const Value t61820[] = {s2_33261, Value(e_33276), Value(9.0)}; call(G.hash_264, undefined, t61820, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33264, undefined, t61819, uint32_t(1)); }), Value(false)}; invoke(t61815, NM(113), SITE(38413), t61816, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3793(7.0, s2_33261), Value(0.7), 0)) {
(void)({ const Value t61822[] = {K2_33257, P15_33258, add(a2_33259, Value((num(w_33260) / 2.0))), Value((num(w_33260) - 0.5)), Value(top3_33268), Value(1.7), tile2_33270, made(SHAPE(611), {(less(f3793(8.0, s2_33261), Value(0.5), 0) ? TX(190) : TX(195)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3445, undefined, t61822, uint32_t(8)); });
} else {
(void)({ const Value t61823 = P15_33258; ({ const Value t61824[] = {add(a2_33259, Value(0.15)), Value(top3_33268), Value((num(w_33260) - 0.3)), Value(0.6), ({ const Value t61825[] = {({ const Value t61826 = ti_33269; ({ const Value t61827[] = {Value(function(w3797, "", 1, {}, 2))}; invoke(t61826, NM(16), SITE(38414), t61827, uint32_t(1)); }); })}; call(f3_33264, undefined, t61825, uint32_t(1)); })}; invoke(t61823, NM(113), SITE(38415), t61824, uint32_t(5)); }); });
}
if (less(({ const Value t61828[] = {K2_33257}; call(G.eve3_3436, undefined, t61828, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61829[] = {K2_33257, P15_33258, listed({listed({add(add(a2_33259, Value((num(w_33260) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3417, ({ const Value t61830[] = {K2_33257, f3793(9.0, s2_33261), Value(0.3)}; call(G.windows2_3437, undefined, t61830, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2763, undefined, t61829, uint32_t(6)); });
}
return undefined;
}
Value w3792(const Call& c) { (void)c;  return Value(f3792(c[0], c[1], c[2], c[3], c[4], c[5])); }
// bed2 104353
Value f3832(Value K2_33529, Value o_33530) { Globals& G = *now_; 
const Value t62469 = K2_33529; needObject(t62469); Value c2_33531 = get(t62469, NM(160), SITE(38699)); Value L5_33532 = get(t62469, NM(192), SITE(38700)); Value css12_33533 = get(t62469, NM(263), SITE(38701)); Value PX_33534 = get(t62469, NM(323), SITE(38702)); Value PY_33535 = get(t62469, NM(324), SITE(38703)); Value world_33536 = get(t62469, NM(150), SITE(38704)); const Value t62470 = o_33530; needObject(t62470); Value X02_33537 = get(t62470, NM(148), SITE(38705)); Value M7_33538 = get(t62470, NM(1379), SITE(38706)); Value dX_33539 = get(t62470, NM(1377), SITE(38707)); Value a2_33540 = X02_33537; Value b_33541 = add(X02_33537, Value((num(M7_33538) * num(dX_33539)))); Value d_33542 = ({ const Value t62471[] = {K2_33529}; call(G.dayOf2_3424, undefined, t62471, uint32_t(1)); }); double pink_33543 = ({ Value t62474 = ({ const Value t62472[] = {d_33542, Value(104.0), Value(114.0)}; call(G.ease_263, undefined, t62472, uint32_t(3)); }); (num(t62474) * (1.0 - num(({ const Value t62473[] = {d_33542, Value(134.0), Value(146.0)}; call(G.ease_263, undefined, t62473, uint32_t(3)); })))); }); Value leaf4_33544 = ({ const Value t62475 = K2_33529; ({ const Value t62476[] = {({ const Value t62477 = K2_33529; ({ const Value t62478[] = {({ const Value t62479 = L5_33532; ({ const Value t62480[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t62479, NM(297), SITE(38708), t62480, uint32_t(1)); }); }), Value(0.9)}; invoke(t62477, NM(310), SITE(38709), t62478, uint32_t(2)); }); }), get(L5_33532, NM(79), SITE(38710)), Value(0.1)}; invoke(t62475, NM(264), SITE(38711), t62476, uint32_t(3)); }); }); Value stone3_33545 = ({ const Value t62481 = K2_33529; ({ const Value t62482[] = {({ const Value t62483 = K2_33529; ({ const Value t62484[] = {({ const Value t62485 = L5_33532; ({ const Value t62486[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t62485, NM(297), SITE(38712), t62486, uint32_t(1)); }); }), Value(0.5)}; invoke(t62483, NM(310), SITE(38713), t62484, uint32_t(2)); }); }), get(L5_33532, NM(79), SITE(38714)), Value(0.14)}; invoke(t62481, NM(264), SITE(38715), t62482, uint32_t(3)); }); }); double al_33546 = (1.0 - num(({ const Value t62487[] = {get(K2_33529, NM(398), SITE(38716)), Value(1.2), Value(2.6)}; call(G.ease_263, undefined, t62487, uint32_t(3)); })));

{ double i_33551 = (std::floor((num(a2_33540) / num(get(G.TUB2_3527, NM(330), SITE(38717))))) - 1.0);
for (; less(Value(({ double t62489 = i_33551; (t62489 * num(get(G.TUB2_3527, NM(330), SITE(38718)))); })), b_33541, 0); (i_33551 = (i_33551 + 1.0))) {
{
double p_33552 = ({ double t62492 = ({ double t62491 = i_33551; (t62491 + (0.5 * num(({ const Value t62490[] = {get(world_33536, NM(137), SITE(38719)), Value(4745.0), Value(i_33551)}; call(G.hash_264, undefined, t62490, uint32_t(3)); })))); }); (t62492 * num(get(G.TUB2_3527, NM(330), SITE(38720)))); }); Value q2_33553 = add(Value(p_33552), get(G.TUB2_3527, NM(96), SITE(38721)));
if (((less(q2_33553, Value((num(a2_33540) - 6.0)), 0) || (Jmod(p_33552, 70.0) > 52.0)) || !truthy(f3833(p_33552, q2_33553, K2_33529)))) {
continue;
}
const Value t62493 = G.TUB2_3527; needObject(t62493); Value z0_33557 = get(t62493, NM(140), SITE(38722)); Value z1_33558 = get(t62493, NM(354), SITE(38723)); Value h4_33559 = get(t62493, NM(203), SITE(38724));
if (({ Value t62494 = element(f3836(Value(p_33552), z0_33557, h4_33559, PX_33534, PY_33535, world_33536), 1.0); less(t62494, get(K2_33529, NM(321), SITE(38725)), 1); })) {
continue;
}
(void)({ Value t62496 = listed({f3836(Value(p_33552), z0_33557, h4_33559, PX_33534, PY_33535, world_33536), f3836(q2_33553, z0_33557, h4_33559, PX_33534, PY_33535, world_33536), f3836(q2_33553, z1_33558, h4_33559, PX_33534, PY_33535, world_33536), f3836(Value(p_33552), z1_33558, h4_33559, PX_33534, PY_33535, world_33536)}); f3837(t62496, ({ const Value t62495[] = {stone3_33545}; call(css12_33533, undefined, t62495, uint32_t(1)); }), c2_33531); });
(void)({ Value t62500 = listed({f3836(Value(p_33552), z1_33558, h4_33559, PX_33534, PY_33535, world_33536), f3836(q2_33553, z1_33558, h4_33559, PX_33534, PY_33535, world_33536), f3836(q2_33553, z1_33558, Value(0.0), PX_33534, PY_33535, world_33536), f3836(Value(p_33552), z1_33558, Value(0.0), PX_33534, PY_33535, world_33536)}); f3837(t62500, ({ const Value t62497[] = {({ const Value t62498 = K2_33529; ({ const Value t62499[] = {stone3_33545, G.BLACK21_3419, Value(0.2)}; invoke(t62498, NM(264), SITE(38726), t62499, uint32_t(3)); }); })}; call(css12_33533, undefined, t62497, uint32_t(1)); }), c2_33531); });
(void)({ Value t62506 = listed({f3836(Value((p_33552 + 0.3)), Value((num(z0_33557) - 0.3)), h4_33559, PX_33534, PY_33535, world_33536), ({ double t62501 = (num(q2_33553) - 0.3); f3836(Value(t62501), Value((num(z0_33557) - 0.3)), h4_33559, PX_33534, PY_33535, world_33536); }), ({ double t62502 = (num(q2_33553) - 0.3); f3836(Value(t62502), add(z1_33558, Value(0.3)), h4_33559, PX_33534, PY_33535, world_33536); }), f3836(Value((p_33552 + 0.3)), add(z1_33558, Value(0.3)), h4_33559, PX_33534, PY_33535, world_33536)}); f3837(t62506, ({ const Value t62503[] = {({ const Value t62504 = K2_33529; ({ const Value t62505[] = {leaf4_33544, G.BLACK21_3419, Value(0.22)}; invoke(t62504, NM(264), SITE(38727), t62505, uint32_t(3)); }); })}; call(css12_33533, undefined, t62503, uint32_t(1)); }), c2_33531); });
for (Walk t62507(listed({Value(22.0), Value(21.0), Value(20.2)})); t62507.next();) { Value zz_33568 = t62507.now();
{
double m3_33569 = ({ Value t62508 = get(K2_33529, NM(202), SITE(38728)); (num(t62508) / num(add(zz_33568, get(K2_33529, NM(314), SITE(38729))))); });
for (Walk t62509(listed({Value(0.0), Value(1.0)})); t62509.next();) { Value two10_33570 = t62509.now();
{
(void)({ const Value t62510 = c2_33531; invoke(t62510, NM(180), SITE(38730), nullptr, uint32_t(0)); });
{ double e_33571 = 0.0;
for (; (e_33571 < 9.0); (e_33571 = (e_33571 + 1.0))) {
{
Value r_33572 = ({ const Value t62512[] = {get(world_33536, NM(137), SITE(38731)), Value(double(i32((4780.0 + (num(zz_33568) * 5.0))) | i32(0.0))), Value(({ double t62513 = (i_33551 * 9.0); (t62513 + e_33571); }))}; call(G.hash_264, undefined, t62512, uint32_t(3)); });
if (!equal(Value(double(less(r_33572, Value(0.5), 0))), two10_33570)) {
continue;
}
double X_33573 = ((p_33552 + 0.8) + (({ double t62514 = e_33571; (t62514 * (num(get(G.TUB2_3527, NM(96), SITE(38732))) - 1.6)); }) / 8.0)); const Value t62515 = listOf(f3836(Value(X_33573), zz_33568, Value((num(h4_33559) - 0.05)), PX_33534, PY_33535, world_33536)); Value x_33574 = element(t62515, 0.0); Value y_33575 = element(t62515, 1.0); double w_33576 = ((0.62 + (0.1 * num(r_33572))) * m3_33569); double H6_33577 = ((0.5 + (0.14 * num(r_33572))) * m3_33569);
(void)({ const Value t62516 = c2_33531; ({ const Value t62517[] = {Value((num(x_33574) - w_33576)), y_33575}; invoke(t62516, NM(187), SITE(38733), t62517, uint32_t(2)); }); });
(void)({ const Value t62518 = c2_33531; ({ const Value t62519[] = {Value((num(x_33574) - (w_33576 * 1.02))), Value((num(y_33575) - (H6_33577 * 0.9))), Value((num(x_33574) - (w_33576 * 0.5))), Value((num(y_33575) - (H6_33577 * 1.05))), add(x_33574, Value((w_33576 * 0.1))), Value((num(y_33575) - H6_33577))}; invoke(t62518, NM(244), SITE(38734), t62519, uint32_t(6)); }); });
(void)({ const Value t62520 = c2_33531; ({ const Value t62521[] = {add(x_33574, Value((w_33576 * 0.7))), Value((num(y_33575) - (H6_33577 * 0.98))), add(x_33574, Value((w_33576 * 1.04))), Value((num(y_33575) - (H6_33577 * 0.6))), add(x_33574, Value(w_33576)), y_33575}; invoke(t62520, NM(244), SITE(38735), t62521, uint32_t(6)); }); });
(void)({ const Value t62522 = c2_33531; invoke(t62522, NM(185), SITE(38736), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62526 = ({ const Value t62523[] = {(truthy(two10_33570) ? ({ const Value t62524 = K2_33529; ({ const Value t62525[] = {leaf4_33544, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_33532, NM(293), SITE(38737)))))}; invoke(t62524, NM(264), SITE(38738), t62525, uint32_t(3)); }); }) : leaf4_33544), Value(((al_33546 < 0.02) ? 0.8 : (0.8 + (0.2 * al_33546))))}; call(css12_33533, undefined, t62523, uint32_t(2)); }); set(c2_33531, NM(27), t62526, SITE(38739)); t62526; });
(void)({ const Value t62527 = c2_33531; invoke(t62527, NM(182), SITE(38740), nullptr, uint32_t(0)); });
}
}
if ((pink_33543 > 0.05)) {
{
(void)({ const Value t62528 = c2_33531; invoke(t62528, NM(180), SITE(38741), nullptr, uint32_t(0)); });
{ double e_33578 = 0.0;
for (; (e_33578 < 26.0); (e_33578 = (e_33578 + 1.0))) {
{
if (less(({ const Value t62530[] = {get(world_33536, NM(137), SITE(38742)), Value((4750.0 + e_33578)), Value(i_33551)}; call(G.hash_264, undefined, t62530, uint32_t(3)); }), Value((0.8 * pink_33543)), 1)) {
continue;
}
const Value t62536 = listOf(({ double t62535 = ((p_33552 + 0.5) + ({ double t62533 = (num(get(G.TUB2_3527, NM(96), SITE(38743))) - 1.0); (t62533 * num(({ const Value t62531[] = {get(world_33536, NM(137), SITE(38744)), Value((4760.0 + e_33578)), Value(double(i32(({ double t62532 = i_33551; (t62532 + (num(zz_33568) * 7.0)); })) | i32(0.0)))}; call(G.hash_264, undefined, t62531, uint32_t(3)); }))); })); f3836(Value(t62535), zz_33568, add(h4_33559, Value((0.4 * num(({ const Value t62534[] = {get(world_33536, NM(137), SITE(38745)), Value((4770.0 + e_33578)), Value(i_33551)}; call(G.hash_264, undefined, t62534, uint32_t(3)); }))))), PX_33534, PY_33535, world_33536); })); Value x_33579 = element(t62536, 0.0); Value y_33580 = element(t62536, 1.0); double R5_33581 = Jmax(1.1, (0.07 * m3_33569));
(void)({ const Value t62537 = c2_33531; ({ const Value t62538[] = {Value(({ double t62539 = (num(x_33579) - R5_33581); (t62539 - ((num(get(K2_33529, NM(398), SITE(38746))) * m3_33569) * 0.3)); })), Value((num(y_33580) - R5_33581)), Value(((2.0 * R5_33581) + ((num(get(K2_33529, NM(398), SITE(38747))) * m3_33569) * 0.6))), Value((2.0 * R5_33581))}; invoke(t62537, NM(245), SITE(38748), t62538, uint32_t(4)); }); });
}
} }
(void)({ const Value t62545 = ({ const Value t62540[] = {({ const Value t62541 = K2_33529; ({ const Value t62542[] = {({ const Value t62543 = L5_33532; ({ const Value t62544[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t62543, NM(297), SITE(38749), t62544, uint32_t(1)); }); }), get(L5_33532, NM(79), SITE(38750)), Value(0.1)}; invoke(t62541, NM(264), SITE(38751), t62542, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_33529, NM(398), SITE(38752))))))}; call(css12_33533, undefined, t62540, uint32_t(2)); }); set(c2_33531, NM(27), t62545, SITE(38753)); t62545; });
(void)({ const Value t62546 = c2_33531; invoke(t62546, NM(182), SITE(38754), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// landmark2 104468
Value f3852(Value K2_33639) { Globals& G = *now_; 
Value q2_33640 = ({ const Value t62703[] = {K2_33639, get(K2_33639, NM(78), SITE(38863))}; call(G.lookAt2_3493, undefined, t62703, uint32_t(2)); });
if ((((!truthy(q2_33640) || !equal(get(q2_33640, NM(122), SITE(38864)), TX(676))) || (std::fabs(({ Value t62704 = get(q2_33640, NM(433), SITE(38865)); (num(t62704) - num(get(K2_33639, NM(78), SITE(38866)))); })) > 70.0)) || !truthy(G.hall2_3529))) {
return undefined;
}
(void)({ const Value t62705[] = {K2_33639, get(q2_33640, NM(433), SITE(38867))}; call(G.hall2_3529, undefined, t62705, uint32_t(2)); });
return undefined;
}
// function 104968
Value w3885(const Call& c) { Globals& G = *now_; (void)c;   const double a2_33876 = num(c.fn->held_()[0]); const Value st6_33880 = c.fn->held_()[1]; const Value P15_33875 = c.fn->held_()[2]; const Value K2_33874 = c.fn->held_()[3]; const Value f3_33879 = c.fn->held_()[4];  Value q2_33881 = c[0]; Value e_33882 = c[1]; 
double x_33883 = ((a2_33876 + 1.44) + (num(e_33882) * 0.46)); bool on13_33884 = equal(st6_33880, e_33882);
(void)({ const Value t63432 = P15_33875; ({ const Value t63433[] = {Value(x_33883), Value(5.53), Value(0.16), (on13_33884 ? ({ const Value t63434 = K2_33874; ({ const Value t63435[] = {q2_33881}; invoke(t63434, NM(263), SITE(39189), t63435, uint32_t(1)); }); }) : ({ const Value t63436[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_33879, undefined, t63436, uint32_t(1)); })), Value(false)}; invoke(t63432, NM(262), SITE(39190), t63433, uint32_t(5)); }); });
if (on13_33884) {
(void)({ const Value t63437[] = {K2_33874, ({ const Value t63438 = P15_33875; ({ const Value t63439[] = {Value(x_33883)}; invoke(t63438, NM(114), SITE(39191), t63439, uint32_t(1)); }); }), ({ const Value t63440 = P15_33875; ({ const Value t63441[] = {Value(5.53)}; invoke(t63440, NM(271), SITE(39192), t63441, uint32_t(1)); }); }), Value((1.5 * num(get(P15_33875, NM(265), SITE(39193))))), q2_33881, Value((0.25 + (0.4 * num(({ const Value t63442[] = {K2_33874}; call(G.eve3_3436, undefined, t63442, uint32_t(1)); })))))}; call(G.glow3_2708, undefined, t63437, uint32_t(6)); });
}
return undefined;
}
// one9 106704
Value f3950(double X2_34453, double s3_34454, bool still12_34445, Value u_34446, Value look7_34441, bool dress9_34432, Value t_34427, Value K2_34426, double z_34449, Value d_34431, double dir_34444) { Globals& G = *now_; 
Value w_34455 = (still12_34445 ? ({ 0.0; undefined; }) : ({ Value t65083 = ({ const Value t65081[] = {u_34446}; call(G.step3_3587, undefined, t65081, uint32_t(1)); }); add(t65083, Value((num(({ const Value t65082[] = {Value(s3_34454), Value(79.0)}; call(G.hash_264, undefined, t65082, uint32_t(2)); })) * 3.0))); })); bool town2_34456 = ((equal(look7_34441, TX(2424)) || equal(look7_34441, TX(189))) || equal(look7_34441, TX(2341)));
if (((town2_34456 && dress9_34432) && ({ Value t65085 = ({ const Value t65084[] = {Value(s3_34454), Value(80.0)}; call(G.hash_264, undefined, t65084, uint32_t(2)); }); less(t65085, Value(((equal(look7_34441, TX(189)) && less(t_34427, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t65090 = ({ const Value t65086[] = {Value(s3_34454), Value(997.0)}; call(G.mod2_3490, undefined, t65086, uint32_t(2)); }); f3947(K2_34426, Value(X2_34453), Value(z_34449), t65090, made(SHAPE(636), {Value((equal(look7_34441, TX(189)) || less(({ const Value t65087 = G.WHEN_3429; ({ const Value t65088[] = {d_34431}; invoke(t65087, NM(1760), SITE(40005), t65088, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_34444), w_34455, Value(0.94), Value((less(({ const Value t65089[] = {Value(s3_34454), Value(81.0)}; call(G.hash_264, undefined, t65089, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_34457 = (((equal(look7_34441, TX(676)) || equal(look7_34441, TX(2340))) || equal(look7_34441, TX(2052))) && less(({ const Value t65091[] = {Value(s3_34454), Value(82.0)}; call(G.hash_264, undefined, t65091, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t65092 = K2_34426; ({ const Value t65093[] = {Value(X2_34453), Value(z_34449), ({ Obj* t65094 = object(7); copyInto(t65094, ({ const Value t65095 = K2_34426; ({ const Value t65096[] = {({ const Value t65097[] = {Value(s3_34454), Value(9973.0)}; call(G.mod2_3490, undefined, t65097, uint32_t(2)); })}; invoke(t65095, NM(379), SITE(40006), t65096, uint32_t(1)); }); })); t65094->put(NM(145), Value(dir_34444)); t65094->put(NM(142), w_34455); t65094->put(NM(144), (still12_34445 ? (less(({ const Value t65098[] = {Value(s3_34454), Value(83.0)}; call(G.hash_264, undefined, t65098, uint32_t(2)); }), Value(0.6), 0) ? TX(68) : TX(70)) : ({ 0.0; undefined; }))); t65094->put(NM(164), Value((0.95 + (0.08 * num(({ const Value t65099[] = {Value(s3_34454), Value(84.0)}; call(G.hash_264, undefined, t65099, uint32_t(2)); })))))); t65094->put(NM(58), (less(({ const Value t65100[] = {Value(s3_34454), Value(85.0)}; call(G.hash_264, undefined, t65100, uint32_t(2)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); copyInto(t65094, (suit2_34457 ? made(SHAPE(235), {((less(d_34431, Value(150.0), 1) && less(d_34431, Value(272.0), 0)) ? TX(2489) : TX(2490)), TX(2491), ({ 0.0; undefined; })}) : Value(object()))); Value{t65094}; })}; invoke(t65092, NM(157), SITE(40007), t65093, uint32_t(3)); }); });
return undefined;
}
// function 110567
Value w4114(const Call& c) { (void)c;     Value e_35763 = c[0]; 
return Value((truthy(get(get(e_35763, NM(1157), SITE(41402)), NM(1714), SITE(41403))) ? 0.75 : 0.25));
}
// W9 111495
Value f4216(double o0_36330, double h0_36331, Value o1_36332, double h1_36333, double h22_36334, double h32_36335, Value c2_36336, Value L5_36281, Value p_36326, Value out10_36282) { 
return ({ const Value t68127 = L5_36281; ({ const Value t68128[] = {f4205(p_36326, Value(o0_36330), h0_36331, out10_36282), f4205(p_36326, o1_36332, h1_36333, out10_36282), f4205(p_36326, o1_36332, h22_36334, out10_36282), f4205(p_36326, Value(o0_36330), h32_36335, out10_36282), c2_36336, Value(3.0)}; invoke(t68127, NM(1437), SITE(42030), t68128, uint32_t(6)); }); });
}
// function 114789
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37639 = c.fn->held_()[0];  Value s2_37651 = c[0]; 
return Value((((({ Value t70376 = ({ const Value t70375[] = {get(q2_37639, NM(255), SITE(43394)), get(q2_37639, NM(256), SITE(43395)), Value((num(get(s2_37651, NM(255), SITE(43396))) - 0.3)), add(get(s2_37651, NM(256), SITE(43397)), Value(0.3))}; call(G.cross4_3961, undefined, t70375, uint32_t(4)); }); less(t70376, Value((0.55 * num(get(q2_37639, NM(4), SITE(43398))))), 1); }) && ({ Value t70377 = get(q2_37639, NM(257), SITE(43399)); less(t70377, add((truthy(get(s2_37651, NM(279), SITE(43403))) ? get(get(s2_37651, NM(279), SITE(43400)), NM(258), SITE(43401)) : get(s2_37651, NM(258), SITE(43402))), Value(0.45)), 0); })) && ({ Value t70378 = get(q2_37639, NM(257), SITE(43404)); less(t70378, Value((num(get(s2_37651, NM(257), SITE(43405))) - 0.3)), 1); })) && !truthy(get(s2_37651, NM(670), SITE(43406)))));
}
// function 114963
Value w4371(const Call& c) { (void)c;     Value s2_37718 = c[0]; 
return listed({get(s2_37718, NM(257), SITE(43591)), (truthy(get(s2_37718, NM(279), SITE(43595))) ? get(get(s2_37718, NM(279), SITE(43592)), NM(258), SITE(43593)) : get(s2_37718, NM(258), SITE(43594)))});
}
// function 115423
Value w4457(const Call& c) { (void)c;   const Value sx_38098 = c.fn->held_()[0]; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_38057 = c.fn->held_()[3]; const Value y02_38055 = c.fn->held_()[4]; const Value dy_38056 = c.fn->held_()[5];  Value a2_38117 = c[0]; Value y_38118 = c[1]; Value b_38119 = c[2]; 
return listed({Value((((less(sx_38098, Value(0.0), 1) ? (num(b_38119) - num(B13_37841->v)) : (num(add(B13_37841->v, D10_37842->v)) - num(b_38119))) / num(D10_37842->v)) * num(nc_38057))), Value(((num(y_38118) - num(y02_38055)) / num(dy_38056)))});
}
// yy 115461
Value f4466(Value v_38180, Value xx_38170, Value t_38157, Value ax0_38164) { Globals& G = *now_; 
return ({ const Value t71236[] = {Value(f4465(xx_38170, true, t_38157)), get(t_38157, NM(258), SITE(44196)), Value(({ double t71238 = (num(v_38180) - num(xx_38170)); (t71238 / ({ const double t71237 = (num(ax0_38164) - num(xx_38170)); truthy(t71237) ? t71237 : 1.0; })); }))}; call(G.mix3_261, undefined, t71236, uint32_t(3)); });
}
// P15 117326
Value f4630(double u_39131, double v_39132, Value F7_39042, double W9_39122, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { Globals& G = *now_; 
return ({ double t73170 = (num(F7_39042) - 0.03); double t73171 = ((G.EL2_4056 - 0.7) + (u_39131 * W9_39122)); f4632(Value(t73170), Value(t73171), Value((f4629(u_39131) + v_39132)), out10_39027, cache2_39032, sc_39025, S03_39029); });
}
// function 121177
Value w4783(const Call& c) { (void)c;     Value v_40123 = c[0]; Value i_40124 = c[1]; 
return (truthy(v_40123) ? i_40124 : Value((-1.0)));
}
// function 121508
Value w4846(const Call& c) { (void)c;   const Value c2_40411 = c.fn->held_()[0]; const double x_40463 = num(c.fn->held_()[1]); const double tw_40408 = num(c.fn->held_()[2]); const double kE_40410 = num(c.fn->held_()[3]); const double y_40464 = num(c.fn->held_()[4]); const double th2_40409 = num(c.fn->held_()[5]);  const Value t75801 = listOf(c[0]); Value a2_40476 = element(t75801, 0.0); Value b_40477 = element(t75801, 1.0); Value i_40478 = c[1]; 
return ({ const Value t75802 = c2_40411; const Value t75803 = element(t75802, (truthy(i_40478) ? TX(116) : TX(117))); ({ const Value t75804[] = {Value(f4843(a2_40476, x_40463, tw_40408, kE_40410)), Value(f4844(b_40477, y_40464, th2_40409, kE_40410))}; call(t75803, t75802, t75804, uint32_t(2)); }); });
}
// ink3 122089
bool f4962(double x_41131, double y_41132, Value d_41125, double sideY_40407, double kS_40406, double S37_40398) { 
return less(element(d_41125, ((((Jround(((sideY_40407 - 3.0) - (y_41132 * kS_40406))) * S37_40398) + Jround(((3.0 * kS_40406) + (x_41131 * kS_40406)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// feet 122266
Value w5003(const Call& c) { (void)c;   const Value feet4_40415 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1];  Value l_41388 = restArgs(c, 0); 
for (Walk t76425(l_41388); t76425.next();) { const Value t76426 = listOf(t76425.now()); Value x_41389 = element(t76426, 0.0); Value z_41390 = element(t76426, 1.0); Value b_41391 = element(t76426, 2.0);
(void)({ const Value t76427 = feet4_40415; ({ const Value t76428[] = {listed({Value(((num(x_41389) - (num(len3_40404) / 2.0)) / 100.0)), Value((num(z_41390) / 100.0)), Value((num(b_41391) / 100.0))})}; invoke(t76427, NM(2), SITE(47492), t76428, uint32_t(1)); }); });
}
return undefined;
}
// function 123529
Value w5050(const Call& c) { (void)c;   const Value q2_41560 = c.fn->held_()[0]; const Value P15_41568 = c.fn->held_()[1];   
return ({ Value t76881; t76881 = ({ const Value t76882 = q2_41560; const Value t76883 = get(t76882, NM(838), SITE(47721)); if (t76883.none()) goto L76880; ({ const Value t76884[] = {P15_41568}; call(t76883, t76882, t76884, uint32_t(1)); }); }); L76880: t76881; });
}
// function 125160
Value w5062(const Call& c) { Globals& G = *now_; (void)c;   const double o_41616 = num(c.fn->held_()[0]); const Value P15_41615 = c.fn->held_()[1];  const Value t77032 = listOf(c[0]); Value y_41618 = element(t77032, 0.0); Value r_41619 = element(t77032, 1.0); Value n3_41620 = element(t77032, 2.0); Value j_41621 = c[1]; 
{ double i_41622 = 0.0;
for (; less(Value(i_41622), n3_41620, 0); (i_41622 = (i_41622 + 1.0))) {
{
double h4_41623 = (Jmod((({ double t77034 = (i_41622 * 37.0); (t77034 + (num(j_41621) * 53.0)); }) + (o_41616 * 11.0)), 17.0) / 17.0); double w_41624 = (equal(n3_41620, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t77035[] = {P15_41615, add(({ const Value t77036[] = {Value((-w_41624)), Value(w_41624), Value(({ double t77037 = i_41622; (t77037 / (num(n3_41620) - 1.0)); }))}; call(G.I_4221, undefined, t77036, uint32_t(3)); }), Value((3.0 * (h4_41623 - 0.5)))), add(y_41618, Value((4.0 * (h4_41623 - 0.5)))), Value((num(r_41619) * (0.84 + (0.2 * h4_41623)))), Value((({ double t77038 = i_41622; (t77038 + (num(j_41621) * 3.0)); }) + o_41616))}; call(G.LOG_4306, undefined, t77035, uint32_t(5)); });
}
} }
return undefined;
}
// function 140816
Value w5121(const Call& c) { (void)c;     Value h4_41966 = c[0]; 
return listed({add(get(h4_41966, NM(126), SITE(48189)), Value(20.0)), Value((num(get(h4_41966, NM(127), SITE(48190))) - 20.0))});
}
// foot6 146964
Value f5184(Value c2_42556, Value L5_42557, Value amp_42558, Value run9_42559) { Globals& G = *now_; 
(void)(c2_42556 = Value(({ Value t79042 = c2_42556; (num(t79042) - std::floor(num(c2_42556))); })));
double u_42560 = (num(c2_42556) * 20.0); double i_42561 = Jmin(19.0, double(i32(u_42560) | i32(0.0))); double off3_42562 = (truthy(run9_42559) ? 0.33 : 0.6); double mid5_42563 = (truthy(run9_42559) ? 0.12 : 0.26); double a2_42564 = Jmin(1.0, num(amp_42558)); double t_42565 = ({ double t79044 = (num(({ const Value t79043[] = {(truthy(run9_42559) ? G.RPITCH_4876 : G.PITCH_4873), Value(i_42561), Value((u_42560 - i_42561))}; call(G.smooth2_4879, undefined, t79043, uint32_t(3)); })) * a2_42564); (t79044 * G.D6_4844); });
(void)({ const double t79045 = t_42565; put(G._f_4882, Value(2.0), Value(t79045)); t79045; });
if (less(c2_42556, Value(off3_42562), 2)) {
{
(void)f5185((num(L5_42557) * (mid5_42563 - num(c2_42556))), t_42565);
return undefined;
}
}
if (truthy(run9_42559)) {
{
double w2_42570 = ((num(c2_42556) - 0.3) * 20.0); double j2_42571 = Jmin(13.0, double(i32(w2_42570) | i32(0.0)));
(void)({ Value t79048 = G._f_4882; ({ const Value t79047 = ({ const Value t79046[] = {G.RX_4877, Value(j2_42571), Value((w2_42570 - j2_42571))}; call(G.smooth2_4879, undefined, t79046, uint32_t(3)); }); put(t79048, Value(0.0), t79047); t79047; }); });
(void)({ Value t79051 = G._f_4882; ({ const Value t79050 = ({ const Value t79049[] = {G.RY_4878, Value(j2_42571), Value((w2_42570 - j2_42571))}; call(G.smooth2_4879, undefined, t79049, uint32_t(3)); }); put(t79051, Value(1.0), t79050); t79050; }); });
return undefined;
}
}
double w_42566 = ((num(c2_42556) - 0.6) * 20.0); double j_42567 = Jmin(7.0, double(i32(w_42566) | i32(0.0)));
(void)({ double t79053 = (num(L5_42557) * (mid5_42563 - off3_42562)); f5185(t79053, ({ double t79052 = (num(element(G.PITCH_4873, 12.0)) * a2_42564); (t79052 * G.D6_4844); })); });
Value x02_42568 = element(G._f_4882, 0.0);
(void)({ double t79055 = (num(L5_42557) * mid5_42563); f5185(t79055, ({ double t79054 = (num(element(G.PITCH_4873, 0.0)) * a2_42564); (t79054 * G.D6_4844); })); });
Value x12_42569 = element(G._f_4882, 0.0);
(void)({ Value t79059 = G._f_4882; ({ const Value t79058 = add(x02_42568, Value(({ double t79057 = (num(x12_42569) - num(x02_42568)); (t79057 * num(({ const Value t79056[] = {G.SWX_4874, Value(j_42567), Value((w_42566 - j_42567))}; call(G.smooth2_4879, undefined, t79056, uint32_t(3)); }))); }))); put(t79059, Value(0.0), t79058); t79058; }); });
(void)({ Value t79064 = G._f_4882; ({ const double t79063 = ({ double t79062 = G.AN_4863; (t79062 + (({ Value t79061 = ({ const Value t79060[] = {G.SWY_4875, Value(j_42567), Value((w_42566 - j_42567))}; call(G.smooth2_4879, undefined, t79060, uint32_t(3)); }); (num(t79061) - G.AN_4863); }) * std::sqrt(a2_42564))); }); put(t79064, Value(1.0), Value(t79063)); t79063; }); });
(void)({ const double t79065 = t_42565; put(G._f_4882, Value(2.0), Value(t79065)); t79065; });
return undefined;
}
Value w5184(const Call& c) { (void)c;  return Value(f5184(c[0], c[1], c[2], c[3])); }
// prop 147615
Value f5196(Value c2_42713, Value a2_42714, Value k_42715) { Globals& G = *now_; 
bool left_42716 = (equal(get(a2_42714, NM(58), SITE(49222)), TX(2747)) || equal(get(a2_42714, NM(58), SITE(49223)), TX(358))); Value x_42717 = (left_42716 ? get(a2_42714, NM(1203), SITE(49224)) : get(a2_42714, NM(1957), SITE(49225))); Value y_42718 = (left_42716 ? get(a2_42714, NM(1204), SITE(49226)) : get(a2_42714, NM(810), SITE(49227))); double d_42719 = ((G.Fc_4894 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t79370 = (less(k_42715, Value(14.0), 0) ? 1.0 : 1.2); set(c2_42713, NM(183), Value(t79370), SITE(49228)); t79370; });
(void)({ const Value t79371 = get(get(a2_42714, NM(122), SITE(49229)), NM(49), SITE(49230)); set(c2_42713, NM(179), t79371, SITE(49231)); t79371; });
(void)({ const Value t79374 = ({ const Value t79373 = ({ Value t79372 = made(SHAPE(762), {TX(727), TX(727), get(get(a2_42714, NM(122), SITE(49232)), NM(104), SITE(49233)), TX(2752), TX(2753), TX(2754), TX(2755)}); element(t79372, get(a2_42714, NM(58), SITE(49234))); }); truthy(t79373) ? t79373 : TX(2756); }); set(c2_42713, NM(27), t79374, SITE(49235)); t79374; });
(void)({ const Value t79375 = c2_42713; invoke(t79375, NM(180), SITE(49236), nullptr, uint32_t(0)); });
if (equal(get(a2_42714, NM(58), SITE(49237)), TX(977))) {
{
(void)({ const Value t79376 = c2_42713; ({ const Value t79377[] = {Value((num(x_42717) - (0.045 * num(k_42715)))), Value((num(y_42718) - (0.1 * num(k_42715)))), Value((0.09 * num(k_42715))), Value((0.11 * num(k_42715)))}; invoke(t79376, NM(245), SITE(49238), t79377, uint32_t(4)); }); });
}
}
if (equal(get(a2_42714, NM(58), SITE(49239)), TX(2757))) {
(void)({ double t79378 = (num(y_42718) - (0.04 * num(k_42715))); f5195(c2_42713, x_42717, t79378, (0.12 * num(k_42715)), 0.3); });
}
if (equal(get(a2_42714, NM(58), SITE(49240)), TX(1044))) {
{
double w_42720 = (0.28 * num(k_42715)); double h4_42721 = (0.33 * num(k_42715)); Value t_42722 = add(y_42718, Value((0.05 * num(k_42715))));
(void)({ const Value t79379 = c2_42713; ({ const Value t79380[] = {Value((num(x_42717) - (w_42720 * 0.5))), t_42722, Value(w_42720), Value(h4_42721)}; invoke(t79379, NM(245), SITE(49241), t79380, uint32_t(4)); }); });
(void)({ const Value t79381 = c2_42713; ({ const Value t79382[] = {Value((num(x_42717) - (w_42720 * 0.28))), t_42722}; invoke(t79381, NM(187), SITE(49242), t79382, uint32_t(2)); }); });
(void)({ const Value t79383 = c2_42713; ({ const Value t79384[] = {Value((num(x_42717) - (w_42720 * 0.2))), y_42718}; invoke(t79383, NM(186), SITE(49243), t79384, uint32_t(2)); }); });
(void)({ const Value t79385 = c2_42713; ({ const Value t79386[] = {add(x_42717, Value((w_42720 * 0.2))), y_42718}; invoke(t79385, NM(186), SITE(49244), t79386, uint32_t(2)); }); });
(void)({ const Value t79387 = c2_42713; ({ const Value t79388[] = {add(x_42717, Value((w_42720 * 0.28))), t_42722}; invoke(t79387, NM(186), SITE(49245), t79388, uint32_t(2)); }); });
(void)({ const Value t79389 = c2_42713; ({ const Value t79390[] = {Value((num(x_42717) - (w_42720 * 0.32))), add(t_42722, Value((h4_42721 * 0.22)))}; invoke(t79389, NM(187), SITE(49246), t79390, uint32_t(2)); }); });
(void)({ const Value t79391 = c2_42713; ({ const Value t79392[] = {add(x_42717, Value((w_42720 * 0.32))), add(t_42722, Value((h4_42721 * 0.8)))}; invoke(t79391, NM(186), SITE(49247), t79392, uint32_t(2)); }); });
(void)({ const Value t79393 = c2_42713; ({ const Value t79394[] = {add(x_42717, Value((w_42720 * 0.32))), add(t_42722, Value((h4_42721 * 0.22)))}; invoke(t79393, NM(187), SITE(49248), t79394, uint32_t(2)); }); });
(void)({ const Value t79395 = c2_42713; ({ const Value t79396[] = {Value((num(x_42717) - (w_42720 * 0.32))), add(t_42722, Value((h4_42721 * 0.8)))}; invoke(t79395, NM(186), SITE(49249), t79396, uint32_t(2)); }); });
}
}
if (equal(get(a2_42714, NM(58), SITE(49250)), TX(2747))) {
{
(void)({ const Value t79397 = c2_42713; ({ const Value t79398[] = {x_42717, add(y_42718, Value((0.11 * num(k_42715)))), Value((0.145 * num(k_42715))), Value(0.0), Value(G.TAU62_4843)}; invoke(t79397, NM(196), SITE(49251), t79398, uint32_t(5)); }); });
(void)({ const Value t79399 = c2_42713; ({ const Value t79400[] = {add(x_42717, Value(((d_42719 * 0.02) * num(k_42715)))), add(y_42718, Value((0.06 * num(k_42715))))}; invoke(t79399, NM(187), SITE(49252), t79400, uint32_t(2)); }); });
(void)({ const Value t79401 = c2_42713; ({ const Value t79402[] = {add(x_42717, Value(((d_42719 * 0.14) * num(k_42715)))), add(y_42718, Value((0.07 * num(k_42715))))}; invoke(t79401, NM(186), SITE(49253), t79402, uint32_t(2)); }); });
(void)({ const Value t79403 = c2_42713; ({ const Value t79404[] = {add(x_42717, Value(((d_42719 * 0.02) * num(k_42715)))), add(y_42718, Value((0.15 * num(k_42715))))}; invoke(t79403, NM(187), SITE(49254), t79404, uint32_t(2)); }); });
(void)({ const Value t79405 = c2_42713; ({ const Value t79406[] = {add(x_42717, Value(((d_42719 * 0.14) * num(k_42715)))), add(y_42718, Value((0.14 * num(k_42715))))}; invoke(t79405, NM(186), SITE(49255), t79406, uint32_t(2)); }); });
}
}
if (equal(get(a2_42714, NM(58), SITE(49256)), TX(358))) {
{
(void)({ const Value t79407 = c2_42713; ({ const Value t79408[] = {x_42717, add(y_42718, Value((0.15 * num(k_42715)))), Value((0.19 * num(k_42715))), Value(0.0), Value(G.TAU62_4843)}; invoke(t79407, NM(196), SITE(49257), t79408, uint32_t(5)); }); });
(void)({ const Value t79409 = c2_42713; ({ const Value t79410[] = {add(x_42717, Value((0.06 * num(k_42715)))), add(y_42718, Value((0.15 * num(k_42715))))}; invoke(t79409, NM(187), SITE(49258), t79410, uint32_t(2)); }); });
(void)({ const Value t79411 = c2_42713; ({ const Value t79412[] = {x_42717, add(y_42718, Value((0.15 * num(k_42715)))), Value((0.06 * num(k_42715))), Value(0.0), Value(G.TAU62_4843)}; invoke(t79411, NM(196), SITE(49259), t79412, uint32_t(5)); }); });
{ double n3_42723 = 0.0;
for (; (n3_42723 < 5.0); (n3_42723 = (n3_42723 + 1.0))) {
{
double e_42724 = ((({ double t79414 = n3_42723; (t79414 * G.TAU62_4843); }) / 5.0) + 0.3);
(void)({ const Value t79415 = c2_42713; ({ const Value t79416[] = {add(x_42717, Value(((std::cos(e_42724) * 0.06) * num(k_42715)))), add(y_42718, Value(((0.15 + (std::sin(e_42724) * 0.06)) * num(k_42715))))}; invoke(t79415, NM(187), SITE(49260), t79416, uint32_t(2)); }); });
(void)({ const Value t79417 = c2_42713; ({ const Value t79418[] = {add(x_42717, Value(((std::cos(e_42724) * 0.17) * num(k_42715)))), add(y_42718, Value(((0.15 + (std::sin(e_42724) * 0.17)) * num(k_42715))))}; invoke(t79417, NM(186), SITE(49261), t79418, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_42714, NM(58), SITE(49262)), TX(2758))) {
{
double X_42725 = (num(x_42717) - ((d_42719 * 0.22) * num(k_42715)));
(void)({ const Value t79419 = c2_42713; ({ const Value t79420[] = {Value((X_42725 - (0.08 * num(k_42715)))), Value((num(y_42718) - (0.02 * num(k_42715)))), Value((0.16 * num(k_42715))), Value((0.44 * num(k_42715))), Value((0.05 * num(k_42715)))}; invoke(t79419, NM(1613), SITE(49263), t79420, uint32_t(5)); }); });
(void)({ const Value t79421 = c2_42713; ({ const Value t79422[] = {Value(X_42725), Value((num(y_42718) - (0.02 * num(k_42715))))}; invoke(t79421, NM(187), SITE(49264), t79422, uint32_t(2)); }); });
(void)({ const Value t79423 = c2_42713; ({ const Value t79424[] = {Value(X_42725), Value((num(y_42718) - (0.08 * num(k_42715))))}; invoke(t79423, NM(186), SITE(49265), t79424, uint32_t(2)); }); });
(void)({ const Value t79425 = c2_42713; ({ const Value t79426[] = {Value((X_42725 + ((d_42719 * 0.1) * num(k_42715)))), Value((num(y_42718) - (0.16 * num(k_42715)))), add(x_42717, Value(((d_42719 * 0.06) * num(k_42715)))), Value((num(y_42718) - (0.02 * num(k_42715))))}; invoke(t79425, NM(243), SITE(49266), t79426, uint32_t(4)); }); });
(void)({ const Value t79427 = c2_42713; ({ const Value t79428[] = {add(x_42717, Value(((d_42719 * 0.22) * num(k_42715)))), Value((num(y_42718) - (0.01 * num(k_42715))))}; invoke(t79427, NM(186), SITE(49267), t79428, uint32_t(2)); }); });
}
}
if (equal(get(a2_42714, NM(58), SITE(49268)), TX(980))) {
{
(void)({ const Value t79429 = c2_42713; ({ const Value t79430[] = {Value((num(x_42717) - ((d_42719 * 0.3) * num(k_42715)))), Value((num(y_42718) - (0.42 * num(k_42715))))}; invoke(t79429, NM(187), SITE(49269), t79430, uint32_t(2)); }); });
(void)({ const Value t79431 = c2_42713; ({ const Value t79432[] = {add(x_42717, Value(((d_42719 * 0.34) * num(k_42715)))), add(y_42718, Value((0.5 * num(k_42715))))}; invoke(t79431, NM(186), SITE(49270), t79432, uint32_t(2)); }); });
(void)({ const Value t79433 = c2_42713; ({ const Value t79434[] = {add(x_42717, Value(((d_42719 * 0.14) * num(k_42715)))), add(y_42718, Value((0.55 * num(k_42715))))}; invoke(t79433, NM(187), SITE(49271), t79434, uint32_t(2)); }); });
(void)({ const Value t79435 = c2_42713; ({ const Value t79436[] = {add(x_42717, Value(((d_42719 * 0.54) * num(k_42715)))), add(y_42718, Value((0.55 * num(k_42715))))}; invoke(t79435, NM(186), SITE(49272), t79436, uint32_t(2)); }); });
}
}
if (equal(get(a2_42714, NM(58), SITE(49273)), TX(68))) {
(void)({ const Value t79437 = c2_42713; ({ const Value t79438[] = {Value((num(x_42717) - (0.025 * num(k_42715)))), Value((num(y_42718) - (0.08 * num(k_42715)))), Value((0.05 * num(k_42715))), Value((0.14 * num(k_42715)))}; invoke(t79437, NM(245), SITE(49274), t79438, uint32_t(4)); }); });
}
if (!equal(get(a2_42714, NM(58), SITE(49275)), TX(980))) {
(void)({ const Value t79439 = c2_42713; invoke(t79439, NM(182), SITE(49276), nullptr, uint32_t(0)); });
}
(void)({ const Value t79440 = c2_42713; invoke(t79440, NM(184), SITE(49277), nullptr, uint32_t(0)); });
return undefined;
}
// pane9 150147
Value w5207(const Call& c) { Globals& G = *now_; (void)c;     Value x_42768 = c[0]; Value w_42769 = c[1]; const Value t79522 = c[2]; needObject(t79522); Value k_42770 = get(t79522, NM(164), SITE(49316)); Value cx_42771 = get(t79522, NM(654), SITE(49317)); Value cy_42772 = get(t79522, NM(653), SITE(49318)); Value dark5_42773 = get(t79522, NM(224), SITE(49319)); Value side8_42774 = get(t79522, NM(115), SITE(49320)); 
Value u_42775 = get(w_42769, NM(153), SITE(49321)); Value h4_42776 = get(w_42769, NM(421), SITE(49322));
if ((less(h4_42776, Value(0.28), 0) || !equal(get(w_42769, NM(57), SITE(49323)), TX(2760)))) {
return undefined;
}
Value s2_42777 = get(w_42769, NM(137), SITE(49324)); Value g_42778 = ({ const Value t79523[] = {Value(((num(u_42775) - 0.02) / 0.16))}; call(G.ease11_4923, undefined, t79523, uint32_t(1)); }); Value stars3_42779 = ({ Arr* t79524 = array(3); t79524->push(listed({Value(({ double t79525 = (num(side8_42774) * 26.0); (t79525 + (num(element(s2_42777, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_42777, 1.0)) * 5.0))), Value(1.0)})); spread(t79524, (less(h4_42776, Value(0.5), 1) ? listed({listed({Value(({ double t79526 = ((-num(side8_42774)) * 20.0); (t79526 + (num(element(s2_42777, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_42777, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t79524, (less(h4_42776, Value(0.8), 1) ? listed({listed({Value((num(element(s2_42777, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t79524}; }); Value pale2_42780 = ({ const Value t79527[] = {Value(225.0), Value(120.0), dark5_42773}; call(G.mix14_4922, undefined, t79527, uint32_t(3)); });
if (less(g_42778, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t79528 = TX(91); set(x_42768, NM(178), t79528, SITE(49325)); t79528; });
(void)({ const Value t79529 = stars3_42779; ({ const Value t79530[] = {Value(function(w5209, "", 2, {h4_42776, g_42778, s2_42777, pale2_42780, x_42768, k_42770, cx_42771, cy_42772}, 2))}; invoke(t79529, NM(21), SITE(49326), t79530, uint32_t(1)); }); });
if ((less(h4_42776, Value(0.45), 1) && less(u_42775, Value(1.6), 0))) {
{
(void)({ const Value t79531 = glue({TX(94), pale2_42780, TX(1), add(pale2_42780, Value(8.0)), TX(1), add(pale2_42780, Value(12.0)), TX(2761)}); set(x_42768, NM(27), t79531, SITE(49327)); t79531; });
{ double i_42809 = 0.0;
for (; (i_42809 < 34.0); (i_42809 = (i_42809 + 1.0))) {
{
double t_42810 = ({ double t79534 = (num(u_42775) - 0.05); (t79534 - (0.05 * num(({ const Value t79533[] = {Value((i_42809 + 60.0))}; call(G.rand_4927, undefined, t79533, uint32_t(1)); })))); }); const Value t79536 = listOf(element(stars3_42779, ({ double t79535 = i_42809; Jmod(t79535, num(lengthOf(stars3_42779, SITE(49328)))); }))); Value a2_42811 = element(t79536, 0.0); Value b_42812 = element(t79536, 1.0);
if ((t_42810 < 0.0)) {
continue;
}
Value X_42813 = ({ Value t79539 = add(a2_42811, Value(((num(({ const Value t79537[] = {Value(i_42809)}; call(G.rand_4927, undefined, t79537, uint32_t(1)); })) - 0.5) * 26.0))); add(t79539, Value((((num(({ const Value t79538[] = {Value((i_42809 + 9.0))}; call(G.rand_4927, undefined, t79538, uint32_t(1)); })) - 0.5) * 90.0) * t_42810))); }); double Y_42814 = (num(({ Value t79542 = add(b_42812, Value(((num(({ const Value t79540[] = {Value((i_42809 + 5.0))}; call(G.rand_4927, undefined, t79540, uint32_t(1)); })) - 0.3) * 14.0))); add(t79542, Value(((20.0 + (60.0 * num(({ const Value t79541[] = {Value((i_42809 + 12.0))}; call(G.rand_4927, undefined, t79541, uint32_t(1)); })))) * t_42810))); })) - ((320.0 * t_42810) * t_42810)); double r_42815 = ((0.22 + (0.5 * num(({ const Value t79543[] = {Value((i_42809 + 20.0))}; call(G.rand_4927, undefined, t79543, uint32_t(1)); })))) * (1.0 + (1.6 * t_42810))); double q2_42816 = ({ double t79545 = i_42809; (t79545 + (t_42810 * (8.0 + (20.0 * num(({ const Value t79544[] = {Value((i_42809 + 30.0))}; call(G.rand_4927, undefined, t79544, uint32_t(1)); })))))); });
if ((Y_42814 < (-60.0))) {
continue;
}
const Value t79546 = listOf(f5208(X_42813, Value(Y_42814), cx_42771, k_42770, cy_42772)); Value c2_42817 = element(t79546, 0.0); Value d_42818 = element(t79546, 1.0);
(void)({ const Value t79547 = x_42768; invoke(t79547, NM(180), SITE(49329), nullptr, uint32_t(0)); });
{ double n3_42819 = 0.0;
for (; (n3_42819 < 3.0); (n3_42819 = (n3_42819 + 1.0))) {
(void)({ const Value t79549 = x_42768; const Value t79550 = element(t79549, (truthy(n3_42819) ? TX(116) : TX(117))); ({ const Value t79551[] = {add(c2_42817, Value(((std::cos((q2_42816 + (n3_42819 * 2.1))) * r_42815) * num(k_42770)))), add(d_42818, Value(({ double t79552 = ((std::sin((q2_42816 + (n3_42819 * 2.1))) * r_42815) * num(k_42770)); (t79552 * (truthy(n3_42819) ? 1.0 : 0.6)); })))}; call(t79550, t79549, t79551, uint32_t(2)); }); });
} }
(void)({ const Value t79553 = x_42768; invoke(t79553, NM(185), SITE(49330), nullptr, uint32_t(0)); });
(void)({ const Value t79554 = x_42768; invoke(t79554, NM(182), SITE(49331), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 151317
Value w5229(const Call& c) { (void)c;     Value g_42887 = c[0]; 
return lengthOf(get(g_42887, NM(1503), SITE(49511)), SITE(49512));
}
// function 155705
Value w5278(const Call& c) { (void)c;   const Value said2_43096 = c.fn->held_()[0];  Value b_43122 = c[0]; Value i_43123 = c[1]; 
return ({ Arr* t80198 = array(2); spread(t80198, b_43122); t80198->push(made(SHAPE(773), {element(said2_43096, i_43123), Value(true)})); Value{t80198}; });
}
// text2 166132
Value f5517(Value s2_44271, Value id_44272, Box* ctx_44161, Value run9_44162, Box* n3_44160, Value D10_44159) { Globals& G = *now_; 
Value x_44273 = f5510(s2_44271, n3_44160, D10_44159); Value c2_44274 = element(G.SCENES_5414, id_44272);
return made(SHAPE(850), {id_44272, ({ const Value t82416[] = {get(c2_44274, NM(200), SITE(51900)), x_44273}; call(run9_44162, undefined, t82416, uint32_t(2)); }), ({ const Value t82417[] = {get(c2_44274, NM(82), SITE(51901)), x_44273}; call(run9_44162, undefined, t82417, uint32_t(2)); }), ({ const Value t82418[] = {get(c2_44274, NM(2181), SITE(51902)), x_44273}; call(run9_44162, undefined, t82418, uint32_t(2)); })});
}
Value w5517(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_44162 = c.fn->held_()[1]; Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_44159 = c.fn->held_()[3]; return Value(f5517(c[0], c[1], ctx_44161, run9_44162, n3_44160, D10_44159)); }
// of4 166317
Value f5530(Value s2_44337, double k_44338, Value l_44339, Value stamp3_44304) { 
return element(l_44339, std::floor(({ Value t82471 = f5529(s2_44337, k_44338, stamp3_44304); (num(t82471) * num(lengthOf(l_44339, SITE(51959)))); })));
}
// function 166502
Value w5571(const Call& c) { (void)c;   const Value D10_44301 = c.fn->held_()[0]; const Value s2_44457 = c.fn->held_()[1];  Value v_44472 = c[0]; 
return ({ const Value t82868 = D10_44301; ({ const Value t82869[] = {s2_44457, v_44472}; invoke(t82868, NM(2218), SITE(52324), t82869, uint32_t(2)); }); });
}
// atThePump 167112
Value f5618(Value s2_44645, Value car3_44646) { Globals& G = *now_; 
Value now4_44647 = ({ const Value t83376[] = {s2_44645}; call(G.stamp2_5566, undefined, t83376, uint32_t(1)); }); Value about2_44648 = ({ const Value t83379 = ({ const Value t83377 = global(NM(51), SITE(52736)); ({ const Value t83378[] = {G.RIVALS_5516}; invoke(t83377, NM(479), SITE(52737), t83378, uint32_t(1)); }); }); ({ const Value t83380[] = {Value(function(w5619, "", 1, {s2_44645, now4_44647}, 2))}; invoke(t83379, NM(53), SITE(52738), t83380, uint32_t(1)); }); }); Value l_44649 = Value(array());
if ((((!truthy(get(car3_44646, NM(2126), SITE(52739))) && !truthy(get(s2_44645, NM(2229), SITE(52740)))) && !truthy(get(s2_44645, NM(2230), SITE(52741)))) && less(get(s2_44645, NM(2132), SITE(52742)), Value(0.0), 1))) {
{
Value id_44653 = ({ const Value t83381[] = {s2_44645, ({ const Value t83382 = about2_44648; ({ const Value t83383[] = {Value(function(w5620, "", 1, {s2_44645, now4_44647, car3_44646}, 2))}; invoke(t83382, NM(53), SITE(52743), t83383, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83381, uint32_t(2)); });
if (truthy(id_44653)) {
(void)({ const Value t83384 = l_44649; ({ const Value t83385[] = {made(SHAPE(891), {TX(3333), id_44653, f5659(s2_44645, id_44653, car3_44646)})}; invoke(t83384, NM(2), SITE(52744), t83385, uint32_t(1)); }); });
}
}
}
{
Value id_44656 = ({ const Value t83386[] = {s2_44645, ({ const Value t83387 = about2_44648; ({ const Value t83388[] = {Value(function(w5622, "", 1, {s2_44645}, 2))}; invoke(t83387, NM(53), SITE(52745), t83388, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83386, uint32_t(2)); });
if (truthy(id_44656)) {
(void)({ const Value t83389 = l_44649; ({ const Value t83390[] = {made(SHAPE(892), {TX(3334), id_44656})}; invoke(t83389, NM(2), SITE(52746), t83390, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_44645, NM(456), SITE(52747)), SITE(52748)), Value(2.0), 0)) {
{
Value j_44658 = f5612(s2_44645, undefined);
if (truthy(j_44658)) {
(void)({ const Value t83391 = l_44649; ({ const Value t83392[] = {made(SHAPE(893), {TX(3335), j_44658})}; invoke(t83391, NM(2), SITE(52749), t83392, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_44645, NM(1274), SITE(52750)), SITE(52751)), Value(7.0), 0)) {
{
Value i_44659 = ({ const Value t83393[] = {s2_44645, ({ const Value t83398 = ({ const Value t83396 = ({ const Value t83394 = global(NM(51), SITE(52752)); ({ const Value t83395[] = {G.CARS6_5463}; invoke(t83394, NM(479), SITE(52753), t83395, uint32_t(1)); }); }); ({ const Value t83397[] = {global(NM(640), SITE(52754))}; invoke(t83396, NM(16), SITE(52755), t83397, uint32_t(1)); }); }); ({ const Value t83399[] = {Value(function(w5623, "", 1, {s2_44645}, 2))}; invoke(t83398, NM(53), SITE(52756), t83399, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83393, uint32_t(2)); }); Value c2_44660 = f5639(s2_44645, i_44659, undefined);
(void)({ const Value t83402 = ({ const Value t83400[] = {Value(({ double t83401 = (f5593(get(c2_44660, NM(1099), SITE(52757))) * 0.97); Jmax(t83401, (num(get(c2_44660, NM(556), SITE(52758))) * 0.9)); }))}; call(G.round52_5453, undefined, t83400, uint32_t(1)); }); set(c2_44660, NM(556), t83402, SITE(52759)); t83402; });
(void)({ const Value t83403 = TX(3336); set(c2_44660, NM(2244), t83403, SITE(52760)); t83403; });
(void)({ const Value t83404 = TX(3337); set(c2_44660, NM(131), t83404, SITE(52761)); t83404; });
(void)({ const Value t83405 = add(now4_44647, Value(1.0)); set(c2_44660, NM(1042), t83405, SITE(52762)); t83405; });
(void)({ const Value t83406 = l_44649; ({ const Value t83407[] = {made(SHAPE(856), {TX(3338), c2_44660})}; invoke(t83406, NM(2), SITE(52763), t83407, uint32_t(1)); }); });
}
}
if (less(({ const Value t83408 = get(car3_44646, NM(2145), SITE(52764)); truthy(t83408) ? t83408 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t83409 = l_44649; ({ const Value t83410[] = {made(SHAPE(217), {TX(3339)})}; invoke(t83409, NM(2), SITE(52765), t83410, uint32_t(1)); }); });
}
if (truthy(({ const Value t83415 = ({ const Value t83413 = ({ const Value t83411[] = {car3_44646}; call(G.hornOf_5580, undefined, t83411, uint32_t(1)); }); !truthy(t83413) ? t83413 : Value(less(get(({ const Value t83412[] = {get(car3_44646, NM(972), SITE(52766))}; call(G.hornAt_5579, undefined, t83412, uint32_t(1)); }), NM(517), SITE(52767)), Value(60.0), 3)); }); !truthy(t83415) ? t83415 : Value(!truthy(({ Value t83414 = get(s2_44645, NM(2102), SITE(52768)); element(t83414, add(TX(677), get(s2_44645, NM(438), SITE(52769)))); }))); }))) {
(void)({ const Value t83416 = l_44649; ({ const Value t83417[] = {made(SHAPE(217), {TX(3340)}), made(SHAPE(217), {TX(3340)})}; invoke(t83416, NM(2), SITE(52770), t83417, uint32_t(2)); }); });
}
Value q2_44650 = ({ const Value t83418[] = {s2_44645, l_44649}; call(G.pick4_5457, undefined, t83418, uint32_t(2)); });
if (!truthy(q2_44650)) {
return undefined;
}
Value r_44651 = ({ Value t83419 = G.RIVALS_5516; element(t83419, get(q2_44650, NM(50), SITE(52771))); });
(void)({ const Value t83434 = ({ Obj* t83420 = object(6); copyInto(t83420, q2_44650); t83420->put(NM(50), ({ const Value t83421 = get(q2_44650, NM(50), SITE(52772)); truthy(t83421) ? t83421 : null; })); t83420->put(NM(82), ({ Value t83425 = made(SHAPE(894), {glue({({ Value t83423; t83423 = ({ const Value t83424 = r_44651; if (t83424.none()) goto L83422; get(t83424, NM(146), SITE(52773)); }); L83422: t83423; }), TX(3341)}), TX(3342), TX(3343), TX(3344), TX(3345), TX(3346)}); element(t83425, get(q2_44650, NM(164), SITE(52774))); })); t83420->put(NM(39), ({ const Value t83426 = made(SHAPE(894), {Value(function(w5624, "prace", 0, {r_44651, car3_44646, q2_44650}, 2)), Value(function(w5625, "ptip", 0, {r_44651}, 2)), Value(function(w5626, "pjob", 0, {q2_44650}, 2)), Value(function(w5627, "pcar", 0, {q2_44650}, 2)), Value(function(w5628, "phood", 0, {}, 2)), Value(function(w5629, "phorn", 0, {car3_44646}, 2))}); const Value t83427 = element(t83426, get(q2_44650, NM(164), SITE(52775))); call(t83427, t83426, nullptr, uint32_t(0)); })); t83420->put(NM(126), ({ Value t83432 = made(SHAPE(894), {listed({TX(3347), TX(3348)}), listed({TX(3349), glue({TX(3350), ({ const Value t83428[] = {({ Value t83430; t83430 = ({ const Value t83431 = r_44651; if (t83431.none()) goto L83429; get(t83431, NM(146), SITE(52776)); }); L83429: t83430; })}; call(G.short_5612, undefined, t83428, uint32_t(1)); }), TX(3351)})}), listed({TX(3352), TX(3353)}), listed({TX(3354), TX(3355)}), listed({TX(3356), TX(3357)}), listed({TX(3358), TX(3359)})}); element(t83432, get(q2_44650, NM(164), SITE(52777))); })); t83420->put(NM(127), ({ Value t83433 = made(SHAPE(894), {listed({TX(3360), TX(3361)}), listed({TX(3362), TX(3361)}), listed({TX(3363), TX(3361)}), listed({TX(3364), TX(3361)}), listed({TX(3364), TX(3365)}), listed({TX(3366), TX(3361)})}); element(t83433, get(q2_44650, NM(164), SITE(52778))); })); Value{t83420}; }); set(s2_44645, NM(603), t83434, SITE(52779)); t83434; });
return undefined;
}
// function 167545
Value w5680(const Call& c) { (void)c;   const Value what_44851 = c.fn->held_()[0];  Value x_44864 = c[0]; 
return Value(!equal(get(x_44864, NM(202), SITE(53427)), what_44851));
}
// simOf 168741
Value f5722(Value s2_44998, Value car3_44999) { Globals& G = *now_; 
Value c2_45000 = ({ Value t84664 = G.CARS6_5463; element(t84664, get(car3_44999, NM(141), SITE(53945))); }); Value t_45001 = ({ Value t84665 = G.TYRES2_5482; element(t84665, get(get(car3_44999, NM(1422), SITE(53946)), NM(57), SITE(53947))); }); Value o_45002 = ({ Value t84670 = G.TYRES2_5482; element(t84670, ({ const Value t84669 = ({ Value t84667; t84667 = ({ const Value t84668 = c2_45000; if (t84668.none()) goto L84666; get(t84668, NM(125), SITE(53948)); }); L84666: t84667; }); truthy(t84669) ? t84669 : TX(3320); })); }); Value f3_45003 = get(car3_44999, NM(2090), SITE(53949));
return made(SHAPE(922), {get(car3_44999, NM(141), SITE(53950)), ({ const Value t84671[] = {get(car3_44999, NM(141), SITE(53951)), ({ const Value t84678 = ({ const Value t84675 = get(car3_44999, NM(2126), SITE(53952)); truthy(t84675) ? t84675 : ({ Value t84673; t84673 = ({ const Value t84674 = get(s2_44998, NM(2200), SITE(53953)); if (t84674.none()) goto L84672; get(t84674, NM(61), SITE(53954)); }); L84672: t84673; }); }); truthy(t84678) ? t84678 : Value(!truthy(({ const Value t84676 = get(s2_44998, NM(1503), SITE(53955)); ({ const Value t84677[] = {Value(function(w5723, "", 1, {car3_44999}, 2))}; invoke(t84676, NM(56), SITE(53956), t84677, uint32_t(1)); }); }))); })}; call(G.ours2_5472, undefined, t84671, uint32_t(2)); }), ({ const Value t84679[] = {car3_44999}; call(G.coatOf2_5542, undefined, t84679, uint32_t(1)); }), ({ const Value t84680[] = {car3_44999}; call(G.hornOf_5580, undefined, t84680, uint32_t(1)); }), ({ const Value t84681 = get(car3_44999, NM(478), SITE(53957)); !t84681.none() ? t84681 : null; }), Value(Jround(num(get(car3_44999, NM(1968), SITE(53958))))), Value(Jround(num(get(car3_44999, NM(1975), SITE(53959))))), Value((less(get(car3_44999, NM(2098), SITE(53960)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_44999, NM(1422), SITE(53961)), NM(12), SITE(53962))))), Value(Jround(num(get(car3_44999, NM(2096), SITE(53963))))), ({ const Value t84682[] = {Value(({ double t84690 = ({ double t84685 = (1.0 - (0.06 * (1.0 - (num(get(car3_44999, NM(1968), SITE(53964))) / 100.0)))); (t84685 * num(({ const Value t84683 = f3_45003; ({ const Value t84684[] = {Value(function(w5724, "", 2, {}, 2)), Value(1.0)}; invoke(t84683, NM(429), SITE(53965), t84684, uint32_t(2)); }); }))); }); (t84690 / Jpow(({ Value t84689 = ({ const Value t84686[] = {car3_44999}; call(G.mixPace_5547, undefined, t84686, uint32_t(1)); }); (num(t84689) * (1.0 - ({ double t84688 = G.TRIM2_5587; (t84688 * num(({ const Value t84687 = get(car3_44999, NM(652), SITE(53966)); truthy(t84687) ? t84687 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5450, undefined, t84682, uint32_t(1)); }), Value((truthy(({ const Value t84691[] = {car3_44999, TX(2995)}; call(G.has8_5534, undefined, t84691, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_44999, NM(2096), SITE(53967)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_44999, NM(787), SITE(53972))) ? (truthy(get(get(car3_44999, NM(787), SITE(53970)), NM(1292), SITE(53971))) ? get(get(car3_44999, NM(787), SITE(53968)), NM(164), SITE(53969)) : TX(3607)) : TX(3608)), ({ const Value t84692[] = {Value(({ double t84695 = ({ double t84694 = ({ Value t84693 = get(t_45001, NM(620), SITE(53973)); (num(t84693) / num(get(o_45002, NM(620), SITE(53974)))); }); (t84694 * (less(get(get(car3_44999, NM(1422), SITE(53975)), NM(12), SITE(53976)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t84695 * (truthy(get(get(car3_44999, NM(751), SITE(53977)), NM(326), SITE(53978))) ? 1.06 : 1.0)); }))}; call(G.r3_5450, undefined, t84692, uint32_t(1)); }), Value((less(get(get(car3_44999, NM(1422), SITE(53979)), NM(12), SITE(53980)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t84704 = get(get(car3_44999, NM(1422), SITE(53984)), NM(57), SITE(53985)); equal(t84704, ({ const Value t84703 = ({ Value t84701; t84701 = ({ const Value t84702 = c2_45000; if (t84702.none()) goto L84700; get(t84702, NM(125), SITE(53986)); }); L84700: t84701; }); truthy(t84703) ? t84703 : TX(3320); })); }) ? Value(0.0) : ({ Value t84699 = made(SHAPE(923), {Value((equal(({ Value t84697; t84697 = ({ const Value t84698 = c2_45000; if (t84698.none()) goto L84696; get(t84698, NM(125), SITE(53981)); }); L84696: t84697; }), TX(207)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t84699, get(get(car3_44999, NM(1422), SITE(53982)), NM(57), SITE(53983))); })), Value((truthy(get(get(car3_44999, NM(751), SITE(53987)), NM(326), SITE(53988))) ? 1.2 : 1.0)), ({ const Value t84705[] = {Value(({ double t84707 = ({ Value t84706 = get(t_45001, NM(13), SITE(53989)); (num(t84706) / num(get(o_45002, NM(13), SITE(53990)))); }); (t84707 * (truthy(get(get(car3_44999, NM(751), SITE(53991)), NM(326), SITE(53992))) ? 0.98 : 1.0)); }))}; call(G.r3_5450, undefined, t84705, uint32_t(1)); }), get(t_45001, NM(547), SITE(53993)), ({ const Value t84708 = f3_45003; ({ const Value t84709[] = {Value(function(w5725, "", 1, {}, 2))}; invoke(t84708, NM(16), SITE(53994), t84709, uint32_t(1)); }); }), ({ const Value t84710[] = {car3_44999}; call(G.setting_5549, undefined, t84710, uint32_t(1)); }), ({ Obj* t84711 = object(4); t84711->put(NM(2251), Value(0.0)); t84711->put(NM(2043), Value(1.0)); copyInto(t84711, get(car3_44999, NM(200), SITE(53995))); copyInto(t84711, (less(get(car3_44999, NM(867), SITE(53996)), Value(0.0), 1) ? Value(object()) : made(SHAPE(924), {Value(0.0)}))); Value{t84711}; }), ({ Value t84712 = made(SHAPE(925), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t84712, get(get(car3_44999, NM(1422), SITE(53997)), NM(57), SITE(53998))); }), made(SHAPE(926), {Value((truthy(({ const Value t84713[] = {car3_44999, TX(3319)}; call(G.has8_5534, undefined, t84713, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_44999, NM(1968), SITE(53999)))) : Jround(num(get(car3_44999, NM(1968), SITE(54000))))))}), ({ const Value t84714[] = {car3_44999}; call(G.tuneLimits_5678, undefined, t84714, uint32_t(1)); })});
}
Value w5722(const Call& c) { (void)c;  return Value(f5722(c[0], c[1])); }
// function 169212
Value w5753(const Call& c) { (void)c;     Value l_45146 = c[0]; 
return Value(equal(get(l_45146, NM(1183), SITE(54853)), TX(3318)));
}
// function 169252
Value w5759(const Call& c) { (void)c;     Value x_45180 = c[0]; 
return ({ const Value t85580 = regex(TX(3779), ""); ({ const Value t85581[] = {x_45180}; invoke(t85580, NM(231), SITE(54969), t85581, uint32_t(1)); }); });
}
// function 169494
Value w5799(const Call& c) { (void)c;   const Value day17_45279 = c.fn->held_()[0];  Value r_45283 = c[0]; 
return Value(equal(get(get(r_45283, NM(763), SITE(55417)), NM(293), SITE(55418)), day17_45279));
}
// function 169522
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     Value k_45305 = c[0]; 
return ({ const Value t86125[] = {get(element(G.GEAR_5568, k_45305), NM(65), SITE(55459))}; call(G.low6_5527, undefined, t86125, uint32_t(1)); });
}
// function 170658
Value w5883(const Call& c) { (void)c;     Value p2_45563 = c[0]; 
(void)({ const Value t86751 = p2_45563; ({ const Value t86752[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t86751, NM(341), SITE(55875), t86752, uint32_t(3)); }); });
(void)({ const Value t86753 = p2_45563; ({ const Value t86754[] = {Value(0.32), Value(0.0), Value(function(w5884, "", 1, {}, 2))}; invoke(t86753, NM(419), SITE(55876), t86754, uint32_t(3)); }); });
return undefined;
}
// function 171108
Value w5907(const Call& c) { (void)c;     Value q2_45645 = c[0]; 
return Value((num(element(({ const Value t86938 = q2_45645; ({ const Value t86939[] = {TX(1)}; invoke(t86938, NM(20), SITE(56003), t86939, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 171565
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_45801 = c.fn->held_()[0]; const Value t_45808 = c.fn->held_()[1]; const double run9_45809 = num(c.fn->held_()[2]); const Value y02_45804 = c.fn->held_()[3];  Value p_45813 = c[0]; 
(void)({ const Value t87251 = p_45813; ({ const Value t87252[] = {Value((num(ex_45801) - 0.23)), Value(0.0), Value(function(w5950, "", 1, {t_45808}, 2))}; invoke(t87251, NM(419), SITE(56220), t87252, uint32_t(3)); }); });
if ((run9_45809 > 0.03)) {
(void)({ const Value t87253 = p_45813; ({ const Value t87254[] = {listed({listed({ex_45801, y02_45804}), listed({add(ex_45801, Value((0.005 * std::sin((num(t_45808) * 23.0))))), ({ const Value t87255[] = {y02_45804, Value(0.1), ({ const Value t87256[] = {t_45808, Value(0.6), Value(0.8)}; call(G.S16_5785, undefined, t87256, uint32_t(3)); })}; call(G.mix21_5782, undefined, t87255, uint32_t(3)); })})}), TX(4209), Value((0.008 + (0.016 * run9_45809)))}; invoke(t87253, NM(204), SITE(56221), t87254, uint32_t(3)); }); });
}
return undefined;
}
// function 172417
Value w6027(const Call& c) { (void)c;     Value p3_46070 = c[0]; 
(void)({ const Value t87878 = p3_46070; ({ const Value t87879[] = {TX(4353), TX(4354)}; invoke(t87878, NM(248), SITE(56548), t87879, uint32_t(2)); }); });
(void)({ const Value t87880 = p3_46070; ({ const Value t87881[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4355)}; invoke(t87880, NM(247), SITE(56549), t87881, uint32_t(5)); }); });
return undefined;
}
// function 174026
Value w6158(const Call& c) { (void)c;   const Value t_46464 = c.fn->held_()[0];  Value p2_46483 = c[0]; 
double a2_46484 = (0.16 * std::sin((num(t_46464) * 0.5)));
(void)({ const Value t89255 = p2_46483; ({ const Value t89256[] = {Value(a2_46484), Value(0.0), Value(function(w6159, "", 1, {t_46464}, 2)), Value(0.0), Value(((std::cos((num(t_46464) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t89255, NM(419), SITE(57273), t89256, uint32_t(6)); }); });
return undefined;
}
// function 174234
Value w6164(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_46509 = c.fn->held_()[0];  Value p2_46512 = c[0]; 
if (equal(n3_46509, Value(0.0))) {
{
(void)({ const Value t89313 = p2_46512; ({ const Value t89314[] = {({ const Value t89315 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t89316[] = {Value(function(w6165, "", 1, {}, 2))}; invoke(t89315, NM(16), SITE(57300), t89316, uint32_t(1)); }); }), TX(1771), G.INK14_5937, Value(0.003)}; invoke(t89313, NM(254), SITE(57301), t89314, uint32_t(4)); }); });
}
}
if (equal(n3_46509, Value(1.0))) {
{
(void)({ const Value t89317 = p2_46512; ({ const Value t89318[] = {Value(0.0), Value(0.0), Value(0.015), TX(1746), G.INK14_5937, Value(0.003)}; invoke(t89317, NM(143), SITE(57302), t89318, uint32_t(6)); }); });
(void)({ const Value t89319 = p2_46512; ({ const Value t89320[] = {({ const Value t89321 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t89322[] = {Value(function(w6166, "", 1, {}, 2))}; invoke(t89321, NM(16), SITE(57303), t89322, uint32_t(1)); }); }), TX(4619), Value(0.0)}; invoke(t89319, NM(254), SITE(57304), t89320, uint32_t(3)); }); });
}
}
if (equal(n3_46509, Value(2.0))) {
{
(void)({ const Value t89323 = p2_46512; ({ const Value t89324[] = {Value(0.0), Value(0.0), Value(0.015), TX(1770), G.INK14_5937, Value(0.003)}; invoke(t89323, NM(143), SITE(57305), t89324, uint32_t(6)); }); });
(void)({ const Value t89325 = p2_46512; ({ const Value t89326[] = {Value(0.0), Value(0.0), Value(function(w6167, "", 1, {}, 2)), Value(0.5)}; invoke(t89325, NM(419), SITE(57306), t89326, uint32_t(4)); }); });
}
}
if (equal(n3_46509, Value(3.0))) {
{
(void)({ const Value t89327 = p2_46512; ({ const Value t89328[] = {Value(0.0), Value(0.0), Value(0.009), TX(4620), G.INK14_5937, Value(0.003)}; invoke(t89327, NM(143), SITE(57307), t89328, uint32_t(6)); }); });
for (Walk t89329(listed({Value((-1.0)), Value(1.0)})); t89329.next();) { Value d_46516 = t89329.now();
(void)({ const Value t89330 = p2_46512; ({ const Value t89331[] = {Value((num(d_46516) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4621), G.INK14_5937, Value(0.003)}; invoke(t89330, NM(247), SITE(57308), t89331, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 174821
Value w6203(const Call& c) { (void)c;     Value p2_46610 = c[0]; 
return f1938(p2_46610, undefined);
}
// function 175905
Value w6464(const Call& c) { (void)c;   const Value id_47543 = c.fn->held_()[0]; const Value q2_47547 = c.fn->held_()[1];  Value l_47549 = c[0]; 
return (equal(element(l_47549, 2.0), id_47543) ? listed({element(l_47549, 0.0), element(l_47549, 1.0), q2_47547}) : l_47549);
}
// function 178196
Value w6494(const Call& c) { (void)c;   const Value L5_47700 = c.fn->held_()[0];  Value q2_47706 = c[0]; 
return Value((({ Value t91579 = element(q2_47706, 0.0); less(t91579, get(L5_47700, NM(255), SITE(58725)), 1); }) && ({ Value t91580 = element(q2_47706, 0.0); less(t91580, get(L5_47700, NM(256), SITE(58726)), 0); })));
}
// function 178389
Value w6510(const Call& c) { Globals& G = *now_; (void)c;   const Value x_47787 = c.fn->held_()[0]; const Value what_47785 = c.fn->held_()[1];  Value p_47790 = c[0]; 
return ({ const Value t91723[] = {p_47790, x_47787, Value(1.13), what_47785}; call(G.over22_6100, undefined, t91723, uint32_t(4)); });
}
// function 178413
Value w6515(const Call& c) { (void)c;   const Value G21_47794 = c.fn->held_()[0]; const Value d_47792 = c.fn->held_()[1]; const Value t_47807 = c.fn->held_()[2];  Value p2_47816 = c[0]; 
return f6491(p2_47816, G21_47794, get(d_47792, NM(265), SITE(58877)), t_47807);
}
// heatStep 190160
Value f6706(Value t_48486, double dt_48487) { Globals& G = *now_; 
Value h4_48488 = get(G.tour_6800, NM(2495), SITE(60798));
if (!truthy(h4_48488)) {
return undefined;
}
(void)({ const Value t93811 = h4_48488; const Value t93813 = get(t93811, NM(154), SITE(60799)); const Value t93814 = add(t93813, Value(dt_48487)); set(t93811, NM(154), t93814, SITE(60800)); t93814; });
(void)({ const Value t93815 = get(G.tour_6800, NM(1864), SITE(60801)); set(h4_48488, NM(54), t93815, SITE(60802)); t93815; });
if (!truthy(get(h4_48488, NM(2560), SITE(60803)))) {
(void)({ const Value t93816 = h4_48488; ({ const Value t93817[] = {Value(dt_48487), made(SHAPE(1205), {get(G.tour_6800, NM(1864), SITE(60804)), get(get(h4_48488, NM(1098), SITE(60805)), NM(8), SITE(60806)), Value(0.0), ({ const Value t93818 = get(t_48486, NM(1515), SITE(60807)); !t93818.none() ? t93818 : Value((num(get(t_48486, NM(1959), SITE(60808))) / 3.6)); }), Value(0.0)})}; invoke(t93816, NM(441), SITE(60809), t93817, uint32_t(2)); }); });
}
Value m3_48489 = ({ const Value t93819 = get(G.news_6823, NM(586), SITE(60810)); ({ const Value t93820[] = {h4_48488, get(h4_48488, NM(154), SITE(60811))}; invoke(t93819, NM(441), SITE(60812), t93820, uint32_t(2)); }); });
if (truthy(m3_48489)) {
(void)({ const Value t93821[] = {element(m3_48489, 0.0), element(m3_48489, 1.0), element(m3_48489, 2.0)}; call(G.say4_8108, undefined, t93821, uint32_t(3)); });
}
if ((!equal(get(get(h4_48488, NM(586), SITE(60813)), NM(1865), SITE(60814)), TX(2864)) || !truthy(get(get(h4_48488, NM(586), SITE(60815)), NM(2012), SITE(60816))))) {
return undefined;
}
(void)({ const Value t93823 = h4_48488; Value t93822 = get(t93823, NM(2561), SITE(60817)); if (t93822.none()) { t93822 = get(h4_48488, NM(154), SITE(60819)); set(t93823, NM(2561), t93822, SITE(60818)); } t93822; });
double wait_48490 = (truthy(get(get(h4_48488, NM(586), SITE(60820)), NM(590), SITE(60821))) ? 4.5 : 2.2);
if ((!truthy(get(h4_48488, NM(355), SITE(60822))) && (({ Value t93824 = get(h4_48488, NM(154), SITE(60823)); (num(t93824) - num(get(h4_48488, NM(2561), SITE(60824)))); }) > 1.0))) {
{
(void)({ const bool t93825 = true; set(h4_48488, NM(355), Value(t93825), SITE(60825)); t93825; });
(void)f6707();
(void)f6659(false);
}
}
if (truthy(({ const Value t93828 = ({ const Value t93826 = get(h4_48488, NM(355), SITE(60826)); !truthy(t93826) ? t93826 : Value(!truthy(get(h4_48488, NM(2562), SITE(60827)))); }); !truthy(t93828) ? t93828 : Value((({ Value t93827 = get(h4_48488, NM(154), SITE(60828)); (num(t93827) - num(get(h4_48488, NM(2561), SITE(60829)))); }) > wait_48490)); }))) {
{
(void)({ const bool t93829 = true; set(h4_48488, NM(2562), Value(t93829), SITE(60830)); t93829; });
(void)f6659(true);
}
}
if (truthy(({ const Value t93831 = get(h4_48488, NM(355), SITE(60831)); !truthy(t93831) ? t93831 : Value(({ Value t93830 = get(h4_48488, NM(1267), SITE(60832)); !equal(t93830, get(get(h4_48488, NM(586), SITE(60833)), NM(2012), SITE(60834))); })); }))) {
(void)f6707();
}
return undefined;
}
// getElementById 11
Value w6745(const Call& c) { (void)c;      
return null;
}
// flank 896
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value w_49013 = c[0]; 
return (truthy(get(G.HUD_70, NM(249), SITE(62919))) ? Value(0.0) : (truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0))) ? call(G.slim_76, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_66, NM(2535), SITE(62918))) ? ({ const Value t95824[] = {Value((num(w_49013) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t95824, uint32_t(3)); }) : (truthy(({ const Value t95826 = get(G.low_67, NM(2535), SITE(62917)); !truthy(t95826) ? t95826 : call(G.there_68, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t95825[] = {Value((num(w_49013) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t95825, uint32_t(3)); }) : Value(0.0)))));
}
// set 1345
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49340 = c[0]; Value stock_49341 = c[1]; Value tuned_49342 = c[2]; 
(void)({ const Value t96539 = car3_49340; set(self, NM(1099), t96539, SITE(63600)); t96539; });
(void)({ const Value t96540 = stock_49341; set(self, NM(2659), t96540, SITE(63601)); t96540; });
(void)({ const Value t96541 = tuned_49342; set(self, NM(2490), t96541, SITE(63602)); t96541; });
Value k_49343 = Value(function(w6940, "k", 1, {}, 2)); Value all6_49344 = ({ const Value t96542 = listed({stock_49341, tuned_49342}); ({ const Value t96543[] = {global(NM(540), SITE(63603))}; invoke(t96542, NM(53), SITE(63604), t96543, uint32_t(1)); }); });
(void)({ const Value t96546 = ({ const Value t96544 = all6_49344; ({ const Value t96545[] = {k_49343}; invoke(t96544, NM(16), SITE(63605), t96545, uint32_t(1)); }); }); set(self, NM(1970), t96546, SITE(63606)); t96546; });
(void)({ const Value t96554 = listed({Value((num(({ const Value t96547 = global(NM(14), SITE(63607)); ({ Arr* t96548 = array(1); spread(t96548, ({ const Value t96549 = get(self, NM(1970), SITE(63608)); invoke(t96549, NM(582), SITE(63609), nullptr, uint32_t(0)); })); const Value t96548r = invoke(t96547, NM(251), SITE(63610), t96548->a, uint32_t(t96548->n)); keep(t96548); t96548r; }); })) * 1.15)), Value((num(({ const Value t96550 = global(NM(14), SITE(63611)); ({ Arr* t96551 = array(1); spread(t96551, ({ const Value t96552 = all6_49344; ({ const Value t96553[] = {Value(function(w6942, "", 1, {}, 2))}; invoke(t96552, NM(510), SITE(63612), t96553, uint32_t(1)); }); })); const Value t96551r = invoke(t96550, NM(251), SITE(63613), t96551->a, uint32_t(t96551->n)); keep(t96551); t96551r; }); })) * 1.15))}); set(self, NM(13), t96554, SITE(63614)); t96554; });
(void)({ const Value t96557 = ({ const Value t96555 = global(NM(14), SITE(63615)); ({ Arr* t96556 = array(2); t96556->push(Value((num(get(car3_49340, NM(1973), SITE(63616))) * 1.06))); spread(t96556, (truthy(tuned_49342) ? get(tuned_49342, NM(0), SITE(63617)) : listed({Value(0.0)}))); const Value t96556r = invoke(t96555, NM(251), SITE(63618), t96556->a, uint32_t(t96556->n)); keep(t96556); t96556r; }); }); set(self, NM(2660), t96557, SITE(63619)); t96557; });
(void)({ const bool t96558 = true; set(get(self, NM(78), SITE(63620)), NM(2536), Value(t96558), SITE(63621)); t96558; });
return undefined;
}
// z 4448
Value f7177(Value k_50945, double ax2_50946, double ay2_50947, double bx4_50948, double by3_50949, Value lit8_50932, Value x_50925, Value ch2_50935) { 
if (equal(Value(f7176(k_50945, ch2_50935)), lit8_50932)) {
{
(void)({ const Value t100226 = x_50925; ({ const Value t100227[] = {Value(ax2_50946), Value(ay2_50947)}; invoke(t100226, NM(187), SITE(65830), t100227, uint32_t(2)); }); });
(void)({ const Value t100228 = x_50925; ({ const Value t100229[] = {Value(bx4_50948), Value(by3_50949)}; invoke(t100228, NM(186), SITE(65831), t100229, uint32_t(2)); }); });
}
}
return undefined;
}
// X 5584
Value w7292(const Call& c) { (void)c;     Value f3_51552 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_51552))));
}
// back 6762
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_52102 = c[0]; Value S37_52103 = c[1]; 
(void)({ const Value t103589 = p_52102; ({ const Value t103590[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4322), TX(5817), Value(1.4)}; invoke(t103589, NM(113), SITE(68025), t103590, uint32_t(8)); }); });
(void)({ const Value t103591 = p_52102; ({ const Value t103592[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6594), TX(6595)}; invoke(t103591, NM(113), SITE(68026), t103592, uint32_t(7)); }); });
(void)({ const Value t103593 = self; ({ const Value t103594[] = {p_52102, S37_52103, Value(function(w7414, "", 1, {S37_52103}, 2))}; invoke(t103593, NM(196), SITE(68027), t103594, uint32_t(3)); }); });
(void)({ const Value t103595 = p_52102; ({ const Value t103596[] = {S37_52103, Value(104.0), Value(10.5), TX(6596), made(SHAPE(1337), {({ Obj* t103597 = object(2); copyInto(t103597, G.SQUARE_165); t103597->put(NM(153), Value(0.13)); Value{t103597}; }), TX(6550), Value(((({ Value t103598 = get(S37_52103, NM(251), SITE(68028)); (num(t103598) / num(get(S37_52103, NM(2710), SITE(68029)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t103595, NM(2689), SITE(68030), t103596, uint32_t(5)); }); });
(void)({ const Value t103599 = p_52102; ({ const Value t103600[] = {add(TX(5518), get(S37_52103, NM(2690), SITE(68031))), Value(0.0), Value((-23.0)), Value(7.8), TX(6597)}; invoke(t103599, NM(109), SITE(68032), t103600, uint32_t(5)); }); });
(void)({ const Value t103601 = p_52102; ({ const Value t103602[] = {TX(5428), Value((-123.0)), Value(74.0), Value(7.6), TX(6597), made(SHAPE(1338), {Value(0.0)})}; invoke(t103601, NM(109), SITE(68033), t103602, uint32_t(6)); }); });
(void)({ const Value t103603 = p_52102; ({ const Value t103604[] = {TX(5425), Value(18.0), Value(74.0), Value(7.6), TX(6597)}; invoke(t103603, NM(109), SITE(68034), t103604, uint32_t(5)); }); });
(void)({ const Value t103605 = p_52102; ({ const Value t103606[] = {TX(6598), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t103605, NM(49), SITE(68035), t103606, uint32_t(6)); }); });
return undefined;
}
// alarms 7251
Value w7455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52371 = c[0]; Value t_52372 = c[1]; Value l_52373 = c[2]; Value y_52374 = c[3]; Value w_52375 = c[4]; 
if (!less(get(t_52372, NM(1506), SITE(68776)), Value(0.0), 1)) {
return undefined;
}
Value race_52376 = get(G.EYE_109, NM(440), SITE(68777)); Value seen2_52377 = ((equal(get(G.HUD_70, NM(249), SITE(68780)), Value(1.0)) && !truthy(race_52376)) ? ({ const Value t104273 = ({ const Value t104272[] = {get(self, NM(1099), SITE(68778)), Value(0.0)}; call(G.suits_83, undefined, t104272, uint32_t(2)); }); ({ const Value t104274[] = {Value(function(w7456, "", 1, {}, 2))}; invoke(t104273, NM(16), SITE(68779), t104274, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t104276 = ({ const Value t104275[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t104275, uint32_t(2)); }); set(x_52371, NM(26), t104276, SITE(68781)); t104276; });
(void)({ const Value t104277 = TX(13); set(x_52371, NM(31), t104277, SITE(68782)); t104277; });
(void)({ const Value t104278 = TX(2535); set(x_52371, NM(1849), t104278, SITE(68783)); t104278; });
Value X_52378 = l_52373;
for (Walk t104279(listed({listed({TX(4111), Value(((!truthy(({ const Value t104281 = G.DRY_5; ({ const Value t104282[] = {get(get(self, NM(1099), SITE(68784)), NM(141), SITE(68785))}; invoke(t104281, NM(58), SITE(68786), t104282, uint32_t(1)); }); })) && (less(get(t_52372, NM(2650), SITE(68787)), Value(0.7), 0) || less(get(t_52372, NM(2499), SITE(68788)), Value(135.0), 1))) && !truthy(({ const Value t104283 = seen2_52377; ({ const Value t104284[] = {(less(get(t_52372, NM(2650), SITE(68789)), Value(0.7), 0) ? TX(5351) : TX(5349))}; invoke(t104283, NM(306), SITE(68790), t104284, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(68791))}), listed({TX(5426), Value(((!truthy(({ const Value t104285 = G.AIR_4; ({ const Value t104286[] = {get(get(self, NM(1099), SITE(68792)), NM(141), SITE(68793))}; invoke(t104285, NM(58), SITE(68794), t104286, uint32_t(1)); }); })) && less(get(t_52372, NM(2649), SITE(68795)), Value(108.0), 1)) && !truthy(({ const Value t104287 = seen2_52377; ({ const Value t104288[] = {TX(5353)}; invoke(t104287, NM(306), SITE(68796), t104288, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(68797))}), listed({TX(6611), Value(less(get(t_52372, NM(1508), SITE(68798)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(68799))}), listed({TX(6610), Value(!truthy(get(t_52372, NM(2498), SITE(68800)))), get(G.C_30, NM(24), SITE(68801))}), listed({TX(6582), Value(less(get(t_52372, NM(1422), SITE(68802)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(68803))}), listed({TX(6612), Value(less(get(t_52372, NM(2499), SITE(68804)), Value(50.0), 0)), get(G.C_30, NM(1072), SITE(68805))}), listed({TX(5425), ({ const Value t104289 = race_52376; !truthy(t104289) ? t104289 : get(t_52372, NM(2651), SITE(68806)); }), get(G.C_30, NM(32), SITE(68807))})})); t104279.next();) { const Value t104280 = listOf(t104279.now()); Value s2_52380 = element(t104280, 0.0); Value on13_52381 = element(t104280, 1.0); Value c2_52382 = element(t104280, 2.0);
{
if (!truthy(on13_52381)) {
continue;
}
Value W9_52383 = get(({ const Value t104290 = x_52371; ({ const Value t104291[] = {s2_52380}; invoke(t104290, NM(28), SITE(68808), t104291, uint32_t(1)); }); }), NM(29), SITE(68809));
if (({ Value t104292 = add(X_52378, W9_52383); less(t104292, add(l_52373, w_52375), 1); })) {
continue;
}
(void)({ const Value t104293 = (equal(c2_52382, get(G.C_30, NM(24), SITE(68810))) ? G.BLUSH_55 : c2_52382); set(x_52371, NM(27), t104293, SITE(68811)); t104293; });
(void)({ const Value t104294[] = {x_52371, s2_52380, X_52378, y_52374, Value(2.0)}; call(G.ink_54, undefined, t104294, uint32_t(5)); });
(void)(X_52378 = ({ Value t104295 = X_52378; add(t104295, add(W9_52383, Value(7.0))); }));
}
}
return undefined;
}
// on 7589
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value p_52562 = c[0]; Value v_52563 = c[1]; Value t_52564 = c[2]; Value c2_52565 = c[3]; Value D10_52566 = c[4]; 
double n3_52567 = 40.0; double L5_52570 = (({ Value t104581 = get(v_52563, NM(0), SITE(69057)); (num(t104581) / num(get(v_52563, NM(251), SITE(69058)))); }) * n3_52567); double R5_52571 = (({ Value t104582 = get(v_52563, NM(24), SITE(69059)); (num(t104582) / num(get(v_52563, NM(251), SITE(69060)))); }) * n3_52567);
{ double i_52575 = 0.0;
for (; (i_52575 < n3_52567); (i_52575 = (i_52575 + 1.0))) {
{
Value h4_52576 = f7504((i_52575 + 0.5));
(void)({ const Value t104584 = p_52562; ({ const Value t104585[] = {Value(f7503(i_52575, n3_52567)), Value(((-3.6) - num(h4_52576))), Value(((26.4 / n3_52567) * 0.8)), h4_52576, ((i_52575 < L5_52570) ? ((i_52575 >= R5_52571) ? TX(5795) : TX(6646)) : ((i_52575 >= R5_52571) ? TX(6647) : TX(6648)))}; invoke(t104584, NM(245), SITE(69061), t104585, uint32_t(5)); }); });
}
} }
double s2_52572 = std::ceil((num(get(v_52563, NM(251), SITE(69062))) / 8000.0));
{ double i_52577 = 0.0;
for (; ({ double t104587 = i_52577; (t104587 <= (num(get(v_52563, NM(251), SITE(69063))) / 1000.0)); }); (void)(i_52577 = (i_52577 + s2_52572))) {
(void)({ const Value t104588 = p_52562; ({ const Value t104589[] = {Value(i_52577), Value(f7503((({ double t104590 = i_52577; (t104590 / (num(get(v_52563, NM(251), SITE(69064))) / 1000.0)); }) * n3_52567), n3_52567)), Value((-2.4)), Value(1.1), (({ double t104591 = (i_52577 * 1000.0); less(Value(t104591), get(v_52563, NM(24), SITE(69065)), 3); }) ? TX(6649) : TX(6650)), G.LEAN_199}; invoke(t104588, NM(2619), SITE(69066), t104589, uint32_t(6)); }); });
} }
(void)({ const Value t104592 = p_52562; ({ const Value t104593[] = {get(v_52563, NM(1072), SITE(69067)), Value((-2.6)), Value(2.4), Value(5.0), TX(398), G.LEAN_199}; invoke(t104592, NM(2619), SITE(69068), t104593, uint32_t(6)); }); });
(void)({ const Value t104594 = p_52562; ({ const Value t104595[] = {get(G.U_21, NM(146), SITE(69069)), Value((-2.6)), Value(6.2), Value(1.2), TX(6651)}; invoke(t104594, NM(2731), SITE(69070), t104595, uint32_t(5)); }); });
(void)({ const Value t104596 = p_52562; ({ const Value t104597[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_52563, NM(38), SITE(69071)), TX(18)) ? TX(6652) : TX(6653))}; invoke(t104596, NM(113), SITE(69072), t104597, uint32_t(6)); }); });
(void)({ const Value t104598 = p_52562; ({ const Value t104599[] = {get(v_52563, NM(38), SITE(69073)), Value(10.2), Value(2.7), Value(4.4), TX(398), made(SHAPE(1232), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t104598, NM(2619), SITE(69074), t104599, uint32_t(6)); }); });
(void)({ const Value t104600 = p_52562; ({ const Value t104601[] = {TX(5910), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_52563, NM(1579), SITE(69075)), Value(112.0), 1) ? TX(6632) : TX(6651))}; invoke(t104600, NM(1609), SITE(69076), t104601, uint32_t(5)); }); });
(void)({ const Value t104602 = p_52562; ({ const Value t104603[] = {Value(Jround(num(({ const Value t104604 = G.U_21; ({ const Value t104605[] = {TX(5236), get(v_52563, NM(1579), SITE(69077))}; invoke(t104604, NM(329), SITE(69078), t104605, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6654)}; invoke(t104602, NM(2619), SITE(69079), t104603, uint32_t(5)); }); });
(void)({ const Value t104606 = p_52562; ({ const Value t104607[] = {TX(242), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_52563, NM(478), SITE(69080)), Value(0.12), 0) ? TX(6633) : TX(6651))}; invoke(t104606, NM(1609), SITE(69081), t104607, uint32_t(5)); }); });
(void)({ const Value t104608[] = {p_52562, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_52563, NM(478), SITE(69082)), TX(6654)}; call(G.bar_210, undefined, t104608, uint32_t(7)); });
return undefined;
}
// function 7872
Value w7520(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_52655 = c.fn->held_()[0];  Value c2_52656 = c[0]; 
return ({ Obj* t104752 = object(5); copyInto(t104752, ({ Value t104753 = G.KIND_201; element(t104753, get(c2_52656, NM(164), SITE(69194))); })); copyInto(t104752, look7_52655); copyInto(t104752, c2_52656); t104752->put(NM(271), Value((-num(get(c2_52656, NM(8), SITE(69195)))))); t104752->put(NM(742), ({ const Value t104754 = get(c2_52656, NM(742), SITE(69196)); truthy(t104754) ? t104754 : listed({Value(0.0), Value(0.0)}); })); Value{t104752}; });
}
// function 9618
Value w7733(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_53715 = c.fn->held_()[0]; const Value k_53713 = c.fn->held_()[1];  Value q2_53716 = c[0]; Value i_53717 = c[1]; 
return add(q2_53716, Value(((({ Value t107209 = element(c2_53715, i_53717); (num(t107209) * num(element(G.LAMPS_326, i_53717))); }) - num(q2_53716)) * num(k_53713))));
}
// vn 9686
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value p_53737 = c[0]; 
return ({ const Value t107233[] = {Value(((num(p_53737) * 250.0) * 50.0)), TX(2852)}; call(G.dots_345, undefined, t107233, uint32_t(2)); });
}
// wearAt 9772
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value w_53776 = c[0]; Value X_53777 = c[1]; 
Value t_53778 = ({ const Value t107283[] = {w_53776, X_53777}; call(G.typeAt_341, undefined, t107283, uint32_t(2)); }); Value k_53779 = ({ const Value t107284[] = {get(get(w_53776, NM(79), SITE(71419)), NM(50), SITE(71420)), t_53778}; call(G.peopleOf_337, undefined, t107284, uint32_t(2)); }); Value c2_53780 = element(G.CITY_363, t_53778);
Value n3_53781 = (truthy(({ const Value t107287 = c2_53780; !truthy(t107287) ? t107287 : ({ const Value t107285 = c2_53780; ({ const Value t107286[] = {k_53779}; invoke(t107285, NM(380), SITE(71421), t107286, uint32_t(1)); }); }); })) ? c2_53780 : k_53779);
return (truthy(element(G.WEAR_361, n3_53781)) ? n3_53781 : TX(2));
}
// turn 10218
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_53838 = c[0]; Value rate_53839 = c[1]; 
Value q2_53840 = ({ const Value t107376 = get(self, NM(265), SITE(71532)); ({ const Value t107377[] = {key7_53838}; invoke(t107376, NM(197), SITE(71533), t107377, uint32_t(1)); }); });
if (!truthy(q2_53840)) {
{
double h4_53841 = 0.0;
for (Walk t107378(Value(toStr(key7_53838))); t107378.next();) { Value c2_53842 = t107378.now();
(void)(h4_53841 = double(i32(num(({ double t107381 = (h4_53841 * 31.0); add(Value(t107381), ({ const Value t107379 = c2_53842; ({ const Value t107380[] = {Value(0.0)}; invoke(t107379, NM(172), SITE(71534), t107380, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t107382 = get(self, NM(265), SITE(71535)); ({ const Value t107383[] = {key7_53838, (q2_53840 = made(SHAPE(1377), {Value((num(({ const Value t107384[] = {Value(h4_53841), Value(7.0)}; call(G.hash_264, undefined, t107384, uint32_t(2)); })) * 500.0)), get(self, NM(146), SITE(71536))}))}; invoke(t107382, NM(200), SITE(71537), t107383, uint32_t(2)); }); });
}
}
if (({ Value t107385 = get(q2_53840, NM(146), SITE(71538)); !equal(t107385, get(self, NM(146), SITE(71539))); })) {
{
(void)({ const Value t107386 = q2_53840; const Value t107388 = get(t107386, NM(78), SITE(71540)); const Value t107389 = add(t107388, Value((num(rate_53839) * num(get(self, NM(2592), SITE(71541)))))); set(t107386, NM(78), t107389, SITE(71542)); t107389; });
(void)({ Value t107391 = q2_53840; ({ const Value t107390 = get(self, NM(146), SITE(71543)); set(t107391, NM(146), t107390, SITE(71544)); t107390; }); });
}
}
return get(q2_53840, NM(78), SITE(71545));
}
// restore 11785
Value w7857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
if (truthy(lengthOf(G.stack_490, SITE(71749)))) {
{
(void)(G.ky_489 = ({ const Value t107731 = G.stack_490; invoke(t107731, NM(223), SITE(71750), nullptr, uint32_t(0)); }));
(void)(G.kx_488 = ({ const Value t107732 = G.stack_490; invoke(t107732, NM(223), SITE(71751), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t107733 = get(G.P2_478, NM(40), SITE(71752)); ({ const Value t107734[] = {self}; invoke(t107733, NM(237), SITE(71753), t107734, uint32_t(1)); }); });
return undefined;
}
// at18 12720
Value f7935(Value u_54583, Value v_54584, Value L1_54568, Value R1_54569, Value l2_54570, Value r22_54571, Value ya_54572, Value yb_54573, Value yc_54574, Value yd_54575) { Globals& G = *now_; 
return listed({({ const Value t108897[] = {({ const Value t108898[] = {L1_54568, R1_54569, u_54583}; call(G.mix3_261, undefined, t108898, uint32_t(3)); }), ({ const Value t108899[] = {l2_54570, r22_54571, u_54583}; call(G.mix3_261, undefined, t108899, uint32_t(3)); }), v_54584}; call(G.mix3_261, undefined, t108897, uint32_t(3)); }), ({ const Value t108900[] = {({ const Value t108901[] = {ya_54572, yb_54573, u_54583}; call(G.mix3_261, undefined, t108901, uint32_t(3)); }), ({ const Value t108902[] = {yc_54574, yd_54575, u_54583}; call(G.mix3_261, undefined, t108902, uint32_t(3)); }), v_54584}; call(G.mix3_261, undefined, t108900, uint32_t(3)); })});
}
// clock 12991
Value w7949(const Call& c) { (void)c;     Value P15_54664 = c[0]; Value a2_54665 = c[1]; Value b_54666 = c[2]; Value r_54667 = c[3]; 
(void)({ const Value t108996 = P15_54664; ({ const Value t108997[] = {a2_54665, b_54666, r_54667, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t108996, NM(262), SITE(72693), t108997, uint32_t(4)); }); });
(void)({ const Value t108998 = P15_54664; ({ const Value t108999[] = {listed({listed({listed({a2_54665, b_54666}), listed({a2_54665, add(b_54666, Value((num(r_54667) * 0.7)))})}), listed({listed({a2_54665, b_54666}), listed({add(a2_54665, Value((num(r_54667) * 0.5))), add(b_54666, Value((num(r_54667) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t108998, NM(276), SITE(72694), t108999, uint32_t(3)); }); });
return undefined;
}
// shop 14385
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55462 = c[0]; Value i_55463 = c[1]; Value B13_55464 = c[2]; Value T6_55465 = c[3]; 
Value P15_55466 = get(T6_55465, NM(832), SITE(74014));
(void)({ const Value t111185 = B13_55464; ({ const Value t111186[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t111187[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_55466, undefined, t111187, uint32_t(1)); })}; invoke(t111185, NM(245), SITE(74015), t111186, uint32_t(5)); }); });
(void)({ const Value t111188 = B13_55464; ({ const Value t111189[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t111190[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_55466, undefined, t111190, uint32_t(1)); })}; invoke(t111188, NM(245), SITE(74016), t111189, uint32_t(5)); }); });
{ double e_55467 = 0.0;
for (; (e_55467 < 5.0); (e_55467 = (e_55467 + 1.0))) {
(void)({ const Value t111192 = B13_55464; ({ const Value t111193[] = {Value((1.7 + (e_55467 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t111194 = K2_55462; ({ const Value t111195[] = {({ const Value t111196 = K2_55462; ({ const Value t111197[] = {({ const Value t111198[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_55466, undefined, t111198, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_55462, NM(192), SITE(74017)), NM(224), SITE(74018)))))}; invoke(t111196, NM(264), SITE(74019), t111197, uint32_t(3)); }); })}; invoke(t111194, NM(263), SITE(74020), t111195, uint32_t(1)); }); }), Value(false)}; invoke(t111192, NM(245), SITE(74021), t111193, uint32_t(6)); }); });
} }
(void)({ const Value t111199 = B13_55464; ({ const Value t111200[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t111201[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_55466, undefined, t111201, uint32_t(1)); })}; invoke(t111199, NM(245), SITE(74022), t111200, uint32_t(5)); }); });
(void)({ const Value t111202 = B13_55464; ({ const Value t111203[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t111204[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_55466, undefined, t111204, uint32_t(1)); })}; invoke(t111202, NM(245), SITE(74023), t111203, uint32_t(5)); }); });
if (less(get(B13_55464, NM(265), SITE(74024)), Value(6.0), 1)) {
(void)({ const Value t111205 = B13_55464; ({ const Value t111206[] = {({ const Value t111207 = global(NM(175), SITE(74025)); ({ const Value t111208[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w8126, "", 2, {}, 2))}; invoke(t111207, NM(131), SITE(74026), t111208, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t111205, NM(276), SITE(74027), t111206, uint32_t(3)); }); });
}
(void)({ const Value t111209 = T6_55465; ({ const Value t111210[] = {B13_55464}; invoke(t111209, NM(430), SITE(74028), t111210, uint32_t(1)); }); });
(void)({ const Value t111211[] = {K2_55462, B13_55464, T6_55465, TX(136), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_673, undefined, t111211, uint32_t(9)); });
for (Walk t111212(listed({Value((-8.8)), Value(8.05)})); t111212.next();) { Value x_55470 = t111212.now();
{
(void)({ const Value t111213 = B13_55464; ({ const Value t111214[] = {Value((num(x_55470) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t111215[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_55466, undefined, t111215, uint32_t(1)); })}; invoke(t111213, NM(245), SITE(74029), t111214, uint32_t(5)); }); });
(void)({ const Value t111216 = B13_55464; ({ const Value t111217[] = {x_55470, Value(0.9), Value(0.42), ({ const Value t111218[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_55466, undefined, t111218, uint32_t(1)); })}; invoke(t111216, NM(262), SITE(74030), t111217, uint32_t(4)); }); });
}
}
return undefined;
}
// cairn 16117
Value w8249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56256 = c[0]; Value q2_56257 = c[1]; Value T6_56258 = c[2]; 
const Value t113585 = K2_56256; needObject(t113585); Value c2_56259 = get(t113585, NM(160), SITE(75760)); const Value t113586 = T6_56258; needObject(t113586); Value x_56260 = get(t113586, NM(7), SITE(75761)); Value y_56261 = get(t113586, NM(8), SITE(75762)); Value m3_56262 = get(t113586, NM(265), SITE(75763));
(void)({ const Value t113587 = T6_56258; ({ const Value t113588[] = {x_56260, y_56261, Value(0.6)}; invoke(t113587, NM(341), SITE(75764), t113588, uint32_t(3)); }); });
(void)({ const Value t113589 = get(T6_56258, NM(269), SITE(75765)); set(c2_56259, NM(179), t113589, SITE(75766)); t113589; });
(void)({ const double t113590 = 0.8; set(c2_56259, NM(183), Value(t113590), SITE(75767)); t113590; });
{ double e_56263 = 0.0;
for (; (e_56263 < 5.0); (e_56263 = (e_56263 + 1.0))) {
{
(void)({ const Value t113594 = ({ const Value t113592 = T6_56258; ({ const Value t113593[] = {listed({Value((124.0 + (e_56263 * 6.0))), Value((122.0 + (e_56263 * 5.0))), Value(118.0)})}; invoke(t113592, NM(182), SITE(75768), t113593, uint32_t(1)); }); }); set(c2_56259, NM(27), t113594, SITE(75769)); t113594; });
(void)({ const Value t113595 = c2_56259; invoke(t113595, NM(180), SITE(75770), nullptr, uint32_t(0)); });
(void)({ const Value t113596 = c2_56259; ({ const Value t113597[] = {add(x_56260, Value((((num(({ const Value t113598 = T6_56258; ({ const Value t113599[] = {Value(e_56263)}; invoke(t113598, NM(158), SITE(75771), t113599, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_56262)))), Value((num(y_56261) - ((0.16 + (e_56263 * 0.27)) * num(m3_56262)))), Value(((0.62 - (e_56263 * 0.1)) * num(m3_56262))), Value((0.16 * num(m3_56262))), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113596, NM(181), SITE(75772), t113597, uint32_t(7)); }); });
(void)({ const Value t113600 = c2_56259; invoke(t113600, NM(182), SITE(75773), nullptr, uint32_t(0)); });
(void)({ const Value t113601 = c2_56259; invoke(t113601, NM(184), SITE(75774), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 17642
Value w8335(const Call& c) { (void)c;     Value p_57018 = c[0]; Value q2_57019 = c[1]; 
return Value(({ Value t115907 = element(q2_57019, 1.0); (num(t115907) - num(element(p_57018, 1.0))); }));
}
// mesa 17793
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57112 = c[0]; Value X_57113 = c[1]; Value z_57114 = c[2]; 
return ({ const Value t116248[] = {({ Value t116251 = ({ const Value t116249[] = {sd_57112, Value((1660.0 + double(i32((num(z_57114) / 700.0)) | i32(0.0)))), Value((num(X_57113) / ((num(z_57114) * 0.5) + 260.0)))}; call(G.noise_265, undefined, t116249, uint32_t(3)); }); add(t116251, Value((0.12 * num(({ const Value t116250[] = {sd_57112, Value(1661.0), Value((num(X_57113) / ((num(z_57114) * 0.06) + 40.0)))}; call(G.noise_265, undefined, t116250, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_263, undefined, t116248, uint32_t(3)); });
}
// tr 17999
Value f8370(double b0_57281, double b1_57282, double w_57271, Value c2_57262, Value p_57268, Value m3_57266) { 

(void)({ const Value t116589 = c2_57262; invoke(t116589, NM(180), SITE(77613), nullptr, uint32_t(0)); });
(void)({ const Value t116590 = c2_57262; ({ const Value t116591[] = {Value(({ Value t116592 = get(p_57268, NM(7), SITE(77614)); (num(t116592) - f8371(b0_57281, w_57271)); })), Value(({ Value t116593 = get(p_57268, NM(8), SITE(77615)); (num(t116593) - (b0_57281 * num(m3_57266))); }))}; invoke(t116590, NM(187), SITE(77616), t116591, uint32_t(2)); }); });
(void)({ const Value t116594 = c2_57262; ({ const Value t116595[] = {Value(({ Value t116596 = get(p_57268, NM(7), SITE(77617)); (num(t116596) - f8371(b1_57282, w_57271)); })), Value(({ Value t116597 = get(p_57268, NM(8), SITE(77618)); (num(t116597) - (b1_57282 * num(m3_57266))); }))}; invoke(t116594, NM(186), SITE(77619), t116595, uint32_t(2)); }); });
(void)({ const Value t116598 = c2_57262; ({ const Value t116599[] = {({ Value t116600 = get(p_57268, NM(7), SITE(77620)); add(t116600, Value(f8371(b1_57282, w_57271))); }), Value(({ Value t116601 = get(p_57268, NM(8), SITE(77621)); (num(t116601) - (b1_57282 * num(m3_57266))); }))}; invoke(t116598, NM(186), SITE(77622), t116599, uint32_t(2)); }); });
(void)({ const Value t116602 = c2_57262; ({ const Value t116603[] = {({ Value t116604 = get(p_57268, NM(7), SITE(77623)); add(t116604, Value(f8371(b0_57281, w_57271))); }), Value(({ Value t116605 = get(p_57268, NM(8), SITE(77624)); (num(t116605) - (b0_57281 * num(m3_57266))); }))}; invoke(t116602, NM(186), SITE(77625), t116603, uint32_t(2)); }); });
(void)({ const Value t116606 = c2_57262; invoke(t116606, NM(185), SITE(77626), nullptr, uint32_t(0)); });
(void)({ const Value t116607 = c2_57262; invoke(t116607, NM(182), SITE(77627), nullptr, uint32_t(0)); });
return undefined;
}
// slew 18073
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57330 = c[0]; Value r_57331 = c[1]; Value s2_57332 = c[2]; 
for (Walk t116692(listed({Value((-30.0)), Value(6.0)})); t116692.next();) { Value a2_57333 = t116692.now();
{
double d_57334 = (less(({ const Value t116693[] = {s2_57332, a2_57333}; call(G.hash_264, undefined, t116693, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_57335 = ({ Value t116695 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t116695, double(i32((num(({ const Value t116694[] = {Value(2.0)}; call(r_57331, undefined, t116694, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_57336 = (0.9 + (0.25 * num(({ const Value t116696[] = {s2_57332, a2_57333, Value(1.0)}; call(G.hash_264, undefined, t116696, uint32_t(3)); }))));
(void)({ const Value t116697 = P15_57330; ({ const Value t116698[] = {listed({listed({listed({Value((num(a2_57333) - 4.0)), Value(0.0)}), listed({Value((num(a2_57333) - 2.0)), Value(14.0)})}), listed({listed({add(a2_57333, Value(4.0)), Value(0.0)}), listed({add(a2_57333, Value(2.0)), Value(14.0)})})}), q2_57335, Value(Jmax(1.2, (1.2 * num(get(P15_57330, NM(265), SITE(77653))))))}; invoke(t116697, NM(276), SITE(77654), t116698, uint32_t(3)); }); });
(void)({ const Value t116699 = P15_57330; ({ const Value t116700[] = {Value((num(a2_57333) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_57335}; invoke(t116699, NM(113), SITE(77655), t116700, uint32_t(5)); }); });
(void)({ const Value t116701 = P15_57330; ({ const Value t116702[] = {listed({listed({add(a2_57333, Value((d_57334 * 3.0))), Value(19.0)}), listed({add(a2_57333, Value((d_57334 * (3.0 + (30.0 * std::cos(u_57336)))))), Value((19.0 + (34.0 * std::sin(u_57336))))})}), listed({listed({add(a2_57333, Value((d_57334 * 5.0))), Value(17.0)}), listed({add(a2_57333, Value((d_57334 * (3.6 + (30.0 * std::cos(u_57336)))))), Value((18.0 + (34.0 * std::sin(u_57336))))})}), Value(7.0), q2_57335, Value(0.8)}; invoke(t116701, NM(286), SITE(77656), t116702, uint32_t(5)); }); });
(void)({ const Value t116703 = P15_57330; ({ const Value t116704[] = {listed({listed({listed({add(a2_57333, Value((d_57334 * (3.0 + (30.0 * std::cos(u_57336)))))), Value((19.0 + (34.0 * std::sin(u_57336))))}), listed({add(a2_57333, Value((d_57334 * (3.0 + (30.0 * std::cos(u_57336)))))), Value(11.0)})})}), get(P15_57330, NM(269), SITE(77657)), Value(0.8)}; invoke(t116703, NM(276), SITE(77658), t116704, uint32_t(3)); }); });
}
}
(void)({ const Value t116705 = P15_57330; ({ const Value t116706[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t116705, NM(96), SITE(77659), t116706, uint32_t(8)); }); });
(void)({ const Value t116707 = P15_57330; ({ const Value t116708[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_57332, made(SHAPE(505), {Value(0.5)})}; invoke(t116707, NM(284), SITE(77660), t116708, uint32_t(10)); }); });
return undefined;
}
// LEAFY 18682
Value w8434(const Call& c) { (void)c;     Value r_57574 = c[0]; 
return (less(r_57574, Value(0.55), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_57574, Value(0.72), 0) ? listed({TX(6888), Value(8.0), Value(15.0)}) : (less(r_57574, Value(0.84), 0) ? listed({TX(1920), Value(14.0), Value(22.0)}) : listed({TX(97), Value(1.5), Value(4.0)}))));
}
// function 19936
Value w8531(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58074 = c.fn->held_()[0];  Value doy_58075 = c[0]; 
double on13_58076 = ({ Value t118520 = ({ const Value t118518[] = {doy_58075, Value(208.0), Value(224.0)}; call(G.ease_263, undefined, t118518, uint32_t(3)); }); (num(t118520) * (1.0 - num(({ const Value t118519[] = {doy_58075, Value(248.0), Value(266.0)}; call(G.ease_263, undefined, t118519, uint32_t(3)); })))); }); Value late3_58077 = ({ const Value t118521[] = {doy_58075, Value(250.0), Value(280.0)}; call(G.ease_263, undefined, t118521, uint32_t(3)); }); Value a2_58078 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_58074); Value b_58079 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_58074); Value g_58080 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t118522 = a2_58078; ({ const Value t118523[] = {Value(function(w8532, "", 2, {g_58080, late3_58077, b_58079, Value(on13_58076)}, 2))}; invoke(t118522, NM(16), SITE(78849), t118523, uint32_t(1)); }); });
}
// function 20416
Value w8558(const Call& c) { (void)c;   const Value r_58148 = c.fn->held_()[0]; const Value a2_58144 = c.fn->held_()[1]; const Value b_58145 = c.fn->held_()[2]; const Value c2_58146 = c.fn->held_()[3]; Box* n3_58147 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_58152 = c[0]; 
return Value(less(f8555(a2_58144, b_58145, c2_58146, n3_58147), p_58152, 0));
}
// walk 21309
Value w8580(const Call& c) { (void)c;     Value o_58244 = c[0]; 
return Value((equal(get(o_58244, NM(164), SITE(78908)), TX(2110)) ? 2.0 : 4.0));
}
// first 23177
Value w8663(const Call& c) { Globals& G = *now_; (void)c;     Value i_58587 = c[0]; 
return ({ const Value t119313 = element(G.FIRST_931, i_58587); !t119313.none() ? t119313 : Value(0.0); });
}
// worn 23182
Value w8665(const Call& c) { Globals& G = *now_; (void)c;     Value i_58590 = c[0]; 
return ({ const Value t119315[] = {i_58590, ({ const Value t119317 = element(G.mine_933, i_58590); !t119317.none() ? t119317 : ({ const Value t119316[] = {i_58590}; call(G.first_932, undefined, t119316, uint32_t(1)); }); })}; call(G.paintOf_930, undefined, t119315, uint32_t(2)); });
}
// ventsOf 23636
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value i_58792 = c[0]; Value d_58793 = c[1]; 
Value l_58794 = Value(array()); Value out10_58795 = Value(object());
for (Walk t119677(({ const Value t119678 = element(G.VENTS_987, i_58792); truthy(t119678) ? t119678 : Value(array()); })); t119677.next();) { Value row8_58796 = t119677.now();
{
if (truthy(({ const Value t119679 = row8_58796; ({ const Value t119680[] = {TX(7049)}; invoke(t119679, NM(380), SITE(79392), t119680, uint32_t(1)); }); }))) {
{
const Value t119685 = listOf(({ const Value t119683 = ({ const Value t119681 = row8_58796; ({ const Value t119682[] = {Value(5.0)}; invoke(t119681, NM(232), SITE(79393), t119682, uint32_t(1)); }); }); ({ const Value t119684[] = {TX(129)}; invoke(t119683, NM(20), SITE(79394), t119684, uint32_t(1)); }); })); Value k_58800 = element(t119685, 0.0); Value r_58801 = element(t119685, 1.0); const Value t119690 = listOf(({ const Value t119688 = ({ const Value t119686 = r_58801; ({ const Value t119687[] = {TX(321)}; invoke(t119686, NM(20), SITE(79395), t119687, uint32_t(1)); }); }); ({ const Value t119689[] = {global(NM(640), SITE(79396))}; invoke(t119688, NM(16), SITE(79397), t119689, uint32_t(1)); }); })); Value a2_58802 = element(t119690, 0.0); Value t119691 = element(t119690, 1.0); if (t119691.undef()) t119691 = a2_58802; Value b_58803 = t119691;
{ Value n3_58804 = a2_58802;
for (; less(n3_58804, b_58803, 2); (n3_58804 = Value((num(n3_58804) + 1.0)))) {
(void)({ const Value t119696 = ({ const Value t119694 = out10_58795; const Value t119695 = k_58800; Value t119693 = element(t119694, t119695); if (!truthy(t119693)) { t119693 = construct(global(NM(492), SITE(79398)), nullptr, uint32_t(0)); put(t119694, t119695, t119693); } t119693; }); ({ const Value t119697[] = {n3_58804}; invoke(t119696, NM(241), SITE(79399), t119697, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_58797 = ({ const Value t119698 = row8_58796; ({ const Value t119699[] = {regex(TX(7050), "")}; invoke(t119698, NM(641), SITE(79400), t119699, uint32_t(1)); }); });
if (!truthy(m3_58797)) {
throw Thrown{({ const Value t119700[] = {add(add(add(TX(7051), i_58792), TX(2919)), row8_58796)}; call(global(NM(1598), SITE(79401)), undefined, t119700, uint32_t(1)); })};
}
Value v_58798 = ({ const Value t119704 = ({ const Value t119702 = ({ const Value t119701 = element(m3_58797, 2.0); invoke(t119701, NM(652), SITE(79402), nullptr, uint32_t(0)); }); ({ const Value t119703[] = {TX(235)}; invoke(t119702, NM(20), SITE(79403), t119703, uint32_t(1)); }); }); ({ const Value t119705[] = {global(NM(640), SITE(79404))}; invoke(t119704, NM(16), SITE(79405), t119705, uint32_t(1)); }); }); Value q2_58799 = ((equal(element(m3_58797, 1.0), TX(308)) || equal(element(m3_58797, 1.0), TX(307))) ? made(SHAPE(1480), {element(v_58798, 0.0), element(v_58798, 1.0), ({ const Value t119706 = element(v_58798, 2.0); truthy(t119706) ? t119706 : Value(0.0); }), ({ const Value t119707 = element(v_58798, 3.0); truthy(t119707) ? t119707 : Value(1.0); })}) : (equal(element(m3_58797, 1.0), TX(309)) ? made(SHAPE(1357), {element(v_58798, 0.0), element(v_58798, 1.0)}) : made(SHAPE(896), {element(v_58798, 0.0)})));
if (!truthy(({ const Value t119708 = regex(TX(7052), ""); ({ const Value t119709[] = {element(m3_58797, 3.0)}; invoke(t119708, NM(231), SITE(79406), t119709, uint32_t(1)); }); }))) {
{
(void)({ const Value t119710 = l_58794; ({ const Value t119711[] = {({ Obj* t119712 = object(3); t119712->put(NM(57), element(m3_58797, 1.0)); copyInto(t119712, q2_58799); t119712->put(NM(274), element(m3_58797, 3.0)); Value{t119712}; })}; invoke(t119710, NM(2), SITE(79407), t119711, uint32_t(1)); }); });
continue;
}
}
for (Walk t119713(({ const Value t119714 = element(m3_58797, 3.0); ({ const Value t119715[] = {TX(235)}; invoke(t119714, NM(20), SITE(79408), t119715, uint32_t(1)); }); })); t119713.next();) { Value ref_58805 = t119713.now();
{
const Value t119718 = listOf(({ const Value t119716 = ref_58805; ({ const Value t119717[] = {TX(129)}; invoke(t119716, NM(20), SITE(79409), t119717, uint32_t(1)); }); })); Value k_58806 = element(t119718, 0.0); Value r_58807 = element(t119718, 1.0); const Value t119723 = listOf(({ const Value t119721 = ({ const Value t119719 = r_58807; ({ const Value t119720[] = {TX(321)}; invoke(t119719, NM(20), SITE(79410), t119720, uint32_t(1)); }); }); ({ const Value t119722[] = {global(NM(640), SITE(79411))}; invoke(t119721, NM(16), SITE(79412), t119722, uint32_t(1)); }); })); Value a2_58808 = element(t119723, 0.0); Value t119724 = element(t119723, 1.0); if (t119724.undef()) t119724 = a2_58808; Value b_58809 = t119724; Value S37_58810 = ({ const Value t119725[] = {element(d_58793, k_58806)}; call(G.split_988, undefined, t119725, uint32_t(1)); });
{ Value n3_58811 = a2_58808;
for (; less(n3_58811, b_58809, 2); (n3_58811 = Value((num(n3_58811) + 1.0)))) {
{
if (!truthy(element(S37_58810, n3_58811))) {
throw Thrown{({ const Value t119727[] = {add(add(add(TX(7051), i_58792), TX(2919)), ref_58805)}; call(global(NM(1598), SITE(79413)), undefined, t119727, uint32_t(1)); })};
}
(void)({ const Value t119731 = ({ const Value t119729 = out10_58795; const Value t119730 = k_58806; Value t119728 = element(t119729, t119730); if (!truthy(t119728)) { t119728 = construct(global(NM(492), SITE(79414)), nullptr, uint32_t(0)); put(t119729, t119730, t119728); } t119728; }); ({ const Value t119732[] = {n3_58811}; invoke(t119731, NM(241), SITE(79415), t119732, uint32_t(1)); }); });
(void)({ const Value t119733 = l_58794; ({ const Value t119734[] = {({ Obj* t119735 = object(3); t119735->put(NM(57), element(m3_58797, 1.0)); copyInto(t119735, q2_58799); t119735->put(NM(274), element(S37_58810, n3_58811)); Value{t119735}; })}; invoke(t119733, NM(2), SITE(79416), t119734, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1481), {l_58794, out10_58795});
}
// HAT 26665
Value w8764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t119916 = G.hat_1015; if (t119916.none()) { t119916 = ({ const Value t119917[] = {TX(7056)}; call(G.make3_1009, undefined, t119917, uint32_t(1)); }); G.hat_1015 = t119916; } t119916; });
}
// function 26863
Value w8813(const Call& c) { (void)c;   const Value on13_58997 = c.fn->held_()[0]; const Value a2_58996 = c.fn->held_()[1]; const double ux_59001 = num(c.fn->held_()[2]); const double uy_59002 = num(c.fn->held_()[3]);  Value k_59008 = c[0]; 
return f651(glue({f8811(1.0, (num(k_59008) * 2.4), 1.6, a2_58996, ux_59001, uy_59002), TX(235), ({ double t120177 = (3.0 + (8.0 * num(on13_58997))); f8811(t120177, (num(k_59008) * 4.0), 1.4, a2_58996, ux_59001, uy_59002); })}));
}
// mind 29336
Value w8896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59223 = c[0]; Value odd3_59224 = c[1]; Value back6_59225 = c[2]; Value town2_59226 = c[3]; 
if (truthy(({ const Value t120682 = ({ const Value t120679 = get(get(self, NM(571), SITE(80019)), NM(2870), SITE(80020)); truthy(t120679) ? t120679 : ({ const Value t120678 = odd3_59224; !truthy(t120678) ? t120678 : get(get(self, NM(571), SITE(80021)), NM(2323), SITE(80022)); }); }); !truthy(t120682) ? t120682 : Value(!truthy(({ const Value t120680 = G.SILENT_1130; ({ const Value t120681[] = {get(o_59223, NM(164), SITE(80023))}; invoke(t120680, NM(58), SITE(80024), t120681, uint32_t(1)); }); }))); }))) {
return ({ const Value t120683 = self; ({ const Value t120684[] = {o_59223, odd3_59224}; invoke(t120683, NM(1052), SITE(80025), t120684, uint32_t(2)); }); });
}
Value q2_59227 = get(self, NM(1216), SITE(80026)); double p_59228 = ({ double t120686 = ({ Value t120685 = (truthy(odd3_59224) ? get(q2_59227, NM(2871), SITE(80027)) : get(q2_59227, NM(831), SITE(80028))); (num(t120685) * (less(get(o_59223, NM(145), SITE(80029)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t120686 * (truthy(town2_59226) ? 0.5 : 1.0)); });
(void)({ const double t120687 = 0.0; set(o_59223, NM(2872), Value(t120687), SITE(80030)); t120687; });
Value r_59229 = ({ const Value t120688 = self; invoke(t120688, NM(1347), SITE(80031), nullptr, uint32_t(0)); });
if (({ Value t120690 = ({ const Value t120689 = self; invoke(t120689, NM(1347), SITE(80032), nullptr, uint32_t(0)); }); less(t120690, Value((truthy(odd3_59224) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t120692 = (0.7 + (0.5 * num(({ const Value t120691 = self; invoke(t120691, NM(1347), SITE(80033), nullptr, uint32_t(0)); })))); set(o_59223, NM(225), Value(t120692), SITE(80034)); t120692; });
}
if ((less(r_59229, Value(p_59228), 1) || ({ Value t120693 = get(get(self, NM(571), SITE(80035)), NM(154), SITE(80036)); less(t120693, get(self, NM(2298), SITE(80037)), 0); }))) {
return undefined;
}
Value how_59230 = ({ const Value t120694[] = {get(q2_59227, NM(2016), SITE(80038)), ({ const Value t120695 = self; invoke(t120695, NM(1347), SITE(80039), nullptr, uint32_t(0)); })}; call(G.pickWay_1139, undefined, t120694, uint32_t(2)); });
if (truthy(({ const Value t120699 = ({ const Value t120697 = back6_59225; !truthy(t120697) ? t120697 : Value(({ Value t120696 = how_59230; equal(t120696, Value(G.TAP_1134)); })); }); !truthy(t120699) ? t120699 : Value(less(({ const Value t120698 = self; invoke(t120698, NM(1347), SITE(80040), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_59230 = Value(G.SHORT4_1135));
}
if (truthy(({ const Value t120700 = self; ({ const Value t120701[] = {o_59223, how_59230, (truthy(odd3_59224) ? (truthy(back6_59225) ? TX(7081) : TX(7082)) : TX(70))}; invoke(t120700, NM(2861), SITE(80041), t120701, uint32_t(3)); }); }))) {
{
(void)({ const double t120702 = 1.0; set(o_59223, NM(2872), Value(t120702), SITE(80042)); t120702; });
(void)({ const Value t120707 = ({ Value t120706 = get(get(self, NM(571), SITE(80043)), NM(154), SITE(80044)); add(t120706, ({ Arr* t120703 = array(2); spread(t120703, ({ const Value t120704 = get(q2_59227, NM(496), SITE(80045)); truthy(t120704) ? t120704 : listed({Value(15.0), Value(90.0)}); })); t120703->push(Value(Jpow(num(({ const Value t120705 = self; invoke(t120705, NM(1347), SITE(80046), nullptr, uint32_t(0)); })), 2.2))); const Value t120703r = call(G.mix3_261, undefined, t120703->a, uint32_t(t120703->n)); keep(t120703); t120703r; })); }); set(self, NM(2298), t120707, SITE(80047)); t120707; });
}
}
return undefined;
}
// function 29847
Value w8924(const Call& c) { (void)c;     Value __59319 = c[0]; Value i_59320 = c[1]; 
return add(i_59320, Value(5.0));
}
// good 29904
Value w8932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59340 = c[0]; Value v_59341 = c[1]; Value here3_59342 = c[2]; Value k_59343 = c[3]; 
if (truthy(({ const Value t120965 = ({ const Value t120964 = ({ const Value t120963 = ({ const Value t120962 = get(here3_59342, NM(130), SITE(80331)); truthy(t120962) ? t120962 : get(here3_59342, NM(491), SITE(80332)); }); truthy(t120963) ? t120963 : Value(equal(get(here3_59342, NM(456), SITE(80333)), TX(61))); }); truthy(t120964) ? t120964 : Value(((!equal(k_59343, TX(652)) && !equal(k_59343, TX(654))) && equal(get(here3_59342, NM(456), SITE(80334)), TX(211)))); }); truthy(t120965) ? t120965 : Value(((equal(k_59343, TX(652)) || equal(k_59343, TX(654))) && !truthy(get(get(self, NM(571), SITE(80335)), NM(668), SITE(80336))))); }))) {
return Value(false);
}
for (Walk t120966(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t120966.next();) { Value a2_59344 = t120966.now();
{
Value c2_59345 = ({ const Value t120967 = get(get(self, NM(571), SITE(80337)), NM(111), SITE(80338)); ({ const Value t120968[] = {add(s2_59340, a2_59344)}; invoke(t120967, NM(54), SITE(80339), t120968, uint32_t(1)); }); });
if (truthy(({ const Value t120971 = ({ const Value t120969 = get(c2_59345, NM(130), SITE(80340)); truthy(t120969) ? t120969 : Value((equal(get(c2_59345, NM(456), SITE(80341)), TX(211)) && equal(k_59343, TX(656)))); }); truthy(t120971) ? t120971 : ({ const Value t120970 = get(c2_59345, NM(491), SITE(80342)); !truthy(t120970) ? t120970 : Value(equal(k_59343, TX(656))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 30751
Value w9016(const Call& c) { (void)c;     Value e_59771 = c[0]; Value n3_59772 = c[1]; Value l_59773 = c[2]; 
Value off3_59774 = (truthy(n3_59772) ? element(get(element(l_59773, 0.0), NM(474), SITE(81602)), 0.0) : Value(0.0)); Value a2_59775 = add(off3_59774, get(e_59771, NM(752), SITE(81603))); Value b_59776 = add(off3_59774, get(e_59771, NM(694), SITE(81604)));
return made(SHAPE(1527), {Value((num(a2_59775) - num(b_59776))), Value((num(add(a2_59775, b_59776)) / 2.0))});
}
// own 31286
Value w9075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t122826 = get(get(self, NM(571), SITE(82241)), NM(465), SITE(82242)); truthy(t122826) ? t122826 : Value(0.0); }), Value(0.0), 1));
}
// halt 31404
Value w9083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_60167 = get(self, NM(571), SITE(82367)); double v_60168 = Jmax(0.0, num(get(T6_60167, NM(188), SITE(82368))));
if (truthy(({ const Value t122963 = ({ const Value t122962 = get(self, NM(125), SITE(82369)); truthy(t122962) ? t122962 : Value(!truthy(get(self, NM(132), SITE(82370)))); }); truthy(t122963) ? t122963 : Value(!less(get(T6_60167, NM(590), SITE(82371)), Value(0.0), 1)); }))) {
return null;
}
Value E2_60169 = ({ const Value t122964 = self; ({ const Value t122965[] = {get(T6_60167, NM(78), SITE(82372)), Value((12.0 + (v_60168 * 6.2)))}; invoke(t122964, NM(76), SITE(82373), t122965, uint32_t(2)); }); });
if (!truthy(E2_60169)) {
return null;
}
double m3_60170 = (({ Value t122966 = get(E2_60169, NM(159), SITE(82374)); (num(t122966) / G.LANE_268); }) + 0.1);
if ((((!truthy(get(self, NM(2934), SITE(82375))) && !truthy(get(self, NM(2955), SITE(82376)))) && less(get(E2_60169, NM(248), SITE(82377)), Value(4.0), 1)) && less(Value((v_60168 * ((m3_60170 / Jmax(0.2, Jmin(0.95, (v_60168 * 0.11)))) + 1.2))), get(E2_60169, NM(248), SITE(82378)), 0))) {
return null;
}
return made(SHAPE(1541), {Value(Jmax(1.1, (num(get(E2_60169, NM(248), SITE(82379))) - 10.0))), Value(0.0), get(E2_60169, NM(116), SITE(82380))});
}
// at 32239
Value w9137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60552 = c[0]; 
return (less(get(o_60552, NM(145), SITE(83676)), Value(0.0), 1) ? get(o_60552, NM(54), SITE(83672)) : ({ Value t124190 = get(o_60552, NM(54), SITE(83673)); add(t124190, get(get(o_60552, NM(763), SITE(83674)), NM(265), SITE(83675))); }));
}
// fieldwork 32716
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value id_60765 = c[0]; Value now4_60766 = c[1]; 
Value l_60767 = element(G.FIELDS2_1263, id_60765); double q2_60768 = (truthy(({ const Value t124850 = l_60767; !truthy(t124850) ? t124850 : ({ const Value t124848 = l_60767; ({ const Value t124849[] = {Value(function(w9177, "", 1, {now4_60766}, 2))}; invoke(t124848, NM(56), SITE(84378), t124849, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_60769 = ({ const Value t124851 = get(now4_60766, NM(133), SITE(84379)); !t124851.none() ? t124851 : Value(12.0); });
return Value(({ double t124856 = ({ double t124854 = (q2_60768 * num(({ const Value t124852[] = {Value((1.6 - (3.0 * num(({ const Value t124853 = get(now4_60766, NM(224), SITE(84380)); truthy(t124853) ? t124853 : Value(0.0); })))))}; call(G.clamp4_260, undefined, t124852, uint32_t(1)); }))); (t124854 * ((less(h4_60769, Value(5.0), 0) || less(h4_60769, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t124856 * (less(({ const Value t124855 = get(now4_60766, NM(529), SITE(84381)); truthy(t124855) ? t124855 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// pray 34654
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value t_61498 = c[0]; 
return made(SHAPE(1605), {Value(0.3), Value((0.9 * num(({ const Value t127188[] = {t_61498, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1310, undefined, t127188, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// step 38626
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value x_61797 = c[0]; Value a2_61798 = c[1]; Value b_61799 = c[2]; 
Value u_61800 = ({ const Value t127683[] = {Value(({ double t127684 = (num(x_61797) - num(a2_61798)); (t127684 / (num(b_61799) - num(a2_61798))); }))}; call(G.clamp4_260, undefined, t127683, uint32_t(1)); });
return Value(({ double t127685 = (num(u_61800) * num(u_61800)); (t127685 * (3.0 - (2.0 * num(u_61800)))); }));
}
// paved 38689
Value w9460(const Call& c) { (void)c;     Value q2_61805 = c[0]; Value side8_61806 = c[1]; 
return (less(side8_61806, Value(0.0), 0) ? get(q2_61805, NM(363), SITE(87217)) : get(q2_61805, NM(421), SITE(87218)));
}
// much 38713
Value w9464(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61814 = c[0]; 
return Value(({ Value t127698 = element(q2_61814, 1.0); (num(t127698) * (truthy(({ const Value t127696 = G.LAW_1445; ({ const Value t127697[] = {element(q2_61814, 0.0)}; invoke(t127696, NM(58), SITE(87219), t127697, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// wordSize 40296
Value w9626(const Call& c) { (void)c;     Value S37_62525 = c[0]; 
return Value(((({ Value t129689 = get(S37_62525, NM(127), SITE(88515)); (num(t129689) - num(get(S37_62525, NM(126), SITE(88516)))); }) < 8.0) ? 0.8 : 1.0));
}
// tint 40484
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62530 = c[0]; Value i_62531 = c[1]; Value look7_62532 = c[2]; Value ink2_62533 = c[3]; 
const Value t129696 = K2_62530; needObject(t129696); Value css12_62534 = get(t129696, NM(263), SITE(88520)); Value mixc17_62535 = get(t129696, NM(264), SITE(88521)); Value L5_62536 = get(t129696, NM(192), SITE(88522)); Value P15_62537 = Value(function(w9631, "P15", 1, {mixc17_62535, L5_62536}, 2));
return made(SHAPE(163), {P15_62537, ink2_62533, Value(function(w9632, "glow", 0, {css12_62534, L5_62536}, 2)), get(L5_62536, NM(224), SITE(88523)), Value(function(w9633, "r", 1, {i_62531}, 2)), ({ const Value t129697[] = {get(K2_62530, NM(150), SITE(88524)), i_62531, ({ const Value t129698 = get(look7_62532, NM(1053), SITE(88525)); truthy(t129698) ? t129698 : G.ACCENT_1538; })}; call(G.accentOf_657, undefined, t129697, uint32_t(3)); })});
}
// function 41000
Value w9685(const Call& c) { (void)c;   const double gone2_62771 = num(c.fn->held_()[0]);  Value e_62772 = c[0]; 
return Value(less(get(e_62772, NM(54), SITE(89421)), Value((gone2_62771 - 0.4)), 1));
}
// lookOf3 41135
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value world_62815 = c[0]; Value i_62816 = c[1]; 
return ({ const Value t130745 = ({ const Value t130744 = ({ const Value t130742 = ({ Value t130736; t130736 = ({ const Value t130737 = get(world_62815, NM(79), SITE(89516)); const Value t130738 = get(t130737, NM(2554), SITE(89517)); if (t130738.none()) goto L130735; ({ const Value t130739[] = {world_62815, i_62816}; call(t130738, t130737, t130739, uint32_t(2)); }); }); L130735: t130736; }); truthy(t130742) ? t130742 : ({ Value t130741 = G.HERE_1571; element(t130741, ({ const Value t130740[] = {world_62815, get(i_62816, NM(78), SITE(89518))}; call(G.peopleAt_342, undefined, t130740, uint32_t(2)); })); }); }); truthy(t130744) ? t130744 : ({ Value t130743 = G.LOOK4_1568; element(t130743, get(get(world_62815, NM(79), SITE(89519)), NM(50), SITE(89520))); }); }); truthy(t130745) ? t130745 : get(G.LOOK4_1568, NM(753), SITE(89521)); });
}
// function 45629
static Sleeper g9772(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63030 = c[0]; 
Value a2_63031 = ({ const Value t131601 = S37_63030; ({ const Value t131602[] = {TX(1035), TX(254)}; invoke(t131601, NM(1091), SITE(90155), t131602, uint32_t(2)); }); });
(void)({ const Value t131603 = TX(977); set(a2_63031, NM(58), t131603, SITE(90156)); t131603; });
(void)(co_await Each{({ const Value t131604 = a2_63031; ({ const Value t131605[] = {get(S37_63030, NM(7), SITE(90157)), get(S37_63030, NM(139), SITE(90158))}; invoke(t131604, NM(1089), SITE(90159), t131605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131606 = a2_63031; ({ const Value t131607[] = {TX(1025), ({ const Value t131608 = S37_63030; ({ const Value t131609[] = {Value(14.0), Value(40.0)}; invoke(t131608, NM(146), SITE(90160), t131609, uint32_t(2)); }); })}; invoke(t131606, NM(1093), SITE(90161), t131607, uint32_t(2)); }); })});
if (truthy(({ const Value t131610 = S37_63030; ({ const Value t131611[] = {Value(0.4)}; invoke(t131610, NM(254), SITE(90162), t131611, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t131612[] = {S37_63030, a2_63031, Value(8.0)}; call(G.idle_7137, undefined, t131612, uint32_t(3)); })});
}
(void)({ const Value t131613 = ({ 0.0; undefined; }); set(a2_63031, NM(58), t131613, SITE(90163)); t131613; });
if (truthy(({ const Value t131614 = S37_63030; ({ const Value t131615[] = {Value(0.5)}; invoke(t131614, NM(254), SITE(90164), t131615, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t131616 = a2_63031; invoke(t131616, NM(485), SITE(90165), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t131617 = a2_63031; invoke(t131617, NM(590), SITE(90166), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w9772(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9772(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 46201
Value w9815(const Call& c) { (void)c;     Value N9_63163 = c[0]; Value P15_63164 = c[1]; 
return Value(true);
}
// function 46306
static Sleeper g9826(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63195 = c[0]; 
Value a2_63196 = ({ const Value t132931 = S37_63195; ({ const Value t132932[] = {({ const Value t132933 = S37_63195; ({ const Value t132934[] = {TX(1069), TX(1023), TX(1246)}; invoke(t132933, NM(1090), SITE(91099), t132934, uint32_t(3)); }); }), TX(13)}; invoke(t132931, NM(1091), SITE(91100), t132932, uint32_t(2)); }); });
(void)({ const Value t132935 = TX(7196); set(a2_63196, NM(169), t132935, SITE(91101)); t132935; });
Value c2_63197 = ({ const Value t132936 = S37_63195; ({ const Value t132937[] = {TX(1583), add(get(S37_63195, NM(7), SITE(91102)), Value(0.9)), get(S37_63195, NM(139), SITE(91103))}; invoke(t132936, NM(719), SITE(91104), t132937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132938 = a2_63196; ({ const Value t132939[] = {get(S37_63195, NM(7), SITE(91105)), get(S37_63195, NM(139), SITE(91106))}; invoke(t132938, NM(1089), SITE(91107), t132939, uint32_t(2)); }); })});
(void)({ const double t132940 = 1.0; set(a2_63196, NM(145), Value(t132940), SITE(91108)); t132940; });
{ double i_63198 = 0.0;
for (; (i_63198 < 6.0); (i_63198 = (i_63198 + 1.0))) {
{
(void)(co_await Each{({ const Value t132942 = a2_63196; ({ const Value t132943[] = {TX(1165), ({ const Value t132944 = S37_63195; ({ const Value t132945[] = {Value(3.0), Value(7.0)}; invoke(t132944, NM(146), SITE(91109), t132945, uint32_t(2)); }); })}; invoke(t132942, NM(1093), SITE(91110), t132943, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132946 = a2_63196; ({ const Value t132947[] = {({ const Value t132948 = S37_63195; ({ const Value t132949[] = {TX(69), TX(68), TX(1113), TX(1025)}; invoke(t132948, NM(1090), SITE(91111), t132949, uint32_t(4)); }); }), ({ const Value t132950 = S37_63195; ({ const Value t132951[] = {Value(2.0), Value(5.0)}; invoke(t132950, NM(146), SITE(91112), t132951, uint32_t(2)); }); }), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t132946, NM(1093), SITE(91113), t132947, uint32_t(3)); }); })});
}
} }
(void)({ const bool t132952 = true; set(c2_63197, NM(1097), Value(t132952), SITE(91114)); t132952; });
(void)(co_await Each{({ const Value t132953 = a2_63196; ({ const Value t132954[] = {TX(1141), Value(2.0)}; invoke(t132953, NM(1093), SITE(91115), t132954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132955 = a2_63196; ({ const Value t132956[] = {Value(1.0)}; invoke(t132955, NM(590), SITE(91116), t132956, uint32_t(1)); }); })});
co_return undefined;
}
Value w9826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46516
static Sleeper g9851(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63264 = c[0]; 
Value s2_63265 = ({ const Value t133373 = S37_63264; ({ const Value t133374[] = {TX(13), TX(9)}; invoke(t133373, NM(1090), SITE(91415), t133374, uint32_t(2)); }); }); Value a2_63266 = ({ const Value t133375 = S37_63264; ({ const Value t133376[] = {({ const Value t133377 = S37_63264; ({ const Value t133378[] = {TX(40), TX(1023), TX(1267)}; invoke(t133377, NM(1090), SITE(91416), t133378, uint32_t(3)); }); }), s2_63265}; invoke(t133375, NM(1091), SITE(91417), t133376, uint32_t(2)); }); });
(void)({ const Value t133379 = S37_63264; ({ const Value t133380[] = {TX(1576), Value((-20.0)), a2_63266}; invoke(t133379, NM(1075), SITE(91418), t133380, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133381 = a2_63266; ({ const Value t133382[] = {get(S37_63264, NM(7), SITE(91419)), get(S37_63264, NM(139), SITE(91420)), made(SHAPE(258), {Value(0.9)})}; invoke(t133381, NM(1089), SITE(91421), t133382, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133383 = a2_63266; ({ const Value t133384[] = {TX(1300), Value(4.0)}; invoke(t133383, NM(1093), SITE(91422), t133384, uint32_t(2)); }); })});
(void)({ const Value t133385 = S37_63264; ({ const Value t133386[] = {TX(1576), Value((-20.0)), a2_63266}; invoke(t133385, NM(1075), SITE(91423), t133386, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133387 = a2_63266; ({ const Value t133388[] = {Value((equal(s2_63265, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(258), {Value(0.9)})}; invoke(t133387, NM(590), SITE(91424), t133388, uint32_t(2)); }); })});
co_return undefined;
}
Value w9851(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9851(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46568
static Sleeper g9859(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63282 = c[0]; 
Value a2_63283 = ({ const Value t133490 = S37_63282; ({ const Value t133491[] = {({ const Value t133492 = S37_63282; ({ const Value t133493[] = {TX(1023), TX(1246), TX(1267)}; invoke(t133492, NM(1090), SITE(91486), t133493, uint32_t(3)); }); })}; invoke(t133490, NM(1091), SITE(91487), t133491, uint32_t(1)); }); });
(void)({ const Value t133494 = TX(1340); set(a2_63283, NM(58), t133494, SITE(91488)); t133494; });
(void)(co_await Each{({ const Value t133495 = a2_63283; ({ const Value t133496[] = {get(S37_63282, NM(7), SITE(91489)), get(S37_63282, NM(139), SITE(91490)), made(SHAPE(258), {Value(1.0)})}; invoke(t133495, NM(1089), SITE(91491), t133496, uint32_t(3)); }); })});
Value f3_63284 = ({ const Value t133497 = S37_63282; ({ const Value t133498[] = {TX(1470), add(get(S37_63282, NM(7), SITE(91492)), Value(1.0)), get(S37_63282, NM(139), SITE(91493))}; invoke(t133497, NM(719), SITE(91494), t133498, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133499 = a2_63283; ({ const Value t133500[] = {TX(216), Value(4.0), made(SHAPE(260), {Value(1.0)})}; invoke(t133499, NM(1093), SITE(91495), t133500, uint32_t(3)); }); })});
(void)({ const Value t133501 = S37_63282; ({ const Value t133502[] = {TX(1341), Value((-24.0)), a2_63283}; invoke(t133501, NM(1075), SITE(91496), t133502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133503 = a2_63283; ({ const Value t133504[] = {TX(1113), Value(3.0)}; invoke(t133503, NM(1093), SITE(91497), t133504, uint32_t(2)); }); })});
if (truthy(({ const Value t133505 = S37_63282; ({ const Value t133506[] = {Value(0.4)}; invoke(t133505, NM(254), SITE(91498), t133506, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t133507 = a2_63283; ({ const Value t133508[] = {TX(1139), Value(5.0), made(SHAPE(260), {Value(1.0)})}; invoke(t133507, NM(1093), SITE(91499), t133508, uint32_t(3)); }); })});
}
(void)({ const Value t133509 = TX(1340); set(a2_63283, NM(58), t133509, SITE(91500)); t133509; });
(void)(co_await Each{({ const Value t133510 = a2_63283; invoke(t133510, NM(590), SITE(91501), nullptr, uint32_t(0)); })});
(void)({ const bool t133511 = true; set(f3_63284, NM(1097), Value(t133511), SITE(91502)); t133511; });
co_return undefined;
}
Value w9859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 47507
static Sleeper g9889(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_63407 = c[0]; 
Value P15_63408 = get(get(self, NM(1044), SITE(91840)), NM(1098), SITE(91841)); Value R5_63409 = get(get(self, NM(1044), SITE(91842)), NM(430), SITE(91843));
(void)(co_await Each{({ const Value t133898 = self; ({ const Value t133899[] = {({ const Value t133900 = get(P15_63408, NM(1034), SITE(91844)); !t133900.none() ? t133900 : Value(0.0); }), get(G.Z2_1652, NM(367), SITE(91845)), o_63407}; invoke(t133898, NM(1089), SITE(91846), t133899, uint32_t(3)); }); })});
if (truthy(R5_63409)) {
{
(void)({ const Value t133901 = get(self, NM(804), SITE(91847)); ({ const Value t133902[] = {TX(1493), Value((-22.0)), self}; invoke(t133901, NM(1075), SITE(91848), t133902, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133903 = self; ({ const Value t133904[] = {get(get(R5_63409, NM(254), SITE(91849)), NM(110), SITE(91850)), add(get(G.IN_1512, NM(694), SITE(91851)), Value(0.1)), ({ Obj* t133905 = object(2); copyInto(t133905, o_63407); t133905->put(NM(419), Value(true)); Value{t133905}; })}; invoke(t133903, NM(1089), SITE(91852), t133904, uint32_t(3)); }); })});
}
}
(void)({ const bool t133906 = true; set(self, NM(1097), Value(t133906), SITE(91853)); t133906; });
co_return undefined;
}
Value w9889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 47672
Value w9905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_63465 = get(get(self, NM(586), SITE(92025)), NM(79), SITE(92026));
return ((equal(L5_63465, TX(35)) || equal(L5_63465, TX(34))) ? ({ const Value t134145 = self; ({ const Value t134146[] = {TX(1023), made(SHAPE(1655), {TX(7218), (equal(L5_63465, TX(35)) ? TX(7219) : TX(7215)), Value((equal(L5_63465, TX(35)) ? 5.0 : 2.0)), TX(7220), TX(7221), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t134145, NM(731), SITE(92027), t134146, uint32_t(2)); }); }) : ({ const Value t134147 = self; ({ const Value t134148[] = {TX(1023), made(SHAPE(1656), {(equal(L5_63465, TX(79)) ? TX(7222) : (equal(L5_63465, TX(146)) ? TX(7223) : TX(7224))), (equal(L5_63465, TX(79)) ? TX(7225) : TX(7226)), Value(1.0), TX(7227), TX(7228), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t134147, NM(731), SITE(92028), t134148, uint32_t(2)); }); }));
}
// function 48001
Value w9949(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_63604 = c[0]; 
return Value(({ Value t134669 = get(a2_63604, NM(1104), SITE(92529)); less(t134669, get(self, NM(153), SITE(92530)), 1); }));
}
// function 48008
Value w9950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_63606 = c.fn->held_()[0];  Value g_63609 = c[0]; 
return ({ const Value t134674 = ({ const bool t134670 = less(get(g_63609, NM(153), SITE(92531)), Value(0.0), 0); t134670 ? Value(t134670) : get(g_63609, NM(1097), SITE(92532)); }); !truthy(t134674) ? t134674 : ({ const Value t134671[] = {g_63609, ({ Value t134672 = get(a2_63606, NM(7), SITE(92533)); add(t134672, get(get(self, NM(1098), SITE(92534)), NM(78), SITE(92535))); }), get(a2_63606, NM(139), SITE(92536)), Value(((num(({ const Value t134673[] = {g_63609}; call(G.width_1471, undefined, t134673, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1662, undefined, t134671, uint32_t(5)); }); });
}
// quiet 48068
Value w9965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t134750 = ({ const Value t134749 = self; invoke(t134749, NM(2446), SITE(92628), nullptr, uint32_t(0)); }); less(t134750, get(self, NM(109), SITE(92629)), 0); }) && less(({ const Value t134751 = self; invoke(t134751, NM(1358), SITE(92630), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 48203
Value w9996(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_63711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_63729 = c.fn->held_()[1]; const Value w_63712 = c.fn->held_()[2];  Value S37_63731 = c[0]; 
return ({ const Value t135031 = ({ const Value t135028 = ({ const Value t135026 = get(S37_63731, NM(1005), SITE(92897)); !truthy(t135026) ? t135026 : get(get(S37_63731, NM(1005), SITE(92898)), NM(4), SITE(92899)); }); !truthy(t135028) ? t135028 : Value(({ Value t135027 = get(get(S37_63731, NM(1005), SITE(92900)), NM(1074), SITE(92901)); equal(t135027, zn_63711->v); })); }); !truthy(t135031) ? t135031 : Value(({ Value t135030 = ({ const Value t135029[] = {Value((num(get(get(S37_63731, NM(1005), SITE(92902)), NM(7), SITE(92903))) - num(x_63729)))}; call(G.abs7_1646, undefined, t135029, uint32_t(1)); }); less(t135030, Value((num(add(get(get(S37_63731, NM(1005), SITE(92904)), NM(4), SITE(92905)), w_63712)) / 2.0)), 0); })); });
}
// room_ 48216
Value w9997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63732 = c[0]; Value z_63733 = c[1]; Value w_63734 = c[2]; Value crowd6_63735 = c[3]; 
Value h4_63736 = ({ const Value t135032[] = {Value(0.4), Value(((num(w_63734) / 2.0) - 0.2))}; call(G.max8_1645, undefined, t135032, uint32_t(2)); });
return ({ const bool t135039 = !truthy(({ const Value t135034 = ({ const Value t135033 = self; invoke(t135033, NM(1149), SITE(92906), nullptr, uint32_t(0)); }); ({ const Value t135035[] = {Value(function(w9998, "", 1, {x_63732, h4_63736, z_63733}, 2))}; invoke(t135034, NM(56), SITE(92907), t135035, uint32_t(1)); }); })); !t135039 ? Value(t135039) : ({ const Value t135038 = crowd6_63735; truthy(t135038) ? t135038 : Value(!truthy(({ const Value t135036 = f1786(self); ({ const Value t135037[] = {Value(function(w9999, "", 1, {x_63732, h4_63736, z_63733}, 2))}; invoke(t135036, NM(56), SITE(92908), t135037, uint32_t(1)); }); }))); }); });
}
// function 49649
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     const Value t136789 = listOf(c[0]); Value w_64574 = element(t136789, 0.0); Value h4_64575 = element(t136789, 1.0); Value p_64576 = element(t136789, 2.0); Value col_64577 = element(t136789, 3.0); Value T6_64578 = element(t136789, 4.0); 
return listed({w_64574, h4_64575, ({ const Value t136790[] = {p_64576}; call(G.P9_1680, undefined, t136790, uint32_t(1)); }), col_64577, T6_64578});
}
// herd 50131
Value w10154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_64663 = c[0]; Value dt_64664 = c[1]; Value s2_64665 = c[2]; Value v_64666 = c[3]; Value len3_64667 = c[4]; Value cars6_64668 = c[5]; Value honk_64669 = c[6]; 
(void)({ const Value t136931 = g_64663; const Value t136933 = get(t136931, NM(153), SITE(94220)); const Value t136934 = add(t136933, dt_64664); set(t136931, NM(153), t136934, SITE(94221)); t136934; });
const Value t136935 = g_64663; needObject(t136935); Value K2_64670 = get(t136935, NM(1157), SITE(94222)); double d_64671 = ({ double t136937 = ({ Value t136936 = get(g_64663, NM(78), SITE(94223)); (num(t136936) - num(get(g_64663, NM(371), SITE(94224)))); }); (t136937 - num(add(s2_64665, Value((num(len3_64667) / 2.0))))); });
if ((((std::fabs(d_64671) < 60.0) && (std::fabs(num(v_64666)) < 4.0)) || less(get(g_64663, NM(153), SITE(94225)), Value(150.0), 1))) {
(void)({ const bool t136938 = true; set(g_64663, NM(2170), Value(t136938), SITE(94226)); t136938; });
}
if (truthy(({ const Value t136939 = honk_64669; !truthy(t136939) ? t136939 : Value((std::fabs((num(get(g_64663, NM(78), SITE(94227))) - num(s2_64665))) < 160.0)); }))) {
(void)({ const bool t136941 = ({ const bool t136940 = true; set(g_64663, NM(1186), Value(t136940), SITE(94228)); t136940; }); set(g_64663, NM(2170), Value(t136941), SITE(94229)); t136941; });
}
if (truthy(get(g_64663, NM(2170), SITE(94230)))) {
(void)({ const Value t136942 = g_64663; const Value t136944 = get(t136942, NM(2171), SITE(94231)); const Value t136945 = add(t136944, Value((num(dt_64664) * (truthy(({ const Value t136946 = get(g_64663, NM(1186), SITE(94233)); !truthy(t136946) ? t136946 : honk_64669; })) ? 3.0 : (truthy(get(g_64663, NM(1186), SITE(94232))) ? 1.6 : 1.0))))); set(t136942, NM(2171), t136945, SITE(94234)); t136945; });
}
Value soon2_64672 = Value(function(w10155, "soon2", 2, {s2_64665, v_64666, len3_64667, cars6_64668, self}, 2));
double left_64673 = 0.0; bool ours3_64674 = false; bool other2_64675 = false;
Value all6_64676 = get(g_64663, NM(204), SITE(94235));
for (Walk t136947(all6_64676); t136947.next();) { Value q2_64686 = t136947.now();
{
Value want_64687 = (equal(get(q2_64686, NM(1183), SITE(94241)), TX(7111)) ? get(q2_64686, NM(139), SITE(94236)) : ((equal(get(q2_64686, NM(1183), SITE(94239)), TX(2983)) || equal(get(q2_64686, NM(1183), SITE(94240)), TX(3524))) ? get(q2_64686, NM(590), SITE(94237)) : get(q2_64686, NM(1059), SITE(94238)))); double lane3_64688 = (({ double t136951 = std::fabs(({ Value t136950 = get(q2_64686, NM(139), SITE(94243)); (num(t136950) - G.OURS2_1694); })); (t136951 < G.CLEAR3_1697); }) ? 1.0 : (({ double t136949 = std::fabs(({ Value t136948 = get(q2_64686, NM(139), SITE(94242)); (num(t136948) - G.THEIRS2_1695); })); (t136949 < G.CLEAR3_1697); }) ? 2.0 : 0.0));
Value fast_64689 = Value(({ Value t136953 = get(K2_64670, NM(142), SITE(94244)); (num(t136953) * (truthy(({ const bool t136952 = equal(get(q2_64686, NM(1183), SITE(94245)), TX(2983)); !t136952 ? Value(t136952) : get(g_64663, NM(1186), SITE(94246)); })) ? 2.1 : 1.0)); })); Value goal_64690 = want_64687;
if (((equal(get(q2_64686, NM(1183), SITE(94247)), TX(7111)) && ({ Value t136954 = get(g_64663, NM(153), SITE(94248)); less(t136954, get(q2_64686, NM(54), SITE(94249)), 1); })) && !truthy(get(g_64663, NM(2170), SITE(94250))))) {
(void)({ const Value t136955 = TX(1698); set(q2_64686, NM(1183), t136955, SITE(94251)); t136955; });
}
if ((equal(get(q2_64686, NM(1183), SITE(94252)), TX(1698)) && (std::fabs(({ Value t136956 = get(q2_64686, NM(139), SITE(94253)); (num(t136956) - num(get(q2_64686, NM(1059), SITE(94254)))); })) < 0.15))) {
(void)({ const Value t136957 = TX(70); set(q2_64686, NM(1183), t136957, SITE(94255)); t136957; });
}
if (((({ Value t136958 = get(g_64663, NM(2171), SITE(94256)); less(t136958, get(q2_64686, NM(1089), SITE(94257)), 1); }) && !equal(get(q2_64686, NM(1183), SITE(94258)), TX(3524))) && (!equal(get(q2_64686, NM(1183), SITE(94259)), TX(7111)) || less(get(g_64663, NM(131), SITE(94260)), Value(0.0), 0)))) {
(void)({ const Value t136959 = TX(2983); set(q2_64686, NM(1183), t136959, SITE(94261)); t136959; });
}
if ((equal(get(q2_64686, NM(1183), SITE(94262)), TX(2983)) && (std::fabs(({ Value t136960 = get(q2_64686, NM(139), SITE(94263)); (num(t136960) - num(get(q2_64686, NM(590), SITE(94264)))); })) < 0.2))) {
(void)({ const Value t136961 = TX(3524); set(q2_64686, NM(1183), t136961, SITE(94265)); t136961; });
}
Value a2_64691 = (({ double t136964 = std::fabs(({ Value t136963 = get(q2_64686, NM(139), SITE(94267)); (num(t136963) - G.OURS2_1694); })); (t136964 < (G.CLEAR3_1697 + 1.2)); }) ? ({ const Value t136962[] = {get(q2_64686, NM(114), SITE(94266)), Value(true)}; call(soon2_64672, undefined, t136962, uint32_t(2)); }) : Value(99.0)); Value b_64692 = (({ double t136967 = std::fabs(({ Value t136966 = get(q2_64686, NM(139), SITE(94269)); (num(t136966) - G.THEIRS2_1695); })); (t136967 < (G.CLEAR3_1697 + 1.2)); }) ? ({ const Value t136965[] = {get(q2_64686, NM(114), SITE(94268)), Value(false)}; call(soon2_64672, undefined, t136965, uint32_t(2)); }) : Value(99.0));
(void)({ const double t136968 = 0.0; set(q2_64686, NM(2967), Value(t136968), SITE(94270)); t136968; });
if (truthy(({ const bool t136970 = (Jmin(num(a2_64691), num(b_64692)) < 2.4); !t136970 ? Value(t136970) : ({ const double t136969 = lane3_64688; truthy(t136969) ? Value(t136969) : get(q2_64686, NM(1182), SITE(94271)); }); }))) {
{
(void)({ const double t136971 = 1.0; set(q2_64686, NM(2967), Value(t136971), SITE(94272)); t136971; });
(void)(fast_64689 = get(K2_64670, NM(362), SITE(94273)));
if (!truthy(get(q2_64686, NM(1182), SITE(94274)))) {
{
double T6_64697 = Jmin(num(a2_64691), num(b_64692));
(void)({ const Value t136976 = element(({ const Value t136974 = listed({Value((({ double t136972 = G.OURS2_1694; (t136972 - G.CLEAR3_1697); }) - 0.6)), Value(G.MID_1698), Value((({ double t136973 = G.THEIRS2_1695; (t136973 + G.CLEAR3_1697); }) + 0.5))}); ({ const Value t136975[] = {Value(function(w10158, "", 2, {q2_64686, a2_64691, b_64692, K2_64670, Value(T6_64697)}, 2))}; invoke(t136974, NM(68), SITE(94275), t136975, uint32_t(1)); }); }), 0.0); set(q2_64686, NM(543), t136976, SITE(94276)); t136976; });
}
}
(void)(goal_64690 = get(q2_64686, NM(543), SITE(94277)));
(void)({ const double t136977 = 1.6; set(q2_64686, NM(1182), Value(t136977), SITE(94278)); t136977; });
}
} else {
if (truthy(get(q2_64686, NM(1182), SITE(94279)))) {
(void)(goal_64690 = get(q2_64686, NM(139), SITE(94280)));
} else {
if (({ Value t136978 = goal_64690; !equal(t136978, get(q2_64686, NM(139), SITE(94281))); })) {
{
double into2_64702 = (({ Value t136979 = goal_64690; less(t136979, get(q2_64686, NM(139), SITE(94282)), 1); }) ? 1.0 : (-1.0)); double stop1_64703 = ({ double t136980 = G.OURS2_1694; (t136980 - (into2_64702 * (G.CLEAR3_1697 + 0.4))); }); double stop2_64704 = ({ double t136981 = G.THEIRS2_1695; (t136981 - (into2_64702 * (G.CLEAR3_1697 + 0.1))); });
if (!truthy(lane3_64688)) {
{
if (((((((num(get(q2_64686, NM(139), SITE(94283))) - stop1_64703) * into2_64702) <= 0.05) && (((num(goal_64690) - stop1_64703) * into2_64702) > 0.0)) && (std::fabs((num(get(q2_64686, NM(139), SITE(94284))) - stop1_64703)) < 0.5)) && less(({ const Value t136982[] = {get(q2_64686, NM(114), SITE(94285)), Value(true)}; call(soon2_64672, undefined, t136982, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_64690 = get(q2_64686, NM(139), SITE(94286)));
}
if ((((into2_64702 < 0.0) && (std::fabs((num(get(q2_64686, NM(139), SITE(94287))) - stop2_64704)) < 0.5)) && less(({ const Value t136983[] = {get(q2_64686, NM(114), SITE(94288)), Value(false)}; call(soon2_64672, undefined, t136983, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_64690 = get(q2_64686, NM(139), SITE(94289)));
}
}
}
}
}
}
}
(void)({ const double t136985 = Jmax(0.0, (num(({ const Value t136984 = get(q2_64686, NM(1182), SITE(94290)); truthy(t136984) ? t136984 : Value(0.0); })) - num(dt_64664))); set(q2_64686, NM(1182), Value(t136985), SITE(94291)); t136985; });
double dz_64693 = ({ Value t136986 = goal_64690; (num(t136986) - num(get(q2_64686, NM(139), SITE(94292)))); }); double st6_64694 = Jmin(std::fabs(dz_64693), (({ Value t136987 = fast_64689; (num(t136987) * (truthy(get(q2_64686, NM(2967), SITE(94293))) ? 1.0 : 0.72)); }) * num(dt_64664)));
(void)({ const Value t136988 = q2_64686; const Value t136990 = get(t136988, NM(139), SITE(94294)); const Value t136991 = add(t136990, Value((Jsign(dz_64693) * st6_64694))); set(t136988, NM(139), t136991, SITE(94295)); t136991; });
bool on13_64695 = (st6_64694 > 0.00001);
if (on13_64695) {
{
double x_64705 = (truthy(get(q2_64686, NM(2967), SITE(94296))) ? (0.35 * st6_64694) : (0.9 * st6_64694));
(void)({ const Value t136992 = q2_64686; const Value t136994 = get(t136992, NM(114), SITE(94297)); const Value t136995 = add(t136994, Value((num(get(q2_64686, NM(145), SITE(94298))) * x_64705))); set(t136992, NM(114), t136995, SITE(94299)); t136995; });
(void)({ const Value t136996 = q2_64686; const Value t136998 = get(t136996, NM(265), SITE(94300)); const Value t136999 = add(t136998, Value((st6_64694 + x_64705))); set(t136996, NM(265), t136999, SITE(94301)); t136999; });
(void)({ const Value t137002 = ({ const Value t137001 = get(q2_64686, NM(2967), SITE(94302)); truthy(t137001) ? t137001 : ({ const Value t137000 = get(g_64663, NM(1186), SITE(94303)); !truthy(t137000) ? t137000 : get(K2_64670, NM(1184), SITE(94304)); }); }); set(q2_64686, NM(362), t137002, SITE(94305)); t137002; });
}
}
(void)({ const double t137004 = (truthy(({ const bool t137003 = on13_64695; !t137003 ? Value(t137003) : dt_64664; })) ? (st6_64694 / num(dt_64664)) : 0.0); set(q2_64686, NM(188), Value(t137004), SITE(94306)); t137004; });
(void)({ const bool t137005 = on13_64695; set(q2_64686, NM(132), Value(t137005), SITE(94307)); t137005; });
(void)({ const double t137008 = (truthy(get(q2_64686, NM(2967), SITE(94310))) ? Jmin(1.0, num(({ Value t137006 = get(q2_64686, NM(614), SITE(94308)); add(t137006, Value((num(dt_64664) * 7.0))); }))) : Jmax(0.0, ({ Value t137007 = get(q2_64686, NM(614), SITE(94309)); (num(t137007) - (num(dt_64664) * 4.0)); }))); set(q2_64686, NM(614), Value(t137008), SITE(94311)); t137008; });
if (!equal(get(q2_64686, NM(1183), SITE(94312)), TX(3524))) {
(left_64673 = (left_64673 + 1.0));
}

if (f10159(G.OURS2_1694, q2_64686)) {
(void)(ours3_64674 = true);
}
if (f10159(G.THEIRS2_1695, q2_64686)) {
(void)(other2_64675 = true);
}
}
}
if (truthy(get(g_64663, NM(1424), SITE(94313)))) {
{
Value m3_64707 = get(g_64663, NM(1424), SITE(94314)); double last4_64708 = (num(({ const Value t137009 = global(NM(14), SITE(94315)); ({ Arr* t137010 = array(1); spread(t137010, ({ const Value t137011 = all6_64676; ({ const Value t137012[] = {Value(function(w10160, "", 1, {}, 2))}; invoke(t137011, NM(16), SITE(94316), t137012, uint32_t(1)); }); })); const Value t137010r = invoke(t137009, NM(252), SITE(94317), t137010->a, uint32_t(t137010->n)); keep(t137010); t137010r; }); })) - 1.6); Value z_64709 = (truthy(get(g_64663, NM(2170), SITE(94322))) ? ({ const Value t137013[] = {Value((num(({ const Value t137014 = global(NM(14), SITE(94318)); ({ Arr* t137015 = array(1); spread(t137015, ({ const Value t137016 = all6_64676; ({ const Value t137017[] = {Value(function(w10161, "", 1, {}, 2))}; invoke(t137016, NM(16), SITE(94319), t137017, uint32_t(1)); }); })); const Value t137015r = invoke(t137014, NM(252), SITE(94320), t137015->a, uint32_t(t137015->n)); keep(t137015); t137015r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_260, undefined, t137013, uint32_t(3)); }) : get(m3_64707, NM(139), SITE(94321))); Value zz_64710 = ((({ double t137018 = std::fabs((num(z_64709) - G.OURS2_1694)); (t137018 < G.CLEAR3_1697); }) && less(({ const Value t137019[] = {Value(last4_64708), Value(true)}; call(soon2_64672, undefined, t137019, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_64709); Value dz_64711 = ({ const Value t137020[] = {Value((num(zz_64710) - num(get(m3_64707, NM(139), SITE(94323))))), Value(((-3.0) * num(dt_64664))), Value((3.0 * num(dt_64664)))}; call(G.clamp4_260, undefined, t137020, uint32_t(3)); }); Value dx_64712 = ({ const Value t137021[] = {Value((last4_64708 - num(get(m3_64707, NM(114), SITE(94324))))), Value(((-1.4) * num(dt_64664))), Value((1.4 * num(dt_64664)))}; call(G.clamp4_260, undefined, t137021, uint32_t(3)); });
(void)({ const Value t137022 = m3_64707; const Value t137024 = get(t137022, NM(139), SITE(94325)); const Value t137025 = add(t137024, dz_64711); set(t137022, NM(139), t137025, SITE(94326)); t137025; });
(void)({ const Value t137026 = m3_64707; const Value t137028 = get(t137026, NM(114), SITE(94327)); const Value t137029 = add(t137028, dx_64712); set(t137026, NM(114), t137029, SITE(94328)); t137029; });
(void)({ const Value t137030 = m3_64707; const Value t137032 = get(t137030, NM(265), SITE(94329)); const Value t137033 = add(t137032, Value((std::fabs(num(dz_64711)) + std::fabs(num(dx_64712))))); set(t137030, NM(265), t137033, SITE(94330)); t137033; });
(void)({ const bool t137034 = ((std::fabs(num(dz_64711)) + std::fabs(num(dx_64712))) > (0.2 * num(dt_64664))); set(m3_64707, NM(132), Value(t137034), SITE(94331)); t137034; });
if ((std::fabs(({ Value t137035 = get(m3_64707, NM(139), SITE(94332)); (num(t137035) - G.OURS2_1694); })) < 1.8)) {
(void)(ours3_64674 = true);
}
}
}
(void)({ const double t137036 = left_64673; set(g_64663, NM(12), Value(t137036), SITE(94333)); t137036; });
(void)({ const bool t137037 = ours3_64674; set(g_64663, NM(136), Value(t137037), SITE(94334)); t137037; });
(void)({ const bool t137038 = other2_64675; set(g_64663, NM(1700), Value(t137038), SITE(94335)); t137038; });
if (!truthy(left_64673)) {
(void)({ const bool t137039 = true; set(g_64663, NM(508), Value(t137039), SITE(94336)); t137039; });
}
return undefined;
}
// clamp 50474
Value w10199(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1880;
}
// function 50694
Value w10273(const Call& c) { Globals& G = *now_; (void)c;   const Value w_64813 = c.fn->held_()[0];  Value X_64834 = c[0]; 
return Value(((-({ double t137322 = G.OURS_269; (t137322 - num(({ const Value t137319[] = {({ const Value t137320 = w_64813; ({ const Value t137321[] = {X_64834}; invoke(t137320, NM(147), SITE(94577), t137321, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t137319, uint32_t(1)); }))); })) + 0.25));
}
// function 50706
Value w10279(const Call& c) { (void)c;   const Value o_64849 = c.fn->held_()[0]; const Value u_64856 = c.fn->held_()[1];   
return Value((num(add(o_64849, u_64856)) - 0.2));
}
// near14 50747
double f10289(Value X_64910, Value w_64864) { Globals& G = *now_; 
return ({ Value t137490 = ({ const Value t137487[] = {({ const Value t137488 = w_64864; ({ const Value t137489[] = {X_64910}; invoke(t137488, NM(147), SITE(94678), t137489, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t137487, uint32_t(1)); }); (num(t137490) - G.OURS_269); });
}
Value w10289(const Call& c) { (void)c; const Value w_64864 = c.fn->held_()[0]; return Value(f10289(c[0], w_64864)); }
// function 50809
Value w10306(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_64866 = num(c.fn->held_()[0]); const Value someLane_64880 = c.fn->held_()[1]; const Value on13_64892 = c.fn->held_()[2]; const Value area5_64872 = c.fn->held_()[3]; const Value w_64864 = c.fn->held_()[4]; const Value free4_64874 = c.fn->held_()[5]; const Value N9_64867 = c.fn->held_()[6]; const bool fresh5_64887 = truthy(c.fn->held_()[7]); const Value D10_64889 = c.fn->held_()[8]; const Value out10_64863 = c.fn->held_()[9];  Value h4_64986 = c[0]; 
bool wide5_64987 = ({ Value t137580 = ({ const Value t137579[] = {Value(0.0)}; call(h4_64986, undefined, t137579, uint32_t(1)); }); less(t137580, Value((equal(get(self, NM(50), SITE(94701)), TX(146)) ? 0.5 : 0.32)), 0); }); double l_64988 = (wide5_64987 ? (4.0 + (16.0 * Jpow(num(({ const Value t137581[] = {Value(1.0)}; call(h4_64986, undefined, t137581, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t137582[] = {Value(1.0)}; call(h4_64986, undefined, t137582, uint32_t(1)); })), 1.5)))); double X_64989 = (S03_64866 + ({ Value t137584 = ({ const Value t137583[] = {Value(2.0)}; call(h4_64986, undefined, t137583, uint32_t(1)); }); (num(t137584) * G.CELL7_1708); })); double c2_64990 = f10296(Value(X_64989), ({ const Value t137585[] = {Value(3.0)}; call(h4_64986, undefined, t137585, uint32_t(1)); }), w_64864);
if (!truthy(f10303(Value((X_64989 - 3.0)), Value(((X_64989 + l_64988) + 3.0)), free4_64874, N9_64867))) {
return undefined;
}
double u_64991 = (wide5_64987 ? 1.72 : (0.45 + (0.5 * num(({ const Value t137586[] = {Value(4.0)}; call(h4_64986, undefined, t137586, uint32_t(1)); }))))); double o_64992 = (wide5_64987 ? c2_64990 : (c2_64990 + ({ double t137590 = ({ double t137588 = (less(({ const Value t137587[] = {Value(5.0)}; call(h4_64986, undefined, t137587, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t137588 * G.TRACK_293); }); (t137590 * (0.7 + (0.5 * num(({ const Value t137589[] = {Value(6.0)}; call(h4_64986, undefined, t137589, uint32_t(1)); }))))); }))); Value f3_64993 = f10302(({ const Value t137591[] = {Value(7.0)}; call(h4_64986, undefined, t137591, uint32_t(1)); }), fresh5_64887, D10_64889); double k_64994 = ({ double t137593 = (num(({ const Value t137592[] = {Value(8.0)}; call(h4_64986, undefined, t137592, uint32_t(1)); })) - 0.5); (t137593 * ((equal(get(self, NM(50), SITE(94702)), TX(146)) || equal(get(self, NM(50), SITE(94703)), TX(36))) ? 0.06 : 0.3)); });
(void)({ Value t137597 = listed({listed({Value(X_64989), Value((o_64992 - u_64991))}), listed({Value((X_64989 + l_64988)), Value(((o_64992 - u_64991) + (k_64994 * 0.2)))}), listed({Value(((X_64989 + l_64988) + k_64994)), Value((o_64992 + u_64991))}), listed({Value((X_64989 + k_64994)), Value(((o_64992 + u_64991) - (k_64994 * 0.3)))})}); f10286(t137597, f3_64993, made(SHAPE(1702), {Value(((less(f3_64993, Value(0.8), 0) && less(({ const Value t137594[] = {Value(11.0)}; call(h4_64986, undefined, t137594, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t137595[] = {Value(9.0)}; call(h4_64986, undefined, t137595, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_64990 == 0.0) && less(f3_64993, Value(1.0), 0)) && (l_64988 > 2.0)) && less(({ const Value t137596[] = {Value(10.0)}; call(h4_64986, undefined, t137596, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_64863); });
return undefined;
}
// skids 50914
Value w10321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_65093 = c[0]; Value S03_65094 = c[1]; Value K2_65095 = c[2]; Value throwN_65096 = c[3]; Value on13_65097 = c[4]; Value line10_65098 = c[5]; Value someLane_65099 = c[6]; 
(void)({ const Value t137769[] = {get(K2_65095, NM(3078), SITE(94731)), Value(10.0), Value(function(w10322, "", 1, {S03_65094, someLane_65099, on13_65097, line10_65098, self}, 2))}; call(throwN_65096, undefined, t137769, uint32_t(3)); });
return undefined;
}
// turn 53346
Value w10480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_66190 = c[0]; Value seconds_66191 = c[1]; 
(void)({ const double t139811 = 0.0; set(self, NM(3110), Value(t139811), SITE(95810)); t139811; });
if (equal(name_66190, get(self, NM(586), SITE(95811)))) {
{
if ((!truthy(seconds_66191) && less(get(self, NM(578), SITE(95812)), Value(1.0), 0))) {
{
(void)({ const double t139812 = 1.0; set(self, NM(578), Value(t139812), SITE(95813)); t139812; });
(void)({ const bool t139813 = true; set(self, NM(1354), Value(t139813), SITE(95814)); t139813; });
}
}
return undefined;
}
}
Value from3_66192 = get(self, NM(586), SITE(95815));
(void)({ const Value t139814 = from3_66192; set(self, NM(1269), t139814, SITE(95816)); t139814; });
(void)({ const Value t139815 = name_66190; set(self, NM(586), t139815, SITE(95817)); t139815; });
(void)({ const double t139816 = (truthy(seconds_66191) ? 0.0 : 1.0); set(self, NM(578), Value(t139816), SITE(95818)); t139816; });
(void)({ const Value t139818 = ({ const Value t139817 = seconds_66191; truthy(t139817) ? t139817 : Value(1.0); }); set(self, NM(189), t139818, SITE(95819)); t139818; });
(void)({ const double t139819 = 0.0; set(self, NM(1198), Value(t139819), SITE(95820)); t139819; });
(void)({ const double t139821 = (truthy(seconds_66191) ? ({ Value t139820 = get(self, NM(1117), SITE(95821)); Jmax(num(t139820), (less(seconds_66191, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1117), Value(t139821), SITE(95822)); t139821; });
if (!truthy(seconds_66191)) {
(void)({ const bool t139822 = true; set(self, NM(1354), Value(t139822), SITE(95823)); t139822; });
}
return undefined;
}
// pools 53763
Value w10506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66346 = c[0]; Value b_66347 = c[1]; 
Value pool4_66348 = get(get(self, NM(392), SITE(96477)), NM(1438), SITE(96478)); Value out10_66349 = Value(array());
if ((less(pool4_66348, Value(0.8), 0) || less(({ const Value t140530 = ({ Value t140528; t140528 = ({ const Value t140529 = get(self, NM(1250), SITE(96479)); if (t140529.none()) goto L140527; get(t140529, NM(1349), SITE(96480)); }); L140527: t140528; }); truthy(t140530) ? t140530 : Value(0.0); }), Value(0.5), 1))) {
return out10_66349;
}
{ double i_66350 = std::floor(({ double t140532 = (num(a2_66346) - 8.0); (t140532 / G.CELL8_1837); }));
for (; ({ double t140534 = i_66350; (t140534 <= std::floor(({ Value t140533 = add(b_66347, Value(8.0)); (num(t140533) / G.CELL8_1837); }))); }); (i_66350 = (i_66350 + 1.0))) {
{
Value q2_66351 = ({ const Value t140535 = get(self, NM(3116), SITE(96481)); ({ const Value t140536[] = {Value(i_66350)}; invoke(t140535, NM(197), SITE(96482), t140536, uint32_t(1)); }); });
if (({ Value t140537 = q2_66351; equal(t140537, ({ 0.0; undefined; })); })) {
{
(void)(q2_66351 = ({ const Value t140538 = self; ({ const Value t140539[] = {Value(i_66350)}; invoke(t140538, NM(678), SITE(96483), t140539, uint32_t(1)); }); }));
if (less(get(get(self, NM(3116), SITE(96484)), NM(198), SITE(96485)), Value(400.0), 1)) {
(void)({ const Value t140540 = get(self, NM(3116), SITE(96486)); invoke(t140540, NM(199), SITE(96487), nullptr, uint32_t(0)); });
}
(void)({ const Value t140541 = get(self, NM(3116), SITE(96488)); ({ const Value t140542[] = {Value(i_66350), q2_66351}; invoke(t140541, NM(200), SITE(96489), t140542, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_66351) || less(pool4_66348, get(q2_66351, NM(1284), SITE(96490)), 2)) || less(({ Value t140543 = get(q2_66351, NM(78), SITE(96491)); add(t140543, get(q2_66351, NM(59), SITE(96492))); }), a2_66346, 0)) || less(Value(({ Value t140544 = get(q2_66351, NM(78), SITE(96493)); (num(t140544) - num(get(q2_66351, NM(59), SITE(96494)))); })), b_66347, 1))) {
continue;
}
(void)f1894(q2_66351, pool4_66348, MISSING);
(void)({ const Value t140545 = out10_66349; ({ const Value t140546[] = {q2_66351}; invoke(t140545, NM(2), SITE(96495), t140546, uint32_t(1)); }); });
}
} }
for (Walk t140547(({ const Value t140548 = self; ({ const Value t140549[] = {a2_66346, b_66347}; invoke(t140548, NM(3131), SITE(96496), t140549, uint32_t(2)); }); })); t140547.next();) { Value q2_66352 = t140547.now();
{
(void)f1894(q2_66352, pool4_66348, 0.78);
(void)({ const Value t140550 = out10_66349; ({ const Value t140551[] = {q2_66352}; invoke(t140550, NM(2), SITE(96497), t140551, uint32_t(1)); }); });
}
}
return out10_66349;
}
// h4 53787
Value w10510(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_66356 = c.fn->held_()[0];  Value n3_66380 = c[0]; 
return ({ const Value t140599[] = {get(self, NM(137), SITE(96517)), n3_66380, i_66356}; call(G.hash_264, undefined, t140599, uint32_t(3)); });
}
// when 54034
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66451 = c[0]; 
return ({ const Value t140773[] = {get(q2_66451, NM(152), SITE(96654)), Value(0.7), Value(0.95)}; call(G.ease_263, undefined, t140773, uint32_t(3)); });
}
// P15 54433
Value w10567(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_66624 = c.fn->held_()[0]; const Value y_66625 = c.fn->held_()[1];  Value col_66647 = c[0]; Value a2_66648 = c[1]; 
return ({ const Value t141404 = self; ({ const Value t141405[] = {K2_66624, get(y_66625, NM(139), SITE(97153)), col_66647, a2_66648}; invoke(t141404, NM(297), SITE(97154), t141405, uint32_t(4)); }); });
}
// function 56607
Value w10747(const Call& c) { (void)c;     Value p3_68059 = c[0]; 
return ({ const Value t144531 = p3_68059; ({ const Value t144532[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7434), Value(0.0)}; invoke(t144531, NM(247), SITE(99568), t144532, uint32_t(6)); }); });
}
// clamp10 57637
Value w10849(const Call& c) { (void)c;     Value x_68336 = c[0]; Value t145194 = c[1]; if (t145194.undef()) t145194 = Value(0.0); Value a2_68337 = t145194; Value t145195 = c[2]; if (t145195.undef()) t145195 = Value(1.0); Value b_68338 = t145195; 
return (less(x_68336, a2_68337, 0) ? a2_68337 : (less(x_68336, b_68338, 1) ? b_68338 : x_68336));
}
// mix_ 57967
Value w10886(const Call& c) { (void)c;     Value a2_68640 = c[0]; Value b_68641 = c[1]; Value t_68642 = c[2]; 
return add(a2_68640, Value(((num(b_68641) - num(a2_68640)) * num(t_68642))));
}
// lab 58618
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68695 = c[0]; 
Value r_68696 = ({ const Value t145866[] = {element(c2_68695, 0.0)}; call(G.lin1_2031, undefined, t145866, uint32_t(1)); }); Value g_68697 = ({ const Value t145867[] = {element(c2_68695, 1.0)}; call(G.lin1_2031, undefined, t145867, uint32_t(1)); }); Value b_68698 = ({ const Value t145868[] = {element(c2_68695, 2.0)}; call(G.lin1_2031, undefined, t145868, uint32_t(1)); }); double l_68699 = Jcbrt(({ double t145870 = ({ double t145869 = (0.4122214708 * num(r_68696)); (t145869 + (0.5363325363 * num(g_68697))); }); (t145870 + (0.0514459929 * num(b_68698))); })); double m3_68700 = Jcbrt(({ double t145872 = ({ double t145871 = (0.2119034982 * num(r_68696)); (t145871 + (0.6806995451 * num(g_68697))); }); (t145872 + (0.1073969566 * num(b_68698))); })); double s2_68701 = Jcbrt(({ double t145874 = ({ double t145873 = (0.0883024619 * num(r_68696)); (t145873 + (0.2817188376 * num(g_68697))); }); (t145874 + (0.6299787005 * num(b_68698))); }));
return listed({Value((((0.2104542553 * l_68699) + (0.793617785 * m3_68700)) - (0.0040720468 * s2_68701))), Value((((1.9779984951 * l_68699) - (2.428592205 * m3_68700)) + (0.4505937099 * s2_68701))), Value((((0.0259040371 * l_68699) + (0.7827717662 * m3_68700)) - (0.808675766 * s2_68701)))});
}
// kept4 59209
Value w10936(const Call& c) { (void)c;     Value K2_68830 = c[0]; Value key7_68831 = c[1]; Value x_68832 = c[2]; Value y_68833 = c[3]; Value m3_68834 = c[4]; Value box11_68835 = c[5]; Value paint4_68836 = c[6]; Value mk_68837 = c[7]; 
return (truthy(get(K2_68830, NM(710), SITE(100551))) ? ({ const Value t146141 = K2_68830; ({ const Value t146142[] = {key7_68831, x_68832, y_68833, m3_68834, box11_68835, paint4_68836, mk_68837}; invoke(t146141, NM(710), SITE(100550), t146142, uint32_t(7)); }); }) : ({ const Value t146143[] = {K2_68830, ({ const Value t146144[] = {K2_68830}; call(mk_68837, undefined, t146144, uint32_t(1)); })}; call(paint4_68836, undefined, t146143, uint32_t(2)); }));
}
// runs 60472
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69466 = c[0]; 
return ({ const Value t147412 = G.RUN2_2116; const Value t147413 = s2_69466; Value t147411 = element(t147412, t147413); if (!truthy(t147411)) { t147411 = ({ const Value t147414 = Value(function(w11028, "", 0, {s2_69466}, 2)); call(t147414, undefined, nullptr, uint32_t(0)); }); put(t147412, t147413, t147411); } t147411; });
}
// bars 60534
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69506 = c[0]; Value a2_69507 = c[1]; Value b_69508 = c[2]; Value t147509 = c[3]; if (t147509.undef()) t147509 = Value(0.1); Value d_69509 = t147509; 
{ double X_69510 = (std::ceil((num(a2_69507) / 2.5)) * 2.5);
for (; less(Value(X_69510), b_69508, 0); (void)(X_69510 = (X_69510 + 2.5))) {
{
(void)({ const Value t147511 = K2_69506; ({ const Value t147512[] = {Value((X_69510 + 0.04)), Value((X_69510 + 2.46)), Value(1.06), Value(1.11), d_69509, get(G.C2_2107, NM(1426), SITE(101272))}; invoke(t147511, NM(367), SITE(101273), t147512, uint32_t(6)); }); });
(void)({ const Value t147513 = K2_69506; ({ const Value t147514[] = {Value((X_69510 + 0.04)), Value((X_69510 + 2.46)), Value(0.2), Value(0.24), d_69509, get(G.C2_2107, NM(1426), SITE(101274))}; invoke(t147513, NM(367), SITE(101275), t147514, uint32_t(6)); }); });
{ double i_69511 = 0.0;
for (; (i_69511 <= 8.0); (i_69511 = (i_69511 + 1.0))) {
(void)({ const Value t147516 = K2_69506; ({ const Value t147517[] = {Value(({ double t147518 = (X_69510 + 0.04); (t147518 + (i_69511 * 0.3)); })), Value(({ double t147519 = (X_69510 + 0.07); (t147519 + (i_69511 * 0.3)); })), Value(0.2), Value(1.1), d_69509, ({ const Value t147520[] = {get(G.C2_2107, NM(1426), SITE(101276)), Value(0.92)}; call(G.dim_2106, undefined, t147520, uint32_t(2)); })}; invoke(t147516, NM(367), SITE(101277), t147517, uint32_t(6)); }); });
} }
(void)({ const Value t147521 = K2_69506; ({ const Value t147522[] = {Value((X_69510 + 0.3)), Value((X_69510 + 0.34)), Value(0.0), Value(0.2), d_69509, get(G.C2_2107, NM(1426), SITE(101278))}; invoke(t147521, NM(367), SITE(101279), t147522, uint32_t(6)); }); });
(void)({ const Value t147523 = K2_69506; ({ const Value t147524[] = {Value((X_69510 + 2.16)), Value((X_69510 + 2.2)), Value(0.0), Value(0.2), d_69509, get(G.C2_2107, NM(1426), SITE(101280))}; invoke(t147523, NM(367), SITE(101281), t147524, uint32_t(6)); }); });
(void)({ const Value t147525 = K2_69506; ({ const Value t147526[] = {Value((X_69510 + 0.08)), Value((X_69510 + 2.42)), Value(0.3), Value(1.0), Value((num(d_69509) - 0.02)), ({ const Value t147527[] = {({ Value t147529 = G.TENTS_2108; element(t147529, double(i32((num(({ const Value t147528[] = {Value(83.0), Value(std::floor((X_69510 / 7.5))), add(get(K2_69506, NM(78), SITE(101282)), Value(2.0))}; call(G.hash_264, undefined, t147528, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim_2106, undefined, t147527, uint32_t(2)); })}; invoke(t147525, NM(367), SITE(101283), t147526, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 60647
Value w11058(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value bam_69529 = c.fn->held_()[1];  Value X_69636 = c[0]; Value i_69637 = c[1]; Value h4_69638 = c[2]; 
Value c2_69639 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_69640 = add(X_69636, Value(1.9));
(void)f11041(X_69636, 0.22, 1.5, 0.04, K2_69524, bam_69529);
{ double e_69641 = 0.0;
for (; (e_69641 < 4.0); (e_69641 = (e_69641 + 1.0))) {
{
Value u_69642 = add(X_69636, Value((e_69641 * 0.475))); double y_69643 = (0.12 + (0.06 * std::sin((num(u_69642) * 2.1))));
(void)({ const Value t147706 = K2_69524; ({ const Value t147707[] = {listed({listed({u_69642, Value(y_69643), Value((0.2 + (0.05 * double(i32(e_69641) & i32(1.0)))))}), listed({add(u_69642, Value(0.475)), Value((y_69643 + 0.02)), Value((0.25 - (0.05 * double(i32(e_69641) & i32(1.0)))))}), listed({add(u_69642, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_69641) & i32(1.0)))))}), listed({u_69642, Value(1.2), Value((0.2 + (0.05 * double(i32(e_69641) & i32(1.0)))))})}), element(c2_69639, Jmod(({ double t147708 = (num(i_69637) * 4.0); (t147708 + e_69641); }), 4.0))}; invoke(t147706, NM(838), SITE(101336), t147707, uint32_t(2)); }); });
}
} }
(void)({ const Value t147709 = K2_69524; ({ const Value t147710[] = {X_69636, E2_69640, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t147709, NM(367), SITE(101337), t147710, uint32_t(6)); }); });
return undefined;
}
// function 61258
Value w11100(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69815 = c.fn->held_()[0];  Value a2_69877 = c[0]; 
(void)({ const Value t148744 = K2_69815; ({ const Value t148745[] = {add(a2_69877, Value(4.0)), Value(3.8), ({ const Value t148746 = K2_69815; ({ const Value t148747[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t148746, NM(1090), SITE(101871), t148747, uint32_t(1)); }); })}; invoke(t148744, NM(2858), SITE(101872), t148745, uint32_t(3)); }); });
(void)({ const Value t148748 = K2_69815; ({ const Value t148749[] = {Value((num(a2_69877) - 0.1)), add(a2_69877, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_2107, NM(823), SITE(101873))}; invoke(t148748, NM(113), SITE(101874), t148749, uint32_t(7)); }); });
(void)({ const Value t148750 = K2_69815; ({ const Value t148751[] = {listed({add(a2_69877, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t148750, NM(1543), SITE(101875), t148751, uint32_t(3)); }); });
{ double i_69878 = 0.0;
for (; (i_69878 < 5.0); (i_69878 = (i_69878 + 1.0))) {
(void)({ const Value t148753 = K2_69815; ({ const Value t148754[] = {({ Value t148755 = add(a2_69877, Value(0.3)); add(t148755, Value((i_69878 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t148753, NM(1424), SITE(101876), t148754, uint32_t(4)); }); });
} }
(void)({ const Value t148756 = K2_69815; ({ const Value t148757[] = {add(a2_69877, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t148756, NM(1424), SITE(101877), t148757, uint32_t(4)); }); });
return undefined;
}
// single 68950
Value w11334(const Call& c) { (void)c;     Value f3_71346 = c[0]; 
return Value(function(w11335, "", 3, {f3_71346}, 2));
}
// roped 69852
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71757 = c[0]; Value q2_71758 = c[1]; Value T6_71759 = c[2]; 
if (!truthy(({ const Value t153127[] = {K2_71757}; call(G.out4_2323, undefined, t153127, uint32_t(1)); }))) {
return undefined;
}
Value g_71760 = ({ const Value t153128[] = {K2_71757, Value(60.0), Value(0.8), Value((num(({ const Value t153129 = T6_71759; ({ const Value t153130[] = {Value(1.0)}; invoke(t153129, NM(158), SITE(104530), t153130, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t153128, uint32_t(4)); }); Value P15_71761 = f139(K2_71757, T6_71759, undefined); Value l_71762 = Value(array());
{ double e_71764 = 0.0;
for (; (e_71764 < 5.0); (e_71764 = (e_71764 + 1.0))) {
{
double X_71765 = ({ Value t153134 = ({ Value t153132 = get(q2_71758, NM(78), SITE(104531)); add(t153132, get(g_71760, NM(7), SITE(104532))); }); (num(t153134) - (({ Value t153133 = get(g_71760, NM(145), SITE(104533)); (num(t153133) * e_71764); }) * 2.6)); }); const Value t153137 = listOf(({ const Value t153135 = T6_71759; ({ const Value t153136[] = {Value(X_71765)}; invoke(t153135, NM(54), SITE(104534), t153136, uint32_t(1)); }); })); Value x_71766 = element(t153137, 0.0); Value y_71767 = element(t153137, 1.0);
(void)({ const Value t153138 = K2_71757; ({ const Value t153139[] = {Value(X_71765), get(q2_71758, NM(139), SITE(104535)), ({ Obj* t153140 = object(6); copyInto(t153140, ({ const Value t153141 = K2_71757; ({ const Value t153142[] = {({ Value t153143 = get(q2_71758, NM(141), SITE(104536)); add(t153143, Value(e_71764)); })}; invoke(t153141, NM(379), SITE(104537), t153142, uint32_t(1)); }); })); t153140->put(NM(142), Value(({ double t153144 = (num(get(g_71760, NM(111), SITE(104538))) * 4.4); (t153144 + e_71764); }))); t153140->put(NM(145), get(g_71760, NM(145), SITE(104539))); t153140->put(NM(58), TX(81)); t153140->put(NM(104), Value(1.0)); t153140->put(NM(105), ({ Value t153145 = listed({TX(7792), TX(7793), TX(7794)}); element(t153145, Jmod(e_71764, 3.0)); })); Value{t153140}; })}; invoke(t153138, NM(157), SITE(104540), t153139, uint32_t(3)); }); });
(void)({ const Value t153146 = l_71762; ({ const Value t153147[] = {listed({x_71766, Value((num(y_71767) - (0.95 * num(get(T6_71759, NM(265), SITE(104541))))))})}; invoke(t153146, NM(2), SITE(104542), t153147, uint32_t(1)); }); });
}
} }
const Value t153148 = K2_71757; needObject(t153148); Value c2_71763 = get(t153148, NM(160), SITE(104543));
(void)({ const Value t153149 = c2_71763; invoke(t153149, NM(180), SITE(104544), nullptr, uint32_t(0)); });
(void)({ const Value t153150 = l_71762; ({ const Value t153151[] = {Value(function(w11435, "", 2, {l_71762, c2_71763, T6_71759}, 2))}; invoke(t153150, NM(21), SITE(104545), t153151, uint32_t(1)); }); });
(void)({ const Value t153154 = ({ const Value t153152 = T6_71759; ({ const Value t153153[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t153152, NM(182), SITE(104546), t153153, uint32_t(1)); }); }); set(c2_71763, NM(179), t153154, SITE(104547)); t153154; });
(void)({ const double t153155 = 1.0; set(c2_71763, NM(183), Value(t153155), SITE(104548)); t153155; });
(void)({ const Value t153156 = c2_71763; invoke(t153156, NM(184), SITE(104549), nullptr, uint32_t(0)); });
(void)({ P15_71761; undefined; });
return undefined;
}
// function 70449
Value w11485(const Call& c) { (void)c;   const Value h4_71958 = c.fn->held_()[0];  Value i_71959 = c[0]; 
return ({ const Value t153610[] = {({ const Value t153611 = h4_71958; ({ const Value t153612[] = {i_71959, add(i_71959, Value(2.0))}; invoke(t153611, NM(232), SITE(104827), t153612, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(104826)), undefined, t153610, uint32_t(2)); });
}
// pinyon 70660
Value w11527(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153894[] = {Value(6.0), G.pinyon_2377}; call(G.set4_2364, undefined, t153894, uint32_t(2)); });
}
// sleeper 71673
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72541 = c[0]; Value P15_72542 = c[1]; Value a2_72543 = c[2]; Value seed2_72544 = c[3]; 
Value o_72545 = ({ const Value t155350 = K2_72541; ({ const Value t155351[] = {seed2_72544}; invoke(t155350, NM(379), SITE(105877), t155351, uint32_t(1)); }); }); const Value t155352 = K2_72541; needObject(t155352); Value c2_72546 = get(t155352, NM(160), SITE(105878)); Value L5_72547 = get(t155352, NM(192), SITE(105879)); Value w_72549 = get(P15_72542, NM(265), SITE(105880)); double breath_72550 = (0.012 * std::sin(num(add(Value((num(get(K2_72541, NM(154), SITE(105881))) * 1.5)), seed2_72544)))); Value wood5_72552 = ({ const Value t155353 = K2_72541; ({ const Value t155354[] = {({ const Value t155355 = K2_72541; ({ const Value t155356[] = {({ const Value t155357 = L5_72547; ({ const Value t155358[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t155357, NM(297), SITE(105882), t155358, uint32_t(1)); }); }), get(L5_72547, NM(79), SITE(105883)), Value(0.1)}; invoke(t155355, NM(264), SITE(105884), t155356, uint32_t(3)); }); })}; invoke(t155353, NM(263), SITE(105885), t155354, uint32_t(1)); }); });
(void)({ const Value t155359 = P15_72542; ({ const Value t155360[] = {listed({listed({listed({f11587((-0.42), a2_72543), Value(0.0)}), listed({f11587((-0.2), a2_72543), Value(0.46)}), listed({f11587((-0.52), a2_72543), Value(1.12)})}), listed({listed({f11587((-0.2), a2_72543), Value(0.46)}), listed({f11587(0.2, a2_72543), Value(0.52)}), listed({f11587(0.02, a2_72543), Value(0.0)})})}), wood5_72552, Value(Jmax(1.3, (0.06 * num(w_72549))))}; invoke(t155359, NM(276), SITE(105886), t155360, uint32_t(3)); }); });
(void)({ const Value t155361 = P15_72542; ({ const Value t155362[] = {listed({listed({listed({f11587(0.78, a2_72543), Value(0.0)}), listed({f11587(0.78, a2_72543), Value(0.62)})}), listed({listed({f11587(0.5, a2_72543), Value(0.6)}), listed({f11587(1.5, a2_72543), Value(0.6)})}), listed({listed({f11587(1.4, a2_72543), Value(0.0)}), listed({f11587(1.4, a2_72543), Value(0.62)})})}), wood5_72552, Value(Jmax(1.2, (0.05 * num(w_72549))))}; invoke(t155361, NM(276), SITE(105887), t155362, uint32_t(3)); }); });
(void)({ Value t155363 = listed({listed({f11587((-0.12), a2_72543), Value(0.58)}), listed({f11587(0.34, a2_72543), Value(0.74)}), listed({f11587(0.86, a2_72543), Value(0.7)}), listed({f11587(0.98, a2_72543), Value(0.86)})}); f11588(t155363, f11586(get(o_72545, NM(98), SITE(105888)), K2_72541, L5_72547), 0.13, c2_72546, P15_72542, w_72549); });
(void)({ Value t155364 = listed({listed({f11587((-0.14), a2_72543), Value(0.6)}), listed({f11587((-0.34), a2_72543), Value((1.06 + breath_72550))})}); f11588(t155364, f11586(get(o_72545, NM(92), SITE(105889)), K2_72541, L5_72547), 0.24, c2_72546, P15_72542, w_72549); });
(void)({ Value t155365 = listed({listed({f11587((-0.32), a2_72543), Value((1.0 + breath_72550))}), listed({f11587((-0.08), a2_72543), Value((0.8 + breath_72550))}), listed({f11587(0.06, a2_72543), Value((0.82 + breath_72550))})}); f11588(t155365, f11586(get(o_72545, NM(92), SITE(105890)), K2_72541, L5_72547), 0.08, c2_72546, P15_72542, w_72549); });
(void)({ const Value t155366 = P15_72542; ({ const Value t155367[] = {f11587((-0.4), a2_72543), Value((1.27 + breath_72550)), Value(0.115), f11586(get(o_72545, NM(90), SITE(105891)), K2_72541, L5_72547), Value(true)}; invoke(t155366, NM(262), SITE(105892), t155367, uint32_t(5)); }); });
(void)({ const Value t155368 = P15_72542; ({ const Value t155369[] = {({ const Value t155370 = listed({listed({f11587((-0.56), a2_72543), Value(1.42)}), listed({f11587((-0.5), a2_72543), Value(1.5)}), listed({f11587((-0.3), a2_72543), Value(1.44)}), listed({f11587((-0.24), a2_72543), Value(1.3)}), listed({f11587((-0.14), a2_72543), Value(1.22)}), listed({f11587((-0.2), a2_72543), Value(1.17)}), listed({f11587((-0.36), a2_72543), Value(1.32)})}); ({ const Value t155371[] = {Value(function(w11589, "", 1, {Value(breath_72550)}, 2))}; invoke(t155370, NM(16), SITE(105893), t155371, uint32_t(1)); }); }), f11586(({ Value t155372 = G.HATS2_2397; element(t155372, Jmod(num(seed2_72544), 4.0)); }), K2_72541, L5_72547)}; invoke(t155368, NM(275), SITE(105894), t155369, uint32_t(2)); }); });
(void)({ const Value t155373 = TX(335); set(c2_72546, NM(178), t155373, SITE(105895)); t155373; });
(void)({ const Value t155374 = TX(1693); set(c2_72546, NM(177), t155374, SITE(105896)); t155374; });
return undefined;
}
// d 71674
Value f11586(Value q2_72554, Value K2_72541, Value L5_72547) { 
return ({ const Value t155375 = K2_72541; ({ const Value t155376[] = {({ const Value t155377 = K2_72541; ({ const Value t155378[] = {({ const Value t155379 = L5_72547; ({ const Value t155380[] = {({ const Value t155381 = K2_72541; ({ const Value t155382[] = {q2_72554}; invoke(t155381, NM(1581), SITE(105897), t155382, uint32_t(1)); }); })}; invoke(t155379, NM(297), SITE(105898), t155380, uint32_t(1)); }); }), get(L5_72547, NM(79), SITE(105899)), Value((0.2 * num(get(L5_72547, NM(224), SITE(105900)))))}; invoke(t155377, NM(264), SITE(105901), t155378, uint32_t(3)); }); })}; invoke(t155375, NM(263), SITE(105902), t155376, uint32_t(1)); }); });
}
// function 74136
Value w11781(const Call& c) { (void)c;   const Value K2_73328 = c.fn->held_()[0]; const Value z_73330 = c.fn->held_()[1];  Value X_73337 = c[0]; 
return ({ const Value t156889 = get(K2_73328, NM(79), SITE(106827)); ({ const Value t156890[] = {X_73337, z_73330}; invoke(t156889, NM(54), SITE(106828), t156890, uint32_t(2)); }); });
}
// function 74175
Value w11786(const Call& c) { (void)c;     Value p_73382 = c[0]; 
return element(p_73382, 0.0);
}
// fountains 74582
Value w11828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73652 = c[0]; Value i_73653 = c[1]; Value T6_73654 = c[2]; 
Value P15_73655 = ({ const Value t157720[] = {K2_73652, T6_73654}; call(G.kit3_2511, undefined, t157720, uint32_t(2)); }); Value c2_73656 = get(K2_73652, NM(160), SITE(107293)); Value d_73657 = get(get(K2_73652, NM(192), SITE(107294)), NM(224), SITE(107295)); Value t_73658 = get(K2_73652, NM(154), SITE(107296)); double on13_73659 = (0.35 + (0.65 * num(({ const Value t157721[] = {Value(std::sin(num(({ double t157722 = (num(t_73658) * 0.05); add(Value(t157722), get(i_73653, NM(137), SITE(107297))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_263, undefined, t157721, uint32_t(3)); }))));
(void)({ const Value t157723 = P15_73655; ({ const Value t157724[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t157723, NM(113), SITE(107298), t157724, uint32_t(5)); }); });
(void)({ const Value t157725 = P15_73655; ({ const Value t157726[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t157727 = K2_73652; ({ const Value t157728[] = {({ const Value t157729 = K2_73652; ({ const Value t157730[] = {get(get(K2_73652, NM(192), SITE(107299)), NM(303), SITE(107300)), get(get(K2_73652, NM(192), SITE(107301)), NM(79), SITE(107302)), Value(0.5)}; invoke(t157729, NM(264), SITE(107303), t157730, uint32_t(3)); }); })}; invoke(t157727, NM(263), SITE(107304), t157728, uint32_t(1)); }); }), Value(false)}; invoke(t157725, NM(275), SITE(107305), t157726, uint32_t(3)); }); });
Value water5_73660 = ({ const Value t157731 = K2_73652; ({ const Value t157732[] = {get(get(K2_73652, NM(192), SITE(107306)), NM(79), SITE(107307)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_73652, NM(192), SITE(107308)), NM(293), SITE(107309))))))}; invoke(t157731, NM(264), SITE(107310), t157732, uint32_t(3)); }); }); Value l_73661 = Value(array()); Value g_73662 = Value(array());
{ double e_73667 = 0.0;
for (; (e_73667 < 26.0); (e_73667 = (e_73667 + 1.0))) {
{
double a2_73668 = ((-38.0) + (e_73667 * 3.04)); double h4_73669 = f11829(e_73667, on13_73659, t_73658); double lean5_73670 = (2.4 * std::sin(({ double t157734 = (num(t_73658) * 0.5); (t157734 + (e_73667 * 0.3)); })));
(void)({ const Value t157735 = l_73661; ({ const Value t157736[] = {listed({listed({Value(a2_73668), Value(0.9)}), listed({Value((a2_73668 + (lean5_73670 * 0.4))), Value((h4_73669 * 0.7))}), listed({Value((a2_73668 + lean5_73670)), Value(h4_73669)})})}; invoke(t157735, NM(2), SITE(107311), t157736, uint32_t(1)); }); });
(void)({ const Value t157737 = g_73662; ({ const Value t157738[] = {listed({Value((a2_73668 + lean5_73670)), Value(h4_73669), Value(e_73667)})}; invoke(t157737, NM(2), SITE(107312), t157738, uint32_t(1)); }); });
}
} }

{ Box* e_73673 = box(Value(0.0));
for (bool t157739 = false;; t157739 = true) { if (t157739) { e_73673 = box(e_73673->v); (e_73673->v = Value((num(e_73673->v) + 1.0)));
 } if (!less(e_73673->v, Value(6.0), 0)) break;
{
Value q2_73674 = (less(d_73657, Value(0.02), 1) ? ({ const Value t157740 = l_73661; ({ const Value t157741[] = {Value(function(w11832, "", 1, {Value(reinterpret_cast<uint64_t>(e_73673), 0)}, 2))}; invoke(t157740, NM(53), SITE(107313), t157741, uint32_t(1)); }); }) : (truthy(e_73673->v) ? Value(array()) : l_73661));
if (!truthy(lengthOf(q2_73674, SITE(107314)))) {
continue;
}
Value col_73675 = (less(d_73657, Value(0.02), 1) ? f11830(e_73673->v, K2_73652, water5_73660, d_73657) : water5_73660);
(void)({ const Value t157742 = P15_73655; ({ const Value t157743[] = {q2_73674, ({ const Value t157744 = K2_73652; ({ const Value t157745[] = {col_73675, Value((0.22 + (0.1 * num(d_73657))))}; invoke(t157744, NM(263), SITE(107315), t157745, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_73655, NM(265), SITE(107316))))))}; invoke(t157742, NM(276), SITE(107317), t157743, uint32_t(3)); }); });
(void)({ const Value t157746 = P15_73655; ({ const Value t157747[] = {q2_73674, ({ const Value t157748 = K2_73652; ({ const Value t157749[] = {col_73675, Value((0.5 + (0.2 * num(d_73657))))}; invoke(t157748, NM(263), SITE(107318), t157749, uint32_t(2)); }); }), Value(1.4)}; invoke(t157746, NM(276), SITE(107319), t157747, uint32_t(3)); }); });
}
} }
for (Walk t157750(g_73662); t157750.next();) { const Value t157751 = listOf(t157750.now()); Value a2_73677 = element(t157751, 0.0); Value h4_73678 = element(t157751, 1.0); Value e_73679 = element(t157751, 2.0);
(void)({ Value t157757 = ({ const Value t157752 = P15_73655; ({ const Value t157753[] = {a2_73677}; invoke(t157752, NM(114), SITE(107320), t157753, uint32_t(1)); }); }); Value t157758 = ({ const Value t157754 = P15_73655; ({ const Value t157755[] = {h4_73678}; invoke(t157754, NM(271), SITE(107321), t157755, uint32_t(1)); }); }); double t157759 = ({ double t157756 = (0.7 + (num(h4_73678) * 0.07)); (t157756 * num(get(P15_73655, NM(265), SITE(107322)))); }); f69(c2_73656, t157757, t157758, t157759, (less(d_73657, Value(0.02), 1) ? f11830(f11831(a2_73677), K2_73652, water5_73660, d_73657) : water5_73660), Value(0.3), e_73679); });
}
if (less(d_73657, Value(0.02), 1)) {
{ double e_73680 = 0.0;
for (; (e_73680 < 6.0); (e_73680 = (e_73680 + 1.0))) {
(void)({ const Value t157761 = P15_73655; ({ const Value t157762[] = {Value(((-32.0) + (e_73680 * 13.0))), Value(4.0), Value(11.0), ({ const Value t157763[] = {K2_73652, Value((e_73680 + 1.0)), Value(15.0)}; call(G.hue2_2445, undefined, t157763, uint32_t(3)); }), Value(0.3)}; invoke(t157761, NM(289), SITE(107323), t157762, uint32_t(5)); }); });
} }
}
(void)({ const Value t157764[] = {K2_73652, i_73653, Value((num(get(i_73653, NM(139), SITE(107324))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(264), {Value(1.0), TX(978)})}), listed({Value((-12.0)), made(SHAPE(260), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(260), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1317), Value(1.0)})}), listed({Value(16.0), made(SHAPE(260), {Value((-1.0))})})})}; call(G.people3_2517, undefined, t157764, uint32_t(4)); });
return undefined;
}
// stripmall 74683
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73726 = c[0]; Value i_73727 = c[1]; Value T6_73728 = c[2]; 
Value P15_73729 = ({ const Value t157908[] = {K2_73726, T6_73728}; call(G.kit3_2511, undefined, t157908, uint32_t(2)); }); Value Q6_73730 = ({ const Value t157909[] = {K2_73726, get(T6_73728, NM(114), SITE(107404)), get(T6_73728, NM(8), SITE(107405)), get(T6_73728, NM(265), SITE(107406)), get(T6_73728, NM(49), SITE(107407))}; call(G.pen4_2359, undefined, t157909, uint32_t(5)); }); Value W9_73731 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_73732 = listed({TX(8158), TX(8159), TX(8160), TX(2098), TX(8161), TX(8162), TX(7402), TX(8163), TX(8164), TX(8165)});
(void)({ const Value t157910 = P15_73729; ({ const Value t157911[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_73731}; invoke(t157910, NM(113), SITE(107408), t157911, uint32_t(5)); }); });
(void)({ const Value t157912 = P15_73729; ({ const Value t157913[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t157912, NM(275), SITE(107409), t157913, uint32_t(2)); }); });
(void)({ const Value t157914 = P15_73729; ({ const Value t157915[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_73731}; invoke(t157914, NM(275), SITE(107410), t157915, uint32_t(2)); }); });
{ double e_73733 = 0.0;
for (; (e_73733 < 6.0); (e_73733 = (e_73733 + 1.0))) {
{
double a2_73734 = ((-23.4) + (e_73733 * 8.0)); Value w_73735 = element(n3_73732, Jmod(num(({ Value t157917 = get(i_73727, NM(137), SITE(107411)); add(t157917, Value((e_73733 * 3.0))); })), 10.0));
(void)({ const Value t157918 = P15_73729; ({ const Value t157919[] = {Value(a2_73734), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t157920 = get(i_73727, NM(137), SITE(107412)); add(t157920, Value(e_73733)); }), made(SHAPE(505), {Value(0.85)})}; invoke(t157918, NM(284), SITE(107413), t157919, uint32_t(10)); }); });
(void)({ const Value t157921 = P15_73729; ({ const Value t157922[] = {Value((a2_73734 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t157921, NM(113), SITE(107414), t157922, uint32_t(5)); }); });
(void)({ const Value t157923[] = {K2_73726, Q6_73730, w_73735, Value((a2_73734 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_73735, SITE(107415)))))), ({ Value t157925 = listed({get(G.NEON2_2356, NM(24), SITE(107416)), get(G.NEON2_2356, NM(1643), SITE(107417)), get(G.NEON2_2356, NM(1069), SITE(107418)), get(G.NEON2_2356, NM(988), SITE(107419)), get(G.NEON2_2356, NM(72), SITE(107420)), get(G.NEON2_2356, NM(358), SITE(107421))}); element(t157925, Jmod(num(({ double t157924 = e_73733; add(Value(t157924), get(i_73727, NM(137), SITE(107422))); })), 6.0)); })}; call(G.neonText_2362, undefined, t157923, uint32_t(7)); });
}
} }
(void)({ const Value t157926[] = {P15_73729, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2237, undefined, t157926, uint32_t(5)); });
(void)({ const Value t157927[] = {P15_73729, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2237, undefined, t157927, uint32_t(5)); });
(void)({ const Value t157928[] = {K2_73726, i_73727, Value((num(get(i_73727, NM(139), SITE(107423))) - 1.0)), listed({listed({Value((-20.0)), TX(2194), ({ Value t157929 = G.PAINT2_2521; element(t157929, Jmod(num(get(i_73727, NM(137), SITE(107424))), 7.0)); })}), listed({Value((-13.0)), TX(2100), ({ Value t157930 = G.PAINT2_2521; element(t157930, Jmod(num(add(get(i_73727, NM(137), SITE(107425)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1639), ({ Value t157931 = G.PAINT2_2521; element(t157931, Jmod(num(add(get(i_73727, NM(137), SITE(107426)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2195), ({ Value t157932 = G.PAINT2_2521; element(t157932, Jmod(num(add(get(i_73727, NM(137), SITE(107427)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(671), TX(8166)})})}; call(G.cars2_2518, undefined, t157928, uint32_t(4)); });
(void)({ const Value t157933[] = {K2_73726, i_73727, Value((num(get(i_73727, NM(139), SITE(107428))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(286), {TX(977), Value(1.0)})}), listed({Value(10.0), made(SHAPE(264), {Value((-1.0)), TX(683)})})})}; call(G.people3_2517, undefined, t157933, uint32_t(4)); });
return undefined;
}
// boneyard 75156
Value w11878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73976 = c[0]; Value i_73977 = c[1]; Value T6_73978 = c[2]; 
Value P15_73979 = ({ const Value t158700[] = {K2_73976, T6_73978, made(SHAPE(1428), {({ const Value t158701 = K2_73976; ({ const Value t158702[] = {Value(0.9), get(T6_73978, NM(265), SITE(107927))}; invoke(t158701, NM(34), SITE(107928), t158702, uint32_t(2)); }); }), Value((less(({ const Value t158703 = T6_73978; ({ const Value t158704[] = {Value(1.0)}; invoke(t158703, NM(158), SITE(107929), t158704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158700, uint32_t(3)); }); Value C7_73980 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_73981 = 2.0;
for (; (q2_73981 >= 0.0); (q2_73981 = (q2_73981 - 1.0))) {
{ double e_73982 = 0.0;
for (; (e_73982 < 4.0); (e_73982 = (e_73982 + 1.0))) {
{
Value s2_73983 = ({ Value t158708 = ({ Value t158707 = get(i_73977, NM(137), SITE(107930)); add(t158707, Value((e_73982 * 3.0))); }); add(t158708, Value((q2_73981 * 7.0))); }); Value len3_73984 = ({ Value t158709 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t158709, double(i32(double(i32(num(s2_73983)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t158710[] = {P15_73979, Value(({ double t158713 = ({ double t158711 = ((-118.0) + (e_73982 * 58.0)); (t158711 + (q2_73981 * 15.0)); }); (t158713 + (8.0 * num(({ const Value t158712[] = {s2_73983, Value(1.0)}; call(G.hash_264, undefined, t158712, uint32_t(2)); })))); })), Value(((q2_73981 * 5.4) - 1.0)), len3_73984, element(C7_73980, Jmod(num(s2_73983), 7.0)), s2_73983, made(SHAPE(1868), {Value(true)})}; call(G.liner_2525, undefined, t158710, uint32_t(7)); });
}
} }
} }
(void)({ const Value t158714[] = {K2_73976, i_73977, Value((num(get(i_73977, NM(139), SITE(107931))) - 1.0)), listed({listed({Value((-24.0)), TX(1639), TX(6937)})})}; call(G.cars2_2518, undefined, t158714, uint32_t(4)); });
return undefined;
}
// limo 76025
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74571 = c[0]; Value q2_74572 = c[1]; Value T6_74573 = c[2]; 
Value P15_74574 = f139(K2_74571, T6_74573, made(SHAPE(260), {Value((less(({ const Value t160172 = T6_74573; ({ const Value t160173[] = {Value(1.0)}; invoke(t160172, NM(158), SITE(108844), t160173, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t160174 = T6_74573; ({ const Value t160175[] = {get(T6_74573, NM(7), SITE(108845)), get(T6_74573, NM(8), SITE(108846)), Value(4.6)}; invoke(t160174, NM(341), SITE(108847), t160175, uint32_t(3)); }); });
(void)({ const Value t160176[] = {P15_74574, Value(0.0), Value(9.2), (less(({ const Value t160177 = T6_74573; ({ const Value t160178[] = {Value(2.0)}; invoke(t160177, NM(158), SITE(108848), t160178, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(882), {Value(0.28)})}; call(G.car_2550, undefined, t160176, uint32_t(6)); });
(void)({ const Value t160179 = P15_74574; ({ const Value t160180[] = {({ const Value t160181 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t160182[] = {Value(function(w11982, "", 1, {}, 2))}; invoke(t160181, NM(16), SITE(108849), t160182, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t160179, NM(276), SITE(108850), t160180, uint32_t(3)); }); });
(void)({ const Value t160183[] = {K2_74571, q2_74572, Value((5.8 * num(get(P15_74574, NM(145), SITE(108851))))), made(SHAPE(1885), {Value((-num(get(P15_74574, NM(145), SITE(108852))))), TX(8211), TX(8211), Value(1.0), TX(8211)})}; call(G.one4_2537, undefined, t160183, uint32_t(4)); });
if ((less(get(get(K2_74571, NM(151), SITE(108853)), NM(134), SITE(108854)), Value(0.4), 0) && less(({ const Value t160184 = T6_74573; ({ const Value t160185[] = {Value(4.0)}; invoke(t160184, NM(158), SITE(108855), t160185, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t160186[] = {K2_74571, q2_74572, Value(((-5.8) * num(get(P15_74574, NM(145), SITE(108856))))), made(SHAPE(1442), {get(P15_74574, NM(145), SITE(108857)), TX(1317)}), Value(1.0)}; call(G.one4_2537, undefined, t160186, uint32_t(5)); });
(void)({ const Value t160187[] = {K2_74571, q2_74572, Value(((-6.8) * num(get(P15_74574, NM(145), SITE(108858))))), made(SHAPE(264), {get(P15_74574, NM(145), SITE(108859)), TX(977)}), Value(2.0)}; call(G.one4_2537, undefined, t160187, uint32_t(5)); });
}
}
return undefined;
}
// function 76398
Value w12022(const Call& c) { (void)c;     Value a2_74791 = c[0]; 
return listed({listed({a2_74791, Value(0.0)}), listed({a2_74791, Value(0.96)})});
}
// leg3 77116
Value f12099(double s2_75258, Value P15_75248, Value K2_75245, Value i_75246, Value q2_75250) { Globals& G = *now_; 
Value o_75259 = ({ const Value t161973[] = {Value(8.0), Value(function(w12100, "", 1, {Value(s2_75258)}, 2))}; call(G.ring_2562, undefined, t161973, uint32_t(2)); }); Value n3_75260 = ({ const Value t161974[] = {Value(8.0), Value(function(w12101, "", 1, {Value(s2_75258)}, 2))}; call(G.ring_2562, undefined, t161974, uint32_t(2)); });
(void)({ const Value t161975 = P15_75248; ({ const Value t161976[] = {({ Arr* t161977 = array(2); spread(t161977, o_75259); spread(t161977, ({ const Value t161979 = ({ const Value t161978 = n3_75260; invoke(t161978, NM(232), SITE(109946), nullptr, uint32_t(0)); }); invoke(t161979, NM(222), SITE(109947), nullptr, uint32_t(0)); })); Value{t161977}; }), ({ const Value t161980 = K2_75245; ({ const Value t161981[] = {({ const Value t161982 = K2_75245; ({ const Value t161983[] = {({ const Value t161984 = K2_75245; ({ const Value t161985[] = {get(i_75246, NM(139), SITE(109948)), ({ const Value t161986 = get(K2_75245, NM(192), SITE(109949)); ({ const Value t161987[] = {q2_75250}; invoke(t161986, NM(297), SITE(109950), t161987, uint32_t(1)); }); })}; invoke(t161984, NM(313), SITE(109951), t161985, uint32_t(2)); }); }), get(get(K2_75245, NM(192), SITE(109952)), NM(79), SITE(109953)), Value(0.3)}; invoke(t161982, NM(264), SITE(109954), t161983, uint32_t(3)); }); }), Value(0.34)}; invoke(t161980, NM(263), SITE(109955), t161981, uint32_t(2)); }); }), Value(false)}; invoke(t161975, NM(275), SITE(109956), t161976, uint32_t(3)); }); });
(void)({ const Value t161988 = P15_75248; ({ const Value t161989[] = {o_75259, n3_75260, Value(9.0), q2_75250, Value(1.0)}; invoke(t161988, NM(286), SITE(109957), t161989, uint32_t(5)); }); });
return undefined;
}
// lightvault 77194
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75291 = c[0]; Value i_75292 = c[1]; Value T6_75293 = c[2]; 
Value P15_75294 = ({ const Value t162082[] = {K2_75291, T6_75293}; call(G.kit4_2553, undefined, t162082, uint32_t(2)); }); Value c2_75295 = get(K2_75291, NM(160), SITE(110006)); Value d_75296 = get(get(K2_75291, NM(192), SITE(110007)), NM(224), SITE(110008)); Value L5_75297 = get(K2_75291, NM(192), SITE(110009)); double W9_75298 = 19.0; double H6_75299 = 27.0; double vx_75300 = 0.0; double vy_75301 = 6.0; double n3_75302 = 7.0; double lum2_75303 = (0.35 + (0.65 * num(d_75296)));
(void)({ const Value t162083 = P15_75294; ({ const Value t162084[] = {listed({listed({Value(((-W9_75298) - 6.0)), Value((-0.6))}), f12107(((-W9_75298) - 6.0), 0.0, Value(f12108(n3_75302)), vx_75300, vy_75301), f12107((W9_75298 + 6.0), 0.0, Value(f12108(n3_75302)), vx_75300, vy_75301), listed({Value((W9_75298 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t162083, NM(275), SITE(110010), t162084, uint32_t(3)); }); });
(void)({ const Value t162085 = P15_75294; ({ const Value t162086[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t162087[] = {K2_75291, Value(2.0), Value(12.0)}; call(G.hue2_2445, undefined, t162087, uint32_t(3)); }), Value(0.3)}; invoke(t162085, NM(289), SITE(110011), t162086, uint32_t(5)); }); });
{ double e_75315 = (n3_75302 - 1.0);
for (; (e_75315 >= 0.0); (e_75315 = (e_75315 - 1.0))) {
{
double u0_75316 = f12108(e_75315); double u1_75317 = f12108((e_75315 + 1.0));
for (Walk t162089(listed({Value((-1.0)), Value(1.0)})); t162089.next();) { Value s2_75318 = t162089.now();
{
double h4_75319 = (11.0 + (7.0 * num(({ const Value t162090[] = {get(i_75292, NM(137), SITE(110012)), Value(e_75315), add(s2_75318, Value(2.0))}; call(G.hash_264, undefined, t162090, uint32_t(3)); })))); Value q2_75320 = ({ Value t162092 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t162092, double(i32((num(({ const Value t162091[] = {get(i_75292, NM(137), SITE(110013)), Value(e_75315), add(s2_75318, Value(5.0))}; call(G.hash_264, undefined, t162091, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_75321 = ({ Value t162096 = G.NEON2_2356; element(t162096, ({ Value t162095 = G.COLS2_2389; element(t162095, Jmod(num(({ double t162094 = ({ double t162093 = (e_75315 * 2.0); (t162093 + (less(s2_75318, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t162094), get(i_75292, NM(137), SITE(110014))); })), 6.0)); })); }); double X_75322 = (W9_75298 * num(s2_75318));
(void)({ const Value t162097 = P15_75294; ({ const Value t162098[] = {listed({f12107(X_75322, 0.0, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, h4_75319, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, h4_75319, Value(u1_75317), vx_75300, vy_75301), f12107(X_75322, 0.0, Value(u1_75317), vx_75300, vy_75301)}), ({ const Value t162099 = K2_75291; ({ const Value t162100[] = {({ const Value t162101 = K2_75291; ({ const Value t162102[] = {({ const Value t162103 = get(K2_75291, NM(192), SITE(110015)); ({ const Value t162104[] = {q2_75320}; invoke(t162103, NM(297), SITE(110016), t162104, uint32_t(1)); }); }), get(get(K2_75291, NM(192), SITE(110017)), NM(79), SITE(110018)), Value((0.3 * num(get(L5_75297, NM(224), SITE(110019)))))}; invoke(t162101, NM(264), SITE(110020), t162102, uint32_t(3)); }); })}; invoke(t162099, NM(263), SITE(110021), t162100, uint32_t(1)); }); })}; invoke(t162097, NM(275), SITE(110022), t162098, uint32_t(2)); }); });
(void)({ const Value t162105[] = {K2_75291, P15_75294, listed({f12107(X_75322, 0.0, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, h4_75319, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, h4_75319, Value(u1_75317), vx_75300, vy_75301), f12107(X_75322, 0.0, Value(u1_75317), vx_75300, vy_75301)}), C7_75321, Value(0.5)}; call(G.wash3_2558, undefined, t162105, uint32_t(5)); });
(void)({ const Value t162106 = P15_75294; ({ const Value t162107[] = {listed({f12107(X_75322, 0.3, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, 3.4, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, 3.4, Value(u1_75317), vx_75300, vy_75301), f12107(X_75322, 0.3, Value(u1_75317), vx_75300, vy_75301)}), ({ const Value t162108 = K2_75291; ({ const Value t162109[] = {({ const Value t162110 = K2_75291; ({ const Value t162111[] = {({ const Value t162112 = L5_75297; ({ const Value t162113[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t162112, NM(297), SITE(110023), t162113, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t162114 = L5_75297; ({ const Value t162115[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t162114, NM(132), SITE(110024), t162115, uint32_t(4)); }); }))))}; invoke(t162110, NM(264), SITE(110025), t162111, uint32_t(3)); }); })}; invoke(t162108, NM(263), SITE(110026), t162109, uint32_t(1)); }); }), Value(false)}; invoke(t162106, NM(275), SITE(110027), t162107, uint32_t(3)); }); });
(void)({ const Value t162116[] = {K2_75291, P15_75294, listed({listed({f12107(X_75322, 4.2, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, 4.2, Value(u1_75317), vx_75300, vy_75301)}), listed({f12107(X_75322, h4_75319, Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, h4_75319, Value(u1_75317), vx_75300, vy_75301)}), listed({f12107(X_75322, (h4_75319 * 0.6), Value(u0_75316), vx_75300, vy_75301), f12107(X_75322, (h4_75319 * 0.74), Value(((u0_75316 + u1_75317) / 2.0)), vx_75300, vy_75301), f12107(X_75322, (h4_75319 * 0.6), Value(u1_75317), vx_75300, vy_75301)})}), C7_75321, Value(((e_75315 < 2.0) ? 2.0 : 1.2))}; call(G.tube4_2361, undefined, t162116, uint32_t(5)); });
{ double k_75323 = 0.0;
for (; (k_75323 < 4.0); (k_75323 = (k_75323 + 1.0))) {
{
Value v_75324 = ({ const Value t162118[] = {Value(u0_75316), Value(u1_75317), Value(((k_75323 + 0.5) / 4.0))}; call(G.mix3_261, undefined, t162118, uint32_t(3)); }); Value p_75325 = f12107(X_75322, 4.8, v_75324, vx_75300, vy_75301);
(void)({ const Value t162119 = P15_75294; ({ const Value t162120[] = {element(p_75325, 0.0), element(p_75325, 1.0), Value(((e_75315 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t162122 = ({ double t162121 = (num(get(K2_75291, NM(154), SITE(110028))) * 2.4); (t162121 - k_75323); }); (t162122 - (e_75315 * 4.0)); })))))}; invoke(t162119, NM(287), SITE(110029), t162120, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_75326 = (n3_75302 - 1.0);
for (; (e_75326 >= 0.0); (e_75326 = (e_75326 - 1.0))) {
{
Value A3_75327 = f12109(f12108(e_75326), W9_75298, vx_75300, vy_75301); Value B13_75328 = f12109(f12108((e_75326 + 1.0)), W9_75298, vx_75300, vy_75301); Value g_75329 = ({ const Value t162124 = c2_75295; ({ const Value t162125[] = {({ const Value t162126 = P15_75294; ({ const Value t162127[] = {Value((-W9_75298))}; invoke(t162126, NM(114), SITE(110030), t162127, uint32_t(1)); }); }), Value(0.0), ({ const Value t162128 = P15_75294; ({ const Value t162129[] = {Value(W9_75298)}; invoke(t162128, NM(114), SITE(110031), t162129, uint32_t(1)); }); }), Value(0.0)}; invoke(t162124, NM(295), SITE(110032), t162125, uint32_t(4)); }); });
{ double k_75330 = 0.0;
for (; (k_75330 <= 6.0); (k_75330 = (k_75330 + 1.0))) {
{
double v_75331 = (0.5 + (0.5 * std::sin(({ double t162132 = ({ double t162131 = (num(get(K2_75291, NM(154), SITE(110033))) * 0.7); (t162131 + (e_75326 * 0.9)); }); (t162132 - (k_75330 * 0.8)); })))); double w_75332 = (0.5 + (0.5 * std::sin(({ double t162134 = ({ double t162133 = (num(get(K2_75291, NM(154), SITE(110034))) * 0.37); (t162133 - (e_75326 * 0.6)); }); (t162134 + (k_75330 * 1.3)); }))));
(void)({ const Value t162135 = g_75329; ({ const Value t162136[] = {Value((k_75330 / 6.0)), ({ const Value t162137 = K2_75291; ({ const Value t162138[] = {({ const Value t162139 = K2_75291; ({ const Value t162140[] = {({ const Value t162141 = K2_75291; ({ const Value t162142[] = {({ const Value t162143[] = {K2_75291, Value(Jmod(num(get(i_75292, NM(137), SITE(110035))), 5.0)), Value(12.0)}; call(G.hue2_2445, undefined, t162143, uint32_t(3)); }), ({ const Value t162144[] = {K2_75291, Value((Jmod(num(get(i_75292, NM(137), SITE(110036))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2445, undefined, t162144, uint32_t(3)); }), Value(v_75331)}; invoke(t162141, NM(264), SITE(110037), t162142, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_75332))}; invoke(t162139, NM(264), SITE(110038), t162140, uint32_t(3)); }); }), Value(lum2_75303)}; invoke(t162137, NM(263), SITE(110039), t162138, uint32_t(2)); }); })}; invoke(t162135, NM(45), SITE(110040), t162136, uint32_t(2)); }); });
}
} }
(void)({ const Value t162145 = c2_75295; invoke(t162145, NM(180), SITE(110041), nullptr, uint32_t(0)); });
for (Walk t162146(({ Arr* t162147 = array(2); spread(t162147, A3_75327); spread(t162147, ({ const Value t162149 = ({ const Value t162148 = B13_75328; invoke(t162148, NM(232), SITE(110042), nullptr, uint32_t(0)); }); invoke(t162149, NM(222), SITE(110043), nullptr, uint32_t(0)); })); Value{t162147}; })); t162146.next();) { Value p_75333 = t162146.now();
(void)({ const Value t162150 = c2_75295; ({ const Value t162151[] = {({ const Value t162152 = P15_75294; ({ const Value t162153[] = {element(p_75333, 0.0)}; invoke(t162152, NM(114), SITE(110044), t162153, uint32_t(1)); }); }), ({ const Value t162154 = P15_75294; ({ const Value t162155[] = {element(p_75333, 1.0)}; invoke(t162154, NM(271), SITE(110045), t162155, uint32_t(1)); }); })}; invoke(t162150, NM(186), SITE(110046), t162151, uint32_t(2)); }); });
}
(void)({ const Value t162156 = c2_75295; invoke(t162156, NM(185), SITE(110047), nullptr, uint32_t(0)); });
if (less(d_75296, Value(0.9), 0)) {
{
(void)({ const Value t162159 = ({ const Value t162157 = P15_75294; ({ const Value t162158[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t162157, NM(194), SITE(110048), t162158, uint32_t(1)); }); }); set(c2_75295, NM(27), t162159, SITE(110049)); t162159; });
(void)({ const Value t162160 = c2_75295; invoke(t162160, NM(182), SITE(110050), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162161 = g_75329; set(c2_75295, NM(27), t162161, SITE(110051)); t162161; });
(void)({ const Value t162162 = c2_75295; invoke(t162162, NM(182), SITE(110052), nullptr, uint32_t(0)); });
{ double q2_75334 = 0.0;
for (; (q2_75334 < 9.0); (q2_75334 = (q2_75334 + 1.0))) {
{
double s2_75335 = Jmod(num(get(i_75292, NM(137), SITE(110053))), 3.0); Value v_75336 = ({ Value t162164 = get(K2_75291, NM(154), SITE(110054)); f61(t162164, 0.06, q2_75334, Value(9.0), undefined); }); double a2_75337 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t162165[] = {Value(e_75326), Value(q2_75334), Value(7.0)}; call(G.hash_264, undefined, t162165, uint32_t(3)); }), v_75336)), 1.0)))); Value u_75338 = ({ const Value t162166[] = {Value(f12108(e_75326)), Value(f12108((e_75326 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t162167[] = {Value(e_75326), Value(q2_75334), Value(8.0)}; call(G.hash_264, undefined, t162167, uint32_t(3)); })))))}; call(G.mix3_261, undefined, t162166, uint32_t(3)); }); const Value t162168 = listOf(f12107(((std::cos(a2_75337) * W9_75298) * 0.985), (15.0 + (std::sin(a2_75337) * 11.8)), u_75338, vx_75300, vy_75301)); Value px3_75339 = element(t162168, 0.0); Value py2_75340 = element(t162168, 1.0); double R5_75341 = ({ double t162171 = ({ double t162170 = (1.0 - num(u_75338)); (t162170 * (1.1 + (1.5 * num(({ const Value t162169[] = {Value(e_75326), Value(q2_75334), Value(9.0)}; call(G.hash_264, undefined, t162169, uint32_t(3)); }))))); }); (t162171 * num(get(P15_75294, NM(265), SITE(110055)))); }); double al_75342 = (lum2_75303 * ({ double t162172 = (num(v_75336) * 6.0); Jmin(Jmin(1.0, t162172), ((1.0 - num(v_75336)) * 6.0)); }));
if ((R5_75341 < 1.0)) {
continue;
}
(void)({ const Value t162173 = c2_75295; invoke(t162173, NM(35), SITE(110056), nullptr, uint32_t(0)); });
(void)({ const Value t162174 = c2_75295; ({ const Value t162175[] = {({ const Value t162176 = P15_75294; ({ const Value t162177[] = {px3_75339}; invoke(t162176, NM(114), SITE(110057), t162177, uint32_t(1)); }); }), ({ const Value t162178 = P15_75294; ({ const Value t162179[] = {py2_75340}; invoke(t162178, NM(271), SITE(110058), t162179, uint32_t(1)); }); })}; invoke(t162174, NM(201), SITE(110059), t162175, uint32_t(2)); }); });
(void)({ const Value t162180 = c2_75295; ({ const Value t162181[] = {Value(((-a2_75337) + (M_PI / 2.0)))}; invoke(t162180, NM(629), SITE(110060), t162181, uint32_t(1)); }); });
(void)({ const Value t162182 = c2_75295; ({ const Value t162183[] = {Value(1.0), Value(0.55)}; invoke(t162182, NM(176), SITE(110061), t162183, uint32_t(2)); }); });
(void)({ const Value t162184 = c2_75295; invoke(t162184, NM(180), SITE(110062), nullptr, uint32_t(0)); });
if ((s2_75335 == 0.0)) {
{ double k_75343 = 0.0;
for (; (k_75343 < 10.0); (k_75343 = (k_75343 + 1.0))) {
{
double b_75344 = ({ double t162187 = ({ double t162186 = (k_75343 / 10.0); (t162186 * G.TAU7_464); }); (t162187 + (num(get(K2_75291, NM(154), SITE(110063))) * 0.3)); }); double rr2_75345 = (truthy(double(i32(k_75343) & i32(1.0))) ? (R5_75341 * 0.42) : R5_75341);
(void)({ const Value t162188 = c2_75295; ({ const Value t162189[] = {Value((std::cos(b_75344) * rr2_75345)), Value((std::sin(b_75344) * rr2_75345))}; invoke(t162188, NM(186), SITE(110064), t162189, uint32_t(2)); }); });
}
} }
} else {
if ((s2_75335 == 1.0)) {
{ double k_75346 = 0.0;
for (; (k_75346 <= 20.0); (k_75346 = (k_75346 + 1.0))) {
{
double b_75347 = ({ double t162191 = (k_75346 / 20.0); (t162191 * G.TAU7_464); }); double rr2_75348 = (R5_75341 * (0.55 + (0.45 * std::fabs(std::cos((b_75347 * 2.5))))));
(void)({ const Value t162192 = c2_75295; ({ const Value t162193[] = {Value((std::cos(b_75347) * rr2_75348)), Value((std::sin(b_75347) * rr2_75348))}; invoke(t162192, NM(186), SITE(110065), t162193, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t162194 = c2_75295; ({ const Value t162195[] = {Value(0.0), Value(0.0), Value((R5_75341 * 0.8)), Value(0.0), Value(G.TAU7_464)}; invoke(t162194, NM(196), SITE(110066), t162195, uint32_t(5)); }); });
}
}
(void)({ const Value t162196 = c2_75295; invoke(t162196, NM(185), SITE(110067), nullptr, uint32_t(0)); });
(void)({ const Value t162203 = ({ const Value t162197 = K2_75291; ({ const Value t162198[] = {({ const Value t162199 = K2_75291; ({ const Value t162200[] = {({ Value t162202 = G.HOT_2564; element(t162202, Jmod(({ double t162201 = q2_75334; (t162201 + e_75326); }), 5.0)); }), G.WHITE2_465, Value(0.15)}; invoke(t162199, NM(264), SITE(110068), t162200, uint32_t(3)); }); }), Value(al_75342)}; invoke(t162197, NM(263), SITE(110069), t162198, uint32_t(2)); }); }); set(c2_75295, NM(27), t162203, SITE(110070)); t162203; });
(void)({ const Value t162204 = c2_75295; invoke(t162204, NM(182), SITE(110071), nullptr, uint32_t(0)); });
(void)({ const Value t162205 = c2_75295; invoke(t162205, NM(40), SITE(110072), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t162206 = P15_75294; ({ const Value t162207[] = {listed({A3_75327}), (truthy(e_75326) ? ({ const Value t162208 = K2_75291; ({ const Value t162209[] = {G.BLACK2_467, Value(0.3)}; invoke(t162208, NM(263), SITE(110073), t162209, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_75326) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_75294, NM(265), SITE(110074)))))))}; invoke(t162206, NM(276), SITE(110075), t162207, uint32_t(3)); }); });
}
} }
for (Walk t162210(listed({Value((-1.0)), Value(1.0)})); t162210.next();) { Value s2_75349 = t162210.now();
{
(void)({ const Value t162211 = P15_75294; ({ const Value t162212[] = {listed({listed({listed({Value((num(s2_75349) * W9_75298)), Value(0.0)}), listed({Value((num(s2_75349) * W9_75298)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_75294, NM(265), SITE(110076))))))}; invoke(t162211, NM(276), SITE(110077), t162212, uint32_t(3)); }); });
(void)({ const Value t162213 = P15_75294; ({ const Value t162214[] = {listed({listed({listed({Value((num(s2_75349) * W9_75298)), Value(9.0)}), listed({Value((num(s2_75349) * (W9_75298 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t162213, NM(276), SITE(110078), t162214, uint32_t(3)); }); });
}
}
if (less(d_75296, Value(0.02), 1)) {
(void)({ const Value t162215[] = {K2_75291, ({ const Value t162216 = P15_75294; ({ const Value t162217[] = {Value(0.0)}; invoke(t162216, NM(114), SITE(110079), t162217, uint32_t(1)); }); }), ({ const Value t162218 = P15_75294; ({ const Value t162219[] = {Value(16.0)}; invoke(t162218, NM(271), SITE(110080), t162219, uint32_t(1)); }); }), Value((34.0 * num(get(P15_75294, NM(265), SITE(110081))))), ({ const Value t162220[] = {K2_75291, Value(Jmod(num(get(i_75292, NM(137), SITE(110082))), 5.0)), Value(12.0)}; call(G.hue2_2445, undefined, t162220, uint32_t(3)); }), Value((0.32 * num(d_75296)))}; call(G.glow2_2360, undefined, t162215, uint32_t(6)); });
}
(void)({ const Value t162221[] = {K2_75291, P15_75294, listed({f12109(0.0, W9_75298, vx_75300, vy_75301)}), get(G.NEON2_2356, NM(1069), SITE(110083)), Value(2.0)}; call(G.tube4_2361, undefined, t162221, uint32_t(5)); });
(void)({ const Value t162222 = P15_75294; ({ const Value t162223[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t162222, NM(276), SITE(110084), t162223, uint32_t(3)); }); });
(void)({ const Value t162224 = P15_75294; ({ const Value t162225[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t162224, NM(113), SITE(110085), t162225, uint32_t(5)); }); });
(void)({ const Value t162226[] = {K2_75291, P15_75294, TX(8288), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2356, NM(988), SITE(110086)), ({ const Value t162227[] = {K2_75291, get(i_75292, NM(137), SITE(110087))}; call(G.flick_2363, undefined, t162227, uint32_t(2)); })}; call(G.word2_2560, undefined, t162226, uint32_t(8)); });
(void)({ const Value t162228[] = {K2_75291, P15_75294, ({ Value t162229 = listed({TX(8289), TX(8290), TX(8291)}); element(t162229, Jmod(num(get(i_75292, NM(137), SITE(110088))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2356, NM(1643), SITE(110089))}; call(G.word2_2560, undefined, t162228, uint32_t(7)); });
Value l_75307 = Value(array());
{ double e_75350 = 0.0;
for (; (e_75350 < 15.0); (e_75350 = (e_75350 + 1.0))) {
(void)({ const Value t162231 = l_75307; ({ const Value t162232[] = {listed({Value(((num(({ const Value t162233[] = {get(i_75292, NM(137), SITE(110090)), Value(e_75350), Value(11.0)}; call(G.hash_264, undefined, t162233, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1824), {Value((less(({ const Value t162234[] = {Value(e_75350), Value(12.0)}; call(G.hash_264, undefined, t162234, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t162236 = listed({TX(70), TX(71), TX(1317), TX(70)}); element(t162236, double(i32((num(({ const Value t162235[] = {Value(e_75350), Value(13.0)}; call(G.hash_264, undefined, t162235, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t162238[] = {Value(e_75350), Value(14.0)}; call(G.hash_264, undefined, t162238, uint32_t(2)); }), Value(0.3), 0) ? TX(977) : (less(({ const Value t162237[] = {Value(e_75350), Value(14.0)}; call(G.hash_264, undefined, t162237, uint32_t(2)); }), Value(0.8), 1) ? TX(978) : ({ 0.0; undefined; })))})})}; invoke(t162231, NM(2), SITE(110091), t162232, uint32_t(1)); }); });
} }
(void)({ const Value t162239 = l_75307; ({ const Value t162240[] = {Value(function(w12111, "", 2, {K2_75291, i_75292}, 2))}; invoke(t162239, NM(21), SITE(110092), t162240, uint32_t(1)); }); });
(void)({ Value t162241 = get(G.NEON2_2356, NM(1069), SITE(110093)); Value t162242 = get(G.NEON2_2356, NM(24), SITE(110094)); f2873(K2_75291, P15_75294, 23.0, 22.0, 15.0, t162241, t162242, TX(8292), get(i_75292, NM(137), SITE(110095))); });
(void)({ Value t162243 = get(G.NEON2_2356, NM(1643), SITE(110096)); Value t162244 = get(G.NEON2_2356, NM(988), SITE(110097)); f2873(K2_75291, P15_75294, (-45.0), 22.0, 13.0, t162243, t162244, TX(8293), add(get(i_75292, NM(137), SITE(110098)), Value(3.0))); });
return undefined;
}
// function 78903
Value w12293(const Call& c) { (void)c;   const Value c2_76144 = c.fn->held_()[0];  const Value t163559 = listOf(c[0]); Value x_76153 = element(t163559, 0.0); Value y_76154 = element(t163559, 1.0); Value j_76155 = c[1]; 
return ({ const Value t163560 = c2_76144; const Value t163561 = element(t163560, (truthy(j_76155) ? TX(116) : TX(117))); ({ const Value t163562[] = {x_76153, y_76154}; call(t163561, t163560, t163562, uint32_t(2)); }); });
}
// walkers 78915
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76159 = c[0]; Value q2_76160 = c[1]; Value T6_76161 = c[2]; 
Value n3_76162 = ({ const Value t163566[] = {T6_76161, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t163566, uint32_t(4)); }); const Value t163568 = listOf(({ const Value t163567[] = {K2_76159, q2_76160, T6_76161, Value(34.0), Value(1.2)}; call(G.walkOf_2638, undefined, t163567, uint32_t(5)); })); Value X_76163 = element(t163568, 0.0); Value dir_76164 = element(t163568, 1.0); Value walk6_76165 = element(t163568, 2.0);
{ double j_76166 = 0.0;
for (; less(Value(j_76166), n3_76162, 0); (j_76166 = (j_76166 + 1.0))) {
{
double x_76167 = (num(X_76163) - ((num(dir_76164) * j_76166) * 1.15)); Value i_76168 = ({ Value t163570 = get(q2_76160, NM(141), SITE(110786)); add(t163570, Value((j_76166 * 7.0))); }); Value z_76169 = ({ Value t163571 = get(q2_76160, NM(139), SITE(110787)); add(t163571, Value((0.3 * double(i32(j_76166) & i32(1.0))))); }); Value w_76170 = ({ const Value t163572 = T6_76161; ({ const Value t163573[] = {Value((10.0 + j_76166))}; invoke(t163572, NM(158), SITE(110788), t163573, uint32_t(1)); }); });
if (less(w_76170, Value(0.6), 0)) {
{
(void)f2927(K2_76159, Value(x_76167), z_76169, i_76168, made(SHAPE(1393), {dir_76164, add(walk6_76165, Value(j_76166))}));
Value P15_76171 = ({ const Value t163574[] = {K2_76159, Value(x_76167), z_76169, get(T6_76161, NM(269), SITE(110789)), dir_76164}; call(G.spot_2624, undefined, t163574, uint32_t(5)); }); Value k_76172 = ({ const Value t163575 = T6_76161; ({ const Value t163576[] = {Value((20.0 + j_76166))}; invoke(t163575, NM(158), SITE(110790), t163576, uint32_t(1)); }); });
if (less(k_76172, Value(0.3), 0)) {
(void)({ const Value t163577[] = {P15_76171, ({ const Value t163578 = T6_76161; ({ const Value t163579[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t163578, NM(182), SITE(110791), t163579, uint32_t(1)); }); }), Value(1.78), ({ const Value t163580 = T6_76161; ({ const Value t163581[] = {({ Value t163582 = G.FRUIT2_2642; element(t163582, Jmod(j_76166, 5.0)); })}; invoke(t163580, NM(182), SITE(110792), t163581, uint32_t(1)); }); })}; call(G.basin_2635, undefined, t163577, uint32_t(4)); });
} else {
if (less(k_76172, Value(0.55), 0)) {
(void)({ const Value t163583[] = {P15_76171, ({ const Value t163584 = T6_76161; ({ const Value t163585[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t163584, NM(182), SITE(110793), t163585, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2636, undefined, t163583, uint32_t(3)); });
} else {
if (less(k_76172, Value(0.75), 0)) {
(void)({ const Value t163586[] = {P15_76171, ({ const Value t163587 = T6_76161; ({ const Value t163588[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t163587, NM(182), SITE(110794), t163588, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2637, undefined, t163586, uint32_t(3)); });
} else {
(void)({ const Value t163589 = P15_76171; ({ const Value t163590[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t163591 = T6_76161; ({ const Value t163592[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t163591, NM(182), SITE(110795), t163592, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_76171, NM(265), SITE(110796))))))}; invoke(t163589, NM(276), SITE(110797), t163590, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t163593 = T6_76161; ({ const Value t163594[] = {Value((30.0 + j_76166))}; invoke(t163593, NM(158), SITE(110798), t163594, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163595 = K2_76159; ({ const Value t163596[] = {Value((x_76167 - (num(dir_76164) * 0.8))), z_76169, ({ Obj* t163597 = object(4); copyInto(t163597, ({ const Value t163598 = K2_76159; ({ const Value t163599[] = {add(i_76168, Value(3.0))}; invoke(t163598, NM(379), SITE(110799), t163599, uint32_t(1)); }); })); t163597->put(NM(164), Value(0.6)); t163597->put(NM(145), dir_76164); t163597->put(NM(142), Value((num(walk6_76165) * 1.5))); Value{t163597}; })}; invoke(t163595, NM(157), SITE(110800), t163596, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t163600 = K2_76159; ({ const Value t163601[] = {Value(x_76167), z_76169, ({ Obj* t163602 = object(6); copyInto(t163602, ({ const Value t163603 = K2_76159; ({ const Value t163604[] = {i_76168}; invoke(t163603, NM(379), SITE(110801), t163604, uint32_t(1)); }); })); t163602->put(NM(145), dir_76164); t163602->put(NM(142), add(walk6_76165, Value(j_76166))); t163602->put(NM(104), Value((less(({ const Value t163605 = T6_76161; ({ const Value t163606[] = {Value((40.0 + j_76166))}; invoke(t163605, NM(158), SITE(110802), t163606, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t163602->put(NM(105), ({ const Value t163607[] = {K2_76159, i_76168}; call(G.shirtOf_2634, undefined, t163607, uint32_t(2)); })); t163602->put(NM(58), (less(({ const Value t163608 = T6_76161; ({ const Value t163609[] = {Value((41.0 + j_76166))}; invoke(t163608, NM(158), SITE(110803), t163609, uint32_t(1)); }); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t163602}; })}; invoke(t163600, NM(157), SITE(110804), t163601, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// camp 79189
Value w12331(const Call& c) { (void)c;     Value K2_76354 = c[0]; Value q2_76355 = c[1]; Value T6_76356 = c[2]; 
(void)({ Value t164309 = get(q2_76355, NM(78), SITE(111243)); Value t164310 = get(q2_76355, NM(139), SITE(111244)); f2935(K2_76354, t164309, t164310, get(q2_76355, NM(141), SITE(111245)), T6_76356); });
return undefined;
}
// kopje 79385
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76488 = c[0]; Value i_76489 = c[1]; Value T6_76490 = c[2]; 
if (!truthy(({ const Value t164578[] = {K2_76488, i_76489, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t164578, uint32_t(4)); }))) {
return undefined;
}
Value P15_76491 = ({ const Value t164579[] = {K2_76488, i_76489, T6_76490}; call(G.at8_2650, undefined, t164579, uint32_t(3)); }); double k_76492 = (1.0 + (0.8 * num(({ const Value t164580 = T6_76490; ({ const Value t164581[] = {Value(1.0)}; invoke(t164580, NM(158), SITE(111425), t164581, uint32_t(1)); }); })))); Value l_76493 = Value(array());
{ double e_76495 = 0.0;
for (; (e_76495 < 13.0); (e_76495 = (e_76495 + 1.0))) {
{
double u_76496 = ((num(({ const Value t164583 = T6_76490; ({ const Value t164584[] = {Value((10.0 + e_76495))}; invoke(t164583, NM(158), SITE(111426), t164584, uint32_t(1)); }); })) * 2.0) - 1.0); double y_76497 = (((1.0 - std::fabs(u_76496)) * 13.0) * num(({ const Value t164585 = T6_76490; ({ const Value t164586[] = {Value((30.0 + e_76495))}; invoke(t164585, NM(158), SITE(111427), t164586, uint32_t(1)); }); })));
(void)({ const Value t164587 = l_76493; ({ const Value t164588[] = {listed({Value(((u_76496 * 17.0) * k_76492)), Value(y_76497), Value((((2.4 + (3.6 * num(({ const Value t164589 = T6_76490; ({ const Value t164590[] = {Value((50.0 + e_76495))}; invoke(t164589, NM(158), SITE(111428), t164590, uint32_t(1)); }); })))) * k_76492) * (1.0 - (0.3 * std::fabs(u_76496)))))})}; invoke(t164587, NM(2), SITE(111429), t164588, uint32_t(1)); }); });
}
} }
(void)({ const Value t164591 = l_76493; ({ const Value t164592[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_76492))}), listed({Value(((-6.0) * k_76492)), Value(1.6), Value((4.6 * k_76492))}), listed({Value((7.0 * k_76492)), Value(1.8), Value((5.0 * k_76492))}), listed({Value((0.9 * k_76492)), Value((7.6 * k_76492)), Value((3.4 * k_76492)), Value(0.9)})}; invoke(t164591, NM(2), SITE(111430), t164592, uint32_t(4)); }); });
double top3_76494 = num(({ const Value t164593 = global(NM(14), SITE(111431)); ({ Arr* t164594 = array(1); spread(t164594, ({ const Value t164595 = l_76493; ({ const Value t164596[] = {Value(function(w12353, "", 1, {Value(k_76492)}, 2))}; invoke(t164595, NM(16), SITE(111432), t164596, uint32_t(1)); }); })); const Value t164594r = invoke(t164593, NM(251), SITE(111433), t164594->a, uint32_t(t164594->n)); keep(t164594); t164594r; }); }));
(void)({ const Value t164597 = l_76493; ({ const Value t164598[] = {listed({Value(k_76492), Value((top3_76494 + (2.0 * k_76492))), Value((2.4 * k_76492)), Value(0.95)})}; invoke(t164597, NM(2), SITE(111434), t164598, uint32_t(1)); }); });
(void)({ const Value t164599 = l_76493; ({ const Value t164600[] = {Value(function(w12354, "", 2, {}, 2))}; invoke(t164599, NM(68), SITE(111435), t164600, uint32_t(1)); }); });
(void)({ const Value t164601[] = {K2_76488, P15_76491, get(T6_76490, NM(270), SITE(111436)), l_76493, get(i_76489, NM(137), SITE(111437))}; call(G.rocks2_2655, undefined, t164601, uint32_t(5)); });
(void)({ double t164602 = (num(get(i_76489, NM(78), SITE(111438))) - (9.0 * k_76492)); double t164603 = (num(get(i_76489, NM(139), SITE(111439))) - 2.0); Value t164604 = get(i_76489, NM(137), SITE(111440)); f2923(K2_76488, TX(8387), Value(t164602), Value(t164603), Value(8.0), t164604, get(T6_76490, NM(270), SITE(111441)), undefined, undefined); });
(void)({ Value t164605 = add(get(i_76489, NM(78), SITE(111442)), Value((13.0 * k_76492))); double t164606 = (num(get(i_76489, NM(139), SITE(111443))) - 3.0); Value t164607 = get(i_76489, NM(137), SITE(111444)); f2923(K2_76488, TX(8388), t164605, Value(t164606), Value(3.0), t164607, get(T6_76490, NM(270), SITE(111445)), undefined, undefined); });
if (less(({ const Value t164608 = T6_76490; ({ const Value t164609[] = {Value(4.0)}; invoke(t164608, NM(158), SITE(111446), t164609, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t164610[] = {K2_76488, ({ const Value t164611[] = {K2_76488, get(i_76489, NM(137), SITE(111447)), Value(0.0)}; call(G.day10_2613, undefined, t164611, uint32_t(3)); }), Value(function(w12355, "", 0, {K2_76488, i_76489, P15_76491, Value(top3_76494), Value(k_76492)}, 2))}; call(G.show_2615, undefined, t164610, uint32_t(3)); });
}
return undefined;
}
// function 79908
Value w12409(const Call& c) { (void)c;     Value a2_76814 = c[0]; 
return listed({listed({a2_76814, Value(0.0)}), listed({a2_76814, Value(4.4)})});
}
// under14 80502
Value f12440(double a2_76994, Value col_76995, Value c2_76988, Value B13_76980, double y_76986, Value F7_76985, Value K2_76978, Value T6_76981, Value L5_76989) { 
(void)({ const Value t166343 = c2_76988; invoke(t166343, NM(180), SITE(112619), nullptr, uint32_t(0)); });
(void)({ const Value t166344 = c2_76988; ({ const Value t166345[] = {({ const Value t166346 = B13_76980; ({ const Value t166347[] = {Value((-a2_76994))}; invoke(t166346, NM(114), SITE(112620), t166347, uint32_t(1)); }); }), ({ const Value t166348 = B13_76980; ({ const Value t166349[] = {Value(y_76986)}; invoke(t166348, NM(271), SITE(112621), t166349, uint32_t(1)); }); })}; invoke(t166344, NM(187), SITE(112622), t166345, uint32_t(2)); }); });
(void)({ const Value t166350 = c2_76988; ({ const Value t166351[] = {({ const Value t166352 = B13_76980; ({ const Value t166353[] = {Value(a2_76994)}; invoke(t166352, NM(114), SITE(112623), t166353, uint32_t(1)); }); }), ({ const Value t166354 = B13_76980; ({ const Value t166355[] = {Value(y_76986)}; invoke(t166354, NM(271), SITE(112624), t166355, uint32_t(1)); }); })}; invoke(t166350, NM(186), SITE(112625), t166351, uint32_t(2)); }); });
(void)({ const Value t166356 = c2_76988; ({ const Value t166357[] = {({ const Value t166358 = F7_76985; ({ const Value t166359[] = {Value(a2_76994)}; invoke(t166358, NM(114), SITE(112626), t166359, uint32_t(1)); }); }), ({ const Value t166360 = F7_76985; ({ const Value t166361[] = {Value(y_76986)}; invoke(t166360, NM(271), SITE(112627), t166361, uint32_t(1)); }); })}; invoke(t166356, NM(186), SITE(112628), t166357, uint32_t(2)); }); });
(void)({ const Value t166362 = c2_76988; ({ const Value t166363[] = {({ const Value t166364 = F7_76985; ({ const Value t166365[] = {Value((-a2_76994))}; invoke(t166364, NM(114), SITE(112629), t166365, uint32_t(1)); }); }), ({ const Value t166366 = F7_76985; ({ const Value t166367[] = {Value(y_76986)}; invoke(t166366, NM(271), SITE(112630), t166367, uint32_t(1)); }); })}; invoke(t166362, NM(186), SITE(112631), t166363, uint32_t(2)); }); });
(void)({ const Value t166368 = c2_76988; invoke(t166368, NM(185), SITE(112632), nullptr, uint32_t(0)); });
(void)({ const Value t166369 = f12439(col_76995, K2_76978, T6_76981, L5_76989); set(c2_76988, NM(27), t166369, SITE(112633)); t166369; });
(void)({ const Value t166370 = c2_76988; invoke(t166370, NM(182), SITE(112634), nullptr, uint32_t(0)); });
return undefined;
}
// function 81259
Value w12543(const Call& c) { (void)c;   const Value K2_77324 = c.fn->held_()[0];  Value q2_77325 = c[0]; 
return ({ const Value t167291 = K2_77324; ({ const Value t167292[] = {({ const Value t167293 = K2_77324; ({ const Value t167294[] = {({ const Value t167295 = get(K2_77324, NM(192), SITE(113194)); ({ const Value t167296[] = {q2_77325}; invoke(t167295, NM(297), SITE(113195), t167296, uint32_t(1)); }); }), get(get(K2_77324, NM(192), SITE(113196)), NM(79), SITE(113197)), Value(0.14)}; invoke(t167293, NM(264), SITE(113198), t167294, uint32_t(3)); }); })}; invoke(t167291, NM(263), SITE(113199), t167292, uint32_t(1)); }); });
}
// box 81310
Value w12552(const Call& c) { (void)c; Value self = c.self;    Value a2_77356 = c[0]; Value b_77357 = c[1]; Value w_77358 = c[2]; Value h4_77359 = c[3]; Value f3_77360 = c[4]; Value s2_77361 = c[5]; 
(void)({ const Value t167351 = self; ({ const Value t167352[] = {listed({listed({a2_77356, b_77357}), listed({add(a2_77356, w_77358), b_77357}), listed({add(a2_77356, w_77358), add(b_77357, h4_77359)}), listed({a2_77356, add(b_77357, h4_77359)})}), f3_77360, s2_77361}; invoke(t167351, NM(275), SITE(113239), t167352, uint32_t(3)); }); });
return undefined;
}
// berrystall 85423
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79438 = c[0]; Value q2_79439 = c[1]; Value T6_79440 = c[2]; 
Value P15_79441 = ({ const Value t173103[] = {K2_79438, get(T6_79440, NM(7), SITE(116806)), get(T6_79440, NM(8), SITE(116807)), get(T6_79440, NM(265), SITE(116808)), get(T6_79440, NM(269), SITE(116809))}; call(G.pen5_2707, undefined, t173103, uint32_t(5)); }); Value f3_79442 = get(T6_79440, NM(182), SITE(116810)); const Value t173104 = K2_79438; needObject(t173104); Value L5_79443 = get(t173104, NM(192), SITE(116811));
(void)({ const Value t173105 = T6_79440; ({ const Value t173106[] = {get(T6_79440, NM(7), SITE(116812)), get(T6_79440, NM(8), SITE(116813)), Value(2.4)}; invoke(t173105, NM(341), SITE(116814), t173106, uint32_t(3)); }); });
(void)({ const double t173107 = 0.9; set(get(K2_79438, NM(160), SITE(116815)), NM(183), Value(t173107), SITE(116816)); t173107; });
(void)({ const Value t173108 = P15_79441; ({ const Value t173109[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t173110[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_79442, undefined, t173110, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_79440, NM(265), SITE(116817))))))}; invoke(t173108, NM(276), SITE(116818), t173109, uint32_t(3)); }); });
{ double e_79444 = 0.0;
for (; (e_79444 < 8.0); (e_79444 = (e_79444 + 1.0))) {
(void)({ const Value t173112 = P15_79441; ({ const Value t173113[] = {listed({listed({Value(((-2.6) + (e_79444 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_79444 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_79444 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_79444 * 0.65))), Value(2.3)})}), ({ const Value t173114[] = {(truthy(double(i32(e_79444) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_79442, undefined, t173114, uint32_t(1)); }), Value(false)}; invoke(t173112, NM(275), SITE(116819), t173113, uint32_t(3)); }); });
} }
(void)({ const Value t173115 = P15_79441; ({ const Value t173116[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t173115, NM(276), SITE(116820), t173116, uint32_t(1)); }); });
(void)({ const Value t173117 = K2_79438; ({ const Value t173118[] = {add(get(q2_79439, NM(78), SITE(116821)), Value(0.5)), add(get(q2_79439, NM(139), SITE(116822)), Value(0.4)), ({ Obj* t173119 = object(4); copyInto(t173119, ({ const Value t173120 = K2_79438; ({ const Value t173121[] = {get(q2_79439, NM(141), SITE(116823))}; invoke(t173120, NM(379), SITE(116824), t173121, uint32_t(1)); }); })); t173119->put(NM(145), Value((-1.0))); t173119->put(NM(104), Value(3.0)); t173119->put(NM(144), TX(70)); Value{t173119}; })}; invoke(t173117, NM(157), SITE(116825), t173118, uint32_t(3)); }); });
(void)({ const Value t173122 = P15_79441; ({ const Value t173123[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t173124[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_79442, undefined, t173124, uint32_t(1)); })}; invoke(t173122, NM(113), SITE(116826), t173123, uint32_t(5)); }); });
{ double j_79445 = 0.0;
for (; (j_79445 < 4.0); (j_79445 = (j_79445 + 1.0))) {
{
(void)({ const Value t173126 = P15_79441; ({ const Value t173127[] = {Value(((-1.9) + j_79445)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t173128[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_79442, undefined, t173128, uint32_t(1)); })}; invoke(t173126, NM(113), SITE(116827), t173127, uint32_t(5)); }); });
{ double e_79446 = 0.0;
for (; (e_79446 < 5.0); (e_79446 = (e_79446 + 1.0))) {
(void)({ const Value t173130 = P15_79441; ({ const Value t173131[] = {Value(({ double t173132 = ((-1.76) + j_79445); (t173132 + (e_79446 * 0.13)); })), Value((1.02 + (double(i32(e_79446) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t173133[] = {((j_79445 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_79445 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_79442, undefined, t173133, uint32_t(1)); }), Value(false)}; invoke(t173130, NM(262), SITE(116828), t173131, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t173134 = T6_79440; ({ const Value t173135[] = {Value(1.0)}; invoke(t173134, NM(158), SITE(116829), t173135, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173136 = K2_79438; ({ const Value t173137[] = {Value((num(get(q2_79439, NM(78), SITE(116830))) - 3.0)), get(q2_79439, NM(139), SITE(116831)), ({ Obj* t173138 = object(3); copyInto(t173138, ({ const Value t173139 = K2_79438; ({ const Value t173140[] = {add(get(q2_79439, NM(141), SITE(116832)), Value(2.0))}; invoke(t173139, NM(379), SITE(116833), t173140, uint32_t(1)); }); })); t173138->put(NM(145), Value(1.0)); t173138->put(NM(58), TX(977)); Value{t173138}; })}; invoke(t173136, NM(157), SITE(116834), t173137, uint32_t(3)); }); });
}
if (less(get(L5_79443, NM(224), SITE(116835)), Value(0.01), 1)) {
(void)({ const Value t173141[] = {K2_79438, P15_79441, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2780, Value(1.0), Value(1.8)}; call(G.lampRow_2763, undefined, t173141, uint32_t(6)); });
}
return undefined;
}
// ridge4 85708
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79628 = c[0]; Value k_79629 = c[1]; Value x_79630 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t173627[] = {sd_79628, k_79629, x_79630}; call(G.noise_265, undefined, t173627, uint32_t(3)); })))));
}
// snowline 88333
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value d_80594 = c[0]; 
return Value(((less(d_80594, Value(150.0), 1) && less(d_80594, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t176088[] = {Value(std::fabs((num(d_80594) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_263, undefined, t176088, uint32_t(3)); })))) : 9000.0));
}
// flowers 88636
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80685 = c[0]; 
const Value t176405 = S37_80685; needObject(t176405); Value P15_80686 = get(t176405, NM(832), SITE(118750)); Value mat5_80687 = get(t176405, NM(270), SITE(118751)); Value r_80688 = get(t176405, NM(158), SITE(118752));
(void)({ const Value t176406 = S37_80685; ({ const Value t176407[] = {Value(function(w13066, "", 0, {S37_80685, P15_80686, mat5_80687, r_80688}, 2))}; invoke(t176406, NM(594), SITE(118753), t176407, uint32_t(1)); }); });
(void)({ const Value t176408[] = {S37_80685, Value(0.4)}; call(G.seller2_2889, undefined, t176408, uint32_t(2)); });
(void)({ const Value t176409[] = {S37_80685, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2890, undefined, t176409, uint32_t(2)); });
if (less(({ const Value t176410[] = {Value(2.0)}; call(r_80688, undefined, t176410, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t176411[] = {S37_80685, Value((-0.6)), ({ const Value t176412 = S37_80685; ({ const Value t176413[] = {G.CLOTHS_2671, Value(3.0)}; invoke(t176412, NM(1090), SITE(118754), t176413, uint32_t(2)); }); }), made(SHAPE(291), {Value(2.5)})}; call(G.sunshade_7326, undefined, t176411, uint32_t(4)); });
}
return undefined;
}
// wat 88854
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80805 = c[0]; Value i_80806 = c[1]; Value T6_80807 = c[2]; 
Value P15_80808 = ({ const Value t176726[] = {K2_80805, T6_80807, i_80806}; call(G.P03_2907, undefined, t176726, uint32_t(3)); }); Value mat5_80809 = ({ const Value t176727[] = {K2_80805}; call(G.near6_2704, undefined, t176727, uint32_t(1)); }); const Value t176728 = K2_80805; needObject(t176728); Value L5_80810 = get(t176728, NM(192), SITE(118945)); Value gold2_80811 = ({ const Value t176729[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_80809, undefined, t176729, uint32_t(1)); }); Value red_80812 = ({ const Value t176730[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_80809, undefined, t176730, uint32_t(1)); }); Value rim4_80813 = ({ const Value t176731[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_80809, undefined, t176731, uint32_t(1)); }); Value w_80814 = ({ const Value t176732[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_80809, undefined, t176732, uint32_t(1)); });
(void)({ const Value t176733 = P15_80808; ({ const Value t176734[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t176735[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_80809, undefined, t176735, uint32_t(1)); })}; invoke(t176733, NM(113), SITE(118946), t176734, uint32_t(5)); }); });
(void)({ const Value t176736 = P15_80808; ({ const Value t176737[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_80814}; invoke(t176736, NM(113), SITE(118947), t176737, uint32_t(5)); }); });
(void)({ const Value t176738 = P15_80808; ({ const Value t176739[] = {({ const Value t176742 = ({ const Value t176740 = global(NM(175), SITE(118948)); ({ const Value t176741[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w13099, "", 2, {}, 2))}; invoke(t176740, NM(131), SITE(118949), t176741, uint32_t(2)); }); }); ({ const Value t176743[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t176742, NM(413), SITE(118950), t176743, uint32_t(1)); }); }), gold2_80811, Value(1.4)}; invoke(t176738, NM(276), SITE(118951), t176739, uint32_t(3)); }); });
(void)({ const Value t176744 = P15_80808; ({ const Value t176745[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_80814}; invoke(t176744, NM(113), SITE(118952), t176745, uint32_t(5)); }); });
{ double e_80818 = 0.0;
for (; (e_80818 < 8.0); (e_80818 = (e_80818 + 1.0))) {
{
double x_80819 = ((-13.8) + (e_80818 * 3.94));
(void)({ const Value t176747 = P15_80808; ({ const Value t176748[] = {Value((x_80819 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_80811}; invoke(t176747, NM(113), SITE(118953), t176748, uint32_t(5)); }); });
(void)({ const Value t176749 = P15_80808; ({ const Value t176750[] = {listed({listed({Value((x_80819 - 0.7)), Value(8.9)}), listed({Value(x_80819), Value(7.7)}), listed({Value((x_80819 + 0.7)), Value(8.9)})}), gold2_80811, Value(false)}; invoke(t176749, NM(275), SITE(118954), t176750, uint32_t(3)); }); });
}
} }
for (Walk t176751(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t176751.next();) { Value x_80820 = t176751.now();
{
(void)({ const Value t176752 = P15_80808; ({ const Value t176753[] = {Value((num(x_80820) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t176754[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_80809, undefined, t176754, uint32_t(1)); })}; invoke(t176752, NM(113), SITE(118955), t176753, uint32_t(5)); }); });
(void)({ const Value t176755 = P15_80808; ({ const Value t176756[] = {listed({listed({Value((num(x_80820) - 0.95)), Value(6.6)}), listed({x_80820, Value(8.2)}), listed({add(x_80820, Value(0.95)), Value(6.6)})}), gold2_80811}; invoke(t176755, NM(275), SITE(118956), t176756, uint32_t(2)); }); });
}
}
(void)({ const Value t176757 = P15_80808; ({ const Value t176758[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t176759 = K2_80805; ({ const Value t176760[] = {({ const Value t176761 = K2_80805; ({ const Value t176762[] = {({ const Value t176763 = L5_80810; ({ const Value t176764[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t176763, NM(297), SITE(118957), t176764, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_80810, NM(224), SITE(118958)))))}; invoke(t176761, NM(264), SITE(118959), t176762, uint32_t(3)); }); })}; invoke(t176759, NM(263), SITE(118960), t176760, uint32_t(1)); }); })}; invoke(t176757, NM(113), SITE(118961), t176758, uint32_t(5)); }); });
(void)({ const Value t176765 = P15_80808; ({ const Value t176766[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_80811}; invoke(t176765, NM(275), SITE(118962), t176766, uint32_t(2)); }); });

(void)f13100(17.6, 8.6, 3.0, 0.55, P15_80808, red_80812, rim4_80813, T6_80807, gold2_80811);
(void)f13100(14.0, 11.0, 3.2, 0.5, P15_80808, red_80812, rim4_80813, T6_80807, gold2_80811);
(void)({ const Value t176767 = P15_80808; ({ const Value t176768[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_80811}; invoke(t176767, NM(275), SITE(118963), t176768, uint32_t(2)); }); });
(void)({ const Value t176769 = P15_80808; ({ const Value t176770[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_80812}; invoke(t176769, NM(275), SITE(118964), t176770, uint32_t(2)); }); });
(void)({ const Value t176771 = P15_80808; ({ const Value t176772[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_80811, Value(false)}; invoke(t176771, NM(275), SITE(118965), t176772, uint32_t(3)); }); });
for (Walk t176773(listed({Value((-1.0)), Value(1.0)})); t176773.next();) { Value d_80826 = t176773.now();
(void)({ const Value t176774 = P15_80808; ({ const Value t176775[] = {listed({listed({Value((num(d_80826) * 7.4)), Value(11.4)}), listed({Value((num(d_80826) * 8.8)), Value(11.6), Value((num(d_80826) * 9.1)), Value(13.6)})}), null, gold2_80811, Value(Jmax(1.4, (0.24 * num(get(T6_80807, NM(265), SITE(118966))))))}; invoke(t176774, NM(522), SITE(118967), t176775, uint32_t(4)); }); });
}
(void)({ const Value t176776 = P15_80808; ({ const Value t176777[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_80811}; invoke(t176776, NM(275), SITE(118968), t176777, uint32_t(2)); }); });
if (less(get(L5_80810, NM(224), SITE(118969)), Value(0.02), 1)) {
{
(void)({ const Value t176778[] = {K2_80805, ({ const Value t176779 = P15_80808; ({ const Value t176780[] = {Value(0.0)}; invoke(t176779, NM(114), SITE(118970), t176780, uint32_t(1)); }); }), ({ const Value t176781 = P15_80808; ({ const Value t176782[] = {Value(9.0)}; invoke(t176781, NM(271), SITE(118971), t176782, uint32_t(1)); }); }), Value((24.0 * num(get(T6_80807, NM(265), SITE(118972))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_80810, NM(224), SITE(118973)))))}; call(G.glow3_2708, undefined, t176778, uint32_t(6)); });
(void)({ const Value t176783[] = {K2_80805, P15_80808, ({ const Value t176784 = global(NM(175), SITE(118974)); ({ const Value t176785[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13101, "", 2, {}, 2))}; invoke(t176784, NM(131), SITE(118975), t176785, uint32_t(2)); }); }), G.WARM13_2667, Value(1.0), Value(2.0)}; call(G.lampRow_2763, undefined, t176783, uint32_t(6)); });
}
}
for (Walk t176786(listed({Value((-1.0)), Value(1.0)})); t176786.next();) { Value d_80829 = t176786.now();
{
(void)({ const Value t176787 = P15_80808; ({ const Value t176788[] = {listed({listed({listed({Value((num(d_80829) * 19.0)), Value(0.0)}), listed({Value((num(d_80829) * 19.0)), Value(8.0)})})}), gold2_80811, Value(1.6)}; invoke(t176787, NM(276), SITE(118976), t176788, uint32_t(3)); }); });
(void)({ const Value t176789 = P15_80808; ({ const Value t176790[] = {listed({listed({Value((num(d_80829) * 19.0)), Value(8.0)}), listed({Value(((num(d_80829) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_80805, NM(154), SITE(118977))) * 2.6)))))}), listed({Value(((num(d_80829) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_80829) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_80829) * 19.0)), Value(5.6)})}), ({ const Value t176791[] = {(less(d_80829, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_80809, undefined, t176791, uint32_t(1)); })}; invoke(t176789, NM(275), SITE(118978), t176790, uint32_t(2)); }); });
}
}
if ((less(get(K2_80805, NM(133), SITE(118979)), Value(5.5), 1) && less(get(K2_80805, NM(133), SITE(118980)), Value(18.5), 0))) {
{ double e_80830 = 0.0;
for (; (e_80830 < 4.0); (e_80830 = (e_80830 + 1.0))) {
(void)({ const Value t176793 = K2_80805; ({ const Value t176794[] = {Value(({ double t176795 = (num(get(i_80806, NM(78), SITE(118981))) - 6.0); (t176795 + (e_80830 * 3.4)); })), Value((num(get(i_80806, NM(139), SITE(118982))) - 1.2)), ({ Obj* t176796 = object(3); copyInto(t176796, ({ const Value t176797 = K2_80805; ({ const Value t176798[] = {Value(double(i32(num(({ Value t176799 = get(i_80806, NM(137), SITE(118983)); add(t176799, Value(e_80830)); }))) & i32(4095.0)))}; invoke(t176797, NM(379), SITE(118984), t176798, uint32_t(1)); }); })); copyInto(t176796, ((e_80830 < 3.0) ? made(SHAPE(2026), {TX(8452), TX(8452), TX(8200)}) : Value(object()))); t176796->put(NM(145), Value((truthy(double(i32(e_80830) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t176796}; })}; invoke(t176793, NM(157), SITE(118985), t176794, uint32_t(3)); }); });
} }
}
return undefined;
}
// cinema 90681
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81405 = c[0]; Value i_81406 = c[1]; Value T6_81407 = c[2]; 
Value P15_81408 = ({ const Value t177964[] = {K2_81405, i_81406, T6_81407}; call(G.begin_2952, undefined, t177964, uint32_t(3)); }); Value mat5_81409 = ({ const Value t177965[] = {K2_81405}; call(G.near6_2704, undefined, t177965, uint32_t(1)); }); const Value t177966 = K2_81405; needObject(t177966); Value c2_81410 = get(t177966, NM(160), SITE(119624)); Value L5_81411 = get(t177966, NM(192), SITE(119625)); Value time_81412 = get(t177966, NM(154), SITE(119626)); Value col_81413 = ({ Value t177968 = G.NEON3_2702; element(t177968, ({ Value t177967 = G.TUBES_2947; element(t177967, Jmod(num(get(i_81406, NM(137), SITE(119627))), 3.0)); })); }); Value wall6_81414 = ({ const Value t177969[] = {({ Value t177970 = G.PASTEL_2945; element(t177970, Jmod(double(i32(num(get(i_81406, NM(137), SITE(119628)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_81409, undefined, t177969, uint32_t(1)); });
(void)({ const Value t177971 = P15_81408; ({ const Value t177972[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall6_81414}; invoke(t177971, NM(113), SITE(119629), t177972, uint32_t(5)); }); });
(void)({ const Value t177973 = P15_81408; ({ const Value t177974[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall6_81414}; invoke(t177973, NM(275), SITE(119630), t177974, uint32_t(2)); }); });
(void)({ const Value t177975 = P15_81408; ({ const Value t177976[] = {({ const Value t177977 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t177978[] = {Value(function(w13229, "", 1, {}, 2))}; invoke(t177977, NM(16), SITE(119631), t177978, uint32_t(1)); }); }), ({ const Value t177979[] = {({ Value t177980 = G.TRIM_2946; element(t177980, Jmod(num(get(i_81406, NM(137), SITE(119632))), 5.0)); })}; call(mat5_81409, undefined, t177979, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T6_81407, NM(265), SITE(119633))))))}; invoke(t177975, NM(276), SITE(119634), t177976, uint32_t(3)); }); });
(void)({ const Value t177981 = P15_81408; ({ const Value t177982[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t177983[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_81409, undefined, t177983, uint32_t(1)); })}; invoke(t177981, NM(275), SITE(119635), t177982, uint32_t(2)); }); });
Value t_81415 = listed({TX(17), TX(1732), TX(1733), TX(1732), TX(2034), TX(17), TX(7128)}); double n3_81416 = 7.0;
{ double e_81418 = 0.0;
for (; (e_81418 < n3_81416); (e_81418 = (e_81418 + 1.0))) {
(void)({ const Value t177985[] = {K2_81405, P15_81408, element(t_81415, e_81418), Value(0.0), Value((16.9 - (e_81418 * 1.75))), Value(1.5), col_81413, Value((({ double t177986 = Jmod(std::floor((num(time_81412) * 3.0)), 24.0); (t177986 == e_81418); }) ? 0.5 : 1.0))}; call(G.neonText2_2710, undefined, t177985, uint32_t(8)); });
} }
(void)({ const Value t177987[] = {K2_81405, P15_81408, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2702, NM(1069), SITE(119636)), Value(1.4)}; call(G.tube5_2709, undefined, t177987, uint32_t(5)); });
(void)({ const Value t177988 = P15_81408; ({ const Value t177989[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t177990[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_81409, undefined, t177990, uint32_t(1)); })}; invoke(t177988, NM(113), SITE(119637), t177989, uint32_t(5)); }); });
(void)({ const Value t177993 = ({ const Value t177991 = K2_81405; ({ const Value t177992[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L5_81411, NM(224), SITE(119638)))))}; invoke(t177991, NM(263), SITE(119639), t177992, uint32_t(2)); }); }); set(c2_81410, NM(27), t177993, SITE(119640)); t177993; });
(void)({ const Value t177994 = c2_81410; ({ const Value t177995[] = {({ const Value t177996 = P15_81408; ({ const Value t177997[] = {Value((-9.3))}; invoke(t177996, NM(114), SITE(119641), t177997, uint32_t(1)); }); }), ({ const Value t177998 = P15_81408; ({ const Value t177999[] = {Value(5.1)}; invoke(t177998, NM(271), SITE(119642), t177999, uint32_t(1)); }); }), Value((18.6 * num(get(T6_81407, NM(265), SITE(119643))))), Value((1.5 * num(get(T6_81407, NM(265), SITE(119644)))))}; invoke(t177994, NM(46), SITE(119645), t177995, uint32_t(4)); }); });
(void)({ const Value t178000 = P15_81408; ({ const Value t178001[] = {({ Value t178002 = listed({TX(8668), TX(8669), TX(8670)}); element(t178002, Jmod(num(get(i_81406, NM(137), SITE(119646))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t178003 = K2_81405; ({ const Value t178004[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t178003, NM(263), SITE(119647), t178004, uint32_t(1)); }); })}; invoke(t178000, NM(39), SITE(119648), t178001, uint32_t(5)); }); });
(void)({ const Value t178005 = P15_81408; ({ const Value t178006[] = {TX(8671), Value(0.0), Value(3.62), Value(0.5), ({ const Value t178007 = K2_81405; ({ const Value t178008[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t178007, NM(263), SITE(119649), t178008, uint32_t(1)); }); })}; invoke(t178005, NM(39), SITE(119650), t178006, uint32_t(5)); }); });
(void)({ const Value t178009[] = {K2_81405, P15_81408, ({ const Value t178010 = global(NM(175), SITE(119651)); ({ const Value t178011[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w13230, "", 2, {}, 2))}; invoke(t178010, NM(131), SITE(119652), t178011, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_81412) * 6.0))))), Value(0.5)}; call(G.lampRow_2763, undefined, t178009, uint32_t(6)); });
(void)({ const Value t178012 = P15_81408; ({ const Value t178013[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t178014 = K2_81405; ({ const Value t178015[] = {({ const Value t178016 = K2_81405; ({ const Value t178017[] = {({ const Value t178018 = L5_81411; ({ const Value t178019[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t178018, NM(297), SITE(119653), t178019, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L5_81411, NM(224), SITE(119654)))))}; invoke(t178016, NM(264), SITE(119655), t178017, uint32_t(3)); }); })}; invoke(t178014, NM(263), SITE(119656), t178015, uint32_t(1)); }); })}; invoke(t178012, NM(113), SITE(119657), t178013, uint32_t(5)); }); });
(void)({ const Value t178020 = P15_81408; ({ const Value t178021[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t178022[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_81409, undefined, t178022, uint32_t(1)); })}; invoke(t178020, NM(113), SITE(119658), t178021, uint32_t(5)); }); });
{ double e_81421 = 0.0;
for (; (e_81421 < 4.0); (e_81421 = (e_81421 + 1.0))) {
(void)({ const Value t178024 = K2_81405; ({ const Value t178025[] = {Value(({ double t178026 = (num(get(i_81406, NM(78), SITE(119659))) - 5.4); (t178026 + (e_81421 * 1.1)); })), Value((num(get(i_81406, NM(139), SITE(119660))) - 1.6)), ({ Obj* t178027 = object(2); copyInto(t178027, ({ const Value t178028 = K2_81405; ({ const Value t178029[] = {Value(({ double t178030 = Jmod(num(get(i_81406, NM(137), SITE(119661))), 91.0); (t178030 + e_81421); }))}; invoke(t178028, NM(379), SITE(119662), t178029, uint32_t(1)); }); })); t178027->put(NM(145), Value(1.0)); Value{t178027}; })}; invoke(t178024, NM(157), SITE(119663), t178025, uint32_t(3)); }); });
} }
(void)({ const Value t178031[] = {K2_81405, i_81406, Value((num(get(i_81406, NM(139), SITE(119664))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8672), Value(1.0)})})}; call(G.cars4_2955, undefined, t178031, uint32_t(4)); });
return undefined;
}
// strollers 91335
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81829 = c[0]; Value q2_81830 = c[1]; Value T6_81831 = c[2]; 
const Value t179551 = T6_81831; needObject(t179551); Value r_81832 = get(t179551, NM(158), SITE(120535)); const Value t179555 = listOf(({ const Value t179552[] = {({ Value t179554 = get(K2_81829, NM(154), SITE(120536)); add(t179554, Value((num(({ const Value t179553[] = {Value(2.0)}; call(r_81832, undefined, t179553, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2985, undefined, t179552, uint32_t(3)); })); Value at18_81833 = element(t179555, 0.0); Value dir_81834 = element(t179555, 1.0); double u_81835 = (num(at18_81833) * num(dir_81834)); double k_81836 = double(i32(num(get(q2_81830, NM(141), SITE(120537)))) & i32(63.0)); bool onsand_81837 = less(get(q2_81830, NM(139), SITE(120538)), Value(60.0), 1);
if (onsand_81837) {
{
(void)({ const Value t179556[] = {K2_81829, ({ Value t179557 = get(q2_81830, NM(78), SITE(120539)); add(t179557, Value((num(dir_81834) * u_81835))); }), get(q2_81830, NM(139), SITE(120540)), Value(k_81836), made(SHAPE(1393), {dir_81834, Value((((num(get(K2_81829, NM(154), SITE(120541))) * 1.15) + k_81836) * 4.6))})}; call(G.swim_2959, undefined, t179556, uint32_t(5)); });
(void)({ const Value t179558[] = {K2_81829, ({ Value t179559 = add(get(q2_81830, NM(78), SITE(120542)), Value(0.8)); add(t179559, Value((num(dir_81834) * u_81835))); }), Value((num(get(q2_81830, NM(139), SITE(120543))) - 0.2)), Value((k_81836 + 5.0)), made(SHAPE(2031), {dir_81834, Value(0.97), Value(((((num(get(K2_81829, NM(154), SITE(120544))) * 1.15) + k_81836) + 5.0) * 4.6))})}; call(G.swim_2959, undefined, t179558, uint32_t(5)); });
}
} else {
{
(void)({ const Value t179560[] = {K2_81829, get(q2_81830, NM(78), SITE(120545)), get(q2_81830, NM(139), SITE(120546)), Value(k_81836), dir_81834, Value(u_81835)}; call(G.walk2_2958, undefined, t179560, uint32_t(6)); });
(void)({ const Value t179561[] = {K2_81829, add(get(q2_81830, NM(78), SITE(120547)), Value(0.8)), Value((num(get(q2_81830, NM(139), SITE(120548))) - 0.2)), Value((k_81836 + 5.0)), dir_81834, Value(u_81835), made(SHAPE(1989), {Value(2.0), TX(8519)})}; call(G.walk2_2958, undefined, t179561, uint32_t(7)); });
}
}
if (less(({ const Value t179562[] = {Value(3.0)}; call(r_81832, undefined, t179562, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t179563 = K2_81829; ({ const Value t179564[] = {TX(869), ({ Value t179565 = get(q2_81830, NM(78), SITE(120549)); add(t179565, Value((num(dir_81834) * (u_81835 + 1.8)))); }), Value((num(get(q2_81830, NM(139), SITE(120550))) - 0.3)), made(SHAPE(1826), {dir_81834, Value((num(get(K2_81829, NM(154), SITE(120551))) * 8.0)), element(listed({TX(2118), TX(8716), TX(8152)}), Jmod(k_81836, 3.0))})}; invoke(t179563, NM(1114), SITE(120552), t179564, uint32_t(4)); }); });
}
return undefined;
}
// function 94255
Value w13526(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83451 = c.fn->held_()[0]; const Value q2_83452 = c.fn->held_()[1]; const double dir_83454 = num(c.fn->held_()[2]); const Value u_83455 = c.fn->held_()[3]; const Value T6_83453 = c.fn->held_()[4];   
{ double e_83461 = 0.0;
for (; (e_83461 < 6.0); (e_83461 = (e_83461 + 1.0))) {
(void)({ const Value t184422 = K2_83451; ({ const Value t184423[] = {({ Value t184425 = get(q2_83452, NM(78), SITE(123363)); add(t184425, Value((dir_83454 * ({ double t184424 = (num(u_83455) - (truthy(e_83461) ? 1.6 : 0.0)); (t184424 - (e_83461 * 0.8)); })))); }), ({ Value t184426 = get(q2_83452, NM(139), SITE(123364)); add(t184426, Value((Jmod(e_83461, 3.0) * 0.4))); }), ({ Obj* t184427 = object(4); copyInto(t184427, ({ const Value t184428 = K2_83451; ({ const Value t184429[] = {({ Value t184430 = get(q2_83452, NM(141), SITE(123365)); add(t184430, Value(e_83461)); })}; invoke(t184428, NM(379), SITE(123366), t184429, uint32_t(1)); }); })); t184427->put(NM(145), Value(dir_83454)); t184427->put(NM(142), Value(({ double t184431 = (num(u_83455) * 4.0); (t184431 + e_83461); }))); copyInto(t184427, (truthy(e_83461) ? Value(object()) : made(SHAPE(236), {TX(8807), TX(8807)}))); Value{t184427}; })}; invoke(t184422, NM(157), SITE(123367), t184423, uint32_t(3)); }); });
} }
const Value t184434 = listOf(({ const Value t184432[] = {K2_83451, ({ Value t184433 = get(q2_83452, NM(78), SITE(123368)); add(t184433, Value((dir_83454 * num(add(u_83455, Value(0.5)))))); }), get(q2_83452, NM(139), SITE(123369))}; call(G.foot4_2754, undefined, t184432, uint32_t(3)); })); Value x_83457 = element(t184434, 0.0); Value y_83458 = element(t184434, 1.0); Value m3_83459 = element(t184434, 2.0); Value P15_83460 = ({ const Value t184435[] = {K2_83451, x_83457, y_83458, m3_83459, get(T6_83453, NM(269), SITE(123370)), Value(dir_83454)}; call(G.pen5_2707, undefined, t184435, uint32_t(6)); });
(void)({ const Value t184436 = P15_83460; ({ const Value t184437[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t184438 = K2_83451; ({ const Value t184439[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t184438, NM(263), SITE(123371), t184439, uint32_t(1)); }); })}; invoke(t184436, NM(113), SITE(123372), t184437, uint32_t(5)); }); });
(void)({ const Value t184440 = P15_83460; ({ const Value t184441[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t184442 = T6_83453; ({ const Value t184443[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t184442, NM(182), SITE(123373), t184443, uint32_t(1)); }); }), Value(1.0)}; invoke(t184440, NM(276), SITE(123374), t184441, uint32_t(3)); }); });
(void)({ const Value t184444[] = {K2_83451, ({ const Value t184445 = P15_83460; ({ const Value t184446[] = {Value(0.0)}; invoke(t184445, NM(114), SITE(123375), t184446, uint32_t(1)); }); }), ({ const Value t184447 = P15_83460; ({ const Value t184448[] = {Value(0.83)}; invoke(t184447, NM(271), SITE(123376), t184448, uint32_t(1)); }); }), Value((6.0 * num(m3_83459))), G.WARM18_3009, Value(0.6)}; call(G.glow3_2708, undefined, t184444, uint32_t(6)); });
return undefined;
}
// lockAt 95680
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value w_83790 = c[0]; Value s2_83791 = c[1]; 
for (Walk t185074(({ const Value t185076 = ({ const Value t185075[] = {w_83790, s2_83791}; call(G.spot2_3120, undefined, t185075, uint32_t(2)); }); truthy(t185076) ? t185076 : Value(array()); })); t185074.next();) { Value q2_83792 = t185074.now();
if ((less(s2_83791, get(q2_83792, NM(126), SITE(123783)), 3) && less(s2_83791, get(q2_83792, NM(127), SITE(123784)), 2))) {
return q2_83792;
}
}
return null;
}
// feels 96022
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value w_83897 = c[0]; Value s2_83898 = c[1]; Value hour_83899 = c[2]; 
double h4_83900 = Jmod((Jmod(num(hour_83899), 24.0) + 24.0), 24.0); double day17_83901 = (Jpow(Jmax(0.0, std::sin((((h4_83900 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_83900 > 6.2) && (h4_83900 < 17.8)) ? 1.0 : 0.0)); Value cool_83902 = ({ const Value t185240[] = {Value((((h4_83900 > 12.0) ? (h4_83900 - 17.8) : (h4_83900 + 6.2)) / 12.0))}; call(G.clamp4_260, undefined, t185240, uint32_t(1)); }); const Value t185243 = listOf(({ const Value t185241 = w_83897; ({ const Value t185242[] = {s2_83898}; invoke(t185241, NM(444), SITE(123924), t185242, uint32_t(1)); }); })); Value a2_83904 = element(t185243, 0.0); Value b_83905 = element(t185243, 1.0); Value t_83906 = element(t185243, 2.0); Value dome3_83907 = get(({ const Value t185244[] = {w_83897, s2_83898}; call(G.chapter_3137, undefined, t185244, uint32_t(2)); }), NM(1021), SITE(123925)); Value L5_83908 = ({ Value t185246; t185246 = ({ const Value t185247 = dome3_83907; if (t185247.none()) goto L185245; get(t185247, NM(3283), SITE(123926)); }); L185245: t185246; }); double air_83909 = ({ Value t185260 = ({ const Value t185248[] = {w_83897, s2_83898}; call(G.depthAt_3147, undefined, t185248, uint32_t(2)); }); Jmax(num(t185260), (truthy(L5_83908) ? ({ Value t185259 = ({ const Value t185249[] = {s2_83898, element(get(element(L5_83908, 0.0), NM(1691), SITE(123927)), 0.0), Value((num(({ const Value t185250 = get(element(L5_83908, 0.0), NM(1691), SITE(123928)); ({ const Value t185251[] = {Value((-1.0))}; invoke(t185250, NM(54), SITE(123929), t185251, uint32_t(1)); }); })) - 30.0))}; call(G.ease_263, undefined, t185249, uint32_t(3)); }); (num(t185259) * (1.0 - num(({ const Value t185252[] = {s2_83898, add(element(get(({ const Value t185253 = L5_83908; ({ const Value t185254[] = {Value((-1.0))}; invoke(t185253, NM(54), SITE(123930), t185254, uint32_t(1)); }); }), NM(1691), SITE(123931)), 0.0), Value(30.0)), ({ const Value t185257 = get(({ const Value t185255 = L5_83908; ({ const Value t185256[] = {Value((-1.0))}; invoke(t185255, NM(54), SITE(123932), t185256, uint32_t(1)); }); }), NM(1691), SITE(123933)); ({ const Value t185258[] = {Value((-1.0))}; invoke(t185257, NM(54), SITE(123934), t185258, uint32_t(1)); }); })}; call(G.ease_263, undefined, t185252, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t185261[] = {({ const Value t185262[] = {f13676(a2_83904, cool_83902, day17_83901), f13676(b_83905, cool_83902, day17_83901), t_83906}; call(G.mix3_261, undefined, t185262, uint32_t(3)); }), Value(21.0), Value(air_83909)}; call(G.mix3_261, undefined, t185261, uint32_t(3)); }))));
}
// easel 96901
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84464 = c[0]; 
(void)({ const Value t186401 = B13_84464; ({ const Value t186402[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3196, Value(0.05)}; invoke(t186401, NM(49), SITE(124436), t186402, uint32_t(3)); }); });
(void)({ const Value t186403 = B13_84464; ({ const Value t186404[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE20_3176, Value(0.4)}; invoke(t186403, NM(113), SITE(124437), t186404, uint32_t(6)); }); });
(void)({ const Value t186405 = B13_84464; ({ const Value t186406[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t186405, NM(113), SITE(124438), t186406, uint32_t(6)); }); });
(void)({ const Value t186407 = B13_84464; ({ const Value t186408[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t186407, NM(113), SITE(124439), t186408, uint32_t(6)); }); });
(void)({ const Value t186409 = B13_84464; ({ const Value t186410[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t186409, NM(262), SITE(124440), t186410, uint32_t(4)); }); });
return undefined;
}
// look 98097
Value w13868(const Call& c) { (void)c;     Value id_84785 = c[0]; 
return (truthy(Jmod(num(id_84785), 9.0)) ? f3381(id_84785) : ({ Obj* t187127 = object(6); copyInto(t187127, f3381(id_84785)); t187127->put(NM(164), Value(1.0)); t187127->put(NM(847), TX(1681)); t187127->put(NM(104), Value(4.0)); t187127->put(NM(105), TX(8209)); t187127->put(NM(167), Value(0.0)); Value{t187127}; }));
}
// paint 98126
Value w13872(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84793 = c.fn->held_()[0]; const Value z_84795 = c.fn->held_()[1]; const double v_84799 = num(c.fn->held_()[2]); const Value name_84792 = c.fn->held_()[3];  Value B13_84800 = c[0]; 
const Value t187133 = B13_84800; needObject(t187133); Value c2_84801 = get(t187133, NM(160), SITE(124962)); double S37_84802 = 20.0; Value P15_84803 = Value(function(w13873, "P15", 1, {B13_84800}, 2));
(void)({ const Value t187134 = c2_84801; invoke(t187134, NM(35), SITE(124963), nullptr, uint32_t(0)); });
(void)({ const Value t187135 = c2_84801; ({ const Value t187136[] = {Value((1.0 / S37_84802)), Value(((-1.0) / S37_84802))}; invoke(t187135, NM(176), SITE(124964), t187136, uint32_t(2)); }); });
(void)({ const Value t187137[] = {made(SHAPE(2088), {c2_84801, Value((S37_84802 * num(z_84795))), Value(0.0), Value(0.0), Value((3.0 + (v_84799 * 2.3))), Value(function(w13874, "PX", 1, {Value(S37_84802)}, 2)), Value(function(w13875, "PY", 1, {Value(S37_84802)}, 2)), made(SHAPE(104), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w13876, "span", 0, {}, 2)), Value(function(w13877, "css", 1, {}, 2)), G.mixc4_3208, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2089), {Value(function(w13878, "height", 0, {}, 2))}), made(SHAPE(2090), {P15_84803, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_84800, NM(146), SITE(124965)), Value((1.0 - num(get(B13_84800, NM(146), SITE(124966))))), Value(0.0)})}), made(SHAPE(2091), {Value(function(w13879, "ground", 0, {}, 2)), Value(function(w13880, "a", 0, {}, 2)), Value(function(w13881, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1009), {P15_84803}), Value(0.0), Value((equal(name_84792, TX(2280)) ? (v_84799 * 0.9) : v_84799))}; call(f3_84793, undefined, t187137, uint32_t(5)); });
(void)({ const Value t187138 = c2_84801; invoke(t187138, NM(40), SITE(124967), nullptr, uint32_t(0)); });
return undefined;
}
// spanIn 99540
Value w13915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84892 = c[0]; Value a2_84893 = c[1]; Value b_84894 = c[2]; 
return Value(((({ Value t187266 = ({ const Value t187264 = K2_84892; ({ const Value t187265[] = {b_84894, G.Z1_3280}; invoke(t187264, NM(323), SITE(125062), t187265, uint32_t(2)); }); }); less(t187266, Value((num(get(get(K2_84892, NM(113), SITE(125063)), NM(7), SITE(125064))) - 60.0)), 1); }) && ({ Value t187269 = ({ const Value t187267 = K2_84892; ({ const Value t187268[] = {a2_84893, G.Z1_3280}; invoke(t187267, NM(323), SITE(125065), t187268, uint32_t(2)); }); }); less(t187269, add(get(K2_84892, NM(327), SITE(125066)), Value(60.0)), 0); })) || (({ Value t187272 = ({ const Value t187270 = K2_84892; ({ const Value t187271[] = {b_84894, G.Z0_3279}; invoke(t187270, NM(323), SITE(125067), t187271, uint32_t(2)); }); }); less(t187272, Value((num(get(get(K2_84892, NM(113), SITE(125068)), NM(7), SITE(125069))) - 60.0)), 1); }) && ({ Value t187275 = ({ const Value t187273 = K2_84892; ({ const Value t187274[] = {a2_84893, G.Z0_3279}; invoke(t187273, NM(323), SITE(125070), t187274, uint32_t(2)); }); }); less(t187275, add(get(K2_84892, NM(327), SITE(125071)), Value(60.0)), 0); }))));
}
// suitrack 101982
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85920 = c[0]; Value q2_85921 = c[1]; Value T6_85922 = c[2]; 
Value P15_85923 = ({ const Value t190121[] = {K2_85920, T6_85922}; call(G.small8_3371, undefined, t190121, uint32_t(2)); }); Value f3_85924 = get(T6_85922, NM(182), SITE(126739));
(void)({ const Value t190122 = P15_85923; ({ const Value t190123[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t190124[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_85924, undefined, t190124, uint32_t(1)); })}; invoke(t190122, NM(113), SITE(126740), t190123, uint32_t(5)); }); });
(void)({ const Value t190125 = P15_85923; ({ const Value t190126[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t190127[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_85924, undefined, t190127, uint32_t(1)); })}; invoke(t190125, NM(113), SITE(126741), t190126, uint32_t(5)); }); });
(void)({ const Value t190128 = P15_85923; ({ const Value t190129[] = {TX(8978), Value(0.0), Value(2.58), Value(0.3), ({ const Value t190130 = K2_85920; ({ const Value t190131[] = {G.WHITE25_3360, Value(0.9)}; invoke(t190130, NM(263), SITE(126742), t190131, uint32_t(2)); }); })}; invoke(t190128, NM(39), SITE(126743), t190129, uint32_t(5)); }); });
for (Walk t190132(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t190132.next();) { Value x_85925 = t190132.now();
(void)({ Value t190138 = ({ const Value t190133 = P15_85923; ({ const Value t190134[] = {x_85925}; invoke(t190133, NM(114), SITE(126744), t190134, uint32_t(1)); }); }); Value t190139 = ({ const Value t190135 = P15_85923; ({ const Value t190136[] = {Value(0.25)}; invoke(t190135, NM(271), SITE(126745), t190136, uint32_t(1)); }); }); double t190140 = (num(get(T6_85922, NM(265), SITE(126746))) * 0.95); f3634(K2_85920, t190138, t190139, t190140, made(SHAPE(2116), {Value(1.0), Value(({ double t190137 = (num(get(q2_85921, NM(141), SITE(126747))) * 5.0); (t190137 + (num(x_85925) * 10.0)); })), TX(69), Value(true)})); });
}
return undefined;
}
// white 108101
Value w14536(const Call& c) { (void)c;     Value e_88556 = c[0]; 
return Value(less(get(e_88556, NM(358), SITE(130069)), Value(0.4), 1));
}
// back 108935
Value w14590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_88744 = c[0]; 
while (less(get(self, NM(265), SITE(130191)), m3_88744, 1)) {
{
double N9_88745 = 1000.0; double m0_88746 = (num(get(self, NM(265), SITE(130192))) - N9_88745);
if (less(add(get(self, NM(143), SITE(130193)), Value(m0_88746)), Value(1.0), 0)) {
(void)({ const Value t196783 = self; ({ const Value t196784[] = {Value((N9_88745 + (G.BLOCK2_3661 * 4.0))), Value(0.0)}; invoke(t196783, NM(430), SITE(130194), t196784, uint32_t(2)); }); });
}
Value i0_88747 = add(get(self, NM(143), SITE(130195)), Value(m0_88746)); Value s2_88748 = ({ Value t196785 = get(self, NM(129), SITE(130196)); add(t196785, Value((m0_88746 * G.STEP9_3660))); });
(void)({ const Value t196786 = ({ const Value t196790 = self; ({ const Value t196791[] = {s2_88748}; invoke(t196790, NM(1096), SITE(130199), t196791, uint32_t(1)); }); }); const Value t196787 = listOf(t196786); ({ const Value t196788 = element(t196787, 0.0); put(get(self, NM(1497), SITE(130197)), i0_88747, t196788); t196788; }); ({ const Value t196789 = element(t196787, 1.0); put(get(self, NM(1157), SITE(130198)), i0_88747, t196789); t196789; }); t196786; });
{ double n3_88749 = 1.0;
for (; (n3_88749 < N9_88745); (n3_88749 = (n3_88749 + 1.0))) {
{
Value i_88750 = add(i0_88747, Value(n3_88749));
Value a0_88751 = ({ Value t196793 = get(self, NM(1497), SITE(130200)); element(t196793, (num(i_88750) - 1.0)); }); Value want_88752 = ({ const Value t196794 = self; ({ const Value t196795[] = {add(s2_88748, Value(({ double t196796 = n3_88749; (t196796 * G.STEP9_3660); })))}; invoke(t196794, NM(3325), SITE(130201), t196795, uint32_t(1)); }); }); Value was_88753 = ({ const Value t196797 = self; ({ const Value t196798[] = {Value(({ Value t196800 = add(s2_88748, Value(({ double t196799 = n3_88749; (t196799 * G.STEP9_3660); }))); (num(t196800) - G.STEP9_3660); }))}; invoke(t196797, NM(3325), SITE(130202), t196798, uint32_t(1)); }); });
(void)({ Value t196805 = get(self, NM(1157), SITE(130205)); ({ const Value t196804 = (truthy(get(self, NM(1728), SITE(130204))) ? ({ const Value t196801[] = {a0_88751, want_88752, was_88753}; call(G.steer2_3672, undefined, t196801, uint32_t(3)); }) : ({ const Value t196802[] = {({ Value t196803 = get(self, NM(1157), SITE(130203)); element(t196803, (num(i_88750) - 1.0)); }), a0_88751, want_88752, was_88753}; call(G.turn3_3666, undefined, t196802, uint32_t(4)); })); put(t196805, i_88750, t196804); t196804; }); });
(void)({ Value t196810 = get(self, NM(1497), SITE(130208)); ({ const Value t196809 = ({ Value t196808 = ({ Value t196806 = get(self, NM(1497), SITE(130206)); element(t196806, (num(i_88750) - 1.0)); }); add(t196808, Value(({ Value t196807 = element(get(self, NM(1157), SITE(130207)), i_88750); (num(t196807) * G.STEP9_3660); }))); }); put(t196810, i_88750, t196809); t196809; }); });
}
} }
{ Value i_88754 = add(i0_88747, Value(N9_88745));
for (; less(i_88754, i0_88747, 1); (i_88754 = Value((num(i_88754) - 1.0)))) {
{
double a2_88755 = (num(({ Value t196814 = ({ Value t196812 = get(self, NM(1497), SITE(130209)); element(t196812, i_88754); }); add(t196814, ({ Value t196813 = get(self, NM(1497), SITE(130210)); element(t196813, (num(i_88754) - 1.0)); })); })) / 2.0);
(void)({ Value t196818 = get(self, NM(114), SITE(130212)); double t196819 = (num(i_88754) - 1.0); ({ const double t196817 = ({ Value t196816 = ({ Value t196815 = get(self, NM(114), SITE(130211)); element(t196815, i_88754); }); (num(t196816) - (std::sin(a2_88755) * G.STEP9_3660)); }); put(t196818, Value(t196819), Value(t196817)); t196817; }); });
(void)({ Value t196823 = get(self, NM(825), SITE(130214)); double t196824 = (num(i_88754) - 1.0); ({ const Value t196822 = ({ Value t196821 = ({ Value t196820 = get(self, NM(825), SITE(130213)); element(t196820, i_88754); }); add(t196821, Value((std::cos(a2_88755) * G.STEP9_3660))); }); put(t196823, Value(t196824), t196822); t196822; }); });
if (truthy(get(self, NM(1728), SITE(130215)))) {
{
(void)({ Value t196828 = get(self, NM(832), SITE(130217)); double t196829 = (num(i_88754) - 1.0); ({ const double t196827 = ({ Value t196826 = ({ Value t196825 = get(self, NM(832), SITE(130216)); element(t196825, i_88754); }); (num(t196826) - (a2_88755 * G.STEP9_3660)); }); put(t196828, Value(t196829), Value(t196827)); t196827; }); });
(void)({ Value t196841 = get(self, NM(1216), SITE(130222)); double t196842 = (num(i_88754) - 1.0); ({ const double t196840 = ({ double t196839 = ({ Value t196833 = ({ Value t196830 = get(self, NM(1216), SITE(130218)); element(t196830, i_88754); }); (num(t196833) - ({ Value t196832 = ({ Value t196831 = get(self, NM(832), SITE(130219)); element(t196831, (num(i_88754) - 1.0)); }); (num(t196832) * G.STEP9_3660); })); }); (t196839 - (({ double t196838 = ({ Value t196837 = ({ double t196836 = (2.0 * num(({ Value t196834 = get(self, NM(1497), SITE(130220)); element(t196834, (num(i_88754) - 1.0)); }))); add(Value(t196836), ({ Value t196835 = get(self, NM(1497), SITE(130221)); element(t196835, i_88754); })); }); (num(t196837) * G.STEP9_3660); }); (t196838 * G.STEP9_3660); }) / 6.0)); }); put(t196841, Value(t196842), Value(t196840)); t196840; }); });
(void)({ Value t196850 = get(self, NM(1032), SITE(130226)); double t196851 = (num(i_88754) - 1.0); ({ const double t196849 = ({ Value t196848 = ({ Value t196843 = get(self, NM(1032), SITE(130223)); element(t196843, i_88754); }); (num(t196848) - ({ double t196847 = (num(({ Value t196846 = ({ Value t196844 = get(self, NM(114), SITE(130224)); element(t196844, i_88754); }); add(t196846, ({ Value t196845 = get(self, NM(114), SITE(130225)); element(t196845, (num(i_88754) - 1.0)); })); })) / 2.0); (t196847 * G.STEP9_3660); })); }); put(t196850, Value(t196851), Value(t196849)); t196849; }); });
(void)({ Value t196859 = get(self, NM(570), SITE(130230)); double t196860 = (num(i_88754) - 1.0); ({ const double t196858 = ({ Value t196857 = ({ Value t196852 = get(self, NM(570), SITE(130227)); element(t196852, i_88754); }); (num(t196857) - ({ double t196856 = (num(({ Value t196855 = ({ Value t196853 = get(self, NM(825), SITE(130228)); element(t196853, i_88754); }); add(t196855, ({ Value t196854 = get(self, NM(825), SITE(130229)); element(t196854, (num(i_88754) - 1.0)); })); })) / 2.0); (t196856 * G.STEP9_3660); })); }); put(t196859, Value(t196860), Value(t196858)); t196858; }); });
}
}
}
} }
(void)({ const double t196861 = m0_88746; set(self, NM(265), Value(t196861), SITE(130231)); t196861; });
}
}
return undefined;
}
// rowOf2 109630
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value z_89137 = c[0]; 
double n3_89138 = 0.0;
while ((({ double t197515 = n3_89138; (t197515 < (num(lengthOf(G.Z4_3690, SITE(130783))) - 1.0)); }) && less(({ Value t197516 = G.Z4_3690; element(t197516, (n3_89138 + 1.0)); }), z_89137, 3))) {
(n3_89138 = (n3_89138 + 1.0));
}
return Value(n3_89138);
}
// lerp32 110697
Value w14715(const Call& c) { (void)c;     Value a2_89265 = c[0]; Value b_89266 = c[1]; Value t_89267 = c[2]; 
return listed({({ Value t197689 = element(a2_89265, 0.0); add(t197689, Value((({ Value t197688 = element(b_89266, 0.0); (num(t197688) - num(element(a2_89265, 0.0))); }) * num(t_89267)))); }), ({ Value t197691 = element(a2_89265, 1.0); add(t197691, Value((({ Value t197690 = element(b_89266, 1.0); (num(t197690) - num(element(a2_89265, 1.0))); }) * num(t_89267)))); }), ({ Value t197693 = element(a2_89265, 2.0); add(t197693, Value((({ Value t197692 = element(b_89266, 2.0); (num(t197692) - num(element(a2_89265, 2.0))); }) * num(t_89267)))); })});
}
// wet7 111585
bool f14799(Value z_89808, double a2_89801, Value b_89802, Value c2_89799) { 
{ double X_89809 = a2_89801;
for (; less(Value(X_89809), b_89802, 2); (void)(X_89809 = (X_89809 + 150.0))) {
{
Value p_89810 = ({ Obj* t198494 = object(2); t198494->put(NM(78), Value(X_89809)); copyInto(t198494, ({ const Value t198495 = get(c2_89799, NM(153), SITE(131323)); ({ const Value t198496[] = {Value(X_89809), Value(object())}; invoke(t198495, NM(1150), SITE(131324), t198496, uint32_t(2)); }); })); Value{t198494}; }); Value h4_89811 = ({ const Value t198497 = c2_89799; ({ const Value t198498[] = {Value(X_89809), z_89808}; invoke(t198497, NM(12), SITE(131325), t198498, uint32_t(2)); }); });
(void)({ p_89810; undefined; });
if (!equal(({ const Value t198499 = c2_89799; ({ const Value t198500[] = {Value(X_89809), z_89808, h4_89811}; invoke(t198499, NM(1579), SITE(131326), t198500, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// rise 111651
double f14811(double e_89890) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_89890 / 74.0), 2.0))));
}
// backsOf 113141
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value land2_90253 = c[0]; Value R5_90254 = c[1]; 
return ({ const Value t199020 = ({ Value t199016; t199016 = ({ const Value t199017 = G.LANDS4_3917; const Value t199018 = element(t199017, get(land2_90253, NM(50), SITE(131700))); if (t199018.none()) goto L199015; ({ const Value t199019[] = {R5_90254}; call(t199018, t199017, t199019, uint32_t(1)); }); }); L199015: t199016; }); truthy(t199020) ? t199020 : Value(array()); });
}
// function 113478
Value w14927(const Call& c) { (void)c;   const Value a2_90475 = c.fn->held_()[0]; const Value b_90476 = c.fn->held_()[1];  Value h4_90486 = c[0]; 
return Value((({ Value t199498 = get(h4_90486, NM(127), SITE(132056)); less(t199498, Value((num(a2_90475) - 60.0)), 1); }) && ({ Value t199499 = get(h4_90486, NM(126), SITE(132057)); less(t199499, add(b_90476, Value(60.0)), 0); })));
}
// function 114623
Value w15192(const Call& c) { (void)c;   const Value put7_91795 = c.fn->held_()[0]; const Value q2_91789 = c.fn->held_()[1]; const Value sc_91785 = c.fn->held_()[2]; const Value out10_91786 = c.fn->held_()[3]; const double a2_91790 = num(c.fn->held_()[4]); const double b_91791 = num(c.fn->held_()[5]);  Value s2_91837 = c[0]; Value n3_91838 = c[1]; 
Value f3_91839 = f15185(Value((num(s2_91837) - 0.66)), sc_91785, out10_91786);
if (f15189(s2_91837, a2_91790, b_91791)) {
{
(void)f15193(add(TX(9181), n3_91838), (-5.9), 1.5, 5.64, 0.52, put7_91795, f3_91839, out10_91786);
if (equal(n3_91838, Value(0.0))) {
(void)f15193(TX(9178), (-3.1), 3.6, 5.64, 0.52, put7_91795, f3_91839, out10_91786);
}
if (((equal(n3_91838, Value(0.0)) && equal(get(q2_91789, NM(57), SITE(133437)), TX(364))) && less(get(q2_91789, NM(115), SITE(133438)), Value(0.0), 1))) {
{
Value g_91846 = f15185(Value((num(s2_91837) - 1.56)), sc_91785, out10_91786);
(void)({ const Value t201438[] = {TX(9177), f15186(g_91846, Value((-5.8)), Value(10.2), out10_91786), f15186(g_91846, Value(0.6), Value(10.2), out10_91786), f15186(g_91846, Value(0.6), Value(11.25), out10_91786), f15186(g_91846, Value((-5.8)), Value(11.25), out10_91786)}; call(put7_91795, undefined, t201438, uint32_t(5)); });
}
}
}
}
return undefined;
}
// function 118500
Value w15397(const Call& c) { (void)c;     Value t_92592 = c[0]; 
return listed({Value((num(get(t_92592, NM(78), SITE(134616))) - 56.0)), Value((num(get(t_92592, NM(78), SITE(134617))) - 40.0)), Value((num(get(t_92592, NM(78), SITE(134618))) - 26.0)), Value((num(get(t_92592, NM(78), SITE(134619))) - 16.0)), Value((num(get(t_92592, NM(78), SITE(134620))) - 9.0)), Value((num(get(t_92592, NM(78), SITE(134621))) - 4.0)), Value((num(get(t_92592, NM(78), SITE(134622))) - 0.01)), add(get(t_92592, NM(78), SITE(134623)), Value(0.01)), Value((num(get(t_92592, NM(76), SITE(134624))) - 0.01)), add(get(t_92592, NM(76), SITE(134625)), Value(0.01)), add(get(t_92592, NM(76), SITE(134626)), Value(4.0)), add(get(t_92592, NM(76), SITE(134627)), Value(9.0)), add(get(t_92592, NM(76), SITE(134628)), Value(16.0)), add(get(t_92592, NM(76), SITE(134629)), Value(26.0)), add(get(t_92592, NM(76), SITE(134630)), Value(40.0)), add(get(t_92592, NM(76), SITE(134631)), Value(56.0))});
}
// function 118971
Value w15470(const Call& c) { (void)c;     Value q2_93053 = c[0]; 
return get(q2_93053, NM(203), SITE(135673));
}
// P15 119550
Value f15581(Value X_93569, double k_93570, Value C7_93459, Value at18_93451, Value side8_93471, Value q2_93552) { 
Value p_93571 = ({ const Value t205019[] = {X_93569}; call(C7_93459, undefined, t205019, uint32_t(1)); });
return ({ const Value t205020[] = {p_93571, Value((num(side8_93471) * ({ double t205021 = (num(f15579(p_93571, side8_93471)) - 0.05); (t205021 + ((f15578(X_93569, q2_93552) + 0.05) * k_93570)); }))), add(get(p_93571, NM(221), SITE(136306)), Value(0.015))}; call(at18_93451, undefined, t205020, uint32_t(3)); });
}
// free4 119688
Value w15604(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_93775 = c.fn->held_()[0]; const Value tun_93771 = c.fn->held_()[1]; const Value bri_93772 = c.fn->held_()[2];  Value X_93788 = c[0]; Value r_93789 = c[1]; 
return Value(((!truthy(({ const Value t205504 = get(self, NM(351), SITE(136729)); !truthy(t205504) ? t205504 : ({ const Value t205503 = ({ const Value t205500[] = {w_93775, X_93788}; call(G.domeAt_3139, undefined, t205500, uint32_t(2)); }); truthy(t205503) ? t205503 : lengthOf(({ const Value t205501 = get(self, NM(351), SITE(136730)); ({ const Value t205502[] = {Value((num(X_93788) - num(r_93789))), add(X_93788, r_93789)}; invoke(t205501, NM(2456), SITE(136731), t205502, uint32_t(2)); }); }), SITE(136732)); }); })) && !truthy(({ const Value t205505 = tun_93771; ({ const Value t205506[] = {Value(function(w15605, "", 1, {X_93788, r_93789}, 2))}; invoke(t205505, NM(56), SITE(136733), t205506, uint32_t(1)); }); }))) && !truthy(({ const Value t205507 = bri_93772; ({ const Value t205508[] = {Value(function(w15606, "", 1, {X_93788, r_93789}, 2))}; invoke(t205507, NM(56), SITE(136734), t205508, uint32_t(1)); }); }))));
}
// at18 120141
Value w15654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_94088 = c.fn->held_()[0]; const Value c2_94085 = c.fn->held_()[1]; const Value r0_94089 = c.fn->held_()[2]; const Value l0_94090 = c.fn->held_()[3]; const Value q2_94086 = c.fn->held_()[4]; const Value flip4_94084 = c.fn->held_()[5]; const Value out10_94081 = c.fn->held_()[6]; const Value i_94080 = c.fn->held_()[7]; const Value ground7_94083 = c.fn->held_()[8]; const Value w_94087 = c.fn->held_()[9];  Value e_94095 = c[0]; 
double u_94096 = (num(e_94095) / num(n3_94088)); Value x_94097 = ({ const Value t206199[] = {get(c2_94085, NM(255), SITE(137677)), get(c2_94085, NM(256), SITE(137678)), Value(u_94096)}; call(G.mix3_261, undefined, t206199, uint32_t(3)); }); Value X_94098 = ({ Value t206201 = get(r0_94089, NM(7), SITE(137679)); add(t206201, Value(({ Value t206200 = get(r0_94089, NM(160), SITE(137680)); (num(t206200) * num(add(l0_94090, x_94097))); }))); }); Value Z6_94099 = ({ Value t206203 = get(r0_94089, NM(139), SITE(137681)); add(t206203, Value(({ Value t206202 = get(r0_94089, NM(146), SITE(137682)); (num(t206202) * num(add(l0_94090, x_94097))); }))); }); Value s2_94100 = ({ Value t206205 = get(q2_94086, NM(78), SITE(137683)); add(t206205, (truthy(flip4_94084) ? Value((num(({ Value t206204 = get(c2_94085, NM(255), SITE(137684)); add(t206204, get(c2_94085, NM(256), SITE(137685))); })) - num(x_94097))) : x_94097)); });
return listed({X_94098, add(Value(({ double t206215 = ({ Value t206208 = ({ const Value t206206 = self; ({ const Value t206207[] = {out10_94081, X_94098, Z6_94099, get(i_94080, NM(114), SITE(137686))}; invoke(t206206, NM(466), SITE(137687), t206207, uint32_t(4)); }); }); (num(t206208) - num(get(out10_94081, NM(8), SITE(137688)))); }); (t206215 - num((truthy(get(i_94080, NM(582), SITE(137697))) ? add(ground7_94083, Value((equal(get(i_94080, NM(57), SITE(137691)), TX(4462)) ? 0.25 : (truthy(({ const Value t206209 = G.SEATED_4140; ({ const Value t206210[] = {get(q2_94086, NM(65), SITE(137689))}; invoke(t206209, NM(58), SITE(137690), t206210, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_94086, NM(139), SITE(137696)), Value(53.0), 0) ? ({ const Value t206211 = w_94087; ({ const Value t206212[] = {s2_94100}; invoke(t206211, NM(42), SITE(137692), t206212, uint32_t(1)); }); }) : ({ const Value t206213 = get(self, NM(3340), SITE(137693)); ({ const Value t206214[] = {s2_94100, get(q2_94086, NM(139), SITE(137694))}; invoke(t206213, NM(54), SITE(137695), t206214, uint32_t(2)); }); }))))); })), ground7_94083), Z6_94099, Value((truthy(flip4_94084) ? (1.0 - u_94096) : u_94096))});
}
// gx 120986
Value w15749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94681 = c[0]; Value x02_94682 = c[1]; Value x12_94683 = c[2]; Value stops2_94684 = c[3]; 
(void)({ const Value t207582 = self; ({ const Value t207583[] = {element(({ const Value t207584[] = {d_94681}; call(G.path3_4172, undefined, t207584, uint32_t(1)); }), 0.0), ({ const Value t207585 = get(self, NM(160), SITE(139056)); ({ const Value t207586[] = {x02_94682, Value(0.0), x12_94683, Value(0.0)}; invoke(t207585, NM(295), SITE(139057), t207586, uint32_t(4)); }); }), stops2_94684}; invoke(t207582, NM(3482), SITE(139058), t207583, uint32_t(3)); }); });
return undefined;
}
// e 121075
Value f15764(Value a2_94752, Value q2_94753, Value x_94745, Value y_94746) { 
return glue({TX(264), Value((num(x_94745) - num(a2_94752))), TX(1), y_94746, TX(9219), a2_94752, TX(1), q2_94753, TX(2718), Value((2.0 * num(a2_94752))), TX(9220), a2_94752, TX(1), q2_94753, TX(2718), Value(((-2.0) * num(a2_94752))), TX(6959)});
}
// function 122547
Value w15810(const Call& c) { (void)c;   const Value K2_94961 = c.fn->held_()[0];  Value s2_94967 = c[0]; 
return ({ const Value t207970 = K2_94961; ({ const Value t207971[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_94967) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_94967) * 29.0)), Value(4.0), Value(4.0)})}), TX(9226), Value(8.0), Value(1.0), Value(0.3)}; invoke(t207970, NM(285), SITE(139246), t207971, uint32_t(5)); }); });
}
// face 123363
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95190 = c[0]; 
Value k_95191 = ({ const Value t208696 = get(get(P15_95190, NM(143), SITE(139453)), NM(770), SITE(139454)); truthy(t208696) ? t208696 : TX(607); }); Value c2_95192 = element(made(SHAPE(2255), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_95191);
if (truthy(c2_95192)) {
(void)({ const Value t208697 = P15_95190; ({ const Value t208698[] = {TX(9278), c2_95192, Value(0.95)}; invoke(t208697, NM(127), SITE(139455), t208698, uint32_t(3)); }); });
}
if (equal(k_95191, TX(634))) {
(void)({ const Value t208699[] = {P15_95190, G.WAGON_4253, listed({listed({Value(18.0), Value(53.0), c2_95192})})}; call(G.livery_4256, undefined, t208699, uint32_t(3)); });
}
return undefined;
}
// first 123982
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95313 = c[0]; Value back6_95314 = c[1]; 
if (truthy(back6_95314)) {
(void)({ const Value t209361[] = {P15_95313, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2634), Value(true)}; call(G.ears2_4239, undefined, t209361, uint32_t(7)); });
}
double y_95315 = 211.0;
(void)({ const Value t209362 = P15_95313; ({ const Value t209363[] = {({ const Value t209364[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_4223, undefined, t209364, uint32_t(5)); }), TX(2634)}; invoke(t209362, NM(202), SITE(139646), t209363, uint32_t(2)); }); });
(void)({ const Value t209365 = P15_95313; ({ const Value t209366[] = {({ const Value t209367[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_4223, undefined, t209367, uint32_t(4)); }), TX(2634)}; invoke(t209365, NM(127), SITE(139647), t209366, uint32_t(2)); }); });
Value t_95316 = ({ const Value t209368[] = {Value(y_95315), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t209368, uint32_t(7)); });
(void)({ const Value t209369 = P15_95313; ({ const Value t209370[] = {t_95316, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t209369, NM(202), SITE(139648), t209370, uint32_t(2)); }); });
(void)({ const Value t209371 = P15_95313; ({ const Value t209372[] = {t_95316, Value(y_95315), Value(248.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t209371, NM(266), SITE(139649), t209372, uint32_t(4)); }); });
(void)({ const Value t209373 = P15_95313; ({ const Value t209374[] = {glue({TX(9315)}), Value(1.0), TX(246), Value(0.5)}; invoke(t209373, NM(204), SITE(139650), t209374, uint32_t(4)); }); });
for (Walk t209375(listed({Value(36.0)})); t209375.next();) { Value x_95318 = t209375.now();
(void)({ const Value t209376 = P15_95313; ({ const Value t209377[] = {glue({TX(264), x_95318, TX(1), Value(y_95315), TX(245), x_95318, TX(9316)}), Value(1.8), TX(2634), Value(1.0)}; invoke(t209376, NM(579), SITE(139651), t209377, uint32_t(4)); }); });
}
double sd_95317 = (truthy(back6_95314) ? 1.0 : (-1.0));
(void)({ const Value t209378 = P15_95313; ({ const Value t209379[] = {({ const Value t209380[] = {Value((82.0 * sd_95317)), Value(208.0), Value(6.4)}; call(G.ov3_4224, undefined, t209380, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t209378, NM(202), SITE(139652), t209379, uint32_t(2)); }); });
(void)({ const Value t209381 = P15_95313; ({ const Value t209382[] = {({ const Value t209383[] = {Value((82.0 * sd_95317)), Value(208.0), Value(6.4)}; call(G.ov3_4224, undefined, t209383, uint32_t(3)); }), Value(0.6), TX(246), Value(0.6)}; invoke(t209381, NM(204), SITE(139653), t209382, uint32_t(4)); }); });
return undefined;
}
// function 124341
Value w15959(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95359 = c.fn->held_()[0]; const Value back6_95360 = c.fn->held_()[1]; const Value hats_95363 = c.fn->held_()[2];  const Value t209782 = listOf(c[0]); Value x_95364 = element(t209782, 0.0); Value y_95365 = element(t209782, 1.0); Value col_95366 = element(t209782, 2.0); Value i_95367 = c[1]; 
if (truthy(get(get(P15_95359, NM(143), SITE(139766)), NM(757), SITE(139767)))) {
return undefined;
}
(void)({ Value t209783 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_95367); Value t209784 = ({ 0.0; undefined; }); f5044(P15_95359, x_95364, y_95365, 1.0, col_95366, t209783, t209784, Value(!truthy(back6_95360))); });
Value h4_95368 = element(hats_95363, i_95367);
(void)({ const Value t209785 = P15_95359; ({ const Value t209786[] = {({ const Value t209787[] = {x_95364, add(y_95365, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_4224, undefined, t209787, uint32_t(4)); }), h4_95368}; invoke(t209785, NM(202), SITE(139768), t209786, uint32_t(2)); }); });
(void)({ const Value t209788 = P15_95359; ({ const Value t209789[] = {glue({TX(264), Value((num(x_95364) - 8.6)), TX(1), add(y_95365, Value(5.0)), TX(2652), Value((num(x_95364) - 8.0)), TX(1), add(y_95365, Value(15.0)), TX(235), add(x_95364, Value(8.0)), TX(1), add(y_95365, Value(15.0)), TX(235), add(x_95364, Value(8.6)), TX(1), add(y_95365, Value(5.0)), TX(266)}), h4_95368}; invoke(t209788, NM(202), SITE(139769), t209789, uint32_t(2)); }); });
(void)({ const Value t209790 = P15_95359; ({ const Value t209791[] = {glue({TX(264), Value((num(x_95364) - 8.6)), TX(1), add(y_95365, Value(5.0)), TX(2652), Value((num(x_95364) - 8.0)), TX(1), add(y_95365, Value(15.0)), TX(235), add(x_95364, Value(8.0)), TX(1), add(y_95365, Value(15.0)), TX(235), add(x_95364, Value(8.6)), TX(1), add(y_95365, Value(5.0)), TX(266)}), add(y_95365, Value(5.0)), add(y_95365, Value(13.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t209790, NM(266), SITE(139770), t209791, uint32_t(4)); }); });
return undefined;
}
// first 125841
Value w16069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95629 = c[0]; 
(void)({ const Value t211247 = P15_95629; ({ const Value t211248[] = {TX(9424), Value(2.6), TX(2672), Value(1.0)}; invoke(t211247, NM(204), SITE(140201), t211248, uint32_t(4)); }); });
(void)({ const Value t211249 = P15_95629; ({ const Value t211250[] = {({ const Value t211251[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_4223, undefined, t211251, uint32_t(4)); }), TX(2634)}; invoke(t211249, NM(127), SITE(140202), t211250, uint32_t(2)); }); });
return undefined;
}
// nose 125857
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95632 = c[0]; 
(void)({ const Value t211279 = P15_95632; ({ const Value t211280[] = {({ const Value t211281[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_4224, undefined, t211281, uint32_t(4)); }), Value(0.8), TX(2629), Value(0.5)}; invoke(t211279, NM(204), SITE(140212), t211280, uint32_t(4)); }); });
(void)({ const Value t211282 = P15_95632; ({ const Value t211283[] = {({ const Value t211284[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_4223, undefined, t211284, uint32_t(4)); }), TX(2634)}; invoke(t211282, NM(127), SITE(140213), t211283, uint32_t(2)); }); });
return undefined;
}
// function 125882
Value w16077(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95637 = c.fn->held_()[0]; const Value O2_95638 = c.fn->held_()[1];   
{ double j_95639 = 0.0;
for (; (j_95639 < 9.0); (j_95639 = (j_95639 + 1.0))) {
{ double i_95640 = (-10.0);
for (; (i_95640 < 11.0); (i_95640 = (i_95640 + 1.0))) {
{
double x_95641 = ({ double t211301 = (i_95640 * 12.0); (t211301 + (double(i32(j_95639) & i32(1.0)) * 6.0)); }); double y_95642 = (294.0 + (j_95639 * 8.4)); double q2_95643 = Jmod((({ double t211302 = (i_95640 * 7.0); (t211302 + (j_95639 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t211303 = P15_95637; ({ const Value t211304[] = {({ const Value t211305[] = {Value(x_95641), Value(y_95642), Value(6.6)}; call(G.ov3_4224, undefined, t211305, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_95643)}; invoke(t211303, NM(202), SITE(140217), t211304, uint32_t(2)); }); });
(void)({ const Value t211306 = P15_95637; ({ const Value t211307[] = {({ const Value t211308[] = {Value((x_95641 + 1.4)), Value((y_95642 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_4224, undefined, t211308, uint32_t(4)); }), TX(267), Value(0.16)}; invoke(t211306, NM(202), SITE(140218), t211307, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211309 = P15_95637; ({ const Value t211310[] = {O2_95638, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t211309, NM(266), SITE(140219), t211310, uint32_t(4)); }); });
return undefined;
}
// bonnet 131902
Value w16394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97055 = c[0]; 
Value s2_97056 = ({ const Value t222040[] = {TX(11206)}; call(G.half2_4379, undefined, t222040, uint32_t(1)); });
(void)({ const Value t222041 = P15_97055; ({ const Value t222042[] = {s2_97056, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t222041, NM(202), SITE(143866), t222042, uint32_t(3)); }); });
(void)({ const Value t222043 = P15_97055; ({ const Value t222044[] = {({ const Value t222045[] = {TX(11207)}; call(G.arch2_4380, undefined, t222045, uint32_t(1)); }), Value(0.8), TX(246), Value(0.75)}; invoke(t222043, NM(204), SITE(143867), t222044, uint32_t(4)); }); });
(void)({ const Value t222046 = P15_97055; ({ const Value t222047[] = {({ const Value t222048[] = {TX(11208)}; call(G.run4_4382, undefined, t222048, uint32_t(1)); }), Value(0.5), TX(267), Value(0.3)}; invoke(t222046, NM(204), SITE(143868), t222047, uint32_t(4)); }); });
Value n3_97057 = ({ const Value t222049[] = {TX(11209)}; call(G.half2_4379, undefined, t222049, uint32_t(1)); });
(void)({ const Value t222050 = P15_97055; ({ const Value t222051[] = {n3_97057, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222050, NM(202), SITE(143869), t222051, uint32_t(2)); }); });
(void)({ const Value t222052 = P15_97055; ({ const Value t222053[] = {n3_97057, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t222052, NM(266), SITE(143870), t222053, uint32_t(4)); }); });
return undefined;
}
// rear 131957
Value w16397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97068 = c[0]; 
(void)({ const Value t222133[] = {P15_97068, ({ const Value t222134[] = {TX(11222)}; call(G.run4_4382, undefined, t222134, uint32_t(1)); }), Value(2.1), TX(2655)}; call(G.tube7_4405, undefined, t222133, uint32_t(4)); });
(void)({ const Value t222135[] = {P15_97068, TX(11223), Value(3.4), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222135, uint32_t(5)); });
(void)({ const Value t222136 = P15_97068; ({ const Value t222137[] = {({ const Value t222138[] = {TX(11224)}; call(G.run4_4382, undefined, t222138, uint32_t(1)); }), Value(0.9), TX(2655), Value(1.0)}; invoke(t222136, NM(579), SITE(143898), t222137, uint32_t(4)); }); });
(void)({ const Value t222139 = P15_97068; ({ const Value t222140[] = {({ const Value t222141[] = {TX(11225)}; call(G.half2_4379, undefined, t222141, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t222139, NM(202), SITE(143899), t222140, uint32_t(2)); }); });
Value t_97069 = ({ const Value t222142[] = {TX(11226)}; call(G.half2_4379, undefined, t222142, uint32_t(1)); });
(void)({ const Value t222143 = P15_97068; ({ const Value t222144[] = {t_97069}; invoke(t222143, NM(202), SITE(143900), t222144, uint32_t(1)); }); });
(void)({ const Value t222145 = P15_97068; ({ const Value t222146[] = {t_97069, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(1.0), TX(1913), Value(0.1)})})}; invoke(t222145, NM(266), SITE(143901), t222146, uint32_t(4)); }); });
(void)({ const Value t222147 = P15_97068; ({ const Value t222148[] = {TX(11227), Value(2.0), TX(2655), Value(1.0)}; invoke(t222147, NM(579), SITE(143902), t222148, uint32_t(4)); }); });
(void)({ const Value t222149[] = {P15_97068, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222149, uint32_t(3)); });
(void)({ const Value t222150[] = {P15_97068, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb3_4397, undefined, t222150, uint32_t(2)); });
(void)({ const Value t222151[] = {P15_97068, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb3_4397, undefined, t222151, uint32_t(2)); });
(void)({ const Value t222152[] = {P15_97068, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222152, uint32_t(3)); });
(void)({ const Value t222153[] = {P15_97068, Value(154.0)}; call(G.hat3_4400, undefined, t222153, uint32_t(2)); });
(void)({ const Value t222154[] = {P15_97068, ({ const Value t222155[] = {TX(11228)}; call(G.half2_4379, undefined, t222155, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4398, undefined, t222154, uint32_t(4)); });
(void)({ const Value t222156 = P15_97068; ({ const Value t222157[] = {({ const Value t222158[] = {TX(11229)}; call(G.shut_4381, undefined, t222158, uint32_t(1)); }), TX(267)}; invoke(t222156, NM(127), SITE(143903), t222157, uint32_t(2)); }); });
(void)({ const Value t222159 = P15_97068; ({ const Value t222160[] = {({ const Value t222161[] = {TX(11229)}; call(G.shut_4381, undefined, t222161, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t222159, NM(1923), SITE(143904), t222160, uint32_t(4)); }); });
(void)({ const Value t222162 = P15_97068; ({ const Value t222163[] = {({ const Value t222164[] = {TX(11229)}; call(G.shut_4381, undefined, t222164, uint32_t(1)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t222162, NM(579), SITE(143905), t222163, uint32_t(4)); }); });
(void)({ const Value t222165 = P15_97068; ({ const Value t222166[] = {({ const Value t222167[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov4_4383, undefined, t222167, uint32_t(3)); }), TX(2655)}; invoke(t222165, NM(202), SITE(143906), t222166, uint32_t(2)); }); });
(void)({ const Value t222168 = P15_97068; ({ const Value t222169[] = {({ const Value t222170[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov4_4383, undefined, t222170, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t222168, NM(266), SITE(143907), t222169, uint32_t(4)); }); });
(void)({ const Value t222171 = P15_97068; ({ const Value t222172[] = {({ const Value t222173[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov4_4383, undefined, t222173, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t222171, NM(204), SITE(143908), t222172, uint32_t(4)); }); });
(void)({ const Value t222174 = P15_97068; ({ const Value t222175[] = {({ const Value t222176[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov4_4383, undefined, t222176, uint32_t(3)); }), TX(246)}; invoke(t222174, NM(202), SITE(143909), t222175, uint32_t(2)); }); });
(void)({ const Value t222177 = P15_97068; ({ const Value t222178[] = {({ const Value t222179[] = {TX(11230)}; call(G.shut_4381, undefined, t222179, uint32_t(1)); }), TX(2672)}; invoke(t222177, NM(127), SITE(143910), t222178, uint32_t(2)); }); });
(void)({ const Value t222180 = P15_97068; ({ const Value t222181[] = {({ const Value t222182[] = {TX(11230)}; call(G.shut_4381, undefined, t222182, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t222180, NM(1923), SITE(143911), t222181, uint32_t(4)); }); });
(void)({ const Value t222183 = P15_97068; ({ const Value t222184[] = {({ const Value t222185[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov4_4383, undefined, t222185, uint32_t(3)); }), TX(2655)}; invoke(t222183, NM(127), SITE(143912), t222184, uint32_t(2)); }); });
(void)({ const Value t222186 = P15_97068; ({ const Value t222187[] = {({ const Value t222188[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box7_4384, undefined, t222188, uint32_t(5)); }), TX(2655)}; invoke(t222186, NM(202), SITE(143913), t222187, uint32_t(2)); }); });
(void)({ const Value t222189[] = {P15_97068, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4404, undefined, t222189, uint32_t(4)); });
(void)({ const Value t222190 = P15_97068; ({ const Value t222191[] = {({ const Value t222192[] = {TX(11231)}; call(G.half2_4379, undefined, t222192, uint32_t(1)); }), ({ const Value t222193[] = {P15_97068}; call(G.second3_4406, undefined, t222193, uint32_t(1)); })}; invoke(t222190, NM(202), SITE(143914), t222191, uint32_t(2)); }); });
Value b_97070 = ({ const Value t222194[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box7_4384, undefined, t222194, uint32_t(5)); });
(void)({ const Value t222195 = P15_97068; ({ const Value t222196[] = {b_97070, ({ const Value t222197[] = {P15_97068}; call(G.second3_4406, undefined, t222197, uint32_t(1)); })}; invoke(t222195, NM(202), SITE(143915), t222196, uint32_t(2)); }); });
(void)({ const Value t222198 = P15_97068; ({ const Value t222199[] = {b_97070, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t222198, NM(266), SITE(143916), t222199, uint32_t(4)); }); });
(void)({ const Value t222200 = P15_97068; ({ const Value t222201[] = {b_97070, Value(0.4), TX(246), Value(0.6)}; invoke(t222200, NM(204), SITE(143917), t222201, uint32_t(4)); }); });
(void)({ const Value t222202 = P15_97068; ({ const Value t222203[] = {TX(11232), Value(0.35), TX(246), Value(0.5)}; invoke(t222202, NM(204), SITE(143918), t222203, uint32_t(4)); }); });
Value g_97071 = ({ const Value t222204[] = {TX(11233)}; call(G.half2_4379, undefined, t222204, uint32_t(1)); });
(void)({ const Value t222205 = P15_97068; ({ const Value t222206[] = {g_97071}; invoke(t222205, NM(202), SITE(143919), t222206, uint32_t(1)); }); });
(void)({ const Value t222207 = P15_97068; ({ const Value t222208[] = {g_97071, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1913), Value(0.9)}), listed({Value(0.24), TX(1913), Value(0.5)}), listed({Value(0.3), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t222207, NM(266), SITE(143920), t222208, uint32_t(4)); }); });
(void)({ const Value t222209 = P15_97068; ({ const Value t222210[] = {g_97071, Value(0.4), TX(2629), Value(0.7)}; invoke(t222209, NM(204), SITE(143921), t222210, uint32_t(4)); }); });
(void)({ const Value t222211 = P15_97068; ({ const Value t222212[] = {TX(47), ({ const Value t222213[] = {TX(11234)}; call(G.shut_4381, undefined, t222213, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t222211, NM(287), SITE(143922), t222212, uint32_t(3)); }); });
return undefined;
}
// under9 132292
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97168 = c[0]; Value w_97169 = c[1]; Value y02_97170 = c[2]; Value y12_97171 = c[3]; 
return ({ const Value t222722 = P15_97168; ({ const Value t222723[] = {({ const Value t222724[] = {Value(0.0), Value((num(add(y02_97170, y12_97171)) / 2.0)), w_97169, Value((num(y12_97171) - num(y02_97170))), Value(2.0)}; call(G.box8_4433, undefined, t222724, uint32_t(5)); }), y02_97170, y12_97171, listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(0.5), TX(246), Value(0.85)}), listed({Value(1.0), TX(246), Value(1.0)})})}; invoke(t222722, NM(266), SITE(144098), t222723, uint32_t(4)); }); });
}
// front 135953
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98105 = c[0]; 
Value D10_98106 = ({ const Value t228875[] = {G.F37_4501}; call(G.sym_4430, undefined, t228875, uint32_t(1)); });
(void)({ const Value t228876 = P15_98105; ({ const Value t228877[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t228876, NM(754), SITE(146529), t228877, uint32_t(3)); }); });
(void)({ const Value t228878[] = {P15_98105, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4436, undefined, t228878, uint32_t(4)); });
(void)({ const Value t228879 = P15_98105; ({ const Value t228880[] = {D10_98106}; invoke(t228879, NM(202), SITE(146530), t228880, uint32_t(1)); }); });
(void)({ const Value t228881[] = {P15_98105, D10_98106, Value(83.2), Value(22.0), Value(133.0)}; call(G.round12_4434, undefined, t228881, uint32_t(5)); });
Value W9_98107 = TX(12600);
(void)({ const Value t228882[] = {P15_98105, W9_98107, TX(12601), Value(94.0), Value(126.0)}; call(G.pane7_4437, undefined, t228882, uint32_t(5)); });
(void)({ const Value t228883 = P15_98105; ({ const Value t228884[] = {W9_98107, Value(0.5), TX(2634), Value(0.9)}; invoke(t228883, NM(204), SITE(146531), t228884, uint32_t(4)); }); });
Value N9_98108 = TX(12602);
(void)({ const Value t228885 = P15_98105; ({ const Value t228886[] = {N9_98108, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(0.5), TX(293), Value(0.22)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t228885, NM(266), SITE(146532), t228886, uint32_t(4)); }); });
(void)({ const Value t228887 = P15_98105; ({ const Value t228888[] = {TX(12603), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.12)})})}; invoke(t228887, NM(266), SITE(146533), t228888, uint32_t(4)); }); });
(void)({ const Value t228889 = P15_98105; ({ const Value t228890[] = {TX(12604), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t228889, NM(1923), SITE(146534), t228890, uint32_t(4)); }); });
(void)({ const Value t228891 = P15_98105; ({ const Value t228892[] = {TX(12605), Value(0.3), TX(293), Value(0.7)}; invoke(t228891, NM(579), SITE(146535), t228892, uint32_t(4)); }); });
(void)({ const Value t228893 = P15_98105; ({ const Value t228894[] = {TX(12606), Value(0.5), TX(2629), Value(0.85)}; invoke(t228893, NM(204), SITE(146536), t228894, uint32_t(4)); }); });
(void)({ const Value t228895 = P15_98105; ({ const Value t228896[] = {TX(12607), Value(0.5), TX(2629), Value(0.8)}; invoke(t228895, NM(579), SITE(146537), t228896, uint32_t(4)); }); });
Value G21_98109 = TX(12608);
(void)({ const Value t228897 = P15_98105; ({ const Value t228898[] = {G21_98109, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t228897, NM(202), SITE(146538), t228898, uint32_t(2)); }); });
(void)({ const Value t228899 = P15_98105; ({ const Value t228900[] = {G21_98109, Value(0.5), TX(2629), Value(0.8)}; invoke(t228899, NM(204), SITE(146539), t228900, uint32_t(4)); }); });
{ double x_98114 = (-13.0);
for (; (x_98114 < 14.0); (void)(x_98114 = (x_98114 + 1.6))) {
(void)({ const Value t228902 = P15_98105; ({ const Value t228903[] = {glue({TX(264), Value(x_98114), TX(12609), Value((x_98114 * 0.97)), TX(12610)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t228902, NM(204), SITE(146540), t228903, uint32_t(4)); }); });
} }
Value K2_98110 = TX(12611);
(void)({ const Value t228904 = P15_98105; ({ const Value t228905[] = {K2_98110, TX(246)}; invoke(t228904, NM(202), SITE(146541), t228905, uint32_t(2)); }); });
{ double x_98115 = (-45.0);
for (; (x_98115 < 46.0); (void)(x_98115 = (x_98115 + 1.7))) {
(void)({ const Value t228907 = P15_98105; ({ const Value t228908[] = {glue({TX(264), Value(x_98115), TX(12612)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t228907, NM(204), SITE(146542), t228908, uint32_t(4)); }); });
} }
(void)({ const Value t228909 = P15_98105; ({ const Value t228910[] = {TX(12613), Value(0.9), TX(246)}; invoke(t228909, NM(204), SITE(146543), t228910, uint32_t(3)); }); });
(void)({ const Value t228911 = P15_98105; ({ const Value t228912[] = {TX(12614), Value(0.9), TX(246)}; invoke(t228911, NM(204), SITE(146544), t228912, uint32_t(3)); }); });
(void)({ const Value t228913 = P15_98105; ({ const Value t228914[] = {({ const Value t228915[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4432, undefined, t228915, uint32_t(3)); }), TX(246)}; invoke(t228913, NM(202), SITE(146545), t228914, uint32_t(2)); }); });
(void)({ const Value t228916 = P15_98105; ({ const Value t228917[] = {({ const Value t228918[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4432, undefined, t228918, uint32_t(3)); }), TX(246)}; invoke(t228916, NM(202), SITE(146546), t228917, uint32_t(2)); }); });
(void)({ const Value t228919 = P15_98105; ({ const Value t228920[] = {TX(12615), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t228919, NM(266), SITE(146547), t228920, uint32_t(4)); }); });
Value Z6_98111 = ({ const Value t228921[] = {TX(12616)}; call(G.sym_4430, undefined, t228921, uint32_t(1)); });
(void)({ const Value t228922 = P15_98105; ({ const Value t228923[] = {Z6_98111, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t228922, NM(202), SITE(146548), t228923, uint32_t(2)); }); });
(void)({ const Value t228924 = P15_98105; ({ const Value t228925[] = {Z6_98111, Value(0.4), TX(2629), Value(0.7)}; invoke(t228924, NM(204), SITE(146549), t228925, uint32_t(4)); }); });
{ double y_98116 = 51.6;
for (; (y_98116 < 65.0); (void)(y_98116 = (y_98116 + 1.85))) {
(void)({ const Value t228927 = P15_98105; ({ const Value t228928[] = {glue({TX(12617), Value(y_98116), TX(12618), Value(y_98116)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t228927, NM(204), SITE(146550), t228928, uint32_t(4)); }); });
} }
for (Walk t228929(listed({Value(16.6), Value(27.4)})); t228929.next();) { Value x_98117 = t228929.now();
(void)({ const Value t228930 = P15_98105; ({ const Value t228931[] = {glue({TX(264), x_98117, TX(12619), x_98117, TX(12620)}), Value(0.5), TX(246), Value(0.8)}; invoke(t228930, NM(579), SITE(146551), t228931, uint32_t(4)); }); });
}
for (Walk t228932(listed({Value(45.0), Value(60.8)})); t228932.next();) { Value x_98118 = t228932.now();
{
(void)({ const Value t228933 = P15_98105; ({ const Value t228934[] = {({ const Value t228935[] = {x_98118, Value(58.4), Value(7.2)}; call(G.ell_4432, undefined, t228935, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t228933, NM(127), SITE(146552), t228934, uint32_t(2)); }); });
(void)({ const Value t228936 = P15_98105; ({ const Value t228937[] = {({ const Value t228938[] = {x_98118, Value(58.4), Value(6.7)}; call(G.ell_4432, undefined, t228938, uint32_t(3)); }), TX(378)}; invoke(t228936, NM(127), SITE(146553), t228937, uint32_t(2)); }); });
(void)({ const Value t228939 = P15_98105; ({ const Value t228940[] = {({ const Value t228941[] = {x_98118, Value(58.4), Value(6.7)}; call(G.ell_4432, undefined, t228941, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t228939, NM(579), SITE(146554), t228940, uint32_t(4)); }); });
(void)({ const Value t228942 = P15_98105; ({ const Value t228943[] = {TX(216), ({ const Value t228944[] = {x_98118, Value(58.4), Value(6.0)}; call(G.ell_4432, undefined, t228944, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t228942, NM(287), SITE(146555), t228943, uint32_t(3)); }); });
(void)({ const Value t228945 = P15_98105; ({ const Value t228946[] = {({ const Value t228947[] = {x_98118, Value(58.4), Value(6.0)}; call(G.ell_4432, undefined, t228947, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(267), Value(0.26)}), listed({Value(0.5), TX(246), Value(0.02)}), listed({Value(1.0), TX(246), Value(0.26)})})}; invoke(t228945, NM(1923), SITE(146556), t228946, uint32_t(4)); }); });
{ double k_98119 = (-4.5);
for (; (k_98119 < 5.0); (void)(k_98119 = (k_98119 + 1.5))) {
(void)({ const Value t228949 = P15_98105; ({ const Value t228950[] = {glue({TX(264), add(x_98118, Value(k_98119)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t228951 = k_98119; (t228951 * k_98119); }))))), TX(245), add(x_98118, Value(k_98119)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t228952 = k_98119; (t228952 * k_98119); })))))}), Value(0.16), TX(2656), Value(0.55)}; invoke(t228949, NM(579), SITE(146557), t228950, uint32_t(4)); }); });
} }
(void)({ const Value t228953 = P15_98105; ({ const Value t228954[] = {glue({TX(264), Value((num(x_98118) - 5.8)), TX(12621), add(x_98118, Value(5.8)), TX(12622)}), Value(0.2), TX(2656), Value(0.5)}; invoke(t228953, NM(579), SITE(146558), t228954, uint32_t(4)); }); });
}
}

(void)({ const Value t228955 = P15_98105; ({ const Value t228956[] = {f16582(1.06), TX(378)}; invoke(t228955, NM(202), SITE(146559), t228956, uint32_t(2)); }); });
(void)({ const Value t228957 = P15_98105; ({ const Value t228958[] = {f16582(1.07), Value(0.3), TX(2629), Value(0.7)}; invoke(t228957, NM(204), SITE(146560), t228958, uint32_t(4)); }); });
(void)({ const Value t228959 = P15_98105; ({ const Value t228960[] = {f16582(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t228959, NM(202), SITE(146561), t228960, uint32_t(2)); }); });
{ double y_98121 = 53.6;
for (; (y_98121 < 64.0); (void)(y_98121 = (y_98121 + 1.85))) {
(void)({ const Value t228962 = P15_98105; ({ const Value t228963[] = {glue({TX(264), Value(((-(y_98121 - 50.0)) * 0.62)), TX(1), Value(y_98121), TX(245), Value(((y_98121 - 50.0) * 0.62)), TX(1), Value(y_98121)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t228962, NM(204), SITE(146562), t228963, uint32_t(4)); }); });
} }
(void)({ const Value t228964 = P15_98105; ({ const Value t228965[] = {({ const Value t228966[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4432, undefined, t228966, uint32_t(3)); }), TX(2672)}; invoke(t228964, NM(202), SITE(146563), t228965, uint32_t(2)); }); });
(void)({ const Value t228967 = P15_98105; ({ const Value t228968[] = {({ const Value t228969[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4432, undefined, t228969, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t228967, NM(202), SITE(146564), t228968, uint32_t(2)); }); });
(void)({ const Value t228970 = P15_98105; ({ const Value t228971[] = {TX(12623), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t228970, NM(204), SITE(146565), t228971, uint32_t(4)); }); });
Value U2_98113 = ({ const Value t228972[] = {TX(12624)}; call(G.sym_4430, undefined, t228972, uint32_t(1)); });
(void)({ const Value t228973 = P15_98105; ({ const Value t228974[] = {U2_98113, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t228973, NM(202), SITE(146566), t228974, uint32_t(2)); }); });
(void)({ const Value t228975 = P15_98105; ({ const Value t228976[] = {U2_98113, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.4), TX(246), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t228975, NM(266), SITE(146567), t228976, uint32_t(4)); }); });
(void)({ const Value t228977 = P15_98105; ({ const Value t228978[] = {TX(12625), Value(0.6), TX(246), Value(0.9)}; invoke(t228977, NM(204), SITE(146568), t228978, uint32_t(4)); }); });
(void)({ const Value t228979 = P15_98105; ({ const Value t228980[] = {TX(12626), Value(0.35), TX(2672), Value(0.5)}; invoke(t228979, NM(204), SITE(146569), t228980, uint32_t(4)); }); });
(void)({ const Value t228981 = P15_98105; ({ const Value t228982[] = {TX(12627), Value(0.9), TX(246), Value(0.95)}; invoke(t228981, NM(204), SITE(146570), t228982, uint32_t(4)); }); });
(void)({ const Value t228983 = P15_98105; ({ const Value t228984[] = {TX(12628), Value(0.4), TX(2656), Value(0.8)}; invoke(t228983, NM(204), SITE(146571), t228984, uint32_t(4)); }); });
(void)({ const Value t228985 = P15_98105; ({ const Value t228986[] = {({ const Value t228987[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box8_4433, undefined, t228987, uint32_t(5)); }), TX(246)}; invoke(t228985, NM(127), SITE(146572), t228986, uint32_t(2)); }); });
(void)({ const Value t228988 = P15_98105; ({ const Value t228989[] = {TX(1999), ({ const Value t228990[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box8_4433, undefined, t228990, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t228988, NM(287), SITE(146573), t228989, uint32_t(3)); }); });
{ double x_98122 = 54.6;
for (; (x_98122 < 69.0); (void)(x_98122 = (x_98122 + 1.4))) {
(void)({ const Value t228992 = P15_98105; ({ const Value t228993[] = {glue({TX(264), Value(x_98122), TX(12629), Value(x_98122), TX(12630)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t228992, NM(579), SITE(146574), t228993, uint32_t(4)); }); });
} }
(void)({ const Value t228994 = P15_98105; ({ const Value t228995[] = {TX(12631), TX(246)}; invoke(t228994, NM(127), SITE(146575), t228995, uint32_t(2)); }); });
{ double y_98123 = 26.6;
for (; (y_98123 < 35.0); (void)(y_98123 = (y_98123 + 1.3))) {
(void)({ const Value t228997 = P15_98105; ({ const Value t228998[] = {glue({TX(12632), Value(y_98123), TX(12633), Value(y_98123)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t228997, NM(579), SITE(146576), t228998, uint32_t(4)); }); });
} }
{ double x_98124 = 5.0;
for (; (x_98124 < 36.0); (void)(x_98124 = (x_98124 + 3.8))) {
(void)({ const Value t229000 = P15_98105; ({ const Value t229001[] = {glue({TX(264), Value(x_98124), TX(12634), Value(x_98124), TX(12168)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t229000, NM(579), SITE(146577), t229001, uint32_t(4)); }); });
} }
(void)({ const Value t229002 = P15_98105; ({ const Value t229003[] = {TX(12635), Value(0.4), TX(2656), Value(0.5)}; invoke(t229002, NM(204), SITE(146578), t229003, uint32_t(4)); }); });
(void)({ const Value t229004 = P15_98105; ({ const Value t229005[] = {TX(12636), Value(0.4), TX(2656), Value(0.6)}; invoke(t229004, NM(579), SITE(146579), t229005, uint32_t(4)); }); });
(void)({ const Value t229006 = P15_98105; ({ const Value t229007[] = {U2_98113, Value(0.35), TX(2629), Value(0.8)}; invoke(t229006, NM(204), SITE(146580), t229007, uint32_t(4)); }); });
(void)({ const Value t229008 = P15_98105; ({ const Value t229009[] = {({ const Value t229010[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box8_4433, undefined, t229010, uint32_t(5)); }), TX(246)}; invoke(t229008, NM(202), SITE(146581), t229009, uint32_t(2)); }); });
(void)({ const Value t229011 = P15_98105; ({ const Value t229012[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t229011, NM(670), SITE(146582), t229012, uint32_t(4)); }); });
(void)({ const Value t229013 = P15_98105; ({ const Value t229014[] = {({ const Value t229015[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4432, undefined, t229015, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t229013, NM(127), SITE(146583), t229014, uint32_t(2)); }); });
return undefined;
}
// draw 138480
Value w16662(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98711 = c[0]; 
(void)({ const Value t233626[] = {P15_98711, Value(3.6), Value(25.0)}; call(G.stalks_4393, undefined, t233626, uint32_t(3)); });
Value c2_98712 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t233627(listed({Value((-1.0)), Value(1.0)})); t233627.next();) { Value k_98714 = t233627.now();
(void)({ const Value t233628[] = {P15_98711, listed({listed({Value((num(k_98714) * 5.0)), Value(1.4)}), listed({Value((num(k_98714) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_98712}; call(G.spoke2_4391, undefined, t233628, uint32_t(5)); });
}
(void)({ const Value t233629[] = {P15_98711, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_98712}; call(G.spoke2_4391, undefined, t233629, uint32_t(5)); });
(void)({ const Value t233630[] = {P15_98711, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_98712}; call(G.spoke2_4391, undefined, t233630, uint32_t(5)); });
(void)({ const Value t233631[] = {P15_98711, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4390, undefined, t233631, uint32_t(4)); });
Value h4_98713 = ({ const Value t233632[] = {TX(13493)}; call(G.half2_4379, undefined, t233632, uint32_t(1)); });
(void)({ const Value t233633 = P15_98711; ({ const Value t233634[] = {h4_98713, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t233633, NM(266), SITE(148256), t233634, uint32_t(4)); }); });
(void)({ const Value t233635 = P15_98711; ({ const Value t233636[] = {h4_98713, Value(0.45), TX(246), Value(0.8)}; invoke(t233635, NM(204), SITE(148257), t233636, uint32_t(4)); }); });
(void)({ const Value t233637 = P15_98711; ({ const Value t233638[] = {({ const Value t233639[] = {TX(13494)}; call(G.arch2_4380, undefined, t233639, uint32_t(1)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t233637, NM(204), SITE(148258), t233638, uint32_t(4)); }); });
return undefined;
}
// function 139685
Value w16780(const Call& c) { (void)c;   const double g_99351 = num(c.fn->held_()[0]);  Value t_99352 = c[0]; 
return Value((num(t_99352) / g_99351));
}
// function 139737
Value w16794(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_99397 = c.fn->held_()[0];  Value a2_99400 = c[0]; Value p_99401 = c[1]; 
return ({ const Value t235863[] = {a2_99400, p_99401, Value((1.0 / num(m3_99397)))}; call(G.add10_4571, undefined, t235863, uint32_t(3)); });
}
// function 139789
Value w16814(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_99473 = c.fn->held_()[0];  Value z_99481 = c[0]; 
return ({ const Value t235976[] = {Value(47.0), Value((num(({ const Value t235977[] = {z_99481}; call(top3_99473, undefined, t235977, uint32_t(1)); })) - 6.0)), add(({ const Value t235978[] = {z_99481}; call(top3_99473, undefined, t235978, uint32_t(1)); }), Value(4.2)), z_99481, Value(0.12)}; call(G.rounded_4579, undefined, t235976, uint32_t(5)); });
}
// function 140188
Value w16865(const Call& c) { (void)c;   const Value n3_99670 = c.fn->held_()[0]; Box* on13_99673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_99672 = c.fn->held_()[2]; const Value q2_99671 = c.fn->held_()[3];  Value e_99674 = c[0]; 
for (Walk t236374(get(e_99674, NM(596), SITE(149402))); t236374.next();) { Value m3_99675 = t236374.now();
{
if (equal(element(m3_99675, 0.0), TX(243))) {
(void)(on13_99673->v = Value(equal(element(m3_99675, 1.0), n3_99670)));
} else {
if (truthy(on13_99673->v)) {
{
if (truthy(up6_99672)) {
(void)({ const bool t236375 = true; set(m3_99675, NM(614), Value(t236375), SITE(149403)); t236375; });
}
(void)({ const Value t236376 = q2_99671; ({ const Value t236377[] = {m3_99675}; invoke(t236376, NM(2), SITE(149404), t236377, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 140262
Value w16873(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_99683 = restArgs(c, 0); 
return ({ const Value t236458 = get(self, NM(763), SITE(149497)); ({ const Value t236459[] = {q2_99683}; invoke(t236458, NM(2), SITE(149498), t236459, uint32_t(1)); }); });
}
// function 140292
Value w16878(const Call& c) { (void)c;     Value a2_99693 = c[0]; Value b_99694 = c[1]; 
return Value(({ Value t236497 = get(element(a2_99693, 1.0), NM(745), SITE(149543)); (num(t236497) - num(get(element(b_99694, 1.0), NM(745), SITE(149544)))); }));
}
// clear 140307
Value w16880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t236503 = true; set(self, NM(1354), Value(t236503), SITE(149550)); t236503; });
for (Walk t236504(listed({get(self, NM(218), SITE(149551)), get(self, NM(326), SITE(149552)), get(self, NM(823), SITE(149553)), get(self, NM(363), SITE(149554))})); t236504.next();) { Value m3_99700 = t236504.now();
(void)({ const Value t236505 = m3_99700; invoke(t236505, NM(199), SITE(149555), nullptr, uint32_t(0)); });
}
return undefined;
}
// sheet 140563
Value w16908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_99777 = c[0]; 
Value i_99778 = ({ const Value t236773 = get(self, NM(508), SITE(149780)); ({ const Value t236774[] = {Value(function(w16909, "", 1, {size2_99777}, 2))}; invoke(t236773, NM(480), SITE(149781), t236774, uint32_t(1)); }); });
return (less(i_99778, Value(0.0), 0) ? ({ const Value t236775 = get(self, NM(339), SITE(149782)); ({ const Value t236776[] = {size2_99777, size2_99777}; invoke(t236775, NM(1397), SITE(149783), t236776, uint32_t(2)); }); }) : element(({ const Value t236777 = get(self, NM(508), SITE(149784)); ({ const Value t236778[] = {i_99778, Value(1.0)}; invoke(t236777, NM(344), SITE(149785), t236778, uint32_t(2)); }); }), 0.0));
}
// function 140772
Value w16934(const Call& c) { (void)c;   const double len3_99951 = num(c.fn->held_()[0]);  Value v_99973 = c[0]; 
return Value((num(v_99973) / len3_99951));
}
// spot6 141067
Value w16969(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_100174 = c.fn->held_()[0]; const Value e_100177 = c.fn->held_()[1];  Value s1_100183 = c[0]; Value o_100184 = c[1]; Value h4_100185 = c[2]; Value r_100186 = c[3]; Value c2_100187 = c[4]; Value a2_100188 = c[5]; 
Value p_100189 = ({ const Value t237635 = self; ({ const Value t237636[] = {s1_100183, o_100184, h4_100185}; invoke(t237635, NM(54), SITE(150453), t237636, uint32_t(3)); }); });
(void)({ const Value t237637 = A3_100174; ({ const Value t237638[] = {listed({({ Value t237639 = element(p_100189, 0.0); add(t237639, element(e_100177, 0.0)); }), ({ Value t237640 = element(p_100189, 1.0); add(t237640, element(e_100177, 1.0)); }), ({ Value t237641 = element(p_100189, 2.0); add(t237641, element(e_100177, 2.0)); })}), r_100186, listed({Value((num(element(c2_100187, 0.0)) / 255.0)), Value((num(element(c2_100187, 1.0)) / 255.0)), Value((num(element(c2_100187, 2.0)) / 255.0))}), a2_100188}; invoke(t237637, NM(1005), SITE(150454), t237638, uint32_t(4)); }); });
return undefined;
}
// VS 141502
Value w16995(const Call& c) { (void)c;     Value attr_100436 = c[0]; Value out10_100437 = c[1]; Value body3_100438 = c[2]; 
return glue({TX(13749), attr_100436, TX(13750), ({ const Value t238264 = out10_100437; ({ const Value t238265[] = {regex(TX(13751), "g"), TX(2983)}; invoke(t238264, NM(1642), SITE(151004), t238265, uint32_t(2)); }); }), TX(13752), body3_100438, TX(13753)});
}
// beam 142453
Value w17046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100712 = c[0]; Value A3_100713 = c[1]; Value K2_100714 = c[2]; Value L5_100715 = c[3]; 
return (truthy(({ const Value t239200 = ({ const Value t239199[] = {o_100712}; call(G.unlit_4706, undefined, t239199, uint32_t(1)); }); truthy(t239200) ? t239200 : Value((less(get(o_100712, NM(153), SITE(151849)), Value(2.0), 1) && !truthy(get(o_100712, NM(1097), SITE(151850))))); })) ? Value(0.0) : ({ const Value t239197[] = {L5_100715, ({ const Value t239198[] = {get(get(A3_100713, NM(4), SITE(151845)), NM(137), SITE(151846)), Value(991.0), Value(double(i32(num(get(o_100712, NM(50), SITE(151847)))) | i32(0.0)))}; call(G.hash_264, undefined, t239198, uint32_t(3)); }), get(K2_100714, NM(1284), SITE(151848))}; call(G.driver2_2063, undefined, t239197, uint32_t(3)); }));
}
// function 142507
Value w17051(const Call& c) { (void)c;     Value l2_100769 = c[0]; 
return Value(equal(get(l2_100769, NM(57), SITE(151993)), TX(1999)));
}
// function 142563
Value w17060(const Call& c) { (void)c;   const double day17_100812 = num(c.fn->held_()[0]);  Value v_100822 = c[0]; 
return Value((num(v_100822) * day17_100812));
}
// function 142663
Value w17067(const Call& c) { (void)c;     Value s2_100893 = c[0]; 
return Value((num(s2_100893) - std::floor(num(s2_100893))));
}
// function 143490
Value w17133(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_101191 = c.fn->held_()[0]; const Value s2_101160 = c.fn->held_()[1]; const Value time_101165 = c.fn->held_()[2];   
return ({ const Value t240880 = get(self, NM(3545), SITE(153334)); ({ const Value t240881[] = {self, K2_101191, s2_101160, time_101165}; invoke(t240880, NM(334), SITE(153335), t240881, uint32_t(4)); }); });
}
// function 144069
Value w17196(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_101582 = c.fn->held_()[0]; const double go4_101597 = num(c.fn->held_()[1]);  const Value t241709 = listOf(c[0]); Value q2_101610 = element(t241709, 1.0); Value lit8_101611 = element(t241709, 2.0); Value i_101612 = c[1]; 
(void)({ Value t241719 = get(q2_101610, NM(143), SITE(154099)); ({ const Value t241718 = ({ Value t241717 = ({ const Value t241710 = get(get(q2_101610, NM(143), SITE(154091)), NM(3551), SITE(154092)); !t241710.none() ? t241710 : (truthy(get(st6_101582, NM(562), SITE(154093))) ? lit8_101611 : Value(0.0)); }); add(t241717, Value(({ double t241716 = ({ double t241715 = (less(i_101612, Value(3.0), 0) ? ({ double t241713 = (num(lit8_101611) * (1.0 - num(({ const Value t241711[] = {get(q2_101610, NM(248), SITE(154094)), Value(150.0), Value(250.0)}; call(G.ease_263, undefined, t241711, uint32_t(3)); })))); (t241713 * (1.0 - num(({ const Value t241712[] = {Value((-num(get(q2_101610, NM(248), SITE(154095))))), Value(30.0), Value(95.0)}; call(G.ease_263, undefined, t241712, uint32_t(3)); })))); }) : 0.0); (t241715 - num(({ const Value t241714 = get(get(q2_101610, NM(143), SITE(154096)), NM(3551), SITE(154097)); !t241714.none() ? t241714 : Value(0.0); }))); }); (t241716 * (truthy(get(st6_101582, NM(562), SITE(154098))) ? 1.0 : go4_101597)); }))); }); set(t241719, NM(3551), t241718, SITE(154100)); t241718; }); });
return undefined;
}
// seat2 145979
Value w17354(const Call& c) { Globals& G = *now_; (void)c;     Value i_102298 = c[0]; 
Value C7_102299 = ({ Value t244241; t244241 = ({ const Value t244242 = element(G.ENDS2_4567, i_102298); if (t244242.none()) goto L244240; get(t244242, NM(1560), SITE(155350)); }); L244240: t244241; });
return Value((truthy(({ const bool t244243 = !truthy(C7_102299); t244243 ? Value(t244243) : get(element(G.ENDS2_4567, i_102298), NM(582), SITE(155353)); })) ? 0.0 : (equal(get(C7_102299, NM(115), SITE(155352)), TX(13)) ? (-0.35) : (equal(get(C7_102299, NM(115), SITE(155351)), TX(9)) ? 0.35 : 0.0))));
}
// beckon 147176
Value w17472(const Call& c) { Globals& G = *now_; (void)c;     Value o_102803 = c[0]; Value u_102804 = c[1]; 
(void)({ const Value t245420[] = {o_102803, Value(G.STAND2_4867), Value(0.0), Value(0.0), TX(1317), TX(1317)}; call(G.pose3_4883, undefined, t245420, uint32_t(6)); });
double s2_102805 = std::sin(((num(u_102804) * G.TAU62_4843) * 0.9));
(void)({ const Value t245421 = o_102803; const Value t245422 = Value(10.0); const Value t245423 = element(t245421, t245422); const double t245424 = (num(t245423) - (0.16 + (0.16 * s2_102805))); put(t245421, t245422, Value(t245424)); t245424; });
(void)({ const Value t245425 = o_102803; const Value t245426 = Value(12.0); const Value t245427 = element(t245425, t245426); const double t245428 = (num(t245427) - (0.16 + (0.16 * s2_102805))); put(t245425, t245426, Value(t245428)); t245428; });
(void)({ const Value t245429 = o_102803; const Value t245430 = Value(9.0); const Value t245431 = element(t245429, t245430); const Value t245432 = add(t245431, Value(0.1)); put(t245429, t245430, t245432); t245432; });
(void)({ const Value t245433 = o_102803; const Value t245434 = Value(11.0); const Value t245435 = element(t245433, t245434); const Value t245436 = add(t245435, Value(0.1)); put(t245433, t245434, t245436); t245436; });
return undefined;
}
// driver 148014
Value w17522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103023 = c[0]; Value layer_103024 = c[1]; 
Value a2_103025 = ({ const Value t246179 = ({ const Value t246178[] = {TX(4684), x_103023, layer_103024}; construct(G.Actor2_4888, t246178, uint32_t(3)); }); set(self, NM(1424), t246179, SITE(156985)); t246179; });
(void)({ const Value t246182 = ({ const Value t246181 = ({ const Value t246180 = self; invoke(t246180, NM(836), SITE(156986), nullptr, uint32_t(0)); }); set(a2_103025, NM(122), t246181, SITE(156987)); t246181; }); set(a2_103025, NM(119), t246182, SITE(156988)); t246182; });
if (truthy(get(self, NM(1043), SITE(156989)))) {
(void)({ const bool t246183 = false; set(a2_103025, NM(642), Value(t246183), SITE(156990)); t246183; });
}
(void)({ const Value t246184 = get(self, NM(161), SITE(156991)); ({ const Value t246185[] = {a2_103025}; invoke(t246184, NM(2), SITE(156992), t246185, uint32_t(1)); }); });
return a2_103025;
}
// swapped 148866
Value w17568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103442 = c[0]; Value ox_103443 = c[1]; Value y_103444 = c[2]; Value k_103445 = c[3]; Value o_103446 = c[4]; Value look7_103447 = c[5]; 
Value room9_103448 = ({ const Value t247748 = look7_103447; !truthy(t247748) ? t247748 : Value(isIn(TX(14091), look7_103447)); });
if (truthy(({ const Value t247752 = room9_103448; !truthy(t247752) ? t247752 : ({ const Value t247751 = ({ const Value t247749 = get(look7_103447, NM(735), SITE(158275)); truthy(t247749) ? t247749 : get(self, NM(757), SITE(158276)); }); truthy(t247751) ? t247751 : ({ const Value t247750[] = {get(self, NM(731), SITE(158277))}; call(G.doomed_1983, undefined, t247750, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t247756 = get(self, NM(731), SITE(158278)); f1941(x_103442, t247756, ox_103443, y_103444, k_103445, made(SHAPE(2417), {get(o_103446, NM(190), SITE(158279)), Value(less(({ const Value t247753 = get(get(self, NM(586), SITE(158280)), NM(0), SITE(158281)); truthy(t247753) ? t247753 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t247754 = global(NM(585), SITE(158282)); invoke(t247754, NM(586), SITE(158283), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1185), SITE(158284)), (truthy(room9_103448) ? ({ const Value t247755 = get(self, NM(1359), SITE(158285)); truthy(t247755) ? t247755 : Value(0.0); }) : Value(0.0)), get(self, NM(3735), SITE(158286))})); });
return undefined;
}
// hole 149010
Value w17573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103550 = c[0]; Value ox_103551 = c[1]; Value y_103552 = c[2]; Value k_103553 = c[3]; 
Value q2_103554 = get(self, NM(1028), SITE(158472));
for (Walk t247930(get(q2_103554, NM(204), SITE(158473))); t247930.next();) { Value p_103555 = t247930.now();
(void)({ const Value t247931 = x_103550; ({ const Value t247932[] = {add(ox_103551, Value((num(element(p_103555, 0.0)) * num(k_103553)))), Value((num(y_103552) - (num(element(p_103555, 1.0)) * num(k_103553))))}; invoke(t247931, NM(186), SITE(158474), t247932, uint32_t(2)); }); });
}
{ Value i_103556 = lengthOf(get(q2_103554, NM(158), SITE(158475)), SITE(158476));
for (; truthy(({ const double t247934 = num(i_103556); i_103556 = Value((t247934 - 1.0)); t247934; })); ) {
(void)({ const Value t247935 = x_103550; ({ const Value t247936[] = {add(ox_103551, Value((num(element(({ Value t247937 = get(q2_103554, NM(158), SITE(158477)); element(t247937, i_103556); }), 0.0)) * num(k_103553)))), Value((num(y_103552) - (num(element(({ Value t247938 = get(q2_103554, NM(158), SITE(158478)); element(t247938, i_103556); }), 1.0)) * num(k_103553))))}; invoke(t247935, NM(186), SITE(158479), t247936, uint32_t(2)); }); });
} }
(void)({ const Value t247939 = x_103550; invoke(t247939, NM(185), SITE(158480), nullptr, uint32_t(0)); });
return undefined;
}
// cheer 149190
Value w17591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_103653 = get(self, NM(714), SITE(158692));
return (truthy(f3_103653) ? made(SHAPE(2418), {Value(({ Value t248197 = ({ const Value t248195[] = {Value((num(get(f3_103653, NM(153), SITE(158693))) * 3.0))}; call(G.ease10_4850, undefined, t248195, uint32_t(1)); }); (num(t248197) * (1.0 - num(({ const Value t248196[] = {Value(((num(get(f3_103653, NM(153), SITE(158694))) * 3.0) - 11.0))}; call(G.ease10_4850, undefined, t248196, uint32_t(1)); })))); })), Value((equal(get(f3_103653, NM(57), SITE(158696)), TX(1317)) ? std::sin((({ Value t248198 = get(f3_103653, NM(153), SITE(158695)); (num(t248198) * G.TAU62_4843); }) * 1.6)) : 0.0)), Value((equal(get(f3_103653, NM(57), SITE(158698)), TX(14073)) ? (std::sin((({ Value t248199 = get(f3_103653, NM(153), SITE(158697)); (num(t248199) * G.TAU62_4843); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_103653, NM(57), SITE(158699)), TX(14073)))}) : null);
}
// function 149231
Value w17597(const Call& c) { (void)c;     Value h4_103680 = c[0]; 
return h4_103680;
}
// card 150050
Value w17647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104179 = c[0]; Value key7_104180 = c[1]; Value W9_104181 = c[2]; Value H6_104182 = c[3]; Value m3_104183 = c[4]; Value draw4_104184 = c[5]; Value p_104185 = c[6]; Value lit8_104186 = c[7]; Value over24_104187 = c[8]; 
Value gl_104188 = get(A3_104179, NM(339), SITE(159877)); Value g_104189 = get(gl_104188, NM(266), SITE(159878)); Value o_104190 = ({ const Value t249557 = ({ const Value t249560 = A3_104179; Value t249559 = get(t249560, NM(2750), SITE(159879)); if (!truthy(t249559)) { t249559 = Value(object()); set(t249560, NM(2750), t249559, SITE(159880)); } t249559; }); const Value t249558 = key7_104180; Value t249556 = element(t249557, t249558); if (!truthy(t249556)) { t249556 = made(SHAPE(2426), {({ const Value t249561 = gl_104188; ({ const Value t249562[] = {W9_104181, H6_104182}; invoke(t249561, NM(1397), SITE(159881), t249562, uint32_t(2)); }); }), ({ const Value t249567 = ({ const Value t249563 = global(NM(51), SITE(159882)); ({ const Value t249564[] = {({ const Value t249565 = global(NM(5), SITE(159883)); ({ const Value t249566[] = {TX(19)}; invoke(t249565, NM(41), SITE(159884), t249566, uint32_t(1)); }); }), made(SHAPE(694), {W9_104181, H6_104182})}; invoke(t249563, NM(470), SITE(159885), t249564, uint32_t(2)); }); }); ({ const Value t249568[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t249567, NM(43), SITE(159886), t249568, uint32_t(2)); }); }), Value(0.0)}); put(t249557, t249558, t249556); } t249556; });
if ((Jmod(({ const Value t249569 = o_104190; const double t249571 = num(get(t249569, NM(146), SITE(159887))); const double t249572 = (t249571 + 1.0); set(t249569, NM(146), Value(t249572), SITE(159888)); t249571; }), 2.0) == 0.0)) {
{
(void)({ const Value t249573 = get(o_104190, NM(160), SITE(159889)); ({ const Value t249574[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t249573, NM(577), SITE(159890), t249574, uint32_t(6)); }); });
(void)({ const Value t249575 = get(o_104190, NM(160), SITE(159891)); ({ const Value t249576[] = {Value(0.0), Value(0.0), W9_104181, H6_104182}; invoke(t249575, NM(1880), SITE(159892), t249576, uint32_t(4)); }); });
(void)({ const Value t249577[] = {get(o_104190, NM(160), SITE(159893))}; call(draw4_104184, undefined, t249577, uint32_t(1)); });
(void)({ const Value t249578 = gl_104188; ({ const Value t249579[] = {get(o_104190, NM(153), SITE(159894)), get(get(o_104190, NM(160), SITE(159895)), NM(1419), SITE(159896))}; invoke(t249578, NM(182), SITE(159897), t249579, uint32_t(2)); }); });
}
}
Value e_104191 = get(A3_104179, NM(633), SITE(159898)); double x_104192 = ({ Value t249580 = element(p_104185, 0.0); (num(t249580) - num(element(e_104191, 0.0))); }); double y_104193 = ({ Value t249581 = element(p_104185, 1.0); (num(t249581) - num(element(e_104191, 1.0))); }); double z_104194 = ({ Value t249582 = element(p_104185, 2.0); (num(t249582) - num(element(e_104191, 2.0))); }); double deep4_104195 = ({ double t249583 = (x_104192 * num(element(get(A3_104179, NM(1797), SITE(159899)), 0.0))); (t249583 + (z_104194 * num(element(get(A3_104179, NM(1797), SITE(159900)), 2.0)))); });
if ((deep4_104195 < 0.3)) {
return undefined;
}
double far8_104196 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_104195))); Value X_104197 = get(A3_104179, NM(1578), SITE(159901)); double w_104198 = ((num(W9_104181) / num(m3_104183)) / 2.0); double h4_104199 = (num(H6_104182) / num(m3_104183)); Value l_104200 = ({ const Value t249585 = self; Value t249584 = get(t249585, NM(3754), SITE(159902)); if (!truthy(t249584)) { t249584 = ({ const Value t249586[] = {Value(30.0)}; construct(global(NM(549), SITE(159904)), t249586, uint32_t(1)); }); set(t249585, NM(3754), t249584, SITE(159903)); } t249584; });
double j_104201 = 0.0;
for (Walk t249587(G.CORN3_4930); t249587.next();) { const Value t249588 = listOf(t249587.now()); Value u_104202 = element(t249588, 0.0); Value v_104203 = element(t249588, 1.0);
{
double s2_104204 = (less(v_104203, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t249591 = ({ const double t249589 = j_104201; j_104201 = (t249589 + 1.0); t249589; }); ({ const double t249590 = ((x_104192 + ((num(element(X_104197, 0.0)) * num(u_104202)) * w_104198)) * far8_104196); put(l_104200, Value(t249591), Value(t249590)); t249590; }); });
(void)({ const double t249593 = ((y_104193 + (s2_104204 * h4_104199)) * far8_104196); put(l_104200, Value(({ const double t249592 = j_104201; j_104201 = (t249592 + 1.0); t249592; })), Value(t249593)); t249593; });
(void)({ double t249596 = ({ const double t249594 = j_104201; j_104201 = (t249594 + 1.0); t249594; }); ({ const double t249595 = ((z_104194 + ((num(element(X_104197, 2.0)) * num(u_104202)) * w_104198)) * far8_104196); put(l_104200, Value(t249596), Value(t249595)); t249595; }); });
(void)({ double t249599 = ({ const double t249597 = j_104201; j_104201 = (t249597 + 1.0); t249597; }); ({ const double t249598 = (0.5 + (num(u_104202) * 0.5)); put(l_104200, Value(t249599), Value(t249598)); t249598; }); });
(void)({ const double t249601 = (1.0 - s2_104204); put(l_104200, Value(({ const double t249600 = j_104201; j_104201 = (t249600 + 1.0); t249600; })), Value(t249601)); t249601; });
}
}
(void)({ const Value t249602 = g_104189; ({ const Value t249603[] = {get(g_104189, NM(1800), SITE(159905))}; invoke(t249602, NM(1801), SITE(159906), t249603, uint32_t(1)); }); });
(void)({ const Value t249604 = g_104189; ({ const Value t249605[] = {Value(false)}; invoke(t249604, NM(1802), SITE(159907), t249605, uint32_t(1)); }); });
if (truthy(over24_104187)) {
(void)({ const Value t249606 = g_104189; ({ const Value t249607[] = {get(g_104189, NM(3464), SITE(159908))}; invoke(t249606, NM(1951), SITE(159909), t249607, uint32_t(1)); }); });
}
(void)({ const Value t249608 = gl_104188; ({ const Value t249609[] = {TX(2524), made(SHAPE(695), {Value(0.0), listed({Value((truthy(lit8_104186) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t249610 = lit8_104186; truthy(t249610) ? t249610 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t249608, NM(797), SITE(159910), t249609, uint32_t(2)); }); });
(void)({ const Value t249611 = g_104189; ({ const Value t249612[] = {element(get(get(get(get(gl_104188, NM(254), SITE(159911)), NM(1794), SITE(159912)), NM(578), SITE(159913)), NM(838), SITE(159914)), 0.0), Value(0.0), Value(0.0)}; invoke(t249611, NM(3755), SITE(159915), t249612, uint32_t(3)); }); });
(void)({ const Value t249613 = g_104189; ({ const Value t249614[] = {element(get(get(get(get(gl_104188, NM(254), SITE(159916)), NM(1794), SITE(159917)), NM(578), SITE(159918)), NM(54), SITE(159919)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249613, NM(1803), SITE(159920), t249614, uint32_t(4)); }); });
(void)({ const Value t249615 = gl_104188; ({ const Value t249616[] = {get(o_104190, NM(153), SITE(159921))}; invoke(t249615, NM(1090), SITE(159922), t249616, uint32_t(1)); }); });
(void)({ const Value t249617 = gl_104188; ({ const Value t249618[] = {TX(2524), l_104200, Value(30.0)}; invoke(t249617, NM(975), SITE(159923), t249618, uint32_t(3)); }); });
(void)({ const Value t249619 = g_104189; ({ const Value t249620[] = {Value(true)}; invoke(t249619, NM(1802), SITE(159924), t249620, uint32_t(1)); }); });
if (truthy(over24_104187)) {
(void)({ const Value t249621 = g_104189; ({ const Value t249622[] = {get(g_104189, NM(3464), SITE(159925))}; invoke(t249621, NM(1801), SITE(159926), t249622, uint32_t(1)); }); });
}
return undefined;
}
// lost 150286
Value w17664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_104239 = c[0]; 
(void)({ const Value t249704 = ({ const Value t249702 = ({ const Value t249701 = get(self, NM(2082), SITE(160011)); truthy(t249701) ? t249701 : Value(array()); }); ({ const Value t249703[] = {Value(function(w17665, "", 1, {now4_104239}, 2))}; invoke(t249702, NM(53), SITE(160012), t249703, uint32_t(1)); }); }); set(self, NM(2082), t249704, SITE(160013)); t249704; });
(void)({ const Value t249705 = get(self, NM(2082), SITE(160014)); ({ const Value t249706[] = {now4_104239}; invoke(t249705, NM(2), SITE(160015), t249706, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2082), SITE(160016)), SITE(160017)), Value(2.0), 1)) {
(void)({ const Value t249707 = TX(14116); set(self, NM(2323), t249707, SITE(160018)); t249707; });
}
return undefined;
}
// walking 152852
Value w17931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105152 = get(get(self, NM(2940), SITE(163433)), NM(3873), SITE(163434)); Value W9_105153 = get(self, NM(604), SITE(163435));
if (less(get(self, NM(2329), SITE(163436)), Value(0.0), 1)) {
return ({ const Value t252981 = self; invoke(t252981, NM(3892), SITE(163437), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t252982 = get(get(self, NM(586), SITE(163438)), NM(1031), SITE(163439)); !truthy(t252982) ? t252982 : get(get(self, NM(586), SITE(163440)), NM(2001), SITE(163441)); }))) {
return (truthy(({ const Value t252989 = ({ const Value t252985 = get(self, NM(483), SITE(163443)); ({ const Value t252986[] = {Value(function(w17932, "", 1, {}, 2))}; invoke(t252985, NM(56), SITE(163444), t252986, uint32_t(1)); }); }); truthy(t252989) ? t252989 : ({ const Value t252987 = get(self, NM(1470), SITE(163445)); ({ const Value t252988[] = {Value(function(w17933, "", 1, {}, 2))}; invoke(t252987, NM(56), SITE(163446), t252988, uint32_t(1)); }); }); })) ? null : ({ const Value t252983 = self; ({ const Value t252984[] = {Value(0.7), Value(2.0), TX(1332), made(SHAPE(2485), {Value(0.35), Value(0.5)})}; invoke(t252983, NM(3882), SITE(163442), t252984, uint32_t(4)); }); }));
}
if (truthy(({ const Value t252990 = get(get(self, NM(586), SITE(163447)), NM(1282), SITE(163448)); truthy(t252990) ? t252990 : get(get(self, NM(586), SITE(163449)), NM(1122), SITE(163450)); }))) {
return ({ const Value t252991 = self; invoke(t252991, NM(3892), SITE(163451), nullptr, uint32_t(0)); });
}
(void)({ const Value t252992 = self; ({ const Value t252993[] = {Value(0.8), Value(1.0), TX(1083), made(SHAPE(2485), {Value(0.4), Value(0.6)})}; invoke(t252992, NM(3882), SITE(163452), t252993, uint32_t(4)); }); });
(void)({ const Value t252994 = self; ({ const Value t252995[] = {Value(0.7), Value(1.0), ((less(e_105152, Value(1.0), 1) && less(W9_105153, Value(0.4), 1)) ? listed({TX(14423), TX(1332)}) : TX(1332)), made(SHAPE(2485), {Value(0.4), Value(4.0)})}; invoke(t252994, NM(3882), SITE(163453), t252995, uint32_t(4)); }); });
(void)({ const Value t252996 = self; ({ const Value t252997[] = {Value((num(W9_105153) * 0.5)), Value(1.0), listed({TX(1576), TX(14413), TX(1303)}), made(SHAPE(2482), {Value((7.0 + (2.0 * num(({ const Value t252998 = self; invoke(t252998, NM(1347), SITE(163454), nullptr, uint32_t(0)); })))))})}; invoke(t252996, NM(3882), SITE(163455), t252997, uint32_t(4)); }); });
return undefined;
}
// function 153093
Value w17965(const Call& c) { (void)c;     Value a2_105278 = c[0]; Value b_105279 = c[1]; 
return Value(({ const double t253512 = ({ Value t253510 = get(a2_105278, NM(3895), SITE(163948)); (num(t253510) - num(get(b_105279, NM(3895), SITE(163949)))); }); truthy(t253512) ? t253512 : ({ Value t253511 = get(a2_105278, NM(543), SITE(163950)); (num(t253511) - num(get(b_105279, NM(543), SITE(163951)))); }); }));
}
// fade 153318
Value w17996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_105367 = c[0]; Value to2_105368 = c[1]; Value s2_105369 = c[2]; Value end2_105370 = c[3]; 
if (!truthy(({ Value t253810; t253810 = ({ const Value t253811 = b_105367; if (t253811.none()) goto L253809; get(t253811, NM(828), SITE(164250)); }); L253809: t253810; }))) {
{
if (truthy(b_105367)) {
(void)({ const bool t253812 = true; set(b_105367, NM(2323), Value(t253812), SITE(164251)); t253812; });
}
return undefined;
}
}
Value a2_105371 = get(get(self, NM(2164), SITE(164252)), NM(3911), SITE(164253));
(void)({ const Value t253813 = get(get(b_105367, NM(828), SITE(164254)), NM(828), SITE(164255)); ({ const Value t253814[] = {to2_105368, a2_105371, Value(Jmax(0.02, (num(s2_105369) / 3.0)))}; invoke(t253813, NM(3913), SITE(164256), t253814, uint32_t(3)); }); });
if (truthy(end2_105370)) {
{ try {
(void)({ const Value t253816 = get(b_105367, NM(1022), SITE(164257)); ({ const Value t253817[] = {add(a2_105371, Value((num(s2_105369) * 1.6)))}; invoke(t253816, NM(1112), SITE(164258), t253817, uint32_t(1)); }); });
}
 catch (Thrown& t253815) { (void)t253815; 
} }
}
return undefined;
}
// function 153664
Value w18213(const Call& c) { Globals& G = *now_; (void)c;     Value e_105626 = c[0]; 
return Value(({ Value t255425 = ({ const Value t255423[] = {e_105626}; call(G.eve5_5070, undefined, t255423, uint32_t(1)); }); (num(t255425) * num(({ const Value t255424[] = {e_105626}; call(G.dry5_5068, undefined, t255424, uint32_t(1)); }))); }));
}
// function 153871
Value w18368(const Call& c) { (void)c;     Value e_105786 = c[0]; 
return ({ const Value t256410 = e_105786; ({ const Value t256411[] = {TX(237)}; invoke(t256410, NM(54), SITE(165641), t256411, uint32_t(1)); }); });
}
// takes_ 154304
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106014 = c[0]; 
return ({ const Value t257300 = get(self, NM(143), SITE(166438)); ({ const Value t257301[] = {k_106014}; invoke(t257300, NM(3029), SITE(166439), t257301, uint32_t(1)); }); });
}
// function 154635
Value w18473(const Call& c) { (void)c;     Value r_106148 = c[0]; 
return ({ const Value t257801 = r_106148; invoke(t257801, NM(1293), SITE(166932), nullptr, uint32_t(0)); });
}
// call 154708
Value w18481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106190 = c[0]; 
if ((less(get(self, NM(150), SITE(167080)), Value(0.004), 0) || !truthy(({ Value t257978 = get(self, NM(3863), SITE(167081)); element(t257978, get(q2_106190, NM(164), SITE(167082))); })))) {
return null;
}
double from3_106191 = ({ double t257981 = ({ Value t257979 = get(q2_106190, NM(7), SITE(167083)); (num(t257979) - num(get(get(self, NM(3992), SITE(167084)), NM(1864), SITE(167085)))); }); Value t257982 = get(q2_106190, NM(139), SITE(167086)); Jhypot({t257981, num(t257982), num(({ const Value t257980 = get(q2_106190, NM(203), SITE(167087)); truthy(t257980) ? t257980 : Value(0.0); }))}); });
return ({ const Value t257983 = self; ({ const Value t257984[] = {made(SHAPE(2539), {get(q2_106190, NM(164), SITE(167088)), get(q2_106190, NM(188), SITE(167089)), made(SHAPE(648), {get(q2_106190, NM(7), SITE(167090)), get(q2_106190, NM(139), SITE(167091)), ({ const Value t257985 = get(q2_106190, NM(203), SITE(167092)); truthy(t257985) ? t257985 : Value(0.0); })}), ({ const Value t257986 = get(q2_106190, NM(2817), SITE(167093)); truthy(t257986) ? t257986 : Value(0.0); }), get(q2_106190, NM(3974), SITE(167094)), Value(Jmax(5.0, from3_106191)), Value(((-18.0) + (0.7 * (({ Value t257987 = get(q2_106190, NM(3974), SITE(167095)); Jmin(num(t257987), (46.0 + (0.5 * (num(get(q2_106190, NM(3974), SITE(167096))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t257988 = get(q2_106190, NM(1696), SITE(167097)); truthy(t257988) ? t257988 : Value(1.0); }), TX(1910), ({ const Value t257989 = get(q2_106190, NM(3895), SITE(167098)); truthy(t257989) ? t257989 : Value(1.0); }), ({ const Value t257990 = get(q2_106190, NM(505), SITE(167099)); truthy(t257990) ? t257990 : Value(0.0); }), Value((num(({ const Value t257991 = self; invoke(t257991, NM(1347), SITE(167100), nullptr, uint32_t(0)); })) * 99.0)), get(q2_106190, NM(131), SITE(167101))})}; invoke(t257983, NM(1101), SITE(167102), t257984, uint32_t(1)); }); });
}
// hall 155375
Value w18547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_106460 = ({ const Value t258988 = ({ Value t258986; t258986 = ({ const Value t258987 = get(get(self, NM(3992), SITE(168082)), NM(247), SITE(168083)); if (t258987.none()) goto L258985; get(t258987, NM(3961), SITE(168084)); }); L258985: t258986; }); truthy(t258988) ? t258988 : TX(243); }); Value H6_106461 = ({ const Value t258990 = self; Value t258989 = get(t258990, NM(77), SITE(168085)); if (!truthy(t258989)) { t258989 = Value(object()); set(t258990, NM(77), t258989, SITE(168086)); } t258989; });
if ((({ Value t258991 = get(H6_106461, NM(329), SITE(168087)); equal(t258991, get(self, NM(2164), SITE(168088))); }) && equal(get(H6_106461, NM(57), SITE(168089)), kind3_106460))) {
return get(H6_106461, NM(419), SITE(168090));
}
Value c2_106462 = get(self, NM(2164), SITE(168091));
if (truthy(({ const bool t258993 = ({ Value t258992 = get(H6_106461, NM(329), SITE(168092)); equal(t258992, get(self, NM(2164), SITE(168093))); }); !t258993 ? Value(t258993) : get(H6_106461, NM(590), SITE(168094)); }))) {
{
Value old3_106467 = get(H6_106461, NM(590), SITE(168095)); Value o2_106468 = get(H6_106461, NM(419), SITE(168096));
(void)({ const Value t258994 = get(old3_106467, NM(828), SITE(168097)); ({ const Value t258995[] = {Value(0.0), get(c2_106462, NM(3911), SITE(168098)), Value(0.8)}; invoke(t258994, NM(3913), SITE(168099), t258995, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(203), SITE(168100)), NM(4007), SITE(168101)))) {
(void)({ const Value t258996[] = {Value(function(w18548, "", 0, {old3_106467, o2_106468}, 2)), Value(5000.0)}; call(global(NM(588), SITE(168102)), undefined, t258996, uint32_t(2)); });
}
}
}
Value b_106463 = ({ const Value t258998 = ({ const Value t259001 = H6_106461; Value t259000 = get(t259001, NM(67), SITE(168103)); if (!truthy(t259000)) { t259000 = Value(object()); set(t259001, NM(67), t259000, SITE(168104)); } t259000; }); const Value t258999 = add(kind3_106460, get(c2_106462, NM(4026), SITE(168105))); Value t258997 = element(t258998, t258999); if (!truthy(t258997)) { t258997 = ({ const Value t259002 = self; ({ const Value t259003[] = {c2_106462, element(G.ECHO_5078, kind3_106460)}; invoke(t259002, NM(48), SITE(168106), t259003, uint32_t(2)); }); }); put(t258998, t258999, t258997); } t258997; });
Value v_106464 = ({ const Value t259004 = c2_106462; invoke(t259004, NM(4029), SITE(168107), nullptr, uint32_t(0)); }); Value low9_106465 = ({ const Value t259005 = c2_106462; invoke(t259005, NM(3930), SITE(168108), nullptr, uint32_t(0)); }); Value out10_106466 = ({ const Value t259006 = c2_106462; invoke(t259006, NM(3929), SITE(168109), nullptr, uint32_t(0)); });
(void)({ const bool t259007 = false; set(v_106464, NM(4030), Value(t259007), SITE(168110)); t259007; });
(void)({ const Value t259008 = b_106463; set(v_106464, NM(1761), t259008, SITE(168111)); t259008; });
(void)({ const Value t259009 = TX(14436); set(low9_106465, NM(120), t259009, SITE(168112)); t259009; });
(void)({ const double t259010 = 180.0; set(get(low9_106465, NM(3931), SITE(168113)), NM(536), Value(t259010), SITE(168114)); t259010; });
(void)({ const Value t259011 = low9_106465; ({ const Value t259012[] = {v_106464}; invoke(t259011, NM(3921), SITE(168115), t259012, uint32_t(1)); }); });
(void)({ const Value t259013 = v_106464; ({ const Value t259014[] = {out10_106466}; invoke(t259013, NM(3921), SITE(168116), t259014, uint32_t(1)); }); });
(void)({ const Value t259015 = out10_106466; ({ const Value t259016[] = {get(self, NM(2343), SITE(168117))}; invoke(t259015, NM(3921), SITE(168118), t259016, uint32_t(1)); }); });
(void)({ const Value t259017 = c2_106462; set(H6_106461, NM(329), t259017, SITE(168119)); t259017; });
(void)({ const Value t259018 = kind3_106460; set(H6_106461, NM(57), t259018, SITE(168120)); t259018; });
(void)({ const Value t259019 = low9_106465; set(H6_106461, NM(419), t259019, SITE(168121)); t259019; });
(void)({ const Value t259020 = out10_106466; set(H6_106461, NM(590), t259020, SITE(168122)); t259020; });
return low9_106465;
}
// of4 156036
Value f18628(Value n3_106776, Value all6_106774) { 
return ({ const Value t259983 = all6_106774; ({ const Value t259984[] = {Value(function(w18629, "", 1, {n3_106776}, 2))}; invoke(t259983, NM(53), SITE(168979), t259984, uint32_t(1)); }); });
}
// function 156124
Value w18654(const Call& c) { (void)c;   const double low9_106835 = num(c.fn->held_()[0]);  Value c2_106853 = c[0]; 
return Value(less(get(c2_106853, NM(604), SITE(169087)), Value((low9_106835 + 0.101)), 2));
}
// ease13 158906
Value w18946(const Call& c) { Globals& G = *now_; (void)c;     Value x_108280 = c[0]; Value a2_108281 = c[1]; Value b_108282 = c[2]; 
(void)(x_108280 = ({ const Value t263834[] = {Value(({ double t263835 = (num(x_108280) - num(a2_108281)); (t263835 / (num(b_108282) - num(a2_108281))); }))}; call(G.clamp25_5188, undefined, t263834, uint32_t(1)); }));
return Value(({ double t263837 = ({ Value t263836 = x_108280; (num(t263836) * num(x_108280)); }); (t263837 * (3.0 - (2.0 * num(x_108280)))); }));
}
// let 159949
Value w19032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265240 = Value(object()); set(self, NM(2491), t265240, SITE(173564)); t265240; });
return undefined;
}
// goTo 160461
Value w19072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_108904 = c[0]; 
Value g_108905 = ({ Value t265975; t265975 = ({ const Value t265977 = ({ Value t265976 = G.GO3_5260; element(t265976, get(get(self, NM(200), SITE(174259)), NM(79), SITE(174260))); }); if (t265977.none()) goto L265974; ({ const Value t265978[] = {Value(function(w19073, "", 1, {type_108904}, 2))}; invoke(t265977, NM(381), SITE(174261), t265978, uint32_t(1)); }); }); L265974: t265975; });
if (!truthy(g_108905)) {
return Value(false);
}
if (!truthy(get(self, NM(150), SITE(174262)))) {
(void)({ const Value t265979 = self; invoke(t265979, NM(399), SITE(174263), nullptr, uint32_t(0)); });
}
Value w_108906 = get(self, NM(150), SITE(174264)); Value s0_108907 = ({ const Value t265980 = w_108906; ({ const Value t265981[] = {type_108904, add(get(self, NM(1864), SITE(174265)), Value(400.0))}; invoke(t265980, NM(446), SITE(174266), t265981, uint32_t(2)); }); });
if (looseEqual(s0_108907, null)) {
return Value(false);
}
Value l_108908 = ({ const Value t265982 = w_108906; ({ const Value t265983[] = {Value((num(s0_108907) - 500.0)), add(s0_108907, Value(4000.0))}; invoke(t265982, NM(75), SITE(174267), t265983, uint32_t(2)); }); }); Value door4_108909 = element(({ const Value t265986 = ({ const Value t265984 = l_108908; ({ const Value t265985[] = {Value(function(w19074, "", 1, {s0_108907, type_108904}, 2))}; invoke(t265984, NM(53), SITE(174268), t265985, uint32_t(1)); }); }); ({ const Value t265987[] = {Value(function(w19075, "", 2, {}, 2))}; invoke(t265986, NM(68), SITE(174269), t265987, uint32_t(1)); }); }), 0.0); Value edge7_108910 = (truthy(door4_108909) ? Value(({ Value t265988 = get(door4_108909, NM(78), SITE(174270)); (num(t265988) - (equal(get(door4_108909, NM(57), SITE(174271)), TX(61)) ? 90.0 : 130.0)); })) : add(s0_108907, Value(400.0)));
Value p_108911 = edge7_108910; Value best2_108912 = Value(1000000000.0);
{ double n3_108917 = 0.0;
for (; (n3_108917 < 24.0); (n3_108917 = (n3_108917 + 1.0))) {
{
Value q2_108918 = add(edge7_108910, Value((truthy(door4_108909) ? ((-n3_108917) * 25.0) : (n3_108917 * 50.0)))); Value bad_108919 = ({ Value t265995 = ({ Value t265994 = ({ const Value t265990 = l_108908; ({ const Value t265991[] = {Value(function(w19076, "", 2, {door4_108909, q2_108918}, 2)), Value(0.0)}; invoke(t265990, NM(429), SITE(174272), t265991, uint32_t(2)); }); }); add(t265994, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t265992 = w_108906; ({ const Value t265993[] = {q2_108918, Value(12.0)}; invoke(t265992, NM(54), SITE(174273), t265993, uint32_t(2)); }); }), NM(434), SITE(174274)))) - 0.06)) * 10.0))); }); add(t265995, Value((n3_108917 / 40.0))); });
if (less(bad_108919, best2_108912, 0)) {
{
(void)(best2_108912 = bad_108919);
(void)(p_108911 = q2_108918);
}
}
}
} }
(void)({ const double t265996 = Jmax(1200.0, num(p_108911)); set(self, NM(1864), Value(t265996), SITE(174275)); t265996; });
(void)({ const Value t265997 = listed({get(self, NM(1864), SITE(174276)), element(g_108905, 1.0), get(get(self, NM(200), SITE(174277)), NM(79), SITE(174278))}); set(self, NM(4081), t265997, SITE(174279)); t265997; });
(void)({ const Value t265998 = self; ({ const Value t265999[] = {Value(true)}; invoke(t265998, NM(35), SITE(174280), t265999, uint32_t(1)); }); });
(void)({ const Value t266000 = null; set(self, NM(150), t266000, SITE(174281)); t266000; });
return element(g_108905, 1.0);
}
// slope 160617
Value w19089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_108942 = c[0]; 
Value q2_108943 = get(self, NM(949), SITE(174588)); double dt_108944 = (truthy(q2_108943) ? ({ Value t266213 = get(self, NM(154), SITE(174589)); (num(t266213) - num(get(q2_108943, NM(153), SITE(174590)))); }) : 9.0);
if ((((!truthy(q2_108943) || (dt_108944 < 0.0)) || (dt_108944 > 2.0)) || (std::fabs((num(g_108942) - num(get(q2_108943, NM(266), SITE(174591))))) > 6.0))) {
return get(({ const Value t266214 = made(SHAPE(2654), {g_108942, get(self, NM(154), SITE(174592)), g_108942, get(self, NM(154), SITE(174593))}); set(self, NM(949), t266214, SITE(174594)); t266214; }), NM(355), SITE(174595));
}
(void)({ const Value t266215 = q2_108943; const Value t266217 = get(t266215, NM(266), SITE(174596)); const Value t266218 = add(t266217, Value(((num(g_108942) - num(get(q2_108943, NM(266), SITE(174597)))) * (1.0 - std::exp(((-dt_108944) / 0.5)))))); set(t266215, NM(266), t266218, SITE(174598)); t266218; });
(void)({ const Value t266219 = get(self, NM(154), SITE(174599)); set(q2_108943, NM(153), t266219, SITE(174600)); t266219; });
if ((({ Value t266220 = get(self, NM(154), SITE(174601)); (num(t266220) - num(get(q2_108943, NM(54), SITE(174602)))); }) > 0.5)) {
{
(void)({ const Value t266221 = get(self, NM(154), SITE(174603)); set(q2_108943, NM(54), t266221, SITE(174604)); t266221; });
if ((std::fabs(({ Value t266222 = get(q2_108943, NM(266), SITE(174605)); (num(t266222) - num(get(q2_108943, NM(355), SITE(174606)))); })) > 0.07)) {
(void)({ const Value t266223 = get(q2_108943, NM(266), SITE(174607)); set(q2_108943, NM(355), t266223, SITE(174608)); t266223; });
}
}
}
return get(q2_108943, NM(355), SITE(174609));
}
// word 161125
Value w19135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109112 = c[0]; 
(void)({ const Value t266987 = get(t_109112, NM(1959), SITE(175497)); set(self, NM(4112), t266987, SITE(175498)); t266987; });
if (truthy(get(self, NM(2495), SITE(175499)))) {
return (truthy(({ Value t266991; t266991 = get(({ const Value t266992 = get(self, NM(4086), SITE(175502)); if (t266992.none()) goto L266990; get(t266992, NM(754), SITE(175503)); }), NM(391), SITE(175504)); L266990: t266991; })) ? ({ const Value t266988 = get(self, NM(4086), SITE(175500)); ({ const Value t266989[] = {G.U_21}; invoke(t266988, NM(1621), SITE(175501), t266989, uint32_t(1)); }); }) : null);
}
Value g_109113 = ({ const Value t266993 = self; ({ const Value t266994[] = {Value(function(w19136, "", 1, {}, 2))}; invoke(t266993, NM(1562), SITE(175505), t266994, uint32_t(1)); }); });
return (truthy(({ Value t266999; t266999 = ({ const Value t267000 = g_109113; if (t267000.none()) goto L266998; get(t267000, NM(495), SITE(175507)); }); L266998: t266999; })) ? g_109113 : ({ const Value t266997 = ({ const Value t266995 = self; ({ const Value t266996[] = {t_109112}; invoke(t266995, NM(4113), SITE(175506), t266996, uint32_t(1)); }); }); truthy(t266997) ? t266997 : g_109113; }));
}
// lies3 161730
Value f19208(Value L5_109492) { 
return ({ const Value t268197 = L5_109492; ({ const Value t268198[] = {Value(function(w19209, "", 1, {}, 2))}; invoke(t268197, NM(16), SITE(176984), t268198, uint32_t(1)); }); });
}
// crooked 161872
double f19219(Value v_109521) { Globals& G = *now_; 
return ({ double t268269 = (-G.SLANT_5274); Jmax(t268269, Jmin(G.SLANT_5274, num(v_109521))); });
}
// gap 164004
Value w19390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110323 = c[0]; Value y_110324 = c[1]; Value t_110325 = c[2]; Value d_110326 = c[3]; Value u_110327 = c[4]; 
Value air_110328 = get(get(self, NM(804), SITE(178820)), NM(531), SITE(178821));
{ double i_110329 = 0.0;
for (; ({ double t270267 = i_110329; less(Value(t270267), get(H6_110323, NM(146), SITE(178822)), 0); }); (i_110329 = (i_110329 + 1.0))) {
{
Value b_110330 = ({ Value t270268 = get(H6_110323, NM(300), SITE(178823)); element(t270268, i_110329); });
if (equal(b_110330, self)) {
continue;
}
Value by3_110331 = (truthy(({ const Value t270270 = get(b_110330, NM(4073), SITE(178827)); !truthy(t270270) ? t270270 : Value(!truthy(get(b_110330, NM(1023), SITE(178828)))); })) ? get(b_110330, NM(573), SITE(178824)) : ({ const Value t270269 = get(b_110330, NM(543), SITE(178825)); !t270269.none() ? t270269 : get(b_110330, NM(8), SITE(178826)); }));
if (({ double t270272 = std::fabs((num(by3_110331) - num(y_110324))); (t270272 > ((num(({ Value t270271 = get(b_110330, NM(4), SITE(178829)); add(t270271, get(self, NM(4), SITE(178830))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_110332 = (truthy(({ const Value t270274 = get(b_110330, NM(4073), SITE(178833)); !truthy(t270274) ? t270274 : Value(!truthy(get(b_110330, NM(590), SITE(178834)))); })) ? Value(({ Value t270273 = get(b_110330, NM(188), SITE(178831)); Jmax(num(t270273), (num(u_110327) * 0.97)); })) : get(b_110330, NM(188), SITE(178832))); double e_110333 = (({ double t270276 = ({ Value t270275 = get(b_110330, NM(78), SITE(178835)); (num(t270275) - num(get(self, NM(78), SITE(178836)))); }); (t270276 + (num(w_110332) * num(t_110325))); }) - num(d_110326)); double L5_110334 = (num(({ Value t270277 = get(b_110330, NM(59), SITE(178837)); add(t270277, get(self, NM(59), SITE(178838))); })) / 2.0);
if (((e_110333 > ((-L5_110334) - num(air_110328))) && less(Value(e_110333), ({ Value t270278 = add(Value(L5_110334), air_110328); add(t270278, Value((Jmax(0.0, (num(u_110327) - num(w_110332))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// step 164150
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110400 = c[0]; Value H6_110401 = c[1]; Value front6_110402 = c[2]; Value back6_110403 = c[3]; 
(void)({ const Value t270470 = self; ({ const Value t270471[] = {front6_110402}; invoke(t270470, NM(182), SITE(179009), t270471, uint32_t(1)); }); });
Value X_110404 = get(self, NM(1443), SITE(179010)); Value l_110405 = get(self, NM(204), SITE(179011)); Value T6_110406 = get(self, NM(571), SITE(179012));
{ double i_110407 = (num(lengthOf(l_110405, SITE(179013))) - 1.0);
for (; (i_110407 >= 0.0); (i_110407 = (i_110407 - 1.0))) {
if ((({ Value t270473 = get(element(l_110405, i_110407), NM(78), SITE(179014)); less(t270473, Value((num(back6_110403) - G.BEHIND2_5376)), 0); }) || ({ double t270475 = ({ Value t270474 = get(element(l_110405, i_110407), NM(78), SITE(179015)); (num(t270474) - num(get(X_110404, NM(129), SITE(179016)))); }); less(Value(t270475), add(get(X_110404, NM(59), SITE(179017)), Value(2200.0)), 1); }))) {
(void)({ const Value t270476 = l_110405; ({ const Value t270477[] = {Value(i_110407), Value(1.0)}; invoke(t270476, NM(344), SITE(179018), t270477, uint32_t(2)); }); });
}
} }
{ double i_110408 = 0.0;
for (; ({ double t270479 = i_110408; less(Value(t270479), lengthOf(l_110405, SITE(179019)), 0); }); (i_110408 = (i_110408 + 1.0))) {
{
Value o_110409 = element(l_110405, i_110408); double x_110410 = ({ Value t270480 = get(o_110409, NM(78), SITE(179020)); (num(t270480) - num(get(X_110404, NM(129), SITE(179021)))); }); Value k_110411 = ({ const Value t270481 = X_110404; ({ const Value t270482[] = {Value(x_110410)}; invoke(t270481, NM(164), SITE(179022), t270482, uint32_t(1)); }); });
if ((({ const Value t270483 = o_110409; const Value t270485 = get(t270483, NM(122), SITE(179023)); const double t270486 = (num(t270485) - num(dt_110400)); set(t270483, NM(122), Value(t270486), SITE(179024)); t270486; }) <= 0.0)) {
{
(void)({ const double t270487 = 0.5; set(o_110409, NM(122), Value(t270487), SITE(179025)); t270487; });
(void)({ const double t270504 = ({ Value t270502 = ({ const Value t270488 = T6_110406; ({ const Value t270489[] = {o_110409, ({ const Value t270490 = get(T6_110406, NM(111), SITE(179026)); ({ const Value t270491[] = {get(o_110409, NM(78), SITE(179027))}; invoke(t270490, NM(54), SITE(179028), t270491, uint32_t(1)); }); })}; invoke(t270488, NM(1509), SITE(179029), t270489, uint32_t(2)); }); }); Value t270503 = ({ const Value t270492 = T6_110406; ({ const Value t270493[] = {o_110409, ({ const Value t270494 = get(T6_110406, NM(111), SITE(179030)); ({ const Value t270495[] = {add(({ Value t270496 = get(o_110409, NM(78), SITE(179031)); add(t270496, Value((num(get(o_110409, NM(188), SITE(179032))) * 2.0))); }), Value(20.0))}; invoke(t270494, NM(54), SITE(179033), t270495, uint32_t(1)); }); })}; invoke(t270492, NM(1509), SITE(179034), t270493, uint32_t(2)); }); }); Jmin(Jmin(num(t270502), num(t270503)), num(({ const Value t270497 = T6_110406; ({ const Value t270498[] = {o_110409, ({ const Value t270499 = get(T6_110406, NM(111), SITE(179035)); ({ const Value t270500[] = {add(({ Value t270501 = get(o_110409, NM(78), SITE(179036)); add(t270501, Value((num(get(o_110409, NM(188), SITE(179037))) * 4.0))); }), Value(40.0))}; invoke(t270499, NM(54), SITE(179038), t270500, uint32_t(1)); }); })}; invoke(t270497, NM(1509), SITE(179039), t270498, uint32_t(2)); }); }))); }); set(o_110409, NM(2563), Value(t270504), SITE(179040)); t270504; });
double N9_110421 = ({ Value t270508 = element(get(X_110404, NM(445), SITE(179041)), k_110411); Jmin(num(t270508), num(({ Value t270507 = get(X_110404, NM(445), SITE(179042)); element(t270507, ({ const Value t270505 = X_110404; ({ const Value t270506[] = {Value((x_110410 + 260.0))}; invoke(t270505, NM(164), SITE(179043), t270506, uint32_t(1)); }); })); }))); });
if (less(Value(N9_110421), get(o_110409, NM(558), SITE(179044)), 2)) {
{
(void)({ const double t270509 = Jmax(0.0, (N9_110421 - 1.0)); set(o_110409, NM(558), Value(t270509), SITE(179045)); t270509; });
(void)({ const double t270510 = 1.0; set(o_110409, NM(407), Value(t270510), SITE(179046)); t270510; });
(void)({ const double t270511 = 99.0; set(o_110409, NM(4098), Value(t270511), SITE(179047)); t270511; });
(void)({ const double t270512 = 30.0; set(o_110409, NM(191), Value(t270512), SITE(179048)); t270512; });
}
}
(void)({ const Value t270513 = get(o_110409, NM(2563), SITE(179049)); set(o_110409, NM(1509), t270513, SITE(179050)); t270513; });
(void)({ const Value t270514 = self; ({ const Value t270515[] = {o_110409, H6_110401, Value(x_110410), k_110411}; invoke(t270514, NM(2872), SITE(179051), t270515, uint32_t(4)); }); });
}
}
Value yl_110412 = (less(get(o_110409, NM(3715), SITE(179055)), Value(40.0), 1) ? get(o_110409, NM(8), SITE(179052)) : ({ const Value t270516 = X_110404; ({ const Value t270517[] = {get(o_110409, NM(558), SITE(179053)), Value(x_110410)}; invoke(t270516, NM(8), SITE(179054), t270517, uint32_t(2)); }); }));
Value want_110413 = get(o_110409, NM(2563), SITE(179056)); double gap3_110414 = 1000000000.0; double hard_110415 = 2.6;
{ double j_110422 = 0.0;
for (; ({ double t270519 = j_110422; less(Value(t270519), get(H6_110401, NM(146), SITE(179057)), 0); }); (j_110422 = (j_110422 + 1.0))) {
{
Value b_110423 = ({ Value t270520 = get(H6_110401, NM(300), SITE(179058)); element(t270520, j_110422); });
if (equal(b_110423, o_110409)) {
continue;
}
double ds_110424 = ({ Value t270521 = get(b_110423, NM(78), SITE(179059)); (num(t270521) - num(get(o_110409, NM(78), SITE(179060)))); });
if ((((ds_110424 <= 0.0) || (ds_110424 > 110.0)) || ({ double t270525 = ({ double t270523 = std::fabs(({ Value t270522 = get(b_110423, NM(8), SITE(179061)); (num(t270522) - num(get(o_110409, NM(8), SITE(179062)))); })); Jmin(t270523, std::fabs((num(get(b_110423, NM(8), SITE(179063))) - num(yl_110412)))); }); (t270525 > ((num(({ Value t270524 = get(b_110423, NM(4), SITE(179064)); add(t270524, get(o_110409, NM(4), SITE(179065))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_110425 = (ds_110424 - (num(({ Value t270526 = get(b_110423, NM(59), SITE(179066)); add(t270526, get(o_110409, NM(59), SITE(179067))); })) / 2.0));
double c2_110426 = ({ Value t270527 = get(o_110409, NM(188), SITE(179068)); (num(t270527) - num(get(b_110423, NM(188), SITE(179069)))); });
if ((c2_110426 > 0.0)) {
(void)(hard_110415 = Jmax(hard_110415, Jmin(7.5, ((((1.3 * c2_110426) * c2_110426) / 2.0) / Jmax(0.5, (g_110425 - 2.0))))));
}
if ((g_110425 < gap3_110414)) {
{
(void)(gap3_110414 = g_110425);
double r_110427 = ((g_110425 - 3.0) - ({ double t270528 = (truthy(get(b_110423, NM(4073), SITE(179070))) ? 0.9 : 1.5); (t270528 * num(get(o_110409, NM(188), SITE(179071)))); }));
(void)(want_110413 = Value(({ Value t270529 = want_110413; Jmin(num(t270529), num(((r_110427 > 0.0) ? add(get(b_110423, NM(188), SITE(179072)), Value(std::sqrt((3.0 * r_110427)))) : Value(Jmax(0.0, num(add(get(b_110423, NM(188), SITE(179073)), Value((0.35 * r_110427))))))))); })));
}
}
}
} }
if (truthy(({ const bool t270530 = less(get(o_110409, NM(4098), SITE(179074)), Value(9.0), 1); !t270530 ? Value(t270530) : get(o_110409, NM(407), SITE(179075)); }))) {
{
bool free4_110428 = true;
{ double j_110429 = 0.0;
for (; (({ double t270532 = j_110429; less(Value(t270532), get(H6_110401, NM(146), SITE(179076)), 0); }) && free4_110428); (j_110429 = (j_110429 + 1.0))) {
{
Value b_110430 = ({ Value t270533 = get(H6_110401, NM(300), SITE(179077)); element(t270533, j_110429); });
if (((!equal(b_110430, o_110409) && ({ double t270536 = std::fabs(({ Value t270534 = get(b_110430, NM(78), SITE(179078)); (num(t270534) - num(get(o_110409, NM(78), SITE(179079)))); })); (t270536 < ((num(({ Value t270535 = get(b_110430, NM(59), SITE(179080)); add(t270535, get(o_110409, NM(59), SITE(179081))); })) / 2.0) + 3.0)); })) && ({ double t270538 = std::fabs((num(get(b_110430, NM(8), SITE(179082))) - num(yl_110412))); (t270538 < ((num(({ Value t270537 = get(b_110430, NM(4), SITE(179083)); add(t270537, get(o_110409, NM(4), SITE(179084))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_110428 = false);
if (({ Value t270539 = get(b_110430, NM(78), SITE(179085)); less(t270539, get(o_110409, NM(78), SITE(179086)), 2); })) {
(void)(want_110413 = Value(({ Value t270540 = want_110413; Jmin(num(t270540), Jmax(4.0, num(add(get(b_110430, NM(188), SITE(179087)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_110428) {
(void)({ const double t270541 = 0.0; set(o_110409, NM(4098), Value(t270541), SITE(179088)); t270541; });
}
}
}
if (less(get(o_110409, NM(3715), SITE(179089)), Value(40.0), 1)) {
{
(void)(want_110413 = Value(0.0));
if (({ Value t270543 = get(o_110409, NM(8), SITE(179090)); less(t270543, ({ Value t270542 = element(get(X_110404, NM(327), SITE(179091)), k_110411); add(t270542, Value((num(get(o_110409, NM(4), SITE(179092))) * 0.3))); }), 1); })) {
(void)(hard_110415 = Jmin(hard_110415, 0.9));
}
}
}
Value a2_110416 = ({ const Value t270544[] = {Value((({ Value t270545 = want_110413; (num(t270545) - num(get(o_110409, NM(188), SITE(179093)))); }) * 1.1)), Value((-hard_110415)), ({ const Value t270546 = get(o_110409, NM(796), SITE(179094)); truthy(t270546) ? t270546 : Value(1.2); })}; call(G.clamp4_260, undefined, t270544, uint32_t(3)); });
(void)({ const double t270548 = Jmax(0.0, num(({ Value t270547 = get(o_110409, NM(188), SITE(179095)); add(t270547, Value((num(a2_110416) * num(dt_110400)))); }))); set(o_110409, NM(188), Value(t270548), SITE(179096)); t270548; });
(void)({ const Value t270550 = (less(a2_110416, Value((-0.6)), 0) ? ({ const Value t270549[] = {Value(((-num(a2_110416)) / 5.0))}; call(G.clamp4_260, undefined, t270549, uint32_t(1)); }) : Value(0.0)); set(o_110409, NM(704), t270550, SITE(179097)); t270550; });
Value y_110417 = (less(get(o_110409, NM(3715), SITE(179102)), Value(40.0), 1) ? Value(({ Value t270551 = element(get(X_110404, NM(327), SITE(179098)), k_110411); (num(t270551) - (num(get(o_110409, NM(4), SITE(179099))) * 0.3)); })) : ({ const Value t270552 = X_110404; ({ const Value t270553[] = {get(o_110409, NM(558), SITE(179100)), Value(x_110410)}; invoke(t270552, NM(8), SITE(179101), t270553, uint32_t(2)); }); })); double d_110418 = ({ Value t270555 = (truthy(({ const Value t270554 = get(o_110409, NM(407), SITE(179104)); !truthy(t270554) ? t270554 : Value(less(get(o_110409, NM(4098), SITE(179105)), Value(0.0), 1)); })) ? get(o_110409, NM(8), SITE(179103)) : y_110417); (num(t270555) - num(get(o_110409, NM(8), SITE(179106)))); });
if (less(get(o_110409, NM(4098), SITE(179107)), Value(0.0), 1)) {
(void)({ const Value t270556 = o_110409; const Value t270558 = get(t270556, NM(4098), SITE(179108)); const double t270559 = (num(t270558) - num(dt_110400)); set(t270556, NM(4098), Value(t270559), SITE(179109)); t270559; });
}
double top3_110419 = Jmin((0.12 * num(get(o_110409, NM(188), SITE(179110)))), 1.3); Value u_110420 = ({ const Value t270560[] = {Value((d_110418 * 0.9)), Value((-top3_110419)), Value(top3_110419)}; call(G.clamp4_260, undefined, t270560, uint32_t(3)); });
(void)({ const Value t270561 = o_110409; const Value t270563 = get(t270561, NM(808), SITE(179111)); const Value t270564 = add(t270563, ({ const Value t270565[] = {Value((num(u_110420) - num(get(o_110409, NM(808), SITE(179112))))), Value(((-2.2) * num(dt_110400))), Value((2.2 * num(dt_110400)))}; call(G.clamp4_260, undefined, t270565, uint32_t(3)); })); set(t270561, NM(808), t270564, SITE(179113)); t270564; });
(void)({ const Value t270566 = y_110417; set(o_110409, NM(543), t270566, SITE(179114)); t270566; });
(void)({ const Value t270567 = o_110409; const Value t270569 = get(t270567, NM(8), SITE(179115)); const Value t270570 = add(t270569, Value((num(get(o_110409, NM(808), SITE(179116))) * num(dt_110400)))); set(t270567, NM(8), t270570, SITE(179117)); t270570; });
(void)({ const Value t270571 = o_110409; const Value t270573 = get(t270571, NM(78), SITE(179118)); const Value t270574 = add(t270573, Value((num(get(o_110409, NM(188), SITE(179119))) * num(dt_110400)))); set(t270571, NM(78), t270574, SITE(179120)); t270574; });
if (truthy(({ const Value t270576 = ({ const Value t270575 = get(o_110409, NM(407), SITE(179121)); !truthy(t270575) ? t270575 : Value((std::fabs((num(get(o_110409, NM(8), SITE(179122))) - num(y_110417))) < 0.2)); }); !truthy(t270576) ? t270576 : Value(less(get(o_110409, NM(4098), SITE(179123)), Value(0.0), 2)); }))) {
(void)({ const double t270577 = 0.0; set(o_110409, NM(407), Value(t270577), SITE(179124)); t270577; });
}
(void)({ const double t270579 = ({ Value t270578 = get(o_110409, NM(8), SITE(179125)); (num(t270578) / G.LANE_268); }); set(o_110409, NM(54), Value(t270579), SITE(179126)); t270579; });
(void)({ const double t270581 = ({ Value t270580 = get(o_110409, NM(808), SITE(179127)); std::atan2(num(t270580), Jmax(5.0, num(get(o_110409, NM(188), SITE(179128))))); }); set(o_110409, NM(805), Value(t270581), SITE(179129)); t270581; });
}
} }
return undefined;
}
// pull 164555
Value w19416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_110550 = c[0]; 
double t_110551 = 0.0;
{ double i_110552 = 0.0;
for (; ({ double t271026 = i_110552; less(Value(t271026), get(self, NM(146), SITE(179645)), 0); }); (i_110552 = (i_110552 + 1.0))) {
{
Value b_110553 = ({ Value t271027 = get(self, NM(300), SITE(179646)); element(t271027, i_110552); });
if (equal(b_110553, m3_110550)) {
continue;
}
double g_110554 = ({ double t271030 = ({ Value t271028 = get(b_110553, NM(78), SITE(179647)); (num(t271028) - num(get(m3_110550, NM(78), SITE(179648)))); }); (t271030 - (num(({ Value t271029 = get(b_110553, NM(59), SITE(179649)); add(t271029, get(m3_110550, NM(59), SITE(179650))); })) / 2.0)); }); double d_110555 = std::fabs(({ Value t271031 = get(b_110553, NM(8), SITE(179651)); (num(t271031) - num(get(m3_110550, NM(8), SITE(179652)))); }));
if ((((g_110554 > 0.0) && (g_110554 < 60.0)) && (d_110555 < 1.6))) {
(void)(t_110551 = ({ double t271038 = t_110551; Jmax(t271038, (({ double t271037 = ({ double t271035 = ({ double t271033 = (less(get(b_110553, NM(1978), SITE(179653)), Value(6000.0), 1) ? 0.42 : 0.3); (t271033 * num(({ const Value t271032[] = {Value((1.6 - d_110555))}; call(G.clamp4_260, undefined, t271032, uint32_t(1)); }))); }); (t271035 * Jmin(1.0, (({ Value t271034 = get(b_110553, NM(4), SITE(179654)); (num(t271034) * num(get(b_110553, NM(59), SITE(179655)))); }) / 7.5))); }); (t271037 * num(({ const Value t271036[] = {Value((num(get(b_110553, NM(188), SITE(179656))) / 30.0))}; call(G.clamp4_260, undefined, t271036, uint32_t(1)); }))); }) * (1.0 - (g_110554 / 62.0)))); }));
}
}
} }
(void)({ const Value t271039 = m3_110550; const Value t271041 = get(t271039, NM(2215), SITE(179657)); const Value t271042 = add(t271041, Value((({ double t271043 = t_110551; (t271043 - num(get(m3_110550, NM(2215), SITE(179658)))); }) * 0.08))); set(t271039, NM(2215), t271042, SITE(179659)); t271042; });
return undefined;
}
// told2 165153
Value w19435(const Call& c) { (void)c;     Value x_110607 = c[0]; 
return Value(equal(get(get(x_110607, NM(248), SITE(179839)), NM(2167), SITE(179840)), TX(3194)));
}
// tease 165315
Value w19483(const Call& c) { (void)c;      
return TX(15084);
}
// none 165381
Value w19505(const Call& c) { (void)c;     Value x_110671 = c[0]; 
(void)({ const double t271181 = 1.0; set(get(x_110671, NM(202), SITE(179904)), NM(465), Value(t271181), SITE(179905)); t271181; });
return TX(15177);
}
// function 166022
Value w19691(const Call& c) { Globals& G = *now_; (void)c;     Value x_110847 = c[0]; 
return ({ const Value t271318[] = {x_110847}; call(G.know_5412, undefined, t271318, uint32_t(1)); });
}
// odoCurve 166843
Value w19790(const Call& c) { Globals& G = *now_; (void)c;     Value i_111003 = c[0]; Value km_111004 = c[1]; 
Value c2_111005 = element(G.CARS6_5463, i_111003); double f3_111006 = (less(get(c2_111005, NM(438), SITE(180323)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_111006 + ((1.0 - f3_111006) * std::exp(({ double t271520 = (-num(km_111004)); (t271520 / num(({ const Value t271519 = ({ Value t271518 = made(SHAPE(2727), {Value(900000.0), Value(40000.0)}); element(t271518, get(c2_111005, NM(57), SITE(180324))); }); truthy(t271519) ? t271519 : Value(100000.0); }))); })))));
}
// text 167481
Value w19942(const Call& c) { (void)c;      
return TX(15971);
}
// ok 167491
Value w19981(const Call& c) { (void)c;     Value s2_111265 = c[0]; 
return ({ const bool t272016 = ((!truthy(get(s2_111265, NM(2229), SITE(180696))) && !truthy(get(s2_111265, NM(2230), SITE(180697)))) && less(get(s2_111265, NM(2132), SITE(180698)), Value(0.0), 1)); !t272016 ? Value(t272016) : ({ const Value t272014 = get(s2_111265, NM(1503), SITE(180699)); ({ const Value t272015[] = {Value(function(w19982, "", 1, {s2_111265}, 2))}; invoke(t272014, NM(56), SITE(180700), t272015, uint32_t(1)); }); }); });
}
// renamed 169424
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value v_111679 = c[0]; 
return (equal(Value(kindOf(v_111679)), TX(112)) ? ({ const Value t273443 = G.WAS_5693; ({ const Value t273444[] = {Value(function(w20147, "", 2, {}, 2)), v_111679}; invoke(t273443, NM(429), SITE(181794), t273444, uint32_t(2)); }); }) : (truthy(({ const Value t273454 = global(NM(175), SITE(181801)); ({ const Value t273455[] = {v_111679}; invoke(t273454, NM(1574), SITE(181802), t273455, uint32_t(1)); }); })) ? ({ const Value t273445 = v_111679; ({ const Value t273446[] = {G.renamed_5694}; invoke(t273445, NM(16), SITE(181795), t273446, uint32_t(1)); }); }) : (truthy(({ const Value t273453 = v_111679; !truthy(t273453) ? t273453 : Value(equal(Value(kindOf(v_111679)), TX(114))); })) ? ({ const Value t273447 = global(NM(51), SITE(181796)); ({ const Value t273448[] = {({ const Value t273451 = ({ const Value t273449 = global(NM(51), SITE(181797)); ({ const Value t273450[] = {v_111679}; invoke(t273449, NM(52), SITE(181798), t273450, uint32_t(1)); }); }); ({ const Value t273452[] = {Value(function(w20148, "", 1, {}, 2))}; invoke(t273451, NM(16), SITE(181799), t273452, uint32_t(1)); }); })}; invoke(t273447, NM(1344), SITE(181800), t273448, uint32_t(1)); }); }) : v_111679)));
}
// event 169591
Value w20196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111770 = c[0]; Value key7_111771 = c[1]; 
Value q2_111772 = f5686(s2_111770, key7_111771);
if (!truthy(q2_111772)) {
return ({ const Value t273720 = G.V4_5717; ({ const Value t273721[] = {s2_111770}; invoke(t273720, NM(2079), SITE(182126), t273721, uint32_t(1)); }); });
}
Value refs_111773 = ({ const Value t273722[] = {s2_111770}; call(G.refsOf_5704, undefined, t273722, uint32_t(1)); }); Value g_111774 = Value(array());
if (truthy(get(q2_111772, NM(1081), SITE(182127)))) {
(void)({ const Value t273723 = g_111774; ({ const Value t273724[] = {made(SHAPE(2762), {get(q2_111772, NM(1081), SITE(182128)), TX(2), listed({({ const Value t273725[] = {glue({TX(16308), ({ const Value t273726[] = {get(q2_111772, NM(1081), SITE(182129))}; call(G.carName_5469, undefined, t273726, uint32_t(1)); })}), listed({TX(16309), key7_111771, TX(3600)}), made(SHAPE(2763), {TX(16310), Value(true)})}; call(G.ch_5709, undefined, t273725, uint32_t(3)); })})})}; invoke(t273723, NM(2), SITE(182130), t273724, uint32_t(1)); }); });
}
if (truthy(get(q2_111772, NM(266), SITE(182131)))) {
{
Value r_111775 = ({ Value t273727 = G.RIVALS_5516; element(t273727, get(get(q2_111772, NM(266), SITE(182132)), NM(1866), SITE(182133))); }); Value m3_111776 = ({ Value t273728 = get(s2_111770, NM(2125), SITE(182134)); element(t273728, get(get(q2_111772, NM(266), SITE(182135)), NM(1866), SITE(182136))); }); double k_111777 = num(element(({ const Value t273729 = key7_111771; ({ const Value t273730[] = {TX(129)}; invoke(t273729, NM(20), SITE(182137), t273730, uint32_t(1)); }); }), 1.0));
(void)({ const Value t273731 = g_111774; ({ const Value t273732[] = {made(SHAPE(2764), {get(r_111775, NM(146), SITE(182138)), glue({get(r_111775, NM(146), SITE(182139)), TX(2807), ({ const Value t273733[] = {get(r_111775, NM(141), SITE(182140))}; call(G.carName_5469, undefined, t273733, uint32_t(1)); })}), glue({get(r_111775, NM(49), SITE(182141)), TX(16311), ({ const Value t273734[] = {r_111775}; call(G.his_5525, undefined, t273734, uint32_t(1)); }), TX(235), ({ const Value t273735[] = {get(r_111775, NM(141), SITE(182142))}; call(G.ride5_5478, undefined, t273735, uint32_t(1)); }), TX(16166), ({ const Value t273736[] = {get(get(q2_111772, NM(266), SITE(182143)), NM(2286), SITE(182144))}; call(G.sec5_5454, undefined, t273736, uint32_t(1)); }), TX(16312), (truthy(get(m3_111776, NM(745), SITE(182154))) ? glue({TX(16313), ({ const Value t273737[] = {(({ Value t273743 = get(m3_111776, NM(745), SITE(182151)); less(t273743, Value((num(element(get(({ Value t273742 = G.T5_5468; element(t273742, get(r_111775, NM(141), SITE(182152))); }), NM(1989), SITE(182153)), 0.0)) * 1.3)), 1); }) ? Value(({ double t273741 = ({ Value t273739 = get(m3_111776, NM(745), SITE(182145)); (num(t273739) * num(element(get(({ Value t273738 = G.T5_5468; element(t273738, get(r_111775, NM(141), SITE(182146))); }), NM(1989), SITE(182147)), 0.0))); }); (t273741 / num(element(get(({ Value t273740 = G.T5_5468; element(t273740, get(r_111775, NM(141), SITE(182148))); }), NM(1989), SITE(182149)), 2.0))); })) : get(m3_111776, NM(745), SITE(182150)))}; call(G.sec5_5454, undefined, t273737, uint32_t(1)); }), TX(2852)}) : TX(2)), TX(235), (truthy(({ Value t273744 = get(m3_111776, NM(4), SITE(182158)); add(t273744, get(m3_111776, NM(204), SITE(182159))); })) ? glue({TX(14368), get(m3_111776, NM(204), SITE(182155)), TX(2807), (equal(get(r_111775, NM(4202), SITE(182156)), TX(344)) ? TX(15912) : TX(15913)), TX(235), get(m3_111776, NM(4), SITE(182157)), TX(2852)}) : TX(16314)), (truthy(get(m3_111776, NM(2247), SITE(182163))) ? add(({ Value t273750 = add(add(TX(235), ({ const Value t273745[] = {({ const Value t273746[] = {r_111775}; call(G.he_5524, undefined, t273746, uint32_t(1)); })}; call(G.cap3_5526, undefined, t273745, uint32_t(1)); })), TX(16315)); add(t273750, ({ const Value t273747[] = {Value(({ Value t273749 = element(get(({ Value t273748 = G.T5_5468; element(t273748, get(r_111775, NM(141), SITE(182160))); }), NM(1989), SITE(182161)), 0.0); (num(t273749) * num(get(r_111775, NM(742), SITE(182162)))); }))}; call(G.sec5_5454, undefined, t273747, uint32_t(1)); })); }), TX(2852)) : TX(2)), (truthy(get(get(q2_111772, NM(266), SITE(182166)), NM(1247), SITE(182167))) ? add(add(TX(16316), get(get(q2_111772, NM(266), SITE(182164)), NM(1247), SITE(182165))), TX(16317)) : TX(2))}), get(r_111775, NM(141), SITE(182168)), ({ Arr* t273751 = array(3); t273751->push(({ const Value t273752[] = {TX(16318), listed({TX(14829), Value(k_111777), TX(2989)}), made(SHAPE(827), {TX(16319), (less(get(get(q2_111772, NM(266), SITE(182169)), NM(2137), SITE(182170)), Value(2.0), 3) ? TX(16320) : TX(2))})}; call(G.ch_5709, undefined, t273752, uint32_t(3)); })); spread(t273751, (truthy(get(get(q2_111772, NM(266), SITE(182176)), NM(988), SITE(182177))) ? Value(array()) : listed({({ const Value t273753[] = {TX(16321), listed({TX(14829), Value(k_111777), TX(16322)}), made(SHAPE(912), {(less(get(get(q2_111772, NM(266), SITE(182174)), NM(2137), SITE(182175)), Value(2.0), 3) ? TX(16320) : (({ double t273754 = (num(get(get(q2_111772, NM(266), SITE(182171)), NM(2267), SITE(182172))) * 2.0); less(Value(t273754), get(m3_111776, NM(2193), SITE(182173)), 1); }) ? TX(16189) : TX(2)))})}; call(G.ch_5709, undefined, t273753, uint32_t(3)); })}))); t273751->push(({ const Value t273755[] = {TX(16323), listed({TX(3021), Value(k_111777)})}; call(G.ch_5709, undefined, t273755, uint32_t(2)); })); Value{t273751}; })})}; invoke(t273731, NM(2), SITE(182178), t273732, uint32_t(1)); }); });
}
}
for (Walk t273756((truthy(get(q2_111772, NM(1081), SITE(182179))) ? Value(array()) : refs_111773)); t273756.next();) { Value ref_111778 = t273756.now();
{
Value m3_111779 = f5694(s2_111770, key7_111771, ref_111778);
if (truthy(({ const bool t273759 = !truthy(get(m3_111779, NM(1099), SITE(182180))); t273759 ? Value(t273759) : ({ const Value t273757 = regex(TX(16324), ""); ({ const Value t273758[] = {get(m3_111779, NM(742), SITE(182181))}; invoke(t273757, NM(231), SITE(182182), t273758, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_111780 = get(m3_111779, NM(1099), SITE(182183)); bool own__111781 = (!truthy(get(c2_111780, NM(2126), SITE(182184))) && !truthy(get(m3_111779, NM(1976), SITE(182185)))); Value txt_111782 = glue({(truthy(get(m3_111779, NM(1976), SITE(182191))) ? glue({get(({ Value t273760 = G.RIVALS_5516; element(t273760, get(get(m3_111779, NM(1976), SITE(182186)), NM(1866), SITE(182187))); }), NM(146), SITE(182188)), TX(16325), ({ const Value t273761[] = {get(get(m3_111779, NM(1976), SITE(182189)), NM(2232), SITE(182190))}; call(G.money_5452, undefined, t273761, uint32_t(1)); }), TX(16326)}) : TX(2)), (equal(get(q2_111772, NM(57), SITE(182193)), TX(3515)) ? ({ const Value t273762[] = {s2_111770, c2_111780, get(q2_111772, NM(1431), SITE(182192))}; call(G.hopeOf_5702, undefined, t273762, uint32_t(3)); }) : TX(2)), TX(16327), ({ const Value t273763[] = {({ const Value t273764[] = {c2_111780, get(q2_111772, NM(1431), SITE(182194)), get(q2_111772, NM(392), SITE(182195))}; call(G.expected_5560, undefined, t273764, uint32_t(3)); })}; call(G.sec5_5454, undefined, t273763, uint32_t(1)); }), TX(2810), ({ Value t273766 = made(SHAPE(2765), {TX(2), TX(16328), TX(16329), TX(16330)}); element(t273766, ({ const Value t273765[] = {c2_111780, get(q2_111772, NM(1431), SITE(182196)), get(q2_111772, NM(392), SITE(182197))}; call(G.basis_5562, undefined, t273765, uint32_t(3)); })); }), TX(16331), ({ const Value t273767[] = {get(c2_111780, NM(1968), SITE(182198))}; call(G.cond_5708, undefined, t273767, uint32_t(1)); }), TX(2807), ({ const Value t273769 = ({ const Value t273768[] = {get(c2_111780, NM(141), SITE(182199)), get(get(c2_111780, NM(1422), SITE(182200)), NM(57), SITE(182201))}; call(G.tyreName_5483, undefined, t273768, uint32_t(2)); }); invoke(t273769, NM(2152), SITE(182202), nullptr, uint32_t(0)); }), TX(16332), Value(Jround(num(get(get(c2_111780, NM(1422), SITE(182203)), NM(12), SITE(182204))))), TX(16333), (truthy(({ const Value t273771 = get(q2_111772, NM(266), SITE(182209)); !truthy(t273771) ? t273771 : get(get(q2_111772, NM(266), SITE(182210)), NM(1101), SITE(182211)); })) ? glue({TX(235), (less(get(get(q2_111772, NM(266), SITE(182205)), NM(1101), SITE(182206)), Value(0.0), 1) ? TX(16334) : TX(16335)), TX(235), ({ const Value t273770[] = {Value(std::fabs(num(get(get(q2_111772, NM(266), SITE(182207)), NM(1101), SITE(182208)))))}; call(G.sec5_5454, undefined, t273770, uint32_t(1)); }), TX(2907)}) : TX(2))}); Value ch__111783 = Value(array());
Value fee_111784 = (truthy(get(m3_111779, NM(1976), SITE(182213))) ? Value(0.0) : get(m3_111779, NM(2293), SITE(182212))); Value r_111785 = Value(toStr(ref_111778));
if (!truthy(get(m3_111779, NM(2294), SITE(182214)))) {
(void)({ const Value t273772 = ch__111783; ({ const Value t273773[] = {({ const Value t273774[] = {(truthy(({ const bool t273775 = equal(get(q2_111772, NM(293), SITE(182215)), TX(3199)); !t273775 ? Value(t273775) : get(q2_111772, NM(266), SITE(182216)); })) ? TX(16336) : TX(3291)), listed({TX(16309), key7_111771, r_111785}), made(SHAPE(2766), {fee_111784, get(m3_111779, NM(742), SITE(182217)), Value((equal(get(q2_111772, NM(293), SITE(182218)), TX(3199)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_111772, NM(266), SITE(182224))) ? (truthy(get(get(q2_111772, NM(266), SITE(182221)), NM(988), SITE(182222))) ? TX(16337) : glue({TX(16338), ({ const Value t273776[] = {get(get(q2_111772, NM(266), SITE(182219)), NM(2267), SITE(182220))}; call(G.money_5452, undefined, t273776, uint32_t(1)); }), TX(2852)})) : ({ const Value t273777[] = {get(m3_111779, NM(751), SITE(182223))}; call(G.partsText_5673, undefined, t273777, uint32_t(1)); }))})}; call(G.ch_5709, undefined, t273774, uint32_t(3)); })}; invoke(t273772, NM(2), SITE(182225), t273773, uint32_t(1)); }); });
}
if ((((own__111781 && !truthy(get(q2_111772, NM(266), SITE(182226)))) && !equal(get(q2_111772, NM(57), SITE(182227)), TX(3517))) && !truthy(({ const Value t273778 = regex(TX(16339), ""); ({ const Value t273779[] = {get(m3_111779, NM(742), SITE(182228))}; invoke(t273778, NM(231), SITE(182229), t273779, uint32_t(1)); }); })))) {
(void)({ const Value t273780 = ch__111783; ({ const Value t273781[] = {({ const Value t273782[] = {TX(16340), listed({TX(16309), key7_111771, r_111785, Value(1.0)}), made(SHAPE(2767), {add(fee_111784, ({ const Value t273783[] = {s2_111770, c2_111780}; call(G.premiumOf_5664, undefined, t273783, uint32_t(2)); })), get(m3_111779, NM(2294), SITE(182230)), ({ const Value t273786 = get(m3_111779, NM(742), SITE(182231)); truthy(t273786) ? t273786 : (({ Value t273785 = get(s2_111770, NM(2234), SITE(182232)); less(t273785, ({ const Value t273784[] = {s2_111770}; call(G.stamp2_5566, undefined, t273784, uint32_t(1)); }), 1); }) ? TX(3598) : TX(2)); }), glue({({ const Value t273787[] = {({ Arr* t273788 = array(2); spread(t273788, get(m3_111779, NM(751), SITE(182233))); t273788->push(listed({TX(16341), ({ const Value t273789[] = {s2_111770, c2_111780}; call(G.premiumOf_5664, undefined, t273789, uint32_t(2)); })})); Value{t273788}; })}; call(G.partsText_5673, undefined, t273787, uint32_t(1)); }), TX(3001), (truthy(get(m3_111779, NM(2294), SITE(182234))) ? TX(16342) : TX(2)), TX(16343), ({ const Value t273790[] = {({ const Value t273791[] = {s2_111770, c2_111780}; call(G.riskOf_5665, undefined, t273791, uint32_t(2)); })}; call(G.money_5452, undefined, t273790, uint32_t(1)); }), TX(16344)})})}; call(G.ch_5709, undefined, t273782, uint32_t(3)); })}; invoke(t273780, NM(2), SITE(182235), t273781, uint32_t(1)); }); });
}
for (Walk t273792((truthy(({ const Value t273793 = regex(TX(3933), ""); ({ const Value t273794[] = {get(m3_111779, NM(742), SITE(182237))}; invoke(t273793, NM(231), SITE(182238), t273794, uint32_t(1)); }); })) ? get(m3_111779, NM(2066), SITE(182236)) : Value(array()))); t273792.next();) { Value k_111786 = t273792.now();
(void)({ const Value t273795 = ch__111783; ({ const Value t273796[] = {({ const Value t273797[] = {get(element(G.GEAR_5568, k_111786), NM(65), SITE(182239)), listed({TX(2757), k_111786, get(c2_111780, NM(50), SITE(182240))}), made(SHAPE(2768), {get(element(G.GEAR_5568, k_111786), NM(517), SITE(182241)), ({ const Value t273798 = get(element(G.GEAR_5568, k_111786), NM(2132), SITE(182242)); truthy(t273798) ? t273798 : Value(0.0); }), glue({TX(16345), get(element(G.GEAR_5568, k_111786), NM(2255), SITE(182243)), TX(2852)})})}; call(G.ch_5709, undefined, t273797, uint32_t(3)); })}; invoke(t273795, NM(2), SITE(182244), t273796, uint32_t(1)); }); });
}
(void)({ const Value t273799 = g_111774; ({ const Value t273800[] = {made(SHAPE(2769), {get(c2_111780, NM(141), SITE(182245)), ({ const Value t273801[] = {c2_111780}; call(G.coatOf2_5542, undefined, t273801, uint32_t(1)); }), get(c2_111780, NM(50), SITE(182246)), (truthy(get(m3_111779, NM(742), SITE(182248))) ? Value((-1.0)) : (truthy(get(m3_111779, NM(1976), SITE(182247))) ? Value(0.0) : ({ const Value t273802[] = {c2_111780, q2_111772}; call(G.suits3_5703, undefined, t273802, uint32_t(2)); }))), (truthy(get(m3_111779, NM(1976), SITE(182256))) ? glue({get(({ Value t273803 = G.RIVALS_5516; element(t273803, get(get(m3_111779, NM(1976), SITE(182249)), NM(1866), SITE(182250))); }), NM(146), SITE(182251)), TX(3373), ({ const Value t273804[] = {get(c2_111780, NM(141), SITE(182252))}; call(G.carName_5469, undefined, t273804, uint32_t(1)); })}) : (truthy(get(c2_111780, NM(2126), SITE(182255))) ? glue({({ const Value t273805[] = {get(c2_111780, NM(141), SITE(182253))}; call(G.carName_5469, undefined, t273805, uint32_t(1)); }), TX(16346)}) : ({ const Value t273806[] = {get(c2_111780, NM(141), SITE(182254))}; call(G.ours2_5472, undefined, t273806, uint32_t(1)); }))), add(txt_111782, (truthy(({ const Value t273807[] = {s2_111770, q2_111772, c2_111780}; call(G.isThere_5671, undefined, t273807, uint32_t(3)); })) ? TX(16347) : TX(2))), ch__111783})}; invoke(t273799, NM(2), SITE(182257), t273800, uint32_t(1)); }); });
}
}
(void)({ const Value t273808 = g_111774; ({ const Value t273809[] = {Value(function(w20197, "", 2, {}, 2))}; invoke(t273808, NM(68), SITE(182258), t273809, uint32_t(1)); }); });
if (truthy(get(q2_111772, NM(1558), SITE(182259)))) {
{
for (Walk t273810(get(s2_111770, NM(1503), SITE(182260))); t273810.next();) { Value c2_111789 = t273810.now();
if (truthy(({ const Value t273815 = ({ const Value t273813 = ({ const Value t273811[] = {get(c2_111789, NM(141), SITE(182261))}; call(G.roadable_5539, undefined, t273811, uint32_t(1)); }); !truthy(t273813) ? t273813 : ({ const Value t273812[] = {s2_111770, c2_111789}; call(G.ready6_5564, undefined, t273812, uint32_t(2)); }); }); !truthy(t273815) ? t273815 : Value(!truthy(({ const Value t273814[] = {s2_111770, q2_111772, c2_111789}; call(G.isThere_5671, undefined, t273814, uint32_t(3)); }))); }))) {
(void)({ Value t273817; t273817 = ({ const Value t273821 = ({ const Value t273820 = ({ const Value t273818 = g_111774; ({ const Value t273819[] = {Value(function(w20198, "", 1, {c2_111789}, 2))}; invoke(t273818, NM(381), SITE(182262), t273819, uint32_t(1)); }); }); if (t273820.none()) goto L273816; get(t273820, NM(2127), SITE(182263)); }); ({ const Value t273822[] = {made(SHAPE(2770), {TX(16348), get(c2_111789, NM(50), SITE(182264)), get(q2_111772, NM(1558), SITE(182265)), Value(1.0), glue({({ const Value t273823[] = {Value((num(get(q2_111772, NM(1607), SITE(182266))) * 2.0))}; call(G.kms_5707, undefined, t273823, uint32_t(1)); }), TX(16349), ({ const Value t273824[] = {({ const Value t273825[] = {s2_111770, c2_111789, Value((num(get(q2_111772, NM(1607), SITE(182267))) * 2.0)), get(q2_111772, NM(1558), SITE(182268))}; call(G.fuelBill_5606, undefined, t273825, uint32_t(4)); })}; call(G.money_5452, undefined, t273824, uint32_t(1)); }), TX(16350), ({ const Value t273826[] = {Value(6.0)}; call(G.kms_5707, undefined, t273826, uint32_t(1)); }), TX(16351)}), (truthy(get(s2_111770, NM(2132), SITE(182269))) ? TX(2) : TX(3162))})}; invoke(t273821, NM(2), SITE(182270), t273822, uint32_t(1)); }); }); L273816: t273817; });
}
}
}
}
if ((!truthy(lengthOf(g_111774, SITE(182271))) || (!truthy(lengthOf(refs_111773, SITE(182272))) && !truthy(get(q2_111772, NM(1081), SITE(182273)))))) {
(void)({ const Value t273827 = g_111774; ({ const Value t273828[] = {made(SHAPE(817), {TX(16352), TX(16353), listed({({ const Value t273829[] = {TX(16354), listed({TX(3910)})}; call(G.go_5710, undefined, t273829, uint32_t(2)); }), ({ const Value t273830[] = {TX(16355), listed({TX(3910)})}; call(G.go_5710, undefined, t273830, uint32_t(2)); })})})}; invoke(t273827, NM(2), SITE(182274), t273828, uint32_t(1)); }); });
}
return made(SHAPE(2771), {TX(3897), get(q2_111772, NM(65), SITE(182275)), get(q2_111772, NM(293), SITE(182276)), ({ const Value t273832 = glue({get(q2_111772, NM(39), SITE(182277)), TX(235), ({ const Value t273831[] = {q2_111772, s2_111770}; call(G.paid_5714, undefined, t273831, uint32_t(2)); })}); invoke(t273832, NM(652), SITE(182278), nullptr, uint32_t(0)); }), listed({listed({TX(16356), (truthy(get(q2_111772, NM(2194), SITE(182280))) ? ({ const Value t273833[] = {get(q2_111772, NM(2194), SITE(182279))}; call(G.money_5452, undefined, t273833, uint32_t(1)); }) : TX(241))}), listed({TX(3929), ({ const Value t273834[] = {get(s2_111770, NM(2064), SITE(182281))}; call(G.money_5452, undefined, t273834, uint32_t(1)); })})}), g_111774});
}
// function 170837
Value w20450(const Call& c) { Globals& G = *now_; (void)c;   const double L5_112306 = num(c.fn->held_()[0]); const Value c2_112304 = c.fn->held_()[1];  Value p2_112310 = c[0]; 
(void)({ const Value t275742 = p2_112310; ({ const Value t275743[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_112306))})}), TX(3988), Value(0.014)}; invoke(t275742, NM(204), SITE(184396), t275743, uint32_t(3)); }); });
(void)({ const Value t275744 = p2_112310; ({ const Value t275745[] = {Value(0.0), Value(((-L5_112306) - 0.12)), G.lamp3_1947}; invoke(t275744, NM(419), SITE(184397), t275745, uint32_t(3)); }); });
if (!equal(get(get(c2_112304, NM(78), SITE(184398)), NM(1653), SITE(184399)), Value(false))) {
(void)({ const Value t275746 = p2_112310; ({ const Value t275747[] = {Value(0.0), Value(((-L5_112306) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t275746, NM(240), SITE(184400), t275747, uint32_t(5)); }); });
}
return undefined;
}
// cat 170871
Value w20458(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7978;
}
// function 171247
Value w20488(const Call& c) { (void)c;     Value c2_112458 = c[0]; 
Value w_112459 = get(get(c2_112458, NM(1600), SITE(184761)), NM(367), SITE(184762));
(void)({ const Value t276155 = get(c2_112458, NM(1600), SITE(184763)); ({ Arr* t276156 = array(3); t276156->push(get(c2_112458, NM(7), SITE(184764))); t276156->push(made(SHAPE(2837), {({ const Value t276157 = get(get(c2_112458, NM(78), SITE(184765)), NM(0), SITE(184766)); truthy(t276157) ? t276157 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_112458, NM(78), SITE(184767)), NM(362), SITE(184768))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t276156, w_112459); const Value t276156r = invoke(t276155, NM(2129), SITE(184769), t276156->a, uint32_t(t276156->n)); keep(t276156); t276156r; }); });
const Value t276158 = listOf(w_112459); Value a2_112460 = element(t276158, 0.0); Value b_112461 = element(t276158, 1.0); Value W9_112462 = element(t276158, 2.0); Value H6_112463 = element(t276158, 3.0); double u_112464 = (Jmod(num(get(c2_112458, NM(153), SITE(184770))), 9.0) / 7.0);
if (truthy(get(get(c2_112458, NM(78), SITE(184771)), NM(4247), SITE(184772)))) {
{
(void)({ const Value t276159 = TX(16787); set(get(c2_112458, NM(7), SITE(184773)), NM(27), t276159, SITE(184774)); t276159; });
(void)({ const Value t276160 = get(c2_112458, NM(7), SITE(184775)); ({ const Value t276161[] = {add(a2_112460, Value(3.0)), add(b_112461, Value(3.0)), Value((num(W9_112462) - 6.0)), Value(17.0)}; invoke(t276160, NM(46), SITE(184776), t276161, uint32_t(4)); }); });
(void)({ const Value t276162 = get(c2_112458, NM(254), SITE(184777)); ({ const Value t276163[] = {add(a2_112460, Value((num(W9_112462) / 2.0))), add(b_112461, Value(15.0)), Value(function(w20489, "", 1, {c2_112458}, 2))}; invoke(t276162, NM(54), SITE(184778), t276163, uint32_t(3)); }); });
}
}
if ((u_112464 < 1.0)) {
{
(void)({ const Value t276164 = TX(16788); set(get(c2_112458, NM(7), SITE(184779)), NM(27), t276164, SITE(184780)); t276164; });
(void)({ const Value t276165 = get(c2_112458, NM(7), SITE(184781)); ({ const Value t276166[] = {({ Value t276167 = add(a2_112460, Value(6.0)); add(t276167, Value(((num(W9_112462) - 12.0) * u_112464))); }), add(b_112461, Value(22.0)), Value(1.4), Value((num(H6_112463) - 36.0))}; invoke(t276165, NM(46), SITE(184782), t276166, uint32_t(4)); }); });
}
}
return undefined;
}
// lift 171468
Value w20555(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5837;
}
// block5 172318
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value p_112807 = c[0]; Value c2_112808 = c[1]; Value x_112809 = c[2]; Value hook_112810 = c[3]; Value t277023 = c[4]; if (t277023.undef()) t277023 = Value(0.0); Value a2_112811 = t277023; Value t277024 = c[5]; if (t277024.undef()) t277024 = Value(0.0); Value t_112812 = t277024; Value t277025 = c[6]; if (t277025.undef()) t277025 = Value(0.0); Value pull2_112813 = t277025; Value t277026 = c[7]; if (t277026.undef()) t277026 = Value(1.0); Value side8_112814 = t277026; 
return ({ const Value t277027 = p_112807; ({ const Value t277028[] = {({ const Value t277029 = c2_112808; ({ const Value t277030[] = {x_112809}; invoke(t277029, NM(114), SITE(185435), t277030, uint32_t(1)); }); }), Value(({ Value t277032 = get(get(c2_112808, NM(570), SITE(185436)), NM(8), SITE(185437)); (num(t277032) - ({ double t277031 = G.BEAM2_5809; (t277031 * num(get(get(c2_112808, NM(570), SITE(185438)), NM(164), SITE(185439)))); })); })), Value(function(w20656, "", 1, {hook_112810, a2_112811, t_112812, pull2_112813, side8_112814}, 2))}; invoke(t277027, NM(54), SITE(185440), t277028, uint32_t(3)); }); });
}
// S20 175324
Value w21081(const Call& c) { Globals& G = *now_; (void)c;     Value t_113805 = c[0]; Value a2_113806 = c[1]; Value b_113807 = c[2]; 
return ({ const Value t279730[] = {Value(({ double t279731 = (num(t_113805) - num(a2_113806)); (t279731 / (num(b_113807) - num(a2_113806))); }))}; call(G.ease5_1882, undefined, t279730, uint32_t(1)); });
}
// function 176249
Value w21130(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113930 = c.fn->held_()[0]; const bool run9_113933 = truthy(c.fn->held_()[1]);  Value p2_113936 = c[0]; 
(void)({ const Value t279882 = p2_113936; ({ const Value t279883[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t279882, NM(341), SITE(187386), t279883, uint32_t(3)); }); });
(void)({ const Value t279884[] = {p2_113936, made(SHAPE(2890), {t_113930, Value(run9_113933), Value(less(t_113930, Value(6.9), 1))})}; call(G.mouse_1939, undefined, t279884, uint32_t(2)); });
return undefined;
}
// at 176296
Value w21138(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_113960 = c.fn->held_()[0]; const Value w_113959 = c.fn->held_()[1]; const double a2_113957 = num(c.fn->held_()[2]); const Value t2_113963 = c.fn->held_()[3]; const Value t1_113962 = c.fn->held_()[4]; const Value t3_113964 = c.fn->held_()[5]; const Value b_113958 = c.fn->held_()[6]; const Value P15_113955 = c.fn->held_()[7];  Value t_113965 = c[0]; 
if (less(t_113965, t0_113960, 0)) {
return made(SHAPE(2857), {({ const Value t279969 = w_113959; ({ const Value t279970[] = {t_113965}; invoke(t279969, NM(54), SITE(187458), t279970, uint32_t(1)); }); }), listed({Value(function(w21139, "", 1, {Value(a2_113957)}, 2))})});
}
Value u_113966 = (less(t_113965, t2_113963, 0) ? ({ const Value t279971[] = {t_113965, t0_113960, t1_113962}; call(G.S23_6023, undefined, t279971, uint32_t(3)); }) : Value((1.0 - num(({ const Value t279972[] = {t_113965, t2_113963, t3_113964}; call(G.S23_6023, undefined, t279972, uint32_t(3)); }))))); Value x_113967 = ({ const Value t279973[] = {Value((a2_113957 - 0.2)), b_113958, u_113966}; call(G.mix28_6020, undefined, t279973, uint32_t(3)); }); bool up6_113968 = less(t_113965, add(t3_113964, Value(0.8)), 1);
if (up6_113968) {
return made(SHAPE(2857), {({ double t279974 = ((num(t_113965) - num(t3_113964)) - 0.8); f5930(Value(t279974), TX(3121), listed({listed({Value(0.0), Value((a2_113957 - 0.3)), TX(70), made(SHAPE(260), {Value((-1.0))})}), listed({Value((std::fabs(((a2_113957 - 0.3) - num(get(P15_113955, NM(485), SITE(187459))))) / 1.15)), get(P15_113955, NM(485), SITE(187460)), TX(70), made(SHAPE(260), {Value(1.0)})})}), undefined); }), listed({Value(function(w21141, "", 1, {Value(a2_113957)}, 2))})});
}
return made(SHAPE(2893), {made(SHAPE(2894), {TX(3121), Value((num(x_113967) - 0.15)), Value(0.0), TX(16797), t_113965, Value((-1.0)), Value(1.0), TX(7206)}), listed({Value(function(w21143, "", 1, {x_113967}, 2))})});
}
// at 176436
Value w21184(const Call& c) { (void)c;   const Value t1_114093 = c.fn->held_()[0]; const Value k_114090 = c.fn->held_()[1]; const Value k2_114094 = c.fn->held_()[2]; const Value h4_114091 = c.fn->held_()[3]; const Value r_114087 = c.fn->held_()[4]; const Value G21_114086 = c.fn->held_()[5]; const Value c2_114084 = c.fn->held_()[6];  Value t_114096 = c[0]; 
Value m3_114097 = (less(t_114096, t1_114093, 0) ? ({ const Value t280291 = k_114090; ({ const Value t280292[] = {t_114096}; invoke(t280291, NM(54), SITE(187727), t280292, uint32_t(1)); }); }) : ({ const Value t280293 = k2_114094; ({ const Value t280294[] = {t_114096}; invoke(t280293, NM(54), SITE(187728), t280294, uint32_t(1)); }); })); Value hold4_114098 = ({ const Value t280295 = m3_114097; !truthy(t280295) ? t280295 : m3_114097; });
if (truthy(({ const Value t280297 = m3_114097; !truthy(t280297) ? t280297 : Value(({ Value t280296 = get(m3_114097, NM(142), SITE(187729)); !equal(t280296, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t280298 = 1.0; set(m3_114097, NM(710), Value(t280298), SITE(187730)); t280298; });
(void)({ const Value t280299 = made(SHAPE(682), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_114097, NM(832), t280299, SITE(187731)); t280299; });
}
}
return made(SHAPE(2907), {({ const Value t280300 = h4_114091; ({ const Value t280301[] = {t_114096}; invoke(t280300, NM(54), SITE(187732), t280301, uint32_t(1)); }); }), listed({m3_114097}), (truthy(m3_114097) ? listed({Value(function(w21185, "", 1, {m3_114097, r_114087, G21_114086, c2_114084}, 2))}) : Value(array()))});
}
// tick 177241
Value w21319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t281304 = c[0]; if (t281304.undef()) t281304 = Value(array()); Value alive2_114447 = t281304; 
Value c2_114448 = get(self, NM(2164), SITE(188599));
if (!truthy(c2_114448)) {
{
(void)({ const Value t281305 = get(self, NM(1470), SITE(188600)); invoke(t281305, NM(199), SITE(188601), nullptr, uint32_t(0)); });
(void)({ const Value t281306 = Value(object()); set(self, NM(1554), t281306, SITE(188602)); t281306; });
return undefined;
}
}
if (equal(({ Value t281308; t281308 = ({ const Value t281309 = get(self, NM(2165), SITE(188603)); if (t281309.none()) goto L281307; get(t281309, NM(3920), SITE(188604)); }); L281307: t281308; }), c2_114448)) {
(void)({ const Value t281310 = get(get(self, NM(2165), SITE(188605)), NM(828), SITE(188606)); ({ const Value t281311[] = {Value(({ Value t281312 = get(self, NM(828), SITE(188607)); (num(t281312) * num(get(self, NM(4001), SITE(188608)))); })), get(c2_114448, NM(3911), SITE(188609)), Value((less(get(self, NM(4001), SITE(188610)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t281310, NM(3913), SITE(188611), t281311, uint32_t(3)); }); });
}
(void)({ const Value t281313 = get(c2_114448, NM(3911), SITE(188612)); set(self, NM(1000), t281313, SITE(188613)); t281313; });
if (truthy(({ const Value t281314 = get(get(self, NM(1470), SITE(188614)), NM(198), SITE(188615)); !truthy(t281314) ? t281314 : Value(!truthy(get(self, NM(2275), SITE(188616)))); }))) {
(void)({ const Value t281316 = ({ const Value t281315[] = {Value(function(w21320, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2514), SITE(188617)), undefined, t281315, uint32_t(2)); }); set(self, NM(2275), t281316, SITE(188618)); t281316; });
}
for (Walk t281317(({ Arr* t281318 = array(1); spread(t281318, get(self, NM(1470), SITE(188619))); Value{t281318}; })); t281317.next();) { Value v_114449 = t281317.now();
{
if (truthy(get(v_114449, NM(1097), SITE(188620)))) {
{
(void)({ const Value t281319 = get(self, NM(1470), SITE(188621)); ({ const Value t281320[] = {v_114449}; invoke(t281319, NM(537), SITE(188622), t281320, uint32_t(1)); }); });
continue;
}
}
Value own9_114450 = get(get(v_114449, NM(143), SITE(188623)), NM(1125), SITE(188624)); Value a2_114451 = get(c2_114448, NM(3911), SITE(188625));
if (truthy(({ const Value t281323 = own9_114450; !truthy(t281323) ? t281323 : Value(!truthy(({ const Value t281321 = alive2_114447; ({ const Value t281322[] = {own9_114450}; invoke(t281321, NM(306), SITE(188626), t281322, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t281325 = ({ const Value t281324 = get(own9_114450, NM(4293), SITE(188627)); truthy(t281324) ? t281324 : get(v_114449, NM(76), SITE(188628)); }); truthy(t281325) ? t281325 : Value(less(get(v_114449, NM(131), SITE(188629)), a2_114451, 1)); }))) {
(void)({ const Value t281326 = self; ({ const Value t281327[] = {v_114449, Value((truthy(get(own9_114450, NM(4293), SITE(188630))) ? 0.05 : 0.12))}; invoke(t281326, NM(1084), SITE(188631), t281327, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t281328 = get(v_114449, NM(131), SITE(188632)); less(t281328, add(a2_114451, Value(0.02)), 1); }) && ({ double t281331 = std::fabs(num(({ const Value t281329 = self; ({ const Value t281330[] = {v_114449}; invoke(t281329, NM(1264), SITE(188633), t281330, uint32_t(1)); }); }))); (t281331 > G.LATE5_6052); }))) {
{
(void)({ const Value t281332 = null; set(get(v_114449, NM(1022), SITE(188634)), NM(3941), t281332, SITE(188635)); t281332; });
{ try {
(void)({ const Value t281334 = get(v_114449, NM(1022), SITE(188636)); invoke(t281334, NM(1112), SITE(188637), nullptr, uint32_t(0)); });
(void)({ const Value t281335 = get(v_114449, NM(266), SITE(188638)); invoke(t281335, NM(3811), SITE(188639), nullptr, uint32_t(0)); });
}
 catch (Thrown& t281333) { (void)t281333; 
} }
(void)({ const Value t281336 = self; ({ const Value t281337[] = {c2_114448, v_114449}; invoke(t281336, NM(1249), SITE(188640), t281337, uint32_t(2)); }); });
}
}
if (truthy(get(v_114449, NM(76), SITE(188641)))) {
{
double e_114452 = ({ double t281342 = ({ Value t281341 = ({ const Value t281338 = v_114449; invoke(t281338, NM(76), SITE(188642), nullptr, uint32_t(0)); }); (num(t281341) - num(({ const Value t281340 = ({ const Value t281339 = get(c2_114448, NM(4291), SITE(188643)); truthy(t281339) ? t281339 : get(c2_114448, NM(4292), SITE(188644)); }); truthy(t281340) ? t281340 : Value(0.0); }))); }); (t281342 - (num(get(v_114449, NM(581), SITE(188645))) / 2.0)); });
if ((e_114452 < 0.05)) {
{
Value s2_114453 = add(a2_114451, Value(Jmax(0.0, e_114452)));
(void)({ const Value t281343 = get(get(v_114449, NM(266), SITE(188646)), NM(828), SITE(188647)); ({ const Value t281344[] = {a2_114451}; invoke(t281343, NM(3912), SITE(188648), t281344, uint32_t(1)); }); });
(void)({ const Value t281345 = get(get(v_114449, NM(266), SITE(188649)), NM(828), SITE(188650)); ({ const Value t281346[] = {get(v_114449, NM(513), SITE(188651)), a2_114451}; invoke(t281345, NM(3936), SITE(188652), t281346, uint32_t(2)); }); });
(void)({ const Value t281347 = get(get(v_114449, NM(266), SITE(188653)), NM(828), SITE(188654)); ({ const Value t281348[] = {get(v_114449, NM(513), SITE(188655)), s2_114453}; invoke(t281347, NM(3936), SITE(188656), t281348, uint32_t(2)); }); });
(void)({ const Value t281349 = get(get(v_114449, NM(266), SITE(188657)), NM(828), SITE(188658)); ({ const Value t281350[] = {Value(0.0), add(s2_114453, get(v_114449, NM(581), SITE(188659)))}; invoke(t281349, NM(3937), SITE(188660), t281350, uint32_t(2)); }); });
{ try {
(void)({ const Value t281352 = get(v_114449, NM(1022), SITE(188661)); ({ const Value t281353[] = {add(add(s2_114453, get(v_114449, NM(581), SITE(188662))), Value(0.02))}; invoke(t281352, NM(1112), SITE(188663), t281353, uint32_t(1)); }); });
}
 catch (Thrown& t281351) { (void)t281351; 
} }
(void)({ const Value t281354 = get(self, NM(1470), SITE(188664)); ({ const Value t281355[] = {v_114449}; invoke(t281354, NM(537), SITE(188665), t281355, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 177645
Value w21379(const Call& c) { (void)c;      
return Value(0.02);
}
// function 177920
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p3_114784 = c[0]; 
return ({ const Value t282616[] = {p3_114784}; call(G.brick_1948, undefined, t282616, uint32_t(1)); });
}
// constructor 177983
Value w21436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_114805 = c[0]; 
(void)({ const Value t282655 = app_114805; set(self, NM(3778), t282655, SITE(189975)); t282655; });
Value box11_114806 = ({ const Value t282658 = ({ const Value t282656 = global(NM(5), SITE(189976)); ({ const Value t282657[] = {TX(14296)}; invoke(t282656, NM(41), SITE(189977), t282657, uint32_t(1)); }); }); set(self, NM(113), t282658, SITE(189978)); t282658; });
(void)({ const Value t282659 = TX(17313); set(box11_114806, NM(2522), t282659, SITE(189979)); t282659; });
(void)({ const Value t282660 = TX(17314); set(box11_114806, NM(83), t282660, SITE(189980)); t282660; });
(void)({ const Value t282663 = ({ const Value t282661 = box11_114806; ({ const Value t282662[] = {TX(14183)}; invoke(t282661, NM(2542), SITE(189981), t282662, uint32_t(1)); }); }); set(self, NM(4311), t282663, SITE(189982)); t282663; });
(void)({ const Value t282666 = ({ const Value t282664 = box11_114806; ({ const Value t282665[] = {TX(1883)}; invoke(t282664, NM(2542), SITE(189983), t282665, uint32_t(1)); }); }); set(self, NM(2286), t282666, SITE(189984)); t282666; });
(void)({ const Value t282669 = ({ const Value t282667 = box11_114806; ({ const Value t282668[] = {TX(19)}; invoke(t282667, NM(2542), SITE(189985), t282668, uint32_t(1)); }); }); set(self, NM(160), t282669, SITE(189986)); t282669; });
Value snd_114807 = ({ const Value t282671 = ({ const Value t282670[] = {get(app_114805, NM(561), SITE(189987))}; construct(G.ShopSound_6060, t282670, uint32_t(1)); }); set(self, NM(1075), t282671, SITE(189988)); t282671; });
(void)({ const Value t282673 = ({ const Value t282672[] = {get(self, NM(160), SITE(189989)), made(SHAPE(2946), {Value(function(w21437, "load", 0, {app_114805}, 2)), Value(function(w21438, "save", 1, {app_114805}, 2)), Value(function(w21439, "engineOf", 1, {}, 2)), Value(function(w21440, "sound", 0, {snd_114807}, 2)), Value(function(w21441, "hold", 0, {snd_114807}, 2)), Value(function(w21442, "tick", 1, {snd_114807}, 2))})}; construct(G.Shop_6073, t282672, uint32_t(2)); }); set(self, NM(388), t282673, SITE(189990)); t282673; });
(void)({ Value t282675; t282675 = ({ const Value t282677 = ({ const Value t282676 = get(global(NM(728), SITE(189991)), NM(5), SITE(189992)); if (t282676.none()) goto L282674; get(t282676, NM(4312), SITE(189993)); }); if (t282677.none()) goto L282674; const Value t282678 = get(t282677, NM(2528), SITE(189994)); if (t282678.none()) goto L282674; ({ const Value t282679[] = {TX(17315), Value(function(w21443, "", 0, {self}, 2))}; call(t282678, t282677, t282679, uint32_t(2)); }); }); L282674: t282675; });
(void)({ Value t282681 = get(self, NM(388), SITE(189995)); ({ const Value t282680 = Value(function(w21444, "", 1, {app_114805, self}, 2)); set(t282681, NM(2725), t282680, SITE(189996)); t282680; }); });
(void)({ Value t282683 = get(get(self, NM(388), SITE(189997)), NM(2378), SITE(189998)); ({ const Value t282682 = Value(function(w21445, "", 0, {app_114805}, 2)); set(t282683, NM(2298), t282682, SITE(189999)); t282682; }); });
(void)({ const Value t282684 = get(self, NM(4311), SITE(190000)); ({ const Value t282685[] = {TX(4678), Value(function(w21446, "", 1, {self}, 2))}; invoke(t282684, NM(2528), SITE(190001), t282685, uint32_t(2)); }); });
return self;
}
// function 177993
Value w21443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t282700 = get(self, NM(388), SITE(190010)); ({ const Value t282699 = Value(object()); set(t282700, NM(4140), t282699, SITE(190011)); t282699; }); });
return undefined;
}
// function 178030
Value w21451(const Call& c) { (void)c;   const Value c2_114822 = c.fn->held_()[0];  Value q2_114828 = c[0]; 
return Value(({ Value t282786 = get(q2_114828, NM(141), SITE(190100)); equal(t282786, get(c2_114822, NM(141), SITE(190101))); }));
}
// puff2 178474
Value w21536(const Call& c) { (void)c;     Value x_115035 = c[0]; Value X_115036 = c[1]; Value Y_115037 = c[2]; Value r_115038 = c[3]; Value col_115039 = c[4]; Value a2_115040 = c[5]; 
Value G21_115041 = ({ const Value t283203 = x_115035; ({ const Value t283204[] = {X_115036, Y_115037, Value(0.0), X_115036, Y_115037, Value(Jmax(1.0, num(r_115038)))}; invoke(t283203, NM(44), SITE(190488), t283204, uint32_t(6)); }); });
(void)({ const Value t283205 = G21_115041; ({ const Value t283206[] = {Value(0.0), glue({TX(94), element(col_115039, 0.0), TX(1), element(col_115039, 1.0), TX(1), element(col_115039, 2.0), TX(1), a2_115040, TX(22)})}; invoke(t283205, NM(45), SITE(190489), t283206, uint32_t(2)); }); });
(void)({ const Value t283207 = G21_115041; ({ const Value t283208[] = {Value(1.0), glue({TX(94), element(col_115039, 0.0), TX(1), element(col_115039, 1.0), TX(1), element(col_115039, 2.0), TX(1731)})}; invoke(t283207, NM(45), SITE(190490), t283208, uint32_t(2)); }); });
(void)({ const Value t283209 = G21_115041; set(x_115035, NM(27), t283209, SITE(190491)); t283209; });
(void)({ const Value t283210 = x_115035; ({ const Value t283211[] = {Value((num(X_115036) - num(r_115038))), Value((num(Y_115037) - num(r_115038))), Value((2.0 * num(r_115038))), Value((2.0 * num(r_115038)))}; invoke(t283210, NM(46), SITE(190492), t283211, uint32_t(4)); }); });
return undefined;
}
// walkRound 178880
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115161 = c[0]; Value id_115162 = c[1]; 
Value l_115163 = ({ const Value t283641 = get(s2_115161, NM(1274), SITE(190835)); ({ const Value t283642[] = {Value(function(w21592, "", 1, {id_115162}, 2))}; invoke(t283641, NM(381), SITE(190836), t283642, uint32_t(1)); }); });
return (truthy(l_115163) ? made(SHAPE(1064), {TX(91), ({ const Value t283643[] = {s2_115161, l_115163, G.coatOf2_5542}; call(G.dataOf_6102, undefined, t283643, uint32_t(3)); })}) : null);
}
// function 179196
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value p2_115377 = c[0]; 
(void)({ const Value t284061 = p2_115377; ({ const Value t284062[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t284061, NM(341), SITE(191011), t284062, uint32_t(4)); }); });
(void)({ const Value t284063[] = {p2_115377}; call(G.tractor_6154, undefined, t284063, uint32_t(1)); });
return undefined;
}
// function 179641
Value w21699(const Call& c) { Globals& G = *now_; (void)c;   Box* was_115642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_115644 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_115636 = c.fn->held_()[2]; const Value len3_115643 = c.fn->held_()[3]; Box* tip2_115645 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_115648 = c[0]; Value i_115649 = c[1]; 
if (!truthy(q2_115648)) {
{
(void)(was_115642->v = null);
return undefined;
}
}
if (truthy(({ const bool t284747 = less(left_115644->v, Value(0.0), 2); !t284747 ? Value(t284747) : i_115649; }))) {
return undefined;
}
if (!truthy(was_115642->v)) {
(void)({ const Value t284748 = get(p_115636, NM(7), SITE(191435)); ({ Arr* t284749 = array(1); spread(t284749, q2_115648); const Value t284749r = invoke(t284748, NM(187), SITE(191436), t284749->a, uint32_t(t284749->n)); keep(t284749); t284749r; }); });
} else {
{
double v_115650 = Jmin(1.0, ({ Value t284751 = left_115644->v; (num(t284751) / num(({ const Value t284750 = element(len3_115643, i_115649); truthy(t284750) ? t284750 : Value(1e-9); }))); })); Value e_115651 = listed({({ const Value t284752[] = {element(was_115642->v, 0.0), element(q2_115648, 0.0), Value(v_115650)}; call(G.mix35_6192, undefined, t284752, uint32_t(3)); }), ({ const Value t284753[] = {element(was_115642->v, 1.0), element(q2_115648, 1.0), Value(v_115650)}; call(G.mix35_6192, undefined, t284753, uint32_t(3)); })});
(void)({ const Value t284754 = get(p_115636, NM(7), SITE(191437)); ({ Arr* t284755 = array(1); spread(t284755, e_115651); const Value t284755r = invoke(t284754, NM(186), SITE(191438), t284755->a, uint32_t(t284755->n)); keep(t284755); t284755r; }); });
(void)(left_115644->v = Value(({ Value t284756 = left_115644->v; (num(t284756) - num(element(len3_115643, i_115649))); })));
(void)(tip2_115645->v = e_115651);
}
}
(void)(was_115642->v = q2_115648);
return undefined;
}
// settle 179895
Value w21727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t285091 = ({ const Value t285090 = self; invoke(t285090, NM(573), SITE(191749), nullptr, uint32_t(0)); }); set(self, NM(1455), t285091, SITE(191750)); t285091; });
(void)({ const double t285092 = 1.0; set(get(self, NM(745), SITE(191751)), NM(787), Value(t285092), SITE(191752)); t285092; });
for (Walk t285093(listed({TX(3308), TX(3306), TX(3307)})); t285093.next();) { Value k_115708 = t285093.now();
(void)({ Value t285095 = get(self, NM(3878), SITE(191754)); ({ const double t285094 = (equal(k_115708, get(self, NM(132), SITE(191753))) ? 1.0 : 0.0); put(t285095, k_115708, Value(t285094)); t285094; }); });
}
(void)({ const Value t285096 = self; ({ const Value t285097[] = {Value(true)}; invoke(t285096, NM(4325), SITE(191755), t285097, uint32_t(1)); }); });
return undefined;
}
// function 180414
Value w21775(const Call& c) { Globals& G = *now_; (void)c;   const Value e_116046 = c.fn->held_()[0];  Value p2_116048 = c[0]; 
return ({ const Value t285932[] = {p2_116048, made(SHAPE(2984), {Value(less(e_116046, Value(0.008), 0)), (less(e_116046, Value(0.008), 0) ? TX(17667) : TX(17405))})}; call(G.tractor_6154, undefined, t285932, uint32_t(2)); });
}
// text 180784
Value w21840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116247 = c[0]; Value s2_116248 = c[1]; Value a2_116249 = c[2]; Value b_116250 = c[3]; Value size2_116251 = c[4]; Value w_116252 = c[5]; Value col_116253 = c[6]; Value t286342 = c[7]; if (t286342.undef()) t286342 = Value(600.0); Value bold_116254 = t286342; 
Value x_116255 = get(p_116247, NM(7), SITE(192825));
(void)({ const Value t286343 = glue({bold_116254, TX(7340)}); set(x_116255, NM(26), t286343, SITE(192826)); t286343; });
double wide4_116256 = ((num(get(({ const Value t286344 = x_116255; ({ const Value t286345[] = {s2_116248}; invoke(t286344, NM(28), SITE(192827), t286345, uint32_t(1)); }); }), NM(29), SITE(192828))) / 20.0) * num(size2_116251));
(void)({ const Value t286346 = p_116247; ({ const Value t286347[] = {s2_116248, a2_116249, b_116250, (less(Value(wide4_116256), w_116252, 1) ? Value(((num(size2_116251) * num(w_116252)) / wide4_116256)) : size2_116251), col_116253, TX(11), bold_116254}; invoke(t286346, NM(153), SITE(192829), t286347, uint32_t(7)); }); });
return undefined;
}
// back 181737
Value w21964(const Call& c) { (void)c;     Value p_116819 = c[0]; 
(void)({ const Value t287772 = p_116819; ({ const Value t287773[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4434)}; invoke(t287772, NM(158), SITE(193657), t287773, uint32_t(5)); }); });
return undefined;
}
// function 182252
Value w22052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117039 = c[0]; 
(void)({ const Value t288335 = p2_117039; ({ const Value t288336[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t288335, NM(341), SITE(193895), t288336, uint32_t(4)); }); });
(void)({ const Value t288337 = p2_117039; ({ const Value t288338[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17093), G.INK21_6263, Value(0.003), Value(0.003)}; invoke(t288337, NM(158), SITE(193896), t288338, uint32_t(8)); }); });
(void)({ const Value t288339 = p2_117039; ({ const Value t288340[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4390), G.INK21_6263, Value(0.003), Value(0.003)}; invoke(t288339, NM(158), SITE(193897), t288340, uint32_t(8)); }); });
(void)({ const Value t288341 = p2_117039; ({ const Value t288342[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17951), Value(0.0)}; invoke(t288341, NM(158), SITE(193898), t288342, uint32_t(6)); }); });
{ double i_117040 = 0.0;
for (; (i_117040 < 5.0); (i_117040 = (i_117040 + 1.0))) {
(void)({ const Value t288344 = p2_117039; ({ const Value t288345[] = {Value((0.12 + (0.05 * num(({ const Value t288346[] = {Value(1.0), Value(i_117040)}; call(G.hash_264, undefined, t288346, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t288347[] = {Value(2.0), Value(i_117040)}; call(G.hash_264, undefined, t288347, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4386), Value(0.0)}; invoke(t288344, NM(158), SITE(193899), t288345, uint32_t(6)); }); });
} }
return undefined;
}
// function 182545
Value w22104(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117164 = c[0]; 
(void)({ const Value t288768 = p2_117164; ({ const Value t288769[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7390), G.INK21_6263, Value(0.01)}; invoke(t288768, NM(158), SITE(194039), t288769, uint32_t(7)); }); });
{ Box* i_117165 = box(Value(0.0));
for (bool t288770 = false;; t288770 = true) { if (t288770) { i_117165 = box(i_117165->v); (i_117165->v = Value((num(i_117165->v) + 1.0)));
 } if (!less(i_117165->v, Value(7.0), 0)) break;
(void)({ const Value t288771 = p2_117164; ({ const Value t288772[] = {Value((0.14 + (num(i_117165->v) * 0.16))), Value(0.16), Value(function(w22105, "", 1, {Value(reinterpret_cast<uint64_t>(i_117165), 0)}, 2)), Value(0.0)}; invoke(t288771, NM(419), SITE(194040), t288772, uint32_t(4)); }); });
} }
return undefined;
}
// clockface 183181
Value w22176(const Call& c) { Globals& G = *now_; (void)c;     Value p_117417 = c[0]; Value a2_117418 = c[1]; Value b_117419 = c[2]; Value r_117420 = c[3]; Value hr_117421 = c[4]; Value mn_117422 = c[5]; Value t289304 = c[6]; if (t289304.undef()) t289304 = Value(object()); Value o_117423 = t289304; 
(void)({ const Value t289305 = p_117417; ({ const Value t289306[] = {a2_117418, b_117419, r_117420, ({ const Value t289307 = get(o_117423, NM(227), SITE(194358)); truthy(t289307) ? t289307 : TX(5866); })}; invoke(t289305, NM(143), SITE(194359), t289306, uint32_t(4)); }); });
(void)({ const Value t289308 = p_117417; ({ const Value t289309[] = {a2_117418, b_117419, Value((num(r_117420) * 0.87)), TX(18110)}; invoke(t289308, NM(143), SITE(194360), t289309, uint32_t(4)); }); });
{ double i_117425 = 0.0;
for (; (i_117425 < 12.0); (i_117425 = (i_117425 + 1.0))) {
{
double q2_117426 = (({ double t289311 = i_117425; (t289311 * num(G.TAU87_6317)); }) / 12.0); double u_117427 = (truthy(Jmod(i_117425, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t289312 = p_117417; ({ const Value t289313[] = {listed({listed({add(a2_117418, Value(((num(({ const Value t289314[] = {Value(q2_117426)}; call(G.sin11_6321, undefined, t289314, uint32_t(1)); })) * num(r_117420)) * u_117427))), add(b_117419, Value(((num(({ const Value t289315[] = {Value(q2_117426)}; call(G.cos10_6322, undefined, t289315, uint32_t(1)); })) * num(r_117420)) * u_117427)))}), listed({add(a2_117418, Value(((num(({ const Value t289316[] = {Value(q2_117426)}; call(G.sin11_6321, undefined, t289316, uint32_t(1)); })) * num(r_117420)) * 0.8))), add(b_117419, Value(((num(({ const Value t289317[] = {Value(q2_117426)}; call(G.cos10_6322, undefined, t289317, uint32_t(1)); })) * num(r_117420)) * 0.8)))})}), TX(17855), Value((truthy(Jmod(i_117425, 3.0)) ? (num(r_117420) * 0.025) : (num(r_117420) * 0.05)))}; invoke(t289312, NM(204), SITE(194361), t289313, uint32_t(3)); }); });
}
} }

(void)({ double t289320 = (({ double t289319 = ({ double t289318 = Jmod(num(hr_117421), 12.0); (t289318 + (num(mn_117422) / 60.0)); }); (t289319 * num(G.TAU87_6317)); }) / 12.0); f22177(t289320, 0.44, (num(r_117420) * 0.085), undefined, p_117417, a2_117418, r_117420, b_117419); });
(void)({ double t289321 = ((num(mn_117422) * num(G.TAU87_6317)) / 60.0); f22177(t289321, 0.66, (num(r_117420) * 0.06), undefined, p_117417, a2_117418, r_117420, b_117419); });
if (({ Value t289322 = get(o_117423, NM(1901), SITE(194362)); !equal(t289322, ({ 0.0; undefined; })); })) {
(void)({ double t289324 = (({ double t289323 = std::floor(num(get(o_117423, NM(1901), SITE(194363)))); (t289323 * num(G.TAU87_6317)); }) / 60.0); f22177(t289324, 0.7, (num(r_117420) * 0.02), TX(17405), p_117417, a2_117418, r_117420, b_117419); });
}
(void)({ const Value t289325 = p_117417; ({ const Value t289326[] = {a2_117418, b_117419, Value((num(r_117420) * 0.05)), TX(17405), Value(0.0)}; invoke(t289325, NM(143), SITE(194364), t289326, uint32_t(5)); }); });
return undefined;
}
// inside11 183247
Value w22190(const Call& c) { Globals& G = *now_; (void)c;     Value p_117490 = c[0]; Value q2_117491 = c[1]; Value a2_117492 = c[2]; Value dir_117493 = c[3]; Value seats3_117494 = c[4]; Value t289422 = c[5]; if (t289422.undef()) t289422 = Value(object()); Value o_117495 = t289422; 
(void)({ const Value t289423[] = {p_117490, q2_117491, a2_117492, dir_117493, ({ Obj* t289424 = object(2); t289424->put(NM(686), Value(2.0)); copyInto(t289424, o_117495); Value{t289424}; })}; call(G.auto_6277, undefined, t289423, uint32_t(5)); });
Value P15_117496 = ({ const Value t289425[] = {get(q2_117491, NM(141), SITE(194402))}; call(G.panes2_1029, undefined, t289425, uint32_t(1)); });
if (!truthy(P15_117496)) {
return undefined;
}
double x02_117497 = (num(a2_117492) - ((num(dir_117493) * num(({ Value t289428 = get(({ Value t289426 = G.ART_1027; element(t289426, get(q2_117491, NM(141), SITE(194403))); }), NM(703), SITE(194404)); add(t289428, get(({ Value t289427 = G.ART_1027; element(t289427, get(q2_117491, NM(141), SITE(194405))); }), NM(752), SITE(194406))); }))) / 2.0)); Value x_117498 = get(p_117490, NM(7), SITE(194407));
(void)({ const Value t289429 = x_117498; invoke(t289429, NM(35), SITE(194408), nullptr, uint32_t(0)); });
(void)({ const Value t289430 = x_117498; ({ const Value t289431[] = {Value(x02_117497), Value(0.0)}; invoke(t289430, NM(201), SITE(194409), t289431, uint32_t(2)); }); });
(void)({ const Value t289432 = x_117498; ({ const Value t289433[] = {Value((num(dir_117493) * 0.01)), Value(0.01)}; invoke(t289432, NM(176), SITE(194410), t289433, uint32_t(2)); }); });
(void)({ const Value t289434 = x_117498; ({ const Value t289435[] = {get(P15_117496, NM(274), SITE(194411))}; invoke(t289434, NM(317), SITE(194412), t289435, uint32_t(1)); }); });
(void)({ const Value t289436 = x_117498; ({ const Value t289437[] = {Value((num(dir_117493) * 100.0)), Value(100.0)}; invoke(t289436, NM(176), SITE(194413), t289437, uint32_t(2)); }); });
(void)({ const Value t289438 = p_117490; ({ const Value t289439[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_117495, NM(953), SITE(194414))) ? TX(18124) : TX(18125)), Value(0.0)}; invoke(t289438, NM(158), SITE(194415), t289439, uint32_t(6)); }); });
for (Walk t289440(seats3_117494); t289440.next();) { const Value t289441 = listOf(t289440.now()); Value s2_117499 = element(t289441, 0.0); Value who3_117500 = element(t289441, 1.0); Value m3_117501 = element(t289441, 2.0);
(void)({ const Value t289442[] = {p_117490, Value((num(dir_117493) * num(s2_117499))), who3_117500, ({ Obj* t289443 = object(6); copyInto(t289443, ({ const Value t289444[] = {who3_117500}; call(G.LOOK8_6325, undefined, t289444, uint32_t(1)); })); t289443->put(NM(145), dir_117493); t289443->put(NM(341), Value(0.0)); t289443->put(NM(144), TX(1224)); copyInto(t289443, m3_117501); t289443->put(NM(164), Value(0.86)); Value{t289443}; }), ({ const Value t289448 = ({ Value t289446; t289446 = ({ const Value t289447 = m3_117501; if (t289447.none()) goto L289445; get(t289447, NM(8), SITE(194416)); }); L289445: t289446; }); !t289448.none() ? t289448 : Value(0.13); })}; call(G.man2_6273, undefined, t289442, uint32_t(5)); });
}
if (!truthy(get(o_117495, NM(953), SITE(194417)))) {
(void)({ const Value t289449 = p_117490; ({ const Value t289450[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18126), Value(0.0)}; invoke(t289449, NM(158), SITE(194418), t289450, uint32_t(6)); }); });
}
(void)({ const Value t289451 = x_117498; invoke(t289451, NM(40), SITE(194419), nullptr, uint32_t(0)); });
return undefined;
}
// function 183702
Value w22270(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117695 = c.fn->held_()[0];  Value p2_117696 = c[0]; 
return ({ const Value t290097[] = {p2_117696, q2_117695, Value(59.0)}; call(G.under12_6352, undefined, t290097, uint32_t(3)); });
}
// bus 183783
Value w22287(const Call& c) { (void)c;      
return made(SHAPE(1162), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4673), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4673), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4862), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22288, "back", 3, {}, 2)), Value(function(w22292, "live", 3, {}, 2)), Value(function(w22293, "over", 1, {}, 2))});
}
// live 184087
Value w22337(const Call& c) { Globals& G = *now_; (void)c;     Value p_117847 = c[0]; Value t_117848 = c[1]; Value q2_117849 = c[2]; 
(void)({ const Value t290600 = p_117847; ({ const Value t290601[] = {Value(4.1), Value((-0.05)), Value(function(w22338, "", 1, {}, 2))}; invoke(t290600, NM(419), SITE(194931), t290601, uint32_t(3)); }); });
(void)({ const Value t290602 = q2_117849; ({ const Value t290603[] = {p_117847, t_117848, TX(2555), Value(4.1), made(SHAPE(3078), {TX(1285), TX(1043), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t290602, NM(2149), SITE(194932), t290603, uint32_t(6)); }); });
(void)({ const Value t290604 = q2_117849; ({ const Value t290605[] = {p_117847, t_117848, TX(14942), Value(2.0), made(SHAPE(3079), {TX(1300), Value((truthy(get(q2_117849, NM(1090), SITE(194933))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t290604, NM(2149), SITE(194934), t290605, uint32_t(6)); }); });
(void)({ const Value t290606 = q2_117849; ({ const Value t290607[] = {p_117847, t_117848, TX(15599), Value(0.65), made(SHAPE(623), {TX(1113)}), Value((-0.1))}; invoke(t290606, NM(2149), SITE(194935), t290607, uint32_t(6)); }); });
(void)({ const Value t290608 = q2_117849; ({ const Value t290609[] = {p_117847, t_117848, TX(3606), Value(1.3), made(SHAPE(623), {TX(1300)}), Value((-0.14))}; invoke(t290608, NM(2149), SITE(194936), t290609, uint32_t(6)); }); });
(void)({ const Value t290610 = q2_117849; ({ const Value t290611[] = {p_117847, t_117848, TX(15107), Value(2.8), made(SHAPE(1164), {TX(1300), Value(1.0)}), Value((-0.08))}; invoke(t290610, NM(2149), SITE(194937), t290611, uint32_t(6)); }); });
(void)({ const Value t290612 = q2_117849; ({ const Value t290613[] = {p_117847, t_117848, TX(15111), Value(3.35), (truthy(({ const Value t290614 = get(q2_117849, NM(151), SITE(194938)); ({ const Value t290615[] = {TX(3212)}; invoke(t290614, NM(58), SITE(194939), t290615, uint32_t(1)); }); })) ? made(SHAPE(1824), {Value((-1.0)), TX(1285), TX(1043)}) : made(SHAPE(1442), {Value(1.0), TX(69)})), Value((-0.14))}; invoke(t290612, NM(2149), SITE(194940), t290613, uint32_t(6)); }); });
Value held6_117850 = ({ const Value t290616 = get(q2_117849, NM(151), SITE(194941)); ({ const Value t290617[] = {TX(15156)}; invoke(t290616, NM(58), SITE(194942), t290617, uint32_t(1)); }); });
(void)({ const Value t290618 = q2_117849; ({ const Value t290619[] = {p_117847, t_117848, TX(2557), Value(6.25), made(SHAPE(1174), {Value((truthy(({ const bool t290624 = ({ Value t290623 = ({ Value t290621; t290621 = ({ const Value t290622 = get(q2_117849, NM(495), SITE(194943)); if (t290622.none()) goto L290620; get(t290622, NM(2158), SITE(194944)); }); L290620: t290621; }); !equal(t290623, ({ 0.0; undefined; })); }); t290624 ? Value(t290624) : held6_117850; })) ? 1.0 : (-1.0))), (truthy(held6_117850) ? TX(1279) : TX(1300)), Value(1.0)}), Value((-0.1))}; invoke(t290618, NM(2149), SITE(194945), t290619, uint32_t(6)); }); });
(void)({ const Value t290625 = q2_117849; ({ const Value t290626[] = {p_117847, t_117848, TX(2556), Value((truthy(held6_117850) ? 7.15 : 7.35)), made(SHAPE(3080), {Value((-1.0)), (truthy(held6_117850) ? TX(1279) : TX(69)), Value(9.2)}), Value((-0.12))}; invoke(t290625, NM(2149), SITE(194946), t290626, uint32_t(6)); }); });
if (truthy(held6_117850)) {
{
(void)({ const Value t290627 = p_117847; ({ const Value t290628[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1771), G.INK22_6318, Value(0.01)}; invoke(t290627, NM(158), SITE(194947), t290628, uint32_t(7)); }); });
(void)({ const Value t290629 = p_117847; ({ const Value t290630[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1771), G.INK22_6318, Value(0.01)}; invoke(t290629, NM(158), SITE(194948), t290630, uint32_t(7)); }); });
}
}
return undefined;
}
// live 184509
Value w22409(const Call& c) { Globals& G = *now_; (void)c;     Value p_118060 = c[0]; Value t_118061 = c[1]; Value q3_118062 = c[2]; 
double y_118063 = (num(get(q3_118062, NM(221), SITE(195186))) / 2.0); Value no_118064 = (equal(get(q3_118062, NM(1090), SITE(195187)), TX(3520)) ? ({ const Value t291132[] = {({ const Value t291133[] = {q3_118062, t_118061}; call(G.now3_6368, undefined, t291133, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6220, undefined, t291132, uint32_t(3)); }) : Value(0.0)); Value yes_118065 = (equal(get(q3_118062, NM(1090), SITE(195188)), TX(15426)) ? ({ const Value t291134[] = {({ const Value t291135[] = {q3_118062, t_118061}; call(G.now3_6368, undefined, t291135, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6220, undefined, t291134, uint32_t(3)); }) : Value(0.0)); double d_118066 = (0.012 * num(({ const Value t291136[] = {Value((num(t_118061) * 0.9))}; call(G.sin11_6321, undefined, t291136, uint32_t(1)); }))); double x_118067 = (0.3 - (0.05 * num(no_118064))); double e_118068 = (0.56 + (0.06 * num(yes_118065)));
(void)({ const Value t291137 = p_118060; ({ const Value t291138[] = {listed({listed({Value((x_118067 + 0.07)), Value((y_118063 - 0.055))}), listed({Value(e_118068), Value(((y_118063 - 0.05) + d_118066))}), listed({Value(e_118068), Value(((y_118063 - 0.025) + d_118066))}), listed({Value((x_118067 + 0.07)), Value((y_118063 - 0.03))})}), TX(18218), G.INK22_6318, Value(0.002)}; invoke(t291137, NM(254), SITE(195189), t291138, uint32_t(4)); }); });
{ double i_118069 = 1.0;
for (; (i_118069 < 12.0); (i_118069 = (i_118069 + 1.0))) {
(void)({ const Value t291140 = p_118060; ({ const Value t291141[] = {listed({listed({({ const Value t291142[] = {Value((x_118067 + 0.08)), Value(e_118068), Value((i_118069 / 12.0))}; call(G.mix39_6320, undefined, t291142, uint32_t(3)); }), Value((y_118063 - 0.03))}), listed({({ const Value t291143[] = {Value((x_118067 + 0.08)), Value(e_118068), Value((i_118069 / 12.0))}; call(G.mix39_6320, undefined, t291143, uint32_t(3)); }), Value(((y_118063 - 0.036) - (truthy(Jmod(i_118069, 2.0)) ? 0.0 : 0.006)))})}), TX(5634), Value(0.0014)}; invoke(t291140, NM(204), SITE(195190), t291141, uint32_t(3)); }); });
} }
(void)({ const Value t291144 = p_118060; ({ const Value t291145[] = {Value((e_118068 - 0.004)), Value(((y_118063 - 0.062) + d_118066)), Value(0.008), Value(0.042), TX(1771), G.INK22_6318, Value(0.001), Value(0.0014)}; invoke(t291144, NM(158), SITE(195191), t291145, uint32_t(8)); }); });
(void)({ double t291146 = (0.13 - (0.05 * num(no_118064))); f6601(p_118060, TX(4949), Value(t291146), Value((y_118063 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6371, NM(2174), SITE(195192))); });
(void)({ const Value t291147 = p_118060; ({ const Value t291148[] = {Value(x_118067), Value(y_118063), Value(0.092), TX(18426), G.INK22_6318, Value(0.003)}; invoke(t291147, NM(143), SITE(195193), t291148, uint32_t(6)); }); });
(void)({ const Value t291149 = p_118060; ({ const Value t291150[] = {Value(x_118067), Value(y_118063), Value(0.07), TX(18427), TX(18428), Value(0.002)}; invoke(t291149, NM(143), SITE(195194), t291150, uint32_t(6)); }); });
(void)({ const Value t291151 = p_118060; ({ const Value t291152[] = {Value(x_118067), Value(y_118063), Value(0.02), TX(1771), G.INK22_6318, Value(0.002)}; invoke(t291151, NM(143), SITE(195195), t291152, uint32_t(6)); }); });
(void)({ const Value t291153 = p_118060; ({ const Value t291154[] = {listed({listed({Value(x_118067), Value(y_118063)}), listed({Value((x_118067 + (0.05 * num(({ const Value t291155[] = {Value((num(t_118061) * 0.2))}; call(G.cos10_6322, undefined, t291155, uint32_t(1)); }))))), Value((y_118063 + 0.05))})}), TX(1771), Value(0.009)}; invoke(t291153, NM(285), SITE(195196), t291154, uint32_t(3)); }); });
(void)({ const Value t291156 = p_118060; ({ const Value t291157[] = {TX(18429), Value(x_118067), Value((y_118063 - 0.05)), Value(0.03), TX(18138)}; invoke(t291156, NM(153), SITE(195197), t291157, uint32_t(5)); }); });
(void)({ Value t291160 = (truthy(yes_118065) ? TX(4981) : TX(243)); double t291161 = ({ double t291158 = (0.77 + (0.1 * num(no_118064))); (t291158 - (0.03 * num(yes_118065))); }); double t291162 = (((y_118063 - 0.05) + d_118066) - (0.04 * num(no_118064))); double t291163 = ((-0.05) + (0.1 * num(no_118064))); f6601(p_118060, t291160, Value(t291161), Value(t291162), Value(t291163), 1.05, ({ Obj* t291159 = object(2); copyInto(t291159, get(G.CUFF_6371, NM(2259), SITE(195198))); t291159->put(NM(145), Value((-1.0))); Value{t291159}; })); });
return undefined;
}
// back 184522
Value w22411(const Call& c) { Globals& G = *now_; (void)c;     Value p_118071 = c[0]; Value w_118072 = c[1]; Value h4_118073 = c[2]; 
(void)({ const Value t291164[] = {p_118071, w_118072, h4_118073, made(SHAPE(3100), {Value(0.34), listed({TX(18430), TX(18431)}), listed({TX(18432), TX(18433)}), TX(18434), TX(18435), Value(0.0), Value(16.0)})}; call(G.FAR13_6370, undefined, t291164, uint32_t(4)); });
(void)({ const Value t291165[] = {p_118071, w_118072, TX(18361), Value((num(h4_118073) * 0.3))}; call(G.tarmac2_6284, undefined, t291165, uint32_t(4)); });
(void)({ const Value t291166 = p_118071; ({ const Value t291167[] = {Value((-0.1)), Value((-0.12)), add(w_118072, Value(0.2)), Value(0.05), TX(18436), Value(0.0)}; invoke(t291166, NM(158), SITE(195199), t291167, uint32_t(6)); }); });
return undefined;
}
// function 184602
Value w22427(const Call& c) { Globals& G = *now_; (void)c;     Value p_118121 = c[0]; Value w_118122 = c[1]; Value h4_118123 = c[2]; Value q3_118124 = c[3]; 
bool out10_118125 = less(({ Value t291305; t291305 = ({ const Value t291306 = get(q3_118124, NM(248), SITE(195263)); if (t291306.none()) goto L291304; get(t291306, NM(146), SITE(195264)); }); L291304: t291305; }), Value(20.0), 1);
(void)({ const Value t291307 = p_118121; ({ const Value t291308[] = {Value((-0.1)), Value((-0.1)), add(w_118122, Value(0.2)), add(h4_118123, Value(0.2)), TX(18458), Value(0.0)}; invoke(t291307, NM(158), SITE(195265), t291308, uint32_t(6)); }); });
(void)({ const Value t291309 = p_118121; ({ const Value t291310[] = {Value((-0.1)), Value((-0.1)), add(w_118122, Value(0.2)), Value((num(h4_118123) * 0.2)), ({ const Value t291311 = p_118121; ({ const Value t291312[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_118123) * 0.14)), listed({Value(0.0), TX(18459)}), listed({Value(1.0), TX(18460)})}; invoke(t291311, NM(266), SITE(195266), t291312, uint32_t(6)); }); }), Value(0.0)}; invoke(t291309, NM(158), SITE(195267), t291310, uint32_t(6)); }); });
(void)({ const Value t291313 = p_118121; ({ const Value t291314[] = {listed({listed({Value(0.06), Value((num(h4_118123) * 0.14))}), listed({Value(0.98), Value((num(h4_118123) * 0.14))}), listed({Value(0.98), Value((num(h4_118123) * 0.92))}), listed({Value(0.3), Value((num(h4_118123) * 0.92))})}), ({ const Value t291315 = p_118121; ({ const Value t291316[] = {Value(0.0), Value((num(h4_118123) * 0.14)), Value(0.6), h4_118123, listed({Value(0.0), TX(18461)}), listed({Value(0.6), TX(18462)}), listed({Value(1.0), TX(18463)})}; invoke(t291315, NM(266), SITE(195268), t291316, uint32_t(7)); }); }), G.INK22_6318, Value(0.008)}; invoke(t291313, NM(254), SITE(195269), t291314, uint32_t(4)); }); });
(void)({ const Value t291317 = p_118121; ({ const Value t291318[] = {listed({listed({Value(0.4), Value((num(h4_118123) * 0.16))}), listed({Value(0.55), Value((num(h4_118123) * 0.16))}), listed({Value(0.72), Value((num(h4_118123) * 0.9))}), listed({Value(0.57), Value((num(h4_118123) * 0.9))})}), TX(18464), Value(0.0)}; invoke(t291317, NM(254), SITE(195270), t291318, uint32_t(3)); }); });
(void)({ const Value t291319 = p_118121; ({ const Value t291320[] = {listed({listed({Value(0.0), Value((num(h4_118123) * 0.13))}), listed({Value(1.1), Value((num(h4_118123) * 0.13))}), listed({Value(1.1), Value((num(h4_118123) * 0.16))}), listed({Value(0.0), Value((num(h4_118123) * 0.16))})}), TX(5813), Value(0.0)}; invoke(t291319, NM(254), SITE(195271), t291320, uint32_t(3)); }); });
for (Walk t291321(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t291321.next();) { const Value t291322 = listOf(t291321.now()); Value d_118126 = element(t291322, 0.0); Value al_118127 = element(t291322, 1.0);
(void)({ const Value t291323 = p_118121; ({ const Value t291324[] = {TX(18166), add(Value(0.56), d_118126), add(Value(((num(h4_118123) * 0.5) - 0.06)), d_118126), Value(0.25), glue({TX(18465), al_118127, TX(22)}), TX(11), Value(500.0)}; invoke(t291323, NM(153), SITE(195272), t291324, uint32_t(7)); }); });
}
{ double i_118128 = 0.0;
for (; (i_118128 < 70.0); (i_118128 = (i_118128 + 1.0))) {
(void)({ const Value t291326 = p_118121; ({ const Value t291327[] = {Value((0.36 + (0.42 * num(({ const Value t291328[] = {Value(i_118128), Value(1.0)}; call(G.hash_264, undefined, t291328, uint32_t(2)); }))))), Value(({ double t291330 = ((num(h4_118123) * 0.5) - 0.08); (t291330 + (0.22 * num(({ const Value t291329[] = {Value(i_118128), Value(2.0)}; call(G.hash_264, undefined, t291329, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18466), Value(0.0)}; invoke(t291326, NM(158), SITE(195273), t291327, uint32_t(6)); }); });
} }
{ double i_118129 = 0.0;
for (; (i_118129 < 14.0); (i_118129 = (i_118129 + 1.0))) {
(void)({ const Value t291332 = p_118121; ({ const Value t291333[] = {Value((0.38 + (0.36 * num(({ const Value t291334[] = {Value(i_118129), Value(7.0)}; call(G.hash_264, undefined, t291334, uint32_t(2)); }))))), Value(({ double t291336 = ((num(h4_118123) * 0.5) - 0.08); (t291336 - (0.08 * num(({ const Value t291335[] = {Value(i_118129), Value(8.0)}; call(G.hash_264, undefined, t291335, uint32_t(2)); })))); })), Value(0.0022), TX(18467), Value(0.0)}; invoke(t291332, NM(143), SITE(195274), t291333, uint32_t(5)); }); });
} }
if (out10_118125) {
{
(void)({ const Value t291337 = p_118121; ({ const Value t291338[] = {Value(0.72), Value((num(h4_118123) * 0.02)), Value(0.16), Value(0.05), TX(1771), G.INK22_6318, Value(0.02)}; invoke(t291337, NM(158), SITE(195275), t291338, uint32_t(7)); }); });
(void)({ const Value t291339 = p_118121; ({ const Value t291340[] = {Value(0.8), Value(((num(h4_118123) * 0.02) + 0.025)), Value(0.014), TX(5813)}; invoke(t291339, NM(143), SITE(195276), t291340, uint32_t(4)); }); });
}
}
return undefined;
}
// function 185004
Value w22510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118390 = c[0]; 
(void)({ const Value t291979 = p2_118390; ({ const Value t291980[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1771), Value(0.014)}; invoke(t291979, NM(285), SITE(195582), t291980, uint32_t(3)); }); });
(void)({ const Value t291981 = p2_118390; ({ const Value t291982[] = {Value(0.0), Value(0.0), Value(0.022), TX(4989), G.INK22_6318, Value(0.002)}; invoke(t291981, NM(143), SITE(195583), t291982, uint32_t(6)); }); });
(void)f6601(p2_118390, TX(4949), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t291983 = object(2); copyInto(t291983, get(G.CUFF_6371, NM(2177), SITE(195584))); t291983->put(NM(145), Value((-1.0))); Value{t291983}; }));
return undefined;
}
// live 185117
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value p_118463 = c[0]; Value t_118464 = c[1]; Value q3_118465 = c[2]; 
double j_118466 = (truthy(get(q3_118465, NM(562), SITE(195644))) ? 0.0 : ({ double t292137 = (std::fabs(num(({ const Value t292135[] = {Value((num(t_118464) * 7.0))}; call(G.sin11_6321, undefined, t292135, uint32_t(1)); }))) * 0.012); (t292137 * (0.6 + (0.4 * num(({ const Value t292136[] = {Value((num(t_118464) * 0.9))}; call(G.sin11_6321, undefined, t292136, uint32_t(1)); }))))); }));
(void)({ double t292141 = ((num(({ const Value t292138[] = {q3_118465, Value(1.2)}; call(G.pit2_6366, undefined, t292138, uint32_t(2)); })) - 0.12) + j_118466); f6593(p_118463, TX(2557), 0.54, Value(t292141), 1.2, made(SHAPE(3121), {t_118464, TX(1279), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4949), TX(4949), Value(function(w22538, "what", 1, {}, 2)), TX(4922), ((Jmod(num(t_118464), 5.0) < 3.0) ? TX(4902) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t292139 = q3_118465; ({ const Value t292140[] = {TX(2557), t_118464}; invoke(t292139, NM(2467), SITE(195645), t292140, uint32_t(2)); }); }), Value(!truthy(get(q3_118465, NM(562), SITE(195646)))), Value(0.0)})); });
(void)({ const Value t292142 = p_118463; ({ const Value t292143[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_118465, NM(221), SITE(195647))) * 0.16)), TX(18458), G.INK22_6318, Value(0.0), Value(0.005)}; invoke(t292142, NM(158), SITE(195648), t292143, uint32_t(8)); }); });
(void)({ const Value t292144 = p_118463; ({ const Value t292145[] = {Value((-0.1)), Value(((num(get(q3_118465, NM(221), SITE(195649))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5813), Value(0.0)}; invoke(t292144, NM(158), SITE(195650), t292145, uint32_t(6)); }); });
return undefined;
}
// function 185523
Value w22602(const Call& c) { (void)c;     Value p2_118660 = c[0]; 
return ({ const Value t292755 = get(p2_118660, NM(18), SITE(196186)); ({ const Value t292756[] = {TX(5224)}; invoke(t292755, NM(2549), SITE(196187), t292756, uint32_t(1)); }); });
}
// function 185703
Value w22631(const Call& c) { (void)c;     Value p_118723 = c[0]; 
return get(p_118723, NM(141), SITE(196415));
}
// function 186198
Value w22734(const Call& c) { Globals& G = *now_; (void)c;   const Value v_119115 = c.fn->held_()[0]; const Value a2_119117 = c.fn->held_()[1];  Value p2_119118 = c[0]; 
return ({ const Value t293815[] = {p2_119118, v_119115, Value(0.0), Value(1.0), made(SHAPE(3149), {Value(true), Value((num(a2_119117) * 3.0))}), Value(0.0001)}; call(G.auto_6277, undefined, t293815, uint32_t(6)); });
}
// constructor 186423
Value w22771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_119212 = c[0]; 
(void)({ const Value t294065[] = {app_119212, TX(18852), Value(array())}; superCall(self, c.fn, t294065, uint32_t(3), fresh); });
(void)({ const Value t294066 = get(self, NM(113), SITE(197039)); ({ const Value t294067[] = {TX(17585), TX(17783)}; invoke(t294066, NM(81), SITE(197040), t294067, uint32_t(2)); }); });
(void)({ const Value t294068 = self; invoke(t294068, NM(1940), SITE(197041), nullptr, uint32_t(0)); });
return self;
}
// low8 186532
Value w22796(const Call& c) { (void)c;     Value v_119261 = c[0]; 
return (less(v_119261, Value(15.0), 0) ? TX(2983) : (less(v_119261, Value(38.0), 0) ? TX(216) : TX(2)));
}
// function 186541
Value w22802(const Call& c) { (void)c;      
return Value(0.0);
}
// steps 187146
Value w22947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_119561 = c[0]; 
Value c2_119562 = ({ const Value t295487 = ({ Value t295484; t295484 = ({ const Value t295485 = get(self, NM(3778), SITE(198540)); const Value t295486 = get(t295485, NM(4323), SITE(198541)); if (t295486.none()) goto L295483; call(t295486, t295485, nullptr, uint32_t(0)); }); L295483: t295484; }); truthy(t295487) ? t295487 : Value(object()); }); Value it_119563 = ({ const Value t295488[] = {get(get(r_119561, NM(1099), SITE(198542)), NM(141), SITE(198543))}; call(G.ride5_5478, undefined, t295488, uint32_t(1)); }); bool foot8_119564 = equal(get(c2_119562, NM(113), SITE(198544)), Value(2.0)); Value keys4_119565 = get(c2_119562, NM(479), SITE(198545)); Value k_119566 = (truthy(keys4_119565) ? Value(function(w22948, "", 1, {keys4_119565}, 2)) : Value(function(w22949, "", 0, {}, 2))); bool pro2_119567 = equal(get(r_119561, NM(291), SITE(198546)), TX(3618)); bool shift_119568 = less(get(c2_119562, NM(113), SITE(198547)), Value(0.0), 1); Value live3_119569 = ({ Value t295490; t295490 = get(({ const Value t295492 = ({ Value t295491 = G.LEVELS3_4609; element(t295491, get(r_119561, NM(465), SITE(198548))); }); if (t295492.none()) goto L295489; get(t295492, NM(200), SITE(198549)); }), NM(975), SITE(198550)); L295489: t295490; }); Value l_119570 = ({ Arr* t295493 = array(6); spread(t295493, (truthy(live3_119569) ? listed({listed({TX(4843), glue({TX(19020), (equal(get(c2_119562, NM(113), SITE(198551)), Value(2.0)) ? glue({TX(19021), ({ const Value t295494[] = {TX(376)}; call(k_119566, undefined, t295494, uint32_t(1)); }), TX(19022)}) : TX(2))})})}) : Value(array()))); t295493->push(listed({TX(14428), glue({TX(19023), ({ const Value t295495[] = {TX(14428)}; call(k_119566, undefined, t295495, uint32_t(1)); }), TX(19024)})})); spread(t295493, (truthy(get(c2_119562, NM(49), SITE(198553))) ? listed({listed({TX(1943), glue({TX(19025), (foot8_119564 ? glue({TX(19026), ({ const Value t295496[] = {TX(376)}; call(k_119566, undefined, t295496, uint32_t(1)); }), TX(19027)}) : glue({TX(19028), ({ const Value t295497[] = {TX(5076)}; call(k_119566, undefined, t295497, uint32_t(1)); }), TX(19029)})), (equal(get(c2_119562, NM(1561), SITE(198552)), Value(2.0)) ? glue({TX(19030), it_119563, TX(19031)}) : glue({TX(19032), (equal(it_119563, TX(675)) ? TX(9186) : TX(7081)), TX(2852)}))})})}) : Value(array()))); t295493->push(listed({TX(47), glue({TX(19033), ({ const Value t295498[] = {TX(5163)}; call(k_119566, undefined, t295498, uint32_t(1)); }), TX(19034), ({ const Value t295499[] = {TX(5076)}; call(k_119566, undefined, t295499, uint32_t(1)); }), TX(19035), it_119563, TX(235), (truthy(get(c2_119562, NM(49), SITE(198554))) ? TX(19036) : TX(19037)), TX(19038), (foot8_119564 ? (truthy(get(c2_119562, NM(49), SITE(198555))) ? TX(19039) : glue({TX(19040), ({ const Value t295500[] = {TX(376)}; call(k_119566, undefined, t295500, uint32_t(1)); }), TX(19041)})) : TX(2))})})); t295493->push(listed({TX(2865), glue({TX(19042), (pro2_119567 ? TX(19043) : TX(19044)), TX(19045), (foot8_119564 ? glue({TX(19046)}) : TX(2))})})); t295493->push(listed({TX(2551), glue({(shift_119568 ? glue({TX(19047), ({ const Value t295501[] = {TX(376)}; call(k_119566, undefined, t295501, uint32_t(1)); }), TX(19048), (foot8_119564 ? TX(19049) : TX(2)), TX(3001)}) : TX(2)), TX(19050), (!truthy(({ const Value t295502[] = {get(r_119561, NM(465), SITE(198556))}; call(G.stopsFor_4612, undefined, t295502, uint32_t(1)); })) ? TX(2) : glue({TX(19051), it_119563, TX(19052)})), TX(2852)})})); Value{t295493}; });
return glue({TX(19053), ({ const Value t295505 = ({ const Value t295503 = l_119570; ({ const Value t295504[] = {Value(function(w22950, "", 1, {keys4_119565, c2_119562, Value(shift_119568), self}, 2))}; invoke(t295503, NM(16), SITE(198557), t295504, uint32_t(1)); }); }); ({ const Value t295506[] = {TX(2)}; invoke(t295505, NM(17), SITE(198558), t295506, uint32_t(1)); }); }), TX(2821)});
}
// gearAuto 188760
Value w23175(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t296981 = !less(get(get(G.host4_6487, NM(586), SITE(199989)), NM(38), SITE(199990)), Value(0.0), 1); !t296981 ? Value(t296981) : get(G.S36_6506, NM(1858), SITE(199991)); }))) {
return call(G.down4_6662, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t296982 = true; set(G.S36_6506, NM(1833), Value(t296982), SITE(199992)); t296982; });
(void)({ const Value t296983 = G.host4_6487; ({ const Value t296984[] = {TX(5159), made(SHAPE(69), {Value((less(get(get(G.host4_6487, NM(586), SITE(199993)), NM(38), SITE(199994)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t296983, NM(2494), SITE(199995), t296984, uint32_t(2)); }); });
return undefined;
}
// function 189184
Value w23259(const Call& c) { (void)c;     Value v_120001 = c[0]; 
return (truthy(({ const Value t297319 = global(NM(175), SITE(200282)); ({ const Value t297320[] = {v_120001}; invoke(t297319, NM(1574), SITE(200283), t297320, uint32_t(1)); }); })) ? element(v_120001, 1.0) : listed({v_120001}));
}
// function 189184
Value w23260(const Call& c) { (void)c;     Value e_120002 = c[0]; 
return element(e_120002, 0.0);
}
// function 189193
Value w23266(const Call& c) { (void)c;   const Value item_120008 = c.fn->held_()[0]; const Value q2_120004 = c.fn->held_()[1]; const Value k_120003 = c.fn->held_()[2]; const bool many4_120005 = truthy(c.fn->held_()[3]);  Value b_120016 = c[0]; 
return ({ const Value t297343 = ({ const Value t297341 = b_120016; ({ const Value t297342[] = {Value(function(w23267, "", 1, {item_120008, q2_120004, k_120003, Value(many4_120005)}, 2))}; invoke(t297341, NM(16), SITE(200299), t297342, uint32_t(1)); }); }); ({ const Value t297344[] = {TX(2)}; invoke(t297343, NM(17), SITE(200300), t297344, uint32_t(1)); }); });
}
// function 189318
Value w23339(const Call& c) { (void)c;     const Value t297836 = listOf(c[0]); Value a2_120134 = element(t297836, 0.0); Value b_120135 = element(t297836, 1.0); 
return glue({TX(2827), b_120135, TX(2828), a2_120134, TX(2829)});
}
// footwork 189365
Value w23348(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_120145 = call(G.feet3_6775, undefined, nullptr, uint32_t(0)); Value was_120146 = G.padFeet_6774;
if (equal(f3_120145, was_120146)) {
return undefined;
}
(void)({ const Value t297887 = G.pad2_6847; invoke(t297887, NM(4158), SITE(200783), nullptr, uint32_t(0)); });
(void)f6711();
if (truthy(({ const Value t297888 = get(G.S36_6506, NM(2513), SITE(200784)); !truthy(t297888) ? t297888 : Value(!truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t297889[] = {(equal(f3_120145, Value(2.0)) ? glue({TX(19674), ({ const Value t297890 = G.pad2_6847; ({ const Value t297891[] = {TX(14886)}; invoke(t297890, NM(65), SITE(200785), t297891, uint32_t(1)); }); }), TX(19675)}) : (equal(f3_120145, Value(1.0)) ? glue({TX(19676), ({ const Value t297892 = G.pad2_6847; ({ const Value t297893[] = {TX(14886)}; invoke(t297892, NM(65), SITE(200786), t297893, uint32_t(1)); }); }), TX(19677)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_8108, undefined, t297889, uint32_t(3)); });
}
return undefined;
}
// find 190336
Value w23516(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298769 = G.pad2_6847; invoke(t298769, NM(381), SITE(201511), nullptr, uint32_t(0)); });
}
// function 190361
Value w23527(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6594, undefined, nullptr, uint32_t(0));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w48, "townfolk.js:50 function"},
{(const void*)w153, "germanykit.js:18 dimBox"},
{(const void*)w229, "germanchurches.js:49 function"},
{(const void*)f297, "germanyland.js:85 long4"},
{(const void*)f313, "germanyland.js:142 r"}, {(const void*)w313, "germanyland.js:142 r"},
{(const void*)w334, "road.js:10 function"},
{(const void*)w389, "road.js:160 function"},
{(const void*)w529, "carlines.js:78 function"},
{(const void*)f584, "bones.js:86 D10"},
{(const void*)f594, "dusk.js:43 shade2"},
{(const void*)w605, "carpipes.js:26 function"},
{(const void*)w622, "carart.js:1204 function"},
{(const void*)w786, "roadkit.js:58 function"},
{(const void*)w880, "figure.js:210 rag"},
{(const void*)w883, "figure.js:211 umbrella"},
{(const void*)w934, "figure.js:215 crate"},
{(const void*)f949, "fauna.js:154 neck"},
{(const void*)f962, "fauna.js:185 locks2"},
{(const void*)f1008, "wildkin.js:48 hands2"},
{(const void*)f1044, "roadyard.js:25 gravel"},
{(const void*)w1060, "stationroom.js:70 drawRoom"},
{(const void*)w1067, "stationroom.js:79 function"},
{(const void*)f1095, "stationkinds.js:142 R5"},
{(const void*)w1234, "stationlocal.js:64 when"},
{(const void*)w1250, "stationlocal.js:71 function"},
{(const void*)w1261, "stationlocal.js:81 function"},
{(const void*)w1369, "stationlocal.js:149 function"},
{(const void*)w1408, "stationwild.js:12 function"},
{(const void*)w1437, "stationwild.js:24 function"},
{(const void*)w1459, "stationwild.js:33 function"},
{(const void*)g1583, "stationrest.js:56 function"}, {(const void*)w1583, "stationrest.js:56 function"},
{(const void*)w1607, "stationrest.js:63 function"},
{(const void*)w1651, "stationmoonrest.js:30 function"},
{(const void*)g1697, "stationplays.js:46 bought"}, {(const void*)w1697, "stationplays.js:46 bought"},
{(const void*)g1737, "stationmoon.js:25 function"}, {(const void*)w1737, "stationmoon.js:25 function"},
{(const void*)g1743, "stationmoon.js:30 function"}, {(const void*)w1743, "stationmoon.js:30 function"},
{(const void*)w1752, "stationmoon.js:31 function"},
{(const void*)w1771, "stationmoon.js:35 function"},
{(const void*)f1829, "roadherd.js:73 board2"},
{(const void*)g1846, "cloudpaint.js:49 billow"}, {(const void*)w1846, "cloudpaint.js:49 billow"},
{(const void*)f2077, "roadpaint.js:87 done2"},
{(const void*)f2106, "light.js:109 mean"},
{(const void*)f2218, "gate.js:29 disc"},
{(const void*)w2243, "roadview.js:166 function"},
{(const void*)w2287, "roadview.js:387 function"},
{(const void*)f2355, "roadview.js:500 all6"},
{(const void*)f2382, "roadview.js:526 box_"}, {(const void*)w2382, "roadview.js:526 box_"},
{(const void*)w2463, "roadview.js:696 function"},
{(const void*)f2566, "roadview.js:220 seaRaw"},
{(const void*)w2602, "roadview.js:325 function"},
{(const void*)w2740, "nevadaview.js:126 function"},
{(const void*)w2746, "nevadaview.js:131 function"},
{(const void*)f2817, "nevadaland.js:128 skyline2"},
{(const void*)w2828, "nevadaland.js:137 function"},
{(const void*)f2849, "nevadaland.js:173 suburbFronts"},
{(const void*)w2952, "africaview.js:97 function"},
{(const void*)f2960, "africaview.js:110 path4"},
{(const void*)w3015, "africamarket.js:90 function"},
{(const void*)f3046, "asiaview.js:138 water3"},
{(const void*)w3191, "africaplaces.js:113 X"},
{(const void*)w3250, "floridaview.js:332 function"},
{(const void*)f3262, "floridaplaces.js:54 blackwater"},
{(const void*)f3272, "floridaplaces.js:71 flush2"},
{(const void*)f3351, "moontown.js:147 lanterns"},
{(const void*)w3416, "mooncity.js:108 function"},
{(const void*)w3425, "mooncity.js:110 function"},
{(const void*)f3500, "mooncity.js:192 G21"},
{(const void*)f3565, "moonsky.js:47 comet"},
{(const void*)f3569, "moonsky.js:63 heaven3"}, {(const void*)w3569, "moonsky.js:63 heaven3"},
{(const void*)f3684, "dreamview.js:175 door4"},
{(const void*)f3792, "japantokyo.js:161 townhouse_"}, {(const void*)w3792, "japantokyo.js:161 townhouse_"},
{(const void*)f3832, "japantokyo.js:214 bed2"},
{(const void*)f3852, "japantokyo.js:234 landmark2"},
{(const void*)w3885, "japansights.js:37 function"},
{(const void*)f3950, "japanlittles.js:46 one9"},
{(const void*)w4114, "earth.js:74 function"},
{(const void*)f4216, "gallery.js:19 W9"},
{(const void*)w4362, "form3.js:31 function"},
{(const void*)w4371, "form3.js:68 function"},
{(const void*)w4457, "form3.js:134 function"},
{(const void*)f4466, "form3.js:138 yy"},
{(const void*)f4630, "meet.js:68 P15"},
{(const void*)w4783, "skin.js:22 function"},
{(const void*)w4846, "solid.js:39 function"},
{(const void*)f4962, "solid.js:120 ink3"},
{(const void*)w5003, "solid.js:151 feet"},
{(const void*)w5050, "traffic.js:153 function"},
{(const void*)w5062, "traffic.js:376 function"},
{(const void*)w5121, "moonview.js:38 function"},
{(const void*)f5184, "scene.js:105 foot6"}, {(const void*)w5184, "scene.js:105 foot6"},
{(const void*)f5196, "scene.js:237 prop"},
{(const void*)w5207, "crash.js:135 pane9"},
{(const void*)w5229, "order.js:11 function"},
{(const void*)w5278, "radio.js:25 function"},
{(const void*)f5517, "story.js:549 text2"}, {(const void*)w5517, "story.js:549 text2"},
{(const void*)f5530, "careerroad.js:18 of4"},
{(const void*)w5571, "careerroad.js:67 function"},
{(const void*)f5618, "career.js:357 atThePump"},
{(const void*)w5680, "career.js:534 function"},
{(const void*)f5722, "career.js:748 simOf"}, {(const void*)w5722, "career.js:748 simOf"},
{(const void*)w5753, "career.js:849 function"},
{(const void*)w5759, "career.js:861 function"},
{(const void*)w5799, "career.js:928 function"},
{(const void*)w5816, "career.js:940 function"},
{(const void*)w5883, "shoprudy.js:39 function"},
{(const void*)w5907, "shopcar.js:48 function"},
{(const void*)w5949, "shopunder.js:33 function"},
{(const void*)w6027, "shopollie.js:132 function"},
{(const void*)w6158, "shophome.js:116 function"},
{(const void*)w6164, "shopshed.js:17 function"},
{(const void*)w6203, "shopshed.js:145 function"},
{(const void*)w6464, "shopacts.js:174 function"},
{(const void*)w6494, "shopdeal.js:26 function"},
{(const void*)w6510, "shopdeal.js:84 function"},
{(const void*)w6515, "shopdeal.js:91 function"},
{(const void*)f6706, "main.js:554 heatStep"},
{(const void*)w6745, "shim.js:2 getElementById"},
{(const void*)w6869, "draw.js:237 flank"},
{(const void*)w6939, "draw.js:350 set"},
{(const void*)f7177, "dials.js:68 z"},
{(const void*)w7292, "dials.js:288 X"},
{(const void*)w7413, "dials.js:462 back"},
{(const void*)w7455, "dials.js:592 alarms"},
{(const void*)w7502, "clocks.js:94 on"},
{(const void*)w7520, "clocks.js:204 function"},
{(const void*)w7733, "shelter.js:18 function"},
{(const void*)w7742, "peoples.js:21 vn"},
{(const void*)w7764, "peoples.js:70 wearAt"},
{(const void*)w7785, "flow.js:22 turn"},
{(const void*)w7857, "form.js:45 restore"},
{(const void*)f7935, "germanyview.js:93 at18"},
{(const void*)w7949, "germanchurches.js:7 clock"},
{(const void*)w8125, "germanystation.js:76 shop"},
{(const void*)w8249, "alpsview.js:163 cairn"},
{(const void*)w8335, "germanysights.js:150 function"},
{(const void*)w8353, "germanyland.js:8 mesa"},
{(const void*)f8370, "germanyland.js:37 tr"},
{(const void*)w8378, "germanyland.js:47 slew"},
{(const void*)w8434, "germanyregions.js:5 LEAFY"},
{(const void*)w8531, "europe.js:14 function"},
{(const void*)w8558, "road.js:7 function"},
{(const void*)w8580, "roadlean.js:34 walk"},
{(const void*)w8663, "paint.js:96 first"},
{(const void*)w8665, "paint.js:97 worn"},
{(const void*)w8740, "carvents.js:39 ventsOf"},
{(const void*)w8764, "carart.js:1284 HAT"},
{(const void*)w8813, "carart.js:1344 function"},
{(const void*)w8896, "roadhorn.js:43 mind"},
{(const void*)w8924, "roadfast.js:9 function"},
{(const void*)w8932, "roadfast.js:23 good"},
{(const void*)w9016, "roadsolid.js:17 function"},
{(const void*)w9075, "roadhand.js:19 own"},
{(const void*)w9083, "roadhand.js:40 halt"},
{(const void*)w9137, "roadround.js:9 at"},
{(const void*)w9176, "roadcount.js:31 fieldwork"},
{(const void*)w9380, "figure.js:123 pray"},
{(const void*)w9457, "nature.js:6 step"},
{(const void*)w9460, "roadside.js:14 paved"},
{(const void*)w9464, "roadside.js:27 much"},
{(const void*)w9626, "stationkinds.js:153 wordSize"},
{(const void*)w9630, "roadstop.js:48 tint"},
{(const void*)w9685, "roadstop.js:174 function"},
{(const void*)w9698, "restplace.js:16 lookOf3"},
{(const void*)g9772, "stationplays.js:75 function"}, {(const void*)w9772, "stationplays.js:75 function"},
{(const void*)w9815, "stationplays.js:105 when"},
{(const void*)g9826, "stationplays.js:110 function"}, {(const void*)w9826, "stationplays.js:110 function"},
{(const void*)g9851, "stationplays.js:124 function"}, {(const void*)w9851, "stationplays.js:124 function"},
{(const void*)g9859, "stationplays.js:128 function"}, {(const void*)w9859, "stationplays.js:128 function"},
{(const void*)g9889, "stationlife.js:55 home"}, {(const void*)w9889, "stationlife.js:55 home"},
{(const void*)w9905, "stationlife.js:84 cop"},
{(const void*)w9949, "stationlife.js:136 function"},
{(const void*)w9950, "stationlife.js:137 function"},
{(const void*)w9965, "stationlife.js:152 quiet"},
{(const void*)w9996, "stationlife.js:187 function"},
{(const void*)w9997, "stationlife.js:190 room_"},
{(const void*)w10137, "africabeasts.js:78 function"},
{(const void*)w10154, "roadherd.js:37 herd"},
{(const void*)w10199, "shopthings.js:1 clamp"},
{(const void*)w10273, "roadage.js:76 function"},
{(const void*)w10279, "roadage.js:81 function"},
{(const void*)f10289, "roadage.js:90 near14"}, {(const void*)w10289, "roadage.js:90 near14"},
{(const void*)w10306, "roadage.js:110 function"},
{(const void*)w10321, "roadage.js:139 skids"},
{(const void*)w10480, "weather.js:76 turn"},
{(const void*)w10506, "weather.js:189 pools"},
{(const void*)w10510, "weather.js:198 h4"},
{(const void*)w10533, "wild.js:19 when"},
{(const void*)w10567, "wild.js:83 P15"},
{(const void*)w10747, "shopthings.js:114 function"},
{(const void*)w10849, "roaddust.js:6 clamp10"},
{(const void*)w10886, "roadpaint.js:13 mix_"},
{(const void*)w10900, "light.js:17 lab"},
{(const void*)w10936, "stills.js:12 kept4"},
{(const void*)w11027, "sites.js:122 runs"},
{(const void*)w11034, "sites.js:133 bars"},
{(const void*)w11058, "sites.js:147 function"},
{(const void*)w11100, "sites.js:232 function"},
{(const void*)w11334, "alpsland.js:23 single"},
{(const void*)w11434, "alpslittles.js:58 roped"},
{(const void*)w11485, "tow.js:17 function"},
{(const void*)w11527, "nevadaview.js:42 pinyon"},
{(const void*)w11585, "nevadaview.js:255 sleeper"},
{(const void*)f11586, "nevadaview.js:255 d"},
{(const void*)w11781, "nevadasights.js:8 function"},
{(const void*)w11786, "nevadasights.js:17 function"},
{(const void*)w11828, "nevadasights.js:62 fountains"},
{(const void*)w11838, "nevadasights.js:73 stripmall"},
{(const void*)w11878, "nevadasights.js:122 boneyard"},
{(const void*)w11981, "nevadalittles.js:80 limo"},
{(const void*)w12022, "nevadalittles.js:127 function"},
{(const void*)f12099, "nevadacity.js:51 leg3"},
{(const void*)w12106, "nevadacity.js:64 lightvault"},
{(const void*)w12293, "africalittles.js:56 function"},
{(const void*)w12295, "africalittles.js:59 walkers"},
{(const void*)w12331, "africalittles.js:91 camp"},
{(const void*)w12352, "africaview.js:18 kopje"},
{(const void*)w12409, "africaview.js:66 function"},
{(const void*)f12440, "africaview.js:162 under14"},
{(const void*)w12543, "asiaview.js:9 function"},
{(const void*)w12552, "asiaview.js:15 box"},
{(const void*)w12824, "asiaplaces.js:233 berrystall"},
{(const void*)w12855, "africaplaces.js:17 ridge4"},
{(const void*)w13032, "africa.js:169 snowline"},
{(const void*)w13065, "asiabazaar.js:30 flowers"},
{(const void*)w13098, "asiabazaar.js:71 wat"},
{(const void*)w13228, "floridaview.js:167 cinema"},
{(const void*)w13282, "floridaview.js:231 strollers"},
{(const void*)w13526, "floridaplaces.js:282 function"},
{(const void*)w13643, "moonlock.js:20 lockAt"},
{(const void*)w13675, "moonplace.js:42 feels"},
{(const void*)w13777, "moontown.js:64 easel"},
{(const void*)w13868, "mooncity.js:123 look"},
{(const void*)w13872, "mooncity.js:127 paint"},
{(const void*)w13915, "moonlockview.js:12 spanIn"},
{(const void*)w14087, "dreamview.js:161 suitrack"},
{(const void*)w14536, "japan.js:4 white"},
{(const void*)w14590, "track.js:26 back"},
{(const void*)w14675, "coarse.js:8 rowOf2"},
{(const void*)w14715, "earth.js:110 lerp32"},
{(const void*)f14799, "rails.js:19 wet7"},
{(const void*)f14811, "rails.js:42 rise"},
{(const void*)w14884, "backs.js:15 backsOf"},
{(const void*)w14927, "moon.js:23 function"},
{(const void*)w15192, "moon.js:242 function"},
{(const void*)w15397, "scene.js:102 function"},
{(const void*)w15470, "scene.js:201 function"},
{(const void*)f15581, "scene.js:298 P15"},
{(const void*)w15604, "scene.js:336 free4"},
{(const void*)w15654, "scene.js:401 at18"},
{(const void*)w15749, "pen.js:32 gx"},
{(const void*)f15764, "pen.js:50 e"},
{(const void*)w15810, "threewheel.js:35 function"},
{(const void*)w15888, "traffic.js:129 face"},
{(const void*)w15934, "traffic.js:226 first"},
{(const void*)w15959, "traffic.js:267 function"},
{(const void*)w16069, "traffic.js:467 first"},
{(const void*)w16071, "traffic.js:467 nose"},
{(const void*)w16077, "traffic.js:470 function"},
{(const void*)w16394, "young.js:698 bonnet"},
{(const void*)w16397, "young.js:712 rear"},
{(const void*)w16416, "street.js:13 under9"},
{(const void*)w16581, "cars3.js:125 front"},
{(const void*)w16662, "cars2.js:441 draw"},
{(const void*)w16780, "out.js:6 function"},
{(const void*)w16794, "out.js:21 function"},
{(const void*)w16814, "out.js:43 function"},
{(const void*)w16865, "mirror.js:5 function"},
{(const void*)w16873, "mirror.js:16 function"},
{(const void*)w16878, "mirror.js:21 function"},
{(const void*)w16880, "mirror.js:23 clear"},
{(const void*)w16908, "herd.js:9 sheet"},
{(const void*)w16934, "moonview.js:18 function"},
{(const void*)w16969, "moonview.js:95 spot6"},
{(const void*)w16995, "gl.js:53 VS"},
{(const void*)w17046, "others.js:56 beam"},
{(const void*)w17051, "others.js:66 function"},
{(const void*)w17060, "fall.js:15 function"},
{(const void*)w17067, "fall.js:38 function"},
{(const void*)w17133, "view.js:63 function"},
{(const void*)w17196, "view.js:168 function"},
{(const void*)w17354, "cab.js:19 seat2"},
{(const void*)w17472, "scene.js:151 beckon"},
{(const void*)w17522, "scene.js:356 driver"},
{(const void*)w17568, "scene.js:566 swapped"},
{(const void*)w17573, "scene.js:594 hole"},
{(const void*)w17591, "scene.js:617 cheer"},
{(const void*)w17597, "scene.js:626 function"},
{(const void*)w17647, "crash.js:116 card"},
{(const void*)w17664, "ride.js:18 lost"},
{(const void*)w17931, "crowd.js:153 walking"},
{(const void*)w17965, "crowd.js:241 function"},
{(const void*)w17996, "crowd.js:287 fade"},
{(const void*)w18213, "surroundlife.js:209 function"},
{(const void*)w18368, "surround.js:164 function"},
{(const void*)w18438, "surround.js:257 takes_"},
{(const void*)w18473, "station.js:44 function"},
{(const void*)w18481, "station.js:70 call"},
{(const void*)w18547, "station.js:199 hall"},
{(const void*)f18628, "announcer.js:62 of4"},
{(const void*)w18654, "announcer.js:79 function"},
{(const void*)w18946, "wheel.js:7 ease13"},
{(const void*)w19032, "reins.js:10 let"},
{(const void*)w19072, "tour.js:25 goTo"},
{(const void*)w19089, "tour.js:53 slope"},
{(const void*)w19135, "tour.js:158 word"},
{(const void*)f19208, "tour.js:307 lies3"},
{(const void*)f19219, "tilt.js:18 crooked"},
{(const void*)w19390, "rivals.js:108 gap"},
{(const void*)w19398, "others.js:25 step"},
{(const void*)w19416, "heat.js:64 pull"},
{(const void*)w19435, "story.js:24 told2"},
{(const void*)w19483, "story.js:115 tease"},
{(const void*)w19505, "story.js:151 none"},
{(const void*)w19691, "story.js:483 function"},
{(const void*)w19790, "career.js:206 odoCurve"},
{(const void*)w19942, "career.js:493 text"},
{(const void*)w19981, "career.js:503 ok"},
{(const void*)w20146, "career.js:899 renamed"},
{(const void*)w20196, "career.js:978 event"},
{(const void*)w20450, "shoprudy.js:72 function"},
{(const void*)w20458, "shopmarta.js:1 cat"},
{(const void*)w20488, "shopmarta.js:33 function"},
{(const void*)w20555, "shopollie.js:1 lift"},
{(const void*)w20655, "shopollie.js:115 block5"},
{(const void*)w21081, "shoppaint.js:5 S20"},
{(const void*)w21130, "shoplife.js:20 function"},
{(const void*)w21138, "shoplife.js:23 at"},
{(const void*)w21184, "shoplife.js:36 at"},
{(const void*)w21319, "shopsound.js:57 tick"},
{(const void*)w21379, "shop.js:64 function"},
{(const void*)w21423, "shop.js:112 function"},
{(const void*)w21436, "shopview.js:16 constructor"},
{(const void*)w21443, "shopview.js:18 function"},
{(const void*)w21451, "shopview.js:26 function"},
{(const void*)w21536, "shopbig.js:5 puff2"},
{(const void*)w21591, "shopfilm.js:55 walkRound"},
{(const void*)w21633, "firstplaces.js:74 function"},
{(const void*)w21699, "firstevening.js:28 function"},
{(const void*)w21727, "firstevening.js:74 settle"},
{(const void*)w21775, "firstevening.js:168 function"},
{(const void*)w21840, "tin.js:59 text"},
{(const void*)w21964, "weekcard.js:81 back"},
{(const void*)w22052, "weekcard.js:143 function"},
{(const void*)w22104, "weekcard.js:178 function"},
{(const void*)w22176, "storyart.js:34 clockface"},
{(const void*)w22190, "storyart.js:45 inside11"},
{(const void*)w22270, "storyart.js:102 function"},
{(const void*)w22287, "storyart.js:113 bus"},
{(const void*)w22337, "storyart.js:136 live"},
{(const void*)w22409, "storyart.js:180 live"},
{(const void*)w22411, "storyart.js:181 back"},
{(const void*)w22427, "storyart.js:188 function"},
{(const void*)w22510, "storyart.js:214 function"},
{(const void*)w22537, "storyart.js:224 live"},
{(const void*)w22602, "storyview.js:46 function"},
{(const void*)w22631, "roadpages.js:27 function"},
{(const void*)w22734, "roadcards.js:81 function"},
{(const void*)w22771, "roadcards.js:110 constructor"},
{(const void*)w22796, "careerview.js:65 low8"},
{(const void*)w22802, "careerview.js:70 function"},
{(const void*)w22947, "careerview.js:229 steps"},
{(const void*)w23175, "main.js:299 gearAuto"},
{(const void*)w23259, "main.js:378 function"},
{(const void*)w23260, "main.js:378 function"},
{(const void*)w23266, "main.js:381 function"},
{(const void*)w23339, "main.js:436 function"},
{(const void*)w23348, "main.js:444 footwork"},
{(const void*)w23516, "main.js:586 find"},
{(const void*)w23527, "main.js:588 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
