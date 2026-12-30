#include "game.hpp"
// function 9466
Value w56(const Call& c) { (void)c;   const double x_7388 = num(c.fn->held_()[0]); const double y_7389 = num(c.fn->held_()[1]);  Value __7390 = c[0]; Value i_7391 = c[1]; 
double u_7392 = ((num(i_7391) / 12.0) * M_PI);
return listed({Value((x_7388 - (std::cos(u_7392) * 0.6))), Value((y_7389 + (std::sin(u_7392) * 0.28)))});
}
// Yb 16859
double f276(Value b_9223, Value y_9195, Value m3_9196) { 
return (num(y_9195) - (num(b_9223) * num(m3_9196)));
}
Value w276(const Call& c) { (void)c; const Value y_9195 = c.fn->held_()[0]; const Value m3_9196 = c.fn->held_()[1]; return Value(f276(c[0], y_9195, m3_9196)); }
// function 17080
Value w290(const Call& c) { (void)c;     Value v_9342 = c[0]; 
return Value((num(v_9342) * 0.9));
}
// kindOf2 20175
Value f470(Value k_10272, Value rear2_10273) { Globals& G = *now_; if (missing(rear2_10273)) rear2_10273 = TX(2); 
Value id_10274 = add(k_10272, rear2_10273);
Value q2_10275 = ({ const Value t5820 = G.kinds_728; ({ const Value t5821[] = {id_10274}; invoke(t5820, NM(176), SITE(3752), t5821, uint32_t(1)); }); });
if (!truthy(q2_10275)) {
{
Value p_10276 = (truthy(element(G.JOINT_726, k_10272)) ? ({ const Value t5822 = G.JOINT_726; const Value t5823 = element(t5822, k_10272); ({ const Value t5824[] = {({ const Value t5825 = rear2_10273; truthy(t5825) ? t5825 : TX(51); })}; call(t5823, t5822, t5824, uint32_t(1)); }); }) : listed({element(G.CARS_723, k_10272)})); Value nose_10277 = get(element(p_10276, 0.0), NM(532), SITE(3753)); Value back5_10278 = (truthy(element(p_10276, 1.0)) ? ({ Value t5826 = element(get(element(p_10276, 0.0), NM(436), SITE(3754)), 0.0); add(t5826, get(element(p_10276, 1.0), NM(533), SITE(3755))); }) : get(element(p_10276, 0.0), NM(533), SITE(3756)));
(void)({ const Value t5827 = G.kinds_728; ({ const Value t5828[] = {id_10274, (q2_10275 = made(SHAPE(76), {p_10276, Value((num(nose_10277) - num(back5_10278))), Value((num(add(nose_10277, back5_10278)) / 2.0)), ({ const Value t5829 = global(NM(14), SITE(3757)); ({ Arr* t5830 = array(1); spread(t5830, ({ const Value t5831 = p_10276; ({ const Value t5832[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t5831, NM(16), SITE(3758), t5832, uint32_t(1)); }); })); const Value t5830r = invoke(t5829, NM(288), SITE(3759), t5830->a, uint32_t(t5830->n)); keep(t5830); t5830r; }); }), element(p_10276, 0.0)}))}; invoke(t5827, NM(179), SITE(3760), t5828, uint32_t(2)); }); });
}
}
return q2_10275;
}
// belt2 24566
Value f517(Value h4_10663, double rag_10664, double id_10665, Value col_10666, double holes2_10667, Value bot_10618, Value K_10609, Value c2_10619, double N8_10614, double i0_10613, Value sd_10627, double n3_10610, Value Y_10617, double SP_10616, Value css12_10620, double g_10626, Value x02_10615) { Globals& G = *now_; if (missing(holes2_10667)) holes2_10667 = 0.0; 
double top2_10668 = f512(add(h4_10663, Value(rag_10664)), K_10609, g_10626);
if (less(Value(top2_10668), bot_10618, 3)) {
return undefined;
}
double big3_10669 = Jmax(1.0, (num(get(K_10609, NM(181), SITE(4740))) / 900.0));
Value was_10670 = null;
(void)({ const Value t6944 = c2_10619; invoke(t6944, NM(159), SITE(4741), nullptr, uint32_t(0)); });
(void)({ const Value t6945 = c2_10619; ({ const Value t6946[] = {f513(0.0, x02_10615, SP_10616), bot_10618}; invoke(t6945, NM(166), SITE(4742), t6946, uint32_t(2)); }); });
{ double i_10671 = 0.0;
for (; (i_10671 < N8_10614); (i_10671 = (i_10671 + 1.0))) {
{
double j_10672 = (i0_10613 + i_10671); double l_10673 = f512(Value(({ Value t6954 = ({ Value t6950 = add(h4_10663, Value((rag_10664 * num(({ const Value t6948[] = {sd_10627, Value((id_10665 + n3_10610)), Value((j_10672 / 6.3))}; call(G.noise_225, undefined, t6948, uint32_t(3)); }))))); add(t6950, Value(((rag_10664 * 0.45) * (num(({ const Value t6949[] = {sd_10627, Value(((id_10665 + n3_10610) + 20.0)), Value(j_10672)}; call(G.hash_224, undefined, t6949, uint32_t(3)); })) - 0.5)))); }); (num(t6954) - (truthy(holes2_10667) ? ({ double t6953 = ((1.9 * rag_10664) * (0.6 - num(({ const Value t6951[] = {sd_10627, Value(((id_10665 + n3_10610) + 110.0)), Value((j_10672 / 11.0))}; call(G.noise_225, undefined, t6951, uint32_t(3)); })))); (t6953 + ((0.5 * rag_10664) * num(({ const Value t6952[] = {sd_10627, Value(((id_10665 + n3_10610) + 120.0)), Value(std::floor((j_10672 / 1.7)))}; call(G.hash_224, undefined, t6952, uint32_t(3)); })))); }) : 0.0)); })), K_10609, g_10626); Value gap3_10674 = (truthy(holes2_10667) ? ({ const Value t6955[] = {({ Value t6960 = ({ Value t6958 = ({ const Value t6956[] = {sd_10627, Value(((id_10665 + n3_10610) + 40.0)), Value((j_10672 / 14.0))}; call(G.noise_225, undefined, t6956, uint32_t(3)); }); add(t6958, Value((0.26 * num(({ const Value t6957[] = {sd_10627, Value(((id_10665 + n3_10610) + 60.0)), Value((j_10672 / 2.1))}; call(G.noise_225, undefined, t6957, uint32_t(3)); }))))); }); add(t6960, Value((0.22 * (num(({ const Value t6959[] = {sd_10627, Value(((id_10665 + n3_10610) + 80.0)), Value(j_10672)}; call(G.hash_224, undefined, t6959, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10667 - 0.55)), Value((holes2_10667 + 0.75))}; call(G.ease_223, undefined, t6955, uint32_t(3)); }) : Value(0.0));
double yy_10675 = ({ double t6963 = ({ double t6961 = Jmax(num(element(Y_10617, i_10671)), l_10673); (t6961 + (((num(gap3_10674) * num(gap3_10674)) * 46.0) * big3_10669)); }); (t6963 + ((less(gap3_10674, Value(0.03), 1) && less(gap3_10674, Value(0.8), 0)) ? (5.0 * num(({ const Value t6962[] = {sd_10627, Value(((id_10665 + n3_10610) + 90.0)), Value(j_10672)}; call(G.hash_224, undefined, t6962, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6965 = ({ const double t6964 = holes2_10667; !truthy(t6964) ? Value(t6964) : Value(!equal(was_10670, null)); }); !truthy(t6965) ? t6965 : Value(less(Value(yy_10675), bot_10618, 0)); }))) {
{
double T4_10676 = Jmax(2.0, Jmin(9.0, Jround((SP_10616 / 2.6))));
{ double k_10677 = 1.0;
for (; (k_10677 < T4_10676); (k_10677 = (k_10677 + 1.0))) {
(void)({ const Value t6967 = c2_10619; ({ const Value t6968[] = {({ Value t6969 = f513((i_10671 - 1.0), x02_10615, SP_10616); add(t6969, Value(((SP_10616 * k_10677) / T4_10676))); }), ({ Value t6973 = ({ const Value t6970[] = {was_10670, Value(yy_10675), Value((k_10677 / T4_10676))}; call(G.mix3_221, undefined, t6970, uint32_t(3)); }); add(t6973, Value(({ double t6972 = ((truthy(double(i32(k_10677) & i32(1.0))) ? (-1.0) : 0.7) * big3_10669); (t6972 * (0.5 + (1.5 * num(({ const Value t6971[] = {sd_10627, Value(((id_10665 + n3_10610) + 130.0)), Value(j_10672), Value(k_10677)}; call(G.hash_224, undefined, t6971, uint32_t(4)); }))))); }))); })}; invoke(t6967, NM(165), SITE(4743), t6968, uint32_t(2)); }); });
} }
}
}
(void)(was_10670 = Value(yy_10675));
(void)({ const Value t6974 = c2_10619; ({ const Value t6975[] = {f513(i_10671, x02_10615, SP_10616), Value(yy_10675)}; invoke(t6974, NM(165), SITE(4744), t6975, uint32_t(2)); }); });
}
} }
(void)({ const Value t6976 = c2_10619; ({ const Value t6977[] = {f513((N8_10614 - 1.0), x02_10615, SP_10616), bot_10618}; invoke(t6976, NM(165), SITE(4745), t6977, uint32_t(2)); }); });
(void)({ const Value t6979 = ({ const Value t6978[] = {col_10666}; call(css12_10620, undefined, t6978, uint32_t(1)); }); set(c2_10619, NM(25), t6979, SITE(4746)); t6979; });
(void)({ const Value t6980 = c2_10619; invoke(t6980, NM(161), SITE(4747), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 25065
Value f525(Value b_10864, double run9_10862) { Globals& G = *now_; 
Value S38_10865 = ({ const Value t7292[] = {b_10864}; call(G.sin2_844, undefined, t7292, uint32_t(1)); }); Value C5_10866 = ({ const Value t7293[] = {Value(0.0), ({ const Value t7294[] = {b_10864}; call(G.cos2_845, undefined, t7294, uint32_t(1)); })}; call(G.max2_847, undefined, t7293, uint32_t(2)); });
return listed({Value((num(S38_10865) * (truthy(run9_10862) ? 0.5 : 0.33))), Value((num(C5_10866) * (truthy(run9_10862) ? 0.3 : 0.09)))});
}
// bread 25638
Value w569(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7822 = (num(x_10985) - 0.03); f555(Value(t7822), y_10986, 0.16, 0.055, ({ const Value t7821[] = {TX(352)}; call(tint4_10977, undefined, t7821, uint32_t(1)); }), undefined, area5_10980); });
}
// bucket 25686
Value w582(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value o_10983 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ const Value t7881[] = {listed({listed({Value((num(x_10985) - 0.13)), Value((num(y_10986) - 0.1))}), listed({add(x_10985, Value(0.15)), Value((num(y_10986) - 0.1))}), listed({add(x_10985, Value(0.11)), Value((num(y_10986) - 0.38))}), listed({Value((num(x_10985) - 0.09)), Value((num(y_10986) - 0.38))})}), ({ const Value t7882[] = {({ const Value t7883 = get(o_10983, NM(149), SITE(5336)); truthy(t7883) ? t7883 : TX(365); })}; call(tint4_10977, undefined, t7882, uint32_t(1)); })}; call(area5_10980, undefined, t7881, uint32_t(2)); });
(void)f556(listed({listed({Value((num(x_10985) - 0.13)), Value((num(y_10986) - 0.1))}), listed({x_10985, add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.15)), Value((num(y_10986) - 0.1))})}), 0.012, undefined, line8_10978, c2_10974, w_10975);
return undefined;
}
// club 25758
Value w604(const Call& c) { (void)c;   const Value K_10969 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
double a2_11029 = (less(element(get(get(K_10969, NM(633), SITE(5345)), NM(90), SITE(5346)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7958 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(((a2_11029 > 0.0) ? (-0.4) : 0.3))), ((a2_11029 > 0.0) ? add(y_10986, Value(0.7)) : Value(0.03))})}); f556(t7958, 0.022, ({ const Value t7957[] = {TX(385)}; call(tint4_10977, undefined, t7957, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// head6 26581
Value f669(double X_11286, double Y_11287, Value N8_11133, Value ha_11134, double hs_11131) { Globals& G = *now_; 
return listed({({ Value t8987 = element(N8_11133, 0.0); add(t8987, Value((({ double t8986 = (X_11286 * num(({ const Value t8984[] = {ha_11134}; call(G.cos3_867, undefined, t8984, uint32_t(1)); }))); (t8986 - (Y_11287 * num(({ const Value t8985[] = {ha_11134}; call(G.sin3_866, undefined, t8985, uint32_t(1)); })))); }) * hs_11131))); }), ({ Value t8991 = element(N8_11133, 1.0); add(t8991, Value((({ double t8990 = (X_11286 * num(({ const Value t8988[] = {ha_11134}; call(G.sin3_866, undefined, t8988, uint32_t(1)); }))); (t8990 + (Y_11287 * num(({ const Value t8989[] = {ha_11134}; call(G.cos3_867, undefined, t8989, uint32_t(1)); })))); }) * hs_11131))); })});
}
// nk 27579
Value f702(Value q2_11432, Value eat_11471, Value fly3_11445, Value N1_11502, Value ends4_11504, Value H6_11435, Value c2_11426, Value a2_11460, Value b_11461, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465) { Globals& G = *now_; 
double e_11565 = (truthy(({ const Value t10476 = get(q2_11432, NM(822), SITE(6766)); !truthy(t10476) ? t10476 : Value(less(eat_11471, Value(0.5), 0)); })) ? (1.0 - num(fly3_11445)) : 0.0); Value mxx_11566 = ({ const Value t10477[] = {element(N1_11502, 0.0), element(ends4_11504, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10477, uint32_t(3)); }); Value myy_11567 = ({ const Value t10478[] = {element(N1_11502, 1.0), element(ends4_11504, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t10478, uint32_t(3)); }); Value p_11568 = (truthy(({ const Value t10485 = get(q2_11432, NM(822), SITE(6767)); !truthy(t10485) ? t10485 : Value(less(eat_11471, Value(0.5), 0)); })) ? listed({N1_11502, listed({({ Value t10479 = element(N1_11502, 0.0); add(t10479, Value(((((0.13 * e_11565) + (0.06 * num(fly3_11445))) * num(H6_11435)) * 0.9))); }), ({ const Value t10480[] = {element(N1_11502, 1.0), element(ends4_11504, 1.0), ({ const Value t10481[] = {Value((-0.12)), Value(0.22), Value(e_11565)}; call(G.mix3_221, undefined, t10481, uint32_t(3)); })}; call(G.mix3_221, undefined, t10480, uint32_t(3)); })}), listed({Value(({ double t10482 = (num(mxx_11566) - ((0.05 * num(H6_11435)) * e_11565)); (t10482 - ((0.02 * num(fly3_11445)) * num(H6_11435))); })), ({ const Value t10483[] = {element(N1_11502, 1.0), element(ends4_11504, 1.0), Value(0.62)}; call(G.mix3_221, undefined, t10483, uint32_t(3)); })}), ends4_11504}) : listed({N1_11502, listed({add(mxx_11566, Value(({ double t10484 = (0.035 * num(H6_11435)); (t10484 * (1.0 - num(fly3_11445))); }))), myy_11567}), ends4_11504}));
(void)({ Value t10493 = ({ Arr* t10486 = array(2); t10486->push(f696(Value((num(a2_11460) * 0.2)), Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465)); spread(t10486, p_11568); Value{t10486}; }); f652(c2_11426, t10493, ({ Arr* t10487 = array(4); t10487->push(Value((num(b_11461) * 0.8))); t10487->push(({ const Value t10488[] = {Value((num(get(q2_11432, NM(115), SITE(6768))) * 1.7)), Value((num(b_11461) * 0.5))}; call(G.max3_869, undefined, t10488, uint32_t(2)); })); spread(t10487, ({ const Value t10491 = ({ const Value t10489 = p_11568; ({ const Value t10490[] = {Value(2.0)}; invoke(t10489, NM(211), SITE(6769), t10490, uint32_t(1)); }); }); ({ const Value t10492[] = {Value(function(w703, "", 0, {q2_11432}, 2))}; invoke(t10491, NM(16), SITE(6770), t10492, uint32_t(1)); }); })); t10487->push(Value((num(get(q2_11432, NM(115), SITE(6771))) * 0.95))); Value{t10487}; })); });
return undefined;
}
// tameLeaves 29023
Value f745(Value t_11998) { 
for (Keys t11794(t_11998); t11794.next();) { Value k_11999 = t11794.now();
(void)({ const Value t11795 = f743(element(t_11998, k_11999), false); put(t_11998, k_11999, t11795); t11795; });
}
return t_11998;
}
// near13 30861
Value f840(Value X_12591, Value i_12565) { Globals& G = *now_; 
return ({ const Value t13208[] = {Value((num(X_12591) - num(get(i_12565, NM(77), SITE(8506)))))}; call(G.tarmac_1007, undefined, t13208, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_12565 = c.fn->held_()[0]; return Value(f840(c[0], i_12565)); }
// r 30930
Value f850(Value n4_12640, Value i_12621) { Globals& G = *now_; 
return ({ const Value t13280[] = {({ const Value t13281 = get(i_12621, NM(106), SITE(8553)); truthy(t13281) ? t13281 : Value(1.0); }), n4_12640}; call(G.hash_224, undefined, t13280, uint32_t(2)); });
}
Value w850(const Call& c) { (void)c; const Value i_12621 = c.fn->held_()[0]; return Value(f850(c[0], i_12621)); }
// function 30950
Value w862(const Call& c) { (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value x_12662 = c.fn->held_()[2];  Value K2_12668 = c[0]; Value B12_12669 = c[1]; 
return (truthy(get(look7_12632, NM(893), SITE(8573))) ? ({ const Value t13324 = look7_12632; ({ const Value t13325[] = {K2_12668, B12_12669, look7_12632, P14_12633, x_12662, Value(1.0)}; invoke(t13324, NM(893), SITE(8572), t13325, uint32_t(6)); }); }) : f888(B12_12669, look7_12632, P14_12633, x_12662, 1.0));
}
// function 31511
static Sleeper g907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12879 = c[0]; 
Value v_12880 = (co_await Each{({ const Value t14103 = S37_12879; ({ const Value t14104[] = {made(SHAPE(188), {TX(932), TX(312), Value((num(({ const Value t14105 = get(get(S37_12879, NM(929), SITE(8954)), NM(861), SITE(8955)); !t14105.none() ? t14105 : Value(0.0); })) - 5.0))})}; invoke(t14103, NM(930), SITE(8956), t14104, uint32_t(1)); }); })});
if (!truthy(v_12880)) {
co_return undefined;
}
Value a2_12881 = ({ const Value t14106 = v_12880; ({ const Value t14107[] = {TX(672)}; invoke(t14106, NM(924), SITE(8957), t14107, uint32_t(1)); }); }); Value b_12882 = ({ const Value t14108 = v_12880; ({ const Value t14109[] = {TX(886), Value(0.8)}; invoke(t14108, NM(924), SITE(8958), t14109, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14110 = S37_12879; ({ const Value t14111[] = {({ const Value t14112 = a2_12881; ({ const Value t14113[] = {Value((num(get(v_12880, NM(533), SITE(8959))) - 0.7)), get(v_12880, NM(84), SITE(8960))}; invoke(t14112, NM(918), SITE(8961), t14113, uint32_t(2)); }); }), ({ const Value t14114 = b_12882; ({ const Value t14115[] = {add(get(v_12880, NM(359), SITE(8962)), Value(0.8)), get(v_12880, NM(84), SITE(8963))}; invoke(t14114, NM(918), SITE(8964), t14115, uint32_t(2)); }); })}; invoke(t14110, NM(270), SITE(8965), t14111, uint32_t(2)); }); })});
(void)({ const double t14116 = 1.0; set(a2_12881, NM(114), Value(t14116), SITE(8966)); t14116; });
(void)({ const double t14117 = (-1.0); set(b_12882, NM(114), Value(t14117), SITE(8967)); t14117; });
(void)(co_await Each{({ const Value t14118 = S37_12879; ({ const Value t14119[] = {({ const Value t14120 = a2_12881; ({ const Value t14121[] = {TX(789), Value(6.0)}; invoke(t14120, NM(922), SITE(8968), t14121, uint32_t(2)); }); }), ({ const Value t14122 = b_12882; ({ const Value t14123[] = {TX(692), Value(6.0), made(SHAPE(104), {TX(781)})}; invoke(t14122, NM(922), SITE(8969), t14123, uint32_t(3)); }); })}; invoke(t14118, NM(270), SITE(8970), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14124 = S37_12879; ({ const Value t14125[] = {({ const Value t14126 = a2_12881; ({ const Value t14127[] = {TX(762), Value(3.0)}; invoke(t14126, NM(922), SITE(8971), t14127, uint32_t(2)); }); }), ({ const Value t14128 = b_12882; ({ const Value t14129[] = {TX(470), Value(3.0)}; invoke(t14128, NM(922), SITE(8972), t14129, uint32_t(2)); }); })}; invoke(t14124, NM(270), SITE(8973), t14125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14130 = a2_12881; ({ const Value t14131[] = {TX(180), Value(4.0)}; invoke(t14130, NM(922), SITE(8974), t14131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14132[] = {S37_12879, a2_12881, b_12882, Value(8.0)}; call(G.chat_6073, undefined, t14132, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14133 = S37_12879; ({ const Value t14134[] = {({ const Value t14135 = v_12880; ({ const Value t14136[] = {a2_12881}; invoke(t14135, NM(931), SITE(8975), t14136, uint32_t(1)); }); }), ({ const Value t14137 = v_12880; ({ const Value t14138[] = {b_12882, Value(0.6)}; invoke(t14137, NM(931), SITE(8976), t14138, uint32_t(2)); }); })}; invoke(t14133, NM(270), SITE(8977), t14134, uint32_t(2)); }); })});
(void)({ const Value t14139 = v_12880; invoke(t14139, NM(932), SITE(8978), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14140 = S37_12879; ({ const Value t14141[] = {Value(1.5)}; invoke(t14140, NM(856), SITE(8979), t14141, uint32_t(1)); }); })});
(void)({ const Value t14142 = v_12880; invoke(t14142, NM(933), SITE(8980), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32343
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13181 = c[0]; 
Value s2_13182 = ({ const Value t15926 = S37_13181; ({ const Value t15927[] = {Value((-1.0)), Value(1.0)}; invoke(t15926, NM(919), SITE(10216), t15927, uint32_t(2)); }); }); Value o_13183 = ({ const Value t15928 = S37_13181; ({ const Value t15929[] = {TX(875), null, made(SHAPE(197), {(less(s2_13182, Value(0.0), 1) ? Value((num(element(get(S37_13181, NM(322), SITE(10217)), 0.0)) - 2.0)) : add(element(get(S37_13181, NM(322), SITE(10218)), 1.0), Value(2.0))), get(S37_13181, NM(108), SITE(10219))})}; invoke(t15928, NM(921), SITE(10220), t15929, uint32_t(3)); }); });
(void)({ const Value t15930 = s2_13182; set(o_13183, NM(114), t15930, SITE(10221)); t15930; });
Value a2_13184 = ({ const Value t15931 = S37_13181; ({ const Value t15932[] = {TX(684), (less(s2_13182, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t15931, NM(920), SITE(10222), t15932, uint32_t(2)); }); });
(void)({ const Value t15933 = TX(748); set(a2_13184, NM(57), t15933, SITE(10223)); t15933; });
(void)(co_await Each{({ const Value t15934 = S37_13181; ({ const Value t15935[] = {({ const Value t15936 = o_13183; ({ const Value t15937[] = {Value((num(get(S37_13181, NM(7), SITE(10224))) - num(s2_13182))), get(S37_13181, NM(108), SITE(10225)), made(SHAPE(181), {Value(1.4)})}; invoke(t15936, NM(918), SITE(10226), t15937, uint32_t(3)); }); }), ({ const Value t15938 = a2_13184; ({ const Value t15939[] = {({ Value t15940 = get(S37_13181, NM(7), SITE(10227)); add(t15940, Value((num(s2_13182) * 0.4))); }), get(S37_13181, NM(108), SITE(10228))}; invoke(t15938, NM(918), SITE(10229), t15939, uint32_t(2)); }); })}; invoke(t15934, NM(270), SITE(10230), t15935, uint32_t(2)); }); })});
(void)({ const double t15941 = (-num(s2_13182)); set(a2_13184, NM(114), Value(t15941), SITE(10231)); t15941; });
(void)({ const double t15942 = 0.2; set(o_13183, NM(761), Value(t15942), SITE(10232)); t15942; });
(void)(co_await Each{({ const Value t15943 = a2_13184; ({ const Value t15944[] = {TX(59), Value(2.4)}; invoke(t15943, NM(922), SITE(10233), t15944, uint32_t(2)); }); })});
(void)({ const Value t15945 = ({ 0.0; undefined; }); set(a2_13184, NM(57), t15945, SITE(10234)); t15945; });
(void)({ const Value t15946 = S37_13181; ({ const Value t15947[] = {TX(986), Value((-14.0)), a2_13184}; invoke(t15946, NM(902), SITE(10235), t15947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15948 = a2_13184; ({ const Value t15949[] = {TX(926), Value(1.6)}; invoke(t15948, NM(922), SITE(10236), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13181; ({ const Value t15951[] = {({ const Value t15952 = Value(function(w1056, "", 0, {o_13183, s2_13182, S37_13181}, 0)); call(t15952, undefined, nullptr, uint32_t(0)); })}; invoke(t15950, NM(317), SITE(10237), t15951, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15953 = a2_13184; ({ const Value t15954[] = {Value((-num(s2_13182))), made(SHAPE(191), {Value(true)})}; invoke(t15953, NM(924), SITE(10238), t15954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 32364
Value w1057(const Call& c) { (void)c;     Value S37_13185 = c[0]; 
return ({ const Value t15958 = S37_13185; ({ const Value t15959[] = {Value(3.0), Value(4.0)}; invoke(t15958, NM(919), SITE(10244), t15959, uint32_t(2)); }); });
}
// function 32951
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13370 = c[0]; 
Value l_13371 = ({ const Value t17330[] = {S37_13370, TX(684), Value(3.0)}; call(G.group2_1110, undefined, t17330, uint32_t(3)); });
(void)(co_await Each{({ const Value t17331 = S37_13370; ({ Arr* t17332 = array(1); spread(t17332, ({ const Value t17333 = l_13371; ({ const Value t17334[] = {Value(function(w1137, "", 2, {S37_13370}, 2))}; invoke(t17333, NM(16), SITE(11115), t17334, uint32_t(1)); }); })); const Value t17332r = invoke(t17331, NM(270), SITE(11116), t17332->a, uint32_t(t17332->n)); keep(t17332); t17332r; }); })});
(void)({ const Value t17335 = l_13371; ({ const Value t17336[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17335, NM(21), SITE(11117), t17336, uint32_t(1)); }); });
Value u_13372 = ({ const Value t17337 = S37_13370; ({ const Value t17338[] = {TX(1131), add(get(S37_13370, NM(7), SITE(11118)), Value(14.0)), Value(26.8), made(SHAPE(238), {Value(13.0), Value(20.0)})}; invoke(t17337, NM(927), SITE(11119), t17338, uint32_t(4)); }); });
double t_13373 = 0.0;
(void)(co_await Each{({ const Value t17339 = S37_13370; ({ const Value t17340[] = {Value(1.0)}; invoke(t17339, NM(856), SITE(11120), t17340, uint32_t(1)); }); })});
(void)({ const Value t17341 = l_13371; ({ const Value t17342[] = {Value(function(w1139, "", 1, {}, 2))}; invoke(t17341, NM(21), SITE(11121), t17342, uint32_t(1)); }); });
(void)({ const Value t17343 = S37_13370; ({ const Value t17344[] = {TX(986), Value((-14.0)), element(l_13371, 0.0)}; invoke(t17343, NM(902), SITE(11122), t17344, uint32_t(3)); }); });
while ((t_13373 < 1.0)) {
{
(void)(t_13373 = ({ double t17345 = t_13373; (t17345 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t17348 = ({ double t17347 = ({ Value t17346 = add(get(S37_13370, NM(7), SITE(11123)), Value(14.0)); (num(t17346) - (22.0 * t_13373)); }); (t17347 + (2.0 * std::sin((t_13373 * 9.0)))); }); set(u_13372, NM(7), Value(t17348), SITE(11124)); t17348; });
(void)({ const double t17350 = ({ double t17349 = (13.0 + (2.0 * std::sin((t_13373 * 14.0)))); (t17349 + ((t_13373 > 0.85) ? ((t_13373 - 0.85) * 90.0) : 0.0)); }); set(u_13372, NM(635), Value(t17350), SITE(11125)); t17350; });
}
}
(void)({ const bool t17351 = true; set(u_13372, NM(928), Value(t17351), SITE(11126)); t17351; });
(void)({ const Value t17352 = l_13371; ({ const Value t17353[] = {Value(function(w1140, "", 1, {}, 2))}; invoke(t17352, NM(21), SITE(11127), t17353, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17354 = S37_13370; ({ const Value t17355[] = {({ const Value t17356 = element(l_13371, 0.0); ({ const Value t17357[] = {TX(926), Value(2.0)}; invoke(t17356, NM(922), SITE(11128), t17357, uint32_t(2)); }); }), ({ const Value t17358 = element(l_13371, 1.0); ({ const Value t17359[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t17358, NM(922), SITE(11129), t17359, uint32_t(3)); }); }), ({ const Value t17360 = element(l_13371, 2.0); ({ const Value t17361[] = {TX(792), Value(3.0)}; invoke(t17360, NM(922), SITE(11130), t17361, uint32_t(2)); }); })}; invoke(t17354, NM(270), SITE(11131), t17355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17362 = S37_13370; ({ Arr* t17363 = array(1); spread(t17363, ({ const Value t17364 = l_13371; ({ const Value t17365[] = {Value(function(w1141, "", 1, {S37_13370}, 2))}; invoke(t17364, NM(16), SITE(11132), t17365, uint32_t(1)); }); })); const Value t17363r = invoke(t17362, NM(270), SITE(11133), t17363->a, uint32_t(t17363->n)); keep(t17363); t17363r; }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33400
Value w1184(const Call& c) { (void)c;     Value a2_13483 = c[0]; 
(void)({ const Value t18305 = TX(151); set(a2_13483, NM(57), t18305, SITE(11792)); t18305; });
(void)({ const Value t18306 = TX(383); set(a2_13483, NM(149), t18306, SITE(11793)); t18306; });
return undefined;
}
// lob 34558
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13818 = c[0]; Value p_13819 = c[1]; Value x12_13820 = c[2]; Value up1_13821 = c[3]; Value high4_13822 = c[4]; 
Value x02_13823 = get(p_13819, NM(7), SITE(13320)); Value u0_13824 = ({ const Value t20592 = get(p_13819, NM(635), SITE(13321)); truthy(t20592) ? t20592 : Value(0.0); }); double g_13825 = 1.62; double T1_13826 = std::sqrt(((2.0 * num(high4_13822)) / g_13825)); double T22_13827 = std::sqrt(((2.0 * (num(add(high4_13822, u0_13824)) - num(up1_13821))) / g_13825)); double T4_13828 = (T1_13826 + T22_13827); double v_13829 = (g_13825 * T1_13826);
double t_13830 = 0.0;
while ((t_13830 < T4_13828)) {
{
(void)(t_13830 = Jmin(T4_13828, num(({ double t20593 = t_13830; add(Value(t20593), (co_await Rest{undefined})); }))));
(void)({ const Value t20595 = add(x02_13823, Value((({ double t20594 = (num(x12_13820) - num(x02_13823)); (t20594 * t_13830); }) / T4_13828))); set(p_13819, NM(7), t20595, SITE(13322)); t20595; });
(void)({ const double t20599 = ({ Value t20598 = (less(up1_13821, u0_13824, 0) ? up1_13821 : Value(0.0)); Jmax(num(t20598), ({ Value t20597 = add(u0_13824, Value((v_13829 * t_13830))); (num(t20597) - ({ double t20596 = ((g_13825 / 2.0) * t_13830); (t20596 * t_13830); })); })); }); set(p_13819, NM(635), Value(t20599), SITE(13323)); t20599; });
}
}
(void)({ const Value t20600 = up1_13821; set(p_13819, NM(635), t20600, SITE(13324)); t20600; });
co_return Value(T4_13828);
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34946
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13970 = c[0]; 
Value T4_13971 = ({ const Value t21532 = get(S37_13970, NM(873), SITE(13900)); ({ const Value t21533[] = {S37_13970, get(S37_13970, NM(7), SITE(13901))}; invoke(t21532, NM(959), SITE(13902), t21533, uint32_t(2)); }); });
if (!truthy(T4_13971)) {
co_return undefined;
}
Value v_13972 = ({ const Value t21534 = S37_13970; ({ const Value t21535[] = {({ Obj* t21536 = object(6); copyInto(t21536, ({ const Value t21537 = S37_13970; ({ const Value t21538[] = {TX(672)}; invoke(t21537, NM(909), SITE(13903), t21538, uint32_t(1)); }); })); t21536->put(NM(143), Value(0.0)); t21536->put(NM(139), Value(0.0)); t21536->put(NM(142), Value(0.0)); t21536->put(NM(135), Value(0.84)); t21536->put(NM(970), Value(1.0)); Value{t21536}; }), TX(9), Value((G.TZ_1082 + 0.1))}; invoke(t21534, NM(920), SITE(13904), t21535, uint32_t(3)); }); }); const Value t21540 = listOf(({ const Value t21539[] = {T4_13971}; call(G.seats_1113, undefined, t21539, uint32_t(1)); })); Value p_13973 = element(t21540, 0.0); Value q2_13974 = element(t21540, 1.0);
(void)({ const Value t21541 = ({ 0.0; undefined; }); set(v_13972, NM(57), t21541, SITE(13905)); t21541; });
(void)(co_await Each{({ const Value t21542 = v_13972; ({ const Value t21543[] = {element(q2_13974, 0.0), element(q2_13974, 1.0), made(SHAPE(181), {Value(0.5)})}; invoke(t21542, NM(918), SITE(13906), t21543, uint32_t(3)); }); })});
(void)({ const Value t21544 = element(q2_13974, 2.0); set(v_13972, NM(114), t21544, SITE(13907)); t21544; });
(void)({ const Value t21546 = ({ const Value t21545 = TX(866); set(v_13972, NM(113), t21545, SITE(13908)); t21545; }); set(v_13972, NM(458), t21546, SITE(13909)); t21546; });
(void)(co_await Each{({ const Value t21547 = S37_13970; ({ const Value t21548[] = {Value(6.0)}; invoke(t21547, NM(856), SITE(13910), t21548, uint32_t(1)); }); })});
Value a2_13975 = ({ const Value t21549 = S37_13970; ({ const Value t21550[] = {({ const Value t21551 = S37_13970; ({ const Value t21552[] = {TX(39), TX(689), TX(721)}; invoke(t21551, NM(919), SITE(13911), t21552, uint32_t(3)); }); }), TX(12)}; invoke(t21549, NM(920), SITE(13912), t21550, uint32_t(2)); }); });
(void)({ const Value t21553 = ({ 0.0; undefined; }); set(a2_13975, NM(57), t21553, SITE(13913)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_13975; ({ const Value t21555[] = {Value((num(get(T4_13971, NM(7), SITE(13914))) - 2.4)), Value(24.3), G.slow2_1119}; invoke(t21554, NM(918), SITE(13915), t21555, uint32_t(3)); }); })});
(void)({ const double t21556 = 1.0; set(a2_13975, NM(114), Value(t21556), SITE(13916)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_13975; ({ const Value t21558[] = {TX(682), Value(2.4)}; invoke(t21557, NM(922), SITE(13917), t21558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21559 = a2_13975; ({ const Value t21560[] = {element(p_13973, 0.0), element(p_13973, 1.0), G.slow2_1119}; invoke(t21559, NM(918), SITE(13918), t21560, uint32_t(3)); }); })});
(void)({ const Value t21561 = element(p_13973, 2.0); set(a2_13975, NM(114), t21561, SITE(13919)); t21561; });
(void)({ const Value t21563 = ({ const Value t21562 = TX(866); set(a2_13975, NM(113), t21562, SITE(13920)); t21562; }); set(a2_13975, NM(458), t21563, SITE(13921)); t21563; });
(void)(co_await Each{({ const Value t21564 = a2_13975; ({ const Value t21565[] = {TX(1010), Value(4.0)}; invoke(t21564, NM(922), SITE(13922), t21565, uint32_t(2)); }); })});
Value k_13976 = ({ const Value t21566 = S37_13970; ({ const Value t21567[] = {TX(1271), Value((num(get(T4_13971, NM(7), SITE(13923))) - 0.3)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1272)})}; invoke(t21566, NM(927), SITE(13924), t21567, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21568 = S37_13970; ({ const Value t21569[] = {Value(2.0)}; invoke(t21568, NM(856), SITE(13925), t21569, uint32_t(1)); }); })});
double t_13977 = 0.0;
while ((t_13977 < 1.0)) {
{
(void)(t_13977 = ({ double t21570 = t_13977; (t21570 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21572 = ({ double t21571 = (num(get(T4_13971, NM(7), SITE(13926))) - 0.3); (t21571 + (0.55 * Jmin(1.0, t_13977))); }); set(k_13976, NM(7), Value(t21572), SITE(13927)); t21572; });
}
}
(void)(co_await Each{({ const Value t21573 = S37_13970; ({ const Value t21574[] = {Value(2.0)}; invoke(t21573, NM(856), SITE(13928), t21574, uint32_t(1)); }); })});
(void)({ const bool t21575 = true; set(k_13976, NM(952), Value(t21575), SITE(13929)); t21575; });
(void)(co_await Each{({ const Value t21576 = v_13972; ({ const Value t21577[] = {TX(1009), Value(6.0), made(SHAPE(107), {TX(694), TX(1272)})}; invoke(t21576, NM(922), SITE(13930), t21577, uint32_t(3)); }); })});
(void)({ const double t21578 = 0.0; set(v_13972, NM(458), Value(t21578), SITE(13931)); t21578; });
(void)({ const Value t21579 = TX(61); set(v_13972, NM(113), t21579, SITE(13932)); t21579; });
(void)({ const bool t21580 = true; set(k_13976, NM(928), Value(t21580), SITE(13933)); t21580; });
Value g_13978 = ({ const Value t21581 = S37_13970; ({ const Value t21582[] = {TX(89), add(get(T4_13971, NM(7), SITE(13934)), Value(0.1)), Value((G.TZ_1082 - 0.07)), made(SHAPE(270), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21581, NM(927), SITE(13935), t21582, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21583 = v_13972; ({ const Value t21584[] = {TX(908), Value(2.4)}; invoke(t21583, NM(922), SITE(13936), t21584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = v_13972; ({ const Value t21586[] = {add(element(get(S37_13970, NM(322), SITE(13937)), 1.0), Value(3.0)), Value((G.TZ_1082 + 0.3)), made(SHAPE(181), {Value(0.8)})}; invoke(t21585, NM(918), SITE(13938), t21586, uint32_t(3)); }); })});
(void)({ const bool t21587 = true; set(v_13972, NM(928), Value(t21587), SITE(13939)); t21587; });
(void)(co_await Each{({ const Value t21588 = a2_13975; ({ const Value t21589[] = {TX(866), Value(4.0)}; invoke(t21588, NM(922), SITE(13940), t21589, uint32_t(2)); }); })});
(void)({ const double t21590 = 0.0; set(a2_13975, NM(458), Value(t21590), SITE(13941)); t21590; });
(void)(co_await Each{({ const Value t21591 = a2_13975; ({ const Value t21592[] = {TX(180), Value(2.0)}; invoke(t21591, NM(922), SITE(13942), t21592, uint32_t(2)); }); })});
(void)({ const bool t21593 = true; set(g_13978, NM(928), Value(t21593), SITE(13943)); t21593; });
(void)(co_await Each{({ const Value t21594 = a2_13975; ({ const Value t21595[] = {TX(682), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21594, NM(922), SITE(13944), t21595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21596 = a2_13975; ({ const Value t21597[] = {TX(790), Value(3.0)}; invoke(t21596, NM(922), SITE(13945), t21597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21598 = a2_13975; ({ const Value t21599[] = {Value((-1.0)), G.slow2_1119}; invoke(t21598, NM(924), SITE(13946), t21599, uint32_t(2)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild2 39332
Value f1496(Value c2_14489, Value name_14490, Value x_14491, Value y_14492, Value m0_14493, Value o_14494) { Globals& G = *now_; if (missing(o_14494)) o_14494 = Value(object()); 
Value q2_14495 = ({ const Value t23713[] = {element(G.WILD2_1202, name_14490)}; call(G.ready3_1203, undefined, t23713, uint32_t(1)); }); Value k_14496 = ({ const Value t23714 = get(o_14494, NM(135), SITE(15472)); truthy(t23714) ? t23714 : Value(1.0); }); double m3_14497 = (num(m0_14493) * num(k_14496)); Value C5_14498 = get(o_14494, NM(994), SITE(15473)); double w_14499 = (num(({ const Value t23715 = get(o_14494, NM(4), SITE(15474)); truthy(t23715) ? t23715 : Value(0.8); })) / m3_14497); bool big3_14500 = (m3_14497 > 4.4); Value wag_14501 = ({ const Value t23716 = get(o_14494, NM(754), SITE(15475)); truthy(t23716) ? t23716 : Value(0.0); }); bool moving_14502 = (({ Value t23717 = get(o_14494, NM(111), SITE(15476)); !equal(t23717, ({ 0.0; undefined; })); }) && !truthy(get(q2_14495, NM(523), SITE(15477)))); Value run9_14503 = ({ const bool t23718 = moving_14502; !t23718 ? Value(t23718) : get(o_14494, NM(336), SITE(15478)); }); Value gait_14504 = (less(get(o_14494, NM(996), SITE(15481)), Value(0.02), 1) ? TX(1343) : (truthy(run9_14503) ? ({ const Value t23719 = get(q2_14495, NM(336), SITE(15479)); truthy(t23719) ? t23719 : TX(454); }) : ({ const Value t23720 = get(q2_14495, NM(995), SITE(15480)); truthy(t23720) ? t23720 : TX(62); }))); double S37_14505 = (num(({ Value t23721 = get(q2_14495, NM(997), SITE(15482)); element(t23721, (truthy(run9_14503) ? 1.0 : 0.0)); })) * num(k_14496)); double ph_14506 = (moving_14502 ? (num(get(o_14494, NM(111), SITE(15483))) / S37_14505) : 0.0); Value duty_14507 = element(G.DUTY_1198, gait_14504); double bob_14508 = (moving_14502 ? (truthy(run9_14503) ? ({ double t23722 = (num(get(q2_14495, NM(428), SITE(15484))) * 0.035); (t23722 * std::sin(((ph_14506 * G.TAU21_1194) * 1.0))); }) : ({ double t23723 = (num(get(q2_14495, NM(428), SITE(15485))) * 0.008); (t23723 * std::sin(((ph_14506 * G.TAU21_1194) * 2.0))); })) : 0.0); Value lift6_14509 = ({ const Value t23724 = get(o_14494, NM(996), SITE(15486)); truthy(t23724) ? t23724 : Value(0.0); });
(void)({ const Value t23725 = c2_14489; invoke(t23725, NM(31), SITE(15487), nullptr, uint32_t(0)); });
(void)({ const Value t23726 = c2_14489; ({ const Value t23727[] = {x_14491, y_14492}; invoke(t23726, NM(180), SITE(15488), t23727, uint32_t(2)); }); });
if (truthy(get(o_14494, NM(169), SITE(15489)))) {
(void)({ const Value t23728 = c2_14489; ({ const Value t23729[] = {Value((-num(get(o_14494, NM(169), SITE(15490)))))}; invoke(t23728, NM(556), SITE(15491), t23729, uint32_t(1)); }); });
}
(void)({ const Value t23730 = c2_14489; ({ const Value t23731[] = {Value((num(({ const Value t23732 = get(o_14494, NM(114), SITE(15492)); truthy(t23732) ? t23732 : Value(1.0); })) * m3_14497)), Value((-m3_14497))}; invoke(t23730, NM(155), SITE(15493), t23731, uint32_t(2)); }); });
(void)({ const Value t23734 = ({ const Value t23733 = TX(82); set(c2_14489, NM(157), t23733, SITE(15494)); t23733; }); set(c2_14489, NM(156), t23734, SITE(15495)); t23734; });
Value al_14510 = get(c2_14489, NM(45), SITE(15496));
Value legs_14511 = Value(array());
if (truthy(get(q2_14495, NM(131), SITE(15497)))) {
(void)({ const Value t23735 = get(q2_14495, NM(131), SITE(15498)); ({ const Value t23736[] = {Value(function(w1497, "", 2, {q2_14495, Value(ph_14506), Value(S37_14505), k_14496, duty_14507, Value(moving_14502), run9_14503, legs_14511, gait_14504, lift6_14509}, 2))}; invoke(t23735, NM(21), SITE(15499), t23736, uint32_t(1)); }); });
}

if (truthy(lift6_14509)) {
(void)({ const Value t23737 = c2_14489; ({ const Value t23738[] = {Value(0.0), Value((num(lift6_14509) / num(k_14496)))}; invoke(t23737, NM(180), SITE(15500), t23738, uint32_t(2)); }); });
}
if (truthy(({ const Value t23740 = ({ const Value t23739 = run9_14503; !truthy(t23739) ? t23739 : Value(!truthy(get(q2_14495, NM(998), SITE(15501)))); }); !truthy(t23740) ? t23740 : Value(equal(gait_14504, TX(454))); }))) {
(void)({ const Value t23741 = c2_14489; ({ const Value t23742[] = {Value((0.07 * std::sin(((ph_14506 * G.TAU21_1194) + 1.0))))}; invoke(t23741, NM(556), SITE(15502), t23742, uint32_t(1)); }); });
}

double turn5_14514 = (truthy(get(q2_14495, NM(221), SITE(15506))) ? ({ double t23750 = ({ double t23748 = ({ double t23745 = (-num(({ const Value t23743 = get(o_14494, NM(761), SITE(15503)); truthy(t23743) ? t23743 : Value(0.0); }))); (t23745 * num(({ const Value t23744 = get(q2_14495, NM(761), SITE(15504)); truthy(t23744) ? t23744 : Value(0.0); }))); }); (t23748 + (moving_14502 ? ({ double t23747 = ({ double t23746 = std::sin((((ph_14506 * G.TAU21_1194) * 2.0) + 1.0)); (t23746 * (equal(name_14490, TX(1344)) ? 0.035 : 0.025)); }); (t23747 * (truthy(run9_14503) ? 2.0 : 1.0)); }) : 0.0)); }); (t23750 - (truthy(({ const Value t23749 = run9_14503; !truthy(t23749) ? t23749 : Value(!truthy(get(q2_14495, NM(993), SITE(15505)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_14516 = (std::sin((num(wag_14501) * 1.3)) * 0.5);




if (truthy(({ const bool t23751 = big3_14500; !t23751 ? Value(t23751) : get(C5_14498, NM(48), SITE(15507)); }))) {
{
(void)({ const Value t23752 = get(C5_14498, NM(48), SITE(15508)); set(c2_14489, NM(158), t23752, SITE(15509)); t23752; });
double W8_14575 = (w_14499 * 1.5);
(void)({ const double t23753 = (num(al_14510) * 0.75); set(c2_14489, NM(45), Value(t23753), SITE(15510)); t23753; });
for (Walk t23754(legs_14511); t23754.next();) { const Value t23755 = listOf(t23754.now()); Value l_14576 = element(t23755, 1.0);
{
(void)f1498(l_14576, c2_14489);
(void)({ const double t23756 = W8_14575; set(c2_14489, NM(162), Value(t23756), SITE(15511)); t23756; });
(void)({ const Value t23757 = c2_14489; invoke(t23757, NM(163), SITE(15512), nullptr, uint32_t(0)); });
}
}
(void)f1504(W8_14575, q2_14495, c2_14489, swing3_14516, run9_14503, moving_14502, o_14494);
(void)f1499(Value(function(w1506, "", 0, {Value(W8_14575), c2_14489, q2_14495}, 2)), c2_14489, bob_14508);
if (truthy(get(q2_14495, NM(993), SITE(15513)))) {
(void)f1500(Value(function(w1507, "", 0, {q2_14495, Value(W8_14575), o_14494, c2_14489}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
} else {
if (truthy(get(q2_14495, NM(182), SITE(15514)))) {
(void)f1500(Value(function(w1508, "", 0, {Value(W8_14575), c2_14489, q2_14495, o_14494, wag_14501, Value(moving_14502), Value(ph_14506)}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
}
}
(void)({ const Value t23758 = al_14510; set(c2_14489, NM(45), t23758, SITE(15515)); t23758; });
}
}

(void)({ const Value t23759 = get(C5_14498, NM(315), SITE(15516)); set(c2_14489, NM(158), t23759, SITE(15517)); t23759; });
for (Walk t23760(legs_14511); t23760.next();) { const Value t23761 = listOf(t23760.now()); Value i_14583 = element(t23761, 0.0); Value l_14584 = element(t23761, 1.0);
if (!truthy(double(i32(num(i_14583)) & i32(1.0)))) {
(void)f1509(i_14583, l_14584, true, q2_14495, C5_14498, c2_14489, big3_14500);
}
}
(void)({ const Value t23763 = (truthy(({ const Value t23762 = get(q2_14495, NM(122), SITE(15520)); !truthy(t23762) ? t23762 : Value(less(element(get(q2_14495, NM(122), SITE(15521)), 5.0), Value(0.08), 1)); })) ? get(C5_14498, NM(217), SITE(15518)) : get(C5_14498, NM(181), SITE(15519))); set(c2_14489, NM(158), t23763, SITE(15522)); t23763; });
(void)f1504(0.0, q2_14495, c2_14489, swing3_14516, run9_14503, moving_14502, o_14494);
if (truthy(({ const Value t23765 = ({ const Value t23764 = get(q2_14495, NM(122), SITE(15523)); !truthy(t23764) ? t23764 : element(get(q2_14495, NM(122), SITE(15524)), 5.0); }); !truthy(t23765) ? t23765 : Value(!truthy(run9_14503)); }))) {
{
const Value t23766 = listOf(get(q2_14495, NM(122), SITE(15525))); Value X_14585 = element(t23766, 0.0); Value Y_14586 = element(t23766, 1.0); Value dx_14587 = element(t23766, 2.0); Value dy_14588 = element(t23766, 3.0); Value T4_14589 = element(t23766, 5.0);
(void)({ const Value t23767 = get(C5_14498, NM(217), SITE(15526)); set(c2_14489, NM(158), t23767, SITE(15527)); t23767; });
(void)({ const Value t23768 = T4_14589; set(c2_14489, NM(162), t23768, SITE(15528)); t23768; });
(void)({ const Value t23769 = c2_14489; invoke(t23769, NM(159), SITE(15529), nullptr, uint32_t(0)); });
Value ex_14590 = add(add(X_14585, dx_14587), Value(((swing3_14516 * 0.16) * std::fabs(num(dy_14588))))); Value up6_14591 = ({ const Value t23770 = get(q2_14495, NM(635), SITE(15530)); !truthy(t23770) ? t23770 : Value(moving_14502); });
if (truthy(up6_14591)) {
{
(void)({ const Value t23771 = c2_14489; ({ const Value t23772[] = {add(X_14585, element(get(q2_14495, NM(635), SITE(15531)), 0.0)), add(Y_14586, element(get(q2_14495, NM(635), SITE(15532)), 1.0))}; invoke(t23771, NM(166), SITE(15533), t23772, uint32_t(2)); }); });
(void)({ const Value t23773 = c2_14489; ({ const Value t23774[] = {add(add(X_14585, element(get(q2_14495, NM(635), SITE(15534)), 0.0)), Value(0.02)), add(add(Y_14586, element(get(q2_14495, NM(635), SITE(15535)), 1.0)), Value(0.06))}; invoke(t23773, NM(165), SITE(15536), t23774, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23775 = c2_14489; ({ const Value t23776[] = {ex_14590, add(Y_14586, Value((num(dy_14588) * 0.82)))}; invoke(t23775, NM(166), SITE(15537), t23776, uint32_t(2)); }); });
(void)({ const Value t23777 = c2_14489; ({ const Value t23778[] = {ex_14590, add(Y_14586, dy_14588)}; invoke(t23777, NM(165), SITE(15538), t23778, uint32_t(2)); }); });
}
}
(void)({ const Value t23779 = c2_14489; invoke(t23779, NM(163), SITE(15539), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_14495, NM(993), SITE(15540)))) {
(void)f1500(Value(function(w1511, "", 0, {C5_14498, c2_14489, q2_14495, o_14494}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
}
(void)f1499(Value(function(w1512, "", 0, {C5_14498, c2_14489, q2_14495}, 2)), c2_14489, bob_14508);
for (Walk t23780(legs_14511); t23780.next();) { const Value t23781 = listOf(t23780.now()); Value i_14598 = element(t23781, 0.0); Value l_14599 = element(t23781, 1.0);
if (truthy(double(i32(num(i_14598)) & i32(1.0)))) {
(void)f1509(i_14598, l_14599, false, q2_14495, C5_14498, c2_14489, big3_14500);
}
}
(void)f1499(Value(function(w1513, "", 0, {q2_14495, C5_14498, c2_14489, o_14494, Value(big3_14500), name_14490}, 2)), c2_14489, bob_14508);
if (truthy(get(q2_14495, NM(993), SITE(15541)))) {
(void)f1500(Value(function(w1514, "", 0, {c2_14489, C5_14498, q2_14495, o_14494}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
} else {
if (truthy(get(q2_14495, NM(182), SITE(15542)))) {
(void)f1500(Value(function(w1515, "", 0, {q2_14495, o_14494, Value(big3_14500), c2_14489, name_14490, C5_14498, Value(m3_14497), al_14510, Value(w_14499), wag_14501, Value(turn5_14514), Value(moving_14502), Value(ph_14506)}, 2)), c2_14489, q2_14495, turn5_14514, bob_14508);
}
}
if (truthy(({ const Value t23782 = get(q2_14495, NM(999), SITE(15543)); !truthy(t23782) ? t23782 : Value(big3_14500); }))) {
{
(void)({ const Value t23783 = get(C5_14498, NM(315), SITE(15544)); set(c2_14489, NM(158), t23783, SITE(15545)); t23783; });
(void)({ const double t23784 = (num(get(q2_14495, NM(428), SITE(15546))) * 0.1); set(c2_14489, NM(162), Value(t23784), SITE(15547)); t23784; });
(void)({ const Value t23785 = c2_14489; ({ const Value t23786[] = {get(q2_14495, NM(999), SITE(15548))}; invoke(t23785, NM(163), SITE(15549), t23786, uint32_t(1)); }); });
}
}
(void)({ const Value t23787 = c2_14489; invoke(t23787, NM(38), SITE(15550), nullptr, uint32_t(0)); });
return undefined;
}
// next 40950
Value f1539() { Globals& G = *now_; 
Value q2_14823 = ({ const Value t24446 = G.queue_1240; invoke(t24446, NM(242), SITE(16123), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24449 = q2_14823; !truthy(t24449) ? t24449 : Value(!truthy(({ const Value t24447 = G.kept3_1239; ({ const Value t24448[] = {get(q2_14823, NM(193), SITE(16124))}; invoke(t24447, NM(57), SITE(16125), t24448, uint32_t(1)); }); }))); }))) {
(void)({ const Value t24450 = q2_14823; ({ const Value t24451[] = {Value(true)}; invoke(t24450, NM(1029), SITE(16126), t24451, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1240, SITE(16127)))) {
(void)({ const Value t24452[] = {G.next_6100, Value(60.0)}; call(global(NM(1030), SITE(16128)), undefined, t24452, uint32_t(2)); });
} else {
(void)(G.busy2_1244 = false);
}
return undefined;
}
Value w1539(const Call& c) { (void)c;  return Value(f1539()); }
// rim4 44838
Value f1645(Value q2_15652, Value P14_15574, Value lv_15570, double W8_15582, Value edge5_15590, Value ctx_15557, Value lit6_15592, double fin2_15572, double u_15583, Value base10_15585, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564) { 
(void)f1641(q2_15652, lit6_15592, ctx_15557, W8_15582, lv_15570, fin2_15572, u_15583, base10_15585, P14_15574, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564);
(void)f1635(Value((truthy(({ const Value t26217 = P14_15574; !truthy(t26217) ? t26217 : Value(less(lv_15570, Value(2.0), 0)); })) ? (W8_15582 * 0.9) : W8_15582)), Value(0.95), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26218 = edge5_15590; set(ctx_15557, NM(158), t26218, SITE(17276)); t26218; });
(void)({ const Value t26219 = ctx_15557; ({ const Value t26220[] = {q2_15652}; invoke(t26219, NM(163), SITE(17277), t26220, uint32_t(1)); }); });
return undefined;
}
// wheel5 45660
Value f1685(Value w_15885, Value n3_15886, Value o_15562, Value ctx_15557, Value roll4_15584, Value dir_15566, Value p_15565, Value lv_15570, double W8_15582, double u_15583, Value base10_15585, Value P14_15574, Value rubber_15597, Value ink_15576, Value tone3_15575, double fin2_15572, Value a2_15563, bool bare6_15573, bool tiny_15581) { Globals& G = *now_; 
if (truthy(({ const bool t27206 = (less(n3_15886, Value(0.0), 1) && equal(n3_15886, get(o_15562, NM(1122), SITE(18037)))); t27206 ? Value(t27206) : ({ Value t27203; t27203 = ({ const Value t27204 = get(o_15562, NM(854), SITE(18038)); if (t27204.none()) goto L27202; ({ const Value t27205[] = {n3_15886}; invoke(t27204, NM(277), SITE(18039), t27205, uint32_t(1)); }); }); L27202: t27203; }); }))) {
return undefined;
}
bool burst_15887 = equal(n3_15886, get(o_15562, NM(637), SITE(18040))); double low9_15888 = (burst_15887 ? (Jmax(0.0, (({ Value t27207 = get(w_15885, NM(126), SITE(18041)); (num(t27207) - num(get(w_15885, NM(206), SITE(18042)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t27208 = ctx_15557; invoke(t27208, NM(31), SITE(18043), nullptr, uint32_t(0)); });
(void)({ const Value t27209 = ctx_15557; ({ const Value t27210[] = {Value((num(get(w_15885, NM(7), SITE(18044))) * 100.0)), Value(((num(get(w_15885, NM(126), SITE(18045))) * 100.0) - low9_15888))}; invoke(t27209, NM(180), SITE(18046), t27210, uint32_t(2)); }); });
double R3_15889 = (num(get(w_15885, NM(126), SITE(18047))) * 100.0); double r_15890 = (num(get(w_15885, NM(206), SITE(18048))) * 100.0);
(void)({ const Value t27211 = ctx_15557; invoke(t27211, NM(159), SITE(18049), nullptr, uint32_t(0)); });
if (burst_15887) {
{
double N8_15901 = 26.0; double q2_15902 = (num((truthy(n3_15886) ? ({ const Value t27212 = get(o_15562, NM(1123), SITE(18050)); !t27212.none() ? t27212 : roll4_15584; }) : roll4_15584)) * num(dir_15566)); double floor9_15903 = (low9_15888 - R3_15889);
{ double m3_15907 = 0.0;
for (; (m3_15907 < N8_15901); (m3_15907 = (m3_15907 + 1.0))) {
{
double e_15908 = ((-q2_15902) + (({ double t27214 = m3_15907; (t27214 * G.TAU22_1284); }) / N8_15901)); double l2_15909 = (r_15890 + ((R3_15889 - r_15890) * ((Jmod(m3_15907, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1686(m3_15907))))));
(void)({ const Value t27215 = ctx_15557; ({ const Value t27216[] = {Value((std::cos(e_15908) * l2_15909)), Value(Jmax(floor9_15903, (std::sin(e_15908) * l2_15909)))}; invoke(t27215, NM(165), SITE(18051), t27216, uint32_t(2)); }); });
}
} }
(void)({ const Value t27217 = ctx_15557; invoke(t27217, NM(164), SITE(18052), nullptr, uint32_t(0)); });
(void)({ const Value t27218 = ctx_15557; ({ const Value t27219[] = {Value(((-r_15890) * 1.02)), Value(floor9_15903)}; invoke(t27218, NM(166), SITE(18053), t27219, uint32_t(2)); }); });
(void)({ const Value t27220 = ctx_15557; ({ const Value t27221[] = {Value(((-r_15890) * 1.06)), Value((floor9_15903 + 5.5)), Value(((-r_15890) * 0.7)), Value((floor9_15903 + 6.0))}; invoke(t27220, NM(212), SITE(18054), t27221, uint32_t(4)); }); });
(void)({ const Value t27222 = ctx_15557; ({ const Value t27223[] = {Value((r_15890 * 0.7)), Value((floor9_15903 + 6.0))}; invoke(t27222, NM(165), SITE(18055), t27223, uint32_t(2)); }); });
(void)({ const Value t27224 = ctx_15557; ({ const Value t27225[] = {Value((r_15890 * 1.06)), Value((floor9_15903 + 5.5)), Value((r_15890 * 1.02)), Value(floor9_15903)}; invoke(t27224, NM(212), SITE(18056), t27225, uint32_t(4)); }); });
(void)({ const Value t27226 = ctx_15557; invoke(t27226, NM(164), SITE(18057), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27228 = ({ const Value t27227 = get(element(get(p_15565, NM(1084), SITE(18058)), n3_15886), NM(1071), SITE(18059)); !truthy(t27227) ? t27227 : Value(equal(get(w_15885, NM(56), SITE(18060)), TX(1569))); }); !truthy(t27228) ? t27228 : lv_15570; }))) {
{
(void)({ const Value t27229 = ctx_15557; invoke(t27229, NM(31), SITE(18061), nullptr, uint32_t(0)); });
(void)({ const Value t27230 = ctx_15557; ({ const Value t27231[] = {Value(((-num(roll4_15584)) * num(dir_15566)))}; invoke(t27230, NM(556), SITE(18062), t27231, uint32_t(1)); }); });
(void)({ const Value t27232[] = {ctx_15557, Value(R3_15889)}; call(G.knobs_1311, undefined, t27232, uint32_t(2)); });
(void)({ const Value t27233 = ctx_15557; invoke(t27233, NM(38), SITE(18063), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t27234 = ctx_15557; ({ const Value t27235[] = {Value(0.0), Value(0.0), Value(Jmax(r_15890, (R3_15889 - ((W8_15582 / u_15583) / 2.0)))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27234, NM(175), SITE(18064), t27235, uint32_t(5)); }); });
}
}
Value see3_15891 = get(element(get(p_15565, NM(1084), SITE(18065)), n3_15886), NM(1071), SITE(18066));
if (truthy(see3_15891)) {
{
(void)({ const Value t27236 = ctx_15557; ({ const Value t27237[] = {Value((r_15890 - 0.4)), Value(0.0)}; invoke(t27236, NM(166), SITE(18067), t27237, uint32_t(2)); }); });
(void)({ const Value t27238 = ctx_15557; ({ const Value t27239[] = {Value(0.0), Value(0.0), Value((r_15890 - 0.4)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27238, NM(175), SITE(18068), t27239, uint32_t(5)); }); });
}
}
(void)({ const Value t27240 = G.TYRE_1288; set(ctx_15557, NM(25), t27240, SITE(18069)); t27240; });
(void)({ const Value t27241 = base10_15585; set(ctx_15557, NM(45), t27241, SITE(18070)); t27241; });
(void)({ const Value t27242 = ctx_15557; ({ const Value t27243[] = {(truthy(see3_15891) ? TX(207) : TX(1570))}; invoke(t27242, NM(161), SITE(18071), t27243, uint32_t(1)); }); });
(void)({ const Value t27245 = (truthy(P14_15574) ? ({ const Value t27244[] = {Value(R3_15889)}; call(rubber_15597, undefined, t27244, uint32_t(1)); }) : ink_15576); set(ctx_15557, NM(158), t27245, SITE(18072)); t27245; });
(void)f1635(Value((W8_15582 * 0.85)), Value(0.8), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27246 = ctx_15557; invoke(t27246, NM(163), SITE(18073), nullptr, uint32_t(0)); });
(void)({ const Value t27249 = (truthy(P14_15574) ? ({ const Value t27247[] = {({ const Value t27248[] = {get(P14_15574, NM(206), SITE(18074)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27248, uint32_t(3)); })}; call(tone3_15575, undefined, t27247, uint32_t(1)); }) : ink_15576); set(ctx_15557, NM(158), t27249, SITE(18075)); t27249; });
if (truthy(({ const Value t27252 = ({ const Value t27251 = ({ const Value t27250 = P14_15574; !truthy(t27250) ? t27250 : lv_15570; }); !truthy(t27251) ? t27251 : Value(!burst_15887); }); !truthy(t27252) ? t27252 : Value(((R3_15889 - r_15890) > 2.0)); }))) {
{
Value g_15910 = ({ const Value t27253 = ctx_15557; ({ const Value t27254[] = {Value(0.0), Value(0.0), Value(r_15890), Value(0.0), Value(0.0), Value(R3_15889)}; invoke(t27253, NM(42), SITE(18076), t27254, uint32_t(6)); }); });
for (Walk t27255(listed({listed({Value(0.0), TX(1571)}), listed({Value(0.12), TX(1543)}), listed({Value(0.42), TX(1572)}), listed({Value(0.66), TX(233)}), listed({Value(0.8), TX(244)}), listed({Value(0.9), TX(1573)}), listed({Value(1.0), TX(1534)})})); t27255.next();) { const Value t27256 = listOf(t27255.now()); Value t_15911 = element(t27256, 0.0); Value h4_15912 = element(t27256, 1.0);
(void)({ const Value t27257 = g_15910; ({ const Value t27258[] = {t_15911, ({ const Value t27259[] = {h4_15912}; call(tone3_15575, undefined, t27259, uint32_t(1)); })}; invoke(t27257, NM(43), SITE(18077), t27258, uint32_t(2)); }); });
}
(void)({ const Value t27260 = ctx_15557; invoke(t27260, NM(159), SITE(18078), nullptr, uint32_t(0)); });
(void)({ const Value t27261 = ctx_15557; ({ const Value t27262[] = {Value(0.0), Value(0.0), Value((R3_15889 - 0.4)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27261, NM(175), SITE(18079), t27262, uint32_t(5)); }); });
(void)({ const Value t27263 = ctx_15557; ({ const Value t27264[] = {Value(r_15890), Value(0.0)}; invoke(t27263, NM(166), SITE(18080), t27264, uint32_t(2)); }); });
(void)({ const Value t27265 = ctx_15557; ({ const Value t27266[] = {Value(0.0), Value(0.0), Value(r_15890), Value(0.0), Value(G.TAU22_1284)}; invoke(t27265, NM(175), SITE(18081), t27266, uint32_t(5)); }); });
(void)({ const double t27268 = ({ double t27267 = (num(base10_15585) * (equal(lv_15570, Value(2.0)) ? 1.0 : 0.8)); (t27267 * (truthy(see3_15891) ? 0.8 : 1.0)); }); set(ctx_15557, NM(45), Value(t27268), SITE(18082)); t27268; });
(void)({ const Value t27269 = g_15910; set(ctx_15557, NM(25), t27269, SITE(18083)); t27269; });
(void)({ const Value t27270 = ctx_15557; ({ const Value t27271[] = {TX(207)}; invoke(t27270, NM(161), SITE(18084), t27271, uint32_t(1)); }); });
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t27272 = ctx_15557; invoke(t27272, NM(159), SITE(18085), nullptr, uint32_t(0)); });
(void)({ const Value t27273 = ctx_15557; ({ const Value t27274[] = {Value(0.0), Value(0.0), Value((r_15890 + ((R3_15889 - r_15890) * 0.72))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27273, NM(175), SITE(18086), t27274, uint32_t(5)); }); });
(void)f1635(Value(0.7), Value((0.3 * fin2_15572)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t27276 = ({ const Value t27275[] = {TX(1574)}; call(tone3_15575, undefined, t27275, uint32_t(1)); }); set(ctx_15557, NM(158), t27276, SITE(18087)); t27276; });
(void)({ const Value t27277 = ctx_15557; invoke(t27277, NM(163), SITE(18088), nullptr, uint32_t(0)); });
(void)({ const Value t27280 = ({ const Value t27278[] = {({ const Value t27279[] = {get(P14_15574, NM(206), SITE(18089)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27279, uint32_t(3)); })}; call(tone3_15575, undefined, t27278, uint32_t(1)); }); set(ctx_15557, NM(158), t27280, SITE(18090)); t27280; });
}
}
}
}
if (truthy(({ const Value t27282 = ({ const bool t27281 = equal(get(w_15885, NM(56), SITE(18091)), TX(1575)); !t27281 ? Value(t27281) : P14_15574; }); !truthy(t27282) ? t27282 : Value(!burst_15887); }))) {
{
(void)({ const Value t27283 = ctx_15557; invoke(t27283, NM(159), SITE(18092), nullptr, uint32_t(0)); });
(void)({ const Value t27284 = ctx_15557; ({ const Value t27285[] = {Value(0.0), Value(0.0), Value((((R3_15889 * 0.86) + r_15890) / 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27284, NM(175), SITE(18093), t27285, uint32_t(5)); }); });
(void)({ const double t27286 = ((R3_15889 * 0.86) - r_15890); set(ctx_15557, NM(162), Value(t27286), SITE(18094)); t27286; });
(void)({ const Value t27287 = base10_15585; set(ctx_15557, NM(45), t27287, SITE(18095)); t27287; });
(void)({ const Value t27289 = ({ const Value t27288[] = {TX(1576)}; call(tone3_15575, undefined, t27288, uint32_t(1)); }); set(ctx_15557, NM(158), t27289, SITE(18096)); t27289; });
(void)({ const Value t27290 = ctx_15557; invoke(t27290, NM(163), SITE(18097), nullptr, uint32_t(0)); });
(void)({ const Value t27293 = ({ const Value t27291[] = {({ const Value t27292[] = {get(P14_15574, NM(206), SITE(18098)), TX(1492), Value(0.25)}; call(G.mix5_1316, undefined, t27292, uint32_t(3)); })}; call(tone3_15575, undefined, t27291, uint32_t(1)); }); set(ctx_15557, NM(158), t27293, SITE(18099)); t27293; });
}
} else {
if (truthy(({ const Value t27295 = ({ const bool t27294 = equal(get(w_15885, NM(56), SITE(18100)), TX(1575)); !t27294 ? Value(t27294) : lv_15570; }); !truthy(t27295) ? t27295 : Value(!burst_15887); }))) {
{
(void)({ const Value t27296 = ctx_15557; invoke(t27296, NM(159), SITE(18101), nullptr, uint32_t(0)); });
(void)({ const Value t27297 = ctx_15557; ({ const Value t27298[] = {Value(0.0), Value(0.0), Value((((R3_15889 * 0.86) + r_15890) / 2.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27297, NM(175), SITE(18102), t27298, uint32_t(5)); }); });
(void)({ const double t27299 = ((R3_15889 * 0.86) - r_15890); set(ctx_15557, NM(162), Value(t27299), SITE(18103)); t27299; });
(void)({ const double t27300 = (num(base10_15585) * 0.2); set(ctx_15557, NM(45), Value(t27300), SITE(18104)); t27300; });
(void)({ const Value t27301 = ctx_15557; invoke(t27301, NM(163), SITE(18105), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t27304 = ({ const Value t27303 = ({ const bool t27302 = equal(get(w_15885, NM(56), SITE(18106)), TX(1569)); !t27302 ? Value(t27302) : lv_15570; }); !truthy(t27303) ? t27303 : Value(!burst_15887); }); !truthy(t27304) ? t27304 : Value(!truthy(see3_15891)); }))) {
{
(void)({ const Value t27305 = ctx_15557; invoke(t27305, NM(31), SITE(18107), nullptr, uint32_t(0)); });
(void)({ const Value t27306 = ctx_15557; ({ const Value t27307[] = {Value(((-num(roll4_15584)) * num(dir_15566)))}; invoke(t27306, NM(556), SITE(18108), t27307, uint32_t(1)); }); });
(void)({ const Value t27308 = ctx_15557; invoke(t27308, NM(159), SITE(18109), nullptr, uint32_t(0)); });
(void)({ const Value t27309 = ctx_15557; ({ const Value t27310[] = {Value(0.0), Value(0.0), Value((R3_15889 - 1.0)), Value(0.0), Value(G.TAU22_1284)}; invoke(t27309, NM(175), SITE(18110), t27310, uint32_t(5)); }); });
(void)({ const Value t27311 = ctx_15557; ({ const Value t27312[] = {listed({Value(2.2), Value(3.4)})}; invoke(t27311, NM(1124), SITE(18111), t27312, uint32_t(1)); }); });
(void)({ const double t27313 = 2.6; set(ctx_15557, NM(162), Value(t27313), SITE(18112)); t27313; });
(void)({ const Value t27314 = TX(666); set(ctx_15557, NM(157), t27314, SITE(18113)); t27314; });
(void)({ const double t27315 = (num(base10_15585) * 0.45); set(ctx_15557, NM(45), Value(t27315), SITE(18114)); t27315; });
(void)({ const Value t27316 = ctx_15557; invoke(t27316, NM(163), SITE(18115), nullptr, uint32_t(0)); });
(void)({ const Value t27317 = ctx_15557; invoke(t27317, NM(38), SITE(18116), nullptr, uint32_t(0)); });
}
}
bool lead_15892 = (less(n3_15886, Value(0.0), 1) && equal(n3_15886, Value((num(lengthOf(get(a2_15563, NM(583), SITE(18117)), SITE(18118))) - 1.0)))); Value angle_15893 = ((lead_15892 && ({ Value t27319 = get(o_15562, NM(1123), SITE(18123)); !equal(t27319, ({ 0.0; undefined; })); })) ? get(o_15562, NM(1123), SITE(18119)) : Value(({ double t27318 = (num(roll4_15584) * num(get(element(get(a2_15563, NM(583), SITE(18120)), 0.0), NM(126), SITE(18121)))); (t27318 / num(get(w_15885, NM(126), SITE(18122)))); })));
(void)({ Value t27321; t27321 = ({ const Value t27322 = G.drawCar_6118; const Value t27323 = get(t27322, NM(1125), SITE(18124)); if (t27323.none()) goto L27320; ({ const Value t27324[] = {n3_15886, angle_15893, (lead_15892 ? ({ const Value t27325 = get(o_15562, NM(1126), SITE(18125)); !t27325.none() ? t27325 : get(o_15562, NM(1127), SITE(18126)); }) : get(o_15562, NM(1127), SITE(18127)))}; call(t27323, t27322, t27324, uint32_t(3)); }); }); L27320: t27321; });
(void)({ const Value t27326 = ctx_15557; ({ const Value t27327[] = {Value(((-num(angle_15893)) * num(dir_15566)))}; invoke(t27326, NM(556), SITE(18128), t27327, uint32_t(1)); }); });
if (truthy(({ const Value t27328 = see3_15891; !truthy(t27328) ? t27328 : P14_15574; }))) {
{
(void)({ Value t27331 = element(get(p_15565, NM(1084), SITE(18129)), n3_15886); Value t27332 = ({ const Value t27330 = (lead_15892 ? ({ const Value t27329 = get(o_15562, NM(1126), SITE(18130)); !t27329.none() ? t27329 : get(o_15562, NM(1127), SITE(18131)); }) : get(o_15562, NM(1127), SITE(18132))); truthy(t27330) ? t27330 : Value(0.0); }); f1672(t27331, r_15890, t27332, (num(angle_15893) * num(dir_15566)), ctx_15557, tone3_15575, u_15583, base10_15585, lv_15570, fin2_15572, P14_15574); });
(void)({ const Value t27333 = ctx_15557; invoke(t27333, NM(38), SITE(18133), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27334 = ctx_15557; ({ const Value t27335[] = {Value(r_15890), Value(r_15890)}; invoke(t27334, NM(155), SITE(18134), t27335, uint32_t(2)); }); });
double l_15894 = (1.0 / (u_15583 * r_15890)); Value metal_15895 = ({ const Value t27336 = P14_15574; !truthy(t27336) ? t27336 : (truthy(get(P14_15574, NM(1041), SITE(18137))) ? get(P14_15574, NM(206), SITE(18135)) : get(P14_15574, NM(206), SITE(18136))); });
if (((r_15890 * u_15583) > 1.6)) {
{
(void)({ const Value t27337 = ctx_15557; invoke(t27337, NM(159), SITE(18138), nullptr, uint32_t(0)); });
(void)({ const Value t27338 = ctx_15557; ({ const Value t27339[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27338, NM(175), SITE(18139), t27339, uint32_t(5)); }); });
(void)({ const double t27340 = ((equal(lv_15570, Value(2.0)) ? 0.9 : 0.8) * l_15894); set(ctx_15557, NM(162), Value(t27340), SITE(18140)); t27340; });
(void)({ const double t27341 = (num(base10_15585) * 0.7); set(ctx_15557, NM(45), Value(t27341), SITE(18141)); t27341; });
(void)({ const Value t27342 = ctx_15557; invoke(t27342, NM(163), SITE(18142), nullptr, uint32_t(0)); });
}
}
Value sp_15896 = element(get(p_15565, NM(1084), SITE(18143)), n3_15886); bool fine_15897 = (equal(lv_15570, Value(2.0)) || ((r_15890 * u_15583) > G.NEAR2_1283));
if (truthy(({ const Value t27344 = ({ const Value t27343 = P14_15574; !truthy(t27343) ? t27343 : element(sp_15896, 2.0); }); !truthy(t27344) ? t27344 : Value(fine_15897); }))) {
(void)f1668(sp_15896, metal_15895, roll4_15584, dir_15566, base10_15585, ctx_15557, o_15562, tone3_15575, lv_15570, fin2_15572, P14_15574);
} else {
if (truthy(({ const Value t27346 = ({ const Value t27345 = P14_15574; !truthy(t27345) ? t27345 : Value(fine_15897); }); !truthy(t27346) ? t27346 : get(sp_15896, NM(1070), SITE(18144)); }))) {
(void)f1665(sp_15896, metal_15895, l_15894, ({ const Value t27348 = (lead_15892 ? ({ const Value t27347 = get(o_15562, NM(1126), SITE(18145)); !t27347.none() ? t27347 : get(o_15562, NM(1127), SITE(18146)); }) : get(o_15562, NM(1127), SITE(18147))); truthy(t27348) ? t27348 : Value(0.0); }), ctx_15557, tone3_15575, base10_15585, o_15562, roll4_15584, dir_15566);
} else {
if (truthy(({ const Value t27349 = P14_15574; !truthy(t27349) ? t27349 : Value(fine_15897); }))) {
{
(void)({ const Value t27350 = ctx_15557; invoke(t27350, NM(159), SITE(18148), nullptr, uint32_t(0)); });
(void)({ const Value t27351 = ctx_15557; ({ const Value t27352[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27351, NM(175), SITE(18149), t27352, uint32_t(5)); }); });
(void)({ const Value t27355 = ({ const Value t27353[] = {({ const Value t27354[] = {TX(209), metal_15895, Value(0.16)}; call(G.mix5_1316, undefined, t27354, uint32_t(3)); })}; call(tone3_15575, undefined, t27353, uint32_t(1)); }); set(ctx_15557, NM(25), t27355, SITE(18150)); t27355; });
(void)({ const Value t27356 = base10_15585; set(ctx_15557, NM(45), t27356, SITE(18151)); t27356; });
(void)({ const Value t27357 = ctx_15557; invoke(t27357, NM(161), SITE(18152), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27359 = ({ const Value t27358 = P14_15574; !truthy(t27358) ? t27358 : element(sp_15896, 2.0); }); !truthy(t27359) ? t27359 : Value(fine_15897); }))) {
} else {
if (truthy(({ const Value t27360 = element(sp_15896, 2.0); !truthy(t27360) ? t27360 : Value(fine_15897); }))) {
{
(void)({ const Value t27361 = ctx_15557; invoke(t27361, NM(159), SITE(18153), nullptr, uint32_t(0)); });
(void)({ const Value t27362 = ctx_15557; ({ const Value t27363[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1284)}; invoke(t27362, NM(175), SITE(18154), t27363, uint32_t(5)); }); });
(void)({ const Value t27364 = base10_15585; set(ctx_15557, NM(45), t27364, SITE(18155)); t27364; });
(void)({ const Value t27365 = (bare6_15573 ? TX(1443) : G.RIM_1290); set(ctx_15557, NM(25), t27365, SITE(18156)); t27365; });
(void)({ const Value t27366 = ctx_15557; invoke(t27366, NM(161), SITE(18157), nullptr, uint32_t(0)); });
if ((!bare6_15573 && less(element(sp_15896, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t27367 = G.VOID_1289; set(ctx_15557, NM(25), t27367, SITE(18158)); t27367; });
(void)({ const Value t27368 = ctx_15557; ({ const Value t27369[] = {element(sp_15896, 0.0)}; invoke(t27368, NM(161), SITE(18159), t27369, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t27373 = ({ const Value t27371 = ({ const Value t27370 = P14_15574; !truthy(t27370) ? t27370 : element(sp_15896, 2.0); }); !truthy(t27371) ? t27371 : Value(fine_15897); }); !truthy(t27373) ? t27373 : Value(!truthy((lead_15892 ? ({ const Value t27372 = get(o_15562, NM(1126), SITE(18160)); !t27372.none() ? t27372 : get(o_15562, NM(1127), SITE(18161)); }) : get(o_15562, NM(1127), SITE(18162))))); }))) {
(void)({ const Value t27374 = TX(1528); set(ctx_15557, NM(158), t27374, SITE(18163)); t27374; });
}
(void)({ const double t27375 = ((equal(lv_15570, Value(2.0)) ? 0.8 : 0.75) * l_15894); set(ctx_15557, NM(162), Value(t27375), SITE(18164)); t27375; });
double strong_15898 = (num(base10_15585) * (truthy(lv_15570) ? (truthy(element(sp_15896, 2.0)) ? 0.8 : 0.7) : (tiny_15581 ? 0.4 : 0.55))); Value blur3_15899 = ({ const Value t27377 = (lead_15892 ? ({ const Value t27376 = get(o_15562, NM(1126), SITE(18165)); !t27376.none() ? t27376 : get(o_15562, NM(1127), SITE(18166)); }) : get(o_15562, NM(1127), SITE(18167))); truthy(t27377) ? t27377 : Value(0.0); });
double small11_15900 = (truthy(({ const Value t27381 = ({ const Value t27380 = P14_15574; !truthy(t27380) ? t27380 : Value(!fine_15897); }); !truthy(t27381) ? t27381 : Value(((r_15890 * u_15583) > 1.6)); })) ? (truthy(({ const Value t27378 = regex(TX(1578), ""); ({ const Value t27379[] = {get(w_15885, NM(56), SITE(18170))}; invoke(t27378, NM(210), SITE(18171), t27379, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15885, NM(56), SITE(18169)), TX(1577)) ? 2.0 : (truthy(get(sp_15896, NM(1070), SITE(18168))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t27383 = ({ const Value t27382 = P14_15574; !truthy(t27382) ? t27382 : Value(fine_15897); }); !truthy(t27383) ? t27383 : get(sp_15896, NM(1070), SITE(18172)); }))) {
} else {
if (truthy(blur3_15899)) {
{
(void)({ const Value t27384 = ctx_15557; invoke(t27384, NM(159), SITE(18173), nullptr, uint32_t(0)); });
(void)({ const Value t27385 = ctx_15557; ({ const Value t27386[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU22_1284)}; invoke(t27385, NM(175), SITE(18174), t27386, uint32_t(5)); }); });
(void)({ const Value t27387 = ink_15576; set(ctx_15557, NM(25), t27387, SITE(18175)); t27387; });
(void)({ const double t27388 = ((num(base10_15585) * 0.13) * num(blur3_15899)); set(ctx_15557, NM(45), Value(t27388), SITE(18176)); t27388; });
(void)({ const Value t27389 = ctx_15557; invoke(t27389, NM(161), SITE(18177), nullptr, uint32_t(0)); });
(void)({ const Value t27390 = ctx_15557; invoke(t27390, NM(159), SITE(18178), nullptr, uint32_t(0)); });
for (Walk t27391(listed({Value(0.34), Value(0.66)})); t27391.next();) { Value q2_15913 = t27391.now();
{
(void)({ const Value t27392 = ctx_15557; ({ const Value t27393[] = {q2_15913, Value(0.0)}; invoke(t27392, NM(166), SITE(18179), t27393, uint32_t(2)); }); });
(void)({ const Value t27394 = ctx_15557; ({ const Value t27395[] = {Value(0.0), Value(0.0), q2_15913, Value(0.0), Value(G.TAU22_1284)}; invoke(t27394, NM(175), SITE(18180), t27395, uint32_t(5)); }); });
}
}
(void)({ const double t27396 = ((strong_15898 * 0.34) * num(blur3_15899)); set(ctx_15557, NM(45), Value(t27396), SITE(18181)); t27396; });
(void)({ const Value t27397 = ctx_15557; invoke(t27397, NM(163), SITE(18182), nullptr, uint32_t(0)); });
if (less(blur3_15899, Value(0.99), 0)) {
for (Walk t27398(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t27398.next();) { const Value t27399 = listOf(t27398.now()); Value a3_15914 = element(t27399, 0.0); Value q2_15915 = element(t27399, 1.0);
{
(void)({ const Value t27400 = ctx_15557; invoke(t27400, NM(31), SITE(18183), nullptr, uint32_t(0)); });
(void)({ const Value t27401 = ctx_15557; ({ const Value t27402[] = {Value(((num(a3_15914) * num(dir_15566)) * num(blur3_15899)))}; invoke(t27401, NM(556), SITE(18184), t27402, uint32_t(1)); }); });
(void)({ const double t27404 = ({ double t27403 = (strong_15898 * (1.0 - num(blur3_15899))); (t27403 * num((truthy(a3_15914) ? q2_15915 : Value((1.0 - (0.4 * num(blur3_15899))))))); }); set(ctx_15557, NM(45), Value(t27404), SITE(18185)); t27404; });
(void)({ const Value t27405 = ctx_15557; ({ const Value t27406[] = {element(sp_15896, (fine_15897 ? 0.0 : 1.0))}; invoke(t27405, NM(163), SITE(18186), t27406, uint32_t(1)); }); });
(void)({ const Value t27407 = ctx_15557; invoke(t27407, NM(38), SITE(18187), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t27410 = P14_15574; !truthy(t27410) ? t27410 : ({ const Value t27409 = ({ const Value t27408 = element(sp_15896, 4.0); !truthy(t27408) ? t27408 : Value(fine_15897); }); truthy(t27409) ? t27409 : Value(small11_15900); }); }))) {
{
(void)({ const double t27411 = strong_15898; set(ctx_15557, NM(45), Value(t27411), SITE(18188)); t27411; });
(void)({ const Value t27412 = ctx_15557; ({ const Value t27413[] = {element(sp_15896, (fine_15897 ? 0.0 : 1.0))}; invoke(t27412, NM(163), SITE(18189), t27413, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_15900)) {
{
bool L3_15916 = (small11_15900 == 1.0);
for (Walk t27414((L3_15916 ? listed({listed({Value(0.93), TX(1579)}), listed({Value(0.62), TX(1550)}), listed({Value(0.5), TX(1580)}), listed({Value(0.2), TX(1581)})}) : ((small11_15900 == 3.0) ? listed({listed({Value(0.98), TX(1582)}), listed({Value(0.8), TX(1550)}), listed({Value(0.2), TX(1582)})}) : listed({listed({Value(0.95), TX(217)}), listed({Value(0.6), TX(1579)})})))); t27414.next();) { const Value t27415 = listOf(t27414.now()); Value q2_15917 = element(t27415, 0.0); Value h4_15918 = element(t27415, 1.0);
{
(void)({ const Value t27416 = ctx_15557; invoke(t27416, NM(159), SITE(18190), nullptr, uint32_t(0)); });
(void)({ const Value t27417 = ctx_15557; ({ const Value t27418[] = {Value(0.0), Value(0.0), q2_15917, Value(0.0), Value(G.TAU22_1284)}; invoke(t27417, NM(175), SITE(18191), t27418, uint32_t(5)); }); });
(void)({ const Value t27420 = ({ const Value t27419[] = {h4_15918}; call(tone3_15575, undefined, t27419, uint32_t(1)); }); set(ctx_15557, NM(25), t27420, SITE(18192)); t27420; });
(void)({ const Value t27421 = base10_15585; set(ctx_15557, NM(45), t27421, SITE(18193)); t27421; });
(void)({ const Value t27422 = ctx_15557; invoke(t27422, NM(161), SITE(18194), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t27426 = ({ const Value t27425 = ({ const Value t27423 = regex(TX(1578), ""); ({ const Value t27424[] = {get(w_15885, NM(56), SITE(18195))}; invoke(t27423, NM(210), SITE(18196), t27424, uint32_t(1)); }); }); !truthy(t27425) ? t27425 : P14_15574; }); !truthy(t27426) ? t27426 : Value(fine_15897); }))) {
(void)({ bool t27427 = equal(get(w_15885, NM(56), SITE(18197)), TX(1583)); f1680(t27427, l_15894, (num(angle_15893) * num(dir_15566)), blur3_15899, ctx_15557, tone3_15575, base10_15585); });
}
if (truthy(({ const Value t27429 = ({ const bool t27428 = equal(get(w_15885, NM(56), SITE(18198)), TX(1577)); !t27428 ? Value(t27428) : P14_15574; }); !truthy(t27429) ? t27429 : Value(fine_15897); }))) {
{
Value g_15919 = ({ const Value t27430 = ctx_15557; ({ const Value t27431[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t27430, NM(42), SITE(18199), t27431, uint32_t(6)); }); });
(void)({ const Value t27432 = g_15919; ({ const Value t27433[] = {Value(0.0), ({ const Value t27434[] = {TX(1584)}; call(tone3_15575, undefined, t27434, uint32_t(1)); })}; invoke(t27432, NM(43), SITE(18200), t27433, uint32_t(2)); }); });
(void)({ const Value t27435 = g_15919; ({ const Value t27436[] = {Value(0.42), ({ const Value t27437[] = {TX(1585)}; call(tone3_15575, undefined, t27437, uint32_t(1)); })}; invoke(t27435, NM(43), SITE(18201), t27436, uint32_t(2)); }); });
(void)({ const Value t27438 = g_15919; ({ const Value t27439[] = {Value(0.8), ({ const Value t27440[] = {TX(1586)}; call(tone3_15575, undefined, t27440, uint32_t(1)); })}; invoke(t27438, NM(43), SITE(18202), t27439, uint32_t(2)); }); });
(void)({ const Value t27441 = g_15919; ({ const Value t27442[] = {Value(1.0), ({ const Value t27443[] = {TX(1580)}; call(tone3_15575, undefined, t27443, uint32_t(1)); })}; invoke(t27441, NM(43), SITE(18203), t27442, uint32_t(2)); }); });
(void)({ const Value t27444 = base10_15585; set(ctx_15557, NM(45), t27444, SITE(18204)); t27444; });
(void)({ const Value t27445 = g_15919; set(ctx_15557, NM(25), t27445, SITE(18205)); t27445; });
(void)({ const Value t27446 = ctx_15557; invoke(t27446, NM(159), SITE(18206), nullptr, uint32_t(0)); });
(void)({ const Value t27447 = ctx_15557; ({ const Value t27448[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU22_1284)}; invoke(t27447, NM(175), SITE(18207), t27448, uint32_t(5)); }); });
(void)({ const Value t27449 = ctx_15557; invoke(t27449, NM(161), SITE(18208), nullptr, uint32_t(0)); });
(void)({ const Value t27450 = TX(1557); set(ctx_15557, NM(158), t27450, SITE(18209)); t27450; });
(void)({ const double t27451 = (0.8 * l_15894); set(ctx_15557, NM(162), Value(t27451), SITE(18210)); t27451; });
(void)({ const Value t27452 = ctx_15557; invoke(t27452, NM(163), SITE(18211), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27453 = ctx_15557; invoke(t27453, NM(38), SITE(18212), nullptr, uint32_t(0)); });
return undefined;
}
Value w1685(const Call& c) { (void)c; const Value o_15562 = c.fn->held_()[0]; const Value ctx_15557 = c.fn->held_()[1]; const Value roll4_15584 = c.fn->held_()[2]; const Value dir_15566 = c.fn->held_()[3]; const Value p_15565 = c.fn->held_()[4]; const Value lv_15570 = c.fn->held_()[5]; const double W8_15582 = num(c.fn->held_()[6]); const double u_15583 = num(c.fn->held_()[7]); const Value base10_15585 = c.fn->held_()[8]; const Value P14_15574 = c.fn->held_()[9]; const Value rubber_15597 = c.fn->held_()[10]; const Value ink_15576 = c.fn->held_()[11]; const Value tone3_15575 = c.fn->held_()[12]; const double fin2_15572 = num(c.fn->held_()[13]); const Value a2_15563 = c.fn->held_()[14]; const bool bare6_15573 = truthy(c.fn->held_()[15]); const bool tiny_15581 = truthy(c.fn->held_()[16]); return Value(f1685(c[0], c[1], o_15562, ctx_15557, roll4_15584, dir_15566, p_15565, lv_15570, W8_15582, u_15583, base10_15585, P14_15574, rubber_15597, ink_15576, tone3_15575, fin2_15572, a2_15563, bare6_15573, tiny_15581)); }
// weatherOn 50166
Value f1766(Value world_16995, Value here3_16996, Value L3_16997, Value time_16998, Value s2_16999) { Globals& G = *now_; 
Value W8_17000 = get(world_16995, NM(410), SITE(19092));
if ((!truthy(get(world_16995, NM(490), SITE(19093))) || !truthy(({ Value t29179; t29179 = ({ const Value t29180 = W8_17000; if (t29180.none()) goto L29178; get(t29180, NM(1271), SITE(19094)); }); L29178: t29179; })))) {
return null;
}
Value q2_17001 = ({ const Value t29181 = G.views_1481; ({ const Value t29182[] = {world_16995}; invoke(t29181, NM(176), SITE(19095), t29182, uint32_t(1)); }); });
if (!truthy(q2_17001)) {
(void)({ const Value t29183 = G.views_1481; ({ const Value t29184[] = {world_16995, (q2_17001 = ({ const Value t29185[] = {world_16995}; construct(G.View_1484, t29185, uint32_t(1)); }))}; invoke(t29183, NM(179), SITE(19096), t29184, uint32_t(2)); }); });
}
(void)({ const Value t29186 = q2_17001; ({ const Value t29187[] = {here3_16996, L3_16997, time_16998, s2_16999}; invoke(t29186, NM(1188), SITE(19097), t29187, uint32_t(4)); }); });
return q2_17001;
}
// lay3 56317
Value f2030(Value n3_19311, Value z_19312, Box* CASTS_18628, Box* c2_18567, Box* ROW6_18629, Box* L3_18624, Box* SUN2_18626, Box* SOFT8_18627, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_18628->v, SITE(22285)))) {
return undefined;
}
Value next3_19313 = ({ const Value t34625 = ({ Value t34624 = G.Z3_1693; element(t34624, add(n3_19311, Value(1.0))); }); !t34625.none() ? t34625 : Value((-1000000000.0)); }); Value far7_19314 = ({ const Value t34626 = CASTS_18628->v; ({ const Value t34627[] = {Value(function(w2031, "", 1, {}, 2))}; invoke(t34626, NM(55), SITE(22286), t34627, uint32_t(1)); }); });
if (truthy(far7_19314)) {
{
(void)({ const Value t34628 = c2_18567->v; invoke(t34628, NM(31), SITE(22287), nullptr, uint32_t(0)); });
(void)({ const Value t34629 = c2_18567->v; invoke(t34629, NM(159), SITE(22288), nullptr, uint32_t(0)); });
Value T5_19318 = get(ROW6_18629->v, NM(13), SITE(22289));
(void)call(T5_19318, undefined, nullptr, uint32_t(0));
(void)({ const Value t34630 = c2_18567->v; invoke(t34630, NM(290), SITE(22290), nullptr, uint32_t(0)); });
}
}
Value N8_19315 = ({ const Value t34631 = CASTS_18628->v; ({ const Value t34632[] = {Value(function(w2032, "", 2, {}, 2)), Value(1.0)}; invoke(t34631, NM(498), SITE(22291), t34632, uint32_t(2)); }); });
(void)({ Value t34646 = c2_18567->v; ({ const Value t34645 = ({ const Value t34633[] = {({ const Value t34634[] = {({ const Value t34635[] = {G.BLACK7_1702, G.SKYDARK_1703, get(L3_18624->v, NM(263), SITE(22292))}; call(G.mixc2_1626, undefined, t34635, uint32_t(3)); }), get(L3_18624->v, NM(78), SITE(22293)), Value((0.3 * num(get(L3_18624->v, NM(1326), SITE(22294)))))}; call(G.mixc2_1626, undefined, t34634, uint32_t(3)); }), ({ const Value t34636[] = {Value(({ double t34644 = ({ double t34643 = ({ double t34639 = (0.3 + (0.16 * num(get(L3_18624->v, NM(1326), SITE(22295))))); (t34639 * ({ double t34638 = (0.8 * num(get(L3_18624->v, NM(1326), SITE(22296)))); Jmax(t34638, ({ double t34637 = (num(get(L3_18624->v, NM(262), SITE(22297))) * 1.5); Jmin(t34637, (0.25 + (0.75 * num(get(L3_18624->v, NM(262), SITE(22298)))))); })); })); }); (t34643 * num(({ const Value t34640[] = {Value(0.62), Value(1.0), Value(({ Value t34642 = get(SUN2_18626->v, NM(183), SITE(22299)); (num(t34642) / num(({ const Value t34641 = get(get(L3_18624->v, NM(1035), SITE(22300)), NM(58), SITE(22301)); truthy(t34641) ? t34641 : Value(1.0); }))); }))}; call(G.mix3_221, undefined, t34640, uint32_t(3)); }))); }); (t34644 * num(get(SOFT8_18627->v, NM(32), SITE(22302)))); })), N8_19315}; call(G.each_357, undefined, t34636, uint32_t(2)); })}; call(G.css2_1625, undefined, t34633, uint32_t(2)); }); set(t34646, NM(25), t34645, SITE(22303)); t34645; }); });
{ double e_19321 = 0.0;
for (; less(Value(e_19321), N8_19315, 0); (e_19321 = (e_19321 + 1.0))) {
{
(void)({ const Value t34648 = c2_18567->v; invoke(t34648, NM(159), SITE(22304), nullptr, uint32_t(0)); });
for (Walk t34649(CASTS_18628->v); t34649.next();) { Value o_19322 = t34649.now();
{
Value q2_19323 = ({ Value t34651 = get(o_19322, NM(199), SITE(22305)); element(t34651, (equal(N8_19315, lengthOf(get(o_19322, NM(199), SITE(22308)), SITE(22309))) ? e_19321 : double(i32((({ double t34650 = e_19321; (t34650 * num(lengthOf(get(o_19322, NM(199), SITE(22306)), SITE(22307)))); }) / num(N8_19315))) | i32(0.0)))); });
{ double i_19324 = 0.0;
for (; ({ double t34653 = i_19324; less(Value(t34653), lengthOf(q2_19323, SITE(22310)), 0); }); (void)(i_19324 = (i_19324 + 3.0))) {
{
Value x_19325 = ({ Value t34654 = element(q2_19323, i_19324); f2216(t34654, element(q2_19323, (i_19324 + 2.0)), carX_18598, s2_18590, f3_18588, dz_18580); }); double y_19326 = (({ Value t34655 = element(q2_19323, (i_19324 + 1.0)); f2217(t34655, element(q2_19323, (i_19324 + 2.0)), yh_18600, H0_18597, f3_18588, dz_18580); }) + 0.8);
if (truthy(i_19324)) { (void)({ const Value t34656 = c2_18567->v; ({ const Value t34657[] = {x_19325, Value(y_19326)}; invoke(t34656, NM(165), SITE(22311), t34657, uint32_t(2)); }); });
 } else { (void)({ const Value t34658 = c2_18567->v; ({ const Value t34659[] = {x_19325, Value(y_19326)}; invoke(t34658, NM(166), SITE(22312), t34659, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34660 = c2_18567->v; invoke(t34660, NM(164), SITE(22313), nullptr, uint32_t(0)); });
(void)({ const Value t34661 = n3_19311; set(o_19322, NM(1380), t34661, SITE(22314)); t34661; });
}
}
(void)({ const Value t34662 = c2_18567->v; invoke(t34662, NM(161), SITE(22315), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_19314)) {
(void)({ const Value t34663 = c2_18567->v; invoke(t34663, NM(38), SITE(22316), nullptr, uint32_t(0)); });
}
double k2_19316 = 0.0;
for (Walk t34664(CASTS_18628->v); t34664.next();) { Value q2_19327 = t34664.now();
if (less(get(q2_19327, NM(75), SITE(22317)), next3_19313, 0)) {
(void)({ const Value t34666 = q2_19327; put(CASTS_18628->v, Value(({ const double t34665 = k2_19316; k2_19316 = (t34665 + 1.0); t34665; })), t34666); t34666; });
}
}
(void)({ const double t34667 = k2_19316; set(CASTS_18628->v, NM(54), Value(t34667), SITE(22318)); t34667; });
return undefined;
}
// face4 57466
Value f2109(Value q2_19943, Box* f3_18588, Box* dz_18580, Box* X02_18701, Box* X12_18702, Box* along3_18778, Box* smear_18667, Box* L3_18624, Value world_18569, Box* RG_18581, Box* frost_18656, Box* PX_18603, Box* PY_18604, Box* c2_18567, Box* LEAFS2_18651, Box* ground5_18659, Value box10_18568, Value h4_18573, Box* line8_18662, Box* white2_18618, Box* snowy7_18655, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* inTunnel_18683, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* pale2_18661, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* dry6_18657, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
Value z_19944 = add(f2259(Value((num(({ Value t36467 = get(q2_19943, NM(95), SITE(23369)); add(t36467, get(q2_19943, NM(96), SITE(23370))); })) / 2.0)), world_18569), Value(2.3)); double m3_19945 = (num(f3_18588->v) / num(add(z_19944, dz_18580->v))); double a2_19946 = ({ Value t36468 = get(q2_19943, NM(95), SITE(23371)); Jmax(num(t36468), (num(X02_18701->v) - 6.0)); }); double b_19947 = ({ Value t36469 = get(q2_19943, NM(96), SITE(23372)); Jmin(num(t36469), num(add(X12_18702->v, Value(6.0)))); }); Value XS_19948 = f2108(Value(a2_19946), Value(b_19947), Value(1.3)); double nn_19949 = (num(lengthOf(XS_19948, SITE(23373))) - 1.0); double blur3_19950 = (num(smear_18667->v) * m3_19945); double crisp_19951 = (1.0 - num(({ const Value t36470[] = {Value((blur3_19950 / 26.0))}; call(G.clamp4_220, undefined, t36470, uint32_t(1)); }))); Value r_19952 = ({ const Value t36471 = L3_18624->v; ({ const Value t36472[] = {({ const Value t36474 = ({ const Value t36473[] = {get(get(world_18569, NM(78), SITE(23374)), NM(49), SITE(23375)), get(q2_19943, NM(56), SITE(23376))}; call(G.soilOf2_1593, undefined, t36473, uint32_t(2)); }); truthy(t36474) ? t36474 : get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23377))), NM(339), SITE(23378)); })}; invoke(t36471, NM(267), SITE(23379), t36472, uint32_t(1)); }); }); Value col_19953 = f2232(r_19952, Value(0.3), snowy7_18655, white2_18618); Value top2_19955 = Value(function(w2111, "top2", 1, {q2_19943, world_18569}, 2)); Value pts3_19956 = Value(array());
for (Walk t36475(XS_19948); t36475.next();) { Value X_19961 = t36475.now();
{
(void)({ const Value t36476 = pts3_19956; ({ const Value t36477[] = {listed({f2216(X_19961, z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t36478 = world_18569; ({ const Value t36479[] = {X_19961}; invoke(t36478, NM(40), SITE(23380), t36479, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580)), Value((f2111(X_19961, q2_19943, world_18569) * m3_19945)), X_19961})}; invoke(t36476, NM(2), SITE(23381), t36477, uint32_t(1)); }); });
}
}
(void)({ const Value t36480 = c2_18567->v; invoke(t36480, NM(159), SITE(23382), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23383))), NM(1408), SITE(23384)))) {
{ double i_19962 = std::floor((a2_19946 / 3.1));
for (; (i_19962 < (b_19947 / 3.1)); (i_19962 = (i_19962 + 1.0))) {
{
Value R3_19963 = ({ const Value t36482[] = {get(world_18569, NM(106), SITE(23385)), Value(999.0), Value(i_19962)}; call(G.hash_224, undefined, t36482, uint32_t(3)); });
if (less(R3_19963, Value(0.5), 1)) {
continue;
}
double X_19964 = (({ double t36483 = i_19962; (t36483 + (2.0 * num(R3_19963))); }) * 3.1); Value x_19965 = f2216(Value(X_19964), z_19944, carX_18598, s2_18590, f3_18588, dz_18580); double y_19966 = ({ double t36488 = ({ double t36486 = f2217(({ const Value t36484 = world_18569; ({ const Value t36485[] = {Value(X_19964)}; invoke(t36484, NM(40), SITE(23386), t36485, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580); (t36486 - (f2111(Value(X_19964), q2_19943, world_18569) * m3_19945)); }); (t36488 + (({ double t36487 = (0.1 + (0.22 * num(R3_19963))); (t36487 * (0.7 + (2.0 * num(R3_19963)))); }) * m3_19945)); });
(void)({ const Value t36489[] = {c2_18567->v, ({ Value t36491 = ({ Value t36490 = G.SHAPES2_1729; element(t36490, (truthy(get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23388))), NM(478), SITE(23389))) ? (truthy(get(G.SHAPES2_1729, NM(1448), SITE(23387))) ? TX(1829) : TX(1810)) : TX(88))); }); element(t36491, double(i32(i_19962) & i32(3.0))); }), x_19965, Value(y_19966), Value(((0.7 + (2.0 * num(R3_19963))) * m3_19945)), Value((1.0 + (blur3_19950 / 40.0)))}; call(G.poly_1739, undefined, t36489, uint32_t(6)); });
}
} }
}
(void)({ Value t36497 = c2_18567->v; ({ const Value t36496 = ({ const Value t36492[] = {f2232(({ const Value t36493 = L3_18624->v; ({ const Value t36494[] = {element(LEAFS2_18651->v, (truthy(({ const Value t36495 = get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23390))), NM(478), SITE(23391)); !truthy(t36495) ? t36495 : get(LEAFS2_18651->v, NM(1448), SITE(23392)); })) ? TX(1829) : TX(88)))}; invoke(t36493, NM(267), SITE(23393), t36494, uint32_t(1)); }); }), Value(0.92), snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t36492, uint32_t(1)); }); set(t36497, NM(25), t36496, SITE(23394)); t36496; }); });
(void)({ const Value t36498 = c2_18567->v; invoke(t36498, NM(161), SITE(23395), nullptr, uint32_t(0)); });
(void)({ const Value t36499 = c2_18567->v; invoke(t36499, NM(159), SITE(23396), nullptr, uint32_t(0)); });
(void)({ const Value t36500 = pts3_19956; ({ const Value t36501[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36500, NM(21), SITE(23397), t36501, uint32_t(1)); }); });
{ double i_19969 = nn_19949;
for (; (i_19969 >= 0.0); (i_19969 = (i_19969 - 1.0))) {
(void)({ const Value t36503 = c2_18567->v; ({ const Value t36504[] = {element(element(pts3_19956, i_19969), 0.0), add(element(element(pts3_19956, i_19969), 1.0), Value(2.0))}; invoke(t36503, NM(165), SITE(23398), t36504, uint32_t(2)); }); });
} }
(void)({ const Value t36505 = c2_18567->v; invoke(t36505, NM(164), SITE(23399), nullptr, uint32_t(0)); });
(void)({ Value t36508 = c2_18567->v; ({ const Value t36507 = ({ const Value t36506[] = {col_19953}; call(G.css2_1625, undefined, t36506, uint32_t(1)); }); set(t36508, NM(25), t36507, SITE(23400)); t36507; }); });
(void)({ const Value t36509[] = {Value(function(w2113, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.row_435, undefined, t36509, uint32_t(1)); });
Value sno_19957 = ({ const Value t36510[] = {get(L3_18624->v, NM(78), SITE(23401)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36511 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(23402))))); (t36511 + (0.64 * num(get(L3_18624->v, NM(263), SITE(23403))))); }))}; call(G.mixc2_1626, undefined, t36510, uint32_t(3)); });
(void)({ const Value t36512 = c2_18567->v; invoke(t36512, NM(31), SITE(23404), nullptr, uint32_t(0)); });
(void)({ const Value t36513 = c2_18567->v; invoke(t36513, NM(290), SITE(23405), nullptr, uint32_t(0)); });
(void)({ Value t36514 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1789(t36514, q2_19943, made(SHAPE(401), {pts3_19956, z_19944, Value(m3_19945), Value(a2_19946), Value(b_19947), top2_19955, col_19953, ground5_18659->v, sno_19957, Value(crisp_19951), Value(blur3_19950)})); });
if (truthy(({ const Value t36515 = get(q2_19943, NM(1276), SITE(23406)); !truthy(t36515) ? t36515 : Value((crisp_19951 > 0.15)); }))) {
{
Value na_19970 = ({ const Value t36516[] = {get(q2_19943, NM(95), SITE(23407)), get(q2_19943, NM(96), SITE(23408)), Value(0.28)}; call(G.mix3_221, undefined, t36516, uint32_t(3)); }); Value nb_19971 = ({ const Value t36517[] = {get(q2_19943, NM(95), SITE(23409)), get(q2_19943, NM(96), SITE(23410)), Value((0.28 + (0.3 * num(({ const Value t36518[] = {get(q2_19943, NM(110), SITE(23411)), Value(5.0)}; call(G.hash_224, undefined, t36518, uint32_t(2)); })))))}; call(G.mix3_221, undefined, t36517, uint32_t(3)); });
(void)({ const Value t36519 = c2_18567->v; invoke(t36519, NM(159), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36520 = c2_18567->v; ({ const Value t36521[] = {f2216(na_19970, z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(0.0)}; invoke(t36520, NM(166), SITE(23413), t36521, uint32_t(2)); }); });
{ double X_19974 = Jmax(num(na_19970), a2_19946);
for (; (X_19974 < Jmin(num(nb_19971), b_19947)); (void)(X_19974 = (X_19974 + 0.8))) {
for (Walk t36523(listed({Value((-1.0)), Value(1.0)})); t36523.next();) { Value d_19975 = t36523.now();
{
double y02_19976 = f2217(({ const Value t36524 = world_18569; ({ const Value t36525[] = {Value(X_19974)}; invoke(t36524, NM(40), SITE(23414), t36525, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ const Value t36526 = c2_18567->v; ({ const Value t36527[] = {f2216(Value(X_19974), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(y02_19976)}; invoke(t36526, NM(166), SITE(23415), t36527, uint32_t(2)); }); });
(void)({ const Value t36528 = c2_18567->v; ({ const Value t36529[] = {f2216(Value(({ double t36530 = X_19974; (t36530 + (num(d_19975) * 6.0)); })), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value((y02_19976 - (9.0 * m3_19945)))}; invoke(t36528, NM(165), SITE(23416), t36529, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t36531 = c2_18567->v; invoke(t36531, NM(31), SITE(23417), nullptr, uint32_t(0)); });
Value xa_19972 = f2216(na_19970, z_19944, carX_18598, s2_18590, f3_18588, dz_18580); Value xb_19973 = f2216(nb_19971, z_19944, carX_18598, s2_18590, f3_18588, dz_18580);
(void)({ const Value t36532 = c2_18567->v; invoke(t36532, NM(159), SITE(23418), nullptr, uint32_t(0)); });
(void)({ const Value t36533 = c2_18567->v; ({ const Value t36534[] = {xa_19972, get(box10_18568, NM(8), SITE(23419)), Value((num(xb_19973) - num(xa_19972))), h4_18573}; invoke(t36533, NM(214), SITE(23420), t36534, uint32_t(4)); }); });
(void)({ const Value t36535 = c2_18567->v; invoke(t36535, NM(290), SITE(23421), nullptr, uint32_t(0)); });
(void)({ const Value t36536 = c2_18567->v; invoke(t36536, NM(159), SITE(23422), nullptr, uint32_t(0)); });
{ double X_19977 = std::floor((Jmax(num(na_19970), a2_19946) - 7.0));
for (; (X_19977 < (Jmin(num(nb_19971), b_19947) + 7.0)); (void)(X_19977 = (X_19977 + 0.9))) {
for (Walk t36538(listed({Value((-1.0)), Value(1.0)})); t36538.next();) { Value d_19978 = t36538.now();
{
double y02_19979 = (f2217(({ const Value t36539 = world_18569; ({ const Value t36540[] = {Value(X_19977)}; invoke(t36539, NM(40), SITE(23423), t36540, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580) - (0.3 * m3_19945));
(void)({ const Value t36541 = c2_18567->v; ({ const Value t36542[] = {f2216(Value(X_19977), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value(y02_19979)}; invoke(t36541, NM(166), SITE(23424), t36542, uint32_t(2)); }); });
(void)({ const Value t36543 = c2_18567->v; ({ const Value t36544[] = {f2216(Value(({ double t36545 = X_19977; (t36545 + (num(d_19978) * 7.0)); })), z_19944, carX_18598, s2_18590, f3_18588, dz_18580), Value((y02_19979 - (11.0 * m3_19945)))}; invoke(t36543, NM(165), SITE(23425), t36544, uint32_t(2)); }); });
}
}
} }
(void)({ Value t36549 = c2_18567->v; ({ const Value t36548 = ({ const Value t36546[] = {({ const Value t36547[] = {line8_18662->v, G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t36547, uint32_t(3)); }), Value((0.26 * crisp_19951))}; call(G.css2_1625, undefined, t36546, uint32_t(2)); }); set(t36549, NM(158), t36548, SITE(23426)); t36548; }); });
(void)({ const double t36550 = 0.7; set(c2_18567->v, NM(162), Value(t36550), SITE(23427)); t36550; });
(void)({ const Value t36551 = c2_18567->v; invoke(t36551, NM(163), SITE(23428), nullptr, uint32_t(0)); });
(void)({ const Value t36552 = c2_18567->v; invoke(t36552, NM(38), SITE(23429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36553 = c2_18567->v; invoke(t36553, NM(38), SITE(23430), nullptr, uint32_t(0)); });
if (less(white2_18618->v, Value(0.4), 1)) {
{
(void)({ const Value t36554 = c2_18567->v; invoke(t36554, NM(159), SITE(23431), nullptr, uint32_t(0)); });
(void)({ const Value t36555 = pts3_19956; ({ const Value t36556[] = {Value(function(w2114, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36555, NM(21), SITE(23432), t36556, uint32_t(1)); }); });
(void)({ const Value t36557 = TX(82); set(c2_18567->v, NM(156), t36557, SITE(23433)); t36557; });
(void)({ Value t36562 = c2_18567->v; ({ const Value t36561 = ({ const Value t36558[] = {({ const Value t36559[] = {get(L3_18624->v, NM(78), SITE(23434)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36560 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(23435))))); (t36560 + (0.64 * num(get(L3_18624->v, NM(263), SITE(23436))))); }))}; call(G.mixc2_1626, undefined, t36559, uint32_t(3)); })}; call(G.css2_1625, undefined, t36558, uint32_t(1)); }); set(t36562, NM(158), t36561, SITE(23437)); t36561; }); });
(void)({ Value t36564 = c2_18567->v; ({ const double t36563 = ((0.95 * m3_19945) * num(white2_18618->v)); set(t36564, NM(162), Value(t36563), SITE(23438)); t36563; }); });
(void)({ const Value t36565 = c2_18567->v; invoke(t36565, NM(163), SITE(23439), nullptr, uint32_t(0)); });
(void)({ const Value t36566 = TX(1342); set(c2_18567->v, NM(156), t36566, SITE(23440)); t36566; });
}
}
if ((crisp_19951 > 0.02)) {
{
Value dry7_19982 = ({ const Value t36567 = get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23441))), NM(478), SITE(23442)); truthy(t36567) ? t36567 : get(element(RG_18581->v, get(q2_19943, NM(56), SITE(23443))), NM(1408), SITE(23444)); });
for (Walk t36568(listed({listed({Value(0.0), ({ const Value t36570[] = {ground5_18659->v, G.BLACK7_1702, Value(0.16)}; call(G.mixc2_1626, undefined, t36570, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t36571[] = {ground5_18659->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_18624->v, NM(263), SITE(23445)))))}; call(G.mixc2_1626, undefined, t36571, uint32_t(3)); }), Value(1.0)})})); t36568.next();) { const Value t36569 = listOf(t36568.now()); Value k2_19983 = element(t36569, 0.0); Value tint4_19984 = element(t36569, 1.0); Value al_19985 = element(t36569, 2.0);
{
(void)({ const Value t36572 = c2_18567->v; invoke(t36572, NM(159), SITE(23446), nullptr, uint32_t(0)); });
{ double i_19986 = std::floor((a2_19946 / 0.7));
for (; (i_19986 < (b_19947 / 0.7)); (i_19986 = (i_19986 + 1.0))) {
{
Value R3_19987 = ({ const Value t36574[] = {get(world_18569, NM(106), SITE(23447)), Value(1003.0), Value(i_19986)}; call(G.hash_224, undefined, t36574, uint32_t(3)); });
if ((less(R3_19987, Value((truthy(dry7_19982) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19986) & i32(1.0))), k2_19983))) {
continue;
}
double X_19988 = (num(({ double t36576 = i_19986; add(Value(t36576), ({ const Value t36575[] = {get(world_18569, NM(106), SITE(23448)), Value(1004.0), Value(i_19986)}; call(G.hash_224, undefined, t36575, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19988), add(get(q2_19943, NM(95), SITE(23449)), Value(1.0)), 0) || (X_19988 > (num(get(q2_19943, NM(96), SITE(23450))) - 1.0)))) {
continue;
}
Value x_19989 = f2216(Value(X_19988), z_19944, carX_18598, s2_18590, f3_18588, dz_18580); double y_19990 = (({ double t36579 = f2217(({ const Value t36577 = world_18569; ({ const Value t36578[] = {Value(X_19988)}; invoke(t36577, NM(40), SITE(23451), t36578, uint32_t(1)); }); }), z_19944, yh_18600, H0_18597, f3_18588, dz_18580); (t36579 - (f2111(Value(X_19988), q2_19943, world_18569) * m3_19945)); }) + 1.6); double H_2_19991 = ((0.16 + ({ double t36580 = (0.5 * num(R3_19987)); (t36580 * (truthy(dry7_19982) ? 0.8 : 1.0)); })) * m3_19945); double W8_19992 = (((0.16 + (0.3 * num(({ const Value t36581[] = {get(world_18569, NM(106), SITE(23452)), Value(1005.0), Value(i_19986)}; call(G.hash_224, undefined, t36581, uint32_t(3)); })))) * m3_19945) + (blur3_19950 * 0.3));
(void)({ const Value t36582 = c2_18567->v; ({ const Value t36583[] = {Value((num(x_19989) - W8_19992)), Value(y_19990)}; invoke(t36582, NM(166), SITE(23453), t36583, uint32_t(2)); }); });
(void)({ const Value t36584 = c2_18567->v; ({ const Value t36585[] = {Value((num(x_19989) - (W8_19992 * 0.55))), Value((y_19990 - (H_2_19991 * 0.55)))}; invoke(t36584, NM(165), SITE(23454), t36585, uint32_t(2)); }); });
(void)({ const Value t36586 = c2_18567->v; ({ const Value t36587[] = {Value((num(x_19989) - (W8_19992 * 0.3))), Value((y_19990 - (H_2_19991 * 0.3)))}; invoke(t36586, NM(165), SITE(23455), t36587, uint32_t(2)); }); });
(void)({ const Value t36588 = c2_18567->v; ({ const Value t36589[] = {add(x_19989, Value((W8_19992 * 0.08))), Value((y_19990 - H_2_19991))}; invoke(t36588, NM(165), SITE(23456), t36589, uint32_t(2)); }); });
(void)({ const Value t36590 = c2_18567->v; ({ const Value t36591[] = {add(x_19989, Value((W8_19992 * 0.3))), Value((y_19990 - (H_2_19991 * 0.42)))}; invoke(t36590, NM(165), SITE(23457), t36591, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_18567->v; ({ const Value t36593[] = {add(x_19989, Value((W8_19992 * 0.7))), Value((y_19990 - (H_2_19991 * 0.62)))}; invoke(t36592, NM(165), SITE(23458), t36593, uint32_t(2)); }); });
(void)({ const Value t36594 = c2_18567->v; ({ const Value t36595[] = {add(x_19989, Value(W8_19992)), Value(y_19990)}; invoke(t36594, NM(165), SITE(23459), t36595, uint32_t(2)); }); });
}
} }
(void)({ Value t36598 = c2_18567->v; ({ const Value t36597 = ({ const Value t36596[] = {tint4_19984, al_19985}; call(G.css2_1625, undefined, t36596, uint32_t(2)); }); set(t36598, NM(25), t36597, SITE(23460)); t36597; }); });
(void)({ const Value t36599 = c2_18567->v; invoke(t36599, NM(161), SITE(23461), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t36600 = c2_18567->v; invoke(t36600, NM(159), SITE(23462), nullptr, uint32_t(0)); });
{ double i_19993 = std::floor((a2_19946 / 1.7));
for (; (i_19993 < (b_19947 / 1.7)); (i_19993 = (i_19993 + 1.0))) {
{
Value R3_19994 = ({ const Value t36602[] = {get(world_18569, NM(106), SITE(23463)), Value(1001.0), Value(i_19993)}; call(G.hash_224, undefined, t36602, uint32_t(3)); });
if (less(R3_19994, Value(0.4), 1)) {
continue;
}
double X_19995 = (({ double t36603 = i_19993; (t36603 + (num(R3_19994) / 0.4)); }) * 1.7); Value x_19996 = f2216(Value(X_19995), Value((num(z_19944) - 0.8)), carX_18598, s2_18590, f3_18588, dz_18580); double y_19997 = ({ Value t36606 = ({ const Value t36604 = world_18569; ({ const Value t36605[] = {Value(X_19995)}; invoke(t36604, NM(40), SITE(23464), t36605, uint32_t(1)); }); }); f2217(t36606, Value((num(z_19944) - 0.8)), yh_18600, H0_18597, f3_18588, dz_18580); }); double u_19998 = ((0.2 + (0.9 * num(R3_19994))) * m3_19945);
(void)({ const Value t36607 = c2_18567->v; ({ const Value t36608[] = {Value((num(x_19996) - u_19998)), Value(y_19997)}; invoke(t36607, NM(166), SITE(23465), t36608, uint32_t(2)); }); });
(void)({ const Value t36609 = c2_18567->v; ({ const Value t36610[] = {Value((num(x_19996) - (u_19998 * 0.6))), Value((y_19997 - (u_19998 * 0.8)))}; invoke(t36609, NM(165), SITE(23466), t36610, uint32_t(2)); }); });
(void)({ const Value t36611 = c2_18567->v; ({ const Value t36612[] = {add(x_19996, Value((u_19998 * 0.4))), Value((y_19997 - (u_19998 * 0.9)))}; invoke(t36611, NM(165), SITE(23467), t36612, uint32_t(2)); }); });
(void)({ const Value t36613 = c2_18567->v; ({ const Value t36614[] = {add(add(x_19996, Value(u_19998)), Value((blur3_19950 * 0.2))), Value(y_19997)}; invoke(t36613, NM(165), SITE(23468), t36614, uint32_t(2)); }); });
}
} }
(void)({ Value t36618 = c2_18567->v; ({ const Value t36617 = ({ const Value t36615[] = {({ const Value t36616[] = {col_19953, G.BLACK7_1702, Value(0.24)}; call(G.mixc2_1626, undefined, t36616, uint32_t(3)); })}; call(G.css2_1625, undefined, t36615, uint32_t(1)); }); set(t36618, NM(25), t36617, SITE(23469)); t36617; }); });
(void)({ const Value t36619 = c2_18567->v; invoke(t36619, NM(161), SITE(23470), nullptr, uint32_t(0)); });
(void)({ const Value t36620 = c2_18567->v; invoke(t36620, NM(31), SITE(23471), nullptr, uint32_t(0)); });
(void)({ const Value t36621 = c2_18567->v; ({ const Value t36622[] = {Value(((-0.05) * m3_19945)), Value(((-0.07) * m3_19945))}; invoke(t36621, NM(180), SITE(23472), t36622, uint32_t(2)); }); });
(void)({ const Value t36623 = c2_18567->v; invoke(t36623, NM(290), SITE(23473), nullptr, uint32_t(0)); });
(void)({ Value t36627 = c2_18567->v; ({ const Value t36626 = ({ const Value t36624[] = {({ const Value t36625[] = {col_19953, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_18624->v, NM(263), SITE(23474)))))}; call(G.mixc2_1626, undefined, t36625, uint32_t(3)); })}; call(G.css2_1625, undefined, t36624, uint32_t(1)); }); set(t36627, NM(25), t36626, SITE(23475)); t36626; }); });
(void)({ const Value t36628 = c2_18567->v; invoke(t36628, NM(161), SITE(23476), nullptr, uint32_t(0)); });
(void)({ const Value t36629 = c2_18567->v; invoke(t36629, NM(38), SITE(23477), nullptr, uint32_t(0)); });
return undefined;
}
// time 55034
Value w2243(const Call& c) { (void)c;   Box* moves_20750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20750->v = Value(true));
return time_18582->v;
}
// draw 55542
Value w2277(const Call& c) { (void)c;   const Value b_20899 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f180(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), b_20899);
}
// shop2 63655
Value f2447(double a2_21922, double w_21923, double u_21924, Value P14_21891, Value K_21890, Value L3_21895, Value r_21892, bool all6_21902) { Globals& G = *now_; 
(void)({ const Value t40736 = P14_21891; ({ const Value t40737[] = {Value(a2_21922), Value(0.7), Value(w_21923), Value(1.7), ({ const Value t40738 = K_21890; ({ const Value t40739[] = {({ const Value t40740 = K_21890; ({ const Value t40741[] = {({ const Value t40742 = L3_21895; ({ const Value t40743[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t40742, NM(267), SITE(26058), t40743, uint32_t(1)); }); }), G.WARM9_1883, Value(({ double t40745 = (less(({ const Value t40744[] = {Value(u_21924)}; call(r_21892, undefined, t40744, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t40745 * num(get(L3_21895, NM(203), SITE(26059)))); }))}; invoke(t40740, NM(234), SITE(26060), t40741, uint32_t(3)); }); })}; invoke(t40738, NM(233), SITE(26061), t40739, uint32_t(1)); }); })}; invoke(t40736, NM(82), SITE(26062), t40737, uint32_t(5)); }); });
if (all6_21902) {
(void)({ const Value t40746 = P14_21891; ({ const Value t40747[] = {listed({listed({listed({Value((a2_21922 + (w_21923 / 2.0))), Value(0.7)}), listed({Value((a2_21922 + (w_21923 / 2.0))), Value(2.4)})})}), ({ const Value t40748 = K_21890; ({ const Value t40749[] = {G.BLACK8_1884, Value(0.35)}; invoke(t40748, NM(233), SITE(26063), t40749, uint32_t(2)); }); }), Value(0.7)}; invoke(t40746, NM(246), SITE(26064), t40747, uint32_t(3)); }); });
}
return undefined;
}
// function 64433
Value w2501(const Call& c) { (void)c;     Value q2_22348 = c[0]; 
return Value((equal(get(q2_22348, NM(56), SITE(26490)), TX(52)) && !truthy(get(q2_22348, NM(94), SITE(26491)))));
}
// function 64433
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22352 = c.fn->held_()[0]; const double X_22350 = num(c.fn->held_()[1]); const Value w_22351 = c.fn->held_()[2];  Value q2_22353 = c[0]; 
return Value(((({ Value t41430 = get(q2_22353, NM(108), SITE(26495)); less(t41430, Value((num(z_22352) - 25.0)), 1); }) && ({ Value t41433 = add(Value(X_22350), w_22351); less(t41433, Value(({ Value t41432 = get(q2_22353, NM(77), SITE(26496)); (num(t41432) - num(({ Value t41431 = G.HALF2_1978; element(t41431, get(q2_22353, NM(85), SITE(26497))); }))); })), 1); })) && less(Value(X_22350), ({ Value t41435 = get(q2_22353, NM(77), SITE(26498)); add(t41435, ({ Value t41434 = G.HALF2_1978; element(t41434, get(q2_22353, NM(85), SITE(26499))); })); }), 0)));
}
// function 67140
Value w2554(const Call& c) { (void)c;   const Value x_22674 = c.fn->held_()[0]; const double d_22676 = num(c.fn->held_()[1]); const double y_22675 = num(c.fn->held_()[2]);  const Value t42200 = listOf(c[0]); Value a2_22681 = element(t42200, 0.0); Value b_22682 = element(t42200, 1.0); 
return listed({add(x_22674, Value((num(a2_22681) * d_22676))), add(Value(y_22675), b_22682)});
}
// function 69257
Value w2576(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22822 = c.fn->held_()[0]; const double H6_22826 = num(c.fn->held_()[1]); const double W8_22824 = num(c.fn->held_()[2]); const Value L3_22803 = c.fn->held_()[3]; Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_22810 = num(c.fn->held_()[5]); const Value sd_22802 = c.fn->held_()[6]; const Value zr_22799 = c.fn->held_()[7];  Value K2_22834 = c[0]; Value P14_22835 = c[1]; 
Value q2_22836 = ({ Value t42597 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t42597, double(i32((num(f2573(Value(5.0), sd_22802, zr_22799, g_22821)) * 5.0)) | i32(0.0))); }); double k_22837 = double(i32((num(f2573(Value(4.0), sd_22802, zr_22799, g_22821)) * 5.0)) | i32(0.0));
(void)({ const Value t42598 = P14_22835; ({ const Value t42599[] = {((k_22837 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22826 * 0.9))}), listed({Value((W8_22824 * 0.3)), Value(H6_22826)}), listed({Value((W8_22824 * 0.7)), Value(H6_22826)}), listed({Value(W8_22824), Value((H6_22826 * 0.9))}), listed({Value(W8_22824), Value((-9.0))})}) : ((k_22837 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22826 * 0.7))}), listed({Value((W8_22824 * 0.4)), Value((H6_22826 * 0.7))}), listed({Value((W8_22824 * 0.4)), Value(H6_22826)}), listed({Value((W8_22824 * 0.8)), Value(H6_22826)}), listed({Value((W8_22824 * 0.8)), Value((H6_22826 * 0.82))}), listed({Value(W8_22824), Value((H6_22826 * 0.82))}), listed({Value(W8_22824), Value((-9.0))})}) : ((k_22837 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22826 * 0.8))}), listed({Value((W8_22824 * 0.5)), Value(H6_22826)}), listed({Value(W8_22824), Value((H6_22826 * 0.86))}), listed({Value(W8_22824), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22826)}), listed({Value(W8_22824), Value(H6_22826)}), listed({Value(W8_22824), Value((-9.0))})})))), q2_22836}; invoke(t42598, NM(245), SITE(27196), t42599, uint32_t(2)); }); });
if (less(get(L3_22803, NM(203), SITE(27197)), Value(0.02), 0)) {
return undefined;
}
Value l_22838 = get(get(K2_22834, NM(171), SITE(27198)), NM(203), SITE(27199));
if (less(f2573(Value(6.0), sd_22802, zr_22799, g_22821), Value(0.5), 0)) {
(void)f2577(K2_22834, P14_22835, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22826, W8_22824);
} else {
(void)({ const Value t42600[] = {K2_22834, P14_22835, Value(function(w2578, "", 2, {Value(reinterpret_cast<uint64_t>(g_22821), 0), Value(H6_22826), Value(W8_22824)}, 2))}; call(G.alive_1679, undefined, t42600, uint32_t(3)); });
}
{ double e_22845 = 0.0;
for (; (e_22845 < 7.0); (e_22845 = (e_22845 + 1.0))) {
(void)({ const Value t42602 = P14_22835; ({ const Value t42603[] = {Value((W8_22824 * (0.1 + (0.8 * num(({ const Value t42604[] = {g_22821->v, Value(e_22845), Value(1.0)}; call(G.hash_224, undefined, t42604, uint32_t(3)); })))))), Value(((H6_22826 * 0.72) * num(({ const Value t42605[] = {g_22821->v, Value(e_22845), Value(2.0)}; call(G.hash_224, undefined, t42605, uint32_t(3)); })))), ({ const Value t42606[] = {Value(((2.4 * m3_22810) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_220, undefined, t42606, uint32_t(3)); }), G.WARM4_392, Value(0.75), ({ const Value t42607[] = {g_22821->v, Value(e_22845), Value(3.0)}; call(G.hash_224, undefined, t42607, uint32_t(3)); })}; invoke(t42602, NM(257), SITE(27200), t42603, uint32_t(6)); }); });
} }
(void)({ const Value t42608[] = {K2_22834, P14_22835, Value(function(w2579, "", 2, {Value(H6_22826), Value(W8_22824), Value(reinterpret_cast<uint64_t>(g_22821), 0), l_22838}, 2))}; call(G.alive_1679, undefined, t42608, uint32_t(3)); });
(void)({ const Value t42609 = P14_22835; ({ const Value t42610[] = {Value((W8_22824 / 2.0)), Value(H6_22826), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t42609, NM(257), SITE(27201), t42610, uint32_t(5)); }); });
return undefined;
}
// function 70016
Value w2599(const Call& c) { (void)c;   const Value x_22932 = c.fn->held_()[0]; const Value w_22933 = c.fn->held_()[1]; const Value h4_22934 = c.fn->held_()[2];  Value a2_22947 = c[0]; 
return listed({listed({add(x_22932, Value((num(a2_22947) * num(w_22933)))), Value(0.0)}), listed({add(x_22932, Value((num(a2_22947) * num(w_22933)))), Value((num(h4_22934) - 0.3))})});
}
// function 72163
Value w2668(const Call& c) { (void)c;   const Value K_23468 = c.fn->held_()[0]; const double i_23471 = num(c.fn->held_()[1]); const Value o_23472 = c.fn->held_()[2]; const Value S37_23482 = c.fn->held_()[3]; const Value X_23469 = c.fn->held_()[4]; const Value z_23470 = c.fn->held_()[5];  Value x_23498 = c[0]; Value t43988 = c[1]; if (t43988.undef()) t43988 = Value(object()); Value q2_23499 = t43988; Value t43989 = c[2]; if (t43989.undef()) t43989 = Value(0.0); Value e_23500 = t43989; 
Value lk_23501 = ({ Obj* t43990 = object(2); copyInto(t43990, ({ const Value t43991 = K_23468; ({ const Value t43992[] = {Value(double(i32(num(add(Value((i_23471 * 3.0)), e_23500))) & i32(8191.0)))}; invoke(t43991, NM(353), SITE(28071), t43992, uint32_t(1)); }); })); copyInto(t43990, q2_23499); Value{t43990}; });
if (truthy(get(o_23472, NM(125), SITE(28072)))) { (void)({ const Value t43993 = o_23472; ({ const Value t43994[] = {S37_23482, x_23498, lk_23501, e_23500}; invoke(t43993, NM(125), SITE(28073), t43994, uint32_t(4)); }); });
 } else { (void)({ const Value t43995 = K_23468; ({ const Value t43996[] = {add(X_23469, x_23498), Value((num(z_23470) - num(({ const Value t43997 = get(q2_23499, NM(197), SITE(28074)); truthy(t43997) ? t43997 : Value(0.5); })))), lk_23501}; invoke(t43995, NM(125), SITE(28075), t43996, uint32_t(3)); }); });
 }
return undefined;
}
// function 72246
Value w2680(const Call& c) { (void)c;   const double X_23608 = num(c.fn->held_()[0]); const Value o_23594 = c.fn->held_()[1]; const Value G16_23602 = c.fn->held_()[2];  Value q2_23621 = c[0]; 
return Value(((equal(get(q2_23621, NM(56), SITE(28204)), TX(172)) && less(get(q2_23621, NM(108), SITE(28205)), Value(70.0), 0)) && ({ double t44169 = std::fabs((X_23608 - num(get(q2_23621, NM(77), SITE(28206))))); less(Value(t44169), ({ Value t44168 = ({ const Value t44167 = get(o_23594, NM(303), SITE(28207)); !t44167.none() ? t44167 : Value(9.0); }); add(t44168, Value((num(G16_23602) / 2.0))); }), 0); })));
}
// function 72677
Value w2689(const Call& c) { (void)c;   const Value w_23632 = c.fn->held_()[0];  Value __23661 = c[0]; Value e_23662 = c[1]; 
return listed({listed({Value(((num(w_23632) * num(e_23662)) / 15.0)), Value(3.4)}), listed({Value(((num(w_23632) * num(e_23662)) / 15.0)), Value(4.5)})});
}
// tower3 73181
Value f2711(Value K_23780, Value x_23781, Value y_23782, double w_23783, Value h4_23784, Value o_23785) { Globals& G = *now_; 
const Value t44512 = K_23780; needObject(t44512); Value c2_23786 = get(t44512, NM(128), SITE(28394)); Value L3_23787 = get(t44512, NM(171), SITE(28395)); Value css12_23788 = get(t44512, NM(233), SITE(28396)); Value mixc16_23789 = get(t44512, NM(234), SITE(28397)); double air_23791 = ({ double t44516 = (num(({ const Value t44513 = K_23780; ({ const Value t44514[] = {get(o_23785, NM(108), SITE(28398))}; invoke(t44513, NM(292), SITE(28399), t44514, uint32_t(1)); }); })) * 0.82); (t44516 + (0.1 * num(({ const Value t44515[] = {get(o_23785, NM(108), SITE(28400)), Value(1500.0), Value(8000.0)}; call(G.ease_223, undefined, t44515, uint32_t(3)); })))); }); double n3_23793 = (less(h4_23784, Value(26.0), 1) ? 26.0 : 16.0); Value l_23794 = Value(array()); Value sh3_23795 = ({ const Value t44517[] = {Value(2.2), Value(5.0), f2712(1.0, MISSING, o_23785)}; call(G.mix3_221, undefined, t44517, uint32_t(3)); }); double lean5_23796 = ((num(f2712(2.0, MISSING, o_23785)) - 0.5) * 0.3); double step4_23797 = (less(f2712(3.0, MISSING, o_23785), Value(0.5), 0) ? (0.3 + (0.3 * num(f2712(4.0, MISSING, o_23785)))) : 0.0);
{ double i_23806 = 0.0;
for (; (i_23806 <= n3_23793); (i_23806 = (i_23806 + 1.0))) {
{
double a2_23807 = ((-1.0) + ((2.0 * i_23806) / n3_23793));
double v_23808 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_23807), num(sh3_23795)))), 0.62);
if (truthy(({ const double t44519 = step4_23797; !truthy(t44519) ? Value(t44519) : Value(((a2_23807 * (less(f2712(5.0, MISSING, o_23785), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_23808 = (v_23808 * (1.0 - step4_23797)));
}
(void)({ const Value t44520 = l_23794; ({ const Value t44521[] = {listed({add(x_23781, Value((((a2_23807 + ((lean5_23796 * v_23808) * 0.5)) * w_23783) / 2.0))), Value(({ double t44523 = (num(y_23782) - ({ double t44522 = (num(h4_23784) * v_23808); (t44522 * (1.0 + (0.07 * (num(f2712(10.0, i_23806, o_23785)) - 0.5)))); })); (t44523 - (truthy(double(i32(i_23806) & i32(1.0))) ? Jmin(1.8, (num(h4_23784) * 0.03)) : 0.0)); }))})}; invoke(t44520, NM(2), SITE(28401), t44521, uint32_t(1)); }); });
}
} }

(void)f2714(c2_23786, l_23794);
Value leaf4_23799 = f2713(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc16_23789, L3_23787, air_23791);
(void)({ const Value t44525 = ({ const Value t44524[] = {leaf4_23799}; call(css12_23788, undefined, t44524, uint32_t(1)); }); set(c2_23786, NM(25), t44525, SITE(28402)); t44525; });
(void)({ const Value t44526 = c2_23786; invoke(t44526, NM(161), SITE(28403), nullptr, uint32_t(0)); });
if (less(h4_23784, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t44527 = c2_23786; invoke(t44527, NM(31), SITE(28404), nullptr, uint32_t(0)); });
(void)f2714(c2_23786, l_23794);
(void)({ const Value t44528 = c2_23786; invoke(t44528, NM(290), SITE(28405), nullptr, uint32_t(0)); });
(void)({ const Value t44529 = c2_23786; invoke(t44529, NM(159), SITE(28406), nullptr, uint32_t(0)); });
Value m3_23800 = ({ const Value t44530[] = {Value(Jround((w_23783 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_220, undefined, t44530, uint32_t(3)); });
{ double i_23811 = 0.0;
for (; less(Value(i_23811), m3_23800, 0); (i_23811 = (i_23811 + 1.0))) {
{
double a2_23812 = ((-0.86) + ((1.72 * ({ double t44532 = (i_23811 + 0.5); (t44532 + (0.5 * (num(f2712(20.0, i_23811, o_23785)) - 0.5))); })) / num(m3_23800))); double top2_23813 = ((0.8 - ((0.34 * a2_23812) * a2_23812)) - (0.22 * num(f2712(21.0, i_23811, o_23785)))); double bot_23814 = (0.1 + (0.3 * num(f2712(22.0, i_23811, o_23785)))); double b_23815 = (w_23783 * (0.045 + (0.05 * num(f2712(23.0, i_23811, o_23785))))); Value X_23816 = add(x_23781, Value((((a2_23812 + (lean5_23796 * 0.3)) * w_23783) / 2.0)));
if (less(f2712(24.0, i_23811, o_23785), Value(0.2), 0)) {
continue;
}
(void)({ const Value t44533 = c2_23786; ({ const Value t44534[] = {Value((num(X_23816) - (b_23815 * 0.7))), Value((num(y_23782) - (num(h4_23784) * top2_23813)))}; invoke(t44533, NM(166), SITE(28407), t44534, uint32_t(2)); }); });
(void)({ const Value t44535 = c2_23786; ({ const Value t44536[] = {add(X_23816, Value((b_23815 * 0.4))), Value((num(y_23782) - (num(h4_23784) * (top2_23813 + 0.06))))}; invoke(t44535, NM(165), SITE(28408), t44536, uint32_t(2)); }); });
(void)({ const Value t44537 = c2_23786; ({ const Value t44538[] = {add(X_23816, Value(b_23815)), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44539[] = {Value(top2_23813), Value(bot_23814), Value(0.35)}; call(G.mix3_221, undefined, t44539, uint32_t(3)); })))))}; invoke(t44537, NM(165), SITE(28409), t44538, uint32_t(2)); }); });
(void)({ const Value t44540 = c2_23786; ({ const Value t44541[] = {add(X_23816, Value((b_23815 * 0.7))), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44542[] = {Value(top2_23813), Value(bot_23814), Value(0.6)}; call(G.mix3_221, undefined, t44542, uint32_t(3)); })))))}; invoke(t44540, NM(165), SITE(28410), t44541, uint32_t(2)); }); });
(void)({ const Value t44543 = c2_23786; ({ const Value t44544[] = {add(X_23816, Value((b_23815 * 0.9))), Value((num(y_23782) - (num(h4_23784) * bot_23814)))}; invoke(t44543, NM(165), SITE(28411), t44544, uint32_t(2)); }); });
(void)({ const Value t44545 = c2_23786; ({ const Value t44546[] = {Value((num(X_23816) - (b_23815 * 0.5))), Value((num(y_23782) - (num(h4_23784) * (bot_23814 - 0.03))))}; invoke(t44545, NM(165), SITE(28412), t44546, uint32_t(2)); }); });
(void)({ const Value t44547 = c2_23786; ({ const Value t44548[] = {Value((num(X_23816) - (b_23815 * 1.1))), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44549[] = {Value(top2_23813), Value(bot_23814), Value(0.7)}; call(G.mix3_221, undefined, t44549, uint32_t(3)); })))))}; invoke(t44547, NM(165), SITE(28413), t44548, uint32_t(2)); }); });
(void)({ const Value t44550 = c2_23786; ({ const Value t44551[] = {Value((num(X_23816) - (b_23815 * 0.5))), Value((num(y_23782) - (num(h4_23784) * num(({ const Value t44552[] = {Value(top2_23813), Value(bot_23814), Value(0.3)}; call(G.mix3_221, undefined, t44552, uint32_t(3)); })))))}; invoke(t44550, NM(165), SITE(28414), t44551, uint32_t(2)); }); });
(void)({ const Value t44553 = c2_23786; invoke(t44553, NM(164), SITE(28415), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44555 = ({ const Value t44554[] = {f2713(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc16_23789, L3_23787, air_23791), Value(0.92)}; call(css12_23788, undefined, t44554, uint32_t(2)); }); set(c2_23786, NM(25), t44555, SITE(28416)); t44555; });
(void)({ const Value t44556 = c2_23786; invoke(t44556, NM(161), SITE(28417), nullptr, uint32_t(0)); });
if (less(h4_23784, Value(16.0), 1)) {
{
(void)({ const Value t44558 = ({ const Value t44557[] = {f2713(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc16_23789, L3_23787, air_23791), Value(0.5)}; call(css12_23788, undefined, t44557, uint32_t(2)); }); set(c2_23786, NM(158), t44558, SITE(28418)); t44558; });
(void)({ const double t44559 = 0.7; set(c2_23786, NM(162), Value(t44559), SITE(28419)); t44559; });
(void)({ const Value t44560 = c2_23786; invoke(t44560, NM(163), SITE(28420), nullptr, uint32_t(0)); });
}
}
if (less(h4_23784, Value(16.0), 1)) {
{
(void)({ const Value t44561 = c2_23786; invoke(t44561, NM(159), SITE(28421), nullptr, uint32_t(0)); });
{ double i_23817 = 0.0;
for (; ({ double t44563 = i_23817; (t44563 < (num(m3_23800) * 3.0)); }); (i_23817 = (i_23817 + 1.0))) {
{
Value X_23818 = add(x_23781, Value(((((-0.9) + (1.8 * num(f2712(30.0, i_23817, o_23785)))) * w_23783) / 2.0))); double y02_23819 = (num(y_23782) - (num(h4_23784) * (0.2 + (0.55 * num(f2712(31.0, i_23817, o_23785))))));
(void)({ const Value t44564 = c2_23786; ({ const Value t44565[] = {X_23818, Value(y02_23819)}; invoke(t44564, NM(166), SITE(28422), t44565, uint32_t(2)); }); });
(void)({ const Value t44566 = c2_23786; ({ const Value t44567[] = {add(X_23818, Value(((num(f2712(32.0, i_23817, o_23785)) - 0.5) * 2.0))), Value((y02_23819 + (num(h4_23784) * (0.08 + (0.16 * num(f2712(33.0, i_23817, o_23785)))))))}; invoke(t44566, NM(165), SITE(28423), t44567, uint32_t(2)); }); });
}
} }
(void)({ const Value t44569 = ({ const Value t44568[] = {f2713(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc16_23789, L3_23787, air_23791), Value(0.45)}; call(css12_23788, undefined, t44568, uint32_t(2)); }); set(c2_23786, NM(158), t44569, SITE(28424)); t44569; });
(void)({ const double t44570 = 0.8; set(c2_23786, NM(162), Value(t44570), SITE(28425)); t44570; });
(void)({ const Value t44571 = c2_23786; invoke(t44571, NM(163), SITE(28426), nullptr, uint32_t(0)); });
}
}
Value d_23801 = get(o_23785, NM(262), SITE(28427)); double hard_23802 = ({ double t44572 = (0.2 + (0.5 * num(get(L3_23787, NM(262), SITE(28428))))); (t44572 * (0.35 + (0.65 * num(get(L3_23787, NM(263), SITE(28429)))))); });
(void)({ const Value t44573 = c2_23786; invoke(t44573, NM(159), SITE(28430), nullptr, uint32_t(0)); });
(void)({ const Value t44574 = c2_23786; ({ const Value t44575[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.02))), Value((num(y_23782) - (num(h4_23784) * 1.1)))}; invoke(t44574, NM(166), SITE(28431), t44575, uint32_t(2)); }); });
(void)({ const Value t44576 = c2_23786; ({ const Value t44577[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.1))), Value((num(y_23782) - (num(h4_23784) * 0.6)))}; invoke(t44576, NM(165), SITE(28432), t44577, uint32_t(2)); }); });
(void)({ const Value t44578 = c2_23786; ({ const Value t44579[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.04))), Value((num(y_23782) - (num(h4_23784) * 0.3)))}; invoke(t44578, NM(165), SITE(28433), t44579, uint32_t(2)); }); });
(void)({ const Value t44580 = c2_23786; ({ const Value t44581[] = {Value((num(x_23781) - ((num(d_23801) * w_23783) * 0.12))), add(y_23782, Value(2.0))}; invoke(t44580, NM(165), SITE(28434), t44581, uint32_t(2)); }); });
(void)({ const Value t44582 = c2_23786; ({ const Value t44583[] = {Value((num(x_23781) - (num(d_23801) * w_23783))), add(y_23782, Value(2.0))}; invoke(t44582, NM(165), SITE(28435), t44583, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_23786; ({ const Value t44585[] = {Value((num(x_23781) - (num(d_23801) * w_23783))), Value((num(y_23782) - (num(h4_23784) * 1.1)))}; invoke(t44584, NM(165), SITE(28436), t44585, uint32_t(2)); }); });
(void)({ const Value t44586 = c2_23786; invoke(t44586, NM(164), SITE(28437), nullptr, uint32_t(0)); });
(void)({ const Value t44589 = ({ const Value t44587[] = {({ const Value t44588[] = {f2713(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc16_23789, L3_23787, air_23791), get(L3_23787, NM(78), SITE(28438)), Value(0.2)}; call(mixc16_23789, undefined, t44588, uint32_t(3)); }), Value(hard_23802)}; call(css12_23788, undefined, t44587, uint32_t(2)); }); set(c2_23786, NM(25), t44589, SITE(28439)); t44589; });
(void)({ const Value t44590 = c2_23786; invoke(t44590, NM(161), SITE(28440), nullptr, uint32_t(0)); });
(void)({ const Value t44591 = c2_23786; invoke(t44591, NM(159), SITE(28441), nullptr, uint32_t(0)); });
{ double i_23820 = 0.0;
for (; (i_23820 <= 12.0); (i_23820 = (i_23820 + 1.0))) {
(void)({ const Value t44593 = c2_23786; ({ const Value t44594[] = {Value(({ double t44595 = (num(x_23781) - (w_23783 * 0.6)); (t44595 + (((w_23783 * 1.2) * i_23820) / 12.0)); })), Value((num(y_23782) - (num(h4_23784) * (0.09 + (0.07 * num(f2712(40.0, i_23820, o_23785)))))))}; invoke(t44593, NM(165), SITE(28442), t44594, uint32_t(2)); }); });
} }
(void)({ const Value t44596 = c2_23786; ({ const Value t44597[] = {add(x_23781, Value(w_23783)), add(y_23782, Value(3.0))}; invoke(t44596, NM(165), SITE(28443), t44597, uint32_t(2)); }); });
(void)({ const Value t44598 = c2_23786; ({ const Value t44599[] = {Value((num(x_23781) - w_23783)), add(y_23782, Value(3.0))}; invoke(t44598, NM(165), SITE(28444), t44599, uint32_t(2)); }); });
(void)({ const Value t44600 = c2_23786; invoke(t44600, NM(164), SITE(28445), nullptr, uint32_t(0)); });
(void)({ const Value t44602 = ({ const Value t44601[] = {f2713((truthy(get(o_23785, NM(459), SITE(28446))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc16_23789, L3_23787, air_23791)}; call(css12_23788, undefined, t44601, uint32_t(1)); }); set(c2_23786, NM(25), t44602, SITE(28447)); t44602; });
(void)({ const Value t44603 = c2_23786; invoke(t44603, NM(161), SITE(28448), nullptr, uint32_t(0)); });
(void)({ const Value t44604 = c2_23786; invoke(t44604, NM(38), SITE(28449), nullptr, uint32_t(0)); });
(void)({ const Value t44605 = c2_23786; invoke(t44605, NM(159), SITE(28450), nullptr, uint32_t(0)); });
(void)({ const Value t44606 = l_23794; ({ const Value t44607[] = {Value(function(w2716, "", 2, {c2_23786}, 2))}; invoke(t44606, NM(21), SITE(28451), t44607, uint32_t(1)); }); });
(void)({ const Value t44610 = ({ const Value t44608[] = {({ const Value t44609[] = {get(K_23780, NM(48), SITE(28452)), get(L3_23787, NM(274), SITE(28453)), Value(air_23791)}; call(mixc16_23789, undefined, t44609, uint32_t(3)); }), Value(0.6)}; call(css12_23788, undefined, t44608, uint32_t(2)); }); set(c2_23786, NM(158), t44610, SITE(28454)); t44610; });
(void)({ const double t44611 = 0.9; set(c2_23786, NM(162), Value(t44611), SITE(28455)); t44611; });
(void)({ const Value t44612 = c2_23786; invoke(t44612, NM(163), SITE(28456), nullptr, uint32_t(0)); });
return undefined;
}
// shrine 75507
Value f2782(Value K_24436, Value P14_24437, double a2_24438, Value h4_24439, Value kind3_24440, Value mat5_24441, Value r_24442, double u_24443, bool fine_24444) { Globals& G = *now_; 
Value br_24445 = ({ const Value t45986[] = {({ Value t45988 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45988, double(i32((num(({ const Value t45987[] = {Value(u_24443)}; call(r_24442, undefined, t45987, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24441, undefined, t45986, uint32_t(1)); }); Value pale2_24446 = ({ const Value t45989[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_24441, undefined, t45989, uint32_t(1)); }); Value gold_24447 = ({ const Value t45990[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_24441, undefined, t45990, uint32_t(1)); }); Value body3_24448 = (equal(kind3_24440, Value(3.0)) ? pale2_24446 : br_24445); double w_24449 = (num(h4_24439) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_24440))); Value dk_24451 = ({ const Value t45991[] = {K_24436, Value(0.5)}; call(G.shade5_2310, undefined, t45991, uint32_t(2)); });
if (equal(kind3_24440, Value(0.0))) {
{
(void)f2783(0.0, 0.1, 1.0, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.1, 0.2, 0.84, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.2, 0.3, 0.7, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2784(0.3, 0.82, 0.52, body3_24448, P14_24437, a2_24438, w_24449, h4_24439, fine_24444);
(void)({ const Value t45992 = P14_24437; ({ const Value t45993[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.09))), Value((num(h4_24439) * 0.74))}), listed({Value(a2_24438), h4_24439}), listed({Value((a2_24438 + (w_24449 * 0.09))), Value((num(h4_24439) * 0.74))})}), (less(({ const Value t45994[] = {Value((u_24443 + 1.0))}; call(r_24442, undefined, t45994, uint32_t(1)); }), Value(0.4), 0) ? gold_24447 : body3_24448), Value(fine_24444)}; invoke(t45992, NM(245), SITE(29255), t45993, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_24440, Value(1.0)) || equal(kind3_24440, Value(3.0)))) {
{
(void)f2783(0.0, 0.34, 0.9, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.34, 0.42, 0.74, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.42, 0.5, 0.58, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)({ const Value t45995 = P14_24437; ({ const Value t45996[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.4))), Value((num(h4_24439) * 0.5))}), listed({Value((a2_24438 - (w_24449 * 0.4))), Value((num(h4_24439) * 0.74)), Value((a2_24438 - (w_24449 * 0.1))), Value((num(h4_24439) * 0.88))}), listed({Value(a2_24438), h4_24439}), listed({Value((a2_24438 + (w_24449 * 0.1))), Value((num(h4_24439) * 0.88))}), listed({Value((a2_24438 + (w_24449 * 0.4))), Value((num(h4_24439) * 0.74)), Value((a2_24438 + (w_24449 * 0.4))), Value((num(h4_24439) * 0.5))})}), (equal(kind3_24440, Value(3.0)) ? gold_24447 : body3_24448), Value(fine_24444)}; invoke(t45995, NM(481), SITE(29256), t45996, uint32_t(3)); }); });
for (Walk t45997(listed({Value((-1.0)), Value(1.0)})); t45997.next();) { Value d2_24463 = t45997.now();
{
(void)({ const Value t45998 = P14_24437; ({ const Value t45999[] = {listed({listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.86))), Value((num(h4_24439) * 0.34))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.8))), Value((num(h4_24439) * 0.46))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.72))), Value((num(h4_24439) * 0.34))})}), body3_24448, Value(fine_24444)}; invoke(t45998, NM(245), SITE(29257), t45999, uint32_t(3)); }); });
(void)({ const Value t46000 = P14_24437; ({ const Value t46001[] = {listed({listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.62))), Value((num(h4_24439) * 0.42))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.56))), Value((num(h4_24439) * 0.54))}), listed({Value((a2_24438 + ((num(d2_24463) * w_24449) * 0.5))), Value((num(h4_24439) * 0.42))})}), body3_24448, Value(fine_24444)}; invoke(t46000, NM(245), SITE(29258), t46001, uint32_t(3)); }); });
}
}
(void)({ const Value t46002 = P14_24437; ({ const Value t46003[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.3))), Value(0.0)}), listed({Value((a2_24438 - (w_24449 * 0.3))), Value((num(h4_24439) * 0.24))}), listed({Value(a2_24438), Value((num(h4_24439) * 0.38))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value((num(h4_24439) * 0.24))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value(0.0)})}), body3_24448, Value(fine_24444)}; invoke(t46002, NM(245), SITE(29259), t46003, uint32_t(3)); }); });
}
} else {
if (equal(kind3_24440, Value(2.0))) {
{
(void)f2783(0.0, 0.4, 0.8, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)({ const Value t46004 = P14_24437; ({ const Value t46005[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.92))), Value((num(h4_24439) * 0.4))}), listed({Value((a2_24438 - (w_24449 * 0.3))), Value((num(h4_24439) * 0.62))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value((num(h4_24439) * 0.62))}), listed({Value((a2_24438 + (w_24449 * 0.92))), Value((num(h4_24439) * 0.4))})}), body3_24448, Value(fine_24444)}; invoke(t46004, NM(245), SITE(29260), t46005, uint32_t(3)); }); });
(void)f2784(0.6, 1.0, 0.34, body3_24448, P14_24437, a2_24438, w_24449, h4_24439, fine_24444);
}
} else {
{
(void)f2783(0.0, 0.3, 1.0, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)f2783(0.3, 0.44, 0.8, P14_24437, a2_24438, w_24449, h4_24439, body3_24448, fine_24444);
(void)({ const Value t46006 = P14_24437; ({ const Value t46007[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.66))), Value((num(h4_24439) * 0.44))}), listed({Value((a2_24438 - (w_24449 * 0.6))), Value((num(h4_24439) * 0.78))}), listed({Value((a2_24438 - (w_24449 * 0.3))), Value((num(h4_24439) * 0.7))}), listed({Value((a2_24438 - (w_24449 * 0.1))), Value((num(h4_24439) * 0.9))}), listed({Value((a2_24438 + (w_24449 * 0.3))), Value((num(h4_24439) * 0.74))}), listed({Value((a2_24438 + (w_24449 * 0.5))), Value((num(h4_24439) * 0.8))}), listed({Value((a2_24438 + (w_24449 * 0.66))), Value((num(h4_24439) * 0.44))})}), body3_24448, Value(fine_24444)}; invoke(t46006, NM(245), SITE(29261), t46007, uint32_t(3)); }); });
if (fine_24444) {
(void)({ const Value t46008 = P14_24437; ({ const Value t46009[] = {({ const Value t46010[] = {Value(((u_24443 * 7.0) + 3.0)), Value(a2_24438), Value((num(h4_24439) * 0.84)), Value((w_24449 * 0.34)), Value((num(h4_24439) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t46010, uint32_t(7)); }), ({ const Value t46011[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_24441, undefined, t46011, uint32_t(1)); }), Value(false)}; invoke(t46008, NM(245), SITE(29262), t46009, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_24444) {
return undefined;
}
double door4_24453 = (w_24449 * 0.13);
if (!equal(kind3_24440, Value(0.0))) {
{
(void)({ const Value t46012 = P14_24437; ({ const Value t46013[] = {listed({listed({Value((a2_24438 - door4_24453)), Value(0.0)}), listed({Value((a2_24438 - door4_24453)), Value((num(h4_24439) * 0.13))}), listed({Value((a2_24438 - door4_24453)), Value((num(h4_24439) * 0.2)), Value(a2_24438), Value((num(h4_24439) * 0.22))}), listed({Value((a2_24438 + door4_24453)), Value((num(h4_24439) * 0.2)), Value((a2_24438 + door4_24453)), Value((num(h4_24439) * 0.13))}), listed({Value((a2_24438 + door4_24453)), Value(0.0)})}), dk_24451}; invoke(t46012, NM(481), SITE(29263), t46013, uint32_t(2)); }); });
if (!equal(kind3_24440, Value(2.0))) {
for (Walk t46014(listed({Value((-0.58)), Value(0.58)})); t46014.next();) { Value d2_24464 = t46014.now();
(void)({ const Value t46015 = P14_24437; ({ const Value t46016[] = {listed({listed({Value(((a2_24438 + (num(d2_24464) * w_24449)) - (door4_24453 * 0.6))), Value((num(h4_24439) * 0.06))}), listed({Value(((a2_24438 + (num(d2_24464) * w_24449)) - (door4_24453 * 0.6))), Value((num(h4_24439) * 0.14))}), listed({Value((a2_24438 + (num(d2_24464) * w_24449))), Value((num(h4_24439) * 0.2)), Value(((a2_24438 + (num(d2_24464) * w_24449)) + (door4_24453 * 0.6))), Value((num(h4_24439) * 0.14))}), listed({Value(((a2_24438 + (num(d2_24464) * w_24449)) + (door4_24453 * 0.6))), Value((num(h4_24439) * 0.06))})}), dk_24451, Value(false)}; invoke(t46015, NM(481), SITE(29264), t46016, uint32_t(3)); }); });
}
}
}
}
Value l_24454 = Value(array());
{ double e_24465 = 1.0;
for (; ({ double t46018 = e_24465; (t46018 < (((num(h4_24439) * num(get(P14_24437, NM(235), SITE(29265)))) > 90.0) ? 9.0 : 5.0)); }); (e_24465 = (e_24465 + 1.0))) {
{
double y_24466 = ({ double t46020 = ({ double t46019 = (num(h4_24439) * (equal(kind3_24440, Value(0.0)) ? 0.3 : 0.34)); (t46019 * e_24465); }); (t46020 / (((num(h4_24439) * num(get(P14_24437, NM(235), SITE(29266)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t46021 = l_24454; ({ const Value t46022[] = {listed({listed({Value((a2_24438 - (w_24449 * 0.84))), Value(y_24466)}), listed({Value((a2_24438 + (w_24449 * 0.84))), Value(y_24466)})})}; invoke(t46021, NM(2), SITE(29267), t46022, uint32_t(1)); }); });
}
} }
(void)({ const Value t46023 = P14_24437; ({ const Value t46024[] = {l_24454, ({ const Value t46025[] = {K_24436, Value(0.13)}; call(G.shade5_2310, undefined, t46025, uint32_t(2)); }), Value(0.6)}; invoke(t46023, NM(246), SITE(29268), t46024, uint32_t(3)); }); });
Value d_24455 = ({ const Value t46026[] = {K_24436}; call(G.sunSide2_2242, undefined, t46026, uint32_t(1)); });
if (less(get(get(K_24436, NM(171), SITE(29269)), NM(262), SITE(29270)), Value(0.1), 1)) {
(void)({ const Value t46027 = P14_24437; ({ const Value t46028[] = {listed({listed({Value((a2_24438 - ({ double t46029 = ((num(d_24455) * w_24449) * 0.3); (t46029 * num(get(P14_24437, NM(114), SITE(29271)))); }))), Value(0.0)}), listed({Value((a2_24438 - ({ double t46030 = ((num(d_24455) * w_24449) * 0.3); (t46030 * num(get(P14_24437, NM(114), SITE(29272)))); }))), Value((num(h4_24439) * 0.4))}), listed({Value((a2_24438 - ({ double t46031 = ((num(d_24455) * w_24449) * 0.05); (t46031 * num(get(P14_24437, NM(114), SITE(29273)))); }))), Value((num(h4_24439) * 0.7))}), listed({Value((a2_24438 - ({ double t46032 = ((num(d_24455) * w_24449) * 0.5); (t46032 * num(get(P14_24437, NM(114), SITE(29274)))); }))), Value((num(h4_24439) * 0.42))}), listed({Value((a2_24438 - ({ double t46033 = ((num(d_24455) * w_24449) * 0.84); (t46033 * num(get(P14_24437, NM(114), SITE(29275)))); }))), Value((num(h4_24439) * 0.3))}), listed({Value((a2_24438 - ({ double t46034 = ((num(d_24455) * w_24449) * 0.84); (t46034 * num(get(P14_24437, NM(114), SITE(29276)))); }))), Value(0.0)})}), ({ const Value t46035[] = {K_24436, Value((0.14 * num(get(get(K_24436, NM(171), SITE(29277)), NM(262), SITE(29278)))))}; call(G.shade5_2310, undefined, t46035, uint32_t(2)); }), Value(false)}; invoke(t46027, NM(245), SITE(29279), t46028, uint32_t(3)); }); });
}
return undefined;
}
// stupas 75551
Value f2785(Value K_24467, Value z_24468, Value i0_24469, Value N8_24470, Value x02_24471, Value dx_24472, Value SP_24473, Value Y_24474) { Globals& G = *now_; 
const Value t46044 = listOf(element(G.FIELD2_2325, z_24468)); Value G16_24475 = element(t46044, 0.0); Value p_24476 = element(t46044, 1.0); Value lo_24477 = element(t46044, 2.0); Value hi_24478 = element(t46044, 3.0); Value pw_24479 = element(t46044, 4.0); Value sd_24480 = get(get(K_24467, NM(119), SITE(29282)), NM(106), SITE(29283)); double m3_24481 = ({ Value t46045 = get(K_24467, NM(181), SITE(29284)); (num(t46045) / num(add(z_24468, get(K_24467, NM(285), SITE(29285))))); }); const Value t46046 = K_24467; needObject(t46046); Value c2_24482 = get(t46046, NM(128), SITE(29286)); Value L3_24483 = get(t46046, NM(171), SITE(29287)); Value tone3_24484 = get(t46046, NM(284), SITE(29288)); Value mixc16_24485 = get(t46046, NM(234), SITE(29289)); Value css12_24486 = get(t46046, NM(233), SITE(29290)); Value air_24487 = ({ const Value t46047 = K_24467; ({ const Value t46048[] = {z_24468}; invoke(t46047, NM(292), SITE(29291), t46048, uint32_t(1)); }); }); Value mat5_24488 = Value(function(w2786, "mat5", 1, {css12_24486, mixc16_24485, tone3_24484, z_24468, L3_24483}, 2)); Value block7_24489 = ({ const Value t46049 = get(K_24467, NM(197), SITE(29292)); ({ const Value t46050[] = {Value(function(w2787, "", 1, {z_24468}, 2))}; invoke(t46049, NM(52), SITE(29293), t46050, uint32_t(1)); }); });
{ Box* i_24492 = box(Value((std::floor(((num(i0_24469) * num(dx_24472)) / num(G16_24475))) - 1.0)));
for (bool t46051 = false;; t46051 = true) { if (t46051) { i_24492 = box(i_24492->v); (i_24492->v = Value((num(i_24492->v) + 1.0)));
 } if (!({ Value t46052 = i_24492->v; less(t46052, Value((std::ceil(((num(add(i0_24469, N8_24470)) * num(dx_24472)) / num(G16_24475))) + 1.0)), 2); })) break;
{
Value r_24493 = Value(function(w2788, "r", 1, {sd_24480, z_24468, Value(reinterpret_cast<uint64_t>(i_24492), 0)}, 2)); double X_24494 = (num(({ Value t46053 = add(i_24492->v, Value(0.15)); add(t46053, Value((0.7 * num(f2788(Value(1.0), sd_24480, z_24468, i_24492))))); })) * num(G16_24475)); Value on13_24495 = ({ const Value t46054 = get(K_24467, NM(119), SITE(29294)); ({ const Value t46055[] = {Value(X_24494), Value(function(w2789, "", 1, {}, 2))}; invoke(t46054, NM(302), SITE(29295), t46055, uint32_t(2)); }); });
if (({ Value t46059 = f2788(Value(0.0), sd_24480, z_24468, i_24492); less(t46059, Value(({ double t46058 = (num(p_24476) * num(on13_24495)); (t46058 * (0.45 + (1.1 * num(({ const Value t46056[] = {({ const Value t46057[] = {sd_24480, Value(2311.0), Value((X_24494 / 1500.0))}; call(G.noise_225, undefined, t46057, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_223, undefined, t46056, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_24496 = ({ const Value t46060[] = {lo_24477, hi_24478, Value(Jpow(num(f2788(Value(2.0), sd_24480, z_24468, i_24492)), num(pw_24479)))}; call(G.mix3_221, undefined, t46060, uint32_t(3)); }); Value x_24497 = ({ const Value t46061 = K_24467; ({ const Value t46062[] = {Value(X_24494), z_24468}; invoke(t46061, NM(296), SITE(29296), t46062, uint32_t(2)); }); }); double big3_24498 = (num(h4_24496) * m3_24481);
if (truthy(({ const Value t46071 = ({ const Value t46068 = ({ const bool t46065 = (less(x_24497, Value((num(get(get(K_24467, NM(82), SITE(29297)), NM(7), SITE(29298))) - big3_24498)), 0) || less(x_24497, add(get(K_24467, NM(300), SITE(29299)), Value(big3_24498)), 1)); t46065 ? Value(t46065) : ({ const Value t46063 = block7_24489; ({ const Value t46064[] = {Value(function(w2790, "", 1, {Value(X_24494), z_24468}, 2))}; invoke(t46063, NM(55), SITE(29300), t46064, uint32_t(1)); }); }); }); truthy(t46068) ? t46068 : Value(!truthy(({ const Value t46066 = K_24467; ({ const Value t46067[] = {Value(X_24494), Value((less(z_24468, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t46066, NM(305), SITE(29301), t46067, uint32_t(2)); }); }))); }); truthy(t46071) ? t46071 : Value(less(({ const Value t46069 = get(K_24467, NM(78), SITE(29302)); ({ const Value t46070[] = {Value(X_24494), z_24468}; invoke(t46069, NM(306), SITE(29303), t46070, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_24499 = (less(h4_24496, Value((num(hi_24478) * 0.55)), 1) ? (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.34), 0) ? 0.0 : (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.62), 0) ? 1.0 : (less(f2788(Value(3.0), sd_24480, z_24468, i_24492), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_24500 = ({ const Value t46072[] = {K_24467, x_24497, add(element(Y_24474, ({ const Value t46073[] = {Value(Jround(((num(x_24497) - num(x02_24471)) / num(SP_24473)))), Value(0.0), Value((num(N8_24470) - 1.0))}; call(G.clamp4_220, undefined, t46073, uint32_t(3)); })), Value(1.0)), Value(m3_24481), ({ const Value t46074[] = {get(K_24467, NM(48), SITE(29304)), Value((0.62 * (1.0 - num(air_24487))))}; call(css12_24486, undefined, t46074, uint32_t(2)); }), Value((less(f2788(Value(4.0), sd_24480, z_24468, i_24492), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t46072, uint32_t(6)); });
(void)({ const double t46075 = 0.8; set(c2_24482, NM(162), Value(t46075), SITE(29305)); t46075; });
(void)f2782(K_24467, P14_24500, 0.0, h4_24496, Value(kind3_24499), mat5_24488, r_24493, 10.0, (big3_24498 > 17.0));
if ((less(get(L3_24483, NM(203), SITE(29306)), Value(0.05), 1) && ((kind3_24499 == 3.0) || less(f2788(Value(5.0), sd_24480, z_24468, i_24492), Value(0.12), 0)))) {
(void)({ const Value t46076[] = {K_24467, x_24497, ({ const Value t46077 = P14_24500; ({ const Value t46078[] = {Value((num(h4_24496) * 0.4))}; invoke(t46077, NM(241), SITE(29307), t46078, uint32_t(1)); }); }), Value(((big3_24498 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t46079 = (0.42 * num(get(L3_24483, NM(203), SITE(29308)))); (t46079 * (1.0 - num(air_24487))); }))}; call(G.glow2_2239, undefined, t46076, uint32_t(6)); });
}
}
} }
return undefined;
}
// oldhouse 75767
Value f2806(Value K_24652, Value P14_24653, Value r_24654, Value mat5_24655, double i_24656, double W8_24657, double X_24658) { Globals& G = *now_; 
const Value t46383 = K_24652; needObject(t46383); Value L3_24659 = get(t46383, NM(171), SITE(29498)); bool big3_24660 = less(get(P14_24653, NM(235), SITE(29499)), Value(5.0), 1); double w_24661 = (W8_24657 + 0.03); double t_24662 = Jmod((Jmod(num(get(get(K_24652, NM(121), SITE(29500)), NM(122), SITE(29501))), 24.0) + 24.0), 24.0); bool open11_24663 = ((t_24662 > 6.5) && less(Value(t_24662), add(Value(21.6), ({ const Value t46384[] = {Value(5.0)}; call(r_24654, undefined, t46384, uint32_t(1)); })), 0)); double kind3_24664 = (less(({ const Value t46387[] = {Value(1.0)}; call(r_24654, undefined, t46387, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t46386[] = {Value(1.0)}; call(r_24654, undefined, t46386, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t46385[] = {Value(1.0)}; call(r_24654, undefined, t46385, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_24665 = ({ const Value t46388[] = {({ Value t46390 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t46390, double(i32((num(({ const Value t46389[] = {Value(2.0)}; call(r_24654, undefined, t46389, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46388, uint32_t(1)); }); Value tile_24666 = ({ const Value t46391[] = {({ Value t46393 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t46393, double(i32((num(({ const Value t46392[] = {Value(3.0)}; call(r_24654, undefined, t46392, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46391, uint32_t(1)); });

if ((kind3_24664 == 0.0)) {
{
Value wall4_24676 = ({ const Value t46394[] = {({ Value t46396 = G.OCHRE_2326; element(t46396, double(i32((num(({ const Value t46395[] = {Value(4.0)}; call(r_24654, undefined, t46395, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46394, uint32_t(1)); });
(void)({ const Value t46397 = P14_24653; ({ const Value t46398[] = {Value(0.0), Value(0.0), Value(w_24661), Value(6.3), wall4_24676}; invoke(t46397, NM(82), SITE(29502), t46398, uint32_t(5)); }); });
(void)f2807(0.5, (w_24661 - 0.5), 2.6, P14_24653, open11_24663, K_24652, L3_24659, wood4_24665, i_24656, mat5_24655, big3_24660, r_24654, X_24658, w_24661);
(void)({ const Value t46399 = P14_24653; ({ const Value t46400[] = {Value((-0.05)), Value(2.95), Value((w_24661 + 0.1)), Value(0.3), wood4_24665}; invoke(t46399, NM(82), SITE(29503), t46400, uint32_t(5)); }); });
(void)f2805(K_24652, P14_24653, 0.0, w_24661, 3.15, 0.55, 0.5, tile_24666, false);
(void)({ const Value t46401[] = {K_24652, P14_24653, Value((w_24661 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_24665, ({ const Value t46402[] = {Value(20.0)}; call(r_24654, undefined, t46402, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46401, uint32_t(9)); });
(void)({ const Value t46403[] = {K_24652, P14_24653, Value((w_24661 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_24665, ({ const Value t46404[] = {Value(21.0)}; call(r_24654, undefined, t46404, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46403, uint32_t(9)); });
if (less(({ const Value t46405[] = {Value(6.0)}; call(r_24654, undefined, t46405, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46406 = P14_24653; ({ const Value t46407[] = {Value(0.2), Value(3.8), Value((w_24661 - 0.4)), Value(0.12), wood4_24665}; invoke(t46406, NM(82), SITE(29504), t46407, uint32_t(5)); }); });
(void)({ const Value t46408 = P14_24653; ({ const Value t46409[] = {({ Arr* t46410 = array(2); t46410->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_24661 - 0.2)), Value(4.55)})})); spread(t46410, ({ const Value t46411 = global(NM(154), SITE(29505)); ({ const Value t46412[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2809, "", 2, {Value(w_24661)}, 2))}; invoke(t46411, NM(100), SITE(29506), t46412, uint32_t(2)); }); })); Value{t46410}; }), wood4_24665, Value(0.9)}; invoke(t46408, NM(246), SITE(29507), t46409, uint32_t(3)); }); });
}
}
(void)f2805(K_24652, P14_24653, 0.0, w_24661, 6.2, 1.9, 0.55, tile_24666, big3_24660);
if (less(({ const Value t46413[] = {Value(7.0)}; call(r_24654, undefined, t46413, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46414[] = {K_24652, P14_24653, Value((less(({ const Value t46415[] = {Value(8.0)}; call(r_24654, undefined, t46415, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_24661 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_24656) & i32(63.0))), mat5_24655}; call(G.bougain_2328, undefined, t46414, uint32_t(8)); });
}
{ double e_24679 = 0.0;
for (; (e_24679 < 3.0); (e_24679 = (e_24679 + 1.0))) {
if (less(({ const Value t46417[] = {Value(i_24656), Value(e_24679), Value(9.0)}; call(G.hash_224, undefined, t46417, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46418[] = {K_24652, P14_24653, Value((w_24661 * (0.2 + (0.3 * e_24679)))), Value(2.55), ({ Value t46420 = G.NEON3_2233; element(t46420, ({ Value t46419 = G.SILK_2327; element(t46419, Jmod(double(i32((i_24656 + e_24679)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2329, undefined, t46418, uint32_t(5)); });
}
} }
if ((big3_24660 && less(({ const Value t46421[] = {Value(9.0)}; call(r_24654, undefined, t46421, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t46422 = P14_24653; ({ const Value t46423[] = {Value((w_24661 * 0.28)), Value(3.36), Value((w_24661 * 0.44)), Value(0.5), ({ const Value t46424[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_24655, undefined, t46424, uint32_t(1)); })}; invoke(t46422, NM(82), SITE(29508), t46423, uint32_t(5)); }); });
(void)({ const Value t46425 = P14_24653; ({ const Value t46426[] = {({ Value t46428 = listed({TX(2002), TX(2003), TX(2004), TX(2005), TX(649), TX(2006)}); element(t46428, double(i32((num(({ const Value t46427[] = {Value(10.0)}; call(r_24654, undefined, t46427, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_24661 / 2.0)), Value(3.46), Value(0.36), ({ const Value t46429 = K_24652; ({ const Value t46430[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t46429, NM(233), SITE(29509), t46430, uint32_t(2)); }); })}; invoke(t46425, NM(37), SITE(29510), t46426, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_24664 == 1.0)) {
{
Value wall4_24680 = ({ const Value t46431[] = {({ Value t46433 = G.WASH_2278; element(t46433, double(i32((num(({ const Value t46432[] = {Value(4.0)}; call(r_24654, undefined, t46432, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46431, uint32_t(1)); }); Value pale2_24681 = ({ const Value t46434[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_24655, undefined, t46434, uint32_t(1)); }); Value sh3_24682 = ({ const Value t46435[] = {({ Value t46437 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t46437, double(i32((num(({ const Value t46436[] = {Value(5.0)}; call(r_24654, undefined, t46436, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46435, uint32_t(1)); });
(void)({ const Value t46438 = P14_24653; ({ const Value t46439[] = {Value(0.0), Value(0.0), Value(w_24661), Value(8.1), wall4_24680}; invoke(t46438, NM(82), SITE(29511), t46439, uint32_t(5)); }); });
(void)f2807(0.7, (w_24661 - 0.7), 2.7, P14_24653, open11_24663, K_24652, L3_24659, wood4_24665, i_24656, mat5_24655, big3_24660, r_24654, X_24658, w_24661);
(void)({ const Value t46440 = P14_24653; ({ const Value t46441[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_24661 / 2.0)), Value(3.4)}), listed({Value((w_24661 - 0.5)), Value(3.3), Value((w_24661 - 0.45)), Value(2.6)}), listed({Value((w_24661 - 0.45)), Value(0.0)}), listed({Value(w_24661), Value(0.0)}), listed({Value(w_24661), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_24680}; invoke(t46440, NM(481), SITE(29512), t46441, uint32_t(2)); }); });
(void)({ const Value t46442 = P14_24653; ({ const Value t46443[] = {Value((-0.05)), Value(3.65), Value((w_24661 + 0.1)), Value(0.25), pale2_24681}; invoke(t46442, NM(82), SITE(29513), t46443, uint32_t(5)); }); });
{ double e_24683 = 0.0;
for (; (e_24683 < 3.0); (e_24683 = (e_24683 + 1.0))) {
{
double a2_24684 = (w_24661 * (0.13 + (0.27 * e_24683))); Value q2_24685 = ({ const Value t46445[] = {Value((20.0 + e_24683))}; call(r_24654, undefined, t46445, uint32_t(1)); });
(void)({ const Value t46446 = P14_24653; ({ const Value t46447[] = {Value(a2_24684), Value(4.0), Value((w_24661 * 0.2)), Value(0.7), ({ const Value t46448[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_24656, 3.0) + ((Jmod(i_24656, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_24655, undefined, t46448, uint32_t(1)); })}; invoke(t46446, NM(82), SITE(29514), t46447, uint32_t(5)); }); });
(void)({ const Value t46449 = P14_24653; ({ const Value t46450[] = {listed({listed({Value(a2_24684), Value(4.7)}), listed({Value(a2_24684), Value(6.3)}), listed({Value(a2_24684), Value(6.95), Value((a2_24684 + (w_24661 * 0.1))), Value(7.0)}), listed({Value((a2_24684 + (w_24661 * 0.2))), Value(6.95), Value((a2_24684 + (w_24661 * 0.2))), Value(6.3)}), listed({Value((a2_24684 + (w_24661 * 0.2))), Value(4.7)})}), (less(q2_24685, Value(0.5), 0) ? ({ const Value t46451[] = {K_24652, Value((num(q2_24685) * 2.0))}; call(G.pane3_2237, undefined, t46451, uint32_t(2)); }) : sh3_24682)}; invoke(t46449, NM(481), SITE(29515), t46450, uint32_t(2)); }); });
if (big3_24660) {
(void)({ const Value t46452 = P14_24653; ({ const Value t46453[] = {({ Arr* t46454 = array(2); t46454->push(listed({listed({Value((a2_24684 + (w_24661 * 0.1))), Value(4.7)}), listed({Value((a2_24684 + (w_24661 * 0.1))), Value(7.0)})})); spread(t46454, (less(q2_24685, Value(0.5), 0) ? Value(array()) : ({ const Value t46455 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t46456[] = {Value(function(w2810, "", 1, {Value(a2_24684), Value(w_24661)}, 2))}; invoke(t46455, NM(16), SITE(29516), t46456, uint32_t(1)); }); }))); Value{t46454}; }), ({ const Value t46457[] = {K_24652, Value(0.28)}; call(G.shade5_2310, undefined, t46457, uint32_t(2)); }), Value(0.6)}; invoke(t46452, NM(246), SITE(29517), t46453, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t46458 = P14_24653; ({ const Value t46459[] = {Value((-0.12)), Value(7.95), Value((w_24661 + 0.24)), Value(0.4), pale2_24681}; invoke(t46458, NM(82), SITE(29518), t46459, uint32_t(5)); }); });
if (less(({ const Value t46460[] = {Value(6.0)}; call(r_24654, undefined, t46460, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46461 = P14_24653; ({ const Value t46462[] = {listed({listed({Value((w_24661 * 0.2)), Value(8.35)}), listed({Value((w_24661 * 0.3)), Value(9.3), Value((w_24661 / 2.0)), Value(9.4)}), listed({Value((w_24661 * 0.7)), Value(9.3), Value((w_24661 * 0.8)), Value(8.35)})}), wall4_24680}; invoke(t46461, NM(481), SITE(29519), t46462, uint32_t(2)); }); });
} else {
{
(void)({ const Value t46463 = P14_24653; ({ const Value t46464[] = {Value(0.0), Value(8.35), Value(w_24661), Value(0.7), wall4_24680}; invoke(t46463, NM(82), SITE(29520), t46464, uint32_t(5)); }); });
{ double e_24687 = 0.0;
for (; (e_24687 < 5.0); (e_24687 = (e_24687 + 1.0))) {
(void)({ const Value t46466 = P14_24653; ({ const Value t46467[] = {Value((0.3 + ((e_24687 * (w_24661 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_24681, Value(false)}; invoke(t46466, NM(82), SITE(29521), t46467, uint32_t(6)); }); });
} }
}
}
(void)f2805(K_24652, P14_24653, 0.1, (w_24661 - 0.2), 8.6, 1.1, 0.0, tile_24666, false);
if (less(({ const Value t46468[] = {Value(7.0)}; call(r_24654, undefined, t46468, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_24688 = ({ Value t46469 = G.NEON3_2233; element(t46469, element(G.SILK_2327, (Jmod(i_24656, 6.0) + ((Jmod(i_24656, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t46470(listed({Value(0.45), Value((w_24661 - 0.45))})); t46470.next();) { Value d_24689 = t46470.now();
(void)({ const Value t46471[] = {K_24652, P14_24653, d_24689, Value(2.4), q2_24688, Value(0.34)}; call(G.silk_2329, undefined, t46471, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_24664 == 2.0)) {
{
(void)({ const Value t46472 = P14_24653; ({ const Value t46473[] = {Value(0.0), Value(0.0), Value(w_24661), Value(2.9), ({ const Value t46474[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_24655, undefined, t46474, uint32_t(1)); })}; invoke(t46472, NM(82), SITE(29522), t46473, uint32_t(5)); }); });
(void)f2807(0.4, (w_24661 - 0.4), 2.3, P14_24653, open11_24663, K_24652, L3_24659, wood4_24665, i_24656, mat5_24655, big3_24660, r_24654, X_24658, w_24661);
(void)f2805(K_24652, P14_24653, (-0.1), (w_24661 + 0.2), 2.75, 2.2, 0.7, ({ const Value t46475[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_24655, undefined, t46475, uint32_t(1)); }), big3_24660);
if (big3_24660) {
{ double e_24690 = 0.0;
for (; (e_24690 < 4.0); (e_24690 = (e_24690 + 1.0))) {
(void)({ const Value t46477 = P14_24653; ({ const Value t46478[] = {({ const Value t46479[] = {Value(((i_24656 * 3.0) + e_24690)), Value((w_24661 * (0.2 + (0.22 * e_24690)))), Value((3.4 + (1.1 * num(({ const Value t46480[] = {Value(i_24656), Value(e_24690)}; call(G.hash_224, undefined, t46480, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t46479, uint32_t(7)); }), ({ const Value t46481[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_24655, undefined, t46481, uint32_t(1)); }), Value(false)}; invoke(t46477, NM(245), SITE(29523), t46478, uint32_t(3)); }); });
} }
}
{ double e_24691 = 0.0;
for (; (e_24691 < 2.0); (e_24691 = (e_24691 + 1.0))) {
(void)({ const Value t46483[] = {K_24652, P14_24653, Value((w_24661 * (0.3 + (0.4 * e_24691)))), Value(2.35), ({ Value t46485 = G.NEON3_2233; element(t46485, ({ Value t46484 = G.SILK_2327; element(t46484, Jmod(double(i32((i_24656 + e_24691)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2329, undefined, t46483, uint32_t(5)); });
} }
(void)({ const Value t46486 = P14_24653; ({ const Value t46487[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_24665}; invoke(t46486, NM(82), SITE(29524), t46487, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46488 = P14_24653; ({ const Value t46489[] = {Value(0.0), Value(0.0), Value(w_24661), Value(7.4), ({ const Value t46490[] = {({ Value t46492 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t46492, double(i32((num(({ const Value t46491[] = {Value(30.0)}; call(r_24654, undefined, t46491, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24655, undefined, t46490, uint32_t(1)); })}; invoke(t46488, NM(82), SITE(29525), t46489, uint32_t(5)); }); });
(void)({ const Value t46493 = P14_24653; ({ const Value t46494[] = {Value(0.0), Value(7.3), Value(w_24661), Value(0.5), ({ const Value t46495[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24655, undefined, t46495, uint32_t(1)); })}; invoke(t46493, NM(82), SITE(29526), t46494, uint32_t(5)); }); });
(void)({ const Value t46496 = P14_24653; ({ const Value t46497[] = {Value(0.1), Value(3.6), Value((w_24661 - 0.2)), Value(0.3), ({ const Value t46498[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_24655, undefined, t46498, uint32_t(1)); })}; invoke(t46496, NM(82), SITE(29527), t46497, uint32_t(5)); }); });
Value sh3_24692 = ({ const Value t46499[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_24655, undefined, t46499, uint32_t(1)); });
{ double e_24693 = 0.0;
for (; (e_24693 < 2.0); (e_24693 = (e_24693 + 1.0))) {
{
(void)({ const Value t46501[] = {K_24652, P14_24653, Value((w_24661 * (0.22 + (0.42 * e_24693)))), Value(4.4), Value(0.75), Value(2.0), sh3_24692, ({ const Value t46502[] = {Value((20.0 + e_24693))}; call(r_24654, undefined, t46502, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46501, uint32_t(9)); });
(void)({ const Value t46503[] = {K_24652, P14_24653, Value((w_24661 * (0.22 + (0.42 * e_24693)))), Value(0.9), Value(0.75), Value(1.9), sh3_24692, ({ const Value t46504[] = {Value((23.0 + e_24693))}; call(r_24654, undefined, t46504, uint32_t(1)); }), Value(big3_24660)}; call(G.louvre_2330, undefined, t46503, uint32_t(9)); });
}
} }
(void)f2805(K_24652, P14_24653, 0.3, (w_24661 - 0.6), 7.8, 1.3, 0.1, tile_24666, big3_24660);
if (less(({ const Value t46505[] = {Value(27.0)}; call(r_24654, undefined, t46505, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46506[] = {K_24652, P14_24653, Value((less(({ const Value t46507[] = {Value(28.0)}; call(r_24654, undefined, t46507, uint32_t(1)); }), Value(0.6), 0) ? (w_24661 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t46508[] = {Value(29.0)}; call(r_24654, undefined, t46508, uint32_t(1)); }))))), Value(4.0), ({ const Value t46509[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_24655, undefined, t46509, uint32_t(1)); })}; call(G.plant4_2283, undefined, t46506, uint32_t(6)); });
} else {
if (less(({ const Value t46510[] = {Value(28.0)}; call(r_24654, undefined, t46510, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46511[] = {K_24652, P14_24653, Value((w_24661 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_24656) & i32(63.0))), mat5_24655}; call(G.bougain_2328, undefined, t46511, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// citystreet 76051
Value f2829(Value K_24884) { Globals& G = *now_; 
const Value t46989 = K_24884; needObject(t46989); Value world_24885 = get(t46989, NM(119), SITE(29768)); Value right_24886 = get(t46989, NM(300), SITE(29769)); Value box10_24887 = get(t46989, NM(82), SITE(29770)); Value PX_24888 = get(t46989, NM(296), SITE(29771)); Value PY_24889 = get(t46989, NM(297), SITE(29772)); Value f3_24890 = get(t46989, NM(181), SITE(29773)); Value dz_24891 = get(t46989, NM(285), SITE(29774)); Value s2_24892 = get(t46989, NM(77), SITE(29775)); Value around_24893 = get(t46989, NM(197), SITE(29776)); Value clearOf_24894 = get(t46989, NM(305), SITE(29777)); Value c2_24895 = get(t46989, NM(128), SITE(29778)); double z_24896 = 62.0; double m3_24897 = (num(f3_24890) / num(add(Value(z_24896), dz_24891))); double G16_24898 = 24.0; double a2_24899 = (std::floor(((num(s2_24892) - ((({ Value t46991 = ({ const Value t46990[] = {s2_24892, Value(z_24896)}; call(PX_24888, undefined, t46990, uint32_t(2)); }); (num(t46991) - num(get(box10_24887, NM(7), SITE(29779)))); }) + 40.0) / m3_24897)) / G16_24898)) - 1.0); double b_24900 = std::ceil((num(add(s2_24892, Value((((num(right_24886) - num(({ const Value t46992[] = {s2_24892, Value(z_24896)}; call(PX_24888, undefined, t46992, uint32_t(2)); }))) + 40.0) / m3_24897)))) / G16_24898)); Value mat5_24901 = ({ const Value t46993[] = {K_24884}; call(G.near6_2235, undefined, t46993, uint32_t(1)); }); Value ink_24902 = ({ const Value t46994 = K_24884; ({ const Value t46995[] = {get(K_24884, NM(48), SITE(29780)), Value(0.6)}; invoke(t46994, NM(233), SITE(29781), t46995, uint32_t(2)); }); }); Value wide4_24903 = made(SHAPE(447), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t46996 = 0.9; set(c2_24895, NM(162), Value(t46996), SITE(29782)); t46996; });
{ Box* i_24905 = box(Value(a2_24899));
for (bool t46997 = false;; t46997 = true) { if (t46997) { i_24905 = box(i_24905->v); (i_24905->v = Value((num(i_24905->v) + 1.0)));
 } if (!less(i_24905->v, Value(b_24900), 2)) break;
{
double X_24906 = (num(i_24905->v) * G16_24898); Value r_24907 = Value(function(w2830, "r", 1, {world_24885, Value(reinterpret_cast<uint64_t>(i_24905), 0)}, 2)); Value t2_24908 = ({ const Value t46998[] = {K_24884, Value(X_24906), Value((X_24906 + 18.0))}; call(G.homeAt_308, undefined, t46998, uint32_t(3)); });
if (truthy(({ const bool t47002 = ((!truthy(t2_24908) || less(f2830(Value(0.0), world_24885, i_24905), Value(0.97), 1)) || !truthy(({ const Value t46999[] = {Value((X_24906 + 11.0)), Value(27.0)}; call(clearOf_24894, undefined, t46999, uint32_t(2)); }))); t47002 ? Value(t47002) : ({ const Value t47000 = around_24893; ({ const Value t47001[] = {Value(function(w2831, "", 1, {Value(X_24906), wide4_24903}, 2))}; invoke(t47000, NM(55), SITE(29783), t47001, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24909 = ({ const Value t47003[] = {Value(X_24906), Value(z_24896)}; call(PX_24888, undefined, t47003, uint32_t(2)); }); Value y_24910 = add(({ const Value t47004[] = {({ const Value t47005 = world_24885; ({ const Value t47006[] = {Value((X_24906 + 11.0))}; invoke(t47005, NM(40), SITE(29784), t47006, uint32_t(1)); }); }), Value(z_24896)}; call(PY_24889, undefined, t47004, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47007[] = {K_24884, glue({TX(2020), i_24905->v}), x_24909, y_24910, Value(m3_24897), listed({Value((-6.0)), Value(130.0), Value((G16_24898 + 22.0)), Value(2.0)}), Value(function(w2832, "", 2, {r_24907, Value(reinterpret_cast<uint64_t>(i_24905), 0), Value(G16_24898), Value(X_24906)}, 2)), Value(function(w2833, "", 1, {x_24909, y_24910, Value(m3_24897), ink_24902}, 2))}; call(G.kept4_1681, undefined, t47007, uint32_t(8)); });
}
} }
Value t_24904 = ({ const Value t47008 = around_24893; ({ const Value t47009[] = {Value(function(w2834, "", 1, {s2_24892}, 2))}; invoke(t47008, NM(355), SITE(29785), t47009, uint32_t(1)); }); });
if (truthy(t_24904)) {
(void)f2823(K_24884, t_24904);
}
return undefined;
}
// herder 78355
Value f2880(Value K_25302, Value X_25303, Value z_25304, Value i_25305, double dir_25306, Value walk5_25307) { Globals& G = *now_; if (missing(dir_25306)) dir_25306 = 1.0; 
double s2_25308 = (equal(walk5_25307, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25307)) * 0.06)); Value q2_25309 = ({ Value t47828 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t47828, Jmod(double(i32(num(i_25305)) & i32(255.0)), 3.0)); });
(void)({ const Value t47829 = K_25302; ({ const Value t47830[] = {X_25303, z_25304, ({ Obj* t47831 = object(5); copyInto(t47831, ({ const Value t47832 = K_25302; ({ const Value t47833[] = {i_25305}; invoke(t47832, NM(353), SITE(30207), t47833, uint32_t(1)); }); })); t47831->put(NM(131), TX(2041)); t47831->put(NM(114), Value(dir_25306)); t47831->put(NM(111), walk5_25307); t47831->put(NM(135), Value(1.04)); Value{t47831}; })}; invoke(t47829, NM(125), SITE(30208), t47830, uint32_t(3)); }); });
Value P14_25310 = ({ const Value t47834[] = {K_25302, X_25303, z_25304, Value(dir_25306), listed({listed({Value(((-0.24) - s2_25308)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_25308)), Value(0.56)})}), q2_25309}; call(G.cloth_2372, undefined, t47834, uint32_t(6)); });
if (less(get(P14_25310, NM(235), SITE(30209)), Value(5.0), 1)) {
(void)({ const Value t47835 = P14_25310; ({ const Value t47836[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t47837 = K_25302; ({ const Value t47838[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t47837, NM(233), SITE(30210), t47838, uint32_t(2)); }); }), Value(0.7)}; invoke(t47835, NM(246), SITE(30211), t47836, uint32_t(3)); }); });
}
(void)({ const Value t47839 = P14_25310; ({ const Value t47840[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t47841 = K_25302; ({ const Value t47842[] = {({ const Value t47843 = K_25302; ({ const Value t47844[] = {({ const Value t47845 = get(K_25302, NM(171), SITE(30212)); ({ const Value t47846[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t47845, NM(267), SITE(30213), t47846, uint32_t(1)); }); }), get(get(K_25302, NM(171), SITE(30214)), NM(78), SITE(30215)), Value(0.2)}; invoke(t47843, NM(234), SITE(30216), t47844, uint32_t(3)); }); })}; invoke(t47841, NM(233), SITE(30217), t47842, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_25310, NM(235), SITE(30218))))))}; invoke(t47839, NM(246), SITE(30219), t47840, uint32_t(3)); }); });
return undefined;
}
// function 82699
Value w2912(const Call& c) { (void)c;   const Value c2_25714 = c.fn->held_()[0]; const Value P14_25706 = c.fn->held_()[1]; const Value a2_25707 = c.fn->held_()[2]; const Value h4_25708 = c.fn->held_()[3];  const Value t48609 = listOf(c[0]); Value x_25719 = element(t48609, 0.0); Value y_25720 = element(t48609, 1.0); Value i_25721 = c[1]; 
return ({ const Value t48610 = c2_25714; const Value t48611 = element(t48610, (truthy(i_25721) ? TX(102) : TX(103))); ({ const Value t48612[] = {({ const Value t48613 = P14_25706; ({ const Value t48614[] = {add(a2_25707, Value((num(x_25719) * num(h4_25708))))}; invoke(t48613, NM(83), SITE(30722), t48614, uint32_t(1)); }); }), ({ const Value t48615 = P14_25706; ({ const Value t48616[] = {Value((num(y_25720) * num(h4_25708)))}; invoke(t48615, NM(241), SITE(30723), t48616, uint32_t(1)); }); })}; call(t48611, t48610, t48612, uint32_t(2)); }); });
}
// function 84121
Value w2965(const Call& c) { (void)c;   const double a2_26182 = num(c.fn->held_()[0]); const double b_26183 = num(c.fn->held_()[1]);  const Value t49636 = listOf(c[0]); Value x_26188 = element(t49636, 0.0); Value y_26189 = element(t49636, 1.0); 
return listed({Value(Jmin(num(x_26188), (a2_26182 + b_26183))), y_26189});
}
// lobby 86042
Value f2990(Value K_26418, Value i_26419, Value X_26420, Value m3_26421) { Globals& G = *now_; 
Value mat5_26423 = ({ const Value t50271[] = {K_26418}; call(G.near6_2235, undefined, t50271, uint32_t(1)); }); Value P14_26424 = ({ const Value t50272[] = {K_26418, ({ const Value t50273 = K_26418; ({ const Value t50274[] = {X_26420, Value(60.0)}; invoke(t50273, NM(296), SITE(31537), t50274, uint32_t(2)); }); }), add(({ const Value t50275 = K_26418; ({ const Value t50276[] = {({ const Value t50277 = get(K_26418, NM(119), SITE(31538)); ({ const Value t50278[] = {add(X_26420, Value(24.0))}; invoke(t50277, NM(40), SITE(31539), t50278, uint32_t(1)); }); }), Value(60.0)}; invoke(t50275, NM(297), SITE(31540), t50276, uint32_t(2)); }); }), Value(1.0)), m3_26421, ({ const Value t50279 = K_26418; ({ const Value t50280[] = {get(K_26418, NM(48), SITE(31541)), Value(0.7)}; invoke(t50279, NM(233), SITE(31542), t50280, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50272, uint32_t(5)); }); const Value t50281 = K_26418; needObject(t50281); Value L3_26425 = get(t50281, NM(171), SITE(31543));
(void)({ const double t50282 = 0.9; set(get(K_26418, NM(128), SITE(31544)), NM(162), Value(t50282), SITE(31545)); t50282; });
double w_26426 = 34.0; Value lit6_26427 = ({ const Value t50283 = L3_26425; ({ const Value t50284[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50283, NM(101), SITE(31546), t50284, uint32_t(4)); }); });
(void)({ const Value t50285 = P14_26424; ({ const Value t50286[] = {Value(4.0), Value(0.0), Value(w_26426), Value(6.4), ({ const Value t50287[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_26423, undefined, t50287, uint32_t(1)); })}; invoke(t50285, NM(82), SITE(31547), t50286, uint32_t(5)); }); });
(void)({ const Value t50288 = P14_26424; ({ const Value t50289[] = {Value(5.4), Value(0.3), Value((w_26426 - 2.8)), Value(4.8), ({ const Value t50290 = K_26418; ({ const Value t50291[] = {({ const Value t50292 = K_26418; ({ const Value t50293[] = {({ const Value t50294 = L3_26425; ({ const Value t50295[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t50294, NM(267), SITE(31548), t50295, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_26427)))}; invoke(t50292, NM(234), SITE(31549), t50293, uint32_t(3)); }); })}; invoke(t50290, NM(233), SITE(31550), t50291, uint32_t(1)); }); })}; invoke(t50288, NM(82), SITE(31551), t50289, uint32_t(5)); }); });
(void)f263(K_26418, P14_26424, Value(5.4), 0.3, (w_26426 - 2.8), 4.8, i_26419, lit6_26427);
(void)({ const Value t50296 = P14_26424; ({ const Value t50297[] = {({ const Value t50298 = global(NM(154), SITE(31552)); ({ const Value t50299[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2992, "", 2, {}, 2))}; invoke(t50298, NM(100), SITE(31553), t50299, uint32_t(2)); }); }), ({ const Value t50300[] = {G.CREAM4_2593}; call(mat5_26423, undefined, t50300, uint32_t(1)); }), Value(1.1)}; invoke(t50296, NM(246), SITE(31554), t50297, uint32_t(3)); }); });
(void)({ const Value t50301 = P14_26424; ({ const Value t50302[] = {Value(2.6), Value(6.2), Value((w_26426 + 2.8)), Value(0.8), ({ const Value t50303[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26423, undefined, t50303, uint32_t(1)); })}; invoke(t50301, NM(82), SITE(31555), t50302, uint32_t(5)); }); });
(void)({ const Value t50304 = P14_26424; ({ const Value t50305[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t50306[] = {({ Value t50307 = G.SHADE_2472; element(t50307, double(i32((num(f2991(1.0, K_26418, i_26419)) * 6.0)) | i32(0.0))); })}; call(mat5_26423, undefined, t50306, uint32_t(1)); })}; invoke(t50304, NM(245), SITE(31556), t50305, uint32_t(2)); }); });
(void)({ const Value t50308 = P14_26424; ({ const Value t50309[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t50310[] = {G.CREAM4_2593}; call(mat5_26423, undefined, t50310, uint32_t(1)); }), Value(2.0)}; invoke(t50308, NM(246), SITE(31557), t50309, uint32_t(3)); }); });
Value t_26428 = ({ Value t50311 = G.RESORTS_2606; element(t50311, Jmod((double(i32(num(i_26419)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_26432 = ({ Value t50313 = G.NEON3_2233; element(t50313, ({ Value t50312 = listed({TX(2065), TX(2067), TX(1983), TX(2066)}); element(t50312, double(i32((num(f2991(2.0, K_26418, i_26419)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t50314[] = {K_26418, P14_26424, t_26428, Value(21.0), Value(7.4), Value(1.5), ({ const Value t50315 = K_26418; ({ const Value t50316[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_26432, ({ const Value t50317[] = {get(L3_26425, NM(203), SITE(31558)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t50317, uint32_t(3)); })}; invoke(t50315, NM(234), SITE(31559), t50316, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2241, undefined, t50314, uint32_t(8)); });
}
for (Walk t50318(listed({Value(2.0), Value(40.0), Value(43.4)})); t50318.next();) { Value a2_26433 = t50318.now();
(void)({ double t50321 = (9.0 + (4.0 * num(({ const Value t50319[] = {i_26419, Value(double(i32(num(a2_26433)) | i32(0.0)))}; call(G.hash_224, undefined, t50319, uint32_t(2)); })))); double t50322 = double(i32(num(add(Value((num(i_26419) * 3.0)), a2_26433))) & i32(1023.0)); f2910(K_26418, P14_26424, a2_26433, Value(t50321), Value(t50322), ({ const Value t50320[] = {G.LEAF3_2592}; call(mat5_26423, undefined, t50320, uint32_t(1)); }), TX(2049)); });
}
{ double e_26434 = 0.0;
for (; (e_26434 < 5.0); (e_26434 = (e_26434 + 1.0))) {
(void)({ const Value t50324 = P14_26424; ({ const Value t50325[] = {Value((39.6 + (e_26434 * 1.5))), Value(0.5), Value(0.85), ({ const Value t50326[] = {(truthy(double(i32(e_26434) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_26423, undefined, t50326, uint32_t(1)); }), Value(false)}; invoke(t50324, NM(231), SITE(31560), t50325, uint32_t(5)); }); });
} }
for (Walk t50327(listed({listed({Value(7.0), ({ Value t50329 = listed({TX(205), TX(1959), TX(205), TX(2056)}); element(t50329, double(i32((num(f2991(3.0, K_26418, i_26419)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t50330 = listed({TX(2056), TX(205), TX(1959)}); element(t50330, double(i32((num(f2991(4.0, K_26418, i_26419)) * 3.0)) | i32(0.0))); })})})); t50327.next();) { const Value t50328 = listOf(t50327.now()); Value a2_26435 = element(t50328, 0.0); Value k_26436 = element(t50328, 1.0);
(void)({ const Value t50331 = K_26418; ({ const Value t50332[] = {made(SHAPE(434), {k_26436, add(X_26420, a2_26435), Value(1.0), Value(0.0), Value(4.6), ({ Value t50334 = G.COATS4_2481; element(t50334, ({ double t50333 = double(i32(num(add(Value((num(f2991(5.0, K_26418, i_26419)) * 8.0)), a2_26435))) | i32(0.0)); Jmod(t50333, num(lengthOf(G.COATS4_2481, SITE(31561)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_26418, NM(119), SITE(31562)), NM(40), SITE(31563))}; invoke(t50331, NM(1475), SITE(31564), t50332, uint32_t(3)); }); });
}
if (less(get(L3_26425, NM(352), SITE(31565)), Value((-20.0)), 1)) {
{ double e_26437 = 0.0;
for (; (e_26437 < 4.0); (e_26437 = (e_26437 + 1.0))) {
(void)({ const Value t50336 = K_26418; ({ const Value t50337[] = {({ Value t50338 = add(X_26420, Value(15.0)); add(t50338, Value((e_26437 * 4.0))); }), Value(59.0), ({ Obj* t50339 = object(4); copyInto(t50339, ({ const Value t50340 = K_26418; ({ const Value t50341[] = {Value(double(i32(({ double t50342 = (num(i_26419) * 5.0); (t50342 + e_26437); })) & i32(4095.0)))}; invoke(t50340, NM(353), SITE(31566), t50341, uint32_t(1)); }); })); t50339->put(NM(130), (truthy(e_26437) ? ({ 0.0; undefined; }) : TX(2097))); t50339->put(NM(114), Value((truthy(double(i32(e_26437) & i32(1.0))) ? 1.0 : (-1.0)))); t50339->put(NM(57), ((e_26437 == 2.0) ? TX(2098) : ({ 0.0; undefined; }))); Value{t50339}; })}; invoke(t50336, NM(125), SITE(31567), t50337, uint32_t(3)); }); });
} }
}
if (less(get(L3_26425, NM(203), SITE(31568)), Value(0.01), 1)) {
(void)({ const Value t50343[] = {K_26418, ({ const Value t50344 = P14_26424; ({ const Value t50345[] = {Value(21.0)}; invoke(t50344, NM(83), SITE(31569), t50345, uint32_t(1)); }); }), ({ const Value t50346 = P14_26424; ({ const Value t50347[] = {Value(3.0)}; invoke(t50346, NM(241), SITE(31570), t50347, uint32_t(1)); }); }), Value((16.0 * num(get(P14_26424, NM(235), SITE(31571))))), G.WARM17_2591, Value((0.2 * num(lit6_26427)))}; call(G.glow2_2239, undefined, t50343, uint32_t(6)); });
}
return undefined;
}
// function 89511
Value w3105(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 51.0, 1.15, 9.0, (0.5 * S37_27120), 1.0, st4_27106);
}
// t 89787
Value f3148(Value q2_27421, Value K_27403) { 
return ({ const Value t52722 = K_27403; ({ const Value t52723[] = {({ const Value t52724 = K_27403; ({ const Value t52725[] = {({ const Value t52726 = get(K_27403, NM(171), SITE(33115)); ({ const Value t52727[] = {q2_27421}; invoke(t52726, NM(267), SITE(33116), t52727, uint32_t(1)); }); }), get(get(K_27403, NM(171), SITE(33117)), NM(78), SITE(33118)), Value(0.1)}; invoke(t52724, NM(234), SITE(33119), t52725, uint32_t(3)); }); })}; invoke(t52722, NM(233), SITE(33120), t52723, uint32_t(1)); }); });
}
// garden 89933
Value f3158(Value K_27475, Value Q2_27476, double z_27477, double share6_27478) { Globals& G = *now_; 
double G16_27479 = (9.0 + (z_27477 * 0.02)); const Value t52814 = listOf(({ const Value t52813[] = {K_27475, Value(z_27477), Value(10.0)}; call(G.span3_2737, undefined, t52813, uint32_t(3)); })); Value x02_27480 = element(t52814, 0.0); Value x12_27481 = element(t52814, 1.0);
{ Box* i_27482 = box(Value(std::floor((num(x02_27480) / G16_27479))));
for (bool t52815 = false;; t52815 = true) { if (t52815) { i_27482 = box(i_27482->v); (i_27482->v = Value((num(i_27482->v) + 1.0)));
 } if (!({ Value t52816 = i_27482->v; less(t52816, Value(std::ceil((num(x12_27481) / G16_27479))), 2); })) break;
{

if (less(f3159(0.0, Q2_27476, z_27477, i_27482), Value(share6_27478), 1)) {
continue;
}
double X_27484 = (num(({ Value t52817 = i_27482->v; add(t52817, f3159(1.0, Q2_27476, z_27477, i_27482)); })) * G16_27479); double sd_27485 = double(i32((num(f3159(2.0, Q2_27476, z_27477, i_27482)) * 9.0)) | i32(0.0)); double w_27486 = (6.0 + Jmod(sd_27485, 4.0)); double h4_27487 = (8.0 + Jmod(sd_27485, 5.0));
if ((less(Value(X_27484), add(({ const Value t52818 = Q2_27476; ({ const Value t52819[] = {Value(z_27477)}; invoke(t52818, NM(95), SITE(33171), t52819, uint32_t(1)); }); }), Value(8.0)), 0) || (X_27484 > (num(({ const Value t52820 = Q2_27476; ({ const Value t52821[] = {Value(z_27477)}; invoke(t52820, NM(96), SITE(33172), t52821, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t52822[] = {K_27475, glue({TX(2148), Value(w_27486), TX(488), Value(h4_27487), TX(488), Value(sd_27485)}), Value((w_27486 * 1.5)), Value((-0.3)), Value(((h4_27487 * 1.25) + 1.0)), ({ const Value t52823 = K_27475; ({ const Value t52824[] = {Value(X_27484), Value(z_27477)}; invoke(t52823, NM(296), SITE(33173), t52824, uint32_t(2)); }); }), ({ const Value t52825 = K_27475; ({ const Value t52826[] = {({ const Value t52827 = Q2_27476; ({ const Value t52828[] = {Value(X_27484)}; invoke(t52827, NM(364), SITE(33174), t52828, uint32_t(1)); }); }), Value(z_27477)}; invoke(t52825, NM(297), SITE(33175), t52826, uint32_t(2)); }); }), Value(({ Value t52829 = get(K_27475, NM(181), SITE(33176)); (num(t52829) / num(add(Value(z_27477), get(K_27475, NM(285), SITE(33177))))); })), Value(function(w3160, "", 1, {Value(w_27486), Value(h4_27487), Value(sd_27485)}, 2))}; call(G.lay_6355, undefined, t52822, uint32_t(9)); });
}
} }
return undefined;
}
// function 92850
Value w3338(const Call& c) { (void)c;   const double X_28869 = num(c.fn->held_()[0]);  Value i2_28872 = c[0]; 
return Value((equal(get(i2_28872, NM(56), SITE(35114)), TX(40)) && (std::fabs((X_28869 - num(get(i2_28872, NM(77), SITE(35115))))) < 130.0)));
}
// Hs 92970
double f3348(double u_28943, Value R3_28931, Value h4_28937) { 
return (((num(R3_28931) * num(h4_28937)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28943 * u_28943)))));
}
// function 94658
Value w3406(const Call& c) { (void)c;   const Value z_29311 = c.fn->held_()[0];  Value q2_29365 = c[0]; 
return listed({get(q2_29365, NM(77), SITE(35774)), Value((60.0 + (num(z_29311) * 0.14)))});
}
// skip 95964
Value w3535(const Call& c) { (void)c;     Value X_30308 = c[0]; Value q2_30309 = c[1]; 
return Value((std::fabs((num(X_30308) - num(get(q2_30309, NM(553), SITE(36884))))) < 40.0));
}
// machiya 96165
Value f3553(Value K_30401, Value P14_30402, double a2_30403, double w_30404, double s2_30405, Value X_30406, Value o_30407) { Globals& G = *now_; if (missing(o_30407)) o_30407 = Value(object()); 
Value f3_30408 = ({ const Value t59440[] = {K_30401}; call(G.near6_2235, undefined, t59440, uint32_t(1)); }); Value wood4_30410 = ({ const Value t59441[] = {({ Value t59442 = G.WOOD4_3058; element(t59442, double(i32((num(f3554(1.0, s2_30405)) * 3.0)) | i32(0.0))); })}; call(f3_30408, undefined, t59441, uint32_t(1)); }); Value tile_30411 = ({ const Value t59443[] = {({ Value t59444 = G.TILE5_3057; element(t59444, double(i32((num(f3554(2.0, s2_30405)) * 3.0)) | i32(0.0))); })}; call(f3_30408, undefined, t59443, uint32_t(1)); }); double y12_30412 = 2.85; double y2_30413 = (5.1 + (0.5 * num(f3554(3.0, s2_30405)))); Value t_30414 = ({ const Value t59445[] = {K_30401}; call(G.hourOf_2951, undefined, t59445, uint32_t(1)); }); bool open11_30415 = (less(t_30414, Value(8.0), 1) && less(t_30414, Value(21.5), 0)); Value wall4_30416 = ({ const Value t59446[] = {({ Value t59447 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t59447, double(i32((num(f3554(4.0, s2_30405)) * 4.0)) | i32(0.0))); })}; call(f3_30408, undefined, t59446, uint32_t(1)); });
(void)({ const Value t59448 = P14_30402; ({ const Value t59449[] = {Value((a2_30403 + 0.06)), Value(0.0), Value((w_30404 - 0.12)), Value(y2_30413), wall4_30416}; invoke(t59448, NM(82), SITE(37032), t59449, uint32_t(5)); }); });
(void)({ const Value t59450 = P14_30402; ({ const Value t59451[] = {Value((a2_30403 + 0.06)), Value(0.0), Value((w_30404 - 0.12)), Value(y12_30412), wood4_30410}; invoke(t59450, NM(82), SITE(37033), t59451, uint32_t(5)); }); });
double d_30417 = (a2_30403 + (w_30404 * (less(f3554(5.0, s2_30405), Value(0.5), 0) ? 0.1 : 0.66))); double l0_30418 = (less(f3554(5.0, s2_30405), Value(0.5), 0) ? (a2_30403 + (w_30404 * 0.38)) : (a2_30403 + 0.3));
(void)({ const Value t59452[] = {K_30401, P14_30402, Value(l0_30418), Value(0.55), Value((w_30404 * 0.52)), Value(1.75), wood4_30410, Value(s2_30405)}; call(G.lattice2_3062, undefined, t59452, uint32_t(8)); });
(void)({ const Value t59453 = P14_30402; ({ const Value t59454[] = {Value(d_30417), Value(0.0), Value((w_30404 * 0.24)), Value(2.1), ({ const Value t59455 = K_30401; ({ const Value t59456[] = {({ const Value t59457 = K_30401; ({ const Value t59458[] = {({ const Value t59459 = get(K_30401, NM(171), SITE(37034)); ({ const Value t59460[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t59459, NM(267), SITE(37035), t59460, uint32_t(1)); }); }), G.WARM22_2943, Value(((open11_30415 ? 0.8 : 0.1) * num(({ const Value t59461[] = {K_30401}; call(G.eve3_2962, undefined, t59461, uint32_t(1)); }))))}; invoke(t59457, NM(234), SITE(37036), t59458, uint32_t(3)); }); })}; invoke(t59455, NM(233), SITE(37037), t59456, uint32_t(1)); }); })}; invoke(t59453, NM(82), SITE(37038), t59454, uint32_t(5)); }); });
if ((open11_30415 && less(f3554(6.0, s2_30405), Value(0.8), 0))) {
(void)({ const Value t59462[] = {K_30401, P14_30402, Value((d_30417 - 0.1)), Value(2.25), Value(((w_30404 * 0.24) + 0.2)), Value(0.9), ({ Value t59463 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t59463, double(i32((num(f3554(7.0, s2_30405)) * 4.0)) | i32(0.0))); }), (less(f3554(8.0, s2_30405), Value(0.6), 0) ? ({ const Value t59464[] = {listed({TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value((num(f3554(8.0, s2_30405)) / 0.6))}; call(G.pickOf2_3017, undefined, t59464, uint32_t(2)); }) : null)}; call(G.noren_2976, undefined, t59462, uint32_t(8)); });
}
(void)({ const Value t59465 = P14_30402; ({ const Value t59466[] = {listed({listed({Value((a2_30403 - 0.25)), Value((y12_30412 - 0.05))}), listed({Value((a2_30403 + 0.1)), Value((y12_30412 + 0.7))}), listed({Value(((a2_30403 + w_30404) - 0.1)), Value((y12_30412 + 0.7))}), listed({Value(((a2_30403 + w_30404) + 0.25)), Value((y12_30412 - 0.05))})}), tile_30411}; invoke(t59465, NM(245), SITE(37039), t59466, uint32_t(2)); }); });
if (less(get(P14_30402, NM(235), SITE(37040)), Value(4.0), 1)) {
{
Value l_30421 = Value(array());
{ double e_30422 = 0.3;
for (; (e_30422 < w_30404); (void)(e_30422 = (e_30422 + 0.42))) {
(void)({ const Value t59468 = l_30421; ({ const Value t59469[] = {listed({listed({Value((a2_30403 + e_30422)), Value(y12_30412)}), listed({Value((a2_30403 + e_30422)), Value((y12_30412 + 0.66))})})}; invoke(t59468, NM(2), SITE(37041), t59469, uint32_t(1)); }); });
} }
(void)({ const Value t59470 = P14_30402; ({ const Value t59471[] = {l_30421, ({ const Value t59472[] = {K_30401, Value(0.14)}; call(G.shade7_2970, undefined, t59472, uint32_t(2)); }), Value(0.7)}; invoke(t59470, NM(246), SITE(37042), t59471, uint32_t(3)); }); });
}
}
Value u_30419 = f3554(9.0, s2_30405);
if (less(u_30419, Value(0.5), 0)) {
(void)({ const Value t59473[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 * 0.16))), Value((y12_30412 + 1.05)), Value((w_30404 * 0.68)), Value(0.7), ({ const Value t59474[] = {G.PLASTER3_3059}; call(f3_30408, undefined, t59474, uint32_t(1)); }), Value((s2_30405 + 9.0)), Value(0.3)}; call(G.lattice2_3062, undefined, t59473, uint32_t(9)); });
} else {
{
(void)({ const Value t59475[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 * 0.14))), Value((y12_30412 + 0.95)), Value((w_30404 * 0.72)), Value(1.05), Value(6.0), Value((s2_30405 + 9.0)), wood4_30410}; call(G.shoji_3061, undefined, t59475, uint32_t(9)); });
(void)({ const Value t59476 = P14_30402; ({ const Value t59477[] = {({ Arr* t59478 = array(2); t59478->push(listed({listed({Value((a2_30403 + (w_30404 * 0.1))), Value((y12_30412 + 1.15))}), listed({Value((a2_30403 + (w_30404 * 0.9))), Value((y12_30412 + 1.15))})})); spread(t59478, ({ const Value t59479 = global(NM(154), SITE(37043)); ({ const Value t59480[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3555, "", 2, {Value(a2_30403), Value(w_30404), Value(y12_30412)}, 2))}; invoke(t59479, NM(100), SITE(37044), t59480, uint32_t(2)); }); })); Value{t59478}; }), wood4_30410, Value(1.0)}; invoke(t59476, NM(246), SITE(37045), t59477, uint32_t(3)); }); });
}
}
(void)({ const Value t59481[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 / 2.0))), Value((w_30404 - 0.1)), Value(y2_30413), Value(1.9), tile_30411, made(SHAPE(548), {TX(158), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2971, undefined, t59481, uint32_t(8)); });
if (less(f3554(10.0, s2_30405), Value(0.55), 0)) {
(void)({ const Value t59482 = P14_30402; ({ const Value t59483[] = {listed({listed({Value((a2_30403 + 0.3)), Value(0.0)}), listed({Value((a2_30403 + 0.36)), Value(0.9), Value((a2_30403 + 0.75)), Value(1.05)}), listed({Value((l0_30418 + (w_30404 * 0.5))), Value(1.05)}), listed({Value(((l0_30418 + (w_30404 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t59484[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_30408, undefined, t59484, uint32_t(1)); })}; invoke(t59482, NM(481), SITE(37046), t59483, uint32_t(2)); }); });
}
if ((less(f3554(10.0, s2_30405), Value(0.55), 0) && less(get(P14_30402, NM(235), SITE(37047)), Value(5.0), 1))) {
(void)({ const Value t59485 = P14_30402; ({ const Value t59486[] = {({ const Value t59487 = global(NM(154), SITE(37048)); ({ const Value t59488[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3556, "", 2, {Value(a2_30403), Value(w_30404)}, 2))}; invoke(t59487, NM(100), SITE(37049), t59488, uint32_t(2)); }); }), ({ const Value t59489[] = {K_30401, Value(0.2)}; call(G.shade7_2970, undefined, t59489, uint32_t(2)); }), Value(0.8)}; invoke(t59485, NM(246), SITE(37050), t59486, uint32_t(3)); }); });
}
if (less(f3554(11.0, s2_30405), Value(0.6), 0)) {
(void)({ const Value t59490[] = {K_30401, P14_30402, Value(((d_30417 + (w_30404 * 0.12)) + (less(f3554(5.0, s2_30405), Value(0.5), 0) ? (w_30404 * 0.2) : ((-w_30404) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t59491[] = {listed({TX(2270), TX(2241), TX(2275), TX(2)}), f3554(12.0, s2_30405)}; call(G.pickOf2_3017, undefined, t59491, uint32_t(2)); }), (less(f3554(12.0, s2_30405), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3554(12.0, s2_30405), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2975, undefined, t59490, uint32_t(9)); });
}
if ((open11_30415 && less(f3554(13.0, s2_30405), Value(0.55), 0))) {
(void)({ const Value t59492[] = {K_30401, P14_30402, Value((a2_30403 + (w_30404 * (less(f3554(5.0, s2_30405), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_30412 + 0.82)), Value((w_30404 * 0.22)), Value(1.1), ({ const Value t59493[] = {get(G.WORD_2959, NM(385), SITE(37051)), Value(s2_30405)}; call(G.turnOf_3014, undefined, t59493, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(529), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate3_2968, undefined, t59492, uint32_t(9)); });
}
if ((!equal(get(o_30407, NM(257), SITE(37052)), Value(false)) && less(({ const Value t59494[] = {K_30401}; call(G.eve3_2962, undefined, t59494, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59495[] = {K_30401, ({ const Value t59496 = P14_30402; ({ const Value t59497[] = {Value((d_30417 + (w_30404 * 0.12)))}; invoke(t59496, NM(83), SITE(37053), t59497, uint32_t(1)); }); }), ({ const Value t59498 = P14_30402; ({ const Value t59499[] = {Value(1.2)}; invoke(t59498, NM(241), SITE(37054), t59499, uint32_t(1)); }); }), Value((3.0 * num(get(P14_30402, NM(235), SITE(37055))))), G.WARM22_2943, Value(((0.4 * num(({ const Value t59500[] = {K_30401}; call(G.eve3_2962, undefined, t59500, uint32_t(1)); }))) * (open11_30415 ? 1.0 : 0.2)))}; call(G.glow2_2239, undefined, t59495, uint32_t(6)); });
}
return undefined;
}
// tunnelmouth 96545
Value f3578(Value K_30601, Value i_30602, Value T4_30603) { Globals& G = *now_; 
Value P14_30604 = ({ const Value t60084[] = {K_30601, T4_30603}; call(G.at6_3069, undefined, t60084, uint32_t(2)); }); Value f3_30605 = ({ const Value t60085[] = {K_30601}; call(G.near6_2235, undefined, t60085, uint32_t(1)); }); const Value t60086 = K_30601; needObject(t60086); Value L3_30606 = get(t60086, NM(171), SITE(37283)); Value n3_30607 = ({ const Value t60087[] = {K_30601}; call(G.eve3_2962, undefined, t60087, uint32_t(1)); });
(void)({ const Value t60088 = P14_30604; ({ const Value t60089[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t60090 = K_30601; ({ const Value t60091[] = {({ const Value t60092 = K_30601; ({ const Value t60093[] = {({ const Value t60094 = K_30601; ({ const Value t60095[] = {({ const Value t60096 = L3_30606; ({ const Value t60097[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t60096, NM(267), SITE(37284), t60097, uint32_t(1)); }); }), get(L3_30606, NM(274), SITE(37285)), Value(0.3)}; invoke(t60094, NM(234), SITE(37286), t60095, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30607)))}; invoke(t60092, NM(234), SITE(37287), t60093, uint32_t(3)); }); }), Value(0.9)}; invoke(t60090, NM(233), SITE(37288), t60091, uint32_t(2)); }); })}; invoke(t60088, NM(82), SITE(37289), t60089, uint32_t(5)); }); });
(void)({ const Value t60098 = P14_30604; ({ const Value t60099[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t60100 = K_30601; ({ const Value t60101[] = {({ const Value t60102 = K_30601; ({ const Value t60103[] = {({ const Value t60104 = L3_30606; ({ const Value t60105[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t60104, NM(267), SITE(37290), t60105, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30607))))}; invoke(t60102, NM(234), SITE(37291), t60103, uint32_t(3)); }); })}; invoke(t60100, NM(233), SITE(37292), t60101, uint32_t(1)); }); })}; invoke(t60098, NM(82), SITE(37293), t60099, uint32_t(5)); }); });
(void)({ const Value t60106 = P14_30604; ({ const Value t60107[] = {({ const Value t60108 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t60109[] = {Value(function(w3579, "", 1, {}, 2))}; invoke(t60108, NM(16), SITE(37294), t60109, uint32_t(1)); }); }), ({ const Value t60110[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30605, undefined, t60110, uint32_t(1)); }), Value(1.0)}; invoke(t60106, NM(246), SITE(37295), t60107, uint32_t(3)); }); });
(void)({ const Value t60111 = P14_30604; ({ const Value t60112[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t60113[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30605, undefined, t60113, uint32_t(1)); })}; invoke(t60111, NM(82), SITE(37296), t60112, uint32_t(5)); }); });
(void)({ const Value t60114[] = {K_30601, P14_30604, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2304), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2968, undefined, t60114, uint32_t(9)); });
(void)({ const Value t60115[] = {K_30601, P14_30604, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2305), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3075, undefined, t60115, uint32_t(8)); });
Value t_30608 = ({ const Value t60116[] = {K_30601}; call(G.hourOf_2951, undefined, t60116, uint32_t(1)); });
if ((less(t_30608, Value(5.5), 1) || less(t_30608, Value(0.5), 0))) {
{ double e_30610 = 0.0;
for (; (e_30610 < 3.0); (e_30610 = (e_30610 + 1.0))) {
(void)({ const Value t60118[] = {K_30601, add(get(i_30602, NM(77), SITE(37297)), Value(3.0)), Value((num(get(i_30602, NM(108), SITE(37298))) - 0.5)), Value(({ double t60119 = (num(get(i_30602, NM(106), SITE(37299))) * 5.0); (t60119 + e_30610); })), Value(26.0), Value(1.2)}; call(G.goes_3073, undefined, t60118, uint32_t(6)); });
} }
}
(void)({ const Value t60120[] = {K_30601, P14_30604, Value((-8.0)), Value(6.5), TX(2246), ({ const Value t60121[] = {get(i_30602, NM(106), SITE(37300)), Value(6.0)}; call(G.mod2_3016, undefined, t60121, uint32_t(2)); })}; call(G.grow2_3003, undefined, t60120, uint32_t(6)); });
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1], c[2])); }
// pagodas 96595
Value f3582(Value K_30636, Value i_30637, Value T4_30638) { Globals& G = *now_; 
Value P14_30639 = ({ const Value t60203[] = {K_30636, T4_30638}; call(G.at6_3069, undefined, t60203, uint32_t(2)); }); Value s2_30640 = get(i_30637, NM(106), SITE(37332)); double n3_30641 = (truthy(Jmod(num(s2_30640), 3.0)) ? 5.0 : 3.0); double H6_30642 = ((n3_30641 == 5.0) ? (34.0 + (14.0 * num(({ const Value t60204 = T4_30638; ({ const Value t60205[] = {Value(1.0)}; invoke(t60204, NM(126), SITE(37333), t60205, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t60206[] = {K_30636, P14_30639, listed({listed({Value((-14.0)), Value(10.0), TX(2293)}), listed({Value(15.0), Value(12.0), TX(2313)}), listed({Value((-20.0)), Value(14.0), TX(2261)}), listed({Value(21.0), Value(9.0), TX(2254)})}), s2_30640}; call(G.trees_3074, undefined, t60206, uint32_t(4)); });
(void)f3546(K_30636, P14_30639, 0.0, H6_30642, n3_30641, made(SHAPE(555), {Value(less(({ const Value t60207 = T4_30638; ({ const Value t60208[] = {Value(2.0)}; invoke(t60207, NM(126), SITE(37334), t60208, uint32_t(1)); }); }), Value(0.5), 0)), s2_30640}));
if ((less(({ const Value t60209[] = {K_30636}; call(G.eve3_2962, undefined, t60209, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t60210 = T4_30638; ({ const Value t60211[] = {Value(3.0)}; invoke(t60210, NM(126), SITE(37335), t60211, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t60212[] = {K_30636, P14_30639, Value(((-H6_30642) * 0.16)), Value(0.0), Value((H6_30642 * 0.32)), Value((H6_30642 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2967, undefined, t60212, uint32_t(8)); });
}
}
return undefined;
}
Value w3582(const Call& c) { (void)c;  return Value(f3582(c[0], c[1], c[2])); }
// ledwall 96943
Value f3605(Value K_30899, Value i_30900, Value T4_30901) { Globals& G = *now_; 
Value P14_30902 = ({ const Value t61033[] = {K_30899, T4_30901}; call(G.at6_3069, undefined, t61033, uint32_t(2)); }); Value f3_30903 = ({ const Value t61034[] = {K_30899}; call(G.near6_2235, undefined, t61034, uint32_t(1)); }); Value s2_30904 = get(i_30900, NM(106), SITE(37727));
(void)({ const Value t61035 = P14_30902; ({ const Value t61036[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t61037[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30903, undefined, t61037, uint32_t(1)); })}; invoke(t61035, NM(82), SITE(37728), t61036, uint32_t(5)); }); });
(void)({ const Value t61038[] = {K_30899, P14_30902, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30904, made(SHAPE(531), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2969, undefined, t61038, uint32_t(10)); });
(void)({ const Value t61039[] = {K_30899, P14_30902, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30904}; call(G.face2_3078, undefined, t61039, uint32_t(8)); });
(void)({ const Value t61040[] = {K_30899, P14_30902, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t61041[] = {get(G.WORD_2959, NM(1642), SITE(37729)), ({ const Value t61042 = T4_30901; ({ const Value t61043[] = {Value(1.0)}; invoke(t61042, NM(126), SITE(37730), t61043, uint32_t(1)); }); })}; call(G.pickOf2_3017, undefined, t61041, uint32_t(2)); }), ({ Value t61045 = G.BAND_2949; element(t61045, ({ const Value t61044[] = {s2_30904, Value(8.0)}; call(G.mod2_3016, undefined, t61044, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2968, undefined, t61040, uint32_t(9)); });
return undefined;
}
Value w3605(const Call& c) { (void)c;  return Value(f3605(c[0], c[1], c[2])); }
// function 100998
Value w3675(const Call& c) { (void)c;     Value v2_31410 = c[0]; 
return Value((num(v2_31410) * 1.14));
}
// R3 102312
Value f3771(Value p_32266, Value o_32267, Value y_32268, Value at__32254) { 
return ({ const Value t63417[] = {p_32266, o_32267, add(get(p_32266, NM(200), SITE(38920)), y_32268)}; call(at__32254, undefined, t63417, uint32_t(3)); });
}
Value w3771(const Call& c) { (void)c; const Value at__32254 = c.fn->held_()[0]; return Value(f3771(c[0], c[1], c[2], at__32254)); }
// function 107540
Value w3966(const Call& c) { (void)c;     Value a2_33626 = c[0]; Value b_33627 = c[1]; 
return Value((num(a2_33626) - num(b_33627)));
}
// function 107664
Value w3996(const Call& c) { (void)c;   Box* i_33796 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33798 = c[0]; Value y2_33799 = c[1]; Value b_33800 = c[2]; 
return listed({(truthy(double(i32(num(i_33796->v)) & i32(1.0))) ? b_33800 : x_33798), Value((num(y2_33799) * 1.3))});
}
// blaze 108681
Value f4124(Value x_34540, Value base10_34541, double y_34542, Value k_34543, Value f3_34544, Value T4_34545, double lean5_34546, double glow3_34547, Value v_34548) { Globals& G = *now_; if (missing(glow3_34547)) glow3_34547 = 1.0; if (missing(v_34548)) v_34548 = Value(0.0); 
double press3_34549 = (1.0 / (1.0 + (std::fabs(num(v_34548)) / 16.0))); double w_34550 = ((0.3 + (0.62 * num(f3_34544))) * num(k_34543)); double tall2_34551 = (((0.45 + (1.25 * num(f3_34544))) * num(k_34543)) * (0.34 + (0.66 * press3_34549))); double n3_34552 = (30.0 + double(i32((num(f3_34544) * 34.0)) | i32(0.0)));
(void)({ const Value t67174 = x_34540; invoke(t67174, NM(31), SITE(41626), nullptr, uint32_t(0)); });
if (truthy(glow3_34547)) {
{
Value G16_34557 = ({ const Value t67175 = x_34540; ({ const Value t67176[] = {base10_34541, Value((y_34542 - (tall2_34551 * 0.3))), Value(0.0), base10_34541, Value((y_34542 - (tall2_34551 * 0.3))), Value(((tall2_34551 * 1.5) + w_34550))}; invoke(t67175, NM(42), SITE(41627), t67176, uint32_t(6)); }); });
(void)({ const Value t67177 = G16_34557; ({ const Value t67178[] = {Value(0.0), glue({TX(2449), Value((0.42 * num(({ const Value t67179[] = {Value((num(f3_34544) * 3.0))}; call(G.clamp13_3461, undefined, t67179, uint32_t(1)); })))), TX(21)})}; invoke(t67177, NM(43), SITE(41628), t67178, uint32_t(2)); }); });
(void)({ const Value t67180 = G16_34557; ({ const Value t67181[] = {Value(1.0), TX(2450)}; invoke(t67180, NM(43), SITE(41629), t67181, uint32_t(2)); }); });
(void)({ const Value t67182 = TX(296); set(x_34540, NM(220), t67182, SITE(41630)); t67182; });
(void)({ const Value t67183 = G16_34557; set(x_34540, NM(25), t67183, SITE(41631)); t67183; });
(void)({ const Value t67184 = x_34540; ({ const Value t67185[] = {Value((num(base10_34541) - (3.0 * num(k_34543)))), Value((y_34542 - (4.0 * num(k_34543)))), Value((6.0 * num(k_34543))), Value((5.0 * num(k_34543)))}; invoke(t67184, NM(44), SITE(41632), t67185, uint32_t(4)); }); });
(void)({ const Value t67186 = TX(97); set(x_34540, NM(220), t67186, SITE(41633)); t67186; });
}
}
Value L3_34554 = Value(array());
{ double i_34558 = 0.0;
for (; (i_34558 < n3_34552); (i_34558 = (i_34558 + 1.0))) {
{
double p_34559 = ({ double t67188 = ((num(T4_34545) * (1.25 + (0.9 * f4125(i_34558)))) * (1.0 + (std::fabs(num(v_34548)) / 40.0))); (t67188 + f4125((i_34558 + 40.0))); }); double c2_34560 = std::floor(p_34559); double u_34561 = (p_34559 - c2_34560);
(void)({ const Value t67189 = L3_34554; ({ const Value t67190[] = {listed({Value(u_34561), Value(((f4125(((i_34558 * 3.1) + (c2_34560 * 7.7))) * 2.0) - 1.0)), Value(f4125(((i_34558 * 5.3) + (c2_34560 * 3.9)))), Value(i_34558)})}; invoke(t67189, NM(2), SITE(41634), t67190, uint32_t(1)); }); });
}
} }
(void)({ const Value t67191 = L3_34554; ({ const Value t67192[] = {Value(function(w4126, "", 2, {}, 2))}; invoke(t67191, NM(67), SITE(41635), t67192, uint32_t(1)); }); });
for (Walk t67193(L3_34554); t67193.next();) { const Value t67194 = listOf(t67193.now()); Value u_34564 = element(t67194, 0.0); Value q2_34565 = element(t67194, 1.0); Value h4_34566 = element(t67194, 2.0); Value i_34567 = element(t67194, 3.0);
{
double up6_34568 = (({ double t67195 = (tall2_34551 * (0.45 + (0.75 * num(h4_34566)))); (t67195 * (1.0 - ((0.45 * num(q2_34565)) * num(q2_34565)))); }) * Jpow(num(u_34564), 0.85)); double r_34569 = ({ double t67198 = ({ double t67197 = ({ double t67196 = ((0.115 + (0.1 * num(f3_34544))) * num(k_34543)); (t67196 * (0.55 + (0.6 * num(h4_34566)))); }); (t67197 * (1.0 - (0.72 * num(u_34564)))); }); (t67198 * Jmin(1.0, (0.45 + (num(u_34564) * 5.0)))); }); Value a2_34570 = ({ Value t67203 = add(add(base10_34541, Value(({ double t67199 = (num(q2_34565) * w_34550); (t67199 * (1.0 - (0.42 * num(u_34564)))); }))), Value((lean5_34546 * up6_34568))); add(t67203, Value(({ double t67202 = (((std::sin(({ double t67201 = ({ double t67200 = (num(T4_34545) * 7.3); (t67200 + (num(i_34567) * 1.9)); }); (t67201 - (num(u_34564) * 5.0)); })) * 0.06) * num(k_34543)) * num(u_34564)); (t67202 * num(add(Value(1.0), f3_34544))); }))); }); double b_34571 = ((y_34542 - up6_34568) - (r_34569 * 0.4)); double t_34572 = Jmin(3.99, (num(u_34564) * 4.3)); double j_34573 = double(i32(t_34572) | i32(0.0)); double m3_34574 = (t_34572 - j_34573); Value C5_34575 = ({ const Value t67204 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67205[] = {Value(function(w4127, "", 1, {Value(j_34573), Value(m3_34574)}, 2))}; invoke(t67204, NM(16), SITE(41636), t67205, uint32_t(1)); }); }); double al_34576 = ({ double t67207 = (less(u_34564, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_34564) - 0.72) / 0.28)))); (t67207 * num(({ const Value t67206[] = {Value((num(f3_34544) * 6.0))}; call(G.clamp13_3461, undefined, t67206, uint32_t(1)); }))); });
(void)({ const Value t67208 = x_34540; invoke(t67208, NM(31), SITE(41637), nullptr, uint32_t(0)); });
(void)({ const Value t67209 = x_34540; ({ const Value t67210[] = {a2_34570, Value(b_34571)}; invoke(t67209, NM(180), SITE(41638), t67210, uint32_t(2)); }); });
(void)({ const Value t67211 = x_34540; ({ const Value t67212[] = {Value(({ double t67214 = (num(({ const Value t67213[] = {Value(lean5_34546), Value((-1.0)), Value(1.0)}; call(G.clamp13_3461, undefined, t67213, uint32_t(3)); })) * 0.5); (t67214 + (std::sin(num(add(Value((num(T4_34545) * 6.1)), i_34567))) * 0.16)); }))}; invoke(t67211, NM(556), SITE(41639), t67212, uint32_t(1)); }); });
(void)({ const Value t67215 = x_34540; ({ const Value t67216[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_34564)) * (0.4 + (0.6 * press3_34549)))))}; invoke(t67215, NM(155), SITE(41640), t67216, uint32_t(2)); }); });
Value G16_34577 = ({ const Value t67217 = x_34540; ({ const Value t67218[] = {Value(0.0), Value((r_34569 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_34569)}; invoke(t67217, NM(42), SITE(41641), t67218, uint32_t(6)); }); });
(void)({ const Value t67219 = G16_34577; ({ const Value t67220[] = {Value(0.0), glue({TX(85), C5_34575, TX(1), Value(al_34576), TX(21)})}; invoke(t67219, NM(43), SITE(41642), t67220, uint32_t(2)); }); });
(void)({ const Value t67221 = G16_34577; ({ const Value t67222[] = {Value(0.5), glue({TX(85), C5_34575, TX(1), Value((al_34576 * 0.72)), TX(21)})}; invoke(t67221, NM(43), SITE(41643), t67222, uint32_t(2)); }); });
(void)({ const Value t67223 = G16_34577; ({ const Value t67224[] = {Value(1.0), glue({TX(85), element(C5_34575, 0.0), TX(1), Value(double(i32((num(element(C5_34575, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C5_34575, 2.0)) * 0.6)) | i32(0.0))), TX(254)})}; invoke(t67223, NM(43), SITE(41644), t67224, uint32_t(2)); }); });
(void)({ const Value t67225 = G16_34577; set(x_34540, NM(25), t67225, SITE(41645)); t67225; });
(void)({ const Value t67226 = x_34540; invoke(t67226, NM(159), SITE(41646), nullptr, uint32_t(0)); });
(void)({ const Value t67227 = x_34540; ({ const Value t67228[] = {Value(0.0), Value(((-r_34569) * 1.25))}; invoke(t67227, NM(166), SITE(41647), t67228, uint32_t(2)); }); });
(void)({ const Value t67229 = x_34540; ({ const Value t67230[] = {Value((r_34569 * 0.55)), Value(((-r_34569) * 0.5)), Value(r_34569), Value(((-r_34569) * 0.1)), Value((r_34569 * 0.72)), Value((r_34569 * 0.6))}; invoke(t67229, NM(213), SITE(41648), t67230, uint32_t(6)); }); });
(void)({ const Value t67231 = x_34540; ({ const Value t67232[] = {Value((r_34569 * 0.4)), Value(r_34569), Value(((-r_34569) * 0.4)), Value(r_34569), Value(((-r_34569) * 0.72)), Value((r_34569 * 0.6))}; invoke(t67231, NM(213), SITE(41649), t67232, uint32_t(6)); }); });
(void)({ const Value t67233 = x_34540; ({ const Value t67234[] = {Value((-r_34569)), Value(((-r_34569) * 0.1)), Value(((-r_34569) * 0.55)), Value(((-r_34569) * 0.5)), Value(0.0), Value(((-r_34569) * 1.25))}; invoke(t67233, NM(213), SITE(41650), t67234, uint32_t(6)); }); });
(void)({ const Value t67235 = x_34540; invoke(t67235, NM(161), SITE(41651), nullptr, uint32_t(0)); });
(void)({ const Value t67236 = x_34540; invoke(t67236, NM(38), SITE(41652), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67237 = x_34540; invoke(t67237, NM(38), SITE(41653), nullptr, uint32_t(0)); });
return undefined;
}
// function 109659
Value w4200(const Call& c) { (void)c;   const double f3_35012 = num(c.fn->held_()[0]);  Value v_35013 = c[0]; 
return Value((num(v_35013) * f3_35012));
}
// function 109917
Value w4234(const Call& c) { (void)c;   Box* wood4_35230 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_35231 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_35235 = c[0]; 
const Value t68606 = K_35235; needObject(t68606); Value L3_35236 = get(t68606, NM(171), SITE(42504));
(void)(wood4_35230->v = f4235(listed({Value(72.0), Value(70.0), Value(68.0)}), K_35235, L3_35236));
(void)(steel_35231->v = f4235(listed({Value(112.0), Value(120.0), Value(126.0)}), K_35235, L3_35236));
return Value(1.0);
}
// horizon 110175
Value f4269(Value sc_35456, Value w_35457, Value s2_35458) { Globals& G = *now_; 
Value id_35459 = get(get(w_35457, NM(78), SITE(42703)), NM(49), SITE(42704)); Value rows3_35460 = element(G.ROWS8_3551, id_35459); Value marks5_35461 = element(G.MARKS3_3553, id_35459); Value out10_35462 = Value(array());
if (truthy(({ const Value t68893 = get(w_35457, NM(92), SITE(42705)); truthy(t68893) ? t68893 : Value((!truthy(rows3_35460) && !truthy(marks5_35461))); }))) {
return out10_35462;
}
{ Value X_35463 = Value((num(s2_35458) - 1500.0)); double n3_35464 = 0.0;
for (; (({ Value t68895 = X_35463; less(t68895, add(s2_35458, Value(14000.0)), 0); }) && (n3_35464 < 40.0)); (n3_35464 = (n3_35464 + 1.0))) {
{
Value c2_35465 = ({ const Value t68896 = w_35457; ({ const Value t68897[] = {X_35463}; invoke(t68896, NM(87), SITE(42706), t68897, uint32_t(1)); }); });
(void)(X_35463 = add(get(c2_35465, NM(75), SITE(42707)), Value(0.5)));
Value l_35466 = ({ const Value t68899 = c2_35465; Value t68898 = get(t68899, NM(1779), SITE(42708)); if (!truthy(t68898)) { t68898 = ({ Arr* t68900 = array(2); spread(t68900, ({ const Value t68906 = ({ const Value t68905 = ({ Value t68902; t68902 = ({ const Value t68903 = marks5_35461; if (t68903.none()) goto L68901; ({ const Value t68904[] = {c2_35465}; call(t68903, undefined, t68904, uint32_t(1)); }); }); L68901: t68902; }); truthy(t68905) ? t68905 : Value(array()); }); ({ const Value t68907[] = {Value(function(w4270, "", 1, {}, 2))}; invoke(t68906, NM(16), SITE(42710), t68907, uint32_t(1)); }); })); spread(t68900, ({ const Value t68913 = ({ const Value t68912 = ({ Value t68909; t68909 = ({ const Value t68910 = rows3_35460; if (t68910.none()) goto L68908; ({ const Value t68911[] = {get(c2_35465, NM(90), SITE(42711))}; call(t68910, undefined, t68911, uint32_t(1)); }); }); L68908: t68909; }); truthy(t68912) ? t68912 : Value(array()); }); ({ const Value t68914[] = {Value(function(w4271, "", 1, {c2_35465, id_35459}, 2))}; invoke(t68913, NM(472), SITE(42712), t68914, uint32_t(1)); }); })); Value{t68900}; }); set(t68899, NM(1779), t68898, SITE(42709)); } t68898; });
for (Walk t68915(l_35466); t68915.next();) { Value g_35481 = t68915.now();
{
(void)({ const bool t68916 = true; set(g_35481, NM(337), Value(t68916), SITE(42713)); t68916; });
(void)({ const Value t68917 = TX(2492); set(g_35481, NM(85), t68917, SITE(42714)); t68917; });
(void)({ const Value t68919 = ({ Value t68918 = add(add(TX(2492), get(g_35481, NM(108), SITE(42715))), TX(115)); add(t68918, Value(Jround(num(get(g_35481, NM(77), SITE(42716)))))); }); set(g_35481, NM(193), t68919, SITE(42717)); t68919; });
if ((({ Value t68921 = ({ Value t68920 = get(g_35481, NM(77), SITE(42718)); add(t68920, Value((num(element(get(g_35481, NM(177), SITE(42719)), 0.0)) / 2.0))); }); less(t68921, Value((num(s2_35458) - 60.0)), 1); }) && ({ double t68922 = (num(get(g_35481, NM(77), SITE(42720))) - num(s2_35458)); (t68922 < ((num(get(g_35481, NM(108), SITE(42721))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t68923 = out10_35462; ({ const Value t68924[] = {g_35481}; invoke(t68923, NM(2), SITE(42722), t68924, uint32_t(1)); }); });
}
}
}
}
} }
return out10_35462;
}
// function 112965
Value w4371(const Call& c) { (void)c;   const Value k_36022 = c.fn->held_()[0];  Value h4_36025 = c[0]; 
return Value((((-num(h4_36025)) * 100.0) * num(k_36022)));
}
// inside 113018
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const double H6_36035 = num(c.fn->held_()[0]); const double k_36033 = num(c.fn->held_()[1]); const double W8_36034 = num(c.fn->held_()[2]); const Value d_36036 = c.fn->held_()[3];  Value y_36067 = c[0]; Value x_36068 = c[1]; Value dir_36069 = c[2]; 
double r_36070 = Jround(((H6_36035 - 2.0) - (num(y_36067) * k_36033)));
if (((r_36070 < 0.0) || (r_36070 >= H6_36035))) {
return x_36068;
}
{ double q2_36071 = 0.0;
for (; (q2_36071 < 18.0); (void)(q2_36071 = (q2_36071 + (1.0 / k_36033)))) {
{
Value i_36072 = ({ const Value t69628[] = {Value(Jround(((num(add(x_36068, Value((num(dir_36069) * q2_36071)))) * k_36033) + 4.0))), Value(0.0), Value((W8_36034 - 1.0))}; call(G.clamp4_220, undefined, t69628, uint32_t(3)); });
if (less(element(d_36036, add(Value((r_36070 * W8_36034)), i_36072)), Value(150.0), 1)) {
return add(x_36068, Value((num(dir_36069) * q2_36071)));
}
}
} }
return x_36068;
}
// tile 113093
Value f4393(double q2_36158, double r_36159, Value f3_36160, Value lit6_36161, Value n3_36162, double tw_36107, double sideY_36106, double th2_36108, Value c2_36110, Value E2_36091, Value body3_36092, Value cut3_36113, double kE_36109, Box* more7_36095, Value ink_36096, Value note2_36114, Value wheels2_36116, Value wheelsF_36117, Value pipes_36118) { Globals& G = *now_; 
double x_36163 = (q2_36158 * tw_36107); double y_36164 = (sideY_36106 + (r_36159 * th2_36108));
(void)({ const Value t70509 = c2_36110; invoke(t70509, NM(31), SITE(43637), nullptr, uint32_t(0)); });
(void)({ const Value t70510 = c2_36110; ({ const Value t70511[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70510, NM(1039), SITE(43638), t70511, uint32_t(6)); }); });
(void)({ const Value t70512 = c2_36110; invoke(t70512, NM(159), SITE(43639), nullptr, uint32_t(0)); });
(void)({ const Value t70513 = c2_36110; ({ const Value t70514[] = {Value(x_36163), Value(y_36164), Value(tw_36107), Value(th2_36108)}; invoke(t70513, NM(214), SITE(43640), t70514, uint32_t(4)); }); });
(void)({ const Value t70515 = c2_36110; invoke(t70515, NM(290), SITE(43641), nullptr, uint32_t(0)); });
if (!truthy(get(E2_36091, NM(637), SITE(43642)))) {
{
(void)({ const Value t70519 = ({ const Value t70516[] = {({ const Value t70517 = body3_36092; ({ const Value t70518[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t70517, NM(16), SITE(43643), t70518, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t70516, uint32_t(1)); }); set(c2_36110, NM(25), t70519, SITE(43644)); t70519; });
if (!truthy(cut3_36113)) {
(void)({ const Value t70520 = c2_36110; ({ const Value t70521[] = {Value(x_36163), Value(y_36164), Value(tw_36107), Value(th2_36108)}; invoke(t70520, NM(44), SITE(43645), t70521, uint32_t(4)); }); });
} else {
{
(void)({ const Value t70522 = c2_36110; invoke(t70522, NM(159), SITE(43646), nullptr, uint32_t(0)); });
Value s2_36169 = get(E2_36091, NM(1790), SITE(43647)); Value l_36170 = ({ Arr* t70523 = array(2); t70523->push(listed({add(element(element(s2_36169, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_36169, 0.0), 1.0)) - 3.0))})); spread(t70523, ({ const Value t70524 = s2_36169; ({ const Value t70525[] = {Value(function(w4397, "", 2, {s2_36169}, 2))}; invoke(t70524, NM(16), SITE(43648), t70525, uint32_t(1)); }); })); Value{t70523}; });
(void)({ const Value t70526 = l_36170; ({ const Value t70527[] = {Value(function(w4398, "", 2, {c2_36110, Value(x_36163), Value(tw_36107), Value(kE_36109), Value(y_36164), Value(th2_36108)}, 2))}; invoke(t70526, NM(21), SITE(43649), t70527, uint32_t(1)); }); });
for (Walk t70528(({ const Value t70531 = ({ const Value t70530 = l_36170; invoke(t70530, NM(211), SITE(43650), nullptr, uint32_t(0)); }); invoke(t70531, NM(201), SITE(43651), nullptr, uint32_t(0)); })); t70528.next();) { const Value t70529 = listOf(t70528.now()); Value a2_36179 = element(t70529, 0.0); Value b_36180 = element(t70529, 1.0);
(void)({ const Value t70532 = c2_36110; ({ const Value t70533[] = {Value(f4395(Value((-num(a2_36179))), x_36163, tw_36107, kE_36109)), Value(f4396(b_36180, y_36164, th2_36108, kE_36109))}; invoke(t70532, NM(165), SITE(43652), t70533, uint32_t(2)); }); });
}
(void)({ const Value t70534 = c2_36110; invoke(t70534, NM(164), SITE(43653), nullptr, uint32_t(0)); });
(void)({ const Value t70535 = c2_36110; invoke(t70535, NM(161), SITE(43654), nullptr, uint32_t(0)); });
(void)({ const Value t70536 = c2_36110; invoke(t70536, NM(159), SITE(43655), nullptr, uint32_t(0)); });
(void)({ const Value t70537 = c2_36110; ({ const Value t70538[] = {Value(x_36163), Value(y_36164), Value(tw_36107), Value(th2_36108)}; invoke(t70537, NM(214), SITE(43656), t70538, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t70539 = c2_36110; ({ const Value t70540[] = {Value(kE_36109), Value(0.0), Value(0.0), Value((-kE_36109)), Value((x_36163 + (tw_36107 / 2.0))), Value(((y_36164 + th2_36108) - 2.0))}; invoke(t70539, NM(1039), SITE(43657), t70540, uint32_t(6)); }); });
Value P14_36165 = ({ const Value t70541[] = {c2_36110, ({ Obj* t70542 = object(7); copyInto(t70542, more7_36095->v); t70542->put(NM(6), body3_36092); t70542->put(NM(1056), ink_36096); t70542->put(NM(204), lit6_36161); t70542->put(NM(476), n3_36162); t70542->put(NM(978), Value(1.0)); t70542->put(NM(534), Value((r_36159 == 0.0))); Value{t70542}; })}; construct(G.Pen3_3611, t70541, uint32_t(2)); });
if (truthy(n3_36162)) {
{
Value o_36181 = ({ const Value t70543 = get(P14_36165, NM(539), SITE(43658)); ({ const Value t70544[] = {P14_36165}; invoke(t70543, NM(1797), SITE(43659), t70544, uint32_t(1)); }); }); Value l_36182 = (equal(n3_36162, note2_36114) ? wheels2_36116 : wheelsF_36117);
(void)({ const Value t70545 = Value(function(w4399, "", 0, {l_36182, o_36181}, 2)); set(P14_36165, NM(539), t70545, SITE(43660)); t70545; });
if (equal(n3_36162, note2_36114)) {
{
Value t_36184 = ({ const Value t70546 = get(P14_36165, NM(743), SITE(43661)); ({ const Value t70547[] = {P14_36165}; invoke(t70546, NM(1797), SITE(43662), t70547, uint32_t(1)); }); });
(void)({ const Value t70548 = Value(function(w4400, "", 3, {pipes_36118, t_36184}, 2)); set(P14_36165, NM(743), t70548, SITE(43663)); t70548; });
}
}
}
}
(void)({ const Value t70549 = f3_36160; ({ const Value t70550[] = {E2_36091, P14_36165}; invoke(t70549, NM(226), SITE(43664), t70550, uint32_t(2)); }); });
(void)({ const Value t70551 = c2_36110; invoke(t70551, NM(38), SITE(43665), nullptr, uint32_t(0)); });
return undefined;
}
// function 114048
Value w4569(const Call& c) { (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value P14_37150 = c.fn->held_()[1];   
return ({ Value t71343; t71343 = ({ const Value t71344 = q2_37141; const Value t71345 = get(t71344, NM(670), SITE(44021)); if (t71345.none()) goto L71342; ({ const Value t71346[] = {P14_37150}; call(t71345, t71344, t71346, uint32_t(1)); }); }); L71342: t71343; });
}
// function 118310
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37369 = c.fn->held_()[0]; const Value front6_37370 = c.fn->held_()[1]; const Value d_37371 = c.fn->held_()[2];   
(void)({ const Value t72196 = P14_37369; ({ const Value t72197[] = {({ const Value t72198[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3625, undefined, t72198, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t72196, NM(181), SITE(44370), t72197, uint32_t(3)); }); });
for (Walk t72199((truthy(front6_37370) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t72199.next();) { const Value t72200 = listOf(t72199.now()); Value x_37372 = element(t72200, 0.0); Value y_37373 = element(t72200, 1.0); Value c2_37374 = element(t72200, 2.0);
{
(void)({ const Value t72201 = P14_37369; ({ const Value t72202[] = {({ const Value t72203[] = {Value((num(x_37372) - 16.0)), Value((num(y_37373) - 40.0)), add(x_37372, Value(16.0)), Value((num(y_37373) - 8.0)), Value(5.0)}; call(G.bx_3625, undefined, t72203, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t72201, NM(181), SITE(44371), t72202, uint32_t(3)); }); });
(void)({ const Value t72204[] = {P14_37369, listed({listed({x_37372, y_37373, c2_37374})}), Value(0.8)}; call(G.crowd2_3738, undefined, t72204, uint32_t(3)); });
}
}
(void)({ const Value t72205 = P14_37369; ({ const Value t72206[] = {d_37371, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3635, Value(0.42)})})}; invoke(t72205, NM(236), SITE(44372), t72206, uint32_t(4)); }); });
return undefined;
}
// monowheel 118322
Value f4615(Value P14_37375, double front6_37376) { Globals& G = *now_; 
double r_37377 = 98.0; Value d_37378 = ({ const Value t72207[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_37377)), Value(7.5)}; call(G.bx_3625, undefined, t72207, uint32_t(5)); });
Value b_37379 = ({ const Value t72208[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3624, undefined, t72208, uint32_t(6)); });
if (!truthy(get(get(P14_37375, NM(112), SITE(44373)), NM(540), SITE(44374)))) {
{
Value c2_37380 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t72209 = P14_37375; ({ const Value t72210[] = {TX(2564), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t72209, NM(1804), SITE(44375), t72210, uint32_t(4)); }); });
(void)({ const Value t72211 = P14_37375; ({ const Value t72212[] = {({ const Value t72213[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3625, undefined, t72213, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t72211, NM(96), SITE(44376), t72212, uint32_t(2)); }); });
(void)({ const Value t72214 = P14_37375; ({ const Value t72215[] = {({ const Value t72216[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3624, undefined, t72216, uint32_t(4)); }), c2_37380}; invoke(t72214, NM(96), SITE(44377), t72215, uint32_t(2)); }); });
(void)({ const Value t72217 = P14_37375; ({ const Value t72218[] = {TX(2565), Value(8.0), c2_37380, Value(1.0)}; invoke(t72217, NM(1804), SITE(44378), t72218, uint32_t(4)); }); });
(void)({ const Value t72219 = P14_37375; ({ const Value t72220[] = {({ const Value t72221[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3626, undefined, t72221, uint32_t(3)); }), TX(2510)}; invoke(t72219, NM(96), SITE(44379), t72220, uint32_t(2)); }); });
}
}
(void)({ const Value t72222 = P14_37375; ({ const Value t72223[] = {b_37379, TX(1446)}; invoke(t72222, NM(181), SITE(44380), t72223, uint32_t(2)); }); });
(void)({ const Value t72224 = P14_37375; ({ const Value t72225[] = {b_37379, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72224, NM(236), SITE(44381), t72225, uint32_t(4)); }); });
(void)({ const Value t72226 = P14_37375; ({ const Value t72227[] = {b_37379, Value(0.6), TX(2505), Value(0.7)}; invoke(t72226, NM(183), SITE(44382), t72227, uint32_t(4)); }); });
if (!truthy(get(get(P14_37375, NM(112), SITE(44383)), NM(540), SITE(44384)))) {
{
(void)({ const Value t72228 = P14_37375; ({ const Value t72229[] = {({ const Value t72230[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72230, uint32_t(4)); }), TX(2562)}; invoke(t72228, NM(181), SITE(44385), t72229, uint32_t(2)); }); });
if (truthy(front6_37376)) {
(void)({ const Value t72231 = P14_37375; ({ const Value t72232[] = {({ const Value t72233[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3626, undefined, t72233, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t72231, NM(181), SITE(44386), t72232, uint32_t(2)); }); });
}
(void)({ const Value t72234 = P14_37375; ({ const Value t72235[] = {({ const Value t72236[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72236, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t72234, NM(236), SITE(44387), t72235, uint32_t(4)); }); });
(void)({ const Value t72237 = P14_37375; ({ const Value t72238[] = {({ const Value t72239[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3626, undefined, t72239, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72237, NM(183), SITE(44388), t72238, uint32_t(4)); }); });
}
}
(void)({ const Value t72240 = P14_37375; ({ const Value t72241[] = {d_37378, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t72240, NM(181), SITE(44389), t72241, uint32_t(2)); }); });
(void)({ const Value t72242 = P14_37375; ({ const Value t72243[] = {d_37378, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.7), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t72242, NM(1803), SITE(44390), t72243, uint32_t(4)); }); });
{ double y_37381 = 8.0;
for (; (y_37381 < 192.0); (void)(y_37381 = (y_37381 + 9.0))) {
(void)({ const Value t72245 = P14_37375; ({ const Value t72246[] = {glue({TX(2566), Value(y_37381), TX(2530), Value((y_37381 + 4.0)), TX(2567), Value(y_37381)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t72245, NM(183), SITE(44391), t72246, uint32_t(4)); }); });
} }
(void)({ const Value t72247 = P14_37375; ({ const Value t72248[] = {d_37378, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72247, NM(236), SITE(44392), t72248, uint32_t(4)); }); });
(void)({ const Value t72249 = P14_37375; ({ const Value t72250[] = {d_37378, Value(0.7), TX(1424), Value(0.8)}; invoke(t72249, NM(183), SITE(44393), t72250, uint32_t(4)); }); });
(void)({ const Value t72251 = P14_37375; ({ const Value t72252[] = {({ const Value t72253[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3625, undefined, t72253, uint32_t(5)); }), TX(1424)}; invoke(t72251, NM(96), SITE(44394), t72252, uint32_t(2)); }); });
if (truthy(front6_37376)) {
(void)({ const Value t72254 = P14_37375; ({ const Value t72255[] = {TX(180), ({ const Value t72256[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3625, undefined, t72256, uint32_t(5)); })}; invoke(t72254, NM(257), SITE(44395), t72255, uint32_t(2)); }); });
} else {
(void)({ const Value t72257 = P14_37375; ({ const Value t72258[] = {TX(46), ({ const Value t72259[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3625, undefined, t72259, uint32_t(5)); })}; invoke(t72257, NM(257), SITE(44396), t72258, uint32_t(2)); }); });
}
(void)({ const Value t72260 = P14_37375; ({ const Value t72261[] = {TX(1857), ({ const Value t72262[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3625, undefined, t72262, uint32_t(5)); })}; invoke(t72260, NM(257), SITE(44397), t72261, uint32_t(2)); }); });
return undefined;
}
// target 150980
Value f4861(Value k_38814, Value keep4_38815) { Globals& G = *now_; 
return (truthy(keep4_38815) ? get(element(G.KITS_90, k_38814), NM(1379), SITE(46545)) : get(element(G.KITS_90, k_38814), NM(929), SITE(46546)));
}
// willing 151269
Value f4911(Value s2_38936, Box* own8_38569, Box* stamp3_38568) { Globals& G = *now_; 
Value d_38937 = get(get(s2_38936, NM(1925), SITE(46852)), NM(1928), SITE(46853)); Value c2_38938 = ({ const Value t75455 = d_38937; !truthy(t75455) ? t75455 : ({ const Value t75454[] = {s2_38936, get(d_38937, NM(49), SITE(46854))}; call(own8_38569->v, undefined, t75454, uint32_t(2)); }); });
return ({ const Value t75466 = ({ const Value t75461 = ({ const Value t75460 = ({ const Value t75459 = ({ const bool t75456 = !!truthy(c2_38938); !t75456 ? Value(t75456) : f4856(s2_38936, c2_38938, stamp3_38568); }); !truthy(t75459) ? t75459 : Value(({ Value t75458 = get(c2_38938, NM(110), SITE(46855)); equal(t75458, get(({ Value t75457 = G.DOOMED_91; element(t75457, get(d_38937, NM(135), SITE(46856))); }), NM(6), SITE(46857))); })); }); !truthy(t75460) ? t75460 : Value(!truthy(get(c2_38938, NM(385), SITE(46858)))); }); !truthy(t75461) ? t75461 : Value(!truthy(get(c2_38938, NM(1958), SITE(46859)))); }); !truthy(t75466) ? t75466 : Value(({ Value t75465 = ({ Value t75463; t75463 = ({ const Value t75464 = get(s2_38936, NM(1959), SITE(46860)); if (t75464.none()) goto L75462; get(t75464, NM(101), SITE(46861)); }); L75462: t75463; }); !equal(t75465, get(c2_38938, NM(49), SITE(46862))); })); });
}
// function 152524
Value w4942(const Call& c) { (void)c;   const Value l_39045 = c.fn->held_()[0]; const Value x_39047 = c.fn->held_()[1];  Value k2_39055 = c[0]; 
return ({ const bool t75702 = !truthy(element(element(l_39045, k2_39055), 1.0)); t75702 ? Value(t75702) : ({ const Value t75699 = element(l_39045, k2_39055); const Value t75700 = element(t75699, Value(1.0)); ({ const Value t75701[] = {x_39047}; call(t75700, t75699, t75701, uint32_t(1)); }); }); });
}
// function 153357
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39363 = c.fn->held_()[0];  Value l_39371 = c[0]; 
return ({ const Value t76665[] = {i_39363, l_39371}; call(G.sellsFor_4768, undefined, t76665, uint32_t(2)); });
}
// u 154489
Value f5075(double n3_39515, Value s2_39504, Value q2_39505) { Globals& G = *now_; 
return ({ const Value t77080[] = {({ const Value t77081 = get(s2_39504, NM(106), SITE(48294)); truthy(t77081) ? t77081 : Value(1.0); }), ({ const Value t77082[] = {s2_39504}; call(G.stamp2_4713, undefined, t77082, uint32_t(1)); }), lengthOf(get(q2_39505, NM(193), SITE(48295)), SITE(48296)), Value(n3_39515)}; call(G.hash_224, undefined, t77080, uint32_t(4)); });
}
// k 154756
double f5108(Value i_39612, Value e_39608, Value s2_39607) { Globals& G = *now_; 
return ({ Value t77524 = ({ Value t77522 = get(element(G.T3_4615, i_39612), NM(1860), SITE(48730)); element(t77522, get(e_39608, NM(1337), SITE(48731))); }); (num(t77524) * num(({ const Value t77523[] = {s2_39607, e_39608, i_39612, get(e_39608, NM(1337), SITE(48732))}; call(G.flatK_4705, undefined, t77523, uint32_t(4)); }))); });
}
// today2 155526
Value f5175(Value s2_39873) { Globals& G = *now_; 
Value refs_39874 = ({ const Value t78798[] = {s2_39873}; call(G.refsOf_4851, undefined, t78798, uint32_t(1)); }); Value car3_39875 = ({ const Value t78805 = ({ const Value t78804 = ({ const Value t78803 = get(s2_39873, NM(2026), SITE(50097)); truthy(t78803) ? t78803 : element(({ const Value t78801 = ({ const Value t78799 = get(s2_39873, NM(1391), SITE(50098)); ({ const Value t78800[] = {Value(function(w5176, "", 1, {s2_39873}, 2))}; invoke(t78799, NM(52), SITE(50099), t78800, uint32_t(1)); }); }); ({ const Value t78802[] = {Value(function(w5177, "", 2, {}, 2))}; invoke(t78801, NM(67), SITE(50100), t78802, uint32_t(1)); }); }), 0.0); }); truthy(t78804) ? t78804 : element(get(s2_39873, NM(1391), SITE(50101)), 0.0); }); truthy(t78805) ? t78805 : null; }); Value days_39876 = Value(array()); Value asks_39877 = Value(array());
Value rows3_39878 = ({ const Value t78812 = ({ const Value t78810 = ({ const Value t78808 = ({ const Value t78806 = f5078(s2_39873); ({ const Value t78807[] = {Value(function(w5178, "", 1, {s2_39873}, 2))}; invoke(t78806, NM(16), SITE(50102), t78807, uint32_t(1)); }); }); ({ const Value t78809[] = {global(NM(501), SITE(50103))}; invoke(t78808, NM(52), SITE(50104), t78809, uint32_t(1)); }); }); ({ const Value t78811[] = {Value(function(w5179, "", 1, {refs_39874, s2_39873}, 2))}; invoke(t78810, NM(16), SITE(50105), t78811, uint32_t(1)); }); }); ({ const Value t78813[] = {Value(function(w5188, "", 2, {}, 2))}; invoke(t78812, NM(67), SITE(50106), t78813, uint32_t(1)); }); });
for (Walk t78814(listed({TX(2962), TX(2961)})); t78814.next();) { Value day17_39910 = t78814.now();
{
Value l2_39911 = ({ const Value t78815 = rows3_39878; ({ const Value t78816[] = {Value(function(w5189, "", 1, {day17_39910}, 2))}; invoke(t78815, NM(52), SITE(50107), t78816, uint32_t(1)); }); }); Value row7_39912 = Value(function(w5190, "row7", 1, {s2_39873}, 2)); Value can5_39913 = ({ const Value t78817 = l2_39911; ({ const Value t78818[] = {Value(function(w5191, "", 1, {}, 2))}; invoke(t78817, NM(52), SITE(50108), t78818, uint32_t(1)); }); });
(void)({ const Value t78819 = days_39876; ({ const Value t78820[] = {made(SHAPE(823), {day17_39910, (equal(day17_39910, TX(2962)) ? ({ const Value t78821 = get(s2_39873, NM(2024), SITE(50109)); truthy(t78821) ? t78821 : get(s2_39873, NM(2025), SITE(50110)); }) : get(s2_39873, NM(2025), SITE(50111))), (truthy(element(can5_39913, 0.0)) ? f5190(element(can5_39913, 0.0), s2_39873) : null), ({ const Value t78824 = (truthy(element(can5_39913, 0.0)) ? ({ const Value t78822 = l2_39911; ({ const Value t78823[] = {Value(function(w5192, "", 1, {can5_39913}, 2))}; invoke(t78822, NM(52), SITE(50112), t78823, uint32_t(1)); }); }) : l2_39911); ({ const Value t78825[] = {row7_39912}; invoke(t78824, NM(16), SITE(50113), t78825, uint32_t(1)); }); }), (!truthy(lengthOf(refs_39874, SITE(50117))) ? TX(3623) : (truthy(({ Value t78830; t78830 = ({ const Value t78831 = element(l2_39911, 0.0); if (t78831.none()) goto L78829; get(t78831, NM(854), SITE(50116)); }); L78829: t78830; })) ? ({ const Value t78827 = ({ const Value t78826[] = {get(element(l2_39911, 0.0), NM(854), SITE(50114))}; call(G.low6_4674, undefined, t78826, uint32_t(1)); }); ({ const Value t78828[] = {regex(TX(3624), ""), TX(2)}; invoke(t78827, NM(1536), SITE(50115), t78828, uint32_t(2)); }); }) : TX(3625)))})}; invoke(t78819, NM(2), SITE(50118), t78820, uint32_t(1)); }); });
}
}
if (truthy(get(s2_39873, NM(769), SITE(50119)))) {
(void)({ const Value t78832 = asks_39877; ({ const Value t78833[] = {made(SHAPE(824), {TX(866), get(get(s2_39873, NM(769), SITE(50120)), NM(1938), SITE(50121)), get(get(s2_39873, NM(769), SITE(50122)), NM(37), SITE(50123)), get(element(get(({ const Value t78834 = G.V2_4864; ({ const Value t78835[] = {s2_39873}; invoke(t78834, NM(1900), SITE(50124), t78835, uint32_t(1)); }); }), NM(1955), SITE(50125)), 0.0), NM(1952), SITE(50126))})}; invoke(t78832, NM(2), SITE(50127), t78833, uint32_t(1)); }); });
}
if (truthy(({ const Value t78836 = lengthOf(get(s2_39873, NM(1926), SITE(50128)), SITE(50129)); !truthy(t78836) ? t78836 : lengthOf(get(s2_39873, NM(1391), SITE(50130)), SITE(50131)); }))) {
(void)({ const Value t78837 = asks_39877; ({ const Value t78838[] = {({ Obj* t78839 = object(2); t78839->put(NM(56), TX(3626)); copyInto(t78839, ({ const Value t78842 = get(({ const Value t78840 = G.V2_4864; ({ const Value t78841[] = {s2_39873}; invoke(t78840, NM(1900), SITE(50132), t78841, uint32_t(1)); }); }), NM(1955), SITE(50133)); ({ const Value t78843[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t78842, NM(355), SITE(50134), t78843, uint32_t(1)); }); })); Value{t78839}; })}; invoke(t78837, NM(2), SITE(50135), t78838, uint32_t(1)); }); });
}
Value sat_39879 = element(days_39876, 1.0); bool none2_39880 = (!truthy(lengthOf(get(s2_39873, NM(1391), SITE(50136)), SITE(50137))) && !truthy(get(s2_39873, NM(2026), SITE(50138)))); Value l_39881 = f5060(s2_39873); Value lines4_39882 = ({ const Value t78846 = ({ Arr* t78844 = array(2); t78844->push((truthy(lengthOf(get(l_39881, NM(2089), SITE(50143)), SITE(50144))) ? glue({lengthOf(get(l_39881, NM(2089), SITE(50139)), SITE(50140)), TX(2948), (less(lengthOf(get(l_39881, NM(2089), SITE(50141)), SITE(50142)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3627)}) : TX(2))); spread(t78844, ({ const Value t78845[] = {s2_39873}; call(G.weekText_4799, undefined, t78845, uint32_t(1)); })); Value{t78844}; }); ({ const Value t78847[] = {global(NM(501), SITE(50145))}; invoke(t78846, NM(52), SITE(50146), t78847, uint32_t(1)); }); }); Value rest5_39883 = (less(lengthOf(lines4_39882, SITE(50148)), Value(2.0), 1) ? listed({element(lines4_39882, 0.0), glue({({ const Value t78848[] = {({ const Value t78849[] = {({ const Value t78851 = ({ const Value t78850[] = {s2_39873}; call(G.weekSum_4798, undefined, t78850, uint32_t(1)); }); ({ const Value t78852[] = {Value(function(w5194, "", 1, {}, 2))}; invoke(t78851, NM(16), SITE(50147), t78852, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t78849, uint32_t(1)); })}; call(G.plus_4678, undefined, t78848, uint32_t(1)); }), TX(3628)})}) : lines4_39882); Value next3_39884 = ({ const Value t78853[] = {(({ Value t78854 = get(s2_39873, NM(1900), SITE(50149)); less(t78854, Value(G.WEEKS_4593), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t78855 = object(2); t78855->put(NM(1133), ({ const Value t78856 = rest5_39883; ({ const Value t78857[] = {TX(1864)}; invoke(t78856, NM(17), SITE(50150), t78857, uint32_t(1)); }); })); copyInto(t78855, ({ const Value t78858[] = {({ const Value t78859[] = {({ const Value t78861 = ({ const Value t78860[] = {s2_39873}; call(G.weekSum_4798, undefined, t78860, uint32_t(1)); }); ({ const Value t78862[] = {Value(function(w5195, "", 1, {}, 2))}; invoke(t78861, NM(16), SITE(50151), t78862, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t78859, uint32_t(1)); })}; call(G.net3_4800, undefined, t78858, uint32_t(1)); })); Value{t78855}; })}; call(G.ch_4856, undefined, t78853, uint32_t(3)); });
Value lost2_39885 = ({ const Value t78868 = get(sat_39879, NM(2006), SITE(50152)); !truthy(t78868) ? t78868 : ({ Value t78864; t78864 = ({ const Value t78867 = ({ const Value t78865 = rows3_39878; ({ const Value t78866[] = {Value(function(w5196, "", 1, {sat_39879}, 2))}; invoke(t78865, NM(355), SITE(50153), t78866, uint32_t(1)); }); }); if (t78867.none()) goto L78863; get(t78867, NM(2156), SITE(50154)); }); L78863: t78864; }); });
Value main_39886 = (less(get(s2_39873, NM(885), SITE(50164)), Value(0.0), 0) ? ({ Obj* t78869 = object(2); copyInto(t78869, ({ const Value t78870[] = {TX(3631), listed({TX(3023)})}; call(G.go_4857, undefined, t78870, uint32_t(2)); })); t78869->put(NM(1133), TX(3632)); Value{t78869}; }) : (none2_39880 ? ({ Obj* t78871 = object(2); copyInto(t78871, ({ const Value t78872[] = {TX(3633), listed({TX(3634)})}; call(G.go_4857, undefined, t78872, uint32_t(2)); })); t78871->put(NM(1133), glue({lengthOf(get(s2_39873, NM(1729), SITE(50155)), SITE(50156)), TX(3635)})); Value{t78871}; }) : (truthy(({ const Value t78878 = ({ const bool t78877 = !truthy(get(sat_39879, NM(860), SITE(50162))); !t78877 ? Value(t78877) : get(sat_39879, NM(2006), SITE(50163)); }); !truthy(t78878) ? t78878 : Value(!truthy(lost2_39885)); })) ? ({ Obj* t78873 = object(2); copyInto(t78873, ({ const Value t78874[] = {get(get(sat_39879, NM(2006), SITE(50157)), NM(1953), SITE(50158)), get(get(sat_39879, NM(2006), SITE(50159)), NM(504), SITE(50160))}; call(G.go_4857, undefined, t78874, uint32_t(2)); })); t78873->put(NM(1133), (truthy(({ const Value t78875 = rows3_39878; ({ const Value t78876[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t78875, NM(55), SITE(50161), t78876, uint32_t(1)); }); })) ? TX(3636) : TX(2961))); Value{t78873}; }) : next3_39884)));
Value best2_39887 = ({ const Value t78879[] = {s2_39873}; call(G.place6_4842, undefined, t78879, uint32_t(1)); }); Value work2_39888 = ({ const Value t78886 = ({ const Value t78884 = get(({ const Value t78882 = get(({ const Value t78880 = G.V2_4864; ({ const Value t78881[] = {s2_39873}; invoke(t78880, NM(1900), SITE(50165), t78881, uint32_t(1)); }); }), NM(1955), SITE(50166)); ({ const Value t78883[] = {Value(function(w5198, "", 1, {}, 2))}; invoke(t78882, NM(355), SITE(50167), t78883, uint32_t(1)); }); }), NM(1952), SITE(50168)); ({ const Value t78885[] = {Value(function(w5199, "", 1, {}, 2))}; invoke(t78884, NM(52), SITE(50169), t78885, uint32_t(1)); }); }); ({ const Value t78887[] = {Value(function(w5200, "", 1, {s2_39873}, 2))}; invoke(t78886, NM(16), SITE(50170), t78887, uint32_t(1)); }); });
Value id_39889 = ({ const Value t78888 = G.TALE_4866; ({ const Value t78889[] = {s2_39873}; invoke(t78888, NM(1987), SITE(50171), t78889, uint32_t(1)); }); }); Value tale3_39890 = ({ const Value t78893 = id_39889; !truthy(t78893) ? t78893 : ({ Obj* t78890 = object(3); copyInto(t78890, ({ const Value t78891 = G.TALE_4866; ({ const Value t78892[] = {s2_39873, id_39889}; invoke(t78891, NM(37), SITE(50172), t78892, uint32_t(2)); }); })); t78890->put(NM(1946), Value(equal(get(get(s2_39873, NM(1983), SITE(50173)), NM(1946), SITE(50174)), id_39889))); t78890->put(NM(1900), get(s2_39873, NM(1900), SITE(50175))); Value{t78890}; }); });
return made(SHAPE(825), {tale3_39890, ({ const Value t78894 = G.TALE_4866; ({ const Value t78895[] = {s2_39873}; invoke(t78894, NM(1895), SITE(50176), t78895, uint32_t(1)); }); }), car3_39875, (!truthy(car3_39875) ? TX(2) : (equal(get(s2_39873, NM(2026), SITE(50187)), car3_39875) ? TX(3637) : (({ Value t78908 = get(car3_39875, NM(924), SITE(50186)); less(t78908, ({ const Value t78907[] = {s2_39873}; call(G.stamp2_4713, undefined, t78907, uint32_t(1)); }), 1); }) ? TX(3638) : (truthy(get(car3_39875, NM(1914), SITE(50185))) ? TX(3639) : (((less(get(car3_39875, NM(1839), SITE(50182)), Value(0.0), 2) || less(get(car3_39875, NM(1846), SITE(50183)), Value(0.0), 2)) || less(get(car3_39875, NM(1918), SITE(50184)), Value(0.0), 2)) ? TX(3640) : (truthy(lengthOf(({ const Value t78906[] = {car3_39875}; call(G.lastRuns_4706, undefined, t78906, uint32_t(1)); }), SITE(50181))) ? glue({TX(3641), ({ const Value t78896[] = {({ const Value t78897[] = {car3_39875}; call(G.expected_4707, undefined, t78897, uint32_t(1)); })}; call(G.sec5_4601, undefined, t78896, uint32_t(1)); }), TX(3249)}) : ({ const Value t78905 = element(({ const Value t78900 = ({ const Value t78898 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t78899[] = {Value(function(w5201, "", 1, {car3_39875}, 2))}; invoke(t78898, NM(52), SITE(50177), t78899, uint32_t(1)); }); }); ({ const Value t78901[] = {Value(function(w5202, "", 1, {car3_39875}, 2))}; invoke(t78900, NM(16), SITE(50178), t78901, uint32_t(1)); }); }), 0.0); truthy(t78905) ? t78905 : (truthy(({ Value t78903; t78903 = ({ const Value t78904 = get(car3_39875, NM(1912), SITE(50179)); if (t78904.none()) goto L78902; lengthOf(t78904, SITE(50180)); }); L78902: t78903; })) ? TX(3642) : TX(3643)); }))))))), ({ const Value t78909 = asks_39877; ({ const Value t78910[] = {Value(function(w5203, "", 1, {s2_39873}, 2))}; invoke(t78909, NM(16), SITE(50188), t78910, uint32_t(1)); }); }), days_39876, work2_39888, get(s2_39873, NM(1927), SITE(50189)), (({ Value t78915 = ({ Value t78912; t78912 = ({ const Value t78913 = get(s2_39873, NM(2088), SITE(50192)); if (t78913.none()) goto L78911; get(t78913, NM(4), SITE(50193)); }); L78911: t78912; }); less(t78915, Value((num(({ const Value t78914[] = {s2_39873}; call(G.stamp2_4713, undefined, t78914, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_39873, NM(2088), SITE(50190)), NM(122), SITE(50191)) : TX(2)), main_39886, (truthy(({ const Value t78919 = ({ const bool t78918 = equal(main_39886, next3_39884); !t78918 ? Value(t78918) : lost2_39885; }); !truthy(t78919) ? t78919 : Value(!truthy(get(sat_39879, NM(860), SITE(50200)))); })) ? ({ Obj* t78916 = object(2); copyInto(t78916, ({ const Value t78917[] = {get(get(sat_39879, NM(2006), SITE(50194)), NM(1953), SITE(50195)), get(get(sat_39879, NM(2006), SITE(50196)), NM(504), SITE(50197))}; call(G.go_4857, undefined, t78917, uint32_t(2)); })); t78916->put(NM(1133), TX(3644)); Value{t78916}; }) : ((equal(main_39886, next3_39884) || (none2_39880 && !truthy(lengthOf(get(s2_39873, NM(1729), SITE(50198)), SITE(50199))))) ? null : next3_39884)), listed({listed({TX(3634), glue({lengthOf(get(s2_39873, NM(1729), SITE(50201)), SITE(50202)), TX(3645)}), TX(3646)}), listed({TX(3647), TX(3648), TX(3649)}), listed({TX(663), (truthy(best2_39887) ? element(({ const Value t78920 = best2_39887; ({ const Value t78921[] = {TX(197)}; invoke(t78920, NM(20), SITE(50203), t78921, uint32_t(1)); }); }), 0.0) : TX(3650)), TX(3651)}), listed({TX(3023), (truthy(get(s2_39873, NM(1959), SITE(50206))) ? ({ const Value t78922[] = {Value((-num(get(get(s2_39873, NM(1959), SITE(50204)), NM(12), SITE(50205)))))}; call(G.money_4599, undefined, t78922, uint32_t(1)); }) : TX(3652)), TX(3653)}), listed({TX(3620), glue({TX(3654), ({ const Value t78928 = ({ Value t78924; t78924 = ({ const Value t78927 = ({ const Value t78925 = get(s2_39873, NM(2035), SITE(50207)); ({ const Value t78926[] = {Value((-1.0))}; invoke(t78925, NM(53), SITE(50208), t78926, uint32_t(1)); }); }); if (t78927.none()) goto L78923; get(t78927, NM(4), SITE(50209)); }); L78923: t78924; }); !t78928.none() ? t78928 : Value(1.0); })}), TX(3655)})})});
}
// function 156624
Value w5272(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40193 = c[0]; 
return ({ const Value t79648[] = {p3_40193, Value(2.0)}; call(G.lying_1502, undefined, t79648, uint32_t(2)); });
}
// function 157970
Value w5382(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40608 = c[0]; 
(void)({ const Value t80546 = p2_40608; ({ const Value t80547[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4030)}; invoke(t80546, NM(126), SITE(51258), t80547, uint32_t(5)); }); });
(void)({ const Value t80548 = p2_40608; ({ const Value t80549[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4031), Value(0.008)}; invoke(t80548, NM(183), SITE(51259), t80549, uint32_t(3)); }); });
Box* a2_40609 = box(Value(0.07));
(void)({ const Value t80552 = ({ const Value t80550 = G.SIZES2_4976; ({ const Value t80551[] = {listed({Value(0.112)})}; invoke(t80550, NM(386), SITE(51260), t80551, uint32_t(1)); }); }); ({ const Value t80553[] = {Value(function(w5383, "", 2, {Value(reinterpret_cast<uint64_t>(a2_40609), 0), p2_40608}, 2))}; invoke(t80552, NM(21), SITE(51261), t80553, uint32_t(1)); }); });
return undefined;
}
// function 158903
Value w5465(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40899 = c[0]; 
return ({ const Value t81344[] = {p3_40899}; call(G.silencer_1517, undefined, t81344, uint32_t(1)); });
}
// function 159623
Value w5508(const Call& c) { (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41033 = c[0]; 
(void)({ const Value t81876 = p2_41033; ({ const Value t81877[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4262)}; invoke(t81876, NM(126), SITE(51948), t81877, uint32_t(5)); }); });
(void)({ const Value t81878 = p2_41033; ({ const Value t81879[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4263), Value(0.0)}; invoke(t81878, NM(126), SITE(51949), t81879, uint32_t(6)); }); });
(void)({ const Value t81880 = p2_41033; ({ const Value t81881[] = {TX(4264), Value(0.15), Value(0.33), Value(0.055), TX(4068)}; invoke(t81880, NM(122), SITE(51950), t81881, uint32_t(5)); }); });
{ double n3_41034 = 0.0;
for (; (n3_41034 < 6.0); (n3_41034 = (n3_41034 + 1.0))) {
(void)({ const Value t81883 = p2_41033; ({ const Value t81884[] = {listed({listed({Value(0.04), Value((0.28 - (n3_41034 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_41034 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_41034 * 0.035)))})}), TX(4265), Value(0.005)}; invoke(t81883, NM(183), SITE(51951), t81884, uint32_t(3)); }); });
} }
(void)({ const Value t81885 = p2_41033; ({ const Value t81886[] = {(less(get(H6_40969, NM(1012), SITE(51953)), Value(1.0), 1) ? add(get(H6_40969, NM(1012), SITE(51952)), TX(4266)) : TX(4267)), Value(0.15), Value(0.03), Value(0.05), TX(4245)}; invoke(t81885, NM(122), SITE(51954), t81886, uint32_t(5)); }); });
return undefined;
}
// at 161666
Value w5803(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_41988 = truthy(c.fn->held_()[0]); const double y02_41990 = num(c.fn->held_()[1]); const double y12_41991 = num(c.fn->held_()[2]); const Value what_41983 = c.fn->held_()[3]; const Value c2_41982 = c.fn->held_()[4]; const Value mx_41992 = c.fn->held_()[5]; const double dir_41993 = num(c.fn->held_()[6]); const double F6_41987 = num(c.fn->held_()[7]); const Value X_41989 = c.fn->held_()[8]; const double up6_41986 = num(c.fn->held_()[9]); const bool lift6_41985 = truthy(c.fn->held_()[10]); const Value G16_41984 = c.fn->held_()[11];  Value t_41995 = c[0]; 
double down5_41996 = ({ Value t83861 = ({ const Value t83857[] = {t_41995, Value(0.8), Value(1.9)}; call(G.S21_5141, undefined, t83857, uint32_t(3)); }); (num(t83861) * (1.0 - (engine3_41988 ? 0.0 : ({ double t83860 = (0.5 * num(({ const Value t83858[] = {t_41995, Value(3.34), Value(3.66)}; call(G.S21_5141, undefined, t83858, uint32_t(3)); }))); (t83860 + (0.5 * num(({ const Value t83859[] = {t_41995, Value(3.78), Value(4.12)}; call(G.S21_5141, undefined, t83859, uint32_t(3)); })))); })))); }); Value y_41997 = ({ const Value t83862[] = {Value(y02_41990), Value(y12_41991), Value(down5_41996)}; call(G.mix27_5137, undefined, t83862, uint32_t(3)); }); Value show4_41998 = ({ const bool t83864 = equal(what_41983, TX(2728)); !t83864 ? Value(t83864) : ({ const Value t83863[] = {t_41995, Value(1.95), Value(3.25)}; call(G.on8_5142, undefined, t83863, uint32_t(3)); }); }); bool fresh4_41999 = less(t_41995, Value(2.6), 1); Value m3_42000 = ({ Value t83865 = get(c2_41982, NM(909), SITE(53165)); Value t83866 = listed({listed({Value(0.0), mx_41992, TX(1418), made(SHAPE(104), {TX(3932)})}), listed({Value(0.85), mx_41992, TX(4082)}), listed({Value((equal(what_41983, TX(2728)) ? 1.95 : 2.2)), mx_41992, TX(61), made(SHAPE(104), {TX(781)})}), listed({Value(3.3), mx_41992, TX(4082)}), listed({Value(4.2), mx_41992, (engine3_41988 ? TX(762) : TX(1418)), (engine3_41988 ? Value(object()) : made(SHAPE(104), {TX(3932)}))})}); f5320(t_41995, t83865, t83866, made(SHAPE(967), {Value(dir_41993), Value(F6_41987)})); });
if ((engine3_41988 && less(t_41995, Value(4.2), 1))) {
} else {
if ((less(t_41995, Value(0.85), 0) || less(t_41995, Value(4.2), 1))) {
{
double e_42001 = (Jmin((y02_41990 + 0.06), (F6_41987 + 1.9)) + (0.035 * num(({ const Value t83867[] = {t_41995, Value((less(t_41995, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4918, undefined, t83867, uint32_t(2)); }))));
(void)f5321(m3_42000, Value((num(X_41989) - (dir_41993 * 0.22))), Value(e_42001), undefined);
}
} else {
if (!truthy(show4_41998)) {
(void)({ double t83868 = (num(X_41989) - (dir_41993 * (engine3_41988 ? 0.42 : 0.34))); Value t83869 = add(y_41997, Value(0.14)); f5321(m3_42000, Value(t83868), t83869, made(SHAPE(856), {Value(1.0)})); });
} else {
{
(void)f5321(m3_42000, add(mx_41992, Value((dir_41993 * 0.34))), Value((F6_41987 + 1.42)), undefined);
(void)({ const Value t83870 = null; set(m3_42000, NM(57), t83870, SITE(53166)); t83870; });
}
}
}
}
return made(SHAPE(977), {made(SHAPE(978), {Value(up6_41986), Value(0.0)}), Value((lift6_41985 ? up6_41986 : 0.0)), Value(!lift6_41985), Value(array()), listed({m3_42000}), listed({Value(function(w5804, "", 1, {X_41989, Value(F6_41987), y_41997, Value(engine3_41988), G16_41984, Value(down5_41996), show4_41998, mx_41992, Value(dir_41993), Value(fresh4_41999)}, 2))})});
}
// at 161733
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42053 = c.fn->held_()[0]; const Value mx_42056 = c.fn->held_()[1]; const Value d_42055 = c.fn->held_()[2]; const Value y_42058 = c.fn->held_()[3]; const bool gas_42057 = truthy(c.fn->held_()[4]);  Value t_42059 = c[0]; 
Value put6_42060 = ({ const Value t83977[] = {t_42059, Value(0.9), Value(1.6)}; call(G.S21_5141, undefined, t83977, uint32_t(3)); }); Value m3_42061 = ({ Value t83978 = get(c2_42053, NM(909), SITE(53215)); Value t83979 = listed({listed({Value(0.0), mx_42056, TX(4082)}), listed({Value(1.65), mx_42056, TX(1110), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), mx_42056, (equal(get(c2_42053, NM(909), SITE(53216)), TX(2884)) ? TX(816) : TX(4082))})}); f5320(t_42059, t83978, t83979, made(SHAPE(183), {Value((-num(d_42055)))})); }); Value hx7_42062 = ({ const Value t83980[] = {Value((num(mx_42056) - (num(d_42055) * 0.4))), Value((num(mx_42056) - (num(d_42055) * 0.54))), put6_42060}; call(G.mix27_5137, undefined, t83980, uint32_t(3)); }); Value hy2_42063 = ({ const Value t83981[] = {Value(1.34), Value((num(y_42058) - 0.12)), put6_42060}; call(G.mix27_5137, undefined, t83981, uint32_t(3)); });
if (less(t_42059, Value(1.65), 0)) {
(void)f5321(m3_42061, hx7_42062, hy2_42063, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42059, Value(3.2), 0)) {
{
(void)({ const Value t83982 = made(SHAPE(979), {Value(0.6)}); set(m3_42061, NM(633), t83982, SITE(53217)); t83982; });
(void)({ double t83984 = (num(mx_42056) - (num(d_42055) * 0.5)); f5321(m3_42061, Value(t83984), add(y_42058, Value((0.03 * num(({ const Value t83983[] = {t_42059, Value(1.72)}; call(G.swing2_4918, undefined, t83983, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83987 = ({ const Value t83985[] = {t_42059, Value(0.06), Value(0.42)}; call(G.S21_5141, undefined, t83985, uint32_t(3)); }); (num(t83987) * (1.0 - num(({ const Value t83986[] = {t_42059, Value(3.5), Value(3.85)}; call(G.S21_5141, undefined, t83986, uint32_t(3)); })))); }))}), listed({m3_42061}), listed({Value(function(w5826, "", 1, {t_42059, hx7_42062, hy2_42063, Value(gas_42057)}, 2))})});
}
// function 164429
Value w5920(const Call& c) { (void)c;   const Value l_42484 = c.fn->held_()[0];  Value c2_42494 = c[0]; 
return Value(({ Value t84793 = get(c2_42494, NM(49), SITE(53809)); equal(t84793, get(get(l_42484, NM(930), SITE(53810)), NM(49), SITE(53811))); }));
}
// function 164836
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42671 = c.fn->held_()[0]; const Value s2_42672 = c.fn->held_()[1]; const Value n3_42673 = c.fn->held_()[2];   
return f5914(a2_42671, s2_42672, n3_42673, G.coatOf_4689);
}
// Clocks 21
Value w6107(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_193;
}
// large 26
Value w6112(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_183;
}
// finer 182
Value w6136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_43229 = (truthy(get(self, NM(2445), SITE(56566))) ? get(self, NM(544), SITE(56564)) : get(self, NM(13), SITE(56565)));
return (truthy(get(self, NM(2444), SITE(56571))) ? cap4_43229 : Value(({ double t87476 = ({ double t87475 = Jmin(num(cap4_43229), num(get(self, NM(1549), SITE(56567)))); Jmax(t87475, (num(cap4_43229) * num(get(self, NM(135), SITE(56568))))); }); (t87476 * num((truthy(get(self, NM(2445), SITE(56570))) ? get(G.WARM_37, NM(135), SITE(56569)) : Value(1.0)))); })));
}
// function 539
Value w6172(const Call& c) { (void)c;     Value i_43343 = c[0]; 
return get(i_43343, NM(128), SITE(57003));
}
// max 1288
Value w6278(const Call& c) { (void)c;     Value r_43860 = c[0]; 
return Value(((std::ceil(((num(r_43860) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2992
Value w6418(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44847 = c[0]; Value S37_44848 = c[1]; Value D9_44849 = c[2]; 
Value W8_44850 = TX(5724); Value st4_44851 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t91466 = p_44847; ({ const Value t91467[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t91468 = p_44847; ({ const Value t91469[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5579), TX(5596), TX(5725)}; invoke(t91468, NM(1062), SITE(59303), t91469, uint32_t(7)); }); }), TX(5634), Value(1.4)}; invoke(t91466, NM(278), SITE(59304), t91467, uint32_t(5)); }); });
(void)({ const Value t91470 = p_44847; ({ const Value t91471[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5168), TX(5158), Value(1.4)}; invoke(t91470, NM(82), SITE(59305), t91471, uint32_t(8)); }); });
(void)({ const Value t91472 = p_44847; ({ const Value t91473[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5160), TX(1539)}; invoke(t91472, NM(82), SITE(59306), t91473, uint32_t(7)); }); });
for (Walk t91474(listed({Value((-106.0)), Value(106.0)})); t91474.next();) { Value x_44852 = t91474.now();
(void)({ const Value t91475 = p_44847; ({ const Value t91476[] = {TX(5726), Value(1.0), x_44852, Value((-74.0)), x_44852, Value(64.0)}; invoke(t91475, NM(48), SITE(59307), t91476, uint32_t(6)); }); });
}
(void)({ const Value t91477 = p_44847; ({ const Value t91478[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(376), TX(5519), Value(0.9)}; invoke(t91477, NM(82), SITE(59308), t91478, uint32_t(8)); }); });
(void)({ const Value t91479[] = {p_44847, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t91480 = get(get(D9_44849, NM(930), SITE(59309)), NM(2310), SITE(59310)); truthy(t91480) ? t91480 : Value(0.0); }), Value(215.0), 1) ? f6255(D9_44849, TOP13_43706, bodyOf3_43696) : Value(220.0)), made(SHAPE(1147), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_44851, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_43714, undefined, t91479, uint32_t(6)); });
(void)({ const Value t91481 = p_44847; ({ const Value t91482[] = {get(U2_43695, NM(115), SITE(59311)), Value((-58.0)), Value(40.0), Value(7.4), W8_44850}; invoke(t91481, NM(596), SITE(59312), t91482, uint32_t(5)); }); });
(void)({ const Value t91483 = p_44847; ({ const Value t91484[] = {S37_44848, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44850, W8_44850, W8_44850}), TX(5509)})}; invoke(t91483, NM(2508), SITE(59313), t91484, uint32_t(3)); }); });
(void)({ const Value t91485 = p_44847; ({ const Value t91486[] = {S37_44848, get(S37_44848, NM(1097), SITE(59314)), get(S37_44848, NM(288), SITE(59315)), Value(50.5), Value(3.4), TX(5727)}; invoke(t91485, NM(901), SITE(59316), t91486, uint32_t(6)); }); });
(void)({ const Value t91487 = p_44847; ({ const Value t91488[] = {S37_44848, Value(37.0), Value(9.4), W8_44850, made(SHAPE(1112), {st4_44851, TX(5728)})}; invoke(t91487, NM(2509), SITE(59317), t91488, uint32_t(5)); }); });
(void)({ const Value t91489 = p_44847; ({ const Value t91490[] = {add(TX(5268), get(S37_44848, NM(2510), SITE(59318))), Value(62.0), Value(40.0), Value(7.4), W8_44850}; invoke(t91489, NM(596), SITE(59319), t91490, uint32_t(5)); }); });
(void)({ const Value t91491 = get(self, NM(1154), SITE(59320)); ({ const Value t91492[] = {Value(function(w6419, "", 2, {clk2_43684, p_44847, W8_44850}, 2))}; invoke(t91491, NM(21), SITE(59321), t91492, uint32_t(1)); }); });
(void)({ const Value t91493 = p_44847; ({ const Value t91494[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4111)}; invoke(t91493, NM(82), SITE(59322), t91494, uint32_t(6)); }); });
(void)({ const Value t91495 = p_44847; ({ const Value t91496[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5729)}; invoke(t91495, NM(214), SITE(59323), t91496, uint32_t(5)); }); });
return undefined;
}
// live 3129
Value w6432(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value U2_43695 = c.fn->held_()[6];  Value p_44955 = c[0]; Value S37_44956 = c[1]; Value D9_44957 = c[2]; Value v_44958 = c[3]; 
Value t_44959 = get(v_44958, NM(122), SITE(59421)); Value N8_44960 = TX(5745); Value hub2_44961 = TX(1710);
(void)({ const Value t91670 = listed({({ const Value t91668[] = {t_44959, D9_44957}; call(fuel2_43690, undefined, t91668, uint32_t(2)); }), ({ const Value t91669[] = {t_44959}; call(water5_43689, undefined, t91669, uint32_t(1)); })}); ({ const Value t91671[] = {Value(function(w6433, "", 2, {p_44955, clk2_43684, clamp52_43686, N8_44960, hub2_44961, self}, 2))}; invoke(t91670, NM(21), SITE(59422), t91671, uint32_t(1)); }); });
(void)({ const Value t91677 = listed({listed({TX(5473), ({ const Value t91672 = get(v_44958, NM(101), SITE(59423)); !truthy(t91672) ? t91672 : Value(!truthy(get(t_44959, NM(2321), SITE(59424)))); })}), listed({TX(5473), ({ const Value t91675 = ({ const Value t91673 = get(v_44958, NM(101), SITE(59425)); !truthy(t91673) ? t91673 : get(t_44959, NM(2321), SITE(59426)); }); !truthy(t91675) ? t91675 : Value(less(({ const Value t91674 = get(t_44959, NM(2480), SITE(59427)); truthy(t91674) ? t91674 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91676 = get(v_44958, NM(101), SITE(59428)); !truthy(t91676) ? t91676 : Value(!!truthy(get(t_44959, NM(2521), SITE(59429)))); })}), listed({TX(5473), Value(!!truthy(get(t_44959, NM(552), SITE(59430))))})}); ({ const Value t91678[] = {Value(function(w6434, "", 2, {p_44955}, 2))}; invoke(t91677, NM(21), SITE(59431), t91678, uint32_t(1)); }); });
(void)f6254(p_44955, get(v_44958, NM(899), SITE(59432)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91679 = p_44955; ({ const Value t91680[] = {get(v_44958, NM(35), SITE(59433)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t91681 = v_44958; ({ const Value t91682[] = {TX(5741), TX(5484)}; invoke(t91681, NM(239), SITE(59434), t91682, uint32_t(2)); }); }), ({ Obj* t91683 = object(2); copyInto(t91683, SANS3_43698); t91683->put(NM(2462), Value(14.0)); Value{t91683}; })}; invoke(t91679, NM(2507), SITE(59435), t91680, uint32_t(6)); }); });
for (Walk t91684(listed({listed({Value((-62.0)), ({ const Value t91686[] = {Value(((-110.0) + (220.0 * num(f6259(v_44958, Value(240.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91686, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t91687 = p_44955; ({ const Value t91688[] = {S37_44956, get(v_44958, NM(0), SITE(59436))}; invoke(t91687, NM(1385), SITE(59437), t91688, uint32_t(2)); }); })})})); t91684.next();) { const Value t91685 = listOf(t91684.now()); Value X_44970 = element(t91685, 0.0); Value w_44971 = element(t91685, 1.0);
{
(void)({ const Value t91689 = p_44955; ({ const Value t91690[] = {X_44970, Value(14.0), w_44971, TX(5207), Value(52.0), Value(2.6), N8_44960, Value(0.0)}; invoke(t91689, NM(552), SITE(59438), t91690, uint32_t(8)); }); });
(void)({ const Value t91691 = p_44955; ({ const Value t91692[] = {X_44970, Value(14.0), Value(10.5), hub2_44961}; invoke(t91691, NM(231), SITE(59439), t91692, uint32_t(4)); }); });
(void)({ const Value t91693 = p_44955; ({ const Value t91694[] = {X_44970, Value(14.0), Value(10.5), Value(0.8), TX(5360)}; invoke(t91693, NM(47), SITE(59440), t91694, uint32_t(5)); }); });
}
}
return undefined;
}
// screw 4472
Value w6527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 4749
Value w6560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45640 = c[0]; Value r_45641 = c[1]; 
return listed({({ const Value t93099 = self; ({ const Value t93100[] = {({ const Value t93101[] = {Value((num(r_45641) / num(get(S37_45640, NM(288), SITE(60358)))))}; call(G.clamp2_96, undefined, t93101, uint32_t(1)); })}; invoke(t93099, NM(83), SITE(60359), t93100, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// pos 5101
Value w6580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45766 = c[0]; Value r_45767 = c[1]; 
Value f3_45768 = ({ const Value t93653[] = {Value((num(r_45767) / num(get(S37_45766, NM(288), SITE(60700)))))}; call(G.clamp2_96, undefined, t93653, uint32_t(1)); });
return listed({({ const Value t93654 = self; ({ const Value t93655[] = {f3_45768}; invoke(t93654, NM(83), SITE(60701), t93655, uint32_t(1)); }); }), ({ Value t93659 = add(({ const Value t93656 = self; ({ const Value t93657[] = {f3_45768}; invoke(t93656, NM(13), SITE(60702), t93657, uint32_t(1)); }); }), Value(12.0)); add(t93659, Value((9.0 * num(({ const Value t93658[] = {Value((num(f3_45768) * 3.0))}; call(G.clamp2_96, undefined, t93658, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// pos 5177
Value w6586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45806 = c[0]; Value r_45807 = c[1]; 
Value f3_45808 = ({ const Value t93783[] = {Value((num(r_45807) / num(get(S37_45806, NM(288), SITE(60781)))))}; call(G.clamp2_96, undefined, t93783, uint32_t(1)); });
return listed({({ const Value t93784 = self; ({ const Value t93785[] = {f3_45808}; invoke(t93784, NM(83), SITE(60782), t93785, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t93786 = self; ({ const Value t93787[] = {f3_45808}; invoke(t93786, NM(635), SITE(60783), t93787, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// arc 5659
Value w6621(const Call& c) { (void)c;     Value p_46019 = c[0]; Value S37_46020 = c[1]; Value col_46021 = c[2]; 
{ double i_46022 = 0.0;
for (; (i_46022 < 50.0); (i_46022 = (i_46022 + 1.0))) {
{
Value c2_46023 = ({ const Value t94468[] = {Value(({ double t94469 = ((i_46022 + 0.5) / 50.0); (t94469 * num(get(S37_46020, NM(288), SITE(61205)))); }))}; call(col_46021, undefined, t94468, uint32_t(1)); });
if (truthy(c2_46023)) {
(void)({ const Value t94470 = p_46019; ({ const Value t94471[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_46023, add(({ const Value t94472 = p_46019; ({ const Value t94473[] = {S37_46020, Value(({ double t94474 = (i_46022 / 50.0); (t94474 * num(get(S37_46020, NM(288), SITE(61206)))); }))}; invoke(t94472, NM(1385), SITE(61207), t94473, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t94475 = p_46019; ({ const Value t94476[] = {S37_46020, Value(({ double t94477 = ((i_46022 + 1.0) / 50.0); (t94477 * num(get(S37_46020, NM(288), SITE(61208)))); }))}; invoke(t94475, NM(1385), SITE(61209), t94476, uint32_t(2)); }); })) - 0.012))}; invoke(t94470, NM(47), SITE(61210), t94471, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// X 5894
Value w6648(const Call& c) { (void)c;     Value f3_46127 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_46127))));
}
// v 6912
Value w6760(const Call& c) { (void)c;     Value t_46649 = c[0]; Value s2_46650 = c[1]; 
return Value(({ Value t96194 = ({ const Value t96188 = get(t_46649, NM(2379), SITE(62632)); truthy(t96188) ? t96188 : Value(0.0); }); (num(t96194) / num(({ const Value t96193 = ({ const Value t96192 = ({ Value t96190; t96190 = ({ const Value t96191 = get(s2_46650, NM(518), SITE(62633)); if (t96191.none()) goto L96189; get(t96191, NM(288), SITE(62634)); }); L96189: t96190; }); truthy(t96192) ? t96192 : get(s2_46650, NM(518), SITE(62635)); }); truthy(t96193) ? t96193 : Value(60.0); }))); }));
}
// function 7416
Value w6822(const Call& c) { (void)c;   const Value D9_46876 = c.fn->held_()[0];  Value c2_46877 = c[0]; Value j_46878 = c[1]; 
return Value(((((!equal(j_46878, get(D9_46876, NM(913), SITE(62946))) && !truthy(get(c2_46877, NM(539), SITE(62947)))) && !truthy(get(c2_46877, NM(1961), SITE(62948)))) && (!equal(get(c2_46877, NM(135), SITE(62949)), TX(6388)) || (({ Value t96566 = get(c2_46877, NM(4), SITE(62950)); (num(t96566) * num(get(c2_46877, NM(182), SITE(62951)))); }) < 260.0))) && (equal(get(c2_46877, NM(135), SITE(62952)), TX(6388)) || ({ double t96570 = ({ double t96569 = ({ Value t96567 = get(c2_46877, NM(7), SITE(62953)); (num(t96567) - num(get(D9_46876, NM(7), SITE(62954)))); }); Jhypot(t96569, ({ Value t96568 = get(c2_46877, NM(8), SITE(62955)); (num(t96568) - num(get(D9_46876, NM(8), SITE(62956)))); })); }); (t96570 > (num(get(D9_46876, NM(126), SITE(62957))) * 0.95)); }))));
}
// ink 7551
Value f6846(Value day17_46974, Value night11_46975, Value a2_46976, Value tone3_46959, Value glow3_46960) { Globals& G = *now_; 
return ({ const Value t96850[] = {f6844(day17_46974, night11_46975, tone3_46959, glow3_46960), a2_46976}; call(G.css_153, undefined, t96850, uint32_t(2)); });
}
Value w6846(const Call& c) { (void)c; const Value tone3_46959 = c.fn->held_()[0]; const Value glow3_46960 = c.fn->held_()[1]; return Value(f6846(c[0], c[1], c[2], tone3_46959, glow3_46960)); }
// function 8318
Value w6938(const Call& c) { (void)c;   const Value v_47373 = c.fn->held_()[0];  const Value t97936 = listOf(c[0]); Value w_47377 = element(t97936, 0.0); Value g_47378 = element(t97936, 1.0); Value i_47379 = c[1]; 
return listed({w_47377, element(v_47373, i_47379), g_47378});
}
// gateAt 9561
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value i_47957 = c[0]; Value time_47958 = c[1]; 
double t_47959 = Jmod(num(add(time_47958, Value((74.0 * num(({ const Value t99046[] = {get(i_47957, NM(106), SITE(65211)), Value(4.0)}; call(G.hash_224, undefined, t99046, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1226), {Value(t_47959), Value(((t_47959 > 4.0) && (t_47959 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// mirror 10788
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value K_48144 = c[0]; Value P14_48145 = c[1]; Value a2_48146 = c[2]; Value b_48147 = c[3]; Value h4_48148 = c[4]; Value t99282 = c[5]; if (t99282.undef()) t99282 = Value(0.0); Value y_48149 = t99282; 
return ({ const Value t99283[] = {K_48144, Value(({ Value t99288 = ({ const Value t99284 = P14_48145; ({ const Value t99285[] = {a2_48146}; invoke(t99284, NM(83), SITE(65344), t99285, uint32_t(1)); }); }); Jmin(num(t99288), num(({ const Value t99286 = P14_48145; ({ const Value t99287[] = {b_48147}; invoke(t99286, NM(83), SITE(65345), t99287, uint32_t(1)); }); }))); })), Value(({ Value t99293 = ({ const Value t99289 = P14_48145; ({ const Value t99290[] = {a2_48146}; invoke(t99289, NM(83), SITE(65346), t99290, uint32_t(1)); }); }); Jmax(num(t99293), num(({ const Value t99291 = P14_48145; ({ const Value t99292[] = {b_48147}; invoke(t99291, NM(83), SITE(65347), t99292, uint32_t(1)); }); }))); })), ({ const Value t99294 = P14_48145; ({ const Value t99295[] = {y_48149}; invoke(t99294, NM(241), SITE(65348), t99295, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_48148) * num(get(P14_48145, NM(235), SITE(65349)))))), get(P14_48145, NM(235), SITE(65350))}; call(G.mirrorPx_402, undefined, t99283, uint32_t(6)); });
}
// level 11236
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_48268 = c[0]; Value low9_48269 = c[1]; 
double lo_48270 = 1000000000.0; double hi_48271 = (-1000000000.0);
{ double q2_48276 = (-6.0);
for (; (q2_48276 <= 6.0); (q2_48276 = (q2_48276 + 1.0))) {
{
Value h4_48277 = ({ const Value t99463 = get(self, NM(4), SITE(65500)); ({ const Value t99464[] = {({ Value t99466 = get(b_48268, NM(77), SITE(65501)); add(t99466, Value(({ double t99465 = (q2_48276 / 6.0); (t99465 * num(get(b_48268, NM(345), SITE(65502)))); }))); })}; invoke(t99463, NM(40), SITE(65503), t99464, uint32_t(1)); }); });
(void)(lo_48270 = Jmin(lo_48270, num(h4_48277)));
(void)(hi_48271 = Jmax(hi_48271, num(h4_48277)));
}
} }
Value X3_48272 = ({ const Value t99467 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t99468[] = {Value(function(w7122, "", 1, {b_48268}, 2))}; invoke(t99467, NM(16), SITE(65504), t99468, uint32_t(1)); }); }); double edge5_48273 = num(({ const Value t99469 = global(NM(14), SITE(65505)); ({ Arr* t99470 = array(1); spread(t99470, ({ const Value t99471 = X3_48272; ({ const Value t99472[] = {Value(function(w7123, "", 1, {self}, 2))}; invoke(t99471, NM(16), SITE(65506), t99472, uint32_t(1)); }); })); const Value t99470r = invoke(t99469, NM(288), SITE(65507), t99470->a, uint32_t(t99470->n)); keep(t99470); t99470r; }); })); Value most_48274 = ({ const Value t99473[] = {get(b_48268, NM(197), SITE(65508)), Value(edge5_48273)}; call(G.sill_443, undefined, t99473, uint32_t(2)); }); Value here3_48275 = ({ const Value t99474 = get(self, NM(4), SITE(65509)); ({ const Value t99475[] = {get(b_48268, NM(77), SITE(65510))}; invoke(t99474, NM(40), SITE(65511), t99475, uint32_t(1)); }); });
if (equal(get(b_48268, NM(56), SITE(65512)), TX(2085))) {
{
if (((lo_48270 < 24.0) || (hi_48271 > 420.0))) {
return null;
}
(void)({ const double t99476 = 0.0; set(b_48268, NM(171), Value(t99476), SITE(65513)); t99476; });
}
} else {
{
(void)({ const double t99478 = ({ double t99477 = (num(here3_48275) - (num(low9_48269) * num(most_48274))); Jmin(t99477, (lo_48270 - 1.6)); }); set(b_48268, NM(171), Value(t99478), SITE(65514)); t99478; });
if (((({ double t99479 = (num(here3_48275) - num(get(b_48268, NM(171), SITE(65515)))); (t99479 > (num(most_48274) * 1.05)); }) || ({ double t99481 = ({ double t99480 = hi_48271; (t99480 - num(get(b_48268, NM(171), SITE(65516)))); }); (t99481 > (num(most_48274) * 1.5)); })) || less(get(b_48268, NM(171), SITE(65517)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t99483 = std::sqrt(({ Value t99482 = get(b_48268, NM(197), SITE(65518)); (num(t99482) * num(get(b_48268, NM(337), SITE(65519)))); })); set(b_48268, NM(553), Value(t99483), SITE(65520)); t99483; });
(void)({ const double t99485 = (std::log(({ Value t99484 = get(b_48268, NM(337), SITE(65521)); (num(t99484) / num(get(b_48268, NM(197), SITE(65522)))); })) / 2.0); set(b_48268, NM(90), Value(t99485), SITE(65523)); t99485; });
return b_48268;
}
// VINES 11928
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48590 = c[0]; 
Value go4_48591 = ({ const Value t100333[] = {doy_48590, Value(268.0), Value(292.0)}; call(G.ease_223, undefined, t100333, uint32_t(3)); }); Value off3_48592 = ({ const Value t100334[] = {doy_48590, Value(312.0), Value(326.0)}; call(G.ease_223, undefined, t100334, uint32_t(3)); }); double up6_48593 = ({ Value t100336 = ({ const Value t100335[] = {doy_48590, Value(112.0), Value(150.0)}; call(G.ease_223, undefined, t100335, uint32_t(3)); }); (num(t100336) * (1.0 - num(off3_48592))); }); Value l_48594 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_48595 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7170, "", 1, {l_48594, g_48595, go4_48591, Value(up6_48593)}, 2));
}
// sag 13681
Value f7317(Value p_49459, Value q2_49460, double u2_49461, double d_49462) { Globals& G = *now_; 
return listed({({ const Value t102494[] = {element(p_49459, 0.0), element(q2_49460, 0.0), Value(u2_49461)}; call(G.mix3_221, undefined, t102494, uint32_t(3)); }), Value((num(({ const Value t102495[] = {element(p_49459, 1.0), element(q2_49460, 1.0), Value(u2_49461)}; call(G.mix3_221, undefined, t102495, uint32_t(3)); })) - (((d_49462 * 4.0) * u2_49461) * (1.0 - u2_49461))))});
}
// fairycastle 15676
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value K_50346 = c[0]; Value i_50347 = c[1]; Value T4_50348 = c[2]; 
Value B12_50349 = f126(K_50346, T4_50348, made(SHAPE(807), {Value(1.25)}));
(void)({ const Value t105273[] = {K_50346, B12_50349, Value(190.0), Value(44.0), get(i_50347, NM(106), SITE(69497))}; call(G.skirt_576, undefined, t105273, uint32_t(5)); });
Value P14_50350 = f126(K_50346, T4_50348, made(SHAPE(1273), {Value(1.25), Value(44.0), Value((less(({ const Value t105274 = T4_50348; ({ const Value t105275[] = {Value(1.0)}; invoke(t105274, NM(126), SITE(69498), t105275, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_50351 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_50352 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t105276 = P14_50350; ({ const Value t105277[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t105276, NM(245), SITE(69499), t105277, uint32_t(2)); }); });
(void)({ const Value t105278 = P14_50350; ({ const Value t105279[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t105278, NM(250), SITE(69500), t105279, uint32_t(2)); }); });
for (Walk t105280(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t105280.next();) { const Value t105281 = listOf(t105280.now()); Value a2_50359 = element(t105281, 0.0); Value h4_50360 = element(t105281, 1.0);
(void)({ const Value t105282 = P14_50350; ({ const Value t105283[] = {a2_50359, Value((less(a2_50359, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_50360, TX(105), Value(double(i32(num(a2_50359)) & i32(3.0)))}; invoke(t105282, NM(261), SITE(69501), t105283, uint32_t(5)); }); });
}
(void)({ const Value t105284 = P14_50350; ({ const Value t105285[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_50351}; invoke(t105284, NM(82), SITE(69502), t105285, uint32_t(5)); }); });
(void)({ const Value t105286 = P14_50350; ({ const Value t105287[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t105288 = P14_50350; ({ const Value t105289[] = {s2_50352}; invoke(t105288, NM(249), SITE(69503), t105289, uint32_t(1)); }); })}; invoke(t105286, NM(245), SITE(69504), t105287, uint32_t(2)); }); });
(void)({ const Value t105290 = P14_50350; ({ const Value t105291[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_50347, NM(106), SITE(69505)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t105290, NM(254), SITE(69506), t105291, uint32_t(10)); }); });
(void)({ const Value t105292 = P14_50350; ({ const Value t105293[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t105292, NM(82), SITE(69507), t105293, uint32_t(5)); }); });
(void)({ const Value t105294 = P14_50350; ({ const Value t105295[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t105296 = P14_50350; ({ const Value t105297[] = {s2_50352}; invoke(t105296, NM(249), SITE(69508), t105297, uint32_t(1)); }); })}; invoke(t105294, NM(245), SITE(69509), t105295, uint32_t(2)); }); });
(void)f7431((-28.0), 24.0, 8.6, 50.0, 17.0, P14_50350, w_50351, s2_50352);
(void)f7431(24.0, 24.0, 7.0, 31.0, 13.0, P14_50350, w_50351, s2_50352);
(void)f7431((-46.6), 22.0, 4.4, 17.0, 7.0, P14_50350, w_50351, s2_50352);
(void)f7431((-29.0), 22.0, 4.0, 16.0, 7.0, P14_50350, w_50351, s2_50352);
(void)f7431((-3.0), 48.0, 4.0, 17.0, 9.0, P14_50350, w_50351, s2_50352);
(void)({ const Value t105298 = P14_50350; ({ const Value t105299[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_50351}; invoke(t105298, NM(82), SITE(69510), t105299, uint32_t(5)); }); });
(void)({ const Value t105300 = P14_50350; ({ const Value t105301[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t105300, NM(252), SITE(69511), t105301, uint32_t(3)); }); });
return undefined;
}
// function 16315
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50722 = c[0]; Value i_50723 = c[1]; Value T4_50724 = c[2]; 
double g_50725 = (num(({ const Value t106495 = K_50722; ({ const Value t106496[] = {Value(0.55), get(T4_50724, NM(235), SITE(70225))}; invoke(t106495, NM(30), SITE(70226), t106496, uint32_t(2)); }); })) * 1.15); Value B12_50726 = f126(K_50722, T4_50724, made(SHAPE(807), {Value(g_50725)})); double up6_50727 = 30.0; double k_50728 = double(i32((num(({ const Value t106497 = T4_50724; ({ const Value t106498[] = {Value(1.0)}; invoke(t106497, NM(126), SITE(70227), t106498, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50729 = (less(({ const Value t106499 = T4_50724; ({ const Value t106500[] = {Value(2.0)}; invoke(t106499, NM(126), SITE(70228), t106500, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_50730 = f126(K_50722, T4_50724, made(SHAPE(1273), {Value(g_50725), Value(up6_50727), Value(dir_50729)})); Value wall4_50731 = ({ Value t106503 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t106503, double(i32((num(({ const Value t106501 = T4_50724; ({ const Value t106502[] = {Value(3.0)}; invoke(t106501, NM(126), SITE(70229), t106502, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_50732 = ({ const Value t106504 = wall4_50731; ({ const Value t106505[] = {Value(function(w7474, "", 1, {}, 2))}; invoke(t106504, NM(16), SITE(70230), t106505, uint32_t(1)); }); }); Value roof4_50733 = (less(({ const Value t106506 = T4_50724; ({ const Value t106507[] = {Value(4.0)}; invoke(t106506, NM(126), SITE(70231), t106507, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_396 : G.SLATE_395);
(void)({ const Value t106508 = B12_50726; ({ const Value t106509[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_50727 + 1.0))}), listed({Value(44.0), Value((up6_50727 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_50724, NM(1288), SITE(70232))}; invoke(t106508, NM(245), SITE(70233), t106509, uint32_t(2)); }); });
(void)({ const Value t106510 = B12_50726; ({ const Value t106511[] = {listed({listed({Value(30.0), Value(up6_50727)}), listed({Value(44.0), Value((up6_50727 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t106510, NM(250), SITE(70234), t106511, uint32_t(2)); }); });
{ double e_50743 = 0.0;
for (; (e_50743 < 9.0); (e_50743 = (e_50743 + 1.0))) {
{
double a2_50744 = ({ double t106515 = ((-92.0) + (e_50743 * 23.0)); (t106515 + (9.0 * num(({ const Value t106513 = T4_50724; ({ const Value t106514[] = {Value(5.0), Value(e_50743)}; invoke(t106513, NM(126), SITE(70235), t106514, uint32_t(2)); }); })))); }); double b_50745 = ((std::fabs(a2_50744) < 44.0) ? (10.0 + (8.0 * num(({ const Value t106516 = T4_50724; ({ const Value t106517[] = {Value(6.0), Value(e_50743)}; invoke(t106516, NM(126), SITE(70236), t106517, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_50744) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t106518 = B12_50726; ({ const Value t106519[] = {Value(a2_50744), Value(b_50745), Value((9.0 + (6.0 * num(({ const Value t106520 = T4_50724; ({ const Value t106521[] = {Value(7.0), Value(e_50743)}; invoke(t106520, NM(126), SITE(70237), t106521, uint32_t(2)); }); }))))), (less(({ const Value t106522 = T4_50724; ({ const Value t106523[] = {Value(8.0), Value(e_50743)}; invoke(t106522, NM(126), SITE(70238), t106523, uint32_t(2)); }); }), Value(0.4), 0) ? TX(105) : TX(82)), Value(e_50743)}; invoke(t106518, NM(261), SITE(70239), t106519, uint32_t(5)); }); });
}
} }
(void)({ const Value t106524 = P14_50730; ({ const Value t106525[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t106524, NM(245), SITE(70240), t106525, uint32_t(2)); }); });
if ((k_50728 == 0.0)) {
{
(void)({ const Value t106526 = P14_50730; ({ const Value t106527[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_50732}; invoke(t106526, NM(255), SITE(70241), t106527, uint32_t(5)); }); });
(void)({ const Value t106528 = P14_50730; ({ const Value t106529[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t106530 = P14_50730; ({ const Value t106531[] = {roof4_50733}; invoke(t106530, NM(249), SITE(70242), t106531, uint32_t(1)); }); })}; invoke(t106528, NM(245), SITE(70243), t106529, uint32_t(2)); }); });
(void)({ const Value t106532 = P14_50730; ({ const Value t106533[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_50723, NM(106), SITE(70244))}; invoke(t106532, NM(254), SITE(70245), t106533, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t106534 = P14_50730; ({ const Value t106535[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_50728 == 1.0) ? 29.0 : 32.0)), shade8_50732}; invoke(t106534, NM(82), SITE(70246), t106535, uint32_t(5)); }); });
(void)({ const Value t106536 = P14_50730; ({ const Value t106537[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_50723, NM(106), SITE(70247))}; invoke(t106536, NM(254), SITE(70248), t106537, uint32_t(9)); }); });
if ((k_50728 == 1.0)) {
(void)({ const Value t106538 = P14_50730; ({ const Value t106539[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t106540 = P14_50730; ({ const Value t106541[] = {roof4_50733}; invoke(t106540, NM(249), SITE(70249), t106541, uint32_t(1)); }); })}; invoke(t106538, NM(245), SITE(70250), t106539, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106542 = P14_50730; ({ const Value t106543[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_50732}; invoke(t106542, NM(82), SITE(70251), t106543, uint32_t(5)); }); });
(void)f7475((-7.8), 32.4, 12.6, shade8_50732, P14_50730, T4_50724, g_50725);
}
}
}
}
(void)({ const Value t106544 = P14_50730; ({ const Value t106545[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_50731, roof4_50733, Value(1.5)}; invoke(t106544, NM(151), SITE(70252), t106545, uint32_t(8)); }); });
(void)({ const Value t106546 = P14_50730; ({ const Value t106547[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_50723, NM(106), SITE(70253)), Value(1.0))}; invoke(t106546, NM(254), SITE(70254), t106547, uint32_t(9)); }); });
(void)({ const Value t106548 = P14_50730; ({ const Value t106549[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_50723, NM(106), SITE(70255)), Value(2.0))}; invoke(t106548, NM(254), SITE(70256), t106549, uint32_t(9)); }); });
(void)({ const Value t106550 = P14_50730; ({ const Value t106551[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_50731, roof4_50733, Value(1.0)}; invoke(t106550, NM(151), SITE(70257), t106551, uint32_t(8)); }); });
(void)({ const Value t106552 = P14_50730; ({ const Value t106553[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_50723, NM(106), SITE(70258)), Value(3.0))}; invoke(t106552, NM(254), SITE(70259), t106553, uint32_t(9)); }); });
(void)({ const Value t106554 = P14_50730; ({ const Value t106555[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_50731}; invoke(t106554, NM(82), SITE(70260), t106555, uint32_t(5)); }); });
(void)f7475((-38.0), 5.6, 80.0, wall4_50731, P14_50730, T4_50724, g_50725);
(void)({ const Value t106556 = P14_50730; ({ const Value t106557[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_50723, NM(106), SITE(70261)), Value(5.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t106556, NM(254), SITE(70262), t106557, uint32_t(10)); }); });
for (Walk t106558(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t106558.next();) { const Value t106559 = listOf(t106558.now()); Value a2_50746 = element(t106559, 0.0); Value h4_50747 = element(t106559, 1.0);
{
(void)({ const Value t106560 = P14_50730; ({ const Value t106561[] = {a2_50746, Value((-5.0)), Value(8.0), add(h4_50747, Value(5.0)), wall4_50731}; invoke(t106560, NM(255), SITE(70263), t106561, uint32_t(5)); }); });
(void)({ const Value t106562 = P14_50730; ({ const Value t106563[] = {listed({listed({Value((num(a2_50746) - 0.7)), Value((num(h4_50747) - 0.2))}), listed({add(a2_50746, Value(4.0)), add(h4_50747, Value(8.0))}), listed({add(a2_50746, Value(8.7)), Value((num(h4_50747) - 0.2))})}), ({ const Value t106564 = P14_50730; ({ const Value t106565[] = {roof4_50733}; invoke(t106564, NM(249), SITE(70264), t106565, uint32_t(1)); }); })}; invoke(t106562, NM(245), SITE(70265), t106563, uint32_t(2)); }); });
(void)({ const Value t106566 = P14_50730; ({ const Value t106567[] = {add(a2_50746, Value(3.3)), Value((num(h4_50747) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_50723, NM(106), SITE(70266)), a2_50746)}; invoke(t106566, NM(254), SITE(70267), t106567, uint32_t(9)); }); });
}
}
(void)({ const Value t106568 = P14_50730; ({ const Value t106569[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_50731}; invoke(t106568, NM(82), SITE(70268), t106569, uint32_t(5)); }); });
(void)({ const Value t106570 = P14_50730; ({ const Value t106571[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t106572 = P14_50730; ({ const Value t106573[] = {roof4_50733}; invoke(t106572, NM(249), SITE(70269), t106573, uint32_t(1)); }); })}; invoke(t106570, NM(245), SITE(70270), t106571, uint32_t(2)); }); });
(void)({ const Value t106574 = P14_50730; ({ const Value t106575[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t106574, NM(245), SITE(70271), t106575, uint32_t(2)); }); });
(void)({ const Value t106576 = P14_50730; ({ const Value t106577[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_50728)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_50728)})})}), get(P14_50730, NM(239), SITE(70272)), Value(0.9)}; invoke(t106576, NM(246), SITE(70273), t106577, uint32_t(3)); }); });
Value f3_50735 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_50728); double t_50736 = (num(get(K_50722, NM(123), SITE(70274))) * 2.6);
(void)({ const Value t106578 = P14_50730; ({ const Value t106579[] = {listed({listed({Value((-1.5)), f3_50735}), listed({Value(2.6), Value(((num(f3_50735) - 0.4) + (0.3 * std::sin(t_50736))))}), listed({Value(2.6), Value(((num(f3_50735) - 2.2) + (0.3 * std::sin(t_50736))))}), listed({Value((-1.5)), Value((num(f3_50735) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t106578, NM(245), SITE(70275), t106579, uint32_t(2)); }); });
(void)({ const Value t106580 = P14_50730; ({ const Value t106581[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t106580, NM(252), SITE(70276), t106581, uint32_t(3)); }); });
(void)({ const Value t106582 = P14_50730; ({ const Value t106583[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t106582, NM(252), SITE(70277), t106583, uint32_t(3)); }); });
(void)({ const Value t106584 = P14_50730; ({ const Value t106585[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t106584, NM(252), SITE(70278), t106585, uint32_t(3)); }); });
return undefined;
}
// amber 17922
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51390 = c[0]; Value q2_51391 = c[1]; Value T4_51392 = c[2]; 
if (!truthy(({ const Value t107934[] = {K_51390}; call(G.out_640, undefined, t107934, uint32_t(1)); }))) {
return undefined;
}
{ double e_51393 = 0.0;
for (; (e_51393 < 3.0); (e_51393 = (e_51393 + 1.0))) {
{
Value g_51394 = ({ const Value t107936[] = {K_51390, Value(14.0), Value(0.5), Value((num(({ const Value t107937 = T4_51392; ({ const Value t107938[] = {Value(e_51393)}; invoke(t107937, NM(126), SITE(71115), t107938, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107936, uint32_t(4)); });
(void)({ const Value t107939 = K_51390; ({ const Value t107940[] = {({ Value t107942 = ({ Value t107941 = get(q2_51391, NM(77), SITE(71116)); add(t107941, Value(((e_51393 - 1.0) * 7.0))); }); add(t107942, get(g_51394, NM(7), SITE(71117))); }), get(q2_51391, NM(108), SITE(71118)), ({ Obj* t107943 = object(6); copyInto(t107943, ({ const Value t107944 = K_51390; ({ const Value t107945[] = {({ Value t107946 = get(q2_51391, NM(110), SITE(71119)); add(t107946, Value(e_51393)); })}; invoke(t107944, NM(353), SITE(71120), t107945, uint32_t(1)); }); })); t107943->put(NM(113), TX(625)); t107943->put(NM(57), TX(934)); t107943->put(NM(114), get(g_51394, NM(114), SITE(71121))); t107943->put(NM(143), Value(3.0)); t107943->put(NM(144), ({ Value t107947 = listed({TX(6539), TX(6596), TX(6597)}); element(t107947, e_51393); })); Value{t107943}; })}; invoke(t107939, NM(125), SITE(71122), t107940, uint32_t(3)); }); });
}
} }
(void)({ G.art_5932; undefined; });
return undefined;
}
// function 20165
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     const Value t109202 = listOf(c[0]); Value p_51898 = element(t109202, 0.0); Value col_51899 = element(t109202, 1.0); Value back5_51900 = element(t109202, 2.0); 
return listed({({ const Value t109203[] = {p_51898}; call(G.P3_712, undefined, t109203, uint32_t(1)); }), col_51899, back5_51900});
}
// thin 21898
Value w7844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_52456 = c[0]; Value tm_52457 = c[1]; 
if (equal(E2_52456, get(self, NM(830), SITE(73434)))) {
{
if (less(tm_52457, Value(1.0), 0)) {
(void)({ const Value t110727 = made(SHAPE(1327), {Value((-0.25)), Value(true)}); set(self, NM(2727), t110727, SITE(73435)); t110727; });
}
return undefined;
}
}
(void)({ const Value t110728 = self; ({ const Value t110729[] = {E2_52456, Value(({ double t110732 = G.OUT_777; Jmax(t110732, Jmin((-0.2), num(({ const Value t110730 = self; ({ const Value t110731[] = {E2_52456}; invoke(t110730, NM(519), SITE(73436), t110731, uint32_t(1)); }); })))); })), Value(0.4), get(E2_52456, NM(1022), SITE(73437))}; invoke(t110728, NM(1993), SITE(73438), t110729, uint32_t(4)); }); });
(void)({ const double t110734 = Jmax(num(({ const Value t110733 = get(E2_52456, NM(1919), SITE(73439)); truthy(t110733) ? t110733 : Value(0.0); })), 0.3); set(E2_52456, NM(1919), Value(t110734), SITE(73440)); t110734; });
return undefined;
}
// place 22750
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52884 = c[0]; 
return Value(({ double t111705 = ({ Value t111704 = ({ const Value t111702 = get(get(self, NM(830), SITE(74404)), NM(4), SITE(74405)); ({ const Value t111703[] = {get(o_52884, NM(77), SITE(74406)), get(o_52884, NM(53), SITE(74407)), get(o_52884, NM(114), SITE(74408))}; invoke(t111702, NM(108), SITE(74409), t111703, uint32_t(3)); }); }); (num(t111704) - G.OURS_228); }); (t111705 / G.LANE_227); }));
}
// pace 23448
Value w7977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53216 = c[0]; 
return (truthy(get(p_53216, NM(99), SITE(75581))) ? get(get(get(self, NM(830), SITE(75569)), NM(899), SITE(75570)), NM(99), SITE(75571)) : ({ const Value t112785 = ({ const Value t112784 = ({ const bool t112782 = !equal(get(p_53216, NM(412), SITE(75572)), TX(174)); !t112782 ? Value(t112782) : get(({ Value t112781 = get(get(get(self, NM(4), SITE(75573)), NM(78), SITE(75574)), NM(392), SITE(75575)); element(t112781, get(p_53216, NM(376), SITE(75576))); }), NM(480), SITE(75577)); }); truthy(t112784) ? t112784 : ({ Value t112783 = get(get(self, NM(830), SITE(75578)), NM(899), SITE(75579)); element(t112783, get(p_53216, NM(412), SITE(75580))); }); }); truthy(t112785) ? t112785 : Value(25.0); }));
}
// pick0 23465
Value w7981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53223 = c[0]; 
Value M7_53224 = get(get(self, NM(830), SITE(75609)), NM(588), SITE(75610)); Value k_53225 = get(({ Value t112822 = get(get(get(self, NM(4), SITE(75611)), NM(78), SITE(75612)), NM(392), SITE(75613)); element(t112822, get(p_53223, NM(376), SITE(75614))); }), NM(588), SITE(75615)); Value l_53226 = element(M7_53224, (truthy(({ const Value t112825 = get(p_53223, NM(99), SITE(75619)); truthy(t112825) ? t112825 : Value(equal(get(p_53223, NM(412), SITE(75620)), TX(52))); })) ? TX(52) : (truthy(({ const Value t112824 = ({ const Value t112823 = k_53225; !truthy(t112823) ? t112823 : element(M7_53224, k_53225); }); !truthy(t112824) ? t112824 : Value(!equal(get(p_53223, NM(412), SITE(75618)), TX(174))); })) ? k_53225 : (truthy(element(M7_53224, get(p_53223, NM(412), SITE(75617)))) ? get(p_53223, NM(412), SITE(75616)) : TX(27)))));
return ({ const Value t112826[] = {(truthy(({ const Value t112829 = l_53226; ({ const Value t112830[] = {Value(function(w7982, "", 1, {}, 2))}; invoke(t112829, NM(55), SITE(75622), t112830, uint32_t(1)); }); })) ? ({ const Value t112827 = l_53226; ({ const Value t112828[] = {Value(function(w7983, "", 1, {self}, 2))}; invoke(t112827, NM(52), SITE(75621), t112828, uint32_t(1)); }); }) : l_53226), ({ const Value t112831 = self; invoke(t112831, NM(1269), SITE(75623), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112826, uint32_t(2)); });
}
// smoke 24846
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value t_53717 = c[0]; 
Value u_53718 = ({ const Value t114527[] = {t_53717, Value(6.5), Value(0.9)}; call(G.tog_855, undefined, t114527, uint32_t(3)); });
return made(SHAPE(608), {({ const Value t114528[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_53718}; call(G.mid2_856, undefined, t114528, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// sitdrink 24884
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value t_53740 = c[0]; 
Value u_53741 = ({ const Value t114562[] = {t_53740, Value(6.0), Value(1.4)}; call(G.tog_855, undefined, t114562, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.0), ({ const Value t114563[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_53741}; call(G.mid2_856, undefined, t114563, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_53741)))});
}
// pushup 24993
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value t_53815 = c[0]; 
double u_53816 = (0.5 + (0.5 * num(({ const Value t114687[] = {Value((num(t_53815) * 3.4))}; call(G.sin2_844, undefined, t114687, uint32_t(1)); }))));
return made(SHAPE(1374), {({ const Value t114688[] = {Value(0.22), Value(0.36), Value(u_53816)}; call(G.mix4_853, undefined, t114688, uint32_t(3)); }), ({ const Value t114689[] = {Value(1.5), Value(1.32), Value(u_53816)}; call(G.mix4_853, undefined, t114689, uint32_t(3)); }), listed({Value(0.04), ({ const Value t114690[] = {Value((-0.2)), Value((-0.45)), Value(u_53816)}; call(G.mix4_853, undefined, t114690, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t114691[] = {Value((-0.2)), Value((-0.45)), Value(u_53816)}; call(G.mix4_853, undefined, t114691, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// verge 29286
Value w8268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54334 = c[0]; Value side7_54335 = c[1]; 
return ({ const Value t115615[] = {({ const Value t115617 = self; Value t115616 = get(t115617, NM(2205), SITE(78173)); if (!truthy(t115616)) { t115616 = construct(global(NM(396), SITE(78175)), nullptr, uint32_t(0)); set(t115617, NM(2205), t115616, SITE(78174)); } t115616; }), Value(({ double t115618 = (std::floor((num(s2_54334) / 10.0)) * 2.0); (t115618 + (less(side7_54335, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8269, "", 0, {s2_54334, side7_54335, self}, 2))}; call(G.keep_990, undefined, t115615, uint32_t(3)); });
}
// function 35577
static Sleeper g8498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_55087 = c.fn->held_()[0]; const Value X_55086 = c.fn->held_()[1]; const Value b_55084 = c.fn->held_()[2];  
double t_55088 = 0.0;
while ((t_55088 < 1.0)) {
{
(void)(t_55088 = ({ double t118620 = t_55088; (t118620 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t118622 = add(x02_55087, Value(({ double t118621 = (num(X_55086) - num(x02_55087)); (t118621 * Jmin(1.0, t_55088)); }))); set(b_55084, NM(7), t118622, SITE(80663)); t118622; });
(void)({ const double t118625 = (((({ double t118624 = (4.0 * t_55088); (t118624 * (1.0 - t_55088)); }) * 1.5) > 0.0) ? (({ double t118623 = (4.0 * t_55088); (t118623 * (1.0 - t_55088)); }) * 1.5) : 0.0); set(b_55084, NM(635), Value(t118625), SITE(80664)); t118625; });
}
}
(void)({ const double t118626 = 0.0; set(b_55084, NM(635), Value(t118626), SITE(80665)); t118626; });
co_return undefined;
}
Value w8498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36033
static Sleeper g8543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55186 = c.fn->held_()[0]; const Value i_55207 = c.fn->held_()[1]; const Value b_55206 = c.fn->held_()[2]; const bool walks2_55189 = truthy(c.fn->held_()[3]); const Value to_55196 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119547 = S37_55186; ({ const Value t119548[] = {Value((num(i_55207) * num(({ const Value t119549 = S37_55186; ({ const Value t119550[] = {Value(0.05), Value(0.3)}; invoke(t119549, NM(115), SITE(81302), t119550, uint32_t(2)); }); }))))}; invoke(t119547, NM(856), SITE(81303), t119548, uint32_t(1)); }); })});
(void)({ const double t119551 = 1.0; set(b_55206, NM(923), Value(t119551), SITE(81304)); t119551; });
if (walks2_55189) {
(void)(co_await Each{({ const Value t119552 = b_55206; ({ const Value t119553[] = {to_55196, made(SHAPE(181), {Value(1.6)})}; invoke(t119552, NM(924), SITE(81305), t119553, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t119554 = b_55206; ({ const Value t119555[] = {({ Value t119558 = get(b_55206, NM(7), SITE(81306)); add(t119558, Value((num(to_55196) * num(({ const Value t119556 = S37_55186; ({ const Value t119557[] = {Value(12.0), Value(16.0)}; invoke(t119556, NM(115), SITE(81307), t119557, uint32_t(2)); }); }))))); }), ({ const Value t119559 = S37_55186; ({ const Value t119560[] = {Value(6.0), Value(9.0)}; invoke(t119559, NM(115), SITE(81308), t119560, uint32_t(2)); }); }), made(SHAPE(256), {Value(false)})}; invoke(t119554, NM(940), SITE(81309), t119555, uint32_t(3)); }); })});
}
(void)({ const bool t119561 = true; set(b_55206, NM(928), Value(t119561), SITE(81310)); t119561; });
co_return undefined;
}
Value w8543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// locked 38009
Value w8727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121755 = ({ const Value t121753 = ({ const Value t121752 = self; invoke(t121752, NM(270), SITE(83188), nullptr, uint32_t(0)); }); ({ const Value t121754[] = {Value(function(w8728, "", 1, {}, 2))}; invoke(t121753, NM(52), SITE(83189), t121754, uint32_t(1)); }); }); ({ const Value t121756[] = {Value(function(w8729, "", 1, {self}, 2))}; invoke(t121755, NM(16), SITE(83190), t121756, uint32_t(1)); }); });
}
// wear3 41482
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value i_56945 = c[0]; Value v_56946 = c[1]; 
(void)({ const Value t123995 = v_56946; put(G.mine2_1264, i_56945, t123995); t123995; });
return undefined;
}
// function 44116
Value w8941(const Call& c) { (void)c;   const Value q2_57006 = c.fn->held_()[0];  Value b_57013 = c[0]; Value i_57014 = c[1]; 
return Value(({ const double t124187 = Jpow(({ double t124186 = ({ Value t124184 = get(b_57013, NM(7), SITE(84797)); (num(t124184) - num(get(element(q2_57006, i_57014), NM(7), SITE(84798)))); }); Jhypot(t124186, ({ Value t124185 = get(b_57013, NM(8), SITE(84799)); (num(t124185) - num(get(element(q2_57006, i_57014), NM(8), SITE(84800)))); })); }), 0.7); truthy(t124187) ? t124187 : 0.000001; }));
}
// bezierCurveTo 44518
Value w8949(const Call& c) { (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value a3_57066 = c[0]; Value b2_57067 = c[1]; Value c2_57068 = c[2]; Value d_57069 = c[3]; Value x_57070 = c[4]; Value y_57071 = c[5]; 
(void)({ Value t124236 = add(x_57070, ox_57045->v); f8946(t124236, add(y_57071, oy_57046->v), B12_57043, P14_57044); });
(void)({ const Value t124237 = p_57041; ({ const Value t124238[] = {add(a3_57066, ox_57045->v), add(b2_57067, oy_57046->v), add(c2_57068, ox_57045->v), add(d_57069, oy_57046->v), add(x_57070, ox_57045->v), add(y_57071, oy_57046->v)}; invoke(t124237, NM(213), SITE(84821), t124238, uint32_t(6)); }); });
return undefined;
}
// packed 46109
Value w9019(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1579;
}
// spanner 46172
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1527;
}
// make 46364
Value w9131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57357 = c[0]; 
Value out10_57358 = Value(array()); Value w_57359 = get(self, NM(4), SITE(85201)); Value K_57360 = get(self, NM(988), SITE(85202)); double S03_57361 = (num(j_57357) * G.CELL7_1338); Value N8_57362 = ({ const Value t124836 = self; ({ const Value t124837[] = {Value((S03_57361 + 1.0))}; invoke(t124836, NM(1361), SITE(85203), t124837, uint32_t(1)); }); }); bool stony_57363 = equal(get(self, NM(49), SITE(85204)), TX(55)); double busy3_57364 = ({ double t124843 = (0.35 + (1.3 * Jpow(num(({ const Value t124838 = self; ({ const Value t124839[] = {Value(50.0), ({ const Value t124840[] = {Value((num(j_57357) / 5.0))}; call(G.floor4_1342, undefined, t124840, uint32_t(1)); })}; invoke(t124838, NM(182), SITE(85205), t124839, uint32_t(2)); }); })), 1.4))); (t124843 + (0.3 * num(({ const Value t124841 = self; ({ const Value t124842[] = {Value(51.0), j_57357}; invoke(t124841, NM(182), SITE(85206), t124842, uint32_t(2)); }); })))); }); Value region2_57365 = ({ const Value t124844 = w_57359; ({ const Value t124845[] = {Value((S03_57361 + 25.0))}; invoke(t124844, NM(406), SITE(85207), t124845, uint32_t(1)); }); }); Value town2_57366 = ({ const Value t124846 = get(region2_57365, NM(99), SITE(85208)); !truthy(t124846) ? t124846 : Value(!truthy(get(region2_57365, NM(1290), SITE(85209)))); });
Value area5_57367 = Value(function(w9132, "area5", 2, {out10_57358}, 2)); Value line8_57368 = Value(function(w9133, "line8", 3, {out10_57358}, 2));
Value free4_57369 = Value(function(w9134, "free4", 2, {self}, 2)); Value near13_57370 = Value(function(w9135, "near13", 1, {w_57359}, 2)); Value far7_57371 = Value(function(w9136, "far7", 1, {w_57359}, 2));
Value throwN_57373 = Value(function(w9139, "throwN", 3, {Value(busy3_57364), j_57357, self}, 2));
Value someLane_57375 = Value(function(w9142, "someLane", 2, {w_57359}, 2));
{ double X_57423 = S03_57361;
for (; ({ double t124849 = X_57423; (t124849 < (S03_57361 + G.CELL7_1338)); }); (void)(X_57423 = ({ double t124847 = X_57423; (t124847 + G.STEP5_1339); }))) {
{
Value p_57424 = ({ const Value t124850 = self; ({ const Value t124851[] = {Value((X_57423 - 1.0))}; invoke(t124850, NM(91), SITE(85210), t124851, uint32_t(1)); }); }); Value q2_57425 = ({ const Value t124852 = self; ({ const Value t124853[] = {Value((X_57423 + 1.0))}; invoke(t124852, NM(91), SITE(85211), t124853, uint32_t(1)); }); });
if (((((({ Value t124854 = get(p_57424, NM(193), SITE(85212)); !equal(t124854, get(q2_57425, NM(193), SITE(85213))); }) && !equal(get(p_57424, NM(56), SITE(85214)), TX(28))) && !equal(get(q2_57425, NM(56), SITE(85215)), TX(28))) && !equal(get(p_57424, NM(56), SITE(85216)), TX(194))) && !equal(get(q2_57425, NM(56), SITE(85217)), TX(194)))) {
{
Value Q2_57426 = ({ const Value t124855 = w_57359; ({ const Value t124856[] = {Value(X_57423)}; invoke(t124855, NM(116), SITE(85218), t124856, uint32_t(1)); }); }); bool div_57427 = less(get(Q2_57426, NM(505), SITE(85219)), Value(0.5), 1);
(void)({ Value t124858 = listed({listed({Value(X_57423), Value(f9135(Value(X_57423), w_57359))}), listed({Value(X_57423), Value((div_57427 ? (({ double t124857 = G.LANE_227; (t124857 * (num(get(Q2_57426, NM(115), SITE(85220))) - 0.5)); }) + 0.2) : f9136(Value(X_57423), w_57359)))})}); f9133(t124858, Value(0.055), Value(0.5), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57358); });
}
}
if (less(get(({ const Value t124859 = w_57359; ({ const Value t124860[] = {Value(X_57423)}; invoke(t124859, NM(116), SITE(85221), t124860, uint32_t(1)); }); }), NM(505), SITE(85222)), Value(0.5), 1)) {
{
Value c2_57428 = ({ const Value t124861 = self; ({ const Value t124862[] = {Value((X_57423 - 1.0)), Value((-1.0))}; invoke(t124861, NM(91), SITE(85223), t124862, uint32_t(2)); }); }); Value d_57429 = ({ const Value t124863 = self; ({ const Value t124864[] = {Value((X_57423 + 1.0)), Value((-1.0))}; invoke(t124863, NM(91), SITE(85224), t124864, uint32_t(2)); }); });
if (((({ Value t124865 = get(c2_57428, NM(193), SITE(85225)); !equal(t124865, get(d_57429, NM(193), SITE(85226))); }) && !equal(get(c2_57428, NM(56), SITE(85227)), TX(28))) && !equal(get(d_57429, NM(56), SITE(85228)), TX(28)))) {
(void)({ Value t124870 = listed({listed({Value(X_57423), Value((({ Value t124869 = ({ const Value t124866[] = {({ const Value t124867 = w_57359; ({ const Value t124868[] = {Value(X_57423)}; invoke(t124867, NM(116), SITE(85229), t124868, uint32_t(1)); }); })}; call(G.base_234, undefined, t124866, uint32_t(1)); }); (num(t124869) - G.OURS_228); }) - 2.2))}), listed({Value(X_57423), Value(f9136(Value(X_57423), w_57359))})}); f9133(t124870, Value(0.055), Value(0.5), made(SHAPE(1512), {Value(1.0)}), out10_57358); });
}
}
}
}
} }
for (Walk t124871(get(N8_57362, NM(2858), SITE(85230))); t124871.next();) { Value b_57430 = t124871.now();
for (Walk t124872(listed({listed({Value(({ double t124877 = ({ Value t124876 = ({ const Value t124874[] = {Value(({ double t124875 = (num(get(b_57430, NM(77), SITE(85231))) - 5.0); (t124875 / G.STEP5_1339); }))}; call(G.floor4_1342, undefined, t124874, uint32_t(1)); }); (num(t124876) * G.STEP5_1339); }); (t124877 + G.STEP5_1339); })), Value(1.0)}), listed({Value(({ double t124879 = std::ceil(({ double t124878 = (num(get(b_57430, NM(75), SITE(85232))) - 5.0); (t124878 / G.STEP5_1339); })); (t124879 * G.STEP5_1339); })), Value((-1.0))})})); t124872.next();) { const Value t124873 = listOf(t124872.now()); Value X_57431 = element(t124873, 0.0); Value d_57432 = element(t124873, 1.0);
if ((less(X_57431, Value(S03_57361), 3) && less(X_57431, Value((S03_57361 + G.CELL7_1338)), 0))) {
{
(void)({ Value t124880 = listed({listed({X_57431, Value(f9135(X_57431, w_57359))}), listed({X_57431, Value(f9136(X_57431, w_57359))})}); f9133(t124880, Value(0.16), Value(0.42), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57358); });
(void)({ Value t124881 = listed({listed({add(X_57431, Value((0.22 * num(d_57432)))), Value(f9135(X_57431, w_57359))}), listed({add(X_57431, Value((0.22 * num(d_57432)))), Value(f9136(X_57431, w_57359))})}); f9133(t124881, Value(0.05), Value(1.35), made(SHAPE(1512), {Value(1.0)}), out10_57358); });
}
}
}
}
for (Walk t124882(({ const Value t124884[] = {w_57359, Value(S03_57361), Value((S03_57361 + G.CELL7_1338))}; call(G.holesOf_1358, undefined, t124884, uint32_t(3)); })); t124882.next();) { const Value t124883 = listOf(t124882.now()); Value X_57433 = element(t124883, 0.0); Value z_57434 = element(t124883, 1.0); Value r_57435 = element(t124883, 2.0);
{
Value id_57436 = ({ const Value t124885[] = {Value((num(X_57433) * 3.0))}; call(G.round5_1343, undefined, t124885, uint32_t(1)); });
(void)({ Value t124888 = ({ const Value t124886 = self; ({ const Value t124887[] = {X_57433, Value((num(z_57434) - G.OURS_228)), Value((num(r_57435) * 1.2)), Value(1.1), id_57436}; invoke(t124886, NM(1794), SITE(85233), t124887, uint32_t(5)); }); }); Value t124889 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9132(t124888, t124889, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57358); });
(void)({ Value t124892 = ({ const Value t124890 = self; ({ const Value t124891[] = {X_57433, Value((num(z_57434) - G.OURS_228)), r_57435, Value(1.1), id_57436}; invoke(t124890, NM(1794), SITE(85234), t124891, uint32_t(5)); }); }); Value t124893 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9132(t124892, t124893, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57358); });
}
}
Value k0_57376 = ({ const Value t124894 = self; ({ const Value t124895[] = {Value((S03_57361 + 25.0))}; invoke(t124894, NM(91), SITE(85235), t124895, uint32_t(1)); }); });
if (equal(get(k0_57376, NM(56), SITE(85236)), TX(194))) {
return out10_57358;
}
if (equal(get(k0_57376, NM(56), SITE(85237)), TX(28))) {
{
(void)({ const Value t124896 = self; ({ const Value t124897[] = {j_57357, Value(S03_57361), k0_57376, throwN_57373, area5_57367, line8_57368, near13_57370, far7_57371}; invoke(t124896, NM(1274), SITE(85238), t124897, uint32_t(8)); }); });
return out10_57358;
}
}
bool slabs2_57377 = (equal(get(k0_57376, NM(56), SITE(85239)), TX(32)) || equal(get(k0_57376, NM(56), SITE(85240)), TX(1751))); Value rate_57378 = get(k0_57376, NM(1589), SITE(85241)); bool fresh4_57379 = equal(get(k0_57376, NM(56), SITE(85242)), TX(4928)); bool plain11_57380 = (!equal(get(k0_57376, NM(56), SITE(85243)), TX(2114)) && !equal(get(k0_57376, NM(56), SITE(85244)), TX(1601))); Value D9_57381 = get(K_57360, NM(203), SITE(85245)); Value tar5_57382 = (slabs2_57377 ? Value(0.66) : D9_57381);
Value on13_57384 = Value(function(w9144, "on13", 2, {free4_57369, N8_57362}, 2));
if (stony_57363) {
return ({ ({ const Value t124898 = self; ({ const Value t124899[] = {j_57357, Value(S03_57361), k0_57376, throwN_57373, area5_57367, line8_57368, near13_57370, far7_57371, on13_57384}; invoke(t124898, NM(325), SITE(85246), t124899, uint32_t(9)); }); }); (out10_57358); });
}
if (slabs2_57377) {
{
(void)({ const Value t124900[] = {Value((2.2 * num(rate_57378))), Value(0.0), Value(function(w9145, "", 1, {Value(S03_57361), someLane_57375, on13_57384, k0_57376, area5_57367, w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124900, uint32_t(3)); });
(void)({ const Value t124901[] = {Value((1.6 * num(rate_57378))), Value(1.0), Value(function(w9146, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, w_57359, free4_57369, N8_57362, out10_57358}, 2))}; call(throwN_57373, undefined, t124901, uint32_t(3)); });
}
} else {
{
(void)({ const Value t124902[] = {Value(({ double t124903 = (num(get(K_57360, NM(97), SITE(85247))) * num(rate_57378)); (t124903 * (truthy(town2_57366) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9147, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, w_57359, free4_57369, N8_57362, Value(fresh4_57379), D9_57381, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124902, uint32_t(3)); });
(void)({ const Value t124904[] = {Value((plain11_57380 ? ({ double t124907 = ({ Value t124906 = get(K_57360, NM(2860), SITE(85248)); (num(t124906) * num(({ const Value t124905[] = {rate_57378, Value(0.2)}; call(G.max9_1345, undefined, t124905, uint32_t(2)); }))); }); (t124907 * (truthy(town2_57366) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9148, "", 1, {Value(S03_57361), on13_57384, w_57359, near13_57370, far7_57371, area5_57367, free4_57369, N8_57362, Value(fresh4_57379), D9_57381, out10_57358}, 2))}; call(throwN_57373, undefined, t124904, uint32_t(3)); });
(void)({ const Value t124908[] = {Value((plain11_57380 ? ({ double t124911 = ({ Value t124910 = get(K_57360, NM(151), SITE(85249)); (num(t124910) * num(({ const Value t124909[] = {rate_57378, Value(0.3)}; call(G.max9_1345, undefined, t124909, uint32_t(2)); }))); }); (t124911 * (truthy(town2_57366) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9149, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, w_57359, Value(fresh4_57379), D9_57381, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124908, uint32_t(3)); });
(void)({ const Value t124912[] = {Value((plain11_57380 ? (num(get(K_57360, NM(2861), SITE(85250))) * num(rate_57378)) : 0.0)), Value(3.0), Value(function(w9150, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, j_57357, D9_57381, w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124912, uint32_t(3)); });
(void)({ const Value t124913[] = {Value((plain11_57380 ? ({ Value t124915 = ({ const Value t124914 = get(K_57360, NM(1081), SITE(85251)); truthy(t124914) ? t124914 : Value(0.0); }); (num(t124915) * num((less(rate_57378, Value(0.7), 1) ? rate_57378 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9151, "", 1, {Value(S03_57361), far7_57371, near13_57370, j_57357, on13_57384, area5_57367, w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124913, uint32_t(3)); });
double wide4_57451 = (equal(get(self, NM(49), SITE(85252)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t124916[] = {Value((plain11_57380 ? (num(get(K_57360, NM(1807), SITE(85253))) * num(rate_57378)) : 0.0)), Value(5.0), Value(function(w9152, "", 1, {Value(S03_57361), on13_57384, w_57359, far7_57371, near13_57370, j_57357, line8_57368, Value(wide4_57451), free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124916, uint32_t(3)); });
(void)({ const Value t124917[] = {Value((plain11_57380 ? (num(get(K_57360, NM(366), SITE(85254))) * num(rate_57378)) : 0.0)), Value(6.0), Value(function(w9153, "", 1, {Value(S03_57361), someLane_57375, on13_57384, j_57357, line8_57368, Value(wide4_57451), w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124917, uint32_t(3)); });
Value g1_57452 = (equal(Value(kindOf(get(region2_57365, NM(364), SITE(85258)))), TX(111)) ? ({ const Value t124918 = region2_57365; ({ const Value t124919[] = {Value(Jmod(num(get(w_57359, NM(351), SITE(85255))), 365.0))}; invoke(t124918, NM(364), SITE(85256), t124919, uint32_t(1)); }); }) : get(region2_57365, NM(364), SITE(85257))); Value g0_57453 = ({ const Value t124921 = g1_57452; truthy(t124921) ? t124921 : ({ const Value t124920[] = {get(w_57359, NM(78), SITE(85259)), region2_57365}; call(G.soilOf_254, undefined, t124920, uint32_t(2)); }); }); Value S0__57454 = ({ const Value t124922[] = {get(w_57359, NM(78), SITE(85260)), region2_57365}; call(G.soilOf_254, undefined, t124922, uint32_t(2)); }); Value rubble2_57456 = f9154(({ const Value t124923 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t124924[] = {Value(function(w9156, "", 1, {k0_57376, S0__57454, g0_57453}, 2))}; invoke(t124923, NM(16), SITE(85261), t124924, uint32_t(1)); }); }), k0_57376); bool rail3_57457 = less(get(({ const Value t124925 = w_57359; ({ const Value t124926[] = {Value((S03_57361 + 25.0))}; invoke(t124925, NM(116), SITE(85262), t124926, uint32_t(1)); }); }), NM(505), SITE(85263)), Value(0.3), 1);
(void)({ const Value t124927[] = {Value((((plain11_57380 && !truthy(town2_57366)) && !rail3_57457) ? (num(({ const Value t124928 = get(K_57360, NM(187), SITE(85264)); truthy(t124928) ? t124928 : Value(0.0); })) * num(rate_57378)) : 0.0)), Value(7.0), Value(function(w9157, "", 1, {Value(S03_57361), on13_57384, near13_57370, far7_57371, j_57357, area5_57367, rubble2_57456, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124927, uint32_t(3)); });
}
}
{
bool rail3_57524 = less(get(({ const Value t124929 = w_57359; ({ const Value t124930[] = {Value((S03_57361 + 25.0))}; invoke(t124929, NM(116), SITE(85265), t124930, uint32_t(1)); }); }), NM(505), SITE(85266)), Value(0.3), 1); Value own8_57525 = ({ const Value t124931[] = {get(w_57359, NM(78), SITE(85267)), region2_57365}; call(G.soilOf_254, undefined, t124931, uint32_t(2)); }); Value dusty2_57526 = ({ const Value t124932 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t124933[] = {Value(function(w9159, "", 2, {own8_57525, k0_57376}, 2))}; invoke(t124932, NM(16), SITE(85268), t124933, uint32_t(1)); }); });
if (truthy(({ const Value t124935 = ({ const Value t124934 = get(K_57360, NM(189), SITE(85269)); !truthy(t124934) ? t124934 : Value(plain11_57380); }); !truthy(t124935) ? t124935 : Value(!truthy(town2_57366)); }))) {
(void)({ const Value t124936[] = {Value((({ Value t124937 = get(K_57360, NM(189), SITE(85270)); (num(t124937) * (0.4 + (num(rate_57378) * 0.5))); }) * (rail3_57524 ? 0.4 : 1.0))), Value(8.0), Value(function(w9160, "", 1, {Value(S03_57361), on13_57384, near13_57370, far7_57371, j_57357, area5_57367, dusty2_57526, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124936, uint32_t(3)); });
}
}
(void)({ const Value t124938[] = {Value(({ double t124940 = (num(({ const Value t124939 = get(K_57360, NM(2195), SITE(85271)); truthy(t124939) ? t124939 : Value(0.0); })) * 0.7); (t124940 * (truthy(town2_57366) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9162, "", 1, {Value(S03_57361), someLane_57375, on13_57384, area5_57367, j_57357, Value(slabs2_57377), w_57359, free4_57369, N8_57362, out10_57358, self}, 2))}; call(throwN_57373, undefined, t124938, uint32_t(3)); });
(void)({ const Value t124941 = self; ({ const Value t124942[] = {j_57357, Value(S03_57361), K_57360, throwN_57373, on13_57384, line8_57368, someLane_57375}; invoke(t124941, NM(2862), SITE(85272), t124942, uint32_t(7)); }); });
(void)({ const Value t124943 = self; ({ const Value t124944[] = {N8_57362, Value(S03_57361), line8_57368, area5_57367}; invoke(t124943, NM(809), SITE(85273), t124944, uint32_t(4)); }); });
return out10_57358;
}
// bite 46565
Value w9167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57583 = c[0]; Value l_57584 = c[1]; Value d_57585 = c[2]; Value side7_57586 = c[3]; Value near13_57587 = c[4]; Value far7_57588 = c[5]; Value j_57589 = c[6]; Value u_57590 = c[7]; Value put6_57591 = c[8]; 
if (truthy(({ const bool t125276 = less(side7_57586, Value(0.0), 1); !t125276 ? Value(t125276) : ({ const Value t125274 = get(({ const Value t125272 = self; ({ const Value t125273[] = {Value(((num(j_57589) * G.CELL7_1338) + 1.0))}; invoke(t125272, NM(1361), SITE(85346), t125273, uint32_t(1)); }); }), NM(944), SITE(85347)); ({ const Value t125275[] = {Value(function(w9168, "", 1, {X_57583, l_57584}, 2))}; invoke(t125274, NM(55), SITE(85348), t125275, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_57592 = ({ const Value t125277[] = {Value(5.0), ({ const Value t125278[] = {Value((num(l_57584) / 0.5))}; call(G.round5_1343, undefined, t125278, uint32_t(1)); })}; call(G.max9_1345, undefined, t125277, uint32_t(2)); }); Value out10_57593 = Value(array()); Value back5_57594 = Value(array()); Value id_57595 = ({ const Value t125279[] = {Value((num(u_57590) * 9999.0))}; call(G.floor4_1342, undefined, t125279, uint32_t(1)); });
{ double i_57597 = 0.0;
for (; less(Value(i_57597), n3_57592, 2); (i_57597 = (i_57597 + 1.0))) {
{
Value s2_57598 = add(X_57583, Value(((num(l_57584) * i_57597) / num(n3_57592)))); Value e_57599 = (less(side7_57586, Value(0.0), 1) ? Value((num(({ const Value t125281[] = {s2_57598}; call(near13_57587, undefined, t125281, uint32_t(1)); })) - 0.02)) : add(({ const Value t125282[] = {s2_57598}; call(far7_57588, undefined, t125282, uint32_t(1)); }), Value(0.02))); double k_57600 = ({ double t125289 = (Jpow(num(({ const Value t125283[] = {Value(((M_PI * i_57597) / num(n3_57592)))}; call(G.sin8_1347, undefined, t125283, uint32_t(1)); })), 0.6) * num(d_57585)); (t125289 * ({ double t125288 = (0.5 + (0.35 * num(({ const Value t125284 = self; ({ const Value t125285[] = {Value(206.0), add(id_57595, j_57589), Value(i_57597)}; invoke(t125284, NM(182), SITE(85349), t125285, uint32_t(3)); }); })))); (t125288 + (0.6 * num(({ const Value t125286 = self; ({ const Value t125287[] = {Value(206.0), add(id_57595, j_57589), Value(double(i32(i_57597) >> (u32(2.0) & 31)))}; invoke(t125286, NM(182), SITE(85350), t125287, uint32_t(3)); }); })))); })); });
(void)({ const Value t125290 = out10_57593; ({ const Value t125291[] = {listed({s2_57598, e_57599})}; invoke(t125290, NM(2), SITE(85351), t125291, uint32_t(1)); }); });
if (truthy(({ const double t125292 = i_57597; !truthy(t125292) ? Value(t125292) : Value(less(Value(i_57597), n3_57592, 0)); }))) {
(void)({ const Value t125293 = back5_57594; ({ const Value t125294[] = {listed({s2_57598, add(e_57599, Value((num(side7_57586) * k_57600)))})}; invoke(t125293, NM(974), SITE(85352), t125294, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125295[] = {({ Arr* t125296 = array(2); spread(t125296, out10_57593); spread(t125296, back5_57594); Value{t125296}; })}; call(put6_57591, undefined, t125295, uint32_t(1)); });
return undefined;
}
// fall 47160
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58042 = c[0]; Value seed2_58043 = c[1]; Value ph_58044 = c[2]; 
Value r_58045 = ({ const Value t125948[] = {seed2_58043, Value(20.0)}; call(G.dice3_1382, undefined, t125948, uint32_t(2)); }); double d_58046 = ({ call(r_58045, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_58047 = (num(W8_58042) * num(((d_58046 > 0.0) ? ({ const Value t125949[] = {Value(0.5), Value(0.62)}; call(r_58045, undefined, t125949, uint32_t(2)); }) : ({ const Value t125950[] = {Value(0.38), Value(0.5)}; call(r_58045, undefined, t125950, uint32_t(2)); })))); double wide4_58048 = (num(W8_58042) * num(({ const Value t125951[] = {Value(0.16), Value(0.23)}; call(r_58045, undefined, t125951, uint32_t(2)); }))); Value top2_58049 = ({ const Value t125952[] = {Value(0.72), Value(0.84)}; call(r_58045, undefined, t125952, uint32_t(2)); }); Value long5_58050 = ({ const Value t125953[] = {Value(0.46), Value(0.62)}; call(r_58045, undefined, t125953, uint32_t(2)); }); Value slant_58051 = ({ const Value t125954[] = {Value(0.5), Value(0.95)}; call(r_58045, undefined, t125954, uint32_t(2)); }); Value s2_58052 = ({ const Value t125955[] = {Value(0.0), Value(9.0)}; call(r_58045, undefined, t125955, uint32_t(2)); });
return Value(function(w9226, "", 2, {s2_58052, ph_58044, top2_58049, long5_58050, Value(x02_58047), Value(d_58046), slant_58051, Value(wide4_58048)}, 2));
}
// mam 47233
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58165 = c[0]; Value ph_58166 = c[1]; Value r_58167 = c[2]; 
Value a2_58168 = ({ const Value t126078[] = {Value((-0.8)), Value(0.8)}; call(r_58167, undefined, t126078, uint32_t(2)); }); double ca_58169 = std::cos(num(a2_58168)); double sa_58170 = std::sin(num(a2_58168)); Value k_58171 = ({ const Value t126079[] = {Value(1.15), Value(1.6)}; call(r_58167, undefined, t126079, uint32_t(2)); }); Value s0_58172 = ({ const Value t126080[] = {s2_58165, Value(7.0)}; call(G.hash_224, undefined, t126080, uint32_t(2)); }); Value s1_58173 = ({ const Value t126081[] = {s2_58165, Value(8.0)}; call(G.hash_224, undefined, t126081, uint32_t(2)); });
return Value(function(w9240, "", 3, {s0_58172, s1_58173, ph_58166, Value(ca_58169), Value(sa_58170), k_58171, s2_58165}, 2));
}
// cs 47277
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58229 = c[0]; Value ph_58230 = c[1]; Value r_58231 = c[2]; 
Value a2_58232 = ({ const Value t126158[] = {Value((-0.7)), Value(0.7)}; call(r_58231, undefined, t126158, uint32_t(2)); }); double ca_58233 = std::cos(num(a2_58232)); double sa_58234 = std::sin(num(a2_58232)); Value s0_58235 = ({ const Value t126159[] = {s2_58229, Value(7.0)}; call(G.hash_224, undefined, t126159, uint32_t(2)); }); Value s1_58236 = ({ const Value t126160[] = {s2_58229, Value(8.0)}; call(G.hash_224, undefined, t126160, uint32_t(2)); });
return Value(function(w9246, "", 3, {s0_58235, Value(ca_58233), Value(sa_58234), s1_58236, ph_58230}, 2));
}
// film 48519
Value w9287(const Call& c) { (void)c;     Value i_58464 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_58464))));
}
// P14 49236
Value w9348(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58739 = c.fn->held_()[0]; const Value e_58740 = c.fn->held_()[1];  Value col_58750 = c[0]; 
return ({ const Value t127831 = self; ({ const Value t127832[] = {K_58739, get(e_58740, NM(108), SITE(87047)), col_58750}; invoke(t127831, NM(267), SITE(87048), t127832, uint32_t(3)); }); });
}
// function 50455
Value w9450(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59359 = c[0]; 
return element(get(R3_59301, NM(1385), SITE(88462)), i_59359);
}
// all6 50506
Value f9453(Value l_59431, Value c2_59390) { Globals& G = *now_; 
(void)({ const Value t129711 = c2_59390; invoke(t129711, NM(159), SITE(88529), nullptr, uint32_t(0)); });
for (Walk t129712(l_59431); t129712.next();) { const Value t129713 = listOf(t129712.now()); Value x_59432 = element(t129713, 0.0); Value y_59433 = element(t129713, 1.0); Value rx_59434 = element(t129713, 2.0); Value ry_59435 = element(t129713, 3.0); Value p_59436 = element(t129713, 4.0);
{
double u_59437 = (num(rx_59434) * 0.45); double d_59438 = (num(ry_59435) * 0.3);
(void)({ const Value t129714 = c2_59390; ({ const Value t129715[] = {add(x_59432, rx_59434), y_59433}; invoke(t129714, NM(166), SITE(88530), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = c2_59390; ({ const Value t129717[] = {x_59432, y_59433, rx_59434, ry_59435, Value((-num(p_59436))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129716, NM(160), SITE(88531), t129717, uint32_t(7)); }); });
(void)({ const Value t129718 = c2_59390; ({ const Value t129719[] = {Value((num(x_59432) - (u_59437 * 0.2))), add(y_59433, Value(d_59438))}; invoke(t129718, NM(166), SITE(88532), t129719, uint32_t(2)); }); });
(void)({ const Value t129720 = c2_59390; ({ const Value t129721[] = {Value((num(x_59432) - (num(rx_59434) * 0.75))), add(y_59433, Value(d_59438)), Value(u_59437), Value((num(ry_59435) * 0.62)), Value((-num(p_59436))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129720, NM(160), SITE(88533), t129721, uint32_t(7)); }); });
(void)({ const Value t129722 = c2_59390; ({ const Value t129723[] = {add(add(x_59432, Value((num(rx_59434) * 0.7))), Value(u_59437)), Value((num(y_59433) - d_59438))}; invoke(t129722, NM(166), SITE(88534), t129723, uint32_t(2)); }); });
(void)({ const Value t129724 = c2_59390; ({ const Value t129725[] = {add(x_59432, Value((num(rx_59434) * 0.7))), Value((num(y_59433) - d_59438)), Value(u_59437), Value((num(ry_59435) * 0.55)), Value((-num(p_59436))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129724, NM(160), SITE(88535), t129725, uint32_t(7)); }); });
}
}
return undefined;
}
// dot3 50929
Value f9477(Value x_59879, Value y_59880, double r_59881, Value c2_59841) { Globals& G = *now_; 
(void)({ const Value t130491 = c2_59841; ({ const Value t130492[] = {add(x_59879, Value(r_59881)), y_59880}; invoke(t130491, NM(166), SITE(89197), t130492, uint32_t(2)); }); });
(void)({ const Value t130493 = c2_59841; ({ const Value t130494[] = {x_59879, y_59880, Value(r_59881), Value(0.0), Value(G.TAU27_1477)}; invoke(t130493, NM(175), SITE(89198), t130494, uint32_t(5)); }); });
return undefined;
}
// function 51640
Value w9547(const Call& c) { (void)c;   const Value s2_60249 = c.fn->held_()[0];  Value p2_60253 = c[0]; 
Value q2_60254 = ({ const Value t131279 = get(s2_60249, NM(2571), SITE(89675)); !t131279.none() ? t131279 : Value(0.7); }); Value u_60255 = get(s2_60249, NM(122), SITE(89676));
(void)({ const Value t131280 = p2_60253; ({ const Value t131281[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7049), Value(0.0)}; invoke(t131280, NM(126), SITE(89677), t131281, uint32_t(6)); }); });
(void)({ const Value t131282 = p2_60253; ({ const Value t131283[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7050), Value(0.0)}; invoke(t131282, NM(126), SITE(89678), t131283, uint32_t(6)); }); });
(void)({ const Value t131284 = p2_60253; ({ const Value t131285[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7051), Value(0.0)}; invoke(t131284, NM(126), SITE(89679), t131285, uint32_t(6)); }); });
{ double n3_60260 = 0.0;
for (; (n3_60260 < 9.0); (n3_60260 = (n3_60260 + 1.0))) {
{
double X_60261 = ((0.05 + Jmod((Jmod(({ double t131287 = (n3_60260 * 0.06); (t131287 - (num(u_60255) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t131288 = p2_60253; ({ const Value t131289[] = {Value(X_60261), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_60260) & i32(1.0))) ? TX(1631) : TX(1628)), Value(0.0)}; invoke(t131288, NM(126), SITE(89680), t131289, uint32_t(6)); }); });
}
} }
(void)({ const Value t131290 = p2_60253; ({ const Value t131291[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7052), Value(0.006)}; invoke(t131290, NM(183), SITE(89681), t131291, uint32_t(3)); }); });
double a2_60256 = (0.16 + (0.03 * std::sin((num(u_60255) * 0.7)))); double b_60257 = (0.15 + (0.04 * std::sin(((num(u_60255) * 0.53) + 1.0))));
(void)({ const Value t131292 = p2_60253; ({ const Value t131293[] = {({ const Value t131294 = get(s2_60249, NM(96), SITE(89682)); !t131294.none() ? t131294 : Value(36.0); }), Value(b_60257), Value(0.2), Value(0.055), made(SHAPE(1567), {({ const Value t131295 = get(s2_60249, NM(2946), SITE(89683)); !t131295.none() ? t131295 : Value(0.0); }), Value(1.0), Value(((-num(u_60255)) * 30.0))})}; invoke(t131292, NM(930), SITE(89684), t131293, uint32_t(5)); }); });
(void)({ const Value t131296 = p2_60253; ({ const Value t131297[] = {({ const Value t131298 = get(s2_60249, NM(95), SITE(89685)); !t131298.none() ? t131298 : Value(0.0); }), Value(a2_60256), Value(0.125), Value(0.068), made(SHAPE(1567), {({ const Value t131299 = get(s2_60249, NM(2866), SITE(89686)); !t131299.none() ? t131299 : Value(0.0); }), Value(1.0), Value(((-num(u_60255)) * 30.0))})}; invoke(t131296, NM(930), SITE(89687), t131297, uint32_t(5)); }); });
if (truthy(get(s2_60249, NM(94), SITE(89688)))) {
{
(void)({ const Value t131300 = p2_60253; ({ const Value t131301[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7053), Value(0.0)}; invoke(t131300, NM(126), SITE(89689), t131301, uint32_t(6)); }); });
(void)({ const Value t131302 = p2_60253; ({ const Value t131303[] = {get(s2_60249, NM(94), SITE(89690)), Value(0.16), Value(0.355), Value(0.036), TX(1460)}; invoke(t131302, NM(122), SITE(89691), t131303, uint32_t(5)); }); });
}
}
double bad_60258 = (1.0 - num(q2_60254));
{ double n3_60262 = 0.0;
for (; (n3_60262 < (70.0 * bad_60258)); (n3_60262 = (n3_60262 + 1.0))) {
{
double r_60263 = Jmod(std::fabs((std::sin(({ double t131305 = (n3_60262 * 91.7); (t131305 + (std::floor((num(u_60255) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_60264 = Jmod(std::fabs((std::sin(({ double t131306 = (n3_60262 * 47.3); (t131306 + (std::floor((num(u_60255) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t131307 = p2_60253; ({ const Value t131308[] = {Value((0.05 + (r_60263 * 0.39))), Value((0.095 + (z_60264 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_60262) & i32(1.0))) ? TX(7054) : TX(7055)), Value(0.0)}; invoke(t131307, NM(126), SITE(89692), t131308, uint32_t(6)); }); });
}
} }
double y_60259 = (0.095 + (0.31 - Jmod((num(u_60255) * (0.05 + (0.2 * bad_60258))), 0.31)));
(void)({ const Value t131309 = p2_60253; ({ const Value t131310[] = {Value(0.05), Value(y_60259), Value(0.39), Value((0.02 + (0.03 * bad_60258))), TX(5404), Value(0.0)}; invoke(t131309, NM(126), SITE(89693), t131310, uint32_t(6)); }); });
if (less(get(p2_60253, NM(135), SITE(89694)), Value(55.0), 1)) {
{ double n3_60265 = 0.0;
for (; (n3_60265 < 15.0); (n3_60265 = (n3_60265 + 1.0))) {
(void)({ const Value t131312 = p2_60253; ({ const Value t131313[] = {Value(0.05), Value((0.1 + (n3_60265 * 0.0205))), Value(0.39), Value(0.006), TX(491), Value(0.0)}; invoke(t131312, NM(126), SITE(89695), t131313, uint32_t(6)); }); });
} }
}
return undefined;
}
// hump 52040
Value w9601(const Call& c) { (void)c;     Value p_60399 = c[0]; Value G16_60400 = c[1]; Value t131711 = c[2]; if (t131711.undef()) t131711 = Value(0.0); Value pitch_60401 = t131711; Value t131712 = c[3]; if (t131712.undef()) t131712 = Value(0.0); Value j_60402 = t131712; Value t131713 = c[4]; if (t131713.undef()) t131713 = Value(object()); Value o_60403 = t131713; 
if (truthy(get(o_60403, NM(276), SITE(89910)))) {
return undefined;
}
const Value t131714 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_60404 = element(t131714, 0.0); Value hy2_60405 = element(t131714, 1.0); double a2_60406 = (((num(({ const Value t131715 = get(o_60403, NM(1279), SITE(89911)); truthy(t131715) ? t131715 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t131716 = p_60399; ({ const Value t131717[] = {Value(0.0), get(G16_60400, NM(126), SITE(89912)), Value(function(w9604, "", 1, {G16_60400, p_60399, hx7_60404, hy2_60405, Value(a2_60406)}, 2)), pitch_60401}; invoke(t131716, NM(431), SITE(89913), t131717, uint32_t(4)); }); });
return undefined;
}
// packed 52258
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value p_60535 = c[0]; Value t131991 = c[1]; if (t131991.undef()) t131991 = Value(0.34); Value w_60536 = t131991; 
(void)({ const Value t131992 = p_60535; ({ const Value t131993[] = {Value(((-num(w_60536)) / 2.0)), Value(0.0), w_60536, Value((num(w_60536) * 0.72)), TX(7200), G.INK4_1558, Value(0.05)}; invoke(t131992, NM(126), SITE(90074), t131993, uint32_t(7)); }); });
(void)({ const Value t131994 = p_60535; ({ const Value t131995[] = {listed({listed({Value(((-num(w_60536)) / 2.0)), Value((num(w_60536) * 0.5))}), listed({Value((num(w_60536) / 2.0)), Value((num(w_60536) * 0.5))})}), TX(7224), Value(0.012)}; invoke(t131994, NM(183), SITE(90075), t131995, uint32_t(3)); }); });
for (Walk t131996(listed({Value((-0.28)), Value(0.28)})); t131996.next();) { Value a2_60537 = t131996.now();
(void)({ const Value t131997 = p_60535; ({ const Value t131998[] = {Value(((num(a2_60537) * num(w_60536)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_60536) * 0.72)), TX(7224), Value(0.0)}; invoke(t131997, NM(126), SITE(90076), t131998, uint32_t(6)); }); });
}
(void)({ const Value t131999 = p_60535; ({ const Value t132000[] = {Value(((-num(w_60536)) * 0.2)), Value((num(w_60536) * 0.16)), Value((num(w_60536) * 0.4)), Value((num(w_60536) * 0.2)), TX(4395), G.INK4_1558, Value(0.004)}; invoke(t131999, NM(126), SITE(90077), t132000, uint32_t(7)); }); });
(void)({ const Value t132001 = p_60535; ({ const Value t132002[] = {TX(7225), Value(0.0), Value((num(w_60536) * 0.2)), Value((num(w_60536) * 0.13)), TX(1628)}; invoke(t132001, NM(122), SITE(90078), t132002, uint32_t(5)); }); });
(void)({ const Value t132003 = p_60535; ({ const Value t132004[] = {glue({TX(1643), Value((num(w_60536) * 0.5)), TX(197), Value((num(w_60536) * 0.3)), TX(7226)}), Value(0.0), TX(1719), Value(0.012)}; invoke(t132003, NM(217), SITE(90079), t132004, uint32_t(4)); }); });
return undefined;
}
// clamp11 52896
Value w9671(const Call& c) { (void)c;     Value x_60704 = c[0]; Value t132332 = c[1]; if (t132332.undef()) t132332 = Value(0.0); Value a2_60705 = t132332; Value t132333 = c[2]; if (t132333.undef()) t132333 = Value(1.0); Value b_60706 = t132333; 
return (less(x_60704, a2_60705, 0) ? a2_60705 : (less(x_60704, b_60706, 1) ? b_60706 : x_60704));
}
// un 53469
Value w9681(const Call& c) { (void)c;     Value s2_60773 = c[0]; Value r_60774 = c[1]; 
Value b_60775 = ({ const Value t132411[] = {s2_60773}; call(global(NM(2953), SITE(90416)), undefined, t132411, uint32_t(1)); }); Value n3_60776 = lengthOf(r_60774, SITE(90417)); Value f3_60777 = ({ const Value t132412[] = {lengthOf(b_60775, SITE(90418))}; construct(global(NM(510), SITE(90419)), t132412, uint32_t(1)); });
{ double i_60778 = 0.0;
for (; ({ double t132414 = i_60778; less(Value(t132414), lengthOf(b_60775, SITE(90420)), 0); }); (i_60778 = (i_60778 + 1.0))) {
{
const Value t132415 = listOf(element(r_60774, Jmod(i_60778, num(n3_60776)))); Value lo_60779 = element(t132415, 0.0); Value hi_60780 = element(t132415, 1.0);
(void)({ double t132420 = i_60778; ({ const Value t132419 = add(lo_60779, Value((({ double t132418 = (num(hi_60780) - num(lo_60779)); (t132418 * num(({ const Value t132416 = b_60775; ({ const Value t132417[] = {Value(i_60778)}; invoke(t132416, NM(150), SITE(90421), t132417, uint32_t(1)); }); }))); }) / 255.0))); put(f3_60777, Value(t132420), t132419); t132419; }); });
}
} }
return f3_60777;
}
// function 53592
Value w9698(const Call& c) { (void)c;     Value r_60859 = c[0]; 
return element(r_60859, 0.0);
}
// landOf 54864
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value w_61311 = c[0]; 
Box* l_61312 = box(({ const Value t133447 = G.lands_1734; ({ const Value t133448[] = {w_61311}; invoke(t133447, NM(176), SITE(91027), t133448, uint32_t(1)); }); }));
if (!truthy(l_61312->v)) {
{
(void)({ const Value t133449 = G.lands_1734; ({ const Value t133450[] = {w_61311, (l_61312->v = ({ const Value t133451[] = {w_61311}; construct(G.Land_1709, t133451, uint32_t(1)); }))}; invoke(t133449, NM(179), SITE(91028), t133450, uint32_t(2)); }); });
(void)({ Value t133454 = l_61312->v; ({ const Value t133453 = ({ const Value t133452[] = {w_61311}; construct(G.Traffic_825, t133452, uint32_t(1)); }); set(t133454, NM(586), t133453, SITE(91029)); t133453; }); });
(void)({ Value t133460 = l_61312->v; ({ const Value t133459 = ({ Value t133458 = get(l_61312->v, NM(586), SITE(91031)); ({ const Value t133457 = ({ const Value t133456 = ({ const Value t133455[] = {w_61311, l_61312->v}; construct(G.Roadside_991, t133455, uint32_t(2)); }); set(w_61311, NM(289), t133456, SITE(91030)); t133456; }); set(t133458, NM(289), t133457, SITE(91032)); t133457; }); }); set(t133460, NM(84), t133459, SITE(91033)); t133459; }); });
(void)({ Value t133463 = l_61312->v; ({ const Value t133462 = ({ const Value t133461[] = {w_61311}; construct(G.Guests_1077, t133461, uint32_t(1)); }); set(t133463, NM(1399), t133462, SITE(91034)); t133462; }); });
(void)({ Value t133465 = get(l_61312->v, NM(1399), SITE(91036)); ({ const Value t133464 = get(l_61312->v, NM(586), SITE(91035)); set(t133465, NM(412), t133464, SITE(91037)); t133464; }); });
(void)({ Value t133467 = get(l_61312->v, NM(1399), SITE(91038)); ({ const Value t133466 = Value(function(w9788, "", 2, {Value(reinterpret_cast<uint64_t>(l_61312), 0)}, 2)); set(t133467, NM(787), t133466, SITE(91039)); t133466; }); });
(void)({ Value t133470 = l_61312->v; ({ const Value t133469 = ({ const Value t133468[] = {w_61311, get(l_61312->v, NM(1399), SITE(91040))}; construct(G.Life_1179, t133468, uint32_t(2)); }); set(t133470, NM(873), t133469, SITE(91041)); t133469; }); });
(void)({ Value t133473 = l_61312->v; ({ const Value t133472 = ({ const Value t133471[] = {w_61311}; construct(G.Air_1189, t133471, uint32_t(1)); }); set(t133473, NM(490), t133472, SITE(91042)); t133472; }); });
(void)({ const Value t133475 = ({ const Value t133474[] = {w_61311}; construct(G.Herds_1218, t133474, uint32_t(1)); }); set(w_61311, NM(1390), t133475, SITE(91043)); t133475; });
(void)({ Value t133477 = get(w_61311, NM(1390), SITE(91044)); ({ const Value t133476 = Value(function(w9789, "", 2, {Value(reinterpret_cast<uint64_t>(l_61312), 0)}, 2)); set(t133477, NM(341), t133476, SITE(91045)); t133476; }); });
(void)({ const Value t133478 = Value(function(w9790, "", 2, {w_61311}, 2)); set(w_61311, NM(2729), t133478, SITE(91046)); t133478; });
(void)({ Value t133480 = l_61312->v; ({ const Value t133479 = Value(array()); set(t133480, NM(1336), t133479, SITE(91047)); t133479; }); });
(void)({ Value t133482 = l_61312->v; ({ const Value t133481 = construct(global(NM(396), SITE(91048)), nullptr, uint32_t(0)); set(t133482, NM(1357), t133481, SITE(91049)); t133481; }); });
(void)({ Value t133484 = l_61312->v; ({ const Value t133483 = construct(G.Lamp_1674, nullptr, uint32_t(0)); set(t133484, NM(257), t133483, SITE(91050)); t133483; }); });
(void)({ Value t133486 = l_61312->v; ({ const Value t133485 = construct(G.Eye_1669, nullptr, uint32_t(0)); set(t133486, NM(805), t133485, SITE(91051)); t133485; }); });
Value a2_61313 = get(w_61311, NM(78), SITE(91052));
(void)({ Value t133489 = l_61312->v; ({ const Value t133488 = ({ Obj* t133487 = object(2); copyInto(t133487, G.LEAF_1706); copyInto(t133487, get(a2_61313, NM(851), SITE(91053))); Value{t133487}; }); set(t133489, NM(851), t133488, SITE(91054)); t133488; }); });
if (!truthy(get(a2_61313, NM(848), SITE(91055)))) {
(void)({ const Value t133491 = ({ Obj* t133490 = object(2); copyInto(t133490, G.STEM_1717); copyInto(t133490, get(a2_61313, NM(897), SITE(91056))); Value{t133490}; }); set(a2_61313, NM(897), t133491, SITE(91057)); t133491; });
}
(void)({ Value t133494 = l_61312->v; ({ const Value t133493 = ({ Obj* t133492 = object(2); copyInto(t133492, G.GOLD2_1707); copyInto(t133492, get(a2_61313, NM(896), SITE(91058))); Value{t133492}; }); set(t133494, NM(896), t133493, SITE(91059)); t133493; }); });
(void)({ Value t133497 = l_61312->v; ({ const Value t133496 = ({ Obj* t133495 = object(2); copyInto(t133495, G.MAT_1704); copyInto(t133495, get(a2_61313, NM(240), SITE(91060))); Value{t133495}; }); set(t133497, NM(240), t133496, SITE(91061)); t133496; }); });
if (truthy(get(a2_61313, NM(2971), SITE(91062)))) {
for (Keys t133498(get(a2_61313, NM(2971), SITE(91063))); t133498.next();) { Value k_61320 = t133498.now();
(void)({ const Value t133500 = G.SHAPES2_1729; const Value t133501 = k_61320; Value t133499 = element(t133500, t133501); if (!truthy(t133499)) { t133499 = ({ const Value t133502[] = {({ const Value t133503 = get(a2_61313, NM(2971), SITE(91064)); const Value t133504 = element(t133503, k_61320); ({ const Value t133505[] = {G.set2_1728, G.hash_224, G.SHAPES2_1729}; call(t133504, t133503, t133505, uint32_t(3)); }); })}; call(G.alike_1725, undefined, t133502, uint32_t(1)); }); put(t133500, t133501, t133499); } t133499; });
}
}
if (truthy(({ Value t133507; t133507 = ({ const Value t133508 = get(a2_61313, NM(1433), SITE(91065)); if (t133508.none()) goto L133506; get(t133508, NM(2971), SITE(91066)); }); L133506: t133507; }))) {
(void)({ const Value t133509[] = {get(get(a2_61313, NM(1433), SITE(91067)), NM(2971), SITE(91068))}; call(G.things3_833, undefined, t133509, uint32_t(1)); });
}
}
}
return l_61312->v;
}
// X 60367
Value f9905(double u_62094, Value i_62084, double d_62086) { 
return add(get(i_62084, NM(77), SITE(92382)), Value((d_62086 * (((30.0 * std::sin((u_62094 * 13.0))) * (1.0 - (0.3 * u_62094))) + (26.0 * u_62094)))));
}
// function 62002
Value w10078(const Call& c) { (void)c;      
return Value(0.0);
}
// post 63290
Value w10189(const Call& c) { (void)c;     Value K_63444 = c[0]; Value P14_63445 = c[1]; Value a2_63446 = c[2]; Value h4_63447 = c[3]; 
double w_63448 = Jmax((1.4 / num(get(P14_63445, NM(235), SITE(94401)))), 0.09);
(void)({ const Value t138937 = P14_63445; ({ const Value t138938[] = {Value((num(a2_63446) - (w_63448 / 2.0))), Value(0.0), Value(w_63448), h4_63447, ({ const Value t138939 = K_63444; ({ const Value t138940[] = {({ const Value t138941 = K_63444; ({ const Value t138942[] = {({ const Value t138943 = get(K_63444, NM(171), SITE(94402)); ({ const Value t138944[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t138943, NM(267), SITE(94403), t138944, uint32_t(1)); }); }), get(get(K_63444, NM(171), SITE(94404)), NM(78), SITE(94405)), Value(0.15)}; invoke(t138941, NM(234), SITE(94406), t138942, uint32_t(3)); }); })}; invoke(t138939, NM(233), SITE(94407), t138940, uint32_t(1)); }); })}; invoke(t138937, NM(82), SITE(94408), t138938, uint32_t(5)); }); });
return undefined;
}
// share 64211
Value w10285(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63912 = c.fn->held_()[0]; const Value K_63903 = c.fn->held_()[1];  Value X_63913 = c[0]; Value zz_63914 = c[1]; 
return Value(({ Value t139973 = ({ const Value t139969[] = {sd_63912, X_63913, zz_63914}; call(G.mesa2_1948, undefined, t139969, uint32_t(3)); }); (num(t139973) * num(({ const Value t139971 = ({ const Value t139970[] = {K_63903, TX(7255)}; call(G.share_1953, undefined, t139970, uint32_t(2)); }); ({ const Value t139972[] = {X_63913}; call(t139971, undefined, t139972, uint32_t(1)); }); }))); }));
}
// adobe 65914
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_64377 = c[0]; Value i_64378 = c[1]; Value T4_64379 = c[2]; 
Value P14_64380 = ({ const Value t140774[] = {K_64377, T4_64379, made(SHAPE(183), {Value((less(({ const Value t140775 = T4_64379; ({ const Value t140776[] = {Value(1.0)}; invoke(t140775, NM(126), SITE(95485), t140776, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140774, uint32_t(3)); }); Value q2_64381 = ({ Value t140777 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t140777, Jmod(num(get(i_64378, NM(106), SITE(95486))), 3.0)); });
for (Walk t140778(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t140778.next();) { const Value t140779 = listOf(t140778.now()); Value a2_64382 = element(t140779, 0.0); Value b_64383 = element(t140779, 1.0); Value w_64384 = element(t140779, 2.0); Value h4_64385 = element(t140779, 3.0);
{
(void)({ const Value t140780 = P14_64380; ({ const Value t140781[] = {listed({listed({Value((num(a2_64382) - 0.25)), Value((num(b_64383) - 0.3))}), listed({a2_64382, Value((num(add(b_64383, h4_64385)) - 0.3))}), listed({add(a2_64382, Value(0.5)), add(b_64383, h4_64385)}), listed({Value((num(add(a2_64382, w_64384)) - 0.5)), add(b_64383, h4_64385)}), listed({add(a2_64382, w_64384), Value((num(add(b_64383, h4_64385)) - 0.3))}), listed({add(add(a2_64382, w_64384), Value(0.25)), Value((num(b_64383) - 0.3))})}), q2_64381}; invoke(t140780, NM(245), SITE(95487), t140781, uint32_t(2)); }); });
(void)({ const Value t140782 = P14_64380; ({ const Value t140783[] = {({ const Value t140784 = global(NM(154), SITE(95488)); ({ const Value t140785[] = {made(SHAPE(11), {Value(Jround((num(w_64384) / 1.6)))}), Value(function(w10405, "", 2, {a2_64382, b_64383, h4_64385}, 2))}; invoke(t140784, NM(100), SITE(95489), t140785, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_64380, NM(235), SITE(95490))))))}; invoke(t140782, NM(246), SITE(95491), t140783, uint32_t(3)); }); });
}
}
(void)({ const Value t140786 = P14_64380; ({ const Value t140787[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t140786, NM(82), SITE(95492), t140787, uint32_t(5)); }); });
(void)({ const Value t140788 = P14_64380; ({ const Value t140789[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_64378, NM(106), SITE(95493)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140788, NM(254), SITE(95494), t140789, uint32_t(10)); }); });
(void)({ const Value t140790 = P14_64380; ({ const Value t140791[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_64378, NM(106), SITE(95495)), Value(1.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140790, NM(254), SITE(95496), t140791, uint32_t(10)); }); });
(void)({ const Value t140792 = P14_64380; ({ const Value t140793[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_64378, NM(106), SITE(95497)), Value(2.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140792, NM(254), SITE(95498), t140793, uint32_t(10)); }); });
(void)({ const Value t140794 = P14_64380; ({ const Value t140795[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_64378, NM(106), SITE(95499)), Value(3.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140794, NM(254), SITE(95500), t140795, uint32_t(10)); }); });
(void)({ const Value t140796 = P14_64380; ({ const Value t140797[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t140796, NM(246), SITE(95501), t140797, uint32_t(3)); }); });
(void)({ const Value t140798 = P14_64380; ({ const Value t140799[] = {({ Arr* t140800 = array(3); t140800->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t140800->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t140800, ({ const Value t140801 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t140802[] = {Value(function(w10406, "", 1, {}, 2))}; invoke(t140801, NM(16), SITE(95502), t140802, uint32_t(1)); }); })); Value{t140800}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t140798, NM(246), SITE(95503), t140799, uint32_t(3)); }); });
(void)({ const Value t140803 = P14_64380; ({ const Value t140804[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_64381}; invoke(t140803, NM(245), SITE(95504), t140804, uint32_t(2)); }); });
(void)({ const Value t140805 = P14_64380; ({ const Value t140806[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t140805, NM(231), SITE(95505), t140806, uint32_t(5)); }); });
{ double e_64389 = 0.0;
for (; (e_64389 < 6.0); (e_64389 = (e_64389 + 1.0))) {
(void)({ const Value t140808 = P14_64380; ({ const Value t140809[] = {Value(0.7), Value((2.2 - (e_64389 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t140808, NM(231), SITE(95506), t140809, uint32_t(5)); }); });
} }
(void)({ const Value t140810[] = {K_64377, i_64378, Value((num(get(i_64378, NM(108), SITE(95507))) - 1.0)), listed({listed({Value((-20.0)), TX(1284), ({ Value t140811 = G.PAINT_2049; element(t140811, Jmod(num(get(i_64378, NM(106), SITE(95508))), 7.0)); })})})}; call(G.cars2_2046, undefined, t140810, uint32_t(4)); });
(void)({ const Value t140812[] = {K_64377, i_64378, Value((num(get(i_64378, NM(108), SITE(95509))) - 1.0)), listed({listed({Value((num(get(P14_64380, NM(114), SITE(95510))) * 21.0)), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2045, undefined, t140812, uint32_t(4)); });
return undefined;
}
// hangars 66712
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64835 = c[0]; Value i_64836 = c[1]; Value T4_64837 = c[2]; 
Value P14_64838 = ({ const Value t142164[] = {K_64835, T4_64837, made(SHAPE(1274), {({ const Value t142165 = K_64835; ({ const Value t142166[] = {Value(0.9), get(T4_64837, NM(235), SITE(96367))}; invoke(t142165, NM(30), SITE(96368), t142166, uint32_t(2)); }); }), Value((less(({ const Value t142167 = T4_64837; ({ const Value t142168[] = {Value(1.0)}; invoke(t142167, NM(126), SITE(96369), t142168, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142164, uint32_t(3)); });
{ double e_64839 = 0.0;
for (; (e_64839 < 3.0); (e_64839 = (e_64839 + 1.0))) {
{
double a2_64840 = ((-78.0) + (e_64839 * 50.0)); Value q2_64841 = ({ Value t142170 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t142170, e_64839); }); Value l_64842 = listed({listed({Value(a2_64840), Value((-3.0))}), listed({Value(a2_64840), Value(7.0)})});
{ double k_64843 = 0.0;
for (; (k_64843 <= 10.0); (k_64843 = (k_64843 + 1.0))) {
(void)({ const Value t142172 = l_64842; ({ const Value t142173[] = {listed({Value((a2_64840 + ((44.0 * k_64843) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_64843) / 10.0)))))})}; invoke(t142172, NM(2), SITE(96370), t142173, uint32_t(1)); }); });
} }
(void)({ const Value t142174 = l_64842; ({ const Value t142175[] = {listed({Value((a2_64840 + 44.0)), Value((-3.0))})}; invoke(t142174, NM(2), SITE(96371), t142175, uint32_t(1)); }); });
(void)({ const Value t142176 = P14_64838; ({ const Value t142177[] = {l_64842, q2_64841}; invoke(t142176, NM(245), SITE(96372), t142177, uint32_t(2)); }); });
(void)({ const Value t142178 = P14_64838; ({ const Value t142179[] = {Value((a2_64840 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t142180 = e_64839; (t142180 == Jmod(num(get(i_64836, NM(106), SITE(96373))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t142178, NM(82), SITE(96374), t142179, uint32_t(5)); }); });
if (({ double t142181 = e_64839; !(t142181 == Jmod(num(get(i_64836, NM(106), SITE(96375))), 3.0)); })) {
(void)({ const Value t142182 = P14_64838; ({ const Value t142183[] = {({ const Value t142184 = global(NM(154), SITE(96376)); ({ const Value t142185[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10474, "", 2, {Value(a2_64840)}, 2))}; invoke(t142184, NM(100), SITE(96377), t142185, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t142182, NM(246), SITE(96378), t142183, uint32_t(3)); }); });
} else {
{
(void)({ const Value t142186[] = {P14_64838, Value((a2_64840 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2054, undefined, t142186, uint32_t(4)); });
(void)({ const Value t142187 = P14_64838; ({ const Value t142188[] = {Value((a2_64840 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t142187, NM(259), SITE(96379), t142188, uint32_t(5)); }); });
}
}
(void)({ const Value t142189 = P14_64838; ({ const Value t142190[] = {({ Value t142191 = listed({TX(4600), TX(5611), TX(6401)}); element(t142191, e_64839); }), Value((a2_64840 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t142189, NM(37), SITE(96380), t142190, uint32_t(5)); }); });
(void)({ const Value t142192 = P14_64838; ({ const Value t142193[] = {Value((a2_64840 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t142192, NM(257), SITE(96381), t142193, uint32_t(4)); }); });
}
} }
(void)({ const Value t142194 = P14_64838; ({ const Value t142195[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t142194, NM(82), SITE(96382), t142195, uint32_t(5)); }); });
(void)({ const Value t142196 = P14_64838; ({ const Value t142197[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_64836, NM(106), SITE(96383))}; invoke(t142196, NM(254), SITE(96384), t142197, uint32_t(9)); }); });
return undefined;
}
// function 67109
Value w10514(const Call& c) { (void)c;   const double a2_65088 = num(c.fn->held_()[0]);  Value __65089 = c[0]; Value e_65090 = c[1]; 
return listed({listed({Value((a2_65088 + (num(e_65090) * 4.86))), Value(0.0)}), listed({Value((a2_65088 + (num(e_65090) * 4.86))), Value(4.4)})});
}
// stargazers 67344
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65274 = c[0]; Value q2_65275 = c[1]; Value T4_65276 = c[2]; 
Value P14_65277 = f126(K_65274, T4_65276, undefined);
if ((less(get(get(K_65274, NM(120), SITE(97083)), NM(103), SITE(97084)), Value(0.1), 1) || less(get(get(K_65274, NM(171), SITE(97085)), NM(352), SITE(97086)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t143307(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t143307.next();) { const Value t143308 = listOf(t143307.now()); Value a2_65278 = element(t143308, 0.0); Value d_65279 = element(t143308, 1.0);
{
(void)({ const Value t143309 = P14_65277; ({ const Value t143310[] = {listed({listed({listed({Value((num(a2_65278) - 0.5)), Value(0.0)}), listed({a2_65278, Value(1.1)}), listed({add(a2_65278, Value(0.5)), Value(0.0)})}), listed({listed({a2_65278, Value(1.1)}), listed({a2_65278, Value(0.1)})})}), get(P14_65277, NM(239), SITE(97087)), Value(1.0)}; invoke(t143309, NM(246), SITE(97088), t143310, uint32_t(3)); }); });
(void)({ const Value t143311 = P14_65277; ({ const Value t143312[] = {Value((num(a2_65278) - (0.5 * num(d_65279)))), Value(0.95), add(a2_65278, Value((0.7 * num(d_65279)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t143311, NM(247), SITE(97089), t143312, uint32_t(6)); }); });
(void)({ const Value t143313[] = {K_65274, q2_65275, Value((num(a2_65278) - (1.1 * num(d_65279)))), made(SHAPE(1656), {d_65279, TX(625), Value(3.0)}), Value((less(a2_65278, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2065, undefined, t143313, uint32_t(5)); });
}
}
(void)({ const Value t143314 = P14_65277; ({ const Value t143315[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t143314, NM(257), SITE(97090), t143315, uint32_t(5)); }); });
(void)({ const Value t143316[] = {K_65274, q2_65275, Value(0.4), made(SHAPE(1641), {TX(866), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2065, undefined, t143316, uint32_t(5)); });
(void)({ const Value t143317[] = {K_65274, q2_65275, Value(7.6), TX(2058), Value(4.8), ({ Value t143318 = G.PAINT2_2069; element(t143318, Jmod(std::fabs(num(get(q2_65275, NM(110), SITE(97091)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143317, uint32_t(7)); });
return undefined;
}
// skaters 67680
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65474 = c[0]; Value q2_65475 = c[1]; Value T4_65476 = c[2]; 
Value P14_65477 = f126(K_65474, T4_65476, undefined);
for (Walk t143768(listed({Value((-1.0)), Value(1.0)})); t143768.next();) { Value d_65479 = t143768.now();
(void)({ const Value t143769 = P14_65477; ({ const Value t143770[] = {({ const Value t143771 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t143772[] = {Value(function(w10586, "", 1, {d_65479}, 2))}; invoke(t143771, NM(16), SITE(97378), t143772, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t143769, NM(245), SITE(97379), t143770, uint32_t(2)); }); });
}
Value g_65478 = ({ const Value t143773[] = {K_65474, Value(2.1), Value(2.4), ({ const Value t143774 = T4_65476; ({ const Value t143775[] = {Value(1.0)}; invoke(t143774, NM(126), SITE(97380), t143775, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t143773, uint32_t(4)); });
(void)({ const Value t143776 = P14_65477; ({ const Value t143777[] = {listed({listed({listed({Value((num(get(g_65478, NM(7), SITE(97381))) - 0.4)), Value(0.14)}), listed({add(get(g_65478, NM(7), SITE(97382)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_65476, NM(235), SITE(97383))))))}; invoke(t143776, NM(246), SITE(97384), t143777, uint32_t(3)); }); });
for (Walk t143778(listed({Value((-0.24)), Value(0.24)})); t143778.next();) { Value a2_65482 = t143778.now();
(void)({ const Value t143779 = P14_65477; ({ const Value t143780[] = {add(get(g_65478, NM(7), SITE(97385)), a2_65482), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t143779, NM(231), SITE(97386), t143780, uint32_t(5)); }); });
}
(void)({ const Value t143781[] = {K_65474, get(q2_65475, NM(108), SITE(97387)), ({ const Value t143782 = P14_65477; ({ const Value t143783[] = {get(g_65478, NM(7), SITE(97388))}; invoke(t143782, NM(83), SITE(97389), t143783, uint32_t(1)); }); }), ({ const Value t143784 = P14_65477; ({ const Value t143785[] = {Value(0.15)}; invoke(t143784, NM(241), SITE(97390), t143785, uint32_t(1)); }); }), get(q2_65475, NM(110), SITE(97391)), made(SHAPE(1677), {({ const Value t143786 = get(g_65478, NM(114), SITE(97392)); truthy(t143786) ? t143786 : Value(1.0); }), Value(0.88), Value(4.0), TX(2327), TX(1004)})}; call(G.manAt_2066, undefined, t143781, uint32_t(6)); });
(void)({ const Value t143787[] = {K_65474, q2_65475, Value(5.6), made(SHAPE(1678), {Value((-1.0)), Value(0.85), TX(866)}), Value(1.0)}; call(G.one4_2065, undefined, t143787, uint32_t(5)); });
(void)({ const Value t143788[] = {K_65474, q2_65475, Value((-5.4)), made(SHAPE(1672), {Value(1.0), Value(0.86), TX(623)}), Value(2.0)}; call(G.one4_2065, undefined, t143788, uint32_t(5)); });
return undefined;
}
// lakeanglers 67781
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_65534 = c[0]; Value q2_65535 = c[1]; Value T4_65536 = c[2]; 
if (!truthy(({ const Value t143948[] = {K_65534, q2_65535}; call(G.byWater_2060, undefined, t143948, uint32_t(2)); }))) {
return undefined;
}
Value P14_65537 = f126(K_65534, T4_65536, undefined); double n3_65538 = (2.0 + double(i32((num(({ const Value t143949 = T4_65536; ({ const Value t143950[] = {Value(1.0)}; invoke(t143949, NM(126), SITE(97473), t143950, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_65539 = 0.0;
for (; (e_65539 < n3_65538); (e_65539 = (e_65539 + 1.0))) {
{
double a2_65540 = (((e_65539 - (n3_65538 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_65539) & i32(1.0)))) {
(void)({ const Value t143952[] = {K_65534, add(get(q2_65535, NM(77), SITE(97474)), Value(a2_65540)), get(q2_65535, NM(108), SITE(97475)), Value(1.0), ({ Value t143953 = get(q2_65535, NM(110), SITE(97476)); add(t143953, Value(e_65539)); })}; call(G.chair_2059, undefined, t143952, uint32_t(5)); });
}
double y12_65541 = (truthy(double(i32(e_65539) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t143954[] = {K_65534, q2_65535, Value(a2_65540), ({ Obj* t143955 = object(5); t143955->put(NM(113), (truthy(double(i32(e_65539) & i32(1.0))) ? TX(2201) : TX(61))); t143955->put(NM(114), Value(1.0)); t143955->put(NM(143), Value(2.0)); t143955->put(NM(144), TX(7358)); copyInto(t143955, (truthy(double(i32(e_65539) & i32(1.0))) ? Value(object()) : made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t143955}; }), Value(e_65539)}; call(G.doer_2067, undefined, t143954, uint32_t(5)); });
Value at14_65542 = ({ const Value t143956[] = {K_65534, add(add(get(q2_65535, NM(77), SITE(97477)), Value(a2_65540)), Value(2.6)), T4_65536, P14_65537}; call(G.shore3_2061, undefined, t143956, uint32_t(4)); });
if (!truthy(at14_65542)) {
continue;
}
(void)({ const Value t143957 = P14_65537; ({ const Value t143958[] = {listed({listed({listed({Value((a2_65540 + 0.3)), Value(y12_65541)}), listed({Value((a2_65540 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t143959 = get(K_65534, NM(123), SITE(97478)); add(t143959, Value(e_65539)); }))))))})}), listed({listed({Value((a2_65540 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t143960 = get(K_65534, NM(123), SITE(97479)); add(t143960, Value(e_65539)); }))))))}), at14_65542})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t143957, NM(246), SITE(97480), t143958, uint32_t(3)); }); });
}
} }
(void)({ const Value t143961 = P14_65537; ({ const Value t143962[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t143961, NM(82), SITE(97481), t143962, uint32_t(5)); }); });
return undefined;
}
// function 68682
Value w10691(const Call& c) { (void)c;     Value u_66106 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_66106)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_66106))))))});
}
// function 68743
Value w10704(const Call& c) { (void)c;   const double W8_66148 = num(c.fn->held_()[0]); const double u_66162 = num(c.fn->held_()[1]); const double vx_66150 = num(c.fn->held_()[2]); const double vy_66151 = num(c.fn->held_()[3]);  Value v_66163 = c[0]; 
double a2_66164 = (M_PI * (1.0 - num(v_66163)));
return f10701((std::cos(a2_66164) * W8_66148), (15.0 + (std::sin(a2_66164) * 12.0)), Value(u_66162), vx_66150, vy_66151);
}
// species 69388
Value w10742(const Call& c) { (void)c;     Value r_66406 = c[0]; 
return (less(r_66406, Value(0.8), 0) ? listed({TX(1829), Value(0.5), Value(1.3)}) : (less(r_66406, Value(0.94), 0) ? listed({TX(1810), Value(0.6), Value(1.6)}) : listed({TX(7717), Value(2.4), Value(5.0)})));
}
// people 70143
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66717 = c[0]; Value a2_66718 = c[1]; Value b_66719 = c[2]; Value y_66720 = c[3]; 
double n3_66721 = Jmax(3.0, Jround(((num(b_66719) - num(a2_66718)) / 0.42)));
{ double i_66722 = 0.0;
for (; (i_66722 < n3_66721); (i_66722 = (i_66722 + 1.0))) {
{
Value x_66723 = ({ Value t146581 = add(a2_66718, Value(0.2)); add(t146581, Value((({ double t146580 = ((num(b_66719) - num(a2_66718)) - 0.4); (t146580 * i_66722); }) / (n3_66721 - 1.0)))); }); Value h4_66724 = ({ Value t146583 = add(y_66720, Value(0.42)); add(t146583, Value((0.09 * num(({ const Value t146582[] = {Value(i_66722), Value(77.0)}; call(G.hash_224, undefined, t146582, uint32_t(2)); }))))); });
(void)({ const Value t146584 = c2_66717; ({ const Value t146585[] = {Value((num(x_66723) - 0.17)), y_66720}; invoke(t146584, NM(166), SITE(98960), t146585, uint32_t(2)); }); });
(void)({ const Value t146586 = c2_66717; ({ const Value t146587[] = {Value((num(x_66723) - 0.16)), Value((num(h4_66724) - 0.06))}; invoke(t146586, NM(165), SITE(98961), t146587, uint32_t(2)); }); });
(void)({ const Value t146588 = c2_66717; ({ const Value t146589[] = {Value((num(x_66723) - 0.14)), h4_66724, x_66723, h4_66724}; invoke(t146588, NM(212), SITE(98962), t146589, uint32_t(4)); }); });
(void)({ const Value t146590 = c2_66717; ({ const Value t146591[] = {add(x_66723, Value(0.15)), h4_66724, add(x_66723, Value(0.17)), Value((num(h4_66724) - 0.06))}; invoke(t146590, NM(212), SITE(98963), t146591, uint32_t(4)); }); });
(void)({ const Value t146592 = c2_66717; ({ const Value t146593[] = {add(x_66723, Value(0.18)), y_66720}; invoke(t146592, NM(165), SITE(98964), t146593, uint32_t(2)); }); });
(void)({ const Value t146594 = c2_66717; invoke(t146594, NM(164), SITE(98965), nullptr, uint32_t(0)); });
(void)({ const Value t146595 = c2_66717; ({ const Value t146596[] = {add(x_66723, Value(0.11)), add(h4_66724, Value(0.14))}; invoke(t146595, NM(166), SITE(98966), t146596, uint32_t(2)); }); });
(void)({ const Value t146597 = c2_66717; ({ const Value t146598[] = {x_66723, add(h4_66724, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU37_2145)}; invoke(t146597, NM(175), SITE(98967), t146598, uint32_t(5)); }); });
}
} }
return Value(true);
}
// camp 70720
Value w10923(const Call& c) { (void)c;     Value K_67176 = c[0]; Value q2_67177 = c[1]; Value T4_67178 = c[2]; 
(void)({ Value t147744 = get(q2_67177, NM(77), SITE(99675)); Value t147745 = get(q2_67177, NM(108), SITE(99676)); f2618(K_67176, t147744, t147745, get(q2_67177, NM(110), SITE(99677)), T4_67178); });
return undefined;
}
// baobab 70935
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_67323 = c[0]; Value i_67324 = c[1]; Value T4_67325 = c[2]; 
if (!truthy(({ const Value t148056[] = {K_67323, i_67324, Value((-14.0)), Value(14.0)}; call(G.wide2_2179, undefined, t148056, uint32_t(4)); }))) {
return undefined;
}
Value P14_67326 = ({ const Value t148057[] = {K_67323, i_67324, T4_67325}; call(G.at5_2178, undefined, t148057, uint32_t(3)); }); double h4_67327 = (11.0 + (4.0 * num(({ const Value t148058 = T4_67325; ({ const Value t148059[] = {Value(1.0)}; invoke(t148058, NM(126), SITE(99884), t148059, uint32_t(1)); }); })))); double w_67328 = (2.1 + (0.8 * num(({ const Value t148060 = T4_67325; ({ const Value t148061[] = {Value(2.0)}; invoke(t148060, NM(126), SITE(99885), t148061, uint32_t(1)); }); })))); Value bark2_67329 = ({ const Value t148062 = T4_67325; ({ const Value t148063[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t148062, NM(240), SITE(99886), t148063, uint32_t(1)); }); }); Value ends4_67331 = Value(array());
(void)({ Value t148065; t148065 = ({ const Value t148066 = T4_67325; const Value t148067 = get(t148066, NM(315), SITE(99887)); if (t148067.none()) goto L148064; ({ const Value t148068[] = {({ const Value t148069 = P14_67326; ({ const Value t148070[] = {Value(0.0)}; invoke(t148069, NM(83), SITE(99888), t148070, uint32_t(1)); }); }), ({ const Value t148071 = P14_67326; ({ const Value t148072[] = {Value(0.0)}; invoke(t148071, NM(241), SITE(99889), t148072, uint32_t(1)); }); }), Value(4.0)}; call(t148067, t148066, t148068, uint32_t(3)); }); }); L148064: t148065; });
for (Walk t148073(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t148073.next();) { Value a2_67342 = t148073.now();
(void)f10949(((num(a2_67342) * w_67328) * 0.62), (h4_67327 * 0.56), a2_67342, ((h4_67327 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_67342))))), 0.62, 2.0, P14_67326, bark2_67329, T4_67325, ends4_67331);
}
(void)({ const Value t148074 = P14_67326; ({ const Value t148075[] = {listed({listed({Value(((-w_67328) * 1.3)), Value(0.0)}), listed({Value((-w_67328)), Value((h4_67327 * 0.06))}), listed({Value(((-w_67328) * 0.92)), Value((h4_67327 * 0.2))}), listed({Value(((-w_67328) * 0.98)), Value((h4_67327 * 0.36))}), listed({Value(((-w_67328) * 0.8)), Value((h4_67327 * 0.5))}), listed({Value(((-w_67328) * 0.5)), Value((h4_67327 * 0.6))}), listed({Value(((-w_67328) * 0.16)), Value((h4_67327 * 0.57))}), listed({Value((w_67328 * 0.2)), Value((h4_67327 * 0.61))}), listed({Value((w_67328 * 0.58)), Value((h4_67327 * 0.57))}), listed({Value((w_67328 * 0.84)), Value((h4_67327 * 0.48))}), listed({Value((w_67328 * 1.02)), Value((h4_67327 * 0.33))}), listed({Value((w_67328 * 0.94)), Value((h4_67327 * 0.16))}), listed({Value((w_67328 * 1.04)), Value((h4_67327 * 0.05))}), listed({Value((w_67328 * 1.36)), Value(0.0)})}), bark2_67329}; invoke(t148074, NM(245), SITE(99890), t148075, uint32_t(2)); }); });
(void)({ const Value t148076 = P14_67326; ({ const Value t148077[] = {listed({listed({Value((w_67328 * 0.3)), Value(0.0)}), listed({Value((w_67328 * 0.42)), Value((h4_67327 * 0.3))}), listed({Value((w_67328 * 0.34)), Value((h4_67327 * 0.59))}), listed({Value((w_67328 * 0.58)), Value((h4_67327 * 0.57))}), listed({Value((w_67328 * 0.84)), Value((h4_67327 * 0.48))}), listed({Value((w_67328 * 1.02)), Value((h4_67327 * 0.33))}), listed({Value((w_67328 * 0.94)), Value((h4_67327 * 0.16))}), listed({Value((w_67328 * 1.04)), Value((h4_67327 * 0.05))}), listed({Value((w_67328 * 1.36)), Value(0.0)})}), ({ const Value t148078 = K_67323; ({ const Value t148079[] = {G.BLACK9_2148, Value(0.14)}; invoke(t148078, NM(233), SITE(99891), t148079, uint32_t(2)); }); }), Value(false)}; invoke(t148076, NM(245), SITE(99892), t148077, uint32_t(3)); }); });
if (less(get(P14_67326, NM(235), SITE(99893)), Value(3.0), 1)) {
(void)({ const Value t148080 = P14_67326; ({ const Value t148081[] = {({ const Value t148082 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t148083[] = {Value(function(w10950, "", 1, {Value(w_67328), Value(h4_67327)}, 2))}; invoke(t148082, NM(16), SITE(99894), t148083, uint32_t(1)); }); }), ({ const Value t148084 = K_67323; ({ const Value t148085[] = {G.BLACK9_2148, Value(0.2)}; invoke(t148084, NM(233), SITE(99895), t148085, uint32_t(2)); }); }), Value(0.8)}; invoke(t148080, NM(246), SITE(99896), t148081, uint32_t(3)); }); });
}
Value g_67332 = ({ const Value t148086[] = {K_67323}; call(G.green_2188, undefined, t148086, uint32_t(1)); });
if (less(g_67332, Value(0.15), 1)) {
{
for (Walk t148087(ends4_67331); t148087.next();) { const Value t148088 = listOf(t148087.now()); Value a2_67344 = element(t148088, 0.0); Value b_67345 = element(t148088, 1.0);
if (less(b_67345, Value((h4_67327 * 0.74)), 1)) {
{
(void)({ const Value t148089 = P14_67326; ({ const Value t148090[] = {listed({listed({Value((num(a2_67344) - 1.1)), b_67345}), listed({Value((num(a2_67344) - 0.7)), add(b_67345, Value(0.7))}), listed({a2_67344, add(b_67345, Value(0.9))}), listed({add(a2_67344, Value(0.8)), add(b_67345, Value(0.6))}), listed({add(a2_67344, Value(1.1)), b_67345}), listed({a2_67344, Value((num(b_67345) - 0.3))})}), ({ const Value t148091 = T4_67325; ({ const Value t148092[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_67332)))}; invoke(t148091, NM(240), SITE(99897), t148092, uint32_t(2)); }); }), Value(false)}; invoke(t148089, NM(245), SITE(99898), t148090, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t148093 = K_67323; ({ const Value t148094[] = {Value((num(get(i_67324, NM(77), SITE(99899))) - 3.4)), Value((num(get(i_67324, NM(108), SITE(99900))) - 1.0)), ({ Obj* t148095 = object(3); copyInto(t148095, ({ const Value t148096 = K_67323; ({ const Value t148097[] = {Value(Jmod(num(get(i_67324, NM(106), SITE(99901))), 97.0))}; invoke(t148096, NM(353), SITE(99902), t148097, uint32_t(1)); }); })); t148095->put(NM(113), TX(866)); t148095->put(NM(538), TX(1976)); Value{t148095}; })}; invoke(t148093, NM(125), SITE(99903), t148094, uint32_t(3)); }); });
(void)({ const Value t148098 = K_67323; ({ const Value t148099[] = {Value((num(get(i_67324, NM(77), SITE(99904))) - 4.6)), Value((num(get(i_67324, NM(108), SITE(99905))) - 1.0)), ({ Obj* t148100 = object(4); copyInto(t148100, ({ const Value t148101 = K_67323; ({ const Value t148102[] = {Value(Jmod(num(get(i_67324, NM(106), SITE(99906))), 91.0))}; invoke(t148101, NM(353), SITE(99907), t148102, uint32_t(1)); }); })); t148100->put(NM(113), TX(866)); t148100->put(NM(538), TX(1976)); t148100->put(NM(114), Value(1.0)); Value{t148100}; })}; invoke(t148098, NM(125), SITE(99908), t148099, uint32_t(3)); }); });
return undefined;
}
// function 71058
Value w10967(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67406 = c.fn->held_()[0]; Box* e_67409 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67412 = c[0]; 
return ({ const Value t148360[] = {({ Value t148361 = get(i_67406, NM(106), SITE(100088)); add(t148361, Value((num(e_67409->v) * 11.0))); }), n3_67412}; call(G.hash_224, undefined, t148360, uint32_t(2)); });
}
// market 71270
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value K_67539 = c[0]; Value i_67540 = c[1]; Value T4_67541 = c[2]; 
if (!truthy(({ const Value t148827[] = {K_67539, i_67540, Value((-26.0)), Value(26.0)}; call(G.wide2_2179, undefined, t148827, uint32_t(4)); }))) {
return undefined;
}
Value wood4_67542 = ({ const Value t148828 = T4_67541; ({ const Value t148829[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t148828, NM(240), SITE(100448), t148829, uint32_t(1)); }); }); Value on13_67543 = ({ const Value t148830[] = {K_67539, get(i_67540, NM(106), SITE(100449)), Value((-2.0))}; call(G.day10_2141, undefined, t148830, uint32_t(3)); }); Value nite_67544 = ({ const Value t148831[] = {K_67539, get(i_67540, NM(106), SITE(100450))}; call(G.lamp4_2142, undefined, t148831, uint32_t(2)); });
for (Walk t148832(listed({Value((-23.0)), Value(24.0)})); t148832.next();) { Value a2_67545 = t148832.now();
(void)({ Value t148833 = add(get(i_67540, NM(77), SITE(100451)), a2_67545); Value t148834 = add(get(i_67540, NM(108), SITE(100452)), Value(1.0)); Value t148835 = add(get(i_67540, NM(106), SITE(100453)), a2_67545); f2606(K_67539, TX(1979), t148833, t148834, Value(8.0), t148835, get(T4_67541, NM(240), SITE(100454)), undefined, undefined); });
}
{ Box* e_67546 = box(Value(0.0));
for (bool t148836 = false;; t148836 = true) { if (t148836) { e_67546 = box(e_67546->v); (e_67546->v = Value((num(e_67546->v) + 1.0)));
 } if (!less(e_67546->v, Value(7.0), 0)) break;
{
Value P14_67547 = ({ const Value t148837[] = {K_67539, i_67540, T4_67541, Value(((-18.0) + (num(e_67546->v) * 5.6)))}; call(G.at5_2178, undefined, t148837, uint32_t(4)); }); double h4_67548 = (2.0 + (0.5 * num(({ const Value t148838 = T4_67541; ({ const Value t148839[] = {e_67546->v}; invoke(t148838, NM(126), SITE(100455), t148839, uint32_t(1)); }); })))); Value cl_67549 = ({ Value t148841 = G.STRONG_2149; element(t148841, Jmod(num(({ Value t148840 = get(i_67540, NM(106), SITE(100456)); add(t148840, Value((num(e_67546->v) * 4.0))); })), 9.0)); });
(void)({ const Value t148842 = P14_67547; ({ const Value t148843[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_67548)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_67548 + 0.2))})})}), wood4_67542, Value(Jmax(1.1, (0.08 * num(get(P14_67547, NM(235), SITE(100457))))))}; invoke(t148842, NM(246), SITE(100458), t148843, uint32_t(3)); }); });
if (truthy(double(i32(num(e_67546->v)) & i32(1.0)))) {
{
Value l_67550 = listed({listed({Value((-2.6)), Value((h4_67548 - 0.1))}), listed({Value(0.0), Value((h4_67548 + 0.9))}), listed({Value(2.7), Value((h4_67548 + 0.1))})});
{ double q2_67551 = 6.0;
for (; (q2_67551 >= 0.0); (q2_67551 = (q2_67551 - 1.0))) {
(void)({ const Value t148845 = l_67550; ({ const Value t148846[] = {listed({Value(((-2.6) + (q2_67551 * 0.88))), Value(((h4_67548 - 0.3) + (truthy(double(i32(q2_67551) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t148845, NM(2), SITE(100459), t148846, uint32_t(1)); }); });
} }
(void)({ const Value t148847 = P14_67547; ({ const Value t148848[] = {l_67550, ({ const Value t148849 = T4_67541; ({ const Value t148850[] = {cl_67549}; invoke(t148849, NM(240), SITE(100460), t148850, uint32_t(1)); }); })}; invoke(t148847, NM(245), SITE(100461), t148848, uint32_t(2)); }); });
}
} else {
(void)({ const Value t148851 = P14_67547; ({ const Value t148852[] = {listed({listed({Value((-2.5)), Value((h4_67548 - 0.15))}), listed({Value((-2.3)), Value((h4_67548 + 0.15))}), listed({Value(2.4), Value((h4_67548 + 0.35))}), listed({Value(2.6), Value(h4_67548)})}), ({ const Value t148853 = T4_67541; ({ const Value t148854[] = {cl_67549}; invoke(t148853, NM(240), SITE(100462), t148854, uint32_t(1)); }); })}; invoke(t148851, NM(245), SITE(100463), t148852, uint32_t(2)); }); });
}
(void)({ const Value t148855[] = {K_67539, on13_67543, Value(function(w10991, "", 0, {P14_67547, wood4_67542, T4_67541, Value(reinterpret_cast<uint64_t>(e_67546), 0)}, 2))}; call(G.show_2143, undefined, t148855, uint32_t(3)); });
if (less(nite_67544, Value(0.01), 1)) {
{
(void)({ const Value t148856 = P14_67547; ({ const Value t148857[] = {Value(0.0), Value((h4_67548 - 0.3)), Value(0.09), ({ const Value t148858 = K_67539; ({ const Value t148859[] = {G.WARM10_2147, Value((0.95 * num(nite_67544)))}; invoke(t148858, NM(233), SITE(100464), t148859, uint32_t(2)); }); })}; invoke(t148856, NM(231), SITE(100465), t148857, uint32_t(4)); }); });
(void)({ const Value t148860[] = {K_67539, ({ const Value t148861 = P14_67547; ({ const Value t148862[] = {Value(0.0)}; invoke(t148861, NM(83), SITE(100466), t148862, uint32_t(1)); }); }), ({ const Value t148863 = P14_67547; ({ const Value t148864[] = {Value((h4_67548 - 0.4))}; invoke(t148863, NM(241), SITE(100467), t148864, uint32_t(1)); }); }), Value((2.4 * num(get(P14_67547, NM(235), SITE(100468))))), G.WARM10_2147, Value((0.4 * num(nite_67544)))}; call(G.glow_1890, undefined, t148860, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t148865[] = {K_67539, on13_67543, Value(function(w10992, "", 0, {K_67539, i_67540}, 2))}; call(G.show_2143, undefined, t148865, uint32_t(3)); });
return undefined;
}
// function 72104
Value w11039(const Call& c) { (void)c;   const Value i_67843 = c.fn->held_()[0];  Value t_67855 = c[0]; 
return Value(((equal(get(t_67855, NM(56), SITE(101097)), TX(52)) && ({ Value t149817 = get(i_67843, NM(77), SITE(101098)); less(t149817, get(t_67855, NM(77), SITE(101099)), 1); })) && ({ Value t149818 = get(i_67843, NM(77), SITE(101100)); less(t149818, get(t_67855, NM(75), SITE(101101)), 0); })));
}
// skyscrapers 74374
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68872 = c[0]; Value i_68873 = c[1]; Value T4_68874 = c[2]; 
const Value t152619 = T4_68874; needObject(t152619); Value r_68875 = get(t152619, NM(126), SITE(102798)); const Value t152620 = K_68872; needObject(t152620); Value c2_68876 = get(t152620, NM(128), SITE(102799)); Value css12_68877 = get(t152620, NM(233), SITE(102800)); Value L3_68878 = get(t152620, NM(171), SITE(102801)); double m3_68879 = Jmax(num(get(T4_68874, NM(235), SITE(102802))), 0.3); Value P14_68880 = ({ const Value t152621[] = {K_68872, get(T4_68874, NM(83), SITE(102803)), add(get(T4_68874, NM(8), SITE(102804)), Value(2.0)), Value(m3_68879), get(T4_68874, NM(48), SITE(102805))}; call(G.pen5_2238, undefined, t152621, uint32_t(5)); }); Value l_68881 = Value(array());
(void)({ const double t152622 = 0.8; set(c2_68876, NM(162), Value(t152622), SITE(102806)); t152622; });
{ double j_68882 = 0.0;
for (; (j_68882 < 13.0); (j_68882 = (j_68882 + 1.0))) {
{
double a2_68883 = ({ double t152625 = ((j_68882 - 6.5) * 24.0); (t152625 + (12.0 * num(({ const Value t152624[] = {Value(1.0), Value(j_68882)}; call(r_68875, undefined, t152624, uint32_t(2)); })))); }); double mid5_68884 = (1.0 - (std::fabs((j_68882 - 6.0)) / 7.0)); double h4_68885 = ({ double t152628 = (18.0 + (30.0 * num(({ const Value t152626[] = {Value(2.0), Value(j_68882)}; call(r_68875, undefined, t152626, uint32_t(2)); })))); (t152628 + ((120.0 * mid5_68884) * num(({ const Value t152627[] = {Value(3.0), Value(j_68882)}; call(r_68875, undefined, t152627, uint32_t(2)); })))); }); double w_68886 = (13.0 + (9.0 * num(({ const Value t152629[] = {Value(4.0), Value(j_68882)}; call(r_68875, undefined, t152629, uint32_t(2)); })))); Value q2_68887 = ({ const Value t152630 = T4_68874; ({ const Value t152631[] = {({ Value t152633 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t152633, double(i32((num(({ const Value t152632[] = {Value(5.0), Value(j_68882)}; call(r_68875, undefined, t152632, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t152630, NM(240), SITE(102807), t152631, uint32_t(1)); }); });
(void)({ const Value t152634 = P14_68880; ({ const Value t152635[] = {Value(a2_68883), Value(0.0), Value(w_68886), Value(h4_68885), q2_68887}; invoke(t152634, NM(82), SITE(102808), t152635, uint32_t(5)); }); });
if (less(({ const Value t152636[] = {Value(6.0), Value(j_68882)}; call(r_68875, undefined, t152636, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t152637 = P14_68880; ({ const Value t152638[] = {Value((a2_68883 + (w_68886 * 0.14))), Value(h4_68885), Value((w_68886 * 0.72)), Value(5.0), q2_68887}; invoke(t152637, NM(82), SITE(102809), t152638, uint32_t(5)); }); });
(void)({ const Value t152639 = P14_68880; ({ const Value t152640[] = {Value((a2_68883 + (w_68886 * 0.3))), Value((h4_68885 + 5.0)), Value((w_68886 * 0.4)), Value(4.0), q2_68887}; invoke(t152639, NM(82), SITE(102810), t152640, uint32_t(5)); }); });
}
}
if ((h4_68885 > 80.0)) {
{
(void)({ const Value t152641 = P14_68880; ({ const Value t152642[] = {listed({listed({listed({Value((a2_68883 + (w_68886 / 2.0))), Value((less(({ const Value t152643[] = {Value(6.0), Value(j_68882)}; call(r_68875, undefined, t152643, uint32_t(2)); }), Value(0.35), 0) ? (h4_68885 + 9.0) : h4_68885))}), listed({Value((a2_68883 + (w_68886 / 2.0))), Value((h4_68885 + 16.0))})})})}; invoke(t152641, NM(246), SITE(102811), t152642, uint32_t(1)); }); });
if (truthy(get(T4_68874, NM(1097), SITE(102812)))) { (void)({ const Value t152644 = l_68881; ({ const Value t152645[] = {listed({Value((a2_68883 + (w_68886 / 2.0))), Value((h4_68885 + 16.0))})}; invoke(t152644, NM(2), SITE(102813), t152645, uint32_t(1)); }); });
 }
}
}
double rows3_68888 = Jmin(9.0, double(i32(((h4_68885 * m3_68879) / 5.0)) | i32(0.0))); double cols_68889 = Jmin(4.0, double(i32(((w_68886 * m3_68879) / 3.0)) | i32(0.0)));
if (less(get(L3_68878, NM(203), SITE(102814)), Value(0.01), 1)) {
{
(void)({ const Value t152647 = ({ const Value t152646[] = {G.WARM12_2229, Value((0.8 * num(get(L3_68878, NM(203), SITE(102815)))))}; call(css12_68877, undefined, t152646, uint32_t(2)); }); set(c2_68876, NM(25), t152647, SITE(102816)); t152647; });
{ double e_68890 = 0.0;
for (; (e_68890 < rows3_68888); (e_68890 = (e_68890 + 1.0))) {
{ double k_68891 = 0.0;
for (; (k_68891 < cols_68889); (k_68891 = (k_68891 + 1.0))) {
if (less(({ const Value t152650[] = {({ Value t152651 = get(i_68873, NM(106), SITE(102817)); add(t152651, Value(j_68882)); }), Value(e_68890), Value(k_68891)}; call(G.hash_224, undefined, t152650, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t152652 = c2_68876; ({ const Value t152653[] = {({ const Value t152654 = P14_68880; ({ const Value t152655[] = {Value((a2_68883 + ((w_68886 * (k_68891 + 0.4)) / cols_68889)))}; invoke(t152654, NM(83), SITE(102818), t152655, uint32_t(1)); }); }), ({ const Value t152656 = P14_68880; ({ const Value t152657[] = {Value(((h4_68885 * (e_68890 + 0.7)) / rows3_68888))}; invoke(t152656, NM(241), SITE(102819), t152657, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t152652, NM(44), SITE(102820), t152653, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t152658[] = {Value(7.0), Value(j_68882)}; call(r_68875, undefined, t152658, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t152663 = ({ const Value t152659[] = {({ Value t152662 = G.NEON3_2233; element(t152662, ({ Value t152661 = G.COLS3_2234; element(t152661, Jmod(({ double t152660 = j_68882; (t152660 + std::floor((num(get(K_68872, NM(123), SITE(102821))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_68878, NM(203), SITE(102822)))))}; call(css12_68877, undefined, t152659, uint32_t(2)); }); set(c2_68876, NM(25), t152663, SITE(102823)); t152663; });
(void)({ const Value t152664 = c2_68876; ({ const Value t152665[] = {({ const Value t152666 = P14_68880; ({ const Value t152667[] = {Value(a2_68883)}; invoke(t152666, NM(83), SITE(102824), t152667, uint32_t(1)); }); }), ({ const Value t152668 = P14_68880; ({ const Value t152669[] = {Value(h4_68885)}; invoke(t152668, NM(241), SITE(102825), t152669, uint32_t(1)); }); }), Value((w_68886 * m3_68879)), Value(1.5)}; invoke(t152664, NM(44), SITE(102826), t152665, uint32_t(4)); }); });
(void)({ const Value t152670 = c2_68876; ({ const Value t152671[] = {({ const Value t152672 = P14_68880; ({ const Value t152673[] = {Value(a2_68883)}; invoke(t152672, NM(83), SITE(102827), t152673, uint32_t(1)); }); }), ({ const Value t152674 = P14_68880; ({ const Value t152675[] = {Value(h4_68885)}; invoke(t152674, NM(241), SITE(102828), t152675, uint32_t(1)); }); }), Value(1.2), Value(((h4_68885 * m3_68879) * 0.7))}; invoke(t152670, NM(44), SITE(102829), t152671, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_68879 > 0.5)) {
{
Value n3_68892 = ({ const Value t152676[] = {Value(double(i32((h4_68885 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_220, undefined, t152676, uint32_t(3)); });
(void)({ const Value t152677 = P14_68880; ({ const Value t152678[] = {({ const Value t152679 = global(NM(154), SITE(102830)); ({ const Value t152680[] = {made(SHAPE(11), {Value((num(n3_68892) - 1.0))}), Value(function(w11236, "", 2, {Value(a2_68883), Value(w_68886), Value(h4_68885), n3_68892}, 2))}; invoke(t152679, NM(100), SITE(102831), t152680, uint32_t(2)); }); }), ({ const Value t152681[] = {G.BLACK11_2230, Value(0.14)}; call(css12_68877, undefined, t152681, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_68879)))}; invoke(t152677, NM(246), SITE(102832), t152678, uint32_t(3)); }); });
(void)({ const Value t152682 = P14_68880; ({ const Value t152683[] = {Value((a2_68883 + (w_68886 * 0.62))), Value(0.0), Value((w_68886 * 0.38)), Value(h4_68885), ({ const Value t152684[] = {G.BLACK11_2230, Value(0.09)}; call(css12_68877, undefined, t152684, uint32_t(2)); }), Value(false)}; invoke(t152682, NM(82), SITE(102833), t152683, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t152685(l_68881); t152685.next();) { const Value t152686 = listOf(t152685.now()); Value a2_68895 = element(t152686, 0.0); Value b_68896 = element(t152686, 1.0);
{
(void)({ const Value t152688 = ({ const Value t152687[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_68878, NM(203), SITE(102834))}; call(css12_68877, undefined, t152687, uint32_t(2)); }); set(c2_68876, NM(25), t152688, SITE(102835)); t152688; });
(void)({ const Value t152689 = c2_68876; ({ const Value t152690[] = {Value((num(({ const Value t152691 = P14_68880; ({ const Value t152692[] = {a2_68895}; invoke(t152691, NM(83), SITE(102836), t152692, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t152693 = P14_68880; ({ const Value t152694[] = {b_68896}; invoke(t152693, NM(241), SITE(102837), t152694, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t152689, NM(44), SITE(102838), t152690, uint32_t(4)); }); });
}
}
return undefined;
}
// g 76748
Value f11385(Value e_70056, Value i_70047, Value P14_70051, Value T4_70048) { Globals& G = *now_; 
Value a2_70057 = e_70056; double h4_70058 = (5.4 + (2.0 * num(({ const Value t156080[] = {get(i_70047, NM(106), SITE(104995)), Value(double(i32((num(e_70056) * 3.0)) | i32(0.0)))}; call(G.hash_224, undefined, t156080, uint32_t(2)); }))));
{ double q2_70059 = 0.0;
for (; (q2_70059 < 7.0); (q2_70059 = (q2_70059 + 1.0))) {
{
double u_70060 = (((q2_70059 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156082 = P14_70051; ({ const Value t156083[] = {({ const Value t156085 = ({ const Value t156084[] = {a2_70057, Value(0.0), Value(((M_PI / 2.0) - (u_70060 * 0.75))), Value(h4_70058), Value((0.4 + (1.2 * std::fabs(u_70060)))), Value(0.62), Value(4.0)}; call(G.frond_2253, undefined, t156084, uint32_t(7)); }); ({ const Value t156086[] = {Value(function(w11386, "", 1, {}, 2))}; invoke(t156085, NM(16), SITE(104996), t156086, uint32_t(1)); }); }), ({ const Value t156087 = T4_70048; ({ const Value t156088[] = {(truthy(double(i32(q2_70059) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t156087, NM(240), SITE(104997), t156088, uint32_t(1)); }); }), Value(false)}; invoke(t156082, NM(245), SITE(104998), t156083, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77220
Value w11432(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70390 = c.fn->held_()[0]; const double G16_70392 = num(c.fn->held_()[1]);  Value j_70395 = c[0]; 
return listed({Value((num(({ Value t156916 = add(j_70395, Value(0.5)); add(t156916, Value((0.3 * (num(({ const Value t156915[] = {sd_70390, Value(2511.0), j_70395}; call(G.hash_224, undefined, t156915, uint32_t(3)); })) - 0.5)))); })) * G16_70392)), Value((2500.0 + (1300.0 * num(({ const Value t156917[] = {sd_70390, Value(2512.0), j_70395}; call(G.hash_224, undefined, t156917, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t156918[] = {sd_70390, Value(2513.0), j_70395}; call(G.hash_224, undefined, t156918, uint32_t(3)); })))))});
}
// function 78116
Value w11485(const Call& c) { (void)c;   const Value K_70781 = c.fn->held_()[0]; const Value i_70782 = c.fn->held_()[1];   
{ double e_70794 = 0.0;
for (; (e_70794 < 3.0); (e_70794 = (e_70794 + 1.0))) {
(void)({ const Value t158070 = K_70781; ({ const Value t158071[] = {Value(({ double t158072 = (num(get(i_70782, NM(77), SITE(106140))) - 8.0); (t158072 + (e_70794 * 1.6)); })), Value((num(get(i_70782, NM(108), SITE(106141))) - 1.6)), ({ Obj* t158073 = object(3); copyInto(t158073, ({ const Value t158074 = K_70781; ({ const Value t158075[] = {({ Value t158076 = get(i_70782, NM(106), SITE(106142)); add(t158076, Value(e_70794)); })}; invoke(t158074, NM(353), SITE(106143), t158075, uint32_t(1)); }); })); t158073->put(NM(113), ((e_70794 == 1.0) ? TX(625) : TX(61))); t158073->put(NM(114), Value((truthy(double(i32(e_70794) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158073}; })}; invoke(t158070, NM(125), SITE(106144), t158071, uint32_t(3)); }); });
} }
return undefined;
}
// function 78596
Value w11537(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71135 = c.fn->held_()[0]; const Value q2_71136 = c.fn->held_()[1]; const double dir_71138 = num(c.fn->held_()[2]); const Value u_71139 = c.fn->held_()[3]; const Value T4_71137 = c.fn->held_()[4]; const Value f3_71141 = c.fn->held_()[5];   
(void)({ Value t159130 = ({ Value t159129 = get(q2_71136, NM(77), SITE(106859)); add(t159129, Value((dir_71138 * num(add(u_71139, Value(2.2)))))); }); Value t159131 = get(q2_71136, NM(108), SITE(106860)); Value t159132 = get(q2_71136, NM(110), SITE(106861)); f2882(K_71135, t159130, t159131, t159132, Value(dir_71138), Value((num(u_71139) * 4.0))); });
{ double j_71142 = 0.0;
for (; (j_71142 < 2.0); (j_71142 = (j_71142 + 1.0))) {
{
Value X_71143 = ({ Value t159134 = get(q2_71136, NM(77), SITE(106862)); add(t159134, Value((dir_71138 * (num(u_71139) - (j_71142 * 2.8))))); }); const Value t159136 = listOf(({ const Value t159135[] = {K_71135, X_71143, get(q2_71136, NM(108), SITE(106863))}; call(G.foot4_2280, undefined, t159135, uint32_t(3)); })); Value x_71144 = element(t159136, 0.0); Value y_71145 = element(t159136, 1.0); Value m3_71146 = element(t159136, 2.0); Value P14_71147 = ({ const Value t159137[] = {K_71135, x_71144, y_71145, m3_71146, get(T4_71137, NM(239), SITE(106864)), Value(dir_71138)}; call(G.pen5_2238, undefined, t159137, uint32_t(6)); });
(void)({ const Value t159138 = K_71135; ({ const Value t159139[] = {TX(7966), X_71143, get(q2_71136, NM(108), SITE(106865)), made(SHAPE(1802), {Value(dir_71138), Value(({ double t159140 = (num(u_71139) * 1.8); (t159140 + j_71142); })), ({ Value t159141 = get(K_71135, NM(123), SITE(106866)); add(t159141, Value(j_71142)); }), (truthy(j_71142) ? TX(8104) : TX(8103)), Value(1.14)})}; invoke(t159138, NM(946), SITE(106867), t159139, uint32_t(4)); }); });
(void)({ const Value t159142 = P14_71147; ({ const Value t159143[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159144[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_71141, undefined, t159144, uint32_t(1)); })}; invoke(t159142, NM(481), SITE(106868), t159143, uint32_t(2)); }); });
(void)({ const Value t159145 = P14_71147; ({ const Value t159146[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_71137, NM(239), SITE(106869)), Value(0.7)}; invoke(t159145, NM(246), SITE(106870), t159146, uint32_t(3)); }); });
}
} }
return undefined;
}
// school 78640
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value e_71181 = c[0]; 
return ({ const Value t159208 = ({ const Value t159207[] = {e_71181}; call(G.dryDay2_2386, undefined, t159207, uint32_t(1)); }); !truthy(t159208) ? t159208 : Value(less(get(e_71181, NM(323), SITE(106909)), Value(5.0), 1)); });
}
// species 79343
Value w11588(const Call& c) { (void)c;     Value r_71308 = c[0]; 
return (less(r_71308, Value(0.36), 0) ? listed({TX(7986), Value(7.0), Value(13.0)}) : (less(r_71308, Value(0.6), 0) ? listed({TX(7997), Value(12.0), Value(22.0)}) : (less(r_71308, Value(0.72), 0) ? listed({TX(8128), Value(1.0), Value(2.2)}) : (less(r_71308, Value(0.9), 0) ? listed({TX(88), Value(1.0), Value(2.4)}) : listed({TX(7987), Value(1.2), Value(2.4)})))));
}
// function 79959
Value w11613(const Call& c) { (void)c;   const Value l_71346 = c.fn->held_()[0]; const Value S37_71345 = c.fn->held_()[1];   
return ({ const Value t159380 = l_71346; ({ const Value t159381[] = {Value(function(w11614, "", 2, {S37_71345}, 2))}; invoke(t159380, NM(21), SITE(106954), t159381, uint32_t(1)); }); });
}
// function 80101
Value w11634(const Call& c) { (void)c;   const Value S37_71406 = c.fn->held_()[0];   
(void)f2676(S37_71406, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2676(S37_71406, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// helmets 80110
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71408 = c[0]; 
const Value t159629 = S37_71408; needObject(t159629); Value P14_71409 = get(t159629, NM(633), SITE(107095)); Value mat5_71410 = get(t159629, NM(240), SITE(107096));
(void)({ const Value t159630 = P14_71409; ({ const Value t159631[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t159632[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71410, undefined, t159632, uint32_t(1)); }), get(S37_71408, NM(546), SITE(107097))}; invoke(t159630, NM(246), SITE(107098), t159631, uint32_t(3)); }); });
{ double k_71411 = 0.0;
for (; (k_71411 < 3.0); (k_71411 = (k_71411 + 1.0))) {
(void)({ const Value t159634 = P14_71409; ({ const Value t159635[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_71411 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_71411 * 0.6)))})})}), ({ const Value t159636[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_71410, undefined, t159636, uint32_t(1)); }), get(S37_71408, NM(546), SITE(107099))}; invoke(t159634, NM(246), SITE(107100), t159635, uint32_t(3)); }); });
} }
(void)({ const Value t159637 = S37_71408; ({ const Value t159638[] = {Value(function(w11636, "", 0, {S37_71408, P14_71409, mat5_71410}, 2))}; invoke(t159637, NM(1034), SITE(107101), t159638, uint32_t(1)); }); });
(void)({ const Value t159639[] = {S37_71408, Value(2.5)}; call(G.seller2_2415, undefined, t159639, uint32_t(2)); });
(void)({ const Value t159640[] = {S37_71408, listed({Value(0.4)})}; call(G.buyers2_2416, undefined, t159640, uint32_t(2)); });
if (less(({ const Value t159641 = S37_71408; ({ const Value t159642[] = {Value(3.0)}; invoke(t159641, NM(126), SITE(107102), t159642, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159643[] = {S37_71408, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6257, undefined, t159643, uint32_t(5)); });
}
return undefined;
}
// roof4 80361
Value f11671(double a2_71552, double y_71553, double h4_71554, double k_71555, Value P14_71539, Value red_71543, Value rim4_71544, Value T4_71538, Value gold_71542) { 
(void)({ const Value t160051 = P14_71539; ({ const Value t160052[] = {listed({listed({Value((-a2_71552)), Value(y_71553)}), listed({Value(((-a2_71552) + (h4_71554 * k_71555))), Value((y_71553 + h4_71554))}), listed({Value((a2_71552 - (h4_71554 * k_71555))), Value((y_71553 + h4_71554))}), listed({Value(a2_71552), Value(y_71553)})}), red_71543}; invoke(t160051, NM(245), SITE(107344), t160052, uint32_t(2)); }); });
(void)({ const Value t160053 = P14_71539; ({ const Value t160054[] = {listed({listed({listed({Value(((-a2_71552) + 0.3)), Value((y_71553 + 0.35))}), listed({Value((a2_71552 - 0.3)), Value((y_71553 + 0.35))})})}), rim4_71544, Value(Jmax(1.4, (0.5 * num(get(T4_71538, NM(235), SITE(107345))))))}; invoke(t160053, NM(246), SITE(107346), t160054, uint32_t(3)); }); });
for (Walk t160055(listed({Value((-1.0)), Value(1.0)})); t160055.next();) { Value d_71556 = t160055.now();
(void)({ const Value t160056 = P14_71539; ({ const Value t160057[] = {listed({listed({Value((num(d_71556) * (a2_71552 - 0.3))), Value(y_71553)}), listed({Value((num(d_71556) * (a2_71552 + 1.2))), Value((y_71553 + 0.2)), Value((num(d_71556) * (a2_71552 + 1.7))), Value((y_71553 + 2.2))})}), null, gold_71542, Value(Jmax(1.4, (0.24 * num(get(T4_71538, NM(235), SITE(107347))))))}; invoke(t160056, NM(481), SITE(107348), t160057, uint32_t(4)); }); });
}
return undefined;
}
// r 80394
Value f11674(double n3_71579, Value sd_71568, Box* f3_71574, Box* e_71575) { Globals& G = *now_; 
return ({ const Value t160136[] = {sd_71568, ({ double t160137 = (num(f3_71574->v) * 20.0); add(Value(t160137), e_71575->v); }), Value(n3_71579)}; call(G.hash_224, undefined, t160136, uint32_t(3)); });
}
// function 80427
Value w11680(const Call& c) { (void)c;     Value e_71595 = c[0]; 
return Value(less(get(e_71595, NM(203), SITE(107379)), Value(0.5), 0));
}
// seagrape 81435
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71824 = c[0]; 
Value m3_71825 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71827 = 0.0;
for (; (i_71827 < 9.0); (i_71827 = (i_71827 + 1.0))) {
{
double u_71828 = (((i_71827 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160436 = m3_71825; ({ const Value t160437[] = {({ const Value t160438[] = {Value(({ double t160439 = (num(s2_71824) * 5.0); (t160439 + i_71827); })), Value((u_71828 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71828 * u_71828))) * num(({ const Value t160440[] = {s2_71824, Value(i_71827)}; call(G.hash_224, undefined, t160440, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t160438, uint32_t(7)); })}; invoke(t160436, NM(2), SITE(107547), t160437, uint32_t(1)); }); });
}
} }
(void)({ const Value t160441 = m3_71825; ({ const Value t160442[] = {({ const Value t160443[] = {s2_71824, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t160443, uint32_t(7)); })}; invoke(t160441, NM(2), SITE(107548), t160442, uint32_t(1)); }); });
Value g_71826 = ({ const Value t160444[] = {m3_71825}; call(G.many3_2248, undefined, t160444, uint32_t(1)); });
(void)({ const Value t160445 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71826, NM(337), t160445, SITE(107549)); t160445; });
return g_71826;
}
// whale 82941
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72668 = c[0]; Value q2_72669 = c[1]; Value T4_72670 = c[2]; 
double m3_72671 = ({ Value t163052 = get(K_72668, NM(181), SITE(109078)); (num(t163052) / num(({ Value t163051 = get(q2_72669, NM(108), SITE(109079)); add(t163051, get(K_72668, NM(285), SITE(109080))); }))); }); Value P14_72672 = ({ const Value t163053[] = {K_72668, ({ const Value t163054 = K_72668; ({ const Value t163055[] = {get(q2_72669, NM(77), SITE(109081)), get(q2_72669, NM(108), SITE(109082))}; invoke(t163054, NM(296), SITE(109083), t163055, uint32_t(2)); }); }), ({ const Value t163056 = K_72668; ({ const Value t163057[] = {Value(0.0), get(q2_72669, NM(108), SITE(109084))}; invoke(t163056, NM(297), SITE(109085), t163057, uint32_t(2)); }); }), Value(m3_72671), get(T4_72670, NM(239), SITE(109086))}; call(G.pen5_2238, undefined, t163053, uint32_t(5)); }); double t_72673 = Jmod(num(get(K_72668, NM(123), SITE(109087))), 16.0); double a2_72674 = std::sin((M_PI * num(({ const Value t163058[] = {Value((t_72673 / 5.0))}; call(G.clamp4_220, undefined, t163058, uint32_t(1)); })))); double b_72675 = std::sin((M_PI * num(({ const Value t163059[] = {Value(((t_72673 - 7.0) / 4.0))}; call(G.clamp4_220, undefined, t163059, uint32_t(1)); }))));
if ((a2_72674 > 0.02)) {
{
(void)({ const Value t163060 = P14_72672; ({ const Value t163061[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72674)), Value(1.0), Value((1.6 * a2_72674))}), listed({Value(5.0), Value((1.4 * a2_72674)), Value(7.0), Value(0.0)})}), ({ const Value t163062 = T4_72670; ({ const Value t163063[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163062, NM(161), SITE(109088), t163063, uint32_t(1)); }); })}; invoke(t163060, NM(481), SITE(109089), t163061, uint32_t(2)); }); });
{ double e_72676 = 0.0;
for (; (e_72676 < 6.0); (e_72676 = (e_72676 + 1.0))) {
{
const Value t163067 = listOf(({ Value t163065 = get(K_72668, NM(123), SITE(109090)); double t163066 = e_72676; f59(t163065, Value(2.0), Value(t163066), get(q2_72669, NM(110), SITE(109091))); })); Value w_72677 = element(t163067, 0.0);
(void)({ Value t163075 = get(K_72668, NM(128), SITE(109092)); Value t163076 = ({ const Value t163068 = P14_72672; ({ const Value t163069[] = {Value(({ double t163070 = (4.0 + ((0.5 * std::sin((e_72676 * 2.4))) * num(w_72677))); (t163070 - (num(w_72677) * 0.8)); }))}; invoke(t163068, NM(83), SITE(109093), t163069, uint32_t(1)); }); }); Value t163077 = ({ const Value t163071 = P14_72672; ({ const Value t163072[] = {Value(((1.2 * a2_72674) + ((4.0 * a2_72674) * std::sin((num(w_72677) * 2.0)))))}; invoke(t163071, NM(241), SITE(109094), t163072, uint32_t(1)); }); }); double t163078 = ((0.3 + (0.9 * num(w_72677))) * m3_72671); Value t163079 = ({ const Value t163073 = K_72668; ({ const Value t163074[] = {get(get(K_72668, NM(171), SITE(109095)), NM(274), SITE(109096)), G.WHITE15_2465, Value((0.5 * num(get(get(K_72668, NM(171), SITE(109097)), NM(263), SITE(109098)))))}; invoke(t163073, NM(234), SITE(109099), t163074, uint32_t(3)); }); }); double t163080 = ((0.42 * a2_72674) * (1.0 - num(w_72677))); f66(t163075, t163076, t163077, t163078, t163079, Value(t163080), Value(e_72676)); });
}
} }
}
}
if ((b_72675 > 0.02)) {
(void)({ const Value t163081 = P14_72672; ({ const Value t163082[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72675))}), listed({Value((-3.4)), Value((3.4 * b_72675)), Value((-3.8)), Value((3.9 * b_72675))}), listed({Value((-1.6)), Value((4.1 * b_72675)), Value(0.0), Value((3.2 * b_72675))}), listed({Value(1.6), Value((4.1 * b_72675)), Value(3.8), Value((3.9 * b_72675))}), listed({Value(3.4), Value((3.2 * b_72675)), Value(0.6), Value((2.0 * b_72675))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163083 = T4_72670; ({ const Value t163084[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163083, NM(161), SITE(109100), t163084, uint32_t(1)); }); })}; invoke(t163081, NM(481), SITE(109101), t163082, uint32_t(2)); }); });
}
return undefined;
}
// roosters 83287
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_72949 = c[0]; Value q2_72950 = c[1]; Value T4_72951 = c[2]; 
Value f3_72952 = get(T4_72951, NM(161), SITE(109680));
{ double j_72953 = 0.0;
for (; (j_72953 < 5.0); (j_72953 = (j_72953 + 1.0))) {
{
Value X_72954 = ({ Value t163912 = ({ Value t163910 = get(q2_72950, NM(77), SITE(109681)); add(t163910, Value(((num(({ const Value t163908 = T4_72951; ({ const Value t163909[] = {Value(j_72953)}; invoke(t163908, NM(126), SITE(109682), t163909, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t163912, Value((0.4 * std::sin(({ double t163911 = (num(get(K_72949, NM(123), SITE(109683))) * 0.7); (t163911 + (j_72953 * 2.0)); }))))); }); const Value t163914 = listOf(({ const Value t163913[] = {K_72949, X_72954, get(q2_72950, NM(108), SITE(109684))}; call(G.foot4_2280, undefined, t163913, uint32_t(3)); })); Value x_72955 = element(t163914, 0.0); Value y_72956 = element(t163914, 1.0); Value m3_72957 = element(t163914, 2.0); Value P14_72958 = ({ const Value t163915[] = {K_72949, x_72955, y_72956, m3_72957, get(T4_72951, NM(239), SITE(109685)), Value((less(({ const Value t163916 = T4_72951; ({ const Value t163917[] = {Value((10.0 + j_72953))}; invoke(t163916, NM(126), SITE(109686), t163917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t163915, uint32_t(6)); }); double k_72959 = (truthy(j_72953) ? 0.8 : 1.15); double peck_72960 = (truthy(({ const double t163919 = j_72953; !truthy(t163919) ? Value(t163919) : Value((std::sin(({ double t163918 = (num(get(K_72949, NM(123), SITE(109687))) * 2.2); (t163918 + j_72953); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t163920 = P14_72958; ({ const Value t163921[] = {listed({f11903(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72959), f11903(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72959)}), ({ const Value t163922[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72952, undefined, t163922, uint32_t(1)); }), Value(1.0)}; invoke(t163920, NM(246), SITE(109688), t163921, uint32_t(3)); }); });
(void)({ const Value t163923 = P14_72958; ({ const Value t163924[] = {f11903(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72960))}), listed({Value(0.26), Value((0.54 - peck_72960))}), listed({Value(0.36), Value((0.48 - peck_72960))}), listed({Value(0.28), Value((0.6 - peck_72960))}), listed({Value(0.14), Value((0.62 - peck_72960)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72959), ({ const Value t163925[] = {(truthy(j_72953) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72952, undefined, t163925, uint32_t(1)); }), Value(less(m3_72957, Value(5.0), 1))}; invoke(t163923, NM(481), SITE(109689), t163924, uint32_t(3)); }); });
if (!truthy(j_72953)) {
(void)({ const Value t163926 = P14_72958; ({ const Value t163927[] = {f11903(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72959), ({ const Value t163928[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72952, undefined, t163928, uint32_t(1)); })}; invoke(t163926, NM(481), SITE(109690), t163927, uint32_t(2)); }); });
}
(void)({ const Value t163929 = P14_72958; ({ const Value t163930[] = {listed({f11903(listed({listed({Value(0.2), Value((0.62 - peck_72960))}), listed({Value(0.28), Value((0.66 - peck_72960))})}), k_72959)}), ({ const Value t163931[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72952, undefined, t163931, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72957))))}; invoke(t163929, NM(246), SITE(109691), t163930, uint32_t(3)); }); });
}
} }
return undefined;
}
// room 83545
Value w11913(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(643)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// roof 83570
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_73009 = c[0]; Value i_73010 = c[1]; Value B12_73011 = c[2]; Value T4_73012 = c[3]; Value box10_73013 = c[4]; 
Value P14_73014 = ({ const Value t164104[] = {K_73009, ({ const Value t164105 = B12_73011; ({ const Value t164106[] = {Value(0.0)}; invoke(t164105, NM(83), SITE(109820), t164106, uint32_t(1)); }); }), ({ const Value t164107 = B12_73011; ({ const Value t164108[] = {Value(0.0)}; invoke(t164107, NM(241), SITE(109821), t164108, uint32_t(1)); }); }), get(B12_73011, NM(235), SITE(109822)), get(T4_73012, NM(239), SITE(109823))}; call(G.pen5_2238, undefined, t164104, uint32_t(5)); }); Value F6_73015 = ({ const Value t164109[] = {Value(22.0)}; call(box10_73013, undefined, t164109, uint32_t(1)); }); double y_73016 = 4.9; const Value t164110 = K_73009; needObject(t164110); Value c2_73018 = get(t164110, NM(128), SITE(109824)); Value L3_73019 = get(t164110, NM(171), SITE(109825));
for (Walk t164111(listed({Value((-11.5)), Value(11.5)})); t164111.next();) { Value a2_73021 = t164111.now();
(void)({ const Value t164112 = P14_73014; ({ const Value t164113[] = {Value((num(a2_73021) - 0.3)), Value(0.0), Value(0.6), Value(y_73016), f11919(listed({Value(238.0), Value(236.0), Value(228.0)}), K_73009, T4_73012)}; invoke(t164112, NM(82), SITE(109826), t164113, uint32_t(5)); }); });
}
(void)({ const Value t164114 = c2_73018; invoke(t164114, NM(159), SITE(109827), nullptr, uint32_t(0)); });
(void)({ const Value t164115 = c2_73018; ({ const Value t164116[] = {({ const Value t164117 = B12_73011; ({ const Value t164118[] = {Value((-13.0))}; invoke(t164117, NM(83), SITE(109828), t164118, uint32_t(1)); }); }), ({ const Value t164119 = B12_73011; ({ const Value t164120[] = {Value(y_73016)}; invoke(t164119, NM(241), SITE(109829), t164120, uint32_t(1)); }); })}; invoke(t164115, NM(166), SITE(109830), t164116, uint32_t(2)); }); });
(void)({ const Value t164121 = c2_73018; ({ const Value t164122[] = {({ const Value t164123 = B12_73011; ({ const Value t164124[] = {Value(13.0)}; invoke(t164123, NM(83), SITE(109831), t164124, uint32_t(1)); }); }), ({ const Value t164125 = B12_73011; ({ const Value t164126[] = {Value(y_73016)}; invoke(t164125, NM(241), SITE(109832), t164126, uint32_t(1)); }); })}; invoke(t164121, NM(165), SITE(109833), t164122, uint32_t(2)); }); });
(void)({ const Value t164127 = c2_73018; ({ const Value t164128[] = {({ const Value t164129 = F6_73015; ({ const Value t164130[] = {Value(13.0)}; invoke(t164129, NM(83), SITE(109834), t164130, uint32_t(1)); }); }), ({ const Value t164131 = F6_73015; ({ const Value t164132[] = {Value(y_73016)}; invoke(t164131, NM(241), SITE(109835), t164132, uint32_t(1)); }); })}; invoke(t164127, NM(165), SITE(109836), t164128, uint32_t(2)); }); });
(void)({ const Value t164133 = c2_73018; ({ const Value t164134[] = {({ const Value t164135 = F6_73015; ({ const Value t164136[] = {Value((-13.0))}; invoke(t164135, NM(83), SITE(109837), t164136, uint32_t(1)); }); }), ({ const Value t164137 = F6_73015; ({ const Value t164138[] = {Value(y_73016)}; invoke(t164137, NM(241), SITE(109838), t164138, uint32_t(1)); }); })}; invoke(t164133, NM(165), SITE(109839), t164134, uint32_t(2)); }); });
(void)({ const Value t164139 = c2_73018; invoke(t164139, NM(164), SITE(109840), nullptr, uint32_t(0)); });
(void)({ const Value t164146 = ({ const Value t164140 = K_73009; ({ const Value t164141[] = {({ const Value t164142 = K_73009; ({ const Value t164143[] = {({ const Value t164144 = T4_73012; ({ const Value t164145[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164144, NM(633), SITE(109841), t164145, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_73019, NM(203), SITE(109842)))))}; invoke(t164142, NM(234), SITE(109843), t164143, uint32_t(3)); }); })}; invoke(t164140, NM(233), SITE(109844), t164141, uint32_t(1)); }); }); set(c2_73018, NM(25), t164146, SITE(109845)); t164146; });
(void)({ const Value t164147 = c2_73018; invoke(t164147, NM(161), SITE(109846), nullptr, uint32_t(0)); });
(void)({ const Value t164148 = P14_73014; ({ const Value t164149[] = {Value((-13.6)), Value((y_73016 - 0.1)), Value(27.2), Value(1.4), f11919(listed({Value(242.0), Value(240.0), Value(232.0)}), K_73009, T4_73012)}; invoke(t164148, NM(82), SITE(109847), t164149, uint32_t(5)); }); });
(void)({ const Value t164150 = P14_73014; ({ const Value t164151[] = {Value((-13.6)), Value((y_73016 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164152 = K_73009; ({ const Value t164153[] = {({ const Value t164154 = T4_73012; ({ const Value t164155[] = {get(T4_73012, NM(867), SITE(109848))}; invoke(t164154, NM(633), SITE(109849), t164155, uint32_t(1)); }); })}; invoke(t164152, NM(233), SITE(109850), t164153, uint32_t(1)); }); }), Value(false)}; invoke(t164150, NM(82), SITE(109851), t164151, uint32_t(6)); }); });
(void)({ const Value t164156 = P14_73014; ({ const Value t164157[] = {Value((-13.6)), Value((y_73016 + 0.5)), Value(27.2), Value(0.28), f11919(listed({Value(92.0), Value(160.0), Value(164.0)}), K_73009, T4_73012), Value(false)}; invoke(t164156, NM(82), SITE(109852), t164157, uint32_t(6)); }); });
(void)({ const Value t164158 = P14_73014; ({ const Value t164159[] = {TX(4114), Value(0.0), Value((y_73016 + 0.16)), Value(0.9), ({ const Value t164160 = K_73009; ({ const Value t164161[] = {({ const Value t164162 = K_73009; ({ const Value t164163[] = {({ const Value t164164 = T4_73012; ({ const Value t164165[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164164, NM(633), SITE(109853), t164165, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164166[] = {get(L3_73019, NM(203), SITE(109854)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t164166, uint32_t(3)); })}; invoke(t164162, NM(234), SITE(109855), t164163, uint32_t(3)); }); })}; invoke(t164160, NM(233), SITE(109856), t164161, uint32_t(1)); }); })}; invoke(t164158, NM(37), SITE(109857), t164159, uint32_t(5)); }); });
(void)({ const Value t164167[] = {K_73009, P14_73014, listed({listed({listed({Value((-13.6)), Value((y_73016 + 1.32))}), listed({Value(13.6), Value((y_73016 + 1.32))})})}), ({ Value t164169 = G.NEON3_2233; element(t164169, ({ Value t164168 = G.TUBES_2471; element(t164168, Jmod(num(get(i_73010, NM(106), SITE(109858))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2240, undefined, t164167, uint32_t(5)); });
if (less(get(L3_73019, NM(203), SITE(109859)), Value(0.01), 1)) {
{
(void)({ const Value t164173 = ({ const Value t164170 = K_73009; ({ const Value t164171[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164172[] = {get(L3_73019, NM(203), SITE(109860)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t164172, uint32_t(3)); }))))}; invoke(t164170, NM(233), SITE(109861), t164171, uint32_t(2)); }); }); set(c2_73018, NM(25), t164173, SITE(109862)); t164173; });
{ double e_73022 = (-10.0);
for (; (e_73022 <= 10.0); (void)(e_73022 = (e_73022 + 4.0))) {
(void)({ const Value t164175 = c2_73018; ({ const Value t164176[] = {({ const Value t164177 = B12_73011; ({ const Value t164178[] = {Value(e_73022)}; invoke(t164177, NM(83), SITE(109863), t164178, uint32_t(1)); }); }), ({ const Value t164179 = B12_73011; ({ const Value t164180[] = {Value((y_73016 - 0.16))}; invoke(t164179, NM(241), SITE(109864), t164180, uint32_t(1)); }); }), Value((1.8 * num(get(B12_73011, NM(235), SITE(109865))))), Value(1.7)}; invoke(t164175, NM(44), SITE(109866), t164176, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// swamp 83803
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value X_73145 = c[0]; Value z_73146 = c[1]; Value base10_73147 = c[2]; Value k_73148 = c[3]; Value sd_73149 = c[4]; 
double up6_73150 = Jmax(0.0, (num(base10_73147) - 5.5)); Value q2_73151 = ({ const Value t164367[] = {sd_73149, add(Value(1440.0), k_73148), Value((num(X_73145) / ((num(z_73146) * 0.3) + 60.0)))}; call(G.noise_225, undefined, t164367, uint32_t(3)); });
return Value((less(z_73146, Value(57.0), 0) ? ((G.SWAMP_2561 + up6_73150) + 0.65) : ((less(z_73146, Value(70.0), 0) && less(({ const Value t164371[] = {sd_73149, X_73145}; call(G.slough_2565, undefined, t164371, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2561 + up6_73150) - 0.5) : ({ double t164370 = (({ double t164369 = G.SWAMP_2561; (t164369 + (up6_73150 * num(({ const Value t164368[] = {z_73146, Value(700.0), Value(90.0)}; call(G.ease_223, undefined, t164368, uint32_t(3)); })))); }) + 0.74); (t164370 + (0.4 * num(q2_73151))); }))));
}
// function 84517
Value w11967(const Call& c) { (void)c;   const double y_73318 = num(c.fn->held_()[0]);  Value x_73319 = c[0]; 
return listed({listed({x_73319, Value(y_73318)}), listed({x_73319, Value((y_73318 + 3.0))})});
}
// teatro 84587
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_73356 = c[0]; Value i_73357 = c[1]; Value T4_73358 = c[2]; 
Value P14_73359 = ({ const Value t164955[] = {K_73356, i_73357, T4_73358}; call(G.PT3_2541, undefined, t164955, uint32_t(3)); }); Value mat5_73360 = ({ const Value t164956[] = {K_73356}; call(G.near6_2235, undefined, t164956, uint32_t(1)); }); const Value t164957 = K_73356; needObject(t164957); Value L3_73361 = get(t164957, NM(171), SITE(110285)); Value q2_73362 = ({ Value t164961 = listed({({ const Value t164958[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73360, undefined, t164958, uint32_t(1)); }), ({ const Value t164959[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73360, undefined, t164959, uint32_t(1)); }), ({ const Value t164960[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73360, undefined, t164960, uint32_t(1)); })}); element(t164961, Jmod(num(get(i_73357, NM(106), SITE(110286))), 3.0)); }); Value pale2_73363 = ({ const Value t164962[] = {G.CREAM3_2539}; call(mat5_73360, undefined, t164962, uint32_t(1)); }); Value on13_73364 = ({ const Value t164963[] = {get(L3_73361, NM(203), SITE(110287)), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t164963, uint32_t(3)); });
(void)({ const Value t164964 = P14_73359; ({ const Value t164965[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73362}; invoke(t164964, NM(82), SITE(110288), t164965, uint32_t(5)); }); });
(void)({ const Value t164966 = P14_73359; ({ const Value t164967[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73362}; invoke(t164966, NM(245), SITE(110289), t164967, uint32_t(2)); }); });
{ double e_73365 = 0.0;
for (; (e_73365 < 5.0); (e_73365 = (e_73365 + 1.0))) {
(void)({ const Value t164969 = P14_73359; ({ const Value t164970[] = {Value(((-11.4) + (e_73365 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73363, Value(false)}; invoke(t164969, NM(82), SITE(110290), t164970, uint32_t(6)); }); });
} }
{ double e_73366 = 0.0;
for (; (e_73366 < 5.0); (e_73366 = (e_73366 + 1.0))) {
(void)({ const Value t164972 = P14_73359; ({ const Value t164973[] = {Value((4.6 + (e_73366 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73363, Value(false)}; invoke(t164972, NM(82), SITE(110291), t164973, uint32_t(6)); }); });
} }
(void)({ const Value t164974 = P14_73359; ({ const Value t164975[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t164976 = K_73356; ({ const Value t164977[] = {({ const Value t164978 = K_73356; ({ const Value t164979[] = {({ const Value t164980 = L3_73361; ({ const Value t164981[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t164980, NM(267), SITE(110292), t164981, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_73361, NM(203), SITE(110293)))))}; invoke(t164978, NM(234), SITE(110294), t164979, uint32_t(3)); }); })}; invoke(t164976, NM(233), SITE(110295), t164977, uint32_t(1)); }); })}; invoke(t164974, NM(82), SITE(110296), t164975, uint32_t(5)); }); });
(void)({ const Value t164982 = P14_73359; ({ const Value t164983[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t164984[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73360, undefined, t164984, uint32_t(1)); })}; invoke(t164982, NM(82), SITE(110297), t164983, uint32_t(5)); }); });
(void)({ const Value t164985 = P14_73359; ({ const Value t164986[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t164987 = K_73356; ({ const Value t164988[] = {({ const Value t164989 = K_73356; ({ const Value t164990[] = {({ const Value t164991 = L3_73361; ({ const Value t164992[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t164991, NM(267), SITE(110298), t164992, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73364}; invoke(t164989, NM(234), SITE(110299), t164990, uint32_t(3)); }); })}; invoke(t164987, NM(233), SITE(110300), t164988, uint32_t(1)); }); })}; invoke(t164985, NM(245), SITE(110301), t164986, uint32_t(2)); }); });
(void)({ const Value t164993 = P14_73359; ({ const Value t164994[] = {({ Value t164995 = listed({TX(8345), TX(8346), TX(8347)}); element(t164995, Jmod(num(get(i_73357, NM(106), SITE(110302))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t164996[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73360, undefined, t164996, uint32_t(1)); })}; invoke(t164993, NM(37), SITE(110303), t164994, uint32_t(5)); }); });
(void)({ const Value t164997 = P14_73359; ({ const Value t164998[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t164999[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73360, undefined, t164999, uint32_t(1)); })}; invoke(t164997, NM(82), SITE(110304), t164998, uint32_t(5)); }); });
(void)({ const Value t165002 = ({ const Value t165000 = TX(8348); ({ const Value t165001[] = {TX(2)}; invoke(t165000, NM(20), SITE(110305), t165001, uint32_t(1)); }); }); ({ const Value t165003[] = {Value(function(w11976, "", 2, {K_73356, P14_73359}, 2))}; invoke(t165002, NM(21), SITE(110306), t165003, uint32_t(1)); }); });
(void)({ const Value t165004[] = {K_73356, P14_73359, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2233, NM(896), SITE(110307)), Value(1.4)}; call(G.tube4_2240, undefined, t165004, uint32_t(5)); });
(void)({ const Value t165005[] = {K_73356, P14_73359, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2233, NM(1537), SITE(110308)), Value(1.3)}; call(G.tube4_2240, undefined, t165005, uint32_t(5)); });
if (less(get(L3_73361, NM(203), SITE(110309)), Value(0.01), 1)) {
{
(void)({ const Value t165006[] = {K_73356, ({ const Value t165007 = P14_73359; ({ const Value t165008[] = {Value(0.0)}; invoke(t165007, NM(83), SITE(110310), t165008, uint32_t(1)); }); }), ({ const Value t165009 = P14_73359; ({ const Value t165010[] = {Value(12.0)}; invoke(t165009, NM(241), SITE(110311), t165010, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73359, NM(235), SITE(110312))))), get(G.NEON3_2233, NM(808), SITE(110313)), Value((0.3 * num(get(L3_73361, NM(203), SITE(110314)))))}; call(G.glow2_2239, undefined, t165006, uint32_t(6)); });
(void)({ const Value t165011[] = {K_73356, P14_73359, ({ const Value t165012 = global(NM(154), SITE(110315)); ({ const Value t165013[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11977, "", 2, {}, 2))}; invoke(t165012, NM(100), SITE(110316), t165013, uint32_t(2)); }); }), G.WARM16_2533, Value(1.0), Value(0.8)}; call(G.lampRow_2289, undefined, t165011, uint32_t(6)); });
}
}
{ double e_73371 = 0.0;
for (; (e_73371 < 4.0); (e_73371 = (e_73371 + 1.0))) {
(void)({ const Value t165015[] = {K_73356, P14_73359, Value(({ double t165016 = (num(get(i_73357, NM(77), SITE(110317))) - 7.0); (t165016 + (e_73371 * 1.1)); })), Value(59.4), ({ Obj* t165017 = object(2); copyInto(t165017, ({ const Value t165018 = K_73356; ({ const Value t165019[] = {({ Value t165020 = get(i_73357, NM(106), SITE(110318)); add(t165020, Value(e_73371)); })}; invoke(t165018, NM(353), SITE(110319), t165019, uint32_t(1)); }); })); t165017->put(NM(114), Value(1.0)); Value{t165017}; })}; call(G.folkAt_2547, undefined, t165015, uint32_t(5)); });
} }
return undefined;
}
// function 85697
Value w12087(const Call& c) { (void)c;     Value __74159 = c[0]; Value e_74160 = c[1]; 
return listed({Value(((-2.2) + (num(e_74160) * 0.2))), Value((truthy(double(i32(num(e_74160)) & i32(1.0))) ? 2.26 : 2.42))});
}
// small7 86002
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_74305 = c[0]; Value name_74306 = c[1]; Value X_74307 = c[2]; Value z_74308 = c[3]; Value seed2_74309 = c[4]; 
double m3_74310 = ({ Value t167953 = get(K_74305, NM(181), SITE(111886)); (num(t167953) / num(add(z_74308, get(K_74305, NM(285), SITE(111887))))); }); Value y_74311 = ({ const Value t167954 = K_74305; ({ const Value t167955[] = {({ const Value t167956 = get(K_74305, NM(78), SITE(111888)); ({ const Value t167957[] = {X_74307, z_74308}; invoke(t167956, NM(53), SITE(111889), t167957, uint32_t(2)); }); }), z_74308}; invoke(t167954, NM(297), SITE(111890), t167955, uint32_t(2)); }); }); Value x_74312 = ({ const Value t167958 = K_74305; ({ const Value t167959[] = {X_74307, z_74308}; invoke(t167958, NM(296), SITE(111891), t167959, uint32_t(2)); }); }); Value mat5_74313 = ({ const Value t167960[] = {K_74305}; call(G.near6_2235, undefined, t167960, uint32_t(1)); });
if ((less(x_74312, Value((num(get(get(K_74305, NM(82), SITE(111892)), NM(7), SITE(111893))) - 90.0)), 0) || less(x_74312, add(get(K_74305, NM(300), SITE(111894)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t167962; t167962 = ({ const Value t167963 = get(G.view6_2526, NM(1433), SITE(111895)); const Value t167964 = element(t167963, name_74306); if (t167964.none()) goto L167961; ({ const Value t167965[] = {K_74305, made(SHAPE(1827), {X_74307, z_74308, seed2_74309, name_74306, Value(function(w12117, "r", 1, {seed2_74309}, 2))}), made(SHAPE(1828), {Value(function(w12118, "r", 1, {seed2_74309}, 2)), Value(m3_74310), x_74312, y_74311, mat5_74313, ({ const Value t167966 = K_74305; ({ const Value t167967[] = {get(K_74305, NM(48), SITE(111896)), Value(0.7)}; invoke(t167966, NM(233), SITE(111897), t167967, uint32_t(2)); }); }), ({ const Value t167968 = K_74305; ({ const Value t167969[] = {get(K_74305, NM(48), SITE(111898)), Value(0.7)}; invoke(t167968, NM(233), SITE(111899), t167969, uint32_t(2)); }); }), Value(function(w12119, "shade", 0, {}, 0)), Value(function(w12120, "at", 1, {K_74305, z_74308}, 2)), Value(function(w12121, "field", 1, {K_74305, z_74308}, 2))})}; call(t167964, t167963, t167965, uint32_t(3)); }); }); L167961: t167962; });
return undefined;
}
// frontOf 88267
Value w12326(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_75140 = c[0]; Value r_75141 = c[1]; 
return ({ const Value t169472 = element(G.FRONT_2717, ch2_75140); !truthy(t169472) ? t169472 : made(SHAPE(1837), {Value(Jround(num(({ const Value t169469 = G.TALL6_2718; const Value t169470 = element(t169469, ch2_75140); ({ const Value t169471[] = {r_75141}; call(t169470, t169469, t169471, uint32_t(1)); }); })))), Value(5.0)}); });
}
// PLAY 89328
Value w12428(const Call& c) { (void)c;     Value B12_75493 = c[0]; 
(void)({ const Value t170303 = B12_75493; ({ const Value t170304[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t170303, NM(48), SITE(113259), t170304, uint32_t(3)); }); });
(void)({ const Value t170305 = B12_75493; ({ const Value t170306[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170305, NM(48), SITE(113260), t170306, uint32_t(4)); }); });
(void)({ const Value t170307 = B12_75493; ({ const Value t170308[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170307, NM(48), SITE(113261), t170308, uint32_t(4)); }); });
(void)({ const Value t170309 = B12_75493; ({ const Value t170310[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170309, NM(82), SITE(113262), t170310, uint32_t(5)); }); });
(void)({ const Value t170311 = B12_75493; ({ const Value t170312[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t170311, NM(48), SITE(113263), t170312, uint32_t(3)); }); });
return undefined;
}
// ground 90527
Value w12456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75561 = c.fn->held_()[0]; const Value s2_75567 = c.fn->held_()[1]; const Value q2_75562 = c.fn->held_()[2]; const Value sum5_75566 = c.fn->held_()[3];  Value X_75573 = c[0]; 
return Value((num(({ const Value t170441 = w_75561; ({ const Value t170442[] = {({ const Value t170443[] = {Value(f12455(X_75573, sum5_75566)), get(q2_75562, NM(95), SITE(113374)), get(q2_75562, NM(96), SITE(113375))}; call(G.clamp4_220, undefined, t170443, uint32_t(3)); })}; invoke(t170441, NM(40), SITE(113376), t170442, uint32_t(1)); }); })) - 0.3));
}
// function 91023
Value w12481(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75622 = c.fn->held_()[0];  Value q2_75623 = c[0]; 
return ({ const Value t170518[] = {K_75622, Value((num(get(q2_75623, NM(95), SITE(113431))) - 3.0)), add(get(q2_75623, NM(96), SITE(113432)), Value(3.0))}; call(G.spanIn_2816, undefined, t170518, uint32_t(3)); });
}
// boardWord 91708
Value w12525(const Call& c) { (void)c;     Value q2_75801 = c[0]; Value S37_75802 = c[1]; Value i_75803 = c[2]; Value k_75804 = c[3]; Value time_75805 = c[4]; 
bool pump_75806 = (std::fabs(num(element(get(S37_75802, NM(217), SITE(113608)), i_75803))) > 0.012);
return ({ Value t170932 = ({ Value t170931 = add(k_75804, Value(Jround(({ Value t170929 = element(get(S37_75802, NM(221), SITE(113609)), i_75803); (num(t170929) * (equal(k_75804, TX(2168)) ? 1013.0 : 300.0)); })))); add(t170931, (pump_75806 ? ({ Value t170930 = add(TX(2396), Value(Jsign(num(element(get(S37_75802, NM(217), SITE(113610)), i_75803))))); add(t170930, (equal(k_75804, TX(2168)) ? Value((Jmod((num(time_75805) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t170932, (less(element(get(S37_75802, NM(1591), SITE(113611)), i_75803), Value(0.3), 1) ? TX(2100) : TX(2))); });
}
// sunmast 91845
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K_75888 = c[0]; Value i_75889 = c[1]; Value T4_75890 = c[2]; 
Value P14_75891 = ({ const Value t171164[] = {K_75888, i_75889, T4_75890}; call(G.begin2_2897, undefined, t171164, uint32_t(3)); }); Value mat5_75892 = ({ const Value t171165[] = {K_75888, T4_75890}; call(G.matOf_2914, undefined, t171165, uint32_t(2)); }); double n3_75893 = (3.0 + Jmod(num(get(i_75889, NM(106), SITE(113759))), 3.0));
{ double e_75894 = 0.0;
for (; (e_75894 < n3_75893); (e_75894 = (e_75894 + 1.0))) {
{
double x_75895 = ((e_75894 - ((n3_75893 - 1.0) / 2.0)) * 27.0); double h4_75896 = (24.0 + (5.0 * num(({ const Value t171167[] = {get(i_75889, NM(106), SITE(113760)), Value(e_75894)}; call(G.hash_224, undefined, t171167, uint32_t(2)); })))); double a2_75897 = (0.35 + (0.65 * std::fabs(std::cos(({ double t171171 = ({ Value t171170 = get(get(get(K_75888, NM(321), SITE(113761)), NM(262), SITE(113762)), NM(327), SITE(113763)); (num(t171170) - num(({ const Value t171168 = get(K_75888, NM(119), SITE(113764)); ({ const Value t171169[] = {get(i_75889, NM(77), SITE(113765))}; invoke(t171168, NM(411), SITE(113766), t171169, uint32_t(1)); }); }))); }); (t171171 + (e_75894 * 0.04)); }))))); double w_75898 = (4.4 * a2_75897);
(void)({ const Value t171172 = P14_75891; ({ const Value t171173[] = {listed({listed({listed({Value((x_75895 - 3.4)), Value(0.0)}), listed({Value(x_75895), Value(4.0)})}), listed({listed({Value((x_75895 + 3.4)), Value(0.0)}), listed({Value(x_75895), Value(4.0)})}), listed({listed({Value(x_75895), Value(0.0)}), listed({Value(x_75895), Value((h4_75896 + 1.4))})})}), ({ const Value t171174[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_75892, undefined, t171174, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75891, NM(235), SITE(113767))))))}; invoke(t171172, NM(246), SITE(113768), t171173, uint32_t(3)); }); });
(void)({ const Value t171175 = P14_75891; ({ const Value t171176[] = {Value((x_75895 - w_75898)), Value(5.4), Value((2.0 * w_75898)), Value((h4_75896 - 5.4)), ({ const Value t171177[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_75892, undefined, t171177, uint32_t(1)); })}; invoke(t171175, NM(82), SITE(113769), t171176, uint32_t(5)); }); });
Value l_75899 = listed({listed({listed({Value(x_75895), Value(5.4)}), listed({Value(x_75895), Value(h4_75896)})})});
{ double y_75900 = 8.0;
for (; (y_75900 < h4_75896); (void)(y_75900 = (y_75900 + 3.0))) {
(void)({ const Value t171179 = l_75899; ({ const Value t171180[] = {listed({listed({Value((x_75895 - w_75898)), Value(y_75900)}), listed({Value((x_75895 + w_75898)), Value(y_75900)})})}; invoke(t171179, NM(2), SITE(113770), t171180, uint32_t(1)); }); });
} }
(void)({ const Value t171181 = P14_75891; ({ const Value t171182[] = {l_75899, ({ const Value t171183[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_75892, undefined, t171183, uint32_t(1)); }), Value(0.7)}; invoke(t171181, NM(246), SITE(113771), t171182, uint32_t(3)); }); });
if (less(get(get(K_75888, NM(171), SITE(113772)), NM(282), SITE(113773)), Value(0.1), 1)) {
{
(void)({ const Value t171184 = get(K_75888, NM(128), SITE(113774)); const Value t171186 = get(t171184, NM(45), SITE(113775)); const double t171187 = (num(t171186) * (0.3 * num(get(get(K_75888, NM(171), SITE(113776)), NM(282), SITE(113777))))); set(t171184, NM(45), Value(t171187), SITE(113778)); t171187; });
(void)({ const Value t171188 = P14_75891; ({ const Value t171189[] = {listed({listed({Value((x_75895 - w_75898)), Value(9.0)}), listed({Value((x_75895 + w_75898)), Value(14.0)}), listed({Value((x_75895 + w_75898)), Value(19.0)}), listed({Value((x_75895 - w_75898)), Value(14.0)})}), ({ const Value t171190[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_75892, undefined, t171190, uint32_t(1)); }), Value(false)}; invoke(t171188, NM(245), SITE(113779), t171189, uint32_t(3)); }); });
(void)({ const Value t171191 = get(K_75888, NM(128), SITE(113780)); const Value t171193 = get(t171191, NM(45), SITE(113781)); const double t171194 = (num(t171193) / (0.3 * num(get(get(K_75888, NM(171), SITE(113782)), NM(282), SITE(113783))))); set(t171191, NM(45), Value(t171194), SITE(113784)); t171194; });
}
}
(void)({ const Value t171195[] = {K_75888, P14_75891, Value(x_75895), Value((h4_75896 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_75894 * 0.7))}; call(G.blinker_2915, undefined, t171195, uint32_t(7)); });
}
} }
return undefined;
}
// mat5 92482
Value f12577(Value q2_76205, Value K_76198, Value T4_76201) { 
return ({ const Value t172260 = K_76198; ({ const Value t172261[] = {({ const Value t172262 = T4_76201; ({ const Value t172263[] = {q2_76205}; invoke(t172262, NM(633), SITE(114379), t172263, uint32_t(1)); }); })}; invoke(t172260, NM(233), SITE(114380), t172261, uint32_t(1)); }); });
}
Value w12577(const Call& c) { (void)c; const Value K_76198 = c.fn->held_()[0]; const Value T4_76201 = c.fn->held_()[1]; return Value(f12577(c[0], K_76198, T4_76201)); }
// either2 92683
Value w12591(const Call& c) { (void)c;     Value K_76262 = c[0]; Value k_76263 = c[1]; 
return ({ const Value t172351 = element(({ Value t172349 = get(K_76262, NM(372), SITE(114449)); element(t172349, get(K_76262, NM(373), SITE(114450))); }), k_76263); truthy(t172351) ? t172351 : element(({ Value t172350 = get(K_76262, NM(372), SITE(114451)); element(t172350, get(K_76262, NM(375), SITE(114452))); }), k_76263); });
}
// koi 93952
Value w12692(const Call& c) { (void)c;     Value d_76768 = c[0]; 
return Value((less(d_76768, Value(104.0), 1) && less(d_76768, Value(127.0), 0)));
}
// function 94008
Value w12709(const Call& c) { (void)c;     Value v_76817 = c[0]; 
return Value(double(i32(num(v_76817)) >> (u32(3.0) & 31)));
}
// function 94290
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77093 = c.fn->held_()[0]; const Value f3_77092 = c.fn->held_()[1];  Value set__77094 = c[0]; Value h4_77095 = c[1]; Value all6_77096 = c[2]; 
(void)(G.POOL3_2996 = all6_77096);
return ({ const Value t174098[] = {n3_77093, f3_77092}; call(set__77094, undefined, t174098, uint32_t(2)); });
}
// r 94913
Value f12782(double e_77298, double k_77299, double n3_77300) { Globals& G = *now_; 
return ({ const Value t174495[] = {Value((777.0 + n3_77300)), Value(e_77298), Value(k_77299)}; call(G.hash_224, undefined, t174495, uint32_t(3)); });
}
// fair4 99601
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value e_79253 = c[0]; 
return ({ const Value t179689 = ({ const Value t179688[] = {e_79253}; call(G.day16_3149, undefined, t179688, uint32_t(1)); }); !truthy(t179689) ? t179689 : Value(less(get(get(e_79253, NM(120), SITE(118408)), NM(103), SITE(118409)), Value(0.15), 0)); });
}
// alp 99673
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value X_79357 = c[0]; Value z_79358 = c[1]; Value base10_79359 = c[2]; Value k_79360 = c[3]; Value sd_79361 = c[4]; 
Value n3_79362 = ({ const Value t179792[] = {sd_79361, k_79360, X_79357, Value(((num(z_79358) * 0.42) + 230.0)), Value(((num(z_79358) * 0.15) + 70.0)), Value(((num(z_79358) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179792, uint32_t(6)); }); double off3_79363 = Jmax(0.0, (num(z_79358) - 38.0)); Value open11_79364 = ({ const Value t179793[] = {z_79358, Value(function(w13117, "", 1, {sd_79361, X_79357}, 2))}; call(G.softly2_3171, undefined, t179793, uint32_t(2)); }); Value r_79365 = ({ const Value t179794[] = {sd_79361, add(k_79360, Value(100.0)), X_79357, Value(((num(z_79358) * 0.24) + 420.0))}; call(G.ribs2_3158, undefined, t179794, uint32_t(4)); });
if (less(z_79358, Value(60.0), 0)) {
return Value((num(base10_79359) - ((off3_79363 * 0.3) * num(open11_79364))));
}
Value hill2_79366 = add(base10_79359, Value(((Jmin(off3_79363, 1000.0) * 0.5) * ({ double t179795 = (0.45 + (0.8 * num(r_79365))); (t179795 + (0.3 * num(n3_79362))); })))); double out10_79367 = (less(z_79358, Value(1500.0), 0) ? (num(base10_79359) - (Jmin((off3_79363 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_79362))))) : ({ double t179798 = ({ double t179797 = ({ double t179796 = (num(base10_79359) - 260.0); (t179796 + (640.0 * num(r_79365))); }); (t179797 + (less(z_79358, Value(5000.0), 1) ? (260.0 * num(r_79365)) : 0.0)); }); (t179798 + (less(z_79358, Value(12000.0), 1) ? (500.0 * num(r_79365)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t179799[] = {hill2_79366, Value(out10_79367), open11_79364}; call(G.mix3_221, undefined, t179799, uint32_t(3)); }))));
}
// species 99842
Value w13124(const Call& c) { (void)c;     Value r_79377 = c[0]; 
return (less(r_79377, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79377, Value(0.78), 0) ? listed({TX(8544), Value(7.0), Value(13.0)}) : (less(r_79377, Value(0.9), 0) ? listed({TX(8545), Value(8.0), Value(13.0)}) : listed({TX(2313), Value(5.0), Value(8.0)}))));
}
// back 100379
Value w13143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_79412 = c[0]; 
while (less(get(self, NM(235), SITE(118481)), m3_79412, 1)) {
{
if (less(({ Value t179889 = get(self, NM(112), SITE(118482)); add(t179889, get(self, NM(235), SITE(118483))); }), Value(1.0), 0)) {
(void)({ const Value t179890 = self; ({ const Value t179891[] = {Value((G.BLOCK2_3186 * 4.0)), Value(0.0)}; invoke(t179890, NM(419), SITE(118484), t179891, uint32_t(2)); }); });
}
Value i_79413 = ({ Value t179892 = get(self, NM(112), SITE(118485)); add(t179892, get(self, NM(235), SITE(118486))); }); Value s2_79414 = ({ Value t179894 = get(self, NM(98), SITE(118487)); add(t179894, Value(({ Value t179893 = get(self, NM(235), SITE(118488)); (num(t179893) * G.STEP9_3185); }))); }); Value a1_79415 = element(get(self, NM(1385), SITE(118489)), i_79413); Value want_79416 = ({ const Value t179895 = self; ({ const Value t179896[] = {Value((num(s2_79414) - G.STEP9_3185))}; invoke(t179895, NM(3081), SITE(118490), t179896, uint32_t(1)); }); }); Value was_79417 = ({ const Value t179897 = self; ({ const Value t179898[] = {s2_79414}; invoke(t179897, NM(3081), SITE(118491), t179898, uint32_t(1)); }); }); Value k1_79418 = (less(get(self, NM(235), SITE(118493)), Value(0.0), 0) ? ({ Value t179899 = get(self, NM(988), SITE(118492)); element(t179899, add(i_79413, Value(1.0))); }) : Value(0.0)); Value k_79419 = ({ const Value t179900[] = {Value(({ double t179903 = ({ double t179901 = (num(was_79417) - num(want_79416)); (t179901 / G.STEP9_3185); }); (t179903 - num(({ const Value t179902[] = {Value(((num(want_79416) - num(a1_79415)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_220, undefined, t179902, uint32_t(3)); }))); })), Value((-G.BEND2_3187)), Value(G.BEND2_3187)}; call(G.clamp4_220, undefined, t179900, uint32_t(3)); }); Value k0_79420 = (less(get(self, NM(235), SITE(118494)), Value(0.0), 0) ? add(k1_79418, ({ const Value t179904[] = {Value((num(k_79419) - num(k1_79418))), Value(((-0.000022) * G.STEP9_3185)), Value((0.000022 * G.STEP9_3185))}; call(G.clamp4_220, undefined, t179904, uint32_t(3)); })) : Value(0.0)); double a2_79421 = (num(a1_79415) - (num(k0_79420) * G.STEP9_3185));
(void)({ const Value t179905 = k0_79420; put(get(self, NM(988), SITE(118495)), i_79413, t179905); t179905; });
(void)({ Value t179907 = get(self, NM(1385), SITE(118496)); ({ const double t179906 = a2_79421; put(t179907, Value((num(i_79413) - 1.0)), Value(t179906)); t179906; }); });
(void)({ Value t179911 = get(self, NM(83), SITE(118498)); double t179912 = (num(i_79413) - 1.0); ({ const double t179910 = ({ Value t179909 = element(get(self, NM(83), SITE(118497)), i_79413); (num(t179909) - ({ double t179908 = std::sin((num(add(Value(a2_79421), a1_79415)) / 2.0)); (t179908 * G.STEP9_3185); })); }); put(t179911, Value(t179912), Value(t179910)); t179910; }); });
(void)({ Value t179916 = get(self, NM(623), SITE(118500)); double t179917 = (num(i_79413) - 1.0); ({ const Value t179915 = ({ Value t179914 = element(get(self, NM(623), SITE(118499)), i_79413); add(t179914, Value(({ double t179913 = std::cos((num(add(Value(a2_79421), a1_79415)) / 2.0)); (t179913 * G.STEP9_3185); }))); }); put(t179916, Value(t179917), t179915); t179915; }); });
({ const Value t179918 = self; const Value t179920 = get(t179918, NM(235), SITE(118501)); const double t179921 = (num(t179920) - 1.0); set(t179918, NM(235), Value(t179921), SITE(118502)); t179921; });
}
}
return undefined;
}
// constructor 101383
Value w13215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_79720 = c[0]; 
(void)({ const Value t180413 = scene3_79720; set(self, NM(128), t180413, SITE(118917)); t180413; });
(void)({ const Value t180414 = construct(global(NM(396), SITE(118918)), nullptr, uint32_t(0)); set(self, NM(235), t180414, SITE(118919)); t180414; });
return self;
}
// mixc6 101761
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80069 = c[0]; Value b_80070 = c[1]; Value t_80071 = c[2]; 
return listed({({ const Value t180858[] = {element(a2_80069, 0.0), element(b_80070, 0.0), t_80071}; call(G.mix3_221, undefined, t180858, uint32_t(3)); }), ({ const Value t180859[] = {element(a2_80069, 1.0), element(b_80070, 1.0), t_80071}; call(G.mix3_221, undefined, t180859, uint32_t(3)); }), ({ const Value t180860[] = {element(a2_80069, 2.0), element(b_80070, 2.0), t_80071}; call(G.mix3_221, undefined, t180860, uint32_t(3)); })});
}
// function 101782
Value w13269(const Call& c) { (void)c;   const Value X_80083 = c.fn->held_()[0];  Value t_80084 = c[0]; 
return Value((less(X_80083, Value((num(get(t_80084, NM(77), SITE(119235))) - 32.0)), 1) && less(X_80083, add(get(t_80084, NM(75), SITE(119236)), Value(32.0)), 0)));
}
// q2 103438
Value f13356(double t_80665, Value X_80655, double lean5_80658, Value h4_80657) { 
return add(X_80655, Value(((((lean5_80658 * num(h4_80657)) * 0.3) * t_80665) * t_80665)));
}
// stone 105549
Value w13487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81347 = c[0]; 
return ({ const Value t183923 = self; ({ const Value t183924[] = {TX(89), pick7_81347, Value(function(w13488, "", 2, {}, 2)), Value(2.7)}; invoke(t183923, NM(1601), SITE(120809), t183924, uint32_t(4)); }); });
}
// function 105606
Value w13495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_81360 = c.fn->held_()[0]; const double k_81365 = num(c.fn->held_()[1]);  const Value t184008 = listOf(c[0]); Value x_81375 = element(t184008, 0.0); Value y_81376 = element(t184008, 1.0); Value i_81377 = c[1]; 
return ({ const Value t184009 = c2_81360; const Value t184010 = element(t184009, (truthy(i_81377) ? TX(102) : TX(103))); ({ const Value t184011[] = {Value(({ double t184012 = (G.CELL13_3371 / 2.0); (t184012 + (num(x_81375) * k_81365)); })), Value(({ double t184013 = (G.CELL13_3371 - 1.0); (t184013 - (num(y_81376) * k_81365)); }))}; call(t184010, t184009, t184011, uint32_t(2)); }); });
}
// L3 105854
Value w13534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_81587 = c.fn->held_()[0]; const Value h4_81584 = c.fn->held_()[1]; const Value s2_81588 = c.fn->held_()[2]; const Value f3_81585 = c.fn->held_()[3];  Value l_81593 = c[0]; 
double side7_81594 = (less(l_81593, Value(0.0), 0) ? (-1.0) : 1.0); Value Q2_81595 = ({ const Value t184377[] = {w_81587, h4_81584, Value(side7_81594)}; call(G.place32_2779, undefined, t184377, uint32_t(3)); });
return ({ const Value t184378 = Q2_81595; ({ const Value t184379[] = {((side7_81594 < 0.0) ? s2_81588 : Value((num(({ Value t184380 = get(h4_81584, NM(95), SITE(121173)); add(t184380, get(h4_81584, NM(96), SITE(121174))); })) - num(s2_81588)))), Value(Jmax(30.0, num(({ const Value t184381 = self; ({ const Value t184382[] = {Value(side7_81594), f3_81585, l_81593}; invoke(t184381, NM(3135), SITE(121175), t184382, uint32_t(3)); }); }))))}; invoke(t184378, NM(249), SITE(121176), t184379, uint32_t(2)); }); });
}
// V3 106110
Value f13597(Value o_81921, Value y03_81922, double T4_81923, double u_81924, Value h4_81826, double into2_81918, Value F6_81831, Value s2_81896, Value pt_81832) { Globals& G = *now_; 
Value y_81925 = ({ const Value t184955[] = {y03_81922, Value(T4_81923), Value(u_81924)}; call(G.mix3_221, undefined, t184955, uint32_t(3)); }); double e_81926 = (({ double t184959 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t184956[] = {get(h4_81826, NM(106), SITE(121459)), Value(76.0), Value(((num(o_81921) / 11.0) + 50.0)), Value(((num(y_81925) / 9.0) + ((into2_81918 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_225, undefined, t184956, uint32_t(4)); }))))) * 5.0); (t184959 * num(({ const Value t184957[] = {Value(({ Value t184958 = add(o_81921, Value(2.3)); Jhypot(num(t184958), (num(y_81925) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_223, undefined, t184957, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_81924) * 5.0))); Value g2_81927 = ({ const Value t184960[] = {add(s2_81896, Value((into2_81918 * e_81926)))}; call(F6_81831, undefined, t184960, uint32_t(1)); });
return listed({({ const Value t184961[] = {g2_81927, o_81921, y_81925}; call(pt_81832, undefined, t184961, uint32_t(3)); }), listed({add(o_81921, Value(e_81926)), y_81925}), Value(e_81926)});
}
// molten 106450
Value w13689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82409 = c[0]; Value h4_82410 = c[1]; Value Q2_82411 = c[2]; Value l_82412 = c[3]; const Value t185540 = c[4]; needObject(t185540); Value z_82413 = get(t185540, NM(108), SITE(121813)); 
const Value t185541 = k_82409; needObject(t185541); Value F6_82414 = get(t185541, NM(283), SITE(121814)); Value pt_82415 = get(t185541, NM(3137), SITE(121815)); Value band5_82416 = get(t185541, NM(568), SITE(121816)); Value o_82417 = Value(function(w13690, "o", 1, {Q2_82411, z_82413, self}, 2)); Value m3_82418 = ({ const Value t185542 = l_82412; ({ const Value t185543[] = {Value(function(w13691, "", 1, {h4_82410}, 2))}; invoke(t185542, NM(52), SITE(121817), t185543, uint32_t(1)); }); });
if (less(lengthOf(m3_82418, SITE(121818)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t185544[] = {m3_82418, Value(function(w13692, "", 1, {o_82417}, 2)), Value(0.1), Value(function(w13693, "", 1, {o_82417}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_82416, undefined, t185544, uint32_t(7)); });
(void)({ const Value t185545[] = {m3_82418, Value(function(w13694, "", 1, {o_82417}, 2)), Value(0.16), Value(function(w13695, "", 1, {o_82417}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_82416, undefined, t185545, uint32_t(7)); });
for (Walk t185546(listed({Value((-3.6)), Value(3.6)})); t185546.next();) { Value e_82425 = t185546.now();
{
(void)({ const Value t185547[] = {m3_82418, Value(function(w13696, "", 1, {o_82417, e_82425}, 2)), Value((-0.3)), Value(function(w13697, "", 1, {o_82417, e_82425}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3143), SITE(121819))}; call(band5_82416, undefined, t185547, uint32_t(7)); });
(void)({ const Value t185548[] = {m3_82418, Value(function(w13698, "", 1, {o_82417, e_82425}, 2)), Value(0.9), Value(function(w13699, "", 1, {o_82417, e_82425}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3143), SITE(121820))}; call(band5_82416, undefined, t185548, uint32_t(7)); });
}
}
if (truthy(get(self, NM(857), SITE(121821)))) {
{ double i_82430 = 0.0;
for (; ({ double t185550 = (i_82430 + 1.0); less(Value(t185550), lengthOf(m3_82418, SITE(121822)), 0); }); (i_82430 = (i_82430 + 1.0))) {
{
Value f3_82431 = ({ const Value t185551[] = {element(m3_82418, i_82430)}; call(F6_82414, undefined, t185551, uint32_t(1)); }); Value g_82432 = ({ const Value t185552[] = {element(m3_82418, (i_82430 + 1.0))}; call(F6_82414, undefined, t185552, uint32_t(1)); });
(void)({ const Value t185553 = self; ({ const Value t185554[] = {({ const Value t185555[] = {f3_82431, ({ const Value t185556[] = {f3_82431}; call(o_82417, undefined, t185556, uint32_t(1)); }), Value(0.0)}; call(pt_82415, undefined, t185555, uint32_t(3)); }), ({ const Value t185557[] = {g_82432, ({ const Value t185558[] = {g_82432}; call(o_82417, undefined, t185558, uint32_t(1)); }), Value(0.0)}; call(pt_82415, undefined, t185557, uint32_t(3)); }), ({ const Value t185559[] = {g_82432, ({ const Value t185560[] = {g_82432}; call(o_82417, undefined, t185560, uint32_t(1)); }), Value(26.0)}; call(pt_82415, undefined, t185559, uint32_t(3)); }), ({ const Value t185561[] = {f3_82431, ({ const Value t185562[] = {f3_82431}; call(o_82417, undefined, t185562, uint32_t(1)); }), Value(26.0)}; call(pt_82415, undefined, t185561, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t185553, NM(836), SITE(121823), t185554, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 106542
Value w13727(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0]; const Value e_82582 = c.fn->held_()[1];  Value f3_82584 = c[0]; 
return add(({ const Value t185735[] = {f3_82584}; call(o_82573, undefined, t185735, uint32_t(1)); }), e_82582);
}
// darkAt 106612
Value w13737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82640 = c[0]; 
Box* d_82641 = box(Value(0.0));
(void)({ const Value t185806 = get(self, NM(121), SITE(122012)); ({ const Value t185807[] = {s2_82640, Value(function(w13738, "", 1, {Value(reinterpret_cast<uint64_t>(d_82641), 0)}, 2))}; invoke(t185806, NM(1775), SITE(122013), t185807, uint32_t(2)); }); });
return d_82641->v;
}
// key2 108028
Value w13824(const Call& c) { (void)c;     Value q2_83055 = c[0]; 
return ({ const Value t186501 = ({ const Value t186499 = listed({get(q2_83055, NM(222), SITE(122652)), get(q2_83055, NM(224), SITE(122653)), get(q2_83055, NM(223), SITE(122654)), get(q2_83055, NM(225), SITE(122655))}); ({ const Value t186500[] = {Value(function(w13825, "", 1, {}, 2))}; invoke(t186499, NM(16), SITE(122656), t186500, uint32_t(1)); }); }); invoke(t186501, NM(17), SITE(122657), nullptr, uint32_t(0)); });
}
// mix8 108361
Value w13857(const Call& c) { (void)c;     Value a2_83080 = c[0]; Value b_83081 = c[1]; Value t_83082 = c[2]; 
return add(a2_83080, Value(((num(b_83081) - num(a2_83080)) * num(t_83082))));
}
// flow 108756
Value w13883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83162 = c[0]; Value rate_83163 = c[1]; Value dt_83164 = c[2]; 
Value a2_83165 = get(self, NM(2718), SITE(122808));
(void)({ const Value t186671 = a2_83165; const Value t186672 = n3_83162; const Value t186673 = element(t186671, t186672); const Value t186674 = add(t186673, Value((num(rate_83163) * num(dt_83164)))); put(t186671, t186672, t186674); t186674; });
double k_83166 = double(i32(num(element(a2_83165, n3_83162))) | i32(0.0));
(void)({ const Value t186675 = a2_83165; const Value t186676 = n3_83162; const Value t186677 = element(t186675, t186676); const double t186678 = (num(t186677) - k_83166); put(t186675, t186676, Value(t186678)); t186678; });
return Value(Jmin(k_83166, 6.0));
}
// B12 111060
Value f14067(Value q2_83972, double dx_83965, double dz_83966) { 
return listed({add(element(q2_83972, 0.0), Value(dx_83965)), element(q2_83972, 1.0), add(element(q2_83972, 2.0), Value(dz_83966))});
}
// col 111188
Value w14086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84095 = c[0]; Value out10_84096 = c[1]; 
Value c2_84097 = ({ const Value t188800 = get(self, NM(122), SITE(124584)); ({ const Value t188801[] = {s2_84095, Value(object())}; invoke(t188800, NM(53), SITE(124585), t188801, uint32_t(2)); }); }); Value q2_84098 = ({ const Value t188802 = get(self, NM(4), SITE(124586)); ({ const Value t188803[] = {s2_84095}; invoke(t188802, NM(116), SITE(124587), t188803, uint32_t(1)); }); }); Value st4_84099 = ({ const Value t188804 = get(out10_84096, NM(74), SITE(124588)); ({ const Value t188805[] = {Value(function(w14087, "", 1, {s2_84095}, 2))}; invoke(t188804, NM(355), SITE(124589), t188805, uint32_t(1)); }); });
return ({ Obj* t188806 = object(11); t188806->put(NM(77), s2_84095); copyInto(t188806, ({ const Value t188807 = get(self, NM(122), SITE(124590)); ({ const Value t188808[] = {s2_84095, Value(object())}; invoke(t188807, NM(981), SITE(124591), t188808, uint32_t(2)); }); })); t188806->put(NM(7), Value(({ Value t188809 = get(c2_84097, NM(7), SITE(124592)); (num(t188809) - num(get(out10_84096, NM(7), SITE(124593)))); }))); t188806->put(NM(8), Value(({ Value t188810 = get(c2_84097, NM(8), SITE(124594)); (num(t188810) - num(get(out10_84096, NM(8), SITE(124595)))); }))); t188806->put(NM(108), Value(({ Value t188811 = get(c2_84097, NM(108), SITE(124596)); (num(t188811) - num(get(out10_84096, NM(108), SITE(124597)))); }))); t188806->put(NM(128), Value(std::cos(num(get(c2_84097, NM(95), SITE(124598)))))); t188806->put(NM(115), Value(std::sin(num(get(c2_84097, NM(95), SITE(124599)))))); t188806->put(NM(200), get(c2_84097, NM(8), SITE(124600))); t188806->put(NM(1664), Value((num(({ const Value t188812[] = {q2_84098}; call(G.farOf_238, undefined, t188812, uint32_t(1)); })) - 30.0))); t188806->put(NM(1665), ({ double t188817 = (30.0 - num(({ const Value t188813[] = {q2_84098}; call(G.nearOf_237, undefined, t188813, uint32_t(1)); }))); add(Value(t188817), (truthy(st4_84099) ? ({ const Value t188814 = self; ({ const Value t188815[] = {st4_84099, s2_84095, Value((30.0 - num(({ const Value t188816[] = {q2_84098}; call(G.nearOf_237, undefined, t188816, uint32_t(1)); }))))}; invoke(t188814, NM(1414), SITE(124601), t188815, uint32_t(3)); }); }) : Value(0.0))); })); t188806->put(NM(1677), Value((30.0 - num(({ const Value t188818[] = {q2_84098}; call(G.nearOf_237, undefined, t188818, uint32_t(1)); }))))); Value{t188806}; });
}
// function 111381
Value w14134(const Call& c) { (void)c;   const Value X_84407 = c.fn->held_()[0]; const Value r_84408 = c.fn->held_()[1];  Value q2_84409 = c[0]; 
return Value((less(X_84407, Value((num(get(q2_84409, NM(77), SITE(125133))) - num(r_84408))), 1) && less(X_84407, add(get(q2_84409, NM(75), SITE(125134)), r_84408), 0)));
}
// W8 111850
Value w14187(const Call& c) { (void)c;     Value X_84771 = c[0]; Value o_84772 = c[1]; 
return listed({Value(Jmod(num(X_84771), 4000.0)), o_84772});
}
// rise 111874
Value w14192(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_84803 = c.fn->held_()[0]; const Value out10_84795 = c.fn->held_()[1]; const double lat2_84802 = num(c.fn->held_()[2]); const Value sg_84801 = c.fn->held_()[3]; const Value i_84794 = c.fn->held_()[4];  Value X_84814 = c[0]; 
(void)(X_84814 = Value(Jround(num(X_84814))));
Value v_84815 = ({ const Value t190242 = hs_84803; ({ const Value t190243[] = {X_84814}; invoke(t190242, NM(176), SITE(126196), t190243, uint32_t(1)); }); });
if (({ Value t190244 = v_84815; equal(t190244, ({ 0.0; undefined; })); })) {
{
Value p_84816 = ({ const Value t190245 = self; ({ const Value t190246[] = {X_84814, out10_84795}; invoke(t190245, NM(173), SITE(126197), t190246, uint32_t(2)); }); }); double o_84817 = std::fabs(lat2_84802);
(void)(v_84815 = Value(({ Value t190258 = ({ const Value t190247 = self; ({ const Value t190248[] = {({ Obj* t190249 = object(2); copyInto(t190249, p_84816); t190249->put(NM(77), X_84814); Value{t190249}; }), sg_84801, Value(o_84817), ({ const Value t190250 = self; ({ const Value t190251[] = {p_84816, Value(lat2_84802)}; invoke(t190250, NM(3098), SITE(126198), t190251, uint32_t(2)); }); })}; invoke(t190247, NM(760), SITE(126199), t190248, uint32_t(4)); }); }); (num(t190258) - num(({ const Value t190252 = get(self, NM(3095), SITE(126200)); ({ const Value t190253[] = {({ Value t190257 = get(i_84794, NM(1776), SITE(126201)); add(t190257, Value(({ double t190256 = ({ double t190255 = ({ Value t190254 = X_84814; (num(t190254) - num(get(i_84794, NM(83), SITE(126202)))); }); (t190255 - (num(get(i_84794, NM(770), SITE(126203))) / 2.0)); }); (t190256 * (-num(sg_84801))); }))); }), get(i_84794, NM(108), SITE(126204))}; invoke(t190252, NM(53), SITE(126205), t190253, uint32_t(2)); }); }))); })));
(void)({ const Value t190259 = hs_84803; ({ const Value t190260[] = {X_84814, v_84815}; invoke(t190259, NM(179), SITE(126206), t190260, uint32_t(2)); }); });
}
}
return v_84815;
}
// show 112332
Value w14238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85122 = c[0]; 
(void)({ const Value t190927 = self; ({ const Value t190928[] = {q2_85122}; invoke(t190927, NM(1446), SITE(126921), t190928, uint32_t(1)); }); });
(void)({ const Value t190931 = ({ const Value t190929 = get(self, NM(1321), SITE(126922)); ({ const Value t190930[] = {get(q2_85122, NM(2301), SITE(126923))}; invoke(t190929, NM(176), SITE(126924), t190930, uint32_t(1)); }); }); set(q2_85122, NM(182), t190931, SITE(126925)); t190931; });
(void)({ const double t190932 = 0.0; set(self, NM(2710), Value(t190932), SITE(126926)); t190932; });
if (truthy(get(self, NM(3227), SITE(126927)))) {
{
(void)({ const bool t190933 = false; set(self, NM(3227), Value(t190933), SITE(126928)); t190933; });
(void)({ const bool t190934 = true; set(self, NM(3216), Value(t190934), SITE(126929)); t190934; });
}
}
if (!truthy(element(get(self, NM(135), SITE(126930)), 0.0))) {
{
(void)({ const Value t190935 = q2_85122; put(get(self, NM(135), SITE(126931)), Value(0.0), t190935); t190935; });
(void)({ const double t190936 = 1.0; set(self, NM(122), Value(t190936), SITE(126932)); t190936; });
}
} else {
{
(void)({ const Value t190937 = q2_85122; put(get(self, NM(135), SITE(126933)), Value(1.0), t190937); t190937; });
(void)({ const double t190938 = 0.0; set(self, NM(122), Value(t190938), SITE(126934)); t190938; });
}
}
(void)({ const double t190939 = 0.0; set(self, NM(1136), Value(t190939), SITE(126935)); t190939; });
return undefined;
}
// gb 112600
Value w14272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85273 = c[0]; Value y02_85274 = c[1]; Value y12_85275 = c[2]; Value stops2_85276 = c[3]; 
(void)({ const Value t191383 = self; ({ const Value t191384[] = {element(({ const Value t191385[] = {d_85273}; call(G.path3_3603, undefined, t191385, uint32_t(1)); }), 1.0), ({ const Value t191386 = get(self, NM(128), SITE(127338)); ({ const Value t191387[] = {Value(0.0), y02_85274, Value(0.0), y12_85275}; invoke(t191386, NM(265), SITE(127339), t191387, uint32_t(4)); }); }), stops2_85276}; invoke(t191383, NM(3239), SITE(127340), t191384, uint32_t(3)); }); });
return undefined;
}
// function 113868
Value w14304(const Call& c) { (void)c;   const double cr_85394 = num(c.fn->held_()[0]); const Value x02_85397 = c.fn->held_()[1]; const double sr_85395 = num(c.fn->held_()[2]);  Value v_85403 = c[0]; Value i_85404 = c[1]; 
return Value(({ double t191587 = (num(v_85403) * cr_85394); (t191587 - (num(element(x02_85397, i_85404)) * sr_85395)); }));
}
// inside9 113919
Value w14320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85469 = c[0]; Value d_85470 = c[1]; Value draw4_85471 = c[2]; 
Value p_85472 = ({ const Value t191703 = G.clips_3631; ({ const Value t191704[] = {d_85470}; invoke(t191703, NM(176), SITE(127483), t191704, uint32_t(1)); }); });
if (!truthy(p_85472)) {
(void)({ const Value t191705 = G.clips_3631; ({ const Value t191706[] = {d_85470, (p_85472 = ({ const Value t191707[] = {d_85470}; construct(global(NM(369), SITE(127484)), t191707, uint32_t(1)); }))}; invoke(t191705, NM(179), SITE(127485), t191706, uint32_t(2)); }); });
}
(void)({ const Value t191708 = get(P14_85469, NM(128), SITE(127486)); invoke(t191708, NM(31), SITE(127487), nullptr, uint32_t(0)); });
(void)({ const Value t191709 = get(P14_85469, NM(128), SITE(127488)); ({ const Value t191710[] = {p_85472}; invoke(t191709, NM(290), SITE(127489), t191710, uint32_t(1)); }); });
(void)call(draw4_85471, undefined, nullptr, uint32_t(0));
(void)({ const Value t191711 = get(P14_85469, NM(128), SITE(127490)); invoke(t191711, NM(38), SITE(127491), nullptr, uint32_t(0)); });
return undefined;
}
// function 116444
Value w14505(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_85897 = c.fn->held_()[0]; const Value x12_85898 = c.fn->held_()[1]; const Value y02_85899 = c.fn->held_()[2]; const Value y12_85900 = c.fn->held_()[3]; const Value r_85901 = c.fn->held_()[4];  Value P14_85902 = c[0]; 
Value m3_85903 = ({ const Value t194113[] = {x02_85897, x12_85898, Value(0.74)}; call(G.I_3623, undefined, t194113, uint32_t(3)); }); Value d_85904 = ({ const Value t194114[] = {x02_85897, y02_85899, m3_85903, y12_85900, r_85901}; call(G.bx_3625, undefined, t194114, uint32_t(5)); });
(void)({ const Value t194115 = P14_85902; ({ const Value t194116[] = {({ const Value t194117[] = {Value((num(x02_85897) - 2.0)), Value((num(y02_85899) - 2.0)), add(x12_85898, Value(2.0)), add(y12_85900, Value(2.0)), add(r_85901, Value(1.0))}; call(G.bx_3625, undefined, t194117, uint32_t(5)); }), TX(1424)}; invoke(t194115, NM(96), SITE(128166), t194116, uint32_t(2)); }); });
(void)({ Value t194120 = ({ const Value t194118[] = {x02_85897, m3_85903, Value(0.3)}; call(G.I_3623, undefined, t194118, uint32_t(3)); }); Value t194121 = ({ const Value t194119[] = {y02_85899, y12_85900, Value(0.5)}; call(G.I_3623, undefined, t194119, uint32_t(3)); }); double t194122 = ((num(y12_85900) - num(y02_85899)) * 0.32); f4563(P14_85902, d_85904, y02_85899, y12_85900, t194120, t194121, t194122, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194123 = P14_85902; ({ const Value t194124[] = {({ const Value t194125[] = {({ const Value t194126[] = {x02_85897, m3_85903, Value(0.74)}; call(G.I_3623, undefined, t194126, uint32_t(3)); }), ({ const Value t194127[] = {y02_85899, y12_85900, Value(0.5)}; call(G.I_3623, undefined, t194127, uint32_t(3)); }), Value(((num(y12_85900) - num(y02_85899)) * 0.26))}; call(G.ov_3626, undefined, t194125, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t194123, NM(1804), SITE(128167), t194124, uint32_t(4)); }); });
(void)({ const Value t194128 = P14_85902; ({ const Value t194129[] = {TX(1857), ({ const Value t194130[] = {add(m3_85903, Value(1.0)), y02_85899, x12_85898, y12_85900, r_85901}; call(G.bx_3625, undefined, t194130, uint32_t(5)); })}; invoke(t194128, NM(257), SITE(128168), t194129, uint32_t(2)); }); });
return undefined;
}
// back 118235
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86258 = c[0]; 
Value d_86259 = ({ const Value t196283[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3625, undefined, t196283, uint32_t(5)); });
(void)({ const Value t196284 = P14_86258; ({ const Value t196285[] = {d_86259, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t196284, NM(181), SITE(128885), t196285, uint32_t(2)); }); });
(void)({ const Value t196286 = P14_86258; ({ const Value t196287[] = {({ const Value t196288[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3625, undefined, t196288, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196286, NM(181), SITE(128886), t196287, uint32_t(3)); }); });
{ double y_86260 = 74.0;
for (; (y_86260 < 204.0); (void)(y_86260 = (y_86260 + 14.0))) {
{
(void)({ const Value t196290 = P14_86258; ({ const Value t196291[] = {glue({TX(9122), Value(y_86260), TX(9123), Value(y_86260)}), Value(0.9), TX(1424), Value(0.3)}; invoke(t196290, NM(183), SITE(128887), t196291, uint32_t(4)); }); });
(void)({ const Value t196292 = P14_86258; ({ const Value t196293[] = {glue({TX(9122), Value((y_86260 - 1.2)), TX(9123), Value((y_86260 - 1.2))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t196292, NM(183), SITE(128888), t196293, uint32_t(4)); }); });
}
} }
(void)({ const Value t196294 = P14_86258; ({ const Value t196295[] = {d_86259, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t196294, NM(236), SITE(128889), t196295, uint32_t(4)); }); });
(void)({ const Value t196296 = P14_86258; ({ const Value t196297[] = {d_86259, Value(1.2), TX(2510), Value(0.8)}; invoke(t196296, NM(183), SITE(128890), t196297, uint32_t(4)); }); });
(void)({ const Value t196298 = P14_86258; ({ const Value t196299[] = {({ const Value t196300[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3625, undefined, t196300, uint32_t(5)); }), TX(2510)}; invoke(t196298, NM(181), SITE(128891), t196299, uint32_t(2)); }); });
(void)({ const Value t196301[] = {P14_86258, TX(46), ({ const Value t196302[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t196302, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196301, uint32_t(3)); });
(void)({ const Value t196303[] = {P14_86258, TX(1857), ({ const Value t196304[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3625, undefined, t196304, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196303, uint32_t(3)); });
(void)({ const Value t196305 = P14_86258; ({ const Value t196306[] = {TX(1421), ({ const Value t196307[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3625, undefined, t196307, uint32_t(5)); })}; invoke(t196305, NM(257), SITE(128892), t196306, uint32_t(2)); }); });
(void)({ const Value t196308[] = {P14_86258, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6670, undefined, t196308, uint32_t(6)); });
(void)({ const Value t196309 = P14_86258; ({ const Value t196310[] = {TX(2524), ({ const Value t196311[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3625, undefined, t196311, uint32_t(5)); })}; invoke(t196309, NM(257), SITE(128893), t196310, uint32_t(2)); }); });
return undefined;
}
// function 118915
Value w14698(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86390 = c.fn->held_()[0];   
Value shut3_86391 = ({ const Value t196958 = regex(TX(9151), ""); ({ const Value t196959[] = {t_86390}; invoke(t196958, NM(210), SITE(129079), t196959, uint32_t(1)); }); });
return f4619(({ const Value t196960[] = {({ const Value t196961 = t_86390; ({ const Value t196962[] = {regex(TX(9151), ""), TX(2)}; invoke(t196961, NM(1536), SITE(129080), t196962, uint32_t(2)); }); })}; call(G.pts2_3753, undefined, t196960, uint32_t(1)); }), shut3_86391);
}
// ring3 118924
Value w14705(const Call& c) { (void)c;     Value x_86401 = c[0]; Value y_86402 = c[1]; Value r_86403 = c[2]; Value t196979 = c[3]; if (t196979.undef()) t196979 = r_86403; Value q2_86404 = t196979; 
return glue({TX(1643), Value((num(x_86401) - num(r_86403))), TX(1), y_86402, TX(8822), r_86403, TX(1), q2_86404, TX(2595), Value((2.0 * num(r_86403))), TX(8823), r_86403, TX(1), q2_86404, TX(2595), Value(((-2.0) * num(r_86403))), TX(8824)});
}
// draw 119271
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86485 = c[0]; 
Value R3_86486 = ({ const Value t197704[] = {TX(9333)}; call(G.m_3755, undefined, t197704, uint32_t(1)); });
(void)({ const Value t197705 = P14_86485; ({ const Value t197706[] = {R3_86486, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t197705, NM(183), SITE(129333), t197706, uint32_t(4)); }); });
(void)({ const Value t197707 = P14_86485; ({ const Value t197708[] = {R3_86486, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t197707, NM(183), SITE(129334), t197708, uint32_t(4)); }); });
(void)({ const Value t197709 = P14_86485; ({ const Value t197710[] = {({ const Value t197711[] = {TX(9334)}; call(G.s_3754, undefined, t197711, uint32_t(1)); }), Value(3.5), TX(2510), Value(1.0)}; invoke(t197709, NM(183), SITE(129335), t197710, uint32_t(4)); }); });
(void)({ const Value t197712 = P14_86485; ({ const Value t197713[] = {({ const Value t197714[] = {TX(9335)}; call(G.s_3754, undefined, t197714, uint32_t(1)); }), TX(1424)}; invoke(t197712, NM(181), SITE(129336), t197713, uint32_t(2)); }); });
{ double i_86488 = (-2.0);
for (; (i_86488 < 3.0); (i_86488 = (i_86488 + 1.0))) {
(void)({ const Value t197716 = P14_86485; ({ const Value t197717[] = {({ const Value t197718[] = {Value((i_86488 * 2.6)), Value((20.6 - (std::fabs(i_86488) * 0.2))), Value(0.5)}; call(G.ring3_3757, undefined, t197718, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t197716, NM(181), SITE(129337), t197717, uint32_t(3)); }); });
} }
(void)({ const Value t197719 = P14_86485; ({ const Value t197720[] = {({ const Value t197721[] = {TX(9336)}; call(G.s_3754, undefined, t197721, uint32_t(1)); }), TX(2510)}; invoke(t197719, NM(96), SITE(129338), t197720, uint32_t(2)); }); });
(void)({ const Value t197722 = P14_86485; ({ const Value t197723[] = {({ const Value t197724[] = {TX(9337)}; call(G.s_3754, undefined, t197724, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t197722, NM(181), SITE(129339), t197723, uint32_t(2)); }); });
(void)({ const Value t197725 = P14_86485; ({ const Value t197726[] = {TX(9338), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t197725, NM(183), SITE(129340), t197726, uint32_t(4)); }); });
Value H6_86487 = ({ const Value t197727[] = {TX(9339)}; call(G.m_3755, undefined, t197727, uint32_t(1)); });
(void)({ const Value t197728 = P14_86485; ({ const Value t197729[] = {H6_86487, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t197728, NM(181), SITE(129341), t197729, uint32_t(2)); }); });
(void)({ const Value t197730 = P14_86485; ({ const Value t197731[] = {H6_86487, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t197730, NM(236), SITE(129342), t197731, uint32_t(4)); }); });
(void)({ const Value t197732 = P14_86485; ({ const Value t197733[] = {H6_86487, Value(0.35), TX(1424), Value(0.8)}; invoke(t197732, NM(183), SITE(129343), t197733, uint32_t(4)); }); });
(void)({ const Value t197734 = P14_86485; ({ const Value t197735[] = {({ const Value t197736[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3757, undefined, t197736, uint32_t(3)); }), TX(1424)}; invoke(t197734, NM(181), SITE(129344), t197735, uint32_t(2)); }); });
(void)({ const Value t197737 = P14_86485; ({ const Value t197738[] = {({ const Value t197739[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3757, undefined, t197739, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t197737, NM(181), SITE(129345), t197738, uint32_t(3)); }); });
(void)({ const Value t197740 = P14_86485; ({ const Value t197741[] = {({ const Value t197742[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3757, undefined, t197742, uint32_t(3)); }), TX(45)}; invoke(t197740, NM(181), SITE(129346), t197741, uint32_t(2)); }); });
(void)({ const Value t197743 = P14_86485; ({ const Value t197744[] = {({ const Value t197745[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3757, undefined, t197745, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197743, NM(183), SITE(129347), t197744, uint32_t(4)); }); });
(void)({ const Value t197746 = P14_86485; ({ const Value t197747[] = {({ const Value t197748[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3757, undefined, t197748, uint32_t(3)); }), TX(1424)}; invoke(t197746, NM(181), SITE(129348), t197747, uint32_t(2)); }); });
(void)({ const Value t197749 = P14_86485; ({ const Value t197750[] = {({ const Value t197751[] = {TX(9340)}; call(G.s_3754, undefined, t197751, uint32_t(1)); }), TX(45)}; invoke(t197749, NM(181), SITE(129349), t197750, uint32_t(2)); }); });
(void)({ const Value t197752 = P14_86485; ({ const Value t197753[] = {({ const Value t197754[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3758, undefined, t197754, uint32_t(5)); }), TX(1424)}; invoke(t197752, NM(96), SITE(129350), t197753, uint32_t(2)); }); });
(void)({ const Value t197755 = P14_86485; ({ const Value t197756[] = {({ const Value t197757[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3757, undefined, t197757, uint32_t(3)); }), TX(2532)}; invoke(t197755, NM(181), SITE(129351), t197756, uint32_t(2)); }); });
return undefined;
}
// front 123784
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87625 = c[0]; 
Value D9_87626 = ({ const Value t206725[] = {G.F10_3843}; call(G.sym_3830, undefined, t206725, uint32_t(1)); });
(void)({ const Value t206726 = P14_87625; ({ const Value t206727[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206726, NM(539), SITE(132416), t206727, uint32_t(3)); }); });
(void)({ const Value t206728 = P14_87625; ({ const Value t206729[] = {TX(11028), TX(1416)}; invoke(t206728, NM(96), SITE(132417), t206729, uint32_t(2)); }); });
(void)({ const Value t206730 = P14_87625; ({ const Value t206731[] = {TX(11029), TX(1416)}; invoke(t206730, NM(181), SITE(132418), t206731, uint32_t(2)); }); });
(void)({ const Value t206732 = P14_87625; ({ const Value t206733[] = {D9_87626}; invoke(t206732, NM(181), SITE(132419), t206733, uint32_t(1)); }); });
(void)({ const Value t206734[] = {P14_87625, D9_87626, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3834, undefined, t206734, uint32_t(5)); });
(void)({ const Value t206735[] = {P14_87625, TX(11030), TX(11031), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206735, uint32_t(6)); });
(void)({ const Value t206736 = P14_87625; ({ const Value t206737[] = {({ const Value t206738[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206738, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206736, NM(181), SITE(132420), t206737, uint32_t(3)); }); });
(void)({ const Value t206739 = P14_87625; ({ const Value t206740[] = {TX(11032), Value(0.9), TX(1424), Value(1.0)}; invoke(t206739, NM(183), SITE(132421), t206740, uint32_t(4)); }); });
(void)({ const Value t206741 = P14_87625; ({ const Value t206742[] = {TX(11033), Value(0.9), TX(1424), Value(1.0)}; invoke(t206741, NM(183), SITE(132422), t206742, uint32_t(4)); }); });
Value N8_87627 = TX(11034);
(void)({ const Value t206743 = P14_87625; ({ const Value t206744[] = {N8_87627, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206743, NM(236), SITE(132423), t206744, uint32_t(4)); }); });
(void)({ const Value t206745 = P14_87625; ({ const Value t206746[] = {TX(11035), Value(0.55), TX(2505), Value(0.8)}; invoke(t206745, NM(1804), SITE(132424), t206746, uint32_t(4)); }); });
(void)({ const Value t206747 = P14_87625; ({ const Value t206748[] = {TX(11036), Value(1.8), TX(1416), Value(0.3)}; invoke(t206747, NM(1804), SITE(132425), t206748, uint32_t(4)); }); });
Value S37_87628 = TX(11037);
(void)({ const Value t206749 = P14_87625; ({ const Value t206750[] = {S37_87628}; invoke(t206749, NM(181), SITE(132426), t206750, uint32_t(1)); }); });
(void)({ const Value t206751 = P14_87625; ({ const Value t206752[] = {S37_87628, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206751, NM(236), SITE(132427), t206752, uint32_t(4)); }); });
(void)({ const Value t206753 = P14_87625; ({ const Value t206754[] = {TX(11038), TX(1424)}; invoke(t206753, NM(181), SITE(132428), t206754, uint32_t(2)); }); });
(void)({ const Value t206755 = P14_87625; ({ const Value t206756[] = {S37_87628, Value(0.45), TX(2505), Value(0.7)}; invoke(t206755, NM(183), SITE(132429), t206756, uint32_t(4)); }); });
Value G16_87629 = TX(11039);
(void)({ const Value t206757 = P14_87625; ({ const Value t206758[] = {TX(11040), TX(1416), Value(0.7)}; invoke(t206757, NM(181), SITE(132430), t206758, uint32_t(3)); }); });
(void)({ const Value t206759 = P14_87625; ({ const Value t206760[] = {G16_87629, TX(1424)}; invoke(t206759, NM(181), SITE(132431), t206760, uint32_t(2)); }); });
for (Walk t206761(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t206761.next();) { Value y_87633 = t206761.now();
(void)({ const Value t206762 = P14_87625; ({ const Value t206763[] = {glue({TX(11041), y_87633, TX(11042), add(y_87633, Value(0.6)), TX(11043), add(y_87633, Value(0.6)), TX(11044), y_87633}), Value(0.45), TX(2510), Value(1.0)}; invoke(t206762, NM(183), SITE(132432), t206763, uint32_t(4)); }); });
}
(void)({ const Value t206764 = P14_87625; ({ const Value t206765[] = {G16_87629, Value(0.6), TX(2505), Value(0.8)}; invoke(t206764, NM(183), SITE(132433), t206765, uint32_t(4)); }); });
Value L3_87630 = TX(11045);
(void)({ const Value t206766 = P14_87625; ({ const Value t206767[] = {L3_87630, TX(1424)}; invoke(t206766, NM(96), SITE(132434), t206767, uint32_t(2)); }); });
(void)({ const Value t206768 = P14_87625; ({ const Value t206769[] = {TX(11046), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206768, NM(96), SITE(132435), t206769, uint32_t(2)); }); });
(void)({ const Value t206770 = P14_87625; ({ const Value t206771[] = {TX(1857), TX(11047), TX(1426)}; invoke(t206770, NM(257), SITE(132436), t206771, uint32_t(3)); }); });
(void)({ const Value t206772 = P14_87625; ({ const Value t206773[] = {TX(11048), TX(1426), Value(0.8)}; invoke(t206772, NM(96), SITE(132437), t206773, uint32_t(3)); }); });
(void)({ const Value t206774 = P14_87625; ({ const Value t206775[] = {({ const Value t206776[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3832, undefined, t206776, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206774, NM(96), SITE(132438), t206775, uint32_t(2)); }); });
(void)({ const Value t206777 = P14_87625; ({ const Value t206778[] = {TX(8815), ({ const Value t206779[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3832, undefined, t206779, uint32_t(3)); })}; invoke(t206777, NM(257), SITE(132439), t206778, uint32_t(2)); }); });
(void)({ const Value t206780 = P14_87625; ({ const Value t206781[] = {({ const Value t206782[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3832, undefined, t206782, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206780, NM(96), SITE(132440), t206781, uint32_t(2)); }); });
(void)({ const Value t206783 = P14_87625; ({ const Value t206784[] = {TX(180), ({ const Value t206785[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3832, undefined, t206785, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t206783, NM(257), SITE(132441), t206784, uint32_t(3)); }); });
(void)({ const Value t206786 = P14_87625; ({ const Value t206787[] = {({ const Value t206788[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3832, undefined, t206788, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t206786, NM(96), SITE(132442), t206787, uint32_t(3)); }); });
(void)({ const Value t206789 = P14_87625; ({ const Value t206790[] = {({ const Value t206791[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3832, undefined, t206791, uint32_t(3)); }), TX(1596)}; invoke(t206789, NM(96), SITE(132443), t206790, uint32_t(2)); }); });
(void)({ const Value t206792 = P14_87625; ({ const Value t206793[] = {L3_87630, Value(0.5), TX(2505), Value(0.8)}; invoke(t206792, NM(1804), SITE(132444), t206793, uint32_t(4)); }); });
(void)({ const Value t206794 = P14_87625; ({ const Value t206795[] = {TX(11049), Value(0.9), TX(2505), Value(0.8)}; invoke(t206794, NM(183), SITE(132445), t206795, uint32_t(4)); }); });
Value M7_87631 = TX(11050);
(void)({ const Value t206796 = P14_87625; ({ const Value t206797[] = {M7_87631, TX(1424)}; invoke(t206796, NM(181), SITE(132446), t206797, uint32_t(2)); }); });
(void)({ const Value t206798[] = {P14_87625, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2510), Value(1.2)}; call(G.bars3_3839, undefined, t206798, uint32_t(7)); });
(void)({ const Value t206799 = P14_87625; ({ const Value t206800[] = {M7_87631, Value(0.5), TX(2505), Value(0.7)}; invoke(t206799, NM(183), SITE(132447), t206800, uint32_t(4)); }); });
(void)({ const Value t206801 = P14_87625; ({ const Value t206802[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t206801, NM(573), SITE(132448), t206802, uint32_t(4)); }); });
Value C5_87632 = TX(11051);
(void)({ const Value t206803 = P14_87625; ({ const Value t206804[] = {C5_87632, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t206803, NM(1805), SITE(132449), t206804, uint32_t(4)); }); });
(void)({ const Value t206805 = P14_87625; ({ const Value t206806[] = {C5_87632, Value(0.5), TX(2505), Value(0.75)}; invoke(t206805, NM(1804), SITE(132450), t206806, uint32_t(4)); }); });
(void)({ const Value t206807 = P14_87625; ({ const Value t206808[] = {TX(11052), Value(0.4), TX(2505), Value(0.6)}; invoke(t206807, NM(1804), SITE(132451), t206808, uint32_t(4)); }); });
(void)({ const Value t206809 = P14_87625; ({ const Value t206810[] = {TX(11053), Value(0.5), TX(2505), Value(0.7)}; invoke(t206809, NM(1804), SITE(132452), t206810, uint32_t(4)); }); });
(void)({ const Value t206811 = P14_87625; ({ const Value t206812[] = {TX(11054), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206811, NM(1805), SITE(132453), t206812, uint32_t(4)); }); });
(void)({ const Value t206813 = P14_87625; ({ const Value t206814[] = {TX(11055), TX(1424)}; invoke(t206813, NM(96), SITE(132454), t206814, uint32_t(2)); }); });
(void)({ const Value t206815 = P14_87625; ({ const Value t206816[] = {TX(11056), Value(0.45), TX(2505), Value(0.55)}; invoke(t206815, NM(1804), SITE(132455), t206816, uint32_t(4)); }); });
(void)({ const Value t206817 = P14_87625; ({ const Value t206818[] = {TX(11057), TX(1424)}; invoke(t206817, NM(181), SITE(132456), t206818, uint32_t(2)); }); });
return undefined;
}
// vent5 125102
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87976 = c[0]; Value x_87977 = c[1]; Value y_87978 = c[2]; Value w_87979 = c[3]; Value h4_87980 = c[4]; Value t208978 = c[5]; if (t208978.undef()) t208978 = Value(4.0); Value n3_87981 = t208978; Value t208979 = c[6]; if (t208979.undef()) t208979 = Value(0.0); Value up6_87982 = t208979; 
(void)({ const Value t208980 = P14_87976; ({ const Value t208981[] = {({ const Value t208982[] = {x_87977, y_87978, w_87979, h4_87980, Value(0.8)}; call(G.rr_3864, undefined, t208982, uint32_t(5)); }), TX(1424)}; invoke(t208980, NM(181), SITE(133327), t208981, uint32_t(2)); }); });
{ double i_87983 = 1.0;
for (; less(Value(i_87983), n3_87981, 2); (i_87983 = (i_87983 + 1.0))) {
(void)({ const Value t208984 = P14_87976; ({ const Value t208985[] = {glue({TX(1643), add(x_87977, Value(0.9)), TX(1), add(y_87978, Value(({ double t208986 = (num(h4_87980) * i_87983); (t208986 / num(add(n3_87981, Value(1.0)))); }))), TX(2502), Value((num(add(x_87977, w_87979)) - 0.9)), TX(1), add(y_87978, Value(({ double t208987 = (num(h4_87980) * i_87983); (t208987 / num(add(n3_87981, Value(1.0)))); })))}), Value(((num(h4_87980) / num(add(n3_87981, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t208984, NM(183), SITE(133328), t208985, uint32_t(4)); }); });
} }
if (truthy(up6_87982)) {
(void)({ const Value t208988 = P14_87976; ({ const Value t208989[] = {glue({TX(1643), add(x_87977, Value((num(w_87979) / 2.0))), TX(1), add(y_87978, Value(0.5)), TX(2502), add(x_87977, Value((num(w_87979) / 2.0))), TX(1), Value((num(add(y_87978, h4_87980)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t208988, NM(183), SITE(133329), t208989, uint32_t(4)); }); });
}
(void)({ const Value t208990 = P14_87976; ({ const Value t208991[] = {({ const Value t208992[] = {x_87977, y_87978, w_87979, h4_87980, Value(0.8)}; call(G.rr_3864, undefined, t208992, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t208990, NM(183), SITE(133330), t208991, uint32_t(4)); }); });
return undefined;
}
// bonnet 129695
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89095 = c[0]; 
Value d_89096 = ({ const Value t217253[] = {TX(13136)}; call(G.shut_3781, undefined, t217253, uint32_t(1)); });
(void)({ const Value t217254 = P14_89095; ({ const Value t217255[] = {d_89096}; invoke(t217254, NM(181), SITE(136419), t217255, uint32_t(1)); }); });
(void)({ const Value t217256 = P14_89095; ({ const Value t217257[] = {d_89096, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t217256, NM(236), SITE(136420), t217257, uint32_t(4)); }); });
(void)({ const Value t217258 = P14_89095; ({ const Value t217259[] = {({ const Value t217260[] = {TX(13137)}; call(G.run4_3782, undefined, t217260, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217258, NM(183), SITE(136421), t217259, uint32_t(4)); }); });
(void)({ const Value t217261 = P14_89095; ({ const Value t217262[] = {({ const Value t217263[] = {TX(13138)}; call(G.run4_3782, undefined, t217263, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217261, NM(183), SITE(136422), t217262, uint32_t(4)); }); });
return undefined;
}
// draw 130633
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89506 = c[0]; Value L3_89507 = c[1]; Value X_89508 = c[2]; 
const Value t218948 = listOf(({ const Value t218947[] = {P14_89506, L3_89507, X_89508, made(SHAPE(2086), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3953, undefined, t218947, uint32_t(4)); })); Value x_89509 = element(t218948, 0.0); Value y_89510 = element(t218948, 1.0);
(void)({ const Value t218949[] = {P14_89506, glue({TX(2527), ({ const Value t218950[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218950, uint32_t(1)); }), TX(2526), ({ const Value t218951[] = {Value((num(x_89509) * 0.62))}; call(G.N5_3949, undefined, t218951, uint32_t(1)); }), TX(1), ({ const Value t218952[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218952, uint32_t(1)); }), TX(197), ({ const Value t218953[] = {Value((num(x_89509) * 0.56))}; call(G.N5_3949, undefined, t218953, uint32_t(1)); }), TX(1), ({ const Value t218954[] = {Value((num(y_89510) * 0.9))}; call(G.N5_3949, undefined, t218954, uint32_t(1)); }), TX(2557), ({ const Value t218955[] = {Value((num(y_89510) * 0.94))}; call(G.N5_3949, undefined, t218955, uint32_t(1)); }), TX(2526), ({ const Value t218956[] = {Value(((-num(x_89509)) * 0.56))}; call(G.N5_3949, undefined, t218956, uint32_t(1)); }), TX(1), ({ const Value t218957[] = {Value((num(y_89510) * 0.9))}; call(G.N5_3949, undefined, t218957, uint32_t(1)); }), TX(197), ({ const Value t218958[] = {Value(((-num(x_89509)) * 0.62))}; call(G.N5_3949, undefined, t218958, uint32_t(1)); }), TX(1), ({ const Value t218959[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218959, uint32_t(1)); }), TX(2557), ({ const Value t218960[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218960, uint32_t(1)); }), TX(2503)}), Value(0.0), y_89510, Value(0.15)}; call(G.raise_3956, undefined, t218949, uint32_t(5)); });
(void)({ const Value t218961[] = {P14_89506, Value(0.0), Value(0.0), Value((num(y_89510) * 0.14)), Value((num(y_89510) * 0.96)), Value(5.0), Value((num(x_89509) * 0.5)), made(SHAPE(2094), {Value(26.0), Value(34.0)})}; call(G.wing2_3951, undefined, t218961, uint32_t(8)); });
(void)({ const Value t218962[] = {P14_89506, Value((num(x_89509) * 1.42)), Value((num(x_89509) * 1.4)), Value(0.0), add(L3_89507, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t218962, uint32_t(8)); });
if (!truthy(get(get(P14_89506, NM(112), SITE(136983)), NM(381), SITE(136984)))) {
(void)({ const Value t218963[] = {P14_89506, glue({TX(2527), ({ const Value t218964[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218964, uint32_t(1)); }), TX(2526), ({ const Value t218965[] = {Value((num(x_89509) * 0.62))}; call(G.N5_3949, undefined, t218965, uint32_t(1)); }), TX(1), ({ const Value t218966[] = {Value((num(y_89510) * 0.18))}; call(G.N5_3949, undefined, t218966, uint32_t(1)); }), TX(197), ({ const Value t218967[] = {Value((num(x_89509) * 0.56))}; call(G.N5_3949, undefined, t218967, uint32_t(1)); }), TX(1), ({ const Value t218968[] = {Value((num(y_89510) * 0.9))}; call(G.N5_3949, undefined, t218968, uint32_t(1)); }), TX(2557), ({ const Value t218969[] = {Value((num(y_89510) * 0.94))}; call(G.N5_3949, undefined, t218969, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3955, undefined, t218963, uint32_t(4)); });
}

(void)({ const Value t218970 = P14_89506; ({ const Value t218971[] = {f15207(0.0, 8.0, L3_89507), TX(1424), Value(0.9)}; invoke(t218970, NM(181), SITE(136985), t218971, uint32_t(3)); }); });
(void)({ const Value t218972 = P14_89506; ({ const Value t218973[] = {f15207(21.0, 8.0, L3_89507), TX(1424), Value(0.9)}; invoke(t218972, NM(96), SITE(136986), t218973, uint32_t(3)); }); });
(void)({ const Value t218974 = P14_89506; ({ const Value t218975[] = {f15207(0.0, 8.0, L3_89507), Value(0.7), TX(1423), Value(0.8)}; invoke(t218974, NM(183), SITE(136987), t218975, uint32_t(4)); }); });
(void)({ const Value t218976 = P14_89506; ({ const Value t218977[] = {f15207(21.0, 8.0, L3_89507), Value(0.7), TX(1423), Value(0.8)}; invoke(t218976, NM(1804), SITE(136988), t218977, uint32_t(4)); }); });
(void)({ const Value t218978[] = {P14_89506, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2098), {Value(1.2), Value(1.6)})}; call(G.hole3_3957, undefined, t218978, uint32_t(3)); });
(void)({ const Value t218979 = P14_89506; ({ const Value t218980[] = {TX(13362), Value(0.8), TX(2531), Value(1.0)}; invoke(t218979, NM(1804), SITE(136989), t218980, uint32_t(4)); }); });
return undefined;
}
// function 131058
Value w15271(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89791 = c.fn->held_()[0];  Value a2_89794 = c[0]; Value p_89795 = c[1]; 
return ({ const Value t219592[] = {a2_89794, p_89795, Value((1.0 / num(m3_89791)))}; call(G.add9_3972, undefined, t219592, uint32_t(3)); });
}
// function 131062
Value w15273(const Call& c) { (void)c;     Value v_89803 = c[0]; 
return Value((num(v_89803) / 2.0));
}
// function 131103
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_89858 = c.fn->held_()[0];  Value x_89862 = c[0]; 
return ({ const Value t219665[] = {x_89862, tail3_89858}; call(G.at9_3979, undefined, t219665, uint32_t(2)); });
}
// function 131147
Value w15298(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89905 = num(c.fn->held_()[0]); const Value r0_89903 = c.fn->held_()[1]; const Value r12_89904 = c.fn->held_()[2];  Value __89918 = c[0]; Value i_89919 = c[1]; 
double u_89920 = (num(i_89919) / n3_89905); double b_89921 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_89920 * 1.15) + 0.02)))), 0.7)) * ((u_89920 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t219745[] = {Value((56.0 - (8.0 * u_89920))), Value(143.4), Value(Jmax(145.4, b_89921)), add(r0_89903, Value(((num(r12_89904) - num(r0_89903)) * u_89920))), Value(0.5)}; call(G.rounded_3980, undefined, t219745, uint32_t(5)); });
}
// at 131371
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90014 = c[0]; 
if (truthy(({ const Value t219890 = get(q2_90014, NM(3080), SITE(137327)); !truthy(t219890) ? t219890 : Value(({ Value t219889 = element(get(q2_90014, NM(3080), SITE(137328)), 0.0); !equal(t219889, get(self, NM(2616), SITE(137329))); })); }))) {
{
(void)({ const Value t219891 = element(get(q2_90014, NM(3080), SITE(137330)), 0.0); set(self, NM(2616), t219891, SITE(137331)); t219891; });
(void)({ const Value t219892 = get(self, NM(1432), SITE(137332)); ({ const Value t219893[] = {element(get(q2_90014, NM(3080), SITE(137333)), 1.0)}; invoke(t219892, NM(3080), SITE(137334), t219893, uint32_t(1)); }); });
(void)({ Value t219895; t219895 = ({ const Value t219896 = get(self, NM(1988), SITE(137335)); if (t219896.none()) goto L219894; invoke(t219896, NM(913), SITE(137336), nullptr, uint32_t(0)); }); L219894: t219895; });
(void)({ const Value t219897 = null; set(self, NM(1988), t219897, SITE(137337)); t219897; });
(void)({ const Value t219898 = construct(global(NM(396), SITE(137338)), nullptr, uint32_t(0)); set(self, NM(2083), t219898, SITE(137339)); t219898; });
}
}
(void)({ const Value t219899 = q2_90014; set(self, NM(554), t219899, SITE(137340)); t219899; });
if (truthy(({ const Value t219900 = get(q2_90014, NM(120), SITE(137341)); !truthy(t219900) ? t219900 : Value(!truthy(get(self, NM(94), SITE(137342)))); }))) {
(void)({ const Value t219901 = self; ({ const Value t219902[] = {q2_90014}; invoke(t219901, NM(490), SITE(137343), t219902, uint32_t(1)); }); });
}
return undefined;
}
// function 131843
Value w15364(const Call& c) { (void)c;     Value q2_90140 = c[0]; 
return element(q2_90140, 0.0);
}
// function 131941
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90212 = c[0]; 
return Value((!truthy(get(q2_90212, NM(122), SITE(138079))) || (!truthy(get(q2_90212, NM(523), SITE(138080))) && ({ Value t220617 = get(q2_90212, NM(1136), SITE(138081)); less(t220617, ({ const Value t220616[] = {q2_90212}; call(G.beat_4017, undefined, t220616, uint32_t(1)); }), 3); }))));
}
// function 132084
Value w15408(const Call& c) { (void)c;   const Value f3_90332 = c.fn->held_()[0]; const Value r_90333 = c.fn->held_()[1];  Value i_90362 = c[0]; 
return Value((num(({ Value t220849 = element(f3_90332, i_90362); add(t220849, element(r_90333, i_90362)); })) / 2.0));
}
// function 132154
Value w15415(const Call& c) { (void)c;     Value q2_90393 = c[0]; 
return Value(equal(get(q2_90393, NM(56), SITE(138306)), TX(156)));
}
// keyOf 133132
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value o_90905 = c[0]; Value land_90906 = c[1]; 
return (truthy(get(o_90905, NM(1393), SITE(139394))) ? ({ const Value t222180 = o_90905; Value t222179 = get(t222180, NM(3304), SITE(139386)); if (!truthy(t222179)) { t222179 = ({ const Value t222181 = Value(function(w15483, "", 1, {o_90905}, 2)); ({ const Value t222182[] = {({ const Value t222184 = o_90905; Value t222183 = get(t222184, NM(1021), SITE(139388)); if (!truthy(t222183)) { t222183 = ({ const Value t222185[] = {get(o_90905, NM(135), SITE(139390)), ({ const Value t222186 = get(o_90905, NM(49), SITE(139391)); truthy(t222186) ? t222186 : Value(0.0); })}; call(G.other_1270, undefined, t222185, uint32_t(2)); }); set(t222184, NM(1021), t222183, SITE(139389)); } t222183; })}; call(t222181, undefined, t222182, uint32_t(1)); }); }); set(t222180, NM(3304), t222179, SITE(139387)); } t222179; }) : ({ const Value t222188 = o_90905; Value t222187 = get(t222188, NM(3304), SITE(139392)); if (!truthy(t222187)) { t222187 = ({ const Value t222189[] = {o_90905, land_90906}; call(G.specOf_3984, undefined, t222189, uint32_t(2)); }); set(t222188, NM(3304), t222187, SITE(139393)); } t222187; }));
}
// edge 134957
Value w15671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92020 = c[0]; 
Value q2_92021 = get(self, NM(554), SITE(141977)); const Value t225174 = listOf(get(q2_92021, NM(188), SITE(141978))); Value uf_92022 = element(t225174, 0.0); Value vf_92023 = element(t225174, 1.0); const Value t225175 = listOf(get(q2_92021, NM(13), SITE(141979))); Value ut_92024 = element(t225175, 0.0); Value vt_92025 = element(t225175, 1.0); const Value t225177 = listOf(({ const Value t225176 = get(q2_92021, NM(299), SITE(141980)); truthy(t225176) ? t225176 : listed({Value(9.0), Value(12.0)}); })); Value wf_92026 = element(t225177, 0.0); Value wt_92027 = element(t225177, 1.0); double m3_92028 = ({ double t225178 = (num(add(vt_92025, Value(4.0))) - num(vf_92023)); (t225178 / (num(vt_92025) - num(vf_92023))); }); Value up6_92029 = listed({({ Value t225182 = ({ const Value t225179[] = {add(uf_92022, Value((num(wf_92026) / 2.0))), add(ut_92024, Value((num(wt_92027) / 2.0))), Value(m3_92028)}; call(G.mix11_4122, undefined, t225179, uint32_t(3)); }); add(t225182, Value(({ double t225181 = ({ double t225180 = (90.0 - num(vt_92025)); (t225180 * (num(ut_92024) - num(uf_92022))); }); (t225181 / (num(vt_92025) - num(vf_92023))); }))); }), Value(94.0)});
return (equal(kind3_92020, TX(1109)) ? listed({up6_92029, listed({add(uf_92022, Value((num(wf_92026) / 2.0))), vf_92023}), listed({add(uf_92022, Value((num(wf_92026) / 2.0))), Value((-120.0))})}) : ({ Arr* t225183 = array(5); t225183->push(up6_92029); t225183->push(listed({add(uf_92022, Value((num(wf_92026) / 2.0))), vf_92023})); t225183->push(listed({add(uf_92022, Value((num(wf_92026) / 2.0))), ({ const Value t225184 = self; ({ const Value t225185[] = {add(uf_92022, Value((num(wf_92026) / 2.0)))}; invoke(t225184, NM(13), SITE(141981), t225185, uint32_t(1)); }); })})); spread(t225183, ({ const Value t225187 = ({ const Value t225186[] = {get(self, NM(764), SITE(141982))}; call(G.list3_4123, undefined, t225186, uint32_t(1)); }); ({ const Value t225188[] = {Value(function(w15672, "", 1, {uf_92022}, 2))}; invoke(t225187, NM(52), SITE(141983), t225188, uint32_t(1)); }); })); t225183->push(listed({element(({ const Value t225190 = ({ const Value t225189[] = {get(self, NM(764), SITE(141984))}; call(G.list3_4123, undefined, t225189, uint32_t(1)); }); ({ const Value t225191[] = {Value((-1.0))}; invoke(t225190, NM(53), SITE(141985), t225191, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t225183}; }));
}
// ground 134963
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92031 = c[0]; Value t225193 = c[1]; if (t225193.undef()) t225193 = Value(1.0); Value a2_92032 = t225193; 
Value e_92033 = Value(array()); Value down5_92034 = ({ const Value t225194[] = {get(self, NM(764), SITE(141986))}; call(G.list3_4123, undefined, t225194, uint32_t(1)); });
{ Value u_92036 = get(self, NM(3376), SITE(141987));
for (; less(u_92036, Value(100.0), 0); (void)(u_92036 = add(u_92036, Value(4.0)))) {
(void)({ const Value t225196 = e_92033; ({ const Value t225197[] = {listed({u_92036, ({ const Value t225198 = self; ({ const Value t225199[] = {u_92036}; invoke(t225198, NM(13), SITE(141988), t225199, uint32_t(1)); }); }), Value(({ Value t225200 = u_92036; equal(t225200, get(self, NM(3376), SITE(141989))); }))})}; invoke(t225196, NM(2), SITE(141990), t225197, uint32_t(1)); }); });
} }
Value d_92035 = ({ const Value t225201[] = {({ const Value t225210 = ({ Arr* t225202 = array(5); spread(t225202, e_92033); t225202->push(listed({Value(100.0), ({ const Value t225203 = self; ({ const Value t225204[] = {Value(100.0)}; invoke(t225203, NM(13), SITE(141991), t225204, uint32_t(1)); }); }), Value(true)})); t225202->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t225202->push(listed({element(({ const Value t225205 = down5_92034; ({ const Value t225206[] = {Value((-1.0))}; invoke(t225205, NM(53), SITE(141992), t225206, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t225202, ({ const Value t225209 = ({ const Value t225207 = down5_92034; ({ const Value t225208[] = {Value(1.0)}; invoke(t225207, NM(211), SITE(141993), t225208, uint32_t(1)); }); }); invoke(t225209, NM(201), SITE(141994), nullptr, uint32_t(0)); })); Value{t225202}; }); ({ const Value t225211[] = {Value(function(w15674, "", 1, {self}, 2))}; invoke(t225210, NM(16), SITE(141995), t225211, uint32_t(1)); }); }), Value(true)}; call(G.curve3_4124, undefined, t225201, uint32_t(2)); });
(void)({ const Value t225212 = d_92035; set(self, NM(537), t225212, SITE(141996)); t225212; });
(void)({ const Value t225213 = get(self, NM(633), SITE(141997)); ({ const Value t225214[] = {d_92035, col_92031, a2_92032}; invoke(t225213, NM(181), SITE(141998), t225214, uint32_t(3)); }); });
return d_92035;
}
// function 135818
Value w15743(const Call& c) { (void)c;   const Value u_92307 = c.fn->held_()[0]; const Value v_92308 = c.fn->held_()[1];  const Value t226408 = listOf(c[0]); Value a2_92309 = element(t226408, 0.0); Value b_92310 = element(t226408, 1.0); 
return listed({add(u_92307, a2_92309), add(v_92308, b_92310)});
}
// clamp16 137146
Value w15853(const Call& c) { (void)c;     Value x_92763 = c[0]; Value t228129 = c[1]; if (t228129.undef()) t228129 = Value(0.0); Value a2_92764 = t228129; Value t228130 = c[2]; if (t228130.undef()) t228130 = Value(1.0); Value b_92765 = t228130; 
return (less(x_92763, a2_92764, 0) ? a2_92764 : (less(x_92763, b_92765, 1) ? b_92765 : x_92763));
}
// wear 141285
Value w16165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_94633 = restArgs(c, 0); 
(void)({ Arr* t233415 = array(1); spread(t233415, a2_94633); const Value t233415r = call(G.wear_72, undefined, t233415->a, uint32_t(t233415->n)); keep(t233415); t233415r; });
return undefined;
}
// function 141869
Value w16202(const Call& c) { (void)c;     Value c2_94874 = c[0]; 
return Value(equal(get(get(c2_94874, NM(1169), SITE(149234)), NM(3537), SITE(149235)), Value(10.0)));
}
// function 142225
Value w16267(const Call& c) { (void)c;   const Value t_94985 = c.fn->held_()[0]; const Value open11_94988 = c.fn->held_()[1];  const Value t234768 = listOf(c[0]); Value n3_95007 = element(t234768, 0.0); Value k_95008 = c[1]; 
return glue({TX(13929), k_95008, TX(4840), (equal(k_95008, ({ const Value t234769 = get(t_94985, NM(750), SITE(149679)); truthy(t234769) ? t234769 : Value(0.0); })) ? TX(2415) : TX(2)), TX(13923), (truthy(open11_94988) ? TX(2) : TX(13924)), TX(13930), n3_95007, TX(4841)});
}
// function 143703
Value w16441(const Call& c) { (void)c;     Value e_95479 = c[0]; 
return Value(({ double t236805 = ({ double t236804 = ({ Value t236801 = ({ const Value t236797 = e_95479; ({ const Value t236798[] = {TX(1854)}; invoke(t236797, NM(53), SITE(151556), t236798, uint32_t(1)); }); }); (num(t236801) * num(({ const Value t236799 = e_95479; ({ const Value t236800[] = {Value(0.0), Value(5.0)}; invoke(t236799, NM(377), SITE(151557), t236800, uint32_t(2)); }); }))); }); (t236804 * (0.35 + (0.4 * num(({ const Value t236802 = e_95479; ({ const Value t236803[] = {Value(255.0), Value(310.0)}; invoke(t236802, NM(395), SITE(151558), t236803, uint32_t(2)); }); }))))); }); (t236805 * double(less(get(e_95479, NM(182), SITE(151559)), Value(1700.0), 0))); }));
}
// function 143706
Value w16444(const Call& c) { Globals& G = *now_; (void)c;     Value e_95482 = c[0]; 
return Value(({ double t236832 = (({ double t236831 = ({ Value t236828 = ({ Value t236826 = ({ const Value t236823 = e_95482; ({ const Value t236824[] = {TX(1761)}; invoke(t236823, NM(53), SITE(151567), t236824, uint32_t(1)); }); }); add(t236826, Value((0.5 * num(({ const Value t236825[] = {e_95482, TX(6573), TX(14005), TX(14001)}; call(G.at12_4388, undefined, t236825, uint32_t(4)); }))))); }); (num(t236828) * num(({ Value t236827 = get(e_95482, NM(326), SITE(151568)); add(t236827, Value((0.7 * num(get(e_95482, NM(3664), SITE(151569)))))); }))); }); (t236831 * num(add(Value(0.15), ({ const Value t236829 = e_95482; ({ const Value t236830[] = {Value(335.0), Value(100.0)}; invoke(t236829, NM(395), SITE(151570), t236830, uint32_t(2)); }); })))); }) * 0.8); (t236832 * double(less(get(e_95482, NM(182), SITE(151571)), Value(1700.0), 0))); }));
}
// function 143717
Value w16454(const Call& c) { Globals& G = *now_; (void)c;     Value e_95492 = c[0]; 
return Value(({ double t236901 = ({ Value t236898 = ({ const Value t236895[] = {e_95492, TX(1907), TX(1908), TX(14010)}; call(G.at12_4388, undefined, t236895, uint32_t(4)); }); (num(t236898) * num(({ const Value t236896 = e_95492; ({ const Value t236897[] = {Value((-1.0)), Value(4.0)}; invoke(t236896, NM(377), SITE(151604), t236897, uint32_t(2)); }); }))); }); (t236901 * (0.5 + (0.5 * num(({ const Value t236899 = e_95492; ({ const Value t236900[] = {Value(20.0), Value(190.0)}; invoke(t236899, NM(395), SITE(151605), t236900, uint32_t(2)); }); }))))); }));
}
// function 143774
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
return Value((({ Value t237253 = ({ Value t237250 = ({ const Value t237248[] = {e_95545, TX(1903)}; call(G.at12_4388, undefined, t237248, uint32_t(2)); }); add(t237250, Value((0.5 * num(({ const Value t237249[] = {e_95545, TX(14025), TX(14027), TX(14029), TX(14023)}; call(G.at12_4388, undefined, t237249, uint32_t(5)); }))))); }); (num(t237253) * num(({ Value t237252 = ({ Value t237251 = get(e_95545, NM(263), SITE(151775)); add(t237251, get(e_95545, NM(3664), SITE(151776))); }); add(t237252, get(e_95545, NM(3663), SITE(151777))); }))); }) * 0.6));
}
// function 143781
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value e_95551 = c[0]; 
return Value((({ Value t237293 = ({ Value t237290 = ({ const Value t237287[] = {e_95551, TX(8205)}; call(G.at12_4388, undefined, t237287, uint32_t(2)); }); add(t237290, Value((0.7 * num(({ const Value t237288 = e_95551; ({ const Value t237289[] = {TX(8153)}; invoke(t237288, NM(53), SITE(151796), t237289, uint32_t(1)); }); }))))); }); (num(t237293) * num(({ const Value t237291 = e_95551; ({ const Value t237292[] = {Value(0.0), Value(6.0)}; invoke(t237291, NM(377), SITE(151797), t237292, uint32_t(2)); }); }))); }) * 0.6));
}
// function 144016
Value w16683(const Call& c) { (void)c;     Value e_95729 = c[0]; 
return Value((({ Value t238392 = ({ Value t238389 = ({ const Value t238385 = e_95729; ({ const Value t238386[] = {TX(1829), TX(191), TX(1761), TX(14007)}; invoke(t238385, NM(53), SITE(152312), t238386, uint32_t(4)); }); }); add(t238389, Value((0.3 * num(({ const Value t238387 = e_95729; ({ const Value t238388[] = {TX(2047)}; invoke(t238387, NM(53), SITE(152313), t238388, uint32_t(1)); }); }))))); }); (num(t238392) * num(({ const Value t238390 = e_95729; ({ const Value t238391[] = {Value(12.0), Value(22.0)}; invoke(t238390, NM(377), SITE(152314), t238391, uint32_t(2)); }); }))); }) * 0.5));
}
// function 144044
Value w16709(const Call& c) { (void)c;     Value e_95755 = c[0]; 
return Value((({ Value t238549 = ({ const Value t238545 = e_95755; ({ const Value t238546[] = {TX(182), TX(1799), TX(7992)}; invoke(t238545, NM(53), SITE(152405), t238546, uint32_t(3)); }); }); (num(t238549) * num(({ const Value t238547 = e_95755; ({ const Value t238548[] = {Value((-2.0)), Value(3.0)}; invoke(t238547, NM(377), SITE(152406), t238548, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144047
Value w16712(const Call& c) { (void)c;     Value e_95758 = c[0]; 
return Value(({ double t238570 = ({ Value t238567 = add(({ const Value t238564 = e_95758; ({ const Value t238565[] = {Value(2000.0)}; invoke(t238564, NM(197), SITE(152415), t238565, uint32_t(1)); }); }), Value(0.06)); (num(t238567) * ({ double t238566 = (0.5 + (0.6 * num(get(e_95758, NM(3664), SITE(152416))))); (t238566 + (0.7 * num(get(e_95758, NM(326), SITE(152417))))); })); }); (t238570 * (truthy(({ const Value t238568 = e_95758; ({ const Value t238569[] = {TX(1743)}; invoke(t238568, NM(53), SITE(152418), t238569, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 144057
Value w16721(const Call& c) { (void)c;     Value e_95767 = c[0]; 
return Value((({ Value t238616 = ({ Value t238613 = get(e_95767, NM(326), SITE(152445)); add(t238613, get(e_95767, NM(3664), SITE(152446))); }); (num(t238616) * num(({ const Value t238614 = e_95767; ({ const Value t238615[] = {TX(3334), TX(8153), TX(182)}; invoke(t238614, NM(53), SITE(152447), t238615, uint32_t(3)); }); }))); }) * 0.9));
}
// takes 144836
Value w16865(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96159 = c[0]; 
return ({ const Value t240306 = self; ({ const Value t240307[] = {k_96159}; invoke(t240306, NM(2808), SITE(153881), t240307, uint32_t(1)); }); });
}
// noise 144944
Value w16886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240570 = c[0]; if (t240570.undef()) t240570 = Value(object()); const Value t240571 = t240570; needObject(t240571); Value what_96224 = get(t240571, NM(85), SITE(154114)); Value t240572 = get(t240571, NM(1337), SITE(154115)); if (t240572.undef()) t240572 = Value(40.0); Value dist_96225 = t240572; Value t240573 = get(t240571, NM(741), SITE(154116)); if (t240573.undef()) t240573 = Value(0.0); Value pan3_96226 = t240573; Value t240574 = get(t240571, NM(422), SITE(154117)); if (t240574.undef()) t240574 = Value(1.0); Value level2_96227 = t240574; 
if (truthy(({ const Value t240578 = ({ const bool t240577 = (!truthy(get(self, NM(1878), SITE(154118))) || !truthy(what_96224)); t240577 ? Value(t240577) : ({ const Value t240575 = G.NOT_MINE_4433; ({ const Value t240576[] = {what_96224}; invoke(t240575, NM(57), SITE(154119), t240576, uint32_t(1)); }); }); }); truthy(t240578) ? t240578 : get(self, NM(917), SITE(154120)); }))) {
return Value(false);
}
if (equal(what_96224, TX(6954))) {
{
(void)({ const Value t240581 = ({ const Value t240579[] = {Value(({ const double t240580 = num(level2_96227); truthy(t240580) ? t240580 : 0.0; }))}; call(G.lim5_4420, undefined, t240579, uint32_t(1)); }); set(self, NM(103), t240581, SITE(154121)); t240581; });
(void)({ const Value t240582 = get(self, NM(122), SITE(154122)); set(self, NM(2935), t240582, SITE(154123)); t240582; });
return Value(true);
}
}
if (truthy(({ const bool t240583 = equal(what_96224, TX(1760)); !t240583 ? Value(t240583) : get(self, NM(1735), SITE(154124)); }))) {
{
(void)({ const Value t240584 = get(self, NM(3711), SITE(154125)); ({ const Value t240585[] = {Value((Jmax(80.0, num(dist_96225)) / G.SOUND_4423))}; invoke(t240584, NM(1164), SITE(154126), t240585, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_96224, TX(1760))) {
{
double d_96233 = Jmax(80.0, num(dist_96225)); Value k2_96234 = ((d_96233 < 900.0) ? TX(14104) : ((d_96233 < 2600.0) ? ({ Value t240587 = listed({TX(14105), TX(14106)}); element(t240587, double(i32((num(({ const Value t240586 = self; invoke(t240586, NM(1269), SITE(154127), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t240589 = listed({TX(14106), TX(14107)}); element(t240589, double(i32((num(({ const Value t240588 = self; invoke(t240588, NM(1269), SITE(154128), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_96233 > 16000.0) || ({ Value t240591 = get(self, NM(122), SITE(154129)); less(t240591, ({ const Value t240590 = get(get(self, NM(458), SITE(154130)), NM(1164), SITE(154131)); !t240590.none() ? t240590 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t240593 = get(self, NM(458), SITE(154133)); ({ const Value t240592 = add(get(self, NM(122), SITE(154132)), Value(3.0)); set(t240593, NM(1164), t240592, SITE(154134)); t240592; }); });
(void)({ const Value t240594 = get(self, NM(3711), SITE(154135)); ({ const Value t240595[] = {Value((d_96233 / G.SOUND_4423))}; invoke(t240594, NM(1164), SITE(154136), t240595, uint32_t(1)); }); });
(void)({ const Value t240596 = self; ({ const Value t240597[] = {k2_96234, Value((d_96233 / G.SOUND_4423)), Value((1.0 - (13.0 * std::log10((d_96233 / 300.0))))), made(SHAPE(2325), {Value((num(pan3_96226) * 0.5)), ({ const Value t240598[] = {Value((d_96233 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4420, undefined, t240598, uint32_t(3)); }), Value(2.0)})}; invoke(t240596, NM(3622), SITE(154137), t240597, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_96228 = element(G.SAYS_4430, what_96224);
if ((!truthy(q2_96228) || ({ Value t240600 = get(self, NM(122), SITE(154138)); less(t240600, ({ const Value t240599 = element(get(self, NM(458), SITE(154139)), what_96224); !t240599.none() ? t240599 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_96229 = ({ const Value t240601[] = {Value((1.15 - Jpow((num(get(self, NM(1829), SITE(154140))) / 95.0), 1.4)))}; call(G.lim5_4420, undefined, t240601, uint32_t(1)); });
if (less(by3_96229, Value(0.08), 0)) {
return Value(false);
}
Value all6_96230 = ({ const Value t240602 = element(q2_96228, 0.0); ({ const Value t240603[] = {Value(function(w16887, "", 1, {self}, 2))}; invoke(t240602, NM(472), SITE(154141), t240603, uint32_t(1)); }); }); Value L3_96231 = ({ const Value t240604 = all6_96230; ({ const Value t240605[] = {Value(function(w16888, "", 1, {all6_96230, what_96224, self}, 2))}; invoke(t240604, NM(52), SITE(154142), t240605, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96231, SITE(154143)))) {
return Value(false);
}
Value k_96232 = element(L3_96231, double(i32(({ Value t240607 = ({ const Value t240606 = self; invoke(t240606, NM(1269), SITE(154144), nullptr, uint32_t(0)); }); (num(t240607) * num(lengthOf(L3_96231, SITE(154145)))); })) | i32(0.0)));
(void)({ const Value t240610 = k_96232; put(({ const Value t240609 = self; Value t240608 = get(t240609, NM(1895), SITE(154146)); if (!truthy(t240608)) { t240608 = Value(object()); set(t240609, NM(1895), t240608, SITE(154147)); } t240608; }), what_96224, t240610); t240610; });
(void)({ Value t240615 = get(self, NM(458), SITE(154150)); ({ const Value t240614 = ({ Value t240613 = get(self, NM(122), SITE(154148)); add(t240613, Value(({ Value t240612 = element(q2_96228, 2.0); (num(t240612) * (0.8 + (0.6 * num(({ const Value t240611 = self; invoke(t240611, NM(1269), SITE(154149), nullptr, uint32_t(0)); }))))); }))); }); put(t240615, what_96224, t240614); t240614; }); });
(void)({ const Value t240616 = self; ({ const Value t240617[] = {k_96232, Value((0.05 + (0.2 * num(({ const Value t240618 = self; invoke(t240618, NM(1269), SITE(154151), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_96228, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_96225)) / 10.0)))) + (20.0 * std::log10(num(by3_96229))))), made(SHAPE(2326), {pan3_96226, dist_96225, Value((equal(what_96224, TX(6959)) ? 1.0 : 0.0)), Value(({ Value t240621 = ({ const Value t240619 = element(q2_96228, 3.0); truthy(t240619) ? t240619 : Value(1.0); }); (num(t240621) * (0.96 + (0.08 * num(({ const Value t240620 = self; invoke(t240620, NM(1269), SITE(154152), nullptr, uint32_t(0)); }))))); }))})}; invoke(t240616, NM(3622), SITE(154153), t240617, uint32_t(4)); }); });
return Value(true);
}
// live 145365
Value w16937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241199 = ({ const Value t241198 = self; invoke(t241198, NM(3629), SITE(154708), nullptr, uint32_t(0)); }); !truthy(t241199) ? t241199 : Value((equal(get(get(get(self, NM(182), SITE(154709)), NM(1991), SITE(154710)), NM(520), SITE(154711)), TX(13998)) || !!truthy(get(get(self, NM(182), SITE(154712)), NM(3726), SITE(154713))))); });
}
// keep 146142
Value w17004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_96728 = Value(object()); Value h4_96729 = Value(object()); Value now4_96730 = ({ const Value t242272 = global(NM(511), SITE(155761)); invoke(t242272, NM(939), SITE(155762), nullptr, uint32_t(0)); });
for (Walk t242273(({ const Value t242275 = global(NM(50), SITE(155763)); ({ const Value t242276[] = {get(self, NM(2757), SITE(155764))}; invoke(t242275, NM(51), SITE(155765), t242276, uint32_t(1)); }); })); t242273.next();) { const Value t242274 = listOf(t242273.now()); Value k_96731 = element(t242274, 0.0); Value l_96732 = element(t242274, 1.0);
if (truthy(({ const bool t242279 = !truthy(({ const Value t242277 = regex(TX(14123), ""); ({ const Value t242278[] = {k_96731}; invoke(t242277, NM(210), SITE(155766), t242278, uint32_t(1)); }); })); !t242279 ? Value(t242279) : lengthOf(l_96732, SITE(155767)); }))) {
(void)({ const Value t242284 = ({ const Value t242282 = ({ const Value t242280 = l_96732; ({ const Value t242281[] = {Value(function(w17005, "", 1, {}, 2))}; invoke(t242280, NM(16), SITE(155768), t242281, uint32_t(1)); }); }); ({ const Value t242283[] = {TX(197)}; invoke(t242282, NM(17), SITE(155769), t242283, uint32_t(1)); }); }); put(p_96728, k_96731, t242284); t242284; });
}
}
for (Walk t242285(({ const Value t242287 = global(NM(50), SITE(155770)); ({ const Value t242288[] = {get(self, NM(1895), SITE(155771))}; invoke(t242287, NM(51), SITE(155772), t242288, uint32_t(1)); }); })); t242285.next();) { const Value t242286 = listOf(t242285.now()); Value id_96734 = element(t242286, 0.0); Value t_96735 = element(t242286, 1.0);
if (({ double t242289 = (num(now4_96730) - num(t_96735)); (t242289 < G.AGAIN2_4459); })) {
(void)({ const Value t242290 = t_96735; put(h4_96729, id_96734, t242290); t242290; });
}
}
(void)({ const Value t242291 = G.store4_4336; ({ const Value t242292[] = {TX(14121), made(SHAPE(1471), {p_96728, h4_96729})}; invoke(t242291, NM(179), SITE(155773), t242292, uint32_t(2)); }); });
return undefined;
}
// id 147840
Value w17196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244820 = ({ const Value t244819 = get(self, NM(3775), SITE(157842)); truthy(t244819) ? t244819 : ({ Value t244818 = G.LANDS2_3320; element(t244818, ({ const Value t244817 = get(get(self, NM(3519), SITE(157843)), NM(49), SITE(157844)); !t244817.none() ? t244817 : ({ Value t244814; t244814 = ({ const Value t244816 = ({ const Value t244815 = get(get(self, NM(3519), SITE(157845)), NM(119), SITE(157846)); if (t244815.none()) goto L244813; get(t244815, NM(78), SITE(157847)); }); if (t244816.none()) goto L244813; get(t244816, NM(49), SITE(157848)); }); L244813: t244814; }); })); }); }); truthy(t244820) ? t244820 : TX(3335); });
}
// X 148068
Value f17237(Value q2_97723, Value box10_97698, Value s2_97702, double m3_97705) { 
return ({ Value t245412 = ({ Value t245411 = get(box10_97698, NM(7), SITE(158373)); add(t245411, Value((num(get(box10_97698, NM(4), SITE(158374))) * 0.36))); }); add(t245412, Value(((num(q2_97723) - num(s2_97702)) * m3_97705))); });
}
Value w17237(const Call& c) { (void)c; const Value box10_97698 = c.fn->held_()[0]; const Value s2_97702 = c.fn->held_()[1]; const double m3_97705 = num(c.fn->held_()[2]); return Value(f17237(c[0], box10_97698, s2_97702, m3_97705)); }
// function 148208
Value w17250(const Call& c) { (void)c;     Value f3_97807 = c[0]; Value i_97808 = c[1]; 
return ({ const Value t245475 = i_97808; set(f3_97807, NM(110), t245475, SITE(158422)); t245475; });
}
// tone3 148224
Value f17261(Value q2_97862, double e_97863, Value k_97864, Value t_97865, Value I2_97840, Value hz_97834, Value L3_97822, Value lit6_97825, double warm15_97837, Value cover3_97835, Value snow2_97828, Value here3_97823) { Globals& G = *now_; 
Value id_97866 = add(Value(({ double t245665 = ((({ double t245664 = ({ double t245663 = double(int32_t(u32(num(element(q2_97862, 0.0))) << (u32(16.0) & 31))); double(i32(t245663) | i32(double(int32_t(u32(num(element(q2_97862, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t245664) | i32(num(element(q2_97862, 2.0)))); }) * 32.0) + (e_97863 * 4.0)); (t245665 + (equal(k_97864, Value(2.0)) ? 2.0 : 0.0)); })), t_97865);
Value v_97867 = ({ const Value t245666 = I2_97840; ({ const Value t245667[] = {id_97866}; invoke(t245666, NM(176), SITE(158576), t245667, uint32_t(1)); }); });
if (({ Value t245668 = v_97867; equal(t245668, ({ 0.0; undefined; })); })) {
{
Value far8_97868 = f17259(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_97863), here3_97823); Value own8_97869 = (equal(k_97864, Value(2.0)) ? ({ const Value t245669[] = {({ const Value t245670 = L3_97822; ({ const Value t245671[] = {((less(element(q2_97862, 0.0), Value(200.0), 1) && less(element(q2_97862, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t245672[] = {q2_97862, Value(0.8)}; call(G.dim11_4486, undefined, t245672, uint32_t(2)); }))}; invoke(t245670, NM(267), SITE(158577), t245671, uint32_t(1)); }); }), q2_97862, lit6_97825}; call(G.mixc2_1626, undefined, t245669, uint32_t(3)); }) : ({ const Value t245673[] = {({ const Value t245674 = L3_97822; ({ const Value t245675[] = {q2_97862}; invoke(t245674, NM(267), SITE(158578), t245675, uint32_t(1)); }); }), q2_97862, Value((warm15_97837 * num(lit6_97825)))}; call(G.mixc2_1626, undefined, t245673, uint32_t(3)); }));
(void)({ const Value t245676 = I2_97840; ({ const Value t245677[] = {id_97866, (v_97867 = ({ const Value t245678[] = {({ const Value t245679[] = {(truthy(({ const Value t245681 = t_97865; !truthy(t245681) ? t245681 : Value(less(cover3_97835, Value(0.02), 1)); })) ? ({ const Value t245680[] = {own8_97869, snow2_97828, Value((0.88 * num(cover3_97835)))}; call(G.mixc2_1626, undefined, t245680, uint32_t(3)); }) : own8_97869), get(L3_97822, NM(274), SITE(158579)), Value((num(far8_97868) * (equal(k_97864, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1626, undefined, t245679, uint32_t(3)); })}; call(G.css2_1625, undefined, t245678, uint32_t(1)); }))}; invoke(t245676, NM(179), SITE(158580), t245677, uint32_t(2)); }); });
}
}
return v_97867;
}
// function 148252
Value w17270(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97822 = c.fn->held_()[0]; const double warm15_97837 = num(c.fn->held_()[1]); const double li_97852 = num(c.fn->held_()[2]); const Value hz_97834 = c.fn->held_()[3]; const Value here3_97823 = c.fn->held_()[4];  Value q2_97885 = c[0]; 
return ({ const Value t245688[] = {({ const Value t245689[] = {({ const Value t245690 = L3_97822; ({ const Value t245691[] = {q2_97885}; invoke(t245690, NM(267), SITE(158588), t245691, uint32_t(1)); }); }), q2_97885, Value(((warm15_97837 + 0.05) * li_97852))}; call(G.mixc2_1626, undefined, t245689, uint32_t(3)); }), get(L3_97822, NM(274), SITE(158589)), Value((Jround((num(f17259(Value(3.0), here3_97823)) * 20.0)) / 20.0))}; call(G.mixc2_1626, undefined, t245688, uint32_t(3)); });
}
// step 149011
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246646 = c[0]; needObject(t246646); Value v_98313 = get(t246646, NM(167), SITE(159485)); Value dt_98314 = get(t246646, NM(2414), SITE(159486)); Value red_98315 = get(t246646, NM(1097), SITE(159487)); Value t246647 = get(t246646, NM(1865), SITE(159488)); if (t246647.undef()) t246647 = Value(0.0); Value gas_98316 = t246647; Value t246648 = get(t246646, NM(188), SITE(159489)); if (t246648.undef()) t246648 = Value(0.0); Value foot8_98317 = t246648; Value t246649 = get(t246646, NM(2382), SITE(159490)); if (t246649.undef()) t246649 = Value(0.0); Value cruise_98318 = t246649; Value t246650 = get(t246646, NM(82), SITE(159491)); if (t246650.undef()) t246650 = Value(0.0); Value box10_98319 = t246650; Value t246651 = get(t246646, NM(35), SITE(159492)); if (t246651.undef()) t246651 = Value(1.0); Value gear_98320 = t246651; Value t246652 = get(t246646, NM(0), SITE(159493)); if (t246652.undef()) t246652 = Value(2000.0); Value rpm_98321 = t246652; Value t246653 = get(t246646, NM(1863), SITE(159494)); if (t246653.undef()) t246653 = Value(800.0); Value idle5_98322 = t246653; Value t246654 = get(t246646, NM(1844), SITE(159495)); if (t246654.undef()) t246654 = Value(6000.0); Value redline_98323 = t246654; Value t246655 = get(t246646, NM(2388), SITE(159496)); if (t246655.undef()) t246655 = Value(0.0); Value shifting_98324 = t246655; 
if (!less(dt_98314, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159498))) ? get(self, NM(924), SITE(159497)) : null);
}
(void)({ const Value t246656 = self; const Value t246658 = get(t246656, NM(856), SITE(159499)); const Value t246659 = add(t246658, dt_98314); set(t246656, NM(856), t246659, SITE(159500)); t246659; });
(void)({ const Value t246660 = self; const Value t246662 = get(t246660, NM(122), SITE(159501)); const Value t246663 = add(t246662, dt_98314); set(t246660, NM(122), t246663, SITE(159502)); t246663; });
if (equal(get(self, NM(1200), SITE(159503)), null)) {
(void)({ const Value t246664 = v_98313; set(self, NM(1200), t246664, SITE(159504)); t246664; });
}
if (less(get(self, NM(856), SITE(159505)), Value(0.2), 1)) {
{
(void)({ const Value t246665 = self; const Value t246667 = get(t246665, NM(2438), SITE(159506)); const Value t246668 = add(t246667, Value((({ Value t246671 = ({ const Value t246669[] = {Value(({ double t246670 = (num(get(self, NM(1200), SITE(159507))) - num(v_98313)); (t246670 / num(get(self, NM(856), SITE(159508)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4508, undefined, t246669, uint32_t(3)); }); (num(t246671) - num(get(self, NM(2438), SITE(159509)))); }) * 0.6))); set(t246665, NM(2438), t246668, SITE(159510)); t246668; });
(void)({ const Value t246672 = v_98313; set(self, NM(1200), t246672, SITE(159511)); t246672; });
(void)({ const double t246673 = 0.0; set(self, NM(856), Value(t246673), SITE(159512)); t246673; });
}
}
if (((((!truthy(red_98315) || less(gas_98316, Value(0.05), 1)) || less(cruise_98318, Value(0.0), 1)) || less(v_98313, Value((-0.2)), 0)) || (less(foot8_98317, Value(0.05), 1) && !truthy(get(self, NM(101), SITE(159513)))))) {
{
(void)({ const bool t246674 = false; set(self, NM(101), Value(t246674), SITE(159514)); t246674; });
(void)({ const double t246675 = 0.0; set(self, NM(96), Value(t246675), SITE(159515)); t246675; });
return null;
}
}
double dv2_98325 = Jmax(0.0, (num(v_98313) - num(get(red_98315, NM(167), SITE(159516))))); double need3_98326 = ((dv2_98325 * dv2_98325) / (2.0 * Jmax(0.4, num(get(red_98315, NM(217), SITE(159517))))));
if (!truthy(get(self, NM(101), SITE(159518)))) {
{
if (((((need3_98326 < 1.0) || (need3_98326 > 5.0)) || less(get(red_98315, NM(217), SITE(159519)), Value(1.0), 0)) || less(v_98313, Value(1.0), 0))) {
return null;
}
(void)({ const bool t246676 = true; set(self, NM(101), Value(t246676), SITE(159520)); t246676; });
(void)({ const double t246677 = 0.0; set(self, NM(96), Value(t246677), SITE(159521)); t246677; });
}
}
if (less(v_98313, Value(0.15), 0)) {
(void)({ const double t246678 = 0.35; set(self, NM(96), Value(t246678), SITE(159522)); t246678; });
} else {
{
double want_98328 = Jmin(4.5, ((less(get(red_98315, NM(217), SITE(159523)), Value(1.5), 0) && less(v_98313, Value(2.0), 0)) ? 1.6 : need3_98326));
(void)({ const Value t246682 = ({ const Value t246679[] = {({ Value t246681 = get(self, NM(96), SITE(159524)); add(t246681, Value((num(({ const Value t246680[] = {Value(((want_98328 - num(get(self, NM(2438), SITE(159525)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4508, undefined, t246680, uint32_t(3)); })) * num(dt_98314)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4508, undefined, t246679, uint32_t(3)); }); set(self, NM(96), t246682, SITE(159526)); t246682; });
}
}
Value act5_98327 = Value(array());
if (truthy(({ const Value t246687 = ({ const Value t246685 = ({ const Value t246684 = ({ const Value t246683 = box10_98319; !truthy(t246683) ? t246683 : Value(less(gear_98320, Value(1.0), 1)); }); !truthy(t246684) ? t246684 : Value(!truthy(shifting_98324)); }); !truthy(t246685) ? t246685 : Value(less(get(self, NM(122), SITE(159527)), Value(0.45), 1)); }); !truthy(t246687) ? t246687 : Value(less(rpm_98321, Value(({ double t246686 = (num(idle5_98322) * 1.7); Jmax(t246686, (num(redline_98323) * 0.24)); })), 0)); }))) {
{
(void)({ const double t246688 = 0.0; set(self, NM(122), Value(t246688), SITE(159528)); t246688; });
(void)({ const Value t246689 = act5_98327; ({ const Value t246690[] = {TX(2724)}; invoke(t246689, NM(2), SITE(159529), t246690, uint32_t(1)); }); });
}
}
return ({ const Value t246691 = made(SHAPE(2402), {get(self, NM(96), SITE(159530)), Value(0.0), Value(true), act5_98327}); set(self, NM(924), t246691, SITE(159531)); t246691; });
}
// function 150052
Value w17440(const Call& c) { (void)c;   const Value x_98639 = c.fn->held_()[0]; const Value X_98750 = c.fn->held_()[1]; const Value Y_98751 = c.fn->held_()[2];  const Value t248354 = listOf(c[0]); Value a2_98752 = element(t248354, 0.0); Value b_98753 = element(t248354, 1.0); Value k_98754 = c[1]; 
return (truthy(k_98754) ? ({ const Value t248355 = x_98639; ({ const Value t248356[] = {add(X_98750, a2_98752), add(Y_98751, b_98753)}; invoke(t248355, NM(165), SITE(161623), t248356, uint32_t(2)); }); }) : ({ const Value t248357 = x_98639; ({ const Value t248358[] = {add(X_98750, a2_98752), add(Y_98751, b_98753)}; invoke(t248357, NM(166), SITE(161624), t248358, uint32_t(2)); }); }));
}
// code 150587
Value w17503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_98937 = c.fn->held_()[0]; const Value p_98935 = c.fn->held_()[1];  Value c2_98944 = c[0]; 
return ({ const Value t248941 = ({ const Value t248940[] = {c2_98944}; call(G.codes_4546, undefined, t248940, uint32_t(1)); }); ({ const Value t248942[] = {Value(function(w17504, "", 1, {side7_98937, p_98935, self}, 2))}; invoke(t248941, NM(55), SITE(162076), t248942, uint32_t(1)); }); });
}
// function 150824
Value w17528(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_99020 = c[0]; 
return Value(({ Value t249152 = get(h4_99020, NM(96), SITE(162264)); less(t249152, get(self, NM(830), SITE(162265)), 1); }));
}
// none 151538
Value w17565(const Call& c) { (void)c;      
return TX(14439);
}
// act 151753
Value w17630(const Call& c) { (void)c;     Value x_99124 = c[0]; Value k_99125 = c[1]; Value D9_99126 = c[2]; 
return f4927(x_99124, k_99125, D9_99126);
}
// tease 151794
Value w17640(const Call& c) { (void)c;      
return TX(14771);
}
// then 151951
Value w17697(const Call& c) { (void)c;     Value x_99180 = c[0]; Value k_99181 = c[1]; 
return (equal(k_99181, TX(2957)) ? listed({listed({TX(1392), TX(14940)}), listed({TX(2973), TX(14941), TX(14942)}), listed({TX(2973), TX(14943), TX(14944)}), listed({TX(2), TX(14945)}), listed({TX(2973), TX(14946), TX(14947)})}) : ({ Arr* t249275 = array(4); t249275->push(listed({TX(1392), TX(14940)})); spread(t249275, (equal(k_99181, TX(14935)) ? listed({listed({TX(2973), TX(14948), TX(4760)}), listed({TX(2), TX(14949)})}) : Value(array()))); t249275->push(listed({TX(2973), TX(14950), TX(14951)})); t249275->push(listed({TX(2), TX(14952)})); Value{t249275}; }));
}
// lines 152211
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value x_99256 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_99256, NM(181), SITE(162553)), NM(1981), SITE(162554)), TX(2959)) ? TX(15225) : (truthy(({ const Value t249343[] = {x_99256}; call(G.told2_4574, undefined, t249343, uint32_t(1)); })) ? TX(15226) : TX(15227)))}), listed({TX(2960), TX(15228), TX(15229)}), listed({TX(2), (truthy(get(get(x_99256, NM(181), SITE(162555)), NM(3867), SITE(162556))) ? TX(15230) : TX(15231))}), listed({TX(2480), (equal(get(get(x_99256, NM(181), SITE(162559)), NM(3867), SITE(162560)), TX(3680)) ? TX(15232) : (equal(get(get(x_99256, NM(181), SITE(162557)), NM(3867), SITE(162558)), TX(14901)) ? TX(15233) : TX(15234))), TX(15235)})});
}
// log 152248
Value w17773(const Call& c) { (void)c;      
return TX(15287);
}
// has7 152884
Value w17880(const Call& c) { (void)c;     Value car3_99419 = c[0]; Value f3_99420 = c[1]; 
return ({ const Value t249545 = get(car3_99419, NM(1911), SITE(162747)); ({ const Value t249546[] = {Value(function(w17881, "", 1, {f3_99420}, 2))}; invoke(t249545, NM(55), SITE(162748), t249546, uint32_t(1)); }); });
}
// function 152884
Value w17881(const Call& c) { (void)c;   const Value f3_99420 = c.fn->held_()[0];  Value x_99421 = c[0]; 
return Value(equal(get(x_99421, NM(181), SITE(162749)), f3_99420));
}
// function 152971
Value w17915(const Call& c) { (void)c;   const Value ground5_99496 = c.fn->held_()[0];  Value q2_99502 = c[0]; 
return Value(equal(({ const Value t249695 = get(q2_99502, NM(236), SITE(162858)); truthy(t249695) ? t249695 : TX(2); }), ground5_99496));
}
// q4 153344
Value w17968(const Call& c) { (void)c;     Value q2_99591 = c[0]; 
return Value(equal(get(q2_99591, NM(135), SITE(162981)), TX(2525)));
}
// function 153348
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99600 = c[0]; 
return ({ const bool t249893 = equal(get(q2_99600, NM(135), SITE(162993)), TX(1226)); t249893 ? Value(t249893) : ({ const Value t249891 = G.TWOSEATS_4762; ({ const Value t249892[] = {get(q2_99600, NM(110), SITE(162994))}; invoke(t249891, NM(277), SITE(162995), t249892, uint32_t(1)); }); }); });
}
// loan 154042
Value w18140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99878 = c[0]; Value v_99879 = c[1]; 
(void)({ const Value t250728[] = {s2_99878}; call(G.free2_4787, undefined, t250728, uint32_t(1)); });
(void)(v_99879 = Value(num(v_99879)));
(void)({ const Value t250729[] = {Value(!truthy(get(s2_99878, NM(1959), SITE(163598)))), TX(15519)}; call(G.need2_4786, undefined, t250729, uint32_t(2)); });
(void)({ const Value t250730[] = {Value((!truthy(get(get(s2_99878, NM(1925), SITE(163599)), NM(3892), SITE(163600))) || ({ Value t250732 = get(get(s2_99878, NM(1925), SITE(163601)), NM(3892), SITE(163602)); less(t250732, ({ const Value t250731[] = {s2_99878}; call(G.stamp2_4713, undefined, t250731, uint32_t(1)); }), 2); }))), TX(15520)}; call(G.need2_4786, undefined, t250730, uint32_t(2)); });
(void)({ const Value t250733[] = {({ const Value t250735 = ({ const Value t250734[] = {s2_99878}; call(G.loanSizes_4802, undefined, t250734, uint32_t(1)); }); ({ const Value t250736[] = {v_99879}; invoke(t250735, NM(277), SITE(163603), t250736, uint32_t(1)); }); }), TX(15521)}; call(G.need2_4786, undefined, t250733, uint32_t(2)); });
(void)({ const Value t250737 = made(SHAPE(754), {Value(Jround((num(v_99879) * 1.12))), v_99879}); set(s2_99878, NM(1959), t250737, SITE(163604)); t250737; });
(void)f4979(s2_99878, v_99879, TX(3023));
(void)({ const Value t250738[] = {s2_99878, glue({TX(15522), ({ const Value t250739[] = {v_99879}; call(G.money_4599, undefined, t250739, uint32_t(1)); }), TX(15523)})}; call(G.note_4676, undefined, t250738, uint32_t(2)); });
return undefined;
}
// function 154130
Value w18153(const Call& c) { Globals& G = *now_; (void)c;     Value c3_99908 = c[0]; 
return Value((less(get(get(c3_99908, NM(1695), SITE(163867)), NM(12), SITE(163868)), Value(40.0), 1) && equal(get(({ Value t251072 = G.CARS4_4610; element(t251072, get(c3_99908, NM(110), SITE(163869))); }), NM(56), SITE(163870)), TX(2525))));
}
// fits 154452
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value i_99987 = c[0]; 
return Value((less(get(element(G.CARS4_4610, i_99987), NM(1917), SITE(164047)), Value(0.0), 1) || equal(i_99987, Value(1.0))));
}
// n 155834
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100441 = c[0]; 
return ({ const Value t252946 = G.TALE_4866; ({ const Value t252947[] = {s2_100441}; invoke(t252946, NM(115), SITE(165761), t252947, uint32_t(1)); }); });
}
// lands 155906
Value w18434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4869, SITE(165883))) ? ({ const Value t253057 = G.LANDS6_4869; ({ const Value t253058[] = {Value(function(w18435, "", 1, {}, 2))}; invoke(t253057, NM(16), SITE(165882), t253058, uint32_t(1)); }); }) : listed({TX(35)}));
}
// set 156854
Value w18541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100711 = c[0]; Value coat3_100712 = c[1]; Value t253703 = c[2]; if (t253703.undef()) t253703 = Value(object()); Value info_100713 = t253703; 
(void)({ const Value t253704 = i_100711; set(self, NM(110), t253704, SITE(166724)); t253704; });
(void)({ const Value t253705 = coat3_100712; set(self, NM(1021), t253705, SITE(166725)); t253705; });
(void)({ const Value t253706 = get(self, NM(1146), SITE(166726)); ({ const Value t253707[] = {i_100711, ({ Obj* t253708 = object(2); copyInto(t253708, info_100713); t253708->put(NM(1432), null); Value{t253708}; })}; invoke(t253706, NM(2314), SITE(166727), t253707, uint32_t(2)); }); });
(void)({ const double t253709 = 0.0; set(get(self, NM(1146), SITE(166728)), NM(422), Value(t253709), SITE(166729)); t253709; });
(void)({ const Value t253710 = f5296(i_100711, get(self, NM(1146), SITE(166730))); set(self, NM(236), t253710, SITE(166731)); t253710; });
return self;
}
// function 157313
Value w18591(const Call& c) { (void)c;     Value p3_100896 = c[0]; 
(void)({ const Value t254205 = p3_100896; ({ const Value t254206[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16242)}; invoke(t254205, NM(126), SITE(167213), t254206, uint32_t(5)); }); });
(void)({ const Value t254207 = p3_100896; ({ const Value t254208[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2573), {TX(3975), TX(1443), Value(0.0)})}; invoke(t254207, NM(930), SITE(167214), t254208, uint32_t(5)); }); });
(void)({ const Value t254209 = p3_100896; ({ const Value t254210[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3909), Value(0.006)}; invoke(t254209, NM(183), SITE(167215), t254210, uint32_t(3)); }); });
(void)({ const Value t254211 = p3_100896; ({ const Value t254212[] = {TX(16243), Value(0.33), Value(0.23), Value(0.05), TX(3909)}; invoke(t254211, NM(122), SITE(167216), t254212, uint32_t(5)); }); });
(void)({ const Value t254213 = p3_100896; ({ const Value t254214[] = {Value(0.02), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254213, NM(112), SITE(167217), t254214, uint32_t(5)); }); });
(void)({ const Value t254215 = p3_100896; ({ const Value t254216[] = {Value(0.4), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254215, NM(112), SITE(167218), t254216, uint32_t(5)); }); });
return undefined;
}
// lift 157436
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4982;
}
// stove 157684
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value p_100997 = c[0]; Value t_100998 = c[1]; Value t254407 = c[2]; if (t254407.undef()) t254407 = Value(object()); Value s2_100999 = t254407; 
double f3_101000 = (0.7 + ({ double t254408 = (0.3 * std::sin((num(t_100998) * 7.0))); (t254408 * std::sin((num(t_100998) * 4.3))); }));
(void)({ const Value t254409 = p_100997; ({ const Value t254410[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t254409, NM(315), SITE(167352), t254410, uint32_t(3)); }); });
for (Walk t254411(listed({Value(0.07), Value(0.35)})); t254411.next();) { Value a2_101001 = t254411.now();
(void)({ const Value t254412 = p_100997; ({ const Value t254413[] = {listed({listed({a2_101001, Value(0.0)}), listed({add(a2_101001, Value((less(a2_101001, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4960, Value(0.035)}; invoke(t254412, NM(183), SITE(167353), t254413, uint32_t(3)); }); });
}
(void)({ const Value t254414 = p_100997; ({ const Value t254415[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4960}; invoke(t254414, NM(126), SITE(167354), t254415, uint32_t(5)); }); });
(void)({ const Value t254416 = p_100997; ({ const Value t254417[] = {TX(16266), ({ const Value t254418 = p_100997; ({ const Value t254419[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16267)}), listed({Value(0.35), TX(16268)}), listed({Value(1.0), TX(5237)})}; invoke(t254418, NM(236), SITE(167355), t254419, uint32_t(7)); }); })}; invoke(t254416, NM(217), SITE(167356), t254417, uint32_t(2)); }); });
(void)({ const Value t254420 = p_100997; ({ const Value t254421[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16269)}; invoke(t254420, NM(126), SITE(167357), t254421, uint32_t(5)); }); });
(void)({ const Value t254422 = p_100997; ({ const Value t254423[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5429)}; invoke(t254422, NM(126), SITE(167358), t254423, uint32_t(5)); }); });
(void)({ const Value t254424 = p_100997; ({ const Value t254425[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16270)}; invoke(t254424, NM(126), SITE(167359), t254425, uint32_t(5)); }); });
(void)({ const Value t254426 = p_100997; ({ const Value t254427[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16271), Value(1.0), Value(0.02)}; invoke(t254426, NM(126), SITE(167360), t254427, uint32_t(7)); }); });
{ double n3_101002 = 0.0;
for (; (n3_101002 < 4.0); (n3_101002 = (n3_101002 + 1.0))) {
(void)({ const Value t254429 = p_100997; ({ const Value t254430[] = {Value((0.145 + (n3_101002 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1480), Value(double(i32((130.0 + (60.0 * f3_101000))) | i32(0.0))), TX(16272), Value((0.6 + (0.4 * f3_101000))), TX(21)}), Value(0.0)}; invoke(t254429, NM(126), SITE(167361), t254430, uint32_t(6)); }); });
} }
(void)({ const Value t254431 = p_100997; ({ const Value t254432[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4957}; invoke(t254431, NM(112), SITE(167362), t254432, uint32_t(4)); }); });
(void)({ const Value t254433 = p_100997; ({ const Value t254434[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4057), Value(0.008)}; invoke(t254433, NM(183), SITE(167363), t254434, uint32_t(3)); }); });
(void)({ const Value t254435 = p_100997; ({ const Value t254436[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_101000))}; invoke(t254435, NM(314), SITE(167364), t254436, uint32_t(5)); }); });
return undefined;
}
// function 157762
Value w18674(const Call& c) { (void)c;   const Value s2_101028 = c.fn->held_()[0];  Value p2_101031 = c[0]; 
(void)({ const Value t254542 = p2_101031; ({ const Value t254543[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16285)}; invoke(t254542, NM(126), SITE(167408), t254543, uint32_t(5)); }); });
(void)({ const Value t254544 = p2_101031; ({ const Value t254545[] = {get(s2_101028, NM(1812), SITE(167409)), Value(0.0), Value((-0.012)), Value(0.045), TX(4299)}; invoke(t254544, NM(122), SITE(167410), t254545, uint32_t(5)); }); });
return undefined;
}
// machine 159254
Value w18902(const Call& c) { (void)c;     Value p_101518 = c[0]; Value t_101519 = c[1]; Value t255748 = c[2]; if (t255748.undef()) t255748 = Value(object()); Value s2_101520 = t255748; 
double j_101521 = (truthy(get(s2_101520, NM(1591), SITE(168366))) ? (std::sin((num(t_101519) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t255749 = p_101518; ({ const Value t255750[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t255749, NM(315), SITE(168367), t255750, uint32_t(3)); }); });
(void)({ const Value t255751 = p_101518; ({ const Value t255752[] = {add(({ const Value t255753 = get(s2_101520, NM(3940), SITE(168368)); truthy(t255753) ? t255753 : Value(0.0); }), Value(j_101521)), Value(0.0), Value(function(w18903, "", 1, {t_101519, s2_101520}, 2))}; invoke(t255751, NM(431), SITE(168369), t255752, uint32_t(3)); }); });
return undefined;
}
// boiler 159279
Value w18905(const Call& c) { (void)c;     Value p_101527 = c[0]; Value t_101528 = c[1]; Value t255791 = c[2]; if (t255791.undef()) t255791 = Value(object()); Value s2_101529 = t255791; 
(void)({ const Value t255792 = p_101527; ({ const Value t255793[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4230)}; invoke(t255792, NM(126), SITE(168400), t255793, uint32_t(5)); }); });
(void)({ const Value t255794 = p_101527; ({ const Value t255795[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t255796 = p_101527; ({ const Value t255797[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16428)}), listed({Value(0.3), TX(16429)}), listed({Value(1.0), TX(16430)})}; invoke(t255796, NM(236), SITE(168401), t255797, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255794, NM(126), SITE(168402), t255795, uint32_t(7)); }); });
(void)({ const Value t255798 = p_101527; ({ const Value t255799[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16431), Value(1.0), Value(0.01)}; invoke(t255798, NM(126), SITE(168403), t255799, uint32_t(7)); }); });
{ double n3_101531 = 0.0;
for (; (n3_101531 < 4.0); (n3_101531 = (n3_101531 + 1.0))) {
{
double f3_101532 = (0.02 + (0.014 * std::fabs(std::sin(({ double t255801 = (num(t_101528) * 9.0); (t255801 + (n3_101531 * 1.7)); })))));
(void)({ const Value t255802 = p_101527; ({ const Value t255803[] = {listed({listed({Value((0.145 + (n3_101531 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_101531 * 0.036))), Value((0.108 + f3_101532))}), listed({Value((0.172 + (n3_101531 * 0.036))), Value(0.108)})}), TX(16432), Value(0.0)}; invoke(t255802, NM(221), SITE(168404), t255803, uint32_t(3)); }); });
}
} }
(void)({ const Value t255804 = p_101527; ({ const Value t255805[] = {Value(0.32), Value(0.24), Value(0.045), TX(16423)}; invoke(t255804, NM(112), SITE(168405), t255805, uint32_t(4)); }); });
double v_101530 = (1.4 + (0.1 * std::sin((num(t_101528) * 0.7))));
(void)({ const Value t255806 = p_101527; ({ const Value t255807[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_101530)))), Value((0.24 + (0.035 * std::sin(v_101530))))})}), TX(3909), Value(0.006)}; invoke(t255806, NM(183), SITE(168406), t255807, uint32_t(3)); }); });
(void)({ const Value t255808 = p_101527; ({ const Value t255809[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16433), Value(0.0)}; invoke(t255808, NM(126), SITE(168407), t255809, uint32_t(6)); }); });
(void)({ const Value t255810 = p_101527; ({ const Value t255811[] = {TX(16434), Value(0.18), Value(0.485), Value(0.05), TX(16435)}; invoke(t255810, NM(122), SITE(168408), t255811, uint32_t(5)); }); });
(void)({ const Value t255812 = p_101527; ({ const Value t255813[] = {TX(16436), Value(0.18), Value(0.425), Value(0.05), TX(16435)}; invoke(t255812, NM(122), SITE(168409), t255813, uint32_t(5)); }); });
for (Walk t255814(listed({Value(0.08), Value(0.2), Value(0.32)})); t255814.next();) { Value a2_101533 = t255814.now();
(void)({ const Value t255815 = p_101527; ({ const Value t255816[] = {listed({listed({a2_101533, Value(0.0)}), listed({a2_101533, Value((-0.32))})}), TX(4235), Value(0.022)}; invoke(t255815, NM(255), SITE(168410), t255816, uint32_t(3)); }); });
}
return undefined;
}
// function 160062
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101748 = c[0]; 
const Value t256471 = c2_101748; needObject(t256471); Value P14_101749 = get(t256471, NM(633), SITE(168860)); Value w_101750 = ({ const Value t256472[] = {TX(2880), get(P14_101749, NM(447), SITE(168861)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t256472, uint32_t(3)); }); double x_101751 = (num(get(P14_101749, NM(1591), SITE(168862))) - 0.62);
(void)({ const Value t256477 = ({ const Value t256475 = ({ const Value t256473 = w_101750; ({ const Value t256474[] = {TX(61), Value(3.0)}; invoke(t256473, NM(922), SITE(168863), t256474, uint32_t(2)); }); }); ({ const Value t256476[] = {Value(x_101751), Value(1.3)}; invoke(t256475, NM(918), SITE(168864), t256476, uint32_t(2)); }); }); ({ const Value t256478[] = {Value(1.0)}; invoke(t256477, NM(644), SITE(168865), t256478, uint32_t(1)); }); });
Value t0_101752 = get(w_101750, NM(122), SITE(168866));
(void)({ const Value t256487 = ({ const Value t256485 = ({ const Value t256483 = ({ const Value t256481 = ({ const Value t256479 = w_101750; ({ const Value t256480[] = {TX(1147), Value(2.4)}; invoke(t256479, NM(922), SITE(168867), t256480, uint32_t(2)); }); }); ({ const Value t256482[] = {TX(762), Value(1.8)}; invoke(t256481, NM(922), SITE(168868), t256482, uint32_t(2)); }); }); ({ const Value t256484[] = {TX(470), Value(1.2)}; invoke(t256483, NM(922), SITE(168869), t256484, uint32_t(2)); }); }); ({ const Value t256486[] = {get(P14_101749, NM(447), SITE(168870)), Value(1.1)}; invoke(t256485, NM(918), SITE(168871), t256486, uint32_t(2)); }); }); invoke(t256487, NM(75), SITE(168872), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101750, NM(122), SITE(168873)), Value(array()), listed({listed({Value(0.0), TX(4185), Value(0.0), Value(0.85), add(t0_101752, Value(0.4))}), listed({add(t0_101752, Value(0.4)), TX(984), Value((-3.0)), Value(0.85)})}), Value(function(w18990, "at", 1, {w_101750, t0_101752}, 2))});
}
// function 160116
Value w19008(const Call& c) { (void)c;     Value q2_101794 = c[0]; 
return Value(less(({ Value t256623 = ({ const Value t256617 = ({ Value t256615; t256615 = ({ const Value t256616 = get(q2_101794, NM(447), SITE(168966)); if (t256616.none()) goto L256614; get(t256616, NM(2036), SITE(168967)); }); L256614: t256615; }); truthy(t256617) ? t256617 : Value(0.0); }); add(t256623, ({ const Value t256622 = ({ Value t256619; t256619 = ({ const Value t256621 = ({ const Value t256620 = get(q2_101794, NM(447), SITE(168968)); if (t256620.none()) goto L256618; get(t256620, NM(1361), SITE(168969)); }); if (t256621.none()) goto L256618; lengthOf(t256621, SITE(168970)); }); L256618: t256619; }); truthy(t256622) ? t256622 : Value(0.0); })); }), Value(0.0), 1));
}
// function 162268
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102358 = c[0]; 
return ({ const Value t257909[] = {p2_102358}; call(G.creeper_1508, undefined, t257909, uint32_t(1)); });
}
// function 164030
Value w19540(const Call& c) { (void)c;   const Value id_103225 = c.fn->held_()[0];  Value q2_103236 = c[0]; 
return Value(({ Value t260776 = get(q2_103236, NM(49), SITE(172455)); equal(t260776, Value(num(id_103225))); }));
}
// S24 164115
Value w19555(const Call& c) { Globals& G = *now_; (void)c;     Value t_103277 = c[0]; Value a2_103278 = c[1]; Value b_103279 = c[2]; 
return ({ const Value t260925[] = {Value(({ double t260926 = (num(t_103277) - num(a2_103278)); (t260926 / (num(b_103279) - num(a2_103278))); }))}; call(G.ease21_5225, undefined, t260925, uint32_t(1)); });
}
// spot5 164463
Value w19617(const Call& c) { (void)c;     Value P14_103433 = c[0]; Value m3_103434 = c[1]; 
return Value(({ Value t261162 = add(get(P14_103433, NM(126), SITE(172790)), Value(0.3)); Jmin(num(t261162), (num(get(P14_103433, NM(300), SITE(172791))) - num(m3_103434))); }));
}
// now 164753
Value w19651(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(939), SITE(172978));
}
// dateOf 164830
Value w19667(const Call& c) { (void)c;     Value q2_103543 = c[0]; 
Value d_103544 = ({ const Value t261564[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t261565 = get(q2_103543, NM(102), SITE(173117)); !t261565.none() ? t261565 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t261566 = get(q2_103543, NM(102), SITE(173118)); !t261566.none() ? t261566 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(511), SITE(173119)), t261564, uint32_t(6)); });
return d_103544;
}
// function 164867
Value w19674(const Call& c) { (void)c;   Box* s2_103557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_103557->v = Value(Jmod((num(s2_103557->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// live 165175
Value w19712(const Call& c) { Globals& G = *now_; (void)c;     Value p_103765 = c[0]; Value c2_103766 = c[1]; 
const Value t261992 = c2_103766; needObject(t261992); Value t_103767 = get(t261992, NM(122), SITE(173299)); Value T4_103768 = get(t261992, NM(830), SITE(173300)); Value L3_103769 = ({ const Value t261993 = G.barn_5316; ({ const Value t261994[] = {c2_103766}; invoke(t261993, NM(271), SITE(173301), t261994, uint32_t(1)); }); }); Value car3_103770 = ({ const Value t261996 = c2_103766; Value t261995 = get(t261996, NM(930), SITE(173302)); if (!truthy(t261995)) { t261995 = ({ const Value t261997 = construct(G.ShopCar_4902, nullptr, uint32_t(0)); ({ const Value t261998[] = {get(get(get(c2_103766, NM(217), SITE(173304)), NM(2022), SITE(173305)), NM(110), SITE(173306)), get(get(get(c2_103766, NM(217), SITE(173307)), NM(2022), SITE(173308)), NM(1021), SITE(173309)), ({ const Value t262004 = ({ Value t262000; t262000 = ({ const Value t262001 = get(c2_103766, NM(217), SITE(173310)); const Value t262002 = get(t262001, NM(3420), SITE(173311)); if (t262002.none()) goto L261999; ({ const Value t262003[] = {get(get(get(c2_103766, NM(217), SITE(173312)), NM(2022), SITE(173313)), NM(110), SITE(173314))}; call(t262002, t262001, t262003, uint32_t(1)); }); }); L261999: t262000; }); truthy(t262004) ? t262004 : Value(object()); })}; invoke(t261997, NM(179), SITE(173315), t261998, uint32_t(3)); }); }); set(t261996, NM(930), t261995, SITE(173303)); } t261995; }); double u_103771 = Jpow(num(({ const Value t262005[] = {t_103767, Value((G.PULL_5304 + 0.1)), Value((G.PULL_5304 + 1.35))}; call(G.st_5283, undefined, t262005, uint32_t(3)); })), 1.25); Value run9_103772 = get(c2_103766, NM(336), SITE(173316)); Value turn5_103773 = get(c2_103766, NM(3998), SITE(173317)); double jolt_103774 = (truthy(turn5_103773) ? ({ double t262006 = (std::sin((num(T4_103768) * 46.0)) * 0.006); (t262006 + (std::sin((num(T4_103768) * 31.0)) * 0.004)); }) : (truthy(run9_103772) ? ({ double t262008 = (std::sin((num(T4_103768) * 83.0)) * 0.0022); (t262008 * (1.0 + (2.5 * std::exp(((-num(({ const Value t262007 = get(c2_103766, NM(2135), SITE(173318)); truthy(t262007) ? t262007 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t262009 = p_103765; ({ const Value t262010[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t262011 = G.D1_5309; (t262011 - G.D0_5308); })), Value((({ double t262012 = G.DH_5310; (t262012 - G.FLOOR2_5311); }) + 0.0)), Value(function(w19713, "", 1, {t_103767, Value(jolt_103774), car3_103770, c2_103766, Value(u_103771), T4_103768, L3_103769}, 2))}; invoke(t262009, NM(290), SITE(173319), t262010, uint32_t(5)); }); });
(void)({ const Value t262013[] = {p_103765, c2_103766, Value(true)}; call(G.hens_5315, undefined, t262013, uint32_t(3)); });
return undefined;
}
// function 165180
Value w19714(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_103774 = num(c.fn->held_()[0]); const Value car3_103770 = c.fn->held_()[1]; const double door4_103776 = num(c.fn->held_()[2]); const bool sat_103777 = truthy(c.fn->held_()[3]); const Value c2_103766 = c.fn->held_()[4];  Value x_103778 = c[0]; Value k_103779 = c[1]; 
double f3_103780 = Jmax(1.0, (52.0 / num(k_103779))); double K_103781 = (num(k_103779) * f3_103780);
(void)({ const Value t262034 = x_103778; ({ const Value t262035[] = {Value(0.0), Value(((-jolt_103774) * num(k_103779)))}; invoke(t262034, NM(180), SITE(173326), t262035, uint32_t(2)); }); });
(void)({ const Value t262036 = x_103778; ({ const Value t262037[] = {Value((1.0 / f3_103780)), Value((1.0 / f3_103780))}; invoke(t262036, NM(155), SITE(173327), t262037, uint32_t(2)); }); });
(void)({ const Value t262038 = car3_103770; ({ const Value t262039[] = {x_103778, made(SHAPE(2233), {Value(function(w19715, "X", 1, {Value(K_103781)}, 2)), Value(0.0), Value(K_103781), Value((60.0 * K_103781)), Value((12.0 * K_103781))}), made(SHAPE(2703), {({ const Value t262040[] = {Value(door4_103776)}; call(G.clamp46_5280, undefined, t262040, uint32_t(1)); }), Value(sat_103777), get(c2_103766, NM(101), SITE(173328))})}; invoke(t262038, NM(307), SITE(173329), t262039, uint32_t(3)); }); });
return undefined;
}
// box 165449
Value w19753(const Call& c) { (void)c;     Value v_103943 = c[0]; 
return listed({Value((((-num(v_103943)) / 2.0) - 0.5)), Value(((num(v_103943) / 2.0) + 1.8))});
}
// spot 166351
Value w19845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104390 = c[0]; Value u_104391 = c[1]; Value v_104392 = c[2]; Value z_104393 = c[3]; 
const Value t263790 = self; needObject(t263790); Value L3_104394 = get(t263790, NM(171), SITE(174792)); Value k_104395 = get(L3_104394, NM(135), SITE(174793)); Value cx_104396 = element(get(L3_104394, NM(1058), SITE(174794)), n3_104390); double sh3_104397 = ({ double t263794 = ({ double t263793 = ({ double t263791 = G.F5_5340; (t263791 * ((num(get(self, NM(4), SITE(174795))) / 2.0) - num(cx_104396))); }); (t263793 / Jmax(60.0, ({ Value t263792 = get(L3_104394, NM(1057), SITE(174796)); (num(t263792) - num(get(L3_104394, NM(2467), SITE(174797)))); }))); }); (t263794 * num(get(L3_104394, NM(639), SITE(174798)))); });
return listed({add(cx_104396, Value((num(k_104395) * num(add(u_104391, Value((sh3_104397 * num(v_104392)))))))), Value(({ double t263797 = ({ Value t263795 = get(L3_104394, NM(1057), SITE(174799)); (num(t263795) - ((num(k_104395) * G.F5_5340) * num(v_104392))); }); (t263797 - ({ double t263796 = (num(z_104393) * num(k_104395)); (t263796 * G.UP2_5341); })); }))});
}
// function 166358
Value w19847(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_104400 = c.fn->held_()[0]; const double H6_104407 = num(c.fn->held_()[1]);  Value p2_104408 = c[0]; 
Value A3_104409 = (truthy(low9_104400) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t263813 = p2_104408; ({ Arr* t263814 = array(6); t263814->push(Value((0.05 * H6_104407))); t263814->push(Value(0.05)); t263814->push(Value(0.026)); spread(t263814, A3_104409); t263814->push(G.INK17_5335); t263814->push(Value(0.016)); const Value t263814r = invoke(t263813, NM(175), SITE(174808), t263814->a, uint32_t(t263814->n)); keep(t263814); t263814r; }); });
(void)({ const Value t263815 = p2_104408; ({ Arr* t263816 = array(6); t263816->push(Value((0.05 * H6_104407))); t263816->push(Value(0.05)); t263816->push(Value(0.026)); spread(t263816, A3_104409); t263816->push(TX(17111)); t263816->push(Value(0.01)); const Value t263816r = invoke(t263815, NM(175), SITE(174809), t263816->a, uint32_t(t263816->n)); keep(t263816); t263816r; }); });
(void)({ const Value t263817 = p2_104408; ({ const Value t263818[] = {TX(17112), ({ const Value t263819 = p2_104408; ({ const Value t263820[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17113)}), listed({Value(0.45), TX(17114)}), listed({Value(1.0), TX(17115)})}; invoke(t263819, NM(236), SITE(174810), t263820, uint32_t(7)); }); })}; invoke(t263817, NM(217), SITE(174811), t263818, uint32_t(2)); }); });
(void)({ const Value t263821 = p2_104408; ({ const Value t263822[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17116)}; invoke(t263821, NM(216), SITE(174812), t263822, uint32_t(5)); }); });
(void)({ const Value t263823 = p2_104408; ({ const Value t263824[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17117), Value(0.0)}; invoke(t263823, NM(216), SITE(174813), t263824, uint32_t(6)); }); });
return undefined;
}
// count 166807
Value w19923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_104650 = c[0]; 
Value v_104651 = (truthy(get(self, NM(923), SITE(175172))) ? element(({ const Value t264348[] = {get(get(self, NM(633), SITE(175167)), NM(2103), SITE(175168)), get(self, NM(122), SITE(175169))}; call(G.last2_5381, undefined, t264348, uint32_t(2)); }), 1.0) : get(get(self, NM(217), SITE(175170)), NM(939), SITE(175171)));
if (truthy(({ const Value t264350 = ({ const Value t264349 = fresh4_104650; truthy(t264349) ? t264349 : Value(!equal(v_104651, get(self, NM(2341), SITE(175173)))); }); truthy(t264350) ? t264350 : Value(!truthy(get(self, NM(923), SITE(175174)))); }))) {
(void)({ Value t264352; t264352 = ({ const Value t264353 = get(self, NM(3526), SITE(175175)); const Value t264354 = get(t264353, NM(2277), SITE(175176)); if (t264354.none()) goto L264351; ({ const Value t264355[] = {({ const Value t264356 = v_104651; set(self, NM(2341), t264356, SITE(175177)); t264356; })}; call(t264354, t264353, t264355, uint32_t(1)); }); }); L264351: t264352; });
}
return undefined;
}
// function 166935
Value w19943(const Call& c) { (void)c;     Value p2_104725 = c[0]; 
return ({ const Value t264585 = p2_104725; ({ const Value t264586[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264585, NM(315), SITE(175334), t264586, uint32_t(4)); }); });
}
// constructor 167078
Value w19959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104772 = c[0]; 
(void)({ const Value t264715[] = {app_104772, TX(17233), listed({TX(4520), TX(693), TX(4408), TX(4403), TX(984), TX(4629), TX(791), TX(4379)})}; superCall(self, c.fn, t264715, uint32_t(3), fresh); });
(void)({ const Value t264716 = get(self, NM(82), SITE(175435)); ({ const Value t264717[] = {TX(17036), TX(17234)}; invoke(t264716, NM(2357), SITE(175436), t264717, uint32_t(2)); }); });
return self;
}
// function 167427
Value w20007(const Call& c) { (void)c;   const Value n3_105024 = c.fn->held_()[0]; const Value t_105021 = c.fn->held_()[1]; const Value rate_105025 = c.fn->held_()[2]; const Value seed2_105031 = c.fn->held_()[3]; const Value way3_105029 = c.fn->held_()[4]; const Value up6_105030 = c.fn->held_()[5]; const Value size2_105026 = c.fn->held_()[6]; const Value col_105027 = c.fn->held_()[7]; const Value al_105028 = c.fn->held_()[8];  Value x_105032 = c[0]; Value k_105033 = c[1]; 
{ double i_105034 = 0.0;
for (; less(Value(i_105034), n3_105024, 0); (i_105034 = (i_105034 + 1.0))) {
{
const Value t265257 = listOf(f59(t_105021, rate_105025, Value(i_105034), seed2_105031)); Value u_105035 = element(t265257, 0.0); Value r_105036 = element(t265257, 1.0);
(void)({ double t265261 = (({ double t265259 = (num(way3_105029) * num(u_105035)); (t265259 + (0.12 * (num(({ const Value t265258[] = {Value(1.0)}; call(r_105036, undefined, t265258, uint32_t(1)); })) - 0.5))); }) * num(k_105033)); double t265262 = ((-(num(up6_105030) * num(u_105035))) * num(k_105033)); double t265263 = ((num(size2_105026) * num(add(Value(0.35), u_105035))) * num(k_105033)); double t265264 = ({ double t265260 = (num(al_105028) * Jmin(1.0, (num(u_105035) * 6.0))); (t265260 * (1.0 - num(u_105035))); }); f66(x_105032, Value(t265261), Value(t265262), t265263, col_105027, Value(t265264), Value(i_105034)); });
}
} }
return undefined;
}
// till 167524
Value w20021(const Call& c) { (void)c;     Value p_105105 = c[0]; Value a2_105106 = c[1]; 
return ({ const Value t265432 = p_105105; ({ const Value t265433[] = {a2_105106, Value(0.99), Value(function(w20022, "", 1, {}, 2))}; invoke(t265432, NM(431), SITE(175827), t265433, uint32_t(3)); }); });
}
// live 167712
Value w20042(const Call& c) { Globals& G = *now_; (void)c;     Value p_105199 = c[0]; Value t_105200 = c[1]; 
bool dead2_105201 = less(t_105200, Value(1.9), 1); Value on13_105202 = ({ const Value t265699[] = {Value((1.0 - ((num(t_105200) - 1.9) * 6.0)))}; call(G.clamp50_5409, undefined, t265699, uint32_t(1)); }); double hit2_105203 = ({ double t265700 = (1.0 - (std::fabs((num(t_105200) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t265700), (1.0 - (std::fabs((num(t_105200) - 4.37)) * 9.0))); });
(void)({ const Value t265701[] = {p_105199, Value(3.95), TX(2621), made(SHAPE(2729), {t_105200, Value((-1.0)), (less(t_105200, Value(5.0), 0) ? TX(941) : TX(925)), (less(t_105200, Value(5.0), 0) ? Value(0.0) : TX(693))})}; call(G.man2_5418, undefined, t265701, uint32_t(4)); });
(void)({ const Value t265702[] = {p_105199, Value(1.55), TX(17340), made(SHAPE(2730), {TX(4075), TX(17341), TX(16404), Value(1.0), TX(17342), TX(16403), G.L_5416, t_105200, TX(625), (less(t_105200, Value(3.2), 0) ? made(SHAPE(1364), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t265703[] = {Value((num(t_105200) * 13.0))}; call(G.sin9_5413, undefined, t265703, uint32_t(1)); }))) * (dead2_105201 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_105200, Value(4.9), 0) ? made(SHAPE(1364), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_105203)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1364), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t265704[] = {Value((num(t_105200) * 9.0))}; call(G.sin9_5413, undefined, t265704, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5418, undefined, t265702, uint32_t(4)); });
(void)({ const Value t265705 = p_105199; ({ const Value t265706[] = {Value(1.85), Value(0.0), Value(function(w20043, "", 1, {Value(dead2_105201), Value(hit2_105203), on13_105202}, 2))}; invoke(t265705, NM(431), SITE(175934), t265706, uint32_t(3)); }); });
if (dead2_105201) {
(void)({ const Value t265707[] = {p_105199, t_105200, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t265708[] = {Value(((num(t_105200) - 1.9) * 2.0))}; call(G.clamp50_5409, undefined, t265708, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5425, undefined, t265707, uint32_t(11)); });
}
return undefined;
}
// live 168062
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value p_105347 = c[0]; Value t_105348 = c[1]; 
Value c2_105349 = made(SHAPE(1043), {Value(19.0), Value(1.0)}); double a2_105350 = 5.4; double n3_105351 = (a2_105350 + (num(({ const Value t266078[] = {c2_105349}; call(G.long3_5420, undefined, t266078, uint32_t(1)); })) / 2.0));
Value b_105352 = listed({Value((n3_105351 - 1.02)), Value(0.98)}); double u_105353 = 1.02;
(void)({ const Value t266079[] = {p_105347, c2_105349, Value(a2_105350)}; call(G.auto_5422, undefined, t266079, uint32_t(3)); });
(void)({ const Value t266080 = p_105347; ({ const Value t266081[] = {listed({listed({element(b_105352, 0.0), Value((num(element(b_105352, 1.0)) - 0.04))}), listed({Value((n3_105351 - 0.12)), Value(0.72)}), listed({Value((n3_105351 - 0.16)), Value(0.62)}), listed({add(element(b_105352, 0.0), Value(0.04)), Value(0.86)})}), TX(5439), Value(0.0)}; invoke(t266080, NM(221), SITE(176113), t266081, uint32_t(3)); }); });
(void)({ const Value t266082 = p_105347; ({ const Value t266083[] = {listed({listed({element(b_105352, 0.0), element(b_105352, 1.0)}), listed({add(element(b_105352, 0.0), Value((std::cos(u_105353) * 0.95))), add(element(b_105352, 1.0), Value((std::sin(u_105353) * 0.95)))}), listed({add(add(element(b_105352, 0.0), Value((std::cos(u_105353) * 0.95))), Value(0.05)), Value((num(add(element(b_105352, 1.0), Value((std::sin(u_105353) * 0.95)))) - 0.03))}), listed({add(element(b_105352, 0.0), Value(0.06)), Value((num(element(b_105352, 1.0)) - 0.02))})}), TX(1633)}; invoke(t266082, NM(221), SITE(176114), t266083, uint32_t(2)); }); });
(void)({ const Value t266084 = p_105347; ({ const Value t266085[] = {listed({listed({Value((n3_105351 - 0.3)), Value(0.74)}), listed({add(element(b_105352, 0.0), Value((std::cos(u_105353) * 0.8))), add(element(b_105352, 1.0), Value((std::sin(u_105353) * 0.8)))})}), TX(1636), Value(0.02)}; invoke(t266084, NM(183), SITE(176115), t266085, uint32_t(3)); }); });
(void)({ const Value t266086[] = {p_105347, t_105348, Value((n3_105351 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5425, undefined, t266086, uint32_t(11)); });
(void)({ const Value t266087[] = {p_105347, Value((n3_105351 + 0.52)), TX(4424), made(SHAPE(2739), {t_105348, Value((-1.0)), (less(t_105348, Value(2.4), 0) ? TX(1110) : (less(t_105348, Value(5.0), 0) ? TX(988) : TX(792)))})}; call(G.man2_5418, undefined, t266087, uint32_t(4)); });
(void)({ const Value t266088[] = {p_105347, Value(0.95), TX(2880), made(SHAPE(2744), {t_105348, (less(t_105348, Value(4.0), 0) ? TX(61) : TX(4364)), (less(t_105348, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1364), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5418, undefined, t266088, uint32_t(4)); });
return undefined;
}
// function 168347
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105469 = c[0]; 
(void)({ const Value t266459 = p3_105469; ({ const Value t266460[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4480), G.INK20_5408, Value(0.02)}; invoke(t266459, NM(126), SITE(176236), t266460, uint32_t(7)); }); });
(void)({ const Value t266461 = p3_105469; ({ const Value t266462[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17436), G.INK20_5408}; invoke(t266461, NM(126), SITE(176237), t266462, uint32_t(6)); }); });
return undefined;
}
// function 168519
Value w20182(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105544 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105545 = c[0]; 
return ({ const Value t266698[] = {p3_105545, Value((0.18 + (0.034 * num(i_105544->v))))}; call(G.spanner_1527, undefined, t266698, uint32_t(2)); });
}
// function 169166
Value w20256(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105815 = c.fn->held_()[0];  Value p2_105816 = c[0]; 
(void)({ const Value t267261 = p2_105816; ({ const Value t267262[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16885)}; invoke(t267261, NM(126), SITE(176643), t267262, uint32_t(5)); }); });
(void)({ const Value t267263[] = {p2_105816, Value((-1.1)), Value(2.2), Value(2.7), TX(17561), Value(0.22)}; call(G.planks3_5439, undefined, t267263, uint32_t(6)); });
(void)({ const Value t267264 = p2_105816; ({ const Value t267265[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17275)}; invoke(t267264, NM(126), SITE(176644), t267265, uint32_t(5)); }); });
(void)({ const Value t267266 = p2_105816; ({ const Value t267267[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_105815, NM(204), SITE(176645))) ? TX(4118) : TX(17562))}; invoke(t267266, NM(126), SITE(176646), t267267, uint32_t(5)); }); });
for (Walk t267268(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t267268.next();) { Value x_105817 = t267268.now();
(void)({ const Value t267269 = p2_105816; ({ const Value t267270[] = {Value((num(x_105817) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17563), Value(0.0)}; invoke(t267269, NM(126), SITE(176647), t267270, uint32_t(6)); }); });
}
(void)({ const Value t267271 = p2_105816; ({ const Value t267272[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4479)}; invoke(t267271, NM(221), SITE(176648), t267272, uint32_t(2)); }); });
(void)({ const Value t267273 = p2_105816; ({ const Value t267274[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1636)}; invoke(t267273, NM(126), SITE(176649), t267274, uint32_t(5)); }); });
(void)({ const Value t267275 = p2_105816; ({ const Value t267276[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1670)}; invoke(t267275, NM(126), SITE(176650), t267276, uint32_t(5)); }); });
if (!truthy(get(o_105815, NM(276), SITE(176651)))) {
{
(void)({ Arr* t267277 = array(5); t267277->push(p2_105816); t267277->push(Value(0.0)); t267277->push(Value(2.32)); t267277->push(Value(0.29)); spread(t267277, ({ const Value t267278 = get(o_105815, NM(123), SITE(176652)); truthy(t267278) ? t267278 : listed({Value(10.0), Value(0.0)}); })); const Value t267277r = call(G.clockface_5482, undefined, t267277->a, uint32_t(t267277->n)); keep(t267277); t267277r; });
}
}
(void)({ const Value t267279 = p2_105816; ({ const Value t267280[] = {TX(4154), Value(0.0), Value(2.78), Value(0.2), TX(17564)}; invoke(t267279, NM(122), SITE(176653), t267280, uint32_t(5)); }); });
return undefined;
}
// window_2 169212
Value w20266(const Call& c) { (void)c;     Value p_105862 = c[0]; Value a2_105863 = c[1]; Value b_105864 = c[2]; Value w_105865 = c[3]; Value h4_105866 = c[4]; Value top2_105867 = c[5]; Value bottom2_105868 = c[6]; 
(void)({ const Value t267335 = p_105862; ({ const Value t267336[] = {Value((num(a2_105863) - 0.07)), Value((num(b_105864) - 0.07)), add(w_105865, Value(0.14)), add(h4_105866, Value(0.14)), TX(1738)}; invoke(t267335, NM(126), SITE(176672), t267336, uint32_t(5)); }); });
(void)({ const Value t267337 = p_105862; ({ const Value t267338[] = {a2_105863, b_105864, w_105865, h4_105866, ({ const Value t267339 = p_105862; ({ const Value t267340[] = {Value(0.0), b_105864, Value(0.0), add(b_105864, h4_105866), listed({Value(0.0), bottom2_105868}), listed({Value(1.0), top2_105867})}; invoke(t267339, NM(236), SITE(176673), t267340, uint32_t(6)); }); })}; invoke(t267337, NM(126), SITE(176674), t267338, uint32_t(5)); }); });
(void)({ const Value t267341 = p_105862; ({ const Value t267342[] = {Value((num(add(a2_105863, Value((num(w_105865) / 2.0)))) - 0.025)), b_105864, Value(0.05), h4_105866, TX(1738), Value(0.0)}; invoke(t267341, NM(126), SITE(176675), t267342, uint32_t(6)); }); });
(void)({ const Value t267343 = p_105862; ({ const Value t267344[] = {a2_105863, add(b_105864, Value((num(h4_105866) * 0.55))), w_105865, Value(0.045), TX(1738), Value(0.0)}; invoke(t267343, NM(126), SITE(176676), t267344, uint32_t(6)); }); });
(void)({ const Value t267345 = p_105862; ({ const Value t267346[] = {Value((num(a2_105863) - 0.12)), Value((num(b_105864) - 0.12)), add(w_105865, Value(0.24)), Value(0.06), TX(17573)}; invoke(t267345, NM(126), SITE(176677), t267346, uint32_t(5)); }); });
return undefined;
}
// function 170418
Value w20467(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106385 = c.fn->held_()[0];  Value p2_106387 = c[0]; 
(void)({ const Value t268962 = p2_106387; ({ const Value t268963[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK21_5463, Value(0.022)}; invoke(t268962, NM(175), SITE(177414), t268963, uint32_t(7)); }); });
(void)({ const Value t268964 = p2_106387; ({ const Value t268965[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_106385, Value(0.015)}; invoke(t268964, NM(175), SITE(177415), t268965, uint32_t(7)); }); });
(void)({ const Value t268966 = p2_106387; ({ const Value t268967[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_106385, G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t268966, NM(126), SITE(177416), t268967, uint32_t(8)); }); });
(void)({ const Value t268968 = p2_106387; ({ const Value t268969[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17847), G.INK21_5463, Value(0.002)}; invoke(t268968, NM(216), SITE(177417), t268969, uint32_t(7)); }); });
(void)({ const Value t268970 = p2_106387; ({ const Value t268971[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17848), Value(0.0)}; invoke(t268970, NM(126), SITE(177418), t268971, uint32_t(6)); }); });
return undefined;
}
// near12 171598
Value w20694(const Call& c) { (void)c;     Value v_107059 = c[0]; 
return ({ const Value t270799 = Value((less(v_107059, Value(1000.0), 3) ? (Jround((num(v_107059) / 1000.0)) * 1000.0) : (less(v_107059, Value(100.0), 3) ? (Jround((num(v_107059) / 10.0)) * 10.0) : Jround(num(v_107059))))); ({ const Value t270800[] = {TX(1839)}; invoke(t270799, NM(1454), SITE(178613), t270800, uint32_t(1)); }); });
}
// done 171957
Value w20751(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_107137 = c.fn->held_()[0]; const Value extra2_107141 = c.fn->held_()[1];  Value r_107144 = c[0]; 
Value was_107145 = get(self, NM(77), SITE(179105));
(void)({ const Value t271278 = ({ const Value t271276[] = {get(self, NM(77), SITE(179106)), TX(4458), get(c2_107137, NM(412), SITE(179107)), ({ Obj* t271277 = object(2); copyInto(t271277, r_107144); copyInto(t271277, extra2_107141); Value{t271277}; })}; call(G.act2_6789, undefined, t271276, uint32_t(4)); }); set(self, NM(77), t271278, SITE(179108)); t271278; });
(void)({ const Value t271279 = self; ({ const Value t271280[] = {was_107145}; invoke(t271279, NM(2111), SITE(179109), t271280, uint32_t(1)); }); });
(void)({ const Value t271281 = self; ({ const Value t271282[] = {TX(4458), was_107145, get(self, NM(77), SITE(179110))}; invoke(t271281, NM(1125), SITE(179111), t271282, uint32_t(3)); }); });
(void)({ const Value t271283 = self; invoke(t271283, NM(31), SITE(179112), nullptr, uint32_t(0)); });
return undefined;
}
// function 172176
Value w20822(const Call& c) { (void)c;     Value c2_107306 = c[0]; 
return get(c2_107306, NM(1961), SITE(179817));
}
// function 172193
Value w20830(const Call& c) { (void)c;   const Value main_107295 = c.fn->held_()[0]; const Value home2_107298 = c.fn->held_()[1];  Value c2_107319 = c[0]; 
return Value((!equal(c2_107319, main_107295) && !equal(c2_107319, home2_107298)));
}
// curveOf 172522
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value i_107527 = c[0]; 
Value t_107528 = ({ const Value t272591[] = {i_107527}; call(G.tuneOf_5587, undefined, t272591, uint32_t(1)); }); Value k_107529 = glue({get(t_107528, NM(1913), SITE(180472)), TX(488), get(t_107528, NM(1845), SITE(180473))});
Value s2_107530 = ({ const Value t272592 = G.store4_4336; ({ const Value t272593[] = {add(TX(13839), i_107527), null}; invoke(t272592, NM(176), SITE(180474), t272593, uint32_t(2)); }); });
return (truthy(({ const Value t272594 = s2_107530; !truthy(t272594) ? t272594 : Value(equal(get(s2_107530, NM(193), SITE(180476)), k_107529)); })) ? get(s2_107530, NM(1922), SITE(180475)) : null);
}
// function 174266
Value w21195(const Call& c) { Globals& G = *now_; (void)c;     Value k_107838 = c[0]; 
return Value(({ Value t274148 = element(get(G.tour_5823, NM(179), SITE(181962)), k_107838); equal(t274148, element(G.TOUR_4520, k_107838)); }));
}
// function 174286
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value i_107850 = c[0]; 
(void)({ Value t274231 = ({ const Value t274228 = G.shEl_5777; ({ const Value t274229[] = {glue({TX(13962), get(get(i_107850, NM(2363), SITE(182058)), NM(77), SITE(182059)), TX(13963)})}; invoke(t274228, NM(2370), SITE(182060), t274229, uint32_t(1)); }); }); ({ const Value t274230 = (equal(get(get(i_107850, NM(2363), SITE(182056)), NM(77), SITE(182057)), TX(40)) ? ({ const Value t274219 = G.U_21; ({ const Value t274220[] = {TX(4988), Value(num(get(i_107850, NM(495), SITE(182046)))), Value(1.0)}; invoke(t274219, NM(77), SITE(182047), t274220, uint32_t(3)); }); }) : (equal(get(get(i_107850, NM(2363), SITE(182054)), NM(77), SITE(182055)), TX(18633)) ? glue({Value(std::floor(num(get(i_107850, NM(495), SITE(182048))))), TX(115), ({ const Value t274221 = Value(toStr(Value(std::floor(((Jmod(num(get(i_107850, NM(495), SITE(182049))), 1.0) * 60.0) + 0.01))))); ({ const Value t274222[] = {Value(2.0), TX(10)}; invoke(t274221, NM(987), SITE(182050), t274222, uint32_t(2)); }); })}) : (equal(get(get(i_107850, NM(2363), SITE(182052)), NM(77), SITE(182053)), TX(18643)) ? ({ const Value t274223 = G.U_21; ({ const Value t274224[] = {TX(5079), Value((108.0 * Jpow(num(({ const Value t274225[] = {i_107850}; call(G.worth2_5820, undefined, t274225, uint32_t(1)); })), 1.4)))}; invoke(t274223, NM(77), SITE(182051), t274224, uint32_t(2)); }); }) : (truthy(({ const Value t274227[] = {i_107850}; call(G.worth2_5820, undefined, t274227, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t274226[] = {i_107850}; call(G.worth2_5820, undefined, t274226, uint32_t(1)); })) * 100.0))), TX(4815)) : TX(3235))))); set(t274231, NM(2316), t274230, SITE(182061)); t274230; }); });
return undefined;
}
// function 174882
Value w21311(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5663, undefined, nullptr, uint32_t(0));
}
// function 174885
Value w21317(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274696[] = {Value(false)}; call(G.horn2_5694, undefined, t274696, uint32_t(1)); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w56, "townfolk.js:75 function"},
{(const void*)f276, "germanyland.js:84 Yb"}, {(const void*)w276, "germanyland.js:84 Yb"},
{(const void*)w290, "germanyland.js:130 function"},
{(const void*)f470, "roadcars.js:72 kindOf2"},
{(const void*)f517, "massif.js:26 belt2"},
{(const void*)f525, "figure.js:147 foot8"},
{(const void*)w569, "figure.js:207 bread"},
{(const void*)w582, "figure.js:208 bucket"},
{(const void*)w604, "figure.js:211 club"},
{(const void*)f669, "fauna.js:183 head6"},
{(const void*)f702, "fauna.js:294 nk"},
{(const void*)f745, "nature.js:19 tameLeaves"},
{(const void*)f840, "restplace.js:20 near13"}, {(const void*)w840, "restplace.js:20 near13"},
{(const void*)f850, "restplace.js:34 r"}, {(const void*)w850, "restplace.js:34 r"},
{(const void*)w862, "restplace.js:40 function"},
{(const void*)g907, "stationlocal.js:56 function"}, {(const void*)w907, "stationlocal.js:56 function"},
{(const void*)g1055, "stationlocal.js:142 function"}, {(const void*)w1055, "stationlocal.js:142 function"},
{(const void*)w1057, "stationlocal.js:146 n"},
{(const void*)g1136, "stationwild.js:30 function"}, {(const void*)w1136, "stationwild.js:30 function"},
{(const void*)w1184, "stationwild.js:53 function"},
{(const void*)g1323, "stationmoonrest.js:9 lob"}, {(const void*)w1323, "stationmoonrest.js:9 lob"},
{(const void*)g1371, "stationmoonrest.js:46 function"}, {(const void*)w1371, "stationmoonrest.js:46 function"},
{(const void*)f1496, "africabeasts.js:83 wild2"},
{(const void*)f1539, "bodylight.js:21 next"}, {(const void*)w1539, "bodylight.js:21 next"},
{(const void*)f1645, "carart.js:1362 rim4"},
{(const void*)f1685, "carart.js:1443 wheel5"}, {(const void*)w1685, "carart.js:1443 wheel5"},
{(const void*)f1766, "weatherview.js:24 weatherOn"},
{(const void*)f2030, "roadview.js:387 lay3"},
{(const void*)f2109, "roadview.js:526 face4"},
{(const void*)w2243, "roadview.js:183 time"},
{(const void*)w2277, "roadview.js:272 draw"},
{(const void*)f2447, "nevadaview.js:319 shop2"},
{(const void*)w2501, "nevadaland.js:129 function"},
{(const void*)w2504, "nevadaland.js:129 function"},
{(const void*)w2554, "nevadasights.js:168 function"},
{(const void*)w2576, "nevadacity.js:155 function"},
{(const void*)w2599, "africahouses.js:26 function"},
{(const void*)w2668, "stalls.js:31 function"},
{(const void*)w2680, "stalls.js:53 function"},
{(const void*)w2689, "africamarket.js:66 function"},
{(const void*)f2711, "asiaview.js:95 tower3"},
{(const void*)f2782, "asiaplaces.js:40 shrine"},
{(const void*)f2785, "asiaplaces.js:50 stupas"},
{(const void*)f2806, "asiaplaces.js:87 oldhouse"},
{(const void*)f2829, "asiaplaces.js:137 citystreet"},
{(const void*)f2880, "africaplaces.js:196 herder"},
{(const void*)w2912, "floridaview.js:217 function"},
{(const void*)w2965, "floridaplaces.js:96 function"},
{(const void*)f2990, "floridacity.js:38 lobby"},
{(const void*)w3105, "mooncity.js:110 function"},
{(const void*)f3148, "mooncity.js:143 t"},
{(const void*)f3158, "mooncity.js:172 garden"},
{(const void*)w3338, "dreamview.js:51 function"},
{(const void*)f3348, "dreamview.js:89 Hs"},
{(const void*)w3406, "japankit.js:170 function"},
{(const void*)w3535, "japantokyo.js:231 skip"},
{(const void*)f3553, "japantowns.js:28 machiya"},
{(const void*)f3578, "japansights.js:44 tunnelmouth"}, {(const void*)w3578, "japansights.js:44 tunnelmouth"},
{(const void*)f3582, "japansights.js:51 pagodas"}, {(const void*)w3582, "japansights.js:51 pagodas"},
{(const void*)f3605, "japansights.js:89 ledwall"}, {(const void*)w3605, "japansights.js:89 ledwall"},
{(const void*)w3675, "coarse.js:53 function"},
{(const void*)f3771, "bridges.js:12 R3"}, {(const void*)w3771, "bridges.js:12 R3"},
{(const void*)w3966, "form3.js:139 function"},
{(const void*)w3996, "form3.js:118 function"},
{(const void*)f4124, "loose.js:31 blaze"},
{(const void*)w4200, "meet.js:82 function"},
{(const void*)w4234, "lines.js:8 function"},
{(const void*)f4269, "skyline.js:12 horizon"},
{(const void*)w4371, "solid.js:12 function"},
{(const void*)w4380, "solid.js:20 inside"},
{(const void*)f4393, "solid.js:37 tile"},
{(const void*)w4569, "traffic.js:51 function"},
{(const void*)w4614, "traffic.js:622 function"},
{(const void*)f4615, "traffic.js:623 monowheel"},
{(const void*)f4861, "builder.js:15 target"},
{(const void*)f4911, "builder.js:71 willing"},
{(const void*)w4942, "story.js:573 function"},
{(const void*)w5033, "career.js:413 function"},
{(const void*)f5075, "career.js:658 u"},
{(const void*)f5108, "career.js:738 k"},
{(const void*)f5175, "career.js:921 today2"},
{(const void*)w5272, "shoprudy.js:39 function"},
{(const void*)w5382, "shopollie.js:69 function"},
{(const void*)w5465, "shopdrive.js:42 function"},
{(const void*)w5508, "shophome.js:59 function"},
{(const void*)w5803, "shopacts.js:73 at"},
{(const void*)w5825, "shopacts.js:103 at"},
{(const void*)w5920, "shopdeal.js:114 function"},
{(const void*)w5971, "shopfilm.js:51 function"},
{(const void*)w6107, "clocks.js:1 Clocks"},
{(const void*)w6112, "clocks.js:1 large"},
{(const void*)w6136, "draw.js:16 finer"},
{(const void*)w6172, "draw.js:123 function"},
{(const void*)w6278, "dials2.js:52 max"},
{(const void*)w6418, "dials2.js:406 back"},
{(const void*)w6432, "dials2.js:438 live"},
{(const void*)w6527, "dials.js:148 screw"},
{(const void*)w6560, "dials.js:211 pos"},
{(const void*)w6580, "dials.js:276 pos"},
{(const void*)w6586, "dials.js:288 pos"},
{(const void*)w6621, "dials.js:369 arc"},
{(const void*)w6648, "dials.js:407 X"},
{(const void*)w6760, "clocks.js:16 v"},
{(const void*)w6822, "clocks.js:210 function"},
{(const void*)f6846, "clocks.js:241 ink"}, {(const void*)w6846, "clocks.js:241 ink"},
{(const void*)w6938, "ready.js:11 function"},
{(const void*)w7045, "trains.js:15 gateAt"},
{(const void*)w7082, "germanykit.js:69 mirror"},
{(const void*)w7121, "water.js:57 level"},
{(const void*)w7169, "germanyview.js:86 VINES"},
{(const void*)f7317, "alpsview.js:63 sag"},
{(const void*)w7430, "germanysights.js:83 fairycastle"},
{(const void*)w7473, "germanysights.js:160 function"},
{(const void*)w7607, "germanylittles.js:34 amber"},
{(const void*)w7715, "roadcars.js:67 function"},
{(const void*)w7844, "roadclose.js:76 thin"},
{(const void*)w7930, "roadhand.js:43 place"},
{(const void*)w7977, "traffic.js:21 pace"},
{(const void*)w7981, "traffic.js:26 pick0"},
{(const void*)w8052, "figure.js:27 smoke"},
{(const void*)w8066, "figure.js:41 sitdrink"},
{(const void*)w8132, "figure.js:108 pushup"},
{(const void*)w8268, "roadside.js:95 verge"},
{(const void*)g8498, "stationplays.js:83 function"}, {(const void*)w8498, "stationplays.js:83 function"},
{(const void*)g8543, "stationplays.js:106 function"}, {(const void*)w8543, "stationplays.js:106 function"},
{(const void*)w8727, "stationlife.js:218 locked"},
{(const void*)w8921, "paint.js:95 wear3"},
{(const void*)w8941, "carart.js:1165 function"},
{(const void*)w8949, "carart.js:1268 bezierCurveTo"},
{(const void*)w9019, "shopwrecks.js:1 packed"},
{(const void*)w9077, "shopthings.js:1 spanner"},
{(const void*)w9131, "roadage.js:86 make"},
{(const void*)w9167, "roadage.js:137 bite"},
{(const void*)w9225, "cloudpaint.js:147 fall"},
{(const void*)w9239, "cloudpaint.js:169 mam"},
{(const void*)w9245, "cloudpaint.js:178 cs"},
{(const void*)w9287, "weather.js:45 film"},
{(const void*)w9348, "wild.js:47 P14"},
{(const void*)w9450, "weatherview.js:83 function"},
{(const void*)f9453, "weatherview.js:93 all6"},
{(const void*)f9477, "weatherview.js:172 dot3"},
{(const void*)w9547, "shopthings.js:110 function"},
{(const void*)w9601, "shopwrecks.js:67 hump"},
{(const void*)w9640, "shopwrecks.js:118 packed"},
{(const void*)w9671, "roadpaint.js:6 clamp11"},
{(const void*)w9681, "skytable.js:5 un"},
{(const void*)w9698, "light.js:47 function"},
{(const void*)w9787, "roadview.js:133 landOf"},
{(const void*)f9905, "alpsvillage.js:67 X"},
{(const void*)w10078, "alps.js:88 function"},
{(const void*)w10189, "nevadaview.js:258 post"},
{(const void*)w10285, "nevadaland.js:76 share"},
{(const void*)w10404, "nevadasights.js:40 adobe"},
{(const void*)w10473, "nevadasights.js:123 hangars"},
{(const void*)w10514, "nevadasights.js:163 function"},
{(const void*)w10550, "nevadalittles.js:42 stargazers"},
{(const void*)w10585, "nevadalittles.js:93 skaters"},
{(const void*)w10596, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10691, "nevadacity.js:51 function"},
{(const void*)w10704, "nevadacity.js:65 function"},
{(const void*)w10742, "nevada.js:27 species"},
{(const void*)w10825, "africahouses.js:56 people"},
{(const void*)w10923, "africalittles.js:91 camp"},
{(const void*)w10948, "africaview.js:19 baobab"},
{(const void*)w10967, "africaview.js:33 function"},
{(const void*)w10990, "africaview.js:57 market"},
{(const void*)w11039, "stalls.js:16 function"},
{(const void*)w11235, "asiaview.js:290 skyscrapers"},
{(const void*)f11385, "asiaplaces.js:214 g"},
{(const void*)w11432, "africaplaces.js:24 function"},
{(const void*)w11485, "africaplaces.js:166 function"},
{(const void*)w11537, "africaplaces.js:233 function"},
{(const void*)w11549, "africa.js:9 school"},
{(const void*)w11588, "africa.js:114 species"},
{(const void*)w11613, "asiabazaar.js:9 function"},
{(const void*)w11634, "asiabazaar.js:26 function"},
{(const void*)w11635, "asiabazaar.js:28 helmets"},
{(const void*)f11671, "asiabazaar.js:72 roof4"},
{(const void*)f11674, "asiabazaar.js:76 r"},
{(const void*)w11680, "asiabazaar.js:82 function"},
{(const void*)w11745, "floridaview.js:26 seagrape"},
{(const void*)w11859, "floridaview.js:244 whale"},
{(const void*)w11902, "floridaview.js:293 roosters"},
{(const void*)w11913, "floridaview.js:352 room"},
{(const void*)w11918, "floridaview.js:354 roof"},
{(const void*)w11943, "floridaplaces.js:36 swamp"},
{(const void*)w11967, "floridaplaces.js:158 function"},
{(const void*)w11975, "floridaplaces.js:165 teatro"},
{(const void*)w12087, "floridaplaces.js:278 function"},
{(const void*)w12116, "floridacity.js:25 small7"},
{(const void*)w12326, "moontown.js:46 frontOf"},
{(const void*)w12428, "mooncity.js:90 PLAY"},
{(const void*)w12456, "mooncity.js:241 ground"},
{(const void*)w12481, "moonlockview.js:13 function"},
{(const void*)w12525, "moonlockview.js:130 boardWord"},
{(const void*)w12536, "moonsights.js:20 sunmast"},
{(const void*)f12577, "moonstation.js:72 mat5"}, {(const void*)w12577, "moonstation.js:72 mat5"},
{(const void*)w12591, "dreamview.js:9 either2"},
{(const void*)w12692, "japankit.js:16 koi"},
{(const void*)w12709, "japankit.js:47 function"},
{(const void*)w12746, "japankit.js:104 function"},
{(const void*)f12782, "japantokyo.js:32 r"},
{(const void*)w13093, "japan.js:4 fair4"},
{(const void*)w13116, "japan.js:32 alp"},
{(const void*)w13124, "japan.js:61 species"},
{(const void*)w13143, "track.js:16 back"},
{(const void*)w13215, "rails.js:9 constructor"},
{(const void*)w13264, "portal.js:6 mixc6"},
{(const void*)w13269, "portal.js:10 function"},
{(const void*)f13356, "sites.js:116 q2"},
{(const void*)w13487, "close.js:17 stone"},
{(const void*)w13495, "close.js:19 function"},
{(const void*)w13534, "moon.js:39 L3"},
{(const void*)f13597, "moon.js:97 V3"},
{(const void*)w13689, "moon.js:158 molten"},
{(const void*)w13727, "moon.js:167 function"},
{(const void*)w13737, "moon.js:180 darkAt"},
{(const void*)w13824, "houses.js:4 key2"},
{(const void*)w13857, "lineup.js:5 mix8"},
{(const void*)w13883, "loose.js:43 flow"},
{(const void*)f14067, "scene.js:152 B12"},
{(const void*)w14086, "scene.js:174 col"},
{(const void*)w14134, "scene.js:221 function"},
{(const void*)w14187, "scene.js:295 W8"},
{(const void*)w14192, "scene.js:303 rise"},
{(const void*)w14238, "sky.js:42 show"},
{(const void*)w14272, "pen.js:30 gb"},
{(const void*)w14304, "solid.js:157 function"},
{(const void*)w14320, "traffic.js:16 inside9"},
{(const void*)w14505, "traffic.js:391 function"},
{(const void*)w14632, "traffic.js:612 back"},
{(const void*)w14698, "eight.js:12 function"},
{(const void*)w14705, "eight.js:16 ring3"},
{(const void*)w14718, "eight.js:158 draw"},
{(const void*)w14906, "street.js:128 front"},
{(const void*)w14970, "icons.js:25 vent5"},
{(const void*)w15137, "cars2.js:428 bonnet"},
{(const void*)w15206, "hoods.js:64 draw"},
{(const void*)w15271, "out.js:21 function"},
{(const void*)w15273, "out.js:22 function"},
{(const void*)w15287, "out.js:40 function"},
{(const void*)w15298, "out.js:56 function"},
{(const void*)w15324, "maker.js:20 at"},
{(const void*)w15364, "rules.js:38 function"},
{(const void*)w15389, "herd.js:23 function"},
{(const void*)w15408, "moonview.js:18 function"},
{(const void*)w15415, "moonview.js:47 function"},
{(const void*)w15482, "others.js:16 keyOf"},
{(const void*)w15671, "room.js:36 edge"},
{(const void*)w15673, "room.js:39 ground"},
{(const void*)w15743, "eight.js:85 function"},
{(const void*)w15853, "fork.js:3 clamp16"},
{(const void*)w16165, "strip.js:33 wear"},
{(const void*)w16202, "order.js:4 function"},
{(const void*)w16267, "garage.js:57 function"},
{(const void*)w16441, "surroundlife.js:36 function"},
{(const void*)w16444, "surroundlife.js:39 function"},
{(const void*)w16454, "surroundlife.js:50 function"},
{(const void*)w16507, "surroundlife.js:105 function"},
{(const void*)w16513, "surroundlife.js:112 function"},
{(const void*)w16683, "surround.js:80 function"},
{(const void*)w16709, "surround.js:107 function"},
{(const void*)w16712, "surround.js:110 function"},
{(const void*)w16721, "surround.js:120 function"},
{(const void*)w16865, "station.js:37 takes"},
{(const void*)w16886, "station.js:72 noise"},
{(const void*)w16937, "station.js:159 live"},
{(const void*)w17004, "announcer.js:24 keep"},
{(const void*)w17196, "venue.js:34 id"},
{(const void*)f17237, "venue.js:103 X"}, {(const void*)w17237, "venue.js:103 X"},
{(const void*)w17250, "venue.js:119 function"},
{(const void*)f17261, "venue.js:123 tone3"},
{(const void*)w17270, "venue.js:128 function"},
{(const void*)w17337, "roadaid.js:41 step"},
{(const void*)w17440, "tour.js:197 function"},
{(const void*)w17503, "pad.js:43 code"},
{(const void*)w17528, "rumble.js:35 function"},
{(const void*)w17565, "story.js:70 none"},
{(const void*)w17630, "story.js:193 act"},
{(const void*)w17640, "story.js:216 tease"},
{(const void*)w17697, "story.js:305 then"},
{(const void*)w17759, "story.js:411 lines"},
{(const void*)w17773, "story.js:432 log"},
{(const void*)w17880, "career.js:202 has7"},
{(const void*)w17881, "career.js:202 function"},
{(const void*)w17915, "career.js:245 function"},
{(const void*)w17968, "career.js:404 q4"},
{(const void*)w17977, "career.js:407 function"},
{(const void*)w18140, "career.js:588 loan"},
{(const void*)w18153, "career.js:598 function"},
{(const void*)w18185, "career.js:638 fits"},
{(const void*)w18416, "career.js:1065 n"},
{(const void*)w18434, "careerrun.js:36 lands"},
{(const void*)w18541, "shopcar.js:6 set"},
{(const void*)w18591, "shopmarta.js:50 function"},
{(const void*)w18632, "shopollie.js:1 lift"},
{(const void*)w18664, "shopollie.js:30 stove"},
{(const void*)w18674, "shopollie.js:39 function"},
{(const void*)w18902, "shophome.js:25 machine"},
{(const void*)w18905, "shophome.js:26 boiler"},
{(const void*)w18989, "shophome.js:132 function"},
{(const void*)w19008, "shophome.js:137 function"},
{(const void*)w19221, "shoplife.js:23 function"},
{(const void*)w19540, "shopview.js:37 function"},
{(const void*)w19555, "shopdeal.js:6 S24"},
{(const void*)w19617, "shopbig.js:9 spot5"},
{(const void*)w19651, "shopfilm.js:37 now"},
{(const void*)w19667, "shopfilm.js:48 dateOf"},
{(const void*)w19674, "firstplaces.js:7 function"},
{(const void*)w19712, "firstplaces.js:77 live"},
{(const void*)w19714, "firstplaces.js:80 function"},
{(const void*)w19753, "firstplaces.js:142 box"},
{(const void*)w19845, "firstevening.js:162 spot"},
{(const void*)w19847, "firstevening.js:163 function"},
{(const void*)w19923, "tin.js:73 count"},
{(const void*)w19943, "tin.js:104 function"},
{(const void*)w19959, "lastweek.js:24 constructor"},
{(const void*)w20007, "weekcard.js:30 function"},
{(const void*)w20021, "weekcard.js:52 till"},
{(const void*)w20042, "weekcard.js:82 live"},
{(const void*)w20102, "weekcard.js:125 live"},
{(const void*)w20155, "weekcard.js:157 function"},
{(const void*)w20182, "weekcard.js:178 function"},
{(const void*)w20256, "storyart.js:36 function"},
{(const void*)w20266, "storyart.js:43 window_2"},
{(const void*)w20467, "storyart.js:168 function"},
{(const void*)w20694, "careerview.js:11 near12"},
{(const void*)w20751, "careerview.js:120 done"},
{(const void*)w20822, "careerview.js:198 function"},
{(const void*)w20830, "careerview.js:203 function"},
{(const void*)w20930, "main.js:44 curveOf"},
{(const void*)w21195, "main.js:411 function"},
{(const void*)w21213, "main.js:421 function"},
{(const void*)w21311, "main.js:500 function"},
{(const void*)w21317, "main.js:500 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
