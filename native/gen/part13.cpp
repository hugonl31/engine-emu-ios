#include "game.hpp"
// function 9466
Value w56(const Call& c) { (void)c;   const double x_7388 = num(c.fn->held_()[0]); const double y_7389 = num(c.fn->held_()[1]);  Value __7390 = c[0]; Value i_7391 = c[1]; 
double u_7392 = ((num(i_7391) / 12.0) * M_PI);
return listed({Value((x_7388 - (std::cos(u_7392) * 0.6))), Value((y_7389 + (std::sin(u_7392) * 0.28)))});
}
// function 15133
Value w266(const Call& c) { (void)c;   const double up6_9175 = num(c.fn->held_()[0]);  Value v_9178 = c[0]; 
return Value((num(v_9178) * up6_9175));
}
// heart 17144
Value f293(Value K_9362, Value q2_9363, Value T4_9364) { Globals& G = *now_; 
const Value t4189 = q2_9363; needObject(t4189); Value kind3_9365 = get(t4189, NM(56), SITE(2636)); Value g_9366 = get(t4189, NM(236), SITE(2637)); Value m3_9367 = get(T4_9364, NM(235), SITE(2638)); Value r_9368 = Value(function(w294, "r", 1, {K_9362, g_9366}, 2)); Value P14_9369 = f126(K_9362, made(SHAPE(33), {Value(({ Value t4190 = get(T4_9364, NM(83), SITE(2639)); (num(t4190) - ((num(get(element(G.CHURCH_496, kind3_9365), NM(4), SITE(2640))) / 2.0) * num(m3_9367))); })), add(get(T4_9364, NM(8), SITE(2641)), Value(1.0)), m3_9367, ({ const Value t4191[] = {K_9362}; call(G.near_462, undefined, t4191, uint32_t(1)); }), get(K_9362, NM(239), SITE(2642)), r_9368}), undefined);
(void)({ const Value t4192 = element(G.CHURCH_496, kind3_9365); ({ const Value t4193[] = {P14_9369, r_9368, Value(double(i32(num(g_9366)) & i32(1023.0)))}; invoke(t4192, NM(307), SITE(2643), t4193, uint32_t(3)); }); });
{
const Value t4194 = listOf(element(G.LIT2_622, kind3_9365)); Value x02_9371 = element(t4194, 0.0); Value x12_9372 = element(t4194, 1.0); Value up6_9373 = element(t4194, 2.0);
(void)({ const Value t4195 = P14_9369; ({ const Value t4196[] = {listed({listed({x02_9371, Value((-2.0))}), listed({x02_9371, up6_9373}), listed({x12_9372, up6_9373}), listed({x12_9372, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4195, NM(252), SITE(2644), t4196, uint32_t(3)); }); });
}
(void)({ const Value t4197 = P14_9369; ({ const Value t4198[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(82), Value(2.0)}; invoke(t4197, NM(261), SITE(2645), t4198, uint32_t(5)); }); });
(void)({ const Value t4199 = P14_9369; ({ const Value t4200[] = {add(get(element(G.CHURCH_496, kind3_9365), NM(4), SITE(2646)), Value(6.0)), Value(0.0), Value(12.0), TX(82), Value(4.0)}; invoke(t4199, NM(261), SITE(2647), t4200, uint32_t(5)); }); });
return undefined;
}
Value w293(const Call& c) { (void)c;  return Value(f293(c[0], c[1], c[2])); }
// r 17172
Value f297(Value n3_9406, Value sd_9381, Box* g_9385, Box* e_9394) { Globals& G = *now_; 
return ({ const Value t4259[] = {sd_9381, add(Value(1745.0), n3_9406), ({ double t4260 = (num(g_9385->v) * 9.0); add(Value(t4260), e_9394->v); })}; call(G.hash_224, undefined, t4259, uint32_t(3)); });
}
Value w297(const Call& c) { (void)c; const Value sd_9381 = c.fn->held_()[0]; Box* g_9385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9394 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f297(c[0], sd_9381, g_9385, e_9394)); }
// function 18972
Value w301(const Call& c) { (void)c;   const Value s2_9412 = c.fn->held_()[0];  Value a2_9415 = c[0]; Value b_9416 = c[1]; 
return Value(({ double t4281 = std::fabs((num(get(a2_9415, NM(77), SITE(2695))) - num(s2_9412))); (t4281 - std::fabs((num(get(b_9416, NM(77), SITE(2696))) - num(s2_9412)))); }));
}
// function 19043
Value w394(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9878 = c.fn->held_()[1];  Value c2_9879 = c[0]; 
return ({ const Value t5118 = ({ const Value t5117 = get(element(REG_9423->v, get(c2_9879, NM(89), SITE(3233))), NM(455), SITE(3234)); truthy(t5117) ? t5117 : Value(array()); }); ({ const Value t5119[] = {Value(function(w395, "", 1, {key7_9878}, 2))}; invoke(t5118, NM(55), SITE(3235), t5119, uint32_t(1)); }); });
}
// function 25584
Value w560(const Call& c) { (void)c;   const Value q2_11008 = c.fn->held_()[0]; const Value c2_10973 = c.fn->held_()[1]; const Value X_11006 = c.fn->held_()[2]; const double Y_11007 = num(c.fn->held_()[3]);  const Value t7763 = listOf(c[0]); Value a2_11009 = element(t7763, 0.0); Value b_11010 = element(t7763, 1.0); Value i_11011 = c[1]; 
Value n3_11012 = element(q2_11008, ({ Value t7764 = add(i_11011, Value(1.0)); Jmod(num(t7764), num(lengthOf(q2_11008, SITE(5298)))); }));
if (!truthy(i_11011)) {
(void)({ const Value t7765 = c2_10973; ({ const Value t7766[] = {add(X_11006, Value((num(add(a2_11009, element(n3_11012, 0.0))) / 2.0))), Value((Y_11007 + (num(add(b_11010, element(n3_11012, 1.0))) / 2.0)))}; invoke(t7765, NM(166), SITE(5299), t7766, uint32_t(2)); }); });
} else {
(void)({ const Value t7767 = c2_10973; ({ const Value t7768[] = {add(X_11006, a2_11009), add(Value(Y_11007), b_11010), add(X_11006, Value((num(add(a2_11009, element(n3_11012, 0.0))) / 2.0))), Value((Y_11007 + (num(add(b_11010, element(n3_11012, 1.0))) / 2.0)))}; invoke(t7767, NM(212), SITE(5300), t7768, uint32_t(4)); }); });
}
return undefined;
}
// beer 25630
Value w567(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
(void)({ double t7807 = (num(x_10984) - 0.035); double t7808 = (num(y_10985) - 0.04); f555(Value(t7807), Value(t7808), 0.08, 0.13, ({ const Value t7806[] = {TX(348)}; call(tint4_10976, undefined, t7806, uint32_t(1)); }), undefined, area5_10979); });
(void)({ double t7810 = (num(x_10984) - 0.035); Value t7811 = add(y_10985, Value(0.09)); f555(Value(t7810), t7811, 0.08, 0.035, ({ const Value t7809[] = {TX(349)}; call(tint4_10976, undefined, t7809, uint32_t(1)); }), Value(false), area5_10979); });
return undefined;
}
// function 30135
Value w802(const Call& c) { (void)c;   const Value far7_12345 = c.fn->held_()[0]; const Value i_12328 = c.fn->held_()[1];  Value X_12366 = c[0]; 
return Value((num(f798(X_12366, i_12328)) - 0.2));
}
// function 31588
Value w921(const Call& c) { (void)c;   const Value S37_12908 = c.fn->held_()[0];  Value a2_12912 = c[0]; Value i_12913 = c[1]; 
return ({ const Value t14335 = a2_12912; ({ const Value t14336[] = {Value(({ double t14337 = (num(get(S37_12908, NM(7), SITE(9103))) - 3.0); (t14337 + (num(i_12913) * 3.0)); })), get(S37_12908, NM(108), SITE(9104))}; invoke(t14335, NM(916), SITE(9105), t14336, uint32_t(2)); }); });
}
// function 32990
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13384 = c.fn->held_()[0]; const Value S37_13379 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17416 = o_13384; ({ const Value t17417[] = {add(get(S37_13379, NM(7), SITE(11174)), Value(2.0)), get(S37_13379, NM(108), SITE(11175))}; invoke(t17416, NM(916), SITE(11176), t17417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17418 = o_13384; ({ const Value t17419[] = {TX(762), Value(2.0)}; invoke(t17418, NM(920), SITE(11177), t17419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17420 = o_13384; invoke(t17420, NM(922), SITE(11178), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33519
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13507 = c[0]; 
(void)({ const bool t18499 = true; set(S37_13507, NM(299), Value(t18499), SITE(11940)); t18499; });
Value e_13508 = ({ const Value t18500 = S37_13507; ({ const Value t18501[] = {TX(1041), null, made(SHAPE(242), {Value((num(element(get(S37_13507, NM(322), SITE(11941)), 0.0)) - 5.0)), get(S37_13507, NM(108), SITE(11942)), Value(5.0)})}; invoke(t18500, NM(919), SITE(11943), t18501, uint32_t(3)); }); }); Value k_13509 = ({ const Value t18502 = S37_13507; ({ const Value t18503[] = {TX(1151), null, made(SHAPE(242), {Value((num(element(get(S37_13507, NM(322), SITE(11944)), 0.0)) - 8.0)), Value((num(get(S37_13507, NM(108), SITE(11945))) - 0.3)), Value(3.0)})}; invoke(t18502, NM(919), SITE(11946), t18503, uint32_t(3)); }); }); Value l_13510 = ({ const Value t18504[] = {S37_13507, TX(684), Value(3.0), TX(9)}; call(G.group2_1110, undefined, t18504, uint32_t(4)); });
(void)({ const Value t18505 = S37_13507; ({ const Value t18506[] = {({ const Value t18507 = S37_13507; ({ Arr* t18508 = array(1); spread(t18508, ({ const Value t18509 = l_13510; ({ const Value t18510[] = {Value(function(w1199, "", 2, {S37_13507}, 2))}; invoke(t18509, NM(16), SITE(11947), t18510, uint32_t(1)); }); })); const Value t18508r = invoke(t18507, NM(270), SITE(11948), t18508->a, uint32_t(t18508->n)); keep(t18508); t18508r; }); })}; invoke(t18505, NM(317), SITE(11949), t18506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18511 = S37_13507; ({ const Value t18512[] = {({ const Value t18513 = e_13508; ({ const Value t18514[] = {Value((num(get(S37_13507, NM(7), SITE(11950))) - 1.0)), get(S37_13507, NM(108), SITE(11951)), made(SHAPE(181), {Value(1.1)})}; invoke(t18513, NM(916), SITE(11952), t18514, uint32_t(3)); }); }), ({ const Value t18515 = k_13509; ({ const Value t18516[] = {Value((num(get(S37_13507, NM(7), SITE(11953))) - 4.4)), Value((num(get(S37_13507, NM(108), SITE(11954))) - 0.3)), made(SHAPE(181), {Value(1.1)})}; invoke(t18515, NM(916), SITE(11955), t18516, uint32_t(3)); }); })}; invoke(t18511, NM(270), SITE(11956), t18512, uint32_t(2)); }); })});
(void)({ const Value t18517 = S37_13507; ({ const Value t18518[] = {TX(1041), Value((-6.0)), e_13508}; invoke(t18517, NM(900), SITE(11957), t18518, uint32_t(3)); }); });
(void)({ const double t18519 = 0.7; set(e_13508, NM(758), Value(t18519), SITE(11958)); t18519; });
(void)({ const Value t18520 = S37_13507; ({ const Value t18521[] = {TX(983), Value((-16.0)), e_13508}; invoke(t18520, NM(900), SITE(11959), t18521, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18522 = S37_13507; ({ const Value t18523[] = {Value(6.0)}; invoke(t18522, NM(854), SITE(11960), t18523, uint32_t(1)); }); })});
(void)({ const double t18524 = 0.8; set(k_13509, NM(758), Value(t18524), SITE(11961)); t18524; });
(void)(co_await Each{({ const Value t18525 = S37_13507; ({ const Value t18526[] = {Value(5.0)}; invoke(t18525, NM(854), SITE(11962), t18526, uint32_t(1)); }); })});
(void)({ const double t18528 = ({ const double t18527 = 0.0; set(k_13509, NM(758), Value(t18527), SITE(11963)); t18527; }); set(e_13508, NM(758), Value(t18528), SITE(11964)); t18528; });
(void)({ const Value t18529 = S37_13507; ({ const Value t18530[] = {TX(1041), Value((-8.0)), e_13508}; invoke(t18529, NM(900), SITE(11965), t18530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18531 = S37_13507; ({ Arr* t18532 = array(3); t18532->push(({ const Value t18533 = Value(function(w1201, "", 0, {e_13508, S37_13507}, 0)); call(t18533, undefined, nullptr, uint32_t(0)); })); t18532->push(({ const Value t18534 = Value(function(w1202, "", 0, {k_13509, S37_13507}, 0)); call(t18534, undefined, nullptr, uint32_t(0)); })); spread(t18532, ({ const Value t18535 = l_13510; ({ const Value t18536[] = {Value(function(w1203, "", 1, {S37_13507}, 2))}; invoke(t18535, NM(16), SITE(11966), t18536, uint32_t(1)); }); })); const Value t18532r = invoke(t18531, NM(270), SITE(11967), t18532->a, uint32_t(t18532->n)); keep(t18532); t18532r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33740
Value w1227(const Call& c) { (void)c;     Value a2_13559 = c[0]; 
return get(a2_13559, NM(926), SITE(12267));
}
// function 34165
Value w1281(const Call& c) { (void)c;     Value a2_13698 = c[0]; 
return ({ const Value t19771 = a2_13698; ({ const Value t19772[] = {Value((-1.0))}; invoke(t19771, NM(922), SITE(12763), t19772, uint32_t(1)); }); });
}
// function 34172
Value w1283(const Call& c) { (void)c;   const Value at14_13703 = c.fn->held_()[0]; const Value S37_13699 = c.fn->held_()[1];  Value a2_13704 = c[0]; Value i_13705 = c[1]; 
return ({ const Value t19814 = a2_13704; ({ const Value t19815[] = {add(at14_13703, Value(((num(i_13705) - 1.0) * 0.9))), ({ Value t19816 = get(S37_13699, NM(108), SITE(12787)); add(t19816, Value(((num(i_13705) - 1.0) * 0.14))); }), made(SHAPE(191), {Value(true)})}; invoke(t19814, NM(916), SITE(12788), t19815, uint32_t(3)); }); });
}
// function 36385
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14102 = c[0]; 
const Value t22298 = listOf(({ const Value t22297[] = {S37_14102, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22297, uint32_t(3)); })); Value a2_14103 = element(t22298, 0.0); Value b_14104 = element(t22298, 1.0); Value t_14105 = ({ const Value t22299 = S37_14102; ({ const Value t22300[] = {TX(1323), Value((num(get(S37_14102, NM(7), SITE(14398))) - 1.8)), get(S37_14102, NM(108), SITE(14399))}; invoke(t22299, NM(925), SITE(14400), t22300, uint32_t(3)); }); });
(void)({ const bool t22301 = true; set(t_14105, NM(950), Value(t22301), SITE(14401)); t22301; });
(void)(co_await Each{({ const Value t22302 = a2_14103; ({ const Value t22303[] = {Value((num(get(S37_14102, NM(7), SITE(14402))) - 2.2)), get(S37_14102, NM(108), SITE(14403)), G.slow3_1135}; invoke(t22302, NM(916), SITE(14404), t22303, uint32_t(3)); }); })});
(void)({ const bool t22304 = false; set(t_14105, NM(950), Value(t22304), SITE(14405)); t22304; });
(void)({ const double t22305 = 1.0; set(a2_14103, NM(114), Value(t22305), SITE(14406)); t22305; });
(void)({ const Value t22306 = TX(934); set(b_14104, NM(57), t22306, SITE(14407)); t22306; });
(void)({ const Value t22307 = S37_14102; ({ const Value t22308[] = {({ const Value t22309 = b_14104; ({ const Value t22310[] = {add(get(S37_14102, NM(7), SITE(14408)), Value(2.4)), get(S37_14102, NM(108), SITE(14409)), G.slow3_1135}; invoke(t22309, NM(916), SITE(14410), t22310, uint32_t(3)); }); })}; invoke(t22307, NM(317), SITE(14411), t22308, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22311 = a2_14103; ({ const Value t22312[] = {TX(180), Value(5.0)}; invoke(t22311, NM(920), SITE(14412), t22312, uint32_t(2)); }); })});
(void)({ const double t22313 = (-1.0); set(b_14104, NM(114), Value(t22313), SITE(14413)); t22313; });
{ double i_14106 = 0.0;
for (; ({ double t22317 = i_14106; less(Value(t22317), ({ const Value t22315 = S37_14102; ({ const Value t22316[] = {Value(2.0), Value(3.0)}; invoke(t22315, NM(917), SITE(14414), t22316, uint32_t(2)); }); }), 0); }); (i_14106 = (i_14106 + 1.0))) {
{
(void)(co_await Each{({ const Value t22318 = S37_14102; ({ const Value t22319[] = {({ const Value t22320 = a2_14103; ({ const Value t22321[] = {TX(960), ({ const Value t22322 = S37_14102; ({ const Value t22323[] = {Value(3.0), Value(5.0)}; invoke(t22322, NM(115), SITE(14415), t22323, uint32_t(2)); }); })}; invoke(t22320, NM(920), SITE(14416), t22321, uint32_t(2)); }); }), ({ const Value t22324 = b_14104; ({ const Value t22325[] = {TX(919), Value(4.0), made(SHAPE(104), {TX(934)})}; invoke(t22324, NM(920), SITE(14417), t22325, uint32_t(3)); }); })}; invoke(t22318, NM(270), SITE(14418), t22319, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22326 = a2_14103; ({ const Value t22327[] = {({ const Value t22328 = S37_14102; ({ const Value t22329[] = {TX(959), TX(470)}; invoke(t22328, NM(917), SITE(14419), t22329, uint32_t(2)); }); }), Value(1.4)}; invoke(t22326, NM(920), SITE(14420), t22327, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22330 = b_14104; ({ const Value t22331[] = {({ Value t22334 = get(b_14104, NM(7), SITE(14421)); add(t22334, ({ const Value t22332 = S37_14102; ({ const Value t22333[] = {Value((-0.5)), Value(0.6)}; invoke(t22332, NM(115), SITE(14422), t22333, uint32_t(2)); }); })); }), get(S37_14102, NM(108), SITE(14423)), G.slow3_1135}; invoke(t22330, NM(916), SITE(14424), t22331, uint32_t(3)); }); })});
(void)({ const double t22335 = (-1.0); set(b_14104, NM(114), Value(t22335), SITE(14425)); t22335; });
}
} }
(void)(co_await Each{({ const Value t22336 = a2_14103; ({ const Value t22337[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22336, NM(920), SITE(14426), t22337, uint32_t(3)); }); })});
(void)({ const bool t22338 = true; set(t_14105, NM(926), Value(t22338), SITE(14427)); t22338; });
(void)(co_await Each{({ const Value t22339 = S37_14102; ({ const Value t22340[] = {({ const Value t22341 = a2_14103; ({ const Value t22342[] = {Value(1.0), G.slow3_1135}; invoke(t22341, NM(922), SITE(14428), t22342, uint32_t(2)); }); }), ({ const Value t22343 = b_14104; ({ const Value t22344[] = {Value(1.0), G.slow3_1135}; invoke(t22343, NM(922), SITE(14429), t22344, uint32_t(2)); }); })}; invoke(t22339, NM(270), SITE(14430), t22340, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 36872
Value w1475(const Call& c) { Globals& G = *now_; (void)c;     Value L3_14316 = c[0]; Value a2_14317 = c[1]; Value x_14318 = c[2]; Value z_14319 = c[3]; Value t23273 = c[4]; if (t23273.undef()) t23273 = Value(object()); const Value t23274 = t23273; needObject(t23274); Value t23275 = get(t23274, NM(523), SITE(15053)); if (t23275.undef()) t23275 = Value(false); Value still12_14320 = t23275; Value t23276 = get(t23274, NM(976), SITE(15054)); if (t23276.undef()) t23276 = Value(true); Value solid3_14321 = t23276; Value t23277 = get(t23274, NM(977), SITE(15055)); if (t23277.undef()) t23277 = Value(true); Value others_14322 = t23277; 
const Value t23279 = listOf(({ const Value t23278 = f1462(a2_14317); truthy(t23278) ? t23278 : listed({Value(0.2), Value(0.15)}); })); Value w_14323 = element(t23279, 0.0); Value d_14324 = element(t23279, 1.0);
if (truthy(solid3_14321)) {
{
for (Walk t23280(({ const Value t23281 = L3_14316; invoke(t23281, NM(978), SITE(15056), nullptr, uint32_t(0)); })); t23280.next();) { Value s2_14325 = t23280.now();
if ((({ Value t23284 = ({ const Value t23282[] = {Value((num(x_14318) - num(get(s2_14325, NM(7), SITE(15057)))))}; call(G.abs6_1142, undefined, t23282, uint32_t(1)); }); less(t23284, ({ Value t23283 = get(s2_14325, NM(4), SITE(15058)); add(t23283, Value((num(w_14323) * 0.8))); }), 0); }) && ({ Value t23287 = ({ const Value t23285[] = {Value((num(z_14319) - num(get(s2_14325, NM(108), SITE(15059)))))}; call(G.abs6_1142, undefined, t23285, uint32_t(1)); }); less(t23287, ({ Value t23286 = get(s2_14325, NM(217), SITE(15060)); add(t23286, Value((num(d_14324) * 0.8))); }), 0); }))) {
return s2_14325;
}
}
}
}
if (!truthy(others_14322)) {
return null;
}
for (Walk t23288(f1474(L3_14316)); t23288.next();) { Value b_14326 = t23288.now();
if ((((((!equal(get(b_14326, NM(95), SITE(15061)), a2_14317) && !truthy(({ const Value t23290 = still12_14320; !truthy(t23290) ? t23290 : Value(({ Value t23289 = get(get(b_14326, NM(95), SITE(15062)), NM(111), SITE(15063)); !equal(t23289, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_14326, NM(95), SITE(15064)), NM(955), SITE(15065)), a2_14317)) && ({ Value t23291 = get(a2_14317, NM(955), SITE(15066)); !equal(t23291, get(b_14326, NM(95), SITE(15067))); })) && !truthy(({ const Value t23292[] = {a2_14317, get(b_14326, NM(95), SITE(15068))}; call(G.own3_1154, undefined, t23292, uint32_t(2)); }))) && less(({ const Value t23293[] = {x_14318, z_14319, b_14326, get(get(b_14326, NM(95), SITE(15069)), NM(7), SITE(15070)), get(get(b_14326, NM(95), SITE(15071)), NM(108), SITE(15072)), ({ Value t23294 = add(w_14323, get(b_14326, NM(4), SITE(15073))); add(t23294, Value(G.AIR4_1153)); }), ({ Value t23295 = add(d_14324, get(b_14326, NM(217), SITE(15074))); add(t23295, Value(G.AIR4_1153)); })}; call(G.deep_1155, undefined, t23293, uint32_t(7)); }), Value(1.0), 0))) {
return b_14326;
}
}
return null;
}
// function 44360
Value w1593(const Call& c) { (void)c;     Value x_15359 = c[0]; 
return (truthy(({ const Value t25558[] = {x_15359}; call(global(NM(1067), SITE(16755)), undefined, t25558, uint32_t(1)); })) ? x_15359 : Value(num(x_15359)));
}
// still12 45498
Value f1673(Value f3_15846, Value ctx_15556, double turn5_15838) { 
(void)({ const Value t27077 = ctx_15556; invoke(t27077, NM(31), SITE(17942), nullptr, uint32_t(0)); });
(void)({ const Value t27078 = ctx_15556; ({ const Value t27079[] = {Value(turn5_15838)}; invoke(t27078, NM(553), SITE(17943), t27079, uint32_t(1)); }); });
(void)call(f3_15846, undefined, nullptr, uint32_t(0));
(void)({ const Value t27080 = ctx_15556; invoke(t27080, NM(38), SITE(17944), nullptr, uint32_t(0)); });
return undefined;
}
// function 52515
Value w1816(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0]; const Value c2_17125 = c.fn->held_()[1]; const Value m3_17136 = c.fn->held_()[2]; const Value PX_17129 = c.fn->held_()[3]; const Value z_17135 = c.fn->held_()[4]; const Value PY_17130 = c.fn->held_()[5]; const Value world_17131 = c.fn->held_()[6];  Value X_17322 = c[0]; Value t_17323 = c[1]; Value i_17324 = c[2]; 
double v_17325 = ({ double t30021 = (num(t_17323) - 0.8); (t30021 * Jpow(num(({ const Value t30020[] = {sd_17146, Value(1062.0), i_17324}; call(G.hash_224, undefined, t30020, uint32_t(3)); })), 1.6)); }); double r_17326 = (0.14 + (0.26 * num(({ const Value t30022[] = {sd_17146, Value(1063.0), i_17324}; call(G.hash_224, undefined, t30022, uint32_t(3)); })))); const Value t30023 = listOf(f1808(X_17322, Value(v_17325), PX_17129, z_17135, m3_17136, PY_17130, world_17131)); Value x_17327 = element(t30023, 0.0); Value y_17328 = element(t30023, 1.0);
{ double e_17329 = (-2.0);
for (; (e_17329 <= 2.0); (e_17329 = (e_17329 + 1.0))) {
{
(void)({ const Value t30025 = c2_17125; ({ const Value t30026[] = {add(x_17327, Value(((((e_17329 * 0.35) - 0.1) * r_17326) * num(m3_17136)))), y_17328}; invoke(t30025, NM(166), SITE(19454), t30026, uint32_t(2)); }); });
(void)({ const Value t30027 = c2_17125; ({ const Value t30028[] = {add(x_17327, Value((((e_17329 * 0.62) * r_17326) * num(m3_17136)))), Value((num(y_17328) - (((1.1 - ({ double t30029 = (0.16 * e_17329); (t30029 * e_17329); })) * r_17326) * num(m3_17136))))}; invoke(t30027, NM(165), SITE(19455), t30028, uint32_t(2)); }); });
(void)({ const Value t30030 = c2_17125; ({ const Value t30031[] = {add(x_17327, Value(((((e_17329 * 0.35) + 0.1) * r_17326) * num(m3_17136)))), y_17328}; invoke(t30030, NM(165), SITE(19456), t30031, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 52948
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_17533 = c.fn->held_()[0]; const Value world_17518 = c.fn->held_()[1];  Value X_17549 = c[0]; 
return Value(({ Value t30416 = f1839(X_17549, world_17518); (num(t30416) - G.OURS_228); }));
}
// mul 53867
Value f1947(Value k_18271, double s2_18272, Value b__18131, Value bare6_18139) { 
return listed({Value(({ double t31656 = ({ double t31655 = (num(b__18131) * s2_18272); (t31655 * num(element(bare6_18139, 0.0))); }); (t31656 * num(element(k_18271, 0.0))); })), Value(({ double t31658 = ({ double t31657 = (num(b__18131) * s2_18272); (t31657 * num(element(bare6_18139, 1.0))); }); (t31658 * num(element(k_18271, 1.0))); })), Value(({ double t31660 = ({ double t31659 = (num(b__18131) * s2_18272); (t31659 * num(element(bare6_18139, 2.0))); }); (t31660 * num(element(k_18271, 2.0))); }))});
}
// function 55973
Value w2006(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34063 = c2_18566->v; invoke(t34063, NM(161), SITE(21998), nullptr, uint32_t(0)); });
}
// function 56574
Value w2053(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35044 = c2_18566->v; invoke(t35044, NM(161), SITE(22547), nullptr, uint32_t(0)); });
}
// function 56577
Value w2054(const Call& c) { (void)c;     Value w2_19489 = c[0]; 
return get(w2_19489, NM(203), SITE(22548));
}
// w2 57055
double f2076(double k2_19702, double m3_19561) { 
return ((3.4 - (2.5 * k2_19702)) * m3_19561);
}
// littles13 57164
Value f2082(Box* s2_18589, Value world_18568, Box* RG_18580, Box* land_18584, Box* motor_18696, Box* PX_18602, Value box10_18567, Box* f3_18587, Box* dz_18579, Box* right_18601, Box* clearOf_18715, Box* L3_18623, Box* white2_18617, Box* here3_18594, Box* bare6_18614, Box* autumn2_18613, Box* sunEl_18606, Box* doy_18612, Value rested_18764, Box* carX_18597, Box* near13_18708, Value cuts2_18716, Value rill_18646, Box* seaNow_18690) { Globals& G = *now_; 
double G16_19736 = 210.0; Value out11_19737 = Value(array());
{ Box* i_19738 = box(Value(std::floor(((num(s2_18589->v) - 640.0) / G16_19736))));
for (bool t35906 = false;; t35906 = true) { if (t35906) { i_19738 = box(i_19738->v); (i_19738->v = Value((num(i_19738->v) + 1.0)));
 } if (!({ Value t35907 = i_19738->v; less(t35907, Value(std::floor((num(add(s2_18589->v, Value(960.0))) / G16_19736))), 2); })) break;
{
if ((({ Value t35910 = ({ const Value t35908[] = {get(world_18568, NM(106), SITE(23032)), Value(960.0), i_19738->v}; call(G.hash_224, undefined, t35908, uint32_t(3)); }); less(t35910, ({ const Value t35909 = get(get(world_18568, NM(78), SITE(23033)), NM(921), SITE(23034)); truthy(t35909) ? t35909 : Value(0.74); }), 1); }) && ({ double t35912 = Jmod(num(i_19738->v), 37.0); !(t35912 == double(i32((num(({ const Value t35911[] = {get(world_18568, NM(106), SITE(23035)), Value(965.0), Value(std::floor((num(i_19738->v) / 37.0)))}; call(G.hash_224, undefined, t35911, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19739 = (num(({ Value t35914 = add(i_19738->v, Value(0.15)); add(t35914, Value((0.7 * num(({ const Value t35913[] = {get(world_18568, NM(106), SITE(23036)), Value(961.0), i_19738->v}; call(G.hash_224, undefined, t35913, uint32_t(3)); }))))); })) * G16_19736); Value RR_19740 = element(RG_18580->v, get(({ const Value t35915 = world_18568; ({ const Value t35916[] = {Value(X_19739), Value(12.0)}; invoke(t35915, NM(53), SITE(23037), t35916, uint32_t(2)); }); }), NM(376), SITE(23038))); Value l_19741 = get(RR_19740, NM(1131), SITE(23039)); Value rare4_19742 = ({ const Value t35919 = get(RR_19740, NM(1428), SITE(23040)); !truthy(t35919) ? t35919 : Value(({ double t35918 = Jmod(num(i_19738->v), 37.0); (t35918 == double(i32((num(({ const Value t35917[] = {get(world_18568, NM(106), SITE(23041)), Value(965.0), Value(std::floor((num(i_19738->v) / 37.0)))}; call(G.hash_224, undefined, t35917, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19743 = (truthy(rare4_19742) ? get(RR_19740, NM(1428), SITE(23042)) : l_19741);
if (!truthy(lengthOf(li_19743, SITE(23043)))) {
continue;
}
double a2_19744 = ({ Value t35923 = ({ const Value t35920[] = {get(world_18568, NM(106), SITE(23044)), (truthy(rare4_19742) ? Value(std::floor((num(i_19738->v) / 37.0))) : i_19738->v), Value((truthy(rare4_19742) ? 3.0 : 2.0))}; call(G.spread_1744, undefined, t35920, uint32_t(3)); }); (num(t35923) * num(({ const Value t35921 = li_19743; ({ const Value t35922[] = {Value(function(w2083, "", 2, {}, 2)), Value(0.0)}; invoke(t35921, NM(498), SITE(23045), t35922, uint32_t(2)); }); }))); }); Value p_19745 = element(li_19743, 0.0);
for (Walk t35924(li_19743); t35924.next();) { Value r_19751 = t35924.now();
if (((a2_19744 = ({ double t35925 = a2_19744; (t35925 - num(element(r_19751, 1.0))); })) <= 0.0)) {
{
(void)(p_19745 = r_19751);
break;
}
}
}
if (truthy((truthy(({ const Value t35929 = get(land_18584->v, NM(84), SITE(23049)); ({ const Value t35930[] = {element(p_19745, 0.0)}; invoke(t35929, NM(1387), SITE(23050), t35930, uint32_t(1)); }); })) ? Value(!truthy(element(p_19745, 2.0))) : ({ const bool t35928 = !truthy(element(p_19745, 2.0)); !t35928 ? Value(t35928) : ({ const Value t35926 = get(get(land_18584->v, NM(84), SITE(23046)), NM(1429), SITE(23047)); ({ const Value t35927[] = {element(p_19745, 0.0)}; invoke(t35926, NM(57), SITE(23048), t35927, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t35932 = ({ const Value t35931 = get(RR_19740, NM(99), SITE(23051)); !truthy(t35931) ? t35931 : Value(!truthy(element(p_19745, 2.0))); }); !truthy(t35932) ? t35932 : Value(!truthy(get(get(world_18568, NM(78), SITE(23052)), NM(93), SITE(23053)))); }))) {
{
Value T5_19752 = ({ Value t35934; t35934 = ({ const Value t35937 = get(({ const Value t35935 = world_18568; ({ const Value t35936[] = {Value(X_19739)}; invoke(t35935, NM(87), SITE(23054), t35936, uint32_t(1)); }); }), NM(440), SITE(23055)); if (t35937.none()) goto L35933; ({ const Value t35938[] = {Value(function(w2084, "", 1, {}, 2))}; invoke(t35937, NM(355), SITE(23056), t35938, uint32_t(1)); }); }); L35933: t35934; });
if (truthy(({ const Value t35939 = T5_19752; !truthy(t35939) ? t35939 : Value(!truthy(get(T5_19752, NM(94), SITE(23057)))); }))) {
{
const Value t35940 = listOf(f29(world_18568, T5_19752)); Value e0_19754 = element(t35940, 0.0); Value e1_19755 = element(t35940, 1.0);
if ((less(Value(X_19739), add(e0_19754, Value(4.0)), 0) || (X_19739 > (num(e1_19755) - 4.0)))) {
continue;
}
}
}
}
}
Value z_19746 = (truthy(element(p_19745, 2.0)) ? ({ const Value t35941[] = {element(p_19745, 2.0), element(p_19745, 3.0), ({ const Value t35942[] = {get(world_18568, NM(106), SITE(23058)), Value(963.0), i_19738->v}; call(G.hash_224, undefined, t35942, uint32_t(3)); })}; call(G.mix3_221, undefined, t35941, uint32_t(3)); }) : ({ Value t35945 = f2259(Value(X_19739), world_18568); add(t35945, Value((truthy(({ const Value t35943 = get(land_18584->v, NM(84), SITE(23059)); ({ const Value t35944[] = {Value(X_19739), Value((-1.0))}; invoke(t35943, NM(505), SITE(23060), t35944, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35948 = ({ const Value t35947 = ({ const Value t35946 = motor_18696->v; !truthy(t35946) ? t35946 : Value(less(z_19746, Value(45.0), 1)); }); !truthy(t35947) ? t35947 : Value(less(z_19746, Value(56.0), 0)); }); !truthy(t35948) ? t35948 : element(p_19745, 2.0); }))) {
continue;
}
double wander2_19747 = ((equal(element(p_19745, 0.0), TX(967)) || equal(element(p_19745, 0.0), TX(1794))) ? 700.0 : (equal(element(p_19745, 0.0), TX(1793)) ? 230.0 : (equal(element(p_19745, 0.0), TX(1792)) ? 340.0 : (equal(element(p_19745, 0.0), TX(1791)) ? 200.0 : 120.0))));
Value x_19748 = f2216(Value(X_19739), z_19746, carX_18597, s2_18589, f3_18587, dz_18579);
if (truthy(({ const bool t35957 = (((less(x_19748, Value(({ double t35950 = (num(get(box10_18567, NM(7), SITE(23061))) - 60.0); (t35950 - ({ double t35949 = (wander2_19747 * num(f3_18587->v)); (t35949 / num(add(z_19746, dz_18579->v))); })); })), 0) || less(x_19748, ({ Value t35952 = add(right_18601->v, Value(60.0)); add(t35952, Value(({ double t35951 = (wander2_19747 * num(f3_18587->v)); (t35951 / num(add(z_19746, dz_18579->v))); }))); }), 1)) || !f2268(Value(X_19739), Value((less(z_19746, Value(45.0), 1) ? 60.0 : 16.0)), near13_18708)) || ((!truthy(element(p_19745, 2.0)) || less(z_19746, Value(80.0), 0)) && f2269(X_19739, cuts2_18716))); t35957 ? Value(t35957) : ({ const bool t35956 = (!truthy(element(p_19745, 2.0)) && less(f2259(Value(X_19739), world_18568), Value(41.0), 1)); !t35956 ? Value(t35956) : ({ const Value t35955 = ({ const Value t35953 = G.ONFOOT_1743; ({ const Value t35954[] = {element(p_19745, 0.0)}; invoke(t35953, NM(57), SITE(23062), t35954, uint32_t(1)); }); }); truthy(t35955) ? t35955 : element(p_19745, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35958 = z_19746; Value t35959 = element(p_19745, 0.0); f2080(X_19739, t35958, t35959, !!truthy(element(p_19745, 2.0)), RR_19740, world_18568, land_18584, rill_18646, seaNow_18690); })) {
{
Value z2_19756 = Value(0.0);
if (truthy(({ const Value t35964 = element(p_19745, 2.0); !truthy(t35964) ? t35964 : Value(!truthy(({ Value t35961; t35961 = ({ const Value t35962 = get(get(world_18568, NM(78), SITE(23063)), NM(1426), SITE(23064)); if (t35962.none()) goto L35960; ({ const Value t35963[] = {element(p_19745, 0.0)}; invoke(t35962, NM(57), SITE(23065), t35963, uint32_t(1)); }); }); L35960: t35961; }))); }))) {
{
for (Walk t35965(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35965.next();) { Value u_19757 = t35965.now();
if (({ Value t35969 = ({ Value t35968 = element(p_19745, 2.0); add(t35968, Value((({ double t35967 = ({ Value t35966 = element(p_19745, 3.0); Jmax(num(t35966), num(add(element(p_19745, 2.0), Value(8.0)))); }); (t35967 - num(element(p_19745, 2.0))); }) * num(u_19757)))); }); f2080(X_19739, t35969, element(p_19745, 0.0), true, RR_19740, world_18568, land_18584, rill_18646, seaNow_18690); })) {
{
(void)(z2_19756 = ({ Value t35972 = element(p_19745, 2.0); add(t35972, Value((({ double t35971 = ({ Value t35970 = element(p_19745, 3.0); Jmax(num(t35970), num(add(element(p_19745, 2.0), Value(8.0)))); }); (t35971 - num(element(p_19745, 2.0))); }) * num(u_19757)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19756)) {
continue;
}
(void)(z_19746 = z2_19756);
}
}
if (truthy(({ const Value t35984 = ({ const Value t35977 = ({ const Value t35973 = get(land_18584->v, NM(84), SITE(23066)); ({ const Value t35974[] = {element(p_19745, 0.0)}; invoke(t35973, NM(1387), SITE(23067), t35974, uint32_t(1)); }); }); !truthy(t35977) ? t35977 : Value(!truthy(({ const Value t35975 = get(land_18584->v, NM(84), SITE(23068)); ({ const Value t35976[] = {Value(X_19739), z_19746, Value((-1.0))}; invoke(t35975, NM(1430), SITE(23069), t35976, uint32_t(3)); }); }))); }); truthy(t35984) ? t35984 : ({ const Value t35983 = ({ const Value t35980 = ({ const Value t35978 = G.ASTRIDE_986; ({ const Value t35979[] = {element(p_19745, 0.0)}; invoke(t35978, NM(57), SITE(23070), t35979, uint32_t(1)); }); }); !truthy(t35980) ? t35980 : Value(!truthy(element(p_19745, 2.0))); }); !truthy(t35983) ? t35983 : Value(!truthy(({ const Value t35981 = get(land_18584->v, NM(84), SITE(23071)); ({ const Value t35982[] = {Value(X_19739), Value((-1.0))}; invoke(t35981, NM(371), SITE(23072), t35982, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35988 = element(p_19745, 5.0); !truthy(t35988) ? t35988 : Value(!truthy(({ const Value t35985 = p_19745; const Value t35986 = element(t35985, Value(5.0)); ({ const Value t35987[] = {made(SHAPE(390), {get(L3_18623->v, NM(203), SITE(23073)), white2_18617->v, here3_18594->v, Value((1.0 - num(bare6_18614->v))), autumn2_18613->v, sunEl_18606->v, doy_18612->v})}; call(t35986, t35985, t35987, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35989 = out11_19737; ({ const Value t35990[] = {made(SHAPE(391), {Value(X_19739), z_19746, element(p_19745, 0.0), (less(i_19738->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19738->v))) : i_19738->v), Value(function(w2085, "r", 1, {world_18568, Value(reinterpret_cast<uint64_t>(i_19738), 0)}, 2))})}; invoke(t35989, NM(2), SITE(23074), t35990, uint32_t(1)); }); });
}
} }
for (Walk t35991(({ double t35992 = (num(s2_18589->v) - 330.0); f2081(Value(t35992), add(s2_18589->v, Value(720.0)), Value((-1.0)), land_18584, L3_18623, white2_18617, here3_18594, bare6_18614, autumn2_18613, sunEl_18606, doy_18612); })); t35991.next();) { Value q2_19759 = t35991.now();
{
Value x_19760 = ({ Value t35993 = get(q2_19759, NM(77), SITE(23075)); f2216(t35993, get(q2_19759, NM(108), SITE(23076)), carX_18597, s2_18589, f3_18587, dz_18579); }); double m3_19761 = ({ double t35994 = (40.0 * num(f3_18587->v)); (t35994 / num(add(get(q2_19759, NM(108), SITE(23077)), dz_18579->v))); });
if ((less(x_19760, Value((num(get(box10_18567, NM(7), SITE(23078))) - m3_19761)), 1) && less(x_19760, add(right_18601->v, Value(m3_19761)), 0))) {
(void)({ const Value t35995 = out11_19737; ({ const Value t35996[] = {q2_19759}; invoke(t35995, NM(2), SITE(23079), t35996, uint32_t(1)); }); });
}
}
}
return out11_19737;
}
// little 57219
Value f2087(Value q2_19764, Box* rests_18570, Box* f3_18587, Box* dz_18579, Box* PX_18602, Box* PY_18603, Value world_18568, Box* land_18584, Box* line8_18661, Box* airy2_18663, Box* tone3_18665, Box* L3_18623, Box* c2_18566, Box* SOFT8_18626, Box* herd_18774, Box* time_18581, Box* here3_18594, Box* dust2_18775, Box* veh_18816, Box* turn5_18583, Box* white2_18617, Box* blinkOn_18776, Box* folk3_18770, Box* looks_18769, Box* RG_18580, Box* v_18576, Box* s2_18589, Box* frost_18655, Box* LEAFS2_18650, Box* stroll2_18771, Value st4_18569, Box* carX_18597, Box* yh_18599, Box* H0_18596, Box* keep4_18676, Box* big3_18669, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* lives_18766, Box* animal_18772, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672, Box* WX_18624, Box* note2_18670, Box* gone__18582, Box* snowy7_18654, Box* mo_18573, Box* need3_18631, Box* facing_18610, Box* w_18571) { 
(void)(rests_18570->v = ({ const Value t35999 = get(q2_19764, NM(1382), SITE(23082)); truthy(t35999) ? t35999 : Value(0.0); }));
{ Finally fin_36000([&] {
(void)(rests_18570->v = Value(0.0));
});
{
(void)f2088(q2_19764, f3_18587, dz_18579, PX_18602, PY_18603, world_18568, land_18584, line8_18661, airy2_18663, tone3_18665, L3_18623, c2_18566, SOFT8_18626, herd_18774, time_18581, here3_18594, dust2_18775, veh_18816, turn5_18583, white2_18617, blinkOn_18776, folk3_18770, looks_18769, RG_18580, v_18576, s2_18589, frost_18655, LEAFS2_18650, stroll2_18771, st4_18569, carX_18597, yh_18599, H0_18596, keep4_18676, big3_18669, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, lives_18766, animal_18772, headlamp_18818, near13_18708, clearOf_18715, kit__18672, WX_18624, note2_18670, rests_18570, gone__18582, snowy7_18654, mo_18573, need3_18631, facing_18610, w_18571);
}
}
return undefined;
}
// street9 58161
Value f2159(Value t_20247, Box* near13_18708, Box* X02_18700, Box* X12_18701, Box* f3_18587, Box* dz_18579, Box* smear_18666, Box* PX_18602, Box* PY_18603, Value world_18568, Box* L3_18623, Box* glare_18640, Box* c2_18566, Box* thick_18642, Box* line8_18661, Box* mo_18573, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* land_18584, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* pale2_18660, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
{ Box* X_20248 = box(Value((std::ceil((({ Value t37276 = ({ const Value t37275[] = {t_20247, near13_18708->v, Value(20.0)}; call(G.begins_310, undefined, t37275, uint32_t(3)); }); Jmax(num(t37276), (num(X02_18700->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t37274 = false;; t37274 = true) { if (t37274) { X_20248 = box(X_20248->v); (void)(X_20248->v = add(X_20248->v, Value(35.0)));
 } if (!({ Value t37278 = X_20248->v; less(t37278, Value(({ double t37277 = (num(get(t_20247, NM(75), SITE(23819))) - 20.0); Jmin(t37277, num(add(X12_18701->v, Value(14.0)))); })), 0); })) break;
{
Value z_20249 = add(f2259(X_20248->v, world_18568), Value(1.3)); double m3_20250 = (num(f3_18587->v) / num(add(z_20249, dz_18579->v))); double up6_20251 = 8.0; double soft9_20252 = ((num(smear_18666->v) * m3_20250) * 0.35); double q2_20253 = (1.0 / (1.0 + (soft9_20252 / 14.0)));
if (truthy(({ const Value t37279 = near13_18708->v; ({ const Value t37280[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(X_20248), 0)}, 2))}; invoke(t37279, NM(55), SITE(23820), t37280, uint32_t(1)); }); }))) {
continue;
}
Value x_20254 = f2216(X_20248->v, z_20249, carX_18597, s2_18589, f3_18587, dz_18579); double y_20255 = f2217(({ const Value t37281 = world_18568; ({ const Value t37282[] = {X_20248->v}; invoke(t37281, NM(40), SITE(23821), t37282, uint32_t(1)); }); }), z_20249, yh_18599, H0_18596, f3_18587, dz_18579); double top2_20256 = (y_20255 - (up6_20251 * m3_20250));
Value on13_20257 = ({ const Value t37283[] = {L3_18623->v, ({ const Value t37284[] = {get(world_18568, NM(106), SITE(23822)), Value(1400.0), Value(Jround((num(X_20248->v) / 35.0)))}; call(G.hash_224, undefined, t37284, uint32_t(3)); })}; call(G.street_1664, undefined, t37283, uint32_t(2)); }); double fall3_20258 = (num(on13_20257) * (0.12 + (0.88 * num(glare_18640->v))));
if (less(on13_20257, Value(0.01), 1)) {
{
double R3_20260 = (13.0 * m3_20250); Value g_20261 = ({ const Value t37285 = c2_18566->v; ({ const Value t37286[] = {x_20254, Value(y_20255), Value(0.0), x_20254, Value(y_20255), Value(R3_20260)}; invoke(t37285, NM(42), SITE(23823), t37286, uint32_t(6)); }); });
(void)({ const Value t37287 = g_20261; ({ const Value t37288[] = {Value(0.0), ({ const Value t37289[] = {G.WARM8_1698, Value((0.24 * fall3_20258))}; call(G.css2_1625, undefined, t37289, uint32_t(2)); })}; invoke(t37287, NM(43), SITE(23824), t37288, uint32_t(2)); }); });
(void)({ const Value t37290 = g_20261; ({ const Value t37291[] = {Value(0.5), ({ const Value t37292[] = {G.WARM8_1698, Value((0.08 * fall3_20258))}; call(G.css2_1625, undefined, t37292, uint32_t(2)); })}; invoke(t37290, NM(43), SITE(23825), t37291, uint32_t(2)); }); });
(void)({ const Value t37293 = g_20261; ({ const Value t37294[] = {Value(1.0), ({ const Value t37295[] = {G.WARM8_1698, Value(0.0)}; call(G.css2_1625, undefined, t37295, uint32_t(2)); })}; invoke(t37293, NM(43), SITE(23826), t37294, uint32_t(2)); }); });
(void)({ const Value t37296 = c2_18566->v; invoke(t37296, NM(31), SITE(23827), nullptr, uint32_t(0)); });
(void)({ const Value t37297 = c2_18566->v; ({ const Value t37298[] = {Value(0.0), Value(y_20255)}; invoke(t37297, NM(180), SITE(23828), t37298, uint32_t(2)); }); });
(void)({ const Value t37299 = c2_18566->v; ({ const Value t37300[] = {Value(1.0), Value(0.22)}; invoke(t37299, NM(155), SITE(23829), t37300, uint32_t(2)); }); });
(void)({ const Value t37301 = c2_18566->v; ({ const Value t37302[] = {Value(0.0), Value((-y_20255))}; invoke(t37301, NM(180), SITE(23830), t37302, uint32_t(2)); }); });
(void)({ const Value t37303 = g_20261; set(c2_18566->v, NM(25), t37303, SITE(23831)); t37303; });
(void)({ const Value t37304 = c2_18566->v; ({ const Value t37305[] = {Value((num(x_20254) - R3_20260)), Value((y_20255 - R3_20260)), Value((R3_20260 * 2.0)), Value((R3_20260 * 2.0))}; invoke(t37304, NM(44), SITE(23832), t37305, uint32_t(4)); }); });
(void)({ const Value t37306 = c2_18566->v; invoke(t37306, NM(38), SITE(23833), nullptr, uint32_t(0)); });
(void)({ Value t37307 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t37308 = G.WARM8_1698; f1965(t37307, x_20254, (top2_20256 + 2.0), y_20255, (0.5 * m3_20250), ((6.0 * m3_20250) + soft9_20252), t37308, (((0.02 + (0.42 * num(thick_18642->v))) * fall3_20258) * q2_20253)); });
}
}
(void)({ Value t37312 = c2_18566->v; ({ const Value t37311 = ({ const Value t37309[] = {({ const Value t37310[] = {line8_18661->v, G.WHITE8_1699, Value(0.15)}; call(G.mixc2_1626, undefined, t37310, uint32_t(3)); }), Value((0.8 * q2_20253))}; call(G.css2_1625, undefined, t37309, uint32_t(2)); }); set(t37312, NM(158), t37311, SITE(23834)); t37311; }); });
(void)({ const double t37313 = (1.5 + (soft9_20252 * 0.3)); set(c2_18566->v, NM(162), Value(t37313), SITE(23835)); t37313; });
(void)({ const Value t37314 = c2_18566->v; invoke(t37314, NM(159), SITE(23836), nullptr, uint32_t(0)); });
(void)({ const Value t37315 = c2_18566->v; ({ const Value t37316[] = {x_20254, Value(y_20255)}; invoke(t37315, NM(166), SITE(23837), t37316, uint32_t(2)); }); });
(void)({ const Value t37317 = c2_18566->v; ({ const Value t37318[] = {x_20254, Value((top2_20256 + 1.0))}; invoke(t37317, NM(165), SITE(23838), t37318, uint32_t(2)); }); });
(void)({ const Value t37319 = c2_18566->v; invoke(t37319, NM(163), SITE(23839), nullptr, uint32_t(0)); });
(void)({ Value t37325 = c2_18566->v; ({ const Value t37324 = ({ const Value t37320[] = {({ const Value t37321[] = {line8_18661->v, ({ const Value t37322[] = {G.WARM8_1698, G.WHITE8_1699, Value(0.35)}; call(G.mixc2_1626, undefined, t37322, uint32_t(3)); }), on13_20257}; call(G.mixc2_1626, undefined, t37321, uint32_t(3)); }), ({ const Value t37323[] = {Value(q2_20253), Value((0.45 + (0.55 * q2_20253))), on13_20257}; call(G.mix3_221, undefined, t37323, uint32_t(3)); })}; call(G.css2_1625, undefined, t37320, uint32_t(2)); }); set(t37325, NM(25), t37324, SITE(23840)); t37324; }); });
(void)({ const Value t37326 = c2_18566->v; ({ const Value t37327[] = {Value(((num(x_20254) - (0.7 * m3_20250)) - (soft9_20252 / 2.0))), Value(top2_20256), Value(((1.4 * m3_20250) + soft9_20252)), Value(2.4)}; invoke(t37326, NM(44), SITE(23841), t37327, uint32_t(4)); }); });
if (less(on13_20257, Value(0.01), 1)) {
(void)({ Value t37328 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); f1964(t37328, x_20254, top2_20256, (7.0 * m3_20250), G.WARM8_1698, ((0.75 * fall3_20258) * q2_20253)); });
}
if (less(on13_20257, Value(0.05), 1)) {
(void)({ Value t37330; t37330 = ({ const Value t37331 = mo_18573->v; if (t37331.none()) goto L37329; ({ const Value t37332[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), x_20254, Value((top2_20256 + 1.2)), Value(m3_20250), G.WARM8_1698, on13_20257}; invoke(t37331, NM(257), SITE(23842), t37332, uint32_t(6)); }); }); L37329: t37330; });
}
}
} }
return undefined;
}
// orb 55137
Value f2258(Value o_20832, double r_20833, Value moon3_20834, Value turn6_20807, Value box10_18567, Box* k_18586, Box* here3_18594, Box* L3_18623, Value world_18568, Box* sunEl_18606, Box* c2_18566, Box* view10_18604, Value st4_18569, Box* w_18571, Box* f3_18587, Value cx_20806, Box* yh_18599, Box* RG_18580, Box* ra_18618, Box* rt_18620, Box* rb_18619) { Globals& G = *now_; 
Value p_20835 = ({ Value t38631 = get(o_20832, NM(327), SITE(24620)); f2256(t38631, ({ Value t38630 = get(o_20832, NM(324), SITE(24621)); add(t38630, Value(({ double t38629 = (1.7 * G.RAD7_1689); (t38629 * (1.0 - num(({ const Value t38627[] = {Value(({ Value t38628 = get(o_20832, NM(324), SITE(24622)); (num(t38628) / G.RAD7_1689); })), Value(3.0), Value(20.0)}; call(G.ease_223, undefined, t38627, uint32_t(3)); })))); }))); }), view10_18604, st4_18569, w_18571, f3_18587, cx_20806, yh_18599); });
if (((!truthy(p_20835) || less(get(o_20832, NM(324), SITE(24623)), Value((-0.06)), 0)) || ({ Value t38633 = element(p_20835, 1.0); less(t38633, Value(({ Value t38632 = get(box10_18567, NM(8), SITE(24624)); (num(t38632) - Jmax((9.0 * r_20833), ((118.0 * num(k_18586->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t38634 = listOf(p_20835); Value X_20836 = element(t38634, 0.0); Value Y2_20837 = element(t38634, 1.0); double a2_20838 = ({ double t38642 = ({ double t38639 = ({ double t38637 = (truthy(moon3_20834) ? (1.0 - num(({ const Value t38635[] = {get(here3_18594->v, NM(186), SITE(24625)), Value(0.3), Value(0.85)}; call(G.ease_223, undefined, t38635, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_18594->v, NM(186), SITE(24626)))))); (t38637 * num((truthy(moon3_20834) ? ({ const Value t38636[] = {Value(0.4), Value(1.0), get(L3_18623->v, NM(326), SITE(24627))}; call(G.mix3_221, undefined, t38636, uint32_t(3)); }) : Value(1.0)))); }); (t38639 * (1.0 - num(({ const Value t38638[] = {get(L3_18623->v, NM(1145), SITE(24628)), Value((truthy(moon3_20834) ? 0.1 : 0.35)), Value((truthy(moon3_20834) ? 0.6 : 0.95))}; call(G.ease_223, undefined, t38638, uint32_t(3)); })))); }); (t38642 * (truthy(get(get(world_18568, NM(78), SITE(24630)), NM(127), SITE(24631))) ? (1.0 - ({ Value t38641 = f2221(TX(1766), RG_18580, ra_18618, rt_18620, rb_18619); (num(t38641) * num(({ const Value t38640[] = {Value((-num(get(o_20832, NM(324), SITE(24629))))), Value(0.005), Value(0.055)}; call(G.ease_223, undefined, t38640, uint32_t(3)); }))); })) : 1.0)); }); double low9_20839 = (1.0 - num(({ const Value t38643[] = {get(o_20832, NM(324), SITE(24632)), Value(0.0), Value(0.25)}; call(G.ease_223, undefined, t38643, uint32_t(3)); })));
if (!truthy(moon3_20834)) {
{
double R3_20842 = ({ double t38645 = ((118.0 * num(k_18586->v)) / 11.0); (t38645 * num(({ const Value t38644[] = {Value(0.75), Value(1.0), get(L3_18623->v, NM(616), SITE(24633))}; call(G.mix3_221, undefined, t38644, uint32_t(3)); }))); }); double A4_20843 = ({ double t38648 = (a2_20838 * num(({ const Value t38646[] = {Value(0.3), Value(0.62), get(L3_18623->v, NM(616), SITE(24634))}; call(G.mix3_221, undefined, t38646, uint32_t(3)); }))); (t38648 * num(({ const Value t38647[] = {sunEl_18606->v, Value((-3.4)), Value((-0.4))}; call(G.ease_223, undefined, t38647, uint32_t(3)); }))); }); Value h5_20844 = ({ const Value t38649 = c2_18566->v; ({ const Value t38650[] = {X_20836, Y2_20837, Value(0.0), X_20836, Y2_20837, Value(R3_20842)}; invoke(t38649, NM(42), SITE(24635), t38650, uint32_t(6)); }); }); Value q2_20845 = ({ const Value t38651[] = {get(L3_18623->v, NM(231), SITE(24636)), G.WHITE8_1699, Value((0.35 * num(({ const Value t38652[] = {sunEl_18606->v, Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t38652, uint32_t(3)); }))))}; call(G.mixc2_1626, undefined, t38651, uint32_t(3)); });
(void)({ const Value t38653 = h5_20844; ({ const Value t38654[] = {Value(0.0), ({ const Value t38655[] = {q2_20845, Value(A4_20843)}; call(G.css2_1625, undefined, t38655, uint32_t(2)); })}; invoke(t38653, NM(43), SITE(24637), t38654, uint32_t(2)); }); });
(void)({ const Value t38656 = h5_20844; ({ const Value t38657[] = {Value(0.1), ({ const Value t38658[] = {q2_20845, Value((A4_20843 * 0.62))}; call(G.css2_1625, undefined, t38658, uint32_t(2)); })}; invoke(t38656, NM(43), SITE(24638), t38657, uint32_t(2)); }); });
(void)({ const Value t38659 = h5_20844; ({ const Value t38660[] = {Value(0.3), ({ const Value t38661[] = {get(L3_18623->v, NM(231), SITE(24639)), Value((A4_20843 * 0.25))}; call(G.css2_1625, undefined, t38661, uint32_t(2)); })}; invoke(t38659, NM(43), SITE(24640), t38660, uint32_t(2)); }); });
(void)({ const Value t38662 = h5_20844; ({ const Value t38663[] = {Value(0.62), ({ const Value t38664[] = {get(L3_18623->v, NM(231), SITE(24641)), Value((A4_20843 * 0.06))}; call(G.css2_1625, undefined, t38664, uint32_t(2)); })}; invoke(t38662, NM(43), SITE(24642), t38663, uint32_t(2)); }); });
(void)({ const Value t38665 = h5_20844; ({ const Value t38666[] = {Value(1.0), ({ const Value t38667[] = {get(L3_18623->v, NM(231), SITE(24643)), Value(0.0)}; call(G.css2_1625, undefined, t38667, uint32_t(2)); })}; invoke(t38665, NM(43), SITE(24644), t38666, uint32_t(2)); }); });
(void)({ const Value t38668 = h5_20844; set(c2_18566->v, NM(25), t38668, SITE(24645)); t38668; });
(void)({ const Value t38669 = c2_18566->v; ({ const Value t38670[] = {Value((num(X_20836) - R3_20842)), Value((num(Y2_20837) - R3_20842)), Value((2.0 * R3_20842)), Value((2.0 * R3_20842))}; invoke(t38669, NM(44), SITE(24646), t38670, uint32_t(4)); }); });
}
}
Value gl_20840 = ({ const Value t38671 = c2_18566->v; ({ const Value t38672[] = {X_20836, Y2_20837, Value((r_20833 * 0.6)), X_20836, Y2_20837, Value((r_20833 * 9.0))}; invoke(t38671, NM(42), SITE(24647), t38672, uint32_t(6)); }); }); Value col_20841 = (truthy(moon3_20834) ? ({ const Value t38673[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_20839)}; call(G.mixc2_1626, undefined, t38673, uint32_t(3)); }) : get(L3_18623->v, NM(231), SITE(24648)));
{
double g0_20846 = ((truthy(moon3_20834) ? ({ double t38674 = (0.26 * num(get(L3_18623->v, NM(326), SITE(24649)))); (t38674 * num(get(o_20832, NM(204), SITE(24650)))); }) : 0.2) * a2_20838);
(void)({ const Value t38675 = gl_20840; ({ const Value t38676[] = {Value(0.0), ({ const Value t38677[] = {col_20841, Value(g0_20846)}; call(G.css2_1625, undefined, t38677, uint32_t(2)); })}; invoke(t38675, NM(43), SITE(24651), t38676, uint32_t(2)); }); });
if (truthy(moon3_20834)) {
{
(void)({ const Value t38678 = gl_20840; ({ const Value t38679[] = {Value(0.12), ({ const Value t38680[] = {col_20841, Value((g0_20846 * 0.52))}; call(G.css2_1625, undefined, t38680, uint32_t(2)); })}; invoke(t38678, NM(43), SITE(24652), t38679, uint32_t(2)); }); });
(void)({ const Value t38681 = gl_20840; ({ const Value t38682[] = {Value(0.3), ({ const Value t38683[] = {col_20841, Value((g0_20846 * 0.22))}; call(G.css2_1625, undefined, t38683, uint32_t(2)); })}; invoke(t38681, NM(43), SITE(24653), t38682, uint32_t(2)); }); });
(void)({ const Value t38684 = gl_20840; ({ const Value t38685[] = {Value(0.6), ({ const Value t38686[] = {col_20841, Value((g0_20846 * 0.06))}; call(G.css2_1625, undefined, t38686, uint32_t(2)); })}; invoke(t38684, NM(43), SITE(24654), t38685, uint32_t(2)); }); });
}
}
(void)({ const Value t38687 = gl_20840; ({ const Value t38688[] = {Value(1.0), ({ const Value t38689[] = {col_20841, Value(0.0)}; call(G.css2_1625, undefined, t38689, uint32_t(2)); })}; invoke(t38687, NM(43), SITE(24655), t38688, uint32_t(2)); }); });
}
(void)({ const Value t38690 = gl_20840; set(c2_18566->v, NM(25), t38690, SITE(24656)); t38690; });
(void)({ const Value t38691 = c2_18566->v; ({ const Value t38692[] = {Value((num(X_20836) - (r_20833 * 9.0))), Value((num(Y2_20837) - (r_20833 * 9.0))), Value((r_20833 * 18.0)), Value((r_20833 * 18.0))}; invoke(t38691, NM(44), SITE(24657), t38692, uint32_t(4)); }); });
(void)({ Value t38695 = c2_18566->v; ({ const Value t38694 = ({ const Value t38693[] = {col_20841, Value((0.95 * a2_20838))}; call(G.css2_1625, undefined, t38693, uint32_t(2)); }); set(t38695, NM(25), t38694, SITE(24658)); t38694; }); });
if (!truthy(moon3_20834)) {
{
double seen2_20847 = (a2_20838 * (1.0 - num(({ const Value t38696[] = {get(here3_18594->v, NM(186), SITE(24659)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t38696, uint32_t(3)); }))));
if ((seen2_20847 < 0.01)) {
return undefined;
}
double R3_20848 = (r_20833 * 1.5); Value q2_20849 = ({ const Value t38697 = c2_18566->v; ({ const Value t38698[] = {X_20836, Y2_20837, Value(0.0), X_20836, Y2_20837, Value(R3_20848)}; invoke(t38697, NM(42), SITE(24660), t38698, uint32_t(6)); }); }); Value core2_20850 = ({ const Value t38699[] = {get(L3_18623->v, NM(231), SITE(24661)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t38700[] = {Value(0.45), Value(0.95), ({ const Value t38701[] = {sunEl_18606->v, Value((-2.2)), Value(2.2)}; call(G.ease_223, undefined, t38701, uint32_t(3)); })}; call(G.mix3_221, undefined, t38700, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t38699, uint32_t(3)); });
(void)({ const Value t38702 = q2_20849; ({ const Value t38703[] = {Value(0.0), ({ const Value t38704[] = {core2_20850, Value(seen2_20847)}; call(G.css2_1625, undefined, t38704, uint32_t(2)); })}; invoke(t38702, NM(43), SITE(24662), t38703, uint32_t(2)); }); });
(void)({ const Value t38705 = q2_20849; ({ const Value t38706[] = {Value(0.46), ({ const Value t38707[] = {core2_20850, Value(seen2_20847)}; call(G.css2_1625, undefined, t38707, uint32_t(2)); })}; invoke(t38705, NM(43), SITE(24663), t38706, uint32_t(2)); }); });
(void)({ const Value t38708 = q2_20849; ({ const Value t38709[] = {Value(0.64), ({ const Value t38710[] = {({ const Value t38711[] = {core2_20850, get(L3_18623->v, NM(231), SITE(24664)), Value(0.35)}; call(G.mixc2_1626, undefined, t38711, uint32_t(3)); }), Value((0.82 * seen2_20847))}; call(G.css2_1625, undefined, t38710, uint32_t(2)); })}; invoke(t38708, NM(43), SITE(24665), t38709, uint32_t(2)); }); });
(void)({ const Value t38712 = q2_20849; ({ const Value t38713[] = {Value(0.8), ({ const Value t38714[] = {get(L3_18623->v, NM(231), SITE(24666)), Value((0.3 * seen2_20847))}; call(G.css2_1625, undefined, t38714, uint32_t(2)); })}; invoke(t38712, NM(43), SITE(24667), t38713, uint32_t(2)); }); });
(void)({ const Value t38715 = q2_20849; ({ const Value t38716[] = {Value(1.0), ({ const Value t38717[] = {get(L3_18623->v, NM(231), SITE(24668)), Value(0.0)}; call(G.css2_1625, undefined, t38717, uint32_t(2)); })}; invoke(t38715, NM(43), SITE(24669), t38716, uint32_t(2)); }); });
(void)({ const Value t38718 = q2_20849; set(c2_18566->v, NM(25), t38718, SITE(24670)); t38718; });
(void)({ const Value t38719 = c2_18566->v; invoke(t38719, NM(159), SITE(24671), nullptr, uint32_t(0)); });
(void)({ const Value t38720 = c2_18566->v; ({ const Value t38721[] = {X_20836, Y2_20837, Value(R3_20848), Value(0.0), Value(G.TAU33_1688)}; invoke(t38720, NM(175), SITE(24672), t38721, uint32_t(5)); }); });
(void)({ const Value t38722 = c2_18566->v; invoke(t38722, NM(161), SITE(24673), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38729 = c2_18566->v; ({ const Value t38728 = ({ const Value t38723[] = {({ const Value t38724[] = {col_20841, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t38724, uint32_t(3)); }), Value(({ double t38727 = ((0.05 + (0.045 * (1.0 - num(({ const Value t38725[] = {get(o_20832, NM(204), SITE(24674)), Value(0.02), Value(0.35)}; call(G.ease_223, undefined, t38725, uint32_t(3)); }))))) * a2_20838); (t38727 * num(({ const Value t38726[] = {get(L3_18623->v, NM(326), SITE(24675)), Value(0.3), Value(1.0)}; call(G.ease_223, undefined, t38726, uint32_t(3)); }))); }))}; call(G.css2_1625, undefined, t38723, uint32_t(2)); }); set(t38729, NM(25), t38728, SITE(24676)); t38728; }); });
(void)({ const Value t38730 = c2_18566->v; invoke(t38730, NM(159), SITE(24677), nullptr, uint32_t(0)); });
(void)({ const Value t38731 = c2_18566->v; ({ const Value t38732[] = {X_20836, Y2_20837, Value(r_20833), Value(0.0), Value(G.TAU33_1688)}; invoke(t38731, NM(175), SITE(24678), t38732, uint32_t(5)); }); });
(void)({ const Value t38733 = c2_18566->v; invoke(t38733, NM(161), SITE(24679), nullptr, uint32_t(0)); });
(void)({ const Value t38734 = c2_18566->v; invoke(t38734, NM(31), SITE(24680), nullptr, uint32_t(0)); });
(void)({ const Value t38735 = c2_18566->v; ({ const Value t38736[] = {X_20836, Y2_20837}; invoke(t38735, NM(180), SITE(24681), t38736, uint32_t(2)); }); });
(void)({ const Value t38737 = c2_18566->v; ({ const Value t38738[] = {Value(({ double t38740 = ((truthy(get(o_20832, NM(515), SITE(24682))) ? 1.0 : (-1.0)) * 0.55); (t38740 * (1.0 - num(({ const Value t38739[] = {get(o_20832, NM(324), SITE(24683)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t38739, uint32_t(3)); })))); }))}; invoke(t38737, NM(553), SITE(24684), t38738, uint32_t(1)); }); });
if (!truthy(get(o_20832, NM(515), SITE(24685)))) {
(void)({ const Value t38741 = c2_18566->v; ({ const Value t38742[] = {Value((-1.0)), Value(1.0)}; invoke(t38741, NM(155), SITE(24686), t38742, uint32_t(2)); }); });
}
(void)({ Value t38746 = c2_18566->v; ({ const Value t38745 = ({ const Value t38743[] = {(less(get(o_20832, NM(204), SITE(24687)), Value(0.4), 0) ? ({ const Value t38744[] = {col_20841, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1626, undefined, t38744, uint32_t(3)); }) : col_20841), Value(Jmin(1.0, ((less(get(o_20832, NM(204), SITE(24688)), Value(0.4), 0) ? 1.3 : 0.95) * a2_20838)))}; call(G.css2_1625, undefined, t38743, uint32_t(2)); }); set(t38746, NM(25), t38745, SITE(24689)); t38745; }); });
(void)({ const Value t38747 = c2_18566->v; invoke(t38747, NM(159), SITE(24690), nullptr, uint32_t(0)); });
(void)({ const Value t38748 = c2_18566->v; ({ const Value t38749[] = {Value(0.0), Value(0.0), Value(r_20833), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t38748, NM(175), SITE(24691), t38749, uint32_t(5)); }); });
(void)({ const Value t38750 = c2_18566->v; ({ const Value t38751[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_20832, NM(204), SITE(24692))))))) * r_20833)), Value(r_20833), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_20832, NM(204), SITE(24693)), Value(0.5), 0))}; invoke(t38750, NM(160), SITE(24694), t38751, uint32_t(8)); }); });
(void)({ const Value t38752 = c2_18566->v; invoke(t38752, NM(161), SITE(24695), nullptr, uint32_t(0)); });
(void)({ const Value t38753 = c2_18566->v; invoke(t38753, NM(38), SITE(24696), nullptr, uint32_t(0)); });
return undefined;
}
// function 55536
Value w2270(const Call& c) { (void)c;     Value b_20888 = c[0]; 
return Value(less(get(b_20888, NM(197), SITE(24731)), Value(400.0), 1));
}
// standing4 55592
Value f2286(double n3_20927, Value z_20928, Value x02_20929, double N8_20930, Value deep5_20931, Box* c2_18566, Box* Y_18724, Box* SP_18667, Box* bot_18600, Box* ROW6_18628, Value st4_18569, Value trees3_18755, Box* RG_18580, Box* ra_18618, Box* rb_18619, Value world_18568, Value fronts14_18753, Box* f3_18587, Box* dz_18579, Box* s2_18589, Box* carX_18597, Value box10_18567, Box* right_18601, Box* smear_18666, Box* WX_18624, Box* land_18584, Box* blocked_18714, Box* PX_18602, Box* PY_18603, Box* bare6_18614, Box* GOLDS_18651, Box* L3_18623, Box* SUN2_18625, Box* SOFT8_18626, Box* onGround_18629, Box* seaNow_18690, Box* CASTS_18627, Box* LEAFS2_18650, Box* autumn2_18613, Box* tone3_18665, Box* frost_18655, Box* ground5_18658, Box* mo_18573, Box* airy2_18663, Box* sunD_18607, Box* white2_18617, Box* line8_18661, Box* yh_18599, Box* H0_18596, Box* snowy7_18654, Box* here3_18594, Box* tunnels_18710, Box* stations_18711, Box* sunX_18608, Box* w_18571, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* v_18576, Box* vel_18575, Box* k_18586, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* here__18621, Box* time_18581, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* snow2_18615, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* dry6_18656, Box* rock3_18659, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
(void)({ const Value t38843 = Value(function(w2287, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), x02_20929, Value(reinterpret_cast<uint64_t>(Y_18724), 0), Value(N8_20930), Value(reinterpret_cast<uint64_t>(SP_18667), 0), Value(reinterpret_cast<uint64_t>(bot_18600), 0)}, 2)); set(ROW6_18628->v, NM(13), t38843, SITE(24767)); t38843; });
if (truthy(deep5_20931)) {
} else {
if (truthy(element(G.SLOT_1732, n3_20927))) {
{
if (!less(z_20928, get(st4_18569, NM(94), SITE(24768)), 0)) {
(void)f2033(Value(n3_20927), z_20928, f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, smear_18666, WX_18624, land_18584, world_18568, RG_18580, blocked_18714, st4_18569, PX_18602, PY_18603, bot_18600, bare6_18614, GOLDS_18651, L3_18623, SUN2_18625, SOFT8_18626, onGround_18629, seaNow_18690, CASTS_18627, LEAFS2_18650, autumn2_18613, c2_18566, tone3_18665, frost_18655, ground5_18658, mo_18573, airy2_18663, sunD_18607, white2_18617, line8_18661, yh_18599, H0_18596, ROW6_18628, snowy7_18654, here3_18594, tunnels_18710, stations_18711, sunX_18608, w_18571);
}
}
} else {
(void)f2030(Value(n3_20927), z_20928, CASTS_18627, c2_18566, ROW6_18628, L3_18623, SUN2_18625, SOFT8_18626, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
}
if (equal(z_20928, Value(150.0))) {
(void)f2059(150.0, false, world_18568, s2_18589, right_18601, carX_18597, dz_18579, f3_18587, box10_18567, tone3_18665, L3_18623, airy2_18663, smear_18666, st4_18569, PX_18602, RG_18580, land_18584, PY_18603, c2_18566, ground5_18658, here3_18594, yh_18599, H0_18596);
}
if (equal(z_20928, Value(68.0))) {
{
(void)f2059(59.0, true, world_18568, s2_18589, right_18601, carX_18597, dz_18579, f3_18587, box10_18567, tone3_18665, L3_18623, airy2_18663, smear_18666, st4_18569, PX_18602, RG_18580, land_18584, PY_18603, c2_18566, ground5_18658, here3_18594, yh_18599, H0_18596);
if (truthy(({ const Value t38844 = get(element(RG_18580->v, ra_18618->v), NM(99), SITE(24769)); truthy(t38844) ? t38844 : get(element(RG_18580->v, rb_18619->v), NM(99), SITE(24770)); }))) {
{
if (truthy(get(get(world_18568, NM(78), SITE(24771)), NM(1365), SITE(24772)))) { (void)({ const Value t38845 = get(world_18568, NM(78), SITE(24773)); ({ const Value t38846[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672)}; invoke(t38845, NM(1365), SITE(24774), t38846, uint32_t(1)); }); });
 } else { (void)f2028(f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, smear_18666, world_18568, near13_18708, clearOf_18715, PX_18602, PY_18603, line8_18661, c2_18566, L3_18623, hour_18641, win3_18645, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, kit__18672);
 }
}
}
}
}
return undefined;
}
// top2 57592
Value f2302(Value i_21044, Box* X02_18700, double dX_18699, Value A3_18705, Box* seaNow_18690, Value world_18568, Box* PX_18602, Box* PY_18603, Value P14_18703, Value V3_18704, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double X_21045 = num(add(X02_18700->v, Value((num(i_21044) * dX_18699)))); Value z_21046 = ({ Value t38893 = element(A3_18705, i_21044); add(t38893, Value((truthy(seaNow_18690->v) ? (4.2 + (1.2 * num(({ const Value t38892[] = {get(world_18568, NM(106), SITE(24796)), Value(645.0), Value((X_21045 / 9.0))}; call(G.noise_225, undefined, t38892, uint32_t(3)); })))) : 5.0))); });
return listed({f2216(Value(X_21045), z_21046, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(Value(({ Value t38895 = element(P14_18703, i_21044); (num(t38895) - ({ Value t38894 = element(V3_18704, i_21044); (num(t38894) * (less(element(V3_18704, i_21044), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_21046, yh_18599, H0_18596, f3_18587, dz_18579))});
}
// fill 62569
Value f2424(Value g_21778, Value col_21779, Value line8_21780, Value c2_21753) { 
(void)({ const Value t40273 = c2_21753; invoke(t40273, NM(159), SITE(25804), nullptr, uint32_t(0)); });
for (Walk t40274(g_21778); t40274.next();) { Value l_21781 = t40274.now();
(void)({ const Value t40275 = l_21781; ({ const Value t40276[] = {Value(function(w2425, "", 2, {c2_21753}, 2))}; invoke(t40275, NM(21), SITE(25805), t40276, uint32_t(1)); }); });
}
(void)({ const Value t40277 = col_21779; set(c2_21753, NM(25), t40277, SITE(25806)); t40277; });
(void)({ const Value t40278 = c2_21753; invoke(t40278, NM(161), SITE(25807), nullptr, uint32_t(0)); });
if (truthy(line8_21780)) {
{
(void)({ const Value t40279 = line8_21780; set(c2_21753, NM(158), t40279, SITE(25808)); t40279; });
(void)({ const double t40280 = 0.7; set(c2_21753, NM(162), Value(t40280), SITE(25809)); t40280; });
(void)({ const Value t40281 = c2_21753; invoke(t40281, NM(163), SITE(25810), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crust 64033
Value f2464(Value K_22033) { Globals& G = *now_; 
const Value t40893 = K_22033; needObject(t40893); Value c2_22034 = get(t40893, NM(128), SITE(26147)); Value css12_22035 = get(t40893, NM(233), SITE(26148)); Value L3_22036 = get(t40893, NM(171), SITE(26149)); Value mixc16_22037 = get(t40893, NM(234), SITE(26150)); Value sd_22038 = get(get(K_22033, NM(119), SITE(26151)), NM(106), SITE(26152)); Value zs_22039 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_22040 = ({ const Value t40894[] = {K_22033, TX(1900)}; call(G.share_1953, undefined, t40894, uint32_t(2)); }); Value land_22041 = get(K_22033, NM(78), SITE(26153)); Value edge5_22042 = ({ const Value t40895[] = {({ const Value t40896 = L3_22036; ({ const Value t40897[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40896, NM(267), SITE(26154), t40897, uint32_t(1)); }); }), get(L3_22036, NM(78), SITE(26155)), Value(0.3)}; call(mixc16_22037, undefined, t40895, uint32_t(3)); }); Value l_22043 = Value(array());

{ double e_22049 = 0.0;
for (; (e_22049 < 13.0); (e_22049 = (e_22049 + 1.0))) {
{
Value z_22050 = element(zs_22039, e_22049); double G16_22051 = (5.6 + (num(z_22050) * 0.034)); double m3_22052 = ({ Value t40899 = get(K_22033, NM(181), SITE(26156)); (num(t40899) / num(add(z_22050, get(K_22033, NM(285), SITE(26157))))); }); Value xl_22053 = ({ const Value t40900 = K_22033; ({ const Value t40901[] = {get(K_22033, NM(77), SITE(26158)), z_22050}; invoke(t40900, NM(296), SITE(26159), t40901, uint32_t(2)); }); }); double j0_22054 = (std::floor((({ Value t40902 = get(K_22033, NM(77), SITE(26160)); (num(t40902) - (((num(xl_22053) - num(get(get(K_22033, NM(82), SITE(26161)), NM(7), SITE(26162)))) + 20.0) / m3_22052)); }) / G16_22051)) - 1.0); double j1_22055 = (std::ceil((num(({ Value t40903 = get(K_22033, NM(77), SITE(26163)); add(t40903, Value(((num(add(get(K_22033, NM(300), SITE(26164)), Value(20.0))) - num(xl_22053)) / m3_22052))); })) / G16_22051)) + 1.0);
(void)({ const Value t40904 = c2_22034; invoke(t40904, NM(159), SITE(26165), nullptr, uint32_t(0)); });
double any2_22057 = 0.0;
{ double j_22060 = j0_22054;
for (; (j_22060 <= j1_22055); (j_22060 = (j_22060 + 1.0))) {
{
const Value t40907 = listOf(({ double t40906 = e_22049; f2465(t40906, j_22060, z_22050, sd_22038, zs_22039); })); Value X_22061 = element(t40907, 0.0); Value z1_22062 = element(t40907, 1.0);
if ((less(({ const Value t40908[] = {X_22061}; call(on13_22040, undefined, t40908, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_22061) - num(get(K_22033, NM(77), SITE(26166))))) > 1500.0))) {
continue;
}
const Value t40910 = listOf(({ double t40909 = e_22049; f2465(t40909, (j_22060 + 1.0), z_22050, sd_22038, zs_22039); })); Value Xb_22063 = element(t40910, 0.0); Value zb_22064 = element(t40910, 1.0); double G22_22065 = (5.6 + (num(element(zs_22039, (e_22049 + 1.0))) * 0.034)); double k_22066 = Jround(({ double t40911 = (num(X_22061) / G22_22065); (t40911 - (0.5 * double(i32((e_22049 + 1.0)) & i32(1.0)))); })); const Value t40913 = listOf(({ double t40912 = (e_22049 + 1.0); f2465(t40912, k_22066, element(zs_22039, (e_22049 + 1.0)), sd_22038, zs_22039); })); Value Xc_22067 = element(t40913, 0.0); Value zc_22068 = element(t40913, 1.0); Value x_22069 = ({ const Value t40914 = K_22033; ({ const Value t40915[] = {X_22061, z1_22062}; invoke(t40914, NM(296), SITE(26167), t40915, uint32_t(2)); }); }); Value yy_22070 = f2466(X_22061, z1_22062, K_22033, land_22041);
(void)({ const Value t40916 = c2_22034; ({ const Value t40917[] = {({ const Value t40918 = K_22033; ({ const Value t40919[] = {Xb_22063, zb_22064}; invoke(t40918, NM(296), SITE(26168), t40919, uint32_t(2)); }); }), f2466(Xb_22063, zb_22064, K_22033, land_22041)}; invoke(t40916, NM(166), SITE(26169), t40917, uint32_t(2)); }); });
(void)({ const Value t40920 = c2_22034; ({ const Value t40921[] = {x_22069, yy_22070}; invoke(t40920, NM(165), SITE(26170), t40921, uint32_t(2)); }); });
if ((e_22049 < 12.0)) {
(void)({ const Value t40922 = c2_22034; ({ const Value t40923[] = {({ const Value t40924 = K_22033; ({ const Value t40925[] = {Xc_22067, zc_22068}; invoke(t40924, NM(296), SITE(26171), t40925, uint32_t(2)); }); }), f2466(Xc_22067, zc_22068, K_22033, land_22041)}; invoke(t40922, NM(165), SITE(26172), t40923, uint32_t(2)); }); });
}
(void)(any2_22057 = 1.0);
}
} }
if (!truthy(any2_22057)) {
continue;
}
(void)({ const Value t40928 = ({ const Value t40926[] = {edge5_22042, Value(({ double t40927 = (0.5 * (1.0 - (e_22049 / 17.0))); (t40927 * (1.0 - (num(get(K_22033, NM(370), SITE(26173))) * 0.5))); }))}; call(css12_22035, undefined, t40926, uint32_t(2)); }); set(c2_22034, NM(158), t40928, SITE(26174)); t40928; });
(void)({ const double t40929 = Jmax(0.7, (0.12 * m3_22052)); set(c2_22034, NM(162), Value(t40929), SITE(26175)); t40929; });
(void)({ const Value t40930 = c2_22034; invoke(t40930, NM(163), SITE(26176), nullptr, uint32_t(0)); });
}
} }
(void)({ l_22043; undefined; });
return undefined;
}
// pinewood 64153
Value f2478(Value K_22185, Value n3_22186, Value z_22187, Value i0_22188, Value N8_22189, Value x02_22190, Value dx_22191, Value SP_22192, Value Y_22193) { Globals& G = *now_; 
const Value t41108 = K_22185; needObject(t41108); Value c2_22194 = get(t41108, NM(128), SITE(26295)); Value css12_22195 = get(t41108, NM(233), SITE(26296)); Value L3_22196 = get(t41108, NM(171), SITE(26297)); Value sd_22197 = get(get(K_22185, NM(119), SITE(26298)), NM(106), SITE(26299)); double m3_22198 = ({ Value t41109 = get(K_22185, NM(181), SITE(26300)); (num(t41109) / num(add(z_22187, get(K_22185, NM(285), SITE(26301))))); }); Value on13_22199 = ({ const Value t41110[] = {K_22185, TX(1904)}; call(G.share_1953, undefined, t41110, uint32_t(2)); }); Value d_22200 = Value(array());
{ double i_22201 = 0.0;
for (; less(Value(i_22201), N8_22189, 0); (i_22201 = (i_22201 + 1.0))) {
{
double X_22202 = (num(add(i0_22188, Value(i_22201))) * num(dx_22191));
(void)({ const Value t41112 = d_22200; ({ const Value t41113[] = {((less(({ const Value t41117[] = {Value(X_22202)}; call(on13_22199, undefined, t41117, uint32_t(1)); }), Value(0.9), 1) && ({ Value t41120 = element(Y_22193, i_22201); less(t41120, ({ const Value t41118 = K_22185; ({ const Value t41119[] = {add(get(G.LEVEL4_1942, NM(1527), SITE(26302)), Value(1.0)), z_22187}; invoke(t41118, NM(297), SITE(26303), t41119, uint32_t(2)); }); }), 0); })) ? add(({ Value t41116 = ({ const Value t41114[] = {sd_22197, add(Value(1820.0), n3_22186), Value((X_22202 / (num(z_22187) * 0.34)))}; call(G.noise_225, undefined, t41114, uint32_t(3)); }); add(t41116, Value((0.5 * num(({ const Value t41115[] = {sd_22197, add(Value(1825.0), n3_22186), Value((X_22202 / (num(z_22187) * 0.1)))}; call(G.noise_225, undefined, t41115, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t41112, NM(2), SITE(26304), t41113, uint32_t(1)); }); });
}
} }
(void)({ const Value t41121 = c2_22194; invoke(t41121, NM(159), SITE(26305), nullptr, uint32_t(0)); });
(void)({ const Value t41122[] = {N8_22189, Value(function(w2479, "", 1, {d_22200}, 2)), Value(function(w2480, "", 2, {c2_22194, x02_22190, SP_22192, Y_22193, d_22200, sd_22197, i0_22188, Value(m3_22198), K_22185, z_22187}, 2))}; call(G.runs_1969, undefined, t41122, uint32_t(3)); });
(void)({ const Value t41130 = ({ const Value t41123[] = {({ const Value t41124 = K_22185; ({ const Value t41125[] = {z_22187, ({ const Value t41126 = K_22185; ({ const Value t41127[] = {({ const Value t41128 = L3_22196; ({ const Value t41129[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t41128, NM(267), SITE(26306), t41129, uint32_t(1)); }); }), Value(0.45)}; invoke(t41126, NM(281), SITE(26307), t41127, uint32_t(2)); }); })}; invoke(t41124, NM(284), SITE(26308), t41125, uint32_t(2)); }); })}; call(css12_22195, undefined, t41123, uint32_t(1)); }); set(c2_22194, NM(25), t41130, SITE(26309)); t41130; });
(void)({ const Value t41131 = c2_22194; invoke(t41131, NM(161), SITE(26310), nullptr, uint32_t(0)); });
return undefined;
}
// parapet 65422
Value f2550(Value K_22642) { Globals& G = *now_; 
if (truthy(({ const bool t42096 = !(equal(get(({ Value t42094 = get(K_22642, NM(372), SITE(26858)); element(t42094, get(K_22642, NM(373), SITE(26859))); }), NM(1533), SITE(26860)), TX(1941)) || equal(get(({ Value t42095 = get(K_22642, NM(372), SITE(26861)); element(t42095, get(K_22642, NM(375), SITE(26862))); }), NM(1533), SITE(26863)), TX(1941))); t42096 ? Value(t42096) : get(K_22642, NM(124), SITE(26864)); }))) {
return undefined;
}
const Value t42097 = K_22642; needObject(t42097); Value c2_22643 = get(t42097, NM(128), SITE(26865)); Value css12_22644 = get(t42097, NM(233), SITE(26866)); Value mixc16_22645 = get(t42097, NM(234), SITE(26867)); Value L3_22646 = get(t42097, NM(171), SITE(26868)); Value world_22647 = get(t42097, NM(119), SITE(26869)); Value sd_22648 = get(world_22647, NM(106), SITE(26870)); double z_22649 = 41.6; double m3_22650 = ({ Value t42098 = get(K_22642, NM(181), SITE(26871)); (num(t42098) / num(add(Value(z_22649), get(K_22642, NM(285), SITE(26872))))); }); Value xl_22651 = ({ const Value t42099 = K_22642; ({ const Value t42100[] = {get(K_22642, NM(77), SITE(26873)), Value(z_22649)}; invoke(t42099, NM(296), SITE(26874), t42100, uint32_t(2)); }); }); double a2_22652 = (std::floor((({ Value t42101 = get(K_22642, NM(77), SITE(26875)); (num(t42101) - ((num(xl_22651) - num(get(get(K_22642, NM(82), SITE(26876)), NM(7), SITE(26877)))) / m3_22650)); }) / 1.6)) - 1.0); double b_22653 = (std::ceil((num(({ Value t42102 = get(K_22642, NM(77), SITE(26878)); add(t42102, Value(((num(get(K_22642, NM(300), SITE(26879))) - num(xl_22651)) / m3_22650))); })) / 1.6)) + 1.0); Value on13_22654 = ({ const Value t42103[] = {K_22642, TX(1940)}; call(G.share2_2020, undefined, t42103, uint32_t(2)); }); Value col_22655 = ({ const Value t42104 = L3_22646; ({ const Value t42105[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t42104, NM(267), SITE(26880), t42105, uint32_t(1)); }); }); Value l_22656 = Value(array());

{ double j_22670 = a2_22652;
for (; (j_22670 <= b_22653); (j_22670 = (j_22670 + 1.0))) {
{
double X_22671 = (j_22670 * 1.6);
if ((((less(({ const Value t42107[] = {sd_22648, Value(X_22671)}; call(G.edge3_2017, undefined, t42107, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t42108[] = {Value(X_22671)}; call(on13_22654, undefined, t42108, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t42109 = K_22642; ({ const Value t42110[] = {Value(X_22671), Value(20.0)}; invoke(t42109, NM(305), SITE(26881), t42110, uint32_t(2)); }); }))) || less(({ const Value t42111[] = {sd_22648, Value(1760.0), Value(std::floor((X_22671 / 46.0)))}; call(G.hash_224, undefined, t42111, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2551(l_22656, c2_22643, css12_22644, mixc16_22645, col_22655, L3_22646, K_22642, m3_22650, sd_22648);
continue;
}
}
(void)({ const Value t42112 = l_22656; ({ const Value t42113[] = {listed({({ const Value t42114 = K_22642; ({ const Value t42115[] = {Value(X_22671), Value(z_22649)}; invoke(t42114, NM(296), SITE(26882), t42115, uint32_t(2)); }); }), ({ const Value t42116 = K_22642; ({ const Value t42117[] = {({ const Value t42118 = world_22647; ({ const Value t42119[] = {Value(X_22671)}; invoke(t42118, NM(40), SITE(26883), t42119, uint32_t(1)); }); }), Value(z_22649)}; invoke(t42116, NM(297), SITE(26884), t42117, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t42120[] = {sd_22648, Value(1761.0), Value(j_22670)}; call(G.hash_224, undefined, t42120, uint32_t(3)); })))) * m3_22650)), Value(j_22670)})}; invoke(t42112, NM(2), SITE(26885), t42113, uint32_t(1)); }); });
}
} }
(void)f2551(l_22656, c2_22643, css12_22644, mixc16_22645, col_22655, L3_22646, K_22642, m3_22650, sd_22648);
return undefined;
}
// haul 67139
Value f2552(Value P14_22672, Value x_22673, double y_22674, double d_22675, bool full_22676) { 
Value q2_22677 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_22676) {
(void)({ const Value t42175 = P14_22672; ({ const Value t42176[] = {f2553(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_22673, d_22675, y_22674), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t42175, NM(245), SITE(26918), t42176, uint32_t(2)); }); });
}
(void)({ const Value t42177 = P14_22672; ({ const Value t42178[] = {f2553(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_22673, d_22675, y_22674), q2_22677}; invoke(t42177, NM(245), SITE(26919), t42178, uint32_t(2)); }); });
(void)({ const Value t42179 = P14_22672; ({ const Value t42180[] = {f2553(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_22673, d_22675, y_22674), q2_22677}; invoke(t42179, NM(245), SITE(26920), t42180, uint32_t(2)); }); });
(void)({ const Value t42181 = P14_22672; ({ const Value t42182[] = {f2553(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_22673, d_22675, y_22674), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t42181, NM(245), SITE(26921), t42182, uint32_t(2)); }); });
(void)({ const Value t42183 = P14_22672; ({ const Value t42184[] = {f2553(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_22673, d_22675, y_22674), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t42183, NM(245), SITE(26922), t42184, uint32_t(3)); }); });
for (Walk t42185(listed({Value((-3.6)), Value(3.8)})); t42185.next();) { Value a2_22682 = t42185.now();
{
(void)({ const Value t42186 = P14_22672; ({ const Value t42187[] = {add(x_22673, Value((num(a2_22682) * d_22675))), Value((y_22674 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t42186, NM(231), SITE(26923), t42187, uint32_t(4)); }); });
(void)({ const Value t42188 = P14_22672; ({ const Value t42189[] = {add(x_22673, Value((num(a2_22682) * d_22675))), Value((y_22674 + 1.75)), Value(0.8), q2_22677}; invoke(t42188, NM(231), SITE(26924), t42189, uint32_t(4)); }); });
}
}
(void)({ const Value t42190 = P14_22672; ({ const Value t42191[] = {add(x_22673, Value((6.4 * d_22675))), Value((y_22674 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t42190, NM(257), SITE(26925), t42191, uint32_t(4)); }); });
(void)({ const Value t42192 = P14_22672; ({ const Value t42193[] = {add(x_22673, Value((7.4 * d_22675))), Value((y_22674 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t42192, NM(259), SITE(26926), t42193, uint32_t(5)); }); });
return undefined;
}
// tint4 70248
Value f2613(Value q2_23082, Value K_23072) { 
return ({ const Value t43099 = K_23072; ({ const Value t43100[] = {({ const Value t43101 = K_23072; ({ const Value t43102[] = {({ const Value t43103 = get(K_23072, NM(171), SITE(27489)); ({ const Value t43104[] = {({ const Value t43105 = K_23072; ({ const Value t43106[] = {q2_23082}; invoke(t43105, NM(1471), SITE(27490), t43106, uint32_t(1)); }); })}; invoke(t43103, NM(267), SITE(27491), t43104, uint32_t(1)); }); }), get(get(K_23072, NM(171), SITE(27492)), NM(78), SITE(27493)), Value(0.15)}; invoke(t43101, NM(234), SITE(27494), t43102, uint32_t(3)); }); })}; invoke(t43099, NM(233), SITE(27495), t43100, uint32_t(1)); }); });
}
Value w2613(const Call& c) { (void)c; const Value K_23072 = c.fn->held_()[0]; return Value(f2613(c[0], K_23072)); }
// wall 73429
Value f2734(Value K_23976, Value z_23977, Value i0_23978, Value N8_23979, Value x02_23980, Value dx_23981, Value SP_23982, Value Y_23983) { Globals& G = *now_; 
const Value t44921 = K_23976; needObject(t44921); Value c2_23984 = get(t44921, NM(128), SITE(28632)); Value L3_23985 = get(t44921, NM(171), SITE(28633)); Value css12_23986 = get(t44921, NM(233), SITE(28634)); Value mixc16_23987 = get(t44921, NM(234), SITE(28635)); Value tone3_23988 = get(t44921, NM(284), SITE(28636)); Value world_23989 = get(t44921, NM(119), SITE(28637)); Value sd_23990 = add(get(world_23989, NM(106), SITE(28638)), z_23977); double m3_23991 = ({ Value t44922 = get(K_23976, NM(181), SITE(28639)); (num(t44922) / num(add(z_23977, get(K_23976, NM(285), SITE(28640))))); }); bool deepRow_23992 = less(z_23977, Value(100.0), 1); double G16_23993 = (deepRow_23992 ? 7.5 : (less(z_23977, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_23994 = (deepRow_23992 ? listed({Value(9.0), Value(8.5)}) : (less(z_23977, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_23995 = Value(array()); Value share6_23996 = ({ const Value t44924 = get(K_23976, NM(78), SITE(28643)); Value t44923 = get(t44924, NM(1554), SITE(28641)); if (!truthy(t44923)) { t44923 = construct(global(NM(396), SITE(28644)), nullptr, uint32_t(0)); set(t44924, NM(1554), t44923, SITE(28642)); } t44923; }); Value block7_23997 = ({ const Value t44927 = ({ const Value t44925 = get(K_23976, NM(197), SITE(28645)); ({ const Value t44926[] = {Value(function(w2735, "", 1, {z_23977}, 2))}; invoke(t44925, NM(52), SITE(28646), t44926, uint32_t(1)); }); }); ({ const Value t44928[] = {Value(function(w2736, "", 1, {}, 2))}; invoke(t44927, NM(16), SITE(28647), t44928, uint32_t(1)); }); });
{ double k_24006 = (std::floor(((num(i0_23978) * num(dx_23981)) / G16_23993)) - 1.0);
for (; ({ double t44930 = k_24006; (t44930 <= (std::ceil(((num(add(i0_23978, N8_23979)) * num(dx_23981)) / G16_23993)) + 1.0)); }); (k_24006 = (k_24006 + 1.0))) {
{
double X_24007 = (k_24006 * G16_23993); Value key7_24008 = add(add(Value(k_24006), TX(115)), z_23977);
Value h4_24009 = ({ const Value t44931 = share6_23996; ({ const Value t44932[] = {key7_24008}; invoke(t44931, NM(176), SITE(28648), t44932, uint32_t(1)); }); });
if (({ Value t44933 = h4_24009; equal(t44933, ({ 0.0; undefined; })); })) {
{
Value a2_24010 = ({ const Value t44934 = world_23989; ({ const Value t44935[] = {Value(X_24007), Value(function(w2737, "", 1, {}, 2))}; invoke(t44934, NM(302), SITE(28649), t44935, uint32_t(2)); }); }); double g2_24011 = ({ double t44938 = (num(({ const Value t44936[] = {sd_23990, Value(1940.0), Value((X_24007 / 150.0))}; call(G.noise_225, undefined, t44936, uint32_t(3)); })) * 0.9); (t44938 + (num(({ const Value t44937[] = {sd_23990, Value(1941.0), Value((X_24007 / 47.0))}; call(G.noise_225, undefined, t44937, uint32_t(3)); })) * 0.4)); });
(void)(h4_24009 = Value((less(a2_24010, Value(0.05), 0) ? 0.0 : ({ double t44952 = ({ double t44948 = ({ Value t44943 = ({ const Value t44939[] = {Value(g2_24011), Value((0.62 - (1.25 * num(a2_24010)))), Value((0.95 - (1.25 * num(a2_24010))))}; call(G.ease_223, undefined, t44939, uint32_t(3)); }); (num(t44943) * num(({ const Value t44940[] = {({ const Value t44941 = get(K_23976, NM(78), SITE(28650)); ({ const Value t44942[] = {Value(X_24007), z_23977}; invoke(t44941, NM(371), SITE(28651), t44942, uint32_t(2)); }); })}; call(G.clamp4_220, undefined, t44940, uint32_t(1)); }))); }); (t44948 * ((less(({ const Value t44944 = get(K_23976, NM(78), SITE(28652)); ({ const Value t44945[] = {Value(X_24007), z_23977}; invoke(t44944, NM(306), SITE(28653), t44945, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44946 = get(K_23976, NM(78), SITE(28654)); ({ const Value t44947[] = {Value(X_24007), z_23977}; invoke(t44946, NM(53), SITE(28655), t44947, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44952 * num(({ Value t44951 = element(tall2_23994, 0.0); add(t44951, Value(({ Value t44950 = element(tall2_23994, 1.0); (num(t44950) * num(({ const Value t44949[] = {sd_23990, Value(1942.0), Value(k_24006)}; call(G.hash_224, undefined, t44949, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_23996, NM(177), SITE(28656)), Value(4000.0), 1)) {
(void)({ const Value t44953 = share6_23996; invoke(t44953, NM(178), SITE(28657), nullptr, uint32_t(0)); });
}
(void)({ const Value t44954 = share6_23996; ({ const Value t44955[] = {key7_24008, h4_24009}; invoke(t44954, NM(179), SITE(28658), t44955, uint32_t(2)); }); });
}
}
for (Walk t44956(block7_23997); t44956.next();) { const Value t44957 = listOf(t44956.now()); Value p_24013 = element(t44957, 0.0); Value q2_24014 = element(t44957, 1.0);
{
double e_24015 = ({ double t44958 = (num(p_24013) - X_24007); Jmax(t44958, (X_24007 - num(q2_24014))); });
if ((e_24015 < 26.0)) {
(void)(h4_24009 = Value(({ Value t44960 = h4_24009; (num(t44960) * num(({ const Value t44959[] = {Value((e_24015 / 26.0))}; call(G.clamp4_220, undefined, t44959, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44961 = l_23995; ({ const Value t44962[] = {listed({({ const Value t44963 = K_23976; ({ const Value t44964[] = {Value(X_24007), z_23977}; invoke(t44963, NM(296), SITE(28659), t44964, uint32_t(2)); }); }), element(Y_23983, ({ const Value t44965[] = {Value((Jround((X_24007 / num(dx_23981))) - num(i0_23978))), Value(0.0), Value((num(N8_23979) - 1.0))}; call(G.clamp4_220, undefined, t44965, uint32_t(3)); })), h4_24009, Value(k_24006)})}; invoke(t44961, NM(2), SITE(28660), t44962, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44966 = l_23995; ({ const Value t44967[] = {Value(function(w2738, "", 1, {tall2_23994}, 2))}; invoke(t44966, NM(55), SITE(28661), t44967, uint32_t(1)); }); }))) {
return undefined;
}
double W8_23998 = (G16_23993 * m3_23991); Value leaf4_23999 = ({ const Value t44968[] = {({ const Value t44969[] = {z_23977, ({ const Value t44970 = L3_23985; ({ const Value t44971[] = {(deepRow_23992 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23977, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44970, NM(267), SITE(28662), t44971, uint32_t(1)); }); })}; call(tone3_23988, undefined, t44969, uint32_t(2)); }), get(L3_23985, NM(78), SITE(28663)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23985, NM(263), SITE(28664)))))))}; call(mixc16_23987, undefined, t44968, uint32_t(3)); }); Value deep4_24000 = ({ const Value t44972[] = {leaf4_23999, ({ const Value t44973[] = {get(L3_23985, NM(78), SITE(28665)), G.BLACK11_2230, Value(0.3)}; call(mixc16_23987, undefined, t44973, uint32_t(3)); }), Value(0.48)}; call(mixc16_23987, undefined, t44972, uint32_t(3)); }); double ys_24001 = num(({ const Value t44974 = global(NM(14), SITE(28666)); ({ Arr* t44975 = array(1); spread(t44975, ({ const Value t44976 = l_23995; ({ const Value t44977[] = {Value(function(w2739, "", 1, {Value(m3_23991)}, 2))}; invoke(t44976, NM(16), SITE(28667), t44977, uint32_t(1)); }); })); const Value t44975r = invoke(t44974, NM(287), SITE(28668), t44975->a, uint32_t(t44975->n)); keep(t44975); t44975r; }); })); Value g_24002 = ({ const Value t44978 = c2_23984; ({ const Value t44979[] = {Value(0.0), Value(ys_24001), Value(0.0), ({ const Value t44980 = global(NM(14), SITE(28669)); ({ Arr* t44981 = array(1); spread(t44981, ({ const Value t44982 = l_23995; ({ const Value t44983[] = {Value(function(w2740, "", 1, {}, 2))}; invoke(t44982, NM(16), SITE(28670), t44983, uint32_t(1)); }); })); const Value t44981r = invoke(t44980, NM(288), SITE(28671), t44981->a, uint32_t(t44981->n)); keep(t44981); t44981r; }); })}; invoke(t44978, NM(265), SITE(28672), t44979, uint32_t(4)); }); });
(void)({ const Value t44984 = g_24002; ({ const Value t44985[] = {Value(0.0), ({ const Value t44986[] = {leaf4_23999}; call(css12_23986, undefined, t44986, uint32_t(1)); })}; invoke(t44984, NM(43), SITE(28673), t44985, uint32_t(2)); }); });
(void)({ const Value t44987 = g_24002; ({ const Value t44988[] = {Value(0.45), ({ const Value t44989[] = {({ const Value t44990[] = {leaf4_23999, deep4_24000, Value(0.4)}; call(mixc16_23987, undefined, t44990, uint32_t(3)); })}; call(css12_23986, undefined, t44989, uint32_t(1)); })}; invoke(t44987, NM(43), SITE(28674), t44988, uint32_t(2)); }); });
(void)({ const Value t44991 = g_24002; ({ const Value t44992[] = {Value(1.0), ({ const Value t44993[] = {deep4_24000}; call(css12_23986, undefined, t44993, uint32_t(1)); })}; invoke(t44991, NM(43), SITE(28675), t44992, uint32_t(2)); }); });

(void)({ const Value t44994 = c2_23984; invoke(t44994, NM(159), SITE(28676), nullptr, uint32_t(0)); });
for (Walk t44995(l_23995); t44995.next();) { const Value t44996 = listOf(t44995.now()); Value x_24020 = element(t44996, 0.0); Value y_24021 = element(t44996, 1.0); Value h4_24022 = element(t44996, 2.0); Value k_24023 = element(t44996, 3.0);
{
if (((less(h4_24022, Value((num(element(tall2_23994, 0.0)) * 0.5)), 0) || less(x_24020, Value((num(get(get(K_23976, NM(82), SITE(28677)), NM(7), SITE(28678))) - (W8_23998 * 2.0))), 0)) || less(x_24020, add(get(K_23976, NM(300), SITE(28679)), Value((W8_23998 * 2.0))), 1))) {
continue;
}
double b_24025 = (num(h4_24022) * m3_23991);
(void)({ const Value t44997 = c2_23984; ({ const Value t44998[] = {Value((num(x_24020) - (W8_23998 * 0.75))), add(y_24021, Value(2.0))}; invoke(t44997, NM(166), SITE(28680), t44998, uint32_t(2)); }); });
(void)({ const Value t44999 = c2_23984; ({ const Value t45000[] = {Value((num(x_24020) - (W8_23998 * 0.5))), Value((num(y_24021) - (b_24025 * 0.6)))}; invoke(t44999, NM(165), SITE(28681), t45000, uint32_t(2)); }); });
(void)({ const Value t45001 = c2_23984; ({ const Value t45002[] = {add(x_24020, Value((W8_23998 * 0.5))), Value((num(y_24021) - (b_24025 * 0.6)))}; invoke(t45001, NM(165), SITE(28682), t45002, uint32_t(2)); }); });
(void)({ const Value t45003 = c2_23984; ({ const Value t45004[] = {add(x_24020, Value((W8_23998 * 0.75))), add(y_24021, Value(2.0))}; invoke(t45003, NM(165), SITE(28683), t45004, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23984; invoke(t45005, NM(164), SITE(28684), nullptr, uint32_t(0)); });
{ double e_24027 = 0.0;
for (; (e_24027 < 3.0); (e_24027 = (e_24027 + 1.0))) {
{
double w_24028 = (W8_23998 * (0.42 + (0.4 * num(f2742(e_24027, sd_23990, k_24023))))); double v_24029 = (b_24025 * (0.16 + (0.12 * num(f2742((e_24027 + 3.0), sd_23990, k_24023))))); Value X_24030 = ({ Value t45007 = add(x_24020, Value((((e_24027 - 1.0) * W8_23998) * 0.42))); add(t45007, Value((((num(f2742((e_24027 + 6.0), sd_23990, k_24023)) - 0.5) * W8_23998) * 0.3))); }); double T4_24031 = (num(y_24021) - (b_24025 * ((e_24027 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2742((e_24027 + 9.0), sd_23990, k_24023)))))));
(void)({ const Value t45008 = c2_23984; ({ const Value t45009[] = {add(X_24030, Value(w_24028)), Value(T4_24031)}; invoke(t45008, NM(166), SITE(28685), t45009, uint32_t(2)); }); });
(void)({ const Value t45010 = c2_23984; ({ const Value t45011[] = {X_24030, Value(T4_24031), Value(w_24028), Value(v_24029), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45010, NM(160), SITE(28686), t45011, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t45012 = g_24002; set(c2_23984, NM(25), t45012, SITE(28687)); t45012; });
(void)({ const Value t45013 = c2_23984; invoke(t45013, NM(161), SITE(28688), nullptr, uint32_t(0)); });
(void)({ const Value t45014 = c2_23984; invoke(t45014, NM(159), SITE(28689), nullptr, uint32_t(0)); });
for (Walk t45015(l_23995); t45015.next();) { Value q2_24032 = t45015.now();
{
if (((less(z_23977, Value(80.0), 0) || less(element(q2_24032, 2.0), Value(2.4), 0)) || !f2741(q2_24032, K_23976, W8_23998))) {
continue;
}
{ Box* e_24033 = box(Value(0.0));
for (bool t45016 = false;; t45016 = true) { if (t45016) { e_24033 = box(e_24033->v); (e_24033->v = Value((num(e_24033->v) + 1.0)));
 } if (!less(e_24033->v, Value(2.0), 0)) break;
{

if (less(f2743(0.0, sd_23990, q2_24032, e_24033), Value(0.72), 1)) {
continue;
}
double w_24035 = (W8_23998 * (0.3 + (0.28 * num(f2743(1.0, sd_23990, q2_24032, e_24033))))); Value x_24036 = ({ Value t45017 = element(q2_24032, 0.0); add(t45017, Value(((num(f2743(2.0, sd_23990, q2_24032, e_24033)) - 0.5) * W8_23998))); }); double y_24037 = ({ Value t45019 = element(q2_24032, 1.0); (num(t45019) - ({ double t45018 = (num(element(q2_24032, 2.0)) * m3_23991); (t45018 * (0.24 + (0.42 * num(f2743(3.0, sd_23990, q2_24032, e_24033))))); })); });
(void)({ const Value t45020 = c2_23984; ({ const Value t45021[] = {Value((num(x_24036) - w_24035)), Value((y_24037 + (w_24035 * 0.4)))}; invoke(t45020, NM(166), SITE(28690), t45021, uint32_t(2)); }); });
(void)({ const Value t45022 = c2_23984; ({ const Value t45023[] = {Value((num(x_24036) - (w_24035 * 0.9))), Value((y_24037 - (w_24035 * 0.3))), Value((num(x_24036) - (w_24035 * 0.3))), Value((y_24037 - (w_24035 * 0.5))), add(x_24036, Value((w_24035 * 0.1))), Value((y_24037 - (w_24035 * 0.44)))}; invoke(t45022, NM(213), SITE(28691), t45023, uint32_t(6)); }); });
(void)({ const Value t45024 = c2_23984; ({ const Value t45025[] = {add(x_24036, Value((w_24035 * 0.6))), Value((y_24037 - (w_24035 * 0.4))), add(x_24036, Value(w_24035)), Value(y_24037), add(x_24036, Value(w_24035)), Value((y_24037 + (w_24035 * 0.3)))}; invoke(t45024, NM(213), SITE(28692), t45025, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t45030 = ({ const Value t45026[] = {({ const Value t45027[] = {leaf4_23999, ({ const Value t45028 = L3_23985; ({ const Value t45029[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t45028, NM(267), SITE(28693), t45029, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_23987, undefined, t45027, uint32_t(3)); }), Value(((0.5 * num(get(L3_23985, NM(263), SITE(28694)))) + 0.08))}; call(css12_23986, undefined, t45026, uint32_t(2)); }); set(c2_23984, NM(158), t45030, SITE(28695)); t45030; });
(void)({ const double t45031 = 0.9; set(c2_23984, NM(162), Value(t45031), SITE(28696)); t45031; });
(void)({ const Value t45032 = c2_23984; invoke(t45032, NM(163), SITE(28697), nullptr, uint32_t(0)); });
if (!deepRow_23992) {
return undefined;
}
(void)({ const Value t45033 = c2_23984; invoke(t45033, NM(159), SITE(28698), nullptr, uint32_t(0)); });
for (Walk t45034(l_23995); t45034.next();) { Value q2_24039 = t45034.now();
{
if (((less(element(q2_24039, 2.0), Value(6.0), 0) || !f2741(q2_24039, K_23976, W8_23998)) || less(({ const Value t45035[] = {sd_23990, Value(1947.0), element(q2_24039, 3.0)}; call(G.hash_224, undefined, t45035, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_24040 = ({ Value t45037 = element(q2_24039, 0.0); add(t45037, Value(((num(({ const Value t45036[] = {sd_23990, Value(1948.0), element(q2_24039, 3.0)}; call(G.hash_224, undefined, t45036, uint32_t(3)); })) - 0.5) * W8_23998))); }); double w_24041 = ((0.14 + (0.2 * num(({ const Value t45038[] = {sd_23990, Value(1949.0), element(q2_24039, 3.0)}; call(G.hash_224, undefined, t45038, uint32_t(3)); })))) * m3_23991); double h4_24042 = ({ double t45040 = (num(element(q2_24039, 2.0)) * m3_23991); (t45040 * (0.42 + (0.2 * num(({ const Value t45039[] = {sd_23990, Value(1938.0), element(q2_24039, 3.0)}; call(G.hash_224, undefined, t45039, uint32_t(3)); }))))); });
(void)({ const Value t45041 = c2_23984; ({ const Value t45042[] = {Value((num(x_24040) - (w_24041 * 1.8))), add(element(q2_24039, 1.0), Value(2.0))}; invoke(t45041, NM(166), SITE(28699), t45042, uint32_t(2)); }); });
(void)({ const Value t45043 = c2_23984; ({ const Value t45044[] = {Value((num(x_24040) - (w_24041 * 0.7))), Value((num(element(q2_24039, 1.0)) - (h4_24042 * 0.3)))}; invoke(t45043, NM(165), SITE(28700), t45044, uint32_t(2)); }); });
(void)({ const Value t45045 = c2_23984; ({ const Value t45046[] = {Value((num(x_24040) - (w_24041 * 0.5))), Value((num(element(q2_24039, 1.0)) - h4_24042))}; invoke(t45045, NM(165), SITE(28701), t45046, uint32_t(2)); }); });
(void)({ const Value t45047 = c2_23984; ({ const Value t45048[] = {add(x_24040, Value((w_24041 * 0.5))), Value((num(element(q2_24039, 1.0)) - h4_24042))}; invoke(t45047, NM(165), SITE(28702), t45048, uint32_t(2)); }); });
(void)({ const Value t45049 = c2_23984; ({ const Value t45050[] = {add(x_24040, Value((w_24041 * 0.7))), Value((num(element(q2_24039, 1.0)) - (h4_24042 * 0.3)))}; invoke(t45049, NM(165), SITE(28703), t45050, uint32_t(2)); }); });
(void)({ const Value t45051 = c2_23984; ({ const Value t45052[] = {add(x_24040, Value((w_24041 * 1.8))), add(element(q2_24039, 1.0), Value(2.0))}; invoke(t45051, NM(165), SITE(28704), t45052, uint32_t(2)); }); });
}
}
(void)({ const Value t45058 = ({ const Value t45053[] = {({ const Value t45054[] = {({ const Value t45055[] = {z_23977, ({ const Value t45056 = L3_23985; ({ const Value t45057[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t45056, NM(267), SITE(28705), t45057, uint32_t(1)); }); })}; call(tone3_23988, undefined, t45055, uint32_t(2)); }), get(L3_23985, NM(78), SITE(28706)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23985, NM(263), SITE(28707)))))))}; call(mixc16_23987, undefined, t45054, uint32_t(3)); }), Value(0.75)}; call(css12_23986, undefined, t45053, uint32_t(2)); }); set(c2_23984, NM(25), t45058, SITE(28708)); t45058; });
(void)({ const Value t45059 = c2_23984; invoke(t45059, NM(161), SITE(28709), nullptr, uint32_t(0)); });
(void)({ const Value t45060 = c2_23984; invoke(t45060, NM(159), SITE(28710), nullptr, uint32_t(0)); });
for (Walk t45061(l_23995); t45061.next();) { Value q2_24043 = t45061.now();
{
if ((less(element(q2_24043, 2.0), Value(5.0), 0) || !f2741(q2_24043, K_23976, W8_23998))) {
continue;
}
{ Box* e_24044 = box(Value(0.0));
for (bool t45062 = false;; t45062 = true) { if (t45062) { e_24044 = box(e_24044->v); (e_24044->v = Value((num(e_24044->v) + 1.0)));
 } if (!less(e_24044->v, Value(2.0), 0)) break;
{

if (less(f2744(0.0, sd_23990, q2_24043, e_24044), Value(0.4), 1)) {
continue;
}
Value x_24046 = ({ Value t45063 = element(q2_24043, 0.0); add(t45063, Value(((num(f2744(1.0, sd_23990, q2_24043, e_24044)) - 0.5) * W8_23998))); }); double y_24047 = ({ Value t45065 = element(q2_24043, 1.0); (num(t45065) - ({ double t45064 = (num(element(q2_24043, 2.0)) * m3_23991); (t45064 * (0.55 + (0.2 * num(f2744(2.0, sd_23990, q2_24043, e_24044))))); })); }); double h4_24048 = ({ double t45066 = (num(element(q2_24043, 2.0)) * m3_23991); (t45066 * (0.2 + (0.3 * num(f2744(3.0, sd_23990, q2_24043, e_24044))))); });
(void)({ const Value t45067 = c2_23984; ({ const Value t45068[] = {x_24046, Value(y_24047)}; invoke(t45067, NM(166), SITE(28711), t45068, uint32_t(2)); }); });
(void)({ const Value t45069 = c2_23984; ({ const Value t45070[] = {add(x_24046, Value(1.5)), Value((y_24047 + (h4_24048 * 0.5))), add(x_24046, Value((0.8 * std::sin(num(({ double t45071 = (num(get(K_23976, NM(123), SITE(28712))) * 0.7); add(Value(t45071), element(q2_24043, 3.0)); })))))), Value((y_24047 + h4_24048))}; invoke(t45069, NM(212), SITE(28713), t45070, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t45074 = ({ const Value t45072[] = {({ const Value t45073[] = {leaf4_23999, G.BLACK11_2230, Value(0.45)}; call(mixc16_23987, undefined, t45073, uint32_t(3)); }), Value(0.7)}; call(css12_23986, undefined, t45072, uint32_t(2)); }); set(c2_23984, NM(158), t45074, SITE(28714)); t45074; });
(void)({ const double t45075 = 0.8; set(c2_23984, NM(162), Value(t45075), SITE(28715)); t45075; });
(void)({ const Value t45076 = c2_23984; invoke(t45076, NM(163), SITE(28716), nullptr, uint32_t(0)); });
return undefined;
}
// function 76044
Value w2828(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24874 = num(c.fn->held_()[0]); const double D9_24876 = num(c.fn->held_()[1]);  Value __24880 = c[0]; Value e_24881 = c[1]; 
return listed({Value((((-h4_24874) + 5.0) + ((num(e_24881) * (G.STOPS_2332 - 10.0)) / 7.0))), Value((D9_24876 + 5.0))});
}
// function 83422
Value w2930(const Call& c) { (void)c;   const Value world_25795 = c.fn->held_()[0];  Value q2_25816 = c[0]; 
return ({ const Value t48769 = world_25795; ({ const Value t48770[] = {q2_25816}; invoke(t48769, NM(40), SITE(30841), t48770, uint32_t(1)); }); });
}
// r 83872
Value f2947(double e_25974, Value world_25954, Value n3_25945, Box* i_25968) { Globals& G = *now_; 
return ({ const Value t49161[] = {get(world_25954, NM(106), SITE(31016)), Value(((1750.0 + e_25974) + (num(n3_25945) * 7.0))), i_25968->v}; call(G.hash_224, undefined, t49161, uint32_t(3)); });
}
// lobby 86042
Value f2990(Value K_26417, Value i_26418, Value X_26419, Value m3_26420) { Globals& G = *now_; 
Value mat5_26422 = ({ const Value t50267[] = {K_26417}; call(G.near6_2235, undefined, t50267, uint32_t(1)); }); Value P14_26423 = ({ const Value t50268[] = {K_26417, ({ const Value t50269 = K_26417; ({ const Value t50270[] = {X_26419, Value(60.0)}; invoke(t50269, NM(296), SITE(31529), t50270, uint32_t(2)); }); }), add(({ const Value t50271 = K_26417; ({ const Value t50272[] = {({ const Value t50273 = get(K_26417, NM(119), SITE(31530)); ({ const Value t50274[] = {add(X_26419, Value(24.0))}; invoke(t50273, NM(40), SITE(31531), t50274, uint32_t(1)); }); }), Value(60.0)}; invoke(t50271, NM(297), SITE(31532), t50272, uint32_t(2)); }); }), Value(1.0)), m3_26420, ({ const Value t50275 = K_26417; ({ const Value t50276[] = {get(K_26417, NM(48), SITE(31533)), Value(0.7)}; invoke(t50275, NM(233), SITE(31534), t50276, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50268, uint32_t(5)); }); const Value t50277 = K_26417; needObject(t50277); Value L3_26424 = get(t50277, NM(171), SITE(31535));
(void)({ const double t50278 = 0.9; set(get(K_26417, NM(128), SITE(31536)), NM(162), Value(t50278), SITE(31537)); t50278; });
double w_26425 = 34.0; Value lit6_26426 = ({ const Value t50279 = L3_26424; ({ const Value t50280[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50279, NM(101), SITE(31538), t50280, uint32_t(4)); }); });
(void)({ const Value t50281 = P14_26423; ({ const Value t50282[] = {Value(4.0), Value(0.0), Value(w_26425), Value(6.4), ({ const Value t50283[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_26422, undefined, t50283, uint32_t(1)); })}; invoke(t50281, NM(82), SITE(31539), t50282, uint32_t(5)); }); });
(void)({ const Value t50284 = P14_26423; ({ const Value t50285[] = {Value(5.4), Value(0.3), Value((w_26425 - 2.8)), Value(4.8), ({ const Value t50286 = K_26417; ({ const Value t50287[] = {({ const Value t50288 = K_26417; ({ const Value t50289[] = {({ const Value t50290 = L3_26424; ({ const Value t50291[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t50290, NM(267), SITE(31540), t50291, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_26426)))}; invoke(t50288, NM(234), SITE(31541), t50289, uint32_t(3)); }); })}; invoke(t50286, NM(233), SITE(31542), t50287, uint32_t(1)); }); })}; invoke(t50284, NM(82), SITE(31543), t50285, uint32_t(5)); }); });
(void)f263(K_26417, P14_26423, Value(5.4), 0.3, (w_26425 - 2.8), 4.8, i_26418, lit6_26426);
(void)({ const Value t50292 = P14_26423; ({ const Value t50293[] = {({ const Value t50294 = global(NM(154), SITE(31544)); ({ const Value t50295[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2992, "", 2, {}, 2))}; invoke(t50294, NM(100), SITE(31545), t50295, uint32_t(2)); }); }), ({ const Value t50296[] = {G.CREAM4_2593}; call(mat5_26422, undefined, t50296, uint32_t(1)); }), Value(1.1)}; invoke(t50292, NM(246), SITE(31546), t50293, uint32_t(3)); }); });
(void)({ const Value t50297 = P14_26423; ({ const Value t50298[] = {Value(2.6), Value(6.2), Value((w_26425 + 2.8)), Value(0.8), ({ const Value t50299[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26422, undefined, t50299, uint32_t(1)); })}; invoke(t50297, NM(82), SITE(31547), t50298, uint32_t(5)); }); });
(void)({ const Value t50300 = P14_26423; ({ const Value t50301[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t50302[] = {({ Value t50303 = G.SHADE_2472; element(t50303, double(i32((num(f2991(1.0, K_26417, i_26418)) * 6.0)) | i32(0.0))); })}; call(mat5_26422, undefined, t50302, uint32_t(1)); })}; invoke(t50300, NM(245), SITE(31548), t50301, uint32_t(2)); }); });
(void)({ const Value t50304 = P14_26423; ({ const Value t50305[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t50306[] = {G.CREAM4_2593}; call(mat5_26422, undefined, t50306, uint32_t(1)); }), Value(2.0)}; invoke(t50304, NM(246), SITE(31549), t50305, uint32_t(3)); }); });
Value t_26427 = ({ Value t50307 = G.RESORTS_2606; element(t50307, Jmod((double(i32(num(i_26418)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_26431 = ({ Value t50309 = G.NEON3_2233; element(t50309, ({ Value t50308 = listed({TX(2065), TX(2067), TX(1983), TX(2066)}); element(t50308, double(i32((num(f2991(2.0, K_26417, i_26418)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t50310[] = {K_26417, P14_26423, t_26427, Value(21.0), Value(7.4), Value(1.5), ({ const Value t50311 = K_26417; ({ const Value t50312[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_26431, ({ const Value t50313[] = {get(L3_26424, NM(203), SITE(31550)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t50313, uint32_t(3)); })}; invoke(t50311, NM(234), SITE(31551), t50312, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2241, undefined, t50310, uint32_t(8)); });
}
for (Walk t50314(listed({Value(2.0), Value(40.0), Value(43.4)})); t50314.next();) { Value a2_26432 = t50314.now();
(void)({ double t50317 = (9.0 + (4.0 * num(({ const Value t50315[] = {i_26418, Value(double(i32(num(a2_26432)) | i32(0.0)))}; call(G.hash_224, undefined, t50315, uint32_t(2)); })))); double t50318 = double(i32(num(add(Value((num(i_26418) * 3.0)), a2_26432))) & i32(1023.0)); f2910(K_26417, P14_26423, a2_26432, Value(t50317), Value(t50318), ({ const Value t50316[] = {G.LEAF3_2592}; call(mat5_26422, undefined, t50316, uint32_t(1)); }), TX(2049)); });
}
{ double e_26433 = 0.0;
for (; (e_26433 < 5.0); (e_26433 = (e_26433 + 1.0))) {
(void)({ const Value t50320 = P14_26423; ({ const Value t50321[] = {Value((39.6 + (e_26433 * 1.5))), Value(0.5), Value(0.85), ({ const Value t50322[] = {(truthy(double(i32(e_26433) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_26422, undefined, t50322, uint32_t(1)); }), Value(false)}; invoke(t50320, NM(231), SITE(31552), t50321, uint32_t(5)); }); });
} }
for (Walk t50323(listed({listed({Value(7.0), ({ Value t50325 = listed({TX(205), TX(1959), TX(205), TX(2056)}); element(t50325, double(i32((num(f2991(3.0, K_26417, i_26418)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t50326 = listed({TX(2056), TX(205), TX(1959)}); element(t50326, double(i32((num(f2991(4.0, K_26417, i_26418)) * 3.0)) | i32(0.0))); })})})); t50323.next();) { const Value t50324 = listOf(t50323.now()); Value a2_26434 = element(t50324, 0.0); Value k_26435 = element(t50324, 1.0);
(void)({ const Value t50327 = K_26417; ({ const Value t50328[] = {made(SHAPE(434), {k_26435, add(X_26419, a2_26434), Value(1.0), Value(0.0), Value(4.6), ({ Value t50330 = G.COATS4_2481; element(t50330, ({ double t50329 = double(i32(num(add(Value((num(f2991(5.0, K_26417, i_26418)) * 8.0)), a2_26434))) | i32(0.0)); Jmod(t50329, num(lengthOf(G.COATS4_2481, SITE(31553)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_26417, NM(119), SITE(31554)), NM(40), SITE(31555))}; invoke(t50327, NM(1473), SITE(31556), t50328, uint32_t(3)); }); });
}
if (less(get(L3_26424, NM(352), SITE(31557)), Value((-20.0)), 1)) {
{ double e_26436 = 0.0;
for (; (e_26436 < 4.0); (e_26436 = (e_26436 + 1.0))) {
(void)({ const Value t50332 = K_26417; ({ const Value t50333[] = {({ Value t50334 = add(X_26419, Value(15.0)); add(t50334, Value((e_26436 * 4.0))); }), Value(59.0), ({ Obj* t50335 = object(4); copyInto(t50335, ({ const Value t50336 = K_26417; ({ const Value t50337[] = {Value(double(i32(({ double t50338 = (num(i_26418) * 5.0); (t50338 + e_26436); })) & i32(4095.0)))}; invoke(t50336, NM(353), SITE(31558), t50337, uint32_t(1)); }); })); t50335->put(NM(130), (truthy(e_26436) ? ({ 0.0; undefined; }) : TX(2097))); t50335->put(NM(114), Value((truthy(double(i32(e_26436) & i32(1.0))) ? 1.0 : (-1.0)))); t50335->put(NM(57), ((e_26436 == 2.0) ? TX(2098) : ({ 0.0; undefined; }))); Value{t50335}; })}; invoke(t50332, NM(125), SITE(31559), t50333, uint32_t(3)); }); });
} }
}
if (less(get(L3_26424, NM(203), SITE(31560)), Value(0.01), 1)) {
(void)({ const Value t50339[] = {K_26417, ({ const Value t50340 = P14_26423; ({ const Value t50341[] = {Value(21.0)}; invoke(t50340, NM(83), SITE(31561), t50341, uint32_t(1)); }); }), ({ const Value t50342 = P14_26423; ({ const Value t50343[] = {Value(3.0)}; invoke(t50342, NM(241), SITE(31562), t50343, uint32_t(1)); }); }), Value((16.0 * num(get(P14_26423, NM(235), SITE(31563))))), G.WARM17_2591, Value((0.2 * num(lit6_26426)))}; call(G.glow2_2239, undefined, t50339, uint32_t(6)); });
}
return undefined;
}
// function 88789
Value w3032(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26708 = c.fn->held_()[0]; const Value w_26711 = c.fn->held_()[1]; const Value h4_26712 = c.fn->held_()[2]; const Value sd_26713 = c.fn->held_()[3];  Value B12_26714 = c[0]; 
return ({ const Value t50963 = G.S11_2721; const Value t50964 = element(t50963, k_26708); ({ const Value t50965[] = {B12_26714, w_26711, h4_26712, sd_26713}; call(t50964, t50963, t50965, uint32_t(4)); }); });
}
// function 88837
Value w3037(const Call& c) { (void)c;     Value v2_26767 = c[0]; 
return Value((num(v2_26767) * 0.7));
}
// function 89517
Value w3110(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const Value v_27211 = c.fn->held_()[2]; const Value st4_27105 = c.fn->held_()[3]; const Value G16_27212 = c.fn->held_()[4]; const Value busy3_27110 = c.fn->held_()[5]; const Value k_27213 = c.fn->held_()[6];   
return ({ double t52117 = (less(v_27211, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27105, NM(1609), SITE(32802))) ? 1.0 : 0.0))); f3115(K_27103, Q2_27104, t52117, v_27211, G16_27212, ((num(get(st4_27105, NM(1613), SITE(32803))) * num(busy3_27110)) * 0.8), k_27213); });
}
// P14 90250
Value f3193(Value q2_27738, Value K_27718) { 
return ({ const Value t53525 = K_27718; ({ const Value t53526[] = {({ const Value t53527 = K_27718; ({ const Value t53528[] = {q2_27738, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t53527, NM(234), SITE(33596), t53528, uint32_t(3)); }); })}; invoke(t53525, NM(233), SITE(33597), t53526, uint32_t(1)); }); });
}
// at14 90303
Value f3196(Value X_27765, double z_27766, Value c2_27755, Value PX_27756, Value PY_27757, Value world_27758) { 
return ({ const Value t53646 = c2_27755; ({ const Value t53647[] = {({ const Value t53648[] = {X_27765, Value(z_27766)}; call(PX_27756, undefined, t53648, uint32_t(2)); }), ({ const Value t53649[] = {add(({ const Value t53650 = world_27758; ({ const Value t53651[] = {X_27765}; invoke(t53650, NM(40), SITE(33693), t53651, uint32_t(1)); }); }), Value(((z_27766 > 28.0) ? 0.06 : 0.0))), Value(z_27766)}; call(PY_27757, undefined, t53649, uint32_t(2)); })}; invoke(t53646, NM(165), SITE(33694), t53647, uint32_t(2)); }); });
}
// function 90594
Value w3240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54014[] = {Value(0.014)}; call(G.space_2787, undefined, t54014, uint32_t(1)); });
}
// r 95544
Value f3486(double n3_29968, Value s2_29956) { Globals& G = *now_; 
return ({ const Value t58404[] = {s2_29956, Value(n3_29968), Value(41.0)}; call(G.hash_224, undefined, t58404, uint32_t(3)); });
}
// function 95977
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30312 = c[0]; 
return ({ Value t59215; t59215 = ({ const Value t59217 = ({ const Value t59216[] = {K_30310, X_30312}; call(G.lookAt2_3019, undefined, t59216, uint32_t(2)); }); if (t59217.none()) goto L59214; get(t59217, NM(91), SITE(36883)); }); L59214: t59215; });
}
// behindTown 96244
Value f3561(Value K_30466) { Globals& G = *now_; 
if (truthy(({ const Value t59620[] = {K_30466, listed({TX(2292)})}; call(G.looksAt_3067, undefined, t59620, uint32_t(2)); }))) {
(void)({ double t59621 = G.FZ_3015; Value t59622 = listed({TX(2292)}); f3414(K_30466, t59621, 13.0, t59622, Value(function(w3562, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59623[] = {K_30466, listed({TX(1333)})}; call(G.looksAt_3067, undefined, t59623, uint32_t(2)); }))) {
(void)({ double t59624 = G.FZ_3015; Value t59625 = listed({TX(1333)}); f3414(K_30466, t59624, 9.4, t59625, Value(function(w3563, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59626[] = {K_30466, listed({TX(157)})}; call(G.looksAt_3067, undefined, t59626, uint32_t(2)); }))) {
(void)({ double t59627 = G.FZ_3015; Value t59628 = listed({TX(157)}); f3414(K_30466, t59627, 15.0, t59628, Value(function(w3565, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 98086
Value w3633(const Call& c) { (void)c;   const double n3_31055 = num(c.fn->held_()[0]); const Value t_31056 = c.fn->held_()[1]; const Value PX_31050 = c.fn->held_()[2]; const double len2_31058 = num(c.fn->held_()[3]); const Value K_31046 = c.fn->held_()[4]; const Value PY_31051 = c.fn->held_()[5]; const Value c2_31047 = c.fn->held_()[6]; const Value css12_31049 = c.fn->held_()[7]; const Value f3_31053 = c.fn->held_()[8]; const Value dz_31054 = c.fn->held_()[9]; const Value world_31052 = c.fn->held_()[10];  const Value t61490 = listOf(c[0]); Value X_31073 = element(t61490, 0.0); Value q2_31074 = element(t61490, 1.0); Value k_31075 = element(t61490, 2.0); Value e_31076 = c[1]; 
(void)({ double t61491 = (3.3 + (Jmod(num(e_31076), 3.0) * 1.6)); f3632(X_31073, 60.0, t61491, 0.34, q2_31074, (((0.34 * n3_31055) * num(k_31075)) * num(t_31056)), PX_31050, len2_31058, K_31046, PY_31051, c2_31047, css12_31049, f3_31053, dz_31054, world_31052); });
(void)f3632(X_31073, 40.2, 0.06, 0.3, q2_31074, (((0.3 * n3_31055) * num(k_31075)) * num(t_31056)), PX_31050, len2_31058, K_31046, PY_31051, c2_31047, css12_31049, f3_31053, dz_31054, world_31052);
return undefined;
}
// e 101019
Value f3679(Value y_31447, Value d_31448, Value p_31442, double q2_31445, Value out10_31432) { Globals& G = *now_; 
Value v_31449 = ({ const Value t62119[] = {p_31442, add(Value(q2_31445), d_31448)}; call(G.bow2_3190, undefined, t62119, uint32_t(2)); });
return listed({({ Value t62120 = get(p_31442, NM(7), SITE(38290)); add(t62120, Value((num(get(p_31442, NM(128), SITE(38291))) * num(v_31449)))); }), Value((num(y_31447) - num(get(out10_31432, NM(8), SITE(38292))))), ({ Value t62121 = get(p_31442, NM(108), SITE(38293)); add(t62121, Value((num(get(p_31442, NM(115), SITE(38294))) * num(v_31449)))); })});
}
Value w3679(const Call& c) { (void)c; const Value p_31442 = c.fn->held_()[0]; const double q2_31445 = num(c.fn->held_()[1]); const Value out10_31432 = c.fn->held_()[2]; return Value(f3679(c[0], c[1], p_31442, q2_31445, out10_31432)); }
// function 102085
Value w3752(const Call& c) { (void)c;     Value u_32062 = c[0]; 
return Value((1.0 - num(u_32062)));
}
// function 104698
Value w3830(const Call& c) { (void)c;   const Value q2_32653 = c.fn->held_()[0]; const Value L3_32651 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32684 = c[0]; Value X_32685 = c[1]; Value h4_32686 = c[2]; 
if (({ Value t64047 = ({ const Value t64046[] = {Value(0.0)}; call(h4_32686, undefined, t64046, uint32_t(1)); }); less(t64047, Value((equal(q2_32653, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_32687 = ({ Value t64049 = add(L3_32651, Value(1.0)); add(t64049, Value((7.0 * num(({ const Value t64048[] = {Value(1.0)}; call(h4_32686, undefined, t64048, uint32_t(1)); }))))); }); Value l_32688 = Value(array());
{ double k_32689 = 0.0;
for (; (k_32689 < 4.0); (k_32689 = (k_32689 + 1.0))) {
(void)({ const Value t64051 = l_32688; ({ const Value t64052[] = {listed({add(X_32685, Value(({ double t64054 = k_32689; (t64054 * (1.0 + (2.0 * num(({ const Value t64053[] = {Value(2.0)}; call(h4_32686, undefined, t64053, uint32_t(1)); }))))); }))), add(o_32687, Value(((num(({ const Value t64055[] = {Value(3.0), Value(k_32689)}; call(h4_32686, undefined, t64055, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t64051, NM(2), SITE(39236), t64052, uint32_t(1)); }); });
} }
(void)({ const Value t64056 = out10_32650; ({ const Value t64057[] = {made(SHAPE(584), {l_32688, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t64056, NM(2), SITE(39237), t64057, uint32_t(1)); }); });
}
}
if (({ Value t64059 = ({ const Value t64058[] = {Value(4.0)}; call(h4_32686, undefined, t64058, uint32_t(1)); }); less(t64059, Value((equal(q2_32653, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_32690 = ({ Value t64061 = add(L3_32651, Value(0.4)); add(t64061, Value((6.4 * num(({ const Value t64060[] = {Value(5.0)}; call(h4_32686, undefined, t64060, uint32_t(1)); }))))); }); double v_32691 = (less(({ const Value t64062[] = {Value(6.0)}; call(h4_32686, undefined, t64062, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_32692 = (1.2 + (1.8 * num(({ const Value t64063[] = {Value(7.0)}; call(h4_32686, undefined, t64063, uint32_t(1)); })))); double k_32693 = (2.0 + (5.0 * num(({ const Value t64064[] = {Value(8.0)}; call(h4_32686, undefined, t64064, uint32_t(1)); }))));
(void)({ const Value t64065 = out10_32650; ({ const Value t64066[] = {made(SHAPE(583), {listed({listed({X_32685, o_32690}), listed({add(X_32685, Value(k_32693)), o_32690}), listed({add(X_32685, Value(k_32693)), add(o_32690, Value(w_32692))}), listed({X_32685, add(o_32690, Value(w_32692))})}), listed({Value(v_32691), Value(v_32691), Value(v_32691)})})}; invoke(t64065, NM(2), SITE(39238), t64066, uint32_t(1)); }); });
}
}
return undefined;
}
// stroke 104718
Value f3835(Value a3_32715, Value b2_32716, double w_32717, Value c2_32718, double z_32719, double v_32720, Value out10_32650) { if (missing(v_32720)) v_32720 = w_32717; 
return f3834(listed({listed({element(a3_32715, 0.0), Value((num(element(a3_32715, 1.0)) - (w_32717 / 2.0)))}), listed({element(b2_32716, 0.0), Value((num(element(b2_32716, 1.0)) - (v_32720 / 2.0)))}), listed({element(b2_32716, 0.0), add(element(b2_32716, 1.0), Value((v_32720 / 2.0)))}), listed({element(a3_32715, 0.0), add(element(a3_32715, 1.0), Value((w_32717 / 2.0)))})}), c2_32718, z_32719, undefined, out10_32650);
}
// strips 104966
Value w3867(const Call& c) { (void)c;      
return Value(array());
}
// dim12 105251
Value f3903(Value c2_33218, double k_33219) { 
return listed({Value((num(element(c2_33218, 0.0)) * k_33219)), Value((num(element(c2_33218, 1.0)) * k_33219)), Value((num(element(c2_33218, 2.0)) * k_33219))});
}
// function 107358
Value w3948(const Call& c) { (void)c;     Value s2_33529 = c[0]; 
return Value(((equal(get(s2_33529, NM(1711), SITE(40408)), TX(61)) || equal(get(s2_33529, NM(1711), SITE(40409)), TX(1779))) || equal(get(s2_33529, NM(1711), SITE(40410)), TX(2111))));
}
// function 107590
Value w3979(const Call& c) { (void)c;     Value v_33712 = c[0]; 
return element(v_33712, 1.0);
}
// steam2 109738
Value f4211(Value A3_35091, Value st4_35092) { Globals& G = *now_; 
Value m3_35093 = get(get(A3_35091, NM(4), SITE(42251)), NM(92), SITE(42252)); Value S37_35094 = ({ const Value t68279[] = {get(A3_35091, NM(4), SITE(42253))}; call(G.siteOf_3328, undefined, t68279, uint32_t(1)); });
if ((!equal(get(S37_35094, NM(483), SITE(42254)), TX(458)) || !truthy(get(st4_35092, NM(787), SITE(42255))))) {
return undefined;
}
if (!equal(get(A3_35091, NM(1758), SITE(42256)), m3_35093)) {
{
(void)({ const Value t68280 = m3_35093; set(A3_35091, NM(1758), t68280, SITE(42257)); t68280; });
(void)({ const Value t68281 = construct(global(NM(396), SITE(42258)), nullptr, uint32_t(0)); set(A3_35091, NM(1759), t68281, SITE(42259)); t68281; });
}
}
double n0_35095 = std::floor(({ double t68283 = (({ Value t68282 = get(st4_35092, NM(77), SITE(42260)); (num(t68282) - num(get(m3_35093, NM(77), SITE(42261)))); }) - 8.0); (t68283 / G.G12_3509); })); Value l_35096 = Value(array()); Value e_35097 = get(A3_35091, NM(802), SITE(42262)); Value L3_35098 = ({ Value t68285; t68285 = ({ const Value t68286 = get(A3_35091, NM(986), SITE(42263)); if (t68286.none()) goto L68284; get(t68286, NM(171), SITE(42264)); }); L68284: t68285; });
double made4_35100 = 0.0;
{ double n3_35107 = n0_35095;
for (; (n3_35107 < (n0_35095 + 4.0)); (n3_35107 = (n3_35107 + 1.0))) {
for (Walk t68288(listed({Value((-1.0)), Value(1.0)})); t68288.next();) { Value s2_35108 = t68288.now();
{
double k_35109 = ({ double t68289 = (n3_35107 * 2.0); (t68289 + double(less(s2_35108, Value(0.0), 1))); });
Value q2_35110 = ({ const Value t68290 = get(A3_35091, NM(1759), SITE(42265)); ({ const Value t68291[] = {Value(k_35109)}; invoke(t68290, NM(176), SITE(42266), t68291, uint32_t(1)); }); });
if (!truthy(q2_35110)) {
{
if (truthy(({ const double t68292 = made4_35100; made4_35100 = (t68292 + 1.0); t68292; }))) {
continue;
}
(void)({ const Value t68293 = get(A3_35091, NM(1759), SITE(42267)); ({ const Value t68294[] = {Value(k_35109), (q2_35110 = get(({ double t68295 = n3_35107; f3822(S37_35094, Value(t68295), s2_35108, get(m3_35093, NM(1701), SITE(42268)), MISSING); }), NM(1760), SITE(42269)))}; invoke(t68293, NM(179), SITE(42270), t68294, uint32_t(2)); }); });
}
}
for (Walk t68296(q2_35110); t68296.next();) { Value p_35111 = t68296.now();
for (Walk t68297(({ const Value t68299[] = {p_35111, get(st4_35092, NM(123), SITE(42271)), Value(0.0)}; call(G.puffs3_3326, undefined, t68299, uint32_t(3)); })); t68297.next();) { const Value t68298 = listOf(t68297.now()); Value dx_35112 = element(t68298, 0.0); Value y_35113 = element(t68298, 1.0); Value r_35114 = element(t68298, 2.0); Value a2_35115 = element(t68298, 3.0);
{
Value w_35116 = ({ const Value t68300 = get(A3_35091, NM(1430), SITE(42272)); ({ const Value t68301[] = {add(({ Value t68302 = get(m3_35093, NM(77), SITE(42273)); add(t68302, get(p_35111, NM(83), SITE(42274))); }), dx_35112), (less(s2_35108, Value(0.0), 0) ? Value(({ double t68303 = (G.EL2_3501 - 0.15); (t68303 - num(get(p_35111, NM(217), SITE(42275)))); })) : ({ double t68304 = (G.ER2_3502 + 0.15); add(Value(t68304), get(p_35111, NM(217), SITE(42276))); })), y_35113}; invoke(t68300, NM(824), SITE(42277), t68301, uint32_t(3)); }); });
(void)({ const Value t68305 = l_35096; ({ const Value t68306[] = {listed({Value(({ Value t68307 = element(w_35116, 0.0); (num(t68307) - num(element(e_35097, 0.0))); })), Value(({ Value t68308 = element(w_35116, 1.0); (num(t68308) - num(element(e_35097, 1.0))); })), Value(({ Value t68309 = element(w_35116, 2.0); (num(t68309) - num(element(e_35097, 2.0))); })), r_35114, f4212(get(p_35111, NM(128), SITE(42278)), L3_35098), a2_35115})}; invoke(t68305, NM(2), SITE(42279), t68306, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_35096, SITE(42280)))) {
return undefined;
}
Value g_35101 = get(get(A3_35091, NM(312), SITE(42281)), NM(236), SITE(42282)); Value X_35102 = get(A3_35091, NM(1468), SITE(42283)); Value b_35103 = ({ const Value t68311 = A3_35091; Value t68310 = get(t68311, NM(1761), SITE(42284)); if (!truthy(t68310)) { t68310 = ({ const Value t68312[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(510), SITE(42286)), t68312, uint32_t(1)); }); set(t68311, NM(1761), t68310, SITE(42285)); } t68310; });
double j_35104 = 0.0;
for (Walk t68313(({ const Value t68315 = l_35096; ({ const Value t68316[] = {Value(0.0), Value(160.0)}; invoke(t68315, NM(211), SITE(42287), t68316, uint32_t(2)); }); })); t68313.next();) { const Value t68314 = listOf(t68313.now()); Value x_35117 = element(t68314, 0.0); Value y_35118 = element(t68314, 1.0); Value z_35119 = element(t68314, 2.0); Value r_35120 = element(t68314, 3.0); Value c2_35121 = element(t68314, 4.0); Value a2_35122 = element(t68314, 5.0);
for (Walk t68317(G.CORNER2_3499); t68317.next();) { const Value t68318 = listOf(t68317.now()); Value u_35123 = element(t68318, 0.0); Value v_35124 = element(t68318, 1.0);
{
(void)({ double t68321 = ({ const double t68319 = j_35104; j_35104 = (t68319 + 1.0); t68319; }); ({ const Value t68320 = add(x_35117, Value(((num(element(X_35102, 0.0)) * num(u_35123)) * num(r_35120)))); put(b_35103, Value(t68321), t68320); t68320; }); });
(void)({ double t68324 = ({ const double t68322 = j_35104; j_35104 = (t68322 + 1.0); t68322; }); ({ const Value t68323 = add(y_35118, Value((num(v_35124) * num(r_35120)))); put(b_35103, Value(t68324), t68323); t68323; }); });
(void)({ double t68327 = ({ const double t68325 = j_35104; j_35104 = (t68325 + 1.0); t68325; }); ({ const Value t68326 = add(z_35119, Value(((num(element(X_35102, 2.0)) * num(u_35123)) * num(r_35120)))); put(b_35103, Value(t68327), t68326); t68326; }); });
(void)({ const Value t68329 = u_35123; put(b_35103, Value(({ const double t68328 = j_35104; j_35104 = (t68328 + 1.0); t68328; })), t68329); t68329; });
(void)({ const Value t68331 = v_35124; put(b_35103, Value(({ const double t68330 = j_35104; j_35104 = (t68330 + 1.0); t68330; })), t68331); t68331; });
(void)({ double t68334 = ({ const double t68332 = j_35104; j_35104 = (t68332 + 1.0); t68332; }); ({ const Value t68333 = element(c2_35121, 0.0); put(b_35103, Value(t68334), t68333); t68333; }); });
(void)({ double t68337 = ({ const double t68335 = j_35104; j_35104 = (t68335 + 1.0); t68335; }); ({ const Value t68336 = element(c2_35121, 1.0); put(b_35103, Value(t68337), t68336); t68336; }); });
(void)({ double t68340 = ({ const double t68338 = j_35104; j_35104 = (t68338 + 1.0); t68338; }); ({ const Value t68339 = element(c2_35121, 2.0); put(b_35103, Value(t68340), t68339); t68339; }); });
(void)({ const Value t68342 = a2_35122; put(b_35103, Value(({ const double t68341 = j_35104; j_35104 = (t68341 + 1.0); t68341; })), t68342); t68342; });
}
}
}
(void)({ const Value t68343 = g_35101; ({ const Value t68344[] = {get(g_35101, NM(1670), SITE(42288))}; invoke(t68343, NM(1671), SITE(42289), t68344, uint32_t(1)); }); });
(void)({ const Value t68345 = g_35101; ({ const Value t68346[] = {Value(false)}; invoke(t68345, NM(1672), SITE(42290), t68346, uint32_t(1)); }); });
(void)({ const Value t68347 = get(A3_35091, NM(312), SITE(42291)); ({ const Value t68348[] = {TX(2379)}; invoke(t68347, NM(596), SITE(42292), t68348, uint32_t(1)); }); });
(void)({ const Value t68349 = g_35101; ({ const Value t68350[] = {element(get(get(get(get(get(A3_35091, NM(312), SITE(42293)), NM(221), SITE(42294)), NM(855), SITE(42295)), NM(851), SITE(42296)), NM(53), SITE(42297)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68349, NM(1673), SITE(42298), t68350, uint32_t(4)); }); });
(void)({ const Value t68351 = get(A3_35091, NM(312), SITE(42299)); ({ const Value t68352[] = {TX(2379), b_35103, Value(j_35104)}; invoke(t68351, NM(787), SITE(42300), t68352, uint32_t(3)); }); });
(void)({ const Value t68353 = g_35101; ({ const Value t68354[] = {Value(true)}; invoke(t68353, NM(1672), SITE(42301), t68354, uint32_t(1)); }); });
return undefined;
}
Value w4211(const Call& c) { (void)c;  return Value(f4211(c[0], c[1])); }
// spot6 109969
Value f4244(double i_35276, Value w_35267, double gap3_35273, Value pole2_35272, Value sc_35263, Value land_35268, double z_35274, Value out10_35266) { Globals& G = *now_; 
double X_35277 = ((i_35276 + (0.15 * num(({ const Value t68660[] = {get(w_35267, NM(106), SITE(42553)), Value(640.0), Value(i_35276)}; call(G.hash_224, undefined, t68660, uint32_t(3)); })))) * gap3_35273); Value q2_35278 = ({ const Value t68661 = w_35267; ({ const Value t68662[] = {Value(X_35277)}; invoke(t68661, NM(408), SITE(42554), t68662, uint32_t(1)); }); });
if ((!truthy(q2_35278) || !equal(get(q2_35278, NM(460), SITE(42555)), pole2_35272))) {
return null;
}
Value R3_35279 = ({ const Value t68666 = ({ Value t68665 = get(get(sc_35263, NM(78), SITE(42556)), NM(372), SITE(42557)); element(t68665, get(({ const Value t68663 = w_35267; ({ const Value t68664[] = {Value(X_35277), Value(12.0)}; invoke(t68663, NM(53), SITE(42558), t68664, uint32_t(2)); }); }), NM(376), SITE(42559))); }); truthy(t68666) ? t68666 : Value(object()); }); Value h4_35280 = ({ const Value t68667 = land_35268; ({ const Value t68668[] = {Value(X_35277), Value(z_35274)}; invoke(t68667, NM(53), SITE(42560), t68668, uint32_t(2)); }); });
if (truthy(({ const Value t68681 = ({ const Value t68676 = get(({ const Value t68669 = w_35267; ({ const Value t68670[] = {Value(X_35277), Value(12.0)}; invoke(t68669, NM(53), SITE(42561), t68670, uint32_t(2)); }); }), NM(453), SITE(42562)); truthy(t68676) ? t68676 : ({ Value t68672; t68672 = ({ const Value t68673 = get(land_35268, NM(334), SITE(42563)); const Value t68674 = get(t68673, NM(488), SITE(42564)); if (t68674.none()) goto L68671; ({ const Value t68675[] = {Value(X_35277), Value(z_35274)}; call(t68674, t68673, t68675, uint32_t(2)); }); }); L68671: t68672; }); }); truthy(t68681) ? t68681 : Value(!less(h4_35280, (truthy(get(R3_35279, NM(459), SITE(42570))) ? Value((Jmax(0.0, num(({ const Value t68680 = ({ Value t68678; t68678 = ({ const Value t68679 = get(R3_35279, NM(421), SITE(42565)); if (t68679.none()) goto L68677; get(t68679, NM(422), SITE(42566)); }); L68677: t68678; }); truthy(t68680) ? t68680 : Value(0.0); }))) + 0.5)) : (truthy(get(R3_35279, NM(421), SITE(42569))) ? add(get(get(R3_35279, NM(421), SITE(42567)), NM(422), SITE(42568)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_35281 = ({ const Value t68682 = sc_35263; ({ const Value t68683[] = {Value(X_35277), out10_35266}; invoke(t68682, NM(173), SITE(42571), t68683, uint32_t(2)); }); }); double o_35282 = (30.0 - z_35274);
return made(SHAPE(622), {Value(X_35277), p_35281, Value(o_35282), ({ const Value t68684 = sc_35263; ({ const Value t68685[] = {p_35281, Value((-1.0)), Value((-o_35282)), Value(X_35277)}; invoke(t68684, NM(1164), SITE(42572), t68685, uint32_t(4)); }); })});
}
// state4 110030
double f4248(double i_35336, double i0_35323, double i1_35324, Value list5_35322, double G16_35318) { Globals& G = *now_; 
return (((i_35336 < i0_35323) || (i_35336 >= i1_35324)) ? 0.0 : (truthy(({ const Value t68776[] = {list5_35322, Value(((i_35336 + 0.5) * G16_35318)), Value(13.0)}; call(G.clear_311, undefined, t68776, uint32_t(3)); })) ? 2.0 : 1.0));
}
// deck2 110088
Value f4254(Value sc_35376, Value L3_35377, Value at14_35378, Value out10_35379, Value q2_35380) { Globals& G = *now_; 
Value w_35381 = get(sc_35376, NM(4), SITE(42630)); double S37_35382 = 34.0; double H6_35383 = 13.0; Value S03_35384 = get(out10_35379, NM(77), SITE(42631)); Value S110_35385 = add(S03_35384, get(out10_35379, NM(58), SITE(42632))); Value kept16_35386 = ({ const Value t68788 = sc_35376; Value t68787 = get(t68788, NM(1776), SITE(42633)); if (!truthy(t68787)) { t68787 = construct(global(NM(396), SITE(42635)), nullptr, uint32_t(0)); set(t68788, NM(1776), t68787, SITE(42634)); } t68787; });
Value runs5_35387 = ({ const Value t68789 = kept16_35386; ({ const Value t68790[] = {get(q2_35380, NM(95), SITE(42636))}; invoke(t68789, NM(176), SITE(42637), t68790, uint32_t(1)); }); });
if (!truthy(runs5_35387)) {
{
(void)(runs5_35387 = Value(array()));
Value list5_35388 = ({ const Value t68791 = w_35381; ({ const Value t68792[] = {Value((num(get(q2_35380, NM(95), SITE(42638))) - 200.0)), add(get(q2_35380, NM(96), SITE(42639)), Value(200.0))}; invoke(t68791, NM(74), SITE(42640), t68792, uint32_t(2)); }); }); Value K_35389 = made(SHAPE(626), {w_35381, Value(function(w4255, "clearOf", 2, {list5_35388}, 2))});
Value a2_35390 = null;
{ double X_35393 = (std::floor((num(get(q2_35380, NM(95), SITE(42641))) / S37_35382)) * S37_35382);
for (; ({ double t68794 = X_35393; less(Value(t68794), add(get(q2_35380, NM(96), SITE(42642)), Value(S37_35382)), 2); }); (void)(X_35393 = (X_35393 + S37_35382))) {
{
Value on13_35394 = ({ const Value t68795[] = {K_35389, Value((X_35393 + (S37_35382 / 2.0)))}; call(G.deckAt_3052, undefined, t68795, uint32_t(2)); });
if (truthy(({ const Value t68796 = on13_35394; !truthy(t68796) ? t68796 : Value(equal(a2_35390, null)); }))) {
(void)(a2_35390 = Value(X_35393));
}
if ((!truthy(on13_35394) && !equal(a2_35390, null))) {
{
if ((({ double t68797 = X_35393; (t68797 - num(a2_35390)); }) > 400.0)) {
(void)({ const Value t68798 = runs5_35387; ({ const Value t68799[] = {listed({a2_35390, Value(X_35393)})}; invoke(t68798, NM(2), SITE(42643), t68799, uint32_t(1)); }); });
}
(void)(a2_35390 = null);
}
}
}
} }
if (less(get(kept16_35386, NM(177), SITE(42644)), Value(20.0), 1)) {
(void)({ const Value t68800 = kept16_35386; invoke(t68800, NM(178), SITE(42645), nullptr, uint32_t(0)); });
}
(void)({ const Value t68801 = kept16_35386; ({ const Value t68802[] = {get(q2_35380, NM(95), SITE(42646)), runs5_35387}; invoke(t68801, NM(179), SITE(42647), t68802, uint32_t(2)); }); });
}
}
for (Walk t68803(runs5_35387); t68803.next();) { const Value t68804 = listOf(t68803.now()); Value a0_35395 = element(t68804, 0.0); Value b0_35396 = element(t68804, 1.0);
{
double x02_35397 = Jmax(num(a0_35395), num(S03_35384)); double x12_35398 = Jmin(num(b0_35396), num(S110_35385));
if (((x12_35398 - x02_35397) < 0.5)) {
continue;
}
Value hh_35399 = Value(function(w4256, "hh", 1, {Value(H6_35383), a0_35395, b0_35396}, 2)); Value near13_35400 = Value(function(w4257, "near13", 1, {hh_35399, Value(H6_35383), a0_35395, b0_35396}, 2)); Value far7_35401 = Value(function(w4258, "far7", 1, {}, 2)); Value low9_35402 = Value(function(w4259, "low9", 1, {hh_35399, Value(H6_35383), a0_35395, b0_35396}, 2)); Value P14_35403 = ({ const Value t68805[] = {sc_35376, out10_35379, Value(x02_35397), Value(x12_35398)}; call(G.cuts_3550, undefined, t68805, uint32_t(4)); });
{ double e_35408 = 0.0;
for (; ({ double t68807 = (e_35408 + 1.0); less(Value(t68807), lengthOf(P14_35403, SITE(42648)), 0); }); (e_35408 = (e_35408 + 1.0))) {
{
Value a2_35409 = element(P14_35403, e_35408); Value b_35410 = element(P14_35403, (e_35408 + 1.0)); Value up6_35412 = Value(function(w4261, "up6", 1, {hh_35399, Value(H6_35383), a0_35395, b0_35396}, 2));
(void)f4260(near13_35400, low9_35402, up6_35412, near13_35400, G.CEMENT2_3545, L3_35377, at14_35378, a2_35409, b_35410);
(void)({ Value t68809 = Value(function(w4262, "", 1, {near13_35400, hh_35399, Value(H6_35383), a0_35395, b0_35396}, 2)); f4260(near13_35400, up6_35412, up6_35412, t68809, ({ const Value t68808[] = {G.CEMENT2_3545, Value(1.08)}; call(G.sh_3548, undefined, t68808, uint32_t(2)); }), L3_35377, at14_35378, a2_35409, b_35410); });
(void)({ Value t68811 = Value(function(w4263, "", 1, {near13_35400, hh_35399, Value(H6_35383), a0_35395, b0_35396}, 2)); Value t68812 = Value(function(w4264, "", 1, {near13_35400, hh_35399, Value(H6_35383), a0_35395, b0_35396}, 2)); f4260(t68811, hh_35399, up6_35412, t68812, ({ const Value t68810[] = {G.CEMENT2_3545, Value(0.7)}; call(G.sh_3548, undefined, t68810, uint32_t(2)); }), L3_35377, at14_35378, a2_35409, b_35410); });
(void)f4260(near13_35400, hh_35399, hh_35399, far7_35401, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_35377, at14_35378, a2_35409, b_35410);
(void)f4260(far7_35401, low9_35402, up6_35412, far7_35401, ({ const Value t68813[] = {G.CEMENT2_3545, Value(0.8)}; call(G.sh_3548, undefined, t68813, uint32_t(2)); }), L3_35377, at14_35378, a2_35409, b_35410);
if (((f4259(get(a2_35409, NM(77), SITE(42649)), hh_35399, H6_35383, a0_35395, b0_35396) > 0.0) || (f4259(get(b_35410, NM(77), SITE(42650)), hh_35399, H6_35383, a0_35395, b0_35396) > 0.0))) {
(void)f4260(near13_35400, low9_35402, low9_35402, far7_35401, ({ const Value t68814[] = {G.CEMENT2_3545, Value(0.46)}; call(G.sh_3548, undefined, t68814, uint32_t(2)); }), L3_35377, at14_35378, a2_35409, b_35410);
}
}
} }
{ double X_35422 = ((std::ceil((x02_35397 / S37_35382)) * S37_35382) + 0.0);
for (; (X_35422 < x12_35398); (void)(X_35422 = (X_35422 + S37_35382))) {
{
double h4_35423 = f4256(Value((X_35422 + (S37_35382 / 2.0))), H6_35383, a0_35395, b0_35396); Value p_35424 = ({ const Value t68816 = sc_35376; ({ const Value t68817[] = {Value(({ double t68818 = (num(S110_35385) - 0.1); Jmin(t68818, (X_35422 + (S37_35382 / 2.0))); })), out10_35379}; invoke(t68816, NM(173), SITE(42651), t68817, uint32_t(2)); }); }); double o_35425 = (f4258(p_35424) + 1.0);
if ((h4_35423 > 5.4)) {
{
(void)({ const Value t68819 = sc_35376; ({ const Value t68820[] = {L3_35377, p_35424, at14_35378, Value(o_35425), Value(1.9), Value((h4_35423 - 1.6)), Value(1.9), G.CEMENT2_3545}; invoke(t68819, NM(880), SITE(42652), t68820, uint32_t(8)); }); });
(void)({ const Value t68821 = sc_35376; ({ const Value t68822[] = {L3_35377, p_35424, at14_35378, Value(((({ double t68823 = f4257(p_35424, hh_35399, H6_35383, a0_35395, b0_35396); (t68823 + f4258(p_35424)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3545, Value((h4_35423 - 2.7))}; invoke(t68821, NM(880), SITE(42653), t68822, uint32_t(9)); }); });
(void)({ const Value t68824 = sc_35376; ({ const Value t68825[] = {L3_35377, p_35424, at14_35378, Value(o_35425), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t68824, NM(880), SITE(42654), t68825, uint32_t(8)); }); });
}
}
Value n3_35426 = ({ const Value t68826 = sc_35376; ({ const Value t68827[] = {Value(X_35422), out10_35379}; invoke(t68826, NM(173), SITE(42655), t68827, uint32_t(2)); }); }); double y_35427 = f4256(Value(X_35422), H6_35383, a0_35395, b0_35396); double z_35428 = (f4257(n3_35426, hh_35399, H6_35383, a0_35395, b0_35396) - 0.15);
(void)({ const Value t68828 = sc_35376; ({ const Value t68829[] = {L3_35377, n3_35426, at14_35378, Value(z_35428), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3546, Value((y_35427 + 1.0))}; invoke(t68828, NM(880), SITE(42656), t68829, uint32_t(9)); }); });
(void)({ const Value t68830 = sc_35376; ({ const Value t68831[] = {L3_35377, n3_35426, at14_35378, Value((z_35428 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3546, Value((y_35427 + 8.3))}; invoke(t68830, NM(880), SITE(42657), t68831, uint32_t(9)); }); });
(void)({ const Value t68832 = get(out10_35379, NM(258), SITE(42658)); ({ const Value t68833[] = {made(SHAPE(572), {({ const Value t68834[] = {n3_35426, Value((z_35428 + 1.3)), add(add(get(n3_35426, NM(200), SITE(42659)), Value(y_35427)), Value(8.2))}; call(at14_35378, undefined, t68834, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t68832, NM(2), SITE(42660), t68833, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// fore2 113408
bool f4452(double i2_36480, Value skin3_36357, Value kind3_36358, Value nor_36348, Value m3_36347, Value ring6_36345, Value E2_36089) { Globals& G = *now_; 
if (truthy(skin3_36357)) {
return equal(element(kind3_36358, i2_36480), Value(2.0));
}
Value a2_36481 = ({ Value t70808 = element(nor_36348, i2_36480); element(t70808, (num(m3_36347) - 1.0)); }); Value b_36482 = ({ Value t70809 = element(nor_36348, (i2_36480 + 1.0)); element(t70809, (num(m3_36347) - 1.0)); }); Value N8_36483 = ({ const Value t70810[] = {listed({Value(0.0), ({ Value t70811 = element(a2_36481, 1.0); add(t70811, element(b_36482, 1.0)); }), ({ Value t70812 = element(a2_36481, 2.0); add(t70812, element(b_36482, 2.0)); })})}; call(G.norm2_3619, undefined, t70810, uint32_t(1)); }); bool over21_36484 = ({ double t70817 = (num(({ Value t70815 = element(({ Value t70813 = element(ring6_36345, i2_36480); element(t70813, (num(m3_36347) - 1.0)); }), 1.0); add(t70815, element(({ Value t70814 = element(ring6_36345, (i2_36480 + 1.0)); element(t70814, (num(m3_36347) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t70817), add(({ const Value t70816 = get(E2_36089, NM(652), SITE(43764)); truthy(t70816) ? t70816 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_36483, 2.0), Value((over21_36484 ? 0.16 : 0.5)), 1) && (({ Value t70818 = element(N8_36483, 2.0); less(t70818, Value((num(element(N8_36483, 1.0)) * 0.9)), 1); }) || over21_36484));
}
// ink2 113663
bool f4511(double x_36842, double y_36843, Value d_36836, double sideY_36104, double kS_36103, double S37_36095) { 
return less(element(d_36836, ((((Jround(((sideY_36104 - 3.0) - (y_36843 * kS_36103))) * S37_36095) + Jround(((3.0 * kS_36103) + (x_36842 * kS_36103)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 132956
Value w4661(const Call& c) { (void)c;   const double cr_37611 = num(c.fn->held_()[0]); Box* X_37613 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37612 = num(c.fn->held_()[2]);  Value q2_37623 = c[0]; Value i_37624 = c[1]; 
return Value(({ double t72625 = (num(q2_37623) * cr_37611); (t72625 - (num(element(X_37613->v, i_37624)) * sr_37612)); }));
}
// fell 151213
Value f4817(Value s2_38674, Value c2_38675, Value where_38676, Box* stamp3_38566, Box* note2_38559) { Globals& G = *now_; 
Value D9_38677 = ({ Value t74669 = G.DOOMED_91; element(t74669, get(c2_38675, NM(1923), SITE(46073))); });
(void)({ const double t74670 = 0.0; put(c2_38675, get(D9_38677, NM(503), SITE(46074)), Value(t74670)); t74670; });
Value d_38678 = get(get(s2_38674, NM(1920), SITE(46075)), NM(1923), SITE(46076));
if (truthy(d_38678)) {
(void)({ const Value t74671 = global(NM(50), SITE(46077)); ({ const Value t74672[] = {d_38678, made(SHAPE(693), {TX(2746), add(({ const Value t74673[] = {s2_38674}; call(stamp3_38566->v, undefined, t74673, uint32_t(1)); }), Value(1.0))})}; invoke(t74671, NM(427), SITE(46078), t74672, uint32_t(2)); }); });
}
(void)({ const Value t74674[] = {s2_38674, ({ const Value t74675 = element(get(D9_38677, NM(1924), SITE(46079)), where_38676); truthy(t74675) ? t74675 : get(get(D9_38677, NM(1924), SITE(46080)), NM(412), SITE(46081)); }), TX(2747)}; call(note2_38559->v, undefined, t74674, uint32_t(3)); });
return get(D9_38677, NM(1925), SITE(46082));
}
Value w4817(const Call& c) { (void)c; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4817(c[0], c[1], c[2], stamp3_38566, note2_38559)); }
// things20 150955
Value f4853(Value s2_38798) { 
return ({ const Value t75060 = ({ Value t75058; t75058 = ({ const Value t75059 = get(s2_38798, NM(1081), SITE(46509)); if (t75059.none()) goto L75057; get(t75059, NM(1359), SITE(46510)); }); L75057: t75058; }); truthy(t75060) ? t75060 : Value(array()); });
}
// idle 151202
Value w4902(const Call& c) { (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* ready7_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_38622 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38922 = c[0]; Value id_38923 = c[1]; 
(void)({ const Value t75422[] = {s2_38922}; call(free4_38592, undefined, t75422, uint32_t(1)); });
Value c2_38924 = ({ const Value t75423[] = {s2_38922, id_38923}; call(own8_38567->v, undefined, t75423, uint32_t(2)); });
(void)({ const Value t75424[] = {({ const Value t75429 = ({ Value t75426; t75426 = ({ const Value t75427 = c2_38924; if (t75427.none()) goto L75425; get(t75427, NM(1923), SITE(46819)); }); L75425: t75426; }); !truthy(t75429) ? t75429 : ({ const Value t75428[] = {s2_38922, c2_38924}; call(ready7_38568->v, undefined, t75428, uint32_t(2)); }); }), TX(2938)}; call(need3_38563, undefined, t75424, uint32_t(2)); });
(void)f4817(s2_38922, c2_38924, TX(2897), stamp3_38566, note2_38559);
return undefined;
}
// useCars 152652
Value f4968(Value list5_39116, Value mixed_39117) { Globals& G = *now_; if (missing(mixed_39117)) mixed_39117 = Value(array()); 
(void)(G.T3_4615 = ({ const Value t75812 = global(NM(50), SITE(47219)); ({ const Value t75813[] = {({ const Value t75817 = ({ const Value t75815 = ({ Arr* t75814 = array(2); spread(t75814, list5_39116); spread(t75814, mixed_39117); Value{t75814}; }); ({ const Value t75816[] = {G.withShort_6739}; invoke(t75815, NM(16), SITE(47220), t75816, uint32_t(1)); }); }); ({ const Value t75818[] = {Value(function(w4969, "", 1, {}, 2))}; invoke(t75817, NM(16), SITE(47221), t75818, uint32_t(1)); }); })}; invoke(t75812, NM(1080), SITE(47222), t75813, uint32_t(1)); }); }));
for (Keys t75819(G.LATER_4611); t75819.next();) { Value i_39122 = t75819.now();
if (truthy(element(G.T3_4615, i_39122))) {
{
(void)({ Value t75821 = G.CARS4_4610; ({ const Value t75820 = element(G.LATER_4611, i_39122); put(t75821, i_39122, t75820); t75820; }); });
Value g_39123 = ({ Value t75823; t75823 = ({ const Value t75825 = ({ Value t75824 = G.GROUPS2_4648; element(t75824, element(G.LATERGROUP_4613, i_39122)); }); if (t75825.none()) goto L75822; get(t75825, NM(1389), SITE(47223)); }); L75822: t75823; });
if (truthy(({ const Value t75828 = g_39123; !truthy(t75828) ? t75828 : Value(!truthy(({ const Value t75826 = g_39123; ({ const Value t75827[] = {Value(num(i_39122))}; invoke(t75826, NM(277), SITE(47224), t75827, uint32_t(1)); }); }))); }))) {
(void)({ const Value t75829 = g_39123; ({ const Value t75830[] = {Value(num(i_39122))}; invoke(t75829, NM(2), SITE(47225), t75830, uint32_t(1)); }); });
}
}
}
}
for (Keys t75831(G.LATERGUESTS_4612); t75831.next();) { Value i_39124 = t75831.now();
if (truthy(element(G.T3_4615, i_39124))) {
(void)({ Value t75833 = G.GUESTS_4614; ({ const Value t75832 = element(G.LATERGUESTS_4612, i_39124); put(t75833, i_39124, t75832); t75832; }); });
}
}
for (Walk t75834(mixed_39117); t75834.next();) { const Value t75835 = t75834.now(); needObject(t75835); Value i_39125 = get(t75835, NM(110), SITE(47226));
{
Value b_39126 = ({ Value t75837 = G.CARS4_4610; element(t75837, ({ const Value t75836[] = {i_39125}; call(G.bodyOf_87, undefined, t75836, uint32_t(1)); })); }); Value k_39127 = ({ const Value t75838[] = {i_39125}; call(G.kitOf_92, undefined, t75838, uint32_t(1)); }); Value q2_39128 = element(G.KITS_90, k_39127); bool d_39129 = !truthy(q2_39128);
if (!truthy(b_39126)) {
continue;
}
double more7_39130 = (truthy(({ Value t75841; t75841 = ({ const Value t75842 = q2_39128; if (t75842.none()) goto L75840; get(t75842, NM(2007), SITE(47228)); }); L75840: t75841; })) ? ((-num(get(b_39126, NM(2006), SITE(47227)))) * 0.4) : (truthy(q2_39128) ? Jround((num(({ const Value t75839[] = {k_39127}; call(G.partsOf2_4568, undefined, t75839, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_39131 = ({ Value t75844; t75844 = ({ const Value t75845 = q2_39128; if (t75845.none()) goto L75843; get(t75845, NM(1378), SITE(47229)); }); L75843: t75844; }); bool keep4_39132 = equal(({ Value t75847; t75847 = ({ const Value t75848 = q2_39128; if (t75848.none()) goto L75846; get(t75848, NM(1377), SITE(47230)); }); L75846: t75847; }), i_39125);
(void)({ const Value t75849 = global(NM(50), SITE(47231)); ({ const Value t75850[] = {G.CARS4_4610, i_39125, made(SHAPE(741), {Value(false), Value(true), (d_39129 ? ({ const Value t75851[] = {get(b_39126, NM(2010), SITE(47232)), Value((num(get(b_39126, NM(2006), SITE(47233))) * 0.3)), get(b_39126, NM(1910), SITE(47234)), get(b_39126, NM(82), SITE(47235)), get(b_39126, NM(2011), SITE(47236)), get(b_39126, NM(1912), SITE(47237)), get(b_39126, NM(747), SITE(47238)), Value(9.0), get(b_39126, NM(395), SITE(47239)), get(b_39126, NM(56), SITE(47240)), get(b_39126, NM(94), SITE(47241)), get(b_39126, NM(2012), SITE(47242)), Value(1.0), Value(0.0)}; call(G.row5_4609, undefined, t75851, uint32_t(14)); }) : ({ const Value t75852[] = {add(get(b_39126, NM(2010), SITE(47243)), Value(more7_39130)), add(get(b_39126, NM(2006), SITE(47244)), Value(more7_39130)), get(x_39131, NM(1910), SITE(47245)), (keep4_39132 ? (truthy(({ Value t75854; t75854 = get(({ const Value t75857 = ({ const Value t75855 = get(q2_39128, NM(623), SITE(47248)); ({ const Value t75856[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t75855, NM(355), SITE(47249), t75856, uint32_t(1)); }); }); if (t75857.none()) goto L75853; get(t75857, NM(635), SITE(47250)); }), NM(1965), SITE(47251)); L75853: t75854; })) ? Value(Jround((num(get(x_39131, NM(82), SITE(47246))) * 0.6))) : get(b_39126, NM(82), SITE(47247))) : get(x_39131, NM(82), SITE(47252))), get(x_39131, NM(2011), SITE(47253)), get(x_39131, NM(1912), SITE(47254)), get(b_39126, NM(747), SITE(47255)), Value(9.0), get(b_39126, NM(395), SITE(47256)), get(b_39126, NM(56), SITE(47257)), get(b_39126, NM(94), SITE(47258)), get(x_39131, NM(2012), SITE(47259)), Value(1.0), Value(0.0)}; call(G.row5_4609, undefined, t75852, uint32_t(14)); }))})}; invoke(t75849, NM(1487), SITE(47260), t75850, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_39117, SITE(47261)))) {
(void)({ Value t75863 = G.GROUPS2_4648; ({ const Value t75862 = made(SHAPE(742), {TX(3004), ({ const Value t75860 = ({ const Value t75858 = mixed_39117; ({ const Value t75859[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t75858, NM(52), SITE(47262), t75859, uint32_t(1)); }); }); ({ const Value t75861[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t75860, NM(16), SITE(47263), t75861, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t75863, NM(2015), t75862, SITE(47264)); t75862; }); });
}
return undefined;
}
// function 153450
Value w5056(const Call& c) { (void)c;   const Value n3_39429 = c.fn->held_()[0];  Value x_39430 = c[0]; 
return Value(equal(get(x_39430, NM(1503), SITE(48079)), n3_39429));
}
// p 154786
Value f5120(Value s2_39651) { 
return ({ const Value t77662 = ({ Value t77660; t77660 = ({ const Value t77661 = get(s2_39651, NM(1943), SITE(48893)); if (t77661.none()) goto L77659; get(t77661, NM(2119), SITE(48894)); }); L77659: t77660; }); truthy(t77662) ? t77662 : Value(0.0); });
}
// function 155160
Value w5135(const Call& c) { (void)c;   const Value car3_39747 = c.fn->held_()[0];  Value x_39759 = c[0]; 
return Value(!equal(x_39759, car3_39747));
}
// function 155511
Value w5188(const Call& c) { (void)c;     Value x_39906 = c[0]; Value y_39907 = c[1]; 
return Value(({ const double t78980 = ({ bool t78978 = !!truthy(get(x_39906, NM(852), SITE(50242))); (double(t78978) - double(!!truthy(get(y_39907, NM(852), SITE(50243))))); }); truthy(t78980) ? t78980 : ({ Value t78979 = get(y_39907, NM(2159), SITE(50244)); (num(t78979) - num(get(x_39906, NM(2159), SITE(50245)))); }); }));
}
// page 156195
Value f5218(Value p_39961, Value m3_39962, Value o_39963) { Globals& G = *now_; if (missing(o_39963)) o_39963 = Value(object()); 
const Value t79105 = listOf(element(G.PAGES_4879, m3_39962)); Value i_39964 = element(t79105, 0.0); Value coat3_39965 = element(t79105, 1.0); Value words2_39966 = element(t79105, 2.0); Value A3_39967 = element(G.ART_1313, i_39964); double S37_39968 = ({ double t79106 = (0.33 / num(lengthOf(A3_39967, SITE(50391)))); Jmin(t79106, (0.17 / num(get(A3_39967, NM(40), SITE(50392))))); }); double W8_39969 = 0.374; double H6_39970 = 0.285; double x02_39971 = 0.023; double y02_39972 = 0.3;
(void)({ const Value t79107 = p_39961; ({ const Value t79108[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3674)}; invoke(t79107, NM(126), SITE(50393), t79108, uint32_t(5)); }); });
{ double n4_39976 = 0.0;
for (; (n4_39976 < 9.0); (n4_39976 = (n4_39976 + 1.0))) {
(void)({ const Value t79110 = p_39961; ({ const Value t79111[] = {Value((0.05 + (n4_39976 * 0.04))), Value(0.607), Value(0.006), TX(1636), Value(0.0)}; invoke(t79110, NM(112), SITE(50394), t79111, uint32_t(5)); }); });
} }
(void)({ const Value t79112 = p_39961; ({ const Value t79113[] = {Value(0.21), Value(0.632), Value(0.009), TX(1697)}; invoke(t79112, NM(112), SITE(50395), t79113, uint32_t(4)); }); });
(void)({ const Value t79114 = p_39961; ({ const Value t79115[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), Value(function(w5219, "", 1, {A3_39967, Value(x02_39971), Value(W8_39969), Value(S37_39968), Value(y02_39972), Value(H6_39970), i_39964, coat3_39965, m3_39962}, 2))}; invoke(t79114, NM(290), SITE(50396), t79115, uint32_t(5)); }); });
(void)({ const Value t79116 = p_39961; ({ const Value t79117[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), Value(0.0), TX(3675), Value(0.0), Value(0.003)}; invoke(t79116, NM(126), SITE(50397), t79117, uint32_t(8)); }); });
(void)({ const Value t79118 = p_39961; ({ const Value t79119[] = {add(TX(3676), ({ const Value t79120 = element(G.MONTHS_4878, m3_39962); invoke(t79120, NM(1561), SITE(50398), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3677)}; invoke(t79118, NM(122), SITE(50399), t79119, uint32_t(5)); }); });
(void)({ const Value t79121 = p_39961; ({ const Value t79122[] = {words2_39966, Value(0.21), Value(0.222), Value(0.0235), TX(3678), TX(11), Value(500.0)}; invoke(t79121, NM(122), SITE(50400), t79122, uint32_t(7)); }); });
Value n3_39973 = element(G.DAYS_4880, m3_39962); double first3_39974 = Jmod(num(add(({ const Value t79125 = ({ const Value t79123[] = {({ const Value t79124 = get(o_39963, NM(395), SITE(50401)); truthy(t79124) ? t79124 : Value(2026.0); }), m3_39962, Value(1.0)}; construct(global(NM(511), SITE(50402)), t79123, uint32_t(3)); }); invoke(t79125, NM(2162), SITE(50403), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_39975 = ({ const Value t79126 = get(o_39963, NM(263), SITE(50404)); truthy(t79126) ? t79126 : Value(12.0); });
{ double d_40030 = 1.0;
for (; less(Value(d_40030), n3_39973, 2); (d_40030 = (d_40030 + 1.0))) {
{
double q2_40031 = ((d_40030 + first3_39974) - 1.0); double a2_40032 = (0.057 + (Jmod(q2_40031, 7.0) * 0.051)); double b_40033 = (0.178 - (double(i32((q2_40031 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t79128 = p_39961; ({ const Value t79129[] = {Value(toStr(Value(d_40030))), Value(a2_40032), Value(b_40033), Value(0.022), ((Jmod(q2_40031, 7.0) == 6.0) ? TX(3679) : TX(3680)), TX(11), Value(600.0)}; invoke(t79128, NM(122), SITE(50405), t79129, uint32_t(7)); }); });
if (less(Value(d_40030), t_39975, 0)) {
(void)({ const Value t79130 = p_39961; ({ const Value t79131[] = {listed({listed({Value((a2_40032 - 0.012)), Value((b_40033 - 0.001))}), listed({Value((a2_40032 + 0.012)), Value((b_40033 + 0.016))})}), TX(3681), Value(0.0025)}; invoke(t79130, NM(183), SITE(50406), t79131, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 157530
Value w5346(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40462 = c[0]; 
return ({ const Value t80183[] = {p2_40462}; call(G.silencer_1517, undefined, t80183, uint32_t(1)); });
}
// at 158387
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40708 = num(c.fn->held_()[0]); const double y12_40709 = num(c.fn->held_()[1]); const Value mx_40710 = c.fn->held_()[2]; const double dir_40711 = num(c.fn->held_()[3]); const Value X_40707 = c.fn->held_()[4]; const double up6_40706 = num(c.fn->held_()[5]); const Value G16_40705 = c.fn->held_()[6]; const bool clu_40712 = truthy(c.fn->held_()[7]);  Value t_40713 = c[0]; 
double down5_40714 = ({ Value t80786 = ({ const Value t80782[] = {t_40713, Value(0.8), Value(1.8)}; call(G.S17_4946, undefined, t80782, uint32_t(3)); }); (num(t80786) * ({ double t80785 = (1.0 - (0.5 * num(({ const Value t80783[] = {t_40713, Value(3.48), Value(3.8)}; call(G.S17_4946, undefined, t80783, uint32_t(3)); })))); (t80785 - (0.5 * num(({ const Value t80784[] = {t_40713, Value(3.9), Value(4.22)}; call(G.S17_4946, undefined, t80784, uint32_t(3)); })))); })); }); Value y_40715 = ({ const Value t80787[] = {Value(y02_40708), Value(y12_40709), Value(down5_40714)}; call(G.mix22_4942, undefined, t80787, uint32_t(3)); }); Value show4_40716 = ({ const Value t80788[] = {t_40713, Value(1.85), Value(3.4)}; call(G.on4_4947, undefined, t80788, uint32_t(3)); }); double nose_40717 = ({ Value t80791 = ({ const Value t80789[] = {t_40713, Value(2.2), Value(2.5)}; call(G.S17_4946, undefined, t80789, uint32_t(3)); }); (num(t80791) * (1.0 - num(({ const Value t80790[] = {t_40713, Value(2.85), Value(3.1)}; call(G.S17_4946, undefined, t80790, uint32_t(3)); })))); }); bool fresh4_40718 = less(t_40713, Value(2.95), 1); Value m3_40719 = ({ Value t80792 = listed({listed({Value(0.0), mx_40710, TX(1418), made(SHAPE(104), {TX(3925)})}), listed({Value(0.85), mx_40710, TX(4075)}), listed({Value(1.85), mx_40710, TX(61)}), listed({Value(3.4), mx_40710, TX(4075)}), listed({Value(4.25), mx_40710, TX(1418), made(SHAPE(104), {TX(3925)})})}); f5320(t_40713, TX(2878), t80792, made(SHAPE(183), {Value(dir_40711)})); }); Value hx7_40720 = add(mx_40710, Value((dir_40711 * num(({ const Value t80793[] = {Value(0.38), Value(0.2), Value(nose_40717)}; call(G.mix22_4942, undefined, t80793, uint32_t(3)); }))))); Value hy2_40721 = ({ const Value t80794[] = {Value(1.36), Value(1.6), Value(nose_40717)}; call(G.mix22_4942, undefined, t80794, uint32_t(3)); });
if ((less(t_40713, Value(0.85), 0) || less(t_40713, Value(4.25), 1))) {
(void)({ double t80796 = (num(X_40707) - (dir_40711 * 0.22)); f5321(m3_40719, Value(t80796), Value((Jmin((y02_40708 + 0.06), 1.9) + (0.035 * num(({ const Value t80795[] = {t_40713, Value((less(t_40713, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4918, undefined, t80795, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_40716)) {
{
(void)({ double t80797 = (num(hy2_40721) - 0.03); f5321(m3_40719, hx7_40720, Value(t80797), made(SHAPE(852), {Value(1.0)})); });
(void)({ const double t80798 = (0.1 + (0.25 * nose_40717)); set(get(m3_40719, NM(630), SITE(51383)), NM(601), Value(t80798), SITE(51384)); t80798; });
(void)({ const double t80799 = (0.06 * nose_40717); set(get(m3_40719, NM(630), SITE(51385)), NM(636), Value(t80799), SITE(51386)); t80799; });
}
} else {
(void)({ double t80800 = (num(X_40707) - (dir_40711 * 0.34)); Value t80801 = add(y_40715, Value(0.14)); f5321(m3_40719, Value(t80800), t80801, made(SHAPE(852), {Value(1.0)})); });
}
}
return made(SHAPE(862), {made(SHAPE(247), {Value(up6_40706)}), Value(up6_40706), listed({m3_40719}), listed({Value(function(w5423, "", 1, {X_40707, y_40715, G16_40705, Value(down5_40714), show4_40716, hx7_40720, Value(dir_40711), hy2_40721, Value(clu_40712), Value(fresh4_40718), Value(nose_40717), t_40713}, 2))})});
}
// function 159569
Value w5499(const Call& c) { (void)c;   const Value H6_40967 = c.fn->held_()[0]; Box* n3_41017 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_41018 = c[0]; 
return ({ const Value t81822 = p2_41018; ({ const Value t81823[] = {Value(0.065), Value(0.0), Value(function(w5500, "", 1, {H6_40967, Value(reinterpret_cast<uint64_t>(n3_41017), 0)}, 2))}; invoke(t81822, NM(431), SITE(51915), t81823, uint32_t(3)); }); });
}
// function 159590
Value w5507(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40967 = c.fn->held_()[0];  Value p2_41028 = c[0]; 
(void)({ const Value t81853 = p2_41028; ({ const Value t81854[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4251)}; invoke(t81853, NM(126), SITE(51929), t81854, uint32_t(5)); }); });
(void)({ const Value t81855 = p2_41028; ({ const Value t81856[] = {TX(4252), Value(0.21), Value(0.185), Value(0.036), TX(4035)}; invoke(t81855, NM(122), SITE(51930), t81856, uint32_t(5)); }); });
{ double n3_41029 = 0.0;
for (; (n3_41029 < 6.0); (n3_41029 = (n3_41029 + 1.0))) {
{
double a2_41030 = (0.05 + (n3_41029 * 0.064));
(void)({ const Value t81858 = p2_41028; ({ const Value t81859[] = {Value(a2_41030), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5029, TX(3845), Value(0.006)}; invoke(t81858, NM(175), SITE(51931), t81859, uint32_t(7)); }); });
if (({ double t81860 = n3_41029; (t81860 < Jmin(6.0, num(get(H6_40967, NM(1389), SITE(51932))))); })) {
{
(void)({ const Value t81861 = p2_41028; ({ const Value t81862[] = {Value(a2_41030), Value(0.115), Value(0.018), Value(0.0), TX(1661), Value(0.006)}; invoke(t81861, NM(112), SITE(51933), t81862, uint32_t(6)); }); });
(void)({ const Value t81863 = p2_41028; ({ const Value t81864[] = {Value((a2_41030 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1697)}; invoke(t81863, NM(126), SITE(51934), t81864, uint32_t(5)); }); });
(void)({ const Value t81865 = p2_41028; ({ const Value t81866[] = {Value((a2_41030 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t81867 = listed({TX(3889), TX(1735), TX(4229), TX(4253), TX(4254), TX(2445)}); element(t81867, n3_41029); }), Value(1.0), Value(0.005)}; invoke(t81865, NM(126), SITE(51935), t81866, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 159670
Value w5524(const Call& c) { (void)c;     Value p3_41054 = c[0]; 
(void)({ const Value t81971 = p3_41054; ({ const Value t81972[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4256), Value(0.0)}; invoke(t81971, NM(126), SITE(51986), t81972, uint32_t(6)); }); });
(void)({ const Value t81973 = p3_41054; ({ const Value t81974[] = {TX(4276), Value(0.095), Value(0.19), Value(0.03), TX(4238)}; invoke(t81973, NM(122), SITE(51987), t81974, uint32_t(5)); }); });
(void)({ const Value t81975 = p3_41054; ({ const Value t81976[] = {TX(4277), Value(0.095), Value(0.13), Value(0.03), TX(4238)}; invoke(t81975, NM(122), SITE(51988), t81976, uint32_t(5)); }); });
(void)({ const Value t81977 = p3_41054; ({ const Value t81978[] = {TX(4278), Value(0.095), Value(0.09), Value(0.03), TX(4238)}; invoke(t81977, NM(122), SITE(51989), t81978, uint32_t(5)); }); });
(void)({ const Value t81979 = p3_41054; ({ const Value t81980[] = {TX(4279), Value(0.095), Value(0.05), Value(0.03), TX(4238)}; invoke(t81979, NM(122), SITE(51990), t81980, uint32_t(5)); }); });
return undefined;
}
// function 160713
Value w5570(const Call& c) { (void)c;   const Value t_41194 = c.fn->held_()[0]; const Value X_41189 = c.fn->held_()[1]; const Value u_41195 = c.fn->held_()[2];  Value p_41199 = c[0]; 
if (less(t_41194, Value(12.9), 1)) {
(void)({ const Value t82366 = p_41199; ({ const Value t82367[] = {add(X_41189, Value(1.35)), Value(0.0), Value(function(w5571, "", 1, {}, 2))}; invoke(t82366, NM(431), SITE(52192), t82367, uint32_t(3)); }); });
} else {
(void)({ const Value t82368 = p_41199; ({ const Value t82369[] = {X_41189, Value(0.122), Value(function(w5572, "", 1, {u_41195, t_41194}, 2))}; invoke(t82368, NM(431), SITE(52193), t82369, uint32_t(3)); }); });
}
return undefined;
}
// function 160815
Value w5602(const Call& c) { (void)c;   const Value G16_41247 = c.fn->held_()[0]; const double dx_41262 = num(c.fn->held_()[1]);  Value m3_41265 = c[0]; Value n3_41266 = c[1]; 
(void)({ const double t82609 = (({ Value t82608 = get(G16_41247, NM(534), SITE(52312)); (num(t82608) - (truthy(n3_41266) ? 0.28 : 0.62)); }) + dx_41262); set(m3_41265, NM(7), Value(t82609), SITE(52313)); t82609; });
(void)({ const double t82610 = 1.0; set(m3_41265, NM(114), Value(t82610), SITE(52314)); t82610; });
(void)({ const double t82611 = (((dx_41262 / 0.42) * 1.0) + (num(n3_41266) * 1.3)); set(m3_41265, NM(111), Value(t82611), SITE(52315)); t82611; });
(void)({ const Value t82612 = made(SHAPE(886), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_41265, NM(630), t82612, SITE(52316)); t82612; });
(void)({ const double t82613 = 1.0; set(m3_41265, NM(635), Value(t82613), SITE(52317)); t82613; });
(void)({ const Value t82614 = TX(1147); set(m3_41265, NM(113), t82614, SITE(52318)); t82614; });
(void)({ const double t82615 = (truthy(n3_41266) ? 0.0 : 1.0); set(m3_41265, NM(108), Value(t82615), SITE(52319)); t82615; });
return undefined;
}
// loses 161041
Value f5658(Value c2_41453, Value d_41454) { 
const Value t82863 = c2_41453; needObject(t82863); Value P14_41455 = get(t82863, NM(630), SITE(52504)); Value G16_41456 = get(t82863, NM(425), SITE(52505)); double t0_41458 = 2.6; double x02_41459 = (num(({ double t82864 = f5659(Value(t0_41458)); add(Value(t82864), get(G16_41456, NM(534), SITE(52506))); })) - 0.3); double len2_41461 = 12.0; Value end_41462 = f5660(Value(99.0), x02_41459, G16_41456, t0_41458);
return made(SHAPE(912), {Value(len2_41461), listed({Value(0.6)}), Value((len2_41461 - 0.2)), Value(function(w5661, "view", 1, {P14_41455, end_41462, G16_41456}, 2)), listed({listed({Value(8.4), TX(4332), TX(4404)})}), listed({listed({Value(t0_41458), TX(1406), Value(5.0), Value(0.3)}), listed({Value((t0_41458 + 0.28)), TX(4398), Value(3.0), Value(0.5)}), listed({Value((t0_41458 + 0.29)), TX(3930), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1127)})}), Value(function(w5662, "at", 1, {G16_41456, P14_41455, Value(t0_41458), d_41454, Value(x02_41459)}, 0))});
}
Value w5658(const Call& c) { (void)c;  return Value(f5658(c[0], c[1])); }
// at 161779
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_42093 = c.fn->held_()[0]; const Value c2_42091 = c.fn->held_()[1]; const double mx_42095 = num(c.fn->held_()[2]); const Value wy_42094 = c.fn->held_()[3];  Value t_42096 = c[0]; 
Value arc2_42097 = ({ const Value t84027 = ({ const Value t84025[] = {t_42096, Value(0.5), Value(1.5)}; call(G.on8_5142, undefined, t84025, uint32_t(3)); }); truthy(t84027) ? t84027 : ({ const Value t84026[] = {t_42096, Value(1.8), Value(3.0)}; call(G.on8_5142, undefined, t84026, uint32_t(3)); }); }); double f3_42098 = (truthy(arc2_42097) ? (0.55 + (0.45 * std::fabs(({ double t84028 = std::sin((num(t_42096) * 91.0)); (t84028 * std::sin(((num(t_42096) * 57.0) + 1.0))); })))) : 0.0); Value wux_42099 = add(wx_42093, Value((0.2 * num(({ const Value t84029[] = {Value(((num(t_42096) - 0.5) / 2.5))}; call(G.clamp40_5138, undefined, t84029, uint32_t(1)); }))))); Value m3_42100 = ({ Value t84030 = get(c2_42091, NM(907), SITE(53246)); Value t84031 = listed({listed({Value(0.0), Value(mx_42095), TX(2139), made(SHAPE(977), {TX(4512), Value(1.0)})}), listed({Value(3.15), Value(mx_42095), TX(2139), made(SHAPE(977), {TX(4518), Value(1.0)})})}); f5320(t_42096, t84030, t84031, made(SHAPE(183), {Value(1.0)})); }); Value gr_42101 = ({ const Value t84032[] = {t_42096, Value(3.4), Value(4.3)}; call(G.on8_5142, undefined, t84032, uint32_t(3)); }); Value gx_42102 = ({ Value t84034 = add(wx_42093, Value(0.02)); add(t84034, Value((0.17 * num(({ const Value t84033[] = {t_42096, Value(3.4), Value(4.3)}; call(G.S21_5141, undefined, t84033, uint32_t(3)); }))))); }); double lift6_42103 = ({ double t84037 = (0.1 * (1.0 - num(({ const Value t84035[] = {t_42096, Value(3.15), Value(3.4)}; call(G.S21_5141, undefined, t84035, uint32_t(3)); })))); (t84037 + (0.12 * num(({ const Value t84036[] = {t_42096, Value(4.3), Value(4.5)}; call(G.S21_5141, undefined, t84036, uint32_t(3)); })))); });
if (less(t_42096, Value(3.15), 0)) {
(void)({ double t84039 = (num(wux_42099) - 0.16); f5321(m3_42100, Value(t84039), ({ Value t84038 = add(wy_42094, Value(0.05)); add(t84038, Value((0.008 * std::sin((num(t_42096) * 21.0))))); }), undefined); });
} else {
(void)({ double t84040 = (num(gx_42102) - 0.19); Value t84041 = add(add(wy_42094, Value(0.1)), Value(lift6_42103)); f5321(m3_42100, Value(t84040), t84041, made(SHAPE(939), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(981), {Value(object()), listed({m3_42100}), listed({Value(function(w5836, "", 1, {wx_42093, wy_42094, t_42096, wux_42099, arc2_42097, gx_42102}, 2))}), made(SHAPE(980), {wux_42099, wy_42094, Value(f3_42098)}), gr_42101, Value(function(w5837, "fx", 3, {arc2_42097, wux_42099, wy_42094, t_42096, gr_42101, gx_42102}, 2))});
}
// back 88
Value w6126(const Call& c) { (void)c; Value self = c.self;    Value kind3_43197 = c[0]; Value v_43198 = c[1]; 
const Value t87412 = listOf(element(get(self, NM(551), SITE(56516)), kind3_43197)); Value k_43199 = element(t87412, 0.0); Value t87413 = element(t87412, 2.0); if (t87413.undef()) t87413 = Value(0.0); Value p_43200 = t87413;
return Value(((num(v_43198) - num(p_43200)) / num(k_43199)));
}
// a2 453
double f6158(Value hz_43293, double dt_43287) { 
return (1.0 - std::exp((((-6.2832) * num(hz_43293)) * dt_43287)));
}
// berth 652
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value w_43390 = c[0]; 
return ((!truthy(get(G.low_60, NM(2362), SITE(57096))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t87979[] = {w_43390}; call(G.flanks_70, undefined, t87979, uint32_t(1)); }) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t87980 = !truthy(get(G.EYE_73, NM(1781), SITE(57094))); !t87980 ? Value(t87980) : get(G.HUD_63, NM(218), SITE(57095)); })) ? listed({Value(6.0), add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(8.0))}) : listed({add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_73, NM(1781), SITE(57093))) ? Value(14.0) : add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t87981[] = {Value((num(w_43390) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87981, uint32_t(3)); }), Value(0.0)})));
}
// worry 679
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value k_43400 = c[0]; Value v_43401 = c[1]; Value warn_43402 = c[2]; Value alarm_43403 = c[3]; 
return (equal(k_43400, TX(3087)) ? (less(v_43401, Value(15.0), 2) ? get(G.C_30, NM(1095), SITE(57114)) : (less(v_43401, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(57115)) : get(G.C_30, NM(855), SITE(57116)))) : (truthy(({ const Value t87999 = alarm_43403; !truthy(t87999) ? t87999 : Value(less(v_43401, alarm_43403, 3)); })) ? get(G.C_30, NM(1095), SITE(57117)) : (truthy(({ const Value t87998 = warn_43402; !truthy(t87998) ? t87998 : Value(less(v_43401, warn_43402, 3)); })) ? get(G.C_30, NM(36), SITE(57118)) : get(G.C_30, NM(855), SITE(57119)))));
}
// function 689
Value w6197(const Call& c) { (void)c;   const Value car3_43405 = c.fn->held_()[0];  Value k_43410 = c[0]; 
return ((equal(k_43410, TX(5061)) && less(({ Value t88032; t88032 = ({ const Value t88033 = get(car3_43405, NM(2112), SITE(57144)); if (t88033.none()) goto L88031; get(t88033, NM(2046), SITE(57145)); }); L88031: t88032; }), Value(0.0), 1)) ? TX(814) : (truthy(({ const bool t88030 = equal(k_43410, TX(1356)); !t88030 ? Value(t88030) : get(car3_43405, NM(1439), SITE(57143)); })) ? TX(5035) : k_43410));
}
// back 1626
Value w6303(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43696 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_44006 = c[0]; Value S37_44007 = c[1]; Value D9_44008 = c[2]; 
Value I2_44009 = get(self, NM(2502), SITE(58096)); Value dim12_44010 = TX(5371);
(void)({ const Value t89388 = p_44006; ({ const Value t89389[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5177), TX(5372), Value(1.4)}; invoke(t89388, NM(278), SITE(58097), t89389, uint32_t(5)); }); });
for (Walk t89390(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t89390.next();) { const Value t89391 = listOf(t89390.now()); Value x_44011 = element(t89391, 0.0); Value y_44012 = element(t89391, 1.0); Value r_44013 = element(t89391, 2.0);
{
(void)({ const Value t89392 = p_44006; ({ const Value t89393[] = {x_44011, y_44012, r_44013, ({ const Value t89394 = p_44006; ({ const Value t89395[] = {x_44011, Value((num(y_44012) - num(r_44013))), x_44011, add(y_44012, r_44013), TX(5373), TX(5374), TX(5375)}; invoke(t89394, NM(1060), SITE(58098), t89395, uint32_t(7)); }); })}; invoke(t89392, NM(231), SITE(58099), t89393, uint32_t(4)); }); });
(void)({ const Value t89396 = p_44006; ({ const Value t89397[] = {x_44011, y_44012, Value((num(r_44013) - 3.0)), TX(5332)}; invoke(t89396, NM(231), SITE(58100), t89397, uint32_t(4)); }); });
(void)({ const Value t89398 = p_44006; ({ const Value t89399[] = {x_44011, y_44012, Value((num(r_44013) - 4.0)), TX(5376), TX(5377)}; invoke(t89398, NM(680), SITE(58101), t89399, uint32_t(5)); }); });
}
}
(void)({ const Value t89400 = p_44006; ({ const Value t89401[] = {S37_44007, Value(57.0), made(SHAPE(1107), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44009, I2_44009, I2_44009}), TX(5378)})}; invoke(t89400, NM(2504), SITE(58102), t89401, uint32_t(3)); }); });
(void)({ const Value t89402 = p_44006; ({ const Value t89403[] = {S37_44007, get(S37_44007, NM(1095), SITE(58103)), get(S37_44007, NM(288), SITE(58104)), Value(54.5), Value(5.6), TX(5216)}; invoke(t89402, NM(899), SITE(58105), t89403, uint32_t(6)); }); });
(void)({ const Value t89404 = p_44006; ({ const Value t89405[] = {S37_44007, Value(39.0), Value(13.0), I2_44009, made(SHAPE(1108), {SANS3_43696, TX(5379)})}; invoke(t89404, NM(2505), SITE(58106), t89405, uint32_t(5)); }); });
(void)({ const Value t89406 = p_44006; ({ const Value t89407[] = {add(add(TX(5168), get(S37_44007, NM(2506), SITE(58107))), TX(2667)), Value(0.0), Value((-52.0)), Value(6.8), dim12_44010, made(SHAPE(1111), {Value(34.0)})}; invoke(t89406, NM(593), SITE(58108), t89407, uint32_t(6)); }); });
(void)({ Value t89408 = f6255(D9_44008, TOP13_43704, bodyOf3_43694); f6266(p_44006, 105.0, (-36.0), 42.0, t89408, made(SHAPE(1128), {I2_44009, Value((-128.0)), Value(128.0)}), figured_43712, LEAN0_43702, U2_43693); });
(void)({ const Value t89409 = p_44006; ({ const Value t89410[] = {get(U2_43693, NM(115), SITE(58109)), Value(105.0), Value((-21.0)), Value(7.0), dim12_44010, made(SHAPE(108), {Value(5.6)})}; invoke(t89409, NM(593), SITE(58110), t89410, uint32_t(6)); }); });
for (Walk t89411(listed({Value((-1.0)), Value(1.0)})); t89411.next();) { Value m3_44014 = t89411.now();
{ double i_44015 = 0.0;
for (; (i_44015 <= 4.0); (i_44015 = (i_44015 + 1.0))) {
{
Value a2_44016 = ({ const Value t89413[] = {Value((less(m3_44014, Value(0.0), 1) ? (40.0 + (i_44015 * 25.0)) : (320.0 - (i_44015 * 25.0))))}; call(clk2_43682, undefined, t89413, uint32_t(1)); }); double c2_44017 = std::cos(num(a2_44016)); double s2_44018 = std::sin(num(a2_44016));
(void)({ const Value t89414 = p_44006; ({ const Value t89415[] = {((less(m3_44014, Value(0.0), 1) ? (i_44015 == 0.0) : (i_44015 == 4.0)) ? TX(5378) : I2_44009), Value((truthy(Jmod(i_44015, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_44017 * 39.0))), Value(((-36.0) + (s2_44018 * 39.0))), Value(((-105.0) + (c2_44017 * 32.0))), Value(((-36.0) + (s2_44018 * 32.0)))}; invoke(t89414, NM(48), SITE(58111), t89415, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t89416 = p_44006; ({ const Value t89417[] = {TX(5124), Value((-117.0)), Value((-12.0)), Value(6.4), dim12_44010, made(SHAPE(1119), {Value(5.4), Value(22.0)})}; invoke(t89416, NM(593), SITE(58112), t89417, uint32_t(6)); }); });
(void)({ const Value t89418 = p_44006; ({ const Value t89419[] = {TX(5127), Value((-92.0)), Value((-12.0)), Value(6.4), dim12_44010, made(SHAPE(108), {Value(5.4)})}; invoke(t89418, NM(593), SITE(58113), t89419, uint32_t(6)); }); });
(void)({ const Value t89420 = p_44006; ({ const Value t89421[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5278), TX(5380), Value(1.2)}; invoke(t89420, NM(278), SITE(58114), t89421, uint32_t(5)); }); });
for (Walk t89422(listed({listed({Value((-70.0)), TX(3830)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5122)})})); t89422.next();) { const Value t89423 = listOf(t89422.now()); Value x_44019 = element(t89423, 0.0); Value n3_44020 = element(t89423, 1.0);
{
(void)({ const Value t89424 = p_44006; ({ const Value t89425[] = {x_44019, Value(67.0), Value(28.5), TX(5178)}; invoke(t89424, NM(231), SITE(58115), t89425, uint32_t(4)); }); });
(void)({ const Value t89426 = p_44006; ({ const Value t89427[] = {x_44019, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1129), {Value((truthy(n3_44020) ? 4.0 : 0.0)), TX(2), TX(5271), Value(1.7), listed({TX(5376), TX(5377)}), (truthy(n3_44020) ? I2_44009 : TX(1443))})}; invoke(t89426, NM(1131), SITE(58116), t89427, uint32_t(6)); }); });
if (truthy(n3_44020)) {
(void)({ const Value t89428 = p_44006; ({ const Value t89429[] = {n3_44020, x_44019, Value(80.0), Value(6.8), dim12_44010, made(SHAPE(108), {Value(5.4)})}; invoke(t89428, NM(593), SITE(58117), t89429, uint32_t(6)); }); });
}
}
}
(void)({ const Value t89430 = p_44006; ({ const Value t89431[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5381), TX(5382), Value(0.8)}; invoke(t89430, NM(82), SITE(58118), t89431, uint32_t(8)); }); });
return undefined;
}
// back 2524
Value w6373(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value SANS3_43696 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2];  Value p_44540 = c[0]; Value S37_44541 = c[1]; Value D9_44542 = c[2]; 
Value W8_44543 = TX(5619);
(void)({ const Value t90728 = p_44540; ({ const Value t90729[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t90730 = p_44540; ({ const Value t90731[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5620), TX(5617), TX(5175)}; invoke(t90730, NM(1060), SITE(58881), t90731, uint32_t(7)); }); }), TX(5621), Value(1.2)}; invoke(t90728, NM(82), SITE(58882), t90729, uint32_t(8)); }); });
(void)({ const Value t90732 = p_44540; ({ const Value t90733[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t90734 = p_44540; ({ const Value t90735[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5622), TX(5623), TX(5624)}; invoke(t90734, NM(1060), SITE(58883), t90735, uint32_t(7)); }); }), TX(5625), Value(0.6)}; invoke(t90732, NM(82), SITE(58884), t90733, uint32_t(8)); }); });
{ double x_44549 = (-160.0);
for (; (x_44549 < 170.0); (void)(x_44549 = (x_44549 + 20.0))) {
{
(void)({ const Value t90737 = p_44540; ({ const Value t90738[] = {Value(x_44549), Value(89.0), Value(2.2), TX(4100)}; invoke(t90737, NM(231), SITE(58885), t90738, uint32_t(4)); }); });
(void)({ const Value t90739 = p_44540; ({ const Value t90740[] = {Value((x_44549 - 0.5)), Value(88.4), Value(1.1), TX(1631)}; invoke(t90739, NM(231), SITE(58886), t90740, uint32_t(4)); }); });
}
} }
for (Walk t90741(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t90741.next();) { const Value t90742 = listOf(t90741.now()); Value a2_44550 = element(t90742, 0.0); Value b_44551 = element(t90742, 1.0);
(void)({ const Value t90743 = p_44540; ({ const Value t90744[] = {a2_44550, b_44551, Value(3.8), Value((num(a2_44550) - num(b_44551)))}; invoke(t90743, NM(2519), SITE(58887), t90744, uint32_t(4)); }); });
}
(void)({ const Value t90745 = p_44540; ({ const Value t90746[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t90747 = p_44540; ({ const Value t90748[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5626), TX(1546)}; invoke(t90747, NM(1060), SITE(58888), t90748, uint32_t(6)); }); })}; invoke(t90745, NM(231), SITE(58889), t90746, uint32_t(4)); }); });
(void)({ const Value t90749 = p_44540; ({ const Value t90750[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5185)}; invoke(t90749, NM(231), SITE(58890), t90750, uint32_t(4)); }); });
(void)({ const Value t90751 = p_44540; ({ const Value t90752[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5627), TX(5482)}; invoke(t90751, NM(680), SITE(58891), t90752, uint32_t(5)); }); });
(void)({ const Value t90753 = p_44540; ({ const Value t90754[] = {S37_44541, get(S37_44541, NM(1095), SITE(58892)), get(S37_44541, NM(288), SITE(58893)), Value(84.0), Value(5.0), TX(5596)}; invoke(t90753, NM(899), SITE(58894), t90754, uint32_t(6)); }); });
(void)({ const Value t90755 = p_44540; ({ const Value t90756[] = {S37_44541, Value(84.0), made(SHAPE(1134), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_44543, W8_44543, TX(5628)}), Value(5.0), TX(5428)})}; invoke(t90755, NM(2504), SITE(58895), t90756, uint32_t(3)); }); });
(void)({ const Value t90757 = p_44540; ({ const Value t90758[] = {S37_44541, Value(57.0), Value(17.0), W8_44543, made(SHAPE(1108), {made(SHAPE(1081), {Value(0.54), Value(0.15), Value(1.0)}), TX(5525)})}; invoke(t90757, NM(2505), SITE(58896), t90758, uint32_t(5)); }); });
(void)({ const Value t90759 = p_44540; ({ const Value t90760[] = {add(TX(5217), get(S37_44541, NM(2506), SITE(58897))), Value((-66.0)), Value(34.0), Value(7.0), TX(5628), made(SHAPE(1111), {Value(54.0)})}; invoke(t90759, NM(593), SITE(58898), t90760, uint32_t(6)); }); });
(void)({ const Value t90761 = p_44540; ({ const Value t90762[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t90763 = p_44540; ({ const Value t90764[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5626), TX(1546)}; invoke(t90763, NM(1060), SITE(58899), t90764, uint32_t(6)); }); })}; invoke(t90761, NM(231), SITE(58900), t90762, uint32_t(4)); }); });
(void)({ const Value t90765 = p_44540; ({ const Value t90766[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5185)}; invoke(t90765, NM(231), SITE(58901), t90766, uint32_t(4)); }); });
(void)({ const Value t90767 = p_44540; ({ const Value t90768[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5627), TX(5482)}; invoke(t90767, NM(680), SITE(58902), t90768, uint32_t(5)); }); });
{ double k_44552 = 0.0;
for (; (k_44552 <= 20.0); (k_44552 = (k_44552 + 1.0))) {
{
Value w_44553 = ({ const Value t90770[] = {Value(((-120.0) + (12.0 * k_44552)))}; call(clk2_43682, undefined, t90770, uint32_t(1)); }); double c2_44554 = std::cos(num(w_44553)); double s2_44555 = std::sin(num(w_44553)); bool b_44556 = (Jmod(k_44552, 5.0) == 0.0);
(void)({ const Value t90771 = p_44540; ({ const Value t90772[] = {((k_44552 > 12.0) ? TX(5596) : W8_44543), Value((b_44556 ? 2.8 : 1.2)), Value((98.0 + (c2_44554 * 48.0))), Value(((-22.0) + (s2_44555 * 48.0))), Value((98.0 + (c2_44554 * (b_44556 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_44555 * (b_44556 ? 39.0 : 43.0))))}; invoke(t90771, NM(48), SITE(58903), t90772, uint32_t(6)); }); });
if ((Jmod(k_44552, 10.0) == 0.0)) {
(void)({ const Value t90773 = p_44540; ({ const Value t90774[] = {Value(toStr(Value((k_44552 / 10.0)))), Value((98.0 + (c2_44554 * 26.0))), Value(((-22.0) + (s2_44555 * 26.0))), Value(13.0), W8_44543, ({ Obj* t90775 = object(2); copyInto(t90775, SANS3_43696); t90775->put(NM(2458), Value(20.0)); Value{t90775}; })}; invoke(t90773, NM(2503), SITE(58904), t90774, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90776 = p_44540; ({ const Value t90777[] = {TX(3028), Value(98.0), Value(6.0), Value(7.0), TX(5628)}; invoke(t90776, NM(593), SITE(58905), t90777, uint32_t(5)); }); });
(void)f6374(TX(5629), 7.0, (-86.0), 54.0, p_44540);
(void)f6374(TX(5124), 124.0, (-86.0), 30.0, p_44540);
(void)({ const Value t90778 = p_44540; ({ const Value t90779[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5630), TX(5631), Value(1.4)}; invoke(t90778, NM(82), SITE(58906), t90779, uint32_t(8)); }); });
(void)({ const Value t90780 = p_44540; ({ const Value t90781[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5630), TX(5631), Value(1.4)}; invoke(t90780, NM(82), SITE(58907), t90781, uint32_t(8)); }); });
(void)({ const Value t90782 = p_44540; ({ const Value t90783[] = {get(U2_43693, NM(115), SITE(58908)), Value(113.0), Value(66.0), Value(6.0), TX(5632), made(SHAPE(1119), {Value(5.0), Value(18.0)})}; invoke(t90782, NM(593), SITE(58909), t90783, uint32_t(6)); }); });
return undefined;
}
// ring 4424
Value w6518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45477 = c[0]; Value py2_45478 = c[1]; Value r_45479 = c[2]; Value w_45480 = c[3]; Value c2_45481 = c[4]; Value t92594 = c[5]; if (t92594.undef()) t92594 = Value(0.0); Value a2_45482 = t92594; Value t92595 = c[6]; if (t92595.undef()) t92595 = Value(G.TAU2_95); Value b_45483 = t92595; 
if ((equal(Value(kindOf(c2_45481)), TX(100)) && (less(get(({ const Value t92596[] = {c2_45481}; call(G.hue_109, undefined, t92596, uint32_t(1)); }), NM(77), SITE(60032)), Value(0.4), 1) || (((num(b_45483) - num(a2_45482)) < 6.2) && less(get(({ const Value t92597[] = {c2_45481}; call(G.hue_109, undefined, t92597, uint32_t(1)); }), NM(183), SITE(60033)), Value(0.4), 1))))) {
(void)({ const Value t92598[] = {px3_45477, py2_45478, r_45479, w_45480, c2_45481, a2_45482, b_45483}; call(superGet(HOMECLASS, NM(47), false, self), self, t92598, uint32_t(7)); });
}
return undefined;
}
// back 4857
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value p_45683 = c[0]; Value S37_45684 = c[1]; Value D9_45685 = c[2]; 
Value x_45686 = get(p_45683, NM(7), SITE(60448));
(void)({ const Value t93245 = p_45683; ({ const Value t93246[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1710), TX(5481), Value(1.4)}; invoke(t93245, NM(82), SITE(60449), t93246, uint32_t(8)); }); });
(void)({ const Value t93247 = p_45683; ({ const Value t93248[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5901)}; invoke(t93247, NM(2515), SITE(60450), t93248, uint32_t(5)); }); });
for (Walk t93249(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93249.next();) { const Value t93250 = listOf(t93249.now()); Value a2_45687 = element(t93250, 0.0); Value b_45688 = element(t93250, 1.0);
(void)({ const Value t93251 = p_45683; ({ const Value t93252[] = {a2_45687, b_45688, Value(4.6), Value((num(a2_45687) * num(b_45688)))}; invoke(t93251, NM(2519), SITE(60451), t93252, uint32_t(4)); }); });
}
for (Walk t93253(listed({listed({Value((-101.0)), Value((-48.0)), TX(5902), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5120), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t93255[] = {D9_45685}; call(G.two_120, undefined, t93255, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5128), Value(0.0)})})); t93253.next();) { const Value t93254 = listOf(t93253.now()); Value px3_45689 = element(t93254, 0.0); Value py2_45690 = element(t93254, 1.0); Value name_45691 = element(t93254, 2.0); Value yel_45692 = element(t93254, 3.0);
{
(void)({ const Value t93256 = p_45683; ({ const Value t93257[] = {px3_45689, py2_45690, Value(26.0), TX(5359)}; invoke(t93256, NM(231), SITE(60452), t93257, uint32_t(4)); }); });
(void)({ const Value t93258 = p_45683; ({ const Value t93259[] = {px3_45689, py2_45690, Value(25.4), Value(1.4), TX(5903)}; invoke(t93258, NM(47), SITE(60453), t93259, uint32_t(5)); }); });
(void)({ const Value t93260 = p_45683; ({ const Value t93261[] = {px3_45689, py2_45690, Value(23.4), TX(5904)}; invoke(t93260, NM(231), SITE(60454), t93261, uint32_t(4)); }); });
if (truthy(yel_45692)) {
{
(void)({ const Value t93262 = TX(5905); set(x_45686, NM(25), t93262, SITE(60455)); t93262; });
(void)({ const Value t93263 = x_45686; invoke(t93263, NM(159), SITE(60456), nullptr, uint32_t(0)); });
(void)({ const Value t93264 = x_45686; ({ const Value t93265[] = {px3_45689, py2_45690, Value(23.4), ({ const Value t93266[] = {Value(118.0)}; call(G.clk_97, undefined, t93266, uint32_t(1)); }), ({ const Value t93267[] = {Value(242.0)}; call(G.clk_97, undefined, t93267, uint32_t(1)); })}; invoke(t93264, NM(175), SITE(60457), t93265, uint32_t(5)); }); });
(void)({ const Value t93268 = x_45686; invoke(t93268, NM(161), SITE(60458), nullptr, uint32_t(0)); });
}
}
{ double i_45693 = 0.0;
for (; (i_45693 <= 6.0); (i_45693 = (i_45693 + 1.0))) {
{
Value a2_45694 = ({ const Value t93270[] = {Value(((-116.0) + (i_45693 * 38.7)))}; call(G.clk_97, undefined, t93270, uint32_t(1)); }); double c2_45695 = std::cos(num(a2_45694)); double s2_45696 = std::sin(num(a2_45694));
(void)({ const Value t93271 = p_45683; ({ const Value t93272[] = {TX(5180), Value((truthy(Jmod(i_45693, 2.0)) ? 1.2 : 2.2)), add(px3_45689, Value((c2_45695 * 22.0))), add(py2_45690, Value((s2_45696 * 22.0))), add(px3_45689, Value((c2_45695 * 16.5))), add(py2_45690, Value((s2_45696 * 16.5)))}; invoke(t93271, NM(48), SITE(60459), t93272, uint32_t(6)); }); });
}
} }
(void)({ const Value t93273 = p_45683; ({ const Value t93274[] = {name_45691, px3_45689, add(py2_45690, Value(15.5)), Value(7.0), (truthy(yel_45692) ? TX(537) : TX(5906)), made(SHAPE(1158), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t93273, NM(593), SITE(60460), t93274, uint32_t(6)); }); });
}
}
(void)({ const Value t93275 = p_45683; ({ const Value t93276[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4541)}; invoke(t93275, NM(231), SITE(60461), t93276, uint32_t(4)); }); });
(void)({ const Value t93277 = p_45683; ({ const Value t93278[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5907)}; invoke(t93277, NM(47), SITE(60462), t93278, uint32_t(5)); }); });
(void)({ const Value t93279 = p_45683; ({ const Value t93280[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5908), TX(5909)}; invoke(t93279, NM(680), SITE(60463), t93280, uint32_t(5)); }); });
(void)({ const Value t93281 = p_45683; ({ const Value t93282[] = {S37_45684, Value(78.0), made(SHAPE(1107), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5314), TX(5314), TX(5910)}), TX(5911)})}; invoke(t93281, NM(2504), SITE(60464), t93282, uint32_t(3)); }); });
(void)({ const Value t93283 = p_45683; ({ const Value t93284[] = {S37_45684, get(S37_45684, NM(1095), SITE(60465)), get(S37_45684, NM(288), SITE(60466)), Value(79.4), Value(3.4), TX(5911)}; invoke(t93283, NM(899), SITE(60467), t93284, uint32_t(6)); }); });
(void)({ const Value t93285 = p_45683; ({ const Value t93286[] = {S37_45684, Value(56.0), Value(14.5), TX(5314), made(SHAPE(1108), {G.WERKS_125, TX(5911)})}; invoke(t93285, NM(2505), SITE(60468), t93286, uint32_t(5)); }); });
(void)({ const Value t93287 = p_45683; ({ const Value t93288[] = {add(add(TX(5168), get(S37_45684, NM(2506), SITE(60469))), TX(5912)), Value(0.0), Value(21.0), Value(7.6), TX(5535), made(SHAPE(1151), {TX(5611), Value(700.0), Value(60.0)})}; invoke(t93287, NM(37), SITE(60470), t93288, uint32_t(6)); }); });
(void)({ const Value t93289 = p_45683; ({ const Value t93290[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5913), TX(5914), Value(1.4)}; invoke(t93289, NM(269), SITE(60471), t93290, uint32_t(8)); }); });
return undefined;
}
// back 6275
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value p_46323 = c[0]; Value S37_46324 = c[1]; 
Value x_46325 = get(p_46323, NM(7), SITE(61805));
(void)({ const Value t95356 = x_46325; invoke(t95356, NM(159), SITE(61806), nullptr, uint32_t(0)); });
(void)({ const Value t95357 = x_46325; ({ const Value t95358[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_95)}; invoke(t95357, NM(160), SITE(61807), t95358, uint32_t(7)); }); });
(void)({ const Value t95361 = ({ const Value t95359 = p_46323; ({ const Value t95360[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5589), TX(5153)}; invoke(t95359, NM(1060), SITE(61808), t95360, uint32_t(6)); }); }); set(x_46325, NM(25), t95361, SITE(61809)); t95361; });
(void)({ const Value t95362 = x_46325; invoke(t95362, NM(161), SITE(61810), nullptr, uint32_t(0)); });
(void)({ const Value t95363 = TX(5828); set(x_46325, NM(158), t95363, SITE(61811)); t95363; });
(void)({ const double t95364 = 1.4; set(x_46325, NM(162), Value(t95364), SITE(61812)); t95364; });
(void)({ const Value t95365 = x_46325; invoke(t95365, NM(163), SITE(61813), nullptr, uint32_t(0)); });
(void)({ const Value t95366 = x_46325; invoke(t95366, NM(159), SITE(61814), nullptr, uint32_t(0)); });
(void)({ const Value t95367 = x_46325; ({ const Value t95368[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_95)}; invoke(t95367, NM(160), SITE(61815), t95368, uint32_t(7)); }); });
(void)({ const Value t95369 = TX(5432); set(x_46325, NM(25), t95369, SITE(61816)); t95369; });
(void)({ const Value t95370 = x_46325; invoke(t95370, NM(161), SITE(61817), nullptr, uint32_t(0)); });
for (Walk t95371(listed({Value((-1.0)), Value(1.0)})); t95371.next();) { Value m3_46326 = t95371.now();
{
(void)({ const Value t95372 = p_46323; ({ const Value t95373[] = {Value(((num(m3_46326) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6286), TX(5516), Value(1.2)}; invoke(t95372, NM(82), SITE(61818), t95373, uint32_t(8)); }); });
{ double i_46327 = 0.0;
for (; (i_46327 < 3.0); (i_46327 = (i_46327 + 1.0))) {
(void)({ const Value t95375 = p_46323; ({ const Value t95376[] = {Value(((num(m3_46326) * 146.0) - 8.0)), Value(((-34.0) + (i_46327 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_46327 == 1.0) ? TX(6287) : TX(3701))}; invoke(t95375, NM(82), SITE(61819), t95376, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t95377 = p_46323; ({ const Value t95378[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5151)}; invoke(t95377, NM(231), SITE(61820), t95378, uint32_t(4)); }); });
(void)({ const Value t95379 = p_46323; ({ const Value t95380[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t95381 = p_46323; ({ const Value t95382[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t95381, NM(1045), SITE(61821), t95382, uint32_t(3)); }); })}; invoke(t95379, NM(47), SITE(61822), t95380, uint32_t(5)); }); });
(void)({ const Value t95383 = p_46323; ({ const Value t95384[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5151)}; invoke(t95383, NM(231), SITE(61823), t95384, uint32_t(4)); }); });
(void)({ const Value t95385 = p_46323; ({ const Value t95386[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t95387 = p_46323; ({ const Value t95388[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t95387, NM(1045), SITE(61824), t95388, uint32_t(3)); }); })}; invoke(t95385, NM(47), SITE(61825), t95386, uint32_t(5)); }); });
(void)({ const Value t95389 = p_46323; ({ const Value t95390[] = {add(TX(5261), get(S37_46324, NM(2506), SITE(61826))), Value((-50.0)), Value(45.0), Value(7.4), TX(6288)}; invoke(t95389, NM(593), SITE(61827), t95390, uint32_t(5)); }); });
return undefined;
}
// function 6429
Value w6713(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46378 = c[0]; 
return Value(({ Value t95559 = get(e_46378, NM(49), SITE(61937)); equal(t95559, get(self, NM(562), SITE(61938))); }));
}
// mix2 6879
Value w6751(const Call& c) { (void)c;     Value a2_46629 = c[0]; Value b_46630 = c[1]; Value f3_46631 = c[2]; 
return add(a2_46629, Value(((num(b_46630) - num(a2_46629)) * num(f3_46631))));
}
// a2 7029
Value f6783(double f3_46735) { Globals& G = *now_; 
return ({ const Value t96296[] = {({ const Value t96297[] = {Value((-140.0)), Value(140.0), ({ const Value t96298[] = {Value(f3_46735)}; call(G.clamp3_148, undefined, t96298, uint32_t(1)); })}; call(G.mix2_149, undefined, t96297, uint32_t(3)); })}; call(G.rad_150, undefined, t96296, uint32_t(1)); });
}
// function 7513
Value w6838(const Call& c) { (void)c;     Value c2_46945 = c[0]; 
return Value(equal(get(c2_46945, NM(135), SITE(63107)), TX(5097)));
}
// shine 7643
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47000 = c[0]; Value glow3_47001 = c[1]; Value D9_47002 = c[2]; 
if (!less(glow3_47001, Value(0.02), 1)) {
return undefined;
}
Value l_47003 = ({ const Value t96863 = ({ const Value t96861 = get(self, NM(171), SITE(63263)); ({ const Value t96862[] = {Value(function(w6851, "", 1, {}, 2))}; invoke(t96861, NM(52), SITE(63264), t96862, uint32_t(1)); }); }); ({ const Value t96864[] = {Value(function(w6852, "", 1, {}, 2))}; invoke(t96863, NM(16), SITE(63265), t96864, uint32_t(1)); }); });
if (truthy(({ const Value t96865 = D9_47002; !truthy(t96865) ? t96865 : Value(!truthy(get(D9_47002, NM(539), SITE(63266)))); }))) {
(void)({ const Value t96866 = l_47003; ({ const Value t96867[] = {listed({get(D9_47002, NM(7), SITE(63267)), Value((-num(get(D9_47002, NM(8), SITE(63268))))), get(D9_47002, NM(126), SITE(63269)), ({ const Value t96876 = ({ const Value t96875 = ({ Value t96869; t96869 = ({ const Value t96870 = element(get(self, NM(171), SITE(63270)), 0.0); if (t96870.none()) goto L96868; get(t96870, NM(115), SITE(63271)); }); L96868: t96869; }); truthy(t96875) ? t96875 : ({ Value t96872; t96872 = ({ const Value t96874 = ({ const Value t96873 = element(get(self, NM(171), SITE(63272)), 0.0); if (t96873.none()) goto L96871; get(t96873, NM(2553), SITE(63273)); }); if (t96874.none()) goto L96871; element(t96874, 0.0); }); L96871: t96872; }); }); truthy(t96876) ? t96876 : TX(6229); })})}; invoke(t96866, NM(2), SITE(63274), t96867, uint32_t(1)); }); });
}
(void)({ const Value t96877 = x_47000; invoke(t96877, NM(31), SITE(63275), nullptr, uint32_t(0)); });
(void)({ const Value t96878 = TX(6308); set(x_47000, NM(220), t96878, SITE(63276)); t96878; });
for (Walk t96879(l_47003); t96879.next();) { const Value t96880 = listOf(t96879.now()); Value X_47006 = element(t96880, 0.0); Value Y_47007 = element(t96880, 1.0); Value r_47008 = element(t96880, 2.0); Value n3_47009 = element(t96880, 3.0);
{
Value q2_47010 = ({ const Value t96881[] = {n3_47009}; call(G.rgb_152, undefined, t96881, uint32_t(1)); }); Value y_47011 = add(Y_47007, Value((num(r_47008) * 0.22))); double R3_47012 = (num(r_47008) * 1.9); Value g_47013 = ({ const Value t96882 = x_47000; ({ const Value t96883[] = {X_47006, y_47011, Value((num(r_47008) * 0.7)), X_47006, y_47011, Value(R3_47012)}; invoke(t96882, NM(42), SITE(63277), t96883, uint32_t(6)); }); });
for (Walk t96884(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t96884.next();) { const Value t96885 = listOf(t96884.now()); Value at14_47014 = element(t96885, 0.0); Value a2_47015 = element(t96885, 1.0);
(void)({ const Value t96886 = g_47013; ({ const Value t96887[] = {at14_47014, ({ const Value t96888[] = {q2_47010, Value((num(a2_47015) * num(glow3_47001)))}; call(G.css_153, undefined, t96888, uint32_t(2)); })}; invoke(t96886, NM(43), SITE(63278), t96887, uint32_t(2)); }); });
}
(void)({ const Value t96889 = x_47000; invoke(t96889, NM(31), SITE(63279), nullptr, uint32_t(0)); });
(void)({ const Value t96890 = x_47000; invoke(t96890, NM(159), SITE(63280), nullptr, uint32_t(0)); });
(void)({ const Value t96891 = x_47000; ({ const Value t96892[] = {Value((num(X_47006) - R3_47012)), Value((num(Y_47007) - (num(r_47008) * 1.36))), Value((2.0 * R3_47012)), Value((num(r_47008) * 3.6))}; invoke(t96891, NM(214), SITE(63281), t96892, uint32_t(4)); }); });
(void)({ const Value t96893 = x_47000; invoke(t96893, NM(290), SITE(63282), nullptr, uint32_t(0)); });
(void)({ const Value t96894 = g_47013; set(x_47000, NM(25), t96894, SITE(63283)); t96894; });
(void)({ const Value t96895 = x_47000; invoke(t96895, NM(159), SITE(63284), nullptr, uint32_t(0)); });
(void)({ const Value t96896 = x_47000; ({ const Value t96897[] = {X_47006, y_47011, Value(R3_47012), Value(0.0), Value(G.TAU3_147)}; invoke(t96896, NM(175), SITE(63285), t96897, uint32_t(5)); }); });
(void)({ const Value t96898 = x_47000; invoke(t96898, NM(161), SITE(63286), nullptr, uint32_t(0)); });
(void)({ const Value t96899 = x_47000; invoke(t96899, NM(38), SITE(63287), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96900 = x_47000; invoke(t96900, NM(38), SITE(63288), nullptr, uint32_t(0)); });
return undefined;
}
// function 8356
Value w6945(const Call& c) { (void)c;     Value p_47389 = c[0]; 
return Value(less(element(p_47389, 1.0), Value(0.999), 0));
}
// snowOn 10386
Value w7076(const Call& c) { (void)c;     Value K_48106 = c[0]; 
return (less(get(K_48106, NM(332), SITE(65306)), Value(0.4), 1) ? ({ const Value t99234 = K_48106; ({ const Value t99235[] = {({ const Value t99236 = K_48106; ({ const Value t99237[] = {get(get(K_48106, NM(171), SITE(65300)), NM(78), SITE(65301)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_48106, NM(171), SITE(65302)), NM(263), SITE(65303))))))}; invoke(t99236, NM(234), SITE(65304), t99237, uint32_t(3)); }); })}; invoke(t99234, NM(233), SITE(65305), t99235, uint32_t(1)); }); }) : null);
}
// function 11939
Value w7175(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48605 = c.fn->held_()[0]; const Value K_48604 = c.fn->held_()[1]; const Value h4_48606 = c.fn->held_()[2];  Value a2_48608 = c[0]; 
Value u_48609 = ({ const Value t100343[] = {Value((((num(a2_48608) - num(X_48605)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_220, undefined, t100343, uint32_t(3)); }); double j_48610 = double(i32(num(u_48609)) | i32(0.0));
return listed({({ const Value t100344 = K_48604; ({ const Value t100345[] = {a2_48608, Value(54.0)}; invoke(t100344, NM(296), SITE(66119), t100345, uint32_t(2)); }); }), add(({ const Value t100346 = K_48604; ({ const Value t100347[] = {({ const Value t100348[] = {element(h4_48606, j_48610), element(h4_48606, (j_48610 + 1.0)), Value((num(u_48609) - j_48610))}; call(G.mix3_221, undefined, t100348, uint32_t(3)); }), Value(54.0)}; invoke(t100346, NM(297), SITE(66120), t100347, uint32_t(2)); }); }), Value(1.0))});
}
// function 12254
Value w7204(const Call& c) { (void)c;   const Value u_48785 = c.fn->held_()[0]; const Value w_48783 = c.fn->held_()[1]; const Value b_48782 = c.fn->held_()[2]; const double k_48787 = num(c.fn->held_()[3]);  const Value t100659 = listOf(c[0]); Value x_48790 = element(t100659, 0.0); Value y_48791 = element(t100659, 1.0); 
return listed({add(u_48785, Value((num(x_48790) * num(w_48783)))), add(b_48782, Value(((num(y_48791) * k_48787) * 1.5)))});
}
// function 13205
Value w7285(const Call& c) { (void)c;   const Value s2_49250 = c.fn->held_()[0];  Value i_49251 = c[0]; 
return ({ const Value t101968[] = {({ const Value t101969 = s2_49250; ({ const Value t101970[] = {i_49251, add(i_49251, Value(2.0))}; invoke(t101969, NM(211), SITE(67131), t101970, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(67130)), undefined, t101968, uint32_t(2)); });
}
// waterfall 13770
Value w7329(const Call& c) { Globals& G = *now_; (void)c;     Value K_49522 = c[0]; Value i_49523 = c[1]; Value T4_49524 = c[2]; 
const Value t102619 = K_49522; needObject(t102619); Value c2_49525 = get(t102619, NM(128), SITE(67602)); Value css12_49526 = get(t102619, NM(233), SITE(67603)); Value L3_49527 = get(t102619, NM(171), SITE(67604)); const Value t102620 = T4_49524; needObject(t102620); Value m3_49528 = get(t102620, NM(235), SITE(67605)); Value X_49529 = get(t102620, NM(83), SITE(67606)); Value y_49530 = get(t102620, NM(8), SITE(67607)); Value r_49531 = get(t102620, NM(126), SITE(67608)); double h4_49532 = (44.0 + (40.0 * num(({ const Value t102621[] = {Value(1.0)}; call(r_49531, undefined, t102621, uint32_t(1)); })))); double w_49533 = (85.0 + (55.0 * num(({ const Value t102622[] = {Value(2.0)}; call(r_49531, undefined, t102622, uint32_t(1)); })))); Value foot8_49536 = Value(function(w7332, "foot8", 1, {i_49523, K_49522, Value(w_49533)}, 2)); double n3_49537 = 16.0;
Value wood4_49539 = ({ const Value t102623 = T4_49524; ({ const Value t102624[] = {(less(get(K_49522, NM(332), SITE(67609)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t102623, NM(240), SITE(67610), t102624, uint32_t(1)); }); });
(void)({ const Value t102625 = c2_49525; invoke(t102625, NM(159), SITE(67611), nullptr, uint32_t(0)); });
(void)f7333(Value(function(w7334, "", 1, {i_49523, K_49522, Value(w_49533), Value(h4_49532)}, 2)), 1.0, n3_49537, c2_49525, X_49529, w_49533, m3_49528, y_49530);
(void)f7333(Value(function(w7335, "", 1, {K_49522, i_49523, Value(w_49533)}, 2)), (-1.0), n3_49537, c2_49525, X_49529, w_49533, m3_49528, y_49530);
(void)({ const Value t102626 = c2_49525; invoke(t102626, NM(164), SITE(67612), nullptr, uint32_t(0)); });
(void)({ const Value t102627 = wood4_49539; set(c2_49525, NM(25), t102627, SITE(67613)); t102627; });
(void)({ const Value t102628 = c2_49525; invoke(t102628, NM(161), SITE(67614), nullptr, uint32_t(0)); });
(void)({ const Value t102629 = get(T4_49524, NM(48), SITE(67615)); set(c2_49525, NM(158), t102629, SITE(67616)); t102629; });
(void)({ const double t102630 = 0.7; set(c2_49525, NM(162), Value(t102630), SITE(67617)); t102630; });
(void)({ const Value t102631 = c2_49525; invoke(t102631, NM(31), SITE(67618), nullptr, uint32_t(0)); });
(void)({ const Value t102632 = c2_49525; const Value t102634 = get(t102632, NM(45), SITE(67619)); const double t102635 = (num(t102634) * 0.5); set(t102632, NM(45), Value(t102635), SITE(67620)); t102635; });
(void)({ const Value t102636 = c2_49525; invoke(t102636, NM(163), SITE(67621), nullptr, uint32_t(0)); });
(void)({ const Value t102637 = c2_49525; invoke(t102637, NM(38), SITE(67622), nullptr, uint32_t(0)); });
(void)({ const Value t102638 = c2_49525; invoke(t102638, NM(159), SITE(67623), nullptr, uint32_t(0)); });
(void)f7333(Value(function(w7336, "", 1, {foot8_49536, Value(h4_49532), i_49523, K_49522, Value(w_49533)}, 2)), 1.0, n3_49537, c2_49525, X_49529, w_49533, m3_49528, y_49530);
(void)f7333(foot8_49536, (-1.0), n3_49537, c2_49525, X_49529, w_49533, m3_49528, y_49530);
(void)({ const Value t102639 = c2_49525; invoke(t102639, NM(164), SITE(67624), nullptr, uint32_t(0)); });
(void)({ const Value t102642 = ({ const Value t102640 = T4_49524; ({ const Value t102641[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t102640, NM(240), SITE(67625), t102641, uint32_t(1)); }); }); set(c2_49525, NM(25), t102642, SITE(67626)); t102642; });
(void)({ const Value t102643 = c2_49525; invoke(t102643, NM(161), SITE(67627), nullptr, uint32_t(0)); });
(void)({ const Value t102644 = c2_49525; invoke(t102644, NM(31), SITE(67628), nullptr, uint32_t(0)); });
(void)({ const Value t102645 = c2_49525; invoke(t102645, NM(290), SITE(67629), nullptr, uint32_t(0)); });
(void)({ const Value t102651 = ({ const Value t102646[] = {({ const Value t102647 = K_49522; ({ const Value t102648[] = {({ const Value t102649 = L3_49527; ({ const Value t102650[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t102649, NM(267), SITE(67630), t102650, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t102647, NM(234), SITE(67631), t102648, uint32_t(3)); }); }), Value(0.55)}; call(css12_49526, undefined, t102646, uint32_t(2)); }); set(c2_49525, NM(158), t102651, SITE(67632)); t102651; });
(void)({ const double t102652 = Jmax(0.6, (0.5 * num(m3_49528))); set(c2_49525, NM(162), Value(t102652), SITE(67633)); t102652; });
(void)({ const Value t102653 = TX(82); set(c2_49525, NM(156), t102653, SITE(67634)); t102653; });
(void)({ const Value t102654 = c2_49525; invoke(t102654, NM(159), SITE(67635), nullptr, uint32_t(0)); });
{ double e_49557 = 0.0;
for (; (e_49557 < 26.0); (e_49557 = (e_49557 + 1.0))) {
{
double a2_49558 = ((num(({ const Value t102656[] = {Value(3.0), Value(e_49557)}; call(r_49531, undefined, t102656, uint32_t(2)); })) - 0.5) * 2.0); double b_49559 = ({ double t102658 = f7330(Value(a2_49558), h4_49532, i_49523); (t102658 * (0.3 + (0.7 * num(({ const Value t102657[] = {Value(4.0), Value(e_49557)}; call(r_49531, undefined, t102657, uint32_t(2)); }))))); }); double d_49560 = (6.0 + (12.0 * num(({ const Value t102659[] = {Value(5.0), Value(e_49557)}; call(r_49531, undefined, t102659, uint32_t(2)); }))));
double x_49561 = (a2_49558 * w_49533);
(void)({ const Value t102660 = c2_49525; ({ const Value t102661[] = {add(X_49529, Value((x_49561 * num(m3_49528)))), Value((num(y_49530) - (b_49559 * num(m3_49528))))}; invoke(t102660, NM(166), SITE(67636), t102661, uint32_t(2)); }); });
{ double k_49562 = 1.0;
for (; (k_49562 < 4.0); (k_49562 = (k_49562 + 1.0))) {
{
(void)(x_49561 = ({ double t102664 = x_49561; (t102664 + (2.2 * (num(({ const Value t102663[] = {Value((20.0 + k_49562)), Value(e_49557)}; call(r_49531, undefined, t102663, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t102665 = c2_49525; ({ const Value t102666[] = {add(X_49529, Value((x_49561 * num(m3_49528)))), Value((num(y_49530) - ((b_49559 - ((d_49560 * k_49562) / 3.0)) * num(m3_49528))))}; invoke(t102665, NM(165), SITE(67637), t102666, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102667 = c2_49525; invoke(t102667, NM(163), SITE(67638), nullptr, uint32_t(0)); });
(void)({ const Value t102669 = ({ const Value t102668[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_49526, undefined, t102668, uint32_t(2)); }); set(c2_49525, NM(25), t102669, SITE(67639)); t102669; });
{ double e_49563 = 0.0;
for (; (e_49563 < 6.0); (e_49563 = (e_49563 + 1.0))) {
{
double a2_49564 = ({ double t102672 = ((-1.0) + (e_49563 / 3.0)); (t102672 + (0.1 * num(({ const Value t102671[] = {Value(30.0), Value(e_49563)}; call(r_49531, undefined, t102671, uint32_t(2)); })))); }); double b_49565 = f7330(Value(a2_49564), h4_49532, i_49523);
(void)({ const Value t102673 = c2_49525; invoke(t102673, NM(159), SITE(67640), nullptr, uint32_t(0)); });
(void)({ const Value t102674 = c2_49525; ({ const Value t102675[] = {add(X_49529, Value(((a2_49564 * w_49533) * num(m3_49528)))), Value((num(y_49530) - (b_49565 * num(m3_49528))))}; invoke(t102674, NM(166), SITE(67641), t102675, uint32_t(2)); }); });
(void)({ const Value t102676 = c2_49525; ({ const Value t102677[] = {add(X_49529, Value((((a2_49564 * w_49533) + 9.0) * num(m3_49528)))), Value((num(y_49530) - ((b_49565 - 7.0) * num(m3_49528))))}; invoke(t102676, NM(165), SITE(67642), t102677, uint32_t(2)); }); });
(void)({ const Value t102678 = c2_49525; ({ const Value t102679[] = {add(X_49529, Value(((((a2_49564 * w_49533) + 6.0) + (8.0 * num(({ const Value t102680[] = {Value(31.0), Value(e_49563)}; call(r_49531, undefined, t102680, uint32_t(2)); })))) * num(m3_49528)))), add(y_49530, Value((2.0 * num(m3_49528))))}; invoke(t102678, NM(165), SITE(67643), t102679, uint32_t(2)); }); });
(void)({ const Value t102681 = c2_49525; ({ const Value t102682[] = {add(X_49529, Value((((a2_49564 * w_49533) - 4.0) * num(m3_49528)))), add(y_49530, Value((2.0 * num(m3_49528))))}; invoke(t102681, NM(165), SITE(67644), t102682, uint32_t(2)); }); });
(void)({ const Value t102683 = c2_49525; invoke(t102683, NM(164), SITE(67645), nullptr, uint32_t(0)); });
(void)({ const Value t102684 = c2_49525; invoke(t102684, NM(161), SITE(67646), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t102685 = c2_49525; invoke(t102685, NM(38), SITE(67647), nullptr, uint32_t(0)); });
if (less(get(K_49522, NM(332), SITE(67648)), Value(0.4), 1)) {
{
Value Q2_49566 = f126(K_49522, T4_49524, undefined); Value l_49567 = Value(array());
{ double e_49568 = 1.0;
for (; (e_49568 < 20.0); (e_49568 = (e_49568 + 1.0))) {
{
double a2_49569 = ((e_49568 / 10.0) - 1.0);
if (({ double t102687 = f7330(Value(a2_49569), h4_49532, i_49523); (t102687 > (f7331(Value(a2_49569), K_49522, i_49523, w_49533) + 9.0)); })) {
(void)({ const Value t102688 = l_49567; ({ const Value t102689[] = {listed({Value((a2_49569 * w_49533)), Value(({ double t102691 = f7330(Value(a2_49569), h4_49532, i_49523); (t102691 + ((11.0 + (7.0 * std::fabs(num(({ const Value t102690[] = {get(i_49523, NM(106), SITE(67649)), Value(9.0), Value((a2_49569 * 9.0))}; call(G.noise_225, undefined, t102690, uint32_t(3)); }))))) * (1.0 - (a2_49569 * a2_49569)))); }))})}; invoke(t102688, NM(2), SITE(67650), t102689, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102692[] = {K_49522, Q2_49566, l_49567, Value(function(w7337, "", 1, {r_49531}, 2))}; call(G.cap_552, undefined, t102692, uint32_t(4)); });
}
}
Value fir2_49540 = get(get(K_49522, NM(275), SITE(67651)), NM(367), SITE(67652));
(void)({ const Value t102693 = c2_49525; invoke(t102693, NM(159), SITE(67653), nullptr, uint32_t(0)); });
{ double e_49571 = 0.0;
for (; (e_49571 < 15.0); (e_49571 = (e_49571 + 1.0))) {
{
double a2_49572 = ({ double t102696 = ((-1.02) + (e_49571 / 7.0)); (t102696 + (0.08 * num(({ const Value t102695[] = {Value(40.0), Value(e_49571)}; call(r_49531, undefined, t102695, uint32_t(2)); })))); });
if ((std::fabs(((a2_49572 * w_49533) - 3.0)) > 11.0)) {
(void)({ const Value t102697 = K_49522; ({ const Value t102698[] = {c2_49525, element(fir2_49540, Jmod(e_49571, 5.0)), add(X_49529, Value(((a2_49572 * w_49533) * num(m3_49528)))), Value((num(y_49530) - ((f7331(Value(a2_49572), K_49522, i_49523, w_49533) - 0.5) * num(m3_49528)))), Value(((9.0 + (9.0 * num(({ const Value t102699[] = {Value(41.0), Value(e_49571)}; call(r_49531, undefined, t102699, uint32_t(2)); })))) * num(m3_49528)))}; invoke(t102697, NM(278), SITE(67654), t102698, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t102700 = wood4_49539; set(c2_49525, NM(25), t102700, SITE(67655)); t102700; });
(void)({ const Value t102701 = c2_49525; invoke(t102701, NM(161), SITE(67656), nullptr, uint32_t(0)); });
(void)({ const Value t102702 = get(T4_49524, NM(48), SITE(67657)); set(c2_49525, NM(158), t102702, SITE(67658)); t102702; });
(void)({ const double t102703 = 0.6; set(c2_49525, NM(162), Value(t102703), SITE(67659)); t102703; });
(void)({ const Value t102704 = c2_49525; invoke(t102704, NM(31), SITE(67660), nullptr, uint32_t(0)); });
(void)({ const Value t102705 = c2_49525; const Value t102707 = get(t102705, NM(45), SITE(67661)); const double t102708 = (num(t102707) * 0.5); set(t102705, NM(45), Value(t102708), SITE(67662)); t102708; });
(void)({ const Value t102709 = c2_49525; invoke(t102709, NM(163), SITE(67663), nullptr, uint32_t(0)); });
(void)({ const Value t102710 = c2_49525; invoke(t102710, NM(38), SITE(67664), nullptr, uint32_t(0)); });
bool ice_49541 = less(get(K_49522, NM(332), SITE(67665)), Value(0.6), 1); double W8_49542 = Jmax(1.6, (3.4 * num(m3_49528))); Value white2_49543 = ({ const Value t102711[] = {({ const Value t102712 = K_49522; ({ const Value t102713[] = {get(L3_49527, NM(274), SITE(67666)), G.WHITE5_538, Value((0.25 + (0.62 * num(get(L3_49527, NM(263), SITE(67667))))))}; invoke(t102712, NM(234), SITE(67668), t102713, uint32_t(3)); }); }), Value((ice_49541 ? 0.95 : 0.85))}; call(css12_49526, undefined, t102711, uint32_t(2)); }); double H6_49544 = f7330(Value(0.0), h4_49532, i_49523); double k__49545 = (W8_49542 / num(m3_49528));
(void)({ const Value t102714 = white2_49543; set(c2_49525, NM(25), t102714, SITE(67669)); t102714; });
(void)f7338((-1.0), (H6_49544 + 0.5), (H6_49544 * 0.5), (k__49545 * 0.4), (k__49545 * 0.9), c2_49525, X_49529, r_49531, m3_49528, y_49530);
(void)({ const Value t102715 = c2_49525; invoke(t102715, NM(159), SITE(67670), nullptr, uint32_t(0)); });
(void)({ const Value t102716 = c2_49525; ({ const Value t102717[] = {add(X_49529, Value((((-1.0) - (k__49545 * 0.5)) * num(m3_49528)))), Value((num(y_49530) - ((H6_49544 * 0.51) * num(m3_49528))))}; invoke(t102716, NM(166), SITE(67671), t102717, uint32_t(2)); }); });
(void)({ const Value t102718 = c2_49525; ({ const Value t102719[] = {add(X_49529, Value((((-1.0) + (k__49545 * 0.5)) * num(m3_49528)))), Value((num(y_49530) - ((H6_49544 * 0.52) * num(m3_49528))))}; invoke(t102718, NM(165), SITE(67672), t102719, uint32_t(2)); }); });
(void)({ const Value t102720 = c2_49525; ({ const Value t102721[] = {add(X_49529, Value(((3.0 + (k__49545 * 0.4)) * num(m3_49528)))), Value((num(y_49530) - ((H6_49544 * 0.485) * num(m3_49528))))}; invoke(t102720, NM(165), SITE(67673), t102721, uint32_t(2)); }); });
(void)({ const Value t102722 = c2_49525; ({ const Value t102723[] = {add(X_49529, Value(((3.0 + (k__49545 * 0.4)) * num(m3_49528)))), Value((num(y_49530) - ((H6_49544 * 0.44) * num(m3_49528))))}; invoke(t102722, NM(165), SITE(67674), t102723, uint32_t(2)); }); });
(void)({ const Value t102724 = c2_49525; ({ const Value t102725[] = {add(X_49529, Value(((3.0 - (k__49545 * 0.4)) * num(m3_49528)))), Value((num(y_49530) - ((H6_49544 * 0.45) * num(m3_49528))))}; invoke(t102724, NM(165), SITE(67675), t102725, uint32_t(2)); }); });
(void)({ const Value t102726 = c2_49525; invoke(t102726, NM(164), SITE(67676), nullptr, uint32_t(0)); });
(void)({ const Value t102727 = c2_49525; invoke(t102727, NM(161), SITE(67677), nullptr, uint32_t(0)); });
(void)f7338(3.0, (H6_49544 * 0.49), 0.0, (k__49545 * 0.7), (k__49545 * 1.7), c2_49525, X_49529, r_49531, m3_49528, y_49530);
if (!ice_49541) {
{
(void)({ const double t102728 = Jmax(0.6, (0.35 * num(m3_49528))); set(c2_49525, NM(162), Value(t102728), SITE(67678)); t102728; });
(void)({ const Value t102732 = ({ const Value t102729[] = {({ const Value t102730 = K_49522; ({ const Value t102731[] = {get(L3_49527, NM(274), SITE(67679)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t102730, NM(234), SITE(67680), t102731, uint32_t(3)); }); }), Value(0.5)}; call(css12_49526, undefined, t102729, uint32_t(2)); }); set(c2_49525, NM(158), t102732, SITE(67681)); t102732; });
(void)({ const Value t102733 = c2_49525; invoke(t102733, NM(159), SITE(67682), nullptr, uint32_t(0)); });
{ double e_49583 = 0.0;
for (; (e_49583 < 9.0); (e_49583 = (e_49583 + 1.0))) {
{
Value q2_49584 = ({ Value t102735 = get(K_49522, NM(123), SITE(67683)); f58(t102735, 0.5, e_49583, Value(9.0), undefined); }); bool lo_49585 = (Jmod(e_49583, 3.0) == 0.0); double b_49586 = (lo_49585 ? (H6_49544 * (1.0 - (0.46 * num(q2_49584)))) : ((H6_49544 * 0.47) * (1.0 - num(q2_49584)))); double a2_49587 = (lo_49585 ? (-1.0) : (3.0 + ({ double t102737 = ((num(({ const Value t102736[] = {Value(52.0), Value(e_49583)}; call(r_49531, undefined, t102736, uint32_t(2)); })) - 0.5) * k__49545); (t102737 * num(add(Value(0.6), q2_49584))); })));
(void)({ const Value t102738 = c2_49525; ({ const Value t102739[] = {add(X_49529, Value((a2_49587 * num(m3_49528)))), Value((num(y_49530) - (b_49586 * num(m3_49528))))}; invoke(t102738, NM(166), SITE(67684), t102739, uint32_t(2)); }); });
(void)({ const Value t102740 = c2_49525; ({ const Value t102741[] = {add(X_49529, Value((a2_49587 * num(m3_49528)))), Value((num(y_49530) - (Jmax(0.0, (b_49586 - (H6_49544 * 0.06))) * num(m3_49528))))}; invoke(t102740, NM(165), SITE(67685), t102741, uint32_t(2)); }); });
}
} }
(void)({ const Value t102742 = c2_49525; invoke(t102742, NM(163), SITE(67686), nullptr, uint32_t(0)); });
Value mist5_49582 = ({ const Value t102743 = K_49522; ({ const Value t102744[] = {get(L3_49527, NM(274), SITE(67687)), G.WHITE5_538, Value(0.6)}; invoke(t102743, NM(234), SITE(67688), t102744, uint32_t(3)); }); });
{ double e_49588 = 0.0;
for (; (e_49588 < 7.0); (e_49588 = (e_49588 + 1.0))) {
{
Value q2_49589 = ({ Value t102746 = get(K_49522, NM(123), SITE(67689)); f58(t102746, 0.16, e_49588, Value(7.0), undefined); }); Value x_49590 = add(X_49529, Value(((3.0 + ((e_49588 - 3.0) * 2.4)) * num(m3_49528)))); double yy_49591 = (num(y_49530) - ((1.0 + (num(q2_49589) * 11.0)) * num(m3_49528))); double R3_49592 = ((3.0 + (num(q2_49589) * 7.0)) * num(m3_49528));
(void)({ double t102747 = (0.3 * std::sin((M_PI * num(q2_49589)))); f66(c2_49525, x_49590, Value(yy_49591), (R3_49592 * 1.4), mist5_49582, Value(t102747), Value(e_49588)); });
}
} }
}
}
return undefined;
}
// chamois 14109
Value w7349(const Call& c) { (void)c;     Value K_49652 = c[0]; Value q2_49653 = c[1]; 
(void)({ const Value t102948 = K_49652; ({ const Value t102949[] = {q2_49653, TX(1822), made(SHAPE(1248), {Value(12.0), (less(get(K_49652, NM(332), SITE(67830)), Value(0.4), 1) ? listed({listed({TX(6526)})}) : listed({listed({TX(6527)})}))})}; invoke(t102948, NM(1444), SITE(67831), t102949, uint32_t(3)); }); });
return undefined;
}
// chimney 15181
Value w7400(const Call& c) { (void)c;     Value P14_50053 = c[0]; Value a2_50054 = c[1]; Value h4_50055 = c[2]; Value w_50056 = c[3]; Value t104421 = c[4]; if (t104421.undef()) t104421 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_50057 = t104421; 
(void)({ const Value t104422 = P14_50053; ({ const Value t104423[] = {Value((num(a2_50054) - (num(w_50056) / 2.0))), Value(0.0), w_50056, h4_50055, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_50056) * 0.62))}; invoke(t104422, NM(255), SITE(68974), t104423, uint32_t(6)); }); });
{ double e_50058 = 0.0;
for (; (e_50058 < 3.0); (e_50058 = (e_50058 + 1.0))) {
{
double u_50059 = (0.8 + (e_50058 * 0.072)); double q2_50060 = ((num(w_50056) * (1.0 - (0.38 * u_50059))) / 2.0);
(void)({ const Value t104425 = P14_50053; ({ const Value t104426[] = {Value((num(a2_50054) - q2_50060)), Value((num(h4_50055) * u_50059)), Value((q2_50060 * 2.0)), Value((num(h4_50055) * 0.036)), bands_50057, Value(false)}; invoke(t104425, NM(82), SITE(68975), t104426, uint32_t(6)); }); });
}
} }
(void)({ const Value t104427 = P14_50053; ({ const Value t104428[] = {a2_50054, add(h4_50055, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t104427, NM(257), SITE(68976), t104428, uint32_t(6)); }); });
return undefined;
}
// ruin 16129
Value w7458(const Call& c) { (void)c;     Value K_50619 = c[0]; Value i_50620 = c[1]; Value T4_50621 = c[2]; 
double g_50622 = (num(({ const Value t106116 = K_50619; ({ const Value t106117[] = {Value(0.5), get(T4_50621, NM(235), SITE(69976))}; invoke(t106116, NM(30), SITE(69977), t106117, uint32_t(2)); }); })) * 1.2); Value P14_50623 = f126(K_50619, T4_50621, made(SHAPE(1270), {Value(g_50622), Value((less(({ const Value t106118 = T4_50621; ({ const Value t106119[] = {Value(1.0)}; invoke(t106118, NM(126), SITE(69978), t106119, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_50624 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t106120 = P14_50623; ({ const Value t106121[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_50621, NM(1286), SITE(69979))}; invoke(t106120, NM(245), SITE(69980), t106121, uint32_t(2)); }); });
(void)({ const Value t106122 = P14_50623; ({ const Value t106123[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_50624}; invoke(t106122, NM(245), SITE(69981), t106123, uint32_t(2)); }); });
(void)({ const Value t106124 = P14_50623; ({ const Value t106125[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_50624}; invoke(t106124, NM(245), SITE(69982), t106125, uint32_t(2)); }); });
(void)({ const Value t106126 = P14_50623; ({ const Value t106127[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_50624}; invoke(t106126, NM(245), SITE(69983), t106127, uint32_t(2)); }); });
(void)({ const Value t106128 = P14_50623; ({ const Value t106129[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1274), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t106128, NM(254), SITE(69984), t106129, uint32_t(10)); }); });
(void)({ const Value t106130 = P14_50623; ({ const Value t106131[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1274), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t106130, NM(254), SITE(69985), t106131, uint32_t(10)); }); });
(void)({ const Value t106132 = P14_50623; ({ const Value t106133[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1274), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t106132, NM(254), SITE(69986), t106133, uint32_t(10)); }); });
(void)({ const Value t106134 = P14_50623; ({ const Value t106135[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t106134, NM(250), SITE(69987), t106135, uint32_t(2)); }); });
(void)({ const Value t106136 = P14_50623; ({ const Value t106137[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(82), Value(2.0)}; invoke(t106136, NM(261), SITE(69988), t106137, uint32_t(5)); }); });
(void)({ const Value t106138 = P14_50623; ({ const Value t106139[] = {Value(30.0), Value(0.0), Value(8.0), TX(82), Value(4.0)}; invoke(t106138, NM(261), SITE(69989), t106139, uint32_t(5)); }); });
(void)({ const Value t106140 = P14_50623; ({ const Value t106141[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_50623, NM(239), SITE(69990)), Value(0.8)}; invoke(t106140, NM(246), SITE(69991), t106141, uint32_t(3)); }); });
double t_50625 = (num(get(K_50619, NM(123), SITE(69992))) * 3.0);
(void)({ const Value t106142 = P14_50623; ({ const Value t106143[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_50625))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_50625))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t106142, NM(245), SITE(69993), t106143, uint32_t(2)); }); });
(void)({ const Value t106144 = P14_50623; ({ const Value t106145[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t106144, NM(252), SITE(69994), t106145, uint32_t(3)); }); });
return undefined;
}
// lignite 16483
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value X_50849 = c[0]; Value z_50850 = c[1]; Value base10_50851 = c[2]; Value k_50852 = c[3]; Value sd_50853 = c[4]; 
Value P14_50854 = ({ const Value t106816[] = {sd_50853, X_50849}; call(G.pit_586, undefined, t106816, uint32_t(2)); }); Value R3_50855 = ({ const Value t106817[] = {sd_50853, add(Value(1430.0), k_50852), Value((num(X_50849) / ((num(z_50850) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106817, uint32_t(3)); }); Value q2_50856 = ({ const Value t106818[] = {sd_50853, add(Value(1440.0), k_50852), Value((num(X_50849) / ((num(z_50850) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t106818, uint32_t(3)); }); Value flat10_50857 = ({ Value t106820 = ({ Value t106819 = add(base10_50851, Value((5.0 * num(R3_50855)))); add(t106819, Value((1.6 * num(q2_50856)))); }); add(t106820, Value((less(z_50850, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_50850, Value(62.0), 0)) {
return Value(({ double t106821 = (num(base10_50851) - (2.0 * num(P14_50854))); (t106821 + (0.5 * num(q2_50856))); }));
}
if (less(z_50850, Value(80.0), 0)) {
return Value(({ double t106822 = (num(base10_50851) - (6.0 * num(P14_50854))); (t106822 + (0.5 * num(q2_50856))); }));
}
double d_50858 = (less(z_50850, Value(100.0), 0) ? (-9.0) : (less(z_50850, Value(160.0), 0) ? (-14.0) : (less(z_50850, Value(300.0), 0) ? (-26.0) : (less(z_50850, Value(500.0), 0) ? (-50.0) : (less(z_50850, Value(1000.0), 0) ? (-98.0) : (less(z_50850, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_50855))) : (14.0 + (20.0 * num(R3_50855)))))))));
return ({ const Value t106823[] = {flat10_50857, ({ Value t106824 = add(base10_50851, Value(d_50858)); add(t106824, Value((1.4 * num(q2_50856)))); }), P14_50854}; call(G.mix3_221, undefined, t106823, uint32_t(3)); });
}
// fruitstall 17972
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value K_51418 = c[0]; Value q2_51419 = c[1]; Value T4_51420 = c[2]; 
Value P14_51421 = f126(K_51418, T4_51420, undefined); Value doy_51422 = ({ const Value t107992[] = {K_51418}; call(G.doyOf_400, undefined, t107992, uint32_t(1)); }); Value what_51423 = ((less(doy_51422, Value(140.0), 1) && less(doy_51422, Value(176.0), 0)) ? listed({TX(6593), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_51422, Value(215.0), 0) && less(doy_51422, Value(140.0), 1)) ? listed({TX(6594), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_51422, Value(245.0), 0) && less(doy_51422, Value(140.0), 1)) ? listed({TX(6595), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_51422, Value(90.0), 1) && less(doy_51422, Value(141.0), 0)) ? listed({TX(6596), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6597), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t107993 = T4_51420; ({ const Value t107994[] = {get(T4_51420, NM(7), SITE(71147)), get(T4_51420, NM(8), SITE(71148)), Value(2.0)}; invoke(t107993, NM(315), SITE(71149), t107994, uint32_t(3)); }); });
(void)({ const Value t107995 = P14_51421; ({ const Value t107996[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t107995, NM(82), SITE(71150), t107996, uint32_t(5)); }); });
{ double e_51424 = 0.0;
for (; (e_51424 < 6.0); (e_51424 = (e_51424 + 1.0))) {
{
(void)({ const Value t107998 = P14_51421; ({ const Value t107999[] = {Value(((-1.7) + (e_51424 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t107998, NM(82), SITE(71151), t107999, uint32_t(6)); }); });
(void)({ const Value t108000 = P14_51421; ({ const Value t108001[] = {Value(((-1.45) + (e_51424 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_51423, 1.0), Value(false)}; invoke(t108000, NM(248), SITE(71152), t108001, uint32_t(6)); }); });
}
} }
(void)({ const Value t108002 = P14_51421; ({ const Value t108003[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_51421, NM(239), SITE(71153)), Value(1.2)}; invoke(t108002, NM(246), SITE(71154), t108003, uint32_t(3)); }); });
(void)({ const Value t108004[] = {P14_51421, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_644, undefined, t108004, uint32_t(9)); });
(void)({ const Value t108005 = P14_51421; ({ const Value t108006[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_51421, NM(235), SITE(71155))))))}; invoke(t108005, NM(246), SITE(71156), t108006, uint32_t(3)); }); });
(void)({ const Value t108007 = P14_51421; ({ const Value t108008[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t108007, NM(82), SITE(71157), t108008, uint32_t(5)); }); });
(void)({ const Value t108009 = P14_51421; ({ const Value t108010[] = {element(what_51423, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t108009, NM(37), SITE(71158), t108010, uint32_t(4)); }); });
if (truthy(({ const bool t108014 = less(({ const Value t108011 = T4_51420; ({ const Value t108012[] = {Value(3.0)}; invoke(t108011, NM(126), SITE(71159), t108012, uint32_t(1)); }); }), Value(0.6), 0); !t108014 ? Value(t108014) : ({ const Value t108013[] = {K_51418}; call(G.out_640, undefined, t108013, uint32_t(1)); }); }))) {
{
(void)({ const Value t108015[] = {K_51418, q2_51419, Value((-2.6)), made(SHAPE(183), {Value(1.0)})}; call(G.one2_642, undefined, t108015, uint32_t(4)); });
if (less(({ const Value t108016 = T4_51420; ({ const Value t108017[] = {Value(4.0)}; invoke(t108016, NM(126), SITE(71160), t108017, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108018 = K_51418; ({ const Value t108019[] = {Value((num(get(q2_51419, NM(77), SITE(71161))) - 3.5)), get(q2_51419, NM(108), SITE(71162)), ({ const Value t108020[] = {K_51418, add(get(q2_51419, NM(110), SITE(71163)), Value(3.0)), made(SHAPE(183), {Value(1.0)})}; call(G.kids_401, undefined, t108020, uint32_t(3)); })}; invoke(t108018, NM(125), SITE(71164), t108019, uint32_t(3)); }); });
}
}
}
return undefined;
}
// wolves 18503
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value K_51725 = c[0]; Value q2_51726 = c[1]; Value T4_51727 = c[2]; 
Value up6_51728 = ({ const Value t108923 = get(K_51725, NM(171), SITE(71739)); ({ const Value t108924[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t108923, NM(101), SITE(71740), t108924, uint32_t(4)); }); });
if (less(up6_51728, Value(0.02), 0)) {
return undefined;
}
Value g_51729 = ({ const Value t108925[] = {K_51725, Value(90.0), Value(1.7), Value((num(({ const Value t108926 = T4_51727; ({ const Value t108927[] = {Value(1.0)}; invoke(t108926, NM(126), SITE(71741), t108927, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108925, uint32_t(4)); });
(void)({ const Value t108928 = g_51729; const Value t108930 = get(t108928, NM(7), SITE(71742)); const Value t108931 = add(t108930, Value(((1.0 - num(up6_51728)) * 260.0))); set(t108928, NM(7), t108931, SITE(71743)); t108931; });
{ double e_51730 = 0.0;
for (; (e_51730 < 3.0); (e_51730 = (e_51730 + 1.0))) {
(void)({ const Value t108933 = K_51725; ({ const Value t108934[] = {TX(513), Value(({ Value t108937 = ({ Value t108935 = get(q2_51726, NM(77), SITE(71744)); add(t108935, get(g_51729, NM(7), SITE(71745))); }); (num(t108937) - (({ Value t108936 = get(g_51729, NM(114), SITE(71746)); (num(t108936) * e_51730); }) * 3.4)); })), get(q2_51726, NM(108), SITE(71747)), made(SHAPE(1304), {get(g_51729, NM(114), SITE(71748)), Value(({ double t108938 = (num(get(g_51729, NM(80), SITE(71749))) * 3.0); (t108938 + e_51730); })), ({ Value t108939 = listed({TX(6627), TX(6628), TX(6629)}); element(t108939, e_51730); }), Value(1.35), Value(0.0)})}; invoke(t108933, NM(944), SITE(71750), t108934, uint32_t(4)); }); });
} }
return undefined;
}
// function 18600
Value w7668(const Call& c) { (void)c;   const Value h4_51782 = c.fn->held_()[0];  Value s2_51783 = c[0]; 
Value l_51784 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_51785 = 17.0; Value L3_51786 = Value(array()); Value R3_51787 = Value(array());
{ double i_51788 = 0.0;
for (; (i_51788 <= n3_51785); (i_51788 = (i_51788 + 1.0))) {
{
double y_51789 = (0.2 + ((0.8 * i_51788) / n3_51785)); double w_51790 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_51788) / n3_51785)))), 0.8));
(void)({ const Value t109053 = L3_51786; ({ const Value t109054[] = {listed({Value(((-w_51790) * (0.8 + (0.3 * num(({ const Value t109055[] = {s2_51783, Value(i_51788)}; call(h4_51782, undefined, t109055, uint32_t(2)); })))))), Value((y_51789 - (0.02 * num(({ const Value t109056[] = {s2_51783, Value(i_51788), Value(5.0)}; call(h4_51782, undefined, t109056, uint32_t(3)); })))))})}; invoke(t109053, NM(2), SITE(71792), t109054, uint32_t(1)); }); });
(void)({ const Value t109057 = R3_51787; ({ const Value t109058[] = {listed({Value((w_51790 * (0.8 + (0.3 * num(({ const Value t109059[] = {s2_51783, Value(i_51788), Value(2.0)}; call(h4_51782, undefined, t109059, uint32_t(3)); })))))), Value((y_51789 - (0.03 * num(({ const Value t109060[] = {s2_51783, Value(i_51788), Value(6.0)}; call(h4_51782, undefined, t109060, uint32_t(3)); })))))})}; invoke(t109057, NM(972), SITE(71793), t109058, uint32_t(1)); }); });
}
} }
return ({ Arr* t109061 = array(5); spread(t109061, l_51784); spread(t109061, L3_51786); spread(t109061, R3_51787); t109061->push(listed({Value(0.01), Value(0.2)})); t109061->push(listed({Value(0.012), Value(0.0)})); Value{t109061}; });
}
// skis 20199
Value w7721(const Call& c) { (void)c;     Value c2_51904 = c[0]; Value a2_51905 = c[1]; Value b_51906 = c[2]; Value y_51907 = c[3]; 
for (Walk t109202(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t109202.next();) { const Value t109203 = listOf(t109202.now()); Value u_51908 = element(t109203, 0.0); Value d_51909 = element(t109203, 1.0);
{
(void)({ const Value t109204 = c2_51904; ({ const Value t109205[] = {add(Value((num(a2_51905) - 0.1)), d_51909), add(add(y_51907, Value(0.1)), u_51908)}; invoke(t109204, NM(166), SITE(71863), t109205, uint32_t(2)); }); });
(void)({ const Value t109206 = c2_51904; ({ const Value t109207[] = {Value((num(add(b_51906, Value(0.25))) - num(d_51909))), add(add(y_51907, Value(0.1)), u_51908)}; invoke(t109206, NM(165), SITE(71864), t109207, uint32_t(2)); }); });
(void)({ const Value t109208 = c2_51904; ({ const Value t109209[] = {Value((num(add(b_51906, Value(0.4))) - num(d_51909))), add(add(y_51907, Value(0.1)), u_51908), Value((num(add(b_51906, Value(0.46))) - num(d_51909))), add(add(y_51907, Value(0.2)), u_51908)}; invoke(t109208, NM(212), SITE(71865), t109209, uint32_t(4)); }); });
}
}
(void)({ const Value t109210 = c2_51904; ({ const Value t109211[] = {add(a2_51905, Value(0.3)), y_51907}; invoke(t109210, NM(166), SITE(71866), t109211, uint32_t(2)); }); });
(void)({ const Value t109212 = c2_51904; ({ const Value t109213[] = {add(a2_51905, Value(0.3)), add(y_51907, Value(0.26))}; invoke(t109212, NM(165), SITE(71867), t109213, uint32_t(2)); }); });
(void)({ const Value t109214 = c2_51904; ({ const Value t109215[] = {Value((num(b_51906) - 0.2)), y_51907}; invoke(t109214, NM(166), SITE(71868), t109215, uint32_t(2)); }); });
(void)({ const Value t109216 = c2_51904; ({ const Value t109217[] = {Value((num(b_51906) - 0.2)), add(y_51907, Value(0.26))}; invoke(t109216, NM(165), SITE(71869), t109217, uint32_t(2)); }); });
return undefined;
}
// hexOf 20558
Value w7729(const Call& c) { (void)c;     Value h4_51947 = c[0]; 
return ({ const Value t109304 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109305[] = {Value(function(w7730, "", 1, {h4_51947}, 2))}; invoke(t109304, NM(16), SITE(71913), t109305, uint32_t(1)); }); });
}
// hunt 21391
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52150 = c[0]; Value v_52151 = c[1]; Value here3_52152 = c[2]; Value st4_52153 = c[3]; 
Value T4_52154 = get(self, NM(828), SITE(72604)); Value Q2_52155 = get(T4_52154, NM(828), SITE(72605)); Value P14_52156 = get(Q2_52155, NM(2698), SITE(72606)); Value S37_52157 = get(Q2_52155, NM(2720), SITE(72607)); Value e_52158 = ({ const Value t109947 = self; ({ const Value t109948[] = {S37_52157}; invoke(t109947, NM(928), SITE(72608), t109948, uint32_t(1)); }); }); Value k0_52159 = element(e_52158, 0.0);
if ((equal(k0_52159, Value(12.0)) || equal(k0_52159, Value(1.0)))) {
return Value(false);
}
double top2_52160 = ((({ Value t109949 = get(P14_52156, NM(13), SITE(72609)); Jmin(num(t109949), num(element(element(G.CAN_755, k0_52159), 1.0))); }) / 3.6) * 0.97); double lim9_52161 = (num(get(here3_52152, NM(468), SITE(72610))) / 3.6); Value moto2_52162 = get(T4_52154, NM(1069), SITE(72611)); bool ours3_52163 = (({ Value t109951 = ({ const Value t109950 = self; invoke(t109950, NM(1267), SITE(72612), nullptr, uint32_t(0)); }); less(t109951, get(get(Q2_52155, NM(2710), SITE(72613)), NM(497), SITE(72614)), 1); }) && less(add(v_52151, Value(15.0)), Value(top2_52160), 0)); double base10_52164 = (truthy(moto2_52162) ? ({ double t109955 = ({ const double t109952 = lim9_52161; truthy(t109952) ? t109952 : 47.0; }); (t109955 * num(({ const Value t109953 = self; ({ const Value t109954[] = {Value(1.42), Value(1.62)}; invoke(t109953, NM(431), SITE(72615), t109954, uint32_t(2)); }); }))); }) : ({ Value t109960 = ({ const Value t109956 = T4_52154; ({ const Value t109957[] = {here3_52152}; invoke(t109956, NM(480), SITE(72616), t109957, uint32_t(1)); }); }); (num(t109960) * num(({ const Value t109958 = self; ({ const Value t109959[] = {Value(1.45), Value(1.6)}; invoke(t109958, NM(431), SITE(72617), t109959, uint32_t(2)); }); }))); })); Value V3_52165 = ({ const Value t109961[] = {Value((ours3_52163 ? Jmax(base10_52164, num(add(v_52151, ({ const Value t109962 = self; ({ const Value t109963[] = {Value(14.0), Value(20.0)}; invoke(t109962, NM(431), SITE(72618), t109963, uint32_t(2)); }); })))) : base10_52164)), Value(30.0), Value(top2_52160)}; call(G.clamp4_220, undefined, t109961, uint32_t(3)); }); double dir_52166 = (ours3_52163 ? 1.0 : (-1.0));
Value D9_52167 = (ours3_52163 ? ({ const Value t109964[] = {Value(((num(V3_52165) - num(v_52151)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_220, undefined, t109964, uint32_t(3)); }) : ({ const Value t109965[] = {Value((num(add(V3_52165, v_52151)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_220, undefined, t109965, uint32_t(3)); })); Value at14_52168 = (ours3_52163 ? Value((num(s2_52150) - num(D9_52167))) : add(s2_52150, D9_52167)); double n3_52169 = (({ Value t109968 = ({ const Value t109966 = self; invoke(t109966, NM(1267), SITE(72619), nullptr, uint32_t(0)); }); less(t109968, ({ const Value t109967 = get(P14_52156, NM(497), SITE(72620)); !t109967.none() ? t109967 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_52170 = listed({Value(0.0), ({ const Value t109969 = self; ({ const Value t109970[] = {Value(30.0), Value(42.0)}; invoke(t109969, NM(431), SITE(72621), t109970, uint32_t(2)); }); })});
(void)({ const Value t109971 = gaps_52170; ({ const Value t109972[] = {({ Value t109975 = element(gaps_52170, 1.0); add(t109975, ({ const Value t109973 = self; ({ const Value t109974[] = {Value(24.0), Value(34.0)}; invoke(t109973, NM(431), SITE(72622), t109974, uint32_t(2)); }); })); })}; invoke(t109971, NM(2), SITE(72623), t109972, uint32_t(1)); }); });
{ double i_52175 = (num(lengthOf(get(T4_52154, NM(183), SITE(72624)), SITE(72625))) - 1.0);
for (; (i_52175 >= 0.0); (i_52175 = (i_52175 - 1.0))) {
{
Value o_52176 = ({ Value t109977 = get(T4_52154, NM(183), SITE(72626)); element(t109977, i_52175); }); double x_52177 = (num(get(o_52176, NM(77), SITE(72627))) - num(s2_52150));
if ((!truthy(get(o_52176, NM(1192), SITE(72628))) && (((equal(get(o_52176, NM(114), SITE(72629)), Value(dir_52166)) && (std::fabs(x_52177) > 130.0)) && ((std::fabs((num(get(o_52176, NM(77), SITE(72630))) - num(at14_52168))) < 190.0) || (!ours3_52163 && !truthy(moto2_52162)))) || (((!truthy(moto2_52162) && ours3_52163) && less(get(o_52176, NM(114), SITE(72631)), Value(0.0), 0)) && (x_52177 > 200.0))))) {
(void)({ const Value t109978 = get(T4_52154, NM(183), SITE(72632)); ({ const Value t109979[] = {Value(i_52175), Value(1.0)}; invoke(t109978, NM(318), SITE(72633), t109979, uint32_t(2)); }); });
}
}
} }
Value L3_52171 = Value(array());
Value a2_52173 = f7786(k0_52159, at14_52168, Value(function(w7788, "", 1, {k0_52159, e_52158, S37_52157, self}, 2)), T4_52154, dir_52166, moto2_52162, st4_52153, L3_52171, V3_52165);
bool ok2_52174 = !!truthy(a2_52173);
{ double i_52184 = 1.0;
for (; (ok2_52174 && (i_52184 <= n3_52169)); (i_52184 = (i_52184 + 1.0))) {
(void)(ok2_52174 = !!truthy(({ Value t109982 = element(({ Value t109981 = get(P14_52156, NM(1389), SITE(72634)); element(t109981, (i_52184 - 1.0)); }), 0.0); double t109983 = (num(at14_52168) - (dir_52166 * num(element(gaps_52170, i_52184)))); f7786(t109982, Value(t109983), Value(function(w7789, "", 1, {P14_52156, self}, 2)), T4_52154, dir_52166, moto2_52162, st4_52153, L3_52171, V3_52165); })));
} }
if (!ok2_52174) {
{
for (Walk t109984(L3_52171); t109984.next();) { Value o_52186 = t109984.now();
(void)({ const Value t109985 = get(T4_52154, NM(183), SITE(72635)); ({ const Value t109986[] = {({ const Value t109987 = get(T4_52154, NM(183), SITE(72636)); ({ const Value t109988[] = {o_52186}; invoke(t109987, NM(357), SITE(72637), t109988, uint32_t(1)); }); }), Value(1.0)}; invoke(t109985, NM(318), SITE(72638), t109986, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t109989 = made(SHAPE(1316), {L3_52171, Value(dir_52166), V3_52165, Value(top2_52160), Value(0.0), Value(0.0)}); set(self, NM(2710), t109989, SITE(72639)); t109989; });
({ const Value t109990 = get(self, NM(2273), SITE(72640)); const Value t109992 = get(t109990, NM(2710), SITE(72641)); const double t109993 = (num(t109992) + 1.0); set(t109990, NM(2710), Value(t109993), SITE(72642)); t109993; });
return Value(true);
}
// badge 21440
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52187 = c[0]; 
(void)({ const Value t110023 = global(NM(50), SITE(72671)); ({ const Value t110024[] = {o_52187, ({ const Value t110025[] = {get(get(self, NM(828), SITE(72672)), NM(828), SITE(72673))}; call(G.cop_772, undefined, t110025, uint32_t(1)); })}; invoke(t110023, NM(427), SITE(72674), t110024, uint32_t(2)); }); });
return undefined;
}
// function 21482
Value w7796(const Call& c) { (void)c;   const Value s2_52189 = c.fn->held_()[0];  Value o_52212 = c[0]; 
return Value(({ Value t110106 = get(o_52212, NM(77), SITE(72775)); less(t110106, add(s2_52189, Value(620.0)), 1); }));
}
// function 21530
Value w7802(const Call& c) { (void)c;   const Value q2_52234 = c.fn->held_()[0]; Box* x_52238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_52237 = num(c.fn->held_()[2]); const Value T4_52233 = c.fn->held_()[3];  Value o_52239 = c[0]; Value i_52240 = c[1]; 
if (truthy(i_52240)) {
(void)(x_52238->v = Value(({ Value t110162 = x_52238->v; (num(t110162) - ({ double t110161 = (num(({ Value t110160 = get(o_52239, NM(58), SITE(72827)); add(t110160, get(({ Value t110159 = get(q2_52234, NM(1389), SITE(72828)); element(t110159, (num(i_52240) - 1.0)); }), NM(58), SITE(72829))); })) / 2.0); (t110161 + (equal(i_52240, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t110163 = global(NM(50), SITE(72830)); ({ const Value t110164[] = {o_52239, made(SHAPE(1318), {x_52238->v, Value(at14_52237), Value(at14_52237), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_52239, NM(575), SITE(72831)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_52240, Value(0.0)) && less(lengthOf(get(q2_52234, NM(1389), SITE(72835)), SITE(72836)), Value(1.0), 1)) ? get(get(get(T4_52233, NM(828), SITE(72832)), NM(2698), SITE(72833)), NM(91), SITE(72834)) : null), Value(equal(i_52240, Value(0.0)))})}; invoke(t110163, NM(427), SITE(72837), t110164, uint32_t(2)); }); });
if (!truthy(({ const Value t110165 = get(T4_52233, NM(183), SITE(72838)); ({ const Value t110166[] = {o_52239}; invoke(t110165, NM(277), SITE(72839), t110166, uint32_t(1)); }); }))) {
(void)({ const Value t110167 = get(T4_52233, NM(183), SITE(72840)); ({ const Value t110168[] = {o_52239}; invoke(t110167, NM(2), SITE(72841), t110168, uint32_t(1)); }); });
}
(void)({ const Value t110169 = get(q2_52234, NM(183), SITE(72842)); ({ const Value t110170[] = {o_52239}; invoke(t110169, NM(2), SITE(72843), t110170, uint32_t(1)); }); });
return undefined;
}
// function 21552
Value w7808(const Call& c) { (void)c;   const Value used_52257 = c.fn->held_()[0];  Value i_52260 = c[0]; 
return Value(!truthy(({ const Value t110249 = used_52257; ({ const Value t110250[] = {i_52260}; invoke(t110249, NM(57), SITE(72910), t110250, uint32_t(1)); }); })));
}
// constructor 22162
Value w7864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52533 = c[0]; 
(void)({ const Value t110950 = T4_52533; set(self, NM(828), t110950, SITE(73682)); t110950; });
(void)({ const double t110951 = 0.0; set(self, NM(2273), Value(t110951), SITE(73683)); t110951; });
(void)({ const double t110952 = 0.0; set(self, NM(2746), Value(t110952), SITE(73684)); t110952; });
(void)({ const Value t110953 = null; set(self, NM(1700), t110953, SITE(73685)); t110953; });
(void)({ const double t110954 = 0.0; set(self, NM(2696), Value(t110954), SITE(73686)); t110954; });
(void)({ const double t110955 = 0.0; set(self, NM(869), Value(t110955), SITE(73687)); t110955; });
return self;
}
// function 22562
Value w7912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_52808 = c[0]; 
return ({ const Value t111508 = self; ({ const Value t111509[] = {o_52808}; invoke(t111508, NM(565), SITE(74198), t111509, uint32_t(1)); }); });
}
// room 23474
Value w7986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53229 = c[0]; 
Value E2_53230 = get(self, NM(289), SITE(75622));
if (!truthy(E2_53230)) {
return Value((-9.0));
}
bool me_53231 = equal(o_53229, self); Value X_53232 = (me_53231 ? get(self, NM(77), SITE(75623)) : get(o_53229, NM(77), SITE(75624))); Value dir_53233 = (me_53231 ? Value(1.0) : get(o_53229, NM(114), SITE(75625))); double v_53234 = ((num(({ const Value t112837 = get(o_53229, NM(167), SITE(75626)); truthy(t112837) ? t112837 : Value(0.0); })) * num(dir_53233)) * 0.6);
double free4_53235 = 9.0;
{ double k_53237 = 0.0;
for (; (k_53237 < (me_53231 ? 4.0 : 6.0)); (k_53237 = (k_53237 + 1.0))) {
(void)(free4_53235 = ({ double t112841 = free4_53235; Jmin(t112841, num(({ const Value t112839 = E2_53230; ({ const Value t112840[] = {add(X_53232, Value(((k_53237 * v_53234) * (me_53231 ? 1.0 : 0.8)))), dir_53233}; invoke(t112839, NM(1289), SITE(75627), t112840, uint32_t(2)); }); }))); }));
} }
{
double l_53238 = (num(({ const Value t112842 = get(o_53229, NM(58), SITE(75628)); truthy(t112842) ? t112842 : Value(4.6); })) / 2.0);
(void)(free4_53235 = ({ double t112847 = free4_53235; Value t112848 = ({ const Value t112843 = E2_53230; ({ const Value t112844[] = {Value((num(X_53232) - l_53238)), dir_53233}; invoke(t112843, NM(1289), SITE(75629), t112844, uint32_t(2)); }); }); Jmin(Jmin(t112847, num(t112848)), num(({ const Value t112845 = E2_53230; ({ const Value t112846[] = {add(X_53232, Value(l_53238)), dir_53233}; invoke(t112845, NM(1289), SITE(75630), t112846, uint32_t(2)); }); }))); }));
}
Value q2_53236 = ({ const Value t112849 = get(self, NM(4), SITE(75631)); ({ const Value t112850[] = {X_53232}; invoke(t112849, NM(116), SITE(75632), t112850, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t112852 = ({ Value t112851 = add(Value(1.9), (less(dir_53233, Value(0.0), 1) ? get(q2_53236, NM(1305), SITE(75633)) : get(q2_53236, NM(337), SITE(75634)))); add(t112851, Value(free4_53235)); }); (num(t112852) - (equal(get(o_53229, NM(135), SITE(75636)), TX(1969)) ? 0.3 : (truthy(get(o_53229, NM(590), SITE(75635))) ? 1.27 : 0.95))); }))) / (me_53231 ? 2.4 : 3.7)));
}
// thumb 24835
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value t_53708 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.48), Value((-0.04))}), G.E_858, Value((0.1 * num(({ const Value t114508[] = {Value((num(t_53708) * 4.0))}; call(G.sin2_844, undefined, t114508, uint32_t(1)); }))))});
}
// stretch 24862
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value t_53724 = c[0]; 
double a2_53725 = ({ Value t114536 = ({ const Value t114534[] = {t_53724, Value(0.1), Value(0.9)}; call(G.ease2_854, undefined, t114534, uint32_t(3)); }); (num(t114536) * (1.0 - num(({ const Value t114535[] = {t_53724, Value(2.6), Value(3.4)}; call(G.ease2_854, undefined, t114535, uint32_t(3)); })))); });
return made(SHAPE(1365), {Value(((-0.12) * a2_53725)), ({ const Value t114537[] = {G.D2_857, listed({Value(0.1), Value(0.54)}), Value(a2_53725)}; call(G.mid2_856, undefined, t114537, uint32_t(3)); }), ({ const Value t114538[] = {G.E_858, listed({Value((-0.08)), Value(0.54)}), Value(a2_53725)}; call(G.mid2_856, undefined, t114538, uint32_t(3)); }), Value(((-0.25) * a2_53725)), Value((0.03 * a2_53725))});
}
// locked 29606
Value w8311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(871), SITE(78352)), NM(915), SITE(78353))) ? ({ const Value t115857 = ({ const Value t115856 = get(self, NM(871), SITE(78349)); invoke(t115856, NM(270), SITE(78350), nullptr, uint32_t(0)); }); ({ const Value t115858[] = {Value(function(w8312, "", 1, {}, 2))}; invoke(t115857, NM(52), SITE(78351), t115858, uint32_t(1)); }); }) : Value(array()));
}
// come 30511
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_54627 = ((equal(get(get(self, NM(110), SITE(78962)), NM(56), SITE(78963)), TX(41)) || less(({ const Value t116635 = self; invoke(t116635, NM(126), SITE(78964), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1108) : TX(6688)); Value land_54628 = get(get(get(self, NM(4), SITE(78965)), NM(78), SITE(78966)), NM(583), SITE(78967)); Value g_54629 = ({ const Value t116636 = self; ({ const Value t116637[] = {made(SHAPE(245), {lane3_54627, element(({ const Value t116638[] = {({ const Value t116647 = ({ const Value t116646 = ({ const Value t116645 = ({ const Value t116644 = ({ Value t116640; t116640 = ({ const Value t116641 = get(get(self, NM(4), SITE(78968)), NM(78), SITE(78969)); const Value t116642 = get(t116641, NM(884), SITE(78970)); if (t116642.none()) goto L116639; ({ const Value t116643[] = {get(self, NM(4), SITE(78971)), get(get(self, NM(110), SITE(78972)), NM(77), SITE(78973))}; call(t116642, t116641, t116643, uint32_t(2)); }); }); L116639: t116640; }); !truthy(t116644) ? t116644 : get(land_54628, NM(1704), SITE(78974)); }); truthy(t116645) ? t116645 : get(land_54628, NM(1397), SITE(78975)); }); truthy(t116646) ? t116646 : G.KINDS4_1072; }); ({ const Value t116648[] = {Value(function(w8367, "", 1, {}, 2))}; invoke(t116647, NM(52), SITE(78976), t116648, uint32_t(1)); }); }), ({ const Value t116649 = self; invoke(t116649, NM(126), SITE(78977), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116638, uint32_t(2)); }), 0.0)})}; invoke(t116636, NM(2820), SITE(78978), t116637, uint32_t(1)); }); });
if (truthy(g_54629)) {
(void)({ const bool t116651 = ({ const bool t116650 = true; set(g_54629, NM(499), Value(t116650), SITE(78979)); t116650; }); set(g_54629, NM(1271), Value(t116651), SITE(78980)); t116651; });
}
return g_54629;
}
// function 33932
Value w8466(const Call& c) { (void)c;   const Value from3_54966 = c.fn->held_()[0];  Value a2_54985 = c[0]; 
return ({ const Value t118037 = a2_54985; ({ const Value t118038[] = {Value((equal(from3_54966, TX(12)) ? (-1.0) : 1.0))}; invoke(t118037, NM(922), SITE(80217), t118038, uint32_t(1)); }); });
}
// function 35314
static Sleeper g8478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55013 = c[0]; 
Value a2_55014 = ({ const Value t118092 = S37_55013; ({ const Value t118093[] = {TX(684), ({ const Value t118094 = S37_55013; ({ const Value t118095[] = {TX(12), TX(9)}; invoke(t118094, NM(917), SITE(80267), t118095, uint32_t(2)); }); })}; invoke(t118092, NM(918), SITE(80268), t118093, uint32_t(2)); }); });
if (truthy(({ const Value t118096 = S37_55013; ({ const Value t118097[] = {Value(0.5)}; invoke(t118096, NM(221), SITE(80269), t118097, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118098 = a2_55014; ({ const Value t118099[] = {get(S37_55013, NM(7), SITE(80270))}; invoke(t118098, NM(916), SITE(80271), t118099, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118100[] = {S37_55013, a2_55014, ({ const Value t118101 = S37_55013; ({ const Value t118102[] = {Value(3.0), Value(9.0)}; invoke(t118101, NM(115), SITE(80272), t118102, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t118100, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t118103 = a2_55014; ({ const Value t118104[] = {Value((equal(get(a2_55014, NM(100), SITE(80273)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118103, NM(922), SITE(80274), t118104, uint32_t(1)); }); })});
co_return undefined;
}
Value w8478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36086
static Sleeper g8547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55216 = c[0]; 
Value a2_55217 = ({ const Value t119628 = S37_55216; ({ const Value t119629[] = {TX(684)}; invoke(t119628, NM(918), SITE(81359), t119629, uint32_t(1)); }); }); Value b_55218 = ({ const Value t119630 = S37_55216; ({ const Value t119631[] = {TX(684)}; invoke(t119630, NM(918), SITE(81360), t119631, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119632 = S37_55216; ({ const Value t119633[] = {({ const Value t119634 = a2_55217; ({ const Value t119635[] = {Value((num(get(S37_55216, NM(7), SITE(81361))) - 0.5)), get(S37_55216, NM(108), SITE(81362))}; invoke(t119634, NM(916), SITE(81363), t119635, uint32_t(2)); }); }), ({ const Value t119636 = b_55218; ({ const Value t119637[] = {add(get(S37_55216, NM(7), SITE(81364)), Value(0.5)), get(S37_55216, NM(108), SITE(81365))}; invoke(t119636, NM(916), SITE(81366), t119637, uint32_t(2)); }); })}; invoke(t119632, NM(270), SITE(81367), t119633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119638 = S37_55216; ({ const Value t119639[] = {({ const Value t119640 = a2_55217; ({ const Value t119641[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t119640, NM(920), SITE(81368), t119641, uint32_t(3)); }); }), ({ const Value t119642 = b_55218; ({ const Value t119643[] = {TX(792), Value(2.0)}; invoke(t119642, NM(920), SITE(81369), t119643, uint32_t(2)); }); })}; invoke(t119638, NM(270), SITE(81370), t119639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119644[] = {S37_55216, a2_55217, b_55218, ({ const Value t119645 = S37_55216; ({ const Value t119646[] = {Value(14.0), Value(30.0)}; invoke(t119645, NM(115), SITE(81371), t119646, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t119644, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119647 = S37_55216; ({ const Value t119648[] = {({ const Value t119649 = a2_55217; ({ const Value t119650[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119649, NM(922), SITE(81372), t119650, uint32_t(2)); }); }), ({ const Value t119651 = b_55218; ({ const Value t119652[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t119651, NM(922), SITE(81373), t119652, uint32_t(2)); }); })}; invoke(t119647, NM(270), SITE(81374), t119648, uint32_t(2)); }); })});
co_return undefined;
}
Value w8547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36236
static Sleeper g8561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55257 = c[0]; 
Value l_55258 = Value(array());
{ double i_55260 = 0.0;
for (; (i_55260 < 4.0); (i_55260 = (i_55260 + 1.0))) {
{
Value a2_55261 = ({ const Value t119936 = S37_55257; ({ const Value t119937[] = {({ const Value t119938 = S37_55257; ({ const Value t119939[] = {TX(672), TX(886), TX(944), TX(671), TX(39), TX(718)}; invoke(t119938, NM(917), SITE(81576), t119939, uint32_t(6)); }); }), TX(12)}; invoke(t119936, NM(918), SITE(81577), t119937, uint32_t(2)); }); });
(void)({ const Value t119940 = a2_55261; const Value t119942 = get(t119940, NM(7), SITE(81578)); const double t119943 = (num(t119942) - (i_55260 * 0.8)); set(t119940, NM(7), Value(t119943), SITE(81579)); t119943; });
(void)({ const Value t119944 = l_55258; ({ const Value t119945[] = {a2_55261}; invoke(t119944, NM(2), SITE(81580), t119945, uint32_t(1)); }); });
}
} }
Value f3_55259 = ({ const Value t119946 = S37_55257; ({ const Value t119947[] = {({ const Value t119948 = S37_55257; ({ const Value t119949[] = {TX(672), TX(718)}; invoke(t119948, NM(917), SITE(81581), t119949, uint32_t(2)); }); }), TX(12)}; invoke(t119946, NM(918), SITE(81582), t119947, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119950 = S37_55257; ({ Arr* t119951 = array(2); t119951->push(({ const Value t119952 = f3_55259; ({ const Value t119953[] = {add(get(S37_55257, NM(7), SITE(81583)), Value(2.4)), get(S37_55257, NM(108), SITE(81584))}; invoke(t119952, NM(916), SITE(81585), t119953, uint32_t(2)); }); })); spread(t119951, ({ const Value t119954 = l_55258; ({ const Value t119955[] = {Value(function(w8562, "", 2, {S37_55257}, 2))}; invoke(t119954, NM(16), SITE(81586), t119955, uint32_t(1)); }); })); const Value t119951r = invoke(t119950, NM(270), SITE(81587), t119951->a, uint32_t(t119951->n)); keep(t119951); t119951r; }); })});
(void)({ const double t119956 = (-1.0); set(f3_55259, NM(114), Value(t119956), SITE(81588)); t119956; });
(void)({ const Value t119957 = l_55258; ({ const Value t119958[] = {Value(function(w8563, "", 1, {}, 2))}; invoke(t119957, NM(21), SITE(81589), t119958, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119959 = S37_55257; ({ Arr* t119960 = array(2); t119960->push(({ const Value t119961 = f3_55259; ({ const Value t119962[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t119961, NM(920), SITE(81590), t119962, uint32_t(3)); }); })); spread(t119960, ({ const Value t119963 = l_55258; ({ const Value t119964[] = {Value(function(w8564, "", 1, {S37_55257}, 2))}; invoke(t119963, NM(16), SITE(81591), t119964, uint32_t(1)); }); })); const Value t119960r = invoke(t119959, NM(270), SITE(81592), t119960->a, uint32_t(t119960->n)); keep(t119960); t119960r; }); })});
(void)({ const Value t119965 = S37_55257; ({ const Value t119966[] = {TX(1212), Value((-24.0)), f3_55259}; invoke(t119965, NM(900), SITE(81593), t119966, uint32_t(3)); }); });
if (truthy(({ const Value t119967 = S37_55257; ({ const Value t119968[] = {Value(0.4)}; invoke(t119967, NM(221), SITE(81594), t119968, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119969 = element(l_55258, 0.0); ({ const Value t119970[] = {TX(1016), Value(2.0)}; invoke(t119969, NM(920), SITE(81595), t119970, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119971 = f3_55259; ({ const Value t119972[] = {TX(792), Value(2.0)}; invoke(t119971, NM(920), SITE(81596), t119972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119973 = f3_55259; ({ const Value t119974[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t119973, NM(920), SITE(81597), t119974, uint32_t(3)); }); })});
(void)({ const Value t119975 = S37_55257; ({ const Value t119976[] = {TX(1212), Value((-24.0)), f3_55259}; invoke(t119975, NM(900), SITE(81598), t119976, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t119977 = f3_55259; ({ const Value t119978[] = {TX(816), Value(1.6)}; invoke(t119977, NM(920), SITE(81599), t119978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119979 = S37_55257; ({ Arr* t119980 = array(2); t119980->push(({ const Value t119981 = f3_55259; ({ const Value t119982[] = {Value(1.0)}; invoke(t119981, NM(922), SITE(81600), t119982, uint32_t(1)); }); })); spread(t119980, ({ const Value t119983 = l_55258; ({ const Value t119984[] = {Value(function(w8565, "", 1, {}, 2))}; invoke(t119983, NM(16), SITE(81601), t119984, uint32_t(1)); }); })); const Value t119980r = invoke(t119979, NM(270), SITE(81602), t119980->a, uint32_t(t119980->n)); keep(t119980); t119980r; }); })});
co_return undefined;
}
Value w8561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 36868
Value w8576(const Call& c) { (void)c;     Value x_55300 = c[0]; Value z_55301 = c[1]; Value b_55302 = c[2]; Value X_55303 = c[3]; Value Z6_55304 = c[4]; Value w_55305 = c[5]; Value d_55306 = c[6]; 
double u_55307 = ((num(x_55300) - num(X_55303)) / num(w_55305)); double v_55308 = ((num(z_55301) - num(Z6_55304)) / num(d_55306));
return Value(((u_55307 * u_55307) + (v_55308 * v_55308)));
}
// function 38006
Value w8725(const Call& c) { (void)c;     Value a2_55823 = c[0]; 
return ({ const Value t121741 = ({ const Value t121740 = get(a2_55823, NM(431), SITE(83172)); !truthy(t121740) ? t121740 : Value(!truthy(get(a2_55823, NM(950), SITE(83173)))); }); !truthy(t121741) ? t121741 : Value(!truthy(get(a2_55823, NM(926), SITE(83174)))); });
}
// table 38238
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_56008 = c[0]; Value a2_56009 = c[1]; Value x_56010 = c[2]; Value y_56011 = c[3]; Value m3_56012 = c[4]; Value t_56013 = c[5]; Value line8_56014 = c[6]; 
Value P14_56015 = ({ const Value t122055[] = {K_56008, a2_56009, x_56010, y_56011, m3_56012, line8_56014}; call(G.pen2_1184, undefined, t122055, uint32_t(6)); }); Value w_56016 = ({ const Value t122056[] = {({ const Value t122057 = get(a2_56009, NM(149), SITE(83374)); truthy(t122057) ? t122057 : TX(6794); })}; call(t_56013, undefined, t122056, uint32_t(1)); });
(void)({ const Value t122058 = P14_56015; ({ const Value t122059[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_56016}; invoke(t122058, NM(82), SITE(83375), t122059, uint32_t(5)); }); });
(void)({ const Value t122060 = P14_56015; ({ const Value t122061[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_56016, Value(0.07)}; invoke(t122060, NM(48), SITE(83376), t122061, uint32_t(3)); }); });
(void)({ const Value t122062 = P14_56015; ({ const Value t122063[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_56016, Value(0.07)}; invoke(t122062, NM(48), SITE(83377), t122063, uint32_t(3)); }); });
(void)({ const Value t122064 = P14_56015; ({ const Value t122065[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_56016}; invoke(t122064, NM(82), SITE(83378), t122065, uint32_t(5)); }); });
if (truthy(get(a2_56009, NM(961), SITE(83379)))) {
for (Walk t122066(({ const Value t122068 = listed({listed({Value((-0.5)), TX(6795), Value(0.07)}), listed({Value((-0.2)), TX(80), Value(0.14)}), listed({Value(0.05), TX(430), Value(0.09)}), listed({Value(0.3), TX(6796), Value(0.06)}), listed({Value(0.55), TX(6555), Value(0.18)})}); ({ const Value t122069[] = {Value(0.0), get(a2_56009, NM(961), SITE(83380))}; invoke(t122068, NM(211), SITE(83381), t122069, uint32_t(2)); }); })); t122066.next();) { const Value t122067 = listOf(t122066.now()); Value u_56017 = element(t122067, 0.0); Value q2_56018 = element(t122067, 1.0); Value h4_56019 = element(t122067, 2.0);
(void)({ const Value t122070 = P14_56015; ({ const Value t122071[] = {u_56017, Value(0.76), Value(0.14), h4_56019, ({ const Value t122072[] = {q2_56018}; call(t_56013, undefined, t122072, uint32_t(1)); })}; invoke(t122070, NM(82), SITE(83382), t122071, uint32_t(5)); }); });
}
}
return undefined;
}
// pram 38369
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value K_56237 = c[0]; Value a2_56238 = c[1]; Value x_56239 = c[2]; Value y_56240 = c[3]; Value m3_56241 = c[4]; Value t_56242 = c[5]; Value line8_56243 = c[6]; 
Value P14_56244 = ({ const Value t122299[] = {K_56237, a2_56238, x_56239, y_56240, m3_56241, line8_56243}; call(G.pen2_1184, undefined, t122299, uint32_t(6)); });
(void)({ const Value t122300[] = {P14_56244, t_56242, Value((-0.26)), Value(0.13)}; call(G.wheel2_1185, undefined, t122300, uint32_t(4)); });
(void)({ const Value t122301[] = {P14_56244, t_56242, Value(0.26), Value(0.13)}; call(G.wheel2_1185, undefined, t122301, uint32_t(4)); });
(void)({ const Value t122302 = P14_56244; ({ const Value t122303[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t122304[] = {({ const Value t122305 = get(a2_56238, NM(149), SITE(83470)); truthy(t122305) ? t122305 : TX(6728); })}; call(t_56242, undefined, t122304, uint32_t(1)); })}; invoke(t122302, NM(278), SITE(83471), t122303, uint32_t(2)); }); });
(void)({ const Value t122306 = P14_56244; ({ const Value t122307[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t122308[] = {TX(81)}; call(t_56242, undefined, t122308, uint32_t(1)); }), Value(0.03)}; invoke(t122306, NM(48), SITE(83472), t122307, uint32_t(3)); }); });
(void)({ const Value t122309 = get(P14_56244, NM(128), SITE(83473)); invoke(t122309, NM(159), SITE(83474), nullptr, uint32_t(0)); });
(void)({ const Value t122310 = get(P14_56244, NM(128), SITE(83475)); ({ const Value t122311[] = {({ const Value t122312 = P14_56244; ({ const Value t122313[] = {Value(0.1)}; invoke(t122312, NM(83), SITE(83476), t122313, uint32_t(1)); }); }), ({ const Value t122314 = P14_56244; ({ const Value t122315[] = {Value(0.7)}; invoke(t122314, NM(241), SITE(83477), t122315, uint32_t(1)); }); }), Value((0.28 * num(m3_56241))), (less(get(a2_56238, NM(114), SITE(83478)), Value(0.0), 1) ? Value(((-num(G.PI8_1164)) / 2.0)) : G.PI8_1164), Value((less(get(a2_56238, NM(114), SITE(83479)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1164) * 1.5)))}; invoke(t122310, NM(175), SITE(83480), t122311, uint32_t(5)); }); });
(void)({ const Value t122316 = get(P14_56244, NM(128), SITE(83481)); ({ const Value t122317[] = {({ const Value t122318 = P14_56244; ({ const Value t122319[] = {Value(0.1)}; invoke(t122318, NM(83), SITE(83482), t122319, uint32_t(1)); }); }), ({ const Value t122320 = P14_56244; ({ const Value t122321[] = {Value(0.7)}; invoke(t122320, NM(241), SITE(83483), t122321, uint32_t(1)); }); })}; invoke(t122316, NM(165), SITE(83484), t122317, uint32_t(2)); }); });
(void)({ Value t122325 = get(P14_56244, NM(128), SITE(83486)); ({ const Value t122324 = ({ const Value t122322[] = {({ const Value t122323 = get(a2_56238, NM(149), SITE(83485)); truthy(t122323) ? t122323 : TX(6728); })}; call(t_56242, undefined, t122322, uint32_t(1)); }); set(t122325, NM(25), t122324, SITE(83487)); t122324; }); });
(void)({ const Value t122326 = get(P14_56244, NM(128), SITE(83488)); invoke(t122326, NM(161), SITE(83489), nullptr, uint32_t(0)); });
return undefined;
}
// split 41556
Value w8927(const Call& c) { (void)c;     Value t_56965 = c[0]; 
return ({ const Value t124017 = ({ const Value t124015 = ({ const Value t124013 = ({ const Value t124010 = Value(array()); ({ const Value t124011[] = {({ const Value t124012 = t_56965; truthy(t124012) ? t124012 : Value(array()); })}; invoke(t124010, NM(386), SITE(84712), t124011, uint32_t(1)); }); }); ({ const Value t124014[] = {Value(function(w8928, "", 1, {}, 2))}; invoke(t124013, NM(472), SITE(84713), t124014, uint32_t(1)); }); }); ({ const Value t124016[] = {Value(function(w8929, "", 1, {}, 2))}; invoke(t124015, NM(16), SITE(84714), t124016, uint32_t(1)); }); }); ({ const Value t124018[] = {global(NM(501), SITE(84715))}; invoke(t124017, NM(52), SITE(84716), t124018, uint32_t(1)); }); });
}
// function 46247
Value w9095(const Call& c) { (void)c;     Value a2_57242 = c[0]; Value c2_57243 = c[1]; 
return Value(double(i32(num(({ double t124624 = (num(a2_57242) * 31.0); add(Value(t124624), ({ const Value t124622 = c2_57243; ({ const Value t124623[] = {Value(0.0)}; invoke(t124622, NM(150), SITE(85060), t124623, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// read2 46723
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value T4_57716 = c[0]; Value x_57717 = c[1]; Value y_57718 = c[2]; 
(void)(x_57717 = Value((({ Value t125487 = x_57717; (num(t125487) * G.N2_1364); }) + 65536.0)));
(void)(y_57718 = Value((({ Value t125488 = y_57718; (num(t125488) * G.N2_1364); }) + 65536.0)));
double i_57719 = double(i32(num(x_57717)) | i32(0.0)); double j_57720 = double(i32(num(y_57718)) | i32(0.0)); double u_57721 = (num(x_57717) - i_57719); double v_57722 = (num(y_57718) - j_57720); double a2_57723 = double(i32(i_57719) & i32(G.NM2_1365)); double b_57724 = double(i32((i_57719 + 1.0)) & i32(G.NM2_1365)); double c2_57725 = ({ double t125489 = double(i32(j_57720) & i32(G.NM2_1365)); (t125489 * G.N2_1364); }); double d_57726 = ({ double t125490 = double(i32((j_57720 + 1.0)) & i32(G.NM2_1365)); (t125490 * G.N2_1364); }); Value p_57727 = element(T4_57716, (c2_57725 + a2_57723)); Value q2_57728 = element(T4_57716, (d_57726 + a2_57723));
Value l_57729 = add(p_57727, Value(((num(element(T4_57716, (c2_57725 + b_57724))) - num(p_57727)) * u_57721)));
return add(l_57729, Value(((num(add(q2_57728, Value(((num(element(T4_57716, (d_57726 + b_57724))) - num(q2_57728)) * u_57721)))) - num(l_57729)) * v_57722)));
}
// skin 46869
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     const Value t125500 = c[0]; needObject(t125500); Value S37_57743 = get(t125500, NM(598), SITE(85401)); Value Z6_57744 = get(t125500, NM(620), SITE(85402)); Value C5_57745 = get(t125500, NM(768), SITE(85403)); Value seed2_57746 = c[1]; Value ph_57747 = c[2]; const Value t125501 = c[3]; needObject(t125501); Value t125502 = get(t125501, NM(188), SITE(85404)); if (t125502.undef()) t125502 = Value(0.06); Value foot8_57748 = t125502; Value t125503 = get(t125501, NM(1279), SITE(85405)); if (t125503.undef()) t125503 = Value(1.0); Value crisp_57749 = t125503; Value t125504 = get(t125501, NM(2084), SITE(85406)); if (t125504.undef()) t125504 = Value(0.0); Value torn_57750 = t125504; Value t125505 = get(t125501, NM(203), SITE(85407)); if (t125505.undef()) t125505 = Value(0.5); Value dark5_57751 = t125505; Value t125506 = get(t125501, NM(428), SITE(85408)); if (t125506.undef()) t125506 = Value(0.5); Value high4_57752 = t125506; Value t125507 = get(t125501, NM(88), SITE(85409)); if (t125507.undef()) t125507 = Value(0.024); Value base10_57753 = t125507; Value t125508 = get(t125501, NM(489), SITE(85410)); if (t125508.undef()) t125508 = Value(0.0); Value hazy2_57754 = t125508; 
Value ox_57755 = ({ const Value t125509[] = {seed2_57746, Value(1.0)}; call(G.hash_224, undefined, t125509, uint32_t(2)); }); Value oy_57756 = ({ Value t125511 = ({ const Value t125510[] = {seed2_57746, Value(2.0)}; call(G.hash_224, undefined, t125510, uint32_t(2)); }); add(t125511, Value((num(ph_57747) * 0.012))); });
return Value(function(w9203, "", 3, {S37_57743, ox_57755, oy_57756, foot8_57748, torn_57750, crisp_57749, base10_57753, hazy2_57754, Z6_57744, dark5_57751, high4_57752, C5_57745}, 2));
}
// cs 47277
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58227 = c[0]; Value ph_58228 = c[1]; Value r_58229 = c[2]; 
Value a2_58230 = ({ const Value t126150[] = {Value((-0.7)), Value(0.7)}; call(r_58229, undefined, t126150, uint32_t(2)); }); double ca_58231 = std::cos(num(a2_58230)); double sa_58232 = std::sin(num(a2_58230)); Value s0_58233 = ({ const Value t126151[] = {s2_58227, Value(7.0)}; call(G.hash_224, undefined, t126151, uint32_t(2)); }); Value s1_58234 = ({ const Value t126152[] = {s2_58227, Value(8.0)}; call(G.hash_224, undefined, t126152, uint32_t(2)); });
return Value(function(w9246, "", 3, {s0_58233, Value(ca_58231), Value(sa_58232), s1_58234, ph_58228}, 2));
}
// funnel 50029
Value w9405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59048 = c[0]; 
Value q2_59049 = get(get(get(self, NM(4), SITE(87900)), NM(410), SITE(87901)), NM(2888), SITE(87902));
if ((!truthy(q2_59049) || less(get(q2_59049, NM(851), SITE(87903)), Value(0.01), 0))) {
return undefined;
}
const Value t128967 = K_59048; needObject(t128967); Value c2_59050 = get(t128967, NM(128), SITE(87904)); Value css12_59051 = get(t128967, NM(233), SITE(87905)); Value mixc16_59052 = get(t128967, NM(234), SITE(87906)); Value L3_59053 = get(t128967, NM(171), SITE(87907)); Value box10_59054 = get(t128967, NM(82), SITE(87908)); Value time_59055 = get(t128967, NM(123), SITE(87909)); Value WHITE32_59056 = get(t128967, NM(1021), SITE(87910)); Value z_59057 = get(q2_59049, NM(108), SITE(87911)); double m3_59058 = ({ Value t128968 = get(K_59048, NM(181), SITE(87912)); (num(t128968) / num(add(z_59057, get(K_59048, NM(285), SITE(87913))))); }); Value G16_59059 = ({ const Value t128969 = self; ({ const Value t128970[] = {K_59048, get(q2_59049, NM(83), SITE(87914)), z_59057}; invoke(t128969, NM(364), SITE(87915), t128970, uint32_t(3)); }); }); double H6_59060 = Jmax(430.0, ((({ Value t128973 = ({ const Value t128971 = K_59048; ({ const Value t128972[] = {G16_59059, z_59057}; invoke(t128971, NM(297), SITE(87916), t128972, uint32_t(2)); }); }); (num(t128973) - num(get(box10_59054, NM(8), SITE(87917)))); }) + 30.0) / m3_59058)); double tip2_59063 = (H6_59060 * Jpow((1.0 - num(get(q2_59049, NM(851), SITE(87918)))), 1.4)); double slim4_59064 = (1.0 - (0.72 * num(get(q2_59049, NM(344), SITE(87919))))); Value x02_59066 = ({ const Value t128974 = K_59048; ({ const Value t128975[] = {get(q2_59049, NM(83), SITE(87920)), z_59057}; invoke(t128974, NM(296), SITE(87921), t128975, uint32_t(2)); }); });
if ((less(x02_59066, Value((num(get(box10_59054, NM(7), SITE(87922))) - (260.0 * m3_59058))), 0) || less(x02_59066, add(get(K_59048, NM(300), SITE(87923)), Value((260.0 * m3_59058))), 1))) {
return undefined;
}
Value air_59067 = ({ const Value t128976[] = {Value((num(({ const Value t128977 = K_59048; ({ const Value t128978[] = {z_59057}; invoke(t128977, NM(292), SITE(87924), t128978, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_220, undefined, t128976, uint32_t(1)); }); Value cloud2_59068 = ({ const Value t128979[] = {({ const Value t128980[] = {({ const Value t128981[] = {get(L3_59053, NM(13), SITE(87925)), get(L3_59053, NM(78), SITE(87926)), Value(0.34)}; call(mixc16_59052, undefined, t128981, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_59053, NM(263), SITE(87927)))))}; call(mixc16_59052, undefined, t128980, uint32_t(3)); }), get(L3_59053, NM(274), SITE(87928)), Value((num(air_59067) * 0.7))}; call(mixc16_59052, undefined, t128979, uint32_t(3)); }); Value soil_59069 = ({ const Value t128982[] = {({ const Value t128983[] = {get(K_59048, NM(364), SITE(87929)), ({ const Value t128984 = L3_59053; ({ const Value t128985[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t128984, NM(267), SITE(87930), t128985, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_59052, undefined, t128983, uint32_t(3)); }), get(L3_59053, NM(274), SITE(87931)), air_59067}; call(mixc16_59052, undefined, t128982, uint32_t(3)); }); double N8_59070 = 44.0; Value hs_59071 = ({ const Value t128986 = global(NM(154), SITE(87932)); ({ const Value t128987[] = {made(SHAPE(11), {Value((N8_59070 + 1.0))}), Value(function(w9409, "", 2, {Value(tip2_59063), Value(H6_59060), Value(N8_59070)}, 2))}; invoke(t128986, NM(100), SITE(87933), t128987, uint32_t(2)); }); }); Value y12_59073 = f9407(Value(H6_59060), K_59048, G16_59059, z_59057); Value y02_59074 = f9407(Value(tip2_59063), K_59048, G16_59059, z_59057);
(void)({ const Value t128988 = c2_59050; invoke(t128988, NM(31), SITE(87934), nullptr, uint32_t(0)); });
(void)({ const Value t128989 = TX(82); set(c2_59050, NM(156), t128989, SITE(87935)); t128989; });
{
double R3_59088 = (420.0 * m3_59058);
(void)({ const Value t128990 = get(self, NM(167), SITE(87936)); ({ const Value t128991[] = {c2_59050, f9406(Value(H6_59060), K_59048, q2_59049, time_59055, z_59057), add(y12_59073, Value(4.0)), Value((R3_59088 * 1.5)), Value(((62.0 * m3_59058) + 12.0)), ({ const Value t128992[] = {cloud2_59068, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc16_59052, undefined, t128992, uint32_t(3)); }), Value(({ double t128994 = (0.9 * num(({ const Value t128993[] = {get(q2_59049, NM(122), SITE(87937)), Value(0.0), Value(5.0)}; call(G.ease_223, undefined, t128993, uint32_t(3)); }))); (t128994 * (1.0 - (0.6 * num(get(q2_59049, NM(344), SITE(87938)))))); }))}; invoke(t128990, NM(855), SITE(87939), t128991, uint32_t(7)); }); });
}
double dusty2_59075 = ({ Value t128996 = ({ const Value t128995[] = {get(q2_59049, NM(851), SITE(87940)), Value(0.72), Value(1.0)}; call(G.ease_223, undefined, t128995, uint32_t(3)); }); (num(t128996) * (1.0 - (0.5 * num(get(q2_59049, NM(344), SITE(87941)))))); }); Value swarm_59076 = Value(function(w9412, "swarm", 1, {Value(dusty2_59075), css12_59051, mixc16_59052, L3_59053, air_59067, c2_59050, time_59055, q2_59049, Value(slim4_59064), Value(m3_59058), K_59048, z_59057, G16_59059, self}, 2));
Value foot8_59077 = Value(function(w9413, "foot8", 2, {q2_59049, Value(slim4_59064), time_59055, c2_59050, K_59048, z_59057, Value(m3_59058), soil_59069, Value(dusty2_59075), G16_59059, self}, 2));
(void)({ const Value t128997[] = {Value(false), Value(0.8)}; call(foot8_59077, undefined, t128997, uint32_t(2)); });
(void)({ const Value t128998[] = {Value(false)}; call(swarm_59076, undefined, t128998, uint32_t(1)); });
Value g_59078 = ({ const Value t128999 = c2_59050; ({ const Value t129000[] = {Value(0.0), y12_59073, Value(0.0), add(y02_59074, Value(1.0))}; invoke(t128999, NM(265), SITE(87942), t129000, uint32_t(4)); }); });
(void)({ const Value t129001 = g_59078; ({ const Value t129002[] = {Value(0.0), ({ const Value t129003[] = {cloud2_59068, Value(0.0)}; call(css12_59051, undefined, t129003, uint32_t(2)); })}; invoke(t129001, NM(43), SITE(87943), t129002, uint32_t(2)); }); });
(void)({ const Value t129004 = g_59078; ({ const Value t129005[] = {Value(0.12), ({ const Value t129006[] = {cloud2_59068, Value(0.8)}; call(css12_59051, undefined, t129006, uint32_t(2)); })}; invoke(t129004, NM(43), SITE(87944), t129005, uint32_t(2)); }); });
(void)({ const Value t129007 = g_59078; ({ const Value t129008[] = {Value(0.4), ({ const Value t129009[] = {cloud2_59068, Value(0.97)}; call(css12_59051, undefined, t129009, uint32_t(2)); })}; invoke(t129007, NM(43), SITE(87945), t129008, uint32_t(2)); }); });
(void)({ const Value t129010 = g_59078; ({ const Value t129011[] = {Value(0.78), ({ const Value t129012[] = {({ const Value t129013[] = {cloud2_59068, soil_59069, Value(0.25)}; call(mixc16_59052, undefined, t129013, uint32_t(3)); }), Value(0.95)}; call(css12_59051, undefined, t129012, uint32_t(2)); })}; invoke(t129010, NM(43), SITE(87946), t129011, uint32_t(2)); }); });
(void)({ const Value t129014 = g_59078; ({ const Value t129015[] = {Value(1.0), ({ const Value t129016[] = {({ const Value t129017[] = {cloud2_59068, soil_59069, Value(0.6)}; call(mixc16_59052, undefined, t129017, uint32_t(3)); }), Value(0.9)}; call(css12_59051, undefined, t129016, uint32_t(2)); })}; invoke(t129014, NM(43), SITE(87947), t129015, uint32_t(2)); }); });
(void)f9414(1.2, 1.2, 0.14, g_59078, c2_59050, N8_59070, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059);
(void)f9414(1.1, 1.1, 0.3, g_59078, c2_59050, N8_59070, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059);
(void)f9414(1.0, 1.0, 1.0, g_59078, c2_59050, N8_59070, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059);
{ double i_59125 = 0.0;
for (; (i_59125 < 6.0); (i_59125 = (i_59125 + 1.0))) {
(void)({ double t129020 = (0.45 - (0.24 * i_59125)); f9414(t129020, 0.985, 0.055, ({ const Value t129019[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_59051, undefined, t129019, uint32_t(1)); }), c2_59050, N8_59070, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059); });
} }
{ double i_59126 = 0.0;
for (; (i_59126 < 5.0); (i_59126 = (i_59126 + 1.0))) {
(void)({ double t129024 = (0.97 - (0.015 * i_59126)); double t129025 = ((-0.1) - (0.17 * i_59126)); f9414(t129024, t129025, 0.05, ({ const Value t129022[] = {({ const Value t129023[] = {get(L3_59053, NM(274), SITE(87948)), WHITE32_59056, Value(0.4)}; call(mixc16_59052, undefined, t129023, uint32_t(3)); })}; call(css12_59051, undefined, t129022, uint32_t(1)); }), c2_59050, N8_59070, hs_59071, m3_59058, K_59048, q2_59049, time_59055, z_59057, slim4_59064, H6_59060, tip2_59063, G16_59059); });
} }
(void)({ const double t129026 = 1.0; set(c2_59050, NM(45), Value(t129026), SITE(87949)); t129026; });
{ double i_59127 = 0.0;
for (; (i_59127 < 11.0); (i_59127 = (i_59127 + 1.0))) {
{
const Value t129028 = listOf(f59(time_59055, Value(0.13), Value(i_59127), Value(87.0))); Value u_59128 = element(t129028, 0.0); Value r_59129 = element(t129028, 1.0); Value sh3_59130 = ({ const Value t129029[] = {Value(1.0)}; call(r_59129, undefined, t129029, uint32_t(1)); });
(void)({ const Value t129036 = ({ const Value t129030[] = {(less(sh3_59130, Value(0.5), 0) ? ({ const Value t129031[] = {cloud2_59068, get(L3_59053, NM(274), SITE(87950)), Value(0.5)}; call(mixc16_59052, undefined, t129031, uint32_t(3)); }) : ({ const Value t129032[] = {cloud2_59068, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc16_59052, undefined, t129032, uint32_t(3)); })), Value(({ double t129035 = (0.16 * num(({ const Value t129033[] = {u_59128, Value(0.0), Value(0.15)}; call(G.ease_223, undefined, t129033, uint32_t(3)); }))); (t129035 * (1.0 - num(({ const Value t129034[] = {u_59128, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t129034, uint32_t(3)); })))); }))}; call(css12_59051, undefined, t129030, uint32_t(2)); }); set(c2_59050, NM(158), t129036, SITE(87951)); t129036; });
(void)({ const double t129039 = Jmax(1.0, ({ double t129038 = ((2.5 + (5.0 * num(({ const Value t129037[] = {Value(2.0)}; call(r_59129, undefined, t129037, uint32_t(1)); })))) * m3_59058); (t129038 * (1.0 + (2.0 * num(u_59128)))); })); set(c2_59050, NM(162), Value(t129039), SITE(87952)); t129039; });
(void)({ const Value t129040 = c2_59050; invoke(t129040, NM(159), SITE(87953), nullptr, uint32_t(0)); });
double h4_59131 = (tip2_59063 + (((H6_59060 * 0.86) - tip2_59063) * num(u_59128)));
if ((h4_59131 < (tip2_59063 + 4.0))) {
continue;
}
double w_59132 = (f9408(Value(h4_59131), q2_59049, slim4_59064, H6_59060, time_59055, tip2_59063) * m3_59058);
{ double e_59133 = 0.0;
for (; (e_59133 <= 6.0); (e_59133 = (e_59133 + 1.0))) {
{
double a2_59134 = (M_PI * (0.06 + ((0.88 * e_59133) / 6.0))); double X_59135 = (num(f9406(Value((h4_59131 + ((34.0 * e_59133) / 6.0))), K_59048, q2_59049, time_59055, z_59057)) - ((std::cos(a2_59134) * w_59132) * 0.93)); Value Y_59136 = add(f9407(Value((h4_59131 + ((34.0 * e_59133) / 6.0))), K_59048, G16_59059, z_59057), Value(((std::sin(a2_59134) * w_59132) * 0.16)));
(void)({ const Value t129042 = c2_59050; const Value t129043 = element(t129042, (truthy(e_59133) ? TX(102) : TX(103))); ({ const Value t129044[] = {Value(X_59135), Y_59136}; call(t129043, t129042, t129044, uint32_t(2)); }); });
}
} }
(void)({ const Value t129045 = c2_59050; invoke(t129045, NM(163), SITE(87954), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129046[] = {Value(true)}; call(swarm_59076, undefined, t129046, uint32_t(1)); });
(void)({ const Value t129047[] = {Value(true), Value(0.9)}; call(foot8_59077, undefined, t129047, uint32_t(2)); });
(void)({ const Value t129048 = get(self, NM(167), SITE(87955)); ({ const Value t129049[] = {c2_59050, ({ const Value t129050 = K_59048; ({ const Value t129051[] = {get(q2_59049, NM(83), SITE(87956)), z_59057}; invoke(t129050, NM(296), SITE(87957), t129051, uint32_t(2)); }); }), Value((num(y02_59074) - (3.0 * m3_59058))), Value(((((num(get(q2_59049, NM(126), SITE(87958))) * 2.4) * slim4_59064) + 34.0) * m3_59058)), Value((((num(get(q2_59049, NM(126), SITE(87959))) * 0.8) + 12.0) * m3_59058)), soil_59069, Value((0.8 * dusty2_59075))}; invoke(t129048, NM(855), SITE(87960), t129049, uint32_t(7)); }); });
(void)({ const Value t129052 = c2_59050; invoke(t129052, NM(38), SITE(87961), nullptr, uint32_t(0)); });
return undefined;
}
// xAt 50032
Value f9406(Value h4_59080, Value K_59048, Value q2_59049, Value time_59055, Value z_59057) { Globals& G = *now_; 
return ({ const Value t129053 = K_59048; ({ const Value t129054[] = {({ Value t129064 = ({ Value t129060 = ({ Value t129055 = get(q2_59049, NM(83), SITE(87962)); add(t129055, Value(((num(get(q2_59049, NM(1793), SITE(87963))) * num(h4_59080)) * 0.55))); }); add(t129060, Value(({ double t129059 = (22.0 * num(({ const Value t129056[] = {Value(7.0), Value(1.0), Value(({ double t129057 = (num(h4_59080) / 120.0); (t129057 + (num(time_59055) * 0.16)); }))}; call(G.noise_225, undefined, t129056, uint32_t(3)); }))); (t129059 * num(({ const Value t129058[] = {h4_59080, Value(0.0), Value(80.0)}; call(G.ease_223, undefined, t129058, uint32_t(3)); }))); }))); }); add(t129064, Value(({ double t129063 = (6.0 * std::sin(({ double t129061 = (num(h4_59080) / 38.0); (t129061 - (num(time_59055) * 1.3)); }))); (t129063 * num(({ const Value t129062[] = {h4_59080, Value(0.0), Value(40.0)}; call(G.ease_223, undefined, t129062, uint32_t(3)); }))); }))); }), z_59057}; invoke(t129053, NM(296), SITE(87964), t129054, uint32_t(2)); }); });
}
// function 50034
Value w9409(const Call& c) { (void)c;   const double tip2_59063 = num(c.fn->held_()[0]); const double H6_59060 = num(c.fn->held_()[1]); const double N8_59070 = num(c.fn->held_()[2]);  Value __59083 = c[0]; Value i_59084 = c[1]; 
return Value((tip2_59063 + ((H6_59060 - tip2_59063) * Jpow((num(i_59084) / N8_59070), 1.35))));
}
// cut 50128
Value w9418(const Call& c) { (void)c;     Value dx_59143 = c[0]; Value dy_59144 = c[1]; Value max12_59145 = c[2]; 
return Value(Jmin(1.0, (num(max12_59145) / ({ const double t129142 = Jhypot(num(dx_59143), num(dy_59144)); truthy(t129142) ? t129142 : 1.0; }))));
}
// P22 51054
Value w9483(const Call& c) { Globals& G = *now_; (void)c;     Value d_59994 = c[0]; 
Value q2_59995 = ({ const Value t130601 = G.paths_1491; ({ const Value t130602[] = {d_59994}; invoke(t130601, NM(176), SITE(89269), t130602, uint32_t(1)); }); });
if (!truthy(q2_59995)) {
(void)({ const Value t130603 = G.paths_1491; ({ const Value t130604[] = {d_59994, (q2_59995 = ({ const Value t130605[] = {d_59994}; construct(global(NM(369), SITE(89270)), t130605, uint32_t(1)); }))}; invoke(t130603, NM(179), SITE(89271), t130604, uint32_t(2)); }); });
}
return q2_59995;
}
// compressor 51501
Value w9531(const Call& c) { (void)c;     Value p_60202 = c[0]; Value t131046 = c[1]; if (t131046.undef()) t131046 = Value(object()); Value s2_60203 = t131046; 
double j_60204 = (truthy(get(s2_60203, NM(101), SITE(89544))) ? (std::sin((num(get(s2_60203, NM(122), SITE(89543))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t131047 = p_60202; ({ const Value t131048[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t131047, NM(315), SITE(89545), t131048, uint32_t(3)); }); });
(void)({ const Value t131049 = p_60202; ({ const Value t131050[] = {Value(0.86), Value(0.09), Value(0.085), TX(210)}; invoke(t131049, NM(112), SITE(89546), t131050, uint32_t(4)); }); });
(void)({ const Value t131051 = p_60202; ({ const Value t131052[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5565)}; invoke(t131051, NM(126), SITE(89547), t131052, uint32_t(5)); }); });
(void)({ const Value t131053 = p_60202; ({ const Value t131054[] = {Value(0.0), Value(j_60204), Value(function(w9532, "", 1, {s2_60203}, 2))}; invoke(t131053, NM(431), SITE(89548), t131054, uint32_t(3)); }); });
return undefined;
}
// radio 51668
Value w9548(const Call& c) { Globals& G = *now_; (void)c;     Value p_60264 = c[0]; Value t131306 = c[1]; if (t131306.undef()) t131306 = Value(object()); Value s2_60265 = t131306; 
(void)({ const Value t131307 = p_60264; ({ const Value t131308[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1499, Value(0.014)}; invoke(t131307, NM(175), SITE(89684), t131308, uint32_t(7)); }); });
(void)({ const Value t131309 = p_60264; ({ const Value t131310[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7049), Value(0.008)}; invoke(t131309, NM(183), SITE(89685), t131310, uint32_t(3)); }); });
(void)({ const Value t131311 = p_60264; ({ const Value t131312[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t131313 = get(s2_60265, NM(128), SITE(89686)); truthy(t131313) ? t131313 : TX(7050); }), Value(1.0), Value(0.015)}; invoke(t131311, NM(126), SITE(89687), t131312, uint32_t(7)); }); });
(void)({ const Value t131314 = p_60264; ({ const Value t131315[] = {Value(0.085), Value(0.085), Value(0.062), TX(4330)}; invoke(t131314, NM(112), SITE(89688), t131315, uint32_t(4)); }); });
(void)({ const Value t131316 = p_60264; ({ const Value t131317[] = {Value(0.085), Value(0.085), Value(0.03), TX(7051), Value(0.0)}; invoke(t131316, NM(112), SITE(89689), t131317, uint32_t(5)); }); });
(void)({ const Value t131318 = p_60264; ({ const Value t131319[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_60265, NM(101), SITE(89690)), Value(false)) ? TX(7052) : TX(7053))}; invoke(t131318, NM(126), SITE(89691), t131319, uint32_t(5)); }); });
(void)({ const Value t131320 = p_60264; ({ const Value t131321[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t131322 = get(s2_60265, NM(2049), SITE(89692)); !t131322.none() ? t131322 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t131323 = get(s2_60265, NM(2049), SITE(89693)); !t131323.none() ? t131323 : Value(0.4); }))))), Value(0.143)})}), G.RED6_1500, Value(0.006)}; invoke(t131320, NM(183), SITE(89694), t131321, uint32_t(3)); }); });
for (Walk t131324(listed({Value(0.185), Value(0.235)})); t131324.next();) { Value a2_60266 = t131324.now();
(void)({ const Value t131325 = p_60264; ({ const Value t131326[] = {a2_60266, Value(0.06), Value(0.016), TX(7049)}; invoke(t131325, NM(112), SITE(89695), t131326, uint32_t(4)); }); });
}
return undefined;
}
// function 52080
Value w9615(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60440 = c.fn->held_()[0];  Value p3_60442 = c[0]; 
return ({ const Value t131783[] = {p3_60442, o_60440}; call(G.hung_1569, undefined, t131783, uint32_t(2)); });
}
// P14 60390
Value f9908(Value l_62109, Value f3_62110, Value c2_62083, Value x_62105, double d_62084, double m3_62107, Value y_62106, Value K_62081) { 
(void)({ const Value t135671 = c2_62083; invoke(t135671, NM(159), SITE(92375), nullptr, uint32_t(0)); });
(void)({ const Value t135672 = l_62109; ({ const Value t135673[] = {Value(function(w9909, "", 2, {c2_62083, x_62105, Value(d_62084), Value(m3_62107), y_62106}, 2))}; invoke(t135672, NM(21), SITE(92376), t135673, uint32_t(1)); }); });
(void)({ const Value t135674 = c2_62083; invoke(t135674, NM(164), SITE(92377), nullptr, uint32_t(0)); });
(void)({ const Value t135675 = f3_62110; set(c2_62083, NM(25), t135675, SITE(92378)); t135675; });
(void)({ const Value t135676 = c2_62083; invoke(t135676, NM(161), SITE(92379), nullptr, uint32_t(0)); });
(void)({ const Value t135677 = get(K_62081, NM(239), SITE(92380)); set(c2_62083, NM(158), t135677, SITE(92381)); t135677; });
(void)({ const double t135678 = ((m3_62107 > 2.5) ? 1.0 : 0.7); set(c2_62083, NM(162), Value(t135678), SITE(92382)); t135678; });
(void)({ const Value t135679 = c2_62083; invoke(t135679, NM(163), SITE(92383), nullptr, uint32_t(0)); });
return undefined;
}
// has3 60535
Value w9930(const Call& c) { (void)c;     Value K_62213 = c[0]; Value k_62214 = c[1]; 
return ({ const Value t135850 = element(({ Value t135848 = get(K_62213, NM(372), SITE(92457)); element(t135848, get(K_62213, NM(373), SITE(92458))); }), k_62214); truthy(t135850) ? t135850 : element(({ Value t135849 = get(K_62213, NM(372), SITE(92459)); element(t135849, get(K_62213, NM(375), SITE(92460))); }), k_62214); });
}
// species 61015
Value w9986(const Call& c) { (void)c;     Value r_62430 = c[0]; 
return (less(r_62430, Value(0.5), 0) ? listed({TX(105), Value(9.0), Value(18.0)}) : (less(r_62430, Value(0.8), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62430, Value(0.9), 0) ? listed({TX(7348), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// lungolago 61257
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62536 = c[0]; Value q2_62537 = c[1]; Value T4_62538 = c[2]; 
Value P14_62539 = ({ const Value t136405[] = {K_62536, T4_62538}; call(G.Pk_1861, undefined, t136405, uint32_t(2)); });
(void)({ const Value t136406 = P14_62539; ({ const Value t136407[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t136406, NM(82), SITE(92856), t136407, uint32_t(5)); }); });
for (Walk t136408(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t136408.next();) { const Value t136409 = listOf(t136408.now()); Value a2_62540 = element(t136409, 0.0); Value h4_62541 = element(t136409, 1.0);
(void)({ const Value t136410[] = {P14_62539, a2_62540, Value(0.4), h4_62541, Value(double(i32(num(add(get(q2_62537, NM(110), SITE(92857)), a2_62540))) & i32(15.0)))}; call(G.palm_1770, undefined, t136410, uint32_t(5)); });
}
for (Walk t136411(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t136411.next();) { Value a2_62542 = t136411.now();
{
(void)({ const Value t136412 = P14_62539; ({ const Value t136413[] = {Value((num(a2_62542) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t136412, NM(82), SITE(92858), t136413, uint32_t(5)); }); });
(void)({ const Value t136414 = P14_62539; ({ const Value t136415[] = {a2_62542, Value(0.95), Value(1.35), TX(88), Value(double(i32(num(add(a2_62542, Value(9.0)))) | i32(0.0)))}; invoke(t136414, NM(261), SITE(92859), t136415, uint32_t(5)); }); });
if (less(get(K_62536, NM(276), SITE(92860)), Value(0.5), 0)) {
{ double e_62543 = 0.0;
for (; (e_62543 < 7.0); (e_62543 = (e_62543 + 1.0))) {
{
Value v_62544 = ({ const Value t136417[] = {Value(e_62543), add(a2_62542, Value(9.0)), Value(1.0)}; call(G.hash_224, undefined, t136417, uint32_t(3)); });
(void)({ const Value t136418 = P14_62539; ({ const Value t136419[] = {Value(({ double t136422 = (num(a2_62542) - (0.5 * (1.1 - num(v_62544)))); (t136422 + ({ Value t136421 = ({ const Value t136420[] = {Value(e_62543), add(a2_62542, Value(9.0))}; call(G.hash_224, undefined, t136420, uint32_t(2)); }); (num(t136421) * (1.1 - num(v_62544))); })); })), Value((1.25 + (0.8 * num(v_62544)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t136418, NM(231), SITE(92861), t136419, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t136423[] = {K_62536}; call(G.out4_1853, undefined, t136423, uint32_t(1)); }))) {
{
(void)({ const Value t136424[] = {K_62536, q2_62537, Value((-8.4)), made(SHAPE(1596), {TX(866), Value(1.0), TX(623)})}; call(G.one3_1856, undefined, t136424, uint32_t(4)); });
(void)({ const Value t136425[] = {K_62536, q2_62537, Value((-7.7)), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one3_1856, undefined, t136425, uint32_t(5)); });
(void)({ const Value t136426 = K_62536; ({ const Value t136427[] = {({ Obj* t136428 = object(2); copyInto(t136428, q2_62537); t136428->put(NM(77), add(get(q2_62537, NM(77), SITE(92862)), Value(3.0))); Value{t136428}; }), Value(10.0), Value(0.9), ({ const Value t136429 = K_62536; ({ const Value t136430[] = {add(get(q2_62537, NM(110), SITE(92863)), Value(5.0))}; invoke(t136429, NM(353), SITE(92864), t136430, uint32_t(1)); }); }), (less(({ const Value t136431 = T4_62538; ({ const Value t136432[] = {Value(3.0)}; invoke(t136431, NM(126), SITE(92865), t136432, uint32_t(1)); }); }), Value(0.4), 0) ? TX(513) : Value(0.0)), (less(({ const Value t136435 = T4_62538; ({ const Value t136436[] = {Value(4.0)}; invoke(t136435, NM(126), SITE(92868), t136436, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t136433 = K_62536; ({ const Value t136434[] = {add(get(q2_62537, NM(110), SITE(92866)), Value(6.0))}; invoke(t136433, NM(353), SITE(92867), t136434, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136426, NM(1475), SITE(92869), t136427, uint32_t(6)); }); });
}
}
return undefined;
}
// day4 64717
Value w10318(const Call& c) { (void)c;     Value e_64040 = c[0]; 
return Value(less(get(e_64040, NM(203), SITE(95160)), Value(0.6), 0));
}
// silvercamp 65951
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value K_64397 = c[0]; Value i_64398 = c[1]; Value T4_64399 = c[2]; 
Value P14_64400 = ({ const Value t140838[] = {K_64397, T4_64399}; call(G.kit3_2039, undefined, t140838, uint32_t(2)); });
(void)({ const Value t140839 = P14_64400; ({ const Value t140840[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P14_64400, NM(239), SITE(95515)), Value(1.2)}; invoke(t140839, NM(246), SITE(95516), t140840, uint32_t(3)); }); });
{ double j_64402 = 0.0;
for (; (j_64402 < 2.0); (j_64402 = (j_64402 + 1.0))) {
{ double e_64403 = 0.0;
for (; (e_64403 <= 10.0); (e_64403 = (e_64403 + 1.0))) {
{
double u_64404 = (e_64403 / 10.0); double a2_64405 = (((-20.0) + (j_64402 * 16.0)) + (16.0 * u_64404)); double b_64406 = (4.3 - (1.1 * std::sin((M_PI * u_64404))));
(void)({ const Value t140843 = P14_64400; ({ const Value t140844[] = {Value(a2_64405), Value(b_64406), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t140843, NM(257), SITE(95517), t140844, uint32_t(6)); }); });
}
} }
} }
{ double e_64407 = 0.0;
for (; (e_64407 < 3.0); (e_64407 = (e_64407 + 1.0))) {
{
Value a2_64408 = ({ Value t140846 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t140846, e_64407); }); Value w_64409 = ({ Value t140847 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t140847, e_64407); }); Value q2_64410 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t140848 = P14_64400; ({ const Value t140849[] = {listed({listed({a2_64408, Value(0.6)}), listed({Value((num(a2_64408) - 0.1)), Value(1.8)}), listed({add(a2_64408, Value(0.7)), Value(2.7)}), listed({add(a2_64408, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_64408, w_64409)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_64408, w_64409)) - 0.5)), Value(2.6)}), listed({add(a2_64408, w_64409), Value(1.6)}), listed({Value((num(add(a2_64408, w_64409)) - 0.2)), Value(0.6)})}), q2_64410}; invoke(t140848, NM(245), SITE(95518), t140849, uint32_t(2)); }); });
(void)({ const Value t140850 = P14_64400; ({ const Value t140851[] = {listed({listed({add(a2_64408, Value(0.5)), Value(2.4)}), listed({add(a2_64408, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_64408, w_64409)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_64408, w_64409)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t140850, NM(245), SITE(95519), t140851, uint32_t(3)); }); });
(void)({ const Value t140852 = P14_64400; ({ const Value t140853[] = {listed({listed({listed({a2_64408, Value(1.1)}), listed({add(a2_64408, w_64409), Value(1.1)})}), listed({listed({add(a2_64408, Value(2.4)), Value(0.6)}), listed({add(a2_64408, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_64408, Value(3.4)), Value(0.6)}), listed({add(a2_64408, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_64408, Value(2.4)), Value(2.4)}), listed({add(a2_64408, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t140852, NM(246), SITE(95520), t140853, uint32_t(3)); }); });
(void)({ const Value t140854 = P14_64400; ({ const Value t140855[] = {add(a2_64408, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t140856 = get(i_64398, NM(106), SITE(95521)); add(t140856, Value(e_64407)); })}; invoke(t140854, NM(254), SITE(95522), t140855, uint32_t(9)); }); });
(void)({ const Value t140857 = P14_64400; ({ const Value t140858[] = {add(a2_64408, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t140859 = get(i_64398, NM(106), SITE(95523)); add(t140859, Value(e_64407)); }), Value(5.0))}; invoke(t140857, NM(254), SITE(95524), t140858, uint32_t(9)); }); });
(void)({ const Value t140860 = P14_64400; ({ const Value t140861[] = {add(a2_64408, Value((num(w_64409) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140860, NM(231), SITE(95525), t140861, uint32_t(4)); }); });
(void)({ const Value t140862 = P14_64400; ({ const Value t140863[] = {listed({listed({listed({add(a2_64408, w_64409), Value(0.7)}), listed({add(add(a2_64408, w_64409), Value(1.3)), Value(0.6)})})}), get(P14_64400, NM(239), SITE(95526)), Value(1.0)}; invoke(t140862, NM(246), SITE(95527), t140863, uint32_t(3)); }); });
}
} }
(void)({ const Value t140864 = P14_64400; ({ const Value t140865[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t140864, NM(231), SITE(95528), t140865, uint32_t(4)); }); });
Value fire4_64401 = ({ const Value t140866 = get(K_64397, NM(171), SITE(95529)); ({ const Value t140867[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t140866, NM(101), SITE(95530), t140867, uint32_t(4)); }); });
if (less(fire4_64401, Value(0.02), 1)) {
{
(void)({ const Value t140868 = P14_64400; ({ const Value t140869[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t140868, NM(259), SITE(95531), t140869, uint32_t(5)); }); });
(void)({ const Value t140870 = P14_64400; ({ const Value t140871[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_64397, NM(123), SITE(95532))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_64397, NM(123), SITE(95533))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t140872 = K_64397; ({ const Value t140873[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_64401)))}; invoke(t140872, NM(233), SITE(95534), t140873, uint32_t(2)); }); }), Value(false)}; invoke(t140870, NM(245), SITE(95535), t140871, uint32_t(3)); }); });
}
}
for (Walk t140874(listed({listed({Value(2.2), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(866), Value((-1.0))})})})); t140874.next();) { const Value t140875 = listOf(t140874.now()); Value d_64411 = element(t140875, 0.0); Value o_64412 = element(t140875, 1.0);
if (less(get(get(K_64397, NM(120), SITE(95536)), NM(103), SITE(95537)), Value(0.2), 0)) {
{
(void)({ const Value t140876[] = {K_64397, add(get(i_64398, NM(77), SITE(95538)), d_64411), Value((num(get(i_64398, NM(108), SITE(95539))) - 1.0)), get(o_64412, NM(114), SITE(95540)), get(i_64398, NM(106), SITE(95541))}; call(G.chair_2059, undefined, t140876, uint32_t(5)); });
(void)({ const Value t140877 = K_64397; ({ const Value t140878[] = {add(get(i_64398, NM(77), SITE(95542)), d_64411), Value((num(get(i_64398, NM(108), SITE(95543))) - 1.0)), ({ Obj* t140879 = object(2); copyInto(t140879, ({ const Value t140880 = K_64397; ({ const Value t140881[] = {Value(double(i32(num(({ Value t140882 = get(i_64398, NM(106), SITE(95544)); add(t140882, Value((num(d_64411) * 3.0))); }))) | i32(0.0)))}; invoke(t140880, NM(353), SITE(95545), t140881, uint32_t(1)); }); })); copyInto(t140879, o_64412); Value{t140879}; })}; invoke(t140877, NM(125), SITE(95546), t140878, uint32_t(3)); }); });
}
}
}
(void)({ const Value t140883[] = {K_64397, i_64398, Value((num(get(i_64398, NM(108), SITE(95547))) - 1.0)), listed({listed({Value((-12.0)), TX(1959), element(G.PAINT_2049, 1.0)}), listed({Value(20.0), TX(2056), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t140883, uint32_t(4)); });
return undefined;
}
// megachurch 66319
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_64615 = c[0]; Value i_64616 = c[1]; Value T4_64617 = c[2]; 
(void)({ const Value t141500[] = {K_64615, i_64616, Value(function(w10440, "", 0, {K_64615, T4_64617, i_64616}, 2))}; call(G.rooted_2048, undefined, t141500, uint32_t(3)); });
(void)({ const Value t141501[] = {K_64615, i_64616, Value(Jmax(53.0, (num(get(i_64616, NM(108), SITE(95935))) - 5.0))), ({ const Value t141502 = global(NM(154), SITE(95936)); ({ const Value t141503[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10442, "", 2, {i_64616}, 2))}; invoke(t141502, NM(100), SITE(95937), t141503, uint32_t(2)); }); })}; call(G.cars2_2046, undefined, t141501, uint32_t(4)); });
return undefined;
}
// feedlot 67037
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_65047 = c[0]; Value i_65048 = c[1]; Value T4_65049 = c[2]; 
Value P14_65050 = ({ const Value t142754[] = {K_65047, T4_65049}; call(G.kit3_2039, undefined, t142754, uint32_t(2)); });
(void)({ const Value t142755 = P14_65050; ({ const Value t142756[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t142757 = K_65047; ({ const Value t142758[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t142757, NM(281), SITE(96678), t142758, uint32_t(2)); }); }), Value(false)}; invoke(t142755, NM(245), SITE(96679), t142756, uint32_t(3)); }); });
(void)({ const Value t142759 = P14_65050; ({ const Value t142760[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t142759, NM(82), SITE(96680), t142760, uint32_t(5)); }); });
(void)({ const Value t142761 = P14_65050; ({ const Value t142762[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t142761, NM(82), SITE(96681), t142762, uint32_t(5)); }); });
{ double e_65052 = 0.0;
for (; (e_65052 < 3.0); (e_65052 = (e_65052 + 1.0))) {
{
(void)({ const Value t142764 = P14_65050; ({ const Value t142765[] = {Value((20.0 + (e_65052 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t142764, NM(255), SITE(96682), t142765, uint32_t(5)); }); });
(void)({ const Value t142766 = P14_65050; ({ const Value t142767[] = {listed({listed({Value((20.0 + (e_65052 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_65052 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_65052 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t142766, NM(245), SITE(96683), t142767, uint32_t(2)); }); });
}
} }
(void)({ const Value t142768 = P14_65050; ({ const Value t142769[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t142768, NM(246), SITE(96684), t142769, uint32_t(3)); }); });
(void)({ const Value t142770 = K_65047; ({ const Value t142771[] = {({ Obj* t142772 = object(4); copyInto(t142772, i_65048); t142772->put(NM(77), Value((num(get(i_65048, NM(77), SITE(96685))) - 22.0))); t142772->put(NM(110), get(i_65048, NM(106), SITE(96686))); t142772->put(NM(126), get(T4_65049, NM(126), SITE(96687))); Value{t142772}; }), TX(6518), made(SHAPE(1229), {Value(16.0), Value(30.0), listed({listed({TX(979)}), listed({TX(7775)}), listed({TX(953), TX(7439)}), listed({TX(7776)})})})}; invoke(t142770, NM(1444), SITE(96688), t142771, uint32_t(3)); }); });
Value l_65051 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_65053 = (-56.0);
for (; (a2_65053 <= 18.0); (void)(a2_65053 = (a2_65053 + 5.0))) {
(void)({ const Value t142774 = l_65051; ({ const Value t142775[] = {listed({listed({Value(a2_65053), Value(0.0)}), listed({Value(a2_65053), Value(1.7)})})}; invoke(t142774, NM(2), SITE(96689), t142775, uint32_t(1)); }); });
} }
(void)({ const Value t142776 = P14_65050; ({ const Value t142777[] = {l_65051, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t142776, NM(246), SITE(96690), t142777, uint32_t(3)); }); });
(void)({ const Value t142778 = P14_65050; ({ const Value t142779[] = {({ const Value t142780 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t142781[] = {Value(function(w10507, "", 1, {}, 2))}; invoke(t142780, NM(16), SITE(96691), t142781, uint32_t(1)); }); }), get(P14_65050, NM(239), SITE(96692)), Value(1.2)}; invoke(t142778, NM(246), SITE(96693), t142779, uint32_t(3)); }); });
for (Walk t142782(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t142782.next();) { Value a2_65055 = t142782.now();
{
(void)({ const Value t142783 = P14_65050; ({ const Value t142784[] = {a2_65055, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t142783, NM(257), SITE(96694), t142784, uint32_t(4)); }); });
(void)({ const Value t142785 = P14_65050; ({ const Value t142786[] = {a2_65055, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t142785, NM(259), SITE(96695), t142786, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t142787[] = {K_65047}; call(G.day6_2040, undefined, t142787, uint32_t(1)); }))) {
{ double e_65056 = 0.0;
for (; (e_65056 < 5.0); (e_65056 = (e_65056 + 1.0))) {
(void)({ Value t142799 = get(K_65047, NM(128), SITE(96696)); Value t142800 = ({ const Value t142789 = P14_65050; ({ const Value t142790[] = {Value(({ double t142792 = ((-44.0) + (e_65056 * 16.0)); (t142792 + (4.0 * std::sin(({ double t142791 = (num(get(K_65047, NM(123), SITE(96697))) * 0.1); (t142791 + e_65056); })))); }))}; invoke(t142789, NM(83), SITE(96698), t142790, uint32_t(1)); }); }); Value t142801 = ({ const Value t142793 = P14_65050; ({ const Value t142794[] = {Value((2.0 + double(i32(e_65056) & i32(1.0))))}; invoke(t142793, NM(241), SITE(96699), t142794, uint32_t(1)); }); }); double t142802 = (6.0 * num(get(P14_65050, NM(235), SITE(96700)))); Value t142803 = ({ const Value t142795 = K_65047; ({ const Value t142796[] = {get(get(K_65047, NM(171), SITE(96701)), NM(274), SITE(96702)), ({ const Value t142797 = get(K_65047, NM(171), SITE(96703)); ({ const Value t142798[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t142797, NM(267), SITE(96704), t142798, uint32_t(1)); }); }), Value(0.5)}; invoke(t142795, NM(234), SITE(96705), t142796, uint32_t(3)); }); }); f66(t142799, t142800, t142801, t142802, t142803, Value(0.1), Value(e_65056)); });
} }
}
return undefined;
}
// function 68424
Value w10675(const Call& c) { (void)c;   const Value z_65943 = c.fn->held_()[0]; const Value K_65941 = c.fn->held_()[1];  Value X_65950 = c[0]; 
return (less(z_65943, Value(52.0), 0) ? ({ const Value t144967 = get(K_65941, NM(119), SITE(98112)); ({ const Value t144968[] = {X_65950}; invoke(t144967, NM(40), SITE(98113), t144968, uint32_t(1)); }); }) : ({ const Value t144969 = get(K_65941, NM(78), SITE(98114)); ({ const Value t144970[] = {X_65950, z_65943}; invoke(t144969, NM(53), SITE(98115), t144970, uint32_t(2)); }); }));
}
// hot 69311
Value w10736(const Call& c) { (void)c;     Value e_66374 = c[0]; 
return Value((((less(get(e_66374, NM(203), SITE(98833)), Value(0.3), 0) && less(get(e_66374, NM(323), SITE(98834)), Value(22.0), 1)) && less(get(get(e_66374, NM(120), SITE(98835)), NM(104), SITE(98836)), Value(17.0), 1)) && less(get(get(e_66374, NM(120), SITE(98837)), NM(488), SITE(98838)), Value(0.2), 0)));
}
// thorn 69933
Value w10790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146473[] = {Value(6.0), G.thorn_2124}; call(G.set5_2114, undefined, t146473, uint32_t(2)); });
}
// function 71358
Value w10997(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67578 = c.fn->held_()[0]; const Value T4_67580 = c.fn->held_()[1]; const double W8_67586 = num(c.fn->held_()[2]); const Value m3_67585 = c.fn->held_()[3]; const Value PY_67583 = c.fn->held_()[4]; const Value i_67579 = c.fn->held_()[5];   
{ double j_67596 = 0.0;
for (; (j_67596 < 7.0); (j_67596 = (j_67596 + 1.0))) {
{
double a2_67597 = ((-0.6) + (j_67596 * 0.2));
Value P14_67598 = ({ const Value t148995[] = {K_67578, ({ Value t148996 = get(T4_67580, NM(83), SITE(100567)); add(t148996, Value(((a2_67597 * W8_67586) * num(m3_67585)))); }), Value(({ Value t149002 = ({ const Value t148997[] = {({ const Value t148998 = get(K_67578, NM(78), SITE(100568)); ({ const Value t148999[] = {add(get(i_67579, NM(77), SITE(100569)), Value((a2_67597 * W8_67586))), get(i_67579, NM(108), SITE(100570))}; invoke(t148998, NM(53), SITE(100571), t148999, uint32_t(2)); }); }), get(i_67579, NM(108), SITE(100572))}; call(PY_67583, undefined, t148997, uint32_t(2)); }); (num(t149002) - (((13.0 * (1.0 - (a2_67597 * a2_67597))) * (0.35 + (0.4 * num(({ const Value t149000 = T4_67580; ({ const Value t149001[] = {Value(j_67596)}; invoke(t149000, NM(126), SITE(100573), t149001, uint32_t(1)); }); }))))) * num(m3_67585))); })), Value(Jmax(num(m3_67585), 2.0)), get(T4_67580, NM(48), SITE(100574))}; call(G.pen4_1889, undefined, t148995, uint32_t(5)); });
(void)({ const Value t149003 = P14_67598; ({ const Value t149004[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t149005 = T4_67580; ({ const Value t149006[] = {({ Value t149008 = G.STRONG_2149; element(t149008, Jmod(num(({ double t149007 = (j_67596 * 2.0); add(Value(t149007), get(i_67579, NM(106), SITE(100575))); })), 9.0)); })}; invoke(t149005, NM(240), SITE(100576), t149006, uint32_t(1)); }); }), Value(false)}; invoke(t149003, NM(82), SITE(100577), t149004, uint32_t(6)); }); });
(void)({ const Value t149009 = P14_67598; ({ const Value t149010[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t149011 = T4_67580; ({ const Value t149012[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t149011, NM(240), SITE(100578), t149012, uint32_t(1)); }); })}; invoke(t149009, NM(231), SITE(100579), t149010, uint32_t(4)); }); });
(void)({ const Value t149013 = P14_67598; ({ const Value t149014[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t149015 = T4_67580; ({ const Value t149016[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t149015, NM(240), SITE(100580), t149016, uint32_t(1)); }); }), Value(false)}; invoke(t149013, NM(82), SITE(100581), t149014, uint32_t(6)); }); });
}
} }
return undefined;
}
// hand7 72303
Value f11072(double x_67934, double y_67935, double k_67936, Value q2_67937, Value P14_67931, Value S37_67930, Value mat5_67932) { 
(void)({ const Value t149989 = P14_67931; ({ const Value t149990[] = {listed({listed({listed({Value(x_67934), Value((y_67935 + (0.55 * k_67936)))}), listed({Value(x_67934), Value((y_67935 + (0.8 * k_67936)))})})}), get(S37_67930, NM(239), SITE(101184)), Value(1.4)}; invoke(t149989, NM(246), SITE(101185), t149990, uint32_t(3)); }); });
{ double e_67938 = 0.0;
for (; (e_67938 < 3.0); (e_67938 = (e_67938 + 1.0))) {
(void)({ const Value t149992 = P14_67931; ({ const Value t149993[] = {listed({listed({Value(((x_67934 - (0.3 * k_67936)) + (e_67938 * 0.02))), Value(((y_67935 + (0.42 * k_67936)) - ((e_67938 * 0.22) * k_67936)))}), listed({Value((x_67934 - (0.24 * k_67936))), Value(((y_67935 + (0.2 * k_67936)) - ((e_67938 * 0.22) * k_67936)))}), listed({Value(x_67934), Value(((y_67935 + (0.1 * k_67936)) - ((e_67938 * 0.22) * k_67936)))}), listed({Value((x_67934 + (0.24 * k_67936))), Value(((y_67935 + (0.2 * k_67936)) - ((e_67938 * 0.22) * k_67936)))}), listed({Value((x_67934 + (0.3 * k_67936))), Value(((y_67935 + (0.42 * k_67936)) - ((e_67938 * 0.22) * k_67936)))}), listed({Value(x_67934), Value(((y_67935 + (0.56 * k_67936)) - ((e_67938 * 0.22) * k_67936)))})}), ({ const Value t149994[] = {q2_67937}; call(mat5_67932, undefined, t149994, uint32_t(1)); }), Value((e_67938 < 2.0))}; invoke(t149992, NM(245), SITE(101186), t149993, uint32_t(3)); }); });
} }
return undefined;
}
// function 72725
Value w11126(const Call& c) { (void)c;   const Value K_68099 = c.fn->held_()[0]; const Value i_68100 = c.fn->held_()[1]; const Value z_68103 = c.fn->held_()[2]; const Value P14_68105 = c.fn->held_()[3]; const Value mat5_68104 = c.fn->held_()[4];   
{ Box* e_68111 = box(Value(0.0));
for (bool t150571 = false;; t150571 = true) { if (t150571) { e_68111 = box(e_68111->v); (e_68111->v = Value((num(e_68111->v) + 1.0)));
 } if (!less(e_68111->v, Value(4.0), 0)) break;
(void)({ const Value t150572 = K_68099; ({ const Value t150573[] = {made(SHAPE(1580), {Value(({ double t150574 = (num(get(i_68100, NM(77), SITE(101529))) - 17.0); (t150574 + (num(e_68111->v) * 11.0)); })), Value(({ double t150575 = (num(z_68103) - 1.2); (t150575 - (0.5 * double(i32(num(e_68111->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t150576 = get(i_68100, NM(106), SITE(101530)); add(t150576, Value((num(e_68111->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11127, "r", 1, {i_68100, Value(reinterpret_cast<uint64_t>(e_68111), 0)}, 2))}), (equal(e_68111->v, Value(2.0)) ? TX(1235) : TX(696)), made(SHAPE(1249), {Value(5.0), Value(9.0)})}; invoke(t150572, NM(1444), SITE(101531), t150573, uint32_t(3)); }); });
} }
{ double e_68113 = 0.0;
for (; (e_68113 < 13.0); (e_68113 = (e_68113 + 1.0))) {
{
bool w_68114 = (Jmod(e_68113, 4.0) == 0.0); double u_68115 = ({ double t150578 = (num(get(K_68099, NM(123), SITE(101532))) * 0.12); (t150578 + (e_68113 * 1.7)); });
(void)({ const Value t150579 = K_68099; ({ const Value t150580[] = {Value((({ double t150581 = (num(get(i_68100, NM(77), SITE(101533))) - 22.0); (t150581 + (e_68113 * 3.6)); }) + (w_68114 ? (1.5 * std::sin(u_68115)) : 0.0))), Value(({ double t150582 = (num(z_68103) - 2.4); (t150582 - (0.4 * Jmod(e_68113, 3.0))); })), ({ Obj* t150583 = object(7); copyInto(t150583, ({ const Value t150584 = K_68099; ({ const Value t150585[] = {Value(double(i32(num(({ Value t150586 = get(i_68100, NM(106), SITE(101534)); add(t150586, Value(e_68113)); }))) & i32(1023.0)))}; invoke(t150584, NM(353), SITE(101535), t150585, uint32_t(1)); }); })); t150583->put(NM(114), Value(((std::cos(u_68115) > 0.0) ? 1.0 : (-1.0)))); t150583->put(NM(111), (w_68114 ? Value(((1.5 * std::sin(u_68115)) / 0.23)) : ({ 0.0; undefined; }))); t150583->put(NM(57), ((Jmod(e_68113, 3.0) == 1.0) ? TX(934) : ({ 0.0; undefined; }))); t150583->put(NM(143), Value((truthy(Jmod(e_68113, 3.0)) ? 2.0 : 0.0))); t150583->put(NM(144), ({ Value t150587 = listed({TX(1977), TX(415), TX(8026)}); element(t150587, Jmod(e_68113, 3.0)); })); t150583->put(NM(113), ((Jmod(e_68113, 5.0) == 2.0) ? TX(59) : TX(61))); Value{t150583}; })}; invoke(t150579, NM(125), SITE(101536), t150580, uint32_t(3)); }); });
}
} }
(void)({ const Value t150588 = P14_68105; ({ const Value t150589[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t150590[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_68104, undefined, t150590, uint32_t(1)); })}; invoke(t150588, NM(245), SITE(101537), t150589, uint32_t(2)); }); });
(void)({ const Value t150591 = P14_68105; ({ const Value t150592[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t150593[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_68104, undefined, t150593, uint32_t(1)); })}; invoke(t150591, NM(245), SITE(101538), t150592, uint32_t(2)); }); });
return undefined;
}
// jungle 73074
Value w11177(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151036[] = {Value(8.0), ({ const Value t151037[] = {G.jungle_2258}; call(G.mid3_2263, undefined, t151037, uint32_t(1)); })}; call(G.set6_2246, undefined, t151036, uint32_t(2)); });
}
// flowerbeds 76458
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_69830 = c[0]; Value i_69831 = c[1]; Value T4_69832 = c[2]; 
const Value t155386 = T4_69832; needObject(t155386); Value r_69833 = get(t155386, NM(126), SITE(104566)); const Value t155387 = K_69830; needObject(t155387); Value c2_69834 = get(t155387, NM(128), SITE(104567)); Value L3_69835 = get(t155387, NM(171), SITE(104568));
{ double j_69836 = 7.0;
for (; (j_69836 >= 0.0); (j_69836 = (j_69836 - 1.0))) {
{
Value z_69837 = ({ Value t155389 = get(i_69831, NM(108), SITE(104569)); add(t155389, Value((j_69836 * 3.4))); }); double m3_69838 = ({ Value t155390 = get(K_69830, NM(181), SITE(104570)); (num(t155390) / num(add(z_69837, get(K_69830, NM(285), SITE(104571))))); }); Value y_69839 = add(({ const Value t155391 = K_69830; ({ const Value t155392[] = {({ Value t155395 = ({ const Value t155393 = get(K_69830, NM(78), SITE(104572)); ({ const Value t155394[] = {get(i_69831, NM(77), SITE(104573)), get(i_69831, NM(108), SITE(104574))}; invoke(t155393, NM(53), SITE(104575), t155394, uint32_t(2)); }); }); add(t155395, Value((j_69836 * 0.8))); }), z_69837}; invoke(t155391, NM(297), SITE(104576), t155392, uint32_t(2)); }); }), Value(1.0)); Value x02_69840 = ({ const Value t155396 = K_69830; ({ const Value t155397[] = {Value(({ double t155399 = (num(get(i_69831, NM(77), SITE(104577))) - 30.0); (t155399 + (3.0 * num(({ const Value t155398[] = {Value(j_69836)}; call(r_69833, undefined, t155398, uint32_t(1)); })))); })), z_69837}; invoke(t155396, NM(296), SITE(104578), t155397, uint32_t(2)); }); }); Value x12_69841 = ({ const Value t155400 = K_69830; ({ const Value t155401[] = {Value(({ Value t155403 = add(get(i_69831, NM(77), SITE(104579)), Value(30.0)); (num(t155403) - (3.0 * num(({ const Value t155402[] = {Value((j_69836 + 9.0))}; call(r_69833, undefined, t155402, uint32_t(1)); })))); })), z_69837}; invoke(t155400, NM(296), SITE(104580), t155401, uint32_t(2)); }); }); double h4_69842 = (1.0 * m3_69838); Value q2_69843 = ({ Value t155405 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155405, Jmod(num(({ double t155404 = j_69836; add(Value(t155404), get(i_69831, NM(106), SITE(104581))); })), 5.0)); });
(void)({ const Value t155408 = ({ const Value t155406 = T4_69832; ({ const Value t155407[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t155406, NM(240), SITE(104582), t155407, uint32_t(1)); }); }); set(c2_69834, NM(25), t155408, SITE(104583)); t155408; });
(void)({ const Value t155409 = c2_69834; ({ const Value t155410[] = {x02_69840, Value((num(y_69839) - (h4_69842 * 0.8))), Value((num(x12_69841) - num(x02_69840))), Value((h4_69842 * 0.9))}; invoke(t155409, NM(44), SITE(104584), t155410, uint32_t(4)); }); });
(void)({ const Value t155411 = c2_69834; invoke(t155411, NM(159), SITE(104585), nullptr, uint32_t(0)); });
{ double e_69844 = 0.0;
for (; (e_69844 < 46.0); (e_69844 = (e_69844 + 1.0))) {
{
Value x_69845 = ({ const Value t155413[] = {x02_69840, x12_69841, Value((({ double t155415 = e_69844; (t155415 + (0.3 * num(({ const Value t155414[] = {Value(j_69836), Value(e_69844)}; call(G.hash_224, undefined, t155414, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_221, undefined, t155413, uint32_t(3)); });
(void)({ const Value t155416 = c2_69834; ({ const Value t155417[] = {add(x_69845, Value((0.5 * m3_69838))), Value((num(y_69839) - (h4_69842 * 0.85)))}; invoke(t155416, NM(166), SITE(104586), t155417, uint32_t(2)); }); });
(void)({ const Value t155418 = c2_69834; ({ const Value t155419[] = {x_69845, Value((num(y_69839) - (h4_69842 * 0.85))), Value((0.5 * m3_69838)), Value((0.22 * m3_69838)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t155418, NM(160), SITE(104587), t155419, uint32_t(7)); }); });
}
} }
(void)({ const Value t155426 = ({ const Value t155420 = K_69830; ({ const Value t155421[] = {({ const Value t155422 = K_69830; ({ const Value t155423[] = {({ const Value t155424 = L3_69835; ({ const Value t155425[] = {q2_69843}; invoke(t155424, NM(267), SITE(104588), t155425, uint32_t(1)); }); }), get(L3_69835, NM(78), SITE(104589)), Value((0.2 + (0.3 * (1.0 - num(get(L3_69835, NM(263), SITE(104590)))))))}; invoke(t155422, NM(234), SITE(104591), t155423, uint32_t(3)); }); })}; invoke(t155420, NM(233), SITE(104592), t155421, uint32_t(1)); }); }); set(c2_69834, NM(25), t155426, SITE(104593)); t155426; });
(void)({ const Value t155427 = c2_69834; invoke(t155427, NM(161), SITE(104594), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_69835, NM(203), SITE(104595)), Value(0.6), 0)) {
{ double e_69846 = 0.0;
for (; (e_69846 < 3.0); (e_69846 = (e_69846 + 1.0))) {
(void)({ const Value t155429[] = {K_69830, Value(({ double t155430 = (num(get(i_69831, NM(77), SITE(104596))) - 14.0); (t155430 + (e_69846 * 13.0)); })), Value((num(get(i_69831, NM(108), SITE(104597))) - 0.8)), ({ Value t155431 = get(i_69831, NM(106), SITE(104598)); add(t155431, Value(e_69846)); }), made(SHAPE(4), {((e_69846 == 1.0) ? TX(61) : TX(625)), Value((truthy(double(i32(e_69846) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2282, undefined, t155429, uint32_t(5)); });
} }
}
return undefined;
}
// brickshrines 76506
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_69868 = c[0]; Value i_69869 = c[1]; Value T4_69870 = c[2]; 
const Value t155491 = T4_69870; needObject(t155491); Value r_69871 = get(t155491, NM(126), SITE(104635)); Value P14_69872 = ({ const Value t155492[] = {K_69868, T4_69870, Value((less(({ const Value t155493[] = {Value(1.0)}; call(r_69871, undefined, t155493, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t155492, uint32_t(4)); }); double n3_69873 = (3.0 + double(i32((num(({ const Value t155494[] = {Value(2.0)}; call(r_69871, undefined, t155494, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69874 = (n3_69873 - 1.0);
for (; (e_69874 >= 0.0); (e_69874 = (e_69874 - 1.0))) {
(void)({ double t155503 = ({ double t155497 = ((e_69874 - ((n3_69873 - 1.0) / 2.0)) * 10.5); (t155497 + (2.0 * num(({ const Value t155496[] = {Value((3.0 + e_69874))}; call(r_69871, undefined, t155496, uint32_t(1)); })))); }); double t155504 = ((e_69874 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155498[] = {Value(10.0)}; call(r_69871, undefined, t155498, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155499[] = {Value((11.0 + e_69874))}; call(r_69871, undefined, t155499, uint32_t(1)); }))))); Value t155505 = ((e_69874 == 1.0) ? Value((less(({ const Value t155500[] = {Value(12.0)}; call(r_69871, undefined, t155500, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155502 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155502, Jmod(num(({ double t155501 = e_69874; add(Value(t155501), get(i_69869, NM(106), SITE(104636))); })), 5.0)); })); Value t155506 = get(T4_69870, NM(240), SITE(104637)); f2782(K_69868, P14_69872, t155503, Value(t155504), t155505, t155506, r_69871, (20.0 + (e_69874 * 3.0)), true); });
} }
if (((less(get(T4_69870, NM(235), SITE(104638)), Value(3.0), 1) && less(get(get(K_69868, NM(171), SITE(104639)), NM(203), SITE(104640)), Value(0.7), 0)) && less(({ const Value t155507[] = {Value(5.0)}; call(r_69871, undefined, t155507, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69875 = ({ Value t155508 = get(i_69869, NM(77), SITE(104641)); add(t155508, Value((num(get(P14_69872, NM(114), SITE(104642))) * 16.0))); });
(void)({ const Value t155509 = K_69868; ({ const Value t155510[] = {X_69875, Value((num(get(i_69869, NM(108), SITE(104643))) - 1.5)), ({ Obj* t155511 = object(3); copyInto(t155511, ({ const Value t155512 = K_69868; ({ const Value t155513[] = {get(i_69869, NM(106), SITE(104644))}; invoke(t155512, NM(353), SITE(104645), t155513, uint32_t(1)); }); })); t155511->put(NM(114), Value((-num(get(P14_69872, NM(114), SITE(104646)))))); t155511->put(NM(57), TX(624)); Value{t155511}; })}; invoke(t155509, NM(125), SITE(104647), t155510, uint32_t(3)); }); });
(void)({ const Value t155514[] = {K_69868, add(X_69875, Value(3.0)), Value((num(get(i_69869, NM(108), SITE(104648))) - 1.5)), Value(double(i32(num(get(i_69869, NM(106), SITE(104649)))) & i32(7.0)))}; call(G.scoot_2296, undefined, t155514, uint32_t(4)); });
}
}
return undefined;
}
// capefarm 77672
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value K_70456 = c[0]; Value i_70457 = c[1]; Value T4_70458 = c[2]; 
const Value t156982 = T4_70458; needObject(t156982); Value r_70459 = get(t156982, NM(126), SITE(105535)); Value d_70460 = ({ const Value t156983[] = {T4_70458}; call(G.flip_2350, undefined, t156983, uint32_t(1)); }); double k_70461 = double(i32((num(({ const Value t156984[] = {Value(2.0)}; call(r_70459, undefined, t156984, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70463 = ({ const Value t156985[] = {K_70456, T4_70458, d_70460}; call(G.P02_2347, undefined, t156985, uint32_t(3)); });
for (Walk t156986(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t156986.next();) { Value a2_70467 = t156986.now();
(void)({ Value t156989 = ({ Value t156987 = get(i_70457, NM(77), SITE(105536)); add(t156987, Value((num(d_70460) * num(a2_70467)))); }); Value t156990 = add(get(i_70457, NM(108), SITE(105537)), Value(2.0)); double t156991 = (11.0 + (3.0 * num(({ const Value t156988[] = {add(a2_70467, Value(60.0))}; call(r_70459, undefined, t156988, uint32_t(1)); })))); double t156992 = double(i32(num(add(get(i_70457, NM(106), SITE(105538)), a2_70467))) & i32(63.0)); f2606(K_70456, TX(7979), t156989, t156990, Value(t156991), Value(t156992), get(T4_70458, NM(240), SITE(105539)), undefined, undefined); });
}
(void)({ Value t156994 = get(T4_70458, NM(240), SITE(105540)); f2852(K_70456, P14_70463, t156994, r_70459, (19.0 + (4.0 * num(({ const Value t156993[] = {Value(3.0)}; call(r_70459, undefined, t156993, uint32_t(1)); })))), k_70461); });
Value Q2_70464 = ({ const Value t156995[] = {K_70456, f11442(24.0, K_70456, i_70457, d_70460), add(get(T4_70458, NM(8), SITE(105541)), Value(1.0)), get(T4_70458, NM(235), SITE(105542)), get(T4_70458, NM(48), SITE(105543)), d_70460}; call(G.pen5_2238, undefined, t156995, uint32_t(6)); });
(void)({ Value t156996 = get(T4_70458, NM(240), SITE(105544)); f2852(K_70456, Q2_70464, t156996, Value(function(w11443, "", 1, {r_70459}, 2)), 11.0, Jmod((k_70461 + 1.0), 3.0)); });
Value w_70465 = ({ const Value t156997 = T4_70458; ({ const Value t156998[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t156997, NM(240), SITE(105545), t156998, uint32_t(1)); }); });
(void)({ const Value t156999 = P14_70463; ({ const Value t157000[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70465}; invoke(t156999, NM(82), SITE(105546), t157000, uint32_t(5)); }); });
(void)({ const Value t157001 = P14_70463; ({ const Value t157002[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70465}; invoke(t157001, NM(82), SITE(105547), t157002, uint32_t(5)); }); });
(void)({ const Value t157003 = P14_70463; ({ const Value t157004[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70465}; invoke(t157003, NM(481), SITE(105548), t157004, uint32_t(2)); }); });
(void)({ const Value t157005 = P14_70463; ({ const Value t157006[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157007 = T4_70458; ({ const Value t157008[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157007, NM(240), SITE(105549), t157008, uint32_t(1)); }); })}; invoke(t157005, NM(245), SITE(105550), t157006, uint32_t(2)); }); });
(void)({ const Value t157009 = P14_70463; ({ const Value t157010[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70465, Value(Jmax(1.0, (0.3 * num(get(T4_70458, NM(235), SITE(105551))))))}; invoke(t157009, NM(246), SITE(105552), t157010, uint32_t(3)); }); });
if (less(get(get(K_70456, NM(171), SITE(105553)), NM(203), SITE(105554)), Value(0.01), 1)) {
(void)({ const Value t157011[] = {K_70456, P14_70463, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM14_2343, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t157011, uint32_t(6)); });
}
return undefined;
}
// granaries 78102
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_70779 = c[0]; Value i_70780 = c[1]; Value T4_70781 = c[2]; 
const Value t158015 = T4_70781; needObject(t158015); Value r_70782 = get(t158015, NM(126), SITE(106109)); Value P14_70783 = ({ const Value t158016[] = {K_70779, T4_70781, ({ const Value t158017[] = {T4_70781}; call(G.flip_2350, undefined, t158017, uint32_t(1)); })}; call(G.P02_2347, undefined, t158016, uint32_t(3)); }); Value hat3_70784 = ({ const Value t158018 = T4_70781; ({ const Value t158019[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t158018, NM(240), SITE(106110), t158019, uint32_t(1)); }); });
{ Box* e_70785 = box(Value(0.0));
for (bool t158020 = false;; t158020 = true) { if (t158020) { e_70785 = box(e_70785->v); (e_70785->v = Value((num(e_70785->v) + 1.0)));
 } if (!less(e_70785->v, Value(4.0), 0)) break;
{
Value Q2_70786 = ({ const Value t158021[] = {K_70779, ({ const Value t158022 = P14_70783; ({ const Value t158023[] = {Value(((-26.0) + (num(e_70785->v) * 17.0)))}; invoke(t158022, NM(83), SITE(106111), t158023, uint32_t(1)); }); }), ({ const Value t158024 = P14_70783; ({ const Value t158025[] = {Value(0.0)}; invoke(t158024, NM(241), SITE(106112), t158025, uint32_t(1)); }); }), get(T4_70781, NM(235), SITE(106113)), get(T4_70781, NM(48), SITE(106114))}; call(G.pen5_2238, undefined, t158021, uint32_t(5)); });
(void)({ Value t158030 = get(T4_70781, NM(240), SITE(106115)); Value t158031 = Value(function(w11484, "", 1, {r_70782, Value(reinterpret_cast<uint64_t>(e_70785), 0)}, 2)); double t158032 = (7.0 + (2.0 * num(({ const Value t158026[] = {e_70785->v}; call(r_70782, undefined, t158026, uint32_t(1)); })))); Value t158033 = add(Value(3.0), ({ const Value t158027[] = {add(e_70785->v, Value(5.0))}; call(r_70782, undefined, t158027, uint32_t(1)); })); f2853(K_70779, Q2_70786, t158030, t158031, Value(t158032), t158033, ({ Value t158029 = G.MUD_2364; element(t158029, double(i32((num(({ const Value t158028[] = {add(e_70785->v, Value(10.0))}; call(r_70782, undefined, t158028, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_70788 = 0.0;
for (; (e_70788 < 8.0); (e_70788 = (e_70788 + 1.0))) {
{
double a2_70789 = ({ double t158036 = ((-30.0) + (e_70788 * 8.4)); (t158036 + (2.0 * num(({ const Value t158035[] = {Value((e_70788 + 20.0))}; call(r_70782, undefined, t158035, uint32_t(1)); })))); }); double h4_70790 = (2.6 + (1.4 * num(({ const Value t158037[] = {Value((e_70788 + 30.0))}; call(r_70782, undefined, t158037, uint32_t(1)); })))); double w_70791 = (1.3 + (0.3 * num(({ const Value t158038[] = {Value((e_70788 + 40.0))}; call(r_70782, undefined, t158038, uint32_t(1)); }))));
(void)({ const Value t158039 = P14_70783; ({ const Value t158040[] = {listed({listed({listed({Value((a2_70789 - (w_70791 * 0.7))), Value(0.0)}), listed({Value((a2_70789 - (w_70791 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_70789 + (w_70791 * 0.7))), Value(0.0)}), listed({Value((a2_70789 + (w_70791 * 0.7))), Value(0.5)})})}), ({ const Value t158041 = T4_70781; ({ const Value t158042[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t158041, NM(240), SITE(106116), t158042, uint32_t(1)); }); }), Value(1.6)}; invoke(t158039, NM(246), SITE(106117), t158040, uint32_t(3)); }); });
(void)({ const Value t158043 = P14_70783; ({ const Value t158044[] = {listed({listed({Value((a2_70789 - w_70791)), Value(0.4)}), listed({Value((a2_70789 - (w_70791 * 1.15))), Value((h4_70790 * 0.7)), Value((a2_70789 - (w_70791 * 0.8))), Value(h4_70790)}), listed({Value((a2_70789 + (w_70791 * 0.8))), Value(h4_70790)}), listed({Value((a2_70789 + (w_70791 * 1.15))), Value((h4_70790 * 0.7)), Value((a2_70789 + w_70791)), Value(0.4)})}), ({ const Value t158045 = T4_70781; ({ const Value t158046[] = {({ Value t158048 = G.MUD_2364; element(t158048, double(i32((num(({ const Value t158047[] = {Value((e_70788 + 50.0))}; call(r_70782, undefined, t158047, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158045, NM(240), SITE(106118), t158046, uint32_t(1)); }); })}; invoke(t158043, NM(481), SITE(106119), t158044, uint32_t(2)); }); });
(void)({ const Value t158049 = P14_70783; ({ const Value t158050[] = {listed({listed({Value((a2_70789 - (w_70791 * 1.3))), Value((h4_70790 - 0.3))}), listed({Value(a2_70789), Value((h4_70790 + 2.1))}), listed({Value((a2_70789 + (w_70791 * 1.3))), Value((h4_70790 - 0.3))})}), hat3_70784}; invoke(t158049, NM(245), SITE(106120), t158050, uint32_t(2)); }); });
(void)({ const Value t158051 = P14_70783; ({ const Value t158052[] = {Value((a2_70789 - 0.25)), Value((h4_70790 * 0.6)), Value(0.5), Value(0.5), ({ const Value t158053[] = {K_70779, Value(0.5)}; call(G.shade6_2349, undefined, t158053, uint32_t(2)); })}; invoke(t158051, NM(82), SITE(106121), t158052, uint32_t(5)); }); });
}
} }
(void)({ Value t158055 = ({ Value t158054 = get(i_70780, NM(77), SITE(106122)); add(t158054, Value((num(get(P14_70783, NM(114), SITE(106123))) * 36.0))); }); Value t158056 = add(get(i_70780, NM(108), SITE(106124)), Value(1.0)); double t158057 = double(i32(num(get(i_70780, NM(106), SITE(106125)))) & i32(7.0)); f2606(K_70779, TX(73), t158055, t158056, Value(8.0), Value(t158057), get(T4_70781, NM(240), SITE(106126)), undefined, undefined); });
(void)({ const Value t158058[] = {K_70779, ({ const Value t158059[] = {K_70779, get(i_70780, NM(106), SITE(106127))}; call(G.day10_2141, undefined, t158059, uint32_t(2)); }), Value(function(w11485, "", 0, {K_70779, i_70780}, 2))}; call(G.show_2143, undefined, t158058, uint32_t(3)); });
return undefined;
}
// buyers2 79959
Value w11612(const Call& c) { (void)c;     Value S37_71343 = c[0]; Value l_71344 = c[1]; 
return ({ const Value t159370 = S37_71343; ({ const Value t159371[] = {Value(function(w11613, "", 0, {l_71344, S37_71343}, 2))}; invoke(t159370, NM(1032), SITE(106941), t159371, uint32_t(1)); }); });
}
// kinds 80267
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71482 = c[0]; 
return ({ Value t159814 = G.POOL_2428; element(t159814, (equal(get(R3_71482, NM(91), SITE(107213)), TX(39)) ? TX(2) : ({ const Value t159813 = get(R3_71482, NM(91), SITE(107211)); truthy(t159813) ? t159813 : (equal(get(R3_71482, NM(64), SITE(107212)), TX(8128)) ? TX(52) : TX(2)); }))); });
}
// function 82679
Value w11834(const Call& c) { (void)c;     Value x_72474 = c[0]; 
return listed({listed({x_72474, Value(0.4)}), listed({x_72474, Value(6.9)})});
}
// icecream 82913
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_72639 = c[0]; Value q2_72640 = c[1]; Value T4_72641 = c[2]; 
(void)({ const Value t162983[] = {K_72639, made(SHAPE(1258), {TX(715), get(q2_72640, NM(77), SITE(109016)), Value(1.0), Value(0.0), Value(5.4), TX(8284), Value(0.0), Value(1.0)}), Value((num(get(q2_72640, NM(108), SITE(109017))) - 1.2)), (less(get(q2_72640, NM(108), SITE(109020)), Value(52.0), 0) ? get(get(K_72639, NM(119), SITE(109018)), NM(40), SITE(109019)) : Value(function(w11855, "", 1, {K_72639, q2_72640}, 2)))}; call(G.park_2480, undefined, t162983, uint32_t(4)); });
double n3_72642 = (2.0 + double(i32((num(({ const Value t162984 = T4_72641; ({ const Value t162985[] = {Value(1.0)}; invoke(t162984, NM(126), SITE(109021), t162985, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72644 = 0.0;
for (; (j_72644 < n3_72642); (j_72644 = (j_72644 + 1.0))) {
(void)({ const Value t162987 = K_72639; ({ const Value t162988[] = {Value(({ double t162989 = (num(get(q2_72640, NM(77), SITE(109022))) - 1.6); (t162989 - (j_72644 * 0.9)); })), add(get(q2_72640, NM(108), SITE(109023)), Value(0.8)), ({ Obj* t162990 = object(3); copyInto(t162990, ({ const Value t162991 = K_72639; ({ const Value t162992[] = {({ Value t162993 = get(q2_72640, NM(110), SITE(109024)); add(t162993, Value((j_72644 * 3.0))); })}; invoke(t162991, NM(353), SITE(109025), t162992, uint32_t(1)); }); })); t162990->put(NM(135), Value((truthy(double(i32(j_72644) & i32(1.0))) ? 0.68 : 1.0))); t162990->put(NM(114), Value(1.0)); Value{t162990}; })}; invoke(t162987, NM(125), SITE(109026), t162988, uint32_t(3)); }); });
} }
if (less(get(get(K_72639, NM(171), SITE(109027)), NM(203), SITE(109028)), Value(0.02), 1)) {
{
Value P14_72645 = ({ const Value t162994[] = {K_72639, T4_72641}; call(G.small6_2477, undefined, t162994, uint32_t(2)); });
(void)({ const Value t162995[] = {K_72639, P14_72645, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2233, NM(805), SITE(109029)), Value(1.2)}; call(G.tube4_2240, undefined, t162995, uint32_t(5)); });
}
}
return undefined;
}
// pelicanposts 83057
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_72755 = c[0]; Value q2_72756 = c[1]; Value T4_72757 = c[2]; 
Value P14_72758 = ({ const Value t163310[] = {K_72755, get(T4_72757, NM(7), SITE(109260)), ({ const Value t163311 = K_72755; ({ const Value t163312[] = {Value(0.0), get(q2_72756, NM(108), SITE(109261))}; invoke(t163311, NM(297), SITE(109262), t163312, uint32_t(2)); }); }), get(T4_72757, NM(235), SITE(109263)), get(T4_72757, NM(239), SITE(109264))}; call(G.pen5_2238, undefined, t163310, uint32_t(5)); });
{ double j_72759 = 0.0;
for (; (j_72759 < 4.0); (j_72759 = (j_72759 + 1.0))) {
{
double a2_72760 = ((-3.6) + (j_72759 * 2.4)); double h4_72761 = (1.6 + (0.5 * num(({ const Value t163314 = T4_72757; ({ const Value t163315[] = {Value(j_72759)}; invoke(t163314, NM(126), SITE(109265), t163315, uint32_t(1)); }); }))));
(void)({ const Value t163316 = P14_72758; ({ const Value t163317[] = {Value((a2_72760 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72761 + 0.6)), ({ const Value t163318 = T4_72757; ({ const Value t163319[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163318, NM(161), SITE(109266), t163319, uint32_t(1)); }); })}; invoke(t163316, NM(82), SITE(109267), t163317, uint32_t(5)); }); });
if (less(({ const Value t163320 = T4_72757; ({ const Value t163321[] = {Value((10.0 + j_72759))}; invoke(t163320, NM(126), SITE(109268), t163321, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163322 = K_72755; ({ const Value t163323[] = {TX(802), add(get(q2_72756, NM(77), SITE(109269)), Value(a2_72760)), get(q2_72756, NM(108), SITE(109270)), made(SHAPE(1805), {({ const Value t163324 = P14_72758; ({ const Value t163325[] = {Value(h4_72761)}; invoke(t163324, NM(241), SITE(109271), t163325, uint32_t(1)); }); }), Value((less(({ const Value t163326 = T4_72757; ({ const Value t163327[] = {Value((20.0 + j_72759))}; invoke(t163326, NM(126), SITE(109272), t163327, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8294)})}; invoke(t163322, NM(944), SITE(109273), t163323, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163328 = P14_72758; ({ const Value t163329[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163330 = T4_72757; ({ const Value t163331[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163330, NM(161), SITE(109274), t163331, uint32_t(1)); }); }), Value(1.2)}; invoke(t163328, NM(246), SITE(109275), t163329, uint32_t(3)); }); });
return undefined;
}
// function 83541
Value w11912(const Call& c) { (void)c;   const Value g_72993 = c.fn->held_()[0];   
return call(g_72993, undefined, nullptr, uint32_t(0));
}
// function 85025
Value w12013(const Call& c) { (void)c;   const double H6_73654 = num(c.fn->held_()[0]);  Value __73661 = c[0]; Value e_73662 = c[1]; 
return listed({listed({Value((-num(f12010(((num(e_73662) * 5.0) + 5.0), H6_73654)))), Value(((num(e_73662) * 5.0) + 5.0))}), listed({f12010(((num(e_73662) * 5.0) + 5.0), H6_73654), Value(((num(e_73662) * 5.0) + 5.0))})});
}
// yachtrow 86100
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_74340 = c[0]; Value i_74341 = c[1]; Value T4_74342 = c[2]; 
Value mat5_74343 = ({ const Value t168041[] = {K_74340}; call(G.near6_2235, undefined, t168041, uint32_t(1)); }); Value z_74344 = get(i_74341, NM(108), SITE(111931)); double m3_74345 = ({ Value t168042 = get(K_74340, NM(181), SITE(111932)); (num(t168042) / num(add(z_74344, get(K_74340, NM(285), SITE(111933))))); }); const Value t168043 = K_74340; needObject(t168043); Value L3_74346 = get(t168043, NM(171), SITE(111934)); Value night11_74347 = ({ const Value t168044 = L3_74346; ({ const Value t168045[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168044, NM(101), SITE(111935), t168045, uint32_t(4)); }); });
{ Box* e_74348 = box(Value(3.0));
for (bool t168046 = false;; t168046 = true) { if (t168046) { e_74348 = box(e_74348->v); (e_74348->v = Value((num(e_74348->v) - 1.0)));
 } if (!less(e_74348->v, Value(0.0), 3)) break;
{
double len2_74350 = (30.0 + (26.0 * num(f12130(1.0, i_74341, e_74348)))); double a2_74351 = ((-96.0) + (num(e_74348->v) * 58.0)); double h4_74352 = (len2_74350 / 34.0); Value P14_74353 = ({ const Value t168047[] = {K_74340, ({ const Value t168048 = K_74340; ({ const Value t168049[] = {add(get(i_74341, NM(77), SITE(111936)), Value(a2_74351)), z_74344}; invoke(t168048, NM(296), SITE(111937), t168049, uint32_t(2)); }); }), ({ const Value t168050 = K_74340; ({ const Value t168051[] = {Value((0.08 * std::sin(num(({ double t168052 = (num(get(K_74340, NM(123), SITE(111938))) * 0.7); add(Value(t168052), e_74348->v); }))))), z_74344}; invoke(t168050, NM(297), SITE(111939), t168051, uint32_t(2)); }); }), Value(m3_74345), get(T4_74342, NM(48), SITE(111940)), Value((truthy(double(i32(num(e_74348->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t168047, uint32_t(6)); }); Value hull6_74354 = ({ const Value t168053[] = {(less(f12130(2.0, i_74341, e_74348), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12130(2.0, i_74341, e_74348), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74343, undefined, t168053, uint32_t(1)); }); Value white2_74355 = ({ const Value t168054[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74343, undefined, t168054, uint32_t(1)); }); Value win3_74356 = ({ const Value t168055 = K_74340; ({ const Value t168056[] = {({ const Value t168057 = K_74340; ({ const Value t168058[] = {({ const Value t168059 = L3_74346; ({ const Value t168060[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168059, NM(267), SITE(111941), t168060, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_74347)))}; invoke(t168057, NM(234), SITE(111942), t168058, uint32_t(3)); }); })}; invoke(t168055, NM(233), SITE(111943), t168056, uint32_t(1)); }); });
(void)({ const double t168061 = 0.9; set(get(K_74340, NM(128), SITE(111944)), NM(162), Value(t168061), SITE(111945)); t168061; });
if ((({ Value t168064 = ({ const Value t168062 = P14_74353; ({ const Value t168063[] = {Value((-60.0))}; invoke(t168062, NM(83), SITE(111946), t168063, uint32_t(1)); }); }); less(t168064, add(get(K_74340, NM(300), SITE(111947)), Value(300.0)), 1); }) || ({ Value t168067 = ({ const Value t168065 = P14_74353; ({ const Value t168066[] = {Value(60.0)}; invoke(t168065, NM(83), SITE(111948), t168066, uint32_t(1)); }); }); less(t168067, Value((num(get(get(K_74340, NM(82), SITE(111949)), NM(7), SITE(111950))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168068 = P14_74353; ({ const Value t168069[] = {listed({listed({Value(((-len2_74350) / 2.0)), Value((-0.4))}), listed({Value((((-len2_74350) / 2.0) - 0.4)), Value((2.4 * h4_74352))}), listed({Value((len2_74350 * 0.28)), Value((2.8 * h4_74352))}), listed({Value((len2_74350 / 2.0)), Value((4.0 * h4_74352))}), listed({Value((len2_74350 * 0.4)), Value(0.4)}), listed({Value((len2_74350 * 0.36)), Value((-0.4))})}), hull6_74354}; invoke(t168068, NM(245), SITE(111951), t168069, uint32_t(2)); }); });
(void)({ const Value t168070 = P14_74353; ({ const Value t168071[] = {listed({listed({listed({Value(((-len2_74350) / 2.0)), Value(0.5)}), listed({Value((len2_74350 * 0.39)), Value(0.7)})})}), ({ const Value t168072[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74343, undefined, t168072, uint32_t(1)); }), Value(1.0)}; invoke(t168070, NM(246), SITE(111952), t168071, uint32_t(3)); }); });
(void)({ const Value t168073 = P14_74353; ({ const Value t168074[] = {listed({listed({listed({Value(((-len2_74350) * 0.4)), Value((1.6 * h4_74352))}), listed({Value((len2_74350 * 0.26)), Value((1.9 * h4_74352))})})}), win3_74356, Value(Jmax(1.2, (0.5 * m3_74345)))}; invoke(t168073, NM(246), SITE(111953), t168074, uint32_t(3)); }); });
(void)({ const Value t168075 = P14_74353; ({ const Value t168076[] = {listed({listed({Value(((-len2_74350) * 0.42)), Value((2.5 * h4_74352))}), listed({Value(((-len2_74350) * 0.4)), Value((4.7 * h4_74352))}), listed({Value((len2_74350 * 0.16)), Value((4.7 * h4_74352))}), listed({Value((len2_74350 * 0.27)), Value((2.8 * h4_74352))})}), white2_74355}; invoke(t168075, NM(245), SITE(111954), t168076, uint32_t(2)); }); });
(void)({ const Value t168077 = P14_74353; ({ const Value t168078[] = {listed({listed({Value(((-len2_74350) * 0.36)), Value((3.0 * h4_74352))}), listed({Value(((-len2_74350) * 0.36)), Value((4.2 * h4_74352))}), listed({Value((len2_74350 * 0.14)), Value((4.2 * h4_74352))}), listed({Value((len2_74350 * 0.22)), Value((3.1 * h4_74352))})}), win3_74356}; invoke(t168077, NM(245), SITE(111955), t168078, uint32_t(2)); }); });
(void)({ const Value t168079 = P14_74353; ({ const Value t168080[] = {listed({listed({Value(((-len2_74350) * 0.3)), Value((4.7 * h4_74352))}), listed({Value(((-len2_74350) * 0.28)), Value((6.7 * h4_74352))}), listed({Value((len2_74350 * 0.04)), Value((6.7 * h4_74352))}), listed({Value((len2_74350 * 0.13)), Value((4.7 * h4_74352))})}), white2_74355}; invoke(t168079, NM(245), SITE(111956), t168080, uint32_t(2)); }); });
(void)({ const Value t168081 = P14_74353; ({ const Value t168082[] = {listed({listed({Value(((-len2_74350) * 0.22)), Value((5.1 * h4_74352))}), listed({Value(((-len2_74350) * 0.22)), Value((6.2 * h4_74352))}), listed({Value((len2_74350 * 0.02)), Value((6.2 * h4_74352))}), listed({Value((len2_74350 * 0.09)), Value((5.1 * h4_74352))})}), win3_74356}; invoke(t168081, NM(245), SITE(111957), t168082, uint32_t(2)); }); });
if ((len2_74350 > 42.0)) {
{
(void)({ const Value t168083 = P14_74353; ({ const Value t168084[] = {listed({listed({Value(((-len2_74350) * 0.2)), Value((6.7 * h4_74352))}), listed({Value(((-len2_74350) * 0.18)), Value((8.2 * h4_74352))}), listed({Value(((-len2_74350) * 0.02)), Value((8.2 * h4_74352))}), listed({Value((len2_74350 * 0.02)), Value((6.7 * h4_74352))})}), white2_74355}; invoke(t168083, NM(245), SITE(111958), t168084, uint32_t(2)); }); });
}
}
(void)({ const Value t168085 = P14_74353; ({ const Value t168086[] = {listed({listed({listed({Value(((-len2_74350) * 0.1)), Value((6.7 * h4_74352))}), listed({Value(((-len2_74350) * 0.13)), Value((11.0 * h4_74352))})}), listed({listed({Value(((-len2_74350) * 0.16)), Value((9.4 * h4_74352))}), listed({Value(((-len2_74350) * 0.08)), Value((9.4 * h4_74352))})})}), white2_74355, Value(1.4)}; invoke(t168085, NM(246), SITE(111959), t168086, uint32_t(3)); }); });
(void)({ const Value t168087 = P14_74353; ({ const Value t168088[] = {Value(((-len2_74350) * 0.13)), Value((11.0 * h4_74352)), Value(0.2), ({ const Value t168089 = K_74340; ({ const Value t168090[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_74346, NM(203), SITE(111960))}; invoke(t168089, NM(233), SITE(111961), t168090, uint32_t(2)); }); }), Value(false)}; invoke(t168087, NM(231), SITE(111962), t168088, uint32_t(5)); }); });
if (less(night11_74347, Value(0.02), 1)) {
{
(void)({ const Value t168091 = P14_74353; ({ const Value t168092[] = {Value(((-len2_74350) * 0.45)), Value((-0.5)), Value((len2_74350 * 0.8)), Value(0.5), ({ const Value t168093 = K_74340; ({ const Value t168094[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_74347)))}; invoke(t168093, NM(233), SITE(111963), t168094, uint32_t(2)); }); }), Value(false)}; invoke(t168091, NM(82), SITE(111964), t168092, uint32_t(6)); }); });
(void)({ const Value t168095[] = {K_74340, ({ const Value t168096 = P14_74353; ({ const Value t168097[] = {Value(0.0)}; invoke(t168096, NM(83), SITE(111965), t168097, uint32_t(1)); }); }), ({ const Value t168098 = P14_74353; ({ const Value t168099[] = {Value((-0.4))}; invoke(t168098, NM(241), SITE(111966), t168099, uint32_t(1)); }); }), Value(((len2_74350 * 0.4) * m3_74345)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_74347)))}; call(G.glow2_2239, undefined, t168095, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// man4 88218
Value f12319(Value x_75121, Value y_75122, double a2_75123, Value B12_75109, Value F6_75119) { if (missing(a2_75123)) a2_75123 = 0.0; 
(void)({ const Value t169451 = B12_75109; ({ const Value t169452[] = {x_75121, add(y_75122, Value(1.5)), Value(0.14), F6_75119}; invoke(t169451, NM(231), SITE(112706), t169452, uint32_t(4)); }); });
(void)({ const Value t169453 = B12_75109; ({ const Value t169454[] = {listed({listed({x_75121, add(y_75122, Value(1.35))}), listed({add(x_75121, Value((a2_75123 * 0.2))), add(y_75122, Value(0.7))})}), F6_75119, Value(0.26)}; invoke(t169453, NM(48), SITE(112707), t169454, uint32_t(3)); }); });
(void)({ const Value t169455 = B12_75109; ({ const Value t169456[] = {listed({listed({add(x_75121, Value((a2_75123 * 0.2))), add(y_75122, Value(0.7))}), listed({Value((num(x_75121) - 0.2)), y_75122})}), F6_75119, Value(0.13)}; invoke(t169455, NM(48), SITE(112708), t169456, uint32_t(3)); }); });
(void)({ const Value t169457 = B12_75109; ({ const Value t169458[] = {listed({listed({add(x_75121, Value((a2_75123 * 0.2))), add(y_75122, Value(0.7))}), listed({add(x_75121, Value(0.25)), add(y_75122, Value(0.05))})}), F6_75119, Value(0.13)}; invoke(t169457, NM(48), SITE(112709), t169458, uint32_t(3)); }); });
(void)({ const Value t169459 = B12_75109; ({ const Value t169460[] = {listed({listed({x_75121, add(y_75122, Value(1.25))}), listed({add(x_75121, Value(0.45)), add(add(y_75122, Value(1.5)), Value((a2_75123 * 0.2)))})}), F6_75119, Value(0.1)}; invoke(t169459, NM(48), SITE(112710), t169460, uint32_t(3)); }); });
return undefined;
}
// chess 88317
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75164 = c[0]; 
(void)({ const Value t169531 = B12_75164; ({ const Value t169532[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2687, 2.0)}; invoke(t169531, NM(82), SITE(112736), t169532, uint32_t(5)); }); });
(void)({ const Value t169533 = B12_75164; ({ const Value t169534[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2687, 1.0)}; invoke(t169533, NM(82), SITE(112737), t169534, uint32_t(5)); }); });
{ double i_75165 = 0.0;
for (; (i_75165 < 6.0); (i_75165 = (i_75165 + 1.0))) {
(void)({ const Value t169536 = B12_75164; ({ const Value t169537[] = {Value(((-0.38) + (i_75165 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_75165, 3.0)))), ((i_75165 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t169536, NM(82), SITE(112738), t169537, uint32_t(6)); }); });
} }
for (Walk t169538(listed({Value((-1.0)), Value(1.0)})); t169538.next();) { Value s2_75166 = t169538.now();
(void)({ const Value t169539 = B12_75164; ({ const Value t169540[] = {Value(((num(s2_75166) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2687, 1.0)}; invoke(t169539, NM(82), SITE(112739), t169540, uint32_t(5)); }); });
}
return undefined;
}
// hallPlace 88898
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value w_75434 = c[0]; Value h4_75435 = c[1]; 
return ({ const Value t170201[] = {w_75434, add(TX(522), Value(Jround(num(get(h4_75435, NM(95), SITE(113171)))))), Value(function(w12402, "", 0, {h4_75435, w_75434}, 2))}; call(G.remember_2743, undefined, t170201, uint32_t(3)); });
}
// up2 88924
Value w12418(const Call& c) { (void)c;     Value K_75460 = c[0]; Value z_75461 = c[1]; 
return Value((std::ceil(((({ double t170225 = ({ double t170224 = ({ Value t170223 = get(K_75460, NM(609), SITE(113200)); (num(t170223) - num(get(get(K_75460, NM(82), SITE(113201)), NM(8), SITE(113202)))); }); (t170224 * num(add(z_75461, get(K_75460, NM(285), SITE(113203))))); }); (t170225 / num(get(K_75460, NM(181), SITE(113204)))); }) + 12.0) / 24.0)) * 24.0));
}
// b 90530
Value w12461(const Call& c) { (void)c;   const Value q2_75560 = c.fn->held_()[0];  Value z_75578 = c[0]; 
return Value((num(({ Value t170440 = get(q2_75560, NM(1056), SITE(113371)); add(t170440, Value(f12459(z_75578, q2_75560))); })) - 14.0));
}
// dot 90814
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75600 = c[0]; Value x_75601 = c[1]; Value y_75602 = c[2]; Value r_75603 = c[3]; Value col_75604 = c[4]; Value a2_75605 = c[5]; 
(void)({ const Value t170474 = ({ const Value t170473[] = {col_75604, a2_75605}; call(G.css2_1625, undefined, t170473, uint32_t(2)); }); set(c2_75600, NM(25), t170474, SITE(113393)); t170474; });
(void)({ const Value t170475 = c2_75600; invoke(t170475, NM(159), SITE(113394), nullptr, uint32_t(0)); });
(void)({ const Value t170476 = c2_75600; ({ const Value t170477[] = {x_75601, y_75602, r_75603, Value(0.0), Value(G.TAU48_2782)}; invoke(t170476, NM(175), SITE(113395), t170477, uint32_t(5)); }); });
(void)({ const Value t170478 = c2_75600; invoke(t170478, NM(161), SITE(113396), nullptr, uint32_t(0)); });
return undefined;
}
// soft5 91018
Value w12474(const Call& c) { (void)c;     Value K_75606 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_75606, NM(171), SITE(113397)), NM(203), SITE(113398))))));
}
// function 91688
Value w12519(const Call& c) { (void)c;   const Value l_75787 = c.fn->held_()[0]; Box* i_75788 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_75789 = c[0]; Value j_75790 = c[1]; 
return ({ const Value t170909 = l_75787; ({ const Value t170910[] = {({ Obj* t170911 = object(3); copyInto(t170911, w_75789); t170911->put(NM(193), glue({TX(8519), i_75788->v, TX(488), j_75790})); t170911->put(NM(267), Value(function(w12520, "paint", 1, {w_75789}, 2))); Value{t170911}; })}; invoke(t170909, NM(2), SITE(113588), t170910, uint32_t(1)); }); });
}
// function 91693
Value w12524(const Call& c) { (void)c;   const double k_75797 = num(c.fn->held_()[0]); const Value B12_75794 = c.fn->held_()[1];  Value q2_75798 = c[0]; 
return listed({Value((num(element(q2_75798, 0.0)) * k_75797)), Value((num(element(q2_75798, 1.0)) * k_75797)), Value(({ Value t170920 = element(q2_75798, 2.0); (num(t170920) * (k_75797 + (0.06 * num(get(B12_75794, NM(115), SITE(113595)))))); }))});
}
// hold4 91968
double f12542(double a2_75959, double b_75960, double f3_75961, Value time_75948, Value i_75944) { Globals& G = *now_; 
double u_75962 = Jmod(num(add(time_75948, Value(Jmod(num(get(i_75944, NM(106), SITE(113958))), 60.0)))), f3_75961);
return ({ Value t171501 = ({ const Value t171499[] = {Value(u_75962), Value(0.0), Value(a2_75959)}; call(G.ease_223, undefined, t171499, uint32_t(3)); }); (num(t171501) * (1.0 - num(({ const Value t171500[] = {Value(u_75962), Value(b_75960), Value((b_75960 + a2_75959))}; call(G.ease_223, undefined, t171500, uint32_t(3)); })))); });
}
// leaves 92213
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_76029 = c[0]; Value P14_76030 = c[1]; Value x02_76031 = c[2]; Value x12_76032 = c[3]; Value y_76033 = c[4]; Value h4_76034 = c[5]; Value sd_76035 = c[6]; Value mat5_76036 = c[7]; Value t171641 = c[8]; if (t171641.undef()) t171641 = Value(0.0); Value n3_76037 = t171641; 
const Value t171642 = K_76029; needObject(t171642); Value c2_76038 = get(t171642, NM(128), SITE(114056));
(void)({ Value t171643 = n3_76037; if (!truthy(t171643)) { t171643 = Value(Jround((((num(x12_76032) - num(x02_76031)) / num(h4_76034)) * 1.7))); n3_76037 = t171643; } t171643; });
{ double e_76039 = 0.0;
for (; (e_76039 < 3.0); (e_76039 = (e_76039 + 1.0))) {
{
(void)({ const Value t171645 = c2_76038; invoke(t171645, NM(159), SITE(114057), nullptr, uint32_t(0)); });
{ double i_76040 = e_76039;
for (; ({ double t171647 = i_76040; less(Value(t171647), n3_76037, 0); }); (void)(i_76040 = (i_76040 + 3.0))) {
{
Value X_76041 = ({ const Value t171648[] = {x02_76031, x12_76032, Value(({ double t171651 = ({ double t171650 = i_76040; (t171650 + (0.5 * num(({ const Value t171649[] = {sd_76035, Value(i_76040)}; call(G.hash_224, undefined, t171649, uint32_t(2)); })))); }); (t171651 / num(n3_76037)); }))}; call(G.mix3_221, undefined, t171648, uint32_t(3)); }); double r_76042 = (num(h4_76034) * (0.4 + (0.35 * num(({ const Value t171652[] = {sd_76035, Value(i_76040), Value(1.0)}; call(G.hash_224, undefined, t171652, uint32_t(3)); }))))); Value Y_76043 = ({ Value t171655 = add(y_76033, Value((r_76042 * 0.55))); add(t171655, Value(({ double t171654 = (num(h4_76034) * 0.5); (t171654 * num(({ const Value t171653[] = {sd_76035, Value(i_76040), Value(2.0)}; call(G.hash_224, undefined, t171653, uint32_t(3)); }))); }))); });
(void)({ const Value t171656 = c2_76038; ({ const Value t171657[] = {({ Value t171660 = ({ const Value t171658 = P14_76030; ({ const Value t171659[] = {X_76041}; invoke(t171658, NM(83), SITE(114058), t171659, uint32_t(1)); }); }); add(t171660, Value((r_76042 * num(get(P14_76030, NM(235), SITE(114059)))))); }), ({ const Value t171661 = P14_76030; ({ const Value t171662[] = {Y_76043}; invoke(t171661, NM(241), SITE(114060), t171662, uint32_t(1)); }); })}; invoke(t171656, NM(166), SITE(114061), t171657, uint32_t(2)); }); });
(void)({ const Value t171663 = c2_76038; ({ const Value t171664[] = {({ const Value t171665 = P14_76030; ({ const Value t171666[] = {X_76041}; invoke(t171665, NM(83), SITE(114062), t171666, uint32_t(1)); }); }), ({ const Value t171667 = P14_76030; ({ const Value t171668[] = {Y_76043}; invoke(t171667, NM(241), SITE(114063), t171668, uint32_t(1)); }); }), Value((r_76042 * num(get(P14_76030, NM(235), SITE(114064))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171663, NM(175), SITE(114065), t171664, uint32_t(5)); }); });
}
} }
(void)({ const Value t171671 = ({ const Value t171669[] = {({ Value t171670 = G.LEAF4_2860; element(t171670, e_76039); })}; call(mat5_76036, undefined, t171669, uint32_t(1)); }); set(c2_76038, NM(25), t171671, SITE(114066)); t171671; });
(void)({ const Value t171672 = c2_76038; invoke(t171672, NM(161), SITE(114067), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 93613
Value w12656(const Call& c) { (void)c;     Value s2_76663 = c[0]; 
return f3374(s2_76663, 0.8);
}
// function 93624
Value w12659(const Call& c) { (void)c;     const Value t173409 = listOf(c[0]); Value k_76666 = element(t173409, 0.0); Value g_76667 = element(t173409, 1.0); 
return listed({k_76666, Value(function(w12660, "", 1, {g_76667}, 2))});
}
// ajisai 93943
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value d_76757 = c[0]; 
return ({ const Value t173525[] = {d_76757, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2954, undefined, t173525, uint32_t(5)); });
}
// whole 94820
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77209 = c[0]; Value f3_77210 = c[1]; Value K_77211 = c[2]; Value P14_77212 = c[3]; Value a2_77213 = c[4]; Value w_77214 = c[5]; Value s2_77215 = c[6]; Value X_77216 = c[7]; Value o_77217 = restArgs(c, 8); 
return ({ const Value t174347[] = {K_77211, glue({n3_77209, s2_77215, TX(115), Value(Jround(num(add(X_77216, a2_77213))))}), ({ const Value t174348 = P14_77212; ({ const Value t174349[] = {Value(0.0)}; invoke(t174348, NM(83), SITE(115515), t174349, uint32_t(1)); }); }), ({ const Value t174350 = P14_77212; ({ const Value t174351[] = {Value(0.0)}; invoke(t174350, NM(241), SITE(115516), t174351, uint32_t(1)); }); }), get(P14_77212, NM(235), SITE(115517)), listed({Value((num(a2_77213) - 5.0)), Value(90.0), add(add(a2_77213, w_77214), Value(5.0)), Value(2.0)}), Value(function(w12771, "", 2, {f3_77210, a2_77213, w_77214, s2_77215, X_77216, o_77217}, 2)), Value(function(w12772, "", 1, {P14_77212}, 2))}; call(G.kept4_1681, undefined, t174347, uint32_t(8)); });
}
// function 95505
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77378 = c.fn->held_()[0]; const Value P14_77379 = c.fn->held_()[1]; const Value G16_77382 = c.fn->held_()[2]; const double n3_77385 = num(c.fn->held_()[3]); const Value X_77383 = c.fn->held_()[4];   
return ({ const Value t174572[] = {K_77378, P14_77379, Value((num(G16_77382) * 0.5)), Value((num(G16_77382) * 0.5)), Value((n3_77385 + 1.0)), X_77383}; call(G.townhouse2_3047, undefined, t174572, uint32_t(6)); });
}
// DAYTIME 98205
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value t_78426 = c[0]; 
return Value(Jmin(1.0, ({ double t177260 = ({ double t177258 = (0.05 + (0.75 * num(({ const Value t177256[] = {t_78426, Value(11.0), Value(2.4)}; call(G.bump_3125, undefined, t177256, uint32_t(3)); })))); (t177258 + (0.8 * num(({ const Value t177257[] = {t_78426, Value(15.6), Value(2.4)}; call(G.bump_3125, undefined, t177257, uint32_t(3)); })))); }); (t177260 + (0.3 * num(({ const Value t177259[] = {t_78426, Value(19.0), Value(1.6)}; call(G.bump_3125, undefined, t177259, uint32_t(3)); })))); })));
}
// function 99633
Value w13108(const Call& c) { (void)c;     Value i_79304 = c[0]; 
return get(i_79304, NM(77), SITE(118414));
}
// species 99792
Value w13123(const Call& c) { (void)c;     Value r_79374 = c[0]; 
return (less(r_79374, Value(0.55), 0) ? listed({TX(2254), Value(5.0), Value(9.0)}) : (less(r_79374, Value(0.8), 0) ? listed({TX(2261), Value(6.0), Value(10.0)}) : listed({TX(2313), Value(5.0), Value(7.0)})));
}
// function 100874
Value w13196(const Call& c) { (void)c; Value self = c.self;    Value a2_79668 = c[0]; Value b_79669 = c[1]; 
Value out10_79670 = Value(array());
(void)({ const Value t180342 = self; ({ const Value t180343[] = {Value((num(add(a2_79668, b_79669)) / 2.0)), Value(function(w13197, "", 1, {a2_79668, b_79669, out10_79670}, 2)), Value(1100.0), Value(4.0)}; invoke(t180342, NM(1773), SITE(118870), t180343, uint32_t(4)); }); });
return out10_79670;
}
// vents 101240
Value w13207(const Call& c) { (void)c;     Value l_79695 = c[0]; Value at14_79696 = c[1]; 
return (truthy(({ Value t180377; t180377 = ({ const Value t180378 = l_79695; if (t180378.none()) goto L180376; lengthOf(t180378, SITE(118889)); }); L180376: t180377; })) ? ({ const Value t180374 = ({ const Value t180372 = ({ const Value t180370 = l_79695; ({ const Value t180371[] = {Value(function(w13208, "", 2, {}, 2))}; invoke(t180370, NM(67), SITE(118886), t180371, uint32_t(1)); }); }); ({ const Value t180373[] = {Value(0.0), Value(12.0)}; invoke(t180372, NM(211), SITE(118887), t180373, uint32_t(2)); }); }); ({ const Value t180375[] = {Value(function(w13209, "", 1, {at14_79696}, 2))}; invoke(t180374, NM(16), SITE(118888), t180375, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// side7 101604
Value f13256(Value u0_79983, Value u1_79984, double y02_79985, double y12_79986, double w2_79987, Value c3_79988, double k_79989, double e_79990, Value L3_79950, double near13_79958, Value m3_79955, Value U2_79953, Value V3_79954) { if (missing(k_79989)) k_79989 = 3.0; if (missing(e_79990)) e_79990 = 0.0; 
return ({ const Value t180828 = L3_79950; ({ const Value t180829[] = {f13253(u0_79983, Value(y02_79985), Value((near13_79958 * (w2_79987 + e_79990))), m3_79955, U2_79953, V3_79954), f13253(u1_79984, Value(y02_79985), Value((near13_79958 * (w2_79987 + e_79990))), m3_79955, U2_79953, V3_79954), f13253(u1_79984, Value(y12_79986), Value((near13_79958 * (w2_79987 + e_79990))), m3_79955, U2_79953, V3_79954), f13253(u0_79983, Value(y12_79986), Value((near13_79958 * (w2_79987 + e_79990))), m3_79955, U2_79953, V3_79954), c3_79988, Value(k_79989)}; invoke(t180828, NM(1623), SITE(119201), t180829, uint32_t(6)); }); });
}
// mixc7 101945
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80089 = c[0]; Value b_80090 = c[1]; Value t_80091 = c[2]; 
return listed({({ const Value t180878[] = {element(a2_80089, 0.0), element(b_80090, 0.0), t_80091}; call(G.mix3_221, undefined, t180878, uint32_t(3)); }), ({ const Value t180879[] = {element(a2_80089, 1.0), element(b_80090, 1.0), t_80091}; call(G.mix3_221, undefined, t180879, uint32_t(3)); }), ({ const Value t180880[] = {element(a2_80089, 2.0), element(b_80090, 2.0), t_80091}; call(G.mix3_221, undefined, t180880, uint32_t(3)); })});
}
// nevada 105451
Value w13470(const Call& c) { (void)c;     Value R3_81299 = c[0]; 
return (truthy(get(R3_81299, NM(574), SITE(120717))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_81299, NM(1537), SITE(120716)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// constructor 105481
Value w13480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81312 = c[0]; Value stamps_81313 = c[1]; 
(void)({ const Value t183833 = gl_81312; set(self, NM(312), t183833, SITE(120739)); t183833; });
(void)({ const Value t183834 = stamps_81313; set(self, NM(121), t183834, SITE(120740)); t183834; });
(void)({ const Value t183837 = ({ const Value t183835 = gl_81312; ({ const Value t183836[] = {Value(G.S14_3370), Value(G.S14_3370)}; invoke(t183835, NM(1319), SITE(120741), t183836, uint32_t(2)); }); }); set(self, NM(1319), t183837, SITE(120742)); t183837; });
(void)({ const Value t183838 = construct(global(NM(396), SITE(120743)), nullptr, uint32_t(0)); set(self, NM(1608), t183838, SITE(120744)); t183838; });
(void)({ const Value t183839 = call(G.sheet3_3373, undefined, nullptr, uint32_t(0)); set(self, NM(128), t183839, SITE(120745)); t183839; });
(void)({ const Value t183841 = ({ const Value t183840[] = {Value((24.0 * 60000.0))}; construct(global(NM(1746), SITE(120746)), t183840, uint32_t(1)); }); set(self, NM(96), t183841, SITE(120747)); t183841; });
(void)({ const Value t183843 = ({ const Value t183842[] = {get(self, NM(96), SITE(120748))}; construct(global(NM(510), SITE(120749)), t183842, uint32_t(1)); }); set(self, NM(181), t183843, SITE(120750)); t183843; });
(void)({ const Value t183845 = ({ const Value t183844[] = {get(self, NM(96), SITE(120751))}; construct(global(NM(1135), SITE(120752)), t183844, uint32_t(1)); }); set(self, NM(851), t183845, SITE(120753)); t183845; });
return self;
}
// function 105539
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81339 = c[0]; Value p_81340 = c[1]; 
{ double i_81341 = 0.0;
for (; (i_81341 < 9.0); (i_81341 = (i_81341 + 1.0))) {
{
double x_81342 = ((num(({ const Value t183907[] = {p_81340, Value(i_81341), Value(21.0)}; call(G.hash_224, undefined, t183907, uint32_t(3)); })) - 0.5) * 1.1); double y_81343 = (0.45 + (0.5 * num(({ const Value t183908[] = {p_81340, Value(i_81341), Value(22.0)}; call(G.hash_224, undefined, t183908, uint32_t(3)); })))); double r_81344 = (0.035 + (0.03 * num(({ const Value t183909[] = {p_81340, Value(i_81341), Value(23.0)}; call(G.hash_224, undefined, t183909, uint32_t(3)); }))));
(void)({ const Value t183910 = c2_81339; invoke(t183910, NM(159), SITE(120793), nullptr, uint32_t(0)); });
(void)({ const Value t183911 = c2_81339; ({ const Value t183912[] = {Value(x_81342), Value(y_81343), Value((r_81344 * 1.15)), Value((r_81344 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t183911, NM(160), SITE(120794), t183912, uint32_t(7)); }); });
(void)({ const Value t183913 = (truthy(Jmod(i_81341, 2.0)) ? TX(1357) : TX(8755)); set(c2_81339, NM(25), t183913, SITE(120795)); t183913; });
(void)({ const Value t183914 = c2_81339; invoke(t183914, NM(161), SITE(120796), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roof 105853
Value w13533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_81582 = c[0]; Value f3_81583 = c[1]; Value lat2_81584 = c[2]; 
Value w_81585 = get(self, NM(4), SITE(121155)); Value s2_81586 = get(f3_81583, NM(77), SITE(121156)); double d_81587 = ({ double t184357 = (num(s2_81586) - num(get(h4_81582, NM(95), SITE(121157)))); Jmin(t184357, (num(get(h4_81582, NM(96), SITE(121158))) - num(s2_81586))); }); Value L3_81588 = Value(function(w13534, "L3", 1, {w_81585, h4_81582, s2_81586, f3_81583, self}, 2)); double a2_81589 = std::fabs(num(lat2_81584));
Value R3_81590 = ((a2_81589 > 60.0) ? ({ const Value t184358[] = {lat2_81584}; call(L3_81588, undefined, t184358, uint32_t(1)); }) : ({ const Value t184359[] = {({ const Value t184361 = ({ const Value t184360[] = {w_81585, h4_81582, Value((-1.0))}; call(G.place32_2779, undefined, t184360, uint32_t(3)); }); ({ const Value t184362[] = {s2_81586, Value(30.0)}; invoke(t184361, NM(249), SITE(121159), t184362, uint32_t(2)); }); }), ({ const Value t184363[] = {lat2_81584}; call(L3_81588, undefined, t184363, uint32_t(1)); }), ({ const Value t184364[] = {Value(a2_81589), Value(4.0), Value(60.0)}; call(G.ease_223, undefined, t184364, uint32_t(3)); })}; call(G.mix3_221, undefined, t184359, uint32_t(3)); }));
(void)(R3_81590 = Value(({ Value t184368 = R3_81590; Jmax(Jmax(num(t184368), ({ double t184367 = (11.5 * (1.0 - num(({ const Value t184365[] = {Value(a2_81589), Value(24.0), Value(80.0)}; call(G.ease_223, undefined, t184365, uint32_t(3)); })))); (t184367 + ((a2_81589 < 80.0) ? (1.6 * num(({ const Value t184366[] = {get(h4_81582, NM(106), SITE(121160)), Value(71.0), Value(((num(lat2_81584) / 9.0) + d_81587))}; call(G.noise_225, undefined, t184366, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_81590;
}
// function 105918
Value w13549(const Call& c) { (void)c;     Value p_81673 = c[0]; Value q2_81674 = c[1]; 
return Value(({ Value t184480 = get(p_81673, NM(95), SITE(121267)); (num(t184480) - num(get(q2_81674, NM(95), SITE(121268)))); }));
}
// function 106072
Value w13584(const Call& c) { (void)c;   const double last4_81841 = num(c.fn->held_()[0]);  Value v_81846 = c[0]; 
return Value(less(v_81846, Value((last4_81841 - 30.0)), 0));
}
// function 106873
Value w13762(const Call& c) { (void)c;     Value e_82766 = c[0]; 
return Value(({ Value t186119 = get(get(e_82766, NM(217), SITE(122359)), NM(7), SITE(122360)); !equal(t186119, ({ 0.0; undefined; })); }));
}
// middle2 107321
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value p_82969 = c[0]; 
double a2_82970 = 0.0; double x_82971 = 0.0;
{ double i_82972 = 0.0; double j_82973 = (num(lengthOf(p_82969, SITE(122531))) - 1.0);
for (; ({ double t186321 = i_82972; less(Value(t186321), lengthOf(p_82969, SITE(122532)), 0); }); (void)(j_82973 = ({ const double t186319 = i_82972; i_82972 = (t186319 + 1.0); t186319; }))) {
{
double k_82974 = ({ double t186324 = ({ Value t186322 = element(element(p_82969, j_82973), 0.0); (num(t186322) * num(element(element(p_82969, i_82972), 1.0))); }); (t186324 - ({ Value t186323 = element(element(p_82969, i_82972), 0.0); (num(t186323) * num(element(element(p_82969, j_82973), 1.0))); })); });
(void)(a2_82970 = (a2_82970 + k_82974));
(void)(x_82971 = ({ double t186326 = x_82971; (t186326 + (num(({ Value t186325 = element(element(p_82969, j_82973), 0.0); add(t186325, element(element(p_82969, i_82972), 0.0)); })) * k_82974)); }));
}
} }
return (less(({ const Value t186328[] = {Value(a2_82970)}; call(G.abs10_3401, undefined, t186328, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_82969, 0.0), 0.0) : Value(({ double t186327 = (x_82971 / 3.0); (t186327 / a2_82970); })));
}
// roam 108354
Value w13853(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_6640;
}
// f0 110562
Value w13959(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_83454 = c.fn->held_()[0]; const Value z_83456 = c.fn->held_()[1];  Value X_83468 = c[0]; 
return (less(side7_83454, Value(0.0), 0) ? ({ const Value t187533 = self; ({ const Value t187534[] = {X_83468, z_83456}; invoke(t187533, NM(12), SITE(123425), t187534, uint32_t(2)); }); }) : ({ const Value t187535 = self; ({ const Value t187536[] = {X_83468, z_83456}; invoke(t187535, NM(300), SITE(123426), t187536, uint32_t(2)); }); }));
}
// function 110848
Value w14009(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_83732 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_83779 = c[0]; Value i2_83780 = c[1]; 
return ({ const Value t188288[] = {v_83779, element(q2_83732->v, i2_83780), Value(0.2)}; call(G.mix3_221, undefined, t188288, uint32_t(3)); });
}
// function 111381
Value w14135(const Call& c) { (void)c;   const Value X_84405 = c.fn->held_()[0]; const Value r_84406 = c.fn->held_()[1];  Value q2_84408 = c[0]; 
return Value((less(X_84405, Value((num(get(q2_84408, NM(77), SITE(125123))) - num(r_84406))), 1) && less(X_84405, add(get(q2_84408, NM(75), SITE(125124)), r_84406), 0)));
}
// stamp 111498
Value w14149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84489 = c[0]; Value out10_84490 = c[1]; Value t189482 = c[2]; if (t189482.undef()) t189482 = Value(2.0); Value level2_84491 = t189482; 
Value slope2_84492 = (equal(get(i_84489, NM(56), SITE(125222)), TX(662)) ? Value(function(w14150, "", 1, {i_84489, self}, 2)) : (equal(get(i_84489, NM(56), SITE(125221)), TX(1966)) ? Value(function(w14151, "", 1, {i_84489, self}, 2)) : null)); Value f3_84493 = element(element(G.LEVELS2_3567, level2_84491), 1.0); Value old3_84495 = get(i_84489, NM(1726), SITE(125223)); Value opt_84496 = made(SHAPE(2020), {get(self, NM(332), SITE(125224)), (truthy(get(i_84489, NM(385), SITE(125226))) ? null : get(i_84489, NM(82), SITE(125225))), Value((!!truthy(get(i_84489, NM(381), SITE(125227))) && !truthy(get(i_84489, NM(385), SITE(125228))))), ({ const bool t189490 = !truthy(get(i_84489, NM(381), SITE(125229))); !t189490 ? Value(t189490) : ((equal(get(i_84489, NM(56), SITE(125243)), TX(662)) || equal(get(i_84489, NM(56), SITE(125244)), TX(1966))) ? ({ const Value t189483[] = {get(i_84489, NM(56), SITE(125230)), slope2_84492}; call(G.read3_3438, undefined, t189483, uint32_t(2)); }) : ((equal(get(i_84489, NM(56), SITE(125241)), TX(1136)) || equal(get(i_84489, NM(56), SITE(125242)), TX(1163))) ? ({ const Value t189484[] = {get(i_84489, NM(56), SITE(125231))}; call(G.read3_3438, undefined, t189484, uint32_t(1)); }) : (equal(get(i_84489, NM(56), SITE(125240)), TX(4185)) ? ({ const Value t189485[] = {get(get(i_84489, NM(551), SITE(125232)), NM(85), SITE(125233))}; call(G.read3_3438, undefined, t189485, uint32_t(1)); }) : (truthy(({ const bool t189489 = equal(get(i_84489, NM(56), SITE(125236)), TX(8801)); !t189489 ? Value(t189489) : ({ const Value t189487 = G.HUTS_3212; ({ const Value t189488[] = {get(get(i_84489, NM(551), SITE(125237)), NM(64), SITE(125238))}; invoke(t189487, NM(57), SITE(125239), t189488, uint32_t(1)); }); }); })) ? ({ const Value t189486[] = {get(get(i_84489, NM(551), SITE(125234)), NM(64), SITE(125235))}; call(G.read3_3438, undefined, t189486, uint32_t(1)); }) : null)))); })});
(void)({ const bool t189491 = true; set(i_84489, NM(858), Value(t189491), SITE(125245)); t189491; });
(void)({ const Value t189492 = level2_84491; set(i_84489, NM(422), t189492, SITE(125246)); t189492; });
(void)({ const bool t189493 = false; set(i_84489, NM(385), Value(t189493), SITE(125247)); t189493; });
Value w_84497 = get(self, NM(4), SITE(125248)); Value st4_84498 = get(self, NM(121), SITE(125249)); Value paint4_84499 = Value(function(w14153, "paint4", 2, {st4_84498, i_84489, opt_84496, f3_84493, old3_84495}, 2));
Value m0_84500 = get(i_84489, NM(235), SITE(125250)); Value g0_84501 = get(i_84489, NM(253), SITE(125251)); Value c0_84502 = get(i_84489, NM(1033), SITE(125252)); Value h0_84503 = get(i_84489, NM(444), SITE(125253));
(void)({ const Value t189497 = ({ const Value t189496 = ({ const Value t189495 = ({ const Value t189494 = null; set(i_84489, NM(444), t189494, SITE(125254)); t189494; }); set(i_84489, NM(1033), t189495, SITE(125255)); t189495; }); set(i_84489, NM(253), t189496, SITE(125256)); t189496; }); set(i_84489, NM(235), t189497, SITE(125257)); t189497; });
{ Finally fin_189498([&] {
(void)({ const Value t189499 = get(self, NM(312), SITE(125258)); ({ const Value t189500[] = {m0_84500}; invoke(t189499, NM(470), SITE(125259), t189500, uint32_t(1)); }); });
(void)({ const Value t189501 = get(self, NM(312), SITE(125260)); ({ const Value t189502[] = {g0_84501}; invoke(t189501, NM(470), SITE(125261), t189502, uint32_t(1)); }); });
(void)({ const Value t189503 = get(self, NM(312), SITE(125262)); ({ const Value t189504[] = {c0_84502}; invoke(t189503, NM(470), SITE(125263), t189504, uint32_t(1)); }); });
(void)({ const Value t189505 = get(self, NM(312), SITE(125264)); ({ const Value t189506[] = {h0_84503}; invoke(t189505, NM(470), SITE(125265), t189506, uint32_t(1)); }); });
});
try {
if (equal(get(i_84489, NM(56), SITE(125266)), TX(661))) {
{
Value c3_84522 = ({ Value t189508 = get(i_84489, NM(37), SITE(125267)); f4196(t189508, get(i_84489, NM(36), SITE(125268))); }); Value t_84523 = ({ const Value t189509 = get(self, NM(312), SITE(125269)); ({ const Value t189510[] = {Value(256.0), Value(128.0)}; invoke(t189509, NM(1319), SITE(125270), t189510, uint32_t(2)); }); });
(void)({ const Value t189511 = get(self, NM(312), SITE(125271)); ({ const Value t189512[] = {t_84523, c3_84522}; invoke(t189511, NM(161), SITE(125272), t189512, uint32_t(2)); }); });
(void)({ const Value t189513 = made(SHAPE(2021), {t_84523, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14154, "free", 0, {t_84523, self}, 2))}); set(i_84489, NM(1726), t189513, SITE(125273)); t189513; });
Value p2_84524 = ({ const Value t189514 = self; ({ const Value t189515[] = {get(i_84489, NM(83), SITE(125274)), out10_84490}; invoke(t189514, NM(173), SITE(125275), t189515, uint32_t(2)); }); });
(void)({ const Value t189516 = self; ({ const Value t189517[] = {i_84489, out10_84490, p2_84524, (less(get(i_84489, NM(84), SITE(125278)), Value(0.0), 0) ? Value(((-num(get(p2_84524, NM(1662), SITE(125276)))) - 1.3)) : add(get(p2_84524, NM(1663), SITE(125277)), Value(1.3))), get(p2_84524, NM(200), SITE(125279))}; invoke(t189516, NM(629), SITE(125280), t189517, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_84489, NM(56), SITE(125281)), TX(1229))) {
{
Value Q3_84525 = ({ const Value t189518 = w_84497; ({ const Value t189519[] = {get(i_84489, NM(83), SITE(125282))}; invoke(t189518, NM(116), SITE(125283), t189519, uint32_t(1)); }); }); Value z_84526 = ({ Value t189524 = ({ const Value t189520[] = {Q3_84525}; call(G.farOf_238, undefined, t189520, uint32_t(1)); }); add(t189524, ({ const Value t189521[] = {Q3_84525, Value((-1.0)), ({ const Value t189522 = get(self, NM(84), SITE(125284)); ({ const Value t189523[] = {get(i_84489, NM(83), SITE(125285)), Value((-1.0))}; invoke(t189522, NM(505), SITE(125286), t189523, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t189521, uint32_t(3)); })); }); Value H7_84527 = ({ const Value t189525 = w_84497; ({ const Value t189526[] = {get(i_84489, NM(83), SITE(125287))}; invoke(t189525, NM(40), SITE(125288), t189526, uint32_t(1)); }); });
(void)({ const Value t189528 = ({ Value t189527 = made(SHAPE(2022), {get(i_84489, NM(83), SITE(125289)), z_84526, H7_84527, Value(15.0), Value(5.0), Value(256.0)}); f14153(t189527, Value(function(w14155, "", 1, {i_84489}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189528, SITE(125290)); t189528; });
if (!truthy(get(i_84489, NM(1726), SITE(125291)))) {
return undefined;
}
Value p2_84528 = ({ const Value t189529 = self; ({ const Value t189530[] = {get(i_84489, NM(83), SITE(125292)), out10_84490}; invoke(t189529, NM(173), SITE(125293), t189530, uint32_t(2)); }); }); Value o_84529 = ({ const Value t189531 = self; ({ const Value t189532[] = {get(i_84489, NM(83), SITE(125294)), p2_84528, get(get(i_84489, NM(1726), SITE(125295)), NM(222), SITE(125296)), ({ const Value t189533[] = {Q3_84525, Value(1.0), ({ const Value t189534 = get(self, NM(84), SITE(125297)); ({ const Value t189535[] = {get(i_84489, NM(83), SITE(125298)), Value(1.0)}; invoke(t189534, NM(505), SITE(125299), t189535, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t189533, uint32_t(3)); }), out10_84490}; invoke(t189531, NM(3192), SITE(125300), t189532, uint32_t(5)); }); });
if (truthy(({ const bool t189537 = !truthy(get(self, NM(325), SITE(125301))); !t189537 ? Value(t189537) : ({ const Value t189536[] = {w_84497, get(i_84489, NM(83), SITE(125302))}; call(G.at8_3282, undefined, t189536, uint32_t(2)); }); }))) {
{
(void)({ const Value t189538 = self; ({ const Value t189539[] = {i_84489, out10_84490, p2_84528, ({ Value t189540 = add(get(p2_84528, NM(1663), SITE(125303)), Value(0.25)); add(t189540, Value(Jmax(0.0, ((-num(get(get(i_84489, NM(1726), SITE(125304)), NM(222), SITE(125305)))) - 0.85)))); }), get(p2_84528, NM(200), SITE(125306)), Value(false), Value((-0.7))}; invoke(t189538, NM(629), SITE(125307), t189539, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t189541 = self; ({ const Value t189542[] = {i_84489, out10_84490, p2_84528, o_84529, get(p2_84528, NM(200), SITE(125308)), Value(false), Value(({ Value t189549 = ({ const Value t189543 = self; ({ const Value t189544[] = {p2_84528, add(o_84529, get(get(i_84489, NM(1726), SITE(125309)), NM(222), SITE(125310)))}; invoke(t189543, NM(2164), SITE(125311), t189544, uint32_t(2)); }); }); Value t189550 = ({ const Value t189545 = self; ({ const Value t189546[] = {p2_84528, o_84529}; invoke(t189545, NM(2164), SITE(125312), t189546, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t189549)), num(t189550)), num(({ const Value t189547 = self; ({ const Value t189548[] = {p2_84528, add(o_84529, get(get(i_84489, NM(1726), SITE(125313)), NM(223), SITE(125314)))}; invoke(t189547, NM(2164), SITE(125315), t189548, uint32_t(2)); }); }))); }))}; invoke(t189541, NM(629), SITE(125316), t189542, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_84489, NM(56), SITE(125317)), TX(2412))) {
{
(void)({ const Value t189554 = ({ Value t189553 = made(SHAPE(2023), {Value((num(get(get(i_84489, NM(110), SITE(125318)), NM(77), SITE(125319))) - 58.0)), Value(26.3), ({ const Value t189551 = w_84497; ({ const Value t189552[] = {Value((num(get(get(i_84489, NM(110), SITE(125320)), NM(77), SITE(125321))) - 58.0))}; invoke(t189551, NM(40), SITE(125322), t189552, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14153(t189553, Value(function(w14157, "", 1, {i_84489}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189554, SITE(125323)); t189554; });
if (!truthy(get(i_84489, NM(1726), SITE(125324)))) {
return undefined;
}
Value p2_84531 = ({ const Value t189555 = self; ({ const Value t189556[] = {get(i_84489, NM(83), SITE(125325)), out10_84490}; invoke(t189555, NM(173), SITE(125326), t189556, uint32_t(2)); }); });
(void)({ const Value t189557 = self; ({ const Value t189558[] = {i_84489, out10_84490, p2_84531, Value(({ Value t189559 = add(get(p2_84531, NM(1663), SITE(125327)), Value(1.4)); (num(t189559) - num(get(get(i_84489, NM(1726), SITE(125328)), NM(222), SITE(125329)))); })), ({ const Value t189560 = self; ({ const Value t189561[] = {p2_84531, Value(1.0), Value(({ Value t189562 = add(get(p2_84531, NM(1663), SITE(125330)), Value(1.4)); (num(t189562) - num(get(get(i_84489, NM(1726), SITE(125331)), NM(222), SITE(125332)))); })), get(i_84489, NM(83), SITE(125333))}; invoke(t189560, NM(1164), SITE(125334), t189561, uint32_t(4)); }); })}; invoke(t189557, NM(629), SITE(125335), t189558, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_84489, NM(56), SITE(125336)), TX(1136)) || equal(get(i_84489, NM(56), SITE(125337)), TX(1163)))) {
{
bool shop2_84533 = equal(get(i_84489, NM(56), SITE(125338)), TX(1136)); Value H7_84534 = ({ const Value t189563 = w_84497; ({ const Value t189564[] = {get(i_84489, NM(550), SITE(125339))}; invoke(t189563, NM(40), SITE(125340), t189564, uint32_t(1)); }); });
(void)({ const Value t189566 = ({ Value t189565 = made(SHAPE(2024), {get(i_84489, NM(550), SITE(125341)), (shop2_84533 ? Value(25.0) : get(G.WC_1083, NM(108), SITE(125342))), H7_84534, Value(26.0), Value(3.0), Value((shop2_84533 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_84533)}); f14153(t189565, Value(function(w14158, "", 1, {Value(shop2_84533), i_84489, H7_84534}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189566, SITE(125343)); t189566; });
if ((!truthy(get(i_84489, NM(1726), SITE(125344))) || !truthy(f4063(i_84489, get(i_84489, NM(56), SITE(125345)), undefined)))) {
return undefined;
}
(void)({ const Value t189568 = i_84489; Value t189567 = get(t189568, NM(927), SITE(125346)); if (!truthy(t189567)) { t189567 = ({ Value t189571 = get(i_84489, NM(550), SITE(125348)); Value t189572 = (shop2_84533 ? Value(G.SHOP2_3356) : get(G.WC_1083, NM(108), SITE(125349))); Value t189573 = listed({(shop2_84533 ? ({ const Value t189569[] = {w_84497, get(i_84489, NM(110), SITE(125350))}; call(G.doorOf_1070, undefined, t189569, uint32_t(2)); }) : Value(({ Value t189570 = get(G.WC_1083, NM(859), SITE(125351)); (num(t189570) - num(get(G.WC_1083, NM(550), SITE(125352)))); })))}); f4093(self, i_84489, out10_84490, t189571, t189572, (shop2_84533 ? 1.0 : (-1.0)), t189573, get(i_84489, NM(111), SITE(125353))); }); set(t189568, NM(927), t189567, SITE(125347)); } t189567; });
(void)f4105(self, i_84489, out10_84490, get(i_84489, NM(927), SITE(125354)));
return undefined;
}
}
if (equal(get(i_84489, NM(56), SITE(125355)), TX(662))) {
{
Value H7_84536 = ({ const Value t189574 = get(self, NM(3091), SITE(125356)); ({ const Value t189575[] = {get(i_84489, NM(1774), SITE(125357)), get(i_84489, NM(108), SITE(125358))}; invoke(t189574, NM(53), SITE(125359), t189575, uint32_t(2)); }); });
(void)({ const Value t189577 = ({ Value t189576 = made(SHAPE(2025), {get(i_84489, NM(1774), SITE(125360)), get(i_84489, NM(108), SITE(125361)), H7_84536, Value(2.2), Value((less(get(i_84489, NM(108), SITE(125362)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_84489, NM(108), SITE(125364)), Value(240.0), 0) && less(get(i_84489, NM(428), SITE(125365)), Value(120.0), 0)) ? 512.0 : (less(get(i_84489, NM(108), SITE(125363)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_84489, NM(767), SITE(125366)), Value(0.5)), get(i_84489, NM(428), SITE(125367)), Value((less(get(i_84489, NM(108), SITE(125370)), Value(200.0), 0) ? 4.0 : (less(get(i_84489, NM(108), SITE(125369)), Value(300.0), 0) ? 2.4 : (less(get(i_84489, NM(108), SITE(125368)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_84489, NM(108), SITE(125371)), Value(600.0), 0))}); f14153(t189576, Value(function(w14159, "", 1, {i_84489}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189577, SITE(125372)); t189577; });
if (!truthy(get(i_84489, NM(1726), SITE(125373)))) {
return undefined;
}
Value solid3_84537 = ({ const bool t189578 = less(get(i_84489, NM(108), SITE(125374)), Value(600.0), 0); !t189578 ? Value(t189578) : f4063(i_84489, TX(662), slope2_84492); });
(void)({ const Value t189579 = self; ({ const Value t189580[] = {i_84489, out10_84490, H7_84536, solid3_84537}; invoke(t189579, NM(3193), SITE(125375), t189580, uint32_t(4)); }); });
if (truthy(solid3_84537)) {
(void)f4105(self, i_84489, out10_84490, ({ const Value t189582 = i_84489; Value t189581 = get(t189582, NM(927), SITE(125376)); if (!truthy(t189581)) { t189581 = ({ Value t189583 = get(i_84489, NM(767), SITE(125378)); Value t189584 = Value(function(w14160, "", 0, {i_84489}, 2)); Value t189585 = Value(function(w14161, "", 3, {i_84489, self}, 2)); f4083(self, i_84489, out10_84490, t189583, t189584, t189585, Value(function(w14162, "", 1, {i_84489, H7_84536, self}, 2))); }); set(t189582, NM(927), t189581, SITE(125377)); } t189581; }));
}
return undefined;
}
}
if (equal(get(i_84489, NM(56), SITE(125379)), TX(664))) {
{
(void)({ const Value t189586 = get(self, NM(325), SITE(125380)); ({ const Value t189587[] = {self, i_84489, out10_84490, paint4_84499}; invoke(t189586, NM(359), SITE(125381), t189587, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_84489, NM(56), SITE(125382)), TX(1966))) {
{
Value X2_84543 = add(get(i_84489, NM(1774), SITE(125383)), Value(25.0)); Value face4_84544 = ({ const Value t189588 = get(i_84489, NM(641), SITE(125384)); truthy(t189588) ? t189588 : get(get(get(st4_84498, NM(4), SITE(125385)), NM(78), SITE(125386)), NM(3194), SITE(125387)); }); Value z_84545 = (truthy(get(i_84489, NM(641), SITE(125395))) ? get(get(i_84489, NM(641), SITE(125388)), NM(108), SITE(125389)) : (truthy(face4_84544) ? ({ const Value t189589 = face4_84544; ({ const Value t189590[] = {({ const Value t189591 = w_84497; ({ const Value t189592[] = {add(X2_84543, Value((truthy(get(i_84489, NM(97), SITE(125392))) ? (num(({ Value t189593 = element(get(i_84489, NM(97), SITE(125390)), 0.0); add(t189593, element(get(i_84489, NM(97), SITE(125391)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t189591, NM(87), SITE(125393), t189592, uint32_t(1)); }); })}; invoke(t189589, NM(108), SITE(125394), t189590, uint32_t(1)); }); }) : Value(60.0))); Value H7_84546 = ({ const Value t189594 = w_84497; ({ const Value t189595[] = {X2_84543}; invoke(t189594, NM(40), SITE(125396), t189595, uint32_t(1)); }); });
(void)({ const Value t189597 = ({ Value t189596 = made(SHAPE(2026), {X2_84543, z_84545, H7_84546, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_84489, NM(1818), SITE(125397)))), Value(25.2), Value(!truthy(get(i_84489, NM(641), SITE(125398)))), Value(!truthy(get(i_84489, NM(641), SITE(125399))))}); f14153(t189596, Value(function(w14163, "", 1, {face4_84544, st4_84498}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189597, SITE(125400)); t189597; });
if (!truthy(get(i_84489, NM(1726), SITE(125401)))) {
return undefined;
}
if (truthy(get(get(i_84489, NM(1726), SITE(125402)), NM(341), SITE(125403)))) {
(void)({ const Value t189598 = get(get(i_84489, NM(1726), SITE(125404)), NM(341), SITE(125405)); set(i_84489, NM(1818), t189598, SITE(125406)); t189598; });
}
(void)({ Value t189600 = get(i_84489, NM(1726), SITE(125408)); ({ const Value t189599 = get(i_84489, NM(1818), SITE(125407)); set(t189600, NM(341), t189599, SITE(125409)); t189599; }); });
Value solid3_84547 = ({ const bool t189601 = !truthy(get(i_84489, NM(641), SITE(125410))); !t189601 ? Value(t189601) : f4063(i_84489, TX(1966), slope2_84492); });
if ((!truthy(solid3_84547) && !truthy(get(i_84489, NM(641), SITE(125411))))) {
{
(void)({ const Value t189602 = get(i_84489, NM(1726), SITE(125412)); invoke(t189602, NM(470), SITE(125413), nullptr, uint32_t(0)); });
(void)({ const Value t189603 = null; set(i_84489, NM(1726), t189603, SITE(125414)); t189603; });
(void)({ const bool t189604 = true; set(i_84489, NM(1731), Value(t189604), SITE(125415)); t189604; });
return undefined;
}
}
(void)({ const Value t189605 = self; ({ const Value t189606[] = {i_84489, out10_84490, solid3_84547}; invoke(t189605, NM(1378), SITE(125416), t189606, uint32_t(3)); }); });
if (truthy(solid3_84547)) {
{
(void)({ const Value t189608 = i_84489; Value t189607 = get(t189608, NM(927), SITE(125417)); if (!truthy(t189607)) { t189607 = ({ Value t189609 = Value(function(w14164, "", 1, {i_84489}, 2)); Value t189610 = Value(function(w14165, "", 1, {}, 2)); f4083(self, i_84489, out10_84490, Value(50.0), t189609, t189610, Value(function(w14166, "", 1, {w_84497, X2_84543, H7_84546}, 2))); }); set(t189608, NM(927), t189607, SITE(125418)); } t189607; });
if (truthy(get(i_84489, NM(97), SITE(125419)))) {
(void)({ Value t189612 = get(i_84489, NM(927), SITE(125421)); ({ const Value t189611 = get(i_84489, NM(97), SITE(125420)); set(t189612, NM(97), t189611, SITE(125422)); t189611; }); });
}
(void)f4105(self, i_84489, out10_84490, get(i_84489, NM(927), SITE(125423)));
if (!truthy(get(i_84489, NM(444), SITE(125424)))) {
{
(void)({ const Value t189613 = get(self, NM(312), SITE(125425)); ({ const Value t189614[] = {get(i_84489, NM(235), SITE(125426))}; invoke(t189613, NM(470), SITE(125427), t189614, uint32_t(1)); }); });
(void)({ const Value t189615 = get(self, NM(312), SITE(125428)); ({ const Value t189616[] = {get(i_84489, NM(1033), SITE(125429))}; invoke(t189615, NM(470), SITE(125430), t189616, uint32_t(1)); }); });
(void)({ const Value t189617 = get(i_84489, NM(1726), SITE(125431)); invoke(t189617, NM(470), SITE(125432), nullptr, uint32_t(0)); });
(void)({ const Value t189620 = ({ const Value t189619 = ({ const Value t189618 = null; set(i_84489, NM(1726), t189618, SITE(125433)); t189618; }); set(i_84489, NM(1033), t189619, SITE(125434)); t189619; }); set(i_84489, NM(235), t189620, SITE(125435)); t189620; });
(void)({ const bool t189621 = true; set(i_84489, NM(1731), Value(t189621), SITE(125436)); t189621; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_84489, NM(56), SITE(125437)), TX(3627))) {
{
Value X2_84552 = add(get(i_84489, NM(1774), SITE(125438)), Value(25.0)); Value G16_84553 = get(i_84489, NM(425), SITE(125439));
(void)({ const Value t189625 = ({ Value t189624 = made(SHAPE(2027), {X2_84552, Value(47.0), ({ const Value t189622 = w_84497; ({ const Value t189623[] = {X2_84552}; invoke(t189622, NM(40), SITE(125440), t189623, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G16_84553) * 1.2))), Value(4.7), Value(17.0)})}); f14153(t189624, Value(function(w14167, "", 1, {st4_84498}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189625, SITE(125441)); t189625; });
if (truthy(get(i_84489, NM(1726), SITE(125442)))) {
(void)({ const Value t189626 = self; ({ const Value t189627[] = {i_84489, out10_84490}; invoke(t189626, NM(3195), SITE(125443), t189627, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t189631 = (equal(get(i_84489, NM(56), SITE(125444)), TX(8801)) && !truthy(get(i_84489, NM(3191), SITE(125445)))); !t189631 ? Value(t189631) : ({ const Value t189630 = get(get(i_84489, NM(551), SITE(125446)), NM(1382), SITE(125447)); truthy(t189630) ? t189630 : ({ const Value t189628 = G.LIVE3_3340; ({ const Value t189629[] = {get(get(i_84489, NM(551), SITE(125448)), NM(64), SITE(125449))}; invoke(t189628, NM(57), SITE(125450), t189629, uint32_t(1)); }); }); }); }))) {
{
Value q3_84555 = get(i_84489, NM(551), SITE(125451)); Value p2_84556 = ({ const Value t189632 = self; ({ const Value t189633[] = {get(i_84489, NM(83), SITE(125452)), out10_84490}; invoke(t189632, NM(173), SITE(125453), t189633, uint32_t(2)); }); }); Value edge5_84557 = (less(get(i_84489, NM(84), SITE(125456)), Value(0.0), 0) ? get(p2_84556, NM(1662), SITE(125454)) : get(p2_84556, NM(1663), SITE(125455))); Value z0_84558 = (less(get(i_84489, NM(84), SITE(125458)), Value(0.0), 0) ? add(Value(30.0), get(p2_84556, NM(1662), SITE(125457))) : Value(35.6)); double lat2_84559 = ({ Value t189637 = get(i_84489, NM(84), SITE(125459)); (num(t189637) * num(add(edge5_84557, (truthy(get(q3_84555, NM(1382), SITE(125466))) ? get(q3_84555, NM(852), SITE(125460)) : Value(({ double t189636 = (truthy(({ const Value t189634 = get(self, NM(84), SITE(125461)); ({ const Value t189635[] = {get(i_84489, NM(83), SITE(125462)), get(i_84489, NM(84), SITE(125463))}; invoke(t189634, NM(505), SITE(125464), t189635, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t189636, (num(get(q3_84555, NM(108), SITE(125465))) - num(z0_84558))); })))))); }); Value z_84560 = ({ const Value t189638 = self; ({ const Value t189639[] = {p2_84556, Value(lat2_84559)}; invoke(t189638, NM(3094), SITE(125467), t189639, uint32_t(2)); }); }); Value feet3_84561 = Value(array()); Value h4_84562 = ({ const Value t189640 = self; ({ const Value t189641[] = {p2_84556, get(i_84489, NM(84), SITE(125468)), Value(std::fabs(lat2_84559)), get(i_84489, NM(83), SITE(125469))}; invoke(t189640, NM(1164), SITE(125470), t189641, uint32_t(4)); }); });
if ((less(h4_84562, Value((num(get(p2_84556, NM(200), SITE(125471))) - 200.0)), 0) || (less(get(i_84489, NM(84), SITE(125472)), Value(0.0), 0) && !equal(({ const Value t189642 = self; ({ const Value t189643[] = {get(i_84489, NM(83), SITE(125473)), z_84560, h4_84562}; invoke(t189642, NM(1469), SITE(125474), t189643, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t189644 = true; set(i_84489, NM(1731), Value(t189644), SITE(125475)); t189644; });
return undefined;
}
}
{ double k_84563 = (-G.FEET_3341);
for (; ({ double t189646 = k_84563; (t189646 <= G.FEET_3341); }); (k_84563 = (k_84563 + 1.0))) {
{
Value X_84564 = ({ Value t189648 = get(i_84489, NM(83), SITE(125476)); add(t189648, Value(({ double t189647 = k_84563; (t189647 * G.STEP10_3342); }))); }); Value P14_84565 = ({ const Value t189649 = self; ({ const Value t189650[] = {X_84564, out10_84490}; invoke(t189649, NM(173), SITE(125477), t189650, uint32_t(2)); }); }); Value e_84566 = (less(get(i_84489, NM(84), SITE(125480)), Value(0.0), 0) ? get(P14_84565, NM(1662), SITE(125478)) : get(P14_84565, NM(1663), SITE(125479)));
{ double j_84567 = (-G.ROWS6_3343);
for (; ({ double t189652 = j_84567; (t189652 <= G.ROWS6_3343); }); (j_84567 = (j_84567 + 1.0))) {
{
double o_84568 = ({ Value t189654 = get(i_84489, NM(84), SITE(125481)); (num(t189654) * (lat2_84559 + ({ double t189653 = j_84567; (t189653 * G.APART2_3344); }))); });
(void)({ const Value t189655 = feet3_84561; ({ const Value t189656[] = {(less(Value(o_84568), add(e_84566, Value(0.3)), 0) ? get(P14_84565, NM(200), SITE(125482)) : ({ const Value t189657 = self; ({ const Value t189658[] = {P14_84565, get(i_84489, NM(84), SITE(125483)), Value(o_84568), X_84564}; invoke(t189657, NM(1164), SITE(125484), t189658, uint32_t(4)); }); }))}; invoke(t189655, NM(2), SITE(125485), t189656, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_84555, NM(1382), SITE(125486)))) {
{
double N8_84569 = ((2.0 * G.ROWS6_3343) + 1.0);
{ double k_84570 = (G.FEET_3341 - 7.0);
for (; ({ double t189660 = k_84570; (t189660 < (G.FEET_3341 + 7.0)); }); (k_84570 = (k_84570 + 1.0))) {
{ double j_84571 = 1.0;
for (; (j_84571 < (N8_84569 - 2.0)); (j_84571 = (j_84571 + 1.0))) {
{
double a2_84572 = ({ double t189662 = (k_84570 * N8_84569); (t189662 + j_84571); }); Value l_84573 = listed({Value(a2_84572), Value((a2_84572 + 1.0)), Value((a2_84572 + N8_84569)), Value(((a2_84572 + N8_84569) + 1.0))}); Value hs_84574 = ({ const Value t189663 = l_84573; ({ const Value t189664[] = {Value(function(w14168, "", 1, {feet3_84561}, 2))}; invoke(t189663, NM(16), SITE(125487), t189664, uint32_t(1)); }); });
if ((({ Value t189669 = ({ const Value t189665 = global(NM(14), SITE(125488)); ({ Arr* t189666 = array(1); spread(t189666, hs_84574); const Value t189666r = invoke(t189665, NM(288), SITE(125489), t189666->a, uint32_t(t189666->n)); keep(t189666); t189666r; }); }); (num(t189669) - num(({ const Value t189667 = global(NM(14), SITE(125490)); ({ Arr* t189668 = array(1); spread(t189668, hs_84574); const Value t189668r = invoke(t189667, NM(287), SITE(125491), t189668->a, uint32_t(t189668->n)); keep(t189668); t189668r; }); }))); }) > 4.0)) {
{
(void)({ const bool t189670 = true; set(i_84489, NM(1731), Value(t189670), SITE(125492)); t189670; });
return undefined;
}
}
Value X_84575 = ({ Value t189673 = get(i_84489, NM(83), SITE(125493)); add(t189673, Value(({ double t189672 = (({ double t189671 = k_84570; (t189671 - G.FEET_3341); }) + 0.5); (t189672 * G.STEP10_3342); }))); }); Value P14_84576 = ({ const Value t189674 = self; ({ const Value t189675[] = {X_84575, out10_84490}; invoke(t189674, NM(173), SITE(125494), t189675, uint32_t(2)); }); }); double o_84577 = ({ Value t189678 = get(i_84489, NM(84), SITE(125495)); (num(t189678) * (lat2_84559 + ({ double t189677 = (({ double t189676 = j_84571; (t189676 - G.ROWS6_3343); }) + 0.5); (t189677 * G.APART2_3344); }))); });
if (less(Value(o_84577), add((less(get(i_84489, NM(84), SITE(125498)), Value(0.0), 0) ? get(P14_84576, NM(1662), SITE(125496)) : get(P14_84576, NM(1663), SITE(125497))), Value(0.4)), 0)) {
continue;
}
double d_84578 = ({ double t189684 = (num(({ Value t189681 = ({ Value t189680 = ({ Value t189679 = element(hs_84574, 0.0); add(t189679, element(hs_84574, 1.0)); }); add(t189680, element(hs_84574, 2.0)); }); add(t189681, element(hs_84574, 3.0)); })) / 4.0); (t189684 - num(({ const Value t189682 = self; ({ const Value t189683[] = {P14_84576, get(i_84489, NM(84), SITE(125499)), Value(o_84577), X_84575}; invoke(t189682, NM(1164), SITE(125500), t189683, uint32_t(4)); }); }))); });
if ((d_84578 > 0.0)) {
for (Walk t189685(l_84573); t189685.next();) { Value m4_84580 = t189685.now();
(void)({ const Value t189686 = feet3_84561; const Value t189687 = m4_84580; const Value t189688 = element(t189686, t189687); const double t189689 = (num(t189688) - (d_84578 + 0.04)); put(t189686, t189687, Value(t189689)); t189689; });
}
}
}
} }
} }
}
}
(void)({ const Value t189690 = made(SHAPE(2028), {get(q3_84555, NM(77), SITE(125501)), get(q3_84555, NM(108), SITE(125502)), get(q3_84555, NM(110), SITE(125503)), get(q3_84555, NM(64), SITE(125504)), get(i_84489, NM(84), SITE(125505)), Value(lat2_84559), feet3_84561, get(q3_84555, NM(1382), SITE(125506))}); set(i_84489, NM(787), t189690, SITE(125507)); t189690; });
return undefined;
}
}
Value P05_84511 = ({ Value t189692; t189692 = ({ const Value t189693 = get(get(w_84497, NM(78), SITE(125508)), NM(3113), SITE(125509)); if (t189693.none()) goto L189691; element(t189693, get(get(i_84489, NM(551), SITE(125510)), NM(64), SITE(125511))); }); L189691: t189692; });
if (truthy(({ const Value t189695 = P05_84511; !truthy(t189695) ? t189695 : Value(({ Value t189694 = get(i_84489, NM(394), SITE(125512)); equal(t189694, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t189698 = ({ Obj* t189696 = object(2); copyInto(t189696, get(i_84489, NM(551), SITE(125513))); t189696->put(NM(108), ({ const Value t189697[] = {get(i_84489, NM(551), SITE(125514)), get(self, NM(3091), SITE(125515))}; call(P05_84511, undefined, t189697, uint32_t(2)); })); Value{t189696}; }); set(i_84489, NM(551), t189698, SITE(125516)); t189698; });
}
Value q2_84512 = get(i_84489, NM(551), SITE(125517)); Value hut8_84513 = ({ const Value t189705 = ({ const bool t189701 = (equal(get(i_84489, NM(56), SITE(125518)), TX(8801)) && !truthy(get(i_84489, NM(3191), SITE(125519)))); !t189701 ? Value(t189701) : ({ const Value t189699 = G.HUTS_3212; ({ const Value t189700[] = {get(q2_84512, NM(64), SITE(125520))}; invoke(t189699, NM(57), SITE(125521), t189700, uint32_t(1)); }); }); }); !truthy(t189705) ? t189705 : Value(!truthy(({ const bool t189704 = less(get(q2_84512, NM(108), SITE(125522)), Value(60.0), 0); !t189704 ? Value(t189704) : ({ const Value t189702 = get(out10_84490, NM(74), SITE(125523)); ({ const Value t189703[] = {Value(function(w14169, "", 1, {i_84489}, 2))}; invoke(t189702, NM(55), SITE(125524), t189703, uint32_t(1)); }); }); }))); }); Value H6_84514 = ({ const Value t189706 = get(self, NM(3091), SITE(125525)); ({ const Value t189707[] = {get(q2_84512, NM(77), SITE(125526)), get(q2_84512, NM(108), SITE(125527))}; invoke(t189706, NM(53), SITE(125528), t189707, uint32_t(2)); }); }); Value ground5_84515 = (less(get(q2_84512, NM(108), SITE(125531)), Value(53.0), 0) ? ({ const Value t189708 = w_84497; ({ const Value t189709[] = {get(q2_84512, NM(77), SITE(125529))}; invoke(t189708, NM(40), SITE(125530), t189709, uint32_t(1)); }); }) : H6_84514);
(void)({ const Value t189713 = ({ const bool t189712 = equal(get(i_84489, NM(56), SITE(125532)), TX(8801)); t189712 ? Value(t189712) : ({ const Value t189710 = G.LEVEL5_3584; ({ const Value t189711[] = {get(q2_84512, NM(85), SITE(125533))}; invoke(t189710, NM(57), SITE(125534), t189711, uint32_t(1)); }); }); }); set(i_84489, NM(634), t189713, SITE(125535)); t189713; });
Value Q2_84516 = (truthy(({ const Value t189715 = get(i_84489, NM(634), SITE(125536)); !truthy(t189715) ? t189715 : Value(less(get(q2_84512, NM(108), SITE(125537)), Value(53.0), 0)); })) ? ({ Obj* t189714 = object(2); copyInto(t189714, q2_84512); t189714->put(NM(108), Value(53.0)); Value{t189714}; }) : q2_84512); bool sight_84517 = equal(get(i_84489, NM(56), SITE(125538)), TX(4185)); double m3_84518 = Jmax((sight_84517 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_84512, NM(108), SITE(125539)))) * 1.25));
(void)({ const Value t189732 = ({ Value t189731 = made(SHAPE(2029), {get(q2_84512, NM(77), SITE(125540)), get(Q2_84516, NM(108), SITE(125541)), (truthy(({ Value t189719; t189719 = ({ const Value t189720 = get(get(get(get(self, NM(121), SITE(125544)), NM(4), SITE(125545)), NM(78), SITE(125546)), NM(1422), SITE(125547)); if (t189720.none()) goto L189718; ({ const Value t189721[] = {get(q2_84512, NM(85), SITE(125548))}; invoke(t189720, NM(57), SITE(125549), t189721, uint32_t(1)); }); }); L189718: t189719; })) ? ({ const Value t189716 = w_84497; ({ const Value t189717[] = {get(q2_84512, NM(77), SITE(125542))}; invoke(t189716, NM(40), SITE(125543), t189717, uint32_t(1)); }); }) : ground5_84515), Value(m3_84518), Value((sight_84517 ? ({ double t189722 = G.SHARP3_3566; (t189722 / Jmax(200.0, num(get(q2_84512, NM(108), SITE(125550))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t189723 = G.ALONG_3581; ({ const Value t189724[] = {get(q2_84512, NM(85), SITE(125551))}; invoke(t189723, NM(57), SITE(125552), t189724, uint32_t(1)); }); }))), Value((truthy(({ const Value t189725 = G.ALONG_3581; ({ const Value t189726[] = {get(q2_84512, NM(85), SITE(125553))}; invoke(t189725, NM(57), SITE(125554), t189726, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t189730 = hut8_84513; truthy(t189730) ? t189730 : Value(((sight_84517 && !truthy(({ const Value t189727 = G.ALONG_3581; ({ const Value t189728[] = {get(q2_84512, NM(85), SITE(125555))}; invoke(t189727, NM(57), SITE(125556), t189728, uint32_t(1)); }); }))) && !truthy(get(({ const Value t189729[] = {get(q2_84512, NM(85), SITE(125557))}; call(G.hintOf_3439, undefined, t189729, uint32_t(1)); }), NM(634), SITE(125558))))); })}); f14153(t189731, Value(function(w14170, "", 1, {i_84489, Value(sight_84517), q2_84512, ground5_84515, Q2_84516}, 2)), st4_84498, i_84489, opt_84496, f3_84493, old3_84495); }); set(i_84489, NM(1726), t189732, SITE(125559)); t189732; });
if (!truthy(get(i_84489, NM(1726), SITE(125560)))) {
return undefined;
}
if (truthy(({ const Value t189736 = ({ const Value t189735 = ({ const bool t189733 = sight_84517; t189733 ? Value(t189733) : hut8_84513; }); !truthy(t189735) ? t189735 : ({ const Value t189734 = get(get(i_84489, NM(1726), SITE(125561)), NM(1724), SITE(125562)); truthy(t189734) ? t189734 : get(i_84489, NM(381), SITE(125563)); }); }); !truthy(t189736) ? t189736 : f4063(i_84489, (truthy(hut8_84513) ? get(q2_84512, NM(64), SITE(125564)) : get(q2_84512, NM(85), SITE(125565))), undefined); }))) {
{
Value lake4_84583 = (less(get(q2_84512, NM(108), SITE(125569)), Value(53.0), 3) ? ({ const Value t189737 = self; ({ const Value t189738[] = {get(q2_84512, NM(77), SITE(125566)), get(q2_84512, NM(108), SITE(125567)), H6_84514}; invoke(t189737, NM(1469), SITE(125568), t189738, uint32_t(3)); }); }) : null); bool wet7_84584 = !equal(lake4_84583, null); Value isle_84585 = ({ const bool t189740 = (wet7_84584 && sight_84517); !t189740 ? Value(t189740) : get(({ const Value t189739[] = {get(q2_84512, NM(85), SITE(125570))}; call(G.hintOf_3439, undefined, t189739, uint32_t(1)); }), NM(1729), SITE(125571)); });
if ((wet7_84584 && less(get(i_84489, NM(84), SITE(125572)), Value(0.0), 1))) {
{
(void)({ const Value t189741 = get(i_84489, NM(1726), SITE(125573)); invoke(t189741, NM(470), SITE(125574), nullptr, uint32_t(0)); });
(void)({ const Value t189742 = null; set(i_84489, NM(1726), t189742, SITE(125575)); t189742; });
(void)({ const bool t189743 = true; set(i_84489, NM(1731), Value(t189743), SITE(125576)); t189743; });
return undefined;
}
}
(void)({ const Value t189745 = i_84489; Value t189744 = get(t189745, NM(927), SITE(125577)); if (!truthy(t189744)) { t189744 = ({ Value t189748 = ({ const Value t189746 = self; ({ const Value t189747[] = {get(i_84489, NM(83), SITE(125579)), out10_84490}; invoke(t189746, NM(173), SITE(125580), t189747, uint32_t(2)); }); }); Value t189749 = (truthy(hut8_84513) ? get(q2_84512, NM(64), SITE(125581)) : get(q2_84512, NM(85), SITE(125582))); f4068(self, i_84489, out10_84490, t189748, t189749, (truthy(isle_84585) ? add(lake4_84583, Value(0.7)) : (wet7_84584 ? H6_84514 : ({ 0.0; undefined; })))); }); set(t189745, NM(927), t189744, SITE(125578)); } t189744; });
(void)({ const Value t189750 = isle_84585; set(get(i_84489, NM(927), SITE(125583)), NM(1729), t189750, SITE(125584)); t189750; });
(void)f4105(self, i_84489, out10_84490, get(i_84489, NM(927), SITE(125585)));
return undefined;
}
}
Value c2_84519 = get(i_84489, NM(1726), SITE(125586)); Value p_84520 = ({ const Value t189751 = self; ({ const Value t189752[] = {get(i_84489, NM(83), SITE(125587)), out10_84490}; invoke(t189751, NM(173), SITE(125588), t189752, uint32_t(2)); }); }); double half5_84521 = ({ double t189753 = (-num(get(c2_84519, NM(222), SITE(125589)))); Jmax(t189753, num(get(c2_84519, NM(223), SITE(125590)))); });
if (({ Value t189754 = get(i_84489, NM(394), SITE(125591)); equal(t189754, ({ 0.0; undefined; })); })) {
{
Value street9_84586 = ({ const bool t189757 = less(get(q2_84512, NM(108), SITE(125592)), Value(60.0), 0); !t189757 ? Value(t189757) : ({ const Value t189755 = get(out10_84490, NM(74), SITE(125593)); ({ const Value t189756[] = {Value(function(w14171, "", 1, {i_84489}, 2))}; invoke(t189755, NM(55), SITE(125594), t189756, uint32_t(1)); }); }); }); Value z0_84587 = (less(get(i_84489, NM(84), SITE(125596)), Value(0.0), 0) ? add(Value(30.0), get(p_84520, NM(1662), SITE(125595))) : Value(35.6)); double off3_84588 = ({ double t189758 = Jmax(2.0, (num(get(q2_84512, NM(108), SITE(125597))) - num(z0_84587))); (t189758 * (truthy(street9_84586) ? 0.42 : 1.0)); });
Value lat2_84589 = (less(get(i_84489, NM(84), SITE(125600)), Value(0.0), 0) ? Value(((-num(get(p_84520, NM(1662), SITE(125598)))) - off3_84588)) : add(get(p_84520, NM(1663), SITE(125599)), Value(off3_84588)));
Value edge5_84590 = (less(get(i_84489, NM(84), SITE(125603)), Value(0.0), 0) ? get(p_84520, NM(1662), SITE(125601)) : get(p_84520, NM(1663), SITE(125602))); bool wet7_84591 = (!equal(({ const Value t189759 = self; ({ const Value t189760[] = {get(q2_84512, NM(77), SITE(125604)), get(q2_84512, NM(108), SITE(125605)), H6_84514}; invoke(t189759, NM(1469), SITE(125606), t189760, uint32_t(3)); }); }), null) && less(get(q2_84512, NM(108), SITE(125607)), Value(53.0), 3)); Value need3_84592 = ({ Value t189764 = add(edge5_84590, (truthy(get(i_84489, NM(3191), SITE(125613))) ? add(get(G.BAY_970, NM(299), SITE(125608)), Value(0.7)) : Value((truthy(({ const bool t189763 = !sight_84517; !t189763 ? Value(t189763) : ({ const Value t189761 = get(self, NM(84), SITE(125609)); ({ const Value t189762[] = {get(i_84489, NM(83), SITE(125610)), get(i_84489, NM(84), SITE(125611))}; invoke(t189761, NM(505), SITE(125612), t189762, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t189764, Value(Jmin(Jmax(num((less(get(i_84489, NM(84), SITE(125616)), Value(0.0), 0) ? get(c2_84519, NM(223), SITE(125614)) : Value((-num(get(c2_84519, NM(222), SITE(125615))))))), Jmin(half5_84521, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_84589))), need3_84592, 0)) {
(void)(lat2_84589 = Value((num(get(i_84489, NM(84), SITE(125617))) * num(need3_84592))));
}
if ((wet7_84591 && less(get(i_84489, NM(84), SITE(125618)), Value(0.0), 1))) {
{
(void)({ const Value t189765 = get(i_84489, NM(1726), SITE(125619)); invoke(t189765, NM(470), SITE(125620), nullptr, uint32_t(0)); });
(void)({ const Value t189766 = null; set(i_84489, NM(1726), t189766, SITE(125621)); t189766; });
(void)({ const bool t189767 = true; set(i_84489, NM(1731), Value(t189767), SITE(125622)); t189767; });
return undefined;
}
}
Value z_84593 = ({ const Value t189768 = self; ({ const Value t189769[] = {p_84520, lat2_84589}; invoke(t189768, NM(3094), SITE(125623), t189769, uint32_t(2)); }); }); Value h4_84594 = ({ const Value t189770 = self; ({ const Value t189771[] = {p_84520, get(i_84489, NM(84), SITE(125624)), Value(std::fabs(num(lat2_84589))), get(i_84489, NM(83), SITE(125625))}; invoke(t189770, NM(1164), SITE(125626), t189771, uint32_t(4)); }); });
if ((less(get(i_84489, NM(84), SITE(125627)), Value(0.0), 0) && less(h4_84594, Value((num(get(p_84520, NM(200), SITE(125628))) - 200.0)), 0))) {
{
(void)({ const Value t189772 = get(i_84489, NM(1726), SITE(125629)); invoke(t189772, NM(470), SITE(125630), nullptr, uint32_t(0)); });
(void)({ const Value t189773 = null; set(i_84489, NM(1726), t189773, SITE(125631)); t189773; });
(void)({ const bool t189774 = true; set(i_84489, NM(1731), Value(t189774), SITE(125632)); t189774; });
return undefined;
}
}
(void)({ const Value t189775 = lat2_84589; set(i_84489, NM(394), t189775, SITE(125633)); t189775; });
Value W8_84595 = (less(get(i_84489, NM(84), SITE(125636)), Value(0.0), 0) ? ({ const Value t189776 = self; ({ const Value t189777[] = {get(i_84489, NM(83), SITE(125634)), z_84593, h4_84594}; invoke(t189776, NM(1469), SITE(125635), t189777, uint32_t(3)); }); }) : null);
(void)({ const Value t189779 = (wet7_84591 ? H6_84514 : Value(Jmax(num(h4_84594), num(({ const Value t189778 = W8_84595; !t189778.none() ? t189778 : Value((-1000000000.0)); }))))); set(i_84489, NM(188), t189779, SITE(125637)); t189779; });
(void)({ const bool t189780 = (wet7_84591 || !equal(W8_84595, null)); set(i_84489, NM(1426), Value(t189780), SITE(125638)); t189780; });
if (equal(get(q2_84512, NM(64), SITE(125639)), TX(1807))) {
{
(void)({ const double t189781 = 0.0; set(i_84489, NM(131), Value(t189781), SITE(125640)); t189781; });
for (Walk t189782(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189782.next();) { Value u_84597 = t189782.now();
(void)({ const double t189788 = ({ Value t189787 = get(i_84489, NM(131), SITE(125641)); Jmin(num(t189787), (({ Value t189786 = ({ const Value t189783 = self; ({ const Value t189784[] = {p_84520, get(i_84489, NM(84), SITE(125642)), Value(({ Value t189785 = add(edge5_84590, Value(0.1)); Jmax(num(t189785), std::fabs(num(add(lat2_84589, u_84597)))); })), get(i_84489, NM(83), SITE(125643))}; invoke(t189783, NM(1164), SITE(125644), t189784, uint32_t(4)); }); }); (num(t189786) - num(get(i_84489, NM(188), SITE(125645)))); }) - 0.2)); }); set(i_84489, NM(131), Value(t189788), SITE(125646)); t189788; });
}
}
} else {
if (((!wet7_84591 && equal(W8_84595, null)) && (({ Value t189789 = get(c2_84519, NM(223), SITE(125647)); (num(t189789) - num(get(c2_84519, NM(222), SITE(125648)))); }) > 6.0))) {
{
Value low9_84598 = get(i_84489, NM(188), SITE(125649)); Value high4_84599 = get(i_84489, NM(188), SITE(125650));
for (Walk t189790(listed({Value((num(get(c2_84519, NM(222), SITE(125651))) * 0.9)), Value((num(get(c2_84519, NM(222), SITE(125652))) * 0.5)), Value((num(get(c2_84519, NM(223), SITE(125653))) * 0.5)), Value((num(get(c2_84519, NM(223), SITE(125654))) * 0.9))})); t189790.next();) { Value u_84600 = t189790.now();
{
Value o_84601 = add(lat2_84589, u_84600);
if (({ double t189791 = (num(o_84601) * num(get(i_84489, NM(84), SITE(125655)))); less(Value(t189791), add(edge5_84590, Value(1.0)), 0); })) {
continue;
}
Value h5_84602 = ({ const Value t189792 = self; ({ const Value t189793[] = {p_84520, get(i_84489, NM(84), SITE(125656)), Value(std::fabs(num(o_84601))), get(i_84489, NM(83), SITE(125657))}; invoke(t189792, NM(1164), SITE(125658), t189793, uint32_t(4)); }); });
(void)(low9_84598 = Value(Jmin(num(low9_84598), num(h5_84602))));
(void)(high4_84599 = Value(Jmax(num(high4_84599), num(h5_84602))));
}
}
if ((((sight_84517 && (half5_84521 < 45.0)) && (({ Value t189794 = high4_84599; (num(t189794) - num(low9_84598)); }) > 0.7)) && (({ Value t189795 = high4_84599; (num(t189795) - num(low9_84598)); }) < 7.0))) {
{
(void)({ const double t189796 = (num(high4_84599) - 0.3); set(i_84489, NM(188), Value(t189796), SITE(125659)); t189796; });
(void)({ const Value t189797 = low9_84598; set(i_84489, NM(736), t189797, SITE(125660)); t189797; });
}
} else {
(void)({ const double t189798 = 1.0; set(i_84489, NM(3196), Value(t189798), SITE(125661)); t189798; });
}
}
} else {
if (((!wet7_84591 && equal(W8_84595, null)) && (({ Value t189799 = get(c2_84519, NM(223), SITE(125662)); (num(t189799) - num(get(c2_84519, NM(222), SITE(125663)))); }) > 1.6))) {
(void)({ const double t189800 = 1.0; set(i_84489, NM(3196), Value(t189800), SITE(125664)); t189800; });
}
}
}
if (truthy(({ const Value t189802 = ({ const Value t189801 = get(i_84489, NM(3196), SITE(125665)); !truthy(t189801) ? t189801 : Value(!sight_84517); }); !truthy(t189802) ? t189802 : Value(!equal(get(q2_84512, NM(64), SITE(125666)), TX(1807))); }))) {
{ Value u_84603 = get(c2_84519, NM(222), SITE(125667)); Value was_84604 = null;
for (; ({ Value t189804 = u_84603; less(t189804, get(c2_84519, NM(223), SITE(125668)), 2); }); (void)(u_84603 = add(u_84603, Value(2.0)))) {
{
Value o_84605 = ({ Value t189805 = lat2_84589; add(t189805, u_84603); });
if (({ double t189806 = (num(o_84605) * num(get(i_84489, NM(84), SITE(125669)))); less(Value(t189806), add(edge5_84590, Value(1.0)), 0); })) {
continue;
}
Value h5_84606 = ({ const Value t189807 = self; ({ const Value t189808[] = {p_84520, get(i_84489, NM(84), SITE(125670)), Value(std::fabs(num(o_84605))), get(i_84489, NM(83), SITE(125671))}; invoke(t189807, NM(1164), SITE(125672), t189808, uint32_t(4)); }); });
if ((!equal(was_84604, null) && (std::fabs((num(h5_84606) - num(was_84604))) > 2.0))) {
{
(void)({ const Value t189809 = get(i_84489, NM(1726), SITE(125673)); invoke(t189809, NM(470), SITE(125674), nullptr, uint32_t(0)); });
(void)({ const Value t189810 = null; set(i_84489, NM(1726), t189810, SITE(125675)); t189810; });
(void)({ const bool t189811 = true; set(i_84489, NM(1731), Value(t189811), SITE(125676)); t189811; });
return undefined;
}
}
(void)(was_84604 = h5_84606);
}
} }
}
}
}
if (truthy(({ const Value t189817 = ({ const Value t189812 = G.ALONG_3581; ({ const Value t189813[] = {get(q2_84512, NM(85), SITE(125677))}; invoke(t189812, NM(57), SITE(125678), t189813, uint32_t(1)); }); }); truthy(t189817) ? t189817 : Value((sight_84517 && ({ Value t189816 = (less(get(i_84489, NM(84), SITE(125682)), Value(0.0), 0) ? get(c2_84519, NM(223), SITE(125679)) : Value(({ double t189814 = (-num(get(c2_84519, NM(222), SITE(125680)))); Jmax(t189814, num(get(c2_84519, NM(223), SITE(125681)))); }))); less(t189816, Value((({ double t189815 = std::fabs(num(get(i_84489, NM(394), SITE(125683)))); (t189815 - num((less(get(i_84489, NM(84), SITE(125686)), Value(0.0), 0) ? get(p_84520, NM(1662), SITE(125684)) : get(p_84520, NM(1663), SITE(125685))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t189820 = ({ const Value t189818 = G.ALONG_3581; ({ const Value t189819[] = {get(q2_84512, NM(85), SITE(125687))}; invoke(t189818, NM(57), SITE(125688), t189819, uint32_t(1)); }); }); truthy(t189820) ? t189820 : get(i_84489, NM(1426), SITE(125689)); }))) {
(void)({ const Value t189821 = self; ({ const Value t189822[] = {i_84489, out10_84490}; invoke(t189821, NM(366), SITE(125690), t189822, uint32_t(2)); }); });
} else {
(void)({ const Value t189823 = self; ({ const Value t189824[] = {i_84489, out10_84490, ground5_84515}; invoke(t189823, NM(2311), SITE(125691), t189824, uint32_t(3)); }); });
}
(void)({ const bool t189825 = true; set(i_84489, NM(151), Value(t189825), SITE(125692)); t189825; });
(void)({ const Value t189826 = ({ 0.0; undefined; }); set(i_84489, NM(736), t189826, SITE(125693)); t189826; });
}
} else {
if (truthy(get(i_84489, NM(3196), SITE(125694)))) {
(void)({ const Value t189827 = self; ({ const Value t189828[] = {i_84489, out10_84490, p_84520, ground5_84515, Value((less(get(i_84489, NM(84), SITE(125695)), Value(0.0), 1) && !truthy(get(get(i_84489, NM(1726), SITE(125696)), NM(37), SITE(125697)))))}; invoke(t189827, NM(3196), SITE(125698), t189828, uint32_t(5)); }); });
} else {
(void)({ const Value t189829 = self; ({ const Value t189830[] = {i_84489, out10_84490, p_84520, get(i_84489, NM(394), SITE(125699)), Value(({ Value t189832 = get(i_84489, NM(188), SITE(125700)); (num(t189832) - (truthy(({ const bool t189831 = sight_84517; !t189831 ? Value(t189831) : get(i_84489, NM(634), SITE(125701)); })) ? 0.25 : 0.0)); })), Value((less(get(i_84489, NM(84), SITE(125702)), Value(0.0), 1) && !truthy(get(get(i_84489, NM(1726), SITE(125703)), NM(37), SITE(125704))))), get(i_84489, NM(131), SITE(125705))}; invoke(t189829, NM(629), SITE(125706), t189830, uint32_t(7)); }); });
}
}
if (({ Value t189833 = get(i_84489, NM(736), SITE(125707)); !equal(t189833, ({ 0.0; undefined; })); })) {
(void)({ const Value t189834 = self; ({ const Value t189835[] = {i_84489, out10_84490}; invoke(t189834, NM(3197), SITE(125708), t189835, uint32_t(2)); }); });
}
if (truthy(({ Value t189837; t189837 = ({ const Value t189839 = ({ const Value t189838 = get(i_84489, NM(1726), SITE(125709)); if (t189838.none()) goto L189836; get(t189838, NM(1666), SITE(125710)); }); if (t189839.none()) goto L189836; lengthOf(t189839, SITE(125711)); }); L189836: t189837; }))) {
{
Value c3_84607 = get(i_84489, NM(1726), SITE(125712)); bool flip4_84608 = (less(get(i_84489, NM(84), SITE(125713)), Value(0.0), 1) && !truthy(get(c3_84607, NM(37), SITE(125714)))); Value l0_84609 = ({ const Value t189840[] = {p_84520, get(i_84489, NM(394), SITE(125715))}; call(G.bow2_3190, undefined, t189840, uint32_t(2)); });
(void)({ const Value t189842 = ({ const Value t189841[] = {get(c3_84607, NM(1666), SITE(125716)), Value(function(w14172, "", 2, {i_84489, out10_84490, Value(flip4_84608), c3_84607, p_84520, l0_84609, self}, 2))}; call(G.vents_3217, undefined, t189841, uint32_t(2)); }); set(i_84489, NM(1666), t189842, SITE(125717)); t189842; });
}
}
if (!sight_84517) {
(void)({ const bool t189843 = true; set(i_84489, NM(2096), Value(t189843), SITE(125718)); t189843; });
}
}
 catch (Thrown& t189507) { (void)t189507; Value e_84614 = t189507.v;
(void)({ const bool t189844 = !truthy(get(i_84489, NM(235), SITE(125719))); set(i_84489, NM(1731), Value(t189844), SITE(125720)); t189844; });
if (!truthy(get(self, NM(2337), SITE(125721)))) {
(void)({ const Value t189845 = construct(global(NM(454), SITE(125722)), nullptr, uint32_t(0)); set(self, NM(2337), t189845, SITE(125723)); t189845; });
}
Value n3_84615 = ({ const Value t189853 = ({ const Value t189852 = ({ Value t189847; t189847 = ({ const Value t189848 = get(i_84489, NM(551), SITE(125724)); if (t189848.none()) goto L189846; get(t189848, NM(85), SITE(125725)); }); L189846: t189847; }); truthy(t189852) ? t189852 : ({ Value t189850; t189850 = ({ const Value t189851 = get(i_84489, NM(551), SITE(125726)); if (t189851.none()) goto L189849; get(t189851, NM(64), SITE(125727)); }); L189849: t189850; }); }); truthy(t189853) ? t189853 : get(i_84489, NM(56), SITE(125728)); });
if (!truthy(({ const Value t189854 = get(self, NM(2337), SITE(125729)); ({ const Value t189855[] = {n3_84615}; invoke(t189854, NM(57), SITE(125730), t189855, uint32_t(1)); }); }))) {
{
(void)({ const Value t189856 = get(self, NM(2337), SITE(125731)); ({ const Value t189857[] = {n3_84615}; invoke(t189856, NM(232), SITE(125732), t189857, uint32_t(1)); }); });
(void)({ const Value t189858 = global(NM(2276), SITE(125733)); ({ const Value t189859[] = {TX(8803), n3_84615, get(e_84614, NM(2593), SITE(125734))}; invoke(t189858, NM(36), SITE(125735), t189859, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 111568
Value w14162(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_84489 = c.fn->held_()[0]; const Value H7_84536 = c.fn->held_()[1];  Value x_84542 = c[0]; 
return Value((num(({ const Value t189894 = get(self, NM(3091), SITE(125781)); ({ const Value t189895[] = {add(get(i_84489, NM(1774), SITE(125782)), x_84542), get(i_84489, NM(108), SITE(125783))}; invoke(t189894, NM(53), SITE(125784), t189895, uint32_t(2)); }); })) - num(H7_84536)));
}
// function 111577
Value w14163(const Call& c) { (void)c;   const Value face4_84544 = c.fn->held_()[0]; const Value st4_84498 = c.fn->held_()[1];  Value K_84548 = c[0]; 
(void)({ const Value t189901 = ({ const Value t189900 = ({ const Value t189899 = ({ Value t189897; t189897 = ({ const Value t189898 = face4_84544; if (t189898.none()) goto L189896; get(t189898, NM(307), SITE(125785)); }); L189896: t189897; }); truthy(t189899) ? t189899 : get(get(get(st4_84498, NM(4), SITE(125786)), NM(78), SITE(125787)), NM(1365), SITE(125788)); }); truthy(t189900) ? t189900 : get(K_84548, NM(1365), SITE(125789)); }); ({ const Value t189902[] = {({ Obj* t189903 = object(2); copyInto(t189903, K_84548); t189903->put(NM(388), Value(true)); Value{t189903}; })}; call(t189901, undefined, t189902, uint32_t(1)); }); });
return undefined;
}
// land 111844
Value w14185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_84742 = c.fn->held_()[0]; const Value sg_84745 = c.fn->held_()[1];  Value X_84761 = c[0]; Value o_84762 = c[1]; 
Value p_84763 = ({ const Value t190163 = self; ({ const Value t190164[] = {X_84761, out10_84742}; invoke(t190163, NM(173), SITE(126128), t190164, uint32_t(2)); }); });
return (({ double t190167 = (num(o_84762) * num(sg_84745)); less(Value(t190167), add((less(sg_84745, Value(0.0), 0) ? get(p_84763, NM(1662), SITE(126131)) : get(p_84763, NM(1663), SITE(126132))), Value(1.0)), 0); }) ? get(p_84763, NM(200), SITE(126129)) : ({ const Value t190165 = self; ({ const Value t190166[] = {p_84763, sg_84745, Value(std::fabs(num(o_84762))), X_84761}; invoke(t190165, NM(1164), SITE(126130), t190166, uint32_t(4)); }); }));
}
// nose 116252
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85878 = c[0]; 
(void)({ const Value t194030 = P14_85878; ({ const Value t194031[] = {({ const Value t194032[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194032, uint32_t(4)); }), TX(2503)}; invoke(t194030, NM(96), SITE(128130), t194031, uint32_t(2)); }); });
{ double x_85879 = 8.0;
for (; (x_85879 < 112.0); (void)(x_85879 = (x_85879 + 15.0))) {
(void)({ const Value t194034 = P14_85878; ({ const Value t194035[] = {({ const Value t194036[] = {Value(x_85879), Value(146.0), Value((x_85879 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3625, undefined, t194036, uint32_t(5)); }), TX(1424), Value(0.18)}; invoke(t194034, NM(96), SITE(128131), t194035, uint32_t(3)); }); });
} }
(void)({ const Value t194037 = P14_85878; ({ const Value t194038[] = {({ const Value t194039[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194039, uint32_t(4)); }), TX(1424)}; invoke(t194037, NM(96), SITE(128132), t194038, uint32_t(2)); }); });
(void)({ const Value t194040 = P14_85878; ({ const Value t194041[] = {({ const Value t194042[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3626, undefined, t194042, uint32_t(4)); }), TX(1424)}; invoke(t194040, NM(96), SITE(128133), t194041, uint32_t(2)); }); });
return undefined;
}
// first 118080
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86235 = c[0]; Value back5_86236 = c[1]; 
(void)({ const Value t196106 = P14_86235; ({ const Value t196107[] = {({ const Value t196108[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3625, undefined, t196108, uint32_t(5)); }), TX(2542)}; invoke(t196106, NM(96), SITE(128822), t196107, uint32_t(2)); }); });
(void)({ const Value t196109 = P14_86235; ({ const Value t196110[] = {TX(9109), Value(0.7), TX(1424), Value(0.4)}; invoke(t196109, NM(1799), SITE(128823), t196110, uint32_t(4)); }); });
if (!truthy(back5_86236)) {
{
(void)({ const Value t196111 = P14_86235; ({ const Value t196112[] = {({ const Value t196113[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3625, undefined, t196113, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196111, NM(181), SITE(128824), t196112, uint32_t(2)); }); });
(void)({ Value t196114 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196115 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4576(P14_86235, Value(0.0), Value(160.0), 1.0, t196114, t196115, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t196116 = P14_86235; ({ const Value t196117[] = {({ const Value t196118[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3625, undefined, t196118, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t196116, NM(96), SITE(128825), t196117, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t196119 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196120 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4576(P14_86235, Value(0.0), Value(160.0), 1.0, t196119, t196120, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_86238 = ({ const Value t196121[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3625, undefined, t196121, uint32_t(5)); });
(void)({ const Value t196122 = P14_86235; ({ const Value t196123[] = {d_86238, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t196122, NM(181), SITE(128826), t196123, uint32_t(2)); }); });
(void)({ const Value t196124 = P14_86235; ({ const Value t196125[] = {d_86238, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196124, NM(236), SITE(128827), t196125, uint32_t(4)); }); });
(void)({ const Value t196126 = P14_86235; ({ const Value t196127[] = {d_86238, Value(0.6), TX(1424), Value(0.7)}; invoke(t196126, NM(183), SITE(128828), t196127, uint32_t(4)); }); });
}
}
Value r_86237 = ({ const Value t196128[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t196128, uint32_t(7)); });
(void)({ const Value t196129 = P14_86235; ({ const Value t196130[] = {r_86237, TX(2555)}; invoke(t196129, NM(181), SITE(128829), t196130, uint32_t(2)); }); });
(void)({ const Value t196131 = P14_86235; ({ const Value t196132[] = {r_86237, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196131, NM(236), SITE(128830), t196132, uint32_t(4)); }); });
(void)({ const Value t196133 = P14_86235; ({ const Value t196134[] = {r_86237, Value(0.5), TX(1424), Value(0.5)}; invoke(t196133, NM(183), SITE(128831), t196134, uint32_t(4)); }); });
return undefined;
}
// function 118132
Value w14622(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86242 = c.fn->held_()[0];   
(void)({ const Value t196202[] = {P14_86242, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3636, undefined, t196202, uint32_t(4)); });
(void)f4552(P14_86242, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// first 118651
Value w14671(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86337 = c[0]; Value back5_86338 = c[1]; 
for (Walk t196696(listed({Value(118.0)})); t196696.next();) { Value x_86340 = t196696.now();
{
Value d_86341 = ({ const Value t196697[] = {Value((num(x_86340) - 33.0)), Value(0.0), add(x_86340, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3625, undefined, t196697, uint32_t(5)); });
(void)({ const Value t196698 = P14_86337; ({ const Value t196699[] = {d_86341, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t196698, NM(96), SITE(128991), t196699, uint32_t(2)); }); });
{ double y_86342 = 5.0;
for (; (y_86342 < 118.0); (void)(y_86342 = (y_86342 + 12.0))) {
{
(void)({ const Value t196701 = P14_86337; ({ const Value t196702[] = {({ const Value t196703[] = {Value((num(x_86340) - 31.0)), Value(y_86342), add(x_86340, Value(31.0)), Value((y_86342 + 7.0)), Value(1.6)}; call(G.bx_3625, undefined, t196703, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t196701, NM(96), SITE(128992), t196702, uint32_t(2)); }); });
(void)({ const Value t196704 = P14_86337; ({ const Value t196705[] = {glue({TX(1643), Value((num(x_86340) - 31.0)), TX(1), Value((y_86342 + 7.0)), TX(2495), add(x_86340, Value(31.0)), TX(1), Value((y_86342 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t196704, NM(1799), SITE(128993), t196705, uint32_t(4)); }); });
(void)({ const Value t196706 = P14_86337; ({ const Value t196707[] = {({ const Value t196708[] = {Value((num(x_86340) - 5.0)), Value((y_86342 + 1.0)), add(x_86340, Value(5.0)), Value((y_86342 + 6.0)), Value(1.0)}; call(G.bx_3625, undefined, t196708, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t196706, NM(96), SITE(128994), t196707, uint32_t(2)); }); });
}
} }
(void)({ const Value t196709 = P14_86337; ({ const Value t196710[] = {d_86341, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t196709, NM(1800), SITE(128995), t196710, uint32_t(4)); }); });
(void)({ const Value t196711 = P14_86337; ({ const Value t196712[] = {({ const Value t196713[] = {Value((num(x_86340) - 34.0)), Value(116.0), add(x_86340, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3625, undefined, t196713, uint32_t(5)); }), TX(1446)}; invoke(t196711, NM(96), SITE(128996), t196712, uint32_t(2)); }); });
(void)({ const Value t196714 = P14_86337; ({ const Value t196715[] = {({ const Value t196716[] = {Value((num(x_86340) - 34.0)), Value(116.0), add(x_86340, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3625, undefined, t196716, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196714, NM(1800), SITE(128997), t196715, uint32_t(4)); }); });
}
}
Value c2_86339 = ({ const Value t196717[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3624, undefined, t196717, uint32_t(6)); });
if (truthy(back5_86338)) {
{
(void)({ const Value t196718 = P14_86337; ({ const Value t196719[] = {c2_86339, TX(1416)}; invoke(t196718, NM(181), SITE(128998), t196719, uint32_t(2)); }); });
(void)({ const Value t196720 = P14_86337; ({ const Value t196721[] = {c2_86339, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196720, NM(236), SITE(128999), t196721, uint32_t(4)); }); });
(void)({ const Value t196722[] = {P14_86337, ({ const Value t196723[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3625, undefined, t196723, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3668, undefined, t196722, uint32_t(5)); });
(void)({ const Value t196724 = P14_86337; ({ const Value t196725[] = {({ const Value t196726[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3625, undefined, t196726, uint32_t(5)); }), TX(2525)}; invoke(t196724, NM(96), SITE(129000), t196725, uint32_t(2)); }); });
Value k_86343 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t196727(k_86343); t196727.next();) { const Value t196728 = listOf(t196727.now()); Value x_86344 = element(t196728, 0.0); Value y_86345 = element(t196728, 1.0); Value w_86346 = element(t196728, 2.0); Value h4_86347 = element(t196728, 3.0); Value col_86348 = element(t196728, 4.0);
{
Value d_86349 = ({ const Value t196729[] = {x_86344, y_86345, add(x_86344, w_86346), add(y_86345, h4_86347), Value(3.0)}; call(G.bx_3625, undefined, t196729, uint32_t(5)); });
(void)({ const Value t196730 = P14_86337; ({ const Value t196731[] = {d_86349, col_86348}; invoke(t196730, NM(181), SITE(129001), t196731, uint32_t(2)); }); });
(void)({ const Value t196732 = P14_86337; ({ const Value t196733[] = {d_86349, y_86345, add(y_86345, h4_86347), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196732, NM(236), SITE(129002), t196733, uint32_t(4)); }); });
(void)({ const Value t196734 = P14_86337; ({ const Value t196735[] = {d_86349, Value(0.9), TX(1424), Value(0.7)}; invoke(t196734, NM(183), SITE(129003), t196735, uint32_t(4)); }); });
(void)({ const Value t196736 = P14_86337; ({ const Value t196737[] = {({ const Value t196738[] = {add(x_86344, Value(6.0)), add(y_86345, Value(6.0)), Value((num(add(x_86344, w_86346)) - 6.0)), Value((num(add(y_86345, h4_86347)) - 6.0)), Value(2.0)}; call(G.bx_3625, undefined, t196738, uint32_t(5)); }), Value(0.8), TX(1424), Value(0.35)}; invoke(t196736, NM(183), SITE(129004), t196737, uint32_t(4)); }); });
(void)({ const Value t196739 = P14_86337; ({ const Value t196740[] = {({ const Value t196741[] = {Value((num(add(x_86344, Value((num(w_86346) / 2.0)))) - 8.0)), Value((num(add(y_86345, h4_86347)) - 16.0)), add(add(x_86344, Value((num(w_86346) / 2.0))), Value(8.0)), Value((num(add(y_86345, h4_86347)) - 11.0)), Value(1.0)}; call(G.bx_3625, undefined, t196741, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t196739, NM(181), SITE(129005), t196740, uint32_t(3)); }); });
}
}
(void)({ const Value t196742 = P14_86337; ({ const Value t196743[] = {TX(9136), Value(3.4), TX(2542), Value(1.0)}; invoke(t196742, NM(1799), SITE(129006), t196743, uint32_t(4)); }); });
(void)({ const Value t196744 = P14_86337; ({ const Value t196745[] = {TX(9137), Value(3.0), TX(2542), Value(1.0)}; invoke(t196744, NM(183), SITE(129007), t196745, uint32_t(4)); }); });
(void)({ const Value t196746 = P14_86337; ({ const Value t196747[] = {TX(9138), Value(2.0), TX(2542), Value(1.0)}; invoke(t196746, NM(183), SITE(129008), t196747, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t196748 = P14_86337; ({ const Value t196749[] = {c2_86339, TX(1446)}; invoke(t196748, NM(181), SITE(129009), t196749, uint32_t(2)); }); });
(void)({ const Value t196750 = P14_86337; ({ const Value t196751[] = {c2_86339, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3633, Value(0.35)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196750, NM(236), SITE(129010), t196751, uint32_t(4)); }); });
(void)({ const Value t196752 = P14_86337; ({ const Value t196753[] = {c2_86339, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3633, Value(0.34)}), listed({Value(0.1), G.SH_3633, Value(0.0)}), listed({Value(0.9), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.34)})})}; invoke(t196752, NM(1798), SITE(129011), t196753, uint32_t(4)); }); });
(void)({ const Value t196754 = P14_86337; ({ const Value t196755[] = {c2_86339, Value(0.7), TX(2498), Value(0.7)}; invoke(t196754, NM(183), SITE(129012), t196755, uint32_t(4)); }); });
(void)({ Value t196756 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4583(P14_86337, t196756, TX(12), made(SHAPE(661), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t196757 = P14_86337; ({ const Value t196758[] = {TX(9139), Value(2.6), TX(1446), Value(1.0)}; invoke(t196757, NM(183), SITE(129013), t196758, uint32_t(4)); }); });
for (Walk t196759(listed({Value(34.0), Value(70.0)})); t196759.next();) { Value x_86350 = t196759.now();
{
(void)({ const Value t196760 = P14_86337; ({ const Value t196761[] = {({ const Value t196762[] = {Value((num(x_86350) - 9.0)), Value(322.0), add(x_86350, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3625, undefined, t196762, uint32_t(5)); }), TX(1424)}; invoke(t196760, NM(96), SITE(129014), t196761, uint32_t(2)); }); });
(void)({ const Value t196763 = P14_86337; ({ const Value t196764[] = {({ const Value t196765[] = {Value((num(x_86350) - 7.0)), Value(323.6), add(x_86350, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3625, undefined, t196765, uint32_t(5)); }), TX(1596)}; invoke(t196763, NM(96), SITE(129015), t196764, uint32_t(2)); }); });
}
}
(void)({ const Value t196766 = P14_86337; ({ const Value t196767[] = {({ const Value t196768[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3625, undefined, t196768, uint32_t(5)); }), TX(2555)}; invoke(t196766, NM(181), SITE(129016), t196767, uint32_t(2)); }); });
}
}
(void)({ const Value t196769[] = {P14_86337, Value(40.0), Value(341.0)}; call(G.beacon2_3746, undefined, t196769, uint32_t(3)); });
return undefined;
}
// bonnet 122274
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87290 = c[0]; 
Value b_87291 = ({ const Value t203912[] = {TX(10520)}; call(G.shut_3781, undefined, t203912, uint32_t(1)); });
(void)({ const Value t203913 = P14_87290; ({ const Value t203914[] = {b_87291, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203913, NM(236), SITE(131443), t203914, uint32_t(4)); }); });
(void)({ const Value t203915 = P14_87290; ({ const Value t203916[] = {({ const Value t203917[] = {TX(10521)}; call(G.run4_3782, undefined, t203917, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t203915, NM(183), SITE(131444), t203916, uint32_t(4)); }); });
(void)({ const Value t203918 = P14_87290; ({ const Value t203919[] = {({ const Value t203920[] = {TX(10522)}; call(G.run4_3782, undefined, t203920, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t203918, NM(183), SITE(131445), t203919, uint32_t(4)); }); });
(void)({ const Value t203921 = P14_87290; ({ const Value t203922[] = {({ const Value t203923[] = {TX(10523)}; call(G.run4_3782, undefined, t203923, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t203921, NM(183), SITE(131446), t203922, uint32_t(4)); }); });
(void)({ const Value t203924 = P14_87290; ({ const Value t203925[] = {({ const Value t203926[] = {TX(10524)}; call(G.run4_3782, undefined, t203926, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t203924, NM(183), SITE(131447), t203925, uint32_t(4)); }); });
return undefined;
}
// function 122346
Value w14844(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87302 = c.fn->held_()[0];   
Value b_87303 = ({ const Value t204065[] = {G.U60r_3822}; call(G.half2_3779, undefined, t204065, uint32_t(1)); });
(void)({ const Value t204066[] = {P14_87302, b_87303, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3786, undefined, t204066, uint32_t(6)); });
(void)({ const Value t204067[] = {P14_87302, ({ const Value t204068[] = {TX(10544)}; call(G.half2_3779, undefined, t204068, uint32_t(1)); }), ({ const Value t204069[] = {TX(10545)}; call(G.half2_3779, undefined, t204069, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3788, undefined, t204067, uint32_t(5)); });
(void)({ const Value t204070 = P14_87302; ({ const Value t204071[] = {({ const Value t204072[] = {TX(10546)}; call(G.shut_3781, undefined, t204072, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204070, NM(96), SITE(131495), t204071, uint32_t(3)); }); });
for (Walk t204073(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t204073.next();) { Value y_87304 = t204073.now();
(void)({ const Value t204074 = P14_87302; ({ const Value t204075[] = {({ const Value t204076[] = {glue({TX(9419), add(y_87304, Value(0.4)), TX(197), Value((66.0 - ((num(y_87304) - 93.0) * 0.6))), TX(1), y_87304})}; call(G.arch2_3780, undefined, t204076, uint32_t(1)); }), Value(0.2), TX(2525), Value(0.3)}; invoke(t204074, NM(183), SITE(131496), t204075, uint32_t(4)); }); });
}
(void)({ const Value t204077 = P14_87302; ({ const Value t204078[] = {({ const Value t204079[] = {TX(10547)}; call(G.half2_3779, undefined, t204079, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204077, NM(236), SITE(131497), t204078, uint32_t(4)); }); });
(void)({ const Value t204080 = P14_87302; ({ const Value t204081[] = {({ const Value t204082[] = {TX(10548)}; call(G.arch2_3780, undefined, t204082, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t204080, NM(183), SITE(131498), t204081, uint32_t(4)); }); });
(void)({ const Value t204083 = P14_87302; ({ const Value t204084[] = {({ const Value t204085[] = {TX(10549)}; call(G.run4_3782, undefined, t204085, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.65)}; invoke(t204083, NM(1799), SITE(131499), t204084, uint32_t(4)); }); });
(void)({ const Value t204086 = P14_87302; ({ const Value t204087[] = {({ const Value t204088[] = {TX(10550)}; call(G.half2_3779, undefined, t204088, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.8), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t204086, NM(236), SITE(131500), t204087, uint32_t(4)); }); });
(void)({ const Value t204089 = P14_87302; ({ const Value t204090[] = {({ const Value t204091[] = {TX(10551)}; call(G.shut_3781, undefined, t204091, uint32_t(1)); }), TX(1424)}; invoke(t204089, NM(96), SITE(131501), t204090, uint32_t(2)); }); });
(void)({ const Value t204092 = P14_87302; ({ const Value t204093[] = {({ const Value t204094[] = {TX(10552)}; call(G.shut_3781, undefined, t204094, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t204092, NM(96), SITE(131502), t204093, uint32_t(2)); }); });
(void)({ const Value t204095 = P14_87302; ({ const Value t204096[] = {TX(46), ({ const Value t204097[] = {TX(10553)}; call(G.shut_3781, undefined, t204097, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t204095, NM(257), SITE(131503), t204096, uint32_t(3)); }); });
(void)({ const Value t204098 = P14_87302; ({ const Value t204099[] = {TX(1857), ({ const Value t204100[] = {TX(10554)}; call(G.shut_3781, undefined, t204100, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t204098, NM(257), SITE(131504), t204099, uint32_t(3)); }); });
(void)({ const Value t204101 = P14_87302; ({ const Value t204102[] = {TX(2517), ({ const Value t204103[] = {TX(10555)}; call(G.shut_3781, undefined, t204103, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t204101, NM(257), SITE(131505), t204102, uint32_t(3)); }); });
for (Walk t204104(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t204104.next();) { Value y_87305 = t204104.now();
(void)({ const Value t204105 = P14_87302; ({ const Value t204106[] = {glue({TX(10556), y_87305, TX(10557)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t204105, NM(1799), SITE(131506), t204106, uint32_t(4)); }); });
}
(void)({ const Value t204107 = P14_87302; ({ const Value t204108[] = {({ const Value t204109[] = {TX(10558)}; call(G.shut_3781, undefined, t204109, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204107, NM(1800), SITE(131507), t204108, uint32_t(4)); }); });
(void)({ const Value t204110 = P14_87302; ({ const Value t204111[] = {({ const Value t204112[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3783, undefined, t204112, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t204110, NM(181), SITE(131508), t204111, uint32_t(3)); }); });
(void)({ const Value t204113 = P14_87302; ({ const Value t204114[] = {({ const Value t204115[] = {TX(10559)}; call(G.arch2_3780, undefined, t204115, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.4)}; invoke(t204113, NM(183), SITE(131509), t204114, uint32_t(4)); }); });
(void)({ const Value t204116 = P14_87302; ({ const Value t204117[] = {({ const Value t204118[] = {TX(10560)}; call(G.half2_3779, undefined, t204118, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t204116, NM(236), SITE(131510), t204117, uint32_t(4)); }); });
(void)({ const Value t204119 = P14_87302; ({ const Value t204120[] = {({ const Value t204121[] = {TX(10561)}; call(G.arch2_3780, undefined, t204121, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.85)}; invoke(t204119, NM(183), SITE(131511), t204120, uint32_t(4)); }); });
(void)({ const Value t204122 = P14_87302; ({ const Value t204123[] = {({ const Value t204124[] = {TX(10562)}; call(G.arch2_3780, undefined, t204124, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.45)}; invoke(t204122, NM(183), SITE(131512), t204123, uint32_t(4)); }); });
return undefined;
}
// pane6 123511
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87548 = c[0]; Value frame5_87549 = c[1]; Value glass3_87550 = c[2]; Value y02_87551 = c[3]; Value y12_87552 = c[4]; Value t206305 = c[5]; if (t206305.undef()) t206305 = Value(array()); Value heads2_87553 = t206305; 
(void)({ const Value t206306 = P14_87548; ({ const Value t206307[] = {frame5_87549, TX(1424)}; invoke(t206306, NM(181), SITE(132241), t206307, uint32_t(2)); }); });
(void)({ const Value t206308 = P14_87548; ({ const Value t206309[] = {glass3_87550, y02_87551, y12_87552, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t206308, NM(236), SITE(132242), t206309, uint32_t(4)); }); });
for (Walk t206310(heads2_87553); t206310.next();) { const Value t206311 = listOf(t206310.now()); Value x_87554 = element(t206311, 0.0); Value y_87555 = element(t206311, 1.0); Value w_87556 = element(t206311, 2.0); Value h4_87557 = element(t206311, 3.0);
(void)({ const Value t206312 = P14_87548; ({ const Value t206313[] = {({ const Value t206314[] = {x_87554, y_87555, w_87556, h4_87557, Value((Jmin(num(w_87556), num(h4_87557)) * 0.3))}; call(G.box7_3833, undefined, t206314, uint32_t(5)); }), TX(1424), Value(0.34)}; invoke(t206312, NM(96), SITE(132243), t206313, uint32_t(3)); }); });
}
return undefined;
}
// front 123783
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87623 = c[0]; 
Value D9_87624 = ({ const Value t206717[] = {G.F10_3843}; call(G.sym_3830, undefined, t206717, uint32_t(1)); });
(void)({ const Value t206718 = P14_87623; ({ const Value t206719[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206718, NM(539), SITE(132404), t206719, uint32_t(3)); }); });
(void)({ const Value t206720 = P14_87623; ({ const Value t206721[] = {TX(11021), TX(1416)}; invoke(t206720, NM(96), SITE(132405), t206721, uint32_t(2)); }); });
(void)({ const Value t206722 = P14_87623; ({ const Value t206723[] = {TX(11022), TX(1416)}; invoke(t206722, NM(181), SITE(132406), t206723, uint32_t(2)); }); });
(void)({ const Value t206724 = P14_87623; ({ const Value t206725[] = {D9_87624}; invoke(t206724, NM(181), SITE(132407), t206725, uint32_t(1)); }); });
(void)({ const Value t206726[] = {P14_87623, D9_87624, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3834, undefined, t206726, uint32_t(5)); });
(void)({ const Value t206727[] = {P14_87623, TX(11023), TX(11024), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t206727, uint32_t(6)); });
(void)({ const Value t206728 = P14_87623; ({ const Value t206729[] = {({ const Value t206730[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3833, undefined, t206730, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206728, NM(181), SITE(132408), t206729, uint32_t(3)); }); });
(void)({ const Value t206731 = P14_87623; ({ const Value t206732[] = {TX(11025), Value(0.9), TX(1424), Value(1.0)}; invoke(t206731, NM(183), SITE(132409), t206732, uint32_t(4)); }); });
(void)({ const Value t206733 = P14_87623; ({ const Value t206734[] = {TX(11026), Value(0.9), TX(1424), Value(1.0)}; invoke(t206733, NM(183), SITE(132410), t206734, uint32_t(4)); }); });
Value N8_87625 = TX(11027);
(void)({ const Value t206735 = P14_87623; ({ const Value t206736[] = {N8_87625, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206735, NM(236), SITE(132411), t206736, uint32_t(4)); }); });
(void)({ const Value t206737 = P14_87623; ({ const Value t206738[] = {TX(11028), Value(0.55), TX(2498), Value(0.8)}; invoke(t206737, NM(1799), SITE(132412), t206738, uint32_t(4)); }); });
(void)({ const Value t206739 = P14_87623; ({ const Value t206740[] = {TX(11029), Value(1.8), TX(1416), Value(0.3)}; invoke(t206739, NM(1799), SITE(132413), t206740, uint32_t(4)); }); });
Value S37_87626 = TX(11030);
(void)({ const Value t206741 = P14_87623; ({ const Value t206742[] = {S37_87626}; invoke(t206741, NM(181), SITE(132414), t206742, uint32_t(1)); }); });
(void)({ const Value t206743 = P14_87623; ({ const Value t206744[] = {S37_87626, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206743, NM(236), SITE(132415), t206744, uint32_t(4)); }); });
(void)({ const Value t206745 = P14_87623; ({ const Value t206746[] = {TX(11031), TX(1424)}; invoke(t206745, NM(181), SITE(132416), t206746, uint32_t(2)); }); });
(void)({ const Value t206747 = P14_87623; ({ const Value t206748[] = {S37_87626, Value(0.45), TX(2498), Value(0.7)}; invoke(t206747, NM(183), SITE(132417), t206748, uint32_t(4)); }); });
Value G16_87627 = TX(11032);
(void)({ const Value t206749 = P14_87623; ({ const Value t206750[] = {TX(11033), TX(1416), Value(0.7)}; invoke(t206749, NM(181), SITE(132418), t206750, uint32_t(3)); }); });
(void)({ const Value t206751 = P14_87623; ({ const Value t206752[] = {G16_87627, TX(1424)}; invoke(t206751, NM(181), SITE(132419), t206752, uint32_t(2)); }); });
for (Walk t206753(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t206753.next();) { Value y_87631 = t206753.now();
(void)({ const Value t206754 = P14_87623; ({ const Value t206755[] = {glue({TX(11034), y_87631, TX(11035), add(y_87631, Value(0.6)), TX(11036), add(y_87631, Value(0.6)), TX(11037), y_87631}), Value(0.45), TX(2503), Value(1.0)}; invoke(t206754, NM(183), SITE(132420), t206755, uint32_t(4)); }); });
}
(void)({ const Value t206756 = P14_87623; ({ const Value t206757[] = {G16_87627, Value(0.6), TX(2498), Value(0.8)}; invoke(t206756, NM(183), SITE(132421), t206757, uint32_t(4)); }); });
Value L3_87628 = TX(11038);
(void)({ const Value t206758 = P14_87623; ({ const Value t206759[] = {L3_87628, TX(1424)}; invoke(t206758, NM(96), SITE(132422), t206759, uint32_t(2)); }); });
(void)({ const Value t206760 = P14_87623; ({ const Value t206761[] = {TX(11039), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206760, NM(96), SITE(132423), t206761, uint32_t(2)); }); });
(void)({ const Value t206762 = P14_87623; ({ const Value t206763[] = {TX(1857), TX(11040), TX(1426)}; invoke(t206762, NM(257), SITE(132424), t206763, uint32_t(3)); }); });
(void)({ const Value t206764 = P14_87623; ({ const Value t206765[] = {TX(11041), TX(1426), Value(0.8)}; invoke(t206764, NM(96), SITE(132425), t206765, uint32_t(3)); }); });
(void)({ const Value t206766 = P14_87623; ({ const Value t206767[] = {({ const Value t206768[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3832, undefined, t206768, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206766, NM(96), SITE(132426), t206767, uint32_t(2)); }); });
(void)({ const Value t206769 = P14_87623; ({ const Value t206770[] = {TX(8808), ({ const Value t206771[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3832, undefined, t206771, uint32_t(3)); })}; invoke(t206769, NM(257), SITE(132427), t206770, uint32_t(2)); }); });
(void)({ const Value t206772 = P14_87623; ({ const Value t206773[] = {({ const Value t206774[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3832, undefined, t206774, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206772, NM(96), SITE(132428), t206773, uint32_t(2)); }); });
(void)({ const Value t206775 = P14_87623; ({ const Value t206776[] = {TX(180), ({ const Value t206777[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3832, undefined, t206777, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t206775, NM(257), SITE(132429), t206776, uint32_t(3)); }); });
(void)({ const Value t206778 = P14_87623; ({ const Value t206779[] = {({ const Value t206780[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3832, undefined, t206780, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t206778, NM(96), SITE(132430), t206779, uint32_t(3)); }); });
(void)({ const Value t206781 = P14_87623; ({ const Value t206782[] = {({ const Value t206783[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3832, undefined, t206783, uint32_t(3)); }), TX(1596)}; invoke(t206781, NM(96), SITE(132431), t206782, uint32_t(2)); }); });
(void)({ const Value t206784 = P14_87623; ({ const Value t206785[] = {L3_87628, Value(0.5), TX(2498), Value(0.8)}; invoke(t206784, NM(1799), SITE(132432), t206785, uint32_t(4)); }); });
(void)({ const Value t206786 = P14_87623; ({ const Value t206787[] = {TX(11042), Value(0.9), TX(2498), Value(0.8)}; invoke(t206786, NM(183), SITE(132433), t206787, uint32_t(4)); }); });
Value M7_87629 = TX(11043);
(void)({ const Value t206788 = P14_87623; ({ const Value t206789[] = {M7_87629, TX(1424)}; invoke(t206788, NM(181), SITE(132434), t206789, uint32_t(2)); }); });
(void)({ const Value t206790[] = {P14_87623, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2503), Value(1.2)}; call(G.bars3_3839, undefined, t206790, uint32_t(7)); });
(void)({ const Value t206791 = P14_87623; ({ const Value t206792[] = {M7_87629, Value(0.5), TX(2498), Value(0.7)}; invoke(t206791, NM(183), SITE(132435), t206792, uint32_t(4)); }); });
(void)({ const Value t206793 = P14_87623; ({ const Value t206794[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t206793, NM(570), SITE(132436), t206794, uint32_t(4)); }); });
Value C5_87630 = TX(11044);
(void)({ const Value t206795 = P14_87623; ({ const Value t206796[] = {C5_87630, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t206795, NM(1800), SITE(132437), t206796, uint32_t(4)); }); });
(void)({ const Value t206797 = P14_87623; ({ const Value t206798[] = {C5_87630, Value(0.5), TX(2498), Value(0.75)}; invoke(t206797, NM(1799), SITE(132438), t206798, uint32_t(4)); }); });
(void)({ const Value t206799 = P14_87623; ({ const Value t206800[] = {TX(11045), Value(0.4), TX(2498), Value(0.6)}; invoke(t206799, NM(1799), SITE(132439), t206800, uint32_t(4)); }); });
(void)({ const Value t206801 = P14_87623; ({ const Value t206802[] = {TX(11046), Value(0.5), TX(2498), Value(0.7)}; invoke(t206801, NM(1799), SITE(132440), t206802, uint32_t(4)); }); });
(void)({ const Value t206803 = P14_87623; ({ const Value t206804[] = {TX(11047), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206803, NM(1800), SITE(132441), t206804, uint32_t(4)); }); });
(void)({ const Value t206805 = P14_87623; ({ const Value t206806[] = {TX(11048), TX(1424)}; invoke(t206805, NM(96), SITE(132442), t206806, uint32_t(2)); }); });
(void)({ const Value t206807 = P14_87623; ({ const Value t206808[] = {TX(11049), Value(0.45), TX(2498), Value(0.55)}; invoke(t206807, NM(1799), SITE(132443), t206808, uint32_t(4)); }); });
(void)({ const Value t206809 = P14_87623; ({ const Value t206810[] = {TX(11050), TX(1424)}; invoke(t206809, NM(181), SITE(132444), t206810, uint32_t(2)); }); });
return undefined;
}
// function 128166
Value w15087(const Call& c) { (void)c;   const Value s2_88757 = c.fn->held_()[0];  const Value t214355 = listOf(c[0]); Value x_88761 = element(t214355, 0.0); Value y_88762 = element(t214355, 1.0); 
return glue({Value((num(s2_88757) * num(x_88761))), TX(1), y_88762});
}
// draw 129189
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88977 = c[0]; 
(void)({ const Value t216231[] = {P14_88977, Value(3.8), Value(25.0)}; call(G.stalks_3793, undefined, t216231, uint32_t(3)); });
Value c2_88978 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t216232(listed({Value((-1.0)), Value(1.0)})); t216232.next();) { Value k_88980 = t216232.now();
{
(void)({ const Value t216233[] = {P14_88977, listed({listed({Value((num(k_88980) * 6.0)), Value(2.6)}), listed({Value((num(k_88980) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_88978}; call(G.spoke2_3791, undefined, t216233, uint32_t(5)); });
(void)({ const Value t216234[] = {P14_88977, listed({listed({Value((num(k_88980) * 6.0)), Value((-5.0))}), listed({Value((num(k_88980) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_88978}; call(G.spoke2_3791, undefined, t216234, uint32_t(5)); });
}
}
(void)({ const Value t216235[] = {P14_88977, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3790, undefined, t216235, uint32_t(4)); });
Value h4_88979 = ({ const Value t216236[] = {TX(12954)}; call(G.half2_3779, undefined, t216236, uint32_t(1)); });
(void)({ const Value t216237 = P14_88977; ({ const Value t216238[] = {h4_88979, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t216237, NM(236), SITE(136072), t216238, uint32_t(4)); }); });
(void)({ const Value t216239 = P14_88977; ({ const Value t216240[] = {h4_88979, Value(0.45), TX(1424), Value(0.8)}; invoke(t216239, NM(183), SITE(136073), t216240, uint32_t(4)); }); });
(void)({ const Value t216241 = P14_88977; ({ const Value t216242[] = {({ const Value t216243[] = {TX(12955)}; call(G.arch2_3780, undefined, t216243, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t216241, NM(183), SITE(136074), t216242, uint32_t(4)); }); });
return undefined;
}
// bonnet 129694
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89093 = c[0]; 
Value d_89094 = ({ const Value t217245[] = {TX(13129)}; call(G.shut_3781, undefined, t217245, uint32_t(1)); });
(void)({ const Value t217246 = P14_89093; ({ const Value t217247[] = {d_89094}; invoke(t217246, NM(181), SITE(136407), t217247, uint32_t(1)); }); });
(void)({ const Value t217248 = P14_89093; ({ const Value t217249[] = {d_89094, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t217248, NM(236), SITE(136408), t217249, uint32_t(4)); }); });
(void)({ const Value t217250 = P14_89093; ({ const Value t217251[] = {({ const Value t217252[] = {TX(13130)}; call(G.run4_3782, undefined, t217252, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t217250, NM(183), SITE(136409), t217251, uint32_t(4)); }); });
(void)({ const Value t217253 = P14_89093; ({ const Value t217254[] = {({ const Value t217255[] = {TX(13131)}; call(G.run4_3782, undefined, t217255, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t217253, NM(183), SITE(136410), t217254, uint32_t(4)); }); });
return undefined;
}
// function 131081
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89819 = c.fn->held_()[0]; Box* u_89823 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_89828 = c.fn->held_()[2];  Value __89831 = c[0]; Value j_89832 = c[1]; 
double a2_89833 = ({ double t219638 = (num(j_89832) / num(n3_89819)); (t219638 * G.TAU58_3971); });
return ({ const Value t219639[] = {({ const Value t219640 = u_89823->v; ({ const Value t219641[] = {Value(function(w15281, "", 1, {Value(a2_89833)}, 2))}; invoke(t219640, NM(16), SITE(137153), t219641, uint32_t(1)); }); }), w_89828, Value(std::sin(a2_89833))}; call(G.add9_3972, undefined, t219639, uint32_t(3)); });
}
// quad2 132261
Value f15432(Value a2_90461, Value b_90462, Value c2_90463, Value d_90464, double u0_90465, double v0_90466, double u1_90467, double v1_90468, double k_90469, Box* n3_90456, Value v_90455) { 
if (({ Value t221138 = add(n3_90456->v, Value(42.0)); less(t221138, lengthOf(v_90455, SITE(138509)), 1); })) {
return undefined;
}
for (Walk t221139(listed({listed({a2_90461, Value(u0_90465), Value(v0_90466)}), listed({b_90462, Value(u1_90467), Value(v0_90466)}), listed({c2_90463, Value(u1_90467), Value(v1_90468)}), listed({a2_90461, Value(u0_90465), Value(v0_90466)}), listed({c2_90463, Value(u1_90467), Value(v1_90468)}), listed({d_90464, Value(u0_90465), Value(v1_90468)})})); t221139.next();) { const Value t221140 = listOf(t221139.now()); Value p_90470 = element(t221140, 0.0); Value x_90471 = element(t221140, 1.0); Value y_90472 = element(t221140, 2.0);
{
(void)({ double t221143 = ({ const double t221141 = num(n3_90456->v); n3_90456->v = Value((t221141 + 1.0)); t221141; }); ({ const Value t221142 = element(p_90470, 0.0); put(v_90455, Value(t221143), t221142); t221142; }); });
(void)({ double t221146 = ({ const double t221144 = num(n3_90456->v); n3_90456->v = Value((t221144 + 1.0)); t221144; }); ({ const Value t221145 = element(p_90470, 1.0); put(v_90455, Value(t221146), t221145); t221145; }); });
(void)({ double t221149 = ({ const double t221147 = num(n3_90456->v); n3_90456->v = Value((t221147 + 1.0)); t221147; }); ({ const Value t221148 = element(p_90470, 2.0); put(v_90455, Value(t221149), t221148); t221148; }); });
(void)({ const Value t221151 = x_90471; put(v_90455, Value(({ const double t221150 = num(n3_90456->v); n3_90456->v = Value((t221150 + 1.0)); t221150; })), t221151); t221151; });
(void)({ const Value t221153 = y_90472; put(v_90455, Value(({ const double t221152 = num(n3_90456->v); n3_90456->v = Value((t221152 + 1.0)); t221152; })), t221153); t221153; });
(void)({ const double t221155 = 0.0; put(v_90455, Value(({ const double t221154 = num(n3_90456->v); n3_90456->v = Value((t221154 + 1.0)); t221154; })), Value(t221155)); t221155; });
(void)({ const double t221157 = k_90469; put(v_90455, Value(({ const double t221156 = num(n3_90456->v); n3_90456->v = Value((t221156 + 1.0)); t221156; })), Value(t221157)); t221157; });
}
}
return undefined;
}
// at14 133029
Value f15474(Value q2_90873, Value e_90867) { 
return listed({Value(({ Value t222150 = get(q2_90873, NM(7), SITE(139349)); (num(t222150) - num(element(e_90867, 0.0))); })), Value(({ Value t222151 = get(q2_90873, NM(8), SITE(139350)); (num(t222151) - num(element(e_90867, 1.0))); })), Value(({ Value t222152 = get(q2_90873, NM(108), SITE(139351)); (num(t222152) - num(element(e_90867, 2.0))); }))});
}
// function 133374
Value w15511(const Call& c) { (void)c;   Box* s2_91099 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_91099->v = Value(({ Value t222759 = s2_91099->v; double(i32(num(t222759)) ^ i32(double(int32_t(u32(num(s2_91099->v)) << (u32(13.0) & 31))))); })));
(void)(s2_91099->v = Value(({ Value t222760 = s2_91099->v; double(i32(num(t222760)) ^ i32(double(u32(num(s2_91099->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_91099->v = Value(({ Value t222761 = s2_91099->v; double(i32(num(t222761)) ^ i32(double(int32_t(u32(num(s2_91099->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_91099->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 134370
Value w15598(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_91497 = c.fn->held_()[0];  Value v2_91583 = c[0]; Value k_91584 = c[1]; 
return Value((num(({ const Value t224270[] = {Value((num(element(lit6_91497, k_91584)) / Jmax(0.04, num(v2_91583)))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224270, uint32_t(3)); })) * 0.74));
}
// door 136109
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92362 = c[0]; 
(void)({ const Value t226733 = D9_92362; ({ const Value t226734[] = {TX(13626), Value(0.8), TX(1423), Value(0.9)}; invoke(t226733, NM(183), SITE(142741), t226734, uint32_t(4)); }); });
(void)({ const Value t226735 = D9_92362; ({ const Value t226736[] = {TX(13627), Value(0.3), TX(1424), Value(0.7)}; invoke(t226735, NM(183), SITE(142742), t226736, uint32_t(4)); }); });
(void)({ const Value t226737 = D9_92362; ({ const Value t226738[] = {({ const Value t226739 = D9_92362; ({ const Value t226740[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t226739, NM(15), SITE(142743), t226740, uint32_t(3)); }); }), TX(1423), Value(1.0), Value(1.0)}; invoke(t226737, NM(181), SITE(142744), t226738, uint32_t(4)); }); });
(void)({ const Value t226741 = D9_92362; ({ const Value t226742[] = {TX(13628), Value(1.6), TX(1423), Value(1.0), Value(3.0)}; invoke(t226741, NM(183), SITE(142745), t226742, uint32_t(5)); }); });
(void)({ const Value t226743 = D9_92362; ({ const Value t226744[] = {TX(13629), Value(0.35), TX(1575), Value(0.5), Value(3.0)}; invoke(t226743, NM(183), SITE(142746), t226744, uint32_t(5)); }); });
(void)({ const Value t226745[] = {D9_92362, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1423)}; call(G.crank4_4141, undefined, t226745, uint32_t(6)); });
(void)({ const Value t226746 = D9_92362; ({ const Value t226747[] = {TX(13630), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t226746, NM(181), SITE(142747), t226747, uint32_t(4)); }); });
(void)({ const Value t226748 = D9_92362; ({ const Value t226749[] = {TX(13631), Value(0.7), TX(1423), Value(0.8), Value(5.0)}; invoke(t226748, NM(183), SITE(142748), t226749, uint32_t(5)); }); });
{ double i_92363 = 0.0;
for (; (i_92363 < 5.0); (i_92363 = (i_92363 + 1.0))) {
(void)({ const Value t226751 = D9_92362; ({ const Value t226752[] = {listed({listed({Value(5.0), Value((31.0 + (i_92363 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_92363 * 2.0)))})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t226751, NM(183), SITE(142749), t226752, uint32_t(4)); }); });
} }
(void)({ const Value t226753 = D9_92362; ({ const Value t226754[] = {TX(13632), Value(0.5), TX(2542), Value(0.6)}; invoke(t226753, NM(183), SITE(142750), t226754, uint32_t(4)); }); });
return undefined;
}
// door 136294
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92393 = c[0]; 
(void)({ const Value t226964 = D9_92393; ({ const Value t226965[] = {TX(13665), TX(1446)}; invoke(t226964, NM(181), SITE(142851), t226965, uint32_t(2)); }); });
(void)({ const Value t226966 = D9_92393; ({ const Value t226967[] = {TX(13666), Value(0.5), TX(1424), Value(0.7)}; invoke(t226966, NM(183), SITE(142852), t226967, uint32_t(4)); }); });
Value I2_92394 = TX(13667);
(void)({ const Value t226968 = D9_92393; ({ const Value t226969[] = {I2_92394, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t226968, NM(181), SITE(142853), t226969, uint32_t(2)); }); });
(void)({ const Value t226970 = D9_92393; ({ const Value t226971[] = {I2_92394, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t226970, NM(47), SITE(142854), t226971, uint32_t(4)); }); });
for (Walk t226972(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t226972.next();) { const Value t226973 = listOf(t226972.now()); Value b_92395 = element(t226973, 0.0); Value h4_92396 = element(t226973, 1.0);
{
(void)({ const Value t226974 = D9_92393; ({ const Value t226975[] = {({ const Value t226976 = D9_92393; ({ const Value t226977[] = {b_92395, h4_92396, Value(1.0)}; invoke(t226976, NM(15), SITE(142855), t226977, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(1.0)}; invoke(t226974, NM(181), SITE(142856), t226975, uint32_t(4)); }); });
(void)({ const Value t226978 = D9_92393; ({ const Value t226979[] = {({ const Value t226980 = D9_92393; ({ const Value t226981[] = {b_92395, h4_92396, Value(1.0)}; invoke(t226980, NM(15), SITE(142857), t226981, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.6), Value(1.0)}; invoke(t226978, NM(47), SITE(142858), t226979, uint32_t(5)); }); });
}
}
(void)({ const Value t226982[] = {D9_92393, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4144, undefined, t226982, uint32_t(6)); });
(void)({ const Value t226983 = D9_92393; ({ const Value t226984[] = {({ const Value t226985 = D9_92393; ({ const Value t226986[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t226985, NM(82), SITE(142859), t226986, uint32_t(5)); }); }), TX(1424)}; invoke(t226983, NM(181), SITE(142860), t226984, uint32_t(2)); }); });
(void)({ const Value t226987 = D9_92393; ({ const Value t226988[] = {({ const Value t226989 = D9_92393; ({ const Value t226990[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t226989, NM(82), SITE(142861), t226990, uint32_t(5)); }); }), TX(2542), Value(0.8), Value(1.0)}; invoke(t226987, NM(181), SITE(142862), t226988, uint32_t(4)); }); });
(void)({ const Value t226991 = D9_92393; ({ const Value t226992[] = {TX(13668), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t226991, NM(181), SITE(142863), t226992, uint32_t(2)); }); });
(void)({ const Value t226993 = D9_92393; ({ const Value t226994[] = {TX(13669), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t226993, NM(183), SITE(142864), t226994, uint32_t(4)); }); });
(void)({ const Value t226995 = D9_92393; ({ const Value t226996[] = {TX(13670), Value(0.4), TX(1424), Value(0.6)}; invoke(t226995, NM(183), SITE(142865), t226996, uint32_t(4)); }); });
return undefined;
}
// function 137558
Value w15884(const Call& c) { (void)c;     Value b_92899 = c[0]; Value n3_92900 = c[1]; 
return ({ Arr* t228320 = array(2); spread(t228320, ({ const Value t228321 = b_92899; ({ const Value t228322[] = {Value(function(w15885, "", 1, {}, 2))}; invoke(t228321, NM(16), SITE(143971), t228322, uint32_t(1)); }); })); t228320->push(n3_92900); Value{t228320}; });
}
// look 137657
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value o_92927 = c[0]; Value u_92928 = c[1]; 
return ({ const Value t228354[] = {o_92927, Value(G.STAND2_4225), Value((4.0 + std::sin((num(u_92928) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t228355[] = {Value((num(u_92928) - 0.5))}; call(G.ease9_4205, undefined, t228355, uint32_t(1)); }))))), TX(762), TX(762)}; call(G.pose2_4241, undefined, t228354, uint32_t(6)); });
}
// waveBoth 137669
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value o_92933 = c[0]; Value u_92934 = c[1]; 
(void)({ const Value t228378[] = {o_92933, Value(G.STAND2_4225), Value((-3.0)), Value((-10.0)), TX(959), TX(959)}; call(G.pose2_4241, undefined, t228378, uint32_t(6)); });
double s2_92935 = std::sin(((num(u_92934) * G.TAU62_4198) * 1.1));
(void)({ const Value t228379 = o_92933; const Value t228380 = Value(11.0); const Value t228381 = element(t228379, t228380); const Value t228382 = add(t228381, Value((0.14 * s2_92935))); put(t228379, t228380, t228382); t228382; });
(void)({ const Value t228383 = o_92933; const Value t228384 = Value(9.0); const Value t228385 = element(t228383, t228384); const Value t228386 = add(t228385, Value((0.14 * s2_92935))); put(t228383, t228384, t228386); t228386; });
(void)({ const double t228387 = 1.0; put(o_92933, Value(13.0), Value(t228387)); t228387; });
return undefined;
}
// driver 138638
Value w15968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93215 = c[0]; Value layer_93216 = c[1]; 
Value a2_93217 = ({ const Value t229292 = ({ const Value t229291[] = {TX(4407), x_93215, layer_93216}; construct(G.Actor2_4246, t229291, uint32_t(3)); }); set(self, NM(1656), t229292, SITE(144674)); t229292; });
(void)({ const Value t229295 = ({ const Value t229294 = ({ const Value t229293 = self; invoke(t229293, NM(638), SITE(144675), nullptr, uint32_t(0)); }); set(a2_93217, NM(91), t229294, SITE(144676)); t229294; }); set(a2_93217, NM(88), t229295, SITE(144677)); t229295; });
if (truthy(get(self, NM(870), SITE(144678)))) {
(void)({ const bool t229296 = false; set(a2_93217, NM(1044), Value(t229296), SITE(144679)); t229296; });
}
(void)({ const Value t229297 = get(self, NM(129), SITE(144680)); ({ const Value t229298[] = {a2_93217}; invoke(t229297, NM(2), SITE(144681), t229298, uint32_t(1)); }); });
return a2_93217;
}
// function 140929
Value w16116(const Call& c) { (void)c;   const Value now4_94437 = c.fn->held_()[0];  Value t_94438 = c[0]; 
return Value(((num(now4_94437) - num(t_94438)) < 60000.0));
}
// setCar 141164
Value w16151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94578 = c[0]; Value car3_94579 = c[1]; Value track3_94580 = c[2]; 
if (truthy(get(self, NM(3512), SITE(148164)))) {
(void)({ const double t233246 = 0.0; set(get(self, NM(3512), SITE(148165)), NM(115), Value(t233246), SITE(148166)); t233246; });
}
(void)({ const Value t233247 = i_94578; set(self, NM(110), t233247, SITE(148167)); t233247; });
(void)({ const Value t233248 = car3_94579; set(self, NM(928), t233248, SITE(148168)); t233248; });
(void)({ const Value t233249 = track3_94580; set(self, NM(1430), t233249, SITE(148169)); t233249; });
(void)({ const Value t233251 = ({ const Value t233250[] = {i_94578}; call(G.shape10_4304, undefined, t233250, uint32_t(1)); }); set(self, NM(56), t233251, SITE(148170)); t233251; });
(void)({ const double t233252 = 0.0; set(self, NM(2212), Value(t233252), SITE(148171)); t233252; });
(void)({ const Value t233253 = get(self, NM(1983), SITE(148172)); ({ const Value t233254[] = {i_94578, ({ Obj* t233255 = object(2); copyInto(t233255, car3_94579); t233255->put(NM(1430), track3_94580); Value{t233255}; })}; invoke(t233253, NM(2310), SITE(148173), t233254, uint32_t(2)); }); });
return undefined;
}
// function 142190
Value w16261(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_94970 = c.fn->held_()[0]; const Value i_94968 = c.fn->held_()[1];  Value c3_94983 = c[0]; 
Value b2_94984 = ({ const Value t234713[] = {get(c3_94983, NM(110), SITE(149615))}; call(best2_94970, undefined, t234713, uint32_t(1)); });
return glue({TX(13901), get(c3_94983, NM(110), SITE(149616)), TX(4833), (equal(get(c3_94983, NM(110), SITE(149617)), i_94968) ? TX(2415) : TX(2)), TX(13902), ({ const Value t234714[] = {({ const Value t234715[] = {c3_94983}; call(G.called_4343, undefined, t234715, uint32_t(1)); })}; call(G.h_4344, undefined, t234714, uint32_t(1)); }), TX(13903), ({ ({ const Value t234716 = G.U_21; ({ const Value t234717[] = {null, c3_94983}; invoke(t234716, NM(179), SITE(149618), t234717, uint32_t(2)); }); }); (({ const Value t234718 = G.U_21; ({ const Value t234719[] = {TX(2662), get(c3_94983, NM(1836), SITE(149619))}; invoke(t234718, NM(77), SITE(149620), t234719, uint32_t(2)); }); })); }), TX(13904), (less(get(get(c3_94983, NM(1167), SITE(149626)), NM(521), SITE(149627)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_94983, NM(1167), SITE(149621)), NM(521), SITE(149622))) * 1000.0))), TX(13905)) : add(({ const Value t234720 = get(get(c3_94983, NM(1167), SITE(149623)), NM(521), SITE(149624)); ({ const Value t234721[] = {Value(1.0)}; invoke(t234720, NM(174), SITE(149625), t234721, uint32_t(1)); }); }), TX(2495))), TX(13906), (truthy(b2_94984) ? add(TX(13907), ({ const Value t234722 = get(b2_94984, NM(2047), SITE(149628)); ({ const Value t234723[] = {Value(2.0)}; invoke(t234722, NM(174), SITE(149629), t234723, uint32_t(1)); }); })) : add(TX(13908), ({ const Value t234725 = get(({ Value t234724 = get(c3_94983, NM(1335), SITE(149630)); element(t234724, get(get(get(self, NM(3520), SITE(149631)), NM(3544), SITE(149632)), NM(1335), SITE(149633))); }), NM(1855), SITE(149634)); ({ const Value t234726[] = {Value(2.0)}; invoke(t234725, NM(174), SITE(149635), t234726, uint32_t(1)); }); }))), TX(13909)});
}
// constructor 142624
Value w16307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95108 = c[0]; Value t235017 = c[1]; if (t235017.undef()) t235017 = Value(object()); const Value t235018 = t235017; needObject(t235018); Value t235019 = get(t235018, NM(1268), SITE(149954)); if (t235019.undef()) t235019 = get(global(NM(14), SITE(149955)), NM(1268), SITE(149956)); Value random_95109 = t235019; Value t235020 = get(t235018, NM(1907), SITE(149957)); if (t235020.undef()) t235020 = null; Value log_95110 = t235020; 
(void)({ const Value t235021 = host4_95108; set(self, NM(182), t235021, SITE(149958)); t235021; });
(void)({ const Value t235022 = random_95109; set(self, NM(1267), t235022, SITE(149959)); t235022; });
(void)({ const Value t235023 = log_95110; set(self, NM(1907), t235023, SITE(149960)); t235023; });
(void)({ const Value t235024 = Value(array()); set(self, NM(3571), t235024, SITE(149961)); t235024; });
(void)({ const Value t235025 = Value(object()); set(self, NM(1503), t235025, SITE(149962)); t235025; });
(void)({ const Value t235026 = construct(global(NM(396), SITE(149963)), nullptr, uint32_t(0)); set(self, NM(2951), t235026, SITE(149964)); t235026; });
(void)({ const Value t235027 = Value(object()); set(self, NM(549), t235027, SITE(149965)); t235027; });
(void)({ const double t235028 = 0.7; set(self, NM(2325), Value(t235028), SITE(149966)); t235028; });
(void)({ const double t235029 = 0.6; set(self, NM(3572), Value(t235029), SITE(149967)); t235029; });
(void)({ const double t235030 = 0.5; set(self, NM(1039), Value(t235030), SITE(149968)); t235030; });
(void)({ const Value t235031 = TX(3228); set(self, NM(1017), t235031, SITE(149969)); t235031; });
(void)({ const double t235032 = 0.0; set(self, NM(3573), Value(t235032), SITE(149970)); t235032; });
(void)({ const double t235033 = 0.0; set(self, NM(928), Value(t235033), SITE(149971)); t235033; });
(void)({ const double t235034 = 402.0; set(self, NM(1701), Value(t235034), SITE(149972)); t235034; });
(void)({ const double t235035 = 0.0; set(self, NM(723), Value(t235035), SITE(149973)); t235035; });
(void)({ const double t235036 = 0.0; set(self, NM(122), Value(t235036), SITE(149974)); t235036; });
(void)({ const double t235037 = 0.0; set(self, NM(336), Value(t235037), SITE(149975)); t235037; });
(void)({ const Value t235038 = Value(object()); set(self, NM(2872), t235038, SITE(149976)); t235038; });
(void)({ const Value t235039 = Value(object()); set(self, NM(458), t235039, SITE(149977)); t235039; });
(void)({ const Value t235040 = Value(object()); set(self, NM(3574), t235040, SITE(149978)); t235040; });
(void)({ const Value t235041 = Value(array()); set(self, NM(3575), t235041, SITE(149979)); t235041; });
(void)({ const Value t235042 = Value(object()); set(self, NM(538), t235042, SITE(149980)); t235042; });
(void)({ const Value t235043 = Value(object()); set(self, NM(2034), t235043, SITE(149981)); t235043; });
(void)({ const Value t235044 = Value(object()); set(self, NM(490), t235044, SITE(149982)); t235044; });
(void)({ const Value t235045 = Value(array()); set(self, NM(1356), t235045, SITE(149983)); t235045; });
(void)({ const Value t235046 = Value(array()); set(self, NM(445), t235046, SITE(149984)); t235046; });
(void)({ const double t235047 = 0.2; set(self, NM(3576), Value(t235047), SITE(149985)); t235047; });
(void)({ const double t235048 = 0.0; set(self, NM(3577), Value(t235048), SITE(149986)); t235048; });
(void)({ const double t235049 = 0.0; set(self, NM(2133), Value(t235049), SITE(149987)); t235049; });
(void)({ const double t235050 = 0.0; set(self, NM(3578), Value(t235050), SITE(149988)); t235050; });
(void)({ const Value t235051 = made(SHAPE(2258), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2753), t235051, SITE(149989)); t235051; });
(void)({ const Value t235052 = self; invoke(t235052, NM(1271), SITE(149990), nullptr, uint32_t(0)); });
(void)({ const double t235053 = 6.0; set(self, NM(3583), Value(t235053), SITE(149991)); t235053; });
return self;
}
// walking 143062
Value w16334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95173 = get(get(self, NM(2753), SITE(150408)), NM(3581), SITE(150409)); Value W8_95174 = get(self, NM(1039), SITE(150410));
if (less(get(self, NM(2133), SITE(150411)), Value(0.0), 1)) {
return ({ const Value t235525 = self; invoke(t235525, NM(3600), SITE(150412), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235526 = get(get(self, NM(937), SITE(150413)), NM(856), SITE(150414)); !truthy(t235526) ? t235526 : get(get(self, NM(937), SITE(150415)), NM(2043), SITE(150416)); }))) {
return (truthy(({ const Value t235533 = ({ const Value t235529 = get(self, NM(445), SITE(150418)); ({ const Value t235530[] = {Value(function(w16335, "", 1, {}, 2))}; invoke(t235529, NM(55), SITE(150419), t235530, uint32_t(1)); }); }); truthy(t235533) ? t235533 : ({ const Value t235531 = get(self, NM(1356), SITE(150420)); ({ const Value t235532[] = {Value(function(w16336, "", 1, {}, 2))}; invoke(t235531, NM(55), SITE(150421), t235532, uint32_t(1)); }); }); })) ? null : ({ const Value t235527 = self; ({ const Value t235528[] = {Value(0.7), Value(2.0), TX(974), made(SHAPE(2265), {Value(0.35), Value(0.5)})}; invoke(t235527, NM(3590), SITE(150417), t235528, uint32_t(4)); }); }));
}
if (truthy(({ const Value t235534 = get(get(self, NM(937), SITE(150422)), NM(1204), SITE(150423)); truthy(t235534) ? t235534 : get(get(self, NM(937), SITE(150424)), NM(952), SITE(150425)); }))) {
return ({ const Value t235535 = self; invoke(t235535, NM(3600), SITE(150426), nullptr, uint32_t(0)); });
}
(void)({ const Value t235536 = self; ({ const Value t235537[] = {Value(0.8), Value(1.0), TX(731), made(SHAPE(2265), {Value(0.4), Value(0.6)})}; invoke(t235536, NM(3590), SITE(150427), t235537, uint32_t(4)); }); });
(void)({ const Value t235538 = self; ({ const Value t235539[] = {Value(0.7), Value(1.0), ((less(e_95173, Value(1.0), 1) && less(W8_95174, Value(0.4), 1)) ? listed({TX(13977), TX(974)}) : TX(974)), made(SHAPE(2265), {Value(0.4), Value(4.0)})}; invoke(t235538, NM(3590), SITE(150428), t235539, uint32_t(4)); }); });
(void)({ const Value t235540 = self; ({ const Value t235541[] = {Value((num(W8_95174) * 0.5)), Value(1.0), listed({TX(1220), TX(13966), TX(944)}), made(SHAPE(2262), {Value((7.0 + (2.0 * num(({ const Value t235542 = self; invoke(t235542, NM(1267), SITE(150429), nullptr, uint32_t(0)); })))))})}; invoke(t235540, NM(3590), SITE(150430), t235541, uint32_t(4)); }); });
return undefined;
}
// tick 143085
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95179 = c[0]; Value dt_95180 = c[1]; Value t235556 = c[2]; if (t235556.undef()) t235556 = null; Value gap3_95181 = t235556; 
Value wall4_95182 = (truthy(get(self, NM(341), SITE(150449))) ? ({ const Value t235557 = self; invoke(t235557, NM(341), SITE(150446), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1026)))), TX(0)) ? ({ const Value t235558 = global(NM(1026), SITE(150447)); invoke(t235558, NM(937), SITE(150448), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t235560 = ({ const Value t235559 = get(self, NM(1123), SITE(150450)); !truthy(t235559) ? t235559 : Value(((num(wall4_95182) - num(get(self, NM(1123), SITE(150451)))) > 1500.0)); }); !truthy(t235560) ? t235560 : Value(!truthy(get(self, NM(1907), SITE(150452)))); }))) {
(void)({ const Value t235561 = self; invoke(t235561, NM(2374), SITE(150453), nullptr, uint32_t(0)); });
}
(void)({ const Value t235562 = wall4_95182; set(self, NM(1123), t235562, SITE(150454)); t235562; });
(void)({ const Value t235563 = self; const Value t235565 = get(t235563, NM(122), SITE(150455)); const Value t235566 = add(t235565, dt_95180); set(t235563, NM(122), t235566, SITE(150456)); t235566; });
if (!truthy(({ const Value t235567 = self; invoke(t235567, NM(3586), SITE(150457), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95183 = get(self, NM(937), SITE(150458)); Value here3_95184 = ({ const Value t235568 = self; invoke(t235568, NM(120), SITE(150459), nullptr, uint32_t(0)); }); double ph_95185 = Jround(num(({ const Value t235569 = get(t_95179, NM(1753), SITE(150460)); truthy(t235569) ? t235569 : Value(0.0); })));
{ Value i_95186 = lengthOf(get(self, NM(1356), SITE(150461)), SITE(150462));
for (; truthy(({ const double t235571 = num(i_95186); i_95186 = Value((t235571 - 1.0)); t235571; })); ) {
if (({ Value t235573 = get(({ Value t235572 = get(self, NM(1356), SITE(150463)); element(t235572, i_95186); }), NM(504), SITE(150464)); less(t235573, get(self, NM(122), SITE(150465)), 2); })) {
(void)({ const Value t235574 = get(self, NM(1356), SITE(150466)); ({ const Value t235575[] = {i_95186, Value(1.0)}; invoke(t235574, NM(318), SITE(150467), t235575, uint32_t(2)); }); });
}
} }
if (truthy(here3_95184)) {
(void)({ const Value t235576 = self; ({ const Value t235577[] = {t_95179, dt_95180, gap3_95181, Value(ph_95185), n3_95183}; invoke(t235576, NM(3453), SITE(150468), t235577, uint32_t(5)); }); });
}
(void)({ const double t235578 = ph_95185; set(self, NM(2641), Value(t235578), SITE(150469)); t235578; });
(void)({ const Value t235579 = self; ({ const Value t235580[] = {t_95179, dt_95180, Value(ph_95185)}; invoke(t235579, NM(3610), SITE(150470), t235580, uint32_t(3)); }); });
{ Value i_95187 = lengthOf(get(self, NM(445), SITE(150471)), SITE(150472));
for (; truthy(({ const double t235582 = num(i_95187); i_95187 = Value((t235582 - 1.0)); t235582; })); ) {
if (({ Value t235584 = get(({ Value t235583 = get(self, NM(445), SITE(150473)); element(t235583, i_95187); }), NM(53), SITE(150474)); less(t235584, get(self, NM(122), SITE(150475)), 2); })) {
(void)({ const Value t235585 = self; ({ const Value t235586[] = {element(({ const Value t235587 = get(self, NM(445), SITE(150476)); ({ const Value t235588[] = {i_95187, Value(1.0)}; invoke(t235587, NM(318), SITE(150477), t235588, uint32_t(2)); }); }), 0.0)}; invoke(t235585, NM(930), SITE(150478), t235586, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(182), SITE(150479)))) {
(void)({ const Value t235589 = self; ({ const Value t235590[] = {t_95179, dt_95180}; invoke(t235589, NM(585), SITE(150480), t235590, uint32_t(2)); }); });
}
(void)({ const Value t235591 = self; ({ const Value t235592[] = {dt_95180}; invoke(t235591, NM(3611), SITE(150481), t235592, uint32_t(1)); }); });
return undefined;
}
// function 143406
Value w16386(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t236196 = false; set(self, NM(3625), Value(t236196), SITE(151058)); t236196; });
return undefined;
}
// function 143667
Value w16424(const Call& c) { (void)c;     Value e_95452 = c[0]; 
return Value((({ double t236626 = ({ Value t236623 = ({ Value t236620 = ({ const Value t236616 = e_95452; ({ const Value t236617[] = {TX(52)}; invoke(t236616, NM(53), SITE(151444), t236617, uint32_t(1)); }); }); add(t236620, Value((0.5 * num(({ const Value t236618 = e_95452; ({ const Value t236619[] = {Value(700.0)}; invoke(t236618, NM(197), SITE(151445), t236619, uint32_t(1)); }); }))))); }); (num(t236623) * num(({ const Value t236621 = e_95452; ({ const Value t236622[] = {Value((-3.0)), Value(2.0)}; invoke(t236621, NM(377), SITE(151446), t236622, uint32_t(2)); }); }))); }); (t236626 * num(({ const Value t236624 = e_95452; ({ const Value t236625[] = {Value(45.0), Value(265.0)}; invoke(t236624, NM(395), SITE(151447), t236625, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143712
Value w16466(const Call& c) { Globals& G = *now_; (void)c;     Value e_95494 = c[0]; 
return Value((({ double t236972 = ({ Value t236969 = ({ const Value t236967[] = {e_95494, TX(14011), TX(7705), TX(6706), TX(14008)}; call(G.at12_4388, undefined, t236967, uint32_t(5)); }); (num(t236969) * num(({ Value t236968 = get(e_95494, NM(326), SITE(151622)); add(t236968, Value((0.5 * num(get(e_95494, NM(3658), SITE(151623)))))); }))); }); (t236972 * num(({ const Value t236970 = e_95494; ({ const Value t236971[] = {Value(75.0), Value(262.0)}; invoke(t236970, NM(395), SITE(151624), t236971, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143738
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value e_95519 = c[0]; 
return Value(({ double t237132 = ({ Value t237131 = ({ const Value t237130[] = {e_95519, TX(14015), TX(1903), TX(14019), TX(14016)}; call(G.at12_4388, undefined, t237130, uint32_t(5)); }); (num(t237131) * num(get(e_95519, NM(326), SITE(151698)))); }); (t237132 * (equal(get(e_95519, NM(376), SITE(151699)), TX(14019)) ? 0.6 : 1.0)); }));
}
// function 143758
Value w16509(const Call& c) { (void)c;     Value e_95537 = c[0]; 
return Value((({ Value t237237 = ({ const Value t237233 = e_95537; ({ const Value t237234[] = {TX(3327), TX(8146), TX(182)}; invoke(t237233, NM(53), SITE(151751), t237234, uint32_t(3)); }); }); (num(t237237) * num(({ const Value t237235 = e_95537; ({ const Value t237236[] = {Value((-3.0)), Value(2.0)}; invoke(t237235, NM(377), SITE(151752), t237236, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143849
Value w16593(const Call& c) { Globals& G = *now_; (void)c;     Value e_95621 = c[0]; 
return Value(({ double t237855 = ({ Value t237854 = ({ const Value t237851[] = {e_95621}; call(G.wet4_4396, undefined, t237851, uint32_t(1)); }); (num(t237854) * num(({ const Value t237852 = e_95621; ({ const Value t237853[] = {TX(1854), TX(8146), TX(2047), TX(1799), TX(14010), TX(13993)}; invoke(t237852, NM(53), SITE(152034), t237853, uint32_t(6)); }); }))); }); (t237855 * double(less(get(e_95621, NM(104), SITE(152035)), Value(1.0), 1))); }));
}
// function 143889
Value w16625(const Call& c) { (void)c;     Value e_95656 = c[0]; 
return Value(1.0);
}
// function 143968
Value w16655(const Call& c) { (void)c;     Value e_95691 = c[0]; 
return Value((({ Value t238142 = ({ const Value t238138 = e_95691; ({ const Value t238139[] = {TX(155)}; invoke(t238138, NM(53), SITE(152160), t238139, uint32_t(1)); }); }); (num(t238142) * num(({ const Value t238140 = e_95691; ({ const Value t238141[] = {Value((-5.0)), Value(0.0)}; invoke(t238140, NM(377), SITE(152161), t238141, uint32_t(2)); }); }))); }) * 1.3));
}
// function 143979
Value w16666(const Call& c) { (void)c;     Value e_95702 = c[0]; 
return Value((({ double t238234 = ({ double t238231 = ({ double t238228 = ({ double t238227 = (equal(get(e_95702, NM(78), SITE(152210)), TX(42)) ? 1.0 : double(equal(get(e_95702, NM(376), SITE(152209)), TX(175)))); (t238227 * num(({ const Value t238225 = e_95702; ({ const Value t238226[] = {TX(13999), TX(1799)}; invoke(t238225, NM(53), SITE(152211), t238226, uint32_t(2)); }); }))); }); (t238228 * double(less(get(e_95702, NM(182), SITE(152212)), Value(2350.0), 0))); }); (t238231 * num(({ const Value t238229 = e_95702; ({ const Value t238230[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t238229, NM(395), SITE(152213), t238230, uint32_t(3)); }); }))); }); (t238234 * num(add(({ const Value t238232 = e_95702; ({ const Value t238233[] = {Value((-6.0)), Value(0.0)}; invoke(t238232, NM(377), SITE(152214), t238233, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 143986
Value w16673(const Call& c) { (void)c;     Value e_95709 = c[0]; 
return Value(({ double t238288 = ({ double t238286 = (equal(get(e_95709, NM(78), SITE(152244)), TX(33)) ? (1.6 * double(equal(get(e_95709, NM(376), SITE(152243)), TX(52)))) : 1.0); (t238286 * num(({ const Value t238284 = e_95709; ({ const Value t238285[] = {Value(1800.0)}; invoke(t238284, NM(197), SITE(152245), t238285, uint32_t(1)); }); }))); }); (t238288 * ({ double t238287 = (num(get(e_95709, NM(3657), SITE(152246))) * 1.8); (t238287 + (0.22 * num(get(e_95709, NM(263), SITE(152247))))); })); }));
}
// function 143991
Value w16677(const Call& c) { (void)c;     Value e_95713 = c[0]; 
return Value((({ double t238320 = ({ bool t238317 = equal(get(e_95713, NM(376), SITE(152261)), TX(7897)); (double(t238317) * num(({ const Value t238315 = e_95713; ({ const Value t238316[] = {Value((-3.0)), Value(2.0)}; invoke(t238315, NM(377), SITE(152262), t238316, uint32_t(2)); }); }))); }); (t238320 * num(({ const Value t238318 = e_95713; ({ const Value t238319[] = {Value(105.0), Value(245.0)}; invoke(t238318, NM(395), SITE(152263), t238319, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144050
Value w16731(const Call& c) { Globals& G = *now_; (void)c;     Value e_95767 = c[0]; 
return Value((({ double t238658 = ({ double t238655 = ({ Value t238652 = ({ const Value t238649 = e_95767; ({ const Value t238650[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t238649, NM(395), SITE(152450), t238650, uint32_t(3)); }); }); (num(t238652) * num(({ const Value t238651[] = {get(e_95767, NM(104), SITE(152451)), Value(22.0), Value(27.0)}; call(G.up4_4408, undefined, t238651, uint32_t(3)); }))); }); (t238655 * num(({ const Value t238653 = e_95767; ({ const Value t238654[] = {Value(4.0), Value(14.0)}; invoke(t238653, NM(377), SITE(152452), t238654, uint32_t(2)); }); }))); }); (t238658 * num(({ const Value t238656 = e_95767; ({ const Value t238657[] = {TX(52), TX(182), TX(1854)}; invoke(t238656, NM(53), SITE(152453), t238657, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144054
Value w16735(const Call& c) { (void)c;     Value e_95771 = c[0]; 
return Value(({ double t238688 = ({ Value t238685 = ({ const Value t238682 = e_95771; ({ const Value t238683[] = {TX(1854), TX(3327), TX(1761)}; invoke(t238682, NM(53), SITE(152468), t238683, uint32_t(3)); }); }); (num(t238685) * num(({ Value t238684 = get(e_95771, NM(326), SITE(152469)); add(t238684, Value((0.6 * num(get(e_95771, NM(3658), SITE(152470)))))); }))); }); (t238688 * num(({ const Value t238686 = e_95771; ({ const Value t238687[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t238686, NM(395), SITE(152471), t238687, uint32_t(3)); }); }))); }));
}
// function 144080
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value e_95800 = c[0]; 
return Value(({ double t238918 = ({ double t238915 = ({ Value t238912 = ({ const Value t238909[] = {get(e_95800, NM(104), SITE(152590)), Value(25.0), Value(31.0)}; call(G.up4_4408, undefined, t238909, uint32_t(3)); }); (num(t238912) * num(({ const Value t238910 = e_95800; ({ const Value t238911[] = {Value(15.0), Value(28.0)}; invoke(t238910, NM(377), SITE(152591), t238911, uint32_t(2)); }); }))); }); (t238915 * num(({ const Value t238913 = e_95800; ({ const Value t238914[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t238913, NM(395), SITE(152592), t238914, uint32_t(3)); }); }))); }); (t238918 * num(({ const Value t238916 = e_95800; ({ const Value t238917[] = {TX(88), TX(1903), TX(1854)}; invoke(t238916, NM(53), SITE(152593), t238917, uint32_t(3)); }); }))); }));
}
// function 144081
Value w16769(const Call& c) { (void)c;     Value e_95805 = c[0]; 
return Value((({ Value t238946 = ({ Value t238943 = ({ double t238942 = (0.35 * num(get(e_95805, NM(263), SITE(152606)))); add(Value(t238942), get(e_95805, NM(3658), SITE(152607))); }); add(t238943, get(e_95805, NM(326), SITE(152608))); }); (num(t238946) * num(({ const Value t238944 = e_95805; ({ const Value t238945[] = {TX(3327), TX(182), TX(8146), TX(57), TX(52)}; invoke(t238944, NM(53), SITE(152609), t238945, uint32_t(5)); }); }))); }) * 0.9));
}
// function 144309
Value w16807(const Call& c) { (void)c;     Value r_95904 = c[0]; 
return get(element(get(r_95904, NM(2201), SITE(153023)), 7.0), NM(1909), SITE(153024));
}
// function 144947
Value w16886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96224 = c[0]; 
return ({ const Value t240588 = self; ({ const Value t240589[] = {k2_96224}; invoke(t240588, NM(2804), SITE(154118), t240589, uint32_t(1)); }); });
}
// build 146027
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96680 = c[0]; 
(void)({ const Value t242150 = c2_96680; set(self, NM(1986), t242150, SITE(155649)); t242150; });

(void)({ const Value t242151 = f16997(Value(1.0), c2_96680); set(self, NM(431), t242151, SITE(155650)); t242151; });
(void)({ const double t242152 = 1.0; set(get(self, NM(431), SITE(155651)), NM(3750), Value(t242152), SITE(155652)); t242152; });
(void)({ const Value t242153 = TX(14113); set(get(self, NM(431), SITE(155653)), NM(3751), t242153, SITE(155654)); t242153; });
Value w_96684 = ({ const Value t242154 = c2_96680; invoke(t242154, NM(3728), SITE(155655), nullptr, uint32_t(0)); }); Value l_96685 = ({ const Value t242155[] = {Value(513.0)}; construct(global(NM(510), SITE(155656)), t242155, uint32_t(1)); });
{ double i_96698 = 0.0;
for (; (i_96698 < 513.0); (i_96698 = (i_96698 + 1.0))) {
{
double x_96699 = ((i_96698 / 256.0) - 1.0);
(void)({ const double t242157 = (std::tanh((1.5 * (x_96699 + ((0.1 * x_96699) * x_96699)))) / 1.5); put(l_96685, Value(i_96698), Value(t242157)); t242157; });
}
} }
(void)({ const Value t242158 = l_96685; set(w_96684, NM(481), t242158, SITE(155657)); t242158; });
Value n3_96686 = get(self, NM(431), SITE(155658));
for (Walk t242159(listed({f16998(TX(13990), Value(260.0), MISSING, MISSING, c2_96680), f16998(TX(13990), Value(220.0), MISSING, MISSING, c2_96680), w_96684, f16998(TX(14109), Value(1500.0), 0.8, 4.0, c2_96680), f16998(TX(13989), Value(4600.0), MISSING, MISSING, c2_96680), f16998(TX(13989), Value(5600.0), MISSING, MISSING, c2_96680)})); t242159.next();) { Value f3_96700 = t242159.now();
{
(void)({ const Value t242160 = n3_96686; ({ const Value t242161[] = {f3_96700}; invoke(t242160, NM(3629), SITE(155659), t242161, uint32_t(1)); }); });
(void)(n3_96686 = f3_96700);
}
}
(void)({ const Value t242162 = f16997(Value(0.0), c2_96680); set(self, NM(922), t242162, SITE(155660)); t242162; });
Value lev_96687 = f16997(({ const Value t242163[] = {Value(G.LEVEL8_4438)}; call(G.db3_4441, undefined, t242163, uint32_t(1)); }), c2_96680);
(void)({ const Value t242165 = f16998(TX(13989), element(({ Value t242164 = G.PLACE3_4439; element(t242164, get(self, NM(723), SITE(155661))); }), 1.0), MISSING, MISSING, c2_96680); set(self, NM(341), t242165, SITE(155662)); t242165; });
(void)({ const Value t242166 = lev_96687; ({ const Value t242167[] = {get(self, NM(341), SITE(155663))}; invoke(t242166, NM(3629), SITE(155664), t242167, uint32_t(1)); }); });
(void)({ const Value t242168 = get(self, NM(341), SITE(155665)); ({ const Value t242169[] = {get(self, NM(922), SITE(155666))}; invoke(t242168, NM(3629), SITE(155667), t242169, uint32_t(1)); }); });
(void)({ const Value t242170 = get(self, NM(922), SITE(155668)); ({ const Value t242171[] = {get(c2_96680, NM(3627), SITE(155669))}; invoke(t242170, NM(3629), SITE(155670), t242171, uint32_t(1)); }); });
(void)({ const Value t242172 = f16999(n3_96686, Value((-0.45)), c2_96680); ({ const Value t242173[] = {lev_96687}; invoke(t242172, NM(3629), SITE(155671), t242173, uint32_t(1)); }); });
for (Walk t242174(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t242174.next();) { const Value t242175 = listOf(t242174.now()); Value s2_96701 = element(t242175, 0.0); Value g_96702 = element(t242175, 1.0); Value p_96703 = element(t242175, 2.0);
{
Value d_96704 = ({ const Value t242176 = c2_96680; ({ const Value t242177[] = {Value(0.2)}; invoke(t242176, NM(3634), SITE(155672), t242177, uint32_t(1)); }); }); Value f3_96705 = f16998(TX(13989), Value(2800.0), MISSING, MISSING, c2_96680); Value e_96706 = f16997(g_96702, c2_96680);
(void)({ const Value t242178 = s2_96701; set(get(d_96704, NM(3635), SITE(155673)), NM(495), t242178, SITE(155674)); t242178; });
(void)({ const Value t242179 = n3_96686; ({ const Value t242180[] = {d_96704}; invoke(t242179, NM(3629), SITE(155675), t242180, uint32_t(1)); }); });
(void)({ const Value t242181 = d_96704; ({ const Value t242182[] = {f3_96705}; invoke(t242181, NM(3629), SITE(155676), t242182, uint32_t(1)); }); });
(void)({ const Value t242183 = f3_96705; ({ const Value t242184[] = {e_96706}; invoke(t242183, NM(3629), SITE(155677), t242184, uint32_t(1)); }); });
(void)({ const Value t242185 = f16999(e_96706, p_96703, c2_96680); ({ const Value t242186[] = {lev_96687}; invoke(t242185, NM(3629), SITE(155678), t242186, uint32_t(1)); }); });
}
}
(void)({ const Value t242187 = self; ({ const Value t242188[] = {Value(0.01)}; invoke(t242187, NM(363), SITE(155679), t242188, uint32_t(1)); }); });
return undefined;
}
// function 146382
Value w17073(const Call& c) { (void)c;     Value w_96909 = c[0]; 
return ({ const Value t242836 = regex(TX(14124), ""); ({ const Value t242837[] = {w_96909}; invoke(t242836, NM(210), SITE(156165), t242837, uint32_t(1)); }); });
}
// play 146404
Value w17080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96920 = c[0]; Value cut3_96921 = c[1]; Value who4_96922 = c[2]; 
if (truthy(({ Value t242845; t242845 = ({ const Value t242846 = self; const Value t242847 = get(t242846, NM(1445), SITE(156170)); if (t242847.none()) goto L242844; call(t242847, t242846, nullptr, uint32_t(0)); }); L242844: t242845; }))) {
return Value(false);
}
if (truthy(({ const Value t242848 = l_96920; ({ const Value t242849[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t242848, NM(55), SITE(156171), t242849, uint32_t(1)); }); }))) {
{
Value t_96926 = ({ const Value t242850 = l_96920; ({ const Value t242851[] = {Value(function(w17082, "", 1, {}, 2))}; invoke(t242850, NM(52), SITE(156172), t242851, uint32_t(1)); }); }); Value sec8_96927 = ({ const Value t242852 = t_96926; ({ const Value t242853[] = {Value(function(w17083, "", 2, {}, 2)), Value(0.0)}; invoke(t242852, NM(498), SITE(156173), t242853, uint32_t(2)); }); }); Value now5_96928 = ({ const Value t242854 = global(NM(1026), SITE(156174)); invoke(t242854, NM(937), SITE(156175), nullptr, uint32_t(0)); }); Value at14_96929 = (truthy(cut3_96921) ? now5_96928 : Value(Jmax(num(now5_96928), num(({ const Value t242855 = get(self, NM(933), SITE(156176)); truthy(t242855) ? t242855 : Value(0.0); })))));
if (((num(at14_96929) - num(now5_96928)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t242856 = self; ({ const Value t242857[] = {Value((num(at14_96929) - num(now5_96928))), listed({({ const Value t242860 = ({ const Value t242858 = t_96926; ({ const Value t242859[] = {Value(function(w17084, "", 1, {}, 2))}; invoke(t242858, NM(16), SITE(156177), t242859, uint32_t(1)); }); }); ({ const Value t242861[] = {TX(197)}; invoke(t242860, NM(17), SITE(156178), t242861, uint32_t(1)); }); }), sec8_96927, ({ const Value t242865 = ({ Value t242863; t242863 = ({ const Value t242864 = get(self, NM(630), SITE(156179)); if (t242864.none()) goto L242862; get(t242864, NM(1355), SITE(156180)); }); L242862: t242863; }); truthy(t242865) ? t242865 : TX(2); })}), cut3_96921}; invoke(t242856, NM(1741), SITE(156181), t242857, uint32_t(3)); }); });
(void)({ const Value t242866 = add(add(at14_96929, Value((num(sec8_96927) * 1000.0))), Value(250.0)); set(self, NM(933), t242866, SITE(156182)); t242866; });
(void)({ const Value t242867 = get(self, NM(933), SITE(156183)); set(self, NM(2098), t242867, SITE(156184)); t242867; });
(void)({ const Value t242868 = get(self, NM(1907), SITE(156185)); ({ const Value t242869[] = {({ const Value t242872 = ({ const Value t242870 = t_96926; ({ const Value t242871[] = {Value(function(w17085, "", 1, {}, 2))}; invoke(t242870, NM(16), SITE(156186), t242871, uint32_t(1)); }); }); ({ const Value t242873[] = {TX(197)}; invoke(t242872, NM(17), SITE(156187), t242873, uint32_t(1)); }); })}; invoke(t242868, NM(2), SITE(156188), t242869, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_96923 = ({ const Value t242874 = global(NM(1026), SITE(156189)); invoke(t242874, NM(937), SITE(156190), nullptr, uint32_t(0)); }); Value sec7_96924 = ({ const Value t242875 = l_96920; ({ const Value t242876[] = {Value(function(w17086, "", 2, {}, 2)), Value(0.0)}; invoke(t242875, NM(498), SITE(156191), t242876, uint32_t(2)); }); });
(void)({ const Value t242877 = get(self, NM(182), SITE(156192)); ({ const Value t242878[] = {TX(14126), made(SHAPE(2354), {({ const Value t242879 = l_96920; ({ const Value t242880[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t242879, NM(16), SITE(156193), t242880, uint32_t(1)); }); }), ({ const Value t242881 = l_96920; ({ const Value t242882[] = {Value(function(w17088, "", 1, {}, 2))}; invoke(t242881, NM(16), SITE(156194), t242882, uint32_t(1)); }); }), cut3_96921})}; invoke(t242877, NM(2313), SITE(156195), t242878, uint32_t(2)); }); });
(void)({ const Value t242884 = add(({ Value t242883 = (truthy(cut3_96921) ? now4_96923 : Value(Jmax(num(now4_96923), num(get(self, NM(933), SITE(156196)))))); add(t242883, Value((num(sec7_96924) * 1000.0))); }), Value(250.0)); set(self, NM(933), t242884, SITE(156197)); t242884; });
(void)({ const Value t242885 = get(self, NM(933), SITE(156198)); set(self, NM(2098), t242885, SITE(156199)); t242885; });
(void)({ const Value t242886 = who4_96922; set(self, NM(907), t242886, SITE(156200)); t242886; });
(void)({ const Value t242887 = get(self, NM(1907), SITE(156201)); ({ const Value t242888[] = {({ const Value t242891 = ({ const Value t242889 = l_96920; ({ const Value t242890[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t242889, NM(16), SITE(156202), t242890, uint32_t(1)); }); }); ({ const Value t242892[] = {TX(197)}; invoke(t242891, NM(17), SITE(156203), t242892, uint32_t(1)); }); })}; invoke(t242887, NM(2), SITE(156204), t242888, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1907), SITE(156205)), SITE(156206)), Value(60.0), 1)) {
(void)({ const Value t242893 = get(self, NM(1907), SITE(156207)); invoke(t242893, NM(242), SITE(156208), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 146467
Value w17105(const Call& c) { (void)c;     Value a2_96981 = c[0]; Value b_96982 = c[1]; 
return add(a2_96981, b_96982);
}
// function 147175
Value w17161(const Call& c) { (void)c;   const Value now4_97252 = c.fn->held_()[0];  Value n3_97280 = c[0]; 
return ({ const Value t243920 = now4_97252; ({ const Value t243921[] = {Value(function(w17162, "", 2, {n3_97280}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243920, NM(498), SITE(157092), t243921, uint32_t(2)); }); });
}
// function 148188
Value w17249(const Call& c) { (void)c;     Value f3_97796 = c[0]; Value i_97797 = c[1]; 
return ({ const Value t245441 = i_97797; set(f3_97796, NM(110), t245441, SITE(158386)); t245441; });
}
// word 148596
Value w17310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98164 = get(self, NM(120), SITE(158936));
if (truthy(({ const bool t246132 = !truthy(h4_98164); t246132 ? Value(t246132) : get(self, NM(350), SITE(158937)); }))) {
return null;
}
return (less(get(h4_98164, NM(2902), SITE(158943)), Value(0.15), 1) ? TX(14202) : (less(get(h4_98164, NM(2875), SITE(158942)), Value(0.1), 1) ? TX(14203) : (less(get(h4_98164, NM(488), SITE(158941)), Value(0.3), 1) ? TX(14204) : (less(get(h4_98164, NM(1179), SITE(158940)), Value(0.1), 1) ? TX(14205) : (less(get(h4_98164, NM(1253), SITE(158939)), Value(0.02), 1) ? TX(6929) : (less(get(h4_98164, NM(273), SITE(158938)), Value((-4.0)), 0) ? TX(14206) : TX(14207)))))));
}
// lay3 150003
Value w17432(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_98652 = c.fn->held_()[0]; const Value x_98628 = c.fn->held_()[1]; const double e_98653 = num(c.fn->held_()[2]); Box* wedge2_98661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_98655 = c.fn->held_()[4]; const Value soft9_98651 = c.fn->held_()[5]; Box* pour_98667 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98670 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_98720 = c[0]; Value L3_98721 = c[1]; Value t248272 = c[2]; if (t248272.undef()) t248272 = l_98652; Value l12_98722 = t248272; 

if (less(l12_98722, l_98652, 1)) {
while ((less(lengthOf(L3_98721, SITE(161559)), Value(2.0), 1) && ({ Value t248275 = ({ const Value t248273 = L3_98721; ({ const Value t248274[] = {Value(function(w17434, "", 2, {x_98628}, 2)), Value((-9.0))}; invoke(t248273, NM(498), SITE(161560), t248274, uint32_t(2)); }); }); less(t248275, Value((e_98653 - num(l12_98722))), 1); }))) {
(void)({ const Value t248276 = L3_98721; ({ const Value t248277[] = {Value(1.0), Value(1.0)}; invoke(t248276, NM(318), SITE(161561), t248277, uint32_t(2)); }); });
}
}
Value W8_98724 = ({ const Value t248278 = L3_98721; ({ const Value t248279[] = {Value(function(w17435, "", 1, {x_98628}, 2))}; invoke(t248278, NM(16), SITE(161562), t248279, uint32_t(1)); }); }); double free4_98725 = ({ double t248282 = (e_98653 - num(l12_98722)); (t248282 - num(({ const Value t248280 = W8_98724; ({ const Value t248281[] = {Value(function(w17436, "", 2, {}, 2)), Value(0.0)}; invoke(t248280, NM(498), SITE(161563), t248281, uint32_t(2)); }); }))); }); double n3_98726 = (num(lengthOf(L3_98721, SITE(161564))) - 1.0);
Box* X_98727 = box(l12_98722);
(void)({ const Value t248283 = L3_98721; ({ const Value t248284[] = {Value(function(w17437, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_98661), 0), inside12_98655, Value(reinterpret_cast<uint64_t>(X_98727), 0), y2_98720, W8_98724, soft9_98651, x_98628, Value(n3_98726), Value(e_98653), Value(reinterpret_cast<uint64_t>(pour_98667), 0), Value(reinterpret_cast<uint64_t>(fuel2_98668), 0), Value(reinterpret_cast<uint64_t>(level2_98670), 0), Value(free4_98725), self}, 2))}; invoke(t248283, NM(21), SITE(161565), t248284, uint32_t(1)); }); });
return undefined;
}
// ask 151779
Value w17641(const Call& c) { (void)c;      
return listed({TX(14767), listed({listed({TX(2453), TX(14768), TX(14769)}), listed({TX(2451), TX(14770), TX(14771)}), listed({TX(3159), TX(14772), TX(14773)}), listed({TX(2958), TX(14774), TX(14775)})})});
}
// ask 151846
Value w17664(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13970), TX(14833), TX(14834)}), listed({TX(60), TX(14835), TX(14836)})})});
}
// ask 152086
Value w17728(const Call& c) { (void)c;      
return listed({TX(15093), listed({listed({TX(2201), TX(15094), TX(15095)}), listed({TX(4730), TX(15096), TX(15097)})})});
}
// log 152182
Value w17755(const Call& c) { (void)c;     Value x_99243 = c[0]; Value k_99244 = c[1]; 
return glue({TX(15212), (equal(k_99244, TX(14362)) ? TX(15213) : TX(15214)), TX(15215)});
}
// function 152339
Value w17821(const Call& c) { Globals& G = *now_; (void)c;     Value x_99298 = c[0]; 
return Value(!truthy(({ const Value t249353[] = {x_99298}; call(G.open8_4588, undefined, t249353, uint32_t(1)); })));
}
// bell4 152573
Value w17833(const Call& c) { (void)c;     Value s2_99318 = c[0]; 
return Value(({ double t249380 = std::sqrt(((-2.0) * std::log((1.0 - f4967(s2_99318))))); (t249380 * std::cos(((2.0 * M_PI) * f4967(s2_99318)))); }));
}
// SATURDAY 152758
Value w17864(const Call& c) { (void)c;     Value w_99385 = c[0]; 
return ((Jmod(num(w_99385), 2.0) == 0.0) ? ((equal(w_99385, Value(8.0)) || equal(w_99385, Value(16.0))) ? listed({TX(528), TX(3249)}) : listed({TX(528)})) : ({ const Value t249472 = element(made(SHAPE(2452), {listed({TX(3158)}), listed({TX(3019)}), listed({TX(3158), TX(2448)}), listed({TX(3158), TX(3019)}), listed({TX(3158)}), listed({TX(3165), TX(3019)}), listed({TX(3158)}), listed({TX(3158), TX(3019), TX(2448)}), listed({TX(3158), TX(3273)}), listed({TX(3219), TX(3165)})}), w_99385); truthy(t249472) ? t249472 : listed({TX(3158)}); }));
}
// note 152813
Value w17871(const Call& c) { (void)c;     Value s2_99394 = c[0]; Value text2_99395 = c[1]; Value t249485 = c[2]; if (t249485.undef()) t249485 = TX(2); Value tone3_99396 = t249485; 
(void)({ const Value t249486 = get(s2_99394, NM(2031), SITE(162695)); ({ const Value t249487[] = {made(SHAPE(2453), {get(s2_99394, NM(395), SITE(162696)), get(s2_99394, NM(1895), SITE(162697)), text2_99395, tone3_99396})}; invoke(t249486, NM(2), SITE(162698), t249487, uint32_t(1)); }); });
if (less(lengthOf(get(s2_99394, NM(2031), SITE(162699)), SITE(162700)), Value(900.0), 1)) {
(void)({ const Value t249488 = get(s2_99394, NM(2031), SITE(162701)); invoke(t249488, NM(242), SITE(162702), nullptr, uint32_t(0)); });
}
return undefined;
}
// title 153498
Value w18007(const Call& c) { (void)c;     Value r_99640 = c[0]; 
return glue({get(r_99640, NM(115), SITE(163034)), TX(15372)});
}
// function 154228
Value w18160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99916 = c[0]; 
return ({ const Value t251050 = ({ const Value t251049 = ({ const Value t251047[] = {s2_99891, c3_99916}; call(G.fit_4778, undefined, t251047, uint32_t(2)); }); !truthy(t251049) ? t251049 : Value(equal(get(({ Value t251048 = G.CARS4_4610; element(t251048, get(c3_99916, NM(110), SITE(163843))); }), NM(56), SITE(163844)), TX(2518))); }); !truthy(t251050) ? t251050 : Value(less(get(get(c3_99916, NM(1693), SITE(163845)), NM(12), SITE(163846)), Value(20.0), 1)); });
}
// function 155692
Value w18333(const Call& c) { (void)c;     Value x_100293 = c[0]; 
return ({ const Value t252520 = ({ const Value t252519 = get(x_100293, NM(1890), SITE(165278)); truthy(t252519) ? t252519 : get(x_100293, NM(1871), SITE(165279)); }); truthy(t252520) ? t252520 : get(x_100293, NM(2068), SITE(165280)); });
}
// result 156112
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100575 = c[0]; 
const Value t253353 = get(self, NM(3520), SITE(166306)); needObject(t253353); Value S37_100576 = get(t253353, NM(598), SITE(166307)); Value r_100577 = get(S37_100576, NM(336), SITE(166308)); bool left_100578 = ((!looseEqual(get(r_100577, NM(2047), SITE(166309)), null) || less(lengthOf(get(r_100577, NM(2335), SITE(166310)), SITE(166311)), Value(0.0), 1)) || less(get(t_100575, NM(1752), SITE(166312)), Value(0.4), 1));
return made(SHAPE(2557), {({ const Value t253354 = get(r_100577, NM(2047), SITE(166313)); !t253354.none() ? t253354 : null; }), ({ const Value t253355 = get(r_100577, NM(1856), SITE(166314)); !t253355.none() ? t253355 : null; }), ((left_100578 || less(get(t_100575, NM(1751), SITE(166316)), Value(0.0), 1)) ? get(t_100575, NM(1468), SITE(166315)) : Value(0.0)), get(t_100575, NM(1834), SITE(166317)), get(t_100575, NM(1841), SITE(166318)), get(t_100575, NM(1693), SITE(166319)), Value((less(get(t_100575, NM(1915), SITE(166320)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100575, NM(2066), SITE(166321)), Value(0.0), 1)), ({ const Value t253356 = get(r_100577, NM(1976), SITE(166322)); truthy(t253356) ? t253356 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_100575, NM(673), SITE(166323))) / 100.0)))), get(get(S37_100576, NM(1781), SITE(166324)), NM(2065), SITE(166325)), get(get(S37_100576, NM(1781), SITE(166326)), NM(3896), SITE(166327)), ({ const Value t253357 = get(self, NM(3520), SITE(166328)); invoke(t253357, NM(3905), SITE(166329), nullptr, uint32_t(0)); })});
}
// function 156706
Value w18499(const Call& c) { (void)c;   const Value c2_100624 = c.fn->held_()[0];  Value p_100625 = c[0]; 
return ({ Value t253502 = get(c2_100624, NM(77), SITE(166484)); f5228(p_100625, Value(1.3), Value(0.95), t253502, get(c2_100624, NM(122), SITE(166485)), TX(2841)); });
}
// function 156742
Value w18508(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100651 = c.fn->held_()[0];  Value p_100652 = c[0]; 
(void)({ const Value t253565[] = {p_100652, ({ Obj* t253566 = object(4); t253566->put(NM(122), get(c2_100651, NM(122), SITE(166550))); t253566->put(NM(2567), ({ const Value t253567 = get(get(c2_100651, NM(77), SITE(166551)), NM(2567), SITE(166552)); !t253567.none() ? t253567 : Value(0.75); })); t253566->put(NM(852), get(get(c2_100651, NM(77), SITE(166553)), NM(3908), SITE(166554))); copyInto(t253566, ({ const Value t253568 = get(get(c2_100651, NM(77), SITE(166555)), NM(1781), SITE(166556)); truthy(t253568) ? t253568 : Value(object()); })); Value{t253566}; })}; call(G.television_1533, undefined, t253565, uint32_t(2)); });
if (!truthy(get(get(c2_100651, NM(77), SITE(166557)), NM(3908), SITE(166558)))) {
(void)({ const Value t253569 = p_100652; ({ const Value t253570[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t253571 = (0.05 * std::sin((num(get(c2_100651, NM(122), SITE(166559))) * 9.0))); (t253571 * std::sin((num(get(c2_100651, NM(122), SITE(166560))) * 5.3))); })))}; invoke(t253569, NM(314), SITE(166561), t253570, uint32_t(5)); }); });
}
return undefined;
}
// page4 156894
Value w18545(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_100727 = c.fn->held_()[0]; const Value H6_100728 = c.fn->held_()[1]; const Value M7_100724 = c.fn->held_()[2];  Value n3_100732 = c[0]; 
Value c2_100733 = ({ const Value t253804 = ({ const Value t253807 = self; Value t253806 = get(t253807, NM(3916), SITE(166830)); if (!truthy(t253806)) { t253806 = Value(array()); set(t253807, NM(3916), t253806, SITE(166831)); } t253806; }); const Value t253805 = n3_100732; Value t253803 = element(t253804, t253805); if (!truthy(t253803)) { t253803 = ({ const Value t253810 = ({ const Value t253808 = global(NM(5), SITE(166832)); ({ const Value t253809[] = {TX(18)}; invoke(t253808, NM(39), SITE(166833), t253809, uint32_t(1)); }); }); ({ const Value t253811[] = {TX(19)}; invoke(t253810, NM(41), SITE(166834), t253811, uint32_t(1)); }); }); put(t253804, t253805, t253803); } t253803; });
if ((!equal(get(get(c2_100733, NM(1495), SITE(166835)), NM(27), SITE(166836)), W8_100727) || !equal(get(get(c2_100733, NM(1495), SITE(166837)), NM(40), SITE(166838)), H6_100728))) {
{
(void)({ const Value t253812 = W8_100727; set(get(c2_100733, NM(1495), SITE(166839)), NM(27), t253812, SITE(166840)); t253812; });
(void)({ const Value t253813 = H6_100728; set(get(c2_100733, NM(1495), SITE(166841)), NM(40), t253813, SITE(166842)); t253813; });
}
}
(void)({ const Value t253814 = c2_100733; ({ const Value t253815[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253814, NM(1037), SITE(166843), t253815, uint32_t(6)); }); });
(void)({ const Value t253816 = TX(97); set(c2_100733, NM(220), t253816, SITE(166844)); t253816; });
(void)({ const double t253817 = 1.0; set(c2_100733, NM(45), Value(t253817), SITE(166845)); t253817; });
(void)({ const Value t253818 = c2_100733; ({ const Value t253819[] = {Value(0.0), Value(0.0), W8_100727, H6_100728}; invoke(t253818, NM(1768), SITE(166846), t253819, uint32_t(4)); }); });
(void)({ const Value t253820 = c2_100733; ({ const Value t253821[] = {M7_100724}; invoke(t253820, NM(1037), SITE(166847), t253821, uint32_t(1)); }); });
return c2_100733;
}
// function 156947
Value w18548(const Call& c) { (void)c;   const Value B12_100761 = c.fn->held_()[0];  Value a2_100763 = c[0]; Value b_100764 = c[1]; Value i_100765 = c[2]; 
return (({ double t253910 = ({ double t253906 = ({ Value t253904 = element(b_100764, 2.0); (num(t253904) - num(element(b_100764, 0.0))); }); (t253906 * ({ Value t253905 = element(b_100764, 3.0); (num(t253905) - num(element(b_100764, 1.0))); })); }); (t253910 > ({ double t253909 = ({ Value t253907 = element(element(B12_100761, a2_100763), 2.0); (num(t253907) - num(element(element(B12_100761, a2_100763), 0.0))); }); (t253909 * ({ Value t253908 = element(element(B12_100761, a2_100763), 3.0); (num(t253908) - num(element(element(B12_100761, a2_100763), 1.0))); })); })); }) ? i_100765 : a2_100763);
}
// constructor 157348
Value w18600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_100912 = c[0]; Value x_100913 = c[1]; Value t254207 = c[2]; if (t254207.undef()) t254207 = Value(object()); Value o_100914 = t254207; 
(void)({ const Value t254208 = who4_100912; set(self, NM(907), t254208, SITE(167190)); t254208; });
(void)({ const Value t254209 = x_100913; set(self, NM(7), t254209, SITE(167191)); t254209; });
(void)({ const Value t254211 = ({ const Value t254210 = get(o_100914, NM(53), SITE(167192)); truthy(t254210) ? t254210 : Value(0.0); }); set(self, NM(122), t254211, SITE(167193)); t254211; });
(void)({ const Value t254212 = o_100914; set(self, NM(112), t254212, SITE(167194)); t254212; });
(void)({ const Value t254214 = (truthy(({ const bool t254213 = less(get(self, NM(122), SITE(167195)), Value(0.0), 1); !t254213 ? Value(t254213) : get(o_100914, NM(950), SITE(167196)); })) ? listed({listed({Value(0.0), x_100913, TX(61), made(SHAPE(899), {Value(1.0)})})}) : Value(array())); set(self, NM(135), t254214, SITE(167197)); t254214; });
if ((less(get(self, NM(122), SITE(167198)), Value(0.0), 1) && !truthy(get(o_100914, NM(950), SITE(167199))))) {
(void)({ const Value t254215 = get(self, NM(135), SITE(167200)); ({ const Value t254216[] = {listed({Value(0.0), x_100913, TX(61)})}; invoke(t254215, NM(2), SITE(167201), t254216, uint32_t(1)); }); });
}
return self;
}
// function 158518
Value w18774(const Call& c) { (void)c;   const Value P14_101306 = c.fn->held_()[0]; const double u_101311 = num(c.fn->held_()[1]);  Value p_101312 = c[0]; 
return ({ const Value t255194 = p_101312; ({ const Value t255195[] = {add(get(get(get(P14_101306, NM(53), SITE(167888)), NM(3933), SITE(167889)), NM(7), SITE(167890)), Value(0.16)), Value(0.26), Value(function(w18775, "", 1, {Value(u_101311)}, 2))}; invoke(t255194, NM(431), SITE(167891), t255195, uint32_t(3)); }); });
}
// function 158601
Value w18801(const Call& c) { (void)c;      
return Value(1.0);
}
// has 158629
Value w18823(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5047;
}
// function 159045
Value w18867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101413 = c.fn->held_()[0];  Value p2_101416 = c[0]; 
return ({ const Value t255508[] = {p2_101416, made(SHAPE(570), {q2_101413})}; call(G.mug_1529, undefined, t255508, uint32_t(2)); });
}
// extras2 159174
Value w18887(const Call& c) { (void)c;      
return undefined;
}
// function 159776
Value w18937(const Call& c) { (void)c;   const Value f3_101614 = c.fn->held_()[0];  Value c2_101615 = c[0]; 
if (truthy(get(get(c2_101615, NM(630), SITE(168541)), NM(922), SITE(168542)))) {
(void)({ const Value t256116[] = {c2_101615}; call(f3_101614, undefined, t256116, uint32_t(1)); });
}
return undefined;
}
// function 160061
Value w18995(const Call& c) { (void)c;     Value p2_101754 = c[0]; 
return ({ const Value t256499 = p2_101754; ({ const Value t256500[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4170), Value(0.012)}; invoke(t256499, NM(175), SITE(168869), t256500, uint32_t(7)); }); });
}
// at 160119
Value w19014(const Call& c) { (void)c;   const Value h4_101803 = c.fn->held_()[0]; const Value g_101802 = c.fn->held_()[1];  Value t_101805 = c[0]; 
return made(SHAPE(2585), {({ const Value t256679 = h4_101803; ({ const Value t256680[] = {t_101805}; invoke(t256679, NM(53), SITE(168988), t256680, uint32_t(1)); }); }), listed({({ const Value t256681 = g_101802; ({ const Value t256682[] = {t_101805}; invoke(t256681, NM(53), SITE(168989), t256682, uint32_t(1)); }); })})});
}
// tyres 160529
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value p_101956 = c[0]; Value x02_101957 = c[1]; Value n3_101958 = c[2]; Value hit2_101959 = c[3]; Value near13_101960 = c[4]; 
{ double q2_101961 = 0.0;
for (; less(Value(q2_101961), n3_101958, 0); (q2_101961 = (q2_101961 + 1.0))) {
{
double x_101962 = ({ double t257150 = (num(x02_101957) - (0.58 * q2_101961)); (t257150 - (num((truthy(q2_101961) ? Value(0.0) : hit2_101959)) * 0.8)); });
{ double e_101963 = 0.0;
for (; (e_101963 < 4.0); (e_101963 = (e_101963 + 1.0))) {
{
double y_101964 = (e_101963 * 0.215); double j_101965 = ((q2_101961 == 0.0) ? ({ double t257152 = (num(hit2_101959) * 0.12); (t257152 * std::sin((e_101963 * 2.4))); }) : 0.0);
(void)({ const Value t257153 = p_101956; ({ const Value t257154[] = {Value(((x_101962 - 0.57) + j_101965)), Value(y_101964), Value(0.56), Value(0.21), TX(1710), G.INK13_5082, Value(0.08)}; invoke(t257153, NM(126), SITE(169268), t257154, uint32_t(7)); }); });
(void)({ const Value t257155 = p_101956; ({ const Value t257156[] = {Value(((x_101962 - 0.57) + j_101965)), Value((y_101964 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t257157 = q2_101961; (t257157 + e_101963); })) & i32(1.0))) ? TX(5451) : TX(4436)), Value(0.0)}; invoke(t257155, NM(126), SITE(169269), t257156, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t257158 = p_101956; ({ const Value t257159[] = {Value((num(x02_101957) - (0.58 * num(n3_101958)))), Value(0.24), Value(({ double t257160 = ((0.58 * num(n3_101958)) - 0.02); (t257160 - (num(hit2_101959) * 0.5)); })), Value(0.05), TX(4114), Value(0.0)}; invoke(t257158, NM(126), SITE(169270), t257159, uint32_t(6)); }); });
return undefined;
}
// function 160667
Value w19104(const Call& c) { (void)c;   const double top2_102047 = num(c.fn->held_()[0]);  Value q2_102057 = c[0]; 
return Value(less(element(q2_102057, 1.0), Value((top2_102047 - 0.06)), 1));
}
// function 162341
Value w19252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102430 = c[0]; 
const Value t258070 = c2_102430; needObject(t258070); Value P14_102431 = get(t258070, NM(630), SITE(169884)); Value G16_102432 = get(t258070, NM(425), SITE(169885)); Value x_102433 = add(get(P14_102431, NM(128), SITE(169886)), Value(0.7)); Value w_102434 = ({ const Value t258071[] = {TX(2879), get(P14_102431, NM(447), SITE(169887))}; construct(G.Way2_4924, t258071, uint32_t(2)); });
(void)({ const Value t258074 = ({ const Value t258072 = w_102434; ({ const Value t258073[] = {x_102433}; invoke(t258072, NM(916), SITE(169888), t258073, uint32_t(1)); }); }); ({ const Value t258075[] = {Value((-1.0))}; invoke(t258074, NM(641), SITE(169889), t258075, uint32_t(1)); }); });
Value t0_102435 = get(w_102434, NM(122), SITE(169890));
(void)({ const Value t258082 = ({ const Value t258080 = ({ const Value t258078 = ({ const Value t258076 = w_102434; ({ const Value t258077[] = {TX(692), Value(3.4), made(SHAPE(107), {TX(781), TX(335)})}; invoke(t258076, NM(920), SITE(169891), t258077, uint32_t(3)); }); }); ({ const Value t258079[] = {TX(762), Value(1.8)}; invoke(t258078, NM(920), SITE(169892), t258079, uint32_t(2)); }); }); ({ const Value t258081[] = {get(P14_102431, NM(447), SITE(169893))}; invoke(t258080, NM(916), SITE(169894), t258081, uint32_t(1)); }); }); invoke(t258082, NM(75), SITE(169895), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102434, NM(122), SITE(169896)), listed({listed({add(t0_102435, Value(3.5)), TX(2879), TX(16681)})}), Value(array()), Value(function(w19253, "at", 1, {w_102434, x_102433, G16_102432, t0_102435}, 2))});
}
// at 162401
Value w19266(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_102478 = c.fn->held_()[0]; const Value w_102479 = c.fn->held_()[1];  Value t_102480 = c[0]; 
Value x02_102481 = add(get(P14_102478, NM(447), SITE(169999)), Value(0.95)); Value hit2_102482 = add(get(P14_102478, NM(447), SITE(170000)), Value(0.3)); Value u_102483 = (less(t_102480, Value(3.0), 0) ? ({ const Value t258215[] = {add(x02_102481, Value(0.4)), hit2_102482, ({ const Value t258216[] = {Value((num(t_102480) / 3.0))}; call(G.clamp41_5164, undefined, t258216, uint32_t(1)); })}; call(G.mix28_5165, undefined, t258215, uint32_t(3)); }) : (less(t_102480, Value(3.5), 0) ? add(hit2_102482, Value(((num(t_102480) - 3.0) * 0.16))) : (less(t_102480, Value(4.4), 0) ? ({ const Value t258217[] = {add(hit2_102482, Value(0.08)), hit2_102482, Value(((num(t_102480) - 3.5) / 0.9))}; call(G.mix28_5165, undefined, t258217, uint32_t(3)); }) : (less(t_102480, Value(5.0), 0) ? add(hit2_102482, Value(((num(t_102480) - 4.4) * 0.2))) : ({ const Value t258218[] = {add(hit2_102482, Value(0.12)), add(x02_102481, Value(0.6)), ({ const Value t258219[] = {Value(((num(t_102480) - 5.0) / 4.0))}; call(G.clamp41_5164, undefined, t258219, uint32_t(1)); })}; call(G.mix28_5165, undefined, t258218, uint32_t(3)); })))));
return made(SHAPE(2575), {({ const Value t258220 = w_102479; ({ const Value t258221[] = {t_102480}; invoke(t258220, NM(53), SITE(170001), t258221, uint32_t(1)); }); }), made(SHAPE(2635), {Value(1.0)}), listed({Value(function(w19267, "", 1, {u_102483, t_102480}, 2))})});
}
// drop 163169
Value w19394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102817 = c[0]; Value t259178 = c[1]; if (t259178.undef()) t259178 = Value(0.06); Value s2_102818 = t259178; 
(void)({ const Value t259179 = get(self, NM(1356), SITE(170822)); ({ const Value t259180[] = {v_102817}; invoke(t259179, NM(496), SITE(170823), t259180, uint32_t(1)); }); });
if (truthy(({ const bool t259181 = !truthy(get(v_102817, NM(843), SITE(170824))); t259181 ? Value(t259181) : get(v_102817, NM(926), SITE(170825)); }))) {
return undefined;
}
Value a2_102819 = get(get(v_102817, NM(1986), SITE(170826)), NM(3619), SITE(170827));
{ try {
if (({ Value t259183 = get(v_102817, NM(100), SITE(170828)); less(t259183, add(a2_102819, Value(0.005)), 1); })) {
{
(void)({ const Value t259184 = null; set(get(v_102817, NM(843), SITE(170829)), NM(3649), t259184, SITE(170830)); t259184; });
(void)({ const Value t259185 = get(v_102817, NM(843), SITE(170831)); invoke(t259185, NM(942), SITE(170832), nullptr, uint32_t(0)); });
(void)({ const Value t259186 = get(v_102817, NM(236), SITE(170833)); invoke(t259186, NM(3556), SITE(170834), nullptr, uint32_t(0)); });
(void)({ const bool t259187 = true; set(v_102817, NM(926), Value(t259187), SITE(170835)); t259187; });
return undefined;
}
}
(void)({ const Value t259188 = get(get(v_102817, NM(236), SITE(170836)), NM(624), SITE(170837)); ({ const Value t259189[] = {a2_102819}; invoke(t259188, NM(3620), SITE(170838), t259189, uint32_t(1)); }); });
(void)({ const Value t259190 = get(get(v_102817, NM(236), SITE(170839)), NM(624), SITE(170840)); ({ const Value t259191[] = {get(v_102817, NM(474), SITE(170841)), a2_102819}; invoke(t259190, NM(3644), SITE(170842), t259191, uint32_t(2)); }); });
(void)({ const Value t259192 = get(get(v_102817, NM(236), SITE(170843)), NM(624), SITE(170844)); ({ const Value t259193[] = {Value(0.0), add(a2_102819, s2_102818)}; invoke(t259192, NM(3645), SITE(170845), t259193, uint32_t(2)); }); });
(void)({ const Value t259194 = get(v_102817, NM(843), SITE(170846)); ({ const Value t259195[] = {add(add(a2_102819, s2_102818), Value(0.02))}; invoke(t259194, NM(942), SITE(170847), t259195, uint32_t(1)); }); });
}
 catch (Thrown& t259182) { (void)t259182; 
} }
return undefined;
}
// function 163978
Value w19528(const Call& c) { (void)c;   const Value c2_103195 = c.fn->held_()[0];  Value q2_103202 = c[0]; 
return Value(({ Value t260679 = get(q2_103202, NM(110), SITE(172351)); equal(t260679, get(c2_103195, NM(110), SITE(172352))); }));
}
// function 163999
Value w19535(const Call& c) { (void)c;   const Value next3_103210 = c.fn->held_()[0];  Value c3_103221 = c[0]; 
return Value((!truthy(get(c3_103221, NM(1946), SITE(172412))) && !truthy(({ const Value t260738 = get(next3_103210, NM(1389), SITE(172413)); ({ const Value t260739[] = {Value(function(w19536, "", 1, {c3_103221}, 2))}; invoke(t260738, NM(55), SITE(172414), t260739, uint32_t(1)); }); }))));
}
// on10 164096
Value w19555(const Call& c) { (void)c;     Value t_103269 = c[0]; Value a2_103270 = c[1]; Value b_103271 = c[2]; 
return Value((less(t_103269, a2_103270, 3) && less(t_103269, b_103271, 0)));
}
// over 165193
Value w19716(const Call& c) { Globals& G = *now_; (void)c;     Value p_103778 = c[0]; Value c2_103779 = c[1]; 
Value L3_103780 = ({ const Value t262009 = G.barn_5316; ({ const Value t262010[] = {c2_103779}; invoke(t262009, NM(271), SITE(173296), t262010, uint32_t(1)); }); }); const Value t262011 = c2_103779; needObject(t262011); Value t_103781 = get(t262011, NM(122), SITE(173297)); Value T4_103782 = get(t262011, NM(828), SITE(173298));
(void)({ const Value t262012 = p_103778; ({ const Value t262013[] = {listed({listed({Value(0.7), Value(G.DH_5310)}), listed({Value(0.7), Value(2.62)})}), TX(6386), Value(0.02)}; invoke(t262012, NM(255), SITE(173299), t262013, uint32_t(3)); }); });
(void)({ const Value t262014 = p_103778; ({ const Value t262015[] = {TX(16925), TX(16926)}; invoke(t262014, NM(217), SITE(173300), t262015, uint32_t(2)); }); });
(void)({ const Value t262016 = p_103778; ({ const Value t262017[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_103780, Value(0.5), 1) ? TX(16927) : TX(16928)), Value(0.0)}; invoke(t262016, NM(112), SITE(173301), t262017, uint32_t(5)); }); });
if (less(L3_103780, Value(0.02), 1)) {
{
(void)({ const Value t262018 = p_103778; ({ const Value t262019[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM24_5288, Value((0.6 * num(L3_103780)))}; invoke(t262018, NM(314), SITE(173302), t262019, uint32_t(5)); }); });
(void)({ const Value t262020 = p_103778; ({ const Value t262021[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM24_5288, Value((0.12 * num(L3_103780)))}; invoke(t262020, NM(314), SITE(173303), t262021, uint32_t(5)); }); });
}
}
if (truthy(get(c2_103779, NM(101), SITE(173304)))) {
{
(void)({ const Value t262022 = p_103778; ({ const Value t262023[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5289, Value(0.75)}; invoke(t262022, NM(314), SITE(173305), t262023, uint32_t(5)); }); });
(void)({ const Value t262024 = p_103778; ({ const Value t262025[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5289, Value(0.22), Value(0.5)}; invoke(t262024, NM(314), SITE(173306), t262025, uint32_t(6)); }); });
(void)({ const Value t262026 = p_103778; ({ const Value t262027[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t262026, NM(314), SITE(173307), t262027, uint32_t(5)); }); });
}
}
double dust2_103784 = ((num(t_103781) - G.PULL_5304) - 0.2);
if (((dust2_103784 > 0.0) && (dust2_103784 < 4.0))) {
{ double n3_103791 = 0.0;
for (; (n3_103791 < 16.0); (n3_103791 = (n3_103791 + 1.0))) {
{
double b_103792 = (n3_103791 * 0.07); double a2_103793 = (dust2_103784 - b_103792); double l_103794 = (1.6 + (num(({ const Value t262029[] = {Value(5.0), Value(n3_103791)}; call(G.hash_224, undefined, t262029, uint32_t(2)); })) * 1.2));
if (((a2_103793 <= 0.0) || (a2_103793 > l_103794))) {
continue;
}
double q2_103795 = (a2_103793 / l_103794); double X_103796 = ((2.9 - (n3_103791 * 0.24)) - (a2_103793 * 0.22)); double Y_103797 = ((1.25 - (0.4 * num(({ const Value t262030[] = {Value(6.0), Value(n3_103791)}; call(G.hash_224, undefined, t262030, uint32_t(2)); })))) + (0.22 * a2_103793));
(void)({ const Value t262031[] = {p_103778, Value(X_103796), Value(Y_103797), Value((0.12 + (0.3 * std::sqrt(q2_103795)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_103795)) * Jmin(1.0, (a2_103793 * 6.0)))), Value(n3_103791)}; call(G.smoke4_5293, undefined, t262031, uint32_t(7)); });
}
} }
}
Value ex_103785 = ({ const Value t262033 = element(get(({ Value t262032 = G.ART_1313; element(t262032, get(get(get(c2_103779, NM(217), SITE(173308)), NM(2018), SITE(173309)), NM(110), SITE(173310))); }), NM(1047), SITE(173311)), 0.0); truthy(t262033) ? t262033 : made(SHAPE(79), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t262034 = G.TRY2_5306; ({ const Value t262035[] = {Value(function(w19720, "", 2, {t_103781, ex_103785, p_103778}, 2))}; invoke(t262034, NM(21), SITE(173312), t262035, uint32_t(1)); }); });
Value r_103787 = get(c2_103779, NM(3993), SITE(173313));
if (!looseEqual(r_103787, null)) {
{
{ double n3_103815 = 0.0;
for (; (n3_103815 < 26.0); (n3_103815 = (n3_103815 + 1.0))) {
(void)({ Value t262038 = add(r_103787, Value((n3_103815 * 0.028))); double t262039 = (n3_103815 + 40.0); Value t262040 = (truthy(Jmod(n3_103815, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f19718(t262038, t262039, 1.25, t262040, 0.8, add(Value(3.6), ({ const Value t262037[] = {Value(3.0), Value(n3_103815)}; call(G.hash_224, undefined, t262037, uint32_t(2)); })), t_103781, ex_103785, p_103778); });
} }
{ double n3_103816 = 0.0;
for (; (n3_103816 < 30.0); (n3_103816 = (n3_103816 + 1.0))) {
(void)({ Value t262044 = ({ Value t262042 = add(r_103787, Value(0.35)); add(t262042, Value((n3_103816 * 0.085))); }); double t262045 = (n3_103816 + 80.0); Value t262046 = listed({Value(168.0), Value(162.0), Value(150.0)}); f19718(t262044, t262045, 1.5, t262046, 0.5, Value((4.2 + (1.4 * num(({ const Value t262043[] = {Value(4.0), Value(n3_103816)}; call(G.hash_224, undefined, t262043, uint32_t(2)); }))))), t_103781, ex_103785, p_103778); });
} }
}
}
if (truthy(({ const Value t262048 = get(c2_103779, NM(336), SITE(173314)); !truthy(t262048) ? t262048 : Value(less(({ const Value t262047 = get(c2_103779, NM(2131), SITE(173315)); truthy(t262047) ? t262047 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_103817 = 0.0;
for (; (n3_103817 < 9.0); (n3_103817 = (n3_103817 + 1.0))) {
{
const Value t262050 = listOf(f59(T4_103782, Value(0.42), Value(n3_103817), Value(3.0))); Value q2_103818 = element(t262050, 0.0); Value f3_103819 = element(t262050, 1.0); double X_103820 = ({ double t262051 = (num(get(ex_103785, NM(7), SITE(173316))) - 0.05); (t262051 - (1.1 * Jpow(num(q2_103818), 0.7))); }); Value Y_103821 = ({ Value t262054 = ({ Value t262052 = get(ex_103785, NM(8), SITE(173317)); add(t262052, Value((0.35 * num(q2_103818)))); }); add(t262054, Value((0.06 * (num(({ const Value t262053[] = {Value(1.0)}; call(f3_103819, undefined, t262053, uint32_t(1)); })) - 0.5)))); }); double g_103822 = f19717(X_103820, Y_103821);
(void)({ const Value t262055[] = {p_103778, Value(X_103820), Y_103821, Value((0.04 + (0.2 * num(q2_103818)))), ({ const Value t262056 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t262057[] = {Value(function(w19721, "", 1, {Value(g_103822)}, 2))}; invoke(t262056, NM(16), SITE(173318), t262057, uint32_t(1)); }); }), Value(({ double t262060 = ({ double t262059 = (0.2 * (1.0 - num(q2_103818))); (t262059 * Jmin(1.0, ((num(({ const Value t262058 = get(c2_103779, NM(2131), SITE(173319)); truthy(t262058) ? t262058 : Value(0.0); })) - 2.0) / 2.0))); }); (t262060 * Jmin(1.0, (num(q2_103818) * 8.0))); })), Value(n3_103817)}; call(G.smoke4_5293, undefined, t262055, uint32_t(7)); });
}
} }
}
double say5_103788 = ((num(t_103781) - G.START4_5307) - 3.2);
if (((say5_103788 > 0.0) && (say5_103788 < 4.4))) {
(void)({ const Value t262061[] = {p_103778, Value(1.36), Value(1.62), Value(function(w19722, "", 1, {Value(say5_103788), c2_103779}, 2))}; call(G.px2_5290, undefined, t262061, uint32_t(4)); });
}
return undefined;
}
// spots 165247
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103831 = c[0]; 
return ({ const Value t262086 = get(c2_103831, NM(217), SITE(173333)); Value t262085 = get(t262086, NM(798), SITE(173331)); if (!truthy(t262085)) { t262085 = ({ const Value t262087[] = {get(c2_103831, NM(217), SITE(173334))}; call(G.place7_5319, undefined, t262087, uint32_t(1)); }); set(t262086, NM(798), t262085, SITE(173332)); } t262085; });
}
// live 165308
Value w19738(const Call& c) { (void)c;      
return undefined;
}
// turning 165864
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_104088 = get(self, NM(122), SITE(174028));
return ({ const bool t263013 = (equal(get(self, NM(101), SITE(174029)), TX(3007)) && !truthy(get(self, NM(336), SITE(174030)))); !t263013 ? Value(t263013) : ({ const Value t263012 = ({ const Value t263010 = G.TRY2_5306; ({ const Value t263011[] = {Value(function(w19807, "", 1, {t_104088}, 2))}; invoke(t263010, NM(55), SITE(174031), t263011, uint32_t(1)); }); }); truthy(t263012) ? t263012 : Value(less(t_104088, Value(G.START4_5307), 3)); }); });
}
// wall 165952
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263124 = self; needObject(t263124); Value L3_104147 = get(t263124, NM(171), SITE(174168)); Value w_104148 = get(t263124, NM(4), SITE(174169)); Value pd_104149 = get(t263124, NM(3786), SITE(174170)); double s2_104150 = ({ double t263125 = (1700.0 / (num(w_104148) * num(pd_104149))); Jmin(t263125, num((truthy(get(self, NM(450), SITE(174172))) ? Value(1.0) : get(L3_104147, NM(2), SITE(174171))))); }); Value c2_104151 = ({ const Value t263126 = self; ({ const Value t263127[] = {Value(((num(w_104148) * num(pd_104149)) * s2_104150)), Value(((num(get(L3_104147, NM(828), SITE(174173))) * num(pd_104149)) * s2_104150))}; invoke(t263126, NM(1495), SITE(174174), t263127, uint32_t(2)); }); }); Value x_104152 = ({ const Value t263128 = c2_104151; ({ const Value t263129[] = {TX(19)}; invoke(t263128, NM(41), SITE(174175), t263129, uint32_t(1)); }); }); Value P14_104153 = get(L3_104147, NM(2675), SITE(174176)); Value R3_104154 = ({ const Value t263130[] = {Value(5.0)}; call(G.rng8_5343, undefined, t263130, uint32_t(1)); }); Value r_104155 = get(L3_104147, NM(419), SITE(174177));
(void)({ const Value t263131 = x_104152; ({ const Value t263132[] = {Value((num(pd_104149) * s2_104150)), Value((num(pd_104149) * s2_104150))}; invoke(t263131, NM(155), SITE(174178), t263132, uint32_t(2)); }); });
(void)({ const Value t263133 = TX(17041); set(x_104152, NM(25), t263133, SITE(174179)); t263133; });
(void)({ const Value t263134 = x_104152; ({ const Value t263135[] = {Value(0.0), Value(0.0), w_104148, get(L3_104147, NM(828), SITE(174180))}; invoke(t263134, NM(44), SITE(174181), t263135, uint32_t(4)); }); });
{ double a2_104165 = 0.0;
for (; less(Value(a2_104165), w_104148, 0); (void)(a2_104165 = ({ double t263136 = a2_104165; (t263136 + (num(r_104155) * 0.11)); }))) {
{
(void)({ const Value t263138 = TX(17042); set(x_104152, NM(25), t263138, SITE(174182)); t263138; });
(void)({ const Value t263139 = x_104152; ({ const Value t263140[] = {Value(a2_104165), Value(0.0), Value((num(r_104155) * 0.05)), get(L3_104147, NM(828), SITE(174183))}; invoke(t263139, NM(44), SITE(174184), t263140, uint32_t(4)); }); });
}
} }
{ double i_104166 = 0.0;
for (; ({ double t263142 = i_104166; (t263142 < ((num(w_104148) * num(get(L3_104147, NM(828), SITE(174185)))) / 900.0)); }); (i_104166 = (i_104166 + 1.0))) {
{
(void)({ const Value t263143 = (less(call(R3_104154, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17043) : TX(17044)); set(x_104152, NM(25), t263143, SITE(174186)); t263143; });
(void)({ const Value t263144 = x_104152; ({ const Value t263145[] = {Value((num(call(R3_104154, undefined, nullptr, uint32_t(0))) * num(w_104148))), Value(({ Value t263146 = call(R3_104154, undefined, nullptr, uint32_t(0)); (num(t263146) * num(get(L3_104147, NM(828), SITE(174187)))); })), Value((2.0 + (5.0 * num(call(R3_104154, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t263144, NM(44), SITE(174188), t263145, uint32_t(4)); }); });
}
} }
double q2_104156 = (num(r_104155) * 0.1); Value y02_104157 = ({ Value t263148 = ({ Value t263147 = get(P14_104153, NM(8), SITE(174189)); add(t263147, get(P14_104153, NM(182), SITE(174190))); }); add(t263148, Value((num(r_104155) * 0.07))); });
(void)({ const Value t263149 = TX(17045); set(x_104152, NM(25), t263149, SITE(174191)); t263149; });
(void)({ const Value t263150 = x_104152; ({ const Value t263151[] = {Value(0.0), y02_104157, w_104148, Value((num(get(L3_104147, NM(828), SITE(174192))) - num(y02_104157)))}; invoke(t263150, NM(44), SITE(174193), t263151, uint32_t(4)); }); });
{ Value y2_104167 = y02_104157; double n3_104168 = 0.0;
for (; ({ Value t263153 = y2_104167; less(t263153, get(L3_104147, NM(828), SITE(174194)), 0); }); (void)(y2_104167 = add(y2_104167, Value(q2_104156))), (n3_104168 = (n3_104168 + 1.0))) {
{ double a2_104169 = (-Jmod((num(w_104148) / 2.0), q2_104156));
for (; less(Value(a2_104169), w_104148, 0); (void)(a2_104169 = (a2_104169 + q2_104156))) {
{
(void)({ const Value t263157 = glue({TX(85), (less(call(R3_104154, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17046) : TX(17047)), TX(1), ({ const Value t263155 = Value((0.12 * num(call(R3_104154, undefined, nullptr, uint32_t(0))))); ({ const Value t263156[] = {Value(3.0)}; invoke(t263155, NM(174), SITE(174195), t263156, uint32_t(1)); }); }), TX(21)}); set(x_104152, NM(25), t263157, SITE(174196)); t263157; });
(void)({ const Value t263158 = x_104152; ({ const Value t263159[] = {Value(a2_104169), y2_104167, Value(q2_104156), Value(q2_104156)}; invoke(t263158, NM(44), SITE(174197), t263159, uint32_t(4)); }); });
(void)({ const Value t263160 = TX(17048); set(x_104152, NM(158), t263160, SITE(174198)); t263160; });
(void)({ const double t263161 = 1.0; set(x_104152, NM(162), Value(t263161), SITE(174199)); t263161; });
(void)({ const Value t263162 = x_104152; ({ const Value t263163[] = {Value(a2_104169), y2_104167, Value(q2_104156), Value(q2_104156)}; invoke(t263162, NM(361), SITE(174200), t263163, uint32_t(4)); }); });
if (!truthy(n3_104168)) {
{
(void)({ const Value t263164 = TX(4134); set(x_104152, NM(25), t263164, SITE(174201)); t263164; });
(void)({ const Value t263165 = x_104152; ({ const Value t263166[] = {Value((a2_104169 + 1.0)), y2_104167, Value((q2_104156 - 2.0)), Value((num(r_104155) * 0.022))}; invoke(t263165, NM(44), SITE(174202), t263166, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_104158 = (num(r_104155) * 0.062); double g_104159 = (num(r_104155) * 0.045);
(void)({ const Value t263167 = TX(16547); set(x_104152, NM(25), t263167, SITE(174203)); t263167; });
(void)({ const Value t263168 = x_104152; ({ const Value t263169[] = {Value((((num(get(P14_104153, NM(7), SITE(174204))) - f3_104158) - g_104159) + 3.0)), Value((((num(get(P14_104153, NM(8), SITE(174205))) - f3_104158) - g_104159) + 4.0)), add(get(P14_104153, NM(4), SITE(174206)), Value((2.0 * (f3_104158 + g_104159)))), add(get(P14_104153, NM(182), SITE(174207)), Value((2.0 * (f3_104158 + g_104159))))}; invoke(t263168, NM(44), SITE(174208), t263169, uint32_t(4)); }); });
(void)({ double t263170 = ((num(get(P14_104153, NM(7), SITE(174209))) - f3_104158) - g_104159); double t263171 = ((num(get(P14_104153, NM(8), SITE(174210))) - f3_104158) - g_104159); Value t263172 = add(get(P14_104153, NM(4), SITE(174211)), Value((2.0 * (f3_104158 + g_104159)))); f19819(Value(t263170), Value(t263171), t263172, add(add(add(get(P14_104153, NM(182), SITE(174212)), Value(f3_104158)), Value(g_104159)), Value(g_104159)), TX(17049), x_104152); });
(void)({ double t263173 = (num(get(P14_104153, NM(7), SITE(174213))) - g_104159); double t263174 = (num(get(P14_104153, NM(8), SITE(174214))) - g_104159); Value t263175 = add(get(P14_104153, NM(4), SITE(174215)), Value((2.0 * g_104159))); f19819(Value(t263173), Value(t263174), t263175, add(get(P14_104153, NM(182), SITE(174216)), Value((2.0 * g_104159))), TX(17050), x_104152); });
(void)({ const Value t263176 = TX(17051); set(x_104152, NM(25), t263176, SITE(174217)); t263176; });
(void)({ const Value t263177 = x_104152; ({ const Value t263178[] = {Value((num(get(P14_104153, NM(7), SITE(174218))) - g_104159)), Value((num(get(P14_104153, NM(8), SITE(174219))) - g_104159)), add(get(P14_104153, NM(4), SITE(174220)), Value((2.0 * g_104159))), Value((g_104159 * 0.35))}; invoke(t263177, NM(44), SITE(174221), t263178, uint32_t(4)); }); });
(void)({ Value t263181 = add(({ Value t263179 = get(P14_104153, NM(7), SITE(174222)); add(t263179, get(P14_104153, NM(4), SITE(174223))); }), Value((g_104159 * 0.22))); Value t263182 = ({ Value t263180 = get(P14_104153, NM(8), SITE(174224)); add(t263180, Value((num(get(P14_104153, NM(182), SITE(174225))) * 0.46))); }); f19819(t263181, t263182, Value((g_104159 * 0.5)), Value((num(r_104155) * 0.05)), TX(16987), x_104152); });
(void)({ const Value t263183 = x_104152; invoke(t263183, NM(159), SITE(174226), nullptr, uint32_t(0)); });
(void)({ const Value t263184 = x_104152; ({ const Value t263185[] = {add(({ Value t263186 = get(P14_104153, NM(7), SITE(174227)); add(t263186, get(P14_104153, NM(4), SITE(174228))); }), Value((g_104159 * 0.3))), ({ Value t263188 = ({ Value t263187 = get(P14_104153, NM(8), SITE(174229)); add(t263187, Value((num(get(P14_104153, NM(182), SITE(174230))) * 0.46))); }); add(t263188, Value((num(r_104155) * 0.01))); }), Value((g_104159 * 0.34)), Value((num(r_104155) * 0.13)), Value(2.0)}; invoke(t263184, NM(1505), SITE(174231), t263185, uint32_t(5)); }); });
(void)({ const Value t263189 = TX(1559); set(x_104152, NM(25), t263189, SITE(174232)); t263189; });
(void)({ const Value t263190 = x_104152; invoke(t263190, NM(161), SITE(174233), nullptr, uint32_t(0)); });
(void)({ const Value t263191 = x_104152; invoke(t263191, NM(163), SITE(174234), nullptr, uint32_t(0)); });
(void)({ double t263195 = ({ double t263192 = ((num(get(P14_104153, NM(7), SITE(174235))) - f3_104158) - g_104159); (t263192 - (num(r_104155) * 0.05)); }); Value t263196 = add(({ Value t263193 = get(P14_104153, NM(8), SITE(174236)); add(t263193, get(P14_104153, NM(182), SITE(174237))); }), Value(g_104159)); Value t263197 = ({ Value t263194 = add(get(P14_104153, NM(4), SITE(174238)), Value((2.0 * (f3_104158 + g_104159)))); add(t263194, Value((num(r_104155) * 0.1))); }); f19819(Value(t263195), t263196, t263197, Value((num(r_104155) * 0.05)), TX(17052), x_104152); });
(void)({ const Value t263198 = TX(17053); set(x_104152, NM(25), t263198, SITE(174239)); t263198; });
(void)({ const Value t263199 = x_104152; ({ const Value t263200[] = {Value(({ double t263201 = ((num(get(P14_104153, NM(7), SITE(174240))) - f3_104158) - g_104159); (t263201 - (num(r_104155) * 0.05)); })), ({ Value t263203 = add(({ Value t263202 = get(P14_104153, NM(8), SITE(174241)); add(t263202, get(P14_104153, NM(182), SITE(174242))); }), Value(g_104159)); add(t263203, Value((num(r_104155) * 0.05))); }), ({ Value t263204 = add(get(P14_104153, NM(4), SITE(174243)), Value((2.0 * (f3_104158 + g_104159)))); add(t263204, Value((num(r_104155) * 0.1))); }), Value((num(r_104155) * 0.02))}; invoke(t263199, NM(44), SITE(174244), t263200, uint32_t(4)); }); });
Value m3_104161 = ({ const Value t263205 = self; ({ const Value t263206[] = {Value((num(w_104148) / 4.0)), Value((num(get(L3_104147, NM(828), SITE(174245))) / 4.0))}; invoke(t263205, NM(1495), SITE(174246), t263206, uint32_t(2)); }); }); Value y_104162 = ({ const Value t263207 = m3_104161; ({ const Value t263208[] = {TX(19)}; invoke(t263207, NM(41), SITE(174247), t263208, uint32_t(1)); }); });
(void)({ const Value t263209 = y_104162; ({ const Value t263210[] = {Value(0.25), Value(0.25)}; invoke(t263209, NM(155), SITE(174248), t263210, uint32_t(2)); }); });
(void)({ const Value t263211 = TX(17054); set(y_104162, NM(25), t263211, SITE(174249)); t263211; });
(void)({ const Value t263212 = y_104162; ({ const Value t263213[] = {Value(0.0), Value(0.0), w_104148, get(L3_104147, NM(828), SITE(174250))}; invoke(t263212, NM(44), SITE(174251), t263213, uint32_t(4)); }); });
(void)({ const Value t263214 = TX(296); set(y_104162, NM(220), t263214, SITE(174252)); t263214; });
Value lx2_104163 = get(get(L3_104147, NM(257), SITE(174253)), NM(7), SITE(174254)); double D9_104164 = Jmax(num(w_104148), num(get(L3_104147, NM(828), SITE(174255))));
(void)({ Value t263215 = add(get(L3_104147, NM(828), SITE(174256)), Value((D9_104164 * 0.04))); f1760(y_104162, lx2_104163, t263215, Value((D9_104164 * 0.62)), Value((D9_104164 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t263217 = ({ Value t263216 = get(get(L3_104147, NM(257), SITE(174257)), NM(8), SITE(174258)); add(t263216, get(get(L3_104147, NM(257), SITE(174259)), NM(126), SITE(174260))); }); f1760(y_104162, lx2_104163, t263217, Value((D9_104164 * 0.3)), Value((D9_104164 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t263220 = ({ Value t263218 = get(get(L3_104147, NM(1118), SITE(174261)), NM(7), SITE(174262)); add(t263218, Value((num(get(get(L3_104147, NM(1118), SITE(174263)), NM(4), SITE(174264))) / 2.0))); }); Value t263221 = ({ Value t263219 = get(get(L3_104147, NM(1118), SITE(174265)), NM(8), SITE(174266)); add(t263219, Value((num(get(get(L3_104147, NM(1118), SITE(174267)), NM(4), SITE(174268))) * 0.7))); }); double t263222 = (num(get(get(L3_104147, NM(1118), SITE(174269)), NM(4), SITE(174270))) * 1.3); double t263223 = (num(get(get(L3_104147, NM(1118), SITE(174271)), NM(4), SITE(174272))) * 1.5); f1760(y_104162, t263220, t263221, Value(t263222), Value(t263223), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t263224 = TX(1868); set(x_104152, NM(220), t263224, SITE(174273)); t263224; });
(void)({ const Value t263225 = x_104152; ({ const Value t263226[] = {m3_104161, Value(1.0), Value(1.0), Value((num(get(m3_104161, NM(27), SITE(174274))) - 2.0)), Value((num(get(m3_104161, NM(40), SITE(174275))) - 2.0)), Value(0.0), Value(0.0), w_104148, get(L3_104147, NM(828), SITE(174276))}; invoke(t263225, NM(46), SITE(174277), t263226, uint32_t(9)); }); });
(void)({ const Value t263227 = TX(97); set(x_104152, NM(220), t263227, SITE(174278)); t263227; });
(void)({ const Value t263228 = x_104152; ({ const Value t263229[] = {get(P14_104153, NM(7), SITE(174279)), get(P14_104153, NM(8), SITE(174280)), get(P14_104153, NM(4), SITE(174281)), get(P14_104153, NM(182), SITE(174282))}; invoke(t263228, NM(1768), SITE(174283), t263229, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104151});
}
// heap5 166410
Value w19861(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_104434 = c.fn->held_()[0];  Value s2_104453 = c[0]; Value m3_104454 = c[1]; 
const Value t263919 = listOf(({ const Value t263917 = self; ({ const Value t263918[] = {s2_104453}; invoke(t263917, NM(2876), SITE(174841), t263918, uint32_t(1)); }); })); Value X_104455 = element(t263919, 0.0); Value Y_104456 = element(t263919, 1.0);
(void)({ Value t263921 = get(self, NM(7), SITE(174842)); Value t263922 = add(X_104455, Value(2.0)); Value t263923 = add(Y_104456, Value(3.0)); double t263924 = (0.1 * num(get(L3_104434, NM(135), SITE(174843)))); double t263925 = ({ double t263920 = (0.05 * num(get(L3_104434, NM(135), SITE(174844)))); (t263920 * G.F5_5340); }); Value t263926 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1760(t263921, t263922, t263923, Value(t263924), Value(t263925), t263926, Value((0.5 * Jmin(1.0, (num(m3_104454) / 4.0))))); });
{ Box* i_104457 = box(Value(0.0));
for (bool t263927 = false;; t263927 = true) { if (t263927) { i_104457 = box(i_104457->v); (i_104457->v = Value((num(i_104457->v) + 1.0)));
 } if (!less(i_104457->v, m3_104454, 0)) break;
{
const Value t263929 = listOf(f19860(num(({ double t263928 = (num(s2_104453) * 10.0); add(Value(t263928), i_104457->v); })))); Value r_104458 = element(t263929, 0.0); Value u_104459 = element(t263929, 1.0); Value v_104460 = element(t263929, 2.0);
if (truthy(({ const bool t263931 = ({ Value t263930 = i_104457->v; less(t263930, Value((num(m3_104454) - 1.0)), 0); }); !t263931 ? Value(t263931) : Value(Jmod(num(i_104457->v), 2.0)); }))) {
continue;
}
(void)({ const Value t263932 = self; ({ const Value t263933[] = {listed({X_104455, Y_104456}), Value((num(i_104457->v) * 0.0011)), Value(function(w19862, "", 1, {u_104459, v_104460, Value(reinterpret_cast<uint64_t>(i_104457), 0), m3_104454, r_104458, self}, 2))}; invoke(t263932, NM(1191), SITE(174845), t263933, uint32_t(3)); }); });
}
} }
return undefined;
}
// still 166623
Value w19902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t264107 = ({ Value t264104; t264104 = ({ const Value t264105 = get(self, NM(3520), SITE(174937)); const Value t264106 = get(t264105, NM(2364), SITE(174938)); if (t264106.none()) goto L264103; call(t264106, t264105, nullptr, uint32_t(0)); }); L264103: t264104; }); !t264107.none() ? t264107 : Value(2.0); })));
}
// function 166886
Value w19935(const Call& c) { (void)c;   const Value w_104687 = c.fn->held_()[0]; const Value h4_104688 = c.fn->held_()[1];  Value p2_104690 = c[0]; 
return ({ const Value t264487 = p2_104690; ({ const Value t264488[] = {Value(((-num(w_104687)) / 2.0)), Value((-num(h4_104688))), w_104687, h4_104688, TX(17193), Value(0.0)}; invoke(t264487, NM(126), SITE(175269), t264488, uint32_t(6)); }); });
}
// him2 167884
Value f20078(bool back5_105269, Value p_105263, Value t_105264, double r_105268, double l_105267) { Globals& G = *now_; 
if (back5_105269) {
(void)({ const Value t265871 = p_105263; ({ const Value t265872[] = {Value(0.0), Value(0.12), Value(function(w20079, "", 1, {t_105264, Value(r_105268), Value(l_105267)}, 2))}; invoke(t265871, NM(431), SITE(175988), t265872, uint32_t(3)); }); });
} else {
(void)({ const Value t265873[] = {p_105263, t_105264, TX(4568), listed({listed({Value(0.0), Value(l_105267)}), listed({Value(2.6), Value(r_105268)}), listed({Value(2.7), Value(r_105268)})}), Value(object())}; call(G.walk3_5419, undefined, t265873, uint32_t(5)); });
}
return undefined;
}
// back 167991
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value p_105315 = c[0]; Value w_105316 = c[1]; Value h4_105317 = c[2]; 
(void)({ const Value t265977[] = {p_105315, Value((-0.1)), add(w_105316, Value(0.2)), h4_105317, TX(17371)}; call(G.block6_5430, undefined, t265977, uint32_t(5)); });
(void)({ const Value t265978 = p_105315; ({ const Value t265979[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17372), G.INK20_5408}; invoke(t265978, NM(126), SITE(176032), t265979, uint32_t(6)); }); });
(void)({ const Value t265980 = p_105315; ({ const Value t265981[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4102), G.INK20_5408}; invoke(t265980, NM(126), SITE(176033), t265981, uint32_t(6)); }); });
(void)({ const Value t265982 = p_105315; ({ const Value t265983[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1661)}; invoke(t265982, NM(126), SITE(176034), t265983, uint32_t(5)); }); });
(void)({ const Value t265984 = p_105315; ({ const Value t265985[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17373), G.INK20_5408, Value(0.02)}; invoke(t265984, NM(126), SITE(176035), t265985, uint32_t(7)); }); });
for (Walk t265986(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t265986.next();) { const Value t265987 = listOf(t265986.now()); Value a2_105318 = element(t265987, 0.0); Value y_105319 = element(t265987, 1.0);
{
(void)({ const Value t265988 = p_105315; ({ const Value t265989[] = {a2_105318, y_105319, Value(0.38), Value(0.27), TX(17374), G.INK20_5408, Value(0.01)}; invoke(t265988, NM(126), SITE(176036), t265989, uint32_t(7)); }); });
(void)({ const Value t265990 = p_105315; ({ const Value t265991[] = {add(a2_105318, Value(0.04)), add(y_105319, Value(0.05)), Value(0.3), Value(0.05), TX(4146), Value(0.0)}; invoke(t265990, NM(126), SITE(176037), t265991, uint32_t(6)); }); });
(void)({ const Value t265992 = p_105315; ({ const Value t265993[] = {add(a2_105318, Value(0.04)), add(y_105319, Value(0.15)), Value(0.3), Value(0.05), TX(4146), Value(0.0)}; invoke(t265992, NM(126), SITE(176038), t265993, uint32_t(6)); }); });
}
}
(void)({ const Value t265994[] = {p_105315, w_105316, TX(17375)}; call(G.tarmac2_5429, undefined, t265994, uint32_t(3)); });
{ double i_105320 = 0.0;
for (; (i_105320 < 26.0); (i_105320 = (i_105320 + 1.0))) {
{
double a2_105321 = (num(({ const Value t265996[] = {Value(9.0), Value(i_105320)}; call(G.hash_224, undefined, t265996, uint32_t(2)); })) * num(w_105316));
(void)({ const Value t265997 = p_105315; ({ const Value t265998[] = {listed({listed({Value(a2_105321), Value(G.BACK6_5412)}), listed({Value((a2_105321 + (0.04 * (num(({ const Value t265999[] = {Value(8.0), Value(i_105320)}; call(G.hash_224, undefined, t265999, uint32_t(2)); })) - 0.5)))), Value(({ double t266001 = (G.BACK6_5412 + 0.08); (t266001 + (0.1 * num(({ const Value t266000[] = {Value(7.0), Value(i_105320)}; call(G.hash_224, undefined, t266000, uint32_t(2)); })))); }))})}), TX(17376), Value(0.014)}; invoke(t265997, NM(183), SITE(176039), t265998, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 168200
Value w20127(const Call& c) { (void)c;     Value p2_105405 = c[0]; 
(void)({ const Value t266221 = p2_105405; ({ const Value t266222[] = {TX(17394), TX(7010), Value(0.0)}; invoke(t266221, NM(217), SITE(176133), t266222, uint32_t(3)); }); });
{ double i_105406 = 0.0;
for (; (i_105406 < 7.0); (i_105406 = (i_105406 + 1.0))) {
(void)({ const Value t266224 = p2_105405; ({ const Value t266225[] = {listed({listed({Value(((-0.13) + (i_105406 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_105406 * 0.043))), Value(0.028)})}), TX(17393), Value(0.009)}; invoke(t266224, NM(183), SITE(176134), t266225, uint32_t(3)); }); });
} }
return undefined;
}
// back 168372
Value w20159(const Call& c) { Globals& G = *now_; (void)c;     Value p_105471 = c[0]; Value w_105472 = c[1]; Value h4_105473 = c[2]; 
(void)({ const Value t266466[] = {p_105471, Value((-0.1)), add(w_105472, Value(0.2)), h4_105473, TX(17432), TX(17433), Value(0.11), Value(0.34)}; call(G.block6_5430, undefined, t266466, uint32_t(8)); });
(void)({ const Value t266467 = p_105471; ({ const Value t266468[] = {Value((-0.1)), Value(0.0), add(w_105472, Value(0.2)), Value(0.42), TX(16610), Value(0.0)}; invoke(t266467, NM(126), SITE(176217), t266468, uint32_t(6)); }); });
for (Walk t266469(listed({Value(2.3), Value(4.6), Value(6.9)})); t266469.next();) { Value a2_105474 = t266469.now();
{
(void)({ const Value t266470 = p_105471; ({ const Value t266471[] = {Value((num(a2_105474) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4110)}; invoke(t266470, NM(126), SITE(176218), t266471, uint32_t(5)); }); });
{ double i_105475 = 0.0;
for (; (i_105475 < 3.0); (i_105475 = (i_105475 + 1.0))) {
(void)({ const Value t266473 = p_105471; ({ const Value t266474[] = {add(a2_105474, Value((i_105475 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t266475 = p_105471; ({ const Value t266476[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17434)}), listed({Value(1.0), TX(1724)})}; invoke(t266475, NM(236), SITE(176219), t266476, uint32_t(6)); }); }), G.INK20_5408}; invoke(t266473, NM(126), SITE(176220), t266474, uint32_t(6)); }); });
} }
{ Box* i_105476 = box(Value(0.0));
for (bool t266477 = false;; t266477 = true) { if (t266477) { i_105476 = box(i_105476->v); (i_105476->v = Value((num(i_105476->v) + 1.0)));
 } if (!less(i_105476->v, Value(4.0), 0)) break;
(void)({ const Value t266478 = p_105471; ({ const Value t266479[] = {({ Value t266480 = add(a2_105474, Value(0.14)); add(t266480, Value((num(i_105476->v) * 0.42))); }), Value(1.36), Value(function(w20160, "", 1, {Value(reinterpret_cast<uint64_t>(i_105476), 0), a2_105474}, 2))}; invoke(t266478, NM(431), SITE(176221), t266479, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266481 = p_105471; ({ const Value t266482[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17435), G.INK20_5408}; invoke(t266481, NM(126), SITE(176222), t266482, uint32_t(6)); }); });
(void)({ const Value t266483 = p_105471; ({ const Value t266484[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17436), G.INK20_5408}; invoke(t266483, NM(126), SITE(176223), t266484, uint32_t(6)); }); });
(void)({ const Value t266485 = p_105471; ({ const Value t266486[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17436), G.INK20_5408}; invoke(t266485, NM(126), SITE(176224), t266486, uint32_t(6)); }); });
(void)({ const Value t266487 = p_105471; ({ const Value t266488[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK20_5408, Value(0.02)}; invoke(t266487, NM(183), SITE(176225), t266488, uint32_t(3)); }); });
(void)({ const Value t266489[] = {p_105471, w_105472, TX(17437), Value(0.3)}; call(G.tarmac2_5429, undefined, t266489, uint32_t(4)); });
(void)({ const Value t266490 = p_105471; ({ const Value t266491[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17438), Value(0.04)}; invoke(t266490, NM(175), SITE(176226), t266491, uint32_t(7)); }); });
return undefined;
}
// function 168415
Value w20166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105495 = c.fn->held_()[0];  Value x_105499 = c[0]; Value k_105500 = c[1]; 
return ({ double t266543 = (num(k_105500) * 0.84); f653(x_105499, TX(977), Value(0.0), Value(0.0), Value(t266543), made(SHAPE(2755), {t_105495, Value((-1.0)), Value(function(w20167, "tint", 1, {}, 2)), Value(3.0), Value(({ double t266542 = (0.5 * num(({ const Value t266540[] = {t_105495, Value(2.2), Value(3.0)}; call(G.st3_5365, undefined, t266540, uint32_t(3)); }))); (t266542 * (1.0 - num(({ const Value t266541[] = {t_105495, Value(5.0), Value(6.0)}; call(G.st3_5365, undefined, t266541, uint32_t(3)); })))); })), Value(1.2)})); });
}
// live 168450
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value p_105514 = c[0]; Value t_105515 = c[1]; 
for (Walk t266590(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t266590.next();) { const Value t266591 = listOf(t266590.now()); Value a2_105518 = element(t266591, 0.0); Value d_105519 = element(t266591, 1.0);
{
(void)({ const Value t266592 = p_105514; ({ const Value t266593[] = {Value(((num(a2_105518) - (num(d_105519) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17461)}; invoke(t266592, NM(126), SITE(176254), t266593, uint32_t(5)); }); });
(void)({ const Value t266594 = p_105514; ({ const Value t266595[] = {Value(({ double t266596 = (num(a2_105518) - (num(d_105519) * 0.2)); Jmin(t266596, num(add(a2_105518, Value((num(d_105519) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17293)}; invoke(t266594, NM(126), SITE(176255), t266595, uint32_t(5)); }); });
}
}
(void)({ const Value t266597[] = {p_105514, Value(1.2), TX(2873), made(SHAPE(2727), {t_105515, TX(1009), TX(623), TX(1738)})}; call(G.man2_5418, undefined, t266597, uint32_t(4)); });
Value u_105516 = (less(t_105515, Value(4.4), 0) ? ({ const Value t266598[] = {t_105515, Value(2.2), Value(4.3)}; call(G.st3_5365, undefined, t266598, uint32_t(3)); }) : Value((1.0 - num(({ const Value t266599[] = {t_105515, Value(5.2), Value(6.7)}; call(G.st3_5365, undefined, t266599, uint32_t(3)); }))))); Value X_105517 = ({ const Value t266600[] = {Value(3.36), Value(2.35), u_105516}; call(G.mix38_5410, undefined, t266600, uint32_t(3)); });
(void)({ const Value t266601[] = {p_105514, Value(4.2), TX(2788), ({ Obj* t266602 = object(4); t266602->put(NM(122), t_105515); t266602->put(NM(114), Value((-1.0))); t266602->put(NM(113), TX(1010)); copyInto(t266602, ((less(t_105515, Value(1.8), 1) && less(t_105515, Value(7.0), 0)) ? made(SHAPE(879), {made(SHAPE(1370), {Value(0.47), Value((0.12 + (0.3 * num(u_105516)))), listed({Value(({ double t266604 = ((4.2 - num(X_105517)) - 0.16); (t266604 - (0.52 * num(({ const Value t266603[] = {Value((0.12 + (0.3 * num(u_105516))))}; call(G.sin9_5413, undefined, t266603, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t266605[] = {Value((0.12 + (0.3 * num(u_105516))))}; call(G.cos8_5414, undefined, t266605, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_105515, Value(7.0), 3) ? made(SHAPE(879), {made(SHAPE(1370), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t266602}; })}; call(G.man2_5418, undefined, t266601, uint32_t(4)); });
(void)({ const Value t266606 = p_105514; ({ const Value t266607[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4605), G.INK20_5408, Value(0.01)}; invoke(t266606, NM(126), SITE(176256), t266607, uint32_t(7)); }); });
for (Walk t266608(listed({Value(1.85), Value(3.6)})); t266608.next();) { Value a2_105520 = t266608.now();
(void)({ const Value t266609 = p_105514; ({ const Value t266610[] = {a2_105520, Value(0.3), Value(0.06), Value(0.4), TX(17293)}; invoke(t266609, NM(126), SITE(176257), t266610, uint32_t(5)); }); });
}
(void)({ const Value t266611 = p_105514; ({ const Value t266612[] = {Value(2.05), Value(0.75), Value(function(w20173, "", 1, {}, 2))}; invoke(t266611, NM(431), SITE(176258), t266612, uint32_t(3)); }); });
(void)({ const Value t266613 = p_105514; ({ const Value t266614[] = {Value(2.62), Value(0.75), Value(function(w20174, "", 1, {}, 2))}; invoke(t266613, NM(431), SITE(176259), t266614, uint32_t(3)); }); });
(void)({ const Value t266615 = p_105514; ({ const Value t266616[] = {Value(3.55), Value(0.75), Value(function(w20175, "", 1, {}, 2))}; invoke(t266615, NM(431), SITE(176260), t266616, uint32_t(3)); }); });
(void)({ const Value t266617 = p_105514; ({ const Value t266618[] = {X_105517, Value(0.75), Value(function(w20176, "", 1, {t_105515}, 2))}; invoke(t266617, NM(431), SITE(176261), t266618, uint32_t(3)); }); });
if (less(t_105515, Value(6.75), 1)) {
(void)({ const Value t266619 = p_105514; ({ const Value t266620[] = {Value(3.2), Value(0.75), Value(function(w20177, "", 1, {}, 2))}; invoke(t266619, NM(431), SITE(176262), t266620, uint32_t(3)); }); });
}
return undefined;
}
// count 168703
Value w20216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t266924 = get(self, NM(82), SITE(176394)); ({ const bool t266923 = !truthy(get(self, NM(921), SITE(176393))); set(t266924, NM(2386), Value(t266923), SITE(176395)); t266923; }); });
return undefined;
}
// FENCE2 169372
Value w20295(const Call& c) { (void)c;     Value o_105946 = c[0]; 
return made(SHAPE(2768), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t267579 = get(o_105946, NM(1142), SITE(176794)); truthy(t267579) ? t267579 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_105946, NM(258), SITE(176795)), ({ const Value t267580 = get(o_105946, NM(2111), SITE(176796)); truthy(t267580) ? t267580 : listed({listed({Value(0.8), TX(4720), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4719), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w20296, "back", 3, {o_105946}, 2)), Value(function(w20297, "live", 3, {o_105946}, 2))});
}
// function 169448
Value w20307(const Call& c) { (void)c;   const Value size2_105977 = c.fn->held_()[0]; const Value c2_105978 = c.fn->held_()[1]; const Value s2_105974 = c.fn->held_()[2];  Value p2_105980 = c[0]; 
Value x_105981 = get(p2_105980, NM(7), SITE(176839));
(void)({ const Value t267671 = x_105981; invoke(t267671, NM(31), SITE(176840), nullptr, uint32_t(0)); });
(void)({ const Value t267672 = x_105981; ({ const Value t267673[] = {Value((num(size2_105977) / 20.0)), Value(((-num(size2_105977)) / 20.0))}; invoke(t267672, NM(155), SITE(176841), t267673, uint32_t(2)); }); });
(void)({ const Value t267674 = TX(17630); set(x_105981, NM(24), t267674, SITE(176842)); t267674; });
(void)({ const Value t267675 = c2_105978; set(x_105981, NM(25), t267675, SITE(176843)); t267675; });
(void)({ const Value t267676 = x_105981; ({ const Value t267677[] = {s2_105974, Value(0.0), Value(0.0)}; invoke(t267676, NM(29), SITE(176844), t267677, uint32_t(3)); }); });
(void)({ const Value t267678 = x_105981; invoke(t267678, NM(38), SITE(176845), nullptr, uint32_t(0)); });
return undefined;
}
// function 169498
Value w20318(const Call& c) { (void)c;     Value p_105997 = c[0]; Value w_105998 = c[1]; Value h4_105999 = c[2]; Value q2_106000 = c[3]; 
(void)({ const Value t267732 = p_105997; ({ const Value t267733[] = {Value((-0.1)), Value((-0.2)), add(w_105998, Value(0.2)), add(h4_105999, Value(0.3)), ({ const Value t267734 = p_105997; ({ const Value t267735[] = {Value(0.0), Value(0.0), w_105998, h4_105999, listed({Value(0.0), TX(17642)}), listed({Value(0.5), TX(17579)}), listed({Value(1.0), TX(17643)})}; invoke(t267734, NM(236), SITE(176868), t267735, uint32_t(7)); }); }), Value(0.0)}; invoke(t267732, NM(126), SITE(176869), t267733, uint32_t(6)); }); });
(void)({ const Value t267736 = p_105997; ({ const Value t267737[] = {Value((-0.1)), Value((num(h4_105999) * 0.86)), add(w_105998, Value(0.2)), Value(0.006), TX(3761), Value(0.0)}; invoke(t267736, NM(126), SITE(176870), t267737, uint32_t(6)); }); });
Value post2_106001 = ({ const Value t267738 = q2_106000; ({ const Value t267739[] = {TX(639), TX(1333)}; invoke(t267738, NM(4010), SITE(176871), t267739, uint32_t(2)); }); }); Value f3_106002 = ({ const Value t267743 = ({ Value t267741; t267741 = ({ const Value t267742 = get(q2_106000, NM(302), SITE(176872)); if (t267742.none()) goto L267740; get(t267742, NM(181), SITE(176873)); }); L267740: t267741; }); truthy(t267743) ? t267743 : Value(object()); }); Value d_106003 = ({ const Value t267747 = ({ Value t267745; t267745 = ({ const Value t267746 = get(q2_106000, NM(302), SITE(176874)); if (t267746.none()) goto L267744; get(t267746, NM(217), SITE(176875)); }); L267744: t267745; }); truthy(t267747) ? t267747 : Value(object()); });
(void)({ const Value t267748 = p_105997; ({ const Value t267749[] = {Value(0.1), Value(0.03), Value(function(w20319, "", 1, {post2_106001, q2_106000, d_106003}, 2)), Value((-0.03))}; invoke(t267748, NM(431), SITE(176876), t267749, uint32_t(4)); }); });
if (truthy(post2_106001)) {
{
(void)({ const Value t267750 = p_105997; ({ const Value t267751[] = {Value(0.42), Value(0.2), Value(function(w20320, "", 1, {}, 2)), Value(0.03)}; invoke(t267750, NM(431), SITE(176877), t267751, uint32_t(4)); }); });
(void)({ const Value t267752 = p_105997; ({ const Value t267753[] = {Value(0.4), Value(0.03), Value(function(w20321, "", 1, {}, 2)), Value((-0.02))}; invoke(t267752, NM(431), SITE(176878), t267753, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267754 = p_105997; ({ const Value t267755[] = {Value(0.44), Value(0.06), Value(function(w20322, "", 1, {q2_106000}, 2)), Value(0.04)}; invoke(t267754, NM(431), SITE(176879), t267755, uint32_t(4)); }); });
(void)({ const Value t267756 = p_105997; ({ const Value t267757[] = {Value(0.5), Value(0.33), Value(function(w20324, "", 1, {}, 2)), Value((-0.05))}; invoke(t267756, NM(431), SITE(176880), t267757, uint32_t(4)); }); });
}
}
return undefined;
}
// back 169587
Value w20334(const Call& c) { Globals& G = *now_; (void)c;     Value p_106037 = c[0]; Value w_106038 = c[1]; Value h4_106039 = c[2]; 
(void)({ const Value t267886[] = {p_106037, w_106038, h4_106039, TX(17669), TX(17670)}; call(G.night10_5427, undefined, t267886, uint32_t(5)); });
(void)({ const Value t267887[] = {p_106037, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5474, undefined, t267887, uint32_t(5)); });
(void)({ const Value t267888[] = {p_106037, w_106038, Value(0.72)}; call(G.hills4_5472, undefined, t267888, uint32_t(3)); });
(void)({ const Value t267889[] = {p_106037, w_106038, Value(0.62)}; call(G.trees2_5473, undefined, t267889, uint32_t(3)); });
(void)({ const Value t267890 = p_106037; ({ const Value t267891[] = {Value((-0.1)), Value(0.2), add(w_106038, Value(0.2)), Value(0.46), TX(17272), Value(0.0)}; invoke(t267890, NM(126), SITE(176929), t267891, uint32_t(6)); }); });
(void)({ const Value t267892[] = {p_106037, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5483, undefined, t267892, uint32_t(4)); });
(void)({ const Value t267893[] = {p_106037, w_106038, Value(0.2), TX(17671), TX(17672), Value(40.0)}; call(G.grass2_5471, undefined, t267893, uint32_t(6)); });
(void)({ const Value t267894 = p_106037; ({ const Value t267895[] = {Value(1.85), Value(0.0), Value(function(w20335, "", 1, {}, 2)), Value(0.022)}; invoke(t267894, NM(431), SITE(176930), t267895, uint32_t(4)); }); });
return undefined;
}
// function 169754
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106096 = c[0]; 
(void)({ const Value t268150 = p2_106096; ({ const Value t268151[] = {TX(17729), TX(17730)}; invoke(t268150, NM(217), SITE(177036), t268151, uint32_t(2)); }); });
(void)({ const Value t268152 = p2_106096; ({ const Value t268153[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17730), Value(0.03)}; invoke(t268152, NM(183), SITE(177037), t268153, uint32_t(3)); }); });
(void)({ const Value t268154 = p2_106096; ({ const Value t268155[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK21_5463, Value(0.014)}; invoke(t268154, NM(175), SITE(177038), t268155, uint32_t(7)); }); });
return undefined;
}
// function 169959
Value w20399(const Call& c) { (void)c;     Value p2_106183 = c[0]; 
(void)({ const Value t268395 = p2_106183; ({ const Value t268396[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17263)}; invoke(t268395, NM(221), SITE(177131), t268396, uint32_t(2)); }); });
(void)({ const Value t268397 = p2_106183; ({ const Value t268398[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5333), Value(0.008)}; invoke(t268397, NM(183), SITE(177132), t268398, uint32_t(3)); }); });
(void)({ const Value t268399 = p2_106183; ({ const Value t268400[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5333), Value(0.008)}; invoke(t268399, NM(183), SITE(177133), t268400, uint32_t(3)); }); });
return undefined;
}
// dawn 170076
Value w20419(const Call& c) { (void)c;      
return f6003(0.0);
}
// live 170923
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value p_106734 = c[0]; Value t_106735 = c[1]; Value q3_106736 = c[2]; 
double y_106737 = (num(get(q3_106736, NM(200), SITE(177788))) / 2.0); double d_106738 = (0.005 * num(({ const Value t269801[] = {Value((num(t_106735) * 1.1))}; call(G.sin11_5466, undefined, t269801, uint32_t(1)); }))); double out10_106739 = (equal(get(q3_106736, NM(917), SITE(177789)), TX(2776)) ? (num(({ const Value t269802[] = {({ const Value t269803[] = {q3_106736, t_106735}; call(G.now3_5512, undefined, t269803, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5365, undefined, t269802, uint32_t(3)); })) * 0.12) : 0.0);
(void)f5991(p_106734, TX(470), Value((0.1 - out10_106739)), Value(((y_106737 - 0.08) + d_106738)), Value(0.3), 1.0, get(G.CUFF_5515, NM(1997), SITE(177790)));
(void)f5991(p_106734, TX(162), Value((0.78 + out10_106739)), Value((y_106737 + 0.1)), Value(0.25), 0.95, ({ Obj* t269804 = object(2); copyInto(t269804, get(G.CUFF_5515, NM(4014), SITE(177791))); t269804->put(NM(114), Value((-1.0))); Value{t269804}; }));
(void)f5991(p_106734, TX(4673), Value((0.76 + out10_106739)), Value((y_106737 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t269805 = object(2); copyInto(t269805, get(G.CUFF_5515, NM(2257), SITE(177792))); t269805->put(NM(114), Value((-1.0))); Value{t269805}; }));
(void)({ const Value t269806[] = {p_106734, Value((0.665 + (out10_106739 * 0.8))), Value((y_106737 - 0.24)), TX(3849), Value(0.8)}; call(G.MUG_5523, undefined, t269806, uint32_t(5)); });
(void)({ const Value t269807 = p_106734; ({ const Value t269808[] = {Value((0.4 + (0.11 * num(({ const Value t269809[] = {Value((num(t_106735) * 1.7))}; call(G.cos10_5467, undefined, t269809, uint32_t(1)); }))))), Value((y_106737 + (0.1 * num(({ const Value t269810[] = {Value((num(t_106735) * 2.3))}; call(G.sin11_5466, undefined, t269810, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(17993), Value(0.0)}; invoke(t269807, NM(216), SITE(177793), t269808, uint32_t(6)); }); });
(void)({ const Value t269811[] = {p_106734, t_106735, Value(0.42), Value((y_106737 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5460, undefined, t269811, uint32_t(6)); });
return undefined;
}
// function 171150
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value p_106892 = c[0]; Value w_106893 = c[1]; Value h4_106894 = c[2]; 
(void)({ const Value t270147[] = {p_106892, w_106893, h4_106894, made(SHAPE(2853), {Value(0.4), Value(0.16), listed({TX(17687), TX(17688)})})}; call(G.FAR13_5514, undefined, t270147, uint32_t(4)); });
return undefined;
}
// skip 171249
Value w20649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 172133
Value w20809(const Call& c) { (void)c;     Value g_107271 = c[0]; 
return get(g_107271, NM(1947), SITE(179679));
}
// function 172660
Value w20945(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0))));
}
// crowd3 173009
Value w20963(const Call& c) { Globals& G = *now_; (void)c;     Value k_107564 = c[0]; Value v_107565 = c[1]; 
return ({ const Value t272885 = ({ const Value t272881 = ({ const bool t272880 = equal(get(G.S36_5579, NM(1017), SITE(180716)), TX(38)); !t272880 ? Value(t272880) : get(get(G.S36_5579, NM(2281), SITE(180717)), NM(1686), SITE(180718)); }); !truthy(t272881) ? t272881 : Value(!truthy(get(G.stand7_5562, NM(1873), SITE(180719)))); }); !truthy(t272885) ? t272885 : ({ const Value t272882 = G.host3_5560; ({ const Value t272883[] = {TX(2725), made(SHAPE(1048), {k_107564, Value((num(v_107565) * num(({ Value t272884 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t272884, get(get(G.S36_5579, NM(2281), SITE(180720)), NM(1686), SITE(180721))); }))))})}; invoke(t272882, NM(2313), SITE(180722), t272883, uint32_t(2)); }); }); });
}
// function 174249
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value k_107832 = c[0]; 
return Value(({ Value t274147 = element(get(G.S36_5579, NM(2281), SITE(181962)), k_107832); equal(t274147, element(G.TALKS_5578, k_107832)); }));
}
// open 174717
Value w21271(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107895 = c[0]; 
if (!truthy(get(G.S36_5579, NM(2333), SITE(182294)))) {
return Value(false);
}
(void)({ const Value t274498 = G.host3_5560; ({ const Value t274499[] = {f5868(TX(2841), ({ const Value t274503 = ({ Value t274501; t274501 = ({ const Value t274502 = get(G.host3_5560, NM(1986), SITE(182295)); if (t274502.none()) goto L274500; get(t274502, NM(3739), SITE(182296)); }); L274500: t274501; }); truthy(t274503) ? t274503 : Value(48000.0); }), undefined)}; invoke(t274498, NM(542), SITE(182297), t274499, uint32_t(1)); }); });
if (truthy(({ const Value t274504 = G.runs4_5831; ({ const Value t274505[] = {car3_107895, null, Value(true)}; invoke(t274504, NM(1963), SITE(182298), t274505, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t274506 = G.host3_5560; ({ const Value t274507[] = {null}; invoke(t274506, NM(542), SITE(182299), t274507, uint32_t(1)); }); });
return Value(false);
}
// close 174723
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274516 = G.host3_5560; ({ const Value t274517[] = {null}; invoke(t274516, NM(542), SITE(182307), t274517, uint32_t(1)); }); });
(void)({ const Value t274518 = G.runs4_5831; ({ const Value t274519[] = {null}; invoke(t274518, NM(1963), SITE(182308), t274519, uint32_t(1)); }); });
return undefined;
}
// function 174866
Value w21317(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5700, undefined, nullptr, uint32_t(0));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w56, "townfolk.js:75 function"},
{(const void*)w266, "window.js:20 function"},
{(const void*)f293, "germanyland.js:142 heart"}, {(const void*)w293, "germanyland.js:142 heart"},
{(const void*)f297, "germanyland.js:149 r"}, {(const void*)w297, "germanyland.js:149 r"},
{(const void*)w301, "road.js:10 function"},
{(const void*)w394, "road.js:49 function"},
{(const void*)w560, "figure.js:204 function"},
{(const void*)w567, "figure.js:207 beer"},
{(const void*)w802, "roadstop.js:20 function"},
{(const void*)w921, "stationlocal.js:61 function"},
{(const void*)g1143, "stationwild.js:31 function"}, {(const void*)w1143, "stationwild.js:31 function"},
{(const void*)g1198, "stationwild.js:56 function"}, {(const void*)w1198, "stationwild.js:56 function"},
{(const void*)w1227, "stationwild.js:62 function"},
{(const void*)w1281, "stationrest.js:58 function"},
{(const void*)w1283, "stationrest.js:59 function"},
{(const void*)g1395, "stationmoon.js:15 function"}, {(const void*)w1395, "stationmoon.js:15 function"},
{(const void*)w1475, "stationway.js:37 touch"},
{(const void*)w1593, "carart.js:1235 function"},
{(const void*)f1673, "carart.js:1431 still12"},
{(const void*)w1816, "roadcut.js:46 function"},
{(const void*)w1844, "roadpaint.js:18 function"},
{(const void*)f1947, "light.js:125 mul"},
{(const void*)w2006, "roadview.js:340 function"},
{(const void*)w2053, "roadview.js:427 function"},
{(const void*)w2054, "roadview.js:427 function"},
{(const void*)f2076, "roadview.js:464 w2"},
{(const void*)f2082, "roadview.js:481 littles13"},
{(const void*)f2087, "roadview.js:488 little"},
{(const void*)f2159, "roadview.js:637 street9"},
{(const void*)f2258, "roadview.js:199 orb"},
{(const void*)w2270, "roadview.js:271 function"},
{(const void*)f2286, "roadview.js:282 standing4"},
{(const void*)f2302, "roadview.js:550 top2"},
{(const void*)f2424, "nevadaview.js:126 fill"},
{(const void*)f2464, "nevadaland.js:51 crust"},
{(const void*)f2478, "nevadaland.js:69 pinewood"},
{(const void*)f2550, "nevadacanyon.js:54 parapet"},
{(const void*)f2552, "nevadasights.js:168 haul"},
{(const void*)f2613, "africalittles.js:20 tint4"}, {(const void*)w2613, "africalittles.js:20 tint4"},
{(const void*)f2734, "asiaview.js:133 wall"},
{(const void*)w2828, "asiaplaces.js:135 function"},
{(const void*)w2930, "floridaview.js:323 function"},
{(const void*)f2947, "floridaplaces.js:56 r"},
{(const void*)f2990, "floridacity.js:38 lobby"},
{(const void*)w3032, "moontown.js:142 function"},
{(const void*)w3037, "moontown.js:148 function"},
{(const void*)w3110, "mooncity.js:111 function"},
{(const void*)f3193, "mooncity.js:199 P14"},
{(const void*)f3196, "mooncity.js:205 at14"},
{(const void*)w3240, "moonsky.js:17 function"},
{(const void*)f3486, "japantokyo.js:164 r"},
{(const void*)w3538, "japantokyo.js:232 function"},
{(const void*)f3561, "japantowns.js:38 behindTown"},
{(const void*)w3633, "japanroad.js:25 function"},
{(const void*)f3679, "coarse.js:63 e"}, {(const void*)w3679, "coarse.js:63 e"},
{(const void*)w3752, "borewall.js:37 function"},
{(const void*)w3830, "sites.js:315 function"},
{(const void*)f3835, "sites.js:317 stroke"},
{(const void*)w3867, "mend.js:12 strips"},
{(const void*)f3903, "stop.js:33 dim12"},
{(const void*)w3948, "form3.js:82 function"},
{(const void*)w3979, "form3.js:151 function"},
{(const void*)f4211, "meet.js:102 steam2"}, {(const void*)w4211, "meet.js:102 steam2"},
{(const void*)f4244, "lines.js:23 spot6"},
{(const void*)f4248, "tokyo.js:15 state4"},
{(const void*)f4254, "tokyo.js:31 deck2"},
{(const void*)f4452, "solid.js:73 fore2"},
{(const void*)f4511, "solid.js:119 ink2"},
{(const void*)w4661, "gl.js:246 function"},
{(const void*)f4817, "builder.js:62 fell"}, {(const void*)w4817, "builder.js:62 fell"},
{(const void*)f4853, "builder.js:14 things20"},
{(const void*)w4902, "builder.js:57 idle"},
{(const void*)f4968, "career.js:73 useCars"},
{(const void*)w5056, "career.js:466 function"},
{(const void*)f5120, "career.js:758 p"},
{(const void*)w5135, "career.js:834 function"},
{(const void*)w5188, "career.js:923 function"},
{(const void*)f5218, "shopcal.js:7 page"},
{(const void*)w5346, "shopunder.js:39 function"},
{(const void*)w5422, "shopollie.js:141 at"},
{(const void*)w5499, "shophome.js:56 function"},
{(const void*)w5507, "shophome.js:58 function"},
{(const void*)w5524, "shophome.js:64 function"},
{(const void*)w5570, "shopshed.js:123 function"},
{(const void*)w5602, "shopshed.js:165 function"},
{(const void*)f5658, "shopshed.js:236 loses"}, {(const void*)w5658, "shopshed.js:236 loses"},
{(const void*)w5835, "shopacts.js:131 at"},
{(const void*)w6126, "units.js:25 back"},
{(const void*)f6158, "draw.js:90 a2"},
{(const void*)w6188, "draw.js:169 berth"},
{(const void*)w6192, "draw.js:180 worry"},
{(const void*)w6197, "draw.js:183 function"},
{(const void*)w6303, "dials2.js:116 back"},
{(const void*)w6373, "dials2.js:309 back"},
{(const void*)w6518, "dials.js:140 ring"},
{(const void*)w6567, "dials.js:232 back"},
{(const void*)w6701, "dials.js:455 back"},
{(const void*)w6713, "dials.js:488 function"},
{(const void*)w6751, "clocks.js:6 mix2"},
{(const void*)f6783, "clocks.js:61 a2"},
{(const void*)w6838, "clocks.js:231 function"},
{(const void*)w6850, "clocks.js:260 shine"},
{(const void*)w6945, "ready.js:21 function"},
{(const void*)w7076, "germanykit.js:5 snowOn"},
{(const void*)w7175, "germanyview.js:87 function"},
{(const void*)w7204, "germanchurches.js:11 function"},
{(const void*)w7285, "alpsview.js:7 function"},
{(const void*)w7329, "alpsview.js:77 waterfall"},
{(const void*)w7349, "alpsview.js:124 chamois"},
{(const void*)w7400, "germanysights.js:7 chimney"},
{(const void*)w7458, "germanysights.js:128 ruin"},
{(const void*)w7494, "germanyland.js:20 lignite"},
{(const void*)w7612, "germanylittles.js:43 fruitstall"},
{(const void*)w7655, "germanylittles.js:113 wolves"},
{(const void*)w7668, "europe.js:23 function"},
{(const void*)w7721, "roadcars.js:80 skis"},
{(const void*)w7729, "roadcars.js:132 hexOf"},
{(const void*)w7785, "roadfast.js:46 hunt"},
{(const void*)w7790, "roadfast.js:53 badge"},
{(const void*)w7796, "roadfast.js:62 function"},
{(const void*)w7802, "roadfast.js:71 function"},
{(const void*)w7808, "roadfast.js:77 function"},
{(const void*)w7864, "roadsolid.js:34 constructor"},
{(const void*)w7912, "roadhand.js:11 function"},
{(const void*)w7986, "traffic.js:30 room"},
{(const void*)w8047, "figure.js:22 thumb"},
{(const void*)w8056, "figure.js:31 stretch"},
{(const void*)w8311, "stationroom.js:23 locked"},
{(const void*)w8366, "roadstop.js:122 come"},
{(const void*)w8466, "stationrest.js:32 function"},
{(const void*)g8478, "stationplays.js:68 function"}, {(const void*)w8478, "stationplays.js:68 function"},
{(const void*)g8547, "stationplays.js:110 function"}, {(const void*)w8547, "stationplays.js:110 function"},
{(const void*)g8561, "stationplays.js:121 function"}, {(const void*)w8561, "stationplays.js:121 function"},
{(const void*)w8576, "stationway.js:36 deep"},
{(const void*)w8725, "stationlife.js:216 function"},
{(const void*)w8768, "stationlife.js:260 table"},
{(const void*)w8796, "stationlife.js:263 pram"},
{(const void*)w8927, "carvents.js:37 split"},
{(const void*)w9095, "roadage.js:49 function"},
{(const void*)w9196, "cloudpaint.js:18 read2"},
{(const void*)w9202, "cloudpaint.js:63 skin"},
{(const void*)w9245, "cloudpaint.js:178 cs"},
{(const void*)w9405, "wild.js:144 funnel"},
{(const void*)f9406, "wild.js:145 xAt"},
{(const void*)w9409, "wild.js:146 function"},
{(const void*)w9418, "weatherview.js:7 cut"},
{(const void*)w9483, "shopthings.js:16 P22"},
{(const void*)w9531, "shopthings.js:95 compressor"},
{(const void*)w9548, "shopthings.js:113 radio"},
{(const void*)w9615, "shopwrecks.js:78 function"},
{(const void*)f9908, "alpsvillage.js:69 P14"},
{(const void*)w9930, "alpsland.js:17 has3"},
{(const void*)w9986, "alpsregions.js:28 species"},
{(const void*)w10016, "alpslittles.js:29 lungolago"},
{(const void*)w10318, "nevadaregions.js:6 day4"},
{(const void*)w10409, "nevadasights.js:44 silvercamp"},
{(const void*)w10439, "nevadasights.js:81 megachurch"},
{(const void*)w10506, "nevadasights.js:157 feedlot"},
{(const void*)w10675, "nevadacity.js:8 function"},
{(const void*)w10736, "nevada.js:4 hot"},
{(const void*)w10790, "africaplants.js:32 thorn"},
{(const void*)w10997, "africaview.js:61 function"},
{(const void*)f11072, "africamarket.js:12 hand7"},
{(const void*)w11126, "africamarket.js:78 function"},
{(const void*)w11177, "asiaview.js:53 jungle"},
{(const void*)w11361, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11364, "asiaplaces.js:195 brickshrines"},
{(const void*)w11441, "africaplaces.js:120 capefarm"},
{(const void*)w11483, "africaplaces.js:166 granaries"},
{(const void*)w11612, "asiabazaar.js:9 buyers2"},
{(const void*)w11657, "asiabazaar.js:54 kinds"},
{(const void*)w11834, "floridaview.js:214 function"},
{(const void*)w11854, "floridaview.js:241 icecream"},
{(const void*)w11873, "floridaview.js:258 pelicanposts"},
{(const void*)w11912, "floridaview.js:350 function"},
{(const void*)w12013, "floridaplaces.js:206 function"},
{(const void*)w12129, "floridacity.js:48 yachtrow"},
{(const void*)f12319, "moontown.js:42 man4"},
{(const void*)w12331, "moontown.js:54 chess"},
{(const void*)w12401, "mooncity.js:15 hallPlace"},
{(const void*)w12418, "mooncity.js:27 up2"},
{(const void*)w12461, "mooncity.js:242 b"},
{(const void*)w12473, "moonsky.js:62 dot"},
{(const void*)w12474, "moonlockview.js:8 soft5"},
{(const void*)w12519, "moonlockview.js:123 function"},
{(const void*)w12524, "moonlockview.js:125 function"},
{(const void*)f12542, "moonsights.js:38 hold4"},
{(const void*)w12556, "moonstation.js:15 leaves"},
{(const void*)w12656, "dreamview.js:188 function"},
{(const void*)w12659, "dreamview.js:192 function"},
{(const void*)w12683, "japankit.js:15 ajisai"},
{(const void*)w12770, "japantokyo.js:18 whole"},
{(const void*)w12806, "japantokyo.js:156 function"},
{(const void*)w12960, "japanlittles.js:40 DAYTIME"},
{(const void*)w13108, "japan.js:18 function"},
{(const void*)w13123, "japan.js:55 species"},
{(const void*)w13196, "stamps.js:76 function"},
{(const void*)w13207, "steam.js:4 vents"},
{(const void*)f13256, "rails.js:76 side7"},
{(const void*)w13272, "borewall.js:4 mixc7"},
{(const void*)w13470, "backs.js:6 nevada"},
{(const void*)w13480, "close.js:7 constructor"},
{(const void*)w13486, "close.js:16 function"},
{(const void*)w13533, "moon.js:38 roof"},
{(const void*)w13549, "moon.js:53 function"},
{(const void*)w13584, "moon.js:89 function"},
{(const void*)w13762, "moon.js:221 function"},
{(const void*)w13803, "form3.js:71 middle2"},
{(const void*)w13853, "meet.js:1 roam"},
{(const void*)w13959, "scene.js:55 f0"},
{(const void*)w14009, "scene.js:116 function"},
{(const void*)w14135, "scene.js:221 function"},
{(const void*)w14149, "scene.js:242 stamp"},
{(const void*)w14162, "scene.js:250 function"},
{(const void*)w14163, "scene.js:252 function"},
{(const void*)w14185, "scene.js:295 land"},
{(const void*)w14495, "traffic.js:363 nose"},
{(const void*)w14618, "traffic.js:595 first"},
{(const void*)w14622, "traffic.js:600 function"},
{(const void*)w14671, "traffic.js:661 first"},
{(const void*)w14840, "young.js:417 bonnet"},
{(const void*)w14844, "young.js:441 function"},
{(const void*)w14894, "street.js:15 pane6"},
{(const void*)w14906, "street.js:128 front"},
{(const void*)w15087, "cars3.js:382 function"},
{(const void*)w15124, "cars2.js:261 draw"},
{(const void*)w15137, "cars2.js:428 bonnet"},
{(const void*)w15280, "out.js:29 function"},
{(const void*)f15432, "moonview.js:72 quad2"},
{(const void*)f15474, "sunmap.js:22 at14"},
{(const void*)w15511, "fall.js:5 function"},
{(const void*)w15598, "view.js:71 function"},
{(const void*)w15762, "cars3.js:8 door"},
{(const void*)w15771, "cars2.js:9 door"},
{(const void*)w15884, "scene.js:89 function"},
{(const void*)w15893, "scene.js:128 look"},
{(const void*)w15896, "scene.js:131 waveBoth"},
{(const void*)w15968, "scene.js:358 driver"},
{(const void*)w16116, "ride.js:17 function"},
{(const void*)w16151, "strip.js:14 setCar"},
{(const void*)w16261, "garage.js:46 function"},
{(const void*)w16307, "crowd.js:32 constructor"},
{(const void*)w16334, "crowd.js:153 walking"},
{(const void*)w16338, "crowd.js:164 tick"},
{(const void*)w16386, "crowd.js:264 function"},
{(const void*)w16424, "surroundlife.js:20 function"},
{(const void*)w16466, "surroundlife.js:64 function"},
{(const void*)w16491, "surroundlife.js:90 function"},
{(const void*)w16509, "surroundlife.js:109 function"},
{(const void*)w16593, "surroundlife.js:197 function"},
{(const void*)w16625, "surroundlife.js:210 function"},
{(const void*)w16655, "surround.js:52 function"},
{(const void*)w16666, "surround.js:63 function"},
{(const void*)w16673, "surround.js:70 function"},
{(const void*)w16677, "surround.js:75 function"},
{(const void*)w16731, "surround.js:132 function"},
{(const void*)w16735, "surround.js:136 function"},
{(const void*)w16764, "surround.js:163 function"},
{(const void*)w16769, "surround.js:164 function"},
{(const void*)w16807, "surround.js:218 function"},
{(const void*)w16886, "station.js:76 function"},
{(const void*)w16996, "radio.js:52 build"},
{(const void*)w17073, "announcer.js:95 function"},
{(const void*)w17080, "announcer.js:102 play"},
{(const void*)w17105, "announcer.js:117 function"},
{(const void*)w17161, "stage.js:122 function"},
{(const void*)w17249, "venue.js:119 function"},
{(const void*)w17310, "venue.js:184 word"},
{(const void*)w17432, "tour.js:196 lay3"},
{(const void*)w17641, "story.js:220 ask"},
{(const void*)w17664, "story.js:257 ask"},
{(const void*)w17728, "story.js:359 ask"},
{(const void*)w17755, "story.js:404 log"},
{(const void*)w17821, "story.js:517 function"},
{(const void*)w17833, "career.js:21 bell4"},
{(const void*)w17864, "career.js:146 SATURDAY"},
{(const void*)w17871, "career.js:185 note"},
{(const void*)w18007, "career.js:485 title"},
{(const void*)w18160, "career.js:611 function"},
{(const void*)w18333, "career.js:1011 function"},
{(const void*)w18465, "careerrun.js:102 result"},
{(const void*)w18499, "shoprudy.js:62 function"},
{(const void*)w18508, "shoprudy.js:66 function"},
{(const void*)w18545, "shopcar.js:19 page4"},
{(const void*)w18548, "shopcar.js:33 function"},
{(const void*)w18600, "shopway.js:21 constructor"},
{(const void*)w18774, "shopollie.js:181 function"},
{(const void*)w18801, "shopollie.js:191 function"},
{(const void*)w18823, "shophome.js:1 has"},
{(const void*)w18867, "shopdrive.js:60 function"},
{(const void*)w18887, "shopdrive.js:70 extras2"},
{(const void*)w18937, "shophome.js:85 function"},
{(const void*)w18995, "shophome.js:134 function"},
{(const void*)w19014, "shophome.js:140 at"},
{(const void*)w19078, "shopshed.js:75 tyres"},
{(const void*)w19104, "shopshed.js:101 function"},
{(const void*)w19252, "shoplife.js:34 function"},
{(const void*)w19266, "shoplife.js:37 at"},
{(const void*)w19394, "shopsound.js:55 drop"},
{(const void*)w19528, "shopview.js:26 function"},
{(const void*)w19535, "shopview.js:34 function"},
{(const void*)w19555, "shopdeal.js:6 on10"},
{(const void*)w19716, "firstplaces.js:87 over"},
{(const void*)w19725, "firstplaces.js:103 spots"},
{(const void*)w19738, "firstplaces.js:118 live"},
{(const void*)w19806, "firstevening.js:77 turning"},
{(const void*)w19818, "firstevening.js:99 wall"},
{(const void*)w19861, "firstevening.js:176 heap5"},
{(const void*)w19902, "tin.js:42 still"},
{(const void*)w19935, "tin.js:99 function"},
{(const void*)f20078, "weekcard.js:111 him2"},
{(const void*)w20096, "weekcard.js:122 back"},
{(const void*)w20127, "weekcard.js:143 function"},
{(const void*)w20159, "weekcard.js:164 back"},
{(const void*)w20166, "weekcard.js:170 function"},
{(const void*)w20172, "weekcard.js:174 live"},
{(const void*)w20216, "weekcard.js:201 count"},
{(const void*)w20295, "storyart.js:74 FENCE2"},
{(const void*)w20307, "storyart.js:85 function"},
{(const void*)w20318, "storyart.js:91 function"},
{(const void*)w20334, "storyart.js:97 back"},
{(const void*)w20365, "storyart.js:114 function"},
{(const void*)w20399, "storyart.js:130 function"},
{(const void*)w20419, "storyart.js:137 dawn"},
{(const void*)w20581, "storyart.js:211 live"},
{(const void*)w20633, "storyart.js:230 function"},
{(const void*)w20649, "storyart.js:250 skip"},
{(const void*)w20809, "careerview.js:192 function"},
{(const void*)w20945, "main.js:89 function"},
{(const void*)w20963, "main.js:160 crowd3"},
{(const void*)w21202, "main.js:411 function"},
{(const void*)w21271, "main.js:478 open"},
{(const void*)w21275, "main.js:478 close"},
{(const void*)w21317, "main.js:500 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
