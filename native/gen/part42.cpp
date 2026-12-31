#include "game.hpp"
// function 10524
Value w84(const Call& c) { (void)c;     Value a2_8106 = c[0]; Value b_8107 = c[1]; 
return Value(({ const double t840 = ({ Value t838 = element(a2_8106, 0.0); (num(t838) - num(element(b_8107, 0.0))); }); truthy(t840) ? t840 : ({ Value t839 = element(a2_8106, 1.0); (num(t839) - num(element(b_8107, 1.0))); }); }));
}
// there2 10639
Value f92(Value x_8158, Value y_8159, Box* y02_8148, Value leafy_8144) { 
return ({ const bool t1012 = less(y_8159, y02_8148->v, 1); !t1012 ? Value(t1012) : ({ const Value t1010 = leafy_8144; ({ const Value t1011[] = {Value(function(w93, "", 1, {x_8158, y_8159}, 2))}; invoke(t1010, NM(56), SITE(744), t1011, uint32_t(1)); }); }); });
}
// r 18459
Value f313(Value n3_9976, Value K_9968, Value g_9972) { Globals& G = *now_; 
return ({ const Value t4456[] = {get(get(K_9968, NM(149), SITE(2846)), NM(136), SITE(2847)), add(Value(1750.0), n3_9976), g_9972}; call(G.hash_259, undefined, t4456, uint32_t(3)); });
}
Value w313(const Call& c) { (void)c; const Value K_9968 = c.fn->held_()[0]; const Value g_9972 = c.fn->held_()[1]; return Value(f313(c[0], K_9968, g_9972)); }
// jack 27916
Value w678(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8742 = listed({listed({x_11923, y_11924}), listed({add(x_11923, Value(0.3)), Value(0.1)})}); f619(t8742, 0.03, ({ const Value t8741[] = {TX(498)}; call(tint4_11915, undefined, t8741, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 28814
Value w742(const Call& c) { (void)c;   const Value face5_12078 = c.fn->held_()[0]; Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_12010 = c.fn->held_()[2];   
if (!truthy(face5_12078)) {
(void)({ const Value t9866 = c2_12004->v; ({ const Value t9867[] = {get(q2_12010, NM(220), SITE(6438))}; invoke(t9866, NM(183), SITE(6439), t9867, uint32_t(1)); }); });
}
return undefined;
}
// limbs2 28825
Value f744(Box* c2_12004, Value nearLegs_12087, Value leg3_12063, Value lc_12094) { 
(void)({ const Value t9871 = c2_12004->v; invoke(t9871, NM(179), SITE(6443), nullptr, uint32_t(0)); });
(void)({ const Value t9872 = nearLegs_12087; ({ const Value t9873[] = {leg3_12063}; invoke(t9872, NM(21), SITE(6444), t9873, uint32_t(1)); }); });
(void)({ const Value t9874 = lc_12094; set(c2_12004->v, NM(27), t9874, SITE(6445)); t9874; });
(void)({ const Value t9875 = c2_12004->v; invoke(t9875, NM(181), SITE(6446), nullptr, uint32_t(0)); });
return undefined;
}
// neck 30153
Value f780(Box* c2_12574, double walks2_12580, double bob_12599, Value eat_12590, Box* N8_12603, Value B13_12594) { Globals& G = *now_; 
(void)({ const Value t11547 = c2_12574->v; invoke(t11547, NM(179), SITE(7453), nullptr, uint32_t(0)); });
if (truthy(walks2_12580)) {
(void)({ Value t11550 = c2_12574->v; Value t11551 = listed({listed({Value(0.12), Value((0.37 + bob_12599))}), listed({Value(0.215), add(({ const Value t11548[] = {Value(0.42), Value(0.34), eat_12590}; call(G.mix3_256, undefined, t11548, uint32_t(3)); }), Value(bob_12599))}), listed({add(element(N8_12603->v, 0.0), Value(0.012)), Value(({ Value t11549 = add(element(N8_12603->v, 1.0), Value(0.06)); (num(t11549) - (0.05 * num(eat_12590))); }))})}); f715(t11550, t11551, listed({Value(0.05), Value((0.072 * num(B13_12594))), Value(0.058)})); });
} else {
(void)({ Value t11552 = c2_12574->v; Value t11553 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_12603->v, 0.0), Value(0.004)), add(element(N8_12603->v, 1.0), Value(0.07))})}); f715(t11552, t11553, listed({Value(0.07), Value((0.08 * num(B13_12594))), Value(0.064)})); });
}
return undefined;
}
// put7 31990
Value f844(Value V4_13170, double k_13171, Value x_13172, double y_13173, double w_13174, double h4_13175, Value heap5_13137) { Globals& G = *now_; 
return ({ const Value t13296 = element(heap5_13137, Jmod(k_13171, 7.0)); ({ const Value t13297[] = {listed({({ const Value t13298 = V4_13170; ({ const Value t13299[] = {x_13172}; invoke(t13298, NM(113), SITE(8550), t13299, uint32_t(1)); }); }), ({ const Value t13300 = V4_13170; ({ const Value t13301[] = {Value((y_13173 + h4_13175)), x_13172}; invoke(t13300, NM(270), SITE(8551), t13301, uint32_t(2)); }); }), ({ const Value t13302[] = {Value(0.7), Value((w_13174 * num(get(V4_13170, NM(264), SITE(8552)))))}; call(G.max6_1262, undefined, t13302, uint32_t(2)); }), Value((h4_13175 * num(get(V4_13170, NM(264), SITE(8553)))))})}; invoke(t13296, NM(2), SITE(8554), t13297, uint32_t(1)); }); });
}
// function 32094
Value w854(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_13094 = c.fn->held_()[0]; const Value p_13099 = c.fn->held_()[1]; const Value wood4_13114 = c.fn->held_()[2]; const Value T5_13089 = c.fn->held_()[3]; const Value css12_13096 = c.fn->held_()[4]; const Value n3_13101 = c.fn->held_()[5]; const Value G17_13108 = c.fn->held_()[6]; const Value seed2_13091 = c.fn->held_()[7]; const Value land2_13100 = c.fn->held_()[8]; const Value K_13087 = c.fn->held_()[9]; const Value I2_13111 = c.fn->held_()[10];   
Value V4_13229 = ({ const Value t13337[] = {get(G.IN_1270, NM(907), SITE(8570))}; call(box10_13094, undefined, t13337, uint32_t(1)); }); Value x_13230 = get(p_13099, NM(566), SITE(8571));
(void)({ const Value t13338 = V4_13229; ({ const Value t13339[] = {Value((num(x_13230) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f835(wood4_13114, undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13338, NM(244), SITE(8572), t13339, uint32_t(5)); }); });
(void)({ const Value t13340 = V4_13229; ({ const Value t13341[] = {Value((num(x_13230) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f835(get(T5_13089, NM(905), SITE(8573)), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13340, NM(244), SITE(8574), t13341, uint32_t(6)); }); });
(void)({ const Value t13342 = V4_13229; ({ const Value t13343[] = {Value((num(x_13230) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f835(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13342, NM(244), SITE(8575), t13343, uint32_t(5)); }); });
Value t_13231 = add(x_13230, Value((num(get(p_13099, NM(78), SITE(8576))) * 0.22)));
(void)({ const Value t13344 = V4_13229; ({ const Value t13345[] = {Value((num(t_13231) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f835(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13344, NM(244), SITE(8577), t13345, uint32_t(5)); }); });
(void)({ const Value t13346 = V4_13229; ({ const Value t13347[] = {Value((num(t_13231) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f835(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13346, NM(244), SITE(8578), t13347, uint32_t(5)); }); });
(void)({ const Value t13348 = V4_13229; ({ const Value t13349[] = {Value((num(t_13231) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t13350[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_13101))))}; call(css12_13096, undefined, t13350, uint32_t(2)); }), Value(false)}; invoke(t13348, NM(244), SITE(8579), t13349, uint32_t(6)); }); });
{ double e_13232 = 0.0;
for (; (e_13232 < 3.0); (e_13232 = (e_13232 + 1.0))) {
(void)({ const Value t13352 = V4_13229; ({ const Value t13353[] = {Value(((num(x_13230) - ({ Value t13354 = get(p_13099, NM(78), SITE(8580)); (num(t13354) * (0.2 + (e_13232 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_13232) & i32(1.0))))), f835(element(G17_13108, Jmod(num(add(Value((e_13232 * 2.0)), seed2_13091)), 7.0)), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13352, NM(244), SITE(8581), t13353, uint32_t(6)); }); });
} }
if (equal(land2_13100, TX(79))) {
{
double u_13233 = (num(x_13230) - (num(get(p_13099, NM(78), SITE(8582))) * 0.5)); double w_13234 = (0.5 + (0.5 * num(({ const Value t13355[] = {Value((num(get(K_13087, NM(153), SITE(8583))) * 3.0))}; call(G.sin6_1264, undefined, t13355, uint32_t(1)); }))));
(void)({ const Value t13356 = V4_13229; ({ const Value t13357[] = {Value(u_13233), Value(1.16), Value(0.1), f835(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13356, NM(261), SITE(8584), t13357, uint32_t(4)); }); });
(void)({ const Value t13358 = V4_13229; ({ const Value t13359[] = {Value(u_13233), Value(1.3), Value(0.07), f835(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13358, NM(261), SITE(8585), t13359, uint32_t(4)); }); });
(void)({ const Value t13360 = V4_13229; ({ const Value t13361[] = {Value((u_13233 + 0.07)), Value((1.2 + (0.1 * w_13234))), Value(0.04), Value(0.12), f835(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13360, NM(244), SITE(8586), t13361, uint32_t(6)); }); });
}
}
return undefined;
}
// see 32819
Value w894(const Call& c) { (void)c;   const Value PX_13464 = c.fn->held_()[0]; const Value i_13457 = c.fn->held_()[1]; const Value z_13471 = c.fn->held_()[2]; const Value K_13456 = c.fn->held_()[3];  Value a2_13476 = c[0]; Value b_13477 = c[1]; 
return Value((({ Value t13759 = ({ const Value t13758[] = {add(get(i_13457, NM(78), SITE(8882)), b_13477), z_13471}; call(PX_13464, undefined, t13758, uint32_t(2)); }); less(t13759, Value((num(get(get(K_13456, NM(112), SITE(8883)), NM(7), SITE(8884))) - 5.0)), 1); }) && ({ Value t13761 = ({ const Value t13760[] = {add(get(i_13457, NM(78), SITE(8885)), a2_13476), z_13471}; call(PX_13464, undefined, t13760, uint32_t(2)); }); less(t13761, add(get(K_13456, NM(326), SITE(8886)), Value(5.0)), 0); })));
}
// dim15 33694
Value f963(Value q2_13809, Value css12_13786, Value L3_13788, Value mixc17_13787) { 
return ({ const Value t14529[] = {f962(({ const Value t14530 = L3_13788; ({ const Value t14531[] = {q2_13809}; invoke(t14530, NM(296), SITE(9416), t14531, uint32_t(1)); }); }), mixc17_13787, L3_13788)}; call(css12_13786, undefined, t14529, uint32_t(1)); });
}
// function 34207
Value w992(const Call& c) { (void)c;     Value a2_13949 = c[0]; 
return ({ const Value t15180 = TX(1038); set(a2_13949, NM(58), t15180, SITE(9707)); t15180; });
}
// function 35142
Value w1159(const Call& c) { (void)c;   const Value S37_14288 = c.fn->held_()[0]; const Value p_14293 = c.fn->held_()[1]; const Value d_14294 = c.fn->held_()[2];  Value a2_14295 = c[0]; Value i_14296 = c[1]; 
return ({ const Value t17236 = Value(function(w1160, "", 0, {S37_14288, i_14296, a2_14295, p_14293, d_14294}, 0)); call(t17236, undefined, nullptr, uint32_t(0)); });
}
// function 36769
Value w1351(const Call& c) { (void)c;     Value a2_14739 = c[0]; Value i_14740 = c[1]; 
return Value(({ const double t20590 = (truthy(i_14740) ? (-1.0) : 1.0); set(a2_14739, NM(144), Value(t20590), SITE(13363)); t20590; }));
}
// function 36797
Value w1356(const Call& c) { (void)c;     Value a2_14750 = c[0]; 
return ({ const Value t20677 = a2_14750; invoke(t20677, NM(964), SITE(13413), nullptr, uint32_t(0)); });
}
// function 36893
static Sleeper g1369(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14790 = c[0]; 
Value a2_14791 = ({ const Value t20893 = S37_14790; ({ const Value t20894[] = {TX(991), TX(13)}; invoke(t20893, NM(960), SITE(13551), t20894, uint32_t(2)); }); }); Value b_14792 = ({ const Value t20895 = S37_14790; ({ const Value t20896[] = {TX(766), TX(13)}; invoke(t20895, NM(960), SITE(13552), t20896, uint32_t(2)); }); });
(void)({ const Value t20897 = b_14792; const Value t20899 = get(t20897, NM(7), SITE(13553)); const double t20900 = (num(t20899) - 0.9); set(t20897, NM(7), Value(t20900), SITE(13554)); t20900; });
Value p_14793 = ({ const Value t20901 = S37_14790; ({ const Value t20902[] = {TX(1323), add(get(a2_14791, NM(7), SITE(13555)), Value(0.8)), Value((num(get(S37_14790, NM(138), SITE(13556))) - 0.03))}; invoke(t20901, NM(967), SITE(13557), t20902, uint32_t(3)); }); });
(void)({ const Value t20903 = S37_14790; ({ const Value t20904[] = {TX(1324), Value((-21.0)), p_14793}; invoke(t20903, NM(943), SITE(13558), t20904, uint32_t(3)); }); });
(void)({ const Value t20905 = S37_14790; ({ const Value t20906[] = {({ const Value t20907 = Value(function(w1370, "", 0, {a2_14791, p_14793}, 0)); call(t20907, undefined, nullptr, uint32_t(0)); })}; invoke(t20905, NM(342), SITE(13559), t20906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20908 = S37_14790; ({ const Value t20909[] = {({ const Value t20910 = a2_14791; ({ const Value t20911[] = {get(S37_14790, NM(7), SITE(13560)), get(S37_14790, NM(138), SITE(13561)), made(SHAPE(208), {Value(0.9)})}; invoke(t20910, NM(958), SITE(13562), t20911, uint32_t(3)); }); }), ({ const Value t20912 = b_14792; ({ const Value t20913[] = {Value((num(get(S37_14790, NM(7), SITE(13563))) - 1.0)), get(S37_14790, NM(138), SITE(13564)), made(SHAPE(208), {Value(0.9)})}; invoke(t20912, NM(958), SITE(13565), t20913, uint32_t(3)); }); })}; invoke(t20908, NM(299), SITE(13566), t20909, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20914 = S37_14790; ({ const Value t20915[] = {({ const Value t20916 = a2_14791; ({ const Value t20917[] = {TX(212), Value(5.0)}; invoke(t20916, NM(962), SITE(13567), t20917, uint32_t(2)); }); }), ({ const Value t20918 = b_14792; ({ const Value t20919[] = {TX(1325), Value(5.0)}; invoke(t20918, NM(962), SITE(13568), t20919, uint32_t(2)); }); })}; invoke(t20914, NM(299), SITE(13569), t20915, uint32_t(2)); }); })});
(void)({ const Value t20920 = S37_14790; ({ const Value t20921[] = {TX(1324), Value((-24.0)), p_14793}; invoke(t20920, NM(943), SITE(13570), t20921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20922 = b_14792; ({ const Value t20923[] = {TX(1325), Value(9.0)}; invoke(t20922, NM(962), SITE(13571), t20923, uint32_t(2)); }); })});
if (truthy(({ const Value t20924 = S37_14790; ({ const Value t20925[] = {Value(0.5)}; invoke(t20924, NM(253), SITE(13572), t20925, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20926 = b_14792; ({ const Value t20927[] = {TX(1077), Value(5.0)}; invoke(t20926, NM(962), SITE(13573), t20927, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20928 = S37_14790; ({ const Value t20929[] = {({ const Value t20930 = a2_14791; ({ const Value t20931[] = {Value(1.0), made(SHAPE(208), {Value(0.9)})}; invoke(t20930, NM(964), SITE(13574), t20931, uint32_t(2)); }); }), ({ const Value t20932 = b_14792; ({ const Value t20933[] = {Value(1.0), made(SHAPE(208), {Value(0.9)})}; invoke(t20932, NM(964), SITE(13575), t20933, uint32_t(2)); }); })}; invoke(t20928, NM(299), SITE(13576), t20929, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36915
Value w1372(const Call& c) { (void)c;   const Value S37_14794 = c.fn->held_()[0];  Value i_14798 = c[0]; 
Value a2_14799 = ({ const Value t20972 = S37_14794; ({ const Value t20973[] = {({ const Value t20974 = S37_14794; ({ const Value t20975[] = {TX(766), TX(991), TX(812)}; invoke(t20974, NM(959), SITE(13601), t20975, uint32_t(3)); }); }), TX(13)}; invoke(t20972, NM(960), SITE(13602), t20973, uint32_t(2)); }); });
(void)({ const Value t20976 = a2_14799; const Value t20978 = get(t20976, NM(7), SITE(13603)); const double t20979 = (num(t20978) - (num(i_14798) * 1.8)); set(t20976, NM(7), Value(t20979), SITE(13604)); t20979; });
(void)({ const double t20980 = 4.0; set(a2_14799, NM(103), Value(t20980), SITE(13605)); t20980; });
(void)({ const Value t20981 = (truthy(i_14798) ? TX(1326) : TX(948)); set(a2_14799, NM(104), t20981, SITE(13606)); t20981; });
return a2_14799;
}
// function 37114
Value w1390(const Call& c) { (void)c;   const Value S37_14852 = c.fn->held_()[0];  Value __14856 = c[0]; Value i_14857 = c[1]; 
Value a2_14858 = ({ const Value t21396 = S37_14852; ({ const Value t21397[] = {({ const Value t21398 = S37_14852; ({ const Value t21399[] = {TX(40), TX(765), TX(991), TX(766)}; invoke(t21398, NM(959), SITE(13899), t21399, uint32_t(4)); }); }), TX(13)}; invoke(t21396, NM(960), SITE(13900), t21397, uint32_t(2)); }); });
(void)({ const Value t21400 = a2_14858; const Value t21402 = get(t21400, NM(7), SITE(13901)); const double t21403 = (num(t21402) - (num(i_14857) * 0.8)); set(t21400, NM(7), Value(t21403), SITE(13902)); t21403; });
(void)({ const Value t21404 = TX(1335); set(a2_14858, NM(91), t21404, SITE(13903)); t21404; });
(void)({ const double t21406 = ({ double t21405 = (num(get(S37_14852, NM(7), SITE(13904))) - 1.8); (t21405 + (num(i_14857) * 0.85)); }); set(a2_14858, NM(533), Value(t21406), SITE(13905)); t21406; });
return a2_14858;
}
// function 37159
static Sleeper g1397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14865 = c.fn->held_()[0]; const Value g_14869 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21486 = S37_14865; ({ const Value t21487[] = {Value(1.5)}; invoke(t21486, NM(894), SITE(13959), t21487, uint32_t(1)); }); })});
(void)({ const double t21488 = (-num(get(g_14869, NM(144), SITE(13960)))); set(g_14869, NM(144), Value(t21488), SITE(13961)); t21488; });
(void)({ const double t21489 = 1.0; set(g_14869, NM(121), Value(t21489), SITE(13962)); t21489; });
(void)(co_await Each{({ const Value t21490 = S37_14865; ({ const Value t21491[] = {Value(2.0)}; invoke(t21490, NM(894), SITE(13963), t21491, uint32_t(1)); }); })});
(void)({ const Value t21492 = ({ 0.0; undefined; }); set(g_14869, NM(121), t21492, SITE(13964)); t21492; });
co_return undefined;
}
Value w1397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37459
Value w1426(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14977 = c[0]; Value i_14978 = c[1]; 
return ({ const Value t22095 = a2_14977; ({ const Value t22096[] = {Value(({ double t22097 = G.BOARD2_1324; (t22097 + (truthy(i_14978) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1360}; invoke(t22095, NM(958), SITE(14338), t22096, uint32_t(3)); }); });
}
// function 37532
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15010 = c[0]; 
Value l_15011 = ({ const Value t22316[] = {S37_15010, listed({TX(1048), TX(815)}), Value(2.0)}; call(G.group4_1362, undefined, t22316, uint32_t(3)); });
(void)(co_await Each{({ const Value t22317 = S37_15010; ({ const Value t22318[] = {({ const Value t22319 = element(l_15011, 0.0); ({ const Value t22320[] = {Value((num(get(S37_15010, NM(7), SITE(14467))) - 0.7)), get(S37_15010, NM(138), SITE(14468)), G.slow2_1360}; invoke(t22319, NM(958), SITE(14469), t22320, uint32_t(3)); }); }), ({ const Value t22321 = element(l_15011, 1.0); ({ const Value t22322[] = {add(get(S37_15010, NM(7), SITE(14470)), Value(0.8)), get(S37_15010, NM(138), SITE(14471)), G.slow2_1360}; invoke(t22321, NM(958), SITE(14472), t22322, uint32_t(3)); }); })}; invoke(t22317, NM(299), SITE(14473), t22318, uint32_t(2)); }); })});
(void)({ const double t22323 = 1.0; set(element(l_15011, 0.0), NM(144), Value(t22323), SITE(14474)); t22323; });
(void)({ const double t22324 = (-1.0); set(element(l_15011, 1.0), NM(144), Value(t22324), SITE(14475)); t22324; });
Value T5_15012 = Value(array());
{ double i_15013 = 0.0;
for (; (i_15013 < 7.0); (i_15013 = (i_15013 + 1.0))) {
{
(void)(co_await Each{({ const Value t22326 = element(l_15011, double(i32(i_15013) & i32(1.0))); ({ const Value t22327[] = {TX(212), Value(1.6)}; invoke(t22326, NM(962), SITE(14476), t22327, uint32_t(2)); }); })});
(void)({ const Value t22328 = T5_15012; ({ const Value t22329[] = {({ const Value t22330 = S37_15010; ({ const Value t22331[] = {TX(98), ({ Value t22334 = get(S37_15010, NM(7), SITE(14477)); add(t22334, ({ const Value t22332 = S37_15010; ({ const Value t22333[] = {Value((-0.03)), Value(0.03)}; invoke(t22332, NM(145), SITE(14478), t22333, uint32_t(2)); }); })); }), Value((num(get(S37_15010, NM(138), SITE(14479))) - 0.05)), made(SHAPE(294), {Value((i_15013 * 0.19)), Value((1.0 - (i_15013 * 0.06))), ({ const Value t22335 = S37_15010; ({ const Value t22336[] = {TX(1382), TX(1383), TX(1384)}; invoke(t22335, NM(959), SITE(14480), t22336, uint32_t(3)); }); })})}; invoke(t22330, NM(967), SITE(14481), t22331, uint32_t(4)); }); })}; invoke(t22328, NM(2), SITE(14482), t22329, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22337 = element(l_15011, double(i32(i_15013) & i32(1.0))); ({ const Value t22338[] = {((i_15013 > 3.0) ? TX(884) : TX(1024)), Value(1.2)}; invoke(t22337, NM(962), SITE(14483), t22338, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22339 = S37_15010; ({ const Value t22340[] = {({ const Value t22341 = element(l_15011, 0.0); ({ const Value t22342[] = {TX(885), Value(2.0)}; invoke(t22341, NM(962), SITE(14484), t22342, uint32_t(2)); }); }), ({ const Value t22343 = element(l_15011, 1.0); ({ const Value t22344[] = {TX(714), Value(2.0), made(SHAPE(119), {TX(718)})}; invoke(t22343, NM(962), SITE(14485), t22344, uint32_t(3)); }); })}; invoke(t22339, NM(299), SITE(14486), t22340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22345 = element(l_15011, 1.0); ({ const Value t22346[] = {TX(1024), Value(1.0)}; invoke(t22345, NM(962), SITE(14487), t22346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22347 = S37_15010; ({ Arr* t22348 = array(2); t22348->push(({ const Value t22349 = element(l_15011, 0.0); ({ const Value t22350[] = {TX(1031), Value(2.6)}; invoke(t22349, NM(962), SITE(14488), t22350, uint32_t(2)); }); })); spread(t22348, ({ const Value t22351 = T5_15012; ({ const Value t22352[] = {Value(function(w1441, "", 2, {S37_15010}, 2))}; invoke(t22351, NM(16), SITE(14489), t22352, uint32_t(1)); }); })); const Value t22348r = invoke(t22347, NM(299), SITE(14490), t22348->a, uint32_t(t22348->n)); keep(t22348); t22348r; }); })});
(void)({ const Value t22353 = S37_15010; ({ const Value t22354[] = {TX(1062), Value((-20.0)), element(l_15011, 1.0)}; invoke(t22353, NM(943), SITE(14491), t22354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22355 = S37_15010; ({ Arr* t22356 = array(1); spread(t22356, ({ const Value t22357 = l_15011; ({ const Value t22358[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t22357, NM(16), SITE(14492), t22358, uint32_t(1)); }); })); const Value t22356r = invoke(t22355, NM(299), SITE(14493), t22356->a, uint32_t(t22356->n)); keep(t22356); t22356r; }); })});
(void)({ const Value t22359 = T5_15012; ({ const Value t22360[] = {Value(function(w1443, "", 1, {S37_15010}, 2))}; invoke(t22359, NM(21), SITE(14494), t22360, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22361 = S37_15010; ({ Arr* t22362 = array(1); spread(t22362, ({ const Value t22363 = l_15011; ({ const Value t22364[] = {Value(function(w1444, "", 1, {}, 2))}; invoke(t22363, NM(16), SITE(14495), t22364, uint32_t(1)); }); })); const Value t22362r = invoke(t22361, NM(299), SITE(14496), t22362->a, uint32_t(t22362->n)); keep(t22362); t22362r; }); })});
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 39051
Value f1474(Value id_15158, double r_15159, Value o_15160, Value f3_15161, Value P15_15153, Value MO_15154) { 
return ({ const Value t23208[] = {id_15158, Value(r_15159), ({ Obj* t23209 = object(5); t23209->put(NM(941), MO_15154); t23209->put(NM(350), Value(1.0)); t23209->put(NM(957), Value(1.0)); t23209->put(NM(519), Value(true)); copyInto(t23209, o_15160); Value{t23209}; }), f3_15161}; call(P15_15153, undefined, t23208, uint32_t(4)); });
}
// r 39498
Value f1549(Value n3_15344, Value P15_15329) { Globals& G = *now_; 
return ({ const Value t24196[] = {({ const Value t24197 = get(P15_15329, NM(136), SITE(15724)); truthy(t24197) ? t24197 : Value(1.0); }), n3_15344}; call(G.hash_259, undefined, t24196, uint32_t(2)); });
}
// chevron 42742
Value f1607(Value K_15759, Value x_15760, double y_15761, double m3_15762, Value paint4_15763, Value shines_15764, double smear_15765) { 
const Value t25272 = K_15759; needObject(t25272); Value c2_15766 = get(t25272, NM(159), SITE(16758)); Value css12_15767 = get(t25272, NM(262), SITE(16759)); double w_15768 = (0.76 * m3_15762); double y02_15769 = (y_15761 - (1.51 * m3_15762)); double h4_15770 = (0.76 * m3_15762); double soft9_15771 = ((smear_15765 * m3_15762) * 0.2); double l_15772 = (num(x_15760) - (w_15768 / 2.0)); double thin2_15773 = Jpow((w_15768 / (w_15768 + soft9_15771)), 0.7);
(void)({ const Value t25275 = ({ const Value t25273[] = {({ const Value t25274[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_15763, undefined, t25274, uint32_t(1)); }), Value((0.9 * thin2_15773))}; call(css12_15767, undefined, t25273, uint32_t(2)); }); set(c2_15766, NM(178), t25275, SITE(16760)); t25275; });
(void)({ const double t25276 = Jmax(1.2, (0.06 * m3_15762)); set(c2_15766, NM(182), Value(t25276), SITE(16761)); t25276; });
(void)({ const Value t25277 = c2_15766; invoke(t25277, NM(179), SITE(16762), nullptr, uint32_t(0)); });
for (Walk t25278(listed({Value((-0.22)), Value(0.22)})); t25278.next();) { Value e_15774 = t25278.now();
{
(void)({ const Value t25279 = c2_15766; ({ const Value t25280[] = {add(x_15760, Value((num(e_15774) * m3_15762))), Value(y_15761)}; invoke(t25279, NM(186), SITE(16763), t25280, uint32_t(2)); }); });
(void)({ const Value t25281 = c2_15766; ({ const Value t25282[] = {add(x_15760, Value((num(e_15774) * m3_15762))), Value((y02_15769 + h4_15770))}; invoke(t25281, NM(185), SITE(16764), t25282, uint32_t(2)); }); });
}
}
(void)({ const Value t25283 = c2_15766; invoke(t25283, NM(183), SITE(16765), nullptr, uint32_t(0)); });
(void)({ const Value t25286 = ({ const Value t25284[] = {({ const Value t25285[] = {listed({Value(232.0), Value(233.0), Value(229.0)})}; call(shines_15764, undefined, t25285, uint32_t(1)); }), Value((0.96 * thin2_15773))}; call(css12_15767, undefined, t25284, uint32_t(2)); }); set(c2_15766, NM(27), t25286, SITE(16766)); t25286; });
(void)({ const Value t25287 = c2_15766; ({ const Value t25288[] = {Value((l_15772 - (soft9_15771 / 2.0))), Value(y02_15769), Value((w_15768 + soft9_15771)), Value(h4_15770)}; invoke(t25287, NM(46), SITE(16767), t25288, uint32_t(4)); }); });
if ((soft9_15771 < w_15768)) {
{
(void)({ const Value t25289 = c2_15766; invoke(t25289, NM(35), SITE(16768), nullptr, uint32_t(0)); });
(void)({ const Value t25290 = c2_15766; invoke(t25290, NM(179), SITE(16769), nullptr, uint32_t(0)); });
(void)({ const Value t25291 = c2_15766; ({ const Value t25292[] = {Value(l_15772), Value(y02_15769), Value(w_15768), Value(h4_15770)}; invoke(t25291, NM(244), SITE(16770), t25292, uint32_t(4)); }); });
(void)({ const Value t25293 = c2_15766; invoke(t25293, NM(316), SITE(16771), nullptr, uint32_t(0)); });
(void)({ const Value t25296 = ({ const Value t25294[] = {({ const Value t25295[] = {listed({Value(204.0), Value(44.0), Value(36.0)})}; call(shines_15764, undefined, t25295, uint32_t(1)); }), Value((0.95 * thin2_15773))}; call(css12_15767, undefined, t25294, uint32_t(2)); }); set(c2_15766, NM(27), t25296, SITE(16772)); t25296; });
(void)({ const Value t25297 = c2_15766; invoke(t25297, NM(179), SITE(16773), nullptr, uint32_t(0)); });
for (Walk t25298(listed({Value(0.05), Value(0.52)})); t25298.next();) { Value e_15775 = t25298.now();
{
double a2_15776 = (l_15772 + (num(e_15775) * w_15768)); double t_15777 = (0.22 * w_15768); double p_15778 = (0.26 * w_15768);
(void)({ const Value t25299 = c2_15766; ({ const Value t25300[] = {Value(a2_15776), Value(y02_15769)}; invoke(t25299, NM(186), SITE(16774), t25300, uint32_t(2)); }); });
(void)({ const Value t25301 = c2_15766; ({ const Value t25302[] = {Value((a2_15776 + t_15777)), Value(y02_15769)}; invoke(t25301, NM(185), SITE(16775), t25302, uint32_t(2)); }); });
(void)({ const Value t25303 = c2_15766; ({ const Value t25304[] = {Value(((a2_15776 + t_15777) + p_15778)), Value((y02_15769 + (h4_15770 / 2.0)))}; invoke(t25303, NM(185), SITE(16776), t25304, uint32_t(2)); }); });
(void)({ const Value t25305 = c2_15766; ({ const Value t25306[] = {Value((a2_15776 + t_15777)), Value((y02_15769 + h4_15770))}; invoke(t25305, NM(185), SITE(16777), t25306, uint32_t(2)); }); });
(void)({ const Value t25307 = c2_15766; ({ const Value t25308[] = {Value(a2_15776), Value((y02_15769 + h4_15770))}; invoke(t25307, NM(185), SITE(16778), t25308, uint32_t(2)); }); });
(void)({ const Value t25309 = c2_15766; ({ const Value t25310[] = {Value((a2_15776 + p_15778)), Value((y02_15769 + (h4_15770 / 2.0)))}; invoke(t25309, NM(185), SITE(16779), t25310, uint32_t(2)); }); });
(void)({ const Value t25311 = c2_15766; invoke(t25311, NM(184), SITE(16780), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25312 = c2_15766; invoke(t25312, NM(181), SITE(16781), nullptr, uint32_t(0)); });
(void)({ const Value t25313 = c2_15766; invoke(t25313, NM(40), SITE(16782), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44548
Value w1649(const Call& c) { (void)c;     Value q2_16241 = c[0]; 
return element(q2_16241, 1.0);
}
// function 47674
Value w1734(const Call& c) { (void)c;   const Value ctx_16713 = c.fn->held_()[0]; const Value tone3_16731 = c.fn->held_()[1];  Value r_16806 = c[0]; 
Value g_16807 = ({ const Value t27376 = ctx_16713; ({ const Value t27377[] = {Value(0.0), r_16806, Value(0.0), Value((-num(r_16806)))}; invoke(t27376, NM(294), SITE(18105), t27377, uint32_t(4)); }); });
(void)({ const Value t27378 = g_16807; ({ const Value t27379[] = {Value(0.0), ({ const Value t27380[] = {TX(1586)}; call(tone3_16731, undefined, t27380, uint32_t(1)); })}; invoke(t27378, NM(45), SITE(18106), t27379, uint32_t(2)); }); });
(void)({ const Value t27381 = g_16807; ({ const Value t27382[] = {Value(0.35), ({ const Value t27383[] = {TX(1587)}; call(tone3_16731, undefined, t27383, uint32_t(1)); })}; invoke(t27381, NM(45), SITE(18107), t27382, uint32_t(2)); }); });
(void)({ const Value t27384 = g_16807; ({ const Value t27385[] = {Value(1.0), ({ const Value t27386[] = {TX(1588)}; call(tone3_16731, undefined, t27386, uint32_t(1)); })}; invoke(t27384, NM(45), SITE(18108), t27385, uint32_t(2)); }); });
return g_16807;
}
// halo 51204
Value f1829(Value K_17919, double a2_17920) { Globals& G = *now_; 
const Value t30024 = K_17919; needObject(t30024); Value c2_17921 = get(t30024, NM(159), SITE(19673)); Value css12_17922 = get(t30024, NM(262), SITE(19674)); Value L3_17923 = get(t30024, NM(191), SITE(19675)); Value yh_17924 = get(t30024, NM(656), SITE(19676)); Value f3_17925 = get(t30024, NM(201), SITE(19677)); Value sunX_17926 = get(t30024, NM(664), SITE(19678)); Value sunEl_17927 = get(t30024, NM(348), SITE(19679)); Value sky2_17928 = get(t30024, NM(346), SITE(19680)); Value w_17929 = get(t30024, NM(4), SITE(19681)); Value box10_17930 = get(t30024, NM(112), SITE(19682)); double on13_17931 = ({ double t30029 = ({ double t30027 = (a2_17920 * num(({ const Value t30025[] = {sunEl_17927, Value(2.0), Value(9.0)}; call(G.ease_258, undefined, t30025, uint32_t(3)); }))); (t30027 * (1.0 - num(({ const Value t30026[] = {sunEl_17927, Value(50.0), Value(62.0)}; call(G.ease_258, undefined, t30026, uint32_t(3)); })))); }); (t30029 * (1.0 - (0.4 * num(({ const Value t30028[] = {get(get(K_17919, NM(150), SITE(19683)), NM(206), SITE(19684)), Value(0.5), Value(1.0)}; call(G.ease_258, undefined, t30028, uint32_t(3)); }))))); });
if ((on13_17931 < 0.02)) {
return undefined;
}
double Y_17932 = (num(yh_17924) - (num(f3_17925) * std::tan(Jmin(1.2, num(get(get(sky2_17928, NM(291), SITE(19685)), NM(349), SITE(19686))))))); double R4_17933 = ({ double t30030 = (num(f3_17925) * std::tan((22.0 * G.RAD4_1659))); (t30030 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_17928, NM(291), SITE(19687)), NM(349), SITE(19688))))))); });
if (((({ Value t30031 = add(sunX_17926, Value((R4_17933 * 1.2))); less(t30031, get(box10_17930, NM(7), SITE(19689)), 0); }) || ({ double t30032 = (num(sunX_17926) - (R4_17933 * 1.2)); less(Value(t30032), add(get(box10_17930, NM(7), SITE(19690)), w_17929), 1); })) || less(Value((Y_17932 + (R4_17933 * 1.2))), get(box10_17930, NM(8), SITE(19691)), 0))) {
return undefined;
}
Value g_17934 = ({ const Value t30033 = c2_17921; ({ const Value t30034[] = {sunX_17926, Value(Y_17932), Value((R4_17933 * 0.62)), sunX_17926, Value(Y_17932), Value((R4_17933 * 1.3))}; invoke(t30033, NM(44), SITE(19692), t30034, uint32_t(6)); }); }); Value q2_17935 = ({ const Value t30035 = K_17919; ({ const Value t30036[] = {({ const Value t30037 = L3_17923; ({ const Value t30038[] = {Value(0.0), Value(25.0)}; invoke(t30037, NM(346), SITE(19693), t30038, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t30035, NM(263), SITE(19694), t30036, uint32_t(3)); }); });
for (Walk t30039(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t30041 = K_17919; ({ const Value t30042[] = {q2_17935, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t30041, NM(263), SITE(19695), t30042, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_17935, Value(0.24)}), listed({Value(0.68), q2_17935, Value(0.11)}), listed({Value(1.0), q2_17935, Value(0.0)})})); t30039.next();) { const Value t30040 = listOf(t30039.now()); Value u_17936 = element(t30040, 0.0); Value col_17937 = element(t30040, 1.0); Value v_17938 = element(t30040, 2.0);
(void)({ const Value t30043 = g_17934; ({ const Value t30044[] = {u_17936, ({ const Value t30045[] = {col_17937, Value((num(v_17938) * on13_17931))}; call(css12_17922, undefined, t30045, uint32_t(2)); })}; invoke(t30043, NM(45), SITE(19696), t30044, uint32_t(2)); }); });
}
(void)({ const Value t30046 = g_17934; set(c2_17921, NM(27), t30046, SITE(19697)); t30046; });
(void)({ const Value t30047 = c2_17921; invoke(t30047, NM(179), SITE(19698), nullptr, uint32_t(0)); });
(void)({ const Value t30048 = c2_17921; ({ const Value t30049[] = {sunX_17926, Value(Y_17932), Value((R4_17933 * 1.3)), Value(0.0), Value(G.TAU26_1658)}; invoke(t30048, NM(195), SITE(19699), t30049, uint32_t(5)); }); });
(void)({ const Value t30050 = c2_17921; ({ const Value t30051[] = {sunX_17926, Value(Y_17932), Value((R4_17933 * 0.62)), Value(G.TAU26_1658), Value(0.0), Value(true)}; invoke(t30050, NM(195), SITE(19700), t30051, uint32_t(6)); }); });
(void)({ const Value t30052 = c2_17921; invoke(t30052, NM(181), SITE(19701), nullptr, uint32_t(0)); });
return undefined;
}
// n3 51988
Value f1842(Value x_18101) { 
return (truthy(({ const Value t30267 = global(NM(1085), SITE(19880)); ({ const Value t30268[] = {x_18101}; invoke(t30267, NM(1258), SITE(19881), t30268, uint32_t(1)); }); })) ? x_18101 : Value(0.0));
}
// function 54883
Value w1873(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_18229 = c.fn->held_()[0];  Value p2_18248 = c[0]; 
return ({ const Value t30661[] = {p2_18248, Value(0.05), Value(less(hot3_18229, Value(0.7), 1))}; call(G.spud_1818, undefined, t30661, uint32_t(3)); });
}
// w 56894
Value f2059(double x_19518, double n3_19519) { 
double i_19520 = Jmin((n3_19519 - 2.0), std::floor(x_19518)); double t_19521 = (x_19518 - i_19520); double u_19522 = (1.0 - t_19521);
return listed({Value(i_19520), Value(((((-0.5) * t_19521) * u_19522) * u_19522)), Value((1.0 + ((t_19521 * t_19521) * ((1.5 * t_19521) - 2.5)))), Value((1.0 + ((u_19522 * u_19522) * ((1.5 * u_19522) - 2.5)))), Value(((((-0.5) * u_19522) * t_19521) * t_19521))});
}
// clod 59174
Value f2123(Box* RG_19769, Box* rt_19809, Box* ra_19807, Box* rb_19808, Value world_19757, Box* frost_19845, Box* L3_19812, Box* dry6_19846, Box* now4_19837, Box* bare6_19803, Box* carX_19786, Value rill_19836, Box* ground5_19848, Box* rock3_19849, Box* here3_19783, Box* autumn2_19802, Box* doy_19801, Box* snowy7_19844, Box* white2_19806) { Globals& G = *now_; 
Value R4_20438 = element(RG_19769->v, (less(rt_19809->v, Value(0.5), 0) ? ra_19807->v : rb_19808->v)); Value id_20439 = (less(rt_19809->v, Value(0.5), 0) ? ra_19807->v : rb_19808->v); Value so_20440 = ({ const Value t35513[] = {get(get(world_19757, NM(79), SITE(22920)), NM(50), SITE(22921)), id_20439}; call(G.soilOf2_1844, undefined, t35513, uint32_t(2)); }); Value leaf4_20441 = f2374(({ const Value t35514 = L3_19812->v; ({ const Value t35515[] = {f2375(({ const Value t35516 = f2370(get(R4_20438, NM(1443), SITE(22922)), doy_19801); truthy(t35516) ? t35516 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19757, bare6_19803, doy_19801, here3_19783)}; invoke(t35514, NM(296), SITE(22923), t35515, uint32_t(1)); }); }), undefined, snowy7_19844, white2_19806); double warm16_20442 = (1.0 - num(bare6_19803->v));
return made(SHAPE(411), {carX_19786->v, rill_19836, ground5_19848->v, f2374(rock3_19849->v, Value(0.3), snowy7_19844, white2_19806), f2374(({ const Value t35517 = L3_19812->v; ({ const Value t35518[] = {({ const Value t35521 = so_20440; truthy(t35521) ? t35521 : (truthy(({ const Value t35520 = ({ const Value t35519 = get(R4_20438, NM(508), SITE(22925)); truthy(t35519) ? t35519 : get(R4_20438, NM(1444), SITE(22926)); }); truthy(t35520) ? t35520 : get(R4_20438, NM(1445), SITE(22927)); })) ? get(R4_20438, NM(364), SITE(22924)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t35517, NM(296), SITE(22928), t35518, uint32_t(1)); }); }), Value(0.4), snowy7_19844, white2_19806), ({ const Value t35522[] = {leaf4_20441, ground5_19848->v, Value(0.3)}; call(G.mixc2_1876, undefined, t35522, uint32_t(3)); }), (truthy(({ const Value t35523 = get(R4_20438, NM(508), SITE(22929)); truthy(t35523) ? t35523 : get(R4_20438, NM(1444), SITE(22930)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R4_20438, NM(508), SITE(22932))) ? 0.55 : (truthy(get(R4_20438, NM(1445), SITE(22931))) ? 0.3 : 0.62))), ({ const Value t35524[] = {Value((num(({ const Value t35525 = get(here3_19783->v, NM(344), SITE(22933)); truthy(t35525) ? t35525 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_255, undefined, t35524, uint32_t(3)); }), ((((warm16_20442 > 0.3) && less(autumn2_19802->v, Value(0.7), 0)) && !truthy(get(R4_20438, NM(1445), SITE(22935)))) ? (truthy(get(R4_20438, NM(508), SITE(22934))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// blinkOn 60825
bool f2248(Value p_21417, Box* time_19770) { 
return ({ double t38196 = Jmod(num(time_19770->v), num(p_21417)); (t38196 < (num(p_21417) / 2.0)); });
}
Value w2248(const Call& c) { (void)c; Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2248(c[0], time_19770)); }
// top3 61146
double f2258(double X_21490, Value world_19757, Box* white2_19806) { Globals& G = *now_; 
Value h5_21491 = ({ const Value t38391 = world_19757; ({ const Value t38392[] = {Value(X_21490)}; invoke(t38391, NM(42), SITE(24559), t38392, uint32_t(1)); }); }); double high4_21492 = ({ double t38397 = ({ Value t38396 = ({ const Value t38393[] = {h5_21491, Value(1500.0), Value(2150.0)}; call(G.ease_258, undefined, t38393, uint32_t(3)); }); (num(t38396) * num(({ const Value t38394[] = {({ const Value t38395[] = {get(world_19757, NM(136), SITE(24560)), Value(830.0), Value((X_21490 / 700.0))}; call(G.noise_260, undefined, t38395, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_258, undefined, t38394, uint32_t(3)); }))); }); (t38397 * (less(white2_19806->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t38402 = (({ double t38400 = (0.32 + (0.22 * num(({ const Value t38398[] = {get(world_19757, NM(136), SITE(24561)), Value(831.0), Value((X_21490 / 7.0))}; call(G.noise_260, undefined, t38398, uint32_t(3)); })))); (t38400 + (0.1 * num(({ const Value t38399[] = {get(world_19757, NM(136), SITE(24562)), Value(832.0), Value((X_21490 / 1.7))}; call(G.noise_260, undefined, t38399, uint32_t(3)); })))); }) * num(white2_19806->v)); (t38402 + (high4_21492 * (1.7 + (0.25 * num(({ const Value t38401[] = {get(world_19757, NM(136), SITE(24563)), Value(833.0), Value((X_21490 / 60.0))}; call(G.noise_260, undefined, t38401, uint32_t(3)); })))))); });
}
// function 61149
Value w2261(const Call& c) { (void)c;   const double X_21493 = num(c.fn->held_()[0]);  Value b_21495 = c[0]; 
return Value(((X_21493 > (num(get(b_21495, NM(78), SITE(24572))) - 2.0)) && less(Value(X_21493), add(get(b_21495, NM(76), SITE(24573)), Value(2.0)), 0)));
}
// cutOf 61329
Value f2286(Value t_21602, Box* X02_19890, Box* X12_19891, Box* PX_19791, Box* PY_19792, Value world_19757, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double TZ2_21603 = 29.0; Value a2_21604 = get(t_21602, NM(78), SITE(24718)); Value b_21605 = get(t_21602, NM(76), SITE(24719)); double xa_21606 = Jmax(num(X02_19890->v), (num(a2_21604) - 8.0)); double xb_21607 = Jmin(num(X12_19891->v), num(add(b_21605, Value(8.0))));
if ((xb_21607 <= xa_21606)) {
return null;
}
double n3_21608 = Jmax(2.0, std::ceil(((xb_21607 - xa_21606) / 2.5))); Value top3_21609 = Value(array());
{ double i_21610 = 0.0;
for (; (i_21610 <= n3_21608); (i_21610 = (i_21610 + 1.0))) {
{
double X_21611 = (xa_21606 + (((xb_21607 - xa_21606) * i_21610) / n3_21608)); double q2_21612 = (less(Value(X_21611), a2_21604, 0) ? ((X_21611 - num(a2_21604)) + 8.0) : (less(Value(X_21611), b_21605, 1) ? (num(add(b_21605, Value(8.0))) - X_21611) : 0.0));
(void)({ const Value t38692 = top3_21609; ({ const Value t38693[] = {listed({f2357(Value(X_21611), Value(TZ2_21603), carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ Value t38699 = ({ const Value t38694 = world_19757; ({ const Value t38695[] = {Value(X_21611)}; invoke(t38694, NM(42), SITE(24720), t38695, uint32_t(1)); }); }); add(t38699, Value(((less(Value(X_21611), a2_21604, 0) || less(Value(X_21611), b_21605, 1)) ? (q2_21612 * 0.95) : ({ double t38698 = (8.0 + (({ double t38696 = (X_21611 - num(a2_21604)); Jmin(t38696, (num(b_21605) - X_21611)); }) * 1.15)); (t38698 + (2.2 * num(({ const Value t38697[] = {get(world_19757, NM(136), SITE(24721)), Value(670.0), Value((X_21611 / 9.0))}; call(G.noise_260, undefined, t38697, uint32_t(3)); })))); })))); }), Value(TZ2_21603), yh_19788, H0_19785, f3_19776, dz_19768))})}; invoke(t38692, NM(2), SITE(24722), t38693, uint32_t(1)); }); });
}
} }
return top3_21609;
}
// unlit2 58051
bool f2367(Value o_22202) { 
return (equal(get(o_22202, NM(892), SITE(25643)), Value(1.0)) || equal(get(o_22202, NM(892), SITE(25644)), Value(true)));
}
// hot3 61502
double f2456(Value X_22595, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* own9_19763, Box* highK_19823) { Globals& G = *now_; 
return (truthy(lamps3_19825->v) ? ({ double t40645 = Jmin(1.3, ({ double t40643 = ({ double t40641 = (num(lampK_19822->v) * (0.25 + (0.75 * num(glare2_19829->v)))); (t40641 * std::exp(((-Jmax(0.0, ((num(X_22595) - num(own9_19763->v)) - 3.0))) / 70.0))); }); (t40643 + ({ double t40642 = (0.6 * num(highK_19823->v)); (t40642 * std::exp(((-Jmax(0.0, ((num(X_22595) - num(own9_19763->v)) - 3.0))) / 130.0))); })); })); (t40645 * num(({ const Value t40644[] = {Value((num(X_22595) - num(own9_19763->v))), Value(2.2), Value(7.0)}; call(G.ease_258, undefined, t40644, uint32_t(3)); }))); }) : 0.0);
}
Value w2456(const Call& c) { (void)c; Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_19823 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2456(c[0], lamps3_19825, lampK_19822, glare2_19829, own9_19763, highK_19823)); }
// function 61502
Value w2458(const Call& c) { (void)c;   const Value X_22596 = c.fn->held_()[0];  Value i_22597 = c[0]; 
return Value(((equal(get(i_22597, NM(57), SITE(25889)), TX(61)) && less(X_22596, get(i_22597, NM(78), SITE(25890)), 1)) && less(X_22596, get(i_22597, NM(76), SITE(25891)), 0)));
}
// function 62507
Value w2497(const Call& c) { (void)c;   const Value marks5_22737 = c.fn->held_()[0]; const double per_22732 = num(c.fn->held_()[1]);  Value q2_22808 = c[0]; 
return ({ const Value t41082 = get(q2_22808, NM(1537), SITE(26291)); !truthy(t41082) ? t41082 : Value(f2487(q2_22808, marks5_22737, per_22732)); });
}
// function 65704
Value w2546(const Call& c) { (void)c;   const Value x_23034 = c.fn->held_()[0]; const double w_23036 = num(c.fn->held_()[1]); const Value y_23035 = c.fn->held_()[2]; const double h4_23037 = num(c.fn->held_()[3]); const Value o_23038 = c.fn->held_()[4];  const Value t41716 = listOf(c[0]); Value a2_23068 = element(t41716, 0.0); Value b_23069 = element(t41716, 1.0); Value i_23070 = c[1]; 
return listed({add(x_23034, Value(((num(f2545(a2_23068, i_23070, o_23038)) * w_23036) * 0.5))), Value((num(y_23035) - ({ double t41717 = (num(f2545(b_23069, add(i_23070, Value(40.0)), o_23038)) * h4_23037); (t41717 * (truthy(b_23069) ? 1.0 : 0.0)); })))});
}
// house2 67039
Value f2587(Value K_23373, Value P15_23374, Value r_23375, Value mat5_23376, double i_23377) { Globals& G = *now_; 
const Value t42209 = K_23373; needObject(t42209); Value L3_23378 = get(t42209, NM(191), SITE(27030)); Value c2_23379 = get(t42209, NM(159), SITE(27031)); double W9_23380 = (9.5 + (4.6 * num(({ const Value t42210[] = {Value(1.0)}; call(r_23375, undefined, t42210, uint32_t(1)); })))); Value k_23381 = ({ const Value t42211[] = {Value(2.0)}; call(r_23375, undefined, t42211, uint32_t(1)); }); Value wood4_23382 = ({ const Value t42212[] = {({ Value t42214 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t42214, double(i32((num(({ const Value t42213[] = {Value(3.0)}; call(r_23375, undefined, t42213, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_23376, undefined, t42212, uint32_t(1)); }); Value trim_23383 = ({ const Value t42215[] = {({ Value t42217 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t42217, double(i32((num(({ const Value t42216[] = {Value(4.0)}; call(r_23375, undefined, t42216, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23376, undefined, t42215, uint32_t(1)); }); Value dark5_23384 = ({ const Value t42218[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_23376, undefined, t42218, uint32_t(1)); }); bool all6_23385 = less(get(P15_23374, NM(264), SITE(27032)), Value(3.4), 1);


if (less(k_23381, Value(0.3), 0)) {
{
double H6_23408 = 3.3; double top3_23409 = (5.6 + (1.2 * num(({ const Value t42219[] = {Value(5.0)}; call(r_23375, undefined, t42219, uint32_t(1)); })))); Value n3_23410 = ({ Value t42222 = get(G.NAMES6_2173, NM(1552), SITE(27033)); element(t42222, double(i32(({ Value t42221 = ({ const Value t42220[] = {Value(6.0)}; call(r_23375, undefined, t42220, uint32_t(1)); }); (num(t42221) * num(lengthOf(get(G.NAMES6_2173, NM(1552), SITE(27034)), SITE(27035)))); })) | i32(0.0))); }); Value cut3_23411 = ({ const Value t42223[] = {Value(7.0)}; call(r_23375, undefined, t42223, uint32_t(1)); });
(void)({ const Value t42224 = P15_23374; ({ const Value t42225[] = {Value(0.0), Value(0.0), Value(W9_23380), Value(H6_23408), wood4_23382}; invoke(t42224, NM(112), SITE(27036), t42225, uint32_t(5)); }); });
(void)({ const Value t42226 = P15_23374; ({ const Value t42227[] = {(less(cut3_23411, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_23408)}), listed({Value(0.0), Value(top3_23409)}), listed({Value(W9_23380), Value(top3_23409)}), listed({Value(W9_23380), Value(H6_23408)})}) : (less(cut3_23411, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_23408)}), listed({Value(0.0), Value((top3_23409 - 0.8))}), listed({Value((W9_23380 * 0.22)), Value((top3_23409 - 0.8))}), listed({Value((W9_23380 * 0.22)), Value(top3_23409)}), listed({Value((W9_23380 * 0.78)), Value(top3_23409)}), listed({Value((W9_23380 * 0.78)), Value((top3_23409 - 0.8))}), listed({Value(W9_23380), Value((top3_23409 - 0.8))}), listed({Value(W9_23380), Value(H6_23408)})}) : listed({listed({Value(0.0), Value(H6_23408)}), listed({Value(0.0), Value((top3_23409 - 0.5))}), listed({Value((W9_23380 * 0.3)), Value((top3_23409 - 0.5))}), listed({Value((W9_23380 * 0.5)), Value((top3_23409 + 0.4))}), listed({Value((W9_23380 * 0.7)), Value((top3_23409 - 0.5))}), listed({Value(W9_23380), Value((top3_23409 - 0.5))}), listed({Value(W9_23380), Value(H6_23408)})}))), wood4_23382}; invoke(t42226, NM(274), SITE(27037), t42227, uint32_t(2)); }); });
(void)f2588(0.0, W9_23380, 0.0, (top3_23409 - 0.8), all6_23385, P15_23374, K_23373);
(void)f2591(0.8, (W9_23380 * 0.34), 8.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)f2591(((W9_23380 - 0.8) - (W9_23380 * 0.34)), (W9_23380 * 0.34), 9.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)({ const Value t42228 = P15_23374; ({ const Value t42229[] = {Value(((W9_23380 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_23384}; invoke(t42228, NM(112), SITE(27038), t42229, uint32_t(5)); }); });
(void)({ const Value t42230 = P15_23374; ({ const Value t42231[] = {Value((W9_23380 * 0.12)), Value((H6_23408 + 0.75)), Value((W9_23380 * 0.76)), Value(1.15), trim_23383}; invoke(t42230, NM(112), SITE(27039), t42231, uint32_t(5)); }); });
(void)({ const Value t42232 = P15_23374; ({ const Value t42233[] = {n3_23410, Value((W9_23380 / 2.0)), Value((H6_23408 + 1.03)), Value(Jmin(0.86, (((W9_23380 * 0.76) / num(lengthOf(n3_23410, SITE(27040)))) * 1.6))), ({ const Value t42234 = K_23373; ({ const Value t42235[] = {(truthy(({ const Value t42236[] = {trim_23383}; call(G.cutColor_2195, undefined, t42236, uint32_t(1)); })) ? G.BLACK8_2139 : G.WHITE10_2137), Value(0.9)}; invoke(t42234, NM(262), SITE(27041), t42235, uint32_t(2)); }); })}; invoke(t42232, NM(39), SITE(27042), t42233, uint32_t(5)); }); });
(void)f2590(2.75, ({ const Value t42237[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_23376, undefined, t42237, uint32_t(1)); }), P15_23374, W9_23380, trim_23383, mat5_23376, L3_23378, K_23373, c2_23379);
if (less(({ const Value t42238[] = {Value(10.0)}; call(r_23375, undefined, t42238, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t42239[] = {K_23373, ({ Obj* t42240 = object(3); copyInto(t42240, P15_23374); t42240->put(NM(113), Value(function(w2592, "X", 1, {P15_23374}, 2))); t42240->put(NM(270), Value(function(w2593, "Y", 1, {P15_23374}, 2))); Value{t42240}; }), Value((W9_23380 * 0.28)), Value(double(i32(i_23377) & i32(63.0)))}; call(G.sleeper_2185, undefined, t42239, uint32_t(4)); });
}
}
} else {
if (less(k_23381, Value(0.46), 0)) {
{
double H6_23414 = 6.6; Value n3_23415 = ({ Value t42242 = get(G.NAMES6_2173, NM(633), SITE(27043)); element(t42242, double(i32((num(({ const Value t42241[] = {Value(6.0)}; call(r_23375, undefined, t42241, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_23416 = ({ const Value t42243[] = {K_23373, Value(i_23377)}; call(G.flick_2148, undefined, t42243, uint32_t(2)); });
(void)({ const Value t42244 = P15_23374; ({ const Value t42245[] = {Value(0.0), Value(0.0), Value(W9_23380), Value(H6_23414), wood4_23382}; invoke(t42244, NM(112), SITE(27044), t42245, uint32_t(5)); }); });
(void)f2588(0.0, W9_23380, 3.6, H6_23414, all6_23385, P15_23374, K_23373);
(void)({ const Value t42246 = P15_23374; ({ const Value t42247[] = {listed({listed({Value((-0.3)), Value(H6_23414)}), listed({Value((-0.3)), Value((H6_23414 + 0.5))}), listed({Value((W9_23380 * 0.3)), Value((H6_23414 + 0.5))}), listed({Value((W9_23380 * 0.5)), Value((H6_23414 + 1.6))}), listed({Value((W9_23380 * 0.7)), Value((H6_23414 + 0.5))}), listed({Value((W9_23380 + 0.3)), Value((H6_23414 + 0.5))}), listed({Value((W9_23380 + 0.3)), Value(H6_23414)})}), trim_23383}; invoke(t42246, NM(274), SITE(27045), t42247, uint32_t(2)); }); });
{ double e_23418 = 0.0;
for (; (e_23418 < 3.0); (e_23418 = (e_23418 + 1.0))) {
(void)({ double t42249 = (W9_23380 * (0.14 + (0.29 * e_23418))); f2589(t42249, 3.95, 1.25, 1.9, (11.0 + e_23418), P15_23374, K_23373, r_23375, all6_23385); });
} }
(void)f2591(0.7, (W9_23380 * 0.28), 8.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)f2591(((W9_23380 - 0.7) - (W9_23380 * 0.28)), (W9_23380 * 0.28), 9.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)({ const Value t42250 = P15_23374; ({ const Value t42251[] = {Value(((W9_23380 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t42252 = K_23373; ({ const Value t42253[] = {({ const Value t42254 = K_23373; ({ const Value t42255[] = {({ const Value t42256 = L3_23378; ({ const Value t42257[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t42256, NM(296), SITE(27046), t42257, uint32_t(1)); }); }), G.WARM11_2138, Value((0.75 * num(get(L3_23378, NM(223), SITE(27047)))))}; invoke(t42254, NM(263), SITE(27048), t42255, uint32_t(3)); }); })}; invoke(t42252, NM(262), SITE(27049), t42253, uint32_t(1)); }); })}; invoke(t42250, NM(112), SITE(27050), t42251, uint32_t(5)); }); });
(void)({ const Value t42258 = P15_23374; ({ const Value t42259[] = {listed({listed({Value(((W9_23380 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_23380 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_23380 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_23380 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t42260[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23376, undefined, t42260, uint32_t(1)); })}; invoke(t42258, NM(274), SITE(27051), t42259, uint32_t(2)); }); });
(void)({ const Value t42261 = P15_23374; ({ const Value t42262[] = {listed({listed({Value(((W9_23380 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_23380 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_23380 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_23380 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t42263[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23376, undefined, t42263, uint32_t(1)); })}; invoke(t42261, NM(274), SITE(27052), t42262, uint32_t(2)); }); });
(void)f2590(3.0, ({ const Value t42264[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_23376, undefined, t42264, uint32_t(1)); }), P15_23374, W9_23380, trim_23383, mat5_23376, L3_23378, K_23373, c2_23379);
Value l_23417 = Value(array());
{ double e_23419 = 0.0;
for (; (e_23419 <= 14.0); (e_23419 = (e_23419 + 1.0))) {
(void)({ const Value t42266 = l_23417; ({ const Value t42267[] = {listed({listed({Value(((W9_23380 * e_23419) / 14.0)), Value(3.75)}), listed({Value(((W9_23380 * e_23419) / 14.0)), Value(4.6)})})}; invoke(t42266, NM(2), SITE(27053), t42267, uint32_t(1)); }); });
} }
(void)({ const Value t42268 = P15_23374; ({ const Value t42269[] = {({ Arr* t42270 = array(2); spread(t42270, l_23417); t42270->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_23380), Value(4.62)})})); Value{t42270}; }), trim_23383, Value(0.9)}; invoke(t42268, NM(275), SITE(27054), t42269, uint32_t(3)); }); });
(void)({ const Value t42271 = P15_23374; ({ const Value t42272[] = {Value((W9_23380 * 0.2)), Value(5.98), Value((W9_23380 * 0.6)), Value(0.82), ({ const Value t42273[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_23376, undefined, t42273, uint32_t(1)); })}; invoke(t42271, NM(112), SITE(27055), t42272, uint32_t(5)); }); });
(void)({ const Value t42274[] = {K_23373, P15_23374, n3_23415, Value((W9_23380 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_23380 * 0.6) / num(lengthOf(n3_23415, SITE(27056)))) * 1.6))), get(G.NEON2_2141, NM(24), SITE(27057)), on13_23416}; call(G.neonText_2147, undefined, t42274, uint32_t(8)); });
if (less(get(L3_23378, NM(223), SITE(27058)), Value(0.01), 1)) {
(void)({ const Value t42275[] = {K_23373, ({ const Value t42276 = P15_23374; ({ const Value t42277[] = {Value((W9_23380 / 2.0))}; invoke(t42276, NM(113), SITE(27059), t42277, uint32_t(1)); }); }), ({ const Value t42278 = P15_23374; ({ const Value t42279[] = {Value(6.0)}; invoke(t42278, NM(270), SITE(27060), t42279, uint32_t(1)); }); }), Value((5.0 * num(get(P15_23374, NM(264), SITE(27061))))), get(G.NEON2_2141, NM(24), SITE(27062)), Value(((0.22 * num(get(L3_23378, NM(223), SITE(27063)))) * num(on13_23416)))}; call(G.glow2_2145, undefined, t42275, uint32_t(6)); });
}
}
} else {
if (less(k_23381, Value(0.62), 0)) {
{
double fl_23420 = (2.0 + (less(({ const Value t42280[] = {Value(5.0)}; call(r_23375, undefined, t42280, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_23421 = (3.3 + ((fl_23420 - 1.0) * 2.9)); Value brick2_23422 = ({ const Value t42281[] = {({ Value t42283 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t42283, double(i32((num(({ const Value t42282[] = {Value(6.0)}; call(r_23375, undefined, t42282, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23376, undefined, t42281, uint32_t(1)); });
(void)({ const Value t42284 = P15_23374; ({ const Value t42285[] = {Value(0.0), Value(0.0), Value(W9_23380), Value(H6_23421), brick2_23422}; invoke(t42284, NM(112), SITE(27064), t42285, uint32_t(5)); }); });
(void)({ const Value t42286 = P15_23374; ({ const Value t42287[] = {Value((-0.2)), Value((H6_23421 - 0.1)), Value((W9_23380 + 0.4)), Value(0.7), trim_23383}; invoke(t42286, NM(112), SITE(27065), t42287, uint32_t(5)); }); });
{ double u_23423 = 1.0;
for (; (u_23423 < fl_23420); (u_23423 = (u_23423 + 1.0))) {
{ double e_23424 = 0.0;
for (; (e_23424 < 4.0); (e_23424 = (e_23424 + 1.0))) {
(void)({ double t42291 = (W9_23380 * (0.08 + (0.235 * e_23424))); double t42292 = (3.7 + ((u_23423 - 1.0) * 2.9)); f2589(t42291, t42292, 1.15, 1.7, ({ double t42290 = (12.0 + (u_23423 * 5.0)); (t42290 + e_23424); }), P15_23374, K_23373, r_23375, all6_23385); });
} }
} }
(void)f2591(0.6, (W9_23380 * 0.36), 8.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)f2591((W9_23380 * 0.56), (W9_23380 * 0.36), 9.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)({ const Value t42293 = P15_23374; ({ const Value t42294[] = {Value((W9_23380 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_23384}; invoke(t42293, NM(112), SITE(27066), t42294, uint32_t(5)); }); });
(void)({ const Value t42295 = P15_23374; ({ const Value t42296[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_23380 - 0.3)), Value(3.0)}), listed({Value((W9_23380 - 0.3)), Value(2.6)})}), ({ const Value t42297[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_23376, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(274), SITE(27067), t42296, uint32_t(2)); }); });
if (less(({ const Value t42298[] = {Value(7.0)}; call(r_23375, undefined, t42298, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_23425 = (W9_23380 + 0.25); Value on13_23426 = ({ const Value t42299[] = {K_23373, Value(i_23377)}; call(G.flick_2148, undefined, t42299, uint32_t(2)); }); Value w_23427 = listed({TX(1979), TX(1980), TX(1624), TX(1981), TX(1982)});
(void)({ const Value t42300 = P15_23374; ({ const Value t42301[] = {Value(a2_23425), Value((H6_23421 - 4.6)), Value(1.15), Value(4.9), ({ const Value t42302[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_23376, undefined, t42302, uint32_t(1)); })}; invoke(t42300, NM(112), SITE(27068), t42301, uint32_t(5)); }); });
(void)({ const Value t42303 = w_23427; ({ const Value t42304[] = {Value(function(w2594, "", 2, {K_23373, P15_23374, Value(a2_23425), Value(H6_23421), Value(i_23377), on13_23426}, 2))}; invoke(t42303, NM(21), SITE(27069), t42304, uint32_t(1)); }); });
if (less(get(L3_23378, NM(223), SITE(27070)), Value(0.01), 1)) {
(void)({ const Value t42305[] = {K_23373, ({ const Value t42306 = P15_23374; ({ const Value t42307[] = {Value((a2_23425 + 0.5))}; invoke(t42306, NM(113), SITE(27071), t42307, uint32_t(1)); }); }), ({ const Value t42308 = P15_23374; ({ const Value t42309[] = {Value((H6_23421 - 2.0))}; invoke(t42308, NM(270), SITE(27072), t42309, uint32_t(1)); }); }), Value((4.0 * num(get(P15_23374, NM(264), SITE(27073))))), ({ Value t42310 = G.NEON2_2141; element(t42310, element(G.COLS2_2174, 0.0)); }), Value(((0.2 * num(get(L3_23378, NM(223), SITE(27074)))) * num(on13_23426)))}; call(G.glow2_2145, undefined, t42305, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_23381, Value(0.74), 0)) {
{
double H6_23430 = (3.6 + (0.6 * num(({ const Value t42311[] = {Value(5.0)}; call(r_23375, undefined, t42311, uint32_t(1)); })))); Value wall5_23431 = ({ const Value t42312[] = {({ Value t42314 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t42314, double(i32((num(({ const Value t42313[] = {Value(6.0)}; call(r_23375, undefined, t42313, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23376, undefined, t42312, uint32_t(1)); });
(void)({ const Value t42315 = P15_23374; ({ const Value t42316[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_23430)}), listed({Value((W9_23380 * 0.3)), Value((H6_23430 + 0.5))}), listed({Value((W9_23380 * 0.7)), Value((H6_23430 + 0.5))}), listed({Value(W9_23380), Value(H6_23430)}), listed({Value((W9_23380 + 0.2)), Value(0.0)})}), wall5_23431}; invoke(t42315, NM(274), SITE(27075), t42316, uint32_t(2)); }); });
{ double e_23432 = 0.0;
for (; (e_23432 < 7.0); (e_23432 = (e_23432 + 1.0))) {
(void)({ const Value t42318 = P15_23374; ({ const Value t42319[] = {Value((W9_23380 * (0.08 + (0.14 * e_23432)))), Value((H6_23430 - 0.55)), Value(0.13), ({ const Value t42320[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_23376, undefined, t42320, uint32_t(1)); }), Value(true)}; invoke(t42318, NM(261), SITE(27076), t42319, uint32_t(5)); }); });
} }
(void)f2589(1.1, 0.95, 1.3, 1.3, 11.0, P15_23374, K_23373, r_23375, all6_23385);
(void)f2589((W9_23380 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_23374, K_23373, r_23375, all6_23385);
(void)({ const Value t42321 = P15_23374; ({ const Value t42322[] = {Value(((W9_23380 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t42323[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_23376, undefined, t42323, uint32_t(1)); })}; invoke(t42321, NM(112), SITE(27077), t42322, uint32_t(5)); }); });
{ double e_23433 = 0.0;
for (; (e_23433 < 5.0); (e_23433 = (e_23433 + 1.0))) {
(void)({ const Value t42325 = P15_23374; ({ const Value t42326[] = {Value(((W9_23380 / 2.0) + 0.9)), Value((1.1 + (e_23433 * 0.16))), Value(0.22), Value(0.18), ({ const Value t42327[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_23376, undefined, t42327, uint32_t(1)); }), Value(false)}; invoke(t42325, NM(112), SITE(27078), t42326, uint32_t(6)); }); });
} }
(void)({ const Value t42328 = P15_23374; ({ const Value t42329[] = {({ Value t42331 = listed({TX(1983), TX(1984), TX(1985), TX(1986)}); element(t42331, double(i32((num(({ const Value t42330[] = {Value(7.0)}; call(r_23375, undefined, t42330, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_23380 / 2.0)), Value((H6_23430 - 0.15)), Value(0.62), ({ const Value t42332 = K_23373; ({ const Value t42333[] = {G.BLACK8_2139, Value(0.6)}; invoke(t42332, NM(262), SITE(27079), t42333, uint32_t(2)); }); })}; invoke(t42328, NM(39), SITE(27080), t42329, uint32_t(5)); }); });
(void)({ const Value t42334 = P15_23374; ({ const Value t42335[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t42336[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_23376, undefined, t42336, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_23374, NM(264), SITE(27081))))))}; invoke(t42334, NM(275), SITE(27082), t42335, uint32_t(3)); }); });
}
} else {
if (less(k_23381, Value(0.88), 0)) {
{
bool cafe_23434 = less(({ const Value t42337[] = {Value(5.0)}; call(r_23375, undefined, t42337, uint32_t(1)); }), Value(0.6), 0); double H6_23435 = 3.5; Value wall5_23436 = ({ const Value t42338[] = {(cafe_23434 ? ({ Value t42340 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t42340, double(i32((num(({ const Value t42339[] = {Value(6.0)}; call(r_23375, undefined, t42339, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_23376, undefined, t42338, uint32_t(1)); }); Value n3_23437 = (cafe_23434 ? ({ Value t42342 = get(G.NAMES6_2173, NM(1553), SITE(27083)); element(t42342, double(i32((num(({ const Value t42341[] = {Value(7.0)}; call(r_23375, undefined, t42341, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1987)); Value on13_23438 = ({ const Value t42343[] = {K_23373, Value(i_23377)}; call(G.flick_2148, undefined, t42343, uint32_t(2)); }); Value col_23439 = ({ Value t42346 = G.NEON2_2141; element(t42346, ({ Value t42345 = G.COLS2_2174; element(t42345, double(i32((num(({ const Value t42344[] = {Value(8.0)}; call(r_23375, undefined, t42344, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t42347 = P15_23374; ({ const Value t42348[] = {Value(0.0), Value(0.0), Value(W9_23380), Value(H6_23435), wall5_23436}; invoke(t42347, NM(112), SITE(27084), t42348, uint32_t(5)); }); });
(void)({ const Value t42349 = P15_23374; ({ const Value t42350[] = {Value((-0.2)), Value(H6_23435), Value((W9_23380 + 0.4)), Value(0.35), ({ const Value t42351[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23376, undefined, t42351, uint32_t(1)); })}; invoke(t42349, NM(112), SITE(27085), t42350, uint32_t(5)); }); });
if (cafe_23434) {
{
(void)f2591(0.6, (W9_23380 * 0.55), 8.0, P15_23374, K_23373, L3_23378, r_23375, all6_23385);
(void)({ const Value t42352 = P15_23374; ({ const Value t42353[] = {Value((W9_23380 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t42354[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23376, undefined, t42354, uint32_t(1)); })}; invoke(t42352, NM(112), SITE(27086), t42353, uint32_t(5)); }); });
(void)({ const Value t42355 = P15_23374; ({ const Value t42356[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_23380 * 0.62)), Value(2.1)}), listed({Value((W9_23380 * 0.6)), Value(2.5)})}), ({ const Value t42357[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_23376, undefined, t42357, uint32_t(1)); })}; invoke(t42355, NM(274), SITE(27087), t42356, uint32_t(2)); }); });
}
} else {
{
{ double e_23440 = 0.0;
for (; (e_23440 < 2.0); (e_23440 = (e_23440 + 1.0))) {
{
(void)({ const Value t42359 = P15_23374; ({ const Value t42360[] = {Value((0.6 + (e_23440 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t42361 = K_23373; ({ const Value t42362[] = {({ const Value t42363 = K_23373; ({ const Value t42364[] = {({ const Value t42365 = L3_23378; ({ const Value t42366[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t42365, NM(296), SITE(27088), t42366, uint32_t(1)); }); }), G.WARM11_2138, Value((0.3 * num(get(L3_23378, NM(223), SITE(27089)))))}; invoke(t42363, NM(263), SITE(27090), t42364, uint32_t(3)); }); })}; invoke(t42361, NM(262), SITE(27091), t42362, uint32_t(1)); }); })}; invoke(t42359, NM(112), SITE(27092), t42360, uint32_t(5)); }); });
}
} }
(void)({ const Value t42367 = P15_23374; ({ const Value t42368[] = {Value((W9_23380 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t42369[] = {K_23373, ({ const Value t42370[] = {Value(9.0)}; call(r_23375, undefined, t42370, uint32_t(1)); })}; call(G.pane2_2143, undefined, t42369, uint32_t(2)); })}; invoke(t42367, NM(112), SITE(27093), t42368, uint32_t(5)); }); });
{ double e_23441 = 0.0;
for (; (e_23441 < 4.0); (e_23441 = (e_23441 + 1.0))) {
(void)({ const Value t42372 = P15_23374; ({ const Value t42373[] = {Value((W9_23380 + 0.2)), Value((e_23441 * 0.22)), Value(0.74), Value(0.22), ({ const Value t42374[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_23376, undefined, t42374, uint32_t(1)); })}; invoke(t42372, NM(112), SITE(27094), t42373, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t42375 = P15_23374; ({ const Value t42376[] = {listed({listed({listed({Value((W9_23380 * 0.22)), Value((H6_23435 + 0.3))}), listed({Value((W9_23380 * 0.22)), Value((H6_23435 + 1.0))})}), listed({listed({Value((W9_23380 * 0.78)), Value((H6_23435 + 0.3))}), listed({Value((W9_23380 * 0.78)), Value((H6_23435 + 1.0))})})})}; invoke(t42375, NM(275), SITE(27095), t42376, uint32_t(1)); }); });
(void)({ const Value t42377 = P15_23374; ({ const Value t42378[] = {Value((W9_23380 * 0.1)), Value((H6_23435 + 0.9)), Value((W9_23380 * 0.8)), Value(1.3), ({ const Value t42379[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_23376, undefined, t42379, uint32_t(1)); })}; invoke(t42377, NM(112), SITE(27096), t42378, uint32_t(5)); }); });
(void)({ const Value t42380[] = {K_23373, P15_23374, n3_23437, Value((W9_23380 / 2.0)), Value((H6_23435 + 1.2)), Value(Jmin(1.0, (((W9_23380 * 0.8) / num(lengthOf(n3_23437, SITE(27097)))) * 1.5))), col_23439, on13_23438}; call(G.neonText_2147, undefined, t42380, uint32_t(8)); });
if (less(get(L3_23378, NM(223), SITE(27098)), Value(0.01), 1)) {
(void)({ const Value t42381[] = {K_23373, ({ const Value t42382 = P15_23374; ({ const Value t42383[] = {Value((W9_23380 / 2.0))}; invoke(t42382, NM(113), SITE(27099), t42383, uint32_t(1)); }); }), ({ const Value t42384 = P15_23374; ({ const Value t42385[] = {Value((H6_23435 + 1.4))}; invoke(t42384, NM(270), SITE(27100), t42385, uint32_t(1)); }); }), Value((6.0 * num(get(P15_23374, NM(264), SITE(27101))))), col_23439, Value(((0.26 * num(get(L3_23378, NM(223), SITE(27102)))) * num(on13_23438)))}; call(G.glow2_2145, undefined, t42381, uint32_t(6)); });
}
}
} else {
if (less(k_23381, Value(0.94), 0)) {
{
Value white2_23442 = ({ const Value t42386[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_23376, undefined, t42386, uint32_t(1)); });
(void)({ const Value t42387 = P15_23374; ({ const Value t42388[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_23442}; invoke(t42387, NM(112), SITE(27103), t42388, uint32_t(5)); }); });
(void)({ const Value t42389 = P15_23374; ({ const Value t42390[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t42391[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23376, undefined, t42391, uint32_t(1)); })}; invoke(t42389, NM(274), SITE(27104), t42390, uint32_t(2)); }); });
(void)({ const Value t42392 = P15_23374; ({ const Value t42393[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_23442}; invoke(t42392, NM(274), SITE(27105), t42393, uint32_t(2)); }); });
(void)f2588(1.0, 9.0, 0.0, 4.0, all6_23385, P15_23374, K_23373);
(void)({ const Value t42394 = P15_23374; ({ const Value t42395[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_23442}; invoke(t42394, NM(112), SITE(27106), t42395, uint32_t(5)); }); });
(void)({ const Value t42396 = P15_23374; ({ const Value t42397[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t42398[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23376, undefined, t42398, uint32_t(1)); })}; invoke(t42396, NM(274), SITE(27107), t42397, uint32_t(2)); }); });
(void)({ const Value t42399 = P15_23374; ({ const Value t42400[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t42399, NM(275), SITE(27108), t42400, uint32_t(1)); }); });
(void)({ const Value t42401 = P15_23374; ({ const Value t42402[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t42403[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_23376, undefined, t42403, uint32_t(1)); })}; invoke(t42401, NM(112), SITE(27109), t42402, uint32_t(5)); }); });
(void)f2589(1.8, 1.1, 0.9, 1.9, 11.0, P15_23374, K_23373, r_23375, all6_23385);
(void)f2589(7.3, 1.1, 0.9, 1.9, 12.0, P15_23374, K_23373, r_23375, all6_23385);
(void)({ const Value t42404 = P15_23374; ({ const Value t42405[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t42406[] = {K_23373, Value(0.2)}; call(G.pane2_2143, undefined, t42406, uint32_t(2)); }), Value(true)}; invoke(t42404, NM(261), SITE(27110), t42405, uint32_t(5)); }); });
}
} else {
{
Value Q5_23443 = ({ const Value t42407[] = {K_23373, ({ const Value t42408 = P15_23374; ({ const Value t42409[] = {Value(6.0)}; invoke(t42408, NM(113), SITE(27111), t42409, uint32_t(1)); }); }), ({ const Value t42410 = P15_23374; ({ const Value t42411[] = {Value(0.0)}; invoke(t42410, NM(270), SITE(27112), t42411, uint32_t(1)); }); }), get(P15_23374, NM(264), SITE(27113)), get(P15_23374, NM(268), SITE(27114))}; call(G.pen4_2144, undefined, t42407, uint32_t(5)); }); Value rust2_23444 = ({ const Value t42412[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_23376, undefined, t42412, uint32_t(1)); });
(void)({ const Value t42413 = Q5_23443; ({ const Value t42414[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_23444}; invoke(t42413, NM(274), SITE(27115), t42414, uint32_t(2)); }); });
(void)({ const Value t42415 = Q5_23443; ({ const Value t42416[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_23384}; invoke(t42415, NM(274), SITE(27116), t42416, uint32_t(2)); }); });
for (Walk t42417(listed({Value((-1.9)), Value(1.6)})); t42417.next();) { Value a2_23445 = t42417.now();
{
(void)({ const Value t42418 = Q5_23443; ({ const Value t42419[] = {a2_23445, Value(0.42), Value(0.42), ({ const Value t42420[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_23376, undefined, t42420, uint32_t(1)); }), Value(true)}; invoke(t42418, NM(261), SITE(27117), t42419, uint32_t(5)); }); });
(void)({ const Value t42421 = Q5_23443; ({ const Value t42422[] = {a2_23445, Value(0.42), Value(0.18), rust2_23444}; invoke(t42421, NM(261), SITE(27118), t42422, uint32_t(4)); }); });
}
}
(void)({ const Value t42423 = Q5_23443; ({ const Value t42424[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t42423, NM(261), SITE(27119), t42424, uint32_t(5)); }); });
(void)({ const Value t42425 = Q5_23443; ({ const Value t42426[] = {({ const Value t42427 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t42428[] = {Value(function(w2595, "", 1, {}, 2))}; invoke(t42427, NM(16), SITE(27120), t42428, uint32_t(1)); }); })}; invoke(t42425, NM(275), SITE(27121), t42426, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 72702
Value w2720(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24306 = c.fn->held_()[0]; const double H6_24310 = num(c.fn->held_()[1]); const double W9_24308 = num(c.fn->held_()[2]); const Value L3_24287 = c.fn->held_()[3]; Box* g_24305 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_24294 = num(c.fn->held_()[5]); const Value sd_24286 = c.fn->held_()[6]; const Value zr_24283 = c.fn->held_()[7];  Value K2_24318 = c[0]; Value P15_24319 = c[1]; 
Value q2_24320 = ({ Value t44328 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t44328, double(i32((num(f2717(Value(5.0), sd_24286, zr_24283, g_24305)) * 5.0)) | i32(0.0))); }); double k_24321 = double(i32((num(f2717(Value(4.0), sd_24286, zr_24283, g_24305)) * 5.0)) | i32(0.0));
(void)({ const Value t44329 = P15_24319; ({ const Value t44330[] = {((k_24321 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24310 * 0.9))}), listed({Value((W9_24308 * 0.3)), Value(H6_24310)}), listed({Value((W9_24308 * 0.7)), Value(H6_24310)}), listed({Value(W9_24308), Value((H6_24310 * 0.9))}), listed({Value(W9_24308), Value((-9.0))})}) : ((k_24321 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24310 * 0.7))}), listed({Value((W9_24308 * 0.4)), Value((H6_24310 * 0.7))}), listed({Value((W9_24308 * 0.4)), Value(H6_24310)}), listed({Value((W9_24308 * 0.8)), Value(H6_24310)}), listed({Value((W9_24308 * 0.8)), Value((H6_24310 * 0.82))}), listed({Value(W9_24308), Value((H6_24310 * 0.82))}), listed({Value(W9_24308), Value((-9.0))})}) : ((k_24321 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_24310 * 0.8))}), listed({Value((W9_24308 * 0.5)), Value(H6_24310)}), listed({Value(W9_24308), Value((H6_24310 * 0.86))}), listed({Value(W9_24308), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_24310)}), listed({Value(W9_24308), Value(H6_24310)}), listed({Value(W9_24308), Value((-9.0))})})))), q2_24320}; invoke(t44329, NM(274), SITE(28282), t44330, uint32_t(2)); }); });
if (less(get(L3_24287, NM(223), SITE(28283)), Value(0.02), 0)) {
return undefined;
}
Value l_24322 = get(get(K2_24318, NM(191), SITE(28284)), NM(223), SITE(28285));
if (less(f2717(Value(6.0), sd_24286, zr_24283, g_24305), Value(0.5), 0)) {
(void)f2721(K2_24318, P15_24319, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_24310, W9_24308);
} else {
(void)({ const Value t44331[] = {K2_24318, P15_24319, Value(function(w2722, "", 2, {Value(reinterpret_cast<uint64_t>(g_24305), 0), Value(H6_24310), Value(W9_24308)}, 2))}; call(G.alive_1929, undefined, t44331, uint32_t(3)); });
}
{ double e_24329 = 0.0;
for (; (e_24329 < 7.0); (e_24329 = (e_24329 + 1.0))) {
(void)({ const Value t44333 = P15_24319; ({ const Value t44334[] = {Value((W9_24308 * (0.1 + (0.8 * num(({ const Value t44335[] = {g_24305->v, Value(e_24329), Value(1.0)}; call(G.hash_259, undefined, t44335, uint32_t(3)); })))))), Value(((H6_24310 * 0.72) * num(({ const Value t44336[] = {g_24305->v, Value(e_24329), Value(2.0)}; call(G.hash_259, undefined, t44336, uint32_t(3)); })))), ({ const Value t44337[] = {Value(((2.4 * m3_24294) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_255, undefined, t44337, uint32_t(3)); }), G.WARM4_459, Value(0.75), ({ const Value t44338[] = {g_24305->v, Value(e_24329), Value(3.0)}; call(G.hash_259, undefined, t44338, uint32_t(3)); })}; invoke(t44333, NM(286), SITE(28286), t44334, uint32_t(6)); }); });
} }
(void)({ const Value t44339[] = {K2_24318, P15_24319, Value(function(w2723, "", 2, {Value(H6_24310), Value(W9_24308), Value(reinterpret_cast<uint64_t>(g_24305), 0), l_24322}, 2))}; call(G.alive_1929, undefined, t44339, uint32_t(3)); });
(void)({ const Value t44340 = P15_24319; ({ const Value t44341[] = {Value((W9_24308 / 2.0)), Value(H6_24310), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t44340, NM(286), SITE(28287), t44341, uint32_t(5)); }); });
return undefined;
}
// P15 75284
Value f2797(Value l_24838, Value c2_24809, Value x_24828, double m3_24829, Value PY_24821, Value base10_24830, double z_24824) { 
(void)({ const Value t45518 = l_24838; ({ const Value t45519[] = {Value(function(w2798, "", 2, {c2_24809, x_24828, Value(m3_24829), PY_24821, base10_24830, Value(z_24824)}, 2))}; invoke(t45518, NM(21), SITE(28996), t45519, uint32_t(1)); }); });
return undefined;
}
// function 76806
Value w2867(const Call& c) { (void)c;     Value q2_25351 = c[0]; 
return ({ const Value t46470 = get(q2_25351, NM(1589), SITE(29590)); truthy(t46470) ? t46470 : Value(0.0); });
}
// ring7 80787
Value f2983(double k_26403, Value c2_26381, Value world_26387, Value cx_26394, Value a2_26395, Value zc_26397, Value b_26396, Value PX_26385, Value PY_26386, Value H6_26389) { Globals& G = *now_; 
(void)({ const Value t48792 = c2_26381; invoke(t48792, NM(179), SITE(30897), nullptr, uint32_t(0)); });
{ double e_26404 = 0.0;
for (; (e_26404 <= 72.0); (e_26404 = (e_26404 + 1.0))) {
{
double g2_26405 = ({ double t48794 = (e_26404 / 72.0); (t48794 * G.TAU42_2600); }); double q2_26406 = (k_26403 * (1.0 + (0.12 * num(({ const Value t48795[] = {get(world_26387, NM(136), SITE(30898)), Value((2514.0 + double(i32(num(cx_26394)) | i32(0.0)))), Value((((std::cos(g2_26405) * 1.6) + 7.0) + std::sin(g2_26405)))}; call(G.noise_260, undefined, t48795, uint32_t(3)); }))))); const Value t48797 = listOf(({ Value t48796 = add(cx_26394, Value(((num(a2_26395) * q2_26406) * std::cos(g2_26405)))); f2982(t48796, add(zc_26397, Value(((num(b_26396) * Jmin(1.1, q2_26406)) * std::sin(g2_26405)))), PX_26385, PY_26386, H6_26389); })); Value x_26407 = element(t48797, 0.0); Value y_26408 = element(t48797, 1.0);
(void)({ const Value t48798 = c2_26381; const Value t48799 = element(t48798, (truthy(e_26404) ? TX(116) : TX(117))); ({ const Value t48800[] = {x_26407, y_26408}; call(t48799, t48798, t48800, uint32_t(2)); }); });
}
} }
(void)({ const Value t48801 = c2_26381; invoke(t48801, NM(184), SITE(30899), nullptr, uint32_t(0)); });
return undefined;
}
// medinahouse 81024
Value f3003(Value K_26602, Value P15_26603, Value r_26604, Value mat5_26605, Value i_26606, Value W9_26607, Value X_26608) { Globals& G = *now_; 
const Value t49103 = K_26602; needObject(t49103); Value L3_26609 = get(t49103, NM(191), SITE(31068)); Value w_26610 = add(W9_26607, Value(0.03)); double fl_26611 = (less(({ const Value t49105[] = {Value(1.0)}; call(r_26604, undefined, t49105, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t49104[] = {Value(1.0)}; call(r_26604, undefined, t49104, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_26612 = ((3.4 * fl_26611) + 0.4); Value wall5_26613 = ({ const Value t49106[] = {({ Value t49108 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t49108, double(i32((num(({ const Value t49107[] = {Value(2.0)}; call(r_26604, undefined, t49107, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26605, undefined, t49106, uint32_t(1)); }); Value wood4_26614 = ({ const Value t49109[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_26605, undefined, t49109, uint32_t(1)); }); Value pale2_26615 = ({ const Value t49110[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_26605, undefined, t49110, uint32_t(1)); }); bool big3_26616 = less(get(P15_26603, NM(264), SITE(31069)), Value(4.0), 1); Value q2_26617 = ({ Value t49112 = G.STRONG_2406; element(t49112, double(i32((num(({ const Value t49111[] = {Value(3.0)}; call(r_26604, undefined, t49111, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_26618 = (less(get(get(K_26602, NM(151), SITE(31070)), NM(152), SITE(31071)), Value(8.0), 1) && less(get(get(K_26602, NM(151), SITE(31072)), NM(152), SITE(31073)), Value(22.0), 0));
(void)({ const Value t49113 = P15_26603; ({ const Value t49114[] = {Value(0.0), Value(0.0), w_26610, Value(h4_26612), wall5_26613}; invoke(t49113, NM(112), SITE(31074), t49114, uint32_t(5)); }); });
{ double e_26620 = 0.0;
for (; ({ double t49116 = e_26620; (t49116 < ((num(w_26610) / 1.2) - 0.5)); }); (e_26620 = (e_26620 + 1.0))) {
(void)({ const Value t49117 = P15_26603; ({ const Value t49118[] = {listed({listed({Value(((e_26620 * 1.2) + 0.15)), Value(h4_26612)}), listed({Value(((e_26620 * 1.2) + 0.15)), Value((h4_26612 + 0.5))}), listed({Value(((e_26620 * 1.2) + 0.45)), Value((h4_26612 + 0.8))}), listed({Value(((e_26620 * 1.2) + 0.75)), Value((h4_26612 + 0.5))}), listed({Value(((e_26620 * 1.2) + 0.75)), Value(h4_26612)})}), wall5_26613}; invoke(t49117, NM(274), SITE(31075), t49118, uint32_t(2)); }); });
} }
double x_26619 = (num(w_26610) * (0.24 + (0.1 * num(({ const Value t49119[] = {Value(4.0)}; call(r_26604, undefined, t49119, uint32_t(1)); })))));
(void)({ const Value t49120 = P15_26603; ({ const Value t49121[] = {Value((x_26619 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_26615}; invoke(t49120, NM(112), SITE(31076), t49121, uint32_t(5)); }); });
(void)({ const Value t49122 = P15_26603; ({ const Value t49123[] = {listed({listed({Value((x_26619 - 0.7)), Value(0.0)}), listed({Value((x_26619 - 0.7)), Value(1.5)}), listed({Value((x_26619 - 1.0)), Value(2.5), Value(x_26619), Value(2.8)}), listed({Value((x_26619 + 1.0)), Value(2.5), Value((x_26619 + 0.7)), Value(1.5)}), listed({Value((x_26619 + 0.7)), Value(0.0)})}), ({ const Value t49124[] = {({ Value t49126 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t49126, double(i32((num(({ const Value t49125[] = {Value(5.0)}; call(r_26604, undefined, t49125, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26605, undefined, t49124, uint32_t(1)); })}; invoke(t49122, NM(512), SITE(31077), t49123, uint32_t(2)); }); });
if (less(({ const Value t49127[] = {Value(6.0)}; call(r_26604, undefined, t49127, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_26621 = (num(w_26610) * 0.5); double b_26622 = (num(w_26610) * 0.42);
(void)({ const Value t49128 = P15_26603; ({ const Value t49129[] = {Value(a2_26621), Value(0.0), Value(b_26622), Value(2.4), ({ const Value t49130 = K_26602; ({ const Value t49131[] = {({ const Value t49132 = K_26602; ({ const Value t49133[] = {({ const Value t49134 = L3_26609; ({ const Value t49135[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t49134, NM(296), SITE(31078), t49135, uint32_t(1)); }); }), G.OIL_2605, Value(((0.8 * num(get(L3_26609, NM(223), SITE(31079)))) * (open11_26618 ? 1.0 : 0.1)))}; invoke(t49132, NM(263), SITE(31080), t49133, uint32_t(3)); }); })}; invoke(t49130, NM(262), SITE(31081), t49131, uint32_t(1)); }); })}; invoke(t49128, NM(112), SITE(31082), t49129, uint32_t(5)); }); });
(void)({ const Value t49136 = P15_26603; ({ const Value t49137[] = {listed({listed({Value((a2_26621 - 0.2)), Value(2.9)}), listed({Value(a2_26621), Value(3.1)}), listed({Value((a2_26621 + b_26622)), Value(3.1)}), listed({Value(((a2_26621 + b_26622) + 0.3)), Value(2.3)}), listed({Value((a2_26621 - 0.4)), Value(2.3)})}), ({ const Value t49138[] = {q2_26617}; call(mat5_26605, undefined, t49138, uint32_t(1)); })}; invoke(t49136, NM(274), SITE(31083), t49137, uint32_t(2)); }); });
if (open11_26618) {
{
double kind3_26623 = double(i32((num(({ const Value t49139[] = {Value(7.0)}; call(r_26604, undefined, t49139, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_26624 = 0.0;
for (; (e_26624 < 5.0); (e_26624 = (e_26624 + 1.0))) {
{
double g_26625 = ((a2_26621 + 0.3) + ((e_26624 * b_26622) / 5.4));
if ((kind3_26623 == 0.0)) {
{
(void)({ const Value t49141 = P15_26603; ({ const Value t49142[] = {Value(g_26625), Value(0.3), Value((b_26622 / 6.6)), Value(1.7), ({ const Value t49143[] = {({ Value t49144 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t49144, Jmod(double(i32(num(add(Value(e_26624), i_26606))) & i32(255.0)), 5.0)); })}; call(mat5_26605, undefined, t49143, uint32_t(1)); })}; invoke(t49141, NM(112), SITE(31084), t49142, uint32_t(5)); }); });
if (big3_26616) {
(void)({ const Value t49145 = P15_26603; ({ const Value t49146[] = {listed({listed({listed({Value((g_26625 + 0.1)), Value(1.6)}), listed({Value((g_26625 + (b_26622 / 7.6))), Value(1.6)})}), listed({listed({Value((g_26625 + 0.1)), Value(0.8)}), listed({Value((g_26625 + (b_26622 / 7.6))), Value(0.8)})})}), pale2_26615, Value(0.8)}; invoke(t49145, NM(275), SITE(31085), t49146, uint32_t(3)); }); });
}
}
} else {
if ((kind3_26623 == 1.0)) {
{
(void)({ const Value t49147 = P15_26603; ({ const Value t49148[] = {Value((g_26625 + 0.24)), Value(0.34), Value(0.32), ({ const Value t49149[] = {({ Value t49150 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t49150, e_26624); })}; call(mat5_26605, undefined, t49149, uint32_t(1)); })}; invoke(t49147, NM(261), SITE(31086), t49148, uint32_t(4)); }); });
(void)({ const Value t49151 = P15_26603; ({ const Value t49152[] = {listed({listed({Value(g_26625), Value(0.5)}), listed({Value((g_26625 + 0.24)), Value(1.05)}), listed({Value((g_26625 + 0.5)), Value(0.5)})}), ({ const Value t49153[] = {({ Value t49154 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t49154, e_26624); })}; call(mat5_26605, undefined, t49153, uint32_t(1)); }), Value(false)}; invoke(t49151, NM(274), SITE(31087), t49152, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t49155 = P15_26603; ({ const Value t49156[] = {Value((g_26625 + 0.25)), Value((1.9 - (0.5 * double(i32(e_26624) & i32(1.0))))), Value(0.24), ({ const Value t49157[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_26605, undefined, t49157, uint32_t(1)); })}; invoke(t49155, NM(261), SITE(31088), t49156, uint32_t(4)); }); });
(void)({ const Value t49158 = P15_26603; ({ const Value t49159[] = {Value((g_26625 + 0.25)), Value(0.3), Value(0.28), ({ const Value t49160[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_26605, undefined, t49160, uint32_t(1)); })}; invoke(t49158, NM(261), SITE(31089), t49159, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t49161[] = {Value(8.0)}; call(r_26604, undefined, t49161, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t49162 = K_26602; ({ const Value t49163[] = {add(add(X_26608, Value(a2_26621)), Value((b_26622 * 0.4))), Value(60.0), ({ Obj* t49164 = object(4); copyInto(t49164, ({ const Value t49165 = K_26602; ({ const Value t49166[] = {i_26606}; invoke(t49165, NM(378), SITE(31090), t49166, uint32_t(1)); }); })); t49164->put(NM(143), (less(({ const Value t49167[] = {Value(9.0)}; call(r_26604, undefined, t49167, uint32_t(1)); }), Value(0.5), 0) ? TX(969) : TX(70))); t49164->put(NM(581), TX(1033)); t49164->put(NM(144), Value((less(({ const Value t49168[] = {Value(10.0)}; call(r_26604, undefined, t49168, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49164}; })}; invoke(t49162, NM(156), SITE(31091), t49163, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_26626 = 1.0;
for (; (f3_26626 < fl_26611); (f3_26626 = (f3_26626 + 1.0))) {
(void)({ const Value t49170[] = {K_26602, P15_26603, Value(0.5), Value((num(w_26610) - 1.0)), Value(((3.4 * f3_26626) + 0.7)), Value(2.0), Value(1.3), r_26604, Value((20.0 + (f3_26626 * 3.0))), ({ const Value t49171[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_26605, undefined, t49171, uint32_t(1)); }), Value((f3_26626 == 1.0))}; call(G.wins_2625, undefined, t49170, uint32_t(11)); });
} }
if (less(get(L3_26609, NM(223), SITE(31092)), Value(0.01), 1)) {
(void)({ const Value t49172[] = {K_26602, P15_26603, listed({listed({Value(x_26619), Value(3.2)})}), G.OIL_2605, Value(1.0), Value(2.2)}; call(G.lampRow_2548, undefined, t49172, uint32_t(6)); });
}
return undefined;
}
Value w3003(const Call& c) { (void)c;  return Value(f3003(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// hotel2 86965
Value f3076(Value K_27281, Value P15_27282, Value r_27283, Value mat5_27284, Value i_27285, Value G17_27286, Value X_27287) { Globals& G = *now_; 
const Value t50489 = K_27281; needObject(t50489); Value L3_27288 = get(t50489, NM(191), SITE(31900)); double fl_27289 = (2.0 + double(i32((num(({ const Value t50490[] = {Value(1.0)}; call(r_27283, undefined, t50490, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_27290 = 3.1; double y02_27291 = 4.0; double top3_27292 = (y02_27291 + (fl_27289 * h4_27290)); double a2_27293 = 0.7; double w_27294 = ({ double t50492 = (num(G17_27286) - 1.6); (t50492 - (2.4 * num(({ const Value t50491[] = {Value(2.0)}; call(r_27283, undefined, t50491, uint32_t(1)); })))); }); double mid__27295 = (a2_27293 + (w_27294 / 2.0)); double kind3_27296 = double(i32((num(({ const Value t50493[] = {Value(3.0)}; call(r_27283, undefined, t50493, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall5_27297 = ({ const Value t50494[] = {({ Value t50496 = G.PASTEL_2730; element(t50496, double(i32((num(({ const Value t50495[] = {Value(4.0)}; call(r_27283, undefined, t50495, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27284, undefined, t50494, uint32_t(1)); }); Value trim_27298 = ({ const Value t50497[] = {({ Value t50499 = G.TRIM_2731; element(t50499, double(i32((num(({ const Value t50498[] = {Value(5.0)}; call(r_27283, undefined, t50498, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27284, undefined, t50497, uint32_t(1)); }); Value pale2_27299 = ({ const Value t50500[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27284, undefined, t50500, uint32_t(1)); }); Value col_27300 = ({ Value t50503 = G.NEON3_2487; element(t50503, ({ Value t50502 = G.TUBES_2732; element(t50502, double(i32((num(({ const Value t50501[] = {Value(6.0)}; call(r_27283, undefined, t50501, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two8_27301 = ({ Value t50506 = G.NEON3_2487; element(t50506, ({ Value t50505 = G.TUBES_2732; element(t50505, double(i32((num(({ const Value t50504[] = {Value(7.0)}; call(r_27283, undefined, t50504, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_27302 = ({ Value t50508 = G.HOTELS_2786; element(t50508, Jmod((Jmod(({ double t50507 = (num(i_27285) * 5.0); (t50507 + double(i32(num(get(get(K_27281, NM(149), SITE(31901)), NM(136), SITE(31902)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_27303 = less(get(P15_27282, NM(264), SITE(31903)), Value(4.0), 1); bool vert_27304 = ((kind3_27296 == 2.0) || ((!(kind3_27296 == 1.0) && less(lengthOf(name_27302, SITE(31904)), Value(8.0), 0)) && less(({ const Value t50509[] = {Value(15.0)}; call(r_27283, undefined, t50509, uint32_t(1)); }), Value(0.6), 0))); Value sign4_27305 = ({ const Value t50510 = K_27281; ({ const Value t50511[] = {({ const Value t50512 = col_27300; ({ const Value t50513[] = {Value(function(w3077, "", 1, {}, 2))}; invoke(t50512, NM(16), SITE(31905), t50513, uint32_t(1)); }); }), col_27300, ({ const Value t50514[] = {get(L3_27288, NM(223), SITE(31906)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t50514, uint32_t(3)); })}; invoke(t50510, NM(263), SITE(31907), t50511, uint32_t(3)); }); }); double W9_27306 = ((kind3_27296 == 2.0) ? (w_27294 * 0.3) : (w_27294 * 0.26)); bool night11_27307 = less(get(L3_27288, NM(223), SITE(31908)), Value(0.01), 1);
if ((kind3_27296 == 1.0)) {
(void)({ const Value t50515 = P15_27282; ({ const Value t50516[] = {listed({listed({Value(a2_27293), Value(0.0)}), listed({Value(a2_27293), Value(top3_27292)}), listed({Value(((a2_27293 + w_27294) - 2.4)), Value(top3_27292)}), listed({Value((a2_27293 + w_27294)), Value(top3_27292), Value((a2_27293 + w_27294)), Value((top3_27292 - 2.4))}), listed({Value((a2_27293 + w_27294)), Value(0.0)})}), wall5_27297}; invoke(t50515, NM(512), SITE(31909), t50516, uint32_t(2)); }); });
} else {
(void)({ const Value t50517 = P15_27282; ({ const Value t50518[] = {Value(a2_27293), Value(0.0), Value(w_27294), Value(top3_27292), wall5_27297}; invoke(t50517, NM(112), SITE(31910), t50518, uint32_t(5)); }); });
}
double cx_27308 = ((kind3_27296 == 2.0) ? ((a2_27293 + (W9_27306 / 2.0)) + 0.6) : mid__27295); double H6_27309 = ((kind3_27296 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t50519[] = {Value(9.0)}; call(r_27283, undefined, t50519, uint32_t(1)); })))));
(void)({ const Value t50520 = P15_27282; ({ const Value t50521[] = {Value((a2_27293 - 0.1)), Value((top3_27292 - 0.15)), Value((w_27294 + ((kind3_27296 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_27298}; invoke(t50520, NM(112), SITE(31911), t50521, uint32_t(5)); }); });
if (!(kind3_27296 == 1.0)) {
{
(void)({ const Value t50522 = P15_27282; ({ const Value t50523[] = {listed({listed({Value((cx_27308 - W9_27306)), Value(top3_27292)}), listed({Value((cx_27308 - W9_27306)), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 - (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 - (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 - (W9_27306 * 0.3))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 - (W9_27306 * 0.3))), Value((top3_27292 + H6_27309))}), listed({Value((cx_27308 + (W9_27306 * 0.3))), Value((top3_27292 + H6_27309))}), listed({Value((cx_27308 + (W9_27306 * 0.3))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 + (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 + (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 + W9_27306)), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 + W9_27306)), Value(top3_27292)})}), wall5_27297}; invoke(t50522, NM(274), SITE(31912), t50523, uint32_t(2)); }); });
(void)({ const Value t50524 = P15_27282; ({ const Value t50525[] = {Value((cx_27308 - (W9_27306 * 0.62))), Value((y02_27291 - 0.4)), Value((W9_27306 * 1.24)), Value(((top3_27292 - y02_27291) + (H6_27309 * 0.75))), wall5_27297, Value(true)}; invoke(t50524, NM(112), SITE(31913), t50525, uint32_t(6)); }); });
}
}
{ double e_27315 = 0.0;
for (; (e_27315 < fl_27289); (e_27315 = (e_27315 + 1.0))) {
{
double y_27316 = ((y02_27291 + (e_27315 * h4_27290)) + 0.75);
if ((kind3_27296 == 1.0)) {
{
{ double q2_27317 = 0.0;
for (; (q2_27317 < 6.0); (q2_27317 = (q2_27317 + 1.0))) {
(void)({ const Value t50528 = P15_27282; ({ const Value t50529[] = {Value(((a2_27293 + 0.8) + ((q2_27317 * (w_27294 - 1.6)) / 6.0))), Value(y_27316), Value((((w_27294 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t50530[] = {K_27281, ({ const Value t50531[] = {i_27285, Value(e_27315), Value(q2_27317)}; call(G.hash_259, undefined, t50531, uint32_t(3)); })}; call(G.pane3_2491, undefined, t50530, uint32_t(2)); }), Value(big3_27303)}; invoke(t50528, NM(112), SITE(31914), t50529, uint32_t(6)); }); });
} }
(void)({ const Value t50532 = P15_27282; ({ const Value t50533[] = {Value((a2_27293 - 0.1)), Value((y_27316 + 1.62)), Value((w_27294 + 0.3)), Value(0.22), trim_27298}; invoke(t50532, NM(112), SITE(31915), t50533, uint32_t(5)); }); });
(void)({ const Value t50534 = P15_27282; ({ const Value t50535[] = {Value((a2_27293 - 0.1)), Value((y_27316 - 0.3)), Value((w_27294 + 0.3)), Value(0.16), pale2_27299, Value(false)}; invoke(t50534, NM(112), SITE(31916), t50535, uint32_t(6)); }); });
}
} else {
{
Value l_27318 = listed({listed({Value((a2_27293 + 0.8)), Value(((cx_27308 - (W9_27306 * 0.62)) - 0.4))}), listed({Value(((cx_27308 + (W9_27306 * 0.62)) + 0.4)), Value(((a2_27293 + w_27294) - 0.8))})});
for (Walk t50536(l_27318); t50536.next();) { const Value t50537 = listOf(t50536.now()); Value p_27319 = element(t50537, 0.0); Value q2_27320 = element(t50537, 1.0);
{
double n3_27321 = Jmax(0.0, std::floor(((num(q2_27320) - num(p_27319)) / 2.3)));
{ double v_27322 = 0.0;
for (; (v_27322 < n3_27321); (v_27322 = (v_27322 + 1.0))) {
{
double x_27323 = (num(add(p_27319, Value((({ double t50539 = (v_27322 + 0.5); (t50539 * (num(q2_27320) - num(p_27319))); }) / n3_27321)))) - 0.85);
(void)({ const Value t50540 = P15_27282; ({ const Value t50541[] = {Value(x_27323), Value(y_27316), Value(1.7), Value(1.5), ({ const Value t50542[] = {K_27281, ({ const Value t50543[] = {i_27285, Value(e_27315), Value(double(i32(num(add(Value(v_27322), p_27319))) | i32(0.0)))}; call(G.hash_259, undefined, t50543, uint32_t(3)); })}; call(G.pane3_2491, undefined, t50542, uint32_t(2)); }), Value(big3_27303)}; invoke(t50540, NM(112), SITE(31917), t50541, uint32_t(6)); }); });
if (big3_27303) {
(void)({ const Value t50544 = P15_27282; ({ const Value t50545[] = {listed({listed({listed({Value((x_27323 + 0.85)), Value(y_27316)}), listed({Value((x_27323 + 0.85)), Value((y_27316 + 1.5))})})}), ({ const Value t50546 = K_27281; ({ const Value t50547[] = {G.BLACK14_2728, Value(0.3)}; invoke(t50546, NM(262), SITE(31918), t50547, uint32_t(2)); }); }), Value(0.7)}; invoke(t50544, NM(275), SITE(31919), t50545, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_27321)) {
(void)({ const Value t50548 = P15_27282; ({ const Value t50549[] = {Value((num(p_27319) - 0.2)), Value((y_27316 + 1.62)), Value(((num(q2_27320) - num(p_27319)) + 0.4)), Value(0.24), pale2_27299}; invoke(t50548, NM(112), SITE(31920), t50549, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t50550[] = {Value(10.0)}; call(r_27283, undefined, t50550, uint32_t(1)); }), Value(0.5), 0) && !(kind3_27296 == 2.0)) && !(less(lengthOf(name_27302, SITE(31921)), Value(8.0), 0) && less(({ const Value t50551[] = {Value(15.0)}; call(r_27283, undefined, t50551, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t50552 = P15_27282; ({ const Value t50553[] = {Value((cx_27308 - 0.9)), Value(y_27316), Value(1.8), Value(1.5), ({ const Value t50554[] = {K_27281, ({ const Value t50555[] = {i_27285, Value(e_27315), Value(77.0)}; call(G.hash_259, undefined, t50555, uint32_t(3)); })}; call(G.pane3_2491, undefined, t50554, uint32_t(2)); }), Value(big3_27303)}; invoke(t50552, NM(112), SITE(31922), t50553, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_27296 == 1.0)) {
{
Value fins_27324 = (less(({ const Value t50556[] = {Value(10.0)}; call(r_27283, undefined, t50556, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_27306) * 0.5)), Value((W9_27306 * 0.5))}) : (vert_27304 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t50557 = P15_27282; ({ const Value t50558[] = {({ const Value t50559 = fins_27324; ({ const Value t50560[] = {Value(function(w3078, "", 1, {Value(cx_27308), Value(y02_27291), Value(top3_27292), Value(H6_27309)}, 2))}; invoke(t50559, NM(16), SITE(31923), t50560, uint32_t(1)); }); }), trim_27298, Value(Jmax(1.4, (0.26 * num(get(P15_27282, NM(264), SITE(31924))))))}; invoke(t50557, NM(275), SITE(31925), t50558, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t50561 = P15_27282; ({ const Value t50562[] = {({ Arr* t50563 = array(3); t50563->push(listed({listed({Value((a2_27293 + 1.0)), Value((top3_27292 + 1.1))}), listed({Value(((a2_27293 + w_27294) - 3.0)), Value((top3_27292 + 1.1))})})); t50563->push(listed({listed({Value((a2_27293 + 1.0)), Value((top3_27292 + 0.6))}), listed({Value(((a2_27293 + w_27294) - 3.0)), Value((top3_27292 + 0.6))})})); spread(t50563, ({ const Value t50564 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50565[] = {Value(function(w3079, "", 1, {Value(a2_27293), Value(w_27294), Value(top3_27292)}, 2))}; invoke(t50564, NM(16), SITE(31926), t50565, uint32_t(1)); }); })); Value{t50563}; }), pale2_27299, Value(1.1)}; invoke(t50561, NM(275), SITE(31927), t50562, uint32_t(3)); }); });
(void)({ const Value t50566 = P15_27282; ({ const Value t50567[] = {listed({listed({listed({Value((a2_27293 + 3.0)), Value((top3_27292 + 0.4))}), listed({Value((a2_27293 + 3.0)), Value((top3_27292 + 6.0))})})}), trim_27298, Value(1.5)}; invoke(t50566, NM(275), SITE(31928), t50567, uint32_t(3)); }); });
for (Walk t50568(listed({Value(1.4), Value(2.8)})); t50568.next();) { Value x_27327 = t50568.now();
(void)({ const Value t50569 = P15_27282; ({ const Value t50570[] = {Value(((a2_27293 + w_27294) - num(x_27327))), Value(2.2), Value(0.45), ({ const Value t50571[] = {K_27281, ({ const Value t50572[] = {Value(11.0)}; call(r_27283, undefined, t50572, uint32_t(1)); })}; call(G.pane3_2491, undefined, t50571, uint32_t(2)); })}; invoke(t50569, NM(261), SITE(31929), t50570, uint32_t(4)); }); });
}
}
}
(void)({ const Value t50573 = P15_27282; ({ const Value t50574[] = {Value((a2_27293 + 0.5)), Value(0.5), Value((w_27294 - 1.0)), Value(2.6), ({ const Value t50575 = K_27281; ({ const Value t50576[] = {({ const Value t50577 = K_27281; ({ const Value t50578[] = {({ const Value t50579 = L3_27288; ({ const Value t50580[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t50579, NM(296), SITE(31930), t50580, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_27288, NM(223), SITE(31931)))))}; invoke(t50577, NM(263), SITE(31932), t50578, uint32_t(3)); }); })}; invoke(t50575, NM(262), SITE(31933), t50576, uint32_t(1)); }); })}; invoke(t50573, NM(112), SITE(31934), t50574, uint32_t(5)); }); });
{ double e_27328 = 0.0;
for (; (e_27328 < 4.0); (e_27328 = (e_27328 + 1.0))) {
(void)({ const Value t50582 = P15_27282; ({ const Value t50583[] = {Value(((a2_27293 + 1.2) + ((e_27328 * (w_27294 - 2.6)) / 4.0))), Value(0.7), Value((((w_27294 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t50584 = K_27281; ({ const Value t50585[] = {({ const Value t50586 = K_27281; ({ const Value t50587[] = {({ const Value t50588 = L3_27288; ({ const Value t50589[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t50588, NM(296), SITE(31935), t50589, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_27288, NM(223), SITE(31936)))))}; invoke(t50586, NM(263), SITE(31937), t50587, uint32_t(3)); }); })}; invoke(t50584, NM(262), SITE(31938), t50585, uint32_t(1)); }); }), Value(false)}; invoke(t50582, NM(112), SITE(31939), t50583, uint32_t(6)); }); });
} }
(void)f282(K_27281, P15_27282, Value((a2_27293 + 1.0)), 0.7, (w_27294 - 2.4), 2.1, i_27285, get(L3_27288, NM(223), SITE(31940)));
(void)({ const Value t50590 = P15_27282; ({ const Value t50591[] = {Value((a2_27293 - 0.5)), Value(3.1), Value((w_27294 + 1.0)), Value(0.5), pale2_27299}; invoke(t50590, NM(112), SITE(31941), t50591, uint32_t(5)); }); });
(void)({ const Value t50592 = P15_27282; ({ const Value t50593[] = {Value((a2_27293 - 0.5)), Value(3.1), Value((w_27294 + 1.0)), Value(0.16), trim_27298, Value(false)}; invoke(t50592, NM(112), SITE(31942), t50593, uint32_t(6)); }); });
(void)({ const Value t50594 = P15_27282; ({ const Value t50595[] = {({ const Value t50596 = global(NM(174), SITE(31943)); ({ const Value t50597[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3080, "", 2, {Value(a2_27293), Value(w_27294)}, 2))}; invoke(t50596, NM(130), SITE(31944), t50597, uint32_t(2)); }); }), pale2_27299, Value(Jmax(1.3, (0.2 * num(get(P15_27282, NM(264), SITE(31945))))))}; invoke(t50594, NM(275), SITE(31946), t50595, uint32_t(3)); }); });
(void)({ const Value t50598 = P15_27282; ({ const Value t50599[] = {Value((a2_27293 - 0.3)), Value(0.0), Value((w_27294 + 0.6)), Value(0.75), ({ const Value t50600[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_27284, undefined, t50600, uint32_t(1)); })}; invoke(t50598, NM(112), SITE(31947), t50599, uint32_t(5)); }); });
if (less(({ const Value t50601[] = {Value(12.0)}; call(r_27283, undefined, t50601, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_27331 = ({ const Value t50602[] = {({ Value t50604 = G.SHADE_2733; element(t50604, double(i32((num(({ const Value t50603[] = {Value(13.0)}; call(r_27283, undefined, t50603, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27284, undefined, t50602, uint32_t(1)); });
{ double e_27332 = 0.0;
for (; (e_27332 < 3.0); (e_27332 = (e_27332 + 1.0))) {
(void)({ const Value t50606[] = {K_27281, P15_27282, Value(((a2_27293 + 2.0) + ((e_27332 * (w_27294 - 4.0)) / 2.0))), Value(2.9), q2_27331, Value(0.0)}; call(G.parasol2_2774, undefined, t50606, uint32_t(6)); });
} }
}
}
if (less(get(L3_27288, NM(223), SITE(31948)), Value(0.97), 0)) {
{
{ double e_27333 = 0.0;
for (; (e_27333 < 3.0); (e_27333 = (e_27333 + 1.0))) {
if (less(({ const Value t50608[] = {Value((20.0 + e_27333))}; call(r_27283, undefined, t50608, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t50609 = K_27281; ({ const Value t50610[] = {({ Value t50611 = add(add(X_27287, Value(a2_27293)), Value(2.6)); add(t50611, Value(((e_27333 * w_27294) * 0.3))); }), Value(58.6), ({ Obj* t50612 = object(3); copyInto(t50612, ({ const Value t50613 = K_27281; ({ const Value t50614[] = {Value(({ double t50615 = (num(i_27285) * 3.0); (t50615 + e_27333); }))}; invoke(t50613, NM(378), SITE(31949), t50614, uint32_t(1)); }); })); t50612->put(NM(143), (truthy(double(i32(e_27333) & i32(1.0))) ? TX(969) : TX(70))); t50612->put(NM(144), Value((less(({ const Value t50616[] = {Value((24.0 + e_27333))}; call(r_27283, undefined, t50616, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50612}; })}; invoke(t50609, NM(156), SITE(31950), t50610, uint32_t(3)); }); });
}
} }
}
}
double t_27310 = Jmod((Jmod(num(get(get(K_27281, NM(151), SITE(31951)), NM(152), SITE(31952))), 24.0) + 24.0), 24.0); double on13_27311 = ({ Value t50621 = ({ const Value t50617[] = {Value(t_27310), Value(16.5), Value(17.5)}; call(G.ease_258, undefined, t50617, uint32_t(3)); }); Jmax(num(t50621), (1.0 - num(({ const Value t50618[] = {Value(t_27310), Value((3.0 + (2.0 * num(({ const Value t50619[] = {Value(14.0)}; call(r_27283, undefined, t50619, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t50620[] = {Value(14.0)}; call(r_27283, undefined, t50620, uint32_t(1)); })))))}; call(G.ease_258, undefined, t50618, uint32_t(3)); })))); }); double wink_27312 = ((less(({ const Value t50622[] = {i_27285, Value(5.0)}; call(G.hash_259, undefined, t50622, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t50623[] = {i_27285, Value(std::floor((num(get(K_27281, NM(153), SITE(31953))) * 7.0)))}; call(G.hash_259, undefined, t50623, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit7_27313 = (on13_27311 * wink_27312);
if ((kind3_27296 == 1.0)) {
(void)({ const Value t50624[] = {K_27281, P15_27282, name_27302, Value((mid__27295 - 0.6)), Value((top3_27292 + 1.5)), Value(1.35), sign4_27305, Value(lit7_27313)}; call(G.neonText2_2495, undefined, t50624, uint32_t(8)); });
} else {
if (vert_27304) {
{
Value n3_27334 = lengthOf(name_27302, SITE(31954)); double sh3_27335 = Jmin(1.1, ((((top3_27292 + (H6_27309 * 0.6)) - y02_27291) - 0.4) / num(n3_27334)));
{ double q2_27336 = 0.0;
for (; less(Value(q2_27336), n3_27334, 0); (q2_27336 = (q2_27336 + 1.0))) {
(void)({ const Value t50626[] = {K_27281, P15_27282, element(name_27302, q2_27336), Value(cx_27308), Value(((top3_27292 + (H6_27309 * 0.62)) - ((q2_27336 + 1.0) * sh3_27335))), Value((sh3_27335 * 0.92)), sign4_27305, Value(lit7_27313)}; call(G.neonText2_2495, undefined, t50626, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t50627[] = {K_27281, P15_27282, name_27302, Value(cx_27308), Value(3.75), Value(1.15), sign4_27305, Value(lit7_27313)}; call(G.neonText2_2495, undefined, t50627, uint32_t(8)); });
}
}
if ((night11_27307 || (kind3_27296 == 1.0))) {
{ double e_27337 = 0.0;
for (; (e_27337 < fl_27289); (e_27337 = (e_27337 + 1.0))) {
{
double y_27338 = ((y02_27291 + (e_27337 * h4_27290)) + 2.4);
(void)({ const Value t50629[] = {K_27281, P15_27282, ((kind3_27296 == 1.0) ? listed({listed({listed({Value(a2_27293), Value((y_27338 + 0.3))}), listed({Value((a2_27293 + w_27294)), Value((y_27338 + 0.3))})})}) : listed({listed({listed({Value((a2_27293 + 0.6)), Value((y_27338 + 0.24))}), listed({Value(((cx_27308 - (W9_27306 * 0.62)) - 0.2)), Value((y_27338 + 0.24))})}), listed({listed({Value(((cx_27308 + (W9_27306 * 0.62)) + 0.2)), Value((y_27338 + 0.24))}), listed({Value(((a2_27293 + w_27294) - 0.6)), Value((y_27338 + 0.24))})})})), (truthy(double(i32(e_27337) & i32(1.0))) ? two8_27301 : col_27300), Value(1.2), Value(lit7_27313)}; call(G.tube4_2494, undefined, t50629, uint32_t(6)); });
}
} }
}
if (night11_27307) {
{
(void)({ const Value t50630[] = {K_27281, P15_27282, listed({listed({listed({Value((a2_27293 - 0.5)), Value(3.06)}), listed({Value(((a2_27293 + w_27294) + 0.5)), Value(3.06)})})}), two8_27301, Value(1.3), Value(lit7_27313)}; call(G.tube4_2494, undefined, t50630, uint32_t(6)); });
if (!(kind3_27296 == 1.0)) {
(void)({ const Value t50631[] = {K_27281, P15_27282, listed({listed({listed({Value((cx_27308 - W9_27306)), Value((top3_27292 + 0.1))}), listed({Value((cx_27308 - W9_27306)), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 - (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 - (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 - (W9_27306 * 0.3))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 - (W9_27306 * 0.3))), Value((top3_27292 + H6_27309))}), listed({Value((cx_27308 + (W9_27306 * 0.3))), Value((top3_27292 + H6_27309))}), listed({Value((cx_27308 + (W9_27306 * 0.3))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 + (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.75)))}), listed({Value((cx_27308 + (W9_27306 * 0.62))), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 + W9_27306)), Value((top3_27292 + (H6_27309 * 0.4)))}), listed({Value((cx_27308 + W9_27306)), Value((top3_27292 + 0.1))})})}), col_27300, Value(1.3), Value(lit7_27313)}; call(G.tube4_2494, undefined, t50631, uint32_t(6)); });
}
(void)({ const Value t50632[] = {K_27281, ({ const Value t50633 = P15_27282; ({ const Value t50634[] = {Value(cx_27308)}; invoke(t50633, NM(113), SITE(31955), t50634, uint32_t(1)); }); }), ({ const Value t50635 = P15_27282; ({ const Value t50636[] = {Value((top3_27292 - 2.0))}; invoke(t50635, NM(270), SITE(31956), t50636, uint32_t(1)); }); }), Value((9.0 * num(get(P15_27282, NM(264), SITE(31957))))), col_27300, Value(((0.24 * num(get(L3_27288, NM(223), SITE(31958)))) * lit7_27313))}; call(G.glow3_2493, undefined, t50632, uint32_t(6)); });
}
}
(void)({ double t50640 = (9.0 + (4.0 * num(({ const Value t50637[] = {Value(16.0)}; call(r_27283, undefined, t50637, uint32_t(1)); })))); double t50641 = ((num(i_27285) * 7.0) + 1.0); Value t50642 = ({ const Value t50638[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27284, undefined, t50638, uint32_t(1)); }); f3055(K_27281, P15_27282, Value((-0.4)), Value(t50640), Value(t50641), t50642, (less(({ const Value t50639[] = {Value(17.0)}; call(r_27283, undefined, t50639, uint32_t(1)); }), Value(0.6), 0) ? TX(2131) : TX(2132))); });
return undefined;
}
Value w3076(const Call& c) { (void)c;  return Value(f3076(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// look3 92713
Value f3210(Value id_28467) { Globals& G = *now_; 
bool she_28470 = less(f3211(1.0, id_28467), Value(0.5), 0); bool kid3_28471 = less(f3211(2.0, id_28467), Value(0.12), 0); Value o_28472 = made(SHAPE(497), {f3212(G.CLOTH4_3014, 3.0, id_28467), f3212(G.LEGS5_3015, 4.0, id_28467), f3212(G.HAIR3_3016, 5.0, id_28467), f3212(G.SKIN5_3017, 6.0, id_28467), (less(f3211(7.0, id_28467), Value(0.4), 0) ? TX(75) : TX(2199)), Value((kid3_28471 ? (0.58 + (0.2 * num(f3211(8.0, id_28467)))) : ((she_28470 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3211(8.0, id_28467)))))))});
if (she_28470) {
{
(void)({ const double t53328 = 1.0; put(o_28472, (less(f3211(9.0, id_28467), Value(0.4), 0) ? TX(76) : (less(f3211(9.0, id_28467), Value(0.7), 0) ? TX(192) : TX(78))), Value(t53328)); t53328; });
if (less(f3211(10.0, id_28467), Value(0.3), 0)) {
{
(void)({ const double t53329 = (0.6 + (0.4 * num(f3211(11.0, id_28467)))); set(o_28472, NM(94), Value(t53329), SITE(33539)); t53329; });
(void)({ const Value t53330 = f3212(G.CLOTH4_3014, 12.0, id_28467); set(o_28472, NM(97), t53330, SITE(33540)); t53330; });
}
}
}
} else {
if ((less(f3211(9.0, id_28467), Value(0.2), 0) && !kid3_28471)) {
(void)({ const double t53331 = 1.0; set(o_28472, NM(164), Value(t53331), SITE(33541)); t53331; });
}
}
if (less(f3211(13.0, id_28467), Value(0.16), 0)) {
{
(void)({ const double t53332 = (less(f3211(14.0, id_28467), Value(0.5), 0) ? 1.0 : 2.0); set(o_28472, NM(103), Value(t53332), SITE(33542)); t53332; });
(void)({ const Value t53333 = f3212(G.CLOTH4_3014, 15.0, id_28467); set(o_28472, NM(104), t53333, SITE(33543)); t53333; });
}
}
if (less(f3211(16.0, id_28467), Value(0.24), 0)) {
(void)({ const double t53334 = 1.0; set(o_28472, NM(166), Value(t53334), SITE(33544)); t53334; });
}
if (less(f3211(17.0, id_28467), Value(0.16), 0)) {
(void)({ const Value t53335 = f3212(G.CLOTH4_3014, 18.0, id_28467); set(o_28472, NM(168), t53335, SITE(33545)); t53335; });
}
return o_28472;
}
// seen2 92903
bool f3228(Value X_28585, Value z_28586, Value pad3_28587, Value K_28567, Value Q5_28568) { if (missing(pad3_28587)) pad3_28587 = Value(9.0); 
Value x_28588 = ({ const Value t53638 = K_28567; ({ const Value t53639[] = {X_28585, z_28586}; invoke(t53638, NM(322), SITE(33761), t53639, uint32_t(2)); }); });
return (((less(x_28588, Value(({ Value t53641 = get(get(K_28567, NM(112), SITE(33762)), NM(7), SITE(33763)); (num(t53641) - ({ double t53640 = (num(pad3_28587) * num(get(K_28567, NM(201), SITE(33764)))); (t53640 / num(add(z_28586, get(K_28567, NM(313), SITE(33765))))); })); })), 1) && less(x_28588, ({ Value t53643 = get(K_28567, NM(326), SITE(33766)); add(t53643, Value(({ double t53642 = (num(pad3_28587) * num(get(K_28567, NM(201), SITE(33767)))); (t53642 / num(add(z_28586, get(K_28567, NM(313), SITE(33768))))); }))); }), 0)) && less(X_28585, add(({ const Value t53644 = Q5_28568; ({ const Value t53645[] = {z_28586}; invoke(t53644, NM(125), SITE(33769), t53645, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_28585, Value((num(({ const Value t53646 = Q5_28568; ({ const Value t53647[] = {z_28586}; invoke(t53646, NM(126), SITE(33770), t53647, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3228(const Call& c) { (void)c; const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; return Value(f3228(c[0], c[1], c[2], K_28567, Q5_28568)); }
// look 93061
Value w3257(const Call& c) { (void)c;     Value id_28679 = c[0]; 
return ({ Obj* t53840 = object(6); copyInto(t53840, f3210(id_28679)); t53840->put(NM(93), ({ Value t53841 = listed({TX(2213), TX(2214), TX(2199)}); element(t53841, Jmod(num(id_28679), 3.0)); })); t53840->put(NM(94), Value(0.0)); t53840->put(NM(166), Value(0.0)); t53840->put(NM(168), Value(0.0)); t53840->put(NM(163), Value(0.97)); Value{t53840}; });
}
// function 93483
Value w3305(const Call& c) { Globals& G = *now_; (void)c;   const double w_28949 = num(c.fn->held_()[0]); const double h4_28950 = num(c.fn->held_()[1]); const double sd_28948 = num(c.fn->held_()[2]);  Value B13_28952 = c[0]; 
return ({ const Value t54545 = G.TOWER2_2958; ({ const Value t54546[] = {B13_28952, Value(w_28949), Value(h4_28950), Value(sd_28948)}; invoke(t54545, NM(290), SITE(34229), t54546, uint32_t(4)); }); });
}
// clear2 93793
bool f3336(double X_29200, Value t_29183) { 
return !truthy(({ const Value t55241 = get(t_29183, NM(77), SITE(34650)); ({ const Value t55242[] = {Value(function(w3337, "", 1, {Value(X_29200)}, 2))}; invoke(t55241, NM(56), SITE(34651), t55242, uint32_t(1)); }); }));
}
// fb2 94316
double f3397(double k_29555, double x_29556, double y_29557, Value sd_29548) { Globals& G = *now_; 
double v_29558 = 0.0; double a2_29559 = 0.55;
{ double o_29560 = 0.0;
for (; (o_29560 < 4.0); (o_29560 = (o_29560 + 1.0))) {
{
double q3_29561 = Jpow(2.0, o_29560); double u_29562 = ((std::cos(x_29556) * 2.1) * q3_29561); double z_29563 = ((std::sin(x_29556) * 2.1) * q3_29561);
(void)(v_29558 = ({ double t55951 = v_29558; (t55951 + (({ double t55950 = a2_29559; (t55950 * num(({ Value t55949 = ({ const Value t55947[] = {sd_29548, Value((k_29555 + o_29560)), Value(((u_29562 * 1.7) + ((y_29557 * 2.3) * q3_29561)))}; call(G.noise_260, undefined, t55947, uint32_t(3)); }); add(t55949, ({ const Value t55948[] = {sd_29548, Value(((k_29555 + o_29560) + 9.0)), Value((((z_29563 * 1.9) - ((y_29557 * 1.7) * q3_29561)) + 40.0))}; call(G.noise_260, undefined, t55948, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_29559 = (a2_29559 * 0.5));
}
} }
return v_29558;
}
// locks 95033
Value f3421(Value K_29886) { Globals& G = *now_; 
Value out10_29887 = Value(array()); const Value t56598 = K_29886; needObject(t56598); Value X02_29888 = get(t56598, NM(147), SITE(35531)); Value X12_29889 = get(t56598, NM(148), SITE(35532));
for (Walk t56599(({ const Value t56600[] = {K_29886}; call(G.seen_3078, undefined, t56600, uint32_t(1)); })); t56599.next();) { Value q2_29890 = t56599.now();
{
Value S37_29891 = ({ const Value t56601[] = {get(K_29886, NM(149), SITE(35533)), q2_29890}; call(G.lockState_2914, undefined, t56601, uint32_t(2)); });
{ Box* k_29892 = box(Value(0.0));
for (bool t56602 = false;; t56602 = true) { if (t56602) { k_29892 = box(k_29892->v); (k_29892->v = Value((num(k_29892->v) + 1.0)));
 } if (!({ Value t56603 = k_29892->v; less(t56603, lengthOf(get(q2_29890, NM(1619), SITE(35534)), SITE(35535)), 0); })) break;
{
Value X_29893 = ({ Value t56604 = get(q2_29890, NM(1619), SITE(35536)); element(t56604, k_29892->v); });
if ((less(X_29893, Value((num(X02_29888) - 4.0)), 0) || less(X_29893, add(X12_29889, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t56605 = out10_29887; ({ const Value t56606[] = {listed({Value(99.0), Value(function(w3422, "", 0, {K_29886, q2_29890, X_29893}, 2))})}; invoke(t56605, NM(2), SITE(35537), t56606, uint32_t(1)); }); });
if (less(({ Value t56607 = get(S37_29891, NM(142), SITE(35538)); element(t56607, k_29892->v); }), Value(0.999), 0)) {
(void)({ const Value t56608 = out10_29887; ({ const Value t56609[] = {listed({Value((({ Value t56614 = ({ const Value t56610 = K_29886; ({ const Value t56611[] = {X_29893, Value(33.0)}; invoke(t56610, NM(322), SITE(35539), t56611, uint32_t(2)); }); }); less(t56614, ({ const Value t56612 = K_29886; ({ const Value t56613[] = {get(K_29886, NM(886), SITE(35540)), Value(33.0)}; invoke(t56612, NM(322), SITE(35541), t56613, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3423, "", 0, {K_29886, q2_29890, S37_29891, Value(reinterpret_cast<uint64_t>(k_29892), 0)}, 2))})}; invoke(t56608, NM(2), SITE(35542), t56609, uint32_t(1)); }); });
}
if (less(({ Value t56615 = get(S37_29891, NM(142), SITE(35543)); element(t56615, k_29892->v); }), Value(0.999), 0)) {
(void)({ const Value t56616 = out10_29887; ({ const Value t56617[] = {listed({add(G.Z0_3064, Value(0.1)), Value(function(w3424, "", 0, {K_29886, q2_29890, S37_29891, Value(reinterpret_cast<uint64_t>(k_29892), 0)}, 2))})}; invoke(t56616, NM(2), SITE(35544), t56617, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t56618 = out10_29887; ({ const Value t56619[] = {listed({Value(99.0), Value(function(w3425, "", 0, {K_29886, q2_29890}, 2))})}; invoke(t56618, NM(2), SITE(35545), t56619, uint32_t(1)); }); });
{ double i_29894 = 0.0;
for (; ({ double t56621 = i_29894; less(Value(t56621), get(q2_29890, NM(1620), SITE(35546)), 0); }); (i_29894 = (i_29894 + 1.0))) {
for (Walk t56622(f3435(q2_29890, i_29894)); t56622.next();) { Value w_29895 = t56622.now();
if ((({ Value t56623 = get(w_29895, NM(113), SITE(35547)); less(t56623, Value((num(X02_29888) - 2.0)), 1); }) && ({ Value t56624 = get(w_29895, NM(113), SITE(35548)); less(t56624, add(X12_29889, Value(2.0)), 0); }))) {
(void)({ const Value t56625 = out10_29887; ({ const Value t56626[] = {listed({get(w_29895, NM(138), SITE(35549)), Value(function(w3426, "", 0, {K_29886, w_29895}, 2))})}; invoke(t56625, NM(2), SITE(35550), t56626, uint32_t(1)); }); });
}
}
} }
}
}
return out10_29887;
}
// function 96243
Value w3467(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30169 = c.fn->held_()[0];  Value v_30181 = c[0]; 
return ({ const Value t57353 = K_30169; ({ const Value t57354[] = {({ const Value t57355 = K_30169; ({ const Value t57356[] = {({ const Value t57357[] = {v_30181}; call(G.hx6_3165, undefined, t57357, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t57355, NM(263), SITE(35968), t57356, uint32_t(3)); }); })}; invoke(t57353, NM(262), SITE(35969), t57354, uint32_t(1)); }); });
}
// shrine2 99707
Value f3697(Value K_31853, Value P15_31854, double x_31855, double w_31856, Value o_31857) { Globals& G = *now_; if (missing(o_31857)) o_31857 = Value(object()); 
Value f3_31858 = ({ const Value t61127[] = {K_31853}; call(G.near6_2489, undefined, t61127, uint32_t(1)); }); Value s2_31859 = ({ const Value t61128 = get(o_31857, NM(78), SITE(38071)); truthy(t61128) ? t61128 : Value(1.0); }); Value red_31860 = get(o_31857, NM(24), SITE(38072)); Value wood4_31861 = ({ const Value t61129[] = {(truthy(red_31860) ? G.VERM_3209 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_31858, undefined, t61129, uint32_t(1)); }); Value top3_31862 = ({ const Value t61130[] = {({ const Value t61133 = get(o_31857, NM(278), SITE(38073)); truthy(t61133) ? t61133 : ({ Value t61132 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3322, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t61132, ({ const Value t61131[] = {s2_31859, Value(3.0)}; call(G.mod2_3278, undefined, t61131, uint32_t(2)); })); }); })}; call(f3_31858, undefined, t61130, uint32_t(1)); }); double h4_31863 = (w_31856 * 0.3);
(void)({ const Value t61134 = P15_31854; ({ const Value t61135[] = {Value(((x_31855 - (w_31856 / 2.0)) - 0.6)), Value(0.0), Value((w_31856 + 1.2)), Value(0.8), ({ const Value t61136[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31858, undefined, t61136, uint32_t(1)); })}; invoke(t61134, NM(112), SITE(38074), t61135, uint32_t(5)); }); });
(void)({ const Value t61137 = P15_31854; ({ const Value t61138[] = {listed({listed({Value((x_31855 - (w_31856 * 0.18))), Value(0.0)}), listed({Value((x_31855 - (w_31856 * 0.16))), Value(0.8)}), listed({Value((x_31855 + (w_31856 * 0.16))), Value(0.8)}), listed({Value((x_31855 + (w_31856 * 0.18))), Value(0.0)})}), ({ const Value t61139[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_31858, undefined, t61139, uint32_t(1)); })}; invoke(t61137, NM(274), SITE(38075), t61138, uint32_t(2)); }); });
(void)({ const Value t61140[] = {K_31853, P15_31854, Value(x_31855), Value(w_31856), Value(0.8), Value(h4_31863), Value(5.0), red_31860, s2_31859}; call(G.bays_3327, undefined, t61140, uint32_t(9)); });
(void)({ const Value t61141[] = {K_31853, P15_31854, Value(x_31855), Value(w_31856), Value((h4_31863 + 0.8)), Value((w_31856 * 0.32)), top3_31862, made(SHAPE(574), {TX(190), Value((w_31856 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3233, undefined, t61141, uint32_t(8)); });
(void)({ const Value t61142[] = {K_31853, P15_31854, Value(x_31855), Value((w_31856 * 0.52)), Value(((h4_31863 + 0.8) + (w_31856 * 0.32))), wood4_31861, Value((w_31856 * 0.07))}; call(G.chigi_3234, undefined, t61142, uint32_t(7)); });
(void)({ const Value t61143 = P15_31854; ({ const Value t61144[] = {listed({listed({Value((x_31855 - (w_31856 * 0.24))), Value((h4_31863 + 1.0))}), listed({Value((x_31855 - (w_31856 * 0.02))), Value(((h4_31863 + 1.0) + (w_31856 * 0.12)))}), listed({Value(x_31855), Value(((h4_31863 + 1.1) + (w_31856 * 0.13)))}), listed({Value((x_31855 + (w_31856 * 0.02))), Value(((h4_31863 + 1.0) + (w_31856 * 0.12)))}), listed({Value((x_31855 + (w_31856 * 0.24))), Value((h4_31863 + 1.0))})}), top3_31862}; invoke(t61143, NM(274), SITE(38076), t61144, uint32_t(2)); }); });
(void)({ const Value t61145[] = {K_31853, P15_31854, Value((x_31855 - (w_31856 * 0.2))), Value((x_31855 + (w_31856 * 0.2))), Value((h4_31863 + 0.9)), Value(0.5)}; call(G.rope_3236, undefined, t61145, uint32_t(6)); });
(void)({ const Value t61146 = P15_31854; ({ const Value t61147[] = {Value((x_31855 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t61148[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_31858, undefined, t61148, uint32_t(1)); })}; invoke(t61146, NM(112), SITE(38077), t61147, uint32_t(5)); }); });
(void)({ const Value t61149 = P15_31854; ({ const Value t61150[] = {listed({listed({listed({Value(x_31855), Value((h4_31863 + 0.8))}), listed({Value((x_31855 + (0.04 * std::sin(num(get(K_31853, NM(153), SITE(38078))))))), Value(1.8)})})}), ({ const Value t61151[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_31858, undefined, t61151, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_31854, NM(264), SITE(38079))))))}; invoke(t61149, NM(275), SITE(38080), t61150, uint32_t(3)); }); });
if (!equal(get(o_31857, NM(1639), SITE(38081)), Value(false))) {
{
(void)({ const Value t61152[] = {K_31853, P15_31854, Value((x_31855 - (w_31856 * 0.62))), Value(1.0)}; call(G.komainu_3326, undefined, t61152, uint32_t(4)); });
(void)({ const Value t61153[] = {K_31853, P15_31854, Value((x_31855 + (w_31856 * 0.62))), Value((-1.0))}; call(G.komainu_3326, undefined, t61153, uint32_t(4)); });
}
}
return undefined;
}
// r 99777
Value f3705(double n3_31921, double s2_31912) { Globals& G = *now_; 
return ({ const Value t61337[] = {Value(s2_31912), Value(n3_31921), Value(65.0)}; call(G.hash_259, undefined, t61337, uint32_t(3)); });
}
// function 100514
Value w3753(const Call& c) { (void)c;   const Value a2_32374 = c.fn->held_()[0];  Value e_32377 = c[0]; 
return listed({listed({Value((num(a2_32374) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_32377)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_32374) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_32377)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 101434
Value w3767(const Call& c) { (void)c;   const Value x_32433 = c.fn->held_()[0]; const double e_32448 = num(c.fn->held_()[1]); const double h4_32442 = num(c.fn->held_()[2]); const double R4_32443 = num(c.fn->held_()[3]);  Value __32449 = c[0]; Value q2_32450 = c[1]; 
return listed({listed({Value(({ double t62985 = (num(x_32433) - e_32448); (t62985 + ((num(add(q2_32450, Value(1.0))) * e_32448) * 0.2)); })), Value((h4_32442 + (R4_32443 * 0.1)))}), listed({Value((({ double t62986 = (num(x_32433) - e_32448); (t62986 + ((num(add(q2_32450, Value(1.0))) * e_32448) * 0.2)); }) + 0.1)), Value((h4_32442 + (R4_32443 * 0.9)))})});
}
// r 105036
Value f3866(Value e_33392, Value sd_33375, Box* s2_33378, Value side7_33377) { Globals& G = *now_; 
return ({ const Value t64557[] = {sd_33375, add(Value(1790.0), e_33392), s2_33378->v, side7_33377}; call(G.hash_259, undefined, t64557, uint32_t(4)); });
}
// mid5 105197
Value f3898(Value z_33609, Value side7_33610, double c0_33602, Value sc_33592, Value b_33598, Value bend3_33603) { 
return ({ Value t64893 = add(Value(c0_33602), ({ const Value t64890 = get(sc_33592, NM(79), SITE(39970)); ({ const Value t64891[] = {b_33598, z_33609, side7_33610}; invoke(t64890, NM(683), SITE(39971), t64891, uint32_t(3)); }); })); add(t64893, ({ const Value t64892[] = {z_33609}; call(bend3_33603, undefined, t64892, uint32_t(1)); })); });
}
// function 105492
Value w3943(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0]; const Value tiled2_33894 = c.fn->held_()[1]; const double j_33879 = num(c.fn->held_()[2]); const Value c2_33892 = c.fn->held_()[3];  Value e_33897 = c[0]; 
return ({ const Value t65504[] = {({ const Value t65505 = sc_33873; ({ const Value t65506[] = {f3942(e_33897, tiled2_33894, j_33879, c2_33892), Value(0.6)}; invoke(t65505, NM(309), SITE(40486), t65506, uint32_t(2)); }); }), get(get(e_33897, NM(1029), SITE(40487)), NM(590), SITE(40488))}; call(G.dim3_3518, undefined, t65504, uint32_t(2)); });
}
// on13 105651
double f4002(Value p_34107, double dx_34042, double dz_34043) { 
return ({ double t65798 = (num(element(p_34107, 0.0)) * dx_34042); (t65798 + (num(element(p_34107, 2.0)) * dz_34043)); });
}
// at15 106995
Value f4072(Value p_34713, Value o_34714, Value h4_34715, Value out10_34671) { 
return listed({({ Value t67167 = get(p_34713, NM(7), SITE(41490)); add(t67167, Value((num(get(p_34713, NM(159), SITE(41491))) * num(o_34714)))); }), Value(({ Value t67168 = add(get(p_34713, NM(220), SITE(41492)), h4_34715); (num(t67168) - num(get(out10_34671, NM(8), SITE(41493)))); })), ({ Value t67169 = get(p_34713, NM(138), SITE(41494)); add(t67169, Value((num(get(p_34713, NM(145), SITE(41495))) * num(o_34714)))); })});
}
// half0 107042
double f4084(Value p_34775) { 
return ((num(({ Value t67197 = get(p_34775, NM(1698), SITE(41515)); add(t67197, get(p_34775, NM(1699), SITE(41516))); })) / 2.0) + 1.0);
}
// function 110092
Value w4216(const Call& c) { Globals& G = *now_; (void)c;   const double out10_35796 = num(c.fn->held_()[0]); const double size2_35789 = num(c.fn->held_()[1]); const double long5_35788 = num(c.fn->held_()[2]); const Value H6_35783 = c.fn->held_()[3]; const double h4_35795 = num(c.fn->held_()[4]); const double k_35781 = num(c.fn->held_()[5]); const double turn6_35790 = num(c.fn->held_()[6]); const Value at15_35769 = c.fn->held_()[7]; const Value p_35778 = c.fn->held_()[8]; const Value side7_35773 = c.fn->held_()[9]; const double o_35779 = num(c.fn->held_()[10]); const Value sc_35764 = c.fn->held_()[11]; const double n3_35775 = num(c.fn->held_()[12]); Box* j_35794 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_35771 = c.fn->held_()[14];  Value __35797 = c[0]; Value c2_35798 = c[1]; 
double a2_35799 = ((num(c2_35798) / G.SIDES2_3697) * 6.2832); double u_35800 = ((out10_35796 * (0.78 + (0.44 * num(f4215((10.0 + Jmod(num(c2_35798), 3.0)), c2_35798, sd_35771, n3_35775))))) * size2_35789); double x_35801 = ((std::cos(a2_35799) * u_35800) * long5_35788); double z_35802 = (std::sin(a2_35799) * u_35800); Value y_35803 = add(H6_35783, Value(((h4_35795 - G.EYE4_3695) * k_35781))); double g_35804 = ((x_35801 * std::sin(turn6_35790)) + (z_35802 * std::cos(turn6_35790))); Value q2_35805 = ({ const Value t68323[] = {p_35778, Value((num(side7_35773) * o_35779)), y_35803}; call(at15_35769, undefined, t68323, uint32_t(3)); }); double t_35806 = ((x_35801 * std::cos(turn6_35790)) - (z_35802 * std::sin(turn6_35790)));
return made(SHAPE(625), {listed({({ Value t68325 = ({ Value t68324 = element(q2_35805, 0.0); add(t68324, Value((num(get(p_35778, NM(159), SITE(41984))) * t_35806))); }); add(t68325, Value((num(get(p_35778, NM(145), SITE(41985))) * g_35804))); }), Value((num(y_35803) - num(get(sc_35764, NM(1769), SITE(41986))))), Value(({ Value t68327 = ({ Value t68326 = element(q2_35805, 2.0); add(t68326, Value((num(get(p_35778, NM(145), SITE(41987))) * t_35806))); }); (num(t68327) - (num(get(p_35778, NM(159), SITE(41988))) * g_35804)); }))}), Value(h4_35795), Value(((a2_35799 * 90.0) + (Jmod(n3_35775, 97.0) * 40.0))), Value(t_35806), element(({ Value t68328 = G.BEDS_3699; element(t68328, j_35794->v); }), 2.0)});
}
// P15 110111
Value f4218(Value q2_35836, double x_35837, Value y_35838, Value at15_35820, Value p_35819) { 
return ({ const Value t68345[] = {q2_35836, Value(x_35837), add(get(p_35819, NM(220), SITE(41995)), y_35838)}; call(at15_35820, undefined, t68345, uint32_t(3)); });
}
// function 112551
Value w4286(const Call& c) { Globals& G = *now_; (void)c;     Value q2_36383 = c[0]; 
return Value(({ Value t69678 = get(q2_36383, NM(202), SITE(43143)); less(t69678, Value(({ double t69677 = G.SLIM_3789; (t69677 * num(get(q2_36383, NM(4), SITE(43144)))); })), 0); }));
}
// clip2 112586
Value f4299(Value p_36413, Value cut3_36405, Value c0_36406, Value c1_36407) { Globals& G = *now_; 
if (!truthy(cut3_36405)) {
return p_36413;
}
double x02_36414 = num(({ const Value t69831 = global(NM(14), SITE(43301)); ({ Arr* t69832 = array(1); spread(t69832, ({ const Value t69833 = p_36413; ({ const Value t69834[] = {Value(function(w4300, "", 1, {}, 2))}; invoke(t69833, NM(16), SITE(43302), t69834, uint32_t(1)); }); })); const Value t69832r = invoke(t69831, NM(251), SITE(43303), t69832->a, uint32_t(t69832->n)); keep(t69832); t69832r; }); })); double x12_36415 = num(({ const Value t69835 = global(NM(14), SITE(43304)); ({ Arr* t69836 = array(1); spread(t69836, ({ const Value t69837 = p_36413; ({ const Value t69838[] = {Value(function(w4301, "", 1, {}, 2))}; invoke(t69837, NM(16), SITE(43305), t69838, uint32_t(1)); }); })); const Value t69836r = invoke(t69835, NM(250), SITE(43306), t69836->a, uint32_t(t69836->n)); keep(t69836); t69836r; }); }));
if ((less(Value(x02_36414), c0_36406, 3) && less(Value(x12_36415), c1_36407, 2))) {
return p_36413;
}
if ((less(Value(x02_36414), c1_36407, 3) || less(Value(x12_36415), c0_36406, 2))) {
return null;
}
(void)(p_36413 = ({ const Value t69839[] = {({ const Value t69840[] = {p_36413}; call(G.ccw_3782, undefined, t69840, uint32_t(1)); }), listed({c0_36406, Value(0.0)}), listed({c0_36406, Value(1.0)}), Value((-1.0))}; call(G.half_3784, undefined, t69839, uint32_t(4)); }));
return ({ const Value t69842 = p_36413; !truthy(t69842) ? t69842 : ({ const Value t69841[] = {p_36413, listed({c1_36407, Value(0.0)}), listed({c1_36407, Value(1.0)}), Value(1.0)}; call(G.half_3784, undefined, t69841, uint32_t(4)); }); });
}
// col 113302
Value f4434(Value x_37185, Value cols2_37179, Value sc_37170, Value mid5_37173, double sg_37175, Value out10_37172) { 
double k_37186 = Jround((num(x_37185) * 50.0));
Value p_37187 = ({ const Value t70797 = cols2_37179; ({ const Value t70798[] = {Value(k_37186)}; invoke(t70797, NM(196), SITE(44072), t70798, uint32_t(1)); }); });
if (!truthy(p_37187)) {
(void)({ const Value t70799 = cols2_37179; ({ const Value t70800[] = {Value(k_37186), (p_37187 = ({ const Value t70801 = sc_37170; ({ const Value t70802[] = {Value((num(mid5_37173) - (sg_37175 * num(x_37185)))), out10_37172}; invoke(t70801, NM(193), SITE(44073), t70802, uint32_t(2)); }); }))}; invoke(t70799, NM(199), SITE(44074), t70800, uint32_t(2)); }); });
}
return p_37187;
}
// land2 113310
Value f4436(Value x_37192, Value b_37193, Value walk6_37177, Value sc_37170, Value off3_37174, Value mid5_37173, double sg_37175, Value cols2_37179, Value out10_37172) { 
Value p_37194 = f4434(x_37192, cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172);
return (((less(b_37193, Value(0.1), 0) && less(x_37192, element(walk6_37177, 0.0), 1)) && less(x_37192, element(walk6_37177, 1.0), 0)) ? ({ Value t70806 = get(p_37194, NM(220), SITE(44079)); add(t70806, element(walk6_37177, 2.0)); }) : ({ const Value t70807 = sc_37170; ({ const Value t70808[] = {p_37194, Value(1.0), add(off3_37174, b_37193), Value((num(mid5_37173) - (sg_37175 * num(x_37192))))}; invoke(t70807, NM(1204), SITE(44080), t70808, uint32_t(4)); }); }));
}
// plate6 113517
Value f4459(double i_37346, double n3_37347, Value wide4_37348, Value x_37319, double X_37320, double s2_37325, Value Y_37321) { 
(void)({ const Value t71043 = TX(2522); set(x_37319, NM(27), t71043, SITE(44304)); t71043; });
(void)({ const Value t71044 = x_37319; invoke(t71044, NM(179), SITE(44305), nullptr, uint32_t(0)); });
(void)({ const Value t71045 = x_37319; ({ const Value t71046[] = {Value(((X_37320 - num(wide4_37348)) - 13.0)), Value((num(f4457(Value(i_37346), Y_37321, s2_37325)) - 10.0)), add(wide4_37348, Value(11.0)), Value(((s2_37325 * (n3_37347 - 1.0)) + 20.0)), Value(5.0)}; invoke(t71045, NM(1541), SITE(44306), t71046, uint32_t(5)); }); });
(void)({ const Value t71047 = x_37319; invoke(t71047, NM(181), SITE(44307), nullptr, uint32_t(0)); });
return undefined;
}
// at15 114901
Value f4563(Value X_38018, double h4_38019, Value A3_38009, Value m3_38012, double o_38015, Value e_38014) { 
Value p_38020 = ({ const Value t72452 = get(A3_38009, NM(1468), SITE(45162)); ({ const Value t72453[] = {add(get(m3_38012, NM(78), SITE(45163)), X_38018), Value(o_38015), Value(h4_38019)}; invoke(t72452, NM(867), SITE(45164), t72453, uint32_t(3)); }); });
return listed({Value(({ Value t72454 = element(p_38020, 0.0); (num(t72454) - num(element(e_38014, 0.0))); })), Value(({ Value t72455 = element(p_38020, 1.0); (num(t72455) - num(element(e_38014, 1.0))); })), Value(({ Value t72456 = element(p_38020, 2.0); (num(t72456) - num(element(e_38014, 2.0))); }))});
}
// lines2 115068
Value f4586(Value sc_38129, Value L3_38130, Value at15_38131, Value out10_38132) { Globals& G = *now_; 
Value w_38133 = get(sc_38129, NM(4), SITE(45308)); Value land2_38134 = get(sc_38129, NM(79), SITE(45309)); Value V4_38135 = Value(array()); Value S03_38136 = get(out10_38132, NM(78), SITE(45310)); Value S110_38137 = add(S03_38136, get(out10_38132, NM(59), SITE(45311)));
if (truthy(({ const Value t72662 = get(land2_38134, NM(888), SITE(45312)); truthy(t72662) ? t72662 : get(get(w_38133, NM(79), SITE(45313)), NM(888), SITE(45314)); }))) {
return undefined;
}
for (Walk t72663(listed({Value(true), Value(false)})); t72663.next();) { Value pole2_38138 = t72663.now();
{
double gap3_38139 = (truthy(pole2_38138) ? 46.0 : 300.0); double z_38140 = (truthy(pole2_38138) ? 59.0 : 150.0);
{ double i_38149 = (std::floor((num(S03_38136) / gap3_38139)) - 1.0);
for (; less(Value((i_38149 * gap3_38139)), S110_38137, 0); (i_38149 = (i_38149 + 1.0))) {
{
Value a2_38150 = f4587(i_38149, w_38133, gap3_38139, pole2_38138, sc_38129, land2_38134, z_38140, out10_38132);
if (((!truthy(a2_38150) || less(get(a2_38150, NM(113), SITE(45315)), S03_38136, 0)) || less(get(a2_38150, NM(113), SITE(45316)), S110_38137, 3))) {
continue;
}
Value b_38151 = f4587((i_38149 + 1.0), w_38133, gap3_38139, pole2_38138, sc_38129, land2_38134, z_38140, out10_38132);
if ((!truthy(b_38151) && !truthy(f4587((i_38149 - 1.0), w_38133, gap3_38139, pole2_38138, sc_38129, land2_38134, z_38140, out10_38132)))) {
continue;
}
Value P15_38152 = ({ Obj* t72665 = object(2); copyInto(t72665, get(a2_38150, NM(253), SITE(45317))); t72665->put(NM(220), get(a2_38150, NM(202), SITE(45318))); Value{t72665}; });
if (truthy(pole2_38138)) {
{
Value col_38153 = ({ const Value t72666 = sc_38129; ({ const Value t72667[] = {G.WOOD5_3899, Value(0.3)}; invoke(t72666, NM(309), SITE(45319), t72667, uint32_t(2)); }); }); double T5_38154 = 8.5;
(void)({ const Value t72668 = sc_38129; ({ const Value t72669[] = {L3_38130, P15_38152, at15_38131, get(a2_38150, NM(142), SITE(45320)), Value(0.26), Value(T5_38154), Value(0.26), col_38153}; invoke(t72668, NM(926), SITE(45321), t72669, uint32_t(8)); }); });
(void)({ const Value t72670 = sc_38129; ({ const Value t72671[] = {L3_38130, P15_38152, at15_38131, get(a2_38150, NM(142), SITE(45322)), Value(1.9), Value(0.12), Value(0.12), col_38153, Value((T5_38154 * 0.93))}; invoke(t72670, NM(926), SITE(45323), t72671, uint32_t(9)); }); });
if (truthy(b_38151)) {
for (Walk t72672(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t72672.next();) { const Value t72673 = listOf(t72672.now()); Value v_38155 = element(t72673, 0.0); Value y_38156 = element(t72673, 1.0);
(void)({ Value t72678 = ({ const Value t72674[] = {sc_38129, out10_38132, get(a2_38150, NM(113), SITE(45324)), add(get(a2_38150, NM(142), SITE(45325)), v_38155), ({ Value t72675 = get(a2_38150, NM(202), SITE(45326)); add(t72675, Value((T5_38154 * num(y_38156)))); })}; call(G.place5_3906, undefined, t72674, uint32_t(5)); }); f4583(V4_38135, t72678, ({ const Value t72676[] = {sc_38129, out10_38132, get(b_38151, NM(113), SITE(45327)), add(get(b_38151, NM(142), SITE(45328)), v_38155), ({ Value t72677 = get(b_38151, NM(202), SITE(45329)); add(t72677, Value((T5_38154 * num(y_38156)))); })}; call(G.place5_3906, undefined, t72676, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_38157 = (num(get(a2_38150, NM(202), SITE(45330))) - 1.0); Value e_38158 = listed({({ Value t72681 = get(P15_38152, NM(7), SITE(45331)); add(t72681, Value(({ Value t72680 = get(P15_38152, NM(159), SITE(45332)); (num(t72680) * num(({ const Value t72679[] = {get(a2_38150, NM(253), SITE(45333)), get(a2_38150, NM(142), SITE(45334))}; call(G.bow2_3457, undefined, t72679, uint32_t(2)); }))); }))); }), Value((f3_38157 - num(get(out10_38132, NM(8), SITE(45335))))), ({ Value t72684 = get(P15_38152, NM(138), SITE(45336)); add(t72684, Value(({ Value t72683 = get(P15_38152, NM(145), SITE(45337)); (num(t72683) * num(({ const Value t72682[] = {get(a2_38150, NM(253), SITE(45338)), get(a2_38150, NM(142), SITE(45339))}; call(G.bow2_3457, undefined, t72682, uint32_t(2)); }))); }))); })}); double T5_38159 = 46.0;
for (Walk t72685(listed({listed({get(P15_38152, NM(159), SITE(45340)), get(P15_38152, NM(145), SITE(45341))}), listed({get(P15_38152, NM(145), SITE(45342)), Value((-num(get(P15_38152, NM(159), SITE(45343)))))})})); t72685.next();) { const Value t72686 = listOf(t72685.now()); Value dx_38160 = element(t72686, 0.0); Value dz_38161 = element(t72686, 1.0);
{
double r_38162 = 8.6;
(void)({ const Value t72687[] = {V4_38135, f4588((-1.0), 0.0, e_38158, dx_38160, r_38162, dz_38161), f4588(1.0, 0.0, e_38158, dx_38160, r_38162, dz_38161), f4588(1.0, T5_38159, e_38158, dx_38160, r_38162, dz_38161), f4588((-1.0), T5_38159, e_38158, dx_38160, r_38162, dz_38161), element(G.PYLON_3903, 0.0), Value(0.0), element(G.PYLON_3903, 1.0), Value(1.0)}; call(G.quad_3905, undefined, t72687, uint32_t(9)); });
}
}
if (truthy(b_38151)) {
for (Walk t72688(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t72688.next();) { const Value t72689 = listOf(t72688.now()); Value v_38166 = element(t72689, 0.0); Value y_38167 = element(t72689, 1.0);
(void)({ Value t72692 = ({ const Value t72690[] = {sc_38129, out10_38132, get(a2_38150, NM(113), SITE(45344)), add(get(a2_38150, NM(142), SITE(45345)), v_38166), add(get(a2_38150, NM(202), SITE(45346)), y_38167)}; call(G.place5_3906, undefined, t72690, uint32_t(5)); }); f4583(V4_38135, t72692, ({ const Value t72691[] = {sc_38129, out10_38132, get(b_38151, NM(113), SITE(45347)), add(get(b_38151, NM(142), SITE(45348)), v_38166), add(get(b_38151, NM(202), SITE(45349)), y_38167)}; call(G.place5_3906, undefined, t72691, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t72693[] = {sc_38129, out10_38132, V4_38135}; call(G.hang_3904, undefined, t72693, uint32_t(3)); });
return undefined;
}
// hh 115212
double f4599(Value X_38270, double H6_38249, Value a0_38261, Value b0_38262) { Globals& G = *now_; 
return (H6_38249 * num(({ const Value t72870[] = {Value(({ double t72871 = (num(X_38270) - num(a0_38261)); Jmin(t72871, (num(b0_38262) - num(X_38270))); })), Value(0.0), Value(190.0)}; call(G.ease_258, undefined, t72870, uint32_t(3)); })));
}
Value w4599(const Call& c) { (void)c; const double H6_38249 = num(c.fn->held_()[0]); const Value a0_38261 = c.fn->held_()[1]; const Value b0_38262 = c.fn->held_()[2]; return Value(f4599(c[0], H6_38249, a0_38261, b0_38262)); }
// near13 115212
double f4600(Value p_38271, Value hh_38265, double H6_38249, Value a0_38261, Value b0_38262) { Globals& G = *now_; 
return ({ double t72873 = ((-num(get(p_38271, NM(1698), SITE(45458)))) - 1.6); (t72873 - (5.5 * (1.0 - num(({ const Value t72872[] = {Value(f4599(get(p_38271, NM(78), SITE(45459)), H6_38249, a0_38261, b0_38262)), Value(1.0), Value(9.0)}; call(G.ease_258, undefined, t72872, uint32_t(3)); }))))); });
}
Value w4600(const Call& c) { (void)c; const Value hh_38265 = c.fn->held_()[0]; const double H6_38249 = num(c.fn->held_()[1]); const Value a0_38261 = c.fn->held_()[2]; const Value b0_38262 = c.fn->held_()[3]; return Value(f4600(c[0], hh_38265, H6_38249, a0_38261, b0_38262)); }
// function 115415
Value w4634(const Call& c) { Globals& G = *now_; (void)c;   const double M7_38458 = num(c.fn->held_()[0]); const Value k_38465 = c.fn->held_()[1]; const Value seed2_38457 = c.fn->held_()[2]; const double X_38452 = num(c.fn->held_()[3]); const double wide4_38455 = num(c.fn->held_()[4]); const double z_38453 = num(c.fn->held_()[5]); const double deep4_38459 = num(c.fn->held_()[6]); const Value side7_38454 = c.fn->held_()[7]; const Value c0_38461 = c.fn->held_()[8]; const Value u_38464 = c.fn->held_()[9]; const double H6_38456 = num(c.fn->held_()[10]); const Value e_38466 = c.fn->held_()[11]; const Value sc_38435 = c.fn->held_()[12]; const Value out10_38439 = c.fn->held_()[13];  Value __38467 = c[0]; Value i_38468 = c[1]; 
double g_38469 = ((num(i_38468) / M7_38458) * 6.2832); double b_38470 = (num(k_38465) * (0.86 + (0.28 * num(({ const Value t73161[] = {seed2_38457, Value(5.0), i_38468}; call(G.hash_259, undefined, t73161, uint32_t(3)); }))))); Value s2_38471 = f4640((X_38452 + ((wide4_38455 * b_38470) * std::cos(g_38469))), Value((z_38453 + ((deep4_38459 * b_38470) * std::sin(g_38469)))), side7_38454, sc_38435, out10_38439);
return ({ const Value t73162 = s2_38471; ({ const Value t73163[] = {({ Value t73167 = ({ const Value t73164[] = {Value((num(get(s2_38471, NM(202), SITE(45618))) - 0.4)), get(c0_38461, NM(202), SITE(45619)), u_38464}; call(G.mix3_256, undefined, t73164, uint32_t(3)); }); add(t73167, Value(({ double t73166 = (H6_38456 * num(u_38464)); (t73166 * (truthy(e_38466) ? (0.86 + (0.28 * num(({ const Value t73165[] = {seed2_38457, e_38466, i_38468}; call(G.hash_259, undefined, t73165, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t73162, NM(246), SITE(45620), t73163, uint32_t(1)); }); });
}
// function 118954
Value w4771(const Call& c) { (void)c;   const Value u_39260 = c.fn->held_()[0];  Value v_39261 = c[0]; 
return Value((std::fabs((num(v_39261) - num(u_39260))) > 0.003));
}
// function 119409
Value w4873(const Call& c) { (void)c;   const Value m4_39837 = c.fn->held_()[0]; const Value rim4_39826 = c.fn->held_()[1]; const Value L3_39838 = c.fn->held_()[2]; const Value s2_39836 = c.fn->held_()[3];  const Value t75169 = listOf(c[0]); Value a2_39850 = element(t75169, 0.0); Value b_39851 = element(t75169, 1.0); 
return f4871(({ Arr* t75170 = array(2); spread(t75170, element(L3_39838, b_39851)); t75170->push(a2_39850); const Value t75170r = call(rim4_39826, undefined, t75170->a, uint32_t(t75170->n)); keep(t75170); t75170r; }), s2_39836);
}
// function 119573
Value w4894(const Call& c) { (void)c;     Value p_39944 = c[0]; 
return element(p_39944, 0.0);
}
// front 120324
Value w4925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40055 = c.fn->held_()[0]; const Value low9_40059 = c.fn->held_()[1]; const Value s2_40056 = c.fn->held_()[2];  Value P15_40063 = c[0]; 
for (Walk t75629(({ const Value t75630 = get(q2_40055, NM(1878), SITE(46916)); truthy(t75630) ? t75630 : get(q2_40055, NM(152), SITE(46917)); })); t75629.next();) { Value t_40064 = t75629.now();
(void)({ const Value t75631 = P15_40063; ({ Arr* t75632 = array(1); spread(t75632, t_40064); const Value t75632r = invoke(t75631, NM(582), SITE(46918), t75632->a, uint32_t(t75632->n)); keep(t75632); t75632r; }); });
}
if (truthy(element(({ const Value t75633 = get(q2_40055, NM(1878), SITE(46919)); truthy(t75633) ? t75633 : get(q2_40055, NM(152), SITE(46920)); }), 0.0))) {
(void)({ const Value t75634[] = {P15_40063, Value(({ Value t75637 = element(element(({ const Value t75635 = get(q2_40055, NM(1878), SITE(46921)); truthy(t75635) ? t75635 : get(q2_40055, NM(152), SITE(46922)); }), 0.0), 0.0); (num(t75637) - (num(element(element(({ const Value t75636 = get(q2_40055, NM(1878), SITE(46923)); truthy(t75636) ? t75636 : get(q2_40055, NM(152), SITE(46924)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t75638 = get(q2_40055, NM(449), SITE(46925)); !t75638.none() ? t75638 : Value((num(low9_40059) - 8.0)); }), ({ const Value t75639 = get(q2_40055, NM(913), SITE(46926)); !t75639.none() ? t75639 : Value(12.0); })}; call(G.below3_4017, undefined, t75634, uint32_t(4)); });
}
(void)({ Value t75641; t75641 = ({ const Value t75642 = q2_40055; const Value t75643 = get(t75642, NM(485), SITE(46927)); if (t75643.none()) goto L75640; ({ const Value t75644[] = {P15_40063, Value(0.0)}; call(t75643, t75642, t75644, uint32_t(2)); }); }); L75640: t75641; });
(void)({ const Value t75645 = P15_40063; ({ const Value t75646[] = {({ const Value t75647[] = {s2_40056}; call(G.shell2_4008, undefined, t75647, uint32_t(1)); }), get(q2_40055, NM(193), SITE(46928))}; invoke(t75645, NM(201), SITE(46929), t75646, uint32_t(2)); }); });
(void)({ const Value t75648[] = {P15_40063, ({ const Value t75649[] = {s2_40056}; call(G.shell2_4008, undefined, t75649, uint32_t(1)); }), Value(function(w4926, "", 0, {q2_40055, P15_40063}, 2))}; call(G.inside10_4010, undefined, t75648, uint32_t(3)); });
(void)f4893(P15_40063, s2_40056, ({ const Value t75650 = get(q2_40055, NM(163), SITE(46930)); !t75650.none() ? t75650 : Value(0.35); }));
(void)({ const Value t75651 = q2_40055; ({ const Value t75652[] = {P15_40063}; invoke(t75651, NM(575), SITE(46931), t75652, uint32_t(1)); }); });
if (truthy(get(q2_40055, NM(1731), SITE(46932)))) {
(void)({ Arr* t75653 = array(4); t75653->push(P15_40063); spread(t75653, ({ const Value t75654 = get(q2_40055, NM(1731), SITE(46933)); ({ const Value t75655[] = {Value(0.0), Value(4.0)}; invoke(t75654, NM(231), SITE(46934), t75655, uint32_t(2)); }); })); t75653->push(Value(false)); t75653->push(element(get(q2_40055, NM(1731), SITE(46935)), 4.0)); const Value t75653r = call(G.bigear_4048, undefined, t75653->a, uint32_t(t75653->n)); keep(t75653); t75653r; });
}
if (!equal(get(q2_40055, NM(226), SITE(46936)), Value(0.0))) {
(void)({ const Value t75656 = P15_40063; ({ const Value t75657[] = {({ const Value t75658[] = {s2_40056}; call(G.shell2_4008, undefined, t75658, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t75656, NM(203), SITE(46937), t75657, uint32_t(4)); }); });
}
(void)({ Value t75660; t75660 = ({ const Value t75661 = q2_40055; const Value t75662 = get(t75661, NM(510), SITE(46938)); if (t75662.none()) goto L75659; ({ const Value t75663[] = {P15_40063, Value(0.0)}; call(t75662, t75661, t75663, uint32_t(2)); }); }); L75659: t75660; });
return undefined;
}
// function 136924
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40367 = c.fn->held_()[0]; const Value K_40370 = c.fn->held_()[1]; const Value more7_40372 = c.fn->held_()[2]; const Value names6_40371 = c.fn->held_()[3]; const Value two8_40374 = c.fn->held_()[4]; const Value body3_40373 = c.fn->held_()[5]; const Value gl_40366 = c.fn->held_()[6]; const Value out10_40368 = c.fn->held_()[7];  Value p_40387 = c[0]; Value n3_40388 = c[1]; 
Value side7_40389 = f4701(made(SHAPE(708), {get(q2_40367, NM(57), SITE(47342)), get(q2_40367, NM(596), SITE(47343)), get(q2_40367, NM(1126), SITE(47344)), get(q2_40367, NM(1853), SITE(47345)), (less(lengthOf(get(K_40370, NM(574), SITE(47346)), SITE(47347)), Value(1.0), 1) ? n3_40388 : ({ 0.0; undefined; })), more7_40372})); double h4_40390 = (num(get(p_40387, NM(454), SITE(47348))) * 100.0); Value E2_40391 = ({ const Value t76567 = ({ Value t76566 = G.KINDS8_4029; element(t76566, element(names6_40371, n3_40388)); }); truthy(t76567) ? t76567 : f4725(((h4_40390 > 220.0) ? 245.0 : 180.0), h4_40390, ((h4_40390 > 220.0) ? 200.0 : 95.0), Value((h4_40390 > 220.0))); });
(void)({ const Value t76572 = ({ const bool t76571 = !!truthy(get(side7_40389, NM(304), SITE(47349))); !t76571 ? Value(t76571) : ({ const Value t76568 = regex(TX(2679), ""); ({ const Value t76569[] = {({ const Value t76570 = element(names6_40371, n3_40388); truthy(t76570) ? t76570 : TX(2); })}; invoke(t76568, NM(230), SITE(47350), t76569, uint32_t(1)); }); }); }); set(side7_40389, NM(304), t76572, SITE(47351)); t76572; });
(void)({ Value t76576 = (truthy(({ const Value t76574 = ({ const Value t76573 = n3_40388; !truthy(t76573) ? t76573 : two8_40374; }); !truthy(t76574) ? t76574 : Value(!truthy(get(p_40387, NM(89), SITE(47352)))); })) ? two8_40374 : body3_40373); Value t76577 = (truthy(n3_40388) ? null : two8_40374); f4977(side7_40389, E2_40391, t76576, t76577, more7_40372, (num(({ Value t76575 = get(p_40387, NM(575), SITE(47353)); add(t76575, get(p_40387, NM(576), SITE(47354))); })) / 2.0), n3_40388, gl_40366, q2_40367, out10_40368); });
return undefined;
}
// cog 144387
Value f5066(Value c2_41139, Value x_41140, double y_41141, double r_41142, double a2_41143) { Globals& G = *now_; 
{ double n3_41144 = 0.0;
for (; (n3_41144 < 10.0); (n3_41144 = (n3_41144 + 1.0))) {
for (Walk t78011(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t78011.next();) { const Value t78012 = listOf(t78011.now()); Value u_41145 = element(t78012, 0.0); Value q2_41146 = element(t78012, 1.0);
{
double e_41147 = (a2_41143 + (({ double t78014 = ({ double t78013 = n3_41144; (t78013 + (num(u_41145) * 1.6)); }); (t78014 * G.TAU63_4608); }) / 10.0));
(void)({ const Value t78015 = c2_41139; ({ const Value t78016[] = {add(x_41140, Value(((std::cos(e_41147) * r_41142) * num(q2_41146)))), Value((y_41141 + ((std::sin(e_41147) * r_41142) * num(q2_41146))))}; invoke(t78015, NM(185), SITE(48322), t78016, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t78017 = c2_41139; invoke(t78017, NM(184), SITE(48323), nullptr, uint32_t(0)); });
(void)({ const Value t78018 = c2_41139; ({ const Value t78019[] = {add(x_41140, Value((r_41142 * 0.3))), Value(y_41141)}; invoke(t78018, NM(186), SITE(48324), t78019, uint32_t(2)); }); });
(void)({ const Value t78020 = c2_41139; ({ const Value t78021[] = {x_41140, Value(y_41141), Value((r_41142 * 0.3)), Value(0.0), Value(G.TAU63_4608), Value(true)}; invoke(t78020, NM(195), SITE(48325), t78021, uint32_t(6)); }); });
return undefined;
}
// t 148720
double f5119(double d_41414, Value g_41410) { 
Value k_41415 = ({ const Value t78636 = g_41410; ({ const Value t78637[] = {Value(function(w5120, "", 1, {Value(d_41414)}, 2))}; invoke(t78636, NM(470), SITE(48748), t78637, uint32_t(1)); }); });
return (less(k_41415, Value(1.0), 0) ? NAN : ((num(k_41415) - ({ double t78639 = (num(element(g_41410, k_41415)) - d_41414); (t78639 / Jmax(0.000001, ({ Value t78638 = element(g_41410, k_41415); (num(t78638) - num(element(g_41410, (num(k_41415) - 1.0)))); }))); })) / 10.0));
}
// function 158499
Value w5198(const Call& c) { (void)c;   Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_41838 = c.fn->held_()[1]; const Value c2_41835 = c.fn->held_()[2]; const Value k_41836 = c.fn->held_()[3]; const Value s2_41834 = c.fn->held_()[4]; const Value off3_41840 = c.fn->held_()[5];  Value f3_41846 = c[0]; 
return ({ const Value t79446[] = {get(element(get(q2_41838, NM(130), SITE(49456)), f3_41846), NM(65), SITE(49457)), listed({TX(1213), get(c2_41835, NM(50), SITE(49458)), k_41836, f3_41846}), made(SHAPE(756), {get(element(get(q2_41838, NM(130), SITE(49459)), f3_41846), NM(507), SITE(49460)), get(element(get(q2_41838, NM(130), SITE(49461)), f3_41846), NM(506), SITE(49462)), (less(lengthOf(f5206(s2_41834), SITE(49463)), Value(1.0), 1) ? TX(2941) : off3_41840)})}; call(ch2_41654->v, undefined, t79446, uint32_t(3)); });
}
// dreamFor 158090
Value f5221(Value s2_41905, Value c2_41906, Box* die2_41653) { 
Value k_41907 = ({ const Value t79570 = f5218(s2_41905, die2_41653); ({ const Value t79571[] = {Value(function(w5222, "", 1, {c2_41906}, 2))}; invoke(t79570, NM(380), SITE(49624), t79571, uint32_t(1)); }); });
return (truthy(({ const Value t79574 = k_41907; !truthy(t79574) ? t79574 : Value(!truthy(({ const Value t79573 = get(get(s2_41905, NM(2003), SITE(49625)), NM(2006), SITE(49626)); !truthy(t79573) ? t79573 : Value(({ Value t79572 = get(get(get(s2_41905, NM(2003), SITE(49627)), NM(2006), SITE(49628)), NM(50), SITE(49629)); !equal(t79572, get(c2_41906, NM(50), SITE(49630))); })); }))); })) ? k_41907 : TX(2));
}
// buildable 158156
Value f5232(Value s2_41925, Value c2_41926, Value k_41927, Value need3_41644, Box* stamp3_41647) { Globals& G = *now_; 
Value q2_41928 = element(G.KITS_121, k_41927);
(void)({ const Value t79610[] = {({ const Value t79611 = q2_41928; !truthy(t79611) ? t79611 : element(f5213(s2_41925), k_41927); }), TX(2992)}; call(need3_41644, undefined, t79610, uint32_t(2)); });
(void)({ const Value t79612[] = {({ const Value t79615 = ({ const Value t79614 = c2_41926; !truthy(t79614) ? t79614 : Value(({ Value t79613 = get(c2_41926, NM(140), SITE(49667)); equal(t79613, get(q2_41928, NM(6), SITE(49668))); })); }); !truthy(t79615) ? t79615 : Value(!truthy(get(c2_41926, NM(86), SITE(49669)))); }), TX(2993)}; call(need3_41644, undefined, t79612, uint32_t(2)); });
(void)({ const Value t79616[] = {f5210(s2_41925, c2_41926, stamp3_41647), TX(2894)}; call(need3_41644, undefined, t79616, uint32_t(2)); });
return q2_41928;
}
// function 158336
Value w5260(const Call& c) { (void)c;     Value n3_42011 = c[0]; Value x_42012 = c[1]; 
return add(n3_42011, get(x_42012, NM(2034), SITE(49902)));
}
// steps3 158460
Value f5269(Value k_42023, Value done2_42024, Value at15_42025, Value keep4_42026, Box* money2_41667) { Globals& G = *now_; 
return made(SHAPE(774), {TX(3032), TX(2909), ({ const Value t79930 = get(element(G.KITS_121, k_42023), NM(670), SITE(49927)); ({ const Value t79931[] = {Value(function(w5270, "", 1, {keep4_42026, Value(reinterpret_cast<uint64_t>(money2_41667), 0), done2_42024, at15_42025}, 2))}; invoke(t79930, NM(16), SITE(49928), t79931, uint32_t(1)); }); }), Value(array())});
}
// function 159629
Value w5295(const Call& c) { (void)c;     Value __42132 = c[0]; Value k2_42133 = c[1]; 
return k2_42133;
}
// ctx 159482
Value f5303(Value s2_42147, Box* n3_42054, Value D10_42053) { 
Value st4_42148 = ({ const Value t80184 = get(s2_42147, NM(2060), SITE(50197)); truthy(t80184) ? t80184 : made(SHAPE(782), {Value(object()), Value(object())}); }); Value bests_42149 = ({ const Value t80187 = ({ const Value t80185 = global(NM(51), SITE(50198)); ({ const Value t80186[] = {get(get(s2_42147, NM(1990), SITE(50199)), NM(2083), SITE(50200))}; invoke(t80185, NM(52), SITE(50201), t80186, uint32_t(1)); }); }); ({ const Value t80188[] = {Value(function(w5304, "", 1, {}, 2))}; invoke(t80187, NM(16), SITE(50202), t80188, uint32_t(1)); }); }); Value best2_42150 = element(({ const Value t80189 = bests_42149; ({ const Value t80190[] = {Value(function(w5305, "", 2, {}, 2))}; invoke(t80189, NM(68), SITE(50203), t80190, uint32_t(1)); }); }), 0.0); Value both_42151 = ({ const Value t80194 = ({ const Value t80191 = global(NM(51), SITE(50204)); ({ const Value t80192[] = {({ const Value t80193 = get(get(s2_42147, NM(1990), SITE(50205)), NM(362), SITE(50206)); truthy(t80193) ? t80193 : Value(object()); })}; invoke(t80191, NM(468), SITE(50207), t80192, uint32_t(1)); }); }); ({ const Value t80195[] = {Value(function(w5306, "", 1, {s2_42147}, 2))}; invoke(t80194, NM(380), SITE(50208), t80195, uint32_t(1)); }); });
return made(SHAPE(783), {s2_42147, get(st4_42148, NM(201), SITE(50209)), get(st4_42148, NM(1980), SITE(50210)), Value(f5302(s2_42147, D10_42053)), ({ const Value t80196 = D10_42053; ({ const Value t80197[] = {s2_42147}; invoke(t80196, NM(1375), SITE(50211), t80197, uint32_t(1)); }); }), ({ const Value t80198 = best2_42150; !truthy(t80198) ? t80198 : element(best2_42150, 1.0); }), (truthy(both_42151) ? element(get(get(s2_42147, NM(1990), SITE(50212)), NM(2083), SITE(50213)), both_42151) : Value(0.0)), (truthy(both_42151) ? element(get(get(s2_42147, NM(1990), SITE(50214)), NM(362), SITE(50215)), both_42151) : Value(0.0)), ({ const Value t80200 = get(get(st4_42148, NM(201), SITE(50216)), NM(298), SITE(50217)); !t80200.none() ? t80200 : Value((less(get(get(s2_42147, NM(1990), SITE(50218)), NM(2084), SITE(50219)), Value(4.0), 1) && (({ Value t80199 = get(get(s2_42147, NM(1990), SITE(50220)), NM(2084), SITE(50221)); (num(t80199) / Jmax(1.0, num(get(get(s2_42147, NM(1990), SITE(50222)), NM(1002), SITE(50223))))); }) > 0.55))); })});
}
Value w5303(const Call& c) { (void)c; Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42053 = c.fn->held_()[1]; return Value(f5303(c[0], n3_42054, D10_42053)); }
// on13 160094
Value f5341(Value k_42282, Value mine5_42273, Value car3_42270, Value out10_42277) { 
if (truthy(({ const Value t80561 = mine5_42273; !truthy(t80561) ? t80561 : Value(!truthy(element(get(car3_42270, NM(2124), SITE(50520)), k_42282))); }))) {
(void)({ const Value t80562 = out10_42277; ({ const Value t80563[] = {k_42282}; invoke(t80562, NM(2), SITE(50521), t80563, uint32_t(1)); }); });
}
return undefined;
}
// run7 161584
Value w5427(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42580 = c[0]; Value name_42581 = c[1]; Value x_42582 = restArgs(c, 2); 
if (!truthy(element(G.A2_5219, name_42581))) {
(void)({ const Value t81508[] = {add(TX(3302), name_42581)}; call(G.stop_5214, undefined, t81508, uint32_t(1)); });
}
(void)({ const Value t81509 = Value(array()); set(s2_42580, NM(2123), t81509, SITE(51334)); t81509; });
(void)eraseName(s2_42580, NM(1077));
(void)({ const Value t81510 = G.A2_5219; const Value t81511 = element(t81510, name_42581); ({ Arr* t81512 = array(2); t81512->push(s2_42580); spread(t81512, x_42582); const Value t81512r = call(t81511, t81510, t81512->a, uint32_t(t81512->n)); keep(t81512); t81512r; }); });
return s2_42580;
}
// settle2 161946
Value f5476(Value s0_42739, Value result_42740) { 
Value s2_42741 = ({ const Value t82171[] = {s0_42739}; call(global(NM(2051), SITE(52031)), undefined, t82171, uint32_t(1)); });
(void)f5477(s2_42741, result_42740);
return s2_42741;
}
// endWeek 162402
Value f5504(Value s2_42891) { Globals& G = *now_; 
if ((!truthy(get(s2_42891, NM(2102), SITE(52868))) && (Jmod(num(get(s2_42891, NM(1978), SITE(52869))), 2.0) == 0.0))) {
for (Walk t82944(({ const Value t82945 = global(NM(51), SITE(52870)); ({ const Value t82946[] = {G.CLASSES_5075}; invoke(t82945, NM(468), SITE(52871), t82946, uint32_t(1)); }); })); t82944.next();) { Value c2_42892 = t82944.now();
{
Value w_42893 = f5352(s2_42891, c2_42892);
if (truthy(({ const Value t82950 = ({ const bool t82948 = equal(c2_42892, ({ const Value t82947[] = {s2_42891}; call(G.classFor_5204, undefined, t82947, uint32_t(1)); })); !t82948 ? Value(t82948) : lengthOf(get(s2_42891, NM(1427), SITE(52872)), SITE(52873)); }); !truthy(t82950) ? t82950 : ({ const Value t82949[] = {s2_42891, Value(0.4)}; call(G.hit_5035, undefined, t82949, uint32_t(2)); }); }))) {
(void)({ const Value t82951[] = {s2_42891, glue({TX(3646), ({ const Value t82952[] = {s2_42891, w_42893}; call(G.nameOf_5148, undefined, t82952, uint32_t(2)); }), TX(3647), get(element(G.CLASSES_5075, c2_42892), NM(65), SITE(52874)), TX(2884)})}; call(G.note_5105, undefined, t82951, uint32_t(2)); });
}
}
}
}
(void)({ Value t82956 = get(s2_42891, NM(2003), SITE(52877)); ({ const Value t82955 = ({ const Value t82953[] = {Value((num(({ const Value t82954 = get(get(s2_42891, NM(2003), SITE(52875)), NM(1579), SITE(52876)); truthy(t82954) ? t82954 : Value(0.0); })) * 0.88))}; call(G.r2_5025, undefined, t82953, uint32_t(1)); }); set(t82956, NM(1579), t82955, SITE(52878)); t82955; }); });
(void)({ const Value t82957 = null; set(s2_42891, NM(2103), t82957, SITE(52879)); t82957; });
if (truthy(get(s2_42891, NM(2036), SITE(52880)))) {
{
double v_42894 = ({ Value t82959 = get(get(s2_42891, NM(2036), SITE(52881)), NM(12), SITE(52882)); Jmin(num(t82959), num(({ const Value t82958[] = {get(s2_42891, NM(2036), SITE(52883))}; call(G.weekly_5230, undefined, t82958, uint32_t(1)); }))); });
(void)({ const Value t82960 = get(s2_42891, NM(2036), SITE(52884)); const Value t82962 = get(t82960, NM(12), SITE(52885)); const double t82963 = (num(t82962) - v_42894); set(t82960, NM(12), Value(t82963), SITE(52886)); t82963; });
(void)f5333(s2_42891, Value((-v_42894)), TX(3106));
if (less(get(get(s2_42891, NM(2036), SITE(52887)), NM(12), SITE(52888)), Value(0.0), 2)) {
{
(void)({ const Value t82964 = null; set(s2_42891, NM(2036), t82964, SITE(52889)); t82964; });
(void)({ const Value t82965[] = {s2_42891, TX(3648), TX(2869)}; call(G.note_5105, undefined, t82965, uint32_t(3)); });
}
}
}
}
{
Value n3_42895 = lengthOf(({ const Value t82966 = get(s2_42891, NM(1427), SITE(52890)); ({ const Value t82967[] = {Value(function(w5505, "", 1, {}, 2))}; invoke(t82966, NM(53), SITE(52891), t82967, uint32_t(1)); }); }), SITE(52892));
if (less(n3_42895, Value(1.0), 1)) {
(void)f5333(s2_42891, Value(((-20.0) * (num(n3_42895) - 1.0))), TX(3649));
}
}
(void)({ const Value t82968[] = {s2_42891, Value((less(get(s2_42891, NM(65), SITE(52893)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_5109, undefined, t82968, uint32_t(2)); });
for (Keys t82969(get(s2_42891, NM(2027), SITE(52894))); t82969.next();) { Value id_42897 = t82969.now();
{
Value m3_42898 = element(get(s2_42891, NM(2027), SITE(52895)), id_42897); Value r_42899 = element(G.RIVALS_5092, id_42897);
(void)({ const double t82972 = ({ Value t82971 = get(r_42899, NM(2095), SITE(52896)); Jmin(num(t82971), num(({ Value t82970 = get(m3_42898, NM(2095), SITE(52897)); add(t82970, Value((num(get(r_42899, NM(2095), SITE(52898))) * 0.08))); }))); }); set(m3_42898, NM(2095), Value(t82972), SITE(52899)); t82972; });
double p_42900 = (equal(id_42897, TX(2538)) ? 0.1 : ((equal(id_42897, TX(3650)) || equal(id_42897, TX(3251))) ? 0.05 : 0.018));
if (truthy(({ const Value t82979 = ({ const bool t82976 = ({ Value t82974 = get(m3_42898, NM(964), SITE(52900)); less(t82974, ({ const Value t82973[] = {s2_42891}; call(G.stamp2_5142, undefined, t82973, uint32_t(1)); }), 2); }); !t82976 ? Value(t82976) : ({ const Value t82975[] = {s2_42891, Value(p_42900)}; call(G.hit_5035, undefined, t82975, uint32_t(2)); }); }); !truthy(t82979) ? t82979 : Value(!truthy(({ const Value t82977 = G.TALE_5295; ({ const Value t82978[] = {s2_42891, id_42897}; invoke(t82977, NM(2066), SITE(52901), t82978, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t82982 = ({ Value t82981 = add(({ const Value t82980[] = {s2_42891}; call(G.stamp2_5142, undefined, t82980, uint32_t(1)); }), Value(1.0)); add(t82981, Value(std::floor((f5321(s2_42891) * 3.0)))); }); set(m3_42898, NM(964), t82982, SITE(52902)); t82982; });
if (truthy(({ const bool t82985 = less(({ Value t82983 = get(m3_42898, NM(4), SITE(52903)); add(t82983, get(m3_42898, NM(203), SITE(52904))); }), Value(0.0), 1); !t82985 ? Value(t82985) : ({ const Value t82984[] = {s2_42891, Value(0.5)}; call(G.hit_5035, undefined, t82984, uint32_t(2)); }); }))) {
(void)({ const Value t82986[] = {s2_42891, ({ const Value t82987[] = {s2_42891, TX(3651), listed({glue({get(r_42899, NM(145), SITE(52905)), TX(3163), ({ const Value t82988[] = {get(r_42899, NM(140), SITE(52906))}; call(G.carName_5045, undefined, t82988, uint32_t(1)); }), TX(3652)}), glue({TX(3653), get(r_42899, NM(145), SITE(52907)), TX(3654)}), glue({get(r_42899, NM(145), SITE(52908)), TX(3655), ({ const Value t82989[] = {get(r_42899, NM(140), SITE(52909))}; call(G.carName_5045, undefined, t82989, uint32_t(1)); }), TX(3656)})})}; call(G.say3_5037, undefined, t82987, uint32_t(3)); })}; call(G.note_5105, undefined, t82986, uint32_t(2)); });
}
}
}
}
}
for (Walk t82990(({ Arr* t82991 = array(1); spread(t82991, get(s2_42891, NM(1427), SITE(52910))); Value{t82991}; })); t82990.next();) { Value c2_42901 = t82990.now();
if (truthy(({ const Value t82994 = get(c2_42901, NM(2035), SITE(52911)); !truthy(t82994) ? t82994 : Value(({ Value t82993 = get(c2_42901, NM(2035), SITE(52912)); less(t82993, ({ const Value t82992[] = {s2_42891}; call(G.stamp2_5142, undefined, t82992, uint32_t(1)); }), 2); })); }))) {
{
Value v_42902 = ({ const Value t82995[] = {c2_42901, ({ Arr* t82996 = array(2); t82996->push(s2_42891); spread(t82996, ({ const Value t82997[] = {c2_42901}; call(G.advert_5167, undefined, t82997, uint32_t(1)); })); const Value t82996r = call(G.between5_5034, undefined, t82996->a, uint32_t(t82996->n)); keep(t82996); t82996r; })}; call(G.ofWorth_5168, undefined, t82995, uint32_t(2)); });
(void)f5333(s2_42891, v_42902, TX(3329));
(void)({ const Value t83000 = ({ const Value t82998 = get(s2_42891, NM(1427), SITE(52913)); ({ const Value t82999[] = {Value(function(w5506, "", 1, {c2_42901}, 2))}; invoke(t82998, NM(53), SITE(52914), t82999, uint32_t(1)); }); }); set(s2_42891, NM(1427), t83000, SITE(52915)); t83000; });
(void)({ const Value t83001[] = {s2_42891, ({ const Value t83002[] = {s2_42891, TX(3657), listed({glue({TX(3021), ({ const Value t83003[] = {get(c2_42901, NM(140), SITE(52916))}; call(G.the_5049, undefined, t83003, uint32_t(1)); }), TX(3204), ({ const Value t83004[] = {v_42902}; call(G.money_5028, undefined, t83004, uint32_t(1)); }), TX(3658)}), glue({({ const Value t83005[] = {get(c2_42901, NM(140), SITE(52917))}; call(G.The_5050, undefined, t83005, uint32_t(1)); }), TX(3659), ({ const Value t83006[] = {v_42902}; call(G.money_5028, undefined, t83006, uint32_t(1)); }), TX(3660)}), glue({({ const Value t83007[] = {v_42902}; call(G.money_5028, undefined, t83007, uint32_t(1)); }), TX(3204), ({ const Value t83008[] = {get(c2_42901, NM(140), SITE(52918))}; call(G.the_5049, undefined, t83008, uint32_t(1)); }), TX(3661)})})}; call(G.say3_5037, undefined, t83002, uint32_t(3)); })}; call(G.note_5105, undefined, t83001, uint32_t(2)); });
}
}
}
(void)f5412(s2_42891, TX(2975), undefined);
(void)({ const Value t83009 = G.W8_5294; ({ const Value t83010[] = {s2_42891}; invoke(t83009, NM(1678), SITE(52919), t83010, uint32_t(1)); }); });
(void)({ const Value t83011 = G.TALE_5295; ({ const Value t83012[] = {s2_42891}; invoke(t83011, NM(1678), SITE(52920), t83012, uint32_t(1)); }); });
(void)({ const Value t83013 = null; set(s2_42891, NM(812), t83013, SITE(52921)); t83013; });
if (({ Value t83014 = get(s2_42891, NM(1978), SITE(52922)); less(t83014, Value(G.WEEKS_5022), 3); })) {
{
(void)f5507(s2_42891);
return undefined;
}
}
({ const Value t83015 = s2_42891; const Value t83017 = get(t83015, NM(1978), SITE(52923)); const double t83018 = (num(t83017) + 1.0); set(t83015, NM(1978), Value(t83018), SITE(52924)); t83018; });
(void)f5392(s2_42891);
return undefined;
}
// function 162579
Value w5522(const Call& c) { Globals& G = *now_; (void)c;     Value l_42942 = c[0]; 
return Value(!truthy(({ const Value t83211 = G.GONE_4728; ({ const Value t83212[] = {get(get(l_42942, NM(970), SITE(53117)), NM(140), SITE(53118))}; invoke(t83211, NM(58), SITE(53119), t83212, uint32_t(1)); }); })));
}
// function 164291
Value w5669(const Call& c) { (void)c;     Value p2_43425 = c[0]; 
return undefined;
}
// extras 165468
Value f5762(Value c2_43757, Value where_43758, Value at15_43759) { 
const Value t85193 = c2_43757; needObject(t85193); Value p_43760 = get(t85193, NM(253), SITE(54392)); Value P15_43761 = get(t85193, NM(677), SITE(54393)); Value V4_43762 = get(t85193, NM(560), SITE(54394)); Value X_43763 = get(t85193, NM(113), SITE(54395)); Value s2_43764 = get(t85193, NM(78), SITE(54396)); Value t_43765 = get(t85193, NM(152), SITE(54397)); Value k_43766 = get(V4_43762, NM(163), SITE(54398)); Value G17_43767 = get(c2_43757, NM(451), SITE(54399));
if (equal(where_43758, TX(1181))) {
{
if (truthy(get(s2_43764, NM(2280), SITE(54400)))) {
(void)({ const Value t85194[] = {add(get(get(get(P15_43761, NM(54), SITE(54401)), NM(2281), SITE(54402)), NM(7), SITE(54403)), Value(0.1)), Value((num(get(get(get(P15_43761, NM(54), SITE(54404)), NM(2281), SITE(54405)), NM(8), SITE(54406))) - 0.2)), Value(function(w5763, "", 1, {}, 2))}; call(at15_43759, undefined, t85194, uint32_t(3)); });
}
if (truthy(get(s2_43764, NM(2247), SITE(54407)))) {
(void)({ const Value t85195[] = {add(add(add(get(get(get(P15_43761, NM(54), SITE(54408)), NM(2282), SITE(54409)), NM(7), SITE(54410)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_43761, NM(54), SITE(54411)), NM(2282), SITE(54412)), NM(8), SITE(54413)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5764, "", 1, {}, 2))}; call(at15_43759, undefined, t85195, uint32_t(3)); });
}
}
}
if (equal(where_43758, TX(755))) {
{
if (truthy(({ const bool t85196 = equal(get(s2_43764, NM(2283), SITE(54414)), TX(1212)); !t85196 ? Value(t85196) : get(s2_43764, NM(714), SITE(54415)); }))) {
{
const Value t85197 = listOf(get(s2_43764, NM(714), SITE(54416))); Value x_43771 = element(t85197, 0.0); Value y_43772 = element(t85197, 1.0); Value r_43773 = element(t85197, 2.0);
(void)({ const Value t85198 = p_43760; ({ const Value t85199[] = {({ const Value t85200[] = {x_43771}; call(X_43763, undefined, t85200, uint32_t(1)); }), Value(({ Value t85202 = get(V4_43762, NM(8), SITE(54417)); (num(t85202) - (num(add(y_43772, ({ const Value t85201 = get(c2_43757, NM(679), SITE(54418)); truthy(t85201) ? t85201 : Value(0.0); }))) * num(k_43766))); })), Value(function(w5766, "", 1, {t_43765, s2_43764, r_43773}, 2))}; invoke(t85198, NM(54), SITE(54419), t85199, uint32_t(3)); }); });
}
}
if (truthy(get(s2_43764, NM(2284), SITE(54420)))) {
(void)({ const Value t85203 = c2_43757; ({ const Value t85204[] = {TX(4031), Value(function(w5768, "", 1, {}, 2))}; invoke(t85203, NM(2285), SITE(54421), t85204, uint32_t(2)); }); });
}
if (truthy(get(s2_43764, NM(2286), SITE(54422)))) {
(void)({ const Value t85205 = c2_43757; ({ const Value t85206[] = {TX(4021), Value(function(w5770, "", 1, {}, 2))}; invoke(t85205, NM(2285), SITE(54423), t85206, uint32_t(2)); }); });
}
if (truthy(({ const Value t85207 = get(s2_43764, NM(351), SITE(54424)); !truthy(t85207) ? t85207 : Value(!truthy(get(c2_43757, NM(361), SITE(54425)))); }))) {
(void)({ const Value t85208 = c2_43757; ({ const Value t85209[] = {TX(4021), Value(function(w5772, "", 1, {t_43765}, 2))}; invoke(t85208, NM(2285), SITE(54426), t85209, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5762(const Call& c) { (void)c;  return Value(f5762(c[0], c[1], c[2])); }
// function 165523
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43793 = truthy(c.fn->held_()[0]); const bool fresh4_43799 = truthy(c.fn->held_()[1]);  Value p2_43806 = c[0]; 
return (clu_43793 ? ({ const Value t85283[] = {p2_43806, made(SHAPE(894), {Value(fresh4_43799)})}; call(G.clutch_1766, undefined, t85283, uint32_t(2)); }) : ({ const Value t85284[] = {p2_43806}; call(G.gears_1803, undefined, t85284, uint32_t(1)); }));
}
// plan7 165803
Value f5788(Value i_43857, Value wide4_43858, Value G17_43859, Value q2_43860) { Globals& G = *now_; if (missing(wide4_43858)) wide4_43858 = Value(0.0); if (missing(q2_43860)) q2_43860 = Value(object()); 
Value A3_43861 = element(G.ART_1559, i_43857); double c2_43862 = (num(({ Value t85383 = get(A3_43861, NM(577), SITE(54503)); add(t85383, get(A3_43861, NM(575), SITE(54504))); })) / 2.0); double h4_43863 = ({ double t85384 = G.HALF6_5446; Jmax(t85384, (num(lengthOf(A3_43861, SITE(54505))) / 2.0)); }); double l_43864 = ((c2_43862 - h4_43863) - 0.22); double r_43865 = ((c2_43862 + h4_43863) + 0.2); Value W9_43866 = Value(array()); Value D10_43868 = ({ Value t85386 = G.PLACES6_5450; element(t85386, ({ const Value t85385 = get(q2_43860, NM(969), SITE(54506)); truthy(t85385) ? t85385 : TX(3417); })); });
if (equal(get(D10_43868, NM(57), SITE(54507)), TX(751))) {
{
(void)f5789(TX(4167), (c2_43862 - 1.05), 1.42, TX(1181), made(SHAPE(224), {listed({Value(1.25), Value(1.0)})}), W9_43866);
(void)f5789(TX(4168), (c2_43862 + 0.62), 0.02, TX(1181), made(SHAPE(224), {listed({Value(0.86), Value(2.02)})}), W9_43866);
(void)f5789(TX(4169), (c2_43862 + 1.62), 1.1, TX(1181), made(SHAPE(224), {listed({Value(0.36), Value(0.46)})}), W9_43866);
(void)f5789(TX(1846), (c2_43862 + 0.34), 1.75, TX(1181), made(SHAPE(224), {listed({Value(0.2), Value(0.16)})}), W9_43866);
(void)f5789(TX(4170), (c2_43862 + 0.97), 2.2, TX(1181), made(SHAPE(224), {listed({Value(0.18), Value(0.28)})}), W9_43866);
(void)f5789(TX(1385), (l_43864 - 0.5), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.56), Value(1.07)})}), W9_43866);
(void)f5789(TX(4171), (r_43865 + 0.02), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.24), Value(0.5)})}), W9_43866);
}
}
if (equal(get(D10_43868, NM(57), SITE(54508)), TX(4172))) {
{
(void)f5789(TX(4173), (c2_43862 - 1.5), 0.02, TX(1181), made(SHAPE(224), {listed({Value(2.7), Value(2.7)})}), W9_43866);
(void)f5789(TX(4174), (c2_43862 + 1.45), 1.9, TX(1181), made(SHAPE(224), {listed({Value(0.16), Value(0.16)})}), W9_43866);
(void)f5789(TX(1904), (r_43865 - 0.05), 0.0, TX(2494), made(SHAPE(224), {listed({Value(1.15), Value(1.35)})}), W9_43866);
(void)f5789(TX(4175), (l_43864 - 0.5), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.36), Value(0.72)})}), W9_43866);
}
}
if (equal(get(D10_43868, NM(57), SITE(54509)), TX(2054))) {
{
(void)f5789(TX(1846), (c2_43862 - 0.1), 2.12, TX(1181), made(SHAPE(224), {listed({Value(0.34), Value(0.22)})}), W9_43866);
(void)f5789(TX(2242), (l_43864 - 0.34), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.16), Value(0.95)})}), W9_43866);
(void)f5789(TX(4176), (r_43865 + 0.15), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.78), Value(1.0)})}), W9_43866);
}
}
if (equal(get(D10_43868, NM(57), SITE(54510)), TX(3398))) {
{
(void)f5789(TX(4177), (r_43865 - 0.35), 0.02, TX(2494), made(SHAPE(224), {listed({Value(2.2), Value(2.5)})}), W9_43866);
(void)f5789(TX(4178), (r_43865 + 0.1), 0.0, TX(2494), made(SHAPE(224), {listed({Value(0.52), Value(0.4)})}), W9_43866);
(void)f5789(TX(752), (l_43864 - 1.0), 0.02, TX(1181), made(SHAPE(224), {listed({Value(0.8), Value(1.3)})}), W9_43866);
}
}
return made(SHAPE(920), {W9_43866, ({ const Value t85387 = global(NM(51), SITE(54511)); ({ const Value t85388[] = {({ const Value t85389 = W9_43866; ({ const Value t85390[] = {Value(function(w5790, "", 1, {}, 2))}; invoke(t85389, NM(16), SITE(54512), t85390, uint32_t(1)); }); })}; invoke(t85387, NM(1122), SITE(54513), t85388, uint32_t(1)); }); }), Value(l_43864), Value(r_43865), Value(c2_43862), Value(1.0), ({ const Value t85391 = get(q2_43860, NM(969), SITE(54514)); truthy(t85391) ? t85391 : TX(3417); }), Value((l_43864 - 0.72)), Value((l_43864 - 0.06)), (equal(get(D10_43868, NM(57), SITE(54515)), TX(751)) ? listed({Value((c2_43862 - 2.35)), Value((c2_43862 + 2.45))}) : listed({Value((c2_43862 - 1.9)), Value((c2_43862 + 2.25))})), Value(Jmax((r_43865 + 0.5), (c2_43862 + 2.95)))});
}
Value w5788(const Call& c) { (void)c;  return Value(f5788(c[0], c[1], c[2], c[3])); }
// function 166769
Value w5871(const Call& c) { (void)c;   const double L3_44124 = num(c.fn->held_()[0]);  Value p3_44127 = c[0]; 
return ({ const Value t86415 = p3_44127; ({ const Value t86416[] = {Value(0.16), Value(function(w5872, "", 0, {p3_44127, Value(L3_44124)}, 2))}; invoke(t86415, NM(1025), SITE(55044), t86416, uint32_t(2)); }); });
}
// function 167950
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44342 = c.fn->held_()[0]; const Value t2_44335 = c.fn->held_()[1]; const Value G17_44328 = c.fn->held_()[2]; const Value z_44334 = c.fn->held_()[3]; const Value P15_44327 = c.fn->held_()[4];  Value p_44348 = c[0]; 
if (less(t_44342, add(t2_44335, Value(0.7)), 1)) {
(void)({ const Value t87082[] = {p_44348, G17_44328}; call(G.wiper_5531, undefined, t87082, uint32_t(2)); });
}
if (less(t_44342, Value((num(get(z_44334, NM(152), SITE(55388))) - 1.5)), 1)) {
(void)({ const Value t87083 = p_44348; ({ const Value t87084[] = {Value((num(get(P15_44327, NM(203), SITE(55389))) - 0.5)), Value(1.06), Value(function(w5958, "", 1, {}, 2))}; invoke(t87083, NM(457), SITE(55390), t87084, uint32_t(3)); }); });
}
return undefined;
}
// fx 168078
Value w5983(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44437 = c.fn->held_()[0]; const bool v_44428 = truthy(c.fn->held_()[1]); const Value G17_44427 = c.fn->held_()[2]; const Value d_44425 = c.fn->held_()[3]; const double dx_44438 = num(c.fn->held_()[4]); const double dead2_44430 = num(c.fn->held_()[5]);  Value x__44443 = c[0]; Value V4_44444 = c[1]; 
if ((less(t_44437, Value(4.5), 0) || !v_44428)) {
(void)({ const Value t87206[] = {x__44443, V4_44444, G17_44427, get(d_44425, NM(140), SITE(55490)), t_44437, Value(dx_44438), (v_44428 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_44428 ? (0.7 * (1.0 - num(({ const Value t87207[] = {t_44437, Value(2.5), Value(4.5)}; call(G.S19_5512, undefined, t87207, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5544, undefined, t87206, uint32_t(8)); });
}
if (truthy(({ const bool t87209 = !v_44428; !t87209 ? Value(t87209) : ({ const Value t87208[] = {t_44437, Value((dead2_44430 + 0.5)), Value(4.0)}; call(G.on6_5513, undefined, t87208, uint32_t(3)); }); }))) {
(void)({ const Value t87210[] = {x__44443, ({ const Value t87211 = V4_44444; ({ const Value t87212[] = {Value(((num(get(G17_44427, NM(575), SITE(55491))) - 0.3) + dx_44438))}; invoke(t87211, NM(113), SITE(55492), t87212, uint32_t(1)); }); }), Value(({ Value t87213 = get(V4_44444, NM(8), SITE(55493)); (num(t87213) - (0.05 * num(get(V4_44444, NM(163), SITE(55494))))); })), get(V4_44444, NM(163), SITE(55495)), t_44437, Value(14.0), Value(0.8)}; call(G.sparks2_5332, undefined, t87210, uint32_t(7)); });
}
return undefined;
}
// silence 168091
Value f5985(Value c2_44447, Value d_44448) { 
const Value t87219 = c2_44447; needObject(t87219); Value P15_44449 = get(t87219, NM(677), SITE(55499)); Value G17_44450 = get(t87219, NM(451), SITE(55500)); bool v_44451 = equal(get(d_44448, NM(163), SITE(55501)), TX(4458)); Value X_44452 = ({ Value t87220 = get(G17_44450, NM(575), SITE(55502)); add(t87220, Value((equal(get(d_44448, NM(163), SITE(55503)), TX(2667)) ? 0.95 : 0.45))); }); bool hall5_44453 = equal(get(c2_44447, NM(445), SITE(55504)), TX(2969)); double len2_44454 = 7.5; bool mute_44455 = (v_44451 || equal(get(d_44448, NM(163), SITE(55505)), TX(2667)));
return made(SHAPE(950), {Value(len2_44454), Value((mute_44455 ? 0.0 : (len2_44454 - 0.1))), (mute_44455 ? null : listed({Value(0.62)})), (equal(get(d_44448, NM(163), SITE(55509)), TX(4472)) ? listed({Value((num(add(add(Value((num(get(G17_44450, NM(577), SITE(55506))) - 1.1)), X_44452), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_44453 ? listed({Value((num(add(add(get(G17_44450, NM(577), SITE(55507)), X_44452), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G17_44450, NM(577), SITE(55508)), X_44452), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5986, "at", 1, {X_44452, Value(v_44451), d_44448, G17_44450}, 2))});
}
// corner3 168191
Value f6022(Value c2_44566) { Globals& G = *now_; 
const Value t87381 = c2_44566; needObject(t87381); Value P15_44567 = get(t87381, NM(677), SITE(55615)); Value G17_44568 = get(t87381, NM(451), SITE(55616)); double hit2_44569 = 1.7; double len2_44571 = 12.6; Value C6_44572 = add(get(G17_44568, NM(159), SITE(55617)), Value(0.3)); Value d_44573 = ({ const Value t87382[] = {TX(4492), C6_44572, made(SHAPE(966), {Value(4.2), Value(1.0), made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t87382, uint32_t(3)); });
(void)({ const Value t87385 = ({ const Value t87383 = d_44573; ({ const Value t87384[] = {add(get(G17_44568, NM(575), SITE(55618)), Value(0.25)), Value(1.0)}; invoke(t87383, NM(958), SITE(55619), t87384, uint32_t(2)); }); }); ({ const Value t87386[] = {Value((-1.0))}; invoke(t87385, NM(688), SITE(55620), t87386, uint32_t(1)); }); });
Value wave_44574 = get(d_44573, NM(152), SITE(55621));
(void)({ const Value t87395 = ({ const Value t87393 = ({ const Value t87391 = ({ const Value t87389 = ({ const Value t87387 = d_44573; ({ const Value t87388[] = {TX(1063), Value(1.6)}; invoke(t87387, NM(962), SITE(55622), t87388, uint32_t(2)); }); }); ({ const Value t87390[] = {TX(1092), Value(1.0)}; invoke(t87389, NM(962), SITE(55623), t87390, uint32_t(2)); }); }); ({ const Value t87392[] = {TX(882), Value(1.8)}; invoke(t87391, NM(962), SITE(55624), t87392, uint32_t(2)); }); }); ({ const Value t87394[] = {TX(886), Value(9.0)}; invoke(t87393, NM(962), SITE(55625), t87394, uint32_t(2)); }); }); invoke(t87395, NM(76), SITE(55626), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(len2_44571), Value(function(w6024, "view", 1, {P15_44567}, 2)), listed({listed({Value(8.2), TX(2859), TX(4493)})}), listed({listed({Value(0.0), TX(4494), Value(0.0), Value(0.6), Value(hit2_44569)}), listed({Value(hit2_44569), TX(4483), Value(4.0), Value(0.2)}), listed({Value((hit2_44569 + 0.01)), TX(4495), Value(4.0), Value(0.15)}), listed({add(wave_44574, Value(0.2)), TX(1069), Value(4.0)})}), Value(function(w6025, "at", 1, {Value(hit2_44569), d_44573, P15_44567, G17_44568}, 0))});
}
Value w6022(const Call& c) { (void)c;  return Value(f6022(c[0])); }
// service 168681
Value f6133(Value c2_44980) { Globals& G = *now_; 
const Value t88181 = c2_44980; needObject(t88181); Value G17_44981 = get(t88181, NM(451), SITE(56141)); Value d_44982 = ({ const Value t88182[] = {G17_44981}; call(G.side6_5577, undefined, t88182, uint32_t(1)); }); Value mx_44983 = ({ const Value t88183[] = {G17_44981}; call(G.lean4_5578, undefined, t88183, uint32_t(1)); }); Value ex_44984 = ({ const Value t88184[] = {get(G17_44981, NM(1993), SITE(56142)), Value((num(get(G17_44981, NM(159), SITE(56143))) - 1.35)), add(get(G17_44981, NM(159), SITE(56144)), Value(1.35))}; call(G.clamp42_5567, undefined, t88184, uint32_t(3)); }); bool lift6_44985 = equal(get(c2_44980, NM(949), SITE(56145)), TX(2969)); double up6_44986 = (lift6_44985 ? 1.62 : 0.0); double F6_44987 = (lift6_44985 ? 0.0 : (-G.DEEP5_5318)); double cut3_44988 = 2.5; Value wx_44989 = add(ex_44984, Value((less(ex_44984, get(G17_44981, NM(159), SITE(56146)), 1) ? (-0.6) : 0.6))); double dir_44990 = Jsign((num(ex_44984) - num(wx_44989))); double y02_44991 = (up6_44986 + Jmax(0.1, (num(get(G17_44981, NM(571), SITE(56147))) - 0.04))); double mouth2_44992 = (F6_44987 + (lift6_44985 ? 1.12 : 0.1));
return made(SHAPE(895), {TX(4011), Value(function(w6134, "view", 1, {Value(cut3_44988), ex_44984, Value(lift6_44985), mx_44983, d_44982}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_44988)}), listed({listed({Value(1.0), get(c2_44980, NM(949), SITE(56148)), TX(4011)})}), listed({listed({Value(0.02), TX(4013)}), listed({Value(0.78), TX(4582), Value(0.0), Value(0.5), Value(cut3_44988)}), listed({Value((cut3_44988 + 0.5)), TX(4583), Value(0.0), Value(0.5), Value((cut3_44988 + 1.79))}), listed({Value((cut3_44988 + 2.18)), TX(4584)})}), Value(function(w6135, "at", 1, {Value(cut3_44988), c2_44980, wx_44989, Value(dir_44990), Value(F6_44987), ex_44984, Value(y02_44991), Value(up6_44986), Value(lift6_44985), Value(mouth2_44992), mx_44983, d_44982, G17_44981}, 0))});
}
Value w6133(const Call& c) { (void)c;  return Value(f6133(c[0])); }
// function 168688
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_44985 = truthy(c.fn->held_()[0]); const Value t_44994 = c.fn->held_()[1];  Value p2_45003 = c[0]; 
return (lift6_44985 ? ({ const Value t88210[] = {p2_45003, t_44994}; call(G.drainer_1802, undefined, t88210, uint32_t(2)); }) : ({ const Value t88211 = p2_45003; ({ const Value t88212[] = {Value((-0.23)), Value(0.0), Value(function(w6138, "", 1, {t_44994}, 2))}; invoke(t88211, NM(457), SITE(56155), t88212, uint32_t(3)); }); }));
}
// small10 168712
Value f6141(Value c2_45010, Value what_45011) { Globals& G = *now_; 
const Value t88226 = c2_45010; needObject(t88226); Value G17_45012 = get(t88226, NM(451), SITE(56164)); Value ex_45013 = get(G17_45012, NM(1993), SITE(56165)); double y_45014 = 0.42; Value mx_45015 = add(ex_45013, Value(0.62)); bool big3_45016 = equal(what_45011, TX(1213)); Value part2_45017 = element(made(SHAPE(1015), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_45011);
return made(SHAPE(891), {what_45011, listed({add(ex_45013, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_45010, NM(949), SITE(56166)), ((big3_45016 && equal(get(c2_45010, NM(949), SITE(56167)), TX(2967))) ? TX(4588) : what_45011)})}), ({ Arr* t88227 = array(3); spread(t88227, ({ const Value t88228[] = {({ const Value t88229[] = {Value(0.02), Value(0.9)}; call(G.backs2_5348, undefined, t88229, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88228, uint32_t(2)); })); spread(t88227, (equal(what_45011, TX(4011)) ? listed({listed({Value(1.0), TX(4582), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t88227, (big3_45016 ? listed({listed({Value(2.13), TX(4020), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t88230[] = {({ const Value t88231[] = {Value(3.62), Value(4.6)}; call(G.backs2_5348, undefined, t88231, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88230, uint32_t(2)); }))); Value{t88227}; }), Value(function(w6142, "at", 1, {Value(big3_45016), c2_45010, mx_45015, ex_45013, Value(y_45014), what_45011, G17_45012}, 0))});
}
// blower 168789
Value f6163(Value c2_45086) { Globals& G = *now_; 
const Value t88341 = c2_45086; needObject(t88341); Value G17_45087 = get(t88341, NM(451), SITE(56230)); Value d_45088 = ({ const Value t88342[] = {G17_45087}; call(G.side6_5577, undefined, t88342, uint32_t(1)); }); Value mx_45089 = ({ Value t88344 = ({ const Value t88343[] = {G17_45087}; call(G.lean4_5578, undefined, t88343, uint32_t(1)); }); add(t88344, Value((num(d_45088) * 0.1))); }); double gx_45090 = (num(mx_45089) - (num(d_45088) * 0.5));
return made(SHAPE(891), {TX(2810), listed({Value((num(mx_45089) - (num(d_45088) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_45086, NM(949), SITE(56231)), TX(2810)})}), ({ Arr* t88345 = array(4); t88345->push(listed({Value(0.08), TX(4590)})); t88345->push(listed({Value(0.38), TX(4013)})); spread(t88345, ({ const Value t88346[] = {({ const Value t88347[] = {Value(3.25), Value(4.0)}; call(G.backs2_5348, undefined, t88347, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88346, uint32_t(2)); })); t88345->push(listed({Value(4.43), TX(4584)})); Value{t88345}; }), Value(function(w6164, "at", 1, {G17_45087, c2_45086, mx_45089, d_45088, Value(gx_45090)}, 0))});
}
Value w6163(const Call& c) { (void)c;  return Value(f6163(c[0])); }
// function 171486
Value w6259(const Call& c) { (void)c;   const Value G17_45504 = c.fn->held_()[0]; const Value d_45502 = c.fn->held_()[1]; const Value t_45517 = c.fn->held_()[2];  Value p2_45526 = c[0]; 
return f6235(p2_45526, G17_45504, get(d_45502, NM(264), SITE(56768)), t_45517);
}
// fx 171578
Value w6285(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45596 = c.fn->held_()[0]; const Value e_45590 = c.fn->held_()[1];  Value x_45599 = c[0]; Value V4_45600 = c[1]; 
{ double n3_45601 = 0.0;
for (; (n3_45601 < 8.0); (n3_45601 = (n3_45601 + 1.0))) {
{
Value f3_45602 = f61(t_45596, 0.9, n3_45601, Value(8.0), undefined);
(void)({ const Value t89281[] = {x_45599, Value(({ Value t89285 = ({ const Value t89282 = V4_45600; ({ const Value t89283[] = {get(e_45590, NM(7), SITE(56897))}; invoke(t89282, NM(113), SITE(56898), t89283, uint32_t(1)); }); }); (num(t89285) - ({ double t89284 = (num(f3_45602) * 0.9); (t89284 * num(get(V4_45600, NM(163), SITE(56899)))); })); })), Value(({ Value t89288 = get(V4_45600, NM(8), SITE(56900)); (num(t89288) - ({ Value t89287 = ({ Value t89286 = get(e_45590, NM(8), SITE(56901)); add(t89286, Value((num(f3_45602) * 0.35))); }); (num(t89287) * num(get(V4_45600, NM(163), SITE(56902)))); })); })), Value(({ double t89289 = (0.05 + (num(f3_45602) * 0.2)); (t89289 * num(get(V4_45600, NM(163), SITE(56903)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_45602))))}; call(G.puff2_5684, undefined, t89281, uint32_t(6)); });
}
} }
return undefined;
}
// function 171632
Value w6305(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45674 = c.fn->held_()[0]; const Value d_45673 = c.fn->held_()[1]; const Value t_45682 = c.fn->held_()[2]; const double A3_45678 = num(c.fn->held_()[3]);  Value p_45685 = c[0]; 
return ({ const Value t89364[] = {p_45685, get(P15_45674, NM(159), SITE(56947)), Value(1.3), d_45673, ({ const Value t89365[] = {t_45682, Value((A3_45678 + 0.5)), Value((A3_45678 + 2.6))}; call(G.S35_5682, undefined, t89365, uint32_t(3)); })}; call(G.page2_5691, undefined, t89364, uint32_t(5)); });
}
// function 171748
Value w6319(const Call& c) { (void)c;   const Value show4_45732 = c.fn->held_()[0];  Value c3_45738 = c[0]; 
return Value(({ Value t89495 = get(c3_45738, NM(50), SITE(57068)); equal(t89495, get(show4_45732, NM(50), SITE(57069))); }));
}
// function 563
Value w6540(const Call& c) { (void)c;   const Value twice_46446 = c.fn->held_()[0];  Value i_46448 = c[0]; 
return Value(!truthy(({ const Value t92443 = twice_46446; ({ const Value t92444[] = {i_46448}; invoke(t92443, NM(305), SITE(60162), t92444, uint32_t(1)); }); })));
}
// function 797
Value w6576(const Call& c) { (void)c;     Value a2_46578 = c[0]; Value b_46579 = c[1]; 
return add(a2_46578, b_46579);
}
// function 1090
Value w6625(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_46760 = num(c.fn->held_()[0]); const double foot8_46764 = num(c.fn->held_()[1]); const Value t_46752 = c.fn->held_()[2]; const Value cw_46759 = c.fn->held_()[3]; const Value x_46753 = c.fn->held_()[4]; const Value row7_46758 = c.fn->held_()[5]; const Value h4_46756 = c.fn->held_()[6]; const double L3_46757 = num(c.fn->held_()[7]); const Value w_46755 = c.fn->held_()[8]; const double y02_46761 = num(c.fn->held_()[9]);  const Value t93165 = listOf(c[0]); Value k_46791 = element(t93165, 0.0); Value unit3_46792 = element(t93165, 2.0); Value dec_46793 = element(t93165, 3.0); Value top3_46794 = element(t93165, 4.0); Value warn_46795 = element(t93165, 5.0); Value alarm_46796 = element(t93165, 6.0); Value t93166 = element(t93165, 7.0); if (t93166.undef()) t93166 = Value(0.0); Value low9_46797 = t93166; Value t93167 = element(t93165, 8.0); if (t93167.undef()) t93167 = Value(1.0); Value mul_46798 = t93167; Value t93168 = element(t93165, 9.0); if (t93168.undef()) t93168 = Value(0.0); Value plus2_46799 = t93168; Value i_46800 = c[1]; 
const Value t93169 = listOf(f6618(i_46800, row7_46758, cw_46759, h4_46756, ch2_46760, L3_46757, w_46755, y02_46761)); Value px3_46801 = element(t93169, 0.0); Value py2_46802 = element(t93169, 1.0); double y_46803 = (num(add(py2_46802, Value(ch2_46760))) - foot8_46764); Value v_46804 = add(Value((num(({ const Value t93170 = element(t_46752, k_46791); !t93170.none() ? t93170 : Value(0.0); })) * num(mul_46798))), plus2_46799); double p_46806 = f6626(v_46804, low9_46797, top3_46794, cw_46759); double z_46807 = f6626((less(low9_46797, Value(0.0), 0) ? Value(0.0) : low9_46797), low9_46797, top3_46794, cw_46759); Value c2_46808 = ({ const Value t93171[] = {k_46791, v_46804, warn_46795, alarm_46796}; call(G.worry_110, undefined, t93171, uint32_t(4)); });
(void)({ const Value t93175 = (truthy(({ const Value t93173 = G.RUN_83; ({ const Value t93174[] = {k_46791}; invoke(t93173, NM(305), SITE(60836), t93174, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93172[] = {c2_46808}; call(G.still_106, undefined, t93172, uint32_t(1)); })); set(x_46753, NM(30), t93175, SITE(60837)); t93175; });
(void)({ const Value t93176 = c2_46808; set(x_46753, NM(27), t93176, SITE(60838)); t93176; });
(void)({ const Value t93177 = x_46753; ({ const Value t93178[] = {add(px3_46801, Value(Jmin(p_46806, z_46807))), Value(y_46803), Value(std::fabs((p_46806 - z_46807))), Value(2.0)}; invoke(t93177, NM(46), SITE(60839), t93178, uint32_t(4)); }); });
(void)({ const Value t93179 = get(G.C_30, NM(39), SITE(60840)); set(x_46753, NM(27), t93179, SITE(60841)); t93179; });
(void)({ const Value t93180 = x_46753; ({ const Value t93181[] = {Value((num(add(px3_46801, Value(p_46806))) - 1.0)), Value((y_46803 - 2.0)), Value(2.0), Value(6.0)}; invoke(t93180, NM(46), SITE(60842), t93181, uint32_t(4)); }); });
(void)({ Value t93186 = ({ const Value t93182[] = {({ const Value t93183 = get(self, NM(803), SITE(60843)); ({ const Value t93184[] = {k_46791, v_46804, Value((num(top3_46794) - num(low9_46797))), dec_46793}; invoke(t93183, NM(54), SITE(60844), t93184, uint32_t(4)); }); }), dec_46793}; call(G.fix_32, undefined, t93182, uint32_t(2)); }); Value t93187 = add(px3_46801, Value(1.2)); Value t93188 = ({ const Value t93185[] = {element(get(self, NM(2546), SITE(60845)), i_46800), Value(600.0)}; call(G.F_31, undefined, t93185, uint32_t(2)); }); f4(x_46753, t93186, t93187, Value((y_46803 - 5.0)), t93188, (equal(c2_46808, get(G.C_30, NM(895), SITE(60847))) ? get(G.C_30, NM(39), SITE(60846)) : c2_46808), TX(13)); });
return undefined;
}
// k 1316
Value f6651(Value d_46954) { 
return ({ const Value t93547 = get(d_46954, NM(1), SITE(61160)); ({ const Value t93548[] = {Value(function(w6652, "", 2, {d_46954}, 2))}; invoke(t93547, NM(16), SITE(61161), t93548, uint32_t(1)); }); });
}
Value w6651(const Call& c) { (void)c;  return Value(f6651(c[0])); }
// X 1325
Value w6655(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_46960 = c.fn->held_()[0];  Value r_46969 = c[0]; 
return Value(((num(r_46969) / num(get(self, NM(2552), SITE(61199)))) * num(w_46960)));
}
// function 1350
Value w6660(const Call& c) { (void)c;   const Value b_46970 = c.fn->held_()[0]; const Value X_46964 = c.fn->held_()[1]; const Value Y_46977 = c.fn->held_()[2]; const Value ys2_46983 = c.fn->held_()[3];  Value r_46987 = c[0]; Value i_46988 = c[1]; 
return (truthy(i_46988) ? ({ const Value t93618 = b_46970; ({ const Value t93619[] = {({ const Value t93620[] = {r_46987}; call(X_46964, undefined, t93620, uint32_t(1)); }), ({ const Value t93621[] = {element(ys2_46983, i_46988)}; call(Y_46977, undefined, t93621, uint32_t(1)); })}; invoke(t93618, NM(185), SITE(61236), t93619, uint32_t(2)); }); }) : ({ const Value t93622 = b_46970; ({ const Value t93623[] = {({ const Value t93624[] = {r_46987}; call(X_46964, undefined, t93624, uint32_t(1)); }), ({ const Value t93625[] = {element(ys2_46983, i_46988)}; call(Y_46977, undefined, t93625, uint32_t(1)); })}; invoke(t93622, NM(186), SITE(61237), t93623, uint32_t(2)); }); }));
}
// max 2504
Value w6760(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 5745
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value p_49247 = c[0]; Value S37_49248 = c[1]; Value D10_49249 = c[2]; Value v_49250 = c[3]; 
Value J4_49251 = made(SHAPE(1227), {Value(0.62), Value(0.12), Value(0.9), TX(91), Value(0.06)});
(void)({ const Value t99155 = p_49247; ({ const Value t99156[] = {get(v_49250, NM(38), SITE(64616)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t99157 = v_49250; ({ const Value t99158[] = {TX(6154), TX(6162)}; invoke(t99157, NM(268), SITE(64617), t99158, uint32_t(2)); }); }), ({ Obj* t99159 = object(2); copyInto(t99159, J4_49251); t99159->put(NM(2432), Value(32.0)); Value{t99159}; })}; invoke(t99155, NM(2580), SITE(64618), t99156, uint32_t(6)); }); });
(void)({ const Value t99160 = p_49247; ({ const Value t99161[] = {get(v_49250, NM(940), SITE(64619)), Value(14.0), Value(73.0), Value(20.0), TX(6154), ({ Obj* t99162 = object(2); copyInto(t99162, J4_49251); t99162->put(NM(2432), Value(38.0)); Value{t99162}; })}; invoke(t99160, NM(2580), SITE(64620), t99161, uint32_t(6)); }); });
(void)({ const Value t99163 = p_49247; ({ const Value t99164[] = {get(v_49250, NM(2588), SITE(64621)), Value(52.0), Value(76.0), Value(9.0), TX(6154), made(SHAPE(1205), {TX(4701), Value(700.0), Value(26.0)})}; invoke(t99163, NM(39), SITE(64622), t99164, uint32_t(6)); }); });
Value x_49252 = get(p_49247, NM(7), SITE(64623)); Value on13_49253 = get(v_49250, NM(271), SITE(64624));
if (truthy(on13_49253)) {
{
(void)({ const double t99165 = 0.3; set(x_49252, NM(30), Value(t99165), SITE(64625)); t99165; });
(void)({ const Value t99166 = p_49247; ({ const Value t99167[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6082)}; invoke(t99166, NM(261), SITE(64626), t99167, uint32_t(4)); }); });
(void)({ const double t99168 = 1.0; set(x_49252, NM(30), Value(t99168), SITE(64627)); t99168; });
}
}
(void)({ const Value t99169 = (truthy(on13_49253) ? TX(5599) : TX(3904)); set(x_49252, NM(27), t99169, SITE(64628)); t99169; });
(void)({ const Value t99170 = x_49252; invoke(t99170, NM(179), SITE(64629), nullptr, uint32_t(0)); });
(void)({ const Value t99171 = x_49252; ({ const Value t99172[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_126)}; invoke(t99171, NM(180), SITE(64630), t99172, uint32_t(7)); }); });
(void)({ const Value t99173 = x_49252; invoke(t99173, NM(181), SITE(64631), nullptr, uint32_t(0)); });
(void)({ const Value t99174 = p_49247; ({ const Value t99175[] = {TX(6163), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t99174, NM(49), SITE(64632), t99175, uint32_t(6)); }); });
(void)({ const Value t99176 = x_49252; invoke(t99176, NM(35), SITE(64633), nullptr, uint32_t(0)); });
(void)({ const Value t99177 = x_49252; ({ const Value t99178[] = {Value((-2.0)), Value((-8.0))}; invoke(t99177, NM(200), SITE(64634), t99178, uint32_t(2)); }); });

double a2_49255 = (num(({ const Value t99179 = p_49247; ({ const Value t99180[] = {S37_49248, get(v_49250, NM(0), SITE(64635))}; invoke(t99179, NM(1421), SITE(64636), t99180, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t99181 = x_49252; invoke(t99181, NM(35), SITE(64637), nullptr, uint32_t(0)); });
(void)({ const Value t99182 = x_49252; ({ const Value t99183[] = {Value(1.4), Value(2.4)}; invoke(t99182, NM(200), SITE(64638), t99183, uint32_t(2)); }); });
(void)({ const Value t99184 = x_49252; ({ const Value t99185[] = {Value(a2_49255)}; invoke(t99184, NM(597), SITE(64639), t99185, uint32_t(1)); }); });
(void)f7022(TX(6164), x_49252);
(void)({ const Value t99186 = x_49252; invoke(t99186, NM(40), SITE(64640), nullptr, uint32_t(0)); });
(void)({ const Value t99187 = x_49252; ({ const Value t99188[] = {Value(a2_49255)}; invoke(t99187, NM(597), SITE(64641), t99188, uint32_t(1)); }); });
(void)f7022(TX(6165), x_49252);
(void)({ const Value t99189 = x_49252; invoke(t99189, NM(40), SITE(64642), nullptr, uint32_t(0)); });
(void)({ const Value t99190 = p_49247; ({ const Value t99191[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6166)}; invoke(t99190, NM(261), SITE(64643), t99191, uint32_t(4)); }); });
(void)({ const Value t99192 = p_49247; ({ const Value t99193[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6167)}; invoke(t99192, NM(261), SITE(64644), t99193, uint32_t(4)); }); });
return undefined;
}
// wing 5861
Value w7028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49289 = c[0]; Value m3_49290 = c[1]; Value f0_49291 = c[2]; Value f1_49292 = c[3]; Value c2_49293 = c[4]; 
if (less(f1_49292, f0_49291, 2)) {
return undefined;
}
Value x_49294 = get(p_49289, NM(7), SITE(64716)); double n3_49295 = Jmax(2.0, std::ceil(((num(f1_49292) - num(f0_49291)) * 22.0)));
(void)({ const Value t99306 = x_49294; invoke(t99306, NM(179), SITE(64717), nullptr, uint32_t(0)); });
{ double i_49296 = 0.0;
for (; (i_49296 <= n3_49295); (i_49296 = (i_49296 + 1.0))) {
{
const Value t99311 = listOf(({ const Value t99308 = self; ({ const Value t99309[] = {({ const Value t99310[] = {f0_49291, f1_49292, Value((i_49296 / n3_49295))}; call(G.mix_129, undefined, t99310, uint32_t(3)); }), m3_49290}; invoke(t99308, NM(54), SITE(64718), t99309, uint32_t(2)); }); })); Value a2_49297 = element(t99311, 0.0); Value b_49298 = element(t99311, 1.0);
(void)({ const Value t99312 = x_49294; ({ const Value t99313[] = {a2_49297, b_49298}; invoke(t99312, NM(185), SITE(64719), t99313, uint32_t(2)); }); });
}
} }
{ double i_49299 = n3_49295;
for (; (i_49299 >= 0.0); (i_49299 = (i_49299 - 1.0))) {
{
Value f3_49300 = ({ const Value t99315[] = {f0_49291, f1_49292, Value((i_49299 / n3_49295))}; call(G.mix_129, undefined, t99315, uint32_t(3)); }); const Value t99318 = listOf(({ const Value t99316 = self; ({ const Value t99317[] = {f3_49300, m3_49290}; invoke(t99316, NM(54), SITE(64720), t99317, uint32_t(2)); }); })); Value a2_49301 = element(t99318, 0.0); Value b_49302 = element(t99318, 1.0);
(void)({ const Value t99319 = x_49294; ({ const Value t99320[] = {add(a2_49301, Value((num(m3_49290) * 5.0))), ({ Value t99321 = add(b_49302, Value(7.0)); add(t99321, Value((num(f3_49300) * 20.0))); })}; invoke(t99319, NM(185), SITE(64721), t99320, uint32_t(2)); }); });
}
} }
(void)({ const Value t99322 = x_49294; invoke(t99322, NM(184), SITE(64722), nullptr, uint32_t(0)); });
(void)({ const Value t99323 = c2_49293; set(x_49294, NM(27), t99323, SITE(64723)); t99323; });
(void)({ const Value t99324 = x_49294; invoke(t99324, NM(181), SITE(64724), nullptr, uint32_t(0)); });
return undefined;
}
// function 6013
Value w7038(const Call& c) { (void)c;      
return TX(6241);
}
// pos 6316
Value w7078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49517 = c[0]; Value r_49518 = c[1]; 
Value f3_49519 = ({ const Value t99985[] = {Value((num(r_49518) / num(get(S37_49517, NM(250), SITE(65152)))))}; call(G.clamp2_127, undefined, t99985, uint32_t(1)); }); const Value t99988 = listOf(({ const Value t99986 = self; ({ const Value t99987[] = {Value((-1.0)), f3_49519}; invoke(t99986, NM(677), SITE(65153), t99987, uint32_t(2)); }); })); Value x_49520 = element(t99988, 0.0); Value y_49521 = element(t99988, 1.0);
return listed({add(add(x_49520, Value((num(({ const Value t99989[] = {Value(20.0), Value(9.0), f3_49519}; call(G.mix_129, undefined, t99989, uint32_t(3)); })) / 2.0))), Value(3.0)), y_49521, Value(1.0), Value(0.0)});
}
// mix2 7307
Value w7173(const Call& c) { (void)c;     Value a2_50036 = c[0]; Value b_50037 = c[1]; Value f3_50038 = c[2]; 
return add(a2_50036, Value(((num(b_50037) - num(a2_50036)) * num(f3_50038))));
}
// v 7345
Value w7187(const Call& c) { (void)c;     Value t_50060 = c[0]; 
return Value((truthy(get(t_50060, NM(2390), SITE(66456))) ? 0.55 : 0.0));
}
// M 7355
Value w7191(const Call& c) { (void)c;     Value x_50064 = c[0]; Value y_50065 = c[1]; Value r_50066 = c[2]; Value o_50067 = c[3]; 
return ({ Obj* t101399 = object(5); t101399->put(NM(163), TX(5206)); t101399->put(NM(7), x_50064); t101399->put(NM(8), y_50065); t101399->put(NM(157), r_50066); copyInto(t101399, o_50067); Value{t101399}; });
}
// function 8232
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     const Value t102433 = listOf(c[0]); Value v_50572 = element(t102433, 0.0); 
return listed({v_50572, Value(toStr(Value((Jround((num(({ const Value t102434 = G.U_21; ({ const Value t102435[] = {TX(5128), v_50572}; invoke(t102434, NM(328), SITE(67404), t102435, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// start 8533
Value w7335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50696 = c[0]; 
if (!truthy(get(self, NM(131), SITE(67840)))) {
return undefined;
}
Value t_50697 = ({ const Value t102859 = ({ const Value t102858 = call(G.now_233, undefined, nullptr, uint32_t(0)); set(self, NM(2674), t102858, SITE(67841)); t102858; }); set(self, NM(1176), t102859, SITE(67842)); t102859; }); double gap3_50698 = (truthy(get(self, NM(1307), SITE(67844))) ? (num(ts_50696) - num(get(self, NM(1307), SITE(67843)))) : 0.0);
(void)({ const Value t102860 = ts_50696; set(self, NM(1307), t102860, SITE(67845)); t102860; });
(void)({ const Value t102861 = Value(object()); set(self, NM(253), t102861, SITE(67846)); t102861; });
if (truthy(get(self, NM(2675), SITE(67847)))) {
{
const Value t102862 = get(self, NM(2675), SITE(67848)); needObject(t102862); Value g_50699 = get(t102862, NM(265), SITE(67849)); Value s2_50700 = get(t102862, NM(78), SITE(67850));
{ try {
if (({ Value t102866 = ({ const Value t102864 = g_50699; ({ const Value t102865[] = {s2_50700, get(g_50699, NM(2676), SITE(67851))}; invoke(t102864, NM(2677), SITE(67852), t102865, uint32_t(2)); }); }); !equal(t102866, get(g_50699, NM(2678), SITE(67853))); })) {
({ const Value t102867 = self; const Value t102869 = get(t102867, NM(585), SITE(67854)); const double t102870 = (num(t102869) + 1.0); set(t102867, NM(585), Value(t102870), SITE(67855)); t102870; });
}
(void)({ const Value t102871 = g_50699; ({ const Value t102872[] = {s2_50700}; invoke(t102871, NM(2679), SITE(67856), t102872, uint32_t(1)); }); });
}
 catch (Thrown& t102863) { (void)t102863; 
} }
(void)({ const Value t102873 = null; set(self, NM(2675), t102873, SITE(67857)); t102873; });
}
}
if ((((gap3_50698 > 0.0) && (gap3_50698 < 60000.0)) && !truthy(get(global(NM(5), SITE(67858)), NM(992), SITE(67859))))) {
{
(void)({ const Value t102874 = get(self, NM(1339), SITE(67860)); ({ const Value t102875[] = {Value(gap3_50698)}; invoke(t102874, NM(2), SITE(67861), t102875, uint32_t(1)); }); });
if ((gap3_50698 > 250.0)) {
(void)({ const Value t102876 = self; ({ const Value t102877[] = {TX(6544), made(SHAPE(1260), {Value(Jround(gap3_50698)), get(self, NM(1236), SITE(67862))})}; invoke(t102876, NM(2111), SITE(67863), t102877, uint32_t(2)); }); });
} else {
if (((gap3_50698 > 28.0) && less(lengthOf(get(self, NM(988), SITE(67864)), SITE(67865)), Value(12.0), 0))) {
(void)({ const Value t102878 = get(self, NM(988), SITE(67866)); ({ const Value t102879[] = {({ Arr* t102880 = array(2); t102880->push(Value(Jround(gap3_50698))); spread(t102880, ({ const Value t102881 = get(self, NM(1236), SITE(67867)); truthy(t102881) ? t102881 : Value(array()); })); Value{t102880}; })}; invoke(t102878, NM(2), SITE(67868), t102879, uint32_t(1)); }); });
}
}
}
}
(void)({ t_50697; undefined; });
return undefined;
}
// mark 8554
Value w7336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50701 = c[0]; 
if (!truthy(get(self, NM(131), SITE(67869)))) {
return undefined;
}
Value t_50702 = call(G.now_233, undefined, nullptr, uint32_t(0)); double d_50703 = (num(t_50702) - num(get(self, NM(2674), SITE(67870))));
(void)({ const Value t102882 = t_50702; set(self, NM(2674), t102882, SITE(67871)); t102882; });
(void)({ Value t102885 = get(self, NM(253), SITE(67873)); ({ const Value t102884 = add(({ const Value t102883 = element(get(self, NM(253), SITE(67872)), k_50701); truthy(t102883) ? t102883 : Value(0.0); }), Value(d_50703)); put(t102885, k_50701, t102884); t102884; }); });
return undefined;
}
// function 8636
Value w7344(const Call& c) { (void)c;     Value v_50738 = c[0]; 
return Value(less(v_50738, Value(21.5), 1));
}
// vent 10241
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value l_51473 = c[0]; 
Value was_51474 = G.list_407;
(void)(G.list_407 = l_51473);
(void)(G.last_408 = null);
return was_51474;
}
// roundRect 11707
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51695 = restArgs(c, 0); 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104691 = get(G.P2_471, NM(1541), SITE(69262)); ({ const Value t104692[] = {self, l_51695}; invoke(t104691, NM(238), SITE(69263), t104692, uint32_t(2)); }); });
return undefined;
}
// sill 11895
Value w7571(const Call& c) { (void)c;     Value z_51725 = c[0]; Value edge5_51726 = c[1]; 
return Value((({ double t104733 = (3.75 * num(z_51725)); (t104733 / num(add(edge5_51726, Value(0.6)))); }) - 4.6));
}
// draw 13159
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52358 = c[0]; Value r_52359 = c[1]; Value s2_52360 = c[2]; 
Value q2_52361 = (less(({ const Value t106314[] = {Value(1.0)}; call(r_52359, undefined, t106314, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_549 : G.SAND_546);
(void)({ const Value t106315 = P15_52358; ({ const Value t106316[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_52361}; invoke(t106315, NM(112), SITE(70361), t106316, uint32_t(5)); }); });
(void)({ const Value t106317 = P15_52358; ({ const Value t106318[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t106319 = P15_52358; ({ const Value t106320[] = {G.TILE2_553}; invoke(t106319, NM(278), SITE(70362), t106320, uint32_t(1)); }); })}; invoke(t106317, NM(274), SITE(70363), t106318, uint32_t(2)); }); });
(void)({ const Value t106321[] = {P15_52358, ({ const Value t106322 = global(NM(174), SITE(70364)); ({ const Value t106323[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w7676, "", 2, {}, 2))}; invoke(t106322, NM(130), SITE(70365), t106323, uint32_t(2)); }); }), G.DARK2_562}; call(G.gothic_561, undefined, t106321, uint32_t(3)); });
(void)({ const Value t106324[] = {P15_52358, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_52360, Value(0.3)}; call(G.win_556, undefined, t106324, uint32_t(9)); });
(void)({ const Value t106325 = P15_52358; ({ const Value t106326[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_52361}; invoke(t106325, NM(274), SITE(70366), t106326, uint32_t(2)); }); });
(void)({ const Value t106327 = P15_52358; ({ const Value t106328[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t106329 = P15_52358; ({ const Value t106330[] = {G.TILE2_553}; invoke(t106329, NM(278), SITE(70367), t106330, uint32_t(1)); }); })}; invoke(t106327, NM(274), SITE(70368), t106328, uint32_t(2)); }); });
(void)({ const Value t106331 = P15_52358; ({ const Value t106332[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t106331, NM(112), SITE(70369), t106332, uint32_t(5)); }); });
(void)({ const Value t106333 = P15_52358; ({ const Value t106334[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t106333, NM(112), SITE(70370), t106334, uint32_t(5)); }); });
(void)({ const Value t106335[] = {P15_52358, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_552, Value(0.3)}; call(G.tri_555, undefined, t106335, uint32_t(7)); });
(void)({ const Value t106336[] = {P15_52358, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_557, undefined, t106336, uint32_t(4)); });
return undefined;
}
// balloonup 15884
Value w7946(const Call& c) { Globals& G = *now_; (void)c;     Value K_53775 = c[0]; Value q2_53776 = c[1]; Value T5_53777 = c[2]; 
const Value t110217 = K_53775; needObject(t110217); Value c2_53778 = get(t110217, NM(159), SITE(73023)); const Value t110218 = T5_53777; needObject(t110218); Value x_53779 = get(t110218, NM(7), SITE(73024)); Value y_53780 = get(t110218, NM(8), SITE(73025)); Value m3_53781 = get(t110218, NM(264), SITE(73026)); double up6_53782 = (4.0 + (3.0 * std::sin(num(({ double t110219 = (num(get(K_53775, NM(153), SITE(73027))) * 0.05); add(Value(t110219), get(q2_53776, NM(140), SITE(73028))); }))))); double R4_53783 = (8.5 * num(m3_53781)); double Y_53784 = (num(y_53780) - ((up6_53782 + 17.0) * num(m3_53781)));
{ double e_53785 = 0.0;
for (; (e_53785 < 7.0); (e_53785 = (e_53785 + 1.0))) {
{
(void)({ const Value t110223 = ({ const Value t110221 = T5_53777; ({ const Value t110222[] = {(truthy(double(i32(e_53785) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t110221, NM(181), SITE(73029), t110222, uint32_t(1)); }); }); set(c2_53778, NM(27), t110223, SITE(73030)); t110223; });
(void)({ const Value t110224 = c2_53778; invoke(t110224, NM(179), SITE(73031), nullptr, uint32_t(0)); });
(void)({ const Value t110225 = c2_53778; ({ const Value t110226[] = {x_53779, Value(Y_53784), Value((R4_53783 * (1.0 - (e_53785 / 7.0)))), Value((R4_53783 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110225, NM(180), SITE(73032), t110226, uint32_t(7)); }); });
(void)({ const Value t110227 = c2_53778; invoke(t110227, NM(181), SITE(73033), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110228 = get(T5_53777, NM(268), SITE(73034)); set(c2_53778, NM(178), t110228, SITE(73035)); t110228; });
(void)({ const double t110229 = 0.8; set(c2_53778, NM(182), Value(t110229), SITE(73036)); t110229; });
(void)({ const Value t110230 = c2_53778; invoke(t110230, NM(179), SITE(73037), nullptr, uint32_t(0)); });
(void)({ const Value t110231 = c2_53778; ({ const Value t110232[] = {x_53779, Value(Y_53784), Value(R4_53783), Value((R4_53783 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_674)}; invoke(t110231, NM(180), SITE(73038), t110232, uint32_t(7)); }); });
(void)({ const Value t110233 = c2_53778; ({ const Value t110234[] = {Value((num(x_53779) - (R4_53783 * 0.5))), Value((Y_53784 + (R4_53783 * 0.94)))}; invoke(t110233, NM(186), SITE(73039), t110234, uint32_t(2)); }); });
(void)({ const Value t110235 = c2_53778; ({ const Value t110236[] = {Value((num(x_53779) - (0.8 * num(m3_53781)))), Value((num(y_53780) - ((up6_53782 + 1.4) * num(m3_53781))))}; invoke(t110235, NM(185), SITE(73040), t110236, uint32_t(2)); }); });
(void)({ const Value t110237 = c2_53778; ({ const Value t110238[] = {add(x_53779, Value((R4_53783 * 0.5))), Value((Y_53784 + (R4_53783 * 0.94)))}; invoke(t110237, NM(186), SITE(73041), t110238, uint32_t(2)); }); });
(void)({ const Value t110239 = c2_53778; ({ const Value t110240[] = {add(x_53779, Value((0.8 * num(m3_53781)))), Value((num(y_53780) - ((up6_53782 + 1.4) * num(m3_53781))))}; invoke(t110239, NM(185), SITE(73042), t110240, uint32_t(2)); }); });
(void)({ const Value t110241 = c2_53778; invoke(t110241, NM(183), SITE(73043), nullptr, uint32_t(0)); });
(void)({ const Value t110244 = ({ const Value t110242 = T5_53777; ({ const Value t110243[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t110242, NM(181), SITE(73044), t110243, uint32_t(1)); }); }); set(c2_53778, NM(27), t110244, SITE(73045)); t110244; });
(void)({ const Value t110245 = c2_53778; ({ const Value t110246[] = {Value((num(x_53779) - (0.8 * num(m3_53781)))), Value((num(y_53780) - ((up6_53782 + 1.4) * num(m3_53781)))), Value((1.6 * num(m3_53781))), Value((1.3 * num(m3_53781)))}; invoke(t110245, NM(46), SITE(73046), t110246, uint32_t(4)); }); });
for (Walk t110247(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t110247.next();) { Value e_53786 = t110247.now();
(void)({ const Value t110248 = K_53775; ({ const Value t110249[] = {add(get(q2_53776, NM(78), SITE(73047)), e_53786), get(q2_53776, NM(138), SITE(73048)), ({ Obj* t110250 = object(3); copyInto(t110250, ({ const Value t110251 = K_53775; ({ const Value t110252[] = {add(get(q2_53776, NM(140), SITE(73049)), e_53786)}; invoke(t110251, NM(378), SITE(73050), t110252, uint32_t(1)); }); })); t110250->put(NM(143), TX(1063)); t110250->put(NM(144), Value((less(e_53786, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t110250}; })}; invoke(t110248, NM(156), SITE(73051), t110249, uint32_t(3)); }); });
}
return undefined;
}
// interchange 17462
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value K_54542 = c[0]; Value i_54543 = c[1]; Value T5_54544 = c[2]; 
Value P15_54545 = f139(K_54542, T5_54544, undefined); double D10_54546 = 8.4; double W9_54547 = 230.0;
if (truthy(get(get(K_54542, NM(151), SITE(74579)), NM(1375), SITE(74580)))) {
(void)({ const Value t112628 = P15_54545; ({ const Value t112629[] = {listed({listed({Value(((-W9_54547) - 136.0)), Value((-0.9))}), listed({Value((W9_54547 + 136.0)), Value((-0.9))}), listed({Value((W9_54547 + 136.0)), Value((-50.0))}), listed({Value(((-W9_54547) - 136.0)), Value((-50.0))})}), get(T5_54544, NM(1323), SITE(74581)), Value(false)}; invoke(t112628, NM(274), SITE(74582), t112629, uint32_t(3)); }); });
}
(void)({ const Value t112630 = P15_54545; ({ const Value t112631[] = {listed({listed({Value(((-W9_54547) - 130.0)), Value((-1.0))}), listed({Value((-W9_54547)), Value((D10_54546 - 1.6))}), listed({Value(W9_54547), Value((D10_54546 - 1.6))}), listed({Value((W9_54547 + 130.0)), Value((-1.0))})}), get(T5_54544, NM(1323), SITE(74583)), Value(false)}; invoke(t112630, NM(274), SITE(74584), t112631, uint32_t(3)); }); });
(void)({ const Value t112632 = P15_54545; ({ const Value t112633[] = {listed({listed({Value(((-W9_54547) - 130.0)), Value((-0.6))}), listed({Value((-W9_54547)), Value(D10_54546)}), listed({Value(W9_54547), Value(D10_54546)}), listed({Value((W9_54547 + 130.0)), Value((-0.6))}), listed({Value((W9_54547 + 130.0)), Value((-2.0))}), listed({Value(W9_54547), Value((D10_54546 - 1.7))}), listed({Value((-W9_54547)), Value((D10_54546 - 1.7))}), listed({Value(((-W9_54547) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t112632, NM(274), SITE(74585), t112633, uint32_t(2)); }); });
(void)({ const Value t112634 = P15_54545; ({ const Value t112635[] = {listed({listed({Value((-60.0)), Value((D10_54546 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D10_54546 - 1.6))})}), ({ const Value t112636 = K_54542; ({ const Value t112637[] = {({ const Value t112638 = K_54542; ({ const Value t112639[] = {({ const Value t112640 = K_54542; ({ const Value t112641[] = {get(i_54543, NM(138), SITE(74586))}; invoke(t112640, NM(312), SITE(74587), t112641, uint32_t(1)); }); }), get(get(K_54542, NM(191), SITE(74588)), NM(79), SITE(74589)), Value(0.45)}; invoke(t112638, NM(263), SITE(74590), t112639, uint32_t(3)); }); })}; invoke(t112636, NM(262), SITE(74591), t112637, uint32_t(1)); }); }), Value(false)}; invoke(t112634, NM(274), SITE(74592), t112635, uint32_t(3)); }); });
for (Walk t112642(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t112642.next();) { Value a2_54549 = t112642.now();
(void)({ const Value t112643 = P15_54545; ({ const Value t112644[] = {Value((num(a2_54549) - 1.0)), Value((-3.0)), Value(2.0), Value((D10_54546 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t112643, NM(112), SITE(74593), t112644, uint32_t(5)); }); });
}
(void)({ const Value t112645 = P15_54545; ({ const Value t112646[] = {listed({listed({listed({Value((-W9_54547)), Value((D10_54546 + 1.0))}), listed({Value(W9_54547), Value((D10_54546 + 1.0))})})}), get(P15_54545, NM(268), SITE(74594)), Value(0.8)}; invoke(t112645, NM(275), SITE(74595), t112646, uint32_t(3)); }); });

{ double e_54551 = 0.0;
for (; (e_54551 < 13.0); (e_54551 = (e_54551 + 1.0))) {
{
double d_54552 = (truthy(double(i32(e_54551) & i32(1.0))) ? 1.0 : (-1.0)); Value x_54553 = ({ const Value t112648[] = {K_54542, Value(1300.0), Value(({ double t112650 = ((Jmod(e_54551, 4.0) == 1.0) ? 23.0 : 31.0); (t112650 + (2.0 * num(({ const Value t112649[] = {get(i_54543, NM(136), SITE(74596)), Value(e_54551)}; call(G.hash_259, undefined, t112649, uint32_t(2)); })))); })), ({ const Value t112651[] = {get(i_54543, NM(136), SITE(74597)), Value((e_54551 + 9.0))}; call(G.hash_259, undefined, t112651, uint32_t(2)); }), Value(d_54552)}; call(G.run_465, undefined, t112648, uint32_t(5)); });
if ((std::fabs(num(x_54553)) > (W9_54547 + 120.0))) {
continue;
}
bool lorry_54554 = (Jmod(e_54551, 4.0) == 1.0); double b_54555 = f8033(x_54553, D10_54546, W9_54547);
if (lorry_54554) {
{
(void)({ const Value t112652 = P15_54545; ({ const Value t112653[] = {Value((num(x_54553) - 6.0)), Value((b_54555 + 1.0)), Value(12.0), Value(2.9), ({ Value t112654 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112654, Jmod(double(i32(e_54551) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t112652, NM(112), SITE(74598), t112653, uint32_t(5)); }); });
(void)({ const Value t112655 = P15_54545; ({ const Value t112656[] = {((d_54552 > 0.0) ? add(x_54553, Value(6.4)) : Value((num(x_54553) - 8.6))), Value((b_54555 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t112655, NM(112), SITE(74599), t112656, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t112657 = P15_54545; ({ const Value t112658[] = {listed({listed({Value((num(x_54553) - 2.2)), Value((b_54555 + 0.3))}), listed({Value((num(x_54553) - 2.1)), Value((b_54555 + 0.9))}), listed({Value((num(x_54553) - 1.2)), Value((b_54555 + 1.45))}), listed({add(x_54553, Value(0.8)), Value((b_54555 + 1.45))}), listed({add(x_54553, Value(1.6)), Value((b_54555 + 0.95))}), listed({add(x_54553, Value(2.2)), Value((b_54555 + 0.8))}), listed({add(x_54553, Value(2.2)), Value((b_54555 + 0.3))})}), ({ Value t112659 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t112659, Jmod(e_54551, 4.0)); }), Value(less(get(T5_54544, NM(264), SITE(74600)), Value(1.4), 1))}; invoke(t112657, NM(274), SITE(74601), t112658, uint32_t(3)); }); });
}
}
(void)({ const Value t112660 = P15_54545; ({ const Value t112661[] = {add(x_54553, Value((d_54552 * (lorry_54554 ? 8.4 : 2.2)))), Value((b_54555 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t112660, NM(286), SITE(74602), t112661, uint32_t(6)); }); });
(void)({ const Value t112662 = P15_54545; ({ const Value t112663[] = {Value((num(x_54553) - (d_54552 * (lorry_54554 ? 6.0 : 2.2)))), Value((b_54555 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t112662, NM(286), SITE(74603), t112663, uint32_t(6)); }); });
}
} }
(void)({ const Value t112664 = P15_54545; ({ const Value t112665[] = {Value((-128.0)), Value(D10_54546), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t112664, NM(112), SITE(74604), t112665, uint32_t(5)); }); });
(void)({ const Value t112666 = P15_54545; ({ const Value t112667[] = {Value((-128.0)), Value((D10_54546 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t112666, NM(112), SITE(74605), t112667, uint32_t(5)); }); });
if (less(get(T5_54544, NM(264), SITE(74606)), Value(1.0), 1)) {
(void)({ const Value t112668 = P15_54545; ({ const Value t112669[] = {listed({listed({listed({Value((-126.0)), Value((D10_54546 + 6.6))}), listed({Value((-119.0)), Value((D10_54546 + 6.6))})}), listed({listed({Value((-126.0)), Value((D10_54546 + 5.4))}), listed({Value((-121.0)), Value((D10_54546 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t112668, NM(275), SITE(74607), t112669, uint32_t(3)); }); });
}
return undefined;
}
// logistics 17489
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value K_54556 = c[0]; Value i_54557 = c[1]; Value T5_54558 = c[2]; 
Value P15_54559 = f139(K_54556, T5_54558, made(SHAPE(1293), {Value(1.0)})); double W9_54560 = 96.0; Value q2_54561 = ({ Value t112672 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t112672, double(i32((num(({ const Value t112670 = T5_54558; ({ const Value t112671[] = {Value(1.0)}; invoke(t112670, NM(157), SITE(74608), t112671, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112673 = P15_54559; ({ const Value t112674[] = {Value((-W9_54560)), Value((-0.4)), Value((W9_54560 * 2.0)), Value(12.6), q2_54561}; invoke(t112673, NM(112), SITE(74609), t112674, uint32_t(5)); }); });
(void)({ const Value t112675 = P15_54559; ({ const Value t112676[] = {Value((-W9_54560)), Value(10.4), Value((W9_54560 * 2.0)), Value(1.8), ({ Value t112679 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t112679, double(i32((num(({ const Value t112677 = T5_54558; ({ const Value t112678[] = {Value(2.0)}; invoke(t112677, NM(157), SITE(74610), t112678, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112675, NM(112), SITE(74611), t112676, uint32_t(6)); }); });
(void)({ const Value t112680 = P15_54559; ({ const Value t112681[] = {({ const Value t112682 = global(NM(174), SITE(74612)); ({ const Value t112683[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8035, "", 2, {Value(W9_54560)}, 2))}; invoke(t112682, NM(130), SITE(74613), t112683, uint32_t(2)); }); }), ({ const Value t112684 = K_54556; ({ const Value t112685[] = {G.BLACK2_460, Value(0.12)}; invoke(t112684, NM(262), SITE(74614), t112685, uint32_t(2)); }); }), Value(0.6)}; invoke(t112680, NM(275), SITE(74615), t112681, uint32_t(3)); }); });
(void)({ const Value t112686 = P15_54559; ({ const Value t112687[] = {Value((W9_54560 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t112686, NM(112), SITE(74616), t112687, uint32_t(5)); }); });
(void)({ const Value t112688 = P15_54559; ({ const Value t112689[] = {Value((W9_54560 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_54557, NM(136), SITE(74617))}; invoke(t112688, NM(283), SITE(74618), t112689, uint32_t(9)); }); });
{ double e_54565 = 0.0;
for (; (e_54565 < 17.0); (e_54565 = (e_54565 + 1.0))) {
{
double a2_54566 = (((-W9_54560) + 5.0) + (e_54565 * 9.6)); Value open11_54567 = ({ const Value t112691 = T5_54558; ({ const Value t112692[] = {Value(3.0), Value(e_54565)}; invoke(t112691, NM(157), SITE(74619), t112692, uint32_t(2)); }); });
(void)({ const Value t112693 = P15_54559; ({ const Value t112694[] = {Value(a2_54566), Value(0.9), Value(3.4), Value(3.4), (less(open11_54567, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t112693, NM(112), SITE(74620), t112694, uint32_t(5)); }); });
if (less(({ const Value t112695 = T5_54558; ({ const Value t112696[] = {Value(4.0), Value(e_54565)}; invoke(t112695, NM(157), SITE(74621), t112696, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t112697 = P15_54559; ({ const Value t112698[] = {Value((a2_54566 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t112701 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112701, double(i32((num(({ const Value t112699 = T5_54558; ({ const Value t112700[] = {Value(5.0), Value(e_54565)}; invoke(t112699, NM(157), SITE(74622), t112700, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t112697, NM(112), SITE(74623), t112698, uint32_t(5)); }); });
(void)({ const Value t112702 = P15_54559; ({ const Value t112703[] = {listed({listed({listed({Value((a2_54566 + 0.4)), Value(0.1)}), listed({Value((a2_54566 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_54566 + 3.0)), Value(0.1)}), listed({Value((a2_54566 + 3.0)), Value(1.0)})})}), get(P15_54559, NM(268), SITE(74624)), Value(1.0)}; invoke(t112702, NM(275), SITE(74625), t112703, uint32_t(3)); }); });
}
}
(void)({ const Value t112704 = P15_54559; ({ const Value t112705[] = {Value((a2_54566 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t112704, NM(286), SITE(74626), t112705, uint32_t(5)); }); });
}
} }
Value x_54562 = ({ const Value t112706[] = {K_54556, Value(70.0), Value(3.0), Value((num(({ const Value t112707 = T5_54558; ({ const Value t112708[] = {Value(6.0)}; invoke(t112707, NM(157), SITE(74627), t112708, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t112706, uint32_t(4)); });
(void)({ const Value t112709 = P15_54559; ({ const Value t112710[] = {Value((num(get(x_54562, NM(7), SITE(74628))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t112709, NM(112), SITE(74629), t112710, uint32_t(5)); }); });
(void)({ const Value t112711 = P15_54559; ({ const Value t112712[] = {(less(get(x_54562, NM(144), SITE(74632)), Value(0.0), 1) ? add(get(x_54562, NM(7), SITE(74630)), Value(6.3)) : Value((num(get(x_54562, NM(7), SITE(74631))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t112711, NM(112), SITE(74633), t112712, uint32_t(5)); }); });
return undefined;
}
// species 18923
Value w8159(const Call& c) { (void)c;     Value r_55194 = c[0]; 
return (less(r_55194, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_55194, Value(0.72), 0) ? listed({TX(121), Value(11.0), Value(19.0)}) : (less(r_55194, Value(0.86), 0) ? listed({TX(6699), Value(9.0), Value(15.0)}) : listed({TX(97), Value(1.5), Value(3.5)}))));
}
// cranes 19440
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value K_55419 = c[0]; Value q2_55420 = c[1]; Value T5_55421 = c[2]; 
Value doy_55422 = ({ const Value t114700[] = {K_55419}; call(G.doyOf_467, undefined, t114700, uint32_t(1)); });
double n3_55423 = (((less(doy_55422, Value(250.0), 1) && less(doy_55422, Value(320.0), 0)) || (less(doy_55422, Value(60.0), 1) && less(doy_55422, Value(95.0), 0))) ? 12.0 : 3.0); const Value t114701 = K_55419; needObject(t114701); Value c2_55424 = get(t114701, NM(159), SITE(75868));
{ double e_55425 = 0.0;
for (; (e_55425 < n3_55423); (e_55425 = (e_55425 + 1.0))) {
{
Value X_55426 = ({ Value t114706 = ({ Value t114703 = get(q2_55420, NM(78), SITE(75869)); add(t114703, Value(((e_55425 - (n3_55423 / 2.0)) * 3.0))); }); add(t114706, Value((2.0 * num(({ const Value t114704 = T5_55421; ({ const Value t114705[] = {Value(e_55425)}; invoke(t114704, NM(157), SITE(75870), t114705, uint32_t(1)); }); }))))); }); const Value t114709 = listOf(({ const Value t114707 = T5_55421; ({ const Value t114708[] = {X_55426}; invoke(t114707, NM(54), SITE(75871), t114708, uint32_t(1)); }); })); Value x_55427 = element(t114709, 0.0); Value y_55428 = element(t114709, 1.0); Value P15_55429 = ({ Value t114713 = ({ Obj* t114710 = object(3); copyInto(t114710, T5_55421); t114710->put(NM(7), x_55427); t114710->put(NM(8), y_55428); Value{t114710}; }); f139(K_55419, t114713, made(SHAPE(210), {Value((less(({ const Value t114711 = T5_55421; ({ const Value t114712[] = {Value((e_55425 + 20.0))}; invoke(t114711, NM(157), SITE(75872), t114712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_55430 = ((std::sin(({ double t114714 = (num(get(K_55419, NM(153), SITE(75873))) * 0.3); (t114714 + (e_55425 * 2.2)); })) > 0.2) && !(e_55425 == 1.0));
(void)({ const Value t114715 = P15_55429; ({ const Value t114716[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t114715, NM(275), SITE(75874), t114716, uint32_t(3)); }); });
(void)({ const Value t114717 = P15_55429; ({ const Value t114718[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t114717, NM(277), SITE(75875), t114718, uint32_t(5)); }); });
(void)({ const Value t114719 = P15_55429; ({ const Value t114720[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t114719, NM(274), SITE(75876), t114720, uint32_t(3)); }); });
(void)({ const Value t114721 = P15_55429; ({ const Value t114722[] = {listed({(eat_55430 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t114721, NM(275), SITE(75877), t114722, uint32_t(3)); }); });
(void)({ const Value t114723 = P15_55429; ({ const Value t114724[] = {Value((eat_55430 ? 0.62 : 0.43)), Value((eat_55430 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t114723, NM(261), SITE(75878), t114724, uint32_t(5)); }); });
}
} }
(void)({ c2_55424; undefined; });
return undefined;
}
// P3 21938
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value t_55984 = c[0]; 
return (G.DOM_903 ? ({ const Value t115935[] = {t_55984}; construct(global(NM(396), SITE(76520)), t115935, uint32_t(1)); }) : t_55984);
}
// slip 24369
Value w8517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56777 = c[0]; Value z_56778 = c[1]; 
return Value((less(get(o_56777, NM(144), SITE(78627)), Value(0.0), 1) ? ({ double t118008 = (num(z_56778) - G.OURS_264); (t118008 / G.LANE_263); }) : ({ double t118011 = (num(get(get(o_56777, NM(595), SITE(78624)), NM(264), SITE(78625))) - 1.0); (t118011 - ({ double t118010 = (num(z_56778) - num(({ const Value t118009[] = {get(o_56777, NM(595), SITE(78626))}; call(G.base_270, undefined, t118009, uint32_t(1)); }))); (t118010 / G.LANE_263); })); })));
}
// aside 25675
Value w8636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57471 = c[0]; 
return Value(Jmax(0.0, ({ double t119954 = (Jmin(0.47, num(({ const Value t119951 = self; ({ const Value t119952[] = {o_57471}; invoke(t119951, NM(1359), SITE(80605), t119952, uint32_t(1)); }); }))) + 0.03); (t119954 - std::fabs(({ double t119953 = Jmax(0.0, num(get(self, NM(964), SITE(80606)))); (t119953 - num(get(o_57471, NM(54), SITE(80607)))); }))); })));
}
// want 25901
Value w8657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57579 = c[0]; Value v_57580 = c[1]; Value st4_57581 = c[2]; Value N8_57582 = c[3]; 
bool moto2_57583 = less(N8_57582, Value(1.0), 1);
if (less(get(self, NM(988), SITE(81043)), Value((-0.2)), 1)) {
(void)({ const double t120294 = 0.0; set(self, NM(2874), Value(t120294), SITE(81044)); t120294; });
}
(void)({ const double t120295 = 99.0; set(self, NM(2673), Value(t120295), SITE(81045)); t120295; });
(void)({ const Value t120296 = null; set(self, NM(2541), t120296, SITE(81046)); t120296; });
(void)({ const bool t120297 = false; set(self, NM(989), Value(t120297), SITE(81047)); t120297; });
if (truthy(get(st4_57581, NM(892), SITE(81048)))) {
return Value(0.0);
}
if (truthy(({ const Value t120301 = ({ const Value t120298 = get(get(self, NM(593), SITE(81049)), NM(131), SITE(81050)); !truthy(t120298) ? t120298 : get(get(self, NM(593), SITE(81051)), NM(2831), SITE(81052)); }); !truthy(t120301) ? t120301 : Value(!truthy(({ const Value t120299 = get(self, NM(644), SITE(81053)); ({ const Value t120300[] = {s2_57579}; invoke(t120299, NM(2875), SITE(81054), t120300, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t120302 = false; set(self, NM(114), Value(t120302), SITE(81055)); t120302; });
return ({ const Value t120303 = get(self, NM(593), SITE(81056)); ({ const Value t120304[] = {({ const Value t120305 = get(self, NM(2823), SITE(81057)); truthy(t120305) ? t120305 : Value(0.0); }), s2_57579, v_57580, N8_57582}; invoke(t120303, NM(2383), SITE(81058), t120304, uint32_t(4)); }); });
}
}
if (less(v_57580, Value((-0.3)), 0)) {
{
(void)({ const Value t120309 = ({ const bool t120308 = less(v_57580, Value((-5.0)), 1); !t120308 ? Value(t120308) : ({ const bool t120307 = less(v_57580, add(get(self, NM(1154), SITE(81059)), Value(0.002)), 1); t120307 ? Value(t120307) : ({ const Value t120306 = get(self, NM(114), SITE(81060)); !truthy(t120306) ? t120306 : Value(less(v_57580, Value((-1.5)), 1)); }); }); }); set(self, NM(114), t120309, SITE(81061)); t120309; });
if (!truthy(get(self, NM(114), SITE(81062)))) {
return ({ const Value t120310 = get(self, NM(593), SITE(81063)); ({ const Value t120311[] = {({ const Value t120312 = get(self, NM(2823), SITE(81064)); truthy(t120312) ? t120312 : Value(0.0); }), s2_57579, v_57580, N8_57582}; invoke(t120310, NM(2383), SITE(81065), t120311, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t120313 = get(self, NM(2066), SITE(81066)); !truthy(t120313) ? t120313 : Value(!less(get(self, NM(964), SITE(81067)), Value((-0.45)), 0)); }))) {
(void)({ const bool t120314 = false; set(self, NM(114), Value(t120314), SITE(81068)); t120314; });
} else {
if (truthy(({ const bool t120325 = less(v_57580, Value(0.5), 0); t120325 ? Value(t120325) : ({ const Value t120324 = ({ const bool t120317 = less(v_57580, Value(6.0), 0); !t120317 ? Value(t120317) : ({ const Value t120315 = self; ({ const Value t120316[] = {v_57580}; invoke(t120315, NM(1712), SITE(81069), t120316, uint32_t(1)); }); }); }); !truthy(t120324) ? t120324 : ({ const Value t120323 = ({ const Value t120318 = get(self, NM(114), SITE(81070)); truthy(t120318) ? t120318 : Value(less(get(self, NM(988), SITE(81071)), Value((-1.8)), 0)); }); truthy(t120323) ? t120323 : Value(less(({ const Value t120322 = ({ Value t120321 = ({ const Value t120319 = get(self, NM(2874), SITE(81072)); truthy(t120319) ? t120319 : Value(0.0); }); add(t120321, ({ const Value t120320 = get(self, NM(2823), SITE(81073)); truthy(t120320) ? t120320 : Value(0.0); })); }); set(self, NM(2874), t120322, SITE(81074)); t120322; }), Value(1.3), 1)); }); }); }))) {
(void)({ const Value t120327 = ({ const Value t120326 = get(self, NM(114), SITE(81075)); truthy(t120326) ? t120326 : Value(less(v_57580, Value(5.0), 0)); }); set(self, NM(114), t120327, SITE(81076)); t120327; });
} else {
if (less(v_57580, Value(3.5), 1)) {
(void)({ const bool t120328 = false; set(self, NM(114), Value(t120328), SITE(81077)); t120328; });
}
}
}
}
if (truthy(({ const Value t120331 = get(self, NM(114), SITE(81078)); !truthy(t120331) ? t120331 : Value(!truthy(({ const Value t120329 = get(self, NM(644), SITE(81079)); ({ const Value t120330[] = {s2_57579}; invoke(t120329, NM(2875), SITE(81080), t120330, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(964), SITE(81081)), Value(0.3), 1)) {
{
for (Walk t120332(get(self, NM(203), SITE(81082))); t120332.next();) { Value o_57591 = t120332.now();
if ((((less(get(o_57591, NM(144), SITE(81083)), Value(0.0), 1) && !truthy(get(o_57591, NM(552), SITE(81084)))) && less(get(o_57591, NM(54), SITE(81085)), Value(0.6), 0)) && ({ double t120335 = std::fabs((num(get(o_57591, NM(78), SITE(81086))) - num(s2_57579))); (t120335 < ({ double t120334 = ((num(({ Value t120333 = get(o_57591, NM(59), SITE(81087)); add(t120333, get(self, NM(59), SITE(81088))); })) / 2.0) + 2.0); (t120334 + (num(get(o_57591, NM(187), SITE(81089))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(964), SITE(81090)), Value((-0.35)), 0) && !truthy(({ const Value t120336 = get(self, NM(644), SITE(81091)); ({ const Value t120337[] = {s2_57579}; invoke(t120336, NM(2875), SITE(81092), t120337, uint32_t(1)); }); })))) {
{
for (Walk t120338(get(self, NM(203), SITE(81093))); t120338.next();) { Value o_57592 = t120338.now();
if (((less(get(o_57592, NM(144), SITE(81094)), Value(0.0), 1) && !truthy(get(o_57592, NM(552), SITE(81095)))) && (less(get(o_57592, NM(54), SITE(81096)), Value(0.5), 0) || equal(get(o_57592, NM(548), SITE(81097)), Value(0.0))))) {
{
double d_57593 = (num(get(o_57592, NM(78), SITE(81098))) - num(s2_57579)); double g_57594 = (std::fabs(d_57593) - (num(({ Value t120339 = get(o_57592, NM(59), SITE(81099)); add(t120339, get(self, NM(59), SITE(81100))); })) / 2.0));
if (((g_57594 < 3.0) || (((d_57593 < 0.0) && less(get(o_57592, NM(187), SITE(81101)), v_57580, 1)) && ((g_57594 / (num(get(o_57592, NM(187), SITE(81102))) - num(v_57580))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t120340 = get(get(self, NM(593), SITE(81103)), NM(131), SITE(81104)); truthy(t120340) ? t120340 : get(self, NM(973), SITE(81105)); }))) {
return ({ const Value t120341 = get(self, NM(593), SITE(81106)); ({ const Value t120342[] = {({ const Value t120343 = get(self, NM(2823), SITE(81107)); truthy(t120343) ? t120343 : Value(0.0); }), s2_57579, v_57580, N8_57582}; invoke(t120341, NM(2383), SITE(81108), t120342, uint32_t(4)); }); });
}
bool need3_57584 = false; bool slip3_57585 = less(get(self, NM(964), SITE(81109)), Value(0.6), 0); double t_57586 = 99.0; Value hit2_57587 = null;
for (Walk t120344(get(self, NM(203), SITE(81110))); t120344.next();) { Value o_57595 = t120344.now();
if ((((less(get(o_57595, NM(144), SITE(81111)), Value(0.0), 1) && !truthy(get(o_57595, NM(552), SITE(81112)))) && (less(get(o_57595, NM(54), SITE(81113)), Value(0.7), 0) || ((equal(get(o_57595, NM(548), SITE(81114)), Value(0.0)) && less(get(o_57595, NM(54), SITE(81115)), Value(1.1), 0)) && less(get(o_57595, NM(78), SITE(81116)), s2_57579, 1)))) && ((equal(get(o_57595, NM(548), SITE(81117)), Value(0.0)) || less(get(o_57595, NM(54), SITE(81118)), Value(0.3), 0)) || ((less(get(o_57595, NM(54), SITE(81119)), Value(0.62), 0) && ({ Value t120345 = get(o_57595, NM(78), SITE(81120)); less(t120345, Value((num(s2_57579) - 6.0)), 1); })) && ((num(get(o_57595, NM(78), SITE(81121))) - num(s2_57579)) < 14.0))))) {
{
double half5_57596 = (num(({ Value t120346 = get(o_57595, NM(59), SITE(81122)); add(t120346, get(self, NM(59), SITE(81123))); })) / 2.0); double gap3_57597 = ((num(get(o_57595, NM(78), SITE(81124))) - num(s2_57579)) - half5_57596); double rel_57598 = ({ double t120347 = Jmax(num(v_57580), num(get(self, NM(1063), SITE(81125)))); (t120347 - num(get(o_57595, NM(187), SITE(81126)))); });
if ((gap3_57597 > 0.0)) {
{
if ((rel_57598 > 0.6)) {
{
double q2_57599 = (gap3_57597 / rel_57598);
if (less(Value((q2_57599 - 2.8)), get(self, NM(2673), SITE(81127)), 0)) {
(void)({ const double t120348 = Jmax(0.0, (q2_57599 - 2.8)); set(self, NM(2673), Value(t120348), SITE(81128)); t120348; });
}
if ((gap3_57597 < ({ double t120349 = (rel_57598 * ((less(get(self, NM(958), SITE(81129)), Value(0.0), 1) && !moto2_57583) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t120349), (truthy(get(self, NM(1063), SITE(81130))) ? (5.0 + (num(v_57580) * 2.2)) : 0.0)); }))) {
{
(void)(need3_57584 = true);
(void)(slip3_57585 = false);
if ((q2_57599 < t_57586)) {
{
(void)(t_57586 = q2_57599);
(void)(hit2_57587 = o_57595);
}
}
}
}
}
} else {
if ((((rel_57598 > 0.02) && (gap3_57597 < 2.5)) || (less(get(self, NM(964), SITE(81131)), Value(0.3), 1) && (gap3_57597 < (2.0 + (num(v_57580) * 0.05)))))) {
{
(void)(need3_57584 = true);
(void)(slip3_57585 = false);
}
}
}
}
} else {
if ((gap3_57597 > ((-2.0) * half5_57596))) {
{
if ((less(get(self, NM(964), SITE(81132)), Value(0.12), 1) || less(get(o_57595, NM(54), SITE(81133)), Value((-0.25)), 0))) {
{
(void)(need3_57584 = true);
(void)(t_57586 = 0.0);
(void)(hit2_57587 = o_57595);
}
}
}
} else {
if ((less(get(self, NM(964), SITE(81134)), Value(0.3), 1) && (gap3_57597 > ((((-2.0) * half5_57596) - 2.0) - (Jmax(0.0, num(v_57580)) * 0.08))))) {
(void)(need3_57584 = true);
}
}
}
}
}
}
if (truthy(({ const bool t120350 = !moto2_57583; t120350 ? Value(t120350) : get(self, NM(114), SITE(81135)); }))) {
(void)({ const bool t120351 = false; set(self, NM(12), Value(t120351), SITE(81136)); t120351; });
}
if ((less(v_57580, Value(3.0), 1) && !less(get(self, NM(1063), SITE(81137)), Value(0.0), 1))) {
{
Value a2_57600 = ({ const Value t120352 = get(self, NM(873), SITE(81138)); ({ const Value t120353[] = {s2_57579, v_57580, N8_57582}; invoke(t120352, NM(996), SITE(81139), t120353, uint32_t(3)); }); });
if (!equal(a2_57600, null)) {
return a2_57600;
}
}
}
if ((!need3_57584 && !truthy(get(self, NM(12), SITE(81140))))) {
return Value(0.0);
}
if (truthy(({ const bool t120357 = (need3_57584 && slip3_57585); !t120357 ? Value(t120357) : ({ const bool t120356 = less(get(self, NM(964), SITE(81141)), Value(0.3), 1); t120356 ? Value(t120356) : ({ const Value t120355 = ({ const Value t120354 = hit2_57587; !truthy(t120354) ? t120354 : Value(less(get(hit2_57587, NM(54), SITE(81142)), Value((-0.25)), 0)); }); !truthy(t120355) ? t120355 : Value((t_57586 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t120358 = hit2_57587; !truthy(t120358) ? t120358 : Value(less(get(hit2_57587, NM(54), SITE(81143)), Value((-0.2)), 0)); }))) {
(void)({ Value t120361 = hit2_57587; ({ const double t120360 = Jmax(num(({ const Value t120359 = get(hit2_57587, NM(2306), SITE(81144)); truthy(t120359) ? t120359 : Value(0.0); })), 0.5); set(t120361, NM(2306), Value(t120360), SITE(81145)); t120360; }); });
}
return Value(0.42);
}
}
bool over22_57588 = less(get(self, NM(964), SITE(81146)), Value(0.75), 1); double more7_57589 = (truthy(hit2_57587) ? Jmax(0.0, (num(({ const Value t120362 = get(get(self, NM(593), SITE(81147)), NM(645), SITE(81148)); ({ const Value t120363[] = {hit2_57587, Value(1.85)}; invoke(t120362, NM(575), SITE(81149), t120363, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_57590 = false;
for (Walk t120364(get(self, NM(203), SITE(81150))); t120364.next();) { Value q2_57601 = t120364.now();
if (((less(get(q2_57601, NM(144), SITE(81151)), Value(0.0), 1) && !truthy(get(q2_57601, NM(552), SITE(81152)))) && ((less(get(q2_57601, NM(54), SITE(81153)), Value(0.45), 1) && less(get(q2_57601, NM(54), SITE(81154)), Value(1.5), 0)) || equal(get(q2_57601, NM(548), SITE(81155)), Value(1.0))))) {
{
double d_57602 = (num(get(q2_57601, NM(78), SITE(81156))) - num(s2_57579)); double g_57603 = (std::fabs(d_57602) - (num(({ Value t120365 = get(q2_57601, NM(59), SITE(81157)); add(t120365, get(self, NM(59), SITE(81158))); })) / 2.0)); double dv3_57604 = ((d_57602 > 0.0) ? (num(v_57580) - num(get(q2_57601, NM(187), SITE(81159)))) : (num(get(q2_57601, NM(187), SITE(81160))) - num(v_57580)));
if ((over22_57588 ? ((d_57602 > 0.0) && ((g_57603 < 0.8) || ((dv3_57604 > 0.0) && ((g_57603 / dv3_57604) < 1.5)))) : ((g_57603 < 2.5) || ((dv3_57604 > 0.0) && ((g_57603 / dv3_57604) < ((d_57602 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_57590 = true);
}
}
}
}
if ((!moto2_57583 && !over22_57588)) {
{
for (Walk t120366(get(self, NM(203), SITE(81161))); t120366.next();) { Value q2_57605 = t120366.now();
if ((((((less(get(q2_57605, NM(144), SITE(81162)), Value(0.0), 0) && !truthy(get(q2_57605, NM(552), SITE(81163)))) && less(get(q2_57605, NM(187), SITE(81164)), Value(4.0), 0)) && less(get(q2_57605, NM(54), SITE(81165)), Value((-1.45)), 1)) && ({ Value t120367 = get(q2_57605, NM(78), SITE(81166)); less(t120367, Value((num(s2_57579) - 6.0)), 1); })) && ({ double t120368 = (num(get(q2_57605, NM(78), SITE(81167))) - num(s2_57579)); (t120368 < (40.0 + (num(v_57580) * 7.0))); }))) {
(void)(block7_57590 = true);
}
}
}
}
if (truthy(({ const Value t120370 = ({ const bool t120369 = (less(get(self, NM(954), SITE(81168)), Value(0.0), 1) && !moto2_57583); !t120369 ? Value(t120369) : hit2_57587; }); !truthy(t120370) ? t120370 : Value((t_57586 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_57583 && !over22_57588) && !block7_57590) && need3_57584) && less(get(self, NM(964), SITE(81169)), Value(0.3), 0)) && !less(get(self, NM(958), SITE(81170)), Value(0.0), 1)) && !truthy(({ const Value t120371 = get(self, NM(873), SITE(81171)); ({ const Value t120372[] = {s2_57579, (less(get(self, NM(1063), SITE(81173)), v_57580, 1) ? Value((num(add(v_57580, get(self, NM(1063), SITE(81172)))) / 2.0)) : v_57580), hit2_57587, Value(t_57586)}; invoke(t120371, NM(2876), SITE(81174), t120372, uint32_t(4)); }); })))) {
{
if ((t_57586 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t120379 = ({ const Value t120378 = ({ const Value t120377 = ({ const Value t120375 = ({ const Value t120374 = ({ const bool t120373 = moto2_57583; !t120373 ? Value(t120373) : hit2_57587; }); !truthy(t120374) ? t120374 : Value(less(get(hit2_57587, NM(548), SITE(81175)), Value(0.0), 1)); }); !truthy(t120375) ? t120375 : Value(less(get(hit2_57587, NM(54), SITE(81176)), Value(0.25), 1)); }); !truthy(t120377) ? t120377 : Value(({ Value t120376 = get(hit2_57587, NM(54), SITE(81177)); less(t120376, add(get(self, NM(964), SITE(81178)), Value(0.1)), 1); })); }); !truthy(t120378) ? t120378 : Value(less(get(self, NM(964), SITE(81179)), Value(0.5), 0)); }); !truthy(t120379) ? t120379 : Value((t_57586 < (1.7 + more7_57589))); }))) {
{
(void)({ const bool t120380 = true; set(self, NM(989), Value(t120380), SITE(81180)); t120380; });
(void)({ const double t120381 = 1.0; set(hit2_57587, NM(2070), Value(t120381), SITE(81181)); t120381; });
(void)({ Value t120384 = hit2_57587; ({ const double t120383 = Jmax(num(({ const Value t120382 = get(hit2_57587, NM(2799), SITE(81182)); truthy(t120382) ? t120382 : Value(0.0); })), 0.5); set(t120384, NM(2799), Value(t120383), SITE(81183)); t120383; }); });
(void)({ const bool t120385 = true; set(hit2_57587, NM(1063), Value(t120385), SITE(81184)); t120385; });
return Value(0.0);
}
}
if (truthy(({ const Value t120387 = ({ const Value t120386 = hit2_57587; !truthy(t120386) ? t120386 : Value((less(get(self, NM(964), SITE(81185)), Value(0.6), 0) || block7_57590)); }); !truthy(t120387) ? t120387 : Value((t_57586 < (1.7 + more7_57589))); }))) {
{
(void)({ const bool t120388 = true; set(self, NM(989), Value(t120388), SITE(81186)); t120388; });
for (Walk t120389(get(self, NM(203), SITE(81187))); t120389.next();) { Value o_57606 = t120389.now();
if (((((((less(get(o_57606, NM(144), SITE(81188)), Value(0.0), 1) && !truthy(get(o_57606, NM(552), SITE(81189)))) && less(get(o_57606, NM(54), SITE(81190)), Value(0.45), 0)) && less(get(o_57606, NM(54), SITE(81191)), Value((-0.45)), 1)) && less(get(o_57606, NM(78), SITE(81192)), s2_57579, 1)) && less(v_57580, get(o_57606, NM(187), SITE(81193)), 1)) && (({ double t120392 = ({ double t120391 = (num(get(o_57606, NM(78), SITE(81194))) - num(s2_57579)); (t120391 - (num(({ Value t120390 = get(o_57606, NM(59), SITE(81195)); add(t120390, get(self, NM(59), SITE(81196))); })) / 2.0)); }); (t120392 / (num(v_57580) - num(get(o_57606, NM(187), SITE(81197))))); }) < (1.7 + more7_57589)))) {
{
(void)({ const double t120393 = (-0.5); set(o_57606, NM(2070), Value(t120393), SITE(81198)); t120393; });
(void)({ const double t120395 = Jmax(num(({ const Value t120394 = get(o_57606, NM(2799), SITE(81199)); truthy(t120394) ? t120394 : Value(0.0); })), 0.5); set(o_57606, NM(2799), Value(t120395), SITE(81200)); t120395; });
(void)({ const bool t120396 = true; set(o_57606, NM(1063), Value(t120396), SITE(81201)); t120396; });
}
}
}
}
}
if (!block7_57590) {
return ((less(N8_57582, Value(2.0), 1) && need3_57584) ? ({ const Value t120397 = self; ({ const Value t120398[] = {s2_57579, v_57580}; invoke(t120397, NM(2877), SITE(81202), t120398, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_57582, Value(2.0), 1) && less(get(self, NM(964), SITE(81203)), Value(1.4), 1))) {
return ({ const Value t120399 = self; ({ const Value t120400[] = {s2_57579, v_57580}; invoke(t120399, NM(2877), SITE(81204), t120400, uint32_t(2)); }); });
}
if (!need3_57584) {
{
if (over22_57588) {
(void)({ const bool t120401 = false; set(self, NM(12), Value(t120401), SITE(81205)); t120401; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t120408 = !over22_57588; !t120408 ? Value(t120408) : ({ const bool t120407 = (t_57586 > 1.15); t120407 ? Value(t120407) : ({ const Value t120406 = ({ const bool t120402 = less(get(self, NM(1063), SITE(81206)), Value(0.0), 1); !t120402 ? Value(t120402) : hit2_57587; }); !truthy(t120406) ? t120406 : Value(({ double t120405 = ({ double t120404 = (num(get(hit2_57587, NM(78), SITE(81207))) - num(s2_57579)); (t120404 - (num(({ Value t120403 = get(hit2_57587, NM(59), SITE(81208)); add(t120403, get(self, NM(59), SITE(81209))); })) / 2.0)); }); (t120405 > (1.15 * (num(v_57580) - num(get(hit2_57587, NM(187), SITE(81210)))))); })); }); }); }))) {
return Value(0.0);
}
if (over22_57588) {
(void)({ const bool t120409 = true; set(self, NM(989), Value(t120409), SITE(81211)); t120409; });
}
if (truthy(hit2_57587)) {
{
if (less(get(hit2_57587, NM(54), SITE(81212)), Value(0.45), 0)) {
(void)({ const double t120410 = 0.8; set(hit2_57587, NM(2306), Value(t120410), SITE(81213)); t120410; });
}
(void)({ const Value t120411 = hit2_57587; set(self, NM(2541), t120411, SITE(81214)); t120411; });
for (Walk t120412(get(self, NM(203), SITE(81215))); t120412.next();) { Value o_57607 = t120412.now();
if (((((((less(get(o_57607, NM(144), SITE(81216)), Value(0.0), 1) && !truthy(get(o_57607, NM(552), SITE(81217)))) && less(get(o_57607, NM(54), SITE(81218)), Value(0.45), 0)) && equal(get(o_57607, NM(548), SITE(81219)), Value(0.0))) && less(get(o_57607, NM(78), SITE(81220)), s2_57579, 1)) && less(v_57580, get(o_57607, NM(187), SITE(81221)), 1)) && (({ double t120415 = ({ double t120414 = (num(get(o_57607, NM(78), SITE(81222))) - num(s2_57579)); (t120414 - (num(({ Value t120413 = get(o_57607, NM(59), SITE(81223)); add(t120413, get(self, NM(59), SITE(81224))); })) / 2.0)); }); (t120415 / (num(v_57580) - num(get(o_57607, NM(187), SITE(81225))))); }) < 2.6))) {
(void)({ const double t120417 = Jmax(num(({ const Value t120416 = get(o_57607, NM(2306), SITE(81226)); truthy(t120416) ? t120416 : Value(0.0); })), 0.8); set(o_57607, NM(2306), Value(t120417), SITE(81227)); t120417; });
}
}
}
}
return Value(0.42);
}
// engine 26979
Value w8707(const Call& c) { Globals& G = *now_; (void)c;     Value t_57913 = c[0]; 
return made(SHAPE(1430), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t121535[] = {Value((num(t_57913) * 4.0))}; call(G.sin2_1065, undefined, t121535, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t121536[] = {Value((num(t_57913) * 5.0))}; call(G.sin2_1065, undefined, t121536, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t121537[] = {Value((num(t_57913) * 1.4))}; call(G.sin2_1065, undefined, t121537, uint32_t(1)); })))))});
}
// jump 27119
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value t_58011 = c[0]; 
Value u_58012 = ({ const Value t121709[] = {({ const Value t121710[] = {Value((num(t_58011) * 5.0))}; call(G.sin2_1065, undefined, t121710, uint32_t(1)); })}; call(G.abs_1067, undefined, t121709, uint32_t(1)); });
return made(SHAPE(1460), {Value((0.22 * num(u_58012))), Value((0.9 - (0.08 * (1.0 - num(u_58012))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_58012))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_58012))))})});
}
// creep 27134
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value t_58021 = c[0]; 
return made(SHAPE(1464), {Value(0.2), Value(((-num(G.PI3_1070)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t121721[] = {Value((num(t_58021) * 5.0))}; call(G.sin2_1065, undefined, t121721, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 28264
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value __58134 = c[0]; Value i_58135 = c[1]; 
double x_58136 = ((-0.8) + (1.45 * num(({ const Value t121908[] = {Value(5.0), i_58135}; call(G.hash_259, undefined, t121908, uint32_t(2)); })))); double y_58137 = (0.42 + (0.58 * num(({ const Value t121909[] = {Value(6.0), i_58135}; call(G.hash_259, undefined, t121909, uint32_t(2)); })))); double r_58138 = (0.016 + (0.05 * Jpow(num(({ const Value t121910[] = {Value(7.0), i_58135}; call(G.hash_259, undefined, t121910, uint32_t(2)); })), 2.0)));
return glue({TX(260), Value((x_58136 - r_58138)), TX(231), Value(y_58137), TX(244), Value(r_58138), TX(231), Value(r_58138), TX(2677), Value((2.0 * r_58138)), TX(6833), Value(r_58138), TX(231), Value(r_58138), TX(2677), Value(((-2.0) * r_58138)), TX(6834)});
}
// keep 31835
static Sleeper g8979(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58691 = c[0]; Value k_58692 = c[1]; 
Value p_58693 = get(self, NM(253), SITE(83454));
{ for (; ; ) {
{
if (truthy(get(self, NM(2896), SITE(83455)))) {
{
(void)({ const double t123076 = (-num(get(p_58693, NM(78), SITE(83456)))); set(k_58692, NM(144), Value(t123076), SITE(83457)); t123076; });
(void)({ const Value t123078 = ({ const Value t123077 = TX(884); set(k_58692, NM(486), t123077, SITE(83458)); t123077; }); set(k_58692, NM(143), t123078, SITE(83459)); t123078; });
(void)(co_await Each{({ const Value t123079 = S37_58691; ({ const Value t123080[] = {Value(function(w8980, "", 0, {self}, 2)), Value(60.0)}; invoke(t123079, NM(975), SITE(83460), t123080, uint32_t(2)); }); })});
(void)({ const double t123081 = 0.0; set(k_58692, NM(486), Value(t123081), SITE(83461)); t123081; });
(void)(co_await Each{({ const Value t123082 = k_58692; ({ const Value t123083[] = {TX(1031), Value(2.4)}; invoke(t123082, NM(962), SITE(83462), t123083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123084 = k_58692; ({ const Value t123085[] = {TX(830), Value(8.0), made(SHAPE(119), {TX(68)})}; invoke(t123084, NM(962), SITE(83463), t123085, uint32_t(3)); }); })});
continue;
}
}
Value a2_58694 = element(get(self, NM(595), SITE(83464)), 0.0);
if (truthy(({ const Value t123091 = ({ const Value t123089 = ({ const Value t123086 = a2_58694; !truthy(t123086) ? t123086 : get(a2_58694, NM(457), SITE(83465)); }); !truthy(t123089) ? t123089 : Value(less(({ const Value t123087[] = {Value(({ Value t123088 = get(a2_58694, NM(7), SITE(83466)); (num(t123088) - num(get(p_58693, NM(901), SITE(83467)))); }))}; call(G.abs5_1263, undefined, t123087, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t123091) ? t123091 : Value(({ Value t123090 = get(a2_58694, NM(141), SITE(83468)); equal(t123090, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t123092 = (-num(get(p_58693, NM(78), SITE(83469)))); set(k_58692, NM(144), Value(t123092), SITE(83470)); t123092; });
(void)(co_await Each{({ const Value t123093 = k_58692; ({ const Value t123094[] = {(truthy(get(self, NM(2895), SITE(83472))) ? ({ const Value t123095 = S37_58691; ({ const Value t123096[] = {TX(212), TX(67)}; invoke(t123095, NM(959), SITE(83471), t123096, uint32_t(2)); }); }) : TX(69)), ({ const Value t123097 = S37_58691; ({ const Value t123098[] = {Value(0.8), Value(1.8)}; invoke(t123097, NM(145), SITE(83473), t123098, uint32_t(2)); }); })}; invoke(t123093, NM(962), SITE(83474), t123094, uint32_t(2)); }); })});
if (truthy(({ const bool t123101 = !truthy(get(self, NM(2895), SITE(83475))); !t123101 ? Value(t123101) : ({ const Value t123099 = S37_58691; ({ const Value t123100[] = {Value(0.5)}; invoke(t123099, NM(253), SITE(83476), t123100, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t123102 = k_58692; ({ const Value t123103[] = {TX(1063), Value(1.0)}; invoke(t123102, NM(962), SITE(83477), t123103, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_58695 = Value(function(w8981, "busy3", 0, {self}, 2)); Value r_58696 = ({ const Value t123104 = S37_58691; invoke(t123104, NM(157), SITE(83478), nullptr, uint32_t(0)); });
if (less(r_58696, Value(0.22), 0)) {
{
(void)({ const Value t123105 = get(p_58693, NM(78), SITE(83479)); set(k_58692, NM(144), t123105, SITE(83480)); t123105; });
(void)(co_await Each{({ const Value t123106 = k_58692; ({ const Value t123107[] = {TX(565), ({ const Value t123108 = S37_58691; ({ const Value t123109[] = {Value(1.0), Value(3.0)}; invoke(t123108, NM(145), SITE(83481), t123109, uint32_t(2)); }); })}; invoke(t123106, NM(962), SITE(83482), t123107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123110 = k_58692; ({ const Value t123111[] = {TX(212), ({ const Value t123112 = S37_58691; ({ const Value t123113[] = {Value(1.0), Value(4.0)}; invoke(t123112, NM(145), SITE(83483), t123113, uint32_t(2)); }); }), made(SHAPE(210), {get(p_58693, NM(78), SITE(83484))})}; invoke(t123110, NM(962), SITE(83485), t123111, uint32_t(3)); }); })});
(void)({ const double t123114 = (-num(get(p_58693, NM(78), SITE(83486)))); set(k_58692, NM(144), Value(t123114), SITE(83487)); t123114; });
}
} else {
if (less(r_58696, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t123115 = k_58692; ({ const Value t123116[] = {TX(1319), Value(3.4)}; invoke(t123115, NM(962), SITE(83488), t123116, uint32_t(2)); }); })});
}
} else {
{
Value T5_58697 = ({ Value t123119 = get(S37_58691, NM(152), SITE(83489)); add(t123119, ({ const Value t123117 = S37_58691; ({ const Value t123118[] = {Value(3.0), Value(9.0)}; invoke(t123117, NM(145), SITE(83490), t123118, uint32_t(2)); }); })); }); Value o_58698 = ({ const Value t123120 = S37_58691; ({ const Value t123121[] = {TX(69), TX(1045), TX(68), TX(785), TX(212), TX(69), TX(856), TX(1030)}; invoke(t123120, NM(959), SITE(83491), t123121, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t123122 = k_58692; ({ const Value t123123[] = {o_58698, Value(function(w8982, "", 0, {busy3_58695, S37_58691, T5_58697}, 2)), made(SHAPE(119), {(equal(o_58698, TX(68)) ? TX(68) : (equal(o_58698, TX(1030)) ? TX(786) : (equal(o_58698, TX(785)) ? TX(875) : ({ 0.0; undefined; }))))})}; invoke(t123122, NM(962), SITE(83492), t123123, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32458
Value w9008(const Call& c) { (void)c;     Value v_58886 = c[0]; 
return Value((num(v_58886) * 0.8));
}
// function 32523
Value w9016(const Call& c) { (void)c;     Value v_58929 = c[0]; 
return Value((num(v_58929) * 0.95));
}
// function 39811
Value w9281(const Call& c) { (void)c;   const Value R4_59841 = c.fn->held_()[0];   
return Value(less(get(R4_59841, NM(398), SITE(87156)), Value(0.9), 1));
}
// constructor 39973
Value w9293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_59905 = c[0]; Value play_59906 = c[1]; Value spot6_59907 = c[2]; 
(void)({ const Value t128370 = life_59905; set(self, NM(909), t128370, SITE(87315)); t128370; });
(void)({ const Value t128371 = play_59906; set(self, NM(932), t128371, SITE(87316)); t128371; });
(void)({ const Value t128372 = spot6_59907; set(self, NM(867), t128372, SITE(87317)); t128372; });
(void)({ const Value t128377 = ({ const Value t128376 = ({ Value t128374; t128374 = ({ const Value t128375 = spot6_59907; if (t128375.none()) goto L128373; get(t128375, NM(7), SITE(87318)); }); L128373: t128374; }); !t128376.none() ? t128376 : Value(0.0); }); set(self, NM(7), t128377, SITE(87319)); t128377; });
(void)({ const Value t128382 = ({ const Value t128381 = ({ Value t128379; t128379 = ({ const Value t128380 = spot6_59907; if (t128380.none()) goto L128378; get(t128380, NM(138), SITE(87320)); }); L128378: t128379; }); !t128381.none() ? t128381 : get(G.Z2_1411, NM(141), SITE(87321)); }); set(self, NM(138), t128382, SITE(87322)); t128382; });
(void)({ const Value t128383 = Value(array()); set(self, NM(203), t128383, SITE(87323)); t128383; });
(void)({ const Value t128384 = Value(array()); set(self, NM(1529), t128384, SITE(87324)); t128384; });
(void)({ const double t128385 = 0.0; set(self, NM(152), Value(t128385), SITE(87325)); t128385; });
(void)({ const Value t128386 = Value(array()); set(self, NM(1427), t128386, SITE(87326)); t128386; });
return self;
}
// function 40551
Value w9386(const Call& c) { (void)c;     Value a2_60160 = c[0]; Value b_60161 = c[1]; 
return Value(({ const double t129332 = ({ Value t129330 = element(get(a2_60160, NM(202), SITE(88213)), 0.0); (num(t129330) - num(element(get(b_60161, NM(202), SITE(88214)), 0.0))); }); truthy(t129332) ? t129332 : ({ Value t129331 = element(get(a2_60160, NM(202), SITE(88215)), 1.0); (num(t129331) - num(element(get(b_60161, NM(202), SITE(88216)), 1.0))); }); }));
}
// covered 40919
Value w9456(const Call& c) { Globals& G = *now_; (void)c;     Value K_60443 = c[0]; Value a2_60444 = c[1]; Value x_60445 = c[2]; Value y_60446 = c[3]; Value m3_60447 = c[4]; Value t_60448 = c[5]; Value line8_60449 = c[6]; 
Value P15_60450 = ({ const Value t129881[] = {K_60443, a2_60444, x_60445, y_60446, m3_60447, line8_60449}; call(G.pen2_1427, undefined, t129881, uint32_t(6)); }); double u_60451 = (truthy(get(a2_60444, NM(224), SITE(88650))) ? 0.75 : 0.22);
(void)({ const Value t129882 = P15_60450; ({ const Value t129883[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6950), ({ const Value t129884 = Value((u_60451 * 0.3)); ({ const Value t129885[] = {Value(3.0)}; invoke(t129884, NM(194), SITE(88651), t129885, uint32_t(1)); }); }), TX(22)})}; invoke(t129882, NM(277), SITE(88652), t129883, uint32_t(5)); }); });
(void)({ const Value t129886 = P15_60450; ({ const Value t129887[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t129888[] = {TX(6951)}; call(t_60448, undefined, t129888, uint32_t(1)); })}; invoke(t129886, NM(306), SITE(88653), t129887, uint32_t(2)); }); });
(void)({ const Value t129889 = P15_60450; ({ const Value t129890[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t129891[] = {TX(6952)}; call(t_60448, undefined, t129891, uint32_t(1)); }), Value(0.02)}; invoke(t129889, NM(49), SITE(88654), t129890, uint32_t(3)); }); });
(void)({ const Value t129892 = P15_60450; ({ const Value t129893[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t129894[] = {TX(6952)}; call(t_60448, undefined, t129894, uint32_t(1)); }), Value(0.02)}; invoke(t129892, NM(49), SITE(88655), t129893, uint32_t(3)); }); });
(void)({ const Value t129895 = P15_60450; ({ const Value t129896[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6953), ({ const Value t129897 = Value(u_60451); ({ const Value t129898[] = {Value(2.0)}; invoke(t129897, NM(194), SITE(88656), t129898, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t129895, NM(49), SITE(88657), t129896, uint32_t(3)); }); });
return undefined;
}
// function 41358
Value w9521(const Call& c) { (void)c;   const Value K_60941 = c.fn->held_()[0];  Value g_60942 = c[0]; 
return made(SHAPE(1537), {get(g_60942, NM(138), SITE(89157)), g_60942, Value(function(w9522, "draw", 0, {K_60941, g_60942}, 2))});
}
// glider 41412
Value w9523(const Call& c) { (void)c;     Value c2_60943 = c[0]; Value x_60944 = c[1]; Value y_60945 = c[2]; Value m3_60946 = c[3]; Value d_60947 = c[4]; Value o_60948 = c[5]; 
double k_60949 = Jmax(num(m3_60946), 0.55);
(void)({ const Value t130684 = ({ const Value t130682 = o_60948; ({ const Value t130683[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t130682, NM(193), SITE(89158), t130683, uint32_t(1)); }); }); set(c2_60943, NM(27), t130684, SITE(89159)); t130684; });
(void)({ const Value t130685 = get(o_60948, NM(268), SITE(89160)); set(c2_60943, NM(178), t130685, SITE(89161)); t130685; });
(void)({ const double t130686 = 0.7; set(c2_60943, NM(182), Value(t130686), SITE(89162)); t130686; });
(void)({ const Value t130687 = c2_60943; invoke(t130687, NM(35), SITE(89163), nullptr, uint32_t(0)); });
(void)({ const Value t130688 = c2_60943; ({ const Value t130689[] = {x_60944, y_60945}; invoke(t130688, NM(200), SITE(89164), t130689, uint32_t(2)); }); });
(void)({ const Value t130690 = c2_60943; ({ const Value t130691[] = {Value((num(d_60947) * k_60949)), Value(k_60949)}; invoke(t130690, NM(175), SITE(89165), t130691, uint32_t(2)); }); });
(void)({ const Value t130692 = c2_60943; invoke(t130692, NM(179), SITE(89166), nullptr, uint32_t(0)); });
(void)({ const Value t130693 = c2_60943; ({ const Value t130694[] = {Value(3.2), Value(0.0)}; invoke(t130693, NM(186), SITE(89167), t130694, uint32_t(2)); }); });
(void)({ const Value t130695 = c2_60943; ({ const Value t130696[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t130695, NM(242), SITE(89168), t130696, uint32_t(4)); }); });
(void)({ const Value t130697 = c2_60943; ({ const Value t130698[] = {Value((-3.6)), Value((-0.1))}; invoke(t130697, NM(185), SITE(89169), t130698, uint32_t(2)); }); });
(void)({ const Value t130699 = c2_60943; ({ const Value t130700[] = {Value((-4.0)), Value((-1.3))}; invoke(t130699, NM(185), SITE(89170), t130700, uint32_t(2)); }); });
(void)({ const Value t130701 = c2_60943; ({ const Value t130702[] = {Value((-3.3)), Value((-1.3))}; invoke(t130701, NM(185), SITE(89171), t130702, uint32_t(2)); }); });
(void)({ const Value t130703 = c2_60943; ({ const Value t130704[] = {Value((-2.9)), Value(0.1)}; invoke(t130703, NM(185), SITE(89172), t130704, uint32_t(2)); }); });
(void)({ const Value t130705 = c2_60943; ({ const Value t130706[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t130705, NM(242), SITE(89173), t130706, uint32_t(4)); }); });
(void)({ const Value t130707 = c2_60943; invoke(t130707, NM(181), SITE(89174), nullptr, uint32_t(0)); });
(void)({ const Value t130708 = c2_60943; invoke(t130708, NM(179), SITE(89175), nullptr, uint32_t(0)); });
double w_60950 = (2.0 + (7.0 * num(({ const Value t130709 = get(o_60948, NM(390), SITE(89176)); truthy(t130709) ? t130709 : Value(0.15); }))));
(void)({ const Value t130710 = c2_60943; ({ const Value t130711[] = {Value(0.9), Value((-0.3))}; invoke(t130710, NM(186), SITE(89177), t130711, uint32_t(2)); }); });
(void)({ const Value t130712 = c2_60943; ({ const Value t130713[] = {Value((0.6 - (w_60950 * 0.15))), Value(((-0.3) - (w_60950 * 0.35)))}; invoke(t130712, NM(185), SITE(89178), t130713, uint32_t(2)); }); });
(void)({ const Value t130714 = c2_60943; ({ const Value t130715[] = {Value(0.0), Value((-0.2))}; invoke(t130714, NM(185), SITE(89179), t130715, uint32_t(2)); }); });
(void)({ const Value t130716 = c2_60943; ({ const Value t130717[] = {Value((0.2 + (w_60950 * 0.1))), Value((w_60950 * 0.28))}; invoke(t130716, NM(185), SITE(89180), t130717, uint32_t(2)); }); });
(void)({ const Value t130718 = c2_60943; invoke(t130718, NM(184), SITE(89181), nullptr, uint32_t(0)); });
(void)({ const Value t130719 = c2_60943; invoke(t130719, NM(181), SITE(89182), nullptr, uint32_t(0)); });
(void)({ const Value t130720 = c2_60943; invoke(t130720, NM(40), SITE(89183), nullptr, uint32_t(0)); });
return undefined;
}
// blur 43724
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61263 = c[0]; Value n3_61264 = c[1]; Value r_61265 = c[2]; 
if (less(r_61265, Value(1.0), 0)) {
return a2_61263;
}
Value b_61266 = ({ const Value t131572[] = {n3_61264}; construct(global(NM(539), SITE(89866)), t131572, uint32_t(1)); }); double w_61267 = ((2.0 * num(r_61265)) + 1.0);
{ double p_61268 = 0.0;
for (; (p_61268 < 3.0); (p_61268 = (p_61268 + 1.0))) {
{
Value s2_61269 = Value(0.0);
{ double i_61270 = (-num(r_61265));
for (; less(Value(i_61270), r_61265, 2); (i_61270 = (i_61270 + 1.0))) {
(void)(s2_61269 = ({ Value t131576 = s2_61269; add(t131576, element(a2_61263, ({ const Value t131575[] = {Value(i_61270), Value(0.0), Value((num(n3_61264) - 1.0))}; call(G.clamp7_1477, undefined, t131575, uint32_t(3)); }))); }));
} }
{ double i_61271 = 0.0;
for (; less(Value(i_61271), n3_61264, 0); (i_61271 = (i_61271 + 1.0))) {
{
(void)({ double t131579 = i_61271; ({ const double t131578 = (num(s2_61269) / w_61267); put(b_61266, Value(t131579), Value(t131578)); t131578; }); });
(void)(s2_61269 = ({ Value t131582 = s2_61269; add(t131582, Value(({ Value t131581 = element(a2_61263, ({ double t131580 = (num(n3_61264) - 1.0); Jmin(t131580, num(add(add(Value(i_61271), r_61265), Value(1.0)))); })); (num(t131581) - num(element(a2_61263, Jmax(0.0, (i_61271 - num(r_61265)))))); }))); }));
}
} }
(void)({ const Value t131583 = a2_61263; ({ const Value t131584[] = {b_61266}; invoke(t131583, NM(199), SITE(89867), t131584, uint32_t(1)); }); });
}
} }
return a2_61263;
}
// function 47623
Value w9706(const Call& c) { (void)c;   const Value open11_61682 = c.fn->held_()[0]; const Value t_61680 = c.fn->held_()[1]; const Value e_61675 = c.fn->held_()[2]; const double ux_61678 = num(c.fn->held_()[3]); const double uy_61679 = num(c.fn->held_()[4]);  Value k_61698 = c[0]; 
return f1699(glue({f9705(5.0, (num(k_61698) * 2.6), 1.7, t_61680, e_61675, ux_61678, uy_61679), TX(231), ({ double t132457 = (5.0 + (9.0 * num(open11_61682))); f9705(t132457, (num(k_61698) * 4.4), 1.5, t_61680, e_61675, ux_61678, uy_61679); })}));
}
// vice 49021
Value w9778(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1774;
}
// make 49207
Value w9826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61842 = c[0]; 
Value out10_61843 = Value(array()); Value w_61844 = get(self, NM(4), SITE(90494)); Value K_61845 = get(self, NM(1029), SITE(90495)); double S03_61846 = (num(j_61842) * G.CELL7_1584); Value N8_61847 = ({ const Value t132716 = self; ({ const Value t132717[] = {Value((S03_61846 + 1.0))}; invoke(t132716, NM(1395), SITE(90496), t132717, uint32_t(1)); }); }); bool stony_61848 = equal(get(self, NM(50), SITE(90497)), TX(64)); double busy3_61849 = ({ double t132723 = (0.35 + (1.3 * Jpow(num(({ const Value t132718 = self; ({ const Value t132719[] = {Value(50.0), ({ const Value t132720[] = {Value((num(j_61842) / 5.0))}; call(G.floor4_1588, undefined, t132720, uint32_t(1)); })}; invoke(t132718, NM(202), SITE(90498), t132719, uint32_t(2)); }); })), 1.4))); (t132723 + (0.3 * num(({ const Value t132721 = self; ({ const Value t132722[] = {Value(51.0), j_61842}; invoke(t132721, NM(202), SITE(90499), t132722, uint32_t(2)); }); })))); }); Value region2_61850 = ({ const Value t132724 = w_61844; ({ const Value t132725[] = {Value((S03_61846 + 25.0))}; invoke(t132724, NM(432), SITE(90500), t132725, uint32_t(1)); }); }); Value town2_61851 = ({ const Value t132726 = get(region2_61850, NM(129), SITE(90501)); !truthy(t132726) ? t132726 : Value(!truthy(get(region2_61850, NM(913), SITE(90502)))); });
Value area5_61852 = Value(function(w9827, "area5", 2, {out10_61843}, 2)); Value line8_61853 = Value(function(w9828, "line8", 3, {out10_61843}, 2));
Value free4_61854 = Value(function(w9829, "free4", 2, {self}, 2)); Value near13_61855 = Value(function(w9830, "near13", 1, {w_61844}, 2)); Value far7_61856 = Value(function(w9831, "far7", 1, {w_61844}, 2));
Value throwN_61858 = Value(function(w9834, "throwN", 3, {Value(busy3_61849), j_61842, self}, 2));
Value someLane_61860 = Value(function(w9837, "someLane", 2, {w_61844}, 2));
{ double X_61908 = S03_61846;
for (; ({ double t132729 = X_61908; (t132729 < (S03_61846 + G.CELL7_1584)); }); (void)(X_61908 = ({ double t132727 = X_61908; (t132727 + G.STEP5_1585); }))) {
{
Value p_61909 = ({ const Value t132730 = self; ({ const Value t132731[] = {Value((X_61908 - 1.0))}; invoke(t132730, NM(121), SITE(90503), t132731, uint32_t(1)); }); }); Value q2_61910 = ({ const Value t132732 = self; ({ const Value t132733[] = {Value((X_61908 + 1.0))}; invoke(t132732, NM(121), SITE(90504), t132733, uint32_t(1)); }); });
if (((((({ Value t132734 = get(p_61909, NM(213), SITE(90505)); !equal(t132734, get(q2_61910, NM(213), SITE(90506))); }) && !equal(get(p_61909, NM(57), SITE(90507)), TX(29))) && !equal(get(q2_61910, NM(57), SITE(90508)), TX(29))) && !equal(get(p_61909, NM(57), SITE(90509)), TX(227))) && !equal(get(q2_61910, NM(57), SITE(90510)), TX(227)))) {
{
Value Q5_61911 = ({ const Value t132735 = w_61844; ({ const Value t132736[] = {Value(X_61908)}; invoke(t132735, NM(146), SITE(90511), t132736, uint32_t(1)); }); }); bool div_61912 = less(get(Q5_61911, NM(534), SITE(90512)), Value(0.5), 1);
(void)({ Value t132738 = listed({listed({Value(X_61908), Value(f9830(Value(X_61908), w_61844))}), listed({Value(X_61908), Value((div_61912 ? (({ double t132737 = G.LANE_263; (t132737 * (num(get(Q5_61911, NM(145), SITE(90513))) - 0.5)); }) + 0.2) : f9831(Value(X_61908), w_61844)))})}); f9828(t132738, Value(0.055), Value(0.5), made(SHAPE(1568), {Value(1.0), Value(1.0)}), out10_61843); });
}
}
if (less(get(({ const Value t132739 = w_61844; ({ const Value t132740[] = {Value(X_61908)}; invoke(t132739, NM(146), SITE(90514), t132740, uint32_t(1)); }); }), NM(534), SITE(90515)), Value(0.5), 1)) {
{
Value c2_61913 = ({ const Value t132741 = self; ({ const Value t132742[] = {Value((X_61908 - 1.0)), Value((-1.0))}; invoke(t132741, NM(121), SITE(90516), t132742, uint32_t(2)); }); }); Value d_61914 = ({ const Value t132743 = self; ({ const Value t132744[] = {Value((X_61908 + 1.0)), Value((-1.0))}; invoke(t132743, NM(121), SITE(90517), t132744, uint32_t(2)); }); });
if (((({ Value t132745 = get(c2_61913, NM(213), SITE(90518)); !equal(t132745, get(d_61914, NM(213), SITE(90519))); }) && !equal(get(c2_61913, NM(57), SITE(90520)), TX(29))) && !equal(get(d_61914, NM(57), SITE(90521)), TX(29)))) {
(void)({ Value t132750 = listed({listed({Value(X_61908), Value((({ Value t132749 = ({ const Value t132746[] = {({ const Value t132747 = w_61844; ({ const Value t132748[] = {Value(X_61908)}; invoke(t132747, NM(146), SITE(90522), t132748, uint32_t(1)); }); })}; call(G.base_270, undefined, t132746, uint32_t(1)); }); (num(t132749) - G.OURS_264); }) - 2.2))}), listed({Value(X_61908), Value(f9831(Value(X_61908), w_61844))})}); f9828(t132750, Value(0.055), Value(0.5), made(SHAPE(1569), {Value(1.0)}), out10_61843); });
}
}
}
}
} }
for (Walk t132751(get(N8_61847, NM(1711), SITE(90523))); t132751.next();) { Value b_61915 = t132751.now();
for (Walk t132752(listed({listed({Value(({ double t132757 = ({ Value t132756 = ({ const Value t132754[] = {Value(({ double t132755 = (num(get(b_61915, NM(78), SITE(90524))) - 5.0); (t132755 / G.STEP5_1585); }))}; call(G.floor4_1588, undefined, t132754, uint32_t(1)); }); (num(t132756) * G.STEP5_1585); }); (t132757 + G.STEP5_1585); })), Value(1.0)}), listed({Value(({ double t132759 = std::ceil(({ double t132758 = (num(get(b_61915, NM(76), SITE(90525))) - 5.0); (t132758 / G.STEP5_1585); })); (t132759 * G.STEP5_1585); })), Value((-1.0))})})); t132752.next();) { const Value t132753 = listOf(t132752.now()); Value X_61916 = element(t132753, 0.0); Value d_61917 = element(t132753, 1.0);
if ((less(X_61916, Value(S03_61846), 3) && less(X_61916, Value((S03_61846 + G.CELL7_1584)), 0))) {
{
(void)({ Value t132760 = listed({listed({X_61916, Value(f9830(X_61916, w_61844))}), listed({X_61916, Value(f9831(X_61916, w_61844))})}); f9828(t132760, Value(0.16), Value(0.42), made(SHAPE(1568), {Value(1.0), Value(1.0)}), out10_61843); });
(void)({ Value t132761 = listed({listed({add(X_61916, Value((0.22 * num(d_61917)))), Value(f9830(X_61916, w_61844))}), listed({add(X_61916, Value((0.22 * num(d_61917)))), Value(f9831(X_61916, w_61844))})}); f9828(t132761, Value(0.05), Value(1.35), made(SHAPE(1569), {Value(1.0)}), out10_61843); });
}
}
}
}
for (Walk t132762(({ const Value t132764[] = {w_61844, Value(S03_61846), Value((S03_61846 + G.CELL7_1584))}; call(G.holesOf_1604, undefined, t132764, uint32_t(3)); })); t132762.next();) { const Value t132763 = listOf(t132762.now()); Value X_61918 = element(t132763, 0.0); Value z_61919 = element(t132763, 1.0); Value r_61920 = element(t132763, 2.0);
{
Value id_61921 = ({ const Value t132765[] = {Value((num(X_61918) * 3.0))}; call(G.round5_1589, undefined, t132765, uint32_t(1)); });
(void)({ Value t132768 = ({ const Value t132766 = self; ({ const Value t132767[] = {X_61918, Value((num(z_61919) - G.OURS_264)), Value((num(r_61920) * 1.2)), Value(1.1), id_61921}; invoke(t132766, NM(1859), SITE(90526), t132767, uint32_t(5)); }); }); Value t132769 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9827(t132768, t132769, made(SHAPE(1570), {Value(1.0), Value(1.0)}), out10_61843); });
(void)({ Value t132772 = ({ const Value t132770 = self; ({ const Value t132771[] = {X_61918, Value((num(z_61919) - G.OURS_264)), r_61920, Value(1.1), id_61921}; invoke(t132770, NM(1859), SITE(90527), t132771, uint32_t(5)); }); }); Value t132773 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9827(t132772, t132773, made(SHAPE(1570), {Value(1.0), Value(1.0)}), out10_61843); });
}
}
Value k0_61861 = ({ const Value t132774 = self; ({ const Value t132775[] = {Value((S03_61846 + 25.0))}; invoke(t132774, NM(121), SITE(90528), t132775, uint32_t(1)); }); });
if (equal(get(k0_61861, NM(57), SITE(90529)), TX(227))) {
return out10_61843;
}
if (equal(get(k0_61861, NM(57), SITE(90530)), TX(29))) {
{
(void)({ const Value t132776 = self; ({ const Value t132777[] = {j_61842, Value(S03_61846), k0_61861, throwN_61858, area5_61852, line8_61853, near13_61855, far7_61856}; invoke(t132776, NM(1310), SITE(90531), t132777, uint32_t(8)); }); });
return out10_61843;
}
}
bool slabs2_61862 = (equal(get(k0_61861, NM(57), SITE(90532)), TX(33)) || equal(get(k0_61861, NM(57), SITE(90533)), TX(1843))); Value rate_61863 = get(k0_61861, NM(1624), SITE(90534)); bool fresh4_61864 = equal(get(k0_61861, NM(57), SITE(90535)), TX(5007)); bool plain11_61865 = (!equal(get(k0_61861, NM(57), SITE(90536)), TX(2197)) && !equal(get(k0_61861, NM(57), SITE(90537)), TX(1695))); Value D10_61866 = get(K_61845, NM(223), SITE(90538)); Value tar5_61867 = (slabs2_61862 ? Value(0.66) : D10_61866);
Value on13_61869 = Value(function(w9839, "on13", 2, {free4_61854, N8_61847}, 2));
if (stony_61848) {
return ({ ({ const Value t132778 = self; ({ const Value t132779[] = {j_61842, Value(S03_61846), k0_61861, throwN_61858, area5_61852, line8_61853, near13_61855, far7_61856, on13_61869}; invoke(t132778, NM(350), SITE(90539), t132779, uint32_t(9)); }); }); (out10_61843); });
}
if (slabs2_61862) {
{
(void)({ const Value t132780[] = {Value((2.2 * num(rate_61863))), Value(0.0), Value(function(w9840, "", 1, {Value(S03_61846), someLane_61860, on13_61869, k0_61861, area5_61852, w_61844, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132780, uint32_t(3)); });
(void)({ const Value t132781[] = {Value((1.6 * num(rate_61863))), Value(1.0), Value(function(w9841, "", 1, {Value(S03_61846), someLane_61860, on13_61869, area5_61852, w_61844, free4_61854, N8_61847, out10_61843}, 2))}; call(throwN_61858, undefined, t132781, uint32_t(3)); });
}
} else {
{
(void)({ const Value t132782[] = {Value(({ double t132783 = (num(get(K_61845, NM(127), SITE(90540))) * num(rate_61863)); (t132783 * (truthy(town2_61851) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9842, "", 1, {Value(S03_61846), someLane_61860, on13_61869, area5_61852, w_61844, free4_61854, N8_61847, Value(fresh4_61864), D10_61866, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132782, uint32_t(3)); });
(void)({ const Value t132784[] = {Value((plain11_61865 ? ({ double t132787 = ({ Value t132786 = get(K_61845, NM(2937), SITE(90541)); (num(t132786) * num(({ const Value t132785[] = {rate_61863, Value(0.2)}; call(G.max9_1591, undefined, t132785, uint32_t(2)); }))); }); (t132787 * (truthy(town2_61851) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9843, "", 1, {Value(S03_61846), on13_61869, w_61844, near13_61855, far7_61856, area5_61852, free4_61854, N8_61847, Value(fresh4_61864), D10_61866, out10_61843}, 2))}; call(throwN_61858, undefined, t132784, uint32_t(3)); });
(void)({ const Value t132788[] = {Value((plain11_61865 ? ({ double t132791 = ({ Value t132790 = get(K_61845, NM(95), SITE(90542)); (num(t132790) * num(({ const Value t132789[] = {rate_61863, Value(0.3)}; call(G.max9_1591, undefined, t132789, uint32_t(2)); }))); }); (t132791 * (truthy(town2_61851) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9844, "", 1, {Value(S03_61846), someLane_61860, on13_61869, area5_61852, w_61844, Value(fresh4_61864), D10_61866, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132788, uint32_t(3)); });
(void)({ const Value t132792[] = {Value((plain11_61865 ? (num(get(K_61845, NM(2938), SITE(90543))) * num(rate_61863)) : 0.0)), Value(3.0), Value(function(w9845, "", 1, {Value(S03_61846), someLane_61860, on13_61869, area5_61852, j_61842, D10_61866, w_61844, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132792, uint32_t(3)); });
(void)({ const Value t132793[] = {Value((plain11_61865 ? ({ Value t132795 = ({ const Value t132794 = get(K_61845, NM(1121), SITE(90544)); truthy(t132794) ? t132794 : Value(0.0); }); (num(t132795) * num((less(rate_61863, Value(0.7), 1) ? rate_61863 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9846, "", 1, {Value(S03_61846), far7_61856, near13_61855, j_61842, on13_61869, area5_61852, w_61844, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132793, uint32_t(3)); });
double wide4_61936 = (equal(get(self, NM(50), SITE(90545)), TX(35)) ? 0.085 : 0.065);
(void)({ const Value t132796[] = {Value((plain11_61865 ? (num(get(K_61845, NM(1871), SITE(90546))) * num(rate_61863)) : 0.0)), Value(5.0), Value(function(w9847, "", 1, {Value(S03_61846), on13_61869, w_61844, far7_61856, near13_61855, j_61842, line8_61853, Value(wide4_61936), free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132796, uint32_t(3)); });
(void)({ const Value t132797[] = {Value((plain11_61865 ? (num(get(K_61845, NM(393), SITE(90547))) * num(rate_61863)) : 0.0)), Value(6.0), Value(function(w9848, "", 1, {Value(S03_61846), someLane_61860, on13_61869, j_61842, line8_61853, Value(wide4_61936), w_61844, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132797, uint32_t(3)); });
Value g1_61937 = (equal(Value(kindOf(get(region2_61850, NM(391), SITE(90551)))), TX(125)) ? ({ const Value t132798 = region2_61850; ({ const Value t132799[] = {Value(Jmod(num(get(w_61844, NM(376), SITE(90548))), 365.0))}; invoke(t132798, NM(391), SITE(90549), t132799, uint32_t(1)); }); }) : get(region2_61850, NM(391), SITE(90550))); Value g0_61938 = ({ const Value t132801 = g1_61937; truthy(t132801) ? t132801 : ({ const Value t132800[] = {get(w_61844, NM(79), SITE(90552)), region2_61850}; call(G.soilOf_287, undefined, t132800, uint32_t(2)); }); }); Value S0__61939 = ({ const Value t132802[] = {get(w_61844, NM(79), SITE(90553)), region2_61850}; call(G.soilOf_287, undefined, t132802, uint32_t(2)); }); Value rubble2_61941 = f9849(({ const Value t132803 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t132804[] = {Value(function(w9851, "", 1, {k0_61861, S0__61939, g0_61938}, 2))}; invoke(t132803, NM(16), SITE(90554), t132804, uint32_t(1)); }); }), k0_61861); bool rail3_61942 = less(get(({ const Value t132805 = w_61844; ({ const Value t132806[] = {Value((S03_61846 + 25.0))}; invoke(t132805, NM(146), SITE(90555), t132806, uint32_t(1)); }); }), NM(534), SITE(90556)), Value(0.3), 1);
(void)({ const Value t132807[] = {Value((((plain11_61865 && !truthy(town2_61851)) && !rail3_61942) ? (num(({ const Value t132808 = get(K_61845, NM(207), SITE(90557)); truthy(t132808) ? t132808 : Value(0.0); })) * num(rate_61863)) : 0.0)), Value(7.0), Value(function(w9852, "", 1, {Value(S03_61846), on13_61869, near13_61855, far7_61856, j_61842, area5_61852, rubble2_61941, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132807, uint32_t(3)); });
}
}
{
bool rail3_62009 = less(get(({ const Value t132809 = w_61844; ({ const Value t132810[] = {Value((S03_61846 + 25.0))}; invoke(t132809, NM(146), SITE(90558), t132810, uint32_t(1)); }); }), NM(534), SITE(90559)), Value(0.3), 1); Value own9_62010 = ({ const Value t132811[] = {get(w_61844, NM(79), SITE(90560)), region2_61850}; call(G.soilOf_287, undefined, t132811, uint32_t(2)); }); Value dusty2_62011 = ({ const Value t132812 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t132813[] = {Value(function(w9854, "", 2, {own9_62010, k0_61861}, 2))}; invoke(t132812, NM(16), SITE(90561), t132813, uint32_t(1)); }); });
if (truthy(({ const Value t132815 = ({ const Value t132814 = get(K_61845, NM(209), SITE(90562)); !truthy(t132814) ? t132814 : Value(plain11_61865); }); !truthy(t132815) ? t132815 : Value(!truthy(town2_61851)); }))) {
(void)({ const Value t132816[] = {Value((({ Value t132817 = get(K_61845, NM(209), SITE(90563)); (num(t132817) * (0.4 + (num(rate_61863) * 0.5))); }) * (rail3_62009 ? 0.4 : 1.0))), Value(8.0), Value(function(w9855, "", 1, {Value(S03_61846), on13_61869, near13_61855, far7_61856, j_61842, area5_61852, dusty2_62011, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132816, uint32_t(3)); });
}
}
(void)({ const Value t132818[] = {Value(({ double t132820 = (num(({ const Value t132819 = get(K_61845, NM(2270), SITE(90564)); truthy(t132819) ? t132819 : Value(0.0); })) * 0.7); (t132820 * (truthy(town2_61851) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9857, "", 1, {Value(S03_61846), someLane_61860, on13_61869, area5_61852, j_61842, Value(slabs2_61862), w_61844, free4_61854, N8_61847, out10_61843, self}, 2))}; call(throwN_61858, undefined, t132818, uint32_t(3)); });
(void)({ const Value t132821 = self; ({ const Value t132822[] = {j_61842, Value(S03_61846), K_61845, throwN_61858, on13_61869, line8_61853, someLane_61860}; invoke(t132821, NM(2939), SITE(90565), t132822, uint32_t(7)); }); });
(void)({ const Value t132823 = self; ({ const Value t132824[] = {N8_61847, Value(S03_61846), line8_61853, area5_61852}; invoke(t132823, NM(850), SITE(90566), t132824, uint32_t(4)); }); });
return out10_61843;
}
// lights3 49229
Value f9832(Value a2_61889, Value b_61890, double m3_61891, Value N8_61847) { 
return ({ const Value t132850 = get(N8_61847, NM(73), SITE(90576)); ({ const Value t132851[] = {Value(function(w9833, "", 1, {a2_61889, Value(m3_61891), b_61890}, 2))}; invoke(t132850, NM(56), SITE(90577), t132851, uint32_t(1)); }); });
}
// function 49352
Value w9855(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61846 = num(c.fn->held_()[0]); const Value on13_61869 = c.fn->held_()[1]; const Value near13_61855 = c.fn->held_()[2]; const Value far7_61856 = c.fn->held_()[3]; const Value j_61842 = c.fn->held_()[4]; const Value area5_61852 = c.fn->held_()[5]; const Value dusty2_62011 = c.fn->held_()[6]; const Value free4_61854 = c.fn->held_()[7]; const Value N8_61847 = c.fn->held_()[8]; const Value out10_61843 = c.fn->held_()[9];  Value h4_62014 = c[0]; 
double X_62015 = (S03_61846 + ({ Value t133065 = ({ const Value t133064[] = {Value(0.0)}; call(h4_62014, undefined, t133064, uint32_t(1)); }); (num(t133065) * G.CELL7_1584); })); double l_62016 = (6.0 + (20.0 * Jpow(num(({ const Value t133066[] = {Value(1.0)}; call(h4_62014, undefined, t133066, uint32_t(1)); })), 1.4))); double side7_62017 = (less(({ const Value t133067[] = {Value(2.0)}; call(h4_62014, undefined, t133067, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f9839(Value(X_62015), Value((X_62015 + l_62016)), free4_61854, N8_61847))) {
(void)({ const Value t133068 = self; ({ const Value t133069[] = {Value(X_62015), Value(l_62016), Value((0.25 + (0.6 * num(({ const Value t133070[] = {Value(3.0)}; call(h4_62014, undefined, t133070, uint32_t(1)); }))))), Value(side7_62017), near13_61855, far7_61856, j_61842, ({ const Value t133071[] = {Value(4.0)}; call(h4_62014, undefined, t133071, uint32_t(1)); }), Value(function(w9856, "", 1, {area5_61852, dusty2_62011, out10_61843}, 2))}; invoke(t133068, NM(2940), SITE(90619), t133069, uint32_t(9)); }); });
}
return undefined;
}
// now2 50249
Value w9948(const Call& c) { (void)c;      
return ({ const Value t134115 = global(NM(1071), SITE(90734)); invoke(t134115, NM(979), SITE(90735), nullptr, uint32_t(0)); });
}
// DOM8 50701
Value w9963(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90778)), NM(41), SITE(90779)))), TX(125))));
}
// mine 51451
Value w9990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_62978 = c[0]; 
for (Keys t134721(G.OWN4_1690); t134721.next();) { Value k_62979 = t134721.now();
if (({ Value t134722 = element(own9_62978, k_62979); !equal(t134722, ({ 0.0; undefined; })); })) {
(void)({ Value t134724 = get(self, NM(124), SITE(91407)); ({ const Value t134723 = element(own9_62978, k_62979); put(t134724, k_62979, t134723); t134723; }); });
}
}
return undefined;
}
// course 51524
Value w10003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63009 = c[0]; Value rate_63010 = c[1]; 
double w_63011 = ({ double t134793 = (num(dt_63009) / 3600.0); (t134793 * num(({ const Value t134792[] = {rate_63010, Value(6.0), Value(16.0)}; call(G.clamp4_255, undefined, t134792, uint32_t(3)); }))); });
(void)({ const Value t134794 = self; const Value t134796 = get(t134794, NM(2966), SITE(91460)); const Value t134797 = add(t134796, Value(w_63011)); set(t134794, NM(2966), t134797, SITE(91461)); t134797; });
if (({ Value t134798 = get(self, NM(2966), SITE(91462)); less(t134798, get(self, NM(525), SITE(91463)), 0); })) {
{
if ((((equal(get(self, NM(979), SITE(91464)), TX(7091)) || equal(get(self, NM(979), SITE(91465)), TX(7092))) && !truthy(({ const Value t134799 = self; ({ const Value t134800[] = {get(self, NM(979), SITE(91466))}; invoke(t134799, NM(2820), SITE(91467), t134800, uint32_t(1)); }); }))) && less(get(self, NM(568), SITE(91468)), Value(1.0), 3))) {
(void)({ const double t134802 = ({ Value t134801 = get(self, NM(525), SITE(91469)); Jmin(num(t134801), num(add(get(self, NM(2966), SITE(91470)), Value(0.4)))); }); set(self, NM(525), Value(t134802), SITE(91471)); t134802; });
}
return undefined;
}
}
Value k_63012 = ({ const Value t134803 = self; invoke(t134803, NM(2534), SITE(91472), nullptr, uint32_t(0)); }); Value c2_63013 = ({ const Value t134804 = element(G.COURSE_1700, k_63012); truthy(t134804) ? t134804 : get(G.COURSE_1700, NM(2976), SITE(91473)); }); double come_63014 = ({ double t134807 = ({ Value t134806 = get(c2_63013, NM(2900), SITE(91474)); (num(t134806) * (0.8 + (0.5 * num(({ const Value t134805 = self; invoke(t134805, NM(1305), SITE(91475), nullptr, uint32_t(0)); }))))); }); (t134807 * ((equal(get(self, NM(979), SITE(91476)), TX(7091)) || equal(get(self, NM(979), SITE(91477)), TX(7092))) ? 0.8 : 1.0)); });
(void)({ const Value t134813 = ({ Value t134812 = ({ Value t134808 = add(get(self, NM(2966), SITE(91478)), Value(come_63014)); add(t134808, get(c2_63013, NM(125), SITE(91479))); }); add(t134812, Value(({ double t134811 = ({ Value t134809 = get(c2_63013, NM(126), SITE(91480)); (num(t134809) - num(get(c2_63013, NM(125), SITE(91481)))); }); (t134811 * num(({ const Value t134810 = self; invoke(t134810, NM(1305), SITE(91482), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(525), t134813, SITE(91483)); t134813; });
(void)({ const Value t134814 = self; ({ const Value t134815[] = {k_63012, Value(((come_63014 * 3600.0) / num(({ const Value t134816[] = {rate_63010, Value(6.0), Value(16.0)}; call(G.clamp4_255, undefined, t134816, uint32_t(3)); }))))}; invoke(t134814, NM(390), SITE(91484), t134815, uint32_t(2)); }); });
return undefined;
}
// fly 52128
Value w10049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63267 = c[0]; Value e_63268 = c[1]; 
Value R4_63269 = ({ Value t135752 = G.RATES2_1720; element(t135752, get(e_63268, NM(163), SITE(92331))); }); const Value t135753 = K_63267; needObject(t135753); Value c2_63270 = get(t135753, NM(159), SITE(92332)); double m3_63271 = ({ Value t135755 = get(K_63267, NM(201), SITE(92333)); (num(t135755) / num(({ Value t135754 = get(e_63268, NM(138), SITE(92334)); add(t135754, get(K_63267, NM(313), SITE(92335))); }))); }); Value t_63272 = get(e_63268, NM(152), SITE(92336)); Value x_63273 = ({ const Value t135756 = K_63267; ({ const Value t135757[] = {get(e_63268, NM(113), SITE(92337)), get(e_63268, NM(138), SITE(92338))}; invoke(t135756, NM(322), SITE(92339), t135757, uint32_t(2)); }); }); double hop2_63274 = (truthy(get(R4_63269, NM(860), SITE(92345))) ? ({ double t135759 = std::fabs(std::sin(num(({ double t135758 = (num(t_63272) * 2.6); add(Value(t135758), get(e_63268, NM(50), SITE(92340))); })))); (t135759 * num(get(R4_63269, NM(860), SITE(92341)))); }) : ({ double t135763 = ({ Value t135761 = get(e_63268, NM(202), SITE(92342)); (num(t135761) * (0.8 + (0.35 * num(({ const Value t135760[] = {get(e_63268, NM(50), SITE(92343)), Value(5.0), Value((num(t_63272) * 0.5))}; call(G.noise_260, undefined, t135760, uint32_t(3)); }))))); }); (t135763 + (0.5 * std::sin(num(({ double t135762 = (num(t_63272) * 1.4); add(Value(t135762), get(e_63268, NM(50), SITE(92344))); }))))); }));
if ((less(x_63273, Value((num(get(get(K_63267, NM(112), SITE(92346)), NM(7), SITE(92347))) - (6.0 * m3_63271))), 0) || less(x_63273, add(get(K_63267, NM(326), SITE(92348)), Value((6.0 * m3_63271))), 1))) {
return undefined;
}
Value y_63275 = ({ const Value t135764 = K_63267; ({ const Value t135765[] = {add(({ const Value t135766 = self; ({ const Value t135767[] = {K_63267, get(e_63268, NM(113), SITE(92349)), get(e_63268, NM(138), SITE(92350))}; invoke(t135766, NM(391), SITE(92351), t135767, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_63274))), get(e_63268, NM(138), SITE(92352))}; invoke(t135764, NM(323), SITE(92353), t135765, uint32_t(2)); }); }); Value P15_63276 = Value(function(w10050, "P15", 1, {K_63267, e_63268, self}, 2)); Value ink2_63277 = get(K_63267, NM(268), SITE(92354));
if (equal(get(e_63268, NM(163), SITE(92355)), TX(642))) {
{
(void)({ const Value t135769 = ({ const Value t135768[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_63276, undefined, t135768, uint32_t(1)); }); set(c2_63270, NM(178), t135769, SITE(92356)); t135769; });
(void)({ const double t135770 = 1.5; set(c2_63270, NM(182), Value(t135770), SITE(92357)); t135770; });
(void)({ const Value t135771 = c2_63270; invoke(t135771, NM(179), SITE(92358), nullptr, uint32_t(0)); });
(void)({ const Value t135772 = K_63267; ({ const Value t135773[] = {c2_63270, x_63273, y_63275, Value(Jmax(4.0, (0.7 * m3_63271))), Value((num(t_63272) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_63272) * 3.0)))), Value(1.0)}; invoke(t135772, NM(1518), SITE(92359), t135773, uint32_t(8)); }); });
(void)({ const Value t135774 = c2_63270; invoke(t135774, NM(183), SITE(92360), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_63268, NM(163), SITE(92361)), TX(546))) {
{
(void)({ const Value t135775 = c2_63270; invoke(t135775, NM(35), SITE(92362), nullptr, uint32_t(0)); });
(void)({ const Value t135776 = c2_63270; ({ const Value t135777[] = {x_63273, y_63275}; invoke(t135776, NM(200), SITE(92363), t135777, uint32_t(2)); }); });
(void)({ const Value t135778 = c2_63270; ({ const Value t135779[] = {Value(({ double t135781 = (0.22 * std::sin(num(({ double t135780 = (num(t_63272) * 0.7); add(Value(t135780), get(e_63268, NM(50), SITE(92364))); })))); (t135781 + (0.1 * std::sin((num(t_63272) * 1.9)))); }))}; invoke(t135778, NM(597), SITE(92365), t135779, uint32_t(1)); }); });
(void)({ const Value t135782 = K_63267; ({ const Value t135783[] = {c2_63270, TX(546), Value(0.0), Value((1.0 * m3_63271)), Value(m3_63271), made(SHAPE(1613), {Value((-num(get(e_63268, NM(688), SITE(92366))))), Value((std::sin((num(t_63272) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_63272) * 7.5))))), ({ const Value t135784[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_63276, undefined, t135784, uint32_t(1)); }), ({ const Value t135785[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63276, undefined, t135785, uint32_t(1)); }), ({ const Value t135786[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_63276, undefined, t135786, uint32_t(1)); }), ({ const Value t135787[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_63276, undefined, t135787, uint32_t(1)); }), ({ const Value t135788[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_63276, undefined, t135788, uint32_t(1)); }), ink2_63277, Value((num(t_63272) * 1.6)), Value(0.8)})}; invoke(t135782, NM(1519), SITE(92367), t135783, uint32_t(6)); }); });
(void)({ const Value t135789 = c2_63270; invoke(t135789, NM(40), SITE(92368), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t135790 = c2_63270; invoke(t135790, NM(35), SITE(92369), nullptr, uint32_t(0)); });
(void)({ const Value t135791 = c2_63270; ({ const Value t135792[] = {x_63273, y_63275}; invoke(t135791, NM(200), SITE(92370), t135792, uint32_t(2)); }); });
{
Value b_63279 = ({ const Value t135794 = ({ Value t135793 = G.BIG3_1721; element(t135793, get(e_63268, NM(163), SITE(92371))); }); truthy(t135794) ? t135794 : Value(1.0); }); double M7_63280 = (m3_63271 * num(b_63279));
(void)({ const Value t135795 = c2_63270; ({ const Value t135796[] = {Value(M7_63280), Value((-M7_63280))}; invoke(t135795, NM(175), SITE(92372), t135796, uint32_t(2)); }); });
(void)({ const double t135797 = (Jmin(1.0, (M7_63280 / 22.0)) / M7_63280); set(c2_63270, NM(182), Value(t135797), SITE(92373)); t135797; });
}
(void)({ const Value t135799 = ({ const Value t135798 = TX(91); set(c2_63270, NM(177), t135798, SITE(92374)); t135798; }); set(c2_63270, NM(176), t135799, SITE(92375)); t135799; });
(void)({ const Value t135800 = ink2_63277; set(c2_63270, NM(178), t135800, SITE(92376)); t135800; });
(void)({ const Value t135801 = self; const Value t135802 = element(t135801, get(e_63268, NM(163), SITE(92377))); ({ const Value t135803[] = {K_63267, e_63268, c2_63270, P15_63276, t_63272, Value(m3_63271)}; call(t135802, t135801, t135803, uint32_t(6)); }); });
(void)({ const Value t135804 = c2_63270; invoke(t135804, NM(40), SITE(92378), nullptr, uint32_t(0)); });
if (truthy(({ const Value t135805 = get(R4_63269, NM(2786), SITE(92379)); !truthy(t135805) ? t135805 : Value(less(get(e_63268, NM(138), SITE(92380)), Value(37.0), 1)); }))) {
(void)({ const Value t135806 = K_63267; ({ const Value t135807[] = {Value(({ Value t135810 = get(e_63268, NM(113), SITE(92381)); (num(t135810) - ({ double t135809 = Jsign(num(({ const Value t135808 = get(e_63268, NM(2993), SITE(92382)); truthy(t135808) ? t135808 : Value(1.0); }))); (t135809 * (2.2 + (0.7 * std::sin((num(t_63272) * 0.8))))); })); })), get(e_63268, NM(138), SITE(92383)), ({ Obj* t135811 = object(5); copyInto(t135811, ({ const Value t135812 = K_63267; ({ const Value t135813[] = {get(e_63268, NM(50), SITE(92384))}; invoke(t135812, NM(378), SITE(92385), t135813, uint32_t(1)); }); })); t135811->put(NM(141), Value((num(t_63272) * 9.5))); t135811->put(NM(361), Value(true)); t135811->put(NM(144), Value(Jsign(num(({ const Value t135814 = get(e_63268, NM(2993), SITE(92386)); truthy(t135814) ? t135814 : Value(1.0); }))))); t135811->put(NM(218), Value(true)); Value{t135811}; })}; invoke(t135806, NM(156), SITE(92387), t135807, uint32_t(3)); }); });
}
return undefined;
}
// seen 53627
Value w10166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_64160 = c[0]; 
return add(own9_64160, ({ const Value t138060 = get(self, NM(966), SITE(94194)); truthy(t138060) ? t138060 : Value(0.0); }));
}
// function 54685
Value w10268(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64850 = c.fn->held_()[0]; const Value f3_64851 = c.fn->held_()[1]; const Value d_64852 = c.fn->held_()[2]; const Value w_64853 = c.fn->held_()[3];  Value p2_64864 = c[0]; 
return ({ const Value t139520[] = {p2_64864, s2_64850, f3_64851, d_64852, w_64853}; call(G.head2_1795, undefined, t139520, uint32_t(5)); });
}
// lampAt 56858
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value e_65419 = c[0]; Value r_65420 = c[1]; Value from3_65421 = c[2]; Value to_65422 = c[3]; Value t140585 = c[4]; if (t140585.undef()) t140585 = Value(0.16); Value soft9_65423 = t140585; 
Value u_65424 = ({ const Value t140586[] = {Value(((num(({ const Value t140587[] = {from3_65421, to_65422, r_65420}; call(G.mix3_256, undefined, t140587, uint32_t(3)); })) - num(e_65419)) / num(soft9_65423)))}; call(G.clamp4_255, undefined, t140586, uint32_t(1)); });
return (less(u_65424, Value(0.0), 2) ? Value(0.0) : (less(u_65424, Value(1.0), 3) ? Value(1.0) : ({ const Value t140588[] = {u_65424}; call(G.S6_1912, undefined, t140588, uint32_t(1)); })));
}
// romanchurch 62813
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value K_66166 = c[0]; Value i_66167 = c[1]; Value T5_66168 = c[2]; 
Value P15_66169 = ({ const Value t142159[] = {K_66166, T5_66168, made(SHAPE(1325), {Value(1.0), Value((less(({ const Value t142160 = T5_66168; ({ const Value t142161[] = {Value(1.0)}; invoke(t142160, NM(157), SITE(96754), t142161, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2023, undefined, t142159, uint32_t(3)); }); Value q2_66170 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t142162 = P15_66169; ({ const Value t142163[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_66170, G.TERRA_2014, Value(0.0)}; invoke(t142162, NM(95), SITE(96755), t142163, uint32_t(8)); }); });
(void)({ const Value t142164 = P15_66169; ({ const Value t142165[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_66167, NM(136), SITE(96756)), made(SHAPE(451), {Value(1.0), Value(0.5)})}; invoke(t142164, NM(283), SITE(96757), t142165, uint32_t(10)); }); });
(void)({ const Value t142166 = P15_66169; ({ const Value t142167[] = {listed({({ const Value t142168 = global(NM(174), SITE(96758)); ({ const Value t142169[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w10531, "", 2, {}, 2))}; invoke(t142168, NM(130), SITE(96759), t142169, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t142166, NM(275), SITE(96760), t142167, uint32_t(3)); }); });
(void)({ const Value t142170 = P15_66169; ({ const Value t142171[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_66170}; invoke(t142170, NM(274), SITE(96761), t142171, uint32_t(2)); }); });
(void)({ const Value t142172[] = {P15_66169, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t142173 = T5_66168; ({ const Value t142174[] = {Value(2.0)}; invoke(t142173, NM(157), SITE(96762), t142174, uint32_t(1)); }); }))))), Value(5.4), get(i_66167, NM(136), SITE(96763)), Value((less(({ const Value t142175 = T5_66168; ({ const Value t142176[] = {Value(3.0)}; invoke(t142175, NM(157), SITE(96764), t142176, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_66170}; call(G.bell3_2025, undefined, t142172, uint32_t(8)); });
(void)({ const Value t142177 = P15_66169; ({ const Value t142178[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t142177, NM(274), SITE(96765), t142178, uint32_t(2)); }); });
(void)({ const Value t142179 = P15_66169; ({ const Value t142180[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t142179, NM(281), SITE(96766), t142180, uint32_t(3)); }); });
for (Walk t142181(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t142181.next();) { Value a2_66173 = t142181.now();
if (less(get(get(K_66166, NM(150), SITE(96767)), NM(42), SITE(96768)), Value(900.0), 0)) {
(void)({ const Value t142182[] = {P15_66169, a2_66173, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t142183[] = {get(i_66167, NM(136), SITE(96769)), a2_66173}; call(G.hash_259, undefined, t142183, uint32_t(2)); }))))), Value(double(i32(num(a2_66173)) & i32(3.0)))}; call(G.cypress_2021, undefined, t142182, uint32_t(5)); });
} else {
(void)({ const Value t142184 = P15_66169; ({ const Value t142185[] = {a2_66173, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t142186[] = {get(i_66167, NM(136), SITE(96770)), a2_66173}; call(G.hash_259, undefined, t142186, uint32_t(2)); }))))), TX(119), Value(double(i32(num(a2_66173)) & i32(3.0)))}; invoke(t142184, NM(290), SITE(96771), t142185, uint32_t(5)); }); });
}
}
return undefined;
}
// function 63898
Value w10641(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_66823 = c.fn->held_()[0]; const Value soft9_66826 = c.fn->held_()[1]; const Value low9_66824 = c.fn->held_()[2]; const Value more7_66825 = c.fn->held_()[3];  Value X_66827 = c[0]; Value z_66828 = c[1]; Value base10_66829 = c[2]; Value k_66830 = c[3]; Value sd_66831 = c[4]; Value w_66832 = c[5]; 
Value B13_66833 = ({ const Value t144059[] = {w_66832, X_66827}; call(G.shoreAt_2071, undefined, t144059, uint32_t(2)); }); double R4_66834 = (0.5 + (0.5 * num(({ const Value t144060[] = {sd_66831, add(Value(1430.0), k_66830), Value((num(X_66827) / ((num(z_66828) * 0.9) + 400.0)))}; call(G.noise_260, undefined, t144060, uint32_t(3)); })))); Value q2_66835 = ({ const Value t144061[] = {sd_66831, add(Value(1440.0), k_66830), Value((num(X_66827) / ((num(z_66828) * 0.16) + 80.0)))}; call(G.noise_260, undefined, t144061, uint32_t(3)); });
if (less(z_66828, Value(62.0), 0)) {
return Value(({ Value t144063 = add(V4_66823, Value(1.6)); Jmax(num(t144063), ({ double t144062 = (num(base10_66829) - 1.4); (t144062 + (0.3 * num(q2_66835))); })); }));
}
if (less(z_66828, Value(78.0), 0)) {
return Value((less(B13_66833, Value(90.0), 0) ? ({ Value t144064 = add(V4_66823, Value(1.4)); Jmax(num(t144064), (num(base10_66829) - 2.0)); }) : ({ Value t144065 = add(V4_66823, Value(0.9)); Jmax(num(t144065), (num(base10_66829) - 3.4)); })));
}
double L3_66837 = (200.0 * num(({ const Value t144066[] = {z_66828, Value(78.0), Value(110.0)}; call(G.ease_258, undefined, t144066, uint32_t(3)); })));
Value y_66838 = f10642(B13_66833, base10_66829, V4_66823, z_66828, soft9_66826, low9_66824, more7_66825, R4_66834);
if ((L3_66837 > 20.0)) {
{
Value b0_66840 = ({ const Value t144067[] = {w_66832, Value((num(X_66827) - L3_66837))}; call(G.shoreAt_2071, undefined, t144067, uint32_t(2)); }); Value b1_66841 = ({ const Value t144068[] = {w_66832, add(X_66827, Value(L3_66837))}; call(G.shoreAt_2071, undefined, t144068, uint32_t(2)); });
if ((std::fabs((num(b1_66841) - num(b0_66840))) > 60.0)) {
{
(void)(y_66838 = ({ double t144070 = (num(({ Value t144069 = f10642(b0_66840, base10_66829, V4_66823, z_66828, soft9_66826, low9_66824, more7_66825, R4_66834); add(t144069, f10642(b1_66841, base10_66829, V4_66823, z_66828, soft9_66826, low9_66824, more7_66825, R4_66834)); })) / 2.0); add(Value(t144070), y_66838); }));
for (Walk t144071(listed({Value(0.25), Value(0.5), Value(0.75)})); t144071.next();) { Value e_66842 = t144071.now();
(void)(y_66838 = ({ Value t144075 = y_66838; add(t144075, ({ Value t144074 = f10642(({ const Value t144072[] = {w_66832, Value((num(X_66827) - (L3_66837 * num(e_66842))))}; call(G.shoreAt_2071, undefined, t144072, uint32_t(2)); }), base10_66829, V4_66823, z_66828, soft9_66826, low9_66824, more7_66825, R4_66834); add(t144074, f10642(({ const Value t144073[] = {w_66832, add(X_66827, Value((L3_66837 * num(e_66842))))}; call(G.shoreAt_2071, undefined, t144073, uint32_t(2)); }), base10_66829, V4_66823, z_66828, soft9_66826, low9_66824, more7_66825, R4_66834)); })); }));
}
(void)(y_66838 = Value((num(y_66838) / 8.0)));
}
}
}
}
return ({ const Value t144076[] = {Value((num(V4_66823) - 3.0)), ({ Value t144077 = y_66838; add(t144077, Value(((2.0 + (num(z_66828) * 0.003)) * num(q2_66835)))); }), ({ const Value t144078[] = {Value((num(z_66828) - num(B13_66833))), Value(((-12.0) - (num(z_66828) * 0.05))), Value((8.0 + (num(z_66828) * 0.05)))}; call(G.ease_258, undefined, t144078, uint32_t(3)); })}; call(G.mix3_256, undefined, t144076, uint32_t(3)); });
}
// applecrates 64743
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_67236 = c[0]; Value q2_67237 = c[1]; Value T5_67238 = c[2]; 
Value P15_67239 = f139(K_67236, T5_67238, undefined);
{ double e_67240 = 0.0;
for (; (e_67240 < 5.0); (e_67240 = (e_67240 + 1.0))) {
{ double u_67241 = 0.0;
for (; ({ double t144797 = u_67241; (t144797 < ((e_67240 < 2.0) ? 3.0 : ((e_67240 < 4.0) ? 2.0 : 1.0))); }); (u_67241 = (u_67241 + 1.0))) {
{
(void)({ const Value t144798 = P15_67239; ({ const Value t144799[] = {Value(((-3.0) + (e_67240 * 1.35))), Value((u_67241 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t144798, NM(112), SITE(98416), t144799, uint32_t(5)); }); });
(void)({ const Value t144800 = P15_67239; ({ const Value t144801[] = {Value(((-2.9) + (e_67240 * 1.35))), Value(((u_67241 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_67240) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t144800, NM(112), SITE(98417), t144801, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t144802[] = {K_67236}; call(G.out4_2108, undefined, t144802, uint32_t(1)); }))) {
{
(void)({ const Value t144803[] = {K_67236, q2_67237, Value((-4.4)), made(SHAPE(1661), {Value(1.0), TX(719), Value(2.0), TX(6733)})}; call(G.one3_2111, undefined, t144803, uint32_t(4)); });
(void)({ const Value t144804 = K_67236; ({ const Value t144805[] = {made(SHAPE(1662), {TX(1889), add(get(q2_67237, NM(78), SITE(98418)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7526), Value(0.0)}), get(q2_67237, NM(138), SITE(98419)), Value(function(w10739, "", 1, {K_67236, q2_67237}, 2))}; invoke(t144804, NM(1510), SITE(98420), t144805, uint32_t(3)); }); });
}
}
return undefined;
}
// rider4 66652
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value K_68062 = c[0]; Value X_68063 = c[1]; Value z_68064 = c[2]; Value dir_68065 = c[3]; Value seed2_68066 = c[4]; Value walk6_68067 = c[5]; 
double m3_68068 = ({ Value t147089 = get(K_68062, NM(201), SITE(99792)); (num(t147089) / num(add(z_68064, get(K_68062, NM(313), SITE(99793))))); }); Value x_68069 = ({ const Value t147090 = K_68062; ({ const Value t147091[] = {X_68063, z_68064}; invoke(t147090, NM(322), SITE(99794), t147091, uint32_t(2)); }); }); Value y_68070 = ({ const Value t147092 = K_68062; ({ const Value t147093[] = {({ const Value t147094 = get(K_68062, NM(79), SITE(99795)); ({ const Value t147095[] = {X_68063, z_68064}; invoke(t147094, NM(54), SITE(99796), t147095, uint32_t(2)); }); }), z_68064}; invoke(t147092, NM(323), SITE(99797), t147093, uint32_t(2)); }); }); Value P15_68071 = ({ const Value t147096[] = {K_68062, x_68069, y_68070, Value(m3_68068), ({ const Value t147097 = K_68062; ({ const Value t147098[] = {get(K_68062, NM(49), SITE(99798)), Value(0.85)}; invoke(t147097, NM(262), SITE(99799), t147098, uint32_t(2)); }); }), dir_68065}; call(G.pen4_2144, undefined, t147096, uint32_t(6)); }); Value o_68072 = ({ const Value t147099 = K_68062; ({ const Value t147100[] = {seed2_68066}; invoke(t147099, NM(378), SITE(99800), t147100, uint32_t(1)); }); }); double bob_68074 = (equal(walk6_68067, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_68067) * 2.0)))); const Value t147101 = K_68062; needObject(t147101); Value c2_68075 = get(t147101, NM(159), SITE(99801));
(void)({ const Value t147102 = K_68062; ({ const Value t147103[] = {TX(2030), X_68063, z_68064, made(SHAPE(480), {dir_68065, walk6_68067, Value(((equal(walk6_68067, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_68062, NM(153), SITE(99802))) * 0.13)), seed2_68066))) > 0.3)) ? 1.0 : 0.0)), ({ Value t147104 = listed({TX(7594), TX(536), TX(7595), TX(7596)}); element(t147104, Jmod(num(seed2_68066), 4.0)); }), TX(7597), add(Value((num(get(K_68062, NM(153), SITE(99803))) * 1.4)), seed2_68066)})}; invoke(t147102, NM(986), SITE(99804), t147103, uint32_t(4)); }); });
(void)({ const Value t147105 = TX(91); set(c2_68075, NM(177), t147105, SITE(99805)); t147105; });
Value leg3_68076 = listed({listed({Value(0.02), Value((1.66 + bob_68074))}), listed({Value(0.26), Value((1.22 + bob_68074))}), listed({Value(0.14), Value((0.82 + bob_68074))}), listed({Value(0.3), Value((0.8 + bob_68074))})}); double w_68077 = Jmax(1.3, (0.15 * m3_68068));
(void)({ const Value t147106 = P15_68071; ({ const Value t147107[] = {listed({leg3_68076}), ({ const Value t147108 = K_68062; ({ const Value t147109[] = {get(K_68062, NM(49), SITE(99806)), Value(0.8)}; invoke(t147108, NM(262), SITE(99807), t147109, uint32_t(2)); }); }), Value((w_68077 + 1.4))}; invoke(t147106, NM(275), SITE(99808), t147107, uint32_t(3)); }); });
(void)({ const Value t147110 = P15_68071; ({ const Value t147111[] = {listed({leg3_68076}), f10900(get(o_68072, NM(97), SITE(99809)), K_68062, z_68064), Value(w_68077)}; invoke(t147110, NM(275), SITE(99810), t147111, uint32_t(3)); }); });
(void)({ const Value t147112 = P15_68071; ({ const Value t147113[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_68074))}), listed({Value(0.03), Value((2.2 + bob_68074))})})}), f10900(get(o_68072, NM(91), SITE(99811)), K_68062, z_68064), Value(Jmax(2.0, (0.26 * m3_68068)))}; invoke(t147112, NM(275), SITE(99812), t147113, uint32_t(3)); }); });
(void)({ const Value t147114 = P15_68071; ({ const Value t147115[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_68074))}), listed({Value(0.2), Value((1.86 + bob_68074))}), listed({Value(0.46), Value((1.84 + bob_68074))})})}), f10900(get(o_68072, NM(91), SITE(99813)), K_68062, z_68064), Value(Jmax(1.1, (0.1 * m3_68068)))}; invoke(t147114, NM(275), SITE(99814), t147115, uint32_t(3)); }); });
(void)({ const Value t147116 = P15_68071; ({ const Value t147117[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_68074))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t147118 = K_68062; ({ const Value t147119[] = {get(K_68062, NM(49), SITE(99815)), Value(0.6)}; invoke(t147118, NM(262), SITE(99816), t147119, uint32_t(2)); }); }), Value(0.7)}; invoke(t147116, NM(275), SITE(99817), t147117, uint32_t(3)); }); });
(void)({ const Value t147120 = P15_68071; ({ const Value t147121[] = {Value(0.05), Value((2.4 + bob_68074)), Value(0.125), f10900(get(o_68072, NM(89), SITE(99818)), K_68062, z_68064)}; invoke(t147120, NM(261), SITE(99819), t147121, uint32_t(4)); }); });
(void)({ const Value t147122 = P15_68071; ({ const Value t147123[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_68074))}), listed({Value((-0.08)), Value((2.47 + bob_68074))}), listed({Value((-0.06)), Value((2.66 + bob_68074))}), listed({Value(0.14), Value((2.66 + bob_68074))}), listed({Value(0.17), Value((2.47 + bob_68074))}), listed({Value(0.32), Value((2.45 + bob_68074))}), listed({Value(0.3), Value((2.42 + bob_68074))}), listed({Value((-0.18)), Value((2.42 + bob_68074))})}), f10900(({ Value t147124 = G.HATS2_2182; element(t147124, Jmod(num(seed2_68066), 4.0)); }), K_68062, z_68064), Value((m3_68068 > 6.0))}; invoke(t147122, NM(274), SITE(99820), t147123, uint32_t(3)); }); });
(void)({ const Value t147125 = TX(757); set(c2_68075, NM(177), t147125, SITE(99821)); t147125; });
return undefined;
}
// function 66678
Value w10905(const Call& c) { (void)c;   const double breath_68088 = num(c.fn->held_()[0]);  Value p_68097 = c[0]; 
return listed({element(p_68097, 0.0), add(element(p_68097, 1.0), Value(breath_68088))});
}
// mustangs 66719
Value w10910(const Call& c) { (void)c;     Value K_68122 = c[0]; Value q2_68123 = c[1]; Value T5_68124 = c[2]; 
(void)({ const Value t147262 = K_68122; ({ const Value t147263[] = {q2_68123, TX(1081), made(SHAPE(1286), {Value(double(i32((3.0 + (num(({ const Value t147264 = T5_68124; ({ const Value t147265[] = {Value(1.0)}; invoke(t147264, NM(157), SITE(99927), t147265, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7572), TX(665)}), listed({TX(7574), TX(7605)}), listed({TX(7573), TX(543)}), listed({TX(7606), TX(7607)}), listed({TX(7608), TX(665)})})})}; invoke(t147262, NM(1482), SITE(99928), t147263, uint32_t(3)); }); });
return undefined;
}
// mat5 67169
Value f10954(Value q2_68377, Value K_68367, Value T5_68370) { 
return ({ const Value t147945 = K_68367; ({ const Value t147946[] = {({ const Value t147947 = T5_68370; ({ const Value t147948[] = {q2_68377}; invoke(t147947, NM(677), SITE(100394), t147948, uint32_t(1)); }); })}; invoke(t147945, NM(262), SITE(100395), t147946, uint32_t(1)); }); });
}
// function 67313
Value w10986(const Call& c) { (void)c;   const Value f3_68512 = c.fn->held_()[0];  Value __68513 = c[0]; Value i_68514 = c[1]; 
return ({ const Value t148177[] = {add(i_68514, Value(1.0))}; call(f3_68512, undefined, t148177, uint32_t(1)); });
}
// palmRow 67923
Value w11020(const Call& c) { (void)c;     Value town2_68665 = c[0]; 
return Value(function(w11021, "", 3, {town2_68665}, 2));
}
// night 68147
Value w11039(const Call& c) { (void)c;     Value e_68718 = c[0]; 
return Value(less(get(e_68718, NM(223), SITE(100692)), Value(0.75), 1));
}
// function 69425
Value w11131(const Call& c) { (void)c;   const Value c2_69100 = c.fn->held_()[0]; const Value P15_69099 = c.fn->held_()[1];  Value p_69106 = c[0]; 
return ({ const Value t149273 = c2_69100; ({ const Value t149274[] = {({ const Value t149275 = P15_69099; ({ const Value t149276[] = {element(p_69106, 0.0)}; invoke(t149275, NM(113), SITE(101110), t149276, uint32_t(1)); }); }), ({ const Value t149277 = P15_69099; ({ const Value t149278[] = {element(p_69106, 1.0)}; invoke(t149277, NM(270), SITE(101111), t149278, uint32_t(1)); }); })}; invoke(t149273, NM(185), SITE(101112), t149274, uint32_t(2)); }); });
}
// logcabins 69925
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_69386 = c[0]; Value i_69387 = c[1]; Value T5_69388 = c[2]; 
Value P15_69389 = ({ const Value t150106[] = {K_69386, T5_69388, made(SHAPE(210), {Value((less(({ const Value t150107 = T5_69388; ({ const Value t150108[] = {Value(1.0)}; invoke(t150107, NM(157), SITE(101636), t150108, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150106, uint32_t(3)); }); Value log_69390 = ({ Value t150109 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t150109, double(i32(num(get(i_69387, NM(136), SITE(101637)))) & i32(1.0))); });
for (Walk t150110(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t150110.next();) { const Value t150111 = listOf(t150110.now()); Value a2_69391 = element(t150111, 0.0); Value b_69392 = element(t150111, 1.0); Value w_69393 = element(t150111, 2.0);
{
(void)({ const Value t150112 = P15_69389; ({ const Value t150113[] = {a2_69391, b_69392, w_69393, Value(3.0), Value((num(w_69393) * 0.42)), log_69390, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t150112, NM(282), SITE(101638), t150113, uint32_t(8)); }); });
if (less(get(P15_69389, NM(264), SITE(101639)), Value(1.8), 1)) {
(void)({ const Value t150114 = P15_69389; ({ const Value t150115[] = {({ const Value t150116 = global(NM(174), SITE(101640)); ({ const Value t150117[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11175, "", 2, {a2_69391, b_69392, w_69393}, 2))}; invoke(t150116, NM(130), SITE(101641), t150117, uint32_t(2)); }); }), ({ const Value t150118 = log_69390; ({ const Value t150119[] = {Value(function(w11176, "", 1, {}, 2))}; invoke(t150118, NM(16), SITE(101642), t150119, uint32_t(1)); }); }), Value(0.8)}; invoke(t150114, NM(275), SITE(101643), t150115, uint32_t(3)); }); });
}
(void)({ const Value t150120 = P15_69389; ({ const Value t150121[] = {add(a2_69391, Value(1.2)), add(b_69392, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_69393) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_69387, NM(136), SITE(101644)), a2_69391), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t150120, NM(283), SITE(101645), t150121, uint32_t(10)); }); });
(void)({ const Value t150122 = P15_69389; ({ const Value t150123[] = {Value((num(add(a2_69391, Value((num(w_69393) / 2.0)))) - 0.6)), b_69392, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t150122, NM(112), SITE(101646), t150123, uint32_t(5)); }); });
(void)({ const Value t150124 = P15_69389; ({ const Value t150125[] = {add(a2_69391, Value((num(w_69393) * 0.74))), ({ Value t150126 = add(b_69392, Value(3.0)); add(t150126, Value((num(w_69393) * 0.14))); }), Value(1.1), Value((num(w_69393) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t150124, NM(112), SITE(101647), t150125, uint32_t(5)); }); });
if (less(get(get(K_69386, NM(150), SITE(101648)), NM(134), SITE(101649)), Value(10.0), 0)) {
(void)({ const Value t150127 = P15_69389; ({ const Value t150128[] = {add(add(a2_69391, Value((num(w_69393) * 0.74))), Value(0.5)), ({ Value t150129 = add(b_69392, Value(3.4)); add(t150129, Value((num(w_69393) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t150127, NM(289), SITE(101650), t150128, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150130 = P15_69389; ({ const Value t150131[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t150130, NM(112), SITE(101651), t150131, uint32_t(5)); }); });
for (Walk t150132(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t150132.next();) { const Value t150133 = listOf(t150132.now()); Value a2_69397 = element(t150133, 0.0); Value h4_69398 = element(t150133, 1.0);
(void)({ const Value t150134 = P15_69389; ({ const Value t150135[] = {a2_69397, Value(0.0), h4_69398, TX(119), Value(double(i32(num(a2_69397)) & i32(7.0)))}; invoke(t150134, NM(290), SITE(101652), t150135, uint32_t(5)); }); });
}
(void)({ const Value t150136[] = {K_69386, i_69387, Value((num(get(i_69387, NM(138), SITE(101653))) - 1.0)), listed({listed({Value((-9.0)), TX(1386), ({ Value t150137 = G.PAINT_2306; element(t150137, Jmod(num(get(i_69387, NM(136), SITE(101654))), 7.0)); })})})}; call(G.cars2_2303, undefined, t150136, uint32_t(4)); });
(void)({ const Value t150138[] = {K_69386, i_69387, Value((num(get(i_69387, NM(138), SITE(101655))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(719), Value(1.0)})})})}; call(G.people3_2302, undefined, t150138, uint32_t(4)); });
return undefined;
}
// blimphall 70240
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_69568 = c[0]; Value i_69569 = c[1]; Value T5_69570 = c[2]; 
Value P15_69571 = ({ const Value t150652[] = {K_69568, T5_69570, made(SHAPE(1329), {({ const Value t150653 = K_69568; ({ const Value t150654[] = {Value(0.5), get(T5_69570, NM(264), SITE(101969))}; invoke(t150653, NM(34), SITE(101970), t150654, uint32_t(2)); }); }), Value((less(({ const Value t150655 = T5_69570; ({ const Value t150656[] = {Value(1.0)}; invoke(t150655, NM(157), SITE(101971), t150656, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150652, uint32_t(3)); }); Value l_69572 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_69575 = 0.0;
for (; (e_69575 <= 16.0); (e_69575 = (e_69575 + 1.0))) {
{
double a2_69576 = (M_PI * (1.0 - (e_69575 / 16.0)));
(void)({ const Value t150658 = l_69572; ({ const Value t150659[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_69576)))), Value((56.0 * Jpow(std::sin(a2_69576), 0.8)))})}; invoke(t150658, NM(2), SITE(101972), t150659, uint32_t(1)); }); });
}
} }
(void)({ const Value t150660 = l_69572; ({ const Value t150661[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t150660, NM(2), SITE(101973), t150661, uint32_t(1)); }); });
(void)({ const Value t150662 = P15_69571; ({ const Value t150663[] = {l_69572, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t150662, NM(274), SITE(101974), t150663, uint32_t(2)); }); });
(void)({ const Value t150664 = P15_69571; ({ const Value t150665[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t150664, NM(275), SITE(101975), t150665, uint32_t(3)); }); });
(void)({ const Value t150666 = P15_69571; ({ const Value t150667[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t150666, NM(274), SITE(101976), t150667, uint32_t(2)); }); });
(void)({ const Value t150668 = P15_69571; ({ const Value t150669[] = {({ const Value t150670 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t150671[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t150670, NM(16), SITE(101977), t150671, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t150668, NM(275), SITE(101978), t150669, uint32_t(3)); }); });
double b_69573 = (20.0 + (1.2 * std::sin((num(get(K_69568, NM(153), SITE(101979))) * 0.3)))); double a0_69574 = 112.0;
(void)({ const Value t150672 = P15_69571; ({ const Value t150673[] = {Value(a0_69574), Value(b_69573), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t150672, NM(277), SITE(101980), t150673, uint32_t(5)); }); });
(void)({ const Value t150674 = P15_69571; ({ const Value t150675[] = {listed({listed({Value((a0_69574 - 28.0)), Value((b_69573 - 2.0))}), listed({Value(a0_69574), Value((b_69573 - 8.2))}), listed({Value((a0_69574 + 28.0)), Value((b_69573 - 2.0))}), listed({Value((a0_69574 + 20.0)), Value((b_69573 - 5.6))}), listed({Value(a0_69574), Value((b_69573 - 8.4))}), listed({Value((a0_69574 - 20.0)), Value((b_69573 - 5.6))})}), Value(0.2)}; invoke(t150674, NM(279), SITE(101981), t150675, uint32_t(2)); }); });
(void)({ const Value t150676 = P15_69571; ({ const Value t150677[] = {Value((a0_69574 - 5.0)), Value((b_69573 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t150676, NM(112), SITE(101982), t150677, uint32_t(5)); }); });
(void)({ const Value t150678 = P15_69571; ({ const Value t150679[] = {listed({listed({Value((a0_69574 + 22.0)), Value((b_69573 + 4.0))}), listed({Value((a0_69574 + 29.0)), Value((b_69573 + 10.0))}), listed({Value((a0_69574 + 34.0)), Value((b_69573 + 10.0))}), listed({Value((a0_69574 + 30.0)), Value((b_69573 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t150678, NM(274), SITE(101983), t150679, uint32_t(2)); }); });
(void)({ const Value t150680 = P15_69571; ({ const Value t150681[] = {listed({listed({listed({Value((a0_69574 - 34.0)), Value((-6.0))}), listed({Value((a0_69574 - 34.0)), Value((b_69573 + 1.0))}), listed({Value((a0_69574 - 29.0)), Value(b_69573)})})}), get(P15_69571, NM(268), SITE(101984)), Value(1.2)}; invoke(t150680, NM(275), SITE(101985), t150681, uint32_t(3)); }); });
(void)({ const Value t150682 = P15_69571; ({ const Value t150683[] = {Value((a0_69574 - 34.0)), Value((b_69573 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150682, NM(286), SITE(101986), t150683, uint32_t(4)); }); });
return undefined;
}
// showgirls 71003
Value w11296(const Call& c) { Globals& G = *now_; (void)c;     Value K_70100 = c[0]; Value q2_70101 = c[1]; Value T5_70102 = c[2]; 
if (less(get(get(K_70100, NM(150), SITE(102785)), NM(133), SITE(102786)), Value(0.3), 1)) {
return undefined;
}
Value P15_70103 = f139(K_70100, T5_70102, undefined); Value c2_70104 = ({ Value t151944 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t151944, Jmod(std::fabs(num(get(q2_70101, NM(140), SITE(102787)))), 3.0)); }); double sw_70105 = (0.1 * std::sin((num(get(K_70100, NM(153), SITE(102788))) * 2.0)));
for (Walk t151945(listed({Value((-1.0)), Value(1.0)})); t151945.next();) { Value a2_70106 = t151945.now();
{
{ double e_70107 = 0.0;
for (; (e_70107 < 7.0); (e_70107 = (e_70107 + 1.0))) {
{
double u_70108 = ((-1.3) + ((e_70107 * 2.6) / 6.0));
(void)({ const Value t151947 = P15_70103; ({ const Value t151948[] = {listed({listed({listed({a2_70106, Value(1.4)}), listed({add(a2_70106, Value((std::sin(u_70108) * 0.62))), Value((1.45 + (std::cos(u_70108) * 0.72)))}), listed({add(a2_70106, Value((std::sin(u_70108) * (0.95 + (sw_70105 * 0.3))))), Value((1.35 + (std::cos(u_70108) * 1.1)))})})}), c2_70104, Value(Jmax(2.0, (0.22 * num(get(T5_70102, NM(264), SITE(102789))))))}; invoke(t151947, NM(275), SITE(102790), t151948, uint32_t(3)); }); });
}
} }
(void)({ const Value t151949 = K_70100; ({ const Value t151950[] = {add(get(q2_70101, NM(78), SITE(102791)), a2_70106), get(q2_70101, NM(138), SITE(102792)), ({ Obj* t151951 = object(5); copyInto(t151951, ({ const Value t151952 = K_70100; ({ const Value t151953[] = {add(get(q2_70101, NM(140), SITE(102793)), a2_70106)}; invoke(t151952, NM(378), SITE(102794), t151953, uint32_t(1)); }); })); t151951->put(NM(91), ({ const Value t151954 = K_70100; ({ const Value t151955[] = {c2_70104}; invoke(t151954, NM(262), SITE(102795), t151955, uint32_t(1)); }); })); t151951->put(NM(97), TX(7958)); t151951->put(NM(143), ((std::sin(num(add(Value((num(get(K_70100, NM(153), SITE(102796))) * 0.6)), a2_70106))) > 0.3) ? TX(1063) : TX(70))); t151951->put(NM(144), Value((-num(a2_70106)))); Value{t151951}; })}; invoke(t151949, NM(156), SITE(102797), t151950, uint32_t(3)); }); });
(void)({ const Value t151956 = P15_70103; ({ const Value t151957[] = {listed({listed({listed({a2_70106, Value(1.86)}), listed({Value((num(a2_70106) - 0.1)), Value(2.4)})}), listed({listed({a2_70106, Value(1.86)}), listed({add(a2_70106, Value(0.12)), Value(2.42)})}), listed({listed({a2_70106, Value(1.86)}), listed({add(a2_70106, Value(0.02)), Value(2.5)})})}), c2_70104, Value(Jmax(1.6, (0.1 * num(get(T5_70102, NM(264), SITE(102798))))))}; invoke(t151956, NM(275), SITE(102799), t151957, uint32_t(3)); }); });
}
}
(void)({ const Value t151958[] = {K_70100, q2_70101, Value(4.0), made(SHAPE(236), {TX(718), Value((-1.0))}), Value(3.0)}; call(G.one4_2322, undefined, t151958, uint32_t(5)); });
(void)({ const Value t151959[] = {K_70100, q2_70101, Value(0.0), made(SHAPE(1343), {Value(1.0), TX(1063)}), Value(4.0)}; call(G.one4_2322, undefined, t151959, uint32_t(5)); });
return undefined;
}
// boardwalk 71620
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_70463 = c[0]; Value q2_70464 = c[1]; Value T5_70465 = c[2]; 
Value P15_70466 = f139(K_70463, T5_70465, undefined); Value l_70467 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t152868 = P15_70466; ({ const Value t152869[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t152868, NM(112), SITE(103341), t152869, uint32_t(5)); }); });
{ double a2_70468 = (-9.0);
for (; (a2_70468 <= 9.0); (void)(a2_70468 = (a2_70468 + 2.25))) {
(void)({ const Value t152871 = l_70467; ({ const Value t152872[] = {listed({listed({Value(a2_70468), Value(0.0)}), listed({Value(a2_70468), Value(1.15)})})}; invoke(t152871, NM(2), SITE(103342), t152872, uint32_t(1)); }); });
} }
(void)({ const Value t152873 = P15_70466; ({ const Value t152874[] = {l_70467, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t152873, NM(275), SITE(103343), t152874, uint32_t(3)); }); });
if ((less(get(get(K_70463, NM(150), SITE(103344)), NM(133), SITE(103345)), Value(0.3), 0) && less(get(get(K_70463, NM(191), SITE(103346)), NM(377), SITE(103347)), Value((-4.0)), 1))) {
(void)({ const Value t152875 = K_70463; ({ const Value t152876[] = {({ Obj* t152877 = object(1); copyInto(t152877, q2_70464); Value{t152877}; }), Value(7.0), Value(0.8), ({ const Value t152878 = K_70463; ({ const Value t152879[] = {get(q2_70464, NM(140), SITE(103348))}; invoke(t152878, NM(378), SITE(103349), t152879, uint32_t(1)); }); }), Value(0.0), ({ const Value t152880 = K_70463; ({ const Value t152881[] = {add(get(q2_70464, NM(140), SITE(103350)), Value(2.0))}; invoke(t152880, NM(378), SITE(103351), t152881, uint32_t(1)); }); })}; invoke(t152875, NM(1512), SITE(103352), t152876, uint32_t(6)); }); });
}
(void)({ const Value t152882[] = {P15_70466, TX(8019), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2328, undefined, t152882, uint32_t(7)); });
return undefined;
}
// LIGHTS 72645
Value w11454(const Call& c) { (void)c;      
return Value(function(w11455, "", 1, {}, 2));
}
// banana 73287
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71258 = c[0]; 
Value L3_71259 = Value(array()); double n3_71260 = 7.0;
{ double i_71261 = 0.0;
for (; (i_71261 < n3_71260); (i_71261 = (i_71261 + 1.0))) {
{
double a2_71262 = ({ double t154720 = ((-1.15) + ((2.3 * i_71261) / (n3_71260 - 1.0))); (t154720 + (0.2 * (num(({ const Value t154719[] = {s2_71258, Value(i_71261)}; call(G.hash_259, undefined, t154719, uint32_t(2)); })) - 0.5))); }); double r_71263 = (0.62 + (0.2 * num(({ const Value t154721[] = {s2_71258, Value(i_71261), Value(2.0)}; call(G.hash_259, undefined, t154721, uint32_t(3)); })))); double x_71264 = ((std::sin(a2_71262) * r_71263) * 0.8); double y_71265 = (0.28 + ((std::cos(a2_71262) * r_71263) * 0.86)); double w_71266 = 0.07;
(void)({ const Value t154722 = L3_71259; ({ const Value t154723[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_71264 * 0.5) - w_71266)), Value((0.26 + ((y_71265 - 0.22) * 0.62)))}), listed({Value(((x_71264 * 0.86) - (w_71266 * 0.4))), Value(y_71265)}), listed({Value(x_71264), Value((y_71265 - 0.1))}), listed({Value(((x_71264 * 0.8) + w_71266)), Value((y_71265 - 0.16))}), listed({Value(((x_71264 * 0.4) + w_71266)), Value((0.26 + ((y_71265 - 0.3) * 0.4)))})})}; invoke(t154722, NM(2), SITE(104424), t154723, uint32_t(1)); }); });
}
} }
return ({ const Value t154724[] = {L3_71259, listed({({ const Value t154725[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2373, undefined, t154725, uint32_t(6)); }), ({ const Value t154726[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2373, undefined, t154726, uint32_t(6)); })})}; call(G.many2_2372, undefined, t154724, uint32_t(2)); });
}
// desertlions 73824
Value w11593(const Call& c) { (void)c;     Value K_71599 = c[0]; Value q2_71600 = c[1]; Value T5_71601 = c[2]; 
(void)f2753(K_71599, q2_71600, T5_71601, TX(8099), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1771), {Value(function(w11594, "each", 1, {}, 2))}));
return undefined;
}
// function 75569
Value w11767(const Call& c) { (void)c;   const Value K_72542 = c.fn->held_()[0]; const Value c2_72548 = c.fn->held_()[1]; const Value i_72543 = c.fn->held_()[2];  Value n3_72564 = c[0]; Value X_72565 = c[1]; Value z_72566 = c[2]; Value o_72567 = c[3]; 
return f11764(X_72565, z_72566, Value(function(w11768, "", 0, {K_72542, n3_72564, X_72565, z_72566, o_72567}, 2)), c2_72548, K_72542, i_72543);
}
// pot2 75937
Value f11823(double x_72725, double y_72726, double w_72727, Value q2_72728, Value P15_72721, Value mat5_72722) { 
return ({ const Value t158717 = P15_72721; ({ const Value t158718[] = {listed({listed({Value((x_72725 - (w_72727 * 0.24))), Value(y_72726)}), listed({Value((x_72725 - (w_72727 * 0.5))), Value((y_72726 + (w_72727 * 0.36)))}), listed({Value((x_72725 - (w_72727 * 0.36))), Value((y_72726 + (w_72727 * 0.74)))}), listed({Value((x_72725 - (w_72727 * 0.2))), Value((y_72726 + (w_72727 * 0.84)))}), listed({Value((x_72725 - (w_72727 * 0.27))), Value((y_72726 + (w_72727 * 0.95)))}), listed({Value((x_72725 + (w_72727 * 0.27))), Value((y_72726 + (w_72727 * 0.95)))}), listed({Value((x_72725 + (w_72727 * 0.2))), Value((y_72726 + (w_72727 * 0.84)))}), listed({Value((x_72725 + (w_72727 * 0.36))), Value((y_72726 + (w_72727 * 0.74)))}), listed({Value((x_72725 + (w_72727 * 0.5))), Value((y_72726 + (w_72727 * 0.36)))}), listed({Value((x_72725 + (w_72727 * 0.24))), Value(y_72726)})}), ({ const Value t158719[] = {q2_72728}; call(mat5_72722, undefined, t158719, uint32_t(1)); })}; invoke(t158717, NM(274), SITE(106950), t158718, uint32_t(2)); }); });
}
// pane3 76241
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_72837 = c[0]; Value h4_72838 = c[1]; Value t159072 = c[2]; if (t159072.undef()) t159072 = G.WARM14_2483; Value col_72839 = t159072; 
return ({ const Value t159073 = K_72837; ({ const Value t159074[] = {({ const Value t159075 = K_72837; ({ const Value t159076[] = {({ const Value t159077 = K_72837; ({ const Value t159078[] = {({ const Value t159079 = get(K_72837, NM(191), SITE(107157)); ({ const Value t159080[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t159079, NM(296), SITE(107158), t159080, uint32_t(1)); }); }), get(get(K_72837, NM(191), SITE(107159)), NM(79), SITE(107160)), Value(0.3)}; invoke(t159077, NM(263), SITE(107161), t159078, uint32_t(3)); }); }), col_72839, Value((0.92 * num(({ const Value t159081 = get(K_72837, NM(191), SITE(107162)); ({ const Value t159082[] = {h4_72838, Value(Jmod((num(h4_72838) * 7.31), 1.0))}; invoke(t159081, NM(298), SITE(107163), t159082, uint32_t(2)); }); }))))}; invoke(t159075, NM(263), SITE(107164), t159076, uint32_t(3)); }); })}; invoke(t159073, NM(262), SITE(107165), t159074, uint32_t(1)); }); });
}
// put7 76545
Value f11898(double n3_73089, double w_73090, double y_73091, double rx_73092, double ry_73093, double k_73094, Value m3_73087, Value s2_73086) { Globals& G = *now_; 
{ double i_73095 = 0.0;
for (; (i_73095 < n3_73089); (i_73095 = (i_73095 + 1.0))) {
{
double u_73096 = ((n3_73089 > 1.0) ? (((i_73095 / (n3_73089 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159479 = m3_73087; ({ const Value t159480[] = {({ const Value t159481[] = {Value((({ double t159482 = (num(s2_73086) * 17.0); (t159482 + i_73095); }) + k_73094)), Value(((u_73096 * w_73090) + (0.06 * (num(({ const Value t159483[] = {s2_73086, Value(i_73095), Value(k_73094)}; call(G.hash_259, undefined, t159483, uint32_t(3)); })) - 0.5)))), Value((y_73091 + ((0.1 * (num(({ const Value t159484[] = {s2_73086, Value(i_73095), Value((k_73094 + 1.0))}; call(G.hash_259, undefined, t159484, uint32_t(3)); })) - 0.5)) * (truthy(k_73094) ? 1.0 : 0.4)))), Value((rx_73092 * (0.85 + (0.3 * num(({ const Value t159485[] = {s2_73086, Value(i_73095), Value((k_73094 + 2.0))}; call(G.hash_259, undefined, t159485, uint32_t(3)); })))))), Value(ry_73093), Value(13.0), Value(0.3)}; call(G.blob2_2506, undefined, t159481, uint32_t(7)); })}; invoke(t159479, NM(2), SITE(107330), t159480, uint32_t(1)); }); });
}
} }
return undefined;
}
// fleet 77765
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_73555 = c[0]; Value i_73556 = c[1]; Value T5_73557 = c[2]; 
const Value t160807 = T5_73557; needObject(t160807); Value r_73558 = get(t160807, NM(157), SITE(108178)); const Value t160808 = K_73555; needObject(t160808); Value c2_73559 = get(t160808, NM(159), SITE(108179)); Value css12_73560 = get(t160808, NM(262), SITE(108180)); Value L3_73561 = get(t160808, NM(191), SITE(108181)); double n3_73562 = 5.0;
{ double j_73563 = 0.0;
for (; (j_73563 < n3_73562); (j_73563 = (j_73563 + 1.0))) {
{
Value z_73564 = ({ Value t160810 = get(i_73556, NM(138), SITE(108182)); add(t160810, Value((truthy(double(i32(j_73563) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_73565 = ({ Value t160811 = get(K_73555, NM(201), SITE(108183)); (num(t160811) / num(add(z_73564, get(K_73555, NM(313), SITE(108184))))); }); Value P15_73566 = ({ const Value t160812[] = {K_73555, ({ const Value t160813 = K_73555; ({ const Value t160814[] = {({ Value t160817 = ({ Value t160815 = get(i_73556, NM(78), SITE(108185)); add(t160815, Value(((j_73563 - (n3_73562 / 2.0)) * 21.0))); }); add(t160817, Value((6.0 * num(({ const Value t160816[] = {Value(j_73563)}; call(r_73558, undefined, t160816, uint32_t(1)); }))))); }), z_73564}; invoke(t160813, NM(322), SITE(108186), t160814, uint32_t(2)); }); }), ({ Value t160821 = ({ const Value t160818 = K_73555; ({ const Value t160819[] = {Value(0.0), z_73564}; invoke(t160818, NM(323), SITE(108187), t160819, uint32_t(2)); }); }); add(t160821, Value((std::sin(({ double t160820 = (num(get(K_73555, NM(153), SITE(108188))) * 0.8); (t160820 + (j_73563 * 2.0)); })) * 0.5))); }), Value(m3_73565), get(T5_73557, NM(49), SITE(108189)), Value((less(({ const Value t160822[] = {Value((10.0 + j_73563))}; call(r_73558, undefined, t160822, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t160812, uint32_t(6)); });
(void)({ const double t160823 = 0.9; set(c2_73559, NM(182), Value(t160823), SITE(108190)); t160823; });
(void)({ const Value t160824[] = {K_73555, ({ const Value t160825 = P15_73566; ({ const Value t160826[] = {Value(0.0)}; invoke(t160825, NM(113), SITE(108191), t160826, uint32_t(1)); }); }), ({ const Value t160827 = P15_73566; ({ const Value t160828[] = {Value(0.0)}; invoke(t160827, NM(270), SITE(108192), t160828, uint32_t(1)); }); }), Value((13.0 * m3_73565)), Value((0.8 * m3_73565))}; call(G.mirrorOf_2545, undefined, t160824, uint32_t(5)); });
(void)({ const Value t160829 = P15_73566; ({ const Value t160830[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t160831 = T5_73557; ({ const Value t160832[] = {({ Value t160834 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t160834, double(i32((num(({ const Value t160833[] = {Value((20.0 + j_73563))}; call(r_73558, undefined, t160833, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t160831, NM(269), SITE(108193), t160832, uint32_t(1)); }); })}; invoke(t160829, NM(512), SITE(108194), t160830, uint32_t(2)); }); });
(void)({ const Value t160835 = P15_73566; ({ const Value t160836[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t160837 = T5_73557; ({ const Value t160838[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t160837, NM(269), SITE(108195), t160838, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_73565)))}; invoke(t160835, NM(275), SITE(108196), t160836, uint32_t(3)); }); });
(void)({ const Value t160839 = P15_73566; ({ const Value t160840[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t160841 = T5_73557; ({ const Value t160842[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t160841, NM(269), SITE(108197), t160842, uint32_t(1)); }); })}; invoke(t160839, NM(112), SITE(108198), t160840, uint32_t(5)); }); });
(void)({ const Value t160843 = P15_73566; ({ const Value t160844[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t160845 = T5_73557; ({ const Value t160846[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t160845, NM(269), SITE(108199), t160846, uint32_t(1)); }); })}; invoke(t160843, NM(112), SITE(108200), t160844, uint32_t(5)); }); });
(void)({ const Value t160847 = P15_73566; ({ const Value t160848[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t160849[] = {K_73555, Value(0.1), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t160849, uint32_t(3)); })}; invoke(t160847, NM(112), SITE(108201), t160848, uint32_t(5)); }); });
(void)({ const Value t160850 = P15_73566; ({ const Value t160851[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t160852[] = {K_73555, Value(0.1), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t160852, uint32_t(3)); })}; invoke(t160850, NM(112), SITE(108202), t160851, uint32_t(5)); }); });
(void)({ const Value t160853 = P15_73566; ({ const Value t160854[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t160853, NM(275), SITE(108203), t160854, uint32_t(3)); }); });
(void)({ const Value t160855 = P15_73566; ({ const Value t160856[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t160857 = (num(get(K_73555, NM(153), SITE(108204))) * 3.0); (t160857 + j_73563); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t160858 = T5_73557; ({ const Value t160859[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t160858, NM(269), SITE(108205), t160859, uint32_t(1)); }); }), Value(false)}; invoke(t160855, NM(274), SITE(108206), t160856, uint32_t(3)); }); });
(void)({ const Value t160860 = P15_73566; ({ const Value t160861[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t160862 = T5_73557; ({ const Value t160863[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t160862, NM(269), SITE(108207), t160863, uint32_t(1)); }); })}; invoke(t160860, NM(261), SITE(108208), t160861, uint32_t(4)); }); });
(void)({ const Value t160864 = P15_73566; ({ const Value t160865[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t160866 = T5_73557; ({ const Value t160867[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t160866, NM(269), SITE(108209), t160867, uint32_t(1)); }); }), Value(false)}; invoke(t160864, NM(261), SITE(108210), t160865, uint32_t(5)); }); });
if (less(get(L3_73561, NM(223), SITE(108211)), Value(0.01), 1)) {
(void)({ const Value t160868[] = {K_73555, P15_73566, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_73563, 2.0)) ? G.WARM14_2483 : get(G.NEON3_2487, NM(72), SITE(108212))), Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t160868, uint32_t(6)); });
}
}
} }
{ double j_73567 = 0.0;
for (; (j_73567 < 3.0); (j_73567 = (j_73567 + 1.0))) {
{
double z_73568 = (num(get(i_73556, NM(138), SITE(108213))) - 45.0); Value P15_73569 = ({ const Value t160870[] = {K_73555, ({ const Value t160871 = K_73555; ({ const Value t160872[] = {Value(({ double t160875 = ({ double t160873 = (num(get(i_73556, NM(78), SITE(108214))) - 14.0); (t160873 + (j_73567 * 14.0)); }); (t160875 + (6.0 * std::sin(({ double t160874 = (num(get(K_73555, NM(153), SITE(108215))) * 0.05); (t160874 + j_73567); })))); })), Value(z_73568)}; invoke(t160871, NM(322), SITE(108216), t160872, uint32_t(2)); }); }), ({ const Value t160876 = K_73555; ({ const Value t160877[] = {Value(0.0), Value(z_73568)}; invoke(t160876, NM(323), SITE(108217), t160877, uint32_t(2)); }); }), Value(({ Value t160878 = get(K_73555, NM(201), SITE(108218)); (num(t160878) / num(add(Value(z_73568), get(K_73555, NM(313), SITE(108219))))); })), get(T5_73557, NM(49), SITE(108220))}; call(G.pen5_2492, undefined, t160870, uint32_t(5)); });
(void)({ const Value t160879 = P15_73569; ({ const Value t160880[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t160881 = T5_73557; ({ const Value t160882[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t160881, NM(269), SITE(108221), t160882, uint32_t(1)); }); })}; invoke(t160879, NM(512), SITE(108222), t160880, uint32_t(2)); }); });
}
} }
(void)({ css12_73560; undefined; });
return undefined;
}
// function 78168
Value w11999(const Call& c) { (void)c;   const Value K_73841 = c.fn->held_()[0]; const Value q2_73842 = c.fn->held_()[1];  Value X_73850 = c[0]; 
return ({ const Value t161758 = get(K_73841, NM(79), SITE(108808)); ({ const Value t161759[] = {X_73850, get(q2_73842, NM(138), SITE(108809))}; invoke(t161758, NM(54), SITE(108810), t161759, uint32_t(2)); }); });
}
// function 78803
Value w12033(const Call& c) { (void)c;     const Value t162614 = listOf(c[0]); Value k_74163 = element(t162614, 0.0); Value g_74164 = element(t162614, 1.0); 
return listed({k_74163, Value(function(w12034, "", 0, {g_74164}, 2))});
}
// side7 81345
Value f12196(double d_75337, Value a2_75331) { 
return ({ const Value t165867 = global(NM(174), SITE(111352)); ({ const Value t165868[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12197, "", 2, {a2_75331, Value(d_75337)}, 2))}; invoke(t165867, NM(130), SITE(111353), t165868, uint32_t(2)); }); });
}
// boma 81450
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value K_75411 = c[0]; Value i_75412 = c[1]; Value T5_75413 = c[2]; 
const Value t166097 = T5_75413; needObject(t166097); Value r_75414 = get(t166097, NM(157), SITE(111487)); Value P15_75415 = ({ const Value t166098[] = {K_75411, T5_75413}; call(G.P02_2606, undefined, t166098, uint32_t(2)); }); Value mud_75416 = ({ const Value t166099 = T5_75413; ({ const Value t166100[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t166099, NM(269), SITE(111488), t166100, uint32_t(1)); }); });
{ double e_75419 = 0.0;
for (; (e_75419 < 5.0); (e_75419 = (e_75419 + 1.0))) {
{
double a2_75420 = ({ double t166103 = ((-24.0) + (e_75419 * 11.0)); (t166103 + (2.0 * num(({ const Value t166102[] = {Value(e_75419)}; call(r_75414, undefined, t166102, uint32_t(1)); })))); });
(void)({ const Value t166104 = P15_75415; ({ const Value t166105[] = {listed({listed({Value(a2_75420), Value(0.0)}), listed({Value(a2_75420), Value(1.2), Value((a2_75420 + 0.8)), Value(1.5)}), listed({Value((a2_75420 + 3.0)), Value(1.9), Value((a2_75420 + 5.6)), Value(1.5)}), listed({Value((a2_75420 + 6.4)), Value(1.2), Value((a2_75420 + 6.4)), Value(0.0)})}), mud_75416}; invoke(t166104, NM(512), SITE(111489), t166105, uint32_t(2)); }); });
(void)({ const Value t166106 = P15_75415; ({ const Value t166107[] = {listed({listed({Value((a2_75420 + 2.4)), Value(0.0)}), listed({Value((a2_75420 + 2.4)), Value(1.1)}), listed({Value((a2_75420 + 3.2)), Value(1.1)}), listed({Value((a2_75420 + 3.2)), Value(0.0)})}), ({ const Value t166108[] = {K_75411, Value(0.6)}; call(G.shade6_2608, undefined, t166108, uint32_t(2)); })}; invoke(t166106, NM(274), SITE(111490), t166107, uint32_t(2)); }); });
if (less(get(T5_75413, NM(264), SITE(111491)), Value(3.0), 1)) {
(void)({ const Value t166109 = P15_75415; ({ const Value t166110[] = {listed({listed({listed({Value((a2_75420 + 0.4)), Value(0.7)}), listed({Value((a2_75420 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_75420 + 1.0)), Value(1.2)}), listed({Value((a2_75420 + 5.6)), Value(1.2)})})}), ({ const Value t166111[] = {K_75411, Value(0.12)}; call(G.shade6_2608, undefined, t166111, uint32_t(2)); }), Value(0.7)}; invoke(t166109, NM(275), SITE(111492), t166110, uint32_t(3)); }); });
}
}
} }
Value d_75417 = ({ const Value t166112[] = {K_75411, get(i_75412, NM(136), SITE(111493))}; call(G.day10_2398, undefined, t166112, uint32_t(2)); }); Value l_75418 = Value(array());
{ double e_75421 = 0.0;
for (; (e_75421 < 5.0); (e_75421 = (e_75421 + 1.0))) {
(void)({ const Value t166114 = K_75411; ({ const Value t166115[] = {((e_75421 == 3.0) ? TX(789) : TX(1260)), Value(({ double t166116 = (num(get(i_75412, NM(78), SITE(111494))) - 14.0); (t166116 + (e_75421 * 6.4)); })), Value((num(get(i_75412, NM(138), SITE(111495))) - 1.0)), made(SHAPE(1849), {Value((truthy(double(i32(e_75421) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_75421) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t166117 = get(K_75411, NM(153), SITE(111496)); add(t166117, Value(e_75421)); }), TX(7579), Value(double(i32(e_75421) & i32(3.0)))})}; invoke(t166114, NM(986), SITE(111497), t166115, uint32_t(4)); }); });
} }
{ double e_75422 = 0.0;
for (; (e_75422 < 40.0); (e_75422 = (e_75422 + 1.0))) {
{
double a2_75423 = ((-31.0) + (e_75422 * 1.6));
(void)({ const Value t166119 = l_75418; ({ const Value t166120[] = {listed({listed({Value(a2_75423), Value(0.0)}), listed({Value((a2_75423 + (1.3 * (num(({ const Value t166121[] = {get(i_75412, NM(136), SITE(111498)), Value(e_75422)}; call(G.hash_259, undefined, t166121, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t166122[] = {Value(e_75422), get(i_75412, NM(136), SITE(111499))}; call(G.hash_259, undefined, t166122, uint32_t(2)); })))))})}), listed({listed({Value((a2_75423 + 0.6)), Value(0.0)}), listed({Value((a2_75423 - 0.5)), Value(0.9)})})}; invoke(t166119, NM(2), SITE(111500), t166120, uint32_t(2)); }); });
}
} }
(void)({ const Value t166123 = P15_75415; ({ const Value t166124[] = {l_75418, ({ const Value t166125 = T5_75413; ({ const Value t166126[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t166125, NM(269), SITE(111501), t166126, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75413, NM(264), SITE(111502))))))}; invoke(t166123, NM(275), SITE(111503), t166124, uint32_t(3)); }); });
(void)({ const Value t166127[] = {K_75411, d_75417, Value(function(w12209, "", 0, {K_75411, i_75412}, 2))}; call(G.show_2400, undefined, t166127, uint32_t(3)); });
if (less(get(get(K_75411, NM(191), SITE(111504)), NM(223), SITE(111505)), Value(0.01), 1)) {
(void)({ const Value t166128[] = {K_75411, Value((1.0 - num(d_75417))), Value(function(w12210, "", 0, {K_75411, P15_75415}, 2))}; call(G.show_2400, undefined, t166128, uint32_t(3)); });
}
return undefined;
}
// function 81858
Value w12248(const Call& c) { (void)c;     Value a2_75716 = c[0]; 
return listed({listed({a2_75716, Value(0.0)}), listed({a2_75716, Value(2.5)})});
}
// function 81877
Value w12250(const Call& c) { (void)c;   const Value K_75718 = c.fn->held_()[0]; const Value i_75719 = c.fn->held_()[1]; const Value P15_75721 = c.fn->held_()[2];   
(void)({ const Value t167168 = K_75718; ({ const Value t167169[] = {TX(1081), ({ Value t167170 = get(i_75719, NM(78), SITE(112089)); add(t167170, Value((num(get(P15_75721, NM(144), SITE(112090))) * 13.0))); }), Value((num(get(i_75719, NM(138), SITE(112091))) - 0.5)), made(SHAPE(1853), {Value(1.0), get(K_75718, NM(153), SITE(112092)), TX(8243), Value(0.86)})}; invoke(t167168, NM(986), SITE(112093), t167169, uint32_t(4)); }); });
(void)({ const Value t167171 = K_75718; ({ const Value t167172[] = {TX(1081), ({ Value t167173 = get(i_75719, NM(78), SITE(112094)); add(t167173, Value((num(get(P15_75721, NM(144), SITE(112095))) * 16.6))); }), Value((num(get(i_75719, NM(138), SITE(112096))) - 0.5)), made(SHAPE(1854), {Value((-1.0)), add(get(K_75718, NM(153), SITE(112097)), Value(2.0)), TX(6745), Value(0.86), Value(0.7)})}; invoke(t167171, NM(986), SITE(112098), t167172, uint32_t(4)); }); });
(void)({ double t167175 = ({ Value t167174 = get(i_75719, NM(78), SITE(112099)); (num(t167174) - (num(get(P15_75721, NM(144), SITE(112100))) * 4.0)); }); double t167176 = (num(get(i_75719, NM(138), SITE(112101))) - 1.0); Value t167177 = get(i_75719, NM(136), SITE(112102)); f3027(K_75718, Value(t167175), Value(t167176), t167177, get(P15_75721, NM(144), SITE(112103)), undefined); });
(void)({ double t167179 = ({ Value t167178 = get(i_75719, NM(78), SITE(112104)); (num(t167178) - (num(get(P15_75721, NM(144), SITE(112105))) * 5.4)); }); double t167180 = (num(get(i_75719, NM(138), SITE(112106))) - 1.0); Value t167181 = add(get(i_75719, NM(136), SITE(112107)), Value(1.0)); f3027(K_75718, Value(t167179), Value(t167180), t167181, Value((-num(get(P15_75721, NM(144), SITE(112108))))), undefined); });
return undefined;
}
// function 82179
Value w12296(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_75967 = c.fn->held_()[0]; const Value lift6_75968 = c.fn->held_()[1]; const Value low9_75966 = c.fn->held_()[2];  Value X_75969 = c[0]; Value z_75970 = c[1]; Value base10_75971 = c[2]; Value k_75972 = c[3]; Value sd_75973 = c[4]; 
Value n3_75974 = ({ const Value t167743[] = {sd_75973, k_75972, X_75969, z_75970}; call(G.roll2_2649, undefined, t167743, uint32_t(4)); }); double off3_75975 = Jmax(0.0, (num(z_75970) - 45.0));
double h4_75976 = (num(({ Value t167747 = add(base10_75971, Value(({ double t167745 = (num(({ const Value t167744[] = {Value(off3_75975), Value(10.0), Value(160.0)}; call(G.ease_258, undefined, t167744, uint32_t(3)); })) * num(bumps_75967)); (t167745 * ((num(n3_75974) * 1.6) - 0.2)); }))); add(t167747, Value(({ double t167746 = (off3_75975 * num(lift6_75968)); (t167746 * (0.5 + (0.8 * num(n3_75974)))); }))); })) - (Jmin(num(z_75970), 2600.0) * 0.0008));
if (less(z_75970, Value(9000.0), 1)) {
{
double r_75977 = (1.0 - std::fabs(num(({ const Value t167748[] = {sd_75973, add(k_75972, Value(100.0)), Value((num(X_75969) / ((num(z_75970) * 0.16) + 900.0)))}; call(G.noise_260, undefined, t167748, uint32_t(3)); })))); Value on13_75978 = ({ const Value t167749[] = {({ const Value t167750[] = {sd_75973, add(k_75972, Value(160.0)), Value((num(X_75969) / 21000.0))}; call(G.noise_260, undefined, t167750, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_258, undefined, t167749, uint32_t(3)); });
(void)(h4_75976 = ({ double t167752 = h4_75976; (t167752 + ({ double t167751 = ((num(low9_75966) * (less(z_75970, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_75978)); (t167751 * ((0.22 + (0.78 * Jpow(r_75977, 3.0))) + (0.14 * num(n3_75974)))); })); }));
}
}
return Value(h4_75976);
}
// buyers2 83494
Value w12354(const Call& c) { (void)c;     Value S37_76123 = c[0]; Value l_76124 = c[1]; 
return ({ const Value t167900 = S37_76123; ({ const Value t167901[] = {Value(function(w12355, "", 0, {l_76124, S37_76123}, 2))}; invoke(t167900, NM(1077), SITE(112546), t167901, uint32_t(1)); }); });
}
// function 83494
Value w12356(const Call& c) { (void)c;   const Value S37_76123 = c.fn->held_()[0];  Value x_76125 = c[0]; Value e_76126 = c[1]; 
if (less(({ const Value t167904 = S37_76123; ({ const Value t167905[] = {add(Value(80.0), e_76126)}; invoke(t167904, NM(157), SITE(112548), t167905, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t167906 = S37_76123; ({ const Value t167907[] = {x_76125, made(SHAPE(1863), {Value((1.0 + (0.3 * num(e_76126)))), Value((less(({ const Value t167908 = S37_76123; ({ const Value t167909[] = {add(Value(84.0), e_76126)}; invoke(t167908, NM(157), SITE(112549), t167909, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t167910 = S37_76123; ({ const Value t167911[] = {add(Value(88.0), e_76126)}; invoke(t167910, NM(157), SITE(112550), t167911, uint32_t(1)); }); }), Value(0.8), 1) ? TX(68) : TX(70)), (less(({ const Value t167912 = S37_76123; ({ const Value t167913[] = {add(Value(92.0), e_76126)}; invoke(t167912, NM(157), SITE(112551), t167913, uint32_t(1)); }); }), Value(0.3), 0) ? TX(418) : ({ 0.0; undefined; }))}), add(Value(9.0), e_76126)}; invoke(t167906, NM(156), SITE(112552), t167907, uint32_t(3)); }); });
}
return undefined;
}
// function 83626
Value w12374(const Call& c) { (void)c;   const Value P15_76179 = c.fn->held_()[0]; const Value mat5_76180 = c.fn->held_()[1]; const Value S37_76178 = c.fn->held_()[2];   
{ double e_76183 = 0.0;
for (; (e_76183 < 8.0); (e_76183 = (e_76183 + 1.0))) {
(void)({ const Value t168135 = P15_76179; ({ const Value t168136[] = {Value(((-0.62) + (Jmod(e_76183, 4.0) * 0.4))), Value((1.24 + (double(i32(e_76183) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t168137[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_76180, undefined, t168137, uint32_t(1)); }), Value(false)}; invoke(t168135, NM(261), SITE(112680), t168136, uint32_t(5)); }); });
} }
(void)({ const Value t168138 = S37_76178; ({ const Value t168139[] = {Value((-1.3)), made(SHAPE(1819), {Value((-0.1)), Value(1.0), TX(719)})}; invoke(t168138, NM(156), SITE(112681), t168139, uint32_t(2)); }); });
return undefined;
}
// function 83649
Value w12378(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76186 = c.fn->held_()[0]; const Value P15_76187 = c.fn->held_()[1]; const Value mat5_76188 = c.fn->held_()[2];   
{ double k_76190 = 0.0;
for (; (k_76190 < 3.0); (k_76190 = (k_76190 + 1.0))) {
{ double e_76191 = 0.0;
for (; (e_76191 < 7.0); (e_76191 = (e_76191 + 1.0))) {
{
double x_76192 = ((-1.5) + (e_76191 * 0.5)); double y_76193 = (0.52 + (k_76190 * 0.6)); Value q2_76194 = ({ Value t168170 = G.PLASTIC_2455; element(t168170, Jmod(double(i32(num(({ double t168169 = ({ double t168168 = (e_76191 * 3.0); (t168168 + (k_76190 * 2.0)); }); add(Value(t168169), get(S37_76186, NM(140), SITE(112696))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t168171 = P15_76187; ({ const Value t168172[] = {listed({listed({Value((x_76192 - 0.19)), Value(y_76193)}), listed({Value((x_76192 - 0.2)), Value((y_76193 + 0.16))}), listed({Value((x_76192 - 0.1)), Value((y_76193 + 0.3))}), listed({Value((x_76192 + 0.08)), Value((y_76193 + 0.31))}), listed({Value((x_76192 + 0.19)), Value((y_76193 + 0.18))}), listed({Value((x_76192 + 0.2)), Value((y_76193 + 0.06))})}), ({ const Value t168173[] = {q2_76194}; call(mat5_76188, undefined, t168173, uint32_t(1)); })}; invoke(t168171, NM(274), SITE(112697), t168172, uint32_t(2)); }); });
(void)({ const Value t168174 = P15_76187; ({ const Value t168175[] = {Value((x_76192 + 0.02)), Value((y_76193 + 0.1)), Value(0.17), Value(0.09), ({ const Value t168176 = get(S37_76186, NM(1029), SITE(112698)); ({ const Value t168177[] = {G.BLACK10_2454, Value(0.5)}; invoke(t168176, NM(262), SITE(112699), t168177, uint32_t(2)); }); }), Value(false)}; invoke(t168174, NM(112), SITE(112700), t168175, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// poultry 83676
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76204 = c[0]; 
const Value t168208 = S37_76204; needObject(t168208); Value P15_76205 = get(t168208, NM(677), SITE(112712)); Value mat5_76206 = get(t168208, NM(269), SITE(112713)); Value K_76207 = get(t168208, NM(1029), SITE(112714)); Value cane2_76208 = ({ const Value t168209[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_76206, undefined, t168209, uint32_t(1)); });
(void)({ const Value t168210 = S37_76204; ({ const Value t168211[] = {Value(function(w12382, "", 0, {P15_76205, K_76207, S37_76204, cane2_76208, mat5_76206}, 2))}; invoke(t168210, NM(1077), SITE(112715), t168211, uint32_t(1)); }); });
if (less(({ const Value t168212 = S37_76204; ({ const Value t168213[] = {Value(3.0)}; invoke(t168212, NM(157), SITE(112716), t168213, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168214[] = {S37_76204, Value(0.0), ({ const Value t168215 = S37_76204; ({ const Value t168216[] = {G.CLOTHS_2456, Value(2.0)}; invoke(t168215, NM(959), SITE(112717), t168216, uint32_t(2)); }); })}; call(G.sunshade_6726, undefined, t168214, uint32_t(3)); });
}
(void)({ const Value t168217[] = {S37_76204, listed({Value((-2.7))})}; call(G.buyers2_2675, undefined, t168217, uint32_t(2)); });
return undefined;
}
// ground 84232
Value w12456(const Call& c) { Globals& G = *now_; (void)c;     Value d_76465 = c[0]; 
return ({ const Value t168748[] = {d_76465, Value(26.0), Value(1.0)}; call(G.rice_2499, undefined, t168748, uint32_t(3)); });
}
// add4 85031
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value name_76641 = c[0]; Value q2_76642 = c[1]; Value can5_76643 = c[2]; 
for (Walk t169030(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t169030.next();) { Value k_76644 = t169030.now();
if (equal(Value(kindOf(element(q2_76642, k_76644))), TX(112))) {
(void)({ const Value t169032 = ({ const Value t169031[] = {element(q2_76642, k_76644)}; call(G.P27_2729, undefined, t169031, uint32_t(1)); }); put(q2_76642, k_76644, t169032); t169032; });
}
}
(void)({ const Value t169034 = G.CARS_915; const Value t169035 = name_76641; Value t169033 = element(t169034, t169035); if (!truthy(t169033)) { t169033 = q2_76642; put(t169034, t169035, t169033); } t169033; });
(void)({ const Value t169037 = G.CAN_947; const Value t169038 = name_76641; Value t169036 = element(t169037, t169038); if (!truthy(t169036)) { t169036 = can5_76643; put(t169037, t169038, t169036); } t169036; });
return undefined;
}
// lounger 86277
Value w12587(const Call& c) { (void)c;     Value P15_77267 = c[0]; Value a2_77268 = c[1]; Value col_77269 = c[2]; Value up6_77270 = c[3]; 
(void)({ const Value t171136 = P15_77267; ({ const Value t171137[] = {listed({listed({listed({Value((num(a2_77268) - 0.9)), Value(0.28)}), listed({add(a2_77268, Value(0.3)), Value(0.3)}), listed({add(a2_77268, Value(0.9)), Value((truthy(up6_77270) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_77268) - 0.7)), Value(0.0)}), listed({Value((num(a2_77268) - 0.7)), Value(0.28)})}), listed({listed({add(a2_77268, Value(0.3)), Value(0.0)}), listed({add(a2_77268, Value(0.3)), Value(0.3)})})}), col_77269, Value(Jmax(1.1, (0.1 * num(get(P15_77267, NM(264), SITE(114378))))))}; invoke(t171136, NM(275), SITE(114379), t171137, uint32_t(3)); }); });
return undefined;
}
// function 88088
Value w12721(const Call& c) { (void)c;     Value __78120 = c[0]; Value e_78121 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_78121) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_78121) * 1.46))), Value(5.7)})});
}
// function 88713
Value w12779(const Call& c) { (void)c;     Value __78557 = c[0]; Value e_78558 = c[1]; 
return listed({Value(((-66.0) + (num(e_78558) * 15.0))), Value((8.0 + (double(i32(num(e_78558)) & i32(1.0)) * 6.0)))});
}
// half5 94072
double f13209(Value z_80361, Value q2_80345) { 
return std::sqrt(Jmax(0.0, ({ double t178980 = ({ Value t178978 = get(q2_80345, NM(120), SITE(118975)); (num(t178978) * num(get(q2_80345, NM(120), SITE(118976)))); }); (t178980 - Jpow(({ double t178979 = (60.0 - num(z_80361)); (t178979 - num(get(q2_80345, NM(1656), SITE(118977)))); }), 2.0)); })));
}
// lockFolk 95229
Value w13268(const Call& c) { (void)c;     Value q2_80571 = c[0]; 
Value l_80572 = Value(array());
{ Box* i_80573 = box(Value(0.0));
for (bool t179447 = false;; t179447 = true) { if (t179447) { i_80573 = box(i_80573->v); (i_80573->v = Value((num(i_80573->v) + 1.0)));
 } if (!({ Value t179448 = i_80573->v; less(t179448, get(q2_80571, NM(1620), SITE(119194)), 0); })) break;
(void)({ const Value t179449 = f3435(q2_80571, num(i_80573->v)); ({ const Value t179450[] = {Value(function(w13269, "", 2, {l_80572, Value(reinterpret_cast<uint64_t>(i_80573), 0)}, 2))}; invoke(t179449, NM(21), SITE(119195), t179450, uint32_t(1)); }); });
} }
return l_80572;
}
// glass 95969
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value K_80941 = c[0]; Value i_80942 = c[1]; Value B13_80943 = c[2]; Value T5_80944 = c[3]; Value P15_80945 = c[4]; Value mat5_80946 = c[5]; Value F6_80947 = c[6]; 
const Value t180686 = K_80941; needObject(t180686); Value c2_80948 = get(t180686, NM(159), SITE(119916)); Value L3_80949 = get(t180686, NM(191), SITE(119917)); Value H6_80950 = Value(function(w13320, "H6", 1, {}, 2)); double n3_80951 = 14.0;
for (Walk t180687(listed({Value((-11.9)), Value(11.9)})); t180687.next();) { Value a2_80955 = t180687.now();
{
double y_80956 = (f13320(Value((num(a2_80955) / 14.0))) - 0.1);
(void)({ const Value t180688 = P15_80945; ({ const Value t180689[] = {listed({listed({Value((num(a2_80955) - 0.2)), Value(0.0)}), listed({Value((num(a2_80955) - 0.16)), Value((y_80956 - 1.6))}), listed({Value((num(a2_80955) - 0.3)), Value((y_80956 - 0.5)), Value((num(a2_80955) - 1.9)), Value(y_80956)}), listed({add(a2_80955, Value(1.9)), Value(y_80956)}), listed({add(a2_80955, Value(0.3)), Value((y_80956 - 0.5)), add(a2_80955, Value(0.16)), Value((y_80956 - 1.6))}), listed({add(a2_80955, Value(0.2)), Value(0.0)})}), ({ const Value t180690[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_80946, undefined, t180690, uint32_t(1)); })}; invoke(t180688, NM(512), SITE(119918), t180689, uint32_t(2)); }); });
}
}
(void)({ const Value t180691 = c2_80948; invoke(t180691, NM(179), SITE(119919), nullptr, uint32_t(0)); });
{ double e_80957 = 0.0;
for (; (e_80957 <= n3_80951); (e_80957 = (e_80957 + 1.0))) {
(void)({ const Value t180693 = c2_80948; ({ const Value t180694[] = {({ const Value t180695 = B13_80943; ({ const Value t180696[] = {Value(((((e_80957 / n3_80951) * 2.0) - 1.0) * 14.0))}; invoke(t180695, NM(113), SITE(119920), t180696, uint32_t(1)); }); }), ({ const Value t180697 = B13_80943; ({ const Value t180698[] = {Value(f13320(Value((((e_80957 / n3_80951) * 2.0) - 1.0))))}; invoke(t180697, NM(270), SITE(119921), t180698, uint32_t(1)); }); })}; invoke(t180693, NM(185), SITE(119922), t180694, uint32_t(2)); }); });
} }
{ double e_80958 = n3_80951;
for (; (e_80958 >= 0.0); (e_80958 = (e_80958 - 1.0))) {
(void)({ const Value t180700 = c2_80948; ({ const Value t180701[] = {({ const Value t180702 = F6_80947; ({ const Value t180703[] = {Value(((((e_80958 / n3_80951) * 2.0) - 1.0) * 14.0))}; invoke(t180702, NM(113), SITE(119923), t180703, uint32_t(1)); }); }), ({ const Value t180704 = F6_80947; ({ const Value t180705[] = {Value(f13320(Value((((e_80958 / n3_80951) * 2.0) - 1.0))))}; invoke(t180704, NM(270), SITE(119924), t180705, uint32_t(1)); }); })}; invoke(t180700, NM(185), SITE(119925), t180701, uint32_t(2)); }); });
} }
(void)({ const Value t180706 = c2_80948; invoke(t180706, NM(184), SITE(119926), nullptr, uint32_t(0)); });
(void)({ const Value t180713 = ({ const Value t180707 = K_80941; ({ const Value t180708[] = {({ const Value t180709 = K_80941; ({ const Value t180710[] = {({ const Value t180711 = T5_80944; ({ const Value t180712[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t180711, NM(677), SITE(119927), t180712, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_80949, NM(223), SITE(119928)))))}; invoke(t180709, NM(263), SITE(119929), t180710, uint32_t(3)); }); }), Value(0.62)}; invoke(t180707, NM(262), SITE(119930), t180708, uint32_t(2)); }); }); set(c2_80948, NM(27), t180713, SITE(119931)); t180713; });
(void)({ const Value t180714 = c2_80948; invoke(t180714, NM(181), SITE(119932), nullptr, uint32_t(0)); });
(void)({ const Value t180716 = ({ const Value t180715[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_80946, undefined, t180715, uint32_t(1)); }); set(c2_80948, NM(178), t180716, SITE(119933)); t180716; });
(void)({ const double t180717 = Jmax(1.0, (0.1 * num(get(P15_80945, NM(264), SITE(119934))))); set(c2_80948, NM(182), Value(t180717), SITE(119935)); t180717; });
(void)({ const Value t180718 = c2_80948; invoke(t180718, NM(179), SITE(119936), nullptr, uint32_t(0)); });
{ double e_80959 = 0.0;
for (; (e_80959 <= n3_80951); (e_80959 = (e_80959 + 1.0))) {
{
double u_80960 = (((e_80959 / n3_80951) * 2.0) - 1.0);
(void)({ const Value t180720 = c2_80948; ({ const Value t180721[] = {({ const Value t180722 = B13_80943; ({ const Value t180723[] = {Value((u_80960 * 14.0))}; invoke(t180722, NM(113), SITE(119937), t180723, uint32_t(1)); }); }), ({ const Value t180724 = B13_80943; ({ const Value t180725[] = {Value(f13320(Value(u_80960)))}; invoke(t180724, NM(270), SITE(119938), t180725, uint32_t(1)); }); })}; invoke(t180720, NM(186), SITE(119939), t180721, uint32_t(2)); }); });
(void)({ const Value t180726 = c2_80948; ({ const Value t180727[] = {({ const Value t180728 = F6_80947; ({ const Value t180729[] = {Value((u_80960 * 14.0))}; invoke(t180728, NM(113), SITE(119940), t180729, uint32_t(1)); }); }), ({ const Value t180730 = F6_80947; ({ const Value t180731[] = {Value(f13320(Value(u_80960)))}; invoke(t180730, NM(270), SITE(119941), t180731, uint32_t(1)); }); })}; invoke(t180726, NM(185), SITE(119942), t180727, uint32_t(2)); }); });
}
} }
(void)({ const Value t180732 = c2_80948; invoke(t180732, NM(183), SITE(119943), nullptr, uint32_t(0)); });
Value top3_80952 = Value(array()); Value low9_80953 = Value(array());
{ double e_80961 = 0.0;
for (; (e_80961 <= n3_80951); (e_80961 = (e_80961 + 1.0))) {
{
double u_80962 = (((e_80961 / n3_80951) * 2.0) - 1.0);
(void)({ const Value t180734 = top3_80952; ({ const Value t180735[] = {listed({Value((u_80962 * 14.4)), Value((f13320(Value(u_80962)) + 0.5))})}; invoke(t180734, NM(2), SITE(119944), t180735, uint32_t(1)); }); });
(void)({ const Value t180736 = low9_80953; ({ const Value t180737[] = {listed({Value((u_80962 * 14.4)), Value((f13320(Value(u_80962)) - 0.06))})}; invoke(t180736, NM(1015), SITE(119945), t180737, uint32_t(1)); }); });
}
} }
{ double e_80963 = 0.0;
for (; (e_80963 < n3_80951); (e_80963 = (e_80963 + 1.0))) {
{
double u_80964 = ((((e_80963 + 0.5) / n3_80951) * 2.0) - 1.0);
(void)({ const Value t180739[] = {K_80941, P15_80945, Value(((u_80964 * 14.4) - 1.0)), Value(((u_80964 * 14.4) + 1.0)), Value((f13320(Value(u_80964)) + 0.4)), Value(0.5), ({ double t180741 = e_80963; add(Value(t180741), ({ const Value t180740 = get(i_80942, NM(136), SITE(119946)); truthy(t180740) ? t180740 : Value(1.0); })); }), mat5_80946, Value(4.0)}; call(G.leaves2_3128, undefined, t180739, uint32_t(9)); });
}
} }
(void)({ const Value t180742 = P15_80945; ({ const Value t180743[] = {({ Arr* t180744 = array(2); spread(t180744, top3_80952); spread(t180744, low9_80953); Value{t180744}; }), ({ const Value t180745[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_80946, undefined, t180745, uint32_t(1)); })}; invoke(t180742, NM(274), SITE(119947), t180743, uint32_t(2)); }); });
(void)({ const Value t180746[] = {K_80941, B13_80943, H6_80950, Value(14.0), G.WARM21_3114}; call(G.lampsUnder_3132, undefined, t180746, uint32_t(5)); });
return undefined;
}
// polar 97222
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value X_81484 = c[0]; Value z_81485 = c[1]; Value base10_81486 = c[2]; Value k_81487 = c[3]; Value sd_81488 = c[4]; 
Value n3_81489 = ({ const Value t181992[] = {sd_81488, k_81487, X_81484, Value(((num(z_81485) * 0.42) + 230.0)), Value(((num(z_81485) * 0.15) + 70.0)), Value(((num(z_81485) * 0.05) + 22.0))}; call(G.N33_3187, undefined, t181992, uint32_t(6)); }); double r_81490 = (1.0 - std::fabs(num(({ const Value t181993[] = {sd_81488, add(k_81487, Value(120.0)), Value((num(X_81484) / ((num(z_81485) * 0.4) + 300.0)))}; call(G.noise_260, undefined, t181993, uint32_t(3)); })))); Value far7_81491 = ({ const Value t181994[] = {z_81485, Value(700.0), Value(3000.0)}; call(G.ease_258, undefined, t181994, uint32_t(3)); });
return Value(({ double t182011 = ({ double t182005 = ({ double t181999 = ({ double t181998 = (num(base10_81486) - 0.5); (t181998 - ({ double t181997 = (11.0 * num(({ const Value t181995[] = {z_81485, Value(62.0), Value(230.0)}; call(G.ease_258, undefined, t181995, uint32_t(3)); }))); (t181997 * (1.0 - num(({ const Value t181996[] = {z_81485, Value(500.0), Value(1400.0)}; call(G.ease_258, undefined, t181996, uint32_t(3)); })))); })); }); (t181999 + (Jmin(5.0, (num(z_81485) * 0.013)) * num(n3_81489))); }); (t182005 + ({ double t182004 = ((({ double t182001 = (1.0 - num(far7_81491)); (t182001 * num(({ const Value t182000[] = {z_81485, Value(200.0), Value(480.0)}; call(G.ease_258, undefined, t182000, uint32_t(3)); }))); }) * num(z_81485)) * 0.06); (t182004 * num(({ const Value t182002[] = {({ const Value t182003[] = {sd_81488, add(k_81487, Value(260.0)), Value((num(X_81484) / ((num(z_81485) * 0.5) + 500.0)))}; call(G.noise_260, undefined, t182003, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_258, undefined, t182002, uint32_t(3)); }))); })); }); (t182011 + (num(far7_81491) * ({ double t182010 = (num(z_81485) * 0.02); (t182010 + ({ double t182009 = ((num(({ const Value t182006[] = {z_81485}; call(G.upTo_3191, undefined, t182006, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_81490) * r_81490))); (t182009 * num(({ const Value t182007[] = {({ const Value t182008[] = {add(n3_81489, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_258, undefined, t182008, uint32_t(3)); })}; call(G.S12_3188, undefined, t182007, uint32_t(1)); }))); })); }))); }));
}
// function 97619
Value w13466(const Call& c) { (void)c;   const Value c2_81649 = c.fn->held_()[0];   
return ({ const Value t182278 = c2_81649; invoke(t182278, NM(181), SITE(120871), nullptr, uint32_t(0)); });
}
// to 97865
Value f13504(Value n3_81913, Value q2_81914, Value u_81915, Value l2_81910) { Globals& G = *now_; 
if (truthy(element(l2_81910, n3_81913))) {
(void)({ const Value t182720 = ({ const Value t182718[] = {element(l2_81910, n3_81913), q2_81914, ({ const Value t182719[] = {u_81915}; call(G.clamp4_255, undefined, t182719, uint32_t(1)); })}; call(G.rgb7_3219, undefined, t182718, uint32_t(3)); }); put(l2_81910, n3_81913, t182720); t182720; });
}
return undefined;
}
// garden 101221
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K_82883 = c[0]; Value i_82884 = c[1]; Value T5_82885 = c[2]; 
Value P15_82886 = ({ const Value t184968[] = {K_82883, T5_82885}; call(G.at7_3331, undefined, t184968, uint32_t(2)); }); Value f3_82887 = ({ const Value t184969[] = {K_82883}; call(G.near6_2489, undefined, t184969, uint32_t(1)); }); Value s2_82888 = get(i_82884, NM(136), SITE(122189));
(void)({ const Value t184970 = P15_82886; ({ const Value t184971[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t184972 = K_82883; ({ const Value t184973[] = {({ const Value t184974 = K_82883; ({ const Value t184975[] = {get(get(K_82883, NM(191), SITE(122190)), NM(302), SITE(122191)), ({ const Value t184976 = get(K_82883, NM(191), SITE(122192)); ({ const Value t184977[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t184976, NM(296), SITE(122193), t184977, uint32_t(1)); }); }), Value(0.45)}; invoke(t184974, NM(263), SITE(122194), t184975, uint32_t(3)); }); })}; invoke(t184972, NM(262), SITE(122195), t184973, uint32_t(1)); }); }), Value(false)}; invoke(t184970, NM(274), SITE(122196), t184971, uint32_t(3)); }); });
(void)({ const Value t184978 = P15_82886; ({ const Value t184979[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t184980 = K_82883; ({ const Value t184981[] = {({ const Value t184982 = K_82883; ({ const Value t184983[] = {get(get(K_82883, NM(191), SITE(122197)), NM(302), SITE(122198)), G.WHITE24_3204, Value(0.4)}; invoke(t184982, NM(263), SITE(122199), t184983, uint32_t(3)); }); }), Value(0.6)}; invoke(t184980, NM(262), SITE(122200), t184981, uint32_t(2)); }); }), Value(1.0)}; invoke(t184978, NM(275), SITE(122201), t184979, uint32_t(3)); }); });
(void)({ const Value t184984[] = {K_82883, P15_82886, listed({listed({Value((-17.0)), Value(7.0), TX(2337)}), listed({Value(15.0), Value(8.0), TX(2376)}), listed({Value((-11.0)), Value(5.0), TX(2376)}), listed({Value(19.0), Value(6.0), TX(2337)})}), s2_82888}; call(G.trees_3336, undefined, t184984, uint32_t(4)); });
(void)({ const Value t184985 = P15_82886; ({ const Value t184986[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t184987[] = {G.VERM_3209}; call(f3_82887, undefined, t184987, uint32_t(1)); })}; invoke(t184985, NM(512), SITE(122202), t184986, uint32_t(2)); }); });
(void)({ const Value t184988 = P15_82886; ({ const Value t184989[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t184990[] = {G.VERM_3209}; call(f3_82887, undefined, t184990, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_82886, NM(264), SITE(122203))))))}; invoke(t184988, NM(275), SITE(122204), t184989, uint32_t(3)); }); });
(void)({ const Value t184991[] = {K_82883, P15_82886, Value(9.6), Value(2.0)}; call(G.lantern_3325, undefined, t184991, uint32_t(4)); });
for (Walk t184992(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t184992.next();) { const Value t184993 = listOf(t184992.now()); Value a2_82889 = element(t184993, 0.0); Value r_82890 = element(t184993, 1.0);
(void)({ const Value t184994 = P15_82886; ({ const Value t184995[] = {({ const Value t184996[] = {add(s2_82888, a2_82889), a2_82889, Value(0.2), Value((num(r_82890) * 1.3)), r_82890, Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t184996, uint32_t(7)); }), ({ const Value t184997[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_82887, undefined, t184997, uint32_t(1)); })}; invoke(t184994, NM(274), SITE(122205), t184995, uint32_t(2)); }); });
}
{ double e_82891 = 0.0;
for (; (e_82891 < 7.0); (e_82891 = (e_82891 + 1.0))) {
(void)({ const Value t184999 = P15_82886; ({ const Value t185000[] = {({ const Value t185001[] = {add(s2_82888, Value((e_82891 * 5.0))), Value(((-18.0) + (e_82891 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2506, undefined, t185001, uint32_t(7)); }), ({ const Value t185002[] = {(less(({ const Value t185003 = G.WHEN_3217; ({ const Value t185004[] = {Value((num(({ const Value t185005[] = {K_82883}; call(G.dayOf2_3212, undefined, t185005, uint32_t(1)); })) - 30.0))}; invoke(t185003, NM(3134), SITE(122206), t185004, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_82887, undefined, t185002, uint32_t(1)); }), Value(false)}; invoke(t184999, NM(274), SITE(122207), t185000, uint32_t(3)); }); });
} }
{ double e_82892 = 0.0;
for (; (e_82892 < 4.0); (e_82892 = (e_82892 + 1.0))) {
{
double u_82893 = ({ double t185007 = (num(get(K_82883, NM(153), SITE(122208))) * 0.18); (t185007 + (e_82892 * 1.7)); });
(void)({ const Value t185008 = P15_82886; ({ const Value t185009[] = {({ const Value t185010[] = {Value(e_82892), Value((((-7.0) + (14.0 * num(({ const Value t185011 = T5_82885; ({ const Value t185012[] = {Value(e_82892)}; invoke(t185011, NM(157), SITE(122209), t185012, uint32_t(1)); }); })))) + (2.4 * std::sin(u_82893)))), Value(((-0.5) + (0.2 * std::cos((u_82893 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2506, undefined, t185010, uint32_t(7)); }), ({ const Value t185013[] = {({ Value t185014 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t185014, Jmod(e_82892, 3.0)); })}; call(f3_82887, undefined, t185013, uint32_t(1)); }), Value(false)}; invoke(t185008, NM(274), SITE(122210), t185009, uint32_t(3)); }); });
}
} }
(void)({ const Value t185015 = K_82883; ({ const Value t185016[] = {Value(({ double t185017 = (num(get(i_82884, NM(78), SITE(122211))) - 1.0); (t185017 + (2.0 * std::sin((num(get(K_82883, NM(153), SITE(122212))) * 0.1)))); })), Value((num(get(i_82884, NM(138), SITE(122213))) - 0.1)), ({ Obj* t185018 = object(3); copyInto(t185018, ({ const Value t185019 = K_82883; ({ const Value t185020[] = {s2_82888}; invoke(t185019, NM(378), SITE(122214), t185020, uint32_t(1)); }); })); t185018->put(NM(91), TX(8792)); t185018->put(NM(97), TX(8792)); Value{t185018}; })}; invoke(t185015, NM(156), SITE(122215), t185016, uint32_t(3)); }); });
return undefined;
}
// function 101243
Value w13657(const Call& c) { (void)c;   const double w_82902 = num(c.fn->held_()[0]);  Value __82905 = c[0]; Value e_82906 = c[1]; 
return listed({listed({Value((((-w_82902) / 2.0) + ((num(e_82906) * w_82902) / 5.0))), Value(0.4)}), listed({Value((((-w_82902) / 2.0) + ((num(e_82906) * w_82902) / 5.0))), Value(3.8)})});
}
// streetsign 102263
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value K_83576 = c[0]; Value q2_83577 = c[1]; Value T5_83578 = c[2]; 
Value P15_83579 = ({ const Value t186938[] = {K_83576, T5_83578}; call(G.at8_3370, undefined, t186938, uint32_t(2)); }); Value f3_83580 = ({ const Value t186939[] = {K_83576}; call(G.near6_2489, undefined, t186939, uint32_t(1)); });
(void)({ const Value t186940[] = {K_83576, P15_83579, Value(0.0), Value(3.1)}; call(G.mast3_3379, undefined, t186940, uint32_t(4)); });
(void)({ const Value t186941[] = {K_83576, P15_83579, Value(0.0), Value(2.8), ({ const Value t186942[] = {K_83576, get(q2_83577, NM(78), SITE(123271))}; call(G.limitOf_3382, undefined, t186942, uint32_t(2)); })}; call(G.ring2_3378, undefined, t186941, uint32_t(5)); });
Value u_83581 = ({ const Value t186943 = T5_83578; ({ const Value t186944[] = {Value(1.0)}; invoke(t186943, NM(157), SITE(123272), t186944, uint32_t(1)); }); });
if (less(u_83581, Value(0.5), 0)) {
{
(void)({ const Value t186945 = P15_83579; ({ const Value t186946[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t186947[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83580, undefined, t186947, uint32_t(1)); })}; invoke(t186945, NM(261), SITE(123273), t186946, uint32_t(4)); }); });
(void)({ const Value t186948 = P15_83579; ({ const Value t186949[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t186950[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_83580, undefined, t186950, uint32_t(1)); }), Value(false)}; invoke(t186948, NM(261), SITE(123274), t186949, uint32_t(5)); }); });
(void)({ const Value t186951 = P15_83579; ({ const Value t186952[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t186953[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83580, undefined, t186953, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_83579, NM(264), SITE(123275))))))}; invoke(t186951, NM(275), SITE(123276), t186952, uint32_t(3)); }); });
}
} else {
if (less(u_83581, Value(0.75), 0)) {
{
(void)({ const Value t186954 = P15_83579; ({ const Value t186955[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t186956[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83580, undefined, t186956, uint32_t(1)); })}; invoke(t186954, NM(112), SITE(123277), t186955, uint32_t(5)); }); });
(void)({ const Value t186957 = P15_83579; ({ const Value t186958[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t186959[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_83580, undefined, t186959, uint32_t(1)); }), Value(false)}; invoke(t186957, NM(274), SITE(123278), t186958, uint32_t(3)); }); });
}
}
}
return undefined;
}
// dango 102317
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K_83618 = c[0]; Value q2_83619 = c[1]; Value T5_83620 = c[2]; 
Value P15_83621 = ({ const Value t187062[] = {K_83618, T5_83620}; call(G.at8_3370, undefined, t187062, uint32_t(2)); }); Value f3_83622 = ({ const Value t187063[] = {K_83618}; call(G.near6_2489, undefined, t187063, uint32_t(1)); });
(void)({ const Value t187064 = T5_83620; ({ const Value t187065[] = {get(T5_83620, NM(7), SITE(123335)), get(T5_83620, NM(8), SITE(123336)), Value(1.8)}; invoke(t187064, NM(340), SITE(123337), t187065, uint32_t(3)); }); });
(void)({ const Value t187066[] = {K_83618, P15_83621, Value(2.8), ({ Value t187068 = listed({TX(8800), TX(8855), TX(8856), TX(2361)}); element(t187068, ({ const Value t187067[] = {get(q2_83619, NM(140), SITE(123338)), Value(4.0)}; call(G.mod2_3278, undefined, t187067, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_83619, NM(140), SITE(123339))}; call(G.stand4_3377, undefined, t187066, uint32_t(7)); });
(void)({ const Value t187069 = P15_83621; ({ const Value t187070[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t187071[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_83622, undefined, t187071, uint32_t(1)); })}; invoke(t187069, NM(112), SITE(123340), t187070, uint32_t(5)); }); });
(void)({ double t187072 = (num(get(q2_83619, NM(78), SITE(123341))) - 0.5); Value t187073 = add(get(q2_83619, NM(138), SITE(123342)), Value(0.3)); Value t187074 = get(q2_83619, NM(140), SITE(123343)); f3779(K_83618, Value(t187072), t187073, t187074, made(SHAPE(1979), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t187075 = K_83618; ({ const Value t187076[] = {add(get(q2_83619, NM(78), SITE(123344)), Value(2.3)), Value((num(get(q2_83619, NM(138), SITE(123345))) - 0.1)), ({ Obj* t187077 = object(3); copyInto(t187077, ({ const Value t187078 = K_83618; ({ const Value t187079[] = {add(get(q2_83619, NM(140), SITE(123346)), Value(2.0))}; invoke(t187078, NM(378), SITE(123347), t187079, uint32_t(1)); }); })); t187077->put(NM(143), TX(969)); t187077->put(NM(144), Value(1.0)); Value{t187077}; })}; invoke(t187075, NM(156), SITE(123348), t187076, uint32_t(3)); }); });
Value c2_83623 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t187080 = P15_83621; ({ const Value t187081[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t187082[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83622, undefined, t187082, uint32_t(1)); }), Value(1.3)}; invoke(t187080, NM(275), SITE(123349), t187081, uint32_t(3)); }); });
(void)({ const Value t187083 = P15_83621; ({ const Value t187084[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t187085[] = {element(c2_83623, 0.0)}; call(f3_83622, undefined, t187085, uint32_t(1)); })}; invoke(t187083, NM(274), SITE(123350), t187084, uint32_t(2)); }); });
return undefined;
}
// roof 102929
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value K_84009 = c[0]; Value i_84010 = c[1]; Value B13_84011 = c[2]; Value T5_84012 = c[3]; Value box10_84013 = c[4]; 
Value own9_84014 = ({ const Value t188133[] = {i_84010, T5_84012}; call(G.lark_3397, undefined, t188133, uint32_t(2)); }); Value P15_84015 = ({ const Value t188134[] = {K_84009, ({ const Value t188135 = B13_84011; ({ const Value t188136[] = {Value(0.0)}; invoke(t188135, NM(113), SITE(123944), t188136, uint32_t(1)); }); }), ({ const Value t188137 = B13_84011; ({ const Value t188138[] = {Value(0.0)}; invoke(t188137, NM(270), SITE(123945), t188138, uint32_t(1)); }); }), get(B13_84011, NM(264), SITE(123946)), get(T5_84012, NM(268), SITE(123947))}; call(G.pen6_3215, undefined, t188134, uint32_t(5)); }); Value F6_84016 = ({ const Value t188139[] = {Value(22.0)}; call(box10_84013, undefined, t188139, uint32_t(1)); }); double y_84017 = 4.9; const Value t188140 = K_84009; needObject(t188140); Value c2_84019 = get(t188140, NM(159), SITE(123948)); Value L3_84020 = get(t188140, NM(191), SITE(123949)); Value acc_84021 = f13833(get(T5_84012, NM(905), SITE(123950)), K_84009, T5_84012);
(void)({ const Value t188141 = c2_84019; invoke(t188141, NM(179), SITE(123951), nullptr, uint32_t(0)); });
(void)({ const Value t188142 = c2_84019; ({ const Value t188143[] = {({ const Value t188144 = B13_84011; ({ const Value t188145[] = {Value((-13.0))}; invoke(t188144, NM(113), SITE(123952), t188145, uint32_t(1)); }); }), ({ const Value t188146 = B13_84011; ({ const Value t188147[] = {Value(y_84017)}; invoke(t188146, NM(270), SITE(123953), t188147, uint32_t(1)); }); })}; invoke(t188142, NM(186), SITE(123954), t188143, uint32_t(2)); }); });
(void)({ const Value t188148 = c2_84019; ({ const Value t188149[] = {({ const Value t188150 = B13_84011; ({ const Value t188151[] = {Value(13.0)}; invoke(t188150, NM(113), SITE(123955), t188151, uint32_t(1)); }); }), ({ const Value t188152 = B13_84011; ({ const Value t188153[] = {Value(y_84017)}; invoke(t188152, NM(270), SITE(123956), t188153, uint32_t(1)); }); })}; invoke(t188148, NM(185), SITE(123957), t188149, uint32_t(2)); }); });
(void)({ const Value t188154 = c2_84019; ({ const Value t188155[] = {({ const Value t188156 = F6_84016; ({ const Value t188157[] = {Value(13.0)}; invoke(t188156, NM(113), SITE(123958), t188157, uint32_t(1)); }); }), ({ const Value t188158 = F6_84016; ({ const Value t188159[] = {Value(y_84017)}; invoke(t188158, NM(270), SITE(123959), t188159, uint32_t(1)); }); })}; invoke(t188154, NM(185), SITE(123960), t188155, uint32_t(2)); }); });
(void)({ const Value t188160 = c2_84019; ({ const Value t188161[] = {({ const Value t188162 = F6_84016; ({ const Value t188163[] = {Value((-13.0))}; invoke(t188162, NM(113), SITE(123961), t188163, uint32_t(1)); }); }), ({ const Value t188164 = F6_84016; ({ const Value t188165[] = {Value(y_84017)}; invoke(t188164, NM(270), SITE(123962), t188165, uint32_t(1)); }); })}; invoke(t188160, NM(185), SITE(123963), t188161, uint32_t(2)); }); });
(void)({ const Value t188166 = c2_84019; invoke(t188166, NM(184), SITE(123964), nullptr, uint32_t(0)); });
(void)({ const Value t188174 = ({ const Value t188167 = K_84009; ({ const Value t188168[] = {({ const Value t188169 = K_84009; ({ const Value t188170[] = {({ const Value t188171 = T5_84012; ({ const Value t188172[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t188171, NM(677), SITE(123965), t188172, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t188173[] = {K_84009}; call(G.eve3_3224, undefined, t188173, uint32_t(1)); }))))}; invoke(t188169, NM(263), SITE(123966), t188170, uint32_t(3)); }); })}; invoke(t188167, NM(262), SITE(123967), t188168, uint32_t(1)); }); }); set(c2_84019, NM(27), t188174, SITE(123968)); t188174; });
(void)({ const Value t188175 = c2_84019; invoke(t188175, NM(181), SITE(123969), nullptr, uint32_t(0)); });
(void)({ const Value t188176 = P15_84015; ({ const Value t188177[] = {Value((-13.4)), Value((y_84017 - 0.05)), Value(26.8), Value(1.1), f13833(listed({Value(240.0), Value(240.0), Value(236.0)}), K_84009, T5_84012)}; invoke(t188176, NM(112), SITE(123970), t188177, uint32_t(5)); }); });
(void)({ const Value t188178 = P15_84015; ({ const Value t188179[] = {Value((-13.4)), Value((y_84017 - 0.05)), Value(26.8), Value(0.34), acc_84021, Value(false)}; invoke(t188178, NM(112), SITE(123971), t188179, uint32_t(6)); }); });
if (truthy(own9_84014)) {
{
(void)({ const Value t188180 = P15_84015; ({ const Value t188181[] = {Value((-13.4)), Value((y_84017 + 0.29)), Value(26.8), Value(0.09), f13833(G.PERSIMMON_614, K_84009, T5_84012), Value(false)}; invoke(t188180, NM(112), SITE(123972), t188181, uint32_t(6)); }); });
(void)({ const Value t188182 = P15_84015; ({ const Value t188183[] = {Value((-3.0)), Value((y_84017 + 0.02)), Value(6.0), Value(0.98), acc_84021, Value(false)}; invoke(t188182, NM(112), SITE(123973), t188183, uint32_t(6)); }); });
(void)({ const Value t188184 = P15_84015; ({ const Value t188185[] = {TX(6637), Value(0.0), Value((y_84017 + 0.22)), Value(0.72), ({ const Value t188186 = K_84009; ({ const Value t188187[] = {(less(({ const Value t188190[] = {K_84009}; call(G.eve3_3224, undefined, t188190, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE24_3204 : ({ const Value t188188 = L3_84020; ({ const Value t188189[] = {G.WHITE24_3204}; invoke(t188188, NM(296), SITE(123974), t188189, uint32_t(1)); }); })), Value(0.98)}; invoke(t188186, NM(262), SITE(123975), t188187, uint32_t(2)); }); })}; invoke(t188184, NM(39), SITE(123976), t188185, uint32_t(5)); }); });
}
}
for (Walk t188191(({ Arr* t188193 = array(3); t188193->push(listed({Value((-8.0)), TX(8891), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t188193, (truthy(own9_84014) ? Value(array()) : listed({listed({Value(0.0), TX(8892), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t188193->push(listed({Value(8.0), TX(8893), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t188193}; })); t188191.next();) { const Value t188192 = listOf(t188191.now()); Value a2_84023 = element(t188192, 0.0); Value t_84024 = element(t188192, 1.0); Value q2_84025 = element(t188192, 2.0);
(void)({ const Value t188194 = P15_84015; ({ const Value t188195[] = {t_84024, a2_84023, Value((y_84017 + 0.42)), Value(0.46), ({ const Value t188196 = K_84009; ({ const Value t188197[] = {(less(({ const Value t188202[] = {K_84009}; call(G.eve3_3224, undefined, t188202, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t188198 = K_84009; ({ const Value t188199[] = {q2_84025, G.WHITE24_3204, Value(0.1)}; invoke(t188198, NM(263), SITE(123977), t188199, uint32_t(3)); }); }) : ({ const Value t188200 = L3_84020; ({ const Value t188201[] = {q2_84025}; invoke(t188200, NM(296), SITE(123978), t188201, uint32_t(1)); }); })), Value(0.96)}; invoke(t188196, NM(262), SITE(123979), t188197, uint32_t(2)); }); })}; invoke(t188194, NM(39), SITE(123980), t188195, uint32_t(5)); }); });
}
if (less(({ const Value t188203[] = {K_84009}; call(G.eve3_3224, undefined, t188203, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t188208 = ({ const Value t188204 = K_84009; ({ const Value t188205[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t188206[] = {({ const Value t188207[] = {K_84009}; call(G.eve3_3224, undefined, t188207, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_258, undefined, t188206, uint32_t(3)); }))))}; invoke(t188204, NM(262), SITE(123981), t188205, uint32_t(2)); }); }); set(c2_84019, NM(27), t188208, SITE(123982)); t188208; });
{ double e_84026 = (-11.0);
for (; (e_84026 <= 11.0); (void)(e_84026 = (e_84026 + 3.2))) {
(void)({ const Value t188210 = c2_84019; ({ const Value t188211[] = {({ const Value t188212 = B13_84011; ({ const Value t188213[] = {Value(e_84026)}; invoke(t188212, NM(113), SITE(123983), t188213, uint32_t(1)); }); }), ({ const Value t188214 = B13_84011; ({ const Value t188215[] = {Value((y_84017 - 0.12))}; invoke(t188214, NM(270), SITE(123984), t188215, uint32_t(1)); }); }), Value((1.7 * num(get(B13_84011, NM(264), SITE(123985))))), Value(1.7)}; invoke(t188210, NM(46), SITE(123986), t188211, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 106078
Value w14061(const Call& c) { (void)c;   const Value mid5_85070 = c.fn->held_()[0]; const Value i_85069 = c.fn->held_()[1]; const Value front6_85071 = c.fn->held_()[2];  Value q2_85073 = c[0]; 
return made(SHAPE(1998), {Value(({ double t189846 = (num(mid5_85070) - num(get(i_85069, NM(78), SITE(124993)))); (t189846 - num(get(q2_85073, NM(78), SITE(124994)))); })), Value((num(get(q2_85073, NM(142), SITE(124995))) - num(front6_85071))), get(q2_85073, NM(8), SITE(124996)), get(q2_85073, NM(4), SITE(124997)), get(q2_85073, NM(202), SITE(124998)), get(q2_85073, NM(159), SITE(124999)), get(q2_85073, NM(138), SITE(125000)), get(q2_85073, NM(282), SITE(125001))});
}
// D10 106512
Value f14095(Value q2_85225, Value dx_85221, double n3_85223, Value dz_85222) { 
return listed({({ Value t190157 = element(q2_85225, 0.0); add(t190157, Value(((num(dx_85221) / n3_85223) * 2.6))); }), element(q2_85225, 1.0), ({ Value t190158 = element(q2_85225, 2.0); add(t190158, Value(((num(dz_85222) / n3_85223) * 2.6))); })});
}
// camper 107801
Value w14164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85659 = c[0]; Value d_85660 = c[1]; Value t190663 = c[2]; if (t190663.undef()) t190663 = get(G.C2_3649, NM(357), SITE(125521)); Value c2_85661 = t190663; 
(void)({ const Value t190664 = self; ({ const Value t190665[] = {X_85659, d_85660}; invoke(t190664, NM(54), SITE(125522), t190665, uint32_t(2)); }); });
Value D10_85662 = add(d_85660, Value(2.2));
(void)({ const Value t190666 = self; ({ const Value t190667[] = {X_85659, add(X_85659, Value(6.4)), d_85660, D10_85662, Value(0.45), Value(2.95), c2_85661}; invoke(t190666, NM(112), SITE(125523), t190667, uint32_t(7)); }); });
(void)({ const Value t190668 = self; ({ const Value t190669[] = {X_85659, add(X_85659, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_85660) - 0.015)), ({ const Value t190670[] = {({ const Value t190671 = self; ({ const Value t190672[] = {G.TENTS_3650}; invoke(t190671, NM(959), SITE(125524), t190672, uint32_t(1)); }); }), Value(0.95)}; call(G.dim8_3648, undefined, t190670, uint32_t(2)); })}; invoke(t190668, NM(366), SITE(125525), t190669, uint32_t(6)); }); });
for (Walk t190673(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t190673.next();) { const Value t190674 = listOf(t190673.now()); Value a2_85663 = element(t190674, 0.0); Value b_85664 = element(t190674, 1.0);
(void)({ const Value t190675 = self; ({ const Value t190676[] = {add(X_85659, a2_85663), add(X_85659, b_85664), Value(1.65), Value(2.3), Value((num(d_85660) - 0.02)), get(G.C2_3649, NM(295), SITE(125526))}; invoke(t190675, NM(366), SITE(125527), t190676, uint32_t(6)); }); });
}
(void)({ const Value t190677 = self; ({ const Value t190678[] = {add(X_85659, Value(2.2)), add(X_85659, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_85660) - 0.02)), ({ const Value t190679[] = {c2_85661, Value(0.84)}; call(G.dim8_3648, undefined, t190679, uint32_t(2)); })}; invoke(t190677, NM(366), SITE(125528), t190678, uint32_t(6)); }); });
(void)({ const Value t190680 = self; ({ const Value t190681[] = {listed({add(X_85659, Value(1.5)), add(X_85659, Value(5.2))}), Value((num(d_85660) - 0.03)), Value(0.36)}; invoke(t190680, NM(1467), SITE(125529), t190681, uint32_t(3)); }); });
return undefined;
}
// speakers 107894
Value w14175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85726 = c[0]; Value d_85727 = c[1]; Value t190834 = c[2]; if (t190834.undef()) t190834 = Value(3.0); Value n3_85728 = t190834; 
(void)({ const Value t190835 = self; ({ const Value t190836[] = {X_85726, d_85727}; invoke(t190835, NM(54), SITE(125615), t190836, uint32_t(2)); }); });
{ double i_85729 = 0.0;
for (; less(Value(i_85729), n3_85728, 0); (i_85729 = (i_85729 + 1.0))) {
{
double y_85730 = (i_85729 * 1.02);
(void)({ const Value t190838 = self; ({ const Value t190839[] = {X_85726, add(X_85726, Value(1.2)), d_85727, add(d_85727, Value(0.9)), Value(y_85730), Value((y_85730 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t190838, NM(112), SITE(125616), t190839, uint32_t(7)); }); });
(void)({ const Value t190840 = self; ({ const Value t190841[] = {add(X_85726, Value(0.6)), Value((y_85730 + 0.4)), Value(0.34), Value((num(d_85727) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t190840, NM(261), SITE(125617), t190841, uint32_t(5)); }); });
(void)({ const Value t190842 = self; ({ const Value t190843[] = {add(X_85726, Value(0.6)), Value((y_85730 + 0.82)), Value(0.11), Value((num(d_85727) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t190842, NM(261), SITE(125618), t190843, uint32_t(5)); }); });
}
} }
return undefined;
}
// reel 108185
Value w14201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85967 = c[0]; Value d_85968 = c[1]; Value t191303 = c[2]; if (t191303.undef()) t191303 = Value(0.0); Value turn6_85969 = t191303; 
Value i0_85970 = lengthOf(get(self, NM(201), SITE(125808)), SITE(125809));
(void)({ const Value t191304 = self; ({ const Value t191305[] = {X_85967, d_85968}; invoke(t191304, NM(54), SITE(125810), t191305, uint32_t(2)); }); });
for (Walk t191306(listed({d_85968, add(d_85968, Value(0.62))})); t191306.next();) { Value e_85971 = t191306.now();
{
(void)({ const Value t191307 = self; ({ const Value t191308[] = {add(X_85967, Value(0.62)), Value(0.62), Value(0.62), e_85971, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t191307, NM(261), SITE(125811), t191308, uint32_t(5)); }); });
(void)({ const Value t191309 = self; ({ const Value t191310[] = {add(X_85967, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_85971) - 0.02)), get(G.C2_3649, NM(223), SITE(125812))}; invoke(t191309, NM(261), SITE(125813), t191310, uint32_t(5)); }); });
}
}
(void)({ const Value t191311 = self; ({ const Value t191312[] = {add(X_85967, Value(0.27)), add(X_85967, Value(0.97)), add(d_85968, Value(0.05)), add(d_85968, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t191311, NM(112), SITE(125814), t191312, uint32_t(7)); }); });
(void)({ const Value t191313 = self; ({ const Value t191314[] = {add(X_85967, Value(0.02)), d_85968, add(d_85968, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t191313, NM(114), SITE(125815), t191314, uint32_t(6)); }); });
if (truthy(turn6_85969)) {
(void)({ const Value t191315 = self; ({ const Value t191316[] = {i0_85970, add(X_85967, Value(0.6)), add(d_85968, Value(0.3)), turn6_85969}; invoke(t191315, NM(390), SITE(125816), t191316, uint32_t(4)); }); });
}
return undefined;
}
// function 110372
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value k_86690 = c[0]; 
return element(G.BAR_3725, k_86690);
}
// line8 110949
Value f14409(Value a2_87056, Value b_87057, Value every2_87058, Value more7_87059) { if (missing(more7_87059)) more7_87059 = Value(array()); 
Value l_87060 = listed({a2_87056});
{ Value s2_87061 = Value((std::floor(((num(a2_87056) / num(every2_87058)) + 1.001)) * num(every2_87058)));
for (; ({ Value t193958 = s2_87061; less(t193958, Value((num(b_87057) - 0.01)), 0); }); (void)(s2_87061 = add(s2_87061, every2_87058))) {
(void)({ const Value t193959 = l_87060; ({ const Value t193960[] = {s2_87061}; invoke(t193959, NM(2), SITE(127380), t193960, uint32_t(1)); }); });
} }
(void)({ const Value t193961 = l_87060; ({ const Value t193962[] = {b_87057}; invoke(t193961, NM(2), SITE(127381), t193962, uint32_t(1)); }); });
for (Walk t193963(more7_87059); t193963.next();) { Value m3_87062 = t193963.now();
if ((less(m3_87062, add(a2_87056, Value(0.3)), 1) && less(m3_87062, Value((num(b_87057) - 0.3)), 0))) {
(void)({ const Value t193964 = l_87060; ({ const Value t193965[] = {m3_87062}; invoke(t193964, NM(2), SITE(127382), t193965, uint32_t(1)); }); });
}
}
return ({ const Value t193968 = ({ const Value t193966 = l_87060; ({ const Value t193967[] = {Value(function(w14410, "", 2, {}, 2))}; invoke(t193966, NM(68), SITE(127383), t193967, uint32_t(1)); }); }); ({ const Value t193969[] = {Value(function(w14411, "", 3, {}, 2))}; invoke(t193968, NM(53), SITE(127384), t193969, uint32_t(1)); }); });
}
Value w14409(const Call& c) { (void)c;  return Value(f14409(c[0], c[1], c[2], c[3])); }
// function 110968
Value w14414(const Call& c) { (void)c;     Value p_87076 = c[0]; Value q2_87077 = c[1]; 
return Value(({ Value t193981 = get(p_87076, NM(125), SITE(127398)); (num(t193981) - num(get(q2_87077, NM(125), SITE(127399)))); }));
}
// function 111045
Value w14433(const Call& c) { (void)c;     Value f3_87162 = c[0]; 
return Value((-num(get(f3_87162, NM(1698), SITE(127470)))));
}
// function 111534
Value w14573(const Call& c) { (void)c;   const Value o_87869 = c.fn->held_()[0];  Value f3_87872 = c[0]; 
return add(({ const Value t195093[] = {f3_87872}; call(o_87869, undefined, t195093, uint32_t(1)); }), Value(0.8));
}
// bridge 111589
Value w14587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87959 = c[0]; Value h4_87960 = c[1]; Value Q5_87961 = c[2]; Value l_87962 = c[3]; const Value t195181 = c[4]; needObject(t195181); Value z_87963 = get(t195181, NM(138), SITE(128032)); Value a2_87964 = c[5]; Value b_87965 = c[6]; 
const Value t195182 = k_87959; needObject(t195182); Value L3_87966 = get(t195182, NM(191), SITE(128033)); Value F6_87967 = get(t195182, NM(311), SITE(128034)); Value pt_87968 = get(t195182, NM(3210), SITE(128035)); Value band7_87969 = get(t195182, NM(609), SITE(128036)); Value sc_87970 = get(t195182, NM(1184), SITE(128037)); Value fine_87971 = get(t195182, NM(872), SITE(128038)); double H6_87972 = 13.0; double S37_87973 = 150.0; Value o_87974 = Value(function(w14588, "o", 1, {Q5_87961, z_87963, self}, 2)); Value st4_87975 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at15_87976 = Value(function(w14589, "at15", 3, {pt_87968}, 2)); Value m3_87977 = ({ const Value t195183 = l_87962; ({ const Value t195184[] = {Value(function(w14590, "", 1, {h4_87960}, 2))}; invoke(t195183, NM(53), SITE(128039), t195184, uint32_t(1)); }); });
if (less(lengthOf(m3_87977, SITE(128040)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195185(listed({Value((-3.4)), Value(3.4)})); t195185.next();) { Value e_87983 = t195185.now();
(void)({ const Value t195186[] = {m3_87977, Value(function(w14591, "", 1, {o_87974, e_87983}, 2)), Value((H6_87972 - 2.0)), Value(function(w14592, "", 1, {o_87974, e_87983}, 2)), Value(H6_87972), st4_87975, get(self, NM(3216), SITE(128041))}; call(band7_87969, undefined, t195186, uint32_t(7)); });
}
(void)({ const Value t195187[] = {m3_87977, Value(function(w14593, "", 1, {o_87974}, 2)), Value((H6_87972 - 2.0)), Value(function(w14594, "", 1, {o_87974}, 2)), Value((H6_87972 - 2.0)), ({ const Value t195188[] = {st4_87975, Value(0.5)}; call(G.dim10_3746, undefined, t195188, uint32_t(2)); }), get(self, NM(3216), SITE(128042))}; call(band7_87969, undefined, t195187, uint32_t(7)); });
{ double s2_87988 = (std::ceil((num(a2_87964) / S37_87973)) * S37_87973);
for (; less(Value(s2_87988), b_87965, 0); (void)(s2_87988 = (s2_87988 + S37_87973))) {
if ((({ double t195190 = s2_87988; less(Value(t195190), add(get(h4_87960, NM(125), SITE(128043)), Value(20.0)), 1); }) && ({ double t195191 = s2_87988; (t195191 < (num(get(h4_87960, NM(126), SITE(128044))) - 20.0)); }))) {
{
Value p_87989 = ({ const Value t195192[] = {Value(s2_87988)}; call(F6_87967, undefined, t195192, uint32_t(1)); });
for (Walk t195193(listed({Value((-3.8)), Value(3.8)})); t195193.next();) { Value e_87990 = t195193.now();
(void)({ const Value t195194 = sc_87970; ({ const Value t195195[] = {L3_87966, p_87989, at15_87976, add(({ const Value t195196[] = {p_87989}; call(o_87974, undefined, t195196, uint32_t(1)); }), e_87990), Value(1.3), Value(48.6), Value(2.0), st4_87975, Value((-2.6)), get(self, NM(3216), SITE(128045))}; invoke(t195194, NM(926), SITE(128046), t195195, uint32_t(10)); }); });
}
(void)({ const Value t195197 = sc_87970; ({ const Value t195198[] = {L3_87966, p_87989, at15_87976, ({ const Value t195199[] = {p_87989}; call(o_87974, undefined, t195199, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_87975, Value(38.0), get(self, NM(3216), SITE(128047))}; invoke(t195197, NM(926), SITE(128048), t195198, uint32_t(10)); }); });
{ double e_87991 = 1.0;
for (; (e_87991 < 8.0); (e_87991 = (e_87991 + 1.0))) {
for (Walk t195201(listed({Value((-1.0)), Value(1.0)})); t195201.next();) { Value d_87992 = t195201.now();
for (Walk t195202(listed({Value((-3.6)), Value(3.6)})); t195202.next();) { Value x_87993 = t195202.now();
{
Value s1_87994 = ({ const Value t195203[] = {Value(({ double t195204 = s2_87988; (t195204 + (((num(d_87992) * e_87991) * S37_87973) * 0.062)); })), add(get(h4_87960, NM(125), SITE(128049)), Value(10.0)), Value((num(get(h4_87960, NM(126), SITE(128050))) - 10.0))}; call(G.clamp4_255, undefined, t195203, uint32_t(3)); }); Value g_87995 = ({ const Value t195205[] = {s1_87994}; call(F6_87967, undefined, t195205, uint32_t(1)); }); double q2_87996 = (truthy(fine_87971) ? 0.09 : 0.2);
(void)({ const Value t195206 = L3_87966; ({ const Value t195207[] = {({ const Value t195208[] = {p_87989, add(({ const Value t195209[] = {p_87989}; call(o_87974, undefined, t195209, uint32_t(1)); }), x_87993), Value((45.0 - (e_87991 * 3.0)))}; call(pt_87968, undefined, t195208, uint32_t(3)); }), ({ const Value t195210[] = {g_87995, add(({ const Value t195211[] = {g_87995}; call(o_87974, undefined, t195211, uint32_t(1)); }), x_87993), Value(H6_87972)}; call(pt_87968, undefined, t195210, uint32_t(3)); }), ({ const Value t195212[] = {g_87995, add(({ const Value t195213[] = {g_87995}; call(o_87974, undefined, t195213, uint32_t(1)); }), x_87993), Value((H6_87972 + (q2_87996 * 2.4)))}; call(pt_87968, undefined, t195212, uint32_t(3)); }), ({ const Value t195214[] = {p_87989, add(({ const Value t195215[] = {p_87989}; call(o_87974, undefined, t195215, uint32_t(1)); }), x_87993), Value(((45.0 - (e_87991 * 3.0)) + (q2_87996 * 2.4)))}; call(pt_87968, undefined, t195214, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3216), SITE(128051))}; invoke(t195206, NM(1660), SITE(128052), t195207, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_87971)) {
{
{ double s2_87997 = (std::ceil((num(a2_87964) / 18.0)) * 18.0);
for (; less(Value(s2_87997), b_87965, 0); (void)(s2_87997 = (s2_87997 + 18.0))) {
if ((({ double t195217 = s2_87997; less(Value(t195217), add(get(h4_87960, NM(125), SITE(128053)), Value(18.0)), 1); }) && ({ double t195218 = s2_87997; (t195218 < (num(get(h4_87960, NM(126), SITE(128054))) - 18.0)); }))) {
{
Value p_87998 = ({ const Value t195219[] = {Value(s2_87997)}; call(F6_87967, undefined, t195219, uint32_t(1)); });
(void)({ const Value t195220 = sc_87970; ({ const Value t195221[] = {L3_87966, p_87998, at15_87976, Value(({ Value t195223 = ({ const Value t195222[] = {p_87998}; call(o_87974, undefined, t195222, uint32_t(1)); }); (num(t195223) - (num(get(Q5_87961, NM(114), SITE(128055))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_2941, Value((H6_87972 + 2.6)), Value(2.0)}; invoke(t195220, NM(926), SITE(128056), t195221, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// u 112011
Value w14652(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88305 = c.fn->held_()[0];  Value m3_88315 = c[0]; 
return Value(({ Value t195733 = ({ Value t195732 = get(d_88305, NM(7), SITE(128596)); add(t195732, Value(({ double t195731 = (num(m3_88315) - num(element(get(d_88305, NM(112), SITE(128597)), 0.0))); (t195731 * num(get(d_88305, NM(595), SITE(128598)))); }))); }); (num(t195733) / num(get(self, NM(3220), SITE(128599)))); }));
}
// arena 113439
Value w14708(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7143;
}
// blow 113755
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_88540 = c[0]; Value kind3_88541 = c[1]; 
double v_88542 = (num(kmh_88540) / 3.6); Value hard_88543 = ({ const Value t196114[] = {Value((num(kmh_88540) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3830, undefined, t196114, uint32_t(3)); }); Value fold2_88544 = ({ const Value t196115[] = {Value((((num(kmh_88540) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t196116 = element(G.MOST13_3846, kind3_88541); !t196116.none() ? t196116 : Value(1.0); })}; call(G.clamp13_3830, undefined, t196115, uint32_t(3)); }); double mean_88545 = ({ double t196118 = G.G12_3829; (t196118 * num(({ const Value t196117[] = {Value((16.0 + ((num(kmh_88540) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3830, undefined, t196117, uint32_t(3)); }))); }); double all6_88546 = Jmax(num(add(fold2_88544, Value(0.06))), ((v_88542 * v_88542) / (2.0 * mean_88545))); double give_88547 = (all6_88546 - num(fold2_88544)); Value e_88548 = ({ const Value t196119[] = {Value((0.33 - (num(fold2_88544) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3830, undefined, t196119, uint32_t(3)); });
return made(SHAPE(2051), {Value(0.0), Value(v_88542), kmh_88540, hard_88543, fold2_88544, Value(give_88547), Value(all6_88546), Value(((M_PI * all6_88546) / (2.0 * v_88542))), Value(Jmin(1.6, ({ double t196120 = Jpow((v_88542 * num(e_88548)), 2.0); (t196120 / ((2.0 * 0.55) * G.G12_3829)); }))), e_88548, Value(0.0), Value(0.0), Value(0.0), Value((give_88547 * ((give_88547 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_88540, Value(25.0), 0) ? 0.0 : (less(kmh_88540, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_88543))))});
}
// function 116540
Value w14973(const Call& c) { (void)c;     Value q2_89662 = c[0]; 
return Value(!truthy(element(q2_89662, 2.0)));
}
// function 117104
Value w15070(const Call& c) { (void)c;     Value p_90278 = c[0]; Value q2_90279 = c[1]; 
return Value(({ Value t199771 = element(p_90278, 0.0); (num(t199771) - num(element(q2_90279, 0.0))); }));
}
// function 117191
Value w15083(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0];  Value K_90336 = c[0]; 
return f4248(K_90336, i_90286, get(i_90286, NM(1841), SITE(132511)));
}
// at15 117571
Value w15126(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_90697 = num(c.fn->held_()[0]); const Value i_90680 = c.fn->held_()[1]; const double ca_90687 = num(c.fn->held_()[2]); const Value out10_90681 = c.fn->held_()[3]; const Value o_90699 = c.fn->held_()[4]; const double sa_90688 = num(c.fn->held_()[5]); const Value p_90698 = c.fn->held_()[6]; const Value down5_90701 = c.fn->held_()[7]; const double rise_90700 = num(c.fn->held_()[8]);  Value x_90709 = c[0]; Value e_90710 = c[1]; 
Value q2_90711 = ({ const Value t200684 = self; ({ const Value t200685[] = {Value((X_90697 - ((num(get(i_90680, NM(114), SITE(133033))) * num(x_90709)) * ca_90687))), out10_90681}; invoke(t200684, NM(193), SITE(133034), t200685, uint32_t(2)); }); }); Value l_90712 = ({ const Value t200686[] = {q2_90711, add(o_90699, Value((num(x_90709) * sa_90688)))}; call(G.bow2_3457, undefined, t200686, uint32_t(2)); });
(void)({ const Value t200691 = ({ Value t200690 = ({ const Value t200687 = self; ({ const Value t200688[] = {q2_90711, add(o_90699, Value((num(x_90709) * sa_90688)))}; invoke(t200687, NM(2244), SITE(133035), t200688, uint32_t(2)); }); }); add(t200690, Value(Jmin(0.0, ({ Value t200689 = get(q2_90711, NM(220), SITE(133036)); (num(t200689) - num(get(p_90698, NM(220), SITE(133037)))); })))); }); put(down5_90701, e_90710, t200691); t200691; });
return listed({({ Value t200692 = get(q2_90711, NM(7), SITE(133038)); add(t200692, Value((num(get(q2_90711, NM(159), SITE(133039))) * num(l_90712)))); }), Value((({ double t200693 = (num(get(p_90698, NM(220), SITE(133040))) - 0.12); (t200693 - num(get(out10_90681, NM(8), SITE(133041)))); }) - rise_90700)), ({ Value t200694 = get(q2_90711, NM(138), SITE(133042)); add(t200694, Value((num(get(q2_90711, NM(145), SITE(133043))) * num(l_90712)))); })});
}
// u 117589
double f15129(Value m3_90734, Value c2_90723) { 
return ({ double t200760 = (num(m3_90734) - num(get(c2_90723, NM(254), SITE(133110)))); (t200760 / ({ Value t200759 = get(c2_90723, NM(255), SITE(133111)); (num(t200759) - num(get(c2_90723, NM(254), SITE(133112)))); })); });
}
Value w15129(const Call& c) { (void)c; const Value c2_90723 = c.fn->held_()[0]; return Value(f15129(c[0], c2_90723)); }
// function 117668
Value w15140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90813 = c[0]; 
return ({ const Value t200840 = self; ({ const Value t200841[] = {k_90813}; invoke(t200840, NM(2332), SITE(133180), t200841, uint32_t(1)); }); });
}
// draw 118090
Value w15169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90959 = c[0]; const Value t201473 = c[1]; needObject(t201473); Value yaw_90960 = get(t201473, NM(646), SITE(133889)); Value f3_90961 = get(t201473, NM(201), SITE(133890)); Value w_90962 = get(t201473, NM(4), SITE(133891)); Value h4_90963 = get(t201473, NM(202), SITE(133892)); Value yh_90964 = get(t201473, NM(656), SITE(133893)); Value t201474 = get(t201473, NM(564), SITE(133894)); if (t201474.undef()) t201474 = Value(0.0); Value roll4_90965 = t201474; Value t201475 = get(t201473, NM(594), SITE(133895)); if (t201475.undef()) t201475 = Value(0.0); Value mid5_90966 = t201475; Value hor_90967 = get(t201473, NM(302), SITE(133896)); Value t201476 = get(t201473, NM(1362), SITE(133897)); if (t201476.undef()) t201476 = Value(0.0); Value mist5_90968 = t201476; Value t201477 = get(t201473, NM(153), SITE(133898)); if (t201477.undef()) t201477 = Value(0.0); Value time_90969 = t201477; Value t201478 = get(t201473, NM(223), SITE(133899)); if (t201478.undef()) t201478 = Value(0.0); Value dark5_90970 = t201478; Value t201479 = get(t201473, NM(198), SITE(133900)); if (t201479.undef()) t201479 = Value(1.0); Value clear2_90971 = t201479; 
(void)({ const double t201480 = std::atan(((num(w_90962) / 2.0) / num(f3_90961))); set(self, NM(370), Value(t201480), SITE(133901)); t201480; });
const Value t201481 = listOf(get(self, NM(163), SITE(133902))); Value p_90972 = element(t201481, 0.0); Value q2_90973 = element(t201481, 1.0);
Value A3_90976 = ({ Value t201483; t201483 = ({ const Value t201484 = p_90972; if (t201484.none()) goto L201482; get(t201484, NM(152), SITE(133903)); }); L201482: t201483; }); Value B13_90977 = ({ Value t201486; t201486 = ({ const Value t201487 = q2_90973; if (t201487.none()) goto L201485; get(t201487, NM(152), SITE(133904)); }); L201485: t201486; });
if (!truthy(A3_90976)) {
return Value(false);
}
Value g_90978 = get(gl_90959, NM(265), SITE(133905)); Value lean5_90979 = listed({Value(std::sin(num(roll4_90965))), Value(std::cos(num(roll4_90965))), Value((num(w_90962) / num(h4_90963))), mid5_90966});
(void)({ const Value t201488 = g_90978; ({ const Value t201489[] = {get(g_90978, NM(3314), SITE(133906))}; invoke(t201488, NM(1896), SITE(133907), t201489, uint32_t(1)); }); });
(void)({ const Value t201490 = g_90978; ({ const Value t201491[] = {get(g_90978, NM(1736), SITE(133908))}; invoke(t201490, NM(1896), SITE(133909), t201491, uint32_t(1)); }); });
(void)({ const Value t201492 = gl_90959; ({ const Value t201493[] = {A3_90976, Value(0.0)}; invoke(t201492, NM(959), SITE(133910), t201493, uint32_t(2)); }); });
(void)({ const Value t201494 = gl_90959; ({ const Value t201495[] = {({ const Value t201496 = B13_90977; truthy(t201496) ? t201496 : A3_90976; }), Value(1.0)}; invoke(t201494, NM(959), SITE(133911), t201495, uint32_t(2)); }); });
(void)({ const Value t201497 = gl_90959; ({ const Value t201498[] = {TX(1369), made(SHAPE(2112), {Value(0.0), Value(1.0), (truthy(B13_90977) ? get(self, NM(152), SITE(133912)) : Value(0.0)), f15170(p_90972, yaw_90960), f15170((truthy(B13_90977) ? q2_90973 : p_90972), yaw_90960), listed({Value(f15171(p_90972)), Value(f15171((truthy(B13_90977) ? q2_90973 : p_90972)))}), listed({Value(((num(w_90962) / 2.0) / num(f3_90961))), Value(((num(h4_90963) / 2.0) / num(f3_90961))), Value((1.0 - ((2.0 * num(yh_90964)) / num(h4_90963))))}), hor_90967, listed({Value((1.0 - ((2.0 * num(yh_90964)) / num(h4_90963)))), mist5_90968}), lean5_90979})}; invoke(t201497, NM(639), SITE(133913), t201498, uint32_t(2)); }); });
(void)({ const Value t201499 = g_90978; ({ const Value t201500[] = {get(get(gl_90959, NM(1660), SITE(133914)), NM(187), SITE(133915))}; invoke(t201499, NM(3315), SITE(133916), t201500, uint32_t(1)); }); });
(void)({ const Value t201501 = g_90978; ({ const Value t201502[] = {get(g_90978, NM(3316), SITE(133917)), Value(0.0), Value(4.0)}; invoke(t201501, NM(3317), SITE(133918), t201502, uint32_t(3)); }); });
(void)({ const Value t201503 = g_90978; ({ const Value t201504[] = {get(g_90978, NM(1736), SITE(133919))}; invoke(t201503, NM(1737), SITE(133920), t201504, uint32_t(1)); }); });
(void)({ const Value t201505 = g_90978; ({ const Value t201506[] = {get(g_90978, NM(3324), SITE(133921)), get(g_90978, NM(3325), SITE(133922)), get(g_90978, NM(3326), SITE(133923)), get(g_90978, NM(3324), SITE(133924))}; invoke(t201505, NM(3327), SITE(133925), t201506, uint32_t(4)); }); });
Value see3_90980 = made(SHAPE(2113), {listed({Value(((num(w_90962) / 2.0) / num(f3_90961))), Value(((num(h4_90963) / 2.0) / num(f3_90961))), Value((1.0 - ((2.0 * num(yh_90964)) / num(h4_90963))))}), hor_90967, listed({Value((1.0 - ((2.0 * num(yh_90964)) / num(h4_90963)))), mist5_90968}), lean5_90979});
if (truthy(({ Value t201508; t201508 = ({ const Value t201509 = get(self, NM(3307), SITE(133926)); if (t201509.none()) goto L201507; get(t201509, NM(197), SITE(133927)); }); L201507: t201508; }))) {
{
Value net4_90983 = ({ const Value t201511 = self; Value t201510 = get(t201511, NM(1311), SITE(133928)); if (!truthy(t201510)) { t201510 = ({ const Value t201512 = Value(function(w15172, "", 0, {gl_90959}, 2)); call(t201512, undefined, nullptr, uint32_t(0)); }); set(t201511, NM(1311), t201510, SITE(133929)); } t201510; });
(void)({ const Value t201513 = gl_90959; ({ const Value t201514[] = {TX(7114), ({ Obj* t201515 = object(3); copyInto(t201515, see3_90980); t201515->put(NM(125), Value(0.0)); t201515->put(NM(126), Value(1.0)); Value{t201515}; })}; invoke(t201513, NM(639), SITE(133930), t201514, uint32_t(2)); }); });
for (Walk t201516(({ const Value t201519 = ({ Arr* t201517 = array(1); spread(t201517, ({ const Value t201518 = get(self, NM(3307), SITE(133931)); invoke(t201518, NM(1329), SITE(133932), nullptr, uint32_t(0)); })); Value{t201517}; }); ({ const Value t201520[] = {Value(function(w15173, "", 2, {}, 2))}; invoke(t201519, NM(68), SITE(133933), t201520, uint32_t(1)); }); })); t201516.next();) { Value e_90989 = t201516.now();
{
Value d_90990 = ({ const Value t201521[] = {Value((num(get(e_90989, NM(1421), SITE(133934))) - num(yaw_90960)))}; call(G.wrap_3968, undefined, t201521, uint32_t(1)); }); double g1_90991 = (0.8 + (0.2 * num(get(e_90989, NM(909), SITE(133935))))); double wide4_90992 = (({ Value t201522 = get(e_90989, NM(4), SITE(133936)); (num(t201522) / num(get(e_90989, NM(138), SITE(133937)))); }) * g1_90991); double o_90993 = (({ Value t201523 = get(e_90989, NM(142), SITE(133938)); (num(t201523) * num(get(e_90989, NM(909), SITE(133939)))); }) * num(clear2_90971));
if (((o_90993 < 0.004) || less(Value((std::fabs(num(d_90990)) - (wide4_90992 / 2.0))), add(get(self, NM(370), SITE(133940)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t201524 = gl_90959; ({ const Value t201525[] = {get(e_90989, NM(152), SITE(133941)), Value(0.0)}; invoke(t201524, NM(959), SITE(133942), t201525, uint32_t(2)); }); });
(void)({ const Value t201526 = gl_90959; ({ const Value t201527[] = {({ const Value t201528 = get(e_90989, NM(3319), SITE(133943)); truthy(t201528) ? t201528 : get(e_90989, NM(152), SITE(133944)); }), Value(1.0)}; invoke(t201526, NM(959), SITE(133945), t201527, uint32_t(2)); }); });
(void)({ const Value t201529 = gl_90959; ({ const Value t201530[] = {TX(7114), made(SHAPE(2114), {listed({d_90990, Value(({ Value t201531 = get(e_90989, NM(1234), SITE(133946)); (num(t201531) / num(get(e_90989, NM(138), SITE(133947)))); })), Value(wide4_90992), Value((({ Value t201532 = get(e_90989, NM(202), SITE(133948)); (num(t201532) / num(get(e_90989, NM(138), SITE(133949)))); }) * g1_90991))}), get(e_90989, NM(264), SITE(133950)), Value(o_90993), (truthy(get(e_90989, NM(1212), SITE(133952))) ? ({ const Value t201533 = self; ({ const Value t201534[] = {e_90989, time_90969, dark5_90970}; invoke(t201533, NM(3233), SITE(133951), t201534, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t201529, NM(639), SITE(133953), t201530, uint32_t(2)); }); });
(void)({ const Value t201535 = gl_90959; ({ const Value t201536[] = {net4_90983}; invoke(t201535, NM(333), SITE(133954), t201536, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t201537 = get(p_90972, NM(202), SITE(133955)); !truthy(t201537) ? t201537 : Value(less(clear2_90971, Value(0.01), 1)); }))) {
{
Value q22_90996 = (truthy(({ Value t201539; t201539 = ({ const Value t201540 = q2_90973; if (t201540.none()) goto L201538; get(t201540, NM(202), SITE(133956)); }); L201538: t201539; })) ? q2_90973 : p_90972);
(void)({ const Value t201541 = gl_90959; ({ const Value t201542[] = {get(p_90972, NM(202), SITE(133957)), Value(0.0)}; invoke(t201541, NM(959), SITE(133958), t201542, uint32_t(2)); }); });
(void)({ const Value t201543 = gl_90959; ({ const Value t201544[] = {get(q22_90996, NM(202), SITE(133959)), Value(1.0)}; invoke(t201543, NM(959), SITE(133960), t201544, uint32_t(2)); }); });
(void)({ const Value t201545 = gl_90959; ({ const Value t201546[] = {TX(8137), ({ Obj* t201547 = object(8); copyInto(t201547, see3_90980); t201547->put(NM(125), Value(0.0)); t201547->put(NM(126), Value(1.0)); t201547->put(NM(152), (truthy(q2_90973) ? get(self, NM(152), SITE(133961)) : Value(0.0))); t201547->put(NM(2401), f15174(p_90972, yaw_90960)); t201547->put(NM(3322), f15174(q22_90996, yaw_90960)); t201547->put(NM(3323), listed({Value(f15175(p_90972)), Value(f15175(q22_90996))})); t201547->put(NM(198), clear2_90971); Value{t201547}; })}; invoke(t201545, NM(639), SITE(133962), t201546, uint32_t(2)); }); });
(void)({ const Value t201548 = g_90978; ({ const Value t201549[] = {get(get(gl_90959, NM(1660), SITE(133963)), NM(187), SITE(133964))}; invoke(t201548, NM(3315), SITE(133965), t201549, uint32_t(1)); }); });
(void)({ const Value t201550 = g_90978; ({ const Value t201551[] = {get(g_90978, NM(3316), SITE(133966)), Value(0.0), Value(4.0)}; invoke(t201550, NM(3317), SITE(133967), t201551, uint32_t(3)); }); });
}
}
return Value(true);
}
// seat 119588
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91270 = c[0]; Value x_91271 = c[1]; Value y_91272 = c[2]; Value t202025 = c[3]; if (t202025.undef()) t202025 = Value(1.0); Value s2_91273 = t202025; Value t202026 = c[4]; if (t202026.undef()) t202026 = Value(0.45); Value a2_91274 = t202026; 
return ({ const Value t202027 = P15_91270; ({ const Value t202028[] = {({ const Value t202029[] = {listed({Value((num(x_91271) - (11.0 * num(s2_91273)))), Value((num(y_91272) - (14.0 * num(s2_91273)))), Value(3.0)}), listed({add(x_91271, Value((11.0 * num(s2_91273)))), Value((num(y_91272) - (14.0 * num(s2_91273)))), Value(3.0)}), listed({add(x_91271, Value((9.0 * num(s2_91273)))), add(y_91272, Value((7.0 * num(s2_91273)))), Value(5.0)}), listed({Value((num(x_91271) - (9.0 * num(s2_91273)))), add(y_91272, Value((7.0 * num(s2_91273)))), Value(5.0)})}; call(G.pp_4002, undefined, t202029, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_91274}; invoke(t202027, NM(126), SITE(134227), t202028, uint32_t(3)); }); });
}
// nose 121699
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91628 = c[0]; 
(void)({ Value t204172 = ({ const Value t204171[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_4002, undefined, t204171, uint32_t(4)); }); f4907(P15_91628, t204172, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204173 = P15_91628; ({ const Value t204174[] = {TX(1946), ({ const Value t204175[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_4002, undefined, t204175, uint32_t(4)); })}; invoke(t204173, NM(286), SITE(134835), t204174, uint32_t(2)); }); });
Value d_91629 = ({ const Value t204176[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t204176, uint32_t(7)); });
(void)({ const Value t204177[] = {P15_91628, d_91629, Value(62.0), Value(80.0)}; call(G.hole2_4028, undefined, t204177, uint32_t(4)); });
(void)({ const Value t204178[] = {P15_91628, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2632), Value(0.75), Value(1.4)}; call(G.slats_4027, undefined, t204178, uint32_t(9)); });
(void)({ const Value t204179 = P15_91628; ({ const Value t204180[] = {d_91629, Value(1.1), TX(1523), Value(0.8)}; invoke(t204179, NM(203), SITE(134836), t204180, uint32_t(4)); }); });
(void)({ const Value t204181[] = {P15_91628, ({ const Value t204182[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_4005, undefined, t204182, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4028, undefined, t204181, uint32_t(4)); });
(void)({ const Value t204183 = P15_91628; ({ const Value t204184[] = {({ const Value t204185[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx2_4003, undefined, t204185, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204183, NM(201), SITE(134837), t204184, uint32_t(2)); }); });
(void)({ const Value t204186 = P15_91628; ({ const Value t204187[] = {({ const Value t204188[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx2_4003, undefined, t204188, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t204186, NM(201), SITE(134838), t204187, uint32_t(3)); }); });
(void)f4929(P15_91628);
(void)({ const Value t204189[] = {P15_91628, Value(44.0), TX(407), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7180, undefined, t204189, uint32_t(5)); });
return undefined;
}
// back 122651
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91810 = c[0]; 
(void)({ const Value t204988 = P15_91810; ({ const Value t204989[] = {({ const Value t204990[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx2_4003, undefined, t204990, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.5)}; invoke(t204988, NM(203), SITE(135091), t204989, uint32_t(4)); }); });
(void)({ const Value t204991[] = {P15_91810, ({ const Value t204992[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx2_4003, undefined, t204992, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_4046, undefined, t204991, uint32_t(5)); });
for (Walk t204993(listed({Value(60.0)})); t204993.next();) { Value x_91811 = t204993.now();
(void)({ const Value t204994 = P15_91810; ({ const Value t204995[] = {glue({TX(260), x_91811, TX(9159), x_91811, TX(9198)}), Value(0.8), TX(2589), Value(0.4)}; invoke(t204994, NM(569), SITE(135092), t204995, uint32_t(4)); }); });
}
(void)({ const Value t204996[] = {P15_91810}; call(G.bare3_4095, undefined, t204996, uint32_t(1)); });
(void)({ const Value t204997[] = {P15_91810, Value(92.0), Value(390.0)}; call(G.tops_4082, undefined, t204997, uint32_t(3)); });
(void)({ const Value t204998 = P15_91810; ({ const Value t204999[] = {TX(9161), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t204998, NM(203), SITE(135093), t204999, uint32_t(4)); }); });
return undefined;
}
// nose 123040
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91889 = c[0]; 
(void)({ Value t205482 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4927(P15_91889, t205482, TX(13), made(SHAPE(703), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t205483 = P15_91889; ({ const Value t205484[] = {TX(9225), Value(2.4), TX(242), Value(1.0)}; invoke(t205483, NM(203), SITE(135240), t205484, uint32_t(4)); }); });
(void)({ const Value t205485 = P15_91889; ({ const Value t205486[] = {TX(9226), Value(1.6), TX(242), Value(1.0)}; invoke(t205485, NM(569), SITE(135241), t205486, uint32_t(4)); }); });
for (Walk t205487(listed({Value(0.0)})); t205487.next();) { Value x_91891 = t205487.now();
(void)({ const Value t205488 = P15_91889; ({ const Value t205489[] = {({ const Value t205490[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx2_4003, undefined, t205490, uint32_t(5)); }), TX(1517), Value(0.6)}; invoke(t205488, NM(201), SITE(135242), t205489, uint32_t(3)); }); });
}
for (Walk t205491(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t205491.next();) { Value x_91892 = t205491.now();
(void)({ const Value t205492 = P15_91889; ({ const Value t205493[] = {({ const Value t205494[] = {Value((num(x_91892) - 5.0)), Value(346.0), add(x_91892, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx2_4003, undefined, t205494, uint32_t(5)); }), TX(1525)}; invoke(t205492, NM(201), SITE(135243), t205493, uint32_t(2)); }); });
}
(void)({ Value t205496 = ({ const Value t205495[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_4002, undefined, t205495, uint32_t(4)); }); f4907(P15_91889, t205496, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205497 = P15_91889; ({ const Value t205498[] = {({ const Value t205499[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov2_4004, undefined, t205499, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.7)}; invoke(t205497, NM(569), SITE(135244), t205498, uint32_t(4)); }); });
(void)({ const Value t205500 = P15_91889; ({ const Value t205501[] = {TX(1946), ({ const Value t205502[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_4002, undefined, t205502, uint32_t(4)); })}; invoke(t205500, NM(286), SITE(135245), t205501, uint32_t(2)); }); });
Value g_91890 = ({ const Value t205503[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_4005, undefined, t205503, uint32_t(7)); });
(void)({ const Value t205504[] = {P15_91889, g_91890, Value(74.0), Value(105.0)}; call(G.hole2_4028, undefined, t205504, uint32_t(4)); });
(void)({ const Value t205505[] = {P15_91889, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2632), Value(0.7), Value(2.0)}; call(G.slats_4027, undefined, t205505, uint32_t(9)); });
(void)({ const Value t205506 = P15_91889; ({ const Value t205507[] = {g_91890, Value(1.2), TX(2632), Value(0.9)}; invoke(t205506, NM(203), SITE(135246), t205507, uint32_t(4)); }); });
(void)({ const Value t205508[] = {P15_91889, Value(36.0), Value(66.0), TX(1544), Value(126.0), Value(121.0)}; call(G.bump2_7179, undefined, t205508, uint32_t(6)); });
(void)({ const Value t205509 = P15_91889; ({ const Value t205510[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t205509, NM(614), SITE(135247), t205510, uint32_t(4)); }); });
(void)({ const Value t205511 = P15_91889; ({ const Value t205512[] = {({ const Value t205513[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov2_4004, undefined, t205513, uint32_t(4)); }), TX(242)}; invoke(t205511, NM(126), SITE(135248), t205512, uint32_t(2)); }); });
(void)f4919(P15_91889, 94.0, 50.0, 4.4);
return undefined;
}
// mirrorglass 123251
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91962 = c[0]; Value x_91963 = c[1]; Value y_91964 = c[2]; 
return ({ const Value t205746 = P15_91962; ({ const Value t205747[] = {({ const Value t205748[] = {x_91963, y_91964, Value(5.0), Value(3.2)}; call(G.ov2_4004, undefined, t205748, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t205746, NM(126), SITE(135341), t205747, uint32_t(2)); }); });
}
// front 123473
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91989 = c[0]; 
const Value t206107 = ({ const Value t206106[] = {P15_91989}; call(G.clad2_4112, undefined, t206106, uint32_t(1)); }); needObject(t206107); Value sk_91990 = get(t206107, NM(3332), SITE(135473)); Value jac_91991 = get(t206107, NM(586), SITE(135474)); Value legs_91992 = get(t206107, NM(587), SITE(135475)); Value helm_91993 = get(t206107, NM(591), SITE(135476));
(void)({ const Value t206108[] = {P15_91989, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_91990, Value(7.4), sk_91990}; call(G.arm_4108, undefined, t206108, uint32_t(7)); });
(void)({ const Value t206109[] = {P15_91989, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_91991}; call(G.trunk2_4109, undefined, t206109, uint32_t(6)); });
(void)({ const Value t206110 = P15_91989; ({ const Value t206111[] = {TX(9272), Value(10.4), jac_91991, Value(1.0)}; invoke(t206110, NM(569), SITE(135477), t206111, uint32_t(4)); }); });
(void)({ const Value t206112 = P15_91989; ({ const Value t206113[] = {TX(9273), Value(0.7), TX(242), Value(0.5)}; invoke(t206112, NM(203), SITE(135478), t206113, uint32_t(4)); }); });
(void)({ const Value t206114[] = {P15_91989, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_91992, Value(13.0)}; call(G.leg_4107, undefined, t206114, uint32_t(6)); });
(void)({ const Value t206115[] = {P15_91989, Value(22.0), Value(11.0)}; call(G.tyre_4104, undefined, t206115, uint32_t(3)); });
Value s2_91994 = ({ const Value t206116[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_4002, undefined, t206116, uint32_t(8)); });
(void)({ const Value t206117 = P15_91989; ({ const Value t206118[] = {s2_91994, TX(1544)}; invoke(t206117, NM(201), SITE(135479), t206118, uint32_t(2)); }); });
(void)({ const Value t206119 = P15_91989; ({ const Value t206120[] = {s2_91994, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.5), G.SH_4011, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206119, NM(265), SITE(135480), t206120, uint32_t(4)); }); });
(void)({ const Value t206121 = P15_91989; ({ const Value t206122[] = {s2_91994, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_4011, Value(0.34)}), listed({Value(0.3), G.SH_4011, Value(0.0)}), listed({Value(0.7), G.SH_4011, Value(0.0)}), listed({Value(1.0), G.SH_4011, Value(0.34)})})}; invoke(t206121, NM(1868), SITE(135481), t206122, uint32_t(4)); }); });
(void)({ const Value t206123 = P15_91989; ({ const Value t206124[] = {s2_91994, Value(0.6), TX(2589), Value(0.7)}; invoke(t206123, NM(203), SITE(135482), t206124, uint32_t(4)); }); });
(void)({ const Value t206125 = P15_91989; ({ const Value t206126[] = {({ const Value t206127[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx2_4003, undefined, t206127, uint32_t(5)); }), TX(2645), Value(0.8)}; invoke(t206125, NM(201), SITE(135483), t206126, uint32_t(3)); }); });
(void)({ const Value t206128 = P15_91989; ({ const Value t206129[] = {({ const Value t206130[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx2_4003, undefined, t206130, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t206128, NM(126), SITE(135484), t206129, uint32_t(3)); }); });
Value f3_91995 = TX(9274);
(void)({ const Value t206131 = P15_91989; ({ const Value t206132[] = {f3_91995, TX(1544)}; invoke(t206131, NM(201), SITE(135485), t206132, uint32_t(2)); }); });
(void)({ const Value t206133 = P15_91989; ({ const Value t206134[] = {f3_91995, Value(0.5), TX(2589), Value(0.7)}; invoke(t206133, NM(203), SITE(135486), t206134, uint32_t(4)); }); });
(void)({ const Value t206135 = P15_91989; ({ const Value t206136[] = {TX(9275), Value(2.6), TX(2615), Value(1.0)}; invoke(t206135, NM(569), SITE(135487), t206136, uint32_t(4)); }); });
(void)({ const Value t206137[] = {P15_91989, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4115, undefined, t206137, uint32_t(4)); });
Value h4_91996 = ({ const Value t206138[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_4002, undefined, t206138, uint32_t(4)); });
(void)({ const Value t206139 = P15_91989; ({ const Value t206140[] = {h4_91996, TX(1544)}; invoke(t206139, NM(201), SITE(135488), t206140, uint32_t(2)); }); });
(void)({ const Value t206141 = P15_91989; ({ const Value t206142[] = {h4_91996, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_4011, Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206141, NM(265), SITE(135489), t206142, uint32_t(4)); }); });
(void)({ const Value t206143 = P15_91989; ({ const Value t206144[] = {h4_91996, Value(0.5), TX(2589), Value(0.7)}; invoke(t206143, NM(203), SITE(135490), t206144, uint32_t(4)); }); });
(void)({ const Value t206145 = P15_91989; ({ const Value t206146[] = {({ const Value t206147[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4004, undefined, t206147, uint32_t(3)); }), TX(1523)}; invoke(t206145, NM(201), SITE(135491), t206146, uint32_t(2)); }); });
(void)({ const Value t206148 = P15_91989; ({ const Value t206149[] = {({ const Value t206150[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4004, undefined, t206150, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t206148, NM(203), SITE(135492), t206149, uint32_t(4)); }); });
(void)({ const Value t206151 = P15_91989; ({ const Value t206152[] = {TX(212), glue({TX(9276)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206151, NM(286), SITE(135493), t206152, uint32_t(3)); }); });
(void)({ const Value t206153 = P15_91989; ({ const Value t206154[] = {TX(1946), ({ const Value t206155[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov2_4004, undefined, t206155, uint32_t(4)); })}; invoke(t206153, NM(286), SITE(135494), t206154, uint32_t(2)); }); });
(void)({ const Value t206156[] = {P15_91989, Value(145.0), Value(1.0), sk_91990, helm_91993}; call(G.head4_4113, undefined, t206156, uint32_t(5)); });
(void)f505(P15_91989, get(get(P15_91989, NM(142), SITE(135495)), NM(1855), SITE(135496)), TX(755));
return undefined;
}
// function 124551
Value w15624(const Call& c) { (void)c;     Value q2_92193 = c[0]; 
Value hard_92194 = ({ const Value t207278 = q2_92193; ({ const Value t207279[] = {TX(1497)}; invoke(t207278, NM(1100), SITE(135839), t207279, uint32_t(1)); }); }); const Value t207286 = listOf(({ const Value t207284 = ({ const Value t207282 = ({ const Value t207280 = q2_92193; ({ const Value t207281[] = {TX(1497), TX(2)}; invoke(t207280, NM(1570), SITE(135840), t207281, uint32_t(2)); }); }); ({ const Value t207283[] = {TX(1)}; invoke(t207282, NM(20), SITE(135841), t207283, uint32_t(1)); }); }); ({ const Value t207285[] = {global(NM(1085), SITE(135842))}; invoke(t207284, NM(16), SITE(135843), t207285, uint32_t(1)); }); })); Value x_92195 = element(t207286, 0.0); Value y_92196 = element(t207286, 1.0);
return made(SHAPE(2142), {x_92195, y_92196, hard_92194});
}
// front 124661
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92239 = c[0]; 
Value B13_92240 = ({ const Value t207450[] = {G.S02_4141, TX(9373)}; call(G.hull4_4136, undefined, t207450, uint32_t(2)); });
(void)({ const Value t207451 = P15_92239; ({ const Value t207452[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t207451, NM(582), SITE(135901), t207452, uint32_t(3)); }); });
(void)({ const Value t207453 = P15_92239; ({ const Value t207454[] = {({ const Value t207455[] = {TX(9374)}; call(G.m_4135, undefined, t207455, uint32_t(1)); }), TX(242)}; invoke(t207453, NM(201), SITE(135902), t207454, uint32_t(2)); }); });
(void)({ const Value t207456 = P15_92239; ({ const Value t207457[] = {B13_92240}; invoke(t207456, NM(201), SITE(135903), t207457, uint32_t(1)); }); });
(void)({ const Value t207458[] = {P15_92239, B13_92240, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round11_4139, undefined, t207458, uint32_t(6)); });
(void)({ const Value t207459 = P15_92239; ({ const Value t207460[] = {({ const Value t207461[] = {TX(9375)}; call(G.m_4135, undefined, t207461, uint32_t(1)); }), TX(242)}; invoke(t207459, NM(201), SITE(135904), t207460, uint32_t(2)); }); });
(void)({ const Value t207462 = P15_92239; ({ const Value t207463[] = {({ const Value t207464[] = {TX(9376)}; call(G.m_4135, undefined, t207464, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207462, NM(265), SITE(135905), t207463, uint32_t(4)); }); });
(void)({ const Value t207465 = P15_92239; ({ const Value t207466[] = {({ const Value t207467[] = {TX(9377)}; call(G.s_4134, undefined, t207467, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t207465, NM(569), SITE(135906), t207466, uint32_t(4)); }); });
(void)({ const Value t207468 = P15_92239; ({ const Value t207469[] = {({ const Value t207470[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_4138, undefined, t207470, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t207468, NM(201), SITE(135907), t207469, uint32_t(3)); }); });
(void)({ const Value t207471 = P15_92239; ({ const Value t207472[] = {({ const Value t207473[] = {TX(9378)}; call(G.s_4134, undefined, t207473, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t207471, NM(1869), SITE(135908), t207472, uint32_t(4)); }); });
(void)({ const Value t207474 = P15_92239; ({ const Value t207475[] = {({ const Value t207476[] = {TX(9379)}; call(G.s_4134, undefined, t207476, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.35)}; invoke(t207474, NM(569), SITE(135909), t207475, uint32_t(4)); }); });
Value K_92241 = ({ const Value t207477[] = {TX(9380)}; call(G.m_4135, undefined, t207477, uint32_t(1)); });
(void)({ const Value t207478 = P15_92239; ({ const Value t207479[] = {K_92241, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(0.25), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t207478, NM(265), SITE(135910), t207479, uint32_t(4)); }); });
(void)({ const Value t207480 = P15_92239; ({ const Value t207481[] = {({ const Value t207482[] = {TX(9381)}; call(G.s_4134, undefined, t207482, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t207480, NM(569), SITE(135911), t207481, uint32_t(4)); }); });
Value T5_92242 = ({ const Value t207483[] = {TX(9382)}; call(G.m_4135, undefined, t207483, uint32_t(1)); });
(void)({ const Value t207484 = P15_92239; ({ const Value t207485[] = {T5_92242}; invoke(t207484, NM(201), SITE(135912), t207485, uint32_t(1)); }); });
(void)({ const Value t207486 = P15_92239; ({ const Value t207487[] = {T5_92242, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.3), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t207486, NM(265), SITE(135913), t207487, uint32_t(4)); }); });
(void)({ const Value t207488 = P15_92239; ({ const Value t207489[] = {({ const Value t207490[] = {TX(9383)}; call(G.s_4134, undefined, t207490, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.42)}; invoke(t207488, NM(569), SITE(135914), t207489, uint32_t(4)); }); });
(void)({ const Value t207491 = P15_92239; ({ const Value t207492[] = {({ const Value t207493[] = {TX(9384)}; call(G.m_4135, undefined, t207493, uint32_t(1)); }), TX(242)}; invoke(t207491, NM(201), SITE(135915), t207492, uint32_t(2)); }); });
(void)({ const Value t207494 = P15_92239; ({ const Value t207495[] = {({ const Value t207496[] = {TX(9385)}; call(G.m_4135, undefined, t207496, uint32_t(1)); }), TX(1456), Value(0.5)}; invoke(t207494, NM(201), SITE(135916), t207495, uint32_t(3)); }); });
Value G17_92243 = ({ const Value t207497[] = {TX(9386)}; call(G.m_4135, undefined, t207497, uint32_t(1)); });
(void)({ const Value t207498 = P15_92239; ({ const Value t207499[] = {G17_92243, TX(242)}; invoke(t207498, NM(201), SITE(135917), t207499, uint32_t(2)); }); });
(void)({ const Value t207500 = P15_92239; ({ const Value t207501[] = {G17_92243, Value(0.5), TX(2589), Value(0.8)}; invoke(t207500, NM(203), SITE(135918), t207501, uint32_t(4)); }); });
(void)({ const Value t207502 = P15_92239; ({ const Value t207503[] = {({ const Value t207504[] = {TX(9387)}; call(G.m_4135, undefined, t207504, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207502, NM(201), SITE(135919), t207503, uint32_t(2)); }); });
for (Walk t207505(listed({Value(12.2), Value(24.4), Value(36.6)})); t207505.next();) { Value x_92245 = t207505.now();
(void)({ const Value t207506 = P15_92239; ({ const Value t207507[] = {({ const Value t207508[] = {glue({Value((num(x_92245) - 0.7)), TX(1), Value((60.2 + (num(x_92245) * 0.03))), TX(9388), add(x_92245, Value(0.7)), TX(1), Value((60.2 + (num(x_92245) * 0.03))), TX(9388), add(x_92245, Value(0.7)), TX(1), Value((75.0 + (num(x_92245) * 0.03))), TX(9388), Value((num(x_92245) - 0.7)), TX(1), Value((75.0 + (num(x_92245) * 0.03))), TX(9389)})}; call(G.s_4134, undefined, t207508, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207506, NM(126), SITE(135920), t207507, uint32_t(2)); }); });
}
(void)({ const Value t207509 = P15_92239; ({ const Value t207510[] = {TX(9390), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t207509, NM(203), SITE(135921), t207510, uint32_t(4)); }); });
(void)({ const Value t207511 = P15_92239; ({ const Value t207512[] = {({ const Value t207513[] = {TX(9391)}; call(G.s_4134, undefined, t207513, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t207511, NM(203), SITE(135922), t207512, uint32_t(4)); }); });
for (Walk t207514(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t207514.next();) { Value x_92246 = t207514.now();
for (Walk t207515(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t207515.next();) { Value y_92247 = t207515.now();
(void)({ const Value t207516 = P15_92239; ({ const Value t207517[] = {glue({TX(260), Value((num(x_92246) - 4.0)), TX(1), add(y_92247, Value((num(x_92246) * 0.03))), TX(241), add(x_92246, Value(4.0)), TX(1), add(y_92247, Value((num(x_92246) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t207516, NM(569), SITE(135923), t207517, uint32_t(4)); }); });
}
}
(void)({ const Value t207518 = P15_92239; ({ const Value t207519[] = {TX(1946), TX(9392), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207518, NM(286), SITE(135924), t207519, uint32_t(3)); }); });
(void)({ const Value t207520 = P15_92239; ({ const Value t207521[] = {TX(1946), TX(9393), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207520, NM(286), SITE(135925), t207521, uint32_t(3)); }); });
{ double x_92248 = 49.2;
for (; (x_92248 < 56.0); (void)(x_92248 = (x_92248 + 1.4))) {
(void)({ const Value t207523 = P15_92239; ({ const Value t207524[] = {glue({TX(260), Value(x_92248), TX(9394), Value(x_92248), TX(9395), Value(x_92248), TX(9396), Value(x_92248), TX(9397)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t207523, NM(569), SITE(135926), t207524, uint32_t(4)); }); });
} }
(void)({ const Value t207525 = P15_92239; ({ const Value t207526[] = {({ const Value t207527[] = {TX(9398)}; call(G.s_4134, undefined, t207527, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t207525, NM(126), SITE(135927), t207526, uint32_t(2)); }); });
(void)({ const Value t207528 = P15_92239; ({ const Value t207529[] = {({ const Value t207530[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4137, undefined, t207530, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t207528, NM(126), SITE(135928), t207529, uint32_t(2)); }); });
(void)({ const Value t207531 = P15_92239; ({ const Value t207532[] = {TX(212), ({ const Value t207533[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4137, undefined, t207533, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207531, NM(286), SITE(135929), t207532, uint32_t(3)); }); });
(void)({ const Value t207534 = P15_92239; ({ const Value t207535[] = {({ const Value t207536[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4137, undefined, t207536, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t207534, NM(569), SITE(135930), t207535, uint32_t(4)); }); });
(void)({ const Value t207537 = P15_92239; ({ const Value t207538[] = {TX(9002), TX(9399)}; invoke(t207537, NM(286), SITE(135931), t207538, uint32_t(2)); }); });
(void)({ const Value t207539 = P15_92239; ({ const Value t207540[] = {({ const Value t207541[] = {TX(9400)}; call(G.s_4134, undefined, t207541, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t207539, NM(569), SITE(135932), t207540, uint32_t(4)); }); });
(void)({ const Value t207542 = P15_92239; ({ const Value t207543[] = {({ const Value t207544[] = {TX(9401)}; call(G.s_4134, undefined, t207544, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t207542, NM(1869), SITE(135933), t207543, uint32_t(4)); }); });
(void)({ const Value t207545 = P15_92239; ({ const Value t207546[] = {({ const Value t207547[] = {TX(9402)}; call(G.s_4134, undefined, t207547, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1525)})})}; invoke(t207545, NM(1869), SITE(135934), t207546, uint32_t(4)); }); });
(void)({ const Value t207548 = P15_92239; ({ const Value t207549[] = {TX(1946), ({ const Value t207550[] = {TX(9403)}; call(G.s_4134, undefined, t207550, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t207548, NM(286), SITE(135935), t207549, uint32_t(3)); }); });
(void)({ const Value t207551 = P15_92239; ({ const Value t207552[] = {({ const Value t207553[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4137, undefined, t207553, uint32_t(4)); }), TX(242)}; invoke(t207551, NM(126), SITE(135936), t207552, uint32_t(2)); }); });
(void)({ const Value t207554 = P15_92239; ({ const Value t207555[] = {({ const Value t207556[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4137, undefined, t207556, uint32_t(4)); }), Value(0.4), TX(2589), Value(0.8)}; invoke(t207554, NM(569), SITE(135937), t207555, uint32_t(4)); }); });
(void)({ const Value t207557 = P15_92239; ({ const Value t207558[] = {TX(212), ({ const Value t207559[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4137, undefined, t207559, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t207557, NM(286), SITE(135938), t207558, uint32_t(3)); }); });
(void)({ const Value t207560 = P15_92239; ({ const Value t207561[] = {({ const Value t207562[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4137, undefined, t207562, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207560, NM(569), SITE(135939), t207561, uint32_t(4)); }); });
(void)({ const Value t207563 = P15_92239; ({ const Value t207564[] = {TX(9404), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t207563, NM(569), SITE(135940), t207564, uint32_t(4)); }); });
Value L3_92244 = ({ const Value t207565[] = {TX(9405)}; call(G.m_4135, undefined, t207565, uint32_t(1)); });
(void)({ const Value t207566 = P15_92239; ({ const Value t207567[] = {L3_92244, TX(242)}; invoke(t207566, NM(201), SITE(135941), t207567, uint32_t(2)); }); });
(void)({ const Value t207568 = P15_92239; ({ const Value t207569[] = {L3_92244, Value(0.5), TX(2589), Value(0.8)}; invoke(t207568, NM(203), SITE(135942), t207569, uint32_t(4)); }); });
for (Walk t207570(listed({Value(31.8), Value(35.4), Value(39.0)})); t207570.next();) { Value y_92249 = t207570.now();
(void)({ const Value t207571 = P15_92239; ({ const Value t207572[] = {({ const Value t207573[] = {glue({Value(((-55.0) + ((num(y_92249) - 31.0) * 0.3))), TX(1), add(y_92249, Value(1.0)), TX(2640), y_92249, TX(231), Value((55.0 - ((num(y_92249) - 31.0) * 0.3))), TX(1), add(y_92249, Value(1.0))})}; call(G.s_4134, undefined, t207573, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t207571, NM(203), SITE(135943), t207572, uint32_t(4)); }); });
}
{ double x_92250 = 0.0;
for (; (x_92250 < 55.0); (void)(x_92250 = (x_92250 + 9.3))) {
(void)({ const Value t207575 = P15_92239; ({ const Value t207576[] = {glue({TX(260), Value(x_92250), TX(9406), Value(x_92250), TX(9407)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t207575, NM(569), SITE(135944), t207576, uint32_t(4)); }); });
} }
(void)({ const Value t207577 = P15_92239; ({ const Value t207578[] = {({ const Value t207579[] = {TX(9408)}; call(G.m_4135, undefined, t207579, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.7), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.18)})})}; invoke(t207577, NM(265), SITE(135945), t207578, uint32_t(4)); }); });
(void)({ const Value t207580 = P15_92239; ({ const Value t207581[] = {({ const Value t207582[] = {TX(9409)}; call(G.s_4134, undefined, t207582, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t207580, NM(203), SITE(135946), t207581, uint32_t(4)); }); });
(void)({ const Value t207583 = P15_92239; ({ const Value t207584[] = {({ const Value t207585[] = {TX(9410)}; call(G.m_4135, undefined, t207585, uint32_t(1)); }), TX(2594)}; invoke(t207583, NM(201), SITE(135947), t207584, uint32_t(2)); }); });
return undefined;
}
// rim2 126802
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92841 = c[0]; Value r_92842 = c[1]; Value w_92843 = c[2]; Value col_92844 = c[3]; Value t211854 = c[4]; if (t211854.undef()) t211854 = Value(1.0); Value a2_92845 = t211854; 
Value e_92846 = ({ const Value t211855[] = {Value(0.0), Value(0.0), r_92842}; call(G.ov3_4163, undefined, t211855, uint32_t(3)); });
(void)({ const Value t211856 = P15_92841; ({ const Value t211857[] = {e_92846, w_92843, col_92844, Value(1.0)}; invoke(t211856, NM(203), SITE(137417), t211857, uint32_t(4)); }); });
(void)({ const Value t211858 = P15_92841; ({ const Value t211859[] = {e_92846, Value((num(w_92843) * 0.5)), TX(263), Value((0.035 * num(a2_92845)))}; invoke(t211858, NM(203), SITE(137418), t211859, uint32_t(4)); }); });
(void)({ const Value t211860 = P15_92841; ({ const Value t211861[] = {glue({TX(260), ({ const Value t211862[] = {Value(((-num(r_92842)) * 0.94))}; call(G.R_4155, undefined, t211862, uint32_t(1)); }), TX(1), ({ const Value t211863[] = {Value((num(r_92842) * 0.42))}; call(G.R_4155, undefined, t211863, uint32_t(1)); }), TX(6767), Value((num(r_92842) * 1.03)), TX(1), Value((num(r_92842) * 1.03)), TX(6839), ({ const Value t211864[] = {Value((num(r_92842) * 0.94))}; call(G.R_4155, undefined, t211864, uint32_t(1)); }), TX(1), ({ const Value t211865[] = {Value((num(r_92842) * 0.42))}; call(G.R_4155, undefined, t211865, uint32_t(1)); })}), Value((num(w_92843) * 0.22)), TX(263), Value((0.2 * num(a2_92845)))}; invoke(t211860, NM(203), SITE(137419), t211861, uint32_t(4)); }); });
(void)({ const Value t211866 = P15_92841; ({ const Value t211867[] = {({ const Value t211868[] = {Value(0.0), Value(0.0), Value((num(r_92842) - (num(w_92843) / 2.0)))}; call(G.ov3_4163, undefined, t211868, uint32_t(3)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t211866, NM(203), SITE(137420), t211867, uint32_t(4)); }); });
(void)({ const Value t211869 = P15_92841; ({ const Value t211870[] = {({ const Value t211871[] = {Value(0.0), Value(0.0), add(r_92842, Value((num(w_92843) / 2.0)))}; call(G.ov3_4163, undefined, t211871, uint32_t(3)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t211869, NM(203), SITE(137421), t211870, uint32_t(4)); }); });
return undefined;
}
// function 128002
Value w15772(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93111 = c.fn->held_()[0];   
Value b_93112 = ({ const Value t214403[] = {G.U60r_4202}; call(G.half2_4159, undefined, t214403, uint32_t(1)); });
(void)({ const Value t214404[] = {P15_93111, b_93112, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4166, undefined, t214404, uint32_t(6)); });
(void)({ const Value t214405[] = {P15_93111, ({ const Value t214406[] = {TX(10732)}; call(G.half2_4159, undefined, t214406, uint32_t(1)); }), ({ const Value t214407[] = {TX(10733)}; call(G.half2_4159, undefined, t214407, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_4168, undefined, t214405, uint32_t(5)); });
(void)({ const Value t214408 = P15_93111; ({ const Value t214409[] = {({ const Value t214410[] = {TX(10734)}; call(G.shut_4161, undefined, t214410, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t214408, NM(126), SITE(138272), t214409, uint32_t(3)); }); });
for (Walk t214411(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t214411.next();) { Value y_93113 = t214411.now();
(void)({ const Value t214412 = P15_93111; ({ const Value t214413[] = {({ const Value t214414[] = {glue({TX(9609), add(y_93113, Value(0.4)), TX(231), Value((66.0 - ((num(y_93113) - 93.0) * 0.6))), TX(1), y_93113})}; call(G.arch2_4160, undefined, t214414, uint32_t(1)); }), Value(0.2), TX(2616), Value(0.3)}; invoke(t214412, NM(203), SITE(138273), t214413, uint32_t(4)); }); });
}
(void)({ const Value t214415 = P15_93111; ({ const Value t214416[] = {({ const Value t214417[] = {TX(10735)}; call(G.half2_4159, undefined, t214417, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.5), TX(1456), Value(0.28)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t214415, NM(265), SITE(138274), t214416, uint32_t(4)); }); });
(void)({ const Value t214418 = P15_93111; ({ const Value t214419[] = {({ const Value t214420[] = {TX(10736)}; call(G.arch2_4160, undefined, t214420, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t214418, NM(203), SITE(138275), t214419, uint32_t(4)); }); });
(void)({ const Value t214421 = P15_93111; ({ const Value t214422[] = {({ const Value t214423[] = {TX(10737)}; call(G.run4_4162, undefined, t214423, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.65)}; invoke(t214421, NM(569), SITE(138276), t214422, uint32_t(4)); }); });
(void)({ const Value t214424 = P15_93111; ({ const Value t214425[] = {({ const Value t214426[] = {TX(10738)}; call(G.half2_4159, undefined, t214426, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1517), Value(0.32)}), listed({Value(0.8), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t214424, NM(265), SITE(138277), t214425, uint32_t(4)); }); });
(void)({ const Value t214427 = P15_93111; ({ const Value t214428[] = {({ const Value t214429[] = {TX(10739)}; call(G.shut_4161, undefined, t214429, uint32_t(1)); }), TX(242)}; invoke(t214427, NM(126), SITE(138278), t214428, uint32_t(2)); }); });
(void)({ const Value t214430 = P15_93111; ({ const Value t214431[] = {({ const Value t214432[] = {TX(10740)}; call(G.shut_4161, undefined, t214432, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t214430, NM(126), SITE(138279), t214431, uint32_t(2)); }); });
(void)({ const Value t214433 = P15_93111; ({ const Value t214434[] = {TX(47), ({ const Value t214435[] = {TX(10741)}; call(G.shut_4161, undefined, t214435, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t214433, NM(286), SITE(138280), t214434, uint32_t(3)); }); });
(void)({ const Value t214436 = P15_93111; ({ const Value t214437[] = {TX(1946), ({ const Value t214438[] = {TX(10742)}; call(G.shut_4161, undefined, t214438, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t214436, NM(286), SITE(138281), t214437, uint32_t(3)); }); });
(void)({ const Value t214439 = P15_93111; ({ const Value t214440[] = {TX(2608), ({ const Value t214441[] = {TX(10743)}; call(G.shut_4161, undefined, t214441, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t214439, NM(286), SITE(138282), t214440, uint32_t(3)); }); });
for (Walk t214442(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t214442.next();) { Value y_93114 = t214442.now();
(void)({ const Value t214443 = P15_93111; ({ const Value t214444[] = {glue({TX(10744), y_93114, TX(10745)}), Value(0.22), TX(242), Value(0.45)}; invoke(t214443, NM(569), SITE(138283), t214444, uint32_t(4)); }); });
}
(void)({ const Value t214445 = P15_93111; ({ const Value t214446[] = {({ const Value t214447[] = {TX(10746)}; call(G.shut_4161, undefined, t214447, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t214445, NM(1869), SITE(138284), t214446, uint32_t(4)); }); });
(void)({ const Value t214448 = P15_93111; ({ const Value t214449[] = {({ const Value t214450[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov3_4163, undefined, t214450, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t214448, NM(201), SITE(138285), t214449, uint32_t(3)); }); });
(void)({ const Value t214451 = P15_93111; ({ const Value t214452[] = {({ const Value t214453[] = {TX(10747)}; call(G.arch2_4160, undefined, t214453, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t214451, NM(203), SITE(138286), t214452, uint32_t(4)); }); });
(void)({ const Value t214454 = P15_93111; ({ const Value t214455[] = {({ const Value t214456[] = {TX(10748)}; call(G.half2_4159, undefined, t214456, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1517), Value(0.25)}), listed({Value(0.5), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t214454, NM(265), SITE(138287), t214455, uint32_t(4)); }); });
(void)({ const Value t214457 = P15_93111; ({ const Value t214458[] = {({ const Value t214459[] = {TX(10749)}; call(G.arch2_4160, undefined, t214459, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.85)}; invoke(t214457, NM(203), SITE(138288), t214458, uint32_t(4)); }); });
(void)({ const Value t214460 = P15_93111; ({ const Value t214461[] = {({ const Value t214462[] = {TX(10750)}; call(G.arch2_4160, undefined, t214462, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.45)}; invoke(t214460, NM(203), SITE(138289), t214461, uint32_t(4)); }); });
return undefined;
}
// bonnet 129813
Value w15845(const Call& c) { (void)c;     Value P15_93498 = c[0]; 
(void)({ const Value t217663 = P15_93498; ({ const Value t217664[] = {TX(11368), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t217663, NM(265), SITE(139432), t217664, uint32_t(4)); }); });
(void)({ const Value t217665 = P15_93498; ({ const Value t217666[] = {TX(11369), Value(0.4), TX(2589), Value(0.6)}; invoke(t217665, NM(203), SITE(139433), t217666, uint32_t(4)); }); });
(void)({ const Value t217667 = P15_93498; ({ const Value t217668[] = {TX(11370), Value(0.4), TX(2589), Value(0.35)}; invoke(t217667, NM(203), SITE(139434), t217668, uint32_t(4)); }); });
(void)({ const Value t217669 = P15_93498; ({ const Value t217670[] = {TX(11371), Value(0.9), TX(242), Value(1.0)}; invoke(t217669, NM(203), SITE(139435), t217670, uint32_t(4)); }); });
(void)({ const Value t217671 = P15_93498; ({ const Value t217672[] = {TX(11372), Value(0.9), TX(242), Value(1.0)}; invoke(t217671, NM(203), SITE(139436), t217672, uint32_t(4)); }); });
return undefined;
}
// draw 130321
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93600 = c[0]; 
(void)({ const Value t218556 = P15_93600; ({ const Value t218557[] = {({ const Value t218558[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4212, undefined, t218558, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t218556, NM(203), SITE(139782), t218557, uint32_t(4)); }); });
(void)({ const Value t218559 = P15_93600; ({ const Value t218560[] = {({ const Value t218561[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4212, undefined, t218561, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t218559, NM(203), SITE(139783), t218560, uint32_t(4)); }); });
for (Walk t218562(listed({Value(1.0), Value((-1.0))})); t218562.next();) { Value s2_93601 = t218562.now();
{
Value S37_93602 = glue({TX(260), Value((num(s2_93601) * 3.0)), TX(11550), Value((num(s2_93601) * 7.0)), TX(11551), Value((num(s2_93601) * 12.0)), TX(11552), Value((num(s2_93601) * 18.4)), TX(11553), Value((num(s2_93601) * 18.8)), TX(11554), Value((num(s2_93601) * 12.0)), TX(11555), Value((num(s2_93601) * 7.0)), TX(11556), Value((num(s2_93601) * 3.0)), TX(11557)});
(void)({ const Value t218563 = P15_93600; ({ const Value t218564[] = {S37_93602, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t218563, NM(201), SITE(139784), t218564, uint32_t(2)); }); });
(void)({ const Value t218565 = P15_93600; ({ const Value t218566[] = {glue({TX(260), Value((num(s2_93601) * 4.0)), TX(11558), Value((num(s2_93601) * 8.0)), TX(11559), Value((num(s2_93601) * 12.0)), TX(11560), Value((num(s2_93601) * 17.6)), TX(11561)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t218565, NM(203), SITE(139785), t218566, uint32_t(4)); }); });
(void)({ const Value t218567 = P15_93600; ({ const Value t218568[] = {S37_93602, Value(0.3), TX(242), Value(0.7)}; invoke(t218567, NM(203), SITE(139786), t218568, uint32_t(4)); }); });
}
}
(void)({ const Value t218569 = P15_93600; ({ const Value t218570[] = {({ const Value t218571[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4212, undefined, t218571, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218569, NM(201), SITE(139787), t218570, uint32_t(2)); }); });
(void)({ const Value t218572 = P15_93600; ({ const Value t218573[] = {({ const Value t218574[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4212, undefined, t218574, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t218572, NM(203), SITE(139788), t218573, uint32_t(4)); }); });
(void)({ const Value t218575 = P15_93600; ({ const Value t218576[] = {({ const Value t218577[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4212, undefined, t218577, uint32_t(3)); }), Value(0.5), TX(2632), Value(0.7)}; invoke(t218575, NM(203), SITE(139789), t218576, uint32_t(4)); }); });
(void)({ const Value t218578 = P15_93600; ({ const Value t218579[] = {({ const Value t218580[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4212, undefined, t218580, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t218578, NM(265), SITE(139790), t218579, uint32_t(4)); }); });
return undefined;
}
// rear 133227
Value w15998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94412 = c[0]; 
Value D10_94413 = ({ const Value t223555[] = {G.B39_4284}; call(G.sym_4210, undefined, t223555, uint32_t(1)); });
(void)({ const Value t223556 = P15_94412; ({ const Value t223557[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t223556, NM(582), SITE(141737), t223557, uint32_t(3)); }); });
(void)({ const Value t223558[] = {P15_94412, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4216, undefined, t223558, uint32_t(4)); });
(void)({ const Value t223559 = P15_94412; ({ const Value t223560[] = {D10_94413}; invoke(t223559, NM(201), SITE(141738), t223560, uint32_t(1)); }); });
(void)({ const Value t223561[] = {P15_94412, D10_94413, Value(88.5), Value(25.0), Value(141.5)}; call(G.round12_4214, undefined, t223561, uint32_t(5)); });
(void)({ const Value t223562[] = {P15_94412, D10_94413, Value(52.0), Value(60.0), Value(66.0), TX(1456), Value(0.5)}; call(G.band6_4215, undefined, t223562, uint32_t(7)); });
(void)({ const Value t223563[] = {P15_94412, D10_94413, Value(32.0), Value(38.0), Value(43.0), TX(1456), Value(0.22)}; call(G.band6_4215, undefined, t223563, uint32_t(7)); });
Value W9_94414 = TX(12541);
(void)({ const Value t223564[] = {P15_94412, W9_94414, TX(12542), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_4217, undefined, t223564, uint32_t(6)); });
{ double y_94419 = 109.0;
for (; (y_94419 < 133.0); (void)(y_94419 = (y_94419 + 2.0))) {
(void)({ const Value t223566 = P15_94412; ({ const Value t223567[] = {glue({TX(260), Value((-(56.4 - ((y_94419 - 109.0) * 0.37)))), TX(1), Value(y_94419), TX(2613), Value((y_94419 - 1.4)), TX(231), Value((56.4 - ((y_94419 - 109.0) * 0.37))), TX(1), Value(y_94419)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t223566, NM(203), SITE(141739), t223567, uint32_t(4)); }); });
} }
(void)({ const Value t223568 = P15_94412; ({ const Value t223569[] = {TX(12543), Value(0.4), TX(2589), Value(0.35)}; invoke(t223568, NM(569), SITE(141740), t223569, uint32_t(4)); }); });
(void)({ const Value t223570 = P15_94412; ({ const Value t223571[] = {TX(12544), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t223570, NM(265), SITE(141741), t223571, uint32_t(4)); }); });
Value K_94415 = TX(12545);
(void)({ const Value t223572 = P15_94412; ({ const Value t223573[] = {TX(12546), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.06)})})}; invoke(t223572, NM(265), SITE(141742), t223573, uint32_t(4)); }); });
(void)({ const Value t223574 = P15_94412; ({ const Value t223575[] = {TX(12547), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1517), Value(0.05)}), listed({Value(0.7), TX(1517), Value(0.16)}), listed({Value(1.0), TX(1857), Value(0.34)})})}; invoke(t223574, NM(265), SITE(141743), t223575, uint32_t(4)); }); });
(void)({ const Value t223576 = P15_94412; ({ const Value t223577[] = {K_94415, Value(0.55), TX(2589), Value(0.85)}; invoke(t223576, NM(569), SITE(141744), t223577, uint32_t(4)); }); });
(void)({ const Value t223578 = P15_94412; ({ const Value t223579[] = {TX(12548), Value(0.35), TX(2589), Value(0.4)}; invoke(t223578, NM(203), SITE(141745), t223579, uint32_t(4)); }); });
(void)({ const Value t223580 = P15_94412; ({ const Value t223581[] = {({ const Value t223582[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4212, undefined, t223582, uint32_t(3)); }), TX(1517)}; invoke(t223580, NM(201), SITE(141746), t223581, uint32_t(2)); }); });
(void)({ const Value t223583 = P15_94412; ({ const Value t223584[] = {({ const Value t223585[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4212, undefined, t223585, uint32_t(3)); }), TX(2632)}; invoke(t223583, NM(201), SITE(141747), t223584, uint32_t(2)); }); });
(void)({ const Value t223586 = P15_94412; ({ const Value t223587[] = {({ const Value t223588[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_4213, undefined, t223588, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t223586, NM(201), SITE(141748), t223587, uint32_t(3)); }); });
Value L3_94416 = TX(12549);
(void)({ const Value t223589 = P15_94412; ({ const Value t223590[] = {L3_94416, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t223589, NM(126), SITE(141749), t223590, uint32_t(2)); }); });
(void)({ const Value t223591 = P15_94412; ({ const Value t223592[] = {TX(47), TX(12550), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t223591, NM(286), SITE(141750), t223592, uint32_t(3)); }); });
(void)({ const Value t223593 = P15_94412; ({ const Value t223594[] = {TX(1946), TX(12551), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t223593, NM(286), SITE(141751), t223594, uint32_t(3)); }); });
(void)({ const Value t223595 = P15_94412; ({ const Value t223596[] = {TX(2608), TX(12552), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t223595, NM(286), SITE(141752), t223596, uint32_t(3)); }); });
{ double y_94420 = 75.0;
for (; (y_94420 < 84.0); (void)(y_94420 = (y_94420 + 1.4))) {
(void)({ const Value t223598 = P15_94412; ({ const Value t223599[] = {glue({TX(260), Value((47.0 + ((y_94420 - 73.0) * 0.4))), TX(1), Value(y_94420), TX(12553), Value((y_94420 + 1.0))}), Value(0.2), TX(242), Value(0.35)}; invoke(t223598, NM(569), SITE(141753), t223599, uint32_t(4)); }); });
} }
(void)({ const Value t223600 = P15_94412; ({ const Value t223601[] = {L3_94416, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t223600, NM(1869), SITE(141754), t223601, uint32_t(4)); }); });
(void)({ const Value t223602 = P15_94412; ({ const Value t223603[] = {L3_94416, Value(0.5), TX(2589), Value(0.85)}; invoke(t223602, NM(569), SITE(141755), t223603, uint32_t(4)); }); });
(void)({ const Value t223604 = P15_94412; ({ const Value t223605[] = {TX(12554), Value(0.5), TX(2589), Value(0.7)}; invoke(t223604, NM(569), SITE(141756), t223605, uint32_t(4)); }); });
(void)({ const Value t223606 = P15_94412; ({ const Value t223607[] = {TX(12555), Value(0.4), TX(2589), Value(0.5)}; invoke(t223606, NM(569), SITE(141757), t223607, uint32_t(4)); }); });
(void)({ const Value t223608 = P15_94412; ({ const Value t223609[] = {TX(12556), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t223608, NM(1869), SITE(141758), t223609, uint32_t(4)); }); });
Value N8_94417 = TX(12557);
(void)({ const Value t223610 = P15_94412; ({ const Value t223611[] = {N8_94417, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1456), Value(0.24)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t223610, NM(265), SITE(141759), t223611, uint32_t(4)); }); });
(void)({ const Value t223612 = P15_94412; ({ const Value t223613[] = {TX(12558), Value(0.4), TX(2589), Value(0.6)}; invoke(t223612, NM(203), SITE(141760), t223613, uint32_t(4)); }); });
(void)({ const Value t223614 = P15_94412; ({ const Value t223615[] = {({ const Value t223616[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_4213, undefined, t223616, uint32_t(5)); }), TX(242)}; invoke(t223614, NM(201), SITE(141761), t223615, uint32_t(2)); }); });
for (Walk t223617(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t223617.next();) { Value x_94421 = t223617.now();
(void)({ const Value t223618 = P15_94412; ({ const Value t223619[] = {({ const Value t223620[] = {x_94421, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_4213, undefined, t223620, uint32_t(4)); }), TX(1517)}; invoke(t223618, NM(201), SITE(141762), t223619, uint32_t(2)); }); });
}
(void)({ const Value t223621 = P15_94412; ({ const Value t223622[] = {TX(12559), Value(0.35), TX(2589), Value(0.45)}; invoke(t223621, NM(203), SITE(141763), t223622, uint32_t(4)); }); });
(void)({ const Value t223623 = P15_94412; ({ const Value t223624[] = {TX(12560), Value(0.4), TX(2589), Value(0.45)}; invoke(t223623, NM(569), SITE(141764), t223624, uint32_t(4)); }); });
(void)({ const Value t223625 = P15_94412; ({ const Value t223626[] = {TX(12561), Value(0.5), TX(1857), Value(0.8)}; invoke(t223625, NM(203), SITE(141765), t223626, uint32_t(4)); }); });
(void)({ const Value t223627 = P15_94412; ({ const Value t223628[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t223627, NM(614), SITE(141766), t223628, uint32_t(4)); }); });
(void)({ const Value t223629 = P15_94412; ({ const Value t223630[] = {TX(12562), TX(242)}; invoke(t223629, NM(201), SITE(141767), t223630, uint32_t(2)); }); });
(void)({ const Value t223631 = P15_94412; ({ const Value t223632[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t223631, NM(786), SITE(141768), t223632, uint32_t(5)); }); });
Value G17_94418 = TX(12563);
(void)({ const Value t223633 = P15_94412; ({ const Value t223634[] = {({ const Value t223635[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_4213, undefined, t223635, uint32_t(4)); }), TX(1517)}; invoke(t223633, NM(201), SITE(141769), t223634, uint32_t(2)); }); });
(void)({ const Value t223636 = P15_94412; ({ const Value t223637[] = {G17_94418}; invoke(t223636, NM(201), SITE(141770), t223637, uint32_t(1)); }); });
(void)({ const Value t223638 = P15_94412; ({ const Value t223639[] = {G17_94418, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(0.6), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t223638, NM(265), SITE(141771), t223639, uint32_t(4)); }); });
(void)({ const Value t223640 = P15_94412; ({ const Value t223641[] = {G17_94418, Value(0.4), TX(2589), Value(0.65)}; invoke(t223640, NM(203), SITE(141772), t223641, uint32_t(4)); }); });
(void)({ const Value t223642 = P15_94412; ({ const Value t223643[] = {TX(1522), TX(12564)}; invoke(t223642, NM(286), SITE(141773), t223643, uint32_t(2)); }); });
if (!truthy(get(get(P15_94412, NM(142), SITE(141774)), NM(1019), SITE(141775)))) {
{
Value U2_94422 = TX(12565); Value T5_94423 = TX(12566);
(void)({ const Value t223644 = P15_94412; ({ const Value t223645[] = {T5_94423}; invoke(t223644, NM(201), SITE(141776), t223645, uint32_t(1)); }); });
(void)({ const Value t223646 = P15_94412; ({ const Value t223647[] = {T5_94423, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1857), Value(0.55)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t223646, NM(265), SITE(141777), t223647, uint32_t(4)); }); });
(void)({ const Value t223648 = P15_94412; ({ const Value t223649[] = {T5_94423, Value(0.35), TX(2589), Value(0.6)}; invoke(t223648, NM(203), SITE(141778), t223649, uint32_t(4)); }); });
(void)({ const Value t223650 = P15_94412; ({ const Value t223651[] = {U2_94422}; invoke(t223650, NM(126), SITE(141779), t223651, uint32_t(1)); }); });
(void)({ const Value t223652 = P15_94412; ({ const Value t223653[] = {U2_94422, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.6), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.35)})})}; invoke(t223652, NM(1869), SITE(141780), t223653, uint32_t(4)); }); });
(void)({ const Value t223654 = P15_94412; ({ const Value t223655[] = {TX(12567), Value(0.3), TX(2589), Value(0.35)}; invoke(t223654, NM(569), SITE(141781), t223655, uint32_t(4)); }); });
(void)({ const Value t223656 = P15_94412; ({ const Value t223657[] = {U2_94422, Value(0.4), TX(2589), Value(0.65)}; invoke(t223656, NM(569), SITE(141782), t223657, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 135350
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94902 = c[0]; 
Value d_94903 = ({ const Value t227583[] = {TX(13317)}; call(G.shut_4161, undefined, t227583, uint32_t(1)); });
(void)({ const Value t227584 = P15_94902; ({ const Value t227585[] = {d_94903}; invoke(t227584, NM(201), SITE(143184), t227585, uint32_t(1)); }); });
(void)({ const Value t227586 = P15_94902; ({ const Value t227587[] = {d_94903, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t227586, NM(265), SITE(143185), t227587, uint32_t(4)); }); });
(void)({ const Value t227588 = P15_94902; ({ const Value t227589[] = {({ const Value t227590[] = {TX(13318)}; call(G.run4_4162, undefined, t227590, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t227588, NM(203), SITE(143186), t227589, uint32_t(4)); }); });
(void)({ const Value t227591 = P15_94902; ({ const Value t227592[] = {({ const Value t227593[] = {TX(13319)}; call(G.run4_4162, undefined, t227593, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t227591, NM(203), SITE(143187), t227592, uint32_t(4)); }); });
return undefined;
}
// bonnet 135571
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94966 = c[0]; 
Value T5_94967 = ({ const Value t227988[] = {P15_94966}; call(G.top2_4316, undefined, t227988, uint32_t(1)); }); Value N8_94968 = ({ const Value t227989[] = {TX(13390)}; call(G.shut_4161, undefined, t227989, uint32_t(1)); });
(void)({ const Value t227990 = P15_94966; ({ const Value t227991[] = {N8_94968, T5_94967}; invoke(t227990, NM(201), SITE(143345), t227991, uint32_t(2)); }); });
(void)({ const Value t227992 = P15_94966; ({ const Value t227993[] = {N8_94968, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227992, NM(265), SITE(143346), t227993, uint32_t(4)); }); });
(void)({ const Value t227994 = P15_94966; ({ const Value t227995[] = {({ const Value t227996[] = {TX(13391)}; call(G.run4_4162, undefined, t227996, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t227994, NM(203), SITE(143347), t227995, uint32_t(4)); }); });
for (Walk t227997(listed({Value((-86.0)), Value(26.0)})); t227997.next();) { Value x_94969 = t227997.now();
(void)({ const Value t227998 = P15_94966; ({ const Value t227999[] = {({ const Value t228000[] = {glue({Value((num(x_94969) - 14.0)), TX(13392), Value((num(x_94969) - 8.0)), TX(13393), x_94969, TX(13394), add(x_94969, Value(8.0)), TX(13395), add(x_94969, Value(12.0)), TX(13396)})}; call(G.shut_4161, undefined, t228000, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227998, NM(265), SITE(143348), t227999, uint32_t(4)); }); });
}
for (Walk t228001(listed({Value((-46.0)), Value((-20.0))})); t228001.next();) { Value s2_94970 = t228001.now();
(void)({ const Value t228002 = P15_94966; ({ const Value t228003[] = {({ const Value t228004[] = {glue({s2_94970, TX(13397), add(s2_94970, Value(1.0)), TX(13398), add(s2_94970, Value(8.0)), TX(13399), add(s2_94970, Value(9.0)), TX(13400)})}; call(G.shut_4161, undefined, t228004, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t228002, NM(201), SITE(143349), t228003, uint32_t(3)); }); });
}
(void)({ const Value t228005 = P15_94966; ({ const Value t228006[] = {TX(13401), Value(1.0), TX(242), Value(1.0)}; invoke(t228005, NM(203), SITE(143350), t228006, uint32_t(4)); }); });
(void)({ const Value t228007 = P15_94966; ({ const Value t228008[] = {TX(13402), Value(0.3), TX(2616), Value(0.5)}; invoke(t228007, NM(203), SITE(143351), t228008, uint32_t(4)); }); });
return undefined;
}
// draw 136344
Value w16141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95352 = c[0]; Value L3_95353 = c[1]; Value X_95354 = c[2]; 
const Value t229368 = listOf(({ const Value t229367[] = {P15_95352, L3_95353, X_95354, made(SHAPE(2152), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4333, undefined, t229367, uint32_t(4)); })); Value x_95355 = element(t229368, 0.0); Value y_95356 = element(t229368, 1.0);
(void)({ const Value t229369[] = {P15_95352, ({ const Value t229370[] = {Value((num(x_95355) * 0.8)), Value(0.0), Value((num(x_95355) * 0.3)), y_95356, Value(3.0)}; call(G.between4_4344, undefined, t229370, uint32_t(5)); }), Value(0.0), y_95356, Value(0.1)}; call(G.raise_4336, undefined, t229369, uint32_t(5)); });
(void)({ const Value t229371[] = {P15_95352, ({ const Value t229372[] = {Value((num(x_95355) * 0.8)), Value(0.0), Value((num(x_95355) * 0.3)), y_95356, Value(3.0)}; call(G.two7_4342, undefined, t229372, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4335, undefined, t229371, uint32_t(4)); });
(void)({ const Value t229373[] = {P15_95352, ({ const Value t229374[] = {Value((num(x_95355) * 1.55)), Value(0.0), Value((num(x_95355) * 1.62)), y_95356, Value(4.0)}; call(G.two7_4342, undefined, t229374, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4335, undefined, t229373, uint32_t(4)); });
(void)({ const Value t229375[] = {P15_95352, Value((num(x_95355) * 1.62)), Value((num(x_95355) * 1.7)), Value(0.0), add(L3_95353, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2148), {Value(4.0)})}; call(G.wing2_4331, undefined, t229375, uint32_t(8)); });
(void)({ const Value t229376 = P15_95352; ({ const Value t229377[] = {glue({TX(260), ({ const Value t229378[] = {Value((num(x_95355) * 0.3))}; call(G.N5_4329, undefined, t229378, uint32_t(1)); }), TX(1), ({ const Value t229379[] = {add(y_95356, Value(10.0))}; call(G.N5_4329, undefined, t229379, uint32_t(1)); }), TX(241), ({ const Value t229380[] = {Value((num(x_95355) * 0.95))}; call(G.N5_4329, undefined, t229380, uint32_t(1)); }), TX(1), ({ const Value t229381[] = {add(y_95356, Value(4.0))}; call(G.N5_4329, undefined, t229381, uint32_t(1)); }), TX(241), ({ const Value t229382[] = {Value((num(x_95355) * 0.88))}; call(G.N5_4329, undefined, t229382, uint32_t(1)); }), TX(1), ({ const Value t229383[] = {add(y_95356, Value(8.0))}; call(G.N5_4329, undefined, t229383, uint32_t(1)); }), TX(241), ({ const Value t229384[] = {Value((num(x_95355) * 0.34))}; call(G.N5_4329, undefined, t229384, uint32_t(1)); }), TX(1), ({ const Value t229385[] = {add(y_95356, Value(13.0))}; call(G.N5_4329, undefined, t229385, uint32_t(1)); }), TX(262)}), TX(242), Value(0.85)}; invoke(t229376, NM(126), SITE(143761), t229377, uint32_t(3)); }); });
return undefined;
}
// function 136661
Value w16185(const Call& c) { (void)c;   const double g_95552 = num(c.fn->held_()[0]);  Value t_95553 = c[0]; 
return Value((num(t_95553) / g_95552));
}
// function 136767
Value w16222(const Call& c) { (void)c;   const double k_95694 = num(c.fn->held_()[0]); const Value z_95693 = c.fn->held_()[1]; const Value d_95683 = c.fn->held_()[2]; const double C6_95684 = num(c.fn->held_()[3]); const double S37_95685 = num(c.fn->held_()[4]);  const Value t230040 = listOf(c[0]); Value a3_95695 = element(t230040, 0.0); Value b2_95696 = element(t230040, 1.0); 
return ({ double t230041 = (num(a3_95695) * k_95694); f16220(t230041, (less(b2_95696, Value(0.0), 0) ? b2_95696 : Value((num(b2_95696) * k_95694))), z_95693, d_95683, C6_95684, S37_95685); });
}
// blown 136813
Value w16227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95732 = c[0]; const Value t230076 = c[1]; needObject(t230076); Value top3_95733 = get(t230076, NM(13), SITE(143965)); Value tail3_95734 = c[2]; 
(void)({ top3_95733; undefined; });
double y_95735 = 38.0;
(void)f16229((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13558), s2_95732, y_95735);
(void)f16229((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(183), s2_95732, y_95735);
for (Walk t230077(listed({Value((-1.0)), Value(1.0)})); t230077.next();) { Value d_95750 = t230077.now();
{
double C6_95751 = std::cos((M_PI / 4.0));
(void)({ const Value t230078 = s2_95732; ({ const Value t230079[] = {listed({f16231((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_95750, C6_95751, y_95735), f16231((-9.0), 9.0, (-12.0), 7.0, 0.28, d_95750, C6_95751, y_95735)}), TX(2615)}; invoke(t230078, NM(3340), SITE(143966), t230079, uint32_t(2)); }); });
(void)({ const Value t230080 = s2_95732; ({ const Value t230081[] = {listed({f16231((-7.0), 7.0, 7.0, 14.0, (-0.31), d_95750, C6_95751, y_95735), f16231((-7.0), 7.0, 7.0, 14.0, 0.26, d_95750, C6_95751, y_95735)}), TX(2632)}; invoke(t230080, NM(3340), SITE(143967), t230081, uint32_t(2)); }); });
{ double q3_95762 = 0.0;
for (; (q3_95762 < 4.0); (q3_95762 = (q3_95762 + 1.0))) {
{
double u_95763 = ((-0.24) + (q3_95762 * 0.13));
(void)({ const Value t230083 = s2_95732; ({ const Value t230084[] = {listed({listed({Value((num(d_95750) * 30.0)), Value((y_95735 + 30.0)), Value(f16228(Value(u_95763)))}), listed({Value((num(d_95750) * 40.0)), Value((y_95735 + 24.0)), Value(f16228(Value((u_95763 + 0.03))))}), listed({Value((num(d_95750) * 48.0)), Value((y_95735 + 28.0)), Value(f16228(Value((u_95763 + 0.08))))}), listed({Value((num(d_95750) * 53.0)), Value((y_95735 + 46.0)), Value(f16228(Value((u_95763 + 0.13))))})}), Value(2.5), TX(2632), made(SHAPE(2177), {TX(1517)})}; invoke(t230083, NM(758), SITE(143968), t230084, uint32_t(4)); }); });
}
} }
}
}
(void)f16229((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(183), s2_95732, y_95735);
(void)f16229((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2632), s2_95732, y_95735);
{ double e_95764 = 0.0;
for (; (e_95764 < 8.0); (e_95764 = (e_95764 + 1.0))) {
for (Walk t230086(listed({Value((-1.0)), Value(1.0)})); t230086.next();) { Value d_95765 = t230086.now();
(void)({ double t230087 = ((num(d_95765) * 15.6) - 0.7); double t230088 = ((num(d_95765) * 15.6) + 0.7); double t230089 = ((-0.27) + (e_95764 * 0.062)); f16229(t230087, t230088, 52.0, 68.0, t230089, ((-0.25) + (e_95764 * 0.062)), TX(13558), s2_95732, y_95735); });
}
} }
(void)f16229((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13558), s2_95732, y_95735);
(void)({ const Value t230090 = s2_95732; ({ const Value t230091[] = {({ const Value t230092 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t230093[] = {Value(function(w16232, "", 1, {Value(y_95735)}, 2))}; invoke(t230092, NM(16), SITE(143969), t230093, uint32_t(1)); }); }), TX(46)}; invoke(t230090, NM(3340), SITE(143970), t230091, uint32_t(2)); }); });
for (Walk t230094(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t230094.next();) { Value x_95767 = t230094.now();
(void)({ const Value t230095 = s2_95732; ({ const Value t230096[] = {listed({listed({x_95767, Value((y_95735 + 85.0)), Value(f16228(Value(0.19)))}), listed({x_95767, Value((y_95735 + 85.0)), Value(f16228(Value(0.215)))})}), Value(3.6), TX(1517), made(SHAPE(1003), {Value(10.0)})}; invoke(t230095, NM(758), SITE(143971), t230096, uint32_t(4)); }); });
}
for (Walk t230097(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t230097.next();) { const Value t230098 = listOf(t230097.now()); Value h4_95768 = element(t230098, 0.0); Value r_95769 = element(t230098, 1.0);
(void)({ const Value t230099 = s2_95732; ({ const Value t230100[] = {listed({listed({Value(0.0), add(Value(y_95735), h4_95768), Value(f16228(Value(0.3)))}), listed({Value(0.0), add(Value(y_95735), h4_95768), Value(f16228(Value(0.42)))})}), r_95769, TX(2632), made(SHAPE(1003), {Value(14.0)})}; invoke(t230099, NM(758), SITE(143972), t230100, uint32_t(4)); }); });
}
for (Walk t230101(listed({Value((-1.0)), Value(1.0)})); t230101.next();) { Value d_95770 = t230101.now();
(void)({ const Value t230102 = s2_95732; ({ const Value t230103[] = {Value(((num(d_95770) * 6.8) - 0.6)), Value(((num(d_95770) * 6.8) + 0.6)), Value((y_95735 + 17.0)), Value((y_95735 + 60.0)), Value(f16228(Value(0.41))), Value(f16228(Value(0.345))), TX(242)}; invoke(t230102, NM(112), SITE(143973), t230103, uint32_t(7)); }); });
}
(void)({ const Value t230104 = s2_95732; ({ const Value t230105[] = {listed({listed({Value((-14.0)), Value((y_95735 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_95735 + 22.0)), Value(f16228(Value((-0.36))))})}), Value(9.0), TX(183), made(SHAPE(1003), {Value(10.0)})}; invoke(t230104, NM(758), SITE(143974), t230105, uint32_t(4)); }); });
Value a2_95738 = listed({Value(2.0), Value(118.0)}); Value b_95739 = listed({Value((-50.0)), Value(152.0)}); Value N8_95740 = ({ const Value t230106[] = {listed({Value(0.0), Value(({ Value t230107 = element(a2_95738, 0.0); (num(t230107) - num(element(b_95739, 0.0))); })), Value(({ Value t230108 = element(b_95739, 1.0); (num(t230108) - num(element(a2_95738, 1.0))); }))})}; call(G.unit_4356, undefined, t230106, uint32_t(1)); });
(void)({ const Value t230109 = s2_95732; ({ const Value t230110[] = {listed({listed({f16233((-50.0), a2_95738, 0.0, N8_95740), f16233(50.0, a2_95738, 0.0, N8_95740), f16233(50.0, a2_95738, 3.4, N8_95740), f16233((-50.0), a2_95738, 3.4, N8_95740)}), listed({f16233((-47.0), b_95739, 0.0, N8_95740), f16233(47.0, b_95739, 0.0, N8_95740), f16233(47.0, b_95739, 3.4, N8_95740), f16233((-47.0), b_95739, 3.4, N8_95740)})}), TX(1544)}; invoke(t230109, NM(3340), SITE(143975), t230110, uint32_t(2)); }); });
return undefined;
}
// bx3 136815
Value f16229(double x02_95743, double x12_95744, double y02_95745, double y12_95746, double u0_95747, double u1_95748, Value col_95749, Value s2_95732, double y_95735) { 
return ({ const Value t230111 = s2_95732; ({ const Value t230112[] = {Value(x02_95743), Value(x12_95744), Value((y_95735 + y02_95745)), Value((y_95735 + y12_95746)), Value(f16228(Value(u1_95748))), Value(f16228(Value(u0_95747))), col_95749}; invoke(t230111, NM(112), SITE(143976), t230112, uint32_t(7)); }); });
}
// function 137668
Value w16324(const Call& c) { (void)c;   const Value x_96068 = c.fn->held_()[0]; const Value PX_96072 = c.fn->held_()[1]; const double r_96070 = num(c.fn->held_()[2]);  Value X__96074 = c[0]; Value z__96075 = c[1]; 
return add(x_96068, Value(((num(({ const Value t231073[] = {X__96074, z__96075}; call(PX_96072, undefined, t231073, uint32_t(2)); })) - num(x_96068)) * r_96070)));
}
// mixc13 137696
Value w16327(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96081 = c[0]; Value b_96082 = c[1]; Value t_96083 = c[2]; 
return listed({({ const Value t231077[] = {element(a2_96081, 0.0), element(b_96082, 0.0), t_96083}; call(G.mix3_256, undefined, t231077, uint32_t(3)); }), ({ const Value t231078[] = {element(a2_96081, 1.0), element(b_96082, 1.0), t_96083}; call(G.mix3_256, undefined, t231078, uint32_t(3)); }), ({ const Value t231079[] = {element(a2_96081, 2.0), element(b_96082, 2.0), t_96083}; call(G.mix3_256, undefined, t231079, uint32_t(3)); })});
}
// next 138889
Value w16416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96735 = c[0]; Value i_96736 = c[1]; 
double j_96737 = (num(i_96736) * G.RP_4441); Value P15_96738 = get(self, NM(677), SITE(146216));
return ({ const Value t232620 = self; ({ const Value t232621[] = {a2_96735, element(P15_96738, (j_96737 + 3.0)), element(P15_96738, (j_96737 + 4.0)), element(P15_96738, (j_96737 + 5.0))}; invoke(t232620, NM(476), SITE(146217), t232621, uint32_t(4)); }); });
}
// constructor 139472
Value w16463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233433 = ({ const Value t233432[] = {Value(60000.0)}; construct(global(NM(539), SITE(146992)), t233432, uint32_t(1)); }); set(self, NM(125), t233433, SITE(146993)); t233433; });
(void)({ const double t233434 = 0.0; set(self, NM(145), Value(t233434), SITE(146994)); t233434; });
(void)({ const Value t233435 = construct(global(NM(422), SITE(146995)), nullptr, uint32_t(0)); set(self, NM(895), t233435, SITE(146996)); t233435; });
return self;
}
// draw 139519
Value w16469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97077 = c[0]; 
Value g_97078 = get(gl_97077, NM(265), SITE(147018));
if (!truthy(get(self, NM(145), SITE(147019)))) {
return undefined;
}
(void)({ const Value t233495 = g_97078; ({ const Value t233496[] = {Value(false)}; invoke(t233495, NM(1738), SITE(147020), t233496, uint32_t(1)); }); });
(void)({ const Value t233497 = gl_97077; ({ const Value t233498[] = {TX(2464)}; invoke(t233497, NM(639), SITE(147021), t233498, uint32_t(1)); }); });
(void)({ const Value t233499 = g_97078; ({ const Value t233500[] = {element(get(get(get(get(gl_97077, NM(253), SITE(147022)), NM(895), SITE(147023)), NM(568), SITE(147024)), NM(54), SITE(147025)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233499, NM(1739), SITE(147026), t233500, uint32_t(4)); }); });
(void)({ const Value t233501 = gl_97077; ({ const Value t233502[] = {TX(2464), get(self, NM(125), SITE(147027)), get(self, NM(145), SITE(147028))}; invoke(t233501, NM(832), SITE(147029), t233502, uint32_t(3)); }); });
(void)({ const Value t233503 = g_97078; ({ const Value t233504[] = {Value(true)}; invoke(t233503, NM(1738), SITE(147030), t233504, uint32_t(1)); }); });
return undefined;
}
// mirror 141168
Value w16645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98057 = c[0]; 
const Value t236082 = self; needObject(t236082); Value P15_98058 = get(t236082, NM(677), SITE(149113)); Value O2_98059 = get(t236082, NM(3471), SITE(149114)); Value s2_98060 = get(t236082, NM(78), SITE(149115)); const Value t236083 = listOf(get(q2_98057, NM(54), SITE(149116))); Value u_98061 = element(t236083, 0.0); Value v_98062 = element(t236083, 1.0); const Value t236084 = listOf(get(q2_98057, NM(197), SITE(149117))); Value w_98063 = element(t236084, 0.0); Value h4_98064 = element(t236084, 1.0); Value col_98065 = ({ const Value t236085 = get(q2_98057, NM(193), SITE(149118)); truthy(t236085) ? t236085 : TX(1544); }); Value k_98066 = ({ const Value t236086 = get(q2_98057, NM(226), SITE(149119)); truthy(t236086) ? t236086 : Value(0.86); }); double e_98067 = (({ double t236087 = (1.0 - num(k_98066)); (t236087 * num(add(w_98063, h4_98064))); }) / 4.0); Value a2_98068 = ({ Value t236090 = ({ const Value t236088 = get(q2_98057, NM(408), SITE(149120)); truthy(t236088) ? t236088 : TX(60); }); f5032(t236090, w_98063, h4_98064, ({ const Value t236089 = get(q2_98057, NM(390), SITE(149121)); truthy(t236089) ? t236089 : Value(0.0); })); }); Value S37_98069 = Value(function(w16646, "S37", 1, {a2_98068, u_98061, v_98062, self}, 2));
if (truthy(get(q2_98057, NM(208), SITE(149122)))) {
{
Value t_98081 = ({ const Value t236091[] = {get(q2_98057, NM(208), SITE(149123))}; call(G.list3_4533, undefined, t236091, uint32_t(1)); }); double low9_98082 = num(add(({ const Value t236092 = global(NM(14), SITE(149124)); ({ Arr* t236093 = array(1); spread(t236093, ({ const Value t236094 = t_98081; ({ const Value t236095[] = {Value(function(w16648, "", 1, {}, 2))}; invoke(t236094, NM(16), SITE(149125), t236095, uint32_t(1)); }); })); const Value t236093r = invoke(t236092, NM(251), SITE(149126), t236093->a, uint32_t(t236093->n)); keep(t236093); t236093r; }); }), Value(2.3))); Value us_98083 = ({ const Value t236098 = ({ const Value t236096 = t_98081; ({ const Value t236097[] = {Value(function(w16649, "", 1, {Value(low9_98082)}, 2))}; invoke(t236096, NM(53), SITE(149127), t236097, uint32_t(1)); }); }); ({ const Value t236099[] = {Value(function(w16650, "", 1, {}, 2))}; invoke(t236098, NM(16), SITE(149128), t236099, uint32_t(1)); }); }); double b0_98084 = num(({ const Value t236100 = global(NM(14), SITE(149129)); ({ Arr* t236101 = array(1); spread(t236101, us_98083); const Value t236101r = invoke(t236100, NM(251), SITE(149130), t236101->a, uint32_t(t236101->n)); keep(t236101); t236101r; }); })); double b1_98085 = num(({ const Value t236102 = global(NM(14), SITE(149131)); ({ Arr* t236103 = array(1); spread(t236103, us_98083); const Value t236103r = invoke(t236102, NM(250), SITE(149132), t236103->a, uint32_t(t236103->n)); keep(t236103); t236103r; }); })); double n3_98086 = ((b1_98085 - b0_98084) * 0.36); Value m3_98087 = add(u_98061, Value((num(({ const Value t236104[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t236106 = ({ double t236105 = (b0_98084 - num(u_98061)); (t236105 + (num(w_98063) * 0.7)); }); (t236106 / (num(w_98063) * 0.7)); }))))}; call(G.mix11_4532, undefined, t236104, uint32_t(3)); })) * num(w_98063)))); double y_98088 = (num(v_98062) - (num(h4_98064) * 0.2)); Value g_98089 = ({ const Value t236107 = self; ({ const Value t236108[] = {Value(((b0_98084 + b1_98085) / 2.0))}; invoke(t236107, NM(13), SITE(149133), t236108, uint32_t(1)); }); });
Value sink_98090 = Value(function(w16651, "sink", 1, {self}, 2)); Value f3_98091 = ({ const Value t236109 = self; ({ const Value t236110[] = {listed({listed({Value(b0_98084), ({ const Value t236111[] = {Value(b0_98084)}; call(sink_98090, undefined, t236111, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_98087) - n3_98086)), Value(y_98088), Value(true)}), listed({add(m3_98087, Value(n3_98086)), Value(y_98088), Value(true)}), listed({Value(b1_98085), ({ const Value t236112[] = {Value(b1_98085)}; call(sink_98090, undefined, t236112, uint32_t(1)); }), Value(true)})})}; invoke(t236109, NM(253), SITE(149134), t236110, uint32_t(1)); }); });
(void)({ const Value t236113 = O2_98059; ({ const Value t236114[] = {f3_98091, ({ const Value t236115 = get(q2_98057, NM(1040), SITE(149135)); truthy(t236115) ? t236115 : col_98065; })}; invoke(t236113, NM(201), SITE(149136), t236114, uint32_t(2)); }); });
(void)({ const Value t236116 = O2_98059; ({ const Value t236117[] = {f3_98091, Value((num(g_98089) - 1.0)), Value(y_98088), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t236116, NM(265), SITE(149137), t236117, uint32_t(4)); }); });
(void)({ const Value t236118 = O2_98059; ({ const Value t236119[] = {f3_98091, Value(0.35), TX(242), Value(0.7)}; invoke(t236118, NM(203), SITE(149138), t236119, uint32_t(4)); }); });
}
}
Value shell5_98070 = ({ const Value t236120[] = {Value(0.0)}; call(S37_98069, undefined, t236120, uint32_t(1)); });
(void)({ const Value t236121 = O2_98059; ({ const Value t236122[] = {shell5_98070, col_98065}; invoke(t236121, NM(201), SITE(149139), t236122, uint32_t(2)); }); });
(void)({ const Value t236123 = O2_98059; ({ const Value t236124[] = {shell5_98070, Value((num(v_98062) - (num(h4_98064) / 2.0))), add(v_98062, Value((num(h4_98064) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.55), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t236123, NM(265), SITE(149140), t236124, uint32_t(4)); }); });
(void)({ const Value t236125 = O2_98059; ({ const Value t236126[] = {shell5_98070, Value(0.35), TX(242), Value(0.8)}; invoke(t236125, NM(203), SITE(149141), t236126, uint32_t(4)); }); });
Value glass3_98071 = ({ const Value t236127[] = {Value(e_98067)}; call(S37_98069, undefined, t236127, uint32_t(1)); }); double lo_98072 = ((num(v_98062) - (num(h4_98064) / 2.0)) + e_98067); double hi_98073 = (num(add(v_98062, Value((num(h4_98064) / 2.0)))) - e_98067);
(void)({ const Value t236128 = O2_98059; ({ const Value t236129[] = {({ const Value t236130[] = {Value((e_98067 - 0.4))}; call(S37_98069, undefined, t236130, uint32_t(1)); }), TX(242)}; invoke(t236128, NM(201), SITE(149142), t236129, uint32_t(2)); }); });
(void)({ const Value t236131 = O2_98059; ({ const Value t236132[] = {glass3_98071, Value(lo_98072), Value(hi_98073)}; invoke(t236131, NM(596), SITE(149143), t236132, uint32_t(3)); }); });
Value B13_98074 = get(get(O2_98059, NM(142), SITE(149144)), NM(585), SITE(149145)); Value flank4_98075 = ({ const Value t236133 = self; ({ const Value t236134[] = {listed({listed({Value((num(u_98061) - (num(w_98063) * 0.6))), Value((lo_98072 - 1.0)), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.6))), add(v_98062, Value((num(h4_98064) * 0.6))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.46))), add(v_98062, Value((num(h4_98064) * 0.6))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.3))), Value((num(v_98062) - (num(h4_98064) * 0.04))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.24))), Value((lo_98072 - 1.0)), Value(true)})})}; invoke(t236133, NM(253), SITE(149146), t236134, uint32_t(1)); }); });
(void)({ Value t236136; t236136 = ({ const Value t236137 = get(get(O2_98059, NM(142), SITE(149147)), NM(2359), SITE(149148)); if (t236137.none()) goto L236135; ({ const Value t236138[] = {made(SHAPE(2243), {glass3_98071, flank4_98075, Value((num(add(u_98061, Value((num(w_98063) * 0.1)))) * num(s2_98060))), Value((num(v_98062) - (num(h4_98064) * 0.04))), w_98063, s2_98060})}; invoke(t236137, NM(2), SITE(149149), t236138, uint32_t(1)); }); }); L236135: t236136; });
Value c2_98076 = get(O2_98059, NM(159), SITE(149150));
(void)({ const Value t236139 = c2_98076; invoke(t236139, NM(35), SITE(149151), nullptr, uint32_t(0)); });
(void)({ const Value t236140 = c2_98076; ({ const Value t236141[] = {({ const Value t236142[] = {glass3_98071}; construct(global(NM(396), SITE(149152)), t236142, uint32_t(1)); })}; invoke(t236140, NM(316), SITE(149153), t236141, uint32_t(1)); }); });
Value way3_98077 = ({ const Value t236143 = self; ({ const Value t236144[] = {listed({listed({add(u_98061, Value((num(w_98063) * 0.02))), Value((lo_98072 - 1.0)), Value(true)}), listed({add(u_98061, Value((num(w_98063) * 0.17))), Value((num(v_98062) - (num(h4_98064) * 0.03))), Value(true)}), listed({add(u_98061, Value((num(w_98063) * 0.21))), Value((num(v_98062) - (num(h4_98064) * 0.03))), Value(true)}), listed({add(u_98061, Value((num(w_98063) * 0.6))), Value((lo_98072 - 1.0)), Value(true)})})}; invoke(t236143, NM(253), SITE(149154), t236144, uint32_t(1)); }); });
if (truthy(({ Value t236146; t236146 = ({ const Value t236147 = B13_98074; if (t236147.none()) goto L236145; get(t236147, NM(832), SITE(149155)); }); L236145: t236146; }))) {
{
}
} else {
if (truthy(({ const Value t236148 = B13_98074; !truthy(t236148) ? t236148 : Value(!truthy(get(B13_98074, NM(457), SITE(149156)))); }))) {
{
(void)({ const Value t236151 = glue({TX(2489), ({ const Value t236149 = get(B13_98074, NM(438), SITE(149157)); ({ const Value t236150[] = {Value(function(w16652, "", 1, {}, 2))}; invoke(t236149, NM(16), SITE(149158), t236150, uint32_t(1)); }); }), TX(22)}); set(c2_98076, NM(27), t236151, SITE(149159)); t236151; });
(void)({ const Value t236152 = c2_98076; ({ const Value t236153[] = {({ const Value t236154[] = {way3_98077}; construct(global(NM(396), SITE(149160)), t236154, uint32_t(1)); })}; invoke(t236152, NM(181), SITE(149161), t236153, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236155 = O2_98059; ({ const Value t236156[] = {way3_98077, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t236155, NM(201), SITE(149162), t236156, uint32_t(3)); }); });
}
}
if (truthy(({ Value t236158; t236158 = ({ const Value t236159 = B13_98074; if (t236159.none()) goto L236157; get(t236159, NM(457), SITE(149163)); }); L236157: t236158; }))) {
for (Walk t236160(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t236160.next();) { const Value t236161 = listOf(t236160.now()); Value t_98097 = element(t236161, 0.0); Value r_98098 = element(t236161, 1.0);
{
Value x_98099 = add(u_98061, Value((num(w_98063) * (0.19 + (0.13 * num(t_98097)))))); Value y_98100 = add(v_98062, Value((num(h4_98064) * (0.02 + (0.5 * num(t_98097)))))); double a3_98101 = ((num(w_98063) * num(r_98098)) * 1.5); double b_98102 = ((num(w_98063) * num(r_98098)) * 0.6);
(void)({ const Value t236162 = O2_98059; ({ const Value t236163[] = {({ const Value t236164 = self; ({ const Value t236165[] = {listed({listed({Value((num(x_98099) - a3_98101)), Value((num(y_98100) - b_98102)), Value(true)}), listed({add(x_98099, Value(a3_98101)), Value((num(y_98100) - b_98102)), Value(true)}), listed({add(x_98099, Value(a3_98101)), add(y_98100, Value(b_98102)), Value(true)}), listed({Value((num(x_98099) - a3_98101)), add(y_98100, Value(b_98102)), Value(true)})})}; invoke(t236164, NM(253), SITE(149164), t236165, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t236162, NM(201), SITE(149165), t236163, uint32_t(2)); }); });
}
}
}
(void)({ const Value t236166 = O2_98059; ({ const Value t236167[] = {({ const Value t236168 = self; ({ const Value t236169[] = {listed({listed({Value((num(u_98061) - (num(w_98063) * 0.6))), Value((lo_98072 - 1.0)), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.6))), add(v_98062, Value((num(h4_98064) * 0.24))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.3))), Value((num(v_98062) - (num(h4_98064) * 0.04))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.24))), Value((lo_98072 - 1.0)), Value(true)})})}; invoke(t236168, NM(253), SITE(149166), t236169, uint32_t(1)); }); }), ({ const Value t236170 = get(q2_98057, NM(3474), SITE(149167)); truthy(t236170) ? t236170 : TX(1544); })}; invoke(t236166, NM(201), SITE(149168), t236167, uint32_t(2)); }); });
(void)({ const Value t236171 = O2_98059; ({ const Value t236172[] = {({ const Value t236173 = self; ({ const Value t236174[] = {listed({listed({Value((num(u_98061) - (num(w_98063) * 0.6))), add(v_98062, Value((num(h4_98064) * 0.24))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.6))), add(v_98062, Value((num(h4_98064) * 0.6))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.46))), add(v_98062, Value((num(h4_98064) * 0.6))), Value(true)}), listed({Value((num(u_98061) - (num(w_98063) * 0.3))), Value((num(v_98062) - (num(h4_98064) * 0.04))), Value(true)})})}; invoke(t236173, NM(253), SITE(149169), t236174, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t236171, NM(201), SITE(149170), t236172, uint32_t(2)); }); });
(void)({ const Value t236175 = c2_98076; invoke(t236175, NM(40), SITE(149171), nullptr, uint32_t(0)); });
(void)({ P15_98058; undefined; });
(void)({ s2_98060; undefined; });
return undefined;
}
// door 141275
Value w16656(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98118 = c[0]; 
(void)({ const Value t236248 = D10_98118; ({ const Value t236249[] = {TX(13647), Value(0.4), TX(242), Value(0.7)}; invoke(t236248, NM(203), SITE(149206), t236249, uint32_t(4)); }); });
(void)({ const Value t236250 = D10_98118; ({ const Value t236251[] = {({ const Value t236252 = D10_98118; ({ const Value t236253[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236252, NM(112), SITE(149207), t236253, uint32_t(5)); }); }), TX(242)}; invoke(t236250, NM(201), SITE(149208), t236251, uint32_t(2)); }); });
(void)({ const Value t236254 = D10_98118; ({ const Value t236255[] = {({ const Value t236256 = D10_98118; ({ const Value t236257[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t236256, NM(112), SITE(149209), t236257, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t236254, NM(48), SITE(149210), t236255, uint32_t(4)); }); });
(void)({ const Value t236258 = D10_98118; ({ const Value t236259[] = {({ const Value t236260 = D10_98118; ({ const Value t236261[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t236260, NM(112), SITE(149211), t236261, uint32_t(5)); }); }), TX(1523), Value(0.85), Value(1.2)}; invoke(t236258, NM(201), SITE(149212), t236259, uint32_t(4)); }); });
(void)({ const Value t236262 = D10_98118; ({ const Value t236263[] = {({ const Value t236264 = D10_98118; ({ const Value t236265[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t236264, NM(112), SITE(149213), t236265, uint32_t(5)); }); }), TX(46), Value(0.8), Value(1.2)}; invoke(t236262, NM(201), SITE(149214), t236263, uint32_t(4)); }); });
(void)({ const Value t236266 = D10_98118; ({ const Value t236267[] = {TX(13648), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t236266, NM(203), SITE(149215), t236267, uint32_t(5)); }); });
(void)({ const Value t236268 = D10_98118; ({ const Value t236269[] = {TX(13649), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t236268, NM(203), SITE(149216), t236269, uint32_t(5)); }); });
(void)({ const Value t236270 = D10_98118; ({ const Value t236271[] = {TX(13650), Value(0.4), TX(242), Value(0.7)}; invoke(t236270, NM(48), SITE(149217), t236271, uint32_t(4)); }); });
(void)({ const Value t236272[] = {D10_98118, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4537, undefined, t236272, uint32_t(4)); });
return undefined;
}
// door 141648
Value w16674(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98169 = c[0]; 
Value I2_98170 = TX(13716); Value M7_98171 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t236684 = D10_98169; ({ const Value t236685[] = {I2_98170, M7_98171}; invoke(t236684, NM(265), SITE(149412), t236685, uint32_t(2)); }); });
(void)({ const Value t236686 = D10_98169; ({ const Value t236687[] = {I2_98170, Value(0.6), TX(2632), Value(0.85)}; invoke(t236686, NM(48), SITE(149413), t236687, uint32_t(4)); }); });
(void)({ const Value t236688 = D10_98169; ({ const Value t236689[] = {({ const Value t236690 = D10_98169; ({ const Value t236691[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t236690, NM(15), SITE(149414), t236691, uint32_t(3)); }); }), TX(1523), Value(1.0), Value(1.0)}; invoke(t236688, NM(201), SITE(149415), t236689, uint32_t(4)); }); });
(void)({ const Value t236692 = D10_98169; ({ const Value t236693[] = {TX(13717), Value(1.7), TX(1523), Value(1.0), Value(3.0)}; invoke(t236692, NM(203), SITE(149416), t236693, uint32_t(5)); }); });
(void)({ const Value t236694 = D10_98169; ({ const Value t236695[] = {TX(13718), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t236694, NM(203), SITE(149417), t236695, uint32_t(5)); }); });
(void)({ const Value t236696[] = {D10_98169, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4540, undefined, t236696, uint32_t(5)); });
(void)({ const Value t236697 = D10_98169; ({ const Value t236698[] = {TX(13719), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t236697, NM(201), SITE(149418), t236698, uint32_t(4)); }); });
(void)({ const Value t236699 = D10_98169; ({ const Value t236700[] = {TX(13720), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t236699, NM(203), SITE(149419), t236700, uint32_t(5)); }); });
{ double i_98172 = 0.0;
for (; (i_98172 < 6.0); (i_98172 = (i_98172 + 1.0))) {
(void)({ const Value t236702 = D10_98169; ({ const Value t236703[] = {listed({listed({Value(4.0), Value((30.0 + (i_98172 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_98172 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t236702, NM(203), SITE(149420), t236703, uint32_t(4)); }); });
} }
(void)({ const Value t236704 = D10_98169; ({ const Value t236705[] = {TX(13721), Value(0.4), TX(2632), Value(0.5)}; invoke(t236704, NM(48), SITE(149421), t236705, uint32_t(4)); }); });
return undefined;
}
// clamp15 142707
Value w16737(const Call& c) { (void)c;     Value x_98374 = c[0]; Value t237991 = c[1]; if (t237991.undef()) t237991 = Value(0.0); Value a2_98375 = t237991; Value t237992 = c[2]; if (t237992.undef()) t237992 = Value(1.0); Value b_98376 = t237992; 
return (less(x_98374, a2_98375, 0) ? a2_98375 : (less(x_98374, b_98376, 1) ? b_98376 : x_98374));
}
// ease8 143495
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value x_98698 = c[0]; Value a2_98699 = c[1]; Value b_98700 = c[2]; 
(void)(x_98698 = ({ const Value t238824[] = {Value(({ double t238825 = (num(x_98698) - num(a2_98699)); (t238825 / (num(b_98700) - num(a2_98699))); }))}; call(G.clamp18_4599, undefined, t238824, uint32_t(1)); }));
return Value(({ double t238827 = ({ Value t238826 = x_98698; (num(t238826) * num(x_98698)); }); (t238827 * (3.0 - (2.0 * num(x_98698)))); }));
}
// spray 143940
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value o_98929 = c[0]; Value u_98930 = c[1]; 
(void)({ const Value t239237[] = {o_98929, Value((G.STAND2_4635 - 0.1)), Value(9.0), Value(8.0), TX(1024), TX(774)}; call(G.pose2_4651, undefined, t239237, uint32_t(6)); });
(void)({ const double t239238 = 0.24; put(o_98929, Value(3.0), Value(t239238)); t239238; });
(void)({ const double t239239 = (-0.26); put(o_98929, Value(6.0), Value(t239239)); t239239; });
(void)({ const double t239240 = ((-18.0) * G.D6_4609); put(o_98929, Value(8.0), Value(t239240)); t239240; });
(void)({ const double t239241 = (G.AN_4631 + 0.05); put(o_98929, Value(7.0), Value(t239241)); t239241; });
(void)({ const Value t239242 = o_98929; const Value t239243 = Value(11.0); const Value t239244 = element(t239242, t239243); const Value t239245 = add(t239244, Value((0.05 * std::sin((num(u_98930) * 2.7))))); put(t239242, t239243, t239245); t239245; });
(void)({ const Value t239246 = o_98929; const Value t239247 = Value(12.0); const Value t239248 = element(t239246, t239247); const Value t239249 = add(t239248, Value((0.06 * std::sin((num(u_98930) * 3.9))))); put(t239246, t239247, t239249); t239249; });
return undefined;
}
// function 145960
Value w16988(const Call& c) { (void)c;   const Value n3_99759 = c.fn->held_()[0]; const Value x_99743 = c.fn->held_()[1]; const Value ox_99744 = c.fn->held_()[2]; const Value k_99746 = c.fn->held_()[3]; const Value y_99745 = c.fn->held_()[4];  Value p_99773 = c[0]; Value i_99774 = c[1]; 
return ({ const Value t242030 = ({ const Value t242027 = i_99774; !truthy(t242027) ? t242027 : Value(less(i_99774, Value((num(n3_99759) - 1.0)), 0)); }); !truthy(t242030) ? t242030 : ({ const Value t242028 = x_99743; ({ const Value t242029[] = {add(ox_99744, Value((num(element(p_99773, 0.0)) * num(k_99746)))), Value((num(y_99745) - ((num(element(p_99773, 1.0)) - 0.012) * num(k_99746))))}; invoke(t242028, NM(185), SITE(153414), t242029, uint32_t(2)); }); }); });
}
// Y 145981
double f16995(Value m3_99816, Value y_99787, Value k_99788) { 
return (num(y_99787) - (num(m3_99816) * num(k_99788)));
}
// follow 146402
Value w17026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99965 = c[0]; Value along3_99966 = c[1]; Value dt_99967 = c[2]; 
Value c2_99968 = get(f3_99965, NM(2058), SITE(153868)); Value p_99969 = get(self, NM(253), SITE(153869)); Value C6_99970 = get(self, NM(159), SITE(153870)); Value ps_99971 = get(f3_99965, NM(2474), SITE(153871)); bool bike2_99972 = equal(get(C6_99970, NM(57), SITE(153872)), TX(1327));
(void)({ const Value t242601 = f3_99965; set(self, NM(538), t242601, SITE(153873)); t242601; });
(void)({ const Value t242603 = ({ const Value t242602 = get(f3_99965, NM(1242), SITE(153874)); truthy(t242602) ? t242602 : Value(0.0); }); set(self, NM(1242), t242603, SITE(153875)); t242603; });
(void)({ const Value t242604 = global(NM(51), SITE(153876)); ({ const Value t242605[] = {p_99969, G.REST2_4697}; invoke(t242604, NM(453), SITE(153877), t242605, uint32_t(2)); }); });
if (truthy(c2_99968)) {
{
if (!equal(get(self, NM(57), SITE(153878)), TX(2717))) {
{
(void)({ const Value t242606 = TX(2717); set(self, NM(57), t242606, SITE(153879)); t242606; });
(void)({ const Value t242607 = get(c2_99968, NM(136), SITE(153880)); set(self, NM(136), t242607, SITE(153881)); t242607; });
(void)({ const double t242608 = (less(get(f3_99965, NM(1161), SITE(153883)), Value(0.0), 1) ? (less(element(get(c2_99968, NM(136), SITE(153882)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1161), Value(t242608), SITE(153884)); t242608; });
}
}
if ((less(get(f3_99965, NM(1161), SITE(153885)), Value(0.0), 1) && !truthy(get(self, NM(1161), SITE(153886))))) {
(void)({ const double t242609 = (less(element(get(c2_99968, NM(136), SITE(153887)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1161), Value(t242609), SITE(153888)); t242609; });
}
(void)({ const Value t242610 = get(c2_99968, NM(152), SITE(153889)); set(self, NM(152), t242610, SITE(153890)); t242610; });
(void)({ const Value t242611 = get(c2_99968, NM(1340), SITE(153891)); set(self, NM(1340), t242611, SITE(153892)); t242611; });
(void)({ const Value t242612 = c2_99968; set(self, NM(1120), t242612, SITE(153893)); t242612; });
(void)({ const Value t242613 = along3_99966; set(p_99969, NM(393), t242613, SITE(153894)); t242613; });
(void)({ const Value t242615 = ({ const Value t242614 = get(c2_99968, NM(201), SITE(153895)); truthy(t242614) ? t242614 : Value(0.0); }); set(p_99969, NM(1903), t242615, SITE(153896)); t242615; });
(void)({ const Value t242616 = self; ({ const Value t242617[] = {p_99969, get(c2_99968, NM(152), SITE(153897)), get(c2_99968, NM(1340), SITE(153898)), Value((-num(get(ps_99971, NM(689), SITE(153899))))), ({ const Value t242618 = get(ps_99971, NM(3511), SITE(153900)); truthy(t242618) ? t242618 : Value(0.0); }), ({ const Value t242619 = get(c2_99968, NM(2971), SITE(153901)); truthy(t242619) ? t242619 : Value(0.0); })}; invoke(t242616, NM(676), SITE(153902), t242617, uint32_t(6)); }); });
(void)({ const bool t242621 = (truthy(({ const bool t242620 = bike2_99972; !t242620 ? Value(t242620) : get(c2_99968, NM(2024), SITE(153907)); })) ? less(get(c2_99968, NM(152), SITE(153903)), Value(1.5), 1) : (less(lengthOf(get(f3_99965, NM(160), SITE(153904)), SITE(153905)), Value(0.0), 1) || less(get(c2_99968, NM(152), SITE(153906)), Value(3.2), 1))); set(self, NM(510), Value(t242621), SITE(153908)); t242621; });
return undefined;
}
}
(void)({ const Value t242622 = null; set(self, NM(1120), t242622, SITE(153909)); t242622; });
Value w_99973 = ({ const Value t242623 = get(ps_99971, NM(1127), SITE(153910)); truthy(t242623) ? t242623 : Value(0.0); });
if (less(w_99973, Value(0.003), 1)) {
(void)({ const Value t242624 = self; ({ const Value t242625[] = {p_99969, w_99973, get(C6_99970, NM(596), SITE(153911))}; invoke(t242624, NM(683), SITE(153912), t242625, uint32_t(3)); }); });
}
if (truthy(({ const Value t242626 = get(f3_99965, NM(2147), SITE(153913)); !truthy(t242626) ? t242626 : Value(less(get(f3_99965, NM(187), SITE(153914)), Value(2.0), 1)); }))) {
{
Value b_99975 = get(f3_99965, NM(2147), SITE(153915)); double a2_99976 = ({ double t242628 = (0.055 * num(({ const Value t242627[] = {Value((num(get(f3_99965, NM(187), SITE(153916))) / 28.0))}; call(G.clamp20_4689, undefined, t242627, uint32_t(1)); }))); (t242628 * std::exp(((-num(get(b_99975, NM(152), SITE(153917)))) * 1.0))); }); double q2_99977 = (({ Value t242629 = get(b_99975, NM(152), SITE(153918)); (num(t242629) * G.TAU64_4692); }) * 1.05);
(void)({ const double t242630 = (a2_99976 * std::sin(q2_99977)); set(p_99969, NM(646), Value(t242630), SITE(153919)); t242630; });
(void)({ const double t242631 = ((((-1.9) * a2_99976) * std::sin((q2_99977 - 0.9))) - (((1.9 * a2_99976) * std::sin(0.9)) * std::exp(((-num(get(b_99975, NM(152), SITE(153920)))) * 3.0)))); set(p_99969, NM(114), Value(t242631), SITE(153921)); t242631; });
(void)({ const double t242633 = ((num(({ const Value t242632 = get(ps_99971, NM(3512), SITE(153922)); truthy(t242632) ? t242632 : Value(0.0); })) * 0.5) + ((a2_99976 * 0.5) * std::sin((q2_99977 + 0.6)))); set(p_99969, NM(564), Value(t242633), SITE(153923)); t242633; });
(void)({ const Value t242634 = p_99969; const Value t242636 = get(t242634, NM(679), SITE(153924)); const double t242637 = (num(t242636) - (num(({ const Value t242638 = get(ps_99971, NM(3512), SITE(153925)); truthy(t242638) ? t242638 : Value(0.0); })) * 0.5)); set(t242634, NM(679), Value(t242637), SITE(153926)); t242637; });
(void)({ const Value t242639 = TX(6905); set(self, NM(57), t242639, SITE(153927)); t242639; });
(void)({ const Value t242640 = get(b_99975, NM(152), SITE(153928)); set(self, NM(152), t242640, SITE(153929)); t242640; });
}
} else {
{
(void)({ const Value t242641 = (truthy(get(f3_99965, NM(2097), SITE(153931))) ? TX(1213) : (truthy(get(f3_99965, NM(112), SITE(153930))) ? TX(13952) : TX(2))); set(self, NM(57), t242641, SITE(153932)); t242641; });
(void)({ const Value t242642 = (truthy(get(f3_99965, NM(2097), SITE(153938))) ? get(get(f3_99965, NM(2097), SITE(153933)), NM(152), SITE(153934)) : (truthy(get(f3_99965, NM(112), SITE(153937))) ? get(get(f3_99965, NM(112), SITE(153935)), NM(152), SITE(153936)) : Value((-1.0)))); set(self, NM(152), t242642, SITE(153939)); t242642; });
}
}
Value M7_99974 = ({ const Value t242644 = self; Value t242643 = get(t242644, NM(1649), SITE(153940)); if (!truthy(t242643)) { t242643 = construct(G.Loose_3852, nullptr, uint32_t(0)); set(t242644, NM(1649), t242643, SITE(153941)); } t242643; });
if (truthy(({ const Value t242648 = ({ const Value t242647 = ({ const Value t242646 = ({ const Value t242645 = get(f3_99965, NM(112), SITE(153942)); !truthy(t242645) ? t242645 : Value(equal(get(get(f3_99965, NM(112), SITE(153943)), NM(1060), SITE(153944)), Value(2.0))); }); !truthy(t242646) ? t242646 : Value(!truthy(get(get(f3_99965, NM(112), SITE(153945)), NM(3544), SITE(153946)))); }); !truthy(t242647) ? t242647 : Value(less(get(get(f3_99965, NM(112), SITE(153947)), NM(152), SITE(153948)), Value(3.0), 0)); }); !truthy(t242648) ? t242648 : Value(less(get(f3_99965, NM(187), SITE(153949)), Value(1.5), 1)); }))) {
{ Value i_99978 = ({ const Value t242650 = M7_99974; ({ const Value t242651[] = {Value(0.0), Value((60.0 * num(({ const Value t242652[] = {Value((num(get(f3_99965, NM(187), SITE(153950))) / 20.0))}; call(G.clamp20_4689, undefined, t242652, uint32_t(1)); })))), dt_99967}; invoke(t242650, NM(2872), SITE(153951), t242651, uint32_t(3)); }); });
for (; truthy(({ const double t242653 = num(i_99978); i_99978 = Value((t242653 - 1.0)); t242653; })); ) {
(void)({ const Value t242654 = M7_99974; ({ const Value t242655[] = {Value(({ double t242658 = (num(get(f3_99965, NM(254), SITE(153952))) - 0.2); (t242658 - (num(({ const Value t242656[] = {({ Value t242657 = get(M7_99974, NM(3228), SITE(153953)); add(t242657, i_99978); })}; call(G.rand_4695, undefined, t242656, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t242661 = get(f3_99965, NM(187), SITE(153954)); (num(t242661) * (0.55 + (0.4 * num(({ const Value t242659[] = {({ double t242660 = (num(get(M7_99974, NM(3228), SITE(153955))) * 3.0); add(Value(t242660), i_99978); })}; call(G.rand_4695, undefined, t242659, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t242662[] = {({ double t242663 = (num(get(M7_99974, NM(3228), SITE(153956))) * 7.0); add(Value(t242663), i_99978); })}; call(G.rand_4695, undefined, t242662, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t242664[] = {({ double t242665 = (num(get(M7_99974, NM(3228), SITE(153957))) * 5.0); add(Value(t242665), i_99978); })}; call(G.rand_4695, undefined, t242664, uint32_t(1)); })))))}; invoke(t242654, NM(3236), SITE(153958), t242655, uint32_t(5)); }); });
} }
}
(void)({ const double t242666 = 0.0; set(M7_99974, NM(301), Value(t242666), SITE(153959)); t242666; });
(void)({ const Value t242667 = get(f3_99965, NM(3231), SITE(153960)); set(M7_99974, NM(3231), t242667, SITE(153961)); t242667; });
(void)({ const Value t242668 = M7_99974; ({ const Value t242669[] = {dt_99967}; invoke(t242668, NM(2576), SITE(153962), t242669, uint32_t(1)); }); });
(void)({ const double t242670 = 0.0; set(self, NM(1340), Value(t242670), SITE(153963)); t242670; });
(void)({ const bool t242671 = false; set(self, NM(510), Value(t242671), SITE(153964)); t242671; });
return undefined;
}
// function 147306
Value w17101(const Call& c) { (void)c;   const Value h4_100528 = c.fn->held_()[0];  Value n3_100530 = c[0]; 
return ({ const Value t244019[] = {({ const Value t244020 = h4_100528; ({ const Value t244021[] = {n3_100530, add(n3_100530, Value(2.0))}; invoke(t244020, NM(231), SITE(155246), t244021, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(155245)), undefined, t244019, uint32_t(2)); });
}
// side7 147855
Value f17141(Value n3_100793) { 
return ({ Value t245020; t245020 = ({ const Value t245023 = ({ const Value t245021 = global(NM(5), SITE(156285)); ({ const Value t245022[] = {n3_100793}; invoke(t245021, NM(2436), SITE(156286), t245022, uint32_t(1)); }); }); if (t245023.none()) goto L245019; invoke(t245023, NM(11), SITE(156287), nullptr, uint32_t(0)); }); L245019: t245020; });
}
// function 149160
Value w17284(const Call& c) { (void)c;     Value q2_101155 = c[0]; 
return Value(equal(get(q2_101155, NM(3708), SITE(157436)), Value(0.0)));
}
// function 149770
Value w17358(const Call& c) { (void)c;      
return null;
}
// mild 149941
Value w17377(const Call& c) { Globals& G = *now_; (void)c;     Value e_101460 = c[0]; 
return ({ const Value t247479[] = {get(e_101460, NM(134), SITE(158664)), Value(11.0), Value(17.0)}; call(G.up3_4797, undefined, t247479, uint32_t(3)); });
}
// function 149967
Value w17400(const Call& c) { Globals& G = *now_; (void)c;     Value e_101485 = c[0]; 
return Value((({ double t247682 = ({ Value t247679 = ({ Value t247675 = ({ const Value t247672 = e_101485; ({ const Value t247673[] = {TX(187)}; invoke(t247672, NM(54), SITE(158766), t247673, uint32_t(1)); }); }); add(t247675, Value((0.35 * num(({ const Value t247674[] = {e_101485, TX(6504), TX(2105)}; call(G.at13_4799, undefined, t247674, uint32_t(3)); }))))); }); (num(t247679) * num(({ Value t247678 = ({ const Value t247676 = e_101485; ({ const Value t247677[] = {Value((-6.0)), Value(0.0)}; invoke(t247676, NM(404), SITE(158767), t247677, uint32_t(2)); }); }); add(t247678, Value((0.2 * num(get(e_101485, NM(351), SITE(158768)))))); }))); }); (t247682 * num(({ const Value t247680 = e_101485; ({ const Value t247681[] = {Value(60.0), Value(165.0)}; invoke(t247680, NM(421), SITE(158769), t247681, uint32_t(2)); }); }))); }) * 0.9));
}
// function 149981
Value w17413(const Call& c) { (void)c;     Value e_101498 = c[0]; 
return Value((({ double t247789 = ({ Value t247786 = ({ const Value t247782 = e_101498; ({ const Value t247783[] = {TX(14199), TX(222)}; invoke(t247782, NM(54), SITE(158818), t247783, uint32_t(2)); }); }); (num(t247786) * num(({ Value t247785 = get(e_101498, NM(3762), SITE(158819)); add(t247785, Value(({ double t247784 = (0.5 * num(get(e_101498, NM(292), SITE(158820)))); (t247784 * num(get(e_101498, NM(3764), SITE(158821)))); }))); }))); }); (t247789 * num(({ const Value t247787 = e_101498; ({ const Value t247788[] = {Value(60.0), Value(205.0)}; invoke(t247787, NM(421), SITE(158822), t247788, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149987
Value w17419(const Call& c) { Globals& G = *now_; (void)c;     Value e_101504 = c[0]; 
return Value(({ double t247833 = ({ double t247831 = ({ Value t247828 = ({ Value t247826 = ({ const Value t247822[] = {e_101504, TX(6859)}; call(G.at13_4799, undefined, t247822, uint32_t(2)); }); add(t247826, Value(({ double t247825 = (truthy(get(e_101504, NM(1361), SITE(158837))) ? 1.0 : 0.0); (t247825 * num(({ const Value t247823 = e_101504; ({ const Value t247824[] = {TX(14199), TX(222), TX(1852)}; invoke(t247823, NM(54), SITE(158838), t247824, uint32_t(3)); }); }))); }))); }); (num(t247828) * num(({ Value t247827 = get(e_101504, NM(351), SITE(158839)); add(t247827, Value((0.6 * num(get(e_101504, NM(3763), SITE(158840)))))); }))); }); (t247831 * num(({ const Value t247829 = e_101504; ({ const Value t247830[] = {Value(90.0), Value(262.0)}; invoke(t247829, NM(421), SITE(158841), t247830, uint32_t(2)); }); }))); }); (t247833 * num(({ const Value t247832[] = {get(e_101504, NM(134), SITE(158842)), Value(13.0), Value(18.0)}; call(G.up3_4797, undefined, t247832, uint32_t(3)); }))); }));
}
// function 150277
Value w17639(const Call& c) { (void)c;     Value e_101732 = c[0]; 
return Value(({ double t249251 = ({ double t249250 = ({ Value t249247 = ({ const Value t249243 = e_101732; ({ const Value t249244[] = {TX(14199), TX(61), TX(222), TX(1920), TX(2130)}; invoke(t249243, NM(54), SITE(159514), t249244, uint32_t(5)); }); }); (num(t249247) * num(({ const Value t249245 = e_101732; ({ const Value t249246[] = {Value((-3.0)), Value(2.0)}; invoke(t249245, NM(404), SITE(159515), t249246, uint32_t(2)); }); }))); }); (t249250 * num(add(Value(0.3), ({ const Value t249248 = e_101732; ({ const Value t249249[] = {Value(60.0), Value(240.0)}; invoke(t249248, NM(421), SITE(159516), t249249, uint32_t(2)); }); })))); }); (t249251 * (truthy(get(e_101732, NM(1794), SITE(159517))) ? 0.5 : 1.0)); }));
}
// function 150360
Value w17716(const Call& c) { (void)c;     Value e_101809 = c[0]; 
return Value(({ double t249753 = ({ double t249751 = ({ Value t249748 = ({ Value t249745 = ({ Value t249743 = get(e_101809, NM(351), SITE(159792)); add(t249743, Value((0.5 * num(get(e_101809, NM(3763), SITE(159793)))))); }); add(t249745, Value((truthy(({ const Value t249744 = get(e_101809, NM(1361), SITE(159795)); truthy(t249744) ? t249744 : Value(less(get(e_101809, NM(133), SITE(159796)), Value(0.1), 1)); })) ? (0.5 * num(get(e_101809, NM(292), SITE(159794)))) : 0.0))); }); (num(t249748) * num(({ const Value t249746 = e_101809; ({ const Value t249747[] = {TX(14205), TX(2130)}; invoke(t249746, NM(54), SITE(159797), t249747, uint32_t(2)); }); }))); }); (t249751 * num(({ const Value t249749 = e_101809; ({ const Value t249750[] = {Value(80.0), Value(265.0)}; invoke(t249749, NM(421), SITE(159798), t249750, uint32_t(2)); }); }))); }); (t249753 * (truthy(({ const Value t249752 = get(e_101809, NM(1361), SITE(159799)); truthy(t249752) ? t249752 : Value(less(get(e_101809, NM(133), SITE(159800)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 150366
Value w17725(const Call& c) { Globals& G = *now_; (void)c;     Value e_101818 = c[0]; 
return Value(({ double t249836 = ({ double t249833 = ({ Value t249830 = ({ const Value t249827 = e_101818; ({ const Value t249828[] = {Value(150.0), Value(262.0)}; invoke(t249827, NM(421), SITE(159838), t249828, uint32_t(2)); }); }); (num(t249830) * num(({ const Value t249829[] = {get(e_101818, NM(134), SITE(159839)), Value(26.0), Value(32.0)}; call(G.up4_4819, undefined, t249829, uint32_t(3)); }))); }); (t249833 * num(({ const Value t249831 = e_101818; ({ const Value t249832[] = {Value(12.0), Value(25.0)}; invoke(t249831, NM(404), SITE(159840), t249832, uint32_t(2)); }); }))); }); (t249836 * num(({ const Value t249834 = e_101818; ({ const Value t249835[] = {TX(14199), TX(222)}; invoke(t249834, NM(54), SITE(159841), t249835, uint32_t(2)); }); }))); }));
}
// function 151466
Value w17867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102331 = c[0]; 
return Value(({ Value t251876 = get(element(get(self, NM(3805), SITE(161694)), k2_102331), NM(79), SITE(161695)); equal(t251876, get(self, NM(79), SITE(161696))); }));
}
// function 151470
Value w17873(const Call& c) { (void)c;   const Value H6_102320 = c.fn->held_()[0]; const double few2_102324 = num(c.fn->held_()[1]);  Value k2_102339 = c[0]; 
return Value(equal(element(element(H6_102320, k2_102339), 0.0), Value(few2_102324)));
}
// function 151623
Value w17895(const Call& c) { (void)c;   const Value c2_102394 = c.fn->held_()[0];  Value b_102395 = c[0]; 
return ({ const Value t252088 = b_102395; !truthy(t252088) ? t252088 : ({ const Value t252087[] = {Value(function(w17896, "", 2, {c2_102394, b_102395}, 2))}; construct(global(NM(3024), SITE(161920)), t252087, uint32_t(1)); }); });
}
// function 151946
Value w17919(const Call& c) { (void)c;   const Value g_102523 = c.fn->held_()[0]; const Value s2_102522 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252570 = g_102523; invoke(t252570, NM(3661), SITE(162426), nullptr, uint32_t(0)); });
(void)({ const Value t252571 = s2_102522; invoke(t252571, NM(3661), SITE(162427), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252569) { (void)t252569; 
} }
return undefined;
}
// load 152232
static Sleeper g17947(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2040), SITE(162782)))) {
co_return undefined;
}
(void)({ const bool t252967 = true; set(self, NM(2040), Value(t252967), SITE(162783)); t252967; });
{ bool t252970 = false; Value t252969; try {
const Value t252974 = (co_await Wait{({ const Value t252973 = (co_await Wait{({ const Value t252971[] = {({ const Value t252972[] = {TX(14283), TX(13572)}; construct(global(NM(3348), SITE(162785)), t252972, uint32_t(2)); })}; call(global(NM(1244), SITE(162784)), undefined, t252971, uint32_t(1)); })}); invoke(t252973, NM(1252), SITE(162786), nullptr, uint32_t(0)); })}); needObject(t252974); Value m3_102665 = get(t252974, NM(2399), SITE(162787)); Value t252975 = get(t252974, NM(2400), SITE(162788)); if (t252975.undef()) t252975 = Value(object()); Value r_102666 = t252975; Value songs_102667 = ({ const Value t252978 = ({ const Value t252976 = global(NM(51), SITE(162789)); ({ const Value t252977[] = {G.SONGS_4846}; invoke(t252976, NM(52), SITE(162790), t252977, uint32_t(1)); }); }); ({ const Value t252979[] = {Value(function(w17948, "", 1, {m3_102665}, 2))}; invoke(t252978, NM(500), SITE(162791), t252979, uint32_t(1)); }); });
Box* at15_102668 = box(Value(0.0));
(void)({ const Value t252986 = ({ const Value t252984 = f5134(songs_102667, ({ const Value t252982 = ({ const Value t252980 = global(NM(51), SITE(162792)); ({ const Value t252981[] = {G.LINES5_4847}; invoke(t252980, NM(468), SITE(162793), t252981, uint32_t(1)); }); }); ({ const Value t252983[] = {Value(function(w17951, "", 1, {r_102666}, 2))}; invoke(t252982, NM(53), SITE(162794), t252983, uint32_t(1)); }); }), undefined); ({ const Value t252985[] = {Value(function(w17952, "", 1, {Value(reinterpret_cast<uint64_t>(at15_102668), 0), r_102666, m3_102665}, 2))}; invoke(t252984, NM(16), SITE(162795), t252985, uint32_t(1)); }); }); set(self, NM(75), t252986, SITE(162796)); t252986; });
(void)({ const Value t252987 = at15_102668->v; set(self, NM(299), t252987, SITE(162797)); t252987; });
}
 catch (Thrown& t252968) { t252970 = true; t252969 = t252968.v; } if (t252970) { 
(void)({ const bool t252988 = false; set(self, NM(2040), Value(t252988), SITE(162798)); t252988; });
(void)({ const Value t252990 = add(({ const Value t252989 = self; invoke(t252989, NM(2075), SITE(162799), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1592), t252990, SITE(162800)); t252990; });
} }
co_return undefined;
}
Value w17947(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17947(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slow 154215
Value w18185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103587 = c[0]; Value i_103588 = c[1]; 
Value h4_103589 = get(self, NM(150), SITE(165198)); Value dry6_103590 = get(self, NM(375), SITE(165199));
return ({ const Value t255871[] = {g_103587, get(self, NM(391), SITE(165200)), made(SHAPE(2457), {i_103588, (truthy(dry6_103590) ? null : Value(function(w18186, "", 1, {self}, 2))), (truthy(dry6_103590) ? Value(0.0) : ({ const Value t255872 = get(h4_103589, NM(301), SITE(165201)); truthy(t255872) ? t255872 : Value(0.0); })), (truthy(dry6_103590) ? Value(0.0) : ({ const Value t255873 = get(h4_103589, NM(1931), SITE(165202)); truthy(t255873) ? t255873 : Value(0.0); }))})}; call(G.slowed_7251, undefined, t255871, uint32_t(3)); });
}
// floor 154313
Value w18197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_103694 = c[0]; Value y12_103695 = c[1]; 
const Value t256112 = get(self, NM(1029), SITE(165428)); needObject(t256112); Value c2_103696 = get(t256112, NM(159), SITE(165429)); Value box10_103697 = get(t256112, NM(112), SITE(165430)); Value L3_103698 = get(t256112, NM(191), SITE(165431)); Value here3_103699 = get(t256112, NM(150), SITE(165432));
(void)({ Value t256114 = get(self, NM(1029), SITE(165433)); ({ const Value t256113 = listed({add(y02_103694, Value(3.0)), y12_103695}); set(t256114, NM(449), t256113, SITE(165434)); t256113; }); });
(void)({ const Value t256116 = ({ const Value t256115[] = {get(self, NM(1338), SITE(165435))}; call(G.css2_1875, undefined, t256115, uint32_t(1)); }); set(c2_103696, NM(27), t256116, SITE(165436)); t256116; });
(void)({ const Value t256117 = c2_103696; ({ const Value t256118[] = {get(box10_103697, NM(7), SITE(165437)), y02_103694, get(box10_103697, NM(4), SITE(165438)), Value((num(y12_103695) - num(y02_103694)))}; invoke(t256117, NM(46), SITE(165439), t256118, uint32_t(4)); }); });
(void)({ const Value t256119 = self; ({ const Value t256120[] = {y02_103694, y12_103695}; invoke(t256119, NM(89), SITE(165440), t256120, uint32_t(2)); }); });
if (less(get(here3_103699, NM(519), SITE(165441)), Value(0.04), 1)) {
{
Value g_103700 = ({ const Value t256121 = c2_103696; ({ const Value t256122[] = {Value(0.0), y02_103694, Value(0.0), y12_103695}; invoke(t256121, NM(294), SITE(165442), t256122, uint32_t(4)); }); }); Value s2_103701 = ({ const Value t256123[] = {get(L3_103698, NM(302), SITE(165443)), G.WHITE32_4889, Value((0.15 * num(get(L3_103698, NM(292), SITE(165444)))))}; call(G.mixc2_1876, undefined, t256123, uint32_t(3)); }); double a2_103702 = ({ Value t256124 = get(here3_103699, NM(519), SITE(165445)); (num(t256124) * (1.0 - num(get(here3_103699, NM(2983), SITE(165446))))); });
(void)({ const Value t256125 = g_103700; ({ const Value t256126[] = {Value(0.0), ({ const Value t256127[] = {s2_103701, Value((0.34 * a2_103702))}; call(G.css2_1875, undefined, t256127, uint32_t(2)); })}; invoke(t256125, NM(45), SITE(165447), t256126, uint32_t(2)); }); });
(void)({ const Value t256128 = g_103700; ({ const Value t256129[] = {Value(1.0), ({ const Value t256130[] = {({ const Value t256131[] = {get(L3_103698, NM(13), SITE(165448)), get(L3_103698, NM(79), SITE(165449)), Value(0.4)}; call(G.mixc2_1876, undefined, t256131, uint32_t(3)); }), Value((0.22 * a2_103702))}; call(G.css2_1875, undefined, t256130, uint32_t(2)); })}; invoke(t256128, NM(45), SITE(165450), t256129, uint32_t(2)); }); });
(void)({ const Value t256132 = g_103700; set(c2_103696, NM(27), t256132, SITE(165451)); t256132; });
(void)({ const Value t256133 = c2_103696; ({ const Value t256134[] = {get(box10_103697, NM(7), SITE(165452)), y02_103694, get(box10_103697, NM(4), SITE(165453)), Value((num(y12_103695) - num(y02_103694)))}; invoke(t256133, NM(46), SITE(165454), t256134, uint32_t(4)); }); });
}
}
if (less(get(here3_103699, NM(709), SITE(165455)), Value(0.03), 1)) {
{
(void)({ const Value t256138 = ({ const Value t256135[] = {({ const Value t256136 = L3_103698; ({ const Value t256137[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t256136, NM(296), SITE(165456), t256137, uint32_t(1)); }); }), Value((0.4 * num(get(here3_103699, NM(709), SITE(165457)))))}; call(G.css2_1875, undefined, t256135, uint32_t(2)); }); set(c2_103696, NM(27), t256138, SITE(165458)); t256138; });
(void)({ const Value t256139 = c2_103696; ({ const Value t256140[] = {get(box10_103697, NM(7), SITE(165459)), y02_103694, get(box10_103697, NM(4), SITE(165460)), Value((num(y12_103695) - num(y02_103694)))}; invoke(t256139, NM(46), SITE(165461), t256140, uint32_t(4)); }); });
}
}
return undefined;
}
// q8 154485
double f18222(Value v_103870) { 
return Jround((num(v_103870) / 6.0));
}
Value w18222(const Call& c) { (void)c;  return Value(f18222(c[0])); }
// bayOf 154893
Value w18275(const Call& c) { Globals& G = *now_; (void)c;     Value land2_104188 = c[0]; Value i_104189 = c[1]; 
if (!equal(get(i_104189, NM(57), SITE(166201)), TX(41))) {
return Value(0.0);
}
const Value t257071 = listOf(({ const Value t257070[] = {land2_104188, i_104189}; call(G.reachOf_655, undefined, t257070, uint32_t(2)); })); Value a2_104190 = element(t257071, 0.0); Value b_104191 = element(t257071, 1.0);
double x_104192 = 1000000000.0;
{ double q2_104193 = 0.0;
for (; ({ double t257073 = q2_104193; less(Value(t257073), get(G.STOP_811, NM(917), SITE(166202)), 0); }); (q2_104193 = (q2_104193 + 1.0))) {
{
double e_104194 = ({ Value t257075 = ({ const Value t257074[] = {i_104189, Value(q2_104193)}; call(G.dockAt_817, undefined, t257074, uint32_t(2)); }); (num(t257075) - num(get(i_104189, NM(78), SITE(166203)))); });
if (((less(Value(e_104194), a2_104190, 3) && less(Value(e_104194), b_104191, 2)) && (std::fabs(e_104194) < std::fabs(x_104192)))) {
(void)(x_104192 = e_104194);
}
}
} }
return Value(((x_104192 < 100000000.0) ? x_104192 : 0.0));
}
// wish 154923
Value w18278(const Call& c) { (void)c;     Value D10_104203 = c[0]; Value side7_104204 = c[1]; Value over22_104205 = c[2]; Value hand7_104206 = c[3]; 
if (truthy(({ const bool t257110 = !truthy(D10_104203); t257110 ? Value(t257110) : get(D10_104203, NM(457), SITE(166262)); }))) {
return null;
}
if (truthy(({ const bool t257111 = less(side7_104204, Value(0.0), 0); !t257111 ? Value(t257111) : get(D10_104203, NM(390), SITE(166263)); }))) {
return Value(true);
}
if ((less(side7_104204, Value(0.0), 1) && !truthy(over22_104205))) {
{
if ((!truthy(get(D10_104203, NM(390), SITE(166264))) && (equal(get(get(D10_104203, NM(467), SITE(166265)), NM(549), SITE(166266)), TX(239)) || equal(get(get(D10_104203, NM(467), SITE(166267)), NM(549), SITE(166268)), TX(50))))) {
return Value(true);
}
if (truthy(({ const Value t257112 = get(D10_104203, NM(390), SITE(166269)); truthy(t257112) ? t257112 : hand7_104206; }))) {
return Value(false);
}
}
}
return null;
}
// event 155903
Value w18366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_104520 = c[0]; Value a2_104521 = c[1]; Value b_104522 = c[2]; 
(void)({ const Value t258287 = get(self, NM(2065), SITE(167566)); ({ const Value t258288[] = {e_104520, a2_104521, b_104522}; invoke(t258287, NM(2111), SITE(167567), t258288, uint32_t(3)); }); });
(void)({ const Value t258289 = get(self, NM(1372), SITE(167568)); ({ const Value t258290[] = {e_104520, a2_104521, b_104522}; invoke(t258289, NM(2111), SITE(167569), t258290, uint32_t(3)); }); });
return undefined;
}
// function 156585
Value w18441(const Call& c) { (void)c;   const Value L3_104909 = c.fn->held_()[0]; Box* k_104921 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_104922 = c[0]; Value i2_104923 = c[1]; 
if (({ Value t259745 = element(q2_104922, 2.0); less(t259745, element(element(L3_104909, k_104921->v), 2.0), 3); })) {
(void)(k_104921->v = i2_104923);
}
return undefined;
}
// clamp28 157013
Value w18469(const Call& c) { (void)c;     Value v_105092 = c[0]; Value t260064 = c[1]; if (t260064.undef()) t260064 = Value(0.0); Value a2_105093 = t260064; Value t260065 = c[2]; if (t260065.undef()) t260065 = Value(1.0); Value b_105094 = t260065; 
return (less(v_105092, a2_105093, 0) ? a2_105093 : (less(v_105092, b_105094, 1) ? b_105094 : v_105092));
}
// hints 157288
Value w18516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_105193 = ({ const Value t260411 = get(self, NM(142), SITE(169932)); invoke(t260411, NM(782), SITE(169933), nullptr, uint32_t(0)); }); Value s2_105194 = (truthy(p_105193) ? ({ const Value t260412 = listed({get(p_105193, NM(2022), SITE(169934)), get(p_105193, NM(1223), SITE(169935)), get(p_105193, NM(199), SITE(169936))}); invoke(t260412, NM(17), SITE(169937), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_105194, get(self, NM(3945), SITE(169938)))) {
return undefined;
}
(void)({ const Value t260413 = s2_105194; set(self, NM(3945), t260413, SITE(169939)); t260413; });
Value n3_105195 = ({ const Value t260414 = get(self, NM(349), SITE(169940)); ({ const Value t260415[] = {TX(14532)}; invoke(t260414, NM(2436), SITE(169941), t260415, uint32_t(1)); }); }); Value k_105196 = ({ const Value t260416 = get(self, NM(349), SITE(169942)); ({ const Value t260417[] = {TX(14531)}; invoke(t260416, NM(2436), SITE(169943), t260417, uint32_t(1)); }); });
(void)({ Value t260419 = get(n3_105195, NM(80), SITE(169945)); ({ const Value t260418 = (truthy(p_105193) ? get(p_105193, NM(2022), SITE(169944)) : TX(2)); set(t260419, NM(782), t260418, SITE(169946)); t260418; }); });
(void)({ Value t260421 = get(k_105196, NM(80), SITE(169948)); ({ const Value t260420 = (truthy(p_105193) ? get(p_105193, NM(199), SITE(169947)) : TX(2)); set(t260421, NM(782), t260420, SITE(169949)); t260420; }); });
for (Walk t260422(listed({n3_105195, k_105196})); t260422.next();) { Value b_105198 = t260422.now();
(void)({ const Value t260423 = get(b_105198, NM(18), SITE(169950)); ({ const Value t260424[] = {TX(13970), Value(!!truthy(p_105193))}; invoke(t260423, NM(19), SITE(169951), t260424, uint32_t(2)); }); });
}
Value w_105197 = ({ const Value t260425 = p_105193; truthy(t260425) ? t260425 : made(SHAPE(2515), {TX(14559), TX(14560), TX(14561), TX(14562)}); });
(void)({ Value t260429 = ({ const Value t260426 = get(self, NM(349), SITE(169956)); ({ const Value t260427[] = {TX(14568)}; invoke(t260426, NM(2436), SITE(169957), t260427, uint32_t(1)); }); }); ({ const Value t260428 = glue({(truthy(p_105193) ? TX(14563) : TX(14564)), TX(231), get(w_105197, NM(1940), SITE(169952)), TX(14565), get(w_105197, NM(578), SITE(169953)), TX(14566), get(w_105197, NM(679), SITE(169954)), TX(3586), get(w_105197, NM(807), SITE(169955)), TX(14567)}); set(t260429, NM(83), t260428, SITE(169958)); t260428; }); });
return undefined;
}
// raw 157644
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105364 = c[0]; Value code_105365 = c[1]; 
if (!truthy(code_105365)) {
return Value(0.0);
}
if (truthy(({ const Value t260795 = code_105365; ({ const Value t260796[] = {TX(1)}; invoke(t260795, NM(305), SITE(170254), t260796, uint32_t(1)); }); }))) {
return ({ const Value t260797 = global(NM(14), SITE(170255)); ({ Arr* t260798 = array(1); spread(t260798, ({ const Value t260800 = ({ const Value t260799[] = {code_105365}; call(G.codes_4975, undefined, t260799, uint32_t(1)); }); ({ const Value t260801[] = {Value(function(w18543, "", 1, {p_105364, self}, 2))}; invoke(t260800, NM(16), SITE(170256), t260801, uint32_t(1)); }); })); const Value t260798r = invoke(t260797, NM(250), SITE(170257), t260798->a, uint32_t(t260798->n)); keep(t260798); t260798r; }); });
}
if (equal(element(code_105365, 0.0), TX(246))) {
{
Value b_105370 = ({ Value t260804 = get(p_105364, NM(2521), SITE(170258)); element(t260804, num(({ const Value t260802 = code_105365; ({ const Value t260803[] = {Value(1.0)}; invoke(t260802, NM(231), SITE(170259), t260803, uint32_t(1)); }); }))); });
return (truthy(b_105370) ? ({ const Value t260805 = get(b_105370, NM(526), SITE(170260)); truthy(t260805) ? t260805 : Value((truthy(get(b_105370, NM(3917), SITE(170261))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_105366 = num(({ const Value t260806 = code_105365; ({ const Value t260807[] = {Value(1.0), Value((-1.0))}; invoke(t260806, NM(231), SITE(170262), t260807, uint32_t(2)); }); })); Value v_105367 = ({ const Value t260808 = element(get(p_105364, NM(3961), SITE(170263)), i_105366); !t260808.none() ? t260808 : Value(0.0); }); Value r_105368 = ({ const Value t260809 = element(get(self, NM(486), SITE(170264)), i_105366); !t260809.none() ? t260809 : Value(0.0); });
return (truthy(({ const Value t260814 = code_105365; ({ const Value t260815[] = {TX(4873)}; invoke(t260814, NM(1100), SITE(170265), t260815, uint32_t(1)); }); })) ? ({ const Value t260810[] = {Value(({ double t260811 = (num(v_105367) - num(r_105368)); (t260811 / (1.0 - num(r_105368))); }))}; call(G.clamp29_4984, undefined, t260810, uint32_t(1)); }) : ({ const Value t260812[] = {Value(({ double t260813 = (num(r_105368) - num(v_105367)); (t260813 / num(add(Value(1.0), r_105368))); }))}; call(G.clamp29_4984, undefined, t260812, uint32_t(1)); }));
}
// tease 158572
Value w18593(const Call& c) { (void)c;      
return TX(14625);
}
// act 158733
Value w18640(const Call& c) { (void)c;     Value x_105533 = c[0]; Value k_105534 = c[1]; 
(void)({ const double t261210 = 1.0; set(get(x_105533, NM(201), SITE(170642)), NM(1618), Value(t261210), SITE(170643)); t261210; });
if (equal(k_105534, TX(152))) {
(void)({ const double t261211 = 1.0; set(get(x_105533, NM(201), SITE(170644)), NM(2076), Value(t261211), SITE(170645)); t261211; });
}
return undefined;
}
// function 159456
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value x_105744 = c[0]; 
return ({ const Value t261377 = ({ const Value t261375[] = {x_105744}; call(G.told2_5003, undefined, t261375, uint32_t(1)); }); truthy(t261377) ? t261377 : ({ const Value t261376[] = {x_105744}; call(G.open8_5017, undefined, t261376, uint32_t(1)); }); });
}
// function 160182
Value w18987(const Call& c) { Globals& G = *now_; (void)c;   const Value i_105991 = c.fn->held_()[0];  Value h4_105992 = c[0]; 
return ({ const bool t261765 = (!equal(get(h4_105992, NM(3988), SITE(171217)), Value(false)) && less(get(h4_105992, NM(507), SITE(171218)), Value(0.0), 1)); !t261765 ? Value(t261765) : ({ const Value t261761 = get(h4_105992, NM(2820), SITE(171219)); ({ const Value t261762[] = {({ const Value t261764 = ({ Value t261763 = made(SHAPE(817), {TX(15629), TX(1387)}); element(t261763, get(element(G.CARS4_5039, i_105991), NM(57), SITE(171220))); }); truthy(t261764) ? t261764 : TX(2609); })}; invoke(t261761, NM(305), SITE(171221), t261762, uint32_t(1)); }); }); });
}
// wayOf 160241
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value km_106025 = c[0]; 
return Value(Jmax(num(km_106025), ({ double t261867 = G.EVENINGKM_5178; Jmin(t261867, (num(km_106025) * G.STAND3_5179)); })));
}
// ok 160641
Value w19107(const Call& c) { (void)c;     Value s2_106123 = c[0]; 
return ({ const bool t262024 = (!truthy(get(get(s2_106123, NM(2003), SITE(171424)), NM(2153), SITE(171425))) && !truthy(get(get(s2_106123, NM(2003), SITE(171426)), NM(1018), SITE(171427)))); !t262024 ? Value(t262024) : lengthOf(get(s2_106123, NM(1427), SITE(171428)), SITE(171429)); });
}
// between 161497
Value w19222(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106412 = c[0]; Value k_106413 = c[1]; 
Value e_106414 = get(s2_106412, NM(2111), SITE(172303));
Value c2_106415 = ({ const Value t263201[] = {s2_106412}; call(G.carOf_5239, undefined, t263201, uint32_t(1)); }); Value p_106416 = ({ const Value t263202[] = {s2_106412, get(e_106414, NM(2176), SITE(172304))}; call(G.person5_5147, undefined, t263202, uint32_t(2)); }); bool ear_106417 = (equal(k_106413, TX(2470)) && less(({ const Value t263203 = get(c2_106415, NM(2049), SITE(172305)); truthy(t263203) ? t263203 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t263204[] = {({ const Value t263207 = ({ const Value t263206 = ({ const Value t263205 = e_106414; !truthy(t263205) ? t263205 : Value(equal(get(e_106414, NM(1820), SITE(172306)), TX(3398))); }); !truthy(t263206) ? t263206 : get(e_106414, NM(1357), SITE(172307)); }); !truthy(t263207) ? t263207 : Value(!truthy((ear_106417 ? get(e_106414, NM(2124), SITE(172308)) : get(e_106414, NM(1980), SITE(172309))))); }), TX(15900)}; call(G.need2_5215, undefined, t263204, uint32_t(2)); });
if (!ear_106417) {
(void)({ const Value t263208 = k_106413; set(e_106414, NM(1980), t263208, SITE(172310)); t263208; });
}
if (equal(k_106413, TX(15901))) {
(void)({ const bool t263209 = true; set(e_106414, NM(2187), Value(t263209), SITE(172311)); t263209; });
}
if (equal(k_106413, TX(2470))) {
{
for (Walk t263210(get(c2_106415, NM(1989), SITE(172312))); t263210.next();) { Value x_106418 = t263210.now();
{
(void)({ const bool t263211 = true; set(x_106418, NM(1973), Value(t263211), SITE(172313)); t263211; });
if (less(({ const Value t263212 = get(c2_106415, NM(2049), SITE(172314)); truthy(t263212) ? t263212 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t263213 = true; set(x_106418, NM(1953), Value(t263213), SITE(172315)); t263213; });
}
}
}
(void)({ const bool t263214 = true; set(e_106414, NM(2124), Value(t263214), SITE(172316)); t263214; });
}
}
if (equal(k_106413, TX(5128))) {
(void)({ const bool t263215 = true; set(e_106414, NM(2186), Value(t263215), SITE(172317)); t263215; });
}
if (equal(k_106413, TX(13915))) {
(void)({ const Value t263221 = glue({({ const Value t263216[] = {s2_106412, get(e_106414, NM(2176), SITE(172318))}; call(G.nameOf_5148, undefined, t263216, uint32_t(2)); }), TX(15902), ({ const Value t263217[] = {Value(({ Value t263220 = ({ Value t263219 = get(({ Value t263218 = G.T4_5044; element(t263218, get(p_106416, NM(140), SITE(172319))); }), NM(1935), SITE(172320)); element(t263219, get(e_106414, NM(1370), SITE(172321))); }); (num(t263220) * num(get(p_106416, NM(892), SITE(172322)))); }))}; call(G.sec5_5030, undefined, t263217, uint32_t(1)); }), TX(15903), (less(get(p_106416, NM(1505), SITE(172324)), Value(0.06), 0) ? TX(4877) : (less(get(p_106416, NM(1505), SITE(172323)), Value(0.1), 0) ? TX(15904) : TX(3313))), TX(2884)}); set(e_106414, NM(2188), t263221, SITE(172325)); t263221; });
}
return undefined;
}
// skyAt 161608
Value w19249(const Call& c) { Globals& G = *now_; (void)c;     Value e_106461 = c[0]; 
Value k_106462 = get(e_106461, NM(346), SITE(172401));
return ({ const Value t263309 = k_106462; !truthy(t263309) ? t263309 : made(SHAPE(561), {(truthy(get(e_106461, NM(519), SITE(172403))) ? TX(7099) : get(k_106462, NM(4), SITE(172402))), ({ const Value t263305[] = {Value(Jmod(num(({ Value t263308 = get(k_106462, NM(202), SITE(172404)); add(t263308, Value(({ Value t263307 = get(k_106462, NM(423), SITE(172405)); (num(t263307) * num((truthy(get(e_106461, NM(1002), SITE(172412))) ? Value(({ double t263306 = Jmax(0.0, (num(get(e_106461, NM(15), SITE(172406))) - 1.0)); (t263306 + (((equal(get(e_106461, NM(1060), SITE(172407)), TX(3108)) && less(get(e_106461, NM(2167), SITE(172408)), Value(1.0), 0)) && !truthy(get(e_106461, NM(1357), SITE(172409)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_106461, NM(1990), SITE(172410)), SITE(172411))))); }))); })), 24.0))}; call(G.r2_5025, undefined, t263305, uint32_t(1)); })}); });
}
// function 162722
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106624 = c[0]; 
return ({ const Value t263723[] = {glue({TX(16011), ({ const Value t263724[] = {get(c2_106624, NM(140), SITE(172843))}; call(G.the_5049, undefined, t263724, uint32_t(1)); })}), listed({TX(2948), get(c2_106624, NM(50), SITE(172844))}), made(SHAPE(2572), {glue({get(get(c2_106624, NM(1992), SITE(172845)), NM(12), SITE(172846)), TX(3031), (less(get(get(c2_106624, NM(1992), SITE(172847)), NM(12), SITE(172848)), Value(1.0), 1) ? TX(589) : TX(2)), TX(2946)}), Value(1.0)})}; call(G.ch_5285, undefined, t263723, uint32_t(3)); });
}
// function 162804
Value w19372(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106726 = c[0]; 
return ({ const Value t264264[] = {c3_106726}; call(G.winterCar_5267, undefined, t264264, uint32_t(1)); });
}
// function 162899
Value w19448(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106849 = c.fn->held_()[0];  Value n3_106858 = c[0]; Value k_106859 = c[1]; 
return ({ const Value t264910[] = {n3_106858, listed({TX(3057), k_106859}), made(SHAPE(761), {glue({element(G.LEVELLINE_5082, k_106859), TX(16410), Value(Jround((num(element(G.LEVELPAY_5078, k_106859)) * 100.0))), TX(16043)}), (equal(k_106859, get(s2_106849, NM(448), SITE(174040))) ? TX(16411) : TX(2))})}; call(G.ch_5285, undefined, t264910, uint32_t(3)); });
}
// function 164471
Value w19647(const Call& c) { (void)c;   const Value k_107363 = c.fn->held_()[0]; const Value dB_107364 = c.fn->held_()[1]; const Value at15_107365 = c.fn->held_()[2];  Value t_107366 = c[0]; 
return listed({t_107366, k_107363, dB_107364, at15_107365});
}
// act 164530
Value w19668(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7374;
}
// function 165131
Value w19728(const Call& c) { (void)c;   const Value id_107500 = c.fn->held_()[0];  Value z_107505 = c[0]; 
return Value(equal(element(z_107505, 0.0), id_107500));
}
// hand7 165294
Value f19751(double u_107577, double l_107578, double w_107579, Value p_107572) { Globals& G = *now_; 
return ({ const Value t266813 = p_107572; ({ const Value t266814[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_107577 * num(G.TAU72_5369))) * l_107578))), Value((0.51 + (std::cos((u_107577 * num(G.TAU72_5369))) * l_107578)))})}), G.INK11_5373, Value(w_107579)}; invoke(t266813, NM(203), SITE(175894), t266814, uint32_t(3)); }); });
}
// function 165533
Value w19798(const Call& c) { (void)c;   const Value i_107705 = c.fn->held_()[0]; const Value s2_107711 = c.fn->held_()[1];  Value p2_107718 = c[0]; 
return f1859(p2_107718, i_107705, ({ Obj* t267087 = object(2); t267087->put(NM(340), Value(0.0)); copyInto(t267087, s2_107711); Value{t267087}; }));
}
// at 165698
Value w19841(const Call& c) { (void)c;   const Value h4_107808 = c.fn->held_()[0]; const Value k_107807 = c.fn->held_()[1];  Value t_107810 = c[0]; 
return made(SHAPE(2668), {({ const Value t267367 = h4_107808; ({ const Value t267368[] = {t_107810}; invoke(t267367, NM(54), SITE(176332), t267368, uint32_t(1)); }); }), listed({({ const Value t267369 = k_107807; ({ const Value t267370[] = {t_107810}; invoke(t267369, NM(54), SITE(176333), t267370, uint32_t(1)); }); })})});
}
// state 167562
Value w20109(const Call& c) { (void)c;     Value shop2_108361 = c[0]; Value s2_108362 = c[1]; 
return made(SHAPE(2688), {Value(1.0)});
}
// no 167813
Value w20161(const Call& c) { (void)c;     Value d_108535 = c[0]; 
return made(SHAPE(2689), {TX(16912), listed({({ Obj* t269472 = object(6); copyInto(t269472, d_108535); t269472->put(NM(445), TX(2284)); t269472->put(NM(969), TX(3417)); t269472->put(NM(132), Value(18.6)); t269472->put(NM(519), Value(0.0)); t269472->put(NM(932), Value(function(w20162, "play", 1, {}, 0))); Value{t269472}; })})});
}
// function 169320
Value w20252(const Call& c) { (void)c;   const Value t_108758 = c.fn->held_()[0]; const Value a2_108752 = c.fn->held_()[1]; const Value x_108760 = c.fn->held_()[2]; const bool run9_108761 = truthy(c.fn->held_()[3]);  Value p_108762 = c[0]; 
if (less(t_108758, Value(6.9), 0)) {
(void)({ const Value t269801 = p_108762; ({ const Value t269802[] = {add(a2_108752, Value(0.09)), Value(0.0), Value(function(w20253, "", 1, {}, 2))}; invoke(t269801, NM(457), SITE(177981), t269802, uint32_t(3)); }); });
}
if (less(t_108758, Value(12.0), 0)) {
(void)({ const Value t269803 = p_108762; ({ const Value t269804[] = {x_108760, Value(0.0), Value(function(w20254, "", 1, {t_108758, Value(run9_108761)}, 2)), Value(0.0), Value((less(t_108758, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t269803, NM(457), SITE(177982), t269804, uint32_t(6)); }); });
}
return undefined;
}
// function 169377
Value w20270(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108804 = c[0]; 
Value w_108805 = ({ const Value t269910[] = {TX(2967), get(get(c2_108804, NM(677), SITE(178066)), NM(475), SITE(178067))}; construct(G.Way2_5353, t269910, uint32_t(2)); });
(void)({ const Value t269917 = ({ const Value t269915 = ({ const Value t269913 = ({ const Value t269911 = w_108805; ({ const Value t269912[] = {Value(1.0)}; invoke(t269911, NM(688), SITE(178068), t269912, uint32_t(1)); }); }); ({ const Value t269914[] = {TX(830), Value(6.4), made(SHAPE(119), {TX(68)})}; invoke(t269913, NM(962), SITE(178069), t269914, uint32_t(3)); }); }); ({ const Value t269916[] = {TX(886), Value(1.6)}; invoke(t269915, NM(962), SITE(178070), t269916, uint32_t(2)); }); }); invoke(t269917, NM(76), SITE(178071), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108805, NM(152), SITE(178072)), listed({listed({Value(1.2), TX(2967), TX(68)})}), Value(array()), Value(function(w20271, "at", 1, {w_108805}, 2))});
}
// function 169436
Value w20289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108856 = c[0]; 
const Value t270036 = c2_108856; needObject(t270036); Value P15_108857 = get(t270036, NM(677), SITE(178179)); Value G17_108858 = get(t270036, NM(451), SITE(178180)); double d_108859 = (truthy(get(G17_108858, NM(596), SITE(178181))) ? (-1.0) : 1.0); double x_108860 = (truthy(get(G17_108858, NM(596), SITE(178186))) ? ({ double t270037 = (num(get(G17_108858, NM(1993), SITE(178182))) - 0.55); Jmax(t270037, num(get(P15_108857, NM(475), SITE(178183)))); }) : ({ double t270038 = (num(get(G17_108858, NM(575), SITE(178184))) - 0.15); Jmin(t270038, num(add(get(G17_108858, NM(1993), SITE(178185)), Value(0.62)))); })); Value w_108861 = ({ const Value t270039[] = {TX(2967), get(P15_108857, NM(475), SITE(178187))}; construct(G.Way2_5353, t270039, uint32_t(2)); });
(void)({ const Value t270042 = ({ const Value t270040 = w_108861; ({ const Value t270041[] = {Value(x_108860)}; invoke(t270040, NM(958), SITE(178188), t270041, uint32_t(1)); }); }); ({ const Value t270043[] = {Value((-d_108859))}; invoke(t270042, NM(688), SITE(178189), t270043, uint32_t(1)); }); });
Value t0_108862 = get(w_108861, NM(152), SITE(178190));
(void)({ const Value t270052 = ({ const Value t270050 = ({ const Value t270048 = ({ const Value t270046 = ({ const Value t270044 = w_108861; ({ const Value t270045[] = {TX(1213), Value(2.6), made(SHAPE(927), {made(SHAPE(1023), {Value(0.62)})})}; invoke(t270044, NM(962), SITE(178191), t270045, uint32_t(3)); }); }); ({ const Value t270047[] = {TX(1031), Value(1.8), made(SHAPE(927), {made(SHAPE(1023), {Value(0.1)})})}; invoke(t270046, NM(962), SITE(178192), t270047, uint32_t(3)); }); }); ({ const Value t270049[] = {TX(1092), Value(1.8)}; invoke(t270048, NM(962), SITE(178193), t270049, uint32_t(2)); }); }); ({ const Value t270051[] = {get(P15_108857, NM(475), SITE(178194))}; invoke(t270050, NM(958), SITE(178195), t270051, uint32_t(1)); }); }); invoke(t270052, NM(76), SITE(178196), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108861, NM(152), SITE(178197)), listed({listed({add(t0_108862, Value(2.9)), TX(2967), TX(16954)})}), listed({listed({add(t0_108862, Value(2.7)), TX(4018), Value(0.0), Value(0.6)})}), Value(function(w20290, "at", 1, {w_108861, t0_108862}, 2))});
}
// new_ 170149
Value w20421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_109197 = c[0]; 
return ({ const Value t270991 = l2_109197; ({ const Value t270992[] = {Value(function(w20422, "", 1, {self}, 2))}; invoke(t270991, NM(53), SITE(178985), t270992, uint32_t(1)); }); });
}
// function 170526
Value w20468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109336 = c[0]; 
return ({ const Value t271534 = p_109336; ({ const Value t271535[] = {add(get(get(self, NM(473), SITE(179531)), NM(475), SITE(179532)), Value(0.4)), Value(1.5), Value(function(w20469, "", 1, {}, 2))}; invoke(t271534, NM(457), SITE(179533), t271535, uint32_t(3)); }); });
}
// function 170680
Value w20495(const Call& c) { (void)c;   const double m3_109391 = num(c.fn->held_()[0]);  Value q2_109396 = c[0]; 
return Value(less(element(q2_109396, 2.0), Value(m3_109391), 0));
}
// hang 170790
Value w20513(const Call& c) { (void)c;   const Value P15_109449 = c.fn->held_()[0]; const Value p_109468 = c.fn->held_()[1]; const Value X_109469 = c.fn->held_()[2]; const Value B13_109467 = c.fn->held_()[3]; const Value k_109450 = c.fn->held_()[4];  Value id_109480 = c[0]; Value f3_109481 = c[1]; 
Value q2_109482 = element(get(P15_109449, NM(54), SITE(180297)), id_109480);
if (truthy(q2_109482)) {
(void)({ const Value t272316 = p_109468; ({ const Value t272317[] = {({ const Value t272318[] = {get(q2_109482, NM(7), SITE(180298))}; call(X_109469, undefined, t272318, uint32_t(1)); }), Value((num(B13_109467) - (num(get(q2_109482, NM(8), SITE(180299))) * num(k_109450)))), f3_109481}; invoke(t272316, NM(54), SITE(180300), t272317, uint32_t(3)); }); });
}
return undefined;
}
// puff2 171547
Value w20660(const Call& c) { (void)c;     Value x_109863 = c[0]; Value X_109864 = c[1]; Value Y_109865 = c[2]; Value r_109866 = c[3]; Value col_109867 = c[4]; Value a2_109868 = c[5]; 
Value G17_109869 = ({ const Value t273128 = x_109863; ({ const Value t273129[] = {X_109864, Y_109865, Value(0.0), X_109864, Y_109865, Value(Jmax(1.0, num(r_109866)))}; invoke(t273128, NM(44), SITE(181086), t273129, uint32_t(6)); }); });
(void)({ const Value t273130 = G17_109869; ({ const Value t273131[] = {Value(0.0), glue({TX(94), element(col_109867, 0.0), TX(1), element(col_109867, 1.0), TX(1), element(col_109867, 2.0), TX(1), a2_109868, TX(22)})}; invoke(t273130, NM(45), SITE(181087), t273131, uint32_t(2)); }); });
(void)({ const Value t273132 = G17_109869; ({ const Value t273133[] = {Value(1.0), glue({TX(94), element(col_109867, 0.0), TX(1), element(col_109867, 1.0), TX(1), element(col_109867, 2.0), TX(331)})}; invoke(t273132, NM(45), SITE(181088), t273133, uint32_t(2)); }); });
(void)({ const Value t273134 = G17_109869; set(x_109863, NM(27), t273134, SITE(181089)); t273134; });
(void)({ const Value t273135 = x_109863; ({ const Value t273136[] = {Value((num(X_109864) - num(r_109866))), Value((num(Y_109865) - num(r_109866))), Value((2.0 * num(r_109866))), Value((2.0 * num(r_109866)))}; invoke(t273135, NM(46), SITE(181090), t273136, uint32_t(4)); }); });
return undefined;
}
// play 171741
Value w20684(const Call& c) { (void)c;   const Value d_109933 = c.fn->held_()[0];  Value c2_109935 = c[0]; 
return f6282(c2_109935, d_109933);
}
// lamps 172082
Value w20742(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110099 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_5717, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_5717, Value(0.55)})});
}
// function 172814
Value w20837(const Call& c) { (void)c;      
return Value(0.0);
}
// wall 173078
Value w20866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275163 = self; needObject(t275163); Value L3_110607 = get(t275163, NM(191), SITE(182528)); Value w_110608 = get(t275163, NM(4), SITE(182529)); Value pd_110609 = get(t275163, NM(3890), SITE(182530)); double s2_110610 = ({ double t275164 = (1700.0 / (num(w_110608) * num(pd_110609))); Jmin(t275164, num((truthy(get(self, NM(478), SITE(182532))) ? Value(1.0) : get(L3_110607, NM(2), SITE(182531))))); }); Value c2_110611 = ({ const Value t275165 = self; ({ const Value t275166[] = {Value(((num(w_110608) * num(pd_110609)) * s2_110610)), Value(((num(get(L3_110607, NM(561), SITE(182533))) * num(pd_110609)) * s2_110610))}; invoke(t275165, NM(1532), SITE(182534), t275166, uint32_t(2)); }); }); Value x_110612 = ({ const Value t275167 = c2_110611; ({ const Value t275168[] = {TX(20)}; invoke(t275167, NM(43), SITE(182535), t275168, uint32_t(1)); }); }); Value P15_110613 = get(L3_110607, NM(2746), SITE(182536)); Value R4_110614 = ({ const Value t275169[] = {Value(5.0)}; call(G.rng8_5772, undefined, t275169, uint32_t(1)); }); Value r_110615 = get(L3_110607, NM(445), SITE(182537));
(void)({ const Value t275170 = x_110612; ({ const Value t275171[] = {Value((num(pd_110609) * s2_110610)), Value((num(pd_110609) * s2_110610))}; invoke(t275170, NM(175), SITE(182538), t275171, uint32_t(2)); }); });
(void)({ const Value t275172 = TX(17318); set(x_110612, NM(27), t275172, SITE(182539)); t275172; });
(void)({ const Value t275173 = x_110612; ({ const Value t275174[] = {Value(0.0), Value(0.0), w_110608, get(L3_110607, NM(561), SITE(182540))}; invoke(t275173, NM(46), SITE(182541), t275174, uint32_t(4)); }); });
{ double a2_110625 = 0.0;
for (; less(Value(a2_110625), w_110608, 0); (void)(a2_110625 = ({ double t275175 = a2_110625; (t275175 + (num(r_110615) * 0.11)); }))) {
{
(void)({ const Value t275177 = TX(17319); set(x_110612, NM(27), t275177, SITE(182542)); t275177; });
(void)({ const Value t275178 = x_110612; ({ const Value t275179[] = {Value(a2_110625), Value(0.0), Value((num(r_110615) * 0.05)), get(L3_110607, NM(561), SITE(182543))}; invoke(t275178, NM(46), SITE(182544), t275179, uint32_t(4)); }); });
}
} }
{ double i_110626 = 0.0;
for (; ({ double t275181 = i_110626; (t275181 < ((num(w_110608) * num(get(L3_110607, NM(561), SITE(182545)))) / 900.0)); }); (i_110626 = (i_110626 + 1.0))) {
{
(void)({ const Value t275182 = (less(call(R4_110614, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17320) : TX(17321)); set(x_110612, NM(27), t275182, SITE(182546)); t275182; });
(void)({ const Value t275183 = x_110612; ({ const Value t275184[] = {Value((num(call(R4_110614, undefined, nullptr, uint32_t(0))) * num(w_110608))), Value(({ Value t275185 = call(R4_110614, undefined, nullptr, uint32_t(0)); (num(t275185) * num(get(L3_110607, NM(561), SITE(182547)))); })), Value((2.0 + (5.0 * num(call(R4_110614, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t275183, NM(46), SITE(182548), t275184, uint32_t(4)); }); });
}
} }
double q2_110616 = (num(r_110615) * 0.1); Value y02_110617 = ({ Value t275187 = ({ Value t275186 = get(P15_110613, NM(8), SITE(182549)); add(t275186, get(P15_110613, NM(202), SITE(182550))); }); add(t275187, Value((num(r_110615) * 0.07))); });
(void)({ const Value t275188 = TX(17322); set(x_110612, NM(27), t275188, SITE(182551)); t275188; });
(void)({ const Value t275189 = x_110612; ({ const Value t275190[] = {Value(0.0), y02_110617, w_110608, Value((num(get(L3_110607, NM(561), SITE(182552))) - num(y02_110617)))}; invoke(t275189, NM(46), SITE(182553), t275190, uint32_t(4)); }); });
{ Value y2_110627 = y02_110617; double n3_110628 = 0.0;
for (; ({ Value t275192 = y2_110627; less(t275192, get(L3_110607, NM(561), SITE(182554)), 0); }); (void)(y2_110627 = add(y2_110627, Value(q2_110616))), (n3_110628 = (n3_110628 + 1.0))) {
{ double a2_110629 = (-Jmod((num(w_110608) / 2.0), q2_110616));
for (; less(Value(a2_110629), w_110608, 0); (void)(a2_110629 = (a2_110629 + q2_110616))) {
{
(void)({ const Value t275196 = glue({TX(94), (less(call(R4_110614, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17323) : TX(17324)), TX(1), ({ const Value t275194 = Value((0.12 * num(call(R4_110614, undefined, nullptr, uint32_t(0))))); ({ const Value t275195[] = {Value(3.0)}; invoke(t275194, NM(194), SITE(182555), t275195, uint32_t(1)); }); }), TX(22)}); set(x_110612, NM(27), t275196, SITE(182556)); t275196; });
(void)({ const Value t275197 = x_110612; ({ const Value t275198[] = {Value(a2_110629), y2_110627, Value(q2_110616), Value(q2_110616)}; invoke(t275197, NM(46), SITE(182557), t275198, uint32_t(4)); }); });
(void)({ const Value t275199 = TX(17325); set(x_110612, NM(178), t275199, SITE(182558)); t275199; });
(void)({ const double t275200 = 1.0; set(x_110612, NM(182), Value(t275200), SITE(182559)); t275200; });
(void)({ const Value t275201 = x_110612; ({ const Value t275202[] = {Value(a2_110629), y2_110627, Value(q2_110616), Value(q2_110616)}; invoke(t275201, NM(388), SITE(182560), t275202, uint32_t(4)); }); });
if (!truthy(n3_110628)) {
{
(void)({ const Value t275203 = TX(4221); set(x_110612, NM(27), t275203, SITE(182561)); t275203; });
(void)({ const Value t275204 = x_110612; ({ const Value t275205[] = {Value((a2_110629 + 1.0)), y2_110627, Value((q2_110616 - 2.0)), Value((num(r_110615) * 0.022))}; invoke(t275204, NM(46), SITE(182562), t275205, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_110618 = (num(r_110615) * 0.062); double g_110619 = (num(r_110615) * 0.045);
(void)({ const Value t275206 = TX(16825); set(x_110612, NM(27), t275206, SITE(182563)); t275206; });
(void)({ const Value t275207 = x_110612; ({ const Value t275208[] = {Value((((num(get(P15_110613, NM(7), SITE(182564))) - f3_110618) - g_110619) + 3.0)), Value((((num(get(P15_110613, NM(8), SITE(182565))) - f3_110618) - g_110619) + 4.0)), add(get(P15_110613, NM(4), SITE(182566)), Value((2.0 * (f3_110618 + g_110619)))), add(get(P15_110613, NM(202), SITE(182567)), Value((2.0 * (f3_110618 + g_110619))))}; invoke(t275207, NM(46), SITE(182568), t275208, uint32_t(4)); }); });
(void)({ double t275209 = ((num(get(P15_110613, NM(7), SITE(182569))) - f3_110618) - g_110619); double t275210 = ((num(get(P15_110613, NM(8), SITE(182570))) - f3_110618) - g_110619); Value t275211 = add(get(P15_110613, NM(4), SITE(182571)), Value((2.0 * (f3_110618 + g_110619)))); f20867(Value(t275209), Value(t275210), t275211, add(add(add(get(P15_110613, NM(202), SITE(182572)), Value(f3_110618)), Value(g_110619)), Value(g_110619)), TX(17326), x_110612); });
(void)({ double t275212 = (num(get(P15_110613, NM(7), SITE(182573))) - g_110619); double t275213 = (num(get(P15_110613, NM(8), SITE(182574))) - g_110619); Value t275214 = add(get(P15_110613, NM(4), SITE(182575)), Value((2.0 * g_110619))); f20867(Value(t275212), Value(t275213), t275214, add(get(P15_110613, NM(202), SITE(182576)), Value((2.0 * g_110619))), TX(17327), x_110612); });
(void)({ const Value t275215 = TX(17328); set(x_110612, NM(27), t275215, SITE(182577)); t275215; });
(void)({ const Value t275216 = x_110612; ({ const Value t275217[] = {Value((num(get(P15_110613, NM(7), SITE(182578))) - g_110619)), Value((num(get(P15_110613, NM(8), SITE(182579))) - g_110619)), add(get(P15_110613, NM(4), SITE(182580)), Value((2.0 * g_110619))), Value((g_110619 * 0.35))}; invoke(t275216, NM(46), SITE(182581), t275217, uint32_t(4)); }); });
(void)({ Value t275220 = add(({ Value t275218 = get(P15_110613, NM(7), SITE(182582)); add(t275218, get(P15_110613, NM(4), SITE(182583))); }), Value((g_110619 * 0.22))); Value t275221 = ({ Value t275219 = get(P15_110613, NM(8), SITE(182584)); add(t275219, Value((num(get(P15_110613, NM(202), SITE(182585))) * 0.46))); }); f20867(t275220, t275221, Value((g_110619 * 0.5)), Value((num(r_110615) * 0.05)), TX(17264), x_110612); });
(void)({ const Value t275222 = x_110612; invoke(t275222, NM(179), SITE(182586), nullptr, uint32_t(0)); });
(void)({ const Value t275223 = x_110612; ({ const Value t275224[] = {add(({ Value t275225 = get(P15_110613, NM(7), SITE(182587)); add(t275225, get(P15_110613, NM(4), SITE(182588))); }), Value((g_110619 * 0.3))), ({ Value t275227 = ({ Value t275226 = get(P15_110613, NM(8), SITE(182589)); add(t275226, Value((num(get(P15_110613, NM(202), SITE(182590))) * 0.46))); }); add(t275227, Value((num(r_110615) * 0.01))); }), Value((g_110619 * 0.34)), Value((num(r_110615) * 0.13)), Value(2.0)}; invoke(t275223, NM(1541), SITE(182591), t275224, uint32_t(5)); }); });
(void)({ const Value t275228 = TX(1657); set(x_110612, NM(27), t275228, SITE(182592)); t275228; });
(void)({ const Value t275229 = x_110612; invoke(t275229, NM(181), SITE(182593), nullptr, uint32_t(0)); });
(void)({ const Value t275230 = x_110612; invoke(t275230, NM(183), SITE(182594), nullptr, uint32_t(0)); });
(void)({ double t275234 = ({ double t275231 = ((num(get(P15_110613, NM(7), SITE(182595))) - f3_110618) - g_110619); (t275231 - (num(r_110615) * 0.05)); }); Value t275235 = add(({ Value t275232 = get(P15_110613, NM(8), SITE(182596)); add(t275232, get(P15_110613, NM(202), SITE(182597))); }), Value(g_110619)); Value t275236 = ({ Value t275233 = add(get(P15_110613, NM(4), SITE(182598)), Value((2.0 * (f3_110618 + g_110619)))); add(t275233, Value((num(r_110615) * 0.1))); }); f20867(Value(t275234), t275235, t275236, Value((num(r_110615) * 0.05)), TX(17329), x_110612); });
(void)({ const Value t275237 = TX(17330); set(x_110612, NM(27), t275237, SITE(182599)); t275237; });
(void)({ const Value t275238 = x_110612; ({ const Value t275239[] = {Value(({ double t275240 = ((num(get(P15_110613, NM(7), SITE(182600))) - f3_110618) - g_110619); (t275240 - (num(r_110615) * 0.05)); })), ({ Value t275242 = add(({ Value t275241 = get(P15_110613, NM(8), SITE(182601)); add(t275241, get(P15_110613, NM(202), SITE(182602))); }), Value(g_110619)); add(t275242, Value((num(r_110615) * 0.05))); }), ({ Value t275243 = add(get(P15_110613, NM(4), SITE(182603)), Value((2.0 * (f3_110618 + g_110619)))); add(t275243, Value((num(r_110615) * 0.1))); }), Value((num(r_110615) * 0.02))}; invoke(t275238, NM(46), SITE(182604), t275239, uint32_t(4)); }); });
Value m3_110621 = ({ const Value t275244 = self; ({ const Value t275245[] = {Value((num(w_110608) / 4.0)), Value((num(get(L3_110607, NM(561), SITE(182605))) / 4.0))}; invoke(t275244, NM(1532), SITE(182606), t275245, uint32_t(2)); }); }); Value y_110622 = ({ const Value t275246 = m3_110621; ({ const Value t275247[] = {TX(20)}; invoke(t275246, NM(43), SITE(182607), t275247, uint32_t(1)); }); });
(void)({ const Value t275248 = y_110622; ({ const Value t275249[] = {Value(0.25), Value(0.25)}; invoke(t275248, NM(175), SITE(182608), t275249, uint32_t(2)); }); });
(void)({ const Value t275250 = TX(17331); set(y_110622, NM(27), t275250, SITE(182609)); t275250; });
(void)({ const Value t275251 = y_110622; ({ const Value t275252[] = {Value(0.0), Value(0.0), w_110608, get(L3_110607, NM(561), SITE(182610))}; invoke(t275251, NM(46), SITE(182611), t275252, uint32_t(4)); }); });
(void)({ const Value t275253 = TX(386); set(y_110622, NM(237), t275253, SITE(182612)); t275253; });
Value lx2_110623 = get(get(L3_110607, NM(286), SITE(182613)), NM(7), SITE(182614)); double D10_110624 = Jmax(num(w_110608), num(get(L3_110607, NM(561), SITE(182615))));
(void)({ Value t275254 = add(get(L3_110607, NM(561), SITE(182616)), Value((D10_110624 * 0.04))); f1852(y_110622, lx2_110623, t275254, Value((D10_110624 * 0.62)), Value((D10_110624 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t275256 = ({ Value t275255 = get(get(L3_110607, NM(286), SITE(182617)), NM(8), SITE(182618)); add(t275255, get(get(L3_110607, NM(286), SITE(182619)), NM(157), SITE(182620))); }); f1852(y_110622, lx2_110623, t275256, Value((D10_110624 * 0.3)), Value((D10_110624 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t275259 = ({ Value t275257 = get(get(L3_110607, NM(1159), SITE(182621)), NM(7), SITE(182622)); add(t275257, Value((num(get(get(L3_110607, NM(1159), SITE(182623)), NM(4), SITE(182624))) / 2.0))); }); Value t275260 = ({ Value t275258 = get(get(L3_110607, NM(1159), SITE(182625)), NM(8), SITE(182626)); add(t275258, Value((num(get(get(L3_110607, NM(1159), SITE(182627)), NM(4), SITE(182628))) * 0.7))); }); double t275261 = (num(get(get(L3_110607, NM(1159), SITE(182629)), NM(4), SITE(182630))) * 1.3); double t275262 = (num(get(get(L3_110607, NM(1159), SITE(182631)), NM(4), SITE(182632))) * 1.5); f1852(y_110622, t275259, t275260, Value(t275261), Value(t275262), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t275263 = TX(1957); set(x_110612, NM(237), t275263, SITE(182633)); t275263; });
(void)({ const Value t275264 = x_110612; ({ const Value t275265[] = {m3_110621, Value(1.0), Value(1.0), Value((num(get(m3_110621, NM(29), SITE(182634))) - 2.0)), Value((num(get(m3_110621, NM(42), SITE(182635))) - 2.0)), Value(0.0), Value(0.0), w_110608, get(L3_110607, NM(561), SITE(182636))}; invoke(t275264, NM(47), SITE(182637), t275265, uint32_t(9)); }); });
(void)({ const Value t275266 = TX(110); set(x_110612, NM(237), t275266, SITE(182638)); t275266; });
(void)({ const Value t275267 = x_110612; ({ const Value t275268[] = {get(P15_110613, NM(7), SITE(182639)), get(P15_110613, NM(8), SITE(182640)), get(P15_110613, NM(4), SITE(182641)), get(P15_110613, NM(202), SITE(182642))}; invoke(t275267, NM(1835), SITE(182643), t275268, uint32_t(4)); }); });
return made(SHAPE(921), {c2_110611});
}
// table 173142
Value w20868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275276 = self; needObject(t275276); Value L3_110635 = get(t275276, NM(191), SITE(182649)); Value w_110636 = get(t275276, NM(4), SITE(182650)); Value h4_110637 = get(t275276, NM(202), SITE(182651)); Value pd_110638 = get(t275276, NM(3890), SITE(182652)); double H6_110639 = (num(h4_110637) - num(get(L3_110635, NM(561), SITE(182653)))); Value c2_110640 = ({ const Value t275277 = self; ({ const Value t275278[] = {Value((num(w_110636) * num(pd_110638))), Value(((H6_110639 + 2.0) * num(pd_110638)))}; invoke(t275277, NM(1532), SITE(182654), t275278, uint32_t(2)); }); }); Value x_110641 = ({ const Value t275279 = c2_110640; ({ const Value t275280[] = {TX(20)}; invoke(t275279, NM(43), SITE(182655), t275280, uint32_t(1)); }); }); Value R4_110642 = ({ const Value t275281[] = {Value(11.0)}; call(G.rng8_5772, undefined, t275281, uint32_t(1)); }); double vx_110643 = (num(w_110636) / 2.0); double hz_110644 = ({ Value t275282 = get(L3_110635, NM(2533), SITE(182656)); (num(t275282) - num(get(L3_110635, NM(561), SITE(182657)))); });
(void)({ const Value t275283 = x_110641; ({ const Value t275284[] = {pd_110638, pd_110638}; invoke(t275283, NM(175), SITE(182658), t275284, uint32_t(2)); }); });
(void)({ const Value t275285 = x_110641; ({ const Value t275286[] = {Value(0.0), Value(2.0)}; invoke(t275285, NM(200), SITE(182659), t275286, uint32_t(2)); }); });
(void)({ const Value t275287 = TX(17332); set(x_110641, NM(27), t275287, SITE(182660)); t275287; });
(void)({ const Value t275288 = x_110641; ({ const Value t275289[] = {Value(0.0), Value(0.0), w_110636, Value(H6_110639)}; invoke(t275288, NM(46), SITE(182661), t275289, uint32_t(4)); }); });
double n3_110646 = (truthy(get(self, NM(478), SITE(182662))) ? 15.0 : 9.0); double W9_110647 = ((num(w_110636) * 1.9) / n3_110646);
{ double i_110653 = (-1.0);
for (; (i_110653 <= n3_110646); (i_110653 = (i_110653 + 1.0))) {
{
double a2_110654 = ({ double t275291 = (vx_110643 - (num(w_110636) * 0.95)); (t275291 + (i_110653 * W9_110647)); }); double b_110655 = (a2_110654 + W9_110647);
(void)({ const Value t275292 = x_110641; invoke(t275292, NM(179), SITE(182663), nullptr, uint32_t(0)); });
(void)({ const Value t275293 = x_110641; ({ const Value t275294[] = {Value(f20869(a2_110654, 0.0, vx_110643, hz_110644, H6_110639)), Value(0.0)}; invoke(t275293, NM(186), SITE(182664), t275294, uint32_t(2)); }); });
(void)({ const Value t275295 = x_110641; ({ const Value t275296[] = {Value(f20869(b_110655, 0.0, vx_110643, hz_110644, H6_110639)), Value(0.0)}; invoke(t275295, NM(185), SITE(182665), t275296, uint32_t(2)); }); });
(void)({ const Value t275297 = x_110641; ({ const Value t275298[] = {Value(f20869(b_110655, H6_110639, vx_110643, hz_110644, H6_110639)), Value(H6_110639)}; invoke(t275297, NM(185), SITE(182666), t275298, uint32_t(2)); }); });
(void)({ const Value t275299 = x_110641; ({ const Value t275300[] = {Value(f20869(a2_110654, H6_110639, vx_110643, hz_110644, H6_110639)), Value(H6_110639)}; invoke(t275299, NM(185), SITE(182667), t275300, uint32_t(2)); }); });
(void)({ const Value t275301 = x_110641; invoke(t275301, NM(184), SITE(182668), nullptr, uint32_t(0)); });
(void)({ const Value t275304 = glue({TX(94), (less(call(R4_110642, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17333) : TX(17334)), TX(1), ({ const Value t275302 = Value((0.05 + (0.16 * num(call(R4_110642, undefined, nullptr, uint32_t(0)))))); ({ const Value t275303[] = {Value(3.0)}; invoke(t275302, NM(194), SITE(182669), t275303, uint32_t(1)); }); }), TX(22)}); set(x_110641, NM(27), t275304, SITE(182670)); t275304; });
(void)({ const Value t275305 = x_110641; invoke(t275305, NM(181), SITE(182671), nullptr, uint32_t(0)); });
{ double g_110656 = 0.0;
for (; (g_110656 < 9.0); (g_110656 = (g_110656 + 1.0))) {
{
double u_110657 = (a2_110654 + (W9_110647 * num(call(R4_110642, undefined, nullptr, uint32_t(0))))); double y12_110658 = ((H6_110639 * num(call(R4_110642, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_110659 = (y12_110658 + (H6_110639 * (0.15 + (0.4 * num(call(R4_110642, undefined, nullptr, uint32_t(0))))))); double s2_110660 = ((W9_110647 * 0.05) * (num(call(R4_110642, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t275309 = glue({TX(17335), ({ const Value t275307 = Value((0.1 + (0.18 * num(call(R4_110642, undefined, nullptr, uint32_t(0)))))); ({ const Value t275308[] = {Value(3.0)}; invoke(t275307, NM(194), SITE(182672), t275308, uint32_t(1)); }); }), TX(22)}); set(x_110641, NM(178), t275309, SITE(182673)); t275309; });
(void)({ const Value t275310 = add(Value(0.7), call(R4_110642, undefined, nullptr, uint32_t(0))); set(x_110641, NM(182), t275310, SITE(182674)); t275310; });
(void)({ const Value t275311 = x_110641; invoke(t275311, NM(179), SITE(182675), nullptr, uint32_t(0)); });
(void)({ const Value t275312 = x_110641; ({ const Value t275313[] = {Value(f20869(u_110657, y12_110658, vx_110643, hz_110644, H6_110639)), Value(y12_110658)}; invoke(t275312, NM(186), SITE(182676), t275313, uint32_t(2)); }); });
(void)({ const Value t275314 = x_110641; ({ const Value t275315[] = {Value(f20869((u_110657 + (s2_110660 * 3.0)), ((y12_110658 + y2_110659) / 2.0), vx_110643, hz_110644, H6_110639)), Value(((y12_110658 + y2_110659) / 2.0)), Value(f20869((u_110657 + s2_110660), y2_110659, vx_110643, hz_110644, H6_110639)), Value(y2_110659)}; invoke(t275314, NM(242), SITE(182677), t275315, uint32_t(4)); }); });
(void)({ const Value t275316 = x_110641; invoke(t275316, NM(183), SITE(182678), nullptr, uint32_t(0)); });
}
} }
if (less(call(R4_110642, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_110661 = (H6_110639 * (0.1 + (0.7 * num(call(R4_110642, undefined, nullptr, uint32_t(0)))))); double u_110662 = (a2_110654 + (W9_110647 * (0.3 + (0.4 * num(call(R4_110642, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t275317 = TX(17336); set(x_110641, NM(27), t275317, SITE(182679)); t275317; });
(void)({ const Value t275318 = x_110641; invoke(t275318, NM(179), SITE(182680), nullptr, uint32_t(0)); });
(void)({ const Value t275319 = x_110641; ({ const Value t275320[] = {Value(f20869(u_110662, y2_110661, vx_110643, hz_110644, H6_110639)), Value(y2_110661), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU83_5763}; invoke(t275319, NM(180), SITE(182681), t275320, uint32_t(7)); }); });
(void)({ const Value t275321 = x_110641; invoke(t275321, NM(181), SITE(182682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275322 = TX(17337); set(x_110641, NM(178), t275322, SITE(182683)); t275322; });
(void)({ const double t275323 = 1.3; set(x_110641, NM(182), Value(t275323), SITE(182684)); t275323; });
(void)({ const Value t275324 = x_110641; invoke(t275324, NM(179), SITE(182685), nullptr, uint32_t(0)); });
(void)({ const Value t275325 = x_110641; ({ const Value t275326[] = {Value(f20869(a2_110654, 0.0, vx_110643, hz_110644, H6_110639)), Value(0.0)}; invoke(t275325, NM(186), SITE(182686), t275326, uint32_t(2)); }); });
(void)({ const Value t275327 = x_110641; ({ const Value t275328[] = {Value(f20869(a2_110654, H6_110639, vx_110643, hz_110644, H6_110639)), Value(H6_110639)}; invoke(t275327, NM(185), SITE(182687), t275328, uint32_t(2)); }); });
(void)({ const Value t275329 = x_110641; invoke(t275329, NM(183), SITE(182688), nullptr, uint32_t(0)); });
}
} }
for (Walk t275330(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t275330.next();) { const Value t275331 = listOf(t275330.now()); Value a2_110663 = element(t275331, 0.0); Value y2_110664 = element(t275331, 1.0); Value r_110665 = element(t275331, 2.0);
{
(void)({ const Value t275332 = TX(17338); set(x_110641, NM(178), t275332, SITE(182689)); t275332; });
(void)({ const double t275333 = 1.8; set(x_110641, NM(182), Value(t275333), SITE(182690)); t275333; });
(void)({ const Value t275334 = x_110641; invoke(t275334, NM(179), SITE(182691), nullptr, uint32_t(0)); });
(void)({ const Value t275335 = x_110641; ({ const Value t275336[] = {Value((num(w_110636) * num(a2_110663))), Value((H6_110639 * num(y2_110664))), r_110665, Value((num(r_110665) * G.F5_5769)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t275335, NM(180), SITE(182692), t275336, uint32_t(7)); }); });
(void)({ const Value t275337 = x_110641; invoke(t275337, NM(183), SITE(182693), nullptr, uint32_t(0)); });
}
}
Value m3_110648 = ({ const Value t275338 = self; ({ const Value t275339[] = {Value((num(w_110636) / 4.0)), Value((H6_110639 / 4.0))}; invoke(t275338, NM(1532), SITE(182694), t275339, uint32_t(2)); }); }); Value y_110649 = ({ const Value t275340 = m3_110648; ({ const Value t275341[] = {TX(20)}; invoke(t275340, NM(43), SITE(182695), t275341, uint32_t(1)); }); });
(void)({ const Value t275342 = y_110649; ({ const Value t275343[] = {Value(0.25), Value(0.25)}; invoke(t275342, NM(175), SITE(182696), t275343, uint32_t(2)); }); });
(void)({ const Value t275344 = TX(17339); set(y_110649, NM(27), t275344, SITE(182697)); t275344; });
(void)({ const Value t275345 = y_110649; ({ const Value t275346[] = {Value(0.0), Value(0.0), w_110636, Value(H6_110639)}; invoke(t275345, NM(46), SITE(182698), t275346, uint32_t(4)); }); });
(void)({ const Value t275347 = TX(386); set(y_110649, NM(237), t275347, SITE(182699)); t275347; });
double cy_110650 = ({ double t275349 = ({ Value t275348 = get(L3_110635, NM(1098), SITE(182700)); (num(t275348) - num(get(L3_110635, NM(561), SITE(182701)))); }); (t275349 - (truthy(get(self, NM(478), SITE(182702))) ? 4.0 : 12.0)); });
(void)({ double t275350 = (num(w_110636) * 0.5); double t275351 = (num(w_110636) * (truthy(get(self, NM(478), SITE(182703))) ? 0.62 : 0.85)); double t275352 = (H6_110639 * (truthy(get(self, NM(478), SITE(182704))) ? 0.82 : 0.62)); f1852(y_110649, Value(t275350), Value(cy_110650), Value(t275351), Value(t275352), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t275353 = (num(w_110636) * 0.5); double t275354 = (num(w_110636) * 0.42); f1852(y_110649, Value(t275353), Value(cy_110650), Value(t275354), Value((H6_110639 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t275355 = TX(1957); set(x_110641, NM(237), t275355, SITE(182705)); t275355; });
(void)({ const Value t275356 = x_110641; ({ const Value t275357[] = {m3_110648, Value(1.0), Value(1.0), Value((num(get(m3_110648, NM(29), SITE(182706))) - 2.0)), Value((num(get(m3_110648, NM(42), SITE(182707))) - 2.0)), Value(0.0), Value(0.0), w_110636, Value(H6_110639)}; invoke(t275356, NM(47), SITE(182708), t275357, uint32_t(9)); }); });
(void)({ const Value t275358 = TX(110); set(x_110641, NM(237), t275358, SITE(182709)); t275358; });
(void)({ const Value t275359 = TX(17340); set(x_110641, NM(27), t275359, SITE(182710)); t275359; });
(void)({ const Value t275360 = x_110641; ({ const Value t275361[] = {Value(0.0), Value((-2.0)), w_110636, Value(2.0)}; invoke(t275360, NM(46), SITE(182711), t275361, uint32_t(4)); }); });
(void)({ const Value t275362 = TX(17341); set(x_110641, NM(27), t275362, SITE(182712)); t275362; });
(void)({ const Value t275363 = x_110641; ({ const Value t275364[] = {Value(0.0), Value(0.0), w_110636, Value(1.0)}; invoke(t275363, NM(46), SITE(182713), t275364, uint32_t(4)); }); });
return made(SHAPE(921), {c2_110640});
}
// notes 173525
Value w20905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_110889 = equal(get(self, NM(131), SITE(183192)), TX(3095)); Value t_110890 = (on13_110889 ? get(self, NM(152), SITE(183193)) : Value(0.0)); double FLY_110893 = 0.36; Value L3_110894 = get(self, NM(191), SITE(183194));
double out10_110895 = 0.0; double down5_110896 = 0.0;
if (on13_110889) {
{ double i_110911 = 0.0;
for (; (i_110911 < 50.0); (i_110911 = (i_110911 + 1.0))) {
{
if (less(t_110890, Value((num(f20907(i_110911)) - FLY_110893)), 1)) {
(out10_110895 = (out10_110895 + 1.0));
}
if (less(t_110890, f20907(i_110911), 1)) {
(down5_110896 = (down5_110896 + 1.0));
}
}
} }
}
double full_110897 = (1.0 - ((out10_110895 / 50.0) * 0.86));
Value heap5_110899 = Value(function(w20909, "heap5", 2, {L3_110894, self}, 2));
{ double s2_110923 = 0.0;
for (; (s2_110923 < 5.0); (s2_110923 = (s2_110923 + 1.0))) {
{
Value m3_110924 = ({ const Value t275921[] = {Value(({ double t275922 = down5_110896; (t275922 - (s2_110923 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp49_5765, undefined, t275921, uint32_t(3)); });
if (truthy(m3_110924)) {
(void)({ const Value t275923[] = {Value(s2_110923), m3_110924}; call(heap5_110899, undefined, t275923, uint32_t(2)); });
}
}
} }
double th2_110900 = (0.003 + (0.021 * full_110897)); double w_110901 = 0.162; double h4_110902 = 0.108; double rot_110903 = 0.05;
(void)({ const Value t275924 = self; ({ const Value t275925[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t275924, NM(4118), SITE(183195), t275925, uint32_t(6)); }); });
Value face5_110904 = Value(function(w20912, "face5", 2, {Value(w_110901), Value(h4_110902), Value(rot_110903), self}, 2));
{ double z_110930 = 0.0;
for (; (z_110930 < th2_110900); (void)(z_110930 = (z_110930 + 0.0022))) {
(void)({ const Value t275927[] = {Value(z_110930), ((z_110930 < 0.001) ? TX(17400) : TX(17401)), ((z_110930 < 0.001) ? Value(1.0) : TX(17402))}; call(face5_110904, undefined, t275927, uint32_t(3)); });
} }
double mouth2_110905 = (num(({ const Value t275928[] = {t_110890, Value(0.25), Value(0.5)}; call(G.st2_5768, undefined, t275928, uint32_t(3)); })) * (on13_110889 ? 1.0 : 0.0));
if (((mouth2_110905 > 0.01) && (out10_110895 < 50.0))) {
(void)({ const Value t275929 = self; ({ const Value t275930[] = {Value(1.0), Value((th2_110900 * 0.6)), Value(function(w20915, "", 1, {Value(h4_110902), Value(mouth2_110905), Value(rot_110903), self}, 2))}; invoke(t275929, NM(1230), SITE(183196), t275930, uint32_t(3)); }); });
}
(void)({ const Value t275931[] = {Value(th2_110900), TX(17403)}; call(face5_110904, undefined, t275931, uint32_t(2)); });
(void)({ const Value t275932 = self; ({ const Value t275933[] = {Value(1.0), Value(th2_110900), Value(function(w20918, "", 1, {Value(w_110901), Value(h4_110902), Value(mouth2_110905), Value(rot_110903)}, 2))}; invoke(t275932, NM(1230), SITE(183197), t275933, uint32_t(3)); }); });
Value b_110906 = (on13_110889 ? ({ const Value t275934[] = {t_110890, Value(0.06), Value(0.3)}; call(G.st2_5768, undefined, t275934, uint32_t(3)); }) : Value(0.0));
if (less(b_110906, Value(1.0), 0)) {
{ Box* z_110936 = box(Value(0.0));
for (bool t275935 = false;; t275935 = true) { if (t275935) { z_110936 = box(z_110936->v); (void)(z_110936->v = add(z_110936->v, Value(0.004)));
 } if (!less(z_110936->v, Value((th2_110900 + 0.001)), 2)) break;
(void)({ const Value t275936 = self; ({ const Value t275937[] = {Value(1.0), z_110936->v, Value(function(w20920, "", 1, {b_110906, Value(h4_110902), Value(reinterpret_cast<uint64_t>(z_110936), 0), Value(th2_110900), Value(rot_110903)}, 2))}; invoke(t275936, NM(1230), SITE(183198), t275937, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t275938 = self; ({ const Value t275939[] = {Value(1.0), Value(0.001), Value(function(w20922, "", 1, {Value(w_110901)}, 2))}; invoke(t275938, NM(1230), SITE(183199), t275939, uint32_t(3)); }); });
}
if (on13_110889) {
{ Box* i_110941 = box(Value(0.0));
for (bool t275940 = false;; t275940 = true) { if (t275940) { i_110941 = box(i_110941->v); (i_110941->v = Value((num(i_110941->v) + 1.0)));
 } if (!less(i_110941->v, Value(50.0), 0)) break;
{
double u_110942 = (((num(t_110890) - num(f20907(num(i_110941->v)))) + FLY_110893) / FLY_110893);
if (((u_110942 <= 0.0) || (u_110942 >= 1.0))) {
continue;
}
double s2_110943 = double(i32((num(i_110941->v) / 10.0)) | i32(0.0)); const Value t275943 = listOf(({ const Value t275941 = self; ({ const Value t275942[] = {Value(s2_110943)}; invoke(t275941, NM(1702), SITE(183200), t275942, uint32_t(1)); }); })); Value X_110944 = element(t275943, 0.0); Value Y_110945 = element(t275943, 1.0); const Value t275944 = listOf(f20908(num(i_110941->v))); Value r_110946 = element(t275944, 0.0); Value uu_110947 = element(t275944, 1.0); Value vv_110948 = element(t275944, 2.0); const Value t275947 = listOf(({ const Value t275945 = self; ({ const Value t275946[] = {Value(1.0), Value(0.0), Value(((h4_110902 / 2.0) + 0.02)), Value(0.0)}; invoke(t275945, NM(867), SITE(183201), t275946, uint32_t(4)); }); })); Value X02_110949 = element(t275947, 0.0); Value Y02_110950 = element(t275947, 1.0); Value e_110951 = ({ const Value t275948[] = {Value(u_110942)}; call(G.ease24_5767, undefined, t275948, uint32_t(1)); }); double z_110952 = (((0.02 * (1.0 - u_110942)) + ((0.3 * u_110942) * (1.0 - u_110942))) + (Jmod(num(i_110941->v), 10.0) * 0.0011));
(void)({ const Value t275949 = self; ({ const Value t275950[] = {listed({({ const Value t275951[] = {X02_110949, X_110944, e_110951}; call(G.mix35_5766, undefined, t275951, uint32_t(3)); }), ({ const Value t275952[] = {Y02_110950, Y_110945, e_110951}; call(G.mix35_5766, undefined, t275952, uint32_t(3)); })}), Value(z_110952), Value(function(w20923, "", 1, {uu_110947, Value(u_110942), vv_110948, r_110946, Value(reinterpret_cast<uint64_t>(i_110941), 0), self}, 2))}; invoke(t275949, NM(1230), SITE(183202), t275950, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 173581
Value w20923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_110947 = c.fn->held_()[0]; const double u_110942 = num(c.fn->held_()[1]); const Value vv_110948 = c.fn->held_()[2]; const Value r_110946 = c.fn->held_()[3]; Box* i_110941 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_110953 = c[0]; 
return ({ const Value t276015 = p_110953; ({ const Value t276016[] = {Value((num(uu_110947) * u_110942)), Value((num(vv_110948) * u_110942)), Value(function(w20924, "", 1, {self}, 2)), Value(({ double t276018 = (num(r_110946) * u_110942); (t276018 + (((num(({ const Value t276017[] = {Value(5.0), i_110941->v}; call(G.hash_259, undefined, t276017, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_110942 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_110942 * M_PI))) * num(({ const Value t276019[] = {Value(6.0), i_110941->v}; call(G.hash_259, undefined, t276019, uint32_t(2)); })))))}; invoke(t276015, NM(457), SITE(183226), t276016, uint32_t(6)); }); });
}
// function 174037
Value w20989(const Call& c) { (void)c;     Value p2_111170 = c[0]; 
return ({ const Value t276589 = p2_111170; ({ const Value t276590[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276589, NM(340), SITE(183659), t276590, uint32_t(4)); }); });
}
// function 174118
Value w21004(const Call& c) { (void)c;   const double f3_111213 = num(c.fn->held_()[0]);  Value p2_111214 = c[0]; 
for (Walk t276711(listed({Value((-1.0)), Value(1.0)})); t276711.next();) { Value d_111215 = t276711.now();
(void)({ const Value t276712 = p2_111214; ({ const Value t276713[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_111215) * (0.006 + (0.017 * f3_111213)))), Value(0.017)}), listed({Value((num(d_111215) * (0.008 + (0.012 * f3_111213)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17500), TX(17501), Value(0.0012)}; invoke(t276712, NM(253), SITE(183759), t276713, uint32_t(4)); }); });
}
(void)({ const Value t276714 = p2_111214; ({ const Value t276715[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17502), Value(0.0)}; invoke(t276714, NM(246), SITE(183760), t276715, uint32_t(6)); }); });
return undefined;
}
// burst 174381
Value w21032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111369 = c[0]; Value u_111370 = c[1]; const Value t277083 = listOf(c[2]); Value at15_111371 = element(t277083, 0.0); Value a2_111372 = element(t277083, 1.0); Value b_111373 = element(t277083, 2.0); Value r_111374 = element(t277083, 3.0); Value col_111375 = element(t277083, 4.0); 
double n3_111376 = 38.0; Value c2_111377 = glue({TX(2489), col_111375, TX(22)});
if (less(u_111370, Value(0.5), 0)) {
(void)({ const Value t277084 = p_111369; ({ const Value t277085[] = {a2_111372, b_111373, Value(({ double t277086 = (num(r_111374) * 0.7); (t277086 * num(add(Value(0.4), u_111370))); })), col_111375, Value((0.5 * (1.0 - (num(u_111370) / 0.5))))}; invoke(t277084, NM(239), SITE(183971), t277085, uint32_t(5)); }); });
}
{ double i_111378 = 0.0;
for (; (i_111378 < n3_111376); (i_111378 = (i_111378 + 1.0))) {
{
double e_111379 = ({ double t277090 = ({ double t277088 = (i_111378 / n3_111376); (t277088 * num(G.TAU85_5814)); }); (t277090 + (num(({ const Value t277089[] = {Value(double(i32((num(at15_111371) * 10.0)) | i32(0.0))), Value(i_111378)}; call(G.hash_259, undefined, t277089, uint32_t(2)); })) * 0.2)); }); double v_111380 = (num(r_111374) * (0.62 + (0.42 * num(({ const Value t277091[] = {Value(51.0), Value(i_111378), Value(double(i32((num(at15_111371) * 10.0)) | i32(0.0)))}; call(G.hash_259, undefined, t277091, uint32_t(3)); }))))); double life_111381 = (1.35 + (0.7 * num(({ const Value t277092[] = {Value(52.0), Value(i_111378)}; call(G.hash_259, undefined, t277092, uint32_t(2)); })))); double q2_111382 = (num(u_111370) / life_111381);
if ((q2_111382 >= 1.0)) {
continue;
}

(void)({ const Value t277093 = p_111369; ({ const Value t277094[] = {Value(Jpow((1.0 - q2_111382), 0.8)), Value(function(w21034, "", 1, {u_111370, c2_111377, a2_111372, Value(e_111379), Value(v_111380), b_111373}, 2))}; invoke(t277093, NM(1025), SITE(183972), t277094, uint32_t(2)); }); });
}
} }
return undefined;
}
// prace 175031
Value w21130(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111736 = c[0]; 
Value la_111737 = ({ const Value t277920[] = {get(q2_111736, NM(886), SITE(184353))}; call(G.long3_5849, undefined, t277920, uint32_t(1)); }); Value lb_111738 = ({ const Value t277921[] = {get(q2_111736, NM(2769), SITE(184354))}; call(G.long3_5849, undefined, t277921, uint32_t(1)); }); double w_111739 = Jmax(11.5, num(add(add(la_111737, Value(Jmin(num(lb_111738), 5.0))), Value(3.4)))); double a2_111740 = (0.3 + (num(la_111737) / 2.0)); Value b_111741 = ({ Value t277922 = add(la_111737, Value(2.9)); add(t277922, Value((num(lb_111738) / 2.0))); });
return made(SHAPE(2817), {Value(w_111739), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t277923 = G.UNDER5_5864; ({ const Value t277924[] = {Value(function(w21131, "", 1, {Value(w_111739)}, 2))}; invoke(t277923, NM(16), SITE(184355), t277924, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4494), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14292), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14293), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4486), Value((-4.0)), Value(0.6)})}), Value(function(w21132, "back", 3, {la_111737, lb_111738}, 2)), Value(function(w21133, "live", 2, {q2_111736, Value(a2_111740), b_111741, la_111737}, 2))});
}
// live 175188
Value w21152(const Call& c) { Globals& G = *now_; (void)c;     Value p_111805 = c[0]; Value t_111806 = c[1]; 
(void)({ const Value t278096[] = {p_111805, Value(1.9), TX(815), ({ Obj* t278097 = object(3); t278097->put(NM(152), t_111806); t278097->put(NM(144), Value(1.0)); copyInto(t278097, (less(t_111806, Value(1.8), 0) ? made(SHAPE(927), {made(SHAPE(1425), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t278098[] = {Value((num(t_111806) * 11.0))}; call(G.sin9_5842, undefined, t278098, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_111806, Value(5.4), 0) ? made(SHAPE(578), {TX(826)}) : made(SHAPE(927), {made(SHAPE(1425), {listed({Value(0.34), Value((0.02 + ({ double t278100 = (0.05 * Jmax(0.0, num(({ const Value t278099[] = {Value(((num(t_111806) - 5.4) * 6.0))}; call(G.sin9_5842, undefined, t278099, uint32_t(1)); })))); (t278100 * (less(t_111806, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t278097}; })}; call(G.man2_5847, undefined, t278096, uint32_t(4)); });
(void)({ const Value t278101[] = {p_111805, Value(5.0), Value(0.6)}; call(G.bar2_5866, undefined, t278101, uint32_t(3)); });
(void)({ const Value t278102[] = {p_111805, Value(2.55)}; call(G.till_5867, undefined, t278102, uint32_t(2)); });
(void)({ const Value t278103 = p_111805; ({ const Value t278104[] = {Value(4.1), Value(0.99), Value(function(w21153, "", 1, {}, 2))}; invoke(t278103, NM(457), SITE(184443), t278104, uint32_t(3)); }); });
return undefined;
}
// box 175340
Value w21178(const Call& c) { (void)c;     Value q2_111869 = c[0]; 
return made(SHAPE(2814), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4494), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(563), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4018), Value((-10.0)), Value(0.2)})}), Value(function(w21179, "back", 3, {}, 2)), Value(function(w21183, "live", 2, {}, 2))});
}
// salt 177283
Value w21478(const Call& c) { (void)c;      
return made(SHAPE(2899), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4804), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21479, "back", 3, {}, 2)), Value(function(w21480, "live", 3, {}, 2))});
}
// tapehands 177583
Value w21531(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112883 = c[0]; 
return ({ const Value t281058[] = {Value(0.86), Value(0.0), Value(function(w21532, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4018), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18075), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w21533, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281058, uint32_t(4)); });
}
// function 177984
Value w21619(const Call& c) { Globals& G = *now_; (void)c;   Box* i_113166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_113167 = c[0]; 
(void)({ const Value t281756 = p2_113167; ({ const Value t281757[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t281758 = listed({TX(17909), TX(18101), TX(17131), TX(18254)}); element(t281758, i_113166->v); }), G.INK22_5892, Value(0.002), Value(0.0018)}; invoke(t281756, NM(157), SITE(186112), t281757, uint32_t(8)); }); });
if (!truthy(i_113166->v)) {
{
(void)({ const Value t281759 = p2_113167; ({ const Value t281760[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18255), G.INK22_5892, Value(0.0018)}; invoke(t281759, NM(253), SITE(186113), t281760, uint32_t(4)); }); });
(void)({ const Value t281761 = p2_113167; ({ const Value t281762[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18256), G.INK22_5892, Value(0.0), Value(0.0014)}; invoke(t281761, NM(157), SITE(186114), t281762, uint32_t(8)); }); });
(void)({ const Value t281763 = p2_113167; ({ const Value t281764[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17909), Value(0.0)}; invoke(t281763, NM(253), SITE(186115), t281764, uint32_t(3)); }); });
(void)({ const Value t281765 = p2_113167; ({ const Value t281766[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18257), Value(0.0018)}; invoke(t281765, NM(203), SITE(186116), t281766, uint32_t(3)); }); });
(void)({ const Value t281767[] = {p2_113167, TX(18258), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17907)}; call(G.hand5_5936, undefined, t281767, uint32_t(6)); });
}
}
return undefined;
}
// function 178350
Value w21692(const Call& c) { (void)c;     Value a2_113384 = c[0]; Value b_113385 = c[1]; 
return Value(({ Value t282302 = element(a2_113384, 0.0); (num(t282302) - num(element(b_113385, 0.0))); }));
}
// function 178930
Value w21782(const Call& c) { (void)c;     Value d_113563 = c[0]; 
return get(d_113563, NM(152), SITE(187227));
}
// bestKey 179633
Value w21973(const Call& c) { Globals& G = *now_; (void)c;     Value i_113971 = c[0]; Value t284575 = c[1]; if (t284575.undef()) t284575 = TX(18664); Value list5_113972 = t284575; 
Value m3_113973 = lengthOf(({ const Value t284576[] = {get(G.S36_6008, NM(448), SITE(188773)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.changed_4389, undefined, t284576, uint32_t(2)); }), SITE(188774));
return ({ Value t284580 = ({ Value t284579 = ({ Value t284577 = add(list5_113972, i_113971); add(t284577, (equal(get(G.S36_6008, NM(1370), SITE(188776)), Value(2.0)) ? TX(2) : add(TX(2884), get(G.S36_6008, NM(1370), SITE(188775))))); }); add(t284579, ((equal(get(G.S36_6008, NM(448), SITE(188778)), Value(2.0)) && !truthy(m3_113973)) ? TX(2) : ({ Value t284578 = add(TX(18665), get(G.S36_6008, NM(448), SITE(188777))); add(t284578, (truthy(m3_113973) ? TX(1494) : TX(2))); }))); }); add(t284580, call(G.under13_6012, undefined, nullptr, uint32_t(0))); });
}
// function 180211
Value w22018(const Call& c) { Globals& G = *now_; (void)c;     Value e_114035 = c[0]; 
if ((({ Value t284960 = ({ const Value t284959 = global(NM(1071), SITE(189119)); invoke(t284959, NM(979), SITE(189120), nullptr, uint32_t(0)); }); (num(t284960) - num(G.swallow_6052)); }) < 900.0)) {
{
(void)(G.swallow_6052 = Value((-9000000000.0)));
(void)({ const Value t284961 = e_114035; invoke(t284961, NM(3671), SITE(189121), nullptr, uint32_t(0)); });
(void)({ const Value t284962 = e_114035; invoke(t284962, NM(2423), SITE(189122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foot7 180551
Value w22049(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285226 = G.S36_6008; ({ const double t285225 = ({ double t285222 = G.byUp_6088; double t285223 = G.byDown_6089; Value t285224 = G.byPad_6090; Jmax(Jmax(Jmax(t285222, t285223), num(t285224)), G.byKey2_6091); }); set(t285226, NM(1996), Value(t285225), SITE(189403)); t285225; }); });
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
return undefined;
}
// things20 182001
Value w22342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286672 = ({ Arr* t286669 = array(1); spread(t286669, ({ const Value t286670 = call(G.room7_6272, undefined, nullptr, uint32_t(0)); ({ const Value t286671[] = {TX(19209)}; invoke(t286670, NM(2439), SITE(190756), t286671, uint32_t(1)); }); })); Value{t286669}; }); ({ const Value t286673[] = {Value(function(w22343, "", 1, {}, 2))}; invoke(t286672, NM(53), SITE(190757), t286673, uint32_t(1)); }); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w84, "shadows.js:40 function"},
{(const void*)f92, "leafwork.js:18 there2"},
{(const void*)f313, "germanyland.js:142 r"}, {(const void*)w313, "germanyland.js:142 r"},
{(const void*)w678, "figure.js:212 jack"},
{(const void*)w742, "fauna.js:195 function"},
{(const void*)f744, "fauna.js:196 limbs2"},
{(const void*)f780, "wildkin.js:53 neck"},
{(const void*)f844, "stationroom.js:83 put7"},
{(const void*)w854, "stationroom.js:98 function"},
{(const void*)w894, "roadstop.js:34 see"},
{(const void*)f963, "restplace.js:64 dim15"},
{(const void*)w992, "stationlocal.js:58 function"},
{(const void*)w1159, "stationlocal.js:161 function"},
{(const void*)w1351, "stationrest.js:54 function"},
{(const void*)w1356, "stationrest.js:56 function"},
{(const void*)g1369, "stationrest.js:62 function"}, {(const void*)w1369, "stationrest.js:62 function"},
{(const void*)w1372, "stationrest.js:63 function"},
{(const void*)w1390, "stationrest.js:71 function"},
{(const void*)g1397, "stationrest.js:73 function"}, {(const void*)w1397, "stationrest.js:73 function"},
{(const void*)w1426, "stationmoonrest.js:32 function"},
{(const void*)g1440, "stationmoonrest.js:40 function"}, {(const void*)w1440, "stationmoonrest.js:40 function"},
{(const void*)f1474, "stationmoon.js:11 O2"},
{(const void*)f1549, "stationway.js:22 r"},
{(const void*)f1607, "roadposts.js:15 chevron"},
{(const void*)w1649, "carpipes.js:24 function"},
{(const void*)w1734, "carart.js:1361 function"},
{(const void*)f1829, "clouds.js:227 halo"},
{(const void*)f1842, "weather.js:227 n3"},
{(const void*)w1873, "shopwrecks.js:42 function"},
{(const void*)f2059, "light.js:167 w"},
{(const void*)f2123, "roadview.js:393 clod"},
{(const void*)f2248, "roadview.js:602 blinkOn"}, {(const void*)w2248, "roadview.js:602 blinkOn"},
{(const void*)f2258, "roadview.js:662 top3"},
{(const void*)w2261, "roadview.js:662 function"},
{(const void*)f2286, "roadview.js:690 cutOf"},
{(const void*)f2367, "roadview.js:201 unlit2"},
{(const void*)f2456, "roadview.js:712 hot3"}, {(const void*)w2456, "roadview.js:712 hot3"},
{(const void*)w2458, "roadview.js:712 function"},
{(const void*)w2497, "roadview.js:886 function"},
{(const void*)w2546, "nevadaview.js:77 function"},
{(const void*)f2587, "nevadaview.js:317 house2"},
{(const void*)w2720, "nevadacity.js:155 function"},
{(const void*)f2797, "africaview.js:134 P15"},
{(const void*)w2867, "asiaview.js:124 function"},
{(const void*)f2983, "africaplaces.js:36 ring7"},
{(const void*)f3003, "africaplaces.js:84 medinahouse"}, {(const void*)w3003, "africaplaces.js:84 medinahouse"},
{(const void*)f3076, "floridaview.js:325 hotel2"}, {(const void*)w3076, "floridaview.js:325 hotel2"},
{(const void*)f3210, "mooncity.js:62 look3"},
{(const void*)f3228, "mooncity.js:95 seen2"}, {(const void*)w3228, "mooncity.js:95 seen2"},
{(const void*)w3257, "mooncity.js:111 look"},
{(const void*)w3305, "mooncity.js:172 function"},
{(const void*)f3336, "mooncity.js:199 clear2"},
{(const void*)f3397, "moonsky.js:56 fb2"},
{(const void*)f3421, "moonlockview.js:88 locks"},
{(const void*)w3467, "dreamview.js:18 function"},
{(const void*)f3697, "japantowns.js:25 shrine2"},
{(const void*)f3705, "japantowns.js:35 r"},
{(const void*)w3753, "japansights.js:90 function"},
{(const void*)w3767, "japanplaces.js:91 function"},
{(const void*)f3866, "gorge.js:72 r"},
{(const void*)f3898, "bridges.js:43 mid5"},
{(const void*)w3943, "earth.js:73 function"},
{(const void*)f4002, "earth.js:124 on13"},
{(const void*)f4072, "borewall.js:7 at15"},
{(const void*)f4084, "borewall.js:27 half0"},
{(const void*)w4216, "canyon.js:42 function"},
{(const void*)f4218, "stakes.js:6 P15"},
{(const void*)w4286, "form3.js:102 function"},
{(const void*)f4299, "form3.js:113 clip2"},
{(const void*)f4434, "houses.js:41 col"},
{(const void*)f4436, "houses.js:41 land2"},
{(const void*)f4459, "lineup.js:15 plate6"},
{(const void*)f4563, "meet.js:114 at15"},
{(const void*)f4586, "lines.js:20 lines2"},
{(const void*)f4599, "tokyo.js:34 hh"}, {(const void*)w4599, "tokyo.js:34 hh"},
{(const void*)f4600, "tokyo.js:34 near13"}, {(const void*)w4600, "tokyo.js:34 near13"},
{(const void*)w4634, "wetland.js:24 function"},
{(const void*)w4771, "solid.js:62 function"},
{(const void*)w4873, "solid.js:138 function"},
{(const void*)w4894, "traffic.js:20 function"},
{(const void*)w4925, "traffic.js:154 front"},
{(const void*)w4978, "fleet.js:11 function"},
{(const void*)f5066, "scene.js:238 cog"},
{(const void*)f5119, "ground.js:34 t"},
{(const void*)w5198, "builder.js:119 function"},
{(const void*)f5221, "builder.js:16 dreamFor"},
{(const void*)f5232, "builder.js:35 buildable"},
{(const void*)w5260, "builder.js:59 function"},
{(const void*)f5269, "builder.js:98 steps3"},
{(const void*)w5295, "story.js:573 function"},
{(const void*)f5303, "story.js:531 ctx"}, {(const void*)w5303, "story.js:531 ctx"},
{(const void*)f5341, "career.js:256 on13"},
{(const void*)w5427, "career.js:651 run7"},
{(const void*)f5476, "career.js:767 settle2"},
{(const void*)f5504, "career.js:863 endWeek"},
{(const void*)w5522, "career.js:898 function"},
{(const void*)w5669, "shopmarta.js:22 function"},
{(const void*)f5762, "shopollie.js:128 extras"}, {(const void*)w5762, "shopollie.js:128 extras"},
{(const void*)w5780, "shopollie.js:144 function"},
{(const void*)f5788, "shopdrive.js:17 plan7"}, {(const void*)w5788, "shopdrive.js:17 plan7"},
{(const void*)w5871, "shophome.js:64 function"},
{(const void*)w5957, "shopshed.js:166 function"},
{(const void*)w5983, "shopshed.js:201 fx"},
{(const void*)f5985, "shopshed.js:206 silence"},
{(const void*)f6022, "shopshed.js:249 corner3"}, {(const void*)w6022, "shopshed.js:249 corner3"},
{(const void*)f6133, "shopacts.js:44 service"}, {(const void*)w6133, "shopacts.js:44 service"},
{(const void*)w6137, "shopacts.js:47 function"},
{(const void*)f6141, "shopacts.js:52 small10"},
{(const void*)f6163, "shopacts.js:80 blower"}, {(const void*)w6163, "shopacts.js:80 blower"},
{(const void*)w6259, "shopdeal.js:91 function"},
{(const void*)w6285, "shopbig.js:17 fx"},
{(const void*)w6305, "shopbig.js:43 function"},
{(const void*)w6319, "shopbig.js:72 function"},
{(const void*)w6540, "draw.js:128 function"},
{(const void*)w6576, "draw.js:215 function"},
{(const void*)w6625, "draw.js:284 function"},
{(const void*)f6651, "draw.js:342 k"}, {(const void*)w6651, "draw.js:342 k"},
{(const void*)w6655, "draw.js:345 X"},
{(const void*)w6660, "draw.js:352 function"},
{(const void*)w6760, "dials2.js:224 max"},
{(const void*)w7021, "dials.js:323 live"},
{(const void*)w7028, "dials.js:339 wing"},
{(const void*)w7038, "dials.js:366 function"},
{(const void*)w7078, "dials.js:413 pos"},
{(const void*)w7173, "clocks.js:6 mix2"},
{(const void*)w7187, "clocks.js:21 v"},
{(const void*)w7191, "clocks.js:27 M"},
{(const void*)w7298, "clocks.js:305 function"},
{(const void*)w7335, "report.js:27 start"},
{(const void*)w7336, "report.js:31 mark"},
{(const void*)w7344, "report.js:42 function"},
{(const void*)w7504, "puff.js:11 vent"},
{(const void*)w7559, "form.js:43 roundRect"},
{(const void*)w7571, "water.js:30 sill"},
{(const void*)w7675, "germanchurches.js:40 draw"},
{(const void*)w7946, "alpsview.js:153 balloonup"},
{(const void*)w8032, "germanysights.js:131 interchange"},
{(const void*)w8034, "germanysights.js:133 logistics"},
{(const void*)w8159, "germanyregions.js:43 species"},
{(const void*)w8200, "germanylittles.js:65 cranes"},
{(const void*)w8329, "roadcars.js:5 P3"},
{(const void*)w8517, "roadroom.js:23 slip"},
{(const void*)w8636, "traffic.js:75 aside"},
{(const void*)w8657, "traffic.js:129 want"},
{(const void*)w8707, "figure.js:35 engine"},
{(const void*)w8792, "figure.js:121 jump"},
{(const void*)w8800, "figure.js:130 creep"},
{(const void*)w8830, "fauna.js:118 function"},
{(const void*)g8979, "stationroom.js:50 keep"}, {(const void*)w8979, "stationroom.js:50 keep"},
{(const void*)w9008, "stationkinds.js:90 function"},
{(const void*)w9016, "stationkinds.js:110 function"},
{(const void*)w9281, "stationlife.js:45 function"},
{(const void*)w9293, "stationlife.js:71 constructor"},
{(const void*)w9386, "stationlife.js:177 function"},
{(const void*)w9456, "stationlife.js:257 covered"},
{(const void*)w9521, "roadsky.js:51 function"},
{(const void*)w9523, "roadsky.js:69 glider"},
{(const void*)w9587, "bodylight.js:11 blur"},
{(const void*)w9706, "carart.js:1345 function"},
{(const void*)w9778, "shopthings.js:1 vice"},
{(const void*)w9826, "roadage.js:86 make"},
{(const void*)f9832, "roadage.js:90 lights3"},
{(const void*)w9855, "roadage.js:123 function"},
{(const void*)w9948, "leaf.js:5 now2"},
{(const void*)w9963, "clouds.js:113 DOM8"},
{(const void*)w9990, "weather.js:73 mine"},
{(const void*)w10003, "weather.js:91 course"},
{(const void*)w10049, "wild.js:45 fly"},
{(const void*)w10166, "weatherview.js:130 seen"},
{(const void*)w10268, "shopthings.js:128 function"},
{(const void*)w10409, "light.js:147 lampAt"},
{(const void*)w10530, "alpssights.js:33 romanchurch"},
{(const void*)w10641, "alpsland.js:12 function"},
{(const void*)w10738, "alpslittles.js:40 applecrates"},
{(const void*)w10899, "nevadaview.js:252 rider4"},
{(const void*)w10905, "nevadaview.js:257 function"},
{(const void*)w10910, "nevadaview.js:265 mustangs"},
{(const void*)f10954, "nevadaview.js:341 mat5"},
{(const void*)w10986, "nevadaland.js:26 function"},
{(const void*)w11020, "nevadaland.js:143 palmRow"},
{(const void*)w11039, "nevadaregions.js:6 night"},
{(const void*)w11131, "nevadasights.js:47 function"},
{(const void*)w11174, "nevadasights.js:96 logcabins"},
{(const void*)w11202, "nevadasights.js:130 blimphall"},
{(const void*)w11296, "nevadalittles.js:78 showgirls"},
{(const void*)w11364, "nevadalittles.js:156 boardwalk"},
{(const void*)w11454, "nevadacity.js:146 LIGHTS"},
{(const void*)w11497, "africaplants.js:21 banana"},
{(const void*)w11593, "africalittles.js:47 desertlions"},
{(const void*)w11767, "stalls.js:18 function"},
{(const void*)f11823, "africamarket.js:33 pot2"},
{(const void*)w11859, "asiaview.js:10 pane3"},
{(const void*)f11898, "asiaview.js:55 put7"},
{(const void*)w11968, "asiaview.js:286 fleet"},
{(const void*)w11999, "asiaview.js:331 function"},
{(const void*)w12033, "asiaview.js:427 function"},
{(const void*)f12196, "africaplaces.js:134 side7"},
{(const void*)w12208, "africaplaces.js:146 boma"},
{(const void*)w12248, "africaplaces.js:188 function"},
{(const void*)w12250, "africaplaces.js:190 function"},
{(const void*)w12296, "africa.js:14 function"},
{(const void*)w12354, "asiabazaar.js:9 buyers2"},
{(const void*)w12356, "asiabazaar.js:9 function"},
{(const void*)w12374, "asiabazaar.js:25 function"},
{(const void*)w12378, "asiabazaar.js:28 function"},
{(const void*)w12381, "asiabazaar.js:32 poultry"},
{(const void*)w12456, "asia.js:58 ground"},
{(const void*)w12510, "floridaview.js:46 add4"},
{(const void*)w12587, "floridaview.js:222 lounger"},
{(const void*)w12721, "floridaplaces.js:161 function"},
{(const void*)w12779, "floridaplaces.js:218 function"},
{(const void*)f13209, "mooncity.js:242 half5"},
{(const void*)w13268, "moonlockview.js:123 lockFolk"},
{(const void*)w13319, "moonstation.js:66 glass"},
{(const void*)w13417, "dream.js:14 polar"},
{(const void*)w13466, "japankit.js:55 function"},
{(const void*)f13504, "japankit.js:110 to"},
{(const void*)w13654, "japanplaces.js:73 garden"},
{(const void*)w13657, "japanplaces.js:74 function"},
{(const void*)w13762, "japanlittles.js:95 streetsign"},
{(const void*)w13768, "japanlittles.js:102 dango"},
{(const void*)w13832, "japancars.js:43 roof"},
{(const void*)w14061, "roofs.js:117 function"},
{(const void*)f14095, "rails.js:34 D10"},
{(const void*)w14164, "sites.js:50 camper"},
{(const void*)w14175, "sites.js:65 speakers"},
{(const void*)w14201, "sites.js:103 reel"},
{(const void*)w14331, "stop.js:58 function"},
{(const void*)f14409, "moon.js:51 line8"}, {(const void*)w14409, "moon.js:51 line8"},
{(const void*)w14414, "moon.js:53 function"},
{(const void*)w14433, "moon.js:74 function"},
{(const void*)w14573, "moon.js:161 function"},
{(const void*)w14587, "moon.js:167 bridge"},
{(const void*)w14652, "moon.js:244 u"},
{(const void*)w14708, "meet.js:1 arena"},
{(const void*)w14744, "loose.js:26 blow"},
{(const void*)w14973, "scene.js:229 function"},
{(const void*)w15070, "scene.js:341 function"},
{(const void*)w15083, "scene.js:355 function"},
{(const void*)w15126, "scene.js:423 at15"},
{(const void*)f15129, "scene.js:429 u"}, {(const void*)w15129, "scene.js:429 u"},
{(const void*)w15140, "scene.js:441 function"},
{(const void*)w15169, "sky.js:64 draw"},
{(const void*)w15246, "traffic.js:24 seat"},
{(const void*)w15402, "traffic.js:326 nose"},
{(const void*)w15467, "traffic.js:465 back"},
{(const void*)w15507, "traffic.js:512 nose"},
{(const void*)w15525, "traffic.js:547 mirrorglass"},
{(const void*)w15533, "traffic.js:564 front"},
{(const void*)w15624, "eight.js:4 function"},
{(const void*)w15638, "eight.js:58 front"},
{(const void*)w15724, "young.js:24 rim2"},
{(const void*)w15772, "young.js:441 function"},
{(const void*)w15845, "street.js:246 bonnet"},
{(const void*)w15866, "street.js:422 draw"},
{(const void*)w15998, "cars3.js:223 rear"},
{(const void*)w16065, "cars2.js:428 bonnet"},
{(const void*)w16082, "groupc.js:55 bonnet"},
{(const void*)w16141, "hoods.js:73 draw"},
{(const void*)w16185, "out.js:6 function"},
{(const void*)w16222, "out.js:45 function"},
{(const void*)w16227, "out.js:59 blown"},
{(const void*)f16229, "out.js:60 bx3"},
{(const void*)w16324, "herd.js:36 function"},
{(const void*)w16327, "moonview.js:3 mixc13"},
{(const void*)w16416, "rubber.js:21 next"},
{(const void*)w16463, "fall.js:31 constructor"},
{(const void*)w16469, "fall.js:38 draw"},
{(const void*)w16645, "room.js:64 mirror"},
{(const void*)w16656, "young.js:15 door"},
{(const void*)w16674, "street.js:47 door"},
{(const void*)w16737, "cab.js:6 clamp15"},
{(const void*)w16813, "heat.js:3 ease8"},
{(const void*)w16870, "scene.js:151 spray"},
{(const void*)w16988, "scene.js:615 function"},
{(const void*)f16995, "scene.js:623 Y"},
{(const void*)w17026, "crash.js:18 follow"},
{(const void*)w17101, "ride.js:69 function"},
{(const void*)f17141, "strip.js:91 side7"},
{(const void*)w17284, "crowd.js:99 function"},
{(const void*)w17358, "crowd.js:278 function"},
{(const void*)w17377, "surroundlife.js:9 mild"},
{(const void*)w17400, "surroundlife.js:33 function"},
{(const void*)w17413, "surroundlife.js:47 function"},
{(const void*)w17419, "surroundlife.js:53 function"},
{(const void*)w17639, "surround.js:74 function"},
{(const void*)w17716, "surround.js:155 function"},
{(const void*)w17725, "surround.js:162 function"},
{(const void*)w17867, "station.js:126 function"},
{(const void*)w17873, "station.js:127 function"},
{(const void*)w17895, "station.js:155 function"},
{(const void*)w17919, "station.js:207 function"},
{(const void*)g17947, "radio.js:32 load"}, {(const void*)w17947, "radio.js:32 load"},
{(const void*)w18185, "venue.js:71 slow"},
{(const void*)w18197, "venue.js:99 floor"},
{(const void*)f18222, "venue.js:123 q8"}, {(const void*)w18222, "venue.js:123 q8"},
{(const void*)w18275, "roaddock.js:13 bayOf"},
{(const void*)w18278, "roaddock.js:19 wish"},
{(const void*)w18366, "tour.js:91 event"},
{(const void*)w18441, "tour.js:250 function"},
{(const void*)w18469, "hello.js:6 clamp28"},
{(const void*)w18516, "hello.js:60 hints"},
{(const void*)w18542, "pad.js:32 raw"},
{(const void*)w18593, "story.js:29 tease"},
{(const void*)w18640, "story.js:122 act"},
{(const void*)w18860, "story.js:509 function"},
{(const void*)w18987, "career.js:300 function"},
{(const void*)w19009, "career.js:344 wayOf"},
{(const void*)w19107, "career.js:500 ok"},
{(const void*)w19222, "career.js:630 between"},
{(const void*)w19249, "career.js:662 skyAt"},
{(const void*)w19327, "career.js:967 function"},
{(const void*)w19372, "career.js:1007 function"},
{(const void*)w19448, "career.js:1048 function"},
{(const void*)w19647, "shopway.js:18 function"},
{(const void*)w19668, "shopollie.js:1 act"},
{(const void*)w19728, "shopollie.js:77 function"},
{(const void*)f19751, "shopollie.js:102 hand7"},
{(const void*)w19798, "shopollie.js:148 function"},
{(const void*)w19841, "shopollie.js:185 at"},
{(const void*)w20109, "shopshed.js:55 state"},
{(const void*)w20161, "shopshed.js:111 no"},
{(const void*)w20252, "shoplife.js:20 function"},
{(const void*)w20270, "shoplife.js:24 function"},
{(const void*)w20289, "shoplife.js:30 function"},
{(const void*)w20421, "shopsound.js:30 new_"},
{(const void*)w20468, "shop.js:33 function"},
{(const void*)w20495, "shop.js:59 function"},
{(const void*)w20513, "shop.js:83 hang"},
{(const void*)w20660, "shopbig.js:5 puff2"},
{(const void*)w20684, "shopbig.js:65 play"},
{(const void*)w20742, "firstplaces.js:36 lamps"},
{(const void*)w20837, "firstevening.js:45 function"},
{(const void*)w20866, "firstevening.js:99 wall"},
{(const void*)w20868, "firstevening.js:111 table"},
{(const void*)w20905, "firstevening.js:174 notes"},
{(const void*)w20923, "firstevening.js:182 function"},
{(const void*)w20989, "tin.js:104 function"},
{(const void*)w21004, "tin.js:118 function"},
{(const void*)w21032, "lastweek.js:77 burst"},
{(const void*)w21130, "weekcard.js:113 prace"},
{(const void*)w21152, "weekcard.js:127 live"},
{(const void*)w21178, "weekcard.js:145 box"},
{(const void*)w21478, "storyart.js:142 salt"},
{(const void*)w21531, "storyart.js:179 tapehands"},
{(const void*)w21619, "storyart.js:208 function"},
{(const void*)w21692, "storyart.js:246 function"},
{(const void*)w21782, "careerview.js:96 function"},
{(const void*)w21973, "main.js:41 bestKey"},
{(const void*)w22018, "main.js:177 function"},
{(const void*)w22049, "main.js:253 foot7"},
{(const void*)w22342, "main.js:496 things20"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
