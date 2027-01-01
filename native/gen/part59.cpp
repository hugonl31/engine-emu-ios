#include "game.hpp"
// next 19412
Value f174() { Globals& G = *now_; 
Value q2_9814 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9814; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9814, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9814; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7303, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// function 23513
Value w248(const Call& c) { (void)c;     Value t_10448 = c[0]; 
return get(t_10448, NM(209), SITE(1787));
}
// bezierCurveTo 23627
Value w266(const Call& c) { (void)c;   const Value o_10570 = c.fn->held_()[0]; const double c2_10565 = num(c.fn->held_()[1]); const double d_10566 = num(c.fn->held_()[2]);  Value a2_10576 = c[0]; Value b_10577 = c[1]; Value e_10578 = c[2]; Value g_10579 = c[3]; Value x_10580 = c[4]; Value y_10581 = c[5]; 
return ({ const Value t3691 = o_10570; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10576, b_10577, c2_10565, d_10566)); spread(t3692, f263(e_10578, g_10579, c2_10565, d_10566)); spread(t3692, f263(x_10580, y_10581, c2_10565, d_10566)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// function 23912
Value w292(const Call& c) { (void)c;     Value t_10733 = c[0]; 
return ({ const Value t3978 = t_10733; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// function 38445
Value w455(const Call& c) { (void)c;   const Value o_11796 = c.fn->held_()[0];  Value R6_11816 = c[0]; 
return Value((truthy(({ const Value t6692 = o_11796; ({ const Value t6693[] = {R6_11816}; invoke(t6692, NM(84), SITE(4022), t6693, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// body3 39208
Value f481(double u_12071, Value mixc18_11999, Value L5_12000, Value own9_12030, Value see3_12033, Value far8_12025, double w_12027, Value f3_12005, double el2_12031, Value here3_12009) { 
return ({ const Value t7186[] = {({ const Value t7187[] = {f480(u_12071, w_12027, f3_12005, L5_12000, el2_12031, mixc18_11999, here3_12009), ({ const Value t7188[] = {get(L5_12000, NM(104), SITE(4404)), own9_12030, get(L5_12000, NM(502), SITE(4405))}; call(mixc18_11999, undefined, t7188, uint32_t(3)); }), see3_12033}; call(mixc18_11999, undefined, t7187, uint32_t(3)); }), ({ const Value t7189 = L5_12000; ({ const Value t7190[] = {Value(u_12071)}; invoke(t7189, NM(573), SITE(4406), t7190, uint32_t(1)); }); }), Value((num(far8_12025) * 0.75))}; call(mixc18_11999, undefined, t7186, uint32_t(3)); });
}
// flag 41702
Value f535(Value K2_12479, Value x_12480, Value y_12481, Value m3_12482, double h4_12483, Value seed2_12484) { Globals& G = *now_; 
const Value t8012 = K2_12479; needObject(t8012); Value c2_12485 = get(t8012, NM(186), SITE(4910)); Value css12_12486 = get(t8012, NM(479), SITE(4911)); Value L5_12487 = get(t8012, NM(207), SITE(4912)); Value mixc18_12488 = get(t8012, NM(480), SITE(4913)); Value red_12489 = ({ const Value t8014 = ({ const Value t8013[] = {K2_12479}; call(G.near2_1288, undefined, t8013, uint32_t(1)); }); ({ const Value t8015[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8014, undefined, t8015, uint32_t(1)); }); }); Value wh_12490 = ({ const Value t8017 = ({ const Value t8016[] = {K2_12479}; call(G.near2_1288, undefined, t8016, uint32_t(1)); }); ({ const Value t8018[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8017, undefined, t8018, uint32_t(1)); }); }); double w_12491 = (1.5 * num(m3_12482)); Value t_12492 = add(Value((num(get(K2_12479, NM(507), SITE(4914))) * 3.0)), seed2_12484);
(void)({ const Value t8019 = get(K2_12479, NM(190), SITE(4915)); set(c2_12485, NM(289), t8019, SITE(4916)); t8019; });
(void)({ const double t8020 = Jmax(0.8, (0.07 * num(m3_12482))); set(c2_12485, NM(290), Value(t8020), SITE(4917)); t8020; });
(void)({ const Value t8021 = c2_12485; invoke(t8021, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_12485; ({ const Value t8023[] = {x_12480, y_12481}; invoke(t8022, NM(326), SITE(4919), t8023, uint32_t(2)); }); });
(void)({ const Value t8024 = c2_12485; ({ const Value t8025[] = {x_12480, Value((num(y_12481) - (h4_12483 * num(m3_12482))))}; invoke(t8024, NM(276), SITE(4920), t8025, uint32_t(2)); }); });
(void)({ const Value t8026 = c2_12485; invoke(t8026, NM(291), SITE(4921), nullptr, uint32_t(0)); });
double d_12493 = (-Jsign(num(({ const Value t8027 = get(get(K2_12479, NM(504), SITE(4922)), NM(505), SITE(4923)); truthy(t8027) ? t8027 : Value(1.0); }))));
for (Walk t8028((equal(get(get(get(K2_12479, NM(515), SITE(4924)), NM(104), SITE(4925)), NM(80), SITE(4926)), TX(49)) ? (truthy(Jmod(num(seed2_12484), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12490}), listed({Value(0.5), Value(1.0), ({ const Value t8031 = ({ const Value t8030[] = {K2_12479}; call(G.near2_1288, undefined, t8030, uint32_t(1)); }); ({ const Value t8032[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8031, undefined, t8032, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8034 = ({ const Value t8033[] = {K2_12479}; call(G.near2_1288, undefined, t8033, uint32_t(1)); }); ({ const Value t8035[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8034, undefined, t8035, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12489}), listed({Value(0.67), Value(1.0), ({ const Value t8037 = ({ const Value t8036[] = {K2_12479}; call(G.near2_1288, undefined, t8036, uint32_t(1)); }); ({ const Value t8038[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8037, undefined, t8038, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12484), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12489}), listed({Value(0.5), Value(1.0), wh_12490})}) : listed({listed({Value(0.0), Value(0.33), red_12489}), listed({Value(0.33), Value(0.67), wh_12490}), listed({Value(0.67), Value(1.0), red_12489})})))); t8028.next();) { const Value t8029 = listOf(t8028.now()); Value a2_12494 = element(t8029, 0.0); Value b_12495 = element(t8029, 1.0); Value col_12496 = element(t8029, 2.0);
{
(void)({ const Value t8039 = col_12496; set(c2_12485, NM(27), t8039, SITE(4927)); t8039; });
(void)({ const Value t8040 = c2_12485; invoke(t8040, NM(119), SITE(4928), nullptr, uint32_t(0)); });
double H7_12497 = (1.1 * num(m3_12482));
{ double e_12498 = 0.0;
for (; (e_12498 <= 6.0); (e_12498 = (e_12498 + 1.0))) {
(void)({ const Value t8042 = c2_12485; ({ const Value t8043[] = {add(x_12480, Value((((d_12493 * e_12498) / 6.0) * w_12491))), Value(({ double t8047 = ({ double t8046 = ({ double t8044 = (num(y_12481) - (h4_12483 * num(m3_12482))); (t8044 + (num(a2_12494) * H7_12497)); }); (t8046 + (({ double t8045 = ((std::sin((num(t_12492) - e_12498)) * 0.07) * num(m3_12482)); (t8045 * e_12498); }) / 3.0)); }); (t8047 + ((e_12498 * 0.04) * num(m3_12482))); }))}; invoke(t8042, NM(276), SITE(4929), t8043, uint32_t(2)); }); });
} }
{ double e_12499 = 6.0;
for (; (e_12499 >= 0.0); (e_12499 = (e_12499 - 1.0))) {
(void)({ const Value t8049 = c2_12485; ({ const Value t8050[] = {add(x_12480, Value((((d_12493 * e_12499) / 6.0) * w_12491))), Value(({ double t8054 = ({ double t8053 = ({ double t8051 = (num(y_12481) - (h4_12483 * num(m3_12482))); (t8051 + (num(b_12495) * H7_12497)); }); (t8053 + (({ double t8052 = ((std::sin((num(t_12492) - e_12499)) * 0.07) * num(m3_12482)); (t8052 * e_12499); }) / 3.0)); }); (t8054 + ((e_12499 * 0.04) * num(m3_12482))); }))}; invoke(t8049, NM(276), SITE(4930), t8050, uint32_t(2)); }); });
} }
(void)({ const Value t8055 = c2_12485; invoke(t8055, NM(204), SITE(4931), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12488; undefined; });
(void)({ css12_12486; undefined; });
(void)({ L5_12487; undefined; });
return undefined;
}
// level_ 47686
double f631(Value a2_13289, Value b_13290, Box* REG_13135) { 
return (truthy(({ const Value t9999 = f693(a2_13289, TX(606), REG_13135); truthy(t9999) ? t9999 : f693(b_13290, TX(606), REG_13135); })) ? 0.0 : 0.012);
}
// keep4 47581
Value f694(Value map_13554, Value k_13555, Value make6_13556, double max13_13557) { 
Value v_13558 = ({ const Value t10271 = map_13554; ({ const Value t10272[] = {k_13555}; invoke(t10271, NM(75), SITE(6313), t10272, uint32_t(1)); }); });
if (!truthy(v_13558)) {
{
if (less(get(map_13554, NM(111), SITE(6314)), Value(max13_13557), 3)) {
(void)({ const Value t10273 = map_13554; ({ const Value t10274[] = {get(({ const Value t10276 = ({ const Value t10275 = map_13554; invoke(t10275, NM(112), SITE(6315), nullptr, uint32_t(0)); }); invoke(t10276, NM(113), SITE(6316), nullptr, uint32_t(0)); }), NM(114), SITE(6317))}; invoke(t10273, NM(115), SITE(6318), t10274, uint32_t(1)); }); });
}
(void)({ const Value t10277 = map_13554; ({ const Value t10278[] = {k_13555, (v_13558 = ({ const Value t10279[] = {k_13555}; call(make6_13556, undefined, t10279, uint32_t(1)); }))}; invoke(t10277, NM(76), SITE(6319), t10278, uint32_t(2)); }); });
}
}
return v_13558;
}
// function 47604
Value w701(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13572 = c.fn->held_()[1];  const Value t10319 = listOf(c[0]); Value km_13578 = element(t10319, 1.0); Value i_13579 = c[1]; 
return Value((num(km_13578) * num(({ const Value t10320[] = {Value(0.78), Value(1.28), ({ const Value t10321[] = {seed2_13132->v, Value(21.0), j_13572, i_13579}; call(G.hash_268, undefined, t10321, uint32_t(4)); })}; call(G.mix3_265, undefined, t10320, uint32_t(3)); }))));
}
// hand7 57451
Value f954(Value q2_15378, Value d_15379, Value S44_15340) { 
return listed({({ Value t13602 = element(S44_15340, 0.0); add(t13602, element(({ const Value t13601 = q2_15378; truthy(t13601) ? t13601 : d_15379; }), 0.0)); }), ({ Value t13604 = element(S44_15340, 1.0); add(t13604, element(({ const Value t13603 = q2_15378; truthy(t13603) ? t13603 : d_15379; }), 1.0)); })});
}
// pouch 57959
Value w990(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value it_15498 = c.fn->held_()[3]; const Value S44_15493 = c.fn->held_()[4]; const Value tint4_15488 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7]; const Value line10_15489 = c.fn->held_()[8];   
(void)({ const Value t14084[] = {listed({listed({Value((num(x_15496) - 0.05)), Value((num(y_15497) - 0.07))}), listed({add(x_15496, Value(0.07)), Value((num(y_15497) - 0.07))}), listed({add(x_15496, Value(0.055)), add(y_15497, Value(0.07))}), listed({add(x_15496, Value(0.025)), add(y_15497, Value(0.1))}), listed({Value((num(x_15496) - 0.005)), add(y_15497, Value(0.1))}), listed({Value((num(x_15496) - 0.035)), add(y_15497, Value(0.07))})}), it_15498}; call(area6_15491, undefined, t14084, uint32_t(2)); });
(void)({ Value t14085 = add(x_15496, Value(0.01)); f986(t14085, add(y_15497, Value(0.1)), S44_15493, tint4_15488, c2_15485, w_15486, line10_15489); });
return undefined;
}
// rake 58058
Value w1014(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14201 = listed({listed({Value((num(x_15496) - 0.06)), add(y_15497, Value(0.5))}), listed({add(x_15496, Value(0.2)), Value(0.05)})}); f984(t14201, 0.028, ({ const Value t14200[] = {TX(829)}; call(tint4_15488, undefined, t14200, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14203 = listed({listed({add(x_15496, Value(0.08)), Value(0.04)}), listed({add(x_15496, Value(0.34)), Value(0.04)})}); f984(t14203, 0.04, ({ const Value t14202[] = {TX(654)}; call(tint4_15488, undefined, t14202, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// ball 58111
Value w1030(const Call& c) { (void)c;   const Value disc2_15492 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4];   
return ({ const Value t14259[] = {add(x_15496, Value(0.06)), add(y_15497, Value(0.02)), Value(0.11), ({ const Value t14260[] = {({ const Value t14261 = get(o_15494, NM(792), SITE(9241)); truthy(t14261) ? t14261 : TX(844); })}; call(tint4_15488, undefined, t14260, uint32_t(1)); })}; call(disc2_15492, undefined, t14259, uint32_t(4)); });
}
// function 61116
Value w1166(const Call& c) { (void)c;     Value l_16414 = c[0]; 
return element(l_16414, 1.0);
}
// function 61711
Value w1190(const Call& c) { (void)c;     Value u_16630 = c[0]; 
return Value(!equal(get(u_16630, NM(152), SITE(11661)), TX(1091)));
}
// function 62832
Value w1250(const Call& c) { (void)c;   const Value c2_16987 = c.fn->held_()[0]; const Value PX_16990 = c.fn->held_()[1]; const Value X_16999 = c.fn->held_()[2]; const Value z_16997 = c.fn->held_()[3]; const Value PY_16991 = c.fn->held_()[4]; const Value world_16988 = c.fn->held_()[5];  const Value t19282 = listOf(c[0]); Value a2_17003 = element(t19282, 0.0); Value b_17004 = element(t19282, 1.0); Value q2_17005 = c[1]; 
return ({ const Value t19283 = c2_16987; const Value t19284 = element(t19283, (truthy(q2_17005) ? TX(257) : TX(258))); ({ Arr* t19285 = array(1); spread(t19285, f1249(a2_17003, b_17004, PX_16990, X_16999, z_16997, PY_16991, world_16988)); const Value t19285r = call(t19284, t19283, t19285->a, uint32_t(t19285->n)); keep(t19285); t19285r; }); });
}
// function 64208
static Sleeper g1351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17477 = c.fn->held_()[0]; const Value i_17491 = c.fn->held_()[1]; const Value a2_17490 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20621 = S44_17477; ({ const Value t20622[] = {Value((num(i_17491) * 0.3))}; invoke(t20621, NM(1079), SITE(13007), t20622, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20623 = a2_17490; ({ const Value t20624[] = {Value(1.0), made(SHAPE(271), {Value((1.0 - (0.05 * num(i_17491))))})}; invoke(t20623, NM(143), SITE(13008), t20624, uint32_t(2)); }); })});
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64390
Value w1387(const Call& c) { (void)c;     Value a2_17565 = c[0]; 
return ({ const Value t21038 = a2_17565; ({ const Value t21039[] = {Value(1.0)}; invoke(t21038, NM(143), SITE(13283), t21039, uint32_t(1)); }); });
}
// function 64800
Value w1451(const Call& c) { (void)c;   const Value cloth4_17696 = c.fn->held_()[0];  Value S45_17699 = c[0]; 
return ({ Obj* t21894 = object(12); copyInto(t21894, ({ const Value t21895 = S45_17699; ({ const Value t21896[] = {TX(1122)}; invoke(t21895, NM(425), SITE(13886), t21896, uint32_t(1)); }); })); t21894->put(NM(588), cloth4_17696); t21894->put(NM(258), cloth4_17696); t21894->put(NM(151), Value(1.0)); t21894->put(NM(911), Value(1.0)); t21894->put(NM(297), Value(0.0)); t21894->put(NM(786), Value(0.0)); t21894->put(NM(787), Value(0.0)); t21894->put(NM(594), Value(0.0)); t21894->put(NM(590), Value(0.0)); t21894->put(NM(286), Value(0.0)); t21894->put(NM(273), TX(1484)); Value{t21894}; });
}
// function 65102
Value w1512(const Call& c) { (void)c;     Value a2_17816 = c[0]; 
return get(a2_17816, NM(1144), SITE(14354));
}
// function 65731
Value w1593(const Call& c) { (void)c;   const Value S44_18007 = c.fn->held_()[0];  Value r4_18013 = c[0]; Value i_18014 = c[1]; 
return ({ const Value t24017 = r4_18013; ({ const Value t24018[] = {Value(({ double t24019 = (num(get(S44_18007, NM(7), SITE(15305))) - 0.3); (t24019 - (num(i_18014) * 0.5)); })), Value((num(get(S44_18007, NM(522), SITE(15306))) - 0.06)), made(SHAPE(271), {Value(1.0)})}; invoke(t24017, NM(1136), SITE(15307), t24018, uint32_t(3)); }); });
}
// function 65807
Value w1612(const Call& c) { (void)c;     Value a2_18049 = c[0]; 
return ({ const Value t24251 = a2_18049; ({ const Value t24252[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24251, NM(143), SITE(15466), t24252, uint32_t(2)); }); });
}
// function 66041
static Sleeper g1626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18085 = c[0]; 
Value a2_18086 = ({ const Value t24560 = S44_18085; ({ const Value t24561[] = {TX(1138), TX(13)}; invoke(t24560, NM(1138), SITE(15682), t24561, uint32_t(2)); }); }); Value b_18087 = ({ const Value t24562 = S44_18085; ({ const Value t24563[] = {({ const Value t24564 = S44_18085; ({ const Value t24565[] = {TX(1122), TX(1401)}; invoke(t24564, NM(1137), SITE(15683), t24565, uint32_t(2)); }); }), TX(9)}; invoke(t24562, NM(1138), SITE(15684), t24563, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24566 = S44_18085; ({ const Value t24567[] = {({ const Value t24568 = a2_18086; ({ const Value t24569[] = {Value((num(get(S44_18085, NM(7), SITE(15685))) - 0.6)), get(S44_18085, NM(522), SITE(15686))}; invoke(t24568, NM(1136), SITE(15687), t24569, uint32_t(2)); }); }), ({ const Value t24570 = b_18087; ({ const Value t24571[] = {add(get(S44_18085, NM(7), SITE(15688)), Value(0.6)), get(S44_18085, NM(522), SITE(15689))}; invoke(t24570, NM(1136), SITE(15690), t24571, uint32_t(2)); }); })}; invoke(t24566, NM(292), SITE(15691), t24567, uint32_t(2)); }); })});
(void)({ const Value t24572 = S44_18085; ({ const Value t24573[] = {TX(1382), Value((-12.0)), a2_18086}; invoke(t24572, NM(1122), SITE(15692), t24573, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24574 = S44_18085; ({ const Value t24575[] = {({ const Value t24576 = a2_18086; ({ const Value t24577[] = {TX(1382), Value(4.0)}; invoke(t24576, NM(1140), SITE(15693), t24577, uint32_t(2)); }); }), ({ const Value t24578 = b_18087; ({ const Value t24579[] = {TX(1382), Value(4.0)}; invoke(t24578, NM(1140), SITE(15694), t24579, uint32_t(2)); }); })}; invoke(t24574, NM(292), SITE(15695), t24575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24580 = S44_18085; ({ const Value t24581[] = {({ const Value t24582 = a2_18086; ({ const Value t24583[] = {TX(1603), Value(1.0)}; invoke(t24582, NM(1140), SITE(15696), t24583, uint32_t(2)); }); }), ({ const Value t24584 = b_18087; ({ const Value t24585[] = {TX(1385), Value(1.0)}; invoke(t24584, NM(1140), SITE(15697), t24585, uint32_t(2)); }); })}; invoke(t24580, NM(292), SITE(15698), t24581, uint32_t(2)); }); })});
{ double i_18089 = 0.0;
for (; (i_18089 < 3.0); (i_18089 = (i_18089 + 1.0))) {
{
(void)(co_await Each{({ const Value t24587 = S44_18085; ({ const Value t24588[] = {({ const Value t24589 = a2_18086; ({ const Value t24590[] = {(truthy(double(i32(i_18089) & i32(1.0))) ? TX(117) : TX(1604)), Value(1.1)}; invoke(t24589, NM(1140), SITE(15699), t24590, uint32_t(2)); }); }), ({ const Value t24591 = b_18087; ({ const Value t24592[] = {(truthy(double(i32(i_18089) & i32(1.0))) ? TX(1604) : TX(117)), Value(1.1)}; invoke(t24591, NM(1140), SITE(15700), t24592, uint32_t(2)); }); })}; invoke(t24587, NM(292), SITE(15701), t24588, uint32_t(2)); }); })});
(void)({ const Value t24593 = S44_18085; ({ const Value t24594[] = {TX(1441), Value((-12.0)), a2_18086}; invoke(t24593, NM(1122), SITE(15702), t24594, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24595 = S44_18085; ({ const Value t24596[] = {({ const Value t24597 = a2_18086; ({ const Value t24598[] = {TX(1462), Value(2.0)}; invoke(t24597, NM(1140), SITE(15703), t24598, uint32_t(2)); }); }), ({ const Value t24599 = b_18087; ({ const Value t24600[] = {TX(1462), Value(2.0)}; invoke(t24599, NM(1140), SITE(15704), t24600, uint32_t(2)); }); })}; invoke(t24595, NM(292), SITE(15705), t24596, uint32_t(2)); }); })});
Value w_18088 = ({ const Value t24601 = S44_18085; ({ const Value t24602[] = {TX(1121), TX(9)}; invoke(t24601, NM(1138), SITE(15706), t24602, uint32_t(2)); }); });
(void)({ const Value t24603 = TX(1439); set(w_18088, NM(84), t24603, SITE(15707)); t24603; });
(void)(co_await Each{({ const Value t24604 = w_18088; ({ const Value t24605[] = {add(get(S44_18085, NM(7), SITE(15708)), Value(1.8)), get(S44_18085, NM(522), SITE(15709)), made(SHAPE(271), {Value(1.8)})}; invoke(t24604, NM(1136), SITE(15710), t24605, uint32_t(3)); }); })});
(void)({ const double t24606 = (-1.0); set(w_18088, NM(370), Value(t24606), SITE(15711)); t24606; });
(void)({ const Value t24607 = S44_18085; ({ const Value t24608[] = {TX(633), add(get(S44_18085, NM(7), SITE(15712)), Value(1.3)), Value((num(get(S44_18085, NM(522), SITE(15713))) - 0.1)), made(SHAPE(273), {Value((-1.0))})}; invoke(t24607, NM(411), SITE(15714), t24608, uint32_t(4)); }); });
(void)({ const Value t24609 = S44_18085; ({ const Value t24610[] = {TX(1440), Value((-8.0)), w_18088}; invoke(t24609, NM(1122), SITE(15715), t24610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24611 = w_18088; ({ const Value t24612[] = {TX(1393), Value(1.0)}; invoke(t24611, NM(1140), SITE(15716), t24612, uint32_t(2)); }); })});
(void)({ const Value t24613 = S44_18085; ({ const Value t24614[] = {TX(1452), get(S44_18085, NM(7), SITE(15717)), get(S44_18085, NM(522), SITE(15718)), Value(120.0), made(SHAPE(287), {Value(0.9)})}; invoke(t24613, NM(1149), SITE(15719), t24614, uint32_t(5)); }); });
(void)({ const Value t24616 = ({ const Value t24615 = TX(1082); set(b_18087, NM(361), t24615, SITE(15720)); t24615; }); set(a2_18086, NM(361), t24616, SITE(15721)); t24616; });
(void)(co_await Each{({ const Value t24617 = w_18088; ({ const Value t24618[] = {TX(1382), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t24617, NM(1140), SITE(15722), t24618, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24619 = S44_18085; ({ const Value t24620[] = {({ const Value t24621 = a2_18086; ({ const Value t24622[] = {TX(1157), Value(2.0)}; invoke(t24621, NM(1140), SITE(15723), t24622, uint32_t(2)); }); }), ({ const Value t24623 = b_18087; ({ const Value t24624[] = {TX(1157), Value(2.0)}; invoke(t24623, NM(1140), SITE(15724), t24624, uint32_t(2)); }); })}; invoke(t24619, NM(292), SITE(15725), t24620, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24625 = S44_18085; ({ const Value t24626[] = {({ const Value t24627 = a2_18086; ({ const Value t24628[] = {TX(1567), Value(2.0)}; invoke(t24627, NM(1140), SITE(15726), t24628, uint32_t(2)); }); }), ({ const Value t24629 = b_18087; ({ const Value t24630[] = {TX(1567), Value(2.0)}; invoke(t24629, NM(1140), SITE(15727), t24630, uint32_t(2)); }); })}; invoke(t24625, NM(292), SITE(15728), t24626, uint32_t(2)); }); })});
(void)({ const Value t24631 = S44_18085; ({ const Value t24632[] = {TX(1183), Value((-16.0)), b_18087}; invoke(t24631, NM(1122), SITE(15729), t24632, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24633 = S44_18085; ({ const Value t24634[] = {({ const Value t24635 = a2_18086; ({ const Value t24636[] = {Value((-1.0))}; invoke(t24635, NM(143), SITE(15730), t24636, uint32_t(1)); }); }), ({ const Value t24637 = b_18087; ({ const Value t24638[] = {Value(1.0)}; invoke(t24637, NM(143), SITE(15731), t24638, uint32_t(1)); }); }), ({ const Value t24639 = w_18088; ({ const Value t24640[] = {Value(1.0)}; invoke(t24639, NM(143), SITE(15732), t24640, uint32_t(1)); }); })}; invoke(t24633, NM(292), SITE(15733), t24634, uint32_t(3)); }); })});
co_return undefined;
}
Value w1626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66177
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18112 = c[0]; 
Value l_18113 = Value(array());
{ double i_18117 = 0.0;
for (; (i_18117 < 5.0); (i_18117 = (i_18117 + 1.0))) {
(void)({ const Value t24913 = l_18113; ({ const Value t24914[] = {({ const Value t24915 = S44_18112; ({ const Value t24916[] = {TX(1605), null, made(SHAPE(275), {Value(({ double t24917 = (num(element(get(S44_18112, NM(545), SITE(15922)), 0.0)) - 1.0); (t24917 - (i_18117 * 1.3)); })), Value(({ double t24918 = (num(get(S44_18112, NM(522), SITE(15923))) - 0.3); (t24918 + (i_18117 * 0.12)); })), ({ const Value t24919 = S44_18112; ({ const Value t24920[] = {Value(0.75), Value(1.1)}; invoke(t24919, NM(126), SITE(15924), t24920, uint32_t(2)); }); })})}; invoke(t24915, NM(1139), SITE(15925), t24916, uint32_t(3)); }); })}; invoke(t24913, NM(2), SITE(15926), t24914, uint32_t(1)); }); });
} }
(void)({ const Value t24921 = S44_18112; ({ const Value t24922[] = {TX(1605), Value((-8.0)), element(l_18113, 0.0)}; invoke(t24921, NM(1122), SITE(15927), t24922, uint32_t(3)); }); });
Value a2_18114 = ({ const Value t24923 = S44_18112; ({ const Value t24924[] = {TX(1134), TX(9)}; invoke(t24923, NM(1138), SITE(15928), t24924, uint32_t(2)); }); });
(void)({ const Value t24925 = TX(178); set(a2_18114, NM(84), t24925, SITE(15929)); t24925; });
(void)({ const Value t24927 = ({ const Value t24926 = TX(1378); set(a2_18114, NM(361), t24926, SITE(15930)); t24926; }); set(a2_18114, NM(698), t24927, SITE(15931)); t24927; });
(void)({ const Value t24928 = S44_18112; ({ const Value t24929[] = {({ const Value t24930 = a2_18114; ({ const Value t24931[] = {add(get(S44_18112, NM(7), SITE(15932)), Value(2.0)), get(S44_18112, NM(522), SITE(15933)), made(SHAPE(278), {Value(true)})}; invoke(t24930, NM(1136), SITE(15934), t24931, uint32_t(3)); }); })}; invoke(t24928, NM(453), SITE(15935), t24929, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24932 = S44_18112; ({ Arr* t24933 = array(1); spread(t24933, ({ const Value t24934 = l_18113; ({ const Value t24935[] = {Value(function(w1636, "", 2, {S44_18112}, 2))}; invoke(t24934, NM(16), SITE(15936), t24935, uint32_t(1)); }); })); const Value t24933r = invoke(t24932, NM(292), SITE(15937), t24933->a, uint32_t(t24933->n)); keep(t24933); t24933r; }); })});
(void)({ const Value t24936 = S44_18112; ({ const Value t24937[] = {TX(1443), Value((-10.0)), a2_18114}; invoke(t24936, NM(1122), SITE(15938), t24937, uint32_t(3)); }); });
Value f3_18115 = ({ const Value t24938 = S44_18112; ({ const Value t24939[] = {TX(1387), Value((num(get(a2_18114, NM(7), SITE(15939))) - 0.3)), Value((num(get(S44_18112, NM(522), SITE(15940))) - 0.1))}; invoke(t24938, NM(411), SITE(15941), t24939, uint32_t(3)); }); });
(void)({ const Value t24940 = ({ 0.0; undefined; }); set(a2_18114, NM(84), t24940, SITE(15942)); t24940; });
(void)({ const double t24941 = 0.0; set(a2_18114, NM(698), Value(t24941), SITE(15943)); t24941; });
(void)({ const Value t24942 = S44_18112; ({ const Value t24943[] = {({ const Value t24944 = a2_18114; ({ const Value t24945[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24944, NM(143), SITE(15944), t24945, uint32_t(2)); }); })}; invoke(t24942, NM(453), SITE(15945), t24943, uint32_t(1)); }); });
{ double r4_18120 = 0.0;
for (; (r4_18120 < 4.0); (r4_18120 = (r4_18120 + 1.0))) {
{
(void)(co_await Each{({ const Value t24947 = S44_18112; ({ Arr* t24948 = array(1); spread(t24948, ({ const Value t24949 = l_18113; ({ const Value t24950[] = {Value(function(w1637, "", 1, {f3_18115, S44_18112}, 2))}; invoke(t24949, NM(16), SITE(15946), t24950, uint32_t(1)); }); })); const Value t24948r = invoke(t24947, NM(292), SITE(15947), t24948->a, uint32_t(t24948->n)); keep(t24948); t24948r; }); })});
if (truthy(({ const Value t24951 = S44_18112; ({ const Value t24952[] = {Value(0.6)}; invoke(t24951, NM(124), SITE(15948), t24952, uint32_t(1)); }); }))) {
(void)({ const Value t24953 = S44_18112; ({ const Value t24954[] = {TX(1605), Value((-10.0)), ({ const Value t24955 = S44_18112; ({ const Value t24956[] = {l_18113}; invoke(t24955, NM(1137), SITE(15949), t24956, uint32_t(1)); }); })}; invoke(t24953, NM(1122), SITE(15950), t24954, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24959 = get(S44_18112, NM(1072), SITE(15951)); !truthy(t24959) ? t24959 : ({ const Value t24957 = S44_18112; ({ const Value t24958[] = {Value(0.7)}; invoke(t24957, NM(124), SITE(15952), t24958, uint32_t(1)); }); }); }))) {
{
Value b_18122 = element(l_18113, 0.0);
(void)({ const Value t24960 = TX(1605); set(b_18122, NM(1161), t24960, SITE(15953)); t24960; });
(void)(co_await Each{({ const Value t24961 = b_18122; ({ const Value t24962[] = {Value((num(get(get(S44_18112, NM(1072), SITE(15954)), NM(7), SITE(15955))) - 1.0)), get(G.Z_2173, NM(450), SITE(15956)), made(SHAPE(271), {Value(2.0)})}; invoke(t24961, NM(1136), SITE(15957), t24962, uint32_t(3)); }); })});
(void)({ const Value t24963 = TX(1606); set(b_18122, NM(1161), t24963, SITE(15958)); t24963; });
(void)({ const double t24964 = (num(get(get(S44_18112, NM(1072), SITE(15959)), NM(522), SITE(15960))) - 0.05); set(b_18122, NM(522), Value(t24964), SITE(15961)); t24964; });
(void)({ const double t24965 = (num(get(get(S44_18112, NM(1072), SITE(15962)), NM(7), SITE(15963))) - 0.2); set(b_18122, NM(7), Value(t24965), SITE(15964)); t24965; });
(void)({ const double t24966 = 1.2; set(b_18122, NM(145), Value(t24966), SITE(15965)); t24966; });
(void)(co_await Each{({ const Value t24967 = S44_18112; ({ const Value t24968[] = {Value(function(w1639, "", 0, {S44_18112}, 2)), Value(16.0)}; invoke(t24967, NM(1151), SITE(15966), t24968, uint32_t(2)); }); })});
(void)({ const Value t24969 = S44_18112; ({ const Value t24970[] = {TX(1605), Value((-6.0)), b_18122}; invoke(t24969, NM(1122), SITE(15967), t24970, uint32_t(3)); }); });
(void)({ const double t24971 = 0.0; set(b_18122, NM(145), Value(t24971), SITE(15968)); t24971; });
(void)({ const Value t24972 = get(G.Z_2173, NM(450), SITE(15969)); set(b_18122, NM(522), t24972, SITE(15970)); t24972; });
}
}
(void)({ const bool t24973 = true; set(f3_18115, NM(1144), Value(t24973), SITE(15971)); t24973; });
Value m3_18116 = ({ const Value t24974 = S44_18112; ({ const Value t24975[] = {TX(1366), TX(9)}; invoke(t24974, NM(1138), SITE(15972), t24975, uint32_t(2)); }); });
(void)({ const Value t24976 = TX(1080); set(m3_18116, NM(84), t24976, SITE(15973)); t24976; });
(void)(co_await Each{({ const Value t24977 = m3_18116; ({ const Value t24978[] = {add(get(S44_18112, NM(7), SITE(15974)), Value(2.6)), get(S44_18112, NM(522), SITE(15975)), made(SHAPE(282), {Value(true)})}; invoke(t24977, NM(1136), SITE(15976), t24978, uint32_t(3)); }); })});
(void)({ const Value t24979 = S44_18112; ({ const Value t24980[] = {TX(1509), Value((-8.0)), m3_18116}; invoke(t24979, NM(1122), SITE(15977), t24980, uint32_t(3)); }); });
(void)({ const Value t24981 = l_18113; ({ const Value t24982[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t24981, NM(21), SITE(15978), t24982, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24983 = S44_18112; ({ Arr* t24984 = array(2); t24984->push(({ const Value t24985 = m3_18116; ({ const Value t24986[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24985, NM(1140), SITE(15979), t24986, uint32_t(3)); }); })); spread(t24984, ({ const Value t24987 = l_18113; ({ const Value t24988[] = {Value(function(w1641, "", 1, {S44_18112}, 2))}; invoke(t24987, NM(16), SITE(15980), t24988, uint32_t(1)); }); })); const Value t24984r = invoke(t24983, NM(292), SITE(15981), t24984->a, uint32_t(t24984->n)); keep(t24984); t24984r; }); })});
(void)(co_await Each{({ const Value t24989 = m3_18116; ({ const Value t24990[] = {TX(1212), Value(3.0)}; invoke(t24989, NM(1140), SITE(15982), t24990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24991 = m3_18116; ({ const Value t24992[] = {Value(1.0)}; invoke(t24991, NM(143), SITE(15983), t24992, uint32_t(1)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66818
Value w1715(const Call& c) { (void)c;   const Value S44_18286 = c.fn->held_()[0];  Value a2_18295 = c[0]; Value k_18296 = c[1]; 
return ({ const Value t26131 = a2_18295; ({ const Value t26132[] = {({ const Value t26133 = S44_18286; ({ const Value t26134[] = {TX(1132), TX(928), TX(1212), TX(1384)}; invoke(t26133, NM(1137), SITE(16730), t26134, uint32_t(4)); }); }), ({ const Value t26135 = S44_18286; ({ const Value t26136[] = {Value(3.0), Value(6.0)}; invoke(t26135, NM(126), SITE(16731), t26136, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18296) ? ({ 0.0; undefined; }) : ({ const Value t26137 = S44_18286; ({ const Value t26138[] = {({ 0.0; undefined; }), TX(1666)}; invoke(t26137, NM(1137), SITE(16732), t26138, uint32_t(2)); }); }))})}; invoke(t26131, NM(1140), SITE(16733), t26132, uint32_t(3)); }); });
}
// function 67511
static Sleeper g1793(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18538 = c[0]; 
Value a2_18539 = ({ const Value t27649 = S44_18538; ({ const Value t27650[] = {({ const Value t27651 = S44_18538; ({ const Value t27652[] = {TX(1171), TX(53), TX(1122), TX(1402)}; invoke(t27651, NM(1137), SITE(17711), t27652, uint32_t(4)); }); }), TX(13)}; invoke(t27649, NM(1138), SITE(17712), t27650, uint32_t(2)); }); }); Value b_18540 = ({ const Value t27653 = S44_18538; ({ const Value t27654[] = {({ const Value t27655 = S44_18538; ({ const Value t27656[] = {TX(1345), TX(1122)}; invoke(t27655, NM(1137), SITE(17713), t27656, uint32_t(2)); }); }), TX(13)}; invoke(t27653, NM(1138), SITE(17714), t27654, uint32_t(2)); }); });
(void)({ const Value t27658 = ({ const Value t27657 = ({ 0.0; undefined; }); set(b_18540, NM(84), t27657, SITE(17715)); t27657; }); set(a2_18539, NM(84), t27658, SITE(17716)); t27658; });
(void)({ const Value t27659 = b_18540; const Value t27661 = get(t27659, NM(7), SITE(17717)); const double t27662 = (num(t27661) - 1.0); set(t27659, NM(7), Value(t27662), SITE(17718)); t27662; });
(void)({ const Value t27663 = S44_18538; ({ const Value t27664[] = {({ const Value t27665 = b_18540; ({ const Value t27666[] = {Value((G.SCOPE_2133 + 1.7)), Value(26.8), G.slow2_2167}; invoke(t27665, NM(1136), SITE(17719), t27666, uint32_t(3)); }); })}; invoke(t27663, NM(453), SITE(17720), t27664, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27667 = a2_18539; ({ const Value t27668[] = {Value((G.SCOPE_2133 - 0.55)), Value(27.35), G.slow2_2167}; invoke(t27667, NM(1136), SITE(17721), t27668, uint32_t(3)); }); })});
(void)({ const double t27669 = 1.0; set(a2_18539, NM(370), Value(t27669), SITE(17722)); t27669; });
(void)(co_await Each{({ const Value t27670 = a2_18539; ({ const Value t27671[] = {TX(1417), ({ const Value t27672 = S44_18538; ({ const Value t27673[] = {Value(9.0), Value(16.0)}; invoke(t27672, NM(126), SITE(17723), t27673, uint32_t(2)); }); })}; invoke(t27670, NM(1140), SITE(17724), t27671, uint32_t(2)); }); })});
(void)({ const double t27674 = (-1.0); set(b_18540, NM(370), Value(t27674), SITE(17725)); t27674; });
(void)(co_await Each{({ const Value t27675 = S44_18538; ({ const Value t27676[] = {({ const Value t27677 = a2_18539; ({ const Value t27678[] = {TX(928), Value(2.6)}; invoke(t27677, NM(1140), SITE(17726), t27678, uint32_t(2)); }); }), ({ const Value t27679 = b_18540; ({ const Value t27680[] = {TX(1132), Value(2.6)}; invoke(t27679, NM(1140), SITE(17727), t27680, uint32_t(2)); }); })}; invoke(t27675, NM(292), SITE(17728), t27676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27681 = a2_18539; ({ const Value t27682[] = {Value((G.SCOPE_2133 + 0.9)), Value(26.4), G.slow2_2167}; invoke(t27681, NM(1136), SITE(17729), t27682, uint32_t(3)); }); })});
(void)({ const Value t27683 = S44_18538; ({ const Value t27684[] = {({ const Value t27685 = a2_18539; ({ const Value t27686[] = {Value((G.SCOPE_2133 + 2.2)), Value(26.6), G.slow2_2167}; invoke(t27685, NM(1136), SITE(17730), t27686, uint32_t(3)); }); })}; invoke(t27683, NM(453), SITE(17731), t27684, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27687 = b_18540; ({ const Value t27688[] = {Value((G.SCOPE_2133 - 0.55)), Value(27.3), G.slow2_2167}; invoke(t27687, NM(1136), SITE(17732), t27688, uint32_t(3)); }); })});
(void)({ const double t27689 = 1.0; set(b_18540, NM(370), Value(t27689), SITE(17733)); t27689; });
(void)({ const double t27690 = 1.0; set(a2_18539, NM(370), Value(t27690), SITE(17734)); t27690; });
(void)(co_await Each{({ const Value t27691 = S44_18538; ({ const Value t27692[] = {({ const Value t27693 = b_18540; ({ const Value t27694[] = {TX(1417), ({ const Value t27695 = S44_18538; ({ const Value t27696[] = {Value(7.0), Value(12.0)}; invoke(t27695, NM(126), SITE(17735), t27696, uint32_t(2)); }); })}; invoke(t27693, NM(1140), SITE(17736), t27694, uint32_t(2)); }); }), ({ const Value t27697 = a2_18539; ({ const Value t27698[] = {TX(636), Value(8.0)}; invoke(t27697, NM(1140), SITE(17737), t27698, uint32_t(2)); }); })}; invoke(t27691, NM(292), SITE(17738), t27692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27699 = S44_18538; ({ const Value t27700[] = {({ const Value t27701 = a2_18539; ({ const Value t27702[] = {Value((G.SCOPE_2133 + 4.8)), Value(26.4), G.slow2_2167}; invoke(t27701, NM(1136), SITE(17739), t27702, uint32_t(3)); }); }), ({ const Value t27703 = b_18540; ({ const Value t27704[] = {Value((G.SCOPE_2133 + 3.9)), Value(26.5), G.slow2_2167}; invoke(t27703, NM(1136), SITE(17740), t27704, uint32_t(3)); }); })}; invoke(t27699, NM(292), SITE(17741), t27700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27705[] = {S44_18538, a2_18539, b_18540, ({ const Value t27706 = S44_18538; ({ const Value t27707[] = {Value(8.0), Value(14.0)}; invoke(t27706, NM(126), SITE(17742), t27707, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t27705, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27708 = S44_18538; ({ const Value t27709[] = {({ const Value t27710 = a2_18539; ({ const Value t27711[] = {TX(1132), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27710, NM(1140), SITE(17743), t27711, uint32_t(3)); }); }), ({ const Value t27712 = b_18540; ({ const Value t27713[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27712, NM(1140), SITE(17744), t27713, uint32_t(3)); }); })}; invoke(t27708, NM(292), SITE(17745), t27709, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27714 = S44_18538; ({ const Value t27715[] = {({ const Value t27716 = a2_18539; ({ const Value t27717[] = {Value(1.0), G.slow2_2167}; invoke(t27716, NM(143), SITE(17746), t27717, uint32_t(2)); }); }), ({ const Value t27718 = b_18540; ({ const Value t27719[] = {Value(1.0), G.slow2_2167}; invoke(t27718, NM(143), SITE(17747), t27719, uint32_t(2)); }); })}; invoke(t27714, NM(292), SITE(17748), t27715, uint32_t(2)); }); })});
co_return undefined;
}
Value w1793(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1793(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67604
Value w1810(const Call& c) { (void)c;   const Value p_18576 = c.fn->held_()[0];  Value a2_18577 = c[0]; Value i_18578 = c[1]; 
return ({ const Value t27941 = a2_18577; ({ const Value t27942[] = {p_18576, Value((3.6 + (num(i_18578) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t27941, NM(1140), SITE(17886), t27942, uint32_t(3)); }); });
}
// function 70819
Value w1936(const Call& c) { (void)c;      
return undefined;
}
// here3 75870
Value f2045(double k_20466, double G23_20467, Value S44_20452, Value s2_20436) { Globals& G = *now_; 
return ({ const Value t32798[] = {({ const Value t32799[] = {S44_20452, Value(k_20466), Value((num(s2_20436) / G23_20467))}; call(G.noise_269, undefined, t32799, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32798, uint32_t(3)); });
}
// function 79328
Value w2098(const Call& c) { (void)c;   const double X_20769 = num(c.fn->held_()[0]);  const Value t33694 = listOf(c[0]); Value d_20776 = element(t33694, 0.0); Value v_20777 = element(t33694, 1.0); 
return listed({add(Value(X_20769), d_20776), v_20777});
}
// function 80350
Value w2199(const Call& c) { (void)c;     Value q2_21421 = c[0]; 
return Value((less(get(q2_21421, NM(58), SITE(22311)), Value(0.4), 1) && less(get(q2_21421, NM(740), SITE(22312)), Value(0.4), 0)));
}
// share9 80990
double f2250(double s2_21860, double k_21861) { 
return (s2_21860 / (s2_21860 + k_21861));
}
// function 81019
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21695 = c.fn->held_()[0]; const Value own__21693 = c.fn->held_()[1]; const Value sun9_21656 = c.fn->held_()[2]; const Value sun2_21655 = c.fn->held_()[3]; const Value L5_21664 = c.fn->held_()[4]; const Value az_21632 = c.fn->held_()[5]; const Value angle_21626 = c.fn->held_()[6]; const Value el2_21628 = c.fn->held_()[7]; const double fog_21644 = num(c.fn->held_()[8]); const Value deck4_21666 = c.fn->held_()[9]; const Value rain2_21634 = c.fn->held_()[10]; const double low9_21645 = num(c.fn->held_()[11]); const double cw_21698 = num(c.fn->held_()[12]); const Value mood_21673 = c.fn->held_()[13]; const Value half6_21629 = c.fn->held_()[14]; const double D11_21625 = num(c.fn->held_()[15]);  Value x_21879 = c[0]; Value ve_21880 = c[1]; Value lay5_21881 = c[2]; 
(void)f2243(x_21879, one11_21695, 0.0, own__21693, az_21632, angle_21626, D11_21625);
Value s2_21882 = f2244(0.0, ({ const Value t35527[] = {ve_21880, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35527, uint32_t(3)); }), one11_21695); Value src_21883 = (truthy(lay5_21881) ? sun9_21656 : sun2_21655); Value F6_21884 = element(get(L5_21664, NM(1326), SITE(22642)), lay5_21881);
double da_21885 = ({ double t35529 = std::fabs((num(az_21632) - num(({ const Value t35528[] = {x_21879}; call(angle_21626, undefined, t35528, uint32_t(1)); })))); Jmod(t35529, G.TAU33_2578); });
if ((da_21885 > M_PI)) {
(void)(da_21885 = ({ double t35530 = G.TAU33_2578; (t35530 - da_21885); }));
}
double c2_21886 = (0.5 + (0.5 * std::cos(da_21885))); double k_21887 = (num(F6_21884) * (0.24 + ((0.76 * c2_21886) * c2_21886))); Value day_2_21888 = ({ const Value t35531[] = {el2_21628, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35531, uint32_t(3)); }); Value a1_21889 = ({ const Value t35532[] = {element(src_21883, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35532, uint32_t(3)); }); Value b1_21890 = ({ const Value t35533[] = {element(src_21883, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35533, uint32_t(3)); }); double fl_21891 = (1.0 - fog_21644);
double dusk5_21892 = (1.0 - num(day_2_21888)); Value under13_21893 = listed({Value(({ Value t35538 = ({ Value t35537 = element(s2_21882, 0.0); add(t35537, Value(((({ double t35536 = ({ double t35534 = (0.045 * num(day_2_21888)); (t35534 * (1.0 - (0.9 * num(deck4_21666)))); }); (t35536 - (((0.055 * dusk5_21892) * (1.0 - k_21887)) * num(({ const Value t35535[] = {el2_21628, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35535, uint32_t(3)); })))); }) + (0.075 * k_21887)) * fl_21891))); }); (num(t35538) - (0.05 * num(rain2_21634))); })), ({ const Value t35539[] = {Value((num(element(s2_21882, 1.0)) * 0.5)), Value((num(a1_21889) * 0.6)), Value(((0.72 * k_21887) * fl_21891))}; call(G.mix3_265, undefined, t35539, uint32_t(3)); }), ({ const Value t35540[] = {Value(((num(element(s2_21882, 2.0)) * 0.5) - 0.004)), Value((num(b1_21890) * 0.56)), Value(((0.7 * k_21887) * fl_21891))}; call(G.mix3_265, undefined, t35540, uint32_t(3)); })}); Value rim4_21894 = listed({({ Value t35543 = element(s2_21882, 0.0); add(t35543, Value((({ double t35542 = (({ double t35541 = (0.115 * num(day_2_21888)); (t35541 * (1.0 - (0.55 * num(deck4_21666)))); }) + (0.135 * k_21887)); (t35542 + (0.02 * num(get(L5_21664, NM(548), SITE(22643))))); }) * fl_21891))); }), ({ const Value t35544[] = {Value((num(element(s2_21882, 1.0)) * 0.4)), Value((num(a1_21889) * 0.7)), Value((((0.82 * k_21887) * fl_21891) + (((0.25 * num(day_2_21888)) * low9_21645) * fl_21891)))}; call(G.mix3_265, undefined, t35544, uint32_t(3)); }), ({ const Value t35545[] = {Value((num(element(s2_21882, 2.0)) * 0.35)), Value((num(b1_21890) * 0.76)), Value((((0.82 * k_21887) * fl_21891) + (((0.25 * num(day_2_21888)) * low9_21645) * fl_21891)))}; call(G.mix3_265, undefined, t35545, uint32_t(3)); })});
if ((cw_21698 < 0.01)) {
return listed({({ Arr* t35546 = array(1); spread(t35546, under13_21893); const Value t35546r = call(G.rgb7_2588, undefined, t35546->a, uint32_t(t35546->n)); keep(t35546); t35546r; }), ({ Arr* t35547 = array(1); spread(t35547, rim4_21894); const Value t35547r = call(G.rgb7_2588, undefined, t35547->a, uint32_t(t35547->n)); keep(t35547); t35547r; })});
}
double hu_21895 = (({ Value t35552 = ({ Value t35550 = ({ const Value t35548[] = {Value(4.0), Value((truthy(lay5_21881) ? 54.0 : 62.0)), ({ const Value t35549[] = {el2_21628, Value((truthy(lay5_21881) ? (-5.0) : (-3.0))), Value((truthy(lay5_21881) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35549, uint32_t(3)); })}; call(G.mix3_265, undefined, t35548, uint32_t(3)); }); add(t35550, Value((8.0 * num(mood_21673)))); }); (num(t35552) - (12.0 * num(({ const Value t35551[] = {Value((-num(half6_21629))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35551, uint32_t(3)); })))); }) * D11_21625); double C7_21896 = ((0.05 + (0.088 * k_21887)) * (truthy(lay5_21881) ? 0.82 : 1.0)); double g_21897 = (cw_21698 * num(({ const Value t35553[] = {Value(k_21887), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35553, uint32_t(3)); }))); double l0_21898 = ((Jmax(num(element(s2_21882, 0.0)), 0.3) - 0.13) + (0.05 * k_21887)); Value l1_21899 = ({ const Value t35554[] = {element(s2_21882, 0.0), Value(Jmin(0.82, ({ Value t35556 = add(element(s2_21882, 0.0), Value(0.2)); Jmax(num(t35556), (0.6 + (0.1 * num(({ const Value t35555[] = {el2_21628, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35555, uint32_t(3)); }))))); }))), Value(k_21887)}; call(G.mix3_265, undefined, t35554, uint32_t(3)); });
return listed({({ const Value t35557[] = {({ const Value t35558[] = {element(under13_21893, 0.0), Value(l0_21898), Value(g_21897)}; call(G.mix3_265, undefined, t35558, uint32_t(3)); }), ({ const Value t35559[] = {element(under13_21893, 1.0), Value(((num(element(s2_21882, 1.0)) * 0.5) + 0.012)), Value(g_21897)}; call(G.mix3_265, undefined, t35559, uint32_t(3)); }), ({ const Value t35560[] = {element(under13_21893, 2.0), Value(((num(element(s2_21882, 2.0)) * 0.35) - 0.022)), Value(g_21897)}; call(G.mix3_265, undefined, t35560, uint32_t(3)); })}; call(G.rgb7_2588, undefined, t35557, uint32_t(3)); }), ({ const Value t35561[] = {({ const Value t35562[] = {element(rim4_21894, 0.0), l1_21899, Value(g_21897)}; call(G.mix3_265, undefined, t35562, uint32_t(3)); }), ({ const Value t35563[] = {element(rim4_21894, 1.0), Value((C7_21896 * std::cos(hu_21895))), Value(g_21897)}; call(G.mix3_265, undefined, t35563, uint32_t(3)); }), ({ const Value t35564[] = {element(rim4_21894, 2.0), Value((C7_21896 * std::sin(hu_21895))), Value(g_21897)}; call(G.mix3_265, undefined, t35564, uint32_t(3)); })}; call(G.rgb7_2588, undefined, t35561, uint32_t(3)); })});
}
// rainbow 82640
Value f2290(Value turn9_22548, Box* sky3_22197, Box* here3_22186, Box* L5_22216, Box* sunEl_22198, Value world_22160, Box* s2_22181, Value st6_22161, Box* f3_22179, Box* c2_22158) { Globals& G = *now_; 
Value el2_22549 = get(get(sky3_22197->v, NM(501), SITE(24087)), NM(547), SITE(24088)); double a2_22550 = ({ double t37585 = ({ double t37581 = ({ double t37579 = ({ double t37577 = ({ double t37575 = (1.3 * num(get(here3_22186->v, NM(729), SITE(24089)))); (t37575 * (1.0 - (0.93 * num(({ const Value t37574[] = {get(L5_22216->v, NM(1255), SITE(24090)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37574, uint32_t(3)); }))))); }); (t37577 * (1.0 - num(({ const Value t37576[] = {get(here3_22186->v, NM(542), SITE(24091)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37576, uint32_t(3)); })))); }); (t37579 * num(({ const Value t37578[] = {sunEl_22198->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37578, uint32_t(3)); }))); }); (t37581 * (1.0 - num(({ const Value t37580[] = {sunEl_22198->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37580, uint32_t(3)); })))); }); (t37585 * num(({ const Value t37582[] = {({ const Value t37583[] = {get(world_22160, NM(516), SITE(24092)), Value(880.0), Value(({ double t37584 = (num(s2_22181->v) / 60000.0); (t37584 + (num(get(st6_22161, NM(174), SITE(24093))) * 0.1)); }))}; call(G.noise_269, undefined, t37583, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37582, uint32_t(3)); }))); });
if ((a2_22550 < 0.03)) {
return undefined;
}
Value az_22551 = add(get(get(sky3_22197->v, NM(501), SITE(24094)), NM(550), SITE(24095)), Value(M_PI)); Value band7_22552 = listed({listed({Value(42.4), TX(1975)}), listed({Value(41.9), TX(1976)}), listed({Value(41.4), TX(1977)}), listed({Value(40.9), TX(1978)}), listed({Value(40.4), TX(1979)}), listed({Value(39.9), TX(1980)})});
double N8_22553 = 24.0;
(void)({ Value t37587 = c2_22158->v; ({ const double t37586 = Jmax(1.0, ((((num(f3_22179->v) * G.RAD8_2640) * 2.5) / N8_22553) * 1.9)); set(t37587, NM(290), Value(t37586), SITE(24096)); t37586; }); });
{ double n3_22560 = 0.0;
for (; (n3_22560 <= N8_22553); (n3_22560 = (n3_22560 + 1.0))) {
{
const Value t37589 = listOf(f2291(n3_22560, N8_22553, band7_22552)); Value r4_22561 = element(t37589, 0.0); Value q2_22562 = element(t37589, 1.0); Value dim15_22563 = element(t37589, 2.0);
(void)({ const Value t37590 = c2_22158->v; invoke(t37590, NM(119), SITE(24097), nullptr, uint32_t(0)); });
bool pen7_22564 = false;
{ double i_22565 = 0.0;
for (; (i_22565 <= 40.0); (i_22565 = (i_22565 + 1.0))) {
{
double t_22566 = ((-1.6) + ((3.2 * i_22565) / 40.0)); double R6_22567 = (num(r4_22561) * G.RAD8_2640); double e_22568 = std::asin(num(({ const Value t37592[] = {Value((((-std::sin(num(el2_22549))) * std::cos(R6_22567)) + ((std::cos(num(el2_22549)) * std::sin(R6_22567)) * std::cos(t_22566)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37592, uint32_t(3)); }))); double da_22569 = std::atan2((std::sin(R6_22567) * std::sin(t_22566)), ((std::cos(R6_22567) * std::cos(num(el2_22549))) + ((std::sin(R6_22567) * std::sin(num(el2_22549))) * std::cos(t_22566)))); Value p_22570 = ((e_22568 > (-0.01)) ? ({ const Value t37593[] = {add(az_22551, Value(da_22569)), Value(e_22568)}; call(turn9_22548, undefined, t37593, uint32_t(2)); }) : null);
if (!truthy(p_22570)) {
{
(void)(pen7_22564 = false);
continue;
}
}
if (pen7_22564) { (void)({ const Value t37594 = c2_22158->v; ({ const Value t37595[] = {element(p_22570, 0.0), element(p_22570, 1.0)}; invoke(t37594, NM(276), SITE(24098), t37595, uint32_t(2)); }); });
 } else { (void)({ const Value t37596 = c2_22158->v; ({ const Value t37597[] = {element(p_22570, 0.0), element(p_22570, 1.0)}; invoke(t37596, NM(326), SITE(24099), t37597, uint32_t(2)); }); });
 }
(void)(pen7_22564 = true);
}
} }
(void)({ Value t37600 = c2_22158->v; ({ const Value t37599 = ({ const Value t37598[] = {q2_22562, Value(((0.22 * a2_22550) * num(dim15_22563)))}; call(G.css2_2576, undefined, t37598, uint32_t(2)); }); set(t37600, NM(289), t37599, SITE(24100)); t37599; }); });
(void)({ const Value t37601 = c2_22158->v; invoke(t37601, NM(291), SITE(24101), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// blinkOn 85338
bool f2475(Value p_24016, Box* time_22173) { 
return ({ double t41252 = Jmod(num(time_22173->v), num(p_24016)); (t41252 < (num(p_24016) / 2.0)); });
}
Value w2475(const Call& c) { (void)c; Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2475(c[0], time_22173)); }
// outdoors 85826
Value f2509(Value f4_24194, Box* inTunnel_22276, Box* tunnels_22312, Box* c2_22158, Value box11_22159, Box* right2_22193, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* PX_22194, Box* PY_22195, Value world_22160, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { 
Value l_24195 = (truthy(inTunnel_22276->v) ? Value(array()) : ({ const Value t41723 = ({ const Value t41721 = ({ const Value t41719 = tunnels_22312->v; ({ const Value t41720[] = {Value(function(w2510, "", 1, {}, 2))}; invoke(t41719, NM(70), SITE(26401), t41720, uint32_t(1)); }); }); ({ const Value t41722[] = {Value(function(w2511, "", 1, {Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t41721, NM(16), SITE(26402), t41722, uint32_t(1)); }); }); ({ const Value t41724[] = {Value(function(w2512, "", 1, {}, 2))}; invoke(t41723, NM(70), SITE(26403), t41724, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_24195, SITE(26404)))) {
return ({ call(f4_24194, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t41725 = c2_22158->v; invoke(t41725, NM(35), SITE(26405), nullptr, uint32_t(0)); });
(void)({ const Value t41726 = c2_22158->v; invoke(t41726, NM(119), SITE(26406), nullptr, uint32_t(0)); });
(void)({ const Value t41727 = c2_22158->v; ({ const Value t41728[] = {get(box11_22159, NM(7), SITE(26407)), get(box11_22159, NM(8), SITE(26408))}; invoke(t41727, NM(326), SITE(26409), t41728, uint32_t(2)); }); });
(void)({ const Value t41729 = c2_22158->v; ({ const Value t41730[] = {right2_22193->v, get(box11_22159, NM(8), SITE(26410))}; invoke(t41729, NM(276), SITE(26411), t41730, uint32_t(2)); }); });
(void)({ const Value t41731 = c2_22158->v; ({ const Value t41732[] = {right2_22193->v, add(bot_22192->v, Value(2.0))}; invoke(t41731, NM(276), SITE(26412), t41732, uint32_t(2)); }); });
(void)({ const Value t41733 = c2_22158->v; ({ const Value t41734[] = {get(box11_22159, NM(7), SITE(26413)), add(bot_22192->v, Value(2.0))}; invoke(t41733, NM(276), SITE(26414), t41734, uint32_t(2)); }); });
(void)({ const Value t41735 = c2_22158->v; invoke(t41735, NM(277), SITE(26415), nullptr, uint32_t(0)); });
for (Walk t41736(l_24195); t41736.next();) { Value q2_24199 = t41736.now();
{
(void)({ const Value t41737 = c2_22158->v; ({ const Value t41738[] = {element(element(q2_24199, 0.0), 0.0), add(bot_22192->v, Value(2.0))}; invoke(t41737, NM(326), SITE(26416), t41738, uint32_t(2)); }); });
(void)({ const Value t41739 = c2_22158->v; ({ const Value t41740[] = {element(element(q2_24199, (num(lengthOf(q2_24199, SITE(26417))) - 1.0)), 0.0), add(bot_22192->v, Value(2.0))}; invoke(t41739, NM(276), SITE(26418), t41740, uint32_t(2)); }); });
{ double i_24200 = (num(lengthOf(q2_24199, SITE(26419))) - 1.0);
for (; (i_24200 >= 0.0); (i_24200 = (i_24200 - 1.0))) {
(void)({ const Value t41742 = c2_22158->v; ({ const Value t41743[] = {element(element(q2_24199, i_24200), 0.0), element(element(q2_24199, i_24200), 1.0)}; invoke(t41742, NM(276), SITE(26420), t41743, uint32_t(2)); }); });
} }
(void)({ const Value t41744 = c2_22158->v; invoke(t41744, NM(277), SITE(26421), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41745 = c2_22158->v; invoke(t41745, NM(121), SITE(26422), nullptr, uint32_t(0)); });
(void)call(f4_24194, undefined, nullptr, uint32_t(0));
(void)({ const Value t41746 = c2_22158->v; invoke(t41746, NM(40), SITE(26423), nullptr, uint32_t(0)); });
return undefined;
}
// mountain 85856
Value f2514(Value t_24212, Value world_22160, Box* X0_22294, Box* X1_22295, Box* L5_22216, Box* c2_22158, Box* PX_22194, Box* bot_22192, Box* ground8_22252, Box* PY_22195, Box* s2_22181, Box* pale2_22254, Box* v_22168, Box* smear_22260, Box* k_22178, Box* carX_22189, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* now4_22241, Box* RG_22172, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* doy_22205) { Globals& G = *now_; 
double TZ2_24213 = 29.0;
Value a2_24214 = get(t_24212, NM(103), SITE(26430)); Value b_24215 = get(t_24212, NM(101), SITE(26431)); double xa_24217 = Jmax(num(X0_22294->v), (num(a2_24214) - 8.0)); double xb_24218 = Jmin(num(X1_22295->v), num(add(b_24215, Value(8.0))));
if ((xb_24218 <= xa_24217)) {
return undefined;
}
double n3_24219 = Jmax(2.0, std::ceil(((xb_24218 - xa_24217) / 2.5)));
Value top3_24220 = f2513(t_24212, X0_22294, X1_22295, PX_22194, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188); Value stone3_24221 = ({ const Value t41756[] = {({ const Value t41757 = L5_22216->v; ({ const Value t41758[] = {f2604(TX(1968), now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205)}; invoke(t41757, NM(193), SITE(26432), t41758, uint32_t(1)); }); }), G.BLACK8_2656, Value(0.62)}; call(G.mixc3_2577, undefined, t41756, uint32_t(3)); }); Value rock4_24222 = ({ const Value t41759[] = {stone3_24221}; call(G.css2_2576, undefined, t41759, uint32_t(1)); });
(void)({ const Value t41760 = c2_22158->v; invoke(t41760, NM(119), SITE(26433), nullptr, uint32_t(0)); });
(void)({ const Value t41761 = top3_24220; ({ const Value t41762[] = {Value(function(w2516, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t41761, NM(21), SITE(26434), t41762, uint32_t(1)); }); });
(void)({ const Value t41763 = c2_22158->v; ({ const Value t41764[] = {f2590(Value(xb_24218), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t41763, NM(276), SITE(26435), t41764, uint32_t(2)); }); });
(void)({ const Value t41765 = c2_22158->v; ({ const Value t41766[] = {f2590(Value(xa_24217), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t41765, NM(276), SITE(26436), t41766, uint32_t(2)); }); });
(void)({ const Value t41767 = c2_22158->v; invoke(t41767, NM(277), SITE(26437), nullptr, uint32_t(0)); });
(void)({ const Value t41768 = rock4_24222; set(c2_22158->v, NM(27), t41768, SITE(26438)); t41768; });
(void)({ const Value t41769[] = {Value(function(w2517, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.row_1074, undefined, t41769, uint32_t(1)); });
(void)({ Value t41773 = c2_22158->v; ({ const Value t41772 = ({ const Value t41770[] = {({ const Value t41771[] = {stone3_24221, ground8_22252->v, Value(0.35)}; call(G.mixc3_2577, undefined, t41771, uint32_t(3)); }), Value(0.5)}; call(G.css2_2576, undefined, t41770, uint32_t(2)); }); set(t41773, NM(289), t41772, SITE(26439)); t41772; }); });
(void)({ const double t41774 = 1.2; set(c2_22158->v, NM(290), Value(t41774), SITE(26440)); t41774; });
(void)({ const Value t41775 = c2_22158->v; invoke(t41775, NM(119), SITE(26441), nullptr, uint32_t(0)); });
(void)({ const Value t41776 = top3_24220; ({ const Value t41777[] = {Value(function(w2518, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t41776, NM(21), SITE(26442), t41777, uint32_t(1)); }); });
(void)({ const Value t41778 = c2_22158->v; invoke(t41778, NM(291), SITE(26443), nullptr, uint32_t(0)); });
(void)({ const Value t41779 = c2_22158->v; invoke(t41779, NM(35), SITE(26444), nullptr, uint32_t(0)); });
(void)({ const Value t41780 = c2_22158->v; invoke(t41780, NM(119), SITE(26445), nullptr, uint32_t(0)); });
(void)({ const Value t41781 = top3_24220; ({ const Value t41782[] = {Value(function(w2519, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t41781, NM(21), SITE(26446), t41782, uint32_t(1)); }); });
(void)({ const Value t41783 = c2_22158->v; ({ const Value t41784[] = {f2590(Value(xb_24218), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t41783, NM(276), SITE(26447), t41784, uint32_t(2)); }); });
(void)({ const Value t41785 = c2_22158->v; ({ const Value t41786[] = {f2590(Value(xa_24217), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t41785, NM(276), SITE(26448), t41786, uint32_t(2)); }); });
(void)({ const Value t41787 = c2_22158->v; invoke(t41787, NM(277), SITE(26449), nullptr, uint32_t(0)); });
(void)({ const Value t41788 = c2_22158->v; invoke(t41788, NM(121), SITE(26450), nullptr, uint32_t(0)); });

double y02_24225 = (std::floor(((({ double t41789 = (num(f2515(s2_22181->v, world_22160)) - 4.0); (t41789 - f2521(s2_22181->v, world_22160, a2_24214)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41790 = c2_22158->v; invoke(t41790, NM(119), SITE(26451), nullptr, uint32_t(0)); });
{ double y_24243 = (y02_24225 - 1.0);
for (; (y_24243 < (y02_24225 + 22.0)); (y_24243 = (y_24243 + 1.0))) {
{
if (less(({ const Value t41792[] = {get(world_22160, NM(516), SITE(26452)), Value(688.0), Value(y_24243)}; call(G.hash_268, undefined, t41792, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24244 = 0.0;
for (; (i_24244 <= n3_24219); (i_24244 = (i_24244 + 1.0))) {
{
double X_24245 = (xa_24217 + (((xb_24218 - xa_24217) * i_24244) / n3_24219));
(void)({ const Value t41794 = c2_22158->v; const Value t41795 = element(t41794, (truthy(i_24244) ? TX(257) : TX(258))); ({ const Value t41796[] = {f2590(Value(X_24245), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2520(y_24243, X_24245, PY_22195, world_22160, TZ2_24213, a2_24214, yh_22191, H0_22188, f3_22179, dz_22171))}; call(t41795, t41794, t41796, uint32_t(2)); }); });
}
} }
{ double i_24246 = n3_24219;
for (; (i_24246 >= 0.0); (i_24246 = (i_24246 - 1.0))) {
{
double X_24247 = (xa_24217 + (((xb_24218 - xa_24217) * i_24246) / n3_24219));
(void)({ const Value t41798 = c2_22158->v; ({ const Value t41799[] = {f2590(Value(X_24247), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2520(({ double t41801 = (y_24243 + 0.35); (t41801 + (0.6 * num(({ const Value t41800[] = {get(world_22160, NM(516), SITE(26453)), Value(689.0), Value(y_24243)}; call(G.hash_268, undefined, t41800, uint32_t(3)); })))); }), X_24247, PY_22195, world_22160, TZ2_24213, a2_24214, yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41798, NM(276), SITE(26454), t41799, uint32_t(2)); }); });
}
} }
(void)({ const Value t41802 = c2_22158->v; invoke(t41802, NM(277), SITE(26455), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41806 = c2_22158->v; ({ const Value t41805 = ({ const Value t41803[] = {({ const Value t41804[] = {stone3_24221, pale2_22254->v, Value(0.17)}; call(G.mixc3_2577, undefined, t41804, uint32_t(3)); }), Value(0.8)}; call(G.css2_2576, undefined, t41803, uint32_t(2)); }); set(t41806, NM(27), t41805, SITE(26456)); t41805; }); });
(void)({ const Value t41807 = c2_22158->v; invoke(t41807, NM(204), SITE(26457), nullptr, uint32_t(0)); });
(void)({ Value t41812 = c2_22158->v; ({ const Value t41811 = ({ const Value t41808[] = {({ const Value t41809[] = {get(L5_22216->v, NM(49), SITE(26458)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2577, undefined, t41809, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41810[] = {Value((num(v_22168->v) / 90.0))}; call(G.clamp4_264, undefined, t41810, uint32_t(1)); }))))))}; call(G.css2_2576, undefined, t41808, uint32_t(2)); }); set(t41812, NM(289), t41811, SITE(26459)); t41811; }); });
(void)({ const double t41813 = 0.7; set(c2_22158->v, NM(290), Value(t41813), SITE(26460)); t41813; });
(void)({ const Value t41814 = c2_22158->v; invoke(t41814, NM(119), SITE(26461), nullptr, uint32_t(0)); });
{ double y_24248 = (-3.0);
for (; (y_24248 < 8.0); (y_24248 = (y_24248 + 1.0))) {
{
bool pen7_24249 = false;
{ double i_24250 = 0.0;
for (; (i_24250 <= n3_24219); (i_24250 = (i_24250 + 1.0))) {
{
double X_24251 = (xa_24217 + (((xb_24218 - xa_24217) * i_24250) / n3_24219)); Value H7_24252 = ({ Value t41820 = ({ Value t41819 = ({ Value t41817 = add(f2515(s2_22181->v, world_22160), Value(9.0)); add(t41817, Value((y_24248 * 4.6))); }); add(t41819, Value((3.4 * num(({ const Value t41818[] = {get(world_22160, NM(516), SITE(26462)), Value((680.0 + y_24248)), Value((X_24251 / 46.0))}; call(G.noise_269, undefined, t41818, uint32_t(3)); }))))); }); add(t41820, Value((0.06 * (X_24251 - num(s2_22181->v))))); });
if (less(({ const Value t41821[] = {get(world_22160, NM(516), SITE(26463)), Value((690.0 + y_24248)), Value((X_24251 / 26.0))}; call(G.noise_269, undefined, t41821, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24249 = false);
continue;
}
}
Value p_24253 = listed({f2590(Value(X_24251), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(H7_24252, Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171))});
if (pen7_24249) { (void)({ const Value t41822 = c2_22158->v; ({ Arr* t41823 = array(1); spread(t41823, p_24253); const Value t41823r = invoke(t41822, NM(276), SITE(26464), t41823->a, uint32_t(t41823->n)); keep(t41823); t41823r; }); });
 } else { (void)({ const Value t41824 = c2_22158->v; ({ Arr* t41825 = array(1); spread(t41825, p_24253); const Value t41825r = invoke(t41824, NM(326), SITE(26465), t41825->a, uint32_t(t41825->n)); keep(t41825); t41825r; }); });
 }
(void)(pen7_24249 = true);
}
} }
}
} }
(void)({ const Value t41826 = c2_22158->v; invoke(t41826, NM(291), SITE(26466), nullptr, uint32_t(0)); });
(void)({ const Value t41827 = c2_22158->v; invoke(t41827, NM(40), SITE(26467), nullptr, uint32_t(0)); });
double ia_24226 = Jmax(num(a2_24214), num(X0_22294->v)); double ib_24227 = Jmin(num(b_24215), num(X1_22295->v));
if ((ib_24227 <= ia_24226)) {
return undefined;
}
double q2_24228 = Jmax(2.0, std::ceil(((ib_24227 - ia_24226) / 4.0))); double roof6_24229 = 6.2;
(void)({ const Value t41828 = c2_22158->v; invoke(t41828, NM(119), SITE(26468), nullptr, uint32_t(0)); });
{ double i_24254 = 0.0;
for (; (i_24254 <= q2_24228); (i_24254 = (i_24254 + 1.0))) {
{
double X_24255 = (ia_24226 + (((ib_24227 - ia_24226) * i_24254) / q2_24228));
(void)({ const Value t41830 = c2_22158->v; ({ const Value t41831[] = {f2590(Value(X_24255), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add(({ const Value t41832 = world_22160; ({ const Value t41833[] = {Value(X_24255)}; invoke(t41832, NM(42), SITE(26469), t41833, uint32_t(1)); }); }), Value(roof6_24229)), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41830, NM(276), SITE(26470), t41831, uint32_t(2)); }); });
}
} }
{ double i_24256 = q2_24228;
for (; (i_24256 >= 0.0); (i_24256 = (i_24256 - 1.0))) {
{
double X_24257 = (ia_24226 + (((ib_24227 - ia_24226) * i_24256) / q2_24228));
(void)({ const Value t41835 = c2_22158->v; ({ const Value t41836[] = {f2590(Value(X_24257), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(Value((num(({ const Value t41837 = world_22160; ({ const Value t41838[] = {Value(X_24257)}; invoke(t41837, NM(42), SITE(26471), t41838, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41835, NM(276), SITE(26472), t41836, uint32_t(2)); }); });
}
} }
(void)({ const Value t41839 = c2_22158->v; invoke(t41839, NM(277), SITE(26473), nullptr, uint32_t(0)); });
Value warm16_24230 = ((Jmod(num(get(t_24212, NM(85), SITE(26474))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41843 = c2_22158->v; ({ const Value t41842 = ({ const Value t41840[] = {({ const Value t41841[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24230, Value(0.13)}; call(G.mixc3_2577, undefined, t41841, uint32_t(3)); })}; call(G.css2_2576, undefined, t41840, uint32_t(1)); }); set(t41843, NM(27), t41842, SITE(26475)); t41842; }); });
(void)({ const Value t41844 = c2_22158->v; invoke(t41844, NM(204), SITE(26476), nullptr, uint32_t(0)); });
(void)({ Value t41848 = c2_22158->v; ({ const Value t41847 = ({ const Value t41845[] = {({ const Value t41846[] = {get(L5_22216->v, NM(49), SITE(26477)), warm16_24230, Value(0.3)}; call(G.mixc3_2577, undefined, t41846, uint32_t(3)); }), Value(0.9)}; call(G.css2_2576, undefined, t41845, uint32_t(2)); }); set(t41848, NM(289), t41847, SITE(26478)); t41847; }); });
(void)({ const double t41849 = 1.0; set(c2_22158->v, NM(290), Value(t41849), SITE(26479)); t41849; });
(void)({ const Value t41850 = c2_22158->v; invoke(t41850, NM(291), SITE(26480), nullptr, uint32_t(0)); });
{
Value K2_24258 = ({ const Value t41851[] = {world_22160, t_24212}; call(G.kitOf4_1537, undefined, t41851, uint32_t(2)); }); double still13_24259 = (1.0 / (1.0 + Jpow((num(v_22168->v) / 22.0), 2.0)));
if (truthy(get(K2_24258, NM(1232), SITE(26481)))) {
(void)f2523(0.95, 2.6, ({ const Value t41852[] = {get(K2_24258, NM(1232), SITE(26482)), warm16_24230, Value(0.35)}; call(G.mixc3_2577, undefined, t41852, uint32_t(3)); }), 0.17, c2_22158, q2_24228, ia_24226, ib_24227, PX_22194, TZ2_24213, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188);
}
(void)f2523(0.0, 0.95, G.BLACK8_2656, 0.22, c2_22158, q2_24228, ia_24226, ib_24227, PX_22194, TZ2_24213, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188);
if (truthy(get(K2_24258, NM(49), SITE(26483)))) {
(void)f2523(0.95, 1.12, get(K2_24258, NM(49), SITE(26484)), 0.3, c2_22158, q2_24228, ia_24226, ib_24227, PX_22194, TZ2_24213, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188);
}
(void)f2523(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22158, q2_24228, ia_24226, ib_24227, PX_22194, TZ2_24213, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188);
{ double n4_24281 = Jmax(1.0, std::ceil(({ double t41854 = (ia_24226 - num(a2_24214)); (t41854 / num(get(K2_24258, NM(520), SITE(26485)))); })));
for (; less(add(a2_24214, Value(({ double t41855 = n4_24281; (t41855 * num(get(K2_24258, NM(520), SITE(26486)))); }))), Value(ib_24227), 0); (n4_24281 = (n4_24281 + 1.0))) {
{
Value X_24282 = add(a2_24214, Value(({ double t41856 = n4_24281; (t41856 * num(get(K2_24258, NM(520), SITE(26487)))); })));
(void)({ Value t41857 = add(X_24282, Value(0.16)); f2524(X_24282, t41857, 0.0, Value(roof6_24229), G.BLACK8_2656, (0.55 * (0.35 + (0.65 * still13_24259))), PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
if (truthy(double(i32(n4_24281) & i32(1.0)))) {
(void)({ double t41858 = Jmin(ib_24227, num(add(X_24282, get(K2_24258, NM(520), SITE(26488))))); f2524(X_24282, Value(t41858), 0.95, Value(2.6), G.BLACK8_2656, 0.07, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
}
}
} }
for (Walk t41859(f820(world_22160, t_24212, (ia_24226 - 3.0), (ib_24227 + 3.0), K2_24258)); t41859.next();) { Value g_24283 = t41859.now();
{
if (less(get(g_24283, NM(271), SITE(26489)), Value(0.0), 1)) {
continue;
}
Value N8_24284 = ({ const Value t41860[] = {g_24283}; call(G.niche_1539, undefined, t41860, uint32_t(1)); });
if (truthy(N8_24284)) {
{
bool green5_24285 = equal(get(g_24283, NM(603), SITE(26490)), TX(631));
(void)({ double t41863 = ({ Value t41861 = get(g_24283, NM(481), SITE(26491)); (num(t41861) - num(get(N8_24284, NM(295), SITE(26492)))); }); Value t41864 = ({ Value t41862 = get(g_24283, NM(481), SITE(26493)); add(t41862, get(N8_24284, NM(295), SITE(26494))); }); Value t41865 = get(N8_24284, NM(227), SITE(26495)); f2524(Value(t41863), t41864, 0.15, t41865, (green5_24285 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
(void)({ double t41866 = (num(get(g_24283, NM(481), SITE(26496))) - (green5_24285 ? 0.6 : 0.9)); Value t41867 = add(get(g_24283, NM(481), SITE(26497)), Value((green5_24285 ? 0.6 : 0.0))); f2524(Value(t41866), t41867, (green5_24285 ? 0.15 : 0.9), Value((green5_24285 ? 2.15 : 1.95)), (green5_24285 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24258, NM(1582), SITE(26498))), 0.95, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
(void)({ double t41868 = (num(get(g_24283, NM(481), SITE(26499))) - 0.8); Value t41869 = add(get(g_24283, NM(481), SITE(26500)), Value(0.8)); f2524(Value(t41868), t41869, 2.7, Value(3.3), (green5_24285 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
if (((still13_24259 > 0.3) && less(k_22178->v, Value(6.0), 1))) {
{
Value G23_24286 = ({ const Value t41870[] = {(green5_24285 ? get(K2_24258, NM(626), SITE(26501)) : get(K2_24258, NM(1583), SITE(26502)))}; call(G.strokes_1542, undefined, t41870, uint32_t(1)); }); double z_24287 = (0.38 * num(k_22178->v)); double x02_24288 = ({ Value t41871 = f2590(get(g_24283, NM(481), SITE(26503)), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171); (num(t41871) - ((num(get(G23_24286, NM(4), SITE(26504))) * z_24287) / 2.0)); }); double y03_24289 = ({ double t41872 = f2591(f2522(get(g_24283, NM(481), SITE(26505)), world_22160), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171); (t41872 - (2.81 * num(k_22178->v))); });
(void)({ Value t41875 = c2_22158->v; ({ const Value t41874 = ({ const Value t41873[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24259 - 0.3) / 0.7))}; call(G.css2_2576, undefined, t41873, uint32_t(2)); }); set(t41875, NM(289), t41874, SITE(26506)); t41874; }); });
(void)({ const Value t41876 = TX(241); set(c2_22158->v, NM(325), t41876, SITE(26507)); t41876; });
for (Walk t41877(get(G23_24286, NM(117), SITE(26508))); t41877.next();) { const Value t41878 = listOf(t41877.now()); Value ax2_24290 = element(t41878, 0.0); Value ay2_24291 = element(t41878, 1.0); Value bx4_24292 = element(t41878, 2.0); Value by3_24293 = element(t41878, 3.0); Value th2_24294 = element(t41878, 4.0);
{
(void)({ Value t41880 = c2_22158->v; ({ const double t41879 = Jmax(0.6, (num(th2_24294) * z_24287)); set(t41880, NM(290), Value(t41879), SITE(26509)); t41879; }); });
(void)({ const Value t41881 = c2_22158->v; invoke(t41881, NM(119), SITE(26510), nullptr, uint32_t(0)); });
(void)({ const Value t41882 = c2_22158->v; ({ const Value t41883[] = {Value((x02_24288 + (num(ax2_24290) * z_24287))), Value((y03_24289 - (num(ay2_24291) * z_24287)))}; invoke(t41882, NM(326), SITE(26511), t41883, uint32_t(2)); }); });
(void)({ const Value t41884 = c2_22158->v; ({ const Value t41885[] = {Value((x02_24288 + (num(bx4_24292) * z_24287))), Value((y03_24289 - (num(by3_24293) * z_24287)))}; invoke(t41884, NM(276), SITE(26512), t41885, uint32_t(2)); }); });
(void)({ const Value t41886 = c2_22158->v; invoke(t41886, NM(291), SITE(26513), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41887 = (num(get(g_24283, NM(481), SITE(26514))) - 0.5); Value t41888 = add(get(g_24283, NM(481), SITE(26515)), Value(0.5)); f2524(Value(t41887), t41888, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
if (truthy(get(K2_24258, NM(133), SITE(26516)))) {
(void)({ double t41889 = (num(get(g_24283, NM(481), SITE(26517))) - 0.12); Value t41890 = add(get(g_24283, NM(481), SITE(26518)), Value(0.12)); f2524(Value(t41889), t41890, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
}
}
}
}
}
if (truthy(get(K2_24258, NM(1584), SITE(26519)))) {
{ double n4_24295 = Jmax(1.0, std::ceil(({ double t41892 = (ia_24226 - num(a2_24214)); (t41892 / num(get(K2_24258, NM(1584), SITE(26520)))); })));
for (; less(add(a2_24214, Value(({ double t41893 = n4_24295; (t41893 * num(get(K2_24258, NM(1584), SITE(26521)))); }))), Value(ib_24227), 0); (n4_24295 = (n4_24295 + 1.0))) {
(void)({ Value t41896 = add(a2_24214, Value(({ double t41894 = n4_24295; (t41894 * num(get(K2_24258, NM(1584), SITE(26522)))); }))); Value t41897 = add(add(a2_24214, Value(({ double t41895 = n4_24295; (t41895 * num(get(K2_24258, NM(1584), SITE(26523)))); }))), Value(0.22)); f2524(t41896, t41897, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
} }
}
if (truthy(get(K2_24258, NM(54), SITE(26524)))) {
{ double n4_24296 = Jmax(0.0, std::ceil((({ double t41899 = (ia_24226 - num(a2_24214)); (t41899 / num(get(K2_24258, NM(54), SITE(26525)))); }) - 0.5)));
for (; less(add(add(a2_24214, Value(({ double t41900 = (n4_24296 + 0.5); (t41900 * num(get(K2_24258, NM(54), SITE(26526)))); }))), Value(4.0)), Value(ib_24227), 0); (n4_24296 = (n4_24296 + 1.0))) {
{
Value X_24297 = add(a2_24214, Value(({ double t41901 = (n4_24296 + 0.5); (t41901 * num(get(K2_24258, NM(54), SITE(26527)))); })));
if (less(add(X_24297, Value(40.0)), b_24215, 1)) {
continue;
}
(void)({ Value t41902 = add(X_24297, Value(3.8)); f2524(X_24297, t41902, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
(void)({ Value t41903 = add(X_24297, Value(0.3)); Value t41904 = add(X_24297, Value(3.5)); f2524(t41903, t41904, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22194, TZ2_24213, smear_22260, k_22178, PY_22195, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, yh_22191, H0_22188); });
}
} }
}
}
double calm2_24231 = (1.0 / (1.0 + Jpow((num(v_22168->v) / 14.0), 2.0))); double gap3_24232 = 12.0;
(void)({ Value t41907 = c2_22158->v; ({ const Value t41906 = ({ const Value t41905[] = {warm16_24230, Value((0.9 - (0.35 * (1.0 - calm2_24231))))}; call(G.css2_2576, undefined, t41905, uint32_t(2)); }); set(t41907, NM(27), t41906, SITE(26528)); t41906; }); });
(void)({ Value t41910 = c2_22158->v; ({ const Value t41909 = ({ const Value t41908[] = {warm16_24230, Value(((0.16 * calm2_24231) + 0.02))}; call(G.css2_2576, undefined, t41908, uint32_t(2)); }); set(t41910, NM(289), t41909, SITE(26529)); t41909; }); });
{ double X_24298 = (std::ceil((ia_24226 / gap3_24232)) * gap3_24232);
for (; (X_24298 < ib_24227); (void)(X_24298 = (X_24298 + gap3_24232))) {
{
Value x_24299 = f2590(Value(X_24298), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171); double y_24300 = f2591(Value((num(add(({ const Value t41912 = world_22160; ({ const Value t41913[] = {Value(X_24298)}; invoke(t41912, NM(42), SITE(26530), t41913, uint32_t(1)); }); }), Value(roof6_24229))) - 0.7)), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171); double W9_24301 = ({ double t41915 = (gap3_24232 * num(k_22178->v)); Jmin(t41915, ({ double t41914 = ((2.2 * num(k_22178->v)) * 0.5); (t41914 + ((num(smear_22260->v) * num(k_22178->v)) * 2.2)); })); });
(void)({ Value t41917 = c2_22158->v; ({ const double t41916 = (1.0 / (1.0 + ((W9_24301 / ((9.0 * num(k_22178->v)) / 6.0)) * 0.35))); set(t41917, NM(30), Value(t41916), SITE(26531)); t41916; }); });
(void)({ const Value t41918 = c2_22158->v; ({ const Value t41919[] = {Value((num(x_24299) - (W9_24301 / 2.0))), Value(y_24300), Value(W9_24301), Value(1.4)}; invoke(t41918, NM(46), SITE(26532), t41919, uint32_t(4)); }); });
(void)({ const double t41920 = calm2_24231; set(c2_22158->v, NM(30), Value(t41920), SITE(26533)); t41920; });
Value g_24302 = ({ const Value t41921 = c2_22158->v; ({ const Value t41922[] = {x_24299, Value(y_24300), Value(0.0), x_24299, Value(y_24300), Value((5.6 * num(k_22178->v)))}; invoke(t41921, NM(44), SITE(26534), t41922, uint32_t(6)); }); });
(void)({ const Value t41923 = g_24302; ({ const Value t41924[] = {Value(0.0), ({ const Value t41925[] = {warm16_24230, Value(0.2)}; call(G.css2_2576, undefined, t41925, uint32_t(2)); })}; invoke(t41923, NM(45), SITE(26535), t41924, uint32_t(2)); }); });
(void)({ const Value t41926 = g_24302; ({ const Value t41927[] = {Value(1.0), ({ const Value t41928[] = {warm16_24230, Value(0.0)}; call(G.css2_2576, undefined, t41928, uint32_t(2)); })}; invoke(t41926, NM(45), SITE(26536), t41927, uint32_t(2)); }); });
Value old3_24303 = get(c2_22158->v, NM(27), SITE(26537));
(void)({ const Value t41929 = g_24302; set(c2_22158->v, NM(27), t41929, SITE(26538)); t41929; });
(void)({ const Value t41930 = c2_22158->v; ({ const Value t41931[] = {Value((num(x_24299) - (5.6 * num(k_22178->v)))), Value(y_24300), Value((11.2 * num(k_22178->v))), Value(((roof6_24229 - 0.7) * num(k_22178->v)))}; invoke(t41930, NM(46), SITE(26539), t41931, uint32_t(4)); }); });
(void)({ const Value t41932 = old3_24303; set(c2_22158->v, NM(27), t41932, SITE(26540)); t41932; });
}
} }
(void)({ const double t41933 = 1.0; set(c2_22158->v, NM(30), Value(t41933), SITE(26541)); t41933; });
for (Walk t41934(listed({listed({a2_24214, Value(1.0)}), listed({b_24215, Value((-1.0))})})); t41934.next();) { const Value t41935 = listOf(t41934.now()); Value X_24304 = element(t41935, 0.0); Value d_24305 = element(t41935, 1.0);
if ((less(X_24304, X0_22294->v, 1) && less(X_24304, X1_22295->v, 0))) {
{
Value x_24306 = f2590(X_24304, Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171); double y_24307 = f2591(({ const Value t41936 = world_22160; ({ const Value t41937[] = {X_24304}; invoke(t41936, NM(42), SITE(26542), t41937, uint32_t(1)); }); }), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ Value t41941 = c2_22158->v; ({ const Value t41940 = ({ const Value t41938[] = {({ const Value t41939[] = {get(L5_22216->v, NM(104), SITE(26543)), get(L5_22216->v, NM(49), SITE(26544)), Value(0.45)}; call(G.mixc3_2577, undefined, t41939, uint32_t(3)); })}; call(G.css2_2576, undefined, t41938, uint32_t(1)); }); set(t41941, NM(27), t41940, SITE(26545)); t41940; }); });
(void)({ const Value t41942 = c2_22158->v; ({ const Value t41943[] = {(less(d_24305, Value(0.0), 1) ? Value((num(x_24306) - (0.9 * num(k_22178->v)))) : x_24306), Value((y_24307 - ((roof6_24229 + 1.6) * num(k_22178->v)))), Value((0.9 * num(k_22178->v))), Value(((roof6_24229 + 1.6) * num(k_22178->v)))}; invoke(t41942, NM(46), SITE(26546), t41943, uint32_t(4)); }); });
}
}
}
return undefined;
}
// blocked 82841
bool f2647(Value X_24975, Box* tunnels_22312, Box* stations_22313) { 
for (Walk t43535(tunnels_22312->v); t43535.next();) { Value i_24976 = t43535.now();
if ((less(X_24975, Value((num(get(i_24976, NM(103), SITE(27501))) - 6.0)), 1) && less(X_24975, add(get(i_24976, NM(101), SITE(27502)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43536(stations_22313->v); t43536.next();) { Value i_24977 = t43536.now();
if ((std::fabs((num(X_24975) - num(get(i_24977, NM(103), SITE(27503))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2647(const Call& c) { (void)c; Box* tunnels_22312 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22313 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2647(c[0], tunnels_22312, stations_22313)); }
// flood2 86820
Value f2710(Value X_25272, Value z_25273, Value dir_25274, double E2_25275, Value reach9_25276, Value hi_25277, double gap3_25278, Box* dz_22171, Box* f3_22179, Box* PX_22194, Box* PY_22195, Value world_22160, Box* right2_22193, Value box11_22159, Value pools5_22447, Box* c2_22158, Box* yh_22191, Box* white2_22210, Box* L5_22216, Box* carX_22189, Box* RG_22172, Box* here3_22186, Value edge8_22394, Value A3_22299, Value back6_22395, Value N__22300, Box* bot_22192, Box* s2_22181, Box* H0_22188, Box* ra_22211, Box* rt_22213, Box* rb_22212, double M7_22296, Box* X0_22294, double dX_22293, Value P15_22297) { Globals& G = *now_; if (missing(hi_25277)) hi_25277 = Value(0.0); if (missing(gap3_25278)) gap3_25278 = 0.55; 
Value Z7_25279 = add(z_25273, dz_22171->v); double m3_25280 = (num(f3_22179->v) / num(Z7_25279)); Value x_25281 = f2590(X_25272, z_25273, carX_22189, s2_22181, f3_22179, dz_22171); double y_25282 = f2591(({ const Value t43749 = world_22160; ({ const Value t43750[] = {X_25272}; invoke(t43749, NM(42), SITE(27622), t43750, uint32_t(1)); }); }), z_25273, yh_22191, H0_22188, f3_22179, dz_22171);
if (((E2_25275 < 0.02) || (less(dir_25274, Value(0.0), 1) ? (less(x_25281, right2_22193->v, 1) || less(x_25281, Value(({ Value t43751 = get(box11_22159, NM(7), SITE(27623)); (num(t43751) - ((num(reach9_25276) * m3_25280) * 1.2)); })), 0)) : (less(x_25281, get(box11_22159, NM(7), SITE(27624)), 0) || less(x_25281, add(right2_22193->v, Value(((num(reach9_25276) * m3_25280) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25283 = add(X_25272, Value(((num(dir_25274) * num(reach9_25276)) * 0.3))); Value had_25284 = ({ const Value t43752 = pools5_22447; ({ const Value t43753[] = {Value(function(w2711, "", 2, {mid6_25283, reach9_25276}, 2)), Value(0.0)}; invoke(t43752, NM(132), SITE(27625), t43753, uint32_t(2)); }); });
(void)({ const Value t43754 = pools5_22447; ({ const Value t43755[] = {listed({mid6_25283, reach9_25276, Value(E2_25275)})}; invoke(t43754, NM(2), SITE(27626), t43755, uint32_t(1)); }); });
Value dodge_25285 = call(G.dodges_2709, undefined, nullptr, uint32_t(0)); double top3_25286 = 5.0; double steps3_25287 = (truthy(({ const Value t43756 = dodge_25285; !truthy(t43756) ? t43756 : Value(!equal(get(c2_22158->v, NM(537), SITE(27627)), Value(true))); })) ? 0.0 : 3.0); Value near__25288 = f2635(X_25272, world_22160); double tall2_25289 = Jmax(0.8, ((y_25282 - num(yh_22191->v)) / m3_25280)); Value T7_25290 = ({ const Value t43757[] = {made(SHAPE(498), {Z7_25279, Value(tall2_25289), f3_22179->v, dir_25274, hi_25277, reach9_25276, Value(gap3_25278), listed({Value((num((less(near__25288, Value(90.0), 0) ? near__25288 : Value((num(z_25273) - 2.0)))) - num(z_25273))), Value((num(f2634(X_25272, world_22160)) - num(z_25273)))}), Value(((less(f2595(TX(1801), RG_22172, ra_22211, rt_22213, rb_22212), Value(0.4), 1) || less(white2_22210->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25287), get(L5_22216->v, NM(874), SITE(27628)), Value(top3_25286)})}; call(G.patch2_7465, undefined, t43757, uint32_t(1)); });
if (!truthy(T7_25290)) {
return undefined;
}
Value k2_25291 = ({ const Value t43758[] = {Value(((E2_25275 / num(add(Value(1.0), had_25284))) / top3_25286))}; call(G.clamp4_264, undefined, t43758, uint32_t(1)); }); double up6_25292 = (({ double t43763 = f2591(({ const Value t43759 = world_22160; ({ const Value t43760[] = {add(X_25272, Value((num(dir_25274) * 25.0)))}; invoke(t43759, NM(42), SITE(27629), t43760, uint32_t(1)); }); }), z_25273, yh_22191, H0_22188, f3_22179, dz_22171); (t43763 - f2591(({ const Value t43761 = world_22160; ({ const Value t43762[] = {X_25272}; invoke(t43761, NM(42), SITE(27630), t43762, uint32_t(1)); }); }), z_25273, yh_22191, H0_22188, f3_22179, dz_22171)); }) / (25.0 * m3_25280)); double lean6_25293 = ((num(x_25281) - num(carX_22189->v)) / (tall2_25289 * m3_25280));

(void)({ const Value t43764 = c2_22158->v; invoke(t43764, NM(35), SITE(27631), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22172->v, get(here3_22186->v, NM(623), SITE(27632))), NM(64), SITE(27633)))) {
{
(void)({ const Value t43765 = c2_22158->v; invoke(t43765, NM(119), SITE(27634), nullptr, uint32_t(0)); });
(void)f2680(A3_22299, undefined, M7_22296, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)f2681(N__22300, undefined, M7_22296, c2_22158, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)({ const Value t43766 = c2_22158->v; invoke(t43766, NM(121), SITE(27635), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22158->v, NM(537), SITE(27636)), Value(true))) {
{
(void)({ const Value t43767 = TX(2067); set(c2_22158->v, NM(468), t43767, SITE(27637)); t43767; });
(void)({ Value t43769 = c2_22158->v; ({ const double t43768 = ((Jpow((1.0 + (num(k2_25291) * top3_25286)), (1.0 / steps3_25287)) - 1.0) / (Jpow((1.0 + top3_25286), (1.0 / steps3_25287)) - 1.0)); set(t43769, NM(30), Value(t43768), SITE(27638)); t43768; }); });
(void)f2712(c2_22158->v, dir_25274, up6_25292, lean6_25293, x_25281, y_25282);
{ double i_25311 = 0.0;
for (; (i_25311 < steps3_25287); (i_25311 = (i_25311 + 1.0))) {
(void)({ const Value t43771 = c2_22158->v; ({ const Value t43772[] = {get(T7_25290, NM(883), SITE(27639)), get(T7_25290, NM(321), SITE(27640)), get(T7_25290, NM(368), SITE(27641)), Value(({ Value t43773 = get(T7_25290, NM(322), SITE(27642)); (num(t43773) - num(get(T7_25290, NM(321), SITE(27643)))); })), Value(({ Value t43774 = get(T7_25290, NM(369), SITE(27644)); (num(t43774) - num(get(T7_25290, NM(368), SITE(27645)))); }))}; invoke(t43771, NM(47), SITE(27646), t43772, uint32_t(5)); }); });
} }
(void)({ const Value t43775 = c2_22158->v; invoke(t43775, NM(40), SITE(27647), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25285)) {
{
(void)({ const Value t43776 = TX(2068); set(c2_22158->v, NM(468), t43776, SITE(27648)); t43776; });
(void)({ const Value t43777 = k2_25291; set(c2_22158->v, NM(30), t43777, SITE(27649)); t43777; });
(void)f2712(c2_22158->v, dir_25274, up6_25292, lean6_25293, x_25281, y_25282);
(void)({ const Value t43778 = c2_22158->v; ({ const Value t43779[] = {get(T7_25290, NM(883), SITE(27650)), get(T7_25290, NM(321), SITE(27651)), get(T7_25290, NM(368), SITE(27652)), Value(({ Value t43780 = get(T7_25290, NM(322), SITE(27653)); (num(t43780) - num(get(T7_25290, NM(321), SITE(27654)))); })), Value(({ Value t43781 = get(T7_25290, NM(369), SITE(27655)); (num(t43781) - num(get(T7_25290, NM(368), SITE(27656)))); }))}; invoke(t43778, NM(47), SITE(27657), t43779, uint32_t(5)); }); });
(void)({ const Value t43782 = c2_22158->v; invoke(t43782, NM(40), SITE(27658), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22158->v, NM(1626), SITE(27659))) || !truthy(get(c2_22158->v, NM(471), SITE(27660))))) {
{
(void)({ const Value t43783 = c2_22158->v; invoke(t43783, NM(40), SITE(27661), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25295 = ({ const Value t43784 = c2_22158->v; invoke(t43784, NM(471), SITE(27662), nullptr, uint32_t(0)); }); Value xs_25296 = ({ const Value t43785 = listed({get(T7_25290, NM(321), SITE(27663)), get(T7_25290, NM(322), SITE(27664))}); ({ const Value t43786[] = {Value(function(w2713, "", 1, {T7_25290, x_25281, dir_25274, Value(lean6_25293)}, 2))}; invoke(t43785, NM(206), SITE(27665), t43786, uint32_t(1)); }); }); Value ys_25297 = ({ const Value t43787 = listed({get(T7_25290, NM(321), SITE(27666)), get(T7_25290, NM(322), SITE(27667))}); ({ const Value t43788[] = {Value(function(w2715, "", 1, {T7_25290, Value(y_25282), Value(up6_25292)}, 2))}; invoke(t43787, NM(206), SITE(27668), t43788, uint32_t(1)); }); }); double x02_25298 = std::floor(num(({ double t43793 = ({ Value t43792 = get(M_2_25295, NM(60), SITE(27669)); (num(t43792) * ({ Value t43791 = get(box11_22159, NM(7), SITE(27670)); Jmax(num(t43791), num(({ const Value t43789 = global(NM(14), SITE(27671)); ({ Arr* t43790 = array(1); spread(t43790, xs_25296); const Value t43790r = invoke(t43789, NM(134), SITE(27672), t43790->a, uint32_t(t43790->n)); keep(t43790); t43790r; }); }))); })); }); add(Value(t43793), get(M_2_25295, NM(472), SITE(27673))); }))); double x2_25299 = std::ceil(num(({ double t43797 = ({ Value t43796 = get(M_2_25295, NM(60), SITE(27674)); (num(t43796) * Jmin(num(right2_22193->v), num(({ const Value t43794 = global(NM(14), SITE(27675)); ({ Arr* t43795 = array(1); spread(t43795, xs_25296); const Value t43795r = invoke(t43794, NM(130), SITE(27676), t43795->a, uint32_t(t43795->n)); keep(t43795); t43795r; }); })))); }); add(Value(t43797), get(M_2_25295, NM(472), SITE(27677))); }))); double y02_25300 = std::floor(num(({ double t43802 = ({ Value t43801 = get(M_2_25295, NM(473), SITE(27678)); (num(t43801) * ({ Value t43800 = get(box11_22159, NM(8), SITE(27679)); Jmax(num(t43800), num(({ const Value t43798 = global(NM(14), SITE(27680)); ({ Arr* t43799 = array(1); spread(t43799, ys_25297); const Value t43799r = invoke(t43798, NM(134), SITE(27681), t43799->a, uint32_t(t43799->n)); keep(t43799); t43799r; }); }))); })); }); add(Value(t43802), get(M_2_25295, NM(116), SITE(27682))); }))); double y2_25301 = std::ceil(num(({ double t43806 = ({ Value t43805 = get(M_2_25295, NM(473), SITE(27683)); (num(t43805) * Jmin(num(bot_22192->v), num(({ const Value t43803 = global(NM(14), SITE(27684)); ({ Arr* t43804 = array(1); spread(t43804, ys_25297); const Value t43804r = invoke(t43803, NM(130), SITE(27685), t43804->a, uint32_t(t43804->n)); keep(t43804); t43804r; }); })))); }); add(Value(t43806), get(M_2_25295, NM(116), SITE(27686))); }))); double w0_25302 = (x2_25299 - x02_25298); double h0_25303 = (y2_25301 - y02_25300);
if (((w0_25302 < 2.0) || (h0_25303 < 2.0))) {
{
(void)({ const Value t43807 = c2_22158->v; invoke(t43807, NM(40), SITE(27687), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43808 = G.pool__2707; if (t43808.none()) { t43808 = ({ const Value t43809 = global(NM(5), SITE(27688)); ({ const Value t43810[] = {TX(19)}; invoke(t43809, NM(41), SITE(27689), t43810, uint32_t(1)); }); }); G.pool__2707 = t43808; } t43808; });
if ((less(get(G.pool__2707, NM(29), SITE(27690)), Value(w0_25302), 0) || less(get(G.pool__2707, NM(42), SITE(27691)), Value(h0_25303), 0))) {
{
(void)({ Value t43812 = G.pool__2707; ({ const double t43811 = Jmax(num(get(G.pool__2707, NM(29), SITE(27692))), w0_25302); set(t43812, NM(29), Value(t43811), SITE(27693)); t43811; }); });
(void)({ Value t43814 = G.pool__2707; ({ const double t43813 = Jmax(num(get(G.pool__2707, NM(42), SITE(27694))), h0_25303); set(t43814, NM(42), Value(t43813), SITE(27695)); t43813; }); });
}
}
Value p_25304 = ({ const Value t43815 = G.pool__2707; ({ const Value t43816[] = {TX(20)}; invoke(t43815, NM(43), SITE(27696), t43816, uint32_t(1)); }); });
(void)({ const Value t43817 = c2_22158->v; ({ const Value t43818[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43817, NM(118), SITE(27697), t43818, uint32_t(6)); }); });
(void)({ const Value t43819 = TX(750); set(c2_22158->v, NM(468), t43819, SITE(27698)); t43819; });
double part__25305 = ((Jpow((1.0 + (num(k2_25291) * top3_25286)), (1.0 / steps3_25287)) - 1.0) / (Jpow((1.0 + top3_25286), (1.0 / steps3_25287)) - 1.0));
{ double i_25316 = 0.0;
for (; (i_25316 < steps3_25287); (i_25316 = (i_25316 + 1.0))) {
{
(void)({ const Value t43821 = p_25304; ({ const Value t43822[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43821, NM(118), SITE(27699), t43822, uint32_t(6)); }); });
(void)({ const Value t43823 = TX(493); set(p_25304, NM(468), t43823, SITE(27700)); t43823; });
(void)({ const Value t43824 = p_25304; ({ const Value t43825[] = {get(c2_22158->v, NM(1626), SITE(27701)), Value(x02_25298), Value(y02_25300), Value(w0_25302), Value(h0_25303), Value(0.0), Value(0.0), Value(w0_25302), Value(h0_25303)}; invoke(t43824, NM(47), SITE(27702), t43825, uint32_t(9)); }); });
(void)({ const Value t43826 = TX(2069); set(p_25304, NM(468), t43826, SITE(27703)); t43826; });
(void)({ const Value t43827 = p_25304; ({ const Value t43828[] = {get(M_2_25295, NM(60), SITE(27704)), get(M_2_25295, NM(129), SITE(27705)), get(M_2_25295, NM(186), SITE(27706)), get(M_2_25295, NM(473), SITE(27707)), Value((num(get(M_2_25295, NM(472), SITE(27708))) - x02_25298)), Value((num(get(M_2_25295, NM(116), SITE(27709))) - y02_25300))}; invoke(t43827, NM(118), SITE(27710), t43828, uint32_t(6)); }); });
(void)f2712(p_25304, dir_25274, up6_25292, lean6_25293, x_25281, y_25282);
(void)({ const Value t43829 = p_25304; ({ const Value t43830[] = {get(T7_25290, NM(883), SITE(27711)), get(T7_25290, NM(321), SITE(27712)), get(T7_25290, NM(368), SITE(27713)), Value(({ Value t43831 = get(T7_25290, NM(322), SITE(27714)); (num(t43831) - num(get(T7_25290, NM(321), SITE(27715)))); })), Value(({ Value t43832 = get(T7_25290, NM(369), SITE(27716)); (num(t43832) - num(get(T7_25290, NM(368), SITE(27717)))); }))}; invoke(t43829, NM(47), SITE(27718), t43830, uint32_t(5)); }); });
(void)({ const Value t43833 = TX(2070); set(p_25304, NM(468), t43833, SITE(27719)); t43833; });
(void)({ const Value t43834 = TX(200); set(p_25304, NM(27), t43834, SITE(27720)); t43834; });
(void)({ const Value t43835 = p_25304; ({ const Value t43836[] = {add(get(T7_25290, NM(321), SITE(27721)), Value(2.0)), add(get(T7_25290, NM(368), SITE(27722)), Value(2.0)), Value((({ Value t43837 = get(T7_25290, NM(322), SITE(27723)); (num(t43837) - num(get(T7_25290, NM(321), SITE(27724)))); }) - 4.0)), Value((({ Value t43838 = get(T7_25290, NM(369), SITE(27725)); (num(t43838) - num(get(T7_25290, NM(368), SITE(27726)))); }) - 4.0))}; invoke(t43835, NM(46), SITE(27727), t43836, uint32_t(4)); }); });
(void)({ const double t43839 = part__25305; set(c2_22158->v, NM(30), Value(t43839), SITE(27728)); t43839; });
(void)({ const Value t43840 = c2_22158->v; ({ const Value t43841[] = {G.pool__2707, Value(0.0), Value(0.0), Value(w0_25302), Value(h0_25303), Value(x02_25298), Value(y02_25300), Value(w0_25302), Value(h0_25303)}; invoke(t43840, NM(47), SITE(27729), t43841, uint32_t(9)); }); });
}
} }
(void)({ const Value t43842 = c2_22158->v; invoke(t43842, NM(40), SITE(27730), nullptr, uint32_t(0)); });
return undefined;
}
// G23 87081
double f2741(double i_25458, double D11_25348, Value H7_25353, double i0_25350, double R6_25349) { 
return (({ Value t44157 = f2719((i_25458 + 1.0), H7_25353, i0_25350, R6_25349); (num(t44157) - num(f2719((i_25458 - 1.0), H7_25353, i0_25350, R6_25349))); }) / (2.0 * D11_25348));
}
// function 90232
Value w2789(const Call& c) { (void)c;   const Value c2_25674 = c.fn->held_()[0];  Value p_25702 = c[0]; Value i_25703 = c[1]; 
return ({ const Value t44770 = c2_25674; const Value t44771 = element(t44770, (truthy(i_25703) ? TX(257) : TX(258))); ({ const Value t44772[] = {element(p_25702, 0.0), element(p_25702, 1.0)}; call(t44771, t44770, t44772, uint32_t(2)); }); });
}
// function 92016
Value w2858(const Call& c) { (void)c;   const Value c2_26203 = c.fn->held_()[0]; const Value x02_26198 = c.fn->held_()[1]; const Value SP_26200 = c.fn->held_()[2]; const Value Y_26201 = c.fn->held_()[3]; const Value K2_26195 = c.fn->held_()[4]; const Value css12_26204 = c.fn->held_()[5]; const Value L5_26205 = c.fn->held_()[6]; const Value z_26202 = c.fn->held_()[7]; const double wet__26206 = num(c.fn->held_()[8]);  Value a2_26209 = c[0]; Value b_26210 = c[1]; 
(void)({ const Value t45764 = c2_26203; invoke(t45764, NM(119), SITE(29009), nullptr, uint32_t(0)); });
{ Value i_26211 = a2_26209;
for (; less(i_26211, b_26210, 2); (i_26211 = Value((num(i_26211) + 1.0)))) {
(void)({ const Value t45766 = c2_26203; ({ const Value t45767[] = {add(x02_26198, Value((num(i_26211) * num(SP_26200)))), element(Y_26201, i_26211)}; invoke(t45766, NM(276), SITE(29010), t45767, uint32_t(2)); }); });
} }
(void)({ const Value t45768 = c2_26203; ({ const Value t45769[] = {add(x02_26198, Value((num(b_26210) * num(SP_26200)))), get(K2_26195, NM(521), SITE(29011))}; invoke(t45768, NM(276), SITE(29012), t45769, uint32_t(2)); }); });
(void)({ const Value t45770 = c2_26203; ({ const Value t45771[] = {add(x02_26198, Value((num(a2_26209) * num(SP_26200)))), get(K2_26195, NM(521), SITE(29013))}; invoke(t45770, NM(276), SITE(29014), t45771, uint32_t(2)); }); });
(void)({ const Value t45772 = c2_26203; invoke(t45772, NM(277), SITE(29015), nullptr, uint32_t(0)); });
(void)({ const Value t45776 = ({ const Value t45773[] = {({ const Value t45774 = K2_26195; ({ const Value t45775[] = {get(L5_26205, NM(506), SITE(29016)), get(L5_26205, NM(13), SITE(29017)), Value((less(z_26202, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45774, NM(480), SITE(29018), t45775, uint32_t(3)); }); }), Value((0.55 * wet__26206))}; call(css12_26204, undefined, t45773, uint32_t(2)); }); set(c2_26203, NM(27), t45776, SITE(29019)); t45776; });
(void)({ const Value t45777 = c2_26203; invoke(t45777, NM(204), SITE(29020), nullptr, uint32_t(0)); });
return undefined;
}
// T6 99862
Value f3042(double i_27488, Value T_2_27484) { 
return element(T_2_27484, i_27488);
}
// function 104015
Value w3205(const Call& c) { (void)c;   const double a2_28866 = num(c.fn->held_()[0]); const double w_28843 = num(c.fn->held_()[1]);  Value y_28868 = c[0]; 
return listed({listed({Value(a2_28866), y_28868}), listed({Value((a2_28866 + (w_28843 * 0.2))), y_28868})});
}
// tree3 110891
Value f3305(Value K2_29888, Value P15_29889, Value a2_29890, Value h4_29891, Value s2_29892, Value col_29893, Value kind3_29894) { Globals& G = *now_; if (missing(kind3_29894)) kind3_29894 = TX(2240); 
Value g_29895 = element(({ const Value t53528 = G.TREES_3477; const Value t53529 = kind3_29894; Value t53527 = element(t53528, t53529); if (!truthy(t53527)) { t53527 = ({ const Value t53530 = G.shapes6_3461; const Value t53531 = element(t53530, kind3_29894); call(t53531, t53530, nullptr, uint32_t(0)); }); put(t53528, t53529, t53527); } t53527; }), Jmod(std::fabs(num(s2_29892)), 4.0)); Value l_29896 = ({ const Value t53533 = ({ const bool t53532 = ((num(get(P15_29889, NM(302), SITE(33520))) * num(h4_29891)) < 62.0); !t53532 ? Value(t53532) : get(g_29895, NM(58), SITE(33521)); }); truthy(t53533) ? t53533 : g_29895; }); const Value t53534 = K2_29888; needObject(t53534); Value c2_29897 = get(t53534, NM(186), SITE(33522));
(void)({ const Value t53535 = c2_29897; invoke(t53535, NM(119), SITE(33523), nullptr, uint32_t(0)); });
for (Walk t53536(get(l_29896, NM(51), SITE(33524))); t53536.next();) { Value q2_29898 = t53536.now();
(void)({ const Value t53537 = q2_29898; ({ const Value t53538[] = {Value(function(w3306, "", 2, {c2_29897, P15_29889, a2_29890, h4_29891}, 2))}; invoke(t53537, NM(21), SITE(33525), t53538, uint32_t(1)); }); });
}
(void)({ const Value t53539 = col_29893; set(c2_29897, NM(27), t53539, SITE(33526)); t53539; });
(void)({ const Value t53540 = c2_29897; invoke(t53540, NM(204), SITE(33527), nullptr, uint32_t(0)); });
if (truthy(get(g_29895, NM(52), SITE(33528)))) {
{
(void)({ const Value t53541 = c2_29897; invoke(t53541, NM(119), SITE(33529), nullptr, uint32_t(0)); });
(void)({ const Value t53542 = get(g_29895, NM(52), SITE(33530)); ({ const Value t53543[] = {Value(function(w3307, "", 2, {c2_29897, P15_29889, a2_29890, h4_29891}, 2))}; invoke(t53542, NM(21), SITE(33531), t53543, uint32_t(1)); }); });
(void)({ const Value t53550 = ({ const Value t53544 = K2_29888; ({ const Value t53545[] = {({ const Value t53546 = K2_29888; ({ const Value t53547[] = {({ const Value t53548 = get(K2_29888, NM(207), SITE(33532)); ({ const Value t53549[] = {(equal(kind3_29894, TX(2241)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53548, NM(193), SITE(33533), t53549, uint32_t(1)); }); }), get(get(K2_29888, NM(207), SITE(33534)), NM(104), SITE(33535)), Value(0.14)}; invoke(t53546, NM(480), SITE(33536), t53547, uint32_t(3)); }); })}; invoke(t53544, NM(479), SITE(33537), t53545, uint32_t(1)); }); }); set(c2_29897, NM(27), t53550, SITE(33538)); t53550; });
(void)({ const Value t53551 = c2_29897; invoke(t53551, NM(204), SITE(33539), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29889, NM(302), SITE(33540))) * num(h4_29891)) > 40.0) && !equal(kind3_29894, TX(2242)))) {
{
(void)({ const Value t53552 = c2_29897; invoke(t53552, NM(119), SITE(33541), nullptr, uint32_t(0)); });
for (Walk t53553(get(l_29896, NM(51), SITE(33542))); t53553.next();) { Value q2_29905 = t53553.now();
(void)({ const Value t53554 = q2_29905; ({ const Value t53555[] = {Value(function(w3308, "", 2, {c2_29897, P15_29889, a2_29890, h4_29891}, 2))}; invoke(t53554, NM(21), SITE(33543), t53555, uint32_t(1)); }); });
}
(void)({ const Value t53558 = ({ const Value t53556 = K2_29888; ({ const Value t53557[] = {get(K2_29888, NM(49), SITE(33544)), Value(0.28)}; invoke(t53556, NM(479), SITE(33545), t53557, uint32_t(2)); }); }); set(c2_29897, NM(289), t53558, SITE(33546)); t53558; });
(void)({ const double t53559 = 0.8; set(c2_29897, NM(290), Value(t53559), SITE(33547)); t53559; });
(void)({ const Value t53560 = c2_29897; invoke(t53560, NM(291), SITE(33548), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111575
Value w3316(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29920 = c.fn->held_()[0]; const double id_29924 = num(c.fn->held_()[1]); const Value L5_29923 = c.fn->held_()[2]; const Value z_29921 = c.fn->held_()[3]; const Value K2_29919 = c.fn->held_()[4];  Value c2_29942 = c[0]; Value dim15_29943 = c[1]; Value put7_29944 = c[2]; 
if (equal(get(o_29920, NM(152), SITE(33603)), TX(2245))) {
(void)({ const Value t53662[] = {G.SWOOSH_3487, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29924, 3.0)), Value(false)}; call(put7_29944, undefined, t53662, uint32_t(3)); });
} else {
if (equal(get(o_29920, NM(152), SITE(33604)), TX(1165))) {
{
(void)({ const Value t53663[] = {G.CONE_3489, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29944, undefined, t53663, uint32_t(2)); });
(void)({ const Value t53664 = c2_29942; invoke(t53664, NM(119), SITE(33605), nullptr, uint32_t(0)); });
(void)({ const Value t53665 = c2_29942; ({ const Value t53666[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3431)}; invoke(t53665, NM(275), SITE(33606), t53666, uint32_t(5)); }); });
(void)({ const Value t53668 = ({ const Value t53667[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29943, undefined, t53667, uint32_t(1)); }); set(c2_29942, NM(27), t53668, SITE(33607)); t53668; });
(void)({ const Value t53669 = c2_29942; invoke(t53669, NM(204), SITE(33608), nullptr, uint32_t(0)); });
(void)({ const Value t53670 = c2_29942; invoke(t53670, NM(291), SITE(33609), nullptr, uint32_t(0)); });
(void)({ const Value t53671[] = {G.AWNING_3488, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29944, undefined, t53671, uint32_t(2)); });
}
}
}
if ((less(get(L5_29923, NM(65), SITE(33610)), Value(0.01), 1) && equal(get(o_29920, NM(152), SITE(33611)), TX(2246)))) {
{
double px3_29945 = ({ double t53672 = (1.6 * num(add(z_29921, get(K2_29919, NM(517), SITE(33612))))); (t53672 / num(get(K2_29919, NM(116), SITE(33613)))); });
(void)({ const Value t53675 = ({ const Value t53673 = K2_29919; ({ const Value t53674[] = {G.WARM18_3433, Value((0.9 * num(get(L5_29923, NM(65), SITE(33614)))))}; invoke(t53673, NM(479), SITE(33615), t53674, uint32_t(2)); }); }); set(c2_29942, NM(27), t53675, SITE(33616)); t53675; });
{ double x_29946 = (-4.0);
for (; (x_29946 <= 4.0); (void)(x_29946 = (x_29946 + 0.8))) {
(void)({ const Value t53677 = c2_29942; ({ const Value t53678[] = {Value(x_29946), Value(2.62), Value(px3_29945), Value(px3_29945)}; invoke(t53677, NM(46), SITE(33617), t53678, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 111659
Value w3329(const Call& c) { (void)c;   const double a2_30013 = num(c.fn->held_()[0]); const double w_30014 = num(c.fn->held_()[1]); const double top3_30012 = num(c.fn->held_()[2]);  Value e_30046 = c[0]; 
return listed({listed({Value(((a2_30013 + 1.0) + ((num(e_30046) * (w_30014 - 4.0)) / 4.0))), Value((top3_30012 + 0.3))}), listed({Value(((a2_30013 + 1.0) + ((num(e_30046) * (w_30014 - 4.0)) / 4.0))), Value((top3_30012 + 1.1))})});
}
// cyclists 117726
Value f3510(Value K2_31403, Value Q6_31404, double z_31405, Value v_31406, Value G23_31407, double share9_31408, Value key7_31409) { Globals& G = *now_; 
if (truthy(get(K2_31403, NM(1728), SITE(35641)))) {
return undefined;
}
double off3_31410 = (num(v_31406) * num(get(K2_31403, NM(507), SITE(35642)))); const Value t57090 = listOf(({ const Value t57089[] = {K2_31403, Value(z_31405), Value(4.0)}; call(G.span3_3703, undefined, t57089, uint32_t(3)); })); Value x02_31411 = element(t57090, 0.0); Value x12_31412 = element(t57090, 1.0);
{ Box* i_31413 = box(Value((std::floor(((num(x02_31411) - off3_31410) / num(G23_31407))) - 1.0)));
for (bool t57091 = false;; t57091 = true) { if (t57091) { i_31413 = box(i_31413->v); (i_31413->v = Value((num(i_31413->v) + 1.0)));
 } if (!({ Value t57092 = i_31413->v; less(t57092, Value(std::ceil(((num(x12_31412) - off3_31410) / num(G23_31407)))), 2); })) break;
{

if (less(f3511(0.0, Q6_31404, key7_31409, i_31413), Value(share9_31408), 1)) {
continue;
}
double X_31415 = ((num(({ Value t57093 = i_31413->v; add(t57093, Value((0.7 * num(f3511(1.0, Q6_31404, key7_31409, i_31413))))); })) * num(G23_31407)) + off3_31410);
if ((less(Value(X_31415), add(({ const Value t57094 = Q6_31404; ({ const Value t57095[] = {Value(z_31405)}; invoke(t57094, NM(60), SITE(35643), t57095, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31415 > (num(({ const Value t57096 = Q6_31404; ({ const Value t57097[] = {Value(z_31405)}; invoke(t57096, NM(129), SITE(35644), t57097, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t57098 = K2_31403; ({ const Value t57099[] = {made(SHAPE(563), {TX(2165), Value(Jmod(std::fabs(num(i_31413->v)), 7.0)), Value(X_31415), Value(Jsign(num(v_31406))), Value(std::fabs(num(v_31406))), Value(1.8), ({ Value t57100 = listed({TX(2321), TX(2322), TX(2323), TX(2324)}); element(t57100, Jmod(std::fabs(num(i_31413->v)), 4.0)); }), Value(std::fabs(X_31415)), Value(0.0), Value(true)}), Value(z_31405), Value(function(w3512, "", 1, {Q6_31404}, 2))}; invoke(t57098, NM(1604), SITE(35645), t57099, uint32_t(3)); }); });
double m3_31416 = ({ Value t57101 = get(K2_31403, NM(116), SITE(35646)); (num(t57101) / num(add(Value(z_31405), get(K2_31403, NM(517), SITE(35647))))); }); double n3_31417 = (0.74 * num(get(get(K2_31403, NM(207), SITE(35648)), NM(65), SITE(35649))));
(void)({ Value t57111 = ({ const Value t57102[] = {K2_31403, ({ const Value t57103 = K2_31403; ({ const Value t57104[] = {Value(X_31415), Value(z_31405)}; invoke(t57103, NM(523), SITE(35650), t57104, uint32_t(2)); }); }), ({ const Value t57105 = K2_31403; ({ const Value t57106[] = {add(({ const Value t57107 = Q6_31404; ({ const Value t57108[] = {Value(X_31415)}; invoke(t57107, NM(611), SITE(35651), t57108, uint32_t(1)); }); }), Value(0.3)), Value(z_31405)}; invoke(t57105, NM(524), SITE(35652), t57106, uint32_t(2)); }); }), Value(m3_31416), ({ const Value t57109 = K2_31403; ({ const Value t57110[] = {get(K2_31403, NM(49), SITE(35653)), Value(0.6)}; invoke(t57109, NM(479), SITE(35654), t57110, uint32_t(2)); }); }), Value(Jsign(num(v_31406)))}; call(G.pen5_3196, undefined, t57102, uint32_t(6)); }); Value t57112 = f3460(Value(std::floor((num(f3511(2.0, Q6_31404, key7_31409, i_31413)) * 1000000.0)))); f2986(t57111, std::fabs(X_31415), t57112, Value(function(w3513, "", 1, {K2_31403, Value(n3_31417)}, 2)), undefined); });
}
} }
return undefined;
}
// function 118586
Value w3598(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32003 = c.fn->held_()[0]; const double u_32004 = num(c.fn->held_()[1]);  Value v_32006 = c[0]; Value i_32007 = c[1]; 
return ({ const Value t58760[] = {v_32006, element(q2_32003, i_32007), Value(u_32004)}; call(G.mix3_265, undefined, t58760, uint32_t(3)); });
}
// function 118790
Value w3631(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58968[] = {Value(0.014)}; call(G.space_3753, undefined, t58968, uint32_t(1)); });
}
// guests 119071
Value f3652(Value E2_32346, double view10_32347, Value turn8_32348, double big4_32349) { Globals& G = *now_; 
const Value t59247 = E2_32346; needObject(t59247); Value w_32350 = get(t59247, NM(515), SITE(36985)); Value c2_32351 = get(t59247, NM(186), SITE(36986)); Value L5_32352 = get(t59247, NM(207), SITE(36987)); Value box11_32353 = get(t59247, NM(488), SITE(36988)); Value right2_32354 = get(t59247, NM(526), SITE(36989)); Value yh_32355 = get(t59247, NM(867), SITE(36990)); Value f3_32356 = get(t59247, NM(116), SITE(36991)); Value time_32357 = get(t59247, NM(507), SITE(36992)); Value seed2_32358 = get(w_32350, NM(516), SITE(36993)); double wide4_32359 = (truthy(get(get(E2_32346, NM(268), SITE(36996)), NM(15), SITE(36997))) ? Jmin(1.0, (((num(right2_32354) - num(get(box11_32353, NM(7), SITE(36994)))) / 2.0) / num(f3_32356))) : std::atan((((num(right2_32354) - num(get(box11_32353, NM(7), SITE(36995)))) / 2.0) / num(f3_32356)))); double bright3_32360 = (0.75 + (0.25 * num(get(L5_32352, NM(549), SITE(36998)))));
{
Value e_32361 = f3636(seed2_32358, TX(610), time_32357);
if (truthy(e_32361)) {
{
Value v0_32362 = ({ const Value t59248[] = {w_32350, TX(610), get(e_32361, NM(126), SITE(36999)), Value(view10_32347)}; call(G.start_3766, undefined, t59248, uint32_t(4)); }); double d_32363 = (less(({ const Value t59249 = e_32361; ({ const Value t59250[] = {Value(4.0)}; invoke(t59249, NM(61), SITE(37000), t59250, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32364 = ({ const Value t59251[] = {add(v0_32362, Value(((d_32363 * ((1.3 * wide4_32359) + 0.3)) * ((2.0 * num(get(e_32361, NM(125), SITE(37001)))) - 1.0)))), Value(({ double t59254 = (0.3 + (0.14 * num(({ const Value t59252 = e_32361; ({ const Value t59253[] = {Value(5.0)}; invoke(t59252, NM(61), SITE(37002), t59253, uint32_t(1)); }); })))); (t59254 - (0.1 * Jpow(((2.0 * num(get(e_32361, NM(125), SITE(37003)))) - 1.0), 2.0))); }))}; call(turn8_32348, undefined, t59251, uint32_t(2)); });
if (truthy(p_32364)) {
{
(void)({ const Value t59255[] = {c2_32351, element(p_32364, 0.0), element(p_32364, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32360)}; call(G.dot2_3768, undefined, t59255, uint32_t(6)); });
(void)({ const Value t59257 = ({ const Value t59256[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32360))}; call(G.css2_2576, undefined, t59256, uint32_t(2)); }); set(c2_32351, NM(27), t59257, SITE(37004)); t59257; });
(void)({ const Value t59258 = c2_32351; ({ const Value t59259[] = {Value((num(element(p_32364, 0.0)) - 4.5)), Value((num(element(p_32364, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59258, NM(46), SITE(37005), t59259, uint32_t(4)); }); });
(void)({ const Value t59260 = c2_32351; ({ const Value t59261[] = {add(element(p_32364, 0.0), Value(1.5)), Value((num(element(p_32364, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59260, NM(46), SITE(37006), t59261, uint32_t(4)); }); });
if ((Jmod(num(time_32357), 2.4) < 0.16)) {
(void)({ const Value t59262[] = {c2_32351, element(p_32364, 0.0), element(p_32364, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3767, undefined, t59262, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32365 = f3636(seed2_32358, TX(2351), time_32357);
if (truthy(e_32365)) {
{
Value v0_32366 = ({ const Value t59263[] = {w_32350, TX(2351), get(e_32365, NM(126), SITE(37007)), Value(view10_32347)}; call(G.start_3766, undefined, t59263, uint32_t(4)); }); Value t_32367 = get(e_32365, NM(174), SITE(37008)); double h4_32368 = ((1.9 * num(t_32367)) * num(t_32367)); double d_32369 = (less(({ const Value t59264 = e_32365; ({ const Value t59265[] = {Value(4.0)}; invoke(t59264, NM(61), SITE(37009), t59265, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32370 = ((d_32369 * num(({ const Value t59266[] = {t_32367, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59266, uint32_t(3)); }))) * 7600.0); double D11_32371 = 17000.0; Value p_32372 = ({ const Value t59267[] = {add(add(v0_32366, Value((((num(({ const Value t59268 = e_32365; ({ const Value t59269[] = {Value(5.0)}; invoke(t59268, NM(61), SITE(37010), t59269, uint32_t(1)); }); })) - 0.5) * wide4_32359) * 0.9))), Value(std::atan((X_32370 / D11_32371)))), Value(std::atan((h4_32368 / D11_32371)))}; call(turn8_32348, undefined, t59267, uint32_t(2)); });
if (truthy(({ const Value t59271 = p_32372; !truthy(t59271) ? t59271 : Value(({ Value t59270 = element(p_32372, 1.0); less(t59270, Value((num(get(box11_32353, NM(8), SITE(37011))) - 40.0)), 1); })); }))) {
{
const Value t59272 = listOf(p_32372); Value x_32373 = element(t59272, 0.0); Value y_32374 = element(t59272, 1.0); double a2_32375 = Jmin(1.0, (num(t_32367) / 2.0)); double lean6_32376 = ((d_32369 * num(({ const Value t59273[] = {t_32367, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59273, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59274 = c2_32351; invoke(t59274, NM(35), SITE(37012), nullptr, uint32_t(0)); });
(void)({ const Value t59275 = c2_32351; ({ const Value t59276[] = {x_32373, y_32374}; invoke(t59275, NM(187), SITE(37013), t59276, uint32_t(2)); }); });
(void)({ const Value t59277 = c2_32351; ({ const Value t59278[] = {Value(((-lean6_32376) * (-1.0)))}; invoke(t59277, NM(279), SITE(37014), t59278, uint32_t(1)); }); });
Value g_32377 = ({ const Value t59279 = c2_32351; ({ const Value t59280[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32367))) * big4_32349))}; invoke(t59279, NM(301), SITE(37015), t59280, uint32_t(4)); }); }); double W9_32378 = ((3.0 + (0.22 * num(t_32367))) * big4_32349); double l_32379 = ((20.0 + (0.5 * num(t_32367))) * big4_32349);
(void)({ const Value t59281 = g_32377; ({ const Value t59282[] = {Value(0.0), ({ const Value t59283[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32375))}; call(G.css2_2576, undefined, t59283, uint32_t(2)); })}; invoke(t59281, NM(45), SITE(37016), t59282, uint32_t(2)); }); });
(void)({ const Value t59284 = g_32377; ({ const Value t59285[] = {Value(1.0), ({ const Value t59286[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2576, undefined, t59286, uint32_t(2)); })}; invoke(t59284, NM(45), SITE(37017), t59285, uint32_t(2)); }); });
(void)({ const Value t59287 = g_32377; set(c2_32351, NM(27), t59287, SITE(37018)); t59287; });
(void)({ const Value t59288 = c2_32351; invoke(t59288, NM(119), SITE(37019), nullptr, uint32_t(0)); });
(void)({ const Value t59289 = c2_32351; ({ const Value t59290[] = {Value((-1.0)), Value(0.0)}; invoke(t59289, NM(326), SITE(37020), t59290, uint32_t(2)); }); });
(void)({ const Value t59291 = c2_32351; ({ const Value t59292[] = {Value(((-W9_32378) * 0.8)), Value((l_32379 * 0.3)), Value((-W9_32378)), Value(l_32379)}; invoke(t59291, NM(327), SITE(37021), t59292, uint32_t(4)); }); });
(void)({ const Value t59293 = c2_32351; ({ const Value t59294[] = {Value(W9_32378), Value(l_32379)}; invoke(t59293, NM(276), SITE(37022), t59294, uint32_t(2)); }); });
(void)({ const Value t59295 = c2_32351; ({ const Value t59296[] = {Value((W9_32378 * 0.8)), Value((l_32379 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59295, NM(327), SITE(37023), t59296, uint32_t(4)); }); });
(void)({ const Value t59297 = c2_32351; invoke(t59297, NM(204), SITE(37024), nullptr, uint32_t(0)); });
(void)({ const Value t59298 = c2_32351; invoke(t59298, NM(40), SITE(37025), nullptr, uint32_t(0)); });
(void)({ const Value t59299[] = {c2_32351, x_32373, y_32374, Value((12.0 * big4_32349)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32375))}; call(G.lamp6_3767, undefined, t59299, uint32_t(6)); });
(void)({ const Value t59300[] = {c2_32351, x_32373, y_32374, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32375)}; call(G.dot2_3768, undefined, t59300, uint32_t(6)); });
if (less(t_32367, Value(26.0), 0)) {
(void)({ const Value t59301[] = {c2_32351, element(p_32372, 0.0), Value((num(yh_32355) - 2.0)), Value((60.0 * big4_32349)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32367) / 26.0))))}; call(G.lamp6_3767, undefined, t59301, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32380 = f3636(seed2_32358, TX(1539), time_32357);
if (truthy(e_32380)) {
{
Value v0_32381 = ({ const Value t59302[] = {w_32350, TX(1539), get(e_32380, NM(126), SITE(37026)), Value(view10_32347)}; call(G.start_3766, undefined, t59302, uint32_t(4)); }); Value way4_32382 = ({ Value t59306 = G.WAYS_3756; element(t59306, std::floor(({ Value t59305 = ({ const Value t59303 = e_32380; ({ const Value t59304[] = {Value(3.0)}; invoke(t59303, NM(61), SITE(37027), t59304, uint32_t(1)); }); }); (num(t59305) * num(lengthOf(G.WAYS_3756, SITE(37028)))); }))); }); double d_32383 = (less(({ const Value t59307 = e_32380; ({ const Value t59308[] = {Value(4.0)}; invoke(t59307, NM(61), SITE(37029), t59308, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32384 = (0.2 + (0.16 * num(({ const Value t59309 = e_32380; ({ const Value t59310[] = {Value(5.0)}; invoke(t59309, NM(61), SITE(37030), t59310, uint32_t(1)); }); })))); Value u_32385 = get(e_32380, NM(125), SITE(37031));
if (equal(way4_32382, TX(113))) {
{
Value p_32389 = ({ double t59312 = ((d_32383 * (wide4_32359 + 0.06)) * ((2.0 * num(u_32385)) - 1.0)); f3653(Value(t59312), ({ double t59311 = (el2_32384 + (0.02 * std::sin((num(u_32385) * 9.0)))); (t59311 + (0.012 * std::sin((num(time_32357) * 0.7)))); }), turn8_32348, v0_32381); }); double a2_32390 = (bright3_32360 * (0.62 + (0.38 * std::sin(({ double t59313 = (num(time_32357) * 0.9); (t59313 + (2.0 * std::sin((num(time_32357) * 0.23)))); })))));
if (truthy(p_32389)) {
{
(void)({ const Value t59314[] = {c2_32351, element(p_32389, 0.0), element(p_32389, 1.0), Value((15.0 * big4_32349)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32390))}; call(G.lamp6_3767, undefined, t59314, uint32_t(6)); });
(void)({ const Value t59315[] = {c2_32351, element(p_32389, 0.0), element(p_32389, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32390)}; call(G.dot2_3768, undefined, t59315, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32382, TX(591))) {
for (Walk t59316(listed({Value(0.0), Value(1.0)})); t59316.next();) { Value k_32391 = t59316.now();
{
double q2_32392 = ({ double t59317 = (num(time_32357) * 0.5); (t59317 + (num(k_32391) * M_PI)); }); Value p_32393 = ({ double t59318 = (((d_32383 * (wide4_32359 + 0.06)) * ((2.0 * num(u_32385)) - 1.0)) + (0.022 * std::cos(q2_32392))); f3653(Value(t59318), ((el2_32384 + (0.012 * std::sin(q2_32392))) + (0.03 * num(u_32385))), turn8_32348, v0_32381); });
if (truthy(p_32393)) {
{
(void)({ const Value t59319[] = {c2_32351, element(p_32393, 0.0), element(p_32393, 1.0), Value((11.0 * big4_32349)), (truthy(k_32391) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32360))}; call(G.lamp6_3767, undefined, t59319, uint32_t(6)); });
(void)({ const Value t59320[] = {c2_32351, element(p_32393, 0.0), element(p_32393, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32360)}; call(G.dot2_3768, undefined, t59320, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32382, TX(2352))) {
{
Value m3_32394 = f3653(Value(((d_32383 * (wide4_32359 + 0.2)) * ((2.0 * num(u_32385)) - 1.0))), (el2_32384 + 0.06), turn8_32348, v0_32381); double R6_32395 = (21.0 * big4_32349);
if (truthy(m3_32394)) {
{
double q2_32396 = ((-0.12) * d_32383); Value l_32397 = ({ const Value t59321 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59322[] = {Value(function(w3654, "", 1, {Value(q2_32396), Value(d_32383), m3_32394, Value(R6_32395)}, 2))}; invoke(t59321, NM(16), SITE(37032), t59322, uint32_t(1)); }); });
(void)({ const Value t59323 = c2_32351; invoke(t59323, NM(119), SITE(37033), nullptr, uint32_t(0)); });
(void)({ const Value t59324 = l_32397; ({ const Value t59325[] = {Value(function(w3655, "", 2, {c2_32351}, 2))}; invoke(t59324, NM(21), SITE(37034), t59325, uint32_t(1)); }); });
(void)({ const Value t59326 = c2_32351; invoke(t59326, NM(277), SITE(37035), nullptr, uint32_t(0)); });
(void)({ const Value t59327 = TX(2353); set(c2_32351, NM(27), t59327, SITE(37036)); t59327; });
(void)({ const Value t59328 = c2_32351; invoke(t59328, NM(204), SITE(37037), nullptr, uint32_t(0)); });
(void)({ const Value t59330 = ({ const Value t59329[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2576, undefined, t59329, uint32_t(2)); }); set(c2_32351, NM(289), t59330, SITE(37038)); t59330; });
(void)({ const double t59331 = 0.8; set(c2_32351, NM(290), Value(t59331), SITE(37039)); t59331; });
(void)({ const Value t59332 = c2_32351; invoke(t59332, NM(291), SITE(37040), nullptr, uint32_t(0)); });
for (Walk t59333(l_32397); t59333.next();) { Value p_32402 = t59333.now();
{
(void)({ const Value t59334[] = {c2_32351, element(p_32402, 0.0), element(p_32402, 1.0), Value((8.0 * big4_32349)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32360))}; call(G.lamp6_3767, undefined, t59334, uint32_t(6)); });
(void)({ const Value t59335[] = {c2_32351, element(p_32402, 0.0), element(p_32402, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32360))}; call(G.dot2_3768, undefined, t59335, uint32_t(6)); });
}
}
(void)({ const Value t59336[] = {c2_32351, element(m3_32394, 0.0), element(m3_32394, 1.0), Value((10.0 * big4_32349)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32357) * 1.1)))))}; call(G.lamp6_3767, undefined, t59336, uint32_t(6)); });
}
}
}
} else {
{
Value t_32403 = get(e_32380, NM(174), SITE(37041)); Value T6_32404 = get(e_32380, NM(1294), SITE(37042)); double off3_32405 = ({ double t59339 = (M_PI - num(v0_32381)); (t59339 - ({ double t59338 = G.TAU50_3748; (t59338 * Jround(({ double t59337 = (M_PI - num(v0_32381)); (t59337 / G.TAU50_3748); }))); })); }); double stay_32406 = ((((((off3_32405 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59340 = e_32380; ({ const Value t59341[] = {Value(6.0)}; invoke(t59340, NM(61), SITE(37043), t59341, uint32_t(1)); }); }))))) * wide4_32359); double go4_32407 = (num(T6_32404) - 1.1); double k_32408 = (less(t_32403, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32403) / 9.0)), 3.0)) : 1.0); double q2_32409 = (less(t_32403, Value(go4_32407), 1) ? Jpow(((num(t_32403) - go4_32407) / 1.1), 2.4) : 0.0); Value p_32410 = ({ Value t59343 = add(({ const Value t59342[] = {Value(((-d_32383) * (wide4_32359 + 0.1))), Value(stay_32406), Value(k_32408)}; call(G.mix3_265, undefined, t59342, uint32_t(3)); }), Value((((d_32383 * q2_32409) * 2.2) * wide4_32359))); f3653(t59343, (((el2_32384 + ((0.012 * std::sin((num(time_32357) * 0.6))) * (1.0 - q2_32409))) + (0.14 * (1.0 - k_32408))) + (0.5 * q2_32409)), turn8_32348, v0_32381); });
if (truthy(p_32410)) {
{
double r4_32411 = (11.0 * big4_32349); const Value t59344 = listOf(p_32410); Value x_32412 = element(t59344, 0.0); Value y_32413 = element(t59344, 1.0);
if ((q2_32409 > 0.0)) {
{
(void)({ const Value t59346 = ({ const Value t59345[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2576, undefined, t59345, uint32_t(2)); }); set(c2_32351, NM(289), t59346, SITE(37044)); t59346; });
(void)({ const double t59347 = 2.0; set(c2_32351, NM(290), Value(t59347), SITE(37045)); t59347; });
(void)({ const Value t59348 = c2_32351; invoke(t59348, NM(119), SITE(37046), nullptr, uint32_t(0)); });
(void)({ const Value t59349 = c2_32351; ({ const Value t59350[] = {x_32412, y_32413}; invoke(t59349, NM(326), SITE(37047), t59350, uint32_t(2)); }); });
(void)({ const Value t59351 = c2_32351; ({ const Value t59352[] = {Value((num(x_32412) - (((d_32383 * 90.0) * big4_32349) * Jmin(1.0, (q2_32409 * 6.0))))), add(y_32413, Value(((22.0 * big4_32349) * Jmin(1.0, (q2_32409 * 6.0)))))}; invoke(t59351, NM(276), SITE(37048), t59352, uint32_t(2)); }); });
(void)({ const Value t59353 = c2_32351; invoke(t59353, NM(291), SITE(37049), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59354[] = {c2_32351, x_32412, add(y_32413, Value(2.0)), Value((r4_32411 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32357) * 1.7)))))}; call(G.lamp6_3767, undefined, t59354, uint32_t(6)); });
(void)({ const Value t59355 = c2_32351; invoke(t59355, NM(35), SITE(37050), nullptr, uint32_t(0)); });
(void)({ const Value t59356 = c2_32351; ({ const Value t59357[] = {x_32412, y_32413}; invoke(t59356, NM(187), SITE(37051), t59357, uint32_t(2)); }); });
(void)({ const Value t59358 = c2_32351; ({ const Value t59359[] = {Value(((-0.06) * d_32383))}; invoke(t59358, NM(279), SITE(37052), t59359, uint32_t(1)); }); });
(void)({ const Value t59360 = c2_32351; invoke(t59360, NM(119), SITE(37053), nullptr, uint32_t(0)); });
(void)({ const Value t59361 = c2_32351; ({ const Value t59362[] = {Value((-r4_32411)), Value(0.0)}; invoke(t59361, NM(326), SITE(37054), t59362, uint32_t(2)); }); });
(void)({ const Value t59363 = c2_32351; ({ const Value t59364[] = {Value(((-r4_32411) * 0.4)), Value(((-r4_32411) * 0.34)), Value(0.0), Value(((-r4_32411) * 0.36))}; invoke(t59363, NM(327), SITE(37055), t59364, uint32_t(4)); }); });
(void)({ const Value t59365 = c2_32351; ({ const Value t59366[] = {Value((r4_32411 * 0.4)), Value(((-r4_32411) * 0.34)), Value(r4_32411), Value(0.0)}; invoke(t59365, NM(327), SITE(37056), t59366, uint32_t(4)); }); });
(void)({ const Value t59367 = c2_32351; ({ const Value t59368[] = {Value((r4_32411 * 0.4)), Value((r4_32411 * 0.2)), Value(0.0), Value((r4_32411 * 0.21))}; invoke(t59367, NM(327), SITE(37057), t59368, uint32_t(4)); }); });
(void)({ const Value t59369 = c2_32351; ({ const Value t59370[] = {Value(((-r4_32411) * 0.4)), Value((r4_32411 * 0.2)), Value((-r4_32411)), Value(0.0)}; invoke(t59369, NM(327), SITE(37058), t59370, uint32_t(4)); }); });
(void)({ const Value t59373 = ({ const Value t59371[] = {({ const Value t59372[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32352, NM(502), SITE(37059)))))}; call(G.mixc3_2577, undefined, t59372, uint32_t(3)); })}; call(G.css2_2576, undefined, t59371, uint32_t(1)); }); set(c2_32351, NM(27), t59373, SITE(37060)); t59373; });
(void)({ const Value t59374 = c2_32351; invoke(t59374, NM(204), SITE(37061), nullptr, uint32_t(0)); });
(void)({ const Value t59376 = ({ const Value t59375[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2576, undefined, t59375, uint32_t(2)); }); set(c2_32351, NM(289), t59376, SITE(37062)); t59376; });
(void)({ const double t59377 = 0.8; set(c2_32351, NM(290), Value(t59377), SITE(37063)); t59377; });
(void)({ const Value t59378 = c2_32351; invoke(t59378, NM(291), SITE(37064), nullptr, uint32_t(0)); });
{ double i_32414 = 0.0;
for (; (i_32414 < 5.0); (i_32414 = (i_32414 + 1.0))) {
{
double a2_32415 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59380 = (num(time_32357) * 2.2); (t59380 - (i_32414 * 1.1)); })))));
(void)({ const Value t59382 = ({ const Value t59381[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32415)}; call(G.css2_2576, undefined, t59381, uint32_t(2)); }); set(c2_32351, NM(27), t59382, SITE(37065)); t59382; });
(void)({ const Value t59383 = c2_32351; ({ const Value t59384[] = {Value(((((i_32414 - 2.0) * r4_32411) * 0.34) - 0.7)), Value((r4_32411 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59383, NM(46), SITE(37066), t59384, uint32_t(4)); }); });
}
} }
(void)({ const Value t59385 = c2_32351; invoke(t59385, NM(40), SITE(37067), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 123809
Value w3897(const Call& c) { (void)c;   const double H7_34167 = num(c.fn->held_()[0]); const Value a0_34190 = c.fn->held_()[1]; const Value b0_34191 = c.fn->held_()[2];  Value X_34225 = c[0]; 
return Value((f3887(X_34225, H7_34167, a0_34190, b0_34191) < 4.4));
}
// function 124152
Value w3928(const Call& c) { (void)c;   const Value q2_34485 = c.fn->held_()[0];  Value e_34486 = c[0]; 
return ({ const Value t64136 = q2_34485; ({ const Value t64137[] = {e_34486}; invoke(t64136, NM(443), SITE(39673), t64137, uint32_t(1)); }); });
}
// function 129432
Value w4053(const Call& c) { (void)c;     Value q2_35529 = c[0]; 
return ({ const Value t66922 = get(q2_35529, NM(1688), SITE(41049)); truthy(t66922) ? t66922 : Value(0.0); });
}
// function 130104
Value w4156(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36282 = c[0]; 
return ({ const Value t68182[] = {sc_36257, get(e_36282, NM(1204), SITE(41943))}; call(G.G__4232, undefined, t68182, uint32_t(2)); });
}
// function 130383
Value w4227(const Call& c) { (void)c;   const Value L5_36566 = c.fn->held_()[0]; const Value w_36583 = c.fn->held_()[1];  Value v_36607 = c[0]; Value n3_36608 = c[1]; 
return ({ const Value t68624 = L5_36566; ({ const Value t68625[] = {element(v_36607, 0.0), element(v_36607, 1.0), Value(0.0), element(element(w_36583, n3_36608), 0.0), element(element(w_36583, n3_36608), 1.0)}; invoke(t68624, NM(691), SITE(42337), t68625, uint32_t(5)); }); });
}
// function 130557
Value w4252(const Call& c) { (void)c;   Box* s2_36878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36895 = c[0]; 
return Value((({ Value t69096 = s2_36878->v; less(t69096, Value((num(get(q2_36895, NM(103), SITE(42640))) - 4.0)), 1); }) && ({ Value t69097 = s2_36878->v; less(t69097, add(get(q2_36895, NM(101), SITE(42641)), Value(4.0)), 0); })));
}
// sown 130683
Value f4282(Value sc_37069, Value L5_37070, Value out10_37071, double S03_37072, Value len3_37073, Value free4_37074) { Globals& G = *now_; 
Value w_37075 = get(sc_37069, NM(4), SITE(42850)); Value sd_37076 = get(w_37075, NM(516), SITE(42851)); Value doy_37077 = get(sc_37069, NM(560), SITE(42852)); Value keep4_37078 = f4243(sc_37069, Value(S03_37072), add(Value(S03_37072), len3_37073));
for (Walk t69397(listed({Value((-1.0)), Value(1.0)})); t69397.next();) { Value side8_37079 = t69397.now();
{ Value s2_37080 = Value(S03_37072);
for (; ({ Value t69399 = s2_37080; less(t69399, add(Value(S03_37072), len3_37073), 0); }); ) {
{
Value P15_37081 = f2075(w_37075, s2_37080, side8_37079);
if (!truthy(P15_37081)) {
{
(void)(s2_37080 = add(s2_37080, Value(4.0)));
continue;
}
}
double end2_37082 = ({ Value t69400 = add(Value(S03_37072), len3_37073); Jmin(num(t69400), num(get(P15_37081, NM(61), SITE(42853)))); }); const Value t69401 = P15_37081; needObject(t69401); Value kind3_37083 = get(t69401, NM(83), SITE(42854)); Value K2_37084 = get(t69401, NM(1204), SITE(42855)); Value F6_37085 = f2079(kind3_37083, doy_37077); Value c2_37086 = ({ const Value t69402 = sc_37069; ({ const Value t69403[] = {get(F6_37085, NM(186), SITE(42856)), Value(0.6)}; invoke(t69402, NM(512), SITE(42857), t69403, uint32_t(2)); }); });
if (equal(kind3_37083, TX(2562))) {
{
(void)({ Value t69405 = s2_37080; f4293(sc_37069, L5_37070, out10_37071, P15_37081, t69405, end2_37082, side8_37079, c2_37086, F6_37085, ({ const Value t69404[] = {P15_37081, doy_37077}; call(G.cutNow_2529, undefined, t69404, uint32_t(2)); }), free4_37074, keep4_37078); });
(void)(s2_37080 = add(get(P15_37081, NM(61), SITE(42858)), Value(0.1)));
continue;
}
}
Value T6_37087 = element(G.STEPS5_4273, kind3_37083);
if (!truthy(T6_37087)) {
{
(void)(s2_37080 = add(get(P15_37081, NM(61), SITE(42859)), Value(0.1)));
continue;
}
}
{ Box* i_37088 = box(Value(std::ceil(({ double t69408 = ({ Value t69407 = s2_37080; (num(t69407) - num(get(P15_37081, NM(117), SITE(42860)))); }); (t69408 / num(get(K2_37084, NM(1502), SITE(42861)))); }))));
for (bool t69406 = false;; t69406 = true) { if (t69406) { i_37088 = box(i_37088->v); (i_37088->v = Value((num(i_37088->v) + 1.0)));
 } if (!less(({ Value t69410 = get(P15_37081, NM(117), SITE(42862)); add(t69410, Value(({ Value t69409 = i_37088->v; (num(t69409) * num(get(K2_37084, NM(1502), SITE(42863)))); }))); }), Value(end2_37082), 0)) break;
{
Value X_37089 = ({ Value t69412 = get(P15_37081, NM(117), SITE(42864)); add(t69412, Value(({ Value t69411 = i_37088->v; (num(t69411) * num(get(K2_37084, NM(1502), SITE(42865)))); }))); }); double H7_37091 = ({ double t69414 = ({ Value t69413 = get(K2_37084, NM(227), SITE(42866)); (num(t69413) * num(get(F6_37085, NM(145), SITE(42867)))); }); (t69414 * (0.94 + (0.12 * num(f4283(0.0, sd_37076, P15_37081, i_37088))))); }); Value tone_2_37092 = ({ const Value t69415 = c2_37086; ({ const Value t69416[] = {Value(function(w4284, "", 1, {sd_37076, P15_37081, Value(reinterpret_cast<uint64_t>(i_37088), 0)}, 2))}; invoke(t69415, NM(16), SITE(42868), t69416, uint32_t(1)); }); });
if (!truthy(({ const Value t69417[] = {X_37089, Value(5.0)}; call(free4_37074, undefined, t69417, uint32_t(2)); }))) {
continue;
}
Box* a2_37093 = box(null);
{ double j_37096 = 0.0;
for (; ({ double t69419 = j_37096; less(Value(t69419), lengthOf(T6_37087, SITE(42869)), 0); }); (j_37096 = (j_37096 + 1.0))) {
{
Value d_37097 = (truthy(j_37096) ? element(T6_37087, j_37096) : Value(({ Value t69421 = element(T6_37087, 0.0); Jmax(num(t69421), num(({ Value t69420 = get(K2_37084, NM(123), SITE(42870)); add(t69420, Value((1.4 * num(f4283(2.0, sd_37076, P15_37081, i_37088))))); }))); }))); Value b_37098 = ({ const Value t69422[] = {sc_37069, out10_37071, X_37089, d_37097, side8_37079}; call(G.spot4_4274, undefined, t69422, uint32_t(5)); });
if (truthy(({ const Value t69423[] = {keep4_37078, X_37089, d_37097, side8_37079}; call(G.held3_4264, undefined, t69423, uint32_t(4)); }))) {
{
(void)(a2_37093->v = null);
continue;
}
}
if (!truthy(a2_37093->v)) {
{
(void)(a2_37093->v = b_37098);
(void)({ Value t69426 = a2_37093->v; ({ const Value t69425 = ({ const Value t69424 = d_37097; set(a2_37093->v, NM(1817), t69424, SITE(42871)); t69424; }); set(t69426, NM(473), t69425, SITE(42872)); t69425; }); });
(void)({ const double t69427 = 1.0; set(a2_37093->v, NM(177), Value(t69427), SITE(42873)); t69427; });
continue;
}
}
(void)({ const Value t69428 = d_37097; set(b_37098, NM(1817), t69428, SITE(42874)); t69428; });
if (!truthy(({ const Value t69429[] = {sc_37069, a2_37093->v, b_37098, X_37089, side8_37079}; call(G.good_4275, undefined, t69429, uint32_t(5)); }))) {
break;
}
bool core2_37099 = ((equal(kind3_37083, TX(1947)) && less(d_37097, Value(G.T_VINES_4271), 2)) && less(get(F6_37085, NM(280), SITE(42875)), Value(0.5), 3));
if (equal(kind3_37083, TX(1949))) {
{
}
} else {
if (less(get(F6_37085, NM(280), SITE(42876)), Value(0.05), 1)) {
{
double wild3_37100 = (equal(kind3_37083, TX(1947)) ? 0.34 : 0.16); double wa_37101 = (0.82 + (0.36 * num(f4283((30.0 + j_37096), sd_37076, P15_37081, i_37088)))); double wb_37102 = (0.82 + (0.36 * num(f4283((31.0 + j_37096), sd_37076, P15_37081, i_37088)))); double W9_37103 = (({ Value t69430 = get(K2_37084, NM(295), SITE(42877)); (num(t69430) * (0.4 + (0.6 * num(get(F6_37085, NM(280), SITE(42878)))))); }) * (core2_37099 ? 0.5 : 1.0)); double n3_37104 = (W9_37103 * 0.62); double ha_37105 = ((H7_37091 * ((1.0 - (wild3_37100 / 2.0)) + (wild3_37100 * num(f4283((5.0 + j_37096), sd_37076, P15_37081, i_37088))))) * (core2_37099 ? 0.8 : 1.0)); double hb_37106 = ((H7_37091 * ((1.0 - (wild3_37100 / 2.0)) + (wild3_37100 * num(f4283((6.0 + j_37096), sd_37076, P15_37081, i_37088))))) * (core2_37099 ? 0.8 : 1.0)); double g_37107 = 5.0; double u0_37108 = (num(get(a2_37093->v, NM(473), SITE(42879))) * g_37107); double u1_37109 = (num(d_37097) * g_37107); double k_37110 = (num(i_37088->v) * 3.7); double foot8_37111 = (equal(kind3_37083, TX(1947)) ? (core2_37099 ? 0.72 : 0.55) : 0.1); Value tone3_37112 = (core2_37099 ? ({ const Value t69431[] = {tone_2_37092, Value(0.62)}; call(G.mul_4272, undefined, t69431, uint32_t(2)); }) : tone_2_37092);
(void)({ const Value t69432 = L5_37070; ({ const Value t69433[] = {({ const Value t69434 = a2_37093->v; ({ const Value t69435[] = {Value(((-W9_37103) * wa_37101)), Value(foot8_37111)}; invoke(t69434, NM(81), SITE(42880), t69435, uint32_t(2)); }); }), ({ const Value t69436 = b_37098; ({ const Value t69437[] = {Value(((-W9_37103) * wb_37102)), Value(foot8_37111)}; invoke(t69436, NM(81), SITE(42881), t69437, uint32_t(2)); }); }), ({ const Value t69438 = b_37098; ({ const Value t69439[] = {Value(((-n3_37104) * wb_37102)), Value(hb_37106)}; invoke(t69438, NM(81), SITE(42882), t69439, uint32_t(2)); }); }), ({ const Value t69440 = a2_37093->v; ({ const Value t69441[] = {Value(((-n3_37104) * wa_37101)), Value(ha_37105)}; invoke(t69440, NM(81), SITE(42883), t69441, uint32_t(2)); }); }), ({ const Value t69442[] = {tone3_37112, Value(0.76)}; call(G.mul_4272, undefined, t69442, uint32_t(2)); }), Value(4.0), f4285(0.0, u0_37108, k_37110, g_37107), f4285(0.0, u1_37109, k_37110, g_37107), f4285(H7_37091, u1_37109, k_37110, g_37107), f4285(H7_37091, u0_37108, k_37110, g_37107)}; invoke(t69432, NM(767), SITE(42884), t69433, uint32_t(10)); }); });
(void)({ const Value t69443 = L5_37070; ({ const Value t69444[] = {({ const Value t69445 = a2_37093->v; ({ const Value t69446[] = {Value(((-n3_37104) * wa_37101)), Value(ha_37105)}; invoke(t69445, NM(81), SITE(42885), t69446, uint32_t(2)); }); }), ({ const Value t69447 = b_37098; ({ const Value t69448[] = {Value(((-n3_37104) * wb_37102)), Value(hb_37106)}; invoke(t69447, NM(81), SITE(42886), t69448, uint32_t(2)); }); }), ({ const Value t69449 = b_37098; ({ const Value t69450[] = {Value((n3_37104 * wb_37102)), Value(hb_37106)}; invoke(t69449, NM(81), SITE(42887), t69450, uint32_t(2)); }); }), ({ const Value t69451 = a2_37093->v; ({ const Value t69452[] = {Value((n3_37104 * wa_37101)), Value(ha_37105)}; invoke(t69451, NM(81), SITE(42888), t69452, uint32_t(2)); }); }), ({ const Value t69453[] = {tone3_37112, Value(1.08)}; call(G.mul_4272, undefined, t69453, uint32_t(2)); }), Value(4.0), f4285(H7_37091, u0_37108, k_37110, g_37107), f4285(H7_37091, u1_37109, k_37110, g_37107), f4285((H7_37091 + (2.0 * n3_37104)), u1_37109, k_37110, g_37107), f4285((H7_37091 + (2.0 * n3_37104)), u0_37108, k_37110, g_37107)}; invoke(t69443, NM(767), SITE(42889), t69444, uint32_t(10)); }); });
(void)({ const Value t69454 = L5_37070; ({ const Value t69455[] = {({ const Value t69456 = a2_37093->v; ({ const Value t69457[] = {Value((n3_37104 * wa_37101)), Value(ha_37105)}; invoke(t69456, NM(81), SITE(42890), t69457, uint32_t(2)); }); }), ({ const Value t69458 = b_37098; ({ const Value t69459[] = {Value((n3_37104 * wb_37102)), Value(hb_37106)}; invoke(t69458, NM(81), SITE(42891), t69459, uint32_t(2)); }); }), ({ const Value t69460 = b_37098; ({ const Value t69461[] = {Value((W9_37103 * wb_37102)), Value(foot8_37111)}; invoke(t69460, NM(81), SITE(42892), t69461, uint32_t(2)); }); }), ({ const Value t69462 = a2_37093->v; ({ const Value t69463[] = {Value((W9_37103 * wa_37101)), Value(foot8_37111)}; invoke(t69462, NM(81), SITE(42893), t69463, uint32_t(2)); }); }), ({ const Value t69464[] = {tone3_37112, Value(0.9)}; call(G.mul_4272, undefined, t69464, uint32_t(2)); }), Value(4.0), f4285(H7_37091, u0_37108, k_37110, g_37107), f4285(H7_37091, u1_37109, k_37110, g_37107), f4285(0.0, u1_37109, k_37110, g_37107), f4285(0.0, u0_37108, k_37110, g_37107)}; invoke(t69454, NM(767), SITE(42894), t69455, uint32_t(10)); }); });
if (truthy(get(a2_37093->v, NM(177), SITE(42895)))) {
{
(void)({ const Value t69465 = L5_37070; ({ const Value t69466[] = {({ const Value t69467 = a2_37093->v; ({ const Value t69468[] = {Value(((-W9_37103) * wa_37101)), Value(foot8_37111)}; invoke(t69467, NM(81), SITE(42896), t69468, uint32_t(2)); }); }), ({ const Value t69469 = a2_37093->v; ({ const Value t69470[] = {Value(((-n3_37104) * wa_37101)), Value(ha_37105)}; invoke(t69469, NM(81), SITE(42897), t69470, uint32_t(2)); }); }), ({ const Value t69471 = a2_37093->v; ({ const Value t69472[] = {Value((n3_37104 * wa_37101)), Value(ha_37105)}; invoke(t69471, NM(81), SITE(42898), t69472, uint32_t(2)); }); }), ({ const Value t69473 = a2_37093->v; ({ const Value t69474[] = {Value((W9_37103 * wa_37101)), Value(foot8_37111)}; invoke(t69473, NM(81), SITE(42899), t69474, uint32_t(2)); }); }), ({ const Value t69475[] = {tone3_37112, Value(0.84)}; call(G.mul_4272, undefined, t69475, uint32_t(2)); }), Value(4.0), f4285(0.0, 0.0, k_37110, g_37107), f4285(H7_37091, 0.0, k_37110, g_37107), f4285(H7_37091, ((2.0 * W9_37103) * g_37107), k_37110, g_37107), f4285(0.0, ((2.0 * W9_37103) * g_37107), k_37110, g_37107)}; invoke(t69465, NM(767), SITE(42900), t69466, uint32_t(10)); }); });
(void)({ const double t69476 = 0.0; set(a2_37093->v, NM(177), Value(t69476), SITE(42901)); t69476; });
}
}
}
}
}
if ((equal(kind3_37083, TX(1949)) || equal(kind3_37083, TX(1947)))) {
{
double tall2_37116 = (equal(kind3_37083, TX(1949)) ? 7.0 : 1.75); Value wood5_37117 = ({ const Value t69477 = sc_37069; ({ const Value t69478[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69477, NM(512), SITE(42902), t69478, uint32_t(2)); }); }); double t_37118 = (equal(kind3_37083, TX(1949)) ? 0.1 : 0.05);
for (Walk t69479((truthy(get(a2_37093->v, NM(766), SITE(42903))) ? listed({b_37098}) : listed({a2_37093->v, b_37098}))); t69479.next();) { Value e_37119 = t69479.now();
{
if (less(get(e_37119, NM(1817), SITE(42904)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69480 = L5_37070; ({ const Value t69481[] = {({ const Value t69482 = e_37119; ({ const Value t69483[] = {Value((-t_37118)), Value(0.0)}; invoke(t69482, NM(81), SITE(42905), t69483, uint32_t(2)); }); }), ({ const Value t69484 = e_37119; ({ const Value t69485[] = {Value(t_37118), Value(0.0)}; invoke(t69484, NM(81), SITE(42906), t69485, uint32_t(2)); }); }), ({ const Value t69486 = e_37119; ({ const Value t69487[] = {Value(t_37118), Value(tall2_37116)}; invoke(t69486, NM(81), SITE(42907), t69487, uint32_t(2)); }); }), ({ const Value t69488 = e_37119; ({ const Value t69489[] = {Value((-t_37118)), Value(tall2_37116)}; invoke(t69488, NM(81), SITE(42908), t69489, uint32_t(2)); }); }), wood5_37117, Value(3.0)}; invoke(t69480, NM(767), SITE(42909), t69481, uint32_t(6)); }); });
(void)({ const double t69490 = 1.0; set(e_37119, NM(766), Value(t69490), SITE(42910)); t69490; });
}
}
for (Walk t69491((equal(kind3_37083, TX(1949)) ? listed({Value(6.9)}) : (less(get(F6_37085, NM(280), SITE(42911)), Value(0.5), 0) ? (less(d_37097, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69491.next();) { Value y_37120 = t69491.now();
(void)({ const Value t69492 = L5_37070; ({ const Value t69493[] = {({ const Value t69494 = a2_37093->v; ({ const Value t69495[] = {Value(0.0), y_37120}; invoke(t69494, NM(81), SITE(42912), t69495, uint32_t(2)); }); }), ({ const Value t69496 = b_37098; ({ const Value t69497[] = {Value(0.0), y_37120}; invoke(t69496, NM(81), SITE(42913), t69497, uint32_t(2)); }); }), ({ const Value t69498 = b_37098; ({ const Value t69499[] = {Value(0.0), add(y_37120, Value(0.05))}; invoke(t69498, NM(81), SITE(42914), t69499, uint32_t(2)); }); }), ({ const Value t69500 = a2_37093->v; ({ const Value t69501[] = {Value(0.0), add(y_37120, Value(0.05))}; invoke(t69500, NM(81), SITE(42915), t69501, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69492, NM(767), SITE(42916), t69493, uint32_t(6)); }); });
}
if (((equal(kind3_37083, TX(1947)) && less(get(F6_37085, NM(280), SITE(42917)), Value(0.5), 0)) && less(d_37097, Value(17.0), 0))) {
{ Value x_37121 = add(get(a2_37093->v, NM(473), SITE(42918)), Value(0.7)); double e_37122 = 0.0;
for (; less(x_37121, d_37097, 0); (void)(x_37121 = add(x_37121, Value(1.5))), (e_37122 = (e_37122 + 1.0))) {
{
double u_37123 = ({ double t69504 = ({ Value t69503 = x_37121; (num(t69503) - num(get(a2_37093->v, NM(473), SITE(42919)))); }); (t69504 / (num(d_37097) - num(get(a2_37093->v, NM(473), SITE(42920))))); }); double n3_37125 = (0.12 * (num(f4283(({ double t69505 = (70.0 + e_37122); (t69505 + (9.0 * j_37096)); }), sd_37076, P15_37081, i_37088)) - 0.5));
(void)({ const Value t69506 = L5_37070; ({ const Value t69507[] = {f4286((-0.045), 0.0, a2_37093, b_37098, u_37123), f4286(0.045, 0.0, a2_37093, b_37098, u_37123), f4286((n3_37125 + 0.07), 0.85, a2_37093, b_37098, u_37123), f4286((n3_37125 - 0.07), 0.85, a2_37093, b_37098, u_37123), ({ const Value t69508 = sc_37069; ({ const Value t69509[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69508, NM(512), SITE(42921), t69509, uint32_t(2)); }); }), Value(3.0)}; invoke(t69506, NM(767), SITE(42922), t69507, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69510 = d_37097; set(b_37098, NM(473), t69510, SITE(42923)); t69510; });
(void)(a2_37093->v = b_37098);
}
} }
}
} }
(void)(s2_37080 = add(get(P15_37081, NM(61), SITE(42924)), Value(0.1)));
}
} }
}
return undefined;
}
// fr 131311
Value f4343(Value c2_37532, Value sc_37518) { 
return ({ const Value t70188 = sc_37518; ({ const Value t70189[] = {c2_37532}; invoke(t70188, NM(512), SITE(43414), t70189, uint32_t(1)); }); });
}
// hoop 132344
Value f4407(Value s0_38084, Value s1_38085, double d_38086, Value c0_38087, Value c1_38088, double u0_38089, double u1_38090, double m3_38091, double N8_37996, Value L5_37971, Value C7_37978, Value sc_37970, Value out10_37972) { Globals& G = *now_; if (missing(u0_38089)) u0_38089 = 0.0; if (missing(u1_38090)) u1_38090 = 1.0; if (missing(m3_38091)) m3_38091 = Jmax(2.0, Jround((N8_37996 * (u1_38090 - u0_38089)))); 
Value p_38092 = f4391(s0_38084, C7_37978, sc_37970, out10_37972); Value q2_38093 = f4391(s1_38085, C7_37978, sc_37970, out10_37972);
{ double j_38094 = 0.0;
for (; (j_38094 < m3_38091); (j_38094 = (j_38094 + 1.0))) {
{
Value a3_38095 = ({ const Value t71387[] = {Value(u0_38089), Value(u1_38090), Value((j_38094 / m3_38091))}; call(G.mix3_265, undefined, t71387, uint32_t(3)); }); Value b2_38096 = ({ const Value t71388[] = {Value(u0_38089), Value(u1_38090), Value(((j_38094 + 1.0) / m3_38091))}; call(G.mix3_265, undefined, t71388, uint32_t(3)); });
(void)({ const Value t71389 = L5_37971; ({ const Value t71390[] = {f4405(p_38092, a3_38095, Value(d_38086), out10_37972), f4405(q2_38093, a3_38095, Value(d_38086), out10_37972), f4405(q2_38093, b2_38096, Value(d_38086), out10_37972), f4405(p_38092, b2_38096, Value(d_38086), out10_37972), c0_38087, Value(18.0)}; invoke(t71389, NM(767), SITE(44004), t71390, uint32_t(6)); }); });
}
} }
(void)({ c1_38088; undefined; });
return undefined;
}
// deep4 134937
double f4477(Value n3_38684, Value j_38680) { Globals& G = *now_; 
Value q3_38685 = ({ const Value t72000[] = {n3_38684, add(Value(653.0), j_38680)}; call(G.hash_268, undefined, t72000, uint32_t(2)); }); Value big4_38686 = ({ const Value t72001[] = {Value(std::floor((num(n3_38684) / 5.0))), add(Value(655.0), j_38680)}; call(G.hash_268, undefined, t72001, uint32_t(2)); });
return ({ double t72003 = (0.08 + (0.34 * num(q3_38685))); (t72003 + (less(big4_38686, Value(0.34), 0) ? (0.75 * num(({ const Value t72002[] = {n3_38684, add(Value(657.0), j_38680)}; call(G.hash_268, undefined, t72002, uint32_t(2)); }))) : 0.0)); });
}
// apart3 137663
Value f4590(Value l_39627) { 
Value box11_39628 = ({ const Value t73669 = l_39627; ({ const Value t73670[] = {Value(function(w4591, "", 1, {}, 2))}; invoke(t73669, NM(16), SITE(45407), t73670, uint32_t(1)); }); }); double G23_39630 = 0.05;
Value by3_39632 = ({ const Value t73675 = ({ const Value t73673 = ({ const Value t73671 = l_39627; ({ const Value t73672[] = {Value(function(w4595, "", 2, {}, 2))}; invoke(t73671, NM(16), SITE(45408), t73672, uint32_t(1)); }); }); ({ const Value t73674[] = {Value(function(w4596, "", 1, {l_39627}, 2))}; invoke(t73673, NM(70), SITE(45409), t73674, uint32_t(1)); }); }); ({ const Value t73676[] = {Value(function(w4597, "", 2, {l_39627}, 2))}; invoke(t73675, NM(78), SITE(45410), t73676, uint32_t(1)); }); });
(void)({ const Value t73677 = by3_39632; ({ const Value t73678[] = {Value(function(w4598, "", 2, {l_39627, by3_39632, Value(G23_39630), box11_39628}, 2))}; invoke(t73677, NM(21), SITE(45411), t73678, uint32_t(1)); }); });
return undefined;
}
// function 137944
Value w4635(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39765 = c.fn->held_()[0]; const Value ys_39782 = c.fn->held_()[1];  Value y_39796 = c[0]; Value i_39797 = c[1]; 
return listed({y_39796, ({ const Value t74136 = ({ const Value t74135[] = {get(r5_39765, NM(124), SITE(45863)), (equal(i_39797, Value(0.0)) ? add(get(r5_39765, NM(368), SITE(45864)), Value(0.02)) : (equal(i_39797, Value((num(lengthOf(ys_39782, SITE(45866))) - 1.0))) ? Value((num(get(r5_39765, NM(369), SITE(45865))) - 0.02)) : y_39796))}; call(G.span5_4509, undefined, t74135, uint32_t(2)); }); truthy(t74136) ? t74136 : listed({get(r5_39765, NM(321), SITE(45867)), get(r5_39765, NM(322), SITE(45868))}); })});
}
// function 138124
Value w4677(const Call& c) { (void)c;   const Value sx_40013 = c.fn->held_()[0]; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39972 = c.fn->held_()[3]; const Value y02_39970 = c.fn->held_()[4]; const Value dy_39971 = c.fn->held_()[5];  Value a2_40032 = c[0]; Value y_40033 = c[1]; Value b_40034 = c[2]; 
return listed({Value((((less(sx_40013, Value(0.0), 1) ? (num(b_40034) - num(B14_39756->v)) : (num(add(B14_39756->v, D11_39757->v)) - num(b_40034))) / num(D11_39757->v)) * num(nc_39972))), Value(((num(y_40033) - num(y02_39970)) / num(dy_39971)))});
}
// body 138624
Value w4753(const Call& c) { (void)c;   const Value at19_40448 = c.fn->held_()[0]; const Value out10_40438 = c.fn->held_()[1]; const Value sg_40444 = c.fn->held_()[2]; const Value lots_40450 = c.fn->held_()[3]; const Value drawn2_40442 = c.fn->held_()[4]; const Value ground8_40441 = c.fn->held_()[5]; const Value off3_40440 = c.fn->held_()[6]; const Value M7_40445 = c.fn->held_()[7]; const Value cols3_40446 = c.fn->held_()[8]; const Value sc_40436 = c.fn->held_()[9];  Value s2_40481 = c[0]; 
const Value t74972 = listOf(f4752(s2_40481, lots_40450, drawn2_40442, ground8_40441, off3_40440, sg_40444, M7_40445, cols3_40446, sc_40436, out10_40438)); Value y02_40482 = element(t74972, 0.0); Value d_40483 = element(t74972, 1.0); Value p_40484 = f4747(Value((num(({ Value t74973 = get(s2_40481, NM(321), SITE(46529)); add(t74973, get(s2_40481, NM(322), SITE(46530))); })) / 2.0)), cols3_40446, sc_40436, M7_40445, sg_40444, out10_40438);
return made(SHAPE(711), {Value(function(w4754, "at", 3, {at19_40448, y02_40482, out10_40438, off3_40440, sg_40444, cols3_40446, sc_40436, M7_40445}, 2)), listed({Value(({ double t74974 = (-num(sg_40444)); (t74974 * num(get(p_40484, NM(126), SITE(46531)))); })), Value((num(sg_40444) * num(get(p_40484, NM(186), SITE(46532)))))}), listed({Value((num(sg_40444) * num(get(p_40484, NM(186), SITE(46533))))), Value((num(sg_40444) * num(get(p_40484, NM(126), SITE(46534)))))}), Value((truthy(({ const Value t74979 = ({ const Value t74978 = get(s2_40481, NM(176), SITE(46538)); truthy(t74978) ? t74978 : Value(equal(get(s2_40481, NM(1870), SITE(46539)), TX(2612))); }); truthy(t74979) ? t74979 : Value(equal(get(s2_40481, NM(1870), SITE(46540)), TX(2300))); })) ? 0.0 : ({ double t74977 = ({ double t74976 = (0.3 + ((num(d_40483) * ({ Value t74975 = get(s2_40481, NM(322), SITE(46535)); (num(t74975) - num(get(s2_40481, NM(321), SITE(46536)))); })) / 14.0)); Jmax(t74976, ((num(y02_40482) - f4751(s2_40481, off3_40440, sg_40444, sc_40436, M7_40445, cols3_40446, out10_40438)) + 0.3)); }); (t74977 + Jmax(0.0, num(get(s2_40481, NM(368), SITE(46537))))); })))});
}
// at19 138641
Value f4758(Value x_40510, Value b_40511, Value off3_40496, Value cols3_40501, Value sc_40492, Value mid6_40495, double sg_40497, Value out10_40494) { Globals& G = *now_; 
Value p_40512 = f4757(x_40510, cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494); Value o_40513 = ({ const Value t75015[] = {p_40512, add(off3_40496, b_40511)}; call(G.lay3_4169, undefined, t75015, uint32_t(2)); });
return listed({({ Value t75016 = get(p_40512, NM(7), SITE(46570)); add(t75016, element(o_40513, 0.0)); }), ({ Value t75017 = get(p_40512, NM(522), SITE(46571)); add(t75017, element(o_40513, 1.0)); })});
}
Value w4758(const Call& c) { (void)c; const Value off3_40496 = c.fn->held_()[0]; const Value cols3_40501 = c.fn->held_()[1]; const Value sc_40492 = c.fn->held_()[2]; const Value mid6_40495 = c.fn->held_()[3]; const double sg_40497 = num(c.fn->held_()[4]); const Value out10_40494 = c.fn->held_()[5]; return Value(f4758(c[0], c[1], off3_40496, cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494)); }
// lights2 140168
Value f4871(Value A3_41241, Value st6_41242) { Globals& G = *now_; 
Value q2_41243 = get(st6_41242, NM(457), SITE(47523)); Value w_41244 = get(A3_41241, NM(4), SITE(47524)); Value m3_41245 = get(w_41244, NM(457), SITE(47525));
if ((!truthy(q2_41243) || !truthy(m3_41245))) {
return undefined;
}
double X_41246 = (num(({ Value t76503 = get(m3_41245, NM(103), SITE(47526)); add(t76503, Value(G.TREE2_4618)); })) - 0.16); Value amber_41249 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41250 = ({ const Value t76504 = get(q2_41243, NM(500), SITE(47527)); truthy(t76504) ? t76504 : Value(0.0); }); bool foul_41251 = less(get(q2_41243, NM(1911), SITE(47528)), Value(0.0), 1);
Value mine7_41252 = ({ const Value t76505[] = {get(q2_41243, NM(1912), SITE(47529)), get(q2_41243, NM(1913), SITE(47530)), get(q2_41243, NM(1911), SITE(47531))}; call(G.beams2_4559, undefined, t76505, uint32_t(3)); }); Value theirs2_41253 = ({ const Value t76507 = get(q2_41243, NM(1914), SITE(47532)); !truthy(t76507) ? t76507 : ({ const Value t76506[] = {get(get(q2_41243, NM(1914), SITE(47533)), NM(1912), SITE(47534)), get(q2_41243, NM(1913), SITE(47535))}; call(G.beams2_4559, undefined, t76506, uint32_t(2)); }); }); Value E2_41254 = (truthy(get(q2_41243, NM(1914), SITE(47536))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41255 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76508(listed({listed({Value(0.145), mine7_41252}), listed({Value((-0.145)), theirs2_41253})})); t76508.next();) { const Value t76509 = listOf(t76508.now()); Value e_41262 = element(t76509, 0.0); Value l_41263 = element(t76509, 1.0);
if (truthy(l_41263)) {
{
if (truthy(get(l_41263, NM(1894), SITE(47537)))) {
(void)f4873(e_41262, 0.0, pale2_41255, A3_41241, X_41246);
}
if (truthy(get(l_41263, NM(1621), SITE(47538)))) {
(void)f4873(e_41262, 1.0, pale2_41255, A3_41241, X_41246);
}
}
}
}
{ double i_41264 = 1.0;
for (; (i_41264 < 4.0); (i_41264 = (i_41264 + 1.0))) {
if ((truthy(get(q2_41243, NM(1895), SITE(47539))) ? equal(n3_41250, Value(3.0)) : equal(n3_41250, Value(i_41264)))) {
for (Walk t76511(E2_41254); t76511.next();) { Value e_41265 = t76511.now();
(void)f4873(e_41265, (i_41264 + 1.0), amber_41249, A3_41241, X_41246);
}
}
} }
if (less(n3_41250, Value(4.0), 3)) {
{
if (truthy(theirs2_41253)) {
(void)f4873(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41241, X_41246);
}
if (!foul_41251) {
(void)f4873(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41241, X_41246);
}
}
}
if (truthy(get(mine7_41252, NM(159), SITE(47540)))) {
(void)f4873(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41241, X_41246);
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0], c[1])); }
// hh 140776
double f4947(Value X_41799, double H7_41778, Value a0_41790, Value b0_41791) { Globals& G = *now_; 
return (H7_41778 * num(({ const Value t77382[] = {Value(({ double t77383 = (num(X_41799) - num(a0_41790)); Jmin(t77383, (num(b0_41791) - num(X_41799))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77382, uint32_t(3)); })));
}
Value w4947(const Call& c) { (void)c; const double H7_41778 = num(c.fn->held_()[0]); const Value a0_41790 = c.fn->held_()[1]; const Value b0_41791 = c.fn->held_()[2]; return Value(f4947(c[0], H7_41778, a0_41790, b0_41791)); }
// function 140947
Value w4997(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_42051 = c.fn->held_()[0]; const Value k_42060 = c.fn->held_()[1];  Value q2_42067 = c[0]; Value e_42068 = c[1]; 
return ({ Value t77716 = ({ const Value t77715[] = {element(mid6_42051, e_42068), q2_42067, k_42060}; call(G.mix3_265, undefined, t77715, uint32_t(3)); }); add(t77716, Value((equal(e_42068, Value(1.0)) ? 0.05 : 0.0))); });
}
// bare6 144151
double f5028(Value i_42226, Value p_42227, Value least_42228, Value D11_42205) { if (missing(least_42228)) least_42228 = Value(0.16); 
if (less(element(D11_42205, add(i_42226, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42229 = element(D11_42205, i_42226); Value v_42230 = element(D11_42205, add(i_42226, Value(1.0))); Value w_42231 = element(D11_42205, add(i_42226, Value(2.0))); double k_42232 = ({ double t78028 = ({ double t78027 = ({ double t78026 = (num(u_42229) * num(element(p_42227, 0.0))); (t78026 + (num(v_42230) * num(element(p_42227, 1.0)))); }); (t78027 + (num(w_42231) * num(element(p_42227, 2.0)))); }); (t78028 / num(element(p_42227, 3.0))); });
if (less(Value(k_42232), least_42228, 2)) {
return 0.0;
}
double a2_42233 = (num(u_42229) - (k_42232 * num(element(p_42227, 0.0)))); double b_42234 = (num(v_42230) - (k_42232 * num(element(p_42227, 1.0)))); double g_42235 = (num(w_42231) - (k_42232 * num(element(p_42227, 2.0)))); double r4_42236 = (((a2_42233 * a2_42233) + (b_42234 * b_42234)) + (g_42235 * g_42235)); double far8_42237 = (less(least_42228, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42227, 4.0)) * 0.2))); double near14_42238 = (far8_42237 * 0.52);
return ((r4_42236 >= (far8_42237 * far8_42237)) ? 0.0 : ((less(Value(k_42232), add(least_42228, Value(0.16)), 3) ? 1.0 : ((k_42232 - num(least_42228)) / 0.16)) * ((r4_42236 <= (near14_42238 * near14_42238)) ? 1.0 : ((far8_42237 - std::sqrt(r4_42236)) / (far8_42237 - near14_42238)))));
}
// function 144313
Value w5050(const Call& c) { (void)c;   const Value q2_42395 = c.fn->held_()[0];  Value x_42398 = c[0]; 
return Value((Jround((num(x_42398) - num(element(get(q2_42395, NM(7), SITE(48498)), 0.0)))) * 4.0));
}
// function 144436
Value w5085(const Call& c) { (void)c;     Value v_42521 = c[0]; 
return ({ const Value t78281 = v_42521; ({ const Value t78282[] = {Value(1.0)}; invoke(t78281, NM(437), SITE(48666), t78282, uint32_t(1)); }); });
}
// function 144743
Value w5123(const Call& c) { (void)c;   const Value O2_42782 = c.fn->held_()[0]; const Value len3_42541 = c.fn->held_()[1];  Value __42825 = c[0]; Value i_42826 = c[1]; 
return element(({ const Value t79361 = O2_42782; ({ const Value t79362[] = {Value((num(len3_42541) * (0.36 + (num(i_42826) * 0.012))))}; invoke(t79361, NM(81), SITE(49298), t79362, uint32_t(1)); }); }), 1.0);
}
// function 145227
Value w5234(const Call& c) { (void)c;   const Value side8_42525 = c.fn->held_()[0];  Value v_43447 = c[0]; 
return (truthy(get(side8_42525, NM(390), SITE(49514))) ? ({ const Value t79838 = side8_42525; ({ const Value t79839[] = {v_43447}; invoke(t79838, NM(390), SITE(49513), t79839, uint32_t(1)); }); }) : v_43447);
}
// arch4 148661
Value f5333(double d_44065, Value c2_44066, Value x_44042, Value X_44044, Value T6_44048, double m3_44052, double r4_44053, Value Y_44045, double F6_44046) { Globals& G = *now_; 
(void)({ const Value t80857 = ({ const Value t80856[] = {c2_44066}; call(G.css6_4947, undefined, t80856, uint32_t(1)); }); set(x_44042, NM(27), t80857, SITE(50212)); t80857; });
(void)({ const Value t80858 = x_44042; invoke(t80858, NM(119), SITE(50213), nullptr, uint32_t(0)); });
(void)({ const Value t80859 = x_44042; ({ const Value t80860[] = {({ const Value t80861[] = {get(T6_44048, NM(117), SITE(50214)), Value(d_44065)}; call(X_44044, undefined, t80861, uint32_t(2)); }), f5331(d_44065, 0.0, Y_44045, F6_44046)}; invoke(t80859, NM(326), SITE(50215), t80860, uint32_t(2)); }); });
{ double i_44067 = 0.0;
for (; (i_44067 <= 12.0); (i_44067 = (i_44067 + 1.0))) {
{
double a2_44068 = ((M_PI * i_44067) / 12.0);
(void)({ const Value t80863 = x_44042; ({ const Value t80864[] = {({ const Value t80865[] = {Value((m3_44052 + (((({ Value t80866 = get(T6_44048, NM(117), SITE(50216)); less(t80866, get(T6_44048, NM(61), SITE(50217)), 0); }) ? (-1.0) : 1.0) * r4_44053) * std::cos(a2_44068)))), Value(d_44065)}; call(X_44044, undefined, t80865, uint32_t(2)); }), f5331(d_44065, (2.75 + (2.95 * std::sin(a2_44068))), Y_44045, F6_44046)}; invoke(t80863, NM(276), SITE(50218), t80864, uint32_t(2)); }); });
}
} }
(void)({ const Value t80867 = x_44042; ({ const Value t80868[] = {({ const Value t80869[] = {get(T6_44048, NM(61), SITE(50219)), Value(d_44065)}; call(X_44044, undefined, t80869, uint32_t(2)); }), f5331(d_44065, 0.0, Y_44045, F6_44046)}; invoke(t80867, NM(276), SITE(50220), t80868, uint32_t(2)); }); });
(void)({ const Value t80870 = x_44042; invoke(t80870, NM(277), SITE(50221), nullptr, uint32_t(0)); });
(void)({ const Value t80871 = x_44042; invoke(t80871, NM(204), SITE(50222), nullptr, uint32_t(0)); });
return undefined;
}
// blow3 148799
Value f5346(Value d_44161, Box* at19_44116, Value R6_44103, double F6_44111, Value X_44114, Value G23_44110, Value x_44101, Value Y_44115, double hand7_44106, double off3_44113, double h4_44112) { 
{ for (; (({ Value t81141 = at19_44116->v; less(t81141, lengthOf(get(R6_44103, NM(910), SITE(50442)), SITE(50443)), 0); }) && less(get(({ Value t81142 = get(R6_44103, NM(910), SITE(50444)); element(t81142, at19_44116->v); }), NM(473), SITE(50445)), d_44161, 1)); (at19_44116->v = Value((num(at19_44116->v) + 1.0)))) {
{
Value q2_44162 = ({ Value t81143 = get(R6_44103, NM(910), SITE(50446)); element(t81143, at19_44116->v); }); double k_44163 = (F6_44111 / num(get(q2_44162, NM(473), SITE(50447)))); double r4_44164 = ((num(get(q2_44162, NM(61), SITE(50448))) * 1.25) * k_44163); Value cx_44165 = ({ Value t81144 = get(q2_44162, NM(7), SITE(50449)); f5341(t81144, get(q2_44162, NM(473), SITE(50450)), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113); });
if ((({ Value t81146 = add(cx_44165, Value(r4_44164)); less(t81146, Value(({ Value t81145 = get(G23_44110, NM(7), SITE(50451)); (num(t81145) - (num(get(G23_44110, NM(4), SITE(50452))) * 1.4)); })), 0); }) || ({ double t81148 = (num(cx_44165) - r4_44164); less(Value(t81148), ({ Value t81147 = get(G23_44110, NM(7), SITE(50453)); add(t81147, Value((num(get(G23_44110, NM(4), SITE(50454))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81149 = x_44101; invoke(t81149, NM(35), SITE(50455), nullptr, uint32_t(0)); });
(void)({ const Value t81150 = x_44101; ({ const Value t81151[] = {Value(0.05), Value(0.05)}; invoke(t81150, NM(188), SITE(50456), t81151, uint32_t(2)); }); });
(void)({ double t81153 = (num(cx_44165) * 20.0); double t81154 = (num(({ Value t81152 = f5342(get(q2_44162, NM(473), SITE(50457)), G23_44110, F6_44111, R6_44103, h4_44112); add(t81152, Value((num(get(q2_44162, NM(140), SITE(50458))) * k_44163))); })) * 20.0); Value t81155 = get(q2_44162, NM(186), SITE(50459)); Value t81156 = get(q2_44162, NM(60), SITE(50460)); f417(x_44101, Value(t81153), Value(t81154), (r4_44164 * 20.0), t81155, t81156, get(q2_44162, NM(126), SITE(50461))); });
(void)({ const Value t81157 = x_44101; invoke(t81157, NM(40), SITE(50462), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 165200
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45295 = c.fn->held_()[0];  Value k_45302 = c[0]; 
return ({ const Value t83400[] = {L5_45295, k_45302}; call(G.of3_5476, undefined, t83400, uint32_t(2)); });
}
// sellengine 171686
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; const Value need3_45646 = c.fn->held_()[1]; Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45993 = c[0]; Value eid_45994 = c[1]; 
(void)({ const Value t84893[] = {s2_45993}; call(free4_45675, undefined, t84893, uint32_t(1)); });
Value e_45995 = ({ const Value t84894 = f5598(s2_45993); ({ const Value t84895[] = {Value(function(w5645, "", 1, {eid_45994}, 2))}; invoke(t84894, NM(208), SITE(53492), t84895, uint32_t(1)); }); });
(void)({ const Value t84896[] = {e_45995, TX(3199)}; call(need3_45646, undefined, t84896, uint32_t(2)); });
Value v_45996 = f5617(e_45995, round53_45670);
(void)({ const Value t84897[] = {s2_45993, v_45996, TX(3194)}; call(pay3_45643->v, undefined, t84897, uint32_t(3)); });
(void)({ Value t84901 = get(s2_45993, NM(364), SITE(53494)); ({ const Value t84900 = ({ const Value t84898 = f5598(s2_45993); ({ const Value t84899[] = {Value(function(w5646, "", 1, {e_45995}, 2))}; invoke(t84898, NM(70), SITE(53493), t84899, uint32_t(1)); }); }); set(t84901, NM(2199), t84900, SITE(53495)); t84900; }); });
(void)({ const Value t84902[] = {s2_45993, glue({TX(3213), get(({ Value t84903 = G.KITS_130; element(t84903, get(e_45995, NM(152), SITE(53496))); }), NM(594), SITE(53497)), TX(3214), ({ const Value t84904[] = {v_45996}; call(money2_45669->v, undefined, t84904, uint32_t(1)); }), TX(3215)})}; call(note2_45642->v, undefined, t84902, uint32_t(2)); });
return undefined;
}
// function 173309
Value w5760(const Call& c) { (void)c;   const Value D11_46197 = c.fn->held_()[0]; const Value s2_46371 = c.fn->held_()[1];  Value v_46375 = c[0]; 
return ({ const Value t85728 = D11_46197; ({ const Value t85729[] = {s2_46371, v_46375}; invoke(t85728, NM(2273), SITE(54322), t85729, uint32_t(2)); }); });
}
// function 176124
Value w5950(const Call& c) { Globals& G = *now_; (void)c;     Value p_47098 = c[0]; 
return (equal(get(p_47098, NM(1145), SITE(57075)), Value(1.0)) ? glue({get(({ Value t88551 = G.CLASSES_5785; element(t88551, get(p_47098, NM(2310), SITE(57067))); }), NM(91), SITE(57068)), TX(3903), get(p_47098, NM(2289), SITE(57069)), TX(3904)}) : glue({({ const Value t88552[] = {({ const Value t88553[] = {get(p_47098, NM(1145), SITE(57070))}; call(G.nth_5970, undefined, t88553, uint32_t(1)); })}; call(G.cap3_5812, undefined, t88552, uint32_t(1)); }), TX(3788), get(({ Value t88554 = G.CLASSES_5785; element(t88554, get(p_47098, NM(2310), SITE(57071))); }), NM(91), SITE(57072)), TX(3905), get(p_47098, NM(2289), SITE(57073)), TX(3906), get(p_47098, NM(177), SITE(57074)), TX(3907)}));
}
// P15 177055
Value f6018(Value x_47259, double y_47260, double at19_47247, double S44_47236, double g_47248) { 
return listed({Value((at19_47247 + (num(x_47259) * S44_47236))), Value((g_47248 + (y_47260 * S44_47236)))});
}
// plan4 177290
Value f6034(Value i_47368, Value wide4_47369, Value G23_47370) { Globals& G = *now_; if (missing(wide4_47369)) wide4_47369 = Value(0.0); 
Value A3_47371 = element(G.ART2_708, i_47368); double c2_47372 = (num(({ Value t89387 = get(A3_47371, NM(394), SITE(57725)); add(t89387, get(A3_47371, NM(166), SITE(57726))); })) / 2.0); double h4_47373 = Jmax(1.95, (num(lengthOf(A3_47371, SITE(57727))) / 2.0)); double l_47374 = ((c2_47372 - h4_47373) - 0.22); double r4_47375 = ((c2_47372 + h4_47373) + 0.2); Value W9_47376 = Value(array());
(void)f6035(TX(2020), (l_47374 - 1.66), 0.0, TX(2605), undefined, W9_47376);
(void)f6035(TX(4090), (l_47374 - 1.42), 0.155, TX(2020), undefined, W9_47376);
(void)f6035(TX(4091), (l_47374 - 0.52), 0.88, TX(2020), undefined, W9_47376);
(void)f6035(TX(4092), (l_47374 - 1.6), 0.88, TX(2020), undefined, W9_47376);
(void)f6035(TX(4093), (l_47374 - 1.2), 0.88, TX(2020), undefined, W9_47376);
(void)f6035(TX(4094), (l_47374 - 0.98), 0.88, TX(2020), made(SHAPE(287), {listed({Value(0.36), Value(0.15)})}), W9_47376);
(void)f6035(TX(4095), (l_47374 - 1.62), 1.3, TX(1534), undefined, W9_47376);
(void)f6035(TX(4096), (c2_47372 - 2.2), 1.62, TX(1534), undefined, W9_47376);
(void)f6035(TX(4097), (c2_47372 - 0.68), 1.7, TX(1534), undefined, W9_47376);
(void)f6035(TX(629), (c2_47372 - 0.08), 2.28, TX(1534), undefined, W9_47376);
(void)f6035(TX(4098), (c2_47372 - 0.02), 1.78, TX(1534), made(SHAPE(287), {listed({Value(0.62), Value(0.36)})}), W9_47376);
(void)f6035(TX(567), (c2_47372 + 0.92), 2.02, TX(1534), undefined, W9_47376);
(void)f6035(TX(4099), (c2_47372 + 0.96), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.42), Value(0.27)})}), W9_47376);
(void)f6035(TX(4100), (c2_47372 + 1.44), 2.05, TX(567), made(SHAPE(287), {listed({Value(0.62), Value(0.2)})}), W9_47376);
(void)f6035(TX(4101), (c2_47372 + 1.12), 1.52, TX(1534), made(SHAPE(287), {listed({Value(0.38), Value(0.38)})}), W9_47376);
(void)f6035(TX(4102), (c2_47372 + 1.72), 1.52, TX(1534), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47376);
(void)f6035(TX(1108), r4_47375, 0.0, TX(2605), undefined, W9_47376);
(void)f6035(TX(4103), (r4_47375 - 0.01), 0.88, TX(1108), undefined, W9_47376);
(void)f6035(TX(1245), (r4_47375 + 0.1), 2.2, TX(1534), undefined, W9_47376);
(void)f6035(TX(4104), (r4_47375 + 0.78), 1.12, TX(1534), undefined, W9_47376);
(void)f6035(TX(4105), (r4_47375 + 0.74), 1.0, TX(1534), made(SHAPE(287), {listed({Value(0.34), Value(0.03)})}), W9_47376);
(void)f6035(TX(4106), (r4_47375 + 0.87), 1.03, TX(4105), made(SHAPE(287), {listed({Value(0.082), Value(0.095)})}), W9_47376);
(void)f6035(TX(4107), (r4_47375 + 0.68), 0.0, TX(2605), undefined, W9_47376);
(void)f6035(TX(2340), (r4_47375 + 1.5), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.65), Value(0.41)})}), W9_47376);
(void)f6035(TX(4108), (r4_47375 + 1.55), 0.41, TX(2340), undefined, W9_47376);
(void)f6035(TX(4109), (r4_47375 + 1.97), 0.41, TX(2340), made(SHAPE(994), {TX(1143)}), W9_47376);
(void)f6035(TX(4110), (r4_47375 + 1.44), 1.1, TX(1534), undefined, W9_47376);
if (less(wide4_47369, Value(0.7), 1)) {
{
(void)f6035(TX(4111), (l_47374 - 2.42), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.65), Value(1.03)})}), W9_47376);
(void)f6035(TX(4112), (l_47374 - 2.36), 1.55, TX(1534), made(SHAPE(287), {listed({Value(0.52), Value(0.72)})}), W9_47376);
}
}
if (less(wide4_47369, Value(1.6), 1)) {
(void)f6035(TX(4113), (r4_47375 + 2.5), 0.0, TX(2605), undefined, W9_47376);
}
if (less(wide4_47369, Value(2.6), 1)) {
(void)f6035(TX(78), (r4_47375 + 2.95), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.92), Value(2.05)})}), W9_47376);
}
return made(SHAPE(995), {W9_47376, ({ const Value t89388 = global(NM(50), SITE(57728)); ({ const Value t89389[] = {({ const Value t89390 = W9_47376; ({ const Value t89391[] = {Value(function(w6036, "", 1, {}, 2))}; invoke(t89390, NM(16), SITE(57729), t89391, uint32_t(1)); }); })}; invoke(t89388, NM(1388), SITE(57730), t89389, uint32_t(1)); }); }), Value(l_47374), Value(r4_47375), Value(c2_47372), listed({Value(Jmin((c2_47372 - 1.65), (truthy(({ const Value t89395 = ({ Value t89393; t89393 = ({ const Value t89394 = G23_47370; if (t89394.none()) goto L89392; get(t89394, NM(1934), SITE(57732)); }); L89392: t89393; }); !truthy(t89395) ? t89395 : get(G23_47370, NM(1146), SITE(57733)); })) ? (num(get(G23_47370, NM(2149), SITE(57731))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47372 + 1.65), num((truthy(({ const Value t89399 = ({ Value t89397; t89397 = ({ const Value t89398 = G23_47370; if (t89398.none()) goto L89396; get(t89398, NM(1934), SITE(57735)); }); L89396: t89397; }); !truthy(t89399) ? t89399 : get(G23_47370, NM(1146), SITE(57736)); })) ? add(get(G23_47370, NM(2149), SITE(57734)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47372 - 1.35)), Value((c2_47372 + 1.15))}), Value((r4_47375 + 0.4))});
}
Value w6034(const Call& c) { (void)c;  return Value(f6034(c[0], c[1], c[2])); }
// at19 177400
Value f6041(Value id_47424, Value P15_47388) { 
return element(get(P15_47388, NM(81), SITE(57804)), id_47424);
}
// function 177406
Value w6046(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p3_47432 = c[0]; 
(void)({ const Value t89524 = p3_47432; ({ const Value t89525[] = {Value((-0.21)), Value((truthy(get(s2_47389, NM(2411), SITE(57810))) ? 0.0 : (-0.62))), Value(function(w6047, "", 1, {s2_47389}, 2))}; invoke(t89524, NM(638), SITE(57811), t89525, uint32_t(3)); }); });
return undefined;
}
// function 177407
Value w6048(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p5_47434 = c[0]; 
return f6013(p5_47434, get(s2_47389, NM(2412), SITE(57815)), undefined);
}
// function 178724
Value w6164(const Call& c) { (void)c;   const Value r4_47839 = c.fn->held_()[0];  Value p3_47842 = c[0]; 
return ({ const Value t90374 = p3_47842; ({ const Value t90375[] = {Value((-0.006)), Value((num(r4_47839) - 0.004)), Value(0.012), Value(0.014), TX(4294), Value(0.0)}; invoke(t90374, NM(61), SITE(58340), t90375, uint32_t(6)); }); });
}
// function 178848
Value w6187(const Call& c) { (void)c;   const Value s2_47789 = c.fn->held_()[0];  Value p2_47892 = c[0]; 
(void)({ const Value t90552 = p2_47892; ({ const Value t90553[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90552, NM(239), SITE(58426), t90553, uint32_t(3)); }); });
{ double r4_47893 = 0.0;
for (; (r4_47893 < 5.0); (r4_47893 = (r4_47893 + 1.0))) {
{ double c2_47894 = 0.0;
for (; ({ double t90556 = c2_47894; (t90556 < (6.0 - double(i32(r4_47893) & i32(1.0)))); }); (c2_47894 = (c2_47894 + 1.0))) {
if (({ double t90559 = ({ double t90557 = (r4_47893 * 6.0); (t90557 + c2_47894); }); (t90559 < (28.0 - num(({ const Value t90558 = get(s2_47789, NM(2263), SITE(58427)); truthy(t90558) ? t90558 : Value(0.0); })))); })) {
(void)({ const Value t90560 = p2_47892; ({ const Value t90561[] = {Value(({ double t90562 = (0.07 + (c2_47894 * 0.122)); (t90562 + (truthy(double(i32(r4_47893) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47893 * 0.105))), Value(0.058), ({ Value t90564 = listed({TX(4362), TX(4363), TX(4364)}); element(t90564, Jmod(({ double t90563 = r4_47893; (t90563 + c2_47894); }), 3.0)); }), TX(4365), Value(0.014)}; invoke(t90560, NM(171), SITE(58428), t90561, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 179814
Value w6269(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48186 = c[0]; 
(void)({ const Value t91434 = p2_48186; ({ const Value t91435[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91434, NM(239), SITE(58868), t91435, uint32_t(3)); }); });
(void)({ const Value t91436 = p2_48186; ({ const Value t91437[] = {TX(4480), ({ const Value t91438[] = {TX(4481)}; call(dim15_48076, undefined, t91438, uint32_t(1)); })}; invoke(t91436, NM(473), SITE(58869), t91437, uint32_t(2)); }); });
(void)({ const Value t91439 = p2_48186; ({ const Value t91440[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91441[] = {TX(4482)}; call(dim15_48076, undefined, t91441, uint32_t(1)); })}; invoke(t91439, NM(171), SITE(58870), t91440, uint32_t(4)); }); });
(void)({ const Value t91442 = p2_48186; ({ const Value t91443[] = {TX(4483), ({ const Value t91444[] = {TX(3998)}; call(dim15_48076, undefined, t91444, uint32_t(1)); })}; invoke(t91442, NM(473), SITE(58871), t91443, uint32_t(2)); }); });
(void)({ const Value t91445 = p2_48186; ({ const Value t91446[] = {TX(4484), ({ const Value t91447[] = {TX(4485)}; call(dim15_48076, undefined, t91447, uint32_t(1)); })}; invoke(t91445, NM(473), SITE(58872), t91446, uint32_t(2)); }); });
(void)({ const Value t91448 = p2_48186; ({ const Value t91449[] = {Value(0.22), Value(0.08), Value(function(w6270, "", 1, {dim15_48076}, 2)), Value(0.3)}; invoke(t91448, NM(638), SITE(58873), t91449, uint32_t(4)); }); });
return undefined;
}
// function 181036
Value w6349(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48406 = c.fn->held_()[0];  Value p2_48409 = c[0]; 
if (equal(n3_48406, Value(0.0))) {
{
(void)({ const Value t92157 = p2_48409; ({ const Value t92158[] = {({ const Value t92159 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92160[] = {Value(function(w6350, "", 1, {}, 2))}; invoke(t92159, NM(16), SITE(59276), t92160, uint32_t(1)); }); }), TX(1866), G.INK14_6223, Value(0.003)}; invoke(t92157, NM(124), SITE(59277), t92158, uint32_t(4)); }); });
}
}
if (equal(n3_48406, Value(1.0))) {
{
(void)({ const Value t92161 = p2_48409; ({ const Value t92162[] = {Value(0.0), Value(0.0), Value(0.015), TX(1841), G.INK14_6223, Value(0.003)}; invoke(t92161, NM(171), SITE(59278), t92162, uint32_t(6)); }); });
(void)({ const Value t92163 = p2_48409; ({ const Value t92164[] = {({ const Value t92165 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92166[] = {Value(function(w6351, "", 1, {}, 2))}; invoke(t92165, NM(16), SITE(59279), t92166, uint32_t(1)); }); }), TX(4655), Value(0.0)}; invoke(t92163, NM(124), SITE(59280), t92164, uint32_t(3)); }); });
}
}
if (equal(n3_48406, Value(2.0))) {
{
(void)({ const Value t92167 = p2_48409; ({ const Value t92168[] = {Value(0.0), Value(0.0), Value(0.015), TX(1865), G.INK14_6223, Value(0.003)}; invoke(t92167, NM(171), SITE(59281), t92168, uint32_t(6)); }); });
(void)({ const Value t92169 = p2_48409; ({ const Value t92170[] = {Value(0.0), Value(0.0), Value(function(w6352, "", 1, {}, 2)), Value(0.5)}; invoke(t92169, NM(638), SITE(59282), t92170, uint32_t(4)); }); });
}
}
if (equal(n3_48406, Value(3.0))) {
{
(void)({ const Value t92171 = p2_48409; ({ const Value t92172[] = {Value(0.0), Value(0.0), Value(0.009), TX(4656), G.INK14_6223, Value(0.003)}; invoke(t92171, NM(171), SITE(59283), t92172, uint32_t(6)); }); });
for (Walk t92173(listed({Value((-1.0)), Value(1.0)})); t92173.next();) { Value d_48413 = t92173.now();
(void)({ const Value t92174 = p2_48409; ({ const Value t92175[] = {Value((num(d_48413) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4657), G.INK14_6223, Value(0.003)}; invoke(t92174, NM(472), SITE(59284), t92175, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 181601
Value w6377(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48484 = c.fn->held_()[0]; const double y02_48485 = num(c.fn->held_()[1]);  Value t_48489 = c[0]; 
return (less(t_48489, Value(7.6), 0) ? listed({X_48484, Value(1.0), ({ const Value t92417[] = {Value(1.45), Value(1.7), ({ const Value t92418[] = {t_48489, Value(0.0), Value(6.0)}; call(G.S37_6224, undefined, t92418, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92417, uint32_t(3)); })}) : (less(t_48489, Value(13.1), 0) ? listed({({ const Value t92419[] = {Value((num(X_48484) - 0.05)), add(X_48484, Value(0.1)), ({ const Value t92420[] = {t_48489, Value(10.0), Value(11.4)}; call(G.S37_6224, undefined, t92420, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92419, uint32_t(3)); }), ({ const Value t92421[] = {Value(0.36), Value((y02_48485 + 0.1)), ({ const Value t92422[] = {t_48489, Value(10.0), Value(11.4)}; call(G.S37_6224, undefined, t92422, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92421, uint32_t(3)); }), ({ const Value t92423[] = {Value(4.6), Value(5.2), ({ const Value t92424[] = {t_48489, Value(10.0), Value(11.4)}; call(G.S37_6224, undefined, t92424, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92423, uint32_t(3)); })}) : listed({X_48484, Value(1.0), Value(1.6)})));
}
// tailed 195894
Value f6860() { Globals& G = *now_; 
Value s2_50322 = (equal(get(G.S43_6792, NM(545), SITE(62285)), TX(52)) ? get(G.strip5_6784, NM(103), SITE(62283)) : get(G.tour_7109, NM(103), SITE(62284))); Value on14_50323 = ({ const Value t96185 = ({ const Value t96183 = get(G.body2_6766, NM(18), SITE(62286)); ({ const Value t96184[] = {TX(2595)}; invoke(t96183, NM(2097), SITE(62287), t96184, uint32_t(1)); }); }); !truthy(t96185) ? t96185 : Value(!truthy(call(G.away2_7106, undefined, nullptr, uint32_t(0)))); }); Value r4_50324 = (truthy(on14_50323) ? ({ const Value t96186 = get(s2_50322, NM(547), SITE(62288)); invoke(t96186, NM(11), SITE(62289), nullptr, uint32_t(0)); }) : null); Value n3_50325 = (!truthy(on14_50323) ? Value(0.0) : (less(get(r4_50324, NM(42), SITE(62294)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t96188 = ({ Value t96187 = global(NM(10), SITE(62290)); (num(t96187) - num(get(r4_50324, NM(2096), SITE(62291)))); }); add(Value(t96188), get(G.HUD_71, NM(394), SITE(62292))); }))))) : get(G.HUD_71, NM(394), SITE(62293))));
if (equal(n3_50325, get(G.HUD_71, NM(394), SITE(62295)))) {
return undefined;
}
(void)({ const Value t96189 = n3_50325; set(G.HUD_71, NM(394), t96189, SITE(62296)); t96189; });
(void)({ const Value t96190 = get(G.body2_6766, NM(22), SITE(62297)); ({ const Value t96191[] = {TX(5124), add(n3_50325, TX(8))}; invoke(t96190, NM(23), SITE(62298), t96191, uint32_t(2)); }); });
(void)({ Value t96194 = G.tour_7109; ({ const double t96193 = ({ const double t96192 = 0.0; set(G.strip5_6784, NM(1823), Value(t96192), SITE(62299)); t96192; }); set(t96194, NM(1823), Value(t96193), SITE(62300)); t96193; }); });
(void)({ const Value t96195 = get(G.tour_7109, NM(103), SITE(62301)); invoke(t96195, NM(1961), SITE(62302), nullptr, uint32_t(0)); });
(void)({ const Value t96196 = get(G.strip5_6784, NM(103), SITE(62303)); invoke(t96196, NM(1961), SITE(62304), nullptr, uint32_t(0)); });
return undefined;
}
// function 197121
Value w6889(const Call& c) { (void)c;     Value q2_50383 = c[0]; 
return get(q2_50383, NM(532), SITE(62784));
}
// endHeat 197159
Value f6891() { Globals& G = *now_; 
if (!truthy(get(G.tour_7109, NM(2540), SITE(62791)))) {
return undefined;
}
(void)(G.overAt_7134 = ({ const Value t96667 = global(NM(218), SITE(62792)); invoke(t96667, NM(219), SITE(62793), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_7028, NM(670), SITE(62794)), NM(220), SITE(62795)))) {
(void)({ const Value t96668 = get(G.evening2_7028, NM(670), SITE(62796)); invoke(t96668, NM(1149), SITE(62797), nullptr, uint32_t(0)); });
}
(void)({ Value t96671 = G.tour_7109; ({ const Value t96670 = ({ const Value t96669 = null; set(G.HUD_71, NM(2540), t96669, SITE(62798)); t96669; }); set(t96671, NM(2540), t96670, SITE(62799)); t96670; }); });
(void)({ const bool t96672 = false; set(G.host4_6773, NM(2605), Value(t96672), SITE(62800)); t96672; });
if (!truthy(get(G.S43_6792, NM(654), SITE(62801)))) {
{
(void)({ Value t96675 = G.S43_6792; ({ const Value t96674 = ({ const Value t96673 = global(NM(218), SITE(62802)); invoke(t96673, NM(219), SITE(62803), nullptr, uint32_t(0)); }); set(t96675, NM(2546), t96674, SITE(62804)); t96674; }); });
(void)({ const Value t96676 = G.host4_6773; ({ const Value t96677[] = {TX(3519)}; invoke(t96676, NM(2539), SITE(62805), t96677, uint32_t(1)); }); });
if (truthy(({ const bool t96679 = equal(get(get(G.S43_6792, NM(2548), SITE(62806)), NM(2549), SITE(62807)), Value(2.0)); !t96679 ? Value(t96679) : ({ Value t96678 = get(G.S43_6792, NM(785), SITE(62808)); element(t96678, get(G.S43_6792, NM(532), SITE(62809))); }); }))) {
(void)({ const Value t96681 = ({ Value t96680 = get(G.S43_6792, NM(785), SITE(62810)); element(t96680, get(G.S43_6792, NM(532), SITE(62811))); }); ({ const Value t96682[] = {Value(function(w6892, "", 2, {}, 2))}; invoke(t96681, NM(21), SITE(62812), t96682, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6846, NM(1576), SITE(62813)))) {
{
(void)({ Value t96685 = G.onGrid2_6846; ({ const double t96684 = ({ const double t96683 = 0.0; set(G.onGrid2_6846, NM(710), Value(t96683), SITE(62814)); t96683; }); set(t96685, NM(1576), Value(t96684), SITE(62815)); t96684; }); });
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96686 = G.tanks_6814; element(t96686, get(G.S43_6792, NM(532), SITE(62816))); }), Value(0.0), 1) && !truthy(get(G.S43_6792, NM(654), SITE(62817))))) {
(void)({ const Value t96687 = G.host4_6773; ({ const Value t96688[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ Value t96689 = G.tanks_6814; element(t96689, get(G.S43_6792, NM(532), SITE(62818))); })})}; invoke(t96687, NM(2539), SITE(62819), t96688, uint32_t(2)); }); });
}
(void)({ const Value t96690 = get(G.body2_6766, NM(18), SITE(62820)); ({ const Value t96691[] = {TX(5201)}; invoke(t96690, NM(2593), SITE(62821), t96691, uint32_t(1)); }); });
for (Walk t96692(listed({TX(5066), TX(5067)})); t96692.next();) { Value q2_50388 = t96692.now();
(void)({ const bool t96694 = true; set(({ const Value t96693[] = {q2_50388}; call(G.__6765, undefined, t96693, uint32_t(1)); }), NM(1167), Value(t96694), SITE(62822)); t96694; });
}
(void)({ const Value t96695 = G.tour_7109; invoke(t96695, NM(2606), SITE(62823), nullptr, uint32_t(0)); });
(void)({ const double t96696 = 0.0; set(G.tour_7109, NM(1823), Value(t96696), SITE(62824)); t96696; });
(void)f6873();
return undefined;
}
Value w6891(const Call& c) { (void)c;  return Value(f6891()); }
// moved 198527
Value w6927(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97913[] = {(truthy(get(G.pad2_7180, NM(220), SITE(64211))) ? call(G.first3_7165, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7161, undefined, t97913, uint32_t(1)); });
}
// function 1408
Value w7150(const Call& c) { (void)c;   const Value d_51332 = c.fn->held_()[0];  Value n22_51333 = c[0]; Value i_51334 = c[1]; 
return Value((((num(n22_51333) * num(element(get(d_51332, NM(0), SITE(65970)), i_51334))) * M_PI) / 30000.0));
}
// function 3295
Value w7312(const Call& c) { (void)c;   const Value p_52458 = c.fn->held_()[0];  const Value t102573 = listOf(c[0]); Value c2_52470 = element(t102573, 0.0); Value on14_52471 = element(t102573, 1.0); Value i_52472 = c[1]; 
return ({ const Value t102574 = p_52458; ({ const Value t102575[] = {Value(((-22.0) + (num(i_52472) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52471) ? c2_52470 : TX(5802))}; invoke(t102574, NM(488), SITE(67601), t102575, uint32_t(6)); }); });
}
// oil 4361
Value w7362(const Call& c) { (void)c;     Value p_52757 = c[0]; Value x_52758 = c[1]; Value y_52759 = c[2]; Value h4_52760 = c[3]; Value c2_52761 = c[4]; Value w_52762 = c[5]; 
double q2_52763 = (num(h4_52760) / 2.0);
(void)({ const Value t103248 = p_52757; ({ const Value t103249[] = {c2_52761, w_52762, Value((num(x_52758) - q2_52763)), Value((num(y_52759) - (q2_52763 * 0.3))), Value((num(x_52758) - (q2_52763 * 0.6))), Value((num(y_52759) - (q2_52763 * 0.1))), Value((num(x_52758) - (q2_52763 * 0.6))), add(y_52759, Value((q2_52763 * 0.55))), add(x_52758, Value((q2_52763 * 0.35))), add(y_52759, Value((q2_52763 * 0.55))), add(x_52758, Value(q2_52763)), Value((num(y_52759) - (q2_52763 * 0.35))), add(x_52758, Value((q2_52763 * 0.45))), Value((num(y_52759) - (q2_52763 * 0.1))), Value((num(x_52758) - (q2_52763 * 0.6))), Value((num(y_52759) - (q2_52763 * 0.1)))}; invoke(t103248, NM(49), SITE(68000), t103249, uint32_t(16)); }); });
(void)({ const Value t103250 = p_52757; ({ const Value t103251[] = {c2_52761, w_52762, Value((num(x_52758) - (q2_52763 * 0.1))), Value((num(y_52759) - (q2_52763 * 0.1))), Value((num(x_52758) - (q2_52763 * 0.1))), Value((num(y_52759) - (q2_52763 * 0.45)))}; invoke(t103250, NM(49), SITE(68001), t103251, uint32_t(6)); }); });
(void)({ const Value t103252 = p_52757; ({ const Value t103253[] = {c2_52761, w_52762, Value((num(x_52758) - (q2_52763 * 0.35))), Value((num(y_52759) - (q2_52763 * 0.45))), add(x_52758, Value((q2_52763 * 0.15))), Value((num(y_52759) - (q2_52763 * 0.45)))}; invoke(t103252, NM(49), SITE(68002), t103253, uint32_t(6)); }); });
(void)({ const Value t103254 = p_52757; ({ const Value t103255[] = {add(x_52758, Value(q2_52763)), add(y_52759, Value((q2_52763 * 0.15))), Value((q2_52763 * 0.14)), c2_52761}; invoke(t103254, NM(349), SITE(68003), t103255, uint32_t(4)); }); });
return undefined;
}
// point 4898
Value w7417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53164 = c[0]; Value py2_53165 = c[1]; Value r4_53166 = c[2]; Value a0_53167 = c[3]; Value a1_53168 = c[4]; Value f3_53169 = c[5]; Value c2_53170 = c[6]; Value t103948 = c[7]; if (t103948.undef()) t103948 = Value(0.09); Value w_53171 = t103948; Value t103949 = c[8]; if (t103949.undef()) t103949 = Value(object()); Value o_53172 = t103949; 
(void)({ const Value t103950 = self; ({ const Value t103951[] = {px3_53164, py2_53165, ({ const Value t103952[] = {({ const Value t103953[] = {a0_53167, a1_53168, ({ const Value t103954[] = {f3_53169, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t103954, uint32_t(3)); })}; call(G.mix_138, undefined, t103953, uint32_t(3)); })}; call(G.clk_137, undefined, t103952, uint32_t(1)); }), ({ const Value t103955 = get(o_53172, NM(152), SITE(68488)); truthy(t103955) ? t103955 : TX(5537); }), Value((num(r4_53166) * 0.76)), Value(((num(r4_53166) * num(w_53171)) * 1.5)), c2_53170, Value((num(r4_53166) * 0.16)), made(SHAPE(1312), {Value(less(r4_53166, Value(24.0), 0))})}; invoke(t103950, NM(1520), SITE(68489), t103951, uint32_t(9)); }); });
(void)({ const Value t103956 = self; ({ const Value t103957[] = {px3_53164, py2_53165, Value((num(r4_53166) * 0.13)), ({ const Value t103958 = get(o_53172, NM(350), SITE(68490)); truthy(t103958) ? t103958 : TX(5668); })}; invoke(t103956, NM(349), SITE(68491), t103957, uint32_t(4)); }); });
return undefined;
}
// box 4952
Value w7433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53228 = c[0]; Value t_53229 = c[1]; Value w_53230 = c[2]; Value h4_53231 = c[3]; Value r4_53232 = c[4]; Value c2_53233 = c[5]; Value e_53234 = c[6]; Value ew_53235 = c[7]; 
if (truthy(({ const Value t104034 = get(self, NM(36), SITE(68533)); !truthy(t104034) ? t104034 : ({ const Value t104032 = self; ({ const Value t104033[] = {add(l_53228, Value((num(w_53230) / 2.0))), add(t_53229, Value((num(h4_53231) / 2.0)))}; invoke(t104032, NM(159), SITE(68534), t104033, uint32_t(2)); }); }); }))) {
(void)({ const Value t104035[] = {l_53228, t_53229, w_53230, h4_53231, r4_53232, c2_53233, e_53234, ew_53235}; call(superGet(HOMECLASS, NM(488), false, self), self, t104035, uint32_t(8)); });
} else {
if (truthy(({ const Value t104036 = c2_53233; !truthy(t104036) ? t104036 : Value(equal(get(self, NM(942), SITE(68535)), c2_53233)); }))) {
(void)({ const Value t104037[] = {l_53228, t_53229, w_53230, h4_53231, r4_53232, ({ const Value t104041 = get(self, NM(116), SITE(68536)); truthy(t104041) ? t104041 : ({ const Value t104038[] = {({ const Value t104039[] = {TX(5757), ({ const Value t104040 = get(self, NM(126), SITE(68537)); truthy(t104040) ? t104040 : TX(6163); }), Value(0.5)}; call(G.toward_152, undefined, t104039, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t104038, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(488), false, self), self, t104037, uint32_t(6)); });
} else {
if (truthy(({ const Value t104049 = ({ const Value t104042 = c2_53233; !truthy(t104042) ? t104042 : Value(equal(get(self, NM(2772), SITE(68538)), c2_53233)); }); truthy(t104049) ? t104049 : ({ const bool t104048 = equal(Value(kindOf(c2_53233)), TX(495)); !t104048 ? Value(t104048) : ({ const Value t104047 = ({ const Value t104043 = self; ({ const Value t104044[] = {c2_53233}; invoke(t104043, NM(1752), SITE(68539), t104044, uint32_t(1)); }); }); truthy(t104047) ? t104047 : Value((less(get(({ const Value t104045[] = {c2_53233}; call(G.hue_149, undefined, t104045, uint32_t(1)); }), NM(103), SITE(68540)), Value(0.6), 1) && less(get(({ const Value t104046[] = {c2_53233}; call(G.hue_149, undefined, t104046, uint32_t(1)); }), NM(117), SITE(68541)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t104050[] = {l_53228, t_53229, w_53230, h4_53231, r4_53232, c2_53233}; call(superGet(HOMECLASS, NM(488), false, self), self, t104050, uint32_t(6)); });
} else {
{
(void)({ const Value t104051 = get(self, NM(7), SITE(68542)); invoke(t104051, NM(119), SITE(68543), nullptr, uint32_t(0)); });
(void)({ const Value t104052 = get(self, NM(7), SITE(68544)); ({ const Value t104053[] = {l_53228, t_53229, w_53230, h4_53231}; invoke(t104052, NM(120), SITE(68545), t104053, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// lin 4969
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53246 = c[0]; Value y02_53247 = c[1]; Value x12_53248 = c[2]; Value y12_53249 = c[3]; Value s2_53250 = restArgs(c, 4); 
Value g_53251 = ({ Arr* t104064 = array(5); t104064->push(x02_53246); t104064->push(y02_53247); t104064->push(x12_53248); t104064->push(y12_53249); spread(t104064, s2_53250); const Value t104064r = call(superGet(HOMECLASS, NM(335), false, self), self, t104064->a, uint32_t(t104064->n)); keep(t104064); t104064r; });
Value h4_53252 = ({ const Value t104065[] = {element(s2_53250, 0.0)}; call(G.hue_149, undefined, t104065, uint32_t(1)); });
if (truthy(({ const Value t104066 = self; ({ const Value t104067[] = {element(s2_53250, 0.0)}; invoke(t104066, NM(1752), SITE(68551), t104067, uint32_t(1)); }); }))) {
(void)({ const Value t104068 = g_53251; set(self, NM(2772), t104068, SITE(68552)); t104068; });
} else {
if ((less(get(h4_53252, NM(117), SITE(68553)), Value(0.9), 1) && (({ Value t104069 = get(h4_53252, NM(61), SITE(68554)); (num(t104069) - num(get(h4_53252, NM(129), SITE(68555)))); }) > 6.0))) {
(void)({ const Value t104070 = g_53251; set(self, NM(942), t104070, SITE(68556)); t104070; });
}
}
return g_53251;
}
// max 5803
Value w7506(const Call& c) { (void)c;     Value r4_53583 = c[0]; 
return Value((less(r4_53583, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 6311
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value p_53827 = c[0]; Value S44_53828 = c[1]; Value D11_53829 = c[2]; 
(void)({ const Value t106051 = p_53827; ({ const Value t106052[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t106051, NM(48), SITE(69822), t106052, uint32_t(5)); }); });
(void)({ const Value t106053 = p_53827; ({ const Value t106054[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t106053, NM(48), SITE(69823), t106054, uint32_t(5)); }); });
(void)({ const Value t106055 = p_53827; ({ const Value t106056[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t106055, NM(48), SITE(69824), t106056, uint32_t(5)); }); });
{ double i_53830 = 0.0;
for (; (i_53830 < 40.0); (i_53830 = (i_53830 + 1.0))) {
{
double a2_53831 = (({ double t106058 = i_53830; (t106058 * G.TAU2_135); }) / 40.0);
(void)({ const Value t106059 = p_53827; ({ const Value t106060[] = {TX(6549), Value(1.0), Value((std::cos(a2_53831) * 89.0)), Value((std::sin(a2_53831) * 89.0)), Value((std::cos(a2_53831) * 99.0)), Value((std::sin(a2_53831) * 99.0))}; invoke(t106059, NM(49), SITE(69825), t106060, uint32_t(6)); }); });
}
} }
for (Walk t106061(listed({Value((-1.0)), Value(1.0)})); t106061.next();) { Value m3_53832 = t106061.now();
(void)({ const Value t106062 = p_53827; ({ const Value t106063[] = {listed({Value((num(m3_53832) * 70.0)), Value((-9.0)), Value((num(m3_53832) * 90.0)), Value((-7.0)), Value((num(m3_53832) * 90.0)), Value(7.0), Value((num(m3_53832) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t106062, NM(509), SITE(69826), t106063, uint32_t(3)); }); });
}
(void)({ const Value t106064 = p_53827; ({ const Value t106065[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t106066 = p_53827; ({ const Value t106067[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t106066, NM(1848), SITE(69827), t106067, uint32_t(3)); }); })}; invoke(t106064, NM(349), SITE(69828), t106065, uint32_t(4)); }); });
(void)({ const Value t106068 = p_53827; ({ const Value t106069[] = {Value(0.0), Value(0.0), Value(82.5), TX(1915)}; invoke(t106068, NM(349), SITE(69829), t106069, uint32_t(4)); }); });
(void)({ const Value t106070 = p_53827; ({ const Value t106071[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t106072 = p_53827; ({ const Value t106073[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t106072, NM(312), SITE(69830), t106073, uint32_t(3)); }); })}; invoke(t106070, NM(349), SITE(69831), t106071, uint32_t(4)); }); });
(void)({ const Value t106074 = p_53827; ({ const Value t106075[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t106074, NM(349), SITE(69832), t106075, uint32_t(4)); }); });
(void)({ const Value t106076 = p_53827; ({ const Value t106077[] = {S44_53828, Value(51.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t106076, NM(2748), SITE(69833), t106077, uint32_t(3)); }); });
(void)({ const Value t106078 = p_53827; ({ const Value t106079[] = {S44_53828, get(S44_53828, NM(24), SITE(69834)), get(S44_53828, NM(130), SITE(69835)), Value(50.6), Value(2.0), TX(6550)}; invoke(t106078, NM(1121), SITE(69836), t106079, uint32_t(6)); }); });
(void)({ const Value t106080 = p_53827; ({ const Value t106081[] = {S44_53828, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1298), {G.SANS_166, TX(6551)})}; invoke(t106080, NM(2749), SITE(69837), t106081, uint32_t(5)); }); });
{ double i_53833 = 0.0;
for (; (i_53833 < 5.0); (i_53833 = (i_53833 + 1.0))) {
{
Value a2_53834 = ({ const Value t106083[] = {Value(((-76.0) + (i_53833 * 38.0)))}; call(G.clk_137, undefined, t106083, uint32_t(1)); });
(void)({ const Value t106084 = p_53827; ({ const Value t106085[] = {Value((std::cos(num(a2_53834)) * 68.0)), Value((4.0 + (std::sin(num(a2_53834)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1371), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t106084, NM(589), SITE(69838), t106085, uint32_t(6)); }); });
}
} }
(void)({ const Value t106086 = p_53827; ({ const Value t106087[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106086, NM(488), SITE(69839), t106087, uint32_t(7)); }); });
(void)({ const Value t106088 = p_53827; ({ const Value t106089[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t106088, NM(488), SITE(69840), t106089, uint32_t(7)); }); });
return undefined;
}
// function 7161
Value w7645(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54200 = c.fn->held_()[0]; const Value quiet4_54209 = c.fn->held_()[1]; const Value none2_54211 = c.fn->held_()[2]; const Value D11_54201 = c.fn->held_()[3]; const Value S44_54202 = c.fn->held_()[4]; const Value t_54197 = c.fn->held_()[5]; const Value o_54198 = c.fn->held_()[6]; const double rpm_54228 = num(c.fn->held_()[7]); const bool on14_54214 = truthy(c.fn->held_()[8]); const Value L5_54213 = c.fn->held_()[9]; const Value v_54235 = c.fn->held_()[10]; const double first4_54223 = num(c.fn->held_()[11]); const Value last4_54222 = c.fn->held_()[12]; const Value said2_54237 = c.fn->held_()[13]; const Value lit8_54236 = c.fn->held_()[14];  Value k_54259 = c[0]; Value i_54260 = c[1]; 
Value p_54261 = ({ const Value t107357[] = {x_54200, k_54259}; construct(G.Pen_147, t107357, uint32_t(2)); });
(void)({ const Value t107358 = get(self, NM(219), SITE(70899)); set(p_54261, NM(382), t107358, SITE(70900)); t107358; });
(void)({ const Value t107359 = quiet4_54209; set(p_54261, NM(2349), t107359, SITE(70901)); t107359; });
(void)({ const Value t107360 = none2_54211; set(p_54261, NM(1891), t107360, SITE(70902)); t107360; });
if (!truthy(i_54260)) {
(void)({ const Value t107361 = self; ({ const Value t107362[] = {p_54261, D11_54201, S44_54202, t_54197, o_54198, Value(rpm_54228), Value(on14_54214), Value((truthy(get(element(get(L5_54213, NM(2781), SITE(70905)), 0.0), NM(61), SITE(70906))) ? (num(get(element(get(L5_54213, NM(2781), SITE(70903)), 0.0), NM(61), SITE(70904))) / num(k_54259)) : 0.0))}; invoke(t107361, NM(1224), SITE(70907), t107362, uint32_t(8)); }); });
} else {
(void)({ const double t107363 = 0.0; set(v_54235, NM(2648), Value(t107363), SITE(70908)); t107363; });
}
(void)({ const bool t107364 = (first4_54223 < 0.5); set(p_54261, NM(549), Value(t107364), SITE(70909)); t107364; });
(void)({ const Value t107365 = (((less(last4_54222, Value(0.97), 0) && !truthy(get(D11_54201, NM(2185), SITE(70910)))) && !truthy(get(D11_54201, NM(2772), SITE(70911)))) ? Value(array()) : null); set(p_54261, NM(459), t107365, SITE(70912)); t107365; });
Value f3_54262 = element(get(L5_54213, NM(2781), SITE(70913)), i_54260);
if (truthy(said2_54237)) {
{
(void)({ const double t107367 = (truthy(get(f3_54262, NM(61), SITE(70916))) ? (({ Value t107366 = get(f3_54262, NM(302), SITE(70914)); (num(t107366) - num(get(f3_54262, NM(7), SITE(70915)))); }) / num(k_54259)) : 0.0); set(said2_54237, NM(7), Value(t107367), SITE(70917)); t107367; });
(void)({ const double t107369 = (truthy(get(f3_54262, NM(61), SITE(70920))) ? (({ Value t107368 = get(f3_54262, NM(186), SITE(70918)); (num(t107368) - num(get(f3_54262, NM(8), SITE(70919)))); }) / num(k_54259)) : 0.0); set(said2_54237, NM(8), Value(t107369), SITE(70921)); t107369; });
(void)({ const double t107370 = (truthy(get(f3_54262, NM(61), SITE(70923))) ? (num(get(f3_54262, NM(61), SITE(70922))) / num(k_54259)) : 999.0); set(said2_54237, NM(61), Value(t107370), SITE(70924)); t107370; });
}
}
(void)({ const Value t107371 = said2_54237; set(p_54261, NM(751), t107371, SITE(70925)); t107371; });
(void)({ const Value t107372 = get(D11_54201, NM(779), SITE(70926)); ({ const Value t107373[] = {D11_54201, p_54261, S44_54202, self, v_54235}; invoke(t107372, NM(467), SITE(70927), t107373, uint32_t(5)); }); });
(void)({ const Value t107374 = null; set(p_54261, NM(751), t107374, SITE(70928)); t107374; });
(void)({ Value t107376; t107376 = ({ const Value t107377 = get(D11_54201, NM(149), SITE(70929)); if (t107377.none()) goto L107375; ({ const Value t107378[] = {D11_54201, p_54261, S44_54202, self}; invoke(t107377, NM(467), SITE(70930), t107378, uint32_t(4)); }); }); L107375: t107376; });
(void)({ const Value t107379 = get(p_54261, NM(459), SITE(70931)); put(lit8_54236, i_54260, t107379); t107379; });
(void)({ const Value t107380 = null; set(p_54261, NM(459), t107380, SITE(70932)); t107380; });
return undefined;
}
// function 7576
Value w7697(const Call& c) { (void)c;     Value c2_54519 = c[0]; 
return Value(equal(get(c2_54519, NM(152), SITE(71364)), TX(5464)));
}
// on 7641
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54541 = c[0]; Value v_54542 = c[1]; 
(void)({ const Value t107868[] = {p_54541, v_54542, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107868, uint32_t(8)); });
return undefined;
}
// live 8489
Value w7797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55008 = c[0]; Value t_55009 = c[1]; Value dt_55010 = c[2]; Value t108906 = c[3]; if (t108906.undef()) t108906 = Value(object()); const Value t108907 = t108906; needObject(t108907); Value hour_55011 = get(t108907, NM(633), SITE(72376)); Value kc_55012 = get(t108907, NM(2789), SITE(72377)); Value k_55013 = get(t108907, NM(152), SITE(72378)); Value only2_55014 = get(t108907, NM(382), SITE(72379)); Value hid_55015 = get(t108907, NM(1876), SITE(72380)); 
Value p_55016 = get(self, NM(124), SITE(72381));
(void)({ const Value t108908 = x_55008; set(p_55016, NM(7), t108908, SITE(72382)); t108908; });
(void)({ const Value t108909 = k_55013; set(p_55016, NM(152), t108909, SITE(72383)); t108909; });
(void)({ const Value t108910 = kc_55012; set(p_55016, NM(2789), t108910, SITE(72384)); t108910; });
(void)({ const Value t108914 = ({ const Value t108913 = hour_55011; !t108913.none() ? t108913 : ({ const Value t108911 = Value(function(w7798, "", 1, {}, 2)); ({ const Value t108912[] = {construct(global(NM(745), SITE(72385)), nullptr, uint32_t(0))}; call(t108911, undefined, t108912, uint32_t(1)); }); }); }); set(self, NM(633), t108914, SITE(72386)); t108914; });
if ((equal(only2_55014, ({ 0.0; undefined; })) || !truthy(only2_55014))) {
(void)({ const Value t108915 = self; ({ const Value t108916[] = {t_55009, dt_55010}; invoke(t108915, NM(655), SITE(72387), t108916, uint32_t(2)); }); });
}
Value on14_55017 = ({ const Value t108917[] = {t_55009}; call(G.lit_238, undefined, t108917, uint32_t(1)); });
for (Walk t108918(get(self, NM(207), SITE(72388))); t108918.next();) { Value c2_55019 = t108918.now();
{
if (truthy(({ const bool t108924 = (({ bool t108919 = !!truthy(get(c2_55019, NM(150), SITE(72389))); !(t108919 == !!truthy(only2_55014)); }) || (!truthy(get(c2_55019, NM(1288), SITE(72390))) && !equal(get(c2_55019, NM(152), SITE(72391)), TX(6761)))); t108924 ? Value(t108924) : ({ Value t108921; t108921 = ({ const Value t108922 = hid_55015; if (t108922.none()) goto L108920; ({ const Value t108923[] = {c2_55019}; call(t108922, undefined, t108923, uint32_t(1)); }); }); L108920: t108921; }); }))) {
continue;
}
if (equal(get(c2_55019, NM(152), SITE(72392)), TX(6760))) {
{
if (truthy(get(c2_55019, NM(150), SITE(72393)))) {
{
(void)({ const Value t108925 = p_55016; ({ const Value t108926[] = {Value(({ Value t108927 = get(c2_55019, NM(7), SITE(72394)); (num(t108927) - (num(get(c2_55019, NM(4), SITE(72395))) / 2.0)); })), Value(({ Value t108928 = get(c2_55019, NM(485), SITE(72396)); (num(t108928) - (num(get(c2_55019, NM(140), SITE(72397))) / 2.0)); })), get(c2_55019, NM(4), SITE(72398)), get(c2_55019, NM(140), SITE(72399)), Value(0.5), (truthy(on14_55017) ? element(get(c2_55019, NM(1288), SITE(72400)), 1.0) : element(get(c2_55019, NM(1288), SITE(72401)), 0.0))}; invoke(t108925, NM(488), SITE(72402), t108926, uint32_t(6)); }); });
}
}
if (!truthy(on14_55017)) {
continue;
}
(void)({ const Value t108929 = x_55008; invoke(t108929, NM(35), SITE(72403), nullptr, uint32_t(0)); });
(void)({ const Value t108930 = x_55008; ({ const Value t108931[] = {get(c2_55019, NM(7), SITE(72404)), get(c2_55019, NM(485), SITE(72405))}; invoke(t108930, NM(187), SITE(72406), t108931, uint32_t(2)); }); });
(void)({ const Value t108932 = c2_55019; ({ const Value t108933[] = {p_55016, get(self, NM(296), SITE(72407)), t_55009, c2_55019, self}; invoke(t108932, NM(220), SITE(72408), t108933, uint32_t(5)); }); });
(void)({ const Value t108934 = x_55008; invoke(t108934, NM(40), SITE(72409), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_55019, NM(152), SITE(72410)), TX(6761))) {
{
if (truthy(on14_55017)) {
(void)({ const Value t108935 = self; ({ const Value t108936[] = {p_55016, c2_55019}; invoke(t108935, NM(2775), SITE(72411), t108936, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_55019, NM(152), SITE(72412)), TX(5439))) {
{
Value h4_55020 = get(self, NM(633), SITE(72413)); double a2_55021 = (({ double t108937 = (Jmod(num(h4_55020), 12.0) / 12.0); (t108937 * G.TAU3_187); }) - (M_PI / 2.0)); double b_55022 = (({ double t108938 = Jmod(num(h4_55020), 1.0); (t108938 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108939(listed({listed({Value(a2_55021), Value(0.5), Value(0.1)}), listed({Value(b_55022), Value(0.78), Value(0.07)})})); t108939.next();) { const Value t108940 = listOf(t108939.now()); Value q2_55023 = element(t108940, 0.0); Value l_55024 = element(t108940, 1.0); Value w_55025 = element(t108940, 2.0);
(void)({ const Value t108941 = p_55016; ({ const Value t108942[] = {element(get(c2_55019, NM(1288), SITE(72414)), 0.0), Value(({ double t108943 = (num(get(c2_55019, NM(61), SITE(72415))) * num(w_55025)); Jmax(t108943, (1.2 / num(kc_55012))); })), get(c2_55019, NM(7), SITE(72416)), get(c2_55019, NM(485), SITE(72417)), ({ Value t108944 = get(c2_55019, NM(7), SITE(72418)); add(t108944, Value(((std::cos(num(q2_55023)) * num(get(c2_55019, NM(61), SITE(72419)))) * num(l_55024)))); }), ({ Value t108945 = get(c2_55019, NM(485), SITE(72420)); add(t108945, Value(((std::sin(num(q2_55023)) * num(get(c2_55019, NM(61), SITE(72421)))) * num(l_55024)))); })}; invoke(t108941, NM(49), SITE(72422), t108942, uint32_t(6)); }); });
}
(void)({ const Value t108946 = p_55016; ({ const Value t108947[] = {get(c2_55019, NM(7), SITE(72423)), get(c2_55019, NM(485), SITE(72424)), Value((num(get(c2_55019, NM(61), SITE(72425))) * 0.1)), element(get(c2_55019, NM(1288), SITE(72426)), 1.0)}; invoke(t108946, NM(349), SITE(72427), t108947, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_55019, NM(2799), SITE(72428)))) {
(void)({ const Value t108948 = self; ({ const Value t108949[] = {p_55016, c2_55019}; invoke(t108948, NM(2799), SITE(72429), t108949, uint32_t(2)); }); });
}
if (truthy(({ const Value t108950 = get(c2_55019, NM(154), SITE(72430)); !truthy(t108950) ? t108950 : on14_55017; }))) {
(void)({ const Value t108951 = self; ({ const Value t108952[] = {p_55016, get(c2_55019, NM(154), SITE(72431))}; invoke(t108951, NM(2775), SITE(72432), t108952, uint32_t(2)); }); });
}
if (truthy(({ const Value t108953 = get(c2_55019, NM(2008), SITE(72433)); !truthy(t108953) ? t108953 : on14_55017; }))) {
{
(void)({ const Value t108954 = p_55016; ({ const Value t108955[] = {({ Value t108956 = get(c2_55019, NM(7), SITE(72434)); add(t108956, Value((num(get(c2_55019, NM(61), SITE(72435))) * 0.12))); }), ({ Value t108957 = get(c2_55019, NM(485), SITE(72436)); add(t108957, Value((num(get(c2_55019, NM(61), SITE(72437))) * 0.16))); }), Value((num(get(c2_55019, NM(61), SITE(72438))) * 0.44)), Value((num(get(c2_55019, NM(61), SITE(72439))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108954, NM(488), SITE(72440), t108955, uint32_t(6)); }); });
(void)({ const Value t108958 = p_55016; ({ const Value t108959[] = {get(get(self, NM(296), SITE(72441)), NM(38), SITE(72442)), ({ Value t108960 = get(c2_55019, NM(7), SITE(72443)); add(t108960, Value((num(get(c2_55019, NM(61), SITE(72444))) * 0.34))); }), ({ Value t108961 = get(c2_55019, NM(485), SITE(72445)); add(t108961, Value((num(get(c2_55019, NM(61), SITE(72446))) * 0.39))); }), Value((num(get(c2_55019, NM(61), SITE(72447))) * 0.32)), (equal(get(self, NM(1146), SITE(72448)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108958, NM(2681), SITE(72449), t108959, uint32_t(6)); }); });
}
}
if (truthy(get(c2_55019, NM(488), SITE(72450)))) {
{
(void)({ const Value t108962 = x_55008; invoke(t108962, NM(35), SITE(72451), nullptr, uint32_t(0)); });
(void)({ const Value t108963 = x_55008; invoke(t108963, NM(119), SITE(72452), nullptr, uint32_t(0)); });
(void)({ const Value t108964 = x_55008; ({ const Value t108965[] = {Value((({ Value t108966 = get(c2_55019, NM(7), SITE(72453)); (num(t108966) - (num(element(get(c2_55019, NM(488), SITE(72454)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108967 = get(c2_55019, NM(485), SITE(72455)); (num(t108967) - (num(element(get(c2_55019, NM(488), SITE(72456)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_55019, NM(488), SITE(72457)), 0.0)) - 0.4)), Value((num(element(get(c2_55019, NM(488), SITE(72458)), 1.0)) - 0.4))}; invoke(t108964, NM(120), SITE(72459), t108965, uint32_t(4)); }); });
(void)({ const Value t108968 = x_55008; invoke(t108968, NM(121), SITE(72460), nullptr, uint32_t(0)); });
(void)({ const Value t108969 = self; ({ const Value t108970[] = {p_55016, c2_55019, element(get(c2_55019, NM(1288), SITE(72461)), 0.0), ({ const Value t108971 = self; ({ const Value t108972[] = {c2_55019, get(c2_55019, NM(2793), SITE(72462))}; invoke(t108971, NM(2664), SITE(72463), t108972, uint32_t(2)); }); })}; invoke(t108969, NM(1635), SITE(72464), t108970, uint32_t(4)); }); });
(void)({ const Value t108973 = x_55008; invoke(t108973, NM(40), SITE(72465), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t108974 = self; ({ const Value t108975[] = {p_55016, c2_55019, element(get(c2_55019, NM(1288), SITE(72466)), 0.0), ({ const Value t108976 = self; ({ const Value t108977[] = {c2_55019, get(c2_55019, NM(2793), SITE(72467))}; invoke(t108976, NM(2664), SITE(72468), t108977, uint32_t(2)); }); })}; invoke(t108974, NM(1635), SITE(72469), t108975, uint32_t(4)); }); });
if (!equal(get(c2_55019, NM(350), SITE(72470)), Value(0.0))) {
{
double q2_55026 = ({ Value t108979 = get(c2_55019, NM(61), SITE(72471)); (num(t108979) * num(({ const Value t108978 = get(c2_55019, NM(350), SITE(72472)); truthy(t108978) ? t108978 : Value((truthy(get(c2_55019, NM(2191), SITE(72473))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t108980 = p_55016; ({ const Value t108981[] = {({ Value t108982 = get(c2_55019, NM(7), SITE(72474)); add(t108982, element(get(c2_55019, NM(442), SITE(72475)), 0.0)); }), ({ Value t108983 = get(c2_55019, NM(485), SITE(72476)); add(t108983, element(get(c2_55019, NM(442), SITE(72477)), 1.0)); }), Value(q2_55026), element(get(c2_55019, NM(1288), SITE(72478)), 1.0)}; invoke(t108980, NM(349), SITE(72479), t108981, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// glowOf 8573
Value w7803(const Call& c) { (void)c;     Value hot3_55051 = c[0]; Value c2_55052 = c[1]; 
return (truthy(({ const Value t109036 = get(c2_55052, NM(126), SITE(72538)); truthy(t109036) ? t109036 : get(c2_55052, NM(2795), SITE(72539)); })) ? (truthy(({ const Value t109035 = get(c2_55052, NM(2795), SITE(72536)); !truthy(t109035) ? t109035 : Value(!truthy(get(c2_55052, NM(126), SITE(72537)))); })) ? null : TX(6797)) : null);
}
// function 8633
Value w7815(const Call& c) { (void)c;     Value q2_55068 = c[0]; 
return ({ const Value t109138 = ({ const Value t109135 = ({ Value t109130; t109130 = ({ const Value t109131 = q2_55068; if (t109131.none()) goto L109129; get(t109131, NM(1620), SITE(72630)); }); L109129: t109130; }); truthy(t109135) ? t109135 : ({ Value t109133; t109133 = ({ const Value t109134 = q2_55068; if (t109134.none()) goto L109132; get(t109134, NM(2831), SITE(72631)); }); L109132: t109133; }); }); truthy(t109138) ? t109138 : (equal(Value(kindOf(q2_55068)), TX(193)) ? ({ const Value t109136 = global(NM(2615), SITE(72632)); ({ const Value t109137[] = {q2_55068}; invoke(t109136, NM(2616), SITE(72633), t109137, uint32_t(1)); }); }) : Value(toStr(q2_55068))); });
}
// stop 8723
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72725)))) {
return undefined;
}
Value t_55094 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_55095 = (num(t_55094) - num(get(self, NM(1246), SITE(72726))));
(void)({ const Value t109235 = get(self, NM(459), SITE(72727)); ({ const Value t109236[] = {Value(own9_55095)}; invoke(t109235, NM(2), SITE(72728), t109236, uint32_t(1)); }); });
for (Keys t109237(get(self, NM(124), SITE(72729))); t109237.next();) { Value k_55098 = t109237.now();
{
Value e_55099 = ({ const Value t109239 = get(self, NM(815), SITE(72730)); const Value t109240 = k_55098; Value t109238 = element(t109239, t109240); if (!truthy(t109238)) { t109238 = listed({Value(0.0), Value(0.0)}); put(t109239, t109240, t109238); } t109238; });
(void)({ const Value t109241 = e_55099; const Value t109242 = Value(0.0); const Value t109243 = element(t109241, t109242); const Value t109244 = add(t109243, element(get(self, NM(124), SITE(72731)), k_55098)); put(t109241, t109242, t109244); t109244; });
(void)({ const double t109246 = ({ Value t109245 = element(e_55099, 1.0); Jmax(num(t109245), num(element(get(self, NM(124), SITE(72732)), k_55098))); }); put(e_55099, Value(1.0), Value(t109246)); t109246; });
}
}
double up6_55096 = 0.0; Value sh4_55097 = Value(0.0);
{ try {
const Value t109249 = ({ const Value t109248 = self; invoke(t109248, NM(2818), SITE(72733), nullptr, uint32_t(0)); }); needObject(t109249); Value F6_55100 = get(t109249, NM(514), SITE(72734)); Value A3_55101 = get(t109249, NM(1510), SITE(72735)); Value ride6_55102 = get(t109249, NM(1603), SITE(72736)); Value chip3_55103 = (truthy(({ const Value t109256 = ({ Value t109254; t109254 = ({ const Value t109255 = ride6_55102; if (t109255.none()) goto L109253; get(t109255, NM(2641), SITE(72739)); }); L109253: t109254; }); !truthy(t109256) ? t109256 : A3_55101; })) ? get(A3_55101, NM(537), SITE(72737)) : (truthy(({ Value t109251; t109251 = ({ const Value t109252 = F6_55100; if (t109252.none()) goto L109250; get(t109252, NM(2428), SITE(72738)); }); L109250: t109251; })) ? F6_55100 : null));
if (truthy(F6_55100)) {
{
(void)(up6_55096 = ({ Value t109258 = get(get(F6_55100, NM(2844), SITE(72740)), NM(145), SITE(72741)); (num(t109258) - num(({ const Value t109257 = get(self, NM(2845), SITE(72742)); truthy(t109257) ? t109257 : Value(0.0); }))); }));
(void)({ const Value t109259 = get(get(F6_55100, NM(2844), SITE(72743)), NM(145), SITE(72744)); set(self, NM(2845), t109259, SITE(72745)); t109259; });
(void)(sh4_55097 = ({ const Value t109263 = ({ Value t109261; t109261 = ({ const Value t109262 = get(F6_55100, NM(2428), SITE(72746)); if (t109262.none()) goto L109260; get(t109262, NM(2846), SITE(72747)); }); L109260: t109261; }); truthy(t109263) ? t109263 : Value(0.0); }));
}
}
if (truthy(({ const Value t109265 = ({ const Value t109264 = ride6_55102; !truthy(t109264) ? t109264 : Value(less(get(ride6_55102, NM(152), SITE(72748)), Value(1.0), 3)); }); !truthy(t109265) ? t109265 : Value(!truthy(get(ride6_55102, NM(2261), SITE(72749)))); }))) {
{
if ((({ const Value t109266 = self; const Value t109268 = get(t109266, NM(1576), SITE(72750)); const double t109269 = (num(t109268) + 1.0); set(t109266, NM(1576), Value(t109269), SITE(72751)); t109269; }) == 4.0)) {
(void)({ const Value t109270 = self; ({ const Value t109271[] = {TX(3233), made(SHAPE(1401), {(truthy(({ Value t109273; t109273 = ({ const Value t109274 = A3_55101; if (t109274.none()) goto L109272; get(t109274, NM(173), SITE(72763)); }); L109272: t109273; })) ? listed({get(get(get(A3_55101, NM(173), SITE(72752)), NM(450), SITE(72753)), NM(111), SITE(72754)), get(get(get(A3_55101, NM(173), SITE(72755)), NM(53), SITE(72756)), NM(111), SITE(72757)), lengthOf(get(get(A3_55101, NM(173), SITE(72758)), NM(780), SITE(72759)), SITE(72760)), get(get(A3_55101, NM(173), SITE(72761)), NM(1974), SITE(72762))}) : Value(0.0)), get(ride6_55102, NM(2373), SITE(72764))})}; invoke(t109270, NM(2255), SITE(72765), t109271, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1576), SITE(72766)))) {
{
if (less(get(self, NM(1576), SITE(72767)), Value(3.0), 1)) {
(void)({ const Value t109275 = self; ({ const Value t109276[] = {TX(272), made(SHAPE(1402), {get(self, NM(1576), SITE(72768))})}; invoke(t109275, NM(2255), SITE(72769), t109276, uint32_t(2)); }); });
}
(void)({ const double t109277 = 0.0; set(self, NM(1576), Value(t109277), SITE(72770)); t109277; });
}
}
}
Value g_55104 = ({ Value t109279; t109279 = ({ const Value t109280 = chip3_55103; if (t109280.none()) goto L109278; get(t109280, NM(127), SITE(72771)); }); L109278: t109279; });
if (truthy(({ const Value t109285 = ({ Value t109282; t109282 = ({ const Value t109283 = g_55104; if (t109283.none()) goto L109281; get(t109283, NM(2848), SITE(72772)); }); L109281: t109282; }); !truthy(t109285) ? t109285 : Value(!truthy(({ const Value t109284 = g_55104; invoke(t109284, NM(2849), SITE(72773), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_55105 = ({ const Value t109286 = g_55104; ({ const Value t109287[] = {get(g_55104, NM(2850), SITE(72774)), Value(0.0)}; invoke(t109286, NM(2848), SITE(72775), t109287, uint32_t(2)); }); });
(void)({ const Value t109288 = g_55104; invoke(t109288, NM(2851), SITE(72776), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(979), SITE(72777))) && ((num(t_55094) - num(({ const Value t109289 = get(self, NM(2852), SITE(72778)); truthy(t109289) ? t109289 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_55106 = box();
(void)({ const bool t109290 = true; set(self, NM(979), Value(t109290), SITE(72779)); t109290; });
(void)({ const Value t109291 = t_55094; set(self, NM(2852), t109291, SITE(72780)); t109291; });
look7_55106->v = Value(function(w7833, "look7", 0, {g_55104, s2_55105, t_55094, Value(reinterpret_cast<uint64_t>(look7_55106), 0), self}, 2));
(void)({ const Value t109292[] = {look7_55106->v, Value(1.0)}; call(global(NM(223), SITE(72781)), undefined, t109292, uint32_t(2)); });
}
} else {
(void)({ const Value t109293 = made(SHAPE(1403), {g_55104, s2_55105}); set(self, NM(2838), t109293, SITE(72782)); t109293; });
}
}
}
}
 catch (Thrown& t109247) { (void)t109247; 
} }
(void)({ const Value t109294 = self; const Value t109296 = get(t109294, NM(145), SITE(72783)); const Value t109297 = add(t109296, Value(up6_55096)); set(t109294, NM(145), t109297, SITE(72784)); t109297; });
(void)({ const Value t109298 = self; const Value t109300 = get(t109298, NM(2810), SITE(72785)); const Value t109301 = add(t109300, sh4_55097); set(t109298, NM(2810), t109301, SITE(72786)); t109301; });
(void)({ const Value t109314 = ({ const Value t109312 = ({ Arr* t109302 = array(4); t109302->push(Value(Jround(own9_55095))); spread(t109302, ({ const Value t109309 = ({ const Value t109307 = ({ const Value t109305 = ({ const Value t109303 = global(NM(50), SITE(72787)); ({ const Value t109304[] = {get(self, NM(124), SITE(72788))}; invoke(t109303, NM(71), SITE(72789), t109304, uint32_t(1)); }); }); ({ const Value t109306[] = {Value(function(w7834, "", 2, {}, 2))}; invoke(t109305, NM(78), SITE(72790), t109306, uint32_t(1)); }); }); ({ const Value t109308[] = {Value(0.0), Value(2.0)}; invoke(t109307, NM(74), SITE(72791), t109308, uint32_t(2)); }); }); ({ const Value t109310[] = {Value(function(w7835, "", 1, {}, 2))}; invoke(t109309, NM(16), SITE(72792), t109310, uint32_t(1)); }); })); t109302->push(((up6_55096 > 0.0) ? add(TX(286), ({ const Value t109311[] = {Value((up6_55096 / 1000000.0))}; call(G.r1_244, undefined, t109311, uint32_t(1)); })) : TX(2))); t109302->push((truthy(sh4_55097) ? add(TX(6820), sh4_55097) : TX(2))); Value{t109302}; }); ({ const Value t109313[] = {Value(function(w7836, "", 1, {}, 2))}; invoke(t109312, NM(70), SITE(72793), t109313, uint32_t(1)); }); }); set(self, NM(1313), t109314, SITE(72794)); t109314; });
if (({ double t109315 = (num(t_55094) - num(get(self, NM(123), SITE(72795)))); (t109315 > G.EVERY_240); })) {
{
(void)({ const Value t109316 = self; invoke(t109316, NM(49), SITE(72796), nullptr, uint32_t(0)); });
(void)({ const Value t109317 = self; invoke(t109317, NM(2539), SITE(72797), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1322), SITE(72798)))) {
(void)({ const Value t109318 = self; invoke(t109318, NM(2539), SITE(72799), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8776
Value w7836(const Call& c) { (void)c;     Value q2_55113 = c[0]; 
return Value(!equal(q2_55113, TX(2)));
}
// arch4 11186
Value f8060(double w_56229, double y02_56230, double y12_56231, double r4_56232) { 
Value l_56233 = listed({listed({Value(w_56229), Value(y02_56230)})});
{ double i_56234 = 0.0;
for (; (i_56234 <= 5.0); (i_56234 = (i_56234 + 1.0))) {
{
double a2_56235 = (((i_56234 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111440 = l_56233; ({ const Value t111441[] = {listed({Value(((w_56229 - r4_56232) + (r4_56232 * std::cos(a2_56235)))), Value(((y12_56231 - r4_56232) + (r4_56232 * std::sin(a2_56235))))})}; invoke(t111440, NM(2), SITE(74161), t111441, uint32_t(1)); }); });
}
} }
return ({ const Value t111442 = l_56233; ({ const Value t111443[] = {({ const Value t111446 = ({ const Value t111445 = ({ const Value t111444 = l_56233; invoke(t111444, NM(74), SITE(74162), nullptr, uint32_t(0)); }); invoke(t111445, NM(59), SITE(74163), nullptr, uint32_t(0)); }); ({ const Value t111447[] = {Value(function(w8061, "", 1, {}, 2))}; invoke(t111446, NM(16), SITE(74164), t111447, uint32_t(1)); }); })}; invoke(t111442, NM(358), SITE(74165), t111443, uint32_t(1)); }); });
}
// nose 12001
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56446 = c[0]; 
(void)({ Value t112123 = ({ const Value t112122[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t112122, uint32_t(4)); }); f97(P15_56446, t112123, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t112124 = P15_56446; ({ const Value t112125[] = {TX(143), ({ const Value t112126[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t112126, uint32_t(4)); })}; invoke(t112124, NM(133), SITE(74358), t112125, uint32_t(2)); }); });
Value d_56447 = ({ const Value t112127[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112127, uint32_t(7)); });
(void)({ const Value t112128[] = {P15_56446, d_56447, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t112128, uint32_t(4)); });
(void)({ const Value t112129[] = {P15_56446, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t112129, uint32_t(9)); });
(void)({ const Value t112130 = P15_56446; ({ const Value t112131[] = {d_56447, Value(1.4), TX(116), Value(0.8)}; invoke(t112130, NM(117), SITE(74359), t112131, uint32_t(4)); }); });
(void)({ const Value t112132[] = {P15_56446, ({ const Value t112133[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t112133, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t112132, uint32_t(4)); });
(void)({ const Value t112134 = P15_56446; ({ const Value t112135[] = {({ const Value t112136[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112136, uint32_t(5)); }), TX(119)}; invoke(t112134, NM(116), SITE(74360), t112135, uint32_t(2)); }); });
(void)({ const Value t112137 = P15_56446; ({ const Value t112138[] = {({ const Value t112139[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112139, uint32_t(5)); }), TX(119)}; invoke(t112137, NM(129), SITE(74361), t112138, uint32_t(2)); }); });
(void)({ const Value t112140 = P15_56446; ({ const Value t112141[] = {({ const Value t112142[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t112142, uint32_t(5)); }), TX(119)}; invoke(t112140, NM(116), SITE(74362), t112141, uint32_t(2)); }); });
(void)({ const Value t112143 = P15_56446; ({ const Value t112144[] = {({ const Value t112145[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t112145, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112143, NM(135), SITE(74363), t112144, uint32_t(4)); }); });
(void)({ const Value t112146 = P15_56446; ({ const Value t112147[] = {({ const Value t112148[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t112148, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t112146, NM(129), SITE(74364), t112147, uint32_t(3)); }); });
(void)({ const Value t112149 = P15_56446; ({ const Value t112150[] = {TX(6982), Value(1.4), TX(119), Value(1.0)}; invoke(t112149, NM(128), SITE(74365), t112150, uint32_t(4)); }); });
return undefined;
}
// back 12572
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56565 = c[0]; 
(void)({ const Value t112752 = P15_56565; ({ const Value t112753[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112752, NM(128), SITE(74538), t112753, uint32_t(4)); }); });
(void)({ const Value t112754 = P15_56565; ({ const Value t112755[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112754, NM(117), SITE(74539), t112755, uint32_t(4)); }); });
(void)({ const Value t112756 = P15_56565; ({ const Value t112757[] = {({ const Value t112758[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112758, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112756, NM(117), SITE(74540), t112757, uint32_t(4)); }); });
for (Walk t112759(listed({Value(80.0), Value(116.0), Value(160.0)})); t112759.next();) { Value y_56566 = t112759.now();
(void)({ const Value t112760 = P15_56565; ({ const Value t112761[] = {({ const Value t112762[] = {Value((-50.0)), y_56566, Value((-40.0)), add(y_56566, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112762, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112760, NM(116), SITE(74541), t112761, uint32_t(3)); }); });
}
(void)({ const Value t112763[] = {P15_56565, ({ const Value t112764[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112764, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112763, uint32_t(5)); });
(void)({ const Value t112765[] = {P15_56565, ({ const Value t112766[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112766, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112765, uint32_t(5)); });
(void)({ const Value t112767[] = {P15_56565, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112767, uint32_t(5)); });
(void)({ const Value t112768 = P15_56565; ({ const Value t112769[] = {({ const Value t112770[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112770, uint32_t(5)); }), TX(119)}; invoke(t112768, NM(116), SITE(74542), t112769, uint32_t(2)); }); });
(void)({ const Value t112771[] = {P15_56565, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112771, uint32_t(4)); });
(void)({ const Value t112772 = P15_56565; ({ const Value t112773[] = {TX(144), ({ const Value t112774[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112774, uint32_t(3)); })}; invoke(t112772, NM(133), SITE(74543), t112773, uint32_t(2)); }); });
(void)({ const Value t112775 = P15_56565; ({ const Value t112776[] = {({ const Value t112777[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112777, uint32_t(5)); }), TX(119)}; invoke(t112775, NM(116), SITE(74544), t112776, uint32_t(2)); }); });
(void)({ const Value t112778 = P15_56565; ({ const Value t112779[] = {({ const Value t112780[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112780, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112778, NM(127), SITE(74545), t112779, uint32_t(4)); }); });
(void)({ const Value t112781 = P15_56565; ({ const Value t112782[] = {({ const Value t112783[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112783, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112781, NM(129), SITE(74546), t112782, uint32_t(2)); }); });
(void)({ const Value t112784 = P15_56565; ({ const Value t112785[] = {({ const Value t112786[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112786, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112784, NM(116), SITE(74547), t112785, uint32_t(3)); }); });
(void)({ const Value t112787[] = {P15_56565, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7267, undefined, t112787, uint32_t(4)); });
(void)({ const Value t112788[] = {P15_56565, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112788, uint32_t(4)); });
return undefined;
}
// nose 12642
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56571 = c[0]; 
(void)({ const Value t112865 = P15_56571; ({ const Value t112866[] = {({ const Value t112867[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112867, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112865, NM(116), SITE(74571), t112866, uint32_t(3)); }); });
(void)({ const Value t112868[] = {P15_56571, ({ const Value t112869[] = {G.BOXC_502}; call(G.shell_450, undefined, t112869, uint32_t(1)); }), Value(function(w8182, "", 0, {P15_56571}, 2))}; call(G.inside3_452, undefined, t112868, uint32_t(3)); });
Value c2_56572 = ({ const Value t112870[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112870, uint32_t(10)); });
(void)({ const Value t112871 = P15_56571; ({ const Value t112872[] = {c2_56572}; invoke(t112871, NM(116), SITE(74572), t112872, uint32_t(1)); }); });
(void)({ const Value t112873 = P15_56571; ({ const Value t112874[] = {c2_56572, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112873, NM(127), SITE(74573), t112874, uint32_t(4)); }); });
(void)({ const Value t112875 = P15_56571; ({ const Value t112876[] = {c2_56572, Value(0.6), TX(123), Value(0.6)}; invoke(t112875, NM(117), SITE(74574), t112876, uint32_t(4)); }); });
(void)({ const Value t112877[] = {P15_56571, ({ const Value t112878[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112878, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112877, uint32_t(5)); });
(void)f115(P15_56571, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112879 = P15_56571; ({ const Value t112880[] = {({ const Value t112881[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112881, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112879, NM(127), SITE(74575), t112880, uint32_t(4)); }); });
(void)({ const Value t112882 = P15_56571; ({ const Value t112883[] = {({ const Value t112884[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112884, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112882, NM(117), SITE(74576), t112883, uint32_t(4)); }); });
Value d_56573 = ({ const Value t112885[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112885, uint32_t(5)); });
(void)({ const Value t112886[] = {P15_56571, d_56573, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112886, uint32_t(4)); });
(void)({ const Value t112887[] = {P15_56571, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112887, uint32_t(9)); });
(void)({ Value t112889 = ({ const Value t112888[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112888, uint32_t(5)); }); f97(P15_56571, t112889, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112890 = P15_56571; ({ const Value t112891[] = {TX(143), ({ const Value t112892[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112892, uint32_t(5)); })}; invoke(t112890, NM(133), SITE(74577), t112891, uint32_t(2)); }); });
(void)({ const Value t112893[] = {P15_56571, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7266, undefined, t112893, uint32_t(7)); });
(void)({ const Value t112894 = P15_56571; ({ const Value t112895[] = {TX(7024), Value(3.6), TX(119), Value(1.0)}; invoke(t112894, NM(117), SITE(74578), t112895, uint32_t(4)); }); });
for (Walk t112896(listed({Value(24.0)})); t112896.next();) { Value x_56574 = t112896.now();
(void)({ const Value t112897 = P15_56571; ({ const Value t112898[] = {glue({TX(89), x_56574, TX(7025), x_56574, TX(7026)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112897, NM(128), SITE(74579), t112898, uint32_t(4)); }); });
}
(void)({ const Value t112899[] = {P15_56571, Value(78.0), TX(121)}; call(G.plate_7267, undefined, t112899, uint32_t(3)); });
(void)({ const Value t112900 = P15_56571; ({ const Value t112901[] = {({ const Value t112902[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112902, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112900, NM(129), SITE(74580), t112901, uint32_t(3)); }); });
return undefined;
}
// nose 13397
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56683 = c[0]; 
(void)({ Value t113736 = ({ const Value t113735[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113735, uint32_t(4)); }); f97(P15_56683, t113736, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113737 = P15_56683; ({ const Value t113738[] = {({ const Value t113739[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113739, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113737, NM(128), SITE(74814), t113738, uint32_t(4)); }); });
(void)({ const Value t113740 = P15_56683; ({ const Value t113741[] = {TX(143), ({ const Value t113742[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113742, uint32_t(4)); })}; invoke(t113740, NM(133), SITE(74815), t113741, uint32_t(2)); }); });
Value d_56684 = ({ const Value t113743[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113743, uint32_t(7)); });
(void)({ const Value t113744[] = {P15_56683, d_56684, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113744, uint32_t(4)); });
(void)({ const Value t113745[] = {P15_56683, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113745, uint32_t(9)); });
(void)({ const Value t113746 = P15_56683; ({ const Value t113747[] = {d_56684, Value(1.1), TX(116), Value(0.8)}; invoke(t113746, NM(117), SITE(74816), t113747, uint32_t(4)); }); });
(void)({ const Value t113748[] = {P15_56683, ({ const Value t113749[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113749, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113748, uint32_t(4)); });
(void)({ const Value t113750 = P15_56683; ({ const Value t113751[] = {({ const Value t113752[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113752, uint32_t(4)); }), TX(70)}; invoke(t113750, NM(129), SITE(74817), t113751, uint32_t(2)); }); });
(void)f107(P15_56683, 68.0, 36.0, 3.6);
return undefined;
}
// first 14388
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56867 = c[0]; 
(void)({ const Value t114581[] = {P15_56867, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114581, uint32_t(4)); });
return undefined;
}
// function 14768
Value w8347(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56946 = c.fn->held_()[0];   
return ({ const Value t115071 = P15_56946; ({ const Value t115072[] = {({ const Value t115073[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t115073, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t115071, NM(129), SITE(75224), t115072, uint32_t(3)); }); });
}
// rgb3 14974
Value w8360(const Call& c) { (void)c;     Value s2_57005 = c[0]; 
return ({ const Value t115304 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115305[] = {Value(function(w8361, "", 1, {s2_57005}, 2))}; invoke(t115304, NM(16), SITE(75305), t115305, uint32_t(1)); }); });
}
// bars2 14991
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57017 = c[0]; Value y_57018 = c[1]; Value w_57019 = c[2]; Value t115335 = c[3]; if (t115335.undef()) t115335 = Value(118.0); Value m3_57020 = t115335; 
(void)({ const Value t115336 = P15_57017; ({ const Value t115337[] = {glue({TX(89), Value((-num(w_57019))), TX(1), y_57018, TX(7164), Value((num(y_57018) - 3.0)), TX(7165), Value((num(y_57018) - 3.0)), TX(69), w_57019, TX(1), y_57018}), Value(3.0), TX(119), Value(1.0)}; invoke(t115336, NM(117), SITE(75328), t115337, uint32_t(4)); }); });
if (truthy(m3_57020)) {
{
(void)({ const Value t115338 = P15_57017; ({ const Value t115339[] = {glue({TX(89), Value((num(w_57019) * 0.74)), TX(1), y_57018, TX(69), Value((num(w_57019) * 0.92)), TX(1), Value((num(m3_57020) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t115338, NM(128), SITE(75329), t115339, uint32_t(4)); }); });
(void)({ const Value t115340 = P15_57017; ({ const Value t115341[] = {({ const Value t115342[] = {Value((num(w_57019) * 0.98)), m3_57020, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t115342, uint32_t(4)); }), TX(119)}; invoke(t115340, NM(129), SITE(75330), t115341, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15348
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57073 = c[0]; 
Value c2_57074 = ({ const Value t115867[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115867, uint32_t(6)); });
(void)({ const Value t115868 = P15_57073; ({ const Value t115869[] = {({ const Value t115870[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115870, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115868, NM(116), SITE(75553), t115869, uint32_t(2)); }); });
(void)({ const Value t115871 = P15_57073; ({ const Value t115872[] = {c2_57074, TX(120)}; invoke(t115871, NM(116), SITE(75554), t115872, uint32_t(2)); }); });
(void)({ const Value t115873 = P15_57073; ({ const Value t115874[] = {c2_57074, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115873, NM(127), SITE(75555), t115874, uint32_t(4)); }); });
(void)({ const Value t115875 = P15_57073; ({ const Value t115876[] = {c2_57074, Value(0.6), TX(123), Value(0.7)}; invoke(t115875, NM(117), SITE(75556), t115876, uint32_t(4)); }); });
(void)f115(P15_57073, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_57075 = ({ const Value t115877[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115877, uint32_t(7)); });
(void)({ const Value t115878 = P15_57073; ({ const Value t115879[] = {h4_57075, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115878, NM(127), SITE(75557), t115879, uint32_t(4)); }); });
(void)({ const Value t115880 = P15_57073; ({ const Value t115881[] = {h4_57075, Value(0.5), TX(123), Value(0.6)}; invoke(t115880, NM(117), SITE(75558), t115881, uint32_t(4)); }); });
(void)({ Value t115883 = ({ const Value t115882[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115882, uint32_t(4)); }); f97(P15_57073, t115883, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115884 = P15_57073; ({ const Value t115885[] = {TX(143), ({ const Value t115886[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115886, uint32_t(4)); })}; invoke(t115884, NM(133), SITE(75559), t115885, uint32_t(2)); }); });
Value g_57076 = ({ const Value t115887[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115887, uint32_t(5)); });
(void)({ const Value t115888[] = {P15_57073, g_57076, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115888, uint32_t(4)); });
(void)({ const Value t115889[] = {P15_57073, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115889, uint32_t(9)); });
(void)({ const Value t115890 = P15_57073; ({ const Value t115891[] = {g_57076, Value(1.0), TX(116), Value(0.9)}; invoke(t115890, NM(117), SITE(75560), t115891, uint32_t(4)); }); });
(void)({ const Value t115892[] = {P15_57073, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7266, undefined, t115892, uint32_t(6)); });
(void)({ const Value t115893[] = {P15_57073, Value(48.0), TX(53)}; call(G.plate_7267, undefined, t115893, uint32_t(3)); });
(void)({ const Value t115894 = P15_57073; ({ const Value t115895[] = {({ const Value t115896[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115896, uint32_t(5)); }), TX(165)}; invoke(t115894, NM(116), SITE(75561), t115895, uint32_t(2)); }); });
(void)({ const Value t115897 = P15_57073; ({ const Value t115898[] = {({ const Value t115899[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115899, uint32_t(5)); }), TX(120)}; invoke(t115897, NM(116), SITE(75562), t115898, uint32_t(2)); }); });
return undefined;
}
// rear 17474
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57548 = c[0]; 
Value T6_57549 = ({ const Value t119332[] = {({ const Value t119333 = G.S1_588; ({ const Value t119334[] = {Value(3.0)}; invoke(t119333, NM(74), SITE(76701), t119334, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119332, uint32_t(2)); }); Value Q6_57550 = ({ const Value t119335[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119335, uint32_t(5)); });
(void)({ const Value t119336 = P15_57548; ({ const Value t119337[] = {({ const Value t119338[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119338, uint32_t(2)); }), TX(70)}; invoke(t119336, NM(116), SITE(76702), t119337, uint32_t(2)); }); });
(void)({ const Value t119339 = P15_57548; ({ const Value t119340[] = {({ const Value t119341[] = {TX(7827)}; call(G.m_577, undefined, t119341, uint32_t(1)); }), TX(119)}; invoke(t119339, NM(116), SITE(76703), t119340, uint32_t(2)); }); });
(void)({ const Value t119342 = P15_57548; ({ const Value t119343[] = {({ const Value t119344[] = {TX(7828)}; call(G.m_577, undefined, t119344, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119342, NM(116), SITE(76704), t119343, uint32_t(2)); }); });
(void)({ const Value t119345 = P15_57548; ({ const Value t119346[] = {({ const Value t119347[] = {TX(7828)}; call(G.m_577, undefined, t119347, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119345, NM(127), SITE(76705), t119346, uint32_t(4)); }); });
(void)({ const Value t119348 = P15_57548; ({ const Value t119349[] = {({ const Value t119350[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119350, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119348, NM(116), SITE(76706), t119349, uint32_t(2)); }); });
(void)({ const Value t119351 = P15_57548; ({ const Value t119352[] = {({ const Value t119353[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119353, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119351, NM(127), SITE(76707), t119352, uint32_t(4)); }); });
(void)({ const Value t119354 = P15_57548; ({ const Value t119355[] = {({ const Value t119356[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119356, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119354, NM(117), SITE(76708), t119355, uint32_t(4)); }); });
{ double i_57554 = 0.0;
for (; (i_57554 < 10.0); (i_57554 = (i_57554 + 1.0))) {
(void)({ const Value t119358 = P15_57548; ({ const Value t119359[] = {({ const Value t119360[] = {Value((std::cos((i_57554 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57554 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119360, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119358, NM(116), SITE(76709), t119359, uint32_t(3)); }); });
} }
(void)({ const Value t119361 = P15_57548; ({ const Value t119362[] = {Q6_57550, TX(154)}; invoke(t119361, NM(129), SITE(76710), t119362, uint32_t(2)); }); });
(void)({ const Value t119363 = P15_57548; ({ const Value t119364[] = {Q6_57550, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119363, NM(135), SITE(76711), t119364, uint32_t(4)); }); });
(void)({ const Value t119365 = P15_57548; ({ const Value t119366[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119365, NM(128), SITE(76712), t119366, uint32_t(4)); }); });
(void)({ const Value t119367 = P15_57548; ({ const Value t119368[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119367, NM(128), SITE(76713), t119368, uint32_t(4)); }); });
(void)({ const Value t119369 = P15_57548; ({ const Value t119370[] = {({ const Value t119371[] = {TX(7831)}; call(G.s_576, undefined, t119371, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119369, NM(129), SITE(76714), t119370, uint32_t(2)); }); });
(void)({ const Value t119372 = P15_57548; ({ const Value t119373[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119372, NM(128), SITE(76715), t119373, uint32_t(4)); }); });
(void)({ const Value t119374 = P15_57548; ({ const Value t119375[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119374, NM(128), SITE(76716), t119375, uint32_t(4)); }); });
(void)({ const Value t119376 = P15_57548; ({ const Value t119377[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119376, NM(117), SITE(76717), t119377, uint32_t(4)); }); });
(void)({ const Value t119378 = P15_57548; ({ const Value t119379[] = {({ const Value t119380[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119380, uint32_t(5)); }), TX(70)}; invoke(t119378, NM(129), SITE(76718), t119379, uint32_t(2)); }); });
(void)({ const Value t119381 = P15_57548; ({ const Value t119382[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119381, NM(128), SITE(76719), t119382, uint32_t(4)); }); });
(void)({ const Value t119383 = P15_57548; ({ const Value t119384[] = {T6_57549}; invoke(t119383, NM(116), SITE(76720), t119384, uint32_t(1)); }); });
(void)({ const Value t119385[] = {P15_57548, T6_57549, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119385, uint32_t(6)); });
(void)({ const Value t119386 = P15_57548; ({ const Value t119387[] = {({ const Value t119388[] = {TX(7836)}; call(G.s_576, undefined, t119388, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119386, NM(135), SITE(76721), t119387, uint32_t(4)); }); });
(void)({ const Value t119389 = P15_57548; ({ const Value t119390[] = {({ const Value t119391[] = {TX(7837)}; call(G.s_576, undefined, t119391, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119389, NM(135), SITE(76722), t119390, uint32_t(4)); }); });
Value W9_57551 = ({ const Value t119392[] = {TX(7838)}; call(G.m_577, undefined, t119392, uint32_t(1)); }); Value V5_57552 = ({ const Value t119393[] = {TX(7839)}; call(G.m_577, undefined, t119393, uint32_t(1)); });
(void)({ const Value t119394 = P15_57548; ({ const Value t119395[] = {W9_57551, TX(70)}; invoke(t119394, NM(116), SITE(76723), t119395, uint32_t(2)); }); });
(void)({ const Value t119396 = P15_57548; ({ const Value t119397[] = {V5_57552, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119396, NM(127), SITE(76724), t119397, uint32_t(4)); }); });
(void)({ const Value t119398 = P15_57548; ({ const Value t119399[] = {W9_57551, Value(0.4), TX(123), Value(0.7)}; invoke(t119398, NM(117), SITE(76725), t119399, uint32_t(4)); }); });
(void)({ const Value t119400 = P15_57548; ({ const Value t119401[] = {({ const Value t119402[] = {TX(7840)}; call(G.s_576, undefined, t119402, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119400, NM(117), SITE(76726), t119401, uint32_t(4)); }); });
(void)({ const Value t119403[] = {P15_57548, T6_57549, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119403, uint32_t(6)); });
(void)({ const Value t119404[] = {P15_57548, T6_57549, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119404, uint32_t(6)); });
Value L5_57553 = ({ const Value t119405[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119405, uint32_t(4)); });
(void)({ const Value t119406 = P15_57548; ({ const Value t119407[] = {L5_57553, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119406, NM(127), SITE(76727), t119407, uint32_t(4)); }); });
(void)({ const Value t119408 = P15_57548; ({ const Value t119409[] = {L5_57553, Value(0.7), TX(281), Value(0.8)}; invoke(t119408, NM(117), SITE(76728), t119409, uint32_t(4)); }); });
(void)({ const Value t119410 = P15_57548; ({ const Value t119411[] = {({ const Value t119412[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119412, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119410, NM(117), SITE(76729), t119411, uint32_t(4)); }); });
(void)({ const Value t119413 = P15_57548; ({ const Value t119414[] = {({ const Value t119415[] = {TX(7841)}; call(G.m_577, undefined, t119415, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119413, NM(127), SITE(76730), t119414, uint32_t(4)); }); });
(void)({ const Value t119416 = P15_57548; ({ const Value t119417[] = {({ const Value t119418[] = {TX(7842)}; call(G.s_576, undefined, t119418, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119416, NM(117), SITE(76731), t119417, uint32_t(4)); }); });
if (!truthy(get(get(P15_57548, NM(171), SITE(76732)), NM(1194), SITE(76733)))) {
{
Value C7_57555 = ({ const Value t119419[] = {TX(7843)}; call(G.m_577, undefined, t119419, uint32_t(1)); });
(void)({ const Value t119420 = P15_57548; ({ const Value t119421[] = {C7_57555, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119420, NM(116), SITE(76734), t119421, uint32_t(2)); }); });
(void)({ const Value t119422 = P15_57548; ({ const Value t119423[] = {C7_57555, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119422, NM(127), SITE(76735), t119423, uint32_t(4)); }); });
(void)({ const Value t119424 = P15_57548; ({ const Value t119425[] = {C7_57555, Value(0.4), TX(70), Value(0.8)}; invoke(t119424, NM(117), SITE(76736), t119425, uint32_t(4)); }); });
(void)({ const Value t119426 = P15_57548; ({ const Value t119427[] = {({ const Value t119428[] = {TX(7844)}; call(G.s_576, undefined, t119428, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119426, NM(117), SITE(76737), t119427, uint32_t(4)); }); });
(void)({ const Value t119429 = P15_57548; ({ const Value t119430[] = {({ const Value t119431[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119431, uint32_t(5)); }), TX(59)}; invoke(t119429, NM(116), SITE(76738), t119430, uint32_t(2)); }); });
(void)({ const Value t119432 = P15_57548; ({ const Value t119433[] = {({ const Value t119434[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119434, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119432, NM(127), SITE(76739), t119433, uint32_t(4)); }); });
(void)({ const Value t119435 = P15_57548; ({ const Value t119436[] = {({ const Value t119437[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119437, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119435, NM(117), SITE(76740), t119436, uint32_t(4)); }); });
}
}
(void)({ const Value t119438 = P15_57548; ({ const Value t119439[] = {({ const Value t119440[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119440, uint32_t(3)); }), TX(116)}; invoke(t119438, NM(129), SITE(76741), t119439, uint32_t(2)); }); });
(void)({ const Value t119441 = P15_57548; ({ const Value t119442[] = {({ const Value t119443[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119443, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119441, NM(128), SITE(76742), t119442, uint32_t(4)); }); });
(void)({ const Value t119444 = P15_57548; ({ const Value t119445[] = {TX(60), ({ const Value t119446[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119446, uint32_t(3)); })}; invoke(t119444, NM(133), SITE(76743), t119445, uint32_t(2)); }); });
(void)({ const Value t119447 = P15_57548; ({ const Value t119448[] = {({ const Value t119449[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119449, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119447, NM(128), SITE(76744), t119448, uint32_t(4)); }); });
return undefined;
}
// HAND 19714
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57920 = c[0]; 
Value d_57921 = ({ const Value t121405[] = {({ const Value t121406[] = {get(a2_57920, NM(183), SITE(77463)), get(a2_57920, NM(2893), SITE(77464))}; call(G.sub_627, undefined, t121406, uint32_t(2)); })}; call(G.unit2_630, undefined, t121405, uint32_t(1)); });
return listed({({ const Value t121407[] = {({ const Value t121408[] = {get(a2_57920, NM(547), SITE(77465)), get(a2_57920, NM(2893), SITE(77466)), Value(0.8)}; call(G.at2_635, undefined, t121408, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121407, uint32_t(3)); }), ({ const Value t121409[] = {get(a2_57920, NM(2893), SITE(77467)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121409, uint32_t(3)); }), ({ const Value t121410[] = {({ const Value t121411[] = {get(a2_57920, NM(183), SITE(77468)), d_57921, Value((-2.6))}; call(G.add_626, undefined, t121411, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121410, uint32_t(3)); }), ({ const Value t121412[] = {({ const Value t121413[] = {get(a2_57920, NM(183), SITE(77469)), d_57921, Value(1.2)}; call(G.add_626, undefined, t121413, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121412, uint32_t(3)); }), ({ const Value t121414[] = {({ const Value t121415[] = {get(a2_57920, NM(183), SITE(77470)), d_57921, Value(3.4)}; call(G.add_626, undefined, t121415, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121414, uint32_t(3)); })});
}
// function 23994
Value w8666(const Call& c) { (void)c;     Value q2_58204 = c[0]; 
Value n3_58205 = ({ const Value t122004 = ({ const Value t122003 = ({ const Value t122001 = q2_58204; ({ const Value t122002[] = {regex(TX(256), "g")}; invoke(t122001, NM(309), SITE(77838), t122002, uint32_t(1)); }); }); truthy(t122003) ? t122003 : Value(array()); }); ({ const Value t122005[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t122004, NM(16), SITE(77839), t122005, uint32_t(1)); }); }); Value x_58206 = ({ const Value t122006 = n3_58205; ({ const Value t122007[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t122006, NM(16), SITE(77840), t122007, uint32_t(1)); }); }); Value y_58207 = ({ const Value t122008 = n3_58205; ({ const Value t122009[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t122008, NM(16), SITE(77841), t122009, uint32_t(1)); }); });
return listed({({ const Value t122010 = global(NM(14), SITE(77842)); ({ Arr* t122011 = array(1); spread(t122011, x_58206); const Value t122011r = invoke(t122010, NM(134), SITE(77843), t122011->a, uint32_t(t122011->n)); keep(t122011); t122011r; }); }), ({ const Value t122012 = global(NM(14), SITE(77844)); ({ Arr* t122013 = array(1); spread(t122013, y_58207); const Value t122013r = invoke(t122012, NM(134), SITE(77845), t122013->a, uint32_t(t122013->n)); keep(t122013); t122013r; }); }), ({ const Value t122014 = global(NM(14), SITE(77846)); ({ Arr* t122015 = array(1); spread(t122015, x_58206); const Value t122015r = invoke(t122014, NM(130), SITE(77847), t122015->a, uint32_t(t122015->n)); keep(t122015); t122015r; }); }), ({ const Value t122016 = global(NM(14), SITE(77848)); ({ Arr* t122017 = array(1); spread(t122017, y_58207); const Value t122017r = invoke(t122016, NM(130), SITE(77849), t122017->a, uint32_t(t122017->n)); keep(t122017); t122017r; }); })});
}
// t 24044
Value f8697(double f3_58271, double o_58272, double r4_58273, Value a2_58263, double ux_58268, double uy_58269) { 
return ({ const Value t122184 = ({ const Value t122182 = listed({Value((num(add(element(get(a2_58263, NM(183), SITE(77931)), 0.0), Value((ux_58268 * f3_58271)))) - (uy_58269 * o_58272))), add(add(element(get(a2_58263, NM(183), SITE(77932)), 1.0), Value((uy_58269 * f3_58271))), Value((ux_58268 * o_58272))), Value(r4_58273)}); ({ const Value t122183[] = {Value(function(w8698, "", 1, {}, 2))}; invoke(t122182, NM(16), SITE(77933), t122183, uint32_t(1)); }); }); invoke(t122184, NM(17), SITE(77934), nullptr, uint32_t(0)); });
}
// R 25399
Value w8703(const Call& c) { (void)c;     Value n3_58284 = c[0]; 
return Value((Jround((num(n3_58284) * 100.0)) / 100.0));
}
// vent2 25478
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58397 = c[0]; Value x_58398 = c[1]; Value y_58399 = c[2]; Value w_58400 = c[3]; Value h4_58401 = c[4]; Value t122349 = c[5]; if (t122349.undef()) t122349 = Value(3.0); Value n3_58402 = t122349; Value t122350 = c[6]; if (t122350.undef()) t122350 = Value(1.0); Value m3_58403 = t122350; 
(void)({ const Value t122351 = P15_58397; ({ const Value t122352[] = {({ const Value t122353[] = {x_58398, y_58399, w_58400, h4_58401, Value(0.8)}; call(G.box4_742, undefined, t122353, uint32_t(5)); }), TX(70)}; invoke(t122351, NM(116), SITE(77972), t122352, uint32_t(2)); }); });
(void)({ const Value t122354 = P15_58397; ({ const Value t122355[] = {({ const Value t122356[] = {x_58398, y_58399, w_58400, h4_58401, Value(0.8)}; call(G.box4_742, undefined, t122356, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122354, NM(117), SITE(77973), t122355, uint32_t(4)); }); });
{ double i_58404 = 1.0;
for (; less(Value(i_58404), n3_58402, 2); (i_58404 = (i_58404 + 1.0))) {
(void)({ const Value t122358 = P15_58397; ({ const Value t122359[] = {glue({TX(89), add(x_58398, Value(0.6)), TX(1), ({ const Value t122360[] = {add(y_58399, Value(({ double t122361 = (num(h4_58401) * i_58404); (t122361 / num(add(n3_58402, Value(1.0)))); })))}; call(G.R_733, undefined, t122360, uint32_t(1)); }), TX(2726), Value((num(w_58400) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122358, NM(117), SITE(77974), t122359, uint32_t(4)); }); });
} }
{ double i_58405 = 1.0;
for (; less(Value(i_58405), m3_58403, 2); (i_58405 = (i_58405 + 1.0))) {
(void)({ const Value t122363 = P15_58397; ({ const Value t122364[] = {glue({TX(89), ({ const Value t122365[] = {add(x_58398, Value(({ double t122366 = (num(w_58400) * i_58405); (t122366 / num(add(m3_58403, Value(1.0)))); })))}; call(G.R_733, undefined, t122365, uint32_t(1)); }), TX(1), add(y_58399, Value(0.6)), TX(2727), Value((num(h4_58401) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122363, NM(117), SITE(77975), t122364, uint32_t(4)); }); });
} }
return undefined;
}
// front 34303
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60510 = c[0]; 
(void)({ const Value t137536 = P15_60510; ({ const Value t137537[] = {({ const Value t137538[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137538, uint32_t(4)); }), TX(70)}; invoke(t137536, NM(116), SITE(83592), t137537, uint32_t(2)); }); });
(void)({ const Value t137539 = P15_60510; ({ const Value t137540[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137539, NM(150), SITE(83593), t137540, uint32_t(3)); }); });
(void)({ const Value t137541[] = {P15_60510, ({ const Value t137542[] = {G.E54f_901}; call(G.half_737, undefined, t137542, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137541, uint32_t(6)); });
Value T6_60511 = ({ const Value t137543[] = {TX(11081)}; call(G.half_737, undefined, t137543, uint32_t(1)); });
(void)({ const Value t137544 = P15_60510; ({ const Value t137545[] = {T6_60511, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137544, NM(116), SITE(83594), t137545, uint32_t(2)); }); });
(void)({ const Value t137546 = P15_60510; ({ const Value t137547[] = {T6_60511, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137546, NM(127), SITE(83595), t137547, uint32_t(4)); }); });
(void)({ const Value t137548[] = {P15_60510, ({ const Value t137549[] = {TX(11082)}; call(G.half_737, undefined, t137549, uint32_t(1)); }), ({ const Value t137550[] = {TX(11083)}; call(G.half_737, undefined, t137550, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137548, uint32_t(5)); });
(void)({ const Value t137551 = P15_60510; ({ const Value t137552[] = {({ const Value t137553[] = {TX(11084)}; call(G.run2_740, undefined, t137553, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137551, NM(117), SITE(83596), t137552, uint32_t(4)); }); });
(void)({ const Value t137554 = P15_60510; ({ const Value t137555[] = {({ const Value t137556[] = {TX(11085)}; call(G.run2_740, undefined, t137556, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137554, NM(117), SITE(83597), t137555, uint32_t(4)); }); });
(void)({ const Value t137557 = P15_60510; ({ const Value t137558[] = {({ const Value t137559[] = {TX(11086)}; call(G.half_737, undefined, t137559, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137557, NM(127), SITE(83598), t137558, uint32_t(4)); }); });
(void)({ const Value t137560 = P15_60510; ({ const Value t137561[] = {({ const Value t137562[] = {TX(11087)}; call(G.shut_739, undefined, t137562, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137560, NM(135), SITE(83599), t137561, uint32_t(4)); }); });
(void)({ const Value t137563 = P15_60510; ({ const Value t137564[] = {({ const Value t137565[] = {TX(11088)}; call(G.arch_738, undefined, t137565, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137563, NM(117), SITE(83600), t137564, uint32_t(4)); }); });
(void)({ const Value t137566 = P15_60510; ({ const Value t137567[] = {({ const Value t137568[] = {TX(11089)}; call(G.run2_740, undefined, t137568, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137566, NM(128), SITE(83601), t137567, uint32_t(4)); }); });
Value lid6_60512 = ({ const Value t137569[] = {TX(11090)}; call(G.shut_739, undefined, t137569, uint32_t(1)); });
if (truthy(({ const Value t137570[] = {P15_60510}; call(G.LIT2_752, undefined, t137570, uint32_t(1)); }))) {
{
(void)({ const Value t137571 = P15_60510; ({ const Value t137572[] = {({ const Value t137573[] = {TX(11091)}; call(G.shut_739, undefined, t137573, uint32_t(1)); }), TX(70)}; invoke(t137571, NM(129), SITE(83602), t137572, uint32_t(2)); }); });
(void)({ const Value t137574 = P15_60510; ({ const Value t137575[] = {({ const Value t137576[] = {TX(11092)}; call(G.shut_739, undefined, t137576, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137574, NM(135), SITE(83603), t137575, uint32_t(4)); }); });
for (Walk t137577(listed({Value(49.6), Value(63.0)})); t137577.next();) { Value x_60515 = t137577.now();
{
(void)({ const Value t137578 = P15_60510; ({ const Value t137579[] = {({ const Value t137580[] = {x_60515, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137580, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137578, NM(129), SITE(83604), t137579, uint32_t(2)); }); });
(void)({ const Value t137581 = P15_60510; ({ const Value t137582[] = {TX(117), ({ const Value t137583[] = {x_60515, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137583, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137581, NM(133), SITE(83605), t137582, uint32_t(3)); }); });
}
}
(void)({ const Value t137584 = P15_60510; ({ const Value t137585[] = {({ const Value t137586[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137586, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137584, NM(128), SITE(83606), t137585, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137587 = P15_60510; ({ const Value t137588[] = {lid6_60512, Value(0.45), TX(123), Value(0.8)}; invoke(t137587, NM(128), SITE(83607), t137588, uint32_t(4)); }); });
(void)({ const Value t137589 = P15_60510; ({ const Value t137590[] = {lid6_60512, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137589, NM(135), SITE(83608), t137590, uint32_t(4)); }); });
(void)({ Value t137592; t137592 = ({ const Value t137593 = get(get(P15_60510, NM(171), SITE(83609)), NM(717), SITE(83610)); if (t137593.none()) goto L137591; ({ const Value t137594[] = {made(SHAPE(1463), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137593, NM(2), SITE(83611), t137594, uint32_t(1)); }); }); L137591: t137592; });
}
}
(void)({ const Value t137595 = P15_60510; ({ const Value t137596[] = {({ const Value t137597[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137597, uint32_t(4)); }), TX(70)}; invoke(t137595, NM(129), SITE(83612), t137596, uint32_t(2)); }); });
Value L5_60513 = ({ const Value t137598[] = {TX(11093)}; call(G.shut_739, undefined, t137598, uint32_t(1)); });
(void)({ const Value t137599 = P15_60510; ({ const Value t137600[] = {L5_60513, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137599, NM(129), SITE(83613), t137600, uint32_t(2)); }); });
(void)({ const Value t137601 = P15_60510; ({ const Value t137602[] = {TX(7020), ({ const Value t137603[] = {TX(11094)}; call(G.shut_739, undefined, t137603, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137601, NM(133), SITE(83614), t137602, uint32_t(3)); }); });
(void)({ const Value t137604 = P15_60510; ({ const Value t137605[] = {TX(143), ({ const Value t137606[] = {TX(11095)}; call(G.shut_739, undefined, t137606, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137604, NM(133), SITE(83615), t137605, uint32_t(3)); }); });
{ double x_60516 = 45.0;
for (; (x_60516 < 74.0); (void)(x_60516 = (x_60516 + 3.0))) {
(void)({ const Value t137608 = P15_60510; ({ const Value t137609[] = {glue({TX(89), Value(x_60516), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137608, NM(128), SITE(83616), t137609, uint32_t(4)); }); });
} }
(void)({ const Value t137610 = P15_60510; ({ const Value t137611[] = {L5_60513, Value(0.4), TX(123), Value(0.85)}; invoke(t137610, NM(128), SITE(83617), t137611, uint32_t(4)); }); });
(void)({ const Value t137612 = P15_60510; ({ const Value t137613[] = {({ const Value t137614[] = {TX(11097)}; call(G.half_737, undefined, t137614, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137612, NM(127), SITE(83618), t137613, uint32_t(4)); }); });
(void)({ const Value t137615 = P15_60510; ({ const Value t137616[] = {({ const Value t137617[] = {TX(11098)}; call(G.arch_738, undefined, t137617, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137615, NM(117), SITE(83619), t137616, uint32_t(4)); }); });
(void)({ const Value t137618 = P15_60510; ({ const Value t137619[] = {({ const Value t137620[] = {TX(11099)}; call(G.half_737, undefined, t137620, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137618, NM(127), SITE(83620), t137619, uint32_t(4)); }); });
(void)({ const Value t137621 = P15_60510; ({ const Value t137622[] = {({ const Value t137623[] = {TX(11100)}; call(G.half_737, undefined, t137623, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137621, NM(116), SITE(83621), t137622, uint32_t(2)); }); });
for (Walk t137624(listed({Value(26.6), Value(31.0)})); t137624.next();) { Value y_60517 = t137624.now();
(void)({ const Value t137625 = P15_60510; ({ const Value t137626[] = {glue({TX(9702), y_60517, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137625, NM(117), SITE(83622), t137626, uint32_t(4)); }); });
}
(void)({ const Value t137627 = P15_60510; ({ const Value t137628[] = {({ const Value t137629[] = {TX(11100)}; call(G.half_737, undefined, t137629, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137627, NM(117), SITE(83623), t137628, uint32_t(4)); }); });
(void)({ const Value t137630 = P15_60510; ({ const Value t137631[] = {({ const Value t137632[] = {TX(11102)}; call(G.shut_739, undefined, t137632, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137630, NM(129), SITE(83624), t137631, uint32_t(2)); }); });
(void)({ const Value t137633 = P15_60510; ({ const Value t137634[] = {({ const Value t137635[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137635, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137633, NM(129), SITE(83625), t137634, uint32_t(2)); }); });
{ double x_60518 = 46.0;
for (; (x_60518 < 58.0); (void)(x_60518 = (x_60518 + 2.6))) {
(void)({ const Value t137637 = P15_60510; ({ const Value t137638[] = {glue({TX(89), Value(x_60518), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137637, NM(128), SITE(83626), t137638, uint32_t(4)); }); });
} }
(void)({ const Value t137639 = P15_60510; ({ const Value t137640[] = {({ const Value t137641[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137641, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137639, NM(128), SITE(83627), t137640, uint32_t(4)); }); });
Value lip_60514 = ({ const Value t137642[] = {TX(11104)}; call(G.half_737, undefined, t137642, uint32_t(1)); });
(void)({ const Value t137643 = P15_60510; ({ const Value t137644[] = {lip_60514, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137643, NM(116), SITE(83628), t137644, uint32_t(2)); }); });
(void)({ const Value t137645 = P15_60510; ({ const Value t137646[] = {lip_60514, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137645, NM(127), SITE(83629), t137646, uint32_t(4)); }); });
(void)({ const Value t137647 = P15_60510; ({ const Value t137648[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137647, NM(136), SITE(83630), t137648, uint32_t(4)); }); });
(void)({ const Value t137649 = P15_60510; ({ const Value t137650[] = {({ const Value t137651[] = {TX(11105)}; call(G.run2_740, undefined, t137651, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137649, NM(128), SITE(83631), t137650, uint32_t(4)); }); });
return undefined;
}
// function 34446
Value w9115(const Call& c) { (void)c;   const Value h4_60556 = c.fn->held_()[0];  Value n3_60557 = c[0]; 
return ({ const Value t137807[] = {({ const Value t137808 = h4_60556; ({ const Value t137809[] = {n3_60557, add(n3_60557, Value(2.0))}; invoke(t137808, NM(74), SITE(83690), t137809, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83689)), undefined, t137807, uint32_t(2)); });
}
// draw 35364
Value w9182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60983 = c[0]; Value L5_60984 = c[1]; Value X_60985 = c[2]; 
const Value t139441 = listOf(({ const Value t139440[] = {P15_60983, L5_60984, X_60985, made(SHAPE(1479), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139440, uint32_t(4)); })); Value x_60986 = element(t139441, 0.0); Value y_60987 = element(t139441, 1.0);
(void)({ const Value t139442[] = {P15_60983, ({ const Value t139443[] = {Value((num(x_60986) * 0.44)), Value((num(L5_60984) * 0.2)), Value((num(x_60986) * 0.52)), Value((num(y_60987) - 4.0))}; call(G.two3_935, undefined, t139443, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139442, uint32_t(4)); });
(void)({ const Value t139444[] = {P15_60983, ({ const Value t139445[] = {Value((num(x_60986) * 0.47)), Value((num(L5_60984) * 0.2)), Value((num(x_60986) * 0.55)), Value((num(y_60987) - 4.0))}; call(G.two3_935, undefined, t139445, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139444, uint32_t(4)); });
Value q2_60988 = listed({Value((num(x_60986) * 0.22)), Value((num(L5_60984) * 0.16)), Value((num(x_60986) * 0.6)), Value((num(L5_60984) * 0.34))});
(void)({ const Value t139446[] = {P15_60983, Value((num(x_60986) * 0.6)), Value((num(x_60986) * 0.6)), Value((num(L5_60984) * 0.16)), Value((num(L5_60984) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139446, uint32_t(8)); });
(void)({ const Value t139447[] = {P15_60983, Value((num(x_60986) * 0.22)), Value((num(x_60986) * 0.22)), Value((num(L5_60984) * 0.16)), Value((num(L5_60984) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1488), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139447, uint32_t(8)); });
(void)({ const Value t139448[] = {P15_60983, Value((num(x_60986) * 0.48)), Value((num(x_60986) * 0.56)), Value((num(L5_60984) * 0.2)), Value((num(y_60987) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1483), {Value(30.0)})}; call(G.swell_923, undefined, t139448, uint32_t(8)); });
if (!truthy(get(get(P15_60983, NM(171), SITE(84200)), NM(628), SITE(84201)))) {
(void)({ const Value t139449 = P15_60983; ({ const Value t139450[] = {({ Arr* t139451 = array(2); spread(t139451, q2_60988); t139451->push(Value(3.0)); const Value t139451r = call(G.box6_932, undefined, t139451->a, uint32_t(t139451->n)); keep(t139451); t139451r; }), TX(70), Value(0.3)}; invoke(t139449, NM(129), SITE(84202), t139450, uint32_t(3)); }); });
}
(void)({ const Value t139452 = P15_60983; ({ const Value t139453[] = {({ Arr* t139454 = array(2); spread(t139454, q2_60988); t139454->push(Value(3.0)); const Value t139454r = call(G.box6_932, undefined, t139454->a, uint32_t(t139454->n)); keep(t139454); t139454r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139452, NM(128), SITE(84203), t139453, uint32_t(4)); }); });
(void)({ const Value t139455[] = {P15_60983, Value((num(x_60986) * 0.41)), Value((num(L5_60984) * 0.2)), Value((num(L5_60984) * 0.3)), Value((num(x_60986) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139455, uint32_t(6)); });
return undefined;
}
// door 36004
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61457 = c[0]; 
(void)({ const Value t140513 = D11_61457; ({ const Value t140514[] = {({ const Value t140515 = D11_61457; ({ const Value t140516[] = {Value(0.0), Value(60.0)}; invoke(t140515, NM(1274), SITE(84609), t140516, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140513, NM(127), SITE(84610), t140514, uint32_t(2)); }); });
Value I2_61458 = TX(11362);
(void)({ const Value t140517 = D11_61457; ({ const Value t140518[] = {I2_61458, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140517, NM(116), SITE(84611), t140518, uint32_t(2)); }); });
(void)({ const Value t140519 = D11_61457; ({ const Value t140520[] = {I2_61458, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140519, NM(127), SITE(84612), t140520, uint32_t(2)); }); });
(void)({ const Value t140521 = D11_61457; ({ const Value t140522[] = {I2_61458, Value(0.5), TX(70), Value(0.8)}; invoke(t140521, NM(48), SITE(84613), t140522, uint32_t(4)); }); });
(void)({ const Value t140523 = D11_61457; ({ const Value t140524[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140523, NM(117), SITE(84614), t140524, uint32_t(4)); }); });
(void)({ const Value t140525 = D11_61457; ({ const Value t140526[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140525, NM(117), SITE(84615), t140526, uint32_t(4)); }); });
(void)({ const Value t140527 = D11_61457; ({ const Value t140528[] = {({ const Value t140529 = D11_61457; ({ const Value t140530[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140529, NM(15), SITE(84616), t140530, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140527, NM(116), SITE(84617), t140528, uint32_t(4)); }); });
(void)({ const Value t140531 = D11_61457; ({ const Value t140532[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140531, NM(117), SITE(84618), t140532, uint32_t(5)); }); });
(void)({ const Value t140533[] = {D11_61457, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140533, uint32_t(5)); });
(void)({ const Value t140534 = D11_61457; ({ const Value t140535[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140534, NM(117), SITE(84619), t140535, uint32_t(5)); }); });
(void)({ const Value t140536 = D11_61457; ({ const Value t140537[] = {({ const Value t140538 = D11_61457; ({ const Value t140539[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140538, NM(488), SITE(84620), t140539, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140536, NM(116), SITE(84621), t140537, uint32_t(2)); }); });
(void)({ const Value t140540 = D11_61457; ({ const Value t140541[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140540, NM(117), SITE(84622), t140541, uint32_t(4)); }); });
return undefined;
}
// door 36362
Value w9299(const Call& c) { (void)c;     Value D11_61522 = c[0]; 
Value I2_61523 = TX(11426);
(void)({ const Value t140944 = D11_61522; ({ const Value t140945[] = {I2_61523, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140944, NM(116), SITE(84808), t140945, uint32_t(2)); }); });
(void)({ const Value t140946 = D11_61522; ({ const Value t140947[] = {I2_61523, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140946, NM(127), SITE(84809), t140947, uint32_t(2)); }); });
(void)({ const Value t140948 = D11_61522; ({ const Value t140949[] = {I2_61523, Value(0.45), TX(70), Value(0.8)}; invoke(t140948, NM(48), SITE(84810), t140949, uint32_t(4)); }); });
(void)({ const Value t140950 = D11_61522; ({ const Value t140951[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140950, NM(116), SITE(84811), t140951, uint32_t(2)); }); });
for (Walk t140952(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140952.next();) { const Value t140953 = listOf(t140952.now()); Value b_61524 = element(t140953, 0.0); Value h4_61525 = element(t140953, 1.0);
{
(void)({ const Value t140954 = D11_61522; ({ const Value t140955[] = {({ const Value t140956 = D11_61522; ({ const Value t140957[] = {b_61524, h4_61525, add(b_61524, Value(2.6)), add(h4_61525, Value(3.0)), Value(0.5)}; invoke(t140956, NM(488), SITE(84812), t140957, uint32_t(5)); }); }), TX(70)}; invoke(t140954, NM(116), SITE(84813), t140955, uint32_t(2)); }); });
(void)({ const Value t140958 = D11_61522; ({ const Value t140959[] = {({ const Value t140960 = D11_61522; ({ const Value t140961[] = {b_61524, h4_61525, add(b_61524, Value(2.6)), add(h4_61525, Value(3.0)), Value(0.5)}; invoke(t140960, NM(488), SITE(84814), t140961, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140958, NM(48), SITE(84815), t140959, uint32_t(4)); }); });
}
}
(void)({ const Value t140962 = D11_61522; ({ const Value t140963[] = {({ const Value t140964 = D11_61522; ({ const Value t140965[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140964, NM(488), SITE(84816), t140965, uint32_t(5)); }); }), TX(152)}; invoke(t140962, NM(116), SITE(84817), t140963, uint32_t(2)); }); });
(void)({ const Value t140966 = D11_61522; ({ const Value t140967[] = {({ const Value t140968 = D11_61522; ({ const Value t140969[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140968, NM(488), SITE(84818), t140969, uint32_t(5)); }); }), TX(70)}; invoke(t140966, NM(116), SITE(84819), t140967, uint32_t(2)); }); });
(void)({ const Value t140970 = D11_61522; ({ const Value t140971[] = {({ const Value t140972 = D11_61522; ({ const Value t140973[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140972, NM(488), SITE(84820), t140973, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140970, NM(116), SITE(84821), t140971, uint32_t(4)); }); });
(void)({ const Value t140974 = D11_61522; ({ const Value t140975[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t140974, NM(117), SITE(84822), t140975, uint32_t(5)); }); });
(void)({ const Value t140976 = D11_61522; ({ const Value t140977[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140976, NM(116), SITE(84823), t140977, uint32_t(4)); }); });
return undefined;
}
// wall 37284
Value w9354(const Call& c) { (void)c;     Value D11_61696 = c[0]; Value q2_61697 = c[1]; Value P15_61698 = c[2]; Value far8_61699 = c[3]; 
Value m3_61700 = (truthy(far8_61699) ? ({ const Value t142098 = get(q2_61697, NM(2903), SITE(85357)); !t142098.none() ? t142098 : get(q2_61697, NM(397), SITE(85358)); }) : get(q2_61697, NM(397), SITE(85359))); Value sail2_61701 = (truthy(far8_61699) ? ({ const Value t142099 = get(q2_61697, NM(2904), SITE(85360)); !t142099.none() ? t142099 : get(q2_61697, NM(2905), SITE(85361)); }) : get(q2_61697, NM(2905), SITE(85362))); Value post2_61702 = (truthy(far8_61699) ? ({ const Value t142100 = get(q2_61697, NM(2906), SITE(85363)); !t142100.none() ? t142100 : get(q2_61697, NM(766), SITE(85364)); }) : get(q2_61697, NM(766), SITE(85365)));
if (truthy(get(q2_61697, NM(294), SITE(85366)))) {
return ({ const Value t142101 = q2_61697; ({ const Value t142102[] = {D11_61696, P15_61698, far8_61699}; invoke(t142101, NM(1083), SITE(85367), t142102, uint32_t(3)); }); });
}
(void)({ Value t142104; t142104 = ({ const Value t142105 = q2_61697; const Value t142106 = get(t142105, NM(1299), SITE(85368)); if (t142106.none()) goto L142103; ({ const Value t142107[] = {D11_61696, P15_61698, far8_61699}; call(t142106, t142105, t142107, uint32_t(3)); }); }); L142103: t142104; });
if (truthy(m3_61700)) {
(void)({ const Value t142108 = D11_61696; ({ const Value t142109[] = {m3_61700}; invoke(t142108, NM(397), SITE(85369), t142109, uint32_t(1)); }); });
}
(void)({ const Value t142110 = D11_61696; ({ const Value t142111[] = {get(q2_61697, NM(178), SITE(85370))}; invoke(t142110, NM(611), SITE(85371), t142111, uint32_t(1)); }); });
Value c2_61703 = get(P15_61698, NM(186), SITE(85372));
(void)({ const Value t142112 = c2_61703; invoke(t142112, NM(35), SITE(85373), nullptr, uint32_t(0)); });
(void)({ const Value t142113 = c2_61703; ({ const Value t142114[] = {({ const Value t142115[] = {get(D11_61696, NM(192), SITE(85374))}; construct(global(NM(274), SITE(85375)), t142115, uint32_t(1)); })}; invoke(t142113, NM(121), SITE(85376), t142114, uint32_t(1)); }); });
if (truthy(get(q2_61697, NM(374), SITE(85377)))) {
(void)({ const Value t142116 = D11_61696; ({ Arr* t142117 = array(1); spread(t142117, get(q2_61697, NM(374), SITE(85378))); const Value t142117r = invoke(t142116, NM(374), SITE(85379), t142117->a, uint32_t(t142117->n)); keep(t142117); t142117r; }); });
}
(void)({ Value t142119; t142119 = ({ const Value t142120 = q2_61697; const Value t142121 = get(t142120, NM(1083), SITE(85380)); if (t142121.none()) goto L142118; ({ const Value t142122[] = {D11_61696, P15_61698, far8_61699}; call(t142121, t142120, t142122, uint32_t(3)); }); }); L142118: t142119; });
(void)({ const Value t142123 = P15_61698; ({ const Value t142124[] = {get(D11_61696, NM(192), SITE(85381)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t142123, NM(127), SITE(85382), t142124, uint32_t(4)); }); });
(void)({ const Value t142125 = c2_61703; invoke(t142125, NM(40), SITE(85383), nullptr, uint32_t(0)); });
(void)({ const Value t142126 = D11_61696; ({ const Value t142127[] = {get(q2_61697, NM(2907), SITE(85384))}; invoke(t142126, NM(2907), SITE(85385), t142127, uint32_t(1)); }); });
(void)({ const Value t142128 = D11_61696; ({ const Value t142129[] = {get(q2_61697, NM(359), SITE(85386))}; invoke(t142128, NM(359), SITE(85387), t142129, uint32_t(1)); }); });
if (truthy(get(D11_61696, NM(294), SITE(85388)))) {
return ({ Value t142131; t142131 = ({ const Value t142132 = q2_61697; const Value t142133 = get(t142132, NM(1449), SITE(85389)); if (t142133.none()) goto L142130; ({ const Value t142134[] = {D11_61696, P15_61698, far8_61699}; call(t142133, t142132, t142134, uint32_t(3)); }); }); L142130: t142131; });
}
if (truthy(post2_61702)) {
(void)({ const Value t142135 = D11_61696; ({ Arr* t142136 = array(1); spread(t142136, post2_61702); const Value t142136r = invoke(t142135, NM(766), SITE(85390), t142136->a, uint32_t(t142136->n)); keep(t142136); t142136r; }); });
}
if (truthy(sail2_61701)) {
(void)({ const Value t142137 = D11_61696; ({ Arr* t142138 = array(1); spread(t142138, sail2_61701); const Value t142138r = invoke(t142137, NM(2905), SITE(85391), t142138->a, uint32_t(t142138->n)); keep(t142138); t142138r; }); });
}
(void)({ const Value t142139 = D11_61696; invoke(t142139, NM(2902), SITE(85392), nullptr, uint32_t(0)); });
(void)({ Value t142141; t142141 = ({ const Value t142142 = q2_61697; const Value t142143 = get(t142142, NM(1449), SITE(85393)); if (t142143.none()) goto L142140; ({ const Value t142144[] = {D11_61696, P15_61698, far8_61699}; call(t142143, t142142, t142144, uint32_t(3)); }); }); L142140: t142141; });
return undefined;
}
// function 37636
Value w9382(const Call& c) { (void)c;   const Value K2_61829 = c.fn->held_()[0]; const Value X_61830 = c.fn->held_()[1]; const Value X2_61831 = c.fn->held_()[2];  Value t_61832 = c[0]; 
if (truthy(({ const bool t142360 = !equal(get(t_61832, NM(83), SITE(85546)), TX(486)); t142360 ? Value(t142360) : get(t_61832, NM(459), SITE(85547)); }))) {
return Value(false);
}
const Value t142361 = listOf(f377(get(K2_61829, NM(515), SITE(85548)), t_61832)); Value a2_61833 = element(t142361, 0.0); Value b_61834 = element(t142361, 1.0);
return Value((less(X_61830, a2_61833, 1) && less(X2_61831, b_61834, 0)));
}
// mirrored 37661
Value w9383(const Call& c) { (void)c;     Value t_61835 = c[0]; Value X_61836 = c[1]; Value W9_61837 = c[2]; 
return Value(((num(({ Value t142362 = get(t_61835, NM(60), SITE(85549)); add(t142362, get(t_61835, NM(129), SITE(85550))); })) - num(X_61836)) - num(W9_61837)));
}
// halves 38063
Value w9404(const Call& c) { (void)c;     Value s2_61925 = c[0]; Value draw5_61926 = c[1]; 
double w_61927 = (num(add(s2_61925, Value(1.0))) / 2.0);
if ((w_61927 > 0.005)) {
(void)({ const Value t142513[] = {Value(1.0), Value(w_61927)}; call(draw5_61926, undefined, t142513, uint32_t(2)); });
}
if ((w_61927 < 0.995)) {
(void)({ const Value t142514[] = {Value((-1.0)), Value((1.0 - w_61927))}; call(draw5_61926, undefined, t142514, uint32_t(2)); });
}
return undefined;
}
// function 38974
Value w9455(const Call& c) { (void)c;     Value p_62115 = c[0]; Value q2_62116 = c[1]; 
return Value(({ Value t142811 = get(p_62115, NM(532), SITE(85919)); (num(t142811) - num(get(q2_62116, NM(532), SITE(85920)))); }));
}
// ground2 39630
Value w9503(const Call& c) { (void)c;     Value K2_62426 = c[0]; Value X_62427 = c[1]; 
Value h4_62428 = Value(array());
{ double e_62429 = 0.0;
for (; (e_62429 < 7.0); (e_62429 = (e_62429 + 1.0))) {
(void)({ const Value t143619 = h4_62428; ({ const Value t143620[] = {({ const Value t143621 = get(K2_62426, NM(104), SITE(86481)); ({ const Value t143622[] = {Value(({ double t143623 = (num(X_62427) - 27.0); (t143623 + (e_62429 * 9.0)); })), Value(53.0)}; invoke(t143621, NM(81), SITE(86482), t143622, uint32_t(2)); }); })}; invoke(t143619, NM(2), SITE(86483), t143620, uint32_t(1)); }); });
} }
return Value(function(w9504, "", 1, {X_62427, K2_62426, h4_62428}, 2));
}
// species 40859
Value w9609(const Call& c) { (void)c;     Value r4_63068 = c[0]; 
return (less(r4_63068, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// wordAt 40978
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value w_63110 = c[0]; Value X_63111 = c[1]; Value what_63112 = c[2]; 
Value s2_63113 = ({ Value t145293 = G.SAY2_1195; element(t145293, ({ const Value t145292[] = {w_63110, X_63111}; call(G.peopleAt_1189, undefined, t145292, uint32_t(2)); })); });
return (truthy(s2_63113) ? element(s2_63113, what_63112) : ({ 0.0; undefined; }));
}
// accentOf 41163
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value w_63172 = c[0]; Value i_63173 = c[1]; Value l_63174 = c[2]; 
return ({ const Value t145412 = ({ const Value t145406[] = {({ const Value t145407[] = {get(get(w_63172, NM(104), SITE(87602)), NM(80), SITE(87603)), i_63173}; call(G.kindOf2_1242, undefined, t145407, uint32_t(2)); }), i_63173}; call(G.ownColour_1226, undefined, t145406, uint32_t(2)); }); truthy(t145412) ? t145412 : (equal(({ const Value t145411[] = {get(get(w_63172, NM(104), SITE(87606)), NM(80), SITE(87607)), i_63173}; call(G.kindOf2_1242, undefined, t145411, uint32_t(2)); }), TX(532)) ? G.LARK_1215 : (truthy(({ const Value t145410[] = {w_63172, i_63173}; call(G.inIndia_1251, undefined, t145410, uint32_t(2)); })) ? element(G.INDIA_1250, 0.0) : element(l_63174, ({ Value t145409 = ({ const Value t145408 = get(i_63173, NM(516), SITE(87604)); truthy(t145408) ? t145408 : Value(0.0); }); Jmod(num(t145409), num(lengthOf(l_63174, SITE(87605)))); })))); });
}
// q2 41931
Value f9767(Value l_63577, Value f3_63578, Value c2_63570, Value x_63564, Value m3_63566, Value y_63565) { 
(void)({ const Value t146472 = c2_63570; invoke(t146472, NM(119), SITE(88238), nullptr, uint32_t(0)); });
(void)({ const Value t146473 = l_63577; ({ const Value t146474[] = {Value(function(w9768, "", 2, {c2_63570, x_63564, m3_63566, y_63565}, 2))}; invoke(t146473, NM(21), SITE(88239), t146474, uint32_t(1)); }); });
(void)({ const Value t146475 = c2_63570; invoke(t146475, NM(277), SITE(88240), nullptr, uint32_t(0)); });
(void)({ const Value t146476 = f3_63578; set(c2_63570, NM(27), t146476, SITE(88241)); t146476; });
(void)({ const Value t146477 = c2_63570; invoke(t146477, NM(204), SITE(88242), nullptr, uint32_t(0)); });
(void)({ const Value t146478 = c2_63570; invoke(t146478, NM(291), SITE(88243), nullptr, uint32_t(0)); });
return undefined;
}
// rise 42164
double f9792(Value a3_63744, double peak3_63715, double W9_63714, double h4_63713, Value i_63710, Value K2_63709, Value P15_63712) { 
return ({ double t146947 = f9788(a3_63744, peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712); (t146947 - f9787(a3_63744, K2_63709, i_63710, P15_63712)); });
}
// port 44940
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65098 = c[0]; Value X_65099 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151244[] = {sd_65098, Value(1421.0), Value((num(X_65099) / 2200.0))}; call(G.noise_269, undefined, t151244, uint32_t(3)); })))));
}
// behind 45270
Value w10001(const Call& c) { (void)c;     Value name_65359 = c[0]; 
return Value(function(w10002, "", 3, {name_65359}, 2));
}
// share 45330
Value w10020(const Call& c) { (void)c;   const Value C7_65436 = c.fn->held_()[0]; const Value sd_65401 = c.fn->held_()[1]; const Value K2_65392 = c.fn->held_()[2]; const Value k_65435 = c.fn->held_()[3];  Value X_65437 = c[0]; Value zz_65438 = c[1]; 
return Value(({ Value t151913 = ({ const Value t151909 = C7_65436; ({ const Value t151910[] = {sd_65401, X_65437, zz_65438}; invoke(t151909, NM(87), SITE(91846), t151910, uint32_t(3)); }); }); (num(t151913) * num(({ const Value t151911 = get(K2_65392, NM(515), SITE(91847)); ({ const Value t151912[] = {X_65437, Value(function(w10021, "", 1, {k_65435}, 2))}; invoke(t151911, NM(267), SITE(91848), t151912, uint32_t(2)); }); }))); }));
}
// function 45330
Value w10021(const Call& c) { (void)c;   const Value k_65435 = c.fn->held_()[0];  Value R6_65439 = c[0]; 
return Value((truthy(element(R6_65439, k_65435)) ? 1.0 : 0.0));
}
// r 45759
Value w10039(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65519 = c.fn->held_()[0];  Value n3_65522 = c[0]; 
return ({ const Value t152091[] = {Value(double(i32((num(h4_65519) * 999.0)) | i32(0.0))), n3_65522}; call(G.hash_268, undefined, t152091, uint32_t(2)); });
}
// wet2 45782
Value w10041(const Call& c) { (void)c;     Value K2_65529 = c[0]; Value i_65530 = c[1]; Value z_65531 = c[2]; 
Value R6_65532 = ({ const Value t152104 = get(({ Value t152102 = get(K2_65529, NM(619), SITE(91967)); element(t152102, get(K2_65529, NM(620), SITE(91968))); }), NM(676), SITE(91969)); truthy(t152104) ? t152104 : get(({ Value t152103 = get(K2_65529, NM(619), SITE(91970)); element(t152103, get(K2_65529, NM(622), SITE(91971))); }), NM(676), SITE(91972)); });
return ({ const Value t152108 = R6_65532; !truthy(t152108) ? t152108 : Value(({ Value t152107 = ({ const Value t152105 = get(K2_65529, NM(104), SITE(91973)); ({ const Value t152106[] = {get(i_65530, NM(103), SITE(91974)), z_65531}; invoke(t152105, NM(81), SITE(91975), t152106, uint32_t(2)); }); }); less(t152107, Value((num(get(R6_65532, NM(677), SITE(91976))) - 0.5)), 0); })); });
}
// disc 46483
Value w10098(const Call& c) { (void)c;   const Value P15_65727 = c.fn->held_()[0];  Value a2_65731 = c[0]; Value b_65732 = c[1]; Value r4_65733 = c[2]; Value k_65734 = c[3]; Value s2_65735 = c[4]; 
return ({ const Value t152512 = P15_65727; ({ const Value t152513[] = {a2_65731, Value(((num(b_65732) * 0.2) + 0.72)), r4_65733, k_65734, s2_65735}; invoke(t152512, NM(349), SITE(92256), t152513, uint32_t(5)); }); });
}
// boars 47036
Value w10143(const Call& c) { (void)c;     Value K2_66050 = c[0]; Value q2_66051 = c[1]; Value T6_66052 = c[2]; 
(void)({ const Value t153462 = K2_66050; ({ const Value t153463[] = {q2_66051, TX(2030), made(SHAPE(1516), {Value((4.0 + double(i32((num(({ const Value t153464 = T6_66052; ({ const Value t153465[] = {Value(1.0)}; invoke(t153464, NM(61), SITE(92861), t153465, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1087)}), listed({TX(11788)}), listed({TX(11789)})})})}; invoke(t153462, NM(1579), SITE(92862), t153463, uint32_t(3)); }); });
return undefined;
}
// plateauAt 48623
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value w_66221 = c[0]; Value X_66222 = c[1]; Value side8_66223 = c[2]; 
return Value((truthy(({ const bool t153731 = (less(side8_66223, Value(0.0), 0) || !equal(get(get(w_66221, NM(104), SITE(93010)), NM(80), SITE(93011)), TX(48))); t153731 ? Value(t153731) : get(w_66221, NM(457), SITE(93012)); })) ? 0.0 : ({ Value t153730 = ({ const Value t153726[] = {({ const Value t153727[] = {w_66221, X_66222}; call(G.rimmed_1486, undefined, t153727, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153726, uint32_t(3)); }); (num(t153730) * num(({ const Value t153728[] = {({ const Value t153729[] = {get(w_66221, NM(516), SITE(93009)), Value(1730.0), Value((num(X_66222) / 3400.0))}; call(G.noise_269, undefined, t153729, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153728, uint32_t(3)); }))); })));
}
// line10 49713
Value f10328(Value a2_66835, Value b_66836, Value d_66837, Value up6_66838, bool on14_66839_p, Value zb_66798, Value edge8_66812, Value c2_66805, Value PX_66810, Value PY_66811, Value high4_66813, Value dX_66814, Value X0_66816, Value O2_66815) { Box* on14_66839 = box(Value(on14_66839_p)); 
double s2_66841 = (less(b_66836, a2_66835, 1) ? 1.0 : (-1.0));
(void)f10329(a2_66835, zb_66798, edge8_66812, d_66837, c2_66805, on14_66839, PX_66810, PY_66811, high4_66813, up6_66838);
double j_66842 = (less(d_66837, Value(4.0), 1) ? 4.0 : 1.0); double g_66843 = (j_66842 * num(dX_66814)); Value o_66844 = (less(d_66837, Value(4.0), 1) ? Value((std::floor((num(X0_66816) / g_66843)) * g_66843)) : O2_66815);
{ double i_66847 = ((s2_66841 > 0.0) ? (std::floor(((num(a2_66835) - num(o_66844)) / g_66843)) + 1.0) : (std::ceil(((num(a2_66835) - num(o_66844)) / g_66843)) - 1.0));
for (; ((s2_66841 > 0.0) ? less(add(o_66844, Value((i_66847 * g_66843))), b_66836, 0) : less(add(o_66844, Value((i_66847 * g_66843))), b_66836, 1)); (void)(i_66847 = (i_66847 + s2_66841))) {
(void)f10329(add(o_66844, Value((i_66847 * g_66843))), zb_66798, edge8_66812, d_66837, c2_66805, on14_66839, PX_66810, PY_66811, high4_66813, up6_66838);
} }
(void)f10329(b_66836, zb_66798, edge8_66812, d_66837, c2_66805, on14_66839, PX_66810, PY_66811, high4_66813, up6_66838);
return undefined;
}
// buggy 50598
Value w10402(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_67162 = f185(made(SHAPE(1618), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_67162, Value((-36.0)), Value(0.0), G.WHITE8_1648}), listed({J4_67162, Value(36.0), Value(0.0), G.WHITE8_1648})});
}
// function 51217
Value w10443(const Call& c) { (void)c;   const Value h4_67275 = c.fn->held_()[0];  Value n3_67276 = c[0]; 
return ({ const Value t155597[] = {({ const Value t155598 = h4_67275; ({ const Value t155599[] = {n3_67276, add(n3_67276, Value(2.0))}; invoke(t155598, NM(74), SITE(94219), t155599, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(94218)), undefined, t155597, uint32_t(2)); });
}
// ask 51593
Value w10462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_67348 = c[0]; 
Value T6_67349 = get(self, NM(807), SITE(94459)); Value s2_67350 = get(T6_67349, NM(103), SITE(94460)); Value me_67351 = ({ const Value t155835 = T6_67349; ({ const Value t155836[] = {Value(({ Value t155837 = get(T6_67349, NM(143), SITE(94461)); Jmax(Jmax(0.0, num(t155837)), num(get(T6_67349, NM(809), SITE(94462)))); }))}; invoke(t155835, NM(159), SITE(94463), t155836, uint32_t(1)); }); }); Value o_67352 = element(({ const Value t155840 = ({ const Value t155838 = get(T6_67349, NM(117), SITE(94464)); ({ const Value t155839[] = {Value(function(w10463, "", 1, {s2_67350, T6_67349, me_67351}, 2))}; invoke(t155838, NM(70), SITE(94465), t155839, uint32_t(1)); }); }); ({ const Value t155841[] = {Value(function(w10464, "", 2, {}, 2))}; invoke(t155840, NM(78), SITE(94466), t155841, uint32_t(1)); }); }), 0.0);
if (!truthy(o_67352)) {
return null;
}
(void)({ const Value t155843 = o_67352; Value t155842 = get(t155843, NM(2977), SITE(94467)); if (t155842.none()) { t155842 = ({ Value t155845 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t155845, std::floor((num(({ const Value t155844 = self; invoke(t155844, NM(1391), SITE(94469), nullptr, uint32_t(0)); })) * 10.0))); }); set(t155843, NM(2977), t155842, SITE(94468)); } t155842; });
if ((({ Value t155847 = get(T6_67349, NM(507), SITE(94470)); (num(t155847) - num(({ const Value t155846 = get(o_67352, NM(2978), SITE(94471)); !t155846.none() ? t155846 : Value((-9.0)); }))); }) < 0.7)) {
return o_67352;
}
(void)({ const Value t155848 = get(T6_67349, NM(507), SITE(94472)); set(o_67352, NM(2978), t155848, SITE(94473)); t155848; });
(void)({ const Value t155850 = add(({ const Value t155849 = get(o_67352, NM(1435), SITE(94474)); truthy(t155849) ? t155849 : Value(0.0); }), Value(1.0)); set(o_67352, NM(1435), t155850, SITE(94475)); t155850; });
if (({ Value t155851 = get(o_67352, NM(1435), SITE(94476)); less(t155851, get(o_67352, NM(2977), SITE(94477)), 0); })) {
return o_67352;
}
double n3_67353 = (6.0 + (4.0 * num(({ const Value t155852 = self; invoke(t155852, NM(1391), SITE(94478), nullptr, uint32_t(0)); }))));
(void)({ const Value t155853 = get(self, NM(2177), SITE(94479)); ({ const Value t155854[] = {made(SHAPE(1623), {o_67352, Value((truthy(slow5_67348) ? (0.9 + (1.4 * num(({ const Value t155855 = self; invoke(t155855, NM(1391), SITE(94480), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t155856 = self; invoke(t155856, NM(1391), SITE(94481), nullptr, uint32_t(0)); })))))), Value(function(w10465, "do", 1, {Value(n3_67353), T6_67349}, 2))})}; invoke(t155853, NM(2), SITE(94482), t155854, uint32_t(1)); }); });
return o_67352;
}
// lane0 53410
Value w10639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68235 = c[0]; 
Value q2_68236 = ({ const Value t158015 = get(get(self, NM(807), SITE(96707)), NM(4), SITE(96708)); ({ const Value t158016[] = {X_68235}; invoke(t158015, NM(661), SITE(96709), t158016, uint32_t(1)); }); });
return Value(({ double t158020 = ({ double t158019 = (({ Value t158018 = ({ const Value t158017[] = {q2_68236}; call(G.farOf_299, undefined, t158017, uint32_t(1)); }); (num(t158018) - num(get(q2_68236, NM(57), SITE(96710)))); }) - 1.9); (t158019 - G.OURS_289); }); (t158020 / G.LANE_288); }));
}
// want 53730
Value w10664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68374 = c[0]; Value s2_68375 = c[1]; Value v_68376 = c[2]; Value N8_68377 = c[3]; 
Value T6_68378 = get(self, NM(807), SITE(97115));
(void)({ const Value t158405 = self; ({ const Value t158406[] = {s2_68375, v_68376, N8_68377}; invoke(t158405, NM(670), SITE(97116), t158406, uint32_t(3)); }); });
(void)({ const Value t158407 = self; invoke(t158407, NM(142), SITE(97117), nullptr, uint32_t(0)); });
(void)({ const Value t158408 = self; ({ const Value t158409[] = {dt_68374, s2_68375, v_68376, N8_68377}; invoke(t158408, NM(3053), SITE(97118), t158409, uint32_t(4)); }); });
Value q2_68379 = get(T6_68378, NM(707), SITE(97119)); Value me_68380 = ({ const Value t158410 = self; ({ const Value t158411[] = {get(T6_68378, NM(143), SITE(97120))}; invoke(t158410, NM(8), SITE(97121), t158411, uint32_t(1)); }); }); Value goal_68381 = ({ const Value t158412 = self; ({ const Value t158413[] = {get(self, NM(753), SITE(97122))}; invoke(t158412, NM(8), SITE(97123), t158413, uint32_t(1)); }); });
if (truthy(get(self, NM(2077), SITE(97124)))) {
{
(void)({ const bool t158414 = true; set(T6_68378, NM(1164), Value(t158414), SITE(97125)); t158414; });
Value o_68388 = ({ const Value t158415 = self; ({ const Value t158416[] = {s2_68375, v_68376, get(self, NM(753), SITE(97126)), Value(0.0), Value(0.12)}; invoke(t158415, NM(3046), SITE(97127), t158416, uint32_t(5)); }); });
return ({ const Value t158433 = (truthy(({ const Value t158432 = o_68388; !truthy(t158432) ? t158432 : Value(({ double t158431 = std::fabs((num(({ const Value t158426 = self; ({ const Value t158427[] = {o_68388}; invoke(t158426, NM(1145), SITE(97134), t158427, uint32_t(1)); }); })) - num(me_68380))); less(Value(t158431), ({ double t158430 = std::fabs((num(goal_68381) - num(me_68380))); add(Value(t158430), ({ const Value t158428 = self; ({ const Value t158429[] = {o_68388}; invoke(t158428, NM(450), SITE(97135), t158429, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t158425 = get(self, NM(753), SITE(97128)); Jmax(num(t158425), ({ Value t158424 = get(T6_68378, NM(143), SITE(97129)); Jmin(num(t158424), num(({ const Value t158417 = self; ({ const Value t158418[] = {Value(Jmax(num(goal_68381), num(add(({ Value t158423 = ({ const Value t158419 = self; ({ const Value t158420[] = {o_68388}; invoke(t158419, NM(1145), SITE(97130), t158420, uint32_t(1)); }); }); add(t158423, ({ const Value t158421 = self; ({ const Value t158422[] = {o_68388}; invoke(t158421, NM(450), SITE(97131), t158422, uint32_t(1)); }); })); }), Value(0.03))))), q2_68379}; invoke(t158417, NM(143), SITE(97132), t158418, uint32_t(2)); }); }))); })); })) : get(self, NM(753), SITE(97133))); set(self, NM(3014), t158433, SITE(97136)); t158433; });
}
}
Value to2_68382 = goal_68381;
Value G23_68383 = get(self, NM(359), SITE(97137));
if (truthy(({ const Value t158440 = G23_68383; !truthy(t158440) ? t158440 : Value((((({ Value t158434 = get(T6_68378, NM(507), SITE(97138)); less(t158434, get(G23_68383, NM(1091), SITE(97139)), 1); }) || !truthy(({ const Value t158435 = get(T6_68378, NM(117), SITE(97140)); ({ const Value t158436[] = {get(G23_68383, NM(171), SITE(97141))}; invoke(t158435, NM(443), SITE(97142), t158436, uint32_t(1)); }); }))) || ({ Value t158438 = get(get(G23_68383, NM(171), SITE(97143)), NM(103), SITE(97144)); less(t158438, Value(((num(s2_68375) - (num(({ Value t158437 = get(get(G23_68383, NM(171), SITE(97145)), NM(85), SITE(97146)); add(t158437, get(T6_68378, NM(85), SITE(97147))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t158439 = get(self, NM(753), SITE(97148)); !equal(t158439, get(G23_68383, NM(753), SITE(97149))); }))); }))) {
(void)({ const Value t158441 = null; set(self, NM(359), t158441, SITE(97150)); t158441; });
}
if (truthy(get(self, NM(359), SITE(97151)))) {
{
(void)(to2_68382 = Value(({ Value t158442 = to2_68382; Jmax(num(t158442), num(get(G23_68383, NM(81), SITE(97152)))); })));
(void)({ const bool t158443 = true; set(T6_68378, NM(1164), Value(t158443), SITE(97153)); t158443; });
(void)({ const double t158444 = 0.0; set(self, NM(3050), Value(t158444), SITE(97154)); t158444; });
}
}
if (less(get(self, NM(3050), SITE(97155)), Value(0.0), 1)) {
{
(void)({ const Value t158445 = self; const Value t158447 = get(t158445, NM(3050), SITE(97156)); const double t158448 = (num(t158447) - num(dt_68374)); set(t158445, NM(3050), Value(t158448), SITE(97157)); t158448; });
if (!truthy(get(self, NM(152), SITE(97158)))) {
(void)(to2_68382 = Value(({ Value t158449 = to2_68382; Jmin(num(t158449), (num(get(q2_68379, NM(126), SITE(97159))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(97160)), null) && equal(get(self, NM(152), SITE(97161)), null)) && ({ Value t158450 = get(T6_68378, NM(143), SITE(97162)); less(t158450, Value((num(get(q2_68379, NM(126), SITE(97163))) - 0.5)), 1); }))) {
(void)({ const bool t158451 = true; set(T6_68378, NM(1164), Value(t158451), SITE(97164)); t158451; });
}
for (Walk t158452(get(T6_68378, NM(117), SITE(97165))); t158452.next();) { Value o_68389 = t158452.now();
if (((less(get(o_68389, NM(370), SITE(97166)), Value(0.0), 1) && !truthy(get(o_68389, NM(757), SITE(97167)))) && (std::fabs((num(to2_68382) - num(me_68380))) > 0.05))) {
{
Value NEAR8_68390 = ({ const Value t158453 = self; ({ const Value t158454[] = {o_68389}; invoke(t158453, NM(450), SITE(97168), t158454, uint32_t(1)); }); }); double d_68391 = (num(get(o_68389, NM(103), SITE(97169))) - num(s2_68375)); double half6_68392 = (num(({ Value t158455 = get(o_68389, NM(85), SITE(97170)); add(t158455, get(T6_68378, NM(85), SITE(97171))); })) / 2.0); double g_68393 = (d_68391 - half6_68392); double rel_68394 = (num(v_68376) - num(get(o_68389, NM(296), SITE(97172)))); double lat2_68395 = std::fabs((num(get(o_68389, NM(81), SITE(97173))) - num(me_68380)));
if (((((d_68391 < 0.0) || (rel_68394 < 4.0)) || (less(Value(std::fabs(({ Value t158457 = ({ const Value t158456 = get(o_68389, NM(3008), SITE(97174)); !t158456.none() ? t158456 : get(o_68389, NM(81), SITE(97175)); }); (num(t158457) - num(to2_68382)); }))), NEAR8_68390, 1) && ((({ Value t158458 = get(o_68389, NM(3008), SITE(97176)); equal(t158458, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t158459 = get(o_68389, NM(81), SITE(97177)); (num(t158459) - num(to2_68382)); }))), NEAR8_68390, 3)) || less(({ const Value t158460 = get(self, NM(857), SITE(97178)); ({ const Value t158461[] = {o_68389, Value(({ double t158463 = (num(NEAR8_68390) - std::fabs(({ Value t158462 = get(o_68389, NM(81), SITE(97179)); (num(t158462) - num(to2_68382)); }))); (t158463 * G.LANE_288); }))}; invoke(t158460, NM(2758), SITE(97180), t158461, uint32_t(2)); }); }), Value((Jmax(0.0, g_68393) / rel_68394)), 0)))) || ((lat2_68395 < (num(NEAR8_68390) - 0.1)) && ({ Value t158464 = get(o_68389, NM(3008), SITE(97181)); equal(t158464, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_68396 = (((Jmax(0.0, g_68393) + (2.0 * half6_68392)) + 1.0) / rel_68394);
if ((((pass2_68396 > 3.0) || ((g_68393 / rel_68394) > 1.2)) || (({ Value t158465 = get(o_68389, NM(3008), SITE(97182)); equal(t158465, ({ 0.0; undefined; })); }) && (((lat2_68395 - num(NEAR8_68390)) / 1.2) > pass2_68396)))) {
continue;
}
(void)(to2_68382 = Value((less(to2_68382, me_68380, 1) ? ({ Value t158466 = to2_68382; Jmin(num(t158466), Jmax(num(me_68380), ((num(get(o_68389, NM(81), SITE(97183))) - num(NEAR8_68390)) - 0.04))); }) : ({ Value t158467 = to2_68382; Jmax(num(t158467), Jmin(num(me_68380), num(add(add(get(o_68389, NM(81), SITE(97184)), NEAR8_68390), Value(0.04))))); }))));
if (less(Value(lat2_68395), NEAR8_68390, 0)) {
(void)(to2_68382 = me_68380);
}
}
}
}
if (truthy(({ const Value t158468 = get(self, NM(3028), SITE(97185)); !truthy(t158468) ? t158468 : Value(!equal(get(self, NM(152), SITE(97186)), null)); }))) {
(void)(to2_68382 = ({ const Value t158469 = self; ({ const Value t158470[] = {s2_68375, v_68376, to2_68382, me_68380}; invoke(t158469, NM(3034), SITE(97187), t158470, uint32_t(4)); }); }));
}
bool holds_68384 = ({ const bool t158471 = false; set(self, NM(2655), Value(t158471), SITE(97188)); t158471; });
double edge8_68385 = ({ double t158477 = ({ Value t158476 = ({ double t158475 = ({ double t158474 = G.OURS_289; (t158474 + ({ double t158473 = G.LANE_288; (t158473 * (num(({ Value t158472 = get(q2_68379, NM(126), SITE(97189)); add(t158472, get(q2_68379, NM(302), SITE(97190))); })) - 1.0)); })); }); add(Value(t158475), get(q2_68379, NM(1430), SITE(97191))); }); (num(t158476) - G.OURS_289); }); (t158477 / G.LANE_288); });
if (truthy(({ const Value t158480 = ({ const Value t158478 = get(self, NM(3037), SITE(97192)); !truthy(t158478) ? t158478 : Value(less(me_68380, Value((edge8_68385 + 0.3)), 1)); }); !truthy(t158480) ? t158480 : Value(({ Value t158479 = to2_68382; less(t158479, Value((num(me_68380) - 0.05)), 0); })); }))) {
{
Value near14_68397 = ({ const Value t158481 = self; ({ const Value t158482[] = {s2_68375, Value((num(v_68376) * 0.32))}; invoke(t158481, NM(611), SITE(97193), t158482, uint32_t(2)); }); }); Value soon2_68398 = ({ const Value t158483 = self; ({ const Value t158484[] = {s2_68375, Value((num(v_68376) * 0.62))}; invoke(t158483, NM(611), SITE(97194), t158484, uint32_t(2)); }); });
if (less(near14_68397, Value(G.SLIM_1769), 0)) {
{
if (!truthy(get(self, NM(459), SITE(97195)))) {
(void)({ const Value t158485 = get(T6_68378, NM(507), SITE(97196)); set(self, NM(2396), t158485, SITE(97197)); t158485; });
}
}
} else {
{
Value o_68399 = ({ const Value t158486 = self; ({ const Value t158487[] = {s2_68375, v_68376, Value((less(soon2_68398, Value(G.SLIM_1769), 0) ? 1.7 : 2.9))}; invoke(t158486, NM(3052), SITE(97198), t158487, uint32_t(3)); }); });
if (truthy(({ const Value t158501 = o_68399; !truthy(t158501) ? t158501 : Value(({ Value t158500 = ({ double t158499 = ({ Value t158496 = ({ const Value t158488 = self; ({ const Value t158489[] = {o_68399}; invoke(t158488, NM(1145), SITE(97199), t158489, uint32_t(1)); }); }); Jmax(num(t158496), (({ Value t158495 = get(o_68399, NM(3008), SITE(97206)); equal(t158495, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t158494 = ({ Value t158493 = ({ const Value t158490 = get(T6_68378, NM(4), SITE(97200)); ({ const Value t158491[] = {get(o_68399, NM(103), SITE(97201)), Value(({ Value t158492 = get(o_68399, NM(3008), SITE(97202)); (num(t158492) - num(get(get(o_68399, NM(780), SITE(97203)), NM(302), SITE(97204)))); })), Value((-1.0))}; invoke(t158490, NM(522), SITE(97205), t158491, uint32_t(3)); }); }); (num(t158493) - G.OURS_289); }); (t158494 / G.LANE_288); }))); }); add(Value(t158499), ({ const Value t158497 = self; ({ const Value t158498[] = {o_68399}; invoke(t158497, NM(450), SITE(97207), t158498, uint32_t(1)); }); })); }); less(t158500, add(me_68380, Value(0.12)), 0); })); }))) {
{
(void)(to2_68382 = ((!truthy(get(self, NM(3028), SITE(97209))) && less(me_68380, Value((edge8_68385 + 0.6)), 0)) ? me_68380 : ({ const Value t158502 = self; ({ const Value t158503[] = {s2_68375, v_68376, add(Value(edge8_68385), (less(soon2_68398, Value(G.SLIM_1769), 0) ? near14_68397 : soon2_68398)), me_68380}; invoke(t158502, NM(3034), SITE(97208), t158503, uint32_t(4)); }); })));
(void)(holds_68384 = ({ const bool t158504 = true; set(self, NM(2655), Value(t158504), SITE(97210)); t158504; }));
}
}
}
}
}
}
if (truthy(({ const Value t158508 = ({ const Value t158506 = ({ const bool t158505 = !truthy(get(self, NM(459), SITE(97211))); !t158505 ? Value(t158505) : get(self, NM(3037), SITE(97212)); }); !truthy(t158506) ? t158506 : Value(less(me_68380, Value((edge8_68385 + 0.3)), 1)); }); !truthy(t158508) ? t158508 : Value(({ Value t158507 = to2_68382; less(t158507, Value((num(me_68380) - 0.05)), 0); })); }))) {
{
Value E2_68400 = ({ const Value t158509 = self; ({ const Value t158510[] = {s2_68375, Value((12.0 + (num(v_68376) * 6.0)))}; invoke(t158509, NM(101), SITE(97213), t158510, uint32_t(2)); }); }); Value o_68401 = ({ const bool t158515 = (!truthy(E2_68400) || ({ Value t158511 = get(E2_68400, NM(473), SITE(97214)); less(t158511, Value((3.0 + ((num(v_68376) * num(v_68376)) / 13.0))), 1); })); !t158515 ? Value(t158515) : ({ const Value t158512 = self; ({ const Value t158513[] = {s2_68375, v_68376, Value((num(({ Value t158514 = get(q2_68379, NM(126), SITE(97215)); add(t158514, get(q2_68379, NM(302), SITE(97216))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t158512, NM(3046), SITE(97217), t158513, uint32_t(5)); }); }); });
if (truthy(o_68401)) {
{
(void)(to2_68382 = me_68380);
(void)(holds_68384 = ({ const bool t158516 = true; set(self, NM(2655), Value(t158516), SITE(97218)); t158516; }));
}
}
}
}
bool gives_68386 = false;
if ((!holds_68384 && less(v_68376, Value((-0.3)), 1))) {
{
for (Walk t158517(get(T6_68378, NM(117), SITE(97219))); t158517.next();) { Value o_68402 = t158517.now();
if ((less(get(o_68402, NM(370), SITE(97220)), Value(0.0), 0) && ({ Value t158518 = get(o_68402, NM(3054), SITE(97221)); !equal(t158518, ({ 0.0; undefined; })); }))) {
{
if (({ Value t158520 = get(o_68402, NM(103), SITE(97222)); less(t158520, Value((num(s2_68375) - (num(({ Value t158519 = get(o_68402, NM(85), SITE(97223)); add(t158519, get(T6_68378, NM(85), SITE(97224))); })) / 2.0))), 0); })) {
(void)({ const Value t158521 = ({ 0.0; undefined; }); set(o_68402, NM(3054), t158521, SITE(97225)); t158521; });
} else {
if (({ double t158524 = (num(get(o_68402, NM(103), SITE(97226))) - num(s2_68375)); (t158524 < ({ double t158523 = (num(({ Value t158522 = get(o_68402, NM(85), SITE(97227)); add(t158522, get(T6_68378, NM(85), SITE(97228))); })) / 2.0); (t158523 + (num(add(v_68376, get(o_68402, NM(296), SITE(97229)))) * 2.2)); })); })) {
(void)(gives_68386 = true);
}
}
}
}
}
}
}
{ double pass2_68403 = 0.0; bool found2_68404 = false;
for (; ((gives_68386 && !found2_68404) && (pass2_68403 < 3.0)); (pass2_68403 = (pass2_68403 + 1.0))) {
{
Value no_68405 = Value(array());
for (Walk t158526(get(T6_68378, NM(117), SITE(97230))); t158526.next();) { Value o_68409 = t158526.now();
{
if (truthy(({ const Value t158529 = ({ const Value t158528 = get(o_68409, NM(757), SITE(97231)); truthy(t158528) ? t158528 : Value((((pass2_68403 > 0.0) && less(get(o_68409, NM(370), SITE(97232)), Value(0.0), 0)) && ({ Value t158527 = get(o_68409, NM(3054), SITE(97233)); equal(t158527, ({ 0.0; undefined; })); }))); }); truthy(t158529) ? t158529 : Value(((pass2_68403 > 1.0) && less(get(o_68409, NM(370), SITE(97234)), Value(0.0), 1))); }))) {
continue;
}
double d_68410 = (num(get(o_68409, NM(103), SITE(97235))) - num(s2_68375)); double half6_68411 = (num(({ Value t158530 = get(o_68409, NM(85), SITE(97236)); add(t158530, get(T6_68378, NM(85), SITE(97237))); })) / 2.0); double u_68412 = (num(v_68376) - ({ Value t158531 = get(o_68409, NM(296), SITE(97238)); (num(t158531) * num(get(o_68409, NM(370), SITE(97239)))); }));
if (((d_68410 < ((-half6_68411) - 0.5)) || (d_68410 > (half6_68411 + (less(get(o_68409, NM(370), SITE(97240)), Value(0.0), 0) ? (u_68412 * 2.2) : Jmax(1.0, (u_68412 * 1.4))))))) {
continue;
}
double n3_68413 = (num(({ const Value t158532 = self; ({ const Value t158533[] = {o_68409}; invoke(t158532, NM(450), SITE(97241), t158533, uint32_t(1)); }); })) - 0.03); Value y_68414 = ({ const Value t158534 = self; ({ const Value t158535[] = {o_68409}; invoke(t158534, NM(1145), SITE(97242), t158535, uint32_t(1)); }); }); Value w_68415 = (less(get(o_68409, NM(370), SITE(97256)), Value(0.0), 1) ? ({ const Value t158536 = get(o_68409, NM(3008), SITE(97243)); !t158536.none() ? t158536 : y_68414; }) : Value(({ double t158545 = ({ Value t158544 = ({ const Value t158543 = get(o_68409, NM(3054), SITE(97244)); !t158543.none() ? t158543 : (({ Value t158542 = get(o_68409, NM(3008), SITE(97255)); equal(t158542, ({ 0.0; undefined; })); }) ? ({ const Value t158537 = get(T6_68378, NM(4), SITE(97245)); ({ const Value t158538[] = {get(o_68409, NM(103), SITE(97246)), get(o_68409, NM(81), SITE(97247)), Value((-1.0))}; invoke(t158537, NM(522), SITE(97248), t158538, uint32_t(3)); }); }) : ({ const Value t158539 = get(T6_68378, NM(4), SITE(97249)); ({ const Value t158540[] = {get(o_68409, NM(103), SITE(97250)), Value(({ Value t158541 = get(o_68409, NM(3008), SITE(97251)); (num(t158541) - num(get(get(o_68409, NM(780), SITE(97252)), NM(302), SITE(97253)))); })), Value((-1.0))}; invoke(t158539, NM(522), SITE(97254), t158540, uint32_t(3)); }); })); }); (num(t158544) - G.OURS_289); }); (t158545 / G.LANE_288); })));
(void)({ const Value t158546 = no_68405; ({ const Value t158547[] = {Value((Jmin(num(y_68414), num(w_68415)) - n3_68413)), Value((Jmax(num(y_68414), num(w_68415)) + n3_68413)), Value((Jmax(0.0, (d_68410 - half6_68411)) / Jmax(1.0, u_68412)))}; invoke(t158546, NM(2), SITE(97257), t158547, uint32_t(3)); }); });
}
}
Value top3_68406 = (equal(get(self, NM(146), SITE(97261)), null) ? (truthy(({ const Value t158553 = get(self, NM(3028), SITE(97258)); !truthy(t158553) ? t158553 : Value(!equal(get(self, NM(152), SITE(97259)), null)); })) ? goal_68381 : Value(({ double t158552 = ({ double t158551 = (({ Value t158550 = ({ const Value t158548[] = {q2_68379}; call(G.farOf_299, undefined, t158548, uint32_t(1)); }); (num(t158550) - num(({ const Value t158549[] = {T6_68378}; call(G.halfOf_1757, undefined, t158549, uint32_t(1)); }))); }) - 0.1); (t158551 - G.OURS_289); }); (t158552 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_68379, NM(126), SITE(97260))) - 1.0))));
Value c2_68408 = null;
for (Walk t158554(({ Arr* t158555 = array(4); t158555->push(to2_68382); t158555->push(me_68380); t158555->push(Value(0.0)); spread(t158555, ({ const Value t158556 = no_68405; ({ const Value t158557[] = {Value(function(w10666, "", 2, {}, 2))}; invoke(t158556, NM(70), SITE(97262), t158557, uint32_t(1)); }); })); Value{t158555}; })); t158554.next();) { Value x2_68420 = t158554.now();
if ((f10665(x2_68420, top3_68406, no_68405, me_68380) && (equal(c2_68408, null) || ({ double t158560 = std::fabs((num(x2_68420) - num(me_68380))); (t158560 < ({ double t158559 = std::fabs((num(c2_68408) - num(me_68380))); (t158559 - (({ Value t158558 = c2_68408; equal(t158558, to2_68382); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_68408 = x2_68420);
}
}
if (!equal(c2_68408, null)) {
{
(void)(to2_68382 = c2_68408);
(void)({ const bool t158561 = (found2_68404 = true); set(T6_68378, NM(1164), Value(t158561), SITE(97263)); t158561; });
}
} else {
if ((pass2_68403 == 2.0)) {
(void)(gives_68386 = false);
}
}
}
} }
if (!gives_68386) {
{
for (Walk t158562(get(T6_68378, NM(117), SITE(97264))); t158562.next();) { Value o_68421 = t158562.now();
if (((less(get(o_68421, NM(370), SITE(97265)), Value(0.0), 0) && !truthy(get(o_68421, NM(757), SITE(97266)))) && (std::fabs((num(to2_68382) - num(me_68380))) > 0.05))) {
{
double d_68422 = (num(get(o_68421, NM(103), SITE(97267))) - num(s2_68375)); double half6_68423 = (num(({ Value t158563 = get(o_68421, NM(85), SITE(97268)); add(t158563, get(T6_68378, NM(85), SITE(97269))); })) / 2.0);
if (((d_68422 < ((-half6_68423) - 0.5)) || (d_68422 > (half6_68423 + (num(add(v_68376, get(o_68421, NM(296), SITE(97270)))) * 2.6))))) {
continue;
}
double t_68424 = (Jmax(0.0, (d_68422 - half6_68423)) / Jmax(2.0, num(add(v_68376, get(o_68421, NM(296), SITE(97271)))))); Value NEAR8_68425 = add(({ const Value t158564 = self; ({ const Value t158565[] = {o_68421}; invoke(t158564, NM(450), SITE(97272), t158565, uint32_t(1)); }); }), Value(0.03)); Value y_68426 = ({ const Value t158566 = self; ({ const Value t158567[] = {o_68421}; invoke(t158566, NM(1145), SITE(97273), t158567, uint32_t(1)); }); }); Value f3_68427 = (({ Value t158572 = get(o_68421, NM(3008), SITE(97278)); equal(t158572, ({ 0.0; undefined; })); }) ? y_68426 : Value(({ double t158571 = ({ Value t158570 = ({ const Value t158568 = get(T6_68378, NM(4), SITE(97274)); ({ const Value t158569[] = {get(o_68421, NM(103), SITE(97275)), get(o_68421, NM(428), SITE(97276)), Value((-1.0))}; invoke(t158568, NM(522), SITE(97277), t158569, uint32_t(3)); }); }); (num(t158570) - G.OURS_289); }); (t158571 / G.LANE_288); }))); double lo_68428 = (Jmin(num(y_68426), num(f3_68427)) - num(NEAR8_68425)); Value hi_68429 = add(Value(Jmax(num(y_68426), num(f3_68427))), NEAR8_68425);
if ((less(me_68380, Value(lo_68428), 1) && less(me_68380, hi_68429, 0))) {
{
if ((((({ Value t158573 = get(o_68421, NM(3008), SITE(97279)); !equal(t158573, ({ 0.0; undefined; })); }) && (({ double t158574 = (num(f3_68427) - num(me_68380)); (t158574 * (num(to2_68382) - num(me_68380))); }) > 0.0)) && ({ double t158575 = std::fabs((num(f3_68427) - num(me_68380))); less(Value(t158575), add(Value(std::fabs((num(to2_68382) - num(me_68380)))), NEAR8_68425), 0); })) && (t_68424 < 1.5))) {
(void)(to2_68382 = me_68380);
}
continue;
}
}
if ((less(to2_68382, me_68380, 1) ? (less(to2_68382, Value(lo_68428), 2) || less(me_68380, hi_68429, 3)) : (less(to2_68382, hi_68429, 3) || less(me_68380, Value(lo_68428), 2)))) {
continue;
}
if ((({ Value t158576 = get(o_68421, NM(3008), SITE(97280)); equal(t158576, ({ 0.0; undefined; })); }) || (t_68424 > 1.4))) {
{
Value h4_68430 = ({ const Value t158577[] = {T6_68378}; call(G.halfOf_1757, undefined, t158577, uint32_t(1)); }); Value B14_68431 = made(SHAPE(1655), {Value((({ double t158579 = G.OURS_289; (t158579 + ({ double t158578 = G.LANE_288; (t158578 * Jmin(num(to2_68382), num(me_68380))); })); }) - num(h4_68430))), add(Value(({ double t158581 = G.OURS_289; (t158581 + ({ double t158580 = G.LANE_288; (t158580 * Jmax(num(to2_68382), num(me_68380))); })); })), h4_68430)}); Value r4_68432 = ({ const Value t158582 = self; ({ const Value t158583[] = {o_68421, Value(t_68424), B14_68431, Value((t_68424 + 1.8)), Value(true)}; invoke(t158582, NM(762), SITE(97281), t158583, uint32_t(5)); }); });
if (truthy(({ const Value t158584 = r4_68432; !truthy(t158584) ? t158584 : Value(less(get(r4_68432, NM(3036), SITE(97282)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_68382 = Value((less(to2_68382, me_68380, 1) ? Jmax(num(me_68380), lo_68428) : Jmin(num(me_68380), num(hi_68429)))));
}
}
}
}
}
for (Walk t158585(get(T6_68378, NM(117), SITE(97283))); t158585.next();) { Value o_68433 = t158585.now();
if (((less(get(o_68433, NM(370), SITE(97284)), Value(0.0), 0) && !truthy(get(o_68433, NM(757), SITE(97285)))) && (std::fabs((num(to2_68382) - num(me_68380))) > 0.05))) {
{
double d_68434 = (num(get(o_68433, NM(103), SITE(97286))) - num(s2_68375)); double half6_68435 = (num(({ Value t158586 = get(o_68433, NM(85), SITE(97287)); add(t158586, get(T6_68378, NM(85), SITE(97288))); })) / 2.0); double t_68436 = (Jmax(0.0, (d_68434 - half6_68435)) / Jmax(2.0, num(add(v_68376, get(o_68433, NM(296), SITE(97289))))));
if (((d_68434 < ((-half6_68435) - 0.5)) || (t_68436 > 1.5))) {
continue;
}
Value NEAR8_68437 = add(({ const Value t158587 = self; ({ const Value t158588[] = {o_68433}; invoke(t158587, NM(450), SITE(97290), t158588, uint32_t(1)); }); }), Value(0.03)); Value y_68438 = ({ const Value t158589 = self; ({ const Value t158590[] = {o_68433}; invoke(t158589, NM(1145), SITE(97291), t158590, uint32_t(1)); }); }); Value f3_68439 = (({ Value t158595 = get(o_68433, NM(3008), SITE(97296)); equal(t158595, ({ 0.0; undefined; })); }) ? y_68438 : Value(({ double t158594 = ({ Value t158593 = ({ const Value t158591 = get(T6_68378, NM(4), SITE(97292)); ({ const Value t158592[] = {get(o_68433, NM(103), SITE(97293)), get(o_68433, NM(428), SITE(97294)), Value((-1.0))}; invoke(t158591, NM(522), SITE(97295), t158592, uint32_t(3)); }); }); (num(t158593) - G.OURS_289); }); (t158594 / G.LANE_288); }))); Value y12_68440 = ({ const Value t158596[] = {y_68438, Value((-num(({ const Value t158597 = get(o_68433, NM(803), SITE(97297)); truthy(t158597) ? t158597 : Value(0.0); })))), f3_68439, ({ const Value t158598 = get(self, NM(857), SITE(97298)); ({ const Value t158599[] = {o_68433}; invoke(t158598, NM(1723), SITE(97299), t158599, uint32_t(1)); }); }), Value(t_68436)}; call(G.soonAt_1772, undefined, t158596, uint32_t(5)); }); double go4_68441 = std::fabs((num(y12_68440) - num(({ const Value t158600[] = {me_68380, get(T6_68378, NM(1592), SITE(97300)), to2_68382, Value(1.5), Value(t_68436)}; call(G.soonAt_1772, undefined, t158600, uint32_t(5)); })))); double stay_68442 = std::fabs((num(y12_68440) - num(({ const Value t158601[] = {me_68380, get(T6_68378, NM(1592), SITE(97301)), me_68380, Value(1.5), Value(t_68436)}; call(G.soonAt_1772, undefined, t158601, uint32_t(5)); }))));
if ((less(Value(go4_68441), NEAR8_68437, 0) && (stay_68442 > (go4_68441 + 0.05)))) {
(void)(to2_68382 = me_68380);
}
}
}
}
if ((less(v_68376, Value((-0.3)), 1) || (std::fabs((num(goal_68381) - num(me_68380))) > 0.3))) {
{
for (Walk t158602(get(T6_68378, NM(117), SITE(97302))); t158602.next();) { Value o_68443 = t158602.now();
if (((less(get(o_68443, NM(370), SITE(97303)), Value(0.0), 1) && !truthy(get(o_68443, NM(757), SITE(97304)))) && ({ double t158605 = std::fabs((num(get(o_68443, NM(103), SITE(97305))) - num(s2_68375))); (t158605 < ({ double t158604 = (num(({ Value t158603 = get(o_68443, NM(85), SITE(97306)); add(t158603, get(T6_68378, NM(85), SITE(97307))); })) / 2.0); (t158604 + (less(get(o_68443, NM(103), SITE(97309)), s2_68375, 0) ? (1.4 + (Jmax(0.0, (num(get(o_68443, NM(296), SITE(97308))) - num(v_68376))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_68444 = ({ const Value t158606 = self; ({ const Value t158607[] = {o_68443}; invoke(t158606, NM(450), SITE(97310), t158607, uint32_t(1)); }); }); double d_68445 = (num(get(o_68443, NM(81), SITE(97311))) - num(me_68380));
if ((std::fabs(d_68445) < 0.02)) {
continue;
}
if (((d_68445 > 0.0) && ({ Value t158608 = to2_68382; less(t158608, Value((num(get(o_68443, NM(81), SITE(97312))) - num(NEAR8_68444))), 1); }))) {
(void)(to2_68382 = Value(({ Value t158610 = to2_68382; Jmin(num(t158610), ({ double t158609 = (num(me_68380) - 0.1); Jmax(t158609, (num(get(o_68443, NM(81), SITE(97313))) - num(NEAR8_68444))); })); })));
} else {
if (((d_68445 < 0.0) && ({ Value t158611 = to2_68382; less(t158611, add(get(o_68443, NM(81), SITE(97314)), NEAR8_68444), 0); }))) {
(void)(to2_68382 = Value(({ Value t158613 = to2_68382; Jmax(num(t158613), ({ Value t158612 = add(me_68380, Value(0.1)); Jmin(num(t158612), num(add(get(o_68443, NM(81), SITE(97315)), NEAR8_68444))); })); })));
}
}
}
}
}
}
}
Value x_68387 = Value(({ Value t158616 = ({ const Value t158614 = self; ({ const Value t158615[] = {to2_68382, q2_68379}; invoke(t158614, NM(143), SITE(97316), t158615, uint32_t(2)); }); }); Jmax(num(t158616), Jmin(num(get(self, NM(753), SITE(97317))), (-0.15))); }));
{
Value e_68446 = ({ const Value t158617 = self; ({ const Value t158618[] = {Value(({ double t158623 = ({ double t158622 = (({ Value t158621 = ({ const Value t158619[] = {q2_68379}; call(G.farOf_299, undefined, t158619, uint32_t(1)); }); (num(t158621) - num(({ const Value t158620[] = {T6_68378}; call(G.halfOf_1757, undefined, t158620, uint32_t(1)); }))); }) - 0.1); (t158622 - G.OURS_289); }); (t158623 / G.LANE_288); })), q2_68379}; invoke(t158617, NM(143), SITE(97318), t158618, uint32_t(2)); }); });
if (truthy(({ const Value t158624 = get(self, NM(3028), SITE(97319)); truthy(t158624) ? t158624 : Value(holds_68384); }))) {
(void)(x_68387 = Value(({ Value t158631 = x_68387; (num(t158631) - ({ double t158630 = Jmax(0.0, ({ Value t158629 = ({ const Value t158625[] = {q2_68379}; call(G.farOf_299, undefined, t158625, uint32_t(1)); }); (num(t158629) - num(({ const Value t158626[] = {({ const Value t158627 = get(T6_68378, NM(4), SITE(97320)); ({ const Value t158628[] = {add(s2_68375, Value((num(v_68376) * 0.35)))}; invoke(t158627, NM(661), SITE(97321), t158628, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t158626, uint32_t(1)); }))); })); (t158630 / G.LANE_288); })); })));
} else {
if ((less(x_68387, e_68446, 1) && less(x_68387, Value(0.3), 1))) {
(void)(x_68387 = e_68446);
}
}
}
if (!equal(({ const Value t158632 = self; ({ const Value t158633[] = {s2_68375, Value(Jmax(4.0, (num(v_68376) * 0.35)))}; invoke(t158632, NM(740), SITE(97322), t158633, uint32_t(2)); }); }), null)) {
(void)(x_68387 = Value((({ Value t158636 = get(T6_68378, NM(143), SITE(97325)); less(t158636, Value((num(get(q2_68379, NM(126), SITE(97326))) - 0.5)), 1); }) ? ({ Value t158634 = x_68387; Jmax(num(t158634), num(get(q2_68379, NM(126), SITE(97323)))); }) : ({ Value t158635 = x_68387; Jmin(num(t158635), Jmax(0.0, (num(get(q2_68379, NM(126), SITE(97324))) - 1.0))); }))));
}
{
Value r4_68447 = ({ const Value t158637 = get(T6_68378, NM(15), SITE(97327)); ({ const Value t158638[] = {s2_68375, v_68376, ((((less(get(q2_68379, NM(126), SITE(97329)), Value(1.5), 0) && equal(get(self, NM(152), SITE(97330)), null)) && equal(get(self, NM(117), SITE(97331)), Value(0.0))) && !truthy(get(T6_68378, NM(1149), SITE(97332)))) ? get(T6_68378, NM(3055), SITE(97328)) : Value(0.0))}; invoke(t158637, NM(783), SITE(97333), t158638, uint32_t(3)); }); });
if (!equal(r4_68447, null)) {
(void)(x_68387 = Value(({ Value t158641 = x_68387; Jmax(num(t158641), num(({ const Value t158639 = self; ({ const Value t158640[] = {r4_68447, q2_68379}; invoke(t158639, NM(143), SITE(97334), t158640, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t158642 = x_68387; set(self, NM(3014), t158642, SITE(97335)); t158642; });
}
// toned 56565
Value w10827(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_69461 = c[0]; 
return (G.l__1853 = ({ const Value t162137 = G.WARM8_1846; ({ const Value t162138[] = {Value(function(w10828, "", 2, {tint4_69461}, 2))}; invoke(t162137, NM(16), SITE(101426), t162138, uint32_t(1)); }); }));
}
// mouth 57007
Value w10913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69848 = c[0]; Value S03_69849 = c[1]; Value line10_69850 = c[2]; Value area6_69851 = c[3]; 
Value w_69852 = get(self, NM(4), SITE(101736));
for (Walk t162841(get(N8_69848, NM(1159), SITE(101737))); t162841.next();) { Value i_69853 = t162841.now();
for (Walk t162842(listed({Value((-1.0)), Value(1.0)})); t162842.next();) { Value d_69854 = t162842.now();
{
Value e_69855 = ({ Value t162843 = get(i_69853, NM(103), SITE(101738)); add(t162843, Value((num(d_69854) * num(get(G.STOP_1423, NM(123), SITE(101739)))))); }); Value a2_69856 = ({ const Value t162844[] = {e_69855, Value((num(e_69855) - (num(d_69854) * 46.0)))}; call(G.min2_1867, undefined, t162844, uint32_t(2)); }); Value b_69857 = ({ const Value t162845[] = {e_69855, Value((num(e_69855) - (num(d_69854) * 46.0)))}; call(G.max2_1868, undefined, t162845, uint32_t(2)); });
if ((less(b_69857, S03_69849, 0) || less(a2_69856, add(S03_69849, Value(G.CELL8_1858)), 3))) {
continue;
}
Value p_69858 = Value(array());
{ Value X_69859 = ({ const Value t162847[] = {a2_69856, S03_69849}; call(G.max2_1868, undefined, t162847, uint32_t(2)); });
for (; ({ Value t162849 = X_69859; less(t162849, add(({ const Value t162848[] = {b_69857, add(S03_69849, Value(G.CELL8_1858))}; call(G.min2_1867, undefined, t162848, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69859 = add(X_69859, Value(5.0)))) {
(void)({ const Value t162850 = p_69858; ({ const Value t162851[] = {listed({X_69859, Value((({ Value t162855 = ({ const Value t162852[] = {({ const Value t162853 = w_69852; ({ const Value t162854[] = {X_69859}; invoke(t162853, NM(661), SITE(101740), t162854, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162852, uint32_t(1)); }); (num(t162855) - G.OURS_289); }) + 0.1))})}; invoke(t162850, NM(2), SITE(101741), t162851, uint32_t(1)); }); });
} }
(void)({ const Value t162856[] = {p_69858, Value(0.07), Value(0.5)}; call(line10_69850, undefined, t162856, uint32_t(3)); });
for (Walk t162857(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162857.next();) { Value u_69860 = t162857.now();
for (Walk t162858(listed({Value(0.0), Value(0.55)})); t162858.next();) { Value v_69861 = t162858.now();
{
Value q2_69862 = Value(array());
{ Value X_69863 = ({ const Value t162860[] = {Value((num(a2_69856) - 24.0)), S03_69849}; call(G.max2_1868, undefined, t162860, uint32_t(2)); });
for (; ({ Value t162862 = X_69863; less(t162862, add(({ const Value t162861[] = {add(b_69857, Value(24.0)), add(S03_69849, Value(G.CELL8_1858))}; call(G.min2_1867, undefined, t162861, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69863 = add(X_69863, Value(5.0)))) {
{
double o_69864 = (num(u_69860) - ({ Value t162866 = ({ const Value t162863[] = {Value(({ double t162865 = ({ Value t162864 = X_69863; (num(t162864) - ((num(v_69861) * 12.0) * num(d_69854))); }); (t162865 - num(get(i_69853, NM(103), SITE(101742)))); }))}; call(G.slip_1428, undefined, t162863, uint32_t(1)); }); (num(t162866) * num(get(G.STOP_1423, NM(442), SITE(101743)))); }));
if (((o_69864 > (({ Value t162870 = ({ const Value t162867[] = {({ const Value t162868 = w_69852; ({ const Value t162869[] = {X_69863}; invoke(t162868, NM(661), SITE(101744), t162869, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162867, uint32_t(1)); }); (num(t162870) - G.OURS_289); }) + 0.15)) && less(({ const Value t162871[] = {Value(({ double t162873 = ({ Value t162872 = X_69863; (num(t162872) - ((num(v_69861) * 12.0) * num(d_69854))); }); (t162873 - num(get(i_69853, NM(103), SITE(101745)))); }))}; call(G.slip_1428, undefined, t162871, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t162874 = q2_69862; ({ const Value t162875[] = {listed({X_69863, Value(o_69864)})}; invoke(t162874, NM(2), SITE(101746), t162875, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t162876[] = {q2_69862, Value(0.34), Value(0.9), made(SHAPE(1698), {Value(1.0)})}; call(line10_69850, undefined, t162876, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// moon 57078
Value w10925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69934 = c[0]; Value S03_69935 = c[1]; Value k_69936 = c[2]; Value throwN_69937 = c[3]; Value area6_69938 = c[4]; Value line10_69939 = c[5]; Value near14_69940 = c[6]; Value far8_69941 = c[7]; Value on14_69942 = c[8]; 
Value w_69943 = get(self, NM(4), SITE(101775)); Value K2_69944 = get(self, NM(1204), SITE(101776)); Value rate_69945 = get(k_69936, NM(1723), SITE(101777));
{ double X_69946 = (std::ceil((num(S03_69935) / 8.0)) * 8.0);
for (; ({ double t163005 = X_69946; less(Value(t163005), add(S03_69935, Value(G.CELL8_1858)), 0); }); (void)(X_69946 = (X_69946 + 8.0))) {
if (({ Value t163008 = get(({ const Value t163006 = self; ({ const Value t163007[] = {Value(X_69946)}; invoke(t163006, NM(256), SITE(101778), t163007, uint32_t(1)); }); }), NM(221), SITE(101779)); equal(t163008, get(k_69936, NM(221), SITE(101780))); })) {
{
Value Q6_69947 = ({ const Value t163009 = w_69943; ({ const Value t163010[] = {Value(X_69946)}; invoke(t163009, NM(661), SITE(101781), t163010, uint32_t(1)); }); }); Value e_69948 = (less(get(Q6_69947, NM(740), SITE(101783)), Value(0.5), 1) ? Value(({ double t163011 = G.LANE_288; (t163011 * (num(get(Q6_69947, NM(126), SITE(101782))) - 0.5)); })) : ({ const Value t163012[] = {Value(X_69946)}; call(far8_69941, undefined, t163012, uint32_t(1)); }));
(void)({ const Value t163013[] = {listed({listed({Value(X_69946), ({ const Value t163014[] = {Value(X_69946)}; call(near14_69940, undefined, t163014, uint32_t(1)); })}), listed({Value(X_69946), e_69948})}), Value(0.035), Value(0.72), made(SHAPE(1689), {Value(1.0)})}; call(line10_69939, undefined, t163013, uint32_t(4)); });
}
}
} }
(void)({ const Value t163015[] = {Value(({ Value t163017 = get(K2_69944, NM(136), SITE(101784)); (num(t163017) * num(({ const Value t163016[] = {Value(0.2), rate_69945}; call(G.max2_1868, undefined, t163016, uint32_t(2)); }))); })), Value(0.0), Value(function(w10926, "", 1, {S03_69935, on14_69942, area6_69938, self}, 2))}; call(throwN_69937, undefined, t163015, uint32_t(3)); });
(void)({ const Value t163018[] = {Value((equal(get(({ const Value t163019 = self; ({ const Value t163020[] = {add(S03_69935, Value(25.0))}; invoke(t163019, NM(256), SITE(101786), t163020, uint32_t(1)); }); }), NM(83), SITE(101787)), TX(2303)) ? 0.0 : (num(get(K2_69944, NM(564), SITE(101785))) * 0.7))), Value(8.0), Value(function(w10927, "", 1, {S03_69935, on14_69942, near14_69940, far8_69941, j_69934, area6_69938, k_69936, self}, 2))}; call(throwN_69937, undefined, t163018, uint32_t(3)); });
(void)({ const Value t163021 = self; ({ const Value t163022[] = {j_69934, S03_69935, K2_69944, throwN_69937, on14_69942, line10_69939, Value(function(w10930, "", 2, {self}, 2))}; invoke(t163021, NM(3128), SITE(101788), t163022, uint32_t(7)); }); });
(void)({ const Value t163023 = self; ({ const Value t163024[] = {({ const Value t163025 = self; ({ const Value t163026[] = {add(S03_69935, Value(1.0))}; invoke(t163025, NM(1485), SITE(101789), t163026, uint32_t(1)); }); }), S03_69935, line10_69939, area6_69938}; invoke(t163023, NM(1038), SITE(101790), t163024, uint32_t(4)); }); });
return undefined;
}
// function 57120
Value w10936(const Call& c) { (void)c;   const Value G23_69980 = c.fn->held_()[0];  Value v_69984 = c[0]; Value i_69985 = c[1]; 
return Value(({ double t163091 = (num(v_69984) * 0.45); (t163091 + (num(element(G23_69980, i_69985)) * 0.55)); }));
}
// hole 57129
Value w10940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_69995 = c[0]; Value s1_69996 = c[1]; Value t163110 = c[2]; if (t163110.undef()) t163110 = Value(0.0); Value side8_69997 = t163110; Value t163111 = c[3]; if (t163111.undef()) t163111 = Value(false); Value two11_69998 = t163111; 
Value hard_69999 = Value(0.0);
(void)({ const double t163112 = 0.0; set(self, NM(1633), Value(t163112), SITE(101834)); t163112; });
for (Walk t163113(({ const Value t163114 = self; ({ const Value t163115[] = {Value((num(s0_69995) - 1.0)), add(s1_69996, Value(1.0))}; invoke(t163114, NM(1975), SITE(101835), t163115, uint32_t(2)); }); })); t163113.next();) { Value q2_70000 = t163113.now();
if ((equal(get(q2_70000, NM(152), SITE(101836)), Value(0.0)) && !truthy(get(q2_70000, NM(452), SITE(101837))))) {
{
for (Walk t163116((truthy(two11_69998) ? G.MID_1862 : G.BOTH_1861)); t163116.next();) { Value e_70001 = t163116.now();
for (Walk t163117(listed({Value((-0.06)), Value(0.06)})); t163117.next();) { Value t_70002 = t163117.now();
if (({ Value t163120 = ({ const Value t163118[] = {Value(({ Value t163119 = add(add(side8_69997, e_70001), t_70002); (num(t163119) - num(get(q2_70000, NM(7), SITE(101838)))); }))}; call(G.abs_1869, undefined, t163118, uint32_t(1)); }); less(t163120, get(q2_70000, NM(4), SITE(101839)), 0); })) {
{
{ Value s2_70003 = s0_69995;
for (; less(s2_70003, s1_69996, 0); (void)(s2_70003 = add(s2_70003, Value(0.12)))) {
if ((({ Value t163124 = ({ const Value t163122[] = {Value(({ Value t163123 = s2_70003; (num(t163123) - num(get(q2_70000, NM(103), SITE(101840)))); }))}; call(G.abs_1869, undefined, t163122, uint32_t(1)); }); less(t163124, get(q2_70000, NM(85), SITE(101841)), 0); }) && ({ double t163127 = ({ Value t163125 = add(add(side8_69997, e_70001), t_70002); (num(t163125) - num(get(q2_70000, NM(7), SITE(101842)))); }); double t163128 = ({ Value t163126 = s2_70003; (num(t163126) - num(get(q2_70000, NM(103), SITE(101843)))); }); f948(q2_70000, t163127, t163128, get(q2_70000, NM(365), SITE(101844))); }))) {
{
Value h4_70004 = ({ const Value t163129[] = {Value((0.35 + (12.0 * (num(get(q2_70000, NM(64), SITE(101845))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t163129, uint32_t(3)); });
if (less(h4_70004, hard_69999, 1)) {
(void)({ const double t163130 = Jsign(num(e_70001)); set(self, NM(1633), Value(t163130), SITE(101846)); t163130; });
}
(void)(hard_69999 = ({ const Value t163131[] = {hard_69999, h4_70004}; call(G.max2_1868, undefined, t163131, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_69999;
}
// sunbathe 57400
Value w11078(const Call& c) { (void)c;     Value t_70190 = c[0]; 
return made(SHAPE(1742), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// B_ 59722
Value w11103(const Call& c) { (void)c;     Value b_70318 = c[0]; Value h4_70319 = c[1]; Value hf_70320 = c[2]; Value n3_70321 = c[3]; Value bill_70322 = c[4]; Value leg3_70323 = c[5]; Value tail4_70324 = c[6]; Value span7_70325 = c[7]; Value chord_70326 = c[8]; Value hz_70327 = c[9]; Value cols3_70328 = c[10]; Value o_70329 = c[11]; 
return ({ Obj* t163662 = object(13); t163662->put(NM(129), b_70318); t163662->put(NM(140), h4_70319); t163662->put(NM(1046), hf_70320); t163662->put(NM(126), n3_70321); t163662->put(NM(1047), bill_70322); t163662->put(NM(407), leg3_70323); t163662->put(NM(394), tail4_70324); t163662->put(NM(604), span7_70325); t163662->put(NM(1055), chord_70326); t163662->put(NM(2706), hz_70327); t163662->put(NM(1042), cols3_70328); t163662->put(NM(655), Value((num(element(leg3_70323, 1.0)) * 1.1))); copyInto(t163662, o_70329); Value{t163662}; });
}
// dome 61036
Value w11128(const Call& c) { (void)c;     Value s2_70422 = c[0]; 
Value n3_70423 = ({ const Value t163820 = ({ const Value t163819 = ({ const Value t163817 = s2_70422; ({ const Value t163818[] = {regex(TX(7215), "g")}; invoke(t163817, NM(309), SITE(102037), t163818, uint32_t(1)); }); }); truthy(t163819) ? t163819 : Value(array()); }); ({ const Value t163821[] = {global(NM(305), SITE(102038))}; invoke(t163820, NM(16), SITE(102039), t163821, uint32_t(1)); }); }); Value l_70424 = Value(array());
{ double i_70429 = 0.0;
for (; ({ double t163823 = (i_70429 + 1.0); less(Value(t163823), lengthOf(n3_70423, SITE(102040)), 0); }); (void)(i_70429 = (i_70429 + 2.0))) {
if (less(element(n3_70423, (i_70429 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t163824 = l_70424; ({ const Value t163825[] = {listed({element(n3_70423, i_70429), element(n3_70423, (i_70429 + 1.0))})}; invoke(t163824, NM(2), SITE(102041), t163825, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_70424, SITE(102042)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_70425 = ({ const Value t163826 = l_70424; ({ const Value t163827[] = {Value(function(w11129, "", 1, {}, 2))}; invoke(t163826, NM(16), SITE(102043), t163827, uint32_t(1)); }); }); Value b_70426 = ({ const Value t163828 = l_70424; ({ const Value t163829[] = {Value(function(w11130, "", 1, {}, 2))}; invoke(t163828, NM(16), SITE(102044), t163829, uint32_t(1)); }); }); double X_70427 = (num(({ Value t163834 = ({ const Value t163830 = global(NM(14), SITE(102045)); ({ Arr* t163831 = array(1); spread(t163831, a2_70425); const Value t163831r = invoke(t163830, NM(134), SITE(102046), t163831->a, uint32_t(t163831->n)); keep(t163831); t163831r; }); }); add(t163834, ({ const Value t163832 = global(NM(14), SITE(102047)); ({ Arr* t163833 = array(1); spread(t163833, a2_70425); const Value t163833r = invoke(t163832, NM(130), SITE(102048), t163833->a, uint32_t(t163833->n)); keep(t163833); t163833r; }); })); })) / 2.0); double Y_70428 = (num(({ Value t163839 = ({ const Value t163835 = global(NM(14), SITE(102049)); ({ Arr* t163836 = array(1); spread(t163836, b_70426); const Value t163836r = invoke(t163835, NM(134), SITE(102050), t163836->a, uint32_t(t163836->n)); keep(t163836); t163836r; }); }); add(t163839, ({ const Value t163837 = global(NM(14), SITE(102051)); ({ Arr* t163838 = array(1); spread(t163838, b_70426); const Value t163838r = invoke(t163837, NM(130), SITE(102052), t163838->a, uint32_t(t163838->n)); keep(t163838); t163838r; }); })); })) / 2.0);
return listed({Value(X_70427), Value(Y_70428), Value(((num(({ const Value t163840 = global(NM(14), SITE(102053)); ({ Arr* t163841 = array(1); spread(t163841, ({ const Value t163842 = l_70424; ({ const Value t163843[] = {Value(function(w11131, "", 1, {Value(X_70427), Value(Y_70428)}, 2))}; invoke(t163842, NM(16), SITE(102054), t163843, uint32_t(1)); }); })); const Value t163841r = invoke(t163840, NM(130), SITE(102055), t163841->a, uint32_t(t163841->n)); keep(t163841); t163841r; }); })) * 0.9) + 0.012))});
}
// drum 62474
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70853 = c[0]; Value i_70854 = c[1]; Value B14_70855 = c[2]; Value T6_70856 = c[3]; 
Value P15_70857 = get(T6_70856, NM(887), SITE(102907)); bool burma_70858 = equal(({ const Value t165082[] = {get(K2_70853, NM(515), SITE(102908)), get(i_70854, NM(103), SITE(102909)), TX(4113)}; call(G.wordAt_1196, undefined, t165082, uint32_t(3)); }), TX(11905)); Value wood5_70859 = (burma_70858 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70860 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t165083 = B14_70855; ({ const Value t165084[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t165085[] = {wood5_70859}; call(P15_70857, undefined, t165085, uint32_t(1)); })}; invoke(t165083, NM(120), SITE(102910), t165084, uint32_t(5)); }); });
if (less(get(B14_70855, NM(302), SITE(102911)), Value(6.0), 1)) {
(void)({ const Value t165086 = B14_70855; ({ const Value t165087[] = {({ const Value t165088[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2090, undefined, t165088, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t165086, NM(210), SITE(102912), t165087, uint32_t(3)); }); });
}
(void)({ const Value t165089 = B14_70855; ({ const Value t165090[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t165091[] = {leaf4_70860}; call(P15_70857, undefined, t165091, uint32_t(1)); })}; invoke(t165089, NM(509), SITE(102913), t165090, uint32_t(2)); }); });
if (less(get(B14_70855, NM(302), SITE(102914)), Value(5.0), 1)) {
(void)({ const Value t165092 = B14_70855; ({ const Value t165093[] = {({ Arr* t165094 = array(4); t165094->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t165094->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t165094->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t165094, ({ const Value t165095 = global(NM(122), SITE(102915)); ({ const Value t165096[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11241, "", 2, {}, 2))}; invoke(t165095, NM(123), SITE(102916), t165096, uint32_t(2)); }); })); Value{t165094}; }), Value(0.7), Value(0.32)}; invoke(t165092, NM(210), SITE(102917), t165093, uint32_t(3)); }); });
}
(void)({ const Value t165097 = B14_70855; ({ const Value t165098[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t165099[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70857, undefined, t165099, uint32_t(1)); }), Value(false)}; invoke(t165097, NM(509), SITE(102918), t165098, uint32_t(3)); }); });
(void)({ const Value t165100 = B14_70855; ({ const Value t165101[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t165102[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70857, undefined, t165102, uint32_t(1)); })}; invoke(t165100, NM(120), SITE(102919), t165101, uint32_t(5)); }); });
(void)({ const Value t165103 = T6_70856; ({ const Value t165104[] = {B14_70855}; invoke(t165103, NM(647), SITE(102920), t165104, uint32_t(1)); }); });
(void)({ const Value t165105 = B14_70855; ({ const Value t165106[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t165107[] = {({ const Value t165108 = wood5_70859; ({ const Value t165109[] = {Value(function(w11242, "", 1, {}, 2))}; invoke(t165108, NM(16), SITE(102921), t165109, uint32_t(1)); }); })}; call(P15_70857, undefined, t165107, uint32_t(1)); })}; invoke(t165105, NM(120), SITE(102922), t165106, uint32_t(5)); }); });
(void)({ const Value t165110 = B14_70855; ({ const Value t165111[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t165112[] = {({ const Value t165113 = wood5_70859; ({ const Value t165114[] = {Value(function(w11243, "", 1, {}, 2))}; invoke(t165113, NM(16), SITE(102923), t165114, uint32_t(1)); }); })}; call(P15_70857, undefined, t165112, uint32_t(1)); })}; invoke(t165110, NM(120), SITE(102924), t165111, uint32_t(5)); }); });
(void)({ const Value t165115 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t165116[] = {Value(function(w11244, "", 2, {B14_70855, P15_70857}, 2))}; invoke(t165115, NM(21), SITE(102925), t165116, uint32_t(1)); }); });
{ double e_70870 = 0.0;
for (; (e_70870 < 4.0); (e_70870 = (e_70870 + 1.0))) {
(void)({ const Value t165118 = B14_70855; ({ const Value t165119[] = {listed({listed({Value((5.1 + (e_70870 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70870 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70870 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70870 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70870 * 0.5))), Value(0.0)})}), ({ const Value t165120[] = {(truthy(double(i32(e_70870) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70857, undefined, t165120, uint32_t(1)); })}; invoke(t165118, NM(509), SITE(102926), t165119, uint32_t(2)); }); });
} }
(void)({ const Value t165121 = B14_70855; ({ const Value t165122[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70855, NM(302), SITE(102927)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165121, NM(210), SITE(102928), t165122, uint32_t(4)); }); });
if (!truthy(get(T6_70856, NM(656), SITE(102929)))) {
{
double s2_70871 = (0.16 * std::sin((num(get(K2_70853, NM(507), SITE(102930))) * 0.9)));
(void)({ const Value t165123 = B14_70855; ({ const Value t165124[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70855, NM(302), SITE(102931)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t165123, NM(210), SITE(102932), t165124, uint32_t(4)); }); });
(void)({ const Value t165125 = B14_70855; ({ const Value t165126[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70871 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70871 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t165127[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70857, undefined, t165127, uint32_t(1)); })}; invoke(t165125, NM(509), SITE(102933), t165126, uint32_t(2)); }); });
(void)({ const Value t165128 = B14_70855; ({ const Value t165129[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t165130[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70857, undefined, t165130, uint32_t(1)); })}; invoke(t165128, NM(509), SITE(102934), t165129, uint32_t(2)); }); });
(void)({ const Value t165131 = B14_70855; ({ const Value t165132[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t165133[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70857, undefined, t165133, uint32_t(1)); })}; invoke(t165131, NM(349), SITE(102935), t165132, uint32_t(4)); }); });
for (Walk t165134(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t165134.next();) { const Value t165135 = listOf(t165134.now()); Value x_70872 = element(t165135, 0.0); Value h4_70873 = element(t165135, 1.0);
{
(void)({ const Value t165136 = B14_70855; ({ const Value t165137[] = {Value((num(x_70872) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70873) * 0.5)), ({ const Value t165138[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70857, undefined, t165138, uint32_t(1)); })}; invoke(t165136, NM(120), SITE(102936), t165137, uint32_t(5)); }); });
{ double e_70874 = 0.0;
for (; (e_70874 < 7.0); (e_70874 = (e_70874 + 1.0))) {
{
double a2_70875 = ({ double t165141 = ((-1.25) + (e_70874 * 0.42)); (t165141 + (0.03 * std::sin(num(({ Value t165140 = get(K2_70853, NM(507), SITE(102937)); add(t165140, Value(e_70874)); }))))); }); double l_70876 = (num(h4_70873) * 0.58);
(void)({ const Value t165142 = B14_70855; ({ const Value t165143[] = {listed({listed({x_70872, Value((num(h4_70873) * 0.48))}), listed({Value((num(add(x_70872, Value(((std::sin(a2_70875) * l_70876) * 0.5)))) - (0.26 * std::cos(a2_70875)))), Value(((num(h4_70873) * 0.48) + ((std::cos(a2_70875) * l_70876) * 0.5)))}), listed({add(x_70872, Value((std::sin(a2_70875) * l_70876))), Value(((num(h4_70873) * 0.48) + ((std::cos(a2_70875) * l_70876) * 0.74)))}), listed({add(add(x_70872, Value(((std::sin(a2_70875) * l_70876) * 0.5))), Value((0.26 * std::cos(a2_70875)))), Value(((num(h4_70873) * 0.48) + ((std::cos(a2_70875) * l_70876) * 0.5)))})}), ({ const Value t165144[] = {(truthy(double(i32(e_70874) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70857, undefined, t165144, uint32_t(1)); })}; invoke(t165142, NM(509), SITE(102938), t165143, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 63255
Value w11307(const Call& c) { (void)c;   Box* x_71130 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t165983 = listOf(c[0]); Value s2_71134 = element(t165983, 0.0); 
return Value(less(s2_71134, x_71130->v, 0));
}
// function 66616
Value w11389(const Call& c) { (void)c;   const Value S44_71424 = c.fn->held_()[0]; const Value eat_71431 = c.fn->held_()[1];  Value a2_71440 = c[0]; 
const Value t167277 = listOf((truthy(({ const Value t167275 = S44_71424; ({ const Value t167276[] = {Value(0.32)}; invoke(t167275, NM(124), SITE(104632), t167276, uint32_t(1)); }); })) ? listed({TX(1467)}) : (truthy(({ const Value t167273 = S44_71424; ({ const Value t167274[] = {Value(0.15)}; invoke(t167273, NM(124), SITE(104631), t167274, uint32_t(1)); }); })) ? listed({TX(1323)}) : ({ const Value t167271 = S44_71424; ({ const Value t167272[] = {eat_71431}; invoke(t167271, NM(1137), SITE(104630), t167272, uint32_t(1)); }); })))); Value p_71441 = element(t167277, 0.0); Value h4_71442 = element(t167277, 1.0); Value c2_71443 = element(t167277, 2.0);
return ({ const Value t167278 = a2_71440; ({ const Value t167279[] = {p_71441, ({ const Value t167280 = S44_71424; ({ const Value t167281[] = {Value(4.0), Value(9.0)}; invoke(t167280, NM(126), SITE(104633), t167281, uint32_t(2)); }); }), made(SHAPE(185), {h4_71442, c2_71443})}; invoke(t167278, NM(1140), SITE(104634), t167279, uint32_t(3)); }); });
}
// when 68637
Value w11450(const Call& c) { (void)c;     Value N8_71613 = c[0]; Value P15_71614 = c[1]; 
return Value(true);
}
// still 69877
Value w11519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169590 = ({ 0.0; undefined; }); set(self, NM(784), t169590, SITE(106325)); t169590; });
(void)({ const bool t169591 = false; set(self, NM(563), Value(t169591), SITE(106326)); t169591; });
(void)({ const Value t169592 = null; set(self, NM(1199), t169592, SITE(106327)); t169592; });
return undefined;
}
// wide 70589
Value w11612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170623 = get(self, NM(3165), SITE(107279)); ({ const Value t170624[] = {Value(function(w11613, "", 1, {}, 2))}; invoke(t170623, NM(73), SITE(107280), t170624, uint32_t(1)); }); });
}
// room_ 70652
Value w11632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72182 = c[0]; Value z_72183 = c[1]; Value w_72184 = c[2]; Value crowd6_72185 = c[3]; 
Value h4_72186 = ({ const Value t170795[] = {Value(0.4), Value(((num(w_72184) / 2.0) - 0.2))}; call(G.max9_2211, undefined, t170795, uint32_t(2)); });
return ({ const bool t170802 = !truthy(({ const Value t170797 = ({ const Value t170796 = self; invoke(t170796, NM(1196), SITE(107461), nullptr, uint32_t(0)); }); ({ const Value t170798[] = {Value(function(w11633, "", 1, {x_72182, h4_72186, z_72183}, 2))}; invoke(t170797, NM(73), SITE(107462), t170798, uint32_t(1)); }); })); !t170802 ? Value(t170802) : ({ const Value t170801 = crowd6_72185; truthy(t170801) ? t170801 : Value(!truthy(({ const Value t170799 = f1921(self); ({ const Value t170800[] = {Value(function(w11634, "", 1, {x_72182, h4_72186, z_72183}, 2))}; invoke(t170799, NM(73), SITE(107463), t170800, uint32_t(1)); }); }))); }); });
}
// function 70779
Value w11661(const Call& c) { (void)c;   const Value K2_72298 = c.fn->held_()[0]; const Value a2_72296 = c.fn->held_()[1]; const Value X_72299 = c.fn->held_()[2]; const double m3_72300 = num(c.fn->held_()[3]);   
return ({ Value t171044 = ({ const Value t171036 = K2_72298; ({ const Value t171037[] = {X_72299, get(a2_72296, NM(522), SITE(107658))}; invoke(t171036, NM(523), SITE(107659), t171037, uint32_t(2)); }); }); f1934(K2_72298, a2_72296, t171044, ({ const Value t171038 = K2_72298; ({ const Value t171039[] = {({ Value t171043 = ({ const Value t171040 = get(K2_72298, NM(515), SITE(107660)); ({ const Value t171041[] = {X_72299}; invoke(t171040, NM(42), SITE(107661), t171041, uint32_t(1)); }); }); add(t171043, ({ const Value t171042 = get(a2_72296, NM(145), SITE(107662)); truthy(t171042) ? t171042 : Value(0.0); })); }), get(a2_72296, NM(522), SITE(107663))}; invoke(t171038, NM(524), SITE(107664), t171039, uint32_t(2)); }); }), m3_72300); });
}
// foldtable 71009
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72489 = c[0]; Value a2_72490 = c[1]; Value x_72491 = c[2]; Value y_72492 = c[3]; Value m3_72493 = c[4]; Value t_72494 = c[5]; Value line10_72495 = c[6]; 
Value P15_72496 = ({ const Value t171353[] = {K2_72489, a2_72490, x_72491, y_72492, m3_72493, line10_72495}; call(G.pen2_2234, undefined, t171353, uint32_t(6)); });
(void)({ const Value t171354 = P15_72496; ({ const Value t171355[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t171356[] = {TX(11993)}; call(t_72494, undefined, t171356, uint32_t(1)); })}; invoke(t171354, NM(488), SITE(107851), t171355, uint32_t(5)); }); });
(void)({ const Value t171357 = P15_72496; ({ const Value t171358[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171359[] = {TX(854)}; call(t_72494, undefined, t171359, uint32_t(1)); })}; invoke(t171357, NM(49), SITE(107852), t171358, uint32_t(2)); }); });
(void)({ const Value t171360 = P15_72496; ({ const Value t171361[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t171362[] = {TX(854)}; call(t_72494, undefined, t171362, uint32_t(1)); })}; invoke(t171360, NM(49), SITE(107853), t171361, uint32_t(2)); }); });
for (Walk t171363(listed({listed({Value((-0.3)), TX(11991), Value(0.07)}), listed({Value((-0.08)), TX(890), Value(0.12)}), listed({Value(0.16), TX(653), Value(0.16)})})); t171363.next();) { const Value t171364 = listOf(t171363.now()); Value u_72497 = element(t171364, 0.0); Value q2_72498 = element(t171364, 1.0); Value h4_72499 = element(t171364, 2.0);
(void)({ const Value t171365 = P15_72496; ({ const Value t171366[] = {u_72497, Value(0.7), Value(0.11), h4_72499, ({ const Value t171367[] = {q2_72498}; call(t_72494, undefined, t171367, uint32_t(1)); })}; invoke(t171365, NM(488), SITE(107854), t171366, uint32_t(5)); }); });
}
return undefined;
}
// begin 72516
Value w11784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_73066 = c[0]; 
Value w_73067 = get(self, NM(4), SITE(108698)); Value e_73069 = made(SHAPE(1818), {get(self, NM(65), SITE(108699)), ({ const Value t172613 = get(self, NM(504), SITE(108700)); truthy(t172613) ? t172613 : made(SHAPE(1819), {Value(0.0)}); }), get(self, NM(560), SITE(108701))}); Value l_73070 = ({ const Value t172615 = ({ Value t172614 = get(get(w_73067, NM(104), SITE(108702)), NM(3006), SITE(108703)); element(t172614, get(p_73066, NM(623), SITE(108704))); }); ({ const Value t172616[] = {Value(function(w11786, "", 1, {e_73069}, 2))}; invoke(t172615, NM(70), SITE(108705), t172616, uint32_t(1)); }); }); Value sum5_73071 = ({ const Value t172617 = l_73070; ({ const Value t172618[] = {Value(function(w11787, "", 2, {}, 2)), Value(0.0)}; invoke(t172617, NM(132), SITE(108706), t172618, uint32_t(2)); }); });
if (!truthy(sum5_73071)) {
return null;
}
double r4_73072 = (num(f11785(0.0, MISSING, w_73067, p_73066)) * num(sum5_73071)); Value k_73073 = element(({ const Value t172619 = l_73070; ({ const Value t172620[] = {Value((-1.0))}; invoke(t172619, NM(81), SITE(108707), t172620, uint32_t(1)); }); }), 0.0);
for (Walk t172621(l_73070); t172621.next();) { Value q2_73084 = t172621.now();
if (((r4_73072 = ({ double t172622 = r4_73072; (t172622 - num(element(q2_73084, 1.0))); })) < 0.0)) {
{
(void)(k_73073 = element(q2_73084, 0.0));
break;
}
}
}
Value K2_73074 = ({ const Value t172624 = ({ Value t172623 = G.KIND9_2265; element(t172623, k_73073); }); truthy(t172624) ? t172624 : get(G.KIND9_2265, NM(3171), SITE(108708)); }); double n3_73075 = double(i32(num(({ Value t172627 = element(get(K2_73074, NM(126), SITE(108709)), 0.0); add(t172627, Value(({ Value t172626 = f11785(1.0, MISSING, w_73067, p_73066); (num(t172626) * (({ Value t172625 = element(get(K2_73074, NM(126), SITE(108710)), 1.0); (num(t172625) - num(element(get(K2_73074, NM(126), SITE(108711)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_73076 = (less(f11785(2.0, MISSING, w_73067, p_73066), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_73077 = ({ Obj* t172628 = object(9); copyInto(t172628, p_73066); t172628->put(NM(152), k_73073); t172628->put(NM(1204), K2_73074); t172628->put(NM(126), Value(n3_73075)); t172628->put(NM(123), Value(from4_73076)); t172628->put(NM(174), Value(0.0)); t172628->put(NM(2227), Value(0.0)); t172628->put(NM(2226), Value(false)); t172628->put(NM(117), Value(array())); Value{t172628}; }); double wide4_73078 = Jmin(20.0, (n3_73075 * num(get(K2_73074, NM(359), SITE(108712)))));
(void)({ const double t172629 = ((wide4_73078 / 2.0) + 2.0); set(g_73077, NM(295), Value(t172629), SITE(108713)); t172629; });
{ double j_73085 = 0.0;
for (; (j_73085 < n3_73075); (j_73085 = (j_73085 + 1.0))) {
{
Value small11_73086 = ({ const Value t172632 = ({ const Value t172631 = get(K2_73074, NM(1060), SITE(108714)); !truthy(t172631) ? t172631 : Value((n3_73075 > 2.0)); }); !truthy(t172632) ? t172632 : Value(((j_73085 == 1.0) || (j_73085 == 4.0))); }); double z0_73087 = ((from4_73076 > 0.0) ? (39.5 + (5.0 * num(f11785(3.0, j_73085, w_73067, p_73066)))) : (26.0 - (1.6 * num(f11785(3.0, j_73085, w_73067, p_73066))))); double post2_73088 = ((Jmod(j_73085, 5.0) == 4.0) ? z0_73087 : (28.6 + (6.6 * Jmod(num(({ double t172633 = (j_73085 * 0.618); add(Value(t172633), f11785(4.0, MISSING, w_73067, p_73066)); })), 1.0)))); double out10_73089 = (41.5 + (6.0 * num(f11785(5.0, j_73085, w_73067, p_73066)))); Value base11_73090 = (truthy(small11_73086) ? get(K2_73074, NM(1060), SITE(108715)) : k_73073);
(void)({ const Value t172634 = get(g_73077, NM(117), SITE(108716)); ({ const Value t172635[] = {made(SHAPE(1820), {Value(j_73085), base11_73090, ({ Value t172638 = ({ Value t172636 = get(p_73066, NM(103), SITE(108717)); add(t172636, Value(((((j_73085 + 0.5) / n3_73075) - 0.5) * wide4_73078))); }); add(t172638, Value((({ double t172637 = (num(f11785(6.0, j_73085, w_73067, p_73066)) - 0.5); (t172637 * num(get(K2_73074, NM(359), SITE(108718)))); }) * 0.6))); }), Value(z0_73087), Value(post2_73088), Value(out10_73089), Value((less(f11785(7.0, j_73085, w_73067, p_73066), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11785(8.0, j_73085, w_73067, p_73066)))), Value((1.0 + (5.5 * num(f11785(9.0, j_73085, w_73067, p_73066))))), Value(({ double t172640 = ({ double t172639 = (3.0 + ((11.0 * j_73085) / n3_73075)); (t172639 + (2.0 * num(f11785(10.0, j_73085, w_73067, p_73066)))); }); (t172640 * num(get(K2_73074, NM(1000), SITE(108719)))); })), f11785(11.0, j_73085, w_73067, p_73066), Value((0.92 + (0.14 * num(f11785(12.0, j_73085, w_73067, p_73066))))), f11785(13.0, MISSING, w_73067, p_73066), Value(0.0), TX(11855), Value(0.0)})}; invoke(t172634, NM(2), SITE(108720), t172635, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_73074, NM(400), SITE(108721)))) {
(void)({ const Value t172642 = made(SHAPE(1821), {Value((({ Value t172641 = get(p_73066, NM(103), SITE(108722)); (num(t172641) - num(get(g_73077, NM(295), SITE(108723)))); }) - 0.5)), Value(((from4_73076 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_73066, NM(126), SITE(108724))}); set(g_73077, NM(1785), t172642, SITE(108725)); t172642; });
}
return g_73077;
}
// tow 73302
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73376 = c[0]; Value seed2_73377 = c[1]; Value r4_73378 = c[2]; Value p_73379 = c[3]; 
Value l_73380 = Value(array()); double foot8_73381 = 0.06; Value look7_73382 = call(r4_73378, undefined, nullptr, uint32_t(0)); bool slim4_73383 = less(look7_73382, Value(0.3), 0); bool fat_73384 = less(look7_73382, Value(0.68), 1); Value big4_73385 = ({ const Value t173162[] = {Value(0.68), Value(0.88)}; call(r4_73378, undefined, t173162, uint32_t(2)); }); double x_73386 = (num(W9_73376) * num(({ const Value t173163[] = {Value(0.42), Value(0.58)}; call(r4_73378, undefined, t173163, uint32_t(2)); })));
(void)({ const Value t173164[] = {l_73380, r4_73378, Value((num(W9_73376) * num(({ const Value t173165[] = {Value(0.05), Value(0.14)}; call(r4_73378, undefined, t173165, uint32_t(2)); })))), Value((num(W9_73376) * num(({ const Value t173166[] = {Value(0.84), Value(0.95)}; call(r4_73378, undefined, t173166, uint32_t(2)); })))), Value(foot8_73381), ({ const Value t173167[] = {Value(0.07), Value(0.13)}; call(r4_73378, undefined, t173167, uint32_t(2)); }), Value(std::ceil((num(W9_73376) * 10.0)))}; call(G.bank3_2296, undefined, t173164, uint32_t(7)); });
(void)({ double t173172 = (num(W9_73376) * num((slim4_73383 ? ({ const Value t173168[] = {Value(0.15), Value(0.19)}; call(r4_73378, undefined, t173168, uint32_t(2)); }) : (fat_73384 ? ({ const Value t173169[] = {Value(0.27), Value(0.33)}; call(r4_73378, undefined, t173169, uint32_t(2)); }) : ({ const Value t173170[] = {Value(0.2), Value(0.26)}; call(r4_73378, undefined, t173170, uint32_t(2)); }))))); double t173173 = (slim4_73383 ? 2.0 : (fat_73384 ? (4.0 + double(i32((num(call(r4_73378, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1981(l_73380, r4_73378, x_73386, Value(foot8_73381), big4_73385, Value(t173172), t173173, ({ const Value t173171[] = {Value((-0.22)), Value(0.03)}; call(r4_73378, undefined, t173171, uint32_t(2)); }), W9_73376, undefined); });
return listed({({ const Value t173174[] = {l_73380, p_73379, Value(x_73386), Value(foot8_73381)}; call(G.grown3_2297, undefined, t173174, uint32_t(4)); }), made(SHAPE(1829), {Value(3.0), Value(7.0), Value(foot8_73381), Value(1.0)}), made(SHAPE(1830), {Value(foot8_73381), Value((truthy(({ Value t173176; t173176 = ({ const Value t173177 = p_73379; if (t173177.none()) goto L173175; get(t173177, NM(584), SITE(109009)); }); L173175: t173176; })) ? 0.4 : 1.0)), Value((truthy(({ Value t173179; t173179 = ({ const Value t173180 = p_73379; if (t173180.none()) goto L173178; get(t173180, NM(584), SITE(109010)); }); L173178: t173179; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// when 75906
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74353 = c[0]; 
return Value(({ Value t175534 = ({ const Value t175533[] = {get(q2_74353, NM(268), SITE(110776)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t175533, uint32_t(3)); }); (num(t175534) * (1.0 - num(get(q2_74353, NM(486), SITE(110777))))); }));
}
// awning 75914
Value w12056(const Call& c) { (void)c;     Value c2_74359 = c[0]; Value r4_74360 = c[1]; Value h4_74361 = c[2]; 
(void)({ const Value t175543 = c2_74359; invoke(t175543, NM(119), SITE(110784), nullptr, uint32_t(0)); });
(void)({ const Value t175544 = c2_74359; ({ const Value t175545[] = {Value((-num(r4_74360))), Value(0.0)}; invoke(t175544, NM(326), SITE(110785), t175545, uint32_t(2)); }); });
(void)({ const Value t175546 = c2_74359; ({ const Value t175547[] = {Value(((-num(r4_74360)) * 0.8)), h4_74361, Value(0.0), h4_74361}; invoke(t175546, NM(327), SITE(110786), t175547, uint32_t(4)); }); });
(void)({ const Value t175548 = c2_74359; ({ const Value t175549[] = {Value((num(r4_74360) * 0.8)), h4_74361, r4_74360, Value(0.0)}; invoke(t175548, NM(327), SITE(110787), t175549, uint32_t(4)); }); });
{ double i_74362 = 3.0;
for (; (i_74362 >= 0.0); (i_74362 = (i_74362 - 1.0))) {
{
double x_74363 = ({ double t175551 = (-num(r4_74360)); (t175551 + ((i_74362 * num(r4_74360)) / 2.0)); });
(void)({ const Value t175552 = c2_74359; ({ const Value t175553[] = {Value((x_74363 + (num(r4_74360) / 4.0))), Value((num(h4_74361) * 0.22)), Value(x_74363), Value(0.0)}; invoke(t175552, NM(327), SITE(110788), t175553, uint32_t(4)); }); });
}
} }
(void)({ const Value t175554 = c2_74359; invoke(t175554, NM(277), SITE(110789), nullptr, uint32_t(0)); });
return undefined;
}
// xAt 76787
Value f12122(Value h4_74748, Value K2_74716, Value q2_74717, Value time_74723, Value z_74725) { Globals& G = *now_; 
return ({ const Value t176949 = K2_74716; ({ const Value t176950[] = {({ Value t176960 = ({ Value t176956 = ({ Value t176951 = get(q2_74717, NM(481), SITE(111897)); add(t176951, Value(((num(get(q2_74717, NM(1966), SITE(111898))) * num(h4_74748)) * 0.55))); }); add(t176956, Value(({ double t176955 = (22.0 * num(({ const Value t176952[] = {Value(7.0), Value(1.0), Value(({ double t176953 = (num(h4_74748) / 120.0); (t176953 + (num(time_74723) * 0.16)); }))}; call(G.noise_269, undefined, t176952, uint32_t(3)); }))); (t176955 * num(({ const Value t176954[] = {h4_74748, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t176954, uint32_t(3)); }))); }))); }); add(t176960, Value(({ double t176959 = (6.0 * std::sin(({ double t176957 = (num(h4_74748) / 38.0); (t176957 - (num(time_74723) * 1.3)); }))); (t176959 * num(({ const Value t176958[] = {h4_74748, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t176958, uint32_t(3)); }))); }))); }), z_74725}; invoke(t176949, NM(523), SITE(111899), t176950, uint32_t(2)); }); });
}
// function 77918
Value w12208(const Call& c) { (void)c;   const Value x_75722 = c.fn->held_()[0];  Value p_75723 = c[0]; Value i_75724 = c[1]; 
return (truthy(i_75724) ? ({ const Value t178613 = x_75722; ({ const Value t178614[] = {element(p_75723, 0.0), element(p_75723, 1.0)}; invoke(t178613, NM(276), SITE(113311), t178614, uint32_t(2)); }); }) : ({ const Value t178615 = x_75722; ({ const Value t178616[] = {element(p_75723, 0.0), element(p_75723, 1.0)}; invoke(t178615, NM(326), SITE(113312), t178616, uint32_t(2)); }); }));
}
// function 78598
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76031 = c[0]; 
return ({ const Value t179489[] = {p2_76031, Value(0.14), TX(4069)}; call(G.spanner_2461, undefined, t179489, uint32_t(3)); });
}
// C7 78903
Value f12337(Value a2_76158, Value b_76159, bool late3_76155) { 
return (late3_76155 ? b_76159 : a2_76158);
}
// alive 81220
Value w12475(const Call& c) { (void)c;     Value K2_76823 = c[0]; Value P15_76824 = c[1]; Value f3_76825 = c[2]; 
if (truthy(get(K2_76823, NM(737), SITE(114701)))) {
(void)({ const Value t181017 = get(K2_76823, NM(737), SITE(114702)); ({ const Value t181018[] = {f3_76825}; invoke(t181017, NM(2), SITE(114703), t181018, uint32_t(1)); }); });
} else {
(void)({ const Value t181019[] = {K2_76823, P15_76824}; call(f3_76825, undefined, t181019, uint32_t(2)); });
}
return undefined;
}
// brink 81700
Value w12499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76990 = c[0]; Value z_76991 = c[1]; 
if (less(z_76991, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_76992 = get(self, NM(4), SITE(114966)); Value RG_76993 = get(self, NM(619), SITE(114967)); Value c2_76994 = ({ const Value t181405 = w_76992; ({ const Value t181406[] = {X_76990}; invoke(t181405, NM(455), SITE(114968), t181406, uint32_t(1)); }); }); double left_76995 = (num(X_76990) - num(get(c2_76994, NM(461), SITE(114969)))); double right2_76996 = (num(get(c2_76994, NM(101), SITE(114970))) - num(X_76990)); bool own9_76997 = !!truthy(get(element(RG_76993, get(c2_76994, NM(199), SITE(114971))), NM(64), SITE(114972)));
if ((Jmin(left_76995, right2_76996) > 2400.0)) {
return Value((own9_76997 ? 10000.0 : 0.0));
}
bool l_76998 = (left_76995 < right2_76996); double d_76999 = (l_76998 ? left_76995 : right2_76996); Value o_77000 = ({ const Value t181407 = w_76992; ({ const Value t181408[] = {(l_76998 ? Value((num(get(c2_76994, NM(461), SITE(114973))) - 1.0)) : add(get(c2_76994, NM(101), SITE(114974)), Value(1.0)))}; invoke(t181407, NM(455), SITE(114975), t181408, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_76993, get(o_77000, NM(199), SITE(114976))), NM(64), SITE(114977))) == own9_76997)) {
return Value((own9_76997 ? 10000.0 : 0.0));
}
double id_77001 = Jround(num((l_76998 ? get(c2_76994, NM(461), SITE(114978)) : get(c2_76994, NM(101), SITE(114979))))); Value sd_77002 = get(w_76992, NM(516), SITE(114980)); double e_77003 = ({ double t181415 = ({ double t181412 = (((own9_76997 ? d_76999 : (-d_76999)) - 46.0) - (26.0 * num(({ const Value t181409[] = {sd_77002, Value(1700.0), Value((id_77001 + (num(z_76991) / 60.0)))}; call(G.noise_269, undefined, t181409, uint32_t(3)); })))); (t181412 - ({ double t181411 = (num(z_76991) * 0.3); (t181411 * num(({ const Value t181410[] = {sd_77002, Value(1701.0), Value((id_77001 + (std::log(num(z_76991)) * 2.3)))}; call(G.noise_269, undefined, t181410, uint32_t(3)); }))); })); }); (t181415 - ({ double t181414 = Jmin(9.0, (num(z_76991) * 0.06)); (t181414 * num(({ const Value t181413[] = {sd_77002, Value(1702.0), Value((num(X_76990) / (3.0 + (num(z_76991) * 0.04))))}; call(G.noise_269, undefined, t181413, uint32_t(3)); }))); })); });
return Value(((e_77003 <= 0.0) ? 0.0 : ({ double t181417 = Jmax(500.0, (num(z_76991) * 1.6)); (t181417 * num(({ const Value t181416[] = {Value(e_77003), Value(0.0), Value((40.0 + (num(z_76991) * 0.1)))}; call(G.ease_267, undefined, t181416, uint32_t(3)); }))); })));
}
// spotOf 82108
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value w_77306 = c[0]; Value s2_77307 = c[1]; Value t_77308 = c[2]; Value d_77309 = c[3]; Value el2_77310 = c[4]; Value here3_77311 = c[5]; 
Value a2_77312 = ({ Value t181969; t181969 = ({ const Value t181971 = get(({ const Value t181970[] = {w_77306}; call(G.heavenOf_2357, undefined, t181970, uint32_t(1)); }), NM(329), SITE(115324)); if (t181971.none()) goto L181968; get(t181971, NM(60), SITE(115325)); }); L181968: t181969; });
if (truthy(({ const Value t181973 = ({ const bool t181972 = !truthy(a2_77312); t181972 ? Value(t181972) : get(get(w_77306, NM(104), SITE(115326)), NM(1074), SITE(115327)); }); truthy(t181973) ? t181973 : Value(less(el2_77310, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_77313 = ({ const Value t181974[] = {Value(({ const double t181977 = ({ Value t181975 = get(a2_77312, NM(417), SITE(115328)); Value t181976 = get(a2_77312, NM(275), SITE(115329)); Jmax(Jmax(num(t181975), num(t181976)), (0.8 * num(get(a2_77312, NM(1275), SITE(115330))))); }); truthy(t181977) ? t181977 : 0.0; }))}; call(G.clamp4_264, undefined, t181974, uint32_t(1)); }); double back6_77314 = ({ Value t181980 = ({ const Value t181978[] = {Value((-std::cos(num(d_77309)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t181978, uint32_t(3)); }); Jmax(Jmax(num(t181980), (0.85 * num(({ const Value t181979[] = {el2_77310, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t181979, uint32_t(3)); })))), 0.55); });
return Value(({ double t181989 = ({ double t181986 = ({ double t181982 = (num(dark5_77313) * back6_77314); (t181982 * num(({ const Value t181981[] = {el2_77310, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t181981, uint32_t(3)); }))); }); (t181986 * num(({ const Value t181983[] = {({ const Value t181984[] = {get(w_77306, NM(516), SITE(115331)), Value(884.0), Value(({ double t181985 = (num(s2_77307) / 7000.0); (t181985 + (num(t_77308) * 0.8)); }))}; call(G.noise_269, undefined, t181984, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t181983, uint32_t(3)); }))); }); (t181989 * (1.0 - num(({ const Value t181987[] = {({ const Value t181988 = get(here3_77311, NM(542), SITE(115332)); truthy(t181988) ? t181988 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t181987, uint32_t(3)); })))); }));
}
// edgeOf 82217
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value col_77352 = c[0]; Value line10_77353 = c[1]; 
return ({ const Value t182108[] = {({ const Value t182109[] = {col_77352, line10_77353, Value(0.34)}; call(G.mixc3_2577, undefined, t182109, uint32_t(3)); }), ({ const Value t182110[] = {col_77352, G.BLACK8_2656, Value(0.66)}; call(G.mixc3_2577, undefined, t182110, uint32_t(3)); }), ({ const Value t182111[] = {Value(({ double t182113 = ({ double t182112 = (num(element(col_77352, 0.0)) * 0.3); (t182112 + (num(element(col_77352, 1.0)) * 0.59)); }); (t182113 + (num(element(col_77352, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t182111, uint32_t(3)); })}; call(G.mixc3_2577, undefined, t182108, uint32_t(3)); });
}
// borgo 87285
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77514 = c[0]; Value i_77515 = c[1]; Value T6_77516 = c[2]; 
Value A3_77517 = (truthy(({ const Value t182434[] = {K2_77514}; call(G.river3_2715, undefined, t182434, uint32_t(1)); })) ? ({ const Value t182433[] = {K2_77514, i_77515, T6_77516, Value(12.0)}; call(G.across_2721, undefined, t182433, uint32_t(4)); }) : made(SHAPE(1889), {T6_77516}));
if (!truthy(A3_77517)) {
return undefined;
}
Value P15_77518 = ({ const Value t182435[] = {K2_77514, get(A3_77517, NM(807), SITE(115574)), made(SHAPE(273), {Value((less(({ const Value t182436 = T6_77516; ({ const Value t182437[] = {Value(1.0)}; invoke(t182436, NM(61), SITE(115575), t182437, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2726, undefined, t182435, uint32_t(3)); }); double n3_77519 = (11.0 + double(i32((num(({ const Value t182438 = T6_77516; ({ const Value t182439[] = {Value(2.0)}; invoke(t182438, NM(61), SITE(115576), t182439, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77520 = 3.0;
for (; (q2_77520 >= 0.0); (q2_77520 = (q2_77520 - 1.0))) {
{
double k_77521 = (n3_77519 - (q2_77520 * 2.0));
{ double e_77522 = 0.0;
for (; (e_77522 < k_77521); (e_77522 = (e_77522 + 1.0))) {
{
double a2_77523 = ({ double t182445 = ((e_77522 - (k_77521 / 2.0)) * 11.4); (t182445 + (5.0 * num(({ const Value t182442 = T6_77516; ({ const Value t182443[] = {Value(({ double t182444 = (q2_77520 * 20.0); (t182444 + e_77522); }))}; invoke(t182442, NM(61), SITE(115577), t182443, uint32_t(1)); }); })))); }); double b_77524 = ({ double t182448 = (q2_77520 * 8.5); (t182448 + (2.5 * num(({ const Value t182446 = T6_77516; ({ const Value t182447[] = {Value((40.0 + e_77522)), Value(q2_77520)}; invoke(t182446, NM(61), SITE(115578), t182447, uint32_t(2)); }); })))); });
if (less(({ const Value t182449 = T6_77516; ({ const Value t182450[] = {Value((60.0 + e_77522)), Value(q2_77520)}; invoke(t182449, NM(61), SITE(115579), t182450, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t182451[] = {P15_77518, Value((a2_77523 + 4.0)), Value(b_77524), Value(13.0), Value(double(i32(e_77522) & i32(3.0)))}; call(G.cypress_2724, undefined, t182451, uint32_t(5)); });
continue;
}
}
(void)({ const Value t182452[] = {P15_77518, Value(a2_77523), Value((b_77524 - (5.0 * double((q2_77520 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t182453 = T6_77516; ({ const Value t182454[] = {Value((80.0 + e_77522)), Value(q2_77520)}; invoke(t182453, NM(61), SITE(115580), t182454, uint32_t(2)); }); }))))), Value(({ double t182457 = (2.0 + double(i32((num(({ const Value t182455 = T6_77516; ({ const Value t182456[] = {Value((90.0 + e_77522)), Value(q2_77520)}; invoke(t182455, NM(61), SITE(115581), t182456, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t182457 + ((q2_77520 > 0.0) ? 1.0 : 0.0)); })), ({ Value t182459 = ({ Value t182458 = get(i_77515, NM(516), SITE(115582)); add(t182458, Value((e_77522 * 7.0))); }); add(t182459, Value((q2_77520 * 41.0))); }), made(SHAPE(1890), {Value(((q2_77520 == 0.0) && less(get(T6_77516, NM(302), SITE(115583)), Value(0.8), 1)))})}; call(G.casa_2727, undefined, t182452, uint32_t(7)); });
}
} }
if ((q2_77520 == 2.0)) {
(void)({ const Value t182460[] = {P15_77518, Value((6.0 + (20.0 * (num(({ const Value t182461 = T6_77516; ({ const Value t182462[] = {Value(4.0)}; invoke(t182461, NM(61), SITE(115584), t182462, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77515, NM(516), SITE(115585)), Value(double(i32((num(({ const Value t182463 = T6_77516; ({ const Value t182464[] = {Value(5.0)}; invoke(t182463, NM(61), SITE(115586), t182464, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2728, undefined, t182460, uint32_t(7)); });
}
}
} }
(void)({ const Value t182465 = P15_77518; ({ const Value t182466[] = {Value(((-n3_77519) * 6.0)), Value((-1.6)), Value((n3_77519 * 12.4)), Value(2.0), G.STONE2_2718}; invoke(t182465, NM(488), SITE(115587), t182466, uint32_t(5)); }); });
{ double e_77525 = 0.0;
for (; truthy(({ const bool t182468 = (e_77525 < 7.0); !t182468 ? Value(t182468) : get(A3_77517, NM(329), SITE(115588)); })); (e_77525 = (e_77525 + 1.0))) {
{
double a2_77526 = (((-n3_77519) * 5.6) + ((e_77525 * n3_77519) * 1.8));
(void)({ const Value t182469 = P15_77518; ({ const Value t182470[] = {listed({listed({Value(a2_77526), Value((-1.5))}), listed({Value((a2_77526 + 0.6)), Value((-2.6))}), listed({Value((a2_77526 + 5.0)), Value((-2.6))}), listed({Value((a2_77526 + 6.0)), Value((-1.4))})}), ({ Value t182471 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t182471, Jmod(e_77525, 3.0)); }), Value(false)}; invoke(t182469, NM(487), SITE(115589), t182470, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77517, NM(329), SITE(115590)))) {
(void)({ const Value t182472[] = {K2_77514, P15_77518, Value(((-n3_77519) * 6.0)), Value((n3_77519 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1042, undefined, t182472, uint32_t(6)); });
}
return undefined;
}
// function 88056
Value w12652(const Call& c) { (void)c;     Value a2_78033 = c[0]; Value b_78034 = c[1]; 
return Value(({ Value t183940 = element(b_78034, 0.0); (num(t183940) - num(element(a2_78033, 0.0))); }));
}
// w 88086
Value w12657(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78050 = c.fn->held_()[0];  Value z_78052 = c[0]; 
return Value(({ double t183948 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_78052) / 90.0)), sd_78050))))); (t183948 - (10.0 * num(({ const Value t183947[] = {Value(((num(z_78052) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t183947, uint32_t(1)); })))); }));
}
// jags 88381
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78174 = c[0]; Value k_78175 = c[1]; Value X_78176 = c[2]; Value z_78177 = c[3]; 
return Value(({ double t184361 = (Jmax(0.0, num(({ const Value t184359[] = {sd_78174, add(Value(1664.0), k_78175), Value((num(X_78176) / (num(z_78177) * 0.055)))}; call(G.noise_269, undefined, t184359, uint32_t(3)); }))) * 1.5); (t184361 + (0.5 * num(({ const Value t184360[] = {sd_78174, add(Value(1666.0), k_78175), Value((num(X_78176) / (num(z_78177) * 0.02)))}; call(G.noise_269, undefined, t184360, uint32_t(3)); })))); }));
}
// function 89005
Value w12761(const Call& c) { (void)c;     Value e_78461 = c[0]; 
return Value(less(get(e_78461, NM(559), SITE(117088)), Value(0.5), 1));
}
// larch 89797
Value w12838(const Call& c) { (void)c;     Value set8_78809 = c[0]; Value h4_78810 = c[1]; Value S44_78811 = c[2]; 
return get(S44_78811, NM(616), SITE(117507));
}
// paloverde 90073
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78978 = c[0]; 
Value m3_78979 = listed({({ const Value t185900[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2855, undefined, t185900, uint32_t(6)); }), ({ const Value t185901[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2855, undefined, t185901, uint32_t(6)); })});
{ double i_78980 = 0.0;
for (; (i_78980 < 6.0); (i_78980 = (i_78980 + 1.0))) {
{
double x_78981 = ((num(({ const Value t185903[] = {s2_78978, Value(i_78980)}; call(G.hash_268, undefined, t185903, uint32_t(2)); })) - 0.5) * 0.74); double y_78982 = ((0.5 + (0.3 * num(({ const Value t185904[] = {s2_78978, Value(i_78980), Value(2.0)}; call(G.hash_268, undefined, t185904, uint32_t(3)); })))) - (std::fabs(x_78981) * 0.3)); Value l_78983 = Value(array());
{ double e_78984 = 0.0;
for (; (e_78984 < 13.0); (e_78984 = (e_78984 + 1.0))) {
{
double a2_78985 = ({ double t185906 = (e_78984 / 13.0); (t185906 * G.TAU36_2839); }); double r4_78986 = (truthy(double(i32(e_78984) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185907 = l_78983; ({ const Value t185908[] = {listed({Value((x_78981 + ((std::cos(a2_78985) * 0.24) * r4_78986))), Value((y_78982 + ((std::sin(a2_78985) * 0.15) * r4_78986)))})}; invoke(t185907, NM(2), SITE(117731), t185908, uint32_t(1)); }); });
}
} }
(void)({ const Value t185909 = m3_78979; ({ const Value t185910[] = {l_78983}; invoke(t185909, NM(2), SITE(117732), t185910, uint32_t(1)); }); });
}
} }
return ({ const Value t185911[] = {m3_78979}; call(G.many_2853, undefined, t185911, uint32_t(1)); });
}
// ranch 90883
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79275 = c[0]; Value i_79276 = c[1]; Value T6_79277 = c[2]; 
const Value t186694 = T6_79277; needObject(t186694); Value r4_79278 = get(t186694, NM(61), SITE(118147)); Value P15_79279 = ({ const Value t186695[] = {K2_79275, get(T6_79277, NM(481), SITE(118148)), add(get(T6_79277, NM(8), SITE(118149)), Value(1.0)), get(T6_79277, NM(302), SITE(118150)), get(T6_79277, NM(49), SITE(118151))}; call(G.pen4_2847, undefined, t186695, uint32_t(5)); }); Value wood5_79280 = ({ const Value t186696 = T6_79277; ({ const Value t186697[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t186696, NM(484), SITE(118152), t186697, uint32_t(1)); }); }); Value roof6_79281 = ({ const Value t186698 = T6_79277; ({ const Value t186699[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t186698, NM(484), SITE(118153), t186699, uint32_t(1)); }); }); const Value t186700 = K2_79275; needObject(t186700); Value c2_79282 = get(t186700, NM(186), SITE(118154)); Value wind_79283 = ({ const Value t186701[] = {get(get(K2_79275, NM(504), SITE(118155)), NM(541), SITE(118156)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t186701, uint32_t(3)); });
(void)({ const double t186702 = 0.9; set(c2_79282, NM(290), Value(t186702), SITE(118157)); t186702; });
(void)({ const Value t186703 = P15_79279; ({ const Value t186704[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t186705 = T6_79277; ({ const Value t186706[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t186705, NM(484), SITE(118158), t186706, uint32_t(1)); }); })}; invoke(t186703, NM(488), SITE(118159), t186704, uint32_t(5)); }); });
(void)({ const Value t186707 = P15_79279; ({ const Value t186708[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_79281}; invoke(t186707, NM(487), SITE(118160), t186708, uint32_t(2)); }); });
(void)({ const Value t186709 = P15_79279; ({ const Value t186710[] = {({ const Value t186711 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t186712[] = {Value(function(w12927, "", 1, {}, 2))}; invoke(t186711, NM(16), SITE(118161), t186712, uint32_t(1)); }); }), wood5_79280, Value(Jmax(1.0, (0.16 * num(get(T6_79277, NM(302), SITE(118162))))))}; invoke(t186709, NM(210), SITE(118163), t186710, uint32_t(3)); }); });
for (Walk t186713(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t186713.next();) { const Value t186714 = listOf(t186713.now()); Value a2_79286 = element(t186714, 0.0); Value b_79287 = element(t186714, 1.0);
(void)({ const Value t186715 = P15_79279; ({ const Value t186716[] = {a2_79286, Value(0.9), b_79287, Value(1.1), ({ const Value t186717[] = {K2_79275, ({ const Value t186718[] = {Value(double(i32(num(add(a2_79286, Value(40.0)))) | i32(0.0)))}; call(r4_79278, undefined, t186718, uint32_t(1)); })}; call(G.pane6_2846, undefined, t186717, uint32_t(2)); })}; invoke(t186715, NM(488), SITE(118164), t186716, uint32_t(5)); }); });
}
(void)({ const Value t186719 = P15_79279; ({ const Value t186720[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186721 = T6_79277; ({ const Value t186722[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t186721, NM(484), SITE(118165), t186722, uint32_t(1)); }); })}; invoke(t186719, NM(488), SITE(118166), t186720, uint32_t(5)); }); });
(void)({ const Value t186723 = P15_79279; ({ const Value t186724[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t186725 = T6_79277; ({ const Value t186726[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t186725, NM(484), SITE(118167), t186726, uint32_t(1)); }); })}; invoke(t186723, NM(488), SITE(118168), t186724, uint32_t(5)); }); });
(void)({ const Value t186727 = P15_79279; ({ const Value t186728[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186729 = T6_79277; ({ const Value t186730[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186729, NM(484), SITE(118169), t186730, uint32_t(1)); }); })}; invoke(t186727, NM(488), SITE(118170), t186728, uint32_t(5)); }); });
(void)({ const Value t186731 = P15_79279; ({ const Value t186732[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186733 = T6_79277; ({ const Value t186734[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186733, NM(484), SITE(118171), t186734, uint32_t(1)); }); })}; invoke(t186731, NM(487), SITE(118172), t186732, uint32_t(2)); }); });
(void)({ const Value t186735 = P15_79279; ({ const Value t186736[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186737 = T6_79277; ({ const Value t186738[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186737, NM(484), SITE(118173), t186738, uint32_t(1)); }); })}; invoke(t186735, NM(488), SITE(118174), t186736, uint32_t(5)); }); });
(void)({ const Value t186739 = P15_79279; ({ const Value t186740[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186741 = T6_79277; ({ const Value t186742[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186741, NM(484), SITE(118175), t186742, uint32_t(1)); }); }), Value(0.9)}; invoke(t186739, NM(210), SITE(118176), t186740, uint32_t(3)); }); });
Value f3_79284 = Value(array());
for (Walk t186743(listed({Value(0.6), Value(1.2)})); t186743.next();) { Value b_79288 = t186743.now();
(void)({ const Value t186744 = f3_79284; ({ const Value t186745[] = {listed({listed({Value(20.0), b_79288}), listed({Value(44.0), b_79288})})}; invoke(t186744, NM(2), SITE(118177), t186745, uint32_t(1)); }); });
}
{ double a2_79289 = 20.0;
for (; (a2_79289 <= 44.0); (void)(a2_79289 = (a2_79289 + 3.0))) {
(void)({ const Value t186747 = f3_79284; ({ const Value t186748[] = {listed({listed({Value(a2_79289), Value(0.0)}), listed({Value(a2_79289), Value(1.5)})})}; invoke(t186747, NM(2), SITE(118178), t186748, uint32_t(1)); }); });
} }
(void)({ const Value t186749 = P15_79279; ({ const Value t186750[] = {f3_79284, wood5_79280, Value(1.0)}; invoke(t186749, NM(210), SITE(118179), t186750, uint32_t(3)); }); });
(void)({ const Value t186751 = P15_79279; ({ const Value t186752[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186751, NM(210), SITE(118180), t186752, uint32_t(1)); }); });
{ double e_79290 = 0.0;
for (; (e_79290 < 10.0); (e_79290 = (e_79290 + 1.0))) {
{
Value t_79291 = ({ Value t186757 = ({ const Value t186754 = K2_79275; ({ const Value t186755[] = {TX(12511), Value((num(wind_79283) * 0.34))}; invoke(t186754, NM(610), SITE(118181), t186755, uint32_t(2)); }); }); add(t186757, Value((({ double t186756 = e_79290; (t186756 * G.TAU36_2839); }) / 10.0))); });
(void)({ const Value t186758 = P15_79279; ({ const Value t186759[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_79291)) * 1.6))), Value((10.4 + (std::sin(num(t_79291)) * 1.7)))})})}), get(T6_79277, NM(49), SITE(118182)), Value(0.8)}; invoke(t186758, NM(210), SITE(118183), t186759, uint32_t(3)); }); });
}
} }
(void)({ const Value t186760 = P15_79279; ({ const Value t186761[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186762 = T6_79277; ({ const Value t186763[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186762, NM(484), SITE(118184), t186763, uint32_t(1)); }); })}; invoke(t186760, NM(487), SITE(118185), t186761, uint32_t(2)); }); });
(void)({ const Value t186764 = P15_79279; ({ const Value t186765[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186766 = T6_79277; ({ const Value t186767[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186766, NM(484), SITE(118186), t186767, uint32_t(1)); }); })}; invoke(t186764, NM(488), SITE(118187), t186765, uint32_t(5)); }); });
(void)({ const Value t186768 = P15_79279; ({ const Value t186769[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_79280, Value(Jmax(1.3, (0.3 * num(get(T6_79277, NM(302), SITE(118188))))))}; invoke(t186768, NM(210), SITE(118189), t186769, uint32_t(3)); }); });
if (less(get(T6_79277, NM(302), SITE(118190)), Value(2.0), 1)) {
{
(void)({ const Value t186770 = P15_79279; ({ const Value t186771[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186772 = T6_79277; ({ const Value t186773[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186772, NM(484), SITE(118191), t186773, uint32_t(1)); }); }), Value(false)}; invoke(t186770, NM(487), SITE(118192), t186771, uint32_t(3)); }); });
(void)({ const Value t186774 = P15_79279; ({ const Value t186775[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186776 = T6_79277; ({ const Value t186777[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186776, NM(484), SITE(118193), t186777, uint32_t(1)); }); }), Value(1.2)}; invoke(t186774, NM(210), SITE(118194), t186775, uint32_t(3)); }); });
}
}
{ Box* e_79292 = box(Value(0.0));
for (bool t186778 = false;; t186778 = true) { if (t186778) { e_79292 = box(e_79292->v); (e_79292->v = Value((num(e_79292->v) + 1.0)));
 } if (!less(e_79292->v, Value(3.0), 0)) break;
if (less(({ const Value t186779[] = {add(Value(60.0), e_79292->v)}; call(r4_79278, undefined, t186779, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186780[] = {K2_79275, Value((1.0 - num(({ const Value t186781[] = {K2_79275, ({ const Value t186782[] = {add(Value(64.0), e_79292->v)}; call(r4_79278, undefined, t186782, uint32_t(1)); })}; call(G.night__2881, undefined, t186781, uint32_t(2)); })))), Value(function(w12928, "", 0, {K2_79275, i_79276, Value(reinterpret_cast<uint64_t>(e_79292), 0), r4_79278}, 2))}; call(G.shown_2882, undefined, t186780, uint32_t(3)); });
}
} }
(void)({ const Value t186783[] = {K2_79275, i_79276, Value((num(get(i_79276, NM(522), SITE(118195))) - 3.0)), listed({listed({Value(3.0), TX(1737), TX(12512), Value(1.0)})})}; call(G.cars_2880, undefined, t186783, uint32_t(4)); });
return undefined;
}
// bigboards 91099
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79394 = c[0]; Value i_79395 = c[1]; Value T6_79396 = c[2]; 
const Value t187233 = T6_79396; needObject(t187233); Value r4_79397 = get(t187233, NM(61), SITE(118466)); Value P15_79398 = ({ const Value t187234[] = {K2_79394, get(T6_79396, NM(481), SITE(118467)), add(get(T6_79396, NM(8), SITE(118468)), Value(1.0)), get(T6_79396, NM(302), SITE(118469)), get(T6_79396, NM(49), SITE(118470))}; call(G.pen4_2847, undefined, t187234, uint32_t(5)); }); Value mat5_79399 = ({ const Value t187235[] = {K2_79394}; call(G.near5_2845, undefined, t187235, uint32_t(1)); }); Value l_79400 = get(get(get(get(K2_79394, NM(515), SITE(118471)), NM(104), SITE(118472)), NM(1568), SITE(118473)), NM(3298), SITE(118474));
(void)({ const double t187236 = 1.0; set(get(K2_79394, NM(186), SITE(118475)), NM(290), Value(t187236), SITE(118476)); t187236; });
{ double j_79401 = 0.0;
for (; (j_79401 < 3.0); (j_79401 = (j_79401 + 1.0))) {
{
double a2_79402 = ((-30.0) + (j_79401 * 28.0)); Value col_79403 = ({ Value t187239 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t187239, double(i32((num(({ const Value t187238[] = {Value(j_79401)}; call(r4_79397, undefined, t187238, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79404 = less(({ Value t187240 = element(col_79403, 0.0); add(t187240, element(col_79403, 1.0)); }), Value(330.0), 1); Value t_79405 = element(l_79400, ({ Value t187242 = ({ Value t187241 = get(i_79395, NM(516), SITE(118477)); add(t187241, Value((j_79401 * 3.0))); }); Jmod(num(t187242), num(lengthOf(l_79400, SITE(118478)))); })); bool old3_79406 = less(({ const Value t187243[] = {Value((10.0 + j_79401))}; call(r4_79397, undefined, t187243, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t187244 = P15_79398; ({ const Value t187245[] = {listed({listed({listed({Value((a2_79402 - 4.0)), Value(0.0)}), listed({Value((a2_79402 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79402 + 4.0)), Value(0.0)}), listed({Value((a2_79402 + 4.0)), Value(3.0)})})}), ({ const Value t187246[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79399, undefined, t187246, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79396, NM(302), SITE(118479))))))}; invoke(t187244, NM(210), SITE(118480), t187245, uint32_t(3)); }); });
(void)({ const Value t187247 = P15_79398; ({ const Value t187248[] = {Value((a2_79402 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t187249[] = {(old3_79406 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79403)}; call(mat5_79399, undefined, t187249, uint32_t(1)); })}; invoke(t187247, NM(488), SITE(118481), t187248, uint32_t(5)); }); });
if (old3_79406) {
{
(void)({ const Value t187250 = P15_79398; ({ const Value t187251[] = {listed({listed({Value((a2_79402 - 8.0)), Value(3.0)}), listed({Value((a2_79402 - 8.0)), Value(6.0)}), listed({Value((a2_79402 - 5.0)), Value(5.2)}), listed({Value((a2_79402 - 4.4)), Value(3.0)})}), ({ const Value t187252[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79399, undefined, t187252, uint32_t(1)); }), Value(false)}; invoke(t187250, NM(487), SITE(118482), t187251, uint32_t(3)); }); });
(void)({ const Value t187253 = P15_79398; ({ const Value t187254[] = {TX(12522), Value(a2_79402), Value(5.1), Value(1.3), ({ const Value t187255 = K2_79394; ({ const Value t187256[] = {G.BLACK9_2842, Value(0.4)}; invoke(t187255, NM(479), SITE(118483), t187256, uint32_t(2)); }); })}; invoke(t187253, NM(39), SITE(118484), t187254, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187257 = P15_79398; ({ const Value t187258[] = {t_79405, Value(a2_79402), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79405, SITE(118485)))))), ({ const Value t187259 = K2_79394; ({ const Value t187260[] = {(lightc_79404 ? G.BLACK9_2842 : G.WHITE11_2840), Value(0.9)}; invoke(t187259, NM(479), SITE(118486), t187260, uint32_t(2)); }); })}; invoke(t187257, NM(39), SITE(118487), t187258, uint32_t(5)); }); });
if (less(({ const Value t187261[] = {Value((20.0 + j_79401))}; call(r4_79397, undefined, t187261, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t187262 = P15_79398; ({ const Value t187263[] = {({ Value t187265 = listed({TX(12523), TX(12524), TX(2039)}); element(t187265, double(i32((num(({ const Value t187264[] = {Value((30.0 + j_79401))}; call(r4_79397, undefined, t187264, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79402), Value(3.6), Value(0.85), ({ const Value t187266 = K2_79394; ({ const Value t187267[] = {(lightc_79404 ? G.BLACK9_2842 : G.WHITE11_2840), Value(0.7)}; invoke(t187266, NM(479), SITE(118488), t187267, uint32_t(2)); }); })}; invoke(t187262, NM(39), SITE(118489), t187263, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79394, NM(207), SITE(118490)), NM(65), SITE(118491)), Value(0.01), 1)) {
for (Walk t187268(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t187268.next();) { Value e_79407 = t187268.now();
{
(void)({ Value t187272 = get(K2_79394, NM(186), SITE(118495)); ({ const Value t187271 = ({ const Value t187269 = K2_79394; ({ const Value t187270[] = {G.WARM12_2841, get(get(K2_79394, NM(207), SITE(118492)), NM(65), SITE(118493))}; invoke(t187269, NM(479), SITE(118494), t187270, uint32_t(2)); }); }); set(t187272, NM(27), t187271, SITE(118496)); t187271; }); });
(void)({ const Value t187273 = get(K2_79394, NM(186), SITE(118497)); ({ const Value t187274[] = {({ const Value t187275 = P15_79398; ({ const Value t187276[] = {add(Value(a2_79402), e_79407)}; invoke(t187275, NM(481), SITE(118498), t187276, uint32_t(1)); }); }), ({ const Value t187277 = P15_79398; ({ const Value t187278[] = {Value(2.7)}; invoke(t187277, NM(485), SITE(118499), t187278, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t187273, NM(46), SITE(118500), t187274, uint32_t(4)); }); });
(void)({ const Value t187279[] = {K2_79394, ({ const Value t187280 = P15_79398; ({ const Value t187281[] = {add(Value(a2_79402), e_79407)}; invoke(t187280, NM(481), SITE(118501), t187281, uint32_t(1)); }); }), ({ const Value t187282 = P15_79398; ({ const Value t187283[] = {Value(3.6)}; invoke(t187282, NM(485), SITE(118502), t187283, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79396, NM(302), SITE(118503))))), G.WARM12_2841, Value((0.3 * num(get(get(K2_79394, NM(207), SITE(118504)), NM(65), SITE(118505)))))}; call(G.glow2_2848, undefined, t187279, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 92455
Value w13080(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80054 = c.fn->held_()[0]; const Value T6_80053 = c.fn->held_()[1];  Value K3_80059 = c[0]; 
return ({ const Value t188771 = global(NM(50), SITE(119464)); ({ const Value t188772[] = {f419(K3_80059, made(SHAPE(76), {get(p_80054, NM(7), SITE(119465)), get(p_80054, NM(8), SITE(119466)), get(T6_80053, NM(302), SITE(119467)), ({ const Value t188773[] = {K3_80059, get(T6_80053, NM(522), SITE(119468))}; call(G.near23_2778, undefined, t188773, uint32_t(2)); }), get(T6_80053, NM(190), SITE(119469)), get(T6_80053, NM(61), SITE(119470))}), undefined), made(SHAPE(508), {K3_80059})}; invoke(t188771, NM(55), SITE(119471), t188772, uint32_t(2)); }); });
}
// function 94583
Value w13237(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80804 = c.fn->held_()[0]; const Value T6_80806 = c.fn->held_()[1]; const Value i_80805 = c.fn->held_()[2];   
Value P15_80807 = ({ const Value t190542[] = {K2_80804, T6_80806}; call(G.kit3_3000, undefined, t190542, uint32_t(2)); }); Value log_80808 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t190543 = P15_80807; ({ const Value t190544[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80808, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t190543, NM(282), SITE(120539), t190544, uint32_t(9)); }); });
(void)({ const Value t190545 = P15_80807; ({ const Value t190546[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80808, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t190545, NM(494), SITE(120540), t190546, uint32_t(8)); }); });
(void)({ const Value t190547 = P15_80807; ({ const Value t190548[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t190549 = K2_80804; ({ const Value t190550[] = {({ const Value t190551 = K2_80804; ({ const Value t190552[] = {({ const Value t190553 = get(K2_80804, NM(207), SITE(120541)); ({ const Value t190554[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t190553, NM(193), SITE(120542), t190554, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t190555 = get(K2_80804, NM(207), SITE(120543)); ({ const Value t190556[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190555, NM(220), SITE(120544), t190556, uint32_t(4)); }); }))))}; invoke(t190551, NM(480), SITE(120545), t190552, uint32_t(3)); }); })}; invoke(t190549, NM(479), SITE(120546), t190550, uint32_t(1)); }); })}; invoke(t190547, NM(487), SITE(120547), t190548, uint32_t(2)); }); });
(void)({ const Value t190557 = P15_80807; ({ const Value t190558[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80808, Value(1.4)}; invoke(t190557, NM(210), SITE(120548), t190558, uint32_t(3)); }); });
(void)({ const Value t190559 = P15_80807; ({ const Value t190560[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t190559, NM(488), SITE(120549), t190560, uint32_t(5)); }); });
(void)({ const Value t190561 = P15_80807; ({ const Value t190562[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80805, NM(516), SITE(120550))}; invoke(t190561, NM(495), SITE(120551), t190562, uint32_t(9)); }); });
(void)({ const Value t190563 = P15_80807; ({ const Value t190564[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t190563, NM(499), SITE(120552), t190564, uint32_t(7)); }); });
(void)({ const Value t190565 = P15_80807; ({ const Value t190566[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t190565, NM(210), SITE(120553), t190566, uint32_t(3)); }); });
for (Walk t190567(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t190567.next();) { const Value t190568 = listOf(t190567.now()); Value a2_80809 = element(t190568, 0.0); Value h4_80810 = element(t190568, 1.0);
(void)({ const Value t190569 = P15_80807; ({ const Value t190570[] = {a2_80809, Value((-1.0)), h4_80810, TX(499), Value(double(i32(num(a2_80809)) & i32(7.0)))}; invoke(t190569, NM(500), SITE(120554), t190570, uint32_t(5)); }); });
}
return undefined;
}
// function 95162
Value w13293(const Call& c) { (void)c;   const double a2_81163 = num(c.fn->held_()[0]);  Value __81164 = c[0]; Value e_81165 = c[1]; 
return listed({listed({Value((a2_81163 + (num(e_81165) * 4.86))), Value(0.0)}), listed({Value((a2_81163 + (num(e_81165) * 4.86))), Value(4.4)})});
}
// muletrain 95537
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81440 = c[0]; Value q2_81441 = c[1]; Value T6_81442 = c[2]; 
Value g_81443 = ({ const Value t192181[] = {K2_81440, Value(130.0), Value(1.3), Value((num(({ const Value t192182 = T6_81442; ({ const Value t192183[] = {Value(1.0)}; invoke(t192182, NM(61), SITE(121561), t192183, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192181, uint32_t(4)); }); Value P15_81444 = f419(K2_81440, T6_81442, undefined);
{ double e_81445 = 0.0;
for (; (e_81445 < 5.0); (e_81445 = (e_81445 + 1.0))) {
{
double X_81446 = ({ Value t192187 = ({ Value t192185 = get(q2_81441, NM(103), SITE(121562)); add(t192185, get(g_81443, NM(7), SITE(121563))); }); (num(t192187) - (({ Value t192186 = get(g_81443, NM(370), SITE(121564)); (num(t192186) * e_81445); }) * 3.1)); }); const Value t192190 = listOf(({ const Value t192188 = T6_81442; ({ const Value t192189[] = {Value(X_81446)}; invoke(t192188, NM(81), SITE(121565), t192189, uint32_t(1)); }); })); Value x_81447 = element(t192190, 0.0); Value y_81448 = element(t192190, 1.0); Value Q6_81449 = ({ Value t192192 = ({ Obj* t192191 = object(3); copyInto(t192191, T6_81442); t192191->put(NM(7), x_81447); t192191->put(NM(8), y_81448); Value{t192191}; }); f419(K2_81440, t192192, made(SHAPE(273), {get(g_81443, NM(370), SITE(121566))})); });
(void)({ const Value t192193 = K2_81440; ({ const Value t192194[] = {TX(1221), Value(X_81446), get(q2_81441, NM(522), SITE(121567)), made(SHAPE(1972), {get(g_81443, NM(370), SITE(121568)), Value(({ double t192195 = (num(get(K2_81440, NM(507), SITE(121569))) * 3.0); (t192195 + e_81445); })), Value(1.05), ({ Value t192196 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t192196, e_81445); })})}; invoke(t192193, NM(1161), SITE(121570), t192194, uint32_t(4)); }); });
if (truthy(e_81445)) {
{
(void)({ const Value t192197 = Q6_81449; ({ const Value t192198[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t192199 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t192199, double(i32(e_81445) & i32(1.0))); })}; invoke(t192197, NM(488), SITE(121571), t192198, uint32_t(5)); }); });
(void)({ const Value t192200 = Q6_81449; ({ const Value t192201[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t192200, NM(210), SITE(121572), t192201, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t192202 = Q6_81449; ({ const Value t192203[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81442, NM(302), SITE(121573))))))}; invoke(t192202, NM(210), SITE(121574), t192203, uint32_t(3)); }); });
(void)({ const Value t192204 = Q6_81449; ({ const Value t192205[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81442, NM(302), SITE(121575))))))}; invoke(t192204, NM(210), SITE(121576), t192205, uint32_t(3)); }); });
(void)({ const Value t192206 = Q6_81449; ({ const Value t192207[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t192206, NM(349), SITE(121577), t192207, uint32_t(5)); }); });
(void)({ const Value t192208 = Q6_81449; ({ const Value t192209[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t192208, NM(487), SITE(121578), t192209, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// crowd 95606
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81483 = c[0]; Value q2_81484 = c[1]; Value T6_81485 = c[2]; 
double n3_81486 = (less(get(get(K2_81483, NM(207), SITE(121617)), NM(65), SITE(121618)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81483, NM(504), SITE(121619)), NM(542), SITE(121620)), Value(0.5), 1)) {
return ({ const Value t192279[] = {K2_81483, q2_81484, Value(1.0), Value(6.0)}; call(G.walkers_3040, undefined, t192279, uint32_t(4)); });
}
(void)({ const Value t192280[] = {K2_81483, q2_81484, Value(n3_81486), Value(5.0)}; call(G.walkers_3040, undefined, t192280, uint32_t(4)); });
return undefined;
}
// cattleherd 96312
Value w13432(const Call& c) { (void)c;     Value K2_81919 = c[0]; Value q2_81920 = c[1]; 
(void)({ const Value t193367 = K2_81919; ({ const Value t193368[] = {q2_81920, TX(11680), made(SHAPE(1516), {Value(10.0), Value(26.0), listed({listed({TX(1436)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t193367, NM(1579), SITE(122275), t193368, uint32_t(3)); }); });
return undefined;
}
// balestack 96333
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81932 = c[0]; Value q2_81933 = c[1]; Value T6_81934 = c[2]; 
Value P15_81935 = f419(K2_81932, T6_81934, undefined); double n3_81936 = 5.0;
(void)({ const Value t193394 = T6_81934; ({ const Value t193395[] = {get(T6_81934, NM(7), SITE(122295)), get(T6_81934, NM(8), SITE(122296)), Value(4.0)}; invoke(t193394, NM(239), SITE(122297), t193395, uint32_t(3)); }); });
{ double r4_81937 = 0.0;
for (; (r4_81937 < 3.0); (r4_81937 = (r4_81937 + 1.0))) {
{ double e_81938 = 0.0;
for (; ({ double t193398 = e_81938; (t193398 < (n3_81936 - r4_81937)); }); (e_81938 = (e_81938 + 1.0))) {
(void)({ const Value t193399 = P15_81935; ({ const Value t193400[] = {Value(({ double t193401 = ((-4.0) + (e_81938 * 1.62)); (t193401 + (r4_81937 * 0.8)); })), Value((r4_81937 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t193402 = r4_81937; (t193402 + e_81938); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t193399, NM(488), SITE(122298), t193400, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t193403[] = {K2_81932}; call(G.snowy6_3024, undefined, t193403, uint32_t(1)); }))) {
(void)({ const Value t193404 = P15_81935; ({ const Value t193405[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t193406 = get(K2_81932, NM(207), SITE(122299)); ({ const Value t193407[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t193406, NM(193), SITE(122300), t193407, uint32_t(1)); }); }), Value(false)}; invoke(t193404, NM(487), SITE(122301), t193405, uint32_t(3)); }); });
}
return undefined;
}
// h4 97043
Value f13502(double q2_82401, Value i_82382, Box* e_82393, Value z_82388) { Globals& G = *now_; 
return ({ const Value t194736[] = {get(i_82382, NM(516), SITE(123110)), e_82393->v, add(Value(q2_82401), z_82388)}; call(G.hash_268, undefined, t194736, uint32_t(3)); });
}
// function 97255
Value w13513(const Call& c) { (void)c;     Value R6_82450 = c[0]; 
return Value((truthy(({ const Value t194838 = get(R6_82450, NM(837), SITE(123198)); truthy(t194838) ? t194838 : get(R6_82450, NM(3320), SITE(123199)); })) ? 1.0 : 0.0));
}
// snow 97401
Value w13521(const Call& c) { (void)c;     Value d_82482 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82482) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// species 97660
Value w13528(const Call& c) { (void)c;     Value r4_82489 = c[0]; 
return (less(r4_82489, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82489, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// h4 97967
Value f13565(double n4_82729, Value s2_82723) { Globals& G = *now_; 
return ({ const Value t195149[] = {s2_82723, Value(n4_82729)}; call(G.hash_268, undefined, t195149, uint32_t(2)); });
}
// r4 98391
Value f13641(double e_82968, Value T6_82960, Box* j_82963) { 
return ({ const Value t195471 = T6_82960; ({ const Value t195472[] = {Value(((80.0 + (num(j_82963->v) * 5.0)) + e_82968))}; invoke(t195471, NM(61), SITE(123431), t195472, uint32_t(1)); }); });
}
// charcoal 98682
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83211 = c[0]; Value q2_83212 = c[1]; Value T6_83213 = c[2]; 
Value P15_83214 = ({ const Value t196145[] = {K2_83211, q2_83212, T6_83213}; call(G.straight3_3119, undefined, t196145, uint32_t(3)); });
{ double e_83215 = 0.0;
for (; (e_83215 < 5.0); (e_83215 = (e_83215 + 1.0))) {
{
double a2_83216 = ((-1.8) + (e_83215 * 0.8)); double h4_83217 = (1.0 + (0.2 * num(({ const Value t196147 = T6_83213; ({ const Value t196148[] = {Value((e_83215 + 5.0))}; invoke(t196147, NM(61), SITE(123851), t196148, uint32_t(1)); }); }))));
(void)({ const Value t196149 = P15_83214; ({ const Value t196150[] = {listed({listed({Value((a2_83216 - 0.3)), Value(0.0)}), listed({Value((a2_83216 - 0.34)), Value((h4_83217 * 0.7))}), listed({Value((a2_83216 - 0.2)), Value(h4_83217)}), listed({Value((a2_83216 + 0.2)), Value(h4_83217)}), listed({Value((a2_83216 + 0.34)), Value((h4_83217 * 0.7))}), listed({Value((a2_83216 + 0.3)), Value(0.0)})}), ({ const Value t196151 = T6_83213; ({ const Value t196152[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t196151, NM(204), SITE(123852), t196152, uint32_t(1)); }); })}; invoke(t196149, NM(487), SITE(123853), t196150, uint32_t(2)); }); });
(void)({ const Value t196153 = P15_83214; ({ const Value t196154[] = {listed({listed({Value((a2_83216 - 0.2)), Value(h4_83217)}), listed({Value((a2_83216 - 0.1)), Value((h4_83217 + 0.2))}), listed({Value((a2_83216 + 0.12)), Value((h4_83217 + 0.2))}), listed({Value((a2_83216 + 0.2)), Value(h4_83217)})}), ({ const Value t196155 = T6_83213; ({ const Value t196156[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t196155, NM(204), SITE(123854), t196156, uint32_t(1)); }); })}; invoke(t196153, NM(487), SITE(123855), t196154, uint32_t(2)); }); });
}
} }
(void)({ const Value t196157[] = {K2_83211, ({ const Value t196158[] = {K2_83211, get(q2_83212, NM(532), SITE(123856)), Value((-1.3))}; call(G.day10_3102, undefined, t196158, uint32_t(3)); }), Value(function(w13693, "", 0, {K2_83211, q2_83212}, 2))}; call(G.show_3104, undefined, t196157, uint32_t(3)); });
return undefined;
}
// function 100461
Value w13866(const Call& c) { (void)c;   const Value P15_84086 = c.fn->held_()[0]; const Value mat5_84087 = c.fn->held_()[1];   
{ double e_84096 = 0.0;
for (; (e_84096 < 3.0); (e_84096 = (e_84096 + 1.0))) {
{
double x_84097 = (1.5 + (e_84096 * 0.62)); double h4_84098 = 1.05;
(void)({ const Value t198860 = P15_84086; ({ const Value t198861[] = {listed({listed({Value((x_84097 - 0.24)), Value(0.0)}), listed({Value((x_84097 - 0.3)), Value(0.6)}), listed({Value((x_84097 - 0.2)), Value(h4_84098)}), listed({Value((x_84097 + 0.2)), Value(h4_84098)}), listed({Value((x_84097 + 0.3)), Value(0.6)}), listed({Value((x_84097 + 0.24)), Value(0.0)})}), ({ const Value t198862[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_84087, undefined, t198862, uint32_t(1)); })}; invoke(t198860, NM(487), SITE(125649), t198861, uint32_t(2)); }); });
(void)({ const Value t198863 = P15_84086; ({ const Value t198864[] = {listed({listed({Value((x_84097 - 0.22)), Value((h4_84098 - 0.04))}), listed({Value((x_84097 - 0.1)), Value((h4_84098 + 0.2))}), listed({Value((x_84097 + 0.12)), Value((h4_84098 + 0.2))}), listed({Value((x_84097 + 0.22)), Value((h4_84098 - 0.04))})}), ({ const Value t198865[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_84087, undefined, t198865, uint32_t(1)); })}; invoke(t198863, NM(487), SITE(125650), t198864, uint32_t(2)); }); });
}
} }
return undefined;
}
// pots 100563
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84139 = c[0]; 
const Value t199056 = S44_84139; needObject(t199056); Value P15_84140 = get(t199056, NM(887), SITE(125784)); Value mat5_84141 = get(t199056, NM(484), SITE(125785)); Value r4_84142 = get(t199056, NM(61), SITE(125786));
{ double e_84148 = 0.0;
for (; (e_84148 < 5.0); (e_84148 = (e_84148 + 1.0))) {
(void)({ double t199060 = ((-1.9) + (e_84148 * 0.84)); f13883(t199060, 0.0, 0.78, ({ Value t199059 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t199059, Jmod(num(({ double t199058 = e_84148; add(Value(t199058), get(S44_84139, NM(532), SITE(125787))); })), 3.0)); }), P15_84140, mat5_84141); });
} }
{ double e_84149 = 0.0;
for (; (e_84149 < 3.0); (e_84149 = (e_84149 + 1.0))) {
(void)({ double t199063 = ((-1.3) + (e_84149 * 0.92)); f13883(t199063, 0.7, 0.62, ({ Value t199062 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t199062, e_84149); }), P15_84140, mat5_84141); });
} }
(void)({ const Value t199064 = S44_84139; ({ const Value t199065[] = {Value(function(w13884, "", 0, {P15_84140, mat5_84141}, 2))}; invoke(t199064, NM(233), SITE(125788), t199065, uint32_t(1)); }); });
(void)({ const Value t199066[] = {S44_84139, Value(1.3)}; call(G.seller_3174, undefined, t199066, uint32_t(2)); });
(void)({ const Value t199067[] = {S44_84139, listed({Value((-2.7))})}; call(G.buyers_3175, undefined, t199067, uint32_t(2)); });
if (less(({ const Value t199068[] = {Value(4.0)}; call(r4_84142, undefined, t199068, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t199069[] = {S44_84139, Value(0.8), ({ const Value t199070 = S44_84139; ({ const Value t199071[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199070, NM(1137), SITE(125789), t199071, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t199069, uint32_t(3)); });
}
return undefined;
}
// function 100952
Value w13931(const Call& c) { (void)c;   const Value P15_84312 = c.fn->held_()[0];  const Value t199540 = listOf(c[0]); Value x_84320 = element(t199540, 0.0); Value y_84321 = element(t199540, 1.0); 
return listed({({ const Value t199541 = P15_84312; ({ const Value t199542[] = {x_84320}; invoke(t199541, NM(481), SITE(126070), t199542, uint32_t(1)); }); }), ({ const Value t199543 = P15_84312; ({ const Value t199544[] = {y_84321}; invoke(t199543, NM(485), SITE(126071), t199544, uint32_t(1)); }); })});
}
// lampRow 101997
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84690 = c[0]; Value P15_84691 = c[1]; Value l_84692 = c[2]; Value q2_84693 = c[3]; Value t200161 = c[4]; if (t200161.undef()) t200161 = Value(1.0); Value a2_84694 = t200161; Value t200162 = c[5]; if (t200162.undef()) t200162 = Value(0.9); Value r4_84695 = t200162; 
Value n3_84696 = get(get(K2_84690, NM(207), SITE(126349)), NM(65), SITE(126350));
if (less(n3_84696, Value(0.01), 0)) {
return undefined;
}
const Value t200163 = K2_84690; needObject(t200163); Value c2_84697 = get(t200163, NM(186), SITE(126351)); Value w_84698 = ({ const Value t200164[] = {Value((0.14 * num(get(P15_84691, NM(302), SITE(126352))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t200164, uint32_t(3)); });
for (Walk t200165(l_84692); t200165.next();) { const Value t200166 = listOf(t200165.now()); Value x_84699 = element(t200166, 0.0); Value y_84700 = element(t200166, 1.0);
{
if (truthy(r4_84695)) {
(void)({ const Value t200167[] = {K2_84690, ({ const Value t200168 = P15_84691; ({ const Value t200169[] = {x_84699}; invoke(t200168, NM(481), SITE(126353), t200169, uint32_t(1)); }); }), ({ const Value t200170 = P15_84691; ({ const Value t200171[] = {y_84700}; invoke(t200170, NM(485), SITE(126354), t200171, uint32_t(1)); }); }), Value(((num(r4_84695) * num(get(P15_84691, NM(302), SITE(126355)))) + 3.0)), q2_84693, Value(((0.32 * num(n3_84696)) * num(a2_84694)))}; call(G.glow3_3197, undefined, t200167, uint32_t(6)); });
}
(void)({ const Value t200176 = ({ const Value t200172 = K2_84690; ({ const Value t200173[] = {({ const Value t200174 = K2_84690; ({ const Value t200175[] = {q2_84693, G.WHITE14_3186, Value(0.3)}; invoke(t200174, NM(480), SITE(126356), t200175, uint32_t(3)); }); }), Value((num(n3_84696) * num(a2_84694)))}; invoke(t200172, NM(479), SITE(126357), t200173, uint32_t(2)); }); }); set(c2_84697, NM(27), t200176, SITE(126358)); t200176; });
(void)({ const Value t200177 = c2_84697; ({ const Value t200178[] = {Value(({ Value t200181 = ({ const Value t200179 = P15_84691; ({ const Value t200180[] = {x_84699}; invoke(t200179, NM(481), SITE(126359), t200180, uint32_t(1)); }); }); (num(t200181) - (num(w_84698) / 2.0)); })), Value(({ Value t200184 = ({ const Value t200182 = P15_84691; ({ const Value t200183[] = {y_84700}; invoke(t200182, NM(485), SITE(126360), t200183, uint32_t(1)); }); }); (num(t200184) - (num(w_84698) / 2.0)); })), w_84698, w_84698}; invoke(t200177, NM(46), SITE(126361), t200178, uint32_t(4)); }); });
}
}
return undefined;
}
// kilns 102174
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84836 = c[0]; Value i_84837 = c[1]; Value T6_84838 = c[2]; 
const Value t200542 = T6_84838; needObject(t200542); Value r4_84839 = get(t200542, NM(61), SITE(126577)); Value P15_84840 = ({ const Value t200543[] = {K2_84836, get(T6_84838, NM(481), SITE(126578)), add(get(T6_84838, NM(8), SITE(126579)), Value(1.0)), get(T6_84838, NM(302), SITE(126580)), get(T6_84838, NM(49), SITE(126581))}; call(G.pen5_3196, undefined, t200543, uint32_t(5)); }); const Value t200544 = K2_84836; needObject(t200544); Value c2_84841 = get(t200544, NM(186), SITE(126582)); Value time_84842 = get(t200544, NM(507), SITE(126583)); double n3_84843 = (3.0 + double(i32((num(({ const Value t200545[] = {Value(1.0)}; call(r4_84839, undefined, t200545, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200546 = 0.9; set(c2_84841, NM(290), Value(t200546), SITE(126584)); t200546; });
(void)({ const Value t200547 = P15_84840; ({ const Value t200548[] = {Value((((-n3_84843) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t200549 = T6_84838; ({ const Value t200550[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t200549, NM(484), SITE(126585), t200550, uint32_t(1)); }); })}; invoke(t200547, NM(488), SITE(126586), t200548, uint32_t(5)); }); });
(void)({ const Value t200551 = P15_84840; ({ const Value t200552[] = {listed({listed({Value((((-n3_84843) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84843) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84843) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t200553 = T6_84838; ({ const Value t200554[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t200553, NM(484), SITE(126587), t200554, uint32_t(1)); }); })}; invoke(t200551, NM(487), SITE(126588), t200552, uint32_t(2)); }); });
{ double j_84844 = 0.0;
for (; (j_84844 < n3_84843); (j_84844 = (j_84844 + 1.0))) {
{
double a2_84845 = (((j_84844 - (n3_84843 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t200556 = P15_84840; ({ const Value t200557[] = {listed({listed({Value((a2_84845 - 4.0)), Value(0.0)}), listed({Value((a2_84845 - 4.6)), Value(6.0), Value((a2_84845 - 1.0)), Value(10.6)}), listed({Value((a2_84845 - 0.9)), Value(12.0)}), listed({Value((a2_84845 + 0.9)), Value(12.0)}), listed({Value((a2_84845 + 1.0)), Value(10.6)}), listed({Value((a2_84845 + 4.6)), Value(6.0), Value((a2_84845 + 4.0)), Value(0.0)})}), ({ const Value t200558 = T6_84838; ({ const Value t200559[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t200558, NM(484), SITE(126589), t200559, uint32_t(1)); }); })}; invoke(t200556, NM(722), SITE(126590), t200557, uint32_t(2)); }); });
(void)({ const Value t200560 = P15_84840; ({ const Value t200561[] = {listed({listed({Value((a2_84845 - 1.0)), Value(0.0)}), listed({Value((a2_84845 - 1.0)), Value(2.2), Value(a2_84845), Value(2.3)}), listed({Value((a2_84845 + 1.0)), Value(2.2), Value((a2_84845 + 1.0)), Value(0.0)})}), ({ const Value t200562 = K2_84836; ({ const Value t200563[] = {({ const Value t200564 = K2_84836; ({ const Value t200565[] = {({ const Value t200566 = get(K2_84836, NM(207), SITE(126591)); ({ const Value t200567[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t200566, NM(193), SITE(126592), t200567, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84844, 2.0)) ? (0.9 * num(get(get(K2_84836, NM(207), SITE(126593)), NM(65), SITE(126594)))) : 0.0))}; invoke(t200564, NM(480), SITE(126595), t200565, uint32_t(3)); }); })}; invoke(t200562, NM(479), SITE(126596), t200563, uint32_t(1)); }); })}; invoke(t200560, NM(722), SITE(126597), t200561, uint32_t(2)); }); });
if (less(get(T6_84838, NM(302), SITE(126598)), Value(1.6), 1)) {
(void)({ const Value t200568 = P15_84840; ({ const Value t200569[] = {({ const Value t200570 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t200571[] = {Value(function(w14023, "", 1, {Value(a2_84845)}, 2))}; invoke(t200570, NM(16), SITE(126599), t200571, uint32_t(1)); }); }), ({ const Value t200572 = K2_84836; ({ const Value t200573[] = {G.BLACK12_3188, Value(0.22)}; invoke(t200572, NM(479), SITE(126600), t200573, uint32_t(2)); }); }), Value(0.7)}; invoke(t200568, NM(210), SITE(126601), t200569, uint32_t(3)); }); });
}
if ((Jmod(j_84844, 2.0) == 0.0)) {
{ double e_84847 = 0.0;
for (; (e_84847 < 6.0); (e_84847 = (e_84847 + 1.0))) {
{
Value u_84848 = ({ double t200575 = e_84847; f379(time_84842, 0.06, t200575, Value(6.0), Value((j_84844 * 0.2))); });
(void)({ Value t200583 = ({ const Value t200576 = P15_84840; ({ const Value t200577[] = {Value((a2_84845 + (num(u_84848) * 14.0)))}; invoke(t200576, NM(481), SITE(126602), t200577, uint32_t(1)); }); }); Value t200584 = ({ const Value t200578 = P15_84840; ({ const Value t200579[] = {Value((12.5 + (num(u_84848) * 13.0)))}; invoke(t200578, NM(485), SITE(126603), t200579, uint32_t(1)); }); }); double t200585 = ({ double t200580 = (0.7 + (num(u_84848) * 3.0)); (t200580 * num(get(T6_84838, NM(302), SITE(126604)))); }); Value t200586 = ({ const Value t200581 = K2_84836; ({ const Value t200582[] = {get(get(K2_84836, NM(207), SITE(126605)), NM(506), SITE(126606)), get(get(K2_84836, NM(207), SITE(126607)), NM(49), SITE(126608)), Value(0.25)}; invoke(t200581, NM(480), SITE(126609), t200582, uint32_t(3)); }); }); double t200587 = (0.4 * (1.0 - num(u_84848))); f417(c2_84841, t200583, t200584, t200585, t200586, Value(t200587), Value(e_84847)); });
}
} }
}
if (truthy(({ const bool t200588 = less(get(get(K2_84836, NM(207), SITE(126610)), NM(65), SITE(126611)), Value(0.01), 1); !t200588 ? Value(t200588) : Value(Jmod(j_84844, 2.0)); }))) {
(void)({ const Value t200589[] = {K2_84836, ({ const Value t200590 = P15_84840; ({ const Value t200591[] = {Value(a2_84845)}; invoke(t200590, NM(481), SITE(126612), t200591, uint32_t(1)); }); }), ({ const Value t200592 = P15_84840; ({ const Value t200593[] = {Value(1.0)}; invoke(t200592, NM(485), SITE(126613), t200593, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84838, NM(302), SITE(126614))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84836, NM(207), SITE(126615)), NM(65), SITE(126616)))))}; call(G.glow3_3197, undefined, t200589, uint32_t(6)); });
}
}
} }
return undefined;
}
// cabbages 105064
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86383 = c[0]; Value q2_86384 = c[1]; Value T6_86385 = c[2]; 
Value f3_86386 = get(T6_86385, NM(204), SITE(129555)); const Value t205205 = K2_86383; needObject(t205205); Value c2_86387 = get(t205205, NM(186), SITE(129556));
{ double j_86389 = 5.0;
for (; (j_86389 >= 0.0); (j_86389 = (j_86389 - 1.0))) {
{
Value z_86390 = ({ Value t205207 = get(q2_86384, NM(522), SITE(129557)); add(t205207, Value((j_86389 * 1.5))); }); const Value t205209 = listOf(({ const Value t205208[] = {K2_86383, get(q2_86384, NM(103), SITE(129558)), z_86390}; call(G.foot4_3247, undefined, t205208, uint32_t(3)); })); Value x_86391 = element(t205209, 0.0); Value y_86392 = element(t205209, 1.0); Value m3_86393 = element(t205209, 2.0); bool on14_86394 = (Jmod(j_86389, 3.0) == 2.0); double w_86395 = (9.0 - (0.3 * j_86389));
(void)({ const Value t205211 = ({ const Value t205210[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86386, undefined, t205210, uint32_t(1)); }); set(c2_86387, NM(27), t205211, SITE(129559)); t205211; });
(void)({ const Value t205212 = c2_86387; ({ const Value t205213[] = {Value((num(x_86391) - (w_86395 * num(m3_86393)))), Value((num(y_86392) - (0.16 * num(m3_86393)))), Value(((w_86395 * 2.0) * num(m3_86393))), Value(((0.3 * num(m3_86393)) + 1.0))}; invoke(t205212, NM(46), SITE(129560), t205213, uint32_t(4)); }); });
(void)({ const Value t205214 = c2_86387; invoke(t205214, NM(119), SITE(129561), nullptr, uint32_t(0)); });
{ double e_86396 = 0.0;
for (; (e_86396 < 26.0); (e_86396 = (e_86396 + 1.0))) {
{
Value px3_86397 = add(x_86391, Value(((((-w_86395) + 0.4) + ((e_86396 * ((2.0 * w_86395) - 0.8)) / 25.0)) * num(m3_86393))));
if (on14_86394) {
{
(void)({ const Value t205216 = c2_86387; ({ const Value t205217[] = {px3_86397, y_86392}; invoke(t205216, NM(326), SITE(129562), t205217, uint32_t(2)); }); });
(void)({ const Value t205218 = c2_86387; ({ const Value t205219[] = {Value((num(px3_86397) - (0.1 * num(m3_86393)))), Value((num(y_86392) - (0.5 * num(m3_86393))))}; invoke(t205218, NM(276), SITE(129563), t205219, uint32_t(2)); }); });
(void)({ const Value t205220 = c2_86387; ({ const Value t205221[] = {px3_86397, y_86392}; invoke(t205220, NM(326), SITE(129564), t205221, uint32_t(2)); }); });
(void)({ const Value t205222 = c2_86387; ({ const Value t205223[] = {add(px3_86397, Value((0.12 * num(m3_86393)))), Value((num(y_86392) - (0.46 * num(m3_86393))))}; invoke(t205222, NM(276), SITE(129565), t205223, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t205224 = c2_86387; ({ const Value t205225[] = {add(px3_86397, Value((0.26 * num(m3_86393)))), Value((num(y_86392) - (0.16 * num(m3_86393))))}; invoke(t205224, NM(326), SITE(129566), t205225, uint32_t(2)); }); });
(void)({ const Value t205226 = c2_86387; ({ const Value t205227[] = {px3_86397, Value((num(y_86392) - (0.16 * num(m3_86393)))), Value((0.26 * num(m3_86393))), Value((0.18 * num(m3_86393))), Value(0.0), Value(0.0), Value(G.TAU42_3271)}; invoke(t205226, NM(324), SITE(129567), t205227, uint32_t(7)); }); });
}
}
}
} }
if (on14_86394) {
{
(void)({ const Value t205229 = ({ const Value t205228[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86386, undefined, t205228, uint32_t(1)); }); set(c2_86387, NM(289), t205229, SITE(129568)); t205229; });
(void)({ const double t205230 = Jmax(1.0, (0.07 * num(m3_86393))); set(c2_86387, NM(290), Value(t205230), SITE(129569)); t205230; });
(void)({ const Value t205231 = c2_86387; invoke(t205231, NM(291), SITE(129570), nullptr, uint32_t(0)); });
(void)({ const double t205232 = 0.9; set(c2_86387, NM(290), Value(t205232), SITE(129571)); t205232; });
}
} else {
{
(void)({ const Value t205234 = ({ const Value t205233[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86386, undefined, t205233, uint32_t(1)); }); set(c2_86387, NM(27), t205234, SITE(129572)); t205234; });
(void)({ const Value t205235 = c2_86387; invoke(t205235, NM(204), SITE(129573), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86398 = 0.0;
for (; (e_86398 < 2.0); (e_86398 = (e_86398 + 1.0))) {
(void)({ const Value t205237[] = {K2_86383, Value(({ double t205238 = (num(get(q2_86384, NM(103), SITE(129574))) - 4.0); (t205238 + (e_86398 * 7.0)); })), Value((num(get(q2_86384, NM(522), SITE(129575))) - 0.4)), ({ Value t205239 = get(q2_86384, NM(532), SITE(129576)); add(t205239, Value(e_86398)); }), made(SHAPE(124), {TX(1079), Value((truthy(e_86398) ? (-1.0) : 1.0))})}; call(G.farmer_3249, undefined, t205237, uint32_t(5)); });
} }
Value P15_86388 = ({ const Value t205240[] = {K2_86383, ({ Value t205241 = get(T6_86385, NM(7), SITE(129577)); add(t205241, Value((1.2 * num(get(T6_86385, NM(302), SITE(129578)))))); }), get(T6_86385, NM(8), SITE(129579)), get(T6_86385, NM(302), SITE(129580)), get(T6_86385, NM(190), SITE(129581))}; call(G.pen5_3196, undefined, t205240, uint32_t(5)); });
(void)({ const Value t205242 = P15_86388; ({ const Value t205243[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t205244[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86386, undefined, t205244, uint32_t(1)); })}; invoke(t205242, NM(722), SITE(129582), t205243, uint32_t(2)); }); });
(void)({ const Value t205245 = P15_86388; ({ const Value t205246[] = {({ const Value t205247[] = {get(q2_86384, NM(532), SITE(129583)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t205247, uint32_t(7)); }), ({ const Value t205248[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86386, undefined, t205248, uint32_t(1)); })}; invoke(t205245, NM(487), SITE(129584), t205246, uint32_t(2)); }); });
return undefined;
}
// function 105209
Value w14216(const Call& c) { (void)c;     Value a2_86477 = c[0]; 
return listed({listed({a2_86477, Value(0.0)}), listed({a2_86477, Value(2.0)})});
}
// function 105237
Value w14220(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86501 = c.fn->held_()[0]; Box* j_86503 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86500 = c.fn->held_()[2];  Value K3_86507 = c[0]; 
{ double e_86508 = 0.0;
for (; (e_86508 < 14.0); (e_86508 = (e_86508 + 1.0))) {
if (less(({ const Value t205569 = T6_86501; ({ const Value t205570[] = {Value(({ double t205571 = (20.0 + e_86508); (t205571 + (num(j_86503->v) * 20.0)); }))}; invoke(t205569, NM(61), SITE(129805), t205570, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t205576 = listOf(({ const Value t205572[] = {K3_86507, ({ Value t205574 = ({ Value t205573 = get(q2_86500, NM(103), SITE(129806)); add(t205573, Value(((e_86508 - 6.0) * 0.86))); }); add(t205574, Value((num(j_86503->v) * 0.3))); }), ({ Value t205575 = get(q2_86500, NM(522), SITE(129807)); add(t205575, Value((num(j_86503->v) * 1.9))); })}; call(G.foot4_3247, undefined, t205572, uint32_t(3)); })); Value x_86509 = element(t205576, 0.0); Value y_86510 = element(t205576, 1.0); Value m3_86511 = element(t205576, 2.0);
(void)({ const Value t205577[] = {({ const Value t205578[] = {K3_86507, x_86509, y_86510, m3_86511, get(T6_86501, NM(190), SITE(129808))}; call(G.pen5_3196, undefined, t205578, uint32_t(5)); }), Value(std::fabs(num(({ double t205580 = ({ double t205579 = (num(get(q2_86500, NM(532), SITE(129809))) * 3.0); (t205579 + (e_86508 * 5.0)); }); add(Value(t205580), j_86503->v); })))), get(T6_86501, NM(204), SITE(129810))}; call(G.rear_3262, undefined, t205577, uint32_t(3)); });
}
}
} }
return undefined;
}
// species 107613
Value w14405(const Call& c) { (void)c;     Value r4_87563 = c[0]; 
return (less(r4_87563, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87563, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87563, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(504), Value(0.6), Value(2.0)}))));
}
// species 107708
Value w14408(const Call& c) { (void)c;     Value r4_87566 = c[0]; Value d_87567 = c[1]; 
return (less(r4_87566, Value(0.34), 0) ? listed({TX(1983), Value(9.0), Value(17.0)}) : (less(r4_87566, Value(0.56), 0) ? listed({TX(646), Value(6.0), Value(11.0)}) : (less(r4_87566, Value(0.72), 0) ? listed({TX(2229), Value(2.4), Value(5.0)}) : (less(r4_87566, Value((0.92 - (num(d_87567) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13073), Value(1.6), Value(3.4)})))));
}
// snowline 107738
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value d_87568 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208280[] = {Value(std::fabs((Jmod(num(add(d_87568, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208280, uint32_t(3)); })))));
}
// function 110536
Value w14630(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88492 = c.fn->held_()[0]; const Value w_88493 = c.fn->held_()[1]; const Value h4_88494 = c.fn->held_()[2];  Value u_88495 = c[0]; 
return listed({listed({Value((num(a2_88492) - (num(w_88493) * num(({ const Value t210670[] = {Value(0.6), Value(0.16), u_88495}; call(G.mix3_265, undefined, t210670, uint32_t(3)); }))))), Value((num(({ const Value t210671[] = {Value(2.6), Value(5.6), u_88495}; call(G.mix3_265, undefined, t210671, uint32_t(3)); })) * num(h4_88494)))}), listed({add(a2_88492, Value((num(w_88493) * num(({ const Value t210672[] = {Value(0.6), Value(0.16), u_88495}; call(G.mix3_265, undefined, t210672, uint32_t(3)); }))))), Value((num(({ const Value t210673[] = {Value(2.6), Value(5.6), u_88495}; call(G.mix3_265, undefined, t210673, uint32_t(3)); })) * num(h4_88494)))})});
}
// cattle 111413
Value w14716(const Call& c) { (void)c;     Value K2_89133 = c[0]; Value q2_89134 = c[1]; Value T6_89135 = c[2]; 
double n3_89136 = (3.0 + double(i32((num(({ const Value t212641 = T6_89135; ({ const Value t212642[] = {Value(1.0)}; invoke(t212641, NM(61), SITE(133980), t212642, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_89137 = 0.0;
for (; (j_89137 < n3_89136); (j_89137 = (j_89137 + 1.0))) {
{
Value X_89138 = ({ Value t212647 = ({ Value t212644 = get(q2_89134, NM(103), SITE(133981)); add(t212644, Value(((j_89137 - (n3_89136 / 2.0)) * 6.0))); }); add(t212647, Value((3.0 * num(({ const Value t212645 = T6_89135; ({ const Value t212646[] = {Value((30.0 + j_89137))}; invoke(t212645, NM(61), SITE(133982), t212646, uint32_t(1)); }); }))))); }); Value z_89139 = ({ Value t212650 = get(q2_89134, NM(522), SITE(133983)); add(t212650, Value((8.0 * num(({ const Value t212648 = T6_89135; ({ const Value t212649[] = {Value((20.0 + j_89137))}; invoke(t212648, NM(61), SITE(133984), t212649, uint32_t(1)); }); }))))); });
(void)({ const Value t212651 = K2_89133; ({ const Value t212652[] = {TX(909), X_89138, z_89139, made(SHAPE(2130), {Value((less(({ const Value t212653 = T6_89135; ({ const Value t212654[] = {Value((4.0 + j_89137))}; invoke(t212653, NM(61), SITE(133985), t212654, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212655 = (num(get(K2_89133, NM(507), SITE(133986))) * 0.16); (t212655 + (j_89137 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t212657 = listed({TX(1410), TX(1490), TX(13441), TX(13442)}); element(t212657, double(i32(num(({ Value t212656 = get(q2_89134, NM(532), SITE(133987)); add(t212656, Value(j_89137)); }))) & i32(3.0))); }), ({ Value t212658 = get(K2_89133, NM(507), SITE(133988)); add(t212658, Value(j_89137)); })})}; invoke(t212651, NM(1161), SITE(133989), t212652, uint32_t(4)); }); });
if (less(({ const Value t212659 = T6_89135; ({ const Value t212660[] = {Value((40.0 + j_89137))}; invoke(t212659, NM(61), SITE(133990), t212660, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212661 = K2_89133; ({ const Value t212662[] = {TX(13142), add(X_89138, Value(1.6)), Value((num(z_89139) - 0.5)), made(SHAPE(1933), {Value(1.0), TX(13439)})}; invoke(t212661, NM(1161), SITE(133991), t212662, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// lagoon 111990
Value w14762(const Call& c) { Globals& G = *now_; (void)c;     Value X_89372 = c[0]; Value z_89373 = c[1]; Value base11_89374 = c[2]; Value k_89375 = c[3]; Value sd_89376 = c[4]; 
Value n3_89377 = ({ const Value t213281[] = {sd_89376, k_89375, X_89372, z_89373}; call(G.roll4_3517, undefined, t213281, uint32_t(4)); }); double end2_89378 = (72.0 + (16.0 * num(({ const Value t213282[] = {sd_89376, Value(1627.0), Value((num(X_89372) / 420.0))}; call(G.noise_269, undefined, t213282, uint32_t(3)); }))));
if (less(z_89373, Value((end2_89378 + 16.0)), 0)) {
return ({ const Value t213283[] = {({ Value t213286 = ({ const Value t213284[] = {Value((num(base11_89374) - 0.6)), Value(Jmax(1.4, (num(base11_89374) - 3.0))), ({ const Value t213285[] = {z_89373, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t213285, uint32_t(3)); })}; call(G.mix3_265, undefined, t213284, uint32_t(3)); }); add(t213286, Value((0.2 * num(n3_89377)))); }), Value((-5.0)), ({ const Value t213287[] = {z_89373, Value((end2_89378 - 6.0)), Value((end2_89378 + 16.0))}; call(G.ease_267, undefined, t213287, uint32_t(3)); })}; call(G.mix3_265, undefined, t213283, uint32_t(3)); });
}
if (less(z_89373, Value(640.0), 0)) {
return Value(((less(z_89373, Value(200.0), 1) && less(({ const Value t213288[] = {sd_89376, add(k_89375, Value(220.0)), Value((num(X_89372) / ((num(z_89373) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t213288, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89377))) : (-8.0)));
}
return Value(({ double t213289 = (2.2 + (0.0006 * num(z_89373))); (t213289 + (0.5 * num(n3_89377))); }));
}
// stadiumbowl 112683
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89526 = c[0]; Value i_89527 = c[1]; Value T6_89528 = c[2]; 
Value P15_89529 = ({ const Value t213645[] = {K2_89526, i_89527, T6_89528}; call(G.PT3_3507, undefined, t213645, uint32_t(3)); }); const Value t213646 = T6_89528; needObject(t213646); Value r4_89530 = get(t213646, NM(61), SITE(134575)); Value mat5_89531 = get(T6_89528, NM(484), SITE(134576)); double W9_89532 = 64.0; Value w_89533 = ({ const Value t213647[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89531, undefined, t213647, uint32_t(1)); }); Value gl_89534 = ({ const Value t213648 = K2_89526; ({ const Value t213649[] = {({ const Value t213650 = K2_89526; ({ const Value t213651[] = {({ const Value t213652 = get(K2_89526, NM(207), SITE(134577)); ({ const Value t213653[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t213652, NM(193), SITE(134578), t213653, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89526, NM(207), SITE(134579)), NM(65), SITE(134580)))))}; invoke(t213650, NM(480), SITE(134581), t213651, uint32_t(3)); }); })}; invoke(t213648, NM(479), SITE(134582), t213649, uint32_t(1)); }); });
(void)({ const Value t213654 = P15_89529; ({ const Value t213655[] = {listed({listed({Value((-W9_89532)), Value(0.0)}), listed({Value(((-W9_89532) - 3.0)), Value(14.0)}), listed({Value(((-W9_89532) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89532 - 4.0)), Value(24.0), Value((W9_89532 + 3.0)), Value(14.0)}), listed({Value(W9_89532), Value(0.0)})}), w_89533}; invoke(t213654, NM(722), SITE(134583), t213655, uint32_t(2)); }); });
(void)({ const Value t213656 = P15_89529; ({ const Value t213657[] = {listed({listed({Value(((-W9_89532) + 5.0)), Value(3.0)}), listed({Value(((-W9_89532) + 3.0)), Value(14.0)}), listed({Value(((-W9_89532) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89532 - 8.0)), Value(20.0), Value((W9_89532 - 3.0)), Value(14.0)}), listed({Value((W9_89532 - 5.0)), Value(3.0)})}), gl_89534}; invoke(t213656, NM(722), SITE(134584), t213657, uint32_t(2)); }); });
(void)({ const Value t213658 = P15_89529; ({ const Value t213659[] = {({ const Value t213660 = global(NM(122), SITE(134585)); ({ const Value t213661[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14785, "", 2, {Value(W9_89532)}, 2))}; invoke(t213660, NM(123), SITE(134586), t213661, uint32_t(2)); }); }), w_89533, Value(Jmax(1.4, (1.0 * num(get(P15_89529, NM(302), SITE(134587))))))}; invoke(t213658, NM(210), SITE(134588), t213659, uint32_t(3)); }); });
(void)({ const Value t213662 = P15_89529; ({ const Value t213663[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t213664[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89531, undefined, t213664, uint32_t(1)); })}; invoke(t213662, NM(488), SITE(134589), t213663, uint32_t(5)); }); });
Value on14_89535 = ({ Value t213666 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t213666, Jmod(std::floor(num(({ double t213665 = (num(get(K2_89526, NM(507), SITE(134590))) / 6.0); add(Value(t213665), get(i_89527, NM(516), SITE(134591))); }))), 3.0)); });
(void)({ const Value t213667 = P15_89529; ({ const Value t213668[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t213669 = K2_89526; ({ const Value t213670[] = {({ const Value t213671 = K2_89526; ({ const Value t213672[] = {({ const Value t213673 = get(K2_89526, NM(207), SITE(134592)); ({ const Value t213674[] = {on14_89535}; invoke(t213673, NM(193), SITE(134593), t213674, uint32_t(1)); }); }), on14_89535, get(get(K2_89526, NM(207), SITE(134594)), NM(65), SITE(134595))}; invoke(t213671, NM(480), SITE(134596), t213672, uint32_t(3)); }); })}; invoke(t213669, NM(479), SITE(134597), t213670, uint32_t(1)); }); }), Value(false)}; invoke(t213667, NM(488), SITE(134598), t213668, uint32_t(6)); }); });
(void)({ const Value t213675 = P15_89529; ({ const Value t213676[] = {({ Value t213678 = listed({TX(13454), TX(13455), TX(13456)}); element(t213678, Jmod(std::floor(num(({ double t213677 = (num(get(K2_89526, NM(507), SITE(134599))) / 6.0); add(Value(t213677), get(i_89527, NM(516), SITE(134600))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t213679 = K2_89526; ({ const Value t213680[] = {G.WHITE18_3498, Value(0.95)}; invoke(t213679, NM(479), SITE(134601), t213680, uint32_t(2)); }); })}; invoke(t213675, NM(39), SITE(134602), t213676, uint32_t(5)); }); });
(void)({ const Value t213681[] = {K2_89526, P15_89529, i_89527, Value(((-W9_89532) - 8.0)), Value((W9_89532 + 8.0)), mat5_89531}; call(G.quay2_3512, undefined, t213681, uint32_t(6)); });
(void)({ const Value t213682 = P15_89529; ({ const Value t213683[] = {Value(((-W9_89532) - 8.0)), Value(0.0), Value(((W9_89532 * 2.0) + 16.0)), Value(1.0), ({ const Value t213684[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89531, undefined, t213684, uint32_t(1)); })}; invoke(t213682, NM(488), SITE(134603), t213683, uint32_t(5)); }); });
for (Walk t213685(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t213685.next();) { Value x_89540 = t213685.now();
(void)({ double t213688 = (9.0 + (3.0 * num(({ const Value t213686[] = {add(x_89540, Value(90.0))}; call(r4_89530, undefined, t213686, uint32_t(1)); })))); double t213689 = double(i32(num(add(get(i_89527, NM(516), SITE(134604)), x_89540))) & i32(1023.0)); f3305(K2_89526, P15_89529, x_89540, Value(t213688), Value(t213689), ({ const Value t213687[] = {G.LEAF2_3502}; call(mat5_89531, undefined, t213687, uint32_t(1)); }), TX(2241)); });
}
double n3_89536 = ((less(get(get(K2_89526, NM(268), SITE(134605)), NM(174), SITE(134606)), Value(16.0), 1) && less(get(get(K2_89526, NM(268), SITE(134607)), NM(174), SITE(134608)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89541 = 0.0;
for (; (e_89541 < n3_89536); (e_89541 = (e_89541 + 1.0))) {
{
Value X_89542 = ({ Value t213692 = get(i_89527, NM(103), SITE(134609)); add(t213692, Value(((num(({ const Value t213691[] = {Value((20.0 + e_89541))}; call(r4_89530, undefined, t213691, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89543 = (num(get(i_89527, NM(522), SITE(134610))) - 1.0);
(void)({ const Value t213693 = get(K2_89526, NM(186), SITE(134611)); invoke(t213693, NM(35), SITE(134612), nullptr, uint32_t(0)); });
(void)({ const Value t213694 = get(K2_89526, NM(186), SITE(134613)); ({ const Value t213695[] = {Value(0.0), Value(({ double t213703 = ({ Value t213702 = ({ const Value t213696 = P15_89529; ({ const Value t213697[] = {Value(0.0)}; invoke(t213696, NM(485), SITE(134614), t213697, uint32_t(1)); }); }); (num(t213702) - num(({ const Value t213698 = K2_89526; ({ const Value t213699[] = {({ const Value t213700 = get(K2_89526, NM(104), SITE(134615)); ({ const Value t213701[] = {X_89542, Value(z_89543)}; invoke(t213700, NM(81), SITE(134616), t213701, uint32_t(2)); }); }), Value(z_89543)}; invoke(t213698, NM(524), SITE(134617), t213699, uint32_t(2)); }); }))); }); (t213703 + Jmod(e_89541, 3.0)); }))}; invoke(t213694, NM(187), SITE(134618), t213695, uint32_t(2)); }); });
(void)({ const Value t213704[] = {K2_89526, X_89542, Value(z_89543), ({ Value t213705 = get(i_89527, NM(516), SITE(134619)); add(t213705, Value(e_89541)); }), Value((less(({ const Value t213706[] = {Value((40.0 + e_89541))}; call(r4_89530, undefined, t213706, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t213707[] = {({ Value t213709 = get(K2_89526, NM(507), SITE(134620)); add(t213709, Value((30.0 * num(({ const Value t213708[] = {Value((60.0 + e_89541))}; call(r4_89530, undefined, t213708, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3475, undefined, t213707, uint32_t(3)); }), 0.0)}; call(G.walk2_3449, undefined, t213704, uint32_t(6)); });
(void)({ const Value t213710 = get(K2_89526, NM(186), SITE(134621)); invoke(t213710, NM(40), SITE(134622), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89526, NM(207), SITE(134623)), NM(65), SITE(134624)), Value(0.01), 1)) {
(void)({ const Value t213711[] = {K2_89526, ({ const Value t213712 = P15_89529; ({ const Value t213713[] = {Value((-11.0))}; invoke(t213712, NM(481), SITE(134625), t213713, uint32_t(1)); }); }), ({ const Value t213714 = P15_89529; ({ const Value t213715[] = {Value(14.0)}; invoke(t213714, NM(485), SITE(134626), t213715, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89529, NM(302), SITE(134627))))), on14_89535, Value((0.35 * num(get(get(K2_89526, NM(207), SITE(134628)), NM(65), SITE(134629)))))}; call(G.glow3_3197, undefined, t213711, uint32_t(6)); });
}
return undefined;
}
// function 112730
Value w14790(const Call& c) { (void)c;     Value __89565 = c[0]; Value e_89566 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89566), 4.0) * 5.5))), Value(((num(e_89566) * 3.4) + 2.0))});
}
// function 112748
Value w14793(const Call& c) { (void)c;     Value __89581 = c[0]; Value e_89582 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89582) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89582) * 1.46))), Value(5.7)})});
}
// function 113940
Value w14912(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90422 = c.fn->held_()[0]; const Value q2_90423 = c.fn->held_()[1]; const double dir_90425 = num(c.fn->held_()[2]); const Value u_90426 = c.fn->held_()[3]; const Value T6_90424 = c.fn->held_()[4];   
{ double e_90432 = 0.0;
for (; (e_90432 < 6.0); (e_90432 = (e_90432 + 1.0))) {
(void)({ const Value t216601 = K2_90422; ({ const Value t216602[] = {({ Value t216604 = get(q2_90423, NM(103), SITE(136161)); add(t216604, Value((dir_90425 * ({ double t216603 = (num(u_90426) - (truthy(e_90432) ? 1.6 : 0.0)); (t216603 - (e_90432 * 0.8)); })))); }), ({ Value t216605 = get(q2_90423, NM(522), SITE(136162)); add(t216605, Value((Jmod(e_90432, 3.0) * 0.4))); }), ({ Obj* t216606 = object(4); copyInto(t216606, ({ const Value t216607 = K2_90422; ({ const Value t216608[] = {({ Value t216609 = get(q2_90423, NM(532), SITE(136163)); add(t216609, Value(e_90432)); })}; invoke(t216607, NM(578), SITE(136164), t216608, uint32_t(1)); }); })); t216606->put(NM(370), Value(dir_90425)); t216606->put(NM(784), Value(({ double t216610 = (num(u_90426) * 4.0); (t216610 + e_90432); }))); copyInto(t216606, (truthy(e_90432) ? Value(object()) : made(SHAPE(249), {TX(13487), TX(13487)}))); Value{t216606}; })}; invoke(t216601, NM(579), SITE(136165), t216602, uint32_t(3)); }); });
} }
const Value t216613 = listOf(({ const Value t216611[] = {K2_90422, ({ Value t216612 = get(q2_90423, NM(103), SITE(136166)); add(t216612, Value((dir_90425 * num(add(u_90426, Value(0.5)))))); }), get(q2_90423, NM(522), SITE(136167))}; call(G.foot4_3247, undefined, t216611, uint32_t(3)); })); Value x_90428 = element(t216613, 0.0); Value y_90429 = element(t216613, 1.0); Value m3_90430 = element(t216613, 2.0); Value P15_90431 = ({ const Value t216614[] = {K2_90422, x_90428, y_90429, m3_90430, get(T6_90424, NM(190), SITE(136168)), Value(dir_90425)}; call(G.pen5_3196, undefined, t216614, uint32_t(6)); });
(void)({ const Value t216615 = P15_90431; ({ const Value t216616[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t216617 = K2_90422; ({ const Value t216618[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t216617, NM(479), SITE(136169), t216618, uint32_t(1)); }); })}; invoke(t216615, NM(488), SITE(136170), t216616, uint32_t(5)); }); });
(void)({ const Value t216619 = P15_90431; ({ const Value t216620[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t216621 = T6_90424; ({ const Value t216622[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t216621, NM(204), SITE(136171), t216622, uint32_t(1)); }); }), Value(1.0)}; invoke(t216619, NM(210), SITE(136172), t216620, uint32_t(3)); }); });
(void)({ const Value t216623[] = {K2_90422, ({ const Value t216624 = P15_90431; ({ const Value t216625[] = {Value(0.0)}; invoke(t216624, NM(481), SITE(136173), t216625, uint32_t(1)); }); }), ({ const Value t216626 = P15_90431; ({ const Value t216627[] = {Value(0.83)}; invoke(t216626, NM(485), SITE(136174), t216627, uint32_t(1)); }); }), Value((6.0 * num(m3_90430))), G.WARM19_3499, Value(0.6)}; call(G.glow3_3197, undefined, t216623, uint32_t(6)); });
return undefined;
}
// kindOf6 114129
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90515 = c[0]; Value b_90516 = c[1]; 
Value h4_90517 = ({ const Value t216836[] = {sd_90515, Value(2700.0), b_90516}; call(G.hash_268, undefined, t216836, uint32_t(3)); });
return ((f14927(b_90516, sd_90515) && !f14927(Value((num(b_90516) - 1.0)), sd_90515)) ? TX(13492) : (less(h4_90517, Value(0.5), 0) ? TX(2247) : ((less(h4_90517, Value(0.74), 0) || f14927(b_90516, sd_90515)) ? TX(32) : TX(2247))));
}
// mixc4 115746
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90901 = c[0]; Value b_90902 = c[1]; Value t_90903 = c[2]; 
return listed({({ const Value t217467[] = {element(a2_90901, 0.0), element(b_90902, 0.0), t_90903}; call(G.mix3_265, undefined, t217467, uint32_t(3)); }), ({ const Value t217468[] = {element(a2_90901, 1.0), element(b_90902, 1.0), t_90903}; call(G.mix3_265, undefined, t217468, uint32_t(3)); }), ({ const Value t217469[] = {element(a2_90901, 2.0), element(b_90902, 2.0), t_90903}; call(G.mix3_265, undefined, t217469, uint32_t(3)); })});
}
// lawn 116757
Value w15188(const Call& c) { (void)c;     Value E2_91537 = c[0]; 
if (less(get(E2_91537, NM(1141), SITE(137405)), Value(0.25), 0)) {
return undefined;
}
Value p_91538 = listed({TX(1082), TX(1384), TX(1671), TX(1082), TX(13604)});
{ double k_91539 = 0.0;
for (; (k_91539 < 4.0); (k_91539 = (k_91539 + 1.0))) {
if (less(({ const Value t218841 = E2_91537; ({ const Value t218842[] = {Value((5.0 + k_91539))}; invoke(t218841, NM(61), SITE(137406), t218842, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218843 = E2_91537; ({ const Value t218844[] = {Value((1.0 + k_91539)), Value(((-2.4) + (k_91539 * 1.5))), made(SHAPE(2157), {element(p_91538, Jmod((({ double t218845 = k_91539; (t218845 + Jmod(num(get(E2_91537, NM(532), SITE(137407))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91539) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218843, NM(425), SITE(137408), t218844, uint32_t(3)); }); });
}
} }
return undefined;
}
// span 117815
Value w15262(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// mural 119377
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91941 = c[0]; Value w_91942 = c[1]; Value h4_91943 = c[2]; Value sd_91944 = c[3]; 
(void)({ const Value t219668[] = {B14_91941, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3785, undefined, t219668, uint32_t(3)); });
{ Box* i_91945 = box(Value(0.0));
for (bool t219669 = false;; t219669 = true) { if (t219669) { i_91945 = box(i_91945->v); (i_91945->v = Value((num(i_91945->v) + 1.0)));
 } if (!less(i_91945->v, Value(5.0), 0)) break;
{
double x_91946 = ((-5.1) + (num(i_91945->v) * 2.1)); double y_91947 = (1.9 + (0.3 * num(({ const Value t219670[] = {sd_91944, i_91945->v}; call(G.hash_268, undefined, t219670, uint32_t(2)); }))));
(void)({ const Value t219671 = B14_91941; ({ const Value t219672[] = {Value((x_91946 - 0.06)), Value((y_91947 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t219671, NM(488), SITE(137958), t219672, uint32_t(6)); }); });
(void)({ const Value t219673 = B14_91941; ({ const Value t219674[] = {Value(x_91946), Value(y_91947), Value(1.74), Value(1.38), ({ Value t219675 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t219675, Jmod(num(add(sd_91944, i_91945->v)), 5.0)); }), Value(0.0)}; invoke(t219673, NM(488), SITE(137959), t219674, uint32_t(6)); }); });
double t_91949 = Jmod(num(add(sd_91944, i_91945->v)), 5.0); Value bright3_91950 = ({ Value t219676 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t219676, std::floor((5.0 * num(f15317(1.0, sd_91944, i_91945))))); });
if (((t_91949 == 0.0) || (t_91949 == 3.0))) {
{
(void)({ const Value t219677 = B14_91941; ({ const Value t219678[] = {Value((x_91946 + 1.3)), Value((y_91947 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t219677, NM(349), SITE(137960), t219678, uint32_t(4)); }); });
(void)({ const Value t219679 = B14_91941; ({ const Value t219680[] = {listed({listed({Value(x_91946), Value(y_91947)}), listed({Value(x_91946), Value((y_91947 + 0.3))}), listed({Value((x_91946 + 1.74)), Value((y_91947 + 0.24))}), listed({Value((x_91946 + 1.74)), Value(y_91947)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t219679, NM(487), SITE(137961), t219680, uint32_t(3)); }); });
(void)({ const Value t219681 = B14_91941; ({ const Value t219682[] = {listed({listed({Value((x_91946 + 0.4)), Value((y_91947 + 0.3))}), listed({Value((x_91946 + 0.4)), Value((y_91947 + 0.8))}), listed({Value((x_91946 + 0.55)), Value((y_91947 + 1.1))}), listed({Value((x_91946 + 0.7)), Value((y_91947 + 0.8))}), listed({Value((x_91946 + 0.7)), Value((y_91947 + 0.3))})}), bright3_91950, Value(0.0)}; invoke(t219681, NM(487), SITE(137962), t219682, uint32_t(3)); }); });
}
} else {
if ((t_91949 == 1.0)) {
{
(void)({ const Value t219683 = B14_91941; ({ const Value t219684[] = {listed({listed({Value(x_91946), Value(y_91947)}), listed({Value(x_91946), Value((y_91947 + 0.3))}), listed({Value((x_91946 + 1.74)), Value((y_91947 + 0.3))}), listed({Value((x_91946 + 1.74)), Value(y_91947)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t219683, NM(487), SITE(137963), t219684, uint32_t(3)); }); });
(void)({ const Value t219685 = B14_91941; ({ const Value t219686[] = {Value((x_91946 + 0.3)), Value((y_91947 + 0.3)), Value(0.6), Value(0.4), bright3_91950, Value(0.0)}; invoke(t219685, NM(488), SITE(137964), t219686, uint32_t(6)); }); });
(void)({ const Value t219687 = B14_91941; ({ const Value t219688[] = {listed({listed({Value((x_91946 + 0.2)), Value((y_91947 + 0.7))}), listed({Value((x_91946 + 0.6)), Value((y_91947 + 1.05))}), listed({Value((x_91946 + 1.0)), Value((y_91947 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t219687, NM(487), SITE(137965), t219688, uint32_t(3)); }); });
(void)({ const Value t219689 = B14_91941; ({ const Value t219690[] = {Value((x_91946 + 1.4)), Value((y_91947 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t219689, NM(349), SITE(137966), t219690, uint32_t(4)); }); });
}
} else {
if ((t_91949 == 2.0)) {
{
(void)({ const Value t219691 = B14_91941; ({ const Value t219692[] = {Value((x_91946 + 0.3)), Value((y_91947 + 0.3)), Value(1.1), Value(0.3), bright3_91950, Value(0.0)}; invoke(t219691, NM(488), SITE(137967), t219692, uint32_t(6)); }); });
(void)({ const Value t219693 = B14_91941; ({ const Value t219694[] = {Value((x_91946 + 0.55)), Value((y_91947 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219693, NM(349), SITE(137968), t219694, uint32_t(4)); }); });
(void)({ const Value t219695 = B14_91941; ({ const Value t219696[] = {Value((x_91946 + 1.15)), Value((y_91947 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t219695, NM(349), SITE(137969), t219696, uint32_t(4)); }); });
(void)({ const Value t219697 = B14_91941; ({ const Value t219698[] = {Value((x_91946 + 0.6)), Value((y_91947 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t219697, NM(488), SITE(137970), t219698, uint32_t(6)); }); });
}
} else {
{
for (Walk t219699(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t219699.next();) { const Value t219700 = listOf(t219699.now()); Value e_91952 = element(t219700, 0.0); Value k_91953 = element(t219700, 1.0);
{
(void)({ const Value t219701 = B14_91941; ({ const Value t219702[] = {listed({listed({add(Value(x_91946), e_91952), Value((y_91947 + 0.1))}), listed({add(Value(x_91946), e_91952), add(Value((y_91947 + 0.1)), k_91953)})}), bright3_91950, Value(0.1)}; invoke(t219701, NM(49), SITE(137971), t219702, uint32_t(3)); }); });
(void)({ const Value t219703 = B14_91941; ({ const Value t219704[] = {add(Value(x_91946), e_91952), add(Value((y_91947 + 0.2)), k_91953), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t219703, NM(349), SITE(137972), t219704, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t219705 = B14_91941; ({ const Value t219706[] = {add(add(TX(13634), Value((1.0 + Jmod(num(sd_91944), 4.0)))), TX(1564)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219705, NM(39), SITE(137973), t219706, uint32_t(5)); }); });
(void)({ const Value t219707 = B14_91941; ({ const Value t219708[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91944, Value(1.0)), Value(0.8)}; invoke(t219707, NM(97), SITE(137974), t219708, uint32_t(6)); }); });
(void)({ const Value t219709 = B14_91941; ({ const Value t219710[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219709, NM(488), SITE(137975), t219710, uint32_t(5)); }); });
for (Walk t219711(listed({Value((-1.8)), Value(1.7)})); t219711.next();) { Value x_91954 = t219711.now();
(void)({ const Value t219712 = B14_91941; ({ const Value t219713[] = {x_91954, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t219712, NM(488), SITE(137976), t219713, uint32_t(5)); }); });
}
(void)({ const Value t219714[] = {B14_91941, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3784, undefined, t219714, uint32_t(2)); });
return undefined;
}
// r4 119380
Value f15317(double n3_91951, Value sd_91944, Box* i_91945) { Globals& G = *now_; 
return ({ const Value t219715[] = {sd_91944, add(Value(20.0), i_91945->v), Value(n3_91951)}; call(G.hash_268, undefined, t219715, uint32_t(3)); });
}
// mod2 122993
Value w15592(const Call& c) { (void)c;     Value a2_93467 = c[0]; Value n3_93468 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93467), num(n3_93468))), n3_93468)), num(n3_93468)));
}
// pencil 123472
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value l_93609 = restArgs(c, 0); 
return ({ Arr* t223494 = array(3); t223494->push(TX(4935)); t223494->push(G.pencil__7938); spread(t223494, l_93609); const Value t223494r = call(G.whole_3984, undefined, t223494->a, uint32_t(t223494->n)); keep(t223494); t223494r; });
}
// flats2 123531
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value l_93610 = restArgs(c, 0); 
return ({ Arr* t223495 = array(3); t223495->push(TX(2399)); t223495->push(G.flats__7939); spread(t223495, l_93610); const Value t223495r = call(G.whole_3984, undefined, t223495->a, uint32_t(t223495->n)); keep(t223495); t223495r; });
}
// brewery 125800
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94319 = c[0]; Value i_94320 = c[1]; Value T6_94321 = c[2]; 
Value P15_94322 = ({ const Value t225263[] = {K2_94319, T6_94321}; call(G.at10_4034, undefined, t225263, uint32_t(2)); }); Value f3_94323 = ({ const Value t225264[] = {K2_94319}; call(G.near6_3193, undefined, t225264, uint32_t(1)); }); Value s2_94324 = get(i_94320, NM(516), SITE(140982));
(void)({ const Value t225265[] = {K2_94319, P15_94322, Value((-14.0)), Value(9.0), s2_94324}; call(G.storehouse_4033, undefined, t225265, uint32_t(5)); });
(void)({ const Value t225266[] = {K2_94319, P15_94322, Value(6.0), Value(9.0), add(s2_94324, Value(1.0))}; call(G.storehouse_4033, undefined, t225266, uint32_t(5)); });
(void)({ const Value t225267 = P15_94322; ({ const Value t225268[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t225269[] = {G.PLASTER4_4024}; call(f3_94323, undefined, t225269, uint32_t(1)); })}; invoke(t225267, NM(488), SITE(140983), t225268, uint32_t(5)); }); });
(void)({ const Value t225270[] = {K2_94319, P15_94322, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t225271[] = {element(G.WOOD5_4023, 1.0)}; call(f3_94323, undefined, t225271, uint32_t(1)); }), s2_94324}; call(G.lattice2_4027, undefined, t225270, uint32_t(8)); });
(void)({ const Value t225272 = P15_94322; ({ const Value t225273[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t225274 = K2_94319; ({ const Value t225275[] = {({ const Value t225276 = K2_94319; ({ const Value t225277[] = {({ const Value t225278 = get(K2_94319, NM(207), SITE(140984)); ({ const Value t225279[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t225278, NM(193), SITE(140985), t225279, uint32_t(1)); }); }), G.WARM25_3907, Value((0.8 * num(({ const Value t225280[] = {K2_94319}; call(G.eve3_3926, undefined, t225280, uint32_t(1)); }))))}; invoke(t225276, NM(480), SITE(140986), t225277, uint32_t(3)); }); })}; invoke(t225274, NM(479), SITE(140987), t225275, uint32_t(1)); }); })}; invoke(t225272, NM(488), SITE(140988), t225273, uint32_t(5)); }); });
(void)({ const Value t225281[] = {K2_94319, P15_94322, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2427)}; call(G.noren_3940, undefined, t225281, uint32_t(8)); });
(void)({ const Value t225282[] = {K2_94319, P15_94322, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t225283[] = {element(G.TILE5_4022, 0.0)}; call(f3_94323, undefined, t225283, uint32_t(1)); }), made(SHAPE(622), {TX(574), Value(0.8), Value(0.6)})}; call(G.roof4_3935, undefined, t225282, uint32_t(8)); });
(void)({ const Value t225284 = P15_94322; ({ const Value t225285[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t225286[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_94323, undefined, t225286, uint32_t(1)); })}; invoke(t225284, NM(349), SITE(140989), t225285, uint32_t(4)); }); });
(void)({ const Value t225287 = P15_94322; ({ const Value t225288[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t225289[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_94323, undefined, t225289, uint32_t(1)); }), Value(1.0)}; invoke(t225287, NM(210), SITE(140990), t225288, uint32_t(3)); }); });
(void)({ const Value t225290 = P15_94322; ({ const Value t225291[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t225292[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_94323, undefined, t225292, uint32_t(1)); })}; invoke(t225290, NM(488), SITE(140991), t225291, uint32_t(5)); }); });
(void)({ const Value t225293[] = {K2_94319, P15_94322, ({ Value t225295 = listed({TX(13712), TX(13713), TX(13714)}); element(t225295, ({ const Value t225294[] = {s2_94324, Value(3.0)}; call(G.mod2_3980, undefined, t225294, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t225296[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_94323, undefined, t225296, uint32_t(1)); })}; call(G.down2_3925, undefined, t225293, uint32_t(7)); });
if (less(({ const Value t225297 = T6_94321; ({ const Value t225298[] = {Value(2.0)}; invoke(t225297, NM(61), SITE(140992), t225298, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225299[] = {K2_94319, P15_94322, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_94324}; call(G.steam_3975, undefined, t225299, uint32_t(8)); });
}
{ double e_94325 = 0.0;
for (; (e_94325 < 4.0); (e_94325 = (e_94325 + 1.0))) {
{ double y_94326 = 0.0;
for (; ({ double t225302 = y_94326; (t225302 < (3.0 - ((e_94325 > 1.0) ? 1.0 : 0.0))); }); (y_94326 = (y_94326 + 1.0))) {
{
(void)({ const Value t225303 = P15_94322; ({ const Value t225304[] = {Value((((-4.4) + (e_94325 * 1.1)) + 7.4)), Value((y_94326 * 0.8)), Value(1.0), Value(0.78), ({ const Value t225305[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_94323, undefined, t225305, uint32_t(1)); })}; invoke(t225303, NM(488), SITE(140993), t225304, uint32_t(5)); }); });
(void)({ const Value t225306 = P15_94322; ({ const Value t225307[] = {listed({listed({listed({Value((3.0 + (e_94325 * 1.1))), Value(((y_94326 * 0.8) + 0.4))}), listed({Value((4.0 + (e_94325 * 1.1))), Value(((y_94326 * 0.8) + 0.4))})})}), ({ const Value t225308[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_94323, undefined, t225308, uint32_t(1)); }), Value(1.0)}; invoke(t225306, NM(210), SITE(140994), t225307, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// runs2 126170
Value w15761(const Call& c) { (void)c;     Value K2_94574 = c[0]; Value S44_94575 = c[1]; Value ok2_94576 = c[2]; 
Value l_94577 = Value(array());
Value a2_94578 = null;
{ Value X_94579 = Value((std::floor(((num(get(K2_94574, NM(613), SITE(141349))) - 30.0) / num(S44_94575))) * num(S44_94575)));
for (; ({ Value t226014 = X_94579; less(t226014, add(add(get(K2_94574, NM(614), SITE(141350)), Value(30.0)), S44_94575), 2); }); (void)(X_94579 = add(X_94579, S44_94575))) {
{
Value q2_94580 = ({ const bool t226018 = ({ Value t226015 = X_94579; less(t226015, add(get(K2_94574, NM(614), SITE(141351)), Value(30.0)), 2); }); !t226018 ? Value(t226018) : ({ const Value t226016[] = {({ Value t226017 = X_94579; add(t226017, Value((num(S44_94575) / 2.0))); })}; call(ok2_94576, undefined, t226016, uint32_t(1)); }); });
if (truthy(({ const Value t226019 = q2_94580; !truthy(t226019) ? t226019 : Value(equal(a2_94578, null)); }))) {
(void)(a2_94578 = X_94579);
}
if ((!truthy(q2_94580) && !equal(a2_94578, null))) {
{
(void)({ const Value t226020 = l_94577; ({ const Value t226021[] = {listed({a2_94578, X_94579})}; invoke(t226020, NM(2), SITE(141352), t226021, uint32_t(1)); }); });
(void)(a2_94578 = null);
}
}
}
} }
return l_94577;
}
// scarecrow 126690
Value w15810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94844 = c[0]; Value q2_94845 = c[1]; Value T6_94846 = c[2]; 
Value P15_94847 = ({ const Value t226764[] = {K2_94844, T6_94846}; call(G.at11_4073, undefined, t226764, uint32_t(2)); }); Value f3_94848 = ({ const Value t226765[] = {K2_94844}; call(G.near6_3193, undefined, t226765, uint32_t(1)); });
(void)({ const Value t226766 = P15_94847; ({ const Value t226767[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226768[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94848, undefined, t226768, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94847, NM(302), SITE(141776))))))}; invoke(t226766, NM(210), SITE(141777), t226767, uint32_t(3)); }); });
(void)({ const Value t226769 = P15_94847; ({ const Value t226770[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226771[] = {({ Value t226772 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226772, double(i32(Jmod(num(get(q2_94845, NM(532), SITE(141778))), 3.0)) | i32(0.0))); })}; call(f3_94848, undefined, t226771, uint32_t(1)); })}; invoke(t226769, NM(487), SITE(141779), t226770, uint32_t(2)); }); });
(void)({ const Value t226773 = P15_94847; ({ const Value t226774[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226775[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94848, undefined, t226775, uint32_t(1)); })}; invoke(t226773, NM(349), SITE(141780), t226774, uint32_t(4)); }); });
(void)({ const Value t226776 = P15_94847; ({ const Value t226777[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226778[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94848, undefined, t226778, uint32_t(1)); })}; invoke(t226776, NM(487), SITE(141781), t226777, uint32_t(2)); }); });
if (less(get(P15_94847, NM(302), SITE(141782)), Value(9.0), 1)) {
(void)({ const Value t226779 = P15_94847; ({ const Value t226780[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226779, NM(39), SITE(141783), t226780, uint32_t(5)); }); });
}
{ double e_94849 = 0.0;
for (; (e_94849 < 5.0); (e_94849 = (e_94849 + 1.0))) {
{
double a2_94850 = (3.0 + (e_94849 * 1.2));
(void)({ const Value t226782 = P15_94847; ({ const Value t226783[] = {listed({listed({listed({Value(a2_94850), Value(0.0)}), listed({Value(a2_94850), Value(0.9)})})}), ({ const Value t226784[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94848, undefined, t226784, uint32_t(1)); }), Value(1.0)}; invoke(t226782, NM(210), SITE(141784), t226783, uint32_t(3)); }); });
double s2_94851 = std::sin(({ double t226785 = (num(get(K2_94844, NM(507), SITE(141785))) * 6.0); (t226785 + e_94849); }));
(void)({ const Value t226786 = P15_94847; ({ const Value t226787[] = {listed({listed({listed({Value(a2_94850), Value(0.9)}), listed({Value((a2_94850 + 0.5)), Value((0.8 + (0.06 * s2_94851)))})})}), ({ const Value t226788 = K2_94844; ({ const Value t226789[] = {({ const Value t226790 = K2_94844; ({ const Value t226791[] = {({ const Value t226792 = get(K2_94844, NM(207), SITE(141786)); ({ const Value t226793[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226792, NM(193), SITE(141787), t226793, uint32_t(1)); }); }), G.WHITE25_3906, Value((0.3 + ((0.3 * s2_94851) * s2_94851)))}; invoke(t226790, NM(480), SITE(141788), t226791, uint32_t(3)); }); })}; invoke(t226788, NM(479), SITE(141789), t226789, uint32_t(1)); }); }), Value(1.2)}; invoke(t226786, NM(210), SITE(141790), t226787, uint32_t(3)); }); });
}
} }
return undefined;
}
// tanukis 126814
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94945 = c[0]; Value q2_94946 = c[1]; Value T6_94947 = c[2]; 
double n3_94948 = (1.0 + double(i32((num(({ const Value t227033 = T6_94947; ({ const Value t227034[] = {Value(1.0)}; invoke(t227033, NM(61), SITE(141929), t227034, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227035[] = {K2_94945, get(q2_94946, NM(103), SITE(141930)), get(q2_94946, NM(522), SITE(141931)), get(q2_94946, NM(532), SITE(141932)), Value(24.0), Value(0.8), Value(object()), Value(function(w15823, "", 3, {Value(n3_94948), K2_94945, q2_94946}, 2))}; call(G.goes_4038, undefined, t227035, uint32_t(8)); });
if (less(({ const Value t227036[] = {K2_94945}; call(G.eve3_3926, undefined, t227036, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94953 = ({ const Value t227037[] = {K2_94945, T6_94947}; call(G.at11_4073, undefined, t227037, uint32_t(2)); });
(void)({ const Value t227038 = P15_94953; ({ const Value t227039[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t227041 = ({ const Value t227040[] = {K2_94945}; call(G.near6_3193, undefined, t227040, uint32_t(1)); }); ({ const Value t227042[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t227041, undefined, t227042, uint32_t(1)); }); }), Value(1.0)}; invoke(t227038, NM(210), SITE(141933), t227039, uint32_t(3)); }); });
}
}
return undefined;
}
// greensign 127216
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95244 = c[0]; Value q2_95245 = c[1]; Value T6_95246 = c[2]; 
Value P15_95247 = ({ const Value t227940[] = {K2_95244, T6_95246}; call(G.at11_4073, undefined, t227940, uint32_t(2)); }); Value f3_95248 = ({ const Value t227941[] = {K2_95244}; call(G.near6_3193, undefined, t227941, uint32_t(1)); }); Value W9_95249 = ({ const Value t227942[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95248, undefined, t227942, uint32_t(1)); }); Value k_95250 = ({ const Value t227943[] = {get(q2_95245, NM(532), SITE(142473)), Value(3.0)}; call(G.mod2_3980, undefined, t227943, uint32_t(2)); }); const Value t227946 = listOf(({ Value t227945 = G.ROUTES_4087; element(t227945, ({ const Value t227944[] = {get(q2_95245, NM(532), SITE(142474)), Value(8.0)}; call(G.mod2_3980, undefined, t227944, uint32_t(2)); })); })); Value near1_95251 = element(t227946, 0.0); Value far1_95252 = element(t227946, 1.0); Value gap3_95253 = element(t227946, 2.0); double w_95254 = 4.6;
(void)({ const Value t227947 = P15_95247; ({ const Value t227948[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t227949[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_95248, undefined, t227949, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_95247, NM(302), SITE(142475))))))}; invoke(t227947, NM(210), SITE(142476), t227948, uint32_t(3)); }); });
(void)({ const Value t227950 = P15_95247; ({ const Value t227951[] = {Value(((-w_95254) / 2.0)), Value(2.7), Value(w_95254), Value(2.7), W9_95249}; invoke(t227950, NM(488), SITE(142477), t227951, uint32_t(5)); }); });
(void)({ const Value t227952 = P15_95247; ({ const Value t227953[] = {Value((((-w_95254) / 2.0) + 0.07)), Value(2.77), Value((w_95254 - 0.14)), Value(2.56), ({ const Value t227954 = K2_95244; ({ const Value t227955[] = {({ const Value t227956 = K2_95244; ({ const Value t227957[] = {({ const Value t227958 = get(K2_95244, NM(207), SITE(142478)); ({ const Value t227959[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t227958, NM(193), SITE(142479), t227959, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t227960[] = {K2_95244}; call(G.eve3_3926, undefined, t227960, uint32_t(1)); }))))}; invoke(t227956, NM(480), SITE(142480), t227957, uint32_t(3)); }); })}; invoke(t227954, NM(479), SITE(142481), t227955, uint32_t(1)); }); }), Value(false)}; invoke(t227952, NM(488), SITE(142482), t227953, uint32_t(6)); }); });
if (equal(k_95250, Value(2.0))) {
{
(void)({ const Value t227961 = P15_95247; ({ const Value t227962[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_95249}; invoke(t227961, NM(39), SITE(142483), t227962, uint32_t(5)); }); });
(void)({ const Value t227963 = P15_95247; ({ const Value t227964[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_95249}; invoke(t227963, NM(39), SITE(142484), t227964, uint32_t(5)); }); });
(void)({ const Value t227965 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t227966[] = {Value(function(w15868, "", 1, {P15_95247, W9_95249, f3_95248}, 2))}; invoke(t227965, NM(21), SITE(142485), t227966, uint32_t(1)); }); });
}
} else {
{ double e_95257 = 0.0;
for (; (e_95257 < 2.0); (e_95257 = (e_95257 + 1.0))) {
{
const Value t227969 = listOf(({ Value t227968 = G.PLACES4_4086; element(t227968, (truthy(e_95257) ? far1_95252 : near1_95251)); })); Value jp_95258 = element(t227969, 0.0); Value en_95259 = element(t227969, 1.0); double y_95260 = (4.36 - (e_95257 * 1.24));
(void)({ const Value t227970 = P15_95247; ({ const Value t227971[] = {jp_95258, Value((-2.0)), Value(y_95260), Value(0.66), W9_95249, TX(13)}; invoke(t227970, NM(39), SITE(142486), t227971, uint32_t(6)); }); });
(void)({ const Value t227972 = P15_95247; ({ const Value t227973[] = {en_95259, Value((-2.0)), Value((y_95260 - 0.34)), Value(0.26), W9_95249, TX(13)}; invoke(t227972, NM(39), SITE(142487), t227973, uint32_t(6)); }); });
(void)({ const Value t227974 = P15_95247; ({ const Value t227975[] = {add(Value(({ double t227977 = (8.0 + double(i32((num(({ const Value t227976[] = {get(q2_95245, NM(532), SITE(142488)), Value(8.0)}; call(G.hash_268, undefined, t227976, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t227977 + (e_95257 * num(gap3_95253))); })), TX(627)), Value(2.05), Value(y_95260), Value(0.54), W9_95249, TX(9)}; invoke(t227974, NM(39), SITE(142489), t227975, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// deers 127260
Value w15871(const Call& c) { (void)c;     Value K2_95272 = c[0]; Value q2_95273 = c[1]; Value T6_95274 = c[2]; 
double n3_95275 = (2.0 + double(i32((num(({ const Value t228034 = T6_95274; ({ const Value t228035[] = {Value(1.0)}; invoke(t228034, NM(61), SITE(142510), t228035, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95276 = 0.0;
for (; (j_95276 < n3_95275); (j_95276 = (j_95276 + 1.0))) {
(void)({ const Value t228037 = K2_95272; ({ const Value t228038[] = {TX(13802), ({ Value t228042 = ({ Value t228039 = get(q2_95273, NM(103), SITE(142511)); add(t228039, Value(((j_95276 - (n3_95275 / 2.0)) * 2.0))); }); add(t228042, ({ const Value t228040 = T6_95274; ({ const Value t228041[] = {Value((3.0 + j_95276))}; invoke(t228040, NM(61), SITE(142512), t228041, uint32_t(1)); }); })); }), Value(({ Value t228043 = get(q2_95273, NM(522), SITE(142513)); (num(t228043) - (0.6 * double(i32(j_95276) & i32(1.0)))); })), made(SHAPE(2231), {Value((less(({ const Value t228044 = T6_95274; ({ const Value t228045[] = {Value((8.0 + j_95276))}; invoke(t228044, NM(61), SITE(142514), t228045, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t228046 = (num(get(K2_95272, NM(507), SITE(142515))) * 0.23); (t228046 + (j_95276 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_95276 == (n3_95275 - 1.0)) ? 0.7 : 1.0)), Value(({ double t228047 = (num(get(K2_95272, NM(507), SITE(142516))) * 3.0); (t228047 + j_95276); }))})}; invoke(t228037, NM(1161), SITE(142517), t228038, uint32_t(4)); }); });
} }
return undefined;
}
// monkeys 127273
Value w15873(const Call& c) { (void)c;     Value K2_95284 = c[0]; Value q2_95285 = c[1]; Value T6_95286 = c[2]; 
double n3_95287 = (3.0 + double(i32((num(({ const Value t228074 = T6_95286; ({ const Value t228075[] = {Value(1.0)}; invoke(t228074, NM(61), SITE(142532), t228075, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95288 = 0.0;
for (; (j_95288 < n3_95287); (j_95288 = (j_95288 + 1.0))) {
{
bool go4_95289 = less(({ const Value t228077 = T6_95286; ({ const Value t228078[] = {Value((3.0 + j_95288))}; invoke(t228077, NM(61), SITE(142533), t228078, uint32_t(1)); }); }), Value(0.3), 0); double u_95290 = ({ double t228079 = (num(get(K2_95284, NM(507), SITE(142534))) * 0.27); (t228079 + (j_95288 * 2.0)); });
(void)({ const Value t228080 = K2_95284; ({ const Value t228081[] = {(go4_95289 ? TX(13807) : TX(1034)), add(({ Value t228082 = get(q2_95285, NM(103), SITE(142535)); add(t228082, Value(((j_95288 - (n3_95287 / 2.0)) * 1.3))); }), Value((go4_95289 ? (std::sin(u_95290) * 2.4) : 0.0))), get(q2_95285, NM(522), SITE(142536)), made(SHAPE(2232), {Value((go4_95289 ? ((std::cos(u_95290) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t228083 = T6_95286; ({ const Value t228084[] = {Value((9.0 + j_95288))}; invoke(t228083, NM(61), SITE(142537), t228084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_95289 ? Value(((((std::sin(u_95290) * 2.4) * ((std::cos(u_95290) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t228086 = (num(({ const Value t228085 = get(q2_95285, NM(532), SITE(142538)); truthy(t228085) ? t228085 : Value(1.0); })) * 7.0); (t228086 + j_95288); })), Value((go4_95289 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t228087 = (num(get(K2_95284, NM(507), SITE(142539))) * 0.17); (t228087 + (j_95288 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_95288 == 2.0) ? 0.6 : 1.0))})}; invoke(t228080, NM(1161), SITE(142540), t228081, uint32_t(4)); }); });
}
} }
return undefined;
}
// mat5 127615
Value f15909(Value q2_95494, Value K2_95481, Value T6_95484) { 
return ({ const Value t228643 = K2_95481; ({ const Value t228644[] = {({ const Value t228645 = T6_95484; ({ const Value t228646[] = {q2_95494}; invoke(t228645, NM(887), SITE(142837), t228646, uint32_t(1)); }); })}; invoke(t228643, NM(479), SITE(142838), t228644, uint32_t(1)); }); });
}
// species 128380
Value w15963(const Call& c) { (void)c;     Value r4_95675 = c[0]; 
return (less(r4_95675, Value(0.4), 0) ? listed({TX(2478), Value(5.0), Value(9.0)}) : (less(r4_95675, Value(0.66), 0) ? listed({TX(1822), Value(5.0), Value(9.0)}) : (less(r4_95675, Value(0.84), 0) ? listed({TX(2440), Value(6.0), Value(11.0)}) : listed({TX(2577), Value(8.0), Value(13.0)}))));
}
// face 128795
Value w15989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95777 = c[0]; Value d_95778 = c[1]; 
Value w_95779 = ({ const Value t229160[] = {d_95778}; call(G.reach6_4162, undefined, t229160, uint32_t(1)); });
if (less(w_95779, Value(1.0), 0)) {
return get(({ const Value t229161 = self; ({ const Value t229162[] = {s2_95777, G.P210_4167}; invoke(t229161, NM(81), SITE(143113), t229162, uint32_t(2)); }); }), NM(60), SITE(143114));
}
return Value(({ Value t229171 = ({ double t229170 = ({ Value t229167 = ({ const Value t229163 = self; ({ const Value t229164[] = {add(s2_95777, w_95779)}; invoke(t229163, NM(2350), SITE(143115), t229164, uint32_t(1)); }); }); (num(t229167) - (2.0 * num(({ const Value t229165 = self; ({ const Value t229166[] = {s2_95777}; invoke(t229165, NM(2350), SITE(143116), t229166, uint32_t(1)); }); })))); }); add(Value(t229170), ({ const Value t229168 = self; ({ const Value t229169[] = {Value((num(s2_95777) - num(w_95779)))}; invoke(t229168, NM(2350), SITE(143117), t229169, uint32_t(1)); }); })); }); (num(t229171) / (num(w_95779) * num(w_95779))); }));
}
// flying 131161
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96467 = c[0]; Value sc_96468 = c[1]; Value L5_96469 = c[2]; Value i_96470 = c[3]; 
const Value t230132 = T6_96467; needObject(t230132); Value a2_96471 = get(t230132, NM(60), SITE(143820)); Value box11_96472 = get(t230132, NM(488), SITE(143821)); Value m3_96473 = get(i_96470, NM(103), SITE(143822)); Value W9_96474 = G.FLYING_1227; Value V5_96475 = ({ Arr* t230133 = array(2); spread(t230133, ({ const Value t230136 = ({ const Value t230135 = ({ const Value t230134 = get(W9_96474, NM(68), SITE(143823)); invoke(t230134, NM(74), SITE(143824), nullptr, uint32_t(0)); }); invoke(t230135, NM(59), SITE(143825), nullptr, uint32_t(0)); }); ({ const Value t230137[] = {Value(function(w16138, "", 1, {}, 2))}; invoke(t230136, NM(16), SITE(143826), t230137, uint32_t(1)); }); })); spread(t230133, get(W9_96474, NM(68), SITE(143827))); Value{t230133}; }); Value N8_96477 = lengthOf(V5_96475, SITE(143828)); Value white2_96478 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96479 = ({ const Value t230138[] = {get(sc_96468, NM(4), SITE(143829)), i_96470}; call(G.capColour_1253, undefined, t230138, uint32_t(2)); }); Value leg3_96480 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96481 = add(m3_96473, get(W9_96474, NM(407), SITE(143830)));
{ double n3_96489 = 1.0;
for (; ({ double t230140 = n3_96489; (t230140 < (num(N8_96477) - 2.0)); }); (void)(n3_96489 = (n3_96489 + 2.0))) {
{
(void)({ const Value t230141 = L5_96469; ({ const Value t230142[] = {({ Value t230143 = element(V5_96475, 0.0); f16139(t230143, get(W9_96474, NM(174), SITE(143831)), a2_96471, m3_96473, W9_96474); }), ({ Value t230144 = element(V5_96475, n3_96489); f16139(t230144, get(W9_96474, NM(174), SITE(143832)), a2_96471, m3_96473, W9_96474); }), ({ Value t230145 = element(V5_96475, (n3_96489 + 1.0)); f16139(t230145, get(W9_96474, NM(174), SITE(143833)), a2_96471, m3_96473, W9_96474); }), ({ Value t230146 = element(V5_96475, (n3_96489 + 2.0)); f16139(t230146, get(W9_96474, NM(174), SITE(143834)), a2_96471, m3_96473, W9_96474); }), ({ const Value t230147 = sc_96468; ({ const Value t230148[] = {white2_96478}; invoke(t230147, NM(512), SITE(143835), t230148, uint32_t(1)); }); }), Value(3.0)}; invoke(t230141, NM(767), SITE(143836), t230142, uint32_t(6)); }); });
(void)({ const Value t230149[] = {T6_96467, L5_96469, m3_96473, listed({element(V5_96475, (n3_96489 + 2.0)), element(V5_96475, (n3_96489 + 1.0)), element(V5_96475, n3_96489), element(V5_96475, 0.0)}), Value(function(w16140, "", 2, {W9_96474}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4298, undefined, t230149, uint32_t(8)); });
}
} }
{ double n3_96492 = 0.0;
for (; less(Value(n3_96492), N8_96477, 0); (n3_96492 = (n3_96492 + 1.0))) {
{
Value p_96493 = element(V5_96475, n3_96492); Value q2_96494 = element(V5_96475, Jmod((n3_96492 + 1.0), num(N8_96477)));
(void)({ const Value t230151 = L5_96469; ({ const Value t230152[] = {f16139(p_96493, Value(0.0), a2_96471, m3_96473, W9_96474), f16139(q2_96494, Value(0.0), a2_96471, m3_96473, W9_96474), f16139(q2_96494, get(W9_96474, NM(174), SITE(143837)), a2_96471, m3_96473, W9_96474), f16139(p_96493, get(W9_96474, NM(174), SITE(143838)), a2_96471, m3_96473, W9_96474), ({ const Value t230153[] = {white2_96478, Value(0.88)}; call(G.dim7_4293, undefined, t230153, uint32_t(2)); }), Value(3.0)}; invoke(t230151, NM(767), SITE(143839), t230152, uint32_t(6)); }); });
(void)({ const Value t230154 = L5_96469; ({ const Value t230155[] = {f16139(f16141(p_96493, 1.0), Value(0.09), a2_96471, m3_96473, W9_96474), f16139(f16141(q2_96494, 1.0), Value(0.09), a2_96471, m3_96473, W9_96474), f16139(f16141(q2_96494, 1.0), Value(0.19), a2_96471, m3_96473, W9_96474), f16139(f16141(p_96493, 1.0), Value(0.19), a2_96471, m3_96473, W9_96474), neon_96479, Value(G.UNDER3_4295)}; invoke(t230154, NM(767), SITE(143840), t230155, uint32_t(6)); }); });
}
} }
(void)({ const Value t230156[] = {Value((num(g_96481) - 0.22)), add(g_96481, Value(0.22)), Value((G.P13_4292 - 0.22)), Value((G.P13_4292 + 0.22)), Value(0.15), Value(3.7), leg3_96480}; call(box11_96472, undefined, t230156, uint32_t(7)); });
Value y_96482 = add(({ const Value t230157 = W9_96474; ({ const Value t230158[] = {Value(G.P13_4292)}; invoke(t230157, NM(140), SITE(143841), t230158, uint32_t(1)); }); }), Value(0.02)); double r4_96483 = 1.1; Value f3_96484 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96498 = 0.0;
for (; (n3_96498 < 4.0); (n3_96498 = (n3_96498 + 1.0))) {
{
Value p_96499 = element(f3_96484, n3_96498); Value q2_96500 = element(f3_96484, Jmod((n3_96498 + 1.0), 4.0));
(void)({ const Value t230160 = L5_96469; ({ const Value t230161[] = {({ const Value t230162[] = {add(g_96481, Value((num(element(p_96499, 0.0)) * 0.22))), Value(({ double t230163 = G.P13_4292; (t230163 + (num(element(p_96499, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96471, undefined, t230162, uint32_t(3)); }), ({ const Value t230164[] = {add(g_96481, Value((num(element(q2_96500, 0.0)) * 0.22))), Value(({ double t230165 = G.P13_4292; (t230165 + (num(element(q2_96500, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96471, undefined, t230164, uint32_t(3)); }), ({ const Value t230166[] = {add(g_96481, Value((num(element(q2_96500, 0.0)) * r4_96483))), Value(({ double t230167 = G.P13_4292; (t230167 + (num(element(q2_96500, 1.0)) * r4_96483)); })), y_96482}; call(a2_96471, undefined, t230166, uint32_t(3)); }), ({ const Value t230168[] = {add(g_96481, Value((num(element(p_96499, 0.0)) * r4_96483))), Value(({ double t230169 = G.P13_4292; (t230169 + (num(element(p_96499, 1.0)) * r4_96483)); })), y_96482}; call(a2_96471, undefined, t230168, uint32_t(3)); }), ({ const Value t230170[] = {leg3_96480, Value((truthy(double(i32(n3_96498) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim7_4293, undefined, t230170, uint32_t(2)); }), Value(3.0)}; invoke(t230160, NM(767), SITE(143842), t230161, uint32_t(6)); }); });
}
} }
{
double y2_96501 = 4.17; Value U2_96502 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t230171(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t230171.next();) { Value l_96506 = t230171.now();
{
Value p_96507 = ({ const Value t230172 = l_96506; ({ const Value t230173[] = {Value(function(w16143, "", 1, {U2_96502}, 2))}; invoke(t230172, NM(16), SITE(143843), t230173, uint32_t(1)); }); });
(void)({ const Value t230174 = L5_96469; ({ const Value t230175[] = {({ Value t230176 = element(p_96507, 0.0); f16142(t230176, get(W9_96474, NM(174), SITE(143844)), a2_96471, m3_96473, y2_96501); }), ({ Value t230177 = element(p_96507, 1.0); f16142(t230177, get(W9_96474, NM(174), SITE(143845)), a2_96471, m3_96473, y2_96501); }), ({ Value t230178 = element(p_96507, 2.0); f16142(t230178, get(W9_96474, NM(174), SITE(143846)), a2_96471, m3_96473, y2_96501); }), ({ Value t230179 = element(p_96507, 3.0); f16142(t230179, get(W9_96474, NM(174), SITE(143847)), a2_96471, m3_96473, y2_96501); }), ({ const Value t230180 = sc_96468; ({ const Value t230181[] = {white2_96478}; invoke(t230180, NM(512), SITE(143848), t230181, uint32_t(1)); }); }), Value(3.0)}; invoke(t230174, NM(767), SITE(143849), t230175, uint32_t(6)); }); });
(void)({ const Value t230182[] = {T6_96467, L5_96469, m3_96473, listed({element(p_96507, 3.0), element(p_96507, 2.0), element(p_96507, 1.0), element(p_96507, 0.0)}), Value(function(w16144, "", 0, {Value(y2_96501)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4298, undefined, t230182, uint32_t(7)); });
}
}
{ double n3_96509 = 0.0;
for (; (n3_96509 < 5.0); (n3_96509 = (n3_96509 + 1.0))) {
{
Value p_96510 = element(U2_96502, n3_96509); Value q2_96511 = element(U2_96502, (n3_96509 + 1.0));
(void)({ const Value t230184 = L5_96469; ({ const Value t230185[] = {f16142(p_96510, Value(0.0), a2_96471, m3_96473, y2_96501), f16142(q2_96511, Value(0.0), a2_96471, m3_96473, y2_96501), f16142(q2_96511, get(W9_96474, NM(174), SITE(143850)), a2_96471, m3_96473, y2_96501), f16142(p_96510, get(W9_96474, NM(174), SITE(143851)), a2_96471, m3_96473, y2_96501), ({ const Value t230186[] = {white2_96478, Value(0.88)}; call(G.dim7_4293, undefined, t230186, uint32_t(2)); }), Value(3.0)}; invoke(t230184, NM(767), SITE(143852), t230185, uint32_t(6)); }); });
(void)({ const Value t230187 = L5_96469; ({ const Value t230188[] = {f16142(f16145(p_96510), Value(0.09), a2_96471, m3_96473, y2_96501), f16142(f16145(q2_96511), Value(0.09), a2_96471, m3_96473, y2_96501), f16142(f16145(q2_96511), Value(0.19), a2_96471, m3_96473, y2_96501), f16142(f16145(p_96510), Value(0.19), a2_96471, m3_96473, y2_96501), neon_96479, Value(G.UNDER3_4295)}; invoke(t230187, NM(767), SITE(143853), t230188, uint32_t(6)); }); });
}
} }
}
return y_96482;
}
// function 131860
Value w16218(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96945 = c.fn->held_()[0]; const Value t_96946 = c.fn->held_()[1];  Value v_96947 = c[0]; Value i_96948 = c[1]; 
return ({ const Value t230889[] = {v_96947, element(b_96945, i_96948), t_96946}; call(G.mix3_265, undefined, t230889, uint32_t(3)); });
}
// tractor 133516
Value w16322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97661 = c[0]; Value d_97662 = c[1]; Value c2_97663 = c[2]; 
(void)({ const Value t232072 = self; ({ const Value t232073[] = {X_97661, d_97662}; invoke(t232072, NM(81), SITE(144883), t232073, uint32_t(2)); }); });
Value D11_97664 = add(d_97662, Value(1.6));
(void)({ const Value t232074 = self; ({ const Value t232075[] = {add(X_97661, Value(1.1)), add(X_97661, Value(2.9)), add(d_97662, Value(0.5)), Value((num(D11_97664) - 0.5)), Value(0.75), Value(1.35), c2_97663}; invoke(t232074, NM(488), SITE(144884), t232075, uint32_t(7)); }); });
(void)({ const Value t232076 = self; ({ const Value t232077[] = {add(X_97661, Value(2.9)), add(X_97661, Value(2.95)), Value(0.8), Value(1.3), add(d_97662, Value(0.5)), get(G.C2_4390, NM(1848), SITE(144885))}; invoke(t232076, NM(568), SITE(144886), t232077, uint32_t(6)); }); });
(void)({ const Value t232078 = self; ({ const Value t232079[] = {add(X_97661, Value(2.3)), add(d_97662, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4390, NM(65), SITE(144887))}; invoke(t232078, NM(700), SITE(144888), t232079, uint32_t(6)); }); });
(void)({ const Value t232080 = self; ({ const Value t232081[] = {add(X_97661, Value(0.1)), add(X_97661, Value(1.1)), add(d_97662, Value(0.35)), Value((num(D11_97664) - 0.35)), Value(0.8), Value(1.0), ({ const Value t232082[] = {c2_97663, Value(0.8)}; call(G.dim10_4389, undefined, t232082, uint32_t(2)); })}; invoke(t232080, NM(488), SITE(144889), t232081, uint32_t(7)); }); });
(void)({ const Value t232083 = self; ({ const Value t232084[] = {add(X_97661, Value(0.3)), add(X_97661, Value(0.75)), add(d_97662, Value(0.6)), Value((num(D11_97664) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4390, NM(65), SITE(144890))}; invoke(t232083, NM(488), SITE(144891), t232084, uint32_t(7)); }); });
(void)({ const Value t232085 = self; ({ const Value t232086[] = {add(X_97661, Value(1.1)), Value(1.35), add(d_97662, Value(0.8)), add(X_97661, Value(0.85)), Value(1.65), add(d_97662, Value(0.8)), Value(0.05), get(G.C2_4390, NM(65), SITE(144892))}; invoke(t232085, NM(146), SITE(144893), t232086, uint32_t(8)); }); });
(void)({ const Value t232087 = self; ({ const Value t232088[] = {add(X_97661, Value(0.5)), Value(0.78), Value(0.78), d_97662, get(G.C2_4390, NM(990), SITE(144894))}; invoke(t232087, NM(349), SITE(144895), t232088, uint32_t(5)); }); });
(void)({ const Value t232089 = self; ({ const Value t232090[] = {add(X_97661, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97662) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232089, NM(349), SITE(144896), t232090, uint32_t(5)); }); });
(void)({ const Value t232091 = self; ({ const Value t232092[] = {add(X_97661, Value(2.6)), Value(0.42), Value(0.42), add(d_97662, Value(0.1)), get(G.C2_4390, NM(990), SITE(144897))}; invoke(t232091, NM(349), SITE(144898), t232092, uint32_t(5)); }); });
(void)({ const Value t232093 = self; ({ const Value t232094[] = {add(X_97661, Value(2.6)), Value(0.42), Value(0.22), add(d_97662, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232093, NM(349), SITE(144899), t232094, uint32_t(5)); }); });
(void)({ const Value t232095 = self; ({ const Value t232096[] = {Value((num(X_97661) - 0.05)), add(X_97661, Value(1.05)), Value((num(d_97662) - 0.02)), add(d_97662, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t232097[] = {c2_97663, Value(0.92)}; call(G.dim10_4389, undefined, t232097, uint32_t(2)); })}; invoke(t232095, NM(488), SITE(144900), t232096, uint32_t(7)); }); });
return undefined;
}
// rail 133675
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97778 = c[0]; Value a2_97779 = c[1]; Value b_97780 = c[2]; 
{ double X_97781 = (std::ceil((num(a2_97779) / 4.0)) * 4.0);
for (; less(Value(X_97781), b_97780, 0); (void)(X_97781 = (X_97781 + 4.0))) {
(void)({ const Value t232315 = K2_97778; ({ const Value t232316[] = {Value(X_97781), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t232317[] = {get(G.C2_4390, NM(1848), SITE(144991)), Value(0.8)}; call(G.dim10_4389, undefined, t232317, uint32_t(2)); })}; invoke(t232315, NM(700), SITE(144992), t232316, uint32_t(6)); }); });
} }
(void)({ const Value t232318 = K2_97778; ({ const Value t232319[] = {a2_97779, b_97780, Value(0.46), Value(0.62), Value(0.04), ({ const Value t232320[] = {get(G.C2_4390, NM(1848), SITE(144993)), Value(1.04)}; call(G.dim10_4389, undefined, t232320, uint32_t(2)); })}; invoke(t232318, NM(568), SITE(144994), t232319, uint32_t(6)); }); });
(void)({ const Value t232321 = K2_97778; ({ const Value t232322[] = {a2_97779, b_97780, Value(0.62), Value(0.66), Value(0.06), ({ const Value t232323[] = {get(G.C2_4390, NM(1848), SITE(144995)), Value(0.72)}; call(G.dim10_4389, undefined, t232323, uint32_t(2)); })}; invoke(t232321, NM(568), SITE(144996), t232322, uint32_t(6)); }); });
(void)({ const Value t232324 = K2_97778; ({ const Value t232325[] = {a2_97779, b_97780, Value(0.66), Value(0.82), Value(0.04), ({ const Value t232326[] = {get(G.C2_4390, NM(1848), SITE(144997)), Value(1.12)}; call(G.dim10_4389, undefined, t232326, uint32_t(2)); })}; invoke(t232324, NM(568), SITE(144998), t232325, uint32_t(6)); }); });
return undefined;
}
// P15 133865
Value f16371(double u_97963, double v_97964, double z_97965, Value e_97959, Value D11_97954) { Globals& G = *now_; 
return (truthy(e_97959) ? listed({Value(((num(get(G.TOWER3_4409, NM(481), SITE(145123))) - 0.02) - z_97965)), add(get(G.TOWER3_4409, NM(8), SITE(145124)), Value(v_97964)), Value((num(add(D11_97954, get(G.TOWER3_4409, NM(638), SITE(145125)))) - u_97963))}) : listed({add(({ Value t232652 = get(G.TOWER3_4409, NM(481), SITE(145126)); add(t232652, get(G.TOWER3_4409, NM(220), SITE(145127))); }), Value(u_97963)), add(get(G.TOWER3_4409, NM(8), SITE(145128)), Value(v_97964)), Value(((num(D11_97954) - 0.02) - z_97965))}));
}
// up 134519
Value w16408(const Call& c) { (void)c;      
return TX(3247);
}
// one11 134810
Value f16418(double a2_98243, double l_98244, double w_98245) { 
double s2_98246 = std::sin(a2_98243); double c2_98247 = std::cos(a2_98243);
return ({ const Value t233838 = listed({listed({Value((-0.16)), Value((-w_98245))}), listed({Value((-0.16)), Value(w_98245)}), listed({Value(l_98244), Value((w_98245 * 0.6))}), listed({Value(l_98244), Value(((-w_98245) * 0.6))})}); ({ const Value t233839[] = {Value(function(w16419, "", 1, {Value(s2_98246), Value(c2_98247)}, 2))}; invoke(t233838, NM(16), SITE(145763), t233839, uint32_t(1)); }); });
}
// over 136191
Value w16511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98642 = c[0]; Value s2_98643 = c[1]; Value z_98644 = c[2]; 
double q2_98645 = 0.0;
for (Walk t234592(get(M7_98642, NM(102), SITE(146315))); t234592.next();) { Value h4_98646 = t234592.now();
{
double d_98647 = (({ double t234593 = (num(s2_98643) - num(get(h4_98646, NM(60), SITE(146316)))); Jmin(t234593, (num(get(h4_98646, NM(129), SITE(146317))) - num(s2_98643))); }) + 18.0);
if (((d_98647 <= 0.0) || less(z_98644, add(get(h4_98646, NM(64), SITE(146318)), Value(60.0)), 1))) {
continue;
}
double u_98648 = Jmin(1.0, (num(z_98644) / num(get(h4_98646, NM(64), SITE(146319))))); double arch4_98649 = (equal(get(h4_98646, NM(83), SITE(146320)), TX(2296)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98648) * u_98648)))) : (1.0 - ((0.28 * u_98648) * u_98648)));
(void)(q2_98645 = ({ double t234595 = q2_98645; Jmax(t234595, ((5.0 + (({ double t234594 = (num(get(h4_98646, NM(227), SITE(146321))) * arch4_98649); (t234594 * (1.0 - std::exp(((-d_98647) / (equal(get(h4_98646, NM(83), SITE(146322)), TX(2296)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98645);
}
// glowed 136354
Value f16545(Value f3_98834, Value q2_98835, Value fine2_98822) { Globals& G = *now_; 
return ({ const Value t234932[] = {q2_98835, Value(({ double t234933 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98834, NM(103), SITE(146545))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234933 + (truthy(fine2_98822) ? 0.0 : 0.1)); }))}; call(G.dim12_4487, undefined, t234932, uint32_t(2)); });
}
// function 136692
Value w16626(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99279 = c.fn->held_()[0]; const Value q2_99280 = c.fn->held_()[1];  Value o_99294 = c[0]; 
return ({ const Value t235556[] = {Value(({ double t235558 = (num(o_99294) - num(element(p_99279, 4.0))); (t235558 / ({ Value t235557 = element(q2_99280, 4.0); (num(t235557) - num(element(p_99279, 4.0))); })); }))}; call(G.clamp4_264, undefined, t235556, uint32_t(1)); });
}
// mesh 137256
Value w16745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99854 = c[0]; Value out10_99855 = c[1]; Value i_99856 = c[2]; 
Value V5_99857 = Value(array()); Value N8_99858 = get(self, NM(3452), SITE(147535)); Value NH2_99859 = get(self, NM(3453), SITE(147536)); Value T6_99860 = get(self, NM(1424), SITE(147537)); double o0_99861 = (({ Value t236365 = get(i_99856, NM(152), SITE(147538)); (num(t236365) * G.CHUNK_4484); }) - 60.0); Value l_99862 = ({ const Value t236373 = ({ const Value t236371 = ({ const Value t236369 = ({ const Value t236368 = ({ const Value t236366 = get(self, NM(425), SITE(147539)); ({ const Value t236367[] = {get(i_99856, NM(152), SITE(147540))}; invoke(t236366, NM(75), SITE(147541), t236367, uint32_t(1)); }); }); truthy(t236368) ? t236368 : Value(array()); }); ({ const Value t236370[] = {Value(function(w16746, "", 1, {}, 2))}; invoke(t236369, NM(70), SITE(147542), t236370, uint32_t(1)); }); }); ({ const Value t236372[] = {Value(function(w16747, "", 1, {Value(o0_99861)}, 2))}; invoke(t236371, NM(16), SITE(147543), t236372, uint32_t(1)); }); }); ({ const Value t236374[] = {Value(function(w16748, "", 2, {}, 2))}; invoke(t236373, NM(78), SITE(147544), t236374, uint32_t(1)); }); });
for (Walk t236375(l_99862); t236375.next();) { const Value t236376 = listOf(t236375.now()); Value e_99867 = element(t236376, 1.0);
{
const Value t236377 = e_99867; needObject(t236377); Value d_99868 = get(t236377, NM(473), SITE(147545)); Value s2_99869 = get(t236377, NM(103), SITE(147546)); Value side8_99870 = get(t236377, NM(271), SITE(147547));
if (truthy(({ const bool t236380 = (less(side8_99870, Value(0.0), 1) && less(get(e_99867, NM(522), SITE(147548)), Value(130.0), 0)); !t236380 ? Value(t236380) : ({ const Value t236378 = get(i_99856, NM(1814), SITE(147549)); ({ const Value t236379[] = {Value(function(w16749, "", 1, {s2_99869}, 2))}; invoke(t236378, NM(73), SITE(147550), t236379, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_99871 = ({ const Value t236381 = sc_99854; ({ const Value t236382[] = {s2_99869, out10_99855}; invoke(t236381, NM(178), SITE(147551), t236382, uint32_t(2)); }); }); bool wall6_99872 = equal(get(d_99868, NM(83), SITE(147552)), TX(1534)); Value lat2_99873 = ({ const Value t236383 = T6_99860; ({ const Value t236384[] = {side8_99870, f3_99871, (wall6_99872 ? Value((num(get(e_99867, NM(522), SITE(147553))) - 33.0)) : get(e_99867, NM(522), SITE(147554)))}; invoke(t236383, NM(651), SITE(147555), t236384, uint32_t(3)); }); }); Value o_99874 = ({ const Value t236385[] = {f3_99871, lat2_99873}; call(G.lay3_4169, undefined, t236385, uint32_t(2)); }); Value x_99875 = ({ Value t236386 = get(f3_99871, NM(7), SITE(147556)); add(t236386, element(o_99874, 0.0)); }); Value z_99876 = ({ Value t236387 = get(f3_99871, NM(522), SITE(147557)); add(t236387, element(o_99874, 1.0)); }); double y_99877 = ({ Value t236388 = get(e_99867, NM(140), SITE(147558)); (num(t236388) - num(get(out10_99855, NM(8), SITE(147559)))); }); const Value t236389 = listOf(get(d_99868, NM(488), SITE(147560))); Value a2_99880 = element(t236389, 0.0); Value b0_99881 = element(t236389, 1.0); Value b_99882 = element(t236389, 2.0); Value t_99883 = element(t236389, 3.0);
if ((!wall6_99872 && !truthy(get(d_99868, NM(1969), SITE(147561))))) {
{
for (Walk t236390(listed({listed({a2_99880, b0_99881}), listed({b_99882, b0_99881}), listed({b_99882, t_99883}), listed({a2_99880, b0_99881}), listed({b_99882, t_99883}), listed({a2_99880, t_99883})})); t236390.next();) { const Value t236391 = listOf(t236390.now()); Value m3_99891 = element(t236391, 0.0); Value h4_99892 = element(t236391, 1.0);
(void)({ const Value t236392 = V5_99857; ({ const Value t236393[] = {x_99875, add(Value(y_99877), h4_99892), z_99876, Value(f16750(m3_99891, d_99868, e_99867, N8_99858)), Value(f16751(h4_99892, d_99868, NH2_99859)), m3_99891, Value(1.0)}; invoke(t236392, NM(2), SITE(147562), t236393, uint32_t(7)); }); });
}
continue;
}
}
Value F6_99884 = Value(function(w16752, "F6", 5, {side8_99870, V5_99857, x_99875, f3_99871, Value(y_99877), z_99876, b0_99881, t_99883, d_99868, e_99867, N8_99858, NH2_99859}, 2));
double deep4_99886 = (equal(get(d_99868, NM(83), SITE(147563)), TX(132)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_99882) - num(a2_99880)) * 0.4)))); double near14_99887 = (less(side8_99870, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_99868, NM(1969), SITE(147564)))) {
for (Walk t236394(get(d_99868, NM(1969), SITE(147565))); t236394.next();) { Value g_99904 = t236394.now();
{
Value m3_99905 = element(g_99904, near14_99887); Value w_99906 = add(m3_99905, Value(({ double t236396 = (less(side8_99870, Value(0.0), 0) ? 1.0 : (-1.0)); (t236396 * Jmin(deep4_99886, (({ Value t236395 = element(g_99904, 3.0); (num(t236395) - num(element(g_99904, 2.0))); }) * 0.9))); })));
(void)({ Value t236397 = listed({m3_99905, Value(deep4_99886), element(g_99904, 0.0), w_99906, Value(0.7)}); Value t236398 = listed({m3_99905, Value(0.02), element(g_99904, 0.0), m3_99905, Value(0.7)}); Value t236399 = listed({m3_99905, Value(0.02), element(g_99904, 1.0), m3_99905, Value(0.7)}); f16753(t236397, t236398, t236399, listed({m3_99905, Value(deep4_99886), element(g_99904, 1.0), w_99906, Value(0.7)}), F6_99884); });
if (equal(get(d_99868, NM(83), SITE(147566)), TX(2300))) {
(void)({ Value t236400 = listed({element(g_99904, 2.0), Value(0.02), add(element(g_99904, 0.0), Value(0.01)), element(g_99904, 2.0), Value(0.42)}); Value t236401 = listed({element(g_99904, 3.0), Value(0.02), add(element(g_99904, 0.0), Value(0.01)), element(g_99904, 3.0), Value(0.42)}); Value t236402 = listed({element(g_99904, 3.0), Value(deep4_99886), add(element(g_99904, 0.0), Value(0.01)), element(g_99904, 3.0), Value(0.42)}); f16753(t236400, t236401, t236402, listed({element(g_99904, 2.0), Value(deep4_99886), add(element(g_99904, 0.0), Value(0.01)), element(g_99904, 2.0), Value(0.42)}), F6_99884); });
}
}
}
}
(void)({ Value t236403 = listed({a2_99880, Value(0.0), b0_99881, a2_99880, Value(1.0)}); Value t236404 = listed({b_99882, Value(0.0), b0_99881, b_99882, Value(1.0)}); Value t236405 = listed({b_99882, Value(0.0), t_99883, b_99882, Value(1.0)}); f16753(t236403, t236404, t236405, listed({a2_99880, Value(0.0), t_99883, a2_99880, Value(1.0)}), F6_99884); });
}
}
return V5_99857;
}
// function 137378
Value w16776(const Call& c) { (void)c;     Value q2_100031 = c[0]; 
return listed({element(q2_100031, 1.0), element(q2_100031, 0.0)});
}
// function 138448
Value w16815(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_100171 = c.fn->held_()[0];  Value c2_100172 = c[0]; 
Value f3_100173 = f4572(get(c2_100172, NM(1884), SITE(147886)), H7_100171);
if ((!truthy(lengthOf(get(f3_100173, NM(117), SITE(147887)), SITE(147888))) || !truthy(({ const Value t236810 = get(f3_100173, NM(117), SITE(147889)); ({ const Value t236811[] = {Value(function(w16816, "", 1, {}, 2))}; invoke(t236810, NM(73), SITE(147890), t236811, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236812 = get(get(c2_100172, NM(1884), SITE(147891)), NM(477), SITE(147892)); set(f3_100173, NM(477), t236812, SITE(147893)); t236812; });
(void)({ const Value t236813 = get(get(c2_100172, NM(1884), SITE(147894)), NM(308), SITE(147895)); set(f3_100173, NM(308), t236813, SITE(147896)); t236813; });
(void)({ const Value t236815 = ({ Value t236814 = get(c2_100172, NM(775), SITE(147897)); f4712(t236814, c2_100172, f3_100173, G.sheet4_4545, H7_100171); }); set(f3_100173, NM(1538), t236815, SITE(147898)); t236815; });
if (truthy(({ const Value t236816 = get(f3_100173, NM(117), SITE(147899)); ({ const Value t236817[] = {Value(function(w16817, "", 1, {}, 2))}; invoke(t236816, NM(73), SITE(147900), t236817, uint32_t(1)); }); }))) {
{

(void)({ const Value t236820 = ({ const Value t236818 = get(f3_100173, NM(117), SITE(147901)); ({ const Value t236819[] = {Value(function(w16819, "", 1, {}, 2))}; invoke(t236818, NM(70), SITE(147902), t236819, uint32_t(1)); }); }); set(f3_100173, NM(117), t236820, SITE(147903)); t236820; });
if (!truthy(({ const Value t236821 = get(f3_100173, NM(117), SITE(147904)); ({ const Value t236822[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t236821, NM(73), SITE(147905), t236822, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236824 = ({ Value t236823 = get(c2_100172, NM(775), SITE(147906)); f4712(t236823, c2_100172, f3_100173, G.sheet4_4545, H7_100171); }); set(f3_100173, NM(1538), t236824, SITE(147907)); t236824; });
}
}
for (Walk t236825(get(f3_100173, NM(117), SITE(147908))); t236825.next();) { Value s2_100180 = t236825.now();
for (Walk t236826(listed({s2_100180, get(s2_100180, NM(491), SITE(147909)), get(s2_100180, NM(1274), SITE(147910))})); t236826.next();) { Value q2_100181 = t236826.now();
if (truthy(q2_100181)) {
(void)({ const Value t236827 = get(q2_100181, NM(186), SITE(147911)); set(q2_100181, NM(1886), t236827, SITE(147912)); t236827; });
}
}
}
return f3_100173;
}
// chute 138782
Value w16832(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8154;
}
// call 138928
Value w16848(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100198 = c[0]; Value phase2_100199 = c[1]; 
return (less(phase2_100199, Value(1.0), 3) ? TX(2647) : (less(pos_100198, Value(G.WIDE11_4556), 3) ? TX(272) : (less(pos_100198, Value((-G.EARLY_4557)), 3) ? TX(2646) : (less(pos_100198, Value((-1.5)), 1) ? TX(1128) : TX(1796)))));
}
// bit 139232
Value w16872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100280 = c[0]; Value x_100281 = c[1]; Value y_100282 = c[2]; Value vx_100283 = c[3]; Value vy_100284 = c[4]; Value a2_100285 = c[5]; Value b_100286 = c[6]; Value t236982 = c[7]; if (t236982.undef()) t236982 = Value(0.0); Value spin_100287 = t236982; 
Value s2_100288 = get(self, NM(365), SITE(148030)); double i_100289 = (num(get(self, NM(3459), SITE(148031))) * 11.0);
(void)({ const double t236984 = ({ Value t236983 = add(get(self, NM(3459), SITE(148032)), Value(1.0)); Jmod(num(t236983), G.NB_4580); }); set(self, NM(3459), Value(t236984), SITE(148033)); t236984; });
(void)({ const Value t236985 = x_100281; put(s2_100288, Value(i_100289), t236985); t236985; });
(void)({ const Value t236986 = y_100282; put(s2_100288, Value((i_100289 + 1.0)), t236986); t236986; });
(void)({ const Value t236987 = vx_100283; put(s2_100288, Value((i_100289 + 2.0)), t236987); t236987; });
(void)({ const Value t236988 = vy_100284; put(s2_100288, Value((i_100289 + 3.0)), t236988); t236988; });
(void)({ const double t236990 = ({ Value t236989 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); (num(t236989) * G.TAU58_4569); }); put(s2_100288, Value((i_100289 + 4.0)), Value(t236990)); t236990; });
(void)({ const Value t236992 = ({ const Value t236991 = spin_100287; truthy(t236991) ? t236991 : Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_100288, Value((i_100289 + 5.0)), t236992); t236992; });
(void)({ const Value t236993 = a2_100285; put(s2_100288, Value((i_100289 + 6.0)), t236993); t236993; });
(void)({ const Value t236994 = b_100286; put(s2_100288, Value((i_100289 + 7.0)), t236994); t236994; });
(void)({ const Value t236995 = type_100280; put(s2_100288, Value((i_100289 + 8.0)), t236995); t236995; });
(void)({ const double t236996 = 1.0; put(s2_100288, Value((i_100289 + 9.0)), Value(t236996)); t236996; });
(void)({ const double t236997 = 0.0; put(s2_100288, Value((i_100289 + 10.0)), Value(t236997)); t236997; });
{
Value Z7_100290 = get(self, NM(878), SITE(148034)); double j_100291 = ((i_100289 / 11.0) * 3.0); Value q2_100292 = ({ const Value t236998[] = {({ const Value t237000 = add(({ const Value t236999 = get(self, NM(1973), SITE(148035)); truthy(t236999) ? t236999 : Value(0.0); }), Value(1.0)); set(self, NM(1973), t237000, SITE(148036)); t237000; })}; call(G.aside3_4586, undefined, t236998, uint32_t(1)); });
(void)({ const Value t237001 = element(q2_100292, 0.0); put(Z7_100290, Value(j_100291), t237001); t237001; });
(void)({ const double t237004 = ({ Value t237003 = element(q2_100292, 1.0); (num(t237003) * num(({ const Value t237002 = element(G.WIDE12_4585, type_100280); truthy(t237002) ? t237002 : Value(1.0); }))); }); put(Z7_100290, Value((j_100291 + 1.0)), Value(t237004)); t237004; });
(void)({ const Value t237005 = element(q2_100292, 2.0); put(Z7_100290, Value((j_100291 + 2.0)), t237005); t237005; });
}
return Value(i_100289);
}
// function 140679
Value w16902(const Call& c) { (void)c;   const Value k_100436 = c.fn->held_()[0];  Value v_100437 = c[0]; 
return Value((num(v_100437) * num(k_100436)));
}
// function 140837
Value w16915(const Call& c) { (void)c;   const Value X_100463 = c.fn->held_()[0];  Value K2_100464 = c[0]; 
return f3835(K2_100464, X_100463, 880.0);
}
// outer 141016
Value w16920(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100474 = c[0]; 
return (equal(D11_100474, G.DALED_4707) ? ({ const Value t237529 = D11_100474; ({ const Value t237530[] = {Value(160.0)}; invoke(t237529, NM(229), SITE(148388), t237530, uint32_t(1)); }); }) : ({ const Value t237531 = D11_100474; ({ const Value t237532[] = {Value(95.0)}; invoke(t237531, NM(229), SITE(148389), t237532, uint32_t(1)); }); }));
}
// q42 142342
Value f17128(Value A3_101560, Value B14_101561, Value C7_101562, Value D11_101563, Value c3_101564, Value d_101552, Value L5_101501) { 
return (less(d_101552, Value(0.0), 1) ? ({ const Value t239940 = L5_101501; ({ const Value t239941[] = {A3_101560, B14_101561, C7_101562, D11_101563, c3_101564, Value(3.0)}; invoke(t239940, NM(767), SITE(150400), t239941, uint32_t(6)); }); }) : ({ const Value t239942 = L5_101501; ({ const Value t239943[] = {B14_101561, A3_101560, D11_101563, C7_101562, c3_101564, Value(3.0)}; invoke(t239942, NM(767), SITE(150401), t239943, uint32_t(6)); }); }));
}
// sunned 143159
Value w17244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102298 = c[0]; Value out10_102299 = c[1]; Value p_102300 = c[2]; Value o_102301 = c[3]; Value H7_102302 = c[4]; Value a2_102303 = c[5]; Value b_102304 = c[6]; Value y02_102305 = c[7]; Value u0_102306 = c[8]; Value u1_102307 = c[9]; 
Value c2_102308 = get(i_102298, NM(778), SITE(152056));
if (truthy(({ const Value t241437 = ({ const Value t241436 = ({ const Value t241434 = ({ const Value t241433 = get(self, NM(548), SITE(152057)); truthy(t241433) ? t241433 : Value(less(get(c2_102308, NM(369), SITE(152058)), Value(1.0), 0)); }); truthy(t241434) ? t241434 : Value(less(get(c2_102308, NM(369), SITE(152059)), Value(90.0), 1)); }); truthy(t241436) ? t241436 : Value((({ Value t241435 = get(c2_102308, NM(322), SITE(152060)); (num(t241435) - num(get(c2_102308, NM(321), SITE(152061)))); }) > 60.0)); }); truthy(t241437) ? t241437 : Value(equal(get(i_102298, NM(83), SITE(152062)), TX(1111))); }))) {
return undefined;
}
Value w_102309 = get(self, NM(4), SITE(152063)); Value X_102310 = get(i_102298, NM(481), SITE(152064)); double sg_102311 = (less(o_102301, Value(0.0), 0) ? (-1.0) : 1.0); double q2_102312 = std::fabs(num(o_102301)); Value e_102313 = ((sg_102311 < 0.0) ? get(p_102300, NM(768), SITE(152065)) : get(p_102300, NM(774), SITE(152066))); double g1_102314 = (truthy(({ const bool t241444 = less(Value(q2_102312), add(e_102313, Value(4.0)), 0); t241444 ? Value(t241444) : get(w_102309, NM(457), SITE(152069)); })) ? 0.0 : (num(({ const Value t241438[] = {Value((({ Value t241443 = ({ const Value t241439 = self; ({ const Value t241440[] = {p_102300, Value(sg_102311), Value((q2_102312 + 3.0)), X_102310}; invoke(t241439, NM(775), SITE(152067), t241440, uint32_t(4)); }); }); (num(t241443) - num(({ const Value t241441 = self; ({ const Value t241442[] = {p_102300, Value(sg_102311), Value(Jmax((q2_102312 - 3.0), 0.1)), X_102310}; invoke(t241441, NM(775), SITE(152068), t241442, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t241438, uint32_t(3)); })) * sg_102311)); Value g2_102315 = ({ const Value t241445[] = {Value((({ Value t241450 = ({ const Value t241446 = w_102309; ({ const Value t241447[] = {add(X_102310, Value(6.0))}; invoke(t241446, NM(42), SITE(152070), t241447, uint32_t(1)); }); }); (num(t241450) - num(({ const Value t241448 = w_102309; ({ const Value t241449[] = {Value((num(X_102310) - 6.0))}; invoke(t241448, NM(42), SITE(152071), t241449, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241445, uint32_t(3)); }); Value lean6_102316 = listed({Value(({ double t241451 = (num(get(p_102300, NM(186), SITE(152072))) * g1_102314); (t241451 + (num(get(p_102300, NM(126), SITE(152073))) * num(g2_102315))); })), Value(({ double t241452 = (num(get(p_102300, NM(126), SITE(152074))) * g1_102314); (t241452 - (num(get(p_102300, NM(186), SITE(152075))) * num(g2_102315))); }))}); bool slim4_102317 = (({ Value t241453 = get(c2_102308, NM(322), SITE(152076)); (num(t241453) - num(get(c2_102308, NM(321), SITE(152077)))); }) < 12.0); Value m__102318 = ({ const Value t241454[] = {p_102300, o_102301}; call(G.lay3_4169, undefined, t241454, uint32_t(2)); }); Value mid6_102319 = listed({({ Value t241455 = get(p_102300, NM(7), SITE(152078)); add(t241455, element(m__102318, 0.0)); }), ({ Value t241456 = get(p_102300, NM(522), SITE(152079)); add(t241456, element(m__102318, 1.0)); })}); double v0_102320 = (less(get(c2_102308, NM(368), SITE(152083)), Value(0.0), 0) ? ({ Value t241458 = get(c2_102308, NM(369), SITE(152080)); (num(t241458) / ({ Value t241457 = get(c2_102308, NM(369), SITE(152081)); (num(t241457) - num(get(c2_102308, NM(368), SITE(152082)))); })); }) : 1.0); double low9_102321 = Jmax(0.0, num(get(c2_102308, NM(368), SITE(152084)))); Value V5_102322 = Value(array());
(void)({ y02_102305; undefined; });
for (Walk t241459(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t241459.next();) { const Value t241460 = listOf(t241459.now()); Value u_102323 = element(t241460, 0.0); Value v_102324 = element(t241460, 1.0);
(void)({ const Value t241461 = V5_102322; ({ Arr* t241462 = array(6); spread(t241462, (slim4_102317 ? listed({element(mid6_102319, 0.0), Value((num(H7_102302) - num(get(out10_102299, NM(8), SITE(152085))))), element(mid6_102319, 1.0)}) : listed({element((truthy(u_102323) ? b_102304 : a2_102303), 0.0), Value((num(H7_102302) - num(get(out10_102299, NM(8), SITE(152086))))), element((truthy(u_102323) ? b_102304 : a2_102303), 1.0)}))); t241462->push((truthy(u_102323) ? u1_102307 : u0_102306)); t241462->push(Value((truthy(v_102324) ? v0_102320 : 0.0))); t241462->push((slim4_102317 ? (truthy(u_102323) ? get(c2_102308, NM(322), SITE(152087)) : get(c2_102308, NM(321), SITE(152088))) : Value(0.0))); t241462->push((truthy(v_102324) ? Value(low9_102321) : get(c2_102308, NM(369), SITE(152089)))); spread(t241462, lean6_102316); const Value t241462r = invoke(t241461, NM(2), SITE(152090), t241462->a, uint32_t(t241462->n)); keep(t241462); t241462r; }); });
}
(void)({ const Value t241466 = ({ const Value t241463 = get(self, NM(537), SITE(152091)); ({ const Value t241464[] = {TX(198), ({ const Value t241465[] = {V5_102322}; construct(global(NM(205), SITE(152092)), t241465, uint32_t(1)); })}; invoke(t241463, NM(1890), SITE(152093), t241464, uint32_t(2)); }); }); set(i_102298, NM(234), t241466, SITE(152094)); t241466; });
return undefined;
}
// quad2 143176
Value f17250(Value a2_102355, Value b_102356, Value d_102357, Value e_102358, double k_102359, Value L5_102328, Value pt_102337, Value C7_102334, Value W9_102338) { 
return ({ const Value t241507 = L5_102328; ({ const Value t241508[] = {({ Arr* t241509 = array(1); spread(t241509, a2_102355); const Value t241509r = call(pt_102337, undefined, t241509->a, uint32_t(t241509->n)); keep(t241509); t241509r; }), ({ Arr* t241510 = array(1); spread(t241510, b_102356); const Value t241510r = call(pt_102337, undefined, t241510->a, uint32_t(t241510->n)); keep(t241510); t241510r; }), ({ Arr* t241511 = array(1); spread(t241511, d_102357); const Value t241511r = call(pt_102337, undefined, t241511->a, uint32_t(t241511->n)); keep(t241511); t241511r; }), ({ Arr* t241512 = array(1); spread(t241512, e_102358); const Value t241512r = call(pt_102337, undefined, t241512->a, uint32_t(t241512->n)); keep(t241512); t241512r; }), ({ const Value t241513 = C7_102334; ({ const Value t241514[] = {Value(function(w17251, "", 1, {Value(k_102359)}, 2))}; invoke(t241513, NM(16), SITE(152125), t241514, uint32_t(1)); }); }), Value(0.0), ({ Arr* t241515 = array(1); spread(t241515, a2_102355); const Value t241515r = call(W9_102338, undefined, t241515->a, uint32_t(t241515->n)); keep(t241515); t241515r; }), ({ Arr* t241516 = array(1); spread(t241516, b_102356); const Value t241516r = call(W9_102338, undefined, t241516->a, uint32_t(t241516->n)); keep(t241516); t241516r; }), ({ Arr* t241517 = array(1); spread(t241517, d_102357); const Value t241517r = call(W9_102338, undefined, t241517->a, uint32_t(t241517->n)); keep(t241517); t241517r; }), ({ Arr* t241518 = array(1); spread(t241518, e_102358); const Value t241518r = call(W9_102338, undefined, t241518->a, uint32_t(t241518->n)); keep(t241518); t241518r; })}; invoke(t241507, NM(767), SITE(152126), t241508, uint32_t(10)); }); });
}
// nums2 143906
Value w17319(const Call& c) { (void)c;     Value d_102810 = c[0]; 
return ({ const Value t242666 = ({ const Value t242665 = ({ const Value t242663 = d_102810; ({ const Value t242664[] = {regex(TX(7215), "g")}; invoke(t242663, NM(309), SITE(153317), t242664, uint32_t(1)); }); }); truthy(t242665) ? t242665 : Value(array()); }); ({ const Value t242667[] = {global(NM(305), SITE(153318))}; invoke(t242666, NM(16), SITE(153319), t242667, uint32_t(1)); }); });
}
// people 144052
Value w17349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_102926 = get(self, NM(171), SITE(153495));
if (truthy(({ const Value t242910 = get(o_102926, NM(1964), SITE(153496)); !truthy(t242910) ? t242910 : Value(!truthy(get(o_102926, NM(1931), SITE(153497)))); }))) {
{
(void)({ const bool t242911 = true; set(o_102926, NM(1931), Value(t242911), SITE(153498)); t242911; });
if (truthy(get(o_102926, NM(737), SITE(153499)))) {
{
(void)({ const Value t242912 = get(self, NM(186), SITE(153500)); invoke(t242912, NM(40), SITE(153501), nullptr, uint32_t(0)); });
(void)({ const Value t242913 = null; set(o_102926, NM(737), t242913, SITE(153502)); t242913; });
}
} else {
{
(void)({ const Value t242914 = get(self, NM(186), SITE(153503)); invoke(t242914, NM(119), SITE(153504), nullptr, uint32_t(0)); });
(void)({ const Value t242915 = get(self, NM(186), SITE(153505)); ({ const Value t242916[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t242915, NM(120), SITE(153506), t242916, uint32_t(4)); }); });
(void)({ const Value t242917 = get(self, NM(186), SITE(153507)); invoke(t242917, NM(121), SITE(153508), nullptr, uint32_t(0)); });
}
}
}
}
return Value(!!truthy(get(o_102926, NM(172), SITE(153509))));
}
// car3 145752
Value w17452(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103296 = c.fn->held_()[0];  Value i_103309 = c[0]; 
Value c2_103310 = element(({ const Value t243551 = l_103296; ({ const Value t243552[] = {i_103309, Value(1.0)}; invoke(t243551, NM(540), SITE(153954), t243552, uint32_t(2)); }); }), 0.0);
Value q3_103311 = null;
{ try {
(void)(q3_103311 = f5279(get(self, NM(537), SITE(153955)), c2_103310));
}
 catch (Thrown& t243553) { (void)t243553; Value e_103312 = t243553.v;
(void)({ const Value t243554 = self; ({ const Value t243555[] = {TX(13939), ({ Value t243556 = add(add(TX(13940), get(c2_103310, NM(221), SITE(153956))), TX(2954)); add(t243556, get(e_103312, NM(2831), SITE(153957))); })}; invoke(t243554, NM(1182), SITE(153958), t243555, uint32_t(2)); }); });
} }
(void)({ const Value t243557 = self; ({ const Value t243558[] = {TX(2744), get(c2_103310, NM(221), SITE(153959)), q3_103311}; invoke(t243557, NM(1182), SITE(153960), t243558, uint32_t(3)); }); });
return Value(true);
}
// lean3 145886
Value w17465(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243672; t243672 = ({ const Value t243673 = G.spare2_4790; if (t243673.none()) goto L243671; invoke(t243673, NM(3578), SITE(154115), nullptr, uint32_t(0)); }); L243671: t243672; });
(void)({ Value t243675; t243675 = ({ const Value t243676 = G.spare22_4791; if (t243676.none()) goto L243674; invoke(t243676, NM(3578), SITE(154116), nullptr, uint32_t(0)); }); L243674: t243675; });
(void)(G.spare2_4790 = (G.spare22_4791 = null));
return undefined;
}
// paint 146384
Value w17520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103529 = c[0]; Value q2_103530 = c[1]; 
Value c2_103531 = get(self, NM(186), SITE(154696)); Value size2_103532 = ({ const Value t244296 = self; ({ const Value t244297[] = {q2_103530}; invoke(t244296, NM(111), SITE(154697), t244297, uint32_t(1)); }); }); Value old3_103533 = get(get(K2_103529, NM(186), SITE(154698)), NM(1626), SITE(154699));
if (((!truthy(get(q2_103530, NM(174), SITE(154700))) || less(get(get(q2_103530, NM(174), SITE(154701)), NM(4), SITE(154702)), size2_103532, 0)) || ({ Value t244298 = get(get(q2_103530, NM(174), SITE(154703)), NM(4), SITE(154704)); less(t244298, Value((num(size2_103532) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103530, NM(174), SITE(154705)))) {
(void)({ const Value t244299 = self; ({ const Value t244300[] = {get(q2_103530, NM(174), SITE(154706))}; invoke(t244299, NM(2257), SITE(154707), t244300, uint32_t(1)); }); });
}
(void)({ const Value t244303 = ({ const Value t244301 = self; ({ const Value t244302[] = {size2_103532}; invoke(t244301, NM(775), SITE(154708), t244302, uint32_t(1)); }); }); set(q2_103530, NM(174), t244303, SITE(154709)); t244303; });
}
}
Value S44_103534 = get(get(q2_103530, NM(174), SITE(154710)), NM(4), SITE(154711)); double M7_103535 = (num(S44_103534) / ({ Value t244305 = get(q2_103530, NM(62), SITE(154712)); Jmax(num(t244305), num(({ Value t244304 = get(q2_103530, NM(145), SITE(154713)); add(t244304, get(q2_103530, NM(1004), SITE(154714))); }))); })); Value z_103536 = ({ const Value t244306 = get(q2_103530, NM(1917), SITE(154715)); !t244306.none() ? t244306 : get(q2_103530, NM(522), SITE(154716)); }); Value X_103537 = ({ const Value t244307 = get(q2_103530, NM(1916), SITE(154717)); !t244307.none() ? t244307 : get(q2_103530, NM(481), SITE(154718)); }); double m3_103538 = ({ Value t244309 = get(K2_103529, NM(116), SITE(154719)); (num(t244309) / num(add(z_103536, ({ const Value t244308 = get(K2_103529, NM(517), SITE(154720)); truthy(t244308) ? t244308 : Value(0.0); })))); }); double k_103539 = (M7_103535 / m3_103538); Value C7_103540 = get(K2_103529, NM(186), SITE(154721));
double L5_103541 = Jmax(Jmax(512.0, num(get(old3_103533, NM(29), SITE(154722)))), num(size2_103532));
if (!equal(get(old3_103533, NM(29), SITE(154723)), Value(L5_103541))) {
(void)({ const double t244311 = ({ const double t244310 = L5_103541; set(old3_103533, NM(42), Value(t244310), SITE(154724)); t244310; }); set(old3_103533, NM(29), Value(t244311), SITE(154725)); t244311; });
}
double u_103542 = (truthy(get(q2_103530, NM(757), SITE(154731))) ? k_103539 : ({ double t244314 = (truthy(get(q2_103530, NM(280), SITE(154727))) ? (M7_103535 / num(get(q2_103530, NM(280), SITE(154726)))) : k_103539); Jmin(t244314, Jmax(1.0, ({ double t244313 = (num(({ const Value t244312 = get(global(NM(421), SITE(154728)), NM(422), SITE(154729)); truthy(t244312) ? t244312 : Value(2.0); })) * num(S44_103534)); (t244313 / Jmax(1.0, num(get(q2_103530, NM(185), SITE(154730))))); }))); }));
(void)({ const Value t244315 = C7_103540; invoke(t244315, NM(35), SITE(154732), nullptr, uint32_t(0)); });
(void)({ const Value t244316 = C7_103540; ({ const Value t244317[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244316, NM(118), SITE(154733), t244317, uint32_t(6)); }); });
(void)({ const Value t244318 = C7_103540; ({ const Value t244319[] = {Value(0.0), Value(0.0), S44_103534, S44_103534}; invoke(t244318, NM(1928), SITE(154734), t244319, uint32_t(4)); }); });
Value x_103543 = ({ const Value t244320 = K2_103529; ({ const Value t244321[] = {X_103537, z_103536}; invoke(t244320, NM(523), SITE(154735), t244321, uint32_t(2)); }); }); Value y_103544 = ({ const Value t244322 = K2_103529; ({ const Value t244323[] = {({ const Value t244324[] = {K2_103529, X_103537}; call(G.A_2_4821, undefined, t244324, uint32_t(2)); }), z_103536}; invoke(t244322, NM(524), SITE(154736), t244323, uint32_t(2)); }); });
(void)({ const Value t244325 = C7_103540; ({ const Value t244326[] = {Value(u_103542), Value(0.0), Value(0.0), Value(u_103542), Value(({ double t244327 = (num(S44_103534) / 2.0); (t244327 - (num(x_103543) * u_103542)); })), Value(({ double t244328 = (num(S44_103534) - (num(get(q2_103530, NM(1004), SITE(154737))) * M7_103535)); (t244328 - (num(y_103544) * u_103542)); }))}; invoke(t244325, NM(118), SITE(154738), t244326, uint32_t(6)); }); });
double r4_103545 = (k_103539 / u_103542); const Value t244329 = K2_103529; needObject(t244329); Value f3_103546 = get(t244329, NM(116), SITE(154739)); Value PX_103547 = get(t244329, NM(523), SITE(154740)); Value PY_103548 = get(t244329, NM(524), SITE(154741));
(void)({ const double t244330 = r4_103545; set(G.FINE_1904, NM(302), Value(t244330), SITE(154742)); t244330; });
(void)({ const double t244331 = (num(f3_103546) * r4_103545); set(K2_103529, NM(116), Value(t244331), SITE(154743)); t244331; });
(void)({ const Value t244332 = Value(function(w17521, "", 2, {x_103543, PX_103547, Value(r4_103545)}, 2)); set(K2_103529, NM(523), t244332, SITE(154744)); t244332; });
(void)({ const Value t244333 = Value(function(w17522, "", 2, {y_103544, PY_103548, Value(r4_103545)}, 2)); set(K2_103529, NM(524), t244333, SITE(154745)); t244333; });
{ Finally fin_244334([&] {
(void)({ const double t244335 = 1.0; set(G.FINE_1904, NM(302), Value(t244335), SITE(154746)); t244335; });
(void)({ const Value t244336 = f3_103546; set(K2_103529, NM(116), t244336, SITE(154747)); t244336; });
(void)({ const Value t244337 = PX_103547; set(K2_103529, NM(523), t244337, SITE(154748)); t244337; });
(void)({ const Value t244338 = PY_103548; set(K2_103529, NM(524), t244338, SITE(154749)); t244338; });
(void)({ const Value t244339 = C7_103540; invoke(t244339, NM(40), SITE(154750), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244340 = q2_103530; invoke(t244340, NM(193), SITE(154751), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103531; undefined; });
(void)({ const double t244341 = M7_103535; set(q2_103530, NM(1424), Value(t244341), SITE(154752)); t244341; });
(void)({ const Value t244342 = get(q2_103530, NM(1004), SITE(154753)); set(q2_103530, NM(3585), t244342, SITE(154754)); t244342; });
(void)({ const double t244343 = 0.0; set(q2_103530, NM(1245), Value(t244343), SITE(154755)); t244343; });
if (equal(S44_103534, get(old3_103533, NM(29), SITE(154756)))) {
(void)({ const Value t244344 = get(self, NM(537), SITE(154757)); ({ const Value t244345[] = {get(q2_103530, NM(174), SITE(154758)), old3_103533}; invoke(t244344, NM(204), SITE(154759), t244345, uint32_t(2)); }); });
} else {
{
Value o_103553 = get(get(self, NM(186), SITE(154760)), NM(1626), SITE(154761));
if (!equal(get(o_103553, NM(29), SITE(154762)), S44_103534)) {
(void)({ const Value t244347 = ({ const Value t244346 = S44_103534; set(o_103553, NM(42), t244346, SITE(154763)); t244346; }); set(o_103553, NM(29), t244347, SITE(154764)); t244347; });
} else {
(void)({ const Value t244348 = get(self, NM(186), SITE(154765)); ({ const Value t244349[] = {Value(0.0), Value(0.0), S44_103534, S44_103534}; invoke(t244348, NM(1928), SITE(154766), t244349, uint32_t(4)); }); });
}
(void)({ const Value t244350 = get(self, NM(186), SITE(154767)); ({ const Value t244351[] = {old3_103533, Value(0.0), Value(0.0)}; invoke(t244350, NM(47), SITE(154768), t244351, uint32_t(3)); }); });
(void)({ const Value t244352 = get(self, NM(537), SITE(154769)); ({ const Value t244353[] = {get(q2_103530, NM(174), SITE(154770)), o_103553}; invoke(t244352, NM(204), SITE(154771), t244353, uint32_t(2)); }); });
}
}
return undefined;
}
// function 146987
Value w17582(const Call& c) { (void)c;     Value a2_103967 = c[0]; Value b_103968 = c[1]; 
return Value(({ Value t245298 = get(b_103968, NM(57), SITE(155447)); (num(t245298) - num(get(a2_103967, NM(57), SITE(155448)))); }));
}
// function 148176
Value w17646(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104384 = c.fn->held_()[0]; const Value o_104379 = c.fn->held_()[1]; const Value t_104370 = c.fn->held_()[2]; const Value s2_104367 = c.fn->held_()[3]; const Value v_104373 = c.fn->held_()[4];  Value p_104385 = c[0]; Value n3_104386 = c[1]; 
Value q2_104387 = ({ const Value t246515 = element(st6_104384, n3_104386); truthy(t246515) ? t246515 : element(st6_104384, 0.0); }); Value X_104388 = ({ Value t246517 = get(q2_104387, NM(481), SITE(156580)); add(t246517, Value((truthy(get(o_104379, NM(1518), SITE(156583))) ? 0.0 : ({ Value t246516 = get(o_104379, NM(370), SITE(156581)); (num(t246516) * num(get(p_104385, NM(58), SITE(156582)))); })))); }); Value at19_104389 = ({ const Value t246518 = t_104370; ({ const Value t246519[] = {X_104388, Value(object())}; invoke(t246518, NM(81), SITE(156584), t246519, uint32_t(2)); }); });
(void)({ const Value t246520 = get(self, NM(117), SITE(156585)); ({ const Value t246521[] = {made(SHAPE(2409), {o_104379, p_104385, n3_104386, Value((num(X_104388) - num(s2_104367))), ({ Value t246523 = get(at19_104389, NM(7), SITE(156586)); add(t246523, Value(({ double t246522 = std::cos(num(get(at19_104389, NM(60), SITE(156587)))); (t246522 * num(get(v_104373, NM(651), SITE(156588)))); }))); }), ({ Value t246525 = get(q2_104387, NM(140), SITE(156589)); add(t246525, Value(({ double t246524 = (num(X_104388) - num(get(q2_104387, NM(481), SITE(156590)))); (t246524 * std::tan(num(get(q2_104387, NM(60), SITE(156591))))); }))); }), ({ Value t246527 = get(at19_104389, NM(522), SITE(156592)); add(t246527, Value(({ double t246526 = std::sin(num(get(at19_104389, NM(60), SITE(156593)))); (t246526 * num(get(v_104373, NM(651), SITE(156594)))); }))); }), ({ Value t246528 = get(at19_104389, NM(60), SITE(156595)); add(t246528, Value((less(get(o_104379, NM(370), SITE(156596)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t246529 = get(q2_104387, NM(60), SITE(156597)); (num(t246529) * num(get(o_104379, NM(370), SITE(156598)))); })), Value(0.0)})}; invoke(t246520, NM(2), SITE(156599), t246521, uint32_t(1)); }); });
return undefined;
}
// unit4 148927
Value w17697(const Call& c) { (void)c;     Value c2_104691 = c[0]; 
return listed({Value((num(element(c2_104691, 0.0)) / 255.0)), Value((num(element(c2_104691, 1.0)) / 255.0)), Value((num(element(c2_104691, 2.0)) / 255.0))});
}
// look 149059
Value w17719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104791 = c[0]; Value cock_104792 = c[1]; Value hood_104793 = c[2]; Value back6_104794 = c[3]; Value off3_104795 = c[4]; Value up6_104796 = c[5]; 
Value W9_104797 = get(st6_104791, NM(1572), SITE(157258));
if (!truthy(W9_104797)) {
return null;
}
Value e_104798 = (truthy(({ const Value t247379 = cock_104792; truthy(t247379) ? t247379 : hood_104793; })) ? listed({off3_104795, up6_104796, Value((-num(back6_104794)))}) : listed({Value(0.0), up6_104796, Value((-num(back6_104794)))})); Value q2_104799 = Value(object());
Value J4_104800 = ({ const Value t247380 = W9_104797; ({ const Value t247381[] = {(truthy(cock_104792) ? TX(13995) : (truthy(hood_104793) ? TX(2592) : TX(764))), e_104798, q2_104799}; invoke(t247380, NM(256), SITE(157259), t247381, uint32_t(3)); }); });
if (!truthy(J4_104800)) {
return null;
}
if (truthy(({ const Value t247382 = cock_104792; !truthy(t247382) ? t247382 : Value(equal(get(get(W9_104797, NM(186), SITE(157260)), NM(83), SITE(157261)), TX(775))); }))) {
(void)(J4_104800 = ({ const Value t247383 = W9_104797; ({ const Value t247384[] = {J4_104800, e_104798, Value(({ Value t247385 = get(get(W9_104797, NM(744), SITE(157262)), NM(321), SITE(157263)); (num(t247385) - num(get(get(W9_104797, NM(186), SITE(157264)), NM(148), SITE(157265)))); }))}; invoke(t247383, NM(3642), SITE(157266), t247384, uint32_t(3)); }); }));
}
Value a2_104801 = get(({ const Value t247386 = get(self, NM(1565), SITE(157267)); ({ const Value t247387[] = {get(st6_104791, NM(103), SITE(157268)), Value(object())}; invoke(t247386, NM(81), SITE(157269), t247387, uint32_t(2)); }); }), NM(60), SITE(157270)); double c2_104802 = std::cos(num(a2_104801)); double s2_104803 = std::sin(num(a2_104801)); Value E2_104804 = get(self, NM(287), SITE(157271));
(void)({ const Value t247388 = E2_104804; const Value t247389 = Value(0.0); const Value t247390 = element(t247388, t247389); const Value t247391 = add(t247390, Value(({ double t247392 = (c2_104802 * num(get(J4_104800, NM(61), SITE(157272)))); (t247392 + (s2_104803 * num(get(J4_104800, NM(116), SITE(157273))))); }))); put(t247388, t247389, t247391); t247391; });
(void)({ const Value t247393 = E2_104804; const Value t247394 = Value(1.0); const Value t247395 = element(t247393, t247394); const Value t247396 = add(t247395, get(J4_104800, NM(125), SITE(157274))); put(t247393, t247394, t247396); t247396; });
(void)({ const Value t247397 = E2_104804; const Value t247398 = Value(2.0); const Value t247399 = element(t247397, t247398); const Value t247400 = add(t247399, Value(({ double t247401 = (s2_104803 * num(get(J4_104800, NM(61), SITE(157275)))); (t247401 - (c2_104802 * num(get(J4_104800, NM(116), SITE(157276))))); }))); put(t247397, t247398, t247400); t247400; });
return J4_104800;
}
// twice 149363
Value f17746(Value f4_104974, bool glowing_104916, Value g_104850) { 
if (!glowing_104916) {
{
(void)({ const Value t248291[] = {Value(0.0)}; call(f4_104974, undefined, t248291, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t248292[] = {Value(1.0)}; call(f4_104974, undefined, t248292, uint32_t(1)); });
(void)({ const Value t248293 = g_104850; ({ const Value t248294[] = {Value(false)}; invoke(t248293, NM(1828), SITE(158157), t248294, uint32_t(1)); }); });
(void)({ const Value t248295[] = {Value(2.0)}; call(f4_104974, undefined, t248295, uint32_t(1)); });
(void)({ const Value t248296 = g_104850; ({ const Value t248297[] = {Value(true)}; invoke(t248296, NM(1828), SITE(158158), t248297, uint32_t(1)); }); });
return undefined;
}
// function 149936
Value w17807(const Call& c) { (void)c;     Value a2_105366 = c[0]; Value b_105367 = c[1]; 
return Value(({ Value t249222 = element(a2_105366, 0.0); (num(t249222) - num(element(b_105367, 0.0))); }));
}
// lean 152614
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106551 = c[0]; Value y_106552 = c[1]; 
(void)({ const Value t252031 = self; ({ const Value t252032[] = {x_106551, y_106552}; invoke(t252031, NM(1145), SITE(161318), t252032, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(161319)), get(self, NM(876), SITE(161320))});
}
// step 152792
Value w18039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106670 = c[0]; Value dt_106671 = c[1]; Value t252471 = c[2]; if (t252471.undef()) t252471 = ({ const Value t252472 = get(t_106670, NM(1912), SITE(161531)); truthy(t252472) ? t252472 : Value(0.0); }); Value nose2_106672 = t252471; 
(void)({ const Value t252473 = t_106670; set(self, NM(219), t252473, SITE(161532)); t252473; });
if (!truthy(get(self, NM(3463), SITE(161533)))) {
return undefined;
}
(void)(dt_106671 = Value(Jmin(num(dt_106671), 0.05)));
if (!less(dt_106671, Value(0.0), 1)) {
return undefined;
}
Value g_106673 = get(self, NM(3463), SITE(161534)); Value ps_106674 = get(self, NM(2040), SITE(161535)); double v_106675 = (num(({ const Value t252474 = get(t_106670, NM(1992), SITE(161536)); truthy(t252474) ? t252474 : Value(0.0); })) / 3.6);
if (truthy(get(g_106673, NM(244), SITE(161537)))) {
(void)({ const Value t252475 = self; const Value t252477 = get(t252475, NM(381), SITE(161538)); const Value t252478 = add(t252477, Value(({ double t252481 = ({ Value t252480 = ({ const Value t252479[] = {Value(((v_106675 - 14.0) / 12.0))}; call(G.ease10_5029, undefined, t252479, uint32_t(1)); }); (num(t252480) - num(get(self, NM(381), SITE(161539)))); }); (t252481 * Jmin(1.0, (num(dt_106671) * 3.0))); }))); set(t252475, NM(381), t252478, SITE(161540)); t252478; });
}
double w_106676 = (num(({ const Value t252482 = get(t_106670, NM(2788), SITE(161541)); truthy(t252482) ? t252482 : Value(0.0); })) / 3.6); Value ph_106677 = ({ const Value t252483 = get(t_106670, NM(1913), SITE(161542)); truthy(t252483) ? t252483 : Value(0.0); });
(void)({ const double t252484 = v_106675; set(self, NM(296), Value(t252484), SITE(161543)); t252484; });
if ((!equal(get(self, NM(3756), SITE(161544)), null) && (less(nose2_106672, Value((num(get(self, NM(3756), SITE(161545))) - 4.0)), 0) || (less(ph_106677, get(self, NM(3757), SITE(161546)), 0) && less(ph_106677, Value(2.0), 0))))) {
{
(void)({ const Value t252485 = nose2_106672; set(self, NM(166), t252485, SITE(161547)); t252485; });
(void)({ const Value t252486 = self; invoke(t252486, NM(1764), SITE(161548), nullptr, uint32_t(0)); });
}
}
bool hurt_106678 = (((less(get(t_106670, NM(2001), SITE(161549)), Value(0.0), 2) || less(get(t_106670, NM(2008), SITE(161550)), Value(0.0), 2)) || less(get(t_106670, NM(2260), SITE(161551)), Value(0.0), 1)) || less(get(t_106670, NM(2596), SITE(161552)), Value(0.0), 2));
if (truthy(({ const Value t252489 = ({ const Value t252488 = ({ const Value t252487 = get(self, NM(3806), SITE(161553)); !truthy(t252487) ? t252487 : Value(!hurt_106678); }); !truthy(t252488) ? t252488 : Value((v_106675 < 1.0)); }); !truthy(t252489) ? t252489 : Value(!truthy(get(self, NM(2210), SITE(161554)))); }))) {
{
(void)({ const Value t252490 = nose2_106672; set(self, NM(166), t252490, SITE(161555)); t252490; });
(void)({ const Value t252491 = self; invoke(t252491, NM(1764), SITE(161556), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t252492 = hurt_106678; set(self, NM(3806), Value(t252492), SITE(161557)); t252492; });
if (truthy(({ const Value t252494 = ({ const Value t252493 = get(self, NM(2260), SITE(161558)); !truthy(t252493) ? t252493 : Value(!less(get(t_106670, NM(2260), SITE(161559)), Value(0.0), 1)); }); !truthy(t252494) ? t252494 : Value(less(get(get(self, NM(2260), SITE(161560)), NM(174), SITE(161561)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252495 = null; set(self, NM(2260), t252495, SITE(161562)); t252495; });
(void)({ const Value t252496 = get(self, NM(1204), SITE(161563)); ({ const Value t252497[] = {Value(0.0)}; invoke(t252496, NM(204), SITE(161564), t252497, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252499 = ({ const Value t252498 = get(self, NM(488), SITE(161565)); !truthy(t252498) ? t252498 : Value(less(get(t_106670, NM(2008), SITE(161566)), Value(0.0), 1)); }); !truthy(t252499) ? t252499 : Value(less(get(get(self, NM(488), SITE(161567)), NM(174), SITE(161568)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252500 = null; set(self, NM(488), t252500, SITE(161569)); t252500; });
(void)({ const Value t252501 = get(self, NM(1204), SITE(161570)); ({ const Value t252502[] = {Value(0.0)}; invoke(t252501, NM(204), SITE(161571), t252502, uint32_t(1)); }); });
}
}
(void)({ const Value t252503 = nose2_106672; set(self, NM(3756), t252503, SITE(161572)); t252503; });
(void)({ const Value t252504 = ph_106677; set(self, NM(3757), t252504, SITE(161573)); t252504; });
(void)({ const Value t252505 = nose2_106672; set(self, NM(166), t252505, SITE(161574)); t252505; });
(void)({ const Value t252506 = self; const Value t252508 = get(t252506, NM(507), SITE(161575)); const Value t252509 = add(t252508, dt_106671); set(t252506, NM(507), t252509, SITE(161576)); t252509; });
Value R6_106679 = ({ const Value t252510 = get(self, NM(3785), SITE(161577)); truthy(t252510) ? t252510 : Value(0.0); });
(void)({ const Value t252511 = ps_106674; const Value t252513 = get(t252511, NM(374), SITE(161578)); const Value t252514 = add(t252513, Value(({ double t252516 = ({ Value t252515 = (equal(get(self, NM(2009), SITE(161579)), Value(1.0)) ? Value(v_106675) : add(Value(w_106676), R6_106679)); (num(t252515) * num(dt_106671)); }); (t252516 / num(get(g_106673, NM(61), SITE(161580)))); }))); set(t252511, NM(374), t252514, SITE(161581)); t252514; });
(void)({ const Value t252517 = ps_106674; const Value t252519 = get(t252517, NM(710), SITE(161582)); const Value t252520 = add(t252519, Value(({ double t252522 = ({ Value t252521 = (truthy(get(self, NM(2009), SITE(161583))) ? add(Value(w_106676), R6_106679) : Value(v_106675)); (num(t252521) * num(dt_106671)); }); (t252522 / num(get(g_106673, NM(3467), SITE(161584)))); }))); set(t252517, NM(710), t252520, SITE(161585)); t252520; });
if ((equal(get(self, NM(83), SITE(161586)), TX(529)) && !truthy(get(self, NM(2210), SITE(161587))))) {
(void)({ const Value t252523 = ps_106674; const Value t252525 = get(t252523, NM(411), SITE(161588)); const Value t252526 = add(t252525, Value(({ double t252529 = (({ double t252528 = (num(({ const Value t252527 = get(t_106670, NM(0), SITE(161589)); truthy(t252527) ? t252527 : Value(0.0); })) * 0.45); (t252528 * G.TAU63_5022); }) / 60.0); (t252529 * num(dt_106671)); }))); set(t252523, NM(411), t252526, SITE(161590)); t252526; });
}
if (!truthy(get(self, NM(677), SITE(161591)))) {
{
Value c2_106680 = get(self, NM(1464), SITE(161592));
(void)({ const double t252530 = 1.0; set(c2_106680, NM(1461), Value(t252530), SITE(161593)); t252530; });
(void)({ const Value t252531 = nose2_106672; set(c2_106680, NM(3753), t252531, SITE(161594)); t252531; });
(void)({ const double t252532 = 0.36; set(c2_106680, NM(81), Value(t252532), SITE(161595)); t252532; });
(void)({ const double t252533 = 0.0; set(c2_106680, NM(226), Value(t252533), SITE(161596)); t252533; });
return undefined;
}
}
(void)({ const double t252535 = ({ double t252534 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(507), SITE(161597))) * 0.31)))); (t252534 + (0.2 * std::sin((num(get(self, NM(507), SITE(161598))) * 0.83)))); }); set(self, NM(505), Value(t252535), SITE(161599)); t252535; });
if (truthy(get(self, NM(2210), SITE(161600)))) {
(void)({ const Value t252536 = self; ({ const Value t252537[] = {dt_106671, t_106670}; invoke(t252536, NM(3807), SITE(161601), t252537, uint32_t(2)); }); });
} else {
(void)({ const double t252538 = 0.0; set(self, NM(482), Value(t252538), SITE(161602)); t252538; });
}
if (less(get(self, NM(677), SITE(161603)), Value(1.0), 1)) {
(void)({ const Value t252539 = get(self, NM(2540), SITE(161604)); ({ const Value t252540[] = {t_106670, dt_106671, add(Value(std::fabs(v_106675)), ({ const Value t252541 = get(self, NM(3808), SITE(161605)); truthy(t252541) ? t252541 : Value(0.0); }))}; invoke(t252539, NM(655), SITE(161606), t252540, uint32_t(3)); }); });
}
(void)({ const Value t252542 = self; ({ const Value t252543[] = {t_106670, dt_106671, Value(v_106675), Value(w_106676)}; invoke(t252542, NM(6), SITE(161607), t252543, uint32_t(4)); }); });
(void)({ const Value t252544 = self; ({ const Value t252545[] = {t_106670, dt_106671, Value(v_106675), Value(w_106676)}; invoke(t252544, NM(1845), SITE(161608), t252545, uint32_t(4)); }); });
(void)({ const Value t252546 = self; ({ const Value t252547[] = {t_106670, dt_106671, Value(v_106675), Value(w_106676)}; invoke(t252546, NM(3809), SITE(161609), t252547, uint32_t(4)); }); });
(void)({ const Value t252548 = self; ({ const Value t252549[] = {t_106670, dt_106671, Value(v_106675)}; invoke(t252548, NM(3234), SITE(161610), t252549, uint32_t(3)); }); });
(void)({ const Value t252550 = self; ({ const Value t252551[] = {t_106670, dt_106671, Value(v_106675)}; invoke(t252550, NM(705), SITE(161611), t252551, uint32_t(3)); }); });
(void)({ const Value t252552 = self; ({ const Value t252553[] = {dt_106671}; invoke(t252552, NM(2744), SITE(161612), t252553, uint32_t(1)); }); });
(void)({ const Value t252554 = self; ({ const Value t252555[] = {t_106670, dt_106671, Value(v_106675)}; invoke(t252554, NM(1115), SITE(161613), t252555, uint32_t(3)); }); });
(void)({ const Value t252556 = self; const Value t252558 = get(t252556, NM(3766), SITE(161614)); const Value t252559 = add(t252558, Value(({ double t252561 = ({ Value t252560 = get(self, NM(3765), SITE(161615)); (num(t252560) - num(get(self, NM(3766), SITE(161616)))); }); (t252561 * Jmin(1.0, (num(dt_106671) * 5.0))); }))); set(t252556, NM(3766), t252559, SITE(161617)); t252559; });
if (truthy(({ const Value t252562 = get(self, NM(1538), SITE(161618)); !truthy(t252562) ? t252562 : Value(less(get(self, NM(3766), SITE(161619)), Value(0.985), 1)); }))) {
{
Value was_106681 = get(self, NM(1160), SITE(161620));
(void)({ const Value t252563 = self; const Value t252565 = get(t252563, NM(1160), SITE(161621)); const Value t252566 = add(t252565, dt_106671); set(t252563, NM(1160), t252566, SITE(161622)); t252566; });
if ((less(was_106681, Value(0.5), 0) && less(get(self, NM(1160), SITE(161623)), Value(0.5), 3))) {
{
{ double n3_106682 = 0.0;
for (; (n3_106682 < 7.0); (n3_106682 = (n3_106682 + 1.0))) {
(void)({ const Value t252568 = self; ({ const Value t252569[] = {Value(5.0), Value(({ Value t252571 = ({ Value t252570 = get(self, NM(321), SITE(161624)); add(t252570, get(get(self, NM(1077), SITE(161625)), NM(1990), SITE(161626))); }); (num(t252571) - (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t252568, NM(1028), SITE(161627), t252569, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t252572 = self; const Value t252574 = get(t252572, NM(164), SITE(161628)); const Value t252575 = add(t252574, Value(({ double t252577 = ({ Value t252576 = get(self, NM(3764), SITE(161629)); (num(t252576) - num(get(self, NM(164), SITE(161630)))); }); (t252577 * Jmin(1.0, (num(dt_106671) * 4.0))); }))); set(t252572, NM(164), t252575, SITE(161631)); t252575; });
(void)({ const double t252578 = 0.0; set(self, NM(1804), Value(t252578), SITE(161632)); t252578; });
{ Value i_106683 = lengthOf(get(self, NM(200), SITE(161633)), SITE(161634));
for (; truthy(({ const double t252580 = num(i_106683); i_106683 = Value((t252580 - 1.0)); t252580; })); ) {
{
Value a2_106684 = ({ Value t252581 = get(self, NM(200), SITE(161635)); element(t252581, i_106683); }); Value u_106685 = get(a2_106684, NM(174), SITE(161636));
(void)({ const Value t252582 = a2_106684; const Value t252584 = get(t252582, NM(1245), SITE(161637)); const Value t252585 = add(t252584, dt_106671); set(t252582, NM(1245), t252585, SITE(161638)); t252585; });
(void)({ const Value t252586 = a2_106684; ({ const Value t252587[] = {dt_106671}; invoke(t252586, NM(655), SITE(161639), t252587, uint32_t(1)); }); });
Value n3_106686 = ({ const Value t252588 = get(a2_106684, NM(124), SITE(161640)); !truthy(t252588) ? t252588 : get(get(a2_106684, NM(124), SITE(161641)), NM(126), SITE(161642)); });
if (equal(n3_106686, TX(1216))) {
(void)({ const Value t252589 = self; ({ const Value t252590[] = {a2_106684, dt_106671}; invoke(t252589, NM(3810), SITE(161643), t252590, uint32_t(2)); }); });
}
if (((equal(n3_106686, TX(1215)) && less(u_106685, Value(0.5), 2)) && less(get(a2_106684, NM(174), SITE(161644)), Value(0.5), 1))) {
{
(void)({ const Value t252591 = ps_106674; const Value t252593 = get(t252591, NM(3780), SITE(161645)); const Value t252594 = add(t252593, Value(0.22)); set(t252591, NM(3780), t252594, SITE(161646)); t252594; });
(void)({ const Value t252595 = ps_106674; const Value t252597 = get(t252595, NM(3779), SITE(161647)); const double t252598 = (num(t252597) - 0.15); set(t252595, NM(3779), Value(t252598), SITE(161648)); t252598; });
(void)({ const Value t252599 = self; ({ const Value t252600[] = {a2_106684}; invoke(t252599, NM(2503), SITE(161649), t252600, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106684, NM(1082), SITE(161650)))) {
(void)({ const Value t252601 = get(self, NM(200), SITE(161651)); ({ const Value t252602[] = {i_106683, Value(1.0)}; invoke(t252601, NM(540), SITE(161652), t252602, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106677, Value(4.0), 3) || (((less(ph_106677, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161653)))) && (v_106675 < 0.3)) && (((less(get(t_106670, NM(2001), SITE(161654)), Value(0.0), 2) || less(get(t_106670, NM(2008), SITE(161655)), Value(0.0), 2)) || less(get(t_106670, NM(2596), SITE(161656)), Value(0.0), 2)) || ((less(get(t_106670, NM(2260), SITE(161657)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161658)))) && !less(({ const Value t252604 = ({ const Value t252603 = get(t_106670, NM(820), SITE(161659)); !t252603.none() ? t252603 : get(t_106670, NM(2876), SITE(161660)); }); !t252604.none() ? t252604 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2210), SITE(161661)))) && !truthy(get(self, NM(2251), SITE(161662)))) && !truthy(get(self, NM(1576), SITE(161663)))) && less(({ const Value t252605 = self; const Value t252607 = get(t252605, NM(3763), SITE(161664)); const Value t252608 = add(t252607, dt_106671); set(t252605, NM(3763), t252608, SITE(161665)); t252608; }), Value(0.7), 1))) {
{
(void)({ const bool t252609 = true; set(self, NM(2251), Value(t252609), SITE(161666)); t252609; });
(void)({ const Value t252610 = self; ({ const Value t252611[] = {t_106670}; invoke(t252610, NM(698), SITE(161667), t252611, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252616 = get(self, NM(404), SITE(161668)); !truthy(t252616) ? t252616 : Value(less(({ const Value t252612 = get(self, NM(404), SITE(161669)); const Value t252614 = get(t252612, NM(174), SITE(161670)); const Value t252615 = add(t252614, dt_106671); set(t252612, NM(174), t252615, SITE(161671)); t252615; }), Value(4.2), 1)); }))) {
(void)({ const Value t252617 = null; set(self, NM(404), t252617, SITE(161672)); t252617; });
}
if (truthy(({ const Value t252626 = ({ const Value t252623 = ({ const Value t252622 = ({ const Value t252621 = ({ const Value t252620 = ({ const Value t252619 = ({ const Value t252618 = get(self, NM(1785), SITE(161673)); !truthy(t252618) ? t252618 : Value(!truthy(get(self, NM(2210), SITE(161674)))); }); !truthy(t252619) ? t252619 : Value(!truthy(get(self, NM(101), SITE(161675)))); }); !truthy(t252620) ? t252620 : Value(less(get(t_106670, NM(2260), SITE(161676)), Value(0.0), 1)); }); !truthy(t252621) ? t252621 : Value(less(get(t_106670, NM(2001), SITE(161677)), Value(0.0), 1)); }); !truthy(t252622) ? t252622 : Value(less(get(t_106670, NM(2008), SITE(161678)), Value(0.0), 1)); }); !truthy(t252623) ? t252623 : Value(less(get(t_106670, NM(2596), SITE(161679)), Value(0.0), 1)); }); !truthy(t252626) ? t252626 : Value(less(({ const Value t252625 = ({ const Value t252624 = get(t_106670, NM(820), SITE(161680)); !t252624.none() ? t252624 : get(t_106670, NM(2876), SITE(161681)); }); !t252625.none() ? t252625 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t252627 = 0.0; set(get(self, NM(200), SITE(161682)), NM(82), Value(t252627), SITE(161683)); t252627; });
(void)({ const Value t252628 = null; set(self, NM(1785), t252628, SITE(161684)); t252628; });
(void)({ const bool t252629 = true; set(ps_106674, NM(362), Value(t252629), SITE(161685)); t252629; });
(void)({ const double t252631 = ({ const double t252630 = 0.0; set(self, NM(3766), Value(t252630), SITE(161686)); t252630; }); set(self, NM(3765), Value(t252631), SITE(161687)); t252631; });
(void)({ const bool t252632 = false; set(self, NM(2251), Value(t252632), SITE(161688)); t252632; });
(void)({ const double t252633 = 0.0; set(self, NM(3763), Value(t252633), SITE(161689)); t252633; });
}
}
if (truthy(({ const Value t252639 = ({ const Value t252635 = ({ const bool t252634 = less(get(self, NM(677), SITE(161690)), Value(1.0), 1); !t252634 ? Value(t252634) : get(self, NM(1785), SITE(161691)); }); !truthy(t252635) ? t252635 : Value(!truthy(get(self, NM(1092), SITE(161692)))); }); !truthy(t252639) ? t252639 : ({ const Value t252638 = get(self, NM(2270), SITE(161693)); truthy(t252638) ? t252638 : ({ const Value t252636 = self; ({ const Value t252637[] = {t_106670}; invoke(t252636, NM(1877), SITE(161694), t252637, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t252640 = self; ({ const Value t252641[] = {dt_106671}; invoke(t252640, NM(3811), SITE(161695), t252641, uint32_t(1)); }); });
}
(void)({ const Value t252642 = self; ({ const Value t252643[] = {t_106670, dt_106671}; invoke(t252642, NM(929), SITE(161696), t252643, uint32_t(2)); }); });
return undefined;
}
// busy 155216
Value w18203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2217), SITE(164952)), NM(1141), SITE(164953));
}
// wear 155300
Value w18213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107992 = restArgs(c, 0); 
(void)({ Arr* t256261 = array(1); spread(t256261, a2_107992); const Value t256261r = call(G.wear_112, undefined, t256261->a, uint32_t(t256261->n)); keep(t256261); t256261r; });
return undefined;
}
// row 157261
Value w18399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108664 = c[0]; Value b_108665 = c[1]; Value a2_108666 = c[2]; 
return listed({get(b_108665, NM(1291), SITE(167397)), ({ const Value t258564[] = {Value(({ Value t258565 = get(b_108665, NM(103), SITE(167398)); (num(t258565) - num(get(get(H7_108664, NM(1565), SITE(167399)), NM(461), SITE(167400)))); })), Value(100.0)}; call(G.r_5233, undefined, t258564, uint32_t(2)); }), ({ const Value t258566[] = {get(b_108665, NM(8), SITE(167401)), Value(100.0)}; call(G.r_5233, undefined, t258566, uint32_t(2)); }), ({ const Value t258567[] = {get(b_108665, NM(296), SITE(167402)), Value(100.0)}; call(G.r_5233, undefined, t258567, uint32_t(2)); }), ({ const Value t258568[] = {get(b_108665, NM(861), SITE(167403)), Value(100.0)}; call(G.r_5233, undefined, t258568, uint32_t(2)); }), ({ const Value t258569[] = {get(b_108665, NM(858), SITE(167404)), Value(1000.0)}; call(G.r_5233, undefined, t258569, uint32_t(2)); }), ({ const Value t258570[] = {({ const Value t258571[] = {({ const Value t258572 = a2_108666; truthy(t258572) ? t258572 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258571, uint32_t(3)); }), Value(100.0)}; call(G.r_5233, undefined, t258570, uint32_t(2)); }), ({ const Value t258573[] = {(truthy(get(b_108665, NM(1072), SITE(167407))) ? ({ const Value t258574 = get(b_108665, NM(0), SITE(167405)); truthy(t258574) ? t258574 : Value(0.0); }) : get(b_108665, NM(0), SITE(167406)))}; call(G.r_5233, undefined, t258573, uint32_t(1)); }), (truthy(get(b_108665, NM(1072), SITE(167410))) ? ({ const Value t258575 = get(b_108665, NM(38), SITE(167408)); truthy(t258575) ? t258575 : Value(0.0); }) : get(b_108665, NM(38), SITE(167409))), ({ const Value t258576[] = {({ const Value t258577 = get(b_108665, NM(2027), SITE(167411)); truthy(t258577) ? t258577 : Value(0.0); }), Value(100.0)}; call(G.r_5233, undefined, t258576, uint32_t(2)); }), ({ const Value t258578[] = {({ const Value t258579 = get(b_108665, NM(392), SITE(167412)); truthy(t258579) ? t258579 : Value(0.0); }), Value(100.0)}; call(G.r_5233, undefined, t258578, uint32_t(2)); }), Value(std::ceil(num(get(b_108665, NM(2034), SITE(167413))))), ({ const Value t258580 = G.OUTS_5229; ({ const Value t258581[] = {get(b_108665, NM(143), SITE(167414))}; invoke(t258580, NM(229), SITE(167415), t258581, uint32_t(1)); }); })});
}
// page 158847
Value w18533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_109284 = c[0]; 
const Value t260326 = get(self, NM(60), SITE(169096)); needObject(t260326); Value ask2_109285 = get(t260326, NM(751), SITE(169097)); Value group8_109286 = get(t260326, NM(2342), SITE(169098)); Value line10_109287 = get(t260326, NM(49), SITE(169099)); Value distance2_109288 = get(t260326, NM(3973), SITE(169100)); Value S44_109289 = get(t260326, NM(857), SITE(169101)); Value esc4_109290 = get(t260326, NM(3962), SITE(169102)); Value n3_109291 = get(self, NM(1400), SITE(169103)); Value place9_109294 = (truthy(n3_109291) ? get(n3_109291, NM(1145), SITE(169104)) : Value(G.FAILED_5320));
if (!equal(place9_109294, Value(G.TOGETHER_5319))) {
{
return glue({TX(14348), ({ const Value t260327[] = {TX(14349), against_109284, ({ const Value t260328 = self; invoke(t260328, NM(1567), SITE(169105), nullptr, uint32_t(0)); })}; call(group8_109286, undefined, t260327, uint32_t(3)); }), TX(14350), ({ const Value t260329[] = {(equal(get(self, NM(2537), SITE(169106)), TX(14299)) ? TX(14300) : TX(14351)), ({ const Value t260330 = self; ({ const Value t260331[] = {Value(5.0)}; invoke(t260330, NM(660), SITE(169107), t260331, uint32_t(1)); }); })}; call(group8_109286, undefined, t260329, uint32_t(2)); }), TX(2849)});
}
}
Value host5_109295 = get(n3_109291, NM(3953), SITE(169108)); Value i_109296 = get(n3_109291, NM(2028), SITE(169109)); Value level2_109297 = ({ Value t260333; t260333 = ({ const Value t260337 = ({ Value t260336 = G.LEVELS3_4806; element(t260336, num(({ const Value t260334 = n3_109291; ({ const Value t260335[] = {TX(3249)}; invoke(t260334, NM(2029), SITE(169110), t260335, uint32_t(1)); }); }))); }); if (t260337.none()) goto L260332; get(t260337, NM(91), SITE(169111)); }); L260332: t260333; }); Value site_109298 = (truthy(({ const Value t260343 = ({ const Value t260341 = global(NM(50), SITE(169114)); ({ const Value t260342[] = {G.SITES_4404}; invoke(t260341, NM(112), SITE(169115), t260342, uint32_t(1)); }); }); ({ const Value t260344[] = {({ const Value t260345 = n3_109291; ({ const Value t260346[] = {TX(5044)}; invoke(t260345, NM(3970), SITE(169116), t260346, uint32_t(1)); }); })}; invoke(t260343, NM(443), SITE(169117), t260344, uint32_t(1)); }); })) ? get(({ Value t260340 = G.SITES_4404; element(t260340, ({ const Value t260338 = n3_109291; ({ const Value t260339[] = {TX(5044)}; invoke(t260338, NM(3970), SITE(169112), t260339, uint32_t(1)); }); })); }), NM(91), SITE(169113)) : TX(2)); Value LIGHTS3_109299 = listed({TX(14352), TX(14353)}); Value head6_109300 = ({ const Value t260347 = get(self, NM(60), SITE(169118)); invoke(t260347, NM(3974), SITE(169119), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t260348[] = {TX(14349), (truthy(host5_109295) ? ({ const Value t260349 = get(self, NM(60), SITE(169120)); invoke(t260349, NM(1145), SITE(169121), nullptr, uint32_t(0)); }) : ({ const Value t260350[] = {TX(14354), TX(2899), f18534(site_109298)}; call(line10_109287, undefined, t260350, uint32_t(3)); })), (truthy(host5_109295) ? ({ const Value t260351[] = {TX(14355)}; call(distance2_109288, undefined, t260351, uint32_t(1)); }) : ({ const Value t260352[] = {TX(14356), TX(14355), f18534(({ const Value t260358 = ({ Value t260354; t260354 = ({ const Value t260357 = ({ const Value t260355 = G.DIST2_24; ({ const Value t260356[] = {Value(function(w18536, "", 1, {n3_109291}, 2))}; invoke(t260355, NM(208), SITE(169122), t260356, uint32_t(1)); }); }); if (t260357.none()) goto L260353; get(t260357, NM(91), SITE(169123)); }); L260353: t260354; }); truthy(t260358) ? t260358 : TX(2); }))}; call(line10_109287, undefined, t260352, uint32_t(3)); })), against_109284}; call(group8_109286, undefined, t260348, uint32_t(4)); }), TX(14350), ({ const Value t260359[] = {glue({TX(14357), get(self, NM(425), SITE(169124))}), ({ const Value t260360[] = {TX(14340), get(self, NM(425), SITE(169125)), f18534(((looseEqual(i_109296, null) || !truthy(element(get(get(self, NM(60), SITE(169128)), NM(1516), SITE(169129)), i_109296))) ? TX(14342) : glue({({ const Value t260361[] = {({ const Value t260362 = get(self, NM(60), SITE(169126)); ({ const Value t260363[] = {i_109296}; invoke(t260362, NM(3954), SITE(169127), t260363, uint32_t(1)); }); })}; call(esc4_109290, undefined, t260361, uint32_t(1)); }), (truthy(level2_109297) ? glue({TX(2835), level2_109297}) : TX(2))})))}; call(line10_109287, undefined, t260360, uint32_t(3)); }), (truthy(host5_109295) ? ({ const Value t260364[] = {TX(3655), TX(14358), LIGHTS3_109299, get(S44_109289, NM(1895), SITE(169130))}; call(ask2_109285, undefined, t260364, uint32_t(4)); }) : ({ const Value t260365[] = {TX(14359), TX(14358), f18534(element(LIGHTS3_109299, (truthy(get(n3_109291, NM(1895), SITE(169131))) ? 1.0 : 0.0)))}; call(line10_109287, undefined, t260365, uint32_t(3)); })), (truthy(host5_109295) ? ({ const Value t260366[] = {TX(278), TX(14360), listed({listed({Value(0.0), TX(14361)}), listed({Value(1.0), TX(14362)})}), get(self, NM(255), SITE(169132))}; call(ask2_109285, undefined, t260366, uint32_t(4)); }) : ({ const Value t260367[] = {TX(14363), TX(14360), f18534(({ const Value t260368 = head6_109300; truthy(t260368) ? t260368 : TX(14361); }))}; call(line10_109287, undefined, t260367, uint32_t(3)); })), ({ const Value t260369[] = {TX(14343), (truthy(get(n3_109291, NM(15), SITE(169139))) ? glue({TX(14364), get(n3_109291, NM(3975), SITE(169133)), TX(14365), get(n3_109291, NM(3976), SITE(169134)), TX(67), get(self, NM(425), SITE(169135))}) : (truthy(get(n3_109291, NM(3977), SITE(169138))) ? glue({get(self, NM(425), SITE(169136)), TX(14366)}) : glue({get(self, NM(425), SITE(169137)), TX(14367)}))), f18535(TX(5031), TX(14368), undefined)}; call(line10_109287, undefined, t260369, uint32_t(3)); })}; call(group8_109286, undefined, t260359, uint32_t(5)); }), TX(2849)});
}
// word 158960
Value w18542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109343 = c[0]; 
if ((!truthy(get(self, NM(2537), SITE(169350))) || !truthy(get(self, NM(736), SITE(169351))))) {
return null;
}
Value n3_109344 = get(self, NM(1400), SITE(169352)); Value who3_109345 = get(self, NM(424), SITE(169353));
if (less(get(n3_109344, NM(2349), SITE(169354)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_109345}), TX(5299)});
}
if (truthy(get(n3_109344, NM(3951), SITE(169355)))) {
return listed({glue({who3_109345, TX(14385)}), TX(5299)});
}
if (truthy(({ const bool t260498 = (equal(get(t_109343, NM(1913), SITE(169356)), Value(0.0)) && !equal(get(n3_109344, NM(2235), SITE(169357)), null)); !t260498 ? Value(t260498) : get(n3_109344, NM(3981), SITE(169358)); }))) {
return listed({glue({TX(5144), who3_109345}), TX(2)});
}
if (truthy(({ const bool t260499 = equal(get(t_109343, NM(1913), SITE(169359)), Value(1.0)); !t260499 ? Value(t260499) : get(n3_109344, NM(65), SITE(169360)); }))) {
return listed({((!truthy(get(n3_109344, NM(15), SITE(169362))) && !truthy(get(n3_109344, NM(3977), SITE(169363)))) ? glue({who3_109345, TX(14367)}) : (equal(get(n3_109344, NM(1913), SITE(169361)), Value(1.0)) ? TX(14386) : glue({TX(5144), who3_109345, TX(5289)}))), TX(2)});
}
return null;
}
// love 159113
Value w18557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260625 = ({ Value t260624 = G.LOVE_5335; element(t260624, ({ const Value t260623[] = {get(self, NM(1146), SITE(169528))}; call(G.bodyOf_127, undefined, t260623, uint32_t(1)); })); }); !t260625.none() ? t260625 : Value(0.5); });
}
// greet 159298
Value w18568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109401 = get(self, NM(4013), SITE(169678));
if (!truthy(get(self, NM(4012), SITE(169679)))) {
return undefined;
}
(void)({ const bool t260811 = false; set(self, NM(4012), Value(t260811), SITE(169680)); t260811; });
(void)({ const Value t260812 = self; ({ const Value t260813[] = {Value((0.1 + (0.2 * num(L5_109401))))}; invoke(t260812, NM(3674), SITE(169681), t260813, uint32_t(1)); }); });
if (truthy(get(self, NM(4018), SITE(169682)))) {
(void)({ const Value t260814 = self; ({ const Value t260815[] = {Value(0.45), Value(0.0), listed({TX(1182), TX(1431), TX(1402)}), made(SHAPE(2570), {Value(0.2), Value(1.2)})}; invoke(t260814, NM(4015), SITE(169683), t260815, uint32_t(4)); }); });
} else {
if (less(L5_109401, Value(0.85), 1)) {
{
(void)({ const Value t260816 = self; ({ const Value t260817[] = {Value(0.6), Value(0.0), listed({TX(1239), TX(1431), TX(1675)}), made(SHAPE(2570), {Value(0.35), Value(1.0)})}; invoke(t260816, NM(4015), SITE(169684), t260817, uint32_t(4)); }); });
(void)({ const Value t260818 = self; ({ const Value t260819[] = {Value(0.5), Value(0.0), TX(14411), made(SHAPE(2567), {Value(2.5)})}; invoke(t260818, NM(4015), SITE(169685), t260819, uint32_t(4)); }); });
}
} else {
if (less(L5_109401, Value(0.5), 1)) {
(void)({ const Value t260820 = self; ({ const Value t260821[] = {Value(0.25), Value(0.0), listed({TX(1431), TX(1675), TX(14411)}), made(SHAPE(2570), {Value(0.1), Value(1.2)})}; invoke(t260820, NM(4015), SITE(169686), t260821, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 160172
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109796 = c[0]; 
return Value((({ Value t262741 = ({ const Value t262738[] = {e_109796, TX(13074), TX(14453), TX(486), TX(2102), TX(11654), TX(14452), TX(14456), TX(11666)}; call(G.at16_5353, undefined, t262738, uint32_t(9)); }); (num(t262741) * num(({ const Value t262739 = e_109796; ({ const Value t262740[] = {Value((-3.0)), Value(2.0)}; invoke(t262739, NM(624), SITE(171235), t262740, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160211
Value w18785(const Call& c) { Globals& G = *now_; (void)c;     Value e_109831 = c[0]; 
return Value((({ Value t262987 = (equal(get(e_109831, NM(104), SITE(171351)), TX(49)) ? Value(({ Value t262978 = ({ const Value t262974 = e_109831; ({ const Value t262975[] = {TX(265), TX(179)}; invoke(t262974, NM(81), SITE(171345), t262975, uint32_t(2)); }); }); (num(t262978) * num(({ const Value t262976 = e_109831; ({ const Value t262977[] = {Value(140.0), Value(225.0)}; invoke(t262976, NM(652), SITE(171346), t262977, uint32_t(2)); }); }))); })) : (equal(get(e_109831, NM(104), SITE(171350)), TX(531)) ? Value(({ Value t262983 = ({ const Value t262979 = e_109831; ({ const Value t262980[] = {TX(3654)}; invoke(t262979, NM(81), SITE(171347), t262980, uint32_t(1)); }); }); (num(t262983) * num(({ const Value t262981 = e_109831; ({ const Value t262982[] = {Value(170.0), Value(280.0)}; invoke(t262981, NM(652), SITE(171348), t262982, uint32_t(2)); }); }))); })) : (equal(get(e_109831, NM(104), SITE(171349)), TX(487)) ? ({ const Value t262984[] = {e_109831, TX(14451), TX(14452), TX(14456)}; call(G.at16_5353, undefined, t262984, uint32_t(4)); }) : ({ const Value t262985[] = {e_109831, TX(1258), TX(2108), TX(12805), TX(2562)}; call(G.at16_5353, undefined, t262985, uint32_t(5)); })))); (num(t262987) * num(({ const Value t262986[] = {e_109831, Value(1.8), Value(4.0)}; call(G.airy_5358, undefined, t262986, uint32_t(3)); }))); }) * 0.7));
}
// function 160229
Value w18802(const Call& c) { (void)c;     Value e_109848 = c[0]; 
return Value((({ double t263149 = ({ double t263146 = ({ Value t263145 = ({ const Value t263141 = e_109848; ({ const Value t263142[] = {TX(179)}; invoke(t263141, NM(81), SITE(171409), t263142, uint32_t(1)); }); }); (num(t263145) * num(({ Value t263144 = get(e_109848, NM(4081), SITE(171410)); add(t263144, Value(({ double t263143 = (0.6 * num(get(e_109848, NM(502), SITE(171411)))); (t263143 * num(get(e_109848, NM(4082), SITE(171412)))); }))); }))); }); (t263146 * (equal(get(e_109848, NM(2136), SITE(171413)), Value(0.0)) ? 0.0 : 1.0)); }); (t263149 * num(({ const Value t263147 = e_109848; ({ const Value t263148[] = {Value(155.0), Value(245.0)}; invoke(t263147, NM(652), SITE(171414), t263148, uint32_t(2)); }); }))); }) * 0.3));
}
// warm15 160282
Value w18854(const Call& c) { Globals& G = *now_; (void)c;     Value e_109902 = c[0]; 
return ({ const Value t263489[] = {get(e_109902, NM(608), SITE(171582)), Value(25.0), Value(30.0)}; call(G.up3_5351, undefined, t263489, uint32_t(3)); });
}
// function 160451
Value w18960(const Call& c) { (void)c;     Value e_110014 = c[0]; 
return Value((({ Value t264084 = ({ const Value t264080 = e_110014; ({ const Value t264081[] = {TX(34), TX(600), TX(486), TX(3654)}; invoke(t264080, NM(81), SITE(171890), t264081, uint32_t(4)); }); }); (num(t264084) * num(({ const Value t264082 = e_110014; ({ const Value t264083[] = {Value(3.0), Value(9.0)}; invoke(t264082, NM(624), SITE(171891), t264083, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160458
Value w18967(const Call& c) { (void)c;     Value e_110021 = c[0]; 
return Value(({ double t264120 = ({ double t264117 = (truthy(get(e_110021, NM(1449), SITE(171910))) ? 1.6 : 0.15); (t264117 * num(({ Value t264116 = ({ Value t264115 = get(e_110021, NM(549), SITE(171911)); add(t264115, get(e_110021, NM(426), SITE(171912))); }); add(t264116, Value((0.3 * num(get(e_110021, NM(502), SITE(171913)))))); }))); }); (t264120 * num(({ const Value t264118 = e_110021; ({ const Value t264119[] = {TX(3654), TX(600), TX(486), TX(633)}; invoke(t264118, NM(81), SITE(171914), t264119, uint32_t(4)); }); }))); }));
}
// function 160459
Value w18968(const Call& c) { (void)c;     Value e_110022 = c[0]; 
return Value((({ Value t264125 = ({ const Value t264121 = e_110022; ({ const Value t264122[] = {TX(3654), TX(600), TX(486), TX(34)}; invoke(t264121, NM(81), SITE(171915), t264122, uint32_t(4)); }); }); (num(t264125) * num(({ Value t264124 = ({ Value t264123 = get(e_110022, NM(4081), SITE(171916)); add(t264123, get(e_110022, NM(426), SITE(171917))); }); add(t264124, Value((0.25 * num(get(e_110022, NM(502), SITE(171918)))))); }))); }) * 0.35));
}
// function 162191
Value w19217(const Call& c) { (void)c;   Box* r4_110819 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110854 = c[0]; Value n3_110855 = c[1]; 
double y_110856 = 0.0;
{ double i_110857 = 0.0;
for (; less(Value(i_110857), n3_110855, 0); (i_110857 = (i_110857 + 1.0))) {
(void)({ double t267365 = i_110857; ({ const double t267364 = (y_110856 = ({ double t267363 = y_110856; (t267363 + (0.32 * ({ double t267362 = f19212(r4_110819); (t267362 - y_110856); }))); })); put(x_110854, Value(t267365), Value(t267364)); t267364; }); });
} }
return undefined;
}
// cup4 163351
Value f19393(double a2_111440, Value c2_111441, Value box11_111406, Box* q2_111410, Value k_111398, double y_111435, Value x_111395) { Globals& G = *now_; 
return ({ Value t269309 = ({ Value t269308 = q2_111410->v; add(t269308, Value((a2_111440 * num(k_111398)))); }); double t269310 = (y_111435 - (0.095 * num(k_111398))); double t269311 = (0.08 * num(k_111398)); double t269312 = (0.095 * num(k_111398)); f19391(t269309, Value(t269310), Value(t269311), Value(t269312), c2_111441, G.INK8_5431, Value(0.6), Value(0.6), x_111395); });
}
// height 164291
Value f19455(Value X_111807, Value s2_111803, Value H7_111804, Value w_111802) { Globals& G = *now_; 
Value u_111808 = ({ const Value t270398[] = {Value((less(X_111807, s2_111803, 0) ? ((num(s2_111803) - 500.0) - num(X_111807)) : ((num(X_111807) - num(s2_111803)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t270398, uint32_t(3)); });
return (less(u_111808, Value(0.0), 2) ? H7_111804 : ({ const Value t270399[] = {H7_111804, ({ const Value t270400 = w_111802; ({ const Value t270401[] = {X_111807}; invoke(t270400, NM(42), SITE(177377), t270401, uint32_t(1)); }); }), u_111808}; call(G.mix3_265, undefined, t270399, uint32_t(3)); }));
}
Value w19455(const Call& c) { (void)c; const Value s2_111803 = c.fn->held_()[0]; const Value H7_111804 = c.fn->held_()[1]; const Value w_111802 = c.fn->held_()[2]; return Value(f19455(c[0], s2_111803, H7_111804, w_111802)); }
// tone3 164468
Value f19483(Value q2_111977, Value a2_111978, Value L5_111953, Value lit8_111957, double hazy2_111961) { Globals& G = *now_; if (missing(a2_111978)) a2_111978 = Value(0.0); 
return ({ const Value t270911[] = {({ const Value t270912[] = {({ const Value t270913[] = {({ const Value t270914 = L5_111953; ({ const Value t270915[] = {q2_111977}; invoke(t270914, NM(193), SITE(177837), t270915, uint32_t(1)); }); }), q2_111977, Value((0.42 * num(lit8_111957)))}; call(G.mixc3_2577, undefined, t270913, uint32_t(3)); }), get(L5_111953, NM(506), SITE(177838)), ({ const Value t270916[] = {add(Value(hazy2_111961), a2_111978)}; call(G.clamp4_264, undefined, t270916, uint32_t(1)); })}; call(G.mixc3_2577, undefined, t270912, uint32_t(3)); })}; call(G.css2_2576, undefined, t270911, uint32_t(1)); });
}
Value w19483(const Call& c) { (void)c; const Value L5_111953 = c.fn->held_()[0]; const Value lit8_111957 = c.fn->held_()[1]; const double hazy2_111961 = num(c.fn->held_()[2]); return Value(f19483(c[0], c[1], L5_111953, lit8_111957, hazy2_111961)); }
// function 164650
Value w19509(const Call& c) { (void)c;     Value q2_112132 = c[0]; 
return get(q2_112132, NM(220), SITE(178047));
}
// q_ 164652
double f19513(Value v_112136) { 
return (Jround((num(v_112136) / 10.0)) * 10.0);
}
Value w19513(const Call& c) { (void)c;  return Value(f19513(c[0])); }
// of3 165159
Value w19578(const Call& c) { (void)c;     Value L5_112507 = c[0]; Value k_112508 = c[1]; 
return ({ const Value t271765 = L5_112507; ({ const Value t271766[] = {Value(function(w19579, "", 1, {k_112508}, 2))}; invoke(t271765, NM(208), SITE(178511), t271766, uint32_t(1)); }); });
}
// along 165619
Value w19605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t272013 = ({ const Value t272012 = get(self, NM(638), SITE(178815)); !truthy(t272012) ? t272012 : Value(equal(({ Value t272010; t272010 = ({ const Value t272011 = get(self, NM(81), SITE(178816)); if (t272011.none()) goto L272009; get(t272011, NM(83), SITE(178817)); }); L272009: t272010; }), TX(54))); }); !truthy(t272013) ? t272013 : Value(less(get(self, NM(442), SITE(178818)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// feel 166091
Value w19637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112758 = c[0]; Value dt_112759 = c[1]; Value pedal2_112760 = c[2]; Value brakes2_112761 = c[3]; 
double f3_112762 = Jmin(1.0, (num(dt_112759) * 7.0));
if ((({ Value t272617 = get(self, NM(1313), SITE(179429)); equal(t272617, ({ 0.0; undefined; })); }) || less(dt_112759, Value(0.5), 1))) {
{
(void)({ const Value t272618 = v_112758; set(self, NM(1313), t272618, SITE(179430)); t272618; });
(void)({ const Value t272619 = pedal2_112760; set(self, NM(4202), t272619, SITE(179431)); t272619; });
(void)({ const double t272620 = 0.0; set(self, NM(710), Value(t272620), SITE(179432)); t272620; });
return undefined;
}
}
(void)({ const Value t272621 = self; const Value t272623 = get(t272621, NM(60), SITE(179433)); const Value t272624 = add(t272623, Value((({ Value t272626 = ({ const Value t272625[] = {Value(((num(v_112758) - num(get(self, NM(1313), SITE(179434)))) / num(dt_112759))), Value((-9.0)), Value(9.0)}; call(G.clamp31_5506, undefined, t272625, uint32_t(3)); }); (num(t272626) - num(get(self, NM(60), SITE(179435)))); }) * f3_112762))); set(t272621, NM(60), t272624, SITE(179436)); t272624; });
(void)({ const Value t272627 = self; const Value t272629 = get(t272627, NM(4202), SITE(179437)); const Value t272630 = add(t272629, Value(((num(pedal2_112760) - num(get(self, NM(4202), SITE(179438)))) * f3_112762))); set(t272627, NM(4202), t272630, SITE(179439)); t272630; });
(void)({ const Value t272631 = v_112758; set(self, NM(1313), t272631, SITE(179440)); t272631; });
(void)({ const Value t272632 = (less(brakes2_112761, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(710), SITE(179441)), dt_112759)); set(self, NM(710), t272632, SITE(179442)); t272632; });
if (less(get(self, NM(710), SITE(179443)), Value(0.3), 0)) {
return undefined;
}
Value M7_112763 = get(self, NM(1424), SITE(179444)); double w_112764 = Jmin(1.0, (num(dt_112759) * 0.5)); double p_112765 = ({ Value t272633 = get(self, NM(4202), SITE(179445)); (num(t272633) - num(get(M7_112763, NM(124), SITE(179446)))); }); double a2_112766 = ({ Value t272634 = get(self, NM(60), SITE(179447)); (num(t272634) - num(get(M7_112763, NM(60), SITE(179448)))); });
(void)({ const Value t272635 = M7_112763; const Value t272637 = get(t272635, NM(124), SITE(179449)); const Value t272638 = add(t272637, Value((p_112765 * w_112764))); set(t272635, NM(124), t272638, SITE(179450)); t272638; });
(void)({ const Value t272639 = M7_112763; const Value t272641 = get(t272639, NM(60), SITE(179451)); const Value t272642 = add(t272641, Value((a2_112766 * w_112764))); set(t272639, NM(60), t272642, SITE(179452)); t272642; });
(void)({ const Value t272643 = M7_112763; const Value t272645 = get(t272643, NM(4204), SITE(179453)); const Value t272646 = add(t272645, Value((((p_112765 * p_112765) - num(get(M7_112763, NM(4204), SITE(179454)))) * w_112764))); set(t272643, NM(4204), t272646, SITE(179455)); t272646; });
(void)({ const Value t272647 = M7_112763; const Value t272649 = get(t272647, NM(2554), SITE(179456)); const Value t272650 = add(t272649, Value((((p_112765 * a2_112766) - num(get(M7_112763, NM(2554), SITE(179457)))) * w_112764))); set(t272647, NM(2554), t272650, SITE(179458)); t272650; });
Value k_112767 = ({ const Value t272651[] = {Value(({ Value t272655 = ({ Value t272653 = get(M7_112763, NM(2554), SITE(179459)); add(t272653, Value(({ double t272652 = G.LITTLE_5510; (t272652 * num(get(self, NM(3131), SITE(179460)))); }))); }); (num(t272655) / num(({ Value t272654 = get(M7_112763, NM(4204), SITE(179461)); add(t272654, Value(G.LITTLE_5510)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp31_5506, undefined, t272651, uint32_t(3)); });
(void)({ const Value t272656 = self; const Value t272658 = get(t272656, NM(3131), SITE(179462)); const Value t272659 = add(t272658, Value(({ double t272660 = (num(k_112767) - num(get(self, NM(3131), SITE(179463)))); (t272660 * Jmin(1.0, (num(dt_112759) * 4.0))); }))); set(t272656, NM(3131), t272659, SITE(179464)); t272659; });
(void)({ const Value t272664 = ({ const Value t272661[] = {Value(({ Value t272663 = get(M7_112763, NM(60), SITE(179465)); (num(t272663) - ({ Value t272662 = get(self, NM(3131), SITE(179466)); (num(t272662) * num(get(M7_112763, NM(124), SITE(179467)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp31_5506, undefined, t272661, uint32_t(3)); }); set(self, NM(4203), t272664, SITE(179468)); t272664; });
return undefined;
}
// fresh 167286
Value w19725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t274316(listed({get(self, NM(116), SITE(181037)), get(self, NM(61), SITE(181038)), get(self, NM(174), SITE(181039))})); t274316.next();) { Value q2_113265 = t274316.now();
(void)({ const double t274318 = ({ const double t274317 = 0.0; set(q2_113265, NM(129), Value(t274317), SITE(181040)); t274317; }); set(q2_113265, NM(522), Value(t274318), SITE(181041)); t274318; });
}
(void)({ const Value t274319 = Value(array()); set(self, NM(113), t274319, SITE(181042)); t274319; });
(void)({ const double t274320 = 9.0; set(self, NM(2055), Value(t274320), SITE(181043)); t274320; });
(void)({ const double t274321 = 16.0; set(self, NM(4), Value(t274321), SITE(181044)); t274321; });
(void)({ const double t274322 = 2.6; set(self, NM(435), Value(t274322), SITE(181045)); t274322; });
(void)({ const double t274328 = ({ const double t274327 = ({ const double t274326 = ({ const double t274325 = ({ const double t274324 = ({ const double t274323 = 0.0; set(self, NM(255), Value(t274323), SITE(181046)); t274323; }); set(self, NM(818), Value(t274324), SITE(181047)); t274324; }); set(self, NM(374), Value(t274325), SITE(181048)); t274325; }); set(self, NM(860), Value(t274326), SITE(181049)); t274326; }); set(self, NM(893), Value(t274327), SITE(181050)); t274327; }); set(self, NM(1315), Value(t274328), SITE(181051)); t274328; });
return undefined;
}
// slope 167696
Value w19760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113389 = c[0]; 
Value q2_113390 = get(self, NM(1000), SITE(181674)); double dt_113391 = (truthy(q2_113390) ? ({ Value t274870 = get(self, NM(507), SITE(181675)); (num(t274870) - num(get(q2_113390, NM(174), SITE(181676)))); }) : 9.0);
if ((((!truthy(q2_113390) || (dt_113391 < 0.0)) || (dt_113391 > 2.0)) || (std::fabs((num(g_113389) - num(get(q2_113390, NM(127), SITE(181677))))) > 6.0))) {
return get(({ const Value t274871 = made(SHAPE(2745), {g_113389, get(self, NM(507), SITE(181678)), g_113389, get(self, NM(507), SITE(181679))}); set(self, NM(1000), t274871, SITE(181680)); t274871; }), NM(555), SITE(181681));
}
(void)({ const Value t274872 = q2_113390; const Value t274874 = get(t274872, NM(127), SITE(181682)); const Value t274875 = add(t274874, Value(((num(g_113389) - num(get(q2_113390, NM(127), SITE(181683)))) * (1.0 - std::exp(((-dt_113391) / 0.5)))))); set(t274872, NM(127), t274875, SITE(181684)); t274875; });
(void)({ const Value t274876 = get(self, NM(507), SITE(181685)); set(q2_113390, NM(174), t274876, SITE(181686)); t274876; });
if ((({ Value t274877 = get(self, NM(507), SITE(181687)); (num(t274877) - num(get(q2_113390, NM(81), SITE(181688)))); }) > 0.5)) {
{
(void)({ const Value t274878 = get(self, NM(507), SITE(181689)); set(q2_113390, NM(81), t274878, SITE(181690)); t274878; });
if ((std::fabs(({ Value t274879 = get(q2_113390, NM(127), SITE(181691)); (num(t274879) - num(get(q2_113390, NM(555), SITE(181692)))); })) > 0.07)) {
(void)({ const Value t274880 = get(q2_113390, NM(127), SITE(181693)); set(q2_113390, NM(555), t274880, SITE(181694)); t274880; });
}
}
}
return get(q2_113390, NM(555), SITE(181695));
}
// out 167864
Value w19785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275035 = ({ Value t275033; t275033 = ({ const Value t275034 = get(self, NM(1093), SITE(181866)); if (t275034.none()) goto L275032; get(t275034, NM(1892), SITE(181867)); }); L275032: t275033; }); truthy(t275035) ? t275035 : null; });
}
// clad 167874
Value w19787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_113425 = c[0]; 
Value c2_113426 = get(({ const Value t275040[] = {i_113425}; call(G.worn_383, undefined, t275040, uint32_t(1)); }), NM(186), SITE(181876)); Value b_113427 = ({ const Value t275041[] = {i_113425}; call(G.bodyOf_127, undefined, t275041, uint32_t(1)); }); Value key7_113428 = add(b_113427, c2_113426);
if (equal(get(self, NM(4226), SITE(181877)), key7_113428)) {
return undefined;
}
(void)({ const Value t275042 = key7_113428; set(self, NM(4226), t275042, SITE(181878)); t275042; });
Value A3_113429 = element(G.ART2_708, b_113427); Value d_113430 = (truthy(get(A3_113429, NM(137), SITE(181879))) ? ({ const Value t275043[] = {b_113427, c2_113426}; call(G.dress_726, undefined, t275043, uint32_t(2)); }) : null);
(void)({ Value t275045 = G.DRIVER_2124; ({ const Value t275044 = (truthy(d_113430) ? get(d_113430, NM(204), SITE(181880)) : get(G.DRIVES_730, NM(204), SITE(181881))); set(t275045, NM(588), t275044, SITE(181882)); t275044; }); });
(void)({ Value t275047 = G.DRIVER_2124; ({ const Value t275046 = (truthy(d_113430) ? get(d_113430, NM(204), SITE(181883)) : TX(536)); set(t275047, NM(258), t275046, SITE(181884)); t275046; }); });
(void)({ Value t275049 = G.DRIVER_2124; ({ const Value t275048 = (truthy(d_113430) ? TX(4899) : TX(2)); set(t275049, NM(896), t275048, SITE(181885)); t275048; }); });
(void)({ Value t275052 = G.DRIVER_2124; ({ const Value t275051 = (truthy(d_113430) ? ({ const Value t275050 = get(d_113430, NM(297), SITE(181886)); truthy(t275050) ? t275050 : TX(314); }) : TX(2)); set(t275052, NM(160), t275051, SITE(181887)); t275051; }); });
return undefined;
}
// function 168757
Value w19875(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113722 = c.fn->held_()[0]; const Value x_113697 = c.fn->held_()[1]; const double n3_113908 = num(c.fn->held_()[2]); const double x12_113904 = num(c.fn->held_()[3]); const double y2_113905 = num(c.fn->held_()[4]); Box* X_113910 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_113906 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_113909 = num(c.fn->held_()[10]);  const Value t276959 = listOf(c[0]); Value s2_113919 = element(t276959, 0.0); Value c2_113920 = element(t276959, 3.0); Value sign4_113921 = element(t276959, 4.0); Value k_113922 = c[1]; 
(void)({ const Value t276961 = ({ const Value t276960 = c2_113920; truthy(t276960) ? t276960 : soft9_113722; }); set(x_113697, NM(27), t276961, SITE(184217)); t276961; });
if (equal(k_113922, Value(n3_113908))) {
{
(void)({ const Value t276962 = TX(9); set(x_113697, NM(31), t276962, SITE(184218)); t276962; });
(void)({ const Value t276963[] = {x_113697, s2_113919, Value(x12_113904), Value(y2_113905), Value((equal(c2_113920, get(G.C_30, NM(32), SITE(184219))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276963, uint32_t(5)); });
if (truthy(({ const Value t276964 = sign4_113921; !truthy(t276964) ? t276964 : s2_113919; }))) {
(void)({ const Value t276965[] = {Value(((x12_113904 - num(get(({ const Value t276966 = x_113697; ({ const Value t276967[] = {s2_113919}; invoke(t276966, NM(28), SITE(184220), t276967, uint32_t(1)); }); }), NM(29), SITE(184221)))) - 15.0)), Value(y2_113905)}; call(sign4_113921, undefined, t276965, uint32_t(2)); });
}
(void)({ const Value t276968 = TX(13); set(x_113697, NM(31), t276968, SITE(184222)); t276968; });
}
} else {
{
if (truthy(({ const Value t276969 = sign4_113921; !truthy(t276969) ? t276969 : s2_113919; }))) {
(void)({ const Value t276970[] = {X_113910->v, Value(y2_113905)}; call(sign4_113921, undefined, t276970, uint32_t(2)); });
}
if (truthy(({ const Value t276971 = pour_113739->v; !truthy(t276971) ? t276971 : Value(equal(s2_113919, fuel2_113740->v)); }))) {
{
(void)({ const Value t276972[] = {X_113910->v, Value(y2_113905)}; call(level2_113742->v, undefined, t276972, uint32_t(2)); });
(void)({ const Value t276973 = TX(12); set(x_113697, NM(27), t276973, SITE(184223)); t276973; });
}
}
(void)({ const Value t276974[] = {x_113697, s2_113919, ({ Value t276975 = X_113910->v; add(t276975, Value((truthy(sign4_113921) ? 15.0 : 0.0))); }), Value(y2_113905), Value((equal(c2_113920, get(G.C_30, NM(32), SITE(184224))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276974, uint32_t(5)); });
}
}
(void)(X_113910->v = ({ Value t276976 = X_113910->v; add(t276976, add(f19868(element(L5_113906->v, k_113922), x_113697), Value(gap3_113909))); }));
return undefined;
}
// key 169412
Value w19947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114193 = c[0]; 
if (equal(k_114193, TX(14252))) {
(void)({ const Value t277525 = self; invoke(t277525, NM(1059), SITE(184694), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2140), SITE(184695)), Value(0.0)) && equal(get(self, NM(1230), SITE(184696)), TX(14823))) && (equal(k_114193, TX(14824)) || equal(k_114193, TX(14825))))) {
(void)({ const Value t277526 = self; ({ const Value t277527[] = {Value((equal(k_114193, TX(14824)) ? (-1.0) : 1.0))}; invoke(t277526, NM(2624), SITE(184697), t277527, uint32_t(1)); }); });
} else {
if ((equal(k_114193, TX(14826)) || equal(k_114193, TX(14827)))) {
(void)({ const Value t277528 = self; ({ const Value t277529[] = {Value(1.0)}; invoke(t277528, NM(610), SITE(184698), t277529, uint32_t(1)); }); });
} else {
if ((equal(k_114193, TX(14828)) || equal(k_114193, TX(14829)))) {
(void)({ const Value t277530 = self; ({ const Value t277531[] = {Value((-1.0))}; invoke(t277530, NM(610), SITE(184699), t277531, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// gauge 169709
Value w19967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114328 = c[0]; Value cx_114329 = c[1]; Value cy_114330 = c[2]; Value R6_114331 = c[3]; Value turn8_114332 = c[4]; Value flat12_114333 = c[5]; 
bool live3_114335 = equal(get(self, NM(1230), SITE(185049)), TX(5130)); bool out10_114336 = (std::fabs(num(turn8_114332)) > G.MARK2_5602); double side8_114337 = Jsign(num(turn8_114332)); double T6_114338 = 45.0;
(void)({ const Value t277884 = x_114328; invoke(t277884, NM(35), SITE(185050), nullptr, uint32_t(0)); });
(void)({ const Value t277885 = x_114328; ({ const Value t277886[] = {cx_114329, cy_114330}; invoke(t277885, NM(187), SITE(185051), t277886, uint32_t(2)); }); });
(void)({ const Value t277887 = TX(225); set(x_114328, NM(325), t277887, SITE(185052)); t277887; });
(void)({ const Value t277888 = TX(14855); set(x_114328, NM(27), t277888, SITE(185053)); t277888; });
(void)({ const Value t277889 = x_114328; invoke(t277889, NM(119), SITE(185054), nullptr, uint32_t(0)); });
(void)({ const Value t277890 = x_114328; ({ const Value t277891[] = {Value(0.0), Value(0.0), Value((num(R6_114331) * 1.02)), Value(0.0), Value(G.TAU69_5596)}; invoke(t277890, NM(275), SITE(185055), t277891, uint32_t(5)); }); });
(void)({ const Value t277892 = x_114328; invoke(t277892, NM(204), SITE(185056), nullptr, uint32_t(0)); });
(void)({ const double t277893 = (num(R6_114331) * 0.085); set(x_114328, NM(290), Value(t277893), SITE(185057)); t277893; });
(void)({ const Value t277894 = TX(14856); set(x_114328, NM(289), t277894, SITE(185058)); t277894; });
(void)({ const Value t277895 = x_114328; invoke(t277895, NM(119), SITE(185059), nullptr, uint32_t(0)); });
(void)({ const Value t277896 = x_114328; ({ const Value t277897[] = {Value(0.0), Value(0.0), R6_114331, Value(f19968((-T6_114338))), Value(f19968(T6_114338))}; invoke(t277896, NM(275), SITE(185060), t277897, uint32_t(5)); }); });
(void)({ const Value t277898 = x_114328; invoke(t277898, NM(291), SITE(185061), nullptr, uint32_t(0)); });
for (Walk t277899(listed({Value((-1.0)), Value(1.0)})); t277899.next();) { Value s2_114350 = t277899.now();
{
(void)({ const Value t277900 = ((out10_114336 && equal(Value(side8_114337), s2_114350)) ? TX(1940) : TX(14857)); set(x_114328, NM(289), t277900, SITE(185062)); t277900; });
(void)({ const Value t277901 = x_114328; invoke(t277901, NM(119), SITE(185063), nullptr, uint32_t(0)); });
(void)({ const Value t277902 = x_114328; ({ const Value t277903[] = {Value(0.0), Value(0.0), R6_114331, Value(f19968((less(s2_114350, Value(0.0), 0) ? (-T6_114338) : (G.MARK2_5602 + 3.0)))), Value(f19968((less(s2_114350, Value(0.0), 0) ? ((-G.MARK2_5602) - 3.0) : T6_114338)))}; invoke(t277902, NM(275), SITE(185064), t277903, uint32_t(5)); }); });
(void)({ const Value t277904 = x_114328; invoke(t277904, NM(291), SITE(185065), nullptr, uint32_t(0)); });
double e_114351 = f19968((num(s2_114350) * (T6_114338 + 13.0))); double px3_114352 = (std::cos(e_114351) * num(R6_114331)); double py2_114353 = (std::sin(e_114351) * num(R6_114331)); double u_114354 = (num(R6_114331) * 0.11);
(void)({ const Value t277905 = x_114328; invoke(t277905, NM(35), SITE(185066), nullptr, uint32_t(0)); });
(void)({ const Value t277906 = x_114328; ({ const Value t277907[] = {Value(px3_114352), Value(py2_114353)}; invoke(t277906, NM(187), SITE(185067), t277907, uint32_t(2)); }); });
(void)({ const Value t277908 = x_114328; ({ const Value t277909[] = {Value((e_114351 + (less(s2_114350, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t277908, NM(279), SITE(185068), t277909, uint32_t(1)); }); });
(void)({ const Value t277910 = ((out10_114336 && equal(Value(side8_114337), s2_114350)) ? TX(438) : TX(2925)); set(x_114328, NM(289), t277910, SITE(185069)); t277910; });
(void)({ const double t277911 = (num(R6_114331) * 0.05); set(x_114328, NM(290), Value(t277911), SITE(185070)); t277911; });
(void)({ const Value t277912 = TX(225); set(x_114328, NM(303), t277912, SITE(185071)); t277912; });
(void)({ const Value t277913 = x_114328; invoke(t277913, NM(119), SITE(185072), nullptr, uint32_t(0)); });
(void)({ const Value t277914 = x_114328; ({ const Value t277915[] = {Value(((-u_114354) * 0.5)), Value((-u_114354))}; invoke(t277914, NM(326), SITE(185073), t277915, uint32_t(2)); }); });
(void)({ const Value t277916 = x_114328; ({ const Value t277917[] = {Value((u_114354 * 0.5)), Value(0.0)}; invoke(t277916, NM(276), SITE(185074), t277917, uint32_t(2)); }); });
(void)({ const Value t277918 = x_114328; ({ const Value t277919[] = {Value(((-u_114354) * 0.5)), Value(u_114354)}; invoke(t277918, NM(276), SITE(185075), t277919, uint32_t(2)); }); });
(void)({ const Value t277920 = x_114328; invoke(t277920, NM(291), SITE(185076), nullptr, uint32_t(0)); });
(void)({ const Value t277921 = x_114328; invoke(t277921, NM(40), SITE(185077), nullptr, uint32_t(0)); });
}
}
Value a2_114339 = ({ const Value t277922[] = {turn8_114332, Value((-T6_114338)), Value(T6_114338)}; call(G.clamp38_5597, undefined, t277922, uint32_t(3)); });
(void)({ const Value t277923 = x_114328; invoke(t277923, NM(35), SITE(185078), nullptr, uint32_t(0)); });
(void)({ const Value t277924 = x_114328; ({ const Value t277925[] = {Value(((num(a2_114339) * M_PI) / 180.0))}; invoke(t277924, NM(279), SITE(185079), t277925, uint32_t(1)); }); });
(void)({ const Value t277926 = (out10_114336 ? TX(309) : (live3_114335 ? TX(6169) : TX(438))); set(x_114328, NM(27), t277926, SITE(185080)); t277926; });
(void)({ const Value t277927 = x_114328; invoke(t277927, NM(119), SITE(185081), nullptr, uint32_t(0)); });
(void)({ const Value t277928 = x_114328; ({ const Value t277929[] = {Value(0.0), Value(((-num(R6_114331)) * 0.95))}; invoke(t277928, NM(326), SITE(185082), t277929, uint32_t(2)); }); });
(void)({ const Value t277930 = x_114328; ({ const Value t277931[] = {Value(((-num(R6_114331)) * 0.075)), Value(((-num(R6_114331)) * 0.8))}; invoke(t277930, NM(276), SITE(185083), t277931, uint32_t(2)); }); });
(void)({ const Value t277932 = x_114328; ({ const Value t277933[] = {Value((num(R6_114331) * 0.075)), Value(((-num(R6_114331)) * 0.8))}; invoke(t277932, NM(276), SITE(185084), t277933, uint32_t(2)); }); });
(void)({ const Value t277934 = x_114328; invoke(t277934, NM(204), SITE(185085), nullptr, uint32_t(0)); });
double pw_114340 = (num(R6_114331) * 0.62); double ph_114341 = (num(R6_114331) * 1.26); const Value t277935 = listOf((truthy(flat12_114333) ? listed({Value(ph_114341), Value(pw_114340)}) : listed({Value(pw_114340), Value(ph_114341)}))); Value a0_114342 = element(t277935, 0.0); Value b0_114343 = element(t277935, 1.0); double r4_114344 = (num(R6_114331) * 0.11);
(void)({ const Value t277936 = TX(14858); set(x_114328, NM(27), t277936, SITE(185086)); t277936; });
(void)({ const Value t277937 = TX(438); set(x_114328, NM(289), t277937, SITE(185087)); t277937; });
(void)({ const double t277938 = (num(R6_114331) * 0.035); set(x_114328, NM(290), Value(t277938), SITE(185088)); t277938; });
(void)({ const Value t277939 = x_114328; invoke(t277939, NM(119), SITE(185089), nullptr, uint32_t(0)); });
(void)({ const Value t277940 = x_114328; ({ const Value t277941[] = {Value(((-num(a0_114342)) / 2.0)), Value(((-num(b0_114343)) / 2.0)), a0_114342, b0_114343, Value(r4_114344)}; invoke(t277940, NM(1634), SITE(185090), t277941, uint32_t(5)); }); });
(void)({ const Value t277942 = x_114328; invoke(t277942, NM(204), SITE(185091), nullptr, uint32_t(0)); });
(void)({ const Value t277943 = x_114328; invoke(t277943, NM(291), SITE(185092), nullptr, uint32_t(0)); });
(void)({ const Value t277944 = TX(438); set(x_114328, NM(27), t277944, SITE(185093)); t277944; });
(void)({ const Value t277945 = x_114328; invoke(t277945, NM(119), SITE(185094), nullptr, uint32_t(0)); });
if (truthy(flat12_114333)) { (void)({ const Value t277946 = x_114328; ({ const Value t277947[] = {Value(({ double t277948 = ((-num(a0_114342)) / 2.0); (t277948 + (num(R6_114331) * 0.07)); })), Value(((-num(R6_114331)) * 0.1)), Value((num(R6_114331) * 0.055)), Value((num(R6_114331) * 0.2)), Value((num(R6_114331) * 0.027))}; invoke(t277946, NM(1634), SITE(185095), t277947, uint32_t(5)); }); });
 } else { (void)({ const Value t277949 = x_114328; ({ const Value t277950[] = {Value(((-num(R6_114331)) * 0.1)), Value(({ double t277951 = ((-num(b0_114343)) / 2.0); (t277951 + (num(R6_114331) * 0.07)); })), Value((num(R6_114331) * 0.2)), Value((num(R6_114331) * 0.055)), Value((num(R6_114331) * 0.027))}; invoke(t277949, NM(1634), SITE(185096), t277950, uint32_t(5)); }); });
 }
(void)({ const Value t277952 = x_114328; invoke(t277952, NM(204), SITE(185097), nullptr, uint32_t(0)); });
(void)({ const Value t277953 = TX(411); set(x_114328, NM(27), t277953, SITE(185098)); t277953; });
(void)({ const Value t277954 = x_114328; invoke(t277954, NM(119), SITE(185099), nullptr, uint32_t(0)); });
double rw_114345 = (truthy(flat12_114333) ? (num(R6_114331) * 0.46) : (num(R6_114331) * 0.26)); double t0_114346 = ((-num(b0_114343)) * 0.1); double t1_114347 = (num(b0_114343) * 0.42);
(void)({ const Value t277955 = x_114328; ({ const Value t277956[] = {Value(((-num(R6_114331)) * 0.03)), Value(t0_114346)}; invoke(t277955, NM(326), SITE(185100), t277956, uint32_t(2)); }); });
(void)({ const Value t277957 = x_114328; ({ const Value t277958[] = {Value((num(R6_114331) * 0.03)), Value(t0_114346)}; invoke(t277957, NM(276), SITE(185101), t277958, uint32_t(2)); }); });
(void)({ const Value t277959 = x_114328; ({ const Value t277960[] = {Value(rw_114345), Value(t1_114347)}; invoke(t277959, NM(276), SITE(185102), t277960, uint32_t(2)); }); });
(void)({ const Value t277961 = x_114328; ({ const Value t277962[] = {Value((-rw_114345)), Value(t1_114347)}; invoke(t277961, NM(276), SITE(185103), t277962, uint32_t(2)); }); });
(void)({ const Value t277963 = x_114328; invoke(t277963, NM(204), SITE(185104), nullptr, uint32_t(0)); });
(void)({ const Value t277964 = TX(14859); set(x_114328, NM(27), t277964, SITE(185105)); t277964; });
double q2_114348 = ((num(({ const Value t277965[] = {Value((num(get(self, NM(7), SITE(185106))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp38_5597, undefined, t277965, uint32_t(3)); })) * rw_114345) * 0.5);
(void)({ const Value t277966 = x_114328; invoke(t277966, NM(119), SITE(185107), nullptr, uint32_t(0)); });
(void)({ const Value t277967 = x_114328; ({ const Value t277968[] = {Value((q2_114348 - (num(R6_114331) * 0.085))), Value((t1_114347 - (num(R6_114331) * 0.2))), Value((num(R6_114331) * 0.17)), Value((num(R6_114331) * 0.12)), Value((num(R6_114331) * 0.03))}; invoke(t277967, NM(1634), SITE(185108), t277968, uint32_t(5)); }); });
(void)({ const Value t277969 = x_114328; invoke(t277969, NM(204), SITE(185109), nullptr, uint32_t(0)); });
(void)({ const Value t277970 = x_114328; invoke(t277970, NM(40), SITE(185110), nullptr, uint32_t(0)); });
(void)({ const Value t277971 = x_114328; invoke(t277971, NM(40), SITE(185111), nullptr, uint32_t(0)); });
return undefined;
}
// function 169827
Value w19975(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114379 = c.fn->held_()[0]; const Value c2_114382 = c.fn->held_()[1];  Value a2_114383 = c[0]; 
return ({ const Value t278018 = ({ const Value t278011 = G.LONG11_5617; ({ const Value t278012[] = {a2_114383}; invoke(t278011, NM(84), SITE(185129), t278012, uint32_t(1)); }); }); !truthy(t278018) ? t278018 : ({ const Value t278014 = ({ const Value t278013[] = {element(m3_114379, a2_114383)}; call(G.codes_5615, undefined, t278013, uint32_t(1)); }); ({ const Value t278015[] = {({ const Value t278016 = c2_114382; ({ const Value t278017[] = {Value(0.0), Value((-1.0))}; invoke(t278016, NM(74), SITE(185130), t278017, uint32_t(2)); }); })}; invoke(t278014, NM(443), SITE(185131), t278015, uint32_t(1)); }); }); });
}
// can 170139
Value w20019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3871), SITE(185485)))) {
return ({ const Value t278414 = ({ Value t278412; t278412 = ({ const Value t278413 = get(global(NM(421), SITE(185486)), NM(4312), SITE(185487)); if (t278413.none()) goto L278411; get(t278413, NM(4311), SITE(185488)); }); L278411: t278412; }); !t278414.none() ? t278414 : null; });
}
Value p_114491 = ({ const Value t278415 = get(self, NM(980), SITE(185489)); invoke(t278415, NM(208), SITE(185490), nullptr, uint32_t(0)); });
return (truthy(p_114491) ? Value(!!truthy(({ Value t278417; t278417 = ({ const Value t278418 = get(p_114491, NM(4307), SITE(185491)); if (t278418.none()) goto L278416; get(t278418, NM(4308), SITE(185492)); }); L278416: t278417; }))) : null);
}
// lasting 170165
Value w20023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114497 = c[0]; Value dt_114498 = c[1]; Value road7_114499 = c[2]; 
Box* s2_114500 = box(Value(0.0)); Box* w_114501 = box(Value(0.0));
double v_114503 = std::fabs(num(({ const Value t278442 = get(t_114497, NM(1992), SITE(185512)); truthy(t278442) ? t278442 : Value(0.0); }))); Value beat3_114504 = Value(function(w20025, "beat3", 1, {self}, 2));
if ((less(get(t_114497, NM(2629), SITE(185513)), Value(0.0), 1) && !less(get(t_114497, NM(2543), SITE(185514)), Value(0.0), 1))) {
(void)f20024((truthy(({ const Value t278443[] = {Value(5.0)}; call(beat3_114504, undefined, t278443, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_114500, w_114501);
}
double slip3_114505 = std::fabs(num(({ const Value t278444 = get(t_114497, NM(2222), SITE(185515)); truthy(t278444) ? t278444 : Value(0.0); })));
if ((((slip3_114505 > 0.12) && (std::fabs(num(({ const Value t278445 = get(t_114497, NM(2788), SITE(185516)); truthy(t278445) ? t278445 : Value(0.0); }))) > (v_114503 + 4.0))) && less(get(t_114497, NM(2876), SITE(185517)), Value(0.1), 1))) {
(void)({ double t278448 = (0.1 + (0.22 * num(({ const Value t278446[] = {Value(slip3_114505)}; call(G.clamp40_5629, undefined, t278446, uint32_t(1)); })))); f20024(t278448, (0.22 + (0.5 * num(({ const Value t278447[] = {Value(slip3_114505)}; call(G.clamp40_5629, undefined, t278447, uint32_t(1)); })))), s2_114500, w_114501); });
}
if (less(get(t_114497, NM(1803), SITE(185518)), Value(0.0), 1)) {
(void)({ double t278451 = (truthy(({ const Value t278449[] = {Value(12.0)}; call(beat3_114504, undefined, t278449, uint32_t(1)); })) ? 0.42 : 0.08); f20024(t278451, (truthy(({ const Value t278450[] = {Value(12.0)}; call(beat3_114504, undefined, t278450, uint32_t(1)); })) ? 0.5 : 0.1), s2_114500, w_114501); });
} else {
if ((less(get(t_114497, NM(1193), SITE(185519)), Value(0.0), 1) && (v_114503 > 5.0))) {
(void)f20024(0.38, 0.3, s2_114500, w_114501);
}
}
{
double c2_114509 = (1.0 - num(({ const Value t278452 = get(t_114497, NM(2152), SITE(185520)); !t278452.none() ? t278452 : Value(1.0); }))); Value x_114510 = ({ const Value t278453[] = {Value((c2_114509 * 1.15))}; call(G.clamp40_5629, undefined, t278453, uint32_t(1)); }); double grip2_114511 = Jpow((1.0 - ({ double t278454 = (num(x_114510) * num(x_114510)); (t278454 * (3.0 - (2.0 * num(x_114510)))); })), 1.5); bool half6_114512 = (((less(get(t_114497, NM(2543), SITE(185521)), Value(0.0), 1) && !equal(({ const Value t278455 = get(t_114497, NM(38), SITE(185522)); truthy(t278455) ? t278455 : Value(0.0); }), Value(0.0))) && (c2_114509 > 0.3)) && (c2_114509 < 0.8));
if (truthy(({ const Value t278457 = ({ const bool t278456 = half6_114512; !t278456 ? Value(t278456) : get(self, NM(710), SITE(185523)); }); !truthy(t278457) ? t278457 : Value((grip2_114511 > 0.03)); }))) {
{
(void)({ const bool t278458 = false; set(self, NM(710), Value(t278458), SITE(185524)); t278458; });
(void)({ const Value t278459 = self; ({ const Value t278460[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t278459, NM(1080), SITE(185525), t278460, uint32_t(3)); }); });
}
}
if ((c2_114509 > 0.8)) {
(void)({ const bool t278461 = true; set(self, NM(710), Value(t278461), SITE(185526)); t278461; });
}
if ((half6_114512 && (less(get(t_114497, NM(4313), SITE(185527)), Value(0.0), 1) || (v_114503 < 8.0)))) {
{
double r4_114513 = (0.75 + (0.25 * std::sin((num(get(self, NM(807), SITE(185528))) * 73.0))));
(void)f20024((0.05 * r4_114513), ((0.1 + (0.22 * num(({ const Value t278462[] = {Value((grip2_114511 * 3.0))}; call(G.clamp40_5629, undefined, t278462, uint32_t(1)); })))) * r4_114513), s2_114500, w_114501);
}
}
}
if ((less(get(t_114497, NM(2007), SITE(185529)), Value(0.0), 1) && less(get(t_114497, NM(2543), SITE(185530)), Value(0.0), 1))) {
(void)f20024(0.1, (truthy(({ const Value t278463[] = {Value(14.0)}; call(beat3_114504, undefined, t278463, uint32_t(1)); })) ? 0.42 : 0.1), s2_114500, w_114501);
}
if ((less(get(t_114497, NM(2260), SITE(185531)), Value(0.0), 1) && (v_114503 > 4.0))) {
{
Value f3_114514 = ({ const Value t278464[] = {Value((v_114503 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp40_5629, undefined, t278464, uint32_t(3)); });
(void)f20024((truthy(({ const Value t278465[] = {f3_114514}; call(beat3_114504, undefined, t278465, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_114500, w_114501);
}
}
if (truthy(road7_114499)) {
{
double q2_114515 = ({ Value t278469 = ({ const Value t278466[] = {({ const Value t278467 = get(road7_114499, NM(2450), SITE(185532)); truthy(t278467) ? t278467 : Value(0.0); })}; call(G.clamp40_5629, undefined, t278466, uint32_t(1)); }); (num(t278469) * num(({ const Value t278468[] = {Value((v_114503 / 35.0))}; call(G.clamp40_5629, undefined, t278468, uint32_t(1)); }))); });
if ((q2_114515 > 0.04)) {
{
double r4_114516 = (0.7 + ({ double t278470 = (0.3 * std::sin((num(get(self, NM(807), SITE(185533))) * 41.0))); (t278470 * std::sin((num(get(self, NM(807), SITE(185534))) * 27.3))); }));
(void)f20024(((0.42 * q2_114515) * r4_114516), ((0.3 * q2_114515) * r4_114516), s2_114500, w_114501);
}
}
if (truthy(({ const Value t278472 = ({ const Value t278471 = get(road7_114499, NM(520), SITE(185535)); !truthy(t278471) ? t278471 : Value((v_114503 > 15.0)); }); !truthy(t278472) ? t278472 : Value((v_114503 < 150.0)); }))) {
(void)({ const Value t278473 = self; ({ const Value t278474[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t278473, NM(1080), SITE(185536), t278474, uint32_t(3)); }); });
}
if (less(({ Value t278476; t278476 = ({ const Value t278477 = get(road7_114499, NM(3196), SITE(185537)); if (t278477.none()) goto L278475; get(t278477, NM(1315), SITE(185538)); }); L278475: t278476; }), Value(0.0), 1)) {
{
Value k_114517 = get(get(road7_114499, NM(3196), SITE(185539)), NM(1315), SITE(185540));
(void)({ const Value t278478 = self; ({ const Value t278479[] = {Value(55.0), k_114517, Value((0.8 * num(k_114517)))}; invoke(t278478, NM(1080), SITE(185541), t278479, uint32_t(3)); }); });
(void)({ const double t278480 = 0.0; set(get(road7_114499, NM(3196), SITE(185542)), NM(1315), Value(t278480), SITE(185543)); t278480; });
}
}
if (less(get(road7_114499, NM(1852), SITE(185544)), Value(0.0), 1)) {
{
(void)({ const Value t278481 = self; ({ const Value t278482[] = {Value((70.0 + (90.0 * num(get(road7_114499, NM(1852), SITE(185545)))))), Value((0.35 + (0.5 * num(get(road7_114499, NM(1852), SITE(185546)))))), Value((0.3 + (0.4 * num(get(road7_114499, NM(1852), SITE(185547))))))}; invoke(t278481, NM(1080), SITE(185548), t278482, uint32_t(3)); }); });
(void)({ const Value t278483 = self; ({ const Value t278484[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_114499, NM(1852), SITE(185549)))))), Value(0.1), Value(210.0)}; invoke(t278483, NM(1080), SITE(185550), t278484, uint32_t(4)); }); });
(void)({ const double t278485 = 0.0; set(road7_114499, NM(1852), Value(t278485), SITE(185551)); t278485; });
}
}
}
}
return listed({s2_114500->v, w_114501->v});
}
// rnd 170461
Value w20040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t278716[] = {get(self, NM(516), SITE(185710)), Value(771.0), Value(({ const Value t278717 = self; const Value t278719 = get(t278717, NM(126), SITE(185711)); const double t278720 = (num(t278719) + 1.0); set(t278717, NM(126), Value(t278720), SITE(185712)); t278720; }))}; call(G.hash_268, undefined, t278716, uint32_t(3)); });
}
// rgb10 170902
Value w20061(const Call& c) { (void)c;     Value c2_114739 = c[0]; 
Value n3_114740 = ({ const Value t279240[] = {({ const Value t279241 = c2_114739; ({ const Value t279242[] = {Value(1.0)}; invoke(t279241, NM(74), SITE(186334), t279242, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(186333)), undefined, t279240, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114740)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114740)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114740)) & i32(255.0)))});
}
// function 170997
Value w20077(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114780 = c[0]; Value b_114781 = c[1]; Value u_114782 = c[2]; Value side8_114783 = c[3]; Value fresh5_114784 = c[4]; 
return ({ const Value t279413 = self; ({ const Value t279414[] = {a2_114780, b_114781, u_114782, side8_114783, fresh5_114784}; invoke(t279413, NM(2226), SITE(186521), t279414, uint32_t(5)); }); });
}
// pull 171272
Value w20089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_114867 = c[0]; 
double t_114868 = 0.0;
{ double i_114869 = 0.0;
for (; ({ double t279760 = i_114869; less(Value(t279760), get(self, NM(126), SITE(186942)), 0); }); (i_114869 = (i_114869 + 1.0))) {
{
Value b_114870 = ({ Value t279761 = get(self, NM(292), SITE(186943)); element(t279761, i_114869); });
if (equal(b_114870, m3_114867)) {
continue;
}
double g_114871 = ({ double t279764 = ({ Value t279762 = get(b_114870, NM(103), SITE(186944)); (num(t279762) - num(get(m3_114867, NM(103), SITE(186945)))); }); (t279764 - (num(({ Value t279763 = get(b_114870, NM(85), SITE(186946)); add(t279763, get(m3_114867, NM(85), SITE(186947))); })) / 2.0)); }); double d_114872 = std::fabs(({ Value t279765 = get(b_114870, NM(8), SITE(186948)); (num(t279765) - num(get(m3_114867, NM(8), SITE(186949)))); }));
if ((((g_114871 > 0.0) && (g_114871 < 60.0)) && (d_114872 < 1.6))) {
(void)(t_114868 = ({ double t279772 = t_114868; Jmax(t279772, (({ double t279771 = ({ double t279769 = ({ double t279767 = (less(get(b_114870, NM(2011), SITE(186950)), Value(6000.0), 1) ? 0.42 : 0.3); (t279767 * num(({ const Value t279766[] = {Value((1.6 - d_114872))}; call(G.clamp4_264, undefined, t279766, uint32_t(1)); }))); }); (t279769 * Jmin(1.0, (({ Value t279768 = get(b_114870, NM(4), SITE(186951)); (num(t279768) * num(get(b_114870, NM(85), SITE(186952)))); }) / 7.5))); }); (t279771 * num(({ const Value t279770[] = {Value((num(get(b_114870, NM(296), SITE(186953))) / 30.0))}; call(G.clamp4_264, undefined, t279770, uint32_t(1)); }))); }) * (1.0 - (g_114871 / 62.0)))); }));
}
}
} }
(void)({ const Value t279773 = m3_114867; const Value t279775 = get(t279773, NM(2270), SITE(186954)); const Value t279776 = add(t279775, Value((({ double t279777 = t_114868; (t279777 - num(get(m3_114867, NM(2270), SITE(186955)))); }) * 0.08))); set(t279773, NM(2270), t279776, SITE(186956)); t279776; });
return undefined;
}
// with 172075
Value w20152(const Call& c) { (void)c;      
return made(SHAPE(2802), {TX(15062)});
}
// then 172330
Value w20230(const Call& c) { (void)c;     Value x_115041 = c[0]; Value k_115042 = c[1]; 
return (equal(k_115042, TX(14030)) ? listed({listed({TX(2650), TX(15395), TX(117)})}) : listed({listed({TX(2650), TX(15396), TX(15397)})}));
}
// then 172616
Value w20310(const Call& c) { (void)c;     Value x_115118 = c[0]; Value k_115119 = c[1]; 
return (equal(k_115119, TX(2329)) ? listed({listed({TX(2), TX(15686)}), listed({TX(248), TX(15687)}), listed({TX(2), TX(15688)})}) : listed({listed({TX(2), TX(15689)})}));
}
// function 173787
Value w20515(const Call& c) { (void)c;     Value x_115437 = c[0]; Value y_115438 = c[1]; 
return Value((num(y_115438) - num(x_115437)));
}
// jobsNow 173888
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115491 = c[0]; 
Value j_115492 = (truthy(({ const Value t280591[] = {s2_115491, Value(Jmin(0.75, ({ double t280593 = (0.36 + (num(get(s2_115491, NM(91), SITE(187841))) / 400.0)); (t280593 + (0.03 * num(({ const Value t280592 = get(s2_115491, NM(2326), SITE(187842)); truthy(t280592) ? t280592 : Value(0.0); })))); })))}; call(G.hit_5745, undefined, t280591, uint32_t(2)); })) ? f5797(s2_115491, undefined) : null);
return (truthy(j_115492) ? listed({j_115492}) : Value(array()));
}
// useLands 174110
Value w20571(const Call& c) { Globals& G = *now_; (void)c;     Value l_115518 = c[0]; Value now4_115519 = c[1]; 
Value k_115520 = ({ const Value t280649 = ({ Arr* t280644 = array(1); spread(t280644, ({ const Value t280645[] = {({ const Value t280647 = ({ const Value t280646 = l_115518; truthy(t280646) ? t280646 : Value(array()); }); ({ const Value t280648[] = {G.landOf3_5885}; invoke(t280647, NM(16), SITE(187902), t280648, uint32_t(1)); }); })}; construct(global(NM(306), SITE(187903)), t280645, uint32_t(1)); })); Value{t280644}; }); ({ const Value t280650[] = {Value(function(w20572, "", 1, {}, 2))}; invoke(t280649, NM(70), SITE(187904), t280650, uint32_t(1)); }); });
if (truthy(lengthOf(k_115520, SITE(187905)))) {
(void)(G.lands2_5909 = k_115520);
}
(void)(G.here_5910 = ({ const Value t280651[] = {now4_115519}; call(G.landOf3_5885, undefined, t280651, uint32_t(1)); }));
return undefined;
}
// text 174265
Value w20595(const Call& c) { (void)c;      
return TX(15960);
}
// title 174267
Value w20600(const Call& c) { (void)c;      
return TX(15963);
}
// stop 174393
Value w20668(const Call& c) { (void)c;     Value why_115605 = c[0]; 
throw Thrown{({ const Value t280781[] = {why_115605}; construct(global(NM(1619), SITE(188018)), t280781, uint32_t(1)); })};
}
// fits 175206
Value w20772(const Call& c) { Globals& G = *now_; (void)c;     Value i_115896 = c[0]; 
return Value(equal(get(element(G.CARS6_5749, i_115896), NM(83), SITE(188924)), TX(2744)));
}
// function 176537
Value w20959(const Call& c) { (void)c;   const Value c2_116268 = c.fn->held_()[0]; const Value now4_116269 = c.fn->held_()[1]; const Value s2_116266 = c.fn->held_()[2];  Value p_116277 = c[0]; 
return ({ Value t283428 = get(p_116277, NM(186), SITE(190374)); f20956(t283428, get(p_116277, NM(126), SITE(190375)), c2_116268, now4_116269, s2_116266); });
}
// swing2 178183
Value w21196(const Call& c) { (void)c;     Value t_116847 = c[0]; Value from4_116848 = c[1]; 
return Value((-std::cos(((num(t_116847) - num(from4_116848)) * 9.0))));
}
// blow2 178199
Value w21200(const Call& c) { (void)c;     Value t_116861 = c[0]; Value hits2_116862 = c[1]; Value a2_116863 = c[2]; 
return Value((num(a2_116863) * num(({ const Value t285074 = global(NM(14), SITE(192260)); ({ Arr* t285075 = array(2); t285075->push(Value(1.0)); spread(t285075, ({ const Value t285076 = hits2_116862; ({ const Value t285077[] = {Value(function(w21201, "", 1, {t_116861}, 2))}; invoke(t285076, NM(16), SITE(192261), t285077, uint32_t(1)); }); })); const Value t285075r = invoke(t285074, NM(134), SITE(192262), t285075->a, uint32_t(t285075->n)); keep(t285075); t285075r; }); }))));
}
// function 179326
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117235 = c[0]; 
const Value t285940 = c2_117235; needObject(t285940); Value P15_117236 = get(t285940, NM(887), SITE(192873)); Value w_117237 = ({ const Value t285941[] = {TX(3160), get(P15_117236, NM(690), SITE(192874))}; construct(G.Way2_6065, t285941, uint32_t(2)); }); Value x_117238 = add(get(P15_117236, NM(61), SITE(192875)), Value(0.02));
(void)({ const Value t285946 = ({ const Value t285944 = ({ const Value t285942 = w_117237; ({ const Value t285943[] = {x_117238, Value(1.0)}; invoke(t285942, NM(1136), SITE(192876), t285943, uint32_t(2)); }); }); ({ const Value t285945[] = {Value(1.0)}; invoke(t285944, NM(169), SITE(192877), t285945, uint32_t(1)); }); }); ({ const Value t285947[] = {TX(4392), Value(1.2), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t285946, NM(1140), SITE(192878), t285947, uint32_t(3)); }); });
Value t0_117239 = get(w_117237, NM(174), SITE(192879));
(void)({ const Value t285958 = ({ const Value t285956 = ({ const Value t285954 = ({ const Value t285952 = ({ const Value t285950 = ({ const Value t285948 = w_117237; ({ const Value t285949[] = {TX(807), Value(2.4)}; invoke(t285948, NM(1140), SITE(192880), t285949, uint32_t(2)); }); }); ({ const Value t285951[] = {TX(1124), Value(2.4), made(SHAPE(185), {TX(1077), TX(4383)})}; invoke(t285950, NM(1140), SITE(192881), t285951, uint32_t(3)); }); }); ({ const Value t285953[] = {get(P15_117236, NM(690), SITE(192882)), Value(0.95), made(SHAPE(185), {TX(1077), TX(4383)})}; invoke(t285952, NM(1136), SITE(192883), t285953, uint32_t(3)); }); }); ({ const Value t285955[] = {Value(1.0)}; invoke(t285954, NM(169), SITE(192884), t285955, uint32_t(1)); }); }); ({ const Value t285957[] = {TX(1212), Value(1.0)}; invoke(t285956, NM(1140), SITE(192885), t285957, uint32_t(2)); }); }); invoke(t285958, NM(101), SITE(192886), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117237, NM(174), SITE(192887)), listed({listed({add(t0_117239, Value(2.6)), TX(3160), TX(16930)})}), listed({listed({t0_117239, TX(1660), Value(3.0), Value(0.8), add(t0_117239, Value(2.4))})}), Value(function(w21362, "at", 1, {w_117237, t0_117239, x_117238}, 2))});
}
// function 180680
Value w21558(const Call& c) { (void)c;   const double u_117606 = num(c.fn->held_()[0]);  Value p_117609 = c[0]; 
return ({ const Value t287072 = p_117609; ({ const Value t287073[] = {Value(0.0), Value(0.0), Value(function(w21559, "", 1, {Value(u_117606)}, 2))}; invoke(t287072, NM(638), SITE(193702), t287073, uint32_t(3)); }); });
}
// at 180887
Value w21589(const Call& c) { (void)c;   const Value g_117684 = c.fn->held_()[0]; const Value h4_117685 = c.fn->held_()[1]; const Value t1_117688 = c.fn->held_()[2];  Value t_117689 = c[0]; 
Value m3_117690 = ({ const Value t287299 = g_117684; ({ const Value t287300[] = {t_117689}; invoke(t287299, NM(81), SITE(193892), t287300, uint32_t(1)); }); });
return made(SHAPE(2959), {({ const Value t287301 = h4_117685; ({ const Value t287302[] = {t_117689}; invoke(t287301, NM(81), SITE(193893), t287302, uint32_t(1)); }); }), listed({m3_117690}), (truthy(({ const bool t287303 = less(t_117689, t1_117688, 3); !t287303 ? Value(t287303) : m3_117690; })) ? listed({Value(function(w21590, "", 1, {m3_117690}, 2))}) : Value(array()))});
}
// function 180987
Value w21623(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 181328
Value w21674(const Call& c) { (void)c;     Value i_117882 = c[0]; Value wide4_117883 = c[1]; Value G23_117884 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), get(G23_117884, NM(186), SITE(194283)), Value((num(get(G23_117884, NM(394), SITE(194284))) - 0.3)), add(get(G23_117884, NM(166), SITE(194285)), Value(0.3)), add(get(G23_117884, NM(166), SITE(194286)), Value(1.2)), Value((num(get(G23_117884, NM(394), SITE(194287))) - 0.02))});
}
// function 183389
Value w21912(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118561 = c[0]; 
return listed({r4_118561, ({ const Value t289399 = global(NM(50), SITE(195315)); ({ const Value t289400[] = {({ const Value t289401 = get(element(G.OWN9_6263, r4_118561), NM(4417), SITE(195316)); truthy(t289401) ? t289401 : Value(object()); })}; invoke(t289399, NM(112), SITE(195317), t289400, uint32_t(1)); }); })});
}
// function 183820
Value w21964(const Call& c) { (void)c;   const Value k_118667 = c.fn->held_()[0];  Value q2_118669 = c[0]; 
return ({ const bool t289727 = equal(q2_118669, k_118667); t289727 ? Value(t289727) : ({ const Value t289726 = ({ const Value t289720 = q2_118669; ({ const Value t289721[] = {k_118667}; invoke(t289720, NM(201), SITE(195606), t289721, uint32_t(1)); }); }); !truthy(t289726) ? t289726 : ({ const Value t289722 = regex(TX(14525), ""); ({ const Value t289723[] = {({ const Value t289724 = q2_118669; ({ const Value t289725[] = {lengthOf(k_118667, SITE(195607))}; invoke(t289724, NM(74), SITE(195608), t289725, uint32_t(1)); }); })}; invoke(t289722, NM(72), SITE(195609), t289723, uint32_t(1)); }); }); }); });
}
// play 183966
Value w21992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118748 = c[0]; Value t289955 = c[1]; if (t289955.undef()) t289955 = Value(0.0); Value dB_118749 = t289955; Value t289956 = c[2]; if (t289956.undef()) t289956 = Value(0.5); Value at19_118750 = t289956; Value t289957 = c[3]; if (t289957.undef()) t289957 = Value(function(w21993, "due2", 0, {}, 2)); Value due2_118751 = t289957; Value t289958 = c[4]; if (t289958.undef()) t289958 = null; Value end2_118752 = t289958; Value t289959 = c[5]; if (t289959.undef()) t289959 = Value(object()); Value o_118753 = t289959; 
Value c2_118754 = get(self, NM(2220), SITE(195800));
if ((!truthy(c2_118754) || !truthy(get(self, NM(881), SITE(195801))))) {
return null;
}
Value mine7_118755 = ({ const Value t289960[] = {({ const Value t289961 = get(self, NM(4422), SITE(195802)); truthy(t289961) ? t289961 : Value(object()); }), k_118748}; call(G.takes_6345, undefined, t289960, uint32_t(2)); }); Value all6_118756 = ({ const Value t289964 = (truthy(lengthOf(mine7_118755, SITE(195805))) ? mine7_118755 : ({ const Value t289962[] = {({ const Value t289963 = get(get(self, NM(268), SITE(195803)), NM(3996), SITE(195804)); truthy(t289963) ? t289963 : Value(object()); }), k_118748}; call(G.takes_6345, undefined, t289962, uint32_t(2)); })); ({ const Value t289965[] = {Value(function(w21994, "", 1, {self}, 2))}; invoke(t289964, NM(70), SITE(195806), t289965, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118756, SITE(195807)))) {
return null;
}
Value n3_118757 = element(all6_118756, double(i32(({ Value t289967 = ({ const Value t289966 = self; invoke(t289966, NM(1391), SITE(195808), nullptr, uint32_t(0)); }); (num(t289967) * num(lengthOf(all6_118756, SITE(195809)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118756, SITE(195810)), Value(1.0), 1) && ({ Value t289968 = n3_118757; equal(t289968, element(get(self, NM(1294), SITE(195811)), k_118748)); }))) {
(void)(n3_118757 = element(all6_118756, ({ Value t289971 = add(({ const Value t289969 = all6_118756; ({ const Value t289970[] = {n3_118757}; invoke(t289969, NM(229), SITE(195812), t289970, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t289971), num(lengthOf(all6_118756, SITE(195813)))); })));
}
(void)({ Value t289973 = get(self, NM(1294), SITE(195814)); ({ const Value t289972 = n3_118757; put(t289973, k_118748, t289972); t289972; }); });
Value q2_118758 = ({ const Value t289974 = self; ({ const Value t289975[] = {n3_118757}; invoke(t289974, NM(2274), SITE(195815), t289975, uint32_t(1)); }); }); Value v_118759 = made(SHAPE(3014), {k_118748, n3_118757, q2_118758, due2_118751, end2_118752, o_118753, ({ const Value t289976[] = {add(Value(({ Value t289978 = ({ const Value t289977 = element(G.LEVEL12_6340, k_118748); !t289977.none() ? t289977 : Value((-34.0)); }); (num(t289978) - num(get(q2_118758, NM(117), SITE(195816)))); })), dB_118749)}; call(G.db4_6335, undefined, t289976, uint32_t(1)); }), ({ const Value t289979[] = {Value(((num(at19_118750) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6336, undefined, t289979, uint32_t(3)); }), ({ const Value t289980 = element(G.SOFT9_6344, k_118748); truthy(t289980) ? t289980 : Value(0.03); })});
(void)({ const Value t289981 = self; ({ const Value t289982[] = {c2_118754, v_118759}; invoke(t289981, NM(1293), SITE(195817), t289982, uint32_t(2)); }); });
(void)({ const Value t289983 = get(self, NM(1482), SITE(195818)); ({ const Value t289984[] = {v_118759}; invoke(t289983, NM(307), SITE(195819), t289984, uint32_t(1)); }); });
return v_118759;
}
// at 184255
Value w22023(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_118838 = c[0]; 
return made(SHAPE(2949), {made(SHAPE(3021), {TX(3159), get(get(self, NM(142), SITE(196254)), NM(690), SITE(196255)), Value(1.0), TX(4392), t_118838, made(SHAPE(2942), {listed({Value(0.34), Value(0.06)}), Value((less(t_118838, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w22024, "", 1, {self}, 2))})});
}
// function 184255
Value w22024(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118839 = c[0]; 
return ({ const Value t290376 = p_118839; ({ const Value t290377[] = {add(get(get(self, NM(142), SITE(196256)), NM(690), SITE(196257)), Value(0.4)), Value(1.5), Value(function(w22025, "", 1, {}, 2))}; invoke(t290376, NM(638), SITE(196258), t290377, uint32_t(3)); }); });
}
// cues 184335
Value w22031(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_118861 = c.fn->held_()[0]; const Value h4_118862 = c.fn->held_()[1];  Value o_118866 = c[0]; Value now4_118867 = c[1]; Value from4_118868 = c[2]; Value to2_118869 = c[3]; 
(void)({ const Value t290550 = o_118866; Value t290549 = get(t290550, NM(2334), SITE(196424)); if (!truthy(t290549)) { t290549 = construct(global(NM(306), SITE(196426)), nullptr, uint32_t(0)); set(t290550, NM(2334), t290549, SITE(196425)); } t290549; });
for (Walk t290551(get(o_118866, NM(2425), SITE(196427))); t290551.next();) { Value q2_118870 = t290551.now();
{
if (truthy(({ const Value t290556 = ({ const Value t290552 = get(o_118866, NM(2334), SITE(196428)); ({ const Value t290553[] = {q2_118870}; invoke(t290552, NM(84), SITE(196429), t290553, uint32_t(1)); }); }); truthy(t290556) ? t290556 : Value(({ double t290555 = ({ Value t290554 = element(q2_118870, 0.0); (num(t290554) - num(call(now4_118867, undefined, nullptr, uint32_t(0)))); }); less(Value(t290555), add(Value(G.AHEAD4_6337), dt_118861), 1); })); }))) {
continue;
}
(void)({ const Value t290557 = get(o_118866, NM(2334), SITE(196430)); ({ const Value t290558[] = {q2_118870}; invoke(t290557, NM(307), SITE(196431), t290558, uint32_t(1)); }); });
if ((less(element(q2_118870, 0.0), to2_118869, 3) || (({ Value t290559 = element(q2_118870, 0.0); less(t290559, Value((num(from4_118868) - 0.02)), 0); }) && !({ Value t290560 = element(q2_118870, 4.0); less(t290560, add(call(now4_118867, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t290562; t290562 = ({ const Value t290563 = h4_118862; const Value t290564 = get(t290563, NM(2358), SITE(196432)); if (t290564.none()) goto L290561; ({ const Value t290565[] = {element(q2_118870, 1.0), ({ const Value t290566 = element(q2_118870, 2.0); truthy(t290566) ? t290566 : Value(0.0); }), ({ const Value t290567 = self; ({ const Value t290568[] = {element(q2_118870, 3.0)}; invoke(t290567, NM(2237), SITE(196433), t290568, uint32_t(1)); }); }), Value(function(w22032, "", 0, {q2_118870, now4_118867}, 2)), (({ Value t290569 = element(q2_118870, 4.0); equal(t290569, ({ 0.0; undefined; })); }) ? null : Value(function(w22033, "", 0, {q2_118870, now4_118867}, 2))), made(SHAPE(3023), {o_118866})}; call(t290564, t290563, t290565, uint32_t(6)); }); }); L290561: t290562; });
}
}
return undefined;
}
// function 184731
Value w22105(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119117 = c[0]; 
return ({ const Value t291387[] = {p3_119117, TX(17313)}; call(G.brick_2488, undefined, t291387, uint32_t(2)); });
}
// marks4 184973
Value w22160(const Call& c) { Globals& G = *now_; (void)c;     Value car3_119230 = c[0]; 

return made(SHAPE(3043), {Value(f22163(66.0, car3_119230)), Value((truthy(({ const Value t291768 = get(get(G.FAULTS_5771, NM(2491), SITE(197637)), NM(1165), SITE(197638)); ({ const Value t291769[] = {get(car3_119230, NM(532), SITE(197639))}; invoke(t291768, NM(443), SITE(197640), t291769, uint32_t(1)); }); })) ? 0.0 : f22163(48.0, car3_119230))), f22161(TX(3034), car3_119230), f22161(TX(3054), car3_119230), Value((Jround((num(({ const Value t291770[] = {Value(((78.0 - num(get(car3_119230, NM(2001), SITE(197641)))) / 60.0))}; call(G.clamp56_6364, undefined, t291770, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t291771 = f22161(TX(1213), car3_119230); truthy(t291771) ? t291771 : f22161(TX(1675), car3_119230); }), f22161(TX(3032), car3_119230), Value((Jround((num(({ const Value t291772[] = {Value(((45.0 - num(get(get(car3_119230, NM(1845), SITE(197642)), NM(12), SITE(197643)))) / 45.0))}; call(G.clamp56_6364, undefined, t291772, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// back 185055
Value w22172(const Call& c) { Globals& G = *now_; (void)c;     Value p_119269 = c[0]; Value P15_119270 = c[1]; Value t_119271 = c[2]; 
(void)({ const Value t291834[] = {p_119269, Value((num(get(P15_119270, NM(186), SITE(197700))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value(0.03)}; call(G.card3_6374, undefined, t291834, uint32_t(6)); });
(void)({ const Value t291835[] = {p_119269, Value((num(get(P15_119270, NM(186), SITE(197701))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4869), TX(4870)}), Value((-0.02))}; call(G.card3_6374, undefined, t291835, uint32_t(6)); });
return undefined;
}
// function 185251
Value w22208(const Call& c) { (void)c;   const Value d_119351 = c.fn->held_()[0];  Value c2_119352 = c[0]; 
return f6689(c2_119352, d_119351);
}
// function 185439
Value w22229(const Call& c) { Globals& G = *now_; (void)c;   const double w_119409 = num(c.fn->held_()[0]); const double l_119408 = num(c.fn->held_()[1]);  Value p3_119410 = c[0]; 
return ({ const Value t292087 = p3_119410; ({ const Value t292088[] = {Value(0.0), Value(((-w_119409) / 2.0)), Value(l_119408), Value(w_119409), TX(4450), G.INK16_6393, Value((w_119409 / 2.0))}; invoke(t292087, NM(61), SITE(197871), t292088, uint32_t(7)); }); });
}
// function 186443
Value w22379(const Call& c) { Globals& G = *now_; (void)c;   Box* was_119973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_119975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_119967 = c.fn->held_()[2]; const Value len3_119974 = c.fn->held_()[3]; Box* tip2_119976 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_119979 = c[0]; Value i_119980 = c[1]; 
if (!truthy(q2_119979)) {
{
(void)(was_119973->v = null);
return undefined;
}
}
if (truthy(({ const bool t293514 = less(left_119975->v, Value(0.0), 2); !t293514 ? Value(t293514) : i_119980; }))) {
return undefined;
}
if (!truthy(was_119973->v)) {
(void)({ const Value t293515 = get(p_119967, NM(7), SITE(198758)); ({ Arr* t293516 = array(1); spread(t293516, q2_119979); const Value t293516r = invoke(t293515, NM(326), SITE(198759), t293516->a, uint32_t(t293516->n)); keep(t293516); t293516r; }); });
} else {
{
double v_119981 = Jmin(1.0, ({ Value t293518 = left_119975->v; (num(t293518) / num(({ const Value t293517 = element(len3_119974, i_119980); truthy(t293517) ? t293517 : Value(1e-9); }))); })); Value e_119982 = listed({({ const Value t293519[] = {element(was_119973->v, 0.0), element(q2_119979, 0.0), Value(v_119981)}; call(G.mix34_6478, undefined, t293519, uint32_t(3)); }), ({ const Value t293520[] = {element(was_119973->v, 1.0), element(q2_119979, 1.0), Value(v_119981)}; call(G.mix34_6478, undefined, t293520, uint32_t(3)); })});
(void)({ const Value t293521 = get(p_119967, NM(7), SITE(198760)); ({ Arr* t293522 = array(1); spread(t293522, e_119982); const Value t293522r = invoke(t293521, NM(276), SITE(198761), t293522->a, uint32_t(t293522->n)); keep(t293522); t293522r; }); });
(void)(left_119975->v = Value(({ Value t293523 = left_119975->v; (num(t293523) - num(element(len3_119974, i_119980))); })));
(void)(tip2_119976->v = e_119982);
}
}
(void)(was_119973->v = q2_119979);
return undefined;
}
// clock 187087
Value w22436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294474 = self; needObject(t294474); Value x_120273 = get(t294474, NM(7), SITE(199718)); Value L5_120274 = get(t294474, NM(207), SITE(199719)); Value T6_120275 = get(t294474, NM(807), SITE(199720)); Value q2_120276 = get(L5_120274, NM(2227), SITE(199721)); Value p_120277 = ({ const Value t294475[] = {x_120273, get(q2_120276, NM(61), SITE(199722))}; construct(G.Pen5_6474, t294475, uint32_t(2)); });
(void)({ const Value t294476 = p_120277; ({ const Value t294477[] = {add(get(q2_120276, NM(7), SITE(199723)), Value(2.0)), add(get(q2_120276, NM(8), SITE(199724)), Value(3.0)), Value(function(w22437, "", 1, {}, 2))}; invoke(t294476, NM(81), SITE(199725), t294477, uint32_t(3)); }); });
(void)({ const Value t294478 = p_120277; ({ const Value t294479[] = {get(q2_120276, NM(7), SITE(199726)), get(q2_120276, NM(8), SITE(199727)), Value(function(w22438, "", 1, {T6_120275}, 2))}; invoke(t294478, NM(81), SITE(199728), t294479, uint32_t(3)); }); });
return undefined;
}
// function 187374
Value w22493(const Call& c) { (void)c;     Value k_120513 = c[0]; 
return listed({k_120513, listed({TX(17714), TX(17715)})});
}
// last2 187452
Value w22503(const Call& c) { (void)c;     Value l_120530 = c[0]; Value t_120531 = c[1]; 
Value q2_120532 = element(l_120530, 0.0);
for (Walk t294957(l_120530); t294957.next();) { Value e_120533 = t294957.now();
if (less(element(e_120533, 0.0), t_120531, 2)) {
(void)(q2_120532 = e_120533);
}
}
return q2_120532;
}
// function 188181
Value w22600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_120921 = c.fn->held_()[0]; const Value lit8_120922 = c.fn->held_()[1];  Value p2_120923 = c[0]; 
if (!truthy(b_120921)) {
(void)({ const Value t296024 = p2_120923; ({ const Value t296025[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t296024, NM(239), SITE(200779), t296025, uint32_t(4)); }); });
}
(void)({ const Value t296026[] = {p2_120923, Value(0.215), made(SHAPE(346), {Value(toStr(get(get(self, NM(473), SITE(200780)), NM(3462), SITE(200781))))})}; call(G.trophy_6398, undefined, t296026, uint32_t(3)); });
if (less(lit8_120922, Value(0.02), 1)) {
(void)({ const Value t296027 = p2_120923; ({ const Value t296028[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_120922)))}; invoke(t296027, NM(470), SITE(200782), t296028, uint32_t(5)); }); });
}
return undefined;
}
// function 189349
Value w22785(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121496 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121497 = c[0]; 
return ({ const Value t297540[] = {p3_121497, Value((0.18 + (0.034 * num(i_121496->v))))}; call(G.spanner_2461, undefined, t297540, uint32_t(2)); });
}
// back 190254
Value w22902(const Call& c) { Globals& G = *now_; (void)c;     Value p_121916 = c[0]; Value w_121917 = c[1]; Value h4_121918 = c[2]; 
(void)({ const Value t298475[] = {p_121916, w_121917, h4_121918, listed({TX(18182), TX(18183)}), made(SHAPE(3133), {TX(18135)})}; call(G.room7_6633, undefined, t298475, uint32_t(5)); });
(void)({ const Value t298476[] = {p_121916, Value((-0.1)), add(w_121917, Value(0.2)), Value(1.0), TX(18183), Value(0.2)}; call(G.planks3_6580, undefined, t298476, uint32_t(6)); });
(void)({ const Value t298477 = p_121916; ({ const Value t298478[] = {Value((-0.1)), Value(0.98), add(w_121917, Value(0.2)), Value(0.05), TX(18135)}; invoke(t298477, NM(61), SITE(201888), t298478, uint32_t(5)); }); });
(void)({ const Value t298479 = p_121916; ({ const Value t298480[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t298481 = p_121916; ({ const Value t298482[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18185)})}; invoke(t298481, NM(127), SITE(201889), t298482, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.07)}; invoke(t298479, NM(61), SITE(201890), t298480, uint32_t(8)); }); });
for (Walk t298483(listed({Value(1.48), Value(2.62)})); t298483.next();) { Value a2_121919 = t298483.now();
(void)({ const Value t298484 = p_121916; ({ const Value t298485[] = {a2_121919, Value(1.2), Value(0.06), Value(1.1), TX(18135), Value(0.0)}; invoke(t298484, NM(61), SITE(201891), t298485, uint32_t(6)); }); });
}
{ double i_121920 = 0.0;
for (; (i_121920 < 9.0); (i_121920 = (i_121920 + 1.0))) {
(void)({ const Value t298487 = p_121916; ({ const Value t298488[] = {Value((0.6 + (i_121920 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t298489[] = {Value(i_121920)}; call(G.sin12_6607, undefined, t298489, uint32_t(1)); }))))), Value(0.022), TX(4427), Value(0.0)}; invoke(t298487, NM(171), SITE(201892), t298488, uint32_t(5)); }); });
} }
(void)({ const Value t298490 = p_121916; ({ const Value t298491[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18186), Value(0.0)}; invoke(t298490, NM(61), SITE(201893), t298491, uint32_t(6)); }); });
(void)({ const Value t298492[] = {p_121916, Value(0.9), Value(2.3)}; call(G.table9_6630, undefined, t298492, uint32_t(3)); });
(void)({ const Value t298493 = p_121916; ({ const Value t298494[] = {Value(1.2), Value(0.74), Value(function(w22903, "", 1, {}, 2))}; invoke(t298493, NM(638), SITE(201894), t298494, uint32_t(3)); }); });
(void)({ const Value t298495 = p_121916; ({ const Value t298496[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1875)}; invoke(t298495, NM(61), SITE(201895), t298496, uint32_t(5)); }); });
(void)({ const Value t298497 = p_121916; ({ const Value t298498[] = {Value(4.06), Value(1.0), Value(0.03), TX(17375)}; invoke(t298497, NM(171), SITE(201896), t298498, uint32_t(4)); }); });
(void)({ const Value t298499 = p_121916; ({ const Value t298500[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18122)}; invoke(t298499, NM(61), SITE(201897), t298500, uint32_t(5)); }); });
(void)({ const Value t298501 = p_121916; ({ const Value t298502[] = {TX(18187), Value(4.37), Value(1.62), Value(0.1), TX(17732)}; invoke(t298501, NM(174), SITE(201898), t298502, uint32_t(5)); }); });
(void)({ const Value t298503 = p_121916; ({ const Value t298504[] = {TX(18188), Value(4.37), Value(1.5), Value(0.075), TX(4133)}; invoke(t298503, NM(174), SITE(201899), t298504, uint32_t(5)); }); });
return undefined;
}
// page 190315
Value w22915(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298560[] = {Value(0.62), Value(0.04), Value(function(w22916, "", 3, {}, 2)), made(SHAPE(3137), {Value(function(w22920, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1142), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6647, undefined, t298560, uint32_t(4)); });
}
// at19 191075
Value f23046(Value i_122255, Value back6_122251) { Globals& G = *now_; 
return ({ const Value t299657[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_122251, SITE(202385)), Value(1.0), 1) ? (num(i_122255) / (num(lengthOf(back6_122251, SITE(202384))) - 1.0)) : 0.5))}; call(G.mix38_6606, undefined, t299657, uint32_t(3)); });
}
// function 191249
Value w23070(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_122337 = c.fn->held_()[0];  Value p2_122339 = c[0]; 
(void)({ const Value t299804 = p2_122339; ({ const Value t299805[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_6604, Value(0.022)}; invoke(t299804, NM(275), SITE(202461), t299805, uint32_t(7)); }); });
(void)({ const Value t299806 = p2_122339; ({ const Value t299807[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_122337, Value(0.015)}; invoke(t299806, NM(275), SITE(202462), t299807, uint32_t(7)); }); });
(void)({ const Value t299808 = p2_122339; ({ const Value t299809[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_122337, G.INK22_6604, Value(0.01), Value(0.003)}; invoke(t299808, NM(61), SITE(202463), t299809, uint32_t(8)); }); });
(void)({ const Value t299810 = p2_122339; ({ const Value t299811[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18405), G.INK22_6604, Value(0.002)}; invoke(t299810, NM(472), SITE(202464), t299811, uint32_t(7)); }); });
(void)({ const Value t299812 = p2_122339; ({ const Value t299813[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18406), Value(0.0)}; invoke(t299812, NM(61), SITE(202465), t299813, uint32_t(6)); }); });
return undefined;
}
// live 191289
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value p_122372 = c[0]; Value t_122373 = c[1]; Value q3_122374 = c[2]; 
bool away3_122375 = (equal(get(q3_122374, NM(1137), SITE(202490)), TX(15370)) && less(({ const Value t299867[] = {q3_122374, t_122373}; call(G.now3_6654, undefined, t299867, uint32_t(2)); }), Value(0.4), 1)); Value b_122376 = add(({ const Value t299868[] = {q3_122374, Value(1.9)}; call(G.pit2_6652, undefined, t299868, uint32_t(2)); }), Value(0.06));
if (away3_122375) {
(void)({ const Value t299869 = p_122372; ({ const Value t299870[] = {Value(0.1), Value(((num(get(q3_122374, NM(552), SITE(202491))) * 0.3) - 0.04)), Value(function(w23083, "", 1, {}, 2))}; invoke(t299869, NM(638), SITE(202492), t299870, uint32_t(3)); }); });
}
(void)f6778(p_122372, TX(2652), (away3_122375 ? 0.74 : 0.4), b_122376, 1.9, made(SHAPE(3189), {t_122373, TX(2300), Value((away3_122375 ? (-1.0) : 1.0)), Value(((({ Value t299874 = ({ Value t299872; t299872 = ({ const Value t299873 = get(q3_122374, NM(177), SITE(202493)); if (t299873.none()) goto L299871; get(t299873, NM(2230), SITE(202494)); }); L299871: t299872; }); !equal(t299874, ({ 0.0; undefined; })); }) && !away3_122375) ? 0.06 : 0.0)), ({ const Value t299875 = q3_122374; ({ const Value t299876[] = {TX(2652), t_122373}; invoke(t299875, NM(2515), SITE(202495), t299876, uint32_t(2)); }); }), (truthy(get(q3_122374, NM(1137), SITE(202496))) ? TX(2) : TX(4957)), (away3_122375 ? TX(2) : (((Jmod(num(t_122373), 9.0) > 6.6) && (Jmod(num(t_122373), 9.0) < 7.4)) ? TX(4938) : TX(2))), Value((!truthy(get(q3_122374, NM(1137), SITE(202497))) && !truthy(get(q3_122374, NM(757), SITE(202498))))), Value(0.4)}));
return undefined;
}
// nilsnear 191527
Value w23129(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122525 = c[0]; 
return ({ const Value t300303[] = {Value(1.7), Value(0.0), Value(function(w23130, "", 3, {}, 2)), made(SHAPE(3194), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1967), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23131, "live", 3, {}, 2)), Value(function(w23133, "over", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300303, uint32_t(4)); });
}
// function 191647
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122623 = c[0]; 
{ double i_122624 = 0.0;
for (; (i_122624 < 4.0); (i_122624 = (i_122624 + 1.0))) {
(void)({ const Value t300498 = p2_122623; ({ const Value t300499[] = {Value((-0.08)), Value((0.04 - (i_122624 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t300500[] = {Value(i_122624), Value(2.0)}; call(G.hash_268, undefined, t300500, uint32_t(2)); }))))), Value(0.003), TX(18531), Value(0.0)}; invoke(t300498, NM(61), SITE(202788), t300499, uint32_t(6)); }); });
} }
(void)({ const Value t300501[] = {p2_122623, TX(18455), Value((-0.02)), Value((-0.05)), Value(0.024), TX(18194), Value(0.06)}; call(G.hand5_6648, undefined, t300501, uint32_t(7)); });
return undefined;
}
// talk 192117
Value w23257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122901 = c[0]; Value t_122902 = c[1]; 
return Value((equal(get(self, NM(425), SITE(203154)), who3_122901) && less(t_122902, get(self, NM(1091), SITE(203155)), 0)));
}
// all 192354
Value w23285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_122995 = 0.0;
(void)({ const bool t301546 = true; set(self, NM(765), Value(t301546), SITE(203538)); t301546; });
while (truthy(({ const Value t301548 = lengthOf(get(self, NM(210), SITE(203539)), SITE(203540)); !truthy(t301548) ? t301548 : Value((({ const double t301547 = n3_122995; n3_122995 = (t301547 + 1.0); t301547; }) < 60.0)); }))) {
{
Value told5_122996 = get(self, NM(2251), SITE(203541));
(void)({ const Value t301549 = self; invoke(t301549, NM(113), SITE(203542), nullptr, uint32_t(0)); });
if (!equal(told5_122996, get(self, NM(2251), SITE(203543)))) {
break;
}
}
}
(void)({ const bool t301550 = false; set(self, NM(765), Value(t301550), SITE(203544)); t301550; });
(void)({ Value t301552; t301552 = ({ const Value t301553 = get(get(self, NM(3871), SITE(203545)), NM(2398), SITE(203546)); if (t301553.none()) goto L301551; invoke(t301553, NM(1159), SITE(203547), nullptr, uint32_t(0)); }); L301551: t301552; });
return undefined;
}
// timeFor 192431
Value w23295(const Call& c) { Globals& G = *now_; (void)c;     Value me_123009 = c[0]; Value track3_123010 = c[1]; 
return Value((truthy(({ const Value t301639[] = {get(me_123009, NM(532), SITE(203658))}; call(G.hasPace_5272, undefined, t301639, uint32_t(1)); })) ? ({ Value t301637 = get(me_123009, NM(532), SITE(203655)); Value t301638 = get(me_123009, NM(2011), SITE(203656)); f5453(t301637, track3_123010, t301638, get(me_123009, NM(449), SITE(203657)), undefined, undefined, undefined); }) : 0.0));
}
// clock6 192458
Value w23297(const Call& c) { (void)c;     Value t_123012 = c[0]; Value t301644 = c[1]; if (t301644.undef()) t301644 = Value(1.0); Value d_123013 = t301644; 
return (looseEqual(t_123012, null) ? TX(2) : glue({Value(std::floor((num(t_123012) / 60.0))), TX(115), (truthy(d_123013) ? ({ const Value t301647 = ({ const Value t301645 = Value(Jmod(num(t_123012), 60.0)); ({ const Value t301646[] = {d_123013}; invoke(t301645, NM(437), SITE(203661), t301646, uint32_t(1)); }); }); ({ const Value t301648[] = {add(Value(3.0), d_123013), TX(10)}; invoke(t301647, NM(1203), SITE(203662), t301648, uint32_t(2)); }); }) : ({ const Value t301649 = Value(toStr(Value(std::floor(Jmod(num(t_123012), 60.0))))); ({ const Value t301650[] = {Value(2.0), TX(10)}; invoke(t301649, NM(1203), SITE(203663), t301650, uint32_t(2)); }); }))}));
}
// live 192895
Value w23394(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123384 = c.fn->held_()[0]; const double W9_123385 = num(c.fn->held_()[1]);  Value p_123387 = c[0]; Value t_123388 = c[1]; 
if (truthy(get(({ Value t302471 = G.LAND3_6725; element(t302471, get(q2_123384, NM(104), SITE(204211))); }), NM(244), SITE(204212)))) {
(void)({ const Value t302472[] = {p_123387, Value(W9_123385), t_123388, Value(0.0)}; call(G.sitters_6734, undefined, t302472, uint32_t(4)); });
}
(void)({ const Value t302473[] = {p_123387, Value(4.0), get(q2_123384, NM(49), SITE(204213)), ({ const Value t302474[] = {t_123388, Value(0.6), Value(3.6)}; call(G.st5_6506, undefined, t302474, uint32_t(3)); })}; call(G.easel_6732, undefined, t302473, uint32_t(4)); });
(void)({ const Value t302475[] = {p_123387, Value(5.2), q2_123384, made(SHAPE(3098), {t_123388, Value((-1.0)), (less(t_123388, Value(3.6), 0) ? TX(1379) : (less(t_123388, Value(5.6), 0) ? TX(1212) : TX(636)))})}; call(G.host3_6736, undefined, t302475, uint32_t(4)); });
(void)({ const Value t302476 = p_123387; ({ const Value t302477[] = {Value(5.95), Value(0.0), Value(function(w23395, "", 1, {q2_123384}, 2))}; invoke(t302476, NM(638), SITE(204214), t302477, uint32_t(3)); }); });
return undefined;
}
// last 192990
Value w23412(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123439 = c[0]; 
Value W9_123440 = ({ const Value t302571[] = {q2_123439, Value(9.2)}; call(G.fit4_6735, undefined, t302571, uint32_t(2)); }); double c2_123441 = (0.9 + (num(({ const Value t302572[] = {get(q2_123439, NM(1072), SITE(204254))}; call(G.long3_6561, undefined, t302572, uint32_t(1)); })) / 2.0)); Value e_123442 = add(Value(0.9), ({ const Value t302573[] = {get(q2_123439, NM(1072), SITE(204255))}; call(G.long3_6561, undefined, t302573, uint32_t(1)); }));
return ({ const Value t302574[] = {q2_123439, W9_123440, made(SHAPE(3240), {Value(7.0), listed({listed({Value(0.6), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4709), Value((-7.0)), Value(0.7)})}), Value(function(w23413, "live", 2, {q2_123439, W9_123440, e_123442, Value(c2_123441)}, 2))})}; call(G.base10_6738, undefined, t302574, uint32_t(3)); });
}
// inUnits 193276
Value w23468(const Call& c) { Globals& G = *now_; (void)c;     Value t_123580 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(780), SITE(204446)), NM(1119), SITE(204447)), 0.0), Value(1.0))) {
(void)(t_123580 = ({ const Value t302927 = t_123580; ({ const Value t302928[] = {regex(TX(18866), "g"), Value(function(w23469, "", 2, {}, 2))}; invoke(t302927, NM(1662), SITE(204448), t302928, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(780), SITE(204449)), NM(670), SITE(204450)), 0.0), Value(1.0))) {
(void)(t_123580 = ({ const Value t302931 = ({ const Value t302929 = t_123580; ({ const Value t302930[] = {regex(TX(18867), "g"), Value(function(w23470, "", 2, {}, 2))}; invoke(t302929, NM(1662), SITE(204451), t302930, uint32_t(2)); }); }); ({ const Value t302932[] = {regex(TX(18868), "g"), Value(function(w23471, "", 2, {}, 2))}; invoke(t302931, NM(1662), SITE(204452), t302932, uint32_t(2)); }); }));
}
return t_123580;
}
// function 193797
Value w23560(const Call& c) { (void)c;     Value q2_123747 = c[0]; 
return element(q2_123747, 1.0);
}
// function 193801
Value w23561(const Call& c) { (void)c;     Value a2_123748 = c[0]; Value q2_123749 = c[1]; 
return add(a2_123748, element(q2_123749, 1.0));
}
// look7 193851
Value f23578(Value c2_123792) { Globals& G = *now_; 
return made(SHAPE(1201), {get(c2_123792, NM(532), SITE(205476)), ({ const Value t303867[] = {c2_123792}; call(G.coatOf2_5828, undefined, t303867, uint32_t(1)); })});
}
// function 194225
Value w23711(const Call& c) { Globals& G = *now_; (void)c;     Value o_124067 = c[0]; 
if (!looseEqual(get(o_124067, NM(2675), SITE(206387)), null)) {
{
(void)({ const Value t304798 = o_124067; Value t304797 = get(t304798, NM(1087), SITE(206388)); if (t304797.none()) { t304797 = get(o_124067, NM(2675), SITE(206390)); set(t304798, NM(1087), t304797, SITE(206389)); } t304797; });
(void)eraseName(o_124067, NM(2675));
}
}
return ({ Obj* t304799 = object(2); copyInto(t304799, G.DISPLAY_6789); copyInto(t304799, o_124067); Value{t304799}; });
}
// function 194675
Value w23757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305199 = G.pa_6774; ({ const Value t305200[] = {Value(0.0), TX(637)}; invoke(t305199, NM(1182), SITE(206769), t305200, uint32_t(2)); }); });
}
// handTo 195098
Value w23784(const Call& c) { Globals& G = *now_; (void)c;     Value to2_124181 = c[0]; Value e_124182 = c[1]; 
(void)(G.passing_6863 = true);
(void)({ const Value t305408 = to2_124181; ({ const Value t305409[] = {({ const Value t305410[] = {TX(5109), made(SHAPE(3282), {get(e_124182, NM(2575), SITE(206964)), get(e_124182, NM(2570), SITE(206965)), get(e_124182, NM(2571), SITE(206966)), get(e_124182, NM(2692), SITE(206967)), Value(true)})}; construct(global(NM(2696), SITE(206968)), t305410, uint32_t(2)); })}; invoke(t305408, NM(2619), SITE(206969), t305409, uint32_t(1)); }); });
(void)(G.passing_6863 = false);
return undefined;
}
// isHand 195562
Value w23847(const Call& c) { Globals& G = *now_; (void)c;     Value t_124248 = c[0]; 
return ({ const bool t305789 = (less(get(t_124248, NM(1992), SITE(207346)), Value(4.0), 1) || (equal(get(G.S43_6792, NM(1230), SITE(207347)), TX(3063)) && (({ Value t305788 = ({ const Value t305787 = global(NM(218), SITE(207348)); invoke(t305787, NM(219), SITE(207349), nullptr, uint32_t(0)); }); (num(t305788) - num(G.handAt_6892)); }) < 2500.0))); t305789 ? Value(t305789) : ((equal(get(G.S43_6792, NM(1230), SITE(207350)), TX(3063)) && equal(get(t_124248, NM(38), SITE(207351)), Value(0.0))) ? Value((!truthy(G.handOn_6891) || G.pulled_6896)) : G.handOn_6891); });
}
// function 195956
Value w23913(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6999, undefined, nullptr, uint32_t(0));
(void)({ const Value t306119[] = {glue({TX(19284), (truthy(get(call(G.ruled2_6876, undefined, nullptr, uint32_t(0)), NM(1803), SITE(207685))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7004, undefined, t306119, uint32_t(1)); });
return undefined;
}
// raceLine 196109
Value w23929(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306178 = get(get(G.S43_6792, NM(654), SITE(207732)), NM(670), SITE(207733)); truthy(t306178) ? t306178 : get(get(G.S43_6792, NM(654), SITE(207734)), NM(762), SITE(207735)); })) ? TX(19292) : glue({get(({ Value t306177 = G.DIST2_24; element(t306177, get(G.S43_6792, NM(1458), SITE(207730))); }), NM(91), SITE(207731)), TX(19293)}));
}
// function 196240
Value w24007(const Call& c) { Globals& G = *now_; (void)c;     const Value t306616 = listOf(c[0]); Value n3_124457 = element(t306616, 0.0); 
Value c2_124458 = add(TX(74), n3_124457); Value d_124459 = ({ const Value t306617[] = {c2_124458}; call(G.doing_7058, undefined, t306617, uint32_t(1)); });
return glue({TX(19563), c2_124458, TX(5155), (equal(G.chosen_7056, c2_124458) ? TX(2613) : TX(2)), TX(19564), ({ const Value t306620 = ({ const Value t306618 = G.pad2_7180; ({ const Value t306619[] = {c2_124458}; invoke(t306618, NM(91), SITE(208116), t306619, uint32_t(1)); }); }); ({ const Value t306621[] = {TX(19565), TX(2)}; invoke(t306620, NM(1662), SITE(208117), t306621, uint32_t(2)); }); }), TX(19566), ({ const Value t306626 = ({ const Value t306624 = ({ const Value t306622 = d_124459; ({ const Value t306623[] = {Value(function(w24008, "", 1, {}, 2))}; invoke(t306622, NM(16), SITE(208118), t306623, uint32_t(1)); }); }); ({ const Value t306625[] = {TX(2835)}; invoke(t306624, NM(17), SITE(208119), t306625, uint32_t(1)); }); }); truthy(t306626) ? t306626 : TX(19567); }), TX(19010)});
}
// function 196425
Value w24073(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_124525 = c.fn->held_()[0];  Value e_124527 = c[0]; 
Value q2_124528 = ({ const Value t306998 = second4_124525; ({ const Value t306999[] = {get(e_124527, NM(2575), SITE(208421))}; invoke(t306998, NM(75), SITE(208422), t306999, uint32_t(1)); }); });
(void)({ const Value t307000 = second4_124525; ({ const Value t307001[] = {get(e_124527, NM(2575), SITE(208423))}; invoke(t307000, NM(115), SITE(208424), t307001, uint32_t(1)); }); });
if ((!truthy(({ Value t307003; t307003 = ({ const Value t307004 = q2_124528; if (t307004.none()) goto L307002; element(t307004, 0.0); }); L307002: t307003; })) || (({ double t307007 = ({ Value t307005 = get(e_124527, NM(2570), SITE(208425)); (num(t307005) - num(element(q2_124528, 1.0))); }); Jhypot(t307007, ({ Value t307006 = get(e_124527, NM(2571), SITE(208426)); (num(t307006) - num(element(q2_124528, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7099 = false);
(void)({ const Value t307008[] = {Value(function(w24074, "", 0, {q2_124528}, 2)), Value(30.0)}; call(global(NM(223), SITE(208427)), undefined, t307008, uint32_t(2)); });
return undefined;
}
// function 197529
Value w24250(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6934, undefined, nullptr, uint32_t(0));
}
// function 197585
Value w24272(const Call& c) { (void)c;   const Value info_124716 = c.fn->held_()[0]; const Value hit3_124717 = c.fn->held_()[1]; const bool up6_124718 = truthy(c.fn->held_()[2]); const Value c2_124714 = c.fn->held_()[3];  Value e_124723 = c[0]; 
return Value(((!equal(e_124723, info_124716) || !truthy(hit3_124717)) && (up6_124718 || ({ bool t308043 = !truthy(({ const Value t308039 = e_124723; ({ const Value t308040[] = {TX(5203)}; invoke(t308039, NM(2614), SITE(209234), t308040, uint32_t(1)); }); })); (t308043 == !truthy(({ const Value t308041 = c2_124714; ({ const Value t308042[] = {TX(5203)}; invoke(t308041, NM(2614), SITE(209235), t308042, uint32_t(1)); }); }))); }))));
}
// send 198724
Value w24340(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7229, SITE(209623)))) {
{
(void)({ const Value t308388[] = {G.buf_7229, G.move2_7230}; call(global(NM(2819), SITE(209624)), undefined, t308388, uint32_t(2)); });
(void)(G.buf_7229 = Value(array()));
(void)(G.move2_7230 = Value(array()));
}
}
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w455, "germanykit.js:64 function"},
{(const void*)f481, "waterface.js:40 body3"},
{(const void*)f535, "alpsview.js:10 flag"},
{(const void*)f631, "road.js:71 level_"},
{(const void*)f694, "road.js:20 keep4"},
{(const void*)w701, "road.js:27 function"},
{(const void*)f954, "figure.js:153 hand7"},
{(const void*)w990, "figure.js:205 pouch"},
{(const void*)w1014, "figure.js:210 rake"},
{(const void*)w1030, "figure.js:211 ball"},
{(const void*)w1166, "roadbeasts.js:46 function"},
{(const void*)w1190, "stationroom.js:15 function"},
{(const void*)w1250, "roadstop.js:29 function"},
{(const void*)g1351, "stationlocal.js:55 function"}, {(const void*)w1351, "stationlocal.js:55 function"},
{(const void*)w1387, "stationlocal.js:71 function"},
{(const void*)w1451, "stationlocal.js:123 function"},
{(const void*)w1512, "stationlocal.js:151 function"},
{(const void*)w1593, "stationwild.js:33 function"},
{(const void*)w1612, "stationwild.js:41 function"},
{(const void*)g1626, "stationwild.js:51 function"}, {(const void*)w1626, "stationwild.js:51 function"},
{(const void*)g1635, "stationwild.js:55 function"}, {(const void*)w1635, "stationwild.js:55 function"},
{(const void*)w1715, "stationrest.js:54 function"},
{(const void*)g1793, "stationmoonrest.js:34 function"}, {(const void*)w1793, "stationmoonrest.js:34 function"},
{(const void*)w1810, "stationmoonrest.js:41 function"},
{(const void*)w1936, "stationlife.js:237 function"},
{(const void*)f2045, "drift.js:13 here3"},
{(const void*)w2098, "roadcut.js:30 function"},
{(const void*)w2199, "roadpaint.js:77 function"},
{(const void*)f2250, "light.js:119 share9"},
{(const void*)w2258, "light.js:134 function"},
{(const void*)f2290, "roadview.js:271 rainbow"},
{(const void*)f2475, "roadview.js:665 blinkOn"}, {(const void*)w2475, "roadview.js:665 blinkOn"},
{(const void*)f2509, "roadview.js:749 outdoors"},
{(const void*)f2514, "roadview.js:755 mountain"},
{(const void*)f2647, "roadview.js:312 blocked"}, {(const void*)w2647, "roadview.js:312 blocked"},
{(const void*)f2710, "roadview.js:906 flood2"},
{(const void*)f2741, "roadview.js:967 G23"},
{(const void*)w2789, "nevadaview.js:82 function"},
{(const void*)w2858, "nevadaland.js:54 function"},
{(const void*)f3042, "africaview.js:126 T6"},
{(const void*)w3205, "asiaplaces.js:92 function"},
{(const void*)f3305, "floridaview.js:216 tree3"},
{(const void*)w3316, "floridaview.js:307 function"},
{(const void*)w3329, "floridaview.js:331 function"},
{(const void*)f3510, "mooncity.js:115 cyclists"},
{(const void*)w3598, "mooncity.js:212 function"},
{(const void*)w3631, "moonsky.js:16 function"},
{(const void*)f3652, "moonsky.js:71 guests"},
{(const void*)w3897, "japantokyo.js:177 function"},
{(const void*)w3928, "japantokyo.js:233 function"},
{(const void*)w4053, "coarse.js:25 function"},
{(const void*)w4156, "earth.js:74 function"},
{(const void*)w4227, "gorge.js:16 function"},
{(const void*)w4252, "gorge.js:74 function"},
{(const void*)f4282, "sown.js:7 sown"},
{(const void*)f4343, "roofs.js:86 fr"},
{(const void*)f4407, "borewall.js:29 hoop"},
{(const void*)f4477, "sites.js:329 deep4"},
{(const void*)f4590, "form3.js:67 apart3"},
{(const void*)w4635, "form3.js:146 function"},
{(const void*)w4677, "form3.js:134 function"},
{(const void*)w4753, "houses.js:36 body"},
{(const void*)f4758, "houses.js:41 at19"}, {(const void*)w4758, "houses.js:41 at19"},
{(const void*)f4871, "meet.js:92 lights2"}, {(const void*)w4871, "meet.js:92 lights2"},
{(const void*)f4947, "tokyo.js:34 hh"}, {(const void*)w4947, "tokyo.js:34 hh"},
{(const void*)w4997, "wetland.js:17 function"},
{(const void*)f5028, "skin.js:20 bare6"},
{(const void*)w5050, "skin.js:39 function"},
{(const void*)w5085, "solid.js:24 function"},
{(const void*)w5123, "solid.js:65 function"},
{(const void*)w5234, "solid.js:143 function"},
{(const void*)f5333, "rear.js:55 arch4"},
{(const void*)f5346, "rear.js:80 blow3"},
{(const void*)w5492, "board.js:57 function"},
{(const void*)w5644, "builder.js:54 sellengine"},
{(const void*)w5760, "careerroad.js:70 function"},
{(const void*)w5950, "career.js:881 function"},
{(const void*)f6018, "shopcal.js:10 P15"},
{(const void*)f6034, "shoprudy.js:9 plan4"}, {(const void*)w6034, "shoprudy.js:9 plan4"},
{(const void*)f6041, "shoprudy.js:30 at19"},
{(const void*)w6046, "shoprudy.js:31 function"},
{(const void*)w6048, "shoprudy.js:31 function"},
{(const void*)w6164, "shopollie.js:62 function"},
{(const void*)w6187, "shopollie.js:72 function"},
{(const void*)w6269, "shopdrive.js:49 function"},
{(const void*)w6349, "shopshed.js:17 function"},
{(const void*)w6377, "shopshed.js:136 view"},
{(const void*)f6860, "main.js:343 tailed"},
{(const void*)w6889, "main.js:565 function"},
{(const void*)f6891, "main.js:568 endHeat"}, {(const void*)w6891, "main.js:568 endHeat"},
{(const void*)w6927, "main.js:814 moved"},
{(const void*)w7150, "draw.js:365 function"},
{(const void*)w7312, "dials2.js:377 function"},
{(const void*)w7362, "dials.js:26 oil"},
{(const void*)w7417, "dials.js:125 point"},
{(const void*)w7433, "dials.js:142 box"},
{(const void*)w7437, "dials.js:145 lin"},
{(const void*)w7506, "dials.js:307 max"},
{(const void*)w7553, "dials.js:392 back"},
{(const void*)w7645, "dials.js:550 function"},
{(const void*)w7697, "clocks.js:47 function"},
{(const void*)w7704, "clocks.js:70 on"},
{(const void*)w7797, "clocks.js:327 live"},
{(const void*)w7803, "clocks.js:348 glowOf"},
{(const void*)w7815, "report.js:16 function"},
{(const void*)w7832, "report.js:32 stop"},
{(const void*)w7836, "report.js:37 function"},
{(const void*)f8060, "threewheel.js:48 arch4"},
{(const void*)w8138, "traffic.js:137 nose"},
{(const void*)w8178, "traffic.js:227 back"},
{(const void*)w8181, "traffic.js:232 nose"},
{(const void*)w8241, "traffic.js:321 nose"},
{(const void*)w8307, "traffic.js:463 first"},
{(const void*)w8347, "traffic.js:511 function"},
{(const void*)w8360, "traffic.js:542 rgb3"},
{(const void*)w8365, "traffic.js:546 bars2"},
{(const void*)w8379, "traffic.js:578 nose"},
{(const void*)w8508, "eight.js:450 rear"},
{(const void*)w8568, "bones.js:20 HAND"},
{(const void*)w8666, "carart.js:1482 function"},
{(const void*)f8697, "carart.js:1505 t"},
{(const void*)w8703, "young.js:5 R"},
{(const void*)w8729, "young.js:27 vent2"},
{(const void*)w9102, "cars2.js:410 front"},
{(const void*)w9115, "groupc.js:13 function"},
{(const void*)w9182, "hoods.js:77 draw"},
{(const void*)w9278, "young.js:39 door"},
{(const void*)w9299, "eight.js:9 door"},
{(const void*)w9354, "sides.js:7 wall"},
{(const void*)w9382, "built.js:21 function"},
{(const void*)w9383, "built.js:28 mirrored"},
{(const void*)w9404, "sunside.js:6 halves"},
{(const void*)w9455, "water.js:64 function"},
{(const void*)w9503, "germanyview.js:87 ground2"},
{(const void*)w9609, "germanydom.js:105 species"},
{(const void*)w9637, "peoples.js:41 wordAt"},
{(const void*)w9666, "pumproofs.js:35 accentOf"},
{(const void*)f9767, "alpsview.js:33 q2"},
{(const void*)f9792, "alpsview.js:63 rise"},
{(const void*)w9965, "germanyland.js:6 port"},
{(const void*)w10001, "germanyland.js:56 behind"},
{(const void*)w10020, "germanyland.js:71 share"},
{(const void*)w10021, "germanyland.js:71 function"},
{(const void*)w10039, "germanyland.js:164 r"},
{(const void*)w10041, "germanyland.js:170 wet2"},
{(const void*)w10098, "germanylittles.js:41 disc"},
{(const void*)w10143, "germanylittles.js:116 boars"},
{(const void*)w10204, "groves.js:17 plateauAt"},
{(const void*)f10328, "townside.js:60 line10"},
{(const void*)w10402, "roadfine.js:48 buggy"},
{(const void*)w10443, "roadcars.js:139 function"},
{(const void*)w10462, "roadhorn.js:55 ask"},
{(const void*)w10639, "roadhand.js:36 lane0"},
{(const void*)w10664, "roadhand.js:86 want"},
{(const void*)w10827, "townlight.js:17 toned"},
{(const void*)w10913, "roadage.js:143 mouth"},
{(const void*)w10925, "roadage.js:158 moon"},
{(const void*)w10936, "roadage.js:170 function"},
{(const void*)w10940, "roadage.js:173 hole"},
{(const void*)w11078, "figure.js:139 sunbathe"},
{(const void*)w11103, "fauna.js:251 B_"},
{(const void*)w11128, "roadbeasts.js:31 dome"},
{(const void*)w11240, "stationkinds.js:87 drum"},
{(const void*)w11307, "roadstop.js:136 function"},
{(const void*)w11389, "stationrest.js:31 function"},
{(const void*)w11450, "stationplays.js:105 when"},
{(const void*)w11519, "stationlife.js:47 still"},
{(const void*)w11612, "stationlife.js:174 wide"},
{(const void*)w11632, "stationlife.js:190 room_"},
{(const void*)w11661, "stationlife.js:220 function"},
{(const void*)w11698, "stationlife.js:261 foldtable"},
{(const void*)w11784, "roadherd.js:21 begin"},
{(const void*)w11901, "cloudpaint.js:107 tow"},
{(const void*)w12050, "wild.js:16 when"},
{(const void*)w12056, "wild.js:24 awning"},
{(const void*)f12122, "wild.js:145 xAt"},
{(const void*)w12208, "shopthings.js:26 function"},
{(const void*)w12286, "shopthings.js:130 function"},
{(const void*)f12337, "shopwrecks.js:85 C7"},
{(const void*)w12475, "stills.js:10 alive"},
{(const void*)w12499, "roadview.js:77 brink"},
{(const void*)w12549, "roadview.js:165 spotOf"},
{(const void*)w12558, "roadview.js:184 edgeOf"},
{(const void*)w12579, "alpssights.js:31 borgo"},
{(const void*)w12652, "alpsvillage.js:24 function"},
{(const void*)w12657, "alpsvillage.js:30 w"},
{(const void*)w12687, "alpsland.js:8 jags"},
{(const void*)w12761, "alpsregions.js:44 function"},
{(const void*)w12838, "alps.js:65 larch"},
{(const void*)w12877, "nevadaview.js:33 paloverde"},
{(const void*)w12926, "nevadaview.js:208 ranch"},
{(const void*)w12946, "nevadaview.js:239 bigboards"},
{(const void*)w13080, "nevadaland.js:142 function"},
{(const void*)w13237, "nevadasights.js:102 function"},
{(const void*)w13293, "nevadasights.js:163 function"},
{(const void*)w13347, "nevadalittles.js:68 muletrain"},
{(const void*)w13352, "nevadalittles.js:77 crowd"},
{(const void*)w13432, "nevadalittles.js:169 cattleherd"},
{(const void*)w13435, "nevadalittles.js:173 balestack"},
{(const void*)f13502, "nevadacity.js:110 h4"},
{(const void*)w13513, "nevadacity.js:146 function"},
{(const void*)w13521, "nevada.js:22 snow"},
{(const void*)w13528, "nevada.js:52 species"},
{(const void*)f13565, "africaplants.js:31 h4"},
{(const void*)f13641, "africalittles.js:39 r4"},
{(const void*)w13692, "africalittles.js:77 charcoal"},
{(const void*)w13866, "africamarket.js:21 function"},
{(const void*)w13882, "africamarket.js:33 pots"},
{(const void*)w13931, "asiaview.js:19 function"},
{(const void*)w14009, "asiaview.js:235 lampRow"},
{(const void*)w14022, "asiaview.js:274 kilns"},
{(const void*)w14207, "asiaplaces.js:227 cabbages"},
{(const void*)w14216, "asiaplaces.js:239 function"},
{(const void*)w14220, "asiaplaces.js:243 function"},
{(const void*)w14405, "africa.js:120 species"},
{(const void*)w14408, "africa.js:131 species"},
{(const void*)w14409, "africa.js:134 snowline"},
{(const void*)w14630, "floridaview.js:184 function"},
{(const void*)w14716, "floridaview.js:281 cattle"},
{(const void*)w14762, "floridaplaces.js:32 lagoon"},
{(const void*)w14784, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w14790, "floridaplaces.js:158 function"},
{(const void*)w14793, "floridaplaces.js:161 function"},
{(const void*)w14912, "floridaplaces.js:282 function"},
{(const void*)w14926, "floridacity.js:7 kindOf6"},
{(const void*)w15067, "moonstamp.js:5 mixc4"},
{(const void*)w15188, "moontown.js:95 lawn"},
{(const void*)w15262, "mooncity.js:127 span"},
{(const void*)w15316, "moonlockview.js:28 mural"},
{(const void*)f15317, "moonlockview.js:28 r4"},
{(const void*)w15592, "japantokyo.js:7 mod2"},
{(const void*)w15615, "japantokyo.js:117 pencil"},
{(const void*)w15616, "japantokyo.js:134 flats2"},
{(const void*)w15726, "japanplaces.js:68 brewery"},
{(const void*)w15761, "japanroad.js:11 runs2"},
{(const void*)w15810, "japanlittles.js:69 scarecrow"},
{(const void*)w15822, "japanlittles.js:81 tanukis"},
{(const void*)w15867, "japanlittles.js:126 greensign"},
{(const void*)w15871, "japanlittles.js:130 deers"},
{(const void*)w15873, "japanlittles.js:132 monkeys"},
{(const void*)f15909, "japancars.js:43 mat5"},
{(const void*)w15963, "japan.js:83 species"},
{(const void*)w15989, "track.js:42 face"},
{(const void*)w16137, "roofs.js:42 flying"},
{(const void*)w16218, "rails.js:51 function"},
{(const void*)w16322, "sites.js:109 tractor"},
{(const void*)w16337, "sites.js:131 rail"},
{(const void*)f16371, "sites.js:165 P15"},
{(const void*)w16408, "sites.js:251 up"},
{(const void*)f16418, "sites.js:306 one11"},
{(const void*)w16511, "moon.js:28 over"},
{(const void*)f16545, "moon.js:69 glowed"},
{(const void*)w16626, "moon.js:133 function"},
{(const void*)w16745, "moon.js:220 mesh"},
{(const void*)w16776, "form3.js:9 function"},
{(const void*)w16815, "houses.js:8 function"},
{(const void*)w16832, "meet.js:1 chute"},
{(const void*)w16848, "lineup.js:25 call"},
{(const void*)w16872, "loose.js:45 bit"},
{(const void*)w16902, "tokyo.js:4 function"},
{(const void*)w16915, "skyline.js:10 function"},
{(const void*)w16920, "scene.js:11 outer"},
{(const void*)f17128, "scene.js:277 q42"},
{(const void*)w17244, "scene.js:420 sunned"},
{(const void*)f17250, "scene.js:427 quad2"},
{(const void*)w17319, "pen.js:14 nums2"},
{(const void*)w17349, "pen.js:47 people"},
{(const void*)w17452, "maker.js:25 car3"},
{(const void*)w17465, "mirror.js:8 lean3"},
{(const void*)w17520, "herd.js:37 paint"},
{(const void*)w17582, "folk.js:30 function"},
{(const void*)w17646, "others.js:56 function"},
{(const void*)w17697, "view.js:5 unit4"},
{(const void*)w17719, "view.js:29 look"},
{(const void*)f17746, "view.js:78 twice"},
{(const void*)w17807, "view.js:186 function"},
{(const void*)w18015, "scene.js:351 lean"},
{(const void*)w18039, "scene.js:412 step"},
{(const void*)w18203, "strip.js:17 busy"},
{(const void*)w18213, "strip.js:33 wear"},
{(const void*)w18399, "link.js:64 row"},
{(const void*)w18533, "evening.js:73 page"},
{(const void*)w18542, "evening.js:109 word"},
{(const void*)w18557, "crowd.js:55 love"},
{(const void*)w18568, "crowd.js:100 greet"},
{(const void*)w18750, "surroundlife.js:103 function"},
{(const void*)w18785, "surroundlife.js:141 function"},
{(const void*)w18802, "surroundlife.js:159 function"},
{(const void*)w18854, "surroundlife.js:206 warm15"},
{(const void*)w18960, "surround.js:114 function"},
{(const void*)w18967, "surround.js:121 function"},
{(const void*)w18968, "surround.js:122 function"},
{(const void*)w19217, "station.js:227 function"},
{(const void*)f19393, "stage.js:92 cup4"},
{(const void*)f19455, "venue.js:53 height"}, {(const void*)w19455, "venue.js:53 height"},
{(const void*)f19483, "venue.js:103 tone3"}, {(const void*)w19483, "venue.js:103 tone3"},
{(const void*)w19509, "venue.js:127 function"},
{(const void*)f19513, "venue.js:128 q_"}, {(const void*)w19513, "venue.js:128 q_"},
{(const void*)w19578, "board.js:45 of3"},
{(const void*)w19605, "roaddock.js:27 along"},
{(const void*)w19637, "roadaid.js:66 feel"},
{(const void*)w19725, "jolt.js:17 fresh"},
{(const void*)w19760, "tour.js:54 slope"},
{(const void*)w19785, "tour.js:93 out"},
{(const void*)w19787, "tour.js:97 clad"},
{(const void*)w19875, "tour.js:297 function"},
{(const void*)w19947, "hello.js:45 key"},
{(const void*)w19967, "hello.js:91 gauge"},
{(const void*)w19975, "pad.js:16 function"},
{(const void*)w20019, "rumble.js:10 can"},
{(const void*)w20023, "rumble.js:16 lasting"},
{(const void*)w20040, "others.js:17 rnd"},
{(const void*)w20061, "heat.js:25 rgb10"},
{(const void*)w20077, "heat.js:41 function"},
{(const void*)w20089, "heat.js:83 pull"},
{(const void*)w20152, "story.js:100 with"},
{(const void*)w20230, "story.js:246 then"},
{(const void*)w20310, "story.js:369 then"},
{(const void*)w20515, "career.js:289 function"},
{(const void*)w20548, "career.js:350 jobsNow"},
{(const void*)w20571, "career.js:418 useLands"},
{(const void*)w20595, "career.js:488 text"},
{(const void*)w20600, "career.js:490 title"},
{(const void*)w20668, "career.js:546 stop"},
{(const void*)w20772, "career.js:643 fits"},
{(const void*)w20959, "career.js:1044 function"},
{(const void*)w21196, "shopway.js:11 swing2"},
{(const void*)w21200, "shopway.js:17 blow2"},
{(const void*)w21361, "shopollie.js:177 function"},
{(const void*)w21558, "shophome.js:94 function"},
{(const void*)w21589, "shophome.js:131 at"},
{(const void*)w21623, "shophome.js:146 function"},
{(const void*)w21674, "shopshed.js:66 plan"},
{(const void*)w21912, "shoplife.js:52 function"},
{(const void*)w21964, "shopsound.js:18 function"},
{(const void*)w21992, "shopsound.js:45 play"},
{(const void*)w22023, "shop.js:33 at"},
{(const void*)w22024, "shop.js:33 function"},
{(const void*)w22031, "shop.js:47 cues"},
{(const void*)w22105, "shop.js:112 function"},
{(const void*)w22160, "shopdeal.js:16 marks4"},
{(const void*)w22172, "shopdeal.js:41 back"},
{(const void*)w22208, "shopdeal.js:105 function"},
{(const void*)w22229, "shopbig.js:57 function"},
{(const void*)w22379, "firstevening.js:28 function"},
{(const void*)w22436, "firstevening.js:145 clock"},
{(const void*)w22493, "tin.js:12 function"},
{(const void*)w22503, "tin.js:35 last2"},
{(const void*)w22600, "lastweek.js:92 function"},
{(const void*)w22785, "weekcard.js:178 function"},
{(const void*)w22902, "storyart.js:78 back"},
{(const void*)w22915, "storyart.js:91 page"},
{(const void*)f23046, "storyart.js:146 at19"},
{(const void*)w23070, "storyart.js:169 function"},
{(const void*)w23082, "storyart.js:176 live"},
{(const void*)w23129, "storyart.js:195 nilsnear"},
{(const void*)w23160, "storyart.js:205 function"},
{(const void*)w23257, "storyart.js:255 talk"},
{(const void*)w23285, "storyview.js:54 all"},
{(const void*)w23295, "careerfield.js:10 timeFor"},
{(const void*)w23297, "roadpages.js:8 clock6"},
{(const void*)w23394, "roadcards.js:66 live"},
{(const void*)w23412, "roadcards.js:80 last"},
{(const void*)w23468, "careerview.js:12 inUnits"},
{(const void*)w23560, "careerview.js:157 function"},
{(const void*)w23561, "careerview.js:158 function"},
{(const void*)f23578, "careerview.js:181 look7"},
{(const void*)w23711, "main.js:34 function"},
{(const void*)w23757, "main.js:141 function"},
{(const void*)w23784, "main.js:237 handTo"},
{(const void*)w23847, "main.js:301 isHand"},
{(const void*)w23913, "main.js:352 function"},
{(const void*)w23929, "main.js:382 raceLine"},
{(const void*)w24007, "main.js:436 function"},
{(const void*)w24073, "main.js:483 function"},
{(const void*)w24250, "main.js:633 function"},
{(const void*)w24272, "main.js:638 function"},
{(const void*)w24340, "makerwork.js:3 send"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
