#include "game.hpp"
// h4 9840
Value f77(double u_7535, double t0_7527, Value H6_7514, Value memo2_7520) { 
double q2_7536 = Jmin(1.2, (u_7535 / t0_7527));
return ((q2_7536 < 0.5) ? add(H6_7514, Value((((num(get(memo2_7520, NM(95), SITE(548))) - num(H6_7514)) * q2_7536) * 2.0))) : ({ Value t706 = get(memo2_7520, NM(95), SITE(549)); add(t706, Value((({ Value t705 = get(memo2_7520, NM(96), SITE(550)); (num(t705) - num(get(memo2_7520, NM(95), SITE(551)))); }) * ((q2_7536 * 2.0) - 1.0)))); }));
}
// function 10353
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; const Value k_7905 = c.fn->held_()[2];   
(void)(M7_7789->v = null);
return ({ const Value t1165 = element(own8_7788, k_7905); ({ const Value t1166[] = {self, argumentsOf(c)}; invoke(t1165, NM(227), SITE(775), t1166, uint32_t(2)); }); });
}
// shift 10396
Value w130(const Call& c) { (void)c;   Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7937 = c[0]; Value f3_7938 = c[1]; 
(void)(ox_7932->v = add(ox_7932->v, a2_7937));
(void)call(f3_7938, undefined, nullptr, uint32_t(0));
(void)(ox_7932->v = Value((num(ox_7932->v) - num(a2_7937))));
return undefined;
}
// has9 12101
bool f203(double i_8629, Value N8_8614, Value land_8620, Value i0_8613, Value dx_8616, Value world_8621) { 
return ((less(Value(i_8629), N8_8614, 0) && less(({ const Value t2507 = land_8620; ({ const Value t2508[] = {Value((num(add(i0_8613, Value(i_8629))) * num(dx_8616)))}; invoke(t2507, NM(63), SITE(1642), t2508, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2509 = world_8621; ({ const Value t2510[] = {Value((num(add(i0_8613, Value(i_8629))) * num(dx_8616))), Value(function(w204, "", 1, {}, 2))}; invoke(t2509, NM(302), SITE(1643), t2510, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 17056
Value w287(const Call& c) { (void)c;     Value v_9320 = c[0]; 
return Value((num(v_9320) * 0.7));
}
// function 19089
Value w313(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value floor9_9504 = c.fn->held_()[1]; Box* trend_9503 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_9489 = c.fn->held_()[3]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_9487 = c.fn->held_()[5];  Value x2_9573 = c[0]; Value i_9574 = c[1]; 
double w_9575 = ({ double t4779 = ({ Value t4778 = ({ const Value t4776[] = {x2_9573, Value(0.0), Value(2500.0)}; call(G.ease_223, undefined, t4776, uint32_t(3)); }); (num(t4778) * num(({ const Value t4777[] = {Value((num(L3_9492) - num(x2_9573))), Value(0.0), Value(2500.0)}; call(G.ease_223, undefined, t4777, uint32_t(3)); }))); }); (t4779 * num(f311(x2_9573, seed2_9420, id_9487))); });
return Value(Jmax(num(floor9_9504), num(({ Value t4786 = ({ const Value t4780[] = {x2_9573}; call(trend_9503->v, undefined, t4780, uint32_t(1)); }); add(t4786, Value((w_9575 * ({ double t4785 = ({ Value t4782 = get(R3_9489, NM(474), SITE(2999)); (num(t4782) * num(({ const Value t4781[] = {seed2_9420->v, add(Value(300.0), id_9487), Value(((num(x2_9573) / num(get(R3_9489, NM(70), SITE(3000)))) * 2.0))}; call(G.noise_225, undefined, t4781, uint32_t(3)); }))); }); (t4785 + ({ Value t4784 = get(R3_9489, NM(475), SITE(3001)); (num(t4784) * ((num(({ const Value t4783[] = {seed2_9420->v, Value(52.0), id_9487, i_9574}; call(G.hash_224, undefined, t4783, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 19330
Value w345(const Call& c) { (void)c;     Value q2_9731 = c[0]; 
return element(q2_9731, 0.0);
}
// function 19398
Value w358(const Call& c) { (void)c;     Value a2_9771 = c[0]; Value b_9772 = c[1]; 
return Value(({ Value t4955 = get(a2_9771, NM(7), SITE(3095)); (num(t4955) - num(get(b_9772, NM(7), SITE(3096)))); }));
}
// drawn2 19043
Value f396(Value j_9881, Value key7_9882, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
if (truthy(({ const Value t5123 = ({ const Value t5120 = G.ONE_364; ({ const Value t5121[] = {key7_9882}; invoke(t5120, NM(57), SITE(3236), t5121, uint32_t(1)); }); }); !truthy(t5123) ? t5123 : Value(Jmod((Jmod(num(add(j_9881, Value(std::floor((num(({ const Value t5122[] = {seed2_9420->v, Value(61.0), f390(key7_9882)}; call(G.hash_224, undefined, t5122, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9883 = f393(j_9881, key7_9882, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420);
return (truthy(lengthOf(l_9883, SITE(3238))) ? element(l_9883, std::floor(({ Value t5125 = ({ const Value t5124[] = {seed2_9420->v, Value(62.0), j_9881, f390(key7_9882)}; call(G.hash_224, undefined, t5124, uint32_t(4)); }); (num(t5125) * num(lengthOf(l_9883, SITE(3237)))); }))) : null);
}
// tempAt 19527
double f425(Value s2_9980, Value h4_9981, Value t_9982, Value w_9983, Box* day0_9428, Box* of3_9474, Box* land_9422, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
double day17_9984 = Jmod(num(add(day0_9428->v, Value((num(t_9982) / 24.0)))), 365.0); Value dry6_9985 = f420(s2_9980, Value(function(w426, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value warm15_9986 = f420(s2_9980, Value(function(w427, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value sea_9987 = f420(s2_9980, Value(function(w428, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value clim_9988 = ({ const Value t5272 = get(land_9422->v, NM(507), SITE(3380)); truthy(t5272) ? t5272 : listed({Value(9.0), Value(9.5)}); });
double season5_9989 = ({ Value t5276 = element(clim_9988, 0.0); (num(t5276) - ({ double t5275 = ({ Value t5273 = element(clim_9988, 1.0); (num(t5273) * std::cos(((((day17_9984 - 20.0) / 365.0) * 2.0) * G.PI2_657))); }); (t5275 * num(({ const Value t5274[] = {Value(1.0), Value(0.65), sea_9987}; call(G.mix3_221, undefined, t5274, uint32_t(3)); }))); })); }); double daily_9990 = ({ double t5282 = ({ double t5281 = ({ double t5279 = (-std::cos(({ double t5277 = (((Jmod(num(t_9982), 24.0) - 3.0) / 24.0) * 2.0); (t5277 * G.PI2_657); }))); (t5279 * num(({ const Value t5278[] = {Value(4.5), Value(9.0), dry6_9985}; call(G.mix3_221, undefined, t5278, uint32_t(3)); }))); }); (t5281 * num(({ const Value t5280[] = {Value(1.0), Value(0.55), sea_9987}; call(G.mix3_221, undefined, t5280, uint32_t(3)); }))); }); (t5282 * (1.0 - (0.6 * num(get(w_9983, NM(186), SITE(3381)))))); });
double T4_9991 = ({ double t5284 = ({ Value t5283 = add(add(Value(season5_9989), warm15_9986), Value(daily_9990)); (num(t5283) - (0.0065 * num(h4_9981))); }); (t5284 - (2.5 * num(get(w_9983, NM(103), SITE(3382))))); });
return ((T4_9991 > 3.0) ? (T4_9991 - ((0.8 * (T4_9991 - 3.0)) * num(({ const Value t5285[] = {h4_9981, Value((num(({ const Value t5286[] = {land_9422->v, Value(day17_9984)}; call(G.snowAt_669, undefined, t5286, uint32_t(2)); })) - 160.0)), add(({ const Value t5287[] = {land_9422->v, Value(day17_9984)}; call(G.snowAt_669, undefined, t5287, uint32_t(2)); }), Value(120.0))}; call(G.ease_223, undefined, t5285, uint32_t(3)); })))) : T4_9991);
}
// at14 24632
double f518(double k_10698, Value K_10609, Value row7_10612, double i0_10613, double j_10689, double side7_10645, double g_10626) { 
return ({ Value t6984 = get(K_10609, NM(612), SITE(4748)); (num(t6984) - (({ Value t6983 = ({ const Value t6981 = row7_10612; ({ const Value t6982[] = {Value(((i0_10613 + j_10689) + (side7_10645 * k_10698)))}; invoke(t6981, NM(53), SITE(4749), t6982, uint32_t(1)); }); }); (num(t6983) - num(get(K_10609, NM(613), SITE(4750)))); }) * g_10626)); });
}
// torch 25805
Value w614(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t8007 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.13)), add(y_10986, Value(0.01))})}); f556(t8007, 0.045, ({ const Value t8006[] = {TX(400)}; call(tint4_10977, undefined, t8006, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8008 = c2_10974; invoke(t8008, NM(31), SITE(5355), nullptr, uint32_t(0)); });
(void)({ const double t8009 = 0.13; set(c2_10974, NM(45), Value(t8009), SITE(5356)); t8009; });
(void)({ const Value t8010[] = {listed({listed({add(x_10985, Value(0.14)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(1.6)), add(y_10986, Value(0.3))}), listed({add(x_10985, Value(1.6)), Value((num(y_10986) - 0.5))}), listed({add(x_10985, Value(0.14)), Value((num(y_10986) - 0.02))})}), ({ const Value t8011[] = {TX(401)}; call(tint4_10977, undefined, t8011, uint32_t(1)); }), Value(false)}; call(area5_10980, undefined, t8010, uint32_t(3)); });
(void)({ const Value t8012 = c2_10974; invoke(t8012, NM(38), SITE(5357), nullptr, uint32_t(0)); });
return undefined;
}
// ticket 25819
Value w618(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t8020 = (num(y_10986) - 0.02); f555(x_10985, Value(t8020), 0.08, 0.13, ({ const Value t8019[] = {TX(403)}; call(tint4_10977, undefined, t8019, uint32_t(1)); }), undefined, area5_10980); });
}
// r 29831
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12153 = c.fn->held_()[0];  Value l_12178 = restArgs(c, 0); 
return ({ Arr* t12552 = array(2); t12552->push(seed2_12153); spread(t12552, l_12178); const Value t12552r = call(G.hash2_1050, undefined, t12552->a, uint32_t(t12552->n)); keep(t12552); t12552r; });
}
// I2 29832
Value f770(Value v_12179, Value T4_12151, Value n3_12163) { 
Value o2_12180 = ({ const Value t12553 = T4_12151; ({ const Value t12554[] = {v_12179}; invoke(t12553, NM(633), SITE(8038), t12554, uint32_t(1)); }); }); double k_12181 = (0.34 + (0.62 * num(n3_12163)));
return ({ const Value t12555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12556[] = {Value(function(w771, "", 1, {o2_12180, Value(k_12181), v_12179, n3_12163}, 2))}; invoke(t12555, NM(16), SITE(8039), t12556, uint32_t(1)); }); });
}
Value w770(const Call& c) { (void)c; const Value T4_12151 = c.fn->held_()[0]; const Value n3_12163 = c.fn->held_()[1]; return Value(f770(c[0], T4_12151, n3_12163)); }
// function 30942
Value w855(const Call& c) { (void)c;   const Value draw4_12651 = c.fn->held_()[0];  Value K2_12656 = c[0]; Value B13_12657 = c[1]; 
return ({ const Value t13303[] = {K2_12656, B13_12657}; call(draw4_12651, undefined, t13303, uint32_t(2)); });
}
// function 30979
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12633 = c.fn->held_()[0];  Value B12_12683 = c[0]; 
(void)({ const Value t13371 = B12_12683; ({ const Value t13372[] = {Value((G.SCOPE_1087 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t13373[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12633, undefined, t13373, uint32_t(1)); })}; invoke(t13371, NM(214), SITE(8592), t13372, uint32_t(5)); }); });
(void)({ const Value t13374 = B12_12683; ({ const Value t13375[] = {listed({listed({Value((G.SCOPE_1087 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1087 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1087 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1087 + 0.3)), Value(1.12)})}), ({ const Value t13376[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12633, undefined, t13376, uint32_t(1)); })}; invoke(t13374, NM(278), SITE(8593), t13375, uint32_t(2)); }); });
return undefined;
}
// function 31406
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12850 = c[0]; 
Value o_12851 = ({ const Value t13887 = S37_12850; ({ const Value t13888[] = {({ Obj* t13889 = object(3); copyInto(t13889, ({ const Value t13890 = S37_12850; ({ const Value t13891[] = {TX(671)}; invoke(t13890, NM(909), SITE(8812), t13891, uint32_t(1)); }); })); t13889->put(NM(143), Value(2.0)); t13889->put(NM(144), TX(922)); Value{t13889}; }), ({ const Value t13892 = S37_12850; ({ const Value t13893[] = {TX(12), TX(9)}; invoke(t13892, NM(919), SITE(8813), t13893, uint32_t(2)); }); })}; invoke(t13887, NM(920), SITE(8814), t13888, uint32_t(2)); }); }); Value d_12852 = ({ const Value t13894 = S37_12850; ({ const Value t13895[] = {TX(695), o_12851}; invoke(t13894, NM(921), SITE(8815), t13895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13896 = o_12851; ({ const Value t13897[] = {get(S37_12850, NM(7), SITE(8816)), get(S37_12850, NM(108), SITE(8817)), made(SHAPE(181), {Value(0.8)})}; invoke(t13896, NM(918), SITE(8818), t13897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13898[] = {S37_12850, d_12852, Value(2.0)}; call(G.sniff_6067, undefined, t13898, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13899[] = {S37_12850, d_12852, Value(true)}; call(G.pee_6068, undefined, t13899, uint32_t(3)); })});
(void)(co_await Each{({ const Value t13900 = o_12851; ({ const Value t13901[] = {TX(789), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t13900, NM(922), SITE(8819), t13901, uint32_t(3)); }); })});
Value big3_12853 = ({ const Value t13902 = S37_12850; ({ const Value t13903[] = {TX(684), TX(9)}; invoke(t13902, NM(920), SITE(8820), t13903, uint32_t(2)); }); }); Value e_12854 = ({ const Value t13904 = S37_12850; ({ const Value t13905[] = {({ const Value t13906[] = {S37_12850}; call(G.breed_1128, undefined, t13906, uint32_t(1)); }), big3_12853}; invoke(t13904, NM(921), SITE(8821), t13905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13907 = big3_12853; ({ const Value t13908[] = {add(get(S37_12850, NM(7), SITE(8822)), Value(2.2)), get(S37_12850, NM(108), SITE(8823))}; invoke(t13907, NM(918), SITE(8824), t13908, uint32_t(2)); }); })});
(void)({ const Value t13909[] = {S37_12850, d_12852, Value((-14.0))}; call(G.bark_1129, undefined, t13909, uint32_t(3)); });
(void)({ const bool t13910 = true; set(d_12852, NM(923), Value(t13910), SITE(8825)); t13910; });
{ double i_12855 = 0.0;
for (; (i_12855 < 3.0); (i_12855 = (i_12855 + 1.0))) {
{
(void)(co_await Each{({ const Value t13912 = d_12852; ({ const Value t13913[] = {add(get(S37_12850, NM(7), SITE(8826)), Value(0.9)), Value((num(get(S37_12850, NM(108), SITE(8827))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t13912, NM(918), SITE(8828), t13913, uint32_t(3)); }); })});
(void)({ const Value t13914[] = {S37_12850, d_12852, Value((-16.0))}; call(G.bark_1129, undefined, t13914, uint32_t(3)); });
(void)(co_await Each{({ const Value t13915 = d_12852; ({ const Value t13916[] = {add(get(S37_12850, NM(7), SITE(8829)), Value(0.5)), Value((num(get(S37_12850, NM(108), SITE(8830))) - 0.1))}; invoke(t13915, NM(918), SITE(8831), t13916, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t13917 = S37_12850; ({ const Value t13918[] = {({ const Value t13919 = big3_12853; ({ const Value t13920[] = {TX(792), Value(2.0)}; invoke(t13919, NM(922), SITE(8832), t13920, uint32_t(2)); }); }), ({ const Value t13921 = o_12851; ({ const Value t13922[] = {TX(923), Value(2.0)}; invoke(t13921, NM(922), SITE(8833), t13922, uint32_t(2)); }); })}; invoke(t13917, NM(270), SITE(8834), t13918, uint32_t(2)); }); })});
(void)({ const bool t13923 = false; set(d_12852, NM(923), Value(t13923), SITE(8835)); t13923; });
(void)({ const Value t13924 = S37_12850; ({ const Value t13925[] = {({ const Value t13926 = big3_12853; ({ const Value t13927[] = {Value(1.0)}; invoke(t13926, NM(924), SITE(8836), t13927, uint32_t(1)); }); })}; invoke(t13924, NM(317), SITE(8837), t13925, uint32_t(1)); }); });
(void)({ e_12854; undefined; });
(void)(co_await Each{({ const Value t13928 = o_12851; ({ const Value t13929[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t13928, NM(924), SITE(8838), t13929, uint32_t(2)); }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31611
Value w922(const Call& c) { (void)c;     Value a2_12921 = c[0]; 
return ({ const Value t14342 = a2_12921; ({ const Value t14343[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t14342, NM(924), SITE(9114), t14343, uint32_t(2)); }); });
}
// function 31706
Value w949(const Call& c) { (void)c;   const Value S37_12959 = c.fn->held_()[0];  Value a2_12967 = c[0]; Value i_12968 = c[1]; 
return ({ const Value t14585 = a2_12967; ({ const Value t14586[] = {add(Value((num(get(S37_12959, NM(7), SITE(9269))) - 1.0)), i_12968), get(S37_12959, NM(108), SITE(9270))}; invoke(t14585, NM(918), SITE(9271), t14586, uint32_t(2)); }); });
}
// function 31707
Value w950(const Call& c) { (void)c;   const Value L3_12960 = c.fn->held_()[0];  Value a2_12969 = c[0]; Value i_12970 = c[1]; 
(void)({ const double t14587 = 1.0; set(a2_12969, NM(114), Value(t14587), SITE(9272)); t14587; });
(void)({ const Value t14589 = ({ const Value t14588 = element(element(L3_12960, i_12970), 1.0); set(a2_12969, NM(458), t14588, SITE(9273)); t14588; }); set(a2_12969, NM(113), t14589, SITE(9274)); t14589; });
return undefined;
}
// function 33072
Value w1161(const Call& c) { (void)c;   const Value R3_13411 = c.fn->held_()[0];  Value a2_13423 = c[0]; Value i_13424 = c[1]; 
(void)({ const Value t17721 = (truthy(i_13424) ? Value((-num(get(get(R3_13411, NM(221), SITE(11389)), NM(77), SITE(11390))))) : get(get(R3_13411, NM(221), SITE(11391)), NM(77), SITE(11392))); set(a2_13423, NM(114), t17721, SITE(11393)); t17721; });
(void)({ const Value t17723 = ({ const Value t17722 = (truthy(i_13424) ? TX(470) : TX(1140)); set(a2_13423, NM(458), t17722, SITE(11394)); t17722; }); set(a2_13423, NM(113), t17723, SITE(11395)); t17723; });
return undefined;
}
// function 34822
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13921 = c[0]; 
Value l_13922 = listed({({ const Value t21205 = S37_13921; ({ const Value t21206[] = {({ const Value t21207 = S37_13921; ({ const Value t21208[] = {TX(672), TX(39), TX(886)}; invoke(t21207, NM(919), SITE(13694), t21208, uint32_t(3)); }); }), ({ const Value t21209 = S37_13921; ({ const Value t21210[] = {TX(12), TX(9)}; invoke(t21209, NM(919), SITE(13695), t21210, uint32_t(2)); }); })}; invoke(t21205, NM(920), SITE(13696), t21206, uint32_t(2)); }); }), ({ const Value t21211 = S37_13921; ({ const Value t21212[] = {({ const Value t21213 = S37_13921; ({ const Value t21214[] = {TX(886), TX(671), TX(718)}; invoke(t21213, NM(919), SITE(13697), t21214, uint32_t(3)); }); }), TX(12)}; invoke(t21211, NM(920), SITE(13698), t21212, uint32_t(2)); }); })});
(void)({ const Value t21215 = l_13922; ({ const Value t21216[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t21215, NM(21), SITE(13699), t21216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21217 = S37_13921; ({ const Value t21218[] = {({ const Value t21219 = element(l_13922, 0.0); ({ const Value t21220[] = {Value((num(get(S37_13921, NM(7), SITE(13700))) - 0.4)), get(S37_13921, NM(108), SITE(13701)), G.slow2_1119}; invoke(t21219, NM(918), SITE(13702), t21220, uint32_t(3)); }); }), ({ const Value t21221 = element(l_13922, 1.0); ({ const Value t21222[] = {add(get(S37_13921, NM(7), SITE(13703)), Value(0.5)), get(S37_13921, NM(108), SITE(13704)), G.slow2_1119}; invoke(t21221, NM(918), SITE(13705), t21222, uint32_t(3)); }); })}; invoke(t21217, NM(270), SITE(13706), t21218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21223 = S37_13921; ({ const Value t21224[] = {({ const Value t21225 = element(l_13922, 0.0); ({ const Value t21226[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21225, NM(922), SITE(13707), t21226, uint32_t(3)); }); }), ({ const Value t21227 = element(l_13922, 1.0); ({ const Value t21228[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21227, NM(922), SITE(13708), t21228, uint32_t(3)); }); })}; invoke(t21223, NM(270), SITE(13709), t21224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21229 = S37_13921; ({ const Value t21230[] = {({ const Value t21231 = element(l_13922, 0.0); ({ const Value t21232[] = {TX(682), Value(4.0)}; invoke(t21231, NM(922), SITE(13710), t21232, uint32_t(2)); }); }), ({ const Value t21233 = element(l_13922, 1.0); ({ const Value t21234[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t21233, NM(922), SITE(13711), t21234, uint32_t(3)); }); })}; invoke(t21229, NM(270), SITE(13712), t21230, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21235[] = {S37_13921, element(l_13922, 0.0), element(l_13922, 1.0), ({ const Value t21236 = S37_13921; ({ const Value t21237[] = {Value(8.0), Value(18.0)}; invoke(t21236, NM(115), SITE(13713), t21237, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t21235, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21238 = S37_13921; ({ Arr* t21239 = array(1); spread(t21239, ({ const Value t21240 = l_13922; ({ const Value t21241[] = {Value(function(w1351, "", 1, {}, 2))}; invoke(t21240, NM(16), SITE(13714), t21241, uint32_t(1)); }); })); const Value t21239r = invoke(t21238, NM(270), SITE(13715), t21239->a, uint32_t(t21239->n)); keep(t21239); t21239r; }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36678
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14224 = c[0]; 
Value l_14225 = ({ const Value t23020[] = {S37_14224, listed({TX(672), TX(886), TX(944), TX(912)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1136, undefined, t23020, uint32_t(5)); }); Value w_14226 = ({ const Value t23021 = S37_14224; ({ const Value t23022[] = {TX(679), TX(9)}; invoke(t23021, NM(920), SITE(14885), t23022, uint32_t(2)); }); }); Value s2_14227 = ({ const Value t23023 = S37_14224; ({ const Value t23024[] = {TX(1129), add(get(S37_14224, NM(7), SITE(14886)), Value(3.0)), get(S37_14224, NM(108), SITE(14887))}; invoke(t23023, NM(927), SITE(14888), t23024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23025 = S37_14224; ({ Arr* t23026 = array(2); t23026->push(({ const Value t23027 = w_14226; ({ const Value t23028[] = {add(get(S37_14224, NM(7), SITE(14889)), Value(2.6)), get(S37_14224, NM(108), SITE(14890))}; invoke(t23027, NM(918), SITE(14891), t23028, uint32_t(2)); }); })); spread(t23026, ({ const Value t23029 = l_14225; ({ const Value t23030[] = {Value(function(w1447, "", 2, {S37_14224}, 2))}; invoke(t23029, NM(16), SITE(14892), t23030, uint32_t(1)); }); })); const Value t23026r = invoke(t23025, NM(270), SITE(14893), t23026->a, uint32_t(t23026->n)); keep(t23026); t23026r; }); })});
(void)({ const double t23031 = (-1.0); set(w_14226, NM(114), Value(t23031), SITE(14894)); t23031; });
(void)({ const Value t23032 = S37_14224; ({ const Value t23033[] = {TX(1139), Value((-20.0)), s2_14227}; invoke(t23032, NM(902), SITE(14895), t23033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23034 = w_14226; ({ const Value t23035[] = {TX(790), Value(2.4)}; invoke(t23034, NM(922), SITE(14896), t23035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23036 = S37_14224; ({ Arr* t23037 = array(2); t23037->push(({ const Value t23038 = w_14226; ({ const Value t23039[] = {TX(470), Value(3.0)}; invoke(t23038, NM(922), SITE(14897), t23039, uint32_t(2)); }); })); spread(t23037, ({ const Value t23040 = l_14225; ({ const Value t23041[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t23040, NM(16), SITE(14898), t23041, uint32_t(1)); }); })); const Value t23037r = invoke(t23036, NM(270), SITE(14899), t23037->a, uint32_t(t23037->n)); keep(t23037); t23037r; }); })});
(void)(co_await Each{({ const Value t23042 = S37_14224; ({ Arr* t23043 = array(2); t23043->push(({ const Value t23044 = w_14226; ({ const Value t23045[] = {TX(920), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t23044, NM(922), SITE(14900), t23045, uint32_t(3)); }); })); spread(t23043, ({ const Value t23046 = l_14225; ({ const Value t23047[] = {Value(function(w1449, "", 1, {S37_14224}, 2))}; invoke(t23046, NM(16), SITE(14901), t23047, uint32_t(1)); }); })); const Value t23043r = invoke(t23042, NM(270), SITE(14902), t23043->a, uint32_t(t23043->n)); keep(t23043); t23043r; }); })});
(void)({ const bool t23048 = true; set(s2_14227, NM(928), Value(t23048), SITE(14903)); t23048; });
(void)(co_await Each{({ const Value t23049 = w_14226; ({ const Value t23050[] = {TX(816), Value(1.6)}; invoke(t23049, NM(922), SITE(14904), t23050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23051 = S37_14224; ({ Arr* t23052 = array(1); spread(t23052, ({ const Value t23053 = l_14225; ({ const Value t23054[] = {Value(function(w1450, "", 1, {S37_14224}, 2))}; invoke(t23053, NM(16), SITE(14905), t23054, uint32_t(1)); }); })); const Value t23052r = invoke(t23051, NM(270), SITE(14906), t23052->a, uint32_t(t23052->n)); keep(t23052); t23052r; }); })});
(void)(co_await Each{({ const Value t23055 = S37_14224; ({ Arr* t23056 = array(2); t23056->push(({ const Value t23057 = w_14226; invoke(t23057, NM(447), SITE(14907), nullptr, uint32_t(0)); })); spread(t23056, ({ const Value t23058 = l_14225; ({ const Value t23059[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23058, NM(16), SITE(14908), t23059, uint32_t(1)); }); })); const Value t23056r = invoke(t23055, NM(270), SITE(14909), t23056->a, uint32_t(t23056->n)); keep(t23056); t23056r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40089
Value w1521(const Call& c) { (void)c;   const Value f3_14655 = c.fn->held_()[0];  Value L3_14656 = c[0]; 
return made(SHAPE(287), {(({ Value t24272 = element(element(L3_14656, 0.0), 0.0); less(t24272, element(element(L3_14656, (num(lengthOf(L3_14656, SITE(16018))) - 1.0)), 0.0), 1); }) ? ({ const Value t24271 = ({ Arr* t24270 = array(1); spread(t24270, L3_14656); Value{t24270}; }); invoke(t24271, NM(201), SITE(16017), nullptr, uint32_t(0)); }) : L3_14656), get(f3_14655, NM(135), SITE(16019)), get(f3_14655, NM(1025), SITE(16020))});
}
// cast 40825
Value f1533(Value list5_14753, double W8_14754, double H6_14755, double s2_14756, double x02_14757, Value high4_14758) { Globals& G = *now_; 
Value out10_14759 = listed({({ const Value t24357[] = {Value((W8_14754 * H6_14755))}; construct(global(NM(510), SITE(16061)), t24357, uint32_t(1)); }), ({ const Value t24358[] = {Value((W8_14754 * H6_14755))}; construct(global(NM(510), SITE(16062)), t24358, uint32_t(1)); }), null, null});
for (Walk t24359(list5_14753); t24359.next();) { Value f3_14760 = t24359.now();
{
if (equal(get(f3_14760, NM(56), SITE(16063)), TX(1351))) {
{
(void)({ const Value t24360 = listed({get(f3_14760, NM(135), SITE(16064)), get(f3_14760, NM(198), SITE(16065))}); put(out10_14759, Value(3.0), t24360); t24360; });
continue;
}
}
if (!truthy(({ const Value t24361 = regex(TX(1352), ""); ({ const Value t24362[] = {get(f3_14760, NM(56), SITE(16066))}; invoke(t24361, NM(210), SITE(16067), t24362, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_14760, NM(56), SITE(16068)), TX(1353))) {
(void)({ const Value t24364 = out10_14759; const Value t24365 = Value(2.0); Value t24363 = element(t24364, t24365); if (!truthy(t24363)) { t24363 = ({ const Value t24366[] = {Value((W8_14754 * H6_14755))}; construct(global(NM(510), SITE(16069)), t24366, uint32_t(1)); }); put(t24364, t24365, t24363); } t24363; });
}
(void)f1526(f3_14760, W8_14754, H6_14755, s2_14756, x02_14757, high4_14758, element(out10_14759, ({ Value t24367 = made(SHAPE(288), {Value(0.0), Value(1.0), Value(2.0)}); element(t24367, get(f3_14760, NM(56), SITE(16070))); })));
}
}
for (Walk t24368(list5_14753); t24368.next();) { Value f3_14761 = t24368.now();
if ((equal(get(f3_14761, NM(56), SITE(16071)), TX(1354)) || equal(get(f3_14761, NM(56), SITE(16072)), TX(1355)))) {
for (Walk t24369(get(f3_14761, NM(246), SITE(16073))); t24369.next();) { Value L3_14762 = t24369.now();
{
if (less(lengthOf(L3_14762, SITE(16074)), Value(2.0), 0)) {
continue;
}
Value at14_14763 = listed({Value(0.0)});
{ double n3_14776 = 1.0;
for (; ({ double t24371 = n3_14776; less(Value(t24371), lengthOf(L3_14762, SITE(16075)), 0); }); (n3_14776 = (n3_14776 + 1.0))) {
(void)({ const Value t24372 = at14_14763; ({ const Value t24373[] = {({ Value t24377 = element(at14_14763, (n3_14776 - 1.0)); add(t24377, Value(({ double t24376 = ({ Value t24374 = element(element(L3_14762, n3_14776), 0.0); (num(t24374) - num(element(element(L3_14762, (n3_14776 - 1.0)), 0.0))); }); Jhypot(t24376, ({ Value t24375 = element(element(L3_14762, n3_14776), 1.0); (num(t24375) - num(element(element(L3_14762, (n3_14776 - 1.0)), 1.0))); })); }))); })}; invoke(t24372, NM(2), SITE(16076), t24373, uint32_t(1)); }); });
} }
Value all6_14764 = ({ const Value t24378 = element(at14_14763, (num(lengthOf(at14_14763, SITE(16077))) - 1.0)); truthy(t24378) ? t24378 : Value(1.0); }); Value R3_14765 = ({ Value t24379 = get(f3_14761, NM(198), SITE(16078)); add(t24379, get(f3_14761, NM(857), SITE(16079))); }); Value lx2_14766 = ({ const Value t24380 = L3_14762; ({ const Value t24381[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t24380, NM(16), SITE(16080), t24381, uint32_t(1)); }); }); Value ly2_14767 = ({ const Value t24382 = L3_14762; ({ const Value t24383[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24382, NM(16), SITE(16081), t24383, uint32_t(1)); }); }); double bx2_14768 = Jmax(0.0, (std::floor((((num(({ const Value t24384 = global(NM(14), SITE(16082)); ({ Arr* t24385 = array(1); spread(t24385, lx2_14766); const Value t24385r = invoke(t24384, NM(287), SITE(16083), t24385->a, uint32_t(t24385->n)); keep(t24385); t24385r; }); })) - num(R3_14765)) - x02_14757) * s2_14756)) - 1.0)); double by3_14769 = Jmax(0.0, (std::floor((((num(high4_14758) - num(({ const Value t24386 = global(NM(14), SITE(16084)); ({ Arr* t24387 = array(1); spread(t24387, ly2_14767); const Value t24387r = invoke(t24386, NM(288), SITE(16085), t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; }); }))) - num(R3_14765)) * s2_14756)) - 1.0)); double bw_14770 = (Jmin(W8_14754, (std::ceil(((num(add(({ const Value t24388 = global(NM(14), SITE(16086)); ({ Arr* t24389 = array(1); spread(t24389, lx2_14766); const Value t24389r = invoke(t24388, NM(288), SITE(16087), t24389->a, uint32_t(t24389->n)); keep(t24389); t24389r; }); }), R3_14765)) - x02_14757) * s2_14756)) + 2.0)) - bx2_14768); double bh_14771 = (Jmin(H6_14755, (std::ceil((num(add(Value((num(high4_14758) - num(({ const Value t24390 = global(NM(14), SITE(16088)); ({ Arr* t24391 = array(1); spread(t24391, ly2_14767); const Value t24391r = invoke(t24390, NM(287), SITE(16089), t24391->a, uint32_t(t24391->n)); keep(t24391); t24391r; }); })))), R3_14765)) * s2_14756)) + 2.0)) - by3_14769);
if (!((bw_14770 > 0.0) && (bh_14771 > 0.0))) {
continue;
}
Value DM_14772 = ({ const Value t24393 = ({ const Value t24392[] = {Value((bw_14770 * bh_14771))}; construct(global(NM(424), SITE(16090)), t24392, uint32_t(1)); }); ({ const Value t24394[] = {Value((-1.0))}; invoke(t24393, NM(161), SITE(16091), t24394, uint32_t(1)); }); }); Value DS_14773 = ({ const Value t24395[] = {Value((bw_14770 * bh_14771))}; construct(global(NM(1027), SITE(16092)), t24395, uint32_t(1)); }); Value DU_14774 = ({ const Value t24396[] = {Value((bw_14770 * bh_14771))}; construct(global(NM(424), SITE(16093)), t24396, uint32_t(1)); });
{ double n3_14779 = 1.0;
for (; ({ double t24398 = n3_14779; less(Value(t24398), lengthOf(L3_14762, SITE(16094)), 0); }); (n3_14779 = (n3_14779 + 1.0))) {
{
const Value t24399 = listOf(element(L3_14762, (n3_14779 - 1.0))); Value a2_14780 = element(t24399, 0.0); Value b_14781 = element(t24399, 1.0); const Value t24400 = listOf(element(L3_14762, n3_14779)); Value c2_14782 = element(t24400, 0.0); Value d_14783 = element(t24400, 1.0); double ux_14784 = (num(c2_14782) - num(a2_14780)); double uy_14785 = (num(d_14783) - num(b_14781)); double l2_14786 = ((ux_14784 * ux_14784) + (uy_14785 * uy_14785));
if ((l2_14786 < 0.000001)) {
continue;
}
double X02_14787 = Jmax(0.0, std::floor((((Jmin(num(a2_14780), num(c2_14782)) - num(R3_14765)) - x02_14757) * s2_14756))); double X12_14788 = Jmin((W8_14754 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_14780), num(c2_14782))), R3_14765)) - x02_14757) * s2_14756))); double Y02_14789 = Jmax(0.0, std::floor((((num(high4_14758) - Jmax(num(b_14781), num(d_14783))) - num(R3_14765)) * s2_14756))); double Y12_14790 = Jmin((H6_14755 - 1.0), std::ceil((num(add(Value((num(high4_14758) - Jmin(num(b_14781), num(d_14783)))), R3_14765)) * s2_14756)));
{ double Y_14791 = Y02_14789;
for (; (Y_14791 <= Y12_14790); (Y_14791 = (Y_14791 + 1.0))) {
{ double X_14792 = X02_14787;
for (; (X_14792 <= X12_14788); (X_14792 = (X_14792 + 1.0))) {
{
double x_14793 = (x02_14757 + (X_14792 / s2_14756)); double y_14794 = (num(high4_14758) - (Y_14791 / s2_14756)); double t0_14795 = (({ double t24403 = ((x_14793 - num(a2_14780)) * ux_14784); (t24403 + ((y_14794 - num(b_14781)) * uy_14785)); }) / l2_14786); double t_14796 = ((t0_14795 < 0.0) ? 0.0 : ((t0_14795 > 1.0) ? 1.0 : t0_14795)); double dx_14797 = ((x_14793 - num(a2_14780)) - (ux_14784 * t_14796)); double dy_14798 = ((y_14794 - num(b_14781)) - (uy_14785 * t_14796)); double m3_14799 = ((dx_14797 * dx_14797) + (dy_14798 * dy_14798));
if ((m3_14799 > (num(R3_14765) * num(R3_14765)))) {
continue;
}
double o_14800 = (({ double t24404 = ((Y_14791 - by3_14769) * bw_14770); (t24404 + X_14792); }) - bx2_14768); Value q2_14801 = element(DM_14772, o_14800);
if ((less(q2_14801, Value(0.0), 3) && less(q2_14801, Value(m3_14799), 2))) {
continue;
}
bool past_14802 = (((t0_14795 < 0.0) && (n3_14779 == 1.0)) || ((t0_14795 > 1.0) && ({ double t24405 = n3_14779; (t24405 == (num(lengthOf(L3_14762, SITE(16095))) - 1.0)); })));
(void)({ const double t24406 = m3_14799; put(DM_14772, Value(o_14800), Value(t24406)); t24406; });
(void)({ const double t24407 = (past_14802 ? 0.0 : (((((dy_14798 * ux_14784) - (dx_14797 * uy_14785)) / std::sqrt(l2_14786)) < 0.0) ? 1.0 : (-1.0))); put(DS_14773, Value(o_14800), Value(t24407)); t24407; });
(void)({ const double t24408 = (num(add(element(at14_14763, (n3_14779 - 1.0)), Value((t_14796 * std::sqrt(l2_14786))))) / num(all6_14764)); put(DU_14774, Value(o_14800), Value(t24408)); t24408; });
}
} }
} }
}
} }
Value to_14775 = element(out10_14759, (equal(get(f3_14761, NM(56), SITE(16096)), TX(1354)) ? 0.0 : 1.0));
{ double k_14803 = 0.0;
for (; ({ double t24410 = k_14803; less(Value(t24410), lengthOf(DM_14772, SITE(16097)), 0); }); (k_14803 = (k_14803 + 1.0))) {
{
Value m3_14804 = element(DM_14772, k_14803); Value side7_14805 = element(DS_14773, k_14803); Value u_14806 = element(DU_14774, k_14803);
if ((less(m3_14804, Value(0.0), 0) || !truthy(side7_14805))) {
continue;
}
double o_14807 = (({ double t24411 = ((double(i32((k_14803 / bw_14770)) | i32(0.0)) + by3_14769) * W8_14754); (t24411 + Jmod(k_14803, bw_14770)); }) + bx2_14768); double e_14808 = (std::sqrt(num(m3_14804)) * num(side7_14805)); double on13_14809 = ({ double t24420 = ({ double t24417 = ({ Value t24415 = ({ const Value t24412[] = {Value(({ double t24413 = (e_14808 + (num(get(f3_14761, NM(857), SITE(16098))) / 2.0)); (t24413 / num(get(f3_14761, NM(857), SITE(16099)))); }))}; call(G.ease4_1230, undefined, t24412, uint32_t(1)); }); (num(t24415) * (1.0 - num(({ const Value t24414[] = {Value((e_14808 / num(get(f3_14761, NM(198), SITE(16100)))))}; call(G.ease4_1230, undefined, t24414, uint32_t(1)); })))); }); (t24417 * num((less(get(f3_14761, NM(95), SITE(16102)), Value(0.0), 1) ? ({ const Value t24416[] = {Value((num(u_14806) / num(get(f3_14761, NM(95), SITE(16101)))))}; call(G.ease4_1230, undefined, t24416, uint32_t(1)); }) : Value(1.0)))); }); (t24420 * num((less(get(f3_14761, NM(96), SITE(16104)), Value(0.0), 1) ? ({ const Value t24418[] = {Value(({ double t24419 = (1.0 - num(u_14806)); (t24419 / num(get(f3_14761, NM(96), SITE(16103)))); }))}; call(G.ease4_1230, undefined, t24418, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t24422 = (1.0 - ({ double t24421 = (1.0 - num(element(to_14775, o_14807))); (t24421 * (1.0 - (num(get(f3_14761, NM(135), SITE(16105))) * on13_14809))); })); put(to_14775, Value(o_14807), Value(t24422)); t24422; });
}
} }
}
}
}
}
return out10_14759;
}
// mass 46889
Value f1705(Value l_16139, Value r_16140, Value x_16141, Value foot8_16142, Value tall2_16143, double wa_16144, Value full_16145, Value lean5_16146, Value z_16147) { if (missing(full_16145)) full_16145 = Value(1.4); if (missing(lean5_16146)) lean5_16146 = Value(0.0); if (missing(z_16147)) z_16147 = Value(0.0); 
double y_16148 = 0.0;
{ double g_16149 = 0.0;
for (; (g_16149 < 30.0); (g_16149 = (g_16149 + 1.0))) {
{
double u_16150 = (y_16148 / num(tall2_16143)); double hw_16151 = ((wa_16144 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16150, num(full_16145)))), 0.62)) * num(({ const Value t27731[] = {Value(0.86), Value(1.12)}; call(r_16140, undefined, t27731, uint32_t(2)); })));
if (((u_16150 > 0.93) || (hw_16151 < 0.012))) {
break;
}
double R02_16152 = ({ double t27734 = (num(tall2_16143) * 0.36); Jmin(Jmin((hw_16151 * 0.72), t27734), ({ double t27733 = (num(tall2_16143) * 0.1); Jmax(t27733, (hw_16151 * num(({ const Value t27732[] = {Value(0.36), Value(0.52)}; call(r_16140, undefined, t27732, uint32_t(2)); })))); })); }); double n3_16153 = Jmax(1.0, Jround((((hw_16151 - (R02_16152 * 0.6)) * 2.0) / (R02_16152 * 1.15))));
(void)({ const Value t27735 = l_16139; ({ const Value t27736[] = {listed({add(x_16141, Value((num(lean5_16146) * y_16148))), add(add(foot8_16142, Value(y_16148)), Value((R02_16152 * 0.3))), Value((num(z_16147) - (hw_16151 * 0.5))), Value(Jmin((hw_16151 * 0.86), ((num(tall2_16143) - y_16148) * 0.62)))})}; invoke(t27735, NM(2), SITE(18294), t27736, uint32_t(1)); }); });
{ double k_16154 = 0.0;
for (; (k_16154 < n3_16153); (k_16154 = (k_16154 + 1.0))) {
{
Value q2_16155 = ((n3_16153 > 1.0) ? Value((((num(({ double t27739 = k_16154; add(Value(t27739), ({ const Value t27738[] = {Value((-0.3)), Value(0.3)}; call(r_16140, undefined, t27738, uint32_t(2)); })); })) / (n3_16153 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27740[] = {Value((-0.15)), Value(0.15)}; call(r_16140, undefined, t27740, uint32_t(2)); })); double R3_16156 = (R02_16152 * num(({ const Value t27741[] = {Value(0.72), Value(1.25)}; call(r_16140, undefined, t27741, uint32_t(2)); })));
(void)({ const Value t27742 = l_16139; ({ const Value t27743[] = {listed({({ Value t27744 = add(x_16141, Value((num(lean5_16146) * y_16148))); add(t27744, Value((num(q2_16155) * (hw_16151 - (R3_16156 * 0.7))))); }), ({ Value t27746 = add(foot8_16142, Value(y_16148)); add(t27746, Value((R3_16156 * num(({ const Value t27745[] = {Value(0.1), Value(0.55)}; call(r_16140, undefined, t27745, uint32_t(2)); }))))); }), Value((num(add(z_16147, Value(((0.5 * hw_16151) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16155) * num(q2_16155))))))))) - (R3_16156 * 0.4))), Value(R3_16156)})}; invoke(t27742, NM(2), SITE(18295), t27743, uint32_t(1)); }); });
}
} }
(void)(y_16148 = ({ double t27748 = y_16148; (t27748 + (R02_16152 * num(({ const Value t27747[] = {Value(0.62), Value(0.92)}; call(r_16140, undefined, t27747, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// blown 51989
Value f1784(Value p_17084, Value s2_17085) { Globals& G = *now_; if (missing(s2_17085)) s2_17085 = Value(object()); 
(void)f1767(p_17084, Value(1.0), made(SHAPE(331), {Value(0.0), TX(1685)}));
double a2_17086 = (-0.36); Value t_17087 = ({ const Value t29481 = get(s2_17085, NM(122), SITE(19232)); truthy(t29481) ? t29481 : Value(0.0); }); Value on13_17088 = get(s2_17085, NM(336), SITE(19233));
{ double q2_17091 = 0.0;
for (; (q2_17091 < 4.0); (q2_17091 = (q2_17091 + 1.0))) {
{
double x_17092 = ((a2_17086 + 0.1) + (q2_17091 * 0.125));
(void)({ const Value t29483 = p_17084; ({ const Value t29484[] = {glue({TX(1643), Value((x_17092 + 0.03)), TX(1646), Value((x_17092 + 0.02)), TX(1686), Value((x_17092 - 0.05)), TX(1687), Value((x_17092 - 0.13)), TX(1688), Value((x_17092 - 0.16)), TX(1689)}), Value(0.0), G.INK4_1558, Value(0.062)}; invoke(t29483, NM(217), SITE(19234), t29484, uint32_t(4)); }); });
(void)({ const Value t29485 = p_17084; ({ const Value t29486[] = {glue({TX(1643), Value((x_17092 + 0.03)), TX(1646), Value((x_17092 + 0.02)), TX(1686), Value((x_17092 - 0.05)), TX(1687), Value((x_17092 - 0.13)), TX(1688), Value((x_17092 - 0.16)), TX(1689)}), Value(0.0), TX(1690), Value(0.046)}; invoke(t29485, NM(217), SITE(19235), t29486, uint32_t(4)); }); });
(void)({ const Value t29487 = p_17084; ({ const Value t29488[] = {Value((x_17092 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1691), G.INK4_1558, Value(0.003)}; invoke(t29487, NM(216), SITE(19236), t29488, uint32_t(7)); }); });
if (truthy(({ const Value t29490 = on13_17088; !truthy(t29490) ? t29490 : Value((std::sin(({ double t29489 = (num(t_17087) * 40.0); (t29489 + (q2_17091 * 9.0)); })) > 0.1)); }))) {
{
double h4_17093 = (0.1 + (0.09 * std::fabs(std::sin(({ double t29491 = (num(t_17087) * 53.0); (t29491 + (q2_17091 * 5.0)); })))));
(void)({ const Value t29492 = p_17084; ({ const Value t29493[] = {glue({TX(1643), Value((x_17092 - 0.185)), TX(1692), Value((x_17092 - 0.2)), TX(197), Value((0.45 + (h4_17093 * 0.6))), TX(197), Value((x_17092 - 0.19)), TX(197), Value((0.45 + h4_17093)), TX(1525), Value((x_17092 - 0.15)), TX(197), Value((0.45 + (h4_17093 * 0.6))), TX(197), Value((x_17092 - 0.14)), TX(1693)}), TX(1694), Value(0.0)}; invoke(t29492, NM(217), SITE(19237), t29493, uint32_t(3)); }); });
(void)({ const Value t29494 = p_17084; ({ const Value t29495[] = {glue({TX(1643), Value((x_17092 - 0.175)), TX(1692), Value((x_17092 - 0.18)), TX(197), Value((0.45 + (h4_17093 * 0.4))), TX(197), Value((x_17092 - 0.175)), TX(197), Value((0.45 + (h4_17093 * 0.6))), TX(1525), Value((x_17092 - 0.155)), TX(197), Value((0.45 + (h4_17093 * 0.4))), TX(197), Value((x_17092 - 0.15)), TX(1693)}), TX(1695), Value(0.0)}; invoke(t29494, NM(217), SITE(19238), t29495, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t29496 = p_17084; ({ const Value t29497[] = {Value((a2_17086 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t29498 = p_17084; ({ const Value t29499[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1626)}), listed({Value(0.6), TX(1696)}), listed({Value(1.0), TX(1697)})}; invoke(t29498, NM(236), SITE(19239), t29499, uint32_t(7)); }); }), G.INK4_1558, Value(0.025)}; invoke(t29496, NM(126), SITE(19240), t29497, uint32_t(7)); }); });
{ double e_17094 = 0.0;
for (; (e_17094 < 8.0); (e_17094 = (e_17094 + 1.0))) {
(void)({ const Value t29501 = p_17084; ({ const Value t29502[] = {listed({listed({Value(((a2_17086 + 0.1) + (e_17094 * 0.062))), Value(0.515)}), listed({Value(((a2_17086 + 0.1) + (e_17094 * 0.062))), Value(0.685)})}), TX(1698), Value(0.009)}; invoke(t29501, NM(183), SITE(19241), t29502, uint32_t(3)); }); });
} }
(void)({ const Value t29503 = p_17084; ({ const Value t29504[] = {Value((a2_17086 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1636)}; invoke(t29503, NM(126), SITE(19242), t29504, uint32_t(5)); }); });
(void)({ const Value t29505 = p_17084; ({ const Value t29506[] = {glue({TX(1643), Value((a2_17086 + 0.14)), TX(1699), Value((a2_17086 + 0.12)), TX(1700), Value((a2_17086 + 0.3)), TX(1701), Value((a2_17086 + 0.56)), TX(1702), Value((a2_17086 + 0.58)), TX(1703)}), TX(1628), G.INK4_1558, Value(0.012)}; invoke(t29505, NM(217), SITE(19243), t29506, uint32_t(4)); }); });
(void)({ const Value t29507 = p_17084; ({ const Value t29508[] = {glue({TX(1643), Value((a2_17086 + 0.16)), TX(1704), Value((a2_17086 + 0.16)), TX(1705), Value((a2_17086 + 0.3)), TX(1706)}), Value(0.0), TX(1707), Value(0.012)}; invoke(t29507, NM(217), SITE(19244), t29508, uint32_t(4)); }); });
(void)({ const Value t29509 = p_17084; ({ const Value t29510[] = {Value((a2_17086 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1635)}; invoke(t29509, NM(126), SITE(19245), t29510, uint32_t(5)); }); });
for (Walk t29511(listed({Value(0.795), Value(0.855), Value(0.915)})); t29511.next();) { Value y_17095 = t29511.now();
(void)({ const Value t29512 = p_17084; ({ const Value t29513[] = {Value((a2_17086 + 0.562)), y_17095, Value(0.021), TX(1661), G.INK4_1558, Value(0.003)}; invoke(t29512, NM(112), SITE(19246), t29513, uint32_t(6)); }); });
}
(void)({ const Value t29514 = p_17084; ({ const Value t29515[] = {listed({listed({Value((a2_17086 + 0.54)), Value(0.752)}), listed({Value((a2_17086 + 0.67)), Value(0.752)}), listed({Value((a2_17086 + 0.585)), Value(0.79)})}), TX(1708), TX(1709), Value(0.004)}; invoke(t29514, NM(221), SITE(19247), t29515, uint32_t(4)); }); });
for (Walk t29516(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t29516.next();) { const Value t29517 = listOf(t29516.now()); Value x_17096 = element(t29517, 0.0); Value y_17097 = element(t29517, 1.0);
(void)({ const Value t29518 = p_17084; ({ const Value t29519[] = {add(Value(a2_17086), x_17096), y_17097, Value(0.003), TX(1709), Value(0.0)}; invoke(t29518, NM(112), SITE(19248), t29519, uint32_t(5)); }); });
}
double b_17089 = 0.385;
(void)({ const Value t29520 = p_17084; ({ const Value t29521[] = {Value((b_17089 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1710), G.INK4_1558, Value(0.035)}; invoke(t29520, NM(126), SITE(19249), t29521, uint32_t(7)); }); });
{ double y_17098 = 0.16;
for (; (y_17098 < 0.61); (void)(y_17098 = (y_17098 + 0.03))) {
(void)({ const Value t29523 = p_17084; ({ const Value t29524[] = {listed({listed({Value((b_17089 - 0.018)), Value(({ double t29525 = y_17098; (t29525 + (truthy(on13_17088) ? Jmod((num(t_17087) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17089 + 0.048)), Value(({ double t29526 = y_17098; (t29526 + (truthy(on13_17088) ? Jmod((num(t_17087) * 3.0), 0.03) : 0.0)); }))})}), TX(1711), Value(0.007)}; invoke(t29523, NM(183), SITE(19250), t29524, uint32_t(3)); }); });
} }
for (Walk t29527(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t29527.next();) { const Value t29528 = listOf(t29527.now()); Value y_17099 = element(t29528, 0.0); Value r_17100 = element(t29528, 1.0);
(void)({ const Value t29529 = p_17084; ({ const Value t29530[] = {Value((b_17089 - 0.03)), Value((num(y_17099) - num(r_17100))), Value(0.09), Value((num(r_17100) * 2.0)), TX(1661), G.INK4_1558, Value(0.015)}; invoke(t29529, NM(126), SITE(19251), t29530, uint32_t(7)); }); });
}
if (!equal(get(s2_17085, NM(1276), SITE(19252)), Value(0.0))) {
(void)({ const Value t29531 = p_17084; ({ const Value t29532[] = {Value((b_17089 + 0.03)), Value(0.42), Value(function(w1785, "", 1, {}, 2))}; invoke(t29531, NM(431), SITE(19253), t29532, uint32_t(3)); }); });
}
(void)({ const Value t29533 = p_17084; ({ const Value t29534[] = {Value((a2_17086 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1676), Value(0.0)}; invoke(t29533, NM(126), SITE(19254), t29534, uint32_t(6)); }); });
Value R3_17090 = ({ const Value t29535[] = {Value(8.0)}; call(G.rng_1559, undefined, t29535, uint32_t(1)); });
{ double n3_17103 = 0.0;
for (; (n3_17103 < 12.0); (n3_17103 = (n3_17103 + 1.0))) {
{
double x_17104 = ((a2_17086 + 0.06) + (num(call(R3_17090, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17105 = (0.275 + (num(call(R3_17090, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29537 = p_17084; ({ const Value t29538[] = {listed({listed({Value(x_17104), Value(y_17105)}), listed({Value(((x_17104 + 0.02) + (num(call(R3_17090, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17105 + ((num(call(R3_17090, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1712), Value(0.0025)}; invoke(t29537, NM(183), SITE(19255), t29538, uint32_t(3)); }); });
}
} }
(void)({ const Value t29539[] = {p_17084, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1566, undefined, t29539, uint32_t(3)); });
(void)({ const Value t29540 = p_17084; ({ const Value t29541[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1665), Value(0.0), Value(0.008)}; invoke(t29540, NM(126), SITE(19256), t29541, uint32_t(7)); }); });
(void)({ const Value t29542 = p_17084; ({ const Value t29543[] = {TX(1713), Value(0.0), TX(1665), Value(0.007)}; invoke(t29542, NM(217), SITE(19257), t29543, uint32_t(4)); }); });
if ((({ Value t29544 = get(p_17084, NM(135), SITE(19258)); (num(t29544) * num(get(G.Pen2_1493, NM(108), SITE(19259)))); }) > 190.0)) {
(void)({ const Value t29545 = p_17084; ({ const Value t29546[] = {TX(1714), Value((-0.025)), Value(0.132), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t29545, NM(122), SITE(19260), t29546, uint32_t(7)); }); });
}
return undefined;
}
Value w1784(const Call& c) { (void)c;  return Value(f1784(c[0], c[1])); }
// list5 52436
Value f1809(double gap3_17257, double k_17258, double share6_17259, Value fn_17260, Value a2_17138, Value b_17139, Value sd_17147, Value top2_17140, Value q2_17124) { Globals& G = *now_; 
{ double i_17261 = std::floor((num(a2_17138) / gap3_17257));
for (; ({ double t29967 = i_17261; (t29967 < (num(b_17139) / gap3_17257)); }); (i_17261 = (i_17261 + 1.0))) {
if (less(({ const Value t29968[] = {sd_17147, Value(k_17258), Value(i_17261)}; call(G.hash_224, undefined, t29968, uint32_t(3)); }), Value(share6_17259), 0)) {
{
double X_17262 = (num(({ double t29970 = i_17261; add(Value(t29970), ({ const Value t29969[] = {sd_17147, Value((k_17258 + 1.0)), Value(i_17261)}; call(G.hash_224, undefined, t29969, uint32_t(3)); })); })) * gap3_17257); Value t_17263 = ({ const Value t29971[] = {Value(X_17262)}; call(top2_17140, undefined, t29971, uint32_t(1)); });
if (((less(Value(X_17262), add(get(q2_17124, NM(95), SITE(19447)), Value(1.0)), 1) && (X_17262 < (num(get(q2_17124, NM(96), SITE(19448))) - 1.0))) && less(t_17263, Value(1.0), 1))) {
(void)({ const Value t29972[] = {Value(X_17262), t_17263, Value(i_17261)}; call(fn_17260, undefined, t29972, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 53224
Value w1902(const Call& c) { (void)c;   const Value K0_17834 = c.fn->held_()[0]; const Value S37_17734 = c.fn->held_()[1];  Value q2_17846 = c[0]; 
return Value((f1897(q2_17846, K0_17834, S37_17734) && f1895(q2_17846)));
}
// one8 53342
Value f1926(Value X02_17938, Value X12_17939, Value z0_17940, Value z1_17941, Value c2_17929, Value PX_17930, Value PY_17931, Value H6_17936) { 
(void)({ const Value t30918 = c2_17929; ({ const Value t30919[] = {({ const Value t30920[] = {X02_17938, z0_17940}; call(PX_17930, undefined, t30920, uint32_t(2)); }), ({ const Value t30921[] = {({ const Value t30922[] = {X02_17938}; call(H6_17936, undefined, t30922, uint32_t(1)); }), z0_17940}; call(PY_17931, undefined, t30921, uint32_t(2)); })}; invoke(t30918, NM(166), SITE(20132), t30919, uint32_t(2)); }); });
(void)({ const Value t30923 = c2_17929; ({ const Value t30924[] = {({ const Value t30925[] = {X12_17939, z0_17940}; call(PX_17930, undefined, t30925, uint32_t(2)); }), ({ const Value t30926[] = {({ const Value t30927[] = {X12_17939}; call(H6_17936, undefined, t30927, uint32_t(1)); }), z0_17940}; call(PY_17931, undefined, t30926, uint32_t(2)); })}; invoke(t30923, NM(165), SITE(20133), t30924, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17929; ({ const Value t30929[] = {({ const Value t30930[] = {X12_17939, z1_17941}; call(PX_17930, undefined, t30930, uint32_t(2)); }), ({ const Value t30931[] = {({ const Value t30932[] = {X12_17939}; call(H6_17936, undefined, t30932, uint32_t(1)); }), z1_17941}; call(PY_17931, undefined, t30931, uint32_t(2)); })}; invoke(t30928, NM(165), SITE(20134), t30929, uint32_t(2)); }); });
(void)({ const Value t30933 = c2_17929; ({ const Value t30934[] = {({ const Value t30935[] = {X02_17938, z1_17941}; call(PX_17930, undefined, t30935, uint32_t(2)); }), ({ const Value t30936[] = {({ const Value t30937[] = {X02_17938}; call(H6_17936, undefined, t30937, uint32_t(1)); }), z1_17941}; call(PY_17931, undefined, t30936, uint32_t(2)); })}; invoke(t30933, NM(165), SITE(20135), t30934, uint32_t(2)); }); });
(void)({ const Value t30938 = c2_17929; invoke(t30938, NM(164), SITE(20136), nullptr, uint32_t(0)); });
return undefined;
}
// mist 54208
Value f1961(Value K_18395, double n3_18396, Value z_18397, double a2_18398, Value Y_18399, double n__18400) { Globals& G = *now_; 
if ((!truthy(({ const Value t31852 = G.ROWS3_1686; ({ const Value t31853[] = {Value(n3_18396)}; invoke(t31852, NM(57), SITE(20446), t31853, uint32_t(1)); }); })) || (a2_18398 < 0.02))) {
return undefined;
}
const Value t31854 = K_18395; needObject(t31854); Value c2_18401 = get(t31854, NM(128), SITE(20447)); Value box10_18402 = get(t31854, NM(82), SITE(20448)); Value right_18403 = get(t31854, NM(300), SITE(20449)); Value s2_18404 = get(t31854, NM(77), SITE(20450)); Value f3_18405 = get(t31854, NM(181), SITE(20451)); Value dz_18406 = get(t31854, NM(285), SITE(20452)); Value world_18407 = get(t31854, NM(119), SITE(20453)); Value L3_18408 = get(t31854, NM(171), SITE(20454)); Value css12_18409 = get(t31854, NM(233), SITE(20455)); Value mixc16_18410 = get(t31854, NM(234), SITE(20456)); double m3_18411 = (num(f3_18405) / num(add(z_18397, dz_18406))); double w_18412 = (num(right_18403) - num(get(box10_18402, NM(7), SITE(20457))));
double y02_18413 = 0.0; double lo_18414 = 0.0;
{ double i_18420 = 0.0;
for (; (i_18420 < n__18400); (i_18420 = (i_18420 + 1.0))) {
(void)(y02_18413 = ({ double t31856 = y02_18413; (t31856 + (num(element(Y_18399, i_18420)) / n__18400)); }));
} }
{ double i_18421 = 0.0;
for (; (i_18421 < n__18400); (i_18421 = (i_18421 + 1.0))) {
(void)(lo_18414 = ({ double t31859 = lo_18414; (t31859 + ((Jmax(0.0, ({ Value t31858 = element(Y_18399, i_18421); (num(t31858) - y02_18413); })) * 2.0) / n__18400)); }));
} }
(void)(y02_18413 = ({ double t31860 = y02_18413; (t31860 + lo_18414); }));
double N8_18415 = 16.0; double top2_18416 = (y02_18413 - (23.0 * (0.5 + (0.5 * m3_18411)))); double low9_18417 = (y02_18413 + 30.0); Value col_18418 = ({ const Value t31861[] = {({ const Value t31862[] = {get(L3_18408, NM(274), SITE(20458)), get(L3_18408, NM(337), SITE(20459)), Value((0.55 * (1.0 - num(({ const Value t31863[] = {get(L3_18408, NM(324), SITE(20460)), Value((-2.0)), Value(5.0)}; call(G.ease_223, undefined, t31863, uint32_t(3)); })))))}; call(mixc16_18410, undefined, t31862, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_18408, NM(263), SITE(20461))))))}; call(mixc16_18410, undefined, t31861, uint32_t(3)); }); Value g_18419 = ({ const Value t31864 = c2_18401; ({ const Value t31865[] = {Value(0.0), Value(top2_18416), Value(0.0), Value(low9_18417)}; invoke(t31864, NM(265), SITE(20462), t31865, uint32_t(4)); }); });
for (Walk t31866(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31866.next();) { const Value t31867 = listOf(t31866.now()); Value u_18422 = element(t31867, 0.0); Value q2_18423 = element(t31867, 1.0);
(void)({ const Value t31868 = g_18419; ({ const Value t31869[] = {u_18422, ({ const Value t31870[] = {col_18418, Value((((0.5 * num(q2_18423)) * a2_18398) * ((n3_18396 == 4.0) ? 1.0 : ((n3_18396 == 6.0) ? 0.8 : 0.5))))}; call(css12_18409, undefined, t31870, uint32_t(2)); })}; invoke(t31868, NM(43), SITE(20463), t31869, uint32_t(2)); }); });
}
(void)({ const Value t31871 = g_18419; set(c2_18401, NM(25), t31871, SITE(20464)); t31871; });
for (Walk t31872(listed({Value(16.0), Value(10.0), Value(5.0)})); t31872.next();) { Value up6_18424 = t31872.now();
{
(void)({ const Value t31873 = c2_18401; invoke(t31873, NM(159), SITE(20465), nullptr, uint32_t(0)); });
{ double i_18426 = 0.0;
for (; (i_18426 <= N8_18415); (i_18426 = (i_18426 + 1.0))) {
{
Value X_18427 = add(s2_18404, Value(((((i_18426 / N8_18415) - 0.3) * w_18412) / m3_18411)));
(void)({ const Value t31875 = c2_18401; ({ const Value t31876[] = {({ Value t31877 = get(box10_18402, NM(7), SITE(20466)); add(t31877, Value(((w_18412 * i_18426) / N8_18415))); }), Value(({ double t31880 = y02_18413; (t31880 - ({ double t31879 = (num(up6_18424) * (0.5 + (0.5 * m3_18411))); (t31879 * (0.75 + (0.7 * num(({ const Value t31878[] = {get(world_18407, NM(106), SITE(20467)), Value((889.0 + n3_18396)), Value((num(X_18427) / (260.0 + (num(z_18397) * 0.4))))}; call(G.noise_225, undefined, t31878, uint32_t(3)); }))))); })); }))}; invoke(t31875, NM(165), SITE(20468), t31876, uint32_t(2)); }); });
}
} }
double y12_18425 = low9_18417;
(void)({ const Value t31881 = c2_18401; ({ const Value t31882[] = {right_18403, Value(y12_18425)}; invoke(t31881, NM(165), SITE(20469), t31882, uint32_t(2)); }); });
(void)({ const Value t31883 = c2_18401; ({ const Value t31884[] = {get(box10_18402, NM(7), SITE(20470)), Value(y12_18425)}; invoke(t31883, NM(165), SITE(20471), t31884, uint32_t(2)); }); });
(void)({ const Value t31885 = c2_18401; invoke(t31885, NM(161), SITE(20472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rimmed 54326
Value f1969(Value K_18540, Value ink_18541, Value a2_18542) { Globals& G = *now_; 
const Value t32045 = K_18540; needObject(t32045); Value c2_18543 = get(t32045, NM(128), SITE(20604)); Value L3_18544 = get(t32045, NM(171), SITE(20605)); Value css12_18545 = get(t32045, NM(233), SITE(20606)); Value mixc16_18546 = get(t32045, NM(234), SITE(20607)); Value box10_18547 = get(t32045, NM(82), SITE(20608)); Value right_18548 = get(t32045, NM(300), SITE(20609));
if (less(get(L3_18544, NM(206), SITE(20610)), Value(0.02), 0)) {
return ({ const Value t32046[] = {ink_18541, a2_18542}; call(css12_18545, undefined, t32046, uint32_t(2)); });
}
Value g_18549 = ({ const Value t32047 = c2_18543; ({ const Value t32048[] = {get(box10_18547, NM(7), SITE(20611)), Value(0.0), right_18548, Value(0.0)}; invoke(t32047, NM(265), SITE(20612), t32048, uint32_t(4)); }); }); Value S37_18550 = get(L3_18544, NM(84), SITE(20613));
{ double i_18551 = 0.0;
for (; (i_18551 <= 2.0); (i_18551 = (i_18551 + 1.0))) {
(void)({ const Value t32050 = g_18549; ({ const Value t32051[] = {Value((i_18551 / 2.0)), ({ const Value t32052[] = {({ const Value t32053[] = {ink_18541, get(L3_18544, NM(231), SITE(20614)), Value(({ Value t32056 = get(L3_18544, NM(206), SITE(20615)); (num(t32056) * num(({ const Value t32054[] = {Value((0.35 + ({ double t32055 = (0.45 * num(S37_18550)); (t32055 * (i_18551 - 1.0)); })))}; call(G.clamp4_220, undefined, t32054, uint32_t(1)); }))); }))}; call(mixc16_18546, undefined, t32053, uint32_t(3)); }), a2_18542}; call(css12_18545, undefined, t32052, uint32_t(2)); })}; invoke(t32050, NM(43), SITE(20616), t32051, uint32_t(2)); }); });
} }
return g_18549;
}
// edge6 55408
Value f1988(double dir_18961, Value own__18956, Box* s2_18590, double wide4_18955) { 
double q2_18962 = 0.0;
{ double i_18965 = 1.0;
for (; (i_18965 <= 8.0); (i_18965 = (i_18965 + 1.0))) {
if (({ Value t33698 = ({ const Value t33696[] = {add(s2_18590->v, Value((((dir_18961 * wide4_18955) * i_18965) / 8.0)))}; call(own__18956, undefined, t33696, uint32_t(1)); }); !equal(t33698, ({ const Value t33697[] = {s2_18590->v}; call(own__18956, undefined, t33697, uint32_t(1)); })); })) {
{
(void)(q2_18962 = i_18965);
break;
}
}
} }
if (!truthy(q2_18962)) {
return null;
}
double lo_18963 = ((wide4_18955 * (q2_18962 - 1.0)) / 8.0); double hi_18964 = ((wide4_18955 * q2_18962) / 8.0);
{ double i_18966 = 0.0;
for (; (i_18966 < 9.0); (i_18966 = (i_18966 + 1.0))) {
{
double m3_18967 = (({ double t33700 = lo_18963; (t33700 + hi_18964); }) / 2.0);
if (({ Value t33703 = ({ const Value t33701[] = {add(s2_18590->v, Value((dir_18961 * m3_18967)))}; call(own__18956, undefined, t33701, uint32_t(1)); }); !equal(t33703, ({ const Value t33702[] = {s2_18590->v}; call(own__18956, undefined, t33702, uint32_t(1)); })); })) { (void)(hi_18964 = m3_18967);
 } else { (void)(lo_18963 = m3_18967);
 }
}
} }
return add(s2_18590->v, Value((dir_18961 * hi_18964)));
}
// forest 55988
Value w2007(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18569 = c.fn->held_()[0]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18725 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18726 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18668 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_18570 = c.fn->held_()[17]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_19109 = c[0]; Value z_19110 = c[1]; Value i0_19111 = c[2]; Value N8_19112 = c[3]; Value x02_19113 = c[4]; const Value t34068 = listOf(c[5]); Value lo_19114 = element(t34068, 0.0); Value hi_19115 = element(t34068, 1.0); Value col_19116 = element(t34068, 2.0); 
bool any2_19117 = false;
Value T5_19118 = Value(array()); Value U2_19119 = Value(array());
{ double i_19120 = 0.0;
for (; less(Value(i_19120), N8_19112, 0); (i_19120 = (i_19120 + 1.0))) {
{
Value j_19121 = add(i0_19111, Value(i_19120)); Value q2_19122 = ({ const Value t34070[] = {get(world_18569, NM(106), SITE(22007)), add(Value(760.0), n3_19109), Value((num(j_19121) / 9.0))}; call(G.noise_225, undefined, t34070, uint32_t(3)); }); Value g_19123 = ({ const Value t34071[] = {get(world_18569, NM(106), SITE(22008)), add(Value(770.0), n3_19109), Value((num(j_19121) / 23.0))}; call(G.noise_225, undefined, t34071, uint32_t(3)); }); double top2_19124 = f2217(({ Value t34073 = add(hi_19115, Value((110.0 * num(q2_19122)))); add(t34073, Value((34.0 * (num(({ const Value t34072[] = {get(world_18569, NM(106), SITE(22009)), Value(772.0), j_19121, n3_19109}; call(G.hash_224, undefined, t34072, uint32_t(4)); })) - 0.5)))); }), z_19110, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ double t34076 = i_19120; ({ const double t34075 = ({ Value t34074 = element(Y_18725->v, i_19120); Jmax(num(t34074), Jmin(top2_19124, num(element(B12_18726->v, i_19120)))); }); put(T5_19118, Value(t34076), Value(t34075)); t34075; }); });
(void)({ double t34089 = i_19120; ({ const double t34088 = ({ Value t34087 = element(T5_19118, i_19120); Jmax(num(t34087), num(({ Value t34086 = element(T5_19118, i_19120); add(t34086, Value(({ double t34085 = ({ double t34083 = ({ double t34082 = f2217(Value(({ Value t34081 = ({ Value t34079 = add(lo_19114, Value((46.0 * num(({ const Value t34077[] = {get(world_18569, NM(106), SITE(22010)), add(Value(774.0), n3_19109), Value((num(j_19121) / 5.3))}; call(G.noise_225, undefined, t34077, uint32_t(3)); }))))); add(t34079, Value((22.0 * (num(({ const Value t34078[] = {get(world_18569, NM(106), SITE(22011)), Value(775.0), j_19121, n3_19109}; call(G.hash_224, undefined, t34078, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t34081), num(({ Value t34080 = add(f2008((((num(j_19121) * G.STEP7_1694) * num(z_19110)) / num(f3_18588->v)), world_18569), Value(14.0)); add(t34080, Value((60.0 * num(g_19123)))); }))); })), z_19110, yh_18600, H0_18597, f3_18588, dz_18580); Jmin(t34082, num(element(B12_18726->v, i_19120))); }); (t34083 - num(element(T5_19118, i_19120))); }); (t34085 * (1.0 - num(({ const Value t34084[] = {g_19123, Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t34084, uint32_t(3)); })))); }))); }))); }); put(U2_19119, Value(t34089), Value(t34088)); t34088; }); });
if (({ Value t34090 = element(U2_19119, i_19120); less(t34090, add(element(T5_19118, i_19120), Value(1.0)), 1); })) {
(void)(any2_19117 = true);
}
}
} }
if (!any2_19117) {
return undefined;
}
(void)({ const Value t34091 = c2_18567->v; invoke(t34091, NM(159), SITE(22012), nullptr, uint32_t(0)); });
{ double i_19125 = 0.0;
for (; less(Value(i_19125), N8_19112, 0); (i_19125 = (i_19125 + 1.0))) {
{
Value x_19126 = add(x02_19113, Value(({ double t34093 = i_19125; (t34093 * num(SP_18668->v)); }))); bool on13_19127 = ({ Value t34094 = element(U2_19119, i_19125); less(t34094, add(element(T5_19118, i_19125), Value(1.5)), 1); }); Value j_19128 = add(i0_19111, Value(i_19125));
if (!truthy(i_19125)) {
{
(void)({ const Value t34095 = c2_18567->v; ({ const Value t34096[] = {x_19126, element(T5_19118, i_19125)}; invoke(t34095, NM(166), SITE(22013), t34096, uint32_t(2)); }); });
continue;
}
}
if ((on13_19127 && ({ Value t34097 = element(U2_19119, (i_19125 - 1.0)); less(t34097, add(element(T5_19118, (i_19125 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t34098 = c2_18567->v; ({ const Value t34099[] = {Value((num(x_19126) - ({ Value t34101 = SP_18668->v; (num(t34101) * (0.3 + (0.4 * num(({ const Value t34100[] = {get(world_18569, NM(106), SITE(22014)), Value(777.0), j_19128, n3_19109}; call(G.hash_224, undefined, t34100, uint32_t(4)); }))))); }))), Value(({ double t34104 = ((num(({ Value t34102 = element(T5_19118, i_19125); add(t34102, element(T5_19118, (i_19125 - 1.0))); })) / 2.0) - 0.7); (t34104 - (2.1 * num(({ const Value t34103[] = {get(world_18569, NM(106), SITE(22015)), Value(776.0), j_19128, n3_19109}; call(G.hash_224, undefined, t34103, uint32_t(4)); })))); }))}; invoke(t34098, NM(165), SITE(22016), t34099, uint32_t(2)); }); });
}
(void)({ const Value t34105 = c2_18567->v; ({ const Value t34106[] = {x_19126, Value(({ Value t34108 = element(T5_19118, i_19125); (num(t34108) - (on13_19127 ? (0.7 * num(({ const Value t34107[] = {get(world_18569, NM(106), SITE(22017)), Value(778.0), j_19128, n3_19109}; call(G.hash_224, undefined, t34107, uint32_t(4)); }))) : 0.0)); }))}; invoke(t34105, NM(165), SITE(22018), t34106, uint32_t(2)); }); });
}
} }
{ double i_19129 = (num(N8_19112) - 1.0);
for (; (i_19129 >= 0.0); (i_19129 = (i_19129 - 1.0))) {
(void)({ const Value t34110 = c2_18567->v; ({ const Value t34111[] = {add(x02_19113, Value(({ double t34112 = i_19129; (t34112 * num(SP_18668->v)); }))), element(U2_19119, i_19129)}; invoke(t34110, NM(165), SITE(22019), t34111, uint32_t(2)); }); });
} }
(void)({ const Value t34113 = c2_18567->v; invoke(t34113, NM(164), SITE(22020), nullptr, uint32_t(0)); });
(void)({ Value t34118 = c2_18567->v; ({ const Value t34117 = ({ const Value t34114[] = {f2236(z_19110, f2232(({ const Value t34115 = L3_18624->v; ({ const Value t34116[] = {col_19116}; invoke(t34115, NM(267), SITE(22021), t34116, uint32_t(1)); }); }), Value(0.5), snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), Value(0.9)}; call(G.css2_1625, undefined, t34114, uint32_t(2)); }); set(t34118, NM(25), t34117, SITE(22022)); t34117; }); });
(void)({ const Value t34119 = c2_18567->v; invoke(t34119, NM(161), SITE(22023), nullptr, uint32_t(0)); });
return undefined;
}
// function 58630
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   Box* X_20486 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20495 = c[0]; 
return Value(((((equal(get(i_20495, NM(56), SITE(24318)), TX(47)) || equal(get(i_20495, NM(56), SITE(24319)), TX(56))) && ({ Value t38034 = X_20486->v; less(t38034, Value((num(get(i_20495, NM(77), SITE(24320))) - 5.0)), 1); })) && ({ Value t38035 = X_20486->v; less(t38035, add(get(i_20495, NM(75), SITE(24321)), Value(5.0)), 0); })) || (equal(get(i_20495, NM(56), SITE(24322)), TX(40)) && ({ double t38037 = std::fabs(({ Value t38036 = X_20486->v; (num(t38036) - num(get(i_20495, NM(77), SITE(24323)))); })); less(Value(t38037), add(get(G.STOP_672, NM(100), SITE(24324)), Value(8.0)), 0); }))));
}
// own9 55693
Value f2290(Value k2_20980, Value R3_20940, Box* land_18585, Box* n3_20934, Box* f3_18588, double i0_20937) { 
return ({ Value t38871 = get(R3_20940, NM(459), SITE(24793)); element(t38871, ({ const Value t38869 = land_18585->v; ({ const Value t38870[] = {n3_20934->v, f3_18588->v, add(Value(i0_20937), k2_20980)}; invoke(t38869, NM(1380), SITE(24794), t38870, uint32_t(3)); }); })); });
}
// function 57600
Value w2304(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18700 = num(c.fn->held_()[2]); const Value A3_18706 = c.fn->held_()[3]; Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18569 = c.fn->held_()[5]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18704 = c.fn->held_()[8]; const Value V3_18705 = c.fn->held_()[9]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21050 = c[0]; Value k2_21051 = c[1]; 
return ({ const Value t38901 = c2_18567->v; const Value t38902 = element(t38901, (truthy(k2_21051) ? TX(102) : TX(103))); ({ Arr* t38903 = array(1); spread(t38903, f2302(i_21050, X02_18701, dX_18700, A3_18706, seaNow_18691, world_18569, PX_18603, PY_18604, P14_18704, V3_18705, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t38903r = call(t38902, t38901, t38903->a, uint32_t(t38903->n)); keep(t38903); t38903r; }); });
}
// function 59111
Value w2342(const Call& c) { (void)c;     Value p_21295 = c[0]; Value q2_21296 = c[1]; 
return Value(({ Value t39326 = get(p_21295, NM(77), SITE(25173)); (num(t39326) - num(get(q2_21296, NM(77), SITE(25174)))); }));
}
// function 59120
Value w2350(const Call& c) { (void)c;   const Value q2_21311 = c.fn->held_()[0]; const Value st4_21223 = c.fn->held_()[1]; const double past_21262 = num(c.fn->held_()[2]); const double own8_21261 = num(c.fn->held_()[3]); const double per_21250 = num(c.fn->held_()[4]);  Value o_21312 = c[0]; 
return Value((((equal(o_21312, q2_21311) || !truthy(get(get(o_21312, NM(122), SITE(25194)), NM(101), SITE(25195)))) || (({ Value t39345 = get(st4_21223, NM(77), SITE(25196)); (num(t39345) - num(get(o_21312, NM(77), SITE(25197)))); }) > past_21262)) || !(({ Value t39346 = get(o_21312, NM(77), SITE(25198)); less(t39346, get(q2_21311, NM(77), SITE(25199)), 0); }) ? f2346(o_21312, q2_21311, own8_21261, past_21262, per_21250) : f2346(q2_21311, o_21312, own8_21261, past_21262, per_21250))));
}
// dim12 60661
Value f2370(Value q2_21441, Value css12_21423, Value mixc16_21424, Value K_21417, Value o_21421, Value L3_21425) { 
return ({ const Value t39627[] = {({ const Value t39628[] = {({ const Value t39629 = K_21417; ({ const Value t39630[] = {get(o_21421, NM(108), SITE(25367)), ({ const Value t39631 = L3_21425; ({ const Value t39632[] = {q2_21441}; invoke(t39631, NM(267), SITE(25368), t39632, uint32_t(1)); }); })}; invoke(t39629, NM(284), SITE(25369), t39630, uint32_t(2)); }); }), get(L3_21425, NM(78), SITE(25370)), Value((0.2 + (0.5 * (1.0 - num(get(L3_21425, NM(263), SITE(25371)))))))}; call(mixc16_21424, undefined, t39628, uint32_t(3)); })}; call(css12_21423, undefined, t39627, uint32_t(1)); });
}
Value w2370(const Call& c) { (void)c; const Value css12_21423 = c.fn->held_()[0]; const Value mixc16_21424 = c.fn->held_()[1]; const Value K_21417 = c.fn->held_()[2]; const Value o_21421 = c.fn->held_()[3]; const Value L3_21425 = c.fn->held_()[4]; return Value(f2370(c[0], css12_21423, mixc16_21424, K_21417, o_21421, L3_21425)); }
// house2 63634
Value f2443(Value K_21890, Value P14_21891, Value r_21892, Value mat5_21893, double i_21894) { Globals& G = *now_; 
const Value t40482 = K_21890; needObject(t40482); Value L3_21895 = get(t40482, NM(171), SITE(25946)); Value c2_21896 = get(t40482, NM(128), SITE(25947)); double W8_21897 = (9.5 + (4.6 * num(({ const Value t40483[] = {Value(1.0)}; call(r_21892, undefined, t40483, uint32_t(1)); })))); Value k_21898 = ({ const Value t40484[] = {Value(2.0)}; call(r_21892, undefined, t40484, uint32_t(1)); }); Value wood4_21899 = ({ const Value t40485[] = {({ Value t40487 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t40487, double(i32((num(({ const Value t40486[] = {Value(3.0)}; call(r_21892, undefined, t40486, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40485, uint32_t(1)); }); Value trim_21900 = ({ const Value t40488[] = {({ Value t40490 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t40490, double(i32((num(({ const Value t40489[] = {Value(4.0)}; call(r_21892, undefined, t40489, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40488, uint32_t(1)); }); Value dark5_21901 = ({ const Value t40491[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21893, undefined, t40491, uint32_t(1)); }); bool all6_21902 = less(get(P14_21891, NM(235), SITE(25948)), Value(3.4), 1);


if (less(k_21898, Value(0.3), 0)) {
{
double H6_21925 = 3.3; double top2_21926 = (5.6 + (1.2 * num(({ const Value t40492[] = {Value(5.0)}; call(r_21892, undefined, t40492, uint32_t(1)); })))); Value n3_21927 = ({ Value t40495 = get(G.NAMES5_1918, NM(1518), SITE(25949)); element(t40495, double(i32(({ Value t40494 = ({ const Value t40493[] = {Value(6.0)}; call(r_21892, undefined, t40493, uint32_t(1)); }); (num(t40494) * num(lengthOf(get(G.NAMES5_1918, NM(1518), SITE(25950)), SITE(25951)))); })) | i32(0.0))); }); Value cut3_21928 = ({ const Value t40496[] = {Value(7.0)}; call(r_21892, undefined, t40496, uint32_t(1)); });
(void)({ const Value t40497 = P14_21891; ({ const Value t40498[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21925), wood4_21899}; invoke(t40497, NM(82), SITE(25952), t40498, uint32_t(5)); }); });
(void)({ const Value t40499 = P14_21891; ({ const Value t40500[] = {(less(cut3_21928, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21925)}), listed({Value(0.0), Value(top2_21926)}), listed({Value(W8_21897), Value(top2_21926)}), listed({Value(W8_21897), Value(H6_21925)})}) : (less(cut3_21928, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21925)}), listed({Value(0.0), Value((top2_21926 - 0.8))}), listed({Value((W8_21897 * 0.22)), Value((top2_21926 - 0.8))}), listed({Value((W8_21897 * 0.22)), Value(top2_21926)}), listed({Value((W8_21897 * 0.78)), Value(top2_21926)}), listed({Value((W8_21897 * 0.78)), Value((top2_21926 - 0.8))}), listed({Value(W8_21897), Value((top2_21926 - 0.8))}), listed({Value(W8_21897), Value(H6_21925)})}) : listed({listed({Value(0.0), Value(H6_21925)}), listed({Value(0.0), Value((top2_21926 - 0.5))}), listed({Value((W8_21897 * 0.3)), Value((top2_21926 - 0.5))}), listed({Value((W8_21897 * 0.5)), Value((top2_21926 + 0.4))}), listed({Value((W8_21897 * 0.7)), Value((top2_21926 - 0.5))}), listed({Value(W8_21897), Value((top2_21926 - 0.5))}), listed({Value(W8_21897), Value(H6_21925)})}))), wood4_21899}; invoke(t40499, NM(245), SITE(25953), t40500, uint32_t(2)); }); });
(void)f2444(0.0, W8_21897, 0.0, (top2_21926 - 0.8), all6_21902, P14_21891, K_21890);
(void)f2447(0.8, (W8_21897 * 0.34), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)f2447(((W8_21897 - 0.8) - (W8_21897 * 0.34)), (W8_21897 * 0.34), 9.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40501 = P14_21891; ({ const Value t40502[] = {Value(((W8_21897 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_21901}; invoke(t40501, NM(82), SITE(25954), t40502, uint32_t(5)); }); });
(void)({ const Value t40503 = P14_21891; ({ const Value t40504[] = {Value((W8_21897 * 0.12)), Value((H6_21925 + 0.75)), Value((W8_21897 * 0.76)), Value(1.15), trim_21900}; invoke(t40503, NM(82), SITE(25955), t40504, uint32_t(5)); }); });
(void)({ const Value t40505 = P14_21891; ({ const Value t40506[] = {n3_21927, Value((W8_21897 / 2.0)), Value((H6_21925 + 1.03)), Value(Jmin(0.86, (((W8_21897 * 0.76) / num(lengthOf(n3_21927, SITE(25956)))) * 1.6))), ({ const Value t40507 = K_21890; ({ const Value t40508[] = {(truthy(({ const Value t40509[] = {trim_21900}; call(G.cutColor_1940, undefined, t40509, uint32_t(1)); })) ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.9)}; invoke(t40507, NM(233), SITE(25957), t40508, uint32_t(2)); }); })}; invoke(t40505, NM(37), SITE(25958), t40506, uint32_t(5)); }); });
(void)f2446(2.75, ({ const Value t40510[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21893, undefined, t40510, uint32_t(1)); }), P14_21891, W8_21897, trim_21900, mat5_21893, L3_21895, K_21890, c2_21896);
if (less(({ const Value t40511[] = {Value(10.0)}; call(r_21892, undefined, t40511, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t40512[] = {K_21890, ({ Obj* t40513 = object(3); copyInto(t40513, P14_21891); t40513->put(NM(83), Value(function(w2448, "X", 1, {P14_21891}, 2))); t40513->put(NM(241), Value(function(w2449, "Y", 1, {P14_21891}, 2))); Value{t40513}; }), Value((W8_21897 * 0.28)), Value(double(i32(i_21894) & i32(63.0)))}; call(G.sleeper_1930, undefined, t40512, uint32_t(4)); });
}
}
} else {
if (less(k_21898, Value(0.46), 0)) {
{
double H6_21931 = 6.6; Value n3_21932 = ({ Value t40515 = get(G.NAMES5_1918, NM(592), SITE(25959)); element(t40515, double(i32((num(({ const Value t40514[] = {Value(6.0)}; call(r_21892, undefined, t40514, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21933 = ({ const Value t40516[] = {K_21890, Value(i_21894)}; call(G.flick_1893, undefined, t40516, uint32_t(2)); });
(void)({ const Value t40517 = P14_21891; ({ const Value t40518[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21931), wood4_21899}; invoke(t40517, NM(82), SITE(25960), t40518, uint32_t(5)); }); });
(void)f2444(0.0, W8_21897, 3.6, H6_21931, all6_21902, P14_21891, K_21890);
(void)({ const Value t40519 = P14_21891; ({ const Value t40520[] = {listed({listed({Value((-0.3)), Value(H6_21931)}), listed({Value((-0.3)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 * 0.3)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 * 0.5)), Value((H6_21931 + 1.6))}), listed({Value((W8_21897 * 0.7)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 + 0.3)), Value((H6_21931 + 0.5))}), listed({Value((W8_21897 + 0.3)), Value(H6_21931)})}), trim_21900}; invoke(t40519, NM(245), SITE(25961), t40520, uint32_t(2)); }); });
{ double e_21935 = 0.0;
for (; (e_21935 < 3.0); (e_21935 = (e_21935 + 1.0))) {
(void)({ double t40522 = (W8_21897 * (0.14 + (0.29 * e_21935))); f2445(t40522, 3.95, 1.25, 1.9, (11.0 + e_21935), P14_21891, K_21890, r_21892, all6_21902); });
} }
(void)f2447(0.7, (W8_21897 * 0.28), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)f2447(((W8_21897 - 0.7) - (W8_21897 * 0.28)), (W8_21897 * 0.28), 9.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40523 = P14_21891; ({ const Value t40524[] = {Value(((W8_21897 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t40525 = K_21890; ({ const Value t40526[] = {({ const Value t40527 = K_21890; ({ const Value t40528[] = {({ const Value t40529 = L3_21895; ({ const Value t40530[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t40529, NM(267), SITE(25962), t40530, uint32_t(1)); }); }), G.WARM9_1883, Value((0.75 * num(get(L3_21895, NM(203), SITE(25963)))))}; invoke(t40527, NM(234), SITE(25964), t40528, uint32_t(3)); }); })}; invoke(t40525, NM(233), SITE(25965), t40526, uint32_t(1)); }); })}; invoke(t40523, NM(82), SITE(25966), t40524, uint32_t(5)); }); });
(void)({ const Value t40531 = P14_21891; ({ const Value t40532[] = {listed({listed({Value(((W8_21897 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21897 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21897 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21897 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t40533[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21893, undefined, t40533, uint32_t(1)); })}; invoke(t40531, NM(245), SITE(25967), t40532, uint32_t(2)); }); });
(void)({ const Value t40534 = P14_21891; ({ const Value t40535[] = {listed({listed({Value(((W8_21897 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21897 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21897 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21897 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t40536[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21893, undefined, t40536, uint32_t(1)); })}; invoke(t40534, NM(245), SITE(25968), t40535, uint32_t(2)); }); });
(void)f2446(3.0, ({ const Value t40537[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21893, undefined, t40537, uint32_t(1)); }), P14_21891, W8_21897, trim_21900, mat5_21893, L3_21895, K_21890, c2_21896);
Value l_21934 = Value(array());
{ double e_21936 = 0.0;
for (; (e_21936 <= 14.0); (e_21936 = (e_21936 + 1.0))) {
(void)({ const Value t40539 = l_21934; ({ const Value t40540[] = {listed({listed({Value(((W8_21897 * e_21936) / 14.0)), Value(3.75)}), listed({Value(((W8_21897 * e_21936) / 14.0)), Value(4.6)})})}; invoke(t40539, NM(2), SITE(25969), t40540, uint32_t(1)); }); });
} }
(void)({ const Value t40541 = P14_21891; ({ const Value t40542[] = {({ Arr* t40543 = array(2); spread(t40543, l_21934); t40543->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21897), Value(4.62)})})); Value{t40543}; }), trim_21900, Value(0.9)}; invoke(t40541, NM(246), SITE(25970), t40542, uint32_t(3)); }); });
(void)({ const Value t40544 = P14_21891; ({ const Value t40545[] = {Value((W8_21897 * 0.2)), Value(5.98), Value((W8_21897 * 0.6)), Value(0.82), ({ const Value t40546[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21893, undefined, t40546, uint32_t(1)); })}; invoke(t40544, NM(82), SITE(25971), t40545, uint32_t(5)); }); });
(void)({ const Value t40547[] = {K_21890, P14_21891, n3_21932, Value((W8_21897 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21897 * 0.6) / num(lengthOf(n3_21932, SITE(25972)))) * 1.6))), get(G.NEON2_1886, NM(1097), SITE(25973)), on13_21933}; call(G.neonText_1892, undefined, t40547, uint32_t(8)); });
if (less(get(L3_21895, NM(203), SITE(25974)), Value(0.01), 1)) {
(void)({ const Value t40548[] = {K_21890, ({ const Value t40549 = P14_21891; ({ const Value t40550[] = {Value((W8_21897 / 2.0))}; invoke(t40549, NM(83), SITE(25975), t40550, uint32_t(1)); }); }), ({ const Value t40551 = P14_21891; ({ const Value t40552[] = {Value(6.0)}; invoke(t40551, NM(241), SITE(25976), t40552, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21891, NM(235), SITE(25977))))), get(G.NEON2_1886, NM(1097), SITE(25978)), Value(((0.22 * num(get(L3_21895, NM(203), SITE(25979)))) * num(on13_21933)))}; call(G.glow_1890, undefined, t40548, uint32_t(6)); });
}
}
} else {
if (less(k_21898, Value(0.62), 0)) {
{
double fl_21937 = (2.0 + (less(({ const Value t40553[] = {Value(5.0)}; call(r_21892, undefined, t40553, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21938 = (3.3 + ((fl_21937 - 1.0) * 2.9)); Value brick2_21939 = ({ const Value t40554[] = {({ Value t40556 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t40556, double(i32((num(({ const Value t40555[] = {Value(6.0)}; call(r_21892, undefined, t40555, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40554, uint32_t(1)); });
(void)({ const Value t40557 = P14_21891; ({ const Value t40558[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21938), brick2_21939}; invoke(t40557, NM(82), SITE(25980), t40558, uint32_t(5)); }); });
(void)({ const Value t40559 = P14_21891; ({ const Value t40560[] = {Value((-0.2)), Value((H6_21938 - 0.1)), Value((W8_21897 + 0.4)), Value(0.7), trim_21900}; invoke(t40559, NM(82), SITE(25981), t40560, uint32_t(5)); }); });
{ double u_21940 = 1.0;
for (; (u_21940 < fl_21937); (u_21940 = (u_21940 + 1.0))) {
{ double e_21941 = 0.0;
for (; (e_21941 < 4.0); (e_21941 = (e_21941 + 1.0))) {
(void)({ double t40564 = (W8_21897 * (0.08 + (0.235 * e_21941))); double t40565 = (3.7 + ((u_21940 - 1.0) * 2.9)); f2445(t40564, t40565, 1.15, 1.7, ({ double t40563 = (12.0 + (u_21940 * 5.0)); (t40563 + e_21941); }), P14_21891, K_21890, r_21892, all6_21902); });
} }
} }
(void)f2447(0.6, (W8_21897 * 0.36), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)f2447((W8_21897 * 0.56), (W8_21897 * 0.36), 9.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40566 = P14_21891; ({ const Value t40567[] = {Value((W8_21897 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_21901}; invoke(t40566, NM(82), SITE(25982), t40567, uint32_t(5)); }); });
(void)({ const Value t40568 = P14_21891; ({ const Value t40569[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21897 - 0.3)), Value(3.0)}), listed({Value((W8_21897 - 0.3)), Value(2.6)})}), ({ const Value t40570[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21893, undefined, t40570, uint32_t(1)); })}; invoke(t40568, NM(245), SITE(25983), t40569, uint32_t(2)); }); });
if (less(({ const Value t40571[] = {Value(7.0)}; call(r_21892, undefined, t40571, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21942 = (W8_21897 + 0.25); Value on13_21943 = ({ const Value t40572[] = {K_21890, Value(i_21894)}; call(G.flick_1893, undefined, t40572, uint32_t(2)); }); Value w_21944 = listed({TX(1891), TX(1892), TX(1526), TX(1893), TX(1894)});
(void)({ const Value t40573 = P14_21891; ({ const Value t40574[] = {Value(a2_21942), Value((H6_21938 - 4.6)), Value(1.15), Value(4.9), ({ const Value t40575[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21893, undefined, t40575, uint32_t(1)); })}; invoke(t40573, NM(82), SITE(25984), t40574, uint32_t(5)); }); });
(void)({ const Value t40576 = w_21944; ({ const Value t40577[] = {Value(function(w2450, "", 2, {K_21890, P14_21891, Value(a2_21942), Value(H6_21938), Value(i_21894), on13_21943}, 2))}; invoke(t40576, NM(21), SITE(25985), t40577, uint32_t(1)); }); });
if (less(get(L3_21895, NM(203), SITE(25986)), Value(0.01), 1)) {
(void)({ const Value t40578[] = {K_21890, ({ const Value t40579 = P14_21891; ({ const Value t40580[] = {Value((a2_21942 + 0.5))}; invoke(t40579, NM(83), SITE(25987), t40580, uint32_t(1)); }); }), ({ const Value t40581 = P14_21891; ({ const Value t40582[] = {Value((H6_21938 - 2.0))}; invoke(t40581, NM(241), SITE(25988), t40582, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21891, NM(235), SITE(25989))))), ({ Value t40583 = G.NEON2_1886; element(t40583, element(G.COLS2_1919, 0.0)); }), Value(((0.2 * num(get(L3_21895, NM(203), SITE(25990)))) * num(on13_21943)))}; call(G.glow_1890, undefined, t40578, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21898, Value(0.74), 0)) {
{
double H6_21947 = (3.6 + (0.6 * num(({ const Value t40584[] = {Value(5.0)}; call(r_21892, undefined, t40584, uint32_t(1)); })))); Value wall4_21948 = ({ const Value t40585[] = {({ Value t40587 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t40587, double(i32((num(({ const Value t40586[] = {Value(6.0)}; call(r_21892, undefined, t40586, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21893, undefined, t40585, uint32_t(1)); });
(void)({ const Value t40588 = P14_21891; ({ const Value t40589[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21947)}), listed({Value((W8_21897 * 0.3)), Value((H6_21947 + 0.5))}), listed({Value((W8_21897 * 0.7)), Value((H6_21947 + 0.5))}), listed({Value(W8_21897), Value(H6_21947)}), listed({Value((W8_21897 + 0.2)), Value(0.0)})}), wall4_21948}; invoke(t40588, NM(245), SITE(25991), t40589, uint32_t(2)); }); });
{ double e_21949 = 0.0;
for (; (e_21949 < 7.0); (e_21949 = (e_21949 + 1.0))) {
(void)({ const Value t40591 = P14_21891; ({ const Value t40592[] = {Value((W8_21897 * (0.08 + (0.14 * e_21949)))), Value((H6_21947 - 0.55)), Value(0.13), ({ const Value t40593[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21893, undefined, t40593, uint32_t(1)); }), Value(true)}; invoke(t40591, NM(231), SITE(25992), t40592, uint32_t(5)); }); });
} }
(void)f2445(1.1, 0.95, 1.3, 1.3, 11.0, P14_21891, K_21890, r_21892, all6_21902);
(void)f2445((W8_21897 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21891, K_21890, r_21892, all6_21902);
(void)({ const Value t40594 = P14_21891; ({ const Value t40595[] = {Value(((W8_21897 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t40596[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21893, undefined, t40596, uint32_t(1)); })}; invoke(t40594, NM(82), SITE(25993), t40595, uint32_t(5)); }); });
{ double e_21950 = 0.0;
for (; (e_21950 < 5.0); (e_21950 = (e_21950 + 1.0))) {
(void)({ const Value t40598 = P14_21891; ({ const Value t40599[] = {Value(((W8_21897 / 2.0) + 0.9)), Value((1.1 + (e_21950 * 0.16))), Value(0.22), Value(0.18), ({ const Value t40600[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21893, undefined, t40600, uint32_t(1)); }), Value(false)}; invoke(t40598, NM(82), SITE(25994), t40599, uint32_t(6)); }); });
} }
(void)({ const Value t40601 = P14_21891; ({ const Value t40602[] = {({ Value t40604 = listed({TX(1895), TX(1896), TX(1897), TX(1898)}); element(t40604, double(i32((num(({ const Value t40603[] = {Value(7.0)}; call(r_21892, undefined, t40603, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21897 / 2.0)), Value((H6_21947 - 0.15)), Value(0.62), ({ const Value t40605 = K_21890; ({ const Value t40606[] = {G.BLACK8_1884, Value(0.6)}; invoke(t40605, NM(233), SITE(25995), t40606, uint32_t(2)); }); })}; invoke(t40601, NM(37), SITE(25996), t40602, uint32_t(5)); }); });
(void)({ const Value t40607 = P14_21891; ({ const Value t40608[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t40609[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21893, undefined, t40609, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21891, NM(235), SITE(25997))))))}; invoke(t40607, NM(246), SITE(25998), t40608, uint32_t(3)); }); });
}
} else {
if (less(k_21898, Value(0.88), 0)) {
{
bool cafe_21951 = less(({ const Value t40610[] = {Value(5.0)}; call(r_21892, undefined, t40610, uint32_t(1)); }), Value(0.6), 0); double H6_21952 = 3.5; Value wall4_21953 = ({ const Value t40611[] = {(cafe_21951 ? ({ Value t40613 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t40613, double(i32((num(({ const Value t40612[] = {Value(6.0)}; call(r_21892, undefined, t40612, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21893, undefined, t40611, uint32_t(1)); }); Value n3_21954 = (cafe_21951 ? ({ Value t40615 = get(G.NAMES5_1918, NM(1519), SITE(25999)); element(t40615, double(i32((num(({ const Value t40614[] = {Value(7.0)}; call(r_21892, undefined, t40614, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1899)); Value on13_21955 = ({ const Value t40616[] = {K_21890, Value(i_21894)}; call(G.flick_1893, undefined, t40616, uint32_t(2)); }); Value col_21956 = ({ Value t40619 = G.NEON2_1886; element(t40619, ({ Value t40618 = G.COLS2_1919; element(t40618, double(i32((num(({ const Value t40617[] = {Value(8.0)}; call(r_21892, undefined, t40617, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t40620 = P14_21891; ({ const Value t40621[] = {Value(0.0), Value(0.0), Value(W8_21897), Value(H6_21952), wall4_21953}; invoke(t40620, NM(82), SITE(26000), t40621, uint32_t(5)); }); });
(void)({ const Value t40622 = P14_21891; ({ const Value t40623[] = {Value((-0.2)), Value(H6_21952), Value((W8_21897 + 0.4)), Value(0.35), ({ const Value t40624[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21893, undefined, t40624, uint32_t(1)); })}; invoke(t40622, NM(82), SITE(26001), t40623, uint32_t(5)); }); });
if (cafe_21951) {
{
(void)f2447(0.6, (W8_21897 * 0.55), 8.0, P14_21891, K_21890, L3_21895, r_21892, all6_21902);
(void)({ const Value t40625 = P14_21891; ({ const Value t40626[] = {Value((W8_21897 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t40627[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21893, undefined, t40627, uint32_t(1)); })}; invoke(t40625, NM(82), SITE(26002), t40626, uint32_t(5)); }); });
(void)({ const Value t40628 = P14_21891; ({ const Value t40629[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21897 * 0.62)), Value(2.1)}), listed({Value((W8_21897 * 0.6)), Value(2.5)})}), ({ const Value t40630[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21893, undefined, t40630, uint32_t(1)); })}; invoke(t40628, NM(245), SITE(26003), t40629, uint32_t(2)); }); });
}
} else {
{
{ double e_21957 = 0.0;
for (; (e_21957 < 2.0); (e_21957 = (e_21957 + 1.0))) {
{
(void)({ const Value t40632 = P14_21891; ({ const Value t40633[] = {Value((0.6 + (e_21957 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t40634 = K_21890; ({ const Value t40635[] = {({ const Value t40636 = K_21890; ({ const Value t40637[] = {({ const Value t40638 = L3_21895; ({ const Value t40639[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t40638, NM(267), SITE(26004), t40639, uint32_t(1)); }); }), G.WARM9_1883, Value((0.3 * num(get(L3_21895, NM(203), SITE(26005)))))}; invoke(t40636, NM(234), SITE(26006), t40637, uint32_t(3)); }); })}; invoke(t40634, NM(233), SITE(26007), t40635, uint32_t(1)); }); })}; invoke(t40632, NM(82), SITE(26008), t40633, uint32_t(5)); }); });
}
} }
(void)({ const Value t40640 = P14_21891; ({ const Value t40641[] = {Value((W8_21897 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t40642[] = {K_21890, ({ const Value t40643[] = {Value(9.0)}; call(r_21892, undefined, t40643, uint32_t(1)); })}; call(G.pane2_1888, undefined, t40642, uint32_t(2)); })}; invoke(t40640, NM(82), SITE(26009), t40641, uint32_t(5)); }); });
{ double e_21958 = 0.0;
for (; (e_21958 < 4.0); (e_21958 = (e_21958 + 1.0))) {
(void)({ const Value t40645 = P14_21891; ({ const Value t40646[] = {Value((W8_21897 + 0.2)), Value((e_21958 * 0.22)), Value(0.74), Value(0.22), ({ const Value t40647[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21893, undefined, t40647, uint32_t(1)); })}; invoke(t40645, NM(82), SITE(26010), t40646, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t40648 = P14_21891; ({ const Value t40649[] = {listed({listed({listed({Value((W8_21897 * 0.22)), Value((H6_21952 + 0.3))}), listed({Value((W8_21897 * 0.22)), Value((H6_21952 + 1.0))})}), listed({listed({Value((W8_21897 * 0.78)), Value((H6_21952 + 0.3))}), listed({Value((W8_21897 * 0.78)), Value((H6_21952 + 1.0))})})})}; invoke(t40648, NM(246), SITE(26011), t40649, uint32_t(1)); }); });
(void)({ const Value t40650 = P14_21891; ({ const Value t40651[] = {Value((W8_21897 * 0.1)), Value((H6_21952 + 0.9)), Value((W8_21897 * 0.8)), Value(1.3), ({ const Value t40652[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21893, undefined, t40652, uint32_t(1)); })}; invoke(t40650, NM(82), SITE(26012), t40651, uint32_t(5)); }); });
(void)({ const Value t40653[] = {K_21890, P14_21891, n3_21954, Value((W8_21897 / 2.0)), Value((H6_21952 + 1.2)), Value(Jmin(1.0, (((W8_21897 * 0.8) / num(lengthOf(n3_21954, SITE(26013)))) * 1.5))), col_21956, on13_21955}; call(G.neonText_1892, undefined, t40653, uint32_t(8)); });
if (less(get(L3_21895, NM(203), SITE(26014)), Value(0.01), 1)) {
(void)({ const Value t40654[] = {K_21890, ({ const Value t40655 = P14_21891; ({ const Value t40656[] = {Value((W8_21897 / 2.0))}; invoke(t40655, NM(83), SITE(26015), t40656, uint32_t(1)); }); }), ({ const Value t40657 = P14_21891; ({ const Value t40658[] = {Value((H6_21952 + 1.4))}; invoke(t40657, NM(241), SITE(26016), t40658, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21891, NM(235), SITE(26017))))), col_21956, Value(((0.26 * num(get(L3_21895, NM(203), SITE(26018)))) * num(on13_21955)))}; call(G.glow_1890, undefined, t40654, uint32_t(6)); });
}
}
} else {
if (less(k_21898, Value(0.94), 0)) {
{
Value white2_21959 = ({ const Value t40659[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21893, undefined, t40659, uint32_t(1)); });
(void)({ const Value t40660 = P14_21891; ({ const Value t40661[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21959}; invoke(t40660, NM(82), SITE(26019), t40661, uint32_t(5)); }); });
(void)({ const Value t40662 = P14_21891; ({ const Value t40663[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t40664[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21893, undefined, t40664, uint32_t(1)); })}; invoke(t40662, NM(245), SITE(26020), t40663, uint32_t(2)); }); });
(void)({ const Value t40665 = P14_21891; ({ const Value t40666[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21959}; invoke(t40665, NM(245), SITE(26021), t40666, uint32_t(2)); }); });
(void)f2444(1.0, 9.0, 0.0, 4.0, all6_21902, P14_21891, K_21890);
(void)({ const Value t40667 = P14_21891; ({ const Value t40668[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21959}; invoke(t40667, NM(82), SITE(26022), t40668, uint32_t(5)); }); });
(void)({ const Value t40669 = P14_21891; ({ const Value t40670[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t40671[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21893, undefined, t40671, uint32_t(1)); })}; invoke(t40669, NM(245), SITE(26023), t40670, uint32_t(2)); }); });
(void)({ const Value t40672 = P14_21891; ({ const Value t40673[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t40672, NM(246), SITE(26024), t40673, uint32_t(1)); }); });
(void)({ const Value t40674 = P14_21891; ({ const Value t40675[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t40676[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21893, undefined, t40676, uint32_t(1)); })}; invoke(t40674, NM(82), SITE(26025), t40675, uint32_t(5)); }); });
(void)f2445(1.8, 1.1, 0.9, 1.9, 11.0, P14_21891, K_21890, r_21892, all6_21902);
(void)f2445(7.3, 1.1, 0.9, 1.9, 12.0, P14_21891, K_21890, r_21892, all6_21902);
(void)({ const Value t40677 = P14_21891; ({ const Value t40678[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t40679[] = {K_21890, Value(0.2)}; call(G.pane2_1888, undefined, t40679, uint32_t(2)); }), Value(true)}; invoke(t40677, NM(231), SITE(26026), t40678, uint32_t(5)); }); });
}
} else {
{
Value Q2_21960 = ({ const Value t40680[] = {K_21890, ({ const Value t40681 = P14_21891; ({ const Value t40682[] = {Value(6.0)}; invoke(t40681, NM(83), SITE(26027), t40682, uint32_t(1)); }); }), ({ const Value t40683 = P14_21891; ({ const Value t40684[] = {Value(0.0)}; invoke(t40683, NM(241), SITE(26028), t40684, uint32_t(1)); }); }), get(P14_21891, NM(235), SITE(26029)), get(P14_21891, NM(239), SITE(26030))}; call(G.pen4_1889, undefined, t40680, uint32_t(5)); }); Value rust2_21961 = ({ const Value t40685[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21893, undefined, t40685, uint32_t(1)); });
(void)({ const Value t40686 = Q2_21960; ({ const Value t40687[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21961}; invoke(t40686, NM(245), SITE(26031), t40687, uint32_t(2)); }); });
(void)({ const Value t40688 = Q2_21960; ({ const Value t40689[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_21901}; invoke(t40688, NM(245), SITE(26032), t40689, uint32_t(2)); }); });
for (Walk t40690(listed({Value((-1.9)), Value(1.6)})); t40690.next();) { Value a2_21962 = t40690.now();
{
(void)({ const Value t40691 = Q2_21960; ({ const Value t40692[] = {a2_21962, Value(0.42), Value(0.42), ({ const Value t40693[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21893, undefined, t40693, uint32_t(1)); }), Value(true)}; invoke(t40691, NM(231), SITE(26033), t40692, uint32_t(5)); }); });
(void)({ const Value t40694 = Q2_21960; ({ const Value t40695[] = {a2_21962, Value(0.42), Value(0.18), rust2_21961}; invoke(t40694, NM(231), SITE(26034), t40695, uint32_t(4)); }); });
}
}
(void)({ const Value t40696 = Q2_21960; ({ const Value t40697[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t40696, NM(231), SITE(26035), t40697, uint32_t(5)); }); });
(void)({ const Value t40698 = Q2_21960; ({ const Value t40699[] = {({ const Value t40700 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t40701[] = {Value(function(w2451, "", 1, {}, 2))}; invoke(t40700, NM(16), SITE(26036), t40701, uint32_t(1)); }); })}; invoke(t40698, NM(246), SITE(26037), t40699, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// wall4 65289
bool f2547(double i_22614, Value i0_22526, Value dx_22529, Value Y_22531, Value K_22523, Value on13_22541, bool rim4_22543, Value z_22525, Value sd_22539) { Globals& G = *now_; 
double X_22615 = (num(add(i0_22526, Value(i_22614))) * num(dx_22529));
return (((({ Value t42045 = element(Y_22531, i_22614); less(t42045, add(get(K_22523, NM(294), SITE(26821)), Value(30.0)), 0); }) && less(({ const Value t42046[] = {Value(X_22615)}; call(on13_22541, undefined, t42046, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_22543 && less(z_22525, Value(300.0), 0)) && less(z_22525, ({ const Value t42047[] = {sd_22539, Value(X_22615)}; call(G.edge3_2017, undefined, t42047, uint32_t(2)); }), 0))) && !truthy(({ const Value t42052 = ({ const bool t42048 = !rim4_22543; !t42048 ? Value(t42048) : get(K_22523, NM(613), SITE(26822)); }); !truthy(t42052) ? t42052 : Value(({ Value t42051 = element(Y_22531, i_22614); less(t42051, ({ const Value t42049 = K_22523; ({ const Value t42050[] = {Value((G.RIVER_2011 + 0.6)), z_22525}; invoke(t42049, NM(297), SITE(26823), t42050, uint32_t(2)); }); }), 1); })); })));
}
// flush2 65425
Value f2551(Value l_22657, Value c2_22644, Value css12_22645, Value mixc16_22646, Value col_22656, Value L3_22647, Value K_22643, double m3_22651, Value sd_22649) { Globals& G = *now_; 
if (less(lengthOf(l_22657, SITE(26894)), Value(3.0), 0)) {
{
(void)({ const double t42125 = 0.0; set(l_22657, NM(54), Value(t42125), SITE(26895)); t42125; });
return undefined;
}
}
(void)({ const Value t42126 = c2_22644; invoke(t42126, NM(159), SITE(26896), nullptr, uint32_t(0)); });
for (Walk t42127(l_22657); t42127.next();) { const Value t42128 = listOf(t42127.now()); Value x_22659 = element(t42128, 0.0); Value y_22660 = element(t42128, 1.0); Value h4_22661 = element(t42128, 2.0);
(void)({ const Value t42129 = c2_22644; ({ const Value t42130[] = {x_22659, Value((num(y_22660) - num(h4_22661)))}; invoke(t42129, NM(165), SITE(26897), t42130, uint32_t(2)); }); });
}
{ double i_22662 = (num(lengthOf(l_22657, SITE(26898))) - 1.0);
for (; (i_22662 >= 0.0); (i_22662 = (i_22662 - 1.0))) {
(void)({ const Value t42132 = c2_22644; ({ const Value t42133[] = {element(element(l_22657, i_22662), 0.0), add(element(element(l_22657, i_22662), 1.0), Value(1.0))}; invoke(t42132, NM(165), SITE(26899), t42133, uint32_t(2)); }); });
} }
(void)({ const Value t42134 = c2_22644; invoke(t42134, NM(164), SITE(26900), nullptr, uint32_t(0)); });
(void)({ const Value t42137 = ({ const Value t42135[] = {({ const Value t42136[] = {col_22656, get(L3_22647, NM(78), SITE(26901)), Value((0.3 * num(get(L3_22647, NM(203), SITE(26902)))))}; call(mixc16_22646, undefined, t42136, uint32_t(3)); })}; call(css12_22645, undefined, t42135, uint32_t(1)); }); set(c2_22644, NM(25), t42137, SITE(26903)); t42137; });
(void)({ const Value t42138 = c2_22644; invoke(t42138, NM(161), SITE(26904), nullptr, uint32_t(0)); });
(void)({ const Value t42141 = ({ const Value t42139[] = {({ const Value t42140[] = {col_22656, G.BLACK2_393, Value(0.45)}; call(mixc16_22646, undefined, t42140, uint32_t(3)); }), Value(0.75)}; call(css12_22645, undefined, t42139, uint32_t(2)); }); set(c2_22644, NM(158), t42141, SITE(26905)); t42141; });
(void)({ const double t42142 = 1.0; set(c2_22644, NM(162), Value(t42142), SITE(26906)); t42142; });
(void)({ const Value t42143 = c2_22644; invoke(t42143, NM(163), SITE(26907), nullptr, uint32_t(0)); });
if (less(get(K_22643, NM(370), SITE(26908)), Value(1.2), 0)) {
{
(void)({ const Value t42144 = c2_22644; invoke(t42144, NM(159), SITE(26909), nullptr, uint32_t(0)); });
for (Walk t42145(l_22657); t42145.next();) { const Value t42146 = listOf(t42145.now()); Value x_22663 = element(t42146, 0.0); Value y_22664 = element(t42146, 1.0); Value h4_22665 = element(t42146, 2.0); Value j_22666 = element(t42146, 3.0);
{
double w_22667 = (1.6 * m3_22651);
(void)({ const Value t42147 = c2_22644; ({ const Value t42148[] = {x_22663, Value((num(y_22664) - (num(h4_22665) * 0.52)))}; invoke(t42147, NM(166), SITE(26910), t42148, uint32_t(2)); }); });
(void)({ const Value t42149 = c2_22644; ({ const Value t42150[] = {add(x_22663, Value(w_22667)), Value((num(y_22664) - (num(h4_22665) * (0.46 + (0.1 * num(({ const Value t42151[] = {sd_22649, Value(1.0), j_22666}; call(G.hash_224, undefined, t42151, uint32_t(3)); })))))))}; invoke(t42149, NM(165), SITE(26911), t42150, uint32_t(2)); }); });
(void)({ const Value t42152 = c2_22644; ({ const Value t42153[] = {add(x_22663, Value((w_22667 * (0.2 + (0.5 * num(({ const Value t42154[] = {sd_22649, Value(2.0), j_22666}; call(G.hash_224, undefined, t42154, uint32_t(3)); }))))))), Value((num(y_22664) - num(h4_22665)))}; invoke(t42152, NM(166), SITE(26912), t42153, uint32_t(2)); }); });
(void)({ const Value t42155 = c2_22644; ({ const Value t42156[] = {add(x_22663, Value((w_22667 * (0.24 + (0.5 * num(({ const Value t42157[] = {sd_22649, Value(2.0), j_22666}; call(G.hash_224, undefined, t42157, uint32_t(3)); }))))))), Value((num(y_22664) - (num(h4_22665) * 0.5)))}; invoke(t42155, NM(165), SITE(26913), t42156, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22644; ({ const Value t42159[] = {add(x_22663, Value((w_22667 * (0.1 + (0.7 * num(({ const Value t42160[] = {sd_22649, Value(3.0), j_22666}; call(G.hash_224, undefined, t42160, uint32_t(3)); }))))))), Value((num(y_22664) - (num(h4_22665) * 0.5)))}; invoke(t42158, NM(166), SITE(26914), t42159, uint32_t(2)); }); });
(void)({ const Value t42161 = c2_22644; ({ const Value t42162[] = {add(x_22663, Value((w_22667 * (0.1 + (0.7 * num(({ const Value t42163[] = {sd_22649, Value(3.0), j_22666}; call(G.hash_224, undefined, t42163, uint32_t(3)); }))))))), y_22664}; invoke(t42161, NM(165), SITE(26915), t42162, uint32_t(2)); }); });
}
}
(void)({ const Value t42166 = ({ const Value t42164[] = {({ const Value t42165[] = {col_22656, G.BLACK2_393, Value(0.5)}; call(mixc16_22646, undefined, t42165, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_22643, NM(370), SITE(26916))) / 1.2))))}; call(css12_22645, undefined, t42164, uint32_t(2)); }); set(c2_22644, NM(158), t42166, SITE(26917)); t42166; });
(void)({ const double t42167 = 0.8; set(c2_22644, NM(162), Value(t42167), SITE(26918)); t42167; });
(void)({ const Value t42168 = c2_22644; invoke(t42168, NM(163), SITE(26919), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42169 = c2_22644; invoke(t42169, NM(159), SITE(26920), nullptr, uint32_t(0)); });
for (Walk t42170(l_22657); t42170.next();) { const Value t42171 = listOf(t42170.now()); Value x_22668 = element(t42171, 0.0); Value y_22669 = element(t42171, 1.0); Value h4_22670 = element(t42171, 2.0);
(void)({ const Value t42172 = c2_22644; ({ const Value t42173[] = {x_22668, Value(((num(y_22669) - num(h4_22670)) + 1.2))}; invoke(t42172, NM(165), SITE(26921), t42173, uint32_t(2)); }); });
}
(void)({ const Value t42176 = ({ const Value t42174[] = {({ const Value t42175[] = {col_22656, G.WHITE2_391, Value(0.4)}; call(mixc16_22646, undefined, t42175, uint32_t(3)); }), Value((0.35 * num(get(L3_22647, NM(263), SITE(26922)))))}; call(css12_22645, undefined, t42174, uint32_t(2)); }); set(c2_22644, NM(158), t42176, SITE(26923)); t42176; });
(void)({ const Value t42177 = c2_22644; invoke(t42177, NM(163), SITE(26924), nullptr, uint32_t(0)); });
(void)({ const double t42178 = 0.0; set(l_22657, NM(54), Value(t42178), SITE(26925)); t42178; });
return undefined;
}
// function 69099
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22723 = c.fn->held_()[0]; const Value d_22724 = c.fn->held_()[1];  Value P14_22725 = c[0]; Value r_22726 = c[1]; Value i_22727 = c[2]; Value X_22728 = c[3]; Value Q2_22729 = c[4]; Value K2_22730 = c[5]; Value on13_22731 = c[6]; 
Value town2_22732 = ({ const Value t42267[] = {K2_22730, X_22728}; call(G.townAt_367, undefined, t42267, uint32_t(2)); }); Value sorts_22733 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_22734 = ({ const Value t42269 = ({ const Value t42268[] = {get(K2_22730, NM(119), SITE(26980)), town2_22732, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_366, undefined, t42268, uint32_t(5)); }); ({ const Value t42270[] = {i_22727}; invoke(t42269, NM(357), SITE(26981), t42270, uint32_t(1)); }); }); double turn5_22735 = double(i32((num(({ const Value t42271[] = {get(get(K2_22730, NM(119), SITE(26982)), NM(106), SITE(26983)), Value(1911.0), Value(double(i32(num(get(town2_22732, NM(77), SITE(26984)))) | i32(0.0)))}; call(G.hash_224, undefined, t42271, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_22736 = (equal(own8_22734, Value(6.0)) ? Value(4.0) : (equal(own8_22734, Value(11.0)) ? Value(6.0) : (less(own8_22734, Value(0.0), 3) ? Value(((Jmod(num(own8_22734), 3.0) == 1.0) ? 1.0 : (equal(own8_22734, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_22733, Jmod((Jmod(num(i_22727), 6.0) + 6.0), 6.0))))); Value C5_22737 = ({ Value t42273 = G.NEON2_1886; element(t42273, ({ Value t42272 = G.COLS2_1919; element(t42272, Jmod((Jmod(num(i_22727), 6.0) + 6.0), 6.0)); })); }); Value D9_22738 = ({ Value t42275 = G.NEON2_1886; element(t42275, ({ Value t42274 = G.COLS2_1919; element(t42274, Jmod((Jmod(((num(i_22727) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_22736, Value(3.0), 0)) {
{
double h4_22739 = (10.0 + (4.0 * num(({ const Value t42276[] = {Value(1.0)}; call(r_22726, undefined, t42276, uint32_t(1)); })))); Value n3_22740 = ({ Value t42279 = G.NAMES6_2096; element(t42279, Jmod(({ double t42278 = ({ Value t42277 = add(own8_22734, Value(turn5_22735)); (num(t42277) - double(less(own8_22734, Value(6.0), 1))); }); (t42278 - double(less(own8_22734, Value(11.0), 1))); }), 16.0)); });
(void)f2556(K2_22730, P14_22725, 1.0, 23.0, h4_22739, C5_22737, D9_22738, n3_22740, Value(double(i32(num(i_22727)) & i32(1023.0))));
if (equal(o_22736, Value(1.0))) {
{
(void)({ const Value t42280 = P14_22725; ({ const Value t42281[] = {listed({listed({listed({Value(4.0), Value((h4_22739 - 2.0))}), listed({Value(4.0), Value((h4_22739 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t42280, NM(246), SITE(26985), t42281, uint32_t(3)); }); });
(void)({ const Value t42282 = P14_22725; ({ const Value t42283[] = {Value(2.4), Value(h4_22739), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t42282, NM(82), SITE(26986), t42283, uint32_t(5)); }); });
(void)({ const Value t42284[] = {K2_22730, P14_22725, ({ const Value t42291 = element(({ const Value t42289 = ({ const Value t42287 = ({ const Value t42285 = n3_22740; ({ const Value t42286[] = {TX(1946), TX(2)}; invoke(t42285, NM(1536), SITE(26987), t42286, uint32_t(2)); }); }); ({ const Value t42288[] = {TX(197)}; invoke(t42287, NM(20), SITE(26988), t42288, uint32_t(1)); }); }); ({ const Value t42290[] = {Value(function(w2562, "", 2, {}, 2))}; invoke(t42289, NM(67), SITE(26989), t42290, uint32_t(1)); }); }), 0.0); ({ const Value t42292[] = {Value(0.0), Value(10.0)}; invoke(t42291, NM(211), SITE(26990), t42292, uint32_t(2)); }); }), Value(4.0), Value((h4_22739 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t42297 = ({ const Value t42295 = ({ const Value t42293 = n3_22740; ({ const Value t42294[] = {TX(1946), TX(2)}; invoke(t42293, NM(1536), SITE(26991), t42294, uint32_t(2)); }); }); ({ const Value t42296[] = {TX(197)}; invoke(t42295, NM(20), SITE(26992), t42296, uint32_t(1)); }); }); ({ const Value t42298[] = {Value(function(w2563, "", 2, {}, 2))}; invoke(t42297, NM(67), SITE(26993), t42298, uint32_t(1)); }); }), 0.0), SITE(26994)))) * 0.96))), D9_22738, on13_22731}; call(G.down_2089, undefined, t42284, uint32_t(8)); });
(void)({ const Value t42299[] = {K2_22730, P14_22725, listed({listed({listed({Value(2.4), Value(h4_22739)}), listed({Value(2.4), Value((h4_22739 + 11.0))}), listed({Value(5.6), Value((h4_22739 + 11.0))}), listed({Value(5.6), Value(h4_22739)})})}), C5_22737, Value(1.6)}; call(G.tube3_1891, undefined, t42299, uint32_t(5)); });
}
} else {
if (equal(o_22736, Value(2.0))) {
(void)({ const Value t42300[] = {K2_22730, P14_22725, Value(function(w2564, "", 2, {Value(h4_22739), C5_22737}, 2))}; call(G.alive_1679, undefined, t42300, uint32_t(3)); });
}
}
}
} else {
if (equal(o_22736, Value(3.0))) {
{
(void)({ const Value t42301 = P14_22725; ({ const Value t42302[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t42304 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t42304, double(i32((num(({ const Value t42303[] = {Value(6.0)}; call(r_22726, undefined, t42303, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42301, NM(82), SITE(26995), t42302, uint32_t(5)); }); });
{ double f3_22747 = 0.0;
for (; (f3_22747 < 2.0); (f3_22747 = (f3_22747 + 1.0))) {
{ double e_22748 = 0.0;
for (; (e_22748 < 6.0); (e_22748 = (e_22748 + 1.0))) {
{
(void)({ const Value t42307 = P14_22725; ({ const Value t42308[] = {Value((1.0 + (e_22748 * 4.0))), Value(((f3_22747 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t42310 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42310, double(i32((num(({ const Value t42309[] = {Value(7.0)}; call(r_22726, undefined, t42309, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42307, NM(82), SITE(26996), t42308, uint32_t(5)); }); });
(void)({ const Value t42311 = P14_22725; ({ const Value t42312[] = {Value((2.4 + (e_22748 * 4.0))), Value(((f3_22747 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t42314 = ({ double t42313 = (double(i32(num(i_22727)) & i32(127.0)) * 7.0); (t42313 + (f3_22747 * 6.0)); }); (t42314 + e_22748); }))}; invoke(t42311, NM(254), SITE(26997), t42312, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t42315 = P14_22725; ({ const Value t42316[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t42315, NM(82), SITE(26998), t42316, uint32_t(5)); }); });
(void)({ const Value t42317 = P14_22725; ({ const Value t42318[] = {({ const Value t42321 = ({ const Value t42319 = global(NM(154), SITE(26999)); ({ const Value t42320[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2565, "", 2, {}, 2))}; invoke(t42319, NM(100), SITE(27000), t42320, uint32_t(2)); }); }); ({ const Value t42322[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t42321, NM(386), SITE(27001), t42322, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t42317, NM(246), SITE(27002), t42318, uint32_t(3)); }); });
(void)({ const Value t42323 = P14_22725; ({ const Value t42324[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42323, NM(82), SITE(27003), t42324, uint32_t(5)); }); });
{
Value q2_22751 = ({ Value t42326 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42326, double(i32((num(({ const Value t42325[] = {Value(8.0)}; call(r_22726, undefined, t42325, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_22752 = double(i32((num(({ const Value t42327[] = {Value(9.0)}; call(r_22726, undefined, t42327, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t42328 = P14_22725; ({ const Value t42329[] = {((e_22752 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_22752 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_22751}; invoke(t42328, NM(245), SITE(27004), t42329, uint32_t(2)); }); });
}
(void)({ const Value t42330[] = {K2_22730, P14_22725, TX(1886), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1886, NM(332), SITE(27005)), on13_22731}; call(G.word_2088, undefined, t42330, uint32_t(8)); });
(void)({ const Value t42331[] = {K2_22730, P14_22725, (less(({ const Value t42332[] = {Value(5.0)}; call(r_22726, undefined, t42332, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1947)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1886, NM(1537), SITE(27006))}; call(G.word_2088, undefined, t42331, uint32_t(7)); });
(void)({ const Value t42333[] = {K2_22730, P14_22725, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2087, undefined, t42333, uint32_t(7)); });
(void)({ const Value t42334[] = {K2_22730, P14_22725, Value(function(w2566, "", 1, {X_22728, r_22726}, 2))}; call(G.alive_1679, undefined, t42334, uint32_t(3)); });
}
} else {
if (equal(o_22736, Value(4.0))) {
{
(void)({ const Value t42335 = P14_22725; ({ const Value t42336[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t42335, NM(82), SITE(27007), t42336, uint32_t(5)); }); });
(void)({ const Value t42337 = P14_22725; ({ const Value t42338[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t42339 = P14_22725; ({ const Value t42340[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t42339, NM(249), SITE(27008), t42340, uint32_t(1)); }); })}; invoke(t42337, NM(245), SITE(27009), t42338, uint32_t(2)); }); });
(void)({ const Value t42341 = P14_22725; ({ const Value t42342[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t42341, NM(245), SITE(27010), t42342, uint32_t(2)); }); });
Value h4_22754 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t42343[] = {K2_22730, P14_22725, listed({h4_22754, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1886, NM(808), SITE(27011)), Value(1.8)}; call(G.tube3_1891, undefined, t42343, uint32_t(5)); });
(void)({ const Value t42344 = P14_22725; ({ const Value t42345[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42344, NM(82), SITE(27012), t42345, uint32_t(5)); }); });
(void)({ const Value t42346 = P14_22725; ({ const Value t42347[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t42346, NM(82), SITE(27013), t42347, uint32_t(5)); }); });
(void)({ const Value t42348[] = {K2_22730, P14_22725, TX(1948), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1886, NM(808), SITE(27014)), on13_22731}; call(G.word_2088, undefined, t42348, uint32_t(8)); });
(void)({ const Value t42349[] = {K2_22730, P14_22725, TX(1949), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1886, NM(332), SITE(27015))}; call(G.word_2088, undefined, t42349, uint32_t(7)); });
(void)({ const Value t42350[] = {P14_22725, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_22727)) & i32(15.0)))}; call(G.palm_1770, undefined, t42350, uint32_t(5)); });
{ double e_22755 = 0.0;
for (; (e_22755 < 5.0); (e_22755 = (e_22755 + 1.0))) {
(void)({ const Value t42352 = P14_22725; ({ const Value t42353[] = {Value((14.0 + (e_22755 * 2.0))), Value(0.0), Value(0.8), TX(88), Value(e_22755)}; invoke(t42352, NM(261), SITE(27016), t42353, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_22736, Value(5.0))) {
{
double h4_22756 = 7.6;
(void)({ const Value t42354 = P14_22725; ({ const Value t42355[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_22756), ({ Value t42357 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t42357, double(i32((num(({ const Value t42356[] = {Value(6.0)}; call(r_22726, undefined, t42356, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42354, NM(82), SITE(27017), t42355, uint32_t(5)); }); });
{ double e_22757 = 0.0;
for (; (e_22757 < 4.0); (e_22757 = (e_22757 + 1.0))) {
{
double a2_22758 = (0.5 + (e_22757 * 6.3)); Value cc_22759 = ({ Value t42360 = G.NEON2_1886; element(t42360, ({ Value t42359 = G.COLS2_1919; element(t42359, Jmod((Jmod(num(add(i_22727, Value(e_22757))), 6.0) + 6.0), 6.0)); })); });
Value what_22760 = ({ Value t42363 = G.SIDE4_2097; element(t42363, Jmod((Jmod(({ double t42362 = ({ double t42361 = (std::floor((num(i_22727) / 6.0)) * 8.0); (t42361 + ((Jmod((Jmod(num(i_22727), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t42362 + e_22757); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t42364 = P14_22725; ({ const Value t42365[] = {Value(a2_22758), Value(0.3), Value(5.6), Value(2.9), ({ const Value t42366 = K2_22730; ({ const Value t42367[] = {({ const Value t42368 = K2_22730; ({ const Value t42369[] = {({ const Value t42370 = L3_22723; ({ const Value t42371[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t42370, NM(267), SITE(27018), t42371, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t42372 = L3_22723; ({ const Value t42373[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42372, NM(101), SITE(27019), t42373, uint32_t(4)); }); }))))}; invoke(t42368, NM(234), SITE(27020), t42369, uint32_t(3)); }); })}; invoke(t42366, NM(233), SITE(27021), t42367, uint32_t(1)); }); })}; invoke(t42364, NM(82), SITE(27022), t42365, uint32_t(5)); }); });
(void)({ const Value t42374[] = {K2_22730, P14_22725, Value(a2_22758), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(36), {what_22760, Value(({ double t42375 = (num(i_22727) * 4.0); (t42375 + e_22757); })), ({ const Value t42376 = L3_22723; ({ const Value t42377[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42376, NM(101), SITE(27023), t42377, uint32_t(4)); }); })})}; call(G.goods_5964, undefined, t42374, uint32_t(7)); });
(void)({ const Value t42378 = P14_22725; ({ const Value t42379[] = {Value((a2_22758 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t42378, NM(82), SITE(27024), t42379, uint32_t(5)); }); });
(void)({ const Value t42380[] = {K2_22730, P14_22725, what_22760, Value((a2_22758 + 2.8)), Value(3.8), Value(1.2), cc_22759, ((e_22757 == 1.0) ? on13_22731 : Value(1.0))}; call(G.word_2088, undefined, t42380, uint32_t(8)); });
}
} }
(void)({ const Value t42381 = P14_22725; ({ const Value t42382[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_22727)) & i32(255.0)))}; invoke(t42381, NM(254), SITE(27025), t42382, uint32_t(9)); }); });
}
} else {
if (equal(o_22736, Value(6.0))) {
{
(void)({ const Value t42383 = P14_22725; ({ const Value t42384[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t42383, NM(82), SITE(27026), t42384, uint32_t(5)); }); });
(void)({ const Value t42385 = P14_22725; ({ const Value t42386[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t42387 = K2_22730; ({ const Value t42388[] = {({ const Value t42389 = K2_22730; ({ const Value t42390[] = {({ const Value t42391 = L3_22723; ({ const Value t42392[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t42391, NM(267), SITE(27027), t42392, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_22724)))}; invoke(t42389, NM(234), SITE(27028), t42390, uint32_t(3)); }); })}; invoke(t42387, NM(233), SITE(27029), t42388, uint32_t(1)); }); })}; invoke(t42385, NM(245), SITE(27030), t42386, uint32_t(2)); }); });
(void)({ const Value t42393 = P14_22725; ({ const Value t42394[] = {({ Value t42396 = listed({TX(1950), TX(1951), TX(1952)}); element(t42396, double(i32((num(({ const Value t42395[] = {Value(3.0)}; call(r_22726, undefined, t42395, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t42393, NM(37), SITE(27031), t42394, uint32_t(5)); }); });
(void)({ const Value t42397[] = {K2_22730, P14_22725, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2087, undefined, t42397, uint32_t(7)); });
(void)({ const Value t42398[] = {K2_22730, P14_22725, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2087, undefined, t42398, uint32_t(7)); });
(void)({ const Value t42399 = P14_22725; ({ const Value t42400[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t42399, NM(82), SITE(27032), t42400, uint32_t(5)); }); });
(void)({ const Value t42401[] = {K2_22730, P14_22725, TX(1953), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1886, NM(896), SITE(27033)), on13_22731}; call(G.down_2089, undefined, t42401, uint32_t(8)); });
(void)({ const Value t42402[] = {K2_22730, P14_22725, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1886, NM(1538), SITE(27034)), Value(1.8)}; call(G.tube3_1891, undefined, t42402, uint32_t(5)); });
(void)({ const Value t42403 = P14_22725; ({ const Value t42404[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t42405 = K2_22730; ({ const Value t42406[] = {({ const Value t42407 = K2_22730; ({ const Value t42408[] = {({ const Value t42409 = L3_22723; ({ const Value t42410[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t42409, NM(267), SITE(27035), t42410, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t42411 = L3_22723; ({ const Value t42412[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42411, NM(101), SITE(27036), t42412, uint32_t(4)); }); }))))}; invoke(t42407, NM(234), SITE(27037), t42408, uint32_t(3)); }); })}; invoke(t42405, NM(233), SITE(27038), t42406, uint32_t(1)); }); }), Value(false)}; invoke(t42403, NM(82), SITE(27039), t42404, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t42413 = P14_22725; ({ const Value t42414[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t42413, NM(82), SITE(27040), t42414, uint32_t(5)); }); });
(void)({ const Value t42415[] = {P14_22725, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22727)) & i32(15.0)))}; call(G.palm_1770, undefined, t42415, uint32_t(5)); });
(void)({ const Value t42416[] = {P14_22725, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22727, Value(4.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t42416, uint32_t(5)); });
(void)({ const Value t42417 = P14_22725; ({ const Value t42418[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t42417, NM(82), SITE(27041), t42418, uint32_t(5)); }); });
(void)({ const Value t42419 = P14_22725; ({ const Value t42420[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42419, NM(245), SITE(27042), t42420, uint32_t(2)); }); });
(void)({ const Value t42421 = P14_22725; ({ const Value t42422[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_22727)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t42421, NM(254), SITE(27043), t42422, uint32_t(10)); }); });
(void)({ const Value t42423 = P14_22725; ({ const Value t42424[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t42423, NM(82), SITE(27044), t42424, uint32_t(5)); }); });
(void)({ const Value t42425[] = {K2_22730, P14_22725, ({ Value t42426 = listed({TX(1954), TX(1955), TX(1956), TX(1957)}); element(t42426, Jmod((Jmod(std::floor((num(i_22727) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1886, NM(1097), SITE(27045)), on13_22731}; call(G.word_2088, undefined, t42425, uint32_t(8)); });
(void)({ const Value t42427[] = {K2_22730, P14_22725, TX(1958), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1886, NM(896), SITE(27046))}; call(G.word_2088, undefined, t42427, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// function 71663
Value w2636(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23161 = c.fn->held_()[0]; const Value P14_23183 = c.fn->held_()[1]; const double X_23180 = num(c.fn->held_()[2]); const double z_23172 = num(c.fn->held_()[3]); Box* i_23179 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t43376 = get(K_23161, NM(128), SITE(27650)); invoke(t43376, NM(31), SITE(27651), nullptr, uint32_t(0)); });
(void)({ const Value t43377 = get(K_23161, NM(128), SITE(27652)); ({ const Value t43378[] = {Value(0.0), Value(({ Value t43382 = ({ const Value t43379 = P14_23183; ({ const Value t43380[] = {Value(0.0)}; invoke(t43379, NM(241), SITE(27653), t43380, uint32_t(1)); }); }); (num(t43382) - num(({ const Value t43381[] = {K_23161, Value((X_23180 + 6.0)), Value((z_23172 - 1.0))}; call(G.floor5_2151, undefined, t43381, uint32_t(3)); }))); }))}; invoke(t43377, NM(180), SITE(27654), t43378, uint32_t(2)); }); });
{ double j_23186 = 0.0;
for (; (j_23186 < 3.0); (j_23186 = (j_23186 + 1.0))) {
(void)({ const Value t43384 = K_23161; ({ const Value t43385[] = {Value(((X_23180 + 4.0) + (j_23186 * 1.7))), Value((z_23172 - 1.0)), ({ Obj* t43386 = object(4); copyInto(t43386, ({ const Value t43387 = K_23161; ({ const Value t43388[] = {({ Value t43389 = i_23179->v; add(t43389, Value(j_23186)); })}; invoke(t43387, NM(353), SITE(27655), t43388, uint32_t(1)); }); })); t43386->put(NM(113), TX(866)); t43386->put(NM(538), TX(928)); t43386->put(NM(114), Value((truthy(j_23186) ? (-1.0) : 1.0))); Value{t43386}; })}; invoke(t43384, NM(125), SITE(27656), t43385, uint32_t(3)); }); });
} }
(void)({ const Value t43390 = get(K_23161, NM(128), SITE(27657)); invoke(t43390, NM(38), SITE(27658), nullptr, uint32_t(0)); });
return undefined;
}
// at14 73123
Value f2706(double a2_23762, double v_23763, Value l1_23747, Value r12_23748, Value l2_23749, Value r22_23750, Value ya_23751, Value yb_23752, Value yc_23753, Value yd_23754) { Globals& G = *now_; 
return listed({({ const Value t44493[] = {({ const Value t44494[] = {l1_23747, r12_23748, Value(a2_23762)}; call(G.mix3_221, undefined, t44494, uint32_t(3)); }), ({ const Value t44495[] = {l2_23749, r22_23750, Value(a2_23762)}; call(G.mix3_221, undefined, t44495, uint32_t(3)); }), Value(v_23763)}; call(G.mix3_221, undefined, t44493, uint32_t(3)); }), ({ const Value t44496[] = {({ const Value t44497[] = {ya_23751, yb_23752, Value(a2_23762)}; call(G.mix3_221, undefined, t44497, uint32_t(3)); }), ({ const Value t44498[] = {yc_23753, yd_23754, Value(a2_23762)}; call(G.mix3_221, undefined, t44498, uint32_t(3)); }), Value(v_23763)}; call(G.mix3_221, undefined, t44496, uint32_t(3)); })});
}
// over10 73583
Value f2755(Value K_24133, Value n3_24134, Value z_24135, Value i0_24136, Value N8_24137, Value x02_24138, Value dx_24139, Value SP_24140, Value Y_24141) { Globals& G = *now_; 
Value A3_24142 = ({ Value t45250 = get(K_24133, NM(372), SITE(28843)); element(t45250, get(K_24133, NM(373), SITE(28844))); }); Value B12_24143 = ({ Value t45251 = get(K_24133, NM(372), SITE(28845)); element(t45251, get(K_24133, NM(375), SITE(28846))); });
if (truthy(({ const Value t45253 = ({ const Value t45252 = f2756(TX(1986), A3_24142, B12_24143); !truthy(t45252) ? t45252 : element(G.PLOT_2268, z_24135); }); !truthy(t45253) ? t45253 : Value(less(z_24135, Value(900.0), 2)); }))) {
(void)f2701(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141);
}
if (truthy(({ const Value t45254 = f2756(TX(1987), A3_24142, B12_24143); !truthy(t45254) ? t45254 : element(G.RISE_2272, z_24135); }))) {
(void)f2721(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141);
}
if (truthy(element(G.KARST_2269, z_24135))) {
{
if (truthy(f2756(TX(1988), A3_24142, B12_24143))) {
(void)f2717(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, false, undefined);
}
if (truthy(({ const Value t45255 = f2756(TX(1989), A3_24142, B12_24143); !truthy(t45255) ? t45255 : Value(less(z_24135, Value(1000.0), 1)); }))) {
(void)f2717(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, true, undefined);
}
}
}
if (truthy(({ const Value t45256 = element(G.STACKS_2271, z_24135); !truthy(t45256) ? t45256 : f2756(TX(1990), A3_24142, B12_24143); }))) {
(void)f2717(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, true, Value(true));
}
if ((equal(z_24135, Value(260.0)) && (less(({ Value t45258; t45258 = ({ const Value t45259 = get(A3_24142, NM(421), SITE(28847)); if (t45259.none()) goto L45257; get(t45259, NM(422), SITE(28848)); }); L45257: t45258; }), Value(1.0), 1) || less(({ Value t45261; t45261 = ({ const Value t45262 = get(B12_24143, NM(421), SITE(28849)); if (t45262.none()) goto L45260; get(t45262, NM(422), SITE(28850)); }); L45260: t45261; }), Value(1.0), 1)))) {
(void)f2730(K_24133);
}
if (truthy(({ const bool t45263 = (equal(z_24135, Value(95.0)) || equal(z_24135, Value(68.0))); !t45263 ? Value(t45263) : f2756(TX(1989), A3_24142, B12_24143); }))) {
(void)f2748(K_24133, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, undefined);
}
if (truthy(({ const bool t45264 = ((equal(z_24135, Value(150.0)) || equal(z_24135, Value(95.0))) || equal(z_24135, Value(68.0))); !t45264 ? Value(t45264) : f2756(TX(1991), A3_24142, B12_24143); }))) {
(void)f2734(K_24133, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141);
}
if (truthy(({ const Value t45265 = f2756(TX(1992), A3_24142, B12_24143); !truthy(t45265) ? t45265 : Value(((equal(z_24135, Value(3600.0)) || equal(z_24135, Value(1800.0))) || equal(z_24135, Value(480.0)))); }))) {
(void)f2745(K_24133, n3_24134, z_24135, i0_24136, N8_24137, x02_24138, dx_24139, SP_24140, Y_24141, less(z_24135, Value(1000.0), 1));
}
if (truthy(({ const bool t45266 = equal(z_24135, Value(260.0)); !t45266 ? Value(t45266) : f2756(TX(1993), A3_24142, B12_24143); }))) {
{
const Value t45267 = K_24133; needObject(t45267); Value c2_24146 = get(t45267, NM(128), SITE(28851)); Value css12_24147 = get(t45267, NM(233), SITE(28852)); Value L3_24148 = get(t45267, NM(171), SITE(28853)); double m3_24149 = ({ Value t45268 = get(K_24133, NM(181), SITE(28854)); (num(t45268) / num(add(z_24135, get(K_24133, NM(285), SITE(28855))))); });
(void)f2759(0.3, c2_24146, N8_24137, i0_24136, dx_24139, x02_24138, SP_24140, Y_24141, m3_24149, K_24133);
(void)({ const Value t45274 = ({ const Value t45269[] = {({ const Value t45270 = K_24133; ({ const Value t45271[] = {z_24135, ({ const Value t45272 = L3_24148; ({ const Value t45273[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t45272, NM(267), SITE(28856), t45273, uint32_t(1)); }); })}; invoke(t45270, NM(284), SITE(28857), t45271, uint32_t(2)); }); }), Value(0.95)}; call(css12_24147, undefined, t45269, uint32_t(2)); }); set(c2_24146, NM(158), t45274, SITE(28858)); t45274; });
(void)({ const double t45275 = (1.8 * m3_24149); set(c2_24146, NM(162), Value(t45275), SITE(28859)); t45275; });
(void)({ const Value t45276 = c2_24146; invoke(t45276, NM(163), SITE(28860), nullptr, uint32_t(0)); });
(void)f2759(1.25, c2_24146, N8_24137, i0_24136, dx_24139, x02_24138, SP_24140, Y_24141, m3_24149, K_24133);
(void)({ const Value t45280 = ({ const Value t45277[] = {({ const Value t45278 = K_24133; ({ const Value t45279[] = {get(K_24133, NM(48), SITE(28861)), get(L3_24148, NM(274), SITE(28862)), Value(0.3)}; invoke(t45278, NM(234), SITE(28863), t45279, uint32_t(3)); }); }), Value(0.7)}; call(css12_24147, undefined, t45277, uint32_t(2)); }); set(c2_24146, NM(158), t45280, SITE(28864)); t45280; });
(void)({ const double t45281 = 0.8; set(c2_24146, NM(162), Value(t45281), SITE(28865)); t45281; });
(void)({ const Value t45282 = c2_24146; invoke(t45282, NM(163), SITE(28866), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2755(const Call& c) { (void)c;  return Value(f2755(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at14 75126
Value f2772(double e_24304, double id_24267, Value time_24266) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t45687[] = {Value(id_24267), Value(e_24304)}; call(G.hash_224, undefined, t45687, uint32_t(2)); })) - 0.5)))), Value(({ double t45689 = (num(add(Value(2.35), ({ const Value t45688[] = {Value(id_24267), Value(e_24304), Value(2.0)}; call(G.hash_224, undefined, t45688, uint32_t(3)); }))) - 0.3); (t45689 + (0.03 * std::sin(((num(time_24266) * 4.0) + e_24304)))); }))});
}
// function 80232
Value w2886(const Call& c) { (void)c;   const double G16_25333 = num(c.fn->held_()[0]);  Value y_25359 = c[0]; 
return listed({listed({Value(0.25), y_25359}), listed({Value((G16_25333 - 0.25)), y_25359})});
}
// spanishhouse 84150
Value f2968(Value K_26203, Value P14_26204, Value r_26205, Value mat5_26206, Value i_26207, Value W8_26208, Value X_26209) { Globals& G = *now_; 
const Value t49639 = K_26203; needObject(t49639); Value L3_26210 = get(t49639, NM(171), SITE(31246)); Value w_26211 = add(W8_26208, Value(0.03)); double kind3_26212 = double(i32((num(({ const Value t49640[] = {Value(1.0)}; call(r_26205, undefined, t49640, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two7_26213 = (!(kind3_26212 == 3.0) && less(({ const Value t49641[] = {Value(2.0)}; call(r_26205, undefined, t49641, uint32_t(1)); }), Value(0.72), 0)); double h4_26214 = (two7_26213 ? 6.6 : 3.8); Value wall4_26215 = ({ const Value t49642[] = {({ Value t49644 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t49644, double(i32((num(({ const Value t49643[] = {Value(3.0)}; call(r_26205, undefined, t49643, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49642, uint32_t(1)); }); Value wood4_26216 = ({ const Value t49645[] = {({ Value t49647 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t49647, double(i32((num(({ const Value t49646[] = {Value(4.0)}; call(r_26205, undefined, t49646, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49645, uint32_t(1)); }); Value tile_26217 = ({ const Value t49648[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26206, undefined, t49648, uint32_t(1)); }); bool big3_26218 = less(get(P14_26204, NM(235), SITE(31247)), Value(4.0), 1); Value sh3_26219 = ({ const Value t49649[] = {({ Value t49651 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t49651, double(i32((num(({ const Value t49650[] = {Value(5.0)}; call(r_26205, undefined, t49650, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49649, uint32_t(1)); });
if ((kind3_26212 == 4.0)) {
{
(void)({ const Value t49652 = P14_26204; ({ const Value t49653[] = {Value(0.0), Value(0.0), w_26211, Value(3.0), wall4_26215}; invoke(t49652, NM(82), SITE(31248), t49653, uint32_t(5)); }); });
(void)({ const Value t49654 = P14_26204; ({ const Value t49655[] = {Value((-0.05)), Value(2.9), add(w_26211, Value(0.1)), Value(0.35), tile_26217}; invoke(t49654, NM(82), SITE(31249), t49655, uint32_t(5)); }); });
double x_26220 = (num(w_26211) * 0.5);
(void)({ const Value t49656 = P14_26204; ({ const Value t49657[] = {listed({listed({Value((x_26220 - 1.3)), Value(0.0)}), listed({Value((x_26220 - 1.3)), Value(2.3)}), listed({Value((x_26220 - 1.2)), Value(3.6), Value(x_26220), Value(3.7)}), listed({Value((x_26220 + 1.2)), Value(3.6), Value((x_26220 + 1.3)), Value(2.3)}), listed({Value((x_26220 + 1.3)), Value(0.0)})}), wall4_26215}; invoke(t49656, NM(481), SITE(31250), t49657, uint32_t(2)); }); });
(void)({ const Value t49658 = P14_26204; ({ const Value t49659[] = {listed({listed({Value((x_26220 - 0.95)), Value(0.0)}), listed({Value((x_26220 - 0.95)), Value(2.2)}), listed({Value((x_26220 - 0.9)), Value(3.1), Value(x_26220), Value(3.15)}), listed({Value((x_26220 + 0.9)), Value(3.1), Value((x_26220 + 0.95)), Value(2.2)}), listed({Value((x_26220 + 0.95)), Value(0.0)})}), ({ const Value t49660[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_26206, undefined, t49660, uint32_t(1)); })}; invoke(t49658, NM(481), SITE(31251), t49659, uint32_t(2)); }); });
(void)({ const Value t49661 = P14_26204; ({ const Value t49662[] = {({ const Value t49663 = global(NM(154), SITE(31252)); ({ const Value t49664[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2969, "", 2, {Value(x_26220)}, 2))}; invoke(t49663, NM(100), SITE(31253), t49664, uint32_t(2)); }); }), ({ const Value t49665[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_26206, undefined, t49665, uint32_t(1)); }), Value(1.0)}; invoke(t49661, NM(246), SITE(31254), t49662, uint32_t(3)); }); });
{ double e_26223 = 0.0;
for (; (e_26223 < 7.0); (e_26223 = (e_26223 + 1.0))) {
(void)({ const Value t49667 = P14_26204; ({ const Value t49668[] = {({ const Value t49669[] = {Value(({ double t49670 = (num(i_26207) * 7.0); (t49670 + e_26223); })), Value((0.7 + ((e_26223 * num(w_26211)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t49671[] = {Value((30.0 + e_26223))}; call(r_26205, undefined, t49671, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t49669, uint32_t(7)); }), ({ const Value t49672[] = {(truthy(Jmod(e_26223, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_26206, undefined, t49672, uint32_t(1)); }), Value(false)}; invoke(t49667, NM(245), SITE(31255), t49668, uint32_t(3)); }); });
} }
(void)({ double t49674 = (num(w_26211) * 0.16); f2910(K_26203, P14_26204, Value(t49674), Value(8.0), i_26207, ({ const Value t49673[] = {G.LEAF2_2536}; call(mat5_26206, undefined, t49673, uint32_t(1)); }), TX(2059)); });
}
} else {
{
(void)({ const Value t49675 = P14_26204; ({ const Value t49676[] = {Value(0.0), Value(0.0), w_26211, Value(h4_26214), wall4_26215}; invoke(t49675, NM(82), SITE(31256), t49676, uint32_t(5)); }); });
if (less(({ const Value t49677[] = {Value(6.0)}; call(r_26205, undefined, t49677, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_26224 = 0.0;
for (; ({ double t49679 = e_26224; (t49679 < ((num(w_26211) / 1.6) - 1.0)); }); (e_26224 = (e_26224 + 1.0))) {
(void)({ const Value t49680 = P14_26204; ({ const Value t49681[] = {Value((0.2 + (e_26224 * 1.6))), Value(h4_26214), Value(0.8), Value(0.6), wall4_26215}; invoke(t49680, NM(82), SITE(31257), t49681, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49682 = P14_26204; ({ const Value t49683[] = {listed({listed({Value((-0.4)), Value((h4_26214 - 0.1))}), listed({Value(0.8), Value((h4_26214 + 1.9))}), listed({Value((num(w_26211) - 0.8)), Value((h4_26214 + 1.9))}), listed({add(w_26211, Value(0.4)), Value((h4_26214 - 0.1))})}), (less(({ const Value t49685[] = {Value(7.0)}; call(r_26205, undefined, t49685, uint32_t(1)); }), Value(0.6), 0) ? tile_26217 : ({ const Value t49684[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_26206, undefined, t49684, uint32_t(1)); }))}; invoke(t49682, NM(245), SITE(31258), t49683, uint32_t(2)); }); });
}
if (big3_26218) {
{ double e_26225 = 0.0;
for (; (e_26225 < 5.0); (e_26225 = (e_26225 + 1.0))) {
(void)({ const Value t49687 = P14_26204; ({ const Value t49688[] = {({ const Value t49689[] = {Value(({ double t49690 = (num(i_26207) * 9.0); (t49690 + e_26225); })), Value((num(w_26211) * num(({ const Value t49691[] = {Value((40.0 + e_26225))}; call(r_26205, undefined, t49691, uint32_t(1)); })))), Value((h4_26214 * num(({ const Value t49692[] = {Value((45.0 + e_26225))}; call(r_26205, undefined, t49692, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t49689, uint32_t(7)); }), ({ const Value t49693[] = {K_26203, Value(0.06)}; call(G.dark2_2542, undefined, t49693, uint32_t(2)); }), Value(false)}; invoke(t49687, NM(245), SITE(31259), t49688, uint32_t(3)); }); });
} }
}
if ((kind3_26212 == 1.0)) {
{ double e_26226 = 0.0;
for (; (e_26226 < 3.0); (e_26226 = (e_26226 + 1.0))) {
{
double x_26227 = ((num(w_26211) * (e_26226 + 0.5)) / 3.0);
(void)({ const Value t49695 = P14_26204; ({ const Value t49696[] = {listed({listed({Value((x_26227 - 1.0)), Value(0.0)}), listed({Value((x_26227 - 1.0)), Value(1.9)}), listed({Value((x_26227 - 1.0)), Value(2.8), Value(x_26227), Value(2.85)}), listed({Value((x_26227 + 1.0)), Value(2.8), Value((x_26227 + 1.0)), Value(1.9)}), listed({Value((x_26227 + 1.0)), Value(0.0)})}), ({ const Value t49697 = K_26203; ({ const Value t49698[] = {({ const Value t49699 = K_26203; ({ const Value t49700[] = {({ const Value t49701 = L3_26210; ({ const Value t49702[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t49701, NM(267), SITE(31260), t49702, uint32_t(1)); }); }), G.WARM16_2533, Value((0.6 * num(get(L3_26210, NM(203), SITE(31261)))))}; invoke(t49699, NM(234), SITE(31262), t49700, uint32_t(3)); }); })}; invoke(t49697, NM(233), SITE(31263), t49698, uint32_t(1)); }); })}; invoke(t49695, NM(481), SITE(31264), t49696, uint32_t(2)); }); });
}
} }
} else {
{
double x_26228 = (num(w_26211) * (0.2 + (0.1 * num(({ const Value t49703[] = {Value(8.0)}; call(r_26205, undefined, t49703, uint32_t(1)); })))));
(void)({ const Value t49704 = P14_26204; ({ const Value t49705[] = {Value((x_26228 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_26216}; invoke(t49704, NM(82), SITE(31265), t49705, uint32_t(5)); }); });
if (less(({ const Value t49706[] = {Value(9.0)}; call(r_26205, undefined, t49706, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26229 = (num(w_26211) * 0.5); double b_26230 = (num(w_26211) * 0.4);
(void)({ const Value t49707 = P14_26204; ({ const Value t49708[] = {Value(a2_26229), Value(0.5), Value(b_26230), Value(1.8), ({ const Value t49709[] = {K_26203, ({ const Value t49710[] = {Value(10.0)}; call(r_26205, undefined, t49710, uint32_t(1)); })}; call(G.glass_2548, undefined, t49709, uint32_t(2)); })}; invoke(t49707, NM(82), SITE(31266), t49708, uint32_t(5)); }); });
(void)({ const Value t49711 = P14_26204; ({ const Value t49712[] = {listed({listed({Value((a2_26229 - 0.2)), Value(2.5)}), listed({Value((a2_26229 - 0.5)), Value(2.0)}), listed({Value(((a2_26229 + b_26230) + 0.5)), Value(2.0)}), listed({Value(((a2_26229 + b_26230) + 0.2)), Value(2.5)})}), ({ const Value t49713[] = {({ Value t49715 = G.SHADE_2472; element(t49715, double(i32((num(({ const Value t49714[] = {Value(11.0)}; call(r_26205, undefined, t49714, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26206, undefined, t49713, uint32_t(1)); })}; invoke(t49711, NM(245), SITE(31267), t49712, uint32_t(2)); }); });
(void)({ const Value t49716 = P14_26204; ({ const Value t49717[] = {({ Value t49719 = listed({TX(2077), TX(2078), TX(2079), TX(2080), TX(2081), TX(2082), TX(2083)}); element(t49719, double(i32((num(({ const Value t49718[] = {Value(12.0)}; call(r_26205, undefined, t49718, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_26229 + (b_26230 / 2.0))), Value(2.66), Value(0.5), ({ const Value t49720[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26206, undefined, t49720, uint32_t(1)); })}; invoke(t49716, NM(37), SITE(31268), t49717, uint32_t(5)); }); });
}
} else {
for (Walk t49721(listed({Value(0.52), Value(0.78)})); t49721.next();) { Value q2_26231 = t49721.now();
{
(void)({ const Value t49722 = P14_26204; ({ const Value t49723[] = {Value((num(w_26211) * num(q2_26231))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t49724[] = {K_26203, ({ const Value t49725[] = {i_26207, Value(double(i32((num(q2_26231) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49725, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49724, uint32_t(2)); })}; invoke(t49722, NM(82), SITE(31269), t49723, uint32_t(5)); }); });
(void)({ const Value t49726 = P14_26204; ({ const Value t49727[] = {Value(((num(w_26211) * num(q2_26231)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_26219}; invoke(t49726, NM(82), SITE(31270), t49727, uint32_t(5)); }); });
(void)({ const Value t49728 = P14_26204; ({ const Value t49729[] = {Value(((num(w_26211) * num(q2_26231)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_26219}; invoke(t49728, NM(82), SITE(31271), t49729, uint32_t(5)); }); });
}
}
}
}
}
if (two7_26213) {
{
for (Walk t49730(listed({Value(0.18), Value(0.46), Value(0.74)})); t49730.next();) { Value q2_26232 = t49730.now();
{
(void)({ const Value t49731 = P14_26204; ({ const Value t49732[] = {Value((num(w_26211) * num(q2_26232))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t49733[] = {K_26203, ({ const Value t49734[] = {i_26207, Value(double(i32((num(q2_26232) * 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49734, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49733, uint32_t(2)); })}; invoke(t49731, NM(82), SITE(31272), t49732, uint32_t(5)); }); });
if (big3_26218) {
{
(void)({ const Value t49735 = P14_26204; ({ const Value t49736[] = {Value(((num(w_26211) * num(q2_26232)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_26219}; invoke(t49735, NM(82), SITE(31273), t49736, uint32_t(5)); }); });
(void)({ const Value t49737 = P14_26204; ({ const Value t49738[] = {Value(((num(w_26211) * num(q2_26232)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_26219}; invoke(t49737, NM(82), SITE(31274), t49738, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t49739[] = {Value(13.0)}; call(r_26205, undefined, t49739, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26233 = 0.3; double b_26234 = (num(w_26211) - 0.3);
(void)({ const Value t49740 = P14_26204; ({ const Value t49741[] = {listed({listed({listed({Value(a2_26233), Value(3.3)}), listed({Value(a2_26233), Value(3.0)})}), listed({listed({Value(b_26234), Value(3.3)}), listed({Value(b_26234), Value(3.0)})})}), wood4_26216, Value(2.0)}; invoke(t49740, NM(246), SITE(31275), t49741, uint32_t(3)); }); });
(void)({ const Value t49742 = P14_26204; ({ const Value t49743[] = {Value(a2_26233), Value(3.1), Value((b_26234 - a2_26233)), Value(0.24), wood4_26216}; invoke(t49742, NM(82), SITE(31276), t49743, uint32_t(5)); }); });
(void)({ const Value t49744 = P14_26204; ({ const Value t49745[] = {({ Arr* t49746 = array(2); t49746->push(listed({listed({Value(a2_26233), Value(4.2)}), listed({Value(b_26234), Value(4.2)})})); spread(t49746, ({ const Value t49747 = global(NM(154), SITE(31277)); ({ const Value t49748[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2970, "", 2, {Value(a2_26233), Value(b_26234)}, 2))}; invoke(t49747, NM(100), SITE(31278), t49748, uint32_t(2)); }); })); Value{t49746}; }), wood4_26216, Value(1.0)}; invoke(t49744, NM(246), SITE(31279), t49745, uint32_t(3)); }); });
(void)({ const Value t49749 = P14_26204; ({ const Value t49750[] = {({ const Value t49751 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49752[] = {Value(function(w2971, "", 1, {Value(a2_26233), Value(b_26234)}, 2))}; invoke(t49751, NM(16), SITE(31280), t49752, uint32_t(1)); }); }), wood4_26216, Value(Jmax(1.2, (0.13 * num(get(P14_26204, NM(235), SITE(31281))))))}; invoke(t49749, NM(246), SITE(31282), t49750, uint32_t(3)); }); });
(void)({ const Value t49753 = P14_26204; ({ const Value t49754[] = {listed({listed({Value((a2_26233 - 0.3)), Value(5.9)}), listed({Value(a2_26233), Value(6.5)}), listed({Value(b_26234), Value(6.5)}), listed({Value((b_26234 + 0.3)), Value(5.9)})}), wood4_26216}; invoke(t49753, NM(245), SITE(31283), t49754, uint32_t(2)); }); });
if (less(({ const Value t49755[] = {Value(14.0)}; call(r_26205, undefined, t49755, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_26238 = 0.0;
for (; (e_26238 < 4.0); (e_26238 = (e_26238 + 1.0))) {
(void)({ const Value t49757 = P14_26204; ({ const Value t49758[] = {({ const Value t49759[] = {add(i_26207, Value(e_26238)), Value(((a2_26233 + 1.0) + ((e_26238 * ((b_26234 - a2_26233) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t49759, uint32_t(7)); }), ({ const Value t49760[] = {(truthy(double(i32(e_26238) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_26206, undefined, t49760, uint32_t(1)); }), Value(false)}; invoke(t49757, NM(245), SITE(31284), t49758, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t49761[] = {Value(15.0)}; call(r_26205, undefined, t49761, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_26210, NM(203), SITE(31285)), Value(0.8), 0))) {
(void)({ const Value t49762[] = {K_26203, add(X_26209, Value((num(w_26211) * 0.4))), i_26207, made(SHAPE(4), {(less(({ const Value t49763[] = {Value(16.0)}; call(r_26205, undefined, t49763, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61)), Value((less(({ const Value t49764[] = {Value(17.0)}; call(r_26205, undefined, t49764, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2573, undefined, t49762, uint32_t(4)); });
}
(void)({ const Value t49765[] = {K_26203, P14_26204, listed({listed({Value((num(w_26211) * 0.34)), Value(2.7)})}), G.WARM16_2533, Value(1.0), Value(2.2)}; call(G.lampRow_2289, undefined, t49765, uint32_t(6)); });
return undefined;
}
Value w2968(const Call& c) { (void)c;  return Value(f2968(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 90368
Value w3198(const Call& c) { Globals& G = *now_; (void)c;   const Value d_27790 = c.fn->held_()[0];   
Value l_27809 = Value(array());
{ double i_27810 = 0.0;
for (; ({ double t53773 = i_27810; (t53773 <= G.NU_2777); }); (i_27810 = (i_27810 + 1.0))) {
{
double u_27811 = ({ double t53775 = ({ double t53774 = i_27810; (t53774 / G.NU_2777); }); (t53775 * G.TAU47_2733); }); Value row7_27812 = Value(array());
{ double j_27813 = 0.0;
for (; ({ double t53777 = j_27813; (t53777 <= G.NV2_2778); }); (j_27813 = (j_27813 + 1.0))) {
{
double e_27814 = ((Jpow(({ double t53778 = j_27813; (t53778 / G.NV2_2778); }), 0.86) * M_PI) / 2.0); double r_27815 = std::cos(e_27814);
(void)({ const Value t53779 = row7_27812; ({ const Value t53780[] = {listed({({ Value t53781 = get(d_27790, NM(1058), SITE(33775)); add(t53781, Value(((num(get(d_27790, NM(90), SITE(33776))) * r_27815) * std::cos(u_27811)))); }), ({ Value t53782 = get(d_27790, NM(1621), SITE(33777)); add(t53782, Value(((num(get(d_27790, NM(90), SITE(33778))) * r_27815) * std::sin(u_27811)))); }), Value((num(get(d_27790, NM(428), SITE(33779))) * std::sin(e_27814))), Value(((r_27815 * std::cos(u_27811)) / num(get(d_27790, NM(90), SITE(33780))))), Value(((r_27815 * std::sin(u_27811)) / num(get(d_27790, NM(90), SITE(33781))))), Value((std::sin(e_27814) / num(get(d_27790, NM(428), SITE(33782)))))})}; invoke(t53779, NM(2), SITE(33783), t53780, uint32_t(1)); }); });
}
} }
(void)({ const Value t53783 = l_27809; ({ const Value t53784[] = {row7_27812}; invoke(t53783, NM(2), SITE(33784), t53784, uint32_t(1)); }); });
}
} }
return l_27809;
}
// G16 91247
Value f3264(Value X_28278, Value world_28270) { 
return ({ const Value t54591 = world_28270; ({ const Value t54592[] = {X_28278}; invoke(t54591, NM(40), SITE(34326), t54592, uint32_t(1)); }); });
}
// glassdome 92969
Value f3347(Value K_28928, Value P14_28929, Value x_28930, Value R3_28931, Value o_28932) { Globals& G = *now_; if (missing(o_28932)) o_28932 = Value(object()); 
const Value t56036 = K_28928; needObject(t56036); Value c2_28933 = get(t56036, NM(128), SITE(35212)); Value L3_28934 = get(t56036, NM(171), SITE(35213)); Value mat5_28935 = get(o_28932, NM(240), SITE(35214)); Value seed2_28936 = ({ const Value t56037 = get(o_28932, NM(106), SITE(35215)); truthy(t56037) ? t56037 : Value(1.0); }); Value h4_28937 = ({ const Value t56038 = get(o_28932, NM(182), SITE(35216)); truthy(t56038) ? t56038 : Value(0.62); }); Value n3_28938 = get(L3_28934, NM(203), SITE(35217)); Value inside12_28939 = ({ const Value t56039 = K_28928; ({ const Value t56040[] = {({ const Value t56041 = K_28928; ({ const Value t56042[] = {({ const Value t56043 = mat5_28935; ({ const Value t56044[] = {({ const Value t56045 = get(o_28932, NM(431), SITE(35218)); truthy(t56045) ? t56045 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t56043, NM(1630), SITE(35219), t56044, uint32_t(1)); }); }), ({ const Value t56046 = get(o_28932, NM(314), SITE(35220)); truthy(t56046) ? t56046 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_28938)))}; invoke(t56041, NM(234), SITE(35221), t56042, uint32_t(3)); }); })}; invoke(t56039, NM(233), SITE(35222), t56040, uint32_t(1)); }); });
if (less(n3_28938, Value(0.02), 1)) {
(void)({ const Value t56047[] = {K_28928, ({ const Value t56048 = P14_28929; ({ const Value t56049[] = {x_28930}; invoke(t56048, NM(83), SITE(35223), t56049, uint32_t(1)); }); }), ({ const Value t56050 = P14_28929; ({ const Value t56051[] = {Value((num(R3_28931) * 0.2))}; invoke(t56050, NM(241), SITE(35224), t56051, uint32_t(1)); }); }), Value(((num(R3_28931) * num(get(P14_28929, NM(235), SITE(35225)))) * 1.7)), ({ const Value t56052 = get(o_28932, NM(314), SITE(35226)); truthy(t56052) ? t56052 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_28938)))}; call(G.glow2_2239, undefined, t56047, uint32_t(6)); });
}
Value line8_28941 = ({ const Value t56053 = global(NM(154), SITE(35227)); ({ const Value t56054[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w3349, "", 2, {x_28930, R3_28931, h4_28937}, 2))}; invoke(t56053, NM(100), SITE(35228), t56054, uint32_t(2)); }); });
(void)({ const Value t56055 = P14_28929; ({ const Value t56056[] = {line8_28941, inside12_28939, Value(false)}; invoke(t56055, NM(245), SITE(35229), t56056, uint32_t(3)); }); });
if (((num(get(P14_28929, NM(235), SITE(35230))) * num(R3_28931)) > 12.0)) {
{
(void)({ const Value t56064 = ({ const Value t56057 = K_28928; ({ const Value t56058[] = {({ const Value t56059 = K_28928; ({ const Value t56060[] = {({ const Value t56061 = mat5_28935; ({ const Value t56062[] = {({ const Value t56063 = get(o_28932, NM(851), SITE(35231)); truthy(t56063) ? t56063 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t56061, NM(1630), SITE(35232), t56062, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_28938)))}; invoke(t56059, NM(234), SITE(35233), t56060, uint32_t(3)); }); })}; invoke(t56057, NM(233), SITE(35234), t56058, uint32_t(1)); }); }); set(c2_28933, NM(25), t56064, SITE(35235)); t56064; });
(void)({ const Value t56065 = c2_28933; invoke(t56065, NM(159), SITE(35236), nullptr, uint32_t(0)); });
{ double i_28947 = 0.0;
for (; (i_28947 < 13.0); (i_28947 = (i_28947 + 1.0))) {
{
double u_28948 = ((((i_28947 + 0.5) / 13.0) * 1.8) - 0.9); double r_28949 = (num(R3_28931) * (0.07 + (0.1 * num(({ const Value t56067[] = {seed2_28936, Value(i_28947)}; call(G.hash_224, undefined, t56067, uint32_t(2)); }))))); double y_28950 = ({ double t56069 = (f3348(u_28948, R3_28931, h4_28937) - r_28949); Jmin(t56069, Jmax(r_28949, (num(R3_28931) * (0.06 + (0.22 * num(({ const Value t56068[] = {seed2_28936, Value(i_28947), Value(2.0)}; call(G.hash_224, undefined, t56068, uint32_t(3)); }))))))); });
if ((y_28950 < (r_28949 * 0.9))) {
continue;
}
(void)({ const Value t56070 = c2_28933; ({ const Value t56071[] = {({ const Value t56072 = P14_28929; ({ const Value t56073[] = {add(add(x_28930, Value((u_28948 * num(R3_28931)))), Value(r_28949))}; invoke(t56072, NM(83), SITE(35237), t56073, uint32_t(1)); }); }), ({ const Value t56074 = P14_28929; ({ const Value t56075[] = {Value(y_28950)}; invoke(t56074, NM(241), SITE(35238), t56075, uint32_t(1)); }); })}; invoke(t56070, NM(166), SITE(35239), t56071, uint32_t(2)); }); });
(void)({ const Value t56076 = c2_28933; ({ const Value t56077[] = {({ const Value t56078 = P14_28929; ({ const Value t56079[] = {add(x_28930, Value((u_28948 * num(R3_28931))))}; invoke(t56078, NM(83), SITE(35240), t56079, uint32_t(1)); }); }), ({ const Value t56080 = P14_28929; ({ const Value t56081[] = {Value(y_28950)}; invoke(t56080, NM(241), SITE(35241), t56081, uint32_t(1)); }); }), Value((r_28949 * num(get(P14_28929, NM(235), SITE(35242))))), Value(0.0), Value(G.TAU52_2885)}; invoke(t56076, NM(175), SITE(35243), t56077, uint32_t(5)); }); });
(void)({ const Value t56082 = c2_28933; ({ const Value t56083[] = {Value((num(({ const Value t56084 = P14_28929; ({ const Value t56085[] = {add(x_28930, Value((u_28948 * num(R3_28931))))}; invoke(t56084, NM(83), SITE(35244), t56085, uint32_t(1)); }); })) - 0.5)), ({ const Value t56086 = P14_28929; ({ const Value t56087[] = {Value(y_28950)}; invoke(t56086, NM(241), SITE(35245), t56087, uint32_t(1)); }); }), Value(1.0), Value((y_28950 * num(get(P14_28929, NM(235), SITE(35246)))))}; invoke(t56082, NM(214), SITE(35247), t56083, uint32_t(4)); }); });
}
} }
(void)({ const Value t56088 = c2_28933; invoke(t56088, NM(161), SITE(35248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56089 = P14_28929; ({ const Value t56090[] = {listed({line8_28941}), null, Value(1.1)}; invoke(t56089, NM(246), SITE(35249), t56090, uint32_t(3)); }); });
Value ribs3_28942 = Value(array());
for (Walk t56091(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t56091.next();) { Value u_28951 = t56091.now();
(void)({ const Value t56092 = ribs3_28942; ({ const Value t56093[] = {({ const Value t56094 = global(NM(154), SITE(35250)); ({ const Value t56095[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3350, "", 2, {x_28930, u_28951, R3_28931, h4_28937}, 2))}; invoke(t56094, NM(100), SITE(35251), t56095, uint32_t(2)); }); })}; invoke(t56092, NM(2), SITE(35252), t56093, uint32_t(1)); }); });
}
for (Walk t56096(listed({Value(0.36), Value(0.7)})); t56096.next();) { Value v_28955 = t56096.now();
(void)({ const Value t56097 = ribs3_28942; ({ const Value t56098[] = {listed({listed({Value((num(x_28930) - (num(R3_28931) * std::cos((num(v_28955) * 1.2))))), Value(({ double t56099 = (num(R3_28931) * num(h4_28937)); (t56099 * std::sin((num(v_28955) * 1.2))); }))}), listed({add(x_28930, Value((num(R3_28931) * std::cos((num(v_28955) * 1.2))))), Value(({ double t56100 = (num(R3_28931) * num(h4_28937)); (t56100 * std::sin((num(v_28955) * 1.2))); }))})})}; invoke(t56097, NM(2), SITE(35253), t56098, uint32_t(1)); }); });
}
(void)({ const Value t56101 = c2_28933; const Value t56103 = get(t56101, NM(45), SITE(35254)); const double t56104 = (num(t56103) * 0.6); set(t56101, NM(45), Value(t56104), SITE(35255)); t56104; });
(void)({ const Value t56105 = P14_28929; ({ const Value t56106[] = {ribs3_28942, null, Value(0.7)}; invoke(t56105, NM(246), SITE(35256), t56106, uint32_t(3)); }); });
(void)({ const Value t56107 = c2_28933; const Value t56109 = get(t56107, NM(45), SITE(35257)); const double t56110 = (num(t56109) / 0.6); set(t56107, NM(45), Value(t56110), SITE(35258)); t56110; });
(void)({ const Value t56111 = P14_28929; ({ const Value t56112[] = {Value((num(x_28930) - (num(R3_28931) * 1.04))), Value((-0.3)), Value((num(R3_28931) * 2.08)), Value(Jmax(0.6, (num(R3_28931) * 0.06))), ({ const Value t56113[] = {({ const Value t56114 = get(o_28932, NM(188), SITE(35259)); truthy(t56114) ? t56114 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_28935, undefined, t56113, uint32_t(1)); })}; invoke(t56111, NM(82), SITE(35260), t56112, uint32_t(5)); }); });
return undefined;
}
// function 93331
Value w3358(const Call& c) { (void)c;   const Value c2_29001 = c.fn->held_()[0];  Value p_29011 = c[0]; Value e_29012 = c[1]; 
return ({ const Value t56206 = c2_29001; const Value t56207 = element(t56206, (truthy(e_29012) ? TX(102) : TX(103))); ({ const Value t56208[] = {element(p_29011, 0.0), element(p_29011, 1.0)}; call(t56207, t56206, t56208, uint32_t(2)); }); });
}
// function 94557
Value w3390(const Call& c) { (void)c;     Value q2_29262 = c[0]; 
return ({ const Value t56732 = get(q2_29262, NM(1554), SITE(35631)); truthy(t56732) ? t56732 : Value(0.0); });
}
// put6 95322
Value f3458(Value K2_29825, Value P15_29826, double x_29815, double g_29787, Box* e_29820, double hh_29817, double SW_29796, Value s2_29778, bool white2_29821, Value q2_29822, Value on13_29792, bool tired2_29823) { Globals& G = *now_; 
return ({ const Value t57979[] = {K2_29825, P15_29826, Value(x_29815), Value(((g_29787 + 0.3) + (num(e_29820->v) * hh_29817))), Value(SW_29796), Value((hh_29817 - 0.14)), ({ const Value t57980[] = {get(G.WORD_2959, NM(1001), SITE(36298)), ({ const Value t57981[] = {s2_29778, e_29820->v, Value(63.0)}; call(G.hash_224, undefined, t57981, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57980, uint32_t(2)); }), (white2_29821 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_29822), made(SHAPE(536), {Value(true), Value((num(on13_29792) * (tired2_29823 ? (0.4 + (0.6 * (less(({ const Value t57982[] = {Value(std::floor((num(get(K2_29825, NM(123), SITE(36299))) * 6.0))), s2_29778}; call(G.hash_224, undefined, t57982, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_29821 ? q2_29822 : null), Value((white2_29821 ? 0.0 : (truthy(double(i32(num(e_29820->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2968, undefined, t57979, uint32_t(9)); });
}
Value w3458(const Call& c) { (void)c; const double x_29815 = num(c.fn->held_()[0]); const double g_29787 = num(c.fn->held_()[1]); Box* e_29820 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_29817 = num(c.fn->held_()[3]); const double SW_29796 = num(c.fn->held_()[4]); const Value s2_29778 = c.fn->held_()[5]; const bool white2_29821 = truthy(c.fn->held_()[6]); const Value q2_29822 = c.fn->held_()[7]; const Value on13_29792 = c.fn->held_()[8]; const bool tired2_29823 = truthy(c.fn->held_()[9]); return Value(f3458(c[0], c[1], x_29815, g_29787, e_29820, hh_29817, SW_29796, s2_29778, white2_29821, q2_29822, on13_29792, tired2_29823)); }
// cornershrine 95402
Value f3477(Value K_29902, Value P14_29903, double a2_29904, double w_29905, double s2_29906) { Globals& G = *now_; 
Value f3_29907 = ({ const Value t58167[] = {K_29902}; call(G.near6_2235, undefined, t58167, uint32_t(1)); }); const Value t58168 = K_29902; needObject(t58168); Value L3_29908 = get(t58168, NM(171), SITE(36373));
(void)({ const Value t58169 = P14_29903; ({ const Value t58170[] = {Value(a2_29904), Value(0.0), Value(w_29905), Value(0.25), ({ const Value t58171[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29907, undefined, t58171, uint32_t(1)); })}; invoke(t58169, NM(82), SITE(36374), t58170, uint32_t(5)); }); });
(void)({ const Value t58172[] = {K_29902, P14_29903, Value(((a2_29904 + w_29905) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t58173[] = {Value(s2_29906), Value(1.0)}; call(G.hash_224, undefined, t58173, uint32_t(2)); }))))), TX(2246), ({ const Value t58174[] = {Value(s2_29906), Value(6.0)}; call(G.mod2_3016, undefined, t58174, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58172, uint32_t(6)); });
(void)({ const Value t58175 = P14_29903; ({ const Value t58176[] = {Value((a2_29904 + (w_29905 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t58177[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29907, undefined, t58177, uint32_t(1)); })}; invoke(t58175, NM(82), SITE(36375), t58176, uint32_t(5)); }); });
(void)({ const Value t58178 = P14_29903; ({ const Value t58179[] = {Value(((a2_29904 + (w_29905 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t58180 = K_29902; ({ const Value t58181[] = {({ const Value t58182 = K_29902; ({ const Value t58183[] = {({ const Value t58184 = L3_29908; ({ const Value t58185[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t58184, NM(267), SITE(36376), t58185, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t58186[] = {K_29902}; call(G.eve3_2962, undefined, t58186, uint32_t(1)); }))))}; invoke(t58182, NM(234), SITE(36377), t58183, uint32_t(3)); }); })}; invoke(t58180, NM(233), SITE(36378), t58181, uint32_t(1)); }); })}; invoke(t58178, NM(82), SITE(36379), t58179, uint32_t(5)); }); });
(void)({ const Value t58187[] = {K_29902, P14_29903, Value(((a2_29904 + (w_29905 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t58188[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29907, undefined, t58188, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2971, undefined, t58187, uint32_t(8)); });
(void)({ const Value t58189[] = {K_29902, P14_29903, Value((a2_29904 + (w_29905 * 0.3))), Value(3.6), G.VERM_2947, made(SHAPE(49), {TX(2247)})}; call(G.torii_2973, undefined, t58189, uint32_t(6)); });
for (Walk t58190(listed({Value(1.2), Value((w_29905 * 0.56))})); t58190.next();) { Value d_29909 = t58190.now();
{
(void)({ const Value t58191 = P14_29903; ({ const Value t58192[] = {Value((num(add(Value(a2_29904), d_29909)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t58193[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29907, undefined, t58193, uint32_t(1)); })}; invoke(t58191, NM(82), SITE(36380), t58192, uint32_t(5)); }); });
(void)({ const Value t58194 = P14_29903; ({ const Value t58195[] = {listed({listed({Value((num(add(Value(a2_29904), d_29909)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29904), d_29909)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29904), d_29909)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29904), d_29909), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29904), d_29909), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29904), d_29909), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29904), d_29909), Value(0.26)), Value(1.0)})}), ({ const Value t58196[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29907, undefined, t58196, uint32_t(1)); })}; invoke(t58194, NM(245), SITE(36381), t58195, uint32_t(2)); }); });
}
}
{ double e_29910 = 0.0;
for (; (e_29910 < 5.0); (e_29910 = (e_29910 + 1.0))) {
(void)({ const Value t58198[] = {K_29902, P14_29903, Value(((a2_29904 + 0.8) + ((e_29910 * (w_29905 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_29910) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2975, undefined, t58198, uint32_t(8)); });
} }
(void)({ const Value t58199 = P14_29903; ({ const Value t58200[] = {listed({listed({listed({Value(a2_29904), Value(0.0)}), listed({Value(a2_29904), Value(1.1)}), listed({Value((a2_29904 + (w_29905 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29904 + w_29905)), Value(0.0)}), listed({Value((a2_29904 + w_29905)), Value(1.1)})})}), ({ const Value t58201[] = {G.VERM_2947}; call(f3_29907, undefined, t58201, uint32_t(1)); }), Value(1.4)}; invoke(t58199, NM(246), SITE(36382), t58200, uint32_t(3)); }); });
return undefined;
}
// function 96183
Value w3555(const Call& c) { (void)c;   const double a2_30403 = num(c.fn->held_()[0]); const double w_30404 = num(c.fn->held_()[1]); const double y12_30412 = num(c.fn->held_()[2]);  Value __30423 = c[0]; Value e_30424 = c[1]; 
return listed({listed({Value((a2_30403 + (w_30404 * (0.1 + (0.1 * num(e_30424)))))), Value((y12_30412 + 0.8))}), listed({Value((a2_30403 + (w_30404 * (0.1 + (0.1 * num(e_30424)))))), Value((y12_30412 + 1.15))})});
}
// function 96632
Value w3586(const Call& c) { (void)c;   const double a2_30672 = num(c.fn->held_()[0]); const double w_30667 = num(c.fn->held_()[1]);  Value __30676 = c[0]; Value k_30677 = c[1]; 
return listed({listed({Value((a2_30672 + 0.2)), Value((0.4 + (num(k_30677) * 0.4)))}), listed({Value(((a2_30672 + w_30667) - 0.2)), Value((0.4 + (num(k_30677) * 0.4)))})});
}
// function 96908
Value w3603(const Call& c) { (void)c;   const double a2_30878 = num(c.fn->held_()[0]); const double h4_30879 = num(c.fn->held_()[1]);  Value __30880 = c[0]; Value k_30881 = c[1]; 
return listed({listed({Value((a2_30878 - 1.0)), Value(((h4_30879 * num(add(k_30881, Value(1.0)))) / 7.0))}), listed({Value((a2_30878 + 6.0)), Value(((h4_30879 * num(add(k_30881, Value(1.0)))) / 7.0))})});
}
// nearwall 98040
Value f3627(Value K_31033) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61387 = get(K_31033, NM(372), SITE(37908)); element(t61387, get(K_31033, NM(373), SITE(37909))); }), NM(1145), SITE(37910))) && !truthy(get(({ Value t61388 = get(K_31033, NM(372), SITE(37911)); element(t61388, get(K_31033, NM(375), SITE(37912))); }), NM(1145), SITE(37913))))) {
return undefined;
}
Value F6_31034 = ({ const Value t61389[] = {K_31033}; call(G.near6_2235, undefined, t61389, uint32_t(1)); }); double z_31035 = 23.4; const Value t61390 = K_31033; needObject(t61390); Value c2_31036 = get(t61390, NM(128), SITE(37914)); Value PX_31037 = get(t61390, NM(296), SITE(37915)); Value PY_31038 = get(t61390, NM(297), SITE(37916)); Value world_31039 = get(t61390, NM(119), SITE(37917));
for (Walk t61391(({ const Value t61393[] = {K_31033, Value(10.0), Value(function(w3628, "", 1, {K_31033}, 2))}; call(G.runs2_3101, undefined, t61393, uint32_t(3)); })); t61391.next();) { const Value t61392 = listOf(t61391.now()); Value a2_31041 = element(t61392, 0.0); Value b_31042 = element(t61392, 1.0);
{
(void)({ const Value t61394 = c2_31036; invoke(t61394, NM(159), SITE(37918), nullptr, uint32_t(0)); });
{ Value X_31043 = a2_31041;
for (; less(X_31043, b_31042, 2); (void)(X_31043 = add(X_31043, Value(10.0)))) {
(void)({ const Value t61396 = c2_31036; ({ const Value t61397[] = {({ const Value t61398[] = {X_31043, Value(z_31035)}; call(PX_31037, undefined, t61398, uint32_t(2)); }), ({ const Value t61399[] = {add(({ const Value t61400 = world_31039; ({ const Value t61401[] = {X_31043}; invoke(t61400, NM(40), SITE(37919), t61401, uint32_t(1)); }); }), Value(0.62)), Value(z_31035)}; call(PY_31038, undefined, t61399, uint32_t(2)); })}; invoke(t61396, NM(165), SITE(37920), t61397, uint32_t(2)); }); });
} }
(void)({ const Value t61402 = c2_31036; ({ const Value t61403[] = {({ const Value t61404[] = {b_31042, Value(z_31035)}; call(PX_31037, undefined, t61404, uint32_t(2)); }), add(get(K_31033, NM(294), SITE(37921)), Value(6.0))}; invoke(t61402, NM(165), SITE(37922), t61403, uint32_t(2)); }); });
(void)({ const Value t61405 = c2_31036; ({ const Value t61406[] = {({ const Value t61407[] = {a2_31041, Value(z_31035)}; call(PX_31037, undefined, t61407, uint32_t(2)); }), add(get(K_31033, NM(294), SITE(37923)), Value(6.0))}; invoke(t61405, NM(165), SITE(37924), t61406, uint32_t(2)); }); });
(void)({ const Value t61408 = c2_31036; invoke(t61408, NM(164), SITE(37925), nullptr, uint32_t(0)); });
(void)({ const Value t61410 = ({ const Value t61409[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31034, undefined, t61409, uint32_t(1)); }); set(c2_31036, NM(25), t61410, SITE(37926)); t61410; });
(void)({ const Value t61411 = c2_31036; invoke(t61411, NM(161), SITE(37927), nullptr, uint32_t(0)); });
for (Walk t61412(listed({listed({a2_31041, Value((-1.0))}), listed({b_31042, Value(1.0)})})); t61412.next();) { const Value t61413 = listOf(t61412.now()); Value q2_31044 = element(t61413, 0.0); Value d_31045 = element(t61413, 1.0);
if ((less(({ const Value t61414[] = {K_31033, add(q2_31044, Value((6.0 * num(d_31045))))}; call(G.deckAt2_3100, undefined, t61414, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t61415[] = {K_31033, add(q2_31044, Value((6.0 * num(d_31045))))}; call(G.deckAt2_3100, undefined, t61415, uint32_t(2)); })))) {
{
Value h4_31046 = ({ const Value t61416 = world_31039; ({ const Value t61417[] = {q2_31044}; invoke(t61416, NM(40), SITE(37928), t61417, uint32_t(1)); }); });
(void)({ const Value t61418 = c2_31036; invoke(t61418, NM(159), SITE(37929), nullptr, uint32_t(0)); });
(void)({ const Value t61419 = c2_31036; ({ const Value t61420[] = {({ const Value t61421[] = {q2_31044, Value(z_31035)}; call(PX_31037, undefined, t61421, uint32_t(2)); }), ({ const Value t61422[] = {add(h4_31046, Value(0.62)), Value(z_31035)}; call(PY_31038, undefined, t61422, uint32_t(2)); })}; invoke(t61419, NM(166), SITE(37930), t61420, uint32_t(2)); }); });
(void)({ const Value t61423 = c2_31036; ({ const Value t61424[] = {({ const Value t61425[] = {add(q2_31044, Value((1.6 * num(d_31045)))), Value(z_31035)}; call(PX_31037, undefined, t61425, uint32_t(2)); }), ({ const Value t61426[] = {add(h4_31046, Value(0.62)), Value(z_31035)}; call(PY_31038, undefined, t61426, uint32_t(2)); })}; invoke(t61423, NM(165), SITE(37931), t61424, uint32_t(2)); }); });
(void)({ const Value t61427 = c2_31036; ({ const Value t61428[] = {({ const Value t61429[] = {add(q2_31044, Value((13.0 * num(d_31045)))), Value(z_31035)}; call(PX_31037, undefined, t61429, uint32_t(2)); }), ({ const Value t61430[] = {Value((num(h4_31046) - 4.4)), Value(z_31035)}; call(PY_31038, undefined, t61430, uint32_t(2)); })}; invoke(t61427, NM(165), SITE(37932), t61428, uint32_t(2)); }); });
(void)({ const Value t61431 = c2_31036; ({ const Value t61432[] = {({ const Value t61433[] = {q2_31044, Value(z_31035)}; call(PX_31037, undefined, t61433, uint32_t(2)); }), ({ const Value t61434[] = {Value((num(h4_31046) - 4.4)), Value(z_31035)}; call(PY_31038, undefined, t61434, uint32_t(2)); })}; invoke(t61431, NM(165), SITE(37933), t61432, uint32_t(2)); }); });
(void)({ const Value t61435 = c2_31036; invoke(t61435, NM(164), SITE(37934), nullptr, uint32_t(0)); });
(void)({ const Value t61436 = c2_31036; invoke(t61436, NM(161), SITE(37935), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t61437[] = {K_31033, a2_31041, b_31042, Value(z_31035), Value(0.5), Value(0.62), ({ const Value t61438[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31034, undefined, t61438, uint32_t(1)); })}; call(G.band2_3102, undefined, t61437, uint32_t(7)); });
(void)({ const Value t61439[] = {K_31033, a2_31041, b_31042, Value(z_31035), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t61440 = K_31033; ({ const Value t61441[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t61442[] = {get(K_31033, NM(370), SITE(37936))}; call(G.clamp4_220, undefined, t61442, uint32_t(1)); }))))))}; invoke(t61440, NM(233), SITE(37937), t61441, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3103, undefined, t61439, uint32_t(9)); });
}
}
return undefined;
}
// rows2 100918
Value f3654(Value sc_31278, Value X_31279, Value z_31280, Value n3_31281, Value side7_31282) { Globals& G = *now_; 
Value w_31283 = get(sc_31278, NM(4), SITE(38171)); Value id_31284 = get(get(w_31283, NM(78), SITE(38172)), NM(49), SITE(38173)); Value sd_31285 = get(w_31283, NM(106), SITE(38174)); double o_31286 = (less(side7_31282, Value(0.0), 1) ? 700000.0 : 0.0); Value Q2_31287 = element(G.Z4_3199, n3_31281);
if ((((!equal(id_31284, TX(653)) && !equal(id_31284, TX(70))) || less(Q2_31287, Value(3600.0), 1)) || less(Q2_31287, Value(68.0), 0))) {
return null;
}
if (equal(id_31284, TX(653))) {
{
if (less(Q2_31287, Value(900.0), 1)) {
return null;
}
Value a2_31291 = ({ const Value t61901 = w_31283; ({ const Value t61902[] = {X_31279, Value(function(w3655, "", 1, {}, 2))}; invoke(t61901, NM(302), SITE(38175), t61902, uint32_t(2)); }); });
if ((less(a2_31291, Value(0.5), 0) || less(({ const Value t61903[] = {({ Value t61906 = ({ const Value t61904[] = {sd_31285, add(Value(3500.0), n3_31281), Value(({ Value t61905 = add(X_31279, Value(o_31286)); (num(t61905) / (90.0 + (num(Q2_31287) * 0.5))); }))}; call(G.noise_225, undefined, t61904, uint32_t(3)); }); add(t61906, Value((num(a2_31291) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_223, undefined, t61903, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_31292 = get(sc_31278, NM(333), SITE(38176)); double f3_31293 = ({ Value t61909 = ({ const Value t61907[] = {d_31292, Value(104.0), Value(114.0)}; call(G.ease_223, undefined, t61907, uint32_t(3)); }); (num(t61909) * (1.0 - num(({ const Value t61908[] = {d_31292, Value(124.0), Value(136.0)}; call(G.ease_223, undefined, t61908, uint32_t(3)); })))); });
return made(SHAPE(566), {f742(({ const Value t61910[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_31293))}; call(G.mixc5_3201, undefined, t61910, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q2_31287) / 90.0)))});
}
}
if (less(({ const Value t61911 = w_31283; ({ const Value t61912[] = {X_31279, Value(function(w3656, "", 1, {}, 2))}; invoke(t61911, NM(302), SITE(38177), t61912, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_31288 = less(({ const Value t61913 = w_31283; ({ const Value t61914[] = {X_31279, Value(function(w3657, "", 1, {}, 2))}; invoke(t61913, NM(302), SITE(38178), t61914, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61915[] = {sd_31285, Value(1950.0), Value(({ double t61917 = ({ Value t61916 = add(X_31279, Value(o_31286)); (num(t61916) / num(add(Value(700.0), Q2_31287))); }); (t61917 + (num(n3_31281) * 1.7)); }))}; call(G.noise_225, undefined, t61915, uint32_t(3)); }), Value((tea2_31288 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_31289 = (tea2_31288 ? TX(1985) : element(f2700(get(sc_31278, NM(333), SITE(38179)), Value(1.0)), 0.0)); Value c2_31290 = (equal(k_31289, TX(1985)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_31289, TX(57)) || equal(k_31289, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_31289, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_31289, TX(1983)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(567), {c2_31290, Value(1.0), Value((num(element(G.RISE3_3206, Q2_31287)) * (tea2_31288 ? 0.62 : 1.0))), Value(1.0)});
}
// strip5 101338
Value f3700(Value o0_31657, double h0_31658, Value o1_31659, double h1_31660, Value c2_31661, double k_31662, Value L3_31625, Value p_31654, Value q2_31655, Value out10_31626) { if (missing(k_31662)) k_31662 = 3.0; 
return ({ const Value t62447 = L3_31625; ({ const Value t62448[] = {f3696(p_31654, ({ const Value t62449[] = {p_31654}; call(o0_31657, undefined, t62449, uint32_t(1)); }), h0_31658, out10_31626), f3696(q2_31655, ({ const Value t62450[] = {q2_31655}; call(o0_31657, undefined, t62450, uint32_t(1)); }), h0_31658, out10_31626), f3696(q2_31655, ({ const Value t62451[] = {q2_31655}; call(o1_31659, undefined, t62451, uint32_t(1)); }), h1_31660, out10_31626), f3696(p_31654, ({ const Value t62452[] = {p_31654}; call(o1_31659, undefined, t62452, uint32_t(1)); }), h1_31660, out10_31626), c2_31661, Value(k_31662)}; invoke(t62447, NM(1625), SITE(38453), t62448, uint32_t(6)); }); });
}
// function 101344
Value w3705(const Call& c) { (void)c;   const Value lo_31639 = c.fn->held_()[0];  Value p2_31667 = c[0]; 
return Value((f3697(p2_31667) - 1.3));
}
// girth 102015
double f3746(Value p_31991) { 
return (2.75 + ((1.7 * (f3744(p_31991) + 2.95)) * 0.5));
}
// X 102493
double f3807(double y_32511, double lean5_32483, double hip_32480) { 
return ((lean5_32483 * (y_32511 - hip_32480)) / 0.8);
}
// deep4 104789
double f3847(Value n3_32804, Value j_32800) { Globals& G = *now_; 
Value q3_32805 = ({ const Value t64169[] = {n3_32804, add(Value(653.0), j_32800)}; call(G.hash_224, undefined, t64169, uint32_t(2)); }); Value big3_32806 = ({ const Value t64170[] = {Value(std::floor((num(n3_32804) / 5.0))), add(Value(655.0), j_32800)}; call(G.hash_224, undefined, t64170, uint32_t(2)); });
return ({ double t64172 = (0.08 + (0.34 * num(q3_32805))); (t64172 + (less(big3_32806, Value(0.34), 0) ? (0.75 * num(({ const Value t64171[] = {n3_32804, add(Value(657.0), j_32800)}; call(G.hash_224, undefined, t64171, uint32_t(2)); }))) : 0.0)); });
}
// function 107671
Value w3997(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_33591->v;
}
// function 107957
Value w4058(const Call& c) { (void)c;     Value s2_34121 = c[0]; 
return get(s2_34121, NM(96), SITE(41092));
}
// e 108318
Value f4111(Value x_34451, Value g_34436, Value P14_34412, Value mid5_34433) { 
return listed({({ Value t66926 = element(g_34436, 0.0); add(t66926, Value(({ Value t66925 = element(get(P14_34412, NM(84), SITE(41455)), 0.0); (num(t66925) * (num(x_34451) - num(mid5_34433))); }))); }), ({ Value t66928 = element(g_34436, 2.0); add(t66928, Value(({ Value t66927 = element(get(P14_34412, NM(84), SITE(41456)), 1.0); (num(t66927) * (num(x_34451) - num(mid5_34433))); }))); })});
}
// height 109337
Value f4155(Value X_34741, Value H0_34736, Value w_34732, Value m3_34733) { Globals& G = *now_; 
Value u_34742 = f4154(X_34741, m3_34733);
return (less(u_34742, Value(0.0), 2) ? H0_34736 : ({ const Value t67637[] = {H0_34736, ({ const Value t67638 = w_34732; ({ const Value t67639[] = {X_34741}; invoke(t67638, NM(40), SITE(41961), t67639, uint32_t(1)); }); }), u_34742}; call(G.mix3_221, undefined, t67637, uint32_t(3)); }));
}
Value w4155(const Call& c) { (void)c; const Value H0_34736 = c.fn->held_()[0]; const Value w_34732 = c.fn->held_()[1]; const Value m3_34733 = c.fn->held_()[2]; return Value(f4155(c[0], H0_34736, w_34732, m3_34733)); }
// places2 109447
Value f4168(Value S37_34771, Value E2_34769, double a2_34758, Value b_34759, Value L3_34754, Value F6_34770, bool home2_34772, Value m3_34756, Value sc_34753, Value S03_34757, Value seats2_34773, Value out10_34755, Value cache2_34760) { Globals& G = *now_; 
if (truthy(get(S37_34771, NM(249), SITE(42017)))) {
(void)f4169(S37_34771, E2_34769, a2_34758, b_34759, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
}
Value wide4_34778 = ({ const Value t67895 = get(S37_34771, NM(299), SITE(42018)); truthy(t67895) ? t67895 : Value(12.1); });
{ double X_34794 = a2_34758;
for (; less(Value(X_34794), b_34759, 0); (void)(X_34794 = (X_34794 + 20.0))) {
if ((({ double t67897 = X_34794; less(Value(t67897), add(E2_34769, Value(40.0)), 0); }) && ({ double t67898 = X_34794; (t67898 > ((-G.BACK2_3506) - 20.0)); }))) {
for (Walk t67899(listed({Value((-1.0)), Value(1.0)})); t67899.next();) { Value s2_34795 = t67899.now();
{
double o_34796 = (less(s2_34795, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502);
(void)({ double t67900 = X_34794; double t67901 = (X_34794 + 20.0); double t67902 = (o_34796 + (num(s2_34795) * (truthy(get(S37_34771, NM(249), SITE(42019))) ? 17.2 : 12.2))); f4191(Value(t67900), Value(t67901), o_34796, Value(t67902), Value((-0.005)), f4170(X_34794, S37_34771, sc_34753), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
} }
(void)({ wide4_34778; undefined; });
for (Walk t67903(listed({Value((-1.0)), Value(1.0)})); t67903.next();) { Value s2_34797 = t67903.now();
{ Box* n3_34798 = box(Value(std::floor(((a2_34758 - 45.0) / G.G12_3509))));
for (bool t67904 = false;; t67904 = true) { if (t67904) { n3_34798 = box(n3_34798->v); (n3_34798->v = Value((num(n3_34798->v) + 1.0)));
 } if (!less(Value((({ Value t67905 = n3_34798->v; (num(t67905) * G.G12_3509); }) - 10.0)), b_34759, 0)) break;
{
Value K_34799 = f3822(S37_34771, n3_34798->v, s2_34797, F6_34770, 1.0);
if (truthy(({ const bool t67906 = home2_34772; !t67906 ? Value(t67906) : get(m3_34756, NM(909), SITE(42020)); }))) {
{
if ((less(s2_34797, Value(0.0), 0) && equal(n3_34798->v, Value(1.0)))) {
{
(void)({ const Value t67909 = ({ const Value t67907 = get(K_34799, NM(181), SITE(42021)); ({ const Value t67908[] = {Value(function(w4171, "", 1, {}, 2))}; invoke(t67907, NM(52), SITE(42022), t67908, uint32_t(1)); }); }); set(K_34799, NM(181), t67909, SITE(42023)); t67909; });
(void)({ const double t67910 = 0.0; set(get(K_34799, NM(125), SITE(42024)), NM(54), Value(t67910), SITE(42025)); t67910; });
}
}
(void)f4129(K_34799, f4128(m3_34756, get(m3_34756, NM(909), SITE(42026))));
}
}
Value low9_34801 = construct(global(NM(396), SITE(42027)), nullptr, uint32_t(0));
for (Walk t67911(get(K_34799, NM(181), SITE(42028))); t67911.next();) { Value f3_34810 = t67911.now();
{
double X_34811 = (num(({ Value t67912 = element(element(get(f3_34810, NM(221), SITE(42029)), 0.0), 0.0); add(t67912, element(element(get(f3_34810, NM(221), SITE(42030)), 2.0), 0.0)); })) / 2.0);
if (!f4188(Value(X_34811), a2_34758, b_34759)) {
continue;
}
Value y_34812 = f4173(get(f3_34810, NM(236), SITE(42031)), S37_34771, low9_34801, a2_34758, b_34759, sc_34753, s2_34797, S03_34757, cache2_34760, out10_34755); Value q2_34813 = ({ const Value t67913 = get(f3_34810, NM(221), SITE(42032)); ({ const Value t67914[] = {Value(function(w4174, "", 1, {y_34812, s2_34797, out10_34755, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67913, NM(16), SITE(42033), t67914, uint32_t(1)); }); });
(void)({ const Value t67915 = L3_34754; ({ const Value t67916[] = {element(q2_34813, 0.0), element(q2_34813, 1.0), element(q2_34813, 2.0), element(q2_34813, 3.0), (truthy(get(f3_34810, NM(122), SITE(42042))) ? f4189(get(f3_34810, NM(128), SITE(42034)), sc_34753) : (((equal(get(f3_34810, NM(135), SITE(42037)), Value(2.0)) && (std::fabs(({ Value t67919 = element(element(get(f3_34810, NM(221), SITE(42038)), 1.0), 0.0); (num(t67919) - num(element(element(get(f3_34810, NM(221), SITE(42039)), 0.0), 0.0))); })) > 0.5)) && (({ Value t67920 = element(element(get(f3_34810, NM(221), SITE(42040)), 2.0), 1.0); (num(t67920) - num(element(element(get(f3_34810, NM(221), SITE(42041)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t67917 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67918[] = {Value(function(w4175, "", 1, {f3_34810}, 2))}; invoke(t67917, NM(16), SITE(42035), t67918, uint32_t(1)); }); }) : get(f3_34810, NM(128), SITE(42036)))), get(f3_34810, NM(135), SITE(42043))}; invoke(t67915, NM(1625), SITE(42044), t67916, uint32_t(6)); }); });
}
}
(void)({ const Value t67921 = get(K_34799, NM(125), SITE(42045)); ({ const Value t67922[] = {Value(function(w4176, "", 1, {seats2_34773, Value(a2_34758), b_34759, s2_34797, S37_34771, low9_34801, sc_34753, S03_34757, cache2_34760, out10_34755}, 2))}; invoke(t67921, NM(21), SITE(42046), t67922, uint32_t(1)); }); });
(void)({ const Value t67923 = get(K_34799, NM(258), SITE(42047)); ({ const Value t67924[] = {Value(function(w4177, "", 2, {S37_34771, out10_34755, Value(reinterpret_cast<uint64_t>(n3_34798), 0), s2_34797, Value(a2_34758), b_34759, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67923, NM(21), SITE(42048), t67924, uint32_t(1)); }); });
}
} }
}
{
double n3_34825 = 0.0;
for (Walk t67925(f3823(S37_34771, Value(a2_34758), Value(Jmin(num(b_34759), num(E2_34769))), F6_34770)); t67925.next();) { Value q2_34826 = t67925.now();
if (truthy(({ const Value t67928 = ({ const Value t67926 = get(q2_34826, NM(128), SITE(42049)); !truthy(t67926) ? t67926 : Value(f4188(element(element(get(q2_34826, NM(221), SITE(42050)), 0.0), 0.0), a2_34758, b_34759)); }); !truthy(t67928) ? t67928 : Value(({ Value t67927 = element(element(get(q2_34826, NM(221), SITE(42051)), 1.0), 0.0); less(t67927, Value((-G.BACK2_3506)), 1); })); }))) {
{
double h4_34827 = (truthy(get(q2_34826, NM(108), SITE(42053))) ? (0.01 + (0.004 * num(get(q2_34826, NM(108), SITE(42052))))) : (0.008 + (0.004 * Jmod(({ const double t67929 = n3_34825; n3_34825 = (t67929 + 1.0); t67929; }), 3.0))));
(void)({ const Value t67930 = L3_34754; ({ Arr* t67931 = array(3); spread(t67931, ({ const Value t67932 = get(q2_34826, NM(221), SITE(42054)); ({ const Value t67933[] = {Value(function(w4178, "", 2, {Value(h4_34827), q2_34826, out10_34755, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67932, NM(16), SITE(42055), t67933, uint32_t(1)); }); })); t67931->push(f4189(get(q2_34826, NM(128), SITE(42056)), sc_34753)); t67931->push(Value(0.0)); const Value t67931r = invoke(t67930, NM(1625), SITE(42057), t67931->a, uint32_t(t67931->n)); keep(t67931); t67931r; }); });
}
}
}
}
if (equal(get(S37_34771, NM(66), SITE(42058)), Value(1.0))) {
{
Value lime_34831 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t67934(listed({Value((G.EL2_3501 + 0.2)), Value((G.ER2_3502 - 0.2)), Value(G.MID2_3507)})); t67934.next();) { Value o_34832 = t67934.now();
{ double X_34833 = (std::ceil((a2_34758 / 5.0)) * 5.0);
for (; less(Value(X_34833), b_34759, 0); (void)(X_34833 = (X_34833 + 5.0))) {
if ((({ double t67936 = X_34833; (t67936 > (-G.BACK2_3506)); }) && less(Value(X_34833), E2_34769, 0))) {
(void)({ double t67938 = X_34833; double t67939 = ({ double t67937 = X_34833; (t67937 + (equal(o_34832, Value(G.MID2_3507)) ? 2.4 : 5.0)); }); double t67940 = (num(o_34832) - 0.05); f4191(Value(t67938), Value(t67939), t67940, add(o_34832, Value(0.05)), Value(0.012), lime_34831, 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
if (f4188(Value(0.0), a2_34758, b_34759)) {
{
(void)({ double t67941 = (G.EL2_3501 + 0.2); f4191(Value((-0.1)), Value(0.1), t67941, Value((G.ER2_3502 - 0.2)), Value(0.014), lime_34831, 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67942 = (G.EL2_3501 + 0.2); f4191(Value((-0.4)), Value((-0.34)), t67942, Value((G.ER2_3502 - 0.2)), Value(0.014), lime_34831, 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
if (f4188(F6_34770, a2_34758, b_34759)) {
{ double i_34834 = 0.0;
for (; (i_34834 < 16.0); (i_34834 = (i_34834 + 1.0))) {
for (Walk t67944(listed({Value(0.0), Value(1.0)})); t67944.next();) { Value j_34835 = t67944.now();
(void)({ Value t67947 = add(F6_34770, Value((num(j_34835) * 0.6))); Value t67948 = add(add(F6_34770, Value((num(j_34835) * 0.6))), Value(0.6)); double t67949 = ({ double t67945 = (G.EL2_3501 + 0.2); (t67945 + (i_34834 * 0.62)); }); double t67950 = (({ double t67946 = (G.EL2_3501 + 0.2); (t67946 + (i_34834 * 0.62)); }) + 0.62); f4191(t67947, t67948, t67949, Value(t67950), Value(0.014), (truthy(double(i32(num(add(Value(i_34834), j_34835))) & i32(1.0))) ? lime_34831 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
}
}
return undefined;
}
// function 110114
Value w4263(const Call& c) { (void)c;   const Value near13_35401 = c.fn->held_()[0]; const Value hh_35400 = c.fn->held_()[1]; const double H6_35384 = num(c.fn->held_()[2]); const Value a0_35396 = c.fn->held_()[3]; const Value b0_35397 = c.fn->held_()[4];  Value p_35421 = c[0]; 
return Value((f4257(p_35421, hh_35400, H6_35384, a0_35396, b0_35397) - 0.3));
}
// function 113106
Value w4398(const Call& c) { (void)c;   const Value c2_36110 = c.fn->held_()[0]; const double x_36163 = num(c.fn->held_()[1]); const double tw_36107 = num(c.fn->held_()[2]); const double kE_36109 = num(c.fn->held_()[3]); const double y_36164 = num(c.fn->held_()[4]); const double th2_36108 = num(c.fn->held_()[5]);  const Value t70553 = listOf(c[0]); Value a2_36176 = element(t70553, 0.0); Value b_36177 = element(t70553, 1.0); Value i_36178 = c[1]; 
return ({ const Value t70554 = c2_36110; const Value t70555 = element(t70554, (truthy(i_36178) ? TX(102) : TX(103))); ({ const Value t70556[] = {Value(f4395(a2_36176, x_36163, tw_36107, kE_36109)), Value(f4396(b_36177, y_36164, th2_36108, kE_36109))}; call(t70555, t70554, t70556, uint32_t(2)); }); });
}
// function 113718
Value w4515(const Call& c) { (void)c;   const Value a2_36873 = c.fn->held_()[0];  Value v_36881 = c[0]; Value i_36882 = c[1]; 
return Value((num(v_36881) - num(element(a2_36873, i_36882))));
}
// rl 113963
Value f4562(Value P14_37108, Value kind3_37109, Value x_37110, double y_37111, double r_37112, Value rim4_37113, Value col_37114) { Globals& G = *now_; if (missing(rim4_37113)) rim4_37113 = TX(1423); 
(void)({ const Value t71226 = P14_37108; ({ const Value t71227[] = {({ const Value t71228[] = {x_37110, Value(y_37111), Value((r_37112 + 1.4))}; call(G.ov_3626, undefined, t71228, uint32_t(3)); }), rim4_37113}; invoke(t71226, NM(96), SITE(43957), t71227, uint32_t(2)); }); });
(void)({ const Value t71229 = P14_37108; ({ const Value t71230[] = {({ const Value t71231[] = {x_37110, Value(y_37111), Value((r_37112 + 1.4))}; call(G.ov_3626, undefined, t71231, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t71229, NM(1804), SITE(43958), t71230, uint32_t(4)); }); });
Value e_37115 = ({ const Value t71232[] = {x_37110, Value(y_37111), Value(r_37112)}; call(G.ov_3626, undefined, t71232, uint32_t(3)); });
(void)({ const Value t71233 = P14_37108; ({ const Value t71234[] = {kind3_37109, e_37115, col_37114}; invoke(t71233, NM(257), SITE(43959), t71234, uint32_t(3)); }); });
if (truthy(({ const Value t71235[] = {P14_37108}; call(G.dim9_3634, undefined, t71235, uint32_t(1)); }))) {
(void)({ const Value t71236 = P14_37108; ({ const Value t71237[] = {e_37115, Value((y_37111 - r_37112)), Value((y_37111 + r_37112)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71236, NM(1805), SITE(43960), t71237, uint32_t(4)); }); });
}
return undefined;
}
// function 131269
Value w4634(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37489 = c.fn->held_()[0]; const Value K_37492 = c.fn->held_()[1]; const Value more7_37494 = c.fn->held_()[2]; const Value names6_37493 = c.fn->held_()[3]; const Value two7_37496 = c.fn->held_()[4]; const Value body3_37495 = c.fn->held_()[5]; const Value gl_37488 = c.fn->held_()[6]; const Value out10_37490 = c.fn->held_()[7];  Value p_37509 = c[0]; Value n3_37510 = c[1]; 
Value side7_37511 = f4357(made(SHAPE(670), {get(q2_37489, NM(56), SITE(44535)), get(q2_37489, NM(555), SITE(44536)), get(q2_37489, NM(1086), SITE(44537)), get(q2_37489, NM(1789), SITE(44538)), (less(lengthOf(get(K_37492, NM(531), SITE(44539)), SITE(44540)), Value(1.0), 1) ? n3_37510 : ({ 0.0; undefined; })), more7_37494})); double h4_37512 = (num(get(p_37509, NM(428), SITE(44541))) * 100.0); Value E2_37513 = ({ const Value t72486 = ({ Value t72485 = G.KINDS7_3651; element(t72485, element(names6_37493, n3_37510)); }); truthy(t72486) ? t72486 : f4381(((h4_37512 > 220.0) ? 245.0 : 180.0), h4_37512, ((h4_37512 > 220.0) ? 200.0 : 95.0), Value((h4_37512 > 220.0))); });
(void)({ const Value t72491 = ({ const bool t72490 = !!truthy(get(side7_37511, NM(276), SITE(44542))); !t72490 ? Value(t72490) : ({ const Value t72487 = regex(TX(2597), ""); ({ const Value t72488[] = {({ const Value t72489 = element(names6_37493, n3_37510); truthy(t72489) ? t72489 : TX(2); })}; invoke(t72487, NM(210), SITE(44543), t72488, uint32_t(1)); }); }); }); set(side7_37511, NM(276), t72491, SITE(44544)); t72491; });
(void)({ Value t72495 = (truthy(({ const Value t72493 = ({ const Value t72492 = n3_37510; !truthy(t72492) ? t72492 : two7_37496; }); !truthy(t72493) ? t72493 : Value(!truthy(get(p_37509, NM(133), SITE(44545)))); })) ? two7_37496 : body3_37495); Value t72496 = (truthy(n3_37510) ? null : two7_37496); f4633(side7_37511, E2_37513, t72495, t72496, more7_37494, (num(({ Value t72494 = get(p_37509, NM(532), SITE(44546)); add(t72494, get(p_37509, NM(533), SITE(44547))); })) / 2.0), n3_37510, gl_37488, q2_37489, out10_37490); });
return undefined;
}
// function 133618
Value w4669(const Call& c) { (void)c;     Value n4_37674 = c[0]; 
return Value((num(n4_37674) * 0.5));
}
// bore 133723
Value f4670(Value x_37675, Value R3_37676, Value X_37677, Value Y_37678, double F6_37679, Value G16_37680) { Globals& G = *now_; 
Value T4_37681 = get(R3_37676, NM(1825), SITE(44742)); double far7_37683 = Jmin(90.0, Jmax(2.5, num(get(T4_37681, NM(217), SITE(44743)))));
(void)({ const Value t72765 = ({ const Value t72764[] = {get(T4_37681, NM(249), SITE(44744))}; call(G.css6_4101, undefined, t72764, uint32_t(1)); }); set(x_37675, NM(25), t72765, SITE(44745)); t72765; });
(void)({ const Value t72766 = x_37675; ({ const Value t72767[] = {Value(({ Value t72768 = get(G16_37680, NM(7), SITE(44746)); (num(t72768) - (num(get(G16_37680, NM(4), SITE(44747))) * 3.0)); })), Value(({ Value t72769 = get(G16_37680, NM(8), SITE(44748)); (num(t72769) - (num(get(G16_37680, NM(4), SITE(44749))) * 3.0)); })), Value((num(get(G16_37680, NM(4), SITE(44750))) * 6.0)), Value((num(get(G16_37680, NM(4), SITE(44751))) * 6.0))}; invoke(t72766, NM(44), SITE(44752), t72767, uint32_t(4)); }); });
(void)f4672(get(T4_37681, NM(188), SITE(44753)), 0.0, 1.0, x_37675, T4_37681, far7_37683, X_37677, Y_37678, F6_37679);
(void)f4672(get(T4_37681, NM(341), SITE(44754)), 1.0, 2.7, x_37675, T4_37681, far7_37683, X_37677, Y_37678, F6_37679);
if (truthy(get(T4_37681, NM(48), SITE(44755)))) {
(void)f4672(get(T4_37681, NM(48), SITE(44756)), 0.95, 1.12, x_37675, T4_37681, far7_37683, X_37677, Y_37678, F6_37679);
}
double m3_37685 = (num(({ Value t72770 = get(T4_37681, NM(183), SITE(44757)); add(t72770, get(T4_37681, NM(126), SITE(44758))); })) / 2.0); double r_37686 = (std::fabs(({ Value t72771 = get(T4_37681, NM(126), SITE(44759)); (num(t72771) - num(get(T4_37681, NM(183), SITE(44760)))); })) / 2.0);
(void)f4673(far7_37683, (less(get(T4_37681, NM(217), SITE(44764)), Value(90.0), 0) ? get(T4_37681, NM(924), SITE(44761)) : ({ const Value t72772 = get(T4_37681, NM(249), SITE(44762)); ({ const Value t72773[] = {Value(function(w4674, "", 2, {T4_37681}, 2))}; invoke(t72772, NM(16), SITE(44763), t72773, uint32_t(1)); }); })), x_37675, X_37677, T4_37681, m3_37685, r_37686, Y_37678, F6_37679);
{ double d_37704 = ({ double t72778 = ({ double t72777 = ({ Value t72776 = get(T4_37681, NM(217), SITE(44765)); Jmod(num(t72776), G.LAMPS2_297); }); (t72777 + G.LAMPS2_297); }); Jmod(t72778, G.LAMPS2_297); });
for (; (d_37704 < far7_37683); (void)(d_37704 = ({ double t72774 = d_37704; (t72774 + G.LAMPS2_297); }))) {
{
if ((d_37704 < 3.0)) {
continue;
}
double w_37705 = 0.55; Value y02_37706 = f4671(d_37704, 5.3, Y_37678, F6_37679); Value y12_37707 = f4671((d_37704 + 1.1), 5.3, Y_37678, F6_37679);
(void)({ const Value t72780 = ({ const Value t72779[] = {get(T4_37681, NM(257), SITE(44766)), Value(0.95)}; call(G.css6_4101, undefined, t72779, uint32_t(2)); }); set(x_37675, NM(25), t72780, SITE(44767)); t72780; });
(void)({ const Value t72781 = x_37675; invoke(t72781, NM(159), SITE(44768), nullptr, uint32_t(0)); });
(void)({ const Value t72782 = x_37675; ({ const Value t72783[] = {({ const Value t72784[] = {Value((m3_37685 - w_37705)), Value(d_37704)}; call(X_37677, undefined, t72784, uint32_t(2)); }), y02_37706}; invoke(t72782, NM(166), SITE(44769), t72783, uint32_t(2)); }); });
(void)({ const Value t72785 = x_37675; ({ const Value t72786[] = {({ const Value t72787[] = {Value((m3_37685 + w_37705)), Value(d_37704)}; call(X_37677, undefined, t72787, uint32_t(2)); }), y02_37706}; invoke(t72785, NM(165), SITE(44770), t72786, uint32_t(2)); }); });
(void)({ const Value t72788 = x_37675; ({ const Value t72789[] = {({ const Value t72790[] = {Value((m3_37685 + w_37705)), Value((d_37704 + 1.1))}; call(X_37677, undefined, t72790, uint32_t(2)); }), y12_37707}; invoke(t72788, NM(165), SITE(44771), t72789, uint32_t(2)); }); });
(void)({ const Value t72791 = x_37675; ({ const Value t72792[] = {({ const Value t72793[] = {Value((m3_37685 - w_37705)), Value((d_37704 + 1.1))}; call(X_37677, undefined, t72793, uint32_t(2)); }), y12_37707}; invoke(t72791, NM(165), SITE(44772), t72792, uint32_t(2)); }); });
(void)({ const Value t72794 = x_37675; invoke(t72794, NM(164), SITE(44773), nullptr, uint32_t(0)); });
(void)({ const Value t72795 = x_37675; invoke(t72795, NM(161), SITE(44774), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// clip 136542
Value w4688(const Call& c) { (void)c;   const Value q2_37797 = c.fn->held_()[0]; const Value near13_37799 = c.fn->held_()[1]; const double s2_37798 = num(c.fn->held_()[2]); const Value far7_37800 = c.fn->held_()[3];  Value c2_37812 = c[0]; Value kind3_37813 = c[1]; 
if (!truthy(get(q2_37797, NM(371), SITE(44972)))) {
(void)({ const Value t73063 = c2_37812; ({ const Value t73064[] = {f4684(kind3_37813, near13_37799, s2_37798, far7_37800)}; invoke(t73063, NM(290), SITE(44973), t73064, uint32_t(1)); }); });
}
return undefined;
}
// edge5 137196
Value f4700(double e_37897, Value L3_37887, Value P14_37836) { 
return ({ const Value t73271 = L3_37887; ({ const Value t73272[] = {Value(function(w4701, "", 1, {P14_37836, Value(e_37897)}, 2))}; invoke(t73271, NM(16), SITE(45102), t73272, uint32_t(1)); }); });
}
// function 151235
Value w4820(const Call& c) { (void)c;   const Value id_38685 = c.fn->held_()[0];  Value c2_38691 = c[0]; 
return Value(!equal(get(c2_38691, NM(49), SITE(46136)), id_38685));
}
// open11 150960
bool f4860(Value s2_38812, Value k_38813) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_90, k_38813), NM(1644), SITE(46542))) || ({ Value t75089 = get(s2_38812, NM(64), SITE(46543)); less(t75089, Value((12.0 * num(get(element(G.KITS_90, k_38813), NM(1947), SITE(46544))))), 3); }));
}
// rest 151150
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_38619 = c.fn->held_()[6]; const Value hit2_38571 = c.fn->held_()[7]; Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_38578 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_38598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_38897 = c[0]; Value id_38898 = c[1]; 
(void)({ const Value t75332[] = {s2_38897}; call(free4_38594, undefined, t75332, uint32_t(1)); });
Value c2_38899 = ({ const Value t75333[] = {s2_38897, id_38898}; call(own8_38569->v, undefined, t75333, uint32_t(2)); }); Value x_38900 = ({ const Value t75337 = ({ Value t75335; t75335 = ({ const Value t75336 = c2_38899; if (t75336.none()) goto L75334; get(t75336, NM(449), SITE(46759)); }); L75334: t75335; }); !truthy(t75337) ? t75337 : f4857(c2_38899); });
(void)({ const Value t75338[] = {({ const Value t75345 = ({ const Value t75341 = x_38900; !truthy(t75341) ? t75341 : Value(({ Value t75340 = get(c2_38899, NM(924), SITE(46760)); less(t75340, ({ const Value t75339[] = {s2_38897}; call(stamp3_38568->v, undefined, t75339, uint32_t(1)); }), 2); })); }); !truthy(t75345) ? t75345 : Value(!truthy(({ Value t75343; t75343 = ({ const Value t75344 = get(c2_38899, NM(1914), SITE(46761)); if (t75344.none()) goto L75342; get(t75344, NM(12), SITE(46762)); }); L75342: t75343; }))); }), TX(2811)}; call(need3_38565, undefined, t75338, uint32_t(2)); });
Value l_38901 = ({ const Value t75347 = get(({ Value t75346 = G.KITS_90; element(t75346, get(get(c2_38899, NM(449), SITE(46763)), NM(135), SITE(46764))); }), NM(626), SITE(46765)); ({ const Value t75348[] = {Value(function(w4894, "", 1, {c2_38899}, 2))}; invoke(t75347, NM(52), SITE(46766), t75348, uint32_t(1)); }); }); Value p_38902 = f4903(c2_38899, round53_38589, HANDS2_38557);
(void)({ const Value t75349[] = {s2_38897, get(p_38902, NM(477), SITE(46767))}; call(cash3_38563->v, undefined, t75349, uint32_t(2)); });
(void)({ const Value t75350[] = {s2_38897, Value((-num(get(p_38902, NM(477), SITE(46768))))), TX(2931)}; call(pay2_38562->v, undefined, t75350, uint32_t(3)); });
Value t_38903 = TX(2);
for (Walk t75351(l_38901); t75351.next();) { Value x2_38905 = t75351.now();
(void)(t_38903 = ({ Value t75353 = get(x2_38905, NM(49), SITE(46769)); f4808(s2_38897, c2_38899, t75353, ({ const Value t75352[] = {s2_38897, get(get(HANDS2_38557->v, NM(1978), SITE(46770)), NM(1973), SITE(46771))}; call(hit2_38571, undefined, t75352, uint32_t(2)); }), TX(2886), FAULTS2_38558, cap4_38586, the2_38580, canHave2_38596, bodily_38616, known4_38566, stamp3_38568, sponsorOffers2_38598, OWNED2_38615); }));
}
(void)({ const Value t75356 = ({ Value t75355 = ({ const Value t75354[] = {s2_38897}; call(stamp3_38568->v, undefined, t75354, uint32_t(1)); }); add(t75355, get(p_38902, NM(1962), SITE(46772))); }); set(c2_38899, NM(924), t75356, SITE(46773)); t75356; });
(void)({ const Value t75357 = listed({TX(2886), get(c2_38899, NM(924), SITE(46774))}); set(c2_38899, NM(53), t75357, SITE(46775)); t75357; });
(void)({ const Value t75358 = glue({TX(2933), t_38903}); set(c2_38899, NM(1878), t75358, SITE(46776)); t75358; });
(void)({ const Value t75359[] = {s2_38897, TX(2886), get(({ Value t75360 = G.KITS_90; element(t75360, get(get(c2_38899, NM(449), SITE(46777)), NM(135), SITE(46778))); }), NM(6), SITE(46779)), TX(2934), ({ const Value t75363 = ({ const Value t75361 = l_38901; ({ const Value t75362[] = {Value(function(w4895, "", 1, {}, 2))}; invoke(t75361, NM(472), SITE(46780), t75362, uint32_t(1)); }); }); ({ const Value t75364[] = {Value(0.0), Value(8.0)}; invoke(t75363, NM(211), SITE(46781), t75364, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_38597->v, undefined, t75359, uint32_t(7)); });
(void)({ const Value t75365[] = {s2_38897, glue({TX(2935), ({ const Value t75366[] = {get(({ Value t75367 = G.KITS_90; element(t75367, get(get(c2_38899, NM(449), SITE(46782)), NM(135), SITE(46783))); }), NM(6), SITE(46784))}; call(carName2_38578->v, undefined, t75366, uint32_t(1)); }), TX(2936), ({ const Value t75368[] = {get(p_38902, NM(477), SITE(46785))}; call(money2_38588->v, undefined, t75368, uint32_t(1)); }), TX(2762), get(p_38902, NM(1962), SITE(46786)), TX(2937)})}; call(note2_38561->v, undefined, t75365, uint32_t(2)); });
return undefined;
}
// answer3 152434
Value f4933(Value s2_39014, Value id_39015, Value k_39016, Box* ctx_38976, Value D9_38974, Box* n3_38975) { Globals& G = *now_; 
Value c2_39017 = element(G.SCENES_4579, id_39015); Value x_39018 = f4949(s2_39014, n3_38975, D9_38974); bool was_39019 = !!truthy(get(get(s2_39014, NM(1983), SITE(46995)), NM(48), SITE(46996)));
if ((equal(id_39015, TX(2972)) || equal(id_39015, TX(2977)))) {
(void)({ Value t75587 = get(x_39018, NM(181), SITE(46997)); ({ const double t75586 = (equal(id_39015, TX(2972)) ? 1.0 : 0.0); set(t75587, NM(269), Value(t75586), SITE(46998)); t75586; }); });
}
(void)({ const Value t75588 = k_39016; put(get(x_39018, NM(217), SITE(46999)), id_39015, t75588); t75588; });
(void)({ Value t75590; t75590 = ({ const Value t75591 = c2_39017; const Value t75592 = get(t75591, NM(1976), SITE(47000)); if (t75592.none()) goto L75589; ({ const Value t75593[] = {x_39018, k_39016, D9_38974}; call(t75592, t75591, t75593, uint32_t(3)); }); }); L75589: t75590; });
(void)({ const Value t75594 = D9_38974; ({ const Value t75595[] = {s2_39014, ({ const Value t75596 = c2_39017; ({ const Value t75597[] = {x_39018, k_39016, Value(was_39019)}; invoke(t75596, NM(1912), SITE(47001), t75597, uint32_t(3)); }); })}; invoke(t75594, NM(476), SITE(47002), t75595, uint32_t(2)); }); });
(void)({ const Value t75598 = TX(2); set(get(s2_39014, NM(1983), SITE(47003)), NM(1946), t75598, SITE(47004)); t75598; });
return undefined;
}
Value w4933(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4933(c[0], c[1], c[2], ctx_38976, D9_38974, n3_38975)); }
// short 152547
Value w4963(const Call& c) { (void)c;     Value s2_39110 = c[0]; 
return Value(!truthy(({ Value t75801; t75801 = ({ const Value t75802 = get(s2_39110, NM(1983), SITE(47218)); if (t75802.none()) goto L75800; get(t75802, NM(48), SITE(47219)); }); L75800: t75801; })));
}
// level 152547
Value w4965(const Call& c) { (void)c;   Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1];  Value s2_39113 = c[0]; 
return Value((!!truthy(({ Value t75809; t75809 = get(({ const Value t75810 = get(s2_39113, NM(1983), SITE(47223)); if (t75810.none()) goto L75808; get(t75810, NM(181), SITE(47224)); }), NM(422), SITE(47225)); L75808: t75809; })) || (f4948(s2_39113, D9_38974) > 8.0)));
}
// rnd4 152568
double f4967(Value s2_39116) { 
(void)({ const double t75812 = double(i32(num(add(get(s2_39116, NM(126), SITE(47226)), Value(1831565813.0)))) | i32(0.0)); set(s2_39116, NM(126), Value(t75812), SITE(47227)); t75812; });
double t_39117 = ({ double t75814 = ({ Value t75813 = get(s2_39116, NM(126), SITE(47228)); double(i32(num(t75813)) ^ i32(double(u32(num(get(s2_39116, NM(126), SITE(47229)))) >> (u32(15.0) & 31)))); }); Jimul(t75814, double(i32(1.0) | i32(num(get(s2_39116, NM(126), SITE(47230)))))); });
(void)(t_39117 = ({ double t75818 = ({ double t75817 = t_39117; (t75817 + ({ double t75816 = ({ double t75815 = t_39117; double(i32(t75815) ^ i32(double(u32(t_39117) >> (u32(7.0) & 31)))); }); Jimul(t75816, double(i32(61.0) | i32(t_39117))); })); }); double(i32(t75818) ^ i32(t_39117)); }));
return (double(u32(({ double t75819 = t_39117; double(i32(t75819) ^ i32(double(u32(t_39117) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 153179
Value w5021(const Call& c) { (void)c;   const Value trip3_39295 = c.fn->held_()[0];  Value x_39326 = c[0]; 
return Value(({ Value t76605 = get(x_39326, NM(49), SITE(47885)); equal(t76605, Value(num(get(trip3_39295, NM(1914), SITE(47886))))); }));
}
// function 154764
Value w5113(const Call& c) { (void)c;   const Value car3_39630 = c.fn->held_()[0];  Value q2_39635 = c[0]; 
return Value(({ Value t77626 = get(q2_39635, NM(49), SITE(48849)); equal(t77626, get(car3_39630, NM(49), SITE(48850))); }));
}
// function 155184
Value w5136(const Call& c) { (void)c;     Value x_39764 = c[0]; 
return Value(!looseEqual(get(x_39764, NM(2051), SITE(49688)), null));
}
// function 155511
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0]; const Value q2_39895 = c.fn->held_()[1];  Value r_39907 = c[0]; 
return ({ const Value t78985[] = {s2_39873, q2_39895, made(SHAPE(498), {r_39907})}; call(G.isThere_4818, undefined, t78985, uint32_t(3)); });
}
// giveCoupe 155800
Value f5217(Value s2_39961) { Globals& G = *now_; 
if (truthy(({ const bool t79107 = !truthy(element(G.CARS4_4610, 59.0)); t79107 ? Value(t79107) : get(get(s2_39961, NM(1983), SITE(50395)), NM(2165), SITE(50396)); }))) {
return undefined;
}
(void)({ const double t79108 = 1.0; set(get(s2_39961, NM(1983), SITE(50397)), NM(2165), Value(t79108), SITE(50398)); t79108; });
Value c2_39962 = f4981(s2_39961, Value(59.0), Value(0.0));
(void)({ const Value t79109 = global(NM(50), SITE(50399)); ({ const Value t79110[] = {c2_39962, made(SHAPE(821), {TX(2453), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(753), {TX(3027), Value(88.0)})})}; invoke(t79109, NM(427), SITE(50400), t79110, uint32_t(2)); }); });
(void)({ const Value t79111 = get(s2_39961, NM(1391), SITE(50401)); ({ const Value t79112[] = {c2_39962}; invoke(t79111, NM(2), SITE(50402), t79112, uint32_t(1)); }); });
return undefined;
}
Value w5217(const Call& c) { (void)c;  return Value(f5217(c[0])); }
// still6 156477
Value f5242(Value x_40120, Value V3_40121, Value P14_40122, Value s2_40123) { Globals& G = *now_; 
const Value t79468 = V3_40121; needObject(t79468); Value k_40124 = get(t79468, NM(135), SITE(50600)); Value X_40125 = get(t79468, NM(83), SITE(50601)); Value g_40126 = get(t79468, NM(8), SITE(50602)); Value w_40127 = get(t79468, NM(4), SITE(50603)); Value h4_40128 = get(t79468, NM(182), SITE(50604)); Value B12_40129 = get(V3_40121, NM(88), SITE(50605)); Value p_40130 = ({ const Value t79469[] = {x_40120, k_40124}; construct(G.Pen2_1493, t79469, uint32_t(2)); }); Value R3_40131 = ({ const Value t79470[] = {Value(11.0)}; call(G.rng2_4892, undefined, t79470, uint32_t(1)); }); double top2_40132 = ({ double t79471 = (num(g_40126) - (0.42 * num(k_40124))); (t79471 - (G.HIGH5_4890 * num(k_40124))); }); double y02_40133 = Jmax(0.0, top2_40132);
Value G16_40134 = undefined;
(void)({ const Value t79472 = TX(3804); set(x_40120, NM(25), t79472, SITE(50606)); t79472; });
(void)({ const Value t79473 = x_40120; ({ const Value t79474[] = {Value(0.0), Value(0.0), w_40127, B12_40129}; invoke(t79473, NM(44), SITE(50607), t79474, uint32_t(4)); }); });
double bh_40135 = (0.075 * num(k_40124)); double bw_40136 = (0.25 * num(k_40124)); double rows3_40137 = std::ceil(((num(B12_40129) - y02_40133) / bh_40135));
{ double r_40140 = 0.0;
for (; (r_40140 < rows3_40137); (r_40140 = (r_40140 + 1.0))) {
{ double q2_40141 = (-1.0);
for (; ({ double t79477 = (q2_40141 * bw_40136); less(Value(t79477), add(w_40127, Value(bw_40136)), 0); }); (q2_40141 = (q2_40141 + 1.0))) {
{
double a2_40142 = ({ double t79478 = (q2_40141 * bw_40136); (t79478 + (truthy(double(i32(r_40140) & i32(1.0))) ? (bw_40136 / 2.0) : 0.0)); }); double b_40143 = (num(B12_40129) - ((r_40140 + 1.0) * bh_40135)); Value u_40144 = call(R3_40131, undefined, nullptr, uint32_t(0)); bool low9_40145 = ((r_40140 * 0.075) < 1.24);
(void)({ const Value t79479 = (low9_40145 ? glue({TX(2404), Value(double(i32((52.0 + (num(u_40144) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40144) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_40144) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((104.0 + (num(u_40144) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40144) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_40144) * 16.0))) | i32(0.0))), TX(21)})); set(x_40120, NM(25), t79479, SITE(50608)); t79479; });
(void)({ const Value t79480 = x_40120; ({ const Value t79481[] = {Value((a2_40142 + 0.5)), Value((b_40143 + 0.5)), Value((bw_40136 - 1.0)), Value((bh_40135 - 1.0))}; invoke(t79480, NM(44), SITE(50609), t79481, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t79482 = TX(3805); set(x_40120, NM(25), t79482, SITE(50610)); t79482; });
(void)({ const Value t79483 = x_40120; ({ const Value t79484[] = {Value(0.0), Value((num(B12_40129) - (1.24 * num(k_40124)))), w_40127, Value(Jmax(1.0, (0.012 * num(k_40124))))}; invoke(t79483, NM(44), SITE(50611), t79484, uint32_t(4)); }); });
(void)(G16_40134 = ({ const Value t79485 = x_40120; ({ const Value t79486[] = {Value(0.0), Value(y02_40133), Value(0.0), B12_40129}; invoke(t79485, NM(265), SITE(50612), t79486, uint32_t(4)); }); }));
(void)({ const Value t79487 = G16_40134; ({ const Value t79488[] = {Value(0.0), TX(3806)}; invoke(t79487, NM(43), SITE(50613), t79488, uint32_t(2)); }); });
(void)({ const Value t79489 = G16_40134; ({ const Value t79490[] = {Value(0.35), TX(3807)}; invoke(t79489, NM(43), SITE(50614), t79490, uint32_t(2)); }); });
(void)({ const Value t79491 = G16_40134; ({ const Value t79492[] = {Value(0.8), TX(3808)}; invoke(t79491, NM(43), SITE(50615), t79492, uint32_t(2)); }); });
(void)({ const Value t79493 = G16_40134; ({ const Value t79494[] = {Value(1.0), TX(3809)}; invoke(t79493, NM(43), SITE(50616), t79494, uint32_t(2)); }); });
(void)({ const Value t79495 = G16_40134; set(x_40120, NM(25), t79495, SITE(50617)); t79495; });
(void)({ const Value t79496 = x_40120; ({ const Value t79497[] = {Value(0.0), Value(y02_40133), w_40127, Value((num(B12_40129) - y02_40133))}; invoke(t79496, NM(44), SITE(50618), t79497, uint32_t(4)); }); });
{ double n3_40146 = 0.0;
for (; (n3_40146 < 7.0); (n3_40146 = (n3_40146 + 1.0))) {
{
double a2_40147 = (num(call(R3_40131, undefined, nullptr, uint32_t(0))) * num(w_40127)); double z_40148 = ((0.04 + (num(call(R3_40131, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_40124));
(void)(G16_40134 = ({ const Value t79499 = x_40120; ({ const Value t79500[] = {Value(0.0), Value(y02_40133), Value(0.0), Value((y02_40133 + (num(add(Value(1.0), call(R3_40131, undefined, nullptr, uint32_t(0)))) * num(k_40124))))}; invoke(t79499, NM(265), SITE(50619), t79500, uint32_t(4)); }); }));
(void)({ const Value t79501 = G16_40134; ({ const Value t79502[] = {Value(0.0), TX(3810)}; invoke(t79501, NM(43), SITE(50620), t79502, uint32_t(2)); }); });
(void)({ const Value t79503 = G16_40134; ({ const Value t79504[] = {Value(1.0), TX(3811)}; invoke(t79503, NM(43), SITE(50621), t79504, uint32_t(2)); }); });
(void)({ const Value t79505 = G16_40134; set(x_40120, NM(25), t79505, SITE(50622)); t79505; });
(void)({ const Value t79506 = x_40120; ({ const Value t79507[] = {Value(a2_40147), Value(y02_40133), Value(z_40148), Value((2.2 * num(k_40124)))}; invoke(t79506, NM(44), SITE(50623), t79507, uint32_t(4)); }); });
}
} }
if ((top2_40132 > 0.0)) {
{
(void)({ const Value t79508 = TX(3812); set(x_40120, NM(25), t79508, SITE(50624)); t79508; });
(void)({ const Value t79509 = x_40120; ({ const Value t79510[] = {Value(0.0), Value(0.0), w_40127, Value(top2_40132)}; invoke(t79509, NM(44), SITE(50625), t79510, uint32_t(4)); }); });
(void)({ const Value t79511 = p_40130; ({ const Value t79512[] = {Value(0.0), Value(top2_40132), Value(function(w5243, "", 1, {w_40127, k_40124, Value(top2_40132), X_40125, P14_40122}, 2))}; invoke(t79511, NM(53), SITE(50626), t79512, uint32_t(3)); }); });
if ((top2_40132 > (0.5 * num(k_40124)))) {
{
(void)({ const Value t79513 = p_40130; ({ const Value t79514[] = {({ const Value t79515[] = {Value((num(get(P14_40122, NM(128), SITE(50627))) - 1.7))}; call(X_40125, undefined, t79515, uint32_t(1)); }), Value((top2_40132 - (0.1 * num(k_40124)))), Value(function(w5244, "", 1, {}, 2))}; invoke(t79513, NM(53), SITE(50628), t79514, uint32_t(3)); }); });
(void)({ const Value t79516 = p_40130; ({ const Value t79517[] = {({ const Value t79518[] = {add(get(P14_40122, NM(128), SITE(50629)), Value(0.7))}; call(X_40125, undefined, t79518, uint32_t(1)); }), Value((top2_40132 - (0.1 * num(k_40124)))), Value(function(w5245, "", 1, {}, 2))}; invoke(t79516, NM(53), SITE(50630), t79517, uint32_t(3)); }); });
}
}
}
}
(void)(G16_40134 = ({ const Value t79519 = x_40120; ({ const Value t79520[] = {Value(0.0), B12_40129, Value(0.0), g_40126}; invoke(t79519, NM(265), SITE(50631), t79520, uint32_t(4)); }); }));
(void)({ const Value t79521 = G16_40134; ({ const Value t79522[] = {Value(0.0), TX(3813)}; invoke(t79521, NM(43), SITE(50632), t79522, uint32_t(2)); }); });
(void)({ const Value t79523 = G16_40134; ({ const Value t79524[] = {Value(1.0), TX(3814)}; invoke(t79523, NM(43), SITE(50633), t79524, uint32_t(2)); }); });
(void)({ const Value t79525 = G16_40134; set(x_40120, NM(25), t79525, SITE(50634)); t79525; });
(void)({ const Value t79526 = x_40120; ({ const Value t79527[] = {Value(0.0), B12_40129, w_40127, Value((num(g_40126) - num(B12_40129)))}; invoke(t79526, NM(44), SITE(50635), t79527, uint32_t(4)); }); });
for (Walk t79528(listed({listed({add(get(P14_40122, NM(128), SITE(50636)), Value(0.7)), Value(0.34)}), listed({add(get(P14_40122, NM(183), SITE(50637)), Value(0.3)), Value(0.2)}), listed({add(get(P14_40122, NM(126), SITE(50638)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_40122, NM(128), SITE(50639))) - 1.3)), Value(0.18)})})); t79528.next();) { const Value t79529 = listOf(t79528.now()); Value a2_40156 = element(t79529, 0.0); Value r_40157 = element(t79529, 1.0);
{
(void)({ const Value t79530 = TX(3815); set(x_40120, NM(25), t79530, SITE(50640)); t79530; });
(void)({ const Value t79531 = x_40120; invoke(t79531, NM(159), SITE(50641), nullptr, uint32_t(0)); });
(void)({ const Value t79532 = x_40120; ({ const Value t79533[] = {({ const Value t79534[] = {a2_40156}; call(X_40125, undefined, t79534, uint32_t(1)); }), Value((num(g_40126) - (0.17 * num(k_40124)))), Value((num(r_40157) * num(k_40124))), Value((0.055 * num(k_40124))), Value(0.0), Value(0.0), G.TAU68_4884}; invoke(t79532, NM(160), SITE(50642), t79533, uint32_t(7)); }); });
(void)({ const Value t79535 = x_40120; ({ const Value t79536[] = {({ Value t79538 = ({ const Value t79537[] = {a2_40156}; call(X_40125, undefined, t79537, uint32_t(1)); }); add(t79538, Value(((num(r_40157) * 0.7) * num(k_40124)))); }), Value((num(g_40126) - (0.13 * num(k_40124)))), Value(((num(r_40157) * 0.5) * num(k_40124))), Value((0.035 * num(k_40124))), Value(0.0), Value(0.0), G.TAU68_4884}; invoke(t79535, NM(160), SITE(50643), t79536, uint32_t(7)); }); });
(void)({ const Value t79539 = x_40120; invoke(t79539, NM(161), SITE(50644), nullptr, uint32_t(0)); });
(void)({ const Value t79540 = TX(3816); set(x_40120, NM(158), t79540, SITE(50645)); t79540; });
(void)({ const double t79541 = 1.0; set(x_40120, NM(162), Value(t79541), SITE(50646)); t79541; });
(void)({ const Value t79542 = x_40120; invoke(t79542, NM(159), SITE(50647), nullptr, uint32_t(0)); });
(void)({ const Value t79543 = x_40120; ({ const Value t79544[] = {Value(({ Value t79546 = ({ const Value t79545[] = {a2_40156}; call(X_40125, undefined, t79545, uint32_t(1)); }); (num(t79546) - ((num(r_40157) * 0.15) * num(k_40124))); })), Value((num(g_40126) - (0.175 * num(k_40124)))), Value(((num(r_40157) * 0.6) * num(k_40124))), Value((0.03 * num(k_40124))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t79543, NM(160), SITE(50648), t79544, uint32_t(7)); }); });
(void)({ const Value t79547 = x_40120; invoke(t79547, NM(163), SITE(50649), nullptr, uint32_t(0)); });
}
}
(void)f5284(x_40120, V3_40121, P14_40122, s2_40123, p_40130, R3_40131);

(void)f5247(TX(3786), Value(function(w5248, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3785), Value(function(w5249, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3787), Value(function(w5250, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3788), Value(function(w5254, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3792), Value(function(w5255, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(150), Value(function(w5258, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3789), Value(function(w5259, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3790), Value(function(w5260, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3795), Value(function(w5261, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
if (!equal(get(s2_40123, NM(2169), SITE(50650)), TX(3817))) {
(void)f5247(TX(3794), Value(function(w5262, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
}
(void)f5247(TX(3800), Value(function(w5263, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3802), Value(function(w5264, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(687), Value(function(w5266, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(1814), Value(function(w5267, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3781), G.vice_1523, undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3782), Value(function(w5268, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3784), Value(function(w5269, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(809), Value(function(w5270, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(2151), Value(function(w5271, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3801), Value(function(w5273, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3803), Value(function(w5275, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3799), Value(function(w5276, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
(void)f5247(TX(3783), Value(function(w5278, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
if (truthy(({ Value t79549; t79549 = ({ const Value t79550 = get(s2_40123, NM(2170), SITE(50651)); if (t79550.none()) goto L79548; get(t79550, NM(1122), SITE(50652)); }); L79548: t79549; }))) {
(void)f5247(TX(3783), Value(function(w5280, "", 1, {}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
}
(void)f5247(TX(3798), Value(function(w5282, "", 1, {s2_40123}, 2)), undefined, p_40130, X_40125, B12_40129, k_40124, P14_40122);
return undefined;
}
Value w5242(const Call& c) { (void)c;  return Value(f5242(c[0], c[1], c[2], c[3])); }
// function 156579
Value w5263(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40184 = c[0]; 
return ({ const Value t79613[] = {p2_40184}; call(G.extinguisher_1536, undefined, t79613, uint32_t(1)); });
}
// function 157176
Value w5318(const Call& c) { (void)c;   const Value u_40349 = c.fn->held_()[0];  Value p2_40351 = c[0]; 
(void)({ const Value t79988 = p2_40351; ({ const Value t79989[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t79990 = p2_40351; ({ const Value t79991[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1636)}), listed({Value(1.0), TX(1632)})}; invoke(t79990, NM(236), SITE(50957), t79991, uint32_t(6)); }); })}; invoke(t79988, NM(126), SITE(50958), t79989, uint32_t(5)); }); });
{ double n3_40352 = 0.0;
for (; (n3_40352 < 6.0); (n3_40352 = (n3_40352 + 1.0))) {
{
(void)({ const Value t79993 = p2_40351; ({ const Value t79994[] = {Value(((-0.27) + (n3_40352 * 0.105))), Value(0.1), Value(0.016), TX(1636), Value(0.0)}; invoke(t79993, NM(112), SITE(50959), t79994, uint32_t(5)); }); });
if (less(u_40349, Value(0.3), 0)) {
(void)({ const Value t79995 = p2_40351; ({ const Value t79996[] = {Value(((-0.31) + (n3_40352 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3779), Value(0.0)}; invoke(t79995, NM(126), SITE(50960), t79996, uint32_t(6)); }); });
}
}
} }
if (less(u_40349, Value(0.15), 1)) {
(void)({ const Value t79997 = p2_40351; ({ const Value t79998[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1629)}; invoke(t79997, NM(221), SITE(50961), t79998, uint32_t(2)); }); });
}
if (less(u_40349, Value(0.3), 1)) {
(void)({ const Value t79999 = p2_40351; ({ const Value t80000[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1661)}; invoke(t79999, NM(126), SITE(50962), t80000, uint32_t(5)); }); });
}
if (less(u_40349, Value(0.45), 1)) {
{ double n3_40353 = 0.0;
for (; (n3_40353 < 6.0); (n3_40353 = (n3_40353 + 1.0))) {
(void)({ const Value t80002 = p2_40351; ({ const Value t80003[] = {glue({TX(1643), Value(((-0.28) + (n3_40353 * 0.105))), TX(3915), Value(((-0.27) + (n3_40353 * 0.105))), TX(1647), Value(((-0.2) + (n3_40353 * 0.08))), TX(3916)}), Value(0.0), TX(3917), Value(0.03)}; invoke(t80002, NM(217), SITE(50963), t80003, uint32_t(4)); }); });
} }
}
if (less(u_40349, Value(0.6), 1)) {
(void)({ const Value t80004 = p2_40351; ({ const Value t80005[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3909), Value(1.0), Value(0.025)}; invoke(t80004, NM(126), SITE(50964), t80005, uint32_t(7)); }); });
}
if (less(u_40349, Value(0.72), 1)) {
{ double n3_40354 = 0.0;
for (; (n3_40354 < 6.0); (n3_40354 = (n3_40354 + 1.0))) {
(void)({ const Value t80007 = p2_40351; ({ const Value t80008[] = {Value(((-0.27) + (n3_40354 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3779), Value(0.0)}; invoke(t80007, NM(126), SITE(50965), t80008, uint32_t(6)); }); });
} }
}
if (less(u_40349, Value(0.85), 1)) {
{
(void)({ const Value t80009 = p2_40351; ({ const Value t80010[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1636)}; invoke(t80009, NM(112), SITE(50966), t80010, uint32_t(4)); }); });
(void)({ const Value t80011 = p2_40351; ({ const Value t80012[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1636)}; invoke(t80011, NM(112), SITE(50967), t80012, uint32_t(4)); }); });
(void)({ const Value t80013 = p2_40351; ({ const Value t80014[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1637), Value(0.014)}; invoke(t80013, NM(183), SITE(50968), t80014, uint32_t(3)); }); });
}
}
return undefined;
}
// oil2 157503
Value f5335(Value c2_40426, Value ACTS3_40427) { Globals& G = *now_; 
Value a2_40428 = ({ const Value t80124 = ACTS3_40427; ({ const Value t80125[] = {({ Obj* t80126 = object(2); copyInto(t80126, c2_40426); t80126->put(NM(909), TX(2880)); Value{t80126}; })}; invoke(t80124, NM(2194), SITE(51038), t80125, uint32_t(1)); }); }); const Value t80127 = c2_40426; needObject(t80127); Value G16_40429 = get(t80127, NM(425), SITE(51039)); Value up6_40430 = ({ const Value t80128[] = {G16_40429}; call(G.heightFor_4935, undefined, t80128, uint32_t(1)); }); double cut3_40431 = 2.5; Value ex_40432 = ({ const Value t80129[] = {get(G16_40429, NM(1915), SITE(51040)), Value((num(get(G16_40429, NM(128), SITE(51041))) - 1.3)), add(get(G16_40429, NM(128), SITE(51042)), Value(1.3))}; call(G.clamp34_4928, undefined, t80129, uint32_t(3)); }); double d_40433 = (less(ex_40432, get(G16_40429, NM(128), SITE(51043)), 1) ? (-1.0) : 1.0); Value x_40434 = add(ex_40432, Value((d_40433 * 1.06))); Value y02_40435 = add(up6_40430, Value(Jmax(0.1, (num(get(G16_40429, NM(528), SITE(51044))) - 0.04))));
return ({ Obj* t80130 = object(4); copyInto(t80130, a2_40428); t80130->put(NM(322), Value(function(w5336, "view", 1, {Value(cut3_40431), ex_40432, Value(d_40433), a2_40428}, 2))); t80130->put(NM(246), ({ const Value t80131 = get(a2_40428, NM(246), SITE(51045)); ({ const Value t80132[] = {Value(function(w5337, "", 1, {c2_40426}, 2))}; invoke(t80131, NM(16), SITE(51046), t80132, uint32_t(1)); }); })); t80130->put(NM(53), Value(function(w5338, "at", 1, {Value(cut3_40431), a2_40428, c2_40426, x_40434, Value(d_40433), ex_40432, y02_40435, up6_40430}, 0))); Value{t80130}; });
}
// function 157937
Value w5381(const Call& c) { (void)c;     Value p3_40605 = c[0]; 
(void)({ const Value t80523 = p3_40605; ({ const Value t80524[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3993)}; invoke(t80523, NM(126), SITE(51247), t80524, uint32_t(5)); }); });
(void)({ const Value t80525 = p3_40605; ({ const Value t80526[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4025), Value(0.0)}; invoke(t80525, NM(126), SITE(51248), t80526, uint32_t(6)); }); });
Value c2_40606 = TX(4026);
(void)({ const Value t80527 = p3_40605; ({ const Value t80528[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4027), Value(0.0)}; invoke(t80527, NM(126), SITE(51249), t80528, uint32_t(6)); }); });
(void)({ const Value t80529 = p3_40605; ({ const Value t80530[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_40606, Value(0.014)}; invoke(t80529, NM(183), SITE(51250), t80530, uint32_t(3)); }); });
(void)({ const Value t80531 = p3_40605; ({ const Value t80532[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_40606, Value(0.012)}; invoke(t80531, NM(183), SITE(51251), t80532, uint32_t(3)); }); });
for (Walk t80533(listed({Value((-0.09)), Value(0.09)})); t80533.next();) { Value a2_40607 = t80533.now();
(void)({ const Value t80534 = p3_40605; ({ const Value t80535[] = {listed({listed({a2_40607, Value((-0.11))}), listed({a2_40607, Value((-0.17))})}), c2_40606, Value(0.006)}; invoke(t80534, NM(183), SITE(51252), t80535, uint32_t(3)); }); });
}
(void)({ const Value t80536 = p3_40605; ({ const Value t80537[] = {TX(4028), c2_40606, Value(0.0)}; invoke(t80536, NM(217), SITE(51253), t80537, uint32_t(3)); }); });
(void)({ const Value t80538 = p3_40605; ({ const Value t80539[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_40606, Value(0.008)}; invoke(t80538, NM(112), SITE(51254), t80539, uint32_t(6)); }); });
(void)({ const Value t80540 = p3_40605; ({ const Value t80541[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_40606, Value(0.0)}; invoke(t80540, NM(112), SITE(51255), t80541, uint32_t(5)); }); });
(void)({ const Value t80542 = p3_40605; ({ const Value t80543[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4029), Value(0.02)}; invoke(t80542, NM(183), SITE(51256), t80543, uint32_t(3)); }); });
(void)({ const Value t80544 = p3_40605; ({ const Value t80545[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4029), Value(0.0)}; invoke(t80544, NM(112), SITE(51257), t80545, uint32_t(5)); }); });
return undefined;
}
// function 158101
Value w5398(const Call& c) { (void)c;   const Value d_40635 = c.fn->held_()[0];  Value q2_40644 = c[0]; 
return Value((num(q2_40644) * (0.2 + (0.8 * num(d_40635)))));
}
// function 158841
Value w5459(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value R3_40807 = c.fn->held_()[1];  Value p2_40882 = c[0]; 
(void)({ const Value t81262 = p2_40882; ({ const Value t81263[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t81262, NM(315), SITE(51647), t81263, uint32_t(3)); }); });
for (Walk t81264(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t81264.next();) { const Value t81265 = listOf(t81264.now()); Value a2_40883 = element(t81265, 0.0); Value b_40884 = element(t81265, 1.0);
{
(void)({ const Value t81266 = p2_40882; ({ const Value t81267[] = {a2_40883, b_40884, Value(0.56), Value(0.44), ({ const Value t81268[] = {TX(4125)}; call(dim12_40810, undefined, t81268, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81266, NM(126), SITE(51648), t81267, uint32_t(7)); }); });
{ double n3_40885 = 0.0;
for (; (n3_40885 < 16.0); (n3_40885 = (n3_40885 + 1.0))) {
{
Value u_40886 = ({ Value t81270 = add(a2_40883, Value(0.04)); add(t81270, Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_40887 = ({ Value t81271 = add(b_40884, Value(0.04)); add(t81271, Value((num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t81272 = p2_40882; ({ const Value t81273[] = {listed({listed({u_40886, v_40887}), listed({add(u_40886, Value(0.08)), add(v_40887, Value((0.02 * (num(call(R3_40807, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t81274[] = {TX(4126)}; call(dim12_40810, undefined, t81274, uint32_t(1)); }), Value(0.006)}; invoke(t81272, NM(183), SITE(51649), t81273, uint32_t(3)); }); });
}
} }
for (Walk t81275(listed({Value(0.17), Value(0.39)})); t81275.next();) { Value e_40888 = t81275.now();
(void)({ const Value t81276 = p2_40882; ({ const Value t81277[] = {listed({listed({add(a2_40883, e_40888), b_40884}), listed({add(a2_40883, e_40888), add(b_40884, Value(0.44))})}), ({ const Value t81278[] = {TX(4068)}; call(dim12_40810, undefined, t81278, uint32_t(1)); }), Value(0.009)}; invoke(t81276, NM(183), SITE(51650), t81277, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159585
Value w5505(const Call& c) { (void)c;     Value p2_41026 = c[0]; 
return ({ const Value t81850 = listed({listed({TX(4253), TX(1697)}), listed({TX(4254), TX(3838)}), listed({TX(4255), TX(1625)})}); ({ const Value t81851[] = {Value(function(w5506, "", 2, {p2_41026}, 2))}; invoke(t81850, NM(21), SITE(51936), t81851, uint32_t(1)); }); });
}
// at 161072
Value w5671(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_41490 = num(c.fn->held_()[0]); const Value d_41494 = c.fn->held_()[1]; const Value P14_41488 = c.fn->held_()[2]; const Value G16_41489 = c.fn->held_()[3];  Value t_41498 = c[0]; 
Value dx_41499 = f5669(t_41498, hit2_41490); double push_41500 = ({ Value t82944 = ({ const Value t82942[] = {t_41498, Value(hit2_41490), Value((hit2_41490 + 0.3))}; call(G.S19_5083, undefined, t82942, uint32_t(3)); }); (num(t82944) * (1.0 - (0.25 * num(({ const Value t82943[] = {t_41498, Value((hit2_41490 + 0.3)), Value((hit2_41490 + 0.8))}; call(G.S19_5083, undefined, t82943, uint32_t(3)); }))))); }); Value M7_41501 = ({ const Value t82947 = listed({({ const Value t82945 = d_41494; ({ const Value t82946[] = {t_41498}; invoke(t82945, NM(53), SITE(52573), t82946, uint32_t(1)); }); })}); ({ const Value t82948[] = {global(NM(501), SITE(52574))}; invoke(t82947, NM(52), SITE(52575), t82948, uint32_t(1)); }); });
if (truthy(element(M7_41501, 0.0))) {
{
if ((({ Value t82949 = get(element(M7_41501, 0.0), NM(111), SITE(52576)); equal(t82949, ({ 0.0; undefined; })); }) && less(t_41498, Value(8.0), 0))) {
(void)({ const Value t82950 = TX(945); set(element(M7_41501, 0.0), NM(57), t82950, SITE(52577)); t82950; });
(void)({ const Value t82951 = TX(4418); set(element(M7_41501, 0.0), NM(149), t82951, SITE(52578)); t82951; });
}
}
}
Value a2_41502 = ({ Value t82952 = listed({listed({Value(0.0), add(get(P14_41488, NM(300), SITE(52579)), Value(0.5)), TX(61)}), listed({Value(4.4), add(get(P14_41488, NM(300), SITE(52580)), Value(0.5)), TX(61)}), listed({Value(6.6), add(get(P14_41488, NM(128), SITE(52581)), Value(0.9)), TX(788)}), listed({Value(9.0), add(get(P14_41488, NM(128), SITE(52582)), Value(0.9)), TX(789)}), listed({Value(10.4), add(get(P14_41488, NM(128), SITE(52583)), Value(0.4)), TX(788)})}); f5320(t_41498, TX(2621), t82952, made(SHAPE(183), {Value((-1.0))})); }); Value b_41503 = ({ Value t82953 = listed({listed({Value(0.0), add(get(P14_41488, NM(300), SITE(52584)), Value(1.2)), TX(61)}), listed({Value(5.0), add(get(P14_41488, NM(300), SITE(52585)), Value(1.2)), TX(61)}), listed({Value(7.4), add(get(P14_41488, NM(128), SITE(52586)), Value(2.0)), TX(1115)}), listed({Value(10.0), add(get(P14_41488, NM(128), SITE(52587)), Value(2.0)), TX(789)})}); f5320(t_41498, TX(4419), t82953, made(SHAPE(183), {Value((-1.0))})); }); Value r_41504 = ({ Value t82954 = listed({listed({Value(0.0), Value((num(get(P14_41488, NM(12), SITE(52588))) - 0.6)), TX(61)}), listed({Value(6.2), Value((num(get(P14_41488, NM(12), SITE(52589))) - 0.6)), TX(61)}), listed({Value(7.4), add(get(P14_41488, NM(183), SITE(52590)), Value(0.35)), TX(762)}), listed({Value(8.9), add(get(P14_41488, NM(183), SITE(52591)), Value(0.35)), TX(788)}), listed({Value(9.8), add(get(P14_41488, NM(183), SITE(52592)), Value(0.35)), TX(988)}), listed({Value(10.6), add(get(P14_41488, NM(183), SITE(52593)), Value(0.35)), TX(762)})}); f5320(t_41498, TX(2776), t82954, made(SHAPE(183), {Value(1.0)})); });
if (less(t_41498, Value(10.2), 1)) {
(void)({ const double t82955 = 1.0; set(r_41504, NM(667), Value(t82955), SITE(52594)); t82955; });
}
if ((({ Value t82956 = get(r_41504, NM(111), SITE(52595)); equal(t82956, ({ 0.0; undefined; })); }) || less(t_41498, Value(6.3), 1))) {
(void)({ const Value t82957 = TX(2776); set(r_41504, NM(91), t82957, SITE(52596)); t82957; });
}
return made(SHAPE(923), {made(SHAPE(924), {dx_41499, Value((num(dx_41499) / 0.33)), Value((num(dx_41499) / 0.33)), Value(0.0), Value(false)}), ({ const Value t82959 = ({ Arr* t82958 = array(4); spread(t82958, M7_41501); t82958->push(a2_41502); t82958->push(b_41503); t82958->push(r_41504); Value{t82958}; }); ({ const Value t82960[] = {Value(function(w5672, "", 1, {P14_41488}, 2))}; invoke(t82959, NM(52), SITE(52597), t82960, uint32_t(1)); }); }), listed({Value(function(w5673, "", 1, {P14_41488, Value(push_41500)}, 2))}), listed({Value(function(w5674, "", 1, {P14_41488, Value(push_41500), t_41498}, 2))}), Value(function(w5677, "fx", 2, {Value(hit2_41490), t_41498, G16_41489, P14_41488}, 2))});
}
// brakes 161531
Value f5771(Value c2_41877) { Globals& G = *now_; 
if (truthy(get(get(c2_41877, NM(425), SITE(53055)), NM(1133), SITE(53056)))) {
return f5768(c2_41877);
}
const Value t83670 = c2_41877; needObject(t83670); Value G16_41878 = get(t83670, NM(425), SITE(53057)); Value n3_41879 = get(G16_41878, NM(539), SITE(53058)); Value w_41880 = get(G16_41878, NM(359), SITE(53059)); Value up6_41881 = ({ const Value t83671 = get(c2_41877, NM(635), SITE(53060)); !t83671.none() ? t83671 : Value((equal(get(c2_41877, NM(909), SITE(53061)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41882 = get(w_41880, NM(7), SITE(53062)); Value hy2_41883 = add(up6_41881, get(w_41880, NM(126), SITE(53063))); double R3_41884 = (num(get(w_41880, NM(206), SITE(53064))) * 0.72); Value mx_41885 = add(add(hx7_41882, get(w_41880, NM(126), SITE(53065))), Value(0.24)); Value pose3_41886 = (equal(get(c2_41877, NM(909), SITE(53066)), TX(2886)) ? TX(180) : TX(4497)); double fl_41887 = ((num(hx7_41882) - num(get(w_41880, NM(126), SITE(53067)))) - 0.5);
return made(SHAPE(848), {TX(4085), listed({Value((num(hx7_41882) - 0.1)), Value((0.9 + (num(up6_41881) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_41877, NM(909), SITE(53068)), TX(4085)})}), ({ Arr* t83672 = array(3); spread(t83672, ({ const Value t83673[] = {({ const Value t83674[] = {Value(0.02), Value(0.7)}; call(G.backs2_4919, undefined, t83674, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83673, uint32_t(2)); })); t83672->push(listed({Value(1.93), TX(1406)})); spread(t83672, (equal(get(c2_41877, NM(909), SITE(53069)), TX(2886)) ? listed({listed({Value(3.36), TX(2672)}), listed({Value(4.03), TX(4408)})}) : ({ const Value t83675[] = {({ const Value t83676[] = {Value(3.36), Value(4.4)}; call(G.backs2_4919, undefined, t83676, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83675, uint32_t(2)); }))); Value{t83672}; }), Value(function(w5772, "at", 1, {hx7_41882, Value(fl_41887), hy2_41883, Value(R3_41884), c2_41877, mx_41885, pose3_41886, up6_41881, n3_41879, w_41880, G16_41878}, 0))});
}
Value w5771(const Call& c) { (void)c;  return Value(f5771(c[0])); }
// weeks3 162558
Value f5863(Value room8_42204, Value q2_42205) { Globals& G = *now_; 
Value w_42206 = ({ const Value t84223 = get(q2_42205, NM(1900), SITE(53366)); truthy(t84223) ? t84223 : Value(1.0); }); Value s2_42207 = ({ const Value t84224 = get(q2_42205, NM(1342), SITE(53367)); truthy(t84224) ? t84224 : w_42206; }); Value L3_42208 = ({ const Value t84225[] = {Value(((num(w_42206) - 1.0) / 19.0))}; call(G.clamp41_5164, undefined, t84225, uint32_t(1)); });
if (truthy(element(G.OWN9_5122, room8_42204))) {
return ({ const Value t84231 = ({ Value t84227; t84227 = ({ const Value t84228 = element(G.OWN9_5122, room8_42204); const Value t84229 = get(t84228, NM(1962), SITE(53368)); if (t84229.none()) goto L84226; ({ const Value t84230[] = {q2_42205, s2_42207, L3_42208}; call(t84229, t84228, t84230, uint32_t(3)); }); }); L84226: t84227; }); truthy(t84231) ? t84231 : Value(object()); });
}
if (equal(room8_42204, TX(2884))) {
return made(SHAPE(994), {Value(Jmod(num(add(({ const Value t84232[] = {w_42206}; call(G.monthOf_4564, undefined, t84232, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_42207), 9.0)), ({ Value t84233 = listed({TX(3836), TX(4535), TX(4536), TX(4537), TX(4538)}); element(t84233, Jmod(num(s2_42207), 5.0)); }), Value((((3.0 - Jmod(num(s2_42207), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_42207), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t84234[] = {Value((num(s2_42207) / 14.0))}; call(G.clamp41_5164, undefined, t84234, uint32_t(1)); })}), ((Jmod(num(s2_42207), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_42207), 6.0) == 3.0) ? TX(2743) : Value(true))), Value((Jmod(num(s2_42207), 6.0) == 4.0)), Value((Jmod(num(s2_42207), 4.0) == 3.0)), ((Jmod(num(s2_42207), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_42207), 40.0) < 6.0) ? made(SHAPE(995), {Value(0.0), Value(1.0)}) : made(SHAPE(996), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_42207), 20.0) == 19.0) ? TX(3817) : TX(4539))});
}
return made(SHAPE(997), {Value((7.0 + std::floor((num(s2_42207) * 1.6)))), ({ const Value t84235[] = {add(Value(0.05), L3_42208)}; call(G.clamp41_5164, undefined, t84235, uint32_t(1)); }), ({ const Value t84236[] = {Value((0.15 + (num(L3_42208) * 0.85)))}; call(G.clamp41_5164, undefined, t84236, uint32_t(1)); })});
}
// function 164099
Value w5879(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42304 = c.fn->held_()[0]; const double x12_42305 = num(c.fn->held_()[1]); const Value G16_42297 = c.fn->held_()[2]; const Value R3_42302 = c.fn->held_()[3];  Value a2_42309 = c[0]; Value r_42310 = c[1]; 
return listed({({ const Value t84402[] = {x02_42304, Value(x12_42305), Value(((num(a2_42309) - 0.3) / 2.4))}; call(G.mix30_5224, undefined, t84402, uint32_t(3)); }), Value((num(add(get(G16_42297, NM(528), SITE(53473)), r_42310)) - num(R3_42302)))});
}
// paper2 1684
Value f6306(double x_44040, double y_44041, double r_44042, double k_44043, Value p_44034) { 
(void)({ const Value t89516 = p_44034; ({ const Value t89517[] = {Value(x_44040), Value(y_44041), Value((r_44042 + 1.6)), TX(5185)}; invoke(t89516, NM(231), SITE(58169), t89517, uint32_t(4)); }); });
(void)({ const Value t89518 = p_44034; ({ const Value t89519[] = {Value((x_44040 + k_44043)), Value((y_44041 - (k_44043 * 0.6))), Value(r_44042), ({ const Value t89520 = p_44034; ({ const Value t89521[] = {Value((x_44040 - r_44042)), Value((y_44041 - r_44042)), Value((x_44040 + r_44042)), Value((y_44041 + r_44042)), TX(5405), TX(5406)}; invoke(t89520, NM(1062), SITE(58170), t89521, uint32_t(6)); }); })}; invoke(t89518, NM(231), SITE(58171), t89519, uint32_t(4)); }); });
(void)({ const Value t89522 = p_44034; ({ const Value t89523[] = {Value((x_44040 + k_44043)), Value((y_44041 - (k_44043 * 0.6))), Value((r_44042 - 1.4)), Value(0.8), TX(5399)}; invoke(t89522, NM(47), SITE(58172), t89523, uint32_t(5)); }); });
return undefined;
}
// back 1860
Value w6319(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value TAU87_43694 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44127 = c[0]; Value S37_44128 = c[1]; Value D9_44129 = c[2]; 
Value x_44130 = get(p_44127, NM(7), SITE(58294)); Value W8_44131 = TX(5444);
(void)({ const Value t89719 = p_44127; ({ const Value t89720[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t89721 = p_44127; ({ const Value t89722[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5334), TX(5445), TX(5446)}; invoke(t89721, NM(1062), SITE(58295), t89722, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89719, NM(278), SITE(58296), t89720, uint32_t(5)); }); });
for (Walk t89723(listed({Value((-70.0)), Value(70.0)})); t89723.next();) { Value X_44132 = t89723.now();
{
(void)({ const Value t89724 = p_44127; ({ const Value t89725[] = {X_44132, Value((-30.0)), Value(68.0), TX(4548)}; invoke(t89724, NM(231), SITE(58297), t89725, uint32_t(4)); }); });
(void)({ const Value t89726 = p_44127; ({ const Value t89727[] = {X_44132, Value((-30.0)), Value(66.6), Value(2.0), TX(5447)}; invoke(t89726, NM(47), SITE(58298), t89727, uint32_t(5)); }); });
(void)({ const Value t89728 = p_44127; ({ const Value t89729[] = {X_44132, Value((-30.0)), Value(63.0), TX(5448), TX(5168)}; invoke(t89728, NM(683), SITE(58299), t89729, uint32_t(5)); }); });
}
}
(void)({ const Value t89730 = p_44127; ({ const Value t89731[] = {S37_44128, Value(59.0), made(SHAPE(1111), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_44131, W8_44131, TX(5449)}), TX(5171)})}; invoke(t89730, NM(2508), SITE(58300), t89731, uint32_t(3)); }); });
(void)({ const Value t89732 = p_44127; ({ const Value t89733[] = {S37_44128, get(S37_44128, NM(1097), SITE(58301)), get(S37_44128, NM(288), SITE(58302)), Value(47.5), Value(7.0), TX(5450)}; invoke(t89732, NM(901), SITE(58303), t89733, uint32_t(6)); }); });
(void)({ const Value t89734 = p_44127; ({ const Value t89735[] = {S37_44128, Value(42.6), Value(9.6), W8_44131, made(SHAPE(1112), {DIN3_43697, TX(5172)})}; invoke(t89734, NM(2509), SITE(58304), t89735, uint32_t(5)); }); });
(void)({ const Value t89736 = p_44127; ({ const Value t89737[] = {add(TX(5421), get(S37_44128, NM(2510), SITE(58305))), Value(70.0), Value((-48.0)), Value(6.6), TX(5174), made(SHAPE(1115), {Value(40.0)})}; invoke(t89736, NM(596), SITE(58306), t89737, uint32_t(6)); }); });
(void)f6266(p_44127, (-70.0), (-30.0), 59.0, f6255(D9_44129, TOP13_43706, bodyOf3_43696), undefined, figured_43714, LEAN0_43704, U2_43695);
(void)({ const Value t89738 = p_44127; ({ const Value t89739[] = {get(U2_43695, NM(115), SITE(58307)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5174)}; invoke(t89738, NM(596), SITE(58308), t89739, uint32_t(5)); }); });
(void)({ const Value t89740 = p_44127; ({ const Value t89741[] = {Value(70.0), Value(6.0), Value(17.5), TX(5339)}; invoke(t89740, NM(231), SITE(58309), t89741, uint32_t(4)); }); });
(void)({ const Value t89742 = p_44127; ({ const Value t89743[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5451)}; invoke(t89742, NM(47), SITE(58310), t89743, uint32_t(5)); }); });
{ double i_44133 = 0.0;
for (; (i_44133 < 12.0); (i_44133 = (i_44133 + 1.0))) {
{
double a2_44134 = ((i_44133 * num(TAU87_43694)) / 12.0); double c2_44135 = std::cos(a2_44134); double t_44136 = std::sin(a2_44134);
(void)({ const Value t89745 = p_44127; ({ const Value t89746[] = {W8_44131, Value((truthy(Jmod(i_44133, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_44135 * 15.6))), Value((6.0 + (t_44136 * 15.6))), Value((70.0 + (c2_44135 * (truthy(Jmod(i_44133, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_44136 * (truthy(Jmod(i_44133, 3.0)) ? 13.0 : 11.6))))}; invoke(t89745, NM(48), SITE(58311), t89746, uint32_t(6)); }); });
}
} }
(void)({ const Value t89747 = p_44127; ({ const Value t89748[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t89749 = p_44127; ({ const Value t89750[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5452), TX(5453), TX(5454)}; invoke(t89749, NM(1062), SITE(58312), t89750, uint32_t(7)); }); }), TX(5168), Value(1.2)}; invoke(t89747, NM(82), SITE(58313), t89748, uint32_t(8)); }); });
(void)({ const Value t89751 = x_44130; invoke(t89751, NM(31), SITE(58314), nullptr, uint32_t(0)); });
(void)({ const Value t89752 = x_44130; invoke(t89752, NM(290), SITE(58315), nullptr, uint32_t(0)); });
{ double i_44137 = 0.0;
for (; (i_44137 < 24.0); (i_44137 = (i_44137 + 1.0))) {
(void)({ const Value t89754 = p_44127; ({ const Value t89755[] = {TX(5455), Value(0.8), Value((-146.0)), Value((49.0 + (i_44137 * 2.2))), Value(146.0), Value((49.0 + (i_44137 * 2.2)))}; invoke(t89754, NM(48), SITE(58316), t89755, uint32_t(6)); }); });
} }
{ double i_44138 = 0.0;
for (; (i_44138 < 134.0); (i_44138 = (i_44138 + 1.0))) {
(void)({ const Value t89757 = p_44127; ({ const Value t89758[] = {TX(5456), Value(0.7), Value(((-146.0) + (i_44138 * 2.2))), Value(48.0), Value(((-146.0) + (i_44138 * 2.2))), Value(100.0)}; invoke(t89757, NM(48), SITE(58317), t89758, uint32_t(6)); }); });
} }
(void)({ const Value t89759 = x_44130; invoke(t89759, NM(38), SITE(58318), nullptr, uint32_t(0)); });
for (Walk t89760(get(self, NM(1154), SITE(58319))); t89760.next();) { const Value t89761 = listOf(t89760.now()); Value X_44139 = element(t89761, 0.0); Value y_44140 = element(t89761, 1.0); Value n3_44141 = element(t89761, 2.0);
{
(void)({ const Value t89762 = p_44127; ({ const Value t89763[] = {X_44139, y_44140, Value(22.6), TX(5168)}; invoke(t89762, NM(231), SITE(58320), t89763, uint32_t(4)); }); });
(void)({ const Value t89764 = p_44127; ({ const Value t89765[] = {X_44139, y_44140, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44141, TX(5168), Value(1.6), W8_44131, Value(7.2), Value(0.5), (equal(n3_44141, TX(5135)) ? TX(5171) : null)})}; invoke(t89764, NM(1133), SITE(58321), t89765, uint32_t(6)); }); });
}
}
(void)({ const Value t89766 = p_44127; ({ const Value t89767[] = {Value(0.0), Value(72.0), Value(13.0), TX(5413)}; invoke(t89766, NM(231), SITE(58322), t89767, uint32_t(4)); }); });
(void)({ const Value t89768 = p_44127; ({ const Value t89769[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5457)}; invoke(t89768, NM(47), SITE(58323), t89769, uint32_t(5)); }); });
(void)({ const Value t89770 = p_44127; ({ const Value t89771[] = {TX(5458), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t89770, NM(48), SITE(58324), t89771, uint32_t(6)); }); });
return undefined;
}
// live 1894
Value w6320(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value TAU87_43694 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value clamp52_43686 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44142 = c[0]; Value S37_44143 = c[1]; Value D9_44144 = c[2]; Value v_44145 = c[3]; 
Value t_44146 = get(v_44145, NM(122), SITE(58325)); Value N8_44147 = TX(5459); Value d_44148 = construct(global(NM(511), SITE(58326)), nullptr, uint32_t(0));
(void)({ const Value t89775 = listed({({ const Value t89772[] = {t_44146}; call(water5_43689, undefined, t89772, uint32_t(1)); }), ({ const Value t89773[] = {t_44146}; call(oilP2_43687, undefined, t89773, uint32_t(1)); }), ({ const Value t89774[] = {t_44146, D9_44144}; call(fuel2_43690, undefined, t89774, uint32_t(2)); }), Value((truthy(get(t_44146, NM(2321), SITE(58328))) ? 0.56 : (truthy(get(v_44145, NM(101), SITE(58327))) ? 0.36 : 0.5)))}); ({ const Value t89776[] = {Value(function(w6321, "", 2, {p_44142, N8_44147, self}, 2))}; invoke(t89775, NM(21), SITE(58329), t89776, uint32_t(1)); }); });
double h4_44149 = ({ double t89779 = Jmod(num(({ const Value t89777 = d_44148; invoke(t89777, NM(1267), SITE(58330), nullptr, uint32_t(0)); })), 12.0); (t89779 + (num(({ const Value t89778 = d_44148; invoke(t89778, NM(1268), SITE(58331), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44150 = ({ const Value t89780 = d_44148; invoke(t89780, NM(1268), SITE(58332), nullptr, uint32_t(0)); });
(void)({ const Value t89781 = p_44142; ({ const Value t89782[] = {Value(70.0), Value(6.0), Value((((h4_44149 / 12.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(8.4), Value(2.0), N8_44147, Value(0.0)}; invoke(t89781, NM(552), SITE(58333), t89782, uint32_t(8)); }); });
(void)({ const Value t89783 = p_44142; ({ const Value t89784[] = {Value(70.0), Value(6.0), Value((((num(m3_44150) / 60.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(12.6), Value(1.6), N8_44147, Value(0.0)}; invoke(t89783, NM(552), SITE(58334), t89784, uint32_t(8)); }); });
(void)f6254(p_44142, get(v_44145, NM(899), SITE(58335)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t89787 = get(v_44145, NM(35), SITE(58336)); f6254(p_44142, t89787, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t89785 = v_44145; ({ const Value t89786[] = {TX(5156), TX(5177)}; invoke(t89785, NM(239), SITE(58337), t89786, uint32_t(2)); }); }), undefined, SOFT8_43702); });
for (Walk t89788(listed({listed({Value((-70.0)), ({ const Value t89790[] = {Value(((-130.0) + (260.0 * num(f6259(v_44145, f6255(D9_44144, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89790, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t89791 = p_44142; ({ const Value t89792[] = {S37_44143, get(v_44145, NM(0), SITE(58338))}; invoke(t89791, NM(1385), SITE(58339), t89792, uint32_t(2)); }); })})})); t89788.next();) { const Value t89789 = listOf(t89788.now()); Value X_44153 = element(t89789, 0.0); Value w_44154 = element(t89789, 1.0);
{
(void)({ const Value t89793 = p_44142; ({ const Value t89794[] = {X_44153, Value((-30.0)), w_44154, TX(5253), Value(54.0), Value(3.4), N8_44147, Value(10.0)}; invoke(t89793, NM(552), SITE(58340), t89794, uint32_t(8)); }); });
(void)({ const Value t89795 = p_44142; ({ const Value t89796[] = {X_44153, Value((-30.0)), Value(7.4), TX(5460)}; invoke(t89795, NM(231), SITE(58341), t89796, uint32_t(4)); }); });
(void)({ const Value t89797 = p_44142; ({ const Value t89798[] = {X_44153, Value((-30.0)), Value(3.0), TX(5461)}; invoke(t89797, NM(231), SITE(58342), t89798, uint32_t(4)); }); });
}
}
return undefined;
}
// function 1994
Value w6330(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44206 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44211 = c.fn->held_()[3]; const Value hub2_44212 = c.fn->held_()[4];  Value f3_44213 = c[0]; Value i_44214 = c[1]; 
const Value t89937 = listOf(element(get(self, NM(1154), SITE(58430)), i_44214)); Value X_44215 = element(t89937, 0.0); Value y_44216 = element(t89937, 1.0);
(void)({ const Value t89938 = p_44206; ({ const Value t89939[] = {Value((num(X_44215) - 12.0)), y_44216, ({ const Value t89940[] = {Value((110.0 - (90.0 * num(({ const Value t89941[] = {f3_44213, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t89941, uint32_t(3)); })))))}; call(clk2_43684, undefined, t89940, uint32_t(1)); }), TX(5207), Value(33.0), Value(2.4), N8_44211, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89938, NM(552), SITE(58431), t89939, uint32_t(9)); }); });
(void)({ const Value t89942 = p_44206; ({ const Value t89943[] = {Value((num(X_44215) - 12.0)), y_44216, Value(6.0), hub2_44212}; invoke(t89942, NM(231), SITE(58432), t89943, uint32_t(4)); }); });
return undefined;
}
// function 2806
Value w6399(const Call& c) { (void)c;   const Value p_44722 = c.fn->held_()[0];  const Value t91204 = listOf(c[0]); Value c2_44733 = element(t91204, 0.0); Value on13_44734 = element(t91204, 1.0); Value i_44735 = c[1]; 
return ({ const Value t91205 = p_44722; ({ const Value t91206[] = {Value(((-20.0) + (num(i_44735) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44734) ? c2_44733 : TX(5180))}; invoke(t91205, NM(82), SITE(59152), t91206, uint32_t(6)); }); });
}
// function 3131
Value w6433(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44955 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44960 = c.fn->held_()[3]; const Value hub2_44961 = c.fn->held_()[4];  Value f3_44962 = c[0]; Value i_44963 = c[1]; 
const Value t91695 = listOf(element(get(self, NM(1154), SITE(59441)), i_44963)); Value X_44964 = element(t91695, 0.0); Value y_44965 = element(t91695, 1.0); Value d_44966 = element(t91695, 2.0);
(void)({ const Value t91696 = p_44955; ({ const Value t91697[] = {X_44964, y_44965, ({ const Value t91698[] = {Value((num(d_44966) * (90.0 - (96.0 * num(({ const Value t91699[] = {f3_44962, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91699, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t91698, uint32_t(1)); }), TX(5207), Value(26.0), Value(2.2), N8_44960, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91696, NM(552), SITE(59442), t91697, uint32_t(9)); }); });
(void)({ const Value t91700 = p_44955; ({ const Value t91701[] = {X_44964, y_44965, Value(7.0), hub2_44961}; invoke(t91700, NM(231), SITE(59443), t91701, uint32_t(4)); }); });
return undefined;
}
// weave 4227
Value w6492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45326 = c[0]; Value t_45327 = c[1]; Value w_45328 = c[2]; Value h4_45329 = c[3]; Value t92288 = c[4]; if (t92288.undef()) t92288 = Value(4.0); Value k_45330 = t92288; 
Value x_45331 = get(self, NM(7), SITE(59828));
(void)({ const Value t92289 = x_45331; invoke(t92289, NM(31), SITE(59829), nullptr, uint32_t(0)); });
(void)({ const Value t92290 = x_45331; invoke(t92290, NM(290), SITE(59830), nullptr, uint32_t(0)); });
(void)({ const Value t92291 = self; ({ const Value t92292[] = {l_45326, t_45327, w_45328, h4_45329, TX(245)}; invoke(t92291, NM(214), SITE(59831), t92292, uint32_t(5)); }); });
{ double j_45332 = 0.0;
for (; less(Value((j_45332 * num(k_45330))), h4_45329, 0); (j_45332 = (j_45332 + 1.0))) {
{ double i_45333 = double(i32(j_45332) & i32(1.0));
for (; less(Value((i_45333 * num(k_45330))), w_45328, 0); (void)(i_45333 = (i_45333 + 2.0))) {
(void)({ const Value t92295 = self; ({ const Value t92296[] = {add(l_45326, Value((i_45333 * num(k_45330)))), add(t_45327, Value((j_45332 * num(k_45330)))), k_45330, k_45330, (truthy(double(i32(j_45332) & i32(2.0))) ? TX(5736) : TX(5775))}; invoke(t92295, NM(214), SITE(59832), t92296, uint32_t(5)); }); });
} }
} }
(void)({ const Value t92297 = x_45331; invoke(t92297, NM(38), SITE(59833), nullptr, uint32_t(0)); });
return undefined;
}
// back 5428
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value p_45906 = c[0]; Value S37_45907 = c[1]; 
(void)({ const Value t94117 = p_45906; ({ const Value t94118[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5472), TX(6067), Value(1.4)}; invoke(t94117, NM(278), SITE(60990), t94118, uint32_t(5)); }); });
(void)({ const Value t94119 = p_45906; ({ const Value t94120[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5651)}; invoke(t94119, NM(278), SITE(60991), t94120, uint32_t(3)); }); });
(void)({ const Value t94121 = p_45906; ({ const Value t94122[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6068)}; invoke(t94121, NM(231), SITE(60992), t94122, uint32_t(4)); }); });
(void)({ const Value t94123 = p_45906; ({ const Value t94124[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6069), TX(6070)}; invoke(t94123, NM(683), SITE(60993), t94124, uint32_t(5)); }); });
(void)({ const Value t94125 = p_45906; ({ const Value t94126[] = {S37_45907, Value(85.0), made(SHAPE(1153), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6071), TX(6071), TX(6072)}), TX(6073)})}; invoke(t94125, NM(2508), SITE(60994), t94126, uint32_t(3)); }); });
(void)({ const Value t94127 = p_45906; ({ const Value t94128[] = {S37_45907, get(S37_45907, NM(1097), SITE(60995)), get(S37_45907, NM(288), SITE(60996)), Value(86.0), Value(2.4), TX(6073)}; invoke(t94127, NM(901), SITE(60997), t94128, uint32_t(6)); }); });
(void)({ const Value t94129 = p_45906; ({ const Value t94130[] = {S37_45907, Value(62.0), Value(13.5), TX(6071), made(SHAPE(1112), {({ Obj* t94131 = object(2); copyInto(t94131, G.SANS_126); t94131->put(NM(122), Value(0.14)); Value{t94131}; }), TX(6074)})}; invoke(t94129, NM(2509), SITE(60998), t94130, uint32_t(5)); }); });
(void)({ const Value t94132 = p_45906; ({ const Value t94133[] = {add(TX(5224), get(S37_45907, NM(2510), SITE(60999))), Value((-42.0)), Value(38.0), Value(8.0), TX(6075)}; invoke(t94132, NM(596), SITE(61000), t94133, uint32_t(5)); }); });
for (Walk t94134(listed({listed({Value(55.0), TX(932)}), listed({Value(105.0), TX(1623)})})); t94134.next();) { const Value t94135 = listOf(t94134.now()); Value px3_45908 = element(t94135, 0.0); Value a2_45909 = element(t94135, 1.0);
{
double y_45910 = (equal(px3_45908, Value(55.0)) ? (-57.0) : (-40.0)); double r_45911 = 24.0;
(void)({ const Value t94136 = p_45906; ({ const Value t94137[] = {px3_45908, Value(y_45910), Value(r_45911), TX(6068)}; invoke(t94136, NM(231), SITE(61001), t94137, uint32_t(4)); }); });
(void)({ const Value t94138 = p_45906; ({ const Value t94139[] = {px3_45908, Value(y_45910), Value((r_45911 - 1.2)), TX(6069), TX(6070)}; invoke(t94138, NM(683), SITE(61002), t94139, uint32_t(5)); }); });
{ double i_45912 = 0.0;
for (; (i_45912 <= 4.0); (i_45912 = (i_45912 + 1.0))) {
{
Value q2_45913 = ({ const Value t94141[] = {Value(((-70.0) + (i_45912 * 35.0)))}; call(G.clk_97, undefined, t94141, uint32_t(1)); }); double c2_45914 = std::cos(num(q2_45913)); double s2_45915 = std::sin(num(q2_45913));
(void)({ const Value t94142 = p_45906; ({ const Value t94143[] = {(equal(px3_45908, Value(55.0)) ? ((i_45912 == 4.0) ? TX(6073) : TX(6071)) : (truthy(i_45912) ? TX(6071) : TX(6073))), Value((truthy(Jmod(i_45912, 2.0)) ? 1.2 : 2.2)), add(px3_45908, Value((c2_45914 * 20.6))), Value(((y_45910 + 5.0) + (s2_45915 * 20.6))), add(px3_45908, Value((c2_45914 * 15.0))), Value(((y_45910 + 5.0) + (s2_45915 * 15.0)))}; invoke(t94142, NM(48), SITE(61003), t94143, uint32_t(6)); }); });
}
} }
(void)({ const Value t94144 = p_45906; ({ const Value t94145[] = {(equal(px3_45908, Value(55.0)) ? TX(5134) : TX(5131)), px3_45908, Value((y_45910 + 15.0)), Value(7.6), TX(6071), made(SHAPE(108), {Value(6.4)})}; invoke(t94144, NM(596), SITE(61004), t94145, uint32_t(6)); }); });
}
}
(void)({ const Value t94146 = p_45906; ({ const Value t94147[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6076), TX(6077), Value(1.4)}; invoke(t94146, NM(82), SITE(61005), t94147, uint32_t(8)); }); });
(void)({ const Value t94148 = p_45906; ({ const Value t94149[] = {TX(5986), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t94148, NM(48), SITE(61006), t94149, uint32_t(6)); }); });
return undefined;
}
// function 6069
Value w6679(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46231 = c.fn->held_()[0]; const Value S37_46229 = c.fn->held_()[1]; const Value p_46228 = c.fn->held_()[2];  Value i_46232 = c[0]; Value f3_46233 = c[1]; 
if (truthy(({ const Value t95062 = v_46231; ({ const Value t95063[] = {Value((num(f3_46233) * num(get(S37_46229, NM(288), SITE(61605)))))}; invoke(t95062, NM(204), SITE(61606), t95063, uint32_t(1)); }); }))) {
(void)({ const Value t95064 = self; ({ const Value t95065[] = {p_46228, f3_46233, (({ double t95067 = (num(f3_46233) * num(get(S37_46229, NM(288), SITE(61609)))); less(Value(t95067), get(S37_46229, NM(1097), SITE(61610)), 3); }) ? TX(6244) : (({ double t95066 = (num(f3_46233) * num(get(S37_46229, NM(288), SITE(61607)))); (t95066 > (num(get(S37_46229, NM(1097), SITE(61608))) * 0.78)); }) ? TX(6239) : TX(6242)))}; invoke(t95064, NM(1601), SITE(61611), t95065, uint32_t(3)); }); });
}
return undefined;
}
// arc 6362
Value w6707(const Call& c) { (void)c;     Value p_46355 = c[0]; Value S37_46356 = c[1]; Value col_46357 = c[2]; 
{ double i_46358 = 0.0;
for (; (i_46358 < 48.0); (i_46358 = (i_46358 + 1.0))) {
{
Value c2_46359 = ({ const Value t95480[] = {Value(({ double t95481 = ((i_46358 + 0.5) / 48.0); (t95481 * num(get(S37_46356, NM(288), SITE(61891)))); }))}; call(col_46357, undefined, t95480, uint32_t(1)); });
if (truthy(c2_46359)) {
(void)({ const Value t95482 = p_46355; ({ const Value t95483[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_46359, add(({ const Value t95484 = p_46355; ({ const Value t95485[] = {S37_46356, Value(({ double t95486 = (i_46358 / 48.0); (t95486 * num(get(S37_46356, NM(288), SITE(61892)))); }))}; invoke(t95484, NM(1385), SITE(61893), t95485, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t95487 = p_46355; ({ const Value t95488[] = {S37_46356, Value(({ double t95489 = ((i_46358 + 1.0) / 48.0); (t95489 * num(get(S37_46356, NM(288), SITE(61894)))); }))}; invoke(t95487, NM(1385), SITE(61895), t95488, uint32_t(2)); }); })) - 0.009))}; invoke(t95482, NM(47), SITE(61896), t95483, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 7405
Value w6813(const Call& c) { (void)c;     Value c2_46859 = c[0]; 
return ({ Value t96534 = get(c2_46859, NM(7), SITE(62920)); add(t96534, f6811(c2_46859)); });
}
// mixc 8364
Value w6946(const Call& c) { (void)c;     Value a2_47392 = c[0]; Value b_47393 = c[1]; Value k_47394 = c[2]; 
return ({ const Value t97999 = a2_47392; ({ const Value t98000[] = {Value(function(w6947, "", 2, {b_47393, k_47394}, 2))}; invoke(t97999, NM(16), SITE(64363), t98000, uint32_t(1)); }); });
}
// calmer 8619
Value w6976(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t98182; t98182 = ({ const Value t98183 = G.quiet_266; if (t98183.none()) goto L98181; get(t98183, NM(2366), SITE(64473)); }); L98181: t98182; })));
}
// span7 8987
Value f7006(double z_47760, Value s2_47729, Value PX_47726, Value box10_47734, Value dz_47725, Value f3_47724, Value right_47735) { 
return listed({Value(((num(s2_47729) - (({ double t98808 = ({ Value t98807 = ({ const Value t98806[] = {s2_47729, Value(z_47760)}; call(PX_47726, undefined, t98806, uint32_t(2)); }); (num(t98807) - num(get(box10_47734, NM(7), SITE(64996)))); }); (t98808 * num(add(Value(z_47760), dz_47725))); }) / num(f3_47724))) - 2.0)), add(add(s2_47729, Value((({ double t98810 = (num(right_47735) - num(({ const Value t98809[] = {s2_47729, Value(z_47760)}; call(PX_47726, undefined, t98809, uint32_t(2)); }))); (t98810 * num(add(Value(z_47760), dz_47725))); }) / num(f3_47724)))), Value(2.0))});
}
// bezierCurveTo 10946
Value w7092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48167 = c[0]; Value b_48168 = c[1]; Value d_48169 = c[2]; Value e_48170 = c[3]; Value x_48171 = c[4]; Value y_48172 = c[5]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48171);
(void)(G.ay_422 = y_48172);
(void)({ const Value t99330[] = {Value((num(add(a2_48167, d_48169)) / 2.0)), Value((num(add(b_48168, e_48170)) / 2.0))}; call(G.see_417, undefined, t99330, uint32_t(2)); });
(void)({ const Value t99331[] = {x_48171, y_48172}; call(G.see_417, undefined, t99331, uint32_t(2)); });
(void)({ const Value t99332 = get(G.P2_404, NM(213), SITE(65374)); ({ const Value t99333[] = {self, a2_48167, b_48168, d_48169, e_48170, x_48171, y_48172}; invoke(t99332, NM(226), SITE(65375), t99333, uint32_t(7)); }); });
return undefined;
}
// save 11032
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99375 = G.stack_416; ({ const Value t99376[] = {G.kx_414, G.ky_415}; invoke(t99375, NM(2), SITE(65410), t99376, uint32_t(2)); }); });
(void)({ const Value t99377 = get(G.P2_404, NM(31), SITE(65411)); ({ const Value t99378[] = {self}; invoke(t99377, NM(226), SITE(65412), t99378, uint32_t(1)); }); });
return undefined;
}
// partOf 11085
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48217 = c[0]; Value b_48218 = c[1]; Value d_48219 = c[2]; Value e_48220 = c[3]; Value f3_48221 = c[4]; 
if (!truthy(G.c_406)) {
return call(f3_48221, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_406, NM(312), SITE(65422)), Value(true))) {
{
Value o_48223 = G.c_406; Value was2_48224 = listed({get(o_48223, NM(2655), SITE(65423)), get(o_48223, NM(2656), SITE(65424)), get(o_48223, NM(2657), SITE(65425)), get(o_48223, NM(2658), SITE(65426))});
(void)({ const Value t99388 = a2_48217; set(o_48223, NM(2655), t99388, SITE(65427)); t99388; });
(void)({ const Value t99389 = b_48218; set(o_48223, NM(2656), t99389, SITE(65428)); t99389; });
(void)({ const Value t99390 = d_48219; set(o_48223, NM(2657), t99390, SITE(65429)); t99390; });
(void)({ const Value t99391 = e_48220; set(o_48223, NM(2658), t99391, SITE(65430)); t99391; });
(void)call(f3_48221, undefined, nullptr, uint32_t(0));
(void)({ const Value t99392 = was2_48224; const Value t99393 = listOf(t99392); ({ const Value t99394 = element(t99393, 0.0); set(o_48223, NM(2655), t99394, SITE(65431)); t99394; }); ({ const Value t99395 = element(t99393, 1.0); set(o_48223, NM(2656), t99395, SITE(65432)); t99395; }); ({ const Value t99396 = element(t99393, 2.0); set(o_48223, NM(2657), t99396, SITE(65433)); t99396; }); ({ const Value t99397 = element(t99393, 3.0); set(o_48223, NM(2658), t99397, SITE(65434)); t99397; }); t99392; });
return undefined;
}
}
Value was_48222 = listed({G.x0_407, G.y0_408, G.x1_409, G.y1_410});
(void)(G.x0_407 = a2_48217);
(void)(G.y0_408 = b_48218);
(void)(G.x1_409 = d_48219);
(void)(G.y1_410 = e_48220);
(void)call(f3_48221, undefined, nullptr, uint32_t(0));
(void)({ const Value t99398 = was_48222; const Value t99399 = listOf(t99398); G.x0_407 = element(t99399, 0.0); G.y0_408 = element(t99399, 1.0); G.x1_409 = element(t99399, 2.0); G.y1_410 = element(t99399, 3.0); t99398; });
return undefined;
}
// river 11914
Value w7165(const Call& c) { (void)c;     Value K_48571 = c[0]; 
return ({ const Value t100313 = get(({ Value t100311 = get(K_48571, NM(372), SITE(66105)); element(t100311, get(K_48571, NM(373), SITE(66106))); }), NM(421), SITE(66107)); truthy(t100313) ? t100313 : get(({ Value t100312 = get(K_48571, NM(372), SITE(66108)); element(t100312, get(K_48571, NM(375), SITE(66109))); }), NM(421), SITE(66110)); });
}
// poly2 12859
Value f7267(Value l_49090, Value q2_49091, Value line8_49092, Value c2_49065, Value K_49061) { if (missing(line8_49092)) line8_49092 = Value(true); 
(void)({ const Value t101557 = c2_49065; invoke(t101557, NM(159), SITE(66876), nullptr, uint32_t(0)); });
(void)({ const Value t101558 = l_49090; ({ const Value t101559[] = {Value(function(w7268, "", 2, {c2_49065}, 2))}; invoke(t101558, NM(21), SITE(66877), t101559, uint32_t(1)); }); });
(void)({ const Value t101560 = c2_49065; invoke(t101560, NM(164), SITE(66878), nullptr, uint32_t(0)); });
(void)({ const Value t101561 = q2_49091; set(c2_49065, NM(25), t101561, SITE(66879)); t101561; });
(void)({ const Value t101562 = c2_49065; invoke(t101562, NM(161), SITE(66880), nullptr, uint32_t(0)); });
if (truthy(line8_49092)) {
{
(void)({ const Value t101565 = ({ const Value t101563 = K_49061; ({ const Value t101564[] = {get(K_49061, NM(48), SITE(66881)), Value(0.5)}; invoke(t101563, NM(233), SITE(66882), t101564, uint32_t(2)); }); }); set(c2_49065, NM(158), t101565, SITE(66883)); t101565; });
(void)({ const double t101566 = 0.8; set(c2_49065, NM(162), Value(t101566), SITE(66884)); t101566; });
(void)({ const Value t101567 = c2_49065; invoke(t101567, NM(163), SITE(66885), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 13165
Value w7280(const Call& c) { (void)c;     Value r_49248 = c[0]; 
return (less(r_49248, Value(0.8), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// gasometer 15248
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value K_50113 = c[0]; Value i_50114 = c[1]; Value T4_50115 = c[2]; 
Value P14_50116 = f126(K_50113, T4_50115, made(SHAPE(1240), {Value(1.0)})); bool big3_50117 = less(({ const Value t104534 = T4_50115; ({ const Value t104535[] = {Value(1.0)}; invoke(t104534, NM(126), SITE(69047), t104535, uint32_t(1)); }); }), Value(0.6), 0); double w_50118 = (big3_50117 ? 68.0 : 45.0); double h4_50119 = (big3_50117 ? 112.0 : 66.0); Value q2_50120 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t104536 = P14_50116; ({ const Value t104537[] = {Value(((-w_50118) / 2.0)), Value(0.0), Value(w_50118), Value(h4_50119), q2_50120}; invoke(t104536, NM(255), SITE(69048), t104537, uint32_t(5)); }); });
(void)({ const Value t104538 = P14_50116; ({ const Value t104539[] = {listed({listed({Value(((-w_50118) / 2.0)), Value(h4_50119)}), listed({Value(((-w_50118) * 0.3)), Value((h4_50119 + (w_50118 * 0.07)))}), listed({Value((w_50118 * 0.3)), Value((h4_50119 + (w_50118 * 0.07)))}), listed({Value((w_50118 / 2.0)), Value(h4_50119)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t104538, NM(245), SITE(69049), t104539, uint32_t(2)); }); });
Value l_50121 = Value(array());
{ double e_50122 = 1.0;
for (; (e_50122 < 10.0); (e_50122 = (e_50122 + 1.0))) {
{
double a2_50123 = (((-std::cos(((e_50122 / 10.0) * M_PI))) * w_50118) / 2.0);
(void)({ const Value t104541 = l_50121; ({ const Value t104542[] = {listed({listed({Value(a2_50123), Value(0.0)}), listed({Value(a2_50123), Value(h4_50119)})})}; invoke(t104541, NM(2), SITE(69050), t104542, uint32_t(1)); }); });
}
} }
{ double e_50124 = 1.0;
for (; (e_50124 < 8.0); (e_50124 = (e_50124 + 1.0))) {
(void)({ const Value t104544 = l_50121; ({ const Value t104545[] = {listed({listed({Value(((-w_50118) / 2.0)), Value(((h4_50119 * e_50124) / 8.0))}), listed({Value((w_50118 / 2.0)), Value(((h4_50119 * e_50124) / 8.0))})})}; invoke(t104544, NM(2), SITE(69051), t104545, uint32_t(1)); }); });
} }
(void)({ const Value t104546 = P14_50116; ({ const Value t104547[] = {l_50121, ({ const Value t104548 = K_50113; ({ const Value t104549[] = {({ const Value t104550 = K_50113; ({ const Value t104551[] = {get(get(K_50113, NM(171), SITE(69052)), NM(78), SITE(69053)), G.BLACK2_393, Value(0.4)}; invoke(t104550, NM(234), SITE(69054), t104551, uint32_t(3)); }); }), Value(0.32)}; invoke(t104548, NM(233), SITE(69055), t104549, uint32_t(2)); }); }), Value(0.7)}; invoke(t104546, NM(246), SITE(69056), t104547, uint32_t(3)); }); });
(void)({ const Value t104552 = P14_50116; ({ const Value t104553[] = {Value(((w_50118 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_394}; invoke(t104552, NM(82), SITE(69057), t104553, uint32_t(5)); }); });
(void)({ const Value t104554 = P14_50116; ({ const Value t104555[] = {Value(((w_50118 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_50114, NM(106), SITE(69058))}; invoke(t104554, NM(254), SITE(69059), t104555, uint32_t(9)); }); });
{ double e_50125 = 0.0;
for (; (e_50125 < 9.0); (e_50125 = (e_50125 + 1.0))) {
(void)({ const Value t104557 = P14_50116; ({ const Value t104558[] = {Value((((e_50125 - 4.0) * w_50118) / 9.0)), Value((h4_50119 + (w_50118 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_50125 * 0.02)))}; invoke(t104557, NM(257), SITE(69060), t104558, uint32_t(6)); }); });
} }
(void)({ const Value t104559 = P14_50116; ({ const Value t104560[] = {Value(0.0), Value((h4_50119 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t104559, NM(257), SITE(69061), t104560, uint32_t(5)); }); });
return undefined;
}
// church2 17123
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value world_51178 = c[0]; Value t_51179 = c[1]; 
double G16_51180 = 60.0; double g_51181 = Jround(((num(({ Value t107462 = get(t_51179, NM(77), SITE(70786)); add(t107462, get(t_51179, NM(75), SITE(70787))); })) / 2.0) / G16_51180)); double A3_51182 = (g_51181 * G16_51180); Value look7_51183 = ({ const Value t107463[] = {world_51178, Value((A3_51182 + (G16_51180 / 2.0))), Value(g_51181)}; call(G.lookOf2_607, undefined, t107463, uint32_t(3)); });
if (truthy(({ const Value t107465 = ({ const Value t107464 = get(t_51179, NM(94), SITE(70788)); truthy(t107464) ? t107464 : Value(equal(look7_51183, TX(156))); }); truthy(t107465) ? t107465 : Value(equal(look7_51183, TX(116))); }))) {
return null;
}
const Value t107466 = listOf(f29(world_51178, t_51179)); Value a2_51184 = element(t107466, 0.0); Value b_51185 = element(t107466, 1.0);
if (((less(Value(A3_51182), a2_51184, 2) || less(Value((A3_51182 + G16_51180)), b_51185, 3)) || !truthy(({ const Value t107467[] = {({ const Value t107468 = world_51178; ({ const Value t107469[] = {Value((A3_51182 - 3000.0)), Value((A3_51182 + 3000.0))}; invoke(t107468, NM(74), SITE(70789), t107469, uint32_t(2)); }); }), Value((A3_51182 + (G16_51180 / 2.0))), Value(46.0)}; call(G.clear_311, undefined, t107467, uint32_t(3)); })))) {
return null;
}
Value kind3_51186 = ({ const Value t107470[] = {world_51178, Value(function(w7547, "", 1, {world_51178}, 2)), Value(A3_51182)}; call(G.heartOf_507, undefined, t107470, uint32_t(3)); });
return made(SHAPE(1285), {TX(6581), kind3_51186, Value(g_51181), Value((A3_51182 + 30.0)), Value((truthy(({ const Value t107471 = listed({TX(6582), TX(6583), TX(6584), TX(316), TX(6585)}); ({ const Value t107472[] = {kind3_51186}; invoke(t107471, NM(277), SITE(70790), t107472, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_51181) & i32(1023.0)))});
}
// species 17387
Value w7575(const Call& c) { (void)c;     Value r_51264 = c[0]; 
return (less(r_51264, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_51264, Value(0.7), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// inside3 17789
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51320 = c[0]; Value K_51321 = c[1]; Value a2_51322 = c[2]; Value b_51323 = c[3]; Value w_51324 = c[4]; Value h4_51325 = c[5]; Value i_51326 = c[6]; 

{ double r_51330 = 0.0;
for (; (r_51330 < 2.0); (r_51330 = (r_51330 + 1.0))) {
{
Value y_51331 = add(b_51323, Value((num(h4_51325) * (0.38 + (0.32 * r_51330)))));
(void)({ const Value t107715 = P14_51320; ({ const Value t107716[] = {add(a2_51322, Value(0.1)), y_51331, Value((num(w_51324) - 0.2)), Value(0.05), f7598(listed({Value(104.0), Value(92.0), Value(80.0)}), K_51321), Value(false)}; invoke(t107715, NM(82), SITE(70983), t107716, uint32_t(6)); }); });
{ double e_51332 = 0.0;
for (; ({ double t107718 = e_51332; (t107718 < ((num(w_51324) / 0.26) - 1.0)); }); (e_51332 = (e_51332 + 1.0))) {
if (less(({ const Value t107719[] = {i_51326, Value(r_51330), Value(e_51332)}; call(G.hash_224, undefined, t107719, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t107720 = P14_51320; ({ const Value t107721[] = {({ Value t107722 = add(a2_51322, Value(0.16)); add(t107722, Value((e_51332 * 0.26))); }), add(y_51331, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t107723[] = {i_51326, Value(e_51332), Value((r_51330 + 3.0))}; call(G.hash_224, undefined, t107723, uint32_t(3)); }))))), Value((num(h4_51325) * (0.1 + (0.12 * num(({ const Value t107724[] = {i_51326, Value(e_51332), Value((r_51330 + 5.0))}; call(G.hash_224, undefined, t107724, uint32_t(3)); })))))), f7598(({ Value t107726 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t107726, double(i32((num(({ const Value t107725[] = {i_51326, Value(e_51332), Value((r_51330 + 7.0))}; call(G.hash_224, undefined, t107725, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_51321), Value(false)}; invoke(t107720, NM(82), SITE(70984), t107721, uint32_t(6)); }); });
}
} }
}
} }
Value X_51328 = add(a2_51322, Value((num(w_51324) * (0.3 + (0.4 * num(({ const Value t107727[] = {i_51326, Value(9.0)}; call(G.hash_224, undefined, t107727, uint32_t(2)); })))))));
(void)({ const Value t107728 = P14_51320; ({ const Value t107729[] = {listed({listed({Value((num(X_51328) - 0.27)), b_51323}), listed({Value((num(X_51328) - 0.24)), add(b_51323, Value((num(h4_51325) * 0.42)))}), listed({Value((num(X_51328) - 0.08)), add(b_51323, Value((num(h4_51325) * 0.52)))}), listed({add(X_51328, Value(0.08)), add(b_51323, Value((num(h4_51325) * 0.52)))}), listed({add(X_51328, Value(0.24)), add(b_51323, Value((num(h4_51325) * 0.42)))}), listed({add(X_51328, Value(0.27)), b_51323})}), f7598(listed({Value(214.0), Value(210.0), Value(200.0)}), K_51321), Value(false)}; invoke(t107728, NM(245), SITE(70985), t107729, uint32_t(3)); }); });
(void)({ const Value t107730 = P14_51320; ({ const Value t107731[] = {X_51328, add(add(b_51323, Value((num(h4_51325) * 0.52))), Value(0.13)), Value(0.13), f7598(listed({Value(176.0), Value(134.0), Value(110.0)}), K_51321), Value(false)}; invoke(t107730, NM(231), SITE(70986), t107731, uint32_t(5)); }); });
return undefined;
}
// function 18124
Value w7625(const Call& c) { (void)c;     Value e_51514 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_51514) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_51514)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_51514) * 0.45))), Value(9.5)})});
}
// function 18967
Value w7685(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_51828 = c[0]; 
return Value(less(f7682(a2_51820, b_51821, c2_51822, n3_51823), p_51828, 0));
}
// function 21446
Value w7792(const Call& c) { (void)c;   const Value T4_52193 = c.fn->held_()[0];  Value o_52198 = c[0]; 
return ({ const Value t110100 = get(T4_52193, NM(183), SITE(72769)); ({ const Value t110101[] = {o_52198}; invoke(t110100, NM(277), SITE(72770), t110101, uint32_t(1)); }); });
}
// function 21581
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_52274 = c.fn->held_()[0]; const Value t_52275 = c.fn->held_()[1];  Value q2_52289 = c[0]; 
if (less(get(q2_52289, NM(115), SITE(72973)), Value(0.0), 1)) {
{
({ const Value t110320 = q2_52289; const Value t110322 = get(t110320, NM(115), SITE(72974)); const double t110323 = (num(t110322) - 1.0); set(t110320, NM(115), Value(t110323), SITE(72975)); t110323; });
(void)({ const Value t110324 = out10_52274; ({ const Value t110325[] = {made(SHAPE(1324), {get(q2_52289, NM(49), SITE(72976)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110324, NM(2), SITE(72977), t110325, uint32_t(1)); }); });
}
}
if ((((num(t_52275) - num(get(q2_52289, NM(122), SITE(72978)))) < 0.7) && less(t_52275, get(q2_52289, NM(122), SITE(72979)), 3))) {
return Value(true);
}
(void)({ const Value t110326 = get(self, NM(470), SITE(72980)); ({ const Value t110327[] = {get(q2_52289, NM(49), SITE(72981))}; invoke(t110326, NM(2), SITE(72982), t110327, uint32_t(1)); }); });
return Value(false);
}
// constructor 21613
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52297 = c[0]; 
(void)({ const Value t110328 = T4_52297; set(self, NM(830), t110328, SITE(72983)); t110328; });
(void)({ const Value t110329 = made(SHAPE(1326), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2277), t110329, SITE(72984)); t110329; });
(void)({ const Value t110330 = self; invoke(t110330, NM(1273), SITE(72985), nullptr, uint32_t(0)); });
(void)({ const Value t110331 = null; set(self, NM(494), t110331, SITE(72986)); t110331; });
(void)({ const Value t110332 = null; set(self, NM(1430), t110332, SITE(72987)); t110332; });
return self;
}
// fresh 22170
Value w7865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110964 = null; set(self, NM(1702), t110964, SITE(73700)); t110964; });
(void)({ const double t110965 = 0.0; set(self, NM(2700), Value(t110965), SITE(73701)); t110965; });
(void)({ const double t110966 = 0.0; set(self, NM(871), Value(t110966), SITE(73702)); t110966; });
return undefined;
}
// claim 22530
Value w7905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52788 = c[0]; Value t_52789 = c[1]; Value me_52790 = c[2]; Value W8_52791 = c[3]; 
Value l_52792 = ({ const Value t111441 = self; ({ const Value t111442[] = {o_52788, t_52789, me_52790, W8_52791}; invoke(t111441, NM(74), SITE(74150), t111442, uint32_t(4)); }); }); Value E2_52793 = ({ const Value t111443 = self; ({ const Value t111444[] = {o_52788, W8_52791}; invoke(t111443, NM(1305), SITE(74151), t111444, uint32_t(2)); }); }); Value wrong_52794 = ({ const Value t111445 = l_52792; ({ const Value t111446[] = {Value(function(w7906, "", 1, {o_52788, E2_52793, self}, 2))}; invoke(t111445, NM(52), SITE(74152), t111446, uint32_t(1)); }); });
for (Walk t111447(wrong_52794); t111447.next();) { Value e_52796 = t111447.now();
{
Value rest5_52797 = ({ const Value t111448 = l_52792; ({ const Value t111449[] = {Value(function(w7907, "", 1, {e_52796}, 2))}; invoke(t111448, NM(52), SITE(74153), t111449, uint32_t(1)); }); }); Value r_52798 = ({ const Value t111450 = self; ({ const Value t111451[] = {o_52788, t_52789, me_52790, W8_52791, rest5_52797}; invoke(t111450, NM(355), SITE(74154), t111451, uint32_t(5)); }); });
if (truthy(({ const Value t111453 = ({ const bool t111452 = !truthy(r_52798); t111452 ? Value(t111452) : get(r_52798, NM(2760), SITE(74155)); }); truthy(t111453) ? t111453 : Value(less(get(r_52798, NM(856), SITE(74156)), Value(0.0), 1)); }))) {
continue;
}
Value q2_52799 = get(e_52796, NM(554), SITE(74157)); Value h4_52800 = ({ const Value t111454[] = {o_52788}; call(G.halfOf_798, undefined, t111454, uint32_t(1)); }); Value L3_52801 = ({ const Value t111455 = self; ({ const Value t111456[] = {q2_52799, W8_52791, o_52788}; invoke(t111455, NM(979), SITE(74158), t111456, uint32_t(3)); }); }); Value u_52802 = ({ Value t111458; t111458 = ({ const Value t111459 = self; const Value t111460 = get(t111459, NM(2440), SITE(74159)); if (t111460.none()) goto L111457; ({ const Value t111461[] = {q2_52799}; call(t111460, t111459, t111461, uint32_t(1)); }); }); L111457: t111458; });
if (truthy(u_52802)) {
(void)({ const Value t111462 = L3_52801; ({ const Value t111463[] = {u_52802}; invoke(t111462, NM(2), SITE(74160), t111463, uint32_t(1)); }); });
}
Value m3_52803 = Value(function(w7908, "m3", 1, {r_52798, o_52788, h4_52800, self}, 2)); Value way3_52805 = ({ const Value t111464 = self; ({ const Value t111465[] = {q2_52799, Value(function(w7910, "", 0, {q2_52799, e_52796, m3_52803, W8_52791, h4_52800, L3_52801, o_52788, self}, 2))}; invoke(t111464, NM(388), SITE(74161), t111465, uint32_t(2)); }); });
if (truthy(({ const Value t111466 = way3_52805; !truthy(t111466) ? t111466 : Value(!less(get(way3_52805, NM(856), SITE(74162)), Value(0.0), 1)); }))) {
return ({ Obj* t111467 = object(4); copyInto(t111467, r_52798); t111467->put(NM(317), q2_52799); t111467->put(NM(504), get(way3_52805, NM(108), SITE(74163))); t111467->put(NM(80), way3_52805); Value{t111467}; });
}
}
}
return null;
}
// function 22803
Value w7933(const Call& c) { (void)c;     Value __52921 = c[0]; Value i_52922 = c[1]; 
return Value((Jmod(num(i_52922), 3.0) < 2.0));
}
// do 22853
Value w7935(const Call& c) { (void)c;   const Value H6_52955 = c.fn->held_()[0]; const Value how_52952 = c.fn->held_()[1]; const Value why_52953 = c.fn->held_()[2];  Value q2_52956 = c[0]; 
(void)({ const Value t111876 = H6_52955; ({ const Value t111877[] = {q2_52956, ({ const Value t111878 = H6_52955; ({ const Value t111879[] = {how_52952}; invoke(t111878, NM(1324), SITE(74588), t111879, uint32_t(1)); }); }), why_52953}; invoke(t111876, NM(2683), SITE(74589), t111877, uint32_t(3)); }); });
(void)({ const double t111880 = Jmax(num(get(q2_52956, NM(204), SITE(74590))), 0.7); set(q2_52956, NM(204), Value(t111880), SITE(74591)); t111880; });
return undefined;
}
// backs 23026
Value w7951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53046 = c[0]; Value t_53047 = c[1]; Value me_53048 = c[2]; Value g_53049 = c[3]; Value rel_53050 = c[4]; 
Value T4_53051 = get(self, NM(830), SITE(74905));
if (({ Value t112166 = get(o_53046, NM(2773), SITE(74906)); less(t112166, get(T4_53051, NM(123), SITE(74907)), 1); })) {
return undefined;
}
Value r_53052 = ({ const Value t112167 = self; ({ const Value t112168[] = {o_53046, t_53047, me_53048, Value(Jmin(9.0, num(add(add(t_53047, Value((num(add(({ Value t112169 = get(o_53046, NM(58), SITE(74908)); add(t112169, get(T4_53051, NM(58), SITE(74909))); }), Value(6.0))) / Jmax(2.0, num(rel_53050))))), Value(1.0)))))}; invoke(t112167, NM(80), SITE(74910), t112168, uint32_t(4)); }); });
if (((!truthy(r_53052) || less(get(r_53052, NM(856), SITE(74911)), Value(0.0), 1)) || (({ Value t112172 = get(r_53052, NM(2759), SITE(74912)); less(t112172, add(({ const Value t112170 = self; ({ const Value t112171[] = {o_53046}; invoke(t112170, NM(2771), SITE(74913), t112171, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_53049, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t112173 = add(get(T4_53051, NM(123), SITE(74914)), Value(1.6)); set(o_53046, NM(2773), t112173, SITE(74915)); t112173; });
Value why_53053 = (truthy(get(r_53052, NM(854), SITE(74921))) ? TX(6677) : (truthy(get(r_53052, NM(2760), SITE(74920))) ? TX(2775) : (truthy(({ const Value t112174[] = {get(r_53052, NM(108), SITE(74916)), ({ const Value t112175 = get(T4_53051, NM(4), SITE(74917)); ({ const Value t112176[] = {get(o_53046, NM(77), SITE(74918))}; invoke(t112175, NM(116), SITE(74919), t112176, uint32_t(1)); }); })}; call(G.S__813, undefined, t112174, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112177 = self; ({ const Value t112178[] = {o_53046, r_53052, t_53047, why_53053, Value(G.LONG_749)}; invoke(t112177, NM(2774), SITE(74922), t112178, uint32_t(5)); }); });
return undefined;
}
// lim 24809
Value w8031(const Call& c) { (void)c;     Value x_53681 = c[0]; Value t114474 = c[1]; if (t114474.undef()) t114474 = Value(0.0); Value a2_53682 = t114474; Value t114475 = c[2]; if (t114475.undef()) t114475 = Value(1.0); Value b_53683 = t114475; 
return (less(x_53681, a2_53682, 0) ? a2_53682 : (less(x_53681, b_53683, 1) ? b_53683 : x_53681));
}
// fill 24966
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value t_53793 = c[0]; 
return made(SHAPE(1391), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t114659[] = {Value((num(t_53793) * 0.5))}; call(G.sin2_844, undefined, t114659, uint32_t(1)); }))))});
}
// shiver 25010
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value t_53826 = c[0]; 
return made(SHAPE(1400), {listed({Value((0.18 + (0.012 * num(({ const Value t114711[] = {Value((num(t_53826) * 40.0))}; call(G.sin2_844, undefined, t114711, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t114712[] = {Value((num(t_53826) * 37.0))}; call(G.sin2_844, undefined, t114712, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t114713[] = {Value((num(t_53826) * 43.0))}; call(G.sin2_844, undefined, t114713, uint32_t(1)); })))), Value((0.025 * num(({ const Value t114714[] = {({ const Value t114715[] = {Value((num(t_53826) * 5.0))}; call(G.sin2_844, undefined, t114715, uint32_t(1)); })}; call(G.abs_846, undefined, t114714, uint32_t(1)); })))), Value(0.14)});
}
// leads 29223
Value w8254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54281 = c[0]; 
return ({ const Value t115501 = ({ const Value t115499 = G.TRACKS_987; ({ const Value t115500[] = {name_54281}; invoke(t115499, NM(57), SITE(78105), t115500, uint32_t(1)); }); }); !truthy(t115501) ? t115501 : Value(!(equal(name_54281, TX(6708)) && !equal(get(get(get(self, NM(4), SITE(78106)), NM(78), SITE(78107)), NM(49), SITE(78108)), TX(53)))); });
}
// hx2 29536
Value w8299(const Call& c) { (void)c;     Value v_54427 = c[0]; 
return (equal(Value(kindOf(v_54427)), TX(100)) ? ({ const Value t115807 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115808[] = {Value(function(w8300, "", 1, {v_54427}, 2))}; invoke(t115807, NM(16), SITE(78320), t115808, uint32_t(1)); }); }) : v_54427);
}
// function 29536
Value w8300(const Call& c) { (void)c;   const Value v_54427 = c.fn->held_()[0];  Value i_54428 = c[0]; 
return ({ const Value t115809[] = {({ const Value t115810 = v_54427; ({ const Value t115811[] = {i_54428, add(i_54428, Value(2.0))}; invoke(t115810, NM(211), SITE(78322), t115811, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78321)), undefined, t115809, uint32_t(2)); });
}
// roof 30436
Value w8357(const Call& c) { (void)c;     Value K_54606 = c[0]; Value i_54607 = c[1]; Value B12_54608 = c[2]; Value T4_54609 = c[3]; 
(void)({ const Value t116522 = B12_54608; ({ const Value t116523[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t116524 = T4_54609; ({ const Value t116525[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t116524, NM(633), SITE(78853), t116525, uint32_t(1)); }); })}; invoke(t116522, NM(278), SITE(78854), t116523, uint32_t(2)); }); });
return undefined;
}
// group2 32569
Value w8452(const Call& c) { (void)c;     Value S37_54950 = c[0]; Value who4_54951 = c[1]; Value n3_54952 = c[2]; Value t117887 = c[3]; if (t117887.undef()) t117887 = TX(12); Value from3_54953 = t117887; Value t117888 = c[4]; if (t117888.undef()) t117888 = Value(0.9); Value gap3_54954 = t117888; 
return ({ const Value t117889 = global(NM(154), SITE(80117)); ({ const Value t117890[] = {made(SHAPE(11), {n3_54952}), Value(function(w8453, "", 2, {S37_54950, who4_54951, from3_54953, gap3_54954}, 2))}; invoke(t117889, NM(100), SITE(80118), t117890, uint32_t(2)); }); });
}
// like 37842
Value w8697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_55685 = c[0]; 
double h4_55686 = double(i32((num(({ const Value t121460 = get(get(self, NM(929), SITE(82933)), NM(106), SITE(82934)); truthy(t121460) ? t121460 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t121461(get(get(q2_55685, NM(221), SITE(82935)), NM(49), SITE(82936))); t121461.next();) { Value c2_55687 = t121461.now();
(void)(h4_55686 = Jimul(({ double t121464 = h4_55686; double(i32(t121464) ^ i32(num(({ const Value t121462 = c2_55687; ({ const Value t121463[] = {Value(0.0)}; invoke(t121462, NM(150), SITE(82937), t121463, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_55686) >> (u32(0.0) & 31)), 997.0));
}
// spot 37858
Value w8699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55693 = c[0]; 
if ((({ Value t121468 = get(p_55693, NM(965), SITE(82938)); !equal(t121468, ({ 0.0; undefined; })); }) && !(({ Value t121469 = get(p_55693, NM(965), SITE(82939)); less(t121469, add(element(get(self, NM(322), SITE(82940)), 0.0), Value(1.0)), 1); }) && ({ Value t121470 = get(p_55693, NM(965), SITE(82941)); less(t121470, Value((num(element(get(self, NM(322), SITE(82942)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_55693, NM(901), SITE(82943)), TX(663))) {
{
Value F6_55708 = ({ const Value t121472 = ({ const Value t121471 = get(self, NM(1546), SITE(82944)); truthy(t121471) ? t121471 : Value(array()); }); ({ const Value t121473[] = {Value(function(w8700, "", 1, {self}, 2))}; invoke(t121472, NM(52), SITE(82945), t121473, uint32_t(1)); }); });
return (({ Value t121474 = lengthOf(F6_55708, SITE(82947)); less(t121474, Value((truthy(get(self, NM(1734), SITE(82948))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1472), {get(element(F6_55708, 0.0), NM(7), SITE(82946)), Value(25.2), Value(0.0), TX(663)}) : null);
}
}
Box* zn_55694 = box((truthy(({ const Value t121479 = global(NM(154), SITE(82954)); ({ const Value t121480[] = {get(p_55693, NM(901), SITE(82955))}; invoke(t121479, NM(1466), SITE(82956), t121480, uint32_t(1)); }); })) ? ({ Value t121477 = get(p_55693, NM(901), SITE(82949)); element(t121477, double(i32(({ Value t121476 = ({ const Value t121475 = self; invoke(t121475, NM(1269), SITE(82950), nullptr, uint32_t(0)); }); (num(t121476) * num(lengthOf(get(p_55693, NM(901), SITE(82951)), SITE(82952)))); })) | i32(0.0))); }) : ({ const Value t121478 = get(p_55693, NM(901), SITE(82953)); truthy(t121478) ? t121478 : TX(62); })));
Value w_55695 = ({ const Value t121481 = get(p_55693, NM(4), SITE(82957)); truthy(t121481) ? t121481 : Value(2.4); });
if ((((equal(zn_55694->v, TX(662)) && !equal(get(get(self, NM(929), SITE(82958)), NM(56), SITE(82959)), TX(41))) && ({ Value t121482 = element(get(self, NM(322), SITE(82960)), 0.0); less(t121482, Value(((-12.0) - num(w_55695))), 1); })) && ({ Value t121483 = element(get(self, NM(322), SITE(82961)), 1.0); less(t121483, add(Value(18.0), w_55695), 0); }))) {
(void)(zn_55694->v = TX(669));
}
if (equal(zn_55694->v, TX(678))) {
(void)(zn_55694->v = TX(669));
}
Value z_55696 = ((equal(zn_55694->v, TX(699)) && equal(get(get(self, NM(929), SITE(82963)), NM(56), SITE(82964)), TX(41))) ? Value(22.9) : ({ const Value t121485 = ({ Value t121484 = G.Z2_1168; element(t121484, zn_55694->v); }); !t121485.none() ? t121485 : get(G.Z2_1168, NM(111), SITE(82962)); })); Value E2_55697 = get(self, NM(805), SITE(82965)); double near13_55698 = (truthy(E2_55697) ? ({ Value t121486 = add(z_55696, get(E2_55697, NM(285), SITE(82966))); (num(t121486) / num(add(Value(21.5), get(E2_55697, NM(285), SITE(82967))))); }) : 1.0); const Value t121489 = listOf(({ const Value t121487 = get(self, NM(322), SITE(82968)); ({ const Value t121488[] = {Value(function(w8701, "", 1, {E2_55697, Value(near13_55698)}, 2))}; invoke(t121487, NM(16), SITE(82969), t121488, uint32_t(1)); }); })); Value a2_55699 = element(t121489, 0.0); Value b_55700 = element(t121489, 1.0); Value P14_55701 = get(self, NM(929), SITE(82970)); Value R3_55702 = (equal(get(P14_55701, NM(56), SITE(82971)), TX(41)) ? made(SHAPE(1473), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1474), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t121491 = listOf(({ const Value t121490 = element(R3_55702, zn_55694->v); truthy(t121490) ? t121490 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_55703 = element(t121491, 0.0); Value hi_55704 = element(t121491, 1.0); Value A3_55705 = ({ const Value t121492[] = {lo_55703, add(add(a2_55699, Value((num(w_55695) / 2.0))), Value(0.6))}; call(G.max8_1161, undefined, t121492, uint32_t(2)); }); Value B12_55706 = ({ const Value t121493[] = {hi_55704, Value(((num(b_55700) - (num(w_55695) / 2.0)) - 0.6))}; call(G.min8_1160, undefined, t121493, uint32_t(2)); });
if (less(B12_55706, A3_55705, 0)) {
return (truthy(get(p_55693, NM(904), SITE(82972))) ? made(SHAPE(1472), {({ const Value t121494[] = {Value((num(add(a2_55699, b_55700)) / 2.0)), lo_55703, hi_55704}; call(G.clamp6_1166, undefined, t121494, uint32_t(3)); }), z_55696, Value(0.0), zn_55694->v}) : null);
}
Value best2_55707 = null;
{ double n3_55711 = 0.0;
for (; (n3_55711 < 48.0); (n3_55711 = (n3_55711 + 1.0))) {
{
Value x_55712 = add(A3_55705, Value(({ double t121497 = (num(B12_55706) - num(A3_55705)); (t121497 * num(({ const Value t121496 = self; invoke(t121496, NM(1269), SITE(82973), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_55694->v, TX(662)) && !equal(get(P14_55701, NM(56), SITE(82974)), TX(41))) && less(x_55712, Value((-11.0)), 1)) && less(x_55712, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t121502 = ({ const bool t121498 = equal(zn_55694->v, TX(678)); !t121498 ? Value(t121498) : get(self, NM(846), SITE(82975)); }); !truthy(t121502) ? t121502 : Value(({ Value t121501 = ({ const Value t121499[] = {Value((num(x_55712) - num(get(get(self, NM(846), SITE(82976)), NM(7), SITE(82977)))))}; call(G.abs7_1162, undefined, t121499, uint32_t(1)); }); less(t121501, Value(({ double t121500 = (num(get(get(self, NM(846), SITE(82978)), NM(58), SITE(82979))) / 2.0); (t121500 + (num(w_55695) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_55694->v, TX(1078)) || equal(zn_55694->v, TX(62))) && ({ Value t121505 = ({ const Value t121503[] = {Value((num(x_55712) - num(({ const Value t121504 = get(P14_55701, NM(861), SITE(82980)); !t121504.none() ? t121504 : Value(99.0); }))))}; call(G.abs7_1162, undefined, t121503, uint32_t(1)); }); less(t121505, Value(((num(w_55695) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t121506 = get(self, NM(2848), SITE(82981)); ({ const Value t121507[] = {Value(function(w8702, "", 1, {Value(reinterpret_cast<uint64_t>(zn_55694), 0), x_55712, w_55695}, 2))}; invoke(t121506, NM(55), SITE(82982), t121507, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t121508 = self; ({ const Value t121509[] = {x_55712, z_55696, w_55695, Value((n3_55711 > 43.0))}; invoke(t121508, NM(2854), SITE(82983), t121509, uint32_t(4)); }); }))) {
continue;
}
Value cover3_55713 = ({ const Value t121510 = self; ({ const Value t121511[] = {x_55712, z_55696, Value(((equal(get(p_55693, NM(126), SITE(82984)), Value(0.0)) && less(w_55695, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t121510, NM(2855), SITE(82985), t121511, uint32_t(3)); }); });
if (less(cover3_55713, Value(0.05), 1)) {
{
if ((!truthy(best2_55707) || less(cover3_55713, get(best2_55707, NM(847), SITE(82986)), 0))) {
(void)(best2_55707 = made(SHAPE(1475), {x_55712, z_55696, w_55695, zn_55694->v, cover3_55713}));
}
continue;
}
}
return made(SHAPE(1472), {x_55712, z_55696, w_55695, zn_55694->v});
}
} }
if (truthy(best2_55707)) {
return best2_55707;
}
return (truthy(get(p_55693, NM(904), SITE(82988))) ? made(SHAPE(1472), {add(A3_55705, Value(({ double t121513 = (num(B12_55706) - num(A3_55705)); (t121513 * num(({ const Value t121512 = self; invoke(t121512, NM(1269), SITE(82987), nullptr, uint32_t(0)); }))); }))), z_55696, Value(0.0), zn_55694->v}) : null);
}
// handcart 38404
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_56270 = c[0]; Value a2_56271 = c[1]; Value x_56272 = c[2]; Value y_56273 = c[3]; Value m3_56274 = c[4]; Value t_56275 = c[5]; Value line8_56276 = c[6]; 
Value P14_56277 = ({ const Value t122375[] = {K_56270, a2_56271, x_56272, y_56273, m3_56274, line8_56276}; call(G.pen2_1184, undefined, t122375, uint32_t(6)); });
(void)({ const Value t122376 = P14_56277; ({ const Value t122377[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t122378[] = {TX(711)}; call(t_56275, undefined, t122378, uint32_t(1)); }), Value(0.045)}; invoke(t122376, NM(48), SITE(83522), t122377, uint32_t(3)); }); });
(void)({ const Value t122379[] = {P14_56277, t_56275, Value((-0.08)), Value(0.12)}; call(G.wheel2_1185, undefined, t122379, uint32_t(4)); });
{ double i_56278 = 0.0;
for (; ({ double t122382 = i_56278; less(Value(t122382), ({ const Value t122381 = get(a2_56271, NM(115), SITE(83523)); truthy(t122381) ? t122381 : Value(3.0); }), 0); }); (i_56278 = (i_56278 + 1.0))) {
(void)({ const Value t122383 = P14_56277; ({ const Value t122384[] = {Value(((-0.08) + (i_56278 * 0.02))), Value((0.1 + (i_56278 * 0.31))), Value(0.4), Value(0.3), ({ const Value t122385[] = {({ Value t122386 = listed({TX(428), TX(1017), TX(6815)}); element(t122386, Jmod(i_56278, 3.0)); })}; call(t_56275, undefined, t122385, uint32_t(1)); })}; invoke(t122383, NM(82), SITE(83524), t122384, uint32_t(5)); }); });
} }
return undefined;
}
// draw 41396
Value w8909(const Call& c) { (void)c;     Value x_56898 = c[0]; Value w_56899 = c[1]; Value h4_56900 = c[2]; 
Value g_56901 = ({ const Value t123882 = x_56898; ({ const Value t123883[] = {Value(0.0), Value(0.0), Value(0.0), h4_56900}; invoke(t123882, NM(265), SITE(84665), t123883, uint32_t(4)); }); });
(void)({ const Value t123884 = listed({listed({TX(6880), Value(0.0)}), listed({TX(6881), Value(0.3)}), listed({TX(6882), Value(0.46)}), listed({TX(4529), Value(0.5)}), listed({TX(6883), Value(0.62)}), listed({TX(6884), Value(0.82)}), listed({TX(6885), Value(1.0)})}); ({ const Value t123885[] = {Value(function(w8910, "", 1, {g_56901}, 2))}; invoke(t123884, NM(21), SITE(84666), t123885, uint32_t(1)); }); });
(void)({ const Value t123886 = g_56901; set(x_56898, NM(25), t123886, SITE(84667)); t123886; });
(void)({ const Value t123887 = x_56898; ({ const Value t123888[] = {Value(0.0), Value(0.0), w_56899, h4_56900}; invoke(t123887, NM(44), SITE(84668), t123888, uint32_t(4)); }); });
return undefined;
}
// ventsOf 41557
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value i_56970 = c[0]; Value d_56971 = c[1]; 
Value l_56972 = Value(array()); Value out10_56973 = Value(object());
for (Walk t124030(({ const Value t124031 = element(G.VENTS_1274, i_56970); truthy(t124031) ? t124031 : Value(array()); })); t124030.next();) { Value row7_56974 = t124030.now();
{
if (truthy(({ const Value t124032 = row7_56974; ({ const Value t124033[] = {TX(6910)}; invoke(t124032, NM(354), SITE(84731), t124033, uint32_t(1)); }); }))) {
{
const Value t124038 = listOf(({ const Value t124036 = ({ const Value t124034 = row7_56974; ({ const Value t124035[] = {Value(5.0)}; invoke(t124034, NM(211), SITE(84732), t124035, uint32_t(1)); }); }); ({ const Value t124037[] = {TX(115)}; invoke(t124036, NM(20), SITE(84733), t124037, uint32_t(1)); }); })); Value k_56978 = element(t124038, 0.0); Value r_56979 = element(t124038, 1.0); const Value t124043 = listOf(({ const Value t124041 = ({ const Value t124039 = r_56979; ({ const Value t124040[] = {TX(1372)}; invoke(t124039, NM(20), SITE(84734), t124040, uint32_t(1)); }); }); ({ const Value t124042[] = {global(NM(1043), SITE(84735))}; invoke(t124041, NM(16), SITE(84736), t124042, uint32_t(1)); }); })); Value a2_56980 = element(t124043, 0.0); Value t124044 = element(t124043, 1.0); if (t124044.undef()) t124044 = a2_56980; Value b_56981 = t124044;
{ Value n3_56982 = a2_56980;
for (; less(n3_56982, b_56981, 2); (n3_56982 = Value((num(n3_56982) + 1.0)))) {
(void)({ const Value t124049 = ({ const Value t124047 = out10_56973; const Value t124048 = k_56978; Value t124046 = element(t124047, t124048); if (!truthy(t124046)) { t124046 = construct(global(NM(454), SITE(84737)), nullptr, uint32_t(0)); put(t124047, t124048, t124046); } t124046; }); ({ const Value t124050[] = {n3_56982}; invoke(t124049, NM(232), SITE(84738), t124050, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_56975 = ({ const Value t124051 = row7_56974; ({ const Value t124052[] = {regex(TX(6911), "")}; invoke(t124051, NM(1045), SITE(84739), t124052, uint32_t(1)); }); });
if (!truthy(m3_56975)) {
throw Thrown{({ const Value t124053[] = {add(add(add(TX(6912), i_56970), TX(2765)), row7_56974)}; call(global(NM(1490), SITE(84740)), undefined, t124053, uint32_t(1)); })};
}
Value v_56976 = ({ const Value t124057 = ({ const Value t124055 = ({ const Value t124054 = element(m3_56975, 2.0); invoke(t124054, NM(1056), SITE(84741), nullptr, uint32_t(0)); }); ({ const Value t124056[] = {TX(197)}; invoke(t124055, NM(20), SITE(84742), t124056, uint32_t(1)); }); }); ({ const Value t124058[] = {global(NM(1043), SITE(84743))}; invoke(t124057, NM(16), SITE(84744), t124058, uint32_t(1)); }); }); Value q2_56977 = ((equal(element(m3_56975, 1.0), TX(1359)) || equal(element(m3_56975, 1.0), TX(1358))) ? made(SHAPE(1492), {element(v_56976, 0.0), element(v_56976, 1.0), ({ const Value t124059 = element(v_56976, 2.0); truthy(t124059) ? t124059 : Value(0.0); }), ({ const Value t124060 = element(v_56976, 3.0); truthy(t124060) ? t124060 : Value(1.0); })}) : (equal(element(m3_56975, 1.0), TX(1360)) ? made(SHAPE(1205), {element(v_56976, 0.0), element(v_56976, 1.0)}) : made(SHAPE(771), {element(v_56976, 0.0)})));
if (!truthy(({ const Value t124061 = regex(TX(6913), ""); ({ const Value t124062[] = {element(m3_56975, 3.0)}; invoke(t124061, NM(210), SITE(84745), t124062, uint32_t(1)); }); }))) {
{
(void)({ const Value t124063 = l_56972; ({ const Value t124064[] = {({ Obj* t124065 = object(3); t124065->put(NM(56), element(m3_56975, 1.0)); copyInto(t124065, q2_56977); t124065->put(NM(244), element(m3_56975, 3.0)); Value{t124065}; })}; invoke(t124063, NM(2), SITE(84746), t124064, uint32_t(1)); }); });
continue;
}
}
for (Walk t124066(({ const Value t124067 = element(m3_56975, 3.0); ({ const Value t124068[] = {TX(197)}; invoke(t124067, NM(20), SITE(84747), t124068, uint32_t(1)); }); })); t124066.next();) { Value ref_56983 = t124066.now();
{
const Value t124071 = listOf(({ const Value t124069 = ref_56983; ({ const Value t124070[] = {TX(115)}; invoke(t124069, NM(20), SITE(84748), t124070, uint32_t(1)); }); })); Value k_56984 = element(t124071, 0.0); Value r_56985 = element(t124071, 1.0); const Value t124076 = listOf(({ const Value t124074 = ({ const Value t124072 = r_56985; ({ const Value t124073[] = {TX(1372)}; invoke(t124072, NM(20), SITE(84749), t124073, uint32_t(1)); }); }); ({ const Value t124075[] = {global(NM(1043), SITE(84750))}; invoke(t124074, NM(16), SITE(84751), t124075, uint32_t(1)); }); })); Value a2_56986 = element(t124076, 0.0); Value t124077 = element(t124076, 1.0); if (t124077.undef()) t124077 = a2_56986; Value b_56987 = t124077; Value S37_56988 = ({ const Value t124078[] = {element(d_56971, k_56984)}; call(G.split_1275, undefined, t124078, uint32_t(1)); });
{ Value n3_56989 = a2_56986;
for (; less(n3_56989, b_56987, 2); (n3_56989 = Value((num(n3_56989) + 1.0)))) {
{
if (!truthy(element(S37_56988, n3_56989))) {
throw Thrown{({ const Value t124080[] = {add(add(add(TX(6912), i_56970), TX(2765)), ref_56983)}; call(global(NM(1490), SITE(84752)), undefined, t124080, uint32_t(1)); })};
}
(void)({ const Value t124084 = ({ const Value t124082 = out10_56973; const Value t124083 = k_56984; Value t124081 = element(t124082, t124083); if (!truthy(t124081)) { t124081 = construct(global(NM(454), SITE(84753)), nullptr, uint32_t(0)); put(t124082, t124083, t124081); } t124081; }); ({ const Value t124085[] = {n3_56989}; invoke(t124084, NM(232), SITE(84754), t124085, uint32_t(1)); }); });
(void)({ const Value t124086 = l_56972; ({ const Value t124087[] = {({ Obj* t124088 = object(3); t124088->put(NM(56), element(m3_56975, 1.0)); copyInto(t124088, q2_56977); t124088->put(NM(244), element(S37_56988, n3_56989)); Value{t124088}; })}; invoke(t124086, NM(2), SITE(84755), t124087, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1493), {l_56972, out10_56973});
}
// function 41583
Value w8932(const Call& c) { (void)c;   const Value S37_56991 = c.fn->held_()[0];  Value q2_56992 = c[0]; Value n3_56993 = c[1]; 
return Value(!truthy(({ const Value t124092 = S37_56991; ({ const Value t124093[] = {n3_56993}; invoke(t124092, NM(57), SITE(84757), t124093, uint32_t(1)); }); })));
}
// one 44719
Value w8966(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57110 = c.fn->held_()[0];  Value n3_57111 = c[0]; 
return ({ const Value t124329[] = {element(({ const Value t124330 = Value(array()); ({ const Value t124331[] = {get(element(G.D3_1291, i_57110), NM(266), SITE(84901))}; invoke(t124330, NM(386), SITE(84902), t124331, uint32_t(1)); }); }), n3_57111), ({ const Value t124332 = get(element(G.ART_1313, i_57110), NM(583), SITE(84903)); ({ const Value t124333[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t124332, NM(16), SITE(84904), t124333, uint32_t(1)); }); })}; call(G.make3_1296, undefined, t124329, uint32_t(2)); });
}
// function 44728
Value w8978(const Call& c) { (void)c;   const Value h4_57132 = c.fn->held_()[0];  Value n3_57133 = c[0]; 
return ({ const Value t124386[] = {({ const Value t124387 = h4_57132; ({ const Value t124388[] = {n3_57133, add(n3_57133, Value(2.0))}; invoke(t124387, NM(211), SITE(84939), t124388, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84938)), undefined, t124386, uint32_t(2)); });
}
// net 46107
Value w9017(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1577;
}
// dirt2 46577
Value w9170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57610 = c[0]; 
return Value(equal(get(({ const Value t125304 = self; ({ const Value t125305[] = {X_57610}; invoke(t125304, NM(91), SITE(85357), t125305, uint32_t(1)); }); }), NM(56), SITE(85358)), TX(28)));
}
// S5 46662
Value w9189(const Call& c) { (void)c;     Value t_57683 = c[0]; 
return Value(({ double t125467 = (num(t_57683) * num(t_57683)); (t125467 * (3.0 - (2.0 * num(t_57683)))); }));
}
// len 47073
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57917 = c[0]; Value seed2_57918 = c[1]; Value ph_57919 = c[2]; 
Value r_57920 = ({ const Value t125803[] = {seed2_57918, Value(16.0)}; call(G.dice3_1382, undefined, t125803, uint32_t(2)); }); Value s2_57921 = ({ const Value t125804[] = {seed2_57918, Value(3.0)}; call(G.hash_224, undefined, t125804, uint32_t(2)); }); Value tilt2_57922 = ({ const Value t125805[] = {Value((-0.07)), Value(0.07)}; call(r_57920, undefined, t125805, uint32_t(2)); }); Value lay3_57923 = ({ const Value t125806[] = {Value(5.0), Value(8.0)}; call(r_57920, undefined, t125806, uint32_t(2)); }); bool cap4_57924 = less(call(r_57920, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_57925 = (num(W8_57917) * num(({ const Value t125807[] = {Value(0.46), Value(0.54)}; call(r_57920, undefined, t125807, uint32_t(2)); }))); double rx_57926 = (num(W8_57917) * num(({ const Value t125808[] = {Value(0.38), Value(0.43)}; call(r_57920, undefined, t125808, uint32_t(2)); }))); Value hi_57927 = ({ const Value t125809[] = {Value(0.24), Value(0.32)}; call(r_57920, undefined, t125809, uint32_t(2)); }); Value lo_57928 = ({ const Value t125810[] = {Value(0.13), Value(0.2)}; call(r_57920, undefined, t125810, uint32_t(2)); }); double off3_57929 = (num(({ const Value t125811[] = {Value((-0.1)), Value(0.1)}; call(r_57920, undefined, t125811, uint32_t(2)); })) * num(W8_57917));
return Value(function(w9218, "", 2, {s2_57921, ph_57919, Value(cx_57925), Value(rx_57926), tilt2_57922, hi_57927, lo_57928, lay3_57923, Value(cap4_57924), Value(off3_57929)}, 2));
}
// function 47119
Value w9222(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_57985 = c.fn->held_()[0]; const Value ph_57980 = c.fn->held_()[1]; const Value l_57982 = c.fn->held_()[2];  Value x_57987 = c[0]; Value y_57988 = c[1]; 
Value m3_57989 = ({ const Value t125897[] = {add(Value((num(x_57987) * 0.1)), q0_57985), Value(({ double t125898 = (num(y_57988) * 0.1); (t125898 + (num(ph_57980) * 0.008)); }))}; call(G.fb_1376, undefined, t125897, uint32_t(2)); }); Value m22_57990 = ({ const Value t125899[] = {Value((num(x_57987) * 0.5)), add(Value((num(y_57988) * 0.5)), q0_57985)}; call(G.fb_1376, undefined, t125899, uint32_t(2)); });
double a2_57991 = 0.0;
for (Walk t125900(l_57982); t125900.next();) { const Value t125901 = listOf(t125900.now()); Value cx_57992 = element(t125901, 0.0); Value cy_57993 = element(t125901, 1.0); Value L3_57994 = element(t125901, 2.0); Value w_57995 = element(t125901, 3.0); Value an2_57996 = element(t125901, 4.0); Value bow4_57997 = element(t125901, 5.0); Value k_57998 = element(t125901, 6.0); Value s2_57999 = element(t125901, 7.0); Value fan3_58000 = element(t125901, 8.0);
{
double dx_58001 = (num(x_57987) - num(cx_57992)); double dy_58002 = (num(y_57988) - num(cy_57993)); double c2_58003 = std::cos(num(an2_57996)); double q2_58004 = std::sin(num(an2_57996)); double u_58005 = (((dx_58001 * c2_58003) + (dy_58002 * q2_58004)) / num(L3_57994));
if (((u_58005 < (-1.2)) || (u_58005 > 1.2))) {
continue;
}
double v_58006 = ({ double t125903 = ({ double t125902 = ((((-dx_58001) * q2_58004) + (dy_58002 * c2_58003)) - (((num(bow4_57997) * num(w_57995)) * 1.6) * ((u_58005 * u_58005) - 0.3))); (t125902 + (0.05 * num(m3_57989))); }); (t125903 / (num(w_57995) * (1.0 + (num(fan3_58000) * u_58005)))); });
if (((v_58006 < (-2.4)) || (v_58006 > 2.4))) {
continue;
}
Value th2_58007 = ({ const Value t125904[] = {add(Value((u_58005 * 0.055)), s2_57999), Value(((v_58006 * 0.16) + (num(s2_57999) * 0.7)))}; call(G.fb_1376, undefined, t125904, uint32_t(2)); }); Value t2_58008 = ({ const Value t125905[] = {Value(((u_58005 * 0.08) - num(s2_57999))), Value(((v_58006 * 0.46) + (0.012 * num(m22_57990))))}; call(G.fb_1376, undefined, t125905, uint32_t(2)); }); Value t3_58009 = ({ const Value t125906[] = {add(Value((u_58005 * 0.13)), s2_57999), Value(((v_58006 * 1.05) + (0.02 * num(m22_57990))))}; call(G.fb_1376, undefined, t125906, uint32_t(2)); }); double e_58010 = (std::exp((((-v_58006) * v_58006) * 1.3)) * (1.0 - num(({ const Value t125907[] = {Value(({ double t125908 = (std::fabs(u_58005) + (0.5 * num(th2_58007))); (t125908 + (0.35 * num(m22_57990))); })), Value(0.3), Value(1.0)}; call(G.ease_223, undefined, t125907, uint32_t(3)); }))));
(void)(a2_57991 = ({ double t125914 = a2_57991; (t125914 + ({ double t125913 = (e_58010 * num(k_57998)); (t125913 * num(({ const Value t125909[] = {Value(({ double t125912 = ({ double t125911 = ({ double t125910 = (0.3 + (1.15 * num(th2_58007))); (t125910 + (0.85 * num(t2_58008))); }); (t125911 + (0.5 * num(t3_58009))); }); (t125912 + (0.35 * num(m22_57990))); }))}; call(G.clamp4_220, undefined, t125909, uint32_t(1)); }))); })); }));
}
}
(void)(a2_57991 = (1.0 - std::exp(((-1.7) * a2_57991))));
(void)(G.A_1378 = Value(a2_57991));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.22 * (1.0 - a2_57991))));
return undefined;
}
// function 47193
Value w9232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58102 = c.fn->held_()[0]; const Value ph_58101 = c.fn->held_()[1]; const Value s22_58103 = c.fn->held_()[2]; const Value W8_58099 = c.fn->held_()[3];  Value x_58104 = c[0]; Value y_58105 = c[1]; 
Value m3_58106 = ({ const Value t126014[] = {add(Value((num(x_58104) * 0.24)), s2_58102), Value(({ double t126015 = (num(y_58105) * 0.3); (t126015 + (num(ph_58101) * 0.02)); }))}; call(G.fb_1376, undefined, t126014, uint32_t(2)); }); Value f3_58107 = ({ const Value t126016[] = {add(Value((num(x_58104) * 0.7)), s22_58103), Value(({ double t126017 = (num(y_58105) * 1.1); (t126017 + (num(ph_58101) * 0.03)); }))}; call(G.fb_1376, undefined, t126016, uint32_t(2)); }); double u_58108 = (((num(x_58104) / num(W8_58099)) - 0.5) * 2.0); double top2_58109 = ({ double t126018 = ((0.72 - ((0.45 * u_58108) * u_58108)) * (0.78 + (0.75 * num(m3_58106)))); (t126018 + (0.1 * num(f3_58107))); });
(void)(G.A_1378 = Value(({ double t126024 = ({ double t126023 = ({ double t126021 = (1.0 - num(({ const Value t126019[] = {y_58105, Value((top2_58109 * 0.35)), Value((top2_58109 + 0.1))}; call(G.ease_223, undefined, t126019, uint32_t(3)); }))); (t126021 * num(({ const Value t126020[] = {y_58105, Value((-0.02)), Value(0.16)}; call(G.ease_223, undefined, t126020, uint32_t(3)); }))); }); (t126023 * (1.0 - num(({ const Value t126022[] = {Value((std::fabs(u_58108) + (0.3 * num(m3_58106)))), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t126022, uint32_t(3)); })))); }); (t126024 * (0.82 + (0.5 * num(f3_58107)))); })));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value(({ double t126025 = (0.3 * (1.0 - num(y_58105))); (t126025 + (0.1 * num(f3_58107))); })));
return undefined;
}
// follow 48633
Value w9299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_58500 = ({ const Value t126863 = global(NM(50), SITE(86138)); ({ const Value t126864[] = {get(({ const Value t126866 = ({ Value t126865 = G.COURSE_1454; element(t126865, get(self, NM(939), SITE(86139))); }); truthy(t126866) ? t126866 : get(G.COURSE_1454, NM(2899), SITE(86140)); }), NM(1219), SITE(86141))}; invoke(t126863, NM(51), SITE(86142), t126864, uint32_t(1)); }); }); Value n3_58502 = get(self, NM(939), SITE(86143));
if ((equal(n3_58502, TX(3221)) || equal(n3_58502, TX(6931)))) {
{
(void)f9300(TX(6933), 6.0, l_58500);
(void)f9300(TX(6934), 5.0, l_58500);
(void)f9300(TX(3225), 5.0, l_58500);
}
}
if (equal(n3_58502, TX(3225))) {
(void)f9300(TX(6935), 6.0, l_58500);
}
if (((equal(n3_58502, TX(6931)) || equal(n3_58502, TX(3222))) || equal(n3_58502, TX(6943)))) {
(void)f9300(TX(6935), 1.2, l_58500);
}
if (equal(n3_58502, TX(6935))) {
{
(void)f9300(TX(6936), 2.0, l_58500);
(void)f9300(TX(6937), 0.8, l_58500);
}
}
if (equal(n3_58502, TX(6942))) {
{
(void)f9300(TX(6938), 0.8, l_58500);
(void)f9300(TX(6939), 2.0, l_58500);
}
}
if (equal(n3_58502, TX(3224))) {
(void)f9300(TX(6940), 4.0, l_58500);
}
Value f3_58503 = ({ const Value t126869 = ({ const Value t126867 = l_58500; ({ const Value t126868[] = {Value(function(w9301, "", 1, {self}, 2))}; invoke(t126867, NM(16), SITE(86144), t126868, uint32_t(1)); }); }); ({ const Value t126870[] = {Value(function(w9302, "", 1, {}, 2))}; invoke(t126869, NM(52), SITE(86145), t126870, uint32_t(1)); }); });
return ({ const Value t126871 = self; ({ const Value t126872[] = {(truthy(lengthOf(f3_58503, SITE(86146))) ? f3_58503 : listed({listed({TX(6931), Value(1.0)})}))}; invoke(t126871, NM(919), SITE(86147), t126872, uint32_t(1)); }); });
}
// floor 48790
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58551 = c[0]; 
double G16_58552 = 1000.0; double u_58553 = (num(s2_58551) / G16_58552); double i_58554 = std::floor(u_58553); Value low9_58555 = Value(function(w9313, "low9", 1, {Value(G16_58552), self}, 2));
return ({ const Value t127151[] = {({ const Value t127152[] = {Value(i_58554)}; call(low9_58555, undefined, t127152, uint32_t(1)); }), ({ const Value t127153[] = {Value((i_58554 + 1.0))}; call(low9_58555, undefined, t127153, uint32_t(1)); }), ({ const Value t127154[] = {Value((u_58553 - i_58554)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127154, uint32_t(3)); })}; call(G.mix3_221, undefined, t127151, uint32_t(3)); });
}
// puddle 48973
Value w9318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58624 = c[0]; 
Value r_58625 = ({ const Value t127507[] = {get(self, NM(106), SITE(86732)), Value(2101.0), i_58624}; call(G.hash_224, undefined, t127507, uint32_t(3)); }); double a2_58626 = ({ double t127509 = (num(i_58624) * 26.0); (t127509 + (20.0 * num(({ const Value t127508[] = {get(self, NM(106), SITE(86733)), Value(2102.0), i_58624}; call(G.hash_224, undefined, t127508, uint32_t(3)); })))); }); double len2_58627 = (2.2 + (7.0 * Jpow(num(({ const Value t127510[] = {get(self, NM(106), SITE(86734)), Value(2103.0), i_58624}; call(G.hash_224, undefined, t127510, uint32_t(3)); })), 2.0)));
return listed({Value(a2_58626), Value((a2_58626 + len2_58627)), Value((0.6 + (9.0 * num(r_58625))))});
}
// when 49146
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58682 = c[0]; 
return ({ const Value t127639[] = {get(q2_58682, NM(121), SITE(86847)), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t127639, uint32_t(3)); });
}
// at14 49553
Value w9372(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58863 = c.fn->held_()[0]; const Value y_58864 = c.fn->held_()[1];  Value X_58888 = c[0]; 
return add(({ const Value t128282 = K_58863; ({ const Value t128283[] = {({ const Value t128284 = self; ({ const Value t128285[] = {K_58863, add(get(y_58864, NM(83), SITE(87358)), X_58888), get(y_58864, NM(108), SITE(87359))}; invoke(t128284, NM(364), SITE(87360), t128285, uint32_t(3)); }); }), get(y_58864, NM(108), SITE(87361))}; invoke(t128282, NM(297), SITE(87362), t128283, uint32_t(2)); }); }), Value(1.0));
}
// mug 51580
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value p_60233 = c[0]; Value t131194 = c[1]; if (t131194.undef()) t131194 = Value(object()); Value s2_60234 = t131194; 
(void)({ const Value t131195 = p_60233; ({ const Value t131196[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t131197 = get(s2_60234, NM(128), SITE(89626)); truthy(t131197) ? t131197 : TX(3856); }), Value(1.0), Value(0.008)}; invoke(t131195, NM(126), SITE(89627), t131196, uint32_t(7)); }); });
if (!equal(get(s2_60234, NM(2258), SITE(89628)), Value(0.0))) {
(void)({ const Value t131198 = p_60233; ({ const Value t131199[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131200 = get(s2_60234, NM(128), SITE(89629)); truthy(t131200) ? t131200 : TX(3856); }), Value(0.014)}; invoke(t131198, NM(175), SITE(89630), t131199, uint32_t(7)); }); });
}
if (truthy(get(s2_60234, NM(290), SITE(89631)))) {
{
(void)({ const Value t131201 = p_60233; ({ const Value t131202[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131203 = get(s2_60234, NM(128), SITE(89632)); truthy(t131203) ? t131203 : TX(3856); }), Value(0.014)}; invoke(t131201, NM(175), SITE(89633), t131202, uint32_t(7)); }); });
for (Walk t131204(listed({Value(0.017), Value(0.08)})); t131204.next();) { Value y_60235 = t131204.now();
{
(void)({ const Value t131205 = p_60233; ({ const Value t131206[] = {listed({listed({Value((-0.043)), y_60235}), listed({Value(0.05), y_60235})}), TX(1586), Value(0.011)}; invoke(t131205, NM(183), SITE(89634), t131206, uint32_t(3)); }); });
(void)({ const Value t131207 = p_60233; ({ const Value t131208[] = {listed({listed({Value((-0.042)), add(y_60235, Value(0.002))}), listed({Value(0.05), add(y_60235, Value(0.002))})}), TX(3758), Value(0.005)}; invoke(t131207, NM(183), SITE(89635), t131208, uint32_t(3)); }); });
(void)({ const Value t131209 = p_60233; ({ const Value t131210[] = {Value((-0.014)), Value((num(y_60235) - 0.008)), Value(0.028), Value(0.016), TX(1661), Value(0.8)}; invoke(t131209, NM(126), SITE(89636), t131210, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_60234, NM(2177), SITE(89637)))) {
(void)({ const Value t131211 = p_60233; ({ const Value t131212[] = {TX(7027), Value(0.0), Value(0.035), Value(0.03), G.RED6_1500}; invoke(t131211, NM(122), SITE(89638), t131212, uint32_t(5)); }); });
}
return undefined;
}
// piece 52925
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value K_60747 = c[0]; Value R3_60748 = c[1]; Value a2_60749 = c[2]; Value b_60750 = c[3]; Value o0_60751 = c[4]; Value o1_60752 = c[5]; 
const Value t132377 = K_60747; needObject(t132377); Value c2_60753 = get(t132377, NM(128), SITE(90392)); Value PX_60754 = get(t132377, NM(296), SITE(90393)); Value PY_60755 = get(t132377, NM(297), SITE(90394)); Value world_60756 = get(t132377, NM(119), SITE(90395)); Value XS_60757 = ({ const Value t132378 = K_60747; ({ const Value t132379[] = {a2_60749, b_60750, get(R3_60748, NM(1299), SITE(90396))}; invoke(t132378, NM(366), SITE(90397), t132379, uint32_t(3)); }); }); double n3_60758 = (num(lengthOf(XS_60757, SITE(90398))) - 1.0);
{ double k_60759 = 0.0;
for (; (k_60759 <= n3_60758); (k_60759 = (k_60759 + 1.0))) {
{
Value X_60760 = element(XS_60757, k_60759); Value z_60761 = ({ double t132382 = G.OURS_228; add(Value(t132382), ({ const Value t132381[] = {X_60760}; call(o0_60751, undefined, t132381, uint32_t(1)); })); });
(void)({ const Value t132383 = c2_60753; const Value t132384 = element(t132383, (truthy(k_60759) ? TX(102) : TX(103))); ({ const Value t132385[] = {({ const Value t132386[] = {X_60760, z_60761}; call(PX_60754, undefined, t132386, uint32_t(2)); }), ({ const Value t132387[] = {({ const Value t132388 = world_60756; ({ const Value t132389[] = {X_60760}; invoke(t132388, NM(40), SITE(90399), t132389, uint32_t(1)); }); }), z_60761}; call(PY_60755, undefined, t132387, uint32_t(2)); })}; call(t132384, t132383, t132385, uint32_t(2)); }); });
}
} }
{ double k_60762 = n3_60758;
for (; (k_60762 >= 0.0); (k_60762 = (k_60762 - 1.0))) {
{
Value X_60763 = element(XS_60757, k_60762); Value z_60764 = ({ double t132392 = G.OURS_228; add(Value(t132392), ({ const Value t132391[] = {X_60763}; call(o1_60752, undefined, t132391, uint32_t(1)); })); });
(void)({ const Value t132393 = c2_60753; ({ const Value t132394[] = {({ const Value t132395[] = {X_60763, z_60764}; call(PX_60754, undefined, t132395, uint32_t(2)); }), ({ const Value t132396[] = {({ const Value t132397 = world_60756; ({ const Value t132398[] = {X_60763}; invoke(t132397, NM(40), SITE(90400), t132398, uint32_t(1)); }); }), z_60764}; call(PY_60755, undefined, t132396, uint32_t(2)); })}; invoke(t132393, NM(165), SITE(90401), t132394, uint32_t(2)); }); });
}
} }
(void)({ const Value t132399 = c2_60753; invoke(t132399, NM(164), SITE(90402), nullptr, uint32_t(0)); });
return undefined;
}
// curve 53543
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value X_60832 = c[0]; Value Y_60833 = c[1]; Value x_60834 = c[2]; 
Value i_60835 = ({ const Value t132496[] = {X_60832, x_60834, G.W4_1640}; call(G.near4_1639, undefined, t132496, uint32_t(3)); }); Value n3_60836 = lengthOf(element(Y_60833, 0.0), SITE(90427)); Value out10_60837 = ({ const Value t132498 = ({ const Value t132497[] = {n3_60836}; construct(global(NM(154), SITE(90428)), t132497, uint32_t(1)); }); ({ const Value t132499[] = {Value(0.0)}; invoke(t132498, NM(161), SITE(90429), t132499, uint32_t(1)); }); });
{ double k_60838 = 0.0;
for (; (k_60838 < 4.0); (k_60838 = (k_60838 + 1.0))) {
{
Value w_60839 = ({ Value t132501 = G.W4_1640; element(t132501, k_60838); }); double j_60840 = ({ double t132502 = (num(i_60835) - 1.0); (t132502 + k_60838); });
if (truthy(w_60839)) {
{ double e_60841 = 0.0;
for (; less(Value(e_60841), n3_60836, 0); (e_60841 = (e_60841 + 1.0))) {
(void)({ const Value t132504 = out10_60837; const Value t132505 = Value(e_60841); const Value t132506 = element(t132504, t132505); const Value t132507 = add(t132506, Value((num(w_60839) * num(({ Value t132508 = element(Y_60833, j_60840); element(t132508, e_60841); }))))); put(t132504, t132505, t132507); t132507; });
} }
}
}
} }
return out10_60837;
}
// firBig 54696
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61167 = c[0]; 
Value l_61168 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_61169 = Value(array()); double n3_61170 = (8.0 + double(i32((num(({ const Value t133248[] = {s2_61167, Value(1.0)}; call(G.hash_224, undefined, t133248, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_61171 = (0.17 + (0.06 * num(({ const Value t133249[] = {s2_61167, Value(2.0)}; call(G.hash_224, undefined, t133249, uint32_t(2)); }))));
(void)({ const Value t133250 = Value(array()); set(l_61168, NM(243), t133250, SITE(90954)); t133250; });
{ double i_61177 = 0.0;
for (; (i_61177 < n3_61170); (i_61177 = (i_61177 + 1.0))) {
{
const Value t133252 = listOf(f9760(i_61177, 3.0, n3_61170, w_61171, s2_61167)); Value q2_61178 = element(t133252, 0.0); Value y_61179 = element(t133252, 1.0); double g_61180 = (0.93 / n3_61170);
(void)({ const Value t133253 = l_61168; ({ const Value t133254[] = {listed({Value(((-num(q2_61178)) * 0.9)), add(y_61179, Value(0.012))}), listed({Value((-num(q2_61178))), Value((num(y_61179) - 0.006))}), listed({Value(((-num(q2_61178)) * 0.62)), add(y_61179, Value((g_61180 * 0.34)))}), listed({Value(((-num(q2_61178)) * 0.44)), add(y_61179, Value((g_61180 * 0.62)))})}; invoke(t133253, NM(2), SITE(90955), t133254, uint32_t(4)); }); });
if (truthy(i_61177)) {
(void)({ const Value t133255 = get(l_61168, NM(243), SITE(90956)); ({ const Value t133256[] = {listed({listed({Value(((-num(q2_61178)) * 0.98)), add(y_61179, Value(0.002))}), listed({Value(((-num(q2_61178)) * 0.6)), add(y_61179, Value((g_61180 * 0.36)))}), listed({Value(((-num(q2_61178)) * 0.12)), add(y_61179, Value((g_61180 * 0.5)))}), listed({Value(((-num(q2_61178)) * 0.3)), add(y_61179, Value((g_61180 * 0.16)))})})}; invoke(t133255, NM(2), SITE(90957), t133256, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133257 = l_61168; ({ const Value t133258[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133257, NM(2), SITE(90958), t133258, uint32_t(1)); }); });
{ double i_61181 = (n3_61170 - 1.0);
for (; (i_61181 >= 0.0); (i_61181 = (i_61181 - 1.0))) {
{
const Value t133260 = listOf(f9760(i_61181, 4.0, n3_61170, w_61171, s2_61167)); Value q2_61182 = element(t133260, 0.0); Value y_61183 = element(t133260, 1.0); double g_61184 = (0.93 / n3_61170);
(void)({ const Value t133261 = l_61168; ({ const Value t133262[] = {listed({Value((num(q2_61182) * 0.44)), add(y_61183, Value((g_61184 * 0.62)))}), listed({Value((num(q2_61182) * 0.62)), add(y_61183, Value((g_61184 * 0.34)))}), listed({q2_61182, Value((num(y_61183) - 0.006))}), listed({Value((num(q2_61182) * 0.9)), add(y_61183, Value(0.012))})}; invoke(t133261, NM(2), SITE(90959), t133262, uint32_t(4)); }); });
if (truthy(i_61181)) {
(void)({ const Value t133263 = get(l_61168, NM(243), SITE(90960)); ({ const Value t133264[] = {listed({listed({Value((num(q2_61182) * 0.98)), add(y_61183, Value(0.002))}), listed({Value((num(q2_61182) * 0.6)), add(y_61183, Value((g_61184 * 0.36)))}), listed({Value((num(q2_61182) * 0.06)), add(y_61183, Value((g_61184 * 0.5)))}), listed({Value((num(q2_61182) * 0.34)), add(y_61183, Value((g_61184 * 0.16)))})})}; invoke(t133263, NM(2), SITE(90961), t133264, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133265 = l_61168; ({ const Value t133266[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t133265, NM(2), SITE(90962), t133266, uint32_t(2)); }); });
(void)({ const Value t133267 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_61168, NM(209), t133267, SITE(90963)); t133267; });
(void)({ R3_61169; undefined; });
return l_61168;
}
// function 54725
Value w9762(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61185 = c.fn->held_()[0];  const Value t133283 = listOf(c[0]); Value x_61192 = element(t133283, 0.0); Value y_61193 = element(t133283, 1.0); Value i_61194 = c[1]; 
return listed({Value((num(x_61192) * 0.9)), Value(({ double t133285 = (num(y_61193) - 0.16); (t133285 - (0.1 * num(({ const Value t133284[] = {s2_61185, add(Value(30.0), i_61194)}; call(G.hash_224, undefined, t133284, uint32_t(2)); })))); }))});
}
// joshua 54772
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61229 = c[0]; 
Value m3_61230 = Value(array());
(void)f9770(0.0, 0.0, ((num(({ const Value t133323[] = {s2_61229, Value(1.0)}; call(G.hash_224, undefined, t133323, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_61230, s2_61229);
return ({ const Value t133324 = global(NM(50), SITE(90980)); ({ const Value t133325[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_61230})}; invoke(t133324, NM(427), SITE(90981), t133325, uint32_t(2)); }); });
}
// borgo 59407
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value K_61504 = c[0]; Value i_61505 = c[1]; Value T4_61506 = c[2]; 
Value A3_61507 = (truthy(({ const Value t133885[] = {K_61504}; call(G.river3_1760, undefined, t133885, uint32_t(1)); })) ? ({ const Value t133884[] = {K_61504, i_61505, T4_61506, Value(12.0)}; call(G.across_1766, undefined, t133884, uint32_t(4)); }) : made(SHAPE(1581), {T4_61506}));
if (!truthy(A3_61507)) {
return undefined;
}
Value P14_61508 = ({ const Value t133886[] = {K_61504, get(A3_61507, NM(830), SITE(91264)), made(SHAPE(183), {Value((less(({ const Value t133887 = T4_61506; ({ const Value t133888[] = {Value(1.0)}; invoke(t133887, NM(126), SITE(91265), t133888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133886, uint32_t(3)); }); double n3_61509 = (11.0 + double(i32((num(({ const Value t133889 = T4_61506; ({ const Value t133890[] = {Value(2.0)}; invoke(t133889, NM(126), SITE(91266), t133890, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_61510 = 3.0;
for (; (q2_61510 >= 0.0); (q2_61510 = (q2_61510 - 1.0))) {
{
double k_61511 = (n3_61509 - (q2_61510 * 2.0));
{ double e_61512 = 0.0;
for (; (e_61512 < k_61511); (e_61512 = (e_61512 + 1.0))) {
{
double a2_61513 = ({ double t133896 = ((e_61512 - (k_61511 / 2.0)) * 11.4); (t133896 + (5.0 * num(({ const Value t133893 = T4_61506; ({ const Value t133894[] = {Value(({ double t133895 = (q2_61510 * 20.0); (t133895 + e_61512); }))}; invoke(t133893, NM(126), SITE(91267), t133894, uint32_t(1)); }); })))); }); double b_61514 = ({ double t133899 = (q2_61510 * 8.5); (t133899 + (2.5 * num(({ const Value t133897 = T4_61506; ({ const Value t133898[] = {Value((40.0 + e_61512)), Value(q2_61510)}; invoke(t133897, NM(126), SITE(91268), t133898, uint32_t(2)); }); })))); });
if (less(({ const Value t133900 = T4_61506; ({ const Value t133901[] = {Value((60.0 + e_61512)), Value(q2_61510)}; invoke(t133900, NM(126), SITE(91269), t133901, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t133902[] = {P14_61508, Value((a2_61513 + 4.0)), Value(b_61514), Value(13.0), Value(double(i32(e_61512) & i32(3.0)))}; call(G.cypress_1769, undefined, t133902, uint32_t(5)); });
continue;
}
}
(void)({ const Value t133903[] = {P14_61508, Value(a2_61513), Value((b_61514 - (5.0 * double((q2_61510 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t133904 = T4_61506; ({ const Value t133905[] = {Value((80.0 + e_61512)), Value(q2_61510)}; invoke(t133904, NM(126), SITE(91270), t133905, uint32_t(2)); }); }))))), Value(({ double t133908 = (2.0 + double(i32((num(({ const Value t133906 = T4_61506; ({ const Value t133907[] = {Value((90.0 + e_61512)), Value(q2_61510)}; invoke(t133906, NM(126), SITE(91271), t133907, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t133908 + ((q2_61510 > 0.0) ? 1.0 : 0.0)); })), ({ Value t133910 = ({ Value t133909 = get(i_61505, NM(106), SITE(91272)); add(t133909, Value((e_61512 * 7.0))); }); add(t133910, Value((q2_61510 * 41.0))); }), made(SHAPE(1582), {Value(((q2_61510 == 0.0) && less(get(T4_61506, NM(235), SITE(91273)), Value(0.8), 1)))})}; call(G.casa_1772, undefined, t133903, uint32_t(7)); });
}
} }
if ((q2_61510 == 2.0)) {
(void)({ const Value t133911[] = {P14_61508, Value((6.0 + (20.0 * (num(({ const Value t133912 = T4_61506; ({ const Value t133913[] = {Value(4.0)}; invoke(t133912, NM(126), SITE(91274), t133913, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_61505, NM(106), SITE(91275)), Value(double(i32((num(({ const Value t133914 = T4_61506; ({ const Value t133915[] = {Value(5.0)}; invoke(t133914, NM(126), SITE(91276), t133915, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1773, undefined, t133911, uint32_t(7)); });
}
}
} }
(void)({ const Value t133916 = P14_61508; ({ const Value t133917[] = {Value(((-n3_61509) * 6.0)), Value((-1.6)), Value((n3_61509 * 12.4)), Value(2.0), G.STONE2_1763}; invoke(t133916, NM(82), SITE(91277), t133917, uint32_t(5)); }); });
{ double e_61515 = 0.0;
for (; truthy(({ const bool t133919 = (e_61515 < 7.0); !t133919 ? Value(t133919) : get(A3_61507, NM(90), SITE(91278)); })); (e_61515 = (e_61515 + 1.0))) {
{
double a2_61516 = (((-n3_61509) * 5.6) + ((e_61515 * n3_61509) * 1.8));
(void)({ const Value t133920 = P14_61508; ({ const Value t133921[] = {listed({listed({Value(a2_61516), Value((-1.5))}), listed({Value((a2_61516 + 0.6)), Value((-2.6))}), listed({Value((a2_61516 + 5.0)), Value((-2.6))}), listed({Value((a2_61516 + 6.0)), Value((-1.4))})}), ({ Value t133922 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t133922, Jmod(e_61515, 3.0)); }), Value(false)}; invoke(t133920, NM(245), SITE(91279), t133921, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_61507, NM(90), SITE(91280)))) {
(void)({ const Value t133923[] = {K_61504, P14_61508, Value(((-n3_61509) * 6.0)), Value((n3_61509 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_403, undefined, t133923, uint32_t(6)); });
}
return undefined;
}
// matAt2 60109
Value w9866(const Call& c) { (void)c;     Value K_61928 = c[0]; Value z_61929 = c[1]; 
const Value t135178 = K_61928; needObject(t135178); Value css12_61930 = get(t135178, NM(233), SITE(92067)); Value mixc16_61931 = get(t135178, NM(234), SITE(92068)); Value L3_61932 = get(t135178, NM(171), SITE(92069)); double dark5_61933 = (0.5 * (1.0 - num(get(L3_61932, NM(263), SITE(92070))))); Value mat5_61934 = Value(function(w9867, "mat5", 1, {css12_61930, mixc16_61931, K_61928, z_61929, L3_61932, Value(dark5_61933)}, 2));
(void)({ const Value t135179 = Value(function(w9868, "", 1, {K_61928, mat5_61934, css12_61930, mixc16_61931, z_61929, L3_61932, Value(dark5_61933)}, 2)); set(mat5_61934, NM(262), t135179, SITE(92071)); t135179; });
return mat5_61934;
}
// near5 62049
Value w10087(const Call& c) { (void)c;     Value K_62842 = c[0]; 
return Value(function(w10088, "", 1, {K_62842}, 2));
}
// function 62949
Value w10154(const Call& c) { (void)c;     Value a2_63232 = c[0]; 
return listed({listed({a2_63232, Value(0.0)}), listed({a2_63232, Value(2.6)})});
}
// bigboards 63160
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63338 = c[0]; Value i_63339 = c[1]; Value T4_63340 = c[2]; 
const Value t138611 = T4_63340; needObject(t138611); Value r_63341 = get(t138611, NM(126), SITE(94139)); Value P14_63342 = ({ const Value t138612[] = {K_63338, get(T4_63340, NM(83), SITE(94140)), add(get(T4_63340, NM(8), SITE(94141)), Value(1.0)), get(T4_63340, NM(235), SITE(94142)), get(T4_63340, NM(48), SITE(94143))}; call(G.pen4_1889, undefined, t138612, uint32_t(5)); }); Value mat5_63343 = ({ const Value t138613[] = {K_63338}; call(G.near5_1887, undefined, t138613, uint32_t(1)); }); Value l_63344 = get(get(get(get(K_63338, NM(119), SITE(94144)), NM(78), SITE(94145)), NM(1435), SITE(94146)), NM(2986), SITE(94147));
(void)({ const double t138614 = 1.0; set(get(K_63338, NM(128), SITE(94148)), NM(162), Value(t138614), SITE(94149)); t138614; });
{ double j_63345 = 0.0;
for (; (j_63345 < 3.0); (j_63345 = (j_63345 + 1.0))) {
{
double a2_63346 = ((-30.0) + (j_63345 * 28.0)); Value col_63347 = ({ Value t138617 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t138617, double(i32((num(({ const Value t138616[] = {Value(j_63345)}; call(r_63341, undefined, t138616, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_63348 = less(({ Value t138618 = element(col_63347, 0.0); add(t138618, element(col_63347, 1.0)); }), Value(330.0), 1); Value t_63349 = element(l_63344, ({ Value t138620 = ({ Value t138619 = get(i_63339, NM(106), SITE(94150)); add(t138619, Value((j_63345 * 3.0))); }); Jmod(num(t138620), num(lengthOf(l_63344, SITE(94151)))); })); bool old3_63350 = less(({ const Value t138621[] = {Value((10.0 + j_63345))}; call(r_63341, undefined, t138621, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t138622 = P14_63342; ({ const Value t138623[] = {listed({listed({listed({Value((a2_63346 - 4.0)), Value(0.0)}), listed({Value((a2_63346 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_63346 + 4.0)), Value(0.0)}), listed({Value((a2_63346 + 4.0)), Value(3.0)})})}), ({ const Value t138624[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_63343, undefined, t138624, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_63340, NM(235), SITE(94152))))))}; invoke(t138622, NM(246), SITE(94153), t138623, uint32_t(3)); }); });
(void)({ const Value t138625 = P14_63342; ({ const Value t138626[] = {Value((a2_63346 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t138627[] = {(old3_63350 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_63347)}; call(mat5_63343, undefined, t138627, uint32_t(1)); })}; invoke(t138625, NM(82), SITE(94154), t138626, uint32_t(5)); }); });
if (old3_63350) {
{
(void)({ const Value t138628 = P14_63342; ({ const Value t138629[] = {listed({listed({Value((a2_63346 - 8.0)), Value(3.0)}), listed({Value((a2_63346 - 8.0)), Value(6.0)}), listed({Value((a2_63346 - 5.0)), Value(5.2)}), listed({Value((a2_63346 - 4.4)), Value(3.0)})}), ({ const Value t138630[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_63343, undefined, t138630, uint32_t(1)); }), Value(false)}; invoke(t138628, NM(245), SITE(94155), t138629, uint32_t(3)); }); });
(void)({ const Value t138631 = P14_63342; ({ const Value t138632[] = {TX(7428), Value(a2_63346), Value(5.1), Value(1.3), ({ const Value t138633 = K_63338; ({ const Value t138634[] = {G.BLACK8_1884, Value(0.4)}; invoke(t138633, NM(233), SITE(94156), t138634, uint32_t(2)); }); })}; invoke(t138631, NM(37), SITE(94157), t138632, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138635 = P14_63342; ({ const Value t138636[] = {t_63349, Value(a2_63346), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_63349, SITE(94158)))))), ({ const Value t138637 = K_63338; ({ const Value t138638[] = {(lightc_63348 ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.9)}; invoke(t138637, NM(233), SITE(94159), t138638, uint32_t(2)); }); })}; invoke(t138635, NM(37), SITE(94160), t138636, uint32_t(5)); }); });
if (less(({ const Value t138639[] = {Value((20.0 + j_63345))}; call(r_63341, undefined, t138639, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138640 = P14_63342; ({ const Value t138641[] = {({ Value t138643 = listed({TX(7429), TX(7430), TX(1835)}); element(t138643, double(i32((num(({ const Value t138642[] = {Value((30.0 + j_63345))}; call(r_63341, undefined, t138642, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_63346), Value(3.6), Value(0.85), ({ const Value t138644 = K_63338; ({ const Value t138645[] = {(lightc_63348 ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.7)}; invoke(t138644, NM(233), SITE(94161), t138645, uint32_t(2)); }); })}; invoke(t138640, NM(37), SITE(94162), t138641, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_63338, NM(171), SITE(94163)), NM(203), SITE(94164)), Value(0.01), 1)) {
for (Walk t138646(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t138646.next();) { Value e_63351 = t138646.now();
{
(void)({ Value t138650 = get(K_63338, NM(128), SITE(94168)); ({ const Value t138649 = ({ const Value t138647 = K_63338; ({ const Value t138648[] = {G.WARM9_1883, get(get(K_63338, NM(171), SITE(94165)), NM(203), SITE(94166))}; invoke(t138647, NM(233), SITE(94167), t138648, uint32_t(2)); }); }); set(t138650, NM(25), t138649, SITE(94169)); t138649; }); });
(void)({ const Value t138651 = get(K_63338, NM(128), SITE(94170)); ({ const Value t138652[] = {({ const Value t138653 = P14_63342; ({ const Value t138654[] = {add(Value(a2_63346), e_63351)}; invoke(t138653, NM(83), SITE(94171), t138654, uint32_t(1)); }); }), ({ const Value t138655 = P14_63342; ({ const Value t138656[] = {Value(2.7)}; invoke(t138655, NM(241), SITE(94172), t138656, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t138651, NM(44), SITE(94173), t138652, uint32_t(4)); }); });
(void)({ const Value t138657[] = {K_63338, ({ const Value t138658 = P14_63342; ({ const Value t138659[] = {add(Value(a2_63346), e_63351)}; invoke(t138658, NM(83), SITE(94174), t138659, uint32_t(1)); }); }), ({ const Value t138660 = P14_63342; ({ const Value t138661[] = {Value(3.6)}; invoke(t138660, NM(241), SITE(94175), t138661, uint32_t(1)); }); }), Value((3.4 * num(get(T4_63340, NM(235), SITE(94176))))), G.WARM9_1883, Value((0.3 * num(get(get(K_63338, NM(171), SITE(94177)), NM(203), SITE(94178)))))}; call(G.glow_1890, undefined, t138657, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// tortoise 63343
Value w10201(const Call& c) { (void)c;     Value K_63496 = c[0]; Value q2_63497 = c[1]; Value T4_63498 = c[2]; 
Value X_63499 = ({ Value t139038 = get(q2_63497, NM(77), SITE(94470)); add(t139038, Value((2.4 * std::sin(({ double t139037 = (num(get(K_63496, NM(123), SITE(94471))) * 0.02); (t139037 + (num(({ const Value t139035 = T4_63498; ({ const Value t139036[] = {Value(1.0)}; invoke(t139035, NM(126), SITE(94472), t139036, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t139039 = K_63496; ({ const Value t139040[] = {TX(1021), X_63499, get(q2_63497, NM(108), SITE(94473)), made(SHAPE(1608), {Value(((std::cos(({ double t139043 = (num(get(K_63496, NM(123), SITE(94474))) * 0.02); (t139043 + (num(({ const Value t139041 = T4_63498; ({ const Value t139042[] = {Value(1.0)}; invoke(t139041, NM(126), SITE(94475), t139042, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_63496, NM(123), SITE(94476))) * 1.4)), TX(7478)})}; invoke(t139039, NM(946), SITE(94477), t139040, uint32_t(4)); }); });
return undefined;
}
// set4 63884
Value w10265(const Call& c) { (void)c;     Value n3_63836 = c[0]; Value f3_63837 = c[1]; 
return ({ const Value t139853 = global(NM(154), SITE(94982)); ({ const Value t139854[] = {made(SHAPE(11), {n3_63836}), Value(function(w10266, "", 2, {f3_63837}, 2))}; invoke(t139853, NM(100), SITE(94983), t139854, uint32_t(2)); }); });
}
// stem 63893
Value w10268(const Call& c) { (void)c;     Value x02_63851 = c[0]; Value y02_63852 = c[1]; Value x12_63853 = c[2]; Value y12_63854 = c[3]; Value w0_63855 = c[4]; Value w1_63856 = c[5]; 
return listed({listed({Value((num(x02_63851) - num(w0_63855))), y02_63852}), listed({Value((num(x12_63853) - num(w1_63856))), y12_63854}), listed({add(x12_63853, w1_63856), y12_63854}), listed({add(x02_63851, w0_63855), y02_63852})});
}
// function 64202
Value w10284(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63901 = c.fn->held_()[0]; const Value water5_63902 = c.fn->held_()[1];  Value K_63903 = c[0]; Value n3_63904 = c[1]; Value z_63905 = c[2]; Value i0_63906 = c[3]; Value N8_63907 = c[4]; Value x02_63908 = c[5]; Value dx_63909 = c[6]; Value SP_63910 = c[7]; Value Y_63911 = c[8]; 
(void)({ const Value t139931[] = {K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911}; call(first3_63901, undefined, t139931, uint32_t(9)); });
if (truthy(({ const bool t139933 = equal(z_63905, Value(260.0)); !t139933 ? Value(t139933) : ({ const Value t139932[] = {K_63903, TX(6394)}; call(G.has4_1952, undefined, t139932, uint32_t(2)); }); }))) {
(void)f2458(K_63903);
}
(void)({ const Value t139934[] = {K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911}; call(water5_63902, undefined, t139934, uint32_t(9)); });
Value sd_63912 = get(get(K_63903, NM(119), SITE(94999)), NM(106), SITE(95000));
if (truthy(({ const Value t139935[] = {K_63903, TX(1900)}; call(G.has4_1952, undefined, t139935, uint32_t(2)); }))) {
{
if ((less(z_63905, Value(1800.0), 2) && less(z_63905, Value(68.0), 3))) {
(void)f2467(K_63903, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, z_63905);
}
if (equal(z_63905, Value(53.0))) {
(void)f2464(K_63903);
}
}
}
if (truthy(({ const Value t139938 = ({ const Value t139937 = ({ const Value t139936[] = {K_63903, TX(7255)}; call(G.has4_1952, undefined, t139936, uint32_t(2)); }); !truthy(t139937) ? t139937 : Value(less(z_63905, Value(480.0), 3)); }); !truthy(t139938) ? t139938 : Value(less(z_63905, Value(3600.0), 2)); }))) {
(void)f157(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, made(SHAPE(1630), {Value(function(w10285, "share", 2, {sd_63912, K_63903}, 2)), element(made(SHAPE(1631), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_63905), ({ Value t139939 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t139939, Jmod(num(n3_63904), 4.0)); }), Value((less(z_63905, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1631), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_63905), Value(30.0)}));
}
if (truthy(({ const Value t139942 = ({ const Value t139941 = ({ const Value t139940[] = {K_63903, TX(7514)}; call(G.has4_1952, undefined, t139940, uint32_t(2)); }); !truthy(t139941) ? t139941 : Value(less(z_63905, Value(1800.0), 2)); }); !truthy(t139942) ? t139942 : Value(less(z_63905, Value(95.0), 3)); }))) {
{
Value th2_63915 = element(made(SHAPE(522), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_63905); Value top2_63916 = element(made(SHAPE(522), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_63905); double e0_63917 = std::floor((((num(get(K_63903, NM(613), SITE(95001))) - 8.0) / num(th2_63915)) / 2.0)); Value l_63918 = Value(array());
{ double e_63919 = e0_63917;
for (; ({ double t139944 = ((e_63919 * num(th2_63915)) * 2.0); less(Value(t139944), add(get(K_63903, NM(613), SITE(95002)), top2_63916), 0); }); (e_63919 = (e_63919 + 1.0))) {
(void)({ const Value t139945 = l_63918; ({ const Value t139946[] = {listed({Value(({ double t139948 = ((e_63919 * num(th2_63915)) * 2.0); (t139948 + (num(({ const Value t139947[] = {sd_63912, Value(e_63919), n3_63904}; call(G.hash_224, undefined, t139947, uint32_t(3)); })) * num(th2_63915))); })), Value(({ double t139950 = ((e_63919 * num(th2_63915)) * 2.0); (t139950 + (num(th2_63915) * (1.0 + (0.9 * num(({ const Value t139949[] = {sd_63912, Value(e_63919), add(n3_63904, Value(9.0))}; call(G.hash_224, undefined, t139949, uint32_t(3)); })))))); })), ({ Value t139951 = G.CLAY_1970; element(t139951, Jmod((Jmod(num(add(Value((e_63919 * 3.0)), n3_63904)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_63919) & i32(63.0)) + 5.0))})}; invoke(t139945, NM(2), SITE(95003), t139946, uint32_t(1)); }); });
} }
(void)f2455(K_63903, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, Value(function(w10286, "", 1, {}, 2)), l_63918, 0.8, MISSING);
}
}
if (truthy(({ const Value t139954 = ({ const Value t139953 = ({ const Value t139952[] = {K_63903, TX(6394)}; call(G.has4_1952, undefined, t139952, uint32_t(2)); }); !truthy(t139953) ? t139953 : Value(less(z_63905, Value(900.0), 3)); }); !truthy(t139954) ? t139954 : Value(less(z_63905, Value(3600.0), 2)); }))) {
(void)f157(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911, made(SHAPE(1630), {Value(function(w10287, "share", 1, {K_63903, sd_63912, n3_63904, z_63905}, 2)), element(made(SHAPE(1632), {Value(16.0), Value(40.0), Value(80.0)}), z_63905), ({ Value t139955 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t139955, Jmod(num(n3_63904), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1632), {Value(10.0), Value(24.0), Value(48.0)}), z_63905), Value(34.0)}));
}
if (truthy(({ const Value t139957 = ({ const Value t139956[] = {K_63903, TX(1902)}; call(G.has4_1952, undefined, t139956, uint32_t(2)); }); !truthy(t139957) ? t139957 : Value(((equal(z_63905, Value(480.0)) || equal(z_63905, Value(900.0))) || equal(z_63905, Value(1800.0)))); }))) {
(void)f2472(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909);
}
if (truthy(({ const Value t139958[] = {K_63903, TX(1901)}; call(G.has4_1952, undefined, t139958, uint32_t(2)); }))) {
(void)f2470(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911);
}
if (((equal(get(({ Value t139959 = get(K_63903, NM(372), SITE(95004)); element(t139959, get(K_63903, NM(373), SITE(95005))); }), NM(588), SITE(95006)), TX(7515)) && !truthy(({ const Value t139960[] = {K_63903, TX(1903)}; call(G.has4_1952, undefined, t139960, uint32_t(2)); }))) && (((equal(z_63905, Value(480.0)) || equal(z_63905, Value(900.0))) || equal(z_63905, Value(1800.0))) || equal(z_63905, Value(3600.0))))) {
(void)f2475(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911);
}
if (truthy(({ const Value t139962 = ({ const Value t139961[] = {K_63903, TX(1904)}; call(G.has4_1952, undefined, t139961, uint32_t(2)); }); !truthy(t139962) ? t139962 : Value(((equal(z_63905, Value(900.0)) || equal(z_63905, Value(1800.0))) || equal(z_63905, Value(3600.0)))); }))) {
(void)f2478(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909, SP_63910, Y_63911);
}
if (truthy(({ const Value t139964 = ({ const Value t139963[] = {K_63903, TX(1905)}; call(G.has4_1952, undefined, t139963, uint32_t(2)); }); !truthy(t139964) ? t139964 : Value((equal(z_63905, Value(1800.0)) || equal(z_63905, Value(900.0)))); }))) {
(void)f2481(K_63903, n3_63904, z_63905, i0_63906, N8_63907, x02_63908, dx_63909);
}
if (truthy(({ const Value t139966 = ({ const Value t139965[] = {K_63903, TX(1911)}; call(G.has4_1952, undefined, t139965, uint32_t(2)); }); !truthy(t139966) ? t139966 : Value(((equal(z_63905, Value(480.0)) || equal(z_63905, Value(260.0))) || equal(z_63905, Value(150.0)))); }))) {
{
(void)f2500(K_63903, z_63905);
if (!equal(z_63905, Value(150.0))) {
(void)f2498(K_63903, z_63905);
}
}
}
if (truthy(({ const Value t139968 = ({ const Value t139967[] = {K_63903, TX(1939)}; call(G.has4_1952, undefined, t139967, uint32_t(2)); }); !truthy(t139968) ? t139968 : Value(equal(z_63905, Value(95.0))); }))) {
(void)f2535(K_63903);
}
return undefined;
}
// species 65035
Value w10338(const Call& c) { (void)c;     Value r_64073 = c[0]; 
return (less(r_64073, Value(0.74), 0) ? listed({TX(7722), Value(17.0), Value(34.0)}) : (less(r_64073, Value(0.86), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : listed({TX(110), Value(0.8), Value(3.6)})));
}
// river 65265
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value X_64108 = c[0]; Value z_64109 = c[1]; Value base10_64110 = c[2]; Value k_64111 = c[3]; Value sd_64112 = c[4]; 
if (less(z_64109, Value(50.0), 0)) {
return base10_64110;
}
Value B12_64113 = ({ const Value t140272[] = {sd_64112, X_64108}; call(G.BANK4_2019, undefined, t140272, uint32_t(2)); });
if (less(z_64109, Value(60.0), 0)) {
return Value(({ double t140274 = (G.RIVER_2011 + 2.2); (t140274 + (0.5 * num(({ const Value t140273[] = {sd_64112, k_64111, Value((num(X_64108) / 30.0))}; call(G.noise_225, undefined, t140273, uint32_t(3)); })))); }));
}
if (less(z_64109, Value(72.0), 0)) {
return Value((G.RIVER_2011 + 0.7));
}
if (less(z_64109, B12_64113, 0)) {
return Value((G.RIVER_2011 - 3.0));
}
if (less(z_64109, Value(300.0), 0)) {
{
Value on13_64118 = ({ const Value t140275[] = {Value((num(z_64109) - num(B12_64113))), Value(0.0), Value(24.0)}; call(G.ease_223, undefined, t140275, uint32_t(3)); });
return Value(({ double t140279 = ({ double t140276 = (G.RIVER_2011 - 3.0); (t140276 + (6.0 * num(on13_64118))); }); (t140279 + (({ double t140278 = ((5.0 * (num(z_64109) - num(B12_64113))) / 40.0); (t140278 + (5.0 * num(({ const Value t140277[] = {sd_64112, k_64111, Value((num(X_64108) / 120.0))}; call(G.noise_225, undefined, t140277, uint32_t(3)); })))); }) * num(on13_64118))); }));
}
}
if (less(z_64109, Value(600.0), 0)) {
{
double q3_64119 = ({ double t140282 = (num(({ const Value t140280[] = {sd_64112, Value(1990.0), Value((num(X_64108) / 380.0))}; call(G.ridge3_2015, undefined, t140280, uint32_t(3)); })) * 0.7); (t140282 + (0.3 * num(({ const Value t140281[] = {sd_64112, Value(1991.0), Value((num(X_64108) / 110.0))}; call(G.ridge3_2015, undefined, t140281, uint32_t(3)); })))); });
return Value(({ double t140284 = (G.RIVER_2011 + 8.0); (t140284 + (100.0 * num(({ const Value t140283[] = {Value(q3_64119), Value(0.45), Value(0.95)}; call(G.ease_223, undefined, t140283, uint32_t(3)); })))); }));
}
}
double w_64114 = ((num(z_64109) * 0.5) + 260.0); double q2_64115 = ({ double t140289 = ({ double t140287 = (num(({ const Value t140285[] = {sd_64112, add(Value(1992.0), k_64111), Value((num(X_64108) / w_64114))}; call(G.ridge3_2015, undefined, t140285, uint32_t(3)); })) * 0.62); (t140287 + (0.34 * num(({ const Value t140286[] = {sd_64112, add(Value(1994.0), k_64111), Value((num(X_64108) / (w_64114 * 0.36)))}; call(G.ridge3_2015, undefined, t140286, uint32_t(3)); })))); }); (t140289 + (0.08 * num(({ const Value t140288[] = {sd_64112, add(Value(1996.0), k_64111), Value((num(X_64108) / (w_64114 * 0.1)))}; call(G.noise_225, undefined, t140288, uint32_t(3)); })))); }); const Value t140290 = listOf((less(z_64109, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_64109, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_64109, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_64109, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_64116 = element(t140290, 0.0); Value up6_64117 = element(t140290, 1.0);
return ({ Value t140293 = ({ const Value t140291[] = {add(lo_64116, Value((num(up6_64117) * q2_64115)))}; call(G.strat_2014, undefined, t140291, uint32_t(1)); }); add(t140293, ({ const Value t140292[] = {z_64109}; call(G.dip_2016, undefined, t140292, uint32_t(1)); })); });
}
// day6 65687
Value w10373(const Call& c) { (void)c;     Value K_64183 = c[0]; 
return Value((less(get(get(K_64183, NM(171), SITE(95249)), NM(352), SITE(95250)), Value((-3.0)), 1) && less(get(get(K_64183, NM(120), SITE(95251)), NM(103), SITE(95252)), Value(0.3), 0)));
}
// function 65885
Value w10400(const Call& c) { (void)c;     Value q2_64352 = c[0]; 
return Value(({ double t140723 = std::fabs((num(element(q2_64352, 0.0)) - 1.0)); (t140723 < ((num(element(q2_64352, 2.0)) * 0.4) + 1.0)); }));
}
// golfcourse 66211
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64568 = c[0]; Value i_64569 = c[1]; Value T4_64570 = c[2]; 
Value P14_64571 = ({ const Value t141320[] = {K_64568, T4_64570}; call(G.kit3_2039, undefined, t141320, uint32_t(2)); }); Value q2_64572 = ({ const Value t141321 = K_64568; ({ const Value t141322[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t141321, NM(281), SITE(95817), t141322, uint32_t(2)); }); });
(void)({ const Value t141323 = P14_64571; ({ const Value t141324[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_64572}; invoke(t141323, NM(245), SITE(95818), t141324, uint32_t(2)); }); });
(void)({ const Value t141325 = P14_64571; ({ const Value t141326[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t141325, NM(245), SITE(95819), t141326, uint32_t(3)); }); });
(void)({ const Value t141327 = P14_64571; ({ const Value t141328[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t141329 = K_64568; ({ const Value t141330[] = {({ const Value t141331 = K_64568; ({ const Value t141332[] = {get(get(K_64568, NM(171), SITE(95820)), NM(274), SITE(95821)), get(get(K_64568, NM(171), SITE(95822)), NM(78), SITE(95823)), Value(0.45)}; invoke(t141331, NM(234), SITE(95824), t141332, uint32_t(3)); }); })}; invoke(t141329, NM(233), SITE(95825), t141330, uint32_t(1)); }); }), Value(false)}; invoke(t141327, NM(245), SITE(95826), t141328, uint32_t(3)); }); });
(void)({ const Value t141333 = P14_64571; ({ const Value t141334[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t141333, NM(246), SITE(95827), t141334, uint32_t(3)); }); });
(void)({ const Value t141335 = P14_64571; ({ const Value t141336[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t141335, NM(245), SITE(95828), t141336, uint32_t(2)); }); });
for (Walk t141337(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t141337.next();) { Value a2_64573 = t141337.now();
(void)({ const Value t141338[] = {P14_64571, a2_64573, Value(0.0), Value((9.0 + double(i32(num(a2_64573)) & i32(3.0)))), Value(double(i32(num(a2_64573)) & i32(15.0)))}; call(G.palm_1770, undefined, t141338, uint32_t(5)); });
}
(void)({ const Value t141339 = P14_64571; ({ const Value t141340[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(82), Value(2.0)}; invoke(t141339, NM(261), SITE(95829), t141340, uint32_t(5)); }); });
(void)({ const Value t141341 = P14_64571; ({ const Value t141342[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t141341, NM(151), SITE(95830), t141342, uint32_t(8)); }); });
(void)({ const Value t141343 = P14_64571; ({ const Value t141344[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_64569, NM(106), SITE(95831)), made(SHAPE(427), {Value(1.0)})}; invoke(t141343, NM(254), SITE(95832), t141344, uint32_t(10)); }); });
(void)({ const Value t141345[] = {K_64568, i_64569, Value((num(get(i_64569, NM(108), SITE(95833))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value(0.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1644), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2045, undefined, t141345, uint32_t(4)); });
if (truthy(({ const Value t141346[] = {K_64568}; call(G.day6_2040, undefined, t141346, uint32_t(1)); }))) {
for (Walk t141347(listed({Value((-7.0)), Value(9.0)})); t141347.next();) { Value a2_64574 = t141347.now();
{
(void)({ const Value t141348 = P14_64571; ({ const Value t141349[] = {Value((num(a2_64574) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141348, NM(82), SITE(95834), t141349, uint32_t(5)); }); });
(void)({ const Value t141350 = P14_64571; ({ const Value t141351[] = {listed({listed({listed({Value((num(a2_64574) - 0.8)), Value(1.2)}), listed({Value((num(a2_64574) - 0.7)), Value(2.1)})}), listed({listed({add(a2_64574, Value(0.8)), Value(1.2)}), listed({add(a2_64574, Value(0.7)), Value(2.1)})})}), get(P14_64571, NM(239), SITE(95835)), Value(1.0)}; invoke(t141350, NM(246), SITE(95836), t141351, uint32_t(3)); }); });
(void)({ const Value t141352 = P14_64571; ({ const Value t141353[] = {Value((num(a2_64574) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141352, NM(82), SITE(95837), t141353, uint32_t(5)); }); });
for (Walk t141354(listed({Value((-0.7)), Value(0.7)})); t141354.next();) { Value b_64575 = t141354.now();
(void)({ const Value t141355 = P14_64571; ({ const Value t141356[] = {add(a2_64574, b_64575), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t141355, NM(231), SITE(95838), t141356, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// marina 66388
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64650 = c[0]; Value i_64651 = c[1]; Value T4_64652 = c[2]; 
Value o_64653 = ({ const Value t141618[] = {K_64650, i_64651, T4_64652, Value(0.0), Value(1.0)}; call(G.afloat2_1767, undefined, t141618, uint32_t(5)); });
if (!truthy(o_64653)) {
return undefined;
}
Value P14_64654 = ({ const Value t141619[] = {K_64650, get(o_64653, NM(830), SITE(96020)), made(SHAPE(807), {Value(Jmax(1.0, (2.6 / num(get(o_64653, NM(235), SITE(96021))))))})}; call(G.kit3_2039, undefined, t141619, uint32_t(3)); });
(void)({ const Value t141620 = P14_64654; ({ const Value t141621[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t141620, NM(82), SITE(96022), t141621, uint32_t(5)); }); });
{ double e_64655 = 0.0;
for (; (e_64655 < 3.0); (e_64655 = (e_64655 + 1.0))) {
{
double a2_64656 = ((-44.0) + (e_64655 * 19.0));
(void)({ const Value t141623 = P14_64654; ({ const Value t141624[] = {({ const Value t141625 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t141626[] = {Value(function(w10446, "", 1, {Value(a2_64656)}, 2))}; invoke(t141625, NM(16), SITE(96023), t141626, uint32_t(1)); }); }), get(P14_64654, NM(239), SITE(96024)), Value(1.0)}; invoke(t141623, NM(246), SITE(96025), t141624, uint32_t(3)); }); });
(void)({ const Value t141627 = P14_64654; ({ const Value t141628[] = {listed({listed({Value((a2_64656 - 1.0)), Value(4.0)}), listed({Value((a2_64656 + 8.4)), Value(5.2)}), listed({Value((a2_64656 + 17.8)), Value(4.0)}), listed({Value((a2_64656 + 17.8)), Value(3.6)}), listed({Value((a2_64656 - 1.0)), Value(3.6)})}), ({ const Value t141629 = P14_64654; ({ const Value t141630[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t141629, NM(249), SITE(96026), t141630, uint32_t(1)); }); })}; invoke(t141627, NM(245), SITE(96027), t141628, uint32_t(2)); }); });
{ double q2_64658 = 0.0;
for (; (q2_64658 < 3.0); (q2_64658 = (q2_64658 + 1.0))) {
{
double b_64659 = ((a2_64656 + 0.6) + (q2_64658 * 5.7)); double h4_64660 = (0.9 + (0.3 * num(({ const Value t141632[] = {get(i_64651, NM(106), SITE(96028)), Value(e_64655), Value(q2_64658)}; call(G.hash_224, undefined, t141632, uint32_t(3)); }))));
(void)({ const Value t141633 = P14_64654; ({ const Value t141634[] = {listed({listed({Value(b_64659), Value(0.1)}), listed({Value((b_64659 - 0.2)), Value(h4_64660)}), listed({Value((b_64659 + 3.4)), Value(h4_64660)}), listed({Value((b_64659 + 4.8)), Value(0.8)}), listed({Value((b_64659 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141633, NM(245), SITE(96029), t141634, uint32_t(2)); }); });
(void)({ const Value t141635 = P14_64654; ({ const Value t141636[] = {listed({listed({Value((b_64659 + 0.9)), Value(h4_64660)}), listed({Value((b_64659 + 1.3)), Value((h4_64660 + 0.8))}), listed({Value((b_64659 + 2.8)), Value((h4_64660 + 0.7))}), listed({Value((b_64659 + 3.4)), Value(h4_64660)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t141635, NM(245), SITE(96030), t141636, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t141637 = P14_64654; ({ const Value t141638[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t141637, NM(82), SITE(96031), t141638, uint32_t(5)); }); });
(void)({ const Value t141639 = P14_64654; ({ const Value t141640[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t141639, NM(82), SITE(96032), t141640, uint32_t(5)); }); });
(void)({ const Value t141641 = P14_64654; ({ const Value t141642[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_64651, NM(106), SITE(96033)), made(SHAPE(432), {Value(0.9)})}; invoke(t141641, NM(254), SITE(96034), t141642, uint32_t(10)); }); });
(void)({ const Value t141643 = P14_64654; ({ const Value t141644[] = {TX(7776), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t141643, NM(37), SITE(96035), t141644, uint32_t(5)); }); });
{ double e_64661 = 0.0;
for (; (e_64661 < 6.0); (e_64661 = (e_64661 + 1.0))) {
(void)({ const Value t141646 = P14_64654; ({ const Value t141647[] = {Value((17.0 + (e_64661 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t141646, NM(257), SITE(96036), t141647, uint32_t(4)); }); });
} }
for (Walk t141648(listed({Value(36.0), Value(41.0)})); t141648.next();) { Value a2_64662 = t141648.now();
(void)({ const Value t141649 = P14_64654; ({ const Value t141650[] = {listed({listed({listed({a2_64662, Value(0.0)}), listed({a2_64662, Value(11.0)})}), listed({listed({a2_64662, Value(2.0)}), listed({add(a2_64662, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t141649, NM(246), SITE(96037), t141650, uint32_t(3)); }); });
}
(void)({ const Value t141651 = P14_64654; ({ const Value t141652[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t141651, NM(245), SITE(96038), t141652, uint32_t(2)); }); });
(void)({ const Value t141653 = P14_64654; ({ const Value t141654[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141653, NM(245), SITE(96039), t141654, uint32_t(2)); }); });
(void)({ const Value t141655[] = {K_64650, P14_64654, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_403, undefined, t141655, uint32_t(5)); });
(void)({ const double t141656 = 1.0; set(get(K_64650, NM(128), SITE(96040)), NM(45), Value(t141656), SITE(96041)); t141656; });
return undefined;
}
// muletrain 67484
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_65365 = c[0]; Value q2_65366 = c[1]; Value T4_65367 = c[2]; 
Value g_65368 = ({ const Value t143505[] = {K_65365, Value(130.0), Value(1.3), Value((num(({ const Value t143506 = T4_65367; ({ const Value t143507[] = {Value(1.0)}; invoke(t143506, NM(126), SITE(97204), t143507, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143505, uint32_t(4)); }); Value P14_65369 = f126(K_65365, T4_65367, undefined);
{ double e_65370 = 0.0;
for (; (e_65370 < 5.0); (e_65370 = (e_65370 + 1.0))) {
{
double X_65371 = ({ Value t143511 = ({ Value t143509 = get(q2_65366, NM(77), SITE(97205)); add(t143509, get(g_65368, NM(7), SITE(97206))); }); (num(t143511) - (({ Value t143510 = get(g_65368, NM(114), SITE(97207)); (num(t143510) * e_65370); }) * 3.1)); }); const Value t143514 = listOf(({ const Value t143512 = T4_65367; ({ const Value t143513[] = {Value(X_65371)}; invoke(t143512, NM(53), SITE(97208), t143513, uint32_t(1)); }); })); Value x_65372 = element(t143514, 0.0); Value y_65373 = element(t143514, 1.0); Value Q2_65374 = ({ Value t143516 = ({ Obj* t143515 = object(3); copyInto(t143515, T4_65367); t143515->put(NM(7), x_65372); t143515->put(NM(8), y_65373); Value{t143515}; }); f126(K_65365, t143516, made(SHAPE(183), {get(g_65368, NM(114), SITE(97209))})); });
(void)({ const Value t143517 = K_65365; ({ const Value t143518[] = {TX(771), Value(X_65371), get(q2_65366, NM(108), SITE(97210)), made(SHAPE(1664), {get(g_65368, NM(114), SITE(97211)), Value(({ double t143519 = (num(get(K_65365, NM(123), SITE(97212))) * 3.0); (t143519 + e_65370); })), Value(1.05), ({ Value t143520 = listed({TX(7803), TX(7445), TX(7804), TX(7805), TX(7806)}); element(t143520, e_65370); })})}; invoke(t143517, NM(946), SITE(97213), t143518, uint32_t(4)); }); });
if (truthy(e_65370)) {
{
(void)({ const Value t143521 = Q2_65374; ({ const Value t143522[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t143523 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t143523, double(i32(e_65370) & i32(1.0))); })}; invoke(t143521, NM(82), SITE(97214), t143522, uint32_t(5)); }); });
(void)({ const Value t143524 = Q2_65374; ({ const Value t143525[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t143524, NM(246), SITE(97215), t143525, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t143526 = Q2_65374; ({ const Value t143527[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_65367, NM(235), SITE(97216))))))}; invoke(t143526, NM(246), SITE(97217), t143527, uint32_t(3)); }); });
(void)({ const Value t143528 = Q2_65374; ({ const Value t143529[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65367, NM(235), SITE(97218))))))}; invoke(t143528, NM(246), SITE(97219), t143529, uint32_t(3)); }); });
(void)({ const Value t143530 = Q2_65374; ({ const Value t143531[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t143530, NM(231), SITE(97220), t143531, uint32_t(5)); }); });
(void)({ const Value t143532 = Q2_65374; ({ const Value t143533[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t143532, NM(245), SITE(97221), t143533, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// cattletrail 68330
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65890 = c[0]; Value q2_65891 = c[1]; Value T4_65892 = c[2]; 
Value g_65893 = ({ const Value t144828[] = {K_65890, Value(90.0), Value(1.1), Value((num(({ const Value t144829 = T4_65892; ({ const Value t144830[] = {Value(1.0)}; invoke(t144829, NM(126), SITE(98012), t144830, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144828, uint32_t(4)); }); Value d_65894 = ({ const Value t144831 = get(g_65893, NM(114), SITE(98013)); truthy(t144831) ? t144831 : Value(1.0); });
{ double e_65895 = 0.0;
for (; (e_65895 < 11.0); (e_65895 = (e_65895 + 1.0))) {
(void)({ const Value t144833 = K_65890; ({ const Value t144834[] = {(less(({ const Value t144835[] = {get(q2_65891, NM(110), SITE(98014)), Value(e_65895), Value(4.0)}; call(G.hash_224, undefined, t144835, uint32_t(3)); }), Value(0.2), 0) ? TX(1826) : TX(451)), Value(({ Value t144839 = ({ Value t144836 = get(q2_65891, NM(77), SITE(98015)); add(t144836, get(g_65893, NM(7), SITE(98016))); }); (num(t144839) - (num(d_65894) * num(({ double t144838 = (e_65895 * 2.5); add(Value(t144838), ({ const Value t144837[] = {get(q2_65891, NM(110), SITE(98017)), Value(e_65895)}; call(G.hash_224, undefined, t144837, uint32_t(2)); })); })))); })), ({ Value t144841 = get(q2_65891, NM(108), SITE(98018)); add(t144841, Value((2.2 * num(({ const Value t144840[] = {get(q2_65891, NM(110), SITE(98019)), Value(e_65895), Value(2.0)}; call(G.hash_224, undefined, t144840, uint32_t(3)); }))))); }), made(SHAPE(1703), {d_65894, Value(({ double t144842 = (num(get(K_65890, NM(123), SITE(98020))) * 2.6); (t144842 + (e_65895 * 1.3)); })), ({ Value t144843 = listed({TX(979), TX(7782), TX(953), TX(7828)}); element(t144843, Jmod(e_65895, 4.0)); }), ((Jmod(e_65895, 4.0) == 1.0) ? TX(7446) : ({ 0.0; undefined; })), ({ Value t144844 = get(K_65890, NM(123), SITE(98021)); add(t144844, Value(e_65895)); })})}; invoke(t144833, NM(946), SITE(98022), t144834, uint32_t(4)); }); });
} }
(void)f2555(K_65890, q2_65891, ({ Value t144845 = get(g_65893, NM(7), SITE(98023)); (num(t144845) - (num(d_65894) * 30.6)); }), d_65894, 1.1, T4_65892, MISSING);
(void)({ const Value t144846 = K_65890; ({ const Value t144847[] = {TX(513), Value(({ Value t144849 = ({ Value t144848 = get(q2_65891, NM(77), SITE(98024)); add(t144848, get(g_65893, NM(7), SITE(98025))); }); (num(t144849) - (num(d_65894) * 28.0)); })), get(q2_65891, NM(108), SITE(98026)), made(SHAPE(1608), {d_65894, Value((num(get(K_65890, NM(123), SITE(98027))) * 6.0)), TX(2118)})}; invoke(t144846, NM(946), SITE(98028), t144847, uint32_t(4)); }); });
return undefined;
}
// floor5 69973
Value w10818(const Call& c) { (void)c;     Value K_66683 = c[0]; Value X_66684 = c[1]; Value z_66685 = c[2]; 
return ({ Value t146534 = ({ const Value t146528 = K_66683; ({ const Value t146529[] = {(less(z_66685, Value(52.0), 0) ? ({ const Value t146530 = get(K_66683, NM(119), SITE(98936)); ({ const Value t146531[] = {X_66684}; invoke(t146530, NM(40), SITE(98937), t146531, uint32_t(1)); }); }) : ({ const Value t146532 = get(K_66683, NM(78), SITE(98938)); ({ const Value t146533[] = {X_66684, z_66685}; invoke(t146532, NM(53), SITE(98939), t146533, uint32_t(2)); }); })), z_66685}; invoke(t146528, NM(297), SITE(98940), t146529, uint32_t(2)); }); }); add(t146534, Value((less(z_66685, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// ferry 71229
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67514 = c[0]; Value i_67515 = c[1]; Value T4_67516 = c[2]; 
if (!truthy(({ const Value t148737[] = {K_67514, i_67515, Value((-230.0)), Value(230.0)}; call(G.wide2_2179, undefined, t148737, uint32_t(4)); }))) {
return undefined;
}
double t_67517 = Jmod(num(({ double t148740 = (num(get(K_67514, NM(123), SITE(100367))) / 130.0); add(Value(t148740), ({ const Value t148738 = T4_67516; ({ const Value t148739[] = {Value(1.0)}; invoke(t148738, NM(126), SITE(100368), t148739, uint32_t(1)); }); })); })), 2.0); Value u_67518 = ({ const Value t148741[] = {Value(((t_67517 < 1.0) ? t_67517 : (2.0 - t_67517))), Value(0.06), Value(0.94)}; call(G.ease_223, undefined, t148741, uint32_t(3)); }); double a2_67519 = ((num(u_67518) - 0.5) * 380.0); Value y_67520 = ({ const Value t148742 = K_67514; ({ const Value t148743[] = {Value(G.RIVER2_2187), get(i_67515, NM(108), SITE(100369))}; invoke(t148742, NM(297), SITE(100370), t148743, uint32_t(2)); }); }); Value P14_67521 = ({ const Value t148744[] = {K_67514, ({ const Value t148745 = K_67514; ({ const Value t148746[] = {add(get(i_67515, NM(77), SITE(100371)), Value(a2_67519)), get(i_67515, NM(108), SITE(100372))}; invoke(t148745, NM(296), SITE(100373), t148746, uint32_t(2)); }); }), y_67520, get(T4_67516, NM(235), SITE(100374)), get(T4_67516, NM(48), SITE(100375))}; call(G.pen4_1889, undefined, t148744, uint32_t(5)); });
(void)({ const Value t148747[] = {K_67514, ({ const Value t148748 = P14_67521; ({ const Value t148749[] = {Value(0.0)}; invoke(t148748, NM(83), SITE(100376), t148749, uint32_t(1)); }); }), add(y_67520, Value(2.0)), Value((10.0 * num(get(T4_67516, NM(235), SITE(100377))))), Value(3.0)}; call(G.ripple_2185, undefined, t148747, uint32_t(5)); });
(void)({ const Value t148750 = P14_67521; ({ const Value t148751[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t148752 = T4_67516; ({ const Value t148753[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t148752, NM(240), SITE(100378), t148753, uint32_t(1)); }); })}; invoke(t148750, NM(245), SITE(100379), t148751, uint32_t(2)); }); });
for (Walk t148754(listed({listed({TX(1051), Value((-4.6)), TX(7745)}), listed({TX(1287), Value(2.2), TX(7974)})})); t148754.next();) { const Value t148755 = listOf(t148754.now()); Value k_67522 = element(t148755, 0.0); Value x_67523 = element(t148755, 1.0); Value c2_67524 = element(t148755, 2.0);
(void)({ const Value t148756 = K_67514; ({ const Value t148757[] = {made(SHAPE(1750), {k_67522, add(add(get(i_67515, NM(77), SITE(100380)), Value(a2_67519)), x_67523), Value(1.0), Value(0.0), Value(5.0), c2_67524, Value(0.0), Value(1.0), Value(true), (equal(k_67522, TX(1051)) ? TX(7978) : TX(7975))}), get(i_67515, NM(108), SITE(100381)), Value(function(w10985, "", 0, {}, 2))}; invoke(t148756, NM(1475), SITE(100382), t148757, uint32_t(3)); }); });
}
(void)({ const Value t148758 = P14_67521; ({ const Value t148759[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t148760 = T4_67516; ({ const Value t148761[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t148760, NM(240), SITE(100383), t148761, uint32_t(1)); }); })}; invoke(t148758, NM(82), SITE(100384), t148759, uint32_t(5)); }); });
(void)({ const Value t148762 = P14_67521; ({ const Value t148763[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148764 = T4_67516; ({ const Value t148765[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t148764, NM(240), SITE(100385), t148765, uint32_t(1)); }); })}; invoke(t148762, NM(82), SITE(100386), t148763, uint32_t(5)); }); });
(void)({ const Value t148766 = P14_67521; ({ const Value t148767[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148768 = K_67514; ({ const Value t148769[] = {G.WARM10_2147, Value((0.85 * num(({ const Value t148770[] = {K_67514, get(i_67515, NM(106), SITE(100387))}; call(G.lamp4_2142, undefined, t148770, uint32_t(2)); }))))}; invoke(t148768, NM(233), SITE(100388), t148769, uint32_t(2)); }); }), Value(false)}; invoke(t148766, NM(82), SITE(100389), t148767, uint32_t(6)); }); });
(void)({ const Value t148771 = P14_67521; ({ const Value t148772[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_67516, NM(48), SITE(100390)), Value(0.9)}; invoke(t148771, NM(246), SITE(100391), t148772, uint32_t(3)); }); });
return undefined;
}
// function 72287
Value w11069(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67927 = c.fn->held_()[0];   
{ double e_67930 = 0.0;
for (; (e_67930 < 6.0); (e_67930 = (e_67930 + 1.0))) {
(void)({ double t149978 = ((-1.4) + (e_67930 * 0.56)); Value t149979 = ((Jmod(e_67930, 3.0) == 2.0) ? G.ONION_2209 : ((e_67930 == 4.0) ? G.GREEN_2211 : G.TOMATO_2208)); f2672(S37_67927, t149978, 0.68, 0.46, 0.32, t149979, 3.0, (e_67930 * 9.0)); });
} }
{ double e_67931 = 0.0;
for (; (e_67931 < 4.0); (e_67931 = (e_67931 + 1.0))) {
{
(void)({ double t149983 = ((-1.35) + (e_67931 * 0.72)); f2674(S37_67927, t149983, 0.0, 0.52, 0.36, ({ Value t149982 = G.PLASTIC_2200; element(t149982, Jmod(double(i32(num(({ double t149981 = e_67931; add(Value(t149981), get(S37_67927, NM(110), SITE(101189))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t149984 = ((-1.35) + (e_67931 * 0.72)); Value t149985 = (truthy(double(i32(e_67931) & i32(1.0))) ? G.TOMATO_2208 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2672(S37_67927, t149984, 0.35, 0.46, 0.18, t149985, 3.0, ((e_67931 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 72636
Value w11119(const Call& c) { (void)c;   const Value K_68089 = c.fn->held_()[0]; const Value S37_68086 = c.fn->held_()[1];   
(void)({ const Value t150527 = K_68089; ({ const Value t150528[] = {made(SHAPE(434), {TX(1969), add(get(S37_68086, NM(83), SITE(101502)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1970), Value(0.0), Value(1.0), Value(true)}), get(S37_68086, NM(108), SITE(101503)), get(get(K_68089, NM(119), SITE(101504)), NM(40), SITE(101505))}; invoke(t150527, NM(1475), SITE(101506), t150528, uint32_t(3)); }); });
(void)({ const Value t150529 = S37_68086; ({ const Value t150530[] = {Value(1.6), made(SHAPE(1765), {Value(0.2), TX(625), Value((-1.0))})}; invoke(t150529, NM(125), SITE(101507), t150530, uint32_t(2)); }); });
return undefined;
}
// mid3 73067
Value w11171(const Call& c) { (void)c;     Value f3_68362 = c[0]; 
return Value(function(w11172, "", 1, {f3_68362}, 2));
}
// bank4 73729
Value w11189(const Call& c) { (void)c;     Value q2_68398 = c[0]; Value land_68399 = c[1]; 
return (less(get(q2_68398, NM(108), SITE(101844)), Value(60.0), 0) ? get(q2_68398, NM(108), SITE(101840)) : (less(({ const Value t151143 = land_68399; ({ const Value t151144[] = {get(q2_68398, NM(77), SITE(101842)), Value(95.0)}; invoke(t151143, NM(53), SITE(101843), t151144, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_68398, NM(108), SITE(101841))));
}
// lampRow 73803
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value K_68458 = c[0]; Value P14_68459 = c[1]; Value l_68460 = c[2]; Value q2_68461 = c[3]; Value t151242 = c[4]; if (t151242.undef()) t151242 = Value(1.0); Value a2_68462 = t151242; Value t151243 = c[5]; if (t151243.undef()) t151243 = Value(0.9); Value r_68463 = t151243; 
Value n3_68464 = get(get(K_68458, NM(171), SITE(101918)), NM(203), SITE(101919));
if (less(n3_68464, Value(0.01), 0)) {
return undefined;
}
const Value t151244 = K_68458; needObject(t151244); Value c2_68465 = get(t151244, NM(128), SITE(101920)); Value w_68466 = ({ const Value t151245[] = {Value((0.14 * num(get(P14_68459, NM(235), SITE(101921))))), Value(1.2), Value(2.6)}; call(G.clamp4_220, undefined, t151245, uint32_t(3)); });
for (Walk t151246(l_68460); t151246.next();) { const Value t151247 = listOf(t151246.now()); Value x_68467 = element(t151247, 0.0); Value y_68468 = element(t151247, 1.0);
{
if (truthy(r_68463)) {
(void)({ const Value t151248[] = {K_68458, ({ const Value t151249 = P14_68459; ({ const Value t151250[] = {x_68467}; invoke(t151249, NM(83), SITE(101922), t151250, uint32_t(1)); }); }), ({ const Value t151251 = P14_68459; ({ const Value t151252[] = {y_68468}; invoke(t151251, NM(241), SITE(101923), t151252, uint32_t(1)); }); }), Value(((num(r_68463) * num(get(P14_68459, NM(235), SITE(101924)))) + 3.0)), q2_68461, Value(((0.32 * num(n3_68464)) * num(a2_68462)))}; call(G.glow2_2239, undefined, t151248, uint32_t(6)); });
}
(void)({ const Value t151257 = ({ const Value t151253 = K_68458; ({ const Value t151254[] = {({ const Value t151255 = K_68458; ({ const Value t151256[] = {q2_68461, G.WHITE12_2228, Value(0.3)}; invoke(t151255, NM(234), SITE(101925), t151256, uint32_t(3)); }); }), Value((num(n3_68464) * num(a2_68462)))}; invoke(t151253, NM(233), SITE(101926), t151254, uint32_t(2)); }); }); set(c2_68465, NM(25), t151257, SITE(101927)); t151257; });
(void)({ const Value t151258 = c2_68465; ({ const Value t151259[] = {Value(({ Value t151262 = ({ const Value t151260 = P14_68459; ({ const Value t151261[] = {x_68467}; invoke(t151260, NM(83), SITE(101928), t151261, uint32_t(1)); }); }); (num(t151262) - (num(w_68466) / 2.0)); })), Value(({ Value t151265 = ({ const Value t151263 = P14_68459; ({ const Value t151264[] = {y_68468}; invoke(t151263, NM(241), SITE(101929), t151264, uint32_t(1)); }); }); (num(t151265) - (num(w_68466) / 2.0)); })), w_68466, w_68466}; invoke(t151258, NM(44), SITE(101930), t151259, uint32_t(4)); }); });
}
}
return undefined;
}
// function 74347
Value w11232(const Call& c) { (void)c;     Value a2_68855 = c[0]; 
return listed({listed({a2_68855, Value(14.9)}), listed({a2_68855, Value(15.6)})});
}
// ledboards 74433
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_68922 = c[0]; Value i_68923 = c[1]; Value T4_68924 = c[2]; 
const Value t152753 = T4_68924; needObject(t152753); Value r_68925 = get(t152753, NM(126), SITE(102883)); Value P14_68926 = ({ const Value t152754[] = {K_68922, get(T4_68924, NM(83), SITE(102884)), add(get(T4_68924, NM(8), SITE(102885)), Value(1.0)), get(T4_68924, NM(235), SITE(102886)), get(T4_68924, NM(48), SITE(102887))}; call(G.pen5_2238, undefined, t152754, uint32_t(5)); }); Value mat5_68927 = ({ const Value t152755[] = {K_68922}; call(G.near6_2235, undefined, t152755, uint32_t(1)); }); const Value t152756 = K_68922; needObject(t152756); Value c2_68928 = get(t152756, NM(128), SITE(102888)); Value css12_68929 = get(t152756, NM(233), SITE(102889)); Value L3_68930 = get(t152756, NM(171), SITE(102890)); Value time_68931 = get(t152756, NM(123), SITE(102891)); Value q2_68932 = ({ Value t152758 = G.NEON3_2233; element(t152758, ({ Value t152757 = G.COLS3_2234; element(t152757, Jmod(num(get(i_68923, NM(106), SITE(102892))), 7.0)); })); }); Value q22_68933 = ({ Value t152760 = G.NEON3_2233; element(t152760, ({ Value t152759 = G.COLS3_2234; element(t152759, Jmod(num(add(get(i_68923, NM(106), SITE(102893)), Value(3.0))), 7.0)); })); }); double H6_68934 = 9.0; double W8_68935 = 15.0; double on13_68936 = (0.45 + (0.55 * num(get(L3_68930, NM(203), SITE(102894)))));
(void)({ const double t152761 = 1.0; set(c2_68928, NM(162), Value(t152761), SITE(102895)); t152761; });
(void)({ const Value t152762 = P14_68926; ({ const Value t152763[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_68934), ({ const Value t152764[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_68927, undefined, t152764, uint32_t(1)); })}; invoke(t152762, NM(82), SITE(102896), t152763, uint32_t(5)); }); });
(void)({ const Value t152765 = P14_68926; ({ const Value t152766[] = {Value((((-W8_68935) / 2.0) - 0.3)), Value((H6_68934 - 0.3)), Value((W8_68935 + 0.6)), Value(7.6), ({ const Value t152767[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_68927, undefined, t152767, uint32_t(1)); })}; invoke(t152765, NM(82), SITE(102897), t152766, uint32_t(5)); }); });
(void)({ const Value t152768[] = {K_68922, ({ const Value t152769 = P14_68926; ({ const Value t152770[] = {Value(0.0)}; invoke(t152769, NM(83), SITE(102898), t152770, uint32_t(1)); }); }), ({ const Value t152771 = P14_68926; ({ const Value t152772[] = {Value((H6_68934 + 3.5))}; invoke(t152771, NM(241), SITE(102899), t152772, uint32_t(1)); }); }), Value((17.0 * num(get(T4_68924, NM(235), SITE(102900))))), q2_68932, Value((0.3 * num(get(L3_68930, NM(203), SITE(102901)))))}; call(G.glow2_2239, undefined, t152768, uint32_t(6)); });
(void)({ const Value t152773 = c2_68928; invoke(t152773, NM(31), SITE(102902), nullptr, uint32_t(0)); });
(void)({ const Value t152774 = c2_68928; invoke(t152774, NM(159), SITE(102903), nullptr, uint32_t(0)); });
(void)({ const Value t152775 = c2_68928; ({ const Value t152776[] = {({ const Value t152777 = P14_68926; ({ const Value t152778[] = {Value(((-W8_68935) / 2.0))}; invoke(t152777, NM(83), SITE(102904), t152778, uint32_t(1)); }); }), ({ const Value t152779 = P14_68926; ({ const Value t152780[] = {Value((H6_68934 + 7.0))}; invoke(t152779, NM(241), SITE(102905), t152780, uint32_t(1)); }); }), Value((W8_68935 * num(get(T4_68924, NM(235), SITE(102906))))), Value((7.0 * num(get(T4_68924, NM(235), SITE(102907)))))}; invoke(t152775, NM(214), SITE(102908), t152776, uint32_t(4)); }); });
(void)({ const Value t152781 = c2_68928; invoke(t152781, NM(290), SITE(102909), nullptr, uint32_t(0)); });
(void)({ const Value t152785 = ({ const Value t152782[] = {({ const Value t152783 = K_68922; ({ const Value t152784[] = {G.BLACK11_2230, q2_68932, Value((0.16 * on13_68936))}; invoke(t152783, NM(234), SITE(102910), t152784, uint32_t(3)); }); })}; call(css12_68929, undefined, t152782, uint32_t(1)); }); set(c2_68928, NM(25), t152785, SITE(102911)); t152785; });
(void)({ const Value t152786 = c2_68928; ({ const Value t152787[] = {({ const Value t152788 = P14_68926; ({ const Value t152789[] = {Value(((-W8_68935) / 2.0))}; invoke(t152788, NM(83), SITE(102912), t152789, uint32_t(1)); }); }), ({ const Value t152790 = P14_68926; ({ const Value t152791[] = {Value((H6_68934 + 7.0))}; invoke(t152790, NM(241), SITE(102913), t152791, uint32_t(1)); }); }), Value((W8_68935 * num(get(T4_68924, NM(235), SITE(102914))))), Value((7.0 * num(get(T4_68924, NM(235), SITE(102915)))))}; invoke(t152786, NM(44), SITE(102916), t152787, uint32_t(4)); }); });
double k_68937 = Jmod(std::floor(num(({ double t152792 = (num(time_68931) / 7.0); add(Value(t152792), get(i_68923, NM(106), SITE(102917))); }))), 3.0); double u_68938 = Jmod((num(time_68931) / 7.0), 1.0);
if ((k_68937 == 0.0)) {
{
Value x_68939 = ({ const Value t152793[] = {Value((-10.0)), Value(10.0), Value(u_68938)}; call(G.mix3_221, undefined, t152793, uint32_t(3)); });
(void)({ const Value t152794 = P14_68926; ({ const Value t152795[] = {listed({listed({Value((num(x_68939) - 3.0)), Value((H6_68934 + 3.5))}), listed({Value((num(x_68939) - 1.0)), Value((H6_68934 + 6.2)), add(x_68939, Value(2.4)), Value((H6_68934 + 3.6))}), listed({Value((num(x_68939) - 1.0)), Value((H6_68934 + 1.0)), Value((num(x_68939) - 3.0)), Value((H6_68934 + 3.5))})}), ({ const Value t152796[] = {q22_68933, Value(on13_68936)}; call(css12_68929, undefined, t152796, uint32_t(2)); }), Value(false)}; invoke(t152794, NM(481), SITE(102918), t152795, uint32_t(3)); }); });
(void)({ const Value t152797 = P14_68926; ({ const Value t152798[] = {listed({listed({Value((num(x_68939) - 2.6)), Value((H6_68934 + 3.5))}), listed({Value((num(x_68939) - 4.6)), Value((H6_68934 + 5.2))}), listed({Value((num(x_68939) - 4.2)), Value((H6_68934 + 3.5))}), listed({Value((num(x_68939) - 4.6)), Value((H6_68934 + 1.9))})}), ({ const Value t152799[] = {q22_68933, Value(on13_68936)}; call(css12_68929, undefined, t152799, uint32_t(2)); }), Value(false)}; invoke(t152797, NM(245), SITE(102919), t152798, uint32_t(3)); }); });
(void)({ const Value t152800 = P14_68926; ({ const Value t152801[] = {add(x_68939, Value(1.2)), Value((H6_68934 + 4.0)), Value(0.3), ({ const Value t152802[] = {G.BLACK11_2230, Value(0.9)}; call(css12_68929, undefined, t152802, uint32_t(2)); })}; invoke(t152800, NM(231), SITE(102920), t152801, uint32_t(4)); }); });
{ double e_68940 = 0.0;
for (; (e_68940 < 6.0); (e_68940 = (e_68940 + 1.0))) {
{
const Value t152804 = listOf(f59(time_68931, Value(0.13), Value(e_68940), Value(53.0))); Value u2_68941 = element(t152804, 0.0); Value r4_68942 = element(t152804, 1.0);
(void)({ const Value t152805 = P14_68926; ({ const Value t152806[] = {Value(((-7.0) + (14.0 * num(({ const Value t152807[] = {Value(1.0)}; call(r4_68942, undefined, t152807, uint32_t(1)); }))))), Value((H6_68934 + (7.0 * num(u2_68941)))), Value((0.14 + (0.14 * num(({ const Value t152808[] = {Value(2.0)}; call(r4_68942, undefined, t152808, uint32_t(1)); }))))), ({ const Value t152809[] = {G.WHITE12_2228, Value((0.5 * on13_68936))}; call(css12_68929, undefined, t152809, uint32_t(2)); })}; invoke(t152805, NM(231), SITE(102921), t152806, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_68937 == 1.0)) {
{
double o_68943 = std::sin((u_68938 * M_PI));
{ double e_68944 = 0.0;
for (; (e_68944 < 8.0); (e_68944 = (e_68944 + 1.0))) {
{
double a2_68945 = ({ double t152812 = (({ double t152811 = e_68944; (t152811 * G.TAU39_2227); }) / 8.0); (t152812 + (num(time_68931) * 0.2)); });
(void)({ const Value t152813 = P14_68926; ({ const Value t152814[] = {listed({listed({Value(0.0), Value((H6_68934 + 3.5))}), listed({Value(((std::cos((a2_68945 - 0.3)) * 3.0) * o_68943)), Value(((H6_68934 + 3.5) + ((std::sin((a2_68945 - 0.3)) * 3.0) * o_68943))), Value(((std::cos(a2_68945) * 3.4) * o_68943)), Value(((H6_68934 + 3.5) + ((std::sin(a2_68945) * 3.4) * o_68943)))}), listed({Value(((std::cos((a2_68945 + 0.3)) * 3.0) * o_68943)), Value(((H6_68934 + 3.5) + ((std::sin((a2_68945 + 0.3)) * 3.0) * o_68943))), Value(0.0), Value((H6_68934 + 3.5))})}), ({ const Value t152815[] = {(truthy(double(i32(e_68944) & i32(1.0))) ? q2_68932 : q22_68933), Value(on13_68936)}; call(css12_68929, undefined, t152815, uint32_t(2)); }), Value(false)}; invoke(t152813, NM(481), SITE(102922), t152814, uint32_t(3)); }); });
}
} }
(void)({ const Value t152816 = P14_68926; ({ const Value t152817[] = {Value(0.0), Value((H6_68934 + 3.5)), Value(0.8), ({ const Value t152818[] = {get(G.NEON3_2233, NM(896), SITE(102923)), Value(on13_68936)}; call(css12_68929, undefined, t152818, uint32_t(2)); })}; invoke(t152816, NM(231), SITE(102924), t152817, uint32_t(4)); }); });
}
} else {
{
Value t_68946 = ({ Value t152819 = get(G.SIGNS2_2274, NM(360), SITE(102925)); element(t152819, Jmod(num(get(i_68923, NM(106), SITE(102926))), 12.0)); });
(void)({ const Value t152820 = P14_68926; ({ const Value t152821[] = {t_68946, ({ const Value t152822[] = {Value(12.0), Value((-12.0)), Value(u_68938)}; call(G.mix3_221, undefined, t152822, uint32_t(3)); }), Value((H6_68934 + 2.2)), Value(3.4), ({ const Value t152823[] = {({ const Value t152824 = K_68922; ({ const Value t152825[] = {q2_68932, G.WHITE12_2228, Value(0.4)}; invoke(t152824, NM(234), SITE(102927), t152825, uint32_t(3)); }); }), Value(on13_68936)}; call(css12_68929, undefined, t152823, uint32_t(2)); })}; invoke(t152820, NM(37), SITE(102928), t152821, uint32_t(5)); }); });
(void)({ const Value t152826 = P14_68926; ({ const Value t152827[] = {Value(((-W8_68935) / 2.0)), Value((H6_68934 + 1.0)), Value((W8_68935 * u_68938)), Value(0.4), ({ const Value t152828[] = {q22_68933, Value(on13_68936)}; call(css12_68929, undefined, t152828, uint32_t(2)); }), Value(false)}; invoke(t152826, NM(82), SITE(102929), t152827, uint32_t(6)); }); });
}
}
}
if (less(get(T4_68924, NM(235), SITE(102930)), Value(4.0), 1)) {
{
(void)({ const Value t152829 = c2_68928; invoke(t152829, NM(159), SITE(102931), nullptr, uint32_t(0)); });
{ double e_68947 = 1.0;
for (; (e_68947 < 30.0); (e_68947 = (e_68947 + 1.0))) {
{
(void)({ const Value t152831 = c2_68928; ({ const Value t152832[] = {({ const Value t152833 = P14_68926; ({ const Value t152834[] = {Value((((-W8_68935) / 2.0) + (e_68947 * 0.5)))}; invoke(t152833, NM(83), SITE(102932), t152834, uint32_t(1)); }); }), ({ const Value t152835 = P14_68926; ({ const Value t152836[] = {Value(H6_68934)}; invoke(t152835, NM(241), SITE(102933), t152836, uint32_t(1)); }); })}; invoke(t152831, NM(166), SITE(102934), t152832, uint32_t(2)); }); });
(void)({ const Value t152837 = c2_68928; ({ const Value t152838[] = {({ const Value t152839 = P14_68926; ({ const Value t152840[] = {Value((((-W8_68935) / 2.0) + (e_68947 * 0.5)))}; invoke(t152839, NM(83), SITE(102935), t152840, uint32_t(1)); }); }), ({ const Value t152841 = P14_68926; ({ const Value t152842[] = {Value((H6_68934 + 7.0))}; invoke(t152841, NM(241), SITE(102936), t152842, uint32_t(1)); }); })}; invoke(t152837, NM(165), SITE(102937), t152838, uint32_t(2)); }); });
}
} }
(void)({ const Value t152844 = ({ const Value t152843[] = {G.BLACK11_2230, Value(0.28)}; call(css12_68929, undefined, t152843, uint32_t(2)); }); set(c2_68928, NM(158), t152844, SITE(102938)); t152844; });
(void)({ const double t152845 = 0.6; set(c2_68928, NM(162), Value(t152845), SITE(102939)); t152845; });
(void)({ const Value t152846 = c2_68928; invoke(t152846, NM(163), SITE(102940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152847 = c2_68928; invoke(t152847, NM(38), SITE(102941), nullptr, uint32_t(0)); });
(void)({ r_68925; undefined; });
return undefined;
}
// room 75279
Value w11294(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(643)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// r 75284
Value f11296(Value n3_69402, Value i_69392) { Globals& G = *now_; 
return ({ const Value t154141[] = {get(i_69392, NM(106), SITE(103878)), n3_69402}; call(G.hash_224, undefined, t154141, uint32_t(2)); });
}
Value w11296(const Call& c) { (void)c; const Value i_69392 = c.fn->held_()[0]; return Value(f11296(c[0], i_69392)); }
// cones 75454
Value w11315(const Call& c) { (void)c;     Value sd_69472 = c[0]; Value X_69473 = c[1]; 
double i_69474 = std::floor((num(X_69473) / 19000.0));
return ({ const Value t154297 = listed({Value((i_69474 - 1.0)), Value(i_69474), Value((i_69474 + 1.0))}); ({ const Value t154298[] = {Value(function(w11316, "", 1, {sd_69472}, 2))}; invoke(t154297, NM(16), SITE(103977), t154298, uint32_t(1)); }); });
}
// toddyman 76961
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70202 = c[0]; Value q2_70203 = c[1]; Value T4_70204 = c[2]; 
Value P14_70205 = ({ const Value t156455[] = {K_70202, get(T4_70204, NM(7), SITE(105229)), get(T4_70204, NM(8), SITE(105230)), get(T4_70204, NM(235), SITE(105231)), get(T4_70204, NM(239), SITE(105232))}; call(G.pen5_2238, undefined, t156455, uint32_t(5)); }); Value f3_70206 = get(T4_70204, NM(161), SITE(105233)); const Value t156456 = K_70202; needObject(t156456); Value c2_70207 = get(t156456, NM(128), SITE(105234)); double H6_70208 = 13.0; double u_70209 = (0.5 + (0.42 * std::sin(({ double t156459 = (num(get(K_70202, NM(123), SITE(105235))) * 0.07); (t156459 + (num(({ const Value t156457 = T4_70204; ({ const Value t156458[] = {Value(1.0)}; invoke(t156457, NM(126), SITE(105236), t156458, uint32_t(1)); }); })) * 6.0)); })))); double s2_70210 = (0.1 * std::sin((num(get(K_70202, NM(123), SITE(105237))) * 1.4))); double y_70211 = ((H6_70208 * 0.84) * u_70209);
(void)({ const Value t156460 = c2_70207; invoke(t156460, NM(159), SITE(105238), nullptr, uint32_t(0)); });
(void)({ const Value t156461 = K_70202; ({ const Value t156462[] = {c2_70207, element(get(get(K_70202, NM(275), SITE(105239)), NM(3025), SITE(105240)), 1.0), get(T4_70204, NM(7), SITE(105241)), get(T4_70204, NM(8), SITE(105242)), Value((H6_70208 * num(get(T4_70204, NM(235), SITE(105243)))))}; invoke(t156461, NM(278), SITE(105244), t156462, uint32_t(5)); }); });
(void)({ const Value t156464 = ({ const Value t156463[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_70206, undefined, t156463, uint32_t(1)); }); set(c2_70207, NM(25), t156464, SITE(105245)); t156464; });
(void)({ const Value t156465 = c2_70207; invoke(t156465, NM(161), SITE(105246), nullptr, uint32_t(0)); });
(void)({ const Value t156468 = ({ const Value t156466 = K_70202; ({ const Value t156467[] = {get(K_70202, NM(48), SITE(105247)), Value(0.5)}; invoke(t156466, NM(233), SITE(105248), t156467, uint32_t(2)); }); }); set(c2_70207, NM(158), t156468, SITE(105249)); t156468; });
(void)({ const Value t156469 = c2_70207; invoke(t156469, NM(163), SITE(105250), nullptr, uint32_t(0)); });
(void)({ const Value t156470 = c2_70207; invoke(t156470, NM(159), SITE(105251), nullptr, uint32_t(0)); });
(void)({ const Value t156471 = K_70202; ({ const Value t156472[] = {c2_70207, get(element(get(get(K_70202, NM(275), SITE(105252)), NM(3025), SITE(105253)), 1.0), NM(209), SITE(105254)), get(T4_70204, NM(7), SITE(105255)), get(T4_70204, NM(8), SITE(105256)), Value((H6_70208 * num(get(T4_70204, NM(235), SITE(105257)))))}; invoke(t156471, NM(278), SITE(105258), t156472, uint32_t(5)); }); });
(void)({ const Value t156474 = ({ const Value t156473[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_70206, undefined, t156473, uint32_t(1)); }); set(c2_70207, NM(25), t156474, SITE(105259)); t156474; });
(void)({ const Value t156475 = c2_70207; invoke(t156475, NM(161), SITE(105260), nullptr, uint32_t(0)); });
(void)({ const Value t156476 = P14_70205; ({ const Value t156477[] = {({ Arr* t156478 = array(2); t156478->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_70208 * 0.82))})})); spread(t156478, ({ const Value t156479 = global(NM(154), SITE(105261)); ({ const Value t156480[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w11401, "", 2, {}, 2))}; invoke(t156479, NM(100), SITE(105262), t156480, uint32_t(2)); }); })); Value{t156478}; }), ({ const Value t156481[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_70206, undefined, t156481, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_70204, NM(235), SITE(105263))))))}; invoke(t156476, NM(246), SITE(105264), t156477, uint32_t(3)); }); });
(void)({ const Value t156482 = P14_70205; ({ const Value t156483[] = {listed({listed({listed({Value(0.34), Value((y_70211 + 0.8))}), listed({Value(0.52), Value(((y_70211 + 0.4) + s2_70210))}), listed({Value(0.36), Value((y_70211 + s2_70210))})}), listed({listed({Value(0.34), Value((y_70211 + 0.8))}), listed({Value(0.5), Value(((y_70211 + 0.3) - s2_70210))}), listed({Value(0.34), Value(((y_70211 - 0.1) - s2_70210))})}), listed({listed({Value(0.42), Value((y_70211 + 1.3))}), listed({Value(0.3), Value(((y_70211 + 1.6) + s2_70210))})})}), ({ const Value t156484[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_70206, undefined, t156484, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70204, NM(235), SITE(105265))))))}; invoke(t156482, NM(246), SITE(105266), t156483, uint32_t(3)); }); });
(void)({ const Value t156485 = P14_70205; ({ const Value t156486[] = {listed({listed({Value(0.3), Value((y_70211 + 0.8))}), listed({Value(0.34), Value((y_70211 + 1.4))}), listed({Value(0.6), Value((y_70211 + 1.4))}), listed({Value(0.56), Value((y_70211 + 0.8))})}), ({ const Value t156487[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_70206, undefined, t156487, uint32_t(1)); })}; invoke(t156485, NM(245), SITE(105267), t156486, uint32_t(2)); }); });
(void)({ const Value t156488 = P14_70205; ({ const Value t156489[] = {Value(0.42), Value((y_70211 + 1.58)), Value(0.12), ({ const Value t156490[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_70206, undefined, t156490, uint32_t(1)); })}; invoke(t156488, NM(231), SITE(105268), t156489, uint32_t(4)); }); });
(void)({ const Value t156491 = P14_70205; ({ const Value t156492[] = {Value(0.7), Value((y_70211 + 0.74)), Value(0.16), ({ const Value t156493[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_70206, undefined, t156493, uint32_t(1)); })}; invoke(t156491, NM(231), SITE(105269), t156492, uint32_t(4)); }); });
{ double e_70214 = 0.0;
for (; (e_70214 < 4.0); (e_70214 = (e_70214 + 1.0))) {
(void)({ const Value t156495 = P14_70205; ({ const Value t156496[] = {Value(((-1.8) + (e_70214 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156497[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_70206, undefined, t156497, uint32_t(1)); })}; invoke(t156495, NM(231), SITE(105270), t156496, uint32_t(4)); }); });
} }
(void)({ const Value t156498 = K_70202; ({ const Value t156499[] = {Value((num(get(q2_70203, NM(77), SITE(105271))) - 2.8)), get(q2_70203, NM(108), SITE(105272)), ({ Obj* t156500 = object(3); copyInto(t156500, ({ const Value t156501 = K_70202; ({ const Value t156502[] = {get(q2_70203, NM(110), SITE(105273))}; invoke(t156501, NM(353), SITE(105274), t156502, uint32_t(1)); }); })); t156500->put(NM(113), TX(866)); t156500->put(NM(114), Value(1.0)); Value{t156500}; })}; invoke(t156498, NM(125), SITE(105275), t156499, uint32_t(3)); }); });
return undefined;
}
// species 79741
Value w11601(const Call& c) { (void)c;     Value r_71323 = c[0]; 
return (less(r_71323, Value(0.66), 0) ? listed({TX(2048), Value(8.0), Value(16.0)}) : (less(r_71323, Value(0.8), 0) ? listed({TX(1979), Value(7.0), Value(12.0)}) : (less(r_71323, Value(0.92), 0) ? listed({TX(8127), Value(2.4), Value(4.2)}) : listed({TX(88), Value(1.0), Value(2.4)}))));
}
// poultry 80141
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71426 = c[0]; 
const Value t159686 = S37_71426; needObject(t159686); Value P14_71427 = get(t159686, NM(633), SITE(107119)); Value mat5_71428 = get(t159686, NM(240), SITE(107120)); Value K_71429 = get(t159686, NM(988), SITE(107121)); Value cane2_71430 = ({ const Value t159687[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71428, undefined, t159687, uint32_t(1)); });
(void)({ const Value t159688 = S37_71426; ({ const Value t159689[] = {Value(function(w11640, "", 0, {P14_71427, K_71429, S37_71426, cane2_71430, mat5_71428}, 2))}; invoke(t159688, NM(1034), SITE(107122), t159689, uint32_t(1)); }); });
if (less(({ const Value t159690 = S37_71426; ({ const Value t159691[] = {Value(3.0)}; invoke(t159690, NM(126), SITE(107123), t159691, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159692[] = {S37_71426, Value(0.0), ({ const Value t159693 = S37_71426; ({ const Value t159694[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159693, NM(919), SITE(107124), t159694, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t159692, uint32_t(3)); });
}
(void)({ const Value t159695[] = {S37_71426, listed({Value((-2.7))})}; call(G.buyers2_2416, undefined, t159695, uint32_t(2)); });
return undefined;
}
// rocket2 82103
Value f11789(double y_72091, Value al_72092, double x_72093, Value c2_72073, Value P14_72079, Value T4_72072) { if (missing(x_72093)) x_72093 = 0.0; 
(void)({ const Value t161141 = c2_72073; invoke(t161141, NM(31), SITE(107947), nullptr, uint32_t(0)); });
(void)({ const Value t161142 = al_72092; set(c2_72073, NM(45), t161142, SITE(107948)); t161142; });
(void)({ const Value t161143 = P14_72079; ({ const Value t161144[] = {listed({listed({Value((x_72093 - 2.2)), Value(y_72091)}), listed({Value((x_72093 - 2.2)), Value((y_72091 + 26.0))}), listed({Value(x_72093), Value((y_72091 + 32.0))}), listed({Value((x_72093 + 2.2)), Value((y_72091 + 26.0))}), listed({Value((x_72093 + 2.2)), Value(y_72091)})}), ({ const Value t161145 = T4_72072; ({ const Value t161146[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161145, NM(240), SITE(107949), t161146, uint32_t(1)); }); })}; invoke(t161143, NM(245), SITE(107950), t161144, uint32_t(2)); }); });
(void)({ const Value t161147 = P14_72079; ({ const Value t161148[] = {listed({listed({Value((x_72093 - 4.0)), Value(y_72091)}), listed({Value((x_72093 - 4.0)), Value((y_72091 + 15.0))}), listed({Value((x_72093 - 3.1)), Value((y_72091 + 17.0))}), listed({Value((x_72093 - 2.2)), Value((y_72091 + 15.0))}), listed({Value((x_72093 - 2.2)), Value(y_72091)})}), ({ const Value t161149 = T4_72072; ({ const Value t161150[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161149, NM(240), SITE(107951), t161150, uint32_t(1)); }); })}; invoke(t161147, NM(245), SITE(107952), t161148, uint32_t(2)); }); });
(void)({ const Value t161151 = P14_72079; ({ const Value t161152[] = {listed({listed({Value((x_72093 + 4.0)), Value(y_72091)}), listed({Value((x_72093 + 4.0)), Value((y_72091 + 15.0))}), listed({Value((x_72093 + 3.1)), Value((y_72091 + 17.0))}), listed({Value((x_72093 + 2.2)), Value((y_72091 + 15.0))}), listed({Value((x_72093 + 2.2)), Value(y_72091)})}), ({ const Value t161153 = T4_72072; ({ const Value t161154[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161153, NM(240), SITE(107953), t161154, uint32_t(1)); }); })}; invoke(t161151, NM(245), SITE(107954), t161152, uint32_t(2)); }); });
(void)({ const Value t161155 = c2_72073; invoke(t161155, NM(38), SITE(107955), nullptr, uint32_t(0)); });
return undefined;
}
// flats 83043
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_72746 = c[0]; Value q2_72747 = c[1]; Value T4_72748 = c[2]; 
Value z_72749 = get(q2_72747, NM(108), SITE(109254)); double m3_72750 = ({ Value t163291 = get(K_72746, NM(181), SITE(109255)); (num(t163291) / num(add(z_72749, get(K_72746, NM(285), SITE(109256))))); }); Value P14_72751 = ({ const Value t163292[] = {K_72746, ({ const Value t163293 = K_72746; ({ const Value t163294[] = {({ Value t163295 = get(q2_72747, NM(77), SITE(109257)); add(t163295, Value((3.0 * std::sin((num(get(K_72746, NM(123), SITE(109258))) * 0.04))))); }), z_72749}; invoke(t163293, NM(296), SITE(109259), t163294, uint32_t(2)); }); }), ({ const Value t163296 = K_72746; ({ const Value t163297[] = {Value(0.0), z_72749}; invoke(t163296, NM(297), SITE(109260), t163297, uint32_t(2)); }); }), Value(m3_72750), get(T4_72748, NM(239), SITE(109261))}; call(G.pen5_2238, undefined, t163292, uint32_t(5)); }); Value f3_72752 = get(T4_72748, NM(161), SITE(109262));
(void)({ const Value t163298[] = {K_72746, P14_72751, Value(0.0), Value(5.6), ({ const Value t163299[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72752, undefined, t163299, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t163298, uint32_t(6)); });
(void)({ const Value t163300 = P14_72751; ({ const Value t163301[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72748, NM(239), SITE(109263)), Value(1.0)}; invoke(t163300, NM(246), SITE(109264), t163301, uint32_t(3)); }); });

(void)f11872((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72751, f3_72752, m3_72750);
(void)f11872(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72751, f3_72752, m3_72750);
(void)({ const Value t163302 = P14_72751; ({ const Value t163303[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163304 = K_72746; ({ const Value t163305[] = {get(K_72746, NM(48), SITE(109265)), Value(0.7)}; invoke(t163304, NM(233), SITE(109266), t163305, uint32_t(2)); }); }), Value(0.8)}; invoke(t163302, NM(246), SITE(109267), t163303, uint32_t(3)); }); });
return undefined;
}
// s2 84418
Value f11959(double x_73249, double y_73250, double lean5_73245) { 
return listed({Value((x_73249 + (y_73250 * lean5_73245))), Value(y_73250)});
}
// function 84743
Value w11988(const Call& c) { (void)c;   const Value K_73445 = c.fn->held_()[0]; const Value i_73446 = c.fn->held_()[1];  Value X_73461 = c[0]; 
return ({ const Value t165344 = get(K_73445, NM(78), SITE(110470)); ({ const Value t165345[] = {X_73461, get(i_73446, NM(108), SITE(110471))}; invoke(t165344, NM(53), SITE(110472), t165345, uint32_t(2)); }); });
}
// function 85047
Value w12019(const Call& c) { (void)c;     Value x_73687 = c[0]; 
return listed({listed({x_73687, Value(0.0)}), listed({x_73687, Value(f12016(x_73687))})});
}
// carriage 85687
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74145 = c[0]; Value q2_74146 = c[1]; Value T4_74147 = c[2]; 
double dir_74148 = (less(({ const Value t167557 = T4_74147; ({ const Value t167558[] = {Value(1.0)}; invoke(t167557, NM(126), SITE(111669), t167558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167560 = listOf(({ const Value t167559[] = {K_74145, T4_74147, Value(1.5), Value(36.0)}; call(G.pace3_2583, undefined, t167559, uint32_t(4)); })); Value u_74149 = element(t167560, 0.0); Value a2_74150 = element(t167560, 1.0); Value f3_74151 = get(T4_74147, NM(161), SITE(111670));
(void)({ const Value t167561[] = {K_74145, a2_74150, Value(function(w12086, "", 0, {q2_74146, Value(dir_74148), u_74149, K_74145, T4_74147, f3_74151}, 2))}; call(G.faded2_2584, undefined, t167561, uint32_t(3)); });
return undefined;
}
// ink 87570
Value w12249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168540 = c[0]; if (t168540.undef()) t168540 = Value(0.34); Value a2_74668 = t168540; 
(void)({ Value t168543 = get(self, NM(128), SITE(112320)); ({ const Value t168542 = ({ const Value t168541[] = {(truthy(get(self, NM(115), SITE(112319))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_74668}; call(G.css3_2678, undefined, t168541, uint32_t(2)); }); set(t168543, NM(158), t168542, SITE(112321)); t168542; }); });
(void)({ Value t168545 = get(self, NM(128), SITE(112323)); ({ const double t168544 = (0.8 * num(get(self, NM(1818), SITE(112322)))); set(t168545, NM(162), Value(t168544), SITE(112324)); t168544; }); });
return undefined;
}
// twin 87828
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74815 = c[0]; Value w_74816 = c[1]; Value h4_74817 = c[2]; Value sd_74818 = c[3]; 
Value st4_74820 = ({ Value t168819 = G.STONE3_2687; element(t168819, Jmod(num(add(sd_74818, Value(1.0))), 5.0)); }); double W8_74821 = (num(w_74816) * 0.36); double k_74822 = (0.78 + (0.18 * num(f12277(1.0, sd_74818))));
for (Walk t168820(listed({listed({Value(((-num(w_74816)) * 0.32)), h4_74817, st4_74820}), listed({Value((num(w_74816) * 0.32)), Value((num(h4_74817) * k_74822)), ({ const Value t168822[] = {st4_74820, element(G.METAL2_2688, 0.0), Value(0.4)}; call(G.mixc3_2679, undefined, t168822, uint32_t(3)); })})})); t168820.next();) { const Value t168821 = listOf(t168820.now()); Value x_74824 = element(t168821, 0.0); Value hh_74825 = element(t168821, 1.0); Value q2_74826 = element(t168821, 2.0);
{
(void)({ const Value t168823 = B12_74815; ({ const Value t168824[] = {Value((num(x_74824) - (W8_74821 / 2.0))), Value(0.0), Value(W8_74821), hh_74825, q2_74826}; invoke(t168823, NM(82), SITE(112469), t168824, uint32_t(5)); }); });
(void)({ const Value t168825 = B12_74815; ({ const Value t168826[] = {Value(((num(x_74824) - (W8_74821 / 2.0)) + 0.8)), Value((num(add(x_74824, Value((W8_74821 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_74825) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74818, Value(double(i32(num(x_74824)) | i32(0.0))))}; invoke(t168825, NM(1605), SITE(112470), t168826, uint32_t(9)); }); });
(void)({ const Value t168827 = B12_74815; ({ const Value t168828[] = {Value((num(x_74824) - (W8_74821 / 2.0))), Value(0.0), Value(W8_74821), hh_74825, Value(0.26)}; invoke(t168827, NM(15), SITE(112471), t168828, uint32_t(5)); }); });
(void)({ const Value t168829 = B12_74815; ({ const Value t168830[] = {Value((num(x_74824) - (W8_74821 / 2.0))), hh_74825, Value(W8_74821), Value(2.0), add(sd_74818, Value(4.0))}; invoke(t168829, NM(71), SITE(112472), t168830, uint32_t(5)); }); });
}
}
{ double y_74827 = (22.0 + (12.0 * num(f12277(2.0, sd_74818))));
for (; ({ double t168833 = y_74827; (t168833 < ((num(h4_74817) * k_74822) - 8.0)); }); (void)(y_74827 = ({ double t168831 = y_74827; (t168831 + (30.0 + (14.0 * num(f12277(double(i32(y_74827) | i32(0.0)), sd_74818))))); }))) {
{
(void)({ const Value t168834 = B12_74815; ({ const Value t168835[] = {Value(((-num(w_74816)) * 0.16)), Value(y_74827), Value((num(w_74816) * 0.32)), Value(4.0), element(G.STONE3_2687, 2.0)}; invoke(t168834, NM(82), SITE(112473), t168835, uint32_t(5)); }); });
(void)({ const Value t168836 = B12_74815; ({ const Value t168837[] = {Value(((-num(w_74816)) * 0.16)), Value((y_74827 + 1.0)), Value((num(w_74816) * 0.32)), Value(1.7), ({ const Value t168838 = B12_74815; ({ const Value t168839[] = {G.WARM18_2680, Value(0.95), Value(0.35)}; invoke(t168838, NM(101), SITE(112474), t168839, uint32_t(3)); }); }), Value(0.0)}; invoke(t168836, NM(82), SITE(112475), t168837, uint32_t(6)); }); });
(void)({ const Value t168840 = B12_74815; ({ const Value t168841[] = {Value(((-num(w_74816)) * 0.15)), Value((y_74827 + 4.0)), Value((num(w_74816) * 0.3)), Value(1.4), sd_74818}; invoke(t168840, NM(71), SITE(112476), t168841, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 88149
Value f12314(double i_75079, Value sd_75069) { Globals& G = *now_; 
return ({ const Value t169345[] = {sd_75069, Value(62.0), Value(i_75079)}; call(G.hash_224, undefined, t169345, uint32_t(3)); });
}
// landmark 88752
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value sq_75378 = c[0]; Value seed2_75379 = c[1]; Value i_75380 = c[2]; 
double b_75381 = std::floor((num(i_75380) / 40.0)); double k_75382 = (num(i_75380) - (b_75381 * 40.0));
return ({ const Value t170140 = G.ONCE_2729; ({ const Value t170141[] = {Value(function(w12387, "", 2, {sq_75378, Value(k_75382), seed2_75379, Value(b_75381)}, 2))}; invoke(t170140, NM(355), SITE(113144), t170141, uint32_t(1)); }); });
}
// a 88904
Value w12412(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0];  Value z_75451 = c[0]; 
return Value((({ Value t170219 = get(d_75448, NM(1058), SITE(113202)); (num(t170219) - f12411(z_75451, d_75448)); }) + 14.0));
}
// bright2 92203
Value w12553(const Call& c) { (void)c;     Value L3_76025 = c[0]; Value k_76026 = c[1]; 
return (less(get(L3_76025, NM(203), SITE(114064)), k_76026, 3) ? L3_76025 : ({ const Value t171642 = global(NM(50), SITE(114062)); ({ const Value t171643[] = {L3_76025, made(SHAPE(1883), {made(SHAPE(1884), {k_76026})})}; invoke(t171642, NM(1487), SITE(114063), t171643, uint32_t(2)); }); }));
}
// function 92513
Value w12584(const Call& c) { Globals& G = *now_; (void)c;   const Value l_76241 = c.fn->held_()[0];  Value x_76242 = c[0]; 
double o_76243 = 0.0; bool busy3_76244 = false;
for (Walk t172320(l_76241); t172320.next();) { Value a2_76245 = t172320.now();
{
if (truthy(({ const Value t172323 = ({ const Value t172322 = ({ const Value t172321 = get(a2_76245, NM(936), SITE(114411)); truthy(t172321) ? t172321 : get(a2_76245, NM(946), SITE(114412)); }); truthy(t172322) ? t172322 : get(a2_76245, NM(928), SITE(114413)); }); truthy(t172323) ? t172323 : Value(less(get(a2_76245, NM(108), SITE(114414)), Value(22.0), 0)); }))) {
continue;
}
double d_76246 = std::fabs((num(get(a2_76245, NM(7), SITE(114415))) - num(x_76242)));
if (truthy(({ const Value t172324 = get(a2_76245, NM(952), SITE(114416)); !truthy(t172324) ? t172324 : Value((d_76246 < 1.2)); }))) {
(void)(busy3_76244 = true);
} else {
if (!truthy(get(a2_76245, NM(952), SITE(114417)))) {
(void)(o_76243 = ({ double t172326 = o_76243; Jmax(t172326, num(({ const Value t172325[] = {Value(((1.7 - d_76246) - (Jmax(0.0, (24.6 - num(get(a2_76245, NM(108), SITE(114418))))) * 0.8)))}; call(G.clamp4_220, undefined, t172325, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t172327[] = {Value(o_76243), Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t172327, uint32_t(3)); }), Value(busy3_76244)});
}
// oldrover 93409
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_76574 = c[0]; Value q2_76575 = c[1]; 
(void)({ const Value t173142 = K_76574; ({ const Value t173143[] = {made(SHAPE(476), {TX(2202), get(q2_76575, NM(110), SITE(114923)), get(q2_76575, NM(77), SITE(114924)), Value((less(({ const Value t173144 = q2_76575; ({ const Value t173145[] = {Value(1.0)}; invoke(t173144, NM(126), SITE(114925), t173145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8529), Value(0.0), Value(1.0), Value(true)}), get(q2_76575, NM(108), SITE(114926)), Value(function(w12643, "", 1, {q2_76575, K_76574}, 2))}; invoke(t173142, NM(1475), SITE(114927), t173143, uint32_t(3)); }); });
if (less(({ const Value t173146 = q2_76575; ({ const Value t173147[] = {Value(2.0)}; invoke(t173146, NM(126), SITE(114928), t173147, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t173148[] = {K_76574, add(get(q2_76575, NM(77), SITE(114929)), Value(3.4)), get(q2_76575, NM(108), SITE(114930)), made(SHAPE(1288), {Value((-1.0)), TX(625)})}; call(G.who_2907, undefined, t173148, uint32_t(4)); });
}
return undefined;
}
// function 93966
Value w12703(const Call& c) { Globals& G = *now_; (void)c;   const Value g_76783 = c.fn->held_()[0]; const Value w_76784 = c.fn->held_()[1];  Value d_76785 = c[0]; 
return ({ const Value t173553[] = {g_76783, w_76784, Value(({ Value t173556 = ({ const Value t173554[] = {d_76785, Value(312.0), Value(350.0)}; call(G.ease_223, undefined, t173554, uint32_t(3)); }); Jmax(num(t173556), (1.0 - num(({ const Value t173555[] = {d_76785, Value(78.0), Value(116.0)}; call(G.ease_223, undefined, t173555, uint32_t(3)); })))); }))}; call(G.rgb7_2957, undefined, t173553, uint32_t(3)); });
}
// treeOf 94299
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value k_77103 = c[0]; Value s2_77104 = c[1]; 
return ({ const Value t174117 = ({ Value t174115 = ({ const Value t174114 = ({ const Value t174112 = ({ Value t174107; t174107 = ({ const Value t174108 = G.POOL3_2996; if (t174108.none()) goto L174106; element(t174108, k_77103); }); L174106: t174107; }); truthy(t174112) ? t174112 : ({ Value t174110; t174110 = ({ const Value t174111 = element(G.HELD_2995, k_77103); if (t174111.none()) goto L174109; element(t174111, 0.0); }); L174109: t174110; }); }); truthy(t174114) ? t174114 : ({ const Value t174113[] = {Value(1.0), G.sugi_2978}; call(G.set6_2246, undefined, t174113, uint32_t(2)); }); }); element(t174115, Jmod(num(s2_77104), 6.0)); }); truthy(t174117) ? t174117 : element(({ const Value t174116[] = {Value(1.0), G.sugi_2978}; call(G.set6_2246, undefined, t174116, uint32_t(2)); }), 0.0); });
}
// snowOn2 94360
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value d_77146 = c[0]; 
Value l_77147 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_77148 = 1.0;
for (; ({ double t174226 = i_77148; less(Value(t174226), lengthOf(l_77147, SITE(115452)), 0); }); (i_77148 = (i_77148 + 1.0))) {
if (less(d_77146, element(element(l_77147, i_77148), 0.0), 2)) {
return ({ const Value t174227[] = {element(element(l_77147, (i_77148 - 1.0)), 1.0), element(element(l_77147, i_77148), 1.0), Value(({ double t174229 = (num(d_77146) - num(element(element(l_77147, (i_77148 - 1.0)), 0.0))); (t174229 / ({ Value t174228 = element(element(l_77147, i_77148), 0.0); (num(t174228) - num(element(element(l_77147, (i_77148 - 1.0)), 0.0))); })); }))}; call(G.mix3_221, undefined, t174227, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// setHall 95981
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77417 = c[0]; 
(void)(G.hall2_3055 = f3_77417);
return undefined;
}
// get 100415
Value w13147(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_79439 = c[0]; 
Value q2_79440 = ({ const Value t179964 = get(self, NM(2506), SITE(118534)); ({ const Value t179965[] = {j_79439}; invoke(t179964, NM(176), SITE(118535), t179965, uint32_t(1)); }); });
if (!truthy(q2_79440)) {
{
(void)(q2_79440 = listed({Value(0.0), Value(0.0)}));
double m3_79441 = (num(j_79439) * 10.0);
if (less(Value((m3_79441 + 260.0)), get(self, NM(115), SITE(118536)), 1)) {
(void)({ const Value t179966 = self; ({ const Value t179967[] = {Value((m3_79441 + 300.0))}; invoke(t179966, NM(1416), SITE(118537), t179967, uint32_t(1)); }); });
}
if (less(Value((m3_79441 - 240.0)), get(self, NM(235), SITE(118538)), 2)) {
(void)({ const Value t179968 = self; ({ const Value t179969[] = {Value((m3_79441 - 300.0))}; invoke(t179968, NM(533), SITE(118539), t179969, uint32_t(1)); }); });
}
{ double e_79442 = (-240.0);
for (; (e_79442 <= 240.0); (void)(e_79442 = (e_79442 + 2.0))) {
{
double k_79443 = ({ Value t179973 = ({ Value t179972 = get(self, NM(988), SITE(118540)); element(t179972, ({ Value t179971 = add(get(self, NM(112), SITE(118541)), Value(m3_79441)); add(t179971, Value(e_79442)); })); }); (num(t179973) * (1.0 - (std::fabs(e_79442) / 270.0))); });
(void)({ Value t179975 = q2_79440; ({ const double t179974 = Jmax(num(element(q2_79440, 0.0)), (-k_79443)); put(t179975, Value(0.0), Value(t179974)); t179974; }); });
(void)({ Value t179977 = q2_79440; ({ const double t179976 = Jmax(num(element(q2_79440, 1.0)), k_79443); put(t179977, Value(1.0), Value(t179976)); t179976; }); });
}
} }
if (less(get(get(self, NM(2506), SITE(118542)), NM(177), SITE(118543)), Value(4000.0), 1)) {
(void)({ const Value t179978 = get(self, NM(2506), SITE(118544)); invoke(t179978, NM(178), SITE(118545), nullptr, uint32_t(0)); });
}
(void)({ const Value t179979 = get(self, NM(2506), SITE(118546)); ({ const Value t179980[] = {j_79439, q2_79440}; invoke(t179979, NM(179), SITE(118547), t179980, uint32_t(2)); }); });
}
}
return q2_79440;
}
// dim6 102737
Value w13279(const Call& c) { (void)c;     Value c2_80111 = c[0]; Value f3_80112 = c[1]; 
return listed({Value((num(element(c2_80111, 0.0)) * num(f3_80112))), Value((num(element(c2_80111, 1.0)) * num(f3_80112))), Value((num(element(c2_80111, 2.0)) * num(f3_80112)))});
}
// function 103579
Value w13376(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80750 = c.fn->held_()[0];  Value X_80793 = c[0]; Value i_80794 = c[1]; Value h4_80795 = c[2]; 
double rows3_80796 = (less(({ const Value t182212[] = {Value(9.0)}; call(h4_80795, undefined, t182212, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t182211[] = {Value(9.0)}; call(h4_80795, undefined, t182211, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_80797 = 0.0;
for (; (y_80797 < rows3_80796); (y_80797 = (y_80797 + 1.0))) {
{
double e_80798 = (truthy(double(i32(y_80797) & i32(1.0))) ? 0.5 : 0.0); Value c2_80799 = ({ const Value t182214[] = {get(G.C2_3305, NM(3105), SITE(119887)), Value((0.82 + (0.3 * num(({ const Value t182215[] = {Value(y_80797)}; call(h4_80795, undefined, t182215, uint32_t(1)); })))))}; call(G.dim6_3304, undefined, t182214, uint32_t(2)); }); double k_80800 = (0.12 * (num(({ const Value t182216[] = {Value(y_80797), Value(1.0)}; call(h4_80795, undefined, t182216, uint32_t(2)); })) - 0.5));
(void)({ Value t182217 = add(X_80793, Value(e_80798)); Value t182218 = add(add(X_80793, Value(e_80798)), Value(1.05)); double t182219 = (y_80797 * 0.45); double t182220 = ((y_80797 * 0.45) + 0.43); f13372(t182217, t182218, (0.06 + k_80800), (0.54 + k_80800), t182219, t182220, c2_80799, Value((y_80797 == (rows3_80796 - 1.0))), K_80750); });
for (Walk t182221(listed({Value(0.12), Value(0.3)})); t182221.next();) { Value q2_80801 = t182221.now();
(void)({ const Value t182222 = K_80750; ({ const Value t182223[] = {add(X_80793, Value(e_80798)), add(add(X_80793, Value(e_80798)), Value(1.05)), add(Value((y_80797 * 0.45)), q2_80801), add(add(Value((y_80797 * 0.45)), q2_80801), Value(0.025)), Value((0.045 + k_80800)), ({ const Value t182224[] = {c2_80799, Value(0.66)}; call(G.dim6_3304, undefined, t182224, uint32_t(2)); })}; invoke(t182222, NM(341), SITE(119888), t182223, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// up 104077
Value w13413(const Call& c) { (void)c;      
return TX(8748);
}
// build 104525
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K_81183 = c[0]; Value X_81184 = c[1]; Value near13_81185 = c[2]; Value s2_81186 = c[3]; 
Value n3_81187 = get(K_81183, NM(115), SITE(120611));
if ((less(s2_81186, Value(0.0), 0) && (equal(n3_81187, Value((-1.0))) || equal(n3_81187, Value(2.0))))) {
(void)({ const Value t183645 = get(G.SITES_3319, NM(63), SITE(120612)); ({ const Value t183646[] = {K_81183, X_81184, near13_81185, s2_81186}; invoke(t183645, NM(449), SITE(120613), t183646, uint32_t(4)); }); });
} else {
{
(void)({ const Value t183647[] = {K_81183, X_81184, Value((num(near13_81185) * 0.7)), s2_81186, made(SHAPE(1434), {Value((less(n3_81187, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6587, undefined, t183647, uint32_t(5)); });
if (((Jmod(num(n3_81187), 2.0) == 0.0) && less(X_81184, Value(700.0), 0))) {
(void)({ const Value t183648 = K_81183; ({ const Value t183649[] = {Value((num(X_81184) - 2.6)), Value(3.0)}; invoke(t183648, NM(3108), SITE(120614), t183649, uint32_t(2)); }); });
}
}
}
return undefined;
}
// now4 105654
Value f13499(Value q2_81422, Value sc_81404) { 
return ({ const Value t184184 = sc_81404; ({ const Value t184185[] = {q2_81422}; invoke(t184184, NM(939), SITE(120986), t184185, uint32_t(1)); }); });
}
// function 105804
Value w13525(const Call& c) { (void)c;   const Value s2_81542 = c.fn->held_()[0];  Value h4_81545 = c[0]; 
return Value((less(s2_81542, add(get(h4_81545, NM(95), SITE(121110)), Value(3.0)), 1) && less(s2_81542, Value((num(get(h4_81545, NM(96), SITE(121111))) - 1.0)), 0)));
}
// function 105993
Value w13564(const Call& c) { (void)c;   const Value fine_81727 = c.fn->held_()[0];  Value f3_81757 = c[0]; 
return f13561(f3_81757, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81727);
}
// Y 106776
Value f13755(double y_82720, double h4_82700, double q2_82697, Value d_82694) { 
return add(Value(((h4_82700 - y_82720) / q2_82697)), get(d_82694, NM(1054), SITE(122246)));
}
// lights 108351
Value w13850(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6639;
}
// function 109626
Value w13905(const Call& c) { (void)c;   const Value m3_83284 = c.fn->held_()[0]; const Value a2_83285 = c.fn->held_()[1]; const Value b_83286 = c.fn->held_()[2];  Value q2_83290 = c[0]; 
return Value((less(({ Value t187131 = get(m3_83284, NM(77), SITE(123074)); add(t187131, element(q2_83290, 0.0)); }), a2_83285, 3) && less(({ Value t187132 = get(m3_83284, NM(77), SITE(123075)); add(t187132, element(q2_83290, 0.0)); }), b_83286, 0)));
}
// greats 112060
Value w14222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85037 = c[0]; 
Value w2_85038 = get(get(self, NM(121), SITE(126476)), NM(4), SITE(126477)); Value out10_85039 = Value(array());
for (Walk t190568(({ const Value t190569 = w2_85038; ({ const Value t190570[] = {Value((num(s2_85037) - 2600.0)), add(s2_85037, Value(26000.0)), TX(172)}; invoke(t190569, NM(74), SITE(126478), t190570, uint32_t(3)); }); })); t190568.next();) { Value i_85040 = t190568.now();
{
if ((({ Value t190571 = get(i_85040, NM(77), SITE(126479)); less(t190571, Value((num(s2_85037) - 100.0)), 0); }) && !truthy(({ const Value t190572 = G.BROAD_3580; ({ const Value t190573[] = {get(i_85040, NM(85), SITE(126480))}; invoke(t190572, NM(57), SITE(126481), t190573, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_85040, NM(85), SITE(126482)), TX(181)) || equal(get(i_85040, NM(85), SITE(126483)), TX(1775)))) {
continue;
}
Value g_85041 = ({ const Value t190574 = self; ({ const Value t190575[] = {i_85040}; invoke(t190574, NM(929), SITE(126484), t190575, uint32_t(1)); }); });
if (truthy(({ const Value t190583 = ({ const bool t190581 = ({ Value t190578 = get(g_85041, NM(108), SITE(126485)); less(t190578, Value((truthy(({ const Value t190576 = G.ALONG_3581; ({ const Value t190577[] = {get(g_85041, NM(85), SITE(126486))}; invoke(t190576, NM(57), SITE(126487), t190577, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t190581 ? Value(t190581) : ({ const Value t190580 = get(self, NM(1067), SITE(126488)); !truthy(t190580) ? t190580 : ({ const Value t190579[] = {g_85041}; call(G.isTrain_335, undefined, t190579, uint32_t(1)); }); }); }); truthy(t190583) ? t190583 : Value(({ double t190582 = (num(get(g_85041, NM(77), SITE(126489))) - num(s2_85037)); (t190582 > ((num(get(g_85041, NM(108), SITE(126490))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_85042 = ({ const Value t190584 = get(self, NM(455), SITE(126491)); ({ const Value t190585[] = {get(g_85041, NM(77), SITE(126492))}; invoke(t190584, NM(176), SITE(126493), t190585, uint32_t(1)); }); });
if ((less(get(g_85041, NM(77), SITE(126494)), s2_85037, 0) && !truthy((truthy(({ const Value t190599 = ({ Value t190597; t190597 = ({ const Value t190598 = q2_85042; if (t190598.none()) goto L190596; get(t190598, NM(637), SITE(126503)); }); L190596: t190597; }); !truthy(t190599) ? t190599 : get(q2_85042, NM(1728), SITE(126504)); })) ? Value(({ Value t190587 = ({ Value t190586 = get(g_85041, NM(77), SITE(126495)); add(t190586, get(get(q2_85042, NM(1728), SITE(126496)), NM(223), SITE(126497))); }); less(t190587, Value((num(s2_85037) - 50.0)), 1); })) : ({ const Value t190595 = ({ const bool t190590 = !truthy(q2_85042); !t190590 ? Value(t190590) : ({ const Value t190588 = G.BROAD_3580; ({ const Value t190589[] = {get(g_85041, NM(85), SITE(126498))}; invoke(t190588, NM(57), SITE(126499), t190589, uint32_t(1)); }); }); }); !truthy(t190595) ? t190595 : Value(!truthy(({ Value t190592; t190592 = ({ const Value t190593 = get(self, NM(2757), SITE(126500)); if (t190593.none()) goto L190591; ({ const Value t190594[] = {get(g_85041, NM(77), SITE(126501))}; invoke(t190593, NM(57), SITE(126502), t190594, uint32_t(1)); }); }); L190591: t190592; }))); }))))) {
continue;
}
if (!truthy(q2_85042)) {
(void)({ const Value t190600 = get(self, NM(455), SITE(126505)); ({ const Value t190601[] = {get(g_85041, NM(77), SITE(126506)), (q2_85042 = made(SHAPE(2035), {g_85041, get(g_85041, NM(77), SITE(126507)), get(g_85041, NM(108), SITE(126508))}))}; invoke(t190600, NM(179), SITE(126509), t190601, uint32_t(2)); }); });
}
(void)({ const Value t190602 = out10_85039; ({ const Value t190603[] = {q2_85042}; invoke(t190602, NM(2), SITE(126510), t190603, uint32_t(1)); }); });
}
}
for (Walk t190604(f4269(self, w2_85038, s2_85037)); t190604.next();) { Value g_85043 = t190604.now();
{
Value q2_85044 = ({ const Value t190605 = get(self, NM(455), SITE(126511)); ({ const Value t190606[] = {get(g_85043, NM(193), SITE(126512))}; invoke(t190605, NM(176), SITE(126513), t190606, uint32_t(1)); }); });
if (!truthy(q2_85044)) {
{
if (truthy(({ Value t190608; t190608 = ({ const Value t190609 = get(self, NM(2757), SITE(126514)); if (t190609.none()) goto L190607; ({ const Value t190610[] = {get(g_85043, NM(193), SITE(126515))}; invoke(t190609, NM(57), SITE(126516), t190610, uint32_t(1)); }); }); L190607: t190608; }))) {
continue;
}
(void)({ const Value t190611 = get(self, NM(455), SITE(126517)); ({ const Value t190612[] = {get(g_85043, NM(193), SITE(126518)), (q2_85044 = made(SHAPE(2036), {g_85043, get(g_85043, NM(77), SITE(126519)), get(g_85043, NM(108), SITE(126520)), Value((num(element(get(g_85043, NM(177), SITE(126521)), 0.0)) / 2.0))}))}; invoke(t190611, NM(179), SITE(126522), t190612, uint32_t(2)); }); });
}
}
(void)({ const Value t190613 = out10_85039; ({ const Value t190614[] = {q2_85044}; invoke(t190613, NM(2), SITE(126523), t190614, uint32_t(1)); }); });
}
}
for (Walk t190615(get(self, NM(455), SITE(126524))); t190615.next();) { const Value t190616 = listOf(t190615.now()); Value k_85045 = element(t190616, 0.0); Value q2_85046 = element(t190616, 1.0);
if (({ Value t190620 = ({ Value t190619 = get(q2_85046, NM(83), SITE(126525)); add(t190619, ({ const Value t190618 = get(q2_85046, NM(299), SITE(126526)); truthy(t190618) ? t190618 : (truthy(({ const Value t190617 = get(q2_85046, NM(637), SITE(126529)); !truthy(t190617) ? t190617 : get(q2_85046, NM(1728), SITE(126530)); })) ? get(get(q2_85046, NM(1728), SITE(126527)), NM(223), SITE(126528)) : Value(0.0)); })); }); less(t190620, Value((num(s2_85037) - 50.0)), 0); })) {
{
(void)({ Value t190622; t190622 = ({ const Value t190623 = get(q2_85046, NM(1728), SITE(126531)); if (t190623.none()) goto L190621; invoke(t190623, NM(470), SITE(126532), nullptr, uint32_t(0)); }); L190621: t190622; });
(void)({ const Value t190624 = get(self, NM(312), SITE(126533)); ({ const Value t190625[] = {get(q2_85046, NM(444), SITE(126534))}; invoke(t190624, NM(470), SITE(126535), t190625, uint32_t(1)); }); });
(void)({ const Value t190626 = get(self, NM(312), SITE(126536)); ({ const Value t190627[] = {get(q2_85046, NM(235), SITE(126537))}; invoke(t190626, NM(470), SITE(126538), t190627, uint32_t(1)); }); });
(void)({ const bool t190628 = true; set(q2_85046, NM(928), Value(t190628), SITE(126539)); t190628; });
(void)({ const Value t190629 = get(self, NM(455), SITE(126540)); ({ const Value t190630[] = {k_85045}; invoke(t190629, NM(496), SITE(126541), t190630, uint32_t(1)); }); });
(void)({ const Value t190633 = ({ const Value t190632 = self; Value t190631 = get(t190632, NM(2757), SITE(126542)); if (!truthy(t190631)) { t190631 = construct(global(NM(454), SITE(126544)), nullptr, uint32_t(0)); set(t190632, NM(2757), t190631, SITE(126543)); } t190631; }); ({ const Value t190634[] = {k_85045}; invoke(t190633, NM(232), SITE(126545), t190634, uint32_t(1)); }); });
}
}
}
for (Walk t190635(out10_85039); t190635.next();) { Value q2_85047 = t190635.now();
if (truthy(({ const bool t190636 = !truthy(get(q2_85047, NM(860), SITE(126546))); t190636 ? Value(t190636) : get(q2_85047, NM(385), SITE(126547)); }))) {
{
(void)({ const bool t190637 = true; set(q2_85047, NM(860), Value(t190637), SITE(126548)); t190637; });
(void)({ const bool t190638 = false; set(q2_85047, NM(385), Value(t190638), SITE(126549)); t190638; });
{ try {
Value g_85048 = get(q2_85047, NM(554), SITE(126550)); Value H6_85049 = ({ const Value t190642 = get(g_85048, NM(200), SITE(126551)); !t190642.none() ? t190642 : ({ const Value t190640 = get(self, NM(3095), SITE(126552)); ({ const Value t190641[] = {get(g_85048, NM(77), SITE(126553)), get(g_85048, NM(108), SITE(126554))}; invoke(t190640, NM(53), SITE(126555), t190641, uint32_t(2)); }); }); }); Value was_85050 = get(q2_85047, NM(1728), SITE(126556));
if (truthy(get(g_85048, NM(337), SITE(126557)))) {
{
(void)({ const Value t190643 = H6_85049; set(q2_85047, NM(200), t190643, SITE(126558)); t190643; });
(void)({ const Value t190646 = ({ const Value t190644 = get(self, NM(121), SITE(126559)); ({ const Value t190645[] = {made(SHAPE(2037), {get(g_85048, NM(77), SITE(126560)), get(g_85048, NM(108), SITE(126561)), H6_85049, Value(2.0), Value(1536.0), Value(1024.0), get(g_85048, NM(177), SITE(126562)), get(self, NM(332), SITE(126563))}), get(g_85048, NM(267), SITE(126564))}; invoke(t190644, NM(267), SITE(126565), t190645, uint32_t(2)); }); }); set(q2_85047, NM(1728), t190646, SITE(126566)); t190646; });
if (truthy(get(q2_85047, NM(1728), SITE(126567)))) {
{
(void)({ Value t190648 = get(q2_85047, NM(1728), SITE(126570)); ({ const Value t190647 = get(get(self, NM(121), SITE(126568)), NM(204), SITE(126569)); set(t190648, NM(204), t190647, SITE(126571)); t190647; }); });
(void)({ const bool t190650 = ({ double t190649 = (num(element(get(g_85048, NM(177), SITE(126572)), 0.0)) / 2.0); (t190649 > (num(get(g_85048, NM(108), SITE(126573))) * 0.15)); }); set(q2_85047, NM(637), Value(t190650), SITE(126574)); t190650; });
(void)({ const Value t190651 = get(self, NM(312), SITE(126575)); ({ const Value t190652[] = {get(q2_85047, NM(235), SITE(126576))}; invoke(t190651, NM(470), SITE(126577), t190652, uint32_t(1)); }); });
(void)({ const Value t190653 = null; set(q2_85047, NM(235), t190653, SITE(126578)); t190653; });
}
}
(void)({ Value t190655; t190655 = ({ const Value t190656 = was_85050; if (t190656.none()) goto L190654; invoke(t190656, NM(470), SITE(126579), nullptr, uint32_t(0)); }); L190654: t190655; });
return Value(1.0);
}
}
(void)({ const Value t190661 = (!equal(({ const Value t190659 = self; ({ const Value t190660[] = {get(g_85048, NM(77), SITE(126583)), get(g_85048, NM(108), SITE(126584)), H6_85049}; invoke(t190659, NM(1471), SITE(126585), t190660, uint32_t(3)); }); }), null) ? H6_85049 : ({ const Value t190657 = self; ({ const Value t190658[] = {get(g_85048, NM(77), SITE(126580)), Value((30.0 - num(get(g_85048, NM(108), SITE(126581)))))}; invoke(t190657, NM(3208), SITE(126582), t190658, uint32_t(2)); }); })); set(q2_85047, NM(200), t190661, SITE(126586)); t190661; });
(void)({ const Value t190674 = ({ const Value t190662 = get(self, NM(121), SITE(126587)); ({ const Value t190663[] = {made(SHAPE(2038), {get(g_85048, NM(77), SITE(126588)), get(g_85048, NM(108), SITE(126589)), H6_85049, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_85048, NM(108), SITE(126590)))) * 1.5))), Value(({ double t190664 = G.SHARP3_3566; (t190664 / num(get(g_85048, NM(108), SITE(126591)))); })), Value(3.0), Value((truthy(({ const Value t190665 = G.BROAD_3580; ({ const Value t190666[] = {get(g_85048, NM(85), SITE(126592))}; invoke(t190665, NM(57), SITE(126593), t190666, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(332), SITE(126594)), Value((((less(get(g_85048, NM(108), SITE(126595)), Value(1800.0), 0) && !truthy(({ const Value t190667 = G.BROAD_3580; ({ const Value t190668[] = {get(g_85048, NM(85), SITE(126596))}; invoke(t190667, NM(57), SITE(126597), t190668, uint32_t(1)); }); }))) && !truthy(({ const Value t190669 = G.ALONG_3581; ({ const Value t190670[] = {get(g_85048, NM(85), SITE(126598))}; invoke(t190669, NM(57), SITE(126599), t190670, uint32_t(1)); }); }))) && !truthy(get(({ const Value t190671[] = {get(g_85048, NM(85), SITE(126600))}; call(G.hintOf_3439, undefined, t190671, uint32_t(1)); }), NM(637), SITE(126601))))), ({ const bool t190673 = !truthy(get(q2_85047, NM(381), SITE(126602))); !t190673 ? Value(t190673) : ({ const Value t190672[] = {get(g_85048, NM(85), SITE(126603))}; call(G.read3_3438, undefined, t190672, uint32_t(1)); }); })}), Value(function(w14223, "", 1, {g_85048}, 2))}; invoke(t190662, NM(267), SITE(126604), t190663, uint32_t(2)); }); }); set(q2_85047, NM(1728), t190674, SITE(126605)); t190674; });
(void)({ const Value t190675 = get(self, NM(312), SITE(126606)); ({ const Value t190676[] = {get(q2_85047, NM(444), SITE(126607))}; invoke(t190675, NM(470), SITE(126608), t190676, uint32_t(1)); }); });
(void)({ const Value t190677 = get(self, NM(312), SITE(126609)); ({ const Value t190678[] = {get(q2_85047, NM(235), SITE(126610))}; invoke(t190677, NM(470), SITE(126611), t190678, uint32_t(1)); }); });
(void)({ const Value t190680 = ({ const Value t190679 = null; set(q2_85047, NM(235), t190679, SITE(126612)); t190679; }); set(q2_85047, NM(444), t190680, SITE(126613)); t190680; });
if (truthy(({ const Value t190684 = ({ Value t190682; t190682 = ({ const Value t190683 = get(q2_85047, NM(1728), SITE(126614)); if (t190683.none()) goto L190681; get(t190683, NM(1726), SITE(126615)); }); L190681: t190682; }); !truthy(t190684) ? t190684 : f4063(q2_85047, get(g_85048, NM(85), SITE(126616)), undefined); }))) {
{
(void)f4105(self, q2_85047, null, ({ Value t190687 = get(({ const Value t190685 = get(self, NM(122), SITE(126617)); ({ const Value t190686[] = {get(g_85048, NM(77), SITE(126618)), Value(object())}; invoke(t190685, NM(53), SITE(126619), t190686, uint32_t(2)); }); }), NM(95), SITE(126620)); f4079(q2_85047, t190687, get(g_85048, NM(85), SITE(126621))); }));
(void)({ const bool t190688 = true; set(q2_85047, NM(978), Value(t190688), SITE(126622)); t190688; });
}
}
if (truthy(get(q2_85047, NM(1728), SITE(126623)))) {
{
(void)({ Value t190690 = get(q2_85047, NM(1728), SITE(126626)); ({ const Value t190689 = get(get(self, NM(121), SITE(126624)), NM(204), SITE(126625)); set(t190690, NM(204), t190689, SITE(126627)); t190689; }); });
(void)({ const bool t190693 = ({ double t190692 = ({ double t190691 = (-num(get(get(q2_85047, NM(1728), SITE(126628)), NM(222), SITE(126629)))); Jmax(t190691, num(get(get(q2_85047, NM(1728), SITE(126630)), NM(223), SITE(126631)))); }); (t190692 > (num(get(g_85048, NM(108), SITE(126632))) * 0.45)); }); set(q2_85047, NM(637), Value(t190693), SITE(126633)); t190693; });
}
}
(void)({ Value t190695; t190695 = ({ const Value t190696 = was_85050; if (t190696.none()) goto L190694; invoke(t190696, NM(470), SITE(126634), nullptr, uint32_t(0)); }); L190694: t190695; });
}
 catch (Thrown& t190639) { (void)t190639; Value e_85052 = t190639.v;
(void)({ const Value t190697 = global(NM(2280), SITE(126635)); ({ const Value t190698[] = {TX(8811), get(get(q2_85047, NM(554), SITE(126636)), NM(85), SITE(126637)), get(e_85052, NM(2597), SITE(126638))}; invoke(t190697, NM(36), SITE(126639), t190698, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 112937
Value w14294(const Call& c) { (void)c;     Value v_85366 = c[0]; 
return Value(Jround(num(v_85366)));
}
// nose 115224
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85709 = c[0]; 
(void)({ const Value t192916 = P14_85709; ({ const Value t192917[] = {({ const Value t192918[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3625, undefined, t192918, uint32_t(5)); }), TX(1424), Value(0.06)}; invoke(t192916, NM(181), SITE(127837), t192917, uint32_t(3)); }); });
(void)({ const Value t192919[] = {P14_85709, ({ const Value t192920[] = {G.BOXC_3682}; call(G.shell2_3630, undefined, t192920, uint32_t(1)); }), Value(function(w14409, "", 0, {P14_85709}, 2))}; call(G.inside9_3632, undefined, t192919, uint32_t(3)); });
Value c2_85710 = ({ const Value t192921[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3624, undefined, t192921, uint32_t(10)); });
(void)({ const Value t192922 = P14_85709; ({ const Value t192923[] = {c2_85710}; invoke(t192922, NM(181), SITE(127838), t192923, uint32_t(1)); }); });
(void)({ const Value t192924 = P14_85709; ({ const Value t192925[] = {c2_85710, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3633, Value(0.55)}), listed({Value(0.3), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t192924, NM(236), SITE(127839), t192925, uint32_t(4)); }); });
(void)({ const Value t192926 = P14_85709; ({ const Value t192927[] = {c2_85710, Value(0.6), TX(2505), Value(0.6)}; invoke(t192926, NM(183), SITE(127840), t192927, uint32_t(4)); }); });
(void)({ const Value t192928[] = {P14_85709, ({ const Value t192929[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3625, undefined, t192929, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3668, undefined, t192928, uint32_t(5)); });
(void)({ Value t192930 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4583(P14_85709, t192930, TX(12), made(SHAPE(2053), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t192931 = P14_85709; ({ const Value t192932[] = {({ const Value t192933[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3627, undefined, t192933, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192931, NM(236), SITE(127841), t192932, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_85709; ({ const Value t192935[] = {({ const Value t192936[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3627, undefined, t192936, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t192934, NM(183), SITE(127842), t192935, uint32_t(4)); }); });
Value d_85711 = ({ const Value t192937[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t192937, uint32_t(5)); });
(void)({ const Value t192938[] = {P14_85709, d_85711, Value(98.0), Value(124.0)}; call(G.hole2_3650, undefined, t192938, uint32_t(4)); });
(void)({ const Value t192939[] = {P14_85709, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2532), Value(0.8), Value(1.8)}; call(G.slats_3649, undefined, t192939, uint32_t(9)); });
(void)({ Value t192941 = ({ const Value t192940[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3625, undefined, t192940, uint32_t(5)); }); f4563(P14_85709, t192941, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192942 = P14_85709; ({ const Value t192943[] = {TX(1857), ({ const Value t192944[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3625, undefined, t192944, uint32_t(5)); })}; invoke(t192942, NM(257), SITE(127843), t192943, uint32_t(2)); }); });
(void)({ const Value t192945[] = {P14_85709, Value(66.0), Value(92.0), TX(2510), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_6670, undefined, t192945, uint32_t(7)); });
(void)({ const Value t192946 = P14_85709; ({ const Value t192947[] = {TX(8915), Value(3.6), TX(2510), Value(1.0)}; invoke(t192946, NM(183), SITE(127844), t192947, uint32_t(4)); }); });
for (Walk t192948(listed({Value(24.0)})); t192948.next();) { Value x_85712 = t192948.now();
(void)({ const Value t192949 = P14_85709; ({ const Value t192950[] = {glue({TX(1643), x_85712, TX(8916), x_85712, TX(8917)}), Value(2.4), TX(2510), Value(1.0)}; invoke(t192949, NM(1804), SITE(127845), t192950, uint32_t(4)); }); });
}
(void)({ const Value t192951[] = {P14_85709, Value(78.0), TX(1830)}; call(G.plate4_6671, undefined, t192951, uint32_t(3)); });
(void)({ const Value t192952 = P14_85709; ({ const Value t192953[] = {({ const Value t192954[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t192954, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t192952, NM(96), SITE(127846), t192953, uint32_t(3)); }); });
return undefined;
}
// function 118923
Value w14704(const Call& c) { (void)c;     const Value t196978 = listOf(c[0]); Value x_86399 = element(t196978, 0.0); Value y_86400 = element(t196978, 1.0); 
return glue({x_86399, TX(1), y_86400});
}
// dash 120269
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86720 = c[0]; 
(void)({ const Value t199810 = P14_86720; ({ const Value t199811[] = {({ const Value t199812[] = {TX(9776)}; call(G.s_3754, undefined, t199812, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199810, NM(181), SITE(130065), t199811, uint32_t(2)); }); });
(void)({ const Value t199813 = P14_86720; ({ const Value t199814[] = {({ const Value t199815[] = {TX(9777)}; call(G.s_3754, undefined, t199815, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199813, NM(181), SITE(130066), t199814, uint32_t(2)); }); });
(void)({ const Value t199816 = P14_86720; ({ const Value t199817[] = {({ const Value t199818[] = {TX(9777)}; call(G.s_3754, undefined, t199818, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t199816, NM(236), SITE(130067), t199817, uint32_t(4)); }); });
(void)({ const Value t199819 = P14_86720; ({ const Value t199820[] = {({ const Value t199821[] = {TX(9778)}; call(G.s_3754, undefined, t199821, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t199819, NM(183), SITE(130068), t199820, uint32_t(4)); }); });
Value R3_86721 = ({ const Value t199822[] = {TX(9779)}; call(G.s_3754, undefined, t199822, uint32_t(1)); });
(void)({ const Value t199823 = P14_86720; ({ const Value t199824[] = {R3_86721, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t199823, NM(181), SITE(130069), t199824, uint32_t(2)); }); });
(void)({ const Value t199825 = P14_86720; ({ const Value t199826[] = {R3_86721, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t199825, NM(236), SITE(130070), t199826, uint32_t(4)); }); });
for (Walk t199827(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t199827.next();) { Value x_86723 = t199827.now();
(void)({ const Value t199828 = P14_86720; ({ const Value t199829[] = {glue({TX(1643), x_86723, TX(9780)}), Value(0.3), TX(1424), Value(0.6)}; invoke(t199828, NM(183), SITE(130071), t199829, uint32_t(4)); }); });
}
Value A3_86722 = ({ const Value t199830[] = {TX(9781)}; call(G.s_3754, undefined, t199830, uint32_t(1)); });
(void)({ const Value t199831 = P14_86720; ({ const Value t199832[] = {A3_86722, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199831, NM(181), SITE(130072), t199832, uint32_t(2)); }); });
(void)({ const Value t199833 = P14_86720; ({ const Value t199834[] = {A3_86722, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t199833, NM(236), SITE(130073), t199834, uint32_t(4)); }); });
(void)({ const Value t199835 = P14_86720; ({ const Value t199836[] = {A3_86722, Value(0.4), TX(1424), Value(0.7)}; invoke(t199835, NM(183), SITE(130074), t199836, uint32_t(4)); }); });
(void)({ const Value t199837 = P14_86720; ({ const Value t199838[] = {({ const Value t199839[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3758, undefined, t199839, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t199837, NM(181), SITE(130075), t199838, uint32_t(2)); }); });
(void)({ const Value t199840 = P14_86720; ({ const Value t199841[] = {({ const Value t199842[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_3758, undefined, t199842, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199840, NM(236), SITE(130076), t199841, uint32_t(4)); }); });
(void)({ const Value t199843 = P14_86720; ({ const Value t199844[] = {({ const Value t199845[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring3_3757, undefined, t199845, uint32_t(3)); }), TX(1424)}; invoke(t199843, NM(181), SITE(130077), t199844, uint32_t(2)); }); });
(void)({ const Value t199846 = P14_86720; ({ const Value t199847[] = {({ const Value t199848[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring3_3757, undefined, t199848, uint32_t(3)); }), TX(45)}; invoke(t199846, NM(181), SITE(130078), t199847, uint32_t(2)); }); });
(void)({ const Value t199849 = P14_86720; ({ const Value t199850[] = {({ const Value t199851[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring3_3757, undefined, t199851, uint32_t(3)); }), TX(1424)}; invoke(t199849, NM(181), SITE(130079), t199850, uint32_t(2)); }); });
(void)({ const Value t199852 = P14_86720; ({ const Value t199853[] = {TX(9782), Value(0.9), TX(1423), Value(1.0)}; invoke(t199852, NM(183), SITE(130080), t199853, uint32_t(4)); }); });
(void)({ const Value t199854 = P14_86720; ({ const Value t199855[] = {({ const Value t199856[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring3_3757, undefined, t199856, uint32_t(3)); }), TX(1424)}; invoke(t199854, NM(181), SITE(130081), t199855, uint32_t(2)); }); });
(void)({ const Value t199857 = P14_86720; ({ const Value t199858[] = {({ const Value t199859[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring3_3757, undefined, t199859, uint32_t(3)); }), TX(1423)}; invoke(t199857, NM(181), SITE(130082), t199858, uint32_t(2)); }); });
for (Walk t199860(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t199860.next();) { const Value t199861 = listOf(t199860.now()); Value x_86724 = element(t199861, 0.0); Value y_86725 = element(t199861, 1.0);
(void)({ const Value t199862 = P14_86720; ({ const Value t199863[] = {({ const Value t199864[] = {x_86724, y_86725, Value(0.5)}; call(G.ring3_3757, undefined, t199864, uint32_t(3)); }), TX(1424)}; invoke(t199862, NM(181), SITE(130083), t199863, uint32_t(2)); }); });
}
for (Walk t199865(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t199865.next();) { Value x_86726 = t199865.now();
{
(void)({ const Value t199866 = P14_86720; ({ const Value t199867[] = {({ const Value t199868[] = {x_86726, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t199868, uint32_t(5)); }), TX(1424)}; invoke(t199866, NM(181), SITE(130084), t199867, uint32_t(2)); }); });
(void)({ const Value t199869 = P14_86720; ({ const Value t199870[] = {({ const Value t199871[] = {x_86726, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_3758, undefined, t199871, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199869, NM(183), SITE(130085), t199870, uint32_t(4)); }); });
}
}
(void)({ const Value t199872 = P14_86720; ({ const Value t199873[] = {({ const Value t199874[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring3_3757, undefined, t199874, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t199872, NM(181), SITE(130086), t199873, uint32_t(2)); }); });
(void)({ const Value t199875 = P14_86720; ({ const Value t199876[] = {({ const Value t199877[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3757, undefined, t199877, uint32_t(3)); }), TX(1424)}; invoke(t199875, NM(181), SITE(130087), t199876, uint32_t(2)); }); });
(void)({ const Value t199878 = P14_86720; ({ const Value t199879[] = {({ const Value t199880[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring3_3757, undefined, t199880, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t199878, NM(183), SITE(130088), t199879, uint32_t(4)); }); });
(void)({ const Value t199881 = P14_86720; ({ const Value t199882[] = {({ const Value t199883[] = {TX(9783)}; call(G.s_3754, undefined, t199883, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199881, NM(181), SITE(130089), t199882, uint32_t(2)); }); });
(void)({ const Value t199884 = P14_86720; ({ const Value t199885[] = {({ const Value t199886[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3758, undefined, t199886, uint32_t(5)); }), TX(2531)}; invoke(t199884, NM(181), SITE(130090), t199885, uint32_t(2)); }); });
(void)({ const Value t199887 = P14_86720; ({ const Value t199888[] = {({ const Value t199889[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_3758, undefined, t199889, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t199887, NM(183), SITE(130091), t199888, uint32_t(4)); }); });
(void)({ const Value t199890 = P14_86720; ({ const Value t199891[] = {({ const Value t199892[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199892, uint32_t(3)); }), TX(1423)}; invoke(t199890, NM(181), SITE(130092), t199891, uint32_t(2)); }); });
(void)({ const Value t199893 = P14_86720; ({ const Value t199894[] = {({ const Value t199895[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199895, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.15)}), listed({Value(0.62), TX(1575), Value(0.5)}), listed({Value(0.78), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199893, NM(236), SITE(130093), t199894, uint32_t(4)); }); });
(void)({ const Value t199896 = P14_86720; ({ const Value t199897[] = {({ const Value t199898[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring3_3757, undefined, t199898, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199896, NM(183), SITE(130094), t199897, uint32_t(4)); }); });
(void)({ const Value t199899 = P14_86720; ({ const Value t199900[] = {({ const Value t199901[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring3_3757, undefined, t199901, uint32_t(3)); }), TX(1424)}; invoke(t199899, NM(181), SITE(130095), t199900, uint32_t(2)); }); });
(void)({ const Value t199902 = P14_86720; ({ const Value t199903[] = {({ const Value t199904[] = {TX(9784)}; call(G.s_3754, undefined, t199904, uint32_t(1)); }), TX(1424)}; invoke(t199902, NM(181), SITE(130096), t199903, uint32_t(2)); }); });
(void)({ const Value t199905 = P14_86720; ({ const Value t199906[] = {({ const Value t199907[] = {TX(9785)}; call(G.s_3754, undefined, t199907, uint32_t(1)); }), TX(1424)}; invoke(t199905, NM(181), SITE(130097), t199906, uint32_t(2)); }); });
(void)({ const Value t199908 = P14_86720; ({ const Value t199909[] = {({ const Value t199910[] = {TX(9786)}; call(G.s_3754, undefined, t199910, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199908, NM(181), SITE(130098), t199909, uint32_t(2)); }); });
return undefined;
}
// rear 124688
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87796 = c[0]; 
Value D9_87797 = ({ const Value t208251[] = {G.B11_3854}; call(G.sym_3830, undefined, t208251, uint32_t(1)); });
(void)({ const Value t208252 = P14_87796; ({ const Value t208253[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t208252, NM(539), SITE(133026), t208253, uint32_t(3)); }); });
(void)({ const Value t208254[] = {P14_87796, Value(124.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t208254, uint32_t(4)); });
(void)({ const Value t208255 = P14_87796; ({ const Value t208256[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t208255, NM(743), SITE(133027), t208256, uint32_t(3)); }); });
(void)({ const Value t208257 = P14_87796; ({ const Value t208258[] = {D9_87797}; invoke(t208257, NM(181), SITE(133028), t208258, uint32_t(1)); }); });
(void)({ const Value t208259[] = {P14_87796, D9_87797, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3834, undefined, t208259, uint32_t(5)); });
(void)({ const Value t208260[] = {P14_87796, D9_87797, Value(52.0), Value(57.0), Value(60.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t208260, uint32_t(7)); });
(void)({ const Value t208261[] = {P14_87796, D9_87797, Value(30.0), Value(38.0), Value(46.0), TX(1416), Value(0.3)}; call(G.band4_3835, undefined, t208261, uint32_t(7)); });
Value W8_87798 = TX(11381);
(void)({ const Value t208262[] = {P14_87796, W8_87798, TX(11382), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208262, uint32_t(6)); });
(void)({ const Value t208263 = P14_87796; ({ const Value t208264[] = {W8_87798, Value(0.5), TX(2505), Value(0.7)}; invoke(t208263, NM(183), SITE(133029), t208264, uint32_t(4)); }); });
(void)({ const Value t208265 = P14_87796; ({ const Value t208266[] = {({ const Value t208267[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3832, undefined, t208267, uint32_t(4)); }), TX(1424)}; invoke(t208265, NM(181), SITE(133030), t208266, uint32_t(2)); }); });
(void)({ const Value t208268 = P14_87796; ({ const Value t208269[] = {TX(11383), Value(1.2), TX(1424), Value(1.0)}; invoke(t208268, NM(183), SITE(133031), t208269, uint32_t(4)); }); });
(void)({ const Value t208270 = P14_87796; ({ const Value t208271[] = {TX(11384), Value(0.8), TX(1424), Value(1.0)}; invoke(t208270, NM(183), SITE(133032), t208271, uint32_t(4)); }); });
(void)({ const Value t208272 = P14_87796; ({ const Value t208273[] = {TX(11385), Value(0.5), TX(1416), Value(0.5)}; invoke(t208272, NM(1804), SITE(133033), t208273, uint32_t(4)); }); });
(void)({ const Value t208274 = P14_87796; ({ const Value t208275[] = {TX(11386), Value(0.5), TX(2505), Value(0.8)}; invoke(t208274, NM(1804), SITE(133034), t208275, uint32_t(4)); }); });
(void)({ const Value t208276 = P14_87796; ({ const Value t208277[] = {TX(11387), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208276, NM(1805), SITE(133035), t208277, uint32_t(4)); }); });
(void)({ const Value t208278 = P14_87796; ({ const Value t208279[] = {({ const Value t208280[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3833, undefined, t208280, uint32_t(5)); }), TX(1424)}; invoke(t208278, NM(181), SITE(133036), t208279, uint32_t(2)); }); });
(void)({ const Value t208281 = P14_87796; ({ const Value t208282[] = {TX(1421), ({ const Value t208283[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3833, undefined, t208283, uint32_t(5)); })}; invoke(t208281, NM(257), SITE(133037), t208282, uint32_t(2)); }); });
(void)({ const Value t208284 = P14_87796; ({ const Value t208285[] = {({ const Value t208286[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3832, undefined, t208286, uint32_t(3)); }), TX(1424)}; invoke(t208284, NM(181), SITE(133038), t208285, uint32_t(2)); }); });
(void)({ const Value t208287 = P14_87796; ({ const Value t208288[] = {({ const Value t208289[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3832, undefined, t208289, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t208287, NM(181), SITE(133039), t208288, uint32_t(3)); }); });
Value T4_87799 = ({ const Value t208290[] = {TX(11388)}; call(G.sym_3830, undefined, t208290, uint32_t(1)); });
(void)({ const Value t208291 = P14_87796; ({ const Value t208292[] = {T4_87799, TX(1424)}; invoke(t208291, NM(181), SITE(133040), t208292, uint32_t(2)); }); });
(void)({ const Value t208293 = P14_87796; ({ const Value t208294[] = {T4_87799, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2532), Value(0.1)}), listed({Value(0.8), TX(2532), Value(0.12)}), listed({Value(1.0), TX(2532), Value(0.5)})})}; invoke(t208293, NM(236), SITE(133041), t208294, uint32_t(4)); }); });
(void)({ const Value t208295 = P14_87796; ({ const Value t208296[] = {T4_87799, Value(0.5), TX(2505), Value(0.8)}; invoke(t208295, NM(183), SITE(133042), t208296, uint32_t(4)); }); });
(void)({ const Value t208297 = P14_87796; ({ const Value t208298[] = {({ const Value t208299[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t208299, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t208297, NM(181), SITE(133043), t208298, uint32_t(2)); }); });
(void)({ const Value t208300 = P14_87796; ({ const Value t208301[] = {({ const Value t208302[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t208302, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t208300, NM(183), SITE(133044), t208301, uint32_t(4)); }); });
(void)({ const Value t208303 = P14_87796; ({ const Value t208304[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t208303, NM(573), SITE(133045), t208304, uint32_t(4)); }); });
(void)({ const Value t208305 = P14_87796; ({ const Value t208306[] = {TX(46), TX(11389), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t208305, NM(257), SITE(133046), t208306, uint32_t(3)); }); });
(void)({ const Value t208307 = P14_87796; ({ const Value t208308[] = {TX(46), TX(11390), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t208307, NM(257), SITE(133047), t208308, uint32_t(3)); }); });
(void)({ const Value t208309 = P14_87796; ({ const Value t208310[] = {TX(1857), TX(11391), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t208309, NM(257), SITE(133048), t208310, uint32_t(3)); }); });
(void)({ const Value t208311 = P14_87796; ({ const Value t208312[] = {TX(2524), TX(11392), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t208311, NM(257), SITE(133049), t208312, uint32_t(3)); }); });
(void)({ const Value t208313 = P14_87796; ({ const Value t208314[] = {TX(11393), Value(0.5), TX(2549), Value(0.7)}; invoke(t208313, NM(1804), SITE(133050), t208314, uint32_t(4)); }); });
for (Walk t208315(listed({Value(71.6), Value(73.5), Value(75.4)})); t208315.next();) { Value y_87801 = t208315.now();
(void)({ const Value t208316 = P14_87796; ({ const Value t208317[] = {glue({TX(11394), y_87801, TX(2502), Value((less(y_87801, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_87801}), Value(0.22), TX(8813), Value(0.55)}; invoke(t208316, NM(1804), SITE(133051), t208317, uint32_t(4)); }); });
}
{ double x_87802 = 35.0;
for (; (x_87802 < 74.0); (void)(x_87802 = (x_87802 + 2.2))) {
(void)({ const Value t208319 = P14_87796; ({ const Value t208320[] = {glue({TX(1643), Value(x_87802), TX(11395)}), Value(0.2), TX(2505), Value(0.28)}; invoke(t208319, NM(1804), SITE(133052), t208320, uint32_t(4)); }); });
} }
(void)({ const Value t208321 = P14_87796; ({ const Value t208322[] = {TX(11396), Value(0.45), TX(2505), Value(0.55)}; invoke(t208321, NM(183), SITE(133053), t208322, uint32_t(4)); }); });
Value S37_87800 = TX(11397);
(void)({ const Value t208323 = P14_87796; ({ const Value t208324[] = {S37_87800, TX(2510)}; invoke(t208323, NM(181), SITE(133054), t208324, uint32_t(2)); }); });
(void)({ const Value t208325 = P14_87796; ({ const Value t208326[] = {S37_87800, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208325, NM(236), SITE(133055), t208326, uint32_t(4)); }); });
(void)({ const Value t208327 = P14_87796; ({ const Value t208328[] = {TX(11398), Value(0.5), TX(1424), Value(0.8)}; invoke(t208327, NM(183), SITE(133056), t208328, uint32_t(4)); }); });
(void)({ const Value t208329 = P14_87796; ({ const Value t208330[] = {TX(11399), Value(0.5), TX(1424), Value(0.8)}; invoke(t208329, NM(183), SITE(133057), t208330, uint32_t(4)); }); });
(void)({ const Value t208331 = P14_87796; ({ const Value t208332[] = {S37_87800, Value(0.4), TX(2505), Value(0.7)}; invoke(t208331, NM(183), SITE(133058), t208332, uint32_t(4)); }); });
return undefined;
}
// sp 125734
Value f14996(Value a2_88103, Value w_88104, Value P14_88101) { 
double q2_88105 = ((num(a2_88103) * M_PI) / 180.0); double c2_88106 = std::cos(q2_88105); double s2_88107 = std::sin(q2_88105); Value d_88109 = glue({TX(1643), f14997(4.0, 2.4, c2_88106, s2_88107), TX(2502), f14997(15.0, 1.5, c2_88106, s2_88107), TX(8817), f14997(18.0, 1.6, c2_88106, s2_88107), TX(197), f14997(19.4, 3.8, c2_88106, s2_88107), TX(2502), f14997(19.4, (-3.8), c2_88106, s2_88107), TX(8817), f14997(18.0, (-1.6), c2_88106, s2_88107), TX(197), f14997(15.0, (-1.5), c2_88106, s2_88107), TX(2502), f14997(4.0, (-2.4), c2_88106, s2_88107), TX(2503)});
(void)({ const Value t210143 = P14_88101; ({ const Value t210144[] = {d_88109, TX(2531)}; invoke(t210143, NM(181), SITE(133762), t210144, uint32_t(2)); }); });
(void)({ const Value t210145 = P14_88101; ({ const Value t210146[] = {d_88109, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t210145, NM(236), SITE(133763), t210146, uint32_t(4)); }); });
(void)({ const Value t210147 = P14_88101; ({ const Value t210148[] = {d_88109, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210147, NM(183), SITE(133764), t210148, uint32_t(4)); }); });
(void)({ const Value t210149 = P14_88101; ({ const Value t210150[] = {glue({TX(1643), f14997(5.0, 0.0, c2_88106, s2_88107), TX(2502), f14997(16.0, 0.0, c2_88106, s2_88107)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t210149, NM(183), SITE(133765), t210150, uint32_t(4)); }); });
return undefined;
}
// draw 126044
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88177 = c[0]; 
Value c2_88178 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15009(TX(11855), P14_88177, c2_88178);
(void)f15009(TX(11856), P14_88177, c2_88178);
(void)({ const Value t210659 = P14_88177; ({ const Value t210660[] = {TX(11857), Value(1.8), c2_88178, Value(1.0)}; invoke(t210659, NM(1804), SITE(133965), t210660, uint32_t(4)); }); });
(void)({ const Value t210661[] = {P14_88177, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3875, undefined, t210661, uint32_t(5)); });
(void)({ const Value t210662 = P14_88177; ({ const Value t210663[] = {({ const Value t210664[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210664, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210662, NM(181), SITE(133966), t210663, uint32_t(2)); }); });
(void)({ const Value t210665 = P14_88177; ({ const Value t210666[] = {({ const Value t210667[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210667, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t210665, NM(236), SITE(133967), t210666, uint32_t(4)); }); });
(void)({ const Value t210668 = P14_88177; ({ const Value t210669[] = {({ const Value t210670[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3865, undefined, t210670, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210668, NM(183), SITE(133968), t210669, uint32_t(4)); }); });
{ double i_88181 = 0.0;
for (; (i_88181 < 6.0); (i_88181 = (i_88181 + 1.0))) {
{
double q2_88182 = (((30.0 + (i_88181 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t210672 = P14_88177; ({ const Value t210673[] = {({ const Value t210674[] = {Value((std::cos(q2_88182) * 5.0)), Value((std::sin(q2_88182) * 5.0)), Value(0.65)}; call(G.el_3865, undefined, t210674, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t210672, NM(181), SITE(133969), t210673, uint32_t(2)); }); });
}
} }
(void)({ const Value t210675 = P14_88177; ({ const Value t210676[] = {({ const Value t210677[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3865, undefined, t210677, uint32_t(3)); }), TX(1424)}; invoke(t210675, NM(181), SITE(133970), t210676, uint32_t(2)); }); });
(void)({ const Value t210678 = P14_88177; ({ const Value t210679[] = {({ const Value t210680[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3865, undefined, t210680, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t210678, NM(183), SITE(133971), t210679, uint32_t(4)); }); });
return undefined;
}
// function 128883
Value w15110(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88921 = c.fn->held_()[0];   
Value b_88926 = ({ const Value t215609[] = {TX(12833)}; call(G.half2_3779, undefined, t215609, uint32_t(1)); });
(void)({ const Value t215610 = P14_88921; ({ const Value t215611[] = {b_88926}; invoke(t215610, NM(181), SITE(135866), t215611, uint32_t(1)); }); });
(void)({ const Value t215612 = P14_88921; ({ const Value t215613[] = {b_88926, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.12), TX(1766), Value(0.08)}), listed({Value(0.88), TX(1766), Value(0.08)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t215612, NM(1803), SITE(135867), t215613, uint32_t(4)); }); });
(void)({ const Value t215614 = P14_88921; ({ const Value t215615[] = {b_88926, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t215614, NM(236), SITE(135868), t215615, uint32_t(4)); }); });
return undefined;
}
// function 130426
Value w15177(const Call& c) { (void)c;     Value q2_89346 = c[0]; 
return element(q2_89346, 1.0);
}
// draw 130498
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89419 = c[0]; Value L3_89420 = c[1]; Value X_89421 = c[2]; 
const Value t218739 = listOf(({ const Value t218738[] = {P14_89419, L3_89420, X_89421, made(SHAPE(2086), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3953, undefined, t218738, uint32_t(4)); })); Value x_89422 = element(t218739, 0.0); Value y_89423 = element(t218739, 1.0);
(void)({ const Value t218740[] = {P14_89419, ({ const Value t218741[] = {Value((num(x_89422) * 0.8)), Value(0.0), Value((num(x_89422) * 0.62)), y_89423}; call(G.between4_3964, undefined, t218741, uint32_t(4)); }), Value(0.0), y_89423, Value(0.05)}; call(G.raise_3956, undefined, t218740, uint32_t(5)); });
(void)({ const Value t218742[] = {P14_89419, ({ const Value t218743[] = {Value((num(x_89422) * 0.8)), Value(0.0), Value((num(x_89422) * 0.62)), y_89423, Value((-2.0))}; call(G.two5_3962, undefined, t218743, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3955, undefined, t218742, uint32_t(4)); });
(void)({ const Value t218744[] = {P14_89419, ({ const Value t218745[] = {Value((num(x_89422) * 0.86)), Value(0.0), Value((num(x_89422) * 0.68)), y_89423, Value((-2.0))}; call(G.two5_3962, undefined, t218745, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim10_3952, undefined, t218744, uint32_t(4)); });
(void)({ const Value t218746[] = {P14_89419, ({ const Value t218747[] = {Value((num(x_89422) * 1.32)), Value(0.0), Value((num(x_89422) * 1.24)), Value((num(y_89423) - 6.0)), Value(3.0)}; call(G.two5_3962, undefined, t218747, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t218746, uint32_t(4)); });
(void)({ const Value t218748[] = {P14_89419, Value((num(x_89422) * 1.36)), Value((num(x_89422) * 1.3)), Value(0.0), add(L3_89420, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218748, uint32_t(8)); });
(void)({ const Value t218749[] = {P14_89419, Value((num(x_89422) * 0.34)), Value(3.0)}; call(G.jets_3961, undefined, t218749, uint32_t(3)); });
return undefined;
}
// q2 130777
Value f15228(Value d_89615, Value c2_89616, Value a2_89617, Value P14_89603) { 
return ({ const Value t219229 = P14_89603; ({ const Value t219230[] = {d_89615, c2_89616, a2_89617}; invoke(t219229, NM(96), SITE(137015), t219230, uint32_t(3)); }); });
}
// draw 130841
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89651 = c[0]; Value L3_89652 = c[1]; Value X_89653 = c[2]; 
Value q2_89654 = ({ const Value t219283[] = {Value((num(L3_89652) * 0.5))}; call(X_89653, undefined, t219283, uint32_t(1)); }); Value y_89655 = ({ const Value t219284 = get(get(P14_89651, NM(112), SITE(137017)), NM(568), SITE(137018)); truthy(t219284) ? t219284 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t219285 = P14_89651; ({ const Value t219286[] = {({ const Value t219287[] = {Value(((-num(q2_89654)) * 0.13)), Value((num(L3_89652) * 0.02)), Value((num(q2_89654) * 0.13)), Value((num(L3_89652) * 0.97)), Value(0.0)}; call(G.box8_3959, undefined, t219287, uint32_t(5)); }), y_89655}; invoke(t219285, NM(181), SITE(137019), t219286, uint32_t(2)); }); });
(void)({ const Value t219288 = P14_89651; ({ const Value t219289[] = {({ const Value t219290[] = {Value(((-num(q2_89654)) * 0.48)), Value((num(L3_89652) * 0.6)), Value((num(q2_89654) * 0.48)), Value((num(L3_89652) * 0.84)), Value((num(q2_89654) * 0.44))}; call(G.box8_3959, undefined, t219290, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t219288, NM(181), SITE(137020), t219289, uint32_t(2)); }); });
(void)({ const Value t219291 = P14_89651; ({ const Value t219292[] = {({ const Value t219293[] = {Value(((-num(q2_89654)) * 0.07)), Value((num(L3_89652) * 0.2)), Value((num(q2_89654) * 0.07)), Value((num(L3_89652) * 0.235)), Value(1.0)}; call(G.box8_3959, undefined, t219293, uint32_t(5)); }), TX(1424)}; invoke(t219291, NM(181), SITE(137021), t219292, uint32_t(2)); }); });
(void)({ const Value t219294 = P14_89651; ({ const Value t219295[] = {glue({TX(1643), ({ const Value t219296[] = {Value(((-num(q2_89654)) * 0.9))}; call(G.N5_3949, undefined, t219296, uint32_t(1)); }), TX(1), ({ const Value t219297[] = {Value((num(L3_89652) * 0.34))}; call(G.N5_3949, undefined, t219297, uint32_t(1)); }), TX(2502), ({ const Value t219298[] = {Value((num(q2_89654) * 0.9))}; call(G.N5_3949, undefined, t219298, uint32_t(1)); }), TX(1), ({ const Value t219299[] = {Value((num(L3_89652) * 0.34))}; call(G.N5_3949, undefined, t219299, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.5)}; invoke(t219294, NM(183), SITE(137022), t219295, uint32_t(4)); }); });
return undefined;
}
// function 131109
Value w15290(const Call& c) { (void)c;   const Value z0_89869 = c.fn->held_()[0]; const Value z1_89870 = c.fn->held_()[1]; const double n3_89871 = num(c.fn->held_()[2]);  Value __89873 = c[0]; Value i_89874 = c[1]; 
return add(z0_89869, Value((((num(z1_89870) - num(z0_89869)) * num(i_89874)) / n3_89871)));
}
// tex 131295
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89980 = c[0]; Value h4_89981 = c[1]; Value t219814 = c[2]; if (t219814.undef()) t219814 = Value(true); Value mips_89982 = t219814; 
Value t_89983 = made(SHAPE(2116), {(G.ids_3985 = Value((num(G.ids_3985) + 1.0))), w_89980, h4_89981, mips_89982});
(void)({ const Value t219815 = self; ({ const Value t219816[] = {TX(13380), get(t_89983, NM(49), SITE(137246)), w_89980, h4_89981, mips_89982}; invoke(t219815, NM(967), SITE(137247), t219816, uint32_t(5)); }); });
return t_89983;
}
// warm 131861
Value w15378(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm13_4292;
}
// function 134263
Value w15585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91456 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value time_91464 = c.fn->held_()[2];   
return ({ const Value t224206 = get(self, NM(325), SITE(141196)); ({ const Value t224207[] = {st4_91456, s2_91459, time_91464}; invoke(t224206, NM(2046), SITE(141197), t224207, uint32_t(3)); }); });
}
// d 134894
Value w15658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91952 = c[0]; Value t225072 = c[1]; if (t225072.undef()) t225072 = Value(true); Value shut3_91953 = t225072; Value t225073 = c[2]; if (t225073.undef()) t225073 = Value(0.0); Value o_91954 = t225073; 
return ({ const Value t225074 = self; ({ const Value t225075[] = {({ const Value t225077 = (equal(Value(kindOf(t_91952)), TX(100)) ? ({ const Value t225076[] = {t_91952}; call(G.list3_4123, undefined, t225076, uint32_t(1)); }) : t_91952); ({ const Value t225078[] = {Value(function(w15659, "", 1, {o_91954, self}, 2))}; invoke(t225077, NM(16), SITE(141922), t225078, uint32_t(1)); }); }), shut3_91953}; invoke(t225074, NM(221), SITE(141923), t225075, uint32_t(2)); }); });
}
// function 134898
Value w15661(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91959 = c.fn->held_()[0];  const Value t225090 = listOf(c[0]); Value b_91961 = element(t225090, 0.0); Value h4_91962 = element(t225090, 1.0); 
return element(({ const Value t225091 = self; ({ const Value t225092[] = {b_91961, h4_91962, o_91959}; invoke(t225091, NM(53), SITE(141930), t225092, uint32_t(3)); }); }), 1.0);
}
// felt 134957
Value w15675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225196 = c[0]; if (t225196.undef()) t225196 = Value(0.9); Value w_92034 = t225196; Value t225197 = c[1]; if (t225197.undef()) t225197 = TX(1424); Value col_92035 = t225197; 
Value e_92036 = Value(array());
{ Value u_92037 = ({ Value t225200 = element(get(get(self, NM(554), SITE(141978)), NM(188), SITE(141979)), 0.0); add(t225200, Value((num(element(({ const Value t225199 = get(get(self, NM(554), SITE(141980)), NM(299), SITE(141981)); truthy(t225199) ? t225199 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_92037, Value(104.0), 2); (void)(u_92037 = add(u_92037, Value(6.0)))) {
(void)({ const Value t225201 = e_92036; ({ const Value t225202[] = {listed({u_92037, ({ Value t225205 = ({ const Value t225203 = self; ({ const Value t225204[] = {u_92037}; invoke(t225203, NM(13), SITE(141982), t225204, uint32_t(1)); }); }); add(t225205, Value((num(w_92034) * 0.3))); })})}; invoke(t225201, NM(2), SITE(141983), t225202, uint32_t(1)); }); });
} }
(void)({ const Value t225206 = get(self, NM(633), SITE(141984)); ({ const Value t225207[] = {({ const Value t225208 = self; ({ const Value t225209[] = {e_92036, Value(false)}; invoke(t225208, NM(221), SITE(141985), t225209, uint32_t(2)); }); }), w_92034, col_92035, Value(0.95)}; invoke(t225206, NM(183), SITE(141986), t225207, uint32_t(4)); }); });
return undefined;
}
// door 135457
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92227 = c[0]; 
(void)({ const Value t225911 = D9_92227; ({ const Value t225912[] = {TX(13519), TX(1424)}; invoke(t225911, NM(181), SITE(142361), t225912, uint32_t(2)); }); });
(void)({ const Value t225913 = D9_92227; ({ const Value t225914[] = {TX(13520), Value(0.7), TX(2549), Value(0.85)}; invoke(t225913, NM(183), SITE(142362), t225914, uint32_t(4)); }); });
(void)({ const Value t225915 = D9_92227; ({ const Value t225916[] = {({ const Value t225917 = D9_92227; ({ const Value t225918[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t225917, NM(82), SITE(142363), t225918, uint32_t(5)); }); }), TX(1424)}; invoke(t225915, NM(181), SITE(142364), t225916, uint32_t(2)); }); });
(void)({ const Value t225919 = D9_92227; ({ const Value t225920[] = {({ const Value t225921 = D9_92227; ({ const Value t225922[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t225921, NM(82), SITE(142365), t225922, uint32_t(5)); }); }), Value(0.5), TX(2549), Value(0.85)}; invoke(t225919, NM(47), SITE(142366), t225920, uint32_t(4)); }); });
(void)({ const Value t225923 = D9_92227; ({ const Value t225924[] = {({ const Value t225925 = D9_92227; ({ const Value t225926[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t225925, NM(82), SITE(142367), t225926, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225923, NM(181), SITE(142368), t225924, uint32_t(4)); }); });
Value I2_92228 = TX(13521);
(void)({ const Value t225927 = D9_92227; ({ const Value t225928[] = {I2_92228, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t225927, NM(181), SITE(142369), t225928, uint32_t(2)); }); });
(void)({ const Value t225929 = D9_92227; ({ const Value t225930[] = {I2_92228, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225929, NM(236), SITE(142370), t225930, uint32_t(2)); }); });
(void)({ const Value t225931 = D9_92227; ({ const Value t225932[] = {TX(13522), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t225931, NM(181), SITE(142371), t225932, uint32_t(4)); }); });
(void)({ const Value t225933 = D9_92227; ({ const Value t225934[] = {TX(13523), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225933, NM(183), SITE(142372), t225934, uint32_t(5)); }); });
for (Walk t225935(listed({Value(18.0), Value(22.0), Value(26.0)})); t225935.next();) { Value b_92229 = t225935.now();
(void)({ const Value t225936 = D9_92227; ({ const Value t225937[] = {({ const Value t225938 = D9_92227; ({ const Value t225939[] = {b_92229, Value(20.6), add(b_92229, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t225938, NM(82), SITE(142373), t225939, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t225936, NM(181), SITE(142374), t225937, uint32_t(4)); }); });
}
(void)({ const Value t225940[] = {D9_92227, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4131, undefined, t225940, uint32_t(4)); });
return undefined;
}
// out10 136716
Value f15816(Value v_92548, Value L3_92527) { 
return ({ const Value t227483 = L3_92527; ({ const Value t227484[] = {v_92548}; invoke(t227483, NM(267), SITE(143181), t227484, uint32_t(1)); }); });
}
Value w15816(const Call& c) { (void)c; const Value L3_92527 = c.fn->held_()[0]; return Value(f15816(c[0], L3_92527)); }
// function 137553
Value w15876(const Call& c) { (void)c;     Value p_92889 = c[0]; 
return ({ const Value t228306 = ({ const Value t228304 = p_92889; ({ const Value t228305[] = {TX(1)}; invoke(t228304, NM(20), SITE(143974), t228305, uint32_t(1)); }); }); ({ const Value t228307[] = {Value(function(w15877, "", 1, {}, 2))}; invoke(t228306, NM(16), SITE(143975), t228307, uint32_t(1)); }); });
}
// face4 139264
double f16007(double i_93543, Value X02_93512, Value k_93503, double bend3_93530) { Globals& G = *now_; 
return ({ double t230628 = (num(X02_93512) - (0.02 * num(k_93503))); (t230628 - ((bend3_93530 * (1.0 - num(element(G.RAILS_4271, (i_93543 + 1.0))))) * 0.6)); });
}
// save 142339
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3524), SITE(149814)), NM(3548), SITE(149815)), NM(2327), SITE(149816)), NM(2116), SITE(149817)))) {
(void)({ const Value t234897 = get(get(self, NM(3524), SITE(149818)), NM(1518), SITE(149819)); ({ const Value t234898[] = {add(TX(13944), get(self, NM(110), SITE(149820))), (truthy(get(get(get(get(self, NM(3524), SITE(149829)), NM(3548), SITE(149830)), NM(2327), SITE(149831)), NM(441), SITE(149832))) ? get(self, NM(122), SITE(149821)) : ({ Obj* t234899 = object(2); copyInto(t234899, get(self, NM(122), SITE(149822))); t234899->put(NM(441), ({ const Value t234902 = get(({ const Value t234900 = get(self, NM(3524), SITE(149823)); ({ const Value t234901[] = {get(self, NM(110), SITE(149824))}; invoke(t234900, NM(3571), SITE(149825), t234901, uint32_t(1)); }); }), NM(441), SITE(149826)); !t234902.none() ? t234902 : get(get(self, NM(122), SITE(149827)), NM(441), SITE(149828)); })); Value{t234899}; }))}; invoke(t234897, NM(179), SITE(149833), t234898, uint32_t(2)); }); });
} else {
(void)({ const Value t234903 = get(get(self, NM(3524), SITE(149834)), NM(1518), SITE(149835)); ({ const Value t234904[] = {add(TX(13944), get(self, NM(110), SITE(149836))), ({ Obj* t234905 = object(2); copyInto(t234905, ({ const Value t234906 = get(self, NM(3524), SITE(149837)); ({ const Value t234907[] = {get(self, NM(110), SITE(149838))}; invoke(t234906, NM(3571), SITE(149839), t234907, uint32_t(1)); }); })); t234905->put(NM(441), get(get(self, NM(122), SITE(149840)), NM(441), SITE(149841))); Value{t234905}; })}; invoke(t234903, NM(179), SITE(149842), t234904, uint32_t(2)); }); });
}
(void)({ const Value t234908 = get(self, NM(3524), SITE(149843)); invoke(t234908, NM(3550), SITE(149844), nullptr, uint32_t(0)); });
(void)({ const Value t234909 = self; invoke(t234909, NM(3549), SITE(149845), nullptr, uint32_t(0)); });
(void)({ const Value t234910[] = {get(self, NM(3572), SITE(149847))}; call(global(NM(1214), SITE(149846)), undefined, t234910, uint32_t(1)); });
(void)({ const Value t234912 = ({ const Value t234911[] = {Value(function(w16283, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1030), SITE(149848)), undefined, t234911, uint32_t(2)); }); set(self, NM(3572), t234912, SITE(149849)); t234912; });
return undefined;
}
// on 142709
Value w16315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95125 = c[0]; Value t235108 = c[1]; if (t235108.undef()) t235108 = Value(object()); Value d_95126 = t235108; 
Value k_95127 = ({ const Value t235109 = element(G.NAMES9_4378, e_95125); truthy(t235109) ? t235109 : e_95125; });
if (!truthy(({ const Value t235110 = self; invoke(t235110, NM(3590), SITE(150052), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t235111 = self; invoke(t235111, NM(120), SITE(150053), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95128 = get(self, NM(939), SITE(150054)); Value p_95129 = get(self, NM(2757), SITE(150055)); Value W8_95130 = get(self, NM(1041), SITE(150056)); bool first3_95131 = !truthy(element(get(n3_95128, NM(2341), SITE(150057)), k_95127));
(void)({ const double t235112 = 1.0; put(get(n3_95128, NM(2341), SITE(150058)), k_95127, Value(t235112)); t235112; });
(void)({ const Value t235113 = get(self, NM(122), SITE(150059)); set(self, NM(3593), t235113, SITE(150060)); t235113; });
{ const Value t235114 = k_95127; int t235115 = -1; if (t235115 < 0 && equal(t235114, TX(4749))) t235115 = 0; if (t235115 < 0 && equal(t235114, TX(2750))) t235115 = 1; if (t235115 < 0 && equal(t235114, TX(5013))) t235115 = 2; if (t235115 < 0 && equal(t235114, TX(13964))) t235115 = 3; if (t235115 < 0 && equal(t235114, TX(1426))) t235115 = 4; if (t235115 < 0 && equal(t235114, TX(43))) t235115 = 5; if (t235115 < 0 && equal(t235114, TX(3178))) t235115 = 6; if (t235115 < 0 && equal(t235114, TX(13965))) t235115 = 7; if (t235115 < 0 && equal(t235114, TX(4524))) t235115 = 8; if (t235115 < 0 && equal(t235114, TX(13966))) t235115 = 9; if (t235115 < 0 && equal(t235114, TX(13967))) t235115 = 10; if (t235115 < 0 && equal(t235114, TX(13968))) t235115 = 11; if (t235115 < 0 && equal(t235114, TX(3036))) t235115 = 12; if (t235115 < 0 && equal(t235114, TX(13969))) t235115 = 13; if (t235115 < 0 && equal(t235114, TX(2726))) t235115 = 14; if (t235115 < 0 && equal(t235114, TX(4394))) t235115 = 15; if (t235115 < 0 && equal(t235114, TX(2727))) t235115 = 16; if (t235115 < 0 && equal(t235114, TX(13970))) t235115 = 17; if (t235115 < 0 && equal(t235114, TX(13769))) t235115 = 18; if (t235115 < 0 && equal(t235114, TX(5011))) t235115 = 19; if (t235115 < 0 && equal(t235114, TX(7572))) t235115 = 20; if (t235115 < 0 && equal(t235114, TX(13971))) t235115 = 21; if (t235115 < 0 && equal(t235114, TX(62))) t235115 = 22; if (t235115 < 0 && equal(t235114, TX(5120))) t235115 = 23; if (t235115 < 0 && equal(t235114, TX(4761))) t235115 = 24; if (t235115 < 0 && equal(t235114, TX(8450))) t235115 = 25; if (t235115 < 0 && equal(t235114, TX(2743))) t235115 = 26; if (t235115 < 0 && equal(t235114, TX(13972))) t235115 = 27; switch (t235115) {
case 0: {
{
Value stay_95132 = ({ const Value t235116[] = {({ Arr* t235117 = array(2); spread(t235117, ({ const Value t235118 = get(self, NM(1358), SITE(150061)); ({ const Value t235119[] = {Value(function(w16316, "", 1, {}, 2))}; invoke(t235118, NM(16), SITE(150062), t235119, uint32_t(1)); }); })); spread(t235117, ({ const Value t235120 = get(self, NM(445), SITE(150063)); ({ const Value t235121[] = {Value(function(w16317, "", 1, {}, 2))}; invoke(t235120, NM(16), SITE(150064), t235121, uint32_t(1)); }); })); Value{t235117}; })}; construct(global(NM(454), SITE(150065)), t235116, uint32_t(1)); });
(void)({ const Value t235129 = ({ const Value t235122 = global(NM(50), SITE(150066)); ({ const Value t235123[] = {({ const Value t235127 = ({ const Value t235124 = global(NM(50), SITE(150067)); ({ const Value t235125[] = {({ const Value t235126 = get(self, NM(538), SITE(150068)); truthy(t235126) ? t235126 : Value(object()); })}; invoke(t235124, NM(51), SITE(150069), t235125, uint32_t(1)); }); }); ({ const Value t235128[] = {Value(function(w16318, "", 1, {stay_95132}, 2))}; invoke(t235127, NM(52), SITE(150070), t235128, uint32_t(1)); }); })}; invoke(t235122, NM(1082), SITE(150071), t235123, uint32_t(1)); }); }); set(self, NM(538), t235129, SITE(150072)); t235129; });
}
(void)({ const Value t235130 = self; invoke(t235130, NM(1636), SITE(150073), nullptr, uint32_t(0)); });
(void)({ const Value t235131 = self; invoke(t235131, NM(551), SITE(150074), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_95131 && ({ Value t235132 = get(self, NM(2645), SITE(150075)); equal(t235132, Value(G.READY_4364)); })) && less(get(self, NM(3592), SITE(150076)), Value(0.75), 1))) {
{
(void)({ const Value t235133 = self; ({ const Value t235134[] = {Value(0.12)}; invoke(t235133, NM(3347), SITE(150077), t235134, uint32_t(1)); }); });
(void)({ const Value t235135 = self; ({ const Value t235136[] = {Value(0.3), Value(0.0), listed({TX(1220), TX(13973), TX(974)}), made(SHAPE(2264), {Value(0.2)})}; invoke(t235135, NM(3594), SITE(150078), t235136, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_95131 && ({ Value t235137 = get(self, NM(2645), SITE(150079)); equal(t235137, Value(G.RUN4_4366)); }))) {
{
(void)({ const Value t235138 = self; ({ const Value t235139[] = {Value(0.25)}; invoke(t235138, NM(3347), SITE(150080), t235139, uint32_t(1)); }); });
(void)({ const Value t235140 = self; ({ const Value t235141[] = {Value(1.0), listed({TX(13974), TX(791)}), made(SHAPE(2265), {Value(0.5), Value(true)})}; invoke(t235140, NM(2767), SITE(150081), t235141, uint32_t(3)); }); });
(void)({ const Value t235142 = self; ({ const Value t235143[] = {Value(0.7), Value(1.0), TX(13975), made(SHAPE(2266), {Value(0.9)})}; invoke(t235142, NM(3594), SITE(150082), t235143, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t235144 = 1.0; set(self, NM(3581), Value(t235144), SITE(150083)); t235144; });
(void)({ const Value t235145 = self; ({ const Value t235146[] = {Value(3.0), Value(0.9)}; invoke(t235145, NM(2102), SITE(150084), t235146, uint32_t(2)); }); });
if (first3_95131) {
(void)({ const Value t235147 = self; ({ const Value t235148[] = {Value(0.45), Value(0.0), TX(13976), made(SHAPE(2267), {Value(0.5), Value(true)})}; invoke(t235147, NM(3594), SITE(150085), t235148, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t235149 = 1.0; set(self, NM(3581), Value(t235149), SITE(150086)); t235149; });
(void)({ const Value t235150 = self; ({ const Value t235151[] = {Value(1.0), Value(0.5)}; invoke(t235150, NM(2102), SITE(150087), t235151, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t235152 = self; invoke(t235152, NM(2277), SITE(150088), nullptr, uint32_t(0)); });
(void)({ const double t235153 = 0.0; set(self, NM(3581), Value(t235153), SITE(150089)); t235153; });
(void)({ const Value t235154 = self; ({ const Value t235155[] = {Value(0.3)}; invoke(t235154, NM(3347), SITE(150090), t235155, uint32_t(1)); }); });
(void)({ const Value t235156 = get(self, NM(122), SITE(150091)); set(n3_95128, NM(3596), t235156, SITE(150092)); t235156; });
(void)({ const Value t235157 = self; ({ const Value t235158[] = {Value(0.3), Value(1.0), TX(13977), made(SHAPE(2266), {Value(0.25)})}; invoke(t235157, NM(3594), SITE(150093), t235158, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t235159 = self; invoke(t235159, NM(2277), SITE(150094), nullptr, uint32_t(0)); });
(void)({ const double t235160 = 0.0; set(self, NM(3581), Value(t235160), SITE(150095)); t235160; });
({ const Value t235161 = p_95129; const Value t235163 = get(t235161, NM(3583), SITE(150096)); const double t235164 = (num(t235163) + 1.0); set(t235161, NM(3583), Value(t235164), SITE(150097)); t235164; });
(void)({ const Value t235165 = self; ({ const Value t235166[] = {Value(0.2)}; invoke(t235165, NM(3347), SITE(150098), t235166, uint32_t(1)); }); });
(void)({ const Value t235167 = self; ({ const Value t235168[] = {Value(1.0), (less(get(p_95129, NM(3583), SITE(150099)), Value(2.0), 1) ? listed({TX(731), TX(13978)}) : listed({TX(13978), TX(13974), TX(13979)})), made(SHAPE(2264), {Value(0.5)})}; invoke(t235167, NM(2767), SITE(150100), t235168, uint32_t(3)); }); });
(void)({ const Value t235169 = self; ({ const Value t235170[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2266), {add(Value(1.1), ({ const Value t235171 = self; invoke(t235171, NM(1269), SITE(150101), nullptr, uint32_t(0)); }))})}; invoke(t235169, NM(3594), SITE(150102), t235170, uint32_t(4)); }); });
if (less(get(p_95129, NM(3583), SITE(150103)), Value(1.0), 1)) {
(void)({ const Value t235172 = self; ({ const Value t235173[] = {Value((0.4 + (num(W8_95130) * 0.5))), Value(1.0), (less(W8_95130, Value(0.6), 1) ? listed({TX(13980), TX(731)}) : TX(731)), made(SHAPE(2268), {Value(1.6), Value(0.4)})}; invoke(t235172, NM(3594), SITE(150104), t235173, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_95131) {
{
(void)({ const Value t235174 = self; ({ const Value t235175[] = {Value(0.1)}; invoke(t235174, NM(3347), SITE(150105), t235175, uint32_t(1)); }); });
(void)({ const Value t235176 = self; ({ const Value t235177[] = {Value(0.75), Value(1.0), listed({TX(13974), TX(13978)}), made(SHAPE(2264), {Value(0.35)})}; invoke(t235176, NM(3594), SITE(150106), t235177, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_95131) {
(void)({ const Value t235178 = self; ({ const Value t235179[] = {Value(0.3), Value(1.0), listed({TX(13978), TX(13974), TX(731)}), made(SHAPE(2264), {Value(0.2)})}; invoke(t235178, NM(3594), SITE(150107), t235179, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_95131) {
(void)({ const Value t235180 = self; ({ const Value t235181[] = {Value(0.3), Value(1.0), TX(13974), made(SHAPE(2264), {Value(0.3)})}; invoke(t235180, NM(3594), SITE(150108), t235181, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_95131 && ({ Value t235182 = get(self, NM(2645), SITE(150109)); equal(t235182, Value(G.RUN4_4366)); }))) {
(void)({ const Value t235183 = self; ({ const Value t235184[] = {Value(0.3), Value(1.0), listed({TX(13974), TX(791)}), made(SHAPE(2264), {Value(0.4)})}; invoke(t235183, NM(3594), SITE(150110), t235184, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_95131) {
(void)({ const Value t235185 = self; ({ const Value t235186[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3597), SITE(150111))) ? TX(731) : listed({TX(13974), TX(731), TX(791)})), made(SHAPE(2264), {Value(0.3)})}; invoke(t235185, NM(3594), SITE(150112), t235186, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_95131) {
(void)({ const Value t235187 = self; ({ const Value t235188[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2264), {Value(0.3)})}; invoke(t235187, NM(3594), SITE(150113), t235188, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t235189 = self; ({ const Value t235190[] = {Value(2.0), TX(986), made(SHAPE(2264), {Value(0.8)})}; invoke(t235189, NM(2767), SITE(150114), t235190, uint32_t(3)); }); });
(void)({ const Value t235191 = self; ({ const Value t235192[] = {Value(0.5), Value(2.0), TX(13981), made(SHAPE(2266), {Value(0.9)})}; invoke(t235191, NM(3594), SITE(150115), t235192, uint32_t(4)); }); });
(void)({ const Value t235193 = self; ({ const Value t235194[] = {Value(0.3)}; invoke(t235193, NM(3347), SITE(150116), t235194, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t235195 = self; ({ const Value t235196[] = {Value(0.6), Value(1.0), listed({TX(13978), TX(13979)}), made(SHAPE(2264), {Value(0.4)})}; invoke(t235195, NM(3594), SITE(150117), t235196, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t235197 = self; ({ const Value t235198[] = {Value(2.0), Value(0.3)}; invoke(t235197, NM(2102), SITE(150118), t235198, uint32_t(2)); }); });
(void)({ const Value t235199 = self; ({ const Value t235200[] = {Value(3.0), listed({TX(986), TX(13974)}), made(SHAPE(2265), {Value(0.9), Value(true)})}; invoke(t235199, NM(2767), SITE(150119), t235200, uint32_t(3)); }); });
(void)({ const Value t235201 = self; ({ const Value t235202[] = {Value(0.7), Value(2.0), listed({TX(13978), TX(13979)}), made(SHAPE(2268), {Value(2.2), Value(0.7)})}; invoke(t235201, NM(3594), SITE(150120), t235202, uint32_t(4)); }); });
(void)({ const Value t235203 = self; ({ const Value t235204[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2266), {Value(3.0)})}; invoke(t235203, NM(3594), SITE(150121), t235204, uint32_t(4)); }); });
(void)({ const double t235205 = 0.75; set(self, NM(3580), Value(t235205), SITE(150122)); t235205; });
(void)({ const bool t235206 = true; set(n3_95128, NM(1930), Value(t235206), SITE(150123)); t235206; });
break;
}
case 16: {
(void)({ const Value t235207 = self; ({ const Value t235208[] = {Value(1.0), Value(0.4)}; invoke(t235207, NM(2102), SITE(150124), t235208, uint32_t(2)); }); });
(void)({ const Value t235209 = self; ({ const Value t235210[] = {Value(2.0), listed({TX(13978), TX(13974), TX(13979)}), made(SHAPE(2264), {Value(0.6)})}; invoke(t235209, NM(2767), SITE(150125), t235210, uint32_t(3)); }); });
(void)({ const Value t235211 = self; ({ const Value t235212[] = {Value(0.3), Value(2.0), TX(13982), made(SHAPE(2266), {Value(1.4)})}; invoke(t235211, NM(3594), SITE(150126), t235212, uint32_t(4)); }); });
(void)({ const bool t235213 = true; set(n3_95128, NM(1930), Value(t235213), SITE(150127)); t235213; });
break;
}
case 17: {
(void)({ const Value t235214 = self; ({ const Value t235215[] = {Value(2.0), Value(0.3)}; invoke(t235214, NM(2102), SITE(150128), t235215, uint32_t(2)); }); });
(void)({ const Value t235216 = self; ({ const Value t235217[] = {Value(3.0), TX(986), made(SHAPE(2265), {Value(1.0), Value(true)})}; invoke(t235216, NM(2767), SITE(150129), t235217, uint32_t(3)); }); });
(void)({ const Value t235218 = self; ({ const Value t235219[] = {Value(0.5), Value(2.0), TX(13974), made(SHAPE(2268), {Value(1.3), Value(0.7)})}; invoke(t235218, NM(3594), SITE(150130), t235219, uint32_t(4)); }); });
(void)({ const Value t235220 = self; ({ const Value t235221[] = {Value(0.5), Value(2.0), TX(13981), made(SHAPE(2266), {Value(0.8)})}; invoke(t235220, NM(3594), SITE(150131), t235221, uint32_t(4)); }); });
(void)({ const double t235222 = 0.8; set(self, NM(3580), Value(t235222), SITE(150132)); t235222; });
(void)({ const bool t235223 = true; set(n3_95128, NM(954), Value(t235223), SITE(150133)); t235223; });
break;
}
case 18: {
(void)({ const bool t235224 = true; set(n3_95128, NM(1206), Value(t235224), SITE(150134)); t235224; });
(void)({ const bool t235226 = ({ const bool t235225 = false; set(n3_95128, NM(3598), Value(t235225), SITE(150135)); t235225; }); set(n3_95128, NM(2403), Value(t235226), SITE(150136)); t235226; });
if (truthy(get(get(n3_95128, NM(2341), SITE(150137)), NM(1981), SITE(150138)))) {
{
(void)({ const Value t235227 = self; invoke(t235227, NM(1334), SITE(150139), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t235228 = self; ({ const Value t235229[] = {Value(2.0), Value(0.4)}; invoke(t235228, NM(2102), SITE(150140), t235229, uint32_t(2)); }); });
(void)({ const Value t235230 = self; ({ const Value t235231[] = {Value(3.0), TX(986), made(SHAPE(2264), {Value(0.8)})}; invoke(t235230, NM(2767), SITE(150141), t235231, uint32_t(3)); }); });
(void)({ const Value t235232 = self; ({ const Value t235233[] = {Value(0.8), Value(3.0), TX(13981), made(SHAPE(2266), {Value((1.3 + (0.8 * num(({ const Value t235234 = self; invoke(t235234, NM(1269), SITE(150142), nullptr, uint32_t(0)); })))))})}; invoke(t235232, NM(3594), SITE(150143), t235233, uint32_t(4)); }); });
(void)({ const Value t235235 = self; ({ const Value t235236[] = {Value(0.7), Value(3.0), TX(13983), made(SHAPE(2266), {Value((4.0 + (2.0 * num(({ const Value t235237 = self; invoke(t235237, NM(1269), SITE(150144), nullptr, uint32_t(0)); })))))})}; invoke(t235235, NM(3594), SITE(150145), t235236, uint32_t(4)); }); });
(void)({ const double t235238 = 0.5; set(self, NM(3580), Value(t235238), SITE(150146)); t235238; });
(void)({ const bool t235239 = true; set(n3_95128, NM(954), Value(t235239), SITE(150147)); t235239; });
(void)({ const Value t235240 = self; invoke(t235240, NM(3599), SITE(150148), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t235241 = self; invoke(t235241, NM(2403), SITE(150149), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t235242 = self; invoke(t235242, NM(3600), SITE(150150), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t235243 = p_95129; const Value t235245 = get(t235243, NM(3585), SITE(150151)); const double t235246 = (num(t235245) + 1.0); set(t235243, NM(3585), Value(t235246), SITE(150152)); t235246; });
(void)({ const Value t235247 = self; ({ const Value t235248[] = {Value(1.0), (less(get(p_95129, NM(3585), SITE(150153)), Value(1.0), 1) ? TX(731) : listed({TX(13979), TX(13978), TX(731)})), made(SHAPE(2264), {Value(0.4)})}; invoke(t235247, NM(2767), SITE(150154), t235248, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t235249 = self; invoke(t235249, NM(3601), SITE(150155), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t235250 = get(self, NM(122), SITE(150156)); set(n3_95128, NM(479), t235250, SITE(150157)); t235250; });
(void)({ const Value t235251 = get(d_95126, NM(95), SITE(150158)); set(n3_95128, NM(2051), t235251, SITE(150159)); t235251; });
(void)({ const Value t235252 = get(d_95126, NM(96), SITE(150160)); set(n3_95128, NM(1861), t235252, SITE(150161)); t235252; });
break;
}
case 24: {
(void)({ const Value t235253 = self; ({ const Value t235254[] = {d_95126}; invoke(t235253, NM(3602), SITE(150162), t235254, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t235255 = self; ({ const Value t235256[] = {({ const Value t235258 = ({ const Value t235257 = get(d_95126, NM(95), SITE(150163)); !t235257.none() ? t235257 : get(d_95126, NM(1829), SITE(150164)); }); !t235258.none() ? t235258 : Value(100.0); })}; invoke(t235255, NM(3603), SITE(150165), t235256, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t235259 = self; ({ const Value t235260[] = {d_95126}; invoke(t235259, NM(3604), SITE(150166), t235260, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t235261 = self; ({ const Value t235262[] = {({ const Value t235263 = get(d_95126, NM(96), SITE(150167)); !t235263.none() ? t235263 : Value(99.0); })}; invoke(t235261, NM(3605), SITE(150168), t235262, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 143680
Value w16436(const Call& c) { (void)c;     Value e_95466 = c[0]; 
return Value((({ double t236742 = ({ double t236739 = ({ Value t236735 = ({ const Value t236731 = e_95466; ({ const Value t236732[] = {TX(205)}; invoke(t236731, NM(53), SITE(151514), t236732, uint32_t(1)); }); }); (num(t236735) * (truthy(({ const Value t236733 = e_95466; ({ const Value t236734[] = {TX(155)}; invoke(t236733, NM(53), SITE(151515), t236734, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236739 * num(({ Value t236738 = ({ Value t236737 = ({ Value t236736 = get(e_95466, NM(3662), SITE(151516)); add(t236736, get(e_95466, NM(3661), SITE(151517))); }); add(t236737, Value((0.3 * num(get(e_95466, NM(326), SITE(151518)))))); }); add(t236738, Value((0.12 * num(get(e_95466, NM(263), SITE(151519)))))); }))); }); (t236742 * num(({ const Value t236740 = e_95466; ({ const Value t236741[] = {Value(135.0), Value(205.0)}; invoke(t236740, NM(395), SITE(151520), t236741, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143972
Value w16658(const Call& c) { (void)c;     Value e_95696 = c[0]; 
return Value((({ double t238170 = ({ Value t238167 = get(e_95696, NM(1619), SITE(152182)); (num(t238167) * num(({ Value t238166 = ({ Value t238165 = get(e_95696, NM(326), SITE(152183)); add(t238165, get(e_95696, NM(3662), SITE(152184))); }); add(t238166, Value((0.3 * num(get(e_95696, NM(263), SITE(152185)))))); }))); }); (t238170 * num(({ const Value t238168 = e_95696; ({ const Value t238169[] = {Value(120.0), Value(190.0)}; invoke(t238168, NM(395), SITE(152186), t238169, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144314
Value w16808(const Call& c) { (void)c;   const Value v_95907 = c.fn->held_()[0];  Value r_95912 = c[0]; 
return Value(equal(get(r_95912, NM(167), SITE(153037)), v_95907));
}
// function 144377
Value w16818(const Call& c) { (void)c;   const Value r_95938 = c.fn->held_()[0]; const Value m3_95941 = c.fn->held_()[1];  Value q2_95954 = c[0]; 
return Value((({ Value t239659 = get(q2_95954, NM(167), SITE(153254)); equal(t239659, get(r_95938, NM(167), SITE(153255))); }) && !truthy(get(m3_95941, NM(3686), SITE(153256)))));
}
// sing 145203
static Sleeper g16914(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_96327 = c[0]; 
if (!truthy(({ const Value t240964 = self; invoke(t240964, NM(790), SITE(154467), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t240965 = self; invoke(t240965, NM(3447), SITE(154468), nullptr, uint32_t(0)); });
Value c2_96328 = get(self, NM(1991), SITE(154469)); Value t0_96329 = get(self, NM(122), SITE(154470)); Value buf2_96330 = (co_await Wait{({ const Value t240966 = self; ({ const Value t240967[] = {add(TX(14114), get(m3_96327, NM(135), SITE(154471)))}; invoke(t240966, NM(3645), SITE(154472), t240967, uint32_t(1)); }); })});
if (truthy(({ const Value t240968 = get(m3_96327, NM(2131), SITE(154473)); truthy(t240968) ? t240968 : Value(!equal(get(self, NM(939), SITE(154474)), m3_96327)); }))) {
co_return undefined;
}
if ((!truthy(buf2_96330) || !equal(c2_96328, get(self, NM(1991), SITE(154475))))) {
{
(void)({ const Value t240969 = null; set(self, NM(939), t240969, SITE(154476)); t240969; });
(void)({ const Value t240970 = add(get(self, NM(122), SITE(154477)), Value(15.0)); set(self, NM(3720), t240970, SITE(154478)); t240970; });
co_return undefined;
}
}
Value s2_96331 = ({ const Value t240971 = c2_96328; invoke(t240971, NM(3646), SITE(154479), nullptr, uint32_t(0)); }); Value g_96332 = ({ const Value t240972 = c2_96328; invoke(t240972, NM(3641), SITE(154480), nullptr, uint32_t(0)); }); Value a2_96333 = add(get(c2_96328, NM(3623), SITE(154481)), Value(0.02));
(void)({ const double t240975 = ({ double t240974 = (num(({ Value t240973 = get(m3_96327, NM(53), SITE(154482)); add(t240973, get(self, NM(122), SITE(154483))); })) - num(t0_96329)); Jmin(t240974, (num(get(buf2_96330, NM(3650), SITE(154484))) - 5.0)); }); set(m3_96327, NM(53), Value(t240975), SITE(154485)); t240975; });
(void)({ const double t240978 = ({ Value t240977 = ({ Value t240976 = get(self, NM(122), SITE(154486)); add(t240976, get(buf2_96330, NM(3650), SITE(154487))); }); (num(t240977) - num(get(m3_96327, NM(53), SITE(154488)))); }); set(m3_96327, NM(504), Value(t240978), SITE(154489)); t240978; });
(void)({ const Value t240979 = buf2_96330; set(s2_96331, NM(1661), t240979, SITE(154490)); t240979; });
(void)({ const Value t240980 = get(g_96332, NM(627), SITE(154491)); ({ const Value t240981[] = {Value(0.0), a2_96333}; invoke(t240980, NM(3648), SITE(154492), t240981, uint32_t(2)); }); });
(void)({ const Value t240982 = get(g_96332, NM(627), SITE(154493)); ({ const Value t240983[] = {Value(1.0), add(a2_96333, Value(0.25))}; invoke(t240982, NM(3649), SITE(154494), t240983, uint32_t(2)); }); });
(void)({ const Value t240984 = get(get(self, NM(1056), SITE(154495)), NM(627), SITE(154496)); ({ const Value t240985[] = {({ const Value t240986[] = {({ const Value t240988 = get(({ Value t240987 = get(self, NM(3705), SITE(154497)); element(t240987, get(m3_96327, NM(135), SITE(154498))); }), NM(903), SITE(154499)); truthy(t240988) ? t240988 : Value(0.0); })}; call(G.db2_4421, undefined, t240986, uint32_t(1)); }), a2_96333}; invoke(t240984, NM(3648), SITE(154500), t240985, uint32_t(2)); }); });
(void)({ const Value t240989 = s2_96331; ({ const Value t240990[] = {g_96332}; invoke(t240989, NM(3633), SITE(154501), t240990, uint32_t(1)); }); });
(void)({ const Value t240991 = g_96332; ({ const Value t240992[] = {get(self, NM(787), SITE(154502))}; invoke(t240991, NM(3633), SITE(154503), t240992, uint32_t(1)); }); });
(void)({ const Value t240993 = Value(function(w16915, "", 0, {g_96332, s2_96331}, 2)); set(s2_96331, NM(3653), t240993, SITE(154504)); t240993; });
(void)({ const Value t240994 = s2_96331; ({ const Value t240995[] = {a2_96333, get(m3_96327, NM(53), SITE(154505))}; invoke(t240994, NM(932), SITE(154506), t240995, uint32_t(2)); }); });
(void)({ const Value t240996 = get(self, NM(122), SITE(154507)); set(m3_96327, NM(3722), t240996, SITE(154508)); t240996; });
(void)({ const Value t240997 = s2_96331; set(m3_96327, NM(845), t240997, SITE(154509)); t240997; });
(void)({ const Value t240998 = g_96332; set(m3_96327, NM(627), t240998, SITE(154510)); t240998; });
co_return undefined;
}
Value w16914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 145327
Value w16928(const Call& c) { (void)c;     Value r_96373 = c[0]; 
return (truthy(get(r_96373, NM(1215), SITE(154668))) ? ({ const Value t241149 = r_96373; invoke(t241149, NM(3628), SITE(154667), nullptr, uint32_t(0)); }) : null);
}
// puff3 145731
double f16964(double k_96550, double p_96551, Value t_96539) { Globals& G = *now_; 
double u_96552 = ({ double t241776 = (num(t_96539) / p_96551); (t241776 + (3.0 * num(({ const Value t241775[] = {Value(84.0), Value(k_96550), Value((num(t_96539) / 31.0))}; call(G.noise_225, undefined, t241775, uint32_t(3)); })))); }); double i_96553 = std::floor(u_96552); double f3_96554 = (u_96552 - i_96553); Value v_96555 = ({ const Value t241777[] = {Value(85.0), Value(k_96550), Value(i_96553)}; call(G.hash_224, undefined, t241777, uint32_t(3)); });
return ({ double t241779 = ((num(v_96555) * num(v_96555)) * ((f3_96554 < 0.22) ? (f3_96554 / 0.22) : Jpow(((1.0 - f3_96554) / 0.78), 1.6))); (t241779 * (1.0 + (0.35 * num(({ const Value t241778[] = {Value(86.0), Value(k_96550), Value((num(t_96539) / 0.42))}; call(G.noise_225, undefined, t241778, uint32_t(3)); }))))); });
}
// function 145950
Value w16986(const Call& c) { (void)c;   const Value m3_96647 = c.fn->held_()[0];  Value k_96653 = c[0]; 
return element(m3_96647, k_96653);
}
// stop 145991
Value w16993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_96666 = get(self, NM(939), SITE(155614));
(void)({ const Value t242109 = null; set(self, NM(939), t242109, SITE(155615)); t242109; });
if (!truthy(n3_96666)) {
return undefined;
}
(void)({ const bool t242110 = true; set(n3_96666, NM(2131), Value(t242110), SITE(155616)); t242110; });
{ try {
(void)({ Value t242113; t242113 = ({ const Value t242114 = get(n3_96666, NM(845), SITE(155617)); if (t242114.none()) goto L242112; invoke(t242114, NM(944), SITE(155618), nullptr, uint32_t(0)); }); L242112: t242113; });
(void)({ Value t242116; t242116 = ({ const Value t242117 = get(n3_96666, NM(845), SITE(155619)); if (t242117.none()) goto L242115; invoke(t242117, NM(3560), SITE(155620), nullptr, uint32_t(0)); }); L242115: t242116; });
}
 catch (Thrown& t242111) { (void)t242111; 
} }
return undefined;
}
// function 146467
Value w17103(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_96979 = c.fn->held_()[0];  Value a2_96980 = c[0]; Value v_96981 = c[1]; 
return add(a2_96980, ({ const Value t243033 = ({ Value t243030; t243030 = lengthOf(({ const Value t243031 = element(v_96981, k2_96979); if (t243031.none()) goto L243029; ({ const Value t243032[] = {Value(function(w17104, "", 1, {self}, 2))}; invoke(t243031, NM(52), SITE(156324), t243032, uint32_t(1)); }); }), SITE(156325)); L243029: t243030; }); truthy(t243033) ? t243033 : Value(0.0); }));
}
// function 147078
Value w17150(const Call& c) { (void)c;   const Value l_97215 = c.fn->held_()[0]; const Value r_97216 = c.fn->held_()[1];  Value c2_97220 = c[0]; 
return Value((less(c2_97220, l_97215, 1) && less(c2_97220, r_97216, 0)));
}
// mood 147835
Value w17199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97527 = get(get(self, NM(3517), SITE(157831)), NM(102), SITE(157832));
return made(SHAPE(2380), {Value((less(h4_97527, Value(5.5), 1) && less(h4_97527, Value(17.5), 0))), Value(less(({ const Value t244807 = ({ Value t244805; t244805 = ({ const Value t244806 = get(self, NM(120), SITE(157833)); if (t244806.none()) goto L244804; get(t244806, NM(104), SITE(157834)); }); L244804: t244805; }); !t244807.none() ? t244807 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(364), SITE(157835)), NM(1290), SITE(157836)), Value(2.0), 3))});
}
// marks 148451
Value w17291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_98056 = c[0]; Value k_98057 = c[1]; 
Value K_98058 = get(self, NM(988), SITE(158817));
if ((!truthy(({ Value t245948; t245948 = ({ const Value t245949 = K_98058; if (t245949.none()) goto L245947; get(t245949, NM(423), SITE(158818)); }); L245947: t245948; })) || less(get(get(K_98058, NM(120), SITE(158819)), NM(2906), SITE(158820)), Value(0.5), 1))) {
return undefined;
}
const Value t245950 = K_98058; needObject(t245950); Value c2_98059 = get(t245950, NM(128), SITE(158821)); Value box10_98060 = get(t245950, NM(82), SITE(158822)); Value right_98061 = get(t245950, NM(300), SITE(158823)); Value s2_98062 = get(t245950, NM(77), SITE(158824)); Value L3_98063 = get(t245950, NM(171), SITE(158825)); Value S37_98064 = get(t245950, NM(1745), SITE(158826)); double y02_98065 = (num(element(get(K_98058, NM(423), SITE(158827)), 0.0)) - 3.0); Value y12_98066 = element(get(K_98058, NM(423), SITE(158828)), 1.0); Value near13_98068 = ({ const Value t245951 = get(self, NM(197), SITE(158829)); !t245951.none() ? t245951 : Value((y02_98065 + 60.0)); }); Value far7_98069 = ({ const Value t245952 = get(self, NM(337), SITE(158830)); !t245952.none() ? t245952 : Value((y02_98065 + 14.0)); }); double edge5_98070 = Jmin(num(y12_98066), num(add(near13_98068, Value(((3.25 * (num(near13_98068) - num(far7_98069))) / 3.7))))); Value pale2_98071 = (equal(get(S37_98064, NM(66), SITE(158831)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_98072 = Value(function(w17293, "ink", 1, {L3_98063, K_98058}, 2)); Value flat10_98073 = Value(function(w17294, "flat10", 1, {self}, 2));
(void)({ const Value t245953 = c2_98059; invoke(t245953, NM(31), SITE(158832), nullptr, uint32_t(0)); });
(void)({ const Value t245954 = c2_98059; const Value t245956 = get(t245954, NM(45), SITE(158833)); const double t245957 = (num(t245956) * 0.86); set(t245954, NM(45), Value(t245957), SITE(158834)); t245957; });
if ((!equal(get(S37_98064, NM(483), SITE(158835)), TX(458)) && !equal(get(S37_98064, NM(483), SITE(158836)), TX(2409)))) {
{
if (f17295(Value((-0.4)), Value(0.1), box10_98060, right_98061, K_98058, s2_98062, k_98057)) {
{
(void)({ const Value t245959 = ({ const Value t245958[] = {pale2_98071}; call(flat10_98073, undefined, t245958, uint32_t(1)); }); set(c2_98059, NM(25), t245959, SITE(158837)); t245959; });
(void)({ const Value t245960 = c2_98059; ({ const Value t245961[] = {f17292(Value((-0.09)), box10_98060, K_98058, s2_98062, k_98057), Value(y02_98065), Value(Jmax(2.0, (0.18 * num(k_98057)))), Value((edge5_98070 - y02_98065))}; invoke(t245960, NM(44), SITE(158838), t245961, uint32_t(4)); }); });
(void)({ const Value t245962 = c2_98059; const Value t245964 = get(t245962, NM(45), SITE(158839)); const double t245965 = (num(t245964) * 0.8); set(t245962, NM(45), Value(t245965), SITE(158840)); t245965; });
(void)({ const Value t245966 = c2_98059; ({ const Value t245967[] = {f17292(Value((-0.33)), box10_98060, K_98058, s2_98062, k_98057), Value(y02_98065), Value(Jmax(1.0, (0.06 * num(k_98057)))), Value((edge5_98070 - y02_98065))}; invoke(t245966, NM(44), SITE(158841), t245967, uint32_t(4)); }); });
(void)({ const Value t245968 = c2_98059; const Value t245970 = get(t245968, NM(45), SITE(158842)); const double t245971 = (num(t245970) / 0.8); set(t245968, NM(45), Value(t245971), SITE(158843)); t245971; });
}
}
if (f17295(finish2_98056, add(finish2_98056, Value(1.7)), box10_98060, right_98061, K_98058, s2_98062, k_98057)) {
{ double i_98084 = 0.0;
for (; (i_98084 < 16.0); (i_98084 = (i_98084 + 1.0))) {
for (Walk t245973(listed({Value(0.0), Value(1.0)})); t245973.next();) { Value j_98085 = t245973.now();
{
double a2_98086 = (y02_98065 + (((edge5_98070 - y02_98065) * i_98084) / 16.0));
(void)({ const Value t245975 = ({ const Value t245974[] = {(truthy(double(i32(num(add(Value(i_98084), j_98085))) & i32(1.0))) ? pale2_98071 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat10_98073, undefined, t245974, uint32_t(1)); }); set(c2_98059, NM(25), t245975, SITE(158844)); t245975; });
(void)({ const Value t245976 = c2_98059; ({ const Value t245977[] = {f17292(add(finish2_98056, Value((num(j_98085) * 0.8))), box10_98060, K_98058, s2_98062, k_98057), Value(a2_98086), Value(((0.8 * num(k_98057)) + 0.5)), Value((((edge5_98070 - y02_98065) / 16.0) + 0.5))}; invoke(t245976, NM(44), SITE(158845), t245977, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t245978 = c2_98059; invoke(t245978, NM(38), SITE(158846), nullptr, uint32_t(0)); });
if (less(get(c2_98059, NM(45), SITE(158847)), Value(0.98), 1)) {
{
double m4_98088 = (num(k_98057) * 0.62);
for (Walk t245979(({ const Value t245980 = get(self, NM(101), SITE(158848)); truthy(t245980) ? t245980 : Value(array()); })); t245979.next();) { Value f3_98090 = t245979.now();
{
if (!({ double t245981 = (num(element(element(get(f3_98090, NM(221), SITE(158849)), 0.0), 0.0)) - 1.0); f17295(Value(t245981), add(element(element(get(f3_98090, NM(221), SITE(158850)), 2.0), 0.0), Value(1.0)), box10_98060, right_98061, K_98058, s2_98062, k_98057); })) {
continue;
}
Value base10_98091 = ({ const Value t245982[] = {f17296(((-7.15) - num(element(get(f3_98090, NM(236), SITE(158851)), 1.0))), far7_98069, y02_98065, near13_98068), Value(y02_98065), y12_98066}; call(G.clamp4_220, undefined, t245982, uint32_t(3)); });
(void)({ const Value t245985 = ({ const Value t245983 = self; ({ const Value t245984[] = {get(f3_98090, NM(128), SITE(158852)), get(f3_98090, NM(135), SITE(158853)), get(f3_98090, NM(122), SITE(158854))}; invoke(t245983, NM(284), SITE(158855), t245984, uint32_t(3)); }); }); set(c2_98059, NM(25), t245985, SITE(158856)); t245985; });
(void)({ const Value t245986 = c2_98059; invoke(t245986, NM(159), SITE(158857), nullptr, uint32_t(0)); });
if (truthy(get(f3_98090, NM(112), SITE(158858)))) {
{
double r_98092 = (({ Value t245987 = element(element(get(f3_98090, NM(221), SITE(158859)), 1.0), 0.0); (num(t245987) - num(element(element(get(f3_98090, NM(221), SITE(158860)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245988 = c2_98059; ({ const Value t245989[] = {f17292(add(element(element(get(f3_98090, NM(221), SITE(158861)), 0.0), 0.0), Value(r_98092)), box10_98060, K_98058, s2_98062, k_98057), Value(({ double t245991 = (num(base10_98091) - (num(add(element(element(get(f3_98090, NM(221), SITE(158862)), 0.0), 1.0), Value(r_98092))) * m4_98088)); (t245991 + ((({ Value t245990 = element(get(f3_98090, NM(236), SITE(158863)), 1.0); (num(t245990) - num(get(f3_98090, NM(217), SITE(158864)))); }) * m4_98088) * 0.25)); })), Value(Jmax(0.3, (r_98092 * m4_98088))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245988, NM(175), SITE(158865), t245989, uint32_t(5)); }); });
(void)({ const Value t245992 = c2_98059; invoke(t245992, NM(161), SITE(158866), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t245993 = get(f3_98090, NM(221), SITE(158867)); ({ const Value t245994[] = {Value(function(w17297, "", 2, {base10_98091, Value(m4_98088), f3_98090, c2_98059, box10_98060, K_98058, s2_98062, k_98057}, 2))}; invoke(t245993, NM(21), SITE(158868), t245994, uint32_t(1)); }); });
(void)({ const Value t245995 = c2_98059; invoke(t245995, NM(161), SITE(158869), nullptr, uint32_t(0)); });
}
}
if (({ double t245996 = (G.TREE4_4487 - 1.0); f17295(Value(t245996), Value((G.TREE4_4487 + 1.0)), box10_98060, right_98061, K_98058, s2_98062, k_98057); })) {
(void)({ const Value t245997 = self; ({ const Value t245998[] = {f17292(Value(G.TREE4_4487), box10_98060, K_98058, s2_98062, k_98057), f17296((-1.85), far7_98069, y02_98065, near13_98068), Value((num(k_98057) * 0.8)), ink_98072, S37_98064}; invoke(t245997, NM(3784), SITE(158870), t245998, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t246000 = get(S37_98064, NM(249), SITE(158871)); truthy(t246000) ? t246000 : Value(!({ double t245999 = (num(finish2_98056) - 6.0); f17295(Value(t245999), add(finish2_98056, Value(6.0)), box10_98060, right_98061, K_98058, s2_98062, k_98057); })); }))) {
return undefined;
}
double foot8_98075 = y02_98065; double m3_98076 = (num(k_98057) * 0.6);
if (truthy(get(S37_98064, NM(552), SITE(158872)))) {
{
Value bam_98106 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_98107 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t246001(listed({Value(0.0), Value(0.13)})); t246001.next();) { Value e_98108 = t246001.now();
(void)({ Value t246003 = listed({listed({Value((num(e_98108) - 0.05)), Value(0.0)}), listed({add(e_98108, Value(0.05)), Value(0.0)}), listed({add(e_98108, Value(0.09)), Value(5.3)}), listed({e_98108, Value(5.3)})}); f17299(t246003, ({ const Value t246002[] = {bam_98106, Value((truthy(e_98108) ? 0.84 : 1.0))}; call(G.dim11_4486, undefined, t246002, uint32_t(2)); }), ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057); });
}
(void)({ Value t246004 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17299(t246004, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057); });
(void)({ Value t246005 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f17299(t246005, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057); });
{ double i_98109 = 0.0;
for (; (i_98109 < 26.0); (i_98109 = (i_98109 + 1.0))) {
{
const Value t246008 = listOf(({ double t246007 = (0.06 + (0.1 * std::sin((i_98109 * 1.1)))); f17298(Value(t246007), Value((0.5 + (i_98109 * 0.16))), finish2_98056, m3_98076, foot8_98075, box10_98060, K_98058, s2_98062, k_98057); })); Value x_98110 = element(t246008, 0.0); Value y_98111 = element(t246008, 1.0);
(void)({ const Value t246009 = f17293(element(gold_98107, (truthy(Jmod(i_98109, 4.0)) ? 0.0 : 1.0)), L3_98063, K_98058); set(c2_98059, NM(25), t246009, SITE(158873)); t246009; });
(void)({ const Value t246010 = c2_98059; invoke(t246010, NM(159), SITE(158874), nullptr, uint32_t(0)); });
(void)({ const Value t246011 = c2_98059; ({ const Value t246012[] = {x_98110, y_98111, Value(Jmax(1.0, (0.1 * m3_98076))), Value(0.0), Value(G.TAU66_4477)}; invoke(t246011, NM(175), SITE(158875), t246012, uint32_t(5)); }); });
(void)({ const Value t246013 = c2_98059; invoke(t246013, NM(161), SITE(158876), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_98112 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f17299(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_98112, ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057);
(void)({ Value t246015 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f17299(t246015, ({ const Value t246014[] = {steel_98112, Value(0.8)}; call(G.dim11_4486, undefined, t246014, uint32_t(2)); }), ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057); });
(void)({ Value t246016 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f17299(t246016, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057); });
{ double j_98113 = 0.0;
for (; (j_98113 < 3.0); (j_98113 = (j_98113 + 1.0))) {
(void)({ Value t246018 = listed({listed({Value(((-0.34) + (double(i32(j_98113) & i32(1.0)) * 0.34))), Value((5.9 + (j_98113 * 0.43)))}), listed({Value((double(i32(j_98113) & i32(1.0)) * 0.34)), Value((5.9 + (j_98113 * 0.43)))}), listed({Value((double(i32(j_98113) & i32(1.0)) * 0.34)), Value((6.33 + (j_98113 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_98113) & i32(1.0)) * 0.34))), Value((6.33 + (j_98113 * 0.43)))})}); f17299(t246018, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_98072, c2_98059, L3_98063, K_98058, finish2_98056, m3_98076, foot8_98075, box10_98060, s2_98062, k_98057); });
} }
}
}
return undefined;
}
// clamp25 149132
Value w17346(const Call& c) { (void)c;     Value x_98361 = c[0]; Value t246807 = c[1]; if (t246807.undef()) t246807 = Value(0.0); Value a2_98362 = t246807; Value t246808 = c[2]; if (t246808.undef()) t246808 = Value(1.0); Value b_98363 = t246808; 
return (less(x_98361, a2_98362, 0) ? a2_98362 : (less(x_98361, b_98363, 1) ? b_98363 : x_98361));
}
// rest3 149481
Value w17382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98450 = get(self, NM(1474), SITE(160147));
(void)({ const Value t247204 = null; set(self, NM(1474), t247204, SITE(160148)); t247204; });
(void)({ Value t247206; t247206 = ({ const Value t247207 = r_98450; if (t247207.none()) goto L247205; invoke(t247207, NM(75), SITE(160149), nullptr, uint32_t(0)); }); L247205: t247206; });
return undefined;
}
// way 149735
Value w17405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98534 = c[0]; Value v_98535 = c[1]; Value was_98536 = c[2]; 
Value D9_98537 = get(self, NM(883), SITE(160651)); Value f3_98538 = get(self, NM(441), SITE(160652)); Value note2_98539 = Value(function(w17406, "note2", 2, {self}, 2));
if (truthy(({ const Value t247611 = get(D9_98537, NM(494), SITE(160653)); !truthy(t247611) ? t247611 : Value(!truthy(get(was_98536, NM(494), SITE(160654)))); }))) {
{
(void)({ const Value t247612[] = {TX(14228), Value(4.5)}; call(note2_98539, undefined, t247612, uint32_t(2)); });
(void)({ Value t247614 = get(self, NM(79), SITE(160656)); ({ const Value t247613 = get(D9_98537, NM(494), SITE(160655)); set(t247614, NM(56), t247613, SITE(160657)); t247613; }); });
(void)({ Value t247616 = get(self, NM(79), SITE(160660)); ({ const Value t247615 = get(get(f3_98538, NM(522), SITE(160658)), NM(77), SITE(160659)); set(t247616, NM(100), t247615, SITE(160661)); t247615; }); });
}
} else {
if (truthy(({ const Value t247618 = ({ const Value t247617 = get(was_98536, NM(3815), SITE(160662)); !truthy(t247617) ? t247617 : Value(!truthy(get(was_98536, NM(981), SITE(160663)))); }); !truthy(t247618) ? t247618 : Value(!truthy(get(self, NM(924), SITE(160664)))); }))) {
{
if (truthy(({ const Value t247620 = ({ const Value t247619 = get(was_98536, NM(494), SITE(160665)); !truthy(t247619) ? t247619 : Value(!truthy(get(D9_98537, NM(494), SITE(160666)))); }); !truthy(t247620) ? t247620 : Value(!truthy(get(D9_98537, NM(363), SITE(160667)))); }))) {
(void)({ const Value t247621[] = {TX(3235), Value(2.0)}; call(note2_98539, undefined, t247621, uint32_t(2)); });
} else {
if (!truthy(get(f3_98538, NM(522), SITE(160668)))) {
(void)({ const Value t247622[] = {TX(203), Value(3.5)}; call(note2_98539, undefined, t247622, uint32_t(2)); });
} else {
if (({ Value t247623 = get(D9_98537, NM(363), SITE(160669)); !equal(t247623, get(was_98536, NM(3814), SITE(160670))); })) {
(void)({ const Value t247624[] = {(truthy(get(D9_98537, NM(363), SITE(160671))) ? TX(2415) : TX(3235)), Value((truthy(get(D9_98537, NM(363), SITE(160672))) ? 2.3 : 2.0))}; call(note2_98539, undefined, t247624, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t247626 = ({ const Value t247625 = get(was_98536, NM(494), SITE(160673)); !truthy(t247625) ? t247625 : Value(!truthy(get(D9_98537, NM(494), SITE(160674)))); }); !truthy(t247626) ? t247626 : get(D9_98537, NM(363), SITE(160675)); }))) {
(void)({ const Value t247627[] = {TX(2415), Value(2.3)}; call(note2_98539, undefined, t247627, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t247629 = ({ const Value t247628 = get(D9_98537, NM(431), SITE(160676)); !truthy(t247628) ? t247628 : Value(!truthy(get(was_98536, NM(981), SITE(160677)))); }); !truthy(t247629) ? t247629 : Value(less(v_98535, Value(0.0), 1)); }))) {
(void)({ const Value t247630[] = {TX(1422), Value(3.0)}; call(note2_98539, undefined, t247630, uint32_t(2)); });
}
return undefined;
}
// function 150624
Value w17510(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98926 = c.fn->held_()[0];  Value c2_98952 = c[0]; 
return ({ const Value t248930 = self; ({ const Value t248931[] = {p_98926, c2_98952}; invoke(t248930, NM(1630), SITE(162070), t248931, uint32_t(2)); }); });
}
// function 150832
Value w17530(const Call& c) { (void)c;      
return undefined;
}
// sec4 151436
Value w17538(const Call& c) { (void)c;     Value v_99032 = c[0]; 
return ({ const Value t249164 = v_99032; ({ const Value t249165[] = {Value(2.0)}; invoke(t249164, NM(174), SITE(162266), t249165, uint32_t(1)); }); });
}
// none 152184
Value w17756(const Call& c) { (void)c;      
return TX(15223);
}
// tease 152227
Value w17770(const Call& c) { (void)c;      
return TX(15282);
}
// function 152335
Value w17816(const Call& c) { (void)c;     Value x_99295 = c[0]; 
return Value((less(get(x_99295, NM(115), SITE(162639)), Value(2.0), 1) && less(get(x_99295, NM(115), SITE(162640)), Value(19.0), 0)));
}
// sec5 152566
Value w17831(const Call& c) { (void)c;     Value v_99317 = c[0]; Value t249380 = c[1]; if (t249380.undef()) t249380 = Value(2.0); Value d_99318 = t249380; 
return ({ const Value t249381 = v_99317; ({ const Value t249382[] = {d_99318}; invoke(t249381, NM(174), SITE(162657), t249382, uint32_t(1)); }); });
}
// edgeOf3 152782
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value id_99388 = c[0]; Value m3_99389 = c[1]; Value s2_99390 = c[2]; 
return Value(({ double t249484 = ({ double t249482 = (num(element(G.EDGE5_4664, id_99388)) - 0.08); (t249482 + (0.07 * num(({ const Value t249481 = get(m3_99389, NM(2147), SITE(162697)); truthy(t249481) ? t249481 : Value(0.0); })))); }); (t249484 + (0.02 * Jmin(6.0, num(({ const Value t249483 = get(get(s2_99390, NM(1925), SITE(162698)), NM(1545), SITE(162699)); truthy(t249483) ? t249483 : Value(0.0); }))))); }));
}
// ok 153501
Value w18012(const Call& c) { (void)c;     Value s2_99644 = c[0]; 
return Value((Jmod(num(get(s2_99644, NM(1900), SITE(163047))), 2.0) == 0.0));
}
// need2 153631
Value w18085(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_99693 = c[0]; Value why_99694 = c[1]; 
return ({ const Value t250039 = ok2_99693; truthy(t250039) ? t250039 : ({ const Value t250038[] = {why_99694}; call(G.stop_4785, undefined, t250038, uint32_t(1)); }); });
}
// hopeless 154446
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99997 = c[0]; 
return Value((((!!truthy(get(s2_99997, NM(1959), SITE(164042))) && less(get(get(s2_99997, NM(1959), SITE(164043)), NM(12), SITE(164044)), Value(4000.0), 1)) && ({ Value t251262 = get(get(s2_99997, NM(1959), SITE(164045)), NM(12), SITE(164046)); less(t251262, Value((num(({ const Value t251259[] = {({ const Value t251260 = get(s2_99997, NM(1391), SITE(164047)); ({ const Value t251261[] = {G.worth_6764}; invoke(t251260, NM(16), SITE(164048), t251261, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t251259, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_99997, NM(885), SITE(164049)), Value(300.0), 0)));
}
// function 154454
Value w18200(const Call& c) { (void)c;   const Value s2_100006 = c.fn->held_()[0];  Value v_100007 = c[0]; 
return Value(less(v_100007, Value((1500.0 + (num(get(s2_100006, NM(64), SITE(164063))) * 90.0))), 2));
}
// function 155598
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100173 = c[0]; 
return ({ const Value t251705[] = {glue({TX(15740), ({ const Value t251706[] = {get(c2_100173, NM(110), SITE(164517))}; call(G.the_4620, undefined, t251706, uint32_t(1)); })}), listed({TX(1110), Value(toStr(get(c2_100173, NM(49), SITE(164518))))}), made(SHAPE(710), {TX(15741)})}; call(G.go_4857, undefined, t251705, uint32_t(3)); });
}
// function 155598
Value w18283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100175 = c[0]; 
return ({ const Value t251709[] = {glue({TX(15742), ({ const Value t251710[] = {get(c2_100175, NM(110), SITE(164520))}; call(G.the_4620, undefined, t251710, uint32_t(1)); })}), listed({TX(15743), get(c2_100175, NM(49), SITE(164521))}), made(SHAPE(2494), {Value(G.RUNIN_4662), glue({Value(Jround((800.0 - num(get(c2_100175, NM(1500), SITE(164522)))))), TX(15744)}), Value(1.0)})}; call(G.ch_4856, undefined, t251709, uint32_t(3)); });
}
// function 155747
Value w18370(const Call& c) { (void)c;   const Value c2_100348 = c.fn->held_()[0]; const Value now4_100349 = c.fn->held_()[1]; const Value s2_100346 = c.fn->held_()[2];  const Value t252657 = listOf(c[0]); Value k_100355 = element(t252657, 0.0); Value p_100356 = element(t252657, 1.0); 
return ({ Value t252658 = add(TX(4462), k_100355); f18368(t252658, get(p_100356, NM(115), SITE(165454)), c2_100348, now4_100349, s2_100346); });
}
// function 155775
Value w18400(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100396 = c.fn->held_()[0];  Value n3_100405 = c[0]; Value k_100406 = c[1]; 
return ({ const Value t252885[] = {n3_100405, listed({TX(2974), k_100406}), made(SHAPE(718), {glue({element(G.LEVELLINE_4653, k_100406), TX(16139), Value(Jround((num(element(G.LEVELPAY_4649, k_100406)) * 100.0))), TX(15771)}), (equal(k_100406, get(s2_100396, NM(422), SITE(165703))) ? TX(16140) : TX(2))})}; call(G.ch_4856, undefined, t252885, uint32_t(3)); });
}
// dying 156696
Value w18492(const Call& c) { (void)c;     Value t_100618 = c[0]; 
double q2_100619 = Jmod(num(t_100618), 11.0);
return Value(((q2_100619 < 1.6) ? (((std::sin((q2_100619 * 41.0)) * std::sin((q2_100619 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_100619 < 7.5) ? 1.0 : ((q2_100619 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_100619 * 60.0))))) : 1.0))));
}
// function 156804
Value w18530(const Call& c) { Globals& G = *now_; (void)c;   const double u_100695 = num(c.fn->held_()[0]);  Value p_100698 = c[0]; 
if ((u_100695 < 0.52)) {
(void)({ const Value t253668 = p_100698; ({ const Value t253669[] = {Value(0.0), Value((0.16 - ((4.9 * u_100695) * u_100695))), Value(0.008), Value(0.014), TX(16212), Value(0.0)}; invoke(t253668, NM(216), SITE(166691), t253669, uint32_t(6)); }); });
} else {
if ((u_100695 < 1.1)) {
{
double f3_100699 = ((u_100695 - 0.52) / 0.58);
(void)({ const Value t253670 = p_100698; ({ const Value t253671[] = {Value(0.0), Value(((-G.DEEP4_4889) + 0.2)), Value((0.12 * f3_100699)), Value((0.02 * f3_100699)), Value(0.0), glue({TX(16213), Value((0.6 * (1.0 - f3_100699))), TX(21)})}; invoke(t253670, NM(216), SITE(166692), t253671, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 158220
Value w18721(const Call& c) { (void)c;   const double a2_101149 = num(c.fn->held_()[0]);  Value q2_101161 = c[0]; Value r_101162 = c[1]; 
return Value(({ double t254864 = std::sin(num(add(Value(a2_101149), r_101162))); (t254864 - std::sin(num(add(Value(a2_101149), q2_101161)))); }));
}
// block5 158267
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value p_101182 = c[0]; Value c2_101183 = c[1]; Value x_101184 = c[2]; Value hook_101185 = c[3]; Value t254923 = c[4]; if (t254923.undef()) t254923 = Value(0.0); Value a2_101186 = t254923; Value t254924 = c[5]; if (t254924.undef()) t254924 = Value(0.0); Value t_101187 = t254924; Value t254925 = c[6]; if (t254925.undef()) t254925 = Value(0.0); Value pull2_101188 = t254925; Value t254926 = c[7]; if (t254926.undef()) t254926 = Value(1.0); Value side7_101189 = t254926; 
return ({ const Value t254927 = p_101182; ({ const Value t254928[] = {({ const Value t254929 = c2_101183; ({ const Value t254930[] = {x_101184}; invoke(t254929, NM(83), SITE(167696), t254930, uint32_t(1)); }); }), Value(({ Value t254932 = get(get(c2_101183, NM(2205), SITE(167697)), NM(8), SITE(167698)); (num(t254932) - ({ double t254931 = G.BEAM2_4954; (t254931 * num(get(get(c2_101183, NM(2205), SITE(167699)), NM(135), SITE(167700)))); })); })), Value(function(w18732, "", 1, {hook_101185, a2_101186, t_101187, pull2_101188, side7_101189}, 2))}; invoke(t254927, NM(53), SITE(167701), t254928, uint32_t(3)); }); });
}
// at 158499
Value w18767(const Call& c) { (void)c;   const Value w_101298 = c.fn->held_()[0];  Value t_101299 = c[0]; 
return made(SHAPE(2583), {({ const Value t255155 = w_101298; ({ const Value t255156[] = {t_101299}; invoke(t255155, NM(53), SITE(167868), t255156, uint32_t(1)); }); })});
}
// function 159076
Value w18870(const Call& c) { (void)c;     Value c2_101424 = c[0]; 
if (!equal(get(get(c2_101424, NM(633), SITE(168169)), NM(929), SITE(168170)), TX(3316))) {
return undefined;
}
const Value t255544 = get(c2_101424, NM(2205), SITE(168171)); needObject(t255544); Value k_101425 = get(t255544, NM(135), SITE(168172)); Value B12_101426 = get(t255544, NM(88), SITE(168173)); Value w_101427 = get(t255544, NM(4), SITE(168174)); double L3_101428 = (num(w_101427) / num(k_101425)); double S03_101429 = (L3_101428 * 0.1); double T03_101430 = (L3_101428 * 0.56); Value u_101431 = ({ const Value t255545 = get(get(c2_101424, NM(77), SITE(168175)), NM(1104), SITE(168176)); truthy(t255545) ? t255545 : Value(0.0); });
if (truthy(u_101431)) {
(void)({ const Value t255546 = get(c2_101424, NM(221), SITE(168177)); ({ const Value t255547[] = {Value(0.0), B12_101426, Value(function(w18871, "", 1, {Value(S03_101429), u_101431, c2_101424}, 2))}; invoke(t255546, NM(53), SITE(168178), t255547, uint32_t(3)); }); });
}
if (({ Value t255548 = get(get(c2_101424, NM(77), SITE(168179)), NM(1711), SITE(168180)); !equal(t255548, ({ 0.0; undefined; })); })) {
(void)({ const Value t255549 = get(c2_101424, NM(221), SITE(168181)); ({ const Value t255550[] = {Value(((T03_101430 + 0.1) * num(k_101425))), Value((num(B12_101426) - (2.4 * num(k_101425)))), Value(function(w18872, "", 1, {c2_101424}, 2))}; invoke(t255549, NM(53), SITE(168182), t255550, uint32_t(3)); }); });
}
return undefined;
}
// function 159833
Value w18956(const Call& c) { (void)c;     Value c2_101655 = c[0]; 
return ({ const Value t256213 = c2_101655; ({ const Value t256214[] = {TX(3782), Value(function(w18957, "", 1, {c2_101655}, 2))}; invoke(t256213, NM(2211), SITE(168644), t256214, uint32_t(2)); }); });
}
// function 160442
Value w19063(const Call& c) { (void)c;   const Value c2_101910 = c.fn->held_()[0]; const double a2_101911 = num(c.fn->held_()[1]);  Value p_101912 = c[0]; 
return ({ const Value t257025 = p_101912; ({ const Value t257026[] = {Value(0.0), Value(0.0), Value(function(w19064, "", 1, {c2_101910}, 2)), Value(a2_101911)}; invoke(t257025, NM(431), SITE(169185), t257026, uint32_t(4)); }); });
}
// what 160630
Value w19091(const Call& c) { (void)c;     Value p2_102021 = c[0]; 
return f5558(p2_102021, Value(object()));
}
// constructor 162969
Value w19361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_102714 = c[0]; Value t258861 = c[1]; if (t258861.undef()) t258861 = TX(16716); Value folder_102715 = t258861; 
(void)({ const Value t258862 = station5_102714; set(self, NM(121), t258862, SITE(170548)); t258862; });
(void)({ const Value t258863 = folder_102715; set(self, NM(3961), t258863, SITE(170549)); t258863; });
(void)({ const Value t258864 = null; set(self, NM(3962), t258864, SITE(170550)); t258864; });
(void)({ const Value t258865 = construct(global(NM(396), SITE(170551)), nullptr, uint32_t(0)); set(self, NM(3963), t258865, SITE(170552)); t258865; });
(void)({ const Value t258866 = construct(global(NM(454), SITE(170553)), nullptr, uint32_t(0)); set(self, NM(1358), t258866, SITE(170554)); t258866; });
(void)({ const Value t258867 = Value(object()); set(self, NM(1443), t258867, SITE(170555)); t258867; });
(void)({ const Value t258868 = TX(2884); set(self, NM(419), t258868, SITE(170556)); t258868; });
(void)({ const Value t258869 = Value(object()); set(self, NM(1271), t258869, SITE(170557)); t258869; });
(void)({ const Value t258870 = construct(global(NM(454), SITE(170558)), nullptr, uint32_t(0)); set(self, NM(524), t258870, SITE(170559)); t258870; });
(void)({ const Value t258871 = Value(array()); set(self, NM(2023), t258871, SITE(170560)); t258871; });
(void)({ const double t258872 = 0.0; set(self, NM(926), Value(t258872), SITE(170561)); t258872; });
(void)({ const double t258873 = 0.0; set(self, NM(1558), Value(t258873), SITE(170562)); t258873; });
(void)({ const Value t258874 = get(global(NM(14), SITE(170563)), NM(1270), SITE(170564)); set(self, NM(1269), t258874, SITE(170565)); t258874; });
(void)({ Value t258876; t258876 = ({ const Value t258877 = get(global(NM(1111), SITE(170566)), NM(5), SITE(170567)); if (t258877.none()) goto L258875; const Value t258878 = get(t258877, NM(2355), SITE(170568)); if (t258878.none()) goto L258875; ({ const Value t258879[] = {TX(6434), Value(function(w19362, "", 0, {self}, 2))}; call(t258878, t258877, t258879, uint32_t(2)); }); }); L258875: t258876; });
return self;
}
// play 163113
Value w19388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102792 = c[0]; Value t259088 = c[1]; if (t259088.undef()) t259088 = Value(0.0); Value dB_102793 = t259088; Value t259089 = c[2]; if (t259089.undef()) t259089 = Value(0.5); Value at14_102794 = t259089; Value t259090 = c[3]; if (t259090.undef()) t259090 = Value(function(w19389, "due2", 0, {}, 2)); Value due2_102795 = t259090; Value t259091 = c[4]; if (t259091.undef()) t259091 = null; Value end_102796 = t259091; Value t259092 = c[5]; if (t259092.undef()) t259092 = Value(object()); Value o_102797 = t259092; 
Value c2_102798 = get(self, NM(1991), SITE(170738));
if ((!truthy(c2_102798) || !truthy(get(self, NM(627), SITE(170739))))) {
return null;
}
Value mine5_102799 = ({ const Value t259093[] = {({ const Value t259094 = get(self, NM(3962), SITE(170740)); truthy(t259094) ? t259094 : Value(object()); }), k_102792}; call(G.takes_5204, undefined, t259093, uint32_t(2)); }); Value all6_102800 = ({ const Value t259097 = (truthy(lengthOf(mine5_102799, SITE(170743))) ? mine5_102799 : ({ const Value t259095[] = {({ const Value t259096 = get(get(self, NM(121), SITE(170741)), NM(3575), SITE(170742)); truthy(t259096) ? t259096 : Value(object()); }), k_102792}; call(G.takes_5204, undefined, t259095, uint32_t(2)); })); ({ const Value t259098[] = {Value(function(w19390, "", 1, {self}, 2))}; invoke(t259097, NM(52), SITE(170744), t259098, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102800, SITE(170745)))) {
return null;
}
Value n3_102801 = element(all6_102800, double(i32(({ Value t259100 = ({ const Value t259099 = self; invoke(t259099, NM(1269), SITE(170746), nullptr, uint32_t(0)); }); (num(t259100) * num(lengthOf(all6_102800, SITE(170747)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102800, SITE(170748)), Value(1.0), 1) && ({ Value t259101 = n3_102801; equal(t259101, element(get(self, NM(1271), SITE(170749)), k_102792)); }))) {
(void)(n3_102801 = element(all6_102800, ({ Value t259104 = add(({ const Value t259102 = all6_102800; ({ const Value t259103[] = {n3_102801}; invoke(t259102, NM(357), SITE(170750), t259103, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t259104), num(lengthOf(all6_102800, SITE(170751)))); })));
}
(void)({ Value t259106 = get(self, NM(1271), SITE(170752)); ({ const Value t259105 = n3_102801; put(t259106, k_102792, t259105); t259105; }); });
Value q2_102802 = ({ const Value t259107 = self; ({ const Value t259108[] = {n3_102801}; invoke(t259107, NM(3966), SITE(170753), t259108, uint32_t(1)); }); }); Value v_102803 = made(SHAPE(2653), {k_102792, n3_102801, q2_102802, due2_102795, end_102796, o_102797, ({ const Value t259109[] = {add(Value(({ Value t259111 = ({ const Value t259110 = element(G.LEVEL10_5199, k_102792); !t259110.none() ? t259110 : Value((-34.0)); }); (num(t259111) - num(get(q2_102802, NM(183), SITE(170754)))); })), dB_102793)}; call(G.db4_5194, undefined, t259109, uint32_t(1)); }), ({ const Value t259112[] = {Value(((num(at14_102794) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5195, undefined, t259112, uint32_t(3)); }), ({ const Value t259113 = element(G.SOFT6_5203, k_102792); truthy(t259113) ? t259113 : Value(0.03); })});
(void)({ const Value t259114 = self; ({ const Value t259115[] = {c2_102798, v_102803}; invoke(t259114, NM(1188), SITE(170755), t259115, uint32_t(2)); }); });
(void)({ const Value t259116 = get(self, NM(1358), SITE(170756)); ({ const Value t259117[] = {v_102803}; invoke(t259116, NM(232), SITE(170757), t259117, uint32_t(1)); }); });
return v_102803;
}
// fire4 163428
Value w19423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_102894 = c[0]; Value a2_102895 = c[1]; Value b_102896 = c[2]; 
for (Walk t259641(get(o_102894, NM(246), SITE(171327))); t259641.next();) { Value l_102897 = t259641.now();
if ((less(element(l_102897, 0.0), a2_102895, 1) && less(element(l_102897, 0.0), b_102896, 2))) {
(void)({ const Value t259642 = self; ({ const Value t259643[] = {element(l_102897, 1.0), element(l_102897, 2.0)}; invoke(t259642, NM(48), SITE(171328), t259643, uint32_t(2)); }); });
}
}
return undefined;
}
// engine 164014
Value w19540(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103212 = c.fn->held_()[0]; const Value c2_103218 = c.fn->held_()[1];  Value on13_103228 = c[0]; 
return ({ Value t260752; t260752 = ({ const Value t260753 = get(self, NM(3524), SITE(172432)); const Value t260754 = get(t260753, NM(1968), SITE(172433)); if (t260754.none()) goto L260751; ({ const Value t260755[] = {(truthy(on13_103228) ? f5112(next3_103212, c2_103218) : null)}; call(t260754, t260753, t260755, uint32_t(1)); }); }); L260751: t260752; });
}
// function 164033
Value w19547(const Call& c) { (void)c;   const Value id_103241 = c.fn->held_()[0];  Value c3_103257 = c[0]; 
return Value(({ Value t260836 = get(c3_103257, NM(49), SITE(172498)); equal(t260836, Value(num(id_103241))); }));
}
// has9 164121
Value f19557(Value f3_103277, Value car3_103274) { 
return ({ const Value t260906 = get(car3_103274, NM(1911), SITE(172582)); ({ const Value t260907[] = {Value(function(w19558, "", 1, {f3_103277}, 2))}; invoke(t260906, NM(55), SITE(172583), t260907, uint32_t(1)); }); });
}
// function 164247
Value w19581(const Call& c) { (void)c;   const Value c2_103338 = c.fn->held_()[0]; const Value t_103339 = c.fn->held_()[1]; const Value kick_103340 = c.fn->held_()[2];  Value p_103342 = c[0]; 
return ({ const Value t261022 = p_103342; ({ const Value t261023[] = {Value((num(get(get(c2_103338, NM(633), SITE(172680)), NM(128), SITE(172681))) - 0.9)), Value(0.02), Value(function(w19582, "", 1, {t_103339, kick_103340}, 2))}; invoke(t261022, NM(431), SITE(172682), t261023, uint32_t(3)); }); });
}
// look5 164278
Value w19589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_103364 = c[0]; Value G16_103365 = c[1]; Value t261064 = c[2]; if (t261064.undef()) t261064 = Value(1.32); Value more7_103366 = t261064; 
Value a2_103367 = add(({ const Value t261065[] = {P14_103364}; call(G.spot4_5237, undefined, t261065, uint32_t(1)); }), more7_103366); double w_103368 = ((num(a2_103367) - num(get(G16_103365, NM(534), SITE(172708)))) + 0.35);
return listed({Value((num(add(get(G16_103365, NM(534), SITE(172709)), a2_103367)) / 2.0)), Value(1.15), ({ const Value t261066[] = {Value((({ Value t261067 = get(P14_103364, NM(300), SITE(172710)); (num(t261067) - num(get(P14_103364, NM(12), SITE(172711)))); }) / w_103368)), Value(1.0), Value(1.4)}; call(G.clamp43_5223, undefined, t261066, uint32_t(3)); })});
}
// scene2 164283
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value d_103369 = c[0]; Value play_103370 = c[1]; Value t261068 = c[2]; if (t261068.undef()) t261068 = Value(15.4); Value hour_103371 = t261068; 
return made(SHAPE(2684), {TX(2201), (equal(get(d_103369, NM(75), SITE(172714)), TX(4557)) ? TX(1966) : get(({ Value t261069 = G.SELLERS_5235; element(t261069, get(d_103369, NM(100), SITE(172712))); }), NM(929), SITE(172713))), get(d_103369, NM(110), SITE(172715)), get(d_103369, NM(1021), SITE(172716)), get(d_103369, NM(1900), SITE(172717)), get(d_103369, NM(1342), SITE(172718)), Value(0.0), hour_103371, play_103370});
}
// frame 164802
Value w19665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103532 = c[0]; 
if (truthy(({ const Value t261530 = ({ const bool t261525 = !truthy(get(self, NM(101), SITE(173078))); t261525 ? Value(t261525) : get(global(NM(5), SITE(173079)), NM(952), SITE(173080)); }); truthy(t261530) ? t261530 : ({ Value t261527; t261527 = ({ const Value t261528 = get(self, NM(3524), SITE(173081)); const Value t261529 = get(t261528, NM(2855), SITE(173082)); if (t261529.none()) goto L261526; call(t261529, t261528, nullptr, uint32_t(0)); }); L261526: t261527; }); }))) {
return undefined;
}
Value w_103533 = ({ const Value t261532 = add(({ const Value t261531 = get(self, NM(856), SITE(173083)); truthy(t261531) ? t261531 : Value(0.0); }), dt_103532); set(self, NM(856), t261532, SITE(173084)); t261532; });
if (less(w_103533, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t261533 = 0.0; set(self, NM(856), Value(t261533), SITE(173085)); t261533; });
(void)({ const Value t261534 = get(self, NM(509), SITE(173086)); ({ const Value t261535[] = {w_103533}; invoke(t261534, NM(397), SITE(173087), t261535, uint32_t(1)); }); });
if (truthy(({ const Value t261536 = get(self, NM(101), SITE(173088)); !truthy(t261536) ? t261536 : get(get(self, NM(509), SITE(173089)), NM(336), SITE(173090)); }))) {
(void)({ const Value t261537 = get(self, NM(509), SITE(173091)); invoke(t261537, NM(307), SITE(173092), nullptr, uint32_t(0)); });
}
return undefined;
}
// live 165156
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value p_103756 = c[0]; Value c2_103757 = c[1]; 
const Value t261966 = c2_103757; needObject(t261966); Value t_103758 = get(t261966, NM(122), SITE(173275)); Value T4_103759 = get(t261966, NM(830), SITE(173276)); Value L3_103760 = ({ const Value t261967 = G.barn_5316; ({ const Value t261968[] = {c2_103757}; invoke(t261967, NM(271), SITE(173277), t261968, uint32_t(1)); }); }); Value car3_103761 = ({ const Value t261970 = c2_103757; Value t261969 = get(t261970, NM(930), SITE(173278)); if (!truthy(t261969)) { t261969 = ({ const Value t261971 = construct(G.ShopCar_4902, nullptr, uint32_t(0)); ({ const Value t261972[] = {get(get(get(c2_103757, NM(217), SITE(173280)), NM(2022), SITE(173281)), NM(110), SITE(173282)), get(get(get(c2_103757, NM(217), SITE(173283)), NM(2022), SITE(173284)), NM(1021), SITE(173285)), ({ const Value t261978 = ({ Value t261974; t261974 = ({ const Value t261975 = get(c2_103757, NM(217), SITE(173286)); const Value t261976 = get(t261975, NM(3418), SITE(173287)); if (t261976.none()) goto L261973; ({ const Value t261977[] = {get(get(get(c2_103757, NM(217), SITE(173288)), NM(2022), SITE(173289)), NM(110), SITE(173290))}; call(t261976, t261975, t261977, uint32_t(1)); }); }); L261973: t261974; }); truthy(t261978) ? t261978 : Value(object()); })}; invoke(t261971, NM(179), SITE(173291), t261972, uint32_t(3)); }); }); set(t261970, NM(930), t261969, SITE(173279)); } t261969; }); double u_103762 = Jpow(num(({ const Value t261979[] = {t_103758, Value((G.PULL_5304 + 0.1)), Value((G.PULL_5304 + 1.35))}; call(G.st_5283, undefined, t261979, uint32_t(3)); })), 1.25); Value run9_103763 = get(c2_103757, NM(336), SITE(173292)); Value turn5_103764 = get(c2_103757, NM(3996), SITE(173293)); double jolt_103765 = (truthy(turn5_103764) ? ({ double t261980 = (std::sin((num(T4_103759) * 46.0)) * 0.006); (t261980 + (std::sin((num(T4_103759) * 31.0)) * 0.004)); }) : (truthy(run9_103763) ? ({ double t261982 = (std::sin((num(T4_103759) * 83.0)) * 0.0022); (t261982 * (1.0 + (2.5 * std::exp(((-num(({ const Value t261981 = get(c2_103757, NM(2135), SITE(173294)); truthy(t261981) ? t261981 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t261983 = p_103756; ({ const Value t261984[] = {Value(G.D0_5308), Value(G.FLOOR2_5311), Value(({ double t261985 = G.D1_5309; (t261985 - G.D0_5308); })), Value((({ double t261986 = G.DH_5310; (t261986 - G.FLOOR2_5311); }) + 0.0)), Value(function(w19712, "", 1, {t_103758, Value(jolt_103765), car3_103761, c2_103757, Value(u_103762), T4_103759, L3_103760}, 2))}; invoke(t261983, NM(290), SITE(173295), t261984, uint32_t(5)); }); });
(void)({ const Value t261987[] = {p_103756, c2_103757, Value(true)}; call(G.hens_5315, undefined, t261987, uint32_t(3)); });
return undefined;
}
// function 166463
Value w19879(const Call& c) { (void)c;   const double w_104501 = num(c.fn->held_()[0]); const double h4_104502 = num(c.fn->held_()[1]); const Value col_104531 = c.fn->held_()[2]; const Value more7_104533 = c.fn->held_()[3]; const Value r_104530 = c.fn->held_()[4];  Value p_104534 = c[0]; 
return ({ const Value t264021 = p_104534; ({ const Value t264022[] = {Value((-0.012)), Value(0.0), Value(function(w19880, "", 1, {Value(w_104501), Value(h4_104502), col_104531, more7_104533}, 2)), r_104530}; invoke(t264021, NM(431), SITE(174899), t264022, uint32_t(4)); }); });
}
// heardshop 167810
Value w20062(const Call& c) { (void)c;     Value q2_105232 = c[0]; 
return made(SHAPE(2736), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4408), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2865), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(693), Value((-3.0)), Value(0.3)})}), Value(function(w20063, "back", 3, {}, 2)), Value(function(w20066, "live", 2, {q2_105232}, 2))});
}
// function 167912
Value w20083(const Call& c) { (void)c;   const double w_105281 = num(c.fn->held_()[0]);  const Value t265893 = listOf(c[0]); Value x_105284 = element(t265893, 0.0); Value l_105285 = tail(t265893, 1); 
return ({ Arr* t265894 = array(2); t265894->push(Value(((num(x_105284) * w_105281) / 10.6))); spread(t265894, l_105285); Value{t265894}; });
}
// live 168043
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value p_105338 = c[0]; Value t_105339 = c[1]; 
Value c2_105340 = made(SHAPE(1043), {Value(19.0), Value(1.0)}); double a2_105341 = 5.4; double n3_105342 = (a2_105341 + (num(({ const Value t266052[] = {c2_105340}; call(G.long3_5420, undefined, t266052, uint32_t(1)); })) / 2.0));
Value b_105343 = listed({Value((n3_105342 - 1.02)), Value(0.98)}); double u_105344 = 1.02;
(void)({ const Value t266053[] = {p_105338, c2_105340, Value(a2_105341)}; call(G.auto_5422, undefined, t266053, uint32_t(3)); });
(void)({ const Value t266054 = p_105338; ({ const Value t266055[] = {listed({listed({element(b_105343, 0.0), Value((num(element(b_105343, 1.0)) - 0.04))}), listed({Value((n3_105342 - 0.12)), Value(0.72)}), listed({Value((n3_105342 - 0.16)), Value(0.62)}), listed({add(element(b_105343, 0.0), Value(0.04)), Value(0.86)})}), TX(5439), Value(0.0)}; invoke(t266054, NM(221), SITE(176089), t266055, uint32_t(3)); }); });
(void)({ const Value t266056 = p_105338; ({ const Value t266057[] = {listed({listed({element(b_105343, 0.0), element(b_105343, 1.0)}), listed({add(element(b_105343, 0.0), Value((std::cos(u_105344) * 0.95))), add(element(b_105343, 1.0), Value((std::sin(u_105344) * 0.95)))}), listed({add(add(element(b_105343, 0.0), Value((std::cos(u_105344) * 0.95))), Value(0.05)), Value((num(add(element(b_105343, 1.0), Value((std::sin(u_105344) * 0.95)))) - 0.03))}), listed({add(element(b_105343, 0.0), Value(0.06)), Value((num(element(b_105343, 1.0)) - 0.02))})}), TX(1633)}; invoke(t266056, NM(221), SITE(176090), t266057, uint32_t(2)); }); });
(void)({ const Value t266058 = p_105338; ({ const Value t266059[] = {listed({listed({Value((n3_105342 - 0.3)), Value(0.74)}), listed({add(element(b_105343, 0.0), Value((std::cos(u_105344) * 0.8))), add(element(b_105343, 1.0), Value((std::sin(u_105344) * 0.8)))})}), TX(1636), Value(0.02)}; invoke(t266058, NM(183), SITE(176091), t266059, uint32_t(3)); }); });
(void)({ const Value t266060[] = {p_105338, t_105339, Value((n3_105342 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5425, undefined, t266060, uint32_t(11)); });
(void)({ const Value t266061[] = {p_105338, Value((n3_105342 + 0.52)), TX(4424), made(SHAPE(2738), {t_105339, Value((-1.0)), (less(t_105339, Value(2.4), 0) ? TX(1110) : (less(t_105339, Value(5.0), 0) ? TX(988) : TX(792)))})}; call(G.man2_5418, undefined, t266061, uint32_t(4)); });
(void)({ const Value t266062[] = {p_105338, Value(0.95), TX(2880), made(SHAPE(2743), {t_105339, (less(t_105339, Value(4.0), 0) ? TX(61) : TX(4364)), (less(t_105339, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1364), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5418, undefined, t266062, uint32_t(4)); });
return undefined;
}
// tint 168416
Value w20167(const Call& c) { (void)c;     Value c2_105503 = c[0]; 
return c2_105503;
}
// doomshed 168511
Value w20183(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105540 = c[0]; 
bool T4_105541 = equal(get(q2_105540, NM(1928), SITE(176296)), TX(1285)); const Value t266687 = listOf(({ const Value t266686 = ({ Value t266685 = made(SHAPE(2760), {listed({G.star_6151, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6153, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t266685, get(q2_105540, NM(1928), SITE(176297))); }); truthy(t266686) ? t266686 : listed({G.v10_6867, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_105542 = element(t266687, 0.0); Value y02_105543 = element(t266687, 1.0); Value big3_105544 = element(t266687, 2.0); Value bw_105545 = element(t266687, 3.0); Value bh_105546 = element(t266687, 4.0); double foot8_105547 = (equal(get(q2_105540, NM(1928), SITE(176298)), TX(2585)) ? 0.02 : 0.13);
return made(SHAPE(2761), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_105541 ? listed({listed({Value(0.6), TX(6824), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4404), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4404), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(468), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-5.0)), Value(0.6)})})), Value(function(w20184, "back", 3, {Value(T4_105541)}, 2)), Value(function(w20185, "live", 2, {q2_105540, Value(T4_105541), y02_105543, draw4_105542, big3_105544, Value(foot8_105547), bw_105545, bh_105546}, 2)), Value(function(w20191, "over", 1, {}, 2))});
}
// fridge 169499
Value w20317(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267739[] = {Value(0.82), Value(0.04), Value(function(w20318, "", 4, {}, 2)), made(SHAPE(2778), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4408), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT2_5506, undefined, t267739, uint32_t(4)); });
}
// tape 169541
Value w20325(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267820[] = {Value(1.7), Value(0.1), Value(function(w20326, "", 4, {}, 2)), made(SHAPE(2779), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17662), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5506, undefined, t267820, uint32_t(4)); });
}
// function 169596
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106042 = c[0]; 
(void)({ const Value t267904 = p2_106042; ({ const Value t267905[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t267904, NM(315), SITE(176943), t267905, uint32_t(4)); }); });
(void)({ const Value t267906[] = {p2_106042, Value(0.0), Value(2.3), Value(1.0), TX(17680), Value(0.23)}; call(G.planks3_5439, undefined, t267906, uint32_t(6)); });
(void)({ const Value t267907 = p2_106042; ({ const Value t267908[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16497)}; invoke(t267907, NM(126), SITE(176944), t267908, uint32_t(5)); }); });
for (Walk t267909(listed({Value(1.45), Value(1.78)})); t267909.next();) { Value y_106043 = t267909.now();
{
(void)({ const Value t267910 = p2_106042; ({ const Value t267911[] = {Value(0.1), y_106043, Value(2.1), Value(0.03), TX(3732)}; invoke(t267910, NM(126), SITE(176945), t267911, uint32_t(5)); }); });
{ double i_106044 = 0.0;
for (; (i_106044 < 15.0); (i_106044 = (i_106044 + 1.0))) {
{
(void)({ const Value t267913 = p2_106042; ({ const Value t267914[] = {Value((0.15 + (i_106044 * 0.135))), add(y_106043, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_106044, 4.0) == 3.0) ? TX(1661) : TX(17681)), G.INK21_5463, Value(0.008)}; invoke(t267913, NM(126), SITE(176946), t267914, uint32_t(7)); }); });
(void)({ const Value t267915 = p2_106042; ({ const Value t267916[] = {Value((0.15 + (i_106044 * 0.135))), add(y_106043, Value(0.06)), Value(0.095), Value(0.05), TX(17682), Value(0.0)}; invoke(t267915, NM(126), SITE(176947), t267916, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t267917 = p2_106042; ({ const Value t267918[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17683)}; invoke(t267917, NM(126), SITE(176948), t267918, uint32_t(5)); }); });
for (Walk t267919(listed({Value(0.0), Value(2.23)})); t267919.next();) { Value a2_106045 = t267919.now();
(void)({ const Value t267920 = p2_106042; ({ const Value t267921[] = {a2_106045, Value(1.0), Value(0.07), Value(1.1), TX(17684)}; invoke(t267920, NM(126), SITE(176949), t267921, uint32_t(5)); }); });
}
(void)({ const Value t267922 = p2_106042; ({ const Value t267923[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16854)}; invoke(t267922, NM(221), SITE(176950), t267923, uint32_t(2)); }); });
{ double i_106046 = 0.0;
for (; (i_106046 < 9.0); (void)(i_106046 = (i_106046 + 2.0))) {
(void)({ const Value t267925 = p2_106042; ({ const Value t267926[] = {listed({listed({Value(((-0.2) + (i_106046 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_106046 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_106046 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_106046 * 0.29))), Value(2.36)})}), TX(17685), Value(0.0)}; invoke(t267925, NM(221), SITE(176951), t267926, uint32_t(3)); }); });
} }
(void)({ const Value t267927 = p2_106042; ({ const Value t267928[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17685)}; invoke(t267927, NM(126), SITE(176952), t267928, uint32_t(5)); }); });
(void)({ const Value t267929 = p2_106042; ({ const Value t267930[] = {TX(17686), Value(1.15), Value(2.47), Value(0.24), TX(3823)}; invoke(t267929, NM(122), SITE(176953), t267930, uint32_t(5)); }); });
(void)({ const Value t267931 = p2_106042; ({ const Value t267932[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17564)}; invoke(t267931, NM(126), SITE(176954), t267932, uint32_t(5)); }); });
(void)({ const Value t267933 = p2_106042; ({ const Value t267934[] = {TX(17687), Value(0.64), Value(0.66), Value(0.115), TX(17682)}; invoke(t267933, NM(122), SITE(176955), t267934, uint32_t(5)); }); });
(void)({ const Value t267935 = p2_106042; ({ const Value t267936[] = {TX(17688), Value(0.64), Value(0.51), Value(0.09), TX(17174)}; invoke(t267935, NM(122), SITE(176956), t267936, uint32_t(5)); }); });
(void)({ const Value t267937 = p2_106042; ({ const Value t267938[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17564)}; invoke(t267937, NM(126), SITE(176957), t267938, uint32_t(5)); }); });
(void)({ const Value t267939 = p2_106042; ({ const Value t267940[] = {TX(2457), Value(1.76), Value(0.66), Value(0.115), TX(3823)}; invoke(t267939, NM(122), SITE(176958), t267940, uint32_t(5)); }); });
(void)({ const Value t267941 = p2_106042; ({ const Value t267942[] = {TX(17689), Value(1.76), Value(0.51), Value(0.09), TX(17174)}; invoke(t267941, NM(122), SITE(176959), t267942, uint32_t(5)); }); });
return undefined;
}
// function 169776
Value w20367(const Call& c) { (void)c;     Value p2_106105 = c[0]; 
(void)({ const Value t268165 = p2_106105; ({ const Value t268166[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17595)}; invoke(t268165, NM(216), SITE(177051), t268166, uint32_t(5)); }); });
(void)({ const Value t268167 = p2_106105; ({ const Value t268168[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17595), Value(0.022)}; invoke(t268167, NM(255), SITE(177052), t268168, uint32_t(3)); }); });
(void)({ const Value t268169 = p2_106105; ({ const Value t268170[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17595), Value(0.018)}; invoke(t268169, NM(175), SITE(177053), t268170, uint32_t(7)); }); });
return undefined;
}
// function 169821
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106124 = c[0]; 
(void)({ const Value t268233 = p3_106124; ({ const Value t268234[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4044)}; invoke(t268233, NM(221), SITE(177081), t268234, uint32_t(2)); }); });
for (Walk t268235(listed({Value((-0.07)), Value(0.07)})); t268235.next();) { Value a3_106125 = t268235.now();
(void)({ const Value t268236 = p3_106124; ({ const Value t268237[] = {a3_106125, Value(0.018), Value(0.008), TX(1636), Value(0.0)}; invoke(t268236, NM(112), SITE(177082), t268237, uint32_t(5)); }); });
}
(void)({ const Value t268238 = p3_106124; ({ const Value t268239[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17269), G.INK21_5463, Value(0.015)}; invoke(t268238, NM(126), SITE(177083), t268239, uint32_t(7)); }); });
(void)({ const Value t268240 = p3_106124; ({ const Value t268241[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1661)}; invoke(t268240, NM(126), SITE(177084), t268241, uint32_t(5)); }); });
return undefined;
}
// live 169860
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value p_106137 = c[0]; Value t_106138 = c[1]; Value q2_106139 = c[2]; 
double a2_106140 = (2.2 - (0.9 * num(({ const Value t268279[] = {Value((num(t_106138) - num(({ const Value t268280 = get(q2_106139, NM(2102), SITE(177099)); !t268280.none() ? t268280 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5365, undefined, t268279, uint32_t(3)); }))));
(void)({ const Value t268281[] = {p_106137, made(SHAPE(1043), {Value(13.0), Value(1.0)}), Value(a2_106140), Value(1.0), made(SHAPE(2796), {Value(false)})}; call(G.auto_5422, undefined, t268281, uint32_t(5)); });
(void)({ const Value t268282 = q2_106139; ({ const Value t268283[] = {p_106137, t_106138, TX(2453), Value((a2_106140 - 0.22)), made(SHAPE(2797), {Value(1.0), Value(1.0), TX(866), TX(1010), Value(0.0), (truthy(({ const Value t268284 = q2_106139; ({ const Value t268285[] = {TX(2453), t_106138}; invoke(t268284, NM(2285), SITE(177100), t268285, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t268282, NM(1976), SITE(177101), t268283, uint32_t(6)); }); });
return undefined;
}
// live 170427
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value p_106398 = c[0]; Value t_106399 = c[1]; Value q3_106400 = c[2]; 
double y_106401 = (num(get(q3_106400, NM(200), SITE(177406))) * 0.36); double g_106402 = (equal(get(q3_106400, NM(919), SITE(177407)), TX(8781)) ? (num(({ const Value t268972[] = {q3_106400, t_106399}; call(G.now3_5512, undefined, t268972, uint32_t(2)); })) - 1.0) : (Jmod(num(t_106399), 11.0) - 4.0)); bool turn5_106403 = (equal(get(q3_106400, NM(919), SITE(177408)), TX(14425)) && less(({ const Value t268973[] = {q3_106400, t_106399}; call(G.now3_5512, undefined, t268973, uint32_t(2)); }), Value(0.5), 1));
if (((g_106402 > 0.0) && (g_106402 < 1.2))) {
(void)({ const Value t268974 = p_106398; ({ const Value t268975[] = {({ const Value t268976[] = {Value((-1.0)), Value(3.2), Value((g_106402 / 1.2))}; call(G.mix39_5465, undefined, t268976, uint32_t(3)); }), Value((y_106401 - 0.2)), Value(function(w20474, "", 1, {t_106399}, 2)), Value(0.0), Value(1.0)}; invoke(t268974, NM(431), SITE(177409), t268975, uint32_t(5)); }); });
}
(void)({ Value t268980 = ({ const Value t268977[] = {q3_106400, Value(1.25)}; call(G.pit2_5510, undefined, t268977, uint32_t(2)); }); f5983(p_106398, TX(2453), (turn5_106403 ? 0.8 : 0.62), t268980, 1.25, made(SHAPE(2825), {t_106399, TX(4693), Value((turn5_106403 ? (-1.0) : 1.0)), (turn5_106403 ? TX(4531) : TX(2)), Value((turn5_106403 ? 1.2 : 0.0)), ({ const Value t268978 = q3_106400; ({ const Value t268979[] = {TX(2453), t_106399}; invoke(t268978, NM(2285), SITE(177410), t268979, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t268981 = p_106398; ({ const Value t268982[] = {Value(0.0), Value(0.0), Value(function(w20475, "", 1, {}, 2))}; invoke(t268981, NM(431), SITE(177411), t268982, uint32_t(3)); }); });
return undefined;
}
// function 170801
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106666 = c[0]; 
(void)({ const Value t269636 = p3_106666; ({ const Value t269637[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16854), G.INK21_5463, Value(0.003)}; invoke(t269636, NM(221), SITE(177719), t269637, uint32_t(4)); }); });
(void)({ const Value t269638 = p3_106666; ({ const Value t269639[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1661), Value(0.012)}; invoke(t269638, NM(255), SITE(177720), t269639, uint32_t(3)); }); });
return undefined;
}
// row 172067
Value w20777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107195 = c[0]; 
double n3_107196 = (num(({ const Value t271498 = get(self, NM(74), SITE(179393)); ({ const Value t271499[] = {c2_107195}; invoke(t271498, NM(2), SITE(179394), t271499, uint32_t(1)); }); })) - 1.0); Value sure3_107197 = ({ const Value t271503 = get(c2_107195, NM(922), SITE(179395)); !truthy(t271503) ? t271503 : Value(({ Value t271502 = get(self, NM(301), SITE(179396)); equal(t271502, ({ const Value t271500 = global(NM(2598), SITE(179397)); ({ const Value t271501[] = {get(c2_107195, NM(922), SITE(179398))}; invoke(t271500, NM(2599), SITE(179399), t271501, uint32_t(1)); }); })); })); }); Value t_107198 = ({ const Value t271505 = listed({({ const Value t271504[] = {c2_107195}; call(G.sum4_5542, undefined, t271504, uint32_t(1)); }), (truthy(get(c2_107195, NM(1957), SITE(179402))) ? glue({get(c2_107195, NM(1957), SITE(179400)), TX(2948), (less(get(c2_107195, NM(1957), SITE(179401)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(2))}); ({ const Value t271506[] = {global(NM(501), SITE(179403))}; invoke(t271505, NM(52), SITE(179404), t271506, uint32_t(1)); }); });
if (!looseEqual(get(c2_107195, NM(787), SITE(179405)), null)) {
return glue({TX(18157), ({ const Value t271507 = self; ({ const Value t271508[] = {({ Obj* t271509 = object(2); copyInto(t271509, c2_107195); t271509->put(NM(787), null); Value{t271509}; })}; invoke(t271507, NM(1380), SITE(179406), t271508, uint32_t(1)); }); }), TX(18158), get(c2_107195, NM(787), SITE(179407)), TX(18159)});
}
return glue({TX(18160), (truthy(sure3_107197) ? TX(14472) : TX(2)), TX(18161), Value(n3_107196), TX(13923), (truthy(get(c2_107195, NM(854), SITE(179408))) ? TX(13924) : TX(2)), TX(18162), (truthy(sure3_107197) ? TX(18163) : ({ const Value t271510[] = {get(c2_107195, NM(1953), SITE(179409))}; call(G.h3_5539, undefined, t271510, uint32_t(1)); })), TX(17038), (truthy(element(t_107198, 0.0)) ? ({ const Value t271511[] = {element(t_107198, 0.0)}; call(G.h3_5539, undefined, t271511, uint32_t(1)); }) : TX(2)), (truthy(element(t_107198, 1.0)) ? glue({TX(4779), element(t_107198, 1.0), TX(18164)}) : TX(2)), (truthy(get(c2_107195, NM(504), SITE(179410))) ? TX(18165) : TX(2)), TX(17039), (truthy(({ const Value t271514 = get(c2_107195, NM(854), SITE(179413)); truthy(t271514) ? t271514 : get(c2_107195, NM(476), SITE(179414)); })) ? glue({TX(18089), ({ const Value t271512[] = {({ const Value t271513 = get(c2_107195, NM(854), SITE(179411)); truthy(t271513) ? t271513 : get(c2_107195, NM(476), SITE(179412)); })}; call(G.h3_5539, undefined, t271512, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841)});
}
// steps_ 172077
Value w20780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107202 = c[0]; 
return glue({TX(18170), ({ const Value t271526[] = {get(g_107202, NM(1938), SITE(179426))}; call(G.h3_5539, undefined, t271526, uint32_t(1)); }), TX(18171), ({ const Value t271529 = ({ const Value t271527 = get(g_107202, NM(626), SITE(179427)); ({ const Value t271528[] = {Value(function(w20781, "", 1, {}, 2))}; invoke(t271527, NM(16), SITE(179428), t271528, uint32_t(1)); }); }); ({ const Value t271530[] = {TX(2)}; invoke(t271529, NM(17), SITE(179429), t271530, uint32_t(1)); }); }), TX(18172)});
}
// function 172107
Value w20794(const Call& c) { (void)c;   const Value i_107236 = c.fn->held_()[0];  Value c2_107237 = c[0]; 
return Value(equal(get(c2_107237, NM(110), SITE(179491)), i_107236));
}
// steps 172199
Value w20838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107332 = c[0]; 
Value c2_107333 = ({ const Value t271972 = ({ Value t271969; t271969 = ({ const Value t271970 = get(self, NM(3524), SITE(179860)); const Value t271971 = get(t271970, NM(4001), SITE(179861)); if (t271971.none()) goto L271968; call(t271971, t271970, nullptr, uint32_t(0)); }); L271968: t271969; }); truthy(t271972) ? t271972 : Value(object()); }); Value it_107334 = ({ const Value t271973[] = {get(get(r_107332, NM(930), SITE(179862)), NM(110), SITE(179863))}; call(G.ride4_4625, undefined, t271973, uint32_t(1)); }); bool foot8_107335 = equal(get(c2_107333, NM(82), SITE(179864)), Value(2.0)); Value keys4_107336 = get(c2_107333, NM(442), SITE(179865)); Value k_107337 = (truthy(keys4_107336) ? Value(function(w20839, "", 1, {keys4_107336}, 2)) : Value(function(w20840, "", 0, {}, 2))); bool pro2_107338 = equal(get(r_107332, NM(261), SITE(179866)), TX(3336)); bool shift_107339 = less(get(c2_107333, NM(82), SITE(179867)), Value(0.0), 1); Value live3_107340 = ({ Value t271975; t271975 = get(({ const Value t271977 = ({ Value t271976 = G.LEVELS3_4006; element(t271976, get(r_107332, NM(422), SITE(179868))); }); if (t271977.none()) goto L271974; get(t271977, NM(179), SITE(179869)); }), NM(790), SITE(179870)); L271974: t271975; }); Value l_107341 = ({ Arr* t271978 = array(6); spread(t271978, (truthy(live3_107340) ? listed({listed({TX(4574), glue({TX(18260), (equal(get(c2_107333, NM(82), SITE(179871)), Value(2.0)) ? glue({TX(18261), ({ const Value t271979[] = {TX(790)}; call(k_107337, undefined, t271979, uint32_t(1)); }), TX(18262)}) : TX(2))})})}) : Value(array()))); t271978->push(listed({TX(13989), glue({TX(18263), ({ const Value t271980[] = {TX(13989)}; call(k_107337, undefined, t271980, uint32_t(1)); }), TX(18264)})})); spread(t271978, (truthy(get(c2_107333, NM(48), SITE(179873))) ? listed({listed({TX(1797), glue({TX(18265), (foot8_107335 ? glue({TX(18266), ({ const Value t271981[] = {TX(790)}; call(k_107337, undefined, t271981, uint32_t(1)); }), TX(18267)}) : glue({TX(18268), ({ const Value t271982[] = {TX(4817)}; call(k_107337, undefined, t271982, uint32_t(1)); }), TX(18269)})), (equal(get(c2_107333, NM(1451), SITE(179872)), Value(2.0)) ? glue({TX(18270), it_107334, TX(18271)}) : glue({TX(18272), (equal(it_107334, TX(1226)) ? TX(8789) : TX(6654)), TX(2801)}))})})}) : Value(array()))); t271978->push(listed({TX(46), glue({TX(18273), ({ const Value t271983[] = {TX(4892)}; call(k_107337, undefined, t271983, uint32_t(1)); }), TX(18274), ({ const Value t271984[] = {TX(4817)}; call(k_107337, undefined, t271984, uint32_t(1)); }), TX(18275), it_107334, TX(197), (truthy(get(c2_107333, NM(48), SITE(179874))) ? TX(18276) : TX(18277)), TX(18278), (foot8_107335 ? (truthy(get(c2_107333, NM(48), SITE(179875))) ? TX(18279) : glue({TX(18280), ({ const Value t271985[] = {TX(790)}; call(k_107337, undefined, t271985, uint32_t(1)); }), TX(18281)})) : TX(2))})})); t271978->push(listed({TX(13977), glue({TX(18282), (pro2_107338 ? TX(18283) : TX(18284)), TX(18285), (foot8_107335 ? glue({TX(18286)}) : TX(2))})})); t271978->push(listed({TX(2447), glue({(shift_107339 ? glue({TX(18287), ({ const Value t271986[] = {TX(790)}; call(k_107337, undefined, t271986, uint32_t(1)); }), TX(18288), (foot8_107335 ? TX(18289) : TX(2)), TX(2762)}) : TX(2)), TX(18290), (!truthy(({ const Value t271987[] = {get(r_107332, NM(422), SITE(179876))}; call(G.stopsFor_4009, undefined, t271987, uint32_t(1)); })) ? TX(2) : glue({TX(18291), it_107334, TX(18292)})), TX(2801)})})); Value{t271978}; });
return glue({TX(18293), ({ const Value t271990 = ({ const Value t271988 = l_107341; ({ const Value t271989[] = {Value(function(w20841, "", 1, {keys4_107336, c2_107333, Value(shift_107339), self}, 2))}; invoke(t271988, NM(16), SITE(179877), t271989, uint32_t(1)); }); }); ({ const Value t271991[] = {TX(2)}; invoke(t271990, NM(17), SITE(179878), t271991, uint32_t(1)); }); }), TX(2694)});
}
// function 172232
Value w20853(const Call& c) { Globals& G = *now_; (void)c;     const Value t272075 = listOf(c[0]); Value n3_107379 = element(t272075, 0.0); Value y_107380 = element(t272075, 1.0); 
return glue({TX(18321), (truthy(y_107380) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272076[] = {n3_107379}; call(G.h3_5539, undefined, t272076, uint32_t(1)); }), TX(4801)});
}
// easy 173724
Value w21054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5579, NM(2327), SITE(181269)), NM(508), SITE(181270)), Value(2.0), 0));
}
// function 174117
Value w21137(const Call& c) { (void)c;     Value n3_107749 = c[0]; Value v_107750 = c[1]; 
return listed({v_107750, n3_107749});
}
// function 174125
Value w21141(const Call& c) { (void)c;     Value q2_107756 = c[0]; 
return Value(equal(element(q2_107756, 0.0), TX(14867)));
}
// function 174174
Value w21175(const Call& c) { (void)c;     const Value t274035 = listOf(c[0]); Value a2_107809 = element(t274035, 0.0); Value b_107810 = element(t274035, 1.0); 
return glue({TX(2700), b_107810, TX(2701), a2_107809, TX(2702)});
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f77, "shadows.js:28 h4"},
{(const void*)w123, "mould.js:32 function"},
{(const void*)w130, "germanykit.js:8 shift"},
{(const void*)f203, "germanyview.js:113 has9"},
{(const void*)w287, "germanyland.js:128 function"},
{(const void*)w313, "road.js:72 function"},
{(const void*)w345, "road.js:138 function"},
{(const void*)w358, "road.js:158 function"},
{(const void*)f396, "road.js:49 drawn2"},
{(const void*)f425, "road.js:192 tempAt"},
{(const void*)f518, "massif.js:33 at14"},
{(const void*)w614, "figure.js:212 torch"},
{(const void*)w618, "figure.js:212 ticket"},
{(const void*)w769, "stationroom.js:71 r"},
{(const void*)f770, "stationroom.js:73 I2"}, {(const void*)w770, "stationroom.js:73 I2"},
{(const void*)w855, "restplace.js:38 function"},
{(const void*)w867, "restplace.js:44 function"},
{(const void*)g896, "stationlocal.js:49 function"}, {(const void*)w896, "stationlocal.js:49 function"},
{(const void*)w922, "stationlocal.js:61 function"},
{(const void*)w949, "stationlocal.js:80 function"},
{(const void*)w950, "stationlocal.js:80 function"},
{(const void*)w1161, "stationwild.js:39 function"},
{(const void*)g1349, "stationmoonrest.js:35 function"}, {(const void*)w1349, "stationmoonrest.js:35 function"},
{(const void*)g1446, "stationmoon.js:33 function"}, {(const void*)w1446, "stationmoon.js:33 function"},
{(const void*)w1521, "carlines.js:78 function"},
{(const void*)f1533, "carforms.js:389 cast"},
{(const void*)f1705, "cloudpaint.js:73 mass"},
{(const void*)f1784, "shopwrecks.js:46 blown"}, {(const void*)w1784, "shopwrecks.js:46 blown"},
{(const void*)f1809, "roadcut.js:35 list5"},
{(const void*)w1902, "roadpaint.js:75 function"},
{(const void*)f1926, "roadpaint.js:97 one8"},
{(const void*)f1961, "lightview.js:9 mist"},
{(const void*)f1969, "lightview.js:38 rimmed"},
{(const void*)f1988, "roadview.js:242 edge6"},
{(const void*)w2007, "roadview.js:343 forest"},
{(const void*)w2198, "roadview.js:720 function"},
{(const void*)f2290, "roadview.js:294 own9"},
{(const void*)w2304, "roadview.js:550 function"},
{(const void*)w2342, "roadview.js:793 function"},
{(const void*)w2350, "roadview.js:799 function"},
{(const void*)f2370, "alpsland.js:45 dim12"}, {(const void*)w2370, "alpsland.js:45 dim12"},
{(const void*)f2443, "nevadaview.js:316 house2"},
{(const void*)f2547, "nevadacanyon.js:34 wall4"},
{(const void*)f2551, "nevadacanyon.js:55 flush2"},
{(const void*)w2561, "nevadacity.js:131 function"},
{(const void*)w2636, "africaview.js:97 function"},
{(const void*)f2706, "asiaview.js:85 at14"},
{(const void*)f2755, "asiaview.js:157 over10"}, {(const void*)w2755, "asiaview.js:157 over10"},
{(const void*)f2772, "asiaview.js:387 at14"},
{(const void*)w2886, "asiabazaar.js:47 function"},
{(const void*)f2968, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2968, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3198, "mooncity.js:211 function"},
{(const void*)f3264, "moonlockview.js:38 G16"},
{(const void*)f3347, "dreamview.js:88 glassdome"},
{(const void*)w3358, "dreamview.js:131 function"},
{(const void*)w3390, "japankit.js:154 function"},
{(const void*)f3458, "japantokyo.js:128 put6"}, {(const void*)w3458, "japantokyo.js:128 put6"},
{(const void*)f3477, "japantokyo.js:144 cornershrine"},
{(const void*)w3555, "japantowns.js:30 function"},
{(const void*)w3586, "japansights.js:56 function"},
{(const void*)w3603, "japansights.js:86 function"},
{(const void*)f3627, "japanroad.js:21 nearwall"},
{(const void*)f3654, "coarse.js:20 rows2"},
{(const void*)f3700, "gallery.js:16 strip5"},
{(const void*)w3705, "gallery.js:17 function"},
{(const void*)f3746, "borewall.js:28 girth"},
{(const void*)f3807, "fans.js:32 X"},
{(const void*)f3847, "sites.js:329 deep4"},
{(const void*)w3997, "form3.js:120 function"},
{(const void*)w4058, "form3.js:195 function"},
{(const void*)f4111, "houses.js:54 e"},
{(const void*)f4155, "meet.js:8 height"}, {(const void*)w4155, "meet.js:8 height"},
{(const void*)f4168, "meet.js:38 places2"},
{(const void*)w4263, "tokyo.js:35 function"},
{(const void*)w4398, "solid.js:37 function"},
{(const void*)w4515, "solid.js:130 function"},
{(const void*)f4562, "traffic.js:31 rl"},
{(const void*)w4634, "fleet.js:11 function"},
{(const void*)w4669, "rear.js:27 function"},
{(const void*)f4670, "rear.js:48 bore"},
{(const void*)w4688, "sides.js:11 clip"},
{(const void*)f4700, "fork.js:24 edge5"},
{(const void*)w4820, "builder.js:66 function"},
{(const void*)f4860, "builder.js:14 open11"},
{(const void*)w4893, "builder.js:51 rest"},
{(const void*)f4933, "story.js:553 answer3"}, {(const void*)w4933, "story.js:553 answer3"},
{(const void*)w4963, "story.js:588 short"},
{(const void*)w4965, "story.js:588 level"},
{(const void*)f4967, "career.js:20 rnd4"},
{(const void*)w5021, "career.js:368 function"},
{(const void*)w5113, "career.js:747 function"},
{(const void*)w5136, "career.js:837 function"},
{(const void*)w5187, "career.js:923 function"},
{(const void*)f5217, "career.js:1061 giveCoupe"}, {(const void*)w5217, "career.js:1061 giveCoupe"},
{(const void*)f5242, "shoprudy.js:18 still6"}, {(const void*)w5242, "shoprudy.js:18 still6"},
{(const void*)w5263, "shoprudy.js:35 function"},
{(const void*)w5318, "shopmarta.js:27 function"},
{(const void*)f5335, "shopunder.js:31 oil2"},
{(const void*)w5381, "shopollie.js:68 function"},
{(const void*)w5398, "shopollie.js:89 function"},
{(const void*)w5459, "shopdrive.js:40 function"},
{(const void*)w5505, "shophome.js:57 function"},
{(const void*)w5671, "shopshed.js:251 at"},
{(const void*)f5771, "shopacts.js:34 brakes"}, {(const void*)w5771, "shopacts.js:34 brakes"},
{(const void*)f5863, "shoplife.js:63 weeks3"},
{(const void*)w5879, "shopdeal.js:9 function"},
{(const void*)f6306, "dials2.js:129 paper2"},
{(const void*)w6319, "dials2.js:164 back"},
{(const void*)w6320, "dials2.js:171 live"},
{(const void*)w6330, "dials2.js:193 function"},
{(const void*)w6399, "dials2.js:365 function"},
{(const void*)w6433, "dials2.js:438 function"},
{(const void*)w6492, "dials.js:96 weave"},
{(const void*)w6605, "dials.js:327 back"},
{(const void*)w6679, "dials.js:428 function"},
{(const void*)w6707, "dials.js:463 arc"},
{(const void*)w6813, "clocks.js:206 function"},
{(const void*)w6946, "ready.js:25 mixc"},
{(const void*)w6976, "motion.js:18 calmer"},
{(const void*)f7006, "motion.js:121 span7"},
{(const void*)w7092, "form.js:39 bezierCurveTo"},
{(const void*)w7107, "form.js:45 save"},
{(const void*)w7111, "form.js:54 partOf"},
{(const void*)w7165, "germanyview.js:81 river"},
{(const void*)f7267, "germanydom.js:66 poly2"},
{(const void*)w7280, "germanydom.js:105 species"},
{(const void*)w7406, "germanysights.js:24 gasometer"},
{(const void*)w7546, "germanyland.js:139 church2"},
{(const void*)w7575, "germanyregions.js:18 species"},
{(const void*)w7597, "germanylittles.js:12 inside3"},
{(const void*)w7625, "germanylittles.js:67 function"},
{(const void*)w7685, "road.js:7 function"},
{(const void*)w7792, "roadfast.js:55 function"},
{(const void*)w7817, "roadfast.js:83 function"},
{(const void*)w7818, "roadclose.js:9 constructor"},
{(const void*)w7865, "roadsolid.js:35 fresh"},
{(const void*)w7905, "roadroom.js:65 claim"},
{(const void*)w7933, "roadhand.js:52 function"},
{(const void*)w7935, "roadhand.js:62 do"},
{(const void*)w7951, "roadhand.js:104 backs"},
{(const void*)w8031, "figure.js:5 lim"},
{(const void*)w8111, "figure.js:87 fill"},
{(const void*)w8140, "figure.js:116 shiver"},
{(const void*)w8254, "roadside.js:75 leads"},
{(const void*)w8299, "moonsuit.js:18 hx2"},
{(const void*)w8300, "moonsuit.js:18 function"},
{(const void*)w8357, "roadstop.js:99 roof"},
{(const void*)w8452, "stationwild.js:5 group2"},
{(const void*)w8697, "stationlife.js:178 like"},
{(const void*)w8699, "stationlife.js:182 spot"},
{(const void*)w8800, "stationlife.js:263 handcart"},
{(const void*)w8909, "paint.js:81 draw"},
{(const void*)w8930, "carvents.js:39 ventsOf"},
{(const void*)w8932, "carvents.js:42 function"},
{(const void*)w8966, "carart.js:1320 one"},
{(const void*)w8978, "carart.js:1330 function"},
{(const void*)w9017, "shopwrecks.js:1 net"},
{(const void*)w9170, "roadage.js:140 dirt2"},
{(const void*)w9189, "cloudpaint.js:6 S5"},
{(const void*)w9217, "cloudpaint.js:125 len"},
{(const void*)w9222, "cloudpaint.js:139 function"},
{(const void*)w9232, "cloudpaint.js:157 function"},
{(const void*)w9299, "weather.js:77 follow"},
{(const void*)w9312, "weather.js:121 floor"},
{(const void*)w9318, "weather.js:166 puddle"},
{(const void*)w9329, "wild.js:11 when"},
{(const void*)w9372, "wild.js:83 at14"},
{(const void*)w9541, "shopthings.js:104 mug"},
{(const void*)w9677, "roadpaint.js:13 piece"},
{(const void*)w9692, "light.js:27 curve"},
{(const void*)w9759, "roadview.js:104 firBig"},
{(const void*)w9762, "roadview.js:105 function"},
{(const void*)w9769, "roadview.js:115 joshua"},
{(const void*)w9815, "alpssights.js:31 borgo"},
{(const void*)w9866, "alpsvillage.js:5 matAt2"},
{(const void*)w10087, "nevadaview.js:8 near5"},
{(const void*)w10154, "nevadaview.js:203 function"},
{(const void*)w10172, "nevadaview.js:233 bigboards"},
{(const void*)w10201, "nevadaview.js:271 tortoise"},
{(const void*)w10265, "nevadaland.js:26 set4"},
{(const void*)w10268, "nevadaland.js:26 stem"},
{(const void*)w10284, "nevadaland.js:73 function"},
{(const void*)w10338, "nevadaregions.js:45 species"},
{(const void*)w10350, "nevadacanyon.js:21 river"},
{(const void*)w10373, "nevadasights.js:6 day6"},
{(const void*)w10400, "nevadasights.js:36 function"},
{(const void*)w10431, "nevadasights.js:71 golfcourse"},
{(const void*)w10445, "nevadasights.js:88 marina"},
{(const void*)w10568, "nevadalittles.js:68 muletrain"},
{(const void*)w10661, "nevadalittles.js:180 cattletrail"},
{(const void*)w10818, "africahouses.js:10 floor5"},
{(const void*)w10984, "africaview.js:53 ferry"},
{(const void*)w11069, "africamarket.js:10 function"},
{(const void*)w11119, "africamarket.js:47 function"},
{(const void*)w11171, "asiaview.js:52 mid3"},
{(const void*)w11189, "asiaview.js:186 bank4"},
{(const void*)w11199, "asiaview.js:203 lampRow"},
{(const void*)w11232, "asiaview.js:287 function"},
{(const void*)w11241, "asiaview.js:294 ledboards"},
{(const void*)w11294, "asiaview.js:419 room"},
{(const void*)f11296, "asiaview.js:420 r"}, {(const void*)w11296, "asiaview.js:420 r"},
{(const void*)w11315, "asiaplaces.js:23 cones"},
{(const void*)w11400, "asiaplaces.js:237 toddyman"},
{(const void*)w11601, "africa.js:161 species"},
{(const void*)w11639, "asiabazaar.js:32 poultry"},
{(const void*)f11789, "floridaview.js:158 rocket2"},
{(const void*)w11871, "floridaview.js:257 flats"},
{(const void*)f11959, "floridaplaces.js:149 s2"},
{(const void*)w11988, "floridaplaces.js:179 function"},
{(const void*)w12019, "floridaplaces.js:209 function"},
{(const void*)w12085, "floridaplaces.js:278 carriage"},
{(const void*)w12249, "moonstamp.js:13 ink"},
{(const void*)w12276, "moonstamp.js:62 twin"},
{(const void*)f12314, "moontown.js:36 r"},
{(const void*)w12386, "moontown.js:133 landmark"},
{(const void*)w12412, "mooncity.js:16 a"},
{(const void*)w12553, "moonstation.js:5 bright2"},
{(const void*)w12584, "moonrest.js:11 function"},
{(const void*)w12642, "dreamview.js:146 oldrover"},
{(const void*)w12703, "japankit.js:21 function"},
{(const void*)w12749, "japankit.js:106 treeOf"},
{(const void*)w12757, "japankit.js:120 snowOn2"},
{(const void*)w12817, "japantokyo.js:233 setHall"},
{(const void*)w13147, "track.js:28 get"},
{(const void*)w13279, "sites.js:7 dim6"},
{(const void*)w13376, "sites.js:140 function"},
{(const void*)w13413, "sites.js:206 up"},
{(const void*)w13444, "sites.js:284 build"},
{(const void*)f13499, "close.js:23 now4"},
{(const void*)w13525, "moon.js:26 function"},
{(const void*)w13564, "moon.js:74 function"},
{(const void*)f13755, "moon.js:207 Y"},
{(const void*)w13850, "meet.js:1 lights"},
{(const void*)w13905, "meet.js:76 function"},
{(const void*)w14222, "scene.js:346 greats"},
{(const void*)w14294, "solid.js:4 function"},
{(const void*)w14408, "traffic.js:232 nose"},
{(const void*)w14704, "eight.js:15 function"},
{(const void*)w14748, "eight.js:494 dash"},
{(const void*)w14939, "street.js:431 rear"},
{(const void*)f14996, "icons.js:309 sp"},
{(const void*)w15008, "icons.js:441 draw"},
{(const void*)w15110, "cars2.js:163 function"},
{(const void*)w15177, "hoods.js:16 function"},
{(const void*)w15189, "hoods.js:36 draw"},
{(const void*)f15228, "hoods.js:87 q2"},
{(const void*)w15234, "hoods.js:97 draw"},
{(const void*)w15290, "out.js:43 function"},
{(const void*)w15314, "maker.js:7 tex"},
{(const void*)w15378, "ride.js:1 warm"},
{(const void*)w15585, "view.js:56 function"},
{(const void*)w15658, "room.js:26 d"},
{(const void*)w15661, "room.js:27 function"},
{(const void*)w15675, "room.js:43 felt"},
{(const void*)w15718, "street.js:35 door"},
{(const void*)f15816, "cab.js:46 out10"}, {(const void*)w15816, "cab.js:46 out10"},
{(const void*)w15876, "scene.js:87 function"},
{(const void*)f16007, "scene.js:534 face4"},
{(const void*)w16282, "garage.js:79 save"},
{(const void*)w16315, "crowd.js:63 on"},
{(const void*)w16436, "surroundlife.js:32 function"},
{(const void*)w16658, "surround.js:55 function"},
{(const void*)w16808, "surround.js:218 function"},
{(const void*)w16818, "surround.js:229 function"},
{(const void*)g16914, "station.js:131 sing"}, {(const void*)w16914, "station.js:131 sing"},
{(const void*)w16928, "station.js:153 function"},
{(const void*)f16964, "station.js:218 puff3"},
{(const void*)w16986, "radio.js:34 function"},
{(const void*)w16993, "radio.js:46 stop"},
{(const void*)w17103, "announcer.js:117 function"},
{(const void*)w17150, "stage.js:107 function"},
{(const void*)w17199, "venue.js:39 mood"},
{(const void*)w17291, "venue.js:163 marks"},
{(const void*)w17346, "roadfeel.js:4 clamp25"},
{(const void*)w17382, "tour.js:63 rest3"},
{(const void*)w17405, "tour.js:110 way"},
{(const void*)w17510, "pad.js:53 function"},
{(const void*)w17530, "rumble.js:41 function"},
{(const void*)w17538, "story.js:22 sec4"},
{(const void*)w17756, "story.js:405 none"},
{(const void*)w17770, "story.js:430 tease"},
{(const void*)w17816, "story.js:512 function"},
{(const void*)w17831, "career.js:17 sec5"},
{(const void*)w17865, "career.js:166 edgeOf3"},
{(const void*)w18012, "career.js:487 ok"},
{(const void*)w18085, "career.js:544 need2"},
{(const void*)w18192, "career.js:645 hopeless"},
{(const void*)w18200, "career.js:649 function"},
{(const void*)w18281, "career.js:967 function"},
{(const void*)w18283, "career.js:967 function"},
{(const void*)w18370, "career.js:1036 function"},
{(const void*)w18400, "career.js:1048 function"},
{(const void*)w18492, "shoprudy.js:58 dying"},
{(const void*)w18530, "shoprudy.js:74 function"},
{(const void*)w18721, "shopollie.js:108 function"},
{(const void*)w18731, "shopollie.js:115 block5"},
{(const void*)w18767, "shopollie.js:179 at"},
{(const void*)w18870, "shopdrive.js:62 function"},
{(const void*)w18956, "shophome.js:95 function"},
{(const void*)w19063, "shopshed.js:57 function"},
{(const void*)w19091, "shopshed.js:94 what"},
{(const void*)w19361, "shopsound.js:20 constructor"},
{(const void*)w19388, "shopsound.js:45 play"},
{(const void*)w19423, "shop.js:38 fire4"},
{(const void*)w19540, "shopview.js:38 engine"},
{(const void*)w19547, "shopview.js:44 function"},
{(const void*)f19557, "shopdeal.js:16 has9"},
{(const void*)w19581, "shopdeal.js:54 function"},
{(const void*)w19589, "shopdeal.js:58 look5"},
{(const void*)w19590, "shopdeal.js:59 scene2"},
{(const void*)w19665, "shopfilm.js:46 frame"},
{(const void*)w19711, "firstplaces.js:77 live"},
{(const void*)w19879, "firstevening.js:186 function"},
{(const void*)w20062, "weekcard.js:100 heardshop"},
{(const void*)w20083, "weekcard.js:113 function"},
{(const void*)w20101, "weekcard.js:125 live"},
{(const void*)w20167, "weekcard.js:170 tint"},
{(const void*)w20183, "weekcard.js:180 doomshed"},
{(const void*)w20317, "storyart.js:91 fridge"},
{(const void*)w20325, "storyart.js:94 tape"},
{(const void*)w20335, "storyart.js:98 function"},
{(const void*)w20367, "storyart.js:115 function"},
{(const void*)w20374, "storyart.js:119 function"},
{(const void*)w20379, "storyart.js:120 live"},
{(const void*)w20473, "storyart.js:173 live"},
{(const void*)w20558, "storyart.js:204 function"},
{(const void*)w20777, "careerview.js:152 row"},
{(const void*)w20780, "careerview.js:159 steps_"},
{(const void*)w20794, "careerview.js:171 function"},
{(const void*)w20838, "careerview.js:216 steps"},
{(const void*)w20853, "careerview.js:241 function"},
{(const void*)w21054, "main.js:290 easy"},
{(const void*)w21137, "main.js:365 function"},
{(const void*)w21141, "main.js:366 function"},
{(const void*)w21175, "main.js:395 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
