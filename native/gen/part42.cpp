#include "game.hpp"
// carLies 10099
Value f86(Value D10_7975, Value ground5_7976, Value X_7977, Value z_7978, double len2_7979, Value dir_7980, double near13_7981, double soft9_7982, double foot8_7983) { Globals& G = *now_; if (missing(soft9_7982)) soft9_7982 = 0.0; if (missing(foot8_7983)) foot8_7983 = 0.0; 
double high4_7984 = ((len2_7979 > 7.0) ? 3.4 : ((len2_7979 < 3.0) ? 0.95 : 1.0)); Value o_7985 = Value(array());
for (Walk t839(listed({Value((-0.82)), Value(0.82)})); t839.next();) { Value side7_7986 = t839.now();
{
for (Walk t840(((len2_7979 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t840.next();) { Value e_7987 = t840.now();
{
double dz_7988 = ((num(side7_7986) * (((len2_7979 > 7.0) || (std::fabs(num(e_7987)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7986)) * foot8_7983)); Value a2_7989 = add(add(X_7977, Value((num(e_7987) * len2_7979))), Value((Jsign(num(e_7987)) * foot8_7983)));
(void)({ const Value t841 = o_7985; ({ const Value t842[] = {listed({a2_7989, ({ const Value t843[] = {a2_7989, add(z_7978, Value(dz_7988))}; call(ground5_7976, undefined, t843, uint32_t(2)); }), Value(Jmax(near13_7981, num(add(z_7978, Value(dz_7988)))))})}; invoke(t841, NM(2), SITE(669), t842, uint32_t(1)); }); });
}
}
for (Walk t844(((len2_7979 > 7.0) ? G.BOX2_391 : G.CAR_390)); t844.next();) { const Value t845 = listOf(t844.now()); Value u_7990 = element(t845, 0.0); Value h4_7991 = element(t845, 1.0);
{
double dz_7992 = (num(side7_7986) * (((len2_7979 > 7.0) || (std::fabs(num(u_7990)) < 0.45)) ? 1.0 : 0.55));
double T5_7993 = (num(h4_7991) * high4_7984); double r_7994 = (foot8_7983 + ((soft9_7982 * T5_7993) * Jhypot(1.0, num(get(D10_7975, NM(198), SITE(670)))))); Value a2_7995 = ({ Value t847 = ({ Value t846 = add(X_7977, Value(((num(u_7990) * len2_7979) * num(dir_7980)))); add(t846, Value((num(get(D10_7975, NM(7), SITE(671))) * T5_7993))); }); add(t847, Value((Jsign((num(u_7990) * num(dir_7980))) * r_7994))); }); double b_7996 = Jmax(near13_7981, num(add(({ Value t848 = add(z_7978, Value(dz_7992)); add(t848, Value((num(get(D10_7975, NM(133), SITE(672))) * T5_7993))); }), Value((Jsign(num(side7_7986)) * r_7994)))));
(void)({ const Value t849 = o_7985; ({ const Value t850[] = {listed({a2_7995, ({ const Value t851[] = {a2_7995, Value(b_7996)}; call(ground5_7976, undefined, t851, uint32_t(2)); }), Value(b_7996)})}; invoke(t849, NM(2), SITE(673), t850, uint32_t(1)); }); });
}
}
}
}
return o_7985;
}
// function 12256
Value w197(const Call& c) { (void)c;     Value R4_8985 = c[0]; 
return Value((truthy(get(R4_8985, NM(63), SITE(1686))) ? 1.0 : 0.0));
}
// function 12874
Value w225(const Call& c) { (void)c;     Value __9176 = c[0]; Value e_9177 = c[1]; 
return listed({Value((38.0 + (num(e_9177) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// gab 17671
Value f287(double a2_9665, double w2_9666, double H6_9667, double R4_9668, Value wall5_9669, Value roof5_9670, Value walls2_9643, Value dim15_9637, Value css12_9630, Value mixc17_9631, Value K_9624, Value o_9628, Value L3_9632, Value c2_9629, Value X_9639, Value Yb_9640, Value x_9625, Value m3_9627, Value y_9626) { 
(void)({ const Value t4067 = walls2_9643; ({ const Value t4068[] = {listed({Value(a2_9665), Value(w2_9666), Value(H6_9667), Value(R4_9668)})}; invoke(t4067, NM(2), SITE(2600), t4068, uint32_t(1)); }); });
(void)({ Value t4069 = listed({listed({Value(a2_9665), Value(0.0)}), listed({Value(a2_9665), Value(H6_9667)}), listed({Value((a2_9665 + (w2_9666 / 2.0))), Value((H6_9667 + R4_9668))}), listed({Value((a2_9665 + w2_9666)), Value(H6_9667)}), listed({Value((a2_9665 + w2_9666)), Value(0.0)})}); f285(t4069, f281(wall5_9669, css12_9630, mixc17_9631, K_9624, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
(void)({ Value t4070 = listed({listed({Value((a2_9665 - 0.5)), Value((H6_9667 - 0.4))}), listed({Value((a2_9665 + (w2_9666 / 2.0))), Value(((H6_9667 + R4_9668) + 0.5))}), listed({Value(((a2_9665 + w2_9666) + 0.5)), Value((H6_9667 - 0.4))}), listed({Value((a2_9665 + (w2_9666 / 2.0))), Value(((H6_9667 + R4_9668) - 0.8))})}); f285(t4070, f282(roof5_9670, K_9624, dim15_9637, css12_9630, mixc17_9631, o_9628, L3_9632), c2_9629, X_9639, Yb_9640, x_9625, m3_9627, y_9626); });
return undefined;
}
// r 17943
Value f302(Value n3_9801, Value K_9793, Value g_9797) { Globals& G = *now_; 
return ({ const Value t4387[] = {get(get(K_9793, NM(144), SITE(2797)), NM(131), SITE(2798)), add(Value(1750.0), n3_9801), g_9797}; call(G.hash_228, undefined, t4387, uint32_t(3)); });
}
Value w302(const Call& c) { (void)c; const Value K_9793 = c.fn->held_()[0]; const Value g_9797 = c.fn->held_()[1]; return Value(f302(c[0], K_9793, g_9797)); }
// function 21661
Value w511(const Call& c) { (void)c;     Value p_10991 = c[0]; Value n3_10992 = c[1]; 
return add(p_10991, n3_10992);
}
// loot 26967
Value w620(const Call& c) { (void)c;   const Value disc_11546 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ const Value t8387[] = {add(x_11550, Value(0.04)), Value((num(y_11551) - 0.2)), Value(0.17), ({ const Value t8388[] = {TX(420)}; call(tint4_11542, undefined, t8388, uint32_t(1)); })}; call(disc_11546, undefined, t8387, uint32_t(4)); });
(void)({ Value t8390 = listed({listed({add(x_11550, Value(0.02)), Value((num(y_11551) - 0.04))}), listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.02))})}); f580(t8390, 0.05, ({ const Value t8389[] = {TX(420)}; call(tint4_11542, undefined, t8389, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// ticket 27052
Value w642(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8474 = (num(y_11551) - 0.02); f579(x_11550, Value(t8474), 0.08, 0.13, ({ const Value t8473[] = {TX(445)}; call(tint4_11542, undefined, t8473, uint32_t(1)); }), undefined, area5_11545); });
}
// tray 27058
Value w645(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
(void)({ double t8483 = (num(x_11550) - 0.1); Value t8484 = add(y_11551, Value(0.03)); f579(Value(t8483), t8484, 0.4, 0.03, ({ const Value t8482[] = {TX(85)}; call(tint4_11542, undefined, t8482, uint32_t(1)); }), undefined, area5_11545); });
for (Walk t8485(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8485.next();) { Value a2_11599 = t8485.now();
(void)({ Value t8487 = add(x_11550, a2_11599); Value t8488 = add(y_11551, Value(0.06)); f579(t8487, t8488, 0.06, 0.1, ({ const Value t8486[] = {TX(446)}; call(tint4_11542, undefined, t8486, uint32_t(1)); }), Value(false), area5_11545); });
}
return undefined;
}
// q2 29803
Value f759(double u_12447, double v_12448, double X_12442, Value dx_12438, double L3_12437, double nx_12440, double w_12444, double Y_12443, Value dy_12439, Value ny_12441) { 
return listed({Value(((X_12442 + ((num(dx_12438) * L3_12437) * u_12447)) + ((nx_12440 * w_12444) * v_12448))), Value(({ double t11907 = (Y_12443 + ((num(dy_12439) * L3_12437) * u_12447)); (t11907 + ((num(ny_12441) * w_12444) * v_12448)); }))});
}
// see 31948
Value w855(const Call& c) { (void)c;   const Value PX_13091 = c.fn->held_()[0]; const Value i_13084 = c.fn->held_()[1]; const Value z_13098 = c.fn->held_()[2]; const Value K_13083 = c.fn->held_()[3];  Value a2_13103 = c[0]; Value b_13104 = c[1]; 
return Value((({ Value t13485 = ({ const Value t13484[] = {add(get(i_13084, NM(77), SITE(8754)), b_13104), z_13098}; call(PX_13091, undefined, t13484, uint32_t(2)); }); less(t13485, Value((num(get(get(K_13083, NM(107), SITE(8755)), NM(7), SITE(8756))) - 5.0)), 1); }) && ({ Value t13487 = ({ const Value t13486[] = {add(get(i_13084, NM(77), SITE(8757)), a2_13103), z_13098}; call(PX_13091, undefined, t13486, uint32_t(2)); }); less(t13487, add(get(K_13083, NM(315), SITE(8758)), Value(5.0)), 0); })));
}
// dark5 32823
Value f923(Value q2_13435, Value mixc17_13414, Value L3_13415) { 
return ({ const Value t14254[] = {q2_13435, get(L3_13415, NM(78), SITE(9286)), Value((0.5 * (1.0 - num(get(L3_13415, NM(278), SITE(9287))))))}; call(mixc17_13414, undefined, t14254, uint32_t(3)); });
}
// function 32974
Value w937(const Call& c) { (void)c;     Value y_13516 = c[0]; 
return listed({listed({Value((-19.2)), y_13516}), listed({Value((-18.65)), y_13516})});
}
// function 33336
Value w953(const Call& c) { (void)c;     Value a2_13576 = c[0]; 
return ({ const Value t14906 = TX(990); set(a2_13576, NM(57), t14906, SITE(9579)); t14906; });
}
// function 33337
Value w954(const Call& c) { (void)c;   const Value S37_13574 = c.fn->held_()[0];  Value a2_13577 = c[0]; Value i_13578 = c[1]; 
return ({ const Value t14907 = a2_13577; ({ const Value t14908[] = {Value(({ Value t14909 = get(S37_13574, NM(7), SITE(9580)); (num(t14909) - (num(i_13578) * 0.9)); })), get(S37_13574, NM(133), SITE(9581)), made(SHAPE(207), {Value(1.7)})}; invoke(t14907, NM(945), SITE(9582), t14908, uint32_t(3)); }); });
}
// function 33340
Value w956(const Call& c) { (void)c;     Value a2_13580 = c[0]; 
return ({ const Value t14912 = a2_13580; ({ const Value t14913[] = {Value(1.0), made(SHAPE(207), {Value(1.7)})}; invoke(t14912, NM(951), SITE(9584), t14913, uint32_t(2)); }); });
}
// function 34320
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13942 = c[0]; 
Value a2_13943 = ({ const Value t17093 = S37_13942; ({ const Value t17094[] = {TX(715)}; invoke(t17093, NM(947), SITE(11071), t17094, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17095 = a2_13943; ({ const Value t17096[] = {Value((num(get(S37_13942, NM(7), SITE(11072))) - 0.5)), get(S37_13942, NM(133), SITE(11073)), made(SHAPE(207), {Value(0.8)})}; invoke(t17095, NM(945), SITE(11074), t17096, uint32_t(3)); }); })});
(void)({ const Value t17097 = S37_13942; ({ const Value t17098[] = {TX(1115), get(S37_13942, NM(7), SITE(11075)), get(S37_13942, NM(133), SITE(11076)), Value(200.0), made(SHAPE(216), {({ const Value t17099 = S37_13942; ({ const Value t17100[] = {TX(885), TX(1116), TX(884)}; invoke(t17099, NM(946), SITE(11077), t17100, uint32_t(3)); }); })})}; invoke(t17097, NM(960), SITE(11078), t17098, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t17101 = a2_13943; ({ const Value t17102[] = {TX(725), Value(3.0)}; invoke(t17101, NM(949), SITE(11079), t17102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17103 = a2_13943; ({ const Value t17104[] = {TX(661), Value(3.0), made(SHAPE(118), {TX(665)})}; invoke(t17103, NM(949), SITE(11080), t17104, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17105 = a2_13943; ({ const Value t17106[] = {Value(0.0), made(SHAPE(207), {Value(0.8)})}; invoke(t17105, NM(951), SITE(11081), t17106, uint32_t(2)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34536
static Sleeper g1166(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14009 = c.fn->held_()[0]; const Value o_14010 = c.fn->held_()[1]; const Value x_14013 = c.fn->held_()[2]; Box* i_14012 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17619 = S37_14009; ({ const Value t17620[] = {Value(0.4)}; invoke(t17619, NM(881), SITE(11395), t17620, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17621 = o_14010; ({ const Value t17622[] = {add(x_14013, Value((truthy(double(i32(num(i_14012->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_14009, NM(133), SITE(11396)), made(SHAPE(218), {Value(true)})}; invoke(t17621, NM(945), SITE(11397), t17622, uint32_t(3)); }); })});
co_return undefined;
}
Value w1166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34876
Value w1207(const Call& c) { (void)c;   const Value S37_14094 = c.fn->held_()[0]; const Value D10_14096 = c.fn->held_()[1];  Value a2_14118 = c[0]; Value i_14119 = c[1]; 
return ({ const Value t18426 = Value(function(w1208, "", 0, {S37_14094, i_14119, a2_14118, D10_14096}, 0)); call(t18426, undefined, nullptr, uint32_t(0)); });
}
// function 35533
Value w1270(const Call& c) { (void)c;     Value a2_14252 = c[0]; 
return get(a2_14252, NM(955), SITE(12838));
}
// function 35919
static Sleeper g1316(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14375 = c[0]; 
Value l_14376 = listed({({ const Value t20366 = S37_14375; ({ const Value t20367[] = {({ const Value t20368 = S37_14375; ({ const Value t20369[] = {TX(715), TX(39), TX(943)}; invoke(t20368, NM(946), SITE(13263), t20369, uint32_t(3)); }); }), ({ const Value t20370 = S37_14375; ({ const Value t20371[] = {TX(12), TX(9)}; invoke(t20370, NM(946), SITE(13264), t20371, uint32_t(2)); }); })}; invoke(t20366, NM(947), SITE(13265), t20367, uint32_t(2)); }); }), ({ const Value t20372 = S37_14375; ({ const Value t20373[] = {({ const Value t20374 = S37_14375; ({ const Value t20375[] = {TX(943), TX(714), TX(762)}; invoke(t20374, NM(946), SITE(13266), t20375, uint32_t(3)); }); }), TX(12)}; invoke(t20372, NM(947), SITE(13267), t20373, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20376 = S37_14375; ({ const Value t20377[] = {({ const Value t20378 = element(l_14376, 0.0); ({ const Value t20379[] = {Value((num(get(S37_14375, NM(7), SITE(13268))) - 0.4)), get(S37_14375, NM(133), SITE(13269))}; invoke(t20378, NM(945), SITE(13270), t20379, uint32_t(2)); }); }), ({ const Value t20380 = element(l_14376, 1.0); ({ const Value t20381[] = {add(get(S37_14375, NM(7), SITE(13271)), Value(0.5)), get(S37_14375, NM(133), SITE(13272))}; invoke(t20380, NM(945), SITE(13273), t20381, uint32_t(2)); }); })}; invoke(t20376, NM(285), SITE(13274), t20377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20382 = S37_14375; ({ const Value t20383[] = {({ const Value t20384 = element(l_14376, 0.0); ({ const Value t20385[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20384, NM(949), SITE(13275), t20385, uint32_t(3)); }); }), ({ const Value t20386 = element(l_14376, 1.0); ({ const Value t20387[] = {TX(807), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20386, NM(949), SITE(13276), t20387, uint32_t(3)); }); })}; invoke(t20382, NM(285), SITE(13277), t20383, uint32_t(2)); }); })});
(void)({ const Value t20388 = S37_14375; ({ const Value t20389[] = {TX(1266), Value((-26.0)), element(l_14376, 1.0), Value(1.0)}; invoke(t20388, NM(930), SITE(13278), t20389, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20390 = S37_14375; ({ const Value t20391[] = {({ const Value t20392 = element(l_14376, 0.0); ({ const Value t20393[] = {TX(775), Value(3.4)}; invoke(t20392, NM(949), SITE(13279), t20393, uint32_t(2)); }); }), ({ const Value t20394 = element(l_14376, 1.0); ({ const Value t20395[] = {TX(661), Value(4.0), made(SHAPE(118), {TX(665)})}; invoke(t20394, NM(949), SITE(13280), t20395, uint32_t(3)); }); })}; invoke(t20390, NM(285), SITE(13281), t20391, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20396[] = {S37_14375, element(l_14376, 0.0), element(l_14376, 1.0), ({ const Value t20397 = S37_14375; ({ const Value t20398[] = {Value(8.0), Value(20.0)}; invoke(t20397, NM(140), SITE(13282), t20398, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t20396, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20399 = S37_14375; ({ Arr* t20400 = array(1); spread(t20400, ({ const Value t20401 = l_14376; ({ const Value t20402[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20401, NM(16), SITE(13283), t20402, uint32_t(1)); }); })); const Value t20400r = invoke(t20399, NM(285), SITE(13284), t20400->a, uint32_t(t20400->n)); keep(t20400); t20400r; }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36304
static Sleeper g1359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14492 = c.fn->held_()[0]; const Value g_14496 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21219 = S37_14492; ({ const Value t21220[] = {Value(0.8)}; invoke(t21219, NM(881), SITE(13837), t21220, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21221 = g_14496; ({ const Value t21222[] = {Value((-1.0)), made(SHAPE(207), {Value(0.95)})}; invoke(t21221, NM(951), SITE(13838), t21222, uint32_t(2)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36692
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14656 = c[0]; 
Value a2_14657 = ({ const Value t22134 = S37_14656; ({ const Value t22135[] = {({ const Value t22136 = S37_14656; ({ const Value t22137[] = {TX(39), TX(765), TX(943)}; invoke(t22136, NM(946), SITE(14396), t22137, uint32_t(3)); }); }), TX(12)}; invoke(t22134, NM(947), SITE(14397), t22135, uint32_t(2)); }); });
(void)({ const Value t22138 = TX(1038); set(a2_14657, NM(57), t22138, SITE(14398)); t22138; });
(void)(co_await Each{({ const Value t22139 = a2_14657; ({ const Value t22140[] = {Value((num(get(S37_14656, NM(7), SITE(14399))) - 1.4)), get(S37_14656, NM(133), SITE(14400)), G.slow2_1299}; invoke(t22139, NM(945), SITE(14401), t22140, uint32_t(3)); }); })});
{ double i_14659 = 0.0;
for (; (i_14659 < 3.0); (i_14659 = (i_14659 + 1.0))) {
{
(void)(co_await Each{({ const Value t22142 = a2_14657; ({ const Value t22143[] = {TX(834), ({ const Value t22144 = S37_14656; ({ const Value t22145[] = {Value(3.0), Value(5.0)}; invoke(t22144, NM(140), SITE(14402), t22145, uint32_t(2)); }); })}; invoke(t22142, NM(949), SITE(14403), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22146 = a2_14657; ({ const Value t22147[] = {TX(725), Value(2.4)}; invoke(t22146, NM(949), SITE(14404), t22147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22148 = a2_14657; ({ const Value t22149[] = {({ Value t22152 = get(a2_14657, NM(7), SITE(14405)); add(t22152, ({ const Value t22150 = S37_14656; ({ const Value t22151[] = {Value(0.7), Value(1.2)}; invoke(t22150, NM(140), SITE(14406), t22151, uint32_t(2)); }); })); }), get(S37_14656, NM(133), SITE(14407)), G.slow2_1299}; invoke(t22148, NM(945), SITE(14408), t22149, uint32_t(3)); }); })});
}
} }
Value b_14658 = ({ const Value t22153 = S37_14656; ({ const Value t22154[] = {TX(1000), TX(9)}; invoke(t22153, NM(947), SITE(14409), t22154, uint32_t(2)); }); });
(void)({ const Value t22155 = ({ 0.0; undefined; }); set(b_14658, NM(57), t22155, SITE(14410)); t22155; });
(void)(co_await Each{({ const Value t22156 = b_14658; ({ const Value t22157[] = {add(get(a2_14657, NM(7), SITE(14411)), Value(1.1)), get(S37_14656, NM(133), SITE(14412)), G.slow2_1299}; invoke(t22156, NM(945), SITE(14413), t22157, uint32_t(3)); }); })});
(void)({ const double t22158 = (-1.0); set(b_14658, NM(139), Value(t22158), SITE(14414)); t22158; });
(void)({ const double t22159 = 1.0; set(a2_14657, NM(139), Value(t22159), SITE(14415)); t22159; });
(void)(co_await Each{({ const Value t22160 = S37_14656; ({ const Value t22161[] = {({ const Value t22162 = a2_14657; ({ const Value t22163[] = {TX(976), Value(4.0)}; invoke(t22162, NM(949), SITE(14416), t22163, uint32_t(2)); }); }), ({ const Value t22164 = b_14658; ({ const Value t22165[] = {TX(202), Value(4.0)}; invoke(t22164, NM(949), SITE(14417), t22165, uint32_t(2)); }); })}; invoke(t22160, NM(285), SITE(14418), t22161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22166 = b_14658; ({ const Value t22167[] = {TX(836), Value(1.6)}; invoke(t22166, NM(949), SITE(14419), t22167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22168 = S37_14656; ({ const Value t22169[] = {({ const Value t22170 = a2_14657; ({ const Value t22171[] = {Value(1.0), G.slow2_1299}; invoke(t22170, NM(951), SITE(14420), t22171, uint32_t(2)); }); }), ({ const Value t22172 = b_14658; ({ const Value t22173[] = {Value(1.0), G.slow2_1299}; invoke(t22172, NM(951), SITE(14421), t22173, uint32_t(2)); }); })}; invoke(t22168, NM(285), SITE(14422), t22169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38301
Value w1459(const Call& c) { (void)c;     Value a2_14847 = c[0]; 
return ({ const Value t23276 = a2_14847; ({ const Value t23277[] = {TX(64), Value(5.0)}; invoke(t23276, NM(949), SITE(15148), t23277, uint32_t(2)); }); });
}
// range 48882
Value f1758(Value l_16940, Value r_16941, double x_16942, double foot8_16943, Value tall2_16944, double wa_16945, double n3_16946, Value lean5_16947, Value W9_16948, double steep3_16949) { Globals& G = *now_; if (missing(steep3_16949)) steep3_16949 = 0.0; 
(void)f1757(l_16940, r_16941, Value(x_16942), Value(foot8_16943), tall2_16944, wa_16945, add(({ const Value t28648[] = {Value(1.5), Value(2.6)}; call(r_16941, undefined, t28648, uint32_t(2)); }), Value(steep3_16949)), lean5_16947, undefined);
{ double i_16950 = 0.0;
for (; (i_16950 < n3_16946); (i_16950 = (i_16950 + 1.0))) {
{
double d_16951 = (less(call(r_16941, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16952 = ({ Value t28651 = ({ const Value t28650[] = {Value(0.25), Value(0.82)}; call(r_16941, undefined, t28650, uint32_t(2)); }); (num(t28651) * (1.0 - (0.1 * i_16950))); }); double off3_16953 = (wa_16945 * num(({ const Value t28652[] = {Value(0.45), Value(1.25)}; call(r_16941, undefined, t28652, uint32_t(2)); })));
(void)({ Value t28658 = ({ const Value t28653[] = {Value((x_16942 + (d_16951 * off3_16953))), Value((num(W9_16948) * 0.14)), Value((num(W9_16948) * 0.86))}; call(G.clamp4_224, undefined, t28653, uint32_t(3)); }); double t28659 = ((num(tall2_16944) * k_16952) * (1.0 - ((0.35 * off3_16953) / wa_16945))); double t28660 = (wa_16945 * num(({ const Value t28654[] = {Value(0.32), Value(0.62)}; call(r_16941, undefined, t28654, uint32_t(2)); }))); Value t28661 = ({ const Value t28655[] = {Value(1.3), Value(2.4)}; call(r_16941, undefined, t28655, uint32_t(2)); }); double t28662 = (num(lean5_16947) * num(({ const Value t28656[] = {Value(0.6), Value(1.3)}; call(r_16941, undefined, t28656, uint32_t(2)); }))); f1757(l_16940, r_16941, t28658, Value(foot8_16943), Value(t28659), t28660, t28661, Value(t28662), ({ const Value t28657[] = {Value((-0.04)), Value(0.12)}; call(r_16941, undefined, t28657, uint32_t(2)); })); });
}
} }
return undefined;
}
// spot6 50197
Value f1778(Value r_17428, double gen_17429, Value stay_17412, Value STILL_17415, Value da_17414, Value dz_17399, Value H6_17406) { Globals& G = *now_; if (missing(gen_17429)) gen_17429 = 0.0; 
if (truthy(({ const bool t29633 = !truthy(stay_17412); t29633 ? Value(t29633) : get(r_17428, NM(1194), SITE(19445)); }))) {
{
(void)({ const Value t29634 = get(r_17428, NM(133), SITE(19446)); set(STILL_17415, NM(653), t29634, SITE(19447)); t29634; });
(void)({ const double t29636 = (num(da_17414) * num(add(({ const Value t29635 = get(r_17428, NM(133), SITE(19448)); truthy(t29635) ? t29635 : Value(0.0); }), dz_17399))); set(STILL_17415, NM(137), Value(t29636), SITE(19449)); t29636; });
return STILL_17415;
}
}
double span7_17430 = (num(get(r_17428, NM(133), SITE(19450))) * 0.5); Value u_17431 = ({ double t29640 = ({ double t29638 = (num(({ Value t29637 = get(stay_17412, NM(105), SITE(19451)); add(t29637, element(get(H6_17406, NM(1219), SITE(19452)), 2.0)); })) / span7_17430); (t29638 + (num(get(r_17428, NM(1213), SITE(19453))) * 0.618)); }); add(Value(t29640), ({ const Value t29639[] = {get(H6_17406, NM(131), SITE(19454)), Value(3150.0)}; call(G.hash_228, undefined, t29639, uint32_t(2)); })); }); double n3_17432 = (std::floor(num(u_17431)) + gen_17429); double p_17433 = (num(u_17431) - n3_17432); double Z6_17434 = (num(get(r_17428, NM(133), SITE(19455))) * (1.25 - (0.5 * p_17433))); double key7_17435 = ((num(get(r_17428, NM(1213), SITE(19456))) * 4.0) + double(i32(n3_17432) & i32(3.0)));
Value q2_17436 = ({ const Value t29641 = get(stay_17412, NM(641), SITE(19457)); ({ const Value t29642[] = {Value(key7_17435)}; invoke(t29641, NM(191), SITE(19458), t29642, uint32_t(1)); }); });
if ((!truthy(q2_17436) || !equal(get(q2_17436, NM(140), SITE(19459)), Value(n3_17432)))) {
(void)({ const Value t29643 = get(stay_17412, NM(641), SITE(19460)); ({ const Value t29644[] = {Value(key7_17435), (q2_17436 = made(SHAPE(346), {Value(n3_17432), Value(Z6_17434), Value(0.0), Value(span7_17430)}))}; invoke(t29643, NM(194), SITE(19461), t29644, uint32_t(2)); }); });
}
if (!equal(get(q2_17436, NM(653), SITE(19462)), Value(Z6_17434))) {
{
(void)({ const Value t29645 = q2_17436; const Value t29647 = get(t29645, NM(1226), SITE(19463)); const Value t29648 = add(t29647, Value((num(da_17414) * (num(get(q2_17436, NM(653), SITE(19464))) - Z6_17434)))); set(t29645, NM(1226), t29648, SITE(19465)); t29648; });
(void)({ const double t29649 = Z6_17434; set(q2_17436, NM(653), Value(t29649), SITE(19466)); t29649; });
}
}
(void)({ Value t29652 = q2_17436; ({ const Value t29651 = ({ Value t29650 = get(q2_17436, NM(1226), SITE(19467)); add(t29650, Value((num(da_17414) * num(add(Value(Z6_17434), dz_17399))))); }); set(t29652, NM(137), t29651, SITE(19468)); t29651; }); });
(void)({ const double t29653 = p_17433; set(q2_17436, NM(236), Value(t29653), SITE(19469)); t29653; });
return q2_17436;
}
// function 54448
Value w1860(const Call& c) { Globals& G = *now_; (void)c;   const double side7_17952 = num(c.fn->held_()[0]); const double see3_17953 = num(c.fn->held_()[1]); const Value c2_17920 = c.fn->held_()[2]; const Value css12_17921 = c.fn->held_()[3]; const Value mixc17_17922 = c.fn->held_()[4]; const Value col_17935 = c.fn->held_()[5];  Value l_18040 = c[0]; Value o2_18041 = c[1]; 
double lit7_18042 = ({ double t30865 = ((side7_17952 * (truthy(o2_18041) ? 1.0 : (-1.0))) * 0.7); (t30865 + (truthy(o2_18041) ? (-0.55) : 0.45)); }); double al_18043 = ((std::fabs(lit7_18042) * 0.19) * see3_17953);
if (((al_18043 < 0.01) || !truthy(lengthOf(l_18040, SITE(20157))))) {
return undefined;
}
(void)({ const Value t30866 = c2_17920; invoke(t30866, NM(174), SITE(20158), nullptr, uint32_t(0)); });
for (Walk t30867(l_18040); t30867.next();) { Value p_18044 = t30867.now();
{
(void)f1853(p_18044, c2_17920);
(void)({ const Value t30868 = c2_17920; invoke(t30868, NM(179), SITE(20159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30872 = ({ const Value t30869[] = {((lit7_18042 > 0.0) ? ({ const Value t30870[] = {col_17935, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_17922, undefined, t30870, uint32_t(3)); }) : ({ const Value t30871[] = {col_17935, G.BLACK6_1780, Value(0.5)}; call(mixc17_17922, undefined, t30871, uint32_t(3)); })), Value(Jmin(0.5, (al_18043 * 1.5)))}; call(css12_17921, undefined, t30869, uint32_t(2)); }); set(c2_17920, NM(25), t30872, SITE(20160)); t30872; });
(void)({ const Value t30873 = c2_17920; invoke(t30873, NM(176), SITE(20161), nullptr, uint32_t(0)); });
return undefined;
}
// function 55276
Value w1962(const Call& c) { (void)c;   const Value blind_18550 = c.fn->held_()[0];  Value q2_18657 = c[0]; Value i_18658 = c[1]; 
return ({ const bool t31761 = (f1957(q2_18657) && !f1955(q2_18657)); !t31761 ? Value(t31761) : element(blind_18550, i_18658); });
}
// tan 57426
double f2039(Value X_19659, Value box10_19383, Box* w_19387, Box* f3_19403) { 
return (({ double t34508 = (num(X_19659) - num(get(box10_19383, NM(7), SITE(22433)))); (t34508 - (num(w_19387->v) / 2.0)); }) / num(f3_19403->v));
}
Value w2039(const Call& c) { (void)c; const Value box10_19383 = c.fn->held_()[0]; Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2039(c[0], box10_19383, w_19387, f3_19403)); }
// function 59053
Value w2155(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36507 = c2_19382->v; invoke(t36507, NM(176), SITE(23492), nullptr, uint32_t(0)); });
}
// function 59588
Value w2180(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_20668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_20818 = num(c.fn->held_()[2]); const double m3_20667 = num(c.fn->held_()[3]); Box* y_20669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T6_20819 = num(c.fn->held_()[5]);  const Value t37304 = listOf(c[0]); Value a2_20821 = element(t37304, 0.0); Value b_20822 = element(t37304, 1.0); Value j_20823 = c[1]; 
return ({ const Value t37305 = c2_19382->v; const Value t37306 = element(t37305, (truthy(j_20823) ? TX(106) : TX(107))); ({ const Value t37307[] = {({ Value t37308 = X_20668->v; add(t37308, Value((((num(a2_20821) * W9_20818) * 0.5) * m3_20667))); }), Value(({ Value t37309 = y_20669->v; (num(t37309) - ((num(b_20822) * T6_20819) * m3_20667)); }))}; call(t37306, t37305, t37307, uint32_t(2)); }); });
}
// little 57747
Value w2386(const Call& c) { (void)c;   Box* rests_19386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19384 = c.fn->held_()[5]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_19467 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_19385 = c.fn->held_()[29]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_19383 = c.fn->held_()[39]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19398 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19471 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_22029 = c[0]; 
return f2189(q2_22029, rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
// function 61021
Value w2425(const Call& c) { (void)c;     Value a2_22242 = c[0]; Value b_22243 = c[1]; 
return Value(({ Value t40384 = element(b_22243, 0.0); (num(t40384) - num(element(a2_22242, 0.0))); }));
}
// function 64970
Value w2520(const Call& c) { (void)c;     Value q2_22838 = c[0]; 
return Value((truthy(get(q2_22838, NM(353), SITE(26730))) ? 1.0 : 0.0));
}
// house2 66106
Value f2548(Value K_22999, Value P15_23000, Value r_23001, Value mat5_23002, double i_23003) { Globals& G = *now_; 
const Value t41914 = K_22999; needObject(t41914); Value L3_23004 = get(t41914, NM(186), SITE(26886)); Value c2_23005 = get(t41914, NM(154), SITE(26887)); double W9_23006 = (9.5 + (4.6 * num(({ const Value t41915[] = {Value(1.0)}; call(r_23001, undefined, t41915, uint32_t(1)); })))); Value k_23007 = ({ const Value t41916[] = {Value(2.0)}; call(r_23001, undefined, t41916, uint32_t(1)); }); Value wood4_23008 = ({ const Value t41917[] = {({ Value t41919 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t41919, double(i32((num(({ const Value t41918[] = {Value(3.0)}; call(r_23001, undefined, t41918, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_23002, undefined, t41917, uint32_t(1)); }); Value trim_23009 = ({ const Value t41920[] = {({ Value t41922 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t41922, double(i32((num(({ const Value t41921[] = {Value(4.0)}; call(r_23001, undefined, t41921, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23002, undefined, t41920, uint32_t(1)); }); Value dark5_23010 = ({ const Value t41923[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_23002, undefined, t41923, uint32_t(1)); }); bool all6_23011 = less(get(P15_23000, NM(250), SITE(26888)), Value(3.4), 1);


if (less(k_23007, Value(0.3), 0)) {
{
double H6_23034 = 3.3; double top3_23035 = (5.6 + (1.2 * num(({ const Value t41924[] = {Value(5.0)}; call(r_23001, undefined, t41924, uint32_t(1)); })))); Value n3_23036 = ({ Value t41927 = get(G.NAMES5_2108, NM(1543), SITE(26889)); element(t41927, double(i32(({ Value t41926 = ({ const Value t41925[] = {Value(6.0)}; call(r_23001, undefined, t41925, uint32_t(1)); }); (num(t41926) * num(lengthOf(get(G.NAMES5_2108, NM(1543), SITE(26890)), SITE(26891)))); })) | i32(0.0))); }); Value cut3_23037 = ({ const Value t41928[] = {Value(7.0)}; call(r_23001, undefined, t41928, uint32_t(1)); });
(void)({ const Value t41929 = P15_23000; ({ const Value t41930[] = {Value(0.0), Value(0.0), Value(W9_23006), Value(H6_23034), wood4_23008}; invoke(t41929, NM(107), SITE(26892), t41930, uint32_t(5)); }); });
(void)({ const Value t41931 = P15_23000; ({ const Value t41932[] = {(less(cut3_23037, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_23034)}), listed({Value(0.0), Value(top3_23035)}), listed({Value(W9_23006), Value(top3_23035)}), listed({Value(W9_23006), Value(H6_23034)})}) : (less(cut3_23037, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_23034)}), listed({Value(0.0), Value((top3_23035 - 0.8))}), listed({Value((W9_23006 * 0.22)), Value((top3_23035 - 0.8))}), listed({Value((W9_23006 * 0.22)), Value(top3_23035)}), listed({Value((W9_23006 * 0.78)), Value(top3_23035)}), listed({Value((W9_23006 * 0.78)), Value((top3_23035 - 0.8))}), listed({Value(W9_23006), Value((top3_23035 - 0.8))}), listed({Value(W9_23006), Value(H6_23034)})}) : listed({listed({Value(0.0), Value(H6_23034)}), listed({Value(0.0), Value((top3_23035 - 0.5))}), listed({Value((W9_23006 * 0.3)), Value((top3_23035 - 0.5))}), listed({Value((W9_23006 * 0.5)), Value((top3_23035 + 0.4))}), listed({Value((W9_23006 * 0.7)), Value((top3_23035 - 0.5))}), listed({Value(W9_23006), Value((top3_23035 - 0.5))}), listed({Value(W9_23006), Value(H6_23034)})}))), wood4_23008}; invoke(t41931, NM(260), SITE(26893), t41932, uint32_t(2)); }); });
(void)f2549(0.0, W9_23006, 0.0, (top3_23035 - 0.8), all6_23011, P15_23000, K_22999);
(void)f2552(0.8, (W9_23006 * 0.34), 8.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)f2552(((W9_23006 - 0.8) - (W9_23006 * 0.34)), (W9_23006 * 0.34), 9.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)({ const Value t41933 = P15_23000; ({ const Value t41934[] = {Value(((W9_23006 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_23010}; invoke(t41933, NM(107), SITE(26894), t41934, uint32_t(5)); }); });
(void)({ const Value t41935 = P15_23000; ({ const Value t41936[] = {Value((W9_23006 * 0.12)), Value((H6_23034 + 0.75)), Value((W9_23006 * 0.76)), Value(1.15), trim_23009}; invoke(t41935, NM(107), SITE(26895), t41936, uint32_t(5)); }); });
(void)({ const Value t41937 = P15_23000; ({ const Value t41938[] = {n3_23036, Value((W9_23006 / 2.0)), Value((H6_23034 + 1.03)), Value(Jmin(0.86, (((W9_23006 * 0.76) / num(lengthOf(n3_23036, SITE(26896)))) * 1.6))), ({ const Value t41939 = K_22999; ({ const Value t41940[] = {(truthy(({ const Value t41941[] = {trim_23009}; call(G.cutColor_2130, undefined, t41941, uint32_t(1)); })) ? G.BLACK8_2074 : G.WHITE10_2072), Value(0.9)}; invoke(t41939, NM(248), SITE(26897), t41940, uint32_t(2)); }); })}; invoke(t41937, NM(37), SITE(26898), t41938, uint32_t(5)); }); });
(void)f2551(2.75, ({ const Value t41942[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_23002, undefined, t41942, uint32_t(1)); }), P15_23000, W9_23006, trim_23009, mat5_23002, L3_23004, K_22999, c2_23005);
if (less(({ const Value t41943[] = {Value(10.0)}; call(r_23001, undefined, t41943, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t41944[] = {K_22999, ({ Obj* t41945 = object(3); copyInto(t41945, P15_23000); t41945->put(NM(108), Value(function(w2553, "X", 1, {P15_23000}, 2))); t41945->put(NM(256), Value(function(w2554, "Y", 1, {P15_23000}, 2))); Value{t41945}; }), Value((W9_23006 * 0.28)), Value(double(i32(i_23003) & i32(63.0)))}; call(G.sleeper_2120, undefined, t41944, uint32_t(4)); });
}
}
} else {
if (less(k_23007, Value(0.46), 0)) {
{
double H6_23040 = 6.6; Value n3_23041 = ({ Value t41947 = get(G.NAMES5_2108, NM(619), SITE(26899)); element(t41947, double(i32((num(({ const Value t41946[] = {Value(6.0)}; call(r_23001, undefined, t41946, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_23042 = ({ const Value t41948[] = {K_22999, Value(i_23003)}; call(G.flick_2083, undefined, t41948, uint32_t(2)); });
(void)({ const Value t41949 = P15_23000; ({ const Value t41950[] = {Value(0.0), Value(0.0), Value(W9_23006), Value(H6_23040), wood4_23008}; invoke(t41949, NM(107), SITE(26900), t41950, uint32_t(5)); }); });
(void)f2549(0.0, W9_23006, 3.6, H6_23040, all6_23011, P15_23000, K_22999);
(void)({ const Value t41951 = P15_23000; ({ const Value t41952[] = {listed({listed({Value((-0.3)), Value(H6_23040)}), listed({Value((-0.3)), Value((H6_23040 + 0.5))}), listed({Value((W9_23006 * 0.3)), Value((H6_23040 + 0.5))}), listed({Value((W9_23006 * 0.5)), Value((H6_23040 + 1.6))}), listed({Value((W9_23006 * 0.7)), Value((H6_23040 + 0.5))}), listed({Value((W9_23006 + 0.3)), Value((H6_23040 + 0.5))}), listed({Value((W9_23006 + 0.3)), Value(H6_23040)})}), trim_23009}; invoke(t41951, NM(260), SITE(26901), t41952, uint32_t(2)); }); });
{ double e_23044 = 0.0;
for (; (e_23044 < 3.0); (e_23044 = (e_23044 + 1.0))) {
(void)({ double t41954 = (W9_23006 * (0.14 + (0.29 * e_23044))); f2550(t41954, 3.95, 1.25, 1.9, (11.0 + e_23044), P15_23000, K_22999, r_23001, all6_23011); });
} }
(void)f2552(0.7, (W9_23006 * 0.28), 8.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)f2552(((W9_23006 - 0.7) - (W9_23006 * 0.28)), (W9_23006 * 0.28), 9.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)({ const Value t41955 = P15_23000; ({ const Value t41956[] = {Value(((W9_23006 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t41957 = K_22999; ({ const Value t41958[] = {({ const Value t41959 = K_22999; ({ const Value t41960[] = {({ const Value t41961 = L3_23004; ({ const Value t41962[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t41961, NM(282), SITE(26902), t41962, uint32_t(1)); }); }), G.WARM11_2073, Value((0.75 * num(get(L3_23004, NM(218), SITE(26903)))))}; invoke(t41959, NM(249), SITE(26904), t41960, uint32_t(3)); }); })}; invoke(t41957, NM(248), SITE(26905), t41958, uint32_t(1)); }); })}; invoke(t41955, NM(107), SITE(26906), t41956, uint32_t(5)); }); });
(void)({ const Value t41963 = P15_23000; ({ const Value t41964[] = {listed({listed({Value(((W9_23006 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_23006 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_23006 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_23006 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t41965[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23002, undefined, t41965, uint32_t(1)); })}; invoke(t41963, NM(260), SITE(26907), t41964, uint32_t(2)); }); });
(void)({ const Value t41966 = P15_23000; ({ const Value t41967[] = {listed({listed({Value(((W9_23006 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_23006 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_23006 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_23006 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t41968[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23002, undefined, t41968, uint32_t(1)); })}; invoke(t41966, NM(260), SITE(26908), t41967, uint32_t(2)); }); });
(void)f2551(3.0, ({ const Value t41969[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_23002, undefined, t41969, uint32_t(1)); }), P15_23000, W9_23006, trim_23009, mat5_23002, L3_23004, K_22999, c2_23005);
Value l_23043 = Value(array());
{ double e_23045 = 0.0;
for (; (e_23045 <= 14.0); (e_23045 = (e_23045 + 1.0))) {
(void)({ const Value t41971 = l_23043; ({ const Value t41972[] = {listed({listed({Value(((W9_23006 * e_23045) / 14.0)), Value(3.75)}), listed({Value(((W9_23006 * e_23045) / 14.0)), Value(4.6)})})}; invoke(t41971, NM(2), SITE(26909), t41972, uint32_t(1)); }); });
} }
(void)({ const Value t41973 = P15_23000; ({ const Value t41974[] = {({ Arr* t41975 = array(2); spread(t41975, l_23043); t41975->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_23006), Value(4.62)})})); Value{t41975}; }), trim_23009, Value(0.9)}; invoke(t41973, NM(261), SITE(26910), t41974, uint32_t(3)); }); });
(void)({ const Value t41976 = P15_23000; ({ const Value t41977[] = {Value((W9_23006 * 0.2)), Value(5.98), Value((W9_23006 * 0.6)), Value(0.82), ({ const Value t41978[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_23002, undefined, t41978, uint32_t(1)); })}; invoke(t41976, NM(107), SITE(26911), t41977, uint32_t(5)); }); });
(void)({ const Value t41979[] = {K_22999, P15_23000, n3_23041, Value((W9_23006 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_23006 * 0.6) / num(lengthOf(n3_23041, SITE(26912)))) * 1.6))), get(G.NEON2_2076, NM(1126), SITE(26913)), on13_23042}; call(G.neonText_2082, undefined, t41979, uint32_t(8)); });
if (less(get(L3_23004, NM(218), SITE(26914)), Value(0.01), 1)) {
(void)({ const Value t41980[] = {K_22999, ({ const Value t41981 = P15_23000; ({ const Value t41982[] = {Value((W9_23006 / 2.0))}; invoke(t41981, NM(108), SITE(26915), t41982, uint32_t(1)); }); }), ({ const Value t41983 = P15_23000; ({ const Value t41984[] = {Value(6.0)}; invoke(t41983, NM(256), SITE(26916), t41984, uint32_t(1)); }); }), Value((5.0 * num(get(P15_23000, NM(250), SITE(26917))))), get(G.NEON2_2076, NM(1126), SITE(26918)), Value(((0.22 * num(get(L3_23004, NM(218), SITE(26919)))) * num(on13_23042)))}; call(G.glow2_2080, undefined, t41980, uint32_t(6)); });
}
}
} else {
if (less(k_23007, Value(0.62), 0)) {
{
double fl_23046 = (2.0 + (less(({ const Value t41985[] = {Value(5.0)}; call(r_23001, undefined, t41985, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_23047 = (3.3 + ((fl_23046 - 1.0) * 2.9)); Value brick2_23048 = ({ const Value t41986[] = {({ Value t41988 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t41988, double(i32((num(({ const Value t41987[] = {Value(6.0)}; call(r_23001, undefined, t41987, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23002, undefined, t41986, uint32_t(1)); });
(void)({ const Value t41989 = P15_23000; ({ const Value t41990[] = {Value(0.0), Value(0.0), Value(W9_23006), Value(H6_23047), brick2_23048}; invoke(t41989, NM(107), SITE(26920), t41990, uint32_t(5)); }); });
(void)({ const Value t41991 = P15_23000; ({ const Value t41992[] = {Value((-0.2)), Value((H6_23047 - 0.1)), Value((W9_23006 + 0.4)), Value(0.7), trim_23009}; invoke(t41991, NM(107), SITE(26921), t41992, uint32_t(5)); }); });
{ double u_23049 = 1.0;
for (; (u_23049 < fl_23046); (u_23049 = (u_23049 + 1.0))) {
{ double e_23050 = 0.0;
for (; (e_23050 < 4.0); (e_23050 = (e_23050 + 1.0))) {
(void)({ double t41996 = (W9_23006 * (0.08 + (0.235 * e_23050))); double t41997 = (3.7 + ((u_23049 - 1.0) * 2.9)); f2550(t41996, t41997, 1.15, 1.7, ({ double t41995 = (12.0 + (u_23049 * 5.0)); (t41995 + e_23050); }), P15_23000, K_22999, r_23001, all6_23011); });
} }
} }
(void)f2552(0.6, (W9_23006 * 0.36), 8.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)f2552((W9_23006 * 0.56), (W9_23006 * 0.36), 9.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)({ const Value t41998 = P15_23000; ({ const Value t41999[] = {Value((W9_23006 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_23010}; invoke(t41998, NM(107), SITE(26922), t41999, uint32_t(5)); }); });
(void)({ const Value t42000 = P15_23000; ({ const Value t42001[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_23006 - 0.3)), Value(3.0)}), listed({Value((W9_23006 - 0.3)), Value(2.6)})}), ({ const Value t42002[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_23002, undefined, t42002, uint32_t(1)); })}; invoke(t42000, NM(260), SITE(26923), t42001, uint32_t(2)); }); });
if (less(({ const Value t42003[] = {Value(7.0)}; call(r_23001, undefined, t42003, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_23051 = (W9_23006 + 0.25); Value on13_23052 = ({ const Value t42004[] = {K_22999, Value(i_23003)}; call(G.flick_2083, undefined, t42004, uint32_t(2)); }); Value w_23053 = listed({TX(1938), TX(1939), TX(1579), TX(1940), TX(1941)});
(void)({ const Value t42005 = P15_23000; ({ const Value t42006[] = {Value(a2_23051), Value((H6_23047 - 4.6)), Value(1.15), Value(4.9), ({ const Value t42007[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_23002, undefined, t42007, uint32_t(1)); })}; invoke(t42005, NM(107), SITE(26924), t42006, uint32_t(5)); }); });
(void)({ const Value t42008 = w_23053; ({ const Value t42009[] = {Value(function(w2555, "", 2, {K_22999, P15_23000, Value(a2_23051), Value(H6_23047), Value(i_23003), on13_23052}, 2))}; invoke(t42008, NM(21), SITE(26925), t42009, uint32_t(1)); }); });
if (less(get(L3_23004, NM(218), SITE(26926)), Value(0.01), 1)) {
(void)({ const Value t42010[] = {K_22999, ({ const Value t42011 = P15_23000; ({ const Value t42012[] = {Value((a2_23051 + 0.5))}; invoke(t42011, NM(108), SITE(26927), t42012, uint32_t(1)); }); }), ({ const Value t42013 = P15_23000; ({ const Value t42014[] = {Value((H6_23047 - 2.0))}; invoke(t42013, NM(256), SITE(26928), t42014, uint32_t(1)); }); }), Value((4.0 * num(get(P15_23000, NM(250), SITE(26929))))), ({ Value t42015 = G.NEON2_2076; element(t42015, element(G.COLS2_2109, 0.0)); }), Value(((0.2 * num(get(L3_23004, NM(218), SITE(26930)))) * num(on13_23052)))}; call(G.glow2_2080, undefined, t42010, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_23007, Value(0.74), 0)) {
{
double H6_23056 = (3.6 + (0.6 * num(({ const Value t42016[] = {Value(5.0)}; call(r_23001, undefined, t42016, uint32_t(1)); })))); Value wall5_23057 = ({ const Value t42017[] = {({ Value t42019 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t42019, double(i32((num(({ const Value t42018[] = {Value(6.0)}; call(r_23001, undefined, t42018, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23002, undefined, t42017, uint32_t(1)); });
(void)({ const Value t42020 = P15_23000; ({ const Value t42021[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_23056)}), listed({Value((W9_23006 * 0.3)), Value((H6_23056 + 0.5))}), listed({Value((W9_23006 * 0.7)), Value((H6_23056 + 0.5))}), listed({Value(W9_23006), Value(H6_23056)}), listed({Value((W9_23006 + 0.2)), Value(0.0)})}), wall5_23057}; invoke(t42020, NM(260), SITE(26931), t42021, uint32_t(2)); }); });
{ double e_23058 = 0.0;
for (; (e_23058 < 7.0); (e_23058 = (e_23058 + 1.0))) {
(void)({ const Value t42023 = P15_23000; ({ const Value t42024[] = {Value((W9_23006 * (0.08 + (0.14 * e_23058)))), Value((H6_23056 - 0.55)), Value(0.13), ({ const Value t42025[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_23002, undefined, t42025, uint32_t(1)); }), Value(true)}; invoke(t42023, NM(246), SITE(26932), t42024, uint32_t(5)); }); });
} }
(void)f2550(1.1, 0.95, 1.3, 1.3, 11.0, P15_23000, K_22999, r_23001, all6_23011);
(void)f2550((W9_23006 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_23000, K_22999, r_23001, all6_23011);
(void)({ const Value t42026 = P15_23000; ({ const Value t42027[] = {Value(((W9_23006 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t42028[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_23002, undefined, t42028, uint32_t(1)); })}; invoke(t42026, NM(107), SITE(26933), t42027, uint32_t(5)); }); });
{ double e_23059 = 0.0;
for (; (e_23059 < 5.0); (e_23059 = (e_23059 + 1.0))) {
(void)({ const Value t42030 = P15_23000; ({ const Value t42031[] = {Value(((W9_23006 / 2.0) + 0.9)), Value((1.1 + (e_23059 * 0.16))), Value(0.22), Value(0.18), ({ const Value t42032[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_23002, undefined, t42032, uint32_t(1)); }), Value(false)}; invoke(t42030, NM(107), SITE(26934), t42031, uint32_t(6)); }); });
} }
(void)({ const Value t42033 = P15_23000; ({ const Value t42034[] = {({ Value t42036 = listed({TX(1942), TX(1943), TX(1944), TX(1945)}); element(t42036, double(i32((num(({ const Value t42035[] = {Value(7.0)}; call(r_23001, undefined, t42035, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_23006 / 2.0)), Value((H6_23056 - 0.15)), Value(0.62), ({ const Value t42037 = K_22999; ({ const Value t42038[] = {G.BLACK8_2074, Value(0.6)}; invoke(t42037, NM(248), SITE(26935), t42038, uint32_t(2)); }); })}; invoke(t42033, NM(37), SITE(26936), t42034, uint32_t(5)); }); });
(void)({ const Value t42039 = P15_23000; ({ const Value t42040[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t42041[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_23002, undefined, t42041, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_23000, NM(250), SITE(26937))))))}; invoke(t42039, NM(261), SITE(26938), t42040, uint32_t(3)); }); });
}
} else {
if (less(k_23007, Value(0.88), 0)) {
{
bool cafe_23060 = less(({ const Value t42042[] = {Value(5.0)}; call(r_23001, undefined, t42042, uint32_t(1)); }), Value(0.6), 0); double H6_23061 = 3.5; Value wall5_23062 = ({ const Value t42043[] = {(cafe_23060 ? ({ Value t42045 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t42045, double(i32((num(({ const Value t42044[] = {Value(6.0)}; call(r_23001, undefined, t42044, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_23002, undefined, t42043, uint32_t(1)); }); Value n3_23063 = (cafe_23060 ? ({ Value t42047 = get(G.NAMES5_2108, NM(1544), SITE(26939)); element(t42047, double(i32((num(({ const Value t42046[] = {Value(7.0)}; call(r_23001, undefined, t42046, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1946)); Value on13_23064 = ({ const Value t42048[] = {K_22999, Value(i_23003)}; call(G.flick_2083, undefined, t42048, uint32_t(2)); }); Value col_23065 = ({ Value t42051 = G.NEON2_2076; element(t42051, ({ Value t42050 = G.COLS2_2109; element(t42050, double(i32((num(({ const Value t42049[] = {Value(8.0)}; call(r_23001, undefined, t42049, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t42052 = P15_23000; ({ const Value t42053[] = {Value(0.0), Value(0.0), Value(W9_23006), Value(H6_23061), wall5_23062}; invoke(t42052, NM(107), SITE(26940), t42053, uint32_t(5)); }); });
(void)({ const Value t42054 = P15_23000; ({ const Value t42055[] = {Value((-0.2)), Value(H6_23061), Value((W9_23006 + 0.4)), Value(0.35), ({ const Value t42056[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23002, undefined, t42056, uint32_t(1)); })}; invoke(t42054, NM(107), SITE(26941), t42055, uint32_t(5)); }); });
if (cafe_23060) {
{
(void)f2552(0.6, (W9_23006 * 0.55), 8.0, P15_23000, K_22999, L3_23004, r_23001, all6_23011);
(void)({ const Value t42057 = P15_23000; ({ const Value t42058[] = {Value((W9_23006 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t42059[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23002, undefined, t42059, uint32_t(1)); })}; invoke(t42057, NM(107), SITE(26942), t42058, uint32_t(5)); }); });
(void)({ const Value t42060 = P15_23000; ({ const Value t42061[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_23006 * 0.62)), Value(2.1)}), listed({Value((W9_23006 * 0.6)), Value(2.5)})}), ({ const Value t42062[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_23002, undefined, t42062, uint32_t(1)); })}; invoke(t42060, NM(260), SITE(26943), t42061, uint32_t(2)); }); });
}
} else {
{
{ double e_23066 = 0.0;
for (; (e_23066 < 2.0); (e_23066 = (e_23066 + 1.0))) {
{
(void)({ const Value t42064 = P15_23000; ({ const Value t42065[] = {Value((0.6 + (e_23066 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t42066 = K_22999; ({ const Value t42067[] = {({ const Value t42068 = K_22999; ({ const Value t42069[] = {({ const Value t42070 = L3_23004; ({ const Value t42071[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t42070, NM(282), SITE(26944), t42071, uint32_t(1)); }); }), G.WARM11_2073, Value((0.3 * num(get(L3_23004, NM(218), SITE(26945)))))}; invoke(t42068, NM(249), SITE(26946), t42069, uint32_t(3)); }); })}; invoke(t42066, NM(248), SITE(26947), t42067, uint32_t(1)); }); })}; invoke(t42064, NM(107), SITE(26948), t42065, uint32_t(5)); }); });
}
} }
(void)({ const Value t42072 = P15_23000; ({ const Value t42073[] = {Value((W9_23006 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t42074[] = {K_22999, ({ const Value t42075[] = {Value(9.0)}; call(r_23001, undefined, t42075, uint32_t(1)); })}; call(G.pane2_2078, undefined, t42074, uint32_t(2)); })}; invoke(t42072, NM(107), SITE(26949), t42073, uint32_t(5)); }); });
{ double e_23067 = 0.0;
for (; (e_23067 < 4.0); (e_23067 = (e_23067 + 1.0))) {
(void)({ const Value t42077 = P15_23000; ({ const Value t42078[] = {Value((W9_23006 + 0.2)), Value((e_23067 * 0.22)), Value(0.74), Value(0.22), ({ const Value t42079[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_23002, undefined, t42079, uint32_t(1)); })}; invoke(t42077, NM(107), SITE(26950), t42078, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t42080 = P15_23000; ({ const Value t42081[] = {listed({listed({listed({Value((W9_23006 * 0.22)), Value((H6_23061 + 0.3))}), listed({Value((W9_23006 * 0.22)), Value((H6_23061 + 1.0))})}), listed({listed({Value((W9_23006 * 0.78)), Value((H6_23061 + 0.3))}), listed({Value((W9_23006 * 0.78)), Value((H6_23061 + 1.0))})})})}; invoke(t42080, NM(261), SITE(26951), t42081, uint32_t(1)); }); });
(void)({ const Value t42082 = P15_23000; ({ const Value t42083[] = {Value((W9_23006 * 0.1)), Value((H6_23061 + 0.9)), Value((W9_23006 * 0.8)), Value(1.3), ({ const Value t42084[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_23002, undefined, t42084, uint32_t(1)); })}; invoke(t42082, NM(107), SITE(26952), t42083, uint32_t(5)); }); });
(void)({ const Value t42085[] = {K_22999, P15_23000, n3_23063, Value((W9_23006 / 2.0)), Value((H6_23061 + 1.2)), Value(Jmin(1.0, (((W9_23006 * 0.8) / num(lengthOf(n3_23063, SITE(26953)))) * 1.5))), col_23065, on13_23064}; call(G.neonText_2082, undefined, t42085, uint32_t(8)); });
if (less(get(L3_23004, NM(218), SITE(26954)), Value(0.01), 1)) {
(void)({ const Value t42086[] = {K_22999, ({ const Value t42087 = P15_23000; ({ const Value t42088[] = {Value((W9_23006 / 2.0))}; invoke(t42087, NM(108), SITE(26955), t42088, uint32_t(1)); }); }), ({ const Value t42089 = P15_23000; ({ const Value t42090[] = {Value((H6_23061 + 1.4))}; invoke(t42089, NM(256), SITE(26956), t42090, uint32_t(1)); }); }), Value((6.0 * num(get(P15_23000, NM(250), SITE(26957))))), col_23065, Value(((0.26 * num(get(L3_23004, NM(218), SITE(26958)))) * num(on13_23064)))}; call(G.glow2_2080, undefined, t42086, uint32_t(6)); });
}
}
} else {
if (less(k_23007, Value(0.94), 0)) {
{
Value white2_23068 = ({ const Value t42091[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_23002, undefined, t42091, uint32_t(1)); });
(void)({ const Value t42092 = P15_23000; ({ const Value t42093[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_23068}; invoke(t42092, NM(107), SITE(26959), t42093, uint32_t(5)); }); });
(void)({ const Value t42094 = P15_23000; ({ const Value t42095[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t42096[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23002, undefined, t42096, uint32_t(1)); })}; invoke(t42094, NM(260), SITE(26960), t42095, uint32_t(2)); }); });
(void)({ const Value t42097 = P15_23000; ({ const Value t42098[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_23068}; invoke(t42097, NM(260), SITE(26961), t42098, uint32_t(2)); }); });
(void)f2549(1.0, 9.0, 0.0, 4.0, all6_23011, P15_23000, K_22999);
(void)({ const Value t42099 = P15_23000; ({ const Value t42100[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_23068}; invoke(t42099, NM(107), SITE(26962), t42100, uint32_t(5)); }); });
(void)({ const Value t42101 = P15_23000; ({ const Value t42102[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t42103[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23002, undefined, t42103, uint32_t(1)); })}; invoke(t42101, NM(260), SITE(26963), t42102, uint32_t(2)); }); });
(void)({ const Value t42104 = P15_23000; ({ const Value t42105[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t42104, NM(261), SITE(26964), t42105, uint32_t(1)); }); });
(void)({ const Value t42106 = P15_23000; ({ const Value t42107[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t42108[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_23002, undefined, t42108, uint32_t(1)); })}; invoke(t42106, NM(107), SITE(26965), t42107, uint32_t(5)); }); });
(void)f2550(1.8, 1.1, 0.9, 1.9, 11.0, P15_23000, K_22999, r_23001, all6_23011);
(void)f2550(7.3, 1.1, 0.9, 1.9, 12.0, P15_23000, K_22999, r_23001, all6_23011);
(void)({ const Value t42109 = P15_23000; ({ const Value t42110[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t42111[] = {K_22999, Value(0.2)}; call(G.pane2_2078, undefined, t42111, uint32_t(2)); }), Value(true)}; invoke(t42109, NM(246), SITE(26966), t42110, uint32_t(5)); }); });
}
} else {
{
Value Q4_23069 = ({ const Value t42112[] = {K_22999, ({ const Value t42113 = P15_23000; ({ const Value t42114[] = {Value(6.0)}; invoke(t42113, NM(108), SITE(26967), t42114, uint32_t(1)); }); }), ({ const Value t42115 = P15_23000; ({ const Value t42116[] = {Value(0.0)}; invoke(t42115, NM(256), SITE(26968), t42116, uint32_t(1)); }); }), get(P15_23000, NM(250), SITE(26969)), get(P15_23000, NM(254), SITE(26970))}; call(G.pen4_2079, undefined, t42112, uint32_t(5)); }); Value rust2_23070 = ({ const Value t42117[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_23002, undefined, t42117, uint32_t(1)); });
(void)({ const Value t42118 = Q4_23069; ({ const Value t42119[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_23070}; invoke(t42118, NM(260), SITE(26971), t42119, uint32_t(2)); }); });
(void)({ const Value t42120 = Q4_23069; ({ const Value t42121[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_23010}; invoke(t42120, NM(260), SITE(26972), t42121, uint32_t(2)); }); });
for (Walk t42122(listed({Value((-1.9)), Value(1.6)})); t42122.next();) { Value a2_23071 = t42122.now();
{
(void)({ const Value t42123 = Q4_23069; ({ const Value t42124[] = {a2_23071, Value(0.42), Value(0.42), ({ const Value t42125[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_23002, undefined, t42125, uint32_t(1)); }), Value(true)}; invoke(t42123, NM(246), SITE(26973), t42124, uint32_t(5)); }); });
(void)({ const Value t42126 = Q4_23069; ({ const Value t42127[] = {a2_23071, Value(0.42), Value(0.18), rust2_23070}; invoke(t42126, NM(246), SITE(26974), t42127, uint32_t(4)); }); });
}
}
(void)({ const Value t42128 = Q4_23069; ({ const Value t42129[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t42128, NM(246), SITE(26975), t42129, uint32_t(5)); }); });
(void)({ const Value t42130 = Q4_23069; ({ const Value t42131[] = {({ const Value t42132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t42133[] = {Value(function(w2556, "", 1, {}, 2))}; invoke(t42132, NM(16), SITE(26976), t42133, uint32_t(1)); }); })}; invoke(t42130, NM(261), SITE(26977), t42131, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// dim15 66726
Value f2591(Value q2_23372, Value css12_23360, Value mixc17_23361, Value K_23354, Value o_23358, Value L3_23362) { 
return ({ const Value t42682[] = {({ const Value t42683[] = {({ const Value t42684 = K_23354; ({ const Value t42685[] = {get(o_23358, NM(133), SITE(27323)), ({ const Value t42686 = L3_23362; ({ const Value t42687[] = {q2_23372}; invoke(t42686, NM(282), SITE(27324), t42687, uint32_t(1)); }); })}; invoke(t42684, NM(299), SITE(27325), t42685, uint32_t(2)); }); }), get(L3_23362, NM(78), SITE(27326)), Value((0.5 * (1.0 - num(get(L3_23362, NM(278), SITE(27327))))))}; call(mixc17_23361, undefined, t42683, uint32_t(3)); })}; call(css12_23360, undefined, t42682, uint32_t(1)); });
}
// bottom 67896
Value f2653(Value K_23728, Value z_23729, Value i0_23730, Value N8_23731, Value x02_23732, Value dx_23733) { Globals& G = *now_; 
if ((!equal(z_23729, Value(15000.0)) || !(equal(get(({ Value t43485 = get(K_23728, NM(389), SITE(27764)); element(t43485, get(K_23728, NM(390), SITE(27765))); }), NM(1560), SITE(27766)), TX(1988)) || equal(get(({ Value t43486 = get(K_23728, NM(389), SITE(27767)); element(t43486, get(K_23728, NM(392), SITE(27768))); }), NM(1560), SITE(27769)), TX(1988))))) {
return undefined;
}
const Value t43487 = K_23728; needObject(t43487); Value c2_23734 = get(t43487, NM(154), SITE(27770)); Value css12_23735 = get(t43487, NM(248), SITE(27771)); Value L3_23736 = get(t43487, NM(186), SITE(27772)); Value on13_23737 = ({ const Value t43488[] = {K_23728, TX(1987)}; call(G.share3_2212, undefined, t43488, uint32_t(2)); }); Value al_23738 = ({ const Value t43489[] = {get(K_23728, NM(77), SITE(27773))}; call(on13_23737, undefined, t43489, uint32_t(1)); });
if (less(al_23738, Value(0.02), 0)) {
return undefined;
}
Value y02_23739 = ({ const Value t43490 = K_23728; ({ const Value t43491[] = {Value(1700.0), z_23729}; invoke(t43490, NM(312), SITE(27774), t43491, uint32_t(2)); }); }); Value y12_23740 = ({ const Value t43492 = K_23728; ({ const Value t43493[] = {Value(G.RIVER_2203), z_23729}; invoke(t43492, NM(312), SITE(27775), t43493, uint32_t(2)); }); }); Value g_23741 = ({ const Value t43494 = c2_23734; ({ const Value t43495[] = {Value(0.0), y02_23739, Value(0.0), y12_23740}; invoke(t43494, NM(280), SITE(27776), t43495, uint32_t(4)); }); });
(void)({ const Value t43496 = g_23741; ({ const Value t43497[] = {Value(0.0), ({ const Value t43498[] = {get(L3_23736, NM(289), SITE(27777)), Value(0.0)}; call(css12_23735, undefined, t43498, uint32_t(2)); })}; invoke(t43496, NM(43), SITE(27778), t43497, uint32_t(2)); }); });
(void)({ const Value t43499 = g_23741; ({ const Value t43500[] = {Value(1.0), ({ const Value t43501[] = {({ const Value t43502 = K_23728; ({ const Value t43503[] = {get(L3_23736, NM(289), SITE(27779)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_23736, NM(278), SITE(27780)))))}; invoke(t43502, NM(249), SITE(27781), t43503, uint32_t(3)); }); }), Value((0.34 * num(al_23738)))}; call(css12_23735, undefined, t43501, uint32_t(2)); })}; invoke(t43499, NM(43), SITE(27782), t43500, uint32_t(2)); }); });
(void)({ const Value t43504 = g_23741; set(c2_23734, NM(25), t43504, SITE(27783)); t43504; });
(void)({ const Value t43505 = c2_23734; ({ const Value t43506[] = {get(get(K_23728, NM(107), SITE(27784)), NM(7), SITE(27785)), y02_23739, Value(({ Value t43507 = get(K_23728, NM(315), SITE(27786)); (num(t43507) - num(get(get(K_23728, NM(107), SITE(27787)), NM(7), SITE(27788)))); })), Value((num(get(K_23728, NM(309), SITE(27789))) - num(y02_23739)))}; invoke(t43505, NM(44), SITE(27790), t43506, uint32_t(4)); }); });
double m3_23742 = ({ Value t43508 = get(K_23728, NM(196), SITE(27791)); (num(t43508) / num(add(z_23729, get(K_23728, NM(300), SITE(27792))))); }); Value sd_23743 = get(get(K_23728, NM(144), SITE(27793)), NM(131), SITE(27794)); double G17_23744 = 900.0;
(void)({ const Value t43509 = c2_23734; invoke(t43509, NM(174), SITE(27795), nullptr, uint32_t(0)); });
{ Box* j_23745 = box(Value((std::floor(((num(i0_23730) * num(dx_23733)) / G17_23744)) - 1.0)));
for (bool t43510 = false;; t43510 = true) { if (t43510) { j_23745 = box(j_23745->v); (j_23745->v = Value((num(j_23745->v) + 1.0)));
 } if (!({ Value t43511 = j_23745->v; less(t43511, Value((((num(add(i0_23730, N8_23731)) * num(dx_23733)) / G17_23744) + 1.0)), 2); })) break;
{

if (less(f2654(0.0, sd_23743, j_23745), Value(0.42), 1)) {
continue;
}
double X_23747 = (num(({ Value t43512 = j_23745->v; add(t43512, f2654(1.0, sd_23743, j_23745)); })) * G17_23744); Value x_23748 = ({ const Value t43513 = K_23728; ({ const Value t43514[] = {Value(X_23747), z_23729}; invoke(t43513, NM(311), SITE(27796), t43514, uint32_t(2)); }); }); double w_23749 = ((200.0 + (500.0 * num(f2654(2.0, sd_23743, j_23745)))) * m3_23742); Value y_23750 = ({ const Value t43515 = K_23728; ({ const Value t43516[] = {Value(({ double t43517 = (G.RIVER_2203 - 40.0); (t43517 + (90.0 * num(f2654(3.0, sd_23743, j_23745)))); })), z_23729}; invoke(t43515, NM(312), SITE(27797), t43516, uint32_t(2)); }); });
(void)({ const Value t43518 = c2_23734; ({ const Value t43519[] = {Value((num(x_23748) - (w_23749 / 2.0))), y_23750}; invoke(t43518, NM(181), SITE(27798), t43519, uint32_t(2)); }); });
(void)({ const Value t43520 = c2_23734; ({ const Value t43521[] = {x_23748, Value((num(y_23750) - 1.3)), add(x_23748, Value((w_23749 / 2.0))), add(y_23750, Value(0.4))}; invoke(t43520, NM(227), SITE(27799), t43521, uint32_t(4)); }); });
(void)({ const Value t43522 = c2_23734; ({ const Value t43523[] = {x_23748, add(y_23750, Value(1.0)), Value((num(x_23748) - (w_23749 / 2.0))), y_23750}; invoke(t43522, NM(227), SITE(27800), t43523, uint32_t(4)); }); });
}
} }
(void)({ const Value t43527 = ({ const Value t43524[] = {({ const Value t43525 = K_23728; ({ const Value t43526[] = {get(L3_23736, NM(289), SITE(27801)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_23736, NM(278), SITE(27802)))))}; invoke(t43525, NM(249), SITE(27803), t43526, uint32_t(3)); }); }), Value((0.6 * num(al_23738)))}; call(css12_23735, undefined, t43524, uint32_t(2)); }); set(c2_23734, NM(25), t43527, SITE(27804)); t43527; });
(void)({ const Value t43528 = c2_23734; invoke(t43528, NM(176), SITE(27805), nullptr, uint32_t(0)); });
return undefined;
}
// r 71789
Value w2691(const Call& c) { (void)c;      
return Value(0.0);
}
// function 75850
Value w2821(const Call& c) { (void)c;   const Value c2_24895 = c.fn->held_()[0];  Value p_24930 = c[0]; Value i_24931 = c[1]; 
return ({ const Value t46062 = c2_24895; const Value t46063 = element(t46062, (truthy(i_24931) ? TX(106) : TX(107))); ({ const Value t46064[] = {element(p_24930, 0.0), element(p_24930, 1.0)}; call(t46063, t46062, t46064, uint32_t(2)); }); });
}
// function 76218
Value w2867(const Call& c) { (void)c;     Value q2_25292 = c[0]; 
return ({ const Value t46857 = get(q2_25292, NM(1583), SITE(29888)); truthy(t46857) ? t46857 : Value(0.0); });
}
// q2 82791
Value f2989(double n3_26461, Value sd_26443, double b_26445) { Globals& G = *now_; 
return ({ const Value t49449[] = {sd_26443, Value((3300.0 + n3_26461)), Value(b_26445)}; call(G.hash_228, undefined, t49449, uint32_t(3)); });
}
// fronts11 86005
Value f3027(Value K_26875) { Globals& G = *now_; 
const Value t50164 = K_26875; needObject(t50164); Value world_26876 = get(t50164, NM(144), SITE(31728)); Value right_26877 = get(t50164, NM(315), SITE(31729)); Value box10_26878 = get(t50164, NM(107), SITE(31730)); Value PX_26879 = get(t50164, NM(311), SITE(31731)); Value PY_26880 = get(t50164, NM(312), SITE(31732)); Value f3_26881 = get(t50164, NM(196), SITE(31733)); Value dz_26882 = get(t50164, NM(300), SITE(31734)); Value s2_26883 = get(t50164, NM(77), SITE(31735)); Value around_26884 = get(t50164, NM(212), SITE(31736)); Value clearOf_26885 = get(t50164, NM(320), SITE(31737)); Value c2_26886 = get(t50164, NM(154), SITE(31738)); double z_26887 = 60.0; double m3_26888 = (num(f3_26881) / num(add(Value(z_26887), dz_26882))); Value mat5_26889 = ({ const Value t50165[] = {K_26875}; call(G.near6_2424, undefined, t50165, uint32_t(1)); }); Value ink_26890 = ({ const Value t50166 = K_26875; ({ const Value t50167[] = {get(K_26875, NM(48), SITE(31739)), Value(0.7)}; invoke(t50166, NM(248), SITE(31740), t50167, uint32_t(2)); }); }); Value wide4_26892 = made(SHAPE(477), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t50168[] = {K_26875, TX(56)}; call(G.either_2695, undefined, t50168, uint32_t(2)); }))) {
{
if ((({ Value t50170 = ({ Value t50169 = get(K_26875, NM(389), SITE(31741)); element(t50169, get(K_26875, NM(390), SITE(31742))); }); equal(t50170, get(get(get(world_26876, NM(78), SITE(31743)), NM(408), SITE(31744)), NM(1607), SITE(31745))); }) || ({ Value t50172 = ({ Value t50171 = get(K_26875, NM(389), SITE(31746)); element(t50171, get(K_26875, NM(392), SITE(31747))); }); equal(t50172, get(get(get(world_26876, NM(78), SITE(31748)), NM(408), SITE(31749)), NM(1607), SITE(31750))); }))) {
(void)f3029(18.0, true, G.hotel2_6674, s2_26883, PX_26879, z_26887, box10_26878, m3_26888, right_26877, world_26876, K_26875, c2_26886, ink_26890, clearOf_26885, around_26884, wide4_26892, PY_26880, mat5_26889);
}
if ((({ Value t50174 = ({ Value t50173 = get(K_26875, NM(389), SITE(31751)); element(t50173, get(K_26875, NM(390), SITE(31752))); }); equal(t50174, get(get(get(world_26876, NM(78), SITE(31753)), NM(408), SITE(31754)), NM(124), SITE(31755))); }) || ({ Value t50176 = ({ Value t50175 = get(K_26875, NM(389), SITE(31756)); element(t50175, get(K_26875, NM(392), SITE(31757))); }); equal(t50176, get(get(get(world_26876, NM(78), SITE(31758)), NM(408), SITE(31759)), NM(124), SITE(31760))); }))) {
(void)f3029(12.5, false, G.conch_6675, s2_26883, PX_26879, z_26887, box10_26878, m3_26888, right_26877, world_26876, K_26875, c2_26886, ink_26890, clearOf_26885, around_26884, wide4_26892, PY_26880, mat5_26889);
}
}
}
return undefined;
}
Value w3027(const Call& c) { (void)c;  return Value(f3027(c[0])); }
// hotel2 86035
Value f3036(Value K_26929, Value P15_26930, Value r_26931, Value mat5_26932, Value i_26933, Value G17_26934, Value X_26935) { Globals& G = *now_; 
const Value t50220 = K_26929; needObject(t50220); Value L3_26936 = get(t50220, NM(186), SITE(31789)); double fl_26937 = (2.0 + double(i32((num(({ const Value t50221[] = {Value(1.0)}; call(r_26931, undefined, t50221, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_26938 = 3.1; double y02_26939 = 4.0; double top3_26940 = (y02_26939 + (fl_26937 * h4_26938)); double a2_26941 = 0.7; double w_26942 = ({ double t50223 = (num(G17_26934) - 1.6); (t50223 - (2.4 * num(({ const Value t50222[] = {Value(2.0)}; call(r_26931, undefined, t50222, uint32_t(1)); })))); }); double mid__26943 = (a2_26941 + (w_26942 / 2.0)); double kind3_26944 = double(i32((num(({ const Value t50224[] = {Value(3.0)}; call(r_26931, undefined, t50224, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall5_26945 = ({ const Value t50225[] = {({ Value t50227 = G.PASTEL_2664; element(t50227, double(i32((num(({ const Value t50226[] = {Value(4.0)}; call(r_26931, undefined, t50226, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26932, undefined, t50225, uint32_t(1)); }); Value trim_26946 = ({ const Value t50228[] = {({ Value t50230 = G.TRIM_2665; element(t50230, double(i32((num(({ const Value t50229[] = {Value(5.0)}; call(r_26931, undefined, t50229, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26932, undefined, t50228, uint32_t(1)); }); Value pale2_26947 = ({ const Value t50231[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_26932, undefined, t50231, uint32_t(1)); }); Value col_26948 = ({ Value t50234 = G.NEON3_2422; element(t50234, ({ Value t50233 = G.TUBES_2666; element(t50233, double(i32((num(({ const Value t50232[] = {Value(6.0)}; call(r_26931, undefined, t50232, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two8_26949 = ({ Value t50237 = G.NEON3_2422; element(t50237, ({ Value t50236 = G.TUBES_2666; element(t50236, double(i32((num(({ const Value t50235[] = {Value(7.0)}; call(r_26931, undefined, t50235, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_26950 = ({ Value t50239 = G.HOTELS_2720; element(t50239, Jmod((Jmod(({ double t50238 = (num(i_26933) * 5.0); (t50238 + double(i32(num(get(get(K_26929, NM(144), SITE(31790)), NM(131), SITE(31791)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_26951 = less(get(P15_26930, NM(250), SITE(31792)), Value(4.0), 1); bool vert_26952 = ((kind3_26944 == 2.0) || ((!(kind3_26944 == 1.0) && less(lengthOf(name_26950, SITE(31793)), Value(8.0), 0)) && less(({ const Value t50240[] = {Value(15.0)}; call(r_26931, undefined, t50240, uint32_t(1)); }), Value(0.6), 0))); Value sign4_26953 = ({ const Value t50241 = K_26929; ({ const Value t50242[] = {({ const Value t50243 = col_26948; ({ const Value t50244[] = {Value(function(w3037, "", 1, {}, 2))}; invoke(t50243, NM(16), SITE(31794), t50244, uint32_t(1)); }); }), col_26948, ({ const Value t50245[] = {get(L3_26936, NM(218), SITE(31795)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t50245, uint32_t(3)); })}; invoke(t50241, NM(249), SITE(31796), t50242, uint32_t(3)); }); }); double W9_26954 = ((kind3_26944 == 2.0) ? (w_26942 * 0.3) : (w_26942 * 0.26)); bool night11_26955 = less(get(L3_26936, NM(218), SITE(31797)), Value(0.01), 1);
if ((kind3_26944 == 1.0)) {
(void)({ const Value t50246 = P15_26930; ({ const Value t50247[] = {listed({listed({Value(a2_26941), Value(0.0)}), listed({Value(a2_26941), Value(top3_26940)}), listed({Value(((a2_26941 + w_26942) - 2.4)), Value(top3_26940)}), listed({Value((a2_26941 + w_26942)), Value(top3_26940), Value((a2_26941 + w_26942)), Value((top3_26940 - 2.4))}), listed({Value((a2_26941 + w_26942)), Value(0.0)})}), wall5_26945}; invoke(t50246, NM(501), SITE(31798), t50247, uint32_t(2)); }); });
} else {
(void)({ const Value t50248 = P15_26930; ({ const Value t50249[] = {Value(a2_26941), Value(0.0), Value(w_26942), Value(top3_26940), wall5_26945}; invoke(t50248, NM(107), SITE(31799), t50249, uint32_t(5)); }); });
}
double cx_26956 = ((kind3_26944 == 2.0) ? ((a2_26941 + (W9_26954 / 2.0)) + 0.6) : mid__26943); double H6_26957 = ((kind3_26944 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t50250[] = {Value(9.0)}; call(r_26931, undefined, t50250, uint32_t(1)); })))));
(void)({ const Value t50251 = P15_26930; ({ const Value t50252[] = {Value((a2_26941 - 0.1)), Value((top3_26940 - 0.15)), Value((w_26942 + ((kind3_26944 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_26946}; invoke(t50251, NM(107), SITE(31800), t50252, uint32_t(5)); }); });
if (!(kind3_26944 == 1.0)) {
{
(void)({ const Value t50253 = P15_26930; ({ const Value t50254[] = {listed({listed({Value((cx_26956 - W9_26954)), Value(top3_26940)}), listed({Value((cx_26956 - W9_26954)), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 - (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 - (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 - (W9_26954 * 0.3))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 - (W9_26954 * 0.3))), Value((top3_26940 + H6_26957))}), listed({Value((cx_26956 + (W9_26954 * 0.3))), Value((top3_26940 + H6_26957))}), listed({Value((cx_26956 + (W9_26954 * 0.3))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 + (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 + (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 + W9_26954)), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 + W9_26954)), Value(top3_26940)})}), wall5_26945}; invoke(t50253, NM(260), SITE(31801), t50254, uint32_t(2)); }); });
(void)({ const Value t50255 = P15_26930; ({ const Value t50256[] = {Value((cx_26956 - (W9_26954 * 0.62))), Value((y02_26939 - 0.4)), Value((W9_26954 * 1.24)), Value(((top3_26940 - y02_26939) + (H6_26957 * 0.75))), wall5_26945, Value(true)}; invoke(t50255, NM(107), SITE(31802), t50256, uint32_t(6)); }); });
}
}
{ double e_26963 = 0.0;
for (; (e_26963 < fl_26937); (e_26963 = (e_26963 + 1.0))) {
{
double y_26964 = ((y02_26939 + (e_26963 * h4_26938)) + 0.75);
if ((kind3_26944 == 1.0)) {
{
{ double q2_26965 = 0.0;
for (; (q2_26965 < 6.0); (q2_26965 = (q2_26965 + 1.0))) {
(void)({ const Value t50259 = P15_26930; ({ const Value t50260[] = {Value(((a2_26941 + 0.8) + ((q2_26965 * (w_26942 - 1.6)) / 6.0))), Value(y_26964), Value((((w_26942 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t50261[] = {K_26929, ({ const Value t50262[] = {i_26933, Value(e_26963), Value(q2_26965)}; call(G.hash_228, undefined, t50262, uint32_t(3)); })}; call(G.pane3_2426, undefined, t50261, uint32_t(2)); }), Value(big3_26951)}; invoke(t50259, NM(107), SITE(31803), t50260, uint32_t(6)); }); });
} }
(void)({ const Value t50263 = P15_26930; ({ const Value t50264[] = {Value((a2_26941 - 0.1)), Value((y_26964 + 1.62)), Value((w_26942 + 0.3)), Value(0.22), trim_26946}; invoke(t50263, NM(107), SITE(31804), t50264, uint32_t(5)); }); });
(void)({ const Value t50265 = P15_26930; ({ const Value t50266[] = {Value((a2_26941 - 0.1)), Value((y_26964 - 0.3)), Value((w_26942 + 0.3)), Value(0.16), pale2_26947, Value(false)}; invoke(t50265, NM(107), SITE(31805), t50266, uint32_t(6)); }); });
}
} else {
{
Value l_26966 = listed({listed({Value((a2_26941 + 0.8)), Value(((cx_26956 - (W9_26954 * 0.62)) - 0.4))}), listed({Value(((cx_26956 + (W9_26954 * 0.62)) + 0.4)), Value(((a2_26941 + w_26942) - 0.8))})});
for (Walk t50267(l_26966); t50267.next();) { const Value t50268 = listOf(t50267.now()); Value p_26967 = element(t50268, 0.0); Value q2_26968 = element(t50268, 1.0);
{
double n3_26969 = Jmax(0.0, std::floor(((num(q2_26968) - num(p_26967)) / 2.3)));
{ double v_26970 = 0.0;
for (; (v_26970 < n3_26969); (v_26970 = (v_26970 + 1.0))) {
{
double x_26971 = (num(add(p_26967, Value((({ double t50270 = (v_26970 + 0.5); (t50270 * (num(q2_26968) - num(p_26967))); }) / n3_26969)))) - 0.85);
(void)({ const Value t50271 = P15_26930; ({ const Value t50272[] = {Value(x_26971), Value(y_26964), Value(1.7), Value(1.5), ({ const Value t50273[] = {K_26929, ({ const Value t50274[] = {i_26933, Value(e_26963), Value(double(i32(num(add(Value(v_26970), p_26967))) | i32(0.0)))}; call(G.hash_228, undefined, t50274, uint32_t(3)); })}; call(G.pane3_2426, undefined, t50273, uint32_t(2)); }), Value(big3_26951)}; invoke(t50271, NM(107), SITE(31806), t50272, uint32_t(6)); }); });
if (big3_26951) {
(void)({ const Value t50275 = P15_26930; ({ const Value t50276[] = {listed({listed({listed({Value((x_26971 + 0.85)), Value(y_26964)}), listed({Value((x_26971 + 0.85)), Value((y_26964 + 1.5))})})}), ({ const Value t50277 = K_26929; ({ const Value t50278[] = {G.BLACK14_2662, Value(0.3)}; invoke(t50277, NM(248), SITE(31807), t50278, uint32_t(2)); }); }), Value(0.7)}; invoke(t50275, NM(261), SITE(31808), t50276, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_26969)) {
(void)({ const Value t50279 = P15_26930; ({ const Value t50280[] = {Value((num(p_26967) - 0.2)), Value((y_26964 + 1.62)), Value(((num(q2_26968) - num(p_26967)) + 0.4)), Value(0.24), pale2_26947}; invoke(t50279, NM(107), SITE(31809), t50280, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t50281[] = {Value(10.0)}; call(r_26931, undefined, t50281, uint32_t(1)); }), Value(0.5), 0) && !(kind3_26944 == 2.0)) && !(less(lengthOf(name_26950, SITE(31810)), Value(8.0), 0) && less(({ const Value t50282[] = {Value(15.0)}; call(r_26931, undefined, t50282, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t50283 = P15_26930; ({ const Value t50284[] = {Value((cx_26956 - 0.9)), Value(y_26964), Value(1.8), Value(1.5), ({ const Value t50285[] = {K_26929, ({ const Value t50286[] = {i_26933, Value(e_26963), Value(77.0)}; call(G.hash_228, undefined, t50286, uint32_t(3)); })}; call(G.pane3_2426, undefined, t50285, uint32_t(2)); }), Value(big3_26951)}; invoke(t50283, NM(107), SITE(31811), t50284, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_26944 == 1.0)) {
{
Value fins_26972 = (less(({ const Value t50287[] = {Value(10.0)}; call(r_26931, undefined, t50287, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_26954) * 0.5)), Value((W9_26954 * 0.5))}) : (vert_26952 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t50288 = P15_26930; ({ const Value t50289[] = {({ const Value t50290 = fins_26972; ({ const Value t50291[] = {Value(function(w3038, "", 1, {Value(cx_26956), Value(y02_26939), Value(top3_26940), Value(H6_26957)}, 2))}; invoke(t50290, NM(16), SITE(31812), t50291, uint32_t(1)); }); }), trim_26946, Value(Jmax(1.4, (0.26 * num(get(P15_26930, NM(250), SITE(31813))))))}; invoke(t50288, NM(261), SITE(31814), t50289, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t50292 = P15_26930; ({ const Value t50293[] = {({ Arr* t50294 = array(3); t50294->push(listed({listed({Value((a2_26941 + 1.0)), Value((top3_26940 + 1.1))}), listed({Value(((a2_26941 + w_26942) - 3.0)), Value((top3_26940 + 1.1))})})); t50294->push(listed({listed({Value((a2_26941 + 1.0)), Value((top3_26940 + 0.6))}), listed({Value(((a2_26941 + w_26942) - 3.0)), Value((top3_26940 + 0.6))})})); spread(t50294, ({ const Value t50295 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50296[] = {Value(function(w3039, "", 1, {Value(a2_26941), Value(w_26942), Value(top3_26940)}, 2))}; invoke(t50295, NM(16), SITE(31815), t50296, uint32_t(1)); }); })); Value{t50294}; }), pale2_26947, Value(1.1)}; invoke(t50292, NM(261), SITE(31816), t50293, uint32_t(3)); }); });
(void)({ const Value t50297 = P15_26930; ({ const Value t50298[] = {listed({listed({listed({Value((a2_26941 + 3.0)), Value((top3_26940 + 0.4))}), listed({Value((a2_26941 + 3.0)), Value((top3_26940 + 6.0))})})}), trim_26946, Value(1.5)}; invoke(t50297, NM(261), SITE(31817), t50298, uint32_t(3)); }); });
for (Walk t50299(listed({Value(1.4), Value(2.8)})); t50299.next();) { Value x_26975 = t50299.now();
(void)({ const Value t50300 = P15_26930; ({ const Value t50301[] = {Value(((a2_26941 + w_26942) - num(x_26975))), Value(2.2), Value(0.45), ({ const Value t50302[] = {K_26929, ({ const Value t50303[] = {Value(11.0)}; call(r_26931, undefined, t50303, uint32_t(1)); })}; call(G.pane3_2426, undefined, t50302, uint32_t(2)); })}; invoke(t50300, NM(246), SITE(31818), t50301, uint32_t(4)); }); });
}
}
}
(void)({ const Value t50304 = P15_26930; ({ const Value t50305[] = {Value((a2_26941 + 0.5)), Value(0.5), Value((w_26942 - 1.0)), Value(2.6), ({ const Value t50306 = K_26929; ({ const Value t50307[] = {({ const Value t50308 = K_26929; ({ const Value t50309[] = {({ const Value t50310 = L3_26936; ({ const Value t50311[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t50310, NM(282), SITE(31819), t50311, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_26936, NM(218), SITE(31820)))))}; invoke(t50308, NM(249), SITE(31821), t50309, uint32_t(3)); }); })}; invoke(t50306, NM(248), SITE(31822), t50307, uint32_t(1)); }); })}; invoke(t50304, NM(107), SITE(31823), t50305, uint32_t(5)); }); });
{ double e_26976 = 0.0;
for (; (e_26976 < 4.0); (e_26976 = (e_26976 + 1.0))) {
(void)({ const Value t50313 = P15_26930; ({ const Value t50314[] = {Value(((a2_26941 + 1.2) + ((e_26976 * (w_26942 - 2.6)) / 4.0))), Value(0.7), Value((((w_26942 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t50315 = K_26929; ({ const Value t50316[] = {({ const Value t50317 = K_26929; ({ const Value t50318[] = {({ const Value t50319 = L3_26936; ({ const Value t50320[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t50319, NM(282), SITE(31824), t50320, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_26936, NM(218), SITE(31825)))))}; invoke(t50317, NM(249), SITE(31826), t50318, uint32_t(3)); }); })}; invoke(t50315, NM(248), SITE(31827), t50316, uint32_t(1)); }); }), Value(false)}; invoke(t50313, NM(107), SITE(31828), t50314, uint32_t(6)); }); });
} }
(void)f271(K_26929, P15_26930, Value((a2_26941 + 1.0)), 0.7, (w_26942 - 2.4), 2.1, i_26933, get(L3_26936, NM(218), SITE(31829)));
(void)({ const Value t50321 = P15_26930; ({ const Value t50322[] = {Value((a2_26941 - 0.5)), Value(3.1), Value((w_26942 + 1.0)), Value(0.5), pale2_26947}; invoke(t50321, NM(107), SITE(31830), t50322, uint32_t(5)); }); });
(void)({ const Value t50323 = P15_26930; ({ const Value t50324[] = {Value((a2_26941 - 0.5)), Value(3.1), Value((w_26942 + 1.0)), Value(0.16), trim_26946, Value(false)}; invoke(t50323, NM(107), SITE(31831), t50324, uint32_t(6)); }); });
(void)({ const Value t50325 = P15_26930; ({ const Value t50326[] = {({ const Value t50327 = global(NM(169), SITE(31832)); ({ const Value t50328[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3040, "", 2, {Value(a2_26941), Value(w_26942)}, 2))}; invoke(t50327, NM(125), SITE(31833), t50328, uint32_t(2)); }); }), pale2_26947, Value(Jmax(1.3, (0.2 * num(get(P15_26930, NM(250), SITE(31834))))))}; invoke(t50325, NM(261), SITE(31835), t50326, uint32_t(3)); }); });
(void)({ const Value t50329 = P15_26930; ({ const Value t50330[] = {Value((a2_26941 - 0.3)), Value(0.0), Value((w_26942 + 0.6)), Value(0.75), ({ const Value t50331[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_26932, undefined, t50331, uint32_t(1)); })}; invoke(t50329, NM(107), SITE(31836), t50330, uint32_t(5)); }); });
if (less(({ const Value t50332[] = {Value(12.0)}; call(r_26931, undefined, t50332, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_26979 = ({ const Value t50333[] = {({ Value t50335 = G.SHADE_2667; element(t50335, double(i32((num(({ const Value t50334[] = {Value(13.0)}; call(r_26931, undefined, t50334, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26932, undefined, t50333, uint32_t(1)); });
{ double e_26980 = 0.0;
for (; (e_26980 < 3.0); (e_26980 = (e_26980 + 1.0))) {
(void)({ const Value t50337[] = {K_26929, P15_26930, Value(((a2_26941 + 2.0) + ((e_26980 * (w_26942 - 4.0)) / 2.0))), Value(2.9), q2_26979, Value(0.0)}; call(G.parasol2_2708, undefined, t50337, uint32_t(6)); });
} }
}
}
if (less(get(L3_26936, NM(218), SITE(31837)), Value(0.97), 0)) {
{
{ double e_26981 = 0.0;
for (; (e_26981 < 3.0); (e_26981 = (e_26981 + 1.0))) {
if (less(({ const Value t50339[] = {Value((20.0 + e_26981))}; call(r_26931, undefined, t50339, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t50340 = K_26929; ({ const Value t50341[] = {({ Value t50342 = add(add(X_26935, Value(a2_26941)), Value(2.6)); add(t50342, Value(((e_26981 * w_26942) * 0.3))); }), Value(58.6), ({ Obj* t50343 = object(3); copyInto(t50343, ({ const Value t50344 = K_26929; ({ const Value t50345[] = {Value(({ double t50346 = (num(i_26933) * 3.0); (t50346 + e_26981); }))}; invoke(t50344, NM(368), SITE(31838), t50345, uint32_t(1)); }); })); t50343->put(NM(138), (truthy(double(i32(e_26981) & i32(1.0))) ? TX(921) : TX(65))); t50343->put(NM(139), Value((less(({ const Value t50347[] = {Value((24.0 + e_26981))}; call(r_26931, undefined, t50347, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50343}; })}; invoke(t50340, NM(151), SITE(31839), t50341, uint32_t(3)); }); });
}
} }
}
}
double t_26958 = Jmod((Jmod(num(get(get(K_26929, NM(146), SITE(31840)), NM(147), SITE(31841))), 24.0) + 24.0), 24.0); double on13_26959 = ({ Value t50352 = ({ const Value t50348[] = {Value(t_26958), Value(16.5), Value(17.5)}; call(G.ease_227, undefined, t50348, uint32_t(3)); }); Jmax(num(t50352), (1.0 - num(({ const Value t50349[] = {Value(t_26958), Value((3.0 + (2.0 * num(({ const Value t50350[] = {Value(14.0)}; call(r_26931, undefined, t50350, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t50351[] = {Value(14.0)}; call(r_26931, undefined, t50351, uint32_t(1)); })))))}; call(G.ease_227, undefined, t50349, uint32_t(3)); })))); }); double wink_26960 = ((less(({ const Value t50353[] = {i_26933, Value(5.0)}; call(G.hash_228, undefined, t50353, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t50354[] = {i_26933, Value(std::floor((num(get(K_26929, NM(148), SITE(31842))) * 7.0)))}; call(G.hash_228, undefined, t50354, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit7_26961 = (on13_26959 * wink_26960);
if ((kind3_26944 == 1.0)) {
(void)({ const Value t50355[] = {K_26929, P15_26930, name_26950, Value((mid__26943 - 0.6)), Value((top3_26940 + 1.5)), Value(1.35), sign4_26953, Value(lit7_26961)}; call(G.neonText2_2430, undefined, t50355, uint32_t(8)); });
} else {
if (vert_26952) {
{
Value n3_26982 = lengthOf(name_26950, SITE(31843)); double sh3_26983 = Jmin(1.1, ((((top3_26940 + (H6_26957 * 0.6)) - y02_26939) - 0.4) / num(n3_26982)));
{ double q2_26984 = 0.0;
for (; less(Value(q2_26984), n3_26982, 0); (q2_26984 = (q2_26984 + 1.0))) {
(void)({ const Value t50357[] = {K_26929, P15_26930, element(name_26950, q2_26984), Value(cx_26956), Value(((top3_26940 + (H6_26957 * 0.62)) - ((q2_26984 + 1.0) * sh3_26983))), Value((sh3_26983 * 0.92)), sign4_26953, Value(lit7_26961)}; call(G.neonText2_2430, undefined, t50357, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t50358[] = {K_26929, P15_26930, name_26950, Value(cx_26956), Value(3.75), Value(1.15), sign4_26953, Value(lit7_26961)}; call(G.neonText2_2430, undefined, t50358, uint32_t(8)); });
}
}
if ((night11_26955 || (kind3_26944 == 1.0))) {
{ double e_26985 = 0.0;
for (; (e_26985 < fl_26937); (e_26985 = (e_26985 + 1.0))) {
{
double y_26986 = ((y02_26939 + (e_26985 * h4_26938)) + 2.4);
(void)({ const Value t50360[] = {K_26929, P15_26930, ((kind3_26944 == 1.0) ? listed({listed({listed({Value(a2_26941), Value((y_26986 + 0.3))}), listed({Value((a2_26941 + w_26942)), Value((y_26986 + 0.3))})})}) : listed({listed({listed({Value((a2_26941 + 0.6)), Value((y_26986 + 0.24))}), listed({Value(((cx_26956 - (W9_26954 * 0.62)) - 0.2)), Value((y_26986 + 0.24))})}), listed({listed({Value(((cx_26956 + (W9_26954 * 0.62)) + 0.2)), Value((y_26986 + 0.24))}), listed({Value(((a2_26941 + w_26942) - 0.6)), Value((y_26986 + 0.24))})})})), (truthy(double(i32(e_26985) & i32(1.0))) ? two8_26949 : col_26948), Value(1.2), Value(lit7_26961)}; call(G.tube4_2429, undefined, t50360, uint32_t(6)); });
}
} }
}
if (night11_26955) {
{
(void)({ const Value t50361[] = {K_26929, P15_26930, listed({listed({listed({Value((a2_26941 - 0.5)), Value(3.06)}), listed({Value(((a2_26941 + w_26942) + 0.5)), Value(3.06)})})}), two8_26949, Value(1.3), Value(lit7_26961)}; call(G.tube4_2429, undefined, t50361, uint32_t(6)); });
if (!(kind3_26944 == 1.0)) {
(void)({ const Value t50362[] = {K_26929, P15_26930, listed({listed({listed({Value((cx_26956 - W9_26954)), Value((top3_26940 + 0.1))}), listed({Value((cx_26956 - W9_26954)), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 - (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 - (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 - (W9_26954 * 0.3))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 - (W9_26954 * 0.3))), Value((top3_26940 + H6_26957))}), listed({Value((cx_26956 + (W9_26954 * 0.3))), Value((top3_26940 + H6_26957))}), listed({Value((cx_26956 + (W9_26954 * 0.3))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 + (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.75)))}), listed({Value((cx_26956 + (W9_26954 * 0.62))), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 + W9_26954)), Value((top3_26940 + (H6_26957 * 0.4)))}), listed({Value((cx_26956 + W9_26954)), Value((top3_26940 + 0.1))})})}), col_26948, Value(1.3), Value(lit7_26961)}; call(G.tube4_2429, undefined, t50362, uint32_t(6)); });
}
(void)({ const Value t50363[] = {K_26929, ({ const Value t50364 = P15_26930; ({ const Value t50365[] = {Value(cx_26956)}; invoke(t50364, NM(108), SITE(31844), t50365, uint32_t(1)); }); }), ({ const Value t50366 = P15_26930; ({ const Value t50367[] = {Value((top3_26940 - 2.0))}; invoke(t50366, NM(256), SITE(31845), t50367, uint32_t(1)); }); }), Value((9.0 * num(get(P15_26930, NM(250), SITE(31846))))), col_26948, Value(((0.24 * num(get(L3_26936, NM(218), SITE(31847)))) * lit7_26961))}; call(G.glow3_2428, undefined, t50363, uint32_t(6)); });
}
}
(void)({ double t50371 = (9.0 + (4.0 * num(({ const Value t50368[] = {Value(16.0)}; call(r_26931, undefined, t50368, uint32_t(1)); })))); double t50372 = ((num(i_26933) * 7.0) + 1.0); Value t50373 = ({ const Value t50369[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_26932, undefined, t50369, uint32_t(1)); }); f3015(K_26929, P15_26930, Value((-0.4)), Value(t50371), Value(t50372), t50373, (less(({ const Value t50370[] = {Value(17.0)}; call(r_26931, undefined, t50370, uint32_t(1)); }), Value(0.6), 0) ? TX(2090) : TX(2091))); });
return undefined;
}
Value w3036(const Call& c) { (void)c;  return Value(f3036(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// over14 86664
Value f3066(Value K_27237, Value n3_27238, Value z_27239, Value i0_27240, Value N8_27241, Value x02_27242, Value dx_27243, Value SP_27244, Value Y_27245) { Globals& G = *now_; 
(void)({ const Value t50850 = G.view6_2721; ({ const Value t50851[] = {K_27237, n3_27238, z_27239, i0_27240, N8_27241, x02_27242, dx_27243, SP_27244, Y_27245}; invoke(t50850, NM(499), SITE(32110), t50851, uint32_t(9)); }); });
Value A3_27246 = ({ Value t50852 = get(K_27237, NM(389), SITE(32111)); element(t50852, get(K_27237, NM(390), SITE(32112))); }); Value B13_27247 = ({ Value t50853 = get(K_27237, NM(389), SITE(32113)); element(t50853, get(K_27237, NM(392), SITE(32114))); });
if (truthy(({ const bool t50854 = (equal(z_27239, Value(95.0)) || equal(z_27239, Value(68.0))); !t50854 ? Value(t50854) : f3067(TX(2106), A3_27246, B13_27247); }))) {
(void)f2853(K_27237, z_27239, i0_27240, N8_27241, x02_27242, dx_27243, SP_27244, Y_27245, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t50855 = element(G.WET_2766, z_27239); !truthy(t50855) ? t50855 : f3067(TX(2102), A3_27246, B13_27247); }))) {
(void)f3051(K_27237, n3_27238, z_27239, i0_27240, N8_27241, dx_27243);
}
if (truthy(({ const bool t50856 = equal(z_27239, Value(68.0)); !t50856 ? Value(t50856) : f3067(TX(2103), A3_27246, B13_27247); }))) {
(void)f3054(K_27237);
}
if (truthy(({ const Value t50857 = element(G.CANE_2767, z_27239); !truthy(t50857) ? t50857 : f3067(TX(2104), A3_27246, B13_27247); }))) {
(void)f3058(K_27237, n3_27238, z_27239, i0_27240, N8_27241, x02_27242, dx_27243, SP_27244, Y_27245);
}
if (truthy(({ const bool t50858 = ((equal(z_27239, Value(68.0)) || equal(z_27239, Value(150.0))) || equal(z_27239, Value(260.0))); !t50858 ? Value(t50858) : f3067(TX(2105), A3_27246, B13_27247); }))) {
(void)f3064(K_27237, n3_27238, z_27239, i0_27240, N8_27241, x02_27242, dx_27243, SP_27244, Y_27245);
}
if (truthy(({ const bool t50859 = (((equal(z_27239, Value(1800.0)) || equal(z_27239, Value(900.0))) || equal(z_27239, Value(480.0))) || equal(z_27239, Value(260.0))); !t50859 ? Value(t50859) : f3067(TX(1833), A3_27246, B13_27247); }))) {
(void)({ const Value t50860[] = {K_27237, z_27239, i0_27240, N8_27241, x02_27242, dx_27243, SP_27244, Y_27245}; call(G.skyline3_6633, undefined, t50860, uint32_t(8)); });
}
return undefined;
}
Value w3066(const Call& c) { (void)c;  return Value(f3066(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// one9 91545
double f3150(double e_27918, Value Q4_27902, Value z_27903, Value o_27904) { Globals& G = *now_; 
return double(i32(({ Value t52625 = ({ const Value t52623[] = {get(Q4_27902, NM(131), SITE(33145)), Value(7122.0), Value(double(i32(num(z_27903)) | i32(0.0))), Value(e_27918)}; call(G.hash_228, undefined, t52623, uint32_t(4)); }); (num(t52625) * num(({ const Value t52624 = get(o_27904, NM(223), SITE(33146)); truthy(t52624) ? t52624 : Value(9.0); }))); })) | i32(0.0));
}
// frame 91611
Value f3160(Value K_27980, Value Q4_27981, Value z_27982, Value col_27983, Value lit7_27984) { Globals& G = *now_; 
if (truthy(get(K_27980, NM(1619), SITE(33222)))) {
return undefined;
}
const Value t52741 = K_27980; needObject(t52741); Value c2_27985 = get(t52741, NM(154), SITE(33223)); Value f3_27986 = get(t52741, NM(196), SITE(33224)); Value dz_27987 = get(t52741, NM(300), SITE(33225)); Value PX_27988 = get(t52741, NM(311), SITE(33226)); Value PY_27989 = get(t52741, NM(312), SITE(33227)); Value box10_27990 = get(t52741, NM(107), SITE(33228)); Value right_27991 = get(t52741, NM(315), SITE(33229)); double dx_27992 = ((7.0 * num(z_27982)) / num(f3_27986)); double i0_27993 = (std::floor((num(element(({ const Value t52742[] = {K_27980, z_27982}; call(G.span3_2932, undefined, t52742, uint32_t(2)); }), 0.0)) / dx_27992)) - 1.0); double n3_27994 = (std::ceil(({ double t52744 = (num(right_27991) - num(get(box10_27990, NM(7), SITE(33230)))); (t52744 / ({ double t52743 = (7.0 * num(z_27982)); (t52743 / num(add(z_27982, dz_27987))); })); })) + 3.0); double top3_27995 = (num(get(box10_27990, NM(8), SITE(33231))) - 6.0); Value ys_27996 = Value(array());
bool any2_27997 = false;
{ double i_28002 = 0.0;
for (; (i_28002 < n3_27994); (i_28002 = (i_28002 + 1.0))) {
{
double X_28003 = ((i0_27993 + i_28002) * dx_27992); Value y_28004 = ({ const Value t52746[] = {({ Value t52751 = ({ const Value t52747 = Q4_27981; ({ const Value t52748[] = {Value(X_28003)}; invoke(t52747, NM(381), SITE(33232), t52748, uint32_t(1)); }); }); add(t52751, ({ const Value t52749 = Q4_27981; ({ const Value t52750[] = {Value(X_28003), z_27982}; invoke(t52749, NM(264), SITE(33233), t52750, uint32_t(2)); }); })); }), z_27982}; call(PY_27989, undefined, t52746, uint32_t(2)); });
(void)({ const Value t52752 = ys_27996; ({ const Value t52753[] = {Value(Jmax(top3_27995, num(y_28004)))}; invoke(t52752, NM(2), SITE(33234), t52753, uint32_t(1)); }); });
if (less(y_28004, Value(top3_27995), 1)) {
(void)(any2_27997 = true);
}
}
} }
if (!any2_27997) {
return undefined;
}
Value bottom2_27999 = add(get(K_27980, NM(309), SITE(33235)), Value(4.0));

(void)({ const Value t52754 = c2_27985; invoke(t52754, NM(174), SITE(33236), nullptr, uint32_t(0)); });
(void)f3162(0.0, n3_27994, i0_27993, dx_27992, ys_27996, c2_27985, top3_27995, Q4_27981, z_27982, bottom2_27999, PX_27988);
(void)({ const Value t52755 = c2_27985; ({ const Value t52756[] = {f3161((n3_27994 - 1.0), PX_27988, i0_27993, dx_27992, z_27982), Value((top3_27995 - 9.0))}; invoke(t52755, NM(180), SITE(33237), t52756, uint32_t(2)); }); });
(void)({ const Value t52757 = c2_27985; ({ const Value t52758[] = {f3161(0.0, PX_27988, i0_27993, dx_27992, z_27982), Value((top3_27995 - 9.0))}; invoke(t52757, NM(180), SITE(33238), t52758, uint32_t(2)); }); });
(void)({ const Value t52759 = c2_27985; invoke(t52759, NM(179), SITE(33239), nullptr, uint32_t(0)); });
(void)({ const Value t52762 = ({ const Value t52760 = K_27980; ({ const Value t52761[] = {lit7_27984}; invoke(t52760, NM(248), SITE(33240), t52761, uint32_t(1)); }); }); set(c2_27985, NM(25), t52762, SITE(33241)); t52762; });
(void)({ const Value t52763 = c2_27985; invoke(t52763, NM(176), SITE(33242), nullptr, uint32_t(0)); });
double d_28001 = (3.0 + (900.0 / num(add(z_27982, Value(60.0)))));
(void)({ const Value t52764 = c2_27985; invoke(t52764, NM(174), SITE(33243), nullptr, uint32_t(0)); });
(void)f3162(d_28001, n3_27994, i0_27993, dx_27992, ys_27996, c2_27985, top3_27995, Q4_27981, z_27982, bottom2_27999, PX_27988);
(void)({ const Value t52765 = c2_27985; ({ const Value t52766[] = {f3161((n3_27994 - 1.0), PX_27988, i0_27993, dx_27992, z_27982), Value((top3_27995 - 9.0))}; invoke(t52765, NM(180), SITE(33244), t52766, uint32_t(2)); }); });
(void)({ const Value t52767 = c2_27985; ({ const Value t52768[] = {f3161(0.0, PX_27988, i0_27993, dx_27992, z_27982), Value((top3_27995 - 9.0))}; invoke(t52767, NM(180), SITE(33245), t52768, uint32_t(2)); }); });
(void)({ const Value t52769 = c2_27985; invoke(t52769, NM(179), SITE(33246), nullptr, uint32_t(0)); });
(void)({ const Value t52772 = ({ const Value t52770 = K_27980; ({ const Value t52771[] = {col_27983}; invoke(t52770, NM(248), SITE(33247), t52771, uint32_t(1)); }); }); set(c2_27985, NM(25), t52772, SITE(33248)); t52772; });
(void)({ const Value t52773 = c2_27985; invoke(t52773, NM(176), SITE(33249), nullptr, uint32_t(0)); });
(void)({ const Value t52774 = c2_27985; invoke(t52774, NM(174), SITE(33250), nullptr, uint32_t(0)); });
(void)f3162((d_28001 * 2.6), n3_27994, i0_27993, dx_27992, ys_27996, c2_27985, top3_27995, Q4_27981, z_27982, bottom2_27999, PX_27988);
(void)({ const Value t52775 = c2_27985; ({ const Value t52776[] = {f3161((n3_27994 - 1.0), PX_27988, i0_27993, dx_27992, z_27982), Value((top3_27995 - 9.0))}; invoke(t52775, NM(180), SITE(33251), t52776, uint32_t(2)); }); });
(void)({ const Value t52777 = c2_27985; ({ const Value t52778[] = {f3161(0.0, PX_27988, i0_27993, dx_27992, z_27982), Value((top3_27995 - 9.0))}; invoke(t52777, NM(180), SITE(33252), t52778, uint32_t(2)); }); });
(void)({ const Value t52779 = c2_27985; invoke(t52779, NM(179), SITE(33253), nullptr, uint32_t(0)); });
(void)({ const Value t52784 = ({ const Value t52780 = K_27980; ({ const Value t52781[] = {({ const Value t52782 = K_27980; ({ const Value t52783[] = {col_27983, G.BLACK16_2930, Value(0.22)}; invoke(t52782, NM(249), SITE(33254), t52783, uint32_t(3)); }); })}; invoke(t52780, NM(248), SITE(33255), t52781, uint32_t(1)); }); }); set(c2_27985, NM(25), t52784, SITE(33256)); t52784; });
(void)({ const Value t52785 = c2_27985; invoke(t52785, NM(176), SITE(33257), nullptr, uint32_t(0)); });
(void)({ const Value t52786 = c2_27985; invoke(t52786, NM(174), SITE(33258), nullptr, uint32_t(0)); });
(void)f3162(0.0, n3_27994, i0_27993, dx_27992, ys_27996, c2_27985, top3_27995, Q4_27981, z_27982, bottom2_27999, PX_27988);
(void)({ const Value t52791 = ({ const Value t52787 = K_27980; ({ const Value t52788[] = {({ const Value t52789 = K_27980; ({ const Value t52790[] = {lit7_27984, G.WHITE19_2929, Value(0.3)}; invoke(t52789, NM(249), SITE(33259), t52790, uint32_t(3)); }); }), Value(0.5)}; invoke(t52787, NM(248), SITE(33260), t52788, uint32_t(2)); }); }); set(c2_27985, NM(173), t52791, SITE(33261)); t52791; });
(void)({ const double t52792 = 0.9; set(c2_27985, NM(177), Value(t52792), SITE(33262)); t52792; });
(void)({ const Value t52793 = c2_27985; invoke(t52793, NM(178), SITE(33263), nullptr, uint32_t(0)); });
return undefined;
}
// seen2 91973
bool f3188(Value X_28233, Value z_28234, Value pad3_28235, Value K_28215, Value Q4_28216) { if (missing(pad3_28235)) pad3_28235 = Value(9.0); 
Value x_28236 = ({ const Value t53369 = K_28215; ({ const Value t53370[] = {X_28233, z_28234}; invoke(t53369, NM(311), SITE(33650), t53370, uint32_t(2)); }); });
return (((less(x_28236, Value(({ Value t53372 = get(get(K_28215, NM(107), SITE(33651)), NM(7), SITE(33652)); (num(t53372) - ({ double t53371 = (num(pad3_28235) * num(get(K_28215, NM(196), SITE(33653)))); (t53371 / num(add(z_28234, get(K_28215, NM(300), SITE(33654))))); })); })), 1) && less(x_28236, ({ Value t53374 = get(K_28215, NM(315), SITE(33655)); add(t53374, Value(({ double t53373 = (num(pad3_28235) * num(get(K_28215, NM(196), SITE(33656)))); (t53373 / num(add(z_28234, get(K_28215, NM(300), SITE(33657))))); }))); }), 0)) && less(X_28233, add(({ const Value t53375 = Q4_28216; ({ const Value t53376[] = {z_28234}; invoke(t53375, NM(120), SITE(33658), t53376, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_28233, Value((num(({ const Value t53377 = Q4_28216; ({ const Value t53378[] = {z_28234}; invoke(t53377, NM(121), SITE(33659), t53378, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3188(const Call& c) { (void)c; const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; return Value(f3188(c[0], c[1], c[2], K_28215, Q4_28216)); }
// table8 92152
Value f3224(Value K_28350, Value Q4_28351, double X_28352, double z_28353, bool taken_28354) { Globals& G = *now_; 
if (truthy(get(K_28350, NM(1619), SITE(33774)))) {
return undefined;
}
double m3_28355 = ({ Value t53610 = get(K_28350, NM(196), SITE(33775)); (num(t53610) / num(add(Value(z_28353), get(K_28350, NM(300), SITE(33776))))); }); Value P15_28356 = ({ const Value t53611[] = {K_28350, ({ const Value t53612 = K_28350; ({ const Value t53613[] = {Value(X_28352), Value(z_28353)}; invoke(t53612, NM(311), SITE(33777), t53613, uint32_t(2)); }); }), ({ const Value t53614 = K_28350; ({ const Value t53615[] = {add(({ const Value t53616 = Q4_28351; ({ const Value t53617[] = {Value(X_28352)}; invoke(t53616, NM(381), SITE(33778), t53617, uint32_t(1)); }); }), Value(0.3)), Value(z_28353)}; invoke(t53614, NM(312), SITE(33779), t53615, uint32_t(2)); }); }), Value(m3_28355), ({ const Value t53618 = K_28350; ({ const Value t53619[] = {get(K_28350, NM(48), SITE(33780)), Value(0.6)}; invoke(t53618, NM(248), SITE(33781), t53619, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t53611, uint32_t(5)); });
(void)({ const double t53620 = 0.8; set(get(K_28350, NM(154), SITE(33782)), NM(177), Value(t53620), SITE(33783)); t53620; });
for (Walk t53621(listed({Value((-1.0)), Value(1.0)})); t53621.next();) { Value s2_28359 = t53621.now();
(void)({ const Value t53622 = P15_28356; ({ const Value t53623[] = {listed({listed({listed({Value((num(s2_28359) * 0.75)), Value(0.0)}), listed({Value((num(s2_28359) * 0.75)), Value(0.46)}), listed({Value((num(s2_28359) * 1.02)), Value(0.46)}), listed({Value((num(s2_28359) * 1.06)), Value(0.95)})})}), f3225(listed({Value(170.0), Value(150.0), Value(120.0)}), K_28350), Value(Jmax(1.0, (0.06 * m3_28355)))}; invoke(t53622, NM(261), SITE(33784), t53623, uint32_t(3)); }); });
}
if (taken_28354) {
{
double id_28360 = std::floor((num(({ const Value t53624[] = {Value(double(i32((X_28352 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t53624, uint32_t(2)); })) * 1000000.0));
(void)f3173(K_28350, Value((X_28352 - 0.8)), Value(z_28353), ({ Obj* t53625 = object(5); copyInto(t53625, f3170(Value(id_28360))); t53625->put(NM(138), element(listed({TX(1065), TX(1066), TX(1221)}), Jmod(id_28360, 3.0))); t53625->put(NM(139), Value(1.0)); t53625->put(NM(161), Value(0.0)); t53625->put(NM(49), Value(id_28360)); Value{t53625}; }), -0.0);
if (truthy(Jmod(id_28360, 4.0))) {
(void)f3173(K_28350, Value((X_28352 + 0.8)), Value(z_28353), ({ Obj* t53626 = object(5); copyInto(t53626, f3170(Value((id_28360 + 3.0)))); t53626->put(NM(138), element(listed({TX(1066), TX(1065)}), Jmod(id_28360, 2.0))); t53626->put(NM(139), Value((-1.0))); t53626->put(NM(161), Value(0.0)); t53626->put(NM(49), Value((id_28360 + 2.0))); Value{t53626}; }), 0.0);
}
}
}
(void)({ const Value t53627 = P15_28356; ({ const Value t53628[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3225(listed({Value(206.0), Value(196.0), Value(176.0)}), K_28350), Value(true)}; invoke(t53627, NM(107), SITE(33785), t53628, uint32_t(6)); }); });
(void)({ const Value t53629 = P15_28356; ({ const Value t53630[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3225(listed({Value(120.0), Value(126.0), Value(130.0)}), K_28350), Value(Jmax(1.0, (0.07 * m3_28355)))}; invoke(t53629, NM(261), SITE(33786), t53630, uint32_t(3)); }); });
return undefined;
}
// bridge 92620
Value f3272(Value K_28662, Value Q4_28663, double z_28664) { Globals& G = *now_; 
if (truthy(get(K_28662, NM(1619), SITE(34201)))) {
{
(void)({ const Value t54426 = K_28662; ({ const Value t54427[] = {TX(60), made(SHAPE(500), {Value(z_28664)})}; invoke(t54426, NM(1619), SITE(34202), t54427, uint32_t(2)); }); });
return undefined;
}
}
const Value t54428 = K_28662; needObject(t54428); Value c2_28665 = get(t54428, NM(154), SITE(34203)); Value f3_28666 = get(t54428, NM(196), SITE(34204)); Value dz_28667 = get(t54428, NM(300), SITE(34205)); Value time_28668 = get(t54428, NM(148), SITE(34206)); double m3_28669 = (num(f3_28666) / num(add(Value(z_28664), dz_28667))); const Value t54430 = listOf(({ const Value t54429[] = {K_28662, Value(z_28664), Value(90.0)}; call(G.span3_2932, undefined, t54429, uint32_t(3)); })); Value x02_28670 = element(t54430, 0.0); Value x12_28671 = element(t54430, 1.0); double a2_28672 = Jmax(num(x02_28670), num(({ const Value t54431 = Q4_28663; ({ const Value t54432[] = {Value(z_28664)}; invoke(t54431, NM(120), SITE(34207), t54432, uint32_t(1)); }); }))); double b_28673 = Jmin(num(x12_28671), num(({ const Value t54433 = Q4_28663; ({ const Value t54434[] = {Value(z_28664)}; invoke(t54433, NM(121), SITE(34208), t54434, uint32_t(1)); }); })));
if ((b_28673 <= a2_28672)) {
return undefined;
}
double S37_28674 = 150.0; double H6_28675 = 13.0; Value st4_28677 = ({ const Value t54435 = K_28662; ({ const Value t54436[] = {({ const Value t54437 = K_28662; ({ const Value t54438[] = {({ const Value t54439 = get(K_28662, NM(186), SITE(34209)); ({ const Value t54440[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t54439, NM(282), SITE(34210), t54440, uint32_t(1)); }); }), get(get(K_28662, NM(186), SITE(34211)), NM(78), SITE(34212)), Value(0.12)}; invoke(t54437, NM(249), SITE(34213), t54438, uint32_t(3)); }); })}; invoke(t54435, NM(248), SITE(34214), t54436, uint32_t(1)); }); }); Value ln_28678 = ({ const Value t54441 = K_28662; ({ const Value t54442[] = {get(K_28662, NM(48), SITE(34215)), Value(0.6)}; invoke(t54441, NM(248), SITE(34216), t54442, uint32_t(2)); }); });
(void)({ const Value t54443 = c2_28665; invoke(t54443, NM(174), SITE(34217), nullptr, uint32_t(0)); });
{ double i_28681 = std::floor((a2_28672 / S37_28674));
for (; (i_28681 <= std::ceil((b_28673 / S37_28674))); (i_28681 = (i_28681 + 1.0))) {
{
double X_28682 = (i_28681 * S37_28674);
if ((less(Value(X_28682), ({ const Value t54445 = Q4_28663; ({ const Value t54446[] = {Value(z_28664)}; invoke(t54445, NM(120), SITE(34218), t54446, uint32_t(1)); }); }), 0) || less(Value(X_28682), ({ const Value t54447 = Q4_28663; ({ const Value t54448[] = {Value(z_28664)}; invoke(t54447, NM(121), SITE(34219), t54448, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t54449 = c2_28665; ({ const Value t54450[] = {Value((num(({ const Value t54451 = K_28662; ({ const Value t54452[] = {Value(X_28682), Value(z_28664)}; invoke(t54451, NM(311), SITE(34220), t54452, uint32_t(2)); }); })) - (2.0 * m3_28669))), f3273(Value(X_28682), (-G.DEEP2_2968), K_28662, Q4_28663, z_28664)}; invoke(t54449, NM(181), SITE(34221), t54450, uint32_t(2)); }); });
(void)({ const Value t54453 = c2_28665; ({ const Value t54454[] = {Value((num(({ const Value t54455 = K_28662; ({ const Value t54456[] = {Value(X_28682), Value(z_28664)}; invoke(t54455, NM(311), SITE(34222), t54456, uint32_t(2)); }); })) - (0.8 * m3_28669))), f3273(Value(X_28682), 46.0, K_28662, Q4_28663, z_28664)}; invoke(t54453, NM(180), SITE(34223), t54454, uint32_t(2)); }); });
(void)({ const Value t54457 = c2_28665; ({ const Value t54458[] = {add(({ const Value t54459 = K_28662; ({ const Value t54460[] = {Value(X_28682), Value(z_28664)}; invoke(t54459, NM(311), SITE(34224), t54460, uint32_t(2)); }); }), Value((0.8 * m3_28669))), f3273(Value(X_28682), 46.0, K_28662, Q4_28663, z_28664)}; invoke(t54457, NM(180), SITE(34225), t54458, uint32_t(2)); }); });
(void)({ const Value t54461 = c2_28665; ({ const Value t54462[] = {add(({ const Value t54463 = K_28662; ({ const Value t54464[] = {Value(X_28682), Value(z_28664)}; invoke(t54463, NM(311), SITE(34226), t54464, uint32_t(2)); }); }), Value((2.0 * m3_28669))), f3273(Value(X_28682), (-G.DEEP2_2968), K_28662, Q4_28663, z_28664)}; invoke(t54461, NM(180), SITE(34227), t54462, uint32_t(2)); }); });
}
} }
(void)({ const Value t54465 = st4_28677; set(c2_28665, NM(25), t54465, SITE(34228)); t54465; });
(void)({ const Value t54466 = c2_28665; invoke(t54466, NM(176), SITE(34229), nullptr, uint32_t(0)); });
(void)({ const Value t54467 = ln_28678; set(c2_28665, NM(173), t54467, SITE(34230)); t54467; });
(void)({ const double t54468 = 0.8; set(c2_28665, NM(177), Value(t54468), SITE(34231)); t54468; });
(void)({ const Value t54469 = c2_28665; invoke(t54469, NM(178), SITE(34232), nullptr, uint32_t(0)); });
(void)({ const Value t54470 = c2_28665; invoke(t54470, NM(174), SITE(34233), nullptr, uint32_t(0)); });
{ double i_28683 = std::floor((a2_28672 / S37_28674));
for (; (i_28683 <= std::ceil((b_28673 / S37_28674))); (i_28683 = (i_28683 + 1.0))) {
{
double X_28684 = (i_28683 * S37_28674);
if ((less(Value(X_28684), ({ const Value t54472 = Q4_28663; ({ const Value t54473[] = {Value(z_28664)}; invoke(t54472, NM(120), SITE(34234), t54473, uint32_t(1)); }); }), 0) || less(Value(X_28684), ({ const Value t54474 = Q4_28663; ({ const Value t54475[] = {Value(z_28664)}; invoke(t54474, NM(121), SITE(34235), t54475, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_28685 = 1.0;
for (; (e_28685 < 8.0); (e_28685 = (e_28685 + 1.0))) {
for (Walk t54477(listed({Value((-1.0)), Value(1.0)})); t54477.next();) { Value s2_28686 = t54477.now();
{
Value p_28687 = ({ const Value t54478[] = {Value((X_28684 + (((num(s2_28686) * e_28685) * S37_28674) * 0.062))), ({ const Value t54479 = Q4_28663; ({ const Value t54480[] = {Value(z_28664)}; invoke(t54479, NM(120), SITE(34236), t54480, uint32_t(1)); }); }), ({ const Value t54481 = Q4_28663; ({ const Value t54482[] = {Value(z_28664)}; invoke(t54481, NM(121), SITE(34237), t54482, uint32_t(1)); }); })}; call(G.clamp4_224, undefined, t54478, uint32_t(3)); });
(void)({ const Value t54483 = c2_28665; ({ const Value t54484[] = {({ const Value t54485 = K_28662; ({ const Value t54486[] = {Value(X_28684), Value(z_28664)}; invoke(t54485, NM(311), SITE(34238), t54486, uint32_t(2)); }); }), f3273(Value(X_28684), (45.0 - (e_28685 * 3.0)), K_28662, Q4_28663, z_28664)}; invoke(t54483, NM(181), SITE(34239), t54484, uint32_t(2)); }); });
(void)({ const Value t54487 = c2_28665; ({ const Value t54488[] = {({ const Value t54489 = K_28662; ({ const Value t54490[] = {p_28687, Value(z_28664)}; invoke(t54489, NM(311), SITE(34240), t54490, uint32_t(2)); }); }), f3273(p_28687, H6_28675, K_28662, Q4_28663, z_28664)}; invoke(t54487, NM(180), SITE(34241), t54488, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t54493 = ({ const Value t54491 = K_28662; ({ const Value t54492[] = {get(K_28662, NM(48), SITE(34242)), Value(0.45)}; invoke(t54491, NM(248), SITE(34243), t54492, uint32_t(2)); }); }); set(c2_28665, NM(173), t54493, SITE(34244)); t54493; });
(void)({ const Value t54494 = c2_28665; invoke(t54494, NM(178), SITE(34245), nullptr, uint32_t(0)); });
(void)({ const Value t54495 = c2_28665; invoke(t54495, NM(174), SITE(34246), nullptr, uint32_t(0)); });
(void)({ const Value t54496 = c2_28665; ({ const Value t54497[] = {({ const Value t54498 = K_28662; ({ const Value t54499[] = {Value(a2_28672), Value(z_28664)}; invoke(t54498, NM(311), SITE(34247), t54499, uint32_t(2)); }); }), f3273(Value(a2_28672), H6_28675, K_28662, Q4_28663, z_28664)}; invoke(t54496, NM(181), SITE(34248), t54497, uint32_t(2)); }); });
(void)({ const Value t54500 = c2_28665; ({ const Value t54501[] = {({ const Value t54502 = K_28662; ({ const Value t54503[] = {Value(b_28673), Value(z_28664)}; invoke(t54502, NM(311), SITE(34249), t54503, uint32_t(2)); }); }), f3273(Value(b_28673), H6_28675, K_28662, Q4_28663, z_28664)}; invoke(t54500, NM(180), SITE(34250), t54501, uint32_t(2)); }); });
(void)({ const Value t54504 = c2_28665; ({ const Value t54505[] = {({ const Value t54506 = K_28662; ({ const Value t54507[] = {Value(b_28673), Value(z_28664)}; invoke(t54506, NM(311), SITE(34251), t54507, uint32_t(2)); }); }), f3273(Value(b_28673), (H6_28675 - 2.0), K_28662, Q4_28663, z_28664)}; invoke(t54504, NM(180), SITE(34252), t54505, uint32_t(2)); }); });
(void)({ const Value t54508 = c2_28665; ({ const Value t54509[] = {({ const Value t54510 = K_28662; ({ const Value t54511[] = {Value(a2_28672), Value(z_28664)}; invoke(t54510, NM(311), SITE(34253), t54511, uint32_t(2)); }); }), f3273(Value(a2_28672), (H6_28675 - 2.0), K_28662, Q4_28663, z_28664)}; invoke(t54508, NM(180), SITE(34254), t54509, uint32_t(2)); }); });
(void)({ const Value t54512 = st4_28677; set(c2_28665, NM(25), t54512, SITE(34255)); t54512; });
(void)({ const Value t54513 = c2_28665; invoke(t54513, NM(176), SITE(34256), nullptr, uint32_t(0)); });
(void)({ const Value t54514 = ln_28678; set(c2_28665, NM(173), t54514, SITE(34257)); t54514; });
(void)({ const Value t54515 = c2_28665; invoke(t54515, NM(178), SITE(34258), nullptr, uint32_t(0)); });
(void)({ const Value t54518 = ({ const Value t54516 = K_28662; ({ const Value t54517[] = {G.WARM20_2875, Value(0.95)}; invoke(t54516, NM(248), SITE(34259), t54517, uint32_t(2)); }); }); set(c2_28665, NM(25), t54518, SITE(34260)); t54518; });
{ double X_28688 = (std::ceil((a2_28672 / 18.0)) * 18.0);
for (; (X_28688 < b_28673); (void)(X_28688 = (X_28688 + 18.0))) {
(void)({ const Value t54520 = c2_28665; ({ const Value t54521[] = {Value((num(({ const Value t54522 = K_28662; ({ const Value t54523[] = {Value(X_28688), Value(z_28664)}; invoke(t54522, NM(311), SITE(34261), t54523, uint32_t(2)); }); })) - 0.8)), f3273(Value(X_28688), (H6_28675 + 3.0), K_28662, Q4_28663, z_28664), Value(1.6), Value(1.6)}; invoke(t54520, NM(44), SITE(34262), t54521, uint32_t(4)); }); });
} }
for (Walk t54524(listed({Value(1.0), Value((-1.0))})); t54524.next();) { Value d_28689 = t54524.now();
{
(void)({ const Value t54527 = ({ const Value t54525 = K_28662; ({ const Value t54526[] = {(less(d_28689, Value(0.0), 1) ? G.WHITE19_2929 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t54525, NM(248), SITE(34263), t54526, uint32_t(2)); }); }); set(c2_28665, NM(25), t54527, SITE(34264)); t54527; });
double off3_28690 = ((num(d_28689) * 13.0) * num(time_28668));
{ double i_28691 = std::floor(((a2_28672 - off3_28690) / 37.0));
for (; (i_28691 <= std::ceil(((b_28673 - off3_28690) / 37.0))); (i_28691 = (i_28691 + 1.0))) {
if (less(({ const Value t54529[] = {get(Q4_28663, NM(131), SITE(34265)), add(Value(7640.0), d_28689), Value(i_28691)}; call(G.hash_228, undefined, t54529, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t54530 = c2_28665; ({ const Value t54531[] = {({ const Value t54532 = K_28662; ({ const Value t54533[] = {Value(((i_28691 * 37.0) + off3_28690)), Value(z_28664)}; invoke(t54532, NM(311), SITE(34266), t54533, uint32_t(2)); }); }), f3273(get(K_28662, NM(77), SITE(34267)), (H6_28675 + 0.6), K_28662, Q4_28663, z_28664), Value(2.2), Value(1.4)}; invoke(t54530, NM(44), SITE(34268), t54531, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// nebula 93373
Value f3356(Value sd_29196) { Globals& G = *now_; 
if (!equal(({ Value t55637; t55637 = ({ const Value t55638 = G.cloudy2_2990; if (t55638.none()) goto L55636; get(t55638, NM(1623), SITE(35016)); }); L55636: t55637; }), sd_29196)) {
{
(void)(G.cloudy2_2990 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_29200 = ({ const Value t55639 = global(NM(5), SITE(35017)); ({ const Value t55640[] = {TX(18)}; invoke(t55639, NM(39), SITE(35018), t55640, uint32_t(1)); }); });
(void)({ const double t55641 = G.NW_2991; set(el2_29200, NM(27), Value(t55641), SITE(35019)); t55641; });
(void)({ const double t55642 = G.NT_2993; set(el2_29200, NM(40), Value(t55642), SITE(35020)); t55642; });
Value g_29201 = ({ const Value t55643 = el2_29200; ({ const Value t55644[] = {TX(19)}; invoke(t55643, NM(41), SITE(35021), t55644, uint32_t(1)); }); }); Value im2_29202 = ({ Value t55646; t55646 = ({ const Value t55647 = g_29201; if (t55647.none()) goto L55645; const Value t55648 = get(t55647, NM(658), SITE(35022)); if (t55648.none()) goto L55645; ({ const Value t55649[] = {Value(G.NW_2991), Value(G.NT_2993)}; call(t55648, t55647, t55649, uint32_t(2)); }); }); L55645: t55646; });
if (!truthy(({ Value t55651; t55651 = ({ const Value t55652 = im2_29202; if (t55652.none()) goto L55650; get(t55652, NM(659), SITE(35023)); }); L55650: t55651; }))) {
return null;
}
(void)(G.cloudy2_2990 = made(SHAPE(525), {sd_29196, el2_29200, g_29201, im2_29202, Value(0.0)}));
}
}
Value q2_29197 = G.cloudy2_2990;
if (({ Value t55653 = get(q2_29197, NM(371), SITE(35024)); less(t55653, Value(G.NT_2993), 3); })) {
return get(q2_29197, NM(339), SITE(35025));
}
Value im_29199 = get(q2_29197, NM(1649), SITE(35026));
{ double n3_29212 = 0.0;
for (; ((n3_29212 < 6.0) && ({ Value t55659 = get(q2_29197, NM(371), SITE(35029)); less(t55659, Value(G.NT_2993), 0); })); (n3_29212 = (n3_29212 + 1.0)), ({ const Value t55654 = q2_29197; const Value t55656 = get(t55654, NM(371), SITE(35027)); const double t55657 = (num(t55656) + 1.0); set(t55654, NM(371), Value(t55657), SITE(35028)); t55657; })) {
{ double i_29213 = 0.0;
for (; ({ double t55661 = i_29213; (t55661 < G.NW_2991); }); (i_29213 = (i_29213 + 1.0))) {
{
Value j_29214 = get(q2_29197, NM(371), SITE(35030)); double x_29215 = ({ double t55663 = ({ double t55662 = i_29213; (t55662 / G.NW_2991); }); (t55663 * G.TAU49_2977); }); double y_29216 = (((num(j_29214) / G.NH_2992) - 0.5) * 2.0); double line8_29217 = ((y_29216 + 0.42) - (0.52 * std::sin((x_29215 + 1.0)))); double o_29218 = (({ double t55664 = (num(j_29214) * G.NW_2991); (t55664 + i_29213); }) * 4.0);
if ((std::fabs(line8_29217) > 0.75)) {
{
(void)({ const double t55665 = 0.0; put(get(im_29199, NM(659), SITE(35031)), Value((o_29218 + 3.0)), Value(t55665)); t55665; });
continue;
}
}
double f1_29219 = f3357(3300.0, (x_29215 * 1.4), (y_29216 * 2.4), sd_29196); double f22_29220 = f3357(3330.0, ((x_29215 * 2.0) + 2.0), (y_29216 * 3.0), sd_29196); double w_29221 = (line8_29217 + (0.07 * f1_29219)); double band6_29222 = ((0.62 * std::exp((-Jpow((w_29221 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_29217 / 0.3), 2.0))))); double core2_29223 = (std::exp((-Jpow((w_29221 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_29215 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_29224 = (num(({ const Value t55666[] = {Value((f22_29220 + (0.3 * f1_29219))), Value((-0.2)), Value(0.35)}; call(G.ease_227, undefined, t55666, uint32_t(3)); })) * std::exp((-Jpow(((line8_29217 - (0.06 * f22_29220)) / 0.07), 2.0)))); double k_29225 = (((band6_29222 + (0.45 * core2_29223)) * ({ double t55669 = (0.22 + (0.55 * num(({ const Value t55667[] = {Value(f1_29219), Value((-0.5)), Value(0.6)}; call(G.ease_227, undefined, t55667, uint32_t(3)); })))); (t55669 + (0.5 * num(({ const Value t55668[] = {Value(f22_29220), Value((-0.1)), Value(0.6)}; call(G.ease_227, undefined, t55668, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_29224)));
(void)({ const double t55670 = 150.0; put(get(im_29199, NM(659), SITE(35032)), Value(o_29218), Value(t55670)); t55670; });
(void)({ const double t55671 = (152.0 - (6.0 * core2_29223)); put(get(im_29199, NM(659), SITE(35033)), Value((o_29218 + 1.0)), Value(t55671)); t55671; });
(void)({ const double t55672 = (170.0 - (40.0 * core2_29223)); put(get(im_29199, NM(659), SITE(35034)), Value((o_29218 + 2.0)), Value(t55672)); t55672; });
(void)({ const double t55673 = (215.0 * (1.0 - std::exp(((-1.3) * k_29225)))); put(get(im_29199, NM(659), SITE(35035)), Value((o_29218 + 3.0)), Value(t55673)); t55673; });
}
} }
} }
if (({ Value t55674 = get(q2_29197, NM(371), SITE(35036)); less(t55674, Value(G.NT_2993), 3); })) {
(void)({ const Value t55675 = get(q2_29197, NM(251), SITE(35037)); ({ const Value t55676[] = {im_29199, Value(0.0), Value(0.0)}; invoke(t55675, NM(660), SITE(35038), t55676, uint32_t(3)); }); });
}
return null;
}
// squeeze2 93434
double f3359(double az_29242, double k_29243, double view10_29237) { Globals& G = *now_; if (missing(k_29243)) k_29243 = 0.3; 
double d_29244 = (az_29242 - view10_29237);
(void)(d_29244 = ({ double t55730 = d_29244; (t55730 - ({ double t55729 = G.TAU49_2977; (t55729 * Jround(({ double t55728 = d_29244; (t55728 / G.TAU49_2977); }))); })); }));
return (view10_29237 + (d_29244 * k_29243));
}
// villa_ 98165
Value f3590(Value K_31064, Value P15_31065, Value a2_31066, Value w_31067, Value s2_31068, Value X_31069) { Globals& G = *now_; 
const Value t59796 = K_31064; needObject(t59796); Value L3_31070 = get(t59796, NM(186), SITE(37384)); Value f3_31071 = ({ const Value t59797[] = {K_31064}; call(G.near6_2424, undefined, t59797, uint32_t(1)); }); double b_31073 = (num(w_31067) * 0.62); Value ti_31074 = ({ Value t59798 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t59798, double(i32((num(f3591(1.0, s2_31068)) * 4.0)) | i32(0.0))); }); Value tile_31075 = ({ const Value t59799[] = {({ Value t59800 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t59800, double(i32((num(f3591(2.0, s2_31068)) * 4.0)) | i32(0.0))); })}; call(f3_31071, undefined, t59799, uint32_t(1)); }); Value x_31076 = ({ Value t59802 = add(a2_31066, Value(0.5)); add(t59802, Value(({ double t59801 = ((num(w_31067) - b_31073) - 1.0); (t59801 * (less(f3591(3.0, s2_31068), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_31077 = 2.9;
(void)({ const Value t59803[] = {K_31064, P15_31065, X_31069, x_31076, Value(b_31073), Value(5.7), Value(G.FZ_3210), Value(8.0), ({ const Value t59804[] = {({ const Value t59805 = ti_31074; ({ const Value t59806[] = {Value(function(w3592, "", 1, {}, 2))}; invoke(t59805, NM(16), SITE(37385), t59806, uint32_t(1)); }); })}; call(f3_31071, undefined, t59804, uint32_t(1)); })}; call(G.flank2_3218, undefined, t59803, uint32_t(9)); });
(void)({ const Value t59807 = P15_31065; ({ const Value t59808[] = {x_31076, Value(0.0), Value(b_31073), Value(5.7), ({ const Value t59809[] = {ti_31074}; call(f3_31071, undefined, t59809, uint32_t(1)); })}; invoke(t59807, NM(107), SITE(37386), t59808, uint32_t(5)); }); });
(void)({ const Value t59810 = P15_31065; ({ const Value t59811[] = {Value((num(x_31076) - 0.6)), Value((y_31077 - 0.1)), Value((b_31073 + 1.2)), Value(0.2), ({ const Value t59812[] = {({ const Value t59813 = ti_31074; ({ const Value t59814[] = {Value(function(w3593, "", 1, {}, 2))}; invoke(t59813, NM(16), SITE(37387), t59814, uint32_t(1)); }); })}; call(f3_31071, undefined, t59812, uint32_t(1)); })}; invoke(t59810, NM(107), SITE(37388), t59811, uint32_t(5)); }); });
(void)({ const Value t59815 = P15_31065; ({ const Value t59816[] = {listed({listed({Value((num(x_31076) - 0.8)), Value(y_31077)}), listed({Value((num(x_31076) - 0.1)), Value((y_31077 + 0.7))}), listed({add(add(x_31076, Value(b_31073)), Value(0.1)), Value((y_31077 + 0.7))}), listed({add(add(x_31076, Value(b_31073)), Value(0.8)), Value(y_31077)})}), tile_31075}; invoke(t59815, NM(260), SITE(37389), t59816, uint32_t(2)); }); });
(void)({ const Value t59817[] = {K_31064, P15_31065, add(x_31076, Value(0.5)), Value(0.2), Value((b_31073 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_31068, made(SHAPE(557), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3164, undefined, t59817, uint32_t(10)); });
(void)({ const Value t59818[] = {K_31064, P15_31065, add(x_31076, Value(0.5)), Value(3.4), Value((b_31073 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_31068, Value(1.0)), made(SHAPE(557), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3164, undefined, t59818, uint32_t(10)); });
(void)({ const Value t59819 = P15_31065; ({ const Value t59820[] = {add(x_31076, Value((b_31073 * 0.3))), Value((y_31077 + 0.7)), Value((b_31073 * 0.6)), Value(0.8), ({ const Value t59821[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_31071, undefined, t59821, uint32_t(1)); })}; invoke(t59819, NM(107), SITE(37390), t59820, uint32_t(5)); }); });
if (((less(get(get(K_31064, NM(145), SITE(37391)), NM(128), SITE(37392)), Value(0.05), 0) && less(get(L3_31070, NM(278), SITE(37393)), Value(0.4), 1)) && less(f3591(4.0, s2_31068), Value(0.6), 0))) {
{
(void)({ const Value t59822 = P15_31065; ({ const Value t59823[] = {add(x_31076, Value((b_31073 * 0.36))), Value((y_31077 + 0.8)), Value(1.4), Value(1.0), ({ const Value t59824[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_31071, undefined, t59824, uint32_t(1)); }), Value(false)}; invoke(t59822, NM(107), SITE(37394), t59823, uint32_t(6)); }); });
(void)({ const Value t59825 = P15_31065; ({ const Value t59826[] = {add(add(x_31076, Value((b_31073 * 0.36))), Value(1.6)), Value((y_31077 + 0.8)), Value(1.4), Value(1.0), ({ const Value t59827[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_31071, undefined, t59827, uint32_t(1)); }), Value(false)}; invoke(t59825, NM(107), SITE(37395), t59826, uint32_t(6)); }); });
}
}
(void)({ const Value t59828[] = {K_31064, P15_31065, add(x_31076, Value((b_31073 / 2.0))), Value(b_31073), Value(5.6), Value(2.1), tile_31075, made(SHAPE(563), {(less(f3591(5.0, s2_31068), Value(0.6), 0) ? TX(185) : TX(180)), Value(0.8), Value(0.5)})}; call(G.roof2_3166, undefined, t59828, uint32_t(8)); });
Value cx_31078 = (less(f3591(3.0, s2_31068), Value(0.5), 0) ? add(a2_31066, Value(((num(w_31067) - b_31073) / 2.0))) : add(({ Value t59829 = add(a2_31066, Value(b_31073)); add(t59829, Value(((num(w_31067) - b_31073) / 2.0))); }), Value(0.3)));
if (less(f3591(6.0, s2_31068), Value(0.6), 0)) {
{
(void)({ const Value t59830 = K_31064; ({ const Value t59831[] = {made(SHAPE(502), {(less(f3591(7.0, s2_31068), Value(0.5), 0) ? TX(2294) : TX(2295)), s2_31068, add(X_31069, cx_31078), Value((less(f3591(8.0, s2_31068), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t59832 = get(get(get(get(K_31064, NM(144), SITE(37396)), NM(78), SITE(37397)), NM(613), SITE(37398)), NM(282), SITE(37399)); element(t59832, double(i32((num(f3591(9.0, s2_31068)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3210 - 0.4)), Value(function(w3594, "", 1, {K_31064}, 2))}; invoke(t59830, NM(1501), SITE(37400), t59831, uint32_t(3)); }); });
(void)({ const Value t59833 = P15_31065; ({ const Value t59834[] = {listed({listed({listed({Value((num(cx_31078) - 1.7)), Value(0.0)}), listed({Value((num(cx_31078) - 1.7)), Value(2.3)}), listed({add(cx_31078, Value(1.9)), Value(2.5)})})}), ({ const Value t59835[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_31071, undefined, t59835, uint32_t(1)); }), Value(1.6)}; invoke(t59833, NM(261), SITE(37401), t59834, uint32_t(3)); }); });
}
} else {
(void)({ const Value t59836[] = {K_31064, P15_31065, cx_31078, Value(4.6), TX(2296), ({ const Value t59837[] = {s2_31068, Value(6.0)}; call(G.mod2_3211, undefined, t59837, uint32_t(2)); })}; call(G.grow2_3198, undefined, t59836, uint32_t(6)); });
}
Value l_31079 = ({ const Value t59838[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_31071, undefined, t59838, uint32_t(1)); });
(void)({ const Value t59839 = P15_31065; ({ const Value t59840[] = {Value((num(a2_31066) - 0.2)), Value(0.0), Value((num(w_31067) * 0.4)), Value(1.2), l_31079}; invoke(t59839, NM(107), SITE(37402), t59840, uint32_t(5)); }); });
(void)({ const Value t59841 = P15_31065; ({ const Value t59842[] = {listed({listed({listed({Value((num(a2_31066) - 0.2)), Value(0.4)}), listed({Value(({ double t59843 = (num(a2_31066) - 0.2); (t59843 + (num(w_31067) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_31066) - 0.2)), Value(0.8)}), listed({Value(({ double t59844 = (num(a2_31066) - 0.2); (t59844 + (num(w_31067) * 0.4)); })), Value(0.8)})})}), ({ const Value t59845[] = {K_31064, Value(0.16)}; call(G.shade7_3165, undefined, t59845, uint32_t(2)); }), Value(0.6)}; invoke(t59841, NM(261), SITE(37403), t59842, uint32_t(3)); }); });
{ double e_31084 = 0.0;
for (; (e_31084 < 3.0); (e_31084 = (e_31084 + 1.0))) {
(void)({ const Value t59847 = P15_31065; ({ const Value t59848[] = {({ const Value t59849[] = {Value(({ double t59850 = (num(s2_31068) * 5.0); (t59850 + e_31084); })), ({ Value t59851 = add(a2_31066, Value(0.5)); add(t59851, Value((e_31084 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t59849, uint32_t(7)); }), ({ const Value t59852[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_31071, undefined, t59852, uint32_t(1)); }), Value(false)}; invoke(t59847, NM(260), SITE(37404), t59848, uint32_t(3)); }); });
} }
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 98493
Value w3626(const Call& c) { (void)c;   const double p_31334 = num(c.fn->held_()[0]); const Value q2_31335 = c.fn->held_()[1];  Value e_31336 = c[0]; 
return Value(((equal(get(e_31336, NM(56), SITE(37733)), TX(40)) || equal(get(e_31336, NM(56), SITE(37734)), TX(41))) ? (std::fabs((p_31334 - num(get(e_31336, NM(77), SITE(37727))))) < 110.0) : (((!equal(get(e_31336, NM(56), SITE(37728)), TX(194)) && !equal(get(e_31336, NM(56), SITE(37729)), TX(56))) && less(q2_31335, Value((num(get(e_31336, NM(77), SITE(37730))) - 6.0)), 1)) && less(Value(p_31334), add(({ const Value t60522 = get(e_31336, NM(75), SITE(37731)); !t60522.none() ? t60522 : get(e_31336, NM(77), SITE(37732)); }), Value(6.0)), 0))));
}
// pagodas 99217
Value f3687(Value K_31747, Value i_31748, Value T5_31749) { Globals& G = *now_; 
Value P15_31750 = ({ const Value t61648[] = {K_31747, T5_31749}; call(G.at7_3264, undefined, t61648, uint32_t(2)); }); Value s2_31751 = get(i_31748, NM(131), SITE(38271)); double n3_31752 = (truthy(Jmod(num(s2_31751), 3.0)) ? 5.0 : 3.0); double H6_31753 = ((n3_31752 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61649 = T5_31749; ({ const Value t61650[] = {Value(1.0)}; invoke(t61649, NM(152), SITE(38272), t61650, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61651[] = {K_31747, P15_31750, listed({listed({Value((-14.0)), Value(10.0), TX(2335)}), listed({Value(15.0), Value(12.0), TX(2355)}), listed({Value((-20.0)), Value(14.0), TX(2303)}), listed({Value(21.0), Value(9.0), TX(2296)})}), s2_31751}; call(G.trees_3269, undefined, t61651, uint32_t(4)); });
(void)f3651(K_31747, P15_31750, 0.0, H6_31753, n3_31752, made(SHAPE(581), {Value(less(({ const Value t61652 = T5_31749; ({ const Value t61653[] = {Value(2.0)}; invoke(t61652, NM(152), SITE(38273), t61653, uint32_t(1)); }); }), Value(0.5), 0)), s2_31751}));
if ((less(({ const Value t61654[] = {K_31747}; call(G.eve3_3157, undefined, t61654, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61655 = T5_31749; ({ const Value t61656[] = {Value(3.0)}; invoke(t61655, NM(152), SITE(38274), t61656, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61657[] = {K_31747, P15_31750, Value(((-H6_31753) * 0.16)), Value(0.0), Value((H6_31753 * 0.32)), Value((H6_31753 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3162, undefined, t61657, uint32_t(8)); });
}
}
return undefined;
}
Value w3687(const Call& c) { (void)c;  return Value(f3687(c[0], c[1], c[2])); }
// fieldAt 103676
Value f3782(Value sc_32530, Value X_32531, Value z_32532, Value side7_32533) { Globals& G = *now_; 
Value n3_32534 = ({ const Value t63492[] = {z_32532}; call(G.rowOf2_3401, undefined, t63492, uint32_t(1)); }); Value w_32535 = get(sc_32530, NM(4), SITE(39178)); Value RG_32536 = get(get(sc_32530, NM(78), SITE(39179)), NM(389), SITE(39180)); Value T5_32537 = ({ const Value t63493 = f3759(sc_32530, X_32531, z_32532, n3_32534, side7_32533); truthy(t63493) ? t63493 : f3778(sc_32530, X_32531, z_32532, side7_32533); });
if (truthy(T5_32537)) {
return T5_32537;
}
Value r_32538 = f3756(sc_32530, X_32531, n3_32534, side7_32533);
if (truthy(r_32538)) {
return made(SHAPE(595), {element(r_32538, 0.0), element(r_32538, 1.0), Value(1.0), element(r_32538, 2.0), element(r_32538, 3.0), ({ Value t63494 = add(Value(((Jround((num(element(r_32538, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_32534); add(t63494, Value((less(side7_32533, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3396, n3_32534), Value(1000.0), 3)) {
return null;
}
double W9_32539 = ((num(element(G.Z4_3396, n3_32534)) * 0.42) + 26.0); double off3_32540 = (W9_32539 * num(({ const Value t63495[] = {get(w_32535, NM(131), SITE(39181)), Value(949.0), n3_32534}; call(G.hash_228, undefined, t63495, uint32_t(3)); }))); double i_32541 = std::floor(((num(X_32531) - off3_32540) / W9_32539)); double k_32542 = (i_32541 + (less(side7_32533, Value(0.0), 1) ? G.OTHER_3397 : 0.0)); double X02_32543 = ((i_32541 * W9_32539) + off3_32540); const Value t63498 = listOf(({ const Value t63496 = w_32535; ({ const Value t63497[] = {Value(X02_32543)}; invoke(t63496, NM(416), SITE(39182), t63497, uint32_t(1)); }); })); Value ka_32544 = element(t63498, 0.0); Value kb_32545 = element(t63498, 1.0); Value t_32546 = element(t63498, 2.0); Value R4_32547 = element(RG_32536, (less(({ const Value t63499[] = {get(w_32535, NM(131), SITE(39183)), Value(951.0), Value(k_32542), n3_32534}; call(G.hash_228, undefined, t63499, uint32_t(4)); }), t_32546, 0) ? kb_32545 : ka_32544)); Value l_32548 = get(R4_32547, NM(876), SITE(39184));
if ((!truthy(({ Value t63501; t63501 = ({ const Value t63502 = l_32548; if (t63502.none()) goto L63500; lengthOf(t63502, SITE(39185)); }); L63500: t63501; })) || ({ Value t63504 = ({ const Value t63503[] = {get(w_32535, NM(131), SITE(39186)), add(Value(950.0), n3_32534), Value(k_32542)}; call(G.hash_228, undefined, t63503, uint32_t(3)); }); less(t63504, get(R4_32547, NM(1436), SITE(39187)), 1); }))) {
return null;
}
if (({ double t63506 = (num(X_32531) - X02_32543); (t63506 > (W9_32539 * (less(({ const Value t63505[] = {get(w_32535, NM(131), SITE(39188)), Value(955.0), Value(k_32542), n3_32534}; call(G.hash_228, undefined, t63505, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_32549 = ({ const Value t63507 = sc_32530; ({ const Value t63508[] = {element(l_32548, double(i32(({ Value t63510 = ({ const Value t63509[] = {get(w_32535, NM(131), SITE(39189)), Value(952.0), Value(k_32542), n3_32534}; call(G.hash_228, undefined, t63509, uint32_t(4)); }); (num(t63510) * num(lengthOf(l_32548, SITE(39190)))); })) | i32(0.0)))}; invoke(t63507, NM(966), SITE(39191), t63508, uint32_t(1)); }); });
return (truthy(({ const Value t63518 = global(NM(169), SITE(39199)); ({ const Value t63519[] = {q2_32549}; invoke(t63518, NM(1492), SITE(39200), t63519, uint32_t(1)); }); })) ? made(SHAPE(596), {({ const Value t63511[] = {get(get(w_32535, NM(78), SITE(39192)), NM(49), SITE(39193)), ({ const Value t63512 = sc_32530; ({ const Value t63513[] = {q2_32549}; invoke(t63512, NM(365), SITE(39194), t63513, uint32_t(1)); }); }), ({ const Value t63514 = get(sc_32530, NM(348), SITE(39195)); !t63514.none() ? t63514 : Value(200.0); }), ({ const Value t63515[] = {get(w_32535, NM(131), SITE(39196)), Value(956.0), Value(k_32542), n3_32534}; call(G.hash_228, undefined, t63515, uint32_t(4)); }), ({ const Value t63516[] = {get(w_32535, NM(131), SITE(39197)), Value(957.0), Value(k_32542), n3_32534}; call(G.hash_228, undefined, t63516, uint32_t(4)); })}; call(G.mown_797, undefined, t63511, uint32_t(5)); }), Value(X02_32543), Value((X02_32543 + (W9_32539 * (less(({ const Value t63517[] = {get(w_32535, NM(131), SITE(39198)), Value(955.0), Value(k_32542), n3_32534}; call(G.hash_228, undefined, t63517, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_32542 + 50000.0) * 64.0)), n3_32534)}) : null);
}
// function 104154
Value w3851(const Call& c) { (void)c;   const Value p_33179 = c.fn->held_()[0]; const Value sc_33171 = c.fn->held_()[1]; const Value s2_33176 = c.fn->held_()[2];  Value side7_33196 = c[0]; 
Value o_33197 = (less(side7_33196, Value(0.0), 0) ? get(p_33179, NM(1688), SITE(39778)) : get(p_33179, NM(1703), SITE(39779)));
return ({ const Value t64500 = sc_33171; ({ const Value t64501[] = {p_33179, side7_33196, o_33197, s2_33176}; invoke(t64500, NM(1194), SITE(39780), t64501, uint32_t(4)); }); });
}
// function 104499
Value w3911(const Call& c) { Globals& G = *now_; (void)c;     Value e_33546 = c[0]; 
return ({ const Value t65198[] = {get(get(e_33546, NM(1016), SITE(40364)), NM(1091), SITE(40365)), Value(0.12), Value(0.78)}; call(G.ease_227, undefined, t65198, uint32_t(3)); });
}
// function 104533
Value w3919(const Call& c) { (void)c;   Box* I2_33547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far7_33550 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33512 = c.fn->held_()[2];  Value e_33576 = c[0]; 
return f3912(e_33576, (({ Value t65227 = get(get(e_33576, NM(1016), SITE(40405)), NM(196), SITE(40406)); equal(t65227, I2_33547->v); }) ? far7_33550->v : get(e_33576, NM(1016), SITE(40404))), sc_33512);
}
// function 106071
Value w4047(const Call& c) { (void)c;     Value u_34483 = c[0]; 
return u_34483;
}
// Y 106183
double f4059(Value v_34608, double h4_34578, double high4_34579, double k_34584) { 
return ((h4_34578 + (high4_34579 * 0.2)) + (num(v_34608) * k_34584));
}
// function 111386
Value w4227(const Call& c) { (void)c;     Value q2_35861 = c[0]; 
return element(q2_35861, 0.0);
}
// function 111428
Value w4243(const Call& c) { (void)c;   const Value s2_35867 = c.fn->held_()[0]; const double N8_35940 = num(c.fn->held_()[1]);  Value __35947 = c[0]; Value i_35948 = c[1]; 
return ({ Value t69413 = get(s2_35867, NM(237), SITE(43050)); add(t69413, Value(({ Value t69412 = get(s2_35867, NM(4), SITE(43051)); (num(t69412) * (0.5 - (0.5 * std::cos(((M_PI * num(i_35948)) / N8_35940))))); }))); });
}
// n3 111469
Value f4259(Value t_36031, double sl_36025, Box* ex_35874, Box* eb_35875) { 
return f4260(Value(std::sin(num(t_36031))), sl_36025, (-std::cos(num(t_36031))), ex_35874, eb_35875);
}
// function 111545
Value w4276(const Call& c) { (void)c;   const Value ys_36108 = c.fn->held_()[0];  Value y_36119 = c[0]; Value i_36120 = c[1]; 
return Value((!truthy(i_36120) || ((num(y_36119) - num(element(ys_36108, (num(i_36120) - 1.0)))) > 1.6)));
}
// up6 112073
Value f4360(Value s2_36606, Value lots_36577, Value drawn2_36569, Value ground5_36568, Value off3_36567, Value sg_36571, Value M7_36572, Value cols2_36573, Value sc_36563, Value out10_36565) { 
Value u_36607 = s2_36606;
while (truthy(get(u_36607, NM(900), SITE(43660)))) {
(void)(u_36607 = get(u_36607, NM(900), SITE(43661)));
}
return f4358(Value((num(({ Value t70164 = get(u_36607, NM(237), SITE(43662)); add(t70164, get(u_36607, NM(238), SITE(43663))); })) / 2.0)), lots_36577, drawn2_36569, ground5_36568, off3_36567, sg_36571, M7_36572, cols2_36573, sc_36563, out10_36565);
}
// lamp8 112258
Value f4386(Value px3_36760, Value py2_36761, Value lit7_36762, Value c2_36763, double k_36764, Value x_36743, double r_36750) { Globals& G = *now_; if (missing(k_36764)) k_36764 = 1.0; 
if (truthy(lit7_36762)) {
{
Value g_36765 = ({ const Value t70394 = x_36743; ({ const Value t70395[] = {px3_36760, py2_36761, Value(0.0), px3_36760, py2_36761, Value(((r_36750 * 2.1) * k_36764))}; invoke(t70394, NM(42), SITE(43863), t70395, uint32_t(6)); }); });
(void)({ const Value t70396 = g_36765; ({ const Value t70397[] = {Value(0.0), add(c2_36763, TX(2478))}; invoke(t70396, NM(43), SITE(43864), t70397, uint32_t(2)); }); });
(void)({ const Value t70398 = g_36765; ({ const Value t70399[] = {Value(1.0), add(c2_36763, TX(2479))}; invoke(t70398, NM(43), SITE(43865), t70399, uint32_t(2)); }); });
(void)({ const Value t70400 = g_36765; set(x_36743, NM(25), t70400, SITE(43866)); t70400; });
(void)({ const Value t70401 = x_36743; invoke(t70401, NM(174), SITE(43867), nullptr, uint32_t(0)); });
(void)({ const Value t70402 = x_36743; ({ const Value t70403[] = {px3_36760, py2_36761, Value(((r_36750 * 2.1) * k_36764)), Value(0.0), Value(G.TAU56_3713)}; invoke(t70402, NM(190), SITE(43868), t70403, uint32_t(5)); }); });
(void)({ const Value t70404 = x_36743; invoke(t70404, NM(176), SITE(43869), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70405 = x_36743; invoke(t70405, NM(174), SITE(43870), nullptr, uint32_t(0)); });
(void)({ const Value t70406 = x_36743; ({ const Value t70407[] = {px3_36760, py2_36761, Value((r_36750 * k_36764)), Value(0.0), Value(G.TAU56_3713)}; invoke(t70406, NM(190), SITE(43871), t70407, uint32_t(5)); }); });
(void)({ const Value t70408 = (truthy(lit7_36762) ? c2_36763 : TX(272)); set(x_36743, NM(25), t70408, SITE(43872)); t70408; });
(void)({ const Value t70409 = x_36743; invoke(t70409, NM(176), SITE(43873), nullptr, uint32_t(0)); });
(void)({ const Value t70410 = (truthy(lit7_36762) ? TX(1411) : TX(2480)); set(x_36743, NM(173), t70410, SITE(43874)); t70410; });
(void)({ const double t70411 = (truthy(lit7_36762) ? 0.8 : 1.1); set(x_36743, NM(177), Value(t70411), SITE(43875)); t70411; });
(void)({ const Value t70412 = x_36743; invoke(t70412, NM(178), SITE(43876), nullptr, uint32_t(0)); });
return undefined;
}
// function 112568
Value w4397(const Call& c) { (void)c;     Value a2_36851 = c[0]; Value b_36852 = c[1]; 
return Value(({ Value t70638 = element(b_36852, 0.0); (num(t70638) - num(element(a2_36851, 0.0))); }));
}
// arches2 113901
Value f4518(Value sc_37601, Value L3_37602, Value at15_37603, Value out10_37604, Value q2_37605, Value V4_37606) { Globals& G = *now_; 
Value w_37607 = get(sc_37601, NM(4), SITE(44950)); double G17_37608 = 9.0; Value H6_37609 = get(G.METRO_367, NM(444), SITE(44951)); Value S03_37610 = get(out10_37604, NM(77), SITE(44952)); Value S110_37611 = add(S03_37610, get(out10_37604, NM(58), SITE(44953))); Value list5_37612 = get(out10_37604, NM(74), SITE(44954)); double i0_37613 = std::ceil(((num(get(q2_37605, NM(120), SITE(44955))) / G17_37608) - 0.5)); double i1_37614 = (std::floor(((num(get(q2_37605, NM(121), SITE(44956))) / G17_37608) - 0.5)) + 1.0); Value F6_37616 = Value(function(w4520, "F6", 1, {}, 2)); Value B13_37617 = Value(function(w4521, "B13", 1, {F6_37616}, 2));

double x02_37619 = Jmax(num(S03_37610), (i0_37613 * G17_37608)); double x12_37620 = Jmin(num(S110_37611), (i1_37614 * G17_37608));
if (((x12_37620 - x02_37619) < 0.5)) {
return undefined;
}
Value P15_37621 = ({ const Value t72096[] = {sc_37601, out10_37604, Value(x02_37619), Value(x12_37620)}; call(G.cuts_3819, undefined, t72096, uint32_t(4)); });
{ double e_37639 = 0.0;
for (; ({ double t72098 = (e_37639 + 1.0); less(Value(t72098), lengthOf(P15_37621, SITE(44957)), 0); }); (e_37639 = (e_37639 + 1.0))) {
{
Value a2_37640 = element(P15_37621, e_37639); Value b_37641 = element(P15_37621, (e_37639 + 1.0));
(void)({ Value t72099 = G.LEDGE_3812; f4522(a2_37640, b_37641, t72099, F6_37616, Value((num(H6_37609) - 0.5)), 0.3, H6_37609, 0.3, L3_37602, at15_37603); });
(void)({ Value t72101 = ({ const Value t72100[] = {G.LEDGE_3812, Value(0.55)}; call(G.sh_3817, undefined, t72100, uint32_t(2)); }); double t72102 = (num(H6_37609) - 0.5); f4522(a2_37640, b_37641, t72101, F6_37616, Value(t72102), (-0.1), Value((num(H6_37609) - 0.5)), 0.3, L3_37602, at15_37603); });
(void)({ Value t72103 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t72104 = add(H6_37609, Value(0.02)); Value t72105 = add(H6_37609, Value(0.02)); f4522(a2_37640, b_37641, t72103, F6_37616, t72104, 0.3, t72105, (-G.WIDE11_3808), L3_37602, at15_37603); });
(void)({ Value t72107 = ({ const Value t72106[] = {G.LEDGE_3812, Value(0.7)}; call(G.sh_3817, undefined, t72106, uint32_t(2)); }); f4522(a2_37640, b_37641, t72107, B13_37617, H6_37609, 0.0, add(H6_37609, Value(1.1)), 0.0, L3_37602, at15_37603); });
(void)({ Value t72109 = ({ const Value t72108[] = {G.BRICK2_3811, Value(0.7)}; call(G.sh_3817, undefined, t72108, uint32_t(2)); }); f4522(a2_37640, b_37641, t72109, B13_37617, Value((num(H6_37609) - 1.4)), 0.0, H6_37609, 0.0, L3_37602, at15_37603); });
}
} }
{ double i_37642 = (std::floor((x02_37619 / G17_37608)) - 1.0);
for (; ((i_37642 * G17_37608) < x12_37620); (i_37642 = (i_37642 + 1.0))) {
{
double s2_37643 = f4519(i_37642, i0_37613, i1_37614, list5_37612, G17_37608); double was_37644 = f4519((i_37642 - 1.0), i0_37613, i1_37614, list5_37612, G17_37608); double X_37645 = (i_37642 * G17_37608);
if ((((less(Value(X_37645), S03_37610, 3) && less(Value(X_37645), S110_37611, 0)) && !(s2_37643 == was_37644)) && ((s2_37643 == 2.0) || (was_37644 == 2.0)))) {
{
Value p_37650 = ({ const Value t72111 = sc_37601; ({ const Value t72112[] = {Value(X_37645), out10_37604}; invoke(t72111, NM(188), SITE(44958), t72112, uint32_t(2)); }); });
(void)({ const Value t72113 = L3_37602; ({ const Value t72114[] = {({ const Value t72115[] = {p_37650, Value(f4520(p_37650)), Value((num(get(p_37650, NM(215), SITE(44959))) - 1.5))}; call(at15_37603, undefined, t72115, uint32_t(3)); }), ({ const Value t72116[] = {p_37650, Value(f4521(p_37650, F6_37616)), Value((num(get(p_37650, NM(215), SITE(44960))) - 1.5))}; call(at15_37603, undefined, t72116, uint32_t(3)); }), ({ const Value t72117[] = {p_37650, Value(f4521(p_37650, F6_37616)), add(get(p_37650, NM(215), SITE(44961)), H6_37609)}; call(at15_37603, undefined, t72117, uint32_t(3)); }), ({ const Value t72118[] = {p_37650, Value(f4520(p_37650)), add(get(p_37650, NM(215), SITE(44962)), H6_37609)}; call(at15_37603, undefined, t72118, uint32_t(3)); }), ({ const Value t72119[] = {G.BRICK2_3811, Value(0.78)}; call(G.sh_3817, undefined, t72119, uint32_t(2)); }), Value(3.0)}; invoke(t72113, NM(1650), SITE(44963), t72114, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t72121 = (((less(Value(X_37645), S03_37610, 3) && less(Value(X_37645), S110_37611, 0)) && (s2_37643 == 1.0)) && (was_37644 == 1.0)); !t72121 ? Value(t72121) : ({ const Value t72120[] = {list5_37612, Value(i_37642)}; call(G.pierAt_3245, undefined, t72120, uint32_t(2)); }); }))) {
{
Value p_37651 = ({ const Value t72122 = sc_37601; ({ const Value t72123[] = {Value(X_37645), out10_37604}; invoke(t72122, NM(188), SITE(44964), t72123, uint32_t(2)); }); });
for (Walk t72124(listed({Value((f4520(p_37651) - 0.5)), Value((f4521(p_37651, F6_37616) + 0.5))})); t72124.next();) { Value o_37652 = t72124.now();
(void)({ const Value t72125 = sc_37601; ({ const Value t72126[] = {L3_37602, p_37651, at15_37603, o_37652, Value(1.0), Value((num(H6_37609) - 1.4)), Value(1.0), G.CEMENT2_3814}; invoke(t72125, NM(913), SITE(44965), t72126, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_37645), S03_37610, 3) && less(Value(X_37645), S110_37611, 0)) && (!truthy(s2_37643) || !truthy(was_37644))) && !(s2_37643 == was_37644))) {
{
Value p_37653 = ({ const Value t72127 = sc_37601; ({ const Value t72128[] = {Value(X_37645), out10_37604}; invoke(t72127, NM(188), SITE(44966), t72128, uint32_t(2)); }); });
(void)({ const Value t72129 = L3_37602; ({ const Value t72130[] = {({ const Value t72131[] = {p_37653, Value((f4520(p_37653) + 0.3)), Value((num(add(get(p_37653, NM(215), SITE(44967)), H6_37609)) - 1.4))}; call(at15_37603, undefined, t72131, uint32_t(3)); }), ({ const Value t72132[] = {p_37653, Value(f4521(p_37653, F6_37616)), Value((num(add(get(p_37653, NM(215), SITE(44968)), H6_37609)) - 1.4))}; call(at15_37603, undefined, t72132, uint32_t(3)); }), ({ const Value t72133[] = {p_37653, Value(f4521(p_37653, F6_37616)), add(add(get(p_37653, NM(215), SITE(44969)), H6_37609), Value(1.1))}; call(at15_37603, undefined, t72133, uint32_t(3)); }), ({ const Value t72134[] = {p_37653, Value((f4520(p_37653) + 0.3)), add(add(get(p_37653, NM(215), SITE(44970)), H6_37609), Value(1.1))}; call(at15_37603, undefined, t72134, uint32_t(3)); }), ({ const Value t72135[] = {G.LEDGE_3812, Value(0.8)}; call(G.sh_3817, undefined, t72135, uint32_t(2)); }), Value(3.0)}; invoke(t72129, NM(1650), SITE(44971), t72130, uint32_t(6)); }); });
}
}
double u0_37646 = Jmax(x02_37619, X_37645); double u1_37647 = Jmin(x12_37620, (X_37645 + G17_37608));
if (((u1_37647 - u0_37646) < 0.05)) {
continue;
}
Value a2_37648 = ({ const Value t72136 = sc_37601; ({ const Value t72137[] = {Value(u0_37646), out10_37604}; invoke(t72136, NM(188), SITE(44972), t72137, uint32_t(2)); }); }); Value b_37649 = ({ const Value t72138 = sc_37601; ({ const Value t72139[] = {Value(u1_37647), out10_37604}; invoke(t72138, NM(188), SITE(44973), t72139, uint32_t(2)); }); });
if ((s2_37643 == 1.0)) {
{
(void)({ Value t72141 = ({ const Value t72140[] = {G.GIRDER_3813, Value(0.5)}; call(G.sh_3817, undefined, t72140, uint32_t(2)); }); double t72142 = (num(H6_37609) - 1.4); double t72143 = (num(H6_37609) - 1.4); f4522(a2_37648, b_37649, t72141, F6_37616, Value(t72142), 0.0, Value(t72143), (-G.WIDE11_3808), L3_37602, at15_37603); });
}
} else {
if ((s2_37643 == 2.0)) {
(void)({ Value t72145 = ({ const Value t72144[] = {G.BRICK2_3811, Value(0.7)}; call(G.sh_3817, undefined, t72144, uint32_t(2)); }); f4522(a2_37648, b_37649, t72145, B13_37617, Value((-1.5)), 0.0, Value((num(H6_37609) - 1.4)), 0.0, L3_37602, at15_37603); });
}
}
}
} }
double T5_37622 = 36.0;
{ double X_37655 = (std::ceil(((num(S03_37610) - 0.000001) / T5_37622)) * T5_37622);
for (; less(Value(X_37655), S110_37611, 0); (void)(X_37655 = (X_37655 + T5_37622))) {
{
if (!f4523(X_37655, i0_37613, G17_37608, i1_37614)) {
continue;
}
Value p_37656 = ({ const Value t72147 = sc_37601; ({ const Value t72148[] = {Value(X_37655), out10_37604}; invoke(t72147, NM(188), SITE(44974), t72148, uint32_t(2)); }); }); Value y_37657 = H6_37609;
(void)({ const Value t72149 = sc_37601; ({ const Value t72150[] = {L3_37602, p_37656, at15_37603, Value((f4520(p_37656) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3816, y_37657}; invoke(t72149, NM(913), SITE(44975), t72150, uint32_t(9)); }); });
(void)({ const Value t72151 = sc_37601; ({ const Value t72152[] = {L3_37602, p_37656, at15_37603, Value((f4521(p_37656, F6_37616) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3816, y_37657}; invoke(t72151, NM(913), SITE(44976), t72152, uint32_t(9)); }); });
(void)({ const Value t72153 = sc_37601; ({ const Value t72154[] = {L3_37602, p_37656, at15_37603, Value(({ double t72155 = f4520(p_37656); (t72155 - (G.WIDE11_3808 / 2.0)); })), Value((G.WIDE11_3808 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3816, add(y_37657, Value(6.7))}; invoke(t72153, NM(913), SITE(44977), t72154, uint32_t(9)); }); });
if (f4523((X_37655 + T5_37622), i0_37613, G17_37608, i1_37614)) {
{
Value n3_37658 = ({ const Value t72156 = sc_37601; ({ const Value t72157[] = {Value((X_37655 + T5_37622)), out10_37604}; invoke(t72156, NM(188), SITE(44978), t72157, uint32_t(2)); }); });
for (Walk t72158(G.TRACK3_3809); t72158.next();) { Value k_37659 = t72158.now();
for (Walk t72159(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t72159.next();) { const Value t72160 = listOf(t72159.now()); Value h5_37660 = element(t72160, 0.0); Value sag_37661 = element(t72160, 1.0);
(void)({ Value t72163 = ({ const Value t72161[] = {sc_37601, out10_37604, Value(X_37655), Value((f4520(p_37656) - num(k_37659))), add(add(get(p_37656, NM(215), SITE(44979)), y_37657), h5_37660)}; call(G.place5_3806, undefined, t72161, uint32_t(5)); }); f4511(V4_37606, t72163, ({ const Value t72162[] = {sc_37601, out10_37604, Value((X_37655 + T5_37622)), Value((f4520(n3_37658) - num(k_37659))), add(add(get(n3_37658, NM(215), SITE(44980)), y_37657), h5_37660)}; call(G.place5_3806, undefined, t72162, uint32_t(5)); }), sag_37661, 4.0); });
}
}
}
}
}
} }
{ double X_37662 = (std::ceil((num(S03_37610) / 50.0)) * 50.0);
for (; less(Value(X_37662), S110_37611, 0); (void)(X_37662 = (X_37662 + 50.0))) {
if ((({ double t72165 = (X_37662 + 50.0); less(Value(t72165), get(q2_37605, NM(120), SITE(44981)), 1); }) && ({ double t72166 = X_37662; less(Value(t72166), get(q2_37605, NM(121), SITE(44982)), 0); }))) {
(void)({ const Value t72167 = get(out10_37604, NM(456), SITE(44983)); ({ const Value t72168[] = {made(SHAPE(655), {TX(2013), Value(X_37662), Value(X_37662), Value((-1.0)), Value(1.0), made(SHAPE(386), {Value(47.0), Value(function(w4524, "draw", 1, {}, 2))})})}; invoke(t72167, NM(2), SITE(44984), t72168, uint32_t(1)); }); });
}
} }
Value h4_37624 = Value(array()); Value lat2_37625 = Value(array());
{ Value X_37664 = S03_37610;
for (; ({ Value t72171 = X_37664; less(t72171, add(S110_37611, Value(0.1)), 2); }); (void)(X_37664 = ({ Value t72169 = X_37664; add(t72169, Value(G.PACE3_3810)); }))) {
{
Value p_37665 = ({ const Value t72172 = sc_37601; ({ const Value t72173[] = {X_37664, out10_37604}; invoke(t72172, NM(188), SITE(44985), t72173, uint32_t(2)); }); });
(void)({ const Value t72174 = h4_37624; ({ const Value t72175[] = {add(add(get(p_37665, NM(215), SITE(44986)), H6_37609), Value(0.3))}; invoke(t72174, NM(2), SITE(44987), t72175, uint32_t(1)); }); });
(void)({ const Value t72176 = lat2_37625; ({ const Value t72177[] = {Value(f4520(p_37665))}; invoke(t72176, NM(2), SITE(44988), t72177, uint32_t(1)); }); });
}
} }
(void)({ const Value t72178 = get(out10_37604, NM(456), SITE(44989)); ({ const Value t72179[] = {made(SHAPE(656), {TX(2249), S03_37610, Value(true), Value(true), made(SHAPE(657), {Value(true), Value(true), add(TX(1447), get(q2_37605, NM(120), SITE(44990))), get(q2_37605, NM(120), SITE(44991)), get(q2_37605, NM(121), SITE(44992)), Value((i0_37613 * G17_37608)), Value((i1_37614 * G17_37608)), G.TRACK3_3809, h4_37624, lat2_37625})})}; invoke(t72178, NM(2), SITE(44993), t72179, uint32_t(1)); }); });
return undefined;
}
// function 117528
Value w4713(const Call& c) { (void)c;   const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value p_38750 = c[0]; 
return ({ Value t74224 = element(p_38750, 0.0); f4691(t74224, element(p_38750, 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// d 117623
double f4737(Value z_38830, Value skin3_38660, Value O2_38634, Value len2_38403, Box* topH_38438, Value base10_38638, Value E2_38391, Box* hem_38643, Value roof5_38639, Value bay4_38640) { 
const Value t74317 = listOf(f4702(z_38830, O2_38634, len2_38403, topH_38438, base10_38638, E2_38391, hem_38643, roof5_38639, bay4_38640)); Value t_38831 = element(t74317, 0.0); Value b_38832 = element(t74317, 1.0);
return ({ double t74318 = (num(t_38831) - Jmin(3.2, ((num(t_38831) - num(b_38832)) * 0.25))); Jmin(t74318, num(get(skin3_38660, NM(13), SITE(46187)))); });
}
// P15 117778
Value f4775(double e_39053, double g_39054, Value R4_39050, Value x02_39048, Value H6_39047, Value z0_39049) { 
double v_39055 = ((e_39053 / 8.0) * M_PI); double h5_39056 = (((g_39054 / 14.0) * 2.0) * M_PI); Value n4_39057 = listed({Value((std::sin(v_39055) * std::sin(h5_39056))), Value((-std::cos(v_39055))), Value((std::sin(v_39055) * std::cos(h5_39056)))});
return listed({listed({add(Value(({ Value t74452 = element(n4_39057, 0.0); (num(t74452) * num(element(R4_39050, 0.0))); })), x02_39048), ({ Value t74454 = get(H6_39047, NM(8), SITE(46241)); add(t74454, Value(({ Value t74453 = element(n4_39057, 1.0); (num(t74453) * num(element(R4_39050, 1.0))); }))); }), add(z0_39049, Value(({ Value t74455 = element(n4_39057, 2.0); (num(t74455) * num(element(R4_39050, 2.0))); })))}), n4_39057});
}
// m4 117925
Value f4799(Value p_39264, Value s2_39259) { 
return listed({Value((num(s2_39259) * num(element(p_39264, 0.0)))), element(p_39264, 1.0), element(p_39264, 2.0)});
}
Value w4799(const Call& c) { (void)c; const Value s2_39259 = c.fn->held_()[0]; return Value(f4799(c[0], s2_39259)); }
// function 118112
Value w4827(const Call& c) { (void)c;   const Value r_39385 = c.fn->held_()[0];  Value q2_39392 = c[0]; 
return ({ Arr* t74638 = array(2); spread(t74638, q2_39392); t74638->push(add(r_39385, Value(1.0))); Value{t74638}; });
}
// function 141119
Value w4967(const Call& c) { (void)c;     const Value t76784 = listOf(c[0]); Value x_40278 = element(t76784, 0.0); Value y_40279 = element(t76784, 1.0); Value n3_40280 = c[1]; 
return ({ Value t76790 = add(({ Value t76787 = (truthy(n3_40280) ? TX(1941) : TX(1694)); add(t76787, ({ const Value t76785 = x_40278; ({ const Value t76786[] = {Value(2.0)}; invoke(t76785, NM(189), SITE(47553), t76786, uint32_t(1)); }); })); }), TX(1)); add(t76790, ({ const Value t76788 = y_40279; ({ const Value t76789[] = {Value(2.0)}; invoke(t76788, NM(189), SITE(47554), t76789, uint32_t(1)); }); })); });
}
// lines3 146458
Value w5016(const Call& c) { Globals& G = *now_; (void)c;     Value lists_40706 = restArgs(c, 0); 
for (Walk t77650(({ const Value t77651 = lists_40706; invoke(t77651, NM(667), SITE(48038), nullptr, uint32_t(0)); })); t77650.next();) { Value c2_40707 = t77650.now();
for (Walk t77652(listed({get(c2_40707, NM(488), SITE(48039)), get(c2_40707, NM(1196), SITE(48040))})); t77652.next();) { Value v_40708 = t77652.now();
if (truthy(v_40708)) {
(void)({ const Value t77661 = ({ const Value t77660 = ({ Value t77653 = G.LINES4_4612; element(t77653, get(c2_40707, NM(135), SITE(48041))); }); truthy(t77660) ? t77660 : ({ Value t77655; t77655 = ({ const Value t77658 = ({ const Value t77656 = get(v_40708, NM(1885), SITE(48042)); if (t77656.none()) goto L77654; ({ const Value t77657[] = {regex(TX(2684), "g"), TX(2685)}; invoke(t77656, NM(1561), SITE(48043), t77657, uint32_t(2)); }); }); ({ const Value t77659[] = {regex(TX(2686), "g"), TX(2687)}; invoke(t77658, NM(1561), SITE(48044), t77659, uint32_t(2)); }); }); L77654: t77655; }); }); set(v_40708, NM(1885), t77661, SITE(48045)); t77661; });
}
}
}
return undefined;
}
// function 151159
Value w5074(const Call& c) { (void)c;   const Value x_40956 = c.fn->held_()[0];  Value l2_40972 = c[0]; 
return get(({ const Value t78209 = x_40956; ({ const Value t78210[] = {l2_40972}; invoke(t78209, NM(26), SITE(48415), t78210, uint32_t(1)); }); }), NM(27), SITE(48416));
}
// idle 156504
Value w5184(const Call& c) { (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* ready7_41063 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_41117 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_41417 = c[0]; Value id_41418 = c[1]; 
(void)({ const Value t79205[] = {s2_41417}; call(free4_41087, undefined, t79205, uint32_t(1)); });
Value c2_41419 = ({ const Value t79206[] = {s2_41417, id_41418}; call(own9_41062->v, undefined, t79206, uint32_t(2)); });
(void)({ const Value t79207[] = {({ const Value t79212 = ({ Value t79209; t79209 = ({ const Value t79210 = c2_41419; if (t79210.none()) goto L79208; get(t79210, NM(1985), SITE(49428)); }); L79208: t79209; }); !truthy(t79212) ? t79212 : ({ const Value t79211[] = {s2_41417, c2_41419}; call(ready7_41063->v, undefined, t79211, uint32_t(2)); }); }), TX(2990)}; call(need3_41058, undefined, t79207, uint32_t(2)); });
(void)f5099(s2_41417, c2_41419, TX(2949), stamp3_41061, note2_41054);
return undefined;
}
// ok 156546
Value w5189(const Call& c) { (void)c;      
return Value(true);
}
// slow5 158497
Value f5307(Value part2_41826, double v_41827, Value c2_41791) { 
(void)({ const double t80385 = ({ double t80384 = Jmin(num(element(c2_41791, part2_41826)), 2.0); Jmax(t80384, (num(element(c2_41791, part2_41826)) - v_41827)); }); put(c2_41791, part2_41826, Value(t80385)); t80385; });
return undefined;
}
// function 160629
Value w5436(const Call& c) { (void)c;     Value x_42324 = c[0]; 
return get(x_42324, NM(2114), SITE(52529));
}
// row7 160815
Value f5472(Value r_42408, Value s2_42366) { Globals& G = *now_; 
return ({ const Value t82764[] = {get(get(r_42408, NM(581), SITE(52857)), NM(64), SITE(52858)), listed({TX(3664), get(get(r_42408, NM(581), SITE(52859)), NM(208), SITE(52860))}), made(SHAPE(864), {({ const Value t82765[] = {get(r_42408, NM(581), SITE(52861)), s2_42366}; call(G.shortly_5165, undefined, t82765, uint32_t(2)); }), get(r_42408, NM(2151), SITE(52862)), get(r_42408, NM(879), SITE(52863))})}; call(G.go_5175, undefined, t82764, uint32_t(3)); });
}
Value w5472(const Call& c) { (void)c; const Value s2_42366 = c.fn->held_()[0]; return Value(f5472(c[0], s2_42366)); }
// function 161857
Value w5536(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42662 = c[0]; 
(void)({ const Value t83357[] = {p2_42662, listed({listed({TX(3867), Value(0.295), Value(0.052), TX(3868)}), listed({TX(3869), Value(0.242), Value(0.052), TX(3868)}), listed({Value(toStr(({ const Value t83358 = get(s2_42616, NM(2103), SITE(53272)); !t83358.none() ? t83358 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3729)})}), made(SHAPE(877), {Value(0.62), Value(0.36), TX(3870), TX(3871)})}; call(G.plate3_1727, undefined, t83357, uint32_t(3)); });
(void)({ const Value t83359 = p2_42662; ({ const Value t83360[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3872)}; invoke(t83359, NM(236), SITE(53273), t83360, uint32_t(3)); }); });
return undefined;
}
// function 161983
Value w5575(const Call& c) { (void)c;     Value p3_42738 = c[0]; 
(void)({ const Value t83548 = p3_42738; ({ const Value t83549[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3928)}; invoke(t83548, NM(236), SITE(53367), t83549, uint32_t(2)); }); });
(void)({ const Value t83550 = p3_42738; ({ const Value t83551[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1748), Value(0.01)}; invoke(t83550, NM(190), SITE(53368), t83551, uint32_t(7)); }); });
return undefined;
}
// function 163170
Value w5650(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43063 = c[0]; 
for (Walk t84193(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t84193.next();) { const Value t84194 = listOf(t84193.now()); Value a2_43064 = element(t84194, 0.0); Value b_43065 = element(t84194, 1.0); Value r_43066 = element(t84194, 2.0); Value n3_43067 = element(t84194, 3.0);
{
{ double q3_43068 = 0.0;
for (; less(Value(q3_43068), n3_43067, 0); (q3_43068 = (q3_43068 + 1.0))) {
(void)({ const Value t84196 = p2_43063; ({ const Value t84197[] = {a2_43064, b_43065, Value(function(w5651, "", 1, {r_43066}, 2)), Value((({ double t84198 = q3_43068; (t84198 * num(G.TAU72_5258)); }) / num(n3_43067)))}; invoke(t84196, NM(447), SITE(53793), t84197, uint32_t(4)); }); });
} }
(void)({ const Value t84199 = p2_43063; ({ const Value t84200[] = {a2_43064, b_43065, r_43066, TX(4027), TX(3917), Value(0.006)}; invoke(t84199, NM(137), SITE(53794), t84200, uint32_t(6)); }); });
(void)({ const Value t84201 = p2_43063; ({ const Value t84202[] = {a2_43064, b_43065, Value((num(r_43066) * 0.3)), TX(4028), Value(0.0)}; invoke(t84201, NM(137), SITE(53795), t84202, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164043
Value w5723(const Call& c) { (void)c;     Value q2_43329 = c[0]; 
return Value((num(q2_43329) * 0.8));
}
// function 165015
Value w5817(const Call& c) { (void)c;     Value p2_43569 = c[0]; 
return ({ const Value t85824 = p2_43569; ({ const Value t85825[] = {Value(0.0), Value(0.0), Value(function(w5818, "", 1, {}, 2))}; invoke(t85824, NM(447), SITE(54630), t85825, uint32_t(3)); }); });
}
// function 166015
Value w5851(const Call& c) { (void)c;     Value p2_43693 = c[0]; 
return f5834(p2_43693, undefined);
}
// function 166036
Value w5860(const Call& c) { (void)c;   const Value t_43702 = c.fn->held_()[0]; const Value X_43698 = c.fn->held_()[1]; const Value u_43703 = c.fn->held_()[2];  Value p_43707 = c[0]; 
if (less(t_43702, Value(10.6), 1)) {
(void)({ const Value t86205 = p_43707; ({ const Value t86206[] = {add(X_43698, Value(1.62)), Value(0.0), Value(function(w5861, "", 1, {}, 2))}; invoke(t86205, NM(447), SITE(54825), t86206, uint32_t(3)); }); });
} else {
(void)({ const Value t86207 = p_43707; ({ const Value t86208[] = {X_43698, Value(0.12), Value(function(w5862, "", 1, {u_43703, t_43702}, 2))}; invoke(t86207, NM(447), SITE(54826), t86208, uint32_t(3)); }); });
}
return undefined;
}
// function 166438
Value w5980(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44043 = c.fn->held_()[0]; const Value t_44053 = c.fn->held_()[1]; const double hit2_44045 = num(c.fn->held_()[2]);  Value p_44061 = c[0]; 
return ({ const Value t86847[] = {p_44061, get(P15_44043, NM(356), SITE(55278)), f5976(t_44053, hit2_44045), Value(0.0)}; call(G.mesh_1767, undefined, t86847, uint32_t(4)); });
}
// function 167136
Value w6131(const Call& c) { (void)c;   const Value X_44646 = c.fn->held_()[0]; const double u_44660 = num(c.fn->held_()[1]); const double jack2_44661 = num(c.fn->held_()[2]); const double F6_44645 = num(c.fn->held_()[3]); const double y02_44647 = num(c.fn->held_()[4]); const double y12_44648 = num(c.fn->held_()[5]); const Value t_44654 = c.fn->held_()[6]; const Value y_44659 = c.fn->held_()[7]; const bool old3_44655 = truthy(c.fn->held_()[8]); const Value i1_44640 = c.fn->held_()[9]; const Value i2_44641 = c.fn->held_()[10]; const Value c2_44639 = c.fn->held_()[11]; const Value G17_44642 = c.fn->held_()[12];  Value p_44664 = c[0]; 
(void)({ const Value t87926 = p_44664; ({ const Value t87927[] = {add(add(X_44646, Value(u_44660)), Value(jack2_44661)), Value(F6_44645), Value(function(w6132, "", 1, {Value(jack2_44661), Value(y02_44647), Value(y12_44648), t_44654, y_44659, Value(F6_44645)}, 2))}; invoke(t87926, NM(447), SITE(55918), t87927, uint32_t(3)); }); });
(void)({ const Value t87928 = p_44664; ({ const Value t87929[] = {add(X_44646, Value(u_44660)), y_44659, Value(function(w6133, "", 1, {Value(old3_44655), i1_44640, i2_44641, c2_44639, G17_44642}, 2))}; invoke(t87928, NM(447), SITE(55919), t87929, uint32_t(3)); }); });
return undefined;
}
// talk2 168155
Value f6156(Value ctx_44779, Value st4_44780, Value id_44781) { Globals& G = *now_; 
Value q2_44782 = get(st4_44780, NM(2094), SITE(56022));
(void)({ const Value t88122[] = {G.soon_5509}; call(global(NM(1240), SITE(56023)), undefined, t88122, uint32_t(1)); });
if ((!truthy(q2_44782) || !truthy(ctx_44779))) {
return undefined;
}
(void)({ const Value t88123 = G.voice2_5507; ({ const Value t88124[] = {ctx_44779, get(st4_44780, NM(435), SITE(56024))}; invoke(t88123, NM(597), SITE(56025), t88124, uint32_t(2)); }); });
Value now4_44783 = call(G.clock3_5510, undefined, nullptr, uint32_t(0)); double rest5_44784 = (num(G.until_5508) - num(now4_44783)); double first3_44785 = Jmax(0.0, (-num(get(q2_44782, NM(147), SITE(56026)))));
if ((((rest5_44784 <= 0.0) || (rest5_44784 > 1.6)) || !truthy(get(get(G.voice2_5507, NM(126), SITE(56027)), NM(192), SITE(56028))))) {
(void)({ const Value t88125 = G.voice2_5507; invoke(t88125, NM(971), SITE(56029), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t88126 = ((rest5_44784 > first3_44785) && (rest5_44784 <= 1.6)); !t88126 ? Value(t88126) : get(get(G.voice2_5507, NM(126), SITE(56030)), NM(192), SITE(56031)); }))) {
{
(void)({ const double t88127 = Jmin(num(get(q2_44782, NM(147), SITE(56032))), ((-rest5_44784) - 0.12)); set(q2_44782, NM(147), Value(t88127), SITE(56033)); t88127; });
(void)(G.soon_5509 = ({ const Value t88128[] = {Value(function(w6158, "", 0, {st4_44780, q2_44782, id_44781}, 2)), Value(((rest5_44784 + 0.12) * 1000.0))}; call(global(NM(1060), SITE(56034)), undefined, t88128, uint32_t(2)); }));
}
} else {
(void)f6157(first3_44785, id_44781, st4_44780, q2_44782);
}
return undefined;
}
// far7 174213
Value f6267(Value q2_45282, Value p2_45278, Value f3_45268) { Globals& G = *now_; 
(void)({ const Value t89146[] = {p2_45278, q2_45282, get(f3_45268, NM(218), SITE(56883)), Value(0.1)}; call(G.sleeve_5770, undefined, t89146, uint32_t(4)); });
return undefined;
}
// function 178395
Value w6320(const Call& c) { (void)c;     Value n3_45460 = c[0]; 
return add(n3_45460, TX(2846));
}
// function 179993
Value w6353(const Call& c) { (void)c;      
return f6351(TX(707));
}
// max 1592
Value w6591(const Call& c) { (void)c;      
return Value(14000.0);
}
// live 2238
Value w6640(const Call& c) { (void)c;   const Value SANS3_46211 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2];  Value p_46857 = c[0]; Value S37_46858 = c[1]; Value D10_46859 = c[2]; Value v_46860 = c[3]; 
Value t_46861 = get(v_46860, NM(147), SITE(61304)); Value I2_46862 = TX(5585);
(void)({ const Value t94112 = p_46857; ({ const Value t94113[] = {Value(toStr(get(v_46860, NM(927), SITE(61305)))), Value((-45.5)), Value(60.0), Value(11.5), I2_46862, ({ Obj* t94114 = object(2); copyInto(t94114, SANS3_46211); t94114->put(NM(2510), Value(25.0)); Value{t94114}; })}; invoke(t94112, NM(2557), SITE(61306), t94113, uint32_t(6)); }); });
(void)({ const Value t94115 = p_46857; ({ const Value t94116[] = {get(v_46860, NM(35), SITE(61307)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t94117 = v_46860; ({ const Value t94118[] = {I2_46862, TX(5586)}; invoke(t94117, NM(254), SITE(61308), t94118, uint32_t(2)); }); }), ({ Obj* t94119 = object(2); copyInto(t94119, SANS3_46211); t94119->put(NM(2510), Value(9.0)); Value{t94119}; })}; invoke(t94115, NM(2557), SITE(61309), t94116, uint32_t(6)); }); });
(void)({ const Value t94120 = p_46857; ({ const Value t94121[] = {Value(106.0), Value((-49.0)), ({ const Value t94122[] = {Value(((-120.0) + (240.0 * num(({ const Value t94123[] = {Value((num((truthy(get(v_46860, NM(126), SITE(61311))) ? ({ const Value t94124 = get(t_46861, NM(2530), SITE(61310)); truthy(t94124) ? t94124 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94123, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94122, uint32_t(1)); }), TX(5223), Value(33.0), Value(2.6), TX(5570), Value(8.0)}; invoke(t94120, NM(579), SITE(61312), t94121, uint32_t(8)); }); });
(void)({ const Value t94125 = p_46857; ({ const Value t94126[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5587)}; invoke(t94125, NM(246), SITE(61313), t94126, uint32_t(4)); }); });
(void)({ const Value t94127 = p_46857; ({ const Value t94128[] = {Value(106.0), Value(47.0), ({ const Value t94129[] = {Value(((-120.0) + (240.0 * num(({ const Value t94130[] = {Value(((num(({ const Value t94131 = get(t_46861, NM(2564), SITE(61314)); !t94131.none() ? t94131 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94130, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94129, uint32_t(1)); }), TX(5223), Value(33.0), Value(2.6), TX(5570), Value(8.0)}; invoke(t94127, NM(579), SITE(61315), t94128, uint32_t(8)); }); });
(void)({ const Value t94132 = p_46857; ({ const Value t94133[] = {Value(106.0), Value(47.0), Value(5.0), TX(5587)}; invoke(t94132, NM(246), SITE(61316), t94133, uint32_t(4)); }); });
(void)({ const Value t94134 = p_46857; ({ const Value t94135[] = {Value((-48.0)), Value(0.0), ({ const Value t94136 = p_46857; ({ const Value t94137[] = {S37_46858, get(v_46860, NM(0), SITE(61317))}; invoke(t94136, NM(1411), SITE(61318), t94137, uint32_t(2)); }); }), TX(5223), Value(78.0), Value(4.0), TX(5570), Value(16.0)}; invoke(t94134, NM(579), SITE(61319), t94135, uint32_t(8)); }); });
(void)({ const Value t94138 = p_46857; ({ const Value t94139[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t94140 = p_46857; ({ const Value t94141[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5588), TX(1761)}; invoke(t94140, NM(1092), SITE(61320), t94141, uint32_t(6)); }); })}; invoke(t94138, NM(246), SITE(61321), t94139, uint32_t(4)); }); });
return undefined;
}
// function 2330
Value w6647(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_46900 = c.fn->held_()[1]; const Value W9_46903 = c.fn->held_()[2];  const Value t94265 = listOf(c[0]); Value x_46909 = element(t94265, 0.0); Value y_46910 = element(t94265, 1.0); Value i_46911 = c[1]; 
double r_46912 = (less(i_46911, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_46913 = 0.0;
for (; (k_46913 <= 4.0); (k_46913 = (k_46913 + 1.0))) {
{
Value a2_46914 = ({ const Value t94267[] = {Value(((-60.0) + (k_46913 * 30.0)))}; call(clk2_46197, undefined, t94267, uint32_t(1)); }); double c2_46915 = std::cos(num(a2_46914)); double s2_46916 = std::sin(num(a2_46914));
(void)({ const Value t94268 = p_46900; ({ const Value t94269[] = {((equal(i_46911, Value(3.0)) ? (k_46913 == 0.0) : (!equal(i_46911, Value(1.0)) && (k_46913 == 4.0))) ? TX(5614) : W9_46903), Value((truthy(Jmod(k_46913, 2.0)) ? 0.9 : 1.6)), add(x_46909, Value((c2_46915 * r_46912))), add(add(y_46910, Value(6.0)), Value((s2_46916 * r_46912))), add(x_46909, Value((c2_46915 * (r_46912 - 4.4)))), add(add(y_46910, Value(6.0)), Value((s2_46916 * (r_46912 - 4.4))))}; invoke(t94268, NM(48), SITE(61398), t94269, uint32_t(6)); }); });
}
} }
(void)({ const Value t94270 = p_46900; ({ const Value t94271[] = {element(listed({TX(5172), TX(5174), TX(5179), TX(5176)}), i_46911), x_46909, add(y_46910, Value((less(i_46911, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1620), made(SHAPE(1164), {Value(4.6), Value(26.0)})}; invoke(t94270, NM(103), SITE(61399), t94271, uint32_t(6)); }); });
return undefined;
}
// max 2422
Value w6654(const Call& c) { (void)c;     Value r_46972 = c[0]; 
return Value((std::ceil(((num(r_46972) * 1.1) / 1000.0)) * 1000.0));
}
// live 3040
Value w6712(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_46200 = c.fn->held_()[0]; const Value fuel2_46203 = c.fn->held_()[1]; const Value oilT2_46201 = c.fn->held_()[2]; const Value water5_46202 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value clamp54_46199 = c.fn->held_()[5]; const Value SANS3_46211 = c.fn->held_()[6]; const Value SOFT9_46215 = c.fn->held_()[7]; const Value TOP13_46219 = c.fn->held_()[8]; const Value bodyOf3_46209 = c.fn->held_()[9]; const Value U2_46208 = c.fn->held_()[10];  Value p_47373 = c[0]; Value S37_47374 = c[1]; Value D10_47375 = c[2]; Value v_47376 = c[3]; 
Value t_47377 = get(v_47376, NM(147), SITE(62020)); Value O2_47378 = TX(5248); Value hub2_47379 = TX(5280);
(void)({ const Value t95370 = listed({({ const Value t95366[] = {t_47377}; call(oilP2_46200, undefined, t95366, uint32_t(1)); }), ({ const Value t95367[] = {t_47377, D10_47375}; call(fuel2_46203, undefined, t95367, uint32_t(2)); }), ({ const Value t95368[] = {t_47377}; call(oilT2_46201, undefined, t95368, uint32_t(1)); }), ({ const Value t95369[] = {t_47377}; call(water5_46202, undefined, t95369, uint32_t(1)); })}); ({ const Value t95371[] = {Value(function(w6713, "", 2, {p_47373, clk2_46197, clamp54_46199, O2_47378, hub2_47379, self}, 2))}; invoke(t95370, NM(21), SITE(62021), t95371, uint32_t(1)); }); });
(void)({ const Value t95377 = listed({listed({TX(5518), ({ const Value t95372 = get(v_47376, NM(126), SITE(62022)); !truthy(t95372) ? t95372 : Value(!truthy(get(t_47377, NM(2370), SITE(62023)))); })}), listed({TX(5518), ({ const Value t95375 = ({ const Value t95373 = get(v_47376, NM(126), SITE(62024)); !truthy(t95373) ? t95373 : get(t_47377, NM(2370), SITE(62025)); }); !truthy(t95375) ? t95375 : Value(less(({ const Value t95374 = get(t_47377, NM(2530), SITE(62026)); truthy(t95374) ? t95374 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95376 = get(v_47376, NM(126), SITE(62027)); !truthy(t95376) ? t95376 : Value(!!truthy(get(t_47377, NM(2571), SITE(62028)))); })}), listed({TX(5518), Value(!!truthy(get(t_47377, NM(579), SITE(62029))))})}); ({ const Value t95378[] = {Value(function(w6714, "", 2, {p_47373}, 2))}; invoke(t95377, NM(21), SITE(62030), t95378, uint32_t(1)); }); });
(void)({ const Value t95379 = p_47373; ({ const Value t95380[] = {get(v_47376, NM(35), SITE(62031)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t95381 = v_47376; ({ const Value t95382[] = {TX(5769), TX(5775)}; invoke(t95381, NM(254), SITE(62032), t95382, uint32_t(2)); }); }), ({ Obj* t95383 = object(2); copyInto(t95383, SANS3_46211); t95383->put(NM(2510), Value(14.0)); Value{t95383}; })}; invoke(t95379, NM(2557), SITE(62033), t95380, uint32_t(6)); }); });
(void)f6546(p_47373, get(v_47376, NM(927), SITE(62034)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT9_46215);
for (Walk t95384(listed({listed({Value((-58.0)), ({ const Value t95386[] = {Value(((-128.0) + (256.0 * num(f6551(v_47376, (less(({ const Value t95387 = get(get(D10_47375, NM(957), SITE(62035)), NM(2359), SITE(62036)); truthy(t95387) ? t95387 : Value(0.0); }), Value(215.0), 1) ? f6547(D10_47375, TOP13_46219, bodyOf3_46209) : Value(220.0)), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95386, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t95388 = p_47373; ({ const Value t95389[] = {S37_47374, get(v_47376, NM(0), SITE(62037))}; invoke(t95388, NM(1411), SITE(62038), t95389, uint32_t(2)); }); })})})); t95384.next();) { const Value t95385 = listOf(t95384.now()); Value x_47387 = element(t95385, 0.0); Value w_47388 = element(t95385, 1.0);
{
(void)({ const Value t95390 = p_47373; ({ const Value t95391[] = {x_47387, Value((-4.0)), w_47388, TX(5223), Value(46.0), Value(4.2), O2_47378, Value(0.0)}; invoke(t95390, NM(579), SITE(62039), t95391, uint32_t(8)); }); });
(void)({ const Value t95392 = p_47373; ({ const Value t95393[] = {x_47387, Value((-4.0)), Value(9.5), hub2_47379}; invoke(t95392, NM(246), SITE(62040), t95393, uint32_t(4)); }); });
(void)({ const Value t95394 = p_47373; ({ const Value t95395[] = {x_47387, Value((-4.0)), Value(9.5), Value(1.0), TX(5421)}; invoke(t95394, NM(47), SITE(62041), t95395, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4208
Value w6777(const Call& c) { (void)c;   const Value g_47796 = c.fn->held_()[0];  Value s2_47797 = c[0]; 
return ({ const Value t96103 = g_47796; ({ Arr* t96104 = array(1); spread(t96104, s2_47797); const Value t96104r = invoke(t96103, NM(43), SITE(62495), t96104->a, uint32_t(t96104->n)); keep(t96104); t96104r; }); });
}
// rnd5 4227
double f6781(Box* s2_47817) { 
return (num((s2_47817->v = Value(Jmod((num(s2_47817->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 4882
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     Value p_48198 = c[0]; Value S37_48199 = c[1]; Value D10_48200 = c[2]; 
Value x_48201 = get(p_48198, NM(7), SITE(63154));
(void)({ const Value t97115 = p_48198; ({ const Value t97116[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1761), TX(5533), Value(1.4)}; invoke(t97115, NM(107), SITE(63155), t97116, uint32_t(8)); }); });
(void)({ const Value t97117 = p_48198; ({ const Value t97118[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5953)}; invoke(t97117, NM(2569), SITE(63156), t97118, uint32_t(5)); }); });
for (Walk t97119(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t97119.next();) { const Value t97120 = listOf(t97119.now()); Value a2_48202 = element(t97120, 0.0); Value b_48203 = element(t97120, 1.0);
(void)({ const Value t97121 = p_48198; ({ const Value t97122[] = {a2_48202, b_48203, Value(4.6), Value((num(a2_48202) * num(b_48203)))}; invoke(t97121, NM(2572), SITE(63157), t97122, uint32_t(4)); }); });
}
for (Walk t97123(listed({listed({Value((-101.0)), Value((-48.0)), TX(5954), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5172), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t97125[] = {D10_48200}; call(G.two_124, undefined, t97125, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5180), Value(0.0)})})); t97123.next();) { const Value t97124 = listOf(t97123.now()); Value px3_48204 = element(t97124, 0.0); Value py2_48205 = element(t97124, 1.0); Value name_48206 = element(t97124, 2.0); Value yel_48207 = element(t97124, 3.0);
{
(void)({ const Value t97126 = p_48198; ({ const Value t97127[] = {px3_48204, py2_48205, Value(26.0), TX(5411)}; invoke(t97126, NM(246), SITE(63158), t97127, uint32_t(4)); }); });
(void)({ const Value t97128 = p_48198; ({ const Value t97129[] = {px3_48204, py2_48205, Value(25.4), Value(1.4), TX(5955)}; invoke(t97128, NM(47), SITE(63159), t97129, uint32_t(5)); }); });
(void)({ const Value t97130 = p_48198; ({ const Value t97131[] = {px3_48204, py2_48205, Value(23.4), TX(5956)}; invoke(t97130, NM(246), SITE(63160), t97131, uint32_t(4)); }); });
if (truthy(yel_48207)) {
{
(void)({ const Value t97132 = TX(5957); set(x_48201, NM(25), t97132, SITE(63161)); t97132; });
(void)({ const Value t97133 = x_48201; invoke(t97133, NM(174), SITE(63162), nullptr, uint32_t(0)); });
(void)({ const Value t97134 = x_48201; ({ const Value t97135[] = {px3_48204, py2_48205, Value(23.4), ({ const Value t97136[] = {Value(118.0)}; call(G.clk_101, undefined, t97136, uint32_t(1)); }), ({ const Value t97137[] = {Value(242.0)}; call(G.clk_101, undefined, t97137, uint32_t(1)); })}; invoke(t97134, NM(190), SITE(63163), t97135, uint32_t(5)); }); });
(void)({ const Value t97138 = x_48201; invoke(t97138, NM(176), SITE(63164), nullptr, uint32_t(0)); });
}
}
{ double i_48208 = 0.0;
for (; (i_48208 <= 6.0); (i_48208 = (i_48208 + 1.0))) {
{
Value a2_48209 = ({ const Value t97140[] = {Value(((-116.0) + (i_48208 * 38.7)))}; call(G.clk_101, undefined, t97140, uint32_t(1)); }); double c2_48210 = std::cos(num(a2_48209)); double s2_48211 = std::sin(num(a2_48209));
(void)({ const Value t97141 = p_48198; ({ const Value t97142[] = {TX(5232), Value((truthy(Jmod(i_48208, 2.0)) ? 1.2 : 2.2)), add(px3_48204, Value((c2_48210 * 22.0))), add(py2_48205, Value((s2_48211 * 22.0))), add(px3_48204, Value((c2_48210 * 16.5))), add(py2_48205, Value((s2_48211 * 16.5)))}; invoke(t97141, NM(48), SITE(63165), t97142, uint32_t(6)); }); });
}
} }
(void)({ const Value t97143 = p_48198; ({ const Value t97144[] = {name_48206, px3_48204, add(py2_48205, Value(15.5)), Value(7.0), (truthy(yel_48207) ? TX(578) : TX(5958)), made(SHAPE(1203), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t97143, NM(103), SITE(63166), t97144, uint32_t(6)); }); });
}
}
(void)({ const Value t97145 = p_48198; ({ const Value t97146[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4589)}; invoke(t97145, NM(246), SITE(63167), t97146, uint32_t(4)); }); });
(void)({ const Value t97147 = p_48198; ({ const Value t97148[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5959)}; invoke(t97147, NM(47), SITE(63168), t97148, uint32_t(5)); }); });
(void)({ const Value t97149 = p_48198; ({ const Value t97150[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5960), TX(5961)}; invoke(t97149, NM(712), SITE(63169), t97150, uint32_t(5)); }); });
(void)({ const Value t97151 = p_48198; ({ const Value t97152[] = {S37_48199, Value(78.0), made(SHAPE(1152), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5366), TX(5366), TX(5962)}), TX(5963)})}; invoke(t97151, NM(2558), SITE(63170), t97152, uint32_t(3)); }); });
(void)({ const Value t97153 = p_48198; ({ const Value t97154[] = {S37_48199, get(S37_48199, NM(1126), SITE(63171)), get(S37_48199, NM(303), SITE(63172)), Value(79.4), Value(3.4), TX(5963)}; invoke(t97153, NM(929), SITE(63173), t97154, uint32_t(6)); }); });
(void)({ const Value t97155 = p_48198; ({ const Value t97156[] = {S37_48199, Value(56.0), Value(14.5), TX(5366), made(SHAPE(1153), {G.WERKS_129, TX(5963)})}; invoke(t97155, NM(2559), SITE(63174), t97156, uint32_t(5)); }); });
(void)({ const Value t97157 = p_48198; ({ const Value t97158[] = {add(add(TX(5220), get(S37_48199, NM(2560), SITE(63175))), TX(5964)), Value(0.0), Value(21.0), Value(7.6), TX(5587), made(SHAPE(1196), {TX(5663), Value(700.0), Value(60.0)})}; invoke(t97157, NM(37), SITE(63176), t97158, uint32_t(6)); }); });
(void)({ const Value t97159 = p_48198; ({ const Value t97160[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5965), TX(5966), Value(1.4)}; invoke(t97159, NM(284), SITE(63177), t97160, uint32_t(8)); }); });
return undefined;
}
// pos 5924
Value w6943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48645 = c[0]; Value r_48646 = c[1]; 
Value f3_48647 = ({ const Value t98679[] = {Value((num(r_48646) / num(get(S37_48645, NM(303), SITE(64128)))))}; call(G.clamp2_100, undefined, t98679, uint32_t(1)); });
return listed({({ const Value t98680 = self; ({ const Value t98681[] = {f3_48647}; invoke(t98680, NM(108), SITE(64129), t98681, uint32_t(1)); }); }), Value((num(({ const Value t98682 = self; ({ const Value t98683[] = {f3_48647}; invoke(t98682, NM(550), SITE(64130), t98683, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// function 6638
Value w7022(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_48954 = c.fn->held_()[0]; const Value quiet4_48963 = c.fn->held_()[1]; const Value D10_48955 = c.fn->held_()[2]; const Value S37_48956 = c.fn->held_()[3]; const Value t_48951 = c.fn->held_()[4]; const Value o_48952 = c.fn->held_()[5]; const double rpm_48979 = num(c.fn->held_()[6]); const bool on13_48965 = truthy(c.fn->held_()[7]); const Value L3_48964 = c.fn->held_()[8]; const Value v_48986 = c.fn->held_()[9]; const double first3_48974 = num(c.fn->held_()[10]); const Value last4_48973 = c.fn->held_()[11]; const Value said_48988 = c.fn->held_()[12]; const Value lit7_48987 = c.fn->held_()[13];  Value k_49010 = c[0]; Value i_49011 = c[1]; 
Value p_49012 = ({ const Value t99721[] = {x_48954, k_49010}; construct(G.Pen_111, t99721, uint32_t(2)); });
(void)({ const Value t99722 = get(self, NM(966), SITE(64987)); set(p_49012, NM(310), t99722, SITE(64988)); t99722; });
(void)({ const Value t99723 = quiet4_48963; set(p_49012, NM(2158), t99723, SITE(64989)); t99723; });
if (!truthy(i_49011)) {
(void)({ const Value t99724 = self; ({ const Value t99725[] = {p_49012, D10_48955, S37_48956, t_48951, o_48952, Value(rpm_48979), Value(on13_48965), Value((truthy(get(element(get(L3_48964, NM(2594), SITE(64992)), 0.0), NM(152), SITE(64993))) ? (num(get(element(get(L3_48964, NM(2594), SITE(64990)), 0.0), NM(152), SITE(64991))) / num(k_49010)) : 0.0))}; invoke(t99724, NM(1040), SITE(64994), t99725, uint32_t(8)); }); });
} else {
(void)({ const double t99726 = 0.0; set(v_48986, NM(2460), Value(t99726), SITE(64995)); t99726; });
}
(void)({ const bool t99727 = (first3_48974 < 0.5); set(p_49012, NM(341), Value(t99727), SITE(64996)); t99727; });
(void)({ const Value t99728 = (((less(last4_48973, Value(0.97), 0) && !truthy(get(D10_48955, NM(2010), SITE(64997)))) && !truthy(get(D10_48955, NM(2585), SITE(64998)))) ? Value(array()) : null); set(p_49012, NM(119), t99728, SITE(64999)); t99728; });
Value f3_49013 = element(get(L3_48964, NM(2594), SITE(65000)), i_49011);
if (truthy(said_48988)) {
{
(void)({ const double t99730 = (truthy(get(f3_49013, NM(152), SITE(65003))) ? (({ Value t99729 = get(f3_49013, NM(250), SITE(65001)); (num(t99729) - num(get(f3_49013, NM(7), SITE(65002)))); }) / num(k_49010)) : 0.0); set(said_48988, NM(7), Value(t99730), SITE(65004)); t99730; });
(void)({ const double t99732 = (truthy(get(f3_49013, NM(152), SITE(65007))) ? (({ Value t99731 = get(f3_49013, NM(154), SITE(65005)); (num(t99731) - num(get(f3_49013, NM(8), SITE(65006)))); }) / num(k_49010)) : 0.0); set(said_48988, NM(8), Value(t99732), SITE(65008)); t99732; });
(void)({ const double t99733 = (truthy(get(f3_49013, NM(152), SITE(65010))) ? (num(get(f3_49013, NM(152), SITE(65009))) / num(k_49010)) : 999.0); set(said_48988, NM(152), Value(t99733), SITE(65011)); t99733; });
}
}
(void)({ const Value t99734 = said_48988; set(p_49012, NM(535), t99734, SITE(65012)); t99734; });
(void)({ const Value t99735 = get(D10_48955, NM(818), SITE(65013)); ({ const Value t99736[] = {D10_48955, p_49012, S37_48956, self, v_48986}; invoke(t99735, NM(241), SITE(65014), t99736, uint32_t(5)); }); });
(void)({ const Value t99737 = null; set(p_49012, NM(535), t99737, SITE(65015)); t99737; });
(void)({ Value t99739; t99739 = ({ const Value t99740 = get(D10_48955, NM(376), SITE(65016)); if (t99740.none()) goto L99738; ({ const Value t99741[] = {D10_48955, p_49012, S37_48956, self}; invoke(t99740, NM(241), SITE(65017), t99741, uint32_t(4)); }); }); L99738: t99739; });
(void)({ const Value t99742 = get(p_49012, NM(119), SITE(65018)); put(lit7_48987, i_49011, t99742); t99742; });
(void)({ const Value t99743 = null; set(p_49012, NM(119), t99743, SITE(65019)); t99743; });
return undefined;
}
// spoken 6738
Value w7029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49053 = c[0]; Value L3_49054 = c[1]; Value v_49055 = c[2]; 
double y_49056 = (num(get(L3_49054, NM(1925), SITE(65105))) - 21.0); const Value t99827 = listOf(get(self, NM(2581), SITE(65106))); Value g_49057 = element(t99827, 0.0); Value s2_49058 = element(t99827, 1.0); const Value t99828 = listOf(get(L3_49054, NM(2594), SITE(65107))); Value a2_49059 = element(t99828, 0.0); Value b_49060 = element(t99828, 1.0);
(void)({ const Value t99829 = TX(2477); set(x_49053, NM(1782), t99829, SITE(65108)); t99829; });
if (truthy(({ const Value t99830 = g_49057; !truthy(t99830) ? t99830 : b_49060; }))) {
{
(void)({ const Value t99833 = ({ const Value t99831[] = {({ const Value t99832[] = {Value((num(get(a2_49059, NM(152), SITE(65109))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_100, undefined, t99832, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t99831, uint32_t(2)); }); set(x_49053, NM(24), t99833, SITE(65110)); t99833; });
(void)({ const Value t99834 = get(G.C_30, NM(882), SITE(65111)); set(x_49053, NM(25), t99834, SITE(65112)); t99834; });
(void)({ const Value t99835 = TX(11); set(x_49053, NM(28), t99835, SITE(65113)); t99835; });
(void)({ const Value t99836 = x_49053; ({ const Value t99837[] = {Value(toStr(get(v_49055, NM(35), SITE(65114)))), Value((num(({ Value t99838 = get(a2_49059, NM(250), SITE(65115)); add(t99838, get(b_49060, NM(250), SITE(65116))); })) / 2.0)), Value((y_49056 + 4.0))}; invoke(t99836, NM(29), SITE(65117), t99837, uint32_t(3)); }); });
}
} else {
if (truthy(g_49057)) {
{
(void)({ const Value t99840 = ({ const Value t99839[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t99839, uint32_t(2)); }); set(x_49053, NM(24), t99840, SITE(65118)); t99840; });
(void)({ const Value t99841 = get(G.C_30, NM(882), SITE(65119)); set(x_49053, NM(25), t99841, SITE(65120)); t99841; });
(void)({ const Value t99842 = TX(12); set(x_49053, NM(28), t99842, SITE(65121)); t99842; });
(void)({ const Value t99843 = x_49053; ({ const Value t99844[] = {Value(toStr(get(v_49055, NM(35), SITE(65122)))), Value((({ Value t99845 = get(L3_49054, NM(1088), SITE(65123)); (num(t99845) - num(get(L3_49054, NM(360), SITE(65124)))); }) + 2.0)), Value(y_49056)}; invoke(t99843, NM(29), SITE(65125), t99844, uint32_t(3)); }); });
}
}
}
if (truthy(s2_49058)) {
{
(void)({ const Value t99847 = ({ const Value t99846[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99846, uint32_t(2)); }); set(x_49053, NM(24), t99847, SITE(65126)); t99847; });
(void)({ const Value t99848 = get(G.C_30, NM(265), SITE(65127)); set(x_49053, NM(25), t99848, SITE(65128)); t99848; });
(void)({ const Value t99849 = TX(9); set(x_49053, NM(28), t99849, SITE(65129)); t99849; });
double X_49061 = ({ Value t99851 = ({ Value t99850 = get(L3_49054, NM(1088), SITE(65130)); add(t99850, get(L3_49054, NM(360), SITE(65131))); }); (num(t99851) - (truthy(get(self, NM(30), SITE(65132))) ? 0.0 : 7.0)); });
(void)({ const Value t99852 = x_49053; ({ const Value t99853[] = {get(v_49055, NM(2566), SITE(65133)), Value(X_49061), Value(y_49056)}; invoke(t99852, NM(29), SITE(65134), t99853, uint32_t(3)); }); });
(void)({ Value t99855 = get(v_49055, NM(927), SITE(65135)); Value t99856 = ({ const Value t99854[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t99854, uint32_t(2)); }); f4(x_49053, t99855, Value(X_49061), Value((y_49056 - 11.0)), t99856, get(G.C_30, NM(37), SITE(65136)), undefined); });
}
}
(void)({ const Value t99857 = TX(12); set(x_49053, NM(28), t99857, SITE(65137)); t99857; });
return undefined;
}
// fits3 6827
double f7038(Value s3_49108, Value x_49101, double room8_49105) { Globals& G = *now_; 
(void)({ const Value t99957 = ({ const Value t99956[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t99956, uint32_t(2)); }); set(x_49101, NM(24), t99957, SITE(65265)); t99957; });
return Jmin(13.0, ((13.0 * room8_49105) / num(get(({ const Value t99958 = x_49101; ({ const Value t99959[] = {s3_49108}; invoke(t99958, NM(26), SITE(65266), t99959, uint32_t(1)); }); }), NM(27), SITE(65267)))));
}
// v 6944
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value t_49171 = c[0]; 
return Value((truthy(get(t_49171, NM(2370), SITE(65341))) ? 13.9 : (truthy(({ const Value t100064[] = {t_49171}; call(G.lit_198, undefined, t100064, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// tint 7694
Value w7147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49534 = c[0]; Value b_49535 = c[1]; Value f3_49536 = c[2]; 
(void)({ const Value t100792 = get(self, NM(186), SITE(66018)); ({ const Value t100793[] = {Value(function(w7148, "", 2, {a2_49534, b_49535, f3_49536}, 2))}; invoke(t100792, NM(21), SITE(66019), t100793, uint32_t(1)); }); });
return undefined;
}
// w 7726
double f7155(Value q2_49590, Value r_49563, Value kc_49566) { 
return ({ double t100959 = (num(r_49563) * num(q2_49590)); Jmax(t100959, (0.75 / num(kc_49566))); });
}
// function 8069
Value w7191(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49788 = c[0]; 
return ({ const Value t101453 = self; ({ const Value t101454[] = {TX(6487), Value(toStr(({ const Value t101458 = ({ Value t101456; t101456 = ({ const Value t101457 = get(e_49788, NM(2651), SITE(66666)); if (t101457.none()) goto L101455; get(t101457, NM(1517), SITE(66667)); }); L101455: t101456; }); truthy(t101458) ? t101458 : get(e_49788, NM(2651), SITE(66668)); })))}; invoke(t101453, NM(2647), SITE(66669), t101454, uint32_t(2)); }); });
}
// oursAt 8512
Value w7258(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49999 = c[0]; Value out10_50000 = c[1]; 
return Value((less(out10_50000, Value(0.0), 0) ? (2.4 * num(out10_50000)) : ({ double t102026 = (G.LANE_232 * num(out10_50000)); (t102026 + ({ Value t102025 = get(q2_49999, NM(1331), SITE(67145)); (num(t102025) * Jmax(0.0, Jmin(1.0, ((num(out10_50000) - num(get(q2_49999, NM(140), SITE(67146)))) + 1.0)))); })); })));
}
// soilOf 8630
Value w7266(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50021 = c[0]; Value R4_50022 = c[1]; 
return ({ const Value t102070 = ({ const Value t102069 = get(R4_50022, NM(1313), SITE(67173)); truthy(t102069) ? t102069 : ({ Value t102066; t102066 = ({ const Value t102068 = ({ Value t102067 = G.DIRT_255; element(t102067, get(land2_50021, NM(49), SITE(67174))); }); if (t102068.none()) goto L102065; get(t102068, NM(188), SITE(67175)); }); L102065: t102066; }); }); truthy(t102070) ? t102070 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// function 9176
Value w7310(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_50428 = c.fn->held_()[0]; const Value k_50426 = c.fn->held_()[1];  Value q2_50429 = c[0]; Value i_50430 = c[1]; 
return add(q2_50429, Value(((({ Value t102839 = element(c2_50428, i_50430); (num(t102839) * num(element(G.LAMPS_290, i_50430))); }) - num(q2_50429)) * num(k_50426))));
}
// function 12463
Value w7525(const Call& c) { (void)c;   const Value u_51386 = c.fn->held_()[0]; const Value w_51384 = c.fn->held_()[1]; const Value b_51383 = c.fn->held_()[2]; const double k_51388 = num(c.fn->held_()[3]);  const Value t104644 = listOf(c[0]); Value x_51389 = element(t104644, 0.0); Value y_51390 = element(t104644, 1.0); 
return listed({Value((num(u_51386) - (num(x_51389) * num(w_51384)))), add(b_51383, Value(((num(y_51390) * k_51388) * 1.5)))});
}
// alpvillage 14269
Value w7723(const Call& c) { (void)c;     Value K_52289 = c[0]; Value i_52290 = c[1]; Value T5_52291 = c[2]; 
const Value t107111 = T5_52291; needObject(t107111); Value m3_52292 = get(t107111, NM(250), SITE(70607)); Value r_52293 = get(t107111, NM(152), SITE(70608)); Value g_52294 = ({ const Value t107112 = K_52289; ({ const Value t107113[] = {Value(0.55), m3_52292}; invoke(t107112, NM(30), SITE(70609), t107113, uint32_t(2)); }); }); double mm_52295 = (num(m3_52292) * num(g_52294)); double n3_52296 = (8.0 + double(i32((num(({ const Value t107114[] = {Value(1.0)}; call(r_52293, undefined, t107114, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_52298 = Value(array());
{ double j_52300 = 0.0;
for (; (j_52300 < n3_52296); (j_52300 = (j_52300 + 1.0))) {
{
double a2_52301 = ({ double t107117 = ((j_52300 - (n3_52296 / 2.0)) * 12.5); (t107117 + (num(({ const Value t107116[] = {Value(2.0), Value(j_52300)}; call(r_52293, undefined, t107116, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_52301 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t107118 = l_52298; ({ const Value t107119[] = {listed({Value(a2_52301), Value(((num(({ const Value t107120[] = {Value(3.0), Value(j_52300)}; call(r_52293, undefined, t107120, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_52300)})}; invoke(t107118, NM(2), SITE(70610), t107119, uint32_t(1)); }); });
}
} }
(void)({ const Value t107121 = l_52298; ({ const Value t107122[] = {Value(function(w7725, "", 2, {}, 2))}; invoke(t107121, NM(67), SITE(70611), t107122, uint32_t(1)); }); });
(void)({ double t107123 = (num(get(T5_52291, NM(108), SITE(70612))) - (4.0 * mm_52295)); double t107124 = (f7724(0.0, T5_52291) - (3.0 * mm_52295)); f245(K_52289, Value(t107123), Value(t107124), Value((mm_52295 * 1.12)), made(SHAPE(1291), {get(i_52290, NM(131), SITE(70613)), get(T5_52291, NM(255), SITE(70614)), get(T5_52291, NM(48), SITE(70615))})); });
for (Walk t107125(l_52298); t107125.next();) { const Value t107126 = listOf(t107125.now()); Value a2_52304 = element(t107126, 0.0); Value up6_52305 = element(t107126, 1.0); Value j_52306 = element(t107126, 2.0);
(void)({ Value t107132 = ({ Value t107127 = get(T5_52291, NM(108), SITE(70616)); add(t107127, Value((num(a2_52304) * mm_52295))); }); double t107133 = (({ Value t107128 = get(T5_52291, NM(8), SITE(70617)); (num(t107128) - (num(up6_52305) * mm_52295)); }) + 1.5); double t107134 = (mm_52295 * (0.92 + (0.16 * num(({ const Value t107129[] = {Value(5.0), j_52306}; call(r_52293, undefined, t107129, uint32_t(2)); }))))); f239(K_52289, t107132, Value(t107133), Value(t107134), made(SHAPE(1292), {Value((8.0 + (6.0 * num(({ const Value t107130[] = {Value(4.0), j_52306}; call(r_52293, undefined, t107130, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t107131[] = {Value(6.0), j_52306}; call(r_52293, undefined, t107131, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_52290, NM(131), SITE(70618))) * 7.0)), j_52306), get(T5_52291, NM(255), SITE(70619)), get(T5_52291, NM(48), SITE(70620))})); });
}
return undefined;
}
// alpchurch 14280
Value w7726(const Call& c) { (void)c;     Value K_52307 = c[0]; Value i_52308 = c[1]; Value T5_52309 = c[2]; 
(void)({ Value t107136 = get(T5_52309, NM(108), SITE(70622)); Value t107137 = add(get(T5_52309, NM(8), SITE(70623)), Value(1.0)); Value t107138 = get(T5_52309, NM(250), SITE(70624)); f245(K_52307, t107136, t107137, t107138, made(SHAPE(1291), {get(i_52308, NM(131), SITE(70625)), get(T5_52309, NM(255), SITE(70626)), get(T5_52309, NM(48), SITE(70627))})); });
if (truthy(get(i_52308, NM(291), SITE(70628)))) {
return undefined;
}
Value P15_52310 = f128(K_52307, T5_52309, undefined); Value kind3_52311 = (less(({ const Value t107139 = T5_52309; ({ const Value t107140[] = {Value(3.0)}; invoke(t107139, NM(152), SITE(70629), t107140, uint32_t(1)); }); }), Value(0.5), 0) ? TX(86) : TX(109));
(void)({ const Value t107141 = P15_52310; ({ const Value t107142[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_52311, Value(Jmod(num(get(i_52308, NM(131), SITE(70630))), 5.0))}; invoke(t107141, NM(276), SITE(70631), t107142, uint32_t(5)); }); });
if (less(({ const Value t107143 = T5_52309; ({ const Value t107144[] = {Value(4.0)}; invoke(t107143, NM(152), SITE(70632), t107144, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107145 = P15_52310; ({ const Value t107146[] = {Value(23.0), Value(0.0), Value(11.0), kind3_52311, Value((Jmod(num(get(i_52308, NM(131), SITE(70633))), 5.0) + 1.0))}; invoke(t107145, NM(276), SITE(70634), t107146, uint32_t(5)); }); });
}
return undefined;
}
// veil4 14644
Value f7767(double a2_52564, double b0_52565, double b1_52566, double w0_52567, double w1_52568, Value c2_52516, Value X_52520, Value r_52522, Value m3_52519, Value y_52521) { Globals& G = *now_; 
(void)({ const Value t107857 = c2_52516; invoke(t107857, NM(174), SITE(71145), nullptr, uint32_t(0)); });
{ double e_52569 = 0.0;
for (; (e_52569 <= 6.0); (e_52569 = (e_52569 + 1.0))) {
{
double u_52570 = (e_52569 / 6.0);
(void)({ const Value t107859 = c2_52516; ({ const Value t107860[] = {add(X_52520, Value(((((a2_52564 - (w0_52567 / 2.0)) - (((w1_52568 - w0_52567) / 2.0) * u_52570)) - (0.5 * num(({ const Value t107861[] = {Value(50.0), Value(e_52569)}; call(r_52522, undefined, t107861, uint32_t(2)); })))) * num(m3_52519)))), Value((num(y_52521) - (num(({ const Value t107862[] = {Value(b0_52565), Value(b1_52566), Value(u_52570)}; call(G.mix3_225, undefined, t107862, uint32_t(3)); })) * num(m3_52519))))}; invoke(t107859, NM(180), SITE(71146), t107860, uint32_t(2)); }); });
}
} }
{ double e_52571 = 6.0;
for (; (e_52571 >= 0.0); (e_52571 = (e_52571 - 1.0))) {
{
double u_52572 = (e_52571 / 6.0);
(void)({ const Value t107864 = c2_52516; ({ const Value t107865[] = {add(X_52520, Value(((((a2_52564 + (w0_52567 / 2.0)) + (((w1_52568 - w0_52567) / 2.0) * u_52572)) + (0.5 * num(({ const Value t107866[] = {Value(51.0), Value(e_52571)}; call(r_52522, undefined, t107866, uint32_t(2)); })))) * num(m3_52519)))), Value((num(y_52521) - (num(({ const Value t107867[] = {Value(b0_52565), Value(b1_52566), Value(u_52572)}; call(G.mix3_225, undefined, t107867, uint32_t(3)); })) * num(m3_52519))))}; invoke(t107864, NM(180), SITE(71147), t107865, uint32_t(2)); }); });
}
} }
(void)({ const Value t107868 = c2_52516; invoke(t107868, NM(179), SITE(71148), nullptr, uint32_t(0)); });
(void)({ const Value t107869 = c2_52516; invoke(t107869, NM(176), SITE(71149), nullptr, uint32_t(0)); });
return undefined;
}
// kites 15640
Value w7819(const Call& c) { Globals& G = *now_; (void)c;     Value K_52985 = c[0]; Value q2_52986 = c[1]; Value T5_52987 = c[2]; 
const Value t109330 = K_52985; needObject(t109330); Value c2_52988 = get(t109330, NM(154), SITE(72286));
{ double j_52989 = 0.0;
for (; (j_52989 < 4.0); (j_52989 = (j_52989 + 1.0))) {
{
Value a2_52990 = ({ const Value t109332[] = {K_52985, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t109333 = T5_52987; ({ const Value t109334[] = {Value(j_52989)}; invoke(t109333, NM(152), SITE(72287), t109334, uint32_t(1)); }); }))))), Value((num(({ const Value t109335 = T5_52987; ({ const Value t109336[] = {Value((j_52989 + 4.0))}; invoke(t109335, NM(152), SITE(72288), t109336, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109332, uint32_t(5)); }); Value X_52991 = ({ Value t109337 = get(q2_52986, NM(77), SITE(72289)); add(t109337, get(a2_52990, NM(7), SITE(72290))); }); const Value t109340 = listOf(({ const Value t109338 = T5_52987; ({ const Value t109339[] = {X_52991}; invoke(t109338, NM(53), SITE(72291), t109339, uint32_t(1)); }); })); Value x_52992 = element(t109340, 0.0); Value y_52993 = element(t109340, 1.0); Value m3_52994 = get(T5_52987, NM(250), SITE(72292));
if ((less(x_52992, Value((-40.0)), 0) || less(x_52992, add(get(K_52985, NM(315), SITE(72293)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t109341 = K_52985; ({ const Value t109342[] = {X_52991, get(q2_52986, NM(133), SITE(72294)), ({ Obj* t109343 = object(3); copyInto(t109343, ({ const Value t109344 = K_52985; ({ const Value t109345[] = {({ Value t109346 = get(q2_52986, NM(135), SITE(72295)); add(t109346, Value(j_52989)); })}; invoke(t109344, NM(368), SITE(72296), t109345, uint32_t(1)); }); })); t109343->put(NM(139), get(a2_52990, NM(139), SITE(72297))); t109343->put(NM(138), TX(696)); Value{t109343}; })}; invoke(t109341, NM(151), SITE(72298), t109342, uint32_t(3)); }); });
Value kx2_52995 = add(x_52992, Value(((num(get(a2_52990, NM(139), SITE(72299))) * 9.0) * num(m3_52994)))); double ky2_52996 = (num(y_52993) - ((15.0 + (2.0 * std::sin(({ double t109347 = (num(get(K_52985, NM(148), SITE(72300))) * 0.8); (t109347 + j_52989); })))) * num(m3_52994))); double R4_52997 = Jmax(3.0, (3.6 * num(m3_52994)));
(void)({ const Value t109351 = ({ const Value t109348 = T5_52987; ({ const Value t109349[] = {({ Value t109350 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t109350, j_52989); })}; invoke(t109348, NM(176), SITE(72301), t109349, uint32_t(1)); }); }); set(c2_52988, NM(25), t109351, SITE(72302)); t109351; });
(void)({ const Value t109352 = c2_52988; invoke(t109352, NM(174), SITE(72303), nullptr, uint32_t(0)); });
(void)({ const Value t109353 = c2_52988; ({ const Value t109354[] = {Value((num(kx2_52995) - R4_52997)), Value((ky2_52996 + (R4_52997 * 0.5)))}; invoke(t109353, NM(181), SITE(72304), t109354, uint32_t(2)); }); });
(void)({ const Value t109355 = c2_52988; ({ const Value t109356[] = {kx2_52995, Value((ky2_52996 - R4_52997)), add(kx2_52995, Value(R4_52997)), Value((ky2_52996 + (R4_52997 * 0.5)))}; invoke(t109355, NM(227), SITE(72305), t109356, uint32_t(4)); }); });
(void)({ const Value t109357 = c2_52988; ({ const Value t109358[] = {kx2_52995, Value((ky2_52996 - (R4_52997 * 0.3))), Value((num(kx2_52995) - R4_52997)), Value((ky2_52996 + (R4_52997 * 0.5)))}; invoke(t109357, NM(227), SITE(72306), t109358, uint32_t(4)); }); });
(void)({ const Value t109359 = c2_52988; invoke(t109359, NM(176), SITE(72307), nullptr, uint32_t(0)); });
(void)({ const Value t109360 = get(T5_52987, NM(254), SITE(72308)); set(c2_52988, NM(173), t109360, SITE(72309)); t109360; });
(void)({ const double t109361 = 0.5; set(c2_52988, NM(177), Value(t109361), SITE(72310)); t109361; });
(void)({ const Value t109362 = c2_52988; invoke(t109362, NM(174), SITE(72311), nullptr, uint32_t(0)); });
(void)({ const Value t109363 = c2_52988; ({ const Value t109364[] = {Value((num(kx2_52995) - R4_52997)), Value((ky2_52996 + (R4_52997 * 0.5)))}; invoke(t109363, NM(181), SITE(72312), t109364, uint32_t(2)); }); });
(void)({ const Value t109365 = c2_52988; ({ const Value t109366[] = {x_52992, Value((num(y_52993) - num(m3_52994)))}; invoke(t109365, NM(180), SITE(72313), t109366, uint32_t(2)); }); });
(void)({ const Value t109367 = c2_52988; ({ const Value t109368[] = {add(kx2_52995, Value(R4_52997)), Value((ky2_52996 + (R4_52997 * 0.5)))}; invoke(t109367, NM(180), SITE(72314), t109368, uint32_t(2)); }); });
(void)({ const Value t109369 = c2_52988; invoke(t109369, NM(31), SITE(72315), nullptr, uint32_t(0)); });
(void)({ const double t109370 = 0.5; set(c2_52988, NM(45), Value(t109370), SITE(72316)); t109370; });
(void)({ const Value t109371 = c2_52988; invoke(t109371, NM(178), SITE(72317), nullptr, uint32_t(0)); });
(void)({ const Value t109372 = c2_52988; invoke(t109372, NM(38), SITE(72318), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top3 16629
double f7867(Value a2_53437) { 
return (52.0 + (10.0 * std::cos((num(a2_53437) / 120.0))));
}
// storknest 18938
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value K_54506 = c[0]; Value q2_54507 = c[1]; Value T5_54508 = c[2]; 
Value P15_54509 = f128(K_54506, T5_54508, undefined); Value doy_54510 = ({ const Value t113332[] = {K_54506}; call(G.doyOf_430, undefined, t113332, uint32_t(1)); }); bool here3_54511 = (less(doy_54510, Value(84.0), 1) && less(doy_54510, Value(238.0), 0));
(void)({ const Value t113333 = P15_54509; ({ const Value t113334[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T5_54508, NM(250), SITE(74738))))))}; invoke(t113333, NM(261), SITE(74739), t113334, uint32_t(3)); }); });
(void)({ const Value t113335 = P15_54509; ({ const Value t113336[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t113335, NM(260), SITE(74740), t113336, uint32_t(2)); }); });
(void)({ const Value t113337 = P15_54509; ({ const Value t113338[] = {({ const Value t113339 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t113340[] = {Value(function(w8058, "", 1, {}, 2))}; invoke(t113339, NM(16), SITE(74741), t113340, uint32_t(1)); }); }), get(P15_54509, NM(254), SITE(74742)), Value(0.7)}; invoke(t113337, NM(261), SITE(74743), t113338, uint32_t(3)); }); });
if (!here3_54511) {
return undefined;
}
for (Walk t113341(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t113341.next();) { const Value t113342 = listOf(t113341.now()); Value a2_54513 = element(t113342, 0.0); Value d_54514 = element(t113342, 1.0);
{
(void)({ const Value t113343 = P15_54509; ({ const Value t113344[] = {listed({listed({listed({a2_54513, Value(9.4)}), listed({a2_54513, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t113343, NM(261), SITE(74744), t113344, uint32_t(3)); }); });
(void)({ const Value t113345 = P15_54509; ({ const Value t113346[] = {a2_54513, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t113345, NM(263), SITE(74745), t113346, uint32_t(5)); }); });
(void)({ const Value t113347 = P15_54509; ({ const Value t113348[] = {listed({listed({Value((num(a2_54513) - (0.42 * num(d_54514)))), Value(10.2)}), listed({Value((num(a2_54513) - (0.72 * num(d_54514)))), Value(10.0)}), listed({Value((num(a2_54513) - (0.2 * num(d_54514)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t113347, NM(260), SITE(74746), t113348, uint32_t(3)); }); });
(void)({ const Value t113349 = P15_54509; ({ const Value t113350[] = {listed({listed({listed({add(a2_54513, Value((0.3 * num(d_54514)))), Value(10.3)}), listed({add(a2_54513, Value((0.36 * num(d_54514)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t113349, NM(261), SITE(74747), t113350, uint32_t(3)); }); });
(void)({ const Value t113351 = P15_54509; ({ const Value t113352[] = {listed({listed({listed({add(a2_54513, Value((0.38 * num(d_54514)))), Value(10.78)}), listed({add(a2_54513, Value((0.85 * num(d_54514)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t113351, NM(261), SITE(74748), t113352, uint32_t(3)); }); });
}
}
return undefined;
}
// function 21199
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     const Value t114408 = listOf(c[0]); Value p_54974 = element(t114408, 0.0); Value col_54975 = element(t114408, 1.0); Value back5_54976 = element(t114408, 2.0); 
return listed({({ const Value t114409[] = {p_54974}; call(G.P3_845, undefined, t114409, uint32_t(1)); }), col_54975, back5_54976});
}
// soon2 22032
Value w8206(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_55120 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_55125 = c[0]; Value f3_55126 = c[1]; 
return ({ const Value t114828 = get(self, NM(2002), SITE(75731)); ({ const Value t114829[] = {made(SHAPE(1357), {o_55125, Value(({ double t114831 = (0.45 + (1.3 * num(({ const Value t114830 = self; invoke(t114830, NM(1295), SITE(75732), nullptr, uint32_t(0)); })))); (t114831 + (num(n3_55120->v) * 0.5)); })), f3_55126})}; invoke(t114828, NM(2), SITE(75733), t114829, uint32_t(1)); }); });
}
// policeAt 22297
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value w_55150 = c[0]; Value s2_55151 = c[1]; 
return (equal(get(get(w_55150, NM(78), SITE(75783)), NM(49), SITE(75784)), TX(42)) ? ({ Value t114872 = made(SHAPE(1359), {TX(319), TX(322)}); element(t114872, ({ const Value t114871[] = {w_55150, s2_55151}; call(G.kitAt_905, undefined, t114871, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// step 22437
Value w8228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55168 = c[0]; Value s2_55169 = c[1]; Value v_55170 = c[2]; Value here3_55171 = c[3]; Value st4_55172 = c[4]; 
Value T5_55173 = get(self, NM(550), SITE(75833)); Value Q4_55174 = get(T5_55173, NM(550), SITE(75834)); bool off3_55175 = !!truthy(get(st4_55172, NM(879), SITE(75835)));
(void)({ const Value t114914 = self; const Value t114916 = get(t114914, NM(551), SITE(75836)); const Value t114917 = add(t114916, Value(({ double t114919 = ({ double t114918 = ((equal(get(self, NM(2770), SITE(75838)), null) || less(dt_55168, Value(0.0), 2)) ? 0.0 : ((num(v_55170) - num(get(self, NM(2770), SITE(75837)))) / num(dt_55168))); (t114918 - num(get(self, NM(551), SITE(75839)))); }); (t114919 * Jmin(1.0, (num(dt_55168) * 3.0))); }))); set(t114914, NM(551), t114917, SITE(75840)); t114917; });
(void)({ const Value t114920 = v_55170; set(self, NM(2770), t114920, SITE(75841)); t114920; });
if (!truthy(get(T5_55173, NM(950), SITE(75842)))) {
return undefined;
}
bool drives_55176 = (less(v_55170, Value(12.0), 1) && !off3_55175); bool open11_55177 = equal(get(here3_55171, NM(486), SITE(75843)), Value(0.0));
for (Walk t114921(listed({TX(343), TX(345), TX(344), TX(347)})); t114921.next();) { Value k_55178 = t114921.now();
{
Value q2_55179 = element(Q4_55174, k_55178);
if (!truthy(q2_55179)) {
continue;
}
(void)({ const Value t114923 = get(self, NM(2763), SITE(75844)); const Value t114924 = k_55178; Value t114922 = element(t114923, t114924); if (t114922.none()) { t114922 = ({ const Value t114925 = self; ({ const Value t114926[] = {made(SHAPE(1363), {get(q2_55179, NM(319), SITE(75845)), Value(0.0)})}; invoke(t114925, NM(881), SITE(75846), t114926, uint32_t(1)); }); }); put(t114923, t114924, t114922); } t114922; });
if (truthy(({ const bool t114928 = (drives_55176 && (!equal(k_55178, TX(343)) || open11_55177)); !t114928 ? Value(t114928) : ({ const bool t114927 = !equal(k_55178, TX(345)); t114927 ? Value(t114927) : get(T5_55173, NM(1100), SITE(75847)); }); }))) {
(void)({ const Value t114929 = get(self, NM(2763), SITE(75848)); const Value t114930 = k_55178; const Value t114931 = element(t114929, t114930); const double t114932 = (num(t114931) - num(dt_55168)); put(t114929, t114930, Value(t114932)); t114932; });
}
}
}
if ((drives_55176 && (({ const double t114934 = (num(({ const Value t114933 = get(self, NM(116), SITE(75849)); !t114933.none() ? t114933 : Value(0.0); })) - num(dt_55168)); set(self, NM(116), Value(t114934), SITE(75850)); t114934; }) < 0.0))) {
{
(void)({ const double t114935 = 2.0; set(self, NM(116), Value(t114935), SITE(75851)); t114935; });
bool calm2_55180 = ((!truthy(get(self, NM(2767), SITE(75852))) && !truthy(get(self, NM(2044), SITE(75853)))) && !truthy(get(self, NM(1826), SITE(75854))));
for (Walk t114936(listed({TX(347), TX(345), TX(343), TX(344)})); t114936.next();) { Value k_55181 = t114936.now();
if (truthy(({ const Value t114941 = ({ const Value t114938 = ({ const Value t114937 = element(Q4_55174, k_55181); !truthy(t114937) ? t114937 : Value(less(element(get(self, NM(2763), SITE(75855)), k_55181), Value(0.0), 0)); }); !truthy(t114938) ? t114938 : Value((equal(k_55181, TX(347)) ? calm2_55180 : !truthy(get(self, NM(2767), SITE(75856))))); }); !truthy(t114941) ? t114941 : ({ const Value t114939 = self; ({ const Value t114940[] = {s2_55169, v_55170, here3_55171, k_55181}; invoke(t114939, NM(2071), SITE(75857), t114940, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_55181, TX(347)) ? ({ const Value t114942 = self; ({ const Value t114943[] = {s2_55169, v_55170, here3_55171, st4_55172}; invoke(t114942, NM(2771), SITE(75858), t114943, uint32_t(4)); }); }) : ({ const Value t114944 = self; ({ const Value t114945[] = {k_55181, s2_55169, v_55170, here3_55171, st4_55172}; invoke(t114944, NM(2366), SITE(75859), t114945, uint32_t(5)); }); })))) {
(void)({ Value t114949 = get(self, NM(2763), SITE(75861)); ({ const Value t114948 = ({ const Value t114946 = self; ({ const Value t114947[] = {element(Q4_55174, k_55181)}; invoke(t114946, NM(881), SITE(75860), t114947, uint32_t(1)); }); }); put(t114949, k_55181, t114948); t114948; }); });
}
break;
}
}
}
}
}
(void)({ const Value t114950 = self; ({ const Value t114951[] = {dt_55168, s2_55169, v_55170, here3_55171, Value(off3_55175)}; invoke(t114950, NM(2364), SITE(75862), t114951, uint32_t(5)); }); });
if (truthy(get(self, NM(2767), SITE(75863)))) {
(void)({ const Value t114952 = self; ({ const Value t114953[] = {dt_55168, s2_55169, v_55170}; invoke(t114952, NM(351), SITE(75864), t114953, uint32_t(3)); }); });
}
(void)({ const bool t114957 = (!truthy(get(T5_55173, NM(1100), SITE(75865))) && less(({ Value t114955; t114955 = ({ const Value t114956 = get(self, NM(2767), SITE(75866)); if (t114956.none()) goto L114954; get(t114956, NM(139), SITE(75867)); }); L114954: t114955; }), Value(0.0), 0)); set(self, NM(2425), Value(t114957), SITE(75868)); t114957; });
if (truthy(get(self, NM(2044), SITE(75869)))) {
(void)({ const Value t114958 = self; ({ const Value t114959[] = {s2_55169, st4_55172}; invoke(t114958, NM(75), SITE(75870), t114959, uint32_t(2)); }); });
}
(void)({ const Value t114963 = ({ const bool t114962 = !truthy(get(T5_55173, NM(1100), SITE(75871))); !t114962 ? Value(t114962) : ({ const Value t114960 = get(T5_55173, NM(198), SITE(75872)); ({ const Value t114961[] = {Value(function(w8229, "", 1, {s2_55169}, 2))}; invoke(t114960, NM(55), SITE(75873), t114961, uint32_t(1)); }); }); }); set(self, NM(2769), t114963, SITE(75874)); t114963; });
return undefined;
}
// function 22667
Value w8249(const Call& c) { (void)c;   const Value s2_55281 = c.fn->held_()[0];  Value o_55304 = c[0]; 
return Value(({ Value t115325 = get(o_55304, NM(77), SITE(76259)); less(t115325, add(s2_55281, Value(620.0)), 1); }));
}
// function 22999
Value w8292(const Call& c) { (void)c;     Value i_55507 = c[0]; 
return Value((((equal(get(i_55507, NM(56), SITE(76831)), TX(40)) || equal(get(i_55507, NM(56), SITE(76832)), TX(41))) || equal(get(i_55507, NM(56), SITE(76833)), TX(195))) || equal(get(i_55507, NM(56), SITE(76834)), TX(60))));
}
// partsOf 23307
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value o_55611 = c[0]; 
if (truthy(get(o_55611, NM(1419), SITE(77143)))) {
return null;
}
Value id_55612 = ({ Value t116152 = get(o_55611, NM(158), SITE(77144)); add(t116152, ({ const Value t116151 = get(o_55611, NM(582), SITE(77145)); truthy(t116151) ? t116151 : TX(2); })); });
Value p_55613 = ({ const Value t116153 = G.kinds2_945; ({ const Value t116154[] = {id_55612}; invoke(t116153, NM(191), SITE(77146), t116154, uint32_t(1)); }); });
if (!truthy(p_55613)) {
(void)({ const Value t116155 = G.kinds2_945; ({ const Value t116156[] = {id_55612, (p_55613 = ({ const Value t116158 = get(({ Value t116157 = get(o_55611, NM(158), SITE(77147)); f488(t116157, get(o_55611, NM(582), SITE(77148))); }), NM(560), SITE(77149)); ({ const Value t116159[] = {Value(function(w8314, "", 3, {}, 2))}; invoke(t116158, NM(16), SITE(77150), t116159, uint32_t(1)); }); }))}; invoke(t116155, NM(194), SITE(77151), t116156, uint32_t(2)); }); });
}
return p_55613;
}
// ahead 23818
Value w8375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55924 = c[0]; Value t116795 = c[1]; if (t116795.undef()) t116795 = Value(1.0); Value secs2_55925 = t116795; 
return Value((Jmax(110.0, (std::fabs(num(v_55924)) * 6.5)) * num(secs2_55925)));
}
// tell 24051
Value w8389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56049 = c[0]; Value how_56050 = c[1]; Value why_56051 = c[2]; Value t117098 = c[3]; if (t117098.undef()) t117098 = Value(0.1); Value wait_56052 = t117098; Value t117099 = c[4]; if (t117099.undef()) t117099 = Value(false); Value beside5_56053 = t117099; 
Value H6_56054 = get(get(self, NM(550), SITE(78058)), NM(1356), SITE(78059));
(void)({ const double t117101 = Jmax(num(({ const Value t117100 = get(o_56049, NM(219), SITE(78060)); truthy(t117100) ? t117100 : Value(0.0); })), 0.9); set(o_56049, NM(219), Value(t117101), SITE(78061)); t117101; });
(void)({ const Value t117102 = get(H6_56054, NM(2002), SITE(78062)); ({ const Value t117103[] = {made(SHAPE(1357), {o_56049, add(wait_56052, Value((0.25 * num(({ const Value t117104 = get(self, NM(550), SITE(78063)); invoke(t117104, NM(1295), SITE(78064), nullptr, uint32_t(0)); }))))), Value(function(w8390, "do", 1, {beside5_56053, H6_56054, how_56050, why_56051, self}, 2))})}; invoke(t117102, NM(2), SITE(78065), t117103, uint32_t(1)); }); });
return undefined;
}
// past 24520
Value w8421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56276 = c[0]; Value c2_56277 = c[1]; Value more7_56278 = c[2]; 
return Value(({ double t117830 = ({ double t117828 = ({ Value t117827 = get(o_56276, NM(77), SITE(78866)); (num(t117827) - num(get(c2_56277, NM(77), SITE(78867)))); }); (t117828 * num(get(o_56276, NM(139), SITE(78868)))); }); less(Value(t117830), add(Value((num(({ Value t117829 = get(o_56276, NM(58), SITE(78869)); add(t117829, get(c2_56277, NM(58), SITE(78870))); })) / 2.0)), more7_56278), 1); }));
}
// near13 24527
bool f8423(Value s2_56285, Value v_56286, Value len2_56287, Value o_56279, double t_56283) { 
double d_56288 = ({ double t117850 = ({ double t117849 = (num(s2_56285) - num(get(o_56279, NM(77), SITE(78898)))); (t117849 * num(get(o_56279, NM(139), SITE(78899)))); }); (t117850 - (num(add(len2_56287, get(o_56279, NM(58), SITE(78900)))) / 2.0)); });
return ((d_56288 > 0.0) && (d_56288 < (num(add(get(o_56279, NM(182), SITE(78901)), v_56286)) * t_56283)));
}
// sane 24731
Value w8446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56375 = c[0]; Value s2_56376 = c[1]; 
Value v_56377 = ({ const Value t118212 = self; ({ const Value t118213[] = {o_56375, ({ const Value t118214 = get(self, NM(105), SITE(79236)); ({ const Value t118215[] = {s2_56376}; invoke(t118214, NM(53), SITE(79237), t118215, uint32_t(1)); }); })}; invoke(t118212, NM(1422), SITE(79238), t118213, uint32_t(2)); }); });
{ double q2_56378 = 1.0;
for (; ({ double t118219 = q2_56378; (t118219 < (6.0 + ({ double t118218 = (({ Value t118217 = v_56377; (num(t118217) * num(v_56377)); }) / 1.6); (t118218 / G.STEP_900); }))); }); (q2_56378 = (q2_56378 + 1.0))) {
{
Value x_56379 = ({ const Value t118220 = self; ({ const Value t118221[] = {o_56375, ({ const Value t118222 = get(self, NM(105), SITE(79239)); ({ const Value t118223[] = {add(s2_56376, Value(({ double t118225 = ({ Value t118224 = get(o_56375, NM(139), SITE(79240)); (num(t118224) * q2_56378); }); (t118225 * G.STEP_900); })))}; invoke(t118222, NM(53), SITE(79241), t118223, uint32_t(1)); }); })}; invoke(t118220, NM(1422), SITE(79242), t118221, uint32_t(2)); }); });
if (less(x_56379, v_56377, 0)) {
(void)(v_56377 = Value(({ Value t118228 = v_56377; Jmin(num(t118228), std::sqrt(({ double t118227 = (num(x_56379) * num(x_56379)); (t118227 + ({ double t118226 = (1.6 * (q2_56378 - 1.0)); (t118226 * G.STEP_900); })); }))); })));
}
}
} }
return v_56377;
}
// mix4 26043
Value w8494(const Call& c) { (void)c;     Value a2_56805 = c[0]; Value b_56806 = c[1]; Value u_56807 = c[2]; 
return add(a2_56805, Value(((num(b_56806) - num(a2_56805)) * num(u_56807))));
}
// curveTo 28621
Value w8650(const Call& c) { (void)c;     Value c2_57113 = c[0]; Value a2_57114 = c[1]; Value b_57115 = c[2]; Value d_57116 = c[3]; 
return ({ const Value t120285 = c2_57113; ({ Arr* t120286 = array(3); t120286->push(a2_57114); t120286->push(b_57115); spread(t120286, d_57116); const Value t120286r = invoke(t120285, NM(227), SITE(81319), t120286->a, uint32_t(t120286->n)); keep(t120286); t120286r; }); });
}
// grow 29200
Value w8656(const Call& c) { (void)c;     Value l_57151 = c[0]; Value k_57152 = c[1]; Value x_57153 = c[2]; Value y_57154 = c[3]; 
return ({ const Value t120340 = l_57151; ({ const Value t120341[] = {Value(function(w8657, "", 1, {x_57153, k_57152, y_57154}, 2))}; invoke(t120340, NM(16), SITE(81338), t120341, uint32_t(1)); }); });
}
// function 30520
Value w8731(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_57455 = c.fn->held_()[0]; const Value side7_57456 = c.fn->held_()[1];   
return ({ const Value t120927 = self; ({ const Value t120928[] = {Value(((std::floor((num(s2_57455) / 10.0)) * 10.0) + 5.0)), side7_57456}; invoke(t120927, NM(2867), SITE(81740), t120928, uint32_t(2)); }); });
}
// tube 31539
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value K_57799 = c[0]; Value i_57800 = c[1]; Value B13_57801 = c[2]; Value T5_57802 = c[3]; 
Value P15_57803 = get(T5_57802, NM(663), SITE(82470)); Value wall5_57804 = ({ Value t121971 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t121971, Jmod(num(get(i_57800, NM(131), SITE(82471))), 4.0)); }); Value white2_57805 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_57806 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C6_57807 = get(get(K_57799, NM(186), SITE(82472)), NM(218), SITE(82473));
(void)({ const Value t121972 = B13_57801; ({ const Value t121973[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t121974[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_57803, undefined, t121974, uint32_t(1)); })}; invoke(t121972, NM(229), SITE(82474), t121973, uint32_t(5)); }); });
(void)({ const Value t121975 = B13_57801; ({ const Value t121976[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t121977[] = {sheet10_57806}; call(P15_57803, undefined, t121977, uint32_t(1)); })}; invoke(t121975, NM(293), SITE(82475), t121976, uint32_t(2)); }); });
(void)({ const Value t121978 = B13_57801; ({ const Value t121979[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t121980[] = {wall5_57804}; call(P15_57803, undefined, t121980, uint32_t(1)); })}; invoke(t121978, NM(229), SITE(82476), t121979, uint32_t(5)); }); });
(void)({ const Value t121981 = T5_57802; ({ const Value t121982[] = {B13_57801}; invoke(t121981, NM(435), SITE(82477), t121982, uint32_t(1)); }); });
(void)({ const Value t121983 = B13_57801; ({ const Value t121984[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t121985 = K_57799; ({ const Value t121986[] = {({ const Value t121987[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_57803, undefined, t121987, uint32_t(1)); })}; invoke(t121985, NM(248), SITE(82478), t121986, uint32_t(1)); }); })}; invoke(t121983, NM(229), SITE(82479), t121984, uint32_t(5)); }); });
(void)({ const Value t121988[] = {K_57799, B13_57801, T5_57802, TX(6800), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1219, undefined, t121988, uint32_t(8)); });
{ double f3_57808 = 0.0;
for (; (f3_57808 < 3.0); (f3_57808 = (f3_57808 + 1.0))) {
{
double y_57809 = (4.1 + (f3_57808 * 3.0));
(void)({ const Value t121990[] = {B13_57801, Value((-2.3)), Value((y_57809 + 0.1)), Value(1.5), Value(2.1), ({ const Value t121991[] = {K_57799, T5_57802, ({ const Value t121992[] = {get(i_57800, NM(131), SITE(82480)), Value(f3_57808)}; call(G.hash_228, undefined, t121992, uint32_t(2)); })}; call(G.lit4_1218, undefined, t121991, uint32_t(3)); })}; call(G.lone2_1226, undefined, t121990, uint32_t(6)); });
(void)({ const Value t121993[] = {B13_57801, Value(0.2), Value((y_57809 + 0.1)), Value(1.7), Value(2.1), ({ const Value t121994[] = {K_57799, T5_57802, ({ const Value t121995[] = {get(i_57800, NM(131), SITE(82481)), Value((f3_57808 + 5.0))}; call(G.hash_228, undefined, t121995, uint32_t(2)); })}; call(G.lit4_1218, undefined, t121994, uint32_t(3)); })}; call(G.lone2_1226, undefined, t121993, uint32_t(6)); });
(void)({ const Value t121996 = B13_57801; ({ const Value t121997[] = {listed({listed({listed({Value((-1.55)), Value((y_57809 + 0.1))}), listed({Value((-1.55)), Value((y_57809 + 2.2))})}), listed({listed({Value(1.05), Value((y_57809 + 0.1))}), listed({Value(1.05), Value((y_57809 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t121996, NM(261), SITE(82482), t121997, uint32_t(4)); }); });
(void)({ const Value t121998 = B13_57801; ({ const Value t121999[] = {Value((-3.1)), Value((y_57809 - 0.22)), Value(5.8), Value(0.24), ({ const Value t122000[] = {white2_57805}; call(P15_57803, undefined, t122000, uint32_t(1)); })}; invoke(t121998, NM(229), SITE(82483), t121999, uint32_t(5)); }); });
if (less(get(B13_57801, NM(250), SITE(82484)), Value(5.0), 1)) {
(void)({ const Value t122001 = B13_57801; ({ const Value t122002[] = {({ Arr* t122003 = array(2); spread(t122003, ({ const Value t122004[] = {Value(y_57809), Value((y_57809 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1221, undefined, t122004, uint32_t(5)); })); t122003->push(listed({listed({Value((-3.0)), Value((y_57809 + 0.85))}), listed({Value(2.6), Value((y_57809 + 0.85))})})); Value{t122003}; }), Value(0.9), Value(0.95), white2_57805}; invoke(t122001, NM(261), SITE(82485), t122002, uint32_t(4)); }); });
}
{ double e_57810 = 0.0;
for (; (e_57810 < 5.0); (e_57810 = (e_57810 + 1.0))) {
if (less(({ const Value t122006[] = {get(i_57800, NM(131), SITE(82486)), Value(f3_57808), Value((e_57810 + 9.0))}; call(G.hash_228, undefined, t122006, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t122007 = B13_57801; ({ const Value t122008[] = {Value(((-2.6) + (e_57810 * 1.15))), Value(((y_57809 + 0.95) + (0.1 * double(i32(e_57810) & i32(1.0))))), Value(0.26), ({ const Value t122009[] = {((Jmod(e_57810, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_57803, undefined, t122009, uint32_t(1)); })}; invoke(t122007, NM(246), SITE(82487), t122008, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t122010 = B13_57801; ({ const Value t122011[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t122012[] = {white2_57805}; call(P15_57803, undefined, t122012, uint32_t(1)); })}; invoke(t122010, NM(293), SITE(82488), t122011, uint32_t(2)); }); });
(void)({ const Value t122013[] = {K_57799, B13_57801, T5_57802, TX(6801), Value(6.2), Value(3.02), Value(0.44), white2_57805}; call(G.say2_1219, undefined, t122013, uint32_t(8)); });
{ double e_57811 = 0.0;
for (; (e_57811 < 4.0); (e_57811 = (e_57811 + 1.0))) {
(void)({ const Value t122015 = B13_57801; ({ const Value t122016[] = {Value(9.6), Value((e_57811 * 0.24)), Value(0.86), Value(0.24), ({ const Value t122017[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_57803, undefined, t122017, uint32_t(1)); })}; invoke(t122015, NM(229), SITE(82489), t122016, uint32_t(5)); }); });
} }
if (!truthy(get(T5_57802, NM(414), SITE(82490)))) {
{
(void)({ const Value t122018 = B13_57801; ({ const Value t122019[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t122020[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_57803, undefined, t122020, uint32_t(1)); })}; invoke(t122018, NM(229), SITE(82491), t122019, uint32_t(5)); }); });
(void)({ const Value t122021 = B13_57801; ({ const Value t122022[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t122023[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_57803, undefined, t122023, uint32_t(1)); })}; invoke(t122021, NM(229), SITE(82492), t122022, uint32_t(5)); }); });
(void)({ const Value t122024 = B13_57801; ({ const Value t122025[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t122026[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_57803, undefined, t122026, uint32_t(1)); })}; invoke(t122024, NM(246), SITE(82493), t122025, uint32_t(4)); }); });
(void)({ const Value t122027 = B13_57801; ({ const Value t122028[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t122029[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_57803, undefined, t122029, uint32_t(1)); })}; invoke(t122027, NM(246), SITE(82494), t122028, uint32_t(4)); }); });
{ double e_57812 = 0.0;
for (; (e_57812 < 4.0); (e_57812 = (e_57812 + 1.0))) {
{
double x_57813 = ((-4.4) - (e_57812 * 0.62)); Value q2_57814 = ({ const Value t122031[] = {(truthy(double(i32(e_57812) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_57803, undefined, t122031, uint32_t(1)); });
(void)({ const Value t122032 = B13_57801; ({ const Value t122033[] = {listed({listed({Value(x_57813), Value(0.0)}), listed({Value((x_57813 + 0.06)), Value(0.42)}), listed({Value((x_57813 + 0.4)), Value(0.42)}), listed({Value((x_57813 + 0.46)), Value(0.0)})}), q2_57814}; invoke(t122032, NM(293), SITE(82495), t122033, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t122034 = B13_57801; ({ const Value t122035[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t122036[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_57803, undefined, t122036, uint32_t(1)); })}; invoke(t122034, NM(293), SITE(82496), t122035, uint32_t(2)); }); });
(void)({ const Value t122037 = B13_57801; ({ const Value t122038[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t122039 = K_57799; ({ const Value t122040[] = {({ const Value t122041 = K_57799; ({ const Value t122042[] = {({ const Value t122043[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_57803, undefined, t122043, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C6_57807)))}; invoke(t122041, NM(249), SITE(82497), t122042, uint32_t(3)); }); })}; invoke(t122039, NM(248), SITE(82498), t122040, uint32_t(1)); }); }), Value(false)}; invoke(t122037, NM(229), SITE(82499), t122038, uint32_t(6)); }); });
(void)({ const Value t122044 = B13_57801; ({ const Value t122045[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t122044, NM(261), SITE(82500), t122045, uint32_t(4)); }); });
(void)({ const Value t122046[] = {B13_57801, T5_57802, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1224, undefined, t122046, uint32_t(6)); });
return undefined;
}
// function 33193
Value w8953(const Call& c) { (void)c;   const Value S37_58335 = c.fn->held_()[0];  Value a2_58354 = c[0]; 
return ({ const Value t124043 = a2_58354; ({ const Value t124044[] = {({ const Value t124045 = S37_58335; ({ const Value t124046[] = {TX(775), TX(729), TX(64)}; invoke(t124045, NM(946), SITE(84063), t124046, uint32_t(3)); }); }), Value(3.0)}; invoke(t124043, NM(949), SITE(84064), t124044, uint32_t(2)); }); });
}
// function 33197
Value w8956(const Call& c) { (void)c;   const Value S37_58356 = c.fn->held_()[0]; const Value who4_58357 = c.fn->held_()[1]; const Value from3_58359 = c.fn->held_()[2]; const Value gap3_58360 = c.fn->held_()[3];  Value __58361 = c[0]; Value i_58362 = c[1]; 
Value a2_58363 = ({ const Value t124053 = S37_58356; ({ const Value t124054[] = {(truthy(({ const Value t124058 = global(NM(169), SITE(84069)); ({ const Value t124059[] = {who4_58357}; invoke(t124058, NM(1492), SITE(84070), t124059, uint32_t(1)); }); })) ? ({ const Value t124055 = S37_58356; ({ const Value t124056[] = {who4_58357}; invoke(t124055, NM(946), SITE(84068), t124056, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_58357)), TX(115)) ? ({ const Value t124057[] = {S37_58356, i_58362}; call(who4_58357, undefined, t124057, uint32_t(2)); }) : who4_58357)), from3_58359}; invoke(t124053, NM(947), SITE(84071), t124054, uint32_t(2)); }); });
(void)({ const Value t124060 = a2_58363; const Value t124062 = get(t124060, NM(7), SITE(84072)); const double t124063 = (num(t124062) - ((num(get(a2_58363, NM(139), SITE(84073))) * num(i_58362)) * num(gap3_58360))); set(t124060, NM(7), Value(t124063), SITE(84074)); t124063; });
return a2_58363;
}
// function 36344
Value w8978(const Call& c) { (void)c;   const Value S37_58408 = c.fn->held_()[0]; const Value who4_58409 = c.fn->held_()[1]; const Value from3_58411 = c.fn->held_()[2]; const Value gap3_58412 = c.fn->held_()[3];  Value __58413 = c[0]; Value i_58414 = c[1]; 
Value a2_58415 = ({ const Value t124237 = S37_58408; ({ const Value t124238[] = {(truthy(({ const Value t124241 = global(NM(169), SITE(84213)); ({ const Value t124242[] = {who4_58409}; invoke(t124241, NM(1492), SITE(84214), t124242, uint32_t(1)); }); })) ? ({ const Value t124239 = S37_58408; ({ const Value t124240[] = {who4_58409}; invoke(t124239, NM(946), SITE(84212), t124240, uint32_t(1)); }); }) : who4_58409), from3_58411}; invoke(t124237, NM(947), SITE(84215), t124238, uint32_t(2)); }); });
(void)({ const Value t124243 = ({ 0.0; undefined; }); set(a2_58415, NM(57), t124243, SITE(84216)); t124243; });
(void)({ const Value t124244 = a2_58415; const Value t124246 = get(t124244, NM(7), SITE(84217)); const double t124247 = (num(t124246) - ((num(get(a2_58415, NM(139), SITE(84218))) * num(i_58414)) * num(gap3_58412))); set(t124244, NM(7), Value(t124247), SITE(84219)); t124247; });
return a2_58415;
}
// function 37393
static Sleeper g9005(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58500 = c[0]; 
Value o_58501 = ({ const Value t124763 = S37_58500; ({ const Value t124764[] = {TX(727)}; invoke(t124763, NM(947), SITE(84600), t124764, uint32_t(1)); }); }); Value d_58502 = ({ const Value t124765 = S37_58500; ({ const Value t124766[] = {({ const Value t124767 = S37_58500; ({ const Value t124768[] = {TX(1012), TX(554), TX(1189), TX(1322)}; invoke(t124767, NM(946), SITE(84601), t124768, uint32_t(4)); }); }), o_58501, made(SHAPE(210), {Value(false)})}; invoke(t124765, NM(948), SITE(84602), t124766, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124769 = o_58501; ({ const Value t124770[] = {Value((num(get(S37_58500, NM(7), SITE(84603))) - 2.5)), get(S37_58500, NM(133), SITE(84604))}; invoke(t124769, NM(945), SITE(84605), t124770, uint32_t(2)); }); })});
(void)({ const double t124771 = 1.0; set(o_58501, NM(139), Value(t124771), SITE(84606)); t124771; });
Value b_58503 = ({ const Value t124772 = S37_58500; ({ const Value t124773[] = {TX(1001), get(o_58501, NM(7), SITE(84607)), get(S37_58500, NM(133), SITE(84608))}; invoke(t124772, NM(954), SITE(84609), t124773, uint32_t(3)); }); });
{ double i_58504 = 0.0;
for (; ({ double t124777 = i_58504; less(Value(t124777), ({ const Value t124775 = S37_58500; ({ const Value t124776[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t124775, NM(946), SITE(84610), t124776, uint32_t(3)); }); }), 0); }); (i_58504 = (i_58504 + 1.0))) {
{
(void)({ const bool t124778 = true; set(b_58503, NM(979), Value(t124778), SITE(84611)); t124778; });
(void)({ const bool t124779 = true; set(d_58502, NM(950), Value(t124779), SITE(84612)); t124779; });
(void)(co_await Each{({ const Value t124780 = o_58501; ({ const Value t124781[] = {TX(991), Value(1.2), made(SHAPE(121), {TX(1001), TX(6821)})}; invoke(t124780, NM(949), SITE(84613), t124781, uint32_t(3)); }); })});
(void)({ const bool t124782 = false; set(b_58503, NM(979), Value(t124782), SITE(84614)); t124782; });
Value X_58505 = ({ Value t124785 = get(S37_58500, NM(7), SITE(84615)); add(t124785, ({ const Value t124783 = S37_58500; ({ const Value t124784[] = {Value(1.0), Value(3.0)}; invoke(t124783, NM(140), SITE(84616), t124784, uint32_t(2)); }); })); }); Value x02_58506 = get(o_58501, NM(7), SITE(84617));
(void)({ const Value t124786 = S37_58500; ({ const Value t124787[] = {({ const Value t124788 = Value(function(w9006, "", 0, {x02_58506, X_58505, b_58503}, 0)); call(t124788, undefined, nullptr, uint32_t(0)); })}; invoke(t124786, NM(332), SITE(84618), t124787, uint32_t(1)); }); });
(void)({ const Value t124789 = TX(807); set(o_58501, NM(138), t124789, SITE(84619)); t124789; });
(void)(co_await Each{({ const Value t124790 = d_58502; ({ const Value t124791[] = {X_58505, Value((num(get(S37_58500, NM(133), SITE(84620))) - 0.05)), made(SHAPE(207), {Value(4.2)})}; invoke(t124790, NM(945), SITE(84621), t124791, uint32_t(3)); }); })});
if (truthy(({ const Value t124792 = S37_58500; ({ const Value t124793[] = {Value(0.2)}; invoke(t124792, NM(236), SITE(84622), t124793, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124794[] = {S37_58500, d_58502, Value(2.0)}; call(G.sniff_6408, undefined, t124794, uint32_t(3)); })});
}
}
(void)({ const bool t124795 = true; set(b_58503, NM(979), Value(t124795), SITE(84623)); t124795; });
(void)(co_await Each{({ const Value t124796 = d_58502; ({ const Value t124797[] = {add(get(o_58501, NM(7), SITE(84624)), Value(0.8)), Value((num(get(S37_58500, NM(133), SITE(84625))) - 0.05)), made(SHAPE(207), {Value(3.0)})}; invoke(t124796, NM(945), SITE(84626), t124797, uint32_t(3)); }); })});
if (truthy(({ const Value t124798 = S37_58500; ({ const Value t124799[] = {Value(0.4)}; invoke(t124798, NM(236), SITE(84627), t124799, uint32_t(1)); }); }))) {
(void)({ const Value t124800[] = {S37_58500, d_58502, Value((-20.0))}; call(G.bark_1309, undefined, t124800, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t124801 = S37_58500; ({ const Value t124802[] = {Value(0.8)}; invoke(t124801, NM(881), SITE(84628), t124802, uint32_t(1)); }); })});
}
} }
(void)({ const bool t124803 = true; set(b_58503, NM(955), Value(t124803), SITE(84629)); t124803; });
(void)({ const bool t124804 = false; set(d_58502, NM(950), Value(t124804), SITE(84630)); t124804; });
(void)(co_await Each{({ const Value t124805 = o_58501; invoke(t124805, NM(951), SITE(84631), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 39113
Value w9109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86030)), NM(1295), SITE(86031));
}
// function 39556
Value w9172(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59025 = c.fn->held_()[0];  Value a2_59029 = c[0]; Value b_59030 = c[1]; 
return Value(({ Value t127413 = ({ const Value t127411[] = {Value((num(get(a2_59029, NM(7), SITE(86680))) - num(x_59025)))}; call(G.abs7_1344, undefined, t127411, uint32_t(1)); }); (num(t127413) - num(({ const Value t127412[] = {Value((num(get(b_59030, NM(7), SITE(86681))) - num(x_59025)))}; call(G.abs7_1344, undefined, t127412, uint32_t(1)); }))); }));
}
// function 39980
Value w9262(const Call& c) { (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value x_59286 = c.fn->held_()[3]; const Value m3_59288 = c.fn->held_()[4]; const Value d_59291 = c.fn->held_()[5]; const Value y_59287 = c.fn->held_()[6];  const Value t128108 = listOf(c[0]); Value u_59316 = element(t128108, 0.0); Value v_59317 = element(t128108, 1.0); Value i_59318 = c[1]; 
return ({ const Value t128109 = c2_59290; const Value t128110 = element(t128109, (truthy(i_59318) ? TX(106) : TX(107))); ({ const Value t128111[] = {f9255(u_59316, x_59286, m3_59288, d_59291), Value(f9256(v_59317, y_59287, m3_59288))}; call(t128110, t128109, t128111, uint32_t(2)); }); });
}
// cart 40252
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value K_59702 = c[0]; Value a2_59703 = c[1]; Value x_59704 = c[2]; Value y_59705 = c[3]; Value m3_59706 = c[4]; Value t_59707 = c[5]; Value line8_59708 = c[6]; 
Value P15_59709 = ({ const Value t128589[] = {K_59702, a2_59703, x_59704, y_59705, m3_59706, line8_59708}; call(G.pen2_1366, undefined, t128589, uint32_t(6)); }); Value q2_59710 = ({ const Value t128590[] = {({ const Value t128591 = get(a2_59703, NM(165), SITE(87518)); truthy(t128591) ? t128591 : TX(885); })}; call(t_59707, undefined, t128590, uint32_t(1)); });
(void)({ const Value t128592[] = {P15_59709, t_59707, Value((-0.6)), Value(0.24)}; call(G.wheel3_1367, undefined, t128592, uint32_t(4)); });
(void)({ const Value t128593[] = {P15_59709, t_59707, Value(0.6), Value(0.24)}; call(G.wheel3_1367, undefined, t128593, uint32_t(4)); });
(void)({ const Value t128594 = P15_59709; ({ const Value t128595[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t128596[] = {TX(446)}; call(t_59707, undefined, t128596, uint32_t(1)); })}; invoke(t128594, NM(107), SITE(87519), t128595, uint32_t(5)); }); });
(void)({ const Value t128597 = P15_59709; ({ const Value t128598[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_59710, Value(false)}; invoke(t128597, NM(107), SITE(87520), t128598, uint32_t(6)); }); });
(void)({ const Value t128599 = P15_59709; ({ const Value t128600[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t128601[] = {TX(85)}; call(t_59707, undefined, t128601, uint32_t(1)); })}; invoke(t128599, NM(48), SITE(87521), t128600, uint32_t(2)); }); });
(void)({ const Value t128602 = P15_59709; ({ const Value t128603[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t128604[] = {TX(85)}; call(t_59707, undefined, t128604, uint32_t(1)); })}; invoke(t128602, NM(48), SITE(87522), t128603, uint32_t(2)); }); });
(void)({ const Value t128605 = P15_59709; ({ const Value t128606[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_59710}; invoke(t128605, NM(293), SITE(87523), t128606, uint32_t(2)); }); });
{ double i_59711 = 0.0;
for (; (i_59711 < 4.0); (i_59711 = (i_59711 + 1.0))) {
(void)({ const Value t128608 = P15_59709; ({ const Value t128609[] = {Value(((-0.92) + (i_59711 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t128610[] = {TX(1049)}; call(t_59707, undefined, t128610, uint32_t(1)); }), Value(false)}; invoke(t128608, NM(107), SITE(87524), t128609, uint32_t(6)); }); });
} }
{ double i_59712 = 0.0;
for (; (i_59712 < 6.0); (i_59712 = (i_59712 + 1.0))) {
(void)({ const Value t128612 = P15_59709; ({ const Value t128613[] = {Value(((-0.65) + (i_59712 * 0.22))), Value(1.0), Value(0.07), ({ const Value t128614[] = {(truthy(get(a2_59703, NM(939), SITE(87528))) ? ({ Value t128616 = get(a2_59703, NM(939), SITE(87525)); element(t128616, ({ double t128615 = i_59712; Jmod(t128615, num(lengthOf(get(a2_59703, NM(939), SITE(87526)), SITE(87527)))); })); }) : ({ Value t128617 = listed({TX(448), TX(450)}); element(t128617, double(i32(i_59712) & i32(1.0))); }))}; call(t_59707, undefined, t128614, uint32_t(1)); }), Value(false)}; invoke(t128612, NM(246), SITE(87529), t128613, uint32_t(5)); }); });
} }
if (truthy(get(a2_59703, NM(938), SITE(87530)))) {
{
(void)({ const Value t128618 = get(K_59702, NM(154), SITE(87531)); invoke(t128618, NM(31), SITE(87532), nullptr, uint32_t(0)); });
{ double i_59713 = 0.0;
for (; (i_59713 < 4.0); (i_59713 = (i_59713 + 1.0))) {
{
Value u_59714 = ({ Value t128620 = get(K_59702, NM(148), SITE(87533)); f60(t128620, 0.35, i_59713, Value(4.0), undefined); });
(void)({ Value t128622 = get(K_59702, NM(154), SITE(87534)); ({ const double t128621 = (0.28 * (1.0 - num(u_59714))); set(t128622, NM(45), Value(t128621), SITE(87535)); t128621; }); });
(void)({ const Value t128623 = P15_59709; ({ const Value t128624[] = {Value((0.1 + (0.15 * std::sin(({ double t128625 = (num(u_59714) * 6.0); (t128625 + i_59713); }))))), Value((1.1 + (num(u_59714) * 1.1))), Value((0.08 + (0.16 * num(u_59714)))), ({ const Value t128626[] = {TX(6902)}; call(t_59707, undefined, t128626, uint32_t(1)); }), Value(false)}; invoke(t128623, NM(246), SITE(87536), t128624, uint32_t(5)); }); });
}
} }
(void)({ const Value t128627 = get(K_59702, NM(154), SITE(87537)); invoke(t128627, NM(38), SITE(87538), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_59703, NM(37), SITE(87539)))) {
{
(void)({ Value t128633 = get(P15_59709, NM(154), SITE(87542)); ({ const Value t128632 = ({ const Value t128628 = K_59702; ({ const Value t128629[] = {({ const Value t128630[] = {Value(7.0), Value((num(({ const Value t128631[] = {get(a2_59703, NM(37), SITE(87540)), Value(1.5), Value(0.22)}; call(G.fitOf_316, undefined, t128631, uint32_t(3)); })) * num(m3_59706)))}; call(G.max8_1343, undefined, t128630, uint32_t(2)); }), Value(700.0)}; invoke(t128628, NM(298), SITE(87541), t128629, uint32_t(2)); }); }); set(t128633, NM(24), t128632, SITE(87543)); t128632; }); });
(void)({ const Value t128634 = TX(11); set(get(P15_59709, NM(154), SITE(87544)), NM(28), t128634, SITE(87545)); t128634; });
(void)({ Value t128637 = get(P15_59709, NM(154), SITE(87546)); ({ const Value t128636 = ({ const Value t128635[] = {TX(1026)}; call(t_59707, undefined, t128635, uint32_t(1)); }); set(t128637, NM(25), t128636, SITE(87547)); t128636; }); });
(void)({ const Value t128638 = get(P15_59709, NM(154), SITE(87548)); ({ const Value t128639[] = {get(a2_59703, NM(37), SITE(87549)), ({ const Value t128640 = P15_59709; ({ const Value t128641[] = {Value(0.0)}; invoke(t128640, NM(108), SITE(87550), t128641, uint32_t(1)); }); }), ({ const Value t128642 = P15_59709; ({ const Value t128643[] = {Value(0.62)}; invoke(t128642, NM(256), SITE(87551), t128643, uint32_t(1)); }); })}; invoke(t128638, NM(29), SITE(87552), t128639, uint32_t(3)); }); });
(void)({ const Value t128644 = TX(12); set(get(P15_59709, NM(154), SITE(87553)), NM(28), t128644, SITE(87554)); t128644; });
}
}
return undefined;
}
// step 40425
Value w9330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59848 = c[0]; 
double dt_59849 = (({ Value t128841 = get(self, NM(148), SITE(87673)); equal(t128841, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t128840 = get(st4_59848, NM(148), SITE(87671)); (num(t128840) - num(get(self, NM(148), SITE(87672)))); })); bool jump_59850 = (((({ Value t128842 = get(self, NM(148), SITE(87674)); equal(t128842, ({ 0.0; undefined; })); }) || (dt_59849 < 0.0)) || (dt_59849 > 2.0)) || ({ double t128845 = std::fabs(({ double t128844 = ({ Value t128843 = get(st4_59848, NM(77), SITE(87675)); (num(t128843) - num(get(self, NM(77), SITE(87676)))); }); (t128844 - (num(get(st4_59848, NM(182), SITE(87677))) * dt_59849)); })); (t128845 > (60.0 + std::fabs(num(get(st4_59848, NM(182), SITE(87678)))))); }));
(void)({ const Value t128846 = get(st4_59848, NM(148), SITE(87679)); set(self, NM(148), t128846, SITE(87680)); t128846; });
(void)({ const Value t128847 = get(st4_59848, NM(77), SITE(87681)); set(self, NM(77), t128847, SITE(87682)); t128847; });
if (jump_59850) {
{
(void)({ const double t128848 = 0.0; set(get(self, NM(198), SITE(87683)), NM(54), Value(t128848), SITE(87684)); t128848; });
(void)({ const double t128850 = Jmod(std::fabs(({ double t128849 = (Jround(num(get(st4_59848, NM(77), SITE(87685)))) * 13.0); (t128849 + Jround(num(get(st4_59848, NM(148), SITE(87686))))); })), 1000000.0); set(self, NM(140), Value(t128850), SITE(87687)); t128850; });
(void)({ const double t128852 = (4.0 * num(({ const Value t128851 = self; invoke(t128851, NM(1295), SITE(87688), nullptr, uint32_t(0)); }))); set(self, NM(881), Value(t128852), SITE(87689)); t128852; });
if (less(({ const Value t128853 = self; invoke(t128853, NM(1295), SITE(87690), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t128854 = self; ({ const Value t128855[] = {st4_59848, Value(true)}; invoke(t128854, NM(2875), SITE(87691), t128855, uint32_t(2)); }); });
}
}
}
(void)({ const Value t128856 = self; const Value t128858 = get(t128856, NM(881), SITE(87692)); const double t128859 = (num(t128858) - num(({ const Value t128860[] = {Value(dt_59849), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t128860, uint32_t(3)); }))); set(t128856, NM(881), Value(t128859), SITE(87693)); t128859; });
if (less(get(self, NM(881), SITE(87694)), Value(0.0), 0)) {
{
(void)({ const Value t128863 = ({ const Value t128861[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t128862 = self; invoke(t128862, NM(1295), SITE(87695), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_225, undefined, t128861, uint32_t(3)); }); set(self, NM(881), t128863, SITE(87696)); t128863; });
(void)({ const Value t128864 = self; ({ const Value t128865[] = {st4_59848, Value(false)}; invoke(t128864, NM(2875), SITE(87697), t128865, uint32_t(2)); }); });
}
}
{ double i_59851 = (num(lengthOf(get(self, NM(198), SITE(87698)), SITE(87699))) - 1.0);
for (; (i_59851 >= 0.0); (i_59851 = (i_59851 - 1.0))) {
{
Value g_59852 = ({ Value t128867 = get(self, NM(198), SITE(87700)); element(t128867, i_59851); });
(void)({ const Value t128868 = g_59852; const Value t128870 = get(t128868, NM(147), SITE(87701)); const Value t128871 = add(t128870, ({ const Value t128872[] = {Value(dt_59849), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t128872, uint32_t(3)); })); set(t128868, NM(147), t128871, SITE(87702)); t128871; });
double blow3_59853 = (equal(get(get(g_59852, NM(1016), SITE(87704)), NM(1017), SITE(87705)), TX(6907)) ? 0.0 : ((-num(({ const Value t128873 = get(st4_59848, NM(288), SITE(87703)); truthy(t128873) ? t128873 : Value(0.0); }))) / 0.72));
if (less(get(g_59852, NM(147), SITE(87706)), Value(150.0), 1)) {
(void)({ const Value t128874 = g_59852; const Value t128876 = get(t128874, NM(182), SITE(87707)); const double t128877 = (num(t128876) * (1.0 + (0.02 * num(({ const Value t128878[] = {Value(dt_59849), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t128878, uint32_t(3)); }))))); set(t128874, NM(182), Value(t128877), SITE(87708)); t128877; });
}
if (truthy(get(get(g_59852, NM(1016), SITE(87709)), NM(1019), SITE(87710)))) {
{
double c2_59855 = ((({ Value t128879 = get(g_59852, NM(147), SITE(87711)); less(t128879, get(g_59852, NM(447), SITE(87712)), 1); }) && ({ Value t128880 = get(g_59852, NM(147), SITE(87713)); less(t128880, get(g_59852, NM(951), SITE(87714)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t128881 = g_59852; const Value t128883 = get(t128881, NM(154), SITE(87715)); const Value t128884 = add(t128883, ({ const Value t128885[] = {Value((c2_59855 - num(get(g_59852, NM(154), SITE(87716))))), Value(((-dt_59849) * 0.5)), Value((dt_59849 * 0.5))}; call(G.clamp4_224, undefined, t128885, uint32_t(3)); })); set(t128881, NM(154), t128884, SITE(87717)); t128884; });
(void)({ const Value t128886 = g_59852; const Value t128888 = get(t128886, NM(108), SITE(87718)); const Value t128889 = add(t128888, Value(((({ double t128891 = ({ Value t128890 = get(g_59852, NM(182), SITE(87719)); (num(t128890) * num(get(g_59852, NM(139), SITE(87720)))); }); (t128891 * (1.0 - num(get(g_59852, NM(154), SITE(87721))))); }) + blow3_59853) * dt_59849))); set(t128886, NM(108), t128889, SITE(87722)); t128889; });
(void)({ const Value t128892 = g_59852; const Value t128894 = get(t128892, NM(120), SITE(87723)); const Value t128895 = add(t128894, Value(({ double t128898 = ({ double t128897 = ({ double t128896 = (num(get(g_59852, NM(154), SITE(87724))) * dt_59849); (t128896 * num(get(g_59852, NM(182), SITE(87725)))); }); (t128897 / num(get(g_59852, NM(115), SITE(87726)))); }); (t128898 * num(get(g_59852, NM(559), SITE(87727)))); }))); set(t128892, NM(120), t128895, SITE(87728)); t128895; });
}
} else {
(void)({ const Value t128899 = g_59852; const Value t128901 = get(t128899, NM(108), SITE(87729)); const Value t128902 = add(t128901, Value((({ double t128906 = (({ Value t128903 = get(g_59852, NM(182), SITE(87730)); (num(t128903) * num(get(g_59852, NM(139), SITE(87731)))); }) + blow3_59853); (t128906 + (truthy(get(get(g_59852, NM(1016), SITE(87736)), NM(380), SITE(87737))) ? (4.0 * std::sin(num(({ double t128905 = ({ Value t128904 = get(g_59852, NM(147), SITE(87732)); (num(t128904) * num(get(get(g_59852, NM(1016), SITE(87733)), NM(380), SITE(87734)))); }); add(Value(t128905), get(g_59852, NM(2690), SITE(87735))); })))) : 0.0)); }) * dt_59849))); set(t128899, NM(108), t128902, SITE(87738)); t128902; });
}
double x_59854 = ({ double t128908 = ({ Value t128907 = get(g_59852, NM(108), SITE(87739)); (num(t128907) - num(get(st4_59848, NM(77), SITE(87740)))); }); (t128908 / num(get(g_59852, NM(133), SITE(87741)))); });
(void)({ const Value t128909 = g_59852; const Value t128911 = get(t128909, NM(215), SITE(87742)); const Value t128912 = add(t128911, Value((num(get(g_59852, NM(675), SITE(87743))) * dt_59849))); set(t128909, NM(215), t128912, SITE(87744)); t128912; });
if (less(get(g_59852, NM(675), SITE(87745)), Value(0.4), 1)) {
(void)({ const Value t128913 = g_59852; const Value t128915 = get(t128913, NM(675), SITE(87746)); const double t128916 = (num(t128915) - (dt_59849 * 0.25)); set(t128913, NM(675), Value(t128916), SITE(87747)); t128916; });
}
if ((less(Value(x_59854), add(({ Value t128918 = get(st4_59848, NM(315), SITE(87748)); add(t128918, Value(({ Value t128917 = get(g_59852, NM(768), SITE(87749)); (num(t128917) / num(get(g_59852, NM(133), SITE(87750)))); }))); }), Value(1.2)), 1) || (x_59854 < (({ double t128920 = (-num(get(st4_59848, NM(12), SITE(87751)))); (t128920 - ({ Value t128919 = get(g_59852, NM(768), SITE(87752)); (num(t128919) / num(get(g_59852, NM(133), SITE(87753)))); })); }) - 1.2)))) {
(void)({ const Value t128921 = get(self, NM(198), SITE(87754)); ({ const Value t128922[] = {Value(i_59851), Value(1.0)}; invoke(t128921, NM(333), SITE(87755), t128922, uint32_t(2)); }); });
}
}
} }
return self;
}
// helicopter 40725
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59923 = c[0]; Value x_59924 = c[1]; Value y_59925 = c[2]; Value m3_59926 = c[3]; Value d_59927 = c[4]; Value o_59928 = c[5]; 
double k_59929 = Jmax(num(m3_59926), 0.8);
(void)({ const Value t129272 = c2_59923; invoke(t129272, NM(31), SITE(88043), nullptr, uint32_t(0)); });
(void)({ const Value t129273 = c2_59923; ({ const Value t129274[] = {x_59924, y_59925}; invoke(t129273, NM(195), SITE(88044), t129274, uint32_t(2)); }); });
(void)({ const Value t129275 = c2_59923; ({ const Value t129276[] = {Value((num(d_59927) * 0.07))}; invoke(t129275, NM(583), SITE(88045), t129276, uint32_t(1)); }); });
(void)({ const Value t129277 = c2_59923; ({ const Value t129278[] = {Value((num(d_59927) * k_59929)), Value(k_59929)}; invoke(t129277, NM(170), SITE(88046), t129278, uint32_t(2)); }); });
(void)({ const Value t129281 = ({ const Value t129279 = o_59928; ({ const Value t129280[] = {(less(get(o_59928, NM(1018), SITE(88047)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t129279, NM(188), SITE(88048), t129280, uint32_t(1)); }); }); set(c2_59923, NM(25), t129281, SITE(88049)); t129281; });
(void)({ const Value t129282 = get(o_59928, NM(254), SITE(88050)); set(c2_59923, NM(173), t129282, SITE(88051)); t129282; });
(void)({ const double t129283 = (0.7 / k_59929); set(c2_59923, NM(177), Value(t129283), SITE(88052)); t129283; });
(void)({ const Value t129284 = c2_59923; invoke(t129284, NM(174), SITE(88053), nullptr, uint32_t(0)); });
(void)({ const Value t129285 = c2_59923; ({ const Value t129286[] = {Value(2.9), Value(0.5)}; invoke(t129285, NM(181), SITE(88054), t129286, uint32_t(2)); }); });
(void)({ const Value t129287 = c2_59923; ({ const Value t129288[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t129287, NM(227), SITE(88055), t129288, uint32_t(4)); }); });
(void)({ const Value t129289 = c2_59923; ({ const Value t129290[] = {Value((-1.2)), Value((-1.1))}; invoke(t129289, NM(180), SITE(88056), t129290, uint32_t(2)); }); });
(void)({ const Value t129291 = c2_59923; ({ const Value t129292[] = {Value((-6.0)), Value((-0.6))}; invoke(t129291, NM(180), SITE(88057), t129292, uint32_t(2)); }); });
(void)({ const Value t129293 = c2_59923; ({ const Value t129294[] = {Value((-6.6)), Value((-1.8))}; invoke(t129293, NM(180), SITE(88058), t129294, uint32_t(2)); }); });
(void)({ const Value t129295 = c2_59923; ({ const Value t129296[] = {Value((-6.1)), Value((-1.8))}; invoke(t129295, NM(180), SITE(88059), t129296, uint32_t(2)); }); });
(void)({ const Value t129297 = c2_59923; ({ const Value t129298[] = {Value((-5.4)), Value((-0.2))}; invoke(t129297, NM(180), SITE(88060), t129298, uint32_t(2)); }); });
(void)({ const Value t129299 = c2_59923; ({ const Value t129300[] = {Value((-1.3)), Value(0.7)}; invoke(t129299, NM(180), SITE(88061), t129300, uint32_t(2)); }); });
(void)({ const Value t129301 = c2_59923; ({ const Value t129302[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t129301, NM(227), SITE(88062), t129302, uint32_t(4)); }); });
(void)({ const Value t129303 = c2_59923; invoke(t129303, NM(176), SITE(88063), nullptr, uint32_t(0)); });
(void)({ const Value t129304 = c2_59923; invoke(t129304, NM(178), SITE(88064), nullptr, uint32_t(0)); });
(void)({ const Value t129307 = ({ const Value t129305 = o_59928; ({ const Value t129306[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t129305, NM(188), SITE(88065), t129306, uint32_t(1)); }); }); set(c2_59923, NM(25), t129307, SITE(88066)); t129307; });
(void)({ const Value t129308 = c2_59923; invoke(t129308, NM(174), SITE(88067), nullptr, uint32_t(0)); });
(void)({ const Value t129309 = c2_59923; ({ const Value t129310[] = {Value(2.6), Value((-0.1))}; invoke(t129309, NM(181), SITE(88068), t129310, uint32_t(2)); }); });
(void)({ const Value t129311 = c2_59923; ({ const Value t129312[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t129311, NM(227), SITE(88069), t129312, uint32_t(4)); }); });
(void)({ const Value t129313 = c2_59923; ({ const Value t129314[] = {Value(0.5), Value((-0.98))}; invoke(t129313, NM(180), SITE(88070), t129314, uint32_t(2)); }); });
(void)({ const Value t129315 = c2_59923; ({ const Value t129316[] = {Value(0.5), Value((-0.1))}; invoke(t129315, NM(180), SITE(88071), t129316, uint32_t(2)); }); });
(void)({ const Value t129317 = c2_59923; invoke(t129317, NM(179), SITE(88072), nullptr, uint32_t(0)); });
(void)({ const Value t129318 = c2_59923; ({ const Value t129319[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t129318, NM(229), SITE(88073), t129319, uint32_t(4)); }); });
(void)({ const Value t129320 = c2_59923; invoke(t129320, NM(176), SITE(88074), nullptr, uint32_t(0)); });
(void)({ const Value t129321 = c2_59923; invoke(t129321, NM(174), SITE(88075), nullptr, uint32_t(0)); });
(void)({ const Value t129322 = c2_59923; ({ const Value t129323[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1372)}; invoke(t129322, NM(190), SITE(88076), t129323, uint32_t(5)); }); });
(void)({ const Value t129324 = c2_59923; ({ const Value t129325[] = {Value((-1.6)), Value(1.6)}; invoke(t129324, NM(181), SITE(88077), t129325, uint32_t(2)); }); });
(void)({ const Value t129326 = c2_59923; ({ const Value t129327[] = {Value(2.2), Value(1.6)}; invoke(t129326, NM(180), SITE(88078), t129327, uint32_t(2)); }); });
(void)({ const Value t129328 = c2_59923; ({ const Value t129329[] = {Value((-0.6)), Value(0.9)}; invoke(t129328, NM(181), SITE(88079), t129329, uint32_t(2)); }); });
(void)({ const Value t129330 = c2_59923; ({ const Value t129331[] = {Value((-0.7)), Value(1.6)}; invoke(t129330, NM(180), SITE(88080), t129331, uint32_t(2)); }); });
(void)({ const Value t129332 = c2_59923; ({ const Value t129333[] = {Value(1.2), Value(0.9)}; invoke(t129332, NM(181), SITE(88081), t129333, uint32_t(2)); }); });
(void)({ const Value t129334 = c2_59923; ({ const Value t129335[] = {Value(1.3), Value(1.6)}; invoke(t129334, NM(180), SITE(88082), t129335, uint32_t(2)); }); });
(void)({ const Value t129336 = c2_59923; ({ const Value t129337[] = {Value(0.0), Value((-1.2))}; invoke(t129336, NM(181), SITE(88083), t129337, uint32_t(2)); }); });
(void)({ const Value t129338 = c2_59923; ({ const Value t129339[] = {Value(0.0), Value((-1.8))}; invoke(t129338, NM(180), SITE(88084), t129339, uint32_t(2)); }); });
(void)({ const Value t129340 = c2_59923; invoke(t129340, NM(178), SITE(88085), nullptr, uint32_t(0)); });
double w_59930 = (5.4 * std::cos((num(get(o_59928, NM(148), SITE(88086))) * 31.0)));
(void)({ const double t129341 = 0.35; set(c2_59923, NM(45), Value(t129341), SITE(88087)); t129341; });
(void)({ const Value t129342 = get(o_59928, NM(254), SITE(88088)); set(c2_59923, NM(25), t129342, SITE(88089)); t129342; });
(void)({ const Value t129343 = c2_59923; ({ const Value t129344[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t129343, NM(44), SITE(88090), t129344, uint32_t(4)); }); });
(void)({ const double t129345 = 1.0; set(c2_59923, NM(45), Value(t129345), SITE(88091)); t129345; });
(void)({ const Value t129346 = c2_59923; invoke(t129346, NM(174), SITE(88092), nullptr, uint32_t(0)); });
(void)({ const Value t129347 = c2_59923; ({ const Value t129348[] = {Value((-w_59930)), Value((-1.85))}; invoke(t129347, NM(181), SITE(88093), t129348, uint32_t(2)); }); });
(void)({ const Value t129349 = c2_59923; ({ const Value t129350[] = {Value(w_59930), Value((-1.85))}; invoke(t129349, NM(180), SITE(88094), t129350, uint32_t(2)); }); });
(void)({ const Value t129351 = c2_59923; invoke(t129351, NM(178), SITE(88095), nullptr, uint32_t(0)); });
(void)({ const Value t129352 = c2_59923; invoke(t129352, NM(38), SITE(88096), nullptr, uint32_t(0)); });
if (less(get(o_59928, NM(218), SITE(88097)), Value(0.1), 1)) {
(void)({ const Value t129353[] = {c2_59923, x_59924, y_59925, o_59928}; call(G.blink_1375, undefined, t129353, uint32_t(4)); });
}
return undefined;
}
// at15 46471
Value f9455(Value x_60483, Value y_60484, Value B13_60466, Value P15_60467) { 
(void)({ const double t130427 = Jmin(num(element(B13_60466, 0.0)), num(x_60483)); put(B13_60466, Value(0.0), Value(t130427)); t130427; });
(void)({ const double t130428 = Jmin(num(element(B13_60466, 1.0)), num(y_60484)); put(B13_60466, Value(1.0), Value(t130428)); t130428; });
(void)({ const double t130429 = Jmax(num(element(B13_60466, 2.0)), num(x_60483)); put(B13_60466, Value(2.0), Value(t130429)); t130429; });
(void)({ const double t130430 = Jmax(num(element(B13_60466, 3.0)), num(y_60484)); put(B13_60466, Value(3.0), Value(t130430)); t130430; });
if (less(lengthOf(P15_60467, SITE(88811)), Value(400.0), 0)) {
(void)({ const Value t130431 = P15_60467; ({ const Value t130432[] = {listed({x_60483, y_60484})}; invoke(t130431, NM(2), SITE(88812), t130432, uint32_t(1)); }); });
}
return undefined;
}
// function 46692
Value w9483(const Call& c) { (void)c;   const Value c2_60549 = c.fn->held_()[0];  Value n3_60550 = c[0]; 
return ({ const Value t130570[] = {({ const Value t130571 = c2_60549; ({ const Value t130572[] = {n3_60550, add(n3_60550, Value(2.0))}; invoke(t130571, NM(226), SITE(88925), t130572, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(88924)), undefined, t130570, uint32_t(2)); });
}
// apart2 46731
Value w9509(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60591 = c[0]; Value b_60592 = c[1]; 
Value p_60593 = ({ const Value t130716[] = {a2_60591}; call(G.rgb4_1514, undefined, t130716, uint32_t(1)); }); Value q2_60594 = ({ const Value t130717[] = {b_60592}; call(G.rgb4_1514, undefined, t130717, uint32_t(1)); });
return Value(({ double t130721 = ({ Value t130718 = element(p_60593, 0.0); (num(t130718) - num(element(q2_60594, 0.0))); }); double t130722 = ({ Value t130719 = element(p_60593, 1.0); (num(t130719) - num(element(q2_60594, 1.0))); }); Jhypot({t130721, t130722, ({ Value t130720 = element(p_60593, 2.0); (num(t130720) - num(element(q2_60594, 2.0))); })}); }));
}
// function 48253
Value w9618(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_60692 = c.fn->held_()[0]; const Value side7_60691 = c.fn->held_()[1];   
double x_60694 = ({ double t130869 = (num(n3_60692) * G.STEP5_1523); (t130869 + (G.STEP5_1523 / 2.0)); }); Value w_60695 = get(self, NM(4), SITE(89089)); double q2_60696 = (less(side7_60691, Value(0.0), 0) ? 370.0 : 0.0); Value i_60697 = ({ const Value t130870 = self; ({ const Value t130871[] = {Value((x_60694 + q2_60696))}; invoke(t130870, NM(2686), SITE(89090), t130871, uint32_t(1)); }); }); Value h4_60698 = Value(function(w9619, "h4", 1, {side7_60691, i_60697, self}, 2)); Value N8_60699 = ({ const Value t130872 = self; ({ const Value t130873[] = {Value(x_60694)}; invoke(t130872, NM(1385), SITE(89091), t130873, uint32_t(1)); }); }); Value over21_60700 = ({ const Value t130874 = get(N8_60699, NM(1699), SITE(89092)); ({ const Value t130875[] = {Value(function(w9620, "", 1, {Value(x_60694)}, 2))}; invoke(t130874, NM(370), SITE(89093), t130875, uint32_t(1)); }); }); Value bri_60701 = ({ const bool t130878 = !truthy(over21_60700); !t130878 ? Value(t130878) : ({ const Value t130876 = get(N8_60699, NM(1700), SITE(89094)); ({ const Value t130877[] = {Value(function(w9621, "", 1, {Value(x_60694)}, 2))}; invoke(t130876, NM(370), SITE(89095), t130877, uint32_t(1)); }); }); }); Value t0_60702 = ({ const Value t130879 = w_60695; ({ const Value t130880[] = {Value(x_60694)}; invoke(t130879, NM(66), SITE(89096), t130880, uint32_t(1)); }); }); Value made4_60703 = (truthy(over21_60700) ? TX(29) : t0_60702);
Value kind3_60704 = undefined;
Value key7_60705 = ({ Value t130885 = add(add((truthy(over21_60700) ? add(TX(7011), ({ const Value t130881[] = {get(over21_60700, NM(77), SITE(89097))}; call(G.round5_1527, undefined, t130881, uint32_t(1)); })) : (truthy(bri_60701) ? add(TX(613), ({ const Value t130882[] = {get(bri_60701, NM(77), SITE(89098))}; call(G.round5_1527, undefined, t130882, uint32_t(1)); })) : i_60697)), made4_60703), side7_60691); add(t130885, ((equal(made4_60703, TX(28)) || equal(made4_60703, TX(217))) ? get(({ const Value t130883 = w_60695; ({ const Value t130884[] = {Value(x_60694)}; invoke(t130883, NM(422), SITE(89099), t130884, uint32_t(1)); }); }), NM(64), SITE(89100)) : TX(2))); }); Value was_60706 = get(self, NM(1297), SITE(89101));
if (equal(({ Value t130887; t130887 = ({ const Value t130888 = was_60706; if (t130888.none()) goto L130886; get(t130888, NM(208), SITE(89102)); }); L130886: t130887; }), key7_60705)) {
return was_60706;
}
if (truthy(over21_60700)) {
(void)(kind3_60704 = TX(2156));
} else {
if ((equal(made4_60703, TX(28)) || equal(made4_60703, TX(217)))) {
(void)(kind3_60704 = made4_60703);
} else {
if (truthy(bri_60701)) {
(void)(kind3_60704 = TX(1652));
} else {
if (equal(made4_60703, TX(32))) {
(void)(kind3_60704 = TX(32));
} else {
if (equal(made4_60703, TX(30))) {
(void)(kind3_60704 = TX(1802));
} else {
{
Value u_60714 = ({ const Value t130889[] = {Value(2.0)}; call(h4_60698, undefined, t130889, uint32_t(1)); });
(void)(kind3_60704 = TX(1475));
for (Walk t130890(({ const Value t130892 = global(NM(50), SITE(89103)); ({ const Value t130893[] = {({ const Value t130894 = element(G.LEAN2_1536, made4_60703); truthy(t130894) ? t130894 : get(get(self, NM(1016), SITE(89104)), NM(615), SITE(89105)); })}; invoke(t130892, NM(51), SITE(89106), t130893, uint32_t(1)); }); })); t130890.next();) { const Value t130891 = listOf(t130890.now()); Value a2_60715 = element(t130891, 0.0); Value p_60716 = element(t130891, 1.0);
if (less((u_60714 = Value((num(u_60714) - num(p_60716)))), Value(0.0), 0)) {
{
(void)(kind3_60704 = a2_60715);
break;
}
}
}
}
}
}
}
}
}
Value H6_60707 = ({ Value t130895 = G.HOW3_1535; element(t130895, kind3_60704); }); Value C6_60708 = ({ const Value t130897 = ({ Value t130896 = G.CONC_1533; element(t130896, get(self, NM(49), SITE(89107))); }); truthy(t130897) ? t130897 : get(G.CONC_1533, NM(565), SITE(89108)); }); Value tone3_60709 = ((equal(kind3_60704, TX(28)) || equal(kind3_60704, TX(217))) ? ({ const Value t130898[] = {({ const Value t130899[] = {get(w_60695, NM(78), SITE(89109)), ({ const Value t130900 = w_60695; ({ const Value t130901[] = {Value(x_60694)}; invoke(t130900, NM(422), SITE(89110), t130901, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t130899, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t130902[] = {Value(3.0)}; call(h4_60698, undefined, t130902, uint32_t(1)); })))))}; call(G.times_1538, undefined, t130898, uint32_t(2)); }) : ((equal(kind3_60704, TX(32)) || equal(kind3_60704, TX(1802))) ? ({ const Value t130903[] = {C6_60708, ({ const Value t130904[] = {Value(3.0)}; call(h4_60698, undefined, t130904, uint32_t(1)); })}; call(G.pick3_1537, undefined, t130903, uint32_t(2)); }) : ({ const Value t130905[] = {({ const Value t130910 = ({ Value t130909 = get(self, NM(550), SITE(89111)); element(t130909, ({ const Value t130908 = ({ Value t130907 = made(SHAPE(1550), {TX(7012), TX(7012), TX(1475), (less(({ const Value t130906[] = {Value(9.0)}; call(h4_60698, undefined, t130906, uint32_t(1)); }), Value(0.4), 0) ? TX(4969) : TX(1475))}); element(t130907, kind3_60704); }); truthy(t130908) ? t130908 : kind3_60704; })); }); truthy(t130910) ? t130910 : get(get(self, NM(550), SITE(89112)), NM(482), SITE(89113)); }), ({ const Value t130911[] = {Value(3.0)}; call(h4_60698, undefined, t130911, uint32_t(1)); })}; call(G.pick3_1537, undefined, t130905, uint32_t(2)); }))); double k0_60710 = (equal(kind3_60704, TX(2156)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t130912[] = {Value(4.0)}; call(h4_60698, undefined, t130912, uint32_t(1)); })))));
return ({ const Value t130920 = made(SHAPE(1551), {key7_60705, i_60697, made4_60703, kind3_60704, ({ const Value t130913[] = {tone3_60709, Value(k0_60710)}; call(G.times_1538, undefined, t130913, uint32_t(2)); }), ({ const Value t130914[] = {({ Value t130916 = get(H6_60707, NM(282), SITE(89114)); add(t130916, Value(((num(({ const Value t130915[] = {Value(5.0)}; call(h4_60698, undefined, t130915, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t130914, uint32_t(3)); }), Value(({ Value t130918 = get(H6_60707, NM(568), SITE(89115)); (num(t130918) * (0.8 + (0.4 * num(({ const Value t130917[] = {Value(6.0)}; call(h4_60698, undefined, t130917, uint32_t(1)); }))))); })), get(H6_60707, NM(1614), SITE(89116)), Value((truthy(get(get(self, NM(1016), SITE(89117)), NM(204), SITE(89118))) ? (0.5 + (0.5 * num(({ const Value t130919[] = {Value(7.0)}; call(h4_60698, undefined, t130919, uint32_t(1)); })))) : 0.0))}); set(self, NM(1297), t130920, SITE(89119)); t130920; });
}
// function 49778
Value w9775(const Call& c) { (void)c;     Value r_61754 = c[0]; Value i_61755 = c[1]; 
(void)({ const Value t132480 = i_61755; set(r_61754, NM(1213), t132480, SITE(89478)); t132480; });
return undefined;
}
// course 50649
Value w9817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_61947 = c[0]; Value rate_61948 = c[1]; 
double w_61949 = ({ double t133116 = (num(dt_61947) / 3600.0); (t133116 * num(({ const Value t133115[] = {rate_61948, Value(6.0), Value(16.0)}; call(G.clamp4_224, undefined, t133115, uint32_t(3)); }))); });
(void)({ const Value t133117 = self; const Value t133119 = get(t133117, NM(2941), SITE(90161)); const Value t133120 = add(t133119, Value(w_61949)); set(t133117, NM(2941), t133120, SITE(90162)); t133120; });
if (({ Value t133121 = get(self, NM(2941), SITE(90163)); less(t133121, get(self, NM(514), SITE(90164)), 0); })) {
{
if ((((equal(get(self, NM(966), SITE(90165)), TX(7019)) || equal(get(self, NM(966), SITE(90166)), TX(7020))) && !truthy(({ const Value t133122 = self; ({ const Value t133123[] = {get(self, NM(966), SITE(90167))}; invoke(t133122, NM(2801), SITE(90168), t133123, uint32_t(1)); }); }))) && less(get(self, NM(878), SITE(90169)), Value(1.0), 3))) {
(void)({ const double t133125 = ({ Value t133124 = get(self, NM(514), SITE(90170)); Jmin(num(t133124), num(add(get(self, NM(2941), SITE(90171)), Value(0.4)))); }); set(self, NM(514), Value(t133125), SITE(90172)); t133125; });
}
return undefined;
}
}
Value k_61950 = ({ const Value t133126 = self; invoke(t133126, NM(2516), SITE(90173), nullptr, uint32_t(0)); }); Value c2_61951 = ({ const Value t133127 = element(G.COURSE_1638, k_61950); truthy(t133127) ? t133127 : get(G.COURSE_1638, NM(2951), SITE(90174)); }); double come_61952 = ({ double t133130 = ({ Value t133129 = get(c2_61951, NM(2875), SITE(90175)); (num(t133129) * (0.8 + (0.5 * num(({ const Value t133128 = self; invoke(t133128, NM(1295), SITE(90176), nullptr, uint32_t(0)); }))))); }); (t133130 * ((equal(get(self, NM(966), SITE(90177)), TX(7019)) || equal(get(self, NM(966), SITE(90178)), TX(7020))) ? 0.8 : 1.0)); });
(void)({ const Value t133136 = ({ Value t133135 = ({ Value t133131 = add(get(self, NM(2941), SITE(90179)), Value(come_61952)); add(t133131, get(c2_61951, NM(120), SITE(90180))); }); add(t133135, Value(({ double t133134 = ({ Value t133132 = get(c2_61951, NM(121), SITE(90181)); (num(t133132) - num(get(c2_61951, NM(120), SITE(90182)))); }); (t133134 * num(({ const Value t133133 = self; invoke(t133133, NM(1295), SITE(90183), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(514), t133136, SITE(90184)); t133136; });
(void)({ const Value t133137 = self; ({ const Value t133138[] = {k_61950, Value(((come_61952 * 3600.0) / num(({ const Value t133139[] = {rate_61948, Value(6.0), Value(16.0)}; call(G.clamp4_224, undefined, t133139, uint32_t(3)); }))))}; invoke(t133137, NM(380), SITE(90185), t133138, uint32_t(2)); }); });
return undefined;
}
// floor 50779
Value w9823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61983 = c[0]; 
double G17_61984 = 1000.0; double u_61985 = (num(s2_61983) / G17_61984); double i_61986 = std::floor(u_61985); Value low9_61987 = Value(function(w9824, "low9", 1, {Value(G17_61984), self}, 2));
return ({ const Value t133369[] = {({ const Value t133370[] = {Value(i_61986)}; call(low9_61987, undefined, t133370, uint32_t(1)); }), ({ const Value t133371[] = {Value((i_61986 + 1.0))}; call(low9_61987, undefined, t133371, uint32_t(1)); }), ({ const Value t133372[] = {Value((u_61985 - i_61986)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133372, uint32_t(3)); })}; call(G.mix3_225, undefined, t133369, uint32_t(3)); });
}
// P15 51256
Value w9864(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62205 = c.fn->held_()[0]; const Value e_62206 = c.fn->held_()[1];  Value col_62216 = c[0]; 
return ({ const Value t134138 = self; ({ const Value t134139[] = {K_62205, get(e_62206, NM(133), SITE(91089)), col_62216}; invoke(t134138, NM(282), SITE(91090), t134139, uint32_t(3)); }); });
}
// function 51965
Value w9916(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_62461 = c.fn->held_()[0]; const double left_62480 = num(c.fn->held_()[1]); const Value X_62479 = c.fn->held_()[2]; const Value e_62477 = c.fn->held_()[3]; const Value time_62464 = c.fn->held_()[4]; const Value here3_62463 = c.fn->held_()[5];   
Value was_62481 = get(get(K_62461, NM(154), SITE(91828)), NM(45), SITE(91829));
(void)({ Value t135155 = get(K_62461, NM(154), SITE(91830)); ({ const double t135154 = (num(was_62481) * num(({ const Value t135153[] = {Value(left_62480), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t135153, uint32_t(3)); }))); set(t135155, NM(45), Value(t135154), SITE(91831)); t135154; }); });
(void)({ const Value t135156 = K_62461; ({ const Value t135157[] = {X_62479, get(e_62477, NM(133), SITE(91832)), ({ Obj* t135158 = object(5); copyInto(t135158, ({ const Value t135159 = K_62461; ({ const Value t135160[] = {get(e_62477, NM(49), SITE(91833))}; invoke(t135159, NM(368), SITE(91834), t135160, uint32_t(1)); }); })); t135158->put(NM(136), Value(((num(time_62464) - num(get(e_62477, NM(1166), SITE(91835)))) * 11.0))); t135158->put(NM(351), Value(true)); t135158->put(NM(139), Value((-num(get(e_62477, NM(109), SITE(91836)))))); t135158->put(NM(873), Value(true)); Value{t135158}; })}; invoke(t135156, NM(151), SITE(91837), t135157, uint32_t(3)); }); });
double m3_62482 = ({ Value t135162 = get(K_62461, NM(196), SITE(91838)); (num(t135162) / num(({ Value t135161 = get(e_62477, NM(133), SITE(91839)); add(t135161, get(K_62461, NM(300), SITE(91840))); }))); }); Value x_62483 = ({ const Value t135163 = K_62461; ({ const Value t135164[] = {X_62479, get(e_62477, NM(133), SITE(91841))}; invoke(t135163, NM(311), SITE(91842), t135164, uint32_t(2)); }); }); Value y_62484 = ({ const Value t135165 = K_62461; ({ const Value t135166[] = {({ const Value t135167 = get(self, NM(4), SITE(91843)); ({ const Value t135168[] = {X_62479}; invoke(t135167, NM(40), SITE(91844), t135168, uint32_t(1)); }); }), get(e_62477, NM(133), SITE(91845))}; invoke(t135165, NM(312), SITE(91846), t135166, uint32_t(2)); }); });
if (less(get(here3_62463, NM(508), SITE(91847)), Value(0.4), 1)) {
{
double s2_62485 = std::fabs(std::sin(((num(time_62464) - num(get(e_62477, NM(1166), SITE(91848)))) * 11.0)));
(void)({ Value t135174 = get(K_62461, NM(154), SITE(91854)); ({ const Value t135173 = ({ const Value t135169 = K_62461; ({ const Value t135170[] = {({ const Value t135171 = K_62461; ({ const Value t135172[] = {get(get(K_62461, NM(186), SITE(91849)), NM(289), SITE(91850)), get(K_62461, NM(1051), SITE(91851)), Value(0.5)}; invoke(t135171, NM(249), SITE(91852), t135172, uint32_t(3)); }); }), Value((0.7 * s2_62485))}; invoke(t135169, NM(248), SITE(91853), t135170, uint32_t(2)); }); }); set(t135174, NM(173), t135173, SITE(91855)); t135173; }); });
(void)({ const double t135175 = 0.9; set(get(K_62461, NM(154), SITE(91856)), NM(177), Value(t135175), SITE(91857)); t135175; });
(void)({ const Value t135176 = get(K_62461, NM(154), SITE(91858)); invoke(t135176, NM(174), SITE(91859), nullptr, uint32_t(0)); });
for (Walk t135177(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t135177.next();) { Value a2_62486 = t135177.now();
{
(void)({ const Value t135178 = get(K_62461, NM(154), SITE(91860)); ({ const Value t135179[] = {add(x_62483, Value(((num(a2_62486) * 0.25) * m3_62482))), Value((num(y_62484) - (0.05 * m3_62482)))}; invoke(t135178, NM(181), SITE(91861), t135179, uint32_t(2)); }); });
(void)({ const Value t135180 = get(K_62461, NM(154), SITE(91862)); ({ const Value t135181[] = {add(x_62483, Value(((num(a2_62486) * 0.5) * m3_62482))), Value((num(y_62484) - ((0.1 + (0.22 * s2_62485)) * m3_62482)))}; invoke(t135180, NM(180), SITE(91863), t135181, uint32_t(2)); }); });
}
}
(void)({ const Value t135182 = get(K_62461, NM(154), SITE(91864)); invoke(t135182, NM(178), SITE(91865), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t135183 = was_62481; set(get(K_62461, NM(154), SITE(91866)), NM(45), t135183, SITE(91867)); t135183; });
return undefined;
}
// sky 52260
Value w9941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62642 = c[0]; 
const Value t135538 = K_62642; needObject(t135538); Value c2_62643 = get(t135538, NM(154), SITE(92149)); Value box10_62644 = get(t135538, NM(107), SITE(92150)); Value right_62645 = get(t135538, NM(315), SITE(92151)); Value css12_62646 = get(t135538, NM(248), SITE(92152)); Value mixc17_62647 = get(t135538, NM(249), SITE(92153)); Value L3_62648 = get(t135538, NM(186), SITE(92154)); Value yh_62649 = get(t135538, NM(642), SITE(92155)); Value s2_62650 = get(t135538, NM(77), SITE(92156)); Value here3_62651 = get(t135538, NM(145), SITE(92157)); double H6_62652 = (num(yh_62649) - num(get(box10_62644, NM(8), SITE(92158)))); double hide_62653 = ({ double t135542 = (0.96 * num(get(self, NM(862), SITE(92159)))); double t135543 = (0.8 * num(({ const Value t135539[] = {get(self, NM(2984), SITE(92160)), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t135539, uint32_t(3)); }))); double t135544 = (0.97 * num(({ const Value t135540[] = {get(here3_62651, NM(204), SITE(92161)), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t135540, uint32_t(3)); }))); Jmax(Jmax(Jmax(t135542, t135543), t135544), (0.5 * num(({ const Value t135541[] = {get(here3_62651, NM(128), SITE(92162)), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t135541, uint32_t(3)); })))); });
if ((hide_62653 > 0.02)) {
{
Value g_62655 = ({ const Value t135545 = c2_62643; ({ const Value t135546[] = {Value(0.0), get(box10_62644, NM(8), SITE(92163)), Value(0.0), add(yh_62649, Value(2.0))}; invoke(t135545, NM(280), SITE(92164), t135546, uint32_t(4)); }); });
(void)({ const Value t135547 = g_62655; ({ const Value t135548[] = {Value(0.0), ({ const Value t135549[] = {get(L3_62648, NM(13), SITE(92165)), Value(hide_62653)}; call(css12_62646, undefined, t135549, uint32_t(2)); })}; invoke(t135547, NM(43), SITE(92166), t135548, uint32_t(2)); }); });
(void)({ const Value t135550 = g_62655; ({ const Value t135551[] = {Value(1.0), ({ const Value t135552[] = {get(L3_62648, NM(289), SITE(92167)), Value(hide_62653)}; call(css12_62646, undefined, t135552, uint32_t(2)); })}; invoke(t135550, NM(43), SITE(92168), t135551, uint32_t(2)); }); });
(void)({ const Value t135553 = g_62655; set(c2_62643, NM(25), t135553, SITE(92169)); t135553; });
(void)({ const Value t135554 = c2_62643; ({ const Value t135555[] = {get(box10_62644, NM(7), SITE(92170)), get(box10_62644, NM(8), SITE(92171)), Value((num(right_62645) - num(get(box10_62644, NM(7), SITE(92172))))), Value((H6_62652 + 2.0))}; invoke(t135554, NM(44), SITE(92173), t135555, uint32_t(4)); }); });
}
}
double h4_62654 = ({ double t135557 = ({ Value t135556 = get(self, NM(620), SITE(92174)); (num(t135556) * (1.0 - num(get(self, NM(862), SITE(92175))))); }); (t135557 * (1.0 - num(get(here3_62651, NM(204), SITE(92176))))); });
if ((h4_62654 > 0.04)) {
for (Walk t135558(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t135558.next();) { const Value t135559 = listOf(t135558.now()); Value e_62656 = element(t135559, 0.0); Value low9_62657 = element(t135559, 1.0); Value sc_62658 = element(t135559, 2.0); Value al_62659 = element(t135559, 3.0); Value sp_62660 = element(t135559, 4.0);
{
Value y02_62661 = ({ Value t135560 = get(box10_62644, NM(8), SITE(92177)); add(t135560, Value(((H6_62652 * num(low9_62657)) * (0.55 + (0.45 * h4_62654))))); }); double off3_62662 = ({ double t135562 = ({ double t135561 = ((num(s2_62650) * 0.05) * num(sp_62660)); (t135561 - ((num(get(self, NM(1219), SITE(92178))) * 1.6) * num(sp_62660))); }); (t135562 + (900.0 * num(e_62656))); }); Value col_62663 = ({ const Value t135563[] = {({ const Value t135564[] = {get(L3_62648, NM(13), SITE(92179)), get(L3_62648, NM(78), SITE(92180)), Value((0.3 + (0.12 * num(e_62656))))}; call(mixc17_62647, undefined, t135564, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_62648, NM(278), SITE(92181)))))}; call(mixc17_62647, undefined, t135563, uint32_t(3)); }); Value g_62664 = ({ const Value t135565 = c2_62643; ({ const Value t135566[] = {Value(0.0), get(box10_62644, NM(8), SITE(92182)), Value(0.0), add(y02_62661, Value(34.0))}; invoke(t135565, NM(280), SITE(92183), t135566, uint32_t(4)); }); });
(void)({ const Value t135567 = g_62664; ({ const Value t135568[] = {Value(0.0), ({ const Value t135569[] = {col_62663, Value((num(al_62659) * h4_62654))}; call(css12_62646, undefined, t135569, uint32_t(2)); })}; invoke(t135567, NM(43), SITE(92184), t135568, uint32_t(2)); }); });
(void)({ const Value t135570 = g_62664; ({ const Value t135571[] = {Value(0.62), ({ const Value t135572[] = {col_62663, Value(((num(al_62659) * h4_62654) * 0.9))}; call(css12_62646, undefined, t135572, uint32_t(2)); })}; invoke(t135570, NM(43), SITE(92185), t135571, uint32_t(2)); }); });
(void)({ const Value t135573 = g_62664; ({ const Value t135574[] = {Value(1.0), ({ const Value t135575[] = {col_62663, Value(0.0)}; call(css12_62646, undefined, t135575, uint32_t(2)); })}; invoke(t135573, NM(43), SITE(92186), t135574, uint32_t(2)); }); });
(void)({ const Value t135576 = g_62664; set(c2_62643, NM(25), t135576, SITE(92187)); t135576; });
(void)({ const Value t135577 = c2_62643; invoke(t135577, NM(174), SITE(92188), nullptr, uint32_t(0)); });
double x02_62665 = ({ double t135578 = (num(get(box10_62644, NM(7), SITE(92189))) - 12.0); (t135578 - Jmod((Jmod(num(add(get(box10_62644, NM(7), SITE(92190)), Value(off3_62662))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t135579 = c2_62643; ({ const Value t135580[] = {Value(x02_62665), get(box10_62644, NM(8), SITE(92191))}; invoke(t135579, NM(181), SITE(92192), t135580, uint32_t(2)); }); });
{ double x_62666 = x02_62665;
for (; ({ double t135582 = x_62666; less(Value(t135582), add(right_62645, Value(12.0)), 2); }); (void)(x_62666 = (x_62666 + 12.0))) {
{
double u_62667 = ((x_62666 + off3_62662) / num(sc_62658));
(void)({ const Value t135583 = c2_62643; ({ const Value t135584[] = {Value(x_62666), Value(({ double t135590 = ({ double t135588 = ({ double t135586 = (num(y02_62661) - 14.0); (t135586 + (34.0 * std::fabs(num(({ const Value t135585[] = {Value(61.0), e_62656, Value(u_62667)}; call(G.noise_229, undefined, t135585, uint32_t(3)); }))))); }); (t135588 + (15.0 * std::fabs(num(({ const Value t135587[] = {Value(62.0), e_62656, Value((u_62667 * 2.7))}; call(G.noise_229, undefined, t135587, uint32_t(3)); }))))); }); (t135590 + (4.0 * num(({ const Value t135589[] = {Value(63.0), e_62656, Value((u_62667 * 7.0))}; call(G.noise_229, undefined, t135589, uint32_t(3)); })))); }))}; invoke(t135583, NM(180), SITE(92193), t135584, uint32_t(2)); }); });
}
} }
(void)({ const Value t135591 = c2_62643; ({ const Value t135592[] = {add(right_62645, Value(12.0)), get(box10_62644, NM(8), SITE(92194))}; invoke(t135591, NM(180), SITE(92195), t135592, uint32_t(2)); }); });
(void)({ const Value t135593 = c2_62643; invoke(t135593, NM(179), SITE(92196), nullptr, uint32_t(0)); });
(void)({ const Value t135594 = c2_62643; invoke(t135594, NM(176), SITE(92197), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t135595 = self; ({ const Value t135596[] = {K_62642}; invoke(t135595, NM(1391), SITE(92198), t135596, uint32_t(1)); }); });
return undefined;
}
// function 53903
Value w10110(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_63852 = c.fn->held_()[0]; const Value r_63849 = c.fn->held_()[1];  Value p2_63853 = c[0]; 
if (equal(n3_63852, Value(0.0))) {
(void)({ const Value t137982 = p2_63853; ({ const Value t137983[] = {({ const Value t137984[] = {r_63849}; call(G.hex2_1754, undefined, t137984, uint32_t(1)); }), TX(1712), G.INK5_1747, Value(0.003)}; invoke(t137982, NM(236), SITE(93943), t137983, uint32_t(4)); }); });
}
if (equal(n3_63852, Value(1.0))) {
{
(void)({ const Value t137985 = p2_63853; ({ const Value t137986[] = {Value(0.0), Value(0.0), r_63849, TX(1686), G.INK5_1747, Value(0.003)}; invoke(t137985, NM(137), SITE(93944), t137986, uint32_t(6)); }); });
(void)({ const Value t137987 = p2_63853; ({ const Value t137988[] = {({ const Value t137989[] = {Value((num(r_63849) * 0.48))}; call(G.hex2_1754, undefined, t137989, uint32_t(1)); }), TX(4390), Value(0.0)}; invoke(t137987, NM(236), SITE(93945), t137988, uint32_t(3)); }); });
}
}
if (equal(n3_63852, Value(2.0))) {
{
(void)({ const Value t137990 = p2_63853; ({ const Value t137991[] = {Value(0.0), Value(0.0), r_63849, TX(1711), G.INK5_1747, Value(0.003)}; invoke(t137990, NM(137), SITE(93946), t137991, uint32_t(6)); }); });
(void)({ const Value t137992 = p2_63853; ({ const Value t137993[] = {listed({listed({Value(((-num(r_63849)) * 0.7)), Value(((-num(r_63849)) * 0.3))}), listed({Value((num(r_63849) * 0.7)), Value((num(r_63849) * 0.3))})}), TX(4393), Value((num(r_63849) * 0.34))}; invoke(t137992, NM(198), SITE(93947), t137993, uint32_t(3)); }); });
}
}
if (equal(n3_63852, Value(3.0))) {
{
(void)({ const Value t137994 = p2_63853; ({ const Value t137995[] = {Value(0.0), Value(0.0), Value((num(r_63849) * 0.6)), TX(4391), G.INK5_1747, Value(0.003)}; invoke(t137994, NM(137), SITE(93948), t137995, uint32_t(6)); }); });
for (Walk t137996(listed({Value((-1.0)), Value(1.0)})); t137996.next();) { Value d_63854 = t137996.now();
(void)({ const Value t137997 = p2_63853; ({ const Value t137998[] = {Value(((num(d_63854) * num(r_63849)) * 1.12)), Value((num(r_63849) * 0.3)), Value((num(r_63849) * 0.7)), Value((num(r_63849) * 0.45)), TX(4392), G.INK5_1747, Value(0.003)}; invoke(t137997, NM(231), SITE(93949), t137998, uint32_t(7)); }); });
}
}
}
return undefined;
}
// stubs 54302
Value w10160(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64010 = c[0]; 
return Value(!!truthy(({ const Value t138323 = element(G.OUT2_1769, place9_64010); !truthy(t138323) ? t138323 : ({ Value t138322 = G.STUBS_1774; element(t138322, element(element(G.OUT2_1769, place9_64010), 0.0)); }); })));
}
// function 56964
Value w10299(const Call& c) { (void)c;   const double top3_64823 = num(c.fn->held_()[0]);  Value q2_64834 = c[0]; 
return listed({Value((num(element(q2_64834, 0.0)) / top3_64823)), Value((num(element(q2_64834, 1.0)) / top3_64823)), Value((num(element(q2_64834, 2.0)) / top3_64823)), Value((num(element(q2_64834, 3.0)) / top3_64823)), element(q2_64834, 4.0)});
}
// lift6 62319
double f10371(Value x_65357, Value a2_65349, double flat11_65352, Value w_65350, Value h4_65351, Value i_65342) { Globals& G = *now_; 
double d_65358 = ({ double t141319 = Jmax(0.0, (std::fabs((num(x_65357) - num(a2_65349))) - flat11_65352)); (t141319 / (num(w_65350) - flat11_65352)); }); double n3_65359 = Jmin(1.0, (d_65358 * 6.0));
return ({ double t141321 = ((num(h4_65351) * (0.98 - (0.98 * Jpow(d_65358, 1.15)))) - 8.0); (t141321 + ((n3_65359 * (1.0 - d_65358)) * ((9.0 * num(({ const Value t141320[] = {get(i_65342, NM(131), SITE(95942)), add(a2_65349, Value(200.0)), Value((num(x_65357) / 13.0))}; call(G.noise_229, undefined, t141320, uint32_t(3)); }))) - 4.0))); });
}
// hex4 62712
Value w10419(const Call& c) { (void)c;     Value s2_65620 = c[0]; 
return ({ const Value t141976 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t141977[] = {Value(function(w10420, "", 1, {s2_65620}, 2))}; invoke(t141976, NM(16), SITE(96403), t141977, uint32_t(1)); }); });
}
// function 63579
Value w10519(const Call& c) { (void)c;     Value e_66012 = c[0]; 
return Value(less(get(e_66012, NM(347), SITE(96925)), Value(0.5), 1));
}
// board3 63627
Value w10531(const Call& c) { (void)c;     Value P15_66047 = c[0]; Value t_66048 = c[1]; Value a2_66049 = c[2]; Value b_66050 = c[3]; Value size2_66051 = c[4]; Value q2_66052 = c[5]; Value post2_66053 = c[6]; 
double w_66054 = (((num(lengthOf(t_66048, SITE(96957))) * num(size2_66051)) * 0.62) + 0.5);
if (!equal(post2_66053, ({ 0.0; undefined; }))) {
(void)({ const Value t142824 = P15_66047; ({ const Value t142825[] = {listed({listed({listed({Value((num(a2_66049) - (w_66054 * 0.4))), post2_66053}), listed({Value((num(a2_66049) - (w_66054 * 0.4))), b_66050})}), listed({listed({add(a2_66049, Value((w_66054 * 0.4))), post2_66053}), listed({add(a2_66049, Value((w_66054 * 0.4))), b_66050})})}), get(P15_66047, NM(254), SITE(96958)), Value(Jmax(1.0, (0.07 * num(get(P15_66047, NM(250), SITE(96959))))))}; invoke(t142824, NM(261), SITE(96960), t142825, uint32_t(3)); }); });
}
(void)({ const Value t142826 = P15_66047; ({ const Value t142827[] = {Value((num(a2_66049) - (w_66054 / 2.0))), b_66050, Value(w_66054), Value((num(size2_66051) * 1.3)), q2_66052}; invoke(t142826, NM(107), SITE(96961), t142827, uint32_t(5)); }); });
(void)({ const Value t142828 = P15_66047; ({ const Value t142829[] = {t_66048, a2_66049, add(b_66050, Value((num(size2_66051) * 0.32))), size2_66051, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t142828, NM(37), SITE(96962), t142829, uint32_t(5)); }); });
return undefined;
}
// saguaro 64630
Value w10632(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66509 = c[0]; 
Value m3_66510 = listed({({ const Value t143836[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2088, undefined, t143836, uint32_t(4)); })}); double n3_66511 = (1.0 + double(i32((num(({ const Value t143837[] = {s2_66509, Value(1.0)}; call(G.hash_228, undefined, t143837, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_66512 = 0.0;
for (; (i_66512 < n3_66511); (i_66512 = (i_66512 + 1.0))) {
{
double d_66513 = (truthy(double(i32(i_66512) & i32(1.0))) ? 1.0 : (-1.0)); double y_66514 = (0.3 + (0.26 * num(({ const Value t143839[] = {s2_66509, Value(i_66512), Value(2.0)}; call(G.hash_228, undefined, t143839, uint32_t(3)); })))); double r_66515 = (0.1 + (0.05 * num(({ const Value t143840[] = {s2_66509, Value(i_66512), Value(3.0)}; call(G.hash_228, undefined, t143840, uint32_t(3)); })))); double top3_66516 = Jmin(0.94, ((y_66514 + 0.22) + (0.3 * num(({ const Value t143841[] = {s2_66509, Value(i_66512), Value(4.0)}; call(G.hash_228, undefined, t143841, uint32_t(3)); }))))); double w_66517 = 0.031;
(void)({ const Value t143842 = m3_66510; ({ const Value t143843[] = {listed({listed({Value(0.0), Value((y_66514 - w_66517))}), listed({Value(((d_66513 * r_66515) * 0.7)), Value((y_66514 - w_66517))}), listed({Value((d_66513 * (r_66515 + w_66517))), Value((y_66514 + 0.06))}), listed({Value((d_66513 * (r_66515 + w_66517))), Value((top3_66516 - w_66517))}), listed({Value((d_66513 * (r_66515 + (w_66517 * 0.6)))), Value(top3_66516)}), listed({Value((d_66513 * (r_66515 - (w_66517 * 0.6)))), Value(top3_66516)}), listed({Value((d_66513 * (r_66515 - w_66517))), Value((top3_66516 - w_66517))}), listed({Value((d_66513 * (r_66515 - w_66517))), Value((y_66514 + 0.07))}), listed({Value(((d_66513 * r_66515) * 0.5)), Value((y_66514 + w_66517))}), listed({Value(0.0), Value((y_66514 + w_66517))})})}; invoke(t143842, NM(2), SITE(97562), t143843, uint32_t(1)); }); });
}
} }
return ({ const Value t143844[] = {m3_66510}; call(G.many_2085, undefined, t143844, uint32_t(1)); });
}
// function 65745
Value w10711(const Call& c) { (void)c;   const double breath_66994 = num(c.fn->held_()[0]);  Value p_67003 = c[0]; 
return listed({element(p_67003, 0.0), add(element(p_67003, 1.0), Value(breath_66994))});
}
// tortoise 65815
Value w10725(const Call& c) { (void)c;     Value K_67065 = c[0]; Value q2_67066 = c[1]; Value T5_67067 = c[2]; 
Value X_67068 = ({ Value t145572 = get(q2_67066, NM(77), SITE(98626)); add(t145572, Value((2.4 * std::sin(({ double t145571 = (num(get(K_67065, NM(148), SITE(98627))) * 0.02); (t145571 + (num(({ const Value t145569 = T5_67067; ({ const Value t145570[] = {Value(1.0)}; invoke(t145569, NM(152), SITE(98628), t145570, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t145573 = K_67065; ({ const Value t145574[] = {TX(1076), X_67068, get(q2_67066, NM(133), SITE(98629)), made(SHAPE(1653), {Value(((std::cos(({ double t145577 = (num(get(K_67065, NM(148), SITE(98630))) * 0.02); (t145577 + (num(({ const Value t145575 = T5_67067; ({ const Value t145576[] = {Value(1.0)}; invoke(t145575, NM(152), SITE(98631), t145576, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_67065, NM(148), SITE(98632))) * 1.4)), TX(7559)})}; invoke(t145573, NM(973), SITE(98633), t145574, uint32_t(4)); }); });
return undefined;
}
// cross 65901
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_67130 = c[0]; Value q2_67131 = c[1]; Value T5_67132 = c[2]; 
Value P15_67133 = ({ const Value t145782[] = {K_67130, q2_67131, T5_67132}; call(G.straight_2116, undefined, t145782, uint32_t(3)); }); Value w_67134 = ({ const Value t145783 = T5_67132; ({ const Value t145784[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t145783, NM(176), SITE(98775), t145784, uint32_t(1)); }); });
(void)({ const Value t145785 = P15_67133; ({ const Value t145786[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_67134}; invoke(t145785, NM(107), SITE(98776), t145786, uint32_t(5)); }); });
(void)({ const Value t145787 = P15_67133; ({ const Value t145788[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_67134}; invoke(t145787, NM(107), SITE(98777), t145788, uint32_t(5)); }); });
for (Walk t145789(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t145789.next();) { const Value t145790 = listOf(t145789.now()); Value a2_67135 = element(t145790, 0.0); Value b_67136 = element(t145790, 1.0); Value col_67137 = element(t145790, 2.0);
(void)({ const Value t145791 = P15_67133; ({ const Value t145792[] = {a2_67135, b_67136, Value(0.07), ({ const Value t145793 = T5_67132; ({ const Value t145794[] = {col_67137}; invoke(t145793, NM(176), SITE(98778), t145794, uint32_t(1)); }); })}; invoke(t145791, NM(246), SITE(98779), t145792, uint32_t(4)); }); });
}
return undefined;
}
// devil 65954
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_67172 = c[0]; Value q2_67173 = c[1]; Value T5_67174 = c[2]; 
const Value t145909 = K_67172; needObject(t145909); Value c2_67175 = get(t145909, NM(154), SITE(98865)); double u_67176 = Jmod(num(({ double t145912 = (num(get(K_67172, NM(148), SITE(98866))) * 0.035); add(Value(t145912), ({ const Value t145910 = T5_67174; ({ const Value t145911[] = {Value(1.0)}; invoke(t145910, NM(152), SITE(98867), t145911, uint32_t(1)); }); })); })), 1.0); Value X_67177 = add(get(q2_67173, NM(77), SITE(98868)), Value(((u_67176 - 0.5) * 260.0))); const Value t145915 = listOf(({ const Value t145913 = T5_67174; ({ const Value t145914[] = {X_67177}; invoke(t145913, NM(53), SITE(98869), t145914, uint32_t(1)); }); })); Value x_67178 = element(t145915, 0.0); Value y_67179 = element(t145915, 1.0); double life_67180 = ({ Value t145918 = ({ const Value t145916[] = {Value(u_67176), Value(0.0), Value(0.15)}; call(G.ease_227, undefined, t145916, uint32_t(3)); }); (num(t145918) * (1.0 - num(({ const Value t145917[] = {Value(u_67176), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t145917, uint32_t(3)); })))); }); double H6_67181 = ({ double t145921 = (26.0 + (40.0 * num(({ const Value t145919 = T5_67174; ({ const Value t145920[] = {Value(2.0)}; invoke(t145919, NM(152), SITE(98870), t145920, uint32_t(1)); }); })))); (t145921 * num(get(T5_67174, NM(250), SITE(98871)))); }); Value dust2_67182 = ({ const Value t145922 = K_67172; ({ const Value t145923[] = {({ const Value t145924 = K_67172; ({ const Value t145925[] = {get(q2_67173, NM(133), SITE(98872)), ({ const Value t145926 = get(K_67172, NM(186), SITE(98873)); ({ const Value t145927[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t145926, NM(282), SITE(98874), t145927, uint32_t(1)); }); })}; invoke(t145924, NM(299), SITE(98875), t145925, uint32_t(2)); }); }), get(get(K_67172, NM(186), SITE(98876)), NM(289), SITE(98877)), Value(0.22)}; invoke(t145922, NM(249), SITE(98878), t145923, uint32_t(3)); }); }); double n3_67183 = 26.0;
{ double j_67184 = 0.0;
for (; (j_67184 < n3_67183); (j_67184 = (j_67184 + 1.0))) {
{
double v_67185 = (j_67184 / n3_67183); double w_67186 = ({ double t145930 = ((1.6 + ((9.0 * v_67185) * v_67185)) + (1.2 * std::sin(({ double t145929 = (j_67184 * 1.7); (t145929 + (num(get(K_67172, NM(148), SITE(98879))) * 3.0)); })))); (t145930 * num(get(T5_67174, NM(250), SITE(98880)))); }); double sway2_67187 = ({ double t145932 = (({ double t145931 = (std::sin(((num(get(K_67172, NM(148), SITE(98881))) * 0.7) + (v_67185 * 3.2))) * 5.0); (t145931 * num(get(T5_67174, NM(250), SITE(98882)))); }) * v_67185); (t145932 + (((v_67185 * v_67185) * 9.0) * num(get(T5_67174, NM(250), SITE(98883))))); }); double a2_67188 = ({ double t145933 = (num(get(K_67172, NM(148), SITE(98884))) * 6.0); (t145933 - (j_67184 * 0.8)); });
(void)({ const Value t145936 = ({ const Value t145934 = K_67172; ({ const Value t145935[] = {dust2_67182, Value(((0.3 * life_67180) * (1.0 - (v_67185 * 0.72))))}; invoke(t145934, NM(248), SITE(98885), t145935, uint32_t(2)); }); }); set(c2_67175, NM(25), t145936, SITE(98886)); t145936; });
(void)({ const Value t145937 = c2_67175; invoke(t145937, NM(174), SITE(98887), nullptr, uint32_t(0)); });
(void)({ const Value t145938 = c2_67175; ({ const Value t145939[] = {add(add(x_67178, Value(sway2_67187)), Value(((std::cos(a2_67188) * w_67186) * 0.28))), Value((num(y_67179) - (v_67185 * H6_67181))), Value(w_67186), Value(Jmax(1.4, ((H6_67181 / n3_67183) * 1.2))), Value((0.1 * std::sin(a2_67188))), Value(0.0), Value(G.TAU35_2071)}; invoke(t145938, NM(175), SITE(98888), t145939, uint32_t(7)); }); });
(void)({ const Value t145940 = c2_67175; invoke(t145940, NM(176), SITE(98889), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145943 = ({ const Value t145941 = K_67172; ({ const Value t145942[] = {dust2_67182, Value((0.3 * life_67180))}; invoke(t145941, NM(248), SITE(98890), t145942, uint32_t(2)); }); }); set(c2_67175, NM(25), t145943, SITE(98891)); t145943; });
(void)({ const Value t145944 = c2_67175; invoke(t145944, NM(174), SITE(98892), nullptr, uint32_t(0)); });
(void)({ const Value t145945 = c2_67175; ({ const Value t145946[] = {x_67178, y_67179, Value((7.0 * num(get(T5_67174, NM(250), SITE(98893))))), Value((1.7 * num(get(T5_67174, NM(250), SITE(98894))))), Value(0.0), Value(0.0), Value(G.TAU35_2071)}; invoke(t145945, NM(175), SITE(98895), t145946, uint32_t(7)); }); });
(void)({ const Value t145947 = c2_67175; invoke(t145947, NM(176), SITE(98896), nullptr, uint32_t(0)); });
return undefined;
}
// function 66321
Value w10774(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_67324 = c.fn->held_()[0]; const Value b_67325 = c.fn->held_()[1];  Value doy_67326 = c[0]; 
double on13_67327 = ({ Value t146362 = ({ const Value t146360[] = {doy_67326, Value(254.0), Value(272.0)}; call(G.ease_227, undefined, t146360, uint32_t(3)); }); (num(t146362) * (1.0 - num(({ const Value t146361[] = {doy_67326, Value(292.0), Value(308.0)}; call(G.ease_227, undefined, t146361, uint32_t(3)); })))); }); Value off3_67328 = ({ Value t146365 = ({ const Value t146363[] = {doy_67326, Value(292.0), Value(308.0)}; call(G.ease_227, undefined, t146363, uint32_t(3)); }); add(t146365, Value((1.0 - num(({ const Value t146364[] = {doy_67326, Value(120.0), Value(150.0)}; call(G.ease_227, undefined, t146364, uint32_t(3)); }))))); }); Value dry6_67329 = ({ const Value t146366 = a2_67324; ({ const Value t146367[] = {Value(function(w10775, "", 2, {}, 2))}; invoke(t146366, NM(16), SITE(99159), t146367, uint32_t(1)); }); });
return ({ const Value t146368 = a2_67324; ({ const Value t146369[] = {Value(function(w10776, "", 2, {dry6_67329, off3_67328, b_67325, Value(on13_67327)}, 2))}; invoke(t146368, NM(16), SITE(99160), t146369, uint32_t(1)); }); });
}
// function 66380
Value w10792(const Call& c) { (void)c;   const Value f3_67418 = c.fn->held_()[0];  Value __67419 = c[0]; Value i_67420 = c[1]; 
return ({ const Value t146437[] = {add(i_67420, Value(1.0))}; call(f3_67418, undefined, t146437, uint32_t(1)); });
}
// runs 66454
Value w10808(const Call& c) { (void)c;     Value N8_67476 = c[0]; Value on13_67477 = c[1]; Value f3_67478 = c[2]; 
double a2_67479 = (-1.0);
{ double i_67480 = 0.0;
for (; less(Value(i_67480), N8_67476, 2); (i_67480 = (i_67480 + 1.0))) {
{
Value q2_67481 = ({ const bool t146508 = less(Value(i_67480), N8_67476, 0); !t146508 ? Value(t146508) : ({ const Value t146507[] = {Value(i_67480)}; call(on13_67477, undefined, t146507, uint32_t(1)); }); });
if (truthy(({ const Value t146509 = q2_67481; !truthy(t146509) ? t146509 : Value((a2_67479 < 0.0)); }))) {
(void)(a2_67479 = i_67480);
}
if (truthy(({ const Value t146510 = q2_67481; truthy(t146510) ? t146510 : Value((a2_67479 < 0.0)); }))) {
continue;
}
if ((({ double t146511 = i_67480; (t146511 - a2_67479); }) > 2.0)) {
(void)({ const Value t146512[] = {Value(a2_67479), Value((i_67480 - 1.0))}; call(f3_67478, undefined, t146512, uint32_t(2)); });
}
(void)(a2_67479 = (-1.0));
}
} }
return undefined;
}
// function 68275
Value w10915(const Call& c) { (void)c;   const Value R4_67857 = c.fn->held_()[0];  Value p_67862 = c[0]; 
return ({ Arr* t147117 = array(1); spread(t147117, p_67862); const Value t147117r = call(R4_67857, undefined, t147117->a, uint32_t(t147117->n)); keep(t147117); t147117r; });
}
// byWater 69682
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value K_68706 = c[0]; Value q2_68707 = c[1]; 
return ({ const Value t149595[] = {K_68706, made(SHAPE(1698), {get(q2_68707, NM(77), SITE(101024)), Value(118.0)})}; call(G.wet3_2023, undefined, t149595, uint32_t(2)); });
}
// function 70551
Value w11154(const Call& c) { (void)c;   const Value K_69275 = c.fn->held_()[0]; const Value q2_69276 = c.fn->held_()[1];  Value X_69282 = c[0]; 
return ({ const Value t150921 = get(K_69275, NM(78), SITE(101885)); ({ const Value t150922[] = {X_69282, get(q2_69276, NM(133), SITE(101886))}; invoke(t150921, NM(53), SITE(101887), t150922, uint32_t(2)); }); });
}
// function 70745
Value w11176(const Call& c) { (void)c;   const Value a2_69414 = c.fn->held_()[0]; const Value d_69412 = c.fn->held_()[1]; const double w_69415 = num(c.fn->held_()[2]);  Value __69417 = c[0]; Value e_69418 = c[1]; 
return listed({({ Value t151248 = add(a2_69414, Value((0.4 * num(d_69412)))); add(t151248, Value((1.1 * std::cos(((num(e_69418) * 0.628) + w_69415))))); }), Value((3.1 + (0.3 * std::sin(((num(e_69418) * 0.628) + w_69415)))))});
}
// function 71692
Value w11255(const Call& c) { (void)c;   const Value first3_69947 = c.fn->held_()[0];  Value K_69948 = c[0]; Value n3_69949 = c[1]; Value z_69950 = c[2]; Value i0_69951 = c[3]; Value N8_69952 = c[4]; Value x02_69953 = c[5]; Value dx_69954 = c[6]; Value SP_69955 = c[7]; Value Y_69956 = c[8]; 
bool wet7_69957 = (equal(get(({ Value t152746 = get(K_69948, NM(389), SITE(103019)); element(t152746, get(K_69948, NM(390), SITE(103020))); }), NM(1560), SITE(103021)), TX(1950)) || equal(get(({ Value t152747 = get(K_69948, NM(389), SITE(103022)); element(t152747, get(K_69948, NM(392), SITE(103023))); }), NM(1560), SITE(103024)), TX(1950)));
if (wet7_69957) {
(void)f2644(K_69948, n3_69949, z_69950, i0_69951, N8_69952, x02_69953, dx_69954, SP_69955, Y_69956);
}
(void)({ const Value t152748[] = {K_69948, n3_69949, z_69950, i0_69951, N8_69952, x02_69953, dx_69954, SP_69955, Y_69956}; call(first3_69947, undefined, t152748, uint32_t(9)); });
if (!wet7_69957) {
(void)f2644(K_69948, n3_69949, z_69950, i0_69951, N8_69952, x02_69953, dx_69954, SP_69955, Y_69956);
}
(void)f2653(K_69948, z_69950, i0_69951, N8_69952, x02_69953, dx_69954);
if (equal(z_69950, Value(900.0))) {
(void)f2674(K_69948);
}
(void)f2676(K_69948, z_69950);
if (equal(z_69950, Value(95.0))) {
(void)f2685(K_69948);
}
return undefined;
}
// maize 72356
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70165 = c[0]; 
Value L3_70166 = Value(array());
{ double i_70167 = 0.0;
for (; (i_70167 < 6.0); (i_70167 = (i_70167 + 1.0))) {
{
double x_70168 = ({ double t152978 = ((i_70167 - 2.5) * 0.22); (t152978 + (0.06 * num(({ const Value t152977[] = {s2_70165, Value(i_70167)}; call(G.hash_228, undefined, t152977, uint32_t(2)); })))); }); double t_70169 = (0.82 + (0.18 * num(({ const Value t152979[] = {s2_70165, Value(i_70167), Value(2.0)}; call(G.hash_228, undefined, t152979, uint32_t(3)); }))));
(void)({ const Value t152980 = L3_70166; ({ const Value t152981[] = {({ const Value t152982[] = {Value(x_70168), Value(0.0), Value(x_70168), Value(t_70169), Value(0.014), Value(0.008)}; call(G.stick2_2308, undefined, t152982, uint32_t(6)); })}; invoke(t152980, NM(2), SITE(103088), t152981, uint32_t(1)); }); });
{ double e_70170 = 0.0;
for (; (e_70170 < 4.0); (e_70170 = (e_70170 + 1.0))) {
{
double y_70171 = (0.2 + (e_70170 * 0.17)); double d_70172 = (truthy(double(i32(({ double t152984 = e_70170; (t152984 + i_70167); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t152985 = L3_70166; ({ const Value t152986[] = {listed({listed({Value(x_70168), Value(y_70171)}), listed({Value((x_70168 + (d_70172 * 0.09))), Value((y_70171 + 0.12))}), listed({Value((x_70168 + (d_70172 * 0.19))), Value((y_70171 + 0.05))}), listed({Value((x_70168 + (d_70172 * 0.09))), Value((y_70171 + 0.07))})})}; invoke(t152985, NM(2), SITE(103089), t152986, uint32_t(1)); }); });
}
} }
(void)({ const Value t152987 = L3_70166; ({ const Value t152988[] = {listed({listed({Value((x_70168 - 0.02)), Value(t_70169)}), listed({Value((x_70168 - 0.04)), Value((t_70169 + 0.06))}), listed({Value(x_70168), Value((t_70169 + 0.1))}), listed({Value((x_70168 + 0.04)), Value((t_70169 + 0.05))})})}; invoke(t152987, NM(2), SITE(103090), t152988, uint32_t(1)); }); });
}
} }
return ({ const Value t152989[] = {({ const Value t152990[] = {L3_70166}; call(G.many2_2307, undefined, t152990, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2311, undefined, t152989, uint32_t(2)); });
}
// function 72899
Value w11401(const Call& c) { (void)c;   const Value T5_70510 = c.fn->held_()[0];  Value o_70513 = c[0]; 
return ({ const Value t153488 = T5_70510; ({ const Value t153489[] = {o_70513}; invoke(t153488, NM(176), SITE(103332), t153489, uint32_t(1)); }); });
}
// picnic 73284
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70815 = c[0]; Value q2_70816 = c[1]; Value T5_70817 = c[2]; 
Value P15_70818 = ({ const Value t154435[] = {K_70815, q2_70816, T5_70817}; call(G.straight2_2350, undefined, t154435, uint32_t(3)); }); Value stone3_70819 = ({ const Value t154436 = T5_70817; ({ const Value t154437[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t154436, NM(176), SITE(103923), t154437, uint32_t(1)); }); });
(void)({ double t154438 = (num(get(q2_70816, NM(77), SITE(103924))) - 1.4); Value t154439 = add(get(q2_70816, NM(133), SITE(103925)), Value(1.0)); Value t154440 = get(q2_70816, NM(135), SITE(103926)); f2711(K_70815, TX(2079), Value(t154438), t154439, Value(4.6), t154440, Value(function(w11456, "", 1, {T5_70817}, 2)), undefined, undefined); });
(void)({ const Value t154441 = P15_70818; ({ const Value t154442[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_70819}; invoke(t154441, NM(107), SITE(103927), t154442, uint32_t(5)); }); });
(void)({ const Value t154443 = P15_70818; ({ const Value t154444[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_70819}; invoke(t154443, NM(107), SITE(103928), t154444, uint32_t(5)); }); });
for (Walk t154445(listed({Value((-1.5)), Value(1.1)})); t154445.next();) { Value a2_70821 = t154445.now();
(void)({ const Value t154446 = P15_70818; ({ const Value t154447[] = {a2_70821, Value(0.0), Value(0.5), Value(0.42), stone3_70819}; invoke(t154446, NM(107), SITE(103929), t154447, uint32_t(5)); }); });
}
if (less(({ const Value t154448 = T5_70817; ({ const Value t154449[] = {Value(2.0)}; invoke(t154448, NM(152), SITE(103930), t154449, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t154450[] = {K_70815, ({ const Value t154451[] = {K_70815, get(q2_70816, NM(135), SITE(103931)), Value((-0.6))}; call(G.day10_2333, undefined, t154451, uint32_t(3)); }), Value(function(w11457, "", 0, {K_70815, q2_70816, T5_70817}, 2))}; call(G.show_2335, undefined, t154450, uint32_t(3)); });
}
(void)({ const Value t154452 = P15_70818; ({ const Value t154453[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t154454 = T5_70817; ({ const Value t154455[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t154454, NM(176), SITE(103932), t154455, uint32_t(1)); }); })}; invoke(t154452, NM(107), SITE(103933), t154453, uint32_t(5)); }); });
return undefined;
}
// function 73515
Value w11483(const Call& c) { (void)c;   const Value T5_70956 = c.fn->held_()[0]; const Value K_70954 = c.fn->held_()[1]; const Value i_70955 = c.fn->held_()[2];  const Value t154811 = listOf(c[0]); Value k_70962 = element(t154811, 0.0); Value x_70963 = element(t154811, 1.0); Value d_70964 = element(t154811, 2.0); Value j_70965 = c[1]; 
if (less(({ const Value t154812 = T5_70956; ({ const Value t154813[] = {add(Value(20.0), j_70965)}; invoke(t154812, NM(152), SITE(104180), t154813, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t154814 = K_70954; ({ const Value t154815[] = {k_70962, add(get(i_70955, NM(77), SITE(104181)), x_70963), ({ Value t154816 = get(i_70955, NM(133), SITE(104182)); add(t154816, Value((equal(k_70962, TX(1398)) ? 5.0 : (Jmod(num(j_70965), 3.0) * 1.4)))); }), made(SHAPE(1793), {d_70964, Value(((std::sin(({ double t154817 = (num(get(K_70954, NM(148), SITE(104183))) * 0.16); (t154817 + (num(j_70965) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_70954, NM(148), SITE(104184)), j_70965), Value((equal(k_70962, TX(1398)) ? 1.0 : 0.4))})}; invoke(t154814, NM(973), SITE(104185), t154815, uint32_t(4)); }); });
}
return undefined;
}
// deadpan 73996
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_71253 = c[0]; Value i_71254 = c[1]; Value T5_71255 = c[2]; 
if (!truthy(({ const Value t155842[] = {K_71253, i_71254, Value((-46.0)), Value(46.0)}; call(G.wide2_2371, undefined, t155842, uint32_t(4)); }))) {
return undefined;
}
const Value t155843 = K_71253; needObject(t155843); Value c2_71256 = get(t155843, NM(154), SITE(104918));
(void)({ const Value t155844 = c2_71256; invoke(t155844, NM(174), SITE(104919), nullptr, uint32_t(0)); });
(void)({ const Value t155845 = c2_71256; ({ const Value t155846[] = {get(T5_71255, NM(108), SITE(104920)), add(get(T5_71255, NM(8), SITE(104921)), Value(1.0)), Value((46.0 * num(get(T5_71255, NM(250), SITE(104922))))), Value(Jmax(3.0, (1.3 * num(get(T5_71255, NM(250), SITE(104923)))))), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t155845, NM(175), SITE(104924), t155846, uint32_t(7)); }); });
(void)({ const Value t155849 = ({ const Value t155847 = T5_71255; ({ const Value t155848[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t155847, NM(255), SITE(104925), t155848, uint32_t(1)); }); }); set(c2_71256, NM(25), t155849, SITE(104926)); t155849; });
(void)({ const Value t155850 = c2_71256; invoke(t155850, NM(176), SITE(104927), nullptr, uint32_t(0)); });
{ Box* e_71257 = box(Value(0.0));
for (bool t155851 = false;; t155851 = true) { if (t155851) { e_71257 = box(e_71257->v); (e_71257->v = Value((num(e_71257->v) + 1.0)));
 } if (!less(e_71257->v, Value(7.0), 0)) break;
{
Value P15_71258 = ({ const Value t155852[] = {K_71253, i_71254, T5_71255, Value(({ double t155855 = ((-38.0) + (num(e_71257->v) * 12.0)); (t155855 + (8.0 * num(({ const Value t155853 = T5_71255; ({ const Value t155854[] = {e_71257->v}; invoke(t155853, NM(152), SITE(104928), t155854, uint32_t(1)); }); })))); }))}; call(G.at6_2370, undefined, t155852, uint32_t(4)); }); double h4_71260 = ({ double t155857 = (3.0 + ({ double t155856 = (4.4 * num(f11532(1.0, i_71254, e_71257))); (t155856 * num(f11532(1.0, i_71254, e_71257))); })); (t155857 + (1.2 * num(f11532(2.0, i_71254, e_71257)))); }); double d_71261 = (less(f11532(3.0, i_71254, e_71257), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_71262 = ({ const Value t155858 = T5_71255; ({ const Value t155859[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t155858, NM(255), SITE(104929), t155859, uint32_t(1)); }); }); double lean5_71263 = ((num(f11532(4.0, i_71254, e_71257)) - 0.5) * 1.5); Value l_71264 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_71263 * 0.3) + (0.2 * d_71261))), Value((h4_71260 * 0.4))}), listed({Value(((lean5_71263 * 0.8) - (0.2 * d_71261))), Value((h4_71260 * 0.74))}), listed({Value(lean5_71263), Value(h4_71260)})})});
{ double b_71266 = 0.0; double nb_71267 = (2.0 + double(i32((num(f11532(5.0, i_71254, e_71257)) * 4.0)) | i32(0.0)));
for (; (b_71266 < nb_71267); (b_71266 = (b_71266 + 1.0))) {
{
double o_71268 = (truthy(double(i32(b_71266) & i32(1.0))) ? (-d_71261) : d_71261); double y02_71269 = (h4_71260 * ({ double t155861 = (0.34 + (0.13 * b_71266)); (t155861 + (0.08 * num(f11532((10.0 + b_71266), i_71254, e_71257)))); })); double x02_71270 = (lean5_71263 * Jpow((y02_71269 / h4_71260), 1.3)); double r12_71271 = ({ double t155862 = (0.9 + (1.5 * num(f11532((20.0 + b_71266), i_71254, e_71257)))); (t155862 * (1.0 - (0.1 * b_71266))); }); double up6_71272 = (h4_71260 * (0.1 + (0.24 * num(f11532((30.0 + b_71266), i_71254, e_71257)))));
(void)({ const Value t155863 = l_71264; ({ const Value t155864[] = {listed({listed({Value(x02_71270), Value(y02_71269)}), listed({Value((x02_71270 + ((o_71268 * r12_71271) * 0.55))), Value((y02_71269 + (up6_71272 * 0.35)))}), listed({Value((x02_71270 + (o_71268 * r12_71271))), Value((y02_71269 + up6_71272))})})}; invoke(t155863, NM(2), SITE(104930), t155864, uint32_t(1)); }); });
if (less(f11532((40.0 + b_71266), i_71254, e_71257), Value(0.6), 0)) {
(void)({ const Value t155865 = l_71264; ({ const Value t155866[] = {listed({listed({Value((x02_71270 + ((o_71268 * r12_71271) * 0.55))), Value((y02_71269 + (up6_71272 * 0.35)))}), listed({Value((x02_71270 + ((o_71268 * r12_71271) * 1.35))), Value((y02_71269 + (up6_71272 * 0.45)))})})}; invoke(t155865, NM(2), SITE(104931), t155866, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155867 = P15_71258; ({ const Value t155868[] = {listed({element(l_71264, 0.0)}), w_71262, Value(Jmax(1.6, ({ double t155869 = (0.2 + (0.16 * num(f11532(6.0, i_71254, e_71257)))); (t155869 * num(get(P15_71258, NM(250), SITE(104932)))); })))}; invoke(t155867, NM(261), SITE(104933), t155868, uint32_t(3)); }); });
(void)({ const Value t155870 = P15_71258; ({ const Value t155871[] = {({ const Value t155872 = l_71264; ({ const Value t155873[] = {Value(1.0)}; invoke(t155872, NM(226), SITE(104934), t155873, uint32_t(1)); }); }), w_71262, Value(Jmax(1.1, (0.15 * num(get(P15_71258, NM(250), SITE(104935))))))}; invoke(t155870, NM(261), SITE(104936), t155871, uint32_t(3)); }); });
if (less(f11532(7.0, i_71254, e_71257), Value(0.3), 0)) {
(void)({ const Value t155874 = P15_71258; ({ const Value t155875[] = {listed({listed({listed({Value((2.2 * d_71261)), Value(0.15)}), listed({Value((4.6 * d_71261)), Value(0.3)}), listed({Value((5.4 * d_71261)), Value(0.9)})})}), w_71262, Value(Jmax(1.2, (0.2 * num(get(P15_71258, NM(250), SITE(104937))))))}; invoke(t155874, NM(261), SITE(104938), t155875, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t155876 = T5_71255; ({ const Value t155877[] = {Value(3.0)}; invoke(t155876, NM(152), SITE(104939), t155877, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155878[] = {K_71253, ({ const Value t155879[] = {K_71253, get(i_71254, NM(131), SITE(104940)), Value(0.0)}; call(G.day10_2333, undefined, t155879, uint32_t(3)); }), Value(function(w11533, "", 0, {K_71253, i_71254}, 2))}; call(G.show_2335, undefined, t155878, uint32_t(3)); });
}
return undefined;
}
// K_ 74750
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71509 = c[0]; Value a2_71510 = c[1]; 
return ({ const Value t156577 = get(S37_71509, NM(1016), SITE(105379)); ({ const Value t156578[] = {G.BLACK10_2389, a2_71510}; invoke(t156577, NM(248), SITE(105380), t156578, uint32_t(2)); }); });
}
// nets 76712
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value K_72335 = c[0]; Value i_72336 = c[1]; Value T5_72337 = c[2]; 
const Value t158726 = T5_72337; needObject(t158726); Value r_72338 = get(t158726, NM(152), SITE(106618)); Value lev_72339 = ({ const Value t158733 = ({ Value t158728; t158728 = ({ const Value t158732 = get(({ Value t158731 = get(K_72335, NM(389), SITE(106619)); element(t158731, get(({ const Value t158729 = get(K_72335, NM(144), SITE(106620)); ({ const Value t158730[] = {get(i_72336, NM(77), SITE(106621)), Value(12.0)}; invoke(t158729, NM(53), SITE(106622), t158730, uint32_t(2)); }); }), NM(393), SITE(106623))); }), NM(437), SITE(106624)); if (t158732.none()) goto L158727; get(t158732, NM(438), SITE(106625)); }); L158727: t158728; }); !t158733.none() ? t158733 : Value(0.0); }); Value y_72340 = ({ const Value t158734 = K_72335; ({ const Value t158735[] = {lev_72339, get(i_72336, NM(133), SITE(106626))}; invoke(t158734, NM(312), SITE(106627), t158735, uint32_t(2)); }); }); const Value t158736 = K_72335; needObject(t158736); Value c2_72341 = get(t158736, NM(154), SITE(106628)); Value css12_72342 = get(t158736, NM(248), SITE(106629)); Value L3_72343 = get(t158736, NM(186), SITE(106630));
{ double j_72344 = 0.0;
for (; (j_72344 < 2.0); (j_72344 = (j_72344 + 1.0))) {
{
Value P15_72345 = ({ const Value t158738[] = {K_72335, ({ Value t158740 = get(T5_72337, NM(108), SITE(106631)); add(t158740, Value(({ double t158739 = (j_72344 * 26.0); (t158739 * num(get(T5_72337, NM(250), SITE(106632)))); }))); }), y_72340, get(T5_72337, NM(250), SITE(106633)), get(T5_72337, NM(48), SITE(106634)), Value((truthy(j_72344) ? (-1.0) : 1.0))}; call(G.pen5_2427, undefined, t158738, uint32_t(6)); }); double lift6_72346 = (0.5 + (0.5 * std::sin(({ double t158743 = ({ double t158742 = (num(get(K_72335, NM(148), SITE(106635))) * 0.13); (t158742 + (num(({ const Value t158741[] = {Value(1.0)}; call(r_72338, undefined, t158741, uint32_t(1)); })) * 6.0)); }); (t158743 + (j_72344 * 2.0)); })))); double h4_72347 = (0.4 + (5.4 * num(({ const Value t158744[] = {Value(lift6_72346), Value(0.2), Value(0.8)}; call(G.ease_227, undefined, t158744, uint32_t(3)); })))); Value wood4_72348 = ({ const Value t158745 = T5_72337; ({ const Value t158746[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t158745, NM(255), SITE(106636), t158746, uint32_t(1)); }); });
(void)({ const double t158747 = 0.9; set(c2_72341, NM(177), Value(t158747), SITE(106637)); t158747; });
(void)({ const Value t158748 = P15_72345; ({ const Value t158749[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_72347 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_72348, Value(Jmax(1.1, (0.2 * num(get(T5_72337, NM(250), SITE(106638))))))}; invoke(t158748, NM(261), SITE(106639), t158749, uint32_t(3)); }); });
(void)({ const Value t158750 = P15_72345; ({ const Value t158751[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_72348}; invoke(t158750, NM(107), SITE(106640), t158751, uint32_t(5)); }); });
(void)({ const Value t158752 = P15_72345; ({ const Value t158753[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t158754 = T5_72337; ({ const Value t158755[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t158754, NM(255), SITE(106641), t158755, uint32_t(1)); }); })}; invoke(t158752, NM(260), SITE(106642), t158753, uint32_t(2)); }); });
(void)({ const Value t158756 = P15_72345; ({ const Value t158757[] = {listed({listed({Value((-6.4)), Value((h4_72347 + 1.0))}), listed({Value((-4.0)), Value((h4_72347 + 5.4)), Value(0.0), Value((h4_72347 + 6.0))}), listed({Value(4.0), Value((h4_72347 + 5.4)), Value(6.4), Value((h4_72347 + 1.0))})}), null, wood4_72348}; invoke(t158756, NM(501), SITE(106643), t158757, uint32_t(3)); }); });
(void)({ const Value t158758 = P15_72345; ({ const Value t158759[] = {listed({listed({Value((-4.0)), Value((h4_72347 + 1.6))}), listed({Value((-2.0)), Value((h4_72347 + 5.0)), Value(0.0), Value((h4_72347 + 6.0))}), listed({Value(2.0), Value((h4_72347 + 5.0)), Value(4.0), Value((h4_72347 + 1.6))})}), null, wood4_72348}; invoke(t158758, NM(501), SITE(106644), t158759, uint32_t(3)); }); });
(void)({ const Value t158760 = P15_72345; ({ const Value t158761[] = {listed({listed({Value((-6.4)), Value((h4_72347 + 1.0))}), listed({Value(0.0), Value((h4_72347 - 2.4)), Value(6.4), Value((h4_72347 + 1.0))}), listed({Value(0.0), Value((h4_72347 + 0.4)), Value((-6.4)), Value((h4_72347 + 1.0))})}), ({ const Value t158762[] = {({ const Value t158763 = K_72335; ({ const Value t158764[] = {get(L3_72343, NM(289), SITE(106645)), get(L3_72343, NM(48), SITE(106646)), Value(0.3)}; invoke(t158763, NM(249), SITE(106647), t158764, uint32_t(3)); }); }), Value(0.28)}; call(css12_72342, undefined, t158762, uint32_t(2)); })}; invoke(t158760, NM(501), SITE(106648), t158761, uint32_t(2)); }); });
if (less(get(T5_72337, NM(250), SITE(106649)), Value(1.6), 1)) {
{
Value l_72349 = Value(array());
{ double e_72350 = 1.0;
for (; (e_72350 < 8.0); (e_72350 = (e_72350 + 1.0))) {
(void)({ const Value t158766 = l_72349; ({ const Value t158767[] = {listed({listed({Value(((-6.4) + (e_72350 * 1.6))), Value(((h4_72347 + 0.8) - (std::sin(((e_72350 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_72350 * 1.6))), Value(((h4_72347 + 1.0) - (std::sin(((e_72350 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t158766, NM(2), SITE(106650), t158767, uint32_t(1)); }); });
} }
(void)({ const Value t158768 = P15_72345; ({ const Value t158769[] = {l_72349, ({ const Value t158770[] = {get(K_72335, NM(48), SITE(106651)), Value(0.3)}; call(css12_72342, undefined, t158770, uint32_t(2)); }), Value(0.6)}; invoke(t158768, NM(261), SITE(106652), t158769, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// sampans 76730
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value K_72351 = c[0]; Value i_72352 = c[1]; Value T5_72353 = c[2]; 
const Value t158771 = T5_72353; needObject(t158771); Value r_72354 = get(t158771, NM(152), SITE(106653)); const Value t158772 = K_72351; needObject(t158772); Value c2_72355 = get(t158772, NM(154), SITE(106654)); double end_72356 = (less(({ Value t158775; t158775 = ({ const Value t158779 = get(({ Value t158778 = get(K_72351, NM(389), SITE(106657)); element(t158778, get(({ const Value t158776 = get(K_72351, NM(144), SITE(106658)); ({ const Value t158777[] = {get(i_72352, NM(77), SITE(106659)), Value(12.0)}; invoke(t158776, NM(53), SITE(106660), t158777, uint32_t(2)); }); }), NM(393), SITE(106661))); }), NM(437), SITE(106662)); if (t158779.none()) goto L158774; get(t158779, NM(438), SITE(106663)); }); L158774: t158775; }), Value(1.0), 1) ? (num(({ const Value t158773[] = {get(K_72351, NM(144), SITE(106655)), get(i_72352, NM(77), SITE(106656))}; call(G.far2_505, undefined, t158773, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_72356 < 130.0)) {
return undefined;
}
{ double j_72357 = 0.0;
for (; (j_72357 < 4.0); (j_72357 = (j_72357 + 1.0))) {
{
const Value t158785 = listOf((truthy(get(K_72351, NM(541), SITE(106665))) ? listed({Value(((j_72357 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_72357) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t158781[] = {({ Value t158783 = get(K_72351, NM(148), SITE(106664)); add(t158783, Value((300.0 * num(({ const Value t158782[] = {Value((4.0 + j_72357))}; call(r_72354, undefined, t158782, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t158784[] = {Value(j_72357)}; call(r_72354, undefined, t158784, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2225, undefined, t158781, uint32_t(4)); }))); Value run9_72358 = element(t158785, 0.0); Value off3_72359 = element(t158785, 1.0); Value turned3_72360 = element(t158785, 2.0); Value z_72361 = (truthy(get(K_72351, NM(541), SITE(106667))) ? get(i_72352, NM(133), SITE(106666)) : add(Value((104.0 + (((end_72356 - 104.0) * j_72357) / 3.0))), off3_72359)); double m3_72362 = ({ Value t158786 = get(K_72351, NM(196), SITE(106668)); (num(t158786) / num(add(z_72361, get(K_72351, NM(300), SITE(106669))))); }); Value P15_72363 = ({ const Value t158787[] = {K_72351, ({ const Value t158788 = K_72351; ({ const Value t158789[] = {add(get(i_72352, NM(77), SITE(106670)), run9_72358), z_72361}; invoke(t158788, NM(311), SITE(106671), t158789, uint32_t(2)); }); }), ({ const Value t158790 = K_72351; ({ const Value t158791[] = {({ const Value t158792[] = {K_72351}; call(G.level_2481, undefined, t158792, uint32_t(1)); }), z_72361}; invoke(t158790, NM(312), SITE(106672), t158791, uint32_t(2)); }); }), Value(m3_72362), get(T5_72353, NM(48), SITE(106673)), ({ const Value t158793[] = {turned3_72360, Value(0.4)}; call(G.broad_2227, undefined, t158793, uint32_t(2)); })}; call(G.pen5_2427, undefined, t158787, uint32_t(6)); });
(void)({ const double t158794 = 0.9; set(c2_72355, NM(177), Value(t158794), SITE(106674)); t158794; });
bool barge_72364 = ((j_72357 == 3.0) && less(({ const Value t158795[] = {Value(9.0)}; call(r_72354, undefined, t158795, uint32_t(1)); }), Value(0.7), 0));
if (barge_72364) {
{
(void)({ const Value t158796 = P15_72363; ({ const Value t158797[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t158798 = T5_72353; ({ const Value t158799[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t158798, NM(255), SITE(106675), t158799, uint32_t(1)); }); })}; invoke(t158796, NM(501), SITE(106676), t158797, uint32_t(2)); }); });
(void)({ const Value t158800 = P15_72363; ({ const Value t158801[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t158802 = T5_72353; ({ const Value t158803[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t158802, NM(255), SITE(106677), t158803, uint32_t(1)); }); })}; invoke(t158800, NM(107), SITE(106678), t158801, uint32_t(5)); }); });
(void)({ const Value t158804 = P15_72363; ({ const Value t158805[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t158806 = T5_72353; ({ const Value t158807[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t158806, NM(255), SITE(106679), t158807, uint32_t(1)); }); })}; invoke(t158804, NM(260), SITE(106680), t158805, uint32_t(2)); }); });
(void)({ const Value t158808 = P15_72363; ({ const Value t158809[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t158810[] = {K_72351, Value(0.1), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t158810, uint32_t(3)); })}; invoke(t158808, NM(107), SITE(106681), t158809, uint32_t(5)); }); });
(void)({ const Value t158811 = P15_72363; ({ const Value t158812[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t158813 = T5_72353; ({ const Value t158814[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t158813, NM(255), SITE(106682), t158814, uint32_t(1)); }); })}; invoke(t158811, NM(246), SITE(106683), t158812, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t158815[] = {K_72351, P15_72363, Value(0.0), Value(7.0), ({ const Value t158816 = T5_72353; ({ const Value t158817[] = {({ Value t158818 = G.TEAK_2470; element(t158818, j_72357); })}; invoke(t158816, NM(255), SITE(106684), t158817, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t158815, uint32_t(5)); });
if ((m3_72362 > 1.6)) {
{
Value Q4_72365 = ({ const Value t158819[] = {K_72351, ({ const Value t158820 = P15_72363; ({ const Value t158821[] = {Value((-2.4))}; invoke(t158820, NM(108), SITE(106685), t158821, uint32_t(1)); }); }), ({ const Value t158822 = P15_72363; ({ const Value t158823[] = {Value(0.6)}; invoke(t158822, NM(256), SITE(106686), t158823, uint32_t(1)); }); }), Value(m3_72362), get(T5_72353, NM(48), SITE(106687)), get(P15_72363, NM(139), SITE(106688))}; call(G.pen5_2427, undefined, t158819, uint32_t(6)); }); double w_72366 = (std::sin(({ double t158824 = (num(get(K_72351, NM(148), SITE(106689))) * 1.6); (t158824 + j_72357); })) * 0.2);
(void)({ const Value t158825 = Q4_72365; ({ const Value t158826[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t158827 = T5_72353; ({ const Value t158828[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t158827, NM(255), SITE(106690), t158828, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72362)))}; invoke(t158825, NM(261), SITE(106691), t158826, uint32_t(3)); }); });
(void)({ const Value t158829 = Q4_72365; ({ const Value t158830[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_72366 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_72366 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t158831 = T5_72353; ({ const Value t158832[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t158831, NM(255), SITE(106692), t158832, uint32_t(1)); }); })}; invoke(t158829, NM(260), SITE(106693), t158830, uint32_t(2)); }); });
(void)({ const Value t158833 = Q4_72365; ({ const Value t158834[] = {listed({listed({listed({Value((0.2 + (w_72366 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_72366)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_72366)), Value(1.9)}), listed({Value((1.8 - w_72366)), Value((-0.7))})})}), get(T5_72353, NM(48), SITE(106694)), Value(1.0)}; invoke(t158833, NM(261), SITE(106695), t158834, uint32_t(3)); }); });
(void)({ const Value t158835[] = {K_72351, ({ const Value t158836 = Q4_72365; ({ const Value t158837[] = {Value((0.1 + (w_72366 * 0.4)))}; invoke(t158836, NM(108), SITE(106696), t158837, uint32_t(1)); }); }), ({ const Value t158838 = P15_72363; ({ const Value t158839[] = {Value(0.6)}; invoke(t158838, NM(256), SITE(106697), t158839, uint32_t(1)); }); }), Value(m3_72362), Value(1.62), Value(0.3), z_72361}; call(G.cone4_2472, undefined, t158835, uint32_t(7)); });
}
}
}
}
(void)({ const Value t158840 = P15_72363; ({ const Value t158841[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t158842 = K_72351; ({ const Value t158843[] = {({ const Value t158844 = K_72351; ({ const Value t158845[] = {get(get(K_72351, NM(186), SITE(106698)), NM(48), SITE(106699)), G.WHITE13_2417, Value((0.4 * num(get(get(K_72351, NM(186), SITE(106700)), NM(278), SITE(106701)))))}; invoke(t158844, NM(249), SITE(106702), t158845, uint32_t(3)); }); }), Value(0.35)}; invoke(t158842, NM(248), SITE(106703), t158843, uint32_t(2)); }); }), Value(0.8)}; invoke(t158840, NM(261), SITE(106704), t158841, uint32_t(3)); }); });
if (less(get(get(K_72351, NM(186), SITE(106705)), NM(218), SITE(106706)), Value(0.01), 1)) {
(void)({ const Value t158846[] = {K_72351, P15_72363, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2468, Value(0.9), Value(2.0)}; call(G.lampRow_2482, undefined, t158846, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 76764
Value w11763(const Call& c) { (void)c;     Value q2_72392 = c[0]; 
return Value((truthy(({ const Value t158923 = get(q2_72392, NM(1096), SITE(106764)); truthy(t158923) ? t158923 : get(q2_72392, NM(433), SITE(106765)); })) ? 1.0 : 0.0));
}
// function 78914
Value w11887(const Call& c) { (void)c;     Value a2_73380 = c[0]; 
return listed({a2_73380, Value(4.4)});
}
// kampung 79258
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value K_73654 = c[0]; Value i_73655 = c[1]; Value T5_73656 = c[2]; 
const Value t162581 = T5_73656; needObject(t162581); Value r_73657 = get(t162581, NM(152), SITE(109100)); Value P15_73658 = ({ const Value t162582[] = {K_73654, T5_73656, Value((less(({ const Value t162583[] = {Value(1.0)}; call(r_73657, undefined, t162583, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2502, undefined, t162582, uint32_t(4)); }); double n3_73659 = (2.0 + double(i32((num(({ const Value t162584[] = {Value(2.0)}; call(r_73657, undefined, t162584, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_73660 = box(Value(((-n3_73659) * 8.6)));
(void)({ const Value t162585[] = {K_73654, P15_73658, Value((num(a2_73660->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t162586 = T5_73656; ({ const Value t162587[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t162586, NM(255), SITE(109101), t162587, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t162585, uint32_t(6)); });
{ double j_73661 = 0.0;
for (; (j_73661 < n3_73659); (j_73661 = (j_73661 + 1.0))) {
{
double w_73662 = (9.0 + (2.6 * num(({ const Value t162589[] = {Value((10.0 + j_73661))}; call(r_73657, undefined, t162589, uint32_t(1)); })))); double up6_73663 = 1.4; Value wall5_73664 = ({ const Value t162590 = T5_73656; ({ const Value t162591[] = {({ Value t162593 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t162593, double(i32((num(({ const Value t162592[] = {Value((20.0 + j_73661))}; call(r_73657, undefined, t162592, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t162590, NM(255), SITE(109102), t162591, uint32_t(1)); }); }); Value trim_73665 = ({ const Value t162594 = T5_73656; ({ const Value t162595[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t162594, NM(255), SITE(109103), t162595, uint32_t(1)); }); }); Value roof5_73666 = ({ const Value t162596 = T5_73656; ({ const Value t162597[] = {({ Value t162599 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t162599, double(i32((num(({ const Value t162598[] = {Value((30.0 + j_73661))}; call(r_73657, undefined, t162598, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t162596, NM(255), SITE(109104), t162597, uint32_t(1)); }); });
(void)({ const Value t162600 = P15_73658; ({ const Value t162601[] = {({ const Value t162602 = global(NM(169), SITE(109105)); ({ const Value t162603[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11922, "", 2, {Value(reinterpret_cast<uint64_t>(a2_73660), 0), Value(w_73662), Value(up6_73663)}, 2))}; invoke(t162602, NM(125), SITE(109106), t162603, uint32_t(2)); }); }), ({ const Value t162604 = T5_73656; ({ const Value t162605[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t162604, NM(255), SITE(109107), t162605, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T5_73656, NM(250), SITE(109108))))))}; invoke(t162600, NM(261), SITE(109109), t162601, uint32_t(3)); }); });
(void)({ const Value t162606 = P15_73658; ({ const Value t162607[] = {a2_73660->v, Value(up6_73663), Value(w_73662), Value(2.8), wall5_73664}; invoke(t162606, NM(107), SITE(109110), t162607, uint32_t(5)); }); });
{ double e_73669 = 0.0;
for (; (e_73669 < 4.0); (e_73669 = (e_73669 + 1.0))) {
{
double x_73670 = num(({ Value t162609 = add(a2_73660->v, Value(0.7)); add(t162609, Value(((e_73669 * (w_73662 - 1.2)) / 4.0))); }));
(void)({ const Value t162610 = P15_73658; ({ const Value t162611[] = {Value(x_73670), Value((up6_73663 + 0.25)), Value(1.1), Value(2.1), ({ const Value t162612[] = {K_73654, ({ const Value t162613[] = {Value(({ double t162614 = (40.0 + (j_73661 * 4.0)); (t162614 + e_73669); }))}; call(r_73657, undefined, t162613, uint32_t(1)); })}; call(G.pane3_2426, undefined, t162612, uint32_t(2)); })}; invoke(t162610, NM(107), SITE(109111), t162611, uint32_t(5)); }); });
(void)({ const Value t162615 = P15_73658; ({ const Value t162616[] = {listed({listed({listed({Value((x_73670 + 0.55)), Value((up6_73663 + 0.25))}), listed({Value((x_73670 + 0.55)), Value((up6_73663 + 2.35))})}), listed({listed({Value(x_73670), Value((up6_73663 + 0.9))}), listed({Value((x_73670 + 1.1)), Value((up6_73663 + 0.9))})})}), trim_73665, Value(0.8)}; invoke(t162615, NM(261), SITE(109112), t162616, uint32_t(3)); }); });
}
} }
(void)({ const Value t162617 = P15_73658; ({ const Value t162618[] = {listed({listed({Value((num(a2_73660->v) - 1.0)), Value((up6_73663 + 2.6))}), listed({add(a2_73660->v, Value(1.6)), Value((up6_73663 + 5.4))}), listed({Value((num(add(a2_73660->v, Value(w_73662))) - 1.6)), Value((up6_73663 + 5.4))}), listed({add(add(a2_73660->v, Value(w_73662)), Value(1.0)), Value((up6_73663 + 2.6))})}), roof5_73666}; invoke(t162617, NM(260), SITE(109113), t162618, uint32_t(2)); }); });
(void)({ const Value t162619 = P15_73658; ({ const Value t162620[] = {listed({listed({add(a2_73660->v, Value((w_73662 * 0.3))), Value((up6_73663 + 2.6))}), listed({add(a2_73660->v, Value((w_73662 * 0.5))), Value((up6_73663 + 4.8))}), listed({add(a2_73660->v, Value((w_73662 * 0.7))), Value((up6_73663 + 2.6))})}), wall5_73664}; invoke(t162619, NM(260), SITE(109114), t162620, uint32_t(2)); }); });
(void)({ const Value t162621 = P15_73658; ({ const Value t162622[] = {listed({listed({listed({add(a2_73660->v, Value((w_73662 * 0.27))), Value((up6_73663 + 2.5))}), listed({add(a2_73660->v, Value((w_73662 * 0.5))), Value((up6_73663 + 5.0))}), listed({add(a2_73660->v, Value((w_73662 * 0.73))), Value((up6_73663 + 2.5))})})}), trim_73665, Value(Jmax(1.0, (0.16 * num(get(T5_73656, NM(250), SITE(109115))))))}; invoke(t162621, NM(261), SITE(109116), t162622, uint32_t(3)); }); });
(void)({ const Value t162623 = P15_73658; ({ const Value t162624[] = {listed({listed({Value((num(a2_73660->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_73660->v) - 2.2)), Value(0.9), Value((num(a2_73660->v) - 0.4)), Value((up6_73663 + 0.5))}), listed({a2_73660->v, Value((up6_73663 + 0.5))}), listed({a2_73660->v, Value(0.0)})}), ({ const Value t162625 = T5_73656; ({ const Value t162626[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t162625, NM(255), SITE(109117), t162626, uint32_t(1)); }); })}; invoke(t162623, NM(501), SITE(109118), t162624, uint32_t(2)); }); });
(void)({ const Value t162627 = P15_73658; ({ const Value t162628[] = {listed({listed({listed({Value((num(a2_73660->v) - 2.0)), Value(0.4)}), listed({a2_73660->v, Value(0.4)})}), listed({listed({Value((num(a2_73660->v) - 1.4)), Value(0.8)}), listed({a2_73660->v, Value(0.8)})})}), ({ const Value t162629 = T5_73656; ({ const Value t162630[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t162629, NM(255), SITE(109119), t162630, uint32_t(1)); }); }), Value(1.0)}; invoke(t162627, NM(261), SITE(109120), t162628, uint32_t(3)); }); });
if (less(({ const Value t162631[] = {Value((50.0 + j_73661))}; call(r_73657, undefined, t162631, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162632[] = {K_73654, ({ Value t162634 = get(i_73655, NM(77), SITE(109121)); add(t162634, Value(({ Value t162633 = get(P15_73658, NM(139), SITE(109122)); (num(t162633) * num(add(a2_73660->v, Value((w_73662 * 0.5))))); }))); }), Value((num(get(i_73655, NM(133), SITE(109123))) - 1.6)), Value(double(i32(num(({ double t162635 = j_73661; add(Value(t162635), get(i_73655, NM(131), SITE(109124))); }))) & i32(7.0)))}; call(G.scoot_2489, undefined, t162632, uint32_t(4)); });
}
(void)({ const Value t162636[] = {K_73654, P15_73658, add(add(a2_73660->v, Value(w_73662)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t162637[] = {Value((60.0 + j_73661))}; call(r_73657, undefined, t162637, uint32_t(1)); }))))), Value((2.0 + j_73661)), ({ const Value t162638 = T5_73656; ({ const Value t162639[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t162638, NM(255), SITE(109125), t162639, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t162636, uint32_t(6)); });
(void)(a2_73660->v = ({ Value t162641 = a2_73660->v; add(t162641, Value(((w_73662 + 5.0) + (2.0 * num(({ const Value t162640[] = {Value((70.0 + j_73661))}; call(r_73657, undefined, t162640, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_73654, NM(186), SITE(109126)), NM(218), SITE(109127)), Value(0.01), 1)) {
(void)({ const Value t162642[] = {K_73654, P15_73658, listed({listed({Value((((-n3_73659) * 8.6) - 0.4)), Value(3.4)})}), G.WARM15_2499, Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t162642, uint32_t(6)); });
}
return undefined;
}
// function 81079
Value w12069(const Call& c) { (void)c;   const Value c2_74710 = c.fn->held_()[0]; const Value T5_74705 = c.fn->held_()[1]; const Value K_74703 = c.fn->held_()[2]; const Value q2_74704 = c.fn->held_()[3];  const Value t165636 = listOf(c[0]); Value a2_74716 = element(t165636, 0.0); Value b_74717 = element(t165636, 1.0); Value k_74718 = element(t165636, 2.0); Value j_74719 = c[1]; 
(void)({ const Value t165637 = c2_74710; invoke(t165637, NM(31), SITE(110922), nullptr, uint32_t(0)); });
(void)({ const Value t165638 = c2_74710; ({ const Value t165639[] = {Value(0.0), Value(({ double t165640 = (-num(b_74717)); (t165640 * num(get(T5_74705, NM(250), SITE(110923)))); }))}; invoke(t165638, NM(195), SITE(110924), t165639, uint32_t(2)); }); });
(void)f12068(a2_74716, b_74717, k_74718, j_74719, K_74703, q2_74704);
(void)({ const Value t165641 = c2_74710; invoke(t165641, NM(38), SITE(110925), nullptr, uint32_t(0)); });
return undefined;
}
// hills2 81283
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value X_74905 = c[0]; Value z_74906 = c[1]; Value base10_74907 = c[2]; Value k_74908 = c[3]; Value sd_74909 = c[4]; 
Value n3_74910 = ({ const Value t166041[] = {sd_74909, k_74908, X_74905, z_74906}; call(G.roll2_2583, undefined, t166041, uint32_t(4)); }); double off3_74911 = Jmax(0.0, (num(z_74906) - 45.0));
return Value((num(({ Value t166048 = ({ Value t166045 = add(base10_74907, Value(((num(({ const Value t166042[] = {Value(off3_74911), Value(10.0), Value(220.0)}; call(G.ease_227, undefined, t166042, uint32_t(3)); })) * 7.0) * num(n3_74910)))); add(t166045, Value(({ Value t166044 = ({ const Value t166043[] = {z_74906, Value(120.0), Value(1800.0)}; call(G.ease_227, undefined, t166043, uint32_t(3)); }); (num(t166044) * (16.0 + (74.0 * num(add(n3_74910, Value(0.2)))))); }))); }); add(t166048, Value(({ Value t166047 = ({ const Value t166046[] = {z_74906, Value(1500.0), Value(15000.0)}; call(G.ease_227, undefined, t166046, uint32_t(3)); }); (num(t166047) * (120.0 + (330.0 * num(n3_74910)))); }))); })) - 1.2));
}
// dry 82081
Value w12136(const Call& c) { Globals& G = *now_; (void)c;     Value d_74979 = c[0]; 
return Value(((0.24 * num(({ const Value t166096[] = {d_74979}; call(G.green2_2574, undefined, t166096, uint32_t(1)); }))) - 0.14));
}
// function 82888
Value w12206(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75155 = c.fn->held_()[0]; const Value sd_75157 = c.fn->held_()[1];  Value i_75163 = c[0]; Value X_75164 = c[1]; Value m3_75165 = c[2]; 
if ((!truthy(({ const Value t166596[] = {K_75155, X_75164, Value(40.0)}; call(G.isTown_2615, undefined, t166596, uint32_t(3)); })) || !truthy(({ const Value t166597[] = {K_75155, add(X_75164, Value(2.6)), Value(2.4)}; call(G.room3_2618, undefined, t166597, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t166608 = ({ const Value t166598[] = {K_75155, ({ const Value t166599 = K_75155; ({ const Value t166600[] = {X_75164, Value(60.0)}; invoke(t166599, NM(311), SITE(111481), t166600, uint32_t(2)); }); }), add(({ const Value t166601 = K_75155; ({ const Value t166602[] = {({ const Value t166603 = get(K_75155, NM(144), SITE(111482)); ({ const Value t166604[] = {add(X_75164, Value(2.6))}; invoke(t166603, NM(40), SITE(111483), t166604, uint32_t(1)); }); }), Value(60.0)}; invoke(t166601, NM(312), SITE(111484), t166602, uint32_t(2)); }); }), Value(2.0)), m3_75165, ({ const Value t166605 = K_75155; ({ const Value t166606[] = {get(K_75155, NM(48), SITE(111485)), Value(0.7)}; invoke(t166605, NM(248), SITE(111486), t166606, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t166598, uint32_t(5)); }); Value t166609 = Value(function(w12207, "", 1, {sd_75157, i_75163}, 2)); f2881(K_75155, t166608, t166609, ({ const Value t166607[] = {K_75155}; call(G.near6_2424, undefined, t166607, uint32_t(1)); }), i_75163, 5.2, X_75164); });
return undefined;
}
// r 82999
Value f12218(double n3_75246, Value sd_75235, Box* f3_75241, Box* e_75242) { Globals& G = *now_; 
return ({ const Value t166897[] = {sd_75235, ({ double t166898 = (num(f3_75241->v) * 20.0); add(Value(t166898), e_75242->v); }), Value(n3_75246)}; call(G.hash_228, undefined, t166897, uint32_t(3)); });
}
// function 83005
Value w12219(const Call& c) { (void)c;   const double x_75243 = num(c.fn->held_()[0]); const double y_75245 = num(c.fn->held_()[1]);  Value __75248 = c[0]; Value k_75249 = c[1]; 
return listed({listed({Value((x_75243 + (num(k_75249) * 0.52))), Value(y_75245)}), listed({Value((x_75243 + (num(k_75249) * 0.52))), Value((y_75245 + 2.2))})});
}
// dunes2 86391
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value X_76789 = c[0]; Value z_76790 = c[1]; Value base10_76791 = c[2]; Value k_76792 = c[3]; Value sd_76793 = c[4]; Value w_76794 = c[5]; Value land2_76795 = c[6]; 
(void)({ const Value t171093 = land2_76795; ({ const Value t171094[] = {X_76789, Value(1000000000.0), Value(0.0)}; invoke(t171093, NM(357), SITE(114212), t171094, uint32_t(3)); }); });
Value shore6_76796 = ({ const Value t171095[] = {land2_76795, X_76789, add(({ const Value t171096[] = {sd_76793, X_76789}; call(G.SHORE_2432, undefined, t171096, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2748, undefined, t171095, uint32_t(4)); }); Value n3_76797 = ({ const Value t171097[] = {sd_76793, k_76792, X_76789, z_76790}; call(G.roll3_2746, undefined, t171097, uint32_t(4)); });
if (less(z_76790, shore6_76796, 0)) {
{
double top3_76798 = ({ double t171107 = ({ double t171105 = (({ Value t171100 = ({ const Value t171098[] = {z_76790, Value(58.0), Value(68.0)}; call(G.ease_227, undefined, t171098, uint32_t(3)); }); (num(t171100) * (1.0 - num(({ const Value t171099[] = {z_76790, Value(76.0), Value(92.0)}; call(G.ease_227, undefined, t171099, uint32_t(3)); })))); }) * 3.4); (t171105 * num(({ const Value t171101[] = {({ Value t171104 = ({ const Value t171102[] = {sd_76793, Value(1625.0), Value((num(X_76789) / 95.0))}; call(G.noise_229, undefined, t171102, uint32_t(3)); }); add(t171104, Value((0.4 * num(({ const Value t171103[] = {sd_76793, Value(1626.0), Value((num(X_76789) / 31.0))}; call(G.noise_229, undefined, t171103, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_227, undefined, t171101, uint32_t(3)); }))); }); (t171107 * (1.0 - (0.97 * num(({ const Value t171106[] = {w_76794, X_76789}; call(G.low5_2752, undefined, t171106, uint32_t(2)); }))))); });
return ({ Value t171112 = add(({ const Value t171108[] = {Value((num(base10_76791) - 0.5)), ({ const Value t171109[] = {Value(Jmax(2.2, (num(base10_76791) - 3.2))), Value(0.9), ({ const Value t171110[] = {z_76790, Value(66.0), shore6_76796}; call(G.ease_227, undefined, t171110, uint32_t(3)); })}; call(G.mix3_225, undefined, t171109, uint32_t(3)); }), ({ const Value t171111[] = {z_76790, Value(40.0), Value(58.0)}; call(G.ease_227, undefined, t171111, uint32_t(3)); })}; call(G.mix3_225, undefined, t171108, uint32_t(3)); }), Value(top3_76798)); add(t171112, Value((0.2 * num(n3_76797)))); });
}
}
return Value(((less(z_76790, Value(5000.0), 1) && less(({ const Value t171113[] = {sd_76793, add(k_76792, Value(200.0)), Value((num(X_76789) / 3400.0))}; call(G.noise_229, undefined, t171113, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_76790))) : (-8.0)));
}
// function 86435
Value w12500(const Call& c) { (void)c;   const Value k_76844 = c.fn->held_()[0];  Value q2_76845 = c[0]; 
return Value((truthy(element(q2_76845, k_76844)) ? 1.0 : 0.0));
}
// function 88144
Value w12619(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_77693 = c.fn->held_()[0]; const double dir_77698 = num(c.fn->held_()[1]); const Value u_77696 = c.fn->held_()[2]; const Value K_77692 = c.fn->held_()[3]; const Value T5_77694 = c.fn->held_()[4]; const Value f3_77695 = c.fn->held_()[5];   
{ double e_77699 = 0.0;
for (; (e_77699 < 2.0); (e_77699 = (e_77699 + 1.0))) {
{
Value X_77700 = ({ Value t173975 = get(q2_77693, NM(77), SITE(115716)); add(t173975, Value((dir_77698 * (num(u_77696) - (e_77699 * 7.0))))); }); Value P15_77701 = ({ const Value t173976[] = {K_77692, T5_77694, X_77700, Value(({ Value t173977 = add(get(q2_77693, NM(133), SITE(115717)), Value(2.0)); (num(t173977) - (e_77699 * 2.0)); })), Value(dir_77698)}; call(G.afloat3_2780, undefined, t173976, uint32_t(5)); }); double s2_77702 = std::sin(({ double t173978 = (num(get(K_77692, NM(148), SITE(115718))) * 2.0); (t173978 + e_77699); }));
(void)({ const Value t173979 = P15_77701; ({ const Value t173980[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t173981[] = {(truthy(e_77699) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_77695, undefined, t173981, uint32_t(1)); })}; invoke(t173979, NM(501), SITE(115719), t173980, uint32_t(2)); }); });
for (Walk t173982(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t173982.next();) { const Value t173983 = listOf(t173982.now()); Value x_77703 = element(t173983, 0.0); Value k_77704 = element(t173983, 1.0);
{
(void)({ const Value t173984[] = {K_77692, P15_77701, x_77703, Value(0.2), ({ const Value t173985[] = {({ Value t173987 = G.SHADE_2667; element(t173987, Jmod(double(i32(num(add(({ Value t173986 = get(q2_77693, NM(135), SITE(115720)); add(t173986, Value((e_77699 * 2.0))); }), k_77704))) & i32(1023.0)), 6.0)); })}; call(f3_77695, undefined, t173985, uint32_t(1)); }), ({ const Value t173988[] = {(truthy(k_77704) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_77695, undefined, t173988, uint32_t(1)); })}; call(G.body_2745, undefined, t173984, uint32_t(6)); });
(void)({ const Value t173989 = P15_77701; ({ const Value t173990[] = {listed({listed({listed({add(add(x_77703, Value(0.5)), Value((0.2 * s2_77702))), Value(1.3)}), listed({Value((num(add(x_77703, Value(0.2))) - (0.2 * s2_77702))), Value((-0.1))})})}), ({ const Value t173991[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_77695, undefined, t173991, uint32_t(1)); }), Value(1.3)}; invoke(t173989, NM(261), SITE(115721), t173990, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// castnet 88246
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K_77774 = c[0]; Value q2_77775 = c[1]; Value T5_77776 = c[2]; 
Value f3_77777 = get(T5_77776, NM(176), SITE(115830)); double t_77778 = Jmod(num(({ double t174187 = (num(get(K_77774, NM(148), SITE(115831))) * 0.16); add(Value(t174187), ({ const Value t174185 = T5_77776; ({ const Value t174186[] = {Value(1.0)}; invoke(t174185, NM(152), SITE(115832), t174186, uint32_t(1)); }); })); })), 1.0); Value P15_77779 = ({ const Value t174188[] = {K_77774, T5_77776}; call(G.S0_2777, undefined, t174188, uint32_t(2)); }); double d_77780 = (less(({ const Value t174189 = T5_77776; ({ const Value t174190[] = {Value(2.0)}; invoke(t174189, NM(152), SITE(115833), t174190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_77782 = (less(get(q2_77775, NM(133), SITE(115834)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_77783 = less(({ const Value t174191 = get(K_77774, NM(78), SITE(115835)); ({ const Value t174192[] = {add(get(q2_77775, NM(77), SITE(115836)), Value((5.0 * d_77780))), Value(far7_77782)}; invoke(t174191, NM(53), SITE(115837), t174192, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t174193 = K_77774; ({ const Value t174194[] = {get(q2_77775, NM(77), SITE(115838)), get(q2_77775, NM(133), SITE(115839)), ({ Obj* t174195 = object(4); copyInto(t174195, ({ const Value t174196 = K_77774; ({ const Value t174197[] = {get(q2_77775, NM(135), SITE(115840))}; invoke(t174196, NM(368), SITE(115841), t174197, uint32_t(1)); }); })); t174195->put(NM(138), ((t_77778 < 0.2) ? TX(666) : ((t_77778 < 0.34) ? TX(1015) : TX(65)))); t174195->put(NM(139), Value(d_77780)); t174195->put(NM(98), Value(1.0)); Value{t174195}; })}; invoke(t174193, NM(151), SITE(115842), t174194, uint32_t(3)); }); });
Value u_77784 = ({ const Value t174198[] = {Value(t_77778), Value(0.14), Value(0.34)}; call(G.ease_227, undefined, t174198, uint32_t(3)); });
if (((wet7_77783 && (t_77778 > 0.14)) && (t_77778 < 0.5))) {
{
Value zz_77786 = ({ const Value t174199[] = {get(q2_77775, NM(133), SITE(115843)), Value(far7_77782), u_77784}; call(G.mix3_225, undefined, t174199, uint32_t(3)); }); Value Q4_77787 = ({ const Value t174200[] = {K_77774, ({ const Value t174201 = K_77774; ({ const Value t174202[] = {get(q2_77775, NM(77), SITE(115844)), zz_77786}; invoke(t174201, NM(311), SITE(115845), t174202, uint32_t(2)); }); }), ({ const Value t174203[] = {get(T5_77776, NM(8), SITE(115846)), ({ const Value t174204 = K_77774; ({ const Value t174205[] = {Value(0.0), Value(far7_77782)}; invoke(t174204, NM(312), SITE(115847), t174205, uint32_t(2)); }); }), u_77784}; call(G.mix3_225, undefined, t174203, uint32_t(3)); }), Value(({ Value t174206 = get(K_77774, NM(196), SITE(115848)); (num(t174206) / num(add(zz_77786, get(K_77774, NM(300), SITE(115849))))); })), get(T5_77776, NM(254), SITE(115850))}; call(G.pen5_2427, undefined, t174200, uint32_t(5)); }); double r_77788 = (0.3 + (1.7 * num(u_77784))); double h4_77789 = (({ double t174207 = (1.6 * (1.0 - num(u_77784))); (t174207 + (2.4 * std::sin((M_PI * num(u_77784))))); }) + 0.1); double g_77790 = (1.0 - num(({ const Value t174208[] = {Value(t_77778), Value(0.4), Value(0.5)}; call(G.ease_227, undefined, t174208, uint32_t(3)); }))); double cx_77791 = (1.0 + (4.0 * num(u_77784))); Value l_77792 = ({ const Value t174209 = global(NM(169), SITE(115851)); ({ const Value t174210[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12631, "", 2, {Value(cx_77791), Value(r_77788), Value(h4_77789), Value(d_77780)}, 2))}; invoke(t174209, NM(125), SITE(115852), t174210, uint32_t(2)); }); });
(void)({ const Value t174211 = Q4_77787; ({ const Value t174212[] = {({ Arr* t174213 = array(2); t174213->push(l_77792); spread(t174213, ({ const Value t174214 = global(NM(169), SITE(115853)); ({ const Value t174215[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12632, "", 2, {Value(cx_77791), Value(h4_77789), Value(r_77788), Value(d_77780)}, 2))}; invoke(t174214, NM(125), SITE(115854), t174215, uint32_t(2)); }); })); Value{t174213}; }), ({ const Value t174216 = K_77774; ({ const Value t174217[] = {({ const Value t174218 = K_77774; ({ const Value t174219[] = {({ const Value t174220 = get(K_77774, NM(186), SITE(115855)); ({ const Value t174221[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t174220, NM(282), SITE(115856), t174221, uint32_t(1)); }); }), get(get(K_77774, NM(186), SITE(115857)), NM(78), SITE(115858)), Value((0.2 * num(get(get(K_77774, NM(186), SITE(115859)), NM(218), SITE(115860)))))}; invoke(t174218, NM(249), SITE(115861), t174219, uint32_t(3)); }); }), Value((0.8 * g_77790))}; invoke(t174216, NM(248), SITE(115862), t174217, uint32_t(2)); }); }), Value(0.9)}; invoke(t174211, NM(261), SITE(115863), t174212, uint32_t(3)); }); });
}
}
(void)({ const Value t174222 = P15_77779; ({ const Value t174223[] = {listed({listed({Value(f12630((-1.3), d_77780)), Value(0.0)}), listed({Value(f12630((-1.38), d_77780)), Value(0.42)}), listed({Value(f12630((-0.9), d_77780)), Value(0.42)}), listed({Value(f12630((-0.98), d_77780)), Value(0.0)})}), ({ const Value t174224[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_77777, undefined, t174224, uint32_t(1)); })}; invoke(t174222, NM(260), SITE(115864), t174223, uint32_t(2)); }); });
return undefined;
}
// function 89519
Value w12740(const Call& c) { (void)c;     Value e_78140 = c[0]; 
return Value(less(get(get(e_78140, NM(145), SITE(116333)), NM(128), SITE(116334)), Value(0.3), 0));
}
// r 90489
Value f12834(double i_78532, Value sd_78526) { Globals& G = *now_; 
return ({ const Value t175684[] = {sd_78526, Value(8.0), Value(i_78532)}; call(G.hash_228, undefined, t175684, uint32_t(3)); });
}
// dusty 92276
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_79214 = c[0]; Value P15_79215 = c[1]; Value x_79216 = c[2]; Value y_79217 = c[3]; Value r_79218 = c[4]; Value m3_79219 = c[5]; Value k_79220 = c[6]; Value t177166 = c[7]; if (t177166.undef()) t177166 = Value(5.0); Value n3_79221 = t177166; 
({ const Value t177167 = G.fumes_2947; const Value t177169 = get(t177167, NM(140), SITE(117588)); const double t177170 = (num(t177169) + 1.0); set(t177167, NM(140), Value(t177170), SITE(117589)); t177170; });
{ double i_79222 = 0.0;
for (; less(Value(i_79222), n3_79221, 0); (i_79222 = (i_79222 + 1.0))) {
{
Value u_79223 = ({ Value t177173 = get(K_79214, NM(148), SITE(117590)); double t177174 = i_79222; f60(t177173, 0.12, t177174, n3_79221, ({ const Value t177172[] = {k_79220, Value(9.0)}; call(G.hash_228, undefined, t177172, uint32_t(2)); })); });
(void)({ const Value t177175[] = {K_79214, ({ const Value t177176 = P15_79215; ({ const Value t177177[] = {({ Value t177179 = add(x_79216, Value((((num(({ const Value t177178[] = {k_79220, Value(i_79222)}; call(G.hash_228, undefined, t177178, uint32_t(2)); })) - 0.5) * 2.0) * num(r_79218)))); add(t177179, Value((num(u_79223) * 1.6))); })}; invoke(t177176, NM(108), SITE(117591), t177177, uint32_t(1)); }); }), ({ const Value t177180 = P15_79215; ({ const Value t177181[] = {add(y_79217, Value(((num(u_79223) * num(r_79218)) * 1.6)))}; invoke(t177180, NM(256), SITE(117592), t177181, uint32_t(1)); }); }), Value((({ double t177182 = (num(r_79218) * 0.5); (t177182 + (num(r_79218) * num(u_79223))); }) * num(m3_79219))), ({ const Value t177183 = K_79214; ({ const Value t177184[] = {({ const Value t177185 = get(K_79214, NM(186), SITE(117593)); ({ const Value t177186[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t177185, NM(282), SITE(117594), t177186, uint32_t(1)); }); }), get(get(K_79214, NM(186), SITE(117595)), NM(78), SITE(117596)), Value(0.15)}; invoke(t177183, NM(249), SITE(117597), t177184, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_79223)))))}; call(G.glow3_2428, undefined, t177175, uint32_t(6)); });
}
} }
return undefined;
}
// sum2 93857
Value w13050(const Call& c) { (void)c;     Value q2_79403 = c[0]; 
return Value(Jmod(Jround(num(get(q2_79403, NM(120), SITE(117811)))), 1000.0));
}
// robot 96057
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value K_80264 = c[0]; Value q2_80265 = c[1]; Value T5_80266 = c[2]; 
const Value t179975 = listOf(({ const Value t179971[] = {({ Value t179974 = get(K_80264, NM(148), SITE(119228)); add(t179974, Value((200.0 * num(({ const Value t179972 = q2_80265; ({ const Value t179973[] = {Value(1.0)}; invoke(t179972, NM(152), SITE(119229), t179973, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3095, undefined, t179971, uint32_t(3)); })); Value u_80267 = element(t179975, 0.0); Value dir_80268 = element(t179975, 1.0); Value X_80269 = add(get(q2_80265, NM(77), SITE(119230)), u_80267); Value m3_80270 = get(T5_80266, NM(250), SITE(119231)); Value x_80271 = ({ const Value t179976 = K_80264; ({ const Value t179977[] = {X_80269, get(q2_80265, NM(133), SITE(119232))}; invoke(t179976, NM(311), SITE(119233), t179977, uint32_t(2)); }); }); Value y_80272 = add(({ const Value t179978 = K_80264; ({ const Value t179979[] = {(less(get(q2_80265, NM(133), SITE(119239)), Value(52.0), 0) ? ({ const Value t179980 = get(K_80264, NM(144), SITE(119234)); ({ const Value t179981[] = {X_80269}; invoke(t179980, NM(40), SITE(119235), t179981, uint32_t(1)); }); }) : ({ const Value t179982 = get(K_80264, NM(78), SITE(119236)); ({ const Value t179983[] = {X_80269, get(q2_80265, NM(133), SITE(119237))}; invoke(t179982, NM(53), SITE(119238), t179983, uint32_t(2)); }); })), get(q2_80265, NM(133), SITE(119240))}; invoke(t179978, NM(312), SITE(119241), t179979, uint32_t(2)); }); }), Value(1.0)); Value P15_80273 = ({ const Value t179984[] = {K_80264, x_80271, y_80272, m3_80270, get(T5_80266, NM(254), SITE(119242)), dir_80268}; call(G.pen5_2427, undefined, t179984, uint32_t(6)); }); Value f3_80274 = get(T5_80266, NM(176), SITE(119243)); bool hi_80275 = (std::fabs((num(X_80269) - num(get(K_80264, NM(77), SITE(119244))))) < 16.0); Value t_80276 = get(K_80264, NM(148), SITE(119245));
(void)({ const double t179985 = 0.9; set(get(K_80264, NM(154), SITE(119246)), NM(177), Value(t179985), SITE(119247)); t179985; });
(void)({ const Value t179986 = T5_80266; ({ const Value t179987[] = {x_80271, y_80272, Value(0.8)}; invoke(t179986, NM(330), SITE(119248), t179987, uint32_t(3)); }); });
for (Walk t179988(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t179988.next();) { Value e_80278 = t179988.now();
(void)({ const Value t179989 = P15_80273; ({ const Value t179990[] = {e_80278, Value(0.17), Value(0.17), ({ const Value t179991[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_80274, undefined, t179991, uint32_t(1)); }), Value(true)}; invoke(t179989, NM(246), SITE(119249), t179990, uint32_t(5)); }); });
}
(void)({ const Value t179992 = P15_80273; ({ const Value t179993[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t179994[] = {({ Value t179995 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t179995, Jmod(num(get(q2_80265, NM(135), SITE(119250))), 3.0)); })}; call(f3_80274, undefined, t179994, uint32_t(1)); })}; invoke(t179992, NM(501), SITE(119251), t179993, uint32_t(2)); }); });
(void)({ const Value t179996 = P15_80273; ({ const Value t179997[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t179996, NM(261), SITE(119252), t179997, uint32_t(3)); }); });
(void)({ const Value t179998 = P15_80273; ({ const Value t179999[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t180000[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_80274, undefined, t180000, uint32_t(1)); })}; invoke(t179998, NM(107), SITE(119253), t179999, uint32_t(5)); }); });
double w_80277 = (std::sin(num(({ double t180001 = (num(t_80276) * 0.7); add(Value(t180001), get(q2_80265, NM(135), SITE(119254))); }))) * 0.06);
(void)({ const Value t180002 = P15_80273; ({ const Value t180003[] = {Value((0.1 + w_80277)), Value(1.63), Value(0.08), ({ const Value t180004 = K_80264; ({ const Value t180005[] = {G.CYAN2_3084, Value(0.95)}; invoke(t180004, NM(248), SITE(119255), t180005, uint32_t(2)); }); }), Value(false)}; invoke(t180002, NM(246), SITE(119256), t180003, uint32_t(5)); }); });
(void)({ const Value t180006 = P15_80273; ({ const Value t180007[] = {Value((0.3 + w_80277)), Value(1.63), Value(0.08), ({ const Value t180008 = K_80264; ({ const Value t180009[] = {G.CYAN2_3084, Value(0.95)}; invoke(t180008, NM(248), SITE(119257), t180009, uint32_t(2)); }); }), Value(false)}; invoke(t180006, NM(246), SITE(119258), t180007, uint32_t(5)); }); });
(void)({ const Value t180010 = P15_80273; ({ const Value t180011[] = {listed({(hi_80275 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_80276) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t180010, NM(261), SITE(119259), t180011, uint32_t(3)); }); });
return undefined;
}
// probe 96144
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value K_80330 = c[0]; Value q2_80331 = c[1]; Value T5_80332 = c[2]; 
Value P15_80333 = ({ const Value t180173[] = {K_80330, T5_80332}; call(G.small8_3093, undefined, t180173, uint32_t(2)); }); Value f3_80334 = get(T5_80332, NM(176), SITE(119383));
(void)({ const Value t180174 = T5_80332; ({ const Value t180175[] = {get(T5_80332, NM(7), SITE(119384)), get(T5_80332, NM(8), SITE(119385)), Value(1.3)}; invoke(t180174, NM(330), SITE(119386), t180175, uint32_t(3)); }); });
(void)({ const Value t180176 = P15_80333; ({ const Value t180177[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t180176, NM(261), SITE(119387), t180177, uint32_t(3)); }); });
(void)({ const Value t180178 = P15_80333; ({ const Value t180179[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t180180[] = {G.GOLD3_3090}; call(f3_80334, undefined, t180180, uint32_t(1)); })}; invoke(t180178, NM(260), SITE(119388), t180179, uint32_t(2)); }); });
(void)f3456(K_80330, P15_80333, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t180181[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_80334, undefined, t180181, uint32_t(1)); }), undefined);
(void)({ const Value t180182 = P15_80333; ({ const Value t180183[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t180182, NM(261), SITE(119389), t180183, uint32_t(3)); }); });
(void)({ const Value t180184[] = {K_80330, P15_80333, Value((-0.5)), Value(1.62), G.CYAN2_3084, Value(((Jmod(num(({ Value t180185 = get(K_80330, NM(148), SITE(119390)); add(t180185, get(q2_80331, NM(135), SITE(119391))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3111, undefined, t180184, uint32_t(6)); });
return undefined;
}
// neon 98083
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K_81039 = c[0]; Value P15_81040 = c[1]; Value r_81041 = c[2]; Value i_81042 = c[3]; Value G17_81043 = c[4]; Value X_81044 = c[5]; 
Value u_81045 = ({ const Value t181329[] = {Value(1.0)}; call(r_81041, undefined, t181329, uint32_t(1)); }); double n3_81046 = (std::fabs(num(i_81042)) * 4.0);
if (less(u_81045, Value(0.1), 0)) {
{
(void)({ const Value t181330[] = {K_81039, P15_81040, r_81041, i_81042, G17_81043, X_81044}; call(G.cornershrineOr_3241, undefined, t181330, uint32_t(6)); });
return undefined;
}
}
if (less(u_81045, Value(0.24), 0)) {
{
(void)({ const Value t181331[] = {K_81039, P15_81040, Value(0.2), Value((num(G17_81043) - 0.4)), i_81042, X_81044, Value((5.0 + double(i32((num(({ const Value t181332[] = {Value(2.0)}; call(r_81041, undefined, t181332, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3237, undefined, t181331, uint32_t(7)); });
(void)f3583(K_81039, P15_81040, 2.0, 9.0, (num(G17_81043) - 4.0), 8.5, i_81042);
return undefined;
}
}

if (less(u_81045, Value(0.8), 0)) {
{
double w_81049 = (less(u_81045, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t181333[] = {K_81039, X_81044, G17_81043, Value(function(w13349, "", 0, {K_81039, P15_81040, G17_81043, Value(w_81049), Value(n3_81046), X_81044}, 2)), Value(function(w13350, "", 0, {K_81039, P15_81040, G17_81043, Value(w_81049), Value(n3_81046), X_81044}, 2))}; call(G.pair_3239, undefined, t181333, uint32_t(5)); });
}
} else {
(void)({ const Value t181334[] = {K_81039, P15_81040, Value(0.0), G17_81043, Value((n3_81046 + 1.0)), X_81044, made(SHAPE(1945), {Value((7.0 + double(i32((num(({ const Value t181335[] = {Value(3.0)}; call(r_81041, undefined, t181335, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3235, undefined, t181334, uint32_t(7)); });
}
return undefined;
}
// function 100329
Value w13461(const Call& c) { (void)c;     Value __81804 = c[0]; Value e_81805 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_81805) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_81805) * 4.0))), Value(14.8)})});
}
// function 100534
Value w13478(const Call& c) { Globals& G = *now_; (void)c;   const Value x_81948 = c.fn->held_()[0]; const double w_81947 = num(c.fn->held_()[1]); const Value seed2_81943 = c.fn->held_()[2]; Box* e_81946 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_81942 = c.fn->held_()[4]; const double h4_81949 = num(c.fn->held_()[5]);  const Value t183748 = listOf(c[0]); Value p_81950 = element(t183748, 0.0); Value q2_81951 = element(t183748, 1.0); Value j_81952 = c[1]; 
return listed({add(x_81948, Value(({ double t183750 = (num(p_81950) * w_81947); (t183750 * (0.9 + (0.2 * num(({ const Value t183749[] = {seed2_81943, e_81946->v, j_81952}; call(G.hash_228, undefined, t183749, uint32_t(3)); }))))); }))), add(y_81942, Value((num(q2_81951) * h4_81949)))});
}
// surf 100537
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value K_81953 = c[0]; Value P15_81954 = c[1]; Value a2_81955 = c[2]; Value b_81956 = c[3]; 
Value col_81957 = ({ const Value t183751 = K_81953; ({ const Value t183752[] = {({ const Value t183753 = K_81953; ({ const Value t183754[] = {get(get(K_81953, NM(186), SITE(121109)), NM(289), SITE(121110)), G.WHITE24_3137, Value(0.6)}; invoke(t183753, NM(249), SITE(121111), t183754, uint32_t(3)); }); }), Value(0.6)}; invoke(t183751, NM(248), SITE(121112), t183752, uint32_t(2)); }); }); double n3_81958 = 7.0;
{ double e_81959 = 0.0;
for (; (e_81959 < n3_81958); (e_81959 = (e_81959 + 1.0))) {
{
double u_81960 = (0.5 + (0.5 * std::sin(({ double t183756 = (num(get(K_81953, NM(148), SITE(121113))) * 0.7); (t183756 + (e_81959 * 1.7)); })))); Value x02_81961 = ({ const Value t183757[] = {a2_81955, b_81956, Value((({ double t183759 = e_81959; (t183759 + (0.3 * num(({ const Value t183758[] = {Value(e_81959), Value(3.0)}; call(G.hash_228, undefined, t183758, uint32_t(2)); })))); }) / n3_81958))}; call(G.mix3_225, undefined, t183757, uint32_t(3)); }); Value x12_81962 = add(x02_81961, Value(({ double t183761 = ((num(b_81956) - num(a2_81955)) / n3_81958); (t183761 * (0.5 + (0.4 * num(({ const Value t183760[] = {Value(e_81959), Value(5.0)}; call(G.hash_228, undefined, t183760, uint32_t(2)); }))))); })));
(void)({ const Value t183762 = P15_81954; ({ const Value t183763[] = {listed({listed({x02_81961, Value((-0.5))}), listed({({ const Value t183764[] = {x02_81961, x12_81962, Value(0.5)}; call(G.mix3_225, undefined, t183764, uint32_t(3)); }), Value((0.05 + ((0.7 * u_81960) * num(({ const Value t183765[] = {Value(e_81959), Value(7.0)}; call(G.hash_228, undefined, t183765, uint32_t(2)); }))))), x12_81962, Value((-0.5))}), listed({({ const Value t183766[] = {x02_81961, x12_81962, Value(0.5)}; call(G.mix3_225, undefined, t183766, uint32_t(3)); }), Value((-0.3)), x02_81961, Value((-0.5))})}), col_81957, Value(false)}; invoke(t183762, NM(501), SITE(121114), t183763, uint32_t(3)); }); });
}
} }
return undefined;
}
// fire3 100544
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value K_81963 = c[0]; Value P15_81964 = c[1]; Value a2_81965 = c[2]; Value s2_81966 = c[3]; 
Value n3_81967 = ({ const Value t183767[] = {Value(double(i32(num(s2_81966)) & i32(63.0))), Value(5.0), Value((num(get(K_81963, NM(148), SITE(121115))) * 4.0))}; call(G.noise_229, undefined, t183767, uint32_t(3)); });
Value n22_81968 = ({ const Value t183768[] = {Value(double(i32(num(s2_81966)) & i32(63.0))), Value(9.0), Value((num(get(K_81963, NM(148), SITE(121116))) * 5.0))}; call(G.noise_229, undefined, t183768, uint32_t(3)); }); double t_81969 = (0.06 * num(({ const Value t183769[] = {Value(double(i32(num(s2_81966)) & i32(63.0))), Value(2.0), Value((num(get(K_81963, NM(148), SITE(121117))) * 3.0))}; call(G.noise_229, undefined, t183769, uint32_t(3)); })));
(void)({ const Value t183770 = P15_81964; ({ const Value t183771[] = {listed({listed({Value((num(a2_81965) - 0.3)), Value(0.1)}), listed({Value((num(a2_81965) - 0.44)), Value(0.34), Value((num(a2_81965) - 0.2)), Value((0.56 + (0.12 * num(n22_81968))))}), listed({Value((num(a2_81965) - 0.2)), Value(0.4), Value((num(a2_81965) - 0.08)), Value(0.44)}), listed({Value((num(a2_81965) - 0.08)), Value(0.7), add(add(a2_81965, Value(0.04)), Value(t_81969)), Value((0.9 + (0.2 * num(n3_81967))))}), listed({add(a2_81965, Value(0.06)), Value(0.6), add(a2_81965, Value(0.16)), Value(0.46)}), listed({add(a2_81965, Value(0.24)), Value(0.5), add(a2_81965, Value(0.24)), Value((0.66 - (0.1 * num(n22_81968))))}), listed({add(a2_81965, Value(0.44)), Value(0.4), add(a2_81965, Value(0.3)), Value(0.1)})}), ({ const Value t183772 = K_81963; ({ const Value t183773[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t183772, NM(248), SITE(121118), t183773, uint32_t(2)); }); }), Value(false)}; invoke(t183770, NM(501), SITE(121119), t183771, uint32_t(3)); }); });
(void)({ const Value t183774 = P15_81964; ({ const Value t183775[] = {listed({listed({Value((num(a2_81965) - 0.16)), Value(0.1)}), listed({Value((num(a2_81965) - 0.22)), Value(0.3), Value((num(a2_81965) - 0.02)), Value((0.5 + (0.1 * num(n3_81967))))}), listed({add(a2_81965, Value(0.2)), Value(0.32), add(a2_81965, Value(0.16)), Value(0.1)})}), ({ const Value t183776 = K_81963; ({ const Value t183777[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t183776, NM(248), SITE(121120), t183777, uint32_t(2)); }); }), Value(false)}; invoke(t183774, NM(501), SITE(121121), t183775, uint32_t(3)); }); });
(void)({ const Value t183778 = P15_81964; ({ const Value t183779[] = {listed({listed({listed({Value((num(a2_81965) - 0.5)), Value(0.05)}), listed({add(a2_81965, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_81965) - 0.5)), Value(0.16)}), listed({add(a2_81965, Value(0.5)), Value(0.05)})})}), ({ const Value t183781 = ({ const Value t183780[] = {K_81963}; call(G.near6_2424, undefined, t183780, uint32_t(1)); }); ({ const Value t183782[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t183781, undefined, t183782, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_81964, NM(250), SITE(121122))))))}; invoke(t183778, NM(261), SITE(121123), t183779, uint32_t(3)); }); });
(void)({ const Value t183783[] = {K_81963, ({ const Value t183784 = P15_81964; ({ const Value t183785[] = {a2_81965}; invoke(t183784, NM(108), SITE(121124), t183785, uint32_t(1)); }); }), ({ const Value t183786 = P15_81964; ({ const Value t183787[] = {Value(0.5)}; invoke(t183786, NM(256), SITE(121125), t183787, uint32_t(1)); }); }), Value(({ double t183788 = (3.0 + (0.5 * num(n3_81967))); (t183788 * num(get(P15_81964, NM(250), SITE(121126)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t183789[] = {K_81963}; call(G.eve3_3157, undefined, t183789, uint32_t(1)); })))))}; call(G.glow3_2428, undefined, t183783, uint32_t(6)); });
return undefined;
}
// jogger 101430
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value K_82534 = c[0]; Value q2_82535 = c[1]; Value T5_82536 = c[2]; 
(void)({ const Value t185404[] = {K_82534, get(q2_82535, NM(77), SITE(122067)), get(q2_82535, NM(133), SITE(122068)), get(q2_82535, NM(135), SITE(122069)), Value(80.0), Value(2.9), Value(object()), Value(function(w13574, "", 3, {K_82534, q2_82535}, 2))}; call(G.goes_3268, undefined, t185404, uint32_t(8)); });
return undefined;
}
// function 101975
Value w13631(const Call& c) { (void)c;   const Value K_82869 = c.fn->held_()[0];  Value __82887 = c[0]; Value e_82888 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_82869, NM(148), SITE(122600)), e_82888)))))), Value((0.3 + (num(e_82888) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_82888) * 0.28)))})});
}
// function 105421
Value w13870(const Call& c) { (void)c;   const Value z_83996 = c.fn->held_()[0];  Value i_83997 = c[0]; 
return Value((equal(get(i_83997, NM(110), SITE(123697)), TX(203)) ? less(z_83996, Value((num(get(i_83997, NM(133), SITE(123695))) - 120.0)), 1) : (std::fabs((num(get(i_83997, NM(133), SITE(123696))) - num(z_83996))) < 42.0)));
}
// sh3 105578
Value f13898(Value c3_84204, double k_84205) { 
return ({ const Value t188460 = c3_84204; ({ const Value t188461[] = {Value(function(w13899, "", 1, {Value(k_84205)}, 2))}; invoke(t188460, NM(16), SITE(123911), t188461, uint32_t(1)); }); });
}
// parasol 106790
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84524 = c[0]; Value d_84525 = c[1]; Value c2_84526 = c[2]; Value t188904 = c[3]; if (t188904.undef()) t188904 = Value(2.3); Value y_84527 = t188904; Value t188905 = c[4]; if (t188905.undef()) t188905 = Value(1.35); Value r_84528 = t188905; 
(void)({ const Value t188906 = self; ({ const Value t188907[] = {X_84524, d_84525}; invoke(t188906, NM(53), SITE(124166), t188907, uint32_t(2)); }); });
(void)({ const Value t188908 = self; ({ const Value t188909[] = {X_84524, d_84525, Value(0.0), add(y_84527, Value(0.35)), Value(0.05), get(G.C2_3569, NM(347), SITE(124167))}; invoke(t188908, NM(478), SITE(124168), t188909, uint32_t(6)); }); });
for (Walk t188910(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t188910.next();) { const Value t188911 = listOf(t188910.now()); Value a2_84529 = element(t188911, 0.0); Value b_84530 = element(t188911, 1.0); Value q2_84531 = element(t188911, 2.0);
(void)({ const Value t188912 = self; ({ const Value t188913[] = {listed({listed({add(X_84524, Value((num(a2_84529) * num(r_84528)))), y_84527, Value((num(d_84525) - 0.5))}), listed({add(X_84524, Value((num(b_84530) * num(r_84528)))), y_84527, Value((num(d_84525) - 0.5))}), listed({add(X_84524, Value((num(b_84530) * 0.06))), add(y_84527, Value(0.5)), d_84525}), listed({add(X_84524, Value((num(a2_84529) * 0.06))), add(y_84527, Value(0.5)), d_84525})}), ({ const Value t188914[] = {c2_84526, q2_84531}; call(G.dim8_3568, undefined, t188914, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t188912, NM(674), SITE(124169), t188913, uint32_t(4)); }); });
}
return undefined;
}
// hut 106945
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84684 = c[0]; Value d_84685 = c[1]; Value w_84686 = c[2]; Value h4_84687 = c[3]; Value c2_84688 = c[4]; Value trim_84689 = c[5]; Value t189139 = c[6]; if (t189139.undef()) t189139 = Value(object()); const Value t189140 = t189139; needObject(t189140); Value t189141 = get(t189140, NM(153), SITE(124272)); if (t189141.undef()) t189141 = Value(5.0); Value deep4_84690 = t189141; Value t189142 = get(t189140, NM(886), SITE(124273)); if (t189142.undef()) t189142 = Value(0.24); Value door4_84691 = t189142; Value t189143 = get(t189140, NM(1584), SITE(124274)); if (t189143.undef()) t189143 = Value(0.0); Value porch_84692 = t189143; Value t189144 = get(t189140, NM(48), SITE(124275)); if (t189144.undef()) t189144 = Value(0.0); Value line8_84693 = t189144; Value t189145 = get(t189140, NM(536), SITE(124276)); if (t189145.undef()) t189145 = Value(0.0); Value tank3_84694 = t189145; 
(void)({ const Value t189146 = self; ({ const Value t189147[] = {add(X_84684, Value((num(w_84686) / 2.0))), d_84685}; invoke(t189146, NM(53), SITE(124277), t189147, uint32_t(2)); }); });
Value D10_84695 = add(d_84685, deep4_84690);
(void)({ const Value t189148 = self; ({ const Value t189149[] = {X_84684, add(X_84684, w_84686), d_84685, D10_84695, Value(0.0), h4_84687, c2_84688}; invoke(t189148, NM(107), SITE(124278), t189149, uint32_t(7)); }); });
(void)({ const Value t189150 = self; ({ const Value t189151[] = {X_84684, add(X_84684, w_84686), Value(0.0), Value(0.72), Value((num(d_84685) - 0.02)), ({ const Value t189152[] = {trim_84689, Value(0.82)}; call(G.dim8_3568, undefined, t189152, uint32_t(2)); })}; invoke(t189150, NM(356), SITE(124279), t189151, uint32_t(6)); }); });
(void)({ const Value t189153 = self; ({ const Value t189154[] = {Value((num(X_84684) - 0.02)), d_84685, D10_84695, Value(0.0), Value(0.72), ({ const Value t189155[] = {trim_84689, Value(0.68)}; call(G.dim8_3568, undefined, t189155, uint32_t(2)); })}; invoke(t189153, NM(109), SITE(124280), t189154, uint32_t(6)); }); });
Value q2_84696 = add(X_84684, Value((num(w_84686) * num(door4_84691))));
(void)({ const Value t189156 = self; ({ const Value t189157[] = {Value((num(q2_84696) - 0.5)), add(q2_84696, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_84685) - 0.04)), ({ const Value t189158[] = {trim_84689, Value(1.1)}; call(G.dim8_3568, undefined, t189158, uint32_t(2)); })}; invoke(t189156, NM(356), SITE(124281), t189157, uint32_t(6)); }); });
(void)({ const Value t189159 = self; ({ const Value t189160[] = {Value((num(q2_84696) - 0.42)), add(q2_84696, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_84685) - 0.05)), ({ const Value t189161[] = {get(G.C2_3569, NM(651), SITE(124282)), Value(0.7)}; call(G.dim8_3568, undefined, t189161, uint32_t(2)); })}; invoke(t189159, NM(356), SITE(124283), t189160, uint32_t(6)); }); });
for (Walk t189162((less(w_84686, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t189162.next();) { Value u_84698 = t189162.now();
{
Value x_84699 = add(X_84684, Value((num(w_84686) * num(u_84698))));
(void)({ const Value t189163 = self; ({ const Value t189164[] = {Value((num(x_84699) - 0.52)), add(x_84699, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_84685) - 0.04)), ({ const Value t189165[] = {trim_84689, Value(1.1)}; call(G.dim8_3568, undefined, t189165, uint32_t(2)); })}; invoke(t189163, NM(356), SITE(124284), t189164, uint32_t(6)); }); });
(void)({ const Value t189166 = self; ({ const Value t189167[] = {Value((num(x_84699) - 0.42)), add(x_84699, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_84685) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t189166, NM(356), SITE(124285), t189167, uint32_t(6)); }); });
{ double i_84700 = 1.0;
for (; (i_84700 < 4.0); (i_84700 = (i_84700 + 1.0))) {
(void)({ const Value t189169 = self; ({ const Value t189170[] = {Value((({ double t189171 = (num(x_84699) - 0.42); (t189171 + (i_84700 * 0.21)); }) - 0.012)), Value((({ double t189172 = (num(x_84699) - 0.42); (t189172 + (i_84700 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_84685) - 0.06)), get(G.C2_3569, NM(1745), SITE(124286))}; invoke(t189169, NM(356), SITE(124287), t189170, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t189173 = self; ({ const Value t189174[] = {Value((num(X_84684) - 0.03)), add(d_84685, Value((num(deep4_84690) * 0.4))), add(add(d_84685, Value((num(deep4_84690) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t189173, NM(109), SITE(124288), t189174, uint32_t(6)); }); });
double R4_84697 = 0.46;
(void)({ const Value t189175 = self; ({ const Value t189176[] = {X_84684, add(X_84684, w_84686), h4_84687, add(h4_84687, Value(R4_84697)), d_84685, ({ const Value t189177[] = {c2_84688, Value(0.98)}; call(G.dim8_3568, undefined, t189177, uint32_t(2)); })}; invoke(t189175, NM(356), SITE(124289), t189176, uint32_t(6)); }); });
(void)({ const Value t189178 = self; ({ const Value t189179[] = {X_84684, add(X_84684, w_84686), h4_84687, add(h4_84687, Value(R4_84697)), D10_84695, ({ const Value t189180[] = {c2_84688, Value(0.7)}; call(G.dim8_3568, undefined, t189180, uint32_t(2)); })}; invoke(t189178, NM(356), SITE(124290), t189179, uint32_t(6)); }); });
(void)({ const Value t189181 = self; ({ const Value t189182[] = {X_84684, d_84685, D10_84695, h4_84687, add(h4_84687, Value(R4_84697)), ({ const Value t189183[] = {c2_84688, Value(0.76)}; call(G.dim8_3568, undefined, t189183, uint32_t(2)); })}; invoke(t189181, NM(109), SITE(124291), t189182, uint32_t(6)); }); });
(void)({ const Value t189184 = self; ({ const Value t189185[] = {add(X_84684, w_84686), d_84685, D10_84695, h4_84687, add(h4_84687, Value(R4_84697)), ({ const Value t189186[] = {c2_84688, Value(0.82)}; call(G.dim8_3568, undefined, t189186, uint32_t(2)); })}; invoke(t189184, NM(109), SITE(124292), t189185, uint32_t(6)); }); });
(void)({ const Value t189187 = self; ({ const Value t189188[] = {Value((num(X_84684) - 0.04)), add(add(X_84684, w_84686), Value(0.04)), Value((num(h4_84687) - 0.1)), add(h4_84687, Value(0.02)), Value((num(d_84685) - 0.05)), ({ const Value t189189[] = {trim_84689, Value(0.95)}; call(G.dim8_3568, undefined, t189189, uint32_t(2)); })}; invoke(t189187, NM(356), SITE(124293), t189188, uint32_t(6)); }); });
{
Value x_84701 = add(X_84684, Value((num(w_84686) * 0.38))); double y_84702 = ((2.42 < (num(h4_84687) - 0.3)) ? 2.42 : 1.6);
{ double i_84703 = 0.0;
for (; (i_84703 < 5.0); (i_84703 = (i_84703 + 1.0))) {
{
double a2_84704 = (i_84703 * 1.2566);
(void)({ const Value t189191 = self; ({ const Value t189192[] = {add(x_84701, Value((std::cos(a2_84704) * 0.17))), Value((y_84702 + (std::sin(a2_84704) * 0.17))), Value(0.1), Value((num(d_84685) - 0.03)), ({ const Value t189193[] = {trim_84689, Value(1.15)}; call(G.dim8_3568, undefined, t189193, uint32_t(2)); })}; invoke(t189191, NM(246), SITE(124294), t189192, uint32_t(5)); }); });
}
} }
(void)({ const Value t189194 = self; ({ const Value t189195[] = {x_84701, Value(y_84702), Value(0.09), Value((num(d_84685) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t189194, NM(246), SITE(124295), t189195, uint32_t(5)); }); });
}
if (truthy(porch_84692)) {
{
for (Walk t189196(listed({Value(0.05), Value(0.5), Value(0.95)})); t189196.next();) { Value e_84705 = t189196.now();
(void)({ const Value t189197 = self; ({ const Value t189198[] = {add(X_84684, Value((num(w_84686) * num(e_84705)))), Value((num(d_84685) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t189199[] = {get(G.C2_3569, NM(651), SITE(124296)), Value(0.9)}; call(G.dim8_3568, undefined, t189199, uint32_t(2)); })}; invoke(t189197, NM(478), SITE(124297), t189198, uint32_t(6)); }); });
}
(void)({ const Value t189200 = self; ({ const Value t189201[] = {Value((num(X_84684) - 0.2)), add(add(X_84684, w_84686), Value(0.2)), Value((num(d_84685) - 2.2)), d_84685, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t189200, NM(434), SITE(124298), t189201, uint32_t(7)); }); });
{ double i_84706 = 0.0;
for (; ({ double t189203 = i_84706; (t189203 < (num(w_84686) / 0.5)); }); (i_84706 = (i_84706 + 1.0))) {
(void)({ const Value t189204 = self; ({ const Value t189205[] = {Value(({ double t189206 = (num(X_84684) - 0.15); (t189206 + (i_84706 * 0.5)); })), ({ Value t189207 = add(X_84684, Value(0.1)); add(t189207, Value((i_84706 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_84685) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t189204, NM(356), SITE(124299), t189205, uint32_t(6)); }); });
} }
(void)({ const Value t189208 = self; ({ const Value t189209[] = {add(X_84684, Value(0.2)), Value((num(add(X_84684, w_84686)) - 0.2)), Value((num(d_84685) - 1.6)), d_84685, Value(0.0), Value(0.3), ({ const Value t189210[] = {c2_84688, Value(0.8)}; call(G.dim8_3568, undefined, t189210, uint32_t(2)); })}; invoke(t189208, NM(107), SITE(124300), t189209, uint32_t(7)); }); });
}
}
if (truthy(tank3_84694)) {
{
(void)({ const Value t189211 = self; ({ const Value t189212[] = {Value((num(add(X_84684, w_84686)) - 1.5)), Value((num(add(X_84684, w_84686)) - 0.5)), add(d_84685, Value(2.0)), add(d_84685, Value(3.0)), h4_84687, add(h4_84687, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t189211, NM(107), SITE(124301), t189212, uint32_t(7)); }); });
}
}
if (truthy(line8_84693)) {
(void)({ const Value t189213 = self; ({ const Value t189214[] = {add(X_84684, Value(0.3)), Value((num(add(X_84684, w_84686)) - 1.9)), add(d_84685, Value(1.6)), add(h4_84687, Value(1.5)), h4_84687}; invoke(t189213, NM(3155), SITE(124302), t189214, uint32_t(5)); }); });
}
return undefined;
}
// function 109201
Value w14110(const Call& c) { (void)c;     Value l_85511 = c[0]; 
return ({ const Value t191423 = ({ const Value t191421 = l_85511; ({ const Value t191422[] = {TX(2)}; invoke(t191421, NM(20), SITE(125414), t191422, uint32_t(1)); }); }); ({ const Value t191424[] = {Value(function(w14111, "", 1, {}, 2))}; invoke(t191423, NM(16), SITE(125415), t191424, uint32_t(1)); }); });
}
// make 109513
Value w14142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_85622 = c[0]; Value out10_85623 = c[1]; Value D10_85624 = c[2]; const Value t191664 = c[3]; needObject(t191664); Value tun_85625 = get(t191664, NM(1699), SITE(125587)); Value bri_85626 = get(t191664, NM(1700), SITE(125588)); Value town2_85627 = get(t191664, NM(124), SITE(125589)); 
Value w_85628 = get(sc_85622, NM(4), SITE(125590)); Value land2_85629 = get(sc_85622, NM(78), SITE(125591)); Value S03_85630 = get(out10_85623, NM(77), SITE(125592)); Value len2_85631 = get(out10_85623, NM(58), SITE(125593)); Value K_85632 = ({ const Value t191665 = self; ({ const Value t191666[] = {add(S03_85630, Value((num(len2_85631) / 2.0)))}; invoke(t191665, NM(1124), SITE(125594), t191666, uint32_t(1)); }); });
if (!truthy(K_85632)) {
return undefined;
}
(void)({ const double t191667 = 0.0; set(self, NM(140), Value(t191667), SITE(125595)); t191667; });
Value LEAFS2_85634 = ({ const Value t191668 = get(K_85632, NM(1398), SITE(125596)); truthy(t191668) ? t191668 : Value(object()); }); double warm16_85635 = (1.0 - num(({ const Value t191669 = get(K_85632, NM(291), SITE(125597)); truthy(t191669) ? t191669 : Value(0.0); }))); Value autumn2_85636 = ({ const Value t191670 = get(K_85632, NM(295), SITE(125598)); truthy(t191670) ? t191670 : Value(0.0); }); Value all6_85638 = Value(array());

for (Walk t191671(listed({Value((-1.0)), Value(1.0)})); t191671.next();) { Value side7_85647 = t191671.now();
{ double m3_85648 = 0.0;
for (; less(Value(m3_85648), len2_85631, 0); (void)(m3_85648 = (m3_85648 + 1.0))) {
{
Value s2_85649 = add(S03_85630, Value(m3_85648)); const Value t191675 = listOf(({ const Value t191673 = w_85628; ({ const Value t191674[] = {s2_85649}; invoke(t191673, NM(416), SITE(125599), t191674, uint32_t(1)); }); })); Value a2_85650 = element(t191675, 0.0); Value b_85651 = element(t191675, 1.0); Value t_85652 = element(t191675, 2.0); Value id_85653 = (less(({ const Value t191676[] = {get(w_85628, NM(131), SITE(125600)), Value(77.0), s2_85649}; call(G.hash_228, undefined, t191676, uint32_t(3)); }), t_85652, 0) ? b_85651 : a2_85650); Value R4_85654 = element(get(land2_85629, NM(389), SITE(125601)), id_85653);
if (truthy(({ const Value t191690 = ({ const Value t191684 = ({ const Value t191683 = ({ const bool t191680 = !truthy(R4_85654); t191680 ? Value(t191680) : ({ const Value t191679 = ({ const Value t191678 = get(R4_85654, NM(124), SITE(125602)); truthy(t191678) ? t191678 : ({ const Value t191677 = get(R4_85654, NM(1594), SITE(125603)); !truthy(t191677) ? t191677 : Value(!truthy(get(R4_85654, NM(477), SITE(125604)))); }); }); !truthy(t191679) ? t191679 : Value(!truthy(get(R4_85654, NM(463), SITE(125605)))); }); }); truthy(t191683) ? t191683 : ({ const Value t191681 = town2_85627; ({ const Value t191682[] = {Value(function(w14148, "", 1, {s2_85649}, 2))}; invoke(t191681, NM(55), SITE(125606), t191682, uint32_t(1)); }); }); }); truthy(t191684) ? t191684 : Value(!f14144(s2_85649, tun_85625, bri_85626)); }); truthy(t191690) ? t191690 : ({ Value t191686; t191686 = ({ const Value t191687 = land2_85629; const Value t191688 = get(t191687, NM(374), SITE(125607)); if (t191688.none()) goto L191685; ({ const Value t191689[] = {w_85628, s2_85649}; call(t191688, t191687, t191689, uint32_t(2)); }); }); L191685: t191686; }); }))) {
continue;
}
bool arid_85655 = !!truthy(get(R4_85654, NM(497), SITE(125608))); bool bald_85656 = !!truthy(get(R4_85654, NM(1435), SITE(125609))); bool stony_85657 = ((!!truthy(get(R4_85654, NM(1449), SITE(125610))) || arid_85655) || bald_85656); Value up6_85658 = ({ const Value t191691 = w_85628; ({ const Value t191692[] = {s2_85649}; invoke(t191691, NM(40), SITE(125611), t191692, uint32_t(1)); }); }); Value g0_85659 = ({ const Value t191693[] = {get(get(w_85628, NM(78), SITE(125612)), NM(49), SITE(125613)), ({ const Value t191694 = sc_85622; ({ const Value t191695[] = {f14143(get(R4_85654, NM(381), SITE(125614)), sc_85622)}; invoke(t191694, NM(365), SITE(125615), t191695, uint32_t(1)); }); }), get(sc_85622, NM(348), SITE(125616)), up6_85658}; call(G.straw_789, undefined, t191693, uint32_t(4)); }); Value leaf4_85660 = ({ const Value t191696[] = {get(get(w_85628, NM(78), SITE(125617)), NM(49), SITE(125618)), ({ const Value t191697 = sc_85622; ({ const Value t191698[] = {({ const Value t191699 = f14143(get(R4_85654, NM(1433), SITE(125619)), sc_85622); truthy(t191699) ? t191699 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t191697, NM(365), SITE(125620), t191698, uint32_t(1)); }); }), get(sc_85622, NM(348), SITE(125621)), up6_85658}; call(G.straw_789, undefined, t191696, uint32_t(4)); }); Value rock3_85661 = ({ const Value t191700 = f14143(get(R4_85654, NM(354), SITE(125622)), sc_85622); truthy(t191700) ? t191700 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_85662 = ((equal(get(get(w_85628, NM(78), SITE(125623)), NM(49), SITE(125624)), TX(42)) || equal(get(get(w_85628, NM(78), SITE(125625)), NM(49), SITE(125626)), TX(35))) && !stony_85657);
Box* p_85663 = box(null);
Value cut3_85664 = (truthy(({ const Value t191702 = get(land2_85629, NM(349), SITE(125627)); !truthy(t191702) ? t191702 : Value(!truthy(get(get(w_85628, NM(78), SITE(125628)), NM(874), SITE(125629)))); })) ? ({ const Value t191701[] = {w_85628, s2_85649}; call(G.front4_3534, undefined, t191701, uint32_t(2)); }) : null); Value bay4_85665 = ({ const Value t191707 = ({ Value t191704; t191704 = ({ const Value t191705 = get(sc_85622, NM(109), SITE(125630)); if (t191705.none()) goto L191703; ({ const Value t191706[] = {s2_85649, side7_85647}; invoke(t191705, NM(1409), SITE(125631), t191706, uint32_t(2)); }); }); L191703: t191704; }); truthy(t191707) ? t191707 : Value(0.0); });

if (!bald_85656) {
{ double i_85681 = 0.0; double n3_85682 = (arid_85655 ? 3.0 : 16.0);
for (; (i_85681 < n3_85682); (i_85681 = (i_85681 + 1.0))) {
{
Value r_85683 = ({ const Value t191709[] = {get(w_85628, NM(131), SITE(125632)), Value((6000.0 + i_85681)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191709, uint32_t(4)); });
if (less(r_85683, Value(({ double t191713 = ((arid_85655 ? 0.6 : (stony_85657 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t191710[] = {get(sc_85622, NM(347), SITE(125633)), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t191710, uint32_t(3)); }))))); (t191713 * (0.85 + (0.5 * num(({ const Value t191711[] = {get(w_85628, NM(131), SITE(125634)), add(Value(6010.0), side7_85647), Value(({ double t191712 = (num(s2_85649) / 23.0); (t191712 + i_85681); }))}; call(G.noise_229, undefined, t191711, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_85684 = (i_85681 >= (arid_85655 ? 2.0 : 11.0)); Value u0_85685 = ({ const Value t191714[] = {get(w_85628, NM(131), SITE(125635)), Value((6200.0 + i_85681)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191714, uint32_t(4)); }); double d_85686 = (rim4_85684 ? (0.12 + (2.3 * num(u0_85685))) : (0.1 + ((arid_85655 ? 13.0 : 16.0) * Jpow(num(u0_85685), 2.0)))); Value wild3_85687 = ({ const Value t191715[] = {Value(((d_85686 - 2.0) / 5.0))}; call(G.clamp4_224, undefined, t191715, uint32_t(1)); }); double T5_85688 = ((({ double t191717 = (0.16 + (0.24 * Jpow(num(({ const Value t191716[] = {get(w_85628, NM(131), SITE(125636)), Value((6030.0 + i_85681)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191716, uint32_t(4)); })), 1.5))); (t191717 * (1.0 + (1.1 * num(wild3_85687)))); }) * (rim4_85684 ? 0.62 : 1.0)) * (arid_85655 ? 1.15 : 1.0)); double kind3_85689 = (arid_85655 ? 1.0 : ((less(wild3_85687, Value(0.5), 1) && less(({ const Value t191719[] = {get(w_85628, NM(131), SITE(125638)), Value((6035.0 + i_85681)), s2_85649}; call(G.hash_228, undefined, t191719, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t191718[] = {get(w_85628, NM(131), SITE(125637)), Value((6036.0 + i_85681)), s2_85649}; call(G.hash_228, undefined, t191718, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_85690 = ({ const Value t191720[] = {get(w_85628, NM(131), SITE(125639)), Value((6040.0 + i_85681)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191720, uint32_t(4)); });
if (((mow_85662 && (d_85686 > 3.2)) && less(({ const Value t191721[] = {get(w_85628, NM(131), SITE(125640)), Value((6045.0 + i_85681)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191721, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t191729 = i_85681; Value t191730 = ({ const Value t191722 = self; ({ const Value t191723[] = {Value(kind3_85689), Value(double(i32(double(i32((num(tone3_85690) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t191722, NM(1001), SITE(125641), t191723, uint32_t(2)); }); }); f14150(Value(d_85686), t191729, t191730, Value(T5_85688), ({ const Value t191724 = sc_85622; ({ const Value t191725[] = {({ const Value t191726[] = {({ const Value t191727[] = {((mow_85662 && (d_85686 < 3.2)) ? ({ const Value t191728[] = {leaf4_85660, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_85635))}; call(G.mixc9_3643, undefined, t191728, uint32_t(3)); }) : leaf4_85660), g0_85659, Value((0.22 + (0.25 * num(tone3_85690))))}; call(G.mixc9_3643, undefined, t191727, uint32_t(3)); }), (less(tone3_85690, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_85690, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3643, undefined, t191726, uint32_t(3)); }), Value(0.7)}; invoke(t191724, NM(296), SITE(125642), t191725, uint32_t(2)); }); }), 1.0, w_85628, s2_85649, side7_85647, all6_85638, bay4_85665, cut3_85664, sc_85622, out10_85623, p_85663); });
}
} }
}
if ((((((!arid_85655 && !bald_85656) && (warm16_85635 > 0.3)) && less(autumn2_85636, Value(0.7), 0)) && less(get(sc_85622, NM(347), SITE(125643)), Value(0.1), 0)) && ({ Value t191735 = ({ const Value t191731[] = {get(w_85628, NM(131), SITE(125644)), Value(6050.0), s2_85649, side7_85647}; call(G.hash_228, undefined, t191731, uint32_t(4)); }); less(t191735, Value(({ double t191734 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t191732[] = {get(w_85628, NM(131), SITE(125645)), add(Value(6051.0), side7_85647), Value((num(s2_85649) / 60.0))}; call(G.noise_229, undefined, t191732, uint32_t(3)); }))))); (t191734 * num(({ const Value t191733 = get(R4_85654, NM(1314), SITE(125646)); !t191733.none() ? t191733 : Value(1.0); }))); })), 0); }))) {
(void)({ double t191744 = (0.4 + (7.0 * num(({ const Value t191736[] = {get(w_85628, NM(131), SITE(125647)), Value(6052.0), s2_85649, side7_85647}; call(G.hash_228, undefined, t191736, uint32_t(4)); })))); Value t191745 = ({ const Value t191737 = self; ({ const Value t191738[] = {Value(double(i32(num(s2_85649)) & i32(3.0)))}; invoke(t191737, NM(3181), SITE(125648), t191738, uint32_t(1)); }); }); double t191746 = (0.3 + (0.25 * num(({ const Value t191739[] = {get(w_85628, NM(131), SITE(125649)), Value(6053.0), s2_85649, side7_85647}; call(G.hash_228, undefined, t191739, uint32_t(4)); })))); f14150(Value(t191744), 8.0, t191745, Value(t191746), ({ Value t191743 = G.BLOOM2_3644; element(t191743, double(i32(num(({ double t191742 = ((num(({ const Value t191740[] = {get(w_85628, NM(131), SITE(125650)), Value(728.0), Value((num(s2_85649) / 90.0))}; call(G.noise_229, undefined, t191740, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t191742), ({ const Value t191741[] = {get(w_85628, NM(131), SITE(125651)), Value(6054.0), s2_85649}; call(G.hash_228, undefined, t191741, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_85628, s2_85649, side7_85647, all6_85638, bay4_85665, cut3_85664, sc_85622, out10_85623, p_85663); });
}
if (((arid_85655 && (warm16_85635 > 0.3)) && less(({ const Value t191747[] = {get(w_85628, NM(131), SITE(125652)), Value(6055.0), s2_85649, side7_85647}; call(G.hash_228, undefined, t191747, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t191752 = (1.0 + (8.0 * num(({ const Value t191748[] = {get(w_85628, NM(131), SITE(125653)), Value(6052.0), s2_85649, side7_85647}; call(G.hash_228, undefined, t191748, uint32_t(4)); })))); Value t191753 = ({ const Value t191749 = self; ({ const Value t191750[] = {Value(double(i32(num(s2_85649)) & i32(3.0)))}; invoke(t191749, NM(3181), SITE(125654), t191750, uint32_t(1)); }); }); f14150(Value(t191752), 8.0, t191753, Value(0.25), ({ Value t191751 = G.DESERT_3645; element(t191751, double(i32(num(s2_85649)) & i32(1.0))); }), 0.9, w_85628, s2_85649, side7_85647, all6_85638, bay4_85665, cut3_85664, sc_85622, out10_85623, p_85663); });
}
{ double i_85691 = 0.0; double n3_85692 = (stony_85657 ? 2.0 : 1.0);
for (; (i_85691 < n3_85692); (i_85691 = (i_85691 + 1.0))) {
{
Value r_85693 = ({ const Value t191755[] = {get(w_85628, NM(131), SITE(125655)), Value((6060.0 + i_85691)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191755, uint32_t(4)); });
if (less(r_85693, Value((stony_85657 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_85694 = ({ const Value t191756[] = {get(w_85628, NM(131), SITE(125656)), Value((6061.0 + i_85691)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191756, uint32_t(4)); }); double h4_85695 = (0.035 + ((stony_85657 ? 0.3 : 0.12) * Jpow(num(u_85694), 4.0)));
(void)({ double t191763 = ((0.15 + (12.0 * Jpow(num(({ const Value t191757[] = {get(w_85628, NM(131), SITE(125657)), Value((6062.0 + i_85691)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191757, uint32_t(4)); })), 1.7))) + (h4_85695 * 2.0)); double t191764 = (10.0 + i_85691); Value t191765 = ({ const Value t191758 = self; ({ const Value t191759[] = {Value(double(i32(double(i32((num(u_85694) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t191758, NM(920), SITE(125658), t191759, uint32_t(1)); }); }); f14150(Value(t191763), t191764, t191765, Value(h4_85695), ({ const Value t191760 = sc_85622; ({ const Value t191761[] = {({ const Value t191762[] = {rock3_85661, g0_85659, Value((0.3 + (0.2 * num(r_85693))))}; call(G.mixc9_3643, undefined, t191762, uint32_t(3)); }), Value(0.85)}; invoke(t191760, NM(296), SITE(125659), t191761, uint32_t(2)); }); }), 0.0, w_85628, s2_85649, side7_85647, all6_85638, bay4_85665, cut3_85664, sc_85622, out10_85623, p_85663); });
}
} }
if (truthy(get(R4_85654, NM(212), SITE(125660)))) {
{ double i_85696 = 0.0;
for (; ({ double t191767 = i_85696; less(Value(t191767), lengthOf(get(R4_85654, NM(212), SITE(125661)), SITE(125662)), 0); }); (i_85696 = (i_85696 + 1.0))) {
{
const Value t191769 = listOf(({ Value t191768 = get(R4_85654, NM(212), SITE(125663)); element(t191768, i_85696); })); Value name_85697 = element(t191769, 0.0); Value lo_85698 = element(t191769, 1.0); Value hi_85699 = element(t191769, 2.0); Value share8_85700 = element(t191769, 3.0); Value col_85701 = element(t191769, 4.0);
if (equal(name_85697, TX(114))) {
continue;
}
Value r_85702 = ({ const Value t191770[] = {get(w_85628, NM(131), SITE(125664)), Value((6070.0 + i_85696)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191770, uint32_t(4)); });
if (less(r_85702, Value(({ double t191773 = (num(share8_85700) * 0.42); (t191773 * (0.65 + (1.3 * num(({ const Value t191771[] = {get(w_85628, NM(131), SITE(125665)), Value(758.0), Value(({ double t191772 = (num(s2_85649) / 9.0); (t191772 + (i_85696 * 3.3)); }))}; call(G.noise_229, undefined, t191771, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_85703 = ({ const Value t191774[] = {get(w_85628, NM(131), SITE(125666)), Value((6080.0 + i_85696)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191774, uint32_t(4)); }); Value h4_85704 = ({ const Value t191775[] = {lo_85698, hi_85699, ({ const Value t191776[] = {get(w_85628, NM(131), SITE(125667)), Value((6081.0 + i_85696)), s2_85649, side7_85647}; call(G.hash_228, undefined, t191776, uint32_t(4)); })}; call(G.mix3_225, undefined, t191775, uint32_t(3)); });
(void)({ Value t191787 = ({ Value t191777 = add(Value(1.3), h4_85704); add(t191777, Value((15.0 * Jpow(num(u_85703), 1.3)))); }); double t191788 = (14.0 + i_85696); Value t191789 = ({ const Value t191778 = self; ({ const Value t191779[] = {K_85632, name_85697, Value(double(i32(double(i32((num(r_85702) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t191778, NM(3182), SITE(125668), t191779, uint32_t(3)); }); }); Value t191790 = ({ const Value t191780 = sc_85622; ({ const Value t191781[] = {({ const Value t191784 = ({ const Value t191783 = ({ const Value t191782 = f14143(col_85701, sc_85622); truthy(t191782) ? t191782 : element(LEAFS2_85634, name_85697); }); truthy(t191783) ? t191783 : get(LEAFS2_85634, NM(917), SITE(125669)); }); truthy(t191784) ? t191784 : leaf4_85660; }), Value(0.8)}; invoke(t191780, NM(296), SITE(125670), t191781, uint32_t(2)); }); }); f14150(t191787, t191788, t191789, h4_85704, t191790, (truthy(({ const Value t191785 = regex(TX(8884), ""); ({ const Value t191786[] = {name_85697}; invoke(t191785, NM(225), SITE(125671), t191786, uint32_t(1)); }); })) ? 0.0 : 0.6), w_85628, s2_85649, side7_85647, all6_85638, bay4_85665, cut3_85664, sc_85622, out10_85623, p_85663); });
}
} }
}
}
} }
}
(void)({ const Value t191791 = all6_85638; ({ const Value t191792[] = {Value(function(w14151, "", 2, {}, 2))}; invoke(t191791, NM(67), SITE(125672), t191792, uint32_t(1)); }); });
for (Walk t191793(all6_85638); t191793.next();) { const Value t191794 = listOf(t191793.now()); Value s2_85707 = element(t191794, 0.0); Value e_85708 = element(t191794, 2.0); Value q2_85709 = element(t191794, 3.0); Value h4_85710 = element(t191794, 4.0); Value col_85711 = element(t191794, 5.0); Value sway2_85712 = element(t191794, 6.0); Value fl_85713 = element(t191794, 7.0);
{
Value c2_85714 = ({ const Value t191795 = self; ({ const Value t191796[] = {sc_85622, s2_85707}; invoke(t191795, NM(139), SITE(125673), t191796, uint32_t(2)); }); });
(void)({ const Value t191797 = self; ({ const Value t191798[] = {element(e_85708, 0.0), element(e_85708, 1.0), element(e_85708, 2.0), element(c2_85714, 0.0), element(c2_85714, 1.0), q2_85709, h4_85710, col_85711, sway2_85712, fl_85713}; invoke(t191797, NM(466), SITE(125674), t191798, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1376), SITE(125675)))) {
{
(void)({ const bool t191799 = false; set(self, NM(1376), Value(t191799), SITE(125676)); t191799; });
(void)({ const Value t191800 = get(self, NM(327), SITE(125677)); ({ const Value t191801[] = {get(self, NM(1344), SITE(125678))}; invoke(t191800, NM(3146), SITE(125679), t191801, uint32_t(1)); }); });
}
}
(void)({ const Value t191806 = (truthy(get(self, NM(140), SITE(125686))) ? ({ const Value t191802 = get(self, NM(327), SITE(125680)); ({ const Value t191803[] = {TX(1793), ({ const Value t191805 = ({ const Value t191804[] = {get(self, NM(121), SITE(125681)), Value(0.0), Value((num(get(self, NM(140), SITE(125682))) * 24.0))}; construct(global(NM(1165), SITE(125683)), t191804, uint32_t(3)); }); invoke(t191805, NM(226), SITE(125684), nullptr, uint32_t(0)); })}; invoke(t191802, NM(1776), SITE(125685), t191803, uint32_t(2)); }); }) : null); set(out10_85623, NM(859), t191806, SITE(125687)); t191806; });
return undefined;
}
// near 109649
Value w14162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85747 = c[0]; Value b_85748 = c[1]; 
Value w_85749 = get(self, NM(4), SITE(125769)); Value T5_85750 = construct(global(NM(472), SITE(125770)), nullptr, uint32_t(0));
for (Walk t191889(listed({a2_85747, b_85748})); t191889.next();) { Value s2_85754 = t191889.now();
{
Value t2_85755 = get(({ const Value t191890 = w_85749; ({ const Value t191891[] = {s2_85754}; invoke(t191890, NM(112), SITE(125771), t191891, uint32_t(1)); }); }), NM(900), SITE(125772));
if (truthy(({ const Value t191895 = ({ const Value t191893 = t2_85755; !truthy(t191893) ? t191893 : Value(({ Value t191892 = get(t2_85755, NM(75), SITE(125773)); less(t191892, Value((num(a2_85747) - 60.0)), 1); })); }); !truthy(t191895) ? t191895 : Value(({ Value t191894 = get(t2_85755, NM(77), SITE(125774)); less(t191894, add(b_85748, Value(60.0)), 0); })); }))) {
(void)({ const Value t191896 = T5_85750; ({ const Value t191897[] = {t2_85755}; invoke(t191896, NM(247), SITE(125775), t191897, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T5_85750, NM(192), SITE(125776)))) {
{
for (Walk t191898(({ const Value t191899 = w_85749; ({ const Value t191900[] = {Value((num(a2_85747) - 60.0)), add(b_85748, Value(60.0)), TX(47)}; invoke(t191899, NM(74), SITE(125777), t191900, uint32_t(3)); }); })); t191898.next();) { Value t2_85756 = t191898.now();
if ((({ Value t191901 = get(t2_85756, NM(75), SITE(125778)); less(t191901, Value((num(a2_85747) - 60.0)), 1); }) && ({ Value t191902 = get(t2_85756, NM(77), SITE(125779)); less(t191902, add(b_85748, Value(60.0)), 0); }))) {
(void)({ const Value t191903 = T5_85750; ({ const Value t191904[] = {({ const Value t191905 = self; ({ const Value t191906[] = {t2_85756}; invoke(t191905, NM(132), SITE(125780), t191906, uint32_t(1)); }); })}; invoke(t191903, NM(247), SITE(125781), t191904, uint32_t(1)); }); });
}
}
}
}
Value domes2_85751 = ({ const Value t191908 = ({ const Value t191907[] = {w_85749, Value((num(a2_85747) - 60.0)), add(b_85748, Value(60.0))}; call(G.domesNear_2868, undefined, t191907, uint32_t(3)); }); ({ const Value t191909[] = {Value(function(w14163, "", 1, {a2_85747, b_85748}, 2))}; invoke(t191908, NM(52), SITE(125782), t191909, uint32_t(1)); }); }); Value locks2_85752 = ({ const Value t191910[] = {w_85749, Value((num(a2_85747) - 20.0)), add(b_85748, Value(20.0))}; call(G.locksNear_2841, undefined, t191910, uint32_t(3)); });
if (((!truthy(get(T5_85750, NM(192), SITE(125783))) && !truthy(lengthOf(domes2_85751, SITE(125784)))) && !truthy(lengthOf(locks2_85752, SITE(125785))))) {
return null;
}
Value t_85753 = ({ const Value t191912 = element(({ Arr* t191911 = array(1); spread(t191911, T5_85750); Value{t191911}; }), 0.0); truthy(t191912) ? t191912 : null; });
return made(SHAPE(2015), {t_85753, (truthy(t_85753) ? ({ const Value t191913 = get(t_85753, NM(76), SITE(125786)); ({ const Value t191914[] = {Value(function(w14164, "", 1, {a2_85747, b_85748}, 2))}; invoke(t191913, NM(52), SITE(125787), t191914, uint32_t(1)); }); }) : Value(array())), domes2_85751, locks2_85752});
}
// RING 109831
Value w14203(const Call& c) { (void)c;     Value P15_85934 = c[0]; Value top3_85935 = c[1]; Value put7_85936 = c[2]; 
{ double j_85937 = 1.0;
for (; ({ double t192154 = (j_85937 + 2.0); less(Value(t192154), lengthOf(P15_85934, SITE(126002)), 0); }); (j_85937 = (j_85937 + 1.0))) {
(void)({ const Value t192155[] = {element(P15_85934, j_85937), element(P15_85934, (j_85937 + 1.0)), listed({element(element(P15_85934, (j_85937 + 1.0)), 0.0), top3_85935}), listed({element(element(P15_85934, j_85937), 0.0), top3_85935})}; call(put7_85936, undefined, t192155, uint32_t(4)); });
} }
return undefined;
}
// data 111360
Value w14458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t194062[] = {get(self, NM(121), SITE(127325)), Value(0.0), Value((num(get(self, NM(140), SITE(127326))) * 32.0))}; construct(global(NM(1165), SITE(127327)), t194062, uint32_t(3)); });
}
// boards 112211
Value w14487(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3794;
}
// left_ 114400
Value w14594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87646 = c[0]; Value z_87647 = c[1]; 
Value h4_87648 = ({ const Value t195083 = self; ({ const Value t195084[] = {X_87646, z_87647, Value((-1.0)), (truthy(({ const bool t195096 = (less(z_87647, Value(57.0), 1) && less(z_87647, Value(83.0), 0)); !t195096 ? Value(t195096) : ({ const Value t195095[] = {get(self, NM(4), SITE(128076)), X_87646}; call(G.ditch_3827, undefined, t195095, uint32_t(2)); }); })) ? Value(({ Value t195092 = ({ const Value t195085 = self; ({ const Value t195086[] = {X_87646, z_87647}; invoke(t195085, NM(3227), SITE(128074), t195086, uint32_t(2)); }); }); Jmin(num(t195092), ({ Value t195091 = ({ const Value t195087[] = {self, X_87646}; call(G.levelOf_3828, undefined, t195087, uint32_t(2)); }); (num(t195091) - ({ double t195090 = (0.9 * num(({ const Value t195088[] = {z_87647, Value(57.0), Value(63.0)}; call(G.ease_227, undefined, t195088, uint32_t(3)); }))); (t195090 * (1.0 - num(({ const Value t195089[] = {z_87647, Value(74.0), Value(83.0)}; call(G.ease_227, undefined, t195089, uint32_t(3)); })))); })); })); })) : ({ const Value t195093 = self; ({ const Value t195094[] = {X_87646, z_87647}; invoke(t195093, NM(3227), SITE(128075), t195094, uint32_t(2)); }); }))}; invoke(t195083, NM(900), SITE(128077), t195084, uint32_t(4)); }); });
return ((less(z_87647, Value(30.0), 1) && less(z_87647, Value(340.0), 0)) ? ({ Value t195100 = get(self, NM(4), SITE(128078)); double t195101 = (num(z_87647) - num(({ const Value t195097[] = {({ const Value t195098 = get(self, NM(4), SITE(128079)); ({ const Value t195099[] = {X_87646}; invoke(t195098, NM(141), SITE(128080), t195099, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t195097, uint32_t(1)); }))); f4003(t195100, X_87646, Value(t195101), (less(z_87647, Value(230.0), 0) ? f3987(get(self, NM(4), SITE(128081)), X_87646, z_87647, h4_87648) : h4_87648), Value((-1.0))); }) : h4_87648);
}
// function 114705
Value w14638(const Call& c) { (void)c;   const double q2_87935 = num(c.fn->held_()[0]);  Value v_87937 = c[0]; 
return Value((num(v_87937) * q2_87935));
}
// lot 114763
Value w14645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87983 = c[0]; Value z_87984 = c[1]; Value side7_87985 = c[2]; 
Value w_87986 = get(self, NM(4), SITE(128535)); Value sd_87987 = add(get(w_87986, NM(131), SITE(128536)), side7_87985); double i_87988 = std::floor((num(X_87983) / 64.0)); Value n3_87989 = ({ const Value t195695[] = {z_87984}; call(G.rowOf2_3401, undefined, t195695, uint32_t(1)); }); Value r_87990 = ({ const Value t195696[] = {sd_87987, Value(91.0), Value(i_87988), n3_87989}; call(G.hash_228, undefined, t195696, uint32_t(4)); }); double k_87991 = (0.96 + (0.08 * num(({ const Value t195697[] = {sd_87987, Value(92.0), Value(i_87988), n3_87989}; call(G.hash_228, undefined, t195697, uint32_t(4)); })))); Value M7_87992 = ({ const Value t195699 = self; Value t195698 = get(t195699, NM(1891), SITE(128537)); if (t195698.none()) { t195698 = construct(global(NM(412), SITE(128539)), nullptr, uint32_t(0)); set(t195699, NM(1891), t195698, SITE(128538)); } t195698; }); double q2_87993 = std::floor((num(X_87983) / 100.0));
Value on13_87994 = ({ const Value t195700 = M7_87992; ({ const Value t195701[] = {Value(q2_87993)}; invoke(t195700, NM(191), SITE(128540), t195701, uint32_t(1)); }); });
if (({ Value t195702 = on13_87994; equal(t195702, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_87992, NM(192), SITE(128541)), Value(900.0), 1)) {
(void)({ const Value t195703 = M7_87992; invoke(t195703, NM(193), SITE(128542), nullptr, uint32_t(0)); });
}
(void)({ const Value t195704 = M7_87992; ({ const Value t195705[] = {Value(q2_87993), (on13_87994 = Value(less(lengthOf(({ const Value t195706 = w_87986; ({ const Value t195707[] = {Value(((q2_87993 * 100.0) - 250.0)), Value(((q2_87993 * 100.0) + 350.0)), TX(56)}; invoke(t195706, NM(74), SITE(128543), t195707, uint32_t(3)); }); }), SITE(128544)), Value(0.0), 1)))}; invoke(t195704, NM(194), SITE(128545), t195705, uint32_t(2)); }); });
}
}

if (!truthy(on13_87994)) {
return ((((less(r_87990, Value(0.12), 0) && less(z_87984, Value(95.0), 1)) && less(X_87983, Value(((i_87988 * 64.0) + 8.0)), 1)) && less(X_87983, Value(((i_87988 * 64.0) + 50.0)), 0)) ? f14646(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_87988 * 64.0) + 8.0), ((i_87988 * 64.0) + 50.0), 0.0, k_87991, i_87988, n3_87989) : null);
}
return (((num(X_87983) - (i_87988 * 64.0)) < 11.0) ? f14646(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_87988 * 64.0), ((i_87988 * 64.0) + 11.0), 1.0, k_87991, i_87988, n3_87989) : f14646(((less(r_87990, Value(0.16), 0) && less(z_87984, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_87990, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_87990, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_87988 * 64.0) + 11.0), ((i_87988 * 64.0) + 64.0), 0.0, k_87991, i_87988, n3_87989));
}
// F6 114770
Value f14646(Value c2_87996, double l_87997, double r__87998, double e_87999, double k_87991, double i_87988, Value n3_87989) { 
return made(SHAPE(2049), {({ const Value t195708 = c2_87996; ({ const Value t195709[] = {Value(function(w14647, "", 1, {Value(k_87991)}, 2))}; invoke(t195708, NM(16), SITE(128546), t195709, uint32_t(1)); }); }), Value(0.8), Value(l_87997), Value(r__87998), Value(((num(add(Value((((i_87988 + 90000.0) * 64.0) + 40.0)), n3_87989)) * 2.0) + e_87999))});
}
// reap 115094
Value w14727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88298 = c[0]; 
Value all6_88299 = ({ const Value t196335 = get(out10_88298, NM(285), SITE(129233)); truthy(t196335) ? t196335 : Value(array()); });
(void)({ const Value t196336 = all6_88299; ({ const Value t196337[] = {Value(function(w14728, "", 2, {}, 2))}; invoke(t196336, NM(67), SITE(129234), t196337, uint32_t(1)); }); });
Value V4_88300 = Value(array()); Value some2_88301 = ({ const Value t196338 = all6_88299; ({ const Value t196339[] = {Value(function(w14729, "", 1, {}, 2))}; invoke(t196338, NM(52), SITE(129235), t196339, uint32_t(1)); }); });
if (({ Value t196340 = lengthOf(some2_88301, SITE(129236)); less(t196340, lengthOf(all6_88299, SITE(129237)), 0); })) {
for (Walk t196341(some2_88301); t196341.next();) { Value q2_88305 = t196341.now();
(void)({ const Value t196342 = V4_88300; ({ Arr* t196343 = array(1); spread(t196343, element(q2_88305, 1.0)); const Value t196343r = invoke(t196342, NM(2), SITE(129238), t196343->a, uint32_t(t196343->n)); keep(t196343); t196343r; }); });
}
}
(void)({ const double t196344 = (num(lengthOf(V4_88300, SITE(129239))) / 5.0); set(out10_88298, NM(923), Value(t196344), SITE(129240)); t196344; });
for (Walk t196345(all6_88299); t196345.next();) { Value q2_88306 = t196345.now();
(void)({ const Value t196346 = V4_88300; ({ Arr* t196347 = array(1); spread(t196347, element(q2_88306, 1.0)); const Value t196347r = invoke(t196346, NM(2), SITE(129241), t196347->a, uint32_t(t196347->n)); keep(t196347); t196347r; }); });
}
(void)({ const Value t196348 = null; set(out10_88298, NM(285), t196348, SITE(129242)); t196348; });
if (truthy(lengthOf(V4_88300, SITE(129243)))) {
(void)({ const Value t196352 = ({ const Value t196349 = get(self, NM(327), SITE(129244)); ({ const Value t196350[] = {TX(2466), ({ const Value t196351[] = {V4_88300}; construct(global(NM(528), SITE(129245)), t196351, uint32_t(1)); })}; invoke(t196349, NM(1776), SITE(129246), t196350, uint32_t(2)); }); }); set(out10_88298, NM(234), t196352, SITE(129247)); t196352; });
}
if (truthy(get(out10_88298, NM(1692), SITE(129248)))) {
{
if (truthy(get(get(out10_88298, NM(1692), SITE(129249)), NM(140), SITE(129250)))) {
(void)({ const Value t196356 = ({ const Value t196353 = get(self, NM(327), SITE(129251)); ({ const Value t196354[] = {TX(1813), ({ const Value t196355 = get(out10_88298, NM(1692), SITE(129252)); invoke(t196355, NM(659), SITE(129253), nullptr, uint32_t(0)); })}; invoke(t196353, NM(1776), SITE(129254), t196354, uint32_t(2)); }); }); set(out10_88298, NM(78), t196356, SITE(129255)); t196356; });
}
(void)({ const Value t196357 = null; set(out10_88298, NM(1692), t196357, SITE(129256)); t196357; });
}
}
if (truthy(get(out10_88298, NM(3224), SITE(129257)))) {
{
(void)({ const Value t196361 = ({ const Value t196358 = get(self, NM(327), SITE(129258)); ({ const Value t196359[] = {TX(1408), ({ const Value t196360[] = {get(out10_88298, NM(3224), SITE(129259))}; construct(global(NM(528), SITE(129260)), t196360, uint32_t(1)); })}; invoke(t196358, NM(1776), SITE(129261), t196359, uint32_t(2)); }); }); set(out10_88298, NM(3224), t196361, SITE(129262)); t196361; });
}
}
return out10_88298;
}
// function 115314
Value w14763(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88498 = c.fn->held_()[0];  Value i_88503 = c[0]; 
return Value(((equal(get(i_88503, NM(56), SITE(129549)), TX(40)) || (equal(get(i_88503, NM(56), SITE(129550)), TX(41)) && ({ Value t196764 = get(i_88503, NM(131), SITE(129551)); !equal(t196764, ({ 0.0; undefined; })); }))) && ({ double t196765 = std::fabs((num(s2_88498) - num(get(i_88503, NM(77), SITE(129552))))); less(Value(t196765), add(get(G.STOP_774, NM(125), SITE(129553)), Value(40.0)), 0); })));
}
// function 115634
Value w14824(const Call& c) { (void)c;     Value p_88891 = c[0]; Value q2_88892 = c[1]; 
return Value(({ Value t197453 = element(p_88891, 0.0); (num(t197453) - num(element(q2_88892, 0.0))); }));
}
// at15 116039
Value w14873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_89204 = c.fn->held_()[0]; const double Y02_89219 = num(c.fn->held_()[1]); const Value up6_89218 = c.fn->held_()[2];  Value X_89228 = c[0]; Value l_89229 = c[1]; 
Value p_89230 = ({ const Value t198245 = self; ({ const Value t198246[] = {X_89228, out10_89204}; invoke(t198245, NM(188), SITE(131202), t198246, uint32_t(2)); }); }); Value o_89231 = ({ const Value t198247[] = {p_89230, l_89229}; call(G.bow2_3387, undefined, t198247, uint32_t(2)); });
return listed({({ Value t198248 = get(p_89230, NM(7), SITE(131203)); add(t198248, Value((num(get(p_89230, NM(154), SITE(131204))) * num(o_89231)))); }), ({ Value t198249 = get(p_89230, NM(133), SITE(131205)); add(t198249, Value((num(get(p_89230, NM(140), SITE(131206))) * num(o_89231)))); }), add(Value(Y02_89219), ({ const Value t198250[] = {X_89228}; call(up6_89218, undefined, t198250, uint32_t(1)); }))});
}
// constructor 116303
Value w14905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89465 = c[0]; Value world_89466 = c[1]; 
(void)({ const Value t198699 = gl_89465; set(self, NM(327), t198699, SITE(131643)); t198699; });
(void)({ const Value t198700 = world_89466; set(self, NM(4), t198700, SITE(131644)); t198700; });
(void)({ const Value t198705 = ({ const Value t198703 = ({ const Value t198701 = global(NM(5), SITE(131645)); ({ const Value t198702[] = {TX(18)}; invoke(t198701, NM(39), SITE(131646), t198702, uint32_t(1)); }); }); ({ const Value t198704[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t198703, NM(41), SITE(131647), t198704, uint32_t(2)); }); }); set(self, NM(154), t198705, SITE(131648)); t198705; });
(void)({ const Value t198706 = Value(array()); set(self, NM(158), t198706, SITE(131649)); t198706; });
(void)({ const double t198707 = 0.0; set(self, NM(2054), Value(t198707), SITE(131650)); t198707; });
return self;
}
// below2 118151
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89890 = c[0]; Value w_89891 = c[1]; Value y_89892 = c[2]; Value t199713 = c[3]; if (t199713.undef()) t199713 = Value(12.0); Value h4_89893 = t199713; 
(void)({ const Value t199714 = P15_89890; ({ const Value t199715[] = {({ const Value t199716[] = {Value((-num(w_89891))), y_89892, w_89891, add(add(y_89892, h4_89893), Value(14.0)), Value(3.0)}; call(G.bx_3900, undefined, t199716, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t199714, NM(196), SITE(132502), t199715, uint32_t(2)); }); });
return undefined;
}
// nose 120753
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90334 = c[0]; 
(void)({ const Value t202259 = P15_90334; ({ const Value t202260[] = {({ const Value t202261[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3900, undefined, t202261, uint32_t(4)); }), TX(1477), Value(0.12)}; invoke(t202259, NM(196), SITE(133225), t202260, uint32_t(3)); }); });
(void)f4871(P15_90334, made(SHAPE(2110), {Value(121.0), Value(48.0), Value(296.0), TX(2607), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2555)}), ({ const Value t202262[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3985, undefined, t202262, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t202263[] = {P15_90334, Value(92.0), Value(284.0), TX(1479)}; call(G.tops_3979, undefined, t202263, uint32_t(4)); });
return undefined;
}
// function 122301
Value w15301(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90654 = c.fn->held_()[0];   
(void)({ const Value t204207[] = {P15_90654, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3911, undefined, t204207, uint32_t(4)); });
(void)f4824(P15_90654, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// nose 122711
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90732 = c[0]; 
(void)({ const Value t204601[] = {P15_90732, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4022, undefined, t204601, uint32_t(5)); });
(void)({ Value t204602 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4855(P15_90732, t204602, TX(12), made(SHAPE(697), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_90733 = ({ const Value t204603[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3902, undefined, t204603, uint32_t(5)); });
(void)({ const Value t204604 = P15_90732; ({ const Value t204605[] = {d_90733, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t204604, NM(196), SITE(133990), t204605, uint32_t(2)); }); });
(void)({ const Value t204606[] = {P15_90732, TX(202), ({ const Value t204607[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3900, undefined, t204607, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204606, uint32_t(3)); });
(void)({ const Value t204608[] = {P15_90732, TX(1905), ({ const Value t204609[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3900, undefined, t204609, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204608, uint32_t(3)); });
(void)({ const Value t204610[] = {P15_90732, Value(66.0), Value(96.0), TX(2577), Value(125.0), Value(118.0)}; call(G.bump2_7049, undefined, t204610, uint32_t(6)); });
(void)({ const Value t204611 = P15_90732; ({ const Value t204612[] = {({ const Value t204613[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3900, undefined, t204613, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t204611, NM(196), SITE(133991), t204612, uint32_t(3)); }); });
(void)({ const Value t204614 = P15_90732; ({ const Value t204615[] = {({ const Value t204616[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3900, undefined, t204616, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t204614, NM(196), SITE(133992), t204615, uint32_t(3)); }); });
return undefined;
}
// draw 124065
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91052 = c[0]; 
Value T5_91053 = ({ const Value t207046[] = {TX(9746)}; call(G.m_4030, undefined, t207046, uint32_t(1)); }); Value c2_91054 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t207047 = P15_91052; ({ const Value t207048[] = {T5_91053, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t207047, NM(198), SITE(134801), t207048, uint32_t(4)); }); });
(void)({ const Value t207049 = P15_91052; ({ const Value t207050[] = {T5_91053, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t207049, NM(198), SITE(134802), t207050, uint32_t(4)); }); });
for (Walk t207051(listed({Value((-1.0)), Value(1.0)})); t207051.next();) { Value k_91055 = t207051.now();
(void)({ const Value t207052 = P15_91052; ({ const Value t207053[] = {glue({TX(1694), Value((num(k_91055) * 18.1)), TX(9747), Value((num(k_91055) * 21.0)), TX(9748)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t207052, NM(198), SITE(134803), t207053, uint32_t(4)); }); });
}
for (Walk t207054(listed({Value((-1.0)), Value(1.0)})); t207054.next();) { Value k_91056 = t207054.now();
{

(void)({ const Value t207055 = P15_91052; ({ const Value t207056[] = {f15417(TX(9749), k_91056), c2_91054}; invoke(t207055, NM(196), SITE(134804), t207056, uint32_t(2)); }); });
(void)({ const Value t207057 = P15_91052; ({ const Value t207058[] = {f15417(TX(9749), k_91056), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t207057, NM(251), SITE(134805), t207058, uint32_t(4)); }); });
(void)({ const Value t207059 = P15_91052; ({ const Value t207060[] = {f15417(TX(9750), k_91056), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207059, NM(196), SITE(134806), t207060, uint32_t(2)); }); });
(void)({ const Value t207061 = P15_91052; ({ const Value t207062[] = {({ const Value t207063[] = {Value((num(k_91056) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_4033, undefined, t207063, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t207061, NM(196), SITE(134807), t207062, uint32_t(2)); }); });
(void)({ const Value t207064 = P15_91052; ({ const Value t207065[] = {glue({TX(1694), Value((num(k_91056) * 14.6)), TX(9751)}), Value(0.3), TX(1477), Value(0.9)}; invoke(t207064, NM(198), SITE(134808), t207065, uint32_t(4)); }); });
(void)({ const Value t207066 = P15_91052; ({ const Value t207067[] = {glue({TX(1694), Value(((num(k_91056) * 12.0) - 0.8)), TX(9752)}), Value(0.4), TX(2594), Value(0.8)}; invoke(t207066, NM(198), SITE(134809), t207067, uint32_t(4)); }); });
}
}
(void)({ const Value t207068 = P15_91052; ({ const Value t207069[] = {({ const Value t207070[] = {TX(9753)}; call(G.s_4029, undefined, t207070, uint32_t(1)); }), c2_91054}; invoke(t207068, NM(196), SITE(134810), t207069, uint32_t(2)); }); });
(void)({ const Value t207071 = P15_91052; ({ const Value t207072[] = {({ const Value t207073[] = {TX(9754)}; call(G.s_4029, undefined, t207073, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207071, NM(196), SITE(134811), t207072, uint32_t(2)); }); });
(void)({ const Value t207074 = P15_91052; ({ const Value t207075[] = {({ const Value t207076[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4032, undefined, t207076, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t207074, NM(196), SITE(134812), t207075, uint32_t(2)); }); });
(void)({ const Value t207077 = P15_91052; ({ const Value t207078[] = {({ const Value t207079[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4032, undefined, t207079, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t207077, NM(251), SITE(134813), t207078, uint32_t(4)); }); });
(void)({ const Value t207080 = P15_91052; ({ const Value t207081[] = {({ const Value t207082[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4032, undefined, t207082, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t207080, NM(198), SITE(134814), t207081, uint32_t(4)); }); });
(void)({ const Value t207083 = P15_91052; ({ const Value t207084[] = {({ const Value t207085[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4032, undefined, t207085, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t207083, NM(198), SITE(134815), t207084, uint32_t(4)); }); });
(void)({ const Value t207086 = P15_91052; ({ const Value t207087[] = {TX(9755), Value(0.3), TX(1628), Value(0.2)}; invoke(t207086, NM(198), SITE(134816), t207087, uint32_t(4)); }); });
return undefined;
}
// function 125243
Value w15450(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_91344 = c.fn->held_()[0]; const Value f3_91345 = c.fn->held_()[1];  Value s2_91346 = c[0]; 
Value k_91347 = add(n3_91344, s2_91346);
Value v_91348 = ({ const Value t209396 = G.kept12_4048; ({ const Value t209397[] = {k_91347}; invoke(t209396, NM(191), SITE(135636), t209397, uint32_t(1)); }); });
if (({ Value t209398 = v_91348; equal(t209398, ({ 0.0; undefined; })); })) {
(void)({ const Value t209399 = G.kept12_4048; ({ const Value t209400[] = {k_91347, (v_91348 = ({ const Value t209401[] = {s2_91346}; call(f3_91345, undefined, t209401, uint32_t(1)); }))}; invoke(t209399, NM(194), SITE(135637), t209400, uint32_t(2)); }); });
}
return v_91348;
}
// redTurn 125393
Value w15486(const Call& c) { (void)c;     Value P15_91512 = c[0]; Value d_91513 = c[1]; 
Value t_91514 = (equal(get(get(P15_91512, NM(137), SITE(135724)), NM(219), SITE(135725)), TX(8929)) ? Value(1.0) : ({ const Value t209667 = ({ Value t209665; t209665 = ({ const Value t209666 = get(get(P15_91512, NM(137), SITE(135721)), NM(219), SITE(135722)); if (t209666.none()) goto L209664; get(t209666, NM(380), SITE(135723)); }); L209664: t209665; }); truthy(t209667) ? t209667 : Value(0.0); }));
if (less(t_91514, Value(0.01), 1)) {
(void)({ const Value t209668 = P15_91512; ({ const Value t209669[] = {d_91513, listed({Value(255.0), Value(72.0), Value(56.0)}), t_91514}; invoke(t209668, NM(121), SITE(135726), t209669, uint32_t(3)); }); });
}
return undefined;
}
// CHROME 125398
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91515 = c[0]; Value x_91516 = c[1]; Value y_91517 = c[2]; Value w_91518 = c[3]; Value h4_91519 = c[4]; 
(void)({ const Value t209670 = P15_91515; ({ const Value t209671[] = {({ const Value t209672[] = {x_91516, y_91517, w_91518, h4_91519}; call(G.box6_4059, undefined, t209672, uint32_t(4)); }), x_91516, add(x_91516, w_91518), G.SHINE_4077}; invoke(t209670, NM(1846), SITE(135727), t209671, uint32_t(4)); }); });
(void)({ const Value t209673 = P15_91515; ({ const Value t209674[] = {({ const Value t209675[] = {Value(((-num(x_91516)) - num(w_91518))), y_91517, w_91518, h4_91519}; call(G.box6_4059, undefined, t209675, uint32_t(4)); }), Value(((-num(x_91516)) - num(w_91518))), Value((-num(x_91516))), G.SHINE_4077}; invoke(t209673, NM(1846), SITE(135728), t209674, uint32_t(4)); }); });
return undefined;
}
// dash 127298
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91846 = c[0]; 
(void)({ const Value t213639 = P15_91846; ({ const Value t213640[] = {({ const Value t213641[] = {TX(10949)}; call(G.run4_4057, undefined, t213641, uint32_t(1)); }), Value(2.0), TX(1477), Value(1.0)}; invoke(t213639, NM(1847), SITE(137038), t213640, uint32_t(4)); }); });
Value m3_91847 = ({ const Value t213642[] = {TX(10950)}; call(G.shut_4056, undefined, t213642, uint32_t(1)); });
(void)({ const Value t213643 = P15_91846; ({ const Value t213644[] = {m3_91847, TX(1477)}; invoke(t213643, NM(121), SITE(137039), t213644, uint32_t(2)); }); });
(void)({ const Value t213645 = P15_91846; ({ const Value t213646[] = {({ const Value t213647[] = {TX(10951)}; call(G.shut_4056, undefined, t213647, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t213645, NM(582), SITE(137040), t213646, uint32_t(4)); }); });
(void)({ const Value t213648 = P15_91846; ({ const Value t213649[] = {({ const Value t213650[] = {TX(10952)}; call(G.shut_4056, undefined, t213650, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t213648, NM(121), SITE(137041), t213649, uint32_t(2)); }); });
Value w_91848 = ({ const Value t213651[] = {TX(10953)}; call(G.shut_4056, undefined, t213651, uint32_t(1)); });
(void)({ const Value t213652 = P15_91846; ({ const Value t213653[] = {w_91848}; invoke(t213652, NM(121), SITE(137042), t213653, uint32_t(1)); }); });
(void)({ const Value t213654 = P15_91846; ({ const Value t213655[] = {w_91848, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t213654, NM(1848), SITE(137043), t213655, uint32_t(4)); }); });
(void)({ const Value t213656 = P15_91846; ({ const Value t213657[] = {w_91848, Value(0.45), TX(2550), Value(0.7)}; invoke(t213656, NM(1847), SITE(137044), t213657, uint32_t(4)); }); });
Value h4_91849 = ({ const Value t213658[] = {TX(10954)}; call(G.half2_4054, undefined, t213658, uint32_t(1)); });
(void)({ const Value t213659 = P15_91846; ({ const Value t213660[] = {h4_91849, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t213659, NM(196), SITE(137045), t213660, uint32_t(2)); }); });
(void)({ const Value t213661 = P15_91846; ({ const Value t213662[] = {h4_91849, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t213661, NM(251), SITE(137046), t213662, uint32_t(4)); }); });
(void)({ const Value t213663 = P15_91846; ({ const Value t213664[] = {h4_91849, Value(0.4), TX(1477), Value(0.8)}; invoke(t213663, NM(198), SITE(137047), t213664, uint32_t(4)); }); });
(void)({ const Value t213665 = P15_91846; ({ const Value t213666[] = {({ const Value t213667[] = {TX(10955)}; call(G.half2_4054, undefined, t213667, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t213665, NM(196), SITE(137048), t213666, uint32_t(2)); }); });
for (Walk t213668(listed({listed({Value(14.6), Value((-21.0)), TX(2594)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1479)}), listed({Value((-15.6)), Value((-25.0)), TX(1479)})})); t213668.next();) { const Value t213669 = listOf(t213668.now()); Value x_91852 = element(t213669, 0.0); Value y2_91853 = element(t213669, 1.0); Value q2_91854 = element(t213669, 2.0);
(void)({ const Value t213670 = P15_91846; ({ const Value t213671[] = {({ const Value t213672[] = {x_91852, y2_91853, Value(0.8)}; call(G.ov2_4058, undefined, t213672, uint32_t(3)); }), q2_91854, Value(0.75)}; invoke(t213670, NM(196), SITE(137049), t213671, uint32_t(3)); }); });
}
(void)({ const Value t213673 = P15_91846; ({ const Value t213674[] = {({ const Value t213675[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_4059, undefined, t213675, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t213673, NM(196), SITE(137050), t213674, uint32_t(2)); }); });
Value y_91850 = ({ const Value t213676[] = {TX(10956)}; call(G.half2_4054, undefined, t213676, uint32_t(1)); });
(void)({ const Value t213677 = P15_91846; ({ const Value t213678[] = {y_91850, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t213677, NM(196), SITE(137051), t213678, uint32_t(2)); }); });
(void)({ const Value t213679 = P15_91846; ({ const Value t213680[] = {y_91850, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t213679, NM(251), SITE(137052), t213680, uint32_t(4)); }); });
(void)({ const Value t213681 = P15_91846; ({ const Value t213682[] = {y_91850, Value(0.45), TX(1477), Value(0.8)}; invoke(t213681, NM(198), SITE(137053), t213682, uint32_t(4)); }); });
(void)({ const Value t213683 = P15_91846; ({ const Value t213684[] = {({ const Value t213685[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_4058, undefined, t213685, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t213683, NM(121), SITE(137054), t213684, uint32_t(2)); }); });
(void)({ const Value t213686 = P15_91846; ({ const Value t213687[] = {({ const Value t213688[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_4058, undefined, t213688, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213686, NM(1848), SITE(137055), t213687, uint32_t(4)); }); });
(void)({ const Value t213689 = P15_91846; ({ const Value t213690[] = {({ const Value t213691[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_4058, undefined, t213691, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t213689, NM(121), SITE(137056), t213690, uint32_t(2)); }); });
(void)({ const Value t213692 = P15_91846; ({ const Value t213693[] = {({ const Value t213694[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_4058, undefined, t213694, uint32_t(3)); }), TX(2576)}; invoke(t213692, NM(196), SITE(137057), t213693, uint32_t(2)); }); });
(void)({ const Value t213695 = P15_91846; ({ const Value t213696[] = {({ const Value t213697[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_4058, undefined, t213697, uint32_t(3)); }), TX(1477)}; invoke(t213695, NM(196), SITE(137058), t213696, uint32_t(2)); }); });
Value t_91851 = ({ const Value t213698[] = {TX(10957)}; call(G.half2_4054, undefined, t213698, uint32_t(1)); });
(void)({ const Value t213699 = P15_91846; ({ const Value t213700[] = {t_91851}; invoke(t213699, NM(196), SITE(137059), t213700, uint32_t(1)); }); });
(void)({ const Value t213701 = P15_91846; ({ const Value t213702[] = {t_91851, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t213701, NM(251), SITE(137060), t213702, uint32_t(4)); }); });
(void)({ const Value t213703 = P15_91846; ({ const Value t213704[] = {t_91851, Value(0.45), TX(2550), Value(0.7)}; invoke(t213703, NM(198), SITE(137061), t213704, uint32_t(4)); }); });
return undefined;
}
// bonnet 128506
Value w15603(const Call& c) { (void)c;     Value P15_92131 = c[0]; 
Value N8_92132 = TX(11366);
(void)({ const Value t215667 = P15_92131; ({ const Value t215668[] = {N8_92132, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215667, NM(251), SITE(137809), t215668, uint32_t(4)); }); });
(void)({ const Value t215669 = P15_92131; ({ const Value t215670[] = {TX(11367), Value(0.4), TX(2550), Value(0.6)}; invoke(t215669, NM(198), SITE(137810), t215670, uint32_t(4)); }); });
(void)({ const Value t215671 = P15_92131; ({ const Value t215672[] = {TX(11368), Value(0.6), TX(1470), Value(0.45)}; invoke(t215671, NM(198), SITE(137811), t215672, uint32_t(4)); }); });
(void)({ const Value t215673 = P15_92131; ({ const Value t215674[] = {TX(11369), Value(0.4), TX(2550), Value(0.55)}; invoke(t215673, NM(198), SITE(137812), t215674, uint32_t(4)); }); });
(void)({ const Value t215675 = P15_92131; ({ const Value t215676[] = {TX(11370), Value(0.8), TX(2594), Value(0.9)}; invoke(t215675, NM(198), SITE(137813), t215676, uint32_t(4)); }); });
(void)({ const Value t215677 = P15_92131; ({ const Value t215678[] = {TX(11371), Value(0.8), TX(2594), Value(0.9)}; invoke(t215677, NM(198), SITE(137814), t215678, uint32_t(4)); }); });
return undefined;
}
// bonnet 129422
Value w15659(const Call& c) { (void)c;     Value P15_92442 = c[0]; 
Value d_92443 = TX(11680);
(void)({ const Value t217250 = P15_92442; ({ const Value t217251[] = {d_92443, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217250, NM(251), SITE(138442), t217251, uint32_t(4)); }); });
(void)({ const Value t217252 = P15_92442; ({ const Value t217253[] = {TX(11681), Value(0.5), TX(2550), Value(0.5)}; invoke(t217252, NM(198), SITE(138443), t217253, uint32_t(4)); }); });
(void)({ const Value t217254 = P15_92442; ({ const Value t217255[] = {TX(11682), Value(0.5), TX(2550), Value(0.5)}; invoke(t217254, NM(198), SITE(138444), t217255, uint32_t(4)); }); });
return undefined;
}
// bonnet 129532
Value w15663(const Call& c) { (void)c;     Value P15_92457 = c[0]; 
Value d_92458 = TX(11728);
(void)({ const Value t217448 = P15_92457; ({ const Value t217449[] = {d_92458, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217448, NM(251), SITE(138515), t217449, uint32_t(4)); }); });
(void)({ const Value t217450 = P15_92457; ({ const Value t217451[] = {TX(11729), Value(0.4), TX(2550), Value(0.4)}; invoke(t217450, NM(198), SITE(138516), t217451, uint32_t(4)); }); });
(void)({ const Value t217452 = P15_92457; ({ const Value t217453[] = {TX(11730), Value(0.4), TX(2550), Value(0.4)}; invoke(t217452, NM(198), SITE(138517), t217453, uint32_t(4)); }); });
(void)({ const Value t217454 = P15_92457; ({ const Value t217455[] = {TX(11731), Value(0.7), TX(1477), Value(0.9)}; invoke(t217454, NM(198), SITE(138518), t217455, uint32_t(4)); }); });
(void)({ const Value t217456 = P15_92457; ({ const Value t217457[] = {TX(11732), Value(0.7), TX(1477), Value(0.9)}; invoke(t217456, NM(198), SITE(138519), t217457, uint32_t(4)); }); });
return undefined;
}
// rear 129767
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92486 = c[0]; 
(void)({ const Value t217857 = P15_92486; ({ const Value t217858[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t217857, NM(568), SITE(138677), t217858, uint32_t(3)); }); });
(void)({ const Value t217859 = P15_92486; ({ const Value t217860[] = {TX(11822), TX(1477)}; invoke(t217859, NM(196), SITE(138678), t217860, uint32_t(2)); }); });
(void)({ const Value t217861[] = {P15_92486, ({ const Value t217862[] = {G.S27_4158}; call(G.hull5_4137, undefined, t217862, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2128), {Value(0.45), Value(0.4)})}; call(G.shell3_4141, undefined, t217861, uint32_t(5)); });
(void)({ const Value t217863[] = {P15_92486, ({ const Value t217864[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4137, undefined, t217864, uint32_t(1)); }), ({ const Value t217865[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_4137, undefined, t217865, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_4142, undefined, t217863, uint32_t(6)); });
(void)({ const Value t217866 = P15_92486; ({ const Value t217867[] = {({ const Value t217868[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4137, undefined, t217868, uint32_t(1)); }), Value(0.8), TX(1476), Value(0.85)}; invoke(t217866, NM(198), SITE(138679), t217867, uint32_t(4)); }); });
(void)({ const Value t217869 = P15_92486; ({ const Value t217870[] = {({ const Value t217871[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_4137, undefined, t217871, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t217869, NM(251), SITE(138680), t217870, uint32_t(4)); }); });
(void)({ const Value t217872 = P15_92486; ({ const Value t217873[] = {({ const Value t217874[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_4137, undefined, t217874, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t217872, NM(198), SITE(138681), t217873, uint32_t(4)); }); });
(void)({ const Value t217875 = P15_92486; ({ const Value t217876[] = {TX(11823), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217875, NM(1848), SITE(138682), t217876, uint32_t(4)); }); });
(void)({ const Value t217877 = P15_92486; ({ const Value t217878[] = {({ const Value t217879[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_4140, undefined, t217879, uint32_t(4)); }), TX(1477)}; invoke(t217877, NM(196), SITE(138683), t217878, uint32_t(2)); }); });
(void)({ const Value t217880 = P15_92486; ({ const Value t217881[] = {({ const Value t217882[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4140, undefined, t217882, uint32_t(4)); }), TX(1476)}; invoke(t217880, NM(196), SITE(138684), t217881, uint32_t(2)); }); });
(void)({ const Value t217883 = P15_92486; ({ const Value t217884[] = {({ const Value t217885[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4140, undefined, t217885, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t217883, NM(251), SITE(138685), t217884, uint32_t(4)); }); });
(void)({ const Value t217886 = P15_92486; ({ const Value t217887[] = {({ const Value t217888[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_4139, undefined, t217888, uint32_t(5)); }), TX(1476)}; invoke(t217886, NM(196), SITE(138686), t217887, uint32_t(2)); }); });
(void)({ const Value t217889[] = {P15_92486, TX(11824), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(0.45), TX(1816), Value(0.45)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; call(G.side4_4145, undefined, t217889, uint32_t(5)); });
Value T5_92487 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_92488 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t217890 = P15_92486; ({ const Value t217891[] = {({ const Value t217892[] = {T5_92487}; call(G.hull5_4137, undefined, t217892, uint32_t(1)); }), TX(1499)}; invoke(t217890, NM(196), SITE(138687), t217891, uint32_t(2)); }); });
(void)({ const Value t217893 = P15_92486; ({ const Value t217894[] = {({ const Value t217895[] = {T5_92487}; call(G.hull5_4137, undefined, t217895, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1470), Value(0.6)}), listed({Value(0.25), TX(1499), Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t217893, NM(251), SITE(138688), t217894, uint32_t(4)); }); });
(void)({ const Value t217896 = P15_92486; ({ const Value t217897[] = {({ const Value t217898[] = {T5_92487}; call(G.hull5_4137, undefined, t217898, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.45)}; invoke(t217896, NM(198), SITE(138689), t217897, uint32_t(4)); }); });
(void)({ const Value t217899 = P15_92486; ({ const Value t217900[] = {({ const Value t217901[] = {I2_92488}; call(G.hull5_4137, undefined, t217901, uint32_t(1)); }), TX(1470)}; invoke(t217899, NM(196), SITE(138690), t217900, uint32_t(2)); }); });
(void)({ const Value t217902 = P15_92486; ({ const Value t217903[] = {({ const Value t217904[] = {I2_92488}; call(G.hull5_4137, undefined, t217904, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1499), Value(0.9)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(0.86), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1816), Value(0.95)})})}; invoke(t217902, NM(251), SITE(138691), t217903, uint32_t(4)); }); });
(void)({ const Value t217905 = P15_92486; ({ const Value t217906[] = {({ const Value t217907[] = {I2_92488}; call(G.hull5_4137, undefined, t217907, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.65)}; invoke(t217905, NM(198), SITE(138692), t217906, uint32_t(4)); }); });
for (Walk t217908(listed({Value(51.6)})); t217908.next();) { Value x_92489 = t217908.now();
{
(void)({ const Value t217909 = P15_92486; ({ const Value t217910[] = {({ const Value t217911[] = {x_92489, Value(65.6), Value(4.3)}; call(G.el_4140, undefined, t217911, uint32_t(3)); }), TX(1477)}; invoke(t217909, NM(121), SITE(138693), t217910, uint32_t(2)); }); });
(void)({ const Value t217912 = P15_92486; ({ const Value t217913[] = {({ const Value t217914[] = {x_92489, Value(65.6), Value(4.0)}; call(G.el_4140, undefined, t217914, uint32_t(3)); }), TX(1476)}; invoke(t217912, NM(121), SITE(138694), t217913, uint32_t(2)); }); });
(void)({ const Value t217915 = P15_92486; ({ const Value t217916[] = {TX(1905), ({ const Value t217917[] = {x_92489, Value(65.6), Value(3.2)}; call(G.el_4140, undefined, t217917, uint32_t(3)); })}; invoke(t217915, NM(272), SITE(138695), t217916, uint32_t(2)); }); });
(void)({ const Value t217918 = P15_92486; ({ const Value t217919[] = {({ const Value t217920[] = {x_92489, Value(57.0), Value(4.3)}; call(G.el_4140, undefined, t217920, uint32_t(3)); }), TX(1477)}; invoke(t217918, NM(121), SITE(138696), t217919, uint32_t(2)); }); });
(void)({ const Value t217921 = P15_92486; ({ const Value t217922[] = {({ const Value t217923[] = {x_92489, Value(57.0), Value(4.0)}; call(G.el_4140, undefined, t217923, uint32_t(3)); }), TX(1476)}; invoke(t217921, NM(121), SITE(138697), t217922, uint32_t(2)); }); });
(void)({ const Value t217924 = P15_92486; ({ const Value t217925[] = {TX(46), ({ const Value t217926[] = {x_92489, Value(57.0), Value(3.4)}; call(G.el_4140, undefined, t217926, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t217924, NM(272), SITE(138698), t217925, uint32_t(3)); }); });
for (Walk t217927(listed({Value(57.0), Value(65.6)})); t217927.next();) { Value y_92490 = t217927.now();
{
(void)({ const Value t217928 = P15_92486; ({ const Value t217929[] = {({ const Value t217930[] = {x_92489, y_92490, Value(1.9)}; call(G.el_4140, undefined, t217930, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.4)}; invoke(t217928, NM(1847), SITE(138699), t217929, uint32_t(4)); }); });
(void)({ const Value t217931 = P15_92486; ({ const Value t217932[] = {glue({TX(1694), Value((num(x_92489) - 2.0)), TX(1), add(y_92490, Value(1.0)), TX(8930), Value((num(x_92489) - 1.0)), TX(1), add(y_92490, Value(2.6)), TX(220), add(x_92489, Value(1.0)), TX(1), add(y_92490, Value(2.4)), TX(8930), Value((num(x_92489) - 0.6)), TX(1), add(y_92490, Value(1.6)), TX(220), Value((num(x_92489) - 2.0)), TX(1), add(y_92490, Value(1.0)), TX(2548)}), TX(1628), Value(0.5)}; invoke(t217931, NM(121), SITE(138700), t217932, uint32_t(3)); }); });
}
}
(void)({ const Value t217933 = P15_92486; ({ const Value t217934[] = {({ const Value t217935[] = {Value((num(x_92489) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_4139, undefined, t217935, uint32_t(5)); }), TX(1476)}; invoke(t217933, NM(121), SITE(138701), t217934, uint32_t(2)); }); });
(void)({ const Value t217936 = P15_92486; ({ const Value t217937[] = {({ const Value t217938[] = {Value((num(x_92489) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_4139, undefined, t217938, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t217936, NM(121), SITE(138702), t217937, uint32_t(2)); }); });
}
}
(void)({ const Value t217939 = P15_92486; ({ const Value t217940[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t217939, NM(600), SITE(138703), t217940, uint32_t(4)); }); });
(void)({ const Value t217941 = P15_92486; ({ const Value t217942[] = {({ const Value t217943[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_4140, undefined, t217943, uint32_t(3)); }), TX(2576)}; invoke(t217941, NM(121), SITE(138704), t217942, uint32_t(2)); }); });
(void)({ const Value t217944 = P15_92486; ({ const Value t217945[] = {({ const Value t217946[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_4140, undefined, t217946, uint32_t(3)); }), TX(1628), Value(0.8)}; invoke(t217944, NM(121), SITE(138705), t217945, uint32_t(3)); }); });
(void)({ const Value t217947 = P15_92486; ({ const Value t217948[] = {TX(11825), TX(1477)}; invoke(t217947, NM(196), SITE(138706), t217948, uint32_t(2)); }); });
for (Walk t217949(listed({Value(41.0), Value(48.6)})); t217949.next();) { Value x_92491 = t217949.now();
{
(void)({ const Value t217950 = P15_92486; ({ const Value t217951[] = {x_92491, Value(27.4), Value(4.1)}; invoke(t217950, NM(772), SITE(138707), t217951, uint32_t(3)); }); });
}
}
(void)({ const Value t217952 = P15_92486; ({ const Value t217953[] = {({ const Value t217954[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_4140, undefined, t217954, uint32_t(3)); }), Value(0.9), TX(2576), Value(1.0)}; invoke(t217952, NM(198), SITE(138708), t217953, uint32_t(4)); }); });
return undefined;
}
// draw 131939
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93057 = c[0]; 
(void)({ const Value t221570 = P15_93057; ({ const Value t221571[] = {({ const Value t221572[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t221572, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t221570, NM(198), SITE(140129), t221571, uint32_t(4)); }); });
(void)({ const Value t221573 = P15_93057; ({ const Value t221574[] = {({ const Value t221575[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4107, undefined, t221575, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t221573, NM(198), SITE(140130), t221574, uint32_t(4)); }); });
(void)({ const Value t221576 = P15_93057; ({ const Value t221577[] = {({ const Value t221578[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4107, undefined, t221578, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t221576, NM(198), SITE(140131), t221577, uint32_t(4)); }); });
Value H6_93058 = TX(12562);
(void)({ const Value t221579 = P15_93057; ({ const Value t221580[] = {H6_93058, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221579, NM(196), SITE(140132), t221580, uint32_t(2)); }); });
(void)({ const Value t221581 = P15_93057; ({ const Value t221582[] = {H6_93058, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t221581, NM(251), SITE(140133), t221582, uint32_t(4)); }); });
(void)({ const Value t221583 = P15_93057; ({ const Value t221584[] = {H6_93058, Value(0.35), TX(1477), Value(0.8)}; invoke(t221583, NM(198), SITE(140134), t221584, uint32_t(4)); }); });
for (Walk t221585(listed({Value((-1.0)), Value(1.0)})); t221585.next();) { Value s2_93059 = t221585.now();
{
(void)({ const Value t221586 = P15_93057; ({ const Value t221587[] = {glue({TX(1694), Value((num(s2_93059) * 9.0)), TX(12563), Value((num(s2_93059) * 9.6)), TX(2660), Value((num(s2_93059) * 10.0)), TX(12564), Value((num(s2_93059) * 9.4)), TX(12565)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t221586, NM(198), SITE(140135), t221587, uint32_t(4)); }); });
}
}
(void)({ const Value t221588 = P15_93057; ({ const Value t221589[] = {({ const Value t221590[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4107, undefined, t221590, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t221588, NM(196), SITE(140136), t221589, uint32_t(2)); }); });
(void)({ const Value t221591 = P15_93057; ({ const Value t221592[] = {({ const Value t221593[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4107, undefined, t221593, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t221591, NM(251), SITE(140137), t221592, uint32_t(4)); }); });
{ double i_93060 = 0.0;
for (; (i_93060 < 6.0); (i_93060 = (i_93060 + 1.0))) {
{
double a2_93061 = (((i_93060 * M_PI) / 3.0) + 0.5);
(void)({ const Value t221595 = P15_93057; ({ const Value t221596[] = {({ const Value t221597[] = {Value((3.7 * std::cos(a2_93061))), Value((3.7 * std::sin(a2_93061))), Value(0.42)}; call(G.ell_4107, undefined, t221597, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t221595, NM(196), SITE(140138), t221596, uint32_t(2)); }); });
}
} }
(void)({ const Value t221598 = P15_93057; ({ const Value t221599[] = {({ const Value t221600[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4107, undefined, t221600, uint32_t(3)); }), TX(1477)}; invoke(t221598, NM(196), SITE(140139), t221599, uint32_t(2)); }); });
(void)({ const Value t221601 = P15_93057; ({ const Value t221602[] = {({ const Value t221603[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4107, undefined, t221603, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t221601, NM(198), SITE(140140), t221602, uint32_t(4)); }); });
(void)({ const Value t221604 = P15_93057; ({ const Value t221605[] = {({ const Value t221606[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_4108, undefined, t221606, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t221604, NM(196), SITE(140141), t221605, uint32_t(3)); }); });
return undefined;
}
// lens2 132639
Value w15776(const Call& c) { (void)c;     Value P15_93262 = c[0]; Value d_93263 = c[1]; Value y02_93264 = c[2]; Value y12_93265 = c[3]; 
return ({ const Value t222777 = P15_93262; ({ const Value t222778[] = {d_93263, y02_93264, y12_93265, listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t222777, NM(1848), SITE(140601), t222778, uint32_t(4)); }); });
}
// bonnet 134497
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93675 = c[0]; 
for (Walk t226382(listed({Value(1.0), Value((-1.0))})); t226382.next();) { Value s2_93677 = t226382.now();
{
(void)({ const Value t226383[] = {P15_93675, Value((num(s2_93677) * 14.0)), Value((-15.0)), Value((num(s2_93677) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_4219, undefined, t226383, uint32_t(6)); });
(void)({ const Value t226384[] = {P15_93675, Value((num(s2_93677) * 15.0)), Value((-21.0)), Value((num(s2_93677) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_4219, undefined, t226384, uint32_t(6)); });
Value T5_93678 = ({ const Value t226385[] = {glue({Value((num(s2_93677) * 33.0)), TX(13456), Value((num(s2_93677) * 33.0)), TX(13457), Value((num(s2_93677) * 34.4)), TX(10783), Value((num(s2_93677) * 47.0)), TX(10783), Value((num(s2_93677) * 48.4)), TX(13457), Value((num(s2_93677) * 48.4)), TX(13458)})}; call(G.shut_4056, undefined, t226385, uint32_t(1)); });
(void)({ const Value t226386 = P15_93675; ({ const Value t226387[] = {T5_93678, TX(2596)}; invoke(t226386, NM(196), SITE(141853), t226387, uint32_t(2)); }); });
(void)({ const Value t226388 = P15_93675; ({ const Value t226389[] = {T5_93678, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t226388, NM(251), SITE(141854), t226389, uint32_t(4)); }); });
{ double y_93679 = (-42.0);
for (; (y_93679 < (-7.0)); (void)(y_93679 = (y_93679 + 2.6))) {
for (Walk t226391(listed({Value(35.4), Value(40.4)})); t226391.next();) { Value x_93680 = t226391.now();
(void)({ const Value t226392 = P15_93675; ({ const Value t226393[] = {glue({TX(1694), Value((num(s2_93677) * num(x_93680))), TX(1), Value(y_93679), TX(2551), Value((num(s2_93677) * 2.5)), TX(13459), Value((num(s2_93677) * 2.5))}), Value(0.5), TX(1477), Value(0.7)}; invoke(t226392, NM(198), SITE(141855), t226393, uint32_t(4)); }); });
}
} }
}
}
Value N8_93676 = ({ const Value t226394[] = {TX(13460)}; call(G.half2_4054, undefined, t226394, uint32_t(1)); });
(void)({ const Value t226395 = P15_93675; ({ const Value t226396[] = {N8_93676, TX(1499)}; invoke(t226395, NM(196), SITE(141856), t226396, uint32_t(2)); }); });
(void)({ const Value t226397 = P15_93675; ({ const Value t226398[] = {N8_93676, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t226397, NM(251), SITE(141857), t226398, uint32_t(4)); }); });
(void)({ const Value t226399 = P15_93675; ({ const Value t226400[] = {N8_93676, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.28), TX(1628), Value(0.1)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(0.72), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.45)})})}; invoke(t226399, NM(1846), SITE(141858), t226400, uint32_t(4)); }); });
(void)({ const Value t226401 = P15_93675; ({ const Value t226402[] = {({ const Value t226403[] = {TX(13461)}; call(G.half2_4054, undefined, t226403, uint32_t(1)); }), ({ const Value t226404[] = {P15_93675}; call(G.T44_4218, undefined, t226404, uint32_t(1)); })}; invoke(t226401, NM(196), SITE(141859), t226402, uint32_t(2)); }); });
(void)({ const Value t226405 = P15_93675; ({ const Value t226406[] = {({ const Value t226407[] = {TX(13461)}; call(G.half2_4054, undefined, t226407, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t226405, NM(251), SITE(141860), t226406, uint32_t(4)); }); });
(void)({ const Value t226408 = P15_93675; ({ const Value t226409[] = {({ const Value t226410[] = {TX(13462)}; call(G.shut_4056, undefined, t226410, uint32_t(1)); }), TX(1477)}; invoke(t226408, NM(196), SITE(141861), t226409, uint32_t(2)); }); });
(void)({ const Value t226411 = P15_93675; ({ const Value t226412[] = {({ const Value t226413[] = {TX(13463)}; call(G.run4_4057, undefined, t226413, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t226411, NM(198), SITE(141862), t226412, uint32_t(4)); }); });
return undefined;
}
// draw 135033
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94080 = c[0]; Value L3_94081 = c[1]; Value X_94082 = c[2]; 
double y_94083 = (num(L3_94081) - 9.0); Value q2_94084 = ({ const Value t227355[] = {Value((num(L3_94081) - 20.0))}; call(X_94082, undefined, t227355, uint32_t(1)); }); double a2_94085 = (num(q2_94084) * 0.44); double b_94086 = (num(({ const Value t227356[] = {Value(4.0)}; call(X_94082, undefined, t227356, uint32_t(1)); })) * 0.82); double c2_94087 = (num(({ const Value t227357[] = {Value((num(L3_94081) - 36.0))}; call(X_94082, undefined, t227357, uint32_t(1)); })) * 0.84);
(void)f15917(0.0, 0.7, TX(1477), 0.85, P15_94080, b_94086, c2_94087, L3_94081, a2_94085, y_94083);
if (truthy(get(get(P15_94080, NM(137), SITE(142049)), NM(398), SITE(142050)))) {
(void)f15917(0.55, 0.3, TX(1628), (truthy(({ const Value t227358[] = {P15_94080}; call(G.pale_4229, undefined, t227358, uint32_t(1)); })) ? 0.5 : 0.26), P15_94080, b_94086, c2_94087, L3_94081, a2_94085, y_94083);
}
(void)({ const Value t227359[] = {P15_94080, ({ const Value t227360[] = {Value((b_94086 * 0.7)), Value(0.0), Value((a2_94085 * 1.02)), Value((y_94083 - 3.0)), Value(1.0)}; call(G.between4_4239, undefined, t227360, uint32_t(5)); }), Value(0.0), Value(y_94083), Value(0.06)}; call(G.raise_4231, undefined, t227359, uint32_t(5)); });
(void)({ const Value t227361[] = {P15_94080, ({ const Value t227362[] = {Value((b_94086 * 0.7)), Value(0.0), Value((a2_94085 * 1.02)), Value((y_94083 - 3.0)), Value(1.0)}; call(G.two7_4237, undefined, t227362, uint32_t(5)); }), Value(0.3)}; call(G.fold_4230, undefined, t227361, uint32_t(3)); });
(void)({ const Value t227363[] = {P15_94080, Value(a2_94085), Value((num(q2_94084) * 0.84)), Value((num(L3_94081) - 34.0)), Value((num(L3_94081) - 10.0))}; call(G.lid4_4235, undefined, t227363, uint32_t(5)); });
(void)({ const Value t227364[] = {P15_94080, Value((b_94086 * 0.34)), Value(13.0)}; call(G.jets_4236, undefined, t227364, uint32_t(3)); });
return undefined;
}
// function 135213
Value w15943(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94180 = c.fn->held_()[0];  Value q2_94183 = c[0]; 
return Value(less(({ const Value t227535[] = {q2_94183, n3_94180}; call(G.dot2_4249, undefined, t227535, uint32_t(2)); }), Value(0.98), 0));
}
// hex8 135413
Value w15987(const Call& c) { (void)c;     Value s2_94380 = c[0]; 
Value q2_94381 = ({ const Value t227788 = regex(TX(13492), "i"); ({ const Value t227789[] = {({ const Value t227790 = s2_94380; truthy(t227790) ? t227790 : TX(2); })}; invoke(t227788, NM(244), SITE(142225), t227789, uint32_t(1)); }); });
return (truthy(q2_94381) ? ({ const Value t227791 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227792[] = {Value(function(w15988, "", 1, {q2_94381}, 2))}; invoke(t227791, NM(16), SITE(142226), t227792, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// past 136843
Value w16140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95139 = c[0]; Value g_95140 = c[1]; Value st4_95141 = c[2]; Value s2_95142 = c[3]; 
Value off3_95143 = ({ const Value t229727 = get(st4_95141, NM(879), SITE(143977)); truthy(t229727) ? t229727 : Value(0.0); }); Value len2_95144 = ({ const Value t229728 = get(st4_95141, NM(58), SITE(143978)); truthy(t229728) ? t229728 : Value(4.5); });
if ((less(({ const Value t229729[] = {({ const Value t229730 = get(st4_95141, NM(182), SITE(143979)); truthy(t229730) ? t229730 : Value(0.0); })}; call(G.abs11_4310, undefined, t229729, uint32_t(1)); }), Value(0.3), 3) || less(off3_95143, Value(5.0), 0))) {
return g_95140;
}
double X_95145 = (num(s2_95142) - num(get(get(self, NM(53), SITE(143980)), NM(77), SITE(143981)))); double L3_95146 = ((num(len2_95144) / 2.0) + 0.45); double W9_95147 = 1.25; double e_95148 = (num(get(q2_95139, NM(7), SITE(143982))) - X_95145); double u_95149 = (num(get(q2_95139, NM(137), SITE(143983))) - num(off3_95143)); double side7_95150 = ((u_95149 < 0.0) ? (-1.0) : 1.0); const Value t229731 = listOf(g_95140); Value gx_95151 = element(t229731, 0.0); Value go4_95152 = element(t229731, 1.0);
if (((less(({ const Value t229732[] = {get(q2_95139, NM(7), SITE(143984)), gx_95151}; call(G.min11_4312, undefined, t229732, uint32_t(2)); }), Value((X_95145 + L3_95146)), 1) || less(({ const Value t229733[] = {get(q2_95139, NM(7), SITE(143985)), gx_95151}; call(G.max11_4313, undefined, t229733, uint32_t(2)); }), Value((X_95145 - L3_95146)), 0)) || (((num(go4_95152) - num(off3_95143)) * side7_95150) > W9_95147))) {
return g_95140;
}
if (less(({ const Value t229734[] = {Value(e_95148)}; call(G.abs11_4310, undefined, t229734, uint32_t(1)); }), Value(L3_95146), 0)) {
return ((less(({ const Value t229740[] = {Value((num(go4_95152) - num(off3_95143)))}; call(G.abs11_4310, undefined, t229740, uint32_t(1)); }), Value(W9_95147), 0) && less(({ const Value t229741[] = {Value((num(gx_95151) - X_95145))}; call(G.abs11_4310, undefined, t229741, uint32_t(1)); }), Value(L3_95146), 0)) ? listed({gx_95151, add(off3_95143, Value((side7_95150 * W9_95147)))}) : ((less(({ const Value t229735[] = {Value(u_95149)}; call(G.abs11_4310, undefined, t229735, uint32_t(1)); }), Value(W9_95147), 0) && ({ double t229739 = ({ double t229737 = ((num(len2_95144) / 2.0) + 0.1); (t229737 - num(({ const Value t229736[] = {Value(e_95148)}; call(G.abs11_4310, undefined, t229736, uint32_t(1)); }))); }); (t229739 > (W9_95147 - num(({ const Value t229738[] = {Value(u_95149)}; call(G.abs11_4310, undefined, t229738, uint32_t(1)); })))); })) ? listed({get(q2_95139, NM(7), SITE(143986)), add(off3_95143, Value((side7_95150 * W9_95147)))}) : listed({Value((X_95145 + ((((e_95148 + ((num(gx_95151) - X_95145) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_95146 + 0.05)))), get(q2_95139, NM(137), SITE(143987))})));
}
return listed({get(q2_95139, NM(7), SITE(143988)), ((less(({ const Value t229742[] = {Value((num(go4_95152) - num(off3_95143)))}; call(G.abs11_4310, undefined, t229742, uint32_t(1)); }), Value(W9_95147), 0) && less(({ const Value t229743[] = {Value((num(gx_95151) - X_95145))}; call(G.abs11_4310, undefined, t229743, uint32_t(1)); }), Value(L3_95146), 0)) ? add(off3_95143, Value((side7_95150 * W9_95147))) : go4_95152)});
}
// function 137761
Value w16186(const Call& c) { (void)c;     Value q2_95442 = c[0]; 
return Value((equal(get(q2_95442, NM(56), SITE(144868)), TX(40)) || equal(get(q2_95442, NM(56), SITE(144869)), TX(41))));
}
// draw 137908
Value w16207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95571 = c[0]; Value K_95572 = c[1]; Value L3_95573 = c[2]; const Value t230941 = c[3]; needObject(t230941); Value E2_95574 = get(t230941, NM(442), SITE(145103)); Value V4_95575 = get(t230941, NM(549), SITE(145104)); Value wind_95576 = get(t230941, NM(288), SITE(145105)); Value dt_95577 = get(t230941, NM(2460), SITE(145106)); Value px3_95578 = get(t230941, NM(1861), SITE(145107)); Value fw_95579 = get(t230941, NM(1720), SITE(145108)); Value y02_95580 = get(t230941, NM(239), SITE(145109)); Value grade_95581 = get(t230941, NM(407), SITE(145110)); 
Value h4_95582 = get(K_95572, NM(145), SITE(145111)); Value gl_95583 = get(self, NM(327), SITE(145112)); Value l_95584 = Value(array()); double r_95585 = ({ Value t230942 = get(h4_95582, NM(128), SITE(145113)); (num(t230942) * (1.0 - num(get(h4_95582, NM(918), SITE(145114))))); }); double q2_95586 = ({ Value t230943 = get(h4_95582, NM(128), SITE(145115)); (num(t230943) * num(get(h4_95582, NM(918), SITE(145116)))); }); Value WHITE33_95587 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_95588 = ({ const Value t230944 = K_95572; ({ const Value t230945[] = {get(L3_95573, NM(289), SITE(145117)), WHITE33_95587, Value((0.08 + (0.27 * num(get(L3_95573, NM(278), SITE(145118))))))}; invoke(t230944, NM(249), SITE(145119), t230945, uint32_t(3)); }); }); double day17_95589 = (0.35 + (0.65 * num(get(L3_95573, NM(278), SITE(145120)))));
if (truthy(({ const Value t230946 = get(K_95572, NM(149), SITE(145121)); truthy(t230946) ? t230946 : get(h4_95582, NM(264), SITE(145122)); }))) {
return Value(0.0);
}
(void)({ const Value t230949 = ({ const Value t230947[] = {({ Value t230948 = get(self, NM(923), SITE(145123)); add(t230948, Value(((less(dt_95577, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_95577)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_224, undefined, t230947, uint32_t(3)); }); set(self, NM(923), t230949, SITE(145124)); t230949; });
if ((r_95585 > 0.015)) {
{
Value c2_95596 = ({ const Value t230950 = K_95572; ({ const Value t230951[] = {sky2_95588, WHITE33_95587, Value((0.05 + (0.25 * num(get(L3_95573, NM(278), SITE(145125))))))}; invoke(t230950, NM(249), SITE(145126), t230951, uint32_t(3)); }); });
(void)({ const Value t230952 = l_95584; ({ const Value t230953[] = {listed({TX(13537), Value((0.12 + (0.7 * r_95585))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_95596, Value(0.62)}), listed({TX(2422), Value((0.15 + (0.85 * r_95585))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_95596, Value(0.5)}), listed({TX(13538), Value((0.1 + (0.7 * r_95585))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_95596, Value(0.34)})}; invoke(t230952, NM(2), SITE(145127), t230953, uint32_t(3)); }); });
}
}
if ((q2_95586 > 0.02)) {
{
Value c2_95597 = ({ const Value t230958 = ({ const Value t230954 = K_95572; ({ const Value t230955[] = {({ const Value t230956 = K_95572; ({ const Value t230957[] = {get(L3_95573, NM(289), SITE(145128)), WHITE33_95587, Value((0.12 + (0.43 * num(get(L3_95573, NM(278), SITE(145129))))))}; invoke(t230956, NM(249), SITE(145130), t230957, uint32_t(3)); }); }), WHITE33_95587, Value((0.08 + (0.67 * num(get(L3_95573, NM(278), SITE(145131))))))}; invoke(t230954, NM(249), SITE(145132), t230955, uint32_t(3)); }); }); ({ const Value t230959[] = {Value(function(w16208, "", 1, {Value(day17_95589)}, 2))}; invoke(t230958, NM(16), SITE(145133), t230959, uint32_t(1)); }); }); Value st4_95598 = ({ const Value t230960 = get(h4_95582, NM(1208), SITE(145134)); truthy(t230960) ? t230960 : Value(0.0); }); double f3_95599 = (1.15 + (1.1 * num(st4_95598)));
(void)({ const Value t230961 = l_95584; ({ const Value t230962[] = {listed({TX(13539), Value((0.08 + (0.5 * q2_95586))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_95599), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_95597, Value(0.92), Value(0.5)}), listed({TX(13540), Value((0.2 + (0.8 * q2_95586))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_95599 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_95597, Value(0.9), Value(0.4)}), listed({TX(13541), Value((0.2 + (0.8 * q2_95586))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_95599 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_95597, Value(0.75), Value(0.3)})}; invoke(t230961, NM(2), SITE(145135), t230962, uint32_t(3)); }); });
}
}
if (less(get(h4_95582, NM(1281), SITE(145136)), Value(0.03), 1)) {
{
Value c2_95601 = ({ const Value t230965 = ({ const Value t230963 = K_95572; ({ const Value t230964[] = {get(L3_95573, NM(48), SITE(145137)), WHITE33_95587, Value(0.75)}; invoke(t230963, NM(249), SITE(145138), t230964, uint32_t(3)); }); }); ({ const Value t230966[] = {Value(function(w16209, "", 1, {Value(day17_95589)}, 2))}; invoke(t230965, NM(16), SITE(145139), t230966, uint32_t(1)); }); });
(void)({ const Value t230967 = l_95584; ({ const Value t230968[] = {listed({TX(13542), Value((0.05 + (0.16 * num(get(h4_95582, NM(1281), SITE(145140)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_95601, Value(0.95)}), listed({TX(13543), Value((0.1 + (0.4 * num(get(h4_95582, NM(1281), SITE(145141)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_95601, Value(0.85)})}; invoke(t230967, NM(2), SITE(145142), t230968, uint32_t(2)); }); });
}
}
if (less(get(h4_95582, NM(204), SITE(145143)), Value(0.06), 1)) {
{
Value c2_95603 = ({ const Value t230969 = L3_95573; ({ const Value t230970[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t230969, NM(282), SITE(145144), t230970, uint32_t(1)); }); });
(void)({ const Value t230971 = l_95584; ({ const Value t230972[] = {listed({TX(13544), Value((0.1 + (0.5 * num(get(h4_95582, NM(204), SITE(145145)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_95603, Value(0.55), Value(0.5)}), listed({TX(13545), Value((0.2 + (0.7 * num(get(h4_95582, NM(204), SITE(145146)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_95603, Value(0.4), Value(0.6)})}; invoke(t230971, NM(2), SITE(145147), t230972, uint32_t(2)); }); });
}
}
Value blow3_95590 = ({ const Value t230973[] = {Value(({ Value t230974 = element(wind_95576, 0.0); Jhypot(num(t230974), num(element(wind_95576, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_227, undefined, t230973, uint32_t(3)); }); Value R4_95591 = ({ Value t230976; t230976 = ({ const Value t230977 = get(K_95572, NM(389), SITE(145148)); if (t230977.none()) goto L230975; element(t230977, get(h4_95582, NM(393), SITE(145149))); }); L230975: t230976; }); double green4_95592 = (truthy(({ const Value t230985 = ({ Value t230980; t230980 = ({ const Value t230981 = R4_95591; if (t230981.none()) goto L230979; get(t230981, NM(497), SITE(145152)); }); L230979: t230980; }); truthy(t230985) ? t230985 : ({ Value t230983; t230983 = ({ const Value t230984 = R4_95591; if (t230984.none()) goto L230982; get(t230984, NM(1435), SITE(145153)); }); L230982: t230983; }); })) ? 0.0 : (less(get(K_95572, NM(295), SITE(145151)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t230978 = get(K_95572, NM(291), SITE(145150)); truthy(t230978) ? t230978 : Value(0.0); })))));
if (((less(blow3_95590, Value(0.03), 1) && (green4_95592 > 0.05)) && !less(get(h4_95582, NM(2958), SITE(145154)), Value(0.4), 1))) {
{
Value C6_95604 = (less(get(K_95572, NM(295), SITE(145155)), Value(0.2), 1) ? G.GOLD4_4378 : G.LEAF5_4377);
(void)({ const Value t230986 = C6_95604; ({ const Value t230987[] = {Value(function(w16210, "", 2, {l_95584, blow3_95590, Value(green4_95592), L3_95573}, 2))}; invoke(t230986, NM(21), SITE(145156), t230987, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_95584, SITE(145157)))) {
return Value(0.0);
}
Value g_95593 = get(gl_95583, NM(251), SITE(145158));
double n3_95594 = 0.0;
(void)({ const Value t230988 = gl_95583; ({ const Value t230989[] = {TX(13501), made(SHAPE(2111), {px3_95578})}; invoke(t230988, NM(625), SITE(145159), t230989, uint32_t(2)); }); });
(void)({ const Value t230990 = g_95593; ({ const Value t230991[] = {Value(false)}; invoke(t230990, NM(1725), SITE(145160), t230991, uint32_t(1)); }); });
for (Walk t230992(l_95584); t230992.next();) { const Value t230993 = listOf(t230992.now()); Value id_95607 = element(t230993, 0.0); Value share8_95608 = element(t230993, 1.0); Value box10_95609 = element(t230993, 2.0); Value fall3_95610 = element(t230993, 3.0); Value take3_95611 = element(t230993, 4.0); Value size2_95612 = element(t230993, 5.0); Value expo_95613 = element(t230993, 6.0); Value col_95614 = element(t230993, 7.0); Value a2_95615 = element(t230993, 8.0); Value t230994 = element(t230993, 9.0); if (t230994.undef()) t230994 = Value(0.0); Value wander2_95616 = t230994; Value t230995 = element(t230993, 10.0); if (t230995.undef()) t230995 = Value(0.0); Value leaf4_95617 = t230995;
{
Value w_95618 = ({ const Value t230997 = get(self, NM(105), SITE(145161)); const Value t230998 = id_95607; Value t230996 = element(t230997, t230998); if (!truthy(t230996)) { t230996 = made(SHAPE(2203), {Value(0.0), Value(0.0), Value(0.0)}); put(t230997, t230998, t230996); } t230996; }); Value v_95619 = listed({Value((num(element(wind_95576, 0.0)) * num(take3_95611))), Value((-num(fall3_95610))), Value((num(element(wind_95576, 2.0)) * num(take3_95611)))});
(void)({ const Value t231001 = ({ const Value t230999[] = {({ Value t231000 = get(w_95618, NM(7), SITE(145162)); add(t231000, Value((num(element(v_95619, 0.0)) * num(dt_95577)))); }), element(box10_95609, 0.0)}; call(G.mod3_4375, undefined, t230999, uint32_t(2)); }); set(w_95618, NM(7), t231001, SITE(145163)); t231001; });
(void)({ const Value t231004 = ({ const Value t231002[] = {({ Value t231003 = get(w_95618, NM(8), SITE(145164)); add(t231003, Value((num(element(v_95619, 1.0)) * num(dt_95577)))); }), element(box10_95609, 1.0)}; call(G.mod3_4375, undefined, t231002, uint32_t(2)); }); set(w_95618, NM(8), t231004, SITE(145165)); t231004; });
(void)({ const Value t231007 = ({ const Value t231005[] = {({ Value t231006 = get(w_95618, NM(133), SITE(145166)); add(t231006, Value((num(element(v_95619, 2.0)) * num(dt_95577)))); }), element(box10_95609, 2.0)}; call(G.mod3_4375, undefined, t231005, uint32_t(2)); }); set(w_95618, NM(133), t231007, SITE(145167)); t231007; });
double m3_95620 = Jround(({ double t231010 = ({ Value t231009 = ({ const Value t231008[] = {share8_95608}; call(G.clamp4_224, undefined, t231008, uint32_t(1)); }); (num(t231009) * G.MOST16_4376); }); (t231010 * num(get(self, NM(923), SITE(145168)))); }));
if ((m3_95620 < 4.0)) {
continue;
}
(void)(n3_95594 = (n3_95594 + m3_95620));
double ahead3_95621 = 0.36; Value C6_95622 = listed({Value((({ Value t231011 = element(fw_95579, 0.0); (num(t231011) * num(element(box10_95609, 0.0))); }) * ahead3_95621)), Value((num(element(box10_95609, 1.0)) * 0.22)), Value((({ Value t231012 = element(fw_95579, 2.0); (num(t231012) * num(element(box10_95609, 2.0))); }) * ahead3_95621))});
(void)({ const Value t231013 = gl_95583; ({ const Value t231014[] = {TX(55), box10_95609}; invoke(t231013, NM(194), SITE(145169), t231014, uint32_t(2)); }); });
(void)({ const Value t231015 = gl_95583; ({ const Value t231016[] = {TX(4930), listed({({ const Value t231017[] = {Value(({ Value t231018 = get(w_95618, NM(7), SITE(145170)); (num(t231018) - num(element(E2_95574, 0.0))); })), element(box10_95609, 0.0)}; call(G.mod3_4375, undefined, t231017, uint32_t(2)); }), ({ const Value t231019[] = {Value(({ Value t231020 = get(w_95618, NM(8), SITE(145171)); (num(t231020) - num(element(E2_95574, 1.0))); })), element(box10_95609, 1.0)}; call(G.mod3_4375, undefined, t231019, uint32_t(2)); }), ({ const Value t231021[] = {Value(({ Value t231022 = get(w_95618, NM(133), SITE(145172)); (num(t231022) - num(element(E2_95574, 2.0))); })), element(box10_95609, 2.0)}; call(G.mod3_4375, undefined, t231021, uint32_t(2)); })})}; invoke(t231015, NM(194), SITE(145173), t231016, uint32_t(2)); }); });
(void)({ const Value t231023 = gl_95583; ({ const Value t231024[] = {TX(1475), C6_95622}; invoke(t231023, NM(194), SITE(145174), t231024, uint32_t(2)); }); });
(void)({ const Value t231025 = gl_95583; ({ const Value t231026[] = {TX(13546), listed({Value((({ Value t231027 = element(v_95619, 0.0); (num(t231027) - num(element(V4_95575, 0.0))); }) * num(expo_95613))), Value((({ Value t231028 = element(v_95619, 1.0); (num(t231028) - num(element(V4_95575, 1.0))); }) * num(expo_95613))), Value((({ Value t231029 = element(v_95619, 2.0); (num(t231029) - num(element(V4_95575, 2.0))); }) * num(expo_95613)))})}; invoke(t231025, NM(194), SITE(145175), t231026, uint32_t(2)); }); });
(void)({ const Value t231030 = gl_95583; ({ const Value t231031[] = {TX(13547), listed({Value((num(element(col_95614, 0.0)) / 255.0)), Value((num(element(col_95614, 1.0)) / 255.0)), Value((num(element(col_95614, 2.0)) / 255.0)), a2_95615})}; invoke(t231030, NM(194), SITE(145176), t231031, uint32_t(2)); }); });
(void)({ const Value t231032 = gl_95583; ({ const Value t231033[] = {TX(13513), listed({size2_95612, wander2_95616, leaf4_95617, Value(0.0)})}; invoke(t231032, NM(194), SITE(145177), t231033, uint32_t(2)); }); });
(void)({ const Value t231034 = gl_95583; ({ const Value t231035[] = {get(self, NM(1776), SITE(145178)), Value(0.0), Value((m3_95620 * 6.0))}; invoke(t231034, NM(322), SITE(145179), t231035, uint32_t(3)); }); });
}
}
Value hit2_95595 = ((r_95585 > 0.05) ? ({ const Value t231036[] = {Value((r_95585 * 1.1))}; call(G.clamp4_224, undefined, t231036, uint32_t(1)); }) : (less(get(h4_95582, NM(1281), SITE(145181)), Value(0.05), 1) ? get(h4_95582, NM(1281), SITE(145180)) : Value(0.0)));
if (truthy(hit2_95595)) {
{
bool hail_95623 = (r_95585 <= 0.05); Value box10_95624 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_95625 = Jround(({ double t231037 = (num(hit2_95595) * 1500.0); (t231037 * num(get(self, NM(923), SITE(145182)))); })); Value c2_95626 = ({ const Value t231038 = K_95572; ({ const Value t231039[] = {sky2_95588, WHITE33_95587, Value((0.03 + (0.45 * num(get(L3_95573, NM(278), SITE(145183))))))}; invoke(t231038, NM(249), SITE(145184), t231039, uint32_t(3)); }); });
(void)({ const Value t231040 = gl_95583; ({ const Value t231041[] = {TX(55), box10_95624}; invoke(t231040, NM(194), SITE(145185), t231041, uint32_t(2)); }); });
(void)({ const Value t231042 = gl_95583; ({ const Value t231043[] = {TX(4930), listed({({ const Value t231044[] = {Value((-num(element(E2_95574, 0.0)))), Value(26.0)}; call(G.mod3_4375, undefined, t231044, uint32_t(2)); }), Value(0.0), ({ const Value t231045[] = {Value((-num(element(E2_95574, 2.0)))), Value(26.0)}; call(G.mod3_4375, undefined, t231045, uint32_t(2)); })})}; invoke(t231042, NM(194), SITE(145186), t231043, uint32_t(2)); }); });
(void)({ const Value t231046 = gl_95583; ({ const Value t231047[] = {TX(1475), listed({Value((num(element(fw_95579, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_95579, 2.0)) * 11.0))})}; invoke(t231046, NM(194), SITE(145187), t231047, uint32_t(2)); }); });
(void)({ const Value t231048 = gl_95583; ({ const Value t231049[] = {TX(13546), listed({Value((num(element(fw_95579, 0.0)) * num(grade_95581))), y02_95580, Value((num(element(fw_95579, 2.0)) * num(grade_95581)))})}; invoke(t231048, NM(194), SITE(145188), t231049, uint32_t(2)); }); });
(void)({ const Value t231050 = gl_95583; ({ const Value t231051[] = {TX(13547), listed({Value((num(element(c2_95626, 0.0)) / 255.0)), Value((num(element(c2_95626, 1.0)) / 255.0)), Value((num(element(c2_95626, 2.0)) / 255.0)), Value((hail_95623 ? 0.9 : 0.5))})}; invoke(t231050, NM(194), SITE(145189), t231051, uint32_t(2)); }); });
(void)({ const Value t231052 = gl_95583; ({ const Value t231053[] = {TX(13513), listed({Value((hail_95623 ? 0.012 : 0.03)), Value(0.0), Value((hail_95623 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t231052, NM(194), SITE(145190), t231053, uint32_t(2)); }); });
(void)({ const Value t231054 = gl_95583; ({ const Value t231055[] = {get(self, NM(1776), SITE(145191)), Value(0.0), Value((m3_95625 * 6.0))}; invoke(t231054, NM(322), SITE(145192), t231055, uint32_t(3)); }); });
}
}
(void)({ const Value t231056 = g_95593; ({ const Value t231057[] = {Value(true)}; invoke(t231056, NM(1725), SITE(145193), t231057, uint32_t(1)); }); });
(void)({ G.mix3_225; undefined; });
return Value(n3_95594);
}
// lamps 141228
Value w16498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// mix12 141565
Value w16532(const Call& c) { (void)c;     Value a2_97142 = c[0]; Value b_97143 = c[1]; Value t_97144 = c[2]; 
return ({ const Value t236148 = a2_97142; ({ const Value t236149[] = {Value(function(w16533, "", 2, {b_97143, t_97144}, 2))}; invoke(t236148, NM(16), SITE(148852), t236149, uint32_t(1)); }); });
}
// clamp19 142057
Value w16566(const Call& c) { (void)c;     Value x_97335 = c[0]; Value t236506 = c[1]; if (t236506.undef()) t236506 = Value(0.0); Value a2_97336 = t236506; Value t236507 = c[2]; if (t236507.undef()) t236507 = Value(1.0); Value b_97337 = t236507; 
return (less(x_97335, a2_97336, 0) ? a2_97336 : (less(x_97335, b_97337, 1) ? b_97337 : x_97335));
}
// phone 142297
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value o_97430 = c[0]; Value u_97431 = c[1]; 
return ({ const Value t236683[] = {o_97430, Value(G.STAND2_4527), Value((1.0 + (std::sin((num(u_97431) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_97431), 3.4) > 2.0) ? TX(2788) : TX(807)), TX(6912)}; call(G.pose2_4543, undefined, t236683, uint32_t(6)); });
}
// X 145641
double f16827(double v_98995, Value box10_98988, Value m3_98991, Value k_98990) { 
return ({ double t241242 = (num(get(box10_98988, NM(4), SITE(153064))) / 2.0); (t241242 + ((v_98995 - num(m3_98991)) * num(k_98990))); });
}
// gate3 146039
Value f16873(Value m3_99232, Value c2_99233, Value name_99234, Value dash_99235, Value X_99191, Value w_99159, Value x_99158, Value sky2_99179, Value ve_99195, double foot8_99220, Value wide4_99165, Value h4_99160, Value lane3_99193, Value f3_99164, Value t_99155, double eye4_99190, double k_99189) { Globals& G = *now_; 
double p_99236 = f16870(m3_99232, eye4_99190, k_99189);
if (((p_99236 < (-60.0)) || less(Value(p_99236), add(w_99159, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t242320 = c2_99233; set(x_99158, NM(173), t242320, SITE(154194)); t242320; });
(void)({ const double t242321 = 1.5; set(x_99158, NM(177), Value(t242321), SITE(154195)); t242321; });
(void)({ const Value t242322 = x_99158; ({ const Value t242323[] = {({ const Value t242324 = dash_99235; truthy(t242324) ? t242324 : Value(array()); })}; invoke(t242322, NM(1153), SITE(154196), t242323, uint32_t(1)); }); });
(void)({ const Value t242325 = x_99158; invoke(t242325, NM(174), SITE(154197), nullptr, uint32_t(0)); });
(void)({ const Value t242326 = x_99158; ({ const Value t242327[] = {Value(p_99236), sky2_99179}; invoke(t242326, NM(181), SITE(154198), t242327, uint32_t(2)); }); });
(void)({ const Value t242328 = x_99158; ({ const Value t242329[] = {Value(p_99236), (truthy(ve_99195) ? Value(foot8_99220) : (truthy(wide4_99165) ? Value(Jmin(num(h4_99160), num(add(element(lane3_99193, 1.0), Value(24.0))))) : h4_99160))}; invoke(t242328, NM(180), SITE(154199), t242329, uint32_t(2)); }); });
(void)({ const Value t242330 = x_99158; invoke(t242330, NM(178), SITE(154200), nullptr, uint32_t(0)); });
(void)({ const Value t242331 = x_99158; ({ const Value t242332[] = {Value(array())}; invoke(t242331, NM(1153), SITE(154201), t242332, uint32_t(1)); }); });
if (truthy(({ const Value t242335 = ({ const Value t242333 = wide4_99165; !truthy(t242333) ? t242333 : Value((((p_99236 + 5.0) < (num(get(f3_99164, NM(3590), SITE(154202))) - 8.0)) || ((p_99236 + 40.0) > ((num(w_99159) - num(get(f3_99164, NM(3591), SITE(154203)))) + 8.0)))); }); truthy(t242335) ? t242335 : Value(((!truthy(m3_99232) && equal(get(t_99155, NM(1799), SITE(154204)), Value(0.0))) && ({ Value t242334 = get(t_99155, NM(2443), SITE(154205)); !equal(t242334, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t242337 = ({ const Value t242336[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t242336, uint32_t(2)); }); set(x_99158, NM(24), t242337, SITE(154206)); t242337; });
if (truthy(ve_99195)) {
(void)({ const Value t242338 = ve_99195; ({ const Value t242339[] = {x_99158, name_99234, Value((p_99236 + 5.0)), add(sky2_99179, Value(10.0)), get(G.C_30, NM(37), SITE(154207))}; invoke(t242338, NM(37), SITE(154208), t242339, uint32_t(5)); }); });
} else {
{
(void)({ const Value t242340 = get(G.C_30, NM(882), SITE(154209)); set(x_99158, NM(25), t242340, SITE(154210)); t242340; });
(void)({ const Value t242341 = x_99158; ({ const Value t242342[] = {name_99234, Value((p_99236 + 5.0)), add(sky2_99179, Value(10.0))}; invoke(t242341, NM(29), SITE(154211), t242342, uint32_t(3)); }); });
}
}
return undefined;
}
// function 146831
Value w16963(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99482 = c.fn->held_()[0];  Value p_99506 = c[0]; Value n3_99507 = c[1]; 
return glue({TX(14044), n3_99507, TX(14045), ({ const Value t243034[] = {get(p_99506, NM(140), SITE(154888))}; call(G.h_4646, undefined, t243034, uint32_t(1)); }), TX(14022), Value(equal(p_99506, ({ const Value t243035[] = {i_99482}; call(G.worn_1450, undefined, t243035, uint32_t(1)); }))), TX(4881), (equal(p_99506, ({ const Value t243036[] = {i_99482}; call(G.worn_1450, undefined, t243036, uint32_t(1)); })) ? TX(2461) : TX(2)), TX(4839), ({ const Value t243037[] = {p_99506}; call(G.chip2_4648, undefined, t243037, uint32_t(1)); }), TX(4882)});
}
// function 147875
Value w17049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_99749 = c.fn->held_()[0];  Value e_99761 = c[0]; 
return Value((((({ Value t244173 = get(e_99761, NM(1071), SITE(155955)); less(t244173, Value((0.36 + (0.7 * num(get(self, NM(1071), SITE(155956)))))), 2); }) && less(get(e_99761, NM(192), SITE(155957)), Value(0.0), 1)) && ({ Value t244174 = get(e_99761, NM(192), SITE(155958)); less(t244174, add(S37_99749, Value(1.0)), 2); })) && ({ double t244178 = ({ Value t244177 = get(self, NM(351), SITE(155959)); (num(t244177) - num(({ const Value t244176 = ({ Value t244175 = get(self, NM(2928), SITE(155960)); element(t244175, get(e_99761, NM(49), SITE(155961))); }); !t244176.none() ? t244176 : Value((-99.0)); }))); }); (t244178 > (G.AGAIN_4681 / 2.0)); })));
}
// pick 147910
Value w17057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99775 = c[0]; Value want_99776 = c[1]; Value many4_99777 = c[2]; Value t244210 = c[3]; if (t244210.undef()) t244210 = add(({ const Value t244211 = get(self, NM(3640), SITE(155987)); truthy(t244211) ? t244211 : Value(1.0); }), Value(1.0)); Value most_99778 = t244210; 
double top3_99779 = (0.36 + (0.7 * num(get(self, NM(1071), SITE(155988))))); Value S37_99780 = ({ const Value t244212 = get(self, NM(3640), SITE(155989)); truthy(t244212) ? t244212 : Value(1.0); }); Value L3_99781 = ({ const Value t244213 = element(get(self, NM(1531), SITE(155990)), g_99775); ({ const Value t244214[] = {Value(function(w17058, "", 1, {Value(top3_99779), many4_99777, most_99778, want_99776, S37_99780, self}, 2))}; invoke(t244213, NM(52), SITE(155991), t244214, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_99781, SITE(155992)))) {
return null;
}
Value has9_99782 = ({ const Value t244215[] = {({ const Value t244216 = element(get(self, NM(579), SITE(155993)), g_99775); truthy(t244216) ? t244216 : Value(array()); })}; construct(global(NM(472), SITE(155994)), t244215, uint32_t(1)); }); Value w_99783 = ({ const Value t244217 = L3_99781; ({ const Value t244218[] = {Value(function(w17059, "", 1, {want_99776, has9_99782, self}, 2))}; invoke(t244217, NM(16), SITE(155995), t244218, uint32_t(1)); }); });
double r_99784 = ({ Value t244222 = ({ const Value t244219 = self; invoke(t244219, NM(1295), SITE(155996), nullptr, uint32_t(0)); }); (num(t244222) * num(({ const Value t244220 = w_99783; ({ const Value t244221[] = {Value(function(w17060, "", 2, {}, 2)), Value(0.0)}; invoke(t244220, NM(459), SITE(155997), t244221, uint32_t(2)); }); }))); }); double i_99785 = 0.0;
while ((({ double t244223 = i_99785; (t244223 < (num(lengthOf(w_99783, SITE(155998))) - 1.0)); }) && ((r_99784 = ({ double t244224 = r_99784; (t244224 - num(element(w_99783, i_99785))); })) > 0.0))) {
(i_99785 = (i_99785 + 1.0));
}
Value c2_99786 = element(L3_99781, i_99785);
(void)({ Value t244226 = get(self, NM(2928), SITE(156000)); Value t244227 = get(c2_99786, NM(49), SITE(156001)); ({ const Value t244225 = get(self, NM(351), SITE(155999)); put(t244226, t244227, t244225); t244225; }); });
if (truthy(element(get(self, NM(579), SITE(156002)), g_99775))) {
(void)({ Value t244231 = get(self, NM(579), SITE(156005)); ({ const Value t244230 = ({ const Value t244228 = element(get(self, NM(579), SITE(156003)), g_99775); ({ const Value t244229[] = {Value(function(w17061, "", 1, {c2_99786}, 2))}; invoke(t244228, NM(52), SITE(156004), t244229, uint32_t(1)); }); }); put(t244231, g_99775, t244230); t244230; }); });
}
return c2_99786;
}
// function 147965
Value w17072(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_99822 = c.fn->held_()[0];  Value o_99826 = c[0]; 
return Value((!equal(o_99826, v_99822) && ({ Value t244390 = get(o_99826, NM(522), SITE(156197)); less(t244390, get(self, NM(147), SITE(156198)), 1); })));
}
// loop 148172
static Sleeper g17099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_99907 = c[0]; 
Value L3_99908 = ({ const Value t244667 = get(get(self, NM(1531), SITE(156480)), NM(598), SITE(156481)); ({ const Value t244668[] = {Value(function(w17100, "", 1, {kind3_99907, self}, 2))}; invoke(t244667, NM(52), SITE(156482), t244668, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_99908, SITE(156483)))) {
co_return null;
}
Value m3_99909 = element(L3_99908, double(i32(({ Value t244670 = ({ const Value t244669 = self; invoke(t244669, NM(1295), SITE(156484), nullptr, uint32_t(0)); }); (num(t244670) * num(lengthOf(L3_99908, SITE(156485)))); })) | i32(0.0))); Value b_99910 = made(SHAPE(2335), {kind3_99907, get(m3_99909, NM(49), SITE(156486)), Value(true)});
if (!truthy(element(G.LAYER_4684, kind3_99907))) {
(void)({ const Value t244671 = get(m3_99909, NM(49), SITE(156487)); set(self, NM(3717), t244671, SITE(156488)); t244671; });
}
(void)({ const Value t244674 = ({ const Value t244672 = self; ({ const Value t244673[] = {get(m3_99909, NM(49), SITE(156489))}; invoke(t244672, NM(3708), SITE(156490), t244673, uint32_t(1)); }); }); ({ const Value t244675[] = {Value(function(w17101, "", 1, {b_99910, m3_99909, self}, 2))}; invoke(t244674, NM(1245), SITE(156491), t244675, uint32_t(1)); }); });
co_return b_99910;
}
Value w17099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 148311
Value w17135(const Call& c) { (void)c;     Value e_99978 = c[0]; 
return Value((({ double t245039 = ({ double t245036 = ({ Value t245032 = ({ const Value t245028 = e_99978; ({ const Value t245029[] = {TX(228)}; invoke(t245028, NM(53), SITE(156748), t245029, uint32_t(1)); }); }); (num(t245032) * (truthy(({ const Value t245030 = e_99978; ({ const Value t245031[] = {TX(177)}; invoke(t245030, NM(53), SITE(156749), t245031, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t245036 * num(({ Value t245035 = ({ Value t245034 = ({ Value t245033 = get(e_99978, NM(3725), SITE(156750)); add(t245033, get(e_99978, NM(3724), SITE(156751))); }); add(t245034, Value((0.3 * num(get(e_99978, NM(341), SITE(156752)))))); }); add(t245035, Value((0.12 * num(get(e_99978, NM(278), SITE(156753)))))); }))); }); (t245039 * num(({ const Value t245037 = e_99978; ({ const Value t245038[] = {Value(135.0), Value(205.0)}; invoke(t245037, NM(411), SITE(156754), t245038, uint32_t(2)); }); }))); }) * 0.7));
}
// function 148369
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value e_100032 = c[0]; 
return Value(({ Value t245434 = ({ const Value t245431[] = {e_100032, TX(14134), TX(1950), TX(14137)}; call(G.at13_4690, undefined, t245431, uint32_t(4)); }); (num(t245434) * num(({ Value t245433 = ({ Value t245432 = get(e_100032, NM(341), SITE(156941)); add(t245432, Value((0.7 * num(get(e_100032, NM(3725), SITE(156942)))))); }); add(t245433, Value((0.06 * num(get(e_100032, NM(278), SITE(156943)))))); }))); }));
}
// function 148425
Value w17240(const Call& c) { Globals& G = *now_; (void)c;     Value e_100083 = c[0]; 
return Value(({ double t245776 = (({ double t245775 = (truthy(({ const Value t245773 = ({ const Value t245770 = e_100083; ({ const Value t245771[] = {TX(1902)}; invoke(t245770, NM(53), SITE(157104), t245771, uint32_t(1)); }); }); truthy(t245773) ? t245773 : ({ const Value t245772[] = {e_100083, TX(1954), TX(1955)}; call(G.at13_4690, undefined, t245772, uint32_t(3)); }); })) ? 1.0 : 0.0); (t245775 * num(({ const Value t245774[] = {e_100083, Value(3.0), Value(6.0)}; call(G.airy_4695, undefined, t245774, uint32_t(3)); }))); }) * 0.6); (t245776 * double(less(get(e_100083, NM(197), SITE(157105)), Value(2000.0), 0))); }));
}
// function 148441
Value w17255(const Call& c) { (void)c;     Value e_100098 = c[0]; 
return Value((({ double t245922 = ({ double t245919 = ({ Value t245918 = ({ const Value t245914 = e_100098; ({ const Value t245915[] = {TX(1849)}; invoke(t245914, NM(53), SITE(157157), t245915, uint32_t(1)); }); }); (num(t245918) * num(({ Value t245917 = get(e_100098, NM(3724), SITE(157158)); add(t245917, Value(({ double t245916 = (0.6 * num(get(e_100098, NM(278), SITE(157159)))); (t245916 * num(get(e_100098, NM(3726), SITE(157160)))); }))); }))); }); (t245919 * (equal(get(e_100098, NM(1957), SITE(157161)), Value(0.0)) ? 0.0 : 1.0)); }); (t245922 * num(({ const Value t245920 = e_100098; ({ const Value t245921[] = {Value(155.0), Value(245.0)}; invoke(t245920, NM(411), SITE(157162), t245921, uint32_t(2)); }); }))); }) * 0.3));
}
// function 148595
Value w17349(const Call& c) { (void)c;     Value e_100200 = c[0]; 
return Value((({ double t246418 = ({ Value t246415 = ({ const Value t246411 = e_100200; ({ const Value t246412[] = {TX(228), TX(1849), TX(1902)}; invoke(t246411, NM(53), SITE(157391), t246412, uint32_t(3)); }); }); (num(t246415) * num(({ const Value t246413 = e_100200; ({ const Value t246414[] = {Value(8.0), Value(18.0)}; invoke(t246413, NM(394), SITE(157392), t246414, uint32_t(2)); }); }))); }); (t246418 * num(({ const Value t246416 = e_100200; ({ const Value t246417[] = {Value(50.0), Value(270.0)}; invoke(t246416, NM(411), SITE(157393), t246417, uint32_t(2)); }); }))); }) * 0.45));
}
// function 148630
Value w17383(const Call& c) { (void)c;     Value e_100234 = c[0]; 
return Value((({ double t246676 = ({ double t246675 = ({ Value t246672 = ({ Value t246669 = get(e_100234, NM(341), SITE(157529)); add(t246669, Value((0.6 * num(get(e_100234, NM(3725), SITE(157530)))))); }); (num(t246672) * num(({ const Value t246670 = e_100234; ({ const Value t246671[] = {TX(1811), TX(14123), TX(1879)}; invoke(t246670, NM(53), SITE(157531), t246671, uint32_t(3)); }); }))); }); (t246675 * num(({ const Value t246673 = e_100234; ({ const Value t246674[] = {Value(75.0), Value(280.0)}; invoke(t246673, NM(411), SITE(157532), t246674, uint32_t(2)); }); }))); }); (t246676 * double(less(get(e_100234, NM(129), SITE(157533)), Value(8.0), 1))); }) * 1.4));
}
// function 148694
Value w17441(const Call& c) { (void)c;     Value e_100292 = c[0]; 
return Value((({ Value t247047 = ({ const Value t247043 = e_100292; ({ const Value t247044[] = {TX(222)}; invoke(t247043, NM(53), SITE(157748), t247044, uint32_t(1)); }); }); (num(t247047) * num(({ const Value t247045 = e_100292; ({ const Value t247046[] = {Value((-3.0)), Value(1.0)}; invoke(t247045, NM(394), SITE(157749), t247046, uint32_t(2)); }); }))); }) * 1.6));
}
// function 149044
Value w17523(const Call& c) { (void)c;   const Value r_100450 = c.fn->held_()[0];  Value q2_100475 = c[0]; 
return Value(({ Value t247967 = get(q2_100475, NM(182), SITE(158500)); equal(t247967, get(r_100450, NM(182), SITE(158501))); }));
}
// takes_ 149146
Value w17540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100549 = c[0]; 
return ({ const Value t248149 = get(self, NM(137), SITE(158659)); ({ const Value t248150[] = {k_100549}; invoke(t248149, NM(2861), SITE(158660), t248150, uint32_t(1)); }); });
}
// scene 149495
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t248656 = c[0]; if (t248656.undef()) t248656 = Value(object()); const Value t248657 = t248656; needObject(t248657); Value land2_100688 = get(t248657, NM(78), SITE(159161)); Value t248658 = get(t248657, NM(212), SITE(159162)); if (t248658.undef()) t248658 = Value(0.0); Value near13_100689 = t248658; Value t248659 = get(t248657, NM(538), SITE(159163)); if (t248659.undef()) t248659 = TX(226); Value state4_100690 = t248659; Value t248660 = get(t248657, NM(3774), SITE(159164)); if (t248660.undef()) t248660 = Value(false); Value filling_100691 = t248660; Value t248661 = get(t248657, NM(539), SITE(159165)); if (t248661.undef()) t248661 = Value(0.0); Value litres_100692 = t248661; Value t248662 = get(t248657, NM(1883), SITE(159166)); if (t248662.undef()) t248662 = Value(0.0); Value kmh_100693 = t248662; Value t248663 = get(t248657, NM(128), SITE(159167)); if (t248663.undef()) t248663 = null; Value rain2_100694 = t248663; Value t248664 = get(t248657, NM(218), SITE(159168)); if (t248664.undef()) t248664 = Value(0.0); Value dark5_100695 = t248664; Value t248665 = get(t248657, NM(129), SITE(159169)); if (t248665.undef()) t248665 = Value(15.0); Value temp_100696 = t248665; Value t248666 = get(t248657, NM(477), SITE(159170)); if (t248666.undef()) t248666 = Value(false); Value sea_100697 = t248666; Value t248667 = get(t248657, NM(1425), SITE(159171)); if (t248667.undef()) t248667 = null; Value guests2_100698 = t248667; Value t248668 = get(t248657, NM(471), SITE(159172)); if (t248668.undef()) t248668 = Value(false); Value tunnel_100699 = t248668; Value t248669 = get(t248657, NM(879), SITE(159173)); if (t248669.undef()) t248669 = Value(false); Value off3_100700 = t248669; Value t248670 = get(t248657, NM(144), SITE(159174)); if (t248670.undef()) t248670 = null; Value world_100701 = t248670; Value t248671 = get(t248657, NM(1798), SITE(159175)); if (t248671.undef()) t248671 = null; Value pos_100702 = t248671; Value t248672 = get(t248657, NM(127), SITE(159176)); if (t248672.undef()) t248672 = null; Value hour_100703 = t248672; Value t248673 = get(t248657, NM(278), SITE(159177)); if (t248673.undef()) t248673 = null; Value day17_100704 = t248673; Value t248674 = get(t248657, NM(510), SITE(159178)); if (t248674.undef()) t248674 = null; Value air_100705 = t248674; Value t248675 = get(t248657, NM(148), SITE(159179)); if (t248675.undef()) t248675 = null; Value time_100706 = t248675; Value t248676 = get(t248657, NM(815), SITE(159180)); if (t248676.undef()) t248676 = Value(false); Value horn3_100707 = t248676; Value t248677 = get(t248657, NM(2454), SITE(159181)); if (t248677.undef()) t248677 = null; Value vehicles_100708 = t248677; Value t248678 = c[1]; if (t248678.undef()) t248678 = null; Value dt_100709 = t248678; 
if (truthy(off3_100700)) {
{
if (!truthy(get(self, NM(879), SITE(159182)))) {
{
(void)({ const Value t248679 = self; invoke(t248679, NM(2425), SITE(159183), nullptr, uint32_t(0)); });
(void)({ const double t248680 = 0.0; set(self, NM(212), Value(t248680), SITE(159184)); t248680; });
}
}
(void)({ const bool t248681 = true; set(self, NM(879), Value(t248681), SITE(159185)); t248681; });
return undefined;
}
}
(void)({ const bool t248682 = false; set(self, NM(879), Value(t248682), SITE(159186)); t248682; });
double wall5_100710 = (!equal(Value(kindOf(globalOr(NM(1058)))), TX(0)) ? (num(({ const Value t248683 = global(NM(1058), SITE(159187)); invoke(t248683, NM(966), SITE(159188), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_100709, null)) {
{
(void)(dt_100709 = Value((equal(get(self, NM(1297), SITE(159190)), null) ? 0.0 : (wall5_100710 - num(get(self, NM(1297), SITE(159189)))))));
(void)({ const double t248684 = wall5_100710; set(self, NM(1297), Value(t248684), SITE(159191)); t248684; });
}
}
if (less(dt_100709, Value(1.5), 1)) {
(void)({ const Value t248685 = self; invoke(t248685, NM(2425), SITE(159192), nullptr, uint32_t(0)); });
}
(void)(dt_100709 = ({ const Value t248686[] = {dt_100709, Value(0.0), Value(0.25)}; call(G.lim5_4722, undefined, t248686, uint32_t(3)); }));
(void)({ const Value t248687 = self; const Value t248689 = get(t248687, NM(147), SITE(159193)); const Value t248690 = add(t248689, dt_100709); set(t248687, NM(147), t248690, SITE(159194)); t248690; });
if (((!truthy(get(self, NM(78), SITE(159195))) || (!looseEqual(land2_100688, null) && ({ Value t248692 = ({ const Value t248691[] = {land2_100688}; call(G.landOf2_4729, undefined, t248691, uint32_t(1)); }); !equal(t248692, get(self, NM(78), SITE(159196))); }))) || (!truthy(get(self, NM(1934), SITE(159197))) && !truthy(get(self, NM(2019), SITE(159198)))))) {
(void)({ const Value t248693 = self; ({ const Value t248694[] = {({ const Value t248695 = land2_100688; !t248695.none() ? t248695 : get(self, NM(78), SITE(159199)); })}; invoke(t248693, NM(597), SITE(159200), t248694, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1934), SITE(159201)))) {
return undefined;
}
(void)({ const double t248697 = std::fabs(num(({ const Value t248696 = kmh_100693; truthy(t248696) ? t248696 : Value(0.0); }))); set(self, NM(1883), Value(t248697), SITE(159202)); t248697; });
(void)({ const Value t248700 = ({ const Value t248698[] = {Value(({ const double t248699 = num(near13_100689); truthy(t248699) ? t248699 : 0.0; }))}; call(G.lim5_4722, undefined, t248698, uint32_t(1)); }); set(self, NM(212), t248700, SITE(159203)); t248700; });
if (!looseEqual(rain2_100694, null)) {
{
(void)({ const Value t248702 = ({ const Value t248701[] = {Value(num(rain2_100694))}; call(G.lim5_4722, undefined, t248701, uint32_t(1)); }); set(self, NM(128), t248702, SITE(159204)); t248702; });
(void)({ const Value t248703 = get(self, NM(147), SITE(159205)); set(self, NM(2986), t248703, SITE(159206)); t248703; });
}
} else {
if ((({ Value t248704 = get(self, NM(147), SITE(159207)); (num(t248704) - num(get(self, NM(2986), SITE(159208)))); }) > 2.0)) {
(void)({ const double t248705 = 0.0; set(self, NM(128), Value(t248705), SITE(159209)); t248705; });
}
}
(void)({ const bool t248710 = !!truthy(({ Value t248707; t248707 = ({ const Value t248709 = ({ const Value t248708 = world_100701; if (t248708.none()) goto L248706; get(t248708, NM(426), SITE(159210)); }); if (t248709.none()) goto L248706; get(t248709, NM(2950), SITE(159211)); }); L248706: t248707; })); set(self, NM(1779), Value(t248710), SITE(159212)); t248710; });
{ Value i_100715 = lengthOf(get(self, NM(1382), SITE(159213)), SITE(159214));
for (; truthy(({ const double t248712 = num(i_100715); i_100715 = Value((t248712 - 1.0)); t248712; })); ) {
if (({ Value t248714 = get(({ Value t248713 = get(self, NM(1382), SITE(159215)); element(t248713, i_100715); }), NM(522), SITE(159216)); less(t248714, get(self, NM(147), SITE(159217)), 2); })) {
(void)({ const Value t248715 = get(self, NM(1382), SITE(159218)); ({ const Value t248716[] = {i_100715, Value(1.0)}; invoke(t248715, NM(333), SITE(159219), t248716, uint32_t(2)); }); });
}
} }
Value room8_100711 = (equal(get(self, NM(78), SITE(159222)), TX(354)) ? ({ const Value t248724 = ({ Value t248718; t248718 = ({ const Value t248720 = ({ const Value t248719 = world_100701; if (t248719.none()) goto L248717; get(t248719, NM(78), SITE(159220)); }); if (t248720.none()) goto L248717; const Value t248721 = get(t248720, NM(1920), SITE(159221)); if (t248721.none()) goto L248717; ({ const Value t248722[] = {world_100701, ({ const Value t248723 = pos_100702; !t248723.none() ? t248723 : Value(0.0); })}; call(t248721, t248720, t248722, uint32_t(2)); }); }); L248717: t248718; }); truthy(t248724) ? t248724 : TX(2); }) : null);
(void)({ const bool t248725 = equal(room8_100711, TX(2)); set(self, NM(944), Value(t248725), SITE(159223)); t248725; });
(void)({ const Value t248730 = (equal(room8_100711, TX(2)) ? Value(0.0) : (equal(room8_100711, TX(693)) ? ({ const Value t248726[] = {({ const Value t248727 = get(world_100701, NM(78), SITE(159224)); ({ const Value t248728[] = {world_100701, ({ const Value t248729 = pos_100702; !t248729.none() ? t248729 : Value(0.0); })}; invoke(t248727, NM(1922), SITE(159225), t248728, uint32_t(2)); }); })}; call(G.lim5_4722, undefined, t248726, uint32_t(1)); }) : Value(1.0))); set(self, NM(359), t248730, SITE(159226)); t248730; });
if (equal(room8_100711, TX(693))) {
for (Walk t248731(({ const Value t248732 = get(world_100701, NM(78), SITE(159227)); ({ const Value t248733[] = {world_100701, ({ const Value t248734 = pos_100702; !t248734.none() ? t248734 : Value(0.0); })}; invoke(t248732, NM(3775), SITE(159228), t248733, uint32_t(2)); }); })); t248731.next();) { Value l_100716 = t248731.now();
{
Value all6_100717 = ({ const Value t248735 = self; ({ const Value t248736[] = {get(l_100716, NM(158), SITE(159229))}; invoke(t248735, NM(932), SITE(159230), t248736, uint32_t(1)); }); });
if (truthy(lengthOf(all6_100717, SITE(159231)))) {
(void)({ const Value t248737 = self; ({ const Value t248738[] = {element(all6_100717, double(i32(({ Value t248740 = ({ const Value t248739 = self; invoke(t248739, NM(1295), SITE(159232), nullptr, uint32_t(0)); }); (num(t248740) * num(lengthOf(all6_100717, SITE(159233)))); })) | i32(0.0))), ({ const Value t248741 = get(l_100716, NM(881), SITE(159234)); truthy(t248741) ? t248741 : Value(0.0); }), get(l_100716, NM(931), SITE(159235)), made(SHAPE(2371), {get(l_100716, NM(770), SITE(159236)), get(l_100716, NM(1614), SITE(159237)), Value(0.2), Value(2.0)})}; invoke(t248737, NM(3683), SITE(159238), t248738, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t248742 = room8_100711; !truthy(t248742) ? t248742 : Value(!equal(room8_100711, TX(693))); }))) {
(void)(tunnel_100699 = Value(false));
}
(void)({ const Value t248743 = self; ({ const Value t248744[] = {state4_100690, filling_100691, Value(({ const double t248745 = num(litres_100692); truthy(t248745) ? t248745 : 0.0; }))}; invoke(t248743, NM(909), SITE(159239), t248744, uint32_t(3)); }); });
(void)({ const Value t248746 = self; ({ const Value t248747[] = {guests2_100698, state4_100690}; invoke(t248746, NM(1425), SITE(159240), t248747, uint32_t(2)); }); });
(void)({ const Value t248748 = self; ({ const Value t248749[] = {state4_100690}; invoke(t248748, NM(2172), SITE(159241), t248749, uint32_t(1)); }); });
Value q2_100712 = ({ const Value t248753 = ({ Value t248751; t248751 = ({ const Value t248752 = get(self, NM(197), SITE(159242)); if (t248752.none()) goto L248750; get(t248752, NM(966), SITE(159243)); }); L248750: t248751; }); truthy(t248753) ? t248753 : Value(object()); }); bool run9_100713 = (less(get(q2_100712, NM(2370), SITE(159244)), Value(0.0), 1) || equal(get(q2_100712, NM(2370), SITE(159245)), Value(true))); double loud_100714 = (run9_100713 ? ({ Value t248760 = ({ const Value t248754[] = {Value(((({ Value t248757 = ({ const Value t248755 = get(q2_100712, NM(0), SITE(159246)); truthy(t248755) ? t248755 : Value(0.0); }); (num(t248757) / num(({ const Value t248756 = get(q2_100712, NM(1898), SITE(159247)); truthy(t248756) ? t248756 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4722, undefined, t248754, uint32_t(1)); }); (num(t248760) * (0.35 + (0.65 * num(({ const Value t248758[] = {({ const Value t248759 = get(q2_100712, NM(2691), SITE(159248)); truthy(t248759) ? t248759 : Value(0.0); })}; call(G.lim5_4722, undefined, t248758, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t248766 = ({ double t248765 = ({ double t248762 = Jpow(num(({ const Value t248761[] = {Value((1.0 - (num(get(self, NM(1883), SITE(159249))) / 62.0)))}; call(G.lim5_4722, undefined, t248761, uint32_t(1)); })), 1.25); (t248762 * (truthy(tunnel_100699) ? 0.0 : 1.0)); }); (t248765 * (1.0 - ({ double t248764 = (0.55 * num(({ const Value t248763[] = {Value((num(get(self, NM(212), SITE(159250))) * 1.2))}; call(G.lim5_4722, undefined, t248763, uint32_t(1)); }))); (t248764 * (truthy(get(self, NM(966), SITE(159251))) ? 1.0 : 0.3)); }))); }); set(self, NM(873), Value(t248766), SITE(159252)); t248766; });
(void)({ const Value t248767 = get(self, NM(3772), SITE(159253)); ({ const Value t248768[] = {made(SHAPE(2372), {get(self, NM(78), SITE(159254)), world_100701, ({ const Value t248769 = pos_100702; !t248769.none() ? t248769 : ({ 0.0; undefined; }); }), ({ const Value t248770 = hour_100703; !t248770.none() ? t248770 : Value((less(dark5_100695, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t248775 = ({ const Value t248774 = day17_100704; !t248774.none() ? t248774 : ({ Value t248772; t248772 = ({ const Value t248773 = world_100701; if (t248773.none()) goto L248771; get(t248773, NM(366), SITE(159255)); }); L248771: t248772; }); }); !t248775.none() ? t248775 : Value(150.0); }), ({ Value t248777; t248777 = ({ const Value t248778 = world_100701; if (t248778.none()) goto L248776; get(t248778, NM(411), SITE(159256)); }); L248776: t248777; }), dark5_100695, temp_100696, get(self, NM(128), SITE(159257)), ({ const Value t248780 = air_100705; truthy(t248780) ? t248780 : made(SHAPE(2373), {temp_100696, get(self, NM(128), SITE(159258)), tunnel_100699, (truthy(sea_100697) ? ({ Value t248779 = made(SHAPE(2374), {TX(177), TX(2066), TX(177), TX(177), TX(177)}); element(t248779, get(self, NM(78), SITE(159259))); }) : ({ 0.0; undefined; }))}); }), time_100706, get(self, NM(1883), SITE(159260)), Value(loud_100714), Value(run9_100713), horn3_100707, get(self, NM(212), SITE(159261)), Value(!!truthy(({ Value t248782; t248782 = ({ const Value t248783 = vehicles_100708; if (t248783.none()) goto L248781; ({ const Value t248784[] = {Value(function(w17579, "", 1, {}, 2))}; invoke(t248783, NM(55), SITE(159262), t248784, uint32_t(1)); }); }); L248781: t248782; })))}), dt_100709}; invoke(t248767, NM(413), SITE(159263), t248768, uint32_t(2)); }); });
{ Value i_100719 = lengthOf(get(self, NM(463), SITE(159264)), SITE(159265));
for (; truthy(({ const double t248786 = num(i_100719); i_100719 = Value((t248786 - 1.0)); t248786; })); ) {
if (({ Value t248788 = get(({ Value t248787 = get(self, NM(463), SITE(159266)); element(t248787, i_100719); }), NM(2763), SITE(159267)); less(t248788, get(self, NM(147), SITE(159268)), 2); })) {
(void)({ const Value t248789 = self; ({ const Value t248790[] = {element(({ const Value t248791 = get(self, NM(463), SITE(159269)); ({ const Value t248792[] = {i_100719, Value(1.0)}; invoke(t248791, NM(333), SITE(159270), t248792, uint32_t(2)); }); }), 0.0)}; invoke(t248789, NM(959), SITE(159271), t248790, uint32_t(1)); }); });
}
} }
(void)({ const Value t248793 = self; ({ const Value t248794[] = {dt_100709}; invoke(t248793, NM(615), SITE(159272), t248794, uint32_t(1)); }); });
return undefined;
}
// meet 150769
Value w17705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t250578 = self; Value t250577 = get(t250578, NM(2053), SITE(161006)); if (!truthy(t250577)) { t250577 = ({ const Value t250585 = ({ const Value t250583 = ({ const Value t250581 = ({ const Value t250579[] = {({ const Value t250580[] = {TX(14230), TX(13504)}; construct(global(NM(3320), SITE(161009)), t250580, uint32_t(2)); })}; call(global(NM(1234), SITE(161008)), undefined, t250579, uint32_t(1)); }); ({ const Value t250582[] = {Value(function(w17706, "", 1, {}, 2))}; invoke(t250581, NM(1245), SITE(161010), t250582, uint32_t(1)); }); }); ({ const Value t250584[] = {Value(function(w17707, "", 0, {}, 2))}; invoke(t250583, NM(2643), SITE(161011), t250584, uint32_t(1)); }); }); ({ const Value t250586[] = {Value(function(w17708, "", 1, {self}, 2))}; invoke(t250585, NM(1245), SITE(161012), t250586, uint32_t(1)); }); }); set(t250578, NM(2053), t250577, SITE(161007)); } t250577; });
}
// function 150923
Value w17743(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_101340 = c.fn->held_()[0]; const Value lim9_101335 = c.fn->held_()[1];  Value a2_101341 = c[0]; const Value t250906 = listOf(c[1]); Value id_101342 = element(t250906, 0.0); Value c2_101343 = element(t250906, 1.0); 
Value p_101344 = ({ Value t250912 = get(self, NM(2809), SITE(161251)); element(t250912, ({ Value t250911 = element(q2_101340, 0.0); add(t250911, ({ const Value t250907 = id_101342; ({ const Value t250908[] = {Value(0.0), ({ const Value t250909 = id_101342; ({ const Value t250910[] = {TX(2846)}; invoke(t250909, NM(1061), SITE(161252), t250910, uint32_t(1)); }); })}; invoke(t250907, NM(226), SITE(161253), t250908, uint32_t(2)); }); })); })); }); Value n3_101345 = (truthy(p_101344) ? ({ const Value t250913 = p_101344; ({ const Value t250914[] = {add(add(element(q2_101340, 0.0), TX(119)), id_101342)}; invoke(t250913, NM(372), SITE(161254), t250914, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_101341, Value((less(({ const Value t250915 = element(c2_101343, 4.0); !t250915.none() ? t250915 : Value(0.2); }), lim9_101335, 1) ? 0.0 : (less(n3_101345, Value(0.0), 0) ? 1.0 : (num(n3_101345) / num(add(lengthOf(p_101344, SITE(161255)), Value(1.0))))))));
}
// constructor 151207
Value w17815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_101523 = c[0]; 
(void)({ const Value t251368 = (truthy(el2_101523) ? ({ const Value t251367[] = {el2_101523, null, null}; construct(G.Surface_48, t251367, uint32_t(3)); }) : null); set(self, NM(77), t251368, SITE(161581)); t251368; });
(void)({ const Value t251369 = construct(G.Scene3_4580, nullptr, uint32_t(0)); set(self, NM(2044), t251369, SITE(161582)); t251369; });
(void)({ Value t251372 = get(self, NM(2044), SITE(161585)); ({ const bool t251371 = ({ const bool t251370 = true; set(get(self, NM(2044), SITE(161583)), NM(1225), Value(t251370), SITE(161584)); t251370; }); set(t251372, NM(895), Value(t251371), SITE(161586)); t251371; }); });
(void)({ const Value t251373 = made(SHAPE(2284), {Value(function(w17816, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(182), t251373, SITE(161587)); t251373; });
(void)({ const double t251374 = 0.0; set(self, NM(1088), Value(t251374), SITE(161588)); t251374; });
(void)({ const double t251383 = ({ const double t251382 = ({ const double t251381 = ({ const double t251380 = ({ const double t251379 = ({ const double t251378 = ({ const double t251377 = ({ const double t251376 = ({ const double t251375 = 0.0; set(self, NM(3743), Value(t251375), SITE(161589)); t251375; }); set(self, NM(597), Value(t251376), SITE(161590)); t251376; }); set(self, NM(329), Value(t251377), SITE(161591)); t251377; }); set(self, NM(1709), Value(t251378), SITE(161592)); t251378; }); set(self, NM(510), Value(t251379), SITE(161593)); t251379; }); set(self, NM(105), Value(t251380), SITE(161594)); t251380; }); set(self, NM(148), Value(t251381), SITE(161595)); t251381; }); set(self, NM(545), Value(t251382), SITE(161596)); t251382; }); set(self, NM(53), Value(t251383), SITE(161597)); t251383; });
(void)({ const Value t251384 = Value(array()); set(self, NM(2247), t251384, SITE(161598)); t251384; });
(void)({ const Value t251385 = Value(array()); set(self, NM(1297), t251385, SITE(161599)); t251385; });
(void)({ const Value t251387 = ({ const Value t251386[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t251386, uint32_t(3)); }); set(self, NM(789), t251387, SITE(161600)); t251387; });
(void)({ const Value t251388 = made(SHAPE(2412), {TX(997), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1682), t251388, SITE(161601)); t251388; });
return self;
}
// best 151449
Value w17835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_101618 = ({ const Value t251698 = ({ const Value t251696 = listed({get(self, NM(2247), SITE(162003)), get(self, NM(1297), SITE(162004))}); ({ const Value t251697[] = {Value(function(w17836, "", 1, {}, 2))}; invoke(t251696, NM(16), SITE(162005), t251697, uint32_t(1)); }); }); ({ const Value t251699[] = {Value(function(w17837, "", 1, {}, 2))}; invoke(t251698, NM(370), SITE(162006), t251699, uint32_t(1)); }); });
if ((!truthy(l_101618) || !truthy(get(self, NM(2153), SITE(162007))))) {
return null;
}
Value B13_101619 = ({ const Value t251700 = listed({Value(0.0), Value(1.0)}); ({ const Value t251701[] = {Value(function(w17839, "", 1, {l_101618}, 2))}; invoke(t251700, NM(16), SITE(162008), t251701, uint32_t(1)); }); }); Value own9_101620 = ({ const Value t251702[] = {get(self, NM(2153), SITE(162009))}; call(G.peaks_49, undefined, t251702, uint32_t(1)); });
return (truthy(({ const Value t251703 = B13_101619; ({ const Value t251704[] = {Value(function(w17841, "", 2, {own9_101620}, 2))}; invoke(t251703, NM(319), SITE(162010), t251704, uint32_t(1)); }); })) ? own9_101620 : B13_101619);
}
// open 152502
Value w17907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102052 = c[0]; 
Value s2_102053 = get(self, NM(77), SITE(163117)); Value H6_102054 = ({ const Value t253162 = w_102052; ({ const Value t253163[] = {s2_102053}; invoke(t253162, NM(40), SITE(163118), t253163, uint32_t(1)); }); }); Value a2_102055 = ({ const Value t253164 = w_102052; ({ const Value t253165[] = {s2_102053}; invoke(t253164, NM(427), SITE(163119), t253165, uint32_t(1)); }); }); Value height_102056 = Value(function(w17908, "height", 1, {s2_102053, H6_102054, w_102052}, 2));
return ({ const Value t253166 = global(NM(50), SITE(163120)); ({ const Value t253167[] = {({ const Value t253168 = global(NM(50), SITE(163121)); ({ const Value t253169[] = {({ const Value t253170 = get(w_102052, NM(1009), SITE(163122)); truthy(t253170) ? t253170 : w_102052; })}; invoke(t253168, NM(1513), SITE(163123), t253169, uint32_t(1)); }); }), made(SHAPE(2435), {a2_102055, H6_102054, height_102056, Value(function(w17909, "heading", 0, {a2_102055}, 2)), Value(function(w17910, "lanes", 0, {}, 2)), Value(function(w17911, "blind", 0, {}, 2)), Value(function(w17912, "wires", 0, {}, 2)), null, null, Value(function(w17913, "list", 3, {w_102052}, 2)), Value(function(w17914, "at", 2, {w_102052, height_102056, a2_102055, s2_102053, H6_102054, self}, 2))})}; invoke(t253166, NM(443), SITE(163124), t253167, uint32_t(2)); }); });
}
// grips 154248
Value w18102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_103017 = c[0]; 
Value w_103018 = get(self, NM(144), SITE(165572)); Value h4_103019 = ({ Value t255672; t255672 = ({ const Value t255673 = get(self, NM(2293), SITE(165573)); if (t255673.none()) goto L255671; get(t255673, NM(1297), SITE(165574)); }); L255671: t255672; }); Value s2_103020 = get(self, NM(1798), SITE(165575));
if (truthy(({ const bool t255674 = !truthy(w_103018); t255674 ? Value(t255674) : get(get(w_103018, NM(78), SITE(165576)), NM(874), SITE(165577)); }))) {
return Value(0.0);
}
Value q2_103021 = ({ const Value t255675 = w_103018; ({ const Value t255676[] = {s2_103020}; invoke(t255675, NM(141), SITE(165578), t255676, uint32_t(1)); }); });
if (truthy(({ const bool t255686 = (less(side7_103017, Value((({ double t255678 = G.OURS_233; (t255678 - num(({ const Value t255677[] = {q2_103021}; call(G.nearOf_242, undefined, t255677, uint32_t(1)); }))); }) - 0.5)), 1) || less(side7_103017, Value((({ double t255680 = G.OURS_233; (t255680 - num(({ const Value t255679[] = {q2_103021}; call(G.farOf_243, undefined, t255679, uint32_t(1)); }))); }) + 0.5)), 0)); t255686 ? Value(t255686) : ({ const Value t255681 = regex(TX(14332), ""); ({ const Value t255682[] = {({ const Value t255685 = ({ const Value t255683 = w_103018; ({ const Value t255684[] = {s2_103020}; invoke(t255683, NM(66), SITE(165579), t255684, uint32_t(1)); }); }); truthy(t255685) ? t255685 : TX(2); })}; invoke(t255681, NM(225), SITE(165580), t255682, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_103019) ? ({ double t255696 = ({ double t255693 = ({ double t255690 = (1.0 - (0.55 * num(({ const Value t255687 = get(h4_103019, NM(508), SITE(165581)); truthy(t255687) ? t255687 : Value(0.0); })))); (t255690 * (1.0 - num(({ const Value t255688[] = {Value(((num(({ const Value t255689 = get(h4_103019, NM(2958), SITE(165582)); truthy(t255689) ? t255689 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp27_4834, undefined, t255688, uint32_t(1)); })))); }); (t255693 * (1.0 - num(({ const Value t255691[] = {Value(((num(({ const Value t255692 = get(h4_103019, NM(2931), SITE(165583)); truthy(t255692) ? t255692 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp27_4834, undefined, t255691, uint32_t(1)); })))); }); (t255696 * (1.0 - (0.8 * num(({ const Value t255694[] = {({ const Value t255695 = get(h4_103019, NM(204), SITE(165584)); truthy(t255695) ? t255695 : Value(0.0); })}; call(G.clamp27_4834, undefined, t255694, uint32_t(1)); }))))); }) : 1.0));
}
// put7 154759
Value f18156(Value x03_103321, double x12_103322, double y2_103323, Value L3_103324_p, Value soft9_103185, Value x_103162, Box* pour_103201, Box* fuel2_103202, Box* level2_103204) { Box* L3_103324 = box(L3_103324_p); 
(void)(L3_103324->v = ({ const Value t256807 = L3_103324->v; ({ const Value t256808[] = {Value(function(w18157, "", 1, {}, 2))}; invoke(t256807, NM(52), SITE(166998), t256808, uint32_t(1)); }); }));

while ((less(lengthOf(L3_103324->v, SITE(166999)), Value(1.0), 1) && ({ Value t256809 = f18158(L3_103324, x_103162); less(t256809, Value((x12_103322 - num(x03_103321))), 1); }))) {
{
Box* k_103332 = box(Value(0.0));
(void)({ const Value t256810 = L3_103324->v; ({ const Value t256811[] = {Value(function(w18160, "", 2, {Value(reinterpret_cast<uint64_t>(L3_103324), 0), Value(reinterpret_cast<uint64_t>(k_103332), 0)}, 2))}; invoke(t256810, NM(21), SITE(167000), t256811, uint32_t(1)); }); });
(void)({ const Value t256812 = L3_103324->v; ({ const Value t256813[] = {k_103332->v, Value(1.0)}; invoke(t256812, NM(333), SITE(167001), t256813, uint32_t(2)); }); });
}
}
if (({ Value t256814 = f18158(L3_103324, x_103162); less(t256814, Value((x12_103322 - num(x03_103321))), 1); })) {
return undefined;
}
double n3_103326 = (num(lengthOf(L3_103324->v, SITE(167002))) - 1.0); double gap3_103327 = ((n3_103326 > 0.0) ? (({ double t256817 = (x12_103322 - num(x03_103321)); (t256817 - num(({ const Value t256815 = L3_103324->v; ({ const Value t256816[] = {Value(function(w18161, "", 2, {x_103162}, 2)), Value(0.0)}; invoke(t256815, NM(459), SITE(167003), t256816, uint32_t(2)); }); }))); }) / n3_103326) : 0.0);
Box* X_103328 = box(x03_103321);
(void)({ const Value t256818 = L3_103324->v; ({ const Value t256819[] = {Value(function(w18162, "", 2, {soft9_103185, x_103162, Value(n3_103326), Value(x12_103322), Value(y2_103323), Value(reinterpret_cast<uint64_t>(X_103328), 0), Value(reinterpret_cast<uint64_t>(pour_103201), 0), Value(reinterpret_cast<uint64_t>(fuel2_103202), 0), Value(reinterpret_cast<uint64_t>(level2_103204), 0), Value(reinterpret_cast<uint64_t>(L3_103324), 0), Value(gap3_103327)}, 2))}; invoke(t256818, NM(21), SITE(167004), t256819, uint32_t(1)); }); });
return undefined;
}
// ask 156817
Value w18330(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8894), TX(14624), TX(14625)}), listed({TX(14626), TX(14627), TX(14628)})})});
}
// log 156864
Value w18346(const Call& c) { (void)c;     Value x_103944 = c[0]; Value k_103945 = c[1]; 
return (equal(k_103945, TX(3274)) ? TX(14691) : TX(14692));
}
// lines 156902
Value w18358(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14726)}), listed({TX(3210), TX(14727), TX(14681)}), listed({TX(3210), TX(14728), TX(14681)}), listed({TX(2), TX(14729)})});
}
// ask 157210
Value w18457(const Call& c) { Globals& G = *now_; (void)c;     Value x_104038 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t258375[] = {x_104038}; call(G.know_4895, undefined, t258375, uint32_t(1)); })) ? listed({TX(3723), TX(15099), TX(15100)}) : listed({TX(15101), TX(15102), TX(15103)})), listed({TX(8893), TX(15104), TX(15105)})})});
}
// then 157516
Value w18535(const Call& c) { (void)c;     Value x_104130 = c[0]; Value k_104131 = c[1]; 
return (equal(k_104131, TX(3002)) ? listed({listed({TX(1446), TX(15006)}), listed({TX(2), TX(15462)}), listed({TX(2499), TX(15463), TX(14767)}), listed({TX(2), (truthy(get(get(x_104130, NM(196), SITE(168576)), NM(272), SITE(168577))) ? TX(15464) : (equal(get(get(get(x_104130, NM(77), SITE(168573)), NM(2039), SITE(168574)), NM(75), SITE(168575)), TX(3009)) ? TX(15465) : TX(15466)))}), listed({TX(2499), (truthy(get(get(x_104130, NM(196), SITE(168581)), NM(272), SITE(168582))) ? TX(15467) : (equal(get(get(get(x_104130, NM(77), SITE(168578)), NM(2039), SITE(168579)), NM(75), SITE(168580)), TX(3009)) ? TX(15468) : TX(15469))), TX(13853)}), listed({TX(2499), TX(14918), TX(15470)}), listed({TX(1446), TX(1464)}), listed({TX(2), TX(15471)})}) : (equal(k_104131, TX(2528)) ? listed({listed({TX(2499), TX(15472), TX(14767)}), listed({TX(2), TX(15473)})}) : (equal(k_104131, TX(8661)) ? listed({listed({TX(2499), TX(15474), TX(13853)})}) : listed({listed({TX(2499), TX(15475), TX(13853)}), listed({TX(2), TX(15476)})}))));
}
// spell2 158382
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104432 = c[0]; Value car3_104433 = c[1]; Value x_104434 = c[2]; Value t258917 = c[3]; if (t258917.undef()) t258917 = Value(true); Value sum5_104435 = t258917; 
Value w_104436 = ({ const Value t258918[] = {get(x_104434, NM(196), SITE(168925)), get(car3_104433, NM(135), SITE(168926))}; call(G.faultOf_4960, undefined, t258918, uint32_t(2)); });
if (!truthy(get(x_104434, NM(1932), SITE(168927)))) {
return (truthy(get(x_104434, NM(1952), SITE(168930))) ? get(w_104436, NM(154), SITE(168928)) : get(w_104436, NM(2129), SITE(168929)));
}
Value p_104437 = ({ const Value t258927 = sum5_104435; !truthy(t258927) ? t258927 : ({ const Value t258919 = global(NM(14), SITE(168931)); ({ Arr* t258920 = array(1); spread(t258920, ({ const Value t258925 = ({ const Value t258923 = ({ const Value t258921 = listed({TX(2930), TX(2931)}); ({ const Value t258922[] = {Value(function(w18724, "", 1, {s2_104432, car3_104433, x_104434}, 2))}; invoke(t258921, NM(16), SITE(168932), t258922, uint32_t(1)); }); }); ({ const Value t258924[] = {Value(function(w18725, "", 1, {}, 2))}; invoke(t258923, NM(52), SITE(168933), t258924, uint32_t(1)); }); }); ({ const Value t258926[] = {Value(function(w18726, "", 1, {}, 2))}; invoke(t258925, NM(16), SITE(168934), t258926, uint32_t(1)); }); })); const Value t258920r = invoke(t258919, NM(302), SITE(168935), t258920->a, uint32_t(t258920->n)); keep(t258920); t258920r; }); }); });
return add(({ Value t258929 = get(w_104436, NM(64), SITE(168936)); add(t258929, (truthy(p_104437) ? glue({TX(15557), ({ const Value t258928[] = {p_104437}; call(G.money_4917, undefined, t258928, uint32_t(1)); })}) : TX(2))); }), TX(2846));
}
// few 158733
Value w18761(const Call& c) { (void)c;     Value s2_104492 = c[0]; Value t259044 = c[1]; if (t259044.undef()) t259044 = Value(4.0); Value n3_104493 = t259044; 
return made(SHAPE(2525), {TX(3219), n3_104493, glue({TX(15569), n3_104493, TX(15570)})});
}
// function 158819
Value w18840(const Call& c) { (void)c;     Value x_104554 = c[0]; 
return Value(!truthy(get(x_104554, NM(1932), SITE(169121))));
}
// function 159162
Value w18892(const Call& c) { (void)c;     Value x_104672 = c[0]; 
return get(x_104672, NM(1952), SITE(169428));
}
// k 159796
bool f18976(Value i_104897) { Globals& G = *now_; 
return ((!truthy(({ const Value t260439 = listed({TX(3070), TX(1215)}); ({ const Value t260440[] = {({ Value t260442; t260442 = ({ const Value t260443 = element(G.CARS4_4928, i_104897); if (t260443.none()) goto L260441; get(t260443, NM(56), SITE(170104)); }); L260441: t260442; })}; invoke(t260439, NM(292), SITE(170105), t260440, uint32_t(1)); }); })) && !equal(({ Value t260445; t260445 = ({ const Value t260446 = element(G.CARS4_4928, i_104897); if (t260446.none()) goto L260444; get(t260446, NM(119), SITE(170106)); }); L260444: t260445; }), TX(2423))) && !equal(({ Value t260448; t260448 = ({ const Value t260449 = element(G.CARS4_4928, i_104897); if (t260449.none()) goto L260447; get(t260449, NM(119), SITE(170107)); }); L260447: t260448; }), TX(3075)));
}
// ch 160864
Value w19028(const Call& c) { (void)c;     Value label2_105006 = c[0]; Value d_105007 = c[1]; Value t260662 = c[2]; if (t260662.undef()) t260662 = Value(object()); Value x_105008 = t260662; 
return ({ Obj* t260663 = object(7); t260663->put(NM(2009), label2_105006); t260663->put(NM(949), d_105007); t260663->put(NM(495), TX(2)); t260663->put(NM(496), Value(0.0)); t260663->put(NM(2013), Value(0.0)); t260663->put(NM(879), TX(2)); copyInto(t260663, x_105008); Value{t260663}; });
}
// function 160896
Value w19043(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105023 = c.fn->held_()[0]; const Value refs_105027 = c.fn->held_()[1];  Value x_105041 = c[0]; 
return ({ const Value t260814[] = {get(get(x_105041, NM(581), SITE(170496)), NM(64), SITE(170497)), listed({TX(3664), get(x_105041, NM(158), SITE(170498))}), made(SHAPE(2549), {({ const Value t260816 = glue({get(get(x_105041, NM(581), SITE(170499)), NM(37), SITE(170500)), TX(220), ({ const Value t260815[] = {get(x_105041, NM(581), SITE(170501)), s2_105023}; call(G.paid_5179, undefined, t260815, uint32_t(2)); })}); invoke(t260816, NM(1086), SITE(170502), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t260817 = global(NM(14), SITE(170503)); ({ Arr* t260818 = array(1); spread(t260818, ({ Arr* t260819 = array(2); spread(t260819, ({ const Value t260824 = ({ const Value t260822 = ({ const Value t260820 = refs_105027; ({ const Value t260821[] = {Value(function(w19044, "", 1, {s2_105023, x_105041}, 2))}; invoke(t260820, NM(16), SITE(170504), t260821, uint32_t(1)); }); }); ({ const Value t260823[] = {Value(function(w19045, "", 1, {}, 2))}; invoke(t260822, NM(52), SITE(170505), t260823, uint32_t(1)); }); }); ({ const Value t260825[] = {Value(function(w19046, "", 1, {}, 2))}; invoke(t260824, NM(16), SITE(170506), t260825, uint32_t(1)); }); })); t260819->push(Value((truthy(get(get(x_105041, NM(581), SITE(170507)), NM(937), SITE(170508))) ? 0.0 : 1000000000.0))); Value{t260819}; })); const Value t260818r = invoke(t260817, NM(302), SITE(170509), t260818->a, uint32_t(t260818->n)); keep(t260818); t260818r; }); })), 1000000000.0))})}; call(G.go_5175, undefined, t260814, uint32_t(3)); });
}
// function 160968
Value w19074(const Call& c) { Globals& G = *now_; (void)c;     Value k_105119 = c[0]; 
return ({ const Value t261264[] = {element(({ const Value t261265 = G.ROADDO_5058; ({ const Value t261266[] = {Value(function(w19075, "", 1, {k_105119}, 2))}; invoke(t261265, NM(370), SITE(170955), t261266, uint32_t(1)); }); }), 1.0)}; call(G.low6_4992, undefined, t261264, uint32_t(1)); });
}
// function 160980
Value w19088(const Call& c) { (void)c;     Value x_105141 = c[0]; Value y_105142 = c[1]; 
return Value(({ Value t261365 = element(y_105142, 1.0); (num(t261365) - num(element(x_105141, 1.0))); }));
}
// count 161337
Value w19219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105400 = c[0]; Value t_105401 = c[1]; 
if (truthy(({ const bool t262398 = (({ Value t262391 = ({ const Value t262390 = global(NM(1058), SITE(172151)); invoke(t262390, NM(966), SITE(172152), nullptr, uint32_t(0)); }); (num(t262391) - num(get(get(get(self, NM(3587), SITE(172153)), NM(631), SITE(172154)), NM(2373), SITE(172155)))); }) < 1200.0); t262398 ? Value(t262398) : ({ const Value t262397 = ({ const Value t262393 = get(r_105400, NM(428), SITE(172156)); !truthy(t262393) ? t262393 : Value(({ Value t262392 = get(r_105400, NM(3980), SITE(172157)); equal(t262392, ({ 0.0; undefined; })); })); }); !truthy(t262397) ? t262397 : Value((std::fabs(({ Value t262396 = get(t_105401, NM(2426), SITE(172158)); (num(t262396) - num(({ const Value t262394 = self; ({ const Value t262395[] = {r_105400}; invoke(t262394, NM(457), SITE(172159), t262395, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_105402 = (({ Value t262400 = get(r_105400, NM(3980), SITE(172162)); equal(t262400, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t262399 = get(t_105401, NM(2426), SITE(172160)); (num(t262399) - num(get(r_105400, NM(3980), SITE(172161)))); }));
if ((d_105402 < 0.0)) {
(void)({ const Value t262401 = r_105400; const Value t262403 = get(t262401, NM(2125), SITE(172163)); const double t262404 = (num(t262403) - d_105402); set(t262401, NM(2125), Value(t262404), SITE(172164)); t262404; });
} else {
(void)({ const Value t262405 = r_105400; const Value t262407 = get(t262405, NM(2124), SITE(172165)); const Value t262408 = add(t262407, Value(d_105402)); set(t262405, NM(2124), t262408, SITE(172166)); t262408; });
}
(void)({ const Value t262409 = get(t_105401, NM(2426), SITE(172167)); set(r_105400, NM(3980), t262409, SITE(172168)); t262409; });
return undefined;
}
// function 162040
Value w19274(const Call& c) { (void)c;   const Value c2_105523 = c.fn->held_()[0];  Value p_105524 = c[0]; 
return ({ const Value t262699 = p_105524; ({ const Value t262700[] = {Value(0.19), Value(0.19), Value(function(w19275, "", 1, {c2_105523}, 2))}; invoke(t262699, NM(447), SITE(172567), t262700, uint32_t(3)); }); });
}
// function 163470
Value w19470(const Call& c) { (void)c;     Value c2_105993 = c[0]; 
return ({ const Value t263896 = c2_105993; ({ const Value t263897[] = {TX(3986), Value(function(w19471, "", 1, {c2_105993}, 2))}; invoke(t263896, NM(2264), SITE(173551), t263897, uint32_t(2)); }); });
}
// homeOf 163932
Value w19593(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5362;
}
// HALF 163948
Value w19604(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5335);
}
// function 164012
Value w19630(const Call& c) { (void)c;   const Value d_106266 = c.fn->held_()[0];  Value q2_106274 = c[0]; 
return Value((num(q2_106274) * (0.2 + (0.8 * num(d_106266)))));
}
// function 164377
Value w19639(const Call& c) { (void)c;     Value c2_106299 = c[0]; 
if (!equal(get(get(c2_106299, NM(663), SITE(174181)), NM(956), SITE(174182)), TX(3360))) {
return undefined;
}
const Value t264677 = get(c2_106299, NM(549), SITE(174183)); needObject(t264677); Value k_106300 = get(t264677, NM(158), SITE(174184)); Value B13_106301 = get(t264677, NM(113), SITE(174185)); Value w_106302 = get(t264677, NM(4), SITE(174186)); double L3_106303 = (num(w_106302) / num(k_106300)); double S03_106304 = (L3_106303 * 0.1); double T03_106305 = (L3_106303 * 0.56); Value u_106306 = ({ const Value t264678 = get(get(c2_106299, NM(77), SITE(174187)), NM(1133), SITE(174188)); truthy(t264678) ? t264678 : Value(0.0); });
if (truthy(u_106306)) {
(void)({ const Value t264679 = get(c2_106299, NM(236), SITE(174189)); ({ const Value t264680[] = {Value(0.0), B13_106301, Value(function(w19640, "", 1, {Value(S03_106304), u_106306, c2_106299}, 2))}; invoke(t264679, NM(53), SITE(174190), t264680, uint32_t(3)); }); });
}
if (({ Value t264681 = get(get(c2_106299, NM(77), SITE(174191)), NM(1757), SITE(174192)); !equal(t264681, ({ 0.0; undefined; })); })) {
(void)({ const Value t264682 = get(c2_106299, NM(236), SITE(174193)); ({ const Value t264683[] = {Value(((T03_106305 + 0.1) * num(k_106300))), Value((num(B13_106301) - (2.4 * num(k_106300)))), Value(function(w19641, "", 1, {c2_106299}, 2))}; invoke(t264682, NM(53), SITE(174194), t264683, uint32_t(3)); }); });
}
return undefined;
}
// function 164443
Value w19654(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106353 = c[0]; 
const Value t264789 = c2_106353; needObject(t264789); Value x_106354 = get(t264789, NM(7), SITE(174299)); Value V4_106355 = get(t264789, NM(549), SITE(174300)); Value s2_106356 = get(t264789, NM(77), SITE(174301)); Value t_106357 = get(t264789, NM(147), SITE(174302)); const Value t264790 = V4_106355; needObject(t264790); Value w_106358 = get(t264790, NM(4), SITE(174303)); Value y_106359 = get(t264790, NM(8), SITE(174304));
if (equal(get(s2_106356, NM(508), SITE(174305)), Value(1.0))) {
{
(void)({ const Value t264791 = TX(16615); set(x_106354, NM(173), t264791, SITE(174306)); t264791; });
(void)({ const double t264792 = 1.0; set(x_106354, NM(177), Value(t264792), SITE(174307)); t264792; });
(void)({ const Value t264793 = x_106354; invoke(t264793, NM(174), SITE(174308), nullptr, uint32_t(0)); });
{ double n3_106361 = 0.0;
for (; (n3_106361 < 60.0); (n3_106361 = (n3_106361 + 1.0))) {
{
double a2_106362 = ({ double t264795 = ((Jmod((n3_106361 * 61.0), 100.0) / 100.0) * num(w_106358)); (t264795 + (Jmod(n3_106361, 7.0) * 3.0)); }); double b_106363 = Jmod(({ double t264797 = ((Jmod((n3_106361 * 37.0), 100.0) / 100.0) * num(y_106359)); (t264797 + ({ double t264796 = (num(t_106357) * 6.0); (t264796 * num(get(V4_106355, NM(158), SITE(174309)))); })); }), num(y_106359));
(void)({ const Value t264798 = x_106354; ({ const Value t264799[] = {Value(a2_106362), Value(b_106363)}; invoke(t264798, NM(181), SITE(174310), t264799, uint32_t(2)); }); });
(void)({ const Value t264800 = x_106354; ({ const Value t264801[] = {Value((a2_106362 - 2.0)), Value((b_106363 + (0.16 * num(get(V4_106355, NM(158), SITE(174311))))))}; invoke(t264800, NM(180), SITE(174312), t264801, uint32_t(2)); }); });
}
} }
(void)({ const Value t264802 = x_106354; invoke(t264802, NM(178), SITE(174313), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_106356, NM(508), SITE(174314)), Value(2.0))) {
{
(void)({ const Value t264803 = TX(3819); set(x_106354, NM(25), t264803, SITE(174315)); t264803; });
{ double n3_106364 = 0.0;
for (; (n3_106364 < 50.0); (n3_106364 = (n3_106364 + 1.0))) {
{
double a2_106365 = Jmod(num(add(Value(({ double t264806 = ((Jmod((n3_106364 * 61.0), 100.0) / 100.0) * num(w_106358)); (t264806 + (9.0 * std::sin(({ double t264805 = (num(t_106357) * 0.8); (t264805 + n3_106364); })))); })), w_106358)), num(w_106358)); double b_106366 = Jmod(({ double t264809 = ((Jmod((n3_106364 * 37.0), 100.0) / 100.0) * num(y_106359)); (t264809 + ({ double t264808 = ({ double t264807 = (num(t_106357) * 0.7); (t264807 * num(get(V4_106355, NM(158), SITE(174316)))); }); (t264808 * (1.0 + (Jmod(n3_106364, 3.0) * 0.25))); })); }), num(y_106359));
(void)({ const Value t264810 = x_106354; ({ const Value t264811[] = {Value(a2_106365), Value(b_106366), Value(2.0), Value(2.0)}; invoke(t264810, NM(44), SITE(174317), t264811, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_106356, NM(508), SITE(174318)), Value(3.0))) {
{
(void)({ const Value t264812 = TX(16616); set(x_106354, NM(25), t264812, SITE(174319)); t264812; });
(void)({ const Value t264813 = x_106354; ({ const Value t264814[] = {Value(0.0), Value(0.0), w_106358, get(V4_106355, NM(197), SITE(174320))}; invoke(t264813, NM(44), SITE(174321), t264814, uint32_t(4)); }); });
}
}
Value d_106360 = ({ const Value t264815[] = {({ const Value t264816 = get(s2_106356, NM(127), SITE(174322)); !t264816.none() ? t264816 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t264815, uint32_t(1)); });
if (less(d_106360, Value(0.5), 0)) {
{
(void)({ const Value t264818 = glue({TX(16617), Value(({ double t264817 = (equal(get(get(c2_106353, NM(663), SITE(174323)), NM(956), SITE(174324)), TX(3360)) ? 0.06 : 0.34); (t264817 * (1.0 - (num(d_106360) * 2.0))); })), TX(21)}); set(x_106354, NM(25), t264818, SITE(174325)); t264818; });
(void)({ const Value t264819 = x_106354; ({ const Value t264820[] = {Value(0.0), Value(0.0), w_106358, y_106359}; invoke(t264819, NM(44), SITE(174326), t264820, uint32_t(4)); }); });
}
}
return undefined;
}
// machine 164536
Value w19670(const Call& c) { (void)c;     Value p_106384 = c[0]; Value t_106385 = c[1]; Value t264855 = c[2]; if (t264855.undef()) t264855 = Value(object()); Value s2_106386 = t264855; 
double j_106387 = (truthy(get(s2_106386, NM(1616), SITE(174354))) ? (std::sin((num(t_106385) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t264856 = p_106384; ({ const Value t264857[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t264856, NM(330), SITE(174355), t264857, uint32_t(3)); }); });
(void)({ const Value t264858 = p_106384; ({ const Value t264859[] = {add(({ const Value t264860 = get(s2_106386, NM(4015), SITE(174356)); truthy(t264860) ? t264860 : Value(0.0); }), Value(j_106387)), Value(0.0), Value(function(w19671, "", 1, {t_106385, s2_106386}, 2))}; invoke(t264858, NM(447), SITE(174357), t264859, uint32_t(3)); }); });
return undefined;
}
// S21 166770
Value w19936(const Call& c) { Globals& G = *now_; (void)c;     Value t_107093 = c[0]; Value a2_107094 = c[1]; Value b_107095 = c[2]; 
return ({ const Value t266822[] = {Value(({ double t266823 = (num(t_107093) - num(a2_107094)); (t266823 / (num(b_107095) - num(a2_107094))); }))}; call(G.ease18_5457, undefined, t266822, uint32_t(1)); });
}
// on8 166771
Value w19937(const Call& c) { (void)c;     Value t_107096 = c[0]; Value a2_107097 = c[1]; Value b_107098 = c[2]; 
return Value((less(t_107096, a2_107097, 3) && less(t_107096, b_107098, 0)));
}
// function 167579
Value w19999(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107248 = c[0]; 
Value w_107249 = ({ const Value t267082[] = {TX(2929), get(get(c2_107248, NM(663), SITE(175789)), NM(465), SITE(175790))}; construct(G.Way2_5242, t267082, uint32_t(2)); });
(void)({ const Value t267091 = ({ const Value t267089 = ({ const Value t267087 = ({ const Value t267085 = ({ const Value t267083 = w_107249; ({ const Value t267084[] = {Value(1.0)}; invoke(t267083, NM(674), SITE(175791), t267084, uint32_t(1)); }); }); ({ const Value t267086[] = {TX(64), Value(7.0), made(SHAPE(921), {made(SHAPE(2686), {Value(0.1), Value(0.75)})})}; invoke(t267085, NM(949), SITE(175792), t267086, uint32_t(3)); }); }); ({ const Value t267088[] = {TX(983), Value(0.8)}; invoke(t267087, NM(949), SITE(175793), t267088, uint32_t(2)); }); }); ({ const Value t267090[] = {TX(729), Value(2.0)}; invoke(t267089, NM(949), SITE(175794), t267090, uint32_t(2)); }); }); invoke(t267091, NM(75), SITE(175795), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107249, NM(147), SITE(175796)), listed({listed({Value(8.0), TX(2929), TX(16879)})}), listed({listed({Value(0.98), TX(1063), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1063), Value(0.0), Value(0.2)})}), Value(function(w20000, "at", 1, {w_107249, c2_107248}, 2))});
}
// function 167729
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107383 = c[0]; 
const Value t267423 = c2_107383; needObject(t267423); Value P15_107384 = get(t267423, NM(663), SITE(176070)); Value k_107385 = ({ const Value t267424[] = {TX(1000), Value((num(get(P15_107384, NM(12), SITE(176071))) - 0.5))}; construct(G.Way2_5242, t267424, uint32_t(2)); }); Value h4_107386 = ({ const Value t267425[] = {TX(2931), get(P15_107384, NM(465), SITE(176072))}; construct(G.Way2_5242, t267425, uint32_t(2)); }); Value x_107387 = add(get(P15_107384, NM(2236), SITE(176073)), Value(0.45));
(void)({ const Value t267434 = ({ const Value t267432 = ({ const Value t267430 = ({ const Value t267428 = ({ const Value t267426 = k_107385; ({ const Value t267427[] = {add(x_107387, Value(0.25)), Value(1.1)}; invoke(t267426, NM(945), SITE(176074), t267427, uint32_t(2)); }); }); ({ const Value t267429[] = {Value((-1.0))}; invoke(t267428, NM(674), SITE(176075), t267429, uint32_t(1)); }); }); ({ const Value t267431[] = {TX(4125), Value(1.4), made(SHAPE(921), {made(SHAPE(970), {listed({Value(0.34), Value(0.18)})})})}; invoke(t267430, NM(949), SITE(176076), t267431, uint32_t(3)); }); }); ({ const Value t267433[] = {get(P15_107384, NM(4031), SITE(176077)), Value(1.1), made(SHAPE(121), {TX(664), TX(3952)})}; invoke(t267432, NM(945), SITE(176078), t267433, uint32_t(3)); }); }); ({ const Value t267435[] = {Value(1.0)}; invoke(t267434, NM(674), SITE(176079), t267435, uint32_t(1)); }); });
Value t0_107388 = get(k_107385, NM(147), SITE(176080));
(void)({ const Value t267442 = ({ const Value t267440 = ({ const Value t267438 = ({ const Value t267436 = k_107385; ({ const Value t267437[] = {TX(3977), Value(3.2), made(SHAPE(2660), {TX(664), TX(3952), made(SHAPE(2698), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t267436, NM(949), SITE(176081), t267437, uint32_t(3)); }); }); ({ const Value t267439[] = {add(x_107387, Value(0.25)), Value(1.2), made(SHAPE(121), {TX(664), TX(3952)})}; invoke(t267438, NM(945), SITE(176082), t267439, uint32_t(3)); }); }); ({ const Value t267441[] = {Value((num(get(P15_107384, NM(12), SITE(176083))) - 0.5)), Value(1.2)}; invoke(t267440, NM(945), SITE(176084), t267441, uint32_t(2)); }); }); ({ const Value t267443[] = {Value(1.0)}; invoke(t267442, NM(75), SITE(176085), t267443, uint32_t(1)); }); });
(void)({ const Value t267450 = ({ const Value t267448 = ({ const Value t267446 = ({ const Value t267444 = h4_107386; ({ const Value t267445[] = {Value((num(t0_107388) - 0.4))}; invoke(t267444, NM(962), SITE(176086), t267445, uint32_t(1)); }); }); ({ const Value t267447[] = {Value((-1.0))}; invoke(t267446, NM(674), SITE(176087), t267447, uint32_t(1)); }); }); ({ const Value t267449[] = {TX(807), Value(3.8)}; invoke(t267448, NM(949), SITE(176088), t267449, uint32_t(2)); }); }); invoke(t267450, NM(75), SITE(176089), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(k_107385, NM(147), SITE(176090)), listed({listed({Value((num(t0_107388) - 0.2)), TX(1000), TX(16900)}), listed({add(t0_107388, Value(2.0)), TX(2931), TX(16901)})}), Value(array()), Value(function(w20046, "at", 1, {h4_107386, k_107385}, 2))});
}
// function 167853
Value w20092(const Call& c) { (void)c;      
return Value(1.0);
}
// HOST 168573
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107710 = c[0]; 
return (truthy(element(G.OWN9_5440, room8_107710)) ? get(element(G.OWN9_5440, room8_107710), NM(2245), SITE(176966)) : room8_107710);
}
// S37 168884
Value w20222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_107832 = c[0]; Value t269020 = c[1]; if (t269020.undef()) t269020 = Value(0.0); Value dB_107833 = t269020; Value t269021 = c[2]; if (t269021.undef()) t269021 = Value(function(w20223, "due2", 0, {}, 2)); Value due2_107834 = t269021; 
return ({ Value t269023; t269023 = ({ const Value t269024 = get(self, NM(2245), SITE(177579)); const Value t269025 = get(t269024, NM(2171), SITE(177580)); if (t269025.none()) goto L269022; ({ const Value t269026[] = {k_107832, dB_107833, ({ const Value t269027 = self; ({ const Value t269028[] = {get(self, NM(4052), SITE(177581))}; invoke(t269027, NM(2066), SITE(177582), t269028, uint32_t(1)); }); }), due2_107834, null, Value(object())}; call(t269025, t269024, t269026, uint32_t(6)); }); }); L269022: t269023; });
}
// function 169025
Value w20244(const Call& c) { (void)c;   const Value G17_107880 = c.fn->held_()[0]; const double up6_107888 = num(c.fn->held_()[1]);  Value p2_107932 = c[0]; 
for (Walk t269447(get(G17_107880, NM(1748), SITE(177986))); t269447.next();) { Value m3_107933 = t269447.now();
(void)({ const Value t269448 = p2_107932; ({ const Value t269449[] = {m3_107933, Value(0.0), Value(function(w20245, "", 1, {Value(up6_107888), G17_107880}, 2))}; invoke(t269448, NM(447), SITE(177987), t269449, uint32_t(3)); }); });
}
return undefined;
}
// function 169493
Value w20334(const Call& c) { (void)c;   const Value p2_108178 = c.fn->held_()[0];  Value s2_108179 = c[0]; Value n3_108180 = c[1]; 
return ({ const Value t270086 = p2_108178; ({ const Value t270087[] = {s2_108179, Value(0.0), Value((0.19 - (num(n3_108180) * 0.11))), Value(0.085), TX(16986), TX(11), Value(600.0)}; invoke(t270086, NM(147), SITE(178643), t270087, uint32_t(7)); }); });
}
// puff2 169724
Value w20381(const Call& c) { (void)c;     Value x_108285 = c[0]; Value X_108286 = c[1]; Value Y_108287 = c[2]; Value r_108288 = c[3]; Value col_108289 = c[4]; Value a2_108290 = c[5]; 
Value G17_108291 = ({ const Value t270236 = x_108285; ({ const Value t270237[] = {X_108286, Y_108287, Value(0.0), X_108286, Y_108287, Value(Jmax(1.0, num(r_108288)))}; invoke(t270236, NM(42), SITE(178761), t270237, uint32_t(6)); }); });
(void)({ const Value t270238 = G17_108291; ({ const Value t270239[] = {Value(0.0), glue({TX(89), element(col_108289, 0.0), TX(1), element(col_108289, 1.0), TX(1), element(col_108289, 2.0), TX(1), a2_108290, TX(21)})}; invoke(t270238, NM(43), SITE(178762), t270239, uint32_t(2)); }); });
(void)({ const Value t270240 = G17_108291; ({ const Value t270241[] = {Value(1.0), glue({TX(89), element(col_108289, 0.0), TX(1), element(col_108289, 1.0), TX(1), element(col_108289, 2.0), TX(277)})}; invoke(t270240, NM(43), SITE(178763), t270241, uint32_t(2)); }); });
(void)({ const Value t270242 = G17_108291; set(x_108285, NM(25), t270242, SITE(178764)); t270242; });
(void)({ const Value t270243 = x_108285; ({ const Value t270244[] = {Value((num(X_108286) - num(r_108288))), Value((num(Y_108287) - num(r_108288))), Value((2.0 * num(r_108288))), Value((2.0 * num(r_108288)))}; invoke(t270243, NM(44), SITE(178765), t270244, uint32_t(4)); }); });
return undefined;
}
// at 169905
Value w20398(const Call& c) { (void)c;   const Value was_108344 = c.fn->held_()[0]; const Value own9_108343 = c.fn->held_()[1];  Value t_108345 = c[0]; 
Value r_108346 = ({ const Value t270364[] = {t_108345}; call(was_108344, undefined, t270364, uint32_t(1)); });
(void)({ const Value t270368 = ({ const Value t270366 = ({ const Value t270365 = get(r_108346, NM(2243), SITE(178834)); truthy(t270365) ? t270365 : Value(array()); }); ({ const Value t270367[] = {Value(function(w20399, "", 1, {own9_108343}, 2))}; invoke(t270366, NM(16), SITE(178835), t270367, uint32_t(1)); }); }); set(r_108346, NM(2243), t270368, SITE(178836)); t270368; });
return r_108346;
}
// function 170149
Value w20442(const Call& c) { (void)c;   Box* s2_108423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108423->v = Value(Jmod((num(s2_108423->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// put 170965
Value w20556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_108924 = c[0]; 
(void)({ const Value t271879 = made(SHAPE(2764), {get(d_108924, NM(2078), SITE(179773)), get(d_108924, NM(1774), SITE(179774)), get(d_108924, NM(2015), SITE(179775)), get(d_108924, NM(3478), SITE(179776))}); set(self, NM(232), t271879, SITE(179777)); t271879; });
(void)({ const Value t271880 = get(d_108924, NM(2208), SITE(179778)); set(self, NM(2208), t271880, SITE(179779)); t271880; });
for (Walk t271881(get(d_108924, NM(2208), SITE(179780))); t271881.next();) { Value s2_108925 = t271881.now();
(void)({ Value t271884 = ({ Value t271882 = get(self, NM(4065), SITE(179783)); element(t271882, get(s2_108925, NM(49), SITE(179784))); }); ({ const Value t271883 = glue({TX(13972), get(s2_108925, NM(64), SITE(179781)), TX(17237), get(s2_108925, NM(1855), SITE(179782)), TX(17238)}); set(t271884, NM(2399), t271883, SITE(179785)); t271883; }); });
}
(void)({ const Value t271886 = ({ const Value t271885 = null; set(self, NM(1297), t271885, SITE(179786)); t271885; }); set(self, NM(126), t271886, SITE(179787)); t271886; });
(void)({ const Value t271887 = null; set(self, NM(1336), t271887, SITE(179788)); t271887; });
(void)({ const double t271888 = 0.0; set(self, NM(147), Value(t271888), SITE(179789)); t271888; });
(void)({ const Value t271889 = Value(object()); set(self, NM(3653), t271889, SITE(179790)); t271889; });
(void)({ const bool t271890 = false; set(self, NM(351), Value(t271890), SITE(179791)); t271890; });
(void)({ const Value t271891 = null; set(self, NM(4073), t271891, SITE(179792)); t271891; });
(void)({ const Value t271892 = made(SHAPE(2763), {TX(17230), null, Value(1.0)}); set(self, NM(1154), t271892, SITE(179793)); t271892; });
(void)({ const Value t271893 = made(SHAPE(2762), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1366), t271893, SITE(179794)); t271893; });
(void)({ const Value t271894 = Value(object()); set(self, NM(4074), t271894, SITE(179795)); t271894; });
(void)({ const Value t271895 = null; set(self, NM(957), t271895, SITE(179796)); t271895; });
(void)({ const bool t271896 = true; set(self, NM(1299), Value(t271896), SITE(179797)); t271896; });
(void)({ const Value t271897 = self; invoke(t271897, NM(2009), SITE(179798), nullptr, uint32_t(0)); });
return undefined;
}
// function 171216
Value w20579(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L3_108979 = c.fn->held_()[0]; const bool low9_108971 = truthy(c.fn->held_()[1]); const double l_108975 = num(c.fn->held_()[2]); const double col_108978 = num(c.fn->held_()[3]); const Value h4_108969 = c.fn->held_()[4]; const double foot8_108980 = num(c.fn->held_()[5]);  Value id_108990 = c[0]; Value i_108991 = c[1]; 
Value s2_108992 = get(element(get(self, NM(4065), SITE(180147)), id_108990), NM(22), SITE(180148)); double y02_108993 = (num(get(L3_108979, NM(13), SITE(180149))) - (low9_108971 ? 2.0 : 8.0));
(void)({ const Value t272220 = global(NM(50), SITE(180150)); ({ const Value t272221[] = {s2_108992, made(SHAPE(2768), {add(Value(((l_108975 + (num(i_108991) * col_108978)) + 3.0)), TX(8)), add(Value((col_108978 - 6.0)), TX(8)), add(Value(y02_108993), TX(8)), add(Value((((num(h4_108969) - foot8_108980) - y02_108993) - 2.0)), TX(8))})}; invoke(t272220, NM(443), SITE(180151), t272221, uint32_t(2)); }); });
return undefined;
}
// wall 171255
Value w20587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272271 = self; needObject(t272271); Value L3_109029 = get(t272271, NM(186), SITE(180203)); Value w_109030 = get(t272271, NM(4), SITE(180204)); Value pd_109031 = get(t272271, NM(3853), SITE(180205)); double s2_109032 = ({ double t272272 = (1700.0 / (num(w_109030) * num(pd_109031))); Jmin(t272272, num((truthy(get(self, NM(468), SITE(180207))) ? Value(1.0) : get(L3_109029, NM(2), SITE(180206))))); }); Value c2_109033 = ({ const Value t272273 = self; ({ const Value t272274[] = {Value(((num(w_109030) * num(pd_109031)) * s2_109032)), Value(((num(get(L3_109029, NM(550), SITE(180208))) * num(pd_109031)) * s2_109032))}; invoke(t272273, NM(1523), SITE(180209), t272274, uint32_t(2)); }); }); Value x_109034 = ({ const Value t272275 = c2_109033; ({ const Value t272276[] = {TX(19)}; invoke(t272275, NM(41), SITE(180210), t272276, uint32_t(1)); }); }); Value P15_109035 = get(L3_109029, NM(2727), SITE(180211)); Value R4_109036 = ({ const Value t272277[] = {Value(5.0)}; call(G.rng8_5661, undefined, t272277, uint32_t(1)); }); Value r_109037 = get(L3_109029, NM(435), SITE(180212));
(void)({ const Value t272278 = x_109034; ({ const Value t272279[] = {Value((num(pd_109031) * s2_109032)), Value((num(pd_109031) * s2_109032))}; invoke(t272278, NM(170), SITE(180213), t272279, uint32_t(2)); }); });
(void)({ const Value t272280 = TX(17247); set(x_109034, NM(25), t272280, SITE(180214)); t272280; });
(void)({ const Value t272281 = x_109034; ({ const Value t272282[] = {Value(0.0), Value(0.0), w_109030, get(L3_109029, NM(550), SITE(180215))}; invoke(t272281, NM(44), SITE(180216), t272282, uint32_t(4)); }); });
{ double a2_109047 = 0.0;
for (; less(Value(a2_109047), w_109030, 0); (void)(a2_109047 = ({ double t272283 = a2_109047; (t272283 + (num(r_109037) * 0.11)); }))) {
{
(void)({ const Value t272285 = TX(17248); set(x_109034, NM(25), t272285, SITE(180217)); t272285; });
(void)({ const Value t272286 = x_109034; ({ const Value t272287[] = {Value(a2_109047), Value(0.0), Value((num(r_109037) * 0.05)), get(L3_109029, NM(550), SITE(180218))}; invoke(t272286, NM(44), SITE(180219), t272287, uint32_t(4)); }); });
}
} }
{ double i_109048 = 0.0;
for (; ({ double t272289 = i_109048; (t272289 < ((num(w_109030) * num(get(L3_109029, NM(550), SITE(180220)))) / 900.0)); }); (i_109048 = (i_109048 + 1.0))) {
{
(void)({ const Value t272290 = (less(call(R4_109036, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17249) : TX(17250)); set(x_109034, NM(25), t272290, SITE(180221)); t272290; });
(void)({ const Value t272291 = x_109034; ({ const Value t272292[] = {Value((num(call(R4_109036, undefined, nullptr, uint32_t(0))) * num(w_109030))), Value(({ Value t272293 = call(R4_109036, undefined, nullptr, uint32_t(0)); (num(t272293) * num(get(L3_109029, NM(550), SITE(180222)))); })), Value((2.0 + (5.0 * num(call(R4_109036, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t272291, NM(44), SITE(180223), t272292, uint32_t(4)); }); });
}
} }
double q2_109038 = (num(r_109037) * 0.1); Value y02_109039 = ({ Value t272295 = ({ Value t272294 = get(P15_109035, NM(8), SITE(180224)); add(t272294, get(P15_109035, NM(197), SITE(180225))); }); add(t272295, Value((num(r_109037) * 0.07))); });
(void)({ const Value t272296 = TX(17251); set(x_109034, NM(25), t272296, SITE(180226)); t272296; });
(void)({ const Value t272297 = x_109034; ({ const Value t272298[] = {Value(0.0), y02_109039, w_109030, Value((num(get(L3_109029, NM(550), SITE(180227))) - num(y02_109039)))}; invoke(t272297, NM(44), SITE(180228), t272298, uint32_t(4)); }); });
{ Value y2_109049 = y02_109039; double n3_109050 = 0.0;
for (; ({ Value t272300 = y2_109049; less(t272300, get(L3_109029, NM(550), SITE(180229)), 0); }); (void)(y2_109049 = add(y2_109049, Value(q2_109038))), (n3_109050 = (n3_109050 + 1.0))) {
{ double a2_109051 = (-Jmod((num(w_109030) / 2.0), q2_109038));
for (; less(Value(a2_109051), w_109030, 0); (void)(a2_109051 = (a2_109051 + q2_109038))) {
{
(void)({ const Value t272304 = glue({TX(89), (less(call(R4_109036, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17252) : TX(17253)), TX(1), ({ const Value t272302 = Value((0.12 * num(call(R4_109036, undefined, nullptr, uint32_t(0))))); ({ const Value t272303[] = {Value(3.0)}; invoke(t272302, NM(189), SITE(180230), t272303, uint32_t(1)); }); }), TX(21)}); set(x_109034, NM(25), t272304, SITE(180231)); t272304; });
(void)({ const Value t272305 = x_109034; ({ const Value t272306[] = {Value(a2_109051), y2_109049, Value(q2_109038), Value(q2_109038)}; invoke(t272305, NM(44), SITE(180232), t272306, uint32_t(4)); }); });
(void)({ const Value t272307 = TX(17254); set(x_109034, NM(173), t272307, SITE(180233)); t272307; });
(void)({ const double t272308 = 1.0; set(x_109034, NM(177), Value(t272308), SITE(180234)); t272308; });
(void)({ const Value t272309 = x_109034; ({ const Value t272310[] = {Value(a2_109051), y2_109049, Value(q2_109038), Value(q2_109038)}; invoke(t272309, NM(378), SITE(180235), t272310, uint32_t(4)); }); });
if (!truthy(n3_109050)) {
{
(void)({ const Value t272311 = TX(4183); set(x_109034, NM(25), t272311, SITE(180236)); t272311; });
(void)({ const Value t272312 = x_109034; ({ const Value t272313[] = {Value((a2_109051 + 1.0)), y2_109049, Value((q2_109038 - 2.0)), Value((num(r_109037) * 0.022))}; invoke(t272312, NM(44), SITE(180237), t272313, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_109040 = (num(r_109037) * 0.062); double g_109041 = (num(r_109037) * 0.045);
(void)({ const Value t272314 = TX(16753); set(x_109034, NM(25), t272314, SITE(180238)); t272314; });
(void)({ const Value t272315 = x_109034; ({ const Value t272316[] = {Value((((num(get(P15_109035, NM(7), SITE(180239))) - f3_109040) - g_109041) + 3.0)), Value((((num(get(P15_109035, NM(8), SITE(180240))) - f3_109040) - g_109041) + 4.0)), add(get(P15_109035, NM(4), SITE(180241)), Value((2.0 * (f3_109040 + g_109041)))), add(get(P15_109035, NM(197), SITE(180242)), Value((2.0 * (f3_109040 + g_109041))))}; invoke(t272315, NM(44), SITE(180243), t272316, uint32_t(4)); }); });
(void)({ double t272317 = ((num(get(P15_109035, NM(7), SITE(180244))) - f3_109040) - g_109041); double t272318 = ((num(get(P15_109035, NM(8), SITE(180245))) - f3_109040) - g_109041); Value t272319 = add(get(P15_109035, NM(4), SITE(180246)), Value((2.0 * (f3_109040 + g_109041)))); f20588(Value(t272317), Value(t272318), t272319, add(add(add(get(P15_109035, NM(197), SITE(180247)), Value(f3_109040)), Value(g_109041)), Value(g_109041)), TX(17255), x_109034); });
(void)({ double t272320 = (num(get(P15_109035, NM(7), SITE(180248))) - g_109041); double t272321 = (num(get(P15_109035, NM(8), SITE(180249))) - g_109041); Value t272322 = add(get(P15_109035, NM(4), SITE(180250)), Value((2.0 * g_109041))); f20588(Value(t272320), Value(t272321), t272322, add(get(P15_109035, NM(197), SITE(180251)), Value((2.0 * g_109041))), TX(17256), x_109034); });
(void)({ const Value t272323 = TX(17257); set(x_109034, NM(25), t272323, SITE(180252)); t272323; });
(void)({ const Value t272324 = x_109034; ({ const Value t272325[] = {Value((num(get(P15_109035, NM(7), SITE(180253))) - g_109041)), Value((num(get(P15_109035, NM(8), SITE(180254))) - g_109041)), add(get(P15_109035, NM(4), SITE(180255)), Value((2.0 * g_109041))), Value((g_109041 * 0.35))}; invoke(t272324, NM(44), SITE(180256), t272325, uint32_t(4)); }); });
(void)({ Value t272328 = add(({ Value t272326 = get(P15_109035, NM(7), SITE(180257)); add(t272326, get(P15_109035, NM(4), SITE(180258))); }), Value((g_109041 * 0.22))); Value t272329 = ({ Value t272327 = get(P15_109035, NM(8), SITE(180259)); add(t272327, Value((num(get(P15_109035, NM(197), SITE(180260))) * 0.46))); }); f20588(t272328, t272329, Value((g_109041 * 0.5)), Value((num(r_109037) * 0.05)), TX(17193), x_109034); });
(void)({ const Value t272330 = x_109034; invoke(t272330, NM(174), SITE(180261), nullptr, uint32_t(0)); });
(void)({ const Value t272331 = x_109034; ({ const Value t272332[] = {add(({ Value t272333 = get(P15_109035, NM(7), SITE(180262)); add(t272333, get(P15_109035, NM(4), SITE(180263))); }), Value((g_109041 * 0.3))), ({ Value t272335 = ({ Value t272334 = get(P15_109035, NM(8), SITE(180264)); add(t272334, Value((num(get(P15_109035, NM(197), SITE(180265))) * 0.46))); }); add(t272335, Value((num(r_109037) * 0.01))); }), Value((g_109041 * 0.34)), Value((num(r_109037) * 0.13)), Value(2.0)}; invoke(t272331, NM(1532), SITE(180266), t272332, uint32_t(5)); }); });
(void)({ const Value t272336 = TX(1612); set(x_109034, NM(25), t272336, SITE(180267)); t272336; });
(void)({ const Value t272337 = x_109034; invoke(t272337, NM(176), SITE(180268), nullptr, uint32_t(0)); });
(void)({ const Value t272338 = x_109034; invoke(t272338, NM(178), SITE(180269), nullptr, uint32_t(0)); });
(void)({ double t272342 = ({ double t272339 = ((num(get(P15_109035, NM(7), SITE(180270))) - f3_109040) - g_109041); (t272339 - (num(r_109037) * 0.05)); }); Value t272343 = add(({ Value t272340 = get(P15_109035, NM(8), SITE(180271)); add(t272340, get(P15_109035, NM(197), SITE(180272))); }), Value(g_109041)); Value t272344 = ({ Value t272341 = add(get(P15_109035, NM(4), SITE(180273)), Value((2.0 * (f3_109040 + g_109041)))); add(t272341, Value((num(r_109037) * 0.1))); }); f20588(Value(t272342), t272343, t272344, Value((num(r_109037) * 0.05)), TX(17258), x_109034); });
(void)({ const Value t272345 = TX(17259); set(x_109034, NM(25), t272345, SITE(180274)); t272345; });
(void)({ const Value t272346 = x_109034; ({ const Value t272347[] = {Value(({ double t272348 = ((num(get(P15_109035, NM(7), SITE(180275))) - f3_109040) - g_109041); (t272348 - (num(r_109037) * 0.05)); })), ({ Value t272350 = add(({ Value t272349 = get(P15_109035, NM(8), SITE(180276)); add(t272349, get(P15_109035, NM(197), SITE(180277))); }), Value(g_109041)); add(t272350, Value((num(r_109037) * 0.05))); }), ({ Value t272351 = add(get(P15_109035, NM(4), SITE(180278)), Value((2.0 * (f3_109040 + g_109041)))); add(t272351, Value((num(r_109037) * 0.1))); }), Value((num(r_109037) * 0.02))}; invoke(t272346, NM(44), SITE(180279), t272347, uint32_t(4)); }); });
Value m3_109043 = ({ const Value t272352 = self; ({ const Value t272353[] = {Value((num(w_109030) / 4.0)), Value((num(get(L3_109029, NM(550), SITE(180280))) / 4.0))}; invoke(t272352, NM(1523), SITE(180281), t272353, uint32_t(2)); }); }); Value y_109044 = ({ const Value t272354 = m3_109043; ({ const Value t272355[] = {TX(19)}; invoke(t272354, NM(41), SITE(180282), t272355, uint32_t(1)); }); });
(void)({ const Value t272356 = y_109044; ({ const Value t272357[] = {Value(0.25), Value(0.25)}; invoke(t272356, NM(170), SITE(180283), t272357, uint32_t(2)); }); });
(void)({ const Value t272358 = TX(17260); set(y_109044, NM(25), t272358, SITE(180284)); t272358; });
(void)({ const Value t272359 = y_109044; ({ const Value t272360[] = {Value(0.0), Value(0.0), w_109030, get(L3_109029, NM(550), SITE(180285))}; invoke(t272359, NM(44), SITE(180286), t272360, uint32_t(4)); }); });
(void)({ const Value t272361 = TX(332); set(y_109044, NM(235), t272361, SITE(180287)); t272361; });
Value lx2_109045 = get(get(L3_109029, NM(272), SITE(180288)), NM(7), SITE(180289)); double D10_109046 = Jmax(num(w_109030), num(get(L3_109029, NM(550), SITE(180290))));
(void)({ Value t272362 = add(get(L3_109029, NM(550), SITE(180291)), Value((D10_109046 * 0.04))); f1813(y_109044, lx2_109045, t272362, Value((D10_109046 * 0.62)), Value((D10_109046 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t272364 = ({ Value t272363 = get(get(L3_109029, NM(272), SITE(180292)), NM(8), SITE(180293)); add(t272363, get(get(L3_109029, NM(272), SITE(180294)), NM(152), SITE(180295))); }); f1813(y_109044, lx2_109045, t272364, Value((D10_109046 * 0.3)), Value((D10_109046 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t272367 = ({ Value t272365 = get(get(L3_109029, NM(1149), SITE(180296)), NM(7), SITE(180297)); add(t272365, Value((num(get(get(L3_109029, NM(1149), SITE(180298)), NM(4), SITE(180299))) / 2.0))); }); Value t272368 = ({ Value t272366 = get(get(L3_109029, NM(1149), SITE(180300)), NM(8), SITE(180301)); add(t272366, Value((num(get(get(L3_109029, NM(1149), SITE(180302)), NM(4), SITE(180303))) * 0.7))); }); double t272369 = (num(get(get(L3_109029, NM(1149), SITE(180304)), NM(4), SITE(180305))) * 1.3); double t272370 = (num(get(get(L3_109029, NM(1149), SITE(180306)), NM(4), SITE(180307))) * 1.5); f1813(y_109044, t272367, t272368, Value(t272369), Value(t272370), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t272371 = TX(1916); set(x_109034, NM(235), t272371, SITE(180308)); t272371; });
(void)({ const Value t272372 = x_109034; ({ const Value t272373[] = {m3_109043, Value(1.0), Value(1.0), Value((num(get(m3_109043, NM(27), SITE(180309))) - 2.0)), Value((num(get(m3_109043, NM(40), SITE(180310))) - 2.0)), Value(0.0), Value(0.0), w_109030, get(L3_109029, NM(550), SITE(180311))}; invoke(t272372, NM(46), SITE(180312), t272373, uint32_t(9)); }); });
(void)({ const Value t272374 = TX(101); set(x_109034, NM(235), t272374, SITE(180313)); t272374; });
(void)({ const Value t272375 = x_109034; ({ const Value t272376[] = {get(P15_109035, NM(7), SITE(180314)), get(P15_109035, NM(8), SITE(180315)), get(P15_109035, NM(4), SITE(180316)), get(P15_109035, NM(197), SITE(180317))}; invoke(t272375, NM(1814), SITE(180318), t272376, uint32_t(4)); }); });
return made(SHAPE(915), {c2_109033});
}
// function 171485
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value __109152 = c[0]; Value i_109153 = c[1]; 
return listed({({ const Value t272710[] = {Value(1.0), i_109153}; call(G.hash_228, undefined, t272710, uint32_t(2)); }), ({ const Value t272711[] = {Value(2.0), i_109153}; call(G.hash_228, undefined, t272711, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t272712[] = {Value(3.0), i_109153}; call(G.hash_228, undefined, t272712, uint32_t(2)); })), 2.4))))});
}
// function 171827
Value w20659(const Call& c) { (void)c;     Value k_109433 = c[0]; 
return listed({k_109433, listed({TX(17357), TX(3747)})});
}
// function 172908
Value w20802(const Call& c) { Globals& G = *now_; (void)c;   const double C6_110032 = num(c.fn->held_()[0]); const Value q2_110028 = c.fn->held_()[1];  Value p2_110047 = c[0]; 
(void)({ const Value t274741 = p2_110047; ({ const Value t274742[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1687)}; invoke(t274741, NM(152), SITE(181911), t274742, uint32_t(5)); }); });
{ double a2_110048 = (-2.2);
for (; (a2_110048 < 2.2); (void)(a2_110048 = (a2_110048 + 0.5))) {
(void)({ const Value t274744 = p2_110047; ({ const Value t274745[] = {Value(a2_110048), Value(0.19), Value(0.3), Value(0.04), ((a2_110048 > 1.6) ? TX(17530) : TX(532)), Value(0.0)}; invoke(t274744, NM(152), SITE(181912), t274745, uint32_t(6)); }); });
} }
(void)({ const Value t274746 = p2_110047; ({ const Value t274747[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7061)}; invoke(t274746, NM(236), SITE(181913), t274747, uint32_t(2)); }); });
(void)({ const Value t274748 = p2_110047; ({ const Value t274749[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1676)}; invoke(t274748, NM(152), SITE(181914), t274749, uint32_t(5)); }); });
if (truthy(C6_110032)) {
(void)({ const Value t274750[] = {p2_110047, get(q2_110028, NM(2750), SITE(181915)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5740, undefined, t274750, uint32_t(6)); });
} else {
{
for (Walk t274751(listed({Value((-2.3)), Value(2.28)})); t274751.next();) { Value a2_110049 = t274751.now();
(void)({ const Value t274752 = p2_110047; ({ const Value t274753[] = {a2_110049, Value(0.28), Value(0.05), Value(0.5), TX(1687)}; invoke(t274752, NM(152), SITE(181916), t274753, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 173084
Value w20824(const Call& c) { Globals& G = *now_; (void)c;   const double f3_110103 = num(c.fn->held_()[0]);  Value p2_110104 = c[0]; 
(void)({ const Value t274912 = p2_110104; ({ const Value t274913[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17560), G.INK21_5726, Value(0.004)}; invoke(t274912, NM(152), SITE(181976), t274913, uint32_t(7)); }); });
(void)({ const Value t274914 = p2_110104; ({ const Value t274915[] = {Value(0.25), Value(0.27), Value(function(w20825, "", 1, {}, 2))}; invoke(t274914, NM(447), SITE(181977), t274915, uint32_t(3)); }); });
(void)({ const Value t274916 = p2_110104; ({ const Value t274917[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1687), G.INK21_5726}; invoke(t274916, NM(152), SITE(181978), t274917, uint32_t(6)); }); });
(void)({ const Value t274918 = p2_110104; ({ const Value t274919[] = {Value(0.25), Value(0.21), Value(function(w20827, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t274918, NM(447), SITE(181979), t274919, uint32_t(6)); }); });
(void)({ const Value t274920[] = {p2_110104, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines4_5760, undefined, t274920, uint32_t(5)); });
{ double i_110107 = 0.0;
for (; (i_110107 < 8.0); (i_110107 = (i_110107 + 1.0))) {
if ((!(i_110107 == 2.0) && !(i_110107 == 5.0))) {
(void)({ const Value t274922 = p2_110104; ({ const Value t274923[] = {Value((0.0 + (i_110107 * 0.0625))), Value(0.0), Value(function(w20828, "", 1, {}, 2)), Value((f3_110103 * num(add(Value(0.6), ({ const Value t274924[] = {Value(i_110107), Value(5.0)}; call(G.hash_228, undefined, t274924, uint32_t(2)); })))))}; invoke(t274922, NM(447), SITE(181980), t274923, uint32_t(4)); }); });
}
} }
(void)({ const Value t274925 = p2_110104; ({ const Value t274926[] = {Value(0.25), Value(0.485), Value(0.014), TX(17471), G.INK21_5726, Value(0.004)}; invoke(t274925, NM(137), SITE(181981), t274926, uint32_t(6)); }); });
return undefined;
}
// function 173188
Value w20848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110146 = c.fn->held_()[0]; const double r_110150 = num(c.fn->held_()[1]); const double l_110149 = num(c.fn->held_()[2]);  Value p2_110153 = c[0]; 
return ({ const Value t275022[] = {p2_110153, t_110146, TX(4616), listed({listed({Value(2.7), Value(r_110150)}), listed({Value(4.9), Value(l_110149)}), listed({Value(9.0), Value(l_110149)})}), Value(object())}; call(G.walk4_5737, undefined, t275022, uint32_t(5)); });
}
// function 173266
Value w20861(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110190 = c[0]; 
(void)({ const Value t275083 = p2_110190; ({ const Value t275084[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17471), G.INK21_5726, Value(0.005), Value(0.002)}; invoke(t275083, NM(152), SITE(182046), t275084, uint32_t(8)); }); });
(void)({ const Value t275085 = p2_110190; ({ const Value t275086[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4323)}; invoke(t275085, NM(236), SITE(182047), t275086, uint32_t(2)); }); });
return undefined;
}
// function 173271
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110184 = c.fn->held_()[0];  Value p2_110193 = c[0]; 
(void)({ const Value t275091 = p2_110193; ({ const Value t275092[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17575), Value(0.0)}; invoke(t275091, NM(152), SITE(182049), t275092, uint32_t(6)); }); });
(void)({ const Value t275093 = p2_110193; ({ const Value t275094[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17576), G.INK21_5726, Value(0.002), Value(0.003)}; invoke(t275093, NM(152), SITE(182050), t275094, uint32_t(8)); }); });
{ double i_110194 = 1.0;
for (; (i_110194 < 6.0); (i_110194 = (i_110194 + 1.0))) {
(void)({ const Value t275096 = p2_110193; ({ const Value t275097[] = {Value(0.0), Value((0.045 * i_110194)), Value(0.36), Value(0.0012), TX(17577), Value(0.0)}; invoke(t275096, NM(152), SITE(182051), t275097, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t275099; t275099 = ({ const Value t275100 = get(q2_110184, NM(1512), SITE(182052)); if (t275100.none()) goto L275098; get(t275100, NM(135), SITE(182053)); }); L275098: t275099; }), null)) {
{
Value L3_110195 = ({ const Value t275101[] = {get(q2_110184, NM(1512), SITE(182054))}; call(G.long3_5738, undefined, t275101, uint32_t(1)); });
(void)({ const Value t275102 = p2_110193; ({ const Value t275103[] = {get(get(q2_110184, NM(1512), SITE(182055)), NM(135), SITE(182056)), Value((0.18 - ((num(({ const Value t275104[] = {get(q2_110184, NM(1512), SITE(182057))}; call(G.mid4_5739, undefined, t275104, uint32_t(1)); })) * 0.27) / num(L3_110195)))), Value(0.1), Value((0.27 / num(L3_110195))), made(SHAPE(2804), {TX(1496), TX(4437), Value(1.0), Value(0.0)})}; invoke(t275102, NM(957), SITE(182058), t275103, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t275105 = p2_110193; ({ const Value t275106[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4437), Value(0.004)}; invoke(t275105, NM(236), SITE(182059), t275106, uint32_t(4)); }); });
(void)({ const Value t275107 = p2_110193; ({ const Value t275108[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4437), Value(0.004)}; invoke(t275107, NM(236), SITE(182060), t275108, uint32_t(4)); }); });
(void)({ const Value t275109 = p2_110193; ({ const Value t275110[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4437), Value(0.004)}; invoke(t275109, NM(198), SITE(182061), t275110, uint32_t(3)); }); });
(void)({ const Value t275111 = p2_110193; ({ const Value t275112[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4437), Value(0.003)}; invoke(t275111, NM(198), SITE(182062), t275112, uint32_t(3)); }); });
}
}
(void)({ const Value t275113 = p2_110193; ({ const Value t275114[] = {({ const Value t275118 = ({ Value t275116; t275116 = ({ const Value t275117 = get(q2_110184, NM(1512), SITE(182063)); if (t275117.none()) goto L275115; get(t275117, NM(888), SITE(182064)); }); L275115: t275116; }); truthy(t275118) ? t275118 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17053), TX(11), Value(600.0)}; invoke(t275113, NM(147), SITE(182065), t275114, uint32_t(7)); }); });
(void)({ const Value t275119 = p2_110193; ({ const Value t275120[] = {({ const Value t275124 = ({ Value t275122; t275122 = ({ const Value t275123 = get(q2_110184, NM(1512), SITE(182066)); if (t275123.none()) goto L275121; get(t275123, NM(570), SITE(182067)); }); L275121: t275122; }); truthy(t275124) ? t275124 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4437), TX(11), Value(600.0)}; invoke(t275119, NM(147), SITE(182068), t275120, uint32_t(7)); }); });
return undefined;
}
// function 173393
Value w20879(const Call& c) { (void)c;   const Value x_110239 = c.fn->held_()[0]; const double r_110240 = num(c.fn->held_()[1]); const Value t_110238 = c.fn->held_()[2];  Value p2_110242 = c[0]; 
(void)({ const Value t275238 = p2_110242; ({ const Value t275239[] = {Value(0.0), Value(0.0), Value(function(w20880, "", 1, {}, 2)), Value(({ double t275240 = ((-num(x_110239)) / r_110240); (t275240 * (less(t_110238, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t275238, NM(447), SITE(182126), t275239, uint32_t(4)); }); });
return undefined;
}
// function 173969
Value w20978(const Call& c) { (void)c;   const double W9_110464 = num(c.fn->held_()[0]); const double H6_110465 = num(c.fn->held_()[1]); const double Y_110463 = num(c.fn->held_()[2]);  Value p2_110485 = c[0]; 
(void)({ const Value t276037 = p2_110485; ({ const Value t276038[] = {Value(0.0), Value(0.0), Value(W9_110464), Value(H6_110465), TX(17500), Value(0.0)}; invoke(t276037, NM(152), SITE(182405), t276038, uint32_t(6)); }); });
{ double i_110486 = 0.0;
for (; ((i_110486 * 0.19) < H6_110465); (i_110486 = (i_110486 + 1.0))) {
(void)({ const Value t276040 = p2_110485; ({ const Value t276041[] = {listed({listed({Value(0.0), Value(((i_110486 * 0.19) - Y_110463))}), listed({Value(W9_110464), Value(((i_110486 * 0.19) - Y_110463))})}), TX(17501), Value(0.004)}; invoke(t276040, NM(198), SITE(182406), t276041, uint32_t(3)); }); });
} }
return undefined;
}
// room6 174517
Value w21036(const Call& c) { (void)c;     Value p_110752 = c[0]; Value w_110753 = c[1]; Value h4_110754 = c[2]; Value wall5_110755 = c[3]; Value t276491 = c[4]; if (t276491.undef()) t276491 = Value(object()); Value o_110756 = t276491; 
(void)({ const Value t276492 = p_110752; ({ const Value t276493[] = {Value((-0.1)), Value(0.0), add(w_110753, Value(0.2)), add(h4_110754, Value(0.2)), ({ const Value t276494 = p_110752; ({ const Value t276495[] = {Value(0.0), Value(0.0), Value(0.0), h4_110754, listed({Value(0.0), element(wall5_110755, 1.0)}), listed({Value(1.0), element(wall5_110755, 0.0)})}; invoke(t276494, NM(251), SITE(182697), t276495, uint32_t(6)); }); }), Value(0.0)}; invoke(t276492, NM(152), SITE(182698), t276493, uint32_t(6)); }); });
if (truthy(get(o_110756, NM(1186), SITE(182699)))) {
{ double a2_110757 = 0.1;
for (; less(Value(a2_110757), w_110753, 0); (void)(a2_110757 = (a2_110757 + 0.3))) {
(void)({ const Value t276497 = p_110752; ({ const Value t276498[] = {Value(a2_110757), Value(0.0), Value(0.13), add(h4_110754, Value(0.2)), get(o_110756, NM(1186), SITE(182700)), Value(0.0)}; invoke(t276497, NM(152), SITE(182701), t276498, uint32_t(6)); }); });
} }
}
(void)({ const Value t276499 = p_110752; ({ const Value t276500[] = {Value((-0.1)), Value(0.0), add(w_110753, Value(0.2)), Value(0.12), ({ const Value t276501 = get(o_110756, NM(89), SITE(182702)); truthy(t276501) ? t276501 : TX(17773); })}; invoke(t276499, NM(152), SITE(182703), t276500, uint32_t(5)); }); });
(void)({ const Value t276502 = p_110752; ({ const Value t276503[] = {Value((-0.1)), Value((-2.0)), add(w_110753, Value(0.2)), Value(2.0), ({ const Value t276504 = p_110752; ({ const Value t276505[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t276506 = get(o_110756, NM(439), SITE(182704)); truthy(t276506) ? t276506 : listed({TX(17120), TX(17777)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t276507 = get(o_110756, NM(439), SITE(182705)); truthy(t276507) ? t276507 : listed({TX(17120), TX(17777)}); }), 1.0)})}; invoke(t276504, NM(251), SITE(182706), t276505, uint32_t(6)); }); }), Value(0.0)}; invoke(t276502, NM(152), SITE(182707), t276503, uint32_t(6)); }); });
{ double i_110758 = 0.0;
for (; (i_110758 < 5.0); (i_110758 = (i_110758 + 1.0))) {
(void)({ const Value t276509 = p_110752; ({ const Value t276510[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_110758 * 0.11)))}), listed({add(w_110753, Value(0.1)), Value(((-0.08) - (i_110758 * 0.11)))})}), TX(17778), Value(0.008)}; invoke(t276509, NM(198), SITE(182708), t276510, uint32_t(3)); }); });
} }
return undefined;
}
// function 174731
Value w21070(const Call& c) { (void)c;     Value p2_110845 = c[0]; 
(void)({ const Value t276801 = p2_110845; ({ const Value t276802[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17764)}; invoke(t276801, NM(152), SITE(182866), t276802, uint32_t(5)); }); });
return undefined;
}
// function 174837
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110894 = c[0]; 
(void)({ const Value t276956 = p2_110894; ({ const Value t276957[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4116), G.INK22_5781, Value(0.004), Value(0.001)}; invoke(t276956, NM(152), SITE(182938), t276957, uint32_t(8)); }); });
(void)({ const Value t276958 = p2_110894; ({ const Value t276959[] = {TX(17861), Value(0.1), Value(0.025), Value(0.03), TX(17788)}; invoke(t276958, NM(147), SITE(182939), t276959, uint32_t(5)); }); });
return undefined;
}
// dawn 175379
Value w21188(const Call& c) { (void)c;      
return f6285(0.0);
}
// speck2 175659
Value w21224(const Call& c) { Globals& G = *now_; (void)c;     Value p_111213 = c[0]; Value w_111214 = c[1]; Value h4_111215 = c[2]; Value base10_111216 = c[3]; 
(void)({ const Value t277989 = p_111213; ({ const Value t277990[] = {Value((-0.1)), Value((-0.2)), add(w_111214, Value(0.2)), add(h4_111215, Value(0.4)), base10_111216, Value(0.0)}; invoke(t277989, NM(152), SITE(183377), t277990, uint32_t(6)); }); });
{ double i_111217 = 0.0;
for (; (i_111217 < 420.0); (i_111217 = (i_111217 + 1.0))) {
(void)({ const Value t277992 = p_111213; ({ const Value t277993[] = {Value((num(({ const Value t277994[] = {Value(1.0), Value(i_111217)}; call(G.hash_228, undefined, t277994, uint32_t(2)); })) * num(w_111214))), Value((num(({ const Value t277995[] = {Value(2.0), Value(i_111217)}; call(G.hash_228, undefined, t277995, uint32_t(2)); })) * num(h4_111215))), Value((0.006 * num(w_111214))), Value((0.004 * num(w_111214))), (truthy(Jmod(i_111217, 2.0)) ? TX(17863) : TX(18037)), Value(0.0)}; invoke(t277992, NM(152), SITE(183378), t277993, uint32_t(6)); }); });
} }
return undefined;
}
// function 175807
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value p_111339 = c[0]; Value w_111340 = c[1]; Value h4_111341 = c[2]; 
(void)({ const Value t278252[] = {p_111339, w_111340, h4_111341, TX(18093)}; call(G.boards10_5836, undefined, t278252, uint32_t(4)); });
(void)({ const Value t278253 = p_111339; ({ const Value t278254[] = {Value(0.23), Value((num(h4_111341) / 2.0)), Value(function(w21265, "", 1, {}, 2)), Value((-0.03))}; invoke(t278253, NM(447), SITE(183499), t278254, uint32_t(4)); }); });
return undefined;
}
// ninety4 176055
Value w21314(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111510 = c[0]; 
return ({ const Value t278687[] = {Value(0.86), Value(0.0), Value(function(w21315, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7040), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1810), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w21316, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278687, uint32_t(4)); });
}
// key 176453
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111773 = c[0]; 
return ({ const Value t279294[] = {Value(0.7), Value(0.0), Value(function(w21402, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1007), Value((-14.0)), Value(0.5)})}), Value(function(w21403, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279294, uint32_t(4)); });
}
// pic2 176878
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value g_111928 = c[0]; 
return glue({TX(18291), get(g_111928, NM(135), SITE(184609)), TX(14040), (truthy(get(g_111928, NM(1531), SITE(184612))) ? glue({TX(18292), ({ const Value t279909[] = {get(g_111928, NM(1531), SITE(184610))}; call(G.idOf_1451, undefined, t279909, uint32_t(1)); }), TX(18293)}) : glue({TX(18294), ({ const Value t279910 = get(g_111928, NM(1049), SITE(184611)); !t279910.none() ? t279910 : Value(0.0); }), TX(18293)})), TX(18295)});
}
// function 177198
Value w21513(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_112003 = c[0]; 
return Value(({ Value t280356 = get(x_112003, NM(49), SITE(185071)); equal(t280356, get(self, NM(126), SITE(185072))); }));
}
// event 177435
Value w21577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112146 = c[0]; 
Value s2_112147 = get(self, NM(77), SITE(185681)); Value cars6_112148 = get(v_112146, NM(2011), SITE(185682)); Value out10_112149 = listed({({ const Value t280895 = self; invoke(t280895, NM(2128), SITE(185683), nullptr, uint32_t(0)); }), glue({TX(18410), ({ const Value t280896[] = {get(v_112146, NM(37), SITE(185684))}; call(G.h3_5857, undefined, t280896, uint32_t(1)); }), TX(2695)})}); Value can5_112150 = ({ const Value t280899 = ({ const Value t280897 = cars6_112148; ({ const Value t280898[] = {Value(function(w21578, "", 1, {}, 2))}; invoke(t280897, NM(490), SITE(185685), t280898, uint32_t(1)); }); }); ({ const Value t280900[] = {Value(function(w21579, "", 1, {}, 2))}; invoke(t280899, NM(55), SITE(185686), t280900, uint32_t(1)); }); });
Box* main_112151 = box(null); Value whose2_112152 = TX(2);
for (Walk t280901(cars6_112148); t280901.next();) { Value g_112155 = t280901.now();
{
Value enter2_112156 = ({ const Value t280902 = get(g_112155, NM(2008), SITE(185687)); ({ const Value t280903[] = {Value(function(w21580, "", 1, {}, 2))}; invoke(t280902, NM(370), SITE(185688), t280903, uint32_t(1)); }); }); Value rest5_112157 = ({ const Value t280904 = get(g_112155, NM(2008), SITE(185689)); ({ const Value t280905[] = {Value(function(w21581, "", 1, {enter2_112156}, 2))}; invoke(t280904, NM(52), SITE(185690), t280905, uint32_t(1)); }); });
if (truthy(({ const Value t280907 = ({ const Value t280906 = enter2_112156; !truthy(t280906) ? t280906 : Value(!truthy(main_112151->v)); }); !truthy(t280907) ? t280907 : Value(!truthy(get(enter2_112156, NM(879), SITE(185691)))); }))) {
{
(void)(main_112151->v = enter2_112156);
(void)(whose2_112152 = (!looseEqual(get(g_112155, NM(49), SITE(185693)), null) ? get(g_112155, NM(1994), SITE(185692)) : TX(2)));
}
}
if (truthy(({ const bool t280913 = (!truthy(can5_112150) && !truthy(main_112151->v)); !t280913 ? Value(t280913) : ({ const Value t280908 = regex(TX(3700), ""); ({ const Value t280909[] = {({ Value t280911; t280911 = ({ const Value t280912 = enter2_112156; if (t280912.none()) goto L280910; get(t280912, NM(879), SITE(185694)); }); L280910: t280911; })}; invoke(t280908, NM(225), SITE(185695), t280909, uint32_t(1)); }); }); }))) {
(void)(main_112151->v = ({ const Value t280916 = ({ const Value t280914 = get(g_112155, NM(2008), SITE(185696)); ({ const Value t280915[] = {Value(function(w21582, "", 1, {}, 2))}; invoke(t280914, NM(370), SITE(185697), t280915, uint32_t(1)); }); }); truthy(t280916) ? t280916 : null; }));
}
(void)({ const Value t280917 = out10_112149; ({ const Value t280918[] = {glue({TX(18380), (!looseEqual(get(g_112155, NM(135), SITE(185698)), null) ? glue({TX(18423), ({ const Value t280919[] = {g_112155}; call(G.pic2_5850, undefined, t280919, uint32_t(1)); }), TX(2740)}) : TX(2)), (truthy(get(g_112155, NM(1994), SITE(185700))) ? glue({TX(18424), ({ const Value t280920[] = {get(g_112155, NM(1994), SITE(185699))}; call(G.h3_5857, undefined, t280920, uint32_t(1)); }), TX(18368)}) : TX(2)), (truthy(get(g_112155, NM(37), SITE(185702))) ? glue({TX(2753), ({ const Value t280921[] = {get(g_112155, NM(37), SITE(185701))}; call(G.h3_5857, undefined, t280921, uint32_t(1)); }), TX(2695)}) : TX(2)), (truthy(({ const Value t280924 = enter2_112156; !truthy(t280924) ? t280924 : Value(!equal(enter2_112156, main_112151->v)); })) ? ({ const Value t280922 = self; ({ const Value t280923[] = {enter2_112156}; invoke(t280922, NM(1404), SITE(185703), t280923, uint32_t(1)); }); }) : TX(2)), ({ const Value t280929 = ({ const Value t280927 = ({ const Value t280925 = rest5_112157; ({ const Value t280926[] = {Value(function(w21583, "", 1, {Value(reinterpret_cast<uint64_t>(main_112151), 0)}, 2))}; invoke(t280925, NM(52), SITE(185704), t280926, uint32_t(1)); }); }); ({ const Value t280928[] = {Value(function(w21584, "", 1, {self}, 2))}; invoke(t280927, NM(16), SITE(185705), t280928, uint32_t(1)); }); }); ({ const Value t280930[] = {TX(2)}; invoke(t280929, NM(17), SITE(185706), t280930, uint32_t(1)); }); }), TX(2740)})}; invoke(t280917, NM(2), SITE(185707), t280918, uint32_t(1)); }); });
}
}
return made(SHAPE(2938), {get(v_112146, NM(1994), SITE(185708)), get(v_112146, NM(1541), SITE(185709)), listed({TX(2937)}), ({ const Value t280931 = out10_112149; ({ const Value t280932[] = {TX(2)}; invoke(t280931, NM(17), SITE(185710), t280932, uint32_t(1)); }); }), (truthy(main_112151->v) ? ({ const Value t280933 = self; ({ const Value t280934[] = {main_112151->v, ({ const Value t280937 = ({ const Value t280935 = listed({whose2_112152, get(main_112151->v, NM(495), SITE(185711))}); ({ const Value t280936[] = {global(NM(519), SITE(185712))}; invoke(t280935, NM(52), SITE(185713), t280936, uint32_t(1)); }); }); ({ const Value t280938[] = {TX(2807)}; invoke(t280937, NM(17), SITE(185714), t280938, uint32_t(1)); }); })}; invoke(t280933, NM(2017), SITE(185715), t280934, uint32_t(2)); }); }) : glue({TX(18425)}))});
}
// oldBest 178060
Value w21722(const Call& c) { Globals& G = *now_; (void)c;     Value i_112421 = c[0]; 
return ({ const Value t281796 = G.store4_4638; ({ const Value t281797[] = {({ const Value t281798[] = {i_112421, TX(18603)}; call(G.bestKey_5903, undefined, t281798, uint32_t(2)); }), null}; invoke(t281796, NM(191), SITE(186584), t281797, uint32_t(2)); }); });
}
// function 178376
Value w21739(const Call& c) { Globals& G = *now_; (void)c;     Value e_112457 = c[0]; 
if ((({ Value t282068 = ({ const Value t282067 = global(NM(1058), SITE(186794)); invoke(t282067, NM(966), SITE(186795), nullptr, uint32_t(0)); }); (num(t282068) - num(G.swallow_5941)); }) < 900.0)) {
{
(void)(G.swallow_5941 = Value((-9000000000.0)));
(void)({ const Value t282069 = e_112457; invoke(t282069, NM(3633), SITE(186796), nullptr, uint32_t(0)); });
(void)({ const Value t282070 = e_112457; invoke(t282070, NM(2405), SITE(186797), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nosNow 178523
Value w21747(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282158 = call(G.nosOn_5952, undefined, nullptr, uint32_t(0)); !truthy(t282158) ? t282158 : Value(less(get(G.S36_5897, NM(1919), SITE(186884)), Value(0.5), 1)); });
}
// boxNow 178699
Value w21765(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5897, NM(1047), SITE(187060)), TX(38)) ? ({ const Value t282321 = get(G.S36_5897, NM(2414), SITE(187055)); truthy(t282321) ? t282321 : Value(Jmax(1.0, num(get(get(G.S36_5897, NM(2375), SITE(187056)), NM(107), SITE(187057))))); }) : get(get(G.S36_5897, NM(2375), SITE(187058)), NM(107), SITE(187059)));
}
// fixed2 179417
Value w21884(const Call& c) { Globals& G = *now_; (void)c;     Value k_112593 = c[0]; 
return ({ const bool t282807 = !!truthy(get(G.S36_5897, NM(1826), SITE(187546))); !t282807 ? Value(t282807) : ({ const Value t282806 = ({ const Value t282797 = listed({TX(3019), TX(2486), TX(2847), TX(18707), TX(3380)}); ({ const Value t282798[] = {k_112593}; invoke(t282797, NM(292), SITE(187547), t282798, uint32_t(1)); }); }); truthy(t282806) ? t282806 : ({ const Value t282805 = ({ const Value t282799 = k_112593; ({ const Value t282800[] = {TX(18708)}; invoke(t282799, NM(369), SITE(187548), t282800, uint32_t(1)); }); }); !truthy(t282805) ? t282805 : Value(!truthy(({ const Value t282801 = G.OURS3_6084; ({ const Value t282802[] = {({ const Value t282803 = k_112593; ({ const Value t282804[] = {Value(5.0)}; invoke(t282803, NM(226), SITE(187549), t282804, uint32_t(1)); }); })}; invoke(t282801, NM(292), SITE(187550), t282802, uint32_t(1)); }); }))); }); }); });
}
// main 179543
Value w21957(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t283240 = 1.0; set(G.S36_5897, NM(438), Value(t283240), SITE(187962)); t283240; });
(void)({ const Value t283241 = G.RESET_6135; invoke(t283241, NM(2375), SITE(187963), nullptr, uint32_t(0)); });
(void)({ const double t283242 = 2.0; set(G.S36_5897, NM(352), Value(t283242), SITE(187964)); t283242; });
(void)({ const Value t283243[] = {made(SHAPE(2958), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6130, undefined, t283243, uint32_t(1)); });
(void)({ const Value t283244[] = {made(SHAPE(2959), {({ Obj* t283245 = object(4); copyInto(t283245, get(G.S36_5897, NM(1064), SITE(187965))); t283245->put(NM(890), Value(0.0)); t283245->put(NM(4132), Value(0.0)); t283245->put(NM(4133), Value(0.0)); Value{t283245}; }), ({ Obj* t283246 = object(2); copyInto(t283246, get(G.S36_5897, NM(2408), SITE(187966))); copyInto(t283246, ({ const Value t283247[] = {G.CONTROLS_5895, G.TOUCH_6133}; call(G.only_6134, undefined, t283247, uint32_t(2)); })); Value{t283246}; })})}; call(G.put6_6130, undefined, t283244, uint32_t(1)); });
for (Walk t283248(listed({TX(14325), TX(14323), TX(1813), TX(14330)})); t283248.next();) { Value k_112709 = t283248.now();
(void)({ const Value t283249 = G.tour_6143; ({ const Value t283250[] = {k_112709, element(G.TOUR_4822, k_112709)}; invoke(t283249, NM(466), SITE(187967), t283250, uint32_t(2)); }); });
}
(void)({ const Value t283251 = G.tour_6143; invoke(t283251, NM(388), SITE(187968), nullptr, uint32_t(0)); });
(void)f6305();
(void)f6297(undefined);
(void)f6340();
return undefined;
}
// send 179946
Value w22011(const Call& c) { Globals& G = *now_; (void)c;     Value k_112759 = c[0]; Value v_112760 = c[1]; 
return ({ const Value t283603 = G.host3_5878; ({ const Value t283604[] = {k_112759, v_112760}; invoke(t283603, NM(2366), SITE(188286), t283604, uint32_t(2)); }); });
}
// room7 180132
Value w22057(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_6091) ? ({ const Value t283748[] = {TX(5067)}; call(G.__5870, undefined, t283748, uint32_t(1)); }) : (truthy(G.sheet9_6094) ? G.shEl_6097 : (!truthy(get(G.S36_5897, NM(2385), SITE(188410))) ? ({ const Value t283749[] = {TX(5069)}; call(G.__5870, undefined, t283749, uint32_t(1)); }) : (truthy(call(G.open9_6154, undefined, nullptr, uint32_t(0))) ? ({ const Value t283750[] = {TX(4803)}; call(G.__5870, undefined, t283750, uint32_t(1)); }) : (truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0))) ? ({ const Value t283751[] = {(equal(get(G.S36_5897, NM(337), SITE(188409)), TX(213)) ? TX(4924) : TX(4925))}; call(G.__5870, undefined, t283751, uint32_t(1)); }) : ({ const Value t283752[] = {TX(4923)}; call(G.__5870, undefined, t283752, uint32_t(1)); }))))));
}
// lit 180174
Value w22073(const Call& c) { Globals& G = *now_; (void)c;     Value l_112807 = c[0]; 
if (equal(G.sheet9_6094, TX(18706))) {
(void)({ const Value t283810 = ({ const Value t283808 = G.shEl_6097; ({ const Value t283809[] = {TX(19131)}; invoke(t283808, NM(2420), SITE(188447), t283809, uint32_t(1)); }); }); ({ const Value t283811[] = {Value(function(w22074, "", 1, {l_112807}, 2))}; invoke(t283810, NM(21), SITE(188448), t283811, uint32_t(1)); }); });
}
return undefined;
}
// higher 180432
Value w22121(const Call& c) { Globals& G = *now_; (void)c;     Value t_112837 = c[0]; Value am_112838 = c[1]; 
return (less(get(t_112837, NM(35), SITE(188553)), Value(0.0), 0) ? TX(19137) : (truthy(am_112838) ? TX(16101) : (equal(get(t_112837, NM(35), SITE(188552)), Value(0.0)) ? TX(19139) : (truthy(call(G.pro_5972, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5975, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t283932 = G.footOnly_5973; !truthy(t283932) ? t283932 : Value(less(get(G.S36_5897, NM(1975), SITE(188551)), Value(0.5), 1)); })) ? TX(19140) : TX(4888)) : TX(19141)) : TX(19035)))));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f86, "shadows.js:44 carLies"},
{(const void*)w197, "germanyview.js:106 function"},
{(const void*)w225, "germanydom.js:26 function"},
{(const void*)f287, "germanyland.js:85 gab"},
{(const void*)f302, "germanyland.js:142 r"}, {(const void*)w302, "germanyland.js:142 r"},
{(const void*)w511, "roadcars.js:151 function"},
{(const void*)w620, "figure.js:211 loot"},
{(const void*)w642, "figure.js:212 ticket"},
{(const void*)w645, "figure.js:212 tray"},
{(const void*)f759, "wildkin.js:132 q2"},
{(const void*)w855, "roadstop.js:34 see"},
{(const void*)f923, "restplace.js:64 dark5"},
{(const void*)w937, "restplace.js:89 function"},
{(const void*)w953, "stationlocal.js:58 function"},
{(const void*)w954, "stationlocal.js:58 function"},
{(const void*)w956, "stationlocal.js:58 function"},
{(const void*)g1133, "stationlocal.js:170 function"}, {(const void*)w1133, "stationlocal.js:170 function"},
{(const void*)g1166, "stationwild.js:21 function"}, {(const void*)w1166, "stationwild.js:21 function"},
{(const void*)w1207, "stationwild.js:39 function"},
{(const void*)w1270, "stationwild.js:62 function"},
{(const void*)g1316, "stationrest.js:56 function"}, {(const void*)w1316, "stationrest.js:56 function"},
{(const void*)g1359, "stationrest.js:73 function"}, {(const void*)w1359, "stationrest.js:73 function"},
{(const void*)g1412, "stationmoonrest.js:42 function"}, {(const void*)w1412, "stationmoonrest.js:42 function"},
{(const void*)w1459, "stationmoon.js:20 function"},
{(const void*)f1758, "cloudpaint.js:79 range"},
{(const void*)f1778, "clouds.js:185 spot6"},
{(const void*)w1860, "roadcut.js:33 function"},
{(const void*)w1962, "roadpaint.js:77 function"},
{(const void*)f2039, "roadview.js:246 tan"}, {(const void*)w2039, "roadview.js:246 tan"},
{(const void*)w2155, "roadview.js:508 function"},
{(const void*)w2180, "roadview.js:548 function"},
{(const void*)w2386, "roadview.js:313 little"},
{(const void*)w2425, "roadview.js:775 function"},
{(const void*)w2520, "nevadaview.js:113 function"},
{(const void*)f2548, "nevadaview.js:317 house2"},
{(const void*)f2591, "nevadaland.js:90 dim15"},
{(const void*)f2653, "nevadacanyon.js:49 bottom"},
{(const void*)w2691, "nevadacity.js:160 r"},
{(const void*)w2821, "asiaview.js:111 function"},
{(const void*)w2867, "asiaview.js:175 function"},
{(const void*)f2989, "asiabazaar.js:44 q2"},
{(const void*)f3027, "floridaview.js:315 fronts11"}, {(const void*)w3027, "floridaview.js:315 fronts11"},
{(const void*)f3036, "floridaview.js:325 hotel2"}, {(const void*)w3036, "floridaview.js:325 hotel2"},
{(const void*)f3066, "floridaplaces.js:82 over14"}, {(const void*)w3066, "floridaplaces.js:82 over14"},
{(const void*)f3150, "mooncity.js:31 one9"},
{(const void*)f3160, "mooncity.js:45 frame"},
{(const void*)f3188, "mooncity.js:95 seen2"}, {(const void*)w3188, "mooncity.js:95 seen2"},
{(const void*)f3224, "mooncity.js:116 table8"},
{(const void*)f3272, "mooncity.js:179 bridge"},
{(const void*)f3356, "moonsky.js:54 nebula"},
{(const void*)f3359, "moonsky.js:64 squeeze2"},
{(const void*)f3590, "japantokyo.js:164 villa_"}, {(const void*)w3590, "japantokyo.js:164 villa_"},
{(const void*)w3626, "japantokyo.js:216 function"},
{(const void*)f3687, "japansights.js:51 pagodas"}, {(const void*)w3687, "japansights.js:51 pagodas"},
{(const void*)f3782, "coarse.js:60 fieldAt"},
{(const void*)w3851, "bridges.js:30 function"},
{(const void*)w3911, "earth.js:68 function"},
{(const void*)w3919, "earth.js:74 function"},
{(const void*)w4047, "borewall.js:39 function"},
{(const void*)f4059, "borewall.js:57 Y"},
{(const void*)w4227, "form3.js:106 function"},
{(const void*)w4243, "form3.js:145 function"},
{(const void*)f4259, "form3.js:153 n3"},
{(const void*)w4276, "form3.js:122 function"},
{(const void*)f4360, "houses.js:35 up6"},
{(const void*)f4386, "lineup.js:13 lamp8"},
{(const void*)w4397, "loose.js:34 function"},
{(const void*)f4518, "tokyo.js:14 arches2"},
{(const void*)w4713, "solid.js:69 function"},
{(const void*)f4737, "solid.js:77 d"},
{(const void*)f4775, "solid.js:107 P15"},
{(const void*)f4799, "solid.js:137 m4"}, {(const void*)w4799, "solid.js:137 m4"},
{(const void*)w4827, "traffic.js:27 function"},
{(const void*)w4967, "sides.js:10 function"},
{(const void*)w5016, "carbook.js:12 lines3"},
{(const void*)w5074, "stage.js:14 function"},
{(const void*)w5184, "builder.js:57 idle"},
{(const void*)w5189, "builder.js:69 ok"},
{(const void*)f5307, "career.js:375 slow5"},
{(const void*)w5436, "career.js:873 function"},
{(const void*)f5472, "career.js:924 row7"}, {(const void*)w5472, "career.js:924 row7"},
{(const void*)w5536, "shoprudy.js:32 function"},
{(const void*)w5575, "shoprudy.js:53 function"},
{(const void*)w5650, "shopollie.js:62 function"},
{(const void*)w5723, "shopdrive.js:33 function"},
{(const void*)w5817, "shophome.js:71 function"},
{(const void*)w5851, "shopshed.js:123 function"},
{(const void*)w5860, "shopshed.js:130 function"},
{(const void*)w5980, "shopshed.js:272 function"},
{(const void*)w6131, "shopacts.js:162 function"},
{(const void*)f6156, "shopvoice.js:76 talk2"},
{(const void*)f6267, "storynear.js:70 far7"},
{(const void*)w6320, "main.js:185 function"},
{(const void*)w6353, "main.js:470 function"},
{(const void*)w6591, "dials2.js:104 max"},
{(const void*)w6640, "dials2.js:240 live"},
{(const void*)w6647, "dials2.js:263 function"},
{(const void*)w6654, "dials2.js:280 max"},
{(const void*)w6712, "dials2.js:413 live"},
{(const void*)w6777, "dials.js:87 function"},
{(const void*)f6781, "dials.js:91 rnd5"},
{(const void*)w6859, "dials.js:232 back"},
{(const void*)w6943, "dials.js:407 pos"},
{(const void*)w7022, "dials.js:540 function"},
{(const void*)w7029, "dials.js:558 spoken"},
{(const void*)f7038, "dials.js:580 fits3"},
{(const void*)w7058, "clocks.js:22 v"},
{(const void*)w7147, "clocks.js:267 tint"},
{(const void*)f7155, "clocks.js:275 w"},
{(const void*)w7191, "report.js:17 function"},
{(const void*)w7258, "roadshape.js:20 oursAt"},
{(const void*)w7266, "roadshape.js:71 soilOf"},
{(const void*)w7310, "shelter.js:18 function"},
{(const void*)w7525, "germanchurches.js:11 function"},
{(const void*)w7723, "alpsview.js:37 alpvillage"},
{(const void*)w7726, "alpsview.js:38 alpchurch"},
{(const void*)f7767, "alpsview.js:85 veil4"},
{(const void*)w7819, "alpsview.js:163 kites"},
{(const void*)f7867, "germanysights.js:97 top3"},
{(const void*)w8057, "germanylittles.js:67 storknest"},
{(const void*)w8163, "roadcars.js:67 function"},
{(const void*)w8206, "roadhorn.js:66 soon2"},
{(const void*)w8217, "roadkit.js:31 policeAt"},
{(const void*)w8228, "roadfast.js:15 step"},
{(const void*)w8249, "roadfast.js:62 function"},
{(const void*)w8292, "roadclose.js:55 function"},
{(const void*)w8313, "roadsolid.js:17 partsOf"},
{(const void*)w8375, "roadhand.js:21 ahead"},
{(const void*)w8389, "roadhand.js:64 tell"},
{(const void*)w8421, "roadround.js:28 past"},
{(const void*)f8423, "roadround.js:30 near13"},
{(const void*)w8446, "traffic.js:44 sane"},
{(const void*)w8494, "figure.js:5 mix4"},
{(const void*)w8650, "fauna.js:272 curveTo"},
{(const void*)w8656, "wildkin.js:25 grow"},
{(const void*)w8731, "roadside.js:95 function"},
{(const void*)w8820, "stationkinds.js:74 tube"},
{(const void*)w8953, "stationlocal.js:38 function"},
{(const void*)w8956, "stationlocal.js:40 function"},
{(const void*)w8978, "stationmoonrest.js:7 function"},
{(const void*)g9005, "stationplays.js:89 function"}, {(const void*)w9005, "stationplays.js:89 function"},
{(const void*)w9109, "stationlife.js:72 r"},
{(const void*)w9172, "stationlife.js:145 function"},
{(const void*)w9262, "stationlife.js:248 function"},
{(const void*)w9310, "stationlife.js:266 cart"},
{(const void*)w9330, "roadsky.js:34 step"},
{(const void*)w9343, "roadsky.js:75 helicopter"},
{(const void*)f9455, "carart.js:1268 at15"},
{(const void*)w9483, "carart.js:1322 function"},
{(const void*)w9509, "carart.js:1339 apart2"},
{(const void*)w9618, "roadage.js:58 function"},
{(const void*)w9775, "clouds.js:95 function"},
{(const void*)w9817, "weather.js:91 course"},
{(const void*)w9823, "weather.js:129 floor"},
{(const void*)w9864, "wild.js:47 P15"},
{(const void*)w9916, "wild.js:136 function"},
{(const void*)w9941, "weatherview.js:45 sky"},
{(const void*)w10110, "shopwrecks.js:8 function"},
{(const void*)w10160, "outside.js:12 stubs"},
{(const void*)w10299, "roadview.js:149 function"},
{(const void*)f10371, "alpssights.js:80 lift6"},
{(const void*)w10419, "alpsvillage.js:32 hex4"},
{(const void*)w10519, "alpsregions.js:44 function"},
{(const void*)w10531, "alpslittles.js:11 board3"},
{(const void*)w10632, "nevadaview.js:31 saguaro"},
{(const void*)w10711, "nevadaview.js:257 function"},
{(const void*)w10725, "nevadaview.js:272 tortoise"},
{(const void*)w10738, "nevadaview.js:282 cross"},
{(const void*)w10745, "nevadaview.js:290 devil"},
{(const void*)w10774, "nevadaland.js:6 function"},
{(const void*)w10792, "nevadaland.js:26 function"},
{(const void*)w10808, "nevadaland.js:38 runs"},
{(const void*)w10915, "nevadasights.js:22 function"},
{(const void*)w11045, "nevadalittles.js:10 byWater"},
{(const void*)w11154, "nevadalittles.js:138 function"},
{(const void*)w11176, "nevadalittles.js:166 function"},
{(const void*)w11255, "nevadacity.js:144 function"},
{(const void*)w11301, "africaplants.js:22 maize"},
{(const void*)w11401, "africalittles.js:48 function"},
{(const void*)w11455, "africalittles.js:98 picnic"},
{(const void*)w11483, "africaview.js:30 function"},
{(const void*)w11531, "africaview.js:71 deadpan"},
{(const void*)w11587, "stalls.js:42 K_"},
{(const void*)w11760, "asiaview.js:265 nets"},
{(const void*)w11761, "asiaview.js:268 sampans"},
{(const void*)w11763, "asiaview.js:272 function"},
{(const void*)w11887, "asiaplaces.js:172 function"},
{(const void*)w11921, "asiaplaces.js:208 kampung"},
{(const void*)w12069, "africaplaces.js:215 function"},
{(const void*)w12101, "africa.js:22 hills2"},
{(const void*)w12136, "africa.js:128 dry"},
{(const void*)w12206, "asiabazaar.js:58 function"},
{(const void*)f12218, "asiabazaar.js:76 r"},
{(const void*)w12219, "asiabazaar.js:76 function"},
{(const void*)w12490, "floridaplaces.js:30 dunes2"},
{(const void*)w12500, "floridaplaces.js:45 function"},
{(const void*)w12619, "floridaplaces.js:256 function"},
{(const void*)w12629, "floridaplaces.js:272 castnet"},
{(const void*)w12740, "florida.js:99 function"},
{(const void*)f12834, "moonstamp.js:68 r"},
{(const void*)w12999, "mooncity.js:134 dusty"},
{(const void*)w13050, "moonlockview.js:35 sum2"},
{(const void*)w13196, "dreamview.js:154 robot"},
{(const void*)w13205, "dreamview.js:164 probe"},
{(const void*)w13347, "japantokyo.js:153 neon"},
{(const void*)w13461, "japanplaces.js:76 function"},
{(const void*)w13478, "japanplaces.js:98 function"},
{(const void*)w13479, "japanplaces.js:99 surf"},
{(const void*)w13480, "japanplaces.js:100 fire3"},
{(const void*)w13573, "japanlittles.js:107 jogger"},
{(const void*)w13631, "japancars.js:41 function"},
{(const void*)w13870, "rails.js:20 function"},
{(const void*)f13898, "rails.js:74 sh3"},
{(const void*)w13953, "sites.js:57 parasol"},
{(const void*)w13976, "sites.js:83 hut"},
{(const void*)w14110, "stop.js:58 function"},
{(const void*)w14142, "close.js:22 make"},
{(const void*)w14162, "moon.js:23 near"},
{(const void*)w14203, "moon.js:67 RING"},
{(const void*)w14458, "form3.js:97 data"},
{(const void*)w14487, "meet.js:1 boards"},
{(const void*)w14594, "scene.js:43 left_"},
{(const void*)w14638, "scene.js:121 function"},
{(const void*)w14645, "scene.js:134 lot"},
{(const void*)f14646, "scene.js:136 F6"},
{(const void*)w14727, "scene.js:192 reap"},
{(const void*)w14763, "scene.js:233 function"},
{(const void*)w14824, "scene.js:299 function"},
{(const void*)w14873, "scene.js:366 at15"},
{(const void*)w14905, "sky.js:9 constructor"},
{(const void*)w15002, "traffic.js:37 below2"},
{(const void*)w15194, "traffic.js:411 nose"},
{(const void*)w15301, "traffic.js:600 function"},
{(const void*)w15339, "traffic.js:650 nose"},
{(const void*)w15416, "eight.js:375 draw"},
{(const void*)w15450, "young.js:5 function"},
{(const void*)w15486, "young.js:40 redTurn"},
{(const void*)w15487, "young.js:42 CHROME"},
{(const void*)w15551, "young.js:678 dash"},
{(const void*)w15603, "street.js:304 bonnet"},
{(const void*)w15659, "icons.js:102 bonnet"},
{(const void*)w15663, "icons.js:157 bonnet"},
{(const void*)w15670, "icons.js:251 rear"},
{(const void*)w15753, "cars3.js:275 draw"},
{(const void*)w15776, "cars2.js:3 lens2"},
{(const void*)w15843, "groupc.js:186 bonnet"},
{(const void*)w15916, "hoods.js:100 draw"},
{(const void*)w15943, "out.js:17 function"},
{(const void*)w15987, "fleet.js:6 hex8"},
{(const void*)w16140, "yard.js:22 past"},
{(const void*)w16186, "others.js:43 function"},
{(const void*)w16207, "fall.js:10 draw"},
{(const void*)w16498, "cab.js:26 lamps"},
{(const void*)w16532, "glass.js:3 mix12"},
{(const void*)w16566, "scene.js:15 clamp19"},
{(const void*)w16600, "scene.js:139 phone"},
{(const void*)f16827, "ride.js:46 X"},
{(const void*)f16873, "strip.js:57 gate3"},
{(const void*)w16963, "garage.js:51 function"},
{(const void*)w17049, "crowd.js:217 function"},
{(const void*)w17057, "crowd.js:229 pick"},
{(const void*)w17072, "crowd.js:249 function"},
{(const void*)g17099, "crowd.js:288 loop"}, {(const void*)w17099, "crowd.js:288 loop"},
{(const void*)w17135, "surroundlife.js:32 function"},
{(const void*)w17189, "surroundlife.js:89 function"},
{(const void*)w17240, "surroundlife.js:143 function"},
{(const void*)w17255, "surroundlife.js:159 function"},
{(const void*)w17349, "surround.js:47 function"},
{(const void*)w17383, "surround.js:82 function"},
{(const void*)w17441, "surround.js:144 function"},
{(const void*)w17523, "surround.js:235 function"},
{(const void*)w17540, "surround.js:257 takes_"},
{(const void*)w17578, "station.js:53 scene"},
{(const void*)w17705, "announcer.js:27 meet"},
{(const void*)w17743, "announcer.js:69 function"},
{(const void*)w17815, "stage.js:21 constructor"},
{(const void*)w17835, "stage.js:75 best"},
{(const void*)w17907, "venue.js:52 open"},
{(const void*)w18102, "tour.js:97 grips"},
{(const void*)f18156, "tour.js:223 put7"},
{(const void*)w18330, "story.js:67 ask"},
{(const void*)w18346, "story.js:95 log"},
{(const void*)w18358, "story.js:116 lines"},
{(const void*)w18457, "story.js:290 ask"},
{(const void*)w18535, "story.js:423 then"},
{(const void*)w18723, "career.js:320 spell2"},
{(const void*)w18761, "career.js:458 few"},
{(const void*)w18840, "career.js:501 function"},
{(const void*)w18892, "career.js:569 function"},
{(const void*)f18976, "career.js:667 k"},
{(const void*)w19028, "career.js:950 ch"},
{(const void*)w19043, "career.js:966 function"},
{(const void*)w19074, "career.js:1001 function"},
{(const void*)w19088, "career.js:1007 function"},
{(const void*)w19219, "careerrun.js:76 count"},
{(const void*)w19274, "shoprudy.js:65 function"},
{(const void*)w19470, "shopollie.js:102 function"},
{(const void*)w19593, "shophome.js:1 homeOf"},
{(const void*)w19604, "shopdrive.js:1 HALF"},
{(const void*)w19630, "shopdrive.js:27 function"},
{(const void*)w19639, "shopdrive.js:62 function"},
{(const void*)w19654, "shopdrive.js:68 function"},
{(const void*)w19670, "shophome.js:25 machine"},
{(const void*)w19936, "shopacts.js:8 S21"},
{(const void*)w19937, "shopacts.js:8 on8"},
{(const void*)w19999, "shoplife.js:27 function"},
{(const void*)w20045, "shoplife.js:40 function"},
{(const void*)w20092, "shoplife.js:57 function"},
{(const void*)w20169, "shop.js:9 HOST"},
{(const void*)w20222, "shop.js:64 S37"},
{(const void*)w20244, "shop.js:92 function"},
{(const void*)w20334, "shopdeal.js:38 function"},
{(const void*)w20381, "shopbig.js:5 puff2"},
{(const void*)w20398, "shopbig.js:60 at"},
{(const void*)w20442, "firstplaces.js:7 function"},
{(const void*)w20556, "firstevening.js:43 put"},
{(const void*)w20579, "firstevening.js:85 function"},
{(const void*)w20587, "firstevening.js:99 wall"},
{(const void*)w20597, "firstevening.js:138 function"},
{(const void*)w20659, "tin.js:12 function"},
{(const void*)w20802, "weekcard.js:68 function"},
{(const void*)w20824, "weekcard.js:95 function"},
{(const void*)w20848, "weekcard.js:111 function"},
{(const void*)w20861, "weekcard.js:119 function"},
{(const void*)w20863, "weekcard.js:120 function"},
{(const void*)w20879, "weekcard.js:131 function"},
{(const void*)w20978, "weekcard.js:193 function"},
{(const void*)w21036, "storyart.js:47 room6"},
{(const void*)w21070, "storyart.js:79 function"},
{(const void*)w21093, "storyart.js:93 function"},
{(const void*)w21188, "storyart.js:137 dawn"},
{(const void*)w21224, "storyart.js:162 speck2"},
{(const void*)w21264, "storyart.js:183 function"},
{(const void*)w21314, "storyart.js:200 ninety4"},
{(const void*)w21401, "storyart.js:230 key"},
{(const void*)w21460, "careerview.js:8 pic2"},
{(const void*)w21513, "careerview.js:112 function"},
{(const void*)w21577, "careerview.js:191 event"},
{(const void*)w21722, "main.js:110 oldBest"},
{(const void*)w21739, "main.js:177 function"},
{(const void*)w21747, "main.js:217 nosNow"},
{(const void*)w21765, "main.js:247 boxNow"},
{(const void*)w21884, "main.js:351 fixed2"},
{(const void*)w21957, "main.js:409 main"},
{(const void*)w22011, "main.js:466 send"},
{(const void*)w22057, "main.js:492 room7"},
{(const void*)w22073, "main.js:501 lit"},
{(const void*)w22121, "main.js:543 higher"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
