#include "game.hpp"
// function 12680
Value w215(const Call& c) { (void)c;   const double X_7962 = num(c.fn->held_()[0]);  Value q2_7972 = c[0]; 
return Value(((equal(get(q2_7972, NM(9), SITE(2031)), TX(97)) && less(Value(X_7962), add(get(q2_7972, NM(81), SITE(2032)), Value(90.0)), 1)) && (X_7962 < (num(get(q2_7972, NM(82), SITE(2033))) - 110.0))));
}
// place6 16801
bool f269(Value x2_8486, Value len_8487, double gap3_8488, Value L2_8322, Value taken_8361) { 
double a2_8489 = ((num(x2_8486) - (num(len_8487) / 2.0)) - gap3_8488); Value b_8490 = add(add(x2_8486, Value((num(len_8487) / 2.0))), Value(gap3_8488));
if (truthy(({ const bool t4322 = ((a2_8489 < 150.0) || less(b_8490, Value((num(L2_8322) - 150.0)), 1)); t4322 ? Value(t4322) : ({ const Value t4320 = taken_8361; ({ const Value t4321[] = {Value(function(w270, "", 1, {Value(a2_8489), b_8490}, 2))}; invoke(t4320, NM(8), SITE(2752), t4321, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4323 = taken_8361; ({ const Value t4324[] = {listed({Value(a2_8489), b_8490})}; invoke(t4323, NM(5), SITE(2753), t4324, uint32_t(1)); }); });
return true;
}
// function 16614
Value w335(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_8696 = c[0]; 
return f310(c2_8696, TX(162), REG_8253);
}
// headingAt 16634
double f351(Value c2_8724, Box* seed2_8250) { Globals& G = *now_; 
return ({ double t4612 = (270.0 * G.RAD2_514); (t4612 + ({ double t4611 = ((num(({ const Value t4610[] = {seed2_8250->v, Value(41.0), get(c2_8724, NM(327), SITE(2975)), get(c2_8724, NM(78), SITE(2976))}; call(G.hash_29, undefined, t4610, uint32_t(4)); })) - 0.5) * 100.0); (t4611 * G.RAD2_514); })); });
}
// function 18031
Value w434(const Call& c) { (void)c;     Value x2_9235 = c[0]; 
return x2_9235;
}
// function 18155
Value w441(const Call& c) { (void)c;     Value p_9296 = c[0]; Value n3_9297 = c[1]; 
return add(p_9296, n3_9297);
}
// can 22296
Value w502(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t6977 = (num(x_9750) - 0.03); f494(Value(t6977), Value((num(y_9751) - 0.03)), 0.066, 0.13, it_9752, undefined, area5_9745); });
}
// rod 22460
Value w544(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7167 = listed({listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.3))}), listed({add(x_9750, Value(0.5)), add(y_9751, Value(1.2))})}); f495(t7167, 0.018, ({ const Value t7166[] = {TX(374)}; call(tint4_9742, undefined, t7166, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// surf 22606
Value w583(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9739 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ const Value t7360 = c2_9739; invoke(t7360, NM(132), SITE(4853), nullptr, uint32_t(0)); });
(void)({ const Value t7361 = c2_9739; ({ const Value t7362[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_667)}; invoke(t7361, NM(133), SITE(4854), t7362, uint32_t(7)); }); });
(void)({ const Value t7363 = it_9752; set(c2_9739, NM(49), t7363, SITE(4855)); t7363; });
(void)({ const Value t7364 = c2_9739; invoke(t7364, NM(134), SITE(4856), nullptr, uint32_t(0)); });
(void)({ const Value t7365 = line8_9743; set(c2_9739, NM(131), t7365, SITE(4857)); t7365; });
(void)({ const double t7366 = (0.8 * num(w_9740)); set(c2_9739, NM(135), Value(t7366), SITE(4858)); t7366; });
(void)({ const Value t7367 = c2_9739; invoke(t7367, NM(136), SITE(4859), nullptr, uint32_t(0)); });
return undefined;
}
// lower2 23205
Value f601(Value L2_10033, Value col_10034, Box* c2_9824) { Globals& G = *now_; 
(void)({ const Value t8118 = c2_9824->v; invoke(t8118, NM(132), SITE(5269), nullptr, uint32_t(0)); });
for (Walk t8119(L2_10033); t8119.next();) { Value l_10035 = t8119.now();
(void)({ Value t8122 = c2_9824->v; Value t8123 = listed({listed({({ const Value t8120[] = {element(element(get(l_10035, NM(571), SITE(5270)), 1.0), 0.0), element(element(get(l_10035, NM(571), SITE(5271)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8120, uint32_t(3)); }), ({ const Value t8121[] = {element(element(get(l_10035, NM(571), SITE(5272)), 1.0), 1.0), element(element(get(l_10035, NM(571), SITE(5273)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8121, uint32_t(3)); })}), element(get(l_10035, NM(571), SITE(5274)), 2.0), element(get(l_10035, NM(571), SITE(5275)), 3.0), element(get(l_10035, NM(571), SITE(5276)), 4.0)}); f588(t8122, t8123, listed({Value((num(element(get(l_10035, NM(32), SITE(5277)), 2.0)) * 0.96)), Value((num(element(get(l_10035, NM(32), SITE(5278)), 2.0)) * 1.02)), Value((num(element(get(l_10035, NM(32), SITE(5279)), 3.0)) * 1.03)), Value((num(element(get(l_10035, NM(32), SITE(5280)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8124 = col_10034; set(c2_9824->v, NM(49), t8124, SITE(5281)); t8124; });
(void)({ const Value t8125 = c2_9824->v; invoke(t8125, NM(134), SITE(5282), nullptr, uint32_t(0)); });
return undefined;
}
// function 26494
Value w711(const Call& c) { (void)c;   const Value c2_10877 = c.fn->held_()[0]; const Value G14_10890 = c.fn->held_()[1]; const double light4_10958 = num(c.fn->held_()[2]); const Value css11_10878 = c.fn->held_()[3]; const Value I2_10893 = c.fn->held_()[4]; const Value T4_10871 = c.fn->held_()[5]; const Value n3_10883 = c.fn->held_()[6];  Value l_10959 = c[0]; Value k_10960 = c[1]; 
if (!truthy(lengthOf(l_10959, SITE(7509)))) {
return undefined;
}
(void)({ const Value t11723 = c2_10877; invoke(t11723, NM(132), SITE(7510), nullptr, uint32_t(0)); });
for (Walk t11724(l_10959); t11724.next();) { Value e_10961 = t11724.now();
(void)({ const Value t11725 = c2_10877; ({ Arr* t11726 = array(1); spread(t11726, e_10961); const Value t11726r = invoke(t11725, NM(227), SITE(7511), t11726->a, uint32_t(t11726->n)); keep(t11726); t11726r; }); });
}
(void)({ const Value t11729 = f700(({ const Value t11727 = element(G14_10890, k_10960); ({ const Value t11728[] = {Value(function(w712, "", 1, {Value(light4_10958)}, 2))}; invoke(t11727, NM(41), SITE(7512), t11728, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(49), t11729, SITE(7513)); t11729; });
(void)({ const Value t11730 = c2_10877; invoke(t11730, NM(134), SITE(7514), nullptr, uint32_t(0)); });
(void)({ const double t11731 = 0.0; set(l_10959, NM(7), Value(t11731), SITE(7515)); t11731; });
return undefined;
}
// function 28203
Value w850(const Call& c) { (void)c;   const Value v_11622 = c.fn->held_()[0]; const Value S37_11621 = c.fn->held_()[1];  Value a2_11624 = c[0]; Value i_11625 = c[1]; 
return ({ const Value t13489 = a2_11624; ({ const Value t13490[] = {({ Value t13491 = add(get(v_11622, NM(0), SITE(8574)), Value(1.0)); add(t13491, Value((num(i_11625) * 0.75))); }), Value(({ Value t13492 = get(v_11622, NM(77), SITE(8575)); (num(t13492) - (equal(get(get(S37_11621, NM(897), SITE(8576)), NM(9), SITE(8577)), TX(18)) ? 0.95 : 0.35)); })), made(SHAPE(179), {Value(less(get(a2_11624, NM(107), SITE(8578)), Value(0.8), 0))})}; invoke(t13489, NM(886), SITE(8579), t13490, uint32_t(3)); }); });
}
// function 28233
Value w859(const Call& c) { (void)c;   const Value S37_11630 = c.fn->held_()[0];  Value a2_11637 = c[0]; 
return ({ const Value t13549 = a2_11637; ({ const Value t13550[] = {TX(770), ({ const Value t13551 = S37_11630; ({ const Value t13552[] = {Value(6.0), Value(11.0)}; invoke(t13551, NM(86), SITE(8616), t13552, uint32_t(2)); }); })}; invoke(t13549, NM(890), SITE(8617), t13550, uint32_t(2)); }); });
}
// function 28900
static Sleeper g976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11870 = c[0]; 
Value c2_11871 = listed({({ const Value t14978 = S37_11870; ({ const Value t14979[] = {TX(909), Value((num(get(S37_11870, NM(0), SITE(9609))) - 0.4)), get(S37_11870, NM(74), SITE(9610))}; invoke(t14978, NM(895), SITE(9611), t14979, uint32_t(3)); }); }), ({ const Value t14980 = S37_11870; ({ const Value t14981[] = {TX(909), add(get(S37_11870, NM(0), SITE(9612)), Value(0.5)), get(S37_11870, NM(74), SITE(9613)), made(SHAPE(177), {TX(388)})}; invoke(t14980, NM(895), SITE(9614), t14981, uint32_t(4)); }); }), ({ const Value t14982 = S37_11870; ({ const Value t14983[] = {TX(1027), get(S37_11870, NM(0), SITE(9615)), add(get(S37_11870, NM(74), SITE(9616)), Value(0.1)), made(SHAPE(177), {({ const Value t14984 = S37_11870; ({ const Value t14985[] = {TX(819), TX(816), TX(818)}; invoke(t14984, NM(887), SITE(9617), t14985, uint32_t(3)); }); })})}; invoke(t14982, NM(895), SITE(9618), t14983, uint32_t(4)); }); })}); Value a2_11872 = ({ const Value t14986 = S37_11870; ({ const Value t14987[] = {TX(867), TX(35)}; invoke(t14986, NM(888), SITE(9619), t14987, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14988 = a2_11872; ({ const Value t14989[] = {Value((num(get(S37_11870, NM(0), SITE(9620))) - 1.0)), get(S37_11870, NM(74), SITE(9621))}; invoke(t14988, NM(886), SITE(9622), t14989, uint32_t(2)); }); })});
(void)({ const double t14990 = 1.0; set(a2_11872, NM(85), Value(t14990), SITE(9623)); t14990; });
(void)({ const Value t14991 = TX(847); set(a2_11872, NM(433), t14991, SITE(9624)); t14991; });
Value st4_11873 = ({ const Value t14992 = S37_11870; ({ const Value t14993[] = {TX(1025), Value((num(get(S37_11870, NM(0), SITE(9625))) - 1.0)), add(get(S37_11870, NM(74), SITE(9626)), Value(0.02)), made(SHAPE(177), {TX(364)})}; invoke(t14992, NM(895), SITE(9627), t14993, uint32_t(4)); }); });
{ double i_11874 = 0.0;
for (; (i_11874 < 3.0); (i_11874 = (i_11874 + 1.0))) {
{
Value b_11875 = ({ const Value t14995 = S37_11870; ({ const Value t14996[] = {TX(665), TX(32)}; invoke(t14995, NM(888), SITE(9628), t14996, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14997 = S37_11870; ({ const Value t14998[] = {({ const Value t14999 = b_11875; ({ const Value t15000[] = {add(get(S37_11870, NM(0), SITE(9629)), Value(1.2)), get(S37_11870, NM(74), SITE(9630))}; invoke(t14999, NM(886), SITE(9631), t15000, uint32_t(2)); }); }), ({ const Value t15001 = a2_11872; ({ const Value t15002[] = {({ const Value t15003 = S37_11870; ({ const Value t15004[] = {TX(847), TX(991), TX(992)}; invoke(t15003, NM(887), SITE(9632), t15004, uint32_t(3)); }); }), Value(7.0)}; invoke(t15001, NM(890), SITE(9633), t15002, uint32_t(2)); }); })}; invoke(t14997, NM(232), SITE(9634), t14998, uint32_t(2)); }); })});
(void)({ const double t15005 = (-1.0); set(b_11875, NM(85), Value(t15005), SITE(9635)); t15005; });
(void)(co_await Each{({ const Value t15006 = b_11875; ({ const Value t15007[] = {TX(452), Value(1.5)}; invoke(t15006, NM(890), SITE(9636), t15007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15008 = b_11875; ({ const Value t15009[] = {TX(166), Value(1.5)}; invoke(t15008, NM(890), SITE(9637), t15009, uint32_t(2)); }); })});
(void)({ const Value t15010 = S37_11870; ({ const Value t15011[] = {TX(932), Value((-24.0)), b_11875}; invoke(t15010, NM(870), SITE(9638), t15011, uint32_t(3)); }); });
(void)({ const Value t15012 = TX(821); set(b_11875, NM(10), t15012, SITE(9639)); t15012; });
(void)({ const Value t15013 = TX(1028); set(b_11875, NM(121), t15013, SITE(9640)); t15013; });
(void)(co_await Each{({ const Value t15014 = b_11875; ({ const Value t15015[] = {TX(656), ({ const Value t15016 = S37_11870; ({ const Value t15017[] = {Value(4.0), Value(8.0)}; invoke(t15016, NM(86), SITE(9641), t15017, uint32_t(2)); }); })}; invoke(t15014, NM(890), SITE(9642), t15015, uint32_t(2)); }); })});
(void)({ const Value t15018 = S37_11870; ({ const Value t15019[] = {({ const Value t15020 = b_11875; ({ const Value t15021[] = {Value(1.0)}; invoke(t15020, NM(892), SITE(9643), t15021, uint32_t(1)); }); })}; invoke(t15018, NM(283), SITE(9644), t15019, uint32_t(1)); }); });
}
} }
(void)({ const double t15022 = 0.0; set(a2_11872, NM(433), Value(t15022), SITE(9645)); t15022; });
(void)(co_await Each{({ const Value t15023 = a2_11872; ({ const Value t15024[] = {TX(711), Value(3.0)}; invoke(t15023, NM(890), SITE(9646), t15024, uint32_t(2)); }); })});
(void)({ const Value t15025 = c2_11871; ({ const Value t15026[] = {Value(function(w977, "", 1, {}, 2))}; invoke(t15025, NM(12), SITE(9647), t15026, uint32_t(1)); }); });
(void)({ const bool t15027 = true; set(st4_11873, NM(896), Value(t15027), SITE(9648)); t15027; });
(void)(co_await Each{({ const Value t15028 = a2_11872; ({ const Value t15029[] = {Value((-1.0))}; invoke(t15028, NM(892), SITE(9649), t15029, uint32_t(1)); }); })});
co_return undefined;
}
Value w976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29141
static Sleeper g1017(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11956 = c[0]; 
const Value t15544 = listOf(({ const Value t15543[] = {S37_11956, TX(653), Value(2.0)}; call(G.group_920, undefined, t15543, uint32_t(3)); })); Value a2_11957 = element(t15544, 0.0); Value b_11958 = element(t15544, 1.0);
(void)(co_await Each{({ const Value t15545 = S37_11956; ({ const Value t15546[] = {({ const Value t15547 = a2_11957; ({ const Value t15548[] = {add(get(S37_11956, NM(0), SITE(9973)), Value(0.5)), get(S37_11956, NM(74), SITE(9974)), made(SHAPE(169), {Value(0.8)})}; invoke(t15547, NM(886), SITE(9975), t15548, uint32_t(3)); }); }), ({ const Value t15549 = b_11958; ({ const Value t15550[] = {Value((num(get(S37_11956, NM(0), SITE(9976))) - 0.5)), get(S37_11956, NM(74), SITE(9977)), made(SHAPE(169), {Value(0.8)})}; invoke(t15549, NM(886), SITE(9978), t15550, uint32_t(3)); }); })}; invoke(t15545, NM(232), SITE(9979), t15546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15551[] = {S37_11956, a2_11957, b_11958, Value(14.0)}; call(G.chat_5348, undefined, t15551, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15552 = S37_11956; ({ const Value t15553[] = {({ const Value t15554 = a2_11957; ({ const Value t15555[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15554, NM(892), SITE(9980), t15555, uint32_t(2)); }); }), ({ const Value t15556 = b_11958; ({ const Value t15557[] = {Value((-1.0)), made(SHAPE(169), {Value(0.8)})}; invoke(t15556, NM(892), SITE(9981), t15557, uint32_t(2)); }); })}; invoke(t15552, NM(232), SITE(9982), t15553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1017(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1017(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29552
Value w1065(const Call& c) { (void)c;     Value a2_12076 = c[0]; 
return Value(({ const double t16481 = 0.0; set(a2_12076, NM(433), Value(t16481), SITE(10577)); t16481; }));
}
// function 30051
static Sleeper g1115(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12193 = c[0]; 
Value l_12194 = Value(array());
{ double i_12198 = 0.0;
for (; (i_12198 < 5.0); (i_12198 = (i_12198 + 1.0))) {
(void)({ const Value t17509 = l_12194; ({ const Value t17510[] = {({ const Value t17511 = S37_12193; ({ const Value t17512[] = {TX(1132), null, made(SHAPE(173), {Value(({ double t17513 = (num(element(get(S37_12193, NM(288), SITE(11301)), 0.0)) - 1.0); (t17513 - (i_12198 * 1.3)); })), Value(({ double t17514 = (num(get(S37_12193, NM(74), SITE(11302))) - 0.3); (t17514 + (i_12198 * 0.12)); })), ({ const Value t17515 = S37_12193; ({ const Value t17516[] = {Value(0.75), Value(1.1)}; invoke(t17515, NM(86), SITE(11303), t17516, uint32_t(2)); }); })})}; invoke(t17511, NM(889), SITE(11304), t17512, uint32_t(3)); }); })}; invoke(t17509, NM(5), SITE(11305), t17510, uint32_t(1)); }); });
} }
(void)({ const Value t17517 = S37_12193; ({ const Value t17518[] = {TX(1132), Value((-8.0)), element(l_12194, 0.0)}; invoke(t17517, NM(870), SITE(11306), t17518, uint32_t(3)); }); });
Value a2_12195 = ({ const Value t17519 = S37_12193; ({ const Value t17520[] = {TX(665), TX(32)}; invoke(t17519, NM(888), SITE(11307), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = TX(235); set(a2_12195, NM(10), t17521, SITE(11308)); t17521; });
(void)({ const Value t17523 = ({ const Value t17522 = TX(900); set(a2_12195, NM(84), t17522, SITE(11309)); t17522; }); set(a2_12195, NM(433), t17523, SITE(11310)); t17523; });
(void)({ const Value t17524 = S37_12193; ({ const Value t17525[] = {({ const Value t17526 = a2_12195; ({ const Value t17527[] = {add(get(S37_12193, NM(0), SITE(11311)), Value(2.0)), get(S37_12193, NM(74), SITE(11312)), made(SHAPE(192), {Value(true)})}; invoke(t17526, NM(886), SITE(11313), t17527, uint32_t(3)); }); })}; invoke(t17524, NM(283), SITE(11314), t17525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17528 = S37_12193; ({ Arr* t17529 = array(1); spread(t17529, ({ const Value t17530 = l_12194; ({ const Value t17531[] = {Value(function(w1116, "", 2, {S37_12193}, 2))}; invoke(t17530, NM(41), SITE(11315), t17531, uint32_t(1)); }); })); const Value t17529r = invoke(t17528, NM(232), SITE(11316), t17529->a, uint32_t(t17529->n)); keep(t17529); t17529r; }); })});
(void)({ const Value t17532 = S37_12193; ({ const Value t17533[] = {TX(967), Value((-10.0)), a2_12195}; invoke(t17532, NM(870), SITE(11317), t17533, uint32_t(3)); }); });
Value f3_12196 = ({ const Value t17534 = S37_12193; ({ const Value t17535[] = {TX(909), Value((num(get(a2_12195, NM(0), SITE(11318))) - 0.3)), Value((num(get(S37_12193, NM(74), SITE(11319))) - 0.1))}; invoke(t17534, NM(895), SITE(11320), t17535, uint32_t(3)); }); });
(void)({ const Value t17536 = ({ 0.0; undefined; }); set(a2_12195, NM(10), t17536, SITE(11321)); t17536; });
(void)({ const double t17537 = 0.0; set(a2_12195, NM(433), Value(t17537), SITE(11322)); t17537; });
(void)({ const Value t17538 = S37_12193; ({ const Value t17539[] = {({ const Value t17540 = a2_12195; ({ const Value t17541[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17540, NM(892), SITE(11323), t17541, uint32_t(2)); }); })}; invoke(t17538, NM(283), SITE(11324), t17539, uint32_t(1)); }); });
{ double r_12201 = 0.0;
for (; (r_12201 < 4.0); (r_12201 = (r_12201 + 1.0))) {
{
(void)(co_await Each{({ const Value t17543 = S37_12193; ({ Arr* t17544 = array(1); spread(t17544, ({ const Value t17545 = l_12194; ({ const Value t17546[] = {Value(function(w1117, "", 1, {f3_12196, S37_12193}, 2))}; invoke(t17545, NM(41), SITE(11325), t17546, uint32_t(1)); }); })); const Value t17544r = invoke(t17543, NM(232), SITE(11326), t17544->a, uint32_t(t17544->n)); keep(t17544); t17544r; }); })});
if (truthy(({ const Value t17547 = S37_12193; ({ const Value t17548[] = {Value(0.6)}; invoke(t17547, NM(571), SITE(11327), t17548, uint32_t(1)); }); }))) {
(void)({ const Value t17549 = S37_12193; ({ const Value t17550[] = {TX(1132), Value((-10.0)), ({ const Value t17551 = S37_12193; ({ const Value t17552[] = {l_12194}; invoke(t17551, NM(887), SITE(11328), t17552, uint32_t(1)); }); })}; invoke(t17549, NM(870), SITE(11329), t17550, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17555 = get(S37_12193, NM(815), SITE(11330)); !truthy(t17555) ? t17555 : ({ const Value t17553 = S37_12193; ({ const Value t17554[] = {Value(0.7)}; invoke(t17553, NM(571), SITE(11331), t17554, uint32_t(1)); }); }); }))) {
{
Value b_12203 = element(l_12194, 0.0);
(void)({ const Value t17556 = TX(1132); set(b_12203, NM(914), t17556, SITE(11332)); t17556; });
(void)(co_await Each{({ const Value t17557 = b_12203; ({ const Value t17558[] = {Value((num(get(get(S37_12193, NM(815), SITE(11333)), NM(0), SITE(11334))) - 1.0)), get(G.Z_938, NM(173), SITE(11335)), made(SHAPE(169), {Value(2.0)})}; invoke(t17557, NM(886), SITE(11336), t17558, uint32_t(3)); }); })});
(void)({ const Value t17559 = TX(1133); set(b_12203, NM(914), t17559, SITE(11337)); t17559; });
(void)({ const double t17560 = (num(get(get(S37_12193, NM(815), SITE(11338)), NM(74), SITE(11339))) - 0.05); set(b_12203, NM(74), Value(t17560), SITE(11340)); t17560; });
(void)({ const double t17561 = (num(get(get(S37_12193, NM(815), SITE(11341)), NM(0), SITE(11342))) - 0.2); set(b_12203, NM(0), Value(t17561), SITE(11343)); t17561; });
(void)({ const double t17562 = 1.2; set(b_12203, NM(603), Value(t17562), SITE(11344)); t17562; });
(void)(co_await Each{({ const Value t17563 = S37_12193; ({ const Value t17564[] = {Value(function(w1119, "", 0, {S37_12193}, 2)), Value(16.0)}; invoke(t17563, NM(903), SITE(11345), t17564, uint32_t(2)); }); })});
(void)({ const Value t17565 = S37_12193; ({ const Value t17566[] = {TX(1132), Value((-6.0)), b_12203}; invoke(t17565, NM(870), SITE(11346), t17566, uint32_t(3)); }); });
(void)({ const double t17567 = 0.0; set(b_12203, NM(603), Value(t17567), SITE(11347)); t17567; });
(void)({ const Value t17568 = get(G.Z_938, NM(173), SITE(11348)); set(b_12203, NM(74), t17568, SITE(11349)); t17568; });
}
}
(void)({ const bool t17569 = true; set(f3_12196, NM(896), Value(t17569), SITE(11350)); t17569; });
Value m3_12197 = ({ const Value t17570 = S37_12193; ({ const Value t17571[] = {TX(888), TX(32)}; invoke(t17570, NM(888), SITE(11351), t17571, uint32_t(2)); }); });
(void)({ const Value t17572 = TX(609); set(m3_12197, NM(10), t17572, SITE(11352)); t17572; });
(void)(co_await Each{({ const Value t17573 = m3_12197; ({ const Value t17574[] = {add(get(S37_12193, NM(0), SITE(11353)), Value(2.6)), get(S37_12193, NM(74), SITE(11354)), made(SHAPE(179), {Value(true)})}; invoke(t17573, NM(886), SITE(11355), t17574, uint32_t(3)); }); })});
(void)({ const Value t17575 = S37_12193; ({ const Value t17576[] = {TX(1034), Value((-8.0)), m3_12197}; invoke(t17575, NM(870), SITE(11356), t17576, uint32_t(3)); }); });
(void)({ const Value t17577 = l_12194; ({ const Value t17578[] = {Value(function(w1120, "", 1, {}, 2))}; invoke(t17577, NM(12), SITE(11357), t17578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17579 = S37_12193; ({ Arr* t17580 = array(2); t17580->push(({ const Value t17581 = m3_12197; ({ const Value t17582[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17581, NM(890), SITE(11358), t17582, uint32_t(3)); }); })); spread(t17580, ({ const Value t17583 = l_12194; ({ const Value t17584[] = {Value(function(w1121, "", 1, {S37_12193}, 2))}; invoke(t17583, NM(41), SITE(11359), t17584, uint32_t(1)); }); })); const Value t17580r = invoke(t17579, NM(232), SITE(11360), t17580->a, uint32_t(t17580->n)); keep(t17580); t17580r; }); })});
(void)(co_await Each{({ const Value t17585 = m3_12197; ({ const Value t17586[] = {TX(743), Value(3.0)}; invoke(t17585, NM(890), SITE(11361), t17586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17587 = m3_12197; ({ const Value t17588[] = {Value(1.0)}; invoke(t17587, NM(892), SITE(11362), t17588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30140
Value w1131(const Call& c) { (void)c;   const Value g_12215 = c.fn->held_()[0];   
return Value(({ Value t17752 = get(g_12215, NM(79), SITE(11486)); equal(t17752, ({ 0.0; undefined; })); }));
}
// each 30543
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12315 = c[0]; Value l_12316 = c[1]; Value T4_12317 = c[2]; 
if (truthy(get(S37_12315, NM(934), SITE(11916)))) {
co_return undefined;
}
(void)({ const bool t18423 = true; set(S37_12315, NM(934), Value(t18423), SITE(11917)); t18423; });
Value k_12318 = (equal(get(get(S37_12315, NM(907), SITE(11922)), NM(62), SITE(11923)), TX(10)) ? TX(546) : (equal(get(get(S37_12315, NM(907), SITE(11920)), NM(62), SITE(11921)), TX(57)) ? TX(852) : (equal(get(get(S37_12315, NM(907), SITE(11918)), NM(62), SITE(11919)), TX(58)) ? TX(1009) : TX(978)))); Value b_12319 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t18425[] = {Value(function(w1175, "", 1, {S37_12315, k_12318, T4_12317}, 2))}; invoke(t18424, NM(41), SITE(11924), t18425, uint32_t(1)); }); });
(void)({ const Value t18426 = b_12319; ({ const Value t18427[] = {Value(function(w1176, "", 2, {S37_12315, k_12318, T4_12317}, 2))}; invoke(t18426, NM(12), SITE(11925), t18427, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18428 = element(l_12316, 0.0); ({ const Value t18429[] = {TX(916), Value(1.6), made(SHAPE(92), {TX(657)})}; invoke(t18428, NM(890), SITE(11926), t18429, uint32_t(3)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30693
Value w1196(const Call& c) { (void)c;     Value a2_12375 = c[0]; 
return ({ const Value t18733 = a2_12375; ({ const Value t18734[] = {Value((-1.0))}; invoke(t18733, NM(892), SITE(12116), t18734, uint32_t(1)); }); });
}
// function 30764
Value w1209(const Call& c) { (void)c;     Value a2_12405 = c[0]; 
return ({ const Value t18930 = a2_12405; ({ const Value t18931[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t18930, NM(892), SITE(12234), t18931, uint32_t(2)); }); });
}
// function 30818
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12422 = c.fn->held_()[0]; const Value p_12424 = c.fn->held_()[1];  
while (!truthy(get(a2_12422, NM(896), SITE(12325)))) {
{
(void)({ const Value t19069 = ({ Value t19068 = get(a2_12422, NM(0), SITE(12326)); add(t19068, Value((num(get(a2_12422, NM(85), SITE(12327))) * 0.8))); }); set(p_12424, NM(0), t19069, SITE(12328)); t19069; });
(void)({ const Value t19070 = get(a2_12422, NM(85), SITE(12329)); set(p_12424, NM(85), t19070, SITE(12330)); t19070; });
(void)({ const Value t19071 = get(a2_12422, NM(919), SITE(12331)); set(p_12424, NM(919), t19071, SITE(12332)); t19071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19072 = true; set(p_12424, NM(896), Value(t19072), SITE(12333)); t19072; });
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31034
Value w1233(const Call& c) { (void)c;   const Value S37_12483 = c.fn->held_()[0];  Value __12487 = c[0]; Value i_12488 = c[1]; 
Value a2_12489 = ({ const Value t19530 = S37_12483; ({ const Value t19531[] = {({ const Value t19532 = S37_12483; ({ const Value t19533[] = {TX(16), TX(652), TX(867), TX(653)}; invoke(t19532, NM(887), SITE(12647), t19533, uint32_t(4)); }); }), TX(35)}; invoke(t19530, NM(888), SITE(12648), t19531, uint32_t(2)); }); });
(void)({ const Value t19534 = a2_12489; const Value t19536 = get(t19534, NM(0), SITE(12649)); const double t19537 = (num(t19536) - (num(i_12488) * 0.8)); set(t19534, NM(0), Value(t19537), SITE(12650)); t19537; });
(void)({ const Value t19538 = TX(1217); set(a2_12489, NM(102), t19538, SITE(12651)); t19538; });
(void)({ const double t19540 = ({ double t19539 = (num(get(S37_12483, NM(0), SITE(12652))) - 1.8); (t19539 + (num(i_12488) * 0.85)); }); set(a2_12489, NM(479), Value(t19540), SITE(12653)); t19540; });
return a2_12489;
}
// function 31346
Value w1266(const Call& c) { (void)c;     Value q2_12602 = c[0]; 
return Value(!truthy(get(q2_12602, NM(825), SITE(13048))));
}
// function 31377
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12606 = c[0]; 
Value l_12607 = ({ const Value t20211[] = {S37_12606, listed({TX(653), TX(867), TX(16), TX(699)}), ({ const Value t20212 = S37_12606; ({ const Value t20213[] = {Value(1.0), Value(2.0)}; invoke(t20212, NM(887), SITE(13078), t20213, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20211, uint32_t(3)); });
(void)(co_await Each{({ const Value t20214 = S37_12606; ({ Arr* t20215 = array(1); spread(t20215, ({ const Value t20216 = l_12607; ({ const Value t20217[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t20216, NM(41), SITE(13079), t20217, uint32_t(1)); }); })); const Value t20215r = invoke(t20214, NM(232), SITE(13080), t20215->a, uint32_t(t20215->n)); keep(t20215); t20215r; }); })});
(void)({ const Value t20218 = l_12607; ({ const Value t20219[] = {Value(function(w1270, "", 2, {}, 2))}; invoke(t20218, NM(12), SITE(13081), t20219, uint32_t(1)); }); });
{ double i_12612 = 0.0;
for (; (i_12612 < 3.0); (i_12612 = (i_12612 + 1.0))) {
(void)(co_await Each{({ const Value t20221 = S37_12606; ({ Arr* t20222 = array(1); spread(t20222, ({ const Value t20223 = l_12607; ({ const Value t20224[] = {Value(function(w1271, "", 2, {S37_12606}, 2))}; invoke(t20223, NM(41), SITE(13082), t20224, uint32_t(1)); }); })); const Value t20222r = invoke(t20221, NM(232), SITE(13083), t20222->a, uint32_t(t20222->n)); keep(t20222); t20222r; }); })});
} }
(void)(co_await Each{({ const Value t20225 = S37_12606; ({ Arr* t20226 = array(1); spread(t20226, ({ const Value t20227 = l_12607; ({ const Value t20228[] = {Value(function(w1272, "", 1, {}, 2))}; invoke(t20227, NM(41), SITE(13084), t20228, uint32_t(1)); }); })); const Value t20226r = invoke(t20225, NM(232), SITE(13085), t20226->a, uint32_t(t20226->n)); keep(t20226); t20226r; }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33209
Value w1360(const Call& c) { (void)c;     Value a2_12895 = c[0]; 
return ({ const Value t22029 = a2_12895; ({ const Value t22030[] = {TX(47), Value(4.0)}; invoke(t22029, NM(890), SITE(14254), t22030, uint32_t(2)); }); });
}
// at11 33424
Value f1398(Value q2_13008, Value X_13003, Box* x_12979, Box* z_12980, Value Z5_13004) { Globals& G = *now_; 
return (less(({ const Value t22365[] = {Value((num(X_13003) - num(x_12979->v)))}; call(G.abs6_955, undefined, t22365, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22359[] = {z_12980->v, Z5_13004}; call(G.max7_957, undefined, t22359, uint32_t(2)); }) : ({ Value t22364 = z_12980->v; add(t22364, Value(({ double t22363 = (num(Z5_13004) - num(z_12980->v)); (t22363 * num(({ const Value t22360[] = {Value(1.0), ({ const Value t22361[] = {Value(0.0), Value(({ double t22362 = (num(q2_13008) - num(x_12979->v)); (t22362 / (num(X_13003) - num(x_12979->v))); }))}; call(G.max7_957, undefined, t22361, uint32_t(2)); })}; call(G.min7_956, undefined, t22360, uint32_t(2)); }))); }))); }));
}
// wall4 38161
Value f1479(double dx_13734, double dy_13735, Value f3_13736, double v_13737, Value c2_13709, Value A3_13711, Value q2_13710) { if (missing(v_13737)) v_13737 = 1.0; 
(void)({ const Value t24038 = c2_13709; invoke(t24038, NM(54), SITE(15768), nullptr, uint32_t(0)); });
(void)({ const double t24039 = (num(A3_13711) * v_13737); set(c2_13709, NM(151), Value(t24039), SITE(15769)); t24039; });
(void)({ const Value t24040 = c2_13709; ({ const Value t24041[] = {Value(dx_13734), Value(dy_13735)}; invoke(t24040, NM(153), SITE(15770), t24041, uint32_t(2)); }); });
(void)({ const Value t24042 = f3_13736; set(c2_13709, NM(49), t24042, SITE(15771)); t24042; });
(void)({ const Value t24043 = c2_13709; ({ const Value t24044[] = {get(q2_13710, NM(80), SITE(15772)), TX(194)}; invoke(t24043, NM(134), SITE(15773), t24044, uint32_t(2)); }); });
(void)({ const Value t24045 = c2_13709; invoke(t24045, NM(61), SITE(15774), nullptr, uint32_t(0)); });
return undefined;
}
// low9 42839
Value f1652(double q3_14955, Value z2_14893, Value world_14901, Value land_14902) { 
return (less(z2_14893, Value(53.0), 0) ? ({ const Value t27078 = world_14901; ({ const Value t27079[] = {Value(q3_14955)}; invoke(t27078, NM(338), SITE(17867), t27079, uint32_t(1)); }); }) : ({ const Value t27080 = land_14902; ({ const Value t27081[] = {Value(q3_14955), z2_14893}; invoke(t27080, NM(6), SITE(17868), t27081, uint32_t(2)); }); }));
}
// shape4 44821
static Sleeper g1774(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15807 = c[0]; Value w_15808 = c[1]; Value h4_15809 = c[2]; Value seed2_15810 = c[3]; Value t28364 = c[4]; if (t28364.undef()) t28364 = Value(0.0); Value ph_15811 = t28364; Value t28365 = c[5]; if (t28365.undef()) t28365 = Value(object()); Value p_15812 = t28365; Value t28366 = c[6]; if (t28366.undef()) t28366 = ({ const Value t28367[] = {Value(((num(w_15808) * num(h4_15809)) * 4.0))}; construct(global(NM(1144), SITE(18618)), t28367, uint32_t(1)); }); Value out7_15813 = t28366; 
(void)(co_await Each{call(G.tiles_5406, undefined, nullptr, uint32_t(0))});
double W6_15814 = (num(w_15808) / num(h4_15809)); Value z_15815 = ({ const Value t28368[] = {Value((num(w_15808) * num(h4_15809)))}; construct(global(NM(485), SITE(18619)), t28368, uint32_t(1)); }); Value flat9_15816 = (truthy(element(G.BILL_1207, kind3_15807)) ? ({ const Value t28369[] = {Value((num(w_15808) * num(h4_15809)))}; construct(global(NM(485), SITE(18620)), t28369, uint32_t(1)); }) : null); Value plane2_15817 = element(G.PLANE_1209, kind3_15807);
Value f3_15818 = undefined;
(void)(G.F__1201 = Value(1.0));
if (truthy(element(G.BILL_1207, kind3_15807))) {
{
const Value t28374 = listOf(({ const Value t28370 = G.BILL_1207; const Value t28371 = element(t28370, kind3_15807); ({ const Value t28372[] = {Value(W6_15814), seed2_15810, ({ const Value t28373[] = {seed2_15810, Value(30.0)}; call(G.dice4_1202, undefined, t28373, uint32_t(2)); }), p_15812}; call(t28371, t28370, t28372, uint32_t(4)); }); })); Value l_15820 = element(t28374, 0.0); Value how_15821 = element(t28374, 1.0); Value look7_15822 = element(t28374, 2.0); Value skin__15823 = ({ const Value t28375[] = {(co_await Each{({ const Value t28376[] = {w_15808, h4_15809, seed2_15810, ph_15811, l_15820, how_15821}; call(G.billow_5408, undefined, t28376, uint32_t(6)); })}), seed2_15810, ph_15811, look7_15822}; call(G.skin_1204, undefined, t28375, uint32_t(4)); }); Value q2_15824 = (equal(kind3_15807, TX(1587)) ? ({ const Value t28377[] = {skin__15823, Value(W6_15814), seed2_15810, ph_15811, p_15812, look7_15822}; call(G.anvil_5411, undefined, t28377, uint32_t(6)); }) : skin__15823); double e_15825 = (equal(kind3_15807, TX(1587)) ? 0.03 : (0.05 * Jmin(1.0, W6_15814)));
(void)(f3_15818 = Value(function(w1775, "f3", 3, {q2_15824, Value(W6_15814), Value(e_15825)}, 2)));
}
} else {
if (truthy(plane2_15817)) {
{
Value q2_15829 = ({ const Value t28378[] = {seed2_15810, ph_15811, ({ const Value t28379[] = {seed2_15810, Value(23.0)}; call(G.dice4_1202, undefined, t28379, uint32_t(2)); }), p_15812}; call(plane2_15817, undefined, t28378, uint32_t(4)); }); const Value t28380 = p_15812; needObject(t28380); Value t28381 = get(t28380, NM(1145), SITE(18621)); if (t28381.undef()) t28381 = Value(0.05); Value t0_15830 = t28381; Value t28382 = get(t28380, NM(1146), SITE(18622)); if (t28382.undef()) t28382 = Value(0.8); Value t1_15831 = t28382; Value t28383 = get(t28380, NM(263), SITE(18623)); if (t28383.undef()) t28383 = Value(1.0); Value wide3_15832 = t28383; Value t28384 = get(t28380, NM(148), SITE(18624)); if (t28384.undef()) t28384 = Value(1.0); Value size2_15833 = t28384; Value t28385 = get(t28380, NM(478), SITE(18625)); if (t28385.undef()) t28385 = Value(0.22); Value ends4_15834 = t28385;
(void)(f3_15818 = Value(function(w1776, "f3", 2, {t0_15830, t1_15831, Value(W6_15814), size2_15833, q2_15829, wide3_15832, seed2_15810, ends4_15834, p_15812}, 2)));
}
} else {
{
Value q2_15842 = ({ const Value t28386 = G.KIND8_1208; const Value t28387 = element(t28386, kind3_15807); ({ const Value t28388[] = {Value(W6_15814), seed2_15810, ph_15811, p_15812}; call(t28387, t28386, t28388, uint32_t(4)); }); }); double e_15843 = (equal(kind3_15807, TX(1587)) ? 0.04 : (0.09 * Jmin(1.0, (W6_15814 / 2.0))));
(void)(f3_15818 = Value(function(w1777, "f3", 2, {q2_15842, Value(W6_15814), Value(e_15843), kind3_15807}, 2)));
}
}
}
{ double j_15846 = 0.0;
for (; less(Value(j_15846), h4_15809, 0); (j_15846 = (j_15846 + 1.0))) {
{
double y_15847 = (1.0 - ((j_15846 + 0.5) / num(h4_15809))); double o_15848 = (j_15846 * num(w_15808));
{ double i_15849 = 0.0;
for (; less(Value(i_15849), w_15808, 0); (i_15849 = (i_15849 + 1.0))) {
{
(void)({ const Value t28391[] = {Value(((i_15849 + 0.5) / num(h4_15809))), Value(y_15847), Value((o_15848 + i_15849))}; call(f3_15818, undefined, t28391, uint32_t(3)); });
double q2_15850 = ((o_15848 + i_15849) * 4.0); Value n3_15851 = ({ Value t28393 = G.GRAIN_31; element(t28393, double(i32(({ double t28392 = ((o_15848 + i_15849) * 7.0); (t28392 + (j_15846 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28395 = add(Value((num(({ const Value t28394[] = {G.A_1198}; call(G.clamp_25, undefined, t28394, uint32_t(1)); })) * 254.9)), n3_15851); put(out7_15813, Value(q2_15850), t28395); t28395; });
(void)({ const Value t28400 = ({ double t28399 = (num(({ const Value t28396[] = {G.O_1200}; call(G.clamp_25, undefined, t28396, uint32_t(1)); })) * 254.9); add(Value(t28399), ({ Value t28398 = G.GRAIN_31; element(t28398, double(i32((({ double t28397 = ((o_15848 + i_15849) * 7.0); (t28397 + (j_15846 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out7_15813, Value((q2_15850 + 3.0)), t28400); t28400; });
(void)({ double t28402 = (o_15848 + i_15849); ({ const Value t28401 = G.H2_1199; put(z_15815, Value(t28402), t28401); t28401; }); });
if (truthy(flat9_15816)) {
(void)({ double t28404 = (o_15848 + i_15849); ({ const Value t28403 = G.F__1201; put(flat9_15816, Value(t28404), t28403); t28403; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1207, kind3_15807)) ? Value((num(w_15808) * 0.6)) : w_15808)});
}
} }
double k_15819 = (num(h4_15809) * num(({ const Value t28405 = get(p_15812, NM(1147), SITE(18626)); !t28405.none() ? t28405 : Value(0.3); })));
{ double j_15852 = 0.0;
for (; less(Value(j_15852), h4_15809, 0); (j_15852 = (j_15852 + 1.0))) {
{
double o_15853 = (j_15852 * num(w_15808)); double a2_15854 = (truthy(j_15852) ? (-num(w_15808)) : 0.0); Value b_15855 = (({ double t28407 = j_15852; (t28407 < (num(h4_15809) - 1.0)); }) ? w_15808 : Value(0.0));
{ double i_15856 = 0.0;
for (; less(Value(i_15856), w_15808, 0); (i_15856 = (i_15856 + 1.0))) {
{
double q2_15857 = (o_15853 + i_15856); double K_15858 = (truthy(flat9_15816) ? (k_15819 * num(element(flat9_15816, q2_15857))) : k_15819); double dx_15859 = (({ Value t28410 = element(z_15815, (q2_15857 + (({ double t28409 = i_15856; (t28409 < (num(w_15808) - 1.0)); }) ? 1.0 : 0.0))); (num(t28410) - num(element(z_15815, (q2_15857 - (truthy(i_15856) ? 1.0 : 0.0))))); }) * K_15858); double dy_15860 = (({ Value t28411 = element(z_15815, (q2_15857 + a2_15854)); (num(t28411) - num(element(z_15815, add(Value(q2_15857), b_15855)))); }) * K_15858); double l_15861 = (1.0 / std::sqrt(((1.0 + (dx_15859 * dx_15859)) + (dy_15860 * dy_15860))));
(void)({ const double t28412 = (128.0 - ((dx_15859 * l_15861) * 127.0)); put(out7_15813, Value(((q2_15857 * 4.0) + 1.0)), Value(t28412)); t28412; });
(void)({ const double t28413 = (128.0 - ((dy_15860 * l_15861) * 127.0)); put(out7_15813, Value(((q2_15857 * 4.0) + 2.0)), Value(t28413)); t28413; });
}
} }
(void)(co_await Rest{Value((num(w_15808) * 0.25))});
}
} }
co_return out7_15813;
}
Value w1774(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1774(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51311
Value w1942(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33462 = c2_17093->v; invoke(t33462, NM(134), SITE(21656), nullptr, uint32_t(0)); });
}
// at11 52646
Value f2028(Value z_18553, double d_18554, double z0_18548, Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double wide3_18555 = (1.35 + (1.5 * (1.0 - num(({ const Value t35283[] = {z_18553, Value(z0_18548), Value((z0_18548 + 5.0))}; call(G.ease_28, undefined, t35283, uint32_t(3)); }))))); Value X_18556 = add(get(q2_18547, NM(81), SITE(22702)), Value((d_18554 * wide3_18555))); Value h5_18557 = (less(z_18553, Value(46.0), 0) ? ({ const Value t35284 = world_17095; ({ const Value t35285[] = {X_18556}; invoke(t35284, NM(338), SITE(22703), t35285, uint32_t(1)); }); }) : (less(z_18553, Value(53.0), 0) ? ({ const Value t35286[] = {({ const Value t35287 = world_17095; ({ const Value t35288[] = {X_18556}; invoke(t35287, NM(338), SITE(22704), t35288, uint32_t(1)); }); }), ({ const Value t35289 = land_17111->v; ({ const Value t35290[] = {X_18556, Value(53.0)}; invoke(t35289, NM(6), SITE(22705), t35290, uint32_t(2)); }); }), Value(((num(z_18553) - 46.0) / 7.0))}; call(G.mix_26, undefined, t35286, uint32_t(3)); }) : ({ const Value t35291 = land_17111->v; ({ const Value t35292[] = {X_18556, z_18553}; invoke(t35291, NM(6), SITE(22706), t35292, uint32_t(2)); }); })));
return listed({f2094(X_18556, z_18553, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(h5_18557, z_18553, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// bays2 52662
Value f2030(Box* inTunnel_17203, Box* land_17111, Box* X02_17221, Box* X12_17222, Box* along3_17294, Box* c2_17093, Box* PX_17125, Box* PY_17126, Value world_17095, Box* frost_17176, Value asphalt_17296, Box* L2_17146, Box* ground4_17179, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
if (truthy(inTunnel_17203->v)) {
return undefined;
}
for (Walk t35308(({ const Value t35309 = get(land_17111->v, NM(77), SITE(22712)); ({ const Value t35310[] = {Value((num(X02_17221->v) - 10.0)), add(X12_17222->v, Value(10.0)), Value((-1.0))}; invoke(t35309, NM(1402), SITE(22713), t35310, uint32_t(3)); }); })); t35308.next();) { Value q2_18563 = t35308.now();
{
if (truthy(get(q2_18563, NM(66), SITE(22714)))) {
continue;
}
Value XS_18564 = ({ Value t35311 = get(q2_18563, NM(100), SITE(22715)); f2004(t35311, get(q2_18563, NM(169), SITE(22716)), Value(3.0)); });
(void)({ const Value t35312 = c2_17093->v; invoke(t35312, NM(132), SITE(22717), nullptr, uint32_t(0)); });
(void)({ const Value t35313 = XS_18564; ({ const Value t35314[] = {Value(function(w2033, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t35313, NM(12), SITE(22718), t35314, uint32_t(1)); }); });
{ double i_18571 = (num(lengthOf(XS_18564, SITE(22719))) - 1.0);
for (; (i_18571 >= 0.0); (i_18571 = (i_18571 - 1.0))) {
{
Value X_18572 = element(XS_18564, i_18571); double e_18573 = ({ double t35316 = f2031(X_18572, world_17095); (t35316 + f2032(X_18572, q2_18563)); });
(void)({ const Value t35317 = c2_17093->v; ({ const Value t35318[] = {f2094(X_18572, Value(e_18573), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ const Value t35319 = world_17095; ({ const Value t35320[] = {X_18572}; invoke(t35319, NM(338), SITE(22720), t35320, uint32_t(1)); }); }), Value(e_18573), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35317, NM(138), SITE(22721), t35318, uint32_t(2)); }); });
}
} }
(void)({ const Value t35321 = c2_17093->v; invoke(t35321, NM(137), SITE(22722), nullptr, uint32_t(0)); });
(void)({ Value t35327 = c2_17093->v; ({ const Value t35326 = ({ const Value t35322[] = {f2110((truthy(get(q2_18563, NM(1355), SITE(22724))) ? asphalt_17296 : ({ const Value t35323[] = {({ const Value t35324 = L2_17146->v; ({ const Value t35325[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t35324, NM(229), SITE(22723), t35325, uint32_t(1)); }); }), ground4_17179->v, Value(0.3)}; call(G.mixc_1313, undefined, t35323, uint32_t(3)); })), Value(0.5), snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t35322, uint32_t(1)); }); set(t35327, NM(49), t35326, SITE(22725)); t35326; }); });
(void)({ const Value t35328 = c2_17093->v; invoke(t35328, NM(134), SITE(22726), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mountain 52717
Value f2037(Value t_18597, Value world_17095, Box* X02_17221, Box* X12_17222, Box* L2_17146, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* bot_17123, Box* ground4_17179, Box* s2_17116, Box* pale2_17181, Box* v_17103, Box* k_17113, Box* smear_17187, Box* now3_17168, Box* RG_17107, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* carX_17120, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* doy_17135) { Globals& G = *now_; 
double TZ2_18598 = 29.0;
Value a2_18599 = get(t_18597, NM(81), SITE(22757)); Value b_18600 = get(t_18597, NM(82), SITE(22758)); double xa_18603 = Jmax(num(X02_17221->v), (num(a2_18599) - 8.0)); double xb_18604 = Jmin(num(X12_17222->v), num(add(b_18600, Value(8.0))));
if ((xb_18604 <= xa_18603)) {
return undefined;
}
double n3_18605 = Jmax(2.0, std::ceil(((xb_18604 - xa_18603) / 2.5)));
Value top2_18606 = Value(array()); Value stone2_18607 = ({ const Value t35403[] = {({ const Value t35404 = L2_17146->v; ({ const Value t35405[] = {f2107(TX(1617), now3_17168, RG_17107, ra_17141, rb_17142, rt_17143, doy_17135)}; invoke(t35404, NM(229), SITE(22759), t35405, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.62)}; call(G.mixc_1313, undefined, t35403, uint32_t(3)); }); Value rock3_18608 = ({ const Value t35406[] = {stone2_18607}; call(G.css_1312, undefined, t35406, uint32_t(1)); });
{ double i_18621 = 0.0;
for (; (i_18621 <= n3_18605); (i_18621 = (i_18621 + 1.0))) {
{
double X_18622 = (xa_18603 + (((xb_18604 - xa_18603) * i_18621) / n3_18605)); double q3_18623 = (less(Value(X_18622), a2_18599, 0) ? ((X_18622 - num(a2_18599)) + 8.0) : (less(Value(X_18622), b_18600, 1) ? (num(add(b_18600, Value(8.0))) - X_18622) : 0.0));
(void)({ const Value t35408 = top2_18606; ({ const Value t35409[] = {listed({f2094(Value(X_18622), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(({ Value t35410 = f2039(Value(X_18622), world_17095); add(t35410, Value(((less(Value(X_18622), a2_18599, 0) || less(Value(X_18622), b_18600, 1)) ? (q3_18623 * 0.95) : f2038(X_18622, a2_18599, b_18600, world_17095)))); }), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))})}; invoke(t35408, NM(5), SITE(22760), t35409, uint32_t(1)); }); });
}
} }
(void)({ const Value t35411 = c2_17093->v; invoke(t35411, NM(132), SITE(22761), nullptr, uint32_t(0)); });
(void)({ const Value t35412 = top2_18606; ({ const Value t35413[] = {Value(function(w2040, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35412, NM(12), SITE(22762), t35413, uint32_t(1)); }); });
(void)({ const Value t35414 = c2_17093->v; ({ const Value t35415[] = {f2094(Value(xb_18604), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35414, NM(138), SITE(22763), t35415, uint32_t(2)); }); });
(void)({ const Value t35416 = c2_17093->v; ({ const Value t35417[] = {f2094(Value(xa_18603), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35416, NM(138), SITE(22764), t35417, uint32_t(2)); }); });
(void)({ const Value t35418 = c2_17093->v; invoke(t35418, NM(137), SITE(22765), nullptr, uint32_t(0)); });
(void)({ const Value t35419 = rock3_18608; set(c2_17093->v, NM(49), t35419, SITE(22766)); t35419; });
(void)({ const Value t35420[] = {Value(function(w2041, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.row_305, undefined, t35420, uint32_t(1)); });
(void)({ Value t35424 = c2_17093->v; ({ const Value t35423 = ({ const Value t35421[] = {({ const Value t35422[] = {stone2_18607, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t35422, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35421, uint32_t(2)); }); set(t35424, NM(131), t35423, SITE(22767)); t35423; }); });
(void)({ const double t35425 = 1.2; set(c2_17093->v, NM(135), Value(t35425), SITE(22768)); t35425; });
(void)({ const Value t35426 = c2_17093->v; invoke(t35426, NM(132), SITE(22769), nullptr, uint32_t(0)); });
(void)({ const Value t35427 = top2_18606; ({ const Value t35428[] = {Value(function(w2042, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35427, NM(12), SITE(22770), t35428, uint32_t(1)); }); });
(void)({ const Value t35429 = c2_17093->v; invoke(t35429, NM(136), SITE(22771), nullptr, uint32_t(0)); });
(void)({ const Value t35430 = c2_17093->v; invoke(t35430, NM(54), SITE(22772), nullptr, uint32_t(0)); });
(void)({ const Value t35431 = c2_17093->v; invoke(t35431, NM(132), SITE(22773), nullptr, uint32_t(0)); });
(void)({ const Value t35432 = top2_18606; ({ const Value t35433[] = {Value(function(w2043, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t35432, NM(12), SITE(22774), t35433, uint32_t(1)); }); });
(void)({ const Value t35434 = c2_17093->v; ({ const Value t35435[] = {f2094(Value(xb_18604), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35434, NM(138), SITE(22775), t35435, uint32_t(2)); }); });
(void)({ const Value t35436 = c2_17093->v; ({ const Value t35437[] = {f2094(Value(xa_18603), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), add(bot_17123->v, Value(2.0))}; invoke(t35436, NM(138), SITE(22776), t35437, uint32_t(2)); }); });
(void)({ const Value t35438 = c2_17093->v; invoke(t35438, NM(137), SITE(22777), nullptr, uint32_t(0)); });
(void)({ const Value t35439 = c2_17093->v; invoke(t35439, NM(254), SITE(22778), nullptr, uint32_t(0)); });

double y02_18611 = (std::floor(((({ double t35440 = (num(f2039(s2_17116->v, world_17095)) - 4.0); (t35440 - f2045(s2_17116->v, world_17095, a2_18599)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t35441 = c2_17093->v; invoke(t35441, NM(132), SITE(22779), nullptr, uint32_t(0)); });
{ double y_18633 = (y02_18611 - 1.0);
for (; (y_18633 < (y02_18611 + 22.0)); (y_18633 = (y_18633 + 1.0))) {
{
if (less(({ const Value t35443[] = {get(world_17095, NM(72), SITE(22780)), Value(688.0), Value(y_18633)}; call(G.hash_29, undefined, t35443, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_18634 = 0.0;
for (; (i_18634 <= n3_18605); (i_18634 = (i_18634 + 1.0))) {
{
double X_18635 = (xa_18603 + (((xb_18604 - xa_18603) * i_18634) / n3_18605));
(void)({ const Value t35445 = c2_17093->v; const Value t35446 = element(t35445, (truthy(i_18634) ? TX(87) : TX(88))); ({ const Value t35447[] = {f2094(Value(X_18635), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2044(y_18633, X_18635, PY_17126, world_17095, TZ2_18598, a2_18599, yh_17122, H0_17119, f3_17114, dz_17106))}; call(t35446, t35445, t35447, uint32_t(2)); }); });
}
} }
{ double i_18636 = n3_18605;
for (; (i_18636 >= 0.0); (i_18636 = (i_18636 - 1.0))) {
{
double X_18637 = (xa_18603 + (((xb_18604 - xa_18603) * i_18636) / n3_18605));
(void)({ const Value t35449 = c2_17093->v; ({ const Value t35450[] = {f2094(Value(X_18637), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2044(({ double t35452 = (y_18633 + 0.35); (t35452 + (0.6 * num(({ const Value t35451[] = {get(world_17095, NM(72), SITE(22781)), Value(689.0), Value(y_18633)}; call(G.hash_29, undefined, t35451, uint32_t(3)); })))); }), X_18637, PY_17126, world_17095, TZ2_18598, a2_18599, yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35449, NM(138), SITE(22782), t35450, uint32_t(2)); }); });
}
} }
(void)({ const Value t35453 = c2_17093->v; invoke(t35453, NM(137), SITE(22783), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t35457 = c2_17093->v; ({ const Value t35456 = ({ const Value t35454[] = {({ const Value t35455[] = {stone2_18607, pale2_17181->v, Value(0.17)}; call(G.mixc_1313, undefined, t35455, uint32_t(3)); }), Value(0.8)}; call(G.css_1312, undefined, t35454, uint32_t(2)); }); set(t35457, NM(49), t35456, SITE(22784)); t35456; }); });
(void)({ const Value t35458 = c2_17093->v; invoke(t35458, NM(134), SITE(22785), nullptr, uint32_t(0)); });
(void)({ Value t35463 = c2_17093->v; ({ const Value t35462 = ({ const Value t35459[] = {({ const Value t35460[] = {get(L2_17146->v, NM(195), SITE(22786)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1313, undefined, t35460, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t35461[] = {Value((num(v_17103->v) / 90.0))}; call(G.clamp_25, undefined, t35461, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t35459, uint32_t(2)); }); set(t35463, NM(131), t35462, SITE(22787)); t35462; }); });
(void)({ const double t35464 = 0.7; set(c2_17093->v, NM(135), Value(t35464), SITE(22788)); t35464; });
(void)({ const Value t35465 = c2_17093->v; invoke(t35465, NM(132), SITE(22789), nullptr, uint32_t(0)); });
{ double y_18638 = (-3.0);
for (; (y_18638 < 8.0); (y_18638 = (y_18638 + 1.0))) {
{
bool pen7_18639 = false;
{ double i_18640 = 0.0;
for (; (i_18640 <= n3_18605); (i_18640 = (i_18640 + 1.0))) {
{
double X_18641 = (xa_18603 + (((xb_18604 - xa_18603) * i_18640) / n3_18605)); Value H5_18642 = ({ Value t35471 = ({ Value t35470 = ({ Value t35468 = add(f2039(s2_17116->v, world_17095), Value(9.0)); add(t35468, Value((y_18638 * 4.6))); }); add(t35470, Value((3.4 * num(({ const Value t35469[] = {get(world_17095, NM(72), SITE(22790)), Value((680.0 + y_18638)), Value((X_18641 / 46.0))}; call(G.noise_30, undefined, t35469, uint32_t(3)); }))))); }); add(t35471, Value((0.06 * (X_18641 - num(s2_17116->v))))); });
if (less(({ const Value t35472[] = {get(world_17095, NM(72), SITE(22791)), Value((690.0 + y_18638)), Value((X_18641 / 26.0))}; call(G.noise_30, undefined, t35472, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_18639 = false);
continue;
}
}
Value p_18643 = listed({f2094(Value(X_18641), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(H5_18642, Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))});
if (pen7_18639) { (void)({ const Value t35473 = c2_17093->v; ({ Arr* t35474 = array(1); spread(t35474, p_18643); const Value t35474r = invoke(t35473, NM(138), SITE(22792), t35474->a, uint32_t(t35474->n)); keep(t35474); t35474r; }); });
 } else { (void)({ const Value t35475 = c2_17093->v; ({ Arr* t35476 = array(1); spread(t35476, p_18643); const Value t35476r = invoke(t35475, NM(139), SITE(22793), t35476->a, uint32_t(t35476->n)); keep(t35476); t35476r; }); });
 }
(void)(pen7_18639 = true);
}
} }
}
} }
(void)({ const Value t35477 = c2_17093->v; invoke(t35477, NM(136), SITE(22794), nullptr, uint32_t(0)); });
(void)({ const Value t35478 = c2_17093->v; invoke(t35478, NM(61), SITE(22795), nullptr, uint32_t(0)); });
double ia_18612 = Jmax(num(a2_18599), num(X02_17221->v)); double ib_18613 = Jmin(num(b_18600), num(X12_17222->v));
if ((ib_18613 <= ia_18612)) {
return undefined;
}
double q2_18614 = Jmax(2.0, std::ceil(((ib_18613 - ia_18612) / 4.0))); double roof4_18615 = 6.2;
(void)({ const Value t35479 = c2_17093->v; invoke(t35479, NM(132), SITE(22796), nullptr, uint32_t(0)); });
{ double i_18644 = 0.0;
for (; (i_18644 <= q2_18614); (i_18644 = (i_18644 + 1.0))) {
{
double X_18645 = (ia_18612 + (((ib_18613 - ia_18612) * i_18644) / q2_18614));
(void)({ const Value t35481 = c2_17093->v; ({ const Value t35482[] = {f2094(Value(X_18645), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t35483 = world_17095; ({ const Value t35484[] = {Value(X_18645)}; invoke(t35483, NM(338), SITE(22797), t35484, uint32_t(1)); }); }), Value(roof4_18615)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35481, NM(138), SITE(22798), t35482, uint32_t(2)); }); });
}
} }
{ double i_18646 = q2_18614;
for (; (i_18646 >= 0.0); (i_18646 = (i_18646 - 1.0))) {
{
double X_18647 = (ia_18612 + (((ib_18613 - ia_18612) * i_18646) / q2_18614));
(void)({ const Value t35486 = c2_17093->v; ({ const Value t35487[] = {f2094(Value(X_18647), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value((num(({ const Value t35488 = world_17095; ({ const Value t35489[] = {Value(X_18647)}; invoke(t35488, NM(338), SITE(22799), t35489, uint32_t(1)); }); })) - 0.4)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t35486, NM(138), SITE(22800), t35487, uint32_t(2)); }); });
}
} }
(void)({ const Value t35490 = c2_17093->v; invoke(t35490, NM(137), SITE(22801), nullptr, uint32_t(0)); });
Value warm14_18616 = ((Jmod(num(get(t_18597, NM(11), SITE(22802))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t35494 = c2_17093->v; ({ const Value t35493 = ({ const Value t35491[] = {({ const Value t35492[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_18616, Value(0.13)}; call(G.mixc_1313, undefined, t35492, uint32_t(3)); })}; call(G.css_1312, undefined, t35491, uint32_t(1)); }); set(t35494, NM(49), t35493, SITE(22803)); t35493; }); });
(void)({ const Value t35495 = c2_17093->v; invoke(t35495, NM(134), SITE(22804), nullptr, uint32_t(0)); });
(void)({ Value t35499 = c2_17093->v; ({ const Value t35498 = ({ const Value t35496[] = {({ const Value t35497[] = {get(L2_17146->v, NM(195), SITE(22805)), warm14_18616, Value(0.3)}; call(G.mixc_1313, undefined, t35497, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35496, uint32_t(2)); }); set(t35499, NM(131), t35498, SITE(22806)); t35498; }); });
(void)({ const double t35500 = 1.0; set(c2_17093->v, NM(135), Value(t35500), SITE(22807)); t35500; });
(void)({ const Value t35501 = c2_17093->v; invoke(t35501, NM(136), SITE(22808), nullptr, uint32_t(0)); });
double calm2_18617 = (1.0 / (1.0 + Jpow((num(v_17103->v) / 14.0), 2.0))); double gap3_18618 = 12.0;
(void)({ Value t35504 = c2_17093->v; ({ const Value t35503 = ({ const Value t35502[] = {warm14_18616, Value((0.9 - (0.35 * (1.0 - calm2_18617))))}; call(G.css_1312, undefined, t35502, uint32_t(2)); }); set(t35504, NM(49), t35503, SITE(22809)); t35503; }); });
(void)({ Value t35507 = c2_17093->v; ({ const Value t35506 = ({ const Value t35505[] = {warm14_18616, Value(((0.16 * calm2_18617) + 0.02))}; call(G.css_1312, undefined, t35505, uint32_t(2)); }); set(t35507, NM(131), t35506, SITE(22810)); t35506; }); });
{ double X_18648 = (std::ceil((ia_18612 / gap3_18618)) * gap3_18618);
for (; (X_18648 < ib_18613); (void)(X_18648 = (X_18648 + gap3_18618))) {
{
Value x_18649 = f2094(Value(X_18648), Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106); double y_18650 = f2095(Value((num(add(({ const Value t35509 = world_17095; ({ const Value t35510[] = {Value(X_18648)}; invoke(t35509, NM(338), SITE(22811), t35510, uint32_t(1)); }); }), Value(roof4_18615))) - 0.7)), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106); double W6_18651 = ({ double t35512 = (gap3_18618 * num(k_17113->v)); Jmin(t35512, ({ double t35511 = ((2.2 * num(k_17113->v)) * 0.5); (t35511 + ((num(smear_17187->v) * num(k_17113->v)) * 2.2)); })); });
(void)({ Value t35514 = c2_17093->v; ({ const double t35513 = (1.0 / (1.0 + ((W6_18651 / ((9.0 * num(k_17113->v)) / 6.0)) * 0.35))); set(t35514, NM(151), Value(t35513), SITE(22812)); t35513; }); });
(void)({ const Value t35515 = c2_17093->v; ({ const Value t35516[] = {Value((num(x_18649) - (W6_18651 / 2.0))), Value(y_18650), Value(W6_18651), Value(1.4)}; invoke(t35515, NM(235), SITE(22813), t35516, uint32_t(4)); }); });
(void)({ const double t35517 = calm2_18617; set(c2_17093->v, NM(151), Value(t35517), SITE(22814)); t35517; });
Value g_18652 = ({ const Value t35518 = c2_17093->v; ({ const Value t35519[] = {x_18649, Value(y_18650), Value(0.0), x_18649, Value(y_18650), Value((5.6 * num(k_17113->v)))}; invoke(t35518, NM(236), SITE(22815), t35519, uint32_t(6)); }); });
(void)({ const Value t35520 = g_18652; ({ const Value t35521[] = {Value(0.0), ({ const Value t35522[] = {warm14_18616, Value(0.2)}; call(G.css_1312, undefined, t35522, uint32_t(2)); })}; invoke(t35520, NM(226), SITE(22816), t35521, uint32_t(2)); }); });
(void)({ const Value t35523 = g_18652; ({ const Value t35524[] = {Value(1.0), ({ const Value t35525[] = {warm14_18616, Value(0.0)}; call(G.css_1312, undefined, t35525, uint32_t(2)); })}; invoke(t35523, NM(226), SITE(22817), t35524, uint32_t(2)); }); });
Value old2_18653 = get(c2_17093->v, NM(49), SITE(22818));
(void)({ const Value t35526 = g_18652; set(c2_17093->v, NM(49), t35526, SITE(22819)); t35526; });
(void)({ const Value t35527 = c2_17093->v; ({ const Value t35528[] = {Value((num(x_18649) - (5.6 * num(k_17113->v)))), Value(y_18650), Value((11.2 * num(k_17113->v))), Value(((roof4_18615 - 0.7) * num(k_17113->v)))}; invoke(t35527, NM(235), SITE(22820), t35528, uint32_t(4)); }); });
(void)({ const Value t35529 = old2_18653; set(c2_17093->v, NM(49), t35529, SITE(22821)); t35529; });
}
} }
(void)({ const double t35530 = 1.0; set(c2_17093->v, NM(151), Value(t35530), SITE(22822)); t35530; });
for (Walk t35531(listed({listed({a2_18599, Value(1.0)}), listed({b_18600, Value((-1.0))})})); t35531.next();) { const Value t35532 = listOf(t35531.now()); Value X_18654 = element(t35532, 0.0); Value d_18655 = element(t35532, 1.0);
if ((less(X_18654, X02_17221->v, 1) && less(X_18654, X12_17222->v, 0))) {
{
Value x_18656 = f2094(X_18654, Value(TZ2_18598), carX_17120, s2_17116, f3_17114, dz_17106); double y_18657 = f2095(({ const Value t35533 = world_17095; ({ const Value t35534[] = {X_18654}; invoke(t35533, NM(338), SITE(22823), t35534, uint32_t(1)); }); }), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ Value t35538 = c2_17093->v; ({ const Value t35537 = ({ const Value t35535[] = {({ const Value t35536[] = {get(L2_17146->v, NM(62), SITE(22824)), get(L2_17146->v, NM(195), SITE(22825)), Value(0.45)}; call(G.mixc_1313, undefined, t35536, uint32_t(3)); })}; call(G.css_1312, undefined, t35535, uint32_t(1)); }); set(t35538, NM(49), t35537, SITE(22826)); t35537; }); });
(void)({ const Value t35539 = c2_17093->v; ({ const Value t35540[] = {(less(d_18655, Value(0.0), 1) ? Value((num(x_18656) - (0.9 * num(k_17113->v)))) : x_18656), Value((y_18657 - ((roof4_18615 + 1.6) * num(k_17113->v)))), Value((0.9 * num(k_17113->v))), Value(((roof4_18615 + 1.6) * num(k_17113->v)))}; invoke(t35539, NM(235), SITE(22827), t35540, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 53071
Value w2062(const Call& c) { (void)c;     Value a2_18791 = c[0]; Value q2_18792 = c[1]; 
return Value(Jmax(num(a2_18791), num(element(q2_18792, 1.0))));
}
// onGround 49881
Value f2101(Value X_19082, Value z_19083, Box* land_17111, Value world_17095) { Globals& G = *now_; 
return (less(z_19083, Value(53.0), 3) ? ({ const Value t36691 = land_17111->v; ({ const Value t36692[] = {X_19082, z_19083}; invoke(t36691, NM(6), SITE(23512), t36692, uint32_t(2)); }); }) : (less(z_19083, Value(45.0), 2) ? ({ const Value t36693 = world_17095; ({ const Value t36694[] = {X_19082}; invoke(t36693, NM(338), SITE(23513), t36694, uint32_t(1)); }); }) : ({ const Value t36695[] = {({ const Value t36696 = world_17095; ({ const Value t36697[] = {X_19082}; invoke(t36696, NM(338), SITE(23514), t36697, uint32_t(1)); }); }), ({ const Value t36698 = land_17111->v; ({ const Value t36699[] = {X_19082, Value(53.0)}; invoke(t36698, NM(6), SITE(23515), t36699, uint32_t(2)); }); }), Value(((num(z_19083) - 45.0) / 8.0))}; call(G.mix_26, undefined, t36695, uint32_t(3)); })));
}
Value w2101(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17095 = c.fn->held_()[1]; return Value(f2101(c[0], c[1], land_17111, world_17095)); }
// clearOf 50389
bool f2146(Value X_19241, Value r_19242, Box* near11_17229) { 
for (Walk t36949(near11_17229->v); t36949.next();) { Value i_19243 = t36949.now();
if (((({ Value t36951 = get(i_19243, NM(82), SITE(23675)); !equal(t36951, ({ 0.0; undefined; })); }) && !equal(get(i_19243, NM(9), SITE(23676)), TX(97))) ? (less(X_19241, Value((num(get(i_19243, NM(81), SITE(23667))) - num(r_19242))), 1) && less(X_19241, add(get(i_19243, NM(82), SITE(23668)), r_19242), 0)) : (((!equal(get(i_19243, NM(9), SITE(23669)), TX(97)) && !equal(get(i_19243, NM(9), SITE(23670)), TX(159))) || less(Value(std::fabs((num(X_19241) - num(get(i_19243, NM(81), SITE(23671)))))), r_19242, 0)) && ({ double t36950 = std::fabs((num(X_19241) - num(get(i_19243, NM(81), SITE(23672))))); less(Value(t36950), ((equal(get(i_19243, NM(9), SITE(23673)), TX(17)) || equal(get(i_19243, NM(9), SITE(23674)), TX(18))) ? Value(90.0) : r_19242), 0); })))) {
return false;
}
}
return true;
}
Value w2146(const Call& c) { (void)c; Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2146(c[0], c[1], near11_17229)); }
// buttes 56915
Value f2262(Value K_19878, Value n3_19879, Value z_19880, Value i0_19881, Value N8_19882, Value x02_19883, Value dx_19884, Value SP_19885, Value Y_19886) { Globals& G = *now_; 
const Value t38062 = listOf(element(G.ROW3_1596, z_19880)); Value G14_19887 = element(t38062, 0.0); Value p_19888 = element(t38062, 1.0); Value lo_19889 = element(t38062, 2.0); Value hi_19890 = element(t38062, 3.0); Value wide3_19891 = element(t38062, 4.0); Value sd_19892 = get(get(K_19878, NM(90), SITE(24483)), NM(72), SITE(24484)); double m3_19893 = ({ Value t38063 = get(K_19878, NM(154), SITE(24485)); (num(t38063) / num(add(z_19880, get(K_19878, NM(249), SITE(24486))))); }); double a2_19894 = (std::floor(((num(i0_19881) * num(dx_19884)) / num(G14_19887))) - 1.0); double b_19895 = (std::ceil(((num(add(i0_19881, N8_19882)) * num(dx_19884)) / num(G14_19887))) + 1.0); Value sun_19896 = ({ const Value t38064[] = {K_19878}; call(G.sunSide_1594, undefined, t38064, uint32_t(1)); }); Value g_19897 = ({ const Value t38065[] = {K_19878}; call(G.dusk_1595, undefined, t38065, uint32_t(1)); }); bool snow2_19898 = ({ Value t38066 = get(K_19878, NM(201), SITE(24487)); less(t38066, get(get(K_19878, NM(91), SITE(24488)), NM(338), SITE(24489)), 0); });
{ Box* i_19899 = box(Value(a2_19894));
for (bool t38067 = false;; t38067 = true) { if (t38067) { i_19899 = box(i_19899->v); (i_19899->v = Value((num(i_19899->v) + 1.0)));
 } if (!less(i_19899->v, Value(b_19895), 2)) break;
{
double X_19901 = (num(({ Value t38068 = add(i_19899->v, Value(0.15)); add(t38068, Value((0.7 * num(f2263(1.0, sd_19892, n3_19879, i_19899))))); })) * num(G14_19887)); Value on13_19902 = ({ const Value t38069 = get(K_19878, NM(90), SITE(24490)); ({ const Value t38070[] = {Value(X_19901), Value(function(w2264, "", 1, {}, 2))}; invoke(t38069, NM(266), SITE(24491), t38070, uint32_t(2)); }); });
if ((less(on13_19902, Value(0.5), 0) || less(f2263(0.0, sd_19892, n3_19879, i_19899), p_19888, 1))) {
continue;
}
Value kind3_19903 = (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.34), 0) ? TX(1642) : (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.6), 0) ? TX(1740) : (less(f2263(2.0, sd_19892, n3_19879, i_19899), Value(0.82), 0) ? TX(1741) : TX(1742)))); double h4_19904 = ({ double t38072 = (num(({ const Value t38071[] = {lo_19889, hi_19890, f2263(3.0, sd_19892, n3_19879, i_19899)}; call(G.mix_26, undefined, t38071, uint32_t(3)); })) * m3_19893); (t38072 * (equal(kind3_19903, TX(1740)) ? 0.82 : 1.0)); }); double w_19905 = ({ double t38074 = ((num(wide3_19891) * num(({ const Value t38073[] = {Value(0.7), Value(1.25), f2263(4.0, sd_19892, n3_19879, i_19899)}; call(G.mix_26, undefined, t38073, uint32_t(3)); }))) * m3_19893); (t38074 * (equal(kind3_19903, TX(1740)) ? 2.1 : (equal(kind3_19903, TX(1742)) ? 0.9 : 0.8))); }); Value px3_19906 = ({ const Value t38075 = K_19878; ({ const Value t38076[] = {Value(X_19901), z_19880}; invoke(t38075, NM(260), SITE(24492), t38076, uint32_t(2)); }); }); double j_19907 = Jround(((num(px3_19906) - num(x02_19883)) / num(SP_19885)));
if ((less(px3_19906, Value((num(get(get(K_19878, NM(204), SITE(24493)), NM(0), SITE(24494))) - w_19905)), 0) || less(px3_19906, add(get(K_19878, NM(264), SITE(24495)), Value(w_19905)), 1))) {
continue;
}
Value y_19908 = add(element(Y_19886, ({ const Value t38077[] = {Value(j_19907), Value(0.0), Value((num(N8_19882) - 1.0))}; call(G.clamp_25, undefined, t38077, uint32_t(3)); })), Value(2.5));
(void)f2254(K_19878, px3_19906, y_19908, w_19905, h4_19904, made(SHAPE(403), {add(Value((num(i_19899->v) * 31.0)), n3_19879), kind3_19903, z_19880, sun_19896, g_19897, Value(snow2_19898), ({ Value t38078 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t38078, double(i32((num(f2263(5.0, sd_19892, n3_19879, i_19899)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// X 58713
Value f2340(Value a2_20508, Value x_20489, Value m3_20491) { 
return add(x_20489, Value((num(a2_20508) * num(m3_20491))));
}
// function 59015
Value w2370(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20657 = c.fn->held_()[0]; const Value d_20658 = c.fn->held_()[1];  Value P14_20659 = c[0]; Value r_20660 = c[1]; Value i_20661 = c[2]; Value X_20662 = c[3]; Value Q_20663 = c[4]; Value K2_20664 = c[5]; Value on13_20665 = c[6]; 
Value k_20666 = ({ const Value t39532[] = {K2_20664, i_20661}; call(G.kindOf2_1670, undefined, t39532, uint32_t(2)); }); Value C3_20667 = ({ Value t39534 = G.NEON2_1566; element(t39534, ({ Value t39533 = G.COLS2_1598; element(t39533, Jmod((Jmod(num(i_20661), 6.0) + 6.0), 6.0)); })); }); Value D9_20668 = ({ Value t39536 = G.NEON2_1566; element(t39536, ({ Value t39535 = G.COLS2_1598; element(t39535, Jmod((Jmod(((num(i_20661) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_20669 = ({ const Value t39537[] = {K2_20664}; call(G.near5_1567, undefined, t39537, uint32_t(1)); });
if (less(k_20666, Value(0.24), 0)) {
{
double w_20670 = 21.0; double h4_20671 = 5.2; Value q2_20672 = ({ Value t39539 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t39539, double(i32((num(({ const Value t39538[] = {Value(1.0)}; call(r_20660, undefined, t39538, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t39540 = P14_20659; ({ const Value t39541[] = {Value(0.0), Value(0.0), Value(w_20670), Value(h4_20671), q2_20672}; invoke(t39540, NM(204), SITE(25378), t39541, uint32_t(5)); }); });
{ double e_20673 = 0.0;
for (; (e_20673 < 3.0); (e_20673 = (e_20673 + 1.0))) {
{
double a2_20674 = (0.5 + (e_20673 * 7.0)); Value n3_20675 = ({ Value t39544 = G.SMALL2_1665; element(t39544, Jmod((Jmod(({ double t39543 = (num(i_20661) * 3.0); (t39543 + e_20673); }), 10.0) + 10.0), 10.0)); }); Value cc_20676 = ({ Value t39546 = G.NEON2_1566; element(t39546, ({ Value t39545 = G.COLS2_1598; element(t39545, Jmod((Jmod(num(add(i_20661, Value(e_20673))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t39547 = P14_20659; ({ const Value t39548[] = {Value(a2_20674), Value(0.5), Value(5.9), Value(2.4), ({ const Value t39549 = K2_20664; ({ const Value t39550[] = {({ const Value t39551 = K2_20664; ({ const Value t39552[] = {({ const Value t39553 = L2_20657; ({ const Value t39554[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39553, NM(229), SITE(25379), t39554, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t39555 = L2_20657; ({ const Value t39556[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t39555, NM(171), SITE(25380), t39556, uint32_t(4)); }); }))))}; invoke(t39551, NM(189), SITE(25381), t39552, uint32_t(3)); }); })}; invoke(t39549, NM(188), SITE(25382), t39550, uint32_t(1)); }); })}; invoke(t39547, NM(204), SITE(25383), t39548, uint32_t(5)); }); });
(void)({ const Value t39557 = P14_20659; ({ const Value t39558[] = {listed({listed({listed({Value((a2_20674 + 2.0)), Value(0.5)}), listed({Value((a2_20674 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_20674 + 4.0)), Value(0.5)}), listed({Value((a2_20674 + 4.0)), Value(2.9)})})}), get(P14_20659, NM(196), SITE(25384)), Value(0.8)}; invoke(t39557, NM(205), SITE(25385), t39558, uint32_t(3)); }); });
(void)({ const Value t39559 = P14_20659; ({ const Value t39560[] = {Value((a2_20674 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t39559, NM(204), SITE(25386), t39560, uint32_t(5)); }); });
(void)({ const Value t39561[] = {K2_20664, Q_20663, n3_20675, Value((a2_20674 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_20675, SITE(25387)))))), cc_20676, ((e_20673 == 1.0) ? on13_20665 : Value(1.0))}; call(G.neonText_1572, undefined, t39561, uint32_t(8)); });
}
} }
(void)({ const Value t39562 = P14_20659; ({ const Value t39563[] = {Value((-0.2)), Value(h4_20671), Value((w_20670 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t39562, NM(204), SITE(25388), t39563, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.42), 0)) {
{
double h4_20677 = (11.0 + (3.0 * num(({ const Value t39564[] = {Value(2.0)}; call(r_20660, undefined, t39564, uint32_t(1)); })))); double w_20678 = 7.4; Value q2_20679 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t39565 = P14_20659; ({ const Value t39566[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_20677 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39565, NM(204), SITE(25389), t39566, uint32_t(5)); }); });
(void)({ const Value t39567 = P14_20659; ({ const Value t39568[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_20677 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39567, NM(204), SITE(25390), t39568, uint32_t(5)); }); });
(void)({ const Value t39569 = P14_20659; ({ const Value t39570[] = {Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4)), Value(w_20678), Value(6.4), q2_20679}; invoke(t39569, NM(204), SITE(25391), t39570, uint32_t(5)); }); });
Value n3_20680 = ({ const Value t39571[] = {i_20661}; call(G.signName_1668, undefined, t39571, uint32_t(1)); });
(void)({ const Value t39572[] = {K2_20664, Q_20663, n3_20680, Value(10.0), Value((h4_20677 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_20680, SITE(25392)))))), C3_20667, on13_20665}; call(G.neonText_1572, undefined, t39572, uint32_t(8)); });
(void)({ const Value t39573 = P14_20659; ({ const Value t39574[] = {Value(((10.0 - (w_20678 / 2.0)) + 0.4)), Value((h4_20677 - 5.9)), Value((w_20678 - 0.8)), Value(3.0), ({ const Value t39575 = K2_20664; ({ const Value t39576[] = {({ const Value t39577 = K2_20664; ({ const Value t39578[] = {({ const Value t39579 = L2_20657; ({ const Value t39580[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t39579, NM(229), SITE(25393), t39580, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_20658)))}; invoke(t39577, NM(189), SITE(25394), t39578, uint32_t(3)); }); })}; invoke(t39575, NM(188), SITE(25395), t39576, uint32_t(1)); }); })}; invoke(t39573, NM(204), SITE(25396), t39574, uint32_t(5)); }); });
(void)({ const Value t39581 = P14_20659; ({ const Value t39582[] = {({ Value t39584 = listed({TX(1780), TX(1781), TX(1782), TX(1783)}); element(t39584, double(i32((num(({ const Value t39583[] = {Value(3.0)}; call(r_20660, undefined, t39583, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20677 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t39581, NM(60), SITE(25397), t39582, uint32_t(5)); }); });
(void)({ const Value t39585 = P14_20659; ({ const Value t39586[] = {({ Value t39588 = listed({TX(1784), TX(1785), TX(1786), TX(1787)}); element(t39588, double(i32((num(({ const Value t39587[] = {Value(4.0)}; call(r_20660, undefined, t39587, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20677 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t39585, NM(60), SITE(25398), t39586, uint32_t(5)); }); });
(void)({ const Value t39589[] = {K2_20664, Q_20663, listed({listed({listed({Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4))}), listed({Value((10.0 - (w_20678 / 2.0))), Value(h4_20677)}), listed({Value((10.0 + (w_20678 / 2.0))), Value(h4_20677)}), listed({Value((10.0 + (w_20678 / 2.0))), Value((h4_20677 - 6.4))}), listed({Value((10.0 - (w_20678 / 2.0))), Value((h4_20677 - 6.4))})})}), D9_20668, Value(1.6)}; call(G.tube3_1571, undefined, t39589, uint32_t(5)); });
(void)({ const Value t39590[] = {K2_20664, P14_20659, Value(function(w2371, "", 2, {Value(w_20678), Value(h4_20677)}, 2))}; call(G.alive_1366, undefined, t39590, uint32_t(3)); });
(void)({ const Value t39591 = P14_20659; ({ const Value t39592[] = {Value(2.0), Value(0.0), Value(1.4), TX(77), Value(double(i32(num(i_20661)) & i32(3.0)))}; invoke(t39591, NM(221), SITE(25399), t39592, uint32_t(5)); }); });
(void)({ const Value t39593[] = {P14_20659, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39593, uint32_t(5)); });
(void)({ const Value t39594[] = {P14_20659, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_20661, Value(5.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39594, uint32_t(5)); });
}
} else {
if (less(k_20666, Value(0.56), 0)) {
{
(void)({ const Value t39595 = P14_20659; ({ const Value t39596[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39595, NM(204), SITE(25400), t39596, uint32_t(5)); }); });
(void)({ const Value t39597 = P14_20659; ({ const Value t39598[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t39599 = P14_20659; ({ const Value t39600[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39599, NM(209), SITE(25401), t39600, uint32_t(1)); }); })}; invoke(t39597, NM(203), SITE(25402), t39598, uint32_t(2)); }); });
(void)({ const Value t39601 = P14_20659; ({ const Value t39602[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39601, NM(203), SITE(25403), t39602, uint32_t(2)); }); });
(void)({ const Value t39603 = P14_20659; ({ const Value t39604[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39603, NM(204), SITE(25404), t39604, uint32_t(5)); }); });
(void)({ const Value t39605 = P14_20659; ({ const Value t39606[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t39607 = P14_20659; ({ const Value t39608[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39607, NM(209), SITE(25405), t39608, uint32_t(1)); }); })}; invoke(t39605, NM(203), SITE(25406), t39606, uint32_t(2)); }); });
(void)({ const Value t39609 = P14_20659; ({ const Value t39610[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t39609, NM(203), SITE(25407), t39610, uint32_t(2)); }); });
(void)({ const Value t39611 = P14_20659; ({ const Value t39612[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20661)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39611, NM(214), SITE(25408), t39612, uint32_t(10)); }); });
(void)({ const Value t39613 = P14_20659; ({ const Value t39614[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20661)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39613, NM(214), SITE(25409), t39614, uint32_t(10)); }); });
Value h4_20684 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t39615[] = {K2_20664, Q_20663, listed({h4_20684}), get(G.NEON2_1566, NM(775), SITE(25410)), Value(1.7)}; call(G.tube3_1571, undefined, t39615, uint32_t(5)); });
(void)({ const Value t39616 = P14_20659; ({ const Value t39617[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39616, NM(204), SITE(25411), t39617, uint32_t(5)); }); });
(void)({ const Value t39618 = P14_20659; ({ const Value t39619[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t39618, NM(204), SITE(25412), t39619, uint32_t(5)); }); });
(void)({ const Value t39620[] = {K2_20664, Q_20663, TX(1788), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1566, NM(775), SITE(25413)), on13_20665}; call(G.neonText_1572, undefined, t39620, uint32_t(8)); });
(void)({ const Value t39621 = P14_20659; ({ const Value t39622[] = {Value(15.0), Value(0.0), Value(1.1), TX(77), Value(1.0)}; invoke(t39621, NM(221), SITE(25414), t39622, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.7), 0)) {
{
double n3_20685 = 5.0; double h4_20686 = (2.9 * n3_20685);
{ double e_20687 = 0.0;
for (; (e_20687 < n3_20685); (e_20687 = (e_20687 + 1.0))) {
{
(void)({ const Value t39624 = P14_20659; ({ const Value t39625[] = {Value(1.0), Value((e_20687 * 2.9)), Value(21.0), Value(2.9), ({ const Value t39626 = K2_20664; ({ const Value t39627[] = {({ const Value t39628 = K2_20664; ({ const Value t39629[] = {({ const Value t39630 = L2_20657; ({ const Value t39631[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t39630, NM(229), SITE(25415), t39631, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t39632 = L2_20657; ({ const Value t39633[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t39632, NM(171), SITE(25416), t39633, uint32_t(4)); }); }))))}; invoke(t39628, NM(189), SITE(25417), t39629, uint32_t(3)); }); })}; invoke(t39626, NM(188), SITE(25418), t39627, uint32_t(1)); }); })}; invoke(t39624, NM(204), SITE(25419), t39625, uint32_t(5)); }); });
(void)({ const Value t39634 = P14_20659; ({ const Value t39635[] = {Value(0.8), Value(((e_20687 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t39634, NM(204), SITE(25420), t39635, uint32_t(5)); }); });
if (truthy(e_20687)) {
{
{ double q2_20688 = 0.0;
for (; (q2_20688 < 6.0); (q2_20688 = (q2_20688 + 1.0))) {
if (less(({ const Value t39637[] = {i_20661, Value(e_20687), Value(q2_20688)}; call(G.hash_29, undefined, t39637, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t39638 = P14_20659; ({ const Value t39639[] = {listed({listed({Value((2.0 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_20688 * 3.5))), Value(((e_20687 * 2.9) + 0.1))})}), ({ Value t39641 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t39641, double(i32((num(({ const Value t39640[] = {i_20661, Value(e_20687), Value((q2_20688 + 9.0))}; call(G.hash_29, undefined, t39640, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t39638, NM(203), SITE(25421), t39639, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t39642 = P14_20659; ({ const Value t39643[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t39642, NM(204), SITE(25422), t39643, uint32_t(5)); }); });
(void)({ const Value t39644 = P14_20659; ({ const Value t39645[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_20686 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t39644, NM(204), SITE(25423), t39645, uint32_t(5)); }); });
(void)({ const Value t39646 = P14_20659; ({ const Value t39647[] = {Value(22.2), Value((h4_20686 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t39646, NM(204), SITE(25424), t39647, uint32_t(5)); }); });
(void)({ const Value t39648 = P14_20659; ({ const Value t39649[] = {TX(1424), Value(23.0), Value((h4_20686 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t39648, NM(60), SITE(25425), t39649, uint32_t(5)); }); });
}
} else {
if (less(k_20666, Value(0.82), 0)) {
{
(void)({ const Value t39650 = P14_20659; ({ const Value t39651[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t39650, NM(204), SITE(25426), t39651, uint32_t(5)); }); });
(void)({ const Value t39652 = P14_20659; ({ const Value t39653[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t39654 = K2_20664; ({ const Value t39655[] = {({ const Value t39656 = K2_20664; ({ const Value t39657[] = {get(L2_20657, NM(238), SITE(25427)), ({ const Value t39658 = L2_20657; ({ const Value t39659[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t39658, NM(229), SITE(25428), t39659, uint32_t(1)); }); }), Value(0.6)}; invoke(t39656, NM(189), SITE(25429), t39657, uint32_t(3)); }); })}; invoke(t39654, NM(188), SITE(25430), t39655, uint32_t(1)); }); })}; invoke(t39652, NM(203), SITE(25431), t39653, uint32_t(2)); }); });
(void)({ const Value t39660[] = {K2_20664, P14_20659, Value(function(w2373, "", 2, {L2_20657, d_20658, i_20661}, 2))}; call(G.alive_1366, undefined, t39660, uint32_t(3)); });
(void)({ const Value t39661[] = {P14_20659, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39661, uint32_t(5)); });
(void)({ const Value t39662[] = {P14_20659, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20661, Value(3.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39662, uint32_t(5)); });
}
} else {
if (less(k_20666, Value(0.92), 0)) {
{
(void)({ const Value t39663 = P14_20659; ({ const Value t39664[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t39663, NM(204), SITE(25432), t39664, uint32_t(5)); }); });
{ double f3_20700 = 0.0;
for (; (f3_20700 < 2.0); (f3_20700 = (f3_20700 + 1.0))) {
{ double e_20701 = 0.0;
for (; (e_20701 < 5.0); (e_20701 = (e_20701 + 1.0))) {
{
(void)({ const Value t39667 = P14_20659; ({ const Value t39668[] = {Value((0.8 + (e_20701 * 3.9))), Value(((f3_20700 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t39669 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t39669, double(i32(num(i_20661)) & i32(1.0))); })}; invoke(t39667, NM(204), SITE(25433), t39668, uint32_t(5)); }); });
(void)({ const Value t39670 = P14_20659; ({ const Value t39671[] = {Value((2.2 + (e_20701 * 3.9))), Value(((f3_20700 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t39673 = ({ double t39672 = (double(i32(num(i_20661)) & i32(127.0)) * 9.0); (t39672 + (f3_20700 * 5.0)); }); (t39673 + e_20701); }))}; invoke(t39670, NM(214), SITE(25434), t39671, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t39674 = P14_20659; ({ const Value t39675[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t39674, NM(204), SITE(25435), t39675, uint32_t(5)); }); });
(void)({ const Value t39676 = P14_20659; ({ const Value t39677[] = {({ const Value t39678 = global(NM(126), SITE(25436)); ({ const Value t39679[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w2375, "", 2, {}, 2))}; invoke(t39678, NM(127), SITE(25437), t39679, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t39676, NM(205), SITE(25438), t39677, uint32_t(3)); }); });
(void)({ const Value t39680 = P14_20659; ({ const Value t39681[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t39680, NM(204), SITE(25439), t39681, uint32_t(5)); }); });
(void)({ const Value t39682 = P14_20659; ({ const Value t39683[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t39682, NM(204), SITE(25440), t39683, uint32_t(5)); }); });
(void)({ const Value t39684 = P14_20659; ({ const Value t39685[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t39684, NM(204), SITE(25441), t39685, uint32_t(5)); }); });
(void)({ const Value t39686[] = {K2_20664, Q_20663, TX(1743), Value(21.4), Value(8.6), Value(1.0), C3_20667, on13_20665}; call(G.neonText_1572, undefined, t39686, uint32_t(8)); });
(void)({ const Value t39687[] = {K2_20664, Q_20663, (less(({ const Value t39688[] = {Value(5.0)}; call(r_20660, undefined, t39688, uint32_t(1)); }), Value(0.5), 0) ? TX(1789) : TX(1790)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1566, NM(1067), SITE(25442))}; call(G.neonText_1572, undefined, t39687, uint32_t(7)); });
}
} else {
{
(void)({ const Value t39689 = P14_20659; ({ const Value t39690[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t39689, NM(204), SITE(25443), t39690, uint32_t(5)); }); });
{ double e_20704 = 0.0;
for (; (e_20704 < 5.0); (e_20704 = (e_20704 + 1.0))) {
(void)({ const Value t39692 = P14_20659; ({ const Value t39693[] = {Value((2.0 + (e_20704 * 4.4))), Value(0.2), Value(1.3), TX(77), Value(e_20704)}; invoke(t39692, NM(221), SITE(25444), t39693, uint32_t(5)); }); });
} }
(void)({ const Value t39694[] = {P14_20659, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_20661)) & i32(15.0)))}; call(G.palm_1452, undefined, t39694, uint32_t(5)); });
(void)({ const Value t39695[] = {P14_20659, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_20661, Value(2.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39695, uint32_t(5)); });
(void)({ const Value t39696[] = {P14_20659, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20661, Value(7.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39696, uint32_t(5)); });
(void)({ const Value t39697 = P14_20659; ({ const Value t39698[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t39697, NM(204), SITE(25445), t39698, uint32_t(5)); }); });
(void)({ const Value t39699[] = {K2_20664, P14_20659, Value(function(w2376, "", 2, {i_20661}, 2))}; call(G.alive_1366, undefined, t39699, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// piece2 59778
Value f2392(double a3_20790, double b_20791, Value K_20764, Value D9_20785, double sh2_20786, Value z_20766, double m3_20781, Value sd_20780, Value i0_20767, Value dx_20770, Value on13_20782, Value css11_20775, Value c2_20774, Value x02_20769, Value SP_20771, Value Y_20772, double st4_20783, Value tone3_20779, Value L2_20777, Value mixc12_20776, Value n3_20765) { Globals& G = *now_; 
double X02_20793 = (num(add(i0_20767, Value(a3_20790))) * num(dx_20770)); double X12_20794 = (num(add(i0_20767, Value(b_20791))) * num(dx_20770)); Value w0_20795 = ({ const Value t39867[] = {Value(X02_20793)}; call(on13_20782, undefined, t39867, uint32_t(1)); }); Value w1_20796 = ({ const Value t39868[] = {Value(X12_20794)}; call(on13_20782, undefined, t39868, uint32_t(1)); }); bool whole2_20797 = (less(w0_20795, Value(0.98), 1) && less(w1_20796, Value(0.98), 1));
double hi_20799 = 1000000000.0;
{ double i_20810 = a3_20790;
for (; (i_20810 <= b_20791); (i_20810 = (i_20810 + 1.0))) {
(void)(hi_20799 = ({ double t39870 = hi_20799; Jmin(t39870, num(element(Y_20772, i_20810))); }));
} }
(void)({ const Value t39871 = c2_20774; invoke(t39871, NM(54), SITE(25560), nullptr, uint32_t(0)); });
(void)({ const Value t39872 = c2_20774; invoke(t39872, NM(132), SITE(25561), nullptr, uint32_t(0)); });
(void)({ const Value t39873 = c2_20774; ({ const Value t39874[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), element(Y_20772, a3_20790)}; invoke(t39873, NM(139), SITE(25562), t39874, uint32_t(2)); }); });
{ double i_20811 = (a3_20790 + 1.0);
for (; (i_20811 <= b_20791); (i_20811 = (i_20811 + 1.0))) {
(void)({ const Value t39876 = c2_20774; ({ const Value t39877[] = {add(x02_20769, Value((i_20811 * num(SP_20771)))), element(Y_20772, i_20811)}; invoke(t39876, NM(138), SITE(25563), t39877, uint32_t(2)); }); });
} }
(void)({ const Value t39878 = c2_20774; ({ const Value t39879[] = {add(x02_20769, Value((b_20791 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25564)), Value(4.0))}; invoke(t39878, NM(138), SITE(25565), t39879, uint32_t(2)); }); });
(void)({ const Value t39880 = c2_20774; ({ const Value t39881[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25566)), Value(4.0))}; invoke(t39880, NM(138), SITE(25567), t39881, uint32_t(2)); }); });
(void)({ const Value t39882 = c2_20774; invoke(t39882, NM(137), SITE(25568), nullptr, uint32_t(0)); });
(void)({ const Value t39883 = c2_20774; invoke(t39883, NM(254), SITE(25569), nullptr, uint32_t(0)); });
{ double e_20812 = 0.0;
for (; ({ double t39885 = e_20812; less(Value(t39885), lengthOf(G.LAYERS2_1691, SITE(25570)), 0); }); (e_20812 = (e_20812 + 1.0))) {
{
const Value t39887 = listOf(({ Value t39886 = G.LAYERS2_1691; element(t39886, e_20812); })); Value h4_20813 = element(t39887, 0.0); Value q2_20814 = element(t39887, 1.0); Value h1_20815 = ({ const Value t39892 = ({ Value t39889; t39889 = ({ const Value t39891 = ({ Value t39890 = G.LAYERS2_1691; element(t39890, (e_20812 + 1.0)); }); if (t39891.none()) goto L39888; element(t39891, 0.0); }); L39888: t39889; }); !t39892.none() ? t39892 : Value(0.0); }); Value y02_20816 = ({ const Value t39893 = K_20764; ({ const Value t39894[] = {add(h4_20813, D9_20785), z_20766}; invoke(t39893, NM(261), SITE(25571), t39894, uint32_t(2)); }); }); Value y12_20817 = ({ const Value t39895 = K_20764; ({ const Value t39896[] = {add(h1_20815, D9_20785), z_20766}; invoke(t39895, NM(261), SITE(25572), t39896, uint32_t(2)); }); });
if (((less(y12_20817, Value((hi_20799 - 6.0)), 0) && ({ double t39897 = e_20812; (t39897 < (num(lengthOf(G.LAYERS2_1691, SITE(25573))) - 1.0)); })) || less(y02_20816, add(get(K_20764, NM(258), SITE(25574)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t39898 = c2_20774; invoke(t39898, NM(132), SITE(25575), nullptr, uint32_t(0)); });
{ double i_20818 = a3_20790;
for (; (i_20818 <= (b_20791 + st4_20783)); (void)(i_20818 = (i_20818 + st4_20783))) {
{
double p_20819 = Jmin(i_20818, b_20791);
(void)({ const Value t39900 = c2_20774; ({ const Value t39901[] = {add(x02_20769, Value((p_20819 * num(SP_20771)))), (truthy(e_20812) ? f2393(p_20819, h4_20813, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770) : Value((hi_20799 - 4.0)))}; invoke(t39900, NM(138), SITE(25576), t39901, uint32_t(2)); }); });
}
} }
(void)({ const Value t39902 = c2_20774; ({ const Value t39903[] = {add(x02_20769, Value((b_20791 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25577)), Value(6.0))}; invoke(t39902, NM(138), SITE(25578), t39903, uint32_t(2)); }); });
(void)({ const Value t39904 = c2_20774; ({ const Value t39905[] = {add(x02_20769, Value((a3_20790 * num(SP_20771)))), add(get(K_20764, NM(258), SITE(25579)), Value(6.0))}; invoke(t39904, NM(138), SITE(25580), t39905, uint32_t(2)); }); });
(void)({ const Value t39906 = c2_20774; invoke(t39906, NM(137), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t39913 = f2394(({ const Value t39907[] = {z_20766, ({ const Value t39908 = K_20764; ({ const Value t39909[] = {({ const Value t39910 = L2_20777; ({ const Value t39911[] = {q2_20814}; invoke(t39910, NM(229), SITE(25582), t39911, uint32_t(1)); }); }), Value((truthy(element(({ Value t39912 = G.LAYERS2_1691; element(t39912, e_20812); }), 2.0)) ? 0.22 : 0.85))}; invoke(t39908, NM(245), SITE(25583), t39909, uint32_t(2)); }); })}; call(tone3_20779, undefined, t39907, uint32_t(2)); }), MISSING, whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(49), t39913, SITE(25584)); t39913; });
(void)({ const Value t39914[] = {Value(function(w2395, "", 0, {c2_20774}, 2))}; call(G.row_305, undefined, t39914, uint32_t(1)); });
if (truthy(({ const bool t39916 = ((num(y12_20817) - num(y02_20816)) > 7.0); !t39916 ? Value(t39916) : element(({ Value t39915 = G.LAYERS2_1691; element(t39915, e_20812); }), 2.0); }))) {
{
(void)({ const Value t39917 = c2_20774; invoke(t39917, NM(132), SITE(25585), nullptr, uint32_t(0)); });
for (Walk t39918(listed({Value(0.36), Value(0.7)})); t39918.next();) { Value v_20820 = t39918.now();
{
bool pen7_20821 = false;
{ double i_20822 = a3_20790;
for (; (i_20822 <= (b_20791 + st4_20783)); (void)(i_20822 = (i_20822 + st4_20783))) {
{
double p_20823 = Jmin(i_20822, b_20791);
if (less(({ const Value t39920[] = {sd_20780, Value(({ double t39921 = (1720.0 + e_20812); (t39921 + (num(v_20820) * 10.0)); })), Value(({ double t39922 = (num(add(i0_20767, Value(p_20823))) * num(dx_20770)); (t39922 / (num(z_20766) * 0.06)); }))}; call(G.noise_30, undefined, t39920, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_20821 = false);
continue;
}
}
Value x_20824 = add(x02_20769, Value((p_20823 * num(SP_20771)))); Value y_20825 = ({ const Value t39923[] = {f2393(p_20823, h4_20813, K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770), y12_20817, v_20820}; call(G.mix_26, undefined, t39923, uint32_t(3)); });
if (pen7_20821) { (void)({ const Value t39924 = c2_20774; ({ const Value t39925[] = {x_20824, y_20825}; invoke(t39924, NM(138), SITE(25586), t39925, uint32_t(2)); }); });
 } else { (void)({ const Value t39926 = c2_20774; ({ const Value t39927[] = {x_20824, y_20825}; invoke(t39926, NM(139), SITE(25587), t39927, uint32_t(2)); }); });
 }
(void)(pen7_20821 = true);
}
} }
}
}
(void)({ const Value t39935 = ({ Value t39934 = ({ const Value t39928[] = {({ const Value t39929[] = {z_20766, ({ const Value t39930 = L2_20777; ({ const Value t39931[] = {q2_20814}; invoke(t39930, NM(229), SITE(25588), t39931, uint32_t(1)); }); })}; call(tone3_20779, undefined, t39929, uint32_t(2)); }), G.BLACK2_263, Value(0.34)}; call(mixc12_20776, undefined, t39928, uint32_t(3)); }); f2394(t39934, (0.34 * (1.0 - num(({ const Value t39932 = K_20764; ({ const Value t39933[] = {z_20766}; invoke(t39932, NM(256), SITE(25589), t39933, uint32_t(1)); }); })))), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); }); set(c2_20774, NM(131), t39935, SITE(25590)); t39935; });
(void)({ const double t39936 = 0.8; set(c2_20774, NM(135), Value(t39936), SITE(25591)); t39936; });
(void)({ const Value t39937 = c2_20774; invoke(t39937, NM(136), SITE(25592), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_20800 = ({ const Value t39939 = ({ const Value t39938[] = {K_20764}; call(G.sunSide_1594, undefined, t39938, uint32_t(1)); }); truthy(t39939) ? t39939 : Value(1.0); }); double day17_20801 = (0.25 + (0.75 * num(get(L2_20777, NM(223), SITE(25593))))); double hard_20802 = ({ double t39942 = (1.0 - (0.6 * num(({ const Value t39940 = K_20764; ({ const Value t39941[] = {z_20766}; invoke(t39940, NM(256), SITE(25594), t39941, uint32_t(1)); }); })))); (t39942 * (0.35 + (0.65 * num(get(L2_20777, NM(246), SITE(25595)))))); }); Value bound2_20803 = ({ const Value t39943 = G.LAYERS2_1691; ({ const Value t39944[] = {Value(function(w2396, "", 2, {}, 2))}; invoke(t39943, NM(41), SITE(25596), t39944, uint32_t(1)); }); });
(void)({ bound2_20803; undefined; });
for (Walk t39945(listed({listed({Value(((num(z_20766) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_263}), listed({Value(((num(z_20766) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_263}), listed({Value(((num(z_20766) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t39945.next();) { const Value t39946 = listOf(t39945.now()); Value w_20828 = element(t39946, 0.0); Value k_20829 = element(t39946, 1.0); Value al_20830 = element(t39946, 2.0); Value col_20831 = element(t39946, 3.0);
{
if (((num(w_20828) * m3_20781) < 3.0)) {
continue;
}

(void)({ const Value t39947 = c2_20774; invoke(t39947, NM(132), SITE(25597), nullptr, uint32_t(0)); });
double p0_20833 = (-1.0);

{ double i_20837 = a3_20790;
for (; (i_20837 <= (b_20791 + 1.0)); (i_20837 = (i_20837 + 1.0))) {
{
bool q2_20838 = ((i_20837 <= b_20791) && (f2398(i_20837, i0_20767, dx_20770, w_20828, sun_20800, k_20829, sd_20780, n3_20765) > 0.16));
if ((q2_20838 && (p0_20833 < 0.0))) {
(void)(p0_20833 = i_20837);
}
if ((q2_20838 || (p0_20833 < 0.0))) {
continue;
}
Value xa_20839 = add(x02_20769, Value((p0_20833 * num(SP_20771)))); Value xb_20840 = add(x02_20769, Value(((i_20837 - 1.0) * num(SP_20771)))); Value r_20841 = ({ const Value t39949[] = {sd_20780, Value(1738.0), add(i0_20767, Value(p0_20833))}; call(G.hash_29, undefined, t39949, uint32_t(3)); }); Value r22_20842 = ({ const Value t39950[] = {sd_20780, Value(1739.0), add(i0_20767, Value(p0_20833))}; call(G.hash_29, undefined, t39950, uint32_t(3)); }); double len_20843 = ({ double t39951 = (((num(z_20766) * 0.05) + 26.0) * m3_20781); (t39951 * (0.5 + ((1.3 * num(r_20841)) * num(r_20841)))); }); double W6_20844 = (num(xb_20840) - num(xa_20839)); double up6_20845 = (len_20843 * (less(w_20828, Value(((num(z_20766) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_20842))));
if ((W6_20844 > 1.0)) {
{
(void)({ const Value t39952 = c2_20774; ({ const Value t39953[] = {xa_20839, Value(((num(element(Y_20772, p0_20833)) - 1.0) + up6_20845))}; invoke(t39952, NM(139), SITE(25598), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_20774; ({ const Value t39955[] = {xb_20840, Value(((num(element(Y_20772, (i_20837 - 1.0))) - 1.0) + up6_20845))}; invoke(t39954, NM(138), SITE(25599), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_20774; ({ const Value t39957[] = {add(xb_20840, Value(((W6_20844 * 0.22) * num(sun_20800)))), add(add(element(Y_20772, (i_20837 - 1.0)), Value(up6_20845)), Value((len_20843 * 0.42)))}; invoke(t39956, NM(138), SITE(25600), t39957, uint32_t(2)); }); });
(void)({ const Value t39958 = c2_20774; ({ const Value t39959[] = {Value((num(xb_20840) - (W6_20844 * 0.1))), ({ Value t39960 = add(element(Y_20772, (i_20837 - 1.0)), Value(up6_20845)); add(t39960, Value((len_20843 * (0.7 + (0.3 * num(r22_20842)))))); })}; invoke(t39958, NM(138), SITE(25601), t39959, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_20774; ({ const Value t39962[] = {Value(({ double t39963 = (num(add(xa_20839, xb_20840)) / 2.0); (t39963 + ((W6_20844 * 0.3) * (num(r22_20842) - 0.5))); })), add(add(element(Y_20772, p0_20833), Value(up6_20845)), Value((len_20843 * 1.12)))}; invoke(t39961, NM(138), SITE(25602), t39962, uint32_t(2)); }); });
(void)({ const Value t39964 = c2_20774; ({ const Value t39965[] = {add(xa_20839, Value((W6_20844 * 0.06))), ({ Value t39966 = add(element(Y_20772, p0_20833), Value(up6_20845)); add(t39966, Value((len_20843 * (0.6 + (0.3 * num(r_20841)))))); })}; invoke(t39964, NM(138), SITE(25603), t39965, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_20774; invoke(t39967, NM(137), SITE(25604), nullptr, uint32_t(0)); });
}
}
(void)(p0_20833 = (-1.0));
}
} }
(void)({ const Value t39969 = f2394(col_20831, ({ double t39968 = (num(al_20830) * day17_20801); (t39968 * (truthy(k_20829) ? (hard_20802 * num(get(L2_20777, NM(223), SITE(25605)))) : (0.4 + (0.6 * hard_20802)))); }), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(49), t39969, SITE(25606)); t39969; });
(void)({ const Value t39970 = c2_20774; invoke(t39970, NM(134), SITE(25607), nullptr, uint32_t(0)); });
}
}
if (less(z_20766, Value(5000.0), 0)) {
{
(void)({ const Value t39971 = c2_20774; invoke(t39971, NM(132), SITE(25608), nullptr, uint32_t(0)); });
double G14_20846 = ((num(z_20766) * 0.012) + 3.0);
{ double j_20847 = std::floor((X02_20793 / G14_20846));
for (; (j_20847 < (X12_20794 / G14_20846)); (j_20847 = (j_20847 + 1.0))) {
{
Value r_20848 = ({ const Value t39973[] = {sd_20780, add(Value(1741.0), n3_20765), Value(j_20847)}; call(G.hash_29, undefined, t39973, uint32_t(3)); });
if (less(r_20848, Value(0.7), 1)) {
continue;
}
double X_20849 = (num(add(Value(j_20847), r_20848)) * G14_20846); double i_20850 = Jround(((X_20849 / num(dx_20770)) - num(i0_20767))); Value e_20851 = ({ Value t39975 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t39975, double(i32((num(({ const Value t39974[] = {sd_20780, add(Value(1742.0), n3_20765), Value(j_20847)}; call(G.hash_29, undefined, t39974, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_20850 <= a3_20790) || (i_20850 >= b_20791))) {
continue;
}
double y02_20852 = ({ Value t39976 = element(Y_20772, i_20850); Jmax(num(t39976), num(f2393(i_20850, element(element(G.LAYERS2_1691, e_20851), 0.0), K_20764, D9_20785, sh2_20786, z_20766, m3_20781, sd_20780, i0_20767, dx_20770))); }); Value y12_20853 = ({ const Value t39977 = K_20764; ({ const Value t39978[] = {add(element(({ Value t39979 = G.LAYERS2_1691; element(t39979, add(e_20851, Value(1.0))); }), 0.0), D9_20785), z_20766}; invoke(t39977, NM(261), SITE(25609), t39978, uint32_t(2)); }); });
if (((num(y12_20853) - y02_20852) < 5.0)) {
continue;
}
Value x_20854 = add(x02_20769, Value((i_20850 * num(SP_20771))));
(void)({ const Value t39980 = c2_20774; ({ const Value t39981[] = {x_20854, Value((y02_20852 + 1.0))}; invoke(t39980, NM(139), SITE(25610), t39981, uint32_t(2)); }); });
(void)({ const Value t39982 = c2_20774; ({ const Value t39983[] = {add(x_20854, Value(((num(r_20848) - 0.35) * 3.0))), ({ const Value t39984[] = {Value(y02_20852), y12_20853, Value((0.5 + (0.4 * num(r_20848))))}; call(G.mix_26, undefined, t39984, uint32_t(3)); })}; invoke(t39982, NM(138), SITE(25611), t39983, uint32_t(2)); }); });
}
} }
(void)({ const Value t39986 = f2394(({ const Value t39985[] = {get(L2_20777, NM(62), SITE(25612)), G.BLACK2_263, Value(0.3)}; call(mixc12_20776, undefined, t39985, uint32_t(3)); }), (0.3 * day17_20801), whole2_20797, css11_20775, c2_20774, x02_20769, a3_20790, SP_20771, b_20791, on13_20782, X02_20793, X12_20794); set(c2_20774, NM(131), t39986, SITE(25613)); t39986; });
(void)({ const double t39987 = 0.8; set(c2_20774, NM(135), Value(t39987), SITE(25614)); t39987; });
(void)({ const Value t39988 = c2_20774; invoke(t39988, NM(136), SITE(25615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39989 = c2_20774; invoke(t39989, NM(61), SITE(25616), nullptr, uint32_t(0)); });
return undefined;
}
// function 66155
Value w2494(const Call& c) { (void)c;     Value q2_21469 = c[0]; 
return Value((truthy(get(q2_21469, NM(394), SITE(26540))) ? 1.0 : 0.0));
}
// skyline3 70103
Value f2648(Value K_22799, Value z_22800, Value i0_22801, Value N8_22802, Value x02_22803, Value dx_22804, Value SP_22805, Value Y_22806) { Globals& G = *now_; 
const Value t44148 = K_22799; needObject(t44148); Value c2_22807 = get(t44148, NM(99), SITE(28201)); Value L2_22808 = get(t44148, NM(190), SITE(28202)); Value css11_22809 = get(t44148, NM(188), SITE(28203)); Value mixc12_22810 = get(t44148, NM(189), SITE(28204)); Value tone3_22811 = get(t44148, NM(248), SITE(28205)); Value sd_22812 = get(get(K_22799, NM(90), SITE(28206)), NM(72), SITE(28207)); double G14_22813 = (less(z_22800, Value(1500.0), 1) ? 46.0 : (less(z_22800, Value(600.0), 1) ? 44.0 : 40.0)); double m3_22814 = ({ Value t44149 = get(K_22799, NM(154), SITE(28208)); (num(t44149) / num(add(z_22800, get(K_22799, NM(249), SITE(28209))))); }); Value q0_22815 = ({ const Value t44150 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t44151[] = {Value(function(w2649, "", 1, {css11_22809, mixc12_22810, tone3_22811, z_22800, L2_22808}, 2))}; invoke(t44150, NM(41), SITE(28210), t44151, uint32_t(1)); }); }); Value ink_22816 = ({ const Value t44152[] = {get(K_22799, NM(195), SITE(28211)), Value((0.4 * (1.0 - num(({ const Value t44153 = K_22799; ({ const Value t44154[] = {z_22800}; invoke(t44153, NM(256), SITE(28212), t44154, uint32_t(1)); }); })))))}; call(css11_22809, undefined, t44152, uint32_t(2)); });
(void)({ const double t44155 = 0.7; set(c2_22807, NM(135), Value(t44155), SITE(28213)); t44155; });
{ Box* i_22818 = box(Value((std::floor(((num(i0_22801) * num(dx_22804)) / G14_22813)) - 1.0)));
for (bool t44156 = false;; t44156 = true) { if (t44156) { i_22818 = box(i_22818->v); (i_22818->v = Value((num(i_22818->v) + 1.0)));
 } if (!({ Value t44157 = i_22818->v; less(t44157, Value((std::ceil(((num(add(i0_22801, N8_22802)) * num(dx_22804)) / G14_22813)) + 1.0)), 2); })) break;
{
double X_22820 = (num(i_22818->v) * G14_22813); double on13_22821 = ({ Value t44162 = ({ const Value t44158 = get(K_22799, NM(90), SITE(28214)); ({ const Value t44159[] = {Value(X_22820), Value(function(w2651, "", 1, {}, 2))}; invoke(t44158, NM(266), SITE(28215), t44159, uint32_t(2)); }); }); (num(t44162) * (0.35 + (0.65 * num(({ const Value t44160[] = {({ const Value t44161[] = {sd_22812, add(Value(2341.0), z_22800), Value((X_22820 / 900.0))}; call(G.noise_30, undefined, t44161, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t44160, uint32_t(3)); }))))); });
if (((on13_22821 < 0.12) || less(f2650(0.0, sd_22812, z_22800, i_22818), Value(0.82), 1))) {
continue;
}
double h4_22822 = (({ double t44164 = (16.0 + (40.0 * num(f2650(1.0, sd_22812, z_22800, i_22818)))); (t44164 + ({ double t44163 = (less(z_22800, Value(600.0), 1) ? 190.0 : 70.0); (t44163 * Jpow(num(f2650(2.0, sd_22812, z_22800, i_22818)), 4.0)); })); }) * on13_22821); double w_22823 = (16.0 + (18.0 * num(f2650(3.0, sd_22812, z_22800, i_22818)))); Value x_22824 = ({ const Value t44165 = K_22799; ({ const Value t44166[] = {Value(X_22820), z_22800}; invoke(t44165, NM(260), SITE(28216), t44166, uint32_t(2)); }); }); Value y_22825 = add(element(Y_22806, ({ const Value t44167[] = {Value(Jround(((num(x_22824) - num(x02_22803)) / num(SP_22805)))), Value(0.0), Value((num(N8_22802) - 1.0))}; call(G.clamp_25, undefined, t44167, uint32_t(3)); })), Value(2.0));
if ((((less(x_22824, get(K_22799, NM(264), SITE(28217)), 1) || ({ Value t44168 = add(x_22824, Value((w_22823 * m3_22814))); less(t44168, get(get(K_22799, NM(204), SITE(28218)), NM(0), SITE(28219)), 0); })) || ((h4_22822 * m3_22814) < 2.0)) || (less(({ const Value t44169 = get(K_22799, NM(62), SITE(28220)); ({ const Value t44170[] = {Value(X_22820), z_22800}; invoke(t44169, NM(6), SITE(28221), t44170, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t44171 = get(K_22799, NM(90), SITE(28222)); ({ const Value t44172[] = {Value(X_22820)}; invoke(t44171, NM(338), SITE(28223), t44172, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t44173[] = {K_22799, glue({TX(1251), z_22800, TX(102), i_22818->v}), x_22824, y_22825, Value(m3_22814), listed({Value(((-3.0) / m3_22814)), Value((h4_22822 + (3.0 / m3_22814))), Value((w_22823 + (3.0 / m3_22814))), Value((3.0 / m3_22814))}), Value(function(w2652, "", 1, {q0_22815, y_22825, Value(h4_22822), Value(m3_22814), x_22824, Value(w_22823), ink_22816, sd_22812, Value(reinterpret_cast<uint64_t>(i_22818), 0), z_22800, L2_22808, css11_22809}, 2)), Value(function(w2653, "", 0, {}, 2))}; call(G.kept4_1368, undefined, t44173, uint32_t(8)); });
}
} }
return undefined;
}
// tiled 70203
Value f2656(Value K_22857, Value P14_22858, double a2_22859, double w_22860, double y_22861, double h4_22862, double over__22863, Value col_22864, bool big3_22865) { Globals& G = *now_; 
(void)({ const Value t44257 = P14_22858; ({ const Value t44258[] = {listed({listed({Value((a2_22859 - over__22863)), Value(y_22861)}), listed({Value((a2_22859 + 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) - 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) + over__22863)), Value(y_22861)})}), col_22864}; invoke(t44257, NM(203), SITE(28272), t44258, uint32_t(2)); }); });
if (!big3_22865) {
return undefined;
}
Value l_22866 = Value(array());
{ double e_22867 = 1.0;
for (; (e_22867 < 15.0); (e_22867 = (e_22867 + 1.0))) {
{
double u_22868 = (e_22867 / 15.0);
(void)({ const Value t44260 = l_22866; ({ const Value t44261[] = {listed({listed({({ const Value t44262[] = {Value((a2_22859 - over__22863)), Value(((a2_22859 + w_22860) + over__22863)), Value(u_22868)}; call(G.mix_26, undefined, t44262, uint32_t(3)); }), Value(y_22861)}), listed({({ const Value t44263[] = {Value((a2_22859 + 0.25)), Value(((a2_22859 + w_22860) - 0.25)), Value(u_22868)}; call(G.mix_26, undefined, t44263, uint32_t(3)); }), Value((y_22861 + h4_22862))})})}; invoke(t44260, NM(5), SITE(28273), t44261, uint32_t(1)); }); });
}
} }
(void)({ const Value t44264 = P14_22858; ({ const Value t44265[] = {l_22866, ({ const Value t44266[] = {K_22857, Value(0.15)}; call(G.shade5_1987, undefined, t44266, uint32_t(2)); }), Value(0.6)}; invoke(t44264, NM(205), SITE(28274), t44265, uint32_t(3)); }); });
(void)({ const Value t44267 = P14_22858; ({ const Value t44268[] = {listed({listed({listed({Value((a2_22859 + 0.25)), Value((y_22861 + h4_22862))}), listed({Value(((a2_22859 + w_22860) - 0.25)), Value((y_22861 + h4_22862))})})}), ({ const Value t44269[] = {K_22857, Value(0.35)}; call(G.shade5_1987, undefined, t44269, uint32_t(2)); }), Value(1.3)}; invoke(t44267, NM(205), SITE(28275), t44268, uint32_t(3)); }); });
return undefined;
}
// coastline 75977
Value f2742(Value K_23612, Value n3_23613, Value z_23614, Value i0_23615, Value N8_23616, Value x02_23617, Value dx_23618, Value SP_23619, Value Y_23620) { Globals& G = *now_; 
const Value t45939 = K_23612; needObject(t45939); Value c2_23621 = get(t45939, NM(99), SITE(29136)); Value css11_23622 = get(t45939, NM(188), SITE(29137)); Value mixc12_23623 = get(t45939, NM(189), SITE(29138)); Value L2_23624 = get(t45939, NM(190), SITE(29139)); Value f3_23625 = get(t45939, NM(154), SITE(29140)); Value dz_23626 = get(t45939, NM(249), SITE(29141)); Value land_23627 = get(t45939, NM(62), SITE(29142)); Value world_23628 = get(t45939, NM(90), SITE(29143)); Value PY_23629 = get(t45939, NM(261), SITE(29144)); double m3_23630 = (num(f3_23625) / num(add(z_23614, dz_23626))); double G14_23631 = (less(z_23614, Value(5000.0), 1) ? 90.0 : 62.0); Value col_23632 = ({ const Value t45940 = K_23612; ({ const Value t45941[] = {z_23614, ({ const Value t45942 = L2_23624; ({ const Value t45943[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t45942, NM(229), SITE(29145), t45943, uint32_t(1)); }); })}; invoke(t45940, NM(248), SITE(29146), t45941, uint32_t(2)); }); }); Value side7_23633 = ({ const Value t45944[] = {col_23632, get(L2_23624, NM(62), SITE(29147)), Value(0.28)}; call(mixc12_23623, undefined, t45944, uint32_t(3)); }); Value one7_23634 = Value(array()); Value two6_23635 = Value(array()); Value lit6_23636 = listed({Value(array()), Value(array()), Value(array())}); double a2_23637 = std::floor(((num(i0_23615) * num(dx_23618)) / G14_23631)); double b_23638 = std::ceil(((num(add(i0_23615, N8_23616)) * num(dx_23618)) / G14_23631));
{ Box* i_23640 = box(Value(a2_23637));
for (bool t45945 = false;; t45945 = true) { if (t45945) { i_23640 = box(i_23640->v); (i_23640->v = Value((num(i_23640->v) + 1.0)));
 } if (!less(i_23640->v, Value(b_23638), 2)) break;
{
double X_23642 = (num(i_23640->v) * G14_23631);
if ((((less(f2743(0.0, world_23628, n3_23613, i_23640), Value(0.72), 1) || (less(({ const Value t45946[] = {K_23612, Value(X_23642), TX(185)}; call(G.share3_2178, undefined, t45946, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t45947[] = {K_23612, TX(97)}; call(G.either_2177, undefined, t45947, uint32_t(2)); })))) || less(({ const Value t45948[] = {K_23612, Value(X_23642), TX(1900)}; call(G.share3_2178, undefined, t45948, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t45949[] = {K_23612, Value(X_23642), TX(1902)}; call(G.share3_2178, undefined, t45949, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_23643 = ({ Value t45952 = get(element(get(land_23627, NM(573), SITE(29148)), n3_23613), NM(155), SITE(29149)); element(t45952, ({ const Value t45950 = land_23627; ({ const Value t45951[] = {n3_23613, f3_23625, Value(Jround((X_23642 / num(dx_23618))))}; invoke(t45950, NM(1345), SITE(29150), t45951, uint32_t(3)); }); })); });
if (less(h0_23643, Value(1.0), 0)) {
continue;
}
double much2_23644 = (0.3 + (0.9 * num(({ const Value t45953[] = {({ const Value t45954[] = {get(world_23628, NM(72), SITE(29151)), Value(1669.0), Value((X_23642 / 2600.0))}; call(G.noise_30, undefined, t45954, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t45953, uint32_t(3)); })))); double w_23645 = ((18.0 + (26.0 * num(f2743(1.0, world_23628, n3_23613, i_23640)))) * m3_23630); double h4_23646 = ((16.0 + ((95.0 * Jpow(num(f2743(2.0, world_23628, n3_23613, i_23640)), 1.6)) * much2_23644)) * m3_23630); Value x_23647 = ({ const Value t45955 = K_23612; ({ const Value t45956[] = {Value(X_23642), z_23614}; invoke(t45955, NM(260), SITE(29152), t45956, uint32_t(2)); }); }); Value y_23648 = ({ const Value t45957[] = {h0_23643, z_23614}; call(PY_23629, undefined, t45957, uint32_t(2)); });
if ((h4_23646 < 2.0)) {
continue;
}
(void)({ const Value t45958 = (less(f2743(3.0, world_23628, n3_23613, i_23640), Value(0.5), 0) ? one7_23634 : two6_23635); ({ const Value t45959[] = {listed({x_23647, y_23648, Value(w_23645), Value(h4_23646)})}; invoke(t45958, NM(5), SITE(29153), t45959, uint32_t(1)); }); });
if (less(get(L2_23624, NM(179), SITE(29154)), Value(0.02), 1)) {
{ double e_23650 = 0.0;
for (; (e_23650 < Jmin(9.0, ((h4_23646 * w_23645) / 26.0))); (e_23650 = (e_23650 + 1.0))) {
{
Value g_23651 = ({ const Value t45961[] = {i_23640->v, Value(e_23650), n3_23613}; call(G.hash_29, undefined, t45961, uint32_t(3)); }); Value on13_23652 = (less(g_23651, Value(0.55), 0) ? ({ const Value t45962 = L2_23624; ({ const Value t45963[] = {g_23651, ({ const Value t45964[] = {i_23640->v, Value(e_23650), Value(5.0)}; call(G.hash_29, undefined, t45964, uint32_t(3)); })}; invoke(t45962, NM(231), SITE(29155), t45963, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_23652, Value(0.06), 1)) {
(void)({ const Value t45965 = element(lit6_23636, Jmin(2.0, double(i32((num(on13_23652) * 3.0)) | i32(0.0)))); ({ const Value t45966[] = {({ Value t45968 = add(x_23647, Value(1.0)); add(t45968, Value(((w_23645 - 2.0) * num(({ const Value t45967[] = {i_23640->v, Value(e_23650), Value(7.0)}; call(G.hash_29, undefined, t45967, uint32_t(3)); }))))); }), Value(({ double t45970 = ((num(y_23648) - h4_23646) + 1.0); (t45970 + ((h4_23646 - 2.0) * num(({ const Value t45969[] = {i_23640->v, Value(e_23650), Value(8.0)}; call(G.hash_29, undefined, t45969, uint32_t(3)); })))); }))}; invoke(t45965, NM(5), SITE(29156), t45966, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_23639 = ({ Arr* t45971 = array(2); spread(t45971, one7_23634); spread(t45971, two6_23635); Value{t45971}; });
if (!truthy(lengthOf(all6_23639, SITE(29157)))) {
return undefined;
}
for (Walk t45972(listed({listed({one7_23634, col_23632}), listed({two6_23635, ({ const Value t45974[] = {col_23632, get(L2_23624, NM(238), SITE(29158)), Value(0.2)}; call(mixc12_23623, undefined, t45974, uint32_t(3)); })})})); t45972.next();) { const Value t45973 = listOf(t45972.now()); Value l_23653 = element(t45973, 0.0); Value q2_23654 = element(t45973, 1.0);
{
(void)({ const Value t45975 = c2_23621; invoke(t45975, NM(132), SITE(29159), nullptr, uint32_t(0)); });
for (Walk t45976(l_23653); t45976.next();) { const Value t45977 = listOf(t45976.now()); Value x_23655 = element(t45977, 0.0); Value y_23656 = element(t45977, 1.0); Value w_23657 = element(t45977, 2.0); Value h4_23658 = element(t45977, 3.0);
(void)({ const Value t45978 = c2_23621; ({ const Value t45979[] = {x_23655, Value((num(y_23656) - num(h4_23658))), w_23657, add(h4_23658, Value(1.0))}; invoke(t45978, NM(227), SITE(29160), t45979, uint32_t(4)); }); });
}
(void)({ const Value t45981 = ({ const Value t45980[] = {q2_23654}; call(css11_23622, undefined, t45980, uint32_t(1)); }); set(c2_23621, NM(49), t45981, SITE(29161)); t45981; });
(void)({ const Value t45982 = c2_23621; invoke(t45982, NM(134), SITE(29162), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45983 = c2_23621; invoke(t45983, NM(132), SITE(29163), nullptr, uint32_t(0)); });
for (Walk t45984(all6_23639); t45984.next();) { const Value t45985 = listOf(t45984.now()); Value x_23659 = element(t45985, 0.0); Value y_23660 = element(t45985, 1.0); Value w_23661 = element(t45985, 2.0); Value h4_23662 = element(t45985, 3.0);
(void)({ const Value t45986 = c2_23621; ({ const Value t45987[] = {add(x_23659, Value((num(w_23661) * 0.72))), Value((num(y_23660) - num(h4_23662))), Value((num(w_23661) * 0.28)), h4_23662}; invoke(t45986, NM(227), SITE(29164), t45987, uint32_t(4)); }); });
}
(void)({ const Value t45989 = ({ const Value t45988[] = {side7_23633, Value(0.8)}; call(css11_23622, undefined, t45988, uint32_t(2)); }); set(c2_23621, NM(49), t45989, SITE(29165)); t45989; });
(void)({ const Value t45990 = c2_23621; invoke(t45990, NM(134), SITE(29166), nullptr, uint32_t(0)); });
if (less(z_23614, Value(5000.0), 0)) {
{
(void)({ const Value t45991 = c2_23621; invoke(t45991, NM(132), SITE(29167), nullptr, uint32_t(0)); });
for (Walk t45992(all6_23639); t45992.next();) { const Value t45993 = listOf(t45992.now()); Value x_23663 = element(t45993, 0.0); Value y_23664 = element(t45993, 1.0); Value w_23665 = element(t45993, 2.0); Value h4_23666 = element(t45993, 3.0);
{
(void)({ const Value t45994 = c2_23621; ({ const Value t45995[] = {x_23663, y_23664}; invoke(t45994, NM(139), SITE(29168), t45995, uint32_t(2)); }); });
(void)({ const Value t45996 = c2_23621; ({ const Value t45997[] = {x_23663, Value((num(y_23664) - num(h4_23666)))}; invoke(t45996, NM(138), SITE(29169), t45997, uint32_t(2)); }); });
(void)({ const Value t45998 = c2_23621; ({ const Value t45999[] = {add(x_23663, w_23665), Value((num(y_23664) - num(h4_23666)))}; invoke(t45998, NM(138), SITE(29170), t45999, uint32_t(2)); }); });
(void)({ const Value t46000 = c2_23621; ({ const Value t46001[] = {add(x_23663, w_23665), y_23664}; invoke(t46000, NM(138), SITE(29171), t46001, uint32_t(2)); }); });
}
}
(void)({ const double t46002 = 0.7; set(c2_23621, NM(135), Value(t46002), SITE(29172)); t46002; });
(void)({ const Value t46007 = ({ const Value t46003[] = {({ const Value t46004[] = {get(K_23612, NM(195), SITE(29173)), get(L2_23624, NM(238), SITE(29174)), Value((0.3 + (0.7 * num(({ const Value t46005 = K_23612; ({ const Value t46006[] = {z_23614}; invoke(t46005, NM(256), SITE(29175), t46006, uint32_t(1)); }); })))))}; call(mixc12_23623, undefined, t46004, uint32_t(3)); }), Value(0.55)}; call(css11_23622, undefined, t46003, uint32_t(2)); }); set(c2_23621, NM(131), t46007, SITE(29176)); t46007; });
(void)({ const Value t46008 = c2_23621; invoke(t46008, NM(136), SITE(29177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46009 = lit6_23636; ({ const Value t46010[] = {Value(function(w2744, "", 2, {c2_23621, css11_23622, mixc12_23623}, 2))}; invoke(t46009, NM(12), SITE(29178), t46010, uint32_t(1)); }); });
return undefined;
}
// over13 76237
Value f2760(Value K_23891, Value n3_23892, Value z_23893, Value i0_23894, Value N8_23895, Value x02_23896, Value dx_23897, Value SP_23898, Value Y_23899) { Globals& G = *now_; 
if (truthy(({ const Value t46387[] = {K_23891, TX(185)}; call(G.either_2177, undefined, t46387, uint32_t(2)); }))) {
{
if (equal(z_23893, Value(3600.0))) {
(void)f2738(K_23891);
}
if (truthy(({ const Value t46391 = ({ const Value t46390 = ({ const Value t46388[] = {K_23891, TX(1900)}; call(G.either_2177, undefined, t46388, uint32_t(2)); }); truthy(t46390) ? t46390 : ({ const Value t46389[] = {K_23891, TX(1901)}; call(G.either_2177, undefined, t46389, uint32_t(2)); }); }); !truthy(t46391) ? t46391 : element(G.WALL2_2179, z_23893); }))) {
(void)f2740(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(({ const bool t46395 = (equal(z_23893, Value(95.0)) || equal(z_23893, Value(68.0))); !t46395 ? Value(t46395) : ({ const Value t46394 = get(({ Value t46392 = get(K_23891, NM(344), SITE(29459)); element(t46392, get(K_23891, NM(345), SITE(29460))); }), NM(1110), SITE(29461)); truthy(t46394) ? t46394 : get(({ Value t46393 = get(K_23891, NM(344), SITE(29462)); element(t46393, get(K_23891, NM(347), SITE(29463))); }), NM(1110), SITE(29464)); }); }))) {
(void)f2597(K_23891, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899, G.SAND2_2150);
}
if (truthy(({ const bool t46397 = equal(z_23893, Value(95.0)); !t46397 ? Value(t46397) : ({ const Value t46396[] = {K_23891, TX(1900)}; call(G.either_2177, undefined, t46396, uint32_t(2)); }); }))) {
(void)f2745(K_23891);
}
}
}
if (truthy(({ const bool t46401 = (equal(z_23893, Value(3600.0)) || equal(z_23893, Value(7500.0))); !t46401 ? Value(t46401) : ({ const Value t46400 = ({ const Value t46398[] = {K_23891, TX(1846)}; call(G.either_2177, undefined, t46398, uint32_t(2)); }); truthy(t46400) ? t46400 : ({ const Value t46399[] = {K_23891, TX(97)}; call(G.either_2177, undefined, t46399, uint32_t(2)); }); }); }))) {
(void)f2742(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(({ const Value t46402[] = {K_23891, TX(1903)}; call(G.either_2177, undefined, t46402, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2180, z_23893))) {
(void)f2753(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (truthy(element(G.POOLS_2182, z_23893))) {
(void)f2755(K_23891, n3_23892, z_23893, i0_23894, N8_23895, dx_23897);
}
if (truthy(element(G.BLADES_2181, z_23893))) {
(void)f2757(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
if (equal(z_23893, Value(68.0))) {
(void)f2748(K_23891);
}
}
}
if (truthy(({ const Value t46404 = ({ const Value t46403[] = {K_23891, TX(1904)}; call(G.either_2177, undefined, t46403, uint32_t(2)); }); !truthy(t46404) ? t46404 : element(G.ROWS_2_2183, z_23893); }))) {
(void)f2758(K_23891, n3_23892, z_23893, i0_23894, N8_23895, x02_23896, dx_23897, SP_23898, Y_23899);
}
return undefined;
}
Value w2760(const Call& c) { (void)c;  return Value(f2760(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// H5 78357
double f2808(double X_24258, Value sd_24246, Value F6_24245, Value n3_24228) { Globals& G = *now_; 
Value q2_24259 = f2807(X_24258, sd_24246, n3_24228, F6_24245);
return (less(q2_24259, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t47193[] = {sd_24246, Value(1767.0), Value(std::floor((X_24258 / num(F6_24245))))}; call(G.hash_29, undefined, t47193, uint32_t(3)); })))) : (less(q2_24259, Value(0.74), 0) ? 0.5 : 0.0));
}
// stop2 81625
Value f2855(Value k_24724, Value dir_24725, Value free4_24726, Value shut3_24689, Value q2_24692, Box* S37_24693, Value under9_24700) { 
return ({ const Value t48579 = shut3_24689; ({ const Value t48580[] = {made(SHAPE(440), {({ Value t48581 = element(get(q2_24692, NM(1547), SITE(30672)), k_24724); add(t48581, Value((num(dir_24725) * 1.2))); }), Value(0.0), Value(less(dir_24725, Value(0.0), 1)), Value(less(dir_24725, Value(0.0), 0)), free4_24726, made(SHAPE(92), {Value(function(w2856, "has", 1, {free4_24726, Value(reinterpret_cast<uint64_t>(S37_24693), 0), k_24724, under9_24700}, 2))})})}; invoke(t48579, NM(5), SITE(30673), t48580, uint32_t(1)); }); });
}
// put 83181
Value w2882(const Call& c) { (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]);  Value k_24900 = c[0]; Value x_24901 = c[1]; Value dz_24902 = c[2]; Value w_24903 = c[3]; Value h4_24904 = c[4]; Value t48774 = c[5]; if (t48774.undef()) t48774 = Value(0.0); Value sd_24905 = t48774; 
return ({ const Value t48775 = U2_24874; ({ const Value t48776[] = {add(TX(1966), k_24900), add(Value(X_24876), x_24901), add(Value(z_24877), dz_24902), w_24903, h4_24904, sd_24905, Value(function(w2883, "", 1, {k_24900, w_24903, h4_24904, sd_24905}, 2))}; invoke(t48775, NM(904), SITE(30811), t48776, uint32_t(7)); }); });
}
// r 83324
Value f2895(double n3_24997, Value Q_24982, Value z_24983, Box* i_24991) { Globals& G = *now_; 
return ({ const Value t48987[] = {get(Q_24982, NM(72), SITE(30964)), Value((7120.0 + n3_24997)), Value(double(i32(num(z_24983)) | i32(0.0))), i_24991->v}; call(G.hash_29, undefined, t48987, uint32_t(4)); });
}
// hanging 83349
Value f2899(Value K_25020, Value Q_25021, double z_25022, Value o_25023) { Globals& G = *now_; 
const Value t49012 = listOf(({ const Value t49011[] = {K_25020, Value(z_25022), Value(40.0)}; call(G.span3_2414, undefined, t49011, uint32_t(3)); })); Value x02_25024 = element(t49012, 0.0); Value x12_25025 = element(t49012, 1.0); double m3_25026 = ({ Value t49013 = get(K_25020, NM(154), SITE(30980)); (num(t49013) / num(add(Value(z_25022), get(K_25020, NM(249), SITE(30981))))); }); Value see3_25027 = add(({ const Value t49014[] = {K_25020, Value(z_25022)}; call(G.up2_2427, undefined, t49014, uint32_t(2)); }), Value(5.0));
{ Box* i_25028 = box(Value(std::floor((num(x02_25024) / num(get(o_25023, NM(1564), SITE(30982)))))));
for (bool t49015 = false;; t49015 = true) { if (t49015) { i_25028 = box(i_25028->v); (i_25028->v = Value((num(i_25028->v) + 1.0)));
 } if (!({ Value t49016 = i_25028->v; less(t49016, Value(std::ceil((num(x12_25025) / num(get(o_25023, NM(1564), SITE(30983)))))), 2); })) break;
{

if (({ Value t49018 = f2900(0.0, Q_25021, z_25022, i_25028); less(t49018, ({ const Value t49017 = get(o_25023, NM(14), SITE(30984)); !t49017.none() ? t49017 : Value(0.4); }), 1); })) {
continue;
}
double X_25030 = ({ Value t49020 = ({ Value t49019 = add(i_25028->v, Value(0.5)); add(t49019, Value((0.3 * (num(f2900(1.0, Q_25021, z_25022, i_25028)) - 0.5)))); }); (num(t49020) * num(get(o_25023, NM(1564), SITE(30985)))); }); Value R3_25031 = ({ const Value t49021 = Q_25021; ({ const Value t49022[] = {Value(X_25030), Value(z_25022)}; invoke(t49021, NM(209), SITE(30986), t49022, uint32_t(2)); }); }); Value D9_25032 = ({ double t49025 = double(i32((num(f2900(2.0, Q_25021, z_25022, i_25028)) * 5.0)) | i32(0.0)); f2890(Q_25021, Value((z_25022 + 1.0)), t49025, ({ Obj* t49023 = object(2); copyInto(t49023, o_25023); t49023->put(NM(9), ({ const Value t49024 = get(o_25023, NM(9), SITE(30987)); truthy(t49024) ? t49024 : TX(1968); })); Value{t49023}; })); });
if ((((less(R3_25031, ({ Value t49027 = get(D9_25032, NM(155), SITE(30988)); add(t49027, ({ const Value t49026 = get(o_25023, NM(445), SITE(30989)); !t49026.none() ? t49026 : Value(34.0); })); }), 0) || less(Value(((num(R3_25031) - num(get(D9_25032, NM(155), SITE(30990)))) - 8.0)), see3_25027, 1)) || less(Value(X_25030), add(({ const Value t49028 = Q_25021; ({ const Value t49029[] = {Value(z_25022)}; invoke(t49028, NM(100), SITE(30991), t49029, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25030 > (num(({ const Value t49030 = Q_25021; ({ const Value t49031[] = {Value(z_25022)}; invoke(t49030, NM(169), SITE(30992), t49031, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t49032[] = {K_25020, glue({get(D9_25032, NM(9), SITE(30993)), TX(470), get(D9_25032, NM(32), SITE(30994)), TX(470), get(D9_25032, NM(155), SITE(30995)), TX(470), get(D9_25032, NM(1561), SITE(30996))}), Value((num(get(D9_25032, NM(32), SITE(30997))) * 1.5)), Value(((-num(get(D9_25032, NM(155), SITE(30998)))) - 24.0)), Value(9.0), ({ const Value t49033 = K_25020; ({ const Value t49034[] = {Value(X_25030), Value(z_25022)}; invoke(t49033, NM(260), SITE(30999), t49034, uint32_t(2)); }); }), ({ const Value t49035 = K_25020; ({ const Value t49036[] = {add(add(add(({ const Value t49037 = Q_25021; ({ const Value t49038[] = {Value(X_25030)}; invoke(t49037, NM(336), SITE(31000), t49038, uint32_t(1)); }); }), R3_25031), Value(5.0)), Value((z_25022 * 0.015))), Value(z_25022)}; invoke(t49035, NM(261), SITE(31001), t49036, uint32_t(2)); }); }), Value(m3_25026), Value(function(w2901, "", 1, {D9_25032}, 2))}; call(G.lay_5622, undefined, t49032, uint32_t(9)); });
}
} }
return undefined;
}
// dog 83596
Value f2921(Value K_25216, double X_25217, double z_25218, double dir_25219, double walk4_25220, Value r_25221) { Globals& G = *now_; 
Value k_25222 = ({ Value t49469 = G.dogs_2434; element(t49469, double(i32((num(r_25221) * num(lengthOf(G.dogs_2434, SITE(31298))))) | i32(0.0))); });
if (!truthy(k_25222)) {
return undefined;
}
Value x_25223 = ({ const Value t49470 = K_25216; ({ const Value t49471[] = {Value(X_25217), Value(z_25218)}; invoke(t49470, NM(260), SITE(31299), t49471, uint32_t(2)); }); }); double m3_25224 = ({ Value t49472 = get(K_25216, NM(154), SITE(31300)); (num(t49472) / num(add(Value(z_25218), get(K_25216, NM(249), SITE(31301))))); }); Value B8_25226 = element(G.BEASTS_772, k_25222); Value o_25227 = made(SHAPE(452), {Value(dir_25219), Value((walk4_25220 * 1.8)), Value((num(get(K_25216, NM(94), SITE(31302))) * 6.0)), Value(0.75), ({ const Value t49473 = K_25216; ({ const Value t49474[] = {get(K_25216, NM(195), SITE(31303)), Value(0.6)}; invoke(t49473, NM(188), SITE(31304), t49474, uint32_t(2)); }); }), get(K_25216, NM(94), SITE(31305))});
if (truthy(get(B8_25226, NM(271), SITE(31306)))) {
(void)({ const Value t49475 = B8_25226; ({ const Value t49476[] = {get(K_25216, NM(99), SITE(31307)), x_25223, ({ const Value t49477 = K_25216; ({ const Value t49478[] = {({ const Value t49479 = get(K_25216, NM(90), SITE(31308)); ({ const Value t49480[] = {Value(X_25217)}; invoke(t49479, NM(338), SITE(31309), t49480, uint32_t(1)); }); }), Value(z_25218)}; invoke(t49477, NM(261), SITE(31310), t49478, uint32_t(2)); }); }), Value(m3_25224), ({ Obj* t49481 = object(2); copyInto(t49481, o_25227); t49481->put(NM(248), Value(function(w2923, "tone", 1, {K_25216}, 2))); Value{t49481}; })}; invoke(t49475, NM(271), SITE(31311), t49476, uint32_t(5)); }); });
} else {
(void)({ Value t49487 = get(K_25216, NM(99), SITE(31312)); Value t49488 = ({ const Value t49482 = K_25216; ({ const Value t49483[] = {({ const Value t49484 = get(K_25216, NM(90), SITE(31313)); ({ const Value t49485[] = {Value(X_25217)}; invoke(t49484, NM(338), SITE(31314), t49485, uint32_t(1)); }); }), Value(z_25218)}; invoke(t49482, NM(261), SITE(31315), t49483, uint32_t(2)); }); }); f673(t49487, k_25222, x_25223, t49488, Value(m3_25224), ({ Obj* t49486 = object(4); copyInto(t49486, o_25227); t49486->put(NM(134), f2922(listed({Value(138.0), Value(106.0), Value(72.0)}), K_25216)); t49486->put(NM(281), f2922(listed({Value(90.0), Value(70.0), Value(50.0)}), K_25216)); t49486->put(NM(753), f2922(listed({Value(200.0), Value(188.0), Value(164.0)}), K_25216)); Value{t49486}; })); });
}
return undefined;
}
// function 83681
Value w2931(const Call& c) { (void)c;     Value v_25293 = c[0]; 
return Value((num(v_25293) * 0.35));
}
// t 84523
Value f3028(Value q2_25834, Value K_25816) { 
return ({ const Value t51106 = K_25816; ({ const Value t51107[] = {({ const Value t51108 = K_25816; ({ const Value t51109[] = {({ const Value t51110 = get(K_25816, NM(190), SITE(32214)); ({ const Value t51111[] = {q2_25834}; invoke(t51110, NM(229), SITE(32215), t51111, uint32_t(1)); }); }), get(get(K_25816, NM(190), SITE(32216)), NM(62), SITE(32217)), Value(0.14)}; invoke(t51108, NM(189), SITE(32218), t51109, uint32_t(3)); }); })}; invoke(t51106, NM(188), SITE(32219), t51107, uint32_t(1)); }); });
}
// X 84772
Value f3051(Value p_26007, Value K_25977) { 
return ({ const Value t51599 = K_25977; ({ const Value t51600[] = {element(p_26007, 0.0), element(p_26007, 1.0)}; invoke(t51599, NM(260), SITE(32546), t51600, uint32_t(2)); }); });
}
// function 85768
Value w3122(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_26549 = c[0]; 
return ({ const Value t52530[] = {B8_26549, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_26547->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2507, undefined, t52530, uint32_t(4)); });
}
// arc 94906
Value w3499(const Call& c) { (void)c; Value self = c.self;  Box* NEW_29351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];  Value x_29403 = c[0]; Value y_29404 = c[1]; Value r_29405 = c[2]; Value a2_29406 = c[3]; Value b_29407 = c[4]; Value q2_29408 = c[5]; 
(void)({ const Value t59633 = get(get(NEW_29351->v, NM(133), SITE(36937)), NM(171), SITE(36938)); ({ const Value t59634[] = {self, x_29403, y_29404, r_29405, r_29405, Value(0.0), a2_29406, b_29407, q2_29408}; invoke(t59633, NM(272), SITE(36939), t59634, uint32_t(9)); }); });
(void)({ const Value t59635 = get(own8_29342, NM(146), SITE(36940)); ({ const Value t59636[] = {self, x_29403, y_29404, r_29405, a2_29406, b_29407, q2_29408}; invoke(t59635, NM(272), SITE(36941), t59636, uint32_t(7)); }); });
return undefined;
}
// most 95290
Value f3512(double x_29500, Value s2_29501, double h0_29502, double h1_29503, double k_29471, Value m3_29473, double k2_29472, double foot7_29478, double W6_29469, Value d_29476) { 
if ((h1_29503 <= h0_29502)) {
return null;
}
Value n4_29504 = construct(global(NM(369), SITE(36989)), nullptr, uint32_t(0)); double dx_29505 = Jmax(1.0, double(i32(((k_29471 * num(m3_29473)) * 0.22)) | i32(0.0))); double dy_29506 = Jmax(1.0, double(i32(((k2_29472 * num(m3_29473)) * 0.16)) | i32(0.0)));
Value best2_29507 = null;
{ double y_29508 = Jmax(0.0, (foot7_29478 - Jround(((h1_29503 * k2_29472) * num(m3_29473)))));
for (; ({ double t59737 = y_29508; (t59737 < (foot7_29478 - ((h0_29502 * k2_29472) * num(m3_29473)))); }); (void)(y_29508 = (y_29508 + dy_29506))) {
{ double e_29509 = 0.0;
for (; ({ double t59739 = e_29509; (t59739 < ((5.0 * k_29471) * num(m3_29473))); }); (void)(e_29509 = (e_29509 + dx_29505))) {
{
double X_29510 = (x_29500 + (num(s2_29501) * e_29509));
if (((X_29510 < 0.0) || (X_29510 >= W6_29469))) {
break;
}
double q2_29511 = (((y_29508 * W6_29469) + X_29510) * 4.0);
if ((less(element(d_29476, (q2_29511 + 3.0)), Value(200.0), 0) || (({ Value t59740 = element(d_29476, (q2_29511 + 2.0)); less(t59740, Value((num(element(d_29476, q2_29511)) - 8.0)), 1); }) && less(({ Value t59742 = ({ Value t59741 = element(d_29476, q2_29511); add(t59741, element(d_29476, (q2_29511 + 1.0))); }); add(t59742, element(d_29476, (q2_29511 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_29512 = ({ double t59744 = ({ double t59743 = double(int32_t(u32(double(i32(num(element(d_29476, q2_29511))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t59743) | i32(double(int32_t(u32(double(i32(num(element(d_29476, (q2_29511 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t59744) | i32(double(i32(num(element(d_29476, (q2_29511 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_29513 = ({ const Value t59745 = n4_29504; ({ const Value t59746[] = {Value(id_29512)}; invoke(t59745, NM(147), SITE(36990), t59746, uint32_t(1)); }); });
if (!truthy(v_29513)) {
(void)({ const Value t59747 = n4_29504; ({ const Value t59748[] = {Value(id_29512), (v_29513 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t59747, NM(150), SITE(36991), t59748, uint32_t(2)); }); });
}
(void)({ const Value t59749 = v_29513; const Value t59750 = Value(0.0); const Value t59751 = element(t59749, t59750); const Value t59752 = add(t59751, element(d_29476, q2_29511)); put(t59749, t59750, t59752); t59752; });
(void)({ const Value t59753 = v_29513; const Value t59754 = Value(1.0); const Value t59755 = element(t59753, t59754); const Value t59756 = add(t59755, element(d_29476, (q2_29511 + 1.0))); put(t59753, t59754, t59756); t59756; });
(void)({ const Value t59757 = v_29513; const Value t59758 = Value(2.0); const Value t59759 = element(t59757, t59758); const Value t59760 = add(t59759, element(d_29476, (q2_29511 + 2.0))); put(t59757, t59758, t59760); t59760; });
({ const Value t59761 = v_29513; const Value t59762 = Value(3.0); const Value t59763 = element(t59761, t59762); const double t59764 = (num(t59763) + 1.0); put(t59761, t59762, Value(t59764)); t59764; });
if ((!truthy(best2_29507) || ({ Value t59765 = element(v_29513, 3.0); less(t59765, element(best2_29507, 3.0), 1); }))) {
(void)(best2_29507 = v_29513);
}
}
} }
} }
return ({ const Value t59769 = best2_29507; !truthy(t59769) ? t59769 : listed({Value(({ Value t59766 = element(best2_29507, 0.0); (num(t59766) / num(element(best2_29507, 3.0))); })), Value(({ Value t59767 = element(best2_29507, 1.0); (num(t59767) / num(element(best2_29507, 3.0))); })), Value(({ Value t59768 = element(best2_29507, 2.0); (num(t59768) / num(element(best2_29507, 3.0))); }))}); });
}
// function 95510
Value w3528(const Call& c) { (void)c;   const Value lo_29553 = c.fn->held_()[0];  Value p2_29582 = c[0]; 
return Value((f3519(p2_29582) + 0.45));
}
// sheet 98742
Value w3708(const Call& c) { (void)c;   const Value f3_30624 = c.fn->held_()[0]; const Value lots_30652 = c.fn->held_()[1]; const Value out7_30620 = c.fn->held_()[2]; const Value X_30643 = c.fn->held_()[3]; const Value ex_30649 = c.fn->held_()[4]; const Value eb_30650 = c.fn->held_()[5]; const Value Z5_30644 = c.fn->held_()[6]; const Value swim2_30623 = c.fn->held_()[7]; const Value i_30619 = c.fn->held_()[8]; const double lat2_30641 = num(c.fn->held_()[9]); const Value sc_30618 = c.fn->held_()[10]; const Value sg_30626 = c.fn->held_()[11]; const double cs2_30635 = num(c.fn->held_()[12]); const double sn_30636 = num(c.fn->held_()[13]);  Value x_30699 = c[0]; Value b_30700 = c[1]; Value low9_30701 = c[2]; 
Value q3_30702 = f3704(x_30699, b_30700, X_30643, ex_30649, eb_30650, Z5_30644);
Value y_30703 = Value(0.0);
if (truthy(low9_30701)) {
(void)(y_30703 = f3703(x_30699, b_30700, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636));
} else {
{
Value s2_30704 = null;
for (Walk t61942(get(f3_30624, NM(156), SITE(38764))); t61942.next();) { Value e_30705 = t61942.now();
if (((less(x_30699, Value((num(get(e_30705, NM(297), SITE(38765))) - 1.0)), 1) && less(x_30699, add(get(e_30705, NM(597), SITE(38766)), Value(1.0)), 0)) && !truthy(({ const Value t61944 = s2_30704; !truthy(t61944) ? t61944 : Value(({ Value t61943 = get(s2_30704, NM(599), SITE(38767)); less(t61943, get(e_30705, NM(599), SITE(38768)), 1); })); })))) {
(void)(s2_30704 = e_30705);
}
}
(void)(y_30703 = ({ const Value t61951 = ({ const Value t61950 = s2_30704; !truthy(t61950) ? t61950 : ({ Value t61946; t61946 = ({ const Value t61949 = ({ const Value t61947 = lots_30652; ({ const Value t61948[] = {get(s2_30704, NM(1654), SITE(38769))}; invoke(t61947, NM(147), SITE(38770), t61948, uint32_t(1)); }); }); if (t61949.none()) goto L61945; element(t61949, 2.0); }); L61945: t61946; }); }); truthy(t61951) ? t61951 : f3703(x_30699, b_30700, swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); }));
}
}
return listed({element(q3_30702, 0.0), Value(({ Value t61952 = y_30703; (num(t61952) - num(get(out7_30620, NM(33), SITE(38771)))); })), element(q3_30702, 1.0)});
}
// H5 98769
Value f3716(Value x_30754, double b_30755, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
Value p_30756 = f3714(x_30754, cols_30737, sc_30727, M6_30736, sg_30735, out7_30729);
return ({ const Value t61982[] = {p_30756, ({ Value t61984 = ({ const Value t61983[] = {p_30756}; call(off3_30731, undefined, t61983, uint32_t(1)); }); add(t61984, Value((num(sg_30735) * b_30755))); }), Value((num(M6_30736) - (num(sg_30735) * num(x_30754))))}; call(ground4_30732, undefined, t61982, uint32_t(3)); });
}
// frameOf 99015
double f3747(Value time_30933, Value die2_30934, Value cheer_30935) { 
double t_30936 = ({ double t62167 = (num(time_30933) * (0.45 + (0.5 * num(die2_30934)))); (t62167 + (num(die2_30934) * 37.0)); }); double k_30937 = std::floor(t_30936); double r_30938 = Jmod(std::fabs((std::sin(((k_30937 * 12.9898) + (num(die2_30934) * 78.233))) * 43758.5453)), 1.0);
if ((r_30938 > (0.1 + (0.86 * num(cheer_30935))))) {
return 0.0;
}
double q2_30939 = Jmod((r_30938 * 7.3), 1.0);
return ((q2_30939 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t62168 = (num(time_30933) * (3.2 + (2.2 * num(die2_30934)))); (t62168 + (num(die2_30934) * 9.0)); })), 2.0)));
}
// P14 99859
Value f3799(Value e_31305, double i_31306, Value A3_31290, double X_31295) { Globals& G = *now_; 
return ({ const Value t62863 = get(A3_31290, NM(1405), SITE(39293)); ({ const Value t62864[] = {Value(X_31295), add(Value(G.MID2_3077), e_31305), ({ const Value t62865[] = {Value(i_31306)}; call(G.ROW5_3074, undefined, t62865, uint32_t(1)); })}; invoke(t62863, NM(794), SITE(39294), t62864, uint32_t(3)); }); });
}
// weld 101786
Value w3827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_31436 = c[0]; const Value t63080 = c[1]; needObject(t63080); Value own8_31437 = get(t63080, NM(1115), SITE(39441)); Value S37_31438 = get(t63080, NM(616), SITE(39442)); Value high4_31439 = get(t63080, NM(401), SITE(39443)); Value A3_31440 = get(t63080, NM(77), SITE(39444)); Value ends4_31441 = get(t63080, NM(478), SITE(39445)); Value len_31442 = get(t63080, NM(11), SITE(39446)); Value base9_31443 = get(t63080, NM(799), SITE(39447)); Value belt2_31444 = get(t63080, NM(625), SITE(39448)); Value body3_31445 = get(t63080, NM(31), SITE(39449)); Value trim_31446 = get(t63080, NM(1025), SITE(39450)); Value two6_31447 = get(t63080, NM(472), SITE(39451)); Value edge5_31448 = get(t63080, NM(160), SITE(39452)); Value first3_31449 = get(t63080, NM(431), SITE(39453)); Value last3_31450 = get(t63080, NM(1276), SITE(39454)); Value pipe6_31451 = get(t63080, NM(709), SITE(39455)); Value cuts_31452 = get(t63080, NM(1321), SITE(39456)); Value joints_31453 = get(t63080, NM(1692), SITE(39457)); 
Value im_31454 = ({ const Value t63081 = c2_31436; ({ const Value t63082[] = {Value(0.0), Value(0.0), S37_31438, high4_31439}; invoke(t63081, NM(1009), SITE(39458), t63082, uint32_t(4)); }); }); Value D9_31455 = get(im_31454, NM(594), SITE(39459)); Value body__31460 = f3831(body3_31445); Value trim__31461 = ({ const Value t63083 = trim_31446; !truthy(t63083) ? t63083 : f3831(trim_31446); });



for (Walk t63084(cuts_31452); t63084.next();) { const Value t63085 = listOf(t63084.now()); Value z0_31519 = element(t63085, 0.0); Value z1_31520 = element(t63085, 1.0); Value y02_31521 = element(t63085, 2.0); Value y12_31522 = element(t63085, 3.0);
{
Value a2_31524 = f3841(z0_31519, (-1.0), y02_31521, y12_31522, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438); Value b_31525 = f3841(z1_31520, 1.0, y02_31521, y12_31522, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438);
if ((!truthy(a2_31524) && !truthy(b_31525))) {
continue;
}
{ double Y_31535 = std::ceil(f3830(y12_31522, A3_31440));
for (; ({ double t63087 = Y_31535; (t63087 < f3830(y02_31521, A3_31440)); }); (Y_31535 = (Y_31535 + 1.0))) {
{
Value n3_31536 = ({ const Value t63088[] = {Value(Jround(((({ double t63090 = ({ Value t63089 = get(A3_31440, NM(33), SITE(39460)); (num(t63089) - Y_31535); }); (t63090 / num(get(A3_31440, NM(107), SITE(39461)))); }) - num(y02_31521)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_31522) - num(y02_31521)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t63088, uint32_t(3)); }); double X02_31537 = Jround(num(f3829(z0_31519, A3_31440))); double X12_31538 = Jround(num(f3829(z1_31520, A3_31440)));
{ double X_31539 = X02_31537;
for (; (X_31539 <= X12_31538); (X_31539 = (X_31539 + 1.0))) {
{
double i_31540 = (({ double t63092 = (Y_31535 * num(S37_31438)); (t63092 + X_31539); }) * 4.0); double u_31541 = ((X_31539 - X02_31537) / (X12_31538 - X02_31537));
if (less(element(D9_31455, (i_31540 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_31542 = 0.0;
for (; (e_31542 < 3.0); (e_31542 = (e_31542 + 1.0))) {
(void)({ double t63100 = (i_31540 + e_31542); ({ const Value t63099 = ({ const Value t63094[] = {element(({ Value t63096 = ({ const Value t63095 = a2_31524; truthy(t63095) ? t63095 : b_31525; }); element(t63096, e_31542); }), n3_31536), element(({ Value t63098 = ({ const Value t63097 = b_31525; truthy(t63097) ? t63097 : a2_31524; }); element(t63098, e_31542); }), n3_31536), Value(u_31541)}; call(G.mix_26, undefined, t63094, uint32_t(3)); }); put(D9_31455, Value(t63100), t63099); t63099; }); });
} }
(void)({ const double t63101 = 255.0; put(D9_31455, Value((i_31540 + 3.0)), Value(t63101)); t63101; });
}
} }
}
} }
}
}
{ Value y_31543 = base9_31443;
for (; ({ Value t63104 = y_31543; less(t63104, add(belt2_31444, Value((truthy(own8_31437) ? 60.0 : 0.0))), 0); }); (void)(y_31543 = ({ Value t63102 = y_31543; add(t63102, Value((1.0 / num(get(A3_31440, NM(107), SITE(39462)))))); }))) {
{
Value a2_31544 = ({ const Value t63105[] = {y_31543}; call(first3_31449, undefined, t63105, uint32_t(1)); }); Value b_31545 = ({ const Value t63106[] = {y_31543}; call(last3_31450, undefined, t63106, uint32_t(1)); });
if (equal(a2_31544, null)) {
continue;
}
Value z0_31546 = (({ Value t63108 = y_31543; less(t63108, element(pipe6_31451, 1.0), 0); }) ? Value(({ Value t63107 = add(a2_31544, Value(2.0)); Jmax(num(t63107), num(add(element(pipe6_31451, 0.0), Value(1.0)))); })) : add(a2_31544, Value(2.0)));
(void)({ Value t63110 = y_31543; f3834((-1.0), z0_31546, t63110, ({ Value t63109 = f3829(z0_31546, A3_31440); f3828(t63109, f3830(y_31543, A3_31440), high4_31439, S37_31438); }), D9_31455, high4_31439, S37_31438, A3_31440); });
(void)({ double t63112 = (num(b_31545) - 2.0); Value t63113 = add(len_31442, Value(1.0)); Value t63114 = y_31543; f3834(t63112, t63113, t63114, ({ Value t63111 = f3829(Value((num(b_31545) - 2.0)), A3_31440); f3828(t63111, f3830(y_31543, A3_31440), high4_31439, S37_31438); }), D9_31455, high4_31439, S37_31438, A3_31440); });
}
} }
Value one7_31467 = listed({Value(0.0)});
for (Walk t63115(ends4_31441); t63115.next();) { Value q2_31560 = t63115.now();
{
double N8_31561 = std::floor((num(get(edge5_31448, NM(401), SITE(39463))) - num(base9_31443))); Value l_31562 = Value(array());
{ double n3_31571 = 0.0;
for (; (n3_31571 < N8_31561); (n3_31571 = (n3_31571 + 1.0))) {
{
Value y_31572 = add(add(base9_31443, Value(n3_31571)), Value(0.5)); Value z_31573 = ({ const Value t63117 = q2_31560; ({ const Value t63118[] = {y_31572}; invoke(t63117, NM(459), SITE(39464), t63118, uint32_t(1)); }); }); Value x_31574 = ({ const Value t63119 = q2_31560; ({ const Value t63120[] = {y_31572}; invoke(t63119, NM(263), SITE(39465), t63120, uint32_t(1)); }); }); Value p_31575 = f3832(y_31572, trim__31461, two6_31447, body__31460); Value r_31576 = Value(array()); Value s2_31577 = Value(array());
{ double d2_31580 = 1.0;
for (; (d2_31580 < 6.0); (void)(d2_31580 = (d2_31580 + 0.5))) {
{
(void)({ const Value t63122 = r_31576; ({ const Value t63123[] = {Value(({ Value t63127 = ({ Value t63125 = element(get(q2_31560, NM(0), SITE(39466)), 0.0); add(t63125, Value(({ double t63124 = (num(x_31574) - d2_31580); (t63124 * num(get(q2_31560, NM(107), SITE(39467)))); }))); }); f3828(t63127, ({ Value t63126 = get(q2_31560, NM(33), SITE(39468)); (num(t63126) - (num(y_31572) * num(get(q2_31560, NM(107), SITE(39469))))); }), high4_31439, S37_31438); }))}; invoke(t63122, NM(5), SITE(39470), t63123, uint32_t(1)); }); });
(void)({ const Value t63128 = s2_31577; ({ const Value t63129[] = {Value(({ Value t63131 = f3829(add(z_31573, Value(({ Value t63130 = get(q2_31560, NM(85), SITE(39471)); (num(t63130) * d2_31580); }))), A3_31440); f3828(t63131, f3830(y_31572, A3_31440), high4_31439, S37_31438); }))}; invoke(t63128, NM(5), SITE(39472), t63129, uint32_t(1)); }); });
}
} }
Value a2_31578 = f3835(r_31576, p_31575, undefined, D9_31455); Value b_31579 = f3835(s2_31577, p_31575, undefined, D9_31455);
(void)({ const Value t63132 = l_31562; ({ const Value t63133[] = {(truthy(({ const Value t63136 = a2_31578; !truthy(t63136) ? t63136 : b_31579; })) ? ({ const Value t63134 = a2_31578; ({ const Value t63135[] = {Value(function(w3846, "", 2, {b_31579}, 2))}; invoke(t63134, NM(41), SITE(39473), t63135, uint32_t(1)); }); }) : null)}; invoke(t63132, NM(5), SITE(39474), t63133, uint32_t(1)); }); });
}
} }
Value d_31563 = f3836(l_31562, 4.0);
if (!truthy(d_31563)) {
continue;
}
double near11_31564 = 20.0; double far6_31565 = 30.0; Value W22_31566 = ({ const Value t63137[] = {Value(257.0)}; construct(global(NM(397), SITE(39475)), t63137, uint32_t(1)); });
{ double i_31584 = 0.0;
for (; (i_31584 < 257.0); (i_31584 = (i_31584 + 1.0))) {
(void)({ double t63141 = i_31584; ({ const double t63140 = (0.5 * num(({ const Value t63139[] = {Value((i_31584 / 256.0))}; call(G.soft8_3149, undefined, t63139, uint32_t(1)); }))); put(W22_31566, Value(t63141), Value(t63140)); t63140; }); });
} }
Value more7_31569 = ({ const Value t63142 = get(q2_31560, NM(0), SITE(39476)); ({ const Value t63143[] = {Value(function(w3849, "", 1, {q2_31560}, 2))}; invoke(t63142, NM(41), SITE(39477), t63143, uint32_t(1)); }); });
{ double Y_31587 = std::ceil(({ Value t63146 = get(q2_31560, NM(33), SITE(39478)); (num(t63146) - ({ Value t63145 = add(base9_31443, Value(N8_31561)); (num(t63145) * num(get(q2_31560, NM(107), SITE(39479)))); })); }));
for (; ({ double t63148 = Y_31587; (t63148 < ({ Value t63147 = get(q2_31560, NM(33), SITE(39480)); (num(t63147) - (num(base9_31443) * num(get(q2_31560, NM(107), SITE(39481))))); })); }); (Y_31587 = (Y_31587 + 1.0))) {
{
double y_31588 = ({ double t63150 = ({ Value t63149 = get(q2_31560, NM(33), SITE(39482)); (num(t63149) - Y_31587); }); (t63150 / num(get(q2_31560, NM(107), SITE(39483)))); }); Value n3_31589 = ({ const Value t63151[] = {Value(std::floor((y_31588 - num(base9_31443)))), Value(0.0), Value((N8_31561 - 1.0))}; call(G.clamp_25, undefined, t63151, uint32_t(3)); });
if (!f3847(n3_31589, d_31563)) {
continue;
}
Value x_31590 = ({ const Value t63152 = q2_31560; ({ const Value t63153[] = {Value(y_31588)}; invoke(t63152, NM(263), SITE(39484), t63153, uint32_t(1)); }); }); Value p_31591 = f3832(Value(y_31588), trim__31461, two6_31447, body__31460); double a2_31592 = Jmax(0.0, ({ double t63154 = (num(x_31590) - near11_31564); (t63154 * num(get(q2_31560, NM(107), SITE(39485)))); })); double b_31593 = ({ Value t63155 = add(x_31590, Value(4.0)); (num(t63155) * num(get(q2_31560, NM(107), SITE(39486)))); });
for (Walk t63156(listed({Value(1.0), Value((-1.0))})); t63156.next();) { Value s2_31594 = t63156.now();
{ double v_31595 = std::floor(a2_31592);
for (; (v_31595 < b_31593); (v_31595 = (v_31595 + 1.0))) {
{
double X_31596 = Jround(num(({ Value t63158 = element(get(q2_31560, NM(0), SITE(39487)), 0.0); add(t63158, Value((num(s2_31594) * v_31595))); })));
if (({ double t63159 = std::fabs((X_31596 - num(element(get(q2_31560, NM(0), SITE(39488)), 0.0)))); (t63159 >= (num(get(q2_31560, NM(314), SITE(39489))) - 1.0)); })) {
break;
}
(void)({ double t63161 = (((Y_31587 * num(S37_31438)) + X_31596) * 4.0); Value t63162 = f3848(((num(x_31590) - ({ double t63160 = v_31595; (t63160 / num(get(q2_31560, NM(107), SITE(39490)))); })) / near11_31564), W22_31566); f3845(t63161, t63162, d_31563, n3_31589, p_31591, more7_31569, (less(Value(y_31588), add(belt2_31444, Value(3.0)), 1) ? 0.5 : 0.16), one7_31467, D9_31455); });
}
} }
}
}
} }
Value neg_31570 = ({ const Value t63163 = d_31563; ({ const Value t63164[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t63163, NM(41), SITE(39491), t63164, uint32_t(1)); }); });
{ double Y_31599 = std::ceil(f3830(add(base9_31443, Value(N8_31561)), A3_31440));
for (; ({ double t63166 = Y_31599; (t63166 < f3830(base9_31443, A3_31440)); }); (Y_31599 = (Y_31599 + 1.0))) {
{
double y_31600 = ({ double t63168 = ({ Value t63167 = get(A3_31440, NM(33), SITE(39492)); (num(t63167) - Y_31599); }); (t63168 / num(get(A3_31440, NM(107), SITE(39493)))); }); Value n3_31601 = ({ const Value t63169[] = {Value(std::floor((y_31600 - num(base9_31443)))), Value(0.0), Value((N8_31561 - 1.0))}; call(G.clamp_25, undefined, t63169, uint32_t(3)); });
if (!f3847(n3_31601, d_31563)) {
continue;
}
Value z_31602 = ({ const Value t63170 = q2_31560; ({ const Value t63171[] = {Value(y_31600)}; invoke(t63170, NM(459), SITE(39494), t63171, uint32_t(1)); }); }); Value p_31603 = f3832(Value(y_31600), trim__31461, two6_31447, body__31460); Value a2_31604 = f3829(Value((less(get(q2_31560, NM(85), SITE(39495)), Value(0.0), 1) ? (num(z_31602) - 4.0) : (num(z_31602) - far6_31565))), A3_31440); Value b_31605 = f3829((less(get(q2_31560, NM(85), SITE(39496)), Value(0.0), 1) ? add(z_31602, Value(far6_31565)) : add(z_31602, Value(4.0))), A3_31440);
{ double X_31606 = Jmax(0.0, std::floor(num(a2_31604)));
for (; (X_31606 < Jmin(num(S37_31438), num(b_31605))); (X_31606 = (X_31606 + 1.0))) {
(void)({ double t63177 = (({ double t63173 = (Y_31599 * num(S37_31438)); (t63173 + X_31606); }) * 4.0); Value t63178 = f3848((({ double t63176 = (({ double t63175 = ({ double t63174 = X_31606; (t63174 - num(get(A3_31440, NM(0), SITE(39497)))); }); (t63175 / num(get(A3_31440, NM(107), SITE(39498)))); }) - num(z_31602)); (t63176 * num(get(q2_31560, NM(85), SITE(39499)))); }) / far6_31565), W22_31566); f3845(t63177, t63178, neg_31570, n3_31601, p_31603, one7_31467, (less(Value(y_31600), add(belt2_31444, Value(3.0)), 1) ? 0.5 : 0.16), one7_31467, D9_31455); });
} }
}
} }
}
}
{
double N8_31607 = std::floor(num(len_31442)); Value l_31608 = Value(array()); Value h4_31609 = Value(array());
{ double n3_31612 = 0.0;
for (; (n3_31612 < N8_31607); (n3_31612 = (n3_31612 + 1.0))) {
{
Value y_31613 = ({ const Value t63180[] = {Value((n3_31612 + 0.5))}; call(edge5_31448, undefined, t63180, uint32_t(1)); });
(void)({ const Value t63181 = h4_31609; ({ const Value t63182[] = {y_31613}; invoke(t63181, NM(5), SITE(39500), t63182, uint32_t(1)); }); });
if (equal(y_31613, null)) {
{
(void)({ const Value t63183 = l_31608; ({ const Value t63184[] = {null}; invoke(t63183, NM(5), SITE(39501), t63184, uint32_t(1)); }); });
continue;
}
}
Value s2_31614 = Value(array());
{ double d2_31616 = 0.5;
for (; (d2_31616 < 5.0); (void)(d2_31616 = (d2_31616 + 0.5))) {
(void)({ const Value t63186 = s2_31614; ({ const Value t63187[] = {Value(({ Value t63188 = f3829(Value((n3_31612 + 0.5)), A3_31440); f3828(t63188, f3830(Value((num(y_31613) - d2_31616)), A3_31440), high4_31439, S37_31438); }))}; invoke(t63186, NM(5), SITE(39502), t63187, uint32_t(1)); }); });
} }
Value m3_31615 = f3835(s2_31614, f3832(y_31613, trim__31461, two6_31447, body__31460), undefined, D9_31455);
(void)({ const Value t63189 = l_31608; ({ const Value t63190[] = {({ const Value t63193 = m3_31615; !truthy(t63193) ? t63193 : ({ const Value t63191 = m3_31615; ({ const Value t63192[] = {Value(function(w3852, "", 2, {y_31613, trim__31461, two6_31447, body__31460}, 2))}; invoke(t63191, NM(41), SITE(39503), t63192, uint32_t(1)); }); }); })}; invoke(t63189, NM(5), SITE(39504), t63190, uint32_t(1)); }); });
}
} }
Value d_31610 = f3836(l_31608, 5.0); Value on13_31611 = ({ const Value t63194[] = {({ const Value t63195 = h4_31609; ({ const Value t63196[] = {Value(function(w3853, "", 1, {}, 2))}; invoke(t63195, NM(41), SITE(39505), t63196, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3150, undefined, t63194, uint32_t(2)); });
if (truthy(d_31610)) {
{ double X_31620 = Jmax(0.0, std::ceil(num(f3829(Value(0.0), A3_31440))));
for (; ({ double t63198 = X_31620; (t63198 < Jmin(num(S37_31438), num(f3829(Value(N8_31607), A3_31440)))); }); (X_31620 = (X_31620 + 1.0))) {
{
Value n3_31621 = ({ const Value t63199[] = {Value(std::floor(({ double t63201 = ({ double t63200 = X_31620; (t63200 - num(get(A3_31440, NM(0), SITE(39506)))); }); (t63201 / num(get(A3_31440, NM(107), SITE(39507)))); }))), Value(0.0), Value((N8_31607 - 1.0))}; call(G.clamp_25, undefined, t63199, uint32_t(3)); }); Value y_31622 = element(h4_31609, n3_31621);
if (equal(y_31622, null)) {
continue;
}
Value p_31623 = f3832(y_31622, trim__31461, two6_31447, body__31460); Value w_31624 = ({ const Value t63202[] = {Value(((num(element(on13_31611, n3_31621)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t63202, uint32_t(1)); });
{ double Y_31625 = std::floor(f3830(add(y_31622, Value(4.0)), A3_31440));
for (; ({ double t63204 = Y_31625; (t63204 < f3830(Value((num(y_31622) - 11.0)), A3_31440)); }); (Y_31625 = (Y_31625 + 1.0))) {
(void)({ double t63209 = (({ double t63205 = (Y_31625 * num(S37_31438)); (t63205 + X_31620); }) * 4.0); f3845(t63209, Value((num(w_31624) * num(({ const Value t63206[] = {Value(((num(y_31622) - ({ double t63208 = ({ Value t63207 = get(A3_31440, NM(33), SITE(39508)); (num(t63207) - Y_31625); }); (t63208 / num(get(A3_31440, NM(107), SITE(39509)))); })) / 11.0))}; call(G.soft8_3149, undefined, t63206, uint32_t(1)); })))), d_31610, n3_31621, p_31623, undefined, MISSING, one7_31467, D9_31455); });
} }
}
} }
}
}
if (truthy(({ const Value t63210 = own8_31437; !truthy(t63210) ? t63210 : Value(less(element(f3832(add(belt2_31444, Value(9.0)), trim__31461, two6_31447, body__31460), 4.0), Value(90.0), 1)); }))) {
{
Value q2_31626 = element(ends4_31441, 0.0); Value more7_31627 = ({ const Value t63211 = get(q2_31626, NM(0), SITE(39510)); ({ const Value t63212[] = {Value(function(w3854, "", 1, {q2_31626}, 2))}; invoke(t63211, NM(41), SITE(39511), t63212, uint32_t(1)); }); }); double half5_31628 = ({ double t63216 = (num(get(q2_31626, NM(314), SITE(39512))) - 2.0); Jmin(t63216, ({ Value t63215 = ({ const Value t63213 = q2_31626; ({ const Value t63214[] = {belt2_31444}; invoke(t63213, NM(263), SITE(39513), t63214, uint32_t(1)); }); }); (num(t63215) * num(get(q2_31626, NM(107), SITE(39514)))); })); });
{ double Y_31630 = std::floor(({ Value t63219 = get(q2_31626, NM(33), SITE(39515)); (num(t63219) - ({ Value t63218 = add(get(edge5_31448, NM(401), SITE(39516)), Value(16.0)); (num(t63218) * num(get(q2_31626, NM(107), SITE(39517)))); })); }));
for (; ({ double t63222 = Y_31630; (t63222 < ({ Value t63221 = get(q2_31626, NM(33), SITE(39518)); (num(t63221) - ({ Value t63220 = add(belt2_31444, Value(1.0)); (num(t63220) * num(get(q2_31626, NM(107), SITE(39519)))); })); })); }); (Y_31630 = (Y_31630 + 1.0))) {
{
double y_31631 = ({ double t63224 = ({ Value t63223 = get(q2_31626, NM(33), SITE(39520)); (num(t63223) - Y_31630); }); (t63224 / num(get(q2_31626, NM(107), SITE(39521)))); }); Value p_31632 = f3832(Value(y_31631), trim__31461, two6_31447, body__31460); double w_31633 = (0.9 * num(({ const Value t63225[] = {Value((((y_31631 - num(belt2_31444)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t63225, uint32_t(1)); })));
{ double X_31634 = std::ceil((-half5_31628));
for (; (X_31634 < half5_31628); (X_31634 = (X_31634 + 1.0))) {
{
double i_31635 = (({ double t63228 = (Y_31630 * num(S37_31438)); (t63228 + Jround(num(({ Value t63227 = element(get(q2_31626, NM(0), SITE(39522)), 0.0); add(t63227, Value(X_31634)); })))); }) * 4.0); double k_31636 = (f3833(Value(i_31635), p_31632, Value(0.6), D9_31455) * w_31633);
if ((k_31636 > 0.01)) {
{ double e_31637 = 0.0;
for (; (e_31637 < 3.0); (e_31637 = (e_31637 + 1.0))) {
{
double d_31638 = (({ Value t63230 = element(p_31632, e_31637); (num(t63230) - num(element(D9_31455, (i_31635 + e_31637)))); }) * k_31636);
for (Walk t63231(more7_31627); t63231.next();) { Value o_31639 = t63231.now();
(void)({ const Value t63232 = D9_31455; const Value t63233 = ({ Value t63236 = add(Value(i_31635), o_31639); add(t63236, Value(e_31637)); }); const Value t63234 = element(t63232, t63233); const Value t63235 = add(t63234, Value(d_31638)); put(t63232, t63233, t63235); t63235; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_31640 = element(ends4_31441, 0.0); double half5_31641 = std::floor(num(add(({ const Value t63237 = q2_31640; ({ const Value t63238[] = {belt2_31444}; invoke(t63237, NM(263), SITE(39523), t63238, uint32_t(1)); }); }), Value(4.0)))); Value more7_31642 = ({ const Value t63239 = get(q2_31640, NM(0), SITE(39524)); ({ const Value t63240[] = {Value(function(w3855, "", 1, {q2_31640}, 2))}; invoke(t63239, NM(41), SITE(39525), t63240, uint32_t(1)); }); });
for (Walk t63241(joints_31453); t63241.next();) { const Value t63242 = listOf(t63241.now()); Value y_31644 = element(t63242, 0.0); Value s2_31645 = element(t63242, 1.0);
{
Value p_31646 = f3832(y_31644, trim__31461, two6_31447, body__31460); Value l_31647 = Value(array());
{ double x_31649 = 0.0;
for (; (x_31649 < half5_31641); (x_31649 = (x_31649 + 1.0))) {
{
Value g_31650 = Value(array());
{ double d2_31652 = 0.6;
for (; (d2_31652 < 4.0); (void)(d2_31652 = (d2_31652 + 0.7))) {
(void)({ const Value t63245 = g_31650; ({ const Value t63246[] = {Value(({ Value t63251 = ({ Value t63248 = element(get(q2_31640, NM(0), SITE(39526)), 0.0); add(t63248, Value(({ double t63247 = (x_31649 + 0.5); (t63247 * num(get(q2_31640, NM(107), SITE(39527)))); }))); }); f3828(t63251, ({ Value t63250 = get(q2_31640, NM(33), SITE(39528)); (num(t63250) - ({ double t63249 = (num(y_31644) - (num(s2_31645) * d2_31652)); (t63249 * num(get(q2_31640, NM(107), SITE(39529)))); })); }), high4_31439, S37_31438); }))}; invoke(t63245, NM(5), SITE(39530), t63246, uint32_t(1)); }); });
} }
Value m3_31651 = f3835(g_31650, p_31646, Value(0.6), D9_31455);
(void)({ const Value t63252 = l_31647; ({ const Value t63253[] = {({ const Value t63256 = m3_31651; !truthy(t63256) ? t63256 : ({ const Value t63254 = m3_31651; ({ const Value t63255[] = {Value(function(w3856, "", 2, {p_31646}, 2))}; invoke(t63254, NM(41), SITE(39531), t63255, uint32_t(1)); }); }); })}; invoke(t63252, NM(5), SITE(39532), t63253, uint32_t(1)); }); });
}
} }
Value d_31648 = ({ const bool t63259 = less(lengthOf(({ const Value t63257 = l_31647; ({ const Value t63258[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63257, NM(4), SITE(39533), t63258, uint32_t(1)); }); }), SITE(39534)), Value((half5_31641 * 0.15)), 1); !t63259 ? Value(t63259) : f3836(l_31647, 3.0); });
if (truthy(d_31648)) {
{ double Y_31656 = std::floor(({ Value t63262 = get(q2_31640, NM(33), SITE(39535)); (num(t63262) - ({ Value t63261 = add(y_31644, Value((less(s2_31645, Value(0.0), 1) ? 3.0 : 12.0))); (num(t63261) * num(get(q2_31640, NM(107), SITE(39536)))); })); }));
for (; ({ double t63265 = Y_31656; (t63265 < ({ Value t63264 = get(q2_31640, NM(33), SITE(39537)); (num(t63264) - ({ double t63263 = (num(y_31644) - (less(s2_31645, Value(0.0), 1) ? 12.0 : 3.0)); (t63263 * num(get(q2_31640, NM(107), SITE(39538)))); })); })); }); (Y_31656 = (Y_31656 + 1.0))) {
{
Value w_31657 = ({ const Value t63266[] = {Value((((num(y_31644) - ({ double t63268 = ({ Value t63267 = get(q2_31640, NM(33), SITE(39539)); (num(t63267) - Y_31656); }); (t63268 / num(get(q2_31640, NM(107), SITE(39540)))); })) * num(s2_31645)) / 12.0))}; call(G.soft8_3149, undefined, t63266, uint32_t(1)); });
{ double X_31658 = std::ceil(((-half5_31641) * num(get(q2_31640, NM(107), SITE(39541)))));
for (; ({ double t63270 = X_31658; (t63270 < (half5_31641 * num(get(q2_31640, NM(107), SITE(39542))))); }); (X_31658 = (X_31658 + 1.0))) {
(void)({ double t63274 = (({ double t63272 = (Y_31656 * num(S37_31438)); (t63272 + Jround(num(({ Value t63271 = element(get(q2_31640, NM(0), SITE(39543)), 0.0); add(t63271, Value(X_31658)); })))); }) * 4.0); f3845(t63274, w_31657, d_31648, Value(Jmin((half5_31641 - 1.0), std::floor(({ double t63273 = std::fabs(X_31658); (t63273 / num(get(q2_31640, NM(107), SITE(39544)))); })))), p_31646, more7_31642, 0.6, one7_31467, D9_31455); });
} }
}
} }
}
}
}
}
(void)({ const Value t63275 = c2_31436; ({ const Value t63276[] = {im_31454, Value(0.0), Value(0.0)}; invoke(t63275, NM(595), SITE(39545), t63276, uint32_t(3)); }); });
return undefined;
}
// function 101984
Value w3863(const Call& c) { (void)c;   const Value p2_31673 = c.fn->held_()[0];  Value w_31676 = c[0]; 
return made(SHAPE(576), {Value((({ Value t63373 = element(w_31676, 0.0); (num(t63373) - num(get(p2_31673, NM(508), SITE(39611)))); }) * 100.0)), Value((num(element(w_31676, 1.0)) * 100.0))});
}
// function 102477
Value w3972(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value nor_31984 = c.fn->held_()[1];  const Value t64474 = listOf(c[0]); Value a2_32191 = element(t64474, 0.0); Value b_32192 = element(t64474, 1.0); 
return ({ const Value t64475[] = {element(element(nor_31984, a2_32191), b_32192)}; call(q2_32182, undefined, t64475, uint32_t(1)); });
}
// function 102493
Value w3976(const Call& c) { (void)c;   const Value a2_32211 = c.fn->held_()[0]; const double near11_32216 = num(c.fn->held_()[1]);  Value q2_32220 = c[0]; 
return Value((std::fabs(({ Value t64505 = element(q2_32220, 1.0); (num(t64505) - num(get(a2_32211, NM(97), SITE(40189)))); })) < (near11_32216 + 1.5)));
}
// function 127059
Value w4155(const Call& c) { (void)c;     Value p2_33243 = c[0]; 
return ({ const Value t66539 = p2_33243; ({ const Value t66540[] = {TX(2450), Value(0.0), TX(2451), Value(0.012)}; invoke(t66539, NM(755), SITE(41192), t66540, uint32_t(4)); }); });
}
// function 127089
Value w4157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33261 = c[0]; 
for (Walk t66607(listed({Value((-1.0)), Value(1.0)})); t66607.next();) { Value d_33262 = t66607.now();
{
(void)({ const Value t66608 = p2_33261; ({ const Value t66609[] = {glue({TX(2482), Value((num(d_33262) * 0.06)), TX(2483), Value((num(d_33262) * 0.1)), TX(2484), Value((num(d_33262) * 0.1)), TX(2485)}), Value(0.0), TX(2486), Value(0.013)}; invoke(t66608, NM(755), SITE(41222), t66609, uint32_t(4)); }); });
(void)({ const Value t66610 = p2_33261; ({ const Value t66611[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_33262) * 0.05)), Value((-0.12))})}), TX(2486), Value(0.012)}; invoke(t66610, NM(156), SITE(41223), t66611, uint32_t(3)); }); });
}
}
(void)({ const Value t66612 = p2_33261; ({ const Value t66613[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(2486), Value(0.009)}; invoke(t66612, NM(156), SITE(41224), t66613, uint32_t(3)); }); });
(void)({ const Value t66614 = p2_33261; ({ const Value t66615[] = {Value(0.0), Value(0.0), Value(0.015), TX(2487), G.INK6_3773, Value(0.003)}; invoke(t66614, NM(80), SITE(41225), t66615, uint32_t(6)); }); });
return undefined;
}
// function 139129
Value w4253(const Call& c) { (void)c;   Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_33925 = c.fn->held_()[1]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_33940 = c[0]; 
return ({ const bool t67872 = f4313(x2_33940, FAULTS2_33826); t67872 ? Value(t67872) : ({ const Value t67871 = ({ const Value t67870 = get(b_33925, NM(606), SITE(42083)); !truthy(t67870) ? t67870 : Value(!truthy(f4302(b_33925))); }); !truthy(t67871) ? t67871 : Value(equal(get(element(FAULTS2_33826->v, get(x2_33940, NM(154), SITE(42084))), NM(1693), SITE(42085)), TX(235))); }); });
}
// here3 139072
Value f4296(Value s2_34075, Value c2_34076, Box* stamp3_33836) { 
return ({ const Value t68281 = ({ const Value t68278 = ({ const Value t68277 = c2_34076; !truthy(t68277) ? t68277 : Value(!truthy(get(c2_34076, NM(1804), SITE(42533)))); }); !truthy(t68278) ? t68278 : Value(!truthy(get(c2_34076, NM(1842), SITE(42534)))); }); !truthy(t68281) ? t68281 : Value(({ Value t68280 = get(c2_34076, NM(892), SITE(42535)); less(t68280, ({ const Value t68279[] = {s2_34075}; call(stamp3_33836->v, undefined, t68279, uint32_t(1)); }), 2); })); });
}
// function 139079
Value w4308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34095 = c.fn->held_()[0];  Value k2_34097 = c[0]; 
return Value(({ Value t68316 = get(element(G.DOOMED_162, k2_34097), NM(31), SITE(42579)); equal(t68316, get(c2_34095, NM(78), SITE(42580))); }));
}
// ok 139357
Value w4347(const Call& c) { (void)c;      
return Value(true);
}
// function 140094
Value w4423(const Call& c) { (void)c;   const Value trip3_34411 = c.fn->held_()[0];  Value k2_34444 = c[0]; 
return ({ const Value t69500 = ({ const Value t69499 = get(trip3_34411, NM(1791), SITE(43580)); truthy(t69499) ? t69499 : Value(array()); }); ({ const Value t69501[] = {k2_34444}; invoke(t69500, NM(241), SITE(43581), t69501, uint32_t(1)); }); });
}
// dim6 143007
Value f4608(Value c2_35088, Value d_35077) { Globals& G = *now_; 
return ({ const Value t71881[] = {({ const Value t71882 = c2_35088; ({ const Value t71883[] = {Value(function(w4609, "", 1, {d_35077}, 2))}; invoke(t71882, NM(41), SITE(45899), t71883, uint32_t(1)); }); })}; call(G.css8_4363, undefined, t71881, uint32_t(1)); });
}
Value w4608(const Call& c) { (void)c; const Value d_35077 = c.fn->held_()[0]; return Value(f4608(c[0], d_35077)); }
// function 143199
Value w4630(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p5_35203 = c[0]; 
return f4595(p5_35203, get(s2_35158, NM(2032), SITE(46045)), undefined);
}
// planks 143335
Value f4672(Value p_35282, Value P14_35283, Value open10_35284) { 
const Value t72327 = listOf(get(P14_35283, NM(346), SITE(46143))); Value a2_35285 = element(t72327, 0.0); Value b_35286 = element(t72327, 1.0); double L2_35287 = (num(b_35286) - num(a2_35285)); double n3_35288 = 11.0; double w_35289 = (L2_35287 / n3_35288);
{ double i_35290 = 0.0;
for (; (i_35290 < n3_35288); (i_35290 = (i_35290 + 1.0))) {
if (!truthy(open10_35284)) {
(void)({ const Value t72329 = p_35282; ({ const Value t72330[] = {Value(((i_35290 * w_35289) + 0.006)), Value((-0.055)), Value((w_35289 - 0.012)), Value(0.052), ({ Value t72331 = listed({TX(3595), TX(3544), TX(3596)}); element(t72331, Jmod(i_35290, 3.0)); })}; invoke(t72329, NM(97), SITE(46144), t72330, uint32_t(5)); }); });
}
} }
(void)({ const Value t72332 = p_35282; ({ const Value t72333[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72332, NM(97), SITE(46145), t72333, uint32_t(5)); }); });
(void)({ const Value t72334 = p_35282; ({ const Value t72335[] = {Value(L2_35287), Value((-0.06)), Value(0.05), Value(0.06), TX(2404)}; invoke(t72334, NM(97), SITE(46146), t72335, uint32_t(5)); }); });
return undefined;
}
Value w4672(const Call& c) { (void)c;  return Value(f4672(c[0], c[1], c[2])); }
// function 145013
Value w4797(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p4_35739 = c[0]; 
return ({ const Value t73335[] = {p4_35739, made(SHAPE(775), {t_35721, Value(1.0)})}; call(G.mouse_3760, undefined, t73335, uint32_t(2)); });
}
// function 146211
Value w4875(const Call& c) { Globals& G = *now_; (void)c;   const Value p_36002 = c.fn->held_()[0]; const Value X_35997 = c.fn->held_()[1]; const Value B8_36001 = c.fn->held_()[2]; const Value k_35996 = c.fn->held_()[3]; const Value P14_35993 = c.fn->held_()[4];  Value n3_36052 = c[0]; Value i_36053 = c[1]; 
return ({ Value t74378 = add(TX(3903), i_36053); f4870(t74378, (truthy(({ const Value t74376 = regex(TX(3954), ""); ({ const Value t74377[] = {n3_36052}; invoke(t74376, NM(186), SITE(47296), t74377, uint32_t(1)); }); })) ? G.shell4_4536 : (truthy(({ const Value t74374 = regex(TX(3953), "i"); ({ const Value t74375[] = {n3_36052}; invoke(t74374, NM(186), SITE(47295), t74375, uint32_t(1)); }); })) ? G.piston_4537 : (truthy(({ const Value t74372 = regex(TX(3952), "i"); ({ const Value t74373[] = {n3_36052}; invoke(t74372, NM(186), SITE(47294), t74373, uint32_t(1)); }); })) ? G.pinion_4538 : G.shaft_4539))), p_36002, X_35997, B8_36001, k_35996, P14_35993); });
}
// function 146227
Value w4883(const Call& c) { (void)c;   const Value p2_36061 = c.fn->held_()[0];  const Value t74401 = listOf(c[0]); Value q2_36062 = element(t74401, 0.0); Value c2_36063 = element(t74401, 1.0); Value n3_36064 = c[1]; 
(void)({ const Value t74402 = p2_36061; ({ const Value t74403[] = {Value((num(n3_36064) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(3967), TX(3968), Value(0.015)}; invoke(t74402, NM(97), SITE(47307), t74403, uint32_t(7)); }); });
(void)({ const Value t74404 = p2_36061; ({ const Value t74405[] = {Value(((num(n3_36064) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_36064, Value(2.0)) ? 0.11 : 0.05)), c2_36063, Value(0.0)}; invoke(t74404, NM(97), SITE(47308), t74405, uint32_t(6)); }); });
(void)({ const Value t74406 = p2_36061; ({ const Value t74407[] = {Value(((num(n3_36064) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3778), Value(1.0), Value(0.004)}; invoke(t74406, NM(97), SITE(47309), t74407, uint32_t(7)); }); });
(void)({ const Value t74408 = p2_36061; ({ const Value t74409[] = {q2_36062, Value(((num(n3_36064) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3888)}; invoke(t74408, NM(93), SITE(47310), t74409, uint32_t(5)); }); });
return undefined;
}
// function 146343
Value w4906(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p2_36101 = c[0]; 
(void)({ const Value t74573 = p2_36101; ({ const Value t74574[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t74573, NM(281), SITE(47393), t74574, uint32_t(3)); }); });
(void)({ const Value t74577 = listed({listed({TX(4012), Value(0.0), Value(0.0)}), listed({TX(4013), Value(0.02), Value(0.28)}), listed({({ Value t74576 = listed({TX(4014), TX(4015), TX(4016), TX(4017)}); element(t74576, Jmod(num(({ const Value t74575 = get(s2_35994, NM(2090), SITE(47394)); truthy(t74575) ? t74575 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t74578[] = {Value(function(w4907, "", 1, {p2_36101}, 2))}; invoke(t74577, NM(12), SITE(47395), t74578, uint32_t(1)); }); });
return undefined;
}
// function 147377
Value w4954(const Call& c) { (void)c;     Value p2_36248 = c[0]; 
return f4935(p2_36248, undefined);
}
// function 147495
Value w4987(const Call& c) { (void)c;   const Value p2_36326 = c.fn->held_()[0];  Value s2_36327 = c[0]; Value n3_36328 = c[1]; 
return ({ const Value t75218 = p2_36326; ({ const Value t75219[] = {s2_36327, Value(0.0), Value((0.2 - (num(n3_36328) * 0.045))), Value(0.036), TX(4108)}; invoke(t75218, NM(93), SITE(47742), t75219, uint32_t(5)); }); });
}
// fx 147726
Value w5054(const Call& c) { (void)c;   const double hit2_36525 = num(c.fn->held_()[0]); const Value t_36533 = c.fn->held_()[1]; const Value G14_36524 = c.fn->held_()[2]; const Value P14_36523 = c.fn->held_()[3];  Value x__36545 = c[0]; Value V3_36546 = c[1]; 
{ double n3_36547 = 0.0;
for (; (n3_36547 < 9.0); (n3_36547 = (n3_36547 + 1.0))) {
{
double s2_36548 = ((n3_36547 / 9.0) * hit2_36525); double u_36549 = ((num(t_36533) - s2_36548) / 1.8);
if (((u_36549 > 0.0) && (u_36549 < 1.0))) {
(void)({ Value t75529 = ({ const Value t75525 = V3_36546; ({ const Value t75526[] = {add(({ Value t75527 = get(G14_36524, NM(99), SITE(47978)); add(t75527, f5046(Value(s2_36548), hit2_36525)); }), Value(0.5))}; invoke(t75525, NM(76), SITE(47979), t75526, uint32_t(1)); }); }); double t75530 = ({ Value t75528 = get(V3_36546, NM(33), SITE(47980)); (num(t75528) - ((0.15 + (u_36549 * 0.7)) * num(get(V3_36546, NM(107), SITE(47981))))); }); double t75531 = ((0.2 + (u_36549 * 0.6)) * num(get(V3_36546, NM(107), SITE(47982)))); Value t75532 = listed({Value(196.0), Value(186.0), Value(164.0)}); f52(x__36545, t75529, Value(t75530), t75531, t75532, Value((0.55 * (1.0 - u_36549))), Value(n3_36547)); });
}
}
} }
if (less(t_36533, Value(hit2_36525), 1)) {
{ double n3_36550 = 0.0;
for (; (n3_36550 < 14.0); (n3_36550 = (n3_36550 + 1.0))) {
{
double u_36551 = ({ double t75534 = ((num(t_36533) - hit2_36525) * 1.4); (t75534 - (n3_36550 * 0.02)); });
if (((u_36551 < 0.0) || (u_36551 > 1.0))) {
continue;
}
(void)({ const Value t75535 = TX(4132); set(x__36545, NM(49), t75535, SITE(47983)); t75535; });
(void)({ const Value t75536 = x__36545; ({ const Value t75537[] = {({ const Value t75538 = V3_36546; ({ const Value t75539[] = {({ Value t75540 = add(get(P14_36523, NM(310), SITE(47984)), Value(0.6)); add(t75540, Value((((Jmod(n3_36550, 7.0) - 3.0) * 0.22) * u_36551))); })}; invoke(t75538, NM(76), SITE(47985), t75539, uint32_t(1)); }); }), Value(({ Value t75542 = get(V3_36546, NM(33), SITE(47986)); (num(t75542) - ({ double t75541 = ((((1.5 * u_36551) - ((1.6 * u_36551) * u_36551)) + 0.1) * (0.6 + (Jmod(n3_36550, 4.0) * 0.3))); (t75541 * num(get(V3_36546, NM(107), SITE(47987)))); })); })), Value(3.0), Value(3.0)}; invoke(t75536, NM(235), SITE(47988), t75537, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 147779
Value w5074(const Call& c) { (void)c;   const Value P14_36585 = c.fn->held_()[0];  Value m3_36602 = c[0]; 
return ({ const Value t75620 = ({ const Value t75618 = m3_36602; !truthy(t75618) ? t75618 : Value(({ Value t75617 = get(m3_36602, NM(0), SITE(48047)); less(t75617, Value((num(get(P14_36585, NM(37), SITE(48048))) - 0.5)), 1); })); }); !truthy(t75620) ? t75620 : Value(({ Value t75619 = get(m3_36602, NM(0), SITE(48049)); less(t75619, add(get(P14_36585, NM(264), SITE(48050)), Value(0.4)), 0); })); });
}
// function 147994
Value w5120(const Call& c) { (void)c;     Value v_36769 = c[0]; 
return Value(double(i32((num(v_36769) * 0.52)) | i32(0.0)));
}
// function 148146
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36877 = c.fn->held_()[0]; const Value hx7_36863 = c.fn->held_()[1]; const Value hy2_36864 = c.fn->held_()[2]; const Value G14_36859 = c.fn->held_()[3]; const bool off3_36878 = truthy(c.fn->held_()[4]); const Value ox_36881 = c.fn->held_()[5]; const Value oy_36883 = c.fn->held_()[6]; const Value r_36865 = c.fn->held_()[7]; const Value n3_36860 = c.fn->held_()[8]; const Value c2_36858 = c.fn->held_()[9]; const Value nx_36885 = c.fn->held_()[10]; const Value ny_36886 = c.fn->held_()[11]; const double wait_36868 = num(c.fn->held_()[12]);  Value p_36894 = c[0]; 
if (less(t_36877, Value(0.95), 0)) {
(void)({ const Value t76173[] = {p_36894, hx7_36863, hy2_36864, t_36877, Value(0.054), Value(equal(get(G14_36859, NM(9), SITE(48401)), TX(1209)))}; call(G.nuts_4628, undefined, t76173, uint32_t(6)); });
}
if (off3_36878) {
{
if (less(ox_36881, add(hx7_36863, Value(5.0)), 0)) {
{
if (less(oy_36883, add(r_36865, Value(0.02)), 0)) {
(void)({ const Value t76174 = p_36894; ({ const Value t76175[] = {ox_36881, Value(0.0), Value(function(w5141, "", 1, {}, 2))}; invoke(t76174, NM(404), SITE(48402), t76175, uint32_t(3)); }); });
}
(void)({ const Value t76176 = p_36894; ({ const Value t76177[] = {ox_36881, oy_36883, Value(function(w5142, "", 1, {G14_36859, n3_36860, ox_36881, hx7_36863, r_36865, c2_36858}, 2))}; invoke(t76176, NM(404), SITE(48403), t76177, uint32_t(3)); }); });
}
}
}
}
if (less(t_36877, Value(2.98), 0)) {
{
(void)({ const Value t76178 = p_36894; ({ const Value t76179[] = {nx_36885, Value(0.0), Value(function(w5143, "", 1, {t_36877}, 2))}; invoke(t76178, NM(404), SITE(48404), t76179, uint32_t(3)); }); });
(void)({ const Value t76180 = p_36894; ({ const Value t76181[] = {nx_36885, ny_36886, Value(function(w5144, "", 1, {G14_36859, n3_36860, nx_36885, Value(wait_36868), r_36865, c2_36858}, 2))}; invoke(t76180, NM(404), SITE(48405), t76181, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148303
Value w5185(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_37034 = truthy(c.fn->held_()[0]);  Value p2_37041 = c[0]; 
return ({ const Value t76431[] = {p2_37041, made(SHAPE(761), {Value(fresh4_37034)})}; call(G.clutch_3730, undefined, t76431, uint32_t(2)); });
}
// openSheet 157354
Value f5406(Value k_37915_p, Value again3_37916) { Globals& G = *now_; Box* k_37915 = box(k_37915_p); 
if (truthy(({ const Value t78341 = ({ const Value t78340 = ({ const bool t78339 = !truthy(get(G.S36_4966, NM(2213), SITE(50218))); !t78339 ? Value(t78339) : k_37915->v; }); !truthy(t78340) ? t78340 : Value(!equal(k_37915->v, TX(4126))); }); !truthy(t78341) ? t78341 : Value(!equal(k_37915->v, TX(4440))); }))) {
(void)(k_37915->v = TX(4437));
} else {
if (truthy(({ const Value t78342 = get(G.S36_4966, NM(2213), SITE(50219)); !truthy(t78342) ? t78342 : Value(equal(k_37915->v, TX(4437))); }))) {
(void)(k_37915->v = TX(4432));
}
}
(void)(G.sheet8_5089 = ((!truthy(again3_37916) && ({ Value t78343 = G.sheet8_5089; equal(t78343, k_37915->v); })) ? TX(26) : k_37915->v));
(void)({ Value t78345 = G.shEl_5091; ({ const bool t78344 = !truthy(G.sheet8_5089); set(t78345, NM(919), Value(t78344), SITE(50220)); t78344; }); });
if (!truthy(G.sheet8_5089)) {
return undefined;
}
if ((!equal(k_37915->v, TX(4433)) && !equal(k_37915->v, TX(4126)))) {
(void)(G.last5_5090 = k_37915->v);
}
Value y_37917 = (truthy(again3_37916) ? ({ Value t78347; t78347 = ({ const Value t78350 = ({ const Value t78348 = G.shEl_5091; ({ const Value t78349[] = {TX(4441)}; invoke(t78348, NM(2232), SITE(50221), t78349, uint32_t(1)); }); }); if (t78350.none()) goto L78346; get(t78350, NM(2233), SITE(50222)); }); L78346: t78347; }) : Value(0.0));
(void)({ const Value t78351 = get(G.shEl_5091, NM(43), SITE(50223)); ({ const Value t78352[] = {TX(1251), Value(((equal(k_37915->v, TX(1251)) && equal(get(G.S36_4966, NM(988), SITE(50224)), TX(2607))) && !truthy(get(G.S36_4966, NM(2158), SITE(50225)))))}; invoke(t78351, NM(44), SITE(50226), t78352, uint32_t(2)); }); });
(void)({ Value t78364 = G.shEl_5091; ({ const Value t78363 = (equal(k_37915->v, TX(4433)) ? glue({TX(4442), ({ const Value t78353 = G.PAGE_5102; invoke(t78353, NM(395), SITE(50227), nullptr, uint32_t(0)); }), TX(4392)}) : glue({TX(4443), ({ const Value t78356 = ({ const Value t78354 = call(G.pages_5125, undefined, nullptr, uint32_t(0)); ({ const Value t78355[] = {Value(function(w5407, "", 1, {Value(reinterpret_cast<uint64_t>(k_37915), 0)}, 2))}; invoke(t78354, NM(41), SITE(50228), t78355, uint32_t(1)); }); }); ({ const Value t78357[] = {TX(26)}; invoke(t78356, NM(42), SITE(50229), t78357, uint32_t(1)); }); }), TX(4444), (truthy(({ const Value t78359 = get(G.S36_4966, NM(2158), SITE(50230)); !truthy(t78359) ? t78359 : ({ Value t78358 = G.INRACE_5095; element(t78358, k_37915->v); }); })) ? glue({TX(4445), call(G.raceLine_5096, undefined, nullptr, uint32_t(0)), TX(4446)}) : TX(26)), ({ const Value t78360 = G.PAGE_5102; const Value t78361 = element(t78360, k_37915->v); call(t78361, t78360, nullptr, uint32_t(0)); }), TX(4392), ({ const Value t78362[] = {k_37915->v}; call(G.footer_5124, undefined, t78362, uint32_t(1)); })})); set(t78364, NM(2214), t78363, SITE(50231)); t78363; }); });
(void)({ Value t78369 = ({ const Value t78366 = G.shEl_5091; ({ const Value t78367[] = {TX(4441)}; invoke(t78366, NM(2232), SITE(50232), t78367, uint32_t(1)); }); }); ({ const Value t78368 = ({ const Value t78365 = y_37917; truthy(t78365) ? t78365 : Value(0.0); }); set(t78369, NM(2233), t78368, SITE(50233)); t78368; }); });
(void)call(G.labels_5127, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5406(const Call& c) { (void)c;  return Value(f5406(c[0], c[1])); }
// start 143
Value w5475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38069 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51429)))) {
return undefined;
}
Value t_38070 = ({ const Value t79457 = ({ const Value t79456 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2321), t79456, SITE(51430)); t79456; }); set(self, NM(1145), t79457, SITE(51431)); t79457; }); double gap3_38071 = (truthy(get(self, NM(1276), SITE(51433))) ? (num(ts_38069) - num(get(self, NM(1276), SITE(51432)))) : 0.0);
(void)({ const Value t79458 = ts_38069; set(self, NM(1276), t79458, SITE(51434)); t79458; });
(void)({ const Value t79459 = Value(object()); set(self, NM(571), t79459, SITE(51435)); t79459; });
if (truthy(get(self, NM(2322), SITE(51436)))) {
{
const Value t79460 = get(self, NM(2322), SITE(51437)); needObject(t79460); Value g_38072 = get(t79460, NM(192), SITE(51438)); Value s2_38073 = get(t79460, NM(81), SITE(51439));
{ try {
if (({ Value t79464 = ({ const Value t79462 = g_38072; ({ const Value t79463[] = {s2_38073, get(g_38072, NM(2323), SITE(51440))}; invoke(t79462, NM(2324), SITE(51441), t79463, uint32_t(2)); }); }); !equal(t79464, get(g_38072, NM(2325), SITE(51442))); })) {
({ const Value t79465 = self; const Value t79467 = get(t79465, NM(1351), SITE(51443)); const double t79468 = (num(t79467) + 1.0); set(t79465, NM(1351), Value(t79468), SITE(51444)); t79468; });
}
(void)({ const Value t79469 = g_38072; ({ const Value t79470[] = {s2_38073}; invoke(t79469, NM(2326), SITE(51445), t79470, uint32_t(1)); }); });
}
 catch (Thrown& t79461) { (void)t79461; 
} }
(void)({ const Value t79471 = null; set(self, NM(2322), t79471, SITE(51446)); t79471; });
}
}
if ((((gap3_38071 > 0.0) && (gap3_38071 < 60000.0)) && !truthy(get(global(NM(30), SITE(51447)), NM(919), SITE(51448))))) {
{
(void)({ const Value t79472 = get(self, NM(1126), SITE(51449)); ({ const Value t79473[] = {Value(gap3_38071)}; invoke(t79472, NM(5), SITE(51450), t79473, uint32_t(1)); }); });
if ((gap3_38071 > 250.0)) {
(void)({ const Value t79474 = self; ({ const Value t79475[] = {TX(4631), made(SHAPE(973), {Value(Jround(gap3_38071)), get(self, NM(1205), SITE(51451))})}; invoke(t79474, NM(1899), SITE(51452), t79475, uint32_t(2)); }); });
} else {
if (((gap3_38071 > 28.0) && less(lengthOf(get(self, NM(498), SITE(51453)), SITE(51454)), Value(12.0), 0))) {
(void)({ const Value t79476 = get(self, NM(498), SITE(51455)); ({ const Value t79477[] = {({ Arr* t79478 = array(2); t79478->push(Value(Jround(gap3_38071))); spread(t79478, ({ const Value t79479 = get(self, NM(1205), SITE(51456)); truthy(t79479) ? t79479 : Value(array()); })); Value{t79478}; })}; invoke(t79476, NM(5), SITE(51457), t79477, uint32_t(1)); }); });
}
}
}
}
(void)({ t_38070; undefined; });
return undefined;
}
// function 426
Value w5517(const Call& c) { (void)c;      
Value g_38193 = ({ const Value t79829[] = {Value(8192.0)}; construct(global(NM(485), SITE(51777)), t79829, uint32_t(1)); });
double q2_38194 = 1234567.0;
{ double i_38195 = 0.0;
for (; (i_38195 < 8192.0); (i_38195 = (i_38195 + 1.0))) {
{
(void)(q2_38194 = double(i32((Jimul(({ double t79831 = q2_38194; double(i32(t79831) ^ i32(double(u32(q2_38194) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t79834 = i_38195; ({ const double t79833 = (double(u32(({ double t79832 = q2_38194; double(i32(t79832) ^ i32(double(u32(q2_38194) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_38193, Value(t79834), Value(t79833)); t79833; }); });
}
} }
return g_38193;
}
// live 2588
Value w5738(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value volt2_39118 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6]; const Value num22_39119 = c.fn->held_()[7]; const Value SANS3_39123 = c.fn->held_()[8];  Value p_39414 = c[0]; Value S37_39415 = c[1]; Value D9_39416 = c[2]; Value v_39417 = c[3]; 
Value t_39418 = get(v_39417, NM(93), SITE(53959)); Value R3_39419 = TX(5010); Value I2_39420 = TX(5011);
(void)({ const Value t82592 = p_39414; ({ const Value t82593[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82594[] = {Value((320.0 - (100.0 * num(({ const Value t82595[] = {Value((1.0 - num(({ const Value t82596[] = {t_39418, D9_39416}; call(fuel2_39116, undefined, t82596, uint32_t(2)); }))))}; call(clamp50_39112, undefined, t82595, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82594, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39419, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82592, NM(522), SITE(53960), t82593, uint32_t(9)); }); });
(void)({ const Value t82597 = p_39414; ({ const Value t82598[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82599[] = {Value((140.0 - (100.0 * num(({ const Value t82600[] = {({ const Value t82601[] = {t_39418}; call(water5_39115, undefined, t82601, uint32_t(1)); })}; call(clamp50_39112, undefined, t82600, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82599, uint32_t(1)); }), TX(915), Value(35.0), Value(2.0), R3_39419, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82597, NM(522), SITE(53961), t82598, uint32_t(9)); }); });
(void)({ const Value t82602 = p_39414; ({ const Value t82603[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(2477)}; invoke(t82602, NM(207), SITE(53962), t82603, uint32_t(4)); }); });
(void)({ const Value t82604 = p_39414; ({ const Value t82605[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4243)}; invoke(t82604, NM(306), SITE(53963), t82605, uint32_t(5)); }); });
(void)({ const Value t82606 = p_39414; ({ const Value t82607[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82608[] = {t_39418}; call(oilP2_39113, undefined, t82608, uint32_t(1)); }), R3_39419}; invoke(t82606, NM(2436), SITE(53964), t82607, uint32_t(7)); }); });
(void)({ const Value t82609 = p_39414; ({ const Value t82610[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82611[] = {t_39418}; call(volt2_39118, undefined, t82611, uint32_t(1)); }), R3_39419}; invoke(t82609, NM(2436), SITE(53965), t82610, uint32_t(7)); }); });
if (truthy(get(v_39417, NM(171), SITE(53966)))) {
(void)({ const Value t82612 = p_39414; ({ const Value t82613[] = {Value(toStr(Value(Jround(num(({ const Value t82614 = U2_39121; ({ const Value t82615[] = {TX(4561), ({ const Value t82616 = get(t_39418, NM(2179), SITE(53967)); !t82616.none() ? t82616 : Value(20.0); })}; invoke(t82614, NM(266), SITE(53968), t82615, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4750), TX(5012), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t82612, NM(2438), SITE(53969), t82613, uint32_t(7)); }); });
}
(void)({ const Value t82617[] = {p_39414, get(v_39417, NM(867), SITE(53970)), Value(105.0), Value((-7.0)), Value(13.5), I2_39420, Value(34.0)}; call(num22_39119, undefined, t82617, uint32_t(7)); });
(void)({ const Value t82618 = p_39414; ({ const Value t82619[] = {get(v_39417, NM(57), SITE(53971)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t82620 = v_39417; ({ const Value t82621[] = {I2_39420, TX(5013)}; invoke(t82620, NM(196), SITE(53972), t82621, uint32_t(2)); }); }), ({ Obj* t82622 = object(2); copyInto(t82622, SANS3_39123); t82622->put(NM(2400), Value(20.0)); Value{t82622}; })}; invoke(t82618, NM(2430), SITE(53973), t82619, uint32_t(6)); }); });
for (Walk t82623(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t82625[] = {Value(((-128.0) + (256.0 * num(f5698(v_39417, f5694(D9_39416), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82625, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t82626 = p_39414; ({ const Value t82627[] = {S37_39415, get(v_39417, NM(28), SITE(53974))}; invoke(t82626, NM(1353), SITE(53975), t82627, uint32_t(2)); }); }), Value(54.0)})})); t82623.next();) { const Value t82624 = listOf(t82623.now()); Value x_39421 = element(t82624, 0.0); Value y_39422 = element(t82624, 1.0); Value w_39423 = element(t82624, 2.0); Value L2_39424 = element(t82624, 3.0);
{
(void)({ const Value t82628 = p_39414; ({ const Value t82629[] = {x_39421, y_39422, w_39423, TX(4797), L2_39424, Value(4.0), R3_39419, Value(0.0)}; invoke(t82628, NM(522), SITE(53976), t82629, uint32_t(8)); }); });
(void)({ const Value t82630 = p_39414; ({ const Value t82631[] = {x_39421, y_39422, Value((truthy(x_39421) ? 7.4 : 10.0)), TX(2477)}; invoke(t82630, NM(207), SITE(53977), t82631, uint32_t(4)); }); });
(void)({ const Value t82632 = p_39414; ({ const Value t82633[] = {x_39421, y_39422, Value((truthy(x_39421) ? 7.4 : 10.0)), Value(1.0), TX(4243)}; invoke(t82632, NM(306), SITE(53978), t82633, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3723
Value w5833(const Call& c) { (void)c;   const Value p_40109 = c.fn->held_()[0];  const Value t84330 = listOf(c[0]); Value c2_40120 = element(t84330, 0.0); Value on13_40121 = element(t84330, 1.0); Value i_40122 = c[1]; 
return ({ const Value t84331 = p_40109; ({ const Value t84332[] = {Value(((-20.0) + (num(i_40122) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_40121) ? c2_40120 : TX(4799))}; invoke(t84331, NM(204), SITE(54959), t84332, uint32_t(6)); }); });
}
// has8 4798
double f5890(Value k_40521, Value ch2_40512) { Globals& G = *now_; 
return (truthy(({ Value t85126; t85126 = ({ const Value t85127 = element(G.STAR_174, ch2_40512); if (t85127.none()) goto L85125; ({ const Value t85128[] = {k_40521}; invoke(t85127, NM(241), SITE(55440), t85128, uint32_t(1)); }); }); L85125: t85126; })) ? 1.0 : 0.0);
}
// back 5411
Value w5955(const Call& c) { Globals& G = *now_; (void)c;     Value p_40878 = c[0]; Value S37_40879 = c[1]; 
(void)({ const Value t85965 = p_40878; ({ const Value t85966[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(231), TX(5497), Value(1.2)}; invoke(t85965, NM(242), SITE(55993), t85966, uint32_t(5)); }); });

(void)f5956((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_40878);
(void)f5956(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_40878);
(void)f5956((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_40878);
(void)f5956(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_40878);
(void)({ const Value t85967 = p_40878; ({ const Value t85968[] = {TX(4754), Value((-121.0)), Value(40.0), Value(7.4), TX(5498), made(SHAPE(96), {Value(5.6)})}; invoke(t85967, NM(565), SITE(55994), t85968, uint32_t(6)); }); });
(void)({ const Value t85969 = p_40878; ({ const Value t85970[] = {get(G.U_107, NM(86), SITE(55995)), Value(121.0), Value(40.0), Value(7.4), TX(5498), made(SHAPE(1026), {Value(1.0), Value(20.0)})}; invoke(t85969, NM(60), SITE(55996), t85970, uint32_t(6)); }); });
(void)({ const Value t85971 = p_40878; ({ const Value t85972[] = {Value(0.0), Value(0.0), Value(100.0), TX(4778)}; invoke(t85971, NM(207), SITE(55997), t85972, uint32_t(4)); }); });
(void)({ const Value t85973 = p_40878; ({ const Value t85974[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5499)}; invoke(t85973, NM(306), SITE(55998), t85974, uint32_t(5)); }); });
(void)({ const Value t85975 = p_40878; ({ const Value t85976[] = {Value(0.0), Value(0.0), Value(94.0), TX(4804)}; invoke(t85975, NM(207), SITE(55999), t85976, uint32_t(4)); }); });
(void)({ const Value t85977 = p_40878; ({ const Value t85978[] = {Value(0.0), Value(0.0), Value(92.0), TX(2477), TX(5033)}; invoke(t85977, NM(650), SITE(56000), t85978, uint32_t(5)); }); });
(void)({ const Value t85979 = p_40878; ({ const Value t85980[] = {S37_40879, Value(90.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1341), TX(1341), TX(5500)}), TX(5501)})}; invoke(t85979, NM(2431), SITE(56001), t85980, uint32_t(3)); }); });
(void)({ const Value t85981 = p_40878; ({ const Value t85982[] = {S37_40879, get(S37_40879, NM(1067), SITE(56002)), get(S37_40879, NM(252), SITE(56003)), Value(91.0), Value(2.6), TX(5501)}; invoke(t85981, NM(869), SITE(56004), t85982, uint32_t(6)); }); });
(void)({ const Value t85983 = p_40878; ({ const Value t85984[] = {S37_40879, Value(65.0), Value(16.5), TX(252), made(SHAPE(1034), {G.DIN_190})}; invoke(t85983, NM(2432), SITE(56005), t85984, uint32_t(5)); }); });
(void)({ const Value t85985 = p_40878; ({ const Value t85986[] = {add(TX(4843), get(S37_40879, NM(2433), SITE(56006))), Value(0.0), Value(33.0), Value(8.0), TX(5498)}; invoke(t85985, NM(565), SITE(56007), t85986, uint32_t(5)); }); });
(void)({ const Value t85987 = p_40878; ({ const Value t85988[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4266), TX(5502)}; invoke(t85987, NM(204), SITE(56008), t85988, uint32_t(7)); }); });
return undefined;
}
// cell 6563
Value w6050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41368 = c[0]; Value m3_41369 = c[1]; Value f3_41370 = c[2]; Value c2_41371 = c[3]; Value t87672 = c[4]; if (t87672.undef()) t87672 = Value(26.0); Value n3_41372 = t87672; 
const Value t87675 = listOf(({ const Value t87673 = self; ({ const Value t87674[] = {m3_41369, f3_41370}; invoke(t87673, NM(601), SITE(57058), t87674, uint32_t(2)); }); })); Value x_41373 = element(t87675, 0.0); Value y_41374 = element(t87675, 1.0); Value w_41375 = ({ const Value t87676[] = {Value(20.0), Value(9.0), f3_41370}; call(G.mix2_169, undefined, t87676, uint32_t(3)); }); double h4_41376 = ((100.0 / num(n3_41372)) * 0.74);
(void)({ const Value t87677 = p_41368; ({ const Value t87678[] = {listed({Value((num(x_41373) - ({ double t87679 = (num(w_41375) / 2.0); (t87679 * (less(m3_41369, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_41374, Value((h4_41376 / 2.0))), add(x_41373, Value((num(w_41375) / 2.0))), add(y_41374, Value((h4_41376 / 2.0))), Value(({ Value t87680 = add(x_41373, Value((num(w_41375) / 2.0))); (num(t87680) - ((num(m3_41369) * h4_41376) * 0.6)); })), Value((num(y_41374) - (h4_41376 / 2.0))), Value(({ double t87681 = (num(x_41373) - (num(w_41375) / 2.0)); (t87681 - ((num(m3_41369) * h4_41376) * 0.6)); })), Value((num(y_41374) - (h4_41376 / 2.0)))})}; invoke(t87677, NM(202), SITE(57059), t87678, uint32_t(1)); }); });
(void)({ const Value t87682 = c2_41371; set(get(p_41368, NM(0), SITE(57060)), NM(49), t87682, SITE(57061)); t87682; });
(void)({ const Value t87683 = get(p_41368, NM(0), SITE(57062)); invoke(t87683, NM(134), SITE(57063), nullptr, uint32_t(0)); });
return undefined;
}
// unit 7023
Value w6105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(86), SITE(57530));
}
// bezierCurveTo 8705
Value w6173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41918 = c[0]; Value b_41919 = c[1]; Value d_41920 = c[2]; Value e_41921 = c[3]; Value x_41922 = c[4]; Value y_41923 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41922);
(void)(G.ay_292 = y_41923);
(void)({ const Value t88948[] = {Value((num(add(a2_41918, d_41920)) / 2.0)), Value((num(add(b_41919, e_41921)) / 2.0))}; call(G.see_287, undefined, t88948, uint32_t(2)); });
(void)({ const Value t88949[] = {x_41922, y_41923}; call(G.see_287, undefined, t88949, uint32_t(2)); });
(void)({ const Value t88950 = get(G.P_274, NM(334), SITE(58035)); ({ const Value t88951[] = {self, a2_41918, b_41919, d_41920, e_41921, x_41922, y_41923}; invoke(t88950, NM(272), SITE(58036), t88951, uint32_t(7)); }); });
return undefined;
}
// arcTo 8754
Value w6181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41946 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88979 = get(G.P_274, NM(2449), SITE(58057)); ({ const Value t88980[] = {self, l_41946}; invoke(t88979, NM(1624), SITE(58058), t88980, uint32_t(2)); }); });
return undefined;
}
// lines 9368
Value w6228(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  Value l_42125 = c[0]; Value col_42126 = c[1]; Value w_42127 = c[2]; 
(void)({ const Value t89297 = c2_42113; invoke(t89297, NM(132), SITE(58358), nullptr, uint32_t(0)); });
for (Walk t89298(l_42125); t89298.next();) { Value q2_42128 = t89298.now();
(void)({ const Value t89299 = q2_42128; ({ const Value t89300[] = {Value(function(w6229, "", 2, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 2))}; invoke(t89299, NM(12), SITE(58359), t89300, uint32_t(1)); }); });
}
(void)({ const Value t89301 = col_42126; set(c2_42113, NM(131), t89301, SITE(58360)); t89301; });
(void)({ const Value t89302 = w_42127; set(c2_42113, NM(135), t89302, SITE(58361)); t89302; });
(void)({ const Value t89303 = c2_42113; invoke(t89303, NM(136), SITE(58362), nullptr, uint32_t(0)); });
return undefined;
}
// lo 9714
Value f6263(double X_42414, Value PY_42376, Value land_42374, Value n3_42362, Value f3_42382, double dx2_42407, double z2_42402) { 
return ({ const Value t90148[] = {({ Value t90152 = get(({ Value t90149 = get(land_42374, NM(573), SITE(58924)); element(t90149, add(n3_42362, Value(1.0))); }), NM(155), SITE(58925)); element(t90152, ({ const Value t90150 = land_42374; ({ const Value t90151[] = {add(n3_42362, Value(1.0)), f3_42382, Value(Jround((X_42414 / dx2_42407)))}; invoke(t90150, NM(1345), SITE(58926), t90151, uint32_t(3)); }); })); }), Value(z2_42402)}; call(PY_42376, undefined, t90148, uint32_t(2)); });
}
// function 10611
Value w6348(const Call& c) { (void)c;   const Value c2_42811 = c.fn->held_()[0];  Value v_42839 = c[0]; Value e_42840 = c[1]; 
return ({ const Value t91182 = c2_42811; const Value t91183 = element(t91182, (truthy(e_42840) ? TX(87) : TX(88))); ({ const Value t91184[] = {element(v_42839, 0.0), element(v_42839, 1.0)}; call(t91183, t91182, t91184, uint32_t(2)); }); });
}
// function 11468
Value w6405(const Call& c) { (void)c;     Value p_43243 = c[0]; 
return element(p_43243, 0.0);
}
// balloonup 12319
Value w6453(const Call& c) { Globals& G = *now_; (void)c;     Value K_43607 = c[0]; Value q2_43608 = c[1]; Value T4_43609 = c[2]; 
const Value t93357 = K_43607; needObject(t93357); Value c2_43610 = get(t93357, NM(99), SITE(61103)); const Value t93358 = T4_43609; needObject(t93358); Value x_43611 = get(t93358, NM(0), SITE(61104)); Value y_43612 = get(t93358, NM(33), SITE(61105)); Value m3_43613 = get(t93358, NM(191), SITE(61106)); double up6_43614 = (4.0 + (3.0 * std::sin(num(({ double t93359 = (num(get(K_43607, NM(94), SITE(61107))) * 0.05); add(Value(t93359), get(q2_43608, NM(78), SITE(61108))); }))))); double R3_43615 = (8.5 * num(m3_43613)); double Y_43616 = (num(y_43612) - ((up6_43614 + 17.0) * num(m3_43613)));
{ double e_43617 = 0.0;
for (; (e_43617 < 7.0); (e_43617 = (e_43617 + 1.0))) {
{
(void)({ const Value t93363 = ({ const Value t93361 = T4_43609; ({ const Value t93362[] = {(truthy(double(i32(e_43617) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t93361, NM(134), SITE(61109), t93362, uint32_t(1)); }); }); set(c2_43610, NM(49), t93363, SITE(61110)); t93363; });
(void)({ const Value t93364 = c2_43610; invoke(t93364, NM(132), SITE(61111), nullptr, uint32_t(0)); });
(void)({ const Value t93365 = c2_43610; ({ const Value t93366[] = {x_43611, Value(Y_43616), Value((R3_43615 * (1.0 - (e_43617 / 7.0)))), Value((R3_43615 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93365, NM(133), SITE(61112), t93366, uint32_t(7)); }); });
(void)({ const Value t93367 = c2_43610; invoke(t93367, NM(134), SITE(61113), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93368 = get(T4_43609, NM(196), SITE(61114)); set(c2_43610, NM(131), t93368, SITE(61115)); t93368; });
(void)({ const double t93369 = 0.8; set(c2_43610, NM(135), Value(t93369), SITE(61116)); t93369; });
(void)({ const Value t93370 = c2_43610; invoke(t93370, NM(132), SITE(61117), nullptr, uint32_t(0)); });
(void)({ const Value t93371 = c2_43610; ({ const Value t93372[] = {x_43611, Value(Y_43616), Value(R3_43615), Value((R3_43615 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93371, NM(133), SITE(61118), t93372, uint32_t(7)); }); });
(void)({ const Value t93373 = c2_43610; ({ const Value t93374[] = {Value((num(x_43611) - (R3_43615 * 0.5))), Value((Y_43616 + (R3_43615 * 0.94)))}; invoke(t93373, NM(139), SITE(61119), t93374, uint32_t(2)); }); });
(void)({ const Value t93375 = c2_43610; ({ const Value t93376[] = {Value((num(x_43611) - (0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613))))}; invoke(t93375, NM(138), SITE(61120), t93376, uint32_t(2)); }); });
(void)({ const Value t93377 = c2_43610; ({ const Value t93378[] = {add(x_43611, Value((R3_43615 * 0.5))), Value((Y_43616 + (R3_43615 * 0.94)))}; invoke(t93377, NM(139), SITE(61121), t93378, uint32_t(2)); }); });
(void)({ const Value t93379 = c2_43610; ({ const Value t93380[] = {add(x_43611, Value((0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613))))}; invoke(t93379, NM(138), SITE(61122), t93380, uint32_t(2)); }); });
(void)({ const Value t93381 = c2_43610; invoke(t93381, NM(136), SITE(61123), nullptr, uint32_t(0)); });
(void)({ const Value t93384 = ({ const Value t93382 = T4_43609; ({ const Value t93383[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t93382, NM(134), SITE(61124), t93383, uint32_t(1)); }); }); set(c2_43610, NM(49), t93384, SITE(61125)); t93384; });
(void)({ const Value t93385 = c2_43610; ({ const Value t93386[] = {Value((num(x_43611) - (0.8 * num(m3_43613)))), Value((num(y_43612) - ((up6_43614 + 1.4) * num(m3_43613)))), Value((1.6 * num(m3_43613))), Value((1.3 * num(m3_43613)))}; invoke(t93385, NM(235), SITE(61126), t93386, uint32_t(4)); }); });
for (Walk t93387(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t93387.next();) { Value e_43618 = t93387.now();
(void)({ const Value t93388 = K_43607; ({ const Value t93389[] = {add(get(q2_43608, NM(81), SITE(61127)), e_43618), get(q2_43608, NM(74), SITE(61128)), ({ Obj* t93390 = object(3); copyInto(t93390, ({ const Value t93391 = K_43607; ({ const Value t93392[] = {add(get(q2_43608, NM(78), SITE(61129)), e_43618)}; invoke(t93391, NM(323), SITE(61130), t93392, uint32_t(1)); }); })); t93390->put(NM(84), TX(940)); t93390->put(NM(85), Value((less(e_43618, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t93390}; })}; invoke(t93388, NM(96), SITE(61131), t93389, uint32_t(3)); }); });
}
return undefined;
}
// kites 12591
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value K_43742 = c[0]; Value q2_43743 = c[1]; Value T4_43744 = c[2]; 
const Value t93863 = K_43742; needObject(t93863); Value c2_43745 = get(t93863, NM(99), SITE(61507));
{ double j_43746 = 0.0;
for (; (j_43746 < 4.0); (j_43746 = (j_43746 + 1.0))) {
{
Value a2_43747 = ({ const Value t93865[] = {K_43742, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t93866 = T4_43744; ({ const Value t93867[] = {Value(j_43746)}; invoke(t93866, NM(97), SITE(61508), t93867, uint32_t(1)); }); }))))), Value((num(({ const Value t93868 = T4_43744; ({ const Value t93869[] = {Value((j_43746 + 4.0))}; invoke(t93868, NM(97), SITE(61509), t93869, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93865, uint32_t(5)); }); Value X_43748 = ({ Value t93870 = get(q2_43743, NM(81), SITE(61510)); add(t93870, get(a2_43747, NM(0), SITE(61511))); }); const Value t93873 = listOf(({ const Value t93871 = T4_43744; ({ const Value t93872[] = {X_43748}; invoke(t93871, NM(6), SITE(61512), t93872, uint32_t(1)); }); })); Value x_43749 = element(t93873, 0.0); Value y_43750 = element(t93873, 1.0); Value m3_43751 = get(T4_43744, NM(191), SITE(61513));
if ((less(x_43749, Value((-40.0)), 0) || less(x_43749, add(get(K_43742, NM(264), SITE(61514)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t93874 = K_43742; ({ const Value t93875[] = {X_43748, get(q2_43743, NM(74), SITE(61515)), ({ Obj* t93876 = object(3); copyInto(t93876, ({ const Value t93877 = K_43742; ({ const Value t93878[] = {({ Value t93879 = get(q2_43743, NM(78), SITE(61516)); add(t93879, Value(j_43746)); })}; invoke(t93877, NM(323), SITE(61517), t93878, uint32_t(1)); }); })); t93876->put(NM(85), get(a2_43747, NM(85), SITE(61518))); t93876->put(NM(84), TX(638)); Value{t93876}; })}; invoke(t93874, NM(96), SITE(61519), t93875, uint32_t(3)); }); });
Value kx2_43752 = add(x_43749, Value(((num(get(a2_43747, NM(85), SITE(61520))) * 9.0) * num(m3_43751)))); double ky2_43753 = (num(y_43750) - ((15.0 + (2.0 * std::sin(({ double t93880 = (num(get(K_43742, NM(94), SITE(61521))) * 0.8); (t93880 + j_43746); })))) * num(m3_43751))); double R3_43754 = Jmax(3.0, (3.6 * num(m3_43751)));
(void)({ const Value t93884 = ({ const Value t93881 = T4_43744; ({ const Value t93882[] = {({ Value t93883 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(96.0), Value(156.0), Value(90.0)})}); element(t93883, j_43746); })}; invoke(t93881, NM(134), SITE(61522), t93882, uint32_t(1)); }); }); set(c2_43745, NM(49), t93884, SITE(61523)); t93884; });
(void)({ const Value t93885 = c2_43745; invoke(t93885, NM(132), SITE(61524), nullptr, uint32_t(0)); });
(void)({ const Value t93886 = c2_43745; ({ const Value t93887[] = {Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93886, NM(139), SITE(61525), t93887, uint32_t(2)); }); });
(void)({ const Value t93888 = c2_43745; ({ const Value t93889[] = {kx2_43752, Value((ky2_43753 - R3_43754)), add(kx2_43752, Value(R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93888, NM(322), SITE(61526), t93889, uint32_t(4)); }); });
(void)({ const Value t93890 = c2_43745; ({ const Value t93891[] = {kx2_43752, Value((ky2_43753 - (R3_43754 * 0.3))), Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93890, NM(322), SITE(61527), t93891, uint32_t(4)); }); });
(void)({ const Value t93892 = c2_43745; invoke(t93892, NM(134), SITE(61528), nullptr, uint32_t(0)); });
(void)({ const Value t93893 = get(T4_43744, NM(196), SITE(61529)); set(c2_43745, NM(131), t93893, SITE(61530)); t93893; });
(void)({ const double t93894 = 0.5; set(c2_43745, NM(135), Value(t93894), SITE(61531)); t93894; });
(void)({ const Value t93895 = c2_43745; invoke(t93895, NM(132), SITE(61532), nullptr, uint32_t(0)); });
(void)({ const Value t93896 = c2_43745; ({ const Value t93897[] = {Value((num(kx2_43752) - R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93896, NM(139), SITE(61533), t93897, uint32_t(2)); }); });
(void)({ const Value t93898 = c2_43745; ({ const Value t93899[] = {x_43749, Value((num(y_43750) - num(m3_43751)))}; invoke(t93898, NM(138), SITE(61534), t93899, uint32_t(2)); }); });
(void)({ const Value t93900 = c2_43745; ({ const Value t93901[] = {add(kx2_43752, Value(R3_43754)), Value((ky2_43753 + (R3_43754 * 0.5)))}; invoke(t93900, NM(138), SITE(61535), t93901, uint32_t(2)); }); });
(void)({ const Value t93902 = c2_43745; invoke(t93902, NM(54), SITE(61536), nullptr, uint32_t(0)); });
(void)({ const double t93903 = 0.5; set(c2_43745, NM(151), Value(t93903), SITE(61537)); t93903; });
(void)({ const Value t93904 = c2_43745; invoke(t93904, NM(136), SITE(61538), nullptr, uint32_t(0)); });
(void)({ const Value t93905 = c2_43745; invoke(t93905, NM(61), SITE(61539), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 12793
Value w6477(const Call& c) { (void)c;   const Value a2_43782 = c.fn->held_()[0];  const Value t94030 = listOf(c[0]); Value x_43796 = element(t94030, 0.0); Value b_43797 = element(t94030, 1.0); 
return listed({add(a2_43782, Value(((num(x_43796) - num(a2_43782)) * 0.35))), b_43797});
}
// afloat 12813
Value w6481(const Call& c) { Globals& G = *now_; (void)c;     Value K_43817 = c[0]; Value i_43818 = c[1]; Value T4_43819 = c[2]; Value v_43820 = c[3]; Value way2_43821 = c[4]; Value t94050 = c[5]; if (t94050.undef()) t94050 = get(i_43818, NM(74), SITE(61648)); Value z_43822 = t94050; 
Value R3_43823 = ({ const Value t94051[] = {K_43817}; call(G.river2_428, undefined, t94051, uint32_t(1)); });
if (!truthy(R3_43823)) {
return null;
}
double dir_43824 = (less(({ const Value t94052 = T4_43819; ({ const Value t94053[] = {Value(2.0)}; invoke(t94052, NM(97), SITE(61649), t94053, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_43825 = ({ Value t94057 = get(i_43818, NM(81), SITE(61650)); add(t94057, (truthy(v_43820) ? ({ const Value t94054[] = {K_43817, way2_43821, v_43820, ({ const Value t94055 = T4_43819; ({ const Value t94056[] = {Value(3.0)}; invoke(t94055, NM(97), SITE(61651), t94056, uint32_t(1)); }); }), Value(dir_43824)}; call(G.run_268, undefined, t94054, uint32_t(5)); }) : Value(0.0))); }); double m3_43826 = ({ Value t94058 = get(K_43817, NM(154), SITE(61652)); (num(t94058) / num(add(z_43822, get(K_43817, NM(249), SITE(61653))))); }); Value X_43827 = ({ const Value t94059 = K_43817; ({ const Value t94060[] = {x_43825, z_43822}; invoke(t94059, NM(260), SITE(61654), t94060, uint32_t(2)); }); });
Value deep4_43828 = ({ const Value t94061[] = {Value(({ Value t94064 = get(R3_43823, NM(395), SITE(61655)); (num(t94064) - num(({ const Value t94062 = get(K_43817, NM(62), SITE(61656)); ({ const Value t94063[] = {x_43825, z_43822}; invoke(t94062, NM(6), SITE(61657), t94063, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t94061, uint32_t(3)); });
if (less(deep4_43828, Value(0.03), 0)) {
return null;
}
(void)({ const Value t94065 = get(K_43817, NM(99), SITE(61658)); const Value t94067 = get(t94065, NM(151), SITE(61659)); const double t94068 = (num(t94067) * num(deep4_43828)); set(t94065, NM(151), Value(t94068), SITE(61660)); t94068; });
return made(SHAPE(1138), {Value(dir_43824), X_43827, ({ const Value t94069 = K_43817; ({ const Value t94070[] = {get(R3_43823, NM(395), SITE(61661)), z_43822}; invoke(t94069, NM(261), SITE(61662), t94070, uint32_t(2)); }); }), Value(m3_43826), ({ Obj* t94071 = object(4); copyInto(t94071, T4_43819); t94071->put(NM(76), X_43827); t94071->put(NM(33), ({ const Value t94072 = K_43817; ({ const Value t94073[] = {get(R3_43823, NM(395), SITE(61663)), z_43822}; invoke(t94072, NM(261), SITE(61664), t94073, uint32_t(2)); }); })); t94071->put(NM(191), Value(m3_43826)); Value{t94071}; })});
}
// shed 14339
Value w6589(const Call& c) { (void)c;     Value P14_44762 = c[0]; Value r_44763 = c[1]; Value s2_44764 = c[2]; 
double w_44765 = (60.0 + (50.0 * num(({ const Value t96815[] = {Value(2.0)}; call(r_44763, undefined, t96815, uint32_t(1)); })))); Value q2_44766 = ({ Value t96817 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t96817, double(i32((num(({ const Value t96816[] = {Value(3.0)}; call(r_44763, undefined, t96816, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t96818 = P14_44762; ({ const Value t96819[] = {Value(((-w_44765) / 2.0)), Value((-1.0)), Value(w_44765), Value(10.0), Value(2.4), q2_44766, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t96818, NM(123), SITE(63269), t96819, uint32_t(8)); }); });
(void)({ const Value t96820 = P14_44762; ({ const Value t96821[] = {Value((((-w_44765) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_44765 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_44764, made(SHAPE(1152), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t96820, NM(214), SITE(63270), t96821, uint32_t(10)); }); });
if (less(({ const Value t96822[] = {Value(4.0)}; call(r_44763, undefined, t96822, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t96823 = P14_44762; ({ const Value t96824[] = {Value(((w_44765 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t96823, NM(215), SITE(63271), t96824, uint32_t(6)); }); });
}
return undefined;
}
// species 15006
Value w6651(const Call& c) { (void)c;     Value r_44990 = c[0]; 
return (less(r_44990, Value(0.4), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : (less(r_44990, Value(0.75), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : listed({TX(77), Value(1.0), Value(3.0)})));
}
// function 15329
Value w6661(const Call& c) { (void)c;     Value e_45000 = c[0]; 
return Value((less(get(e_45000, NM(301), SITE(63577)), Value(250.0), 1) && less(get(e_45000, NM(301), SITE(63578)), Value(285.0), 0)));
}
// function 16068
Value w6729(const Call& c) { (void)c;     Value h4_45451 = c[0]; 
return ({ const Value t98508[] = {h4_45451, Value(16.0)}; call(global(NM(1075), SITE(64377)), undefined, t98508, uint32_t(2)); });
}
// W0 18863
double f6854(Value moto2_45844, Box* free4_45846, Value T4_45834, Value here3_45832, double wild3_45847, double lim9_45843, Box* over18_45845, double cap3_45840) { 
return ({ Value t99418 = (truthy(moto2_45844) ? free4_45846->v : Value((num(({ const Value t99416 = T4_45834; ({ const Value t99417[] = {here3_45832}; invoke(t99416, NM(455), SITE(65109), t99417, uint32_t(1)); }); })) * wild3_45847))); Jmin(Jmin(num(t99418), (truthy(lim9_45843) ? (lim9_45843 * num(over18_45845->v)) : 1000000000.0)), cap3_45840); });
}
// horn 19458
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46176 = c[0]; Value E2_46177 = c[1]; Value tm_46178 = c[2]; Value st4_46179 = c[3]; 
Value T4_46180 = get(self, NM(798), SITE(66047));
if (truthy(({ const bool t100280 = (equal(E2_46177, T4_46180) || !equal(M6_46176, T4_46180)); t100280 ? Value(t100280) : get(st4_46179, NM(820), SITE(66048)); }))) {
return undefined;
}
Value e_46181 = ({ const Value t100281 = get(self, NM(2201), SITE(66049)); ({ const Value t100282[] = {E2_46177}; invoke(t100281, NM(147), SITE(66050), t100282, uint32_t(1)); }); });
if (!truthy(e_46181)) {
(void)({ const Value t100283 = get(self, NM(2201), SITE(66051)); ({ const Value t100284[] = {E2_46177, (e_46181 = made(SHAPE(1205), {get(T4_46180, NM(94), SITE(66052)), Value(0.0)}))}; invoke(t100283, NM(150), SITE(66053), t100284, uint32_t(2)); }); });
}
if (((less(tm_46178, Value(1.55), 0) && !truthy(get(e_46181, NM(1904), SITE(66054)))) && less(get(T4_46180, NM(892), SITE(66055)), Value(0.3), 1))) {
{
(void)({ const double t100285 = 1.0; set(e_46181, NM(1904), Value(t100285), SITE(66056)); t100285; });
bool sc_46182 = equal(({ Value t100287; t100287 = ({ const Value t100288 = get(self, NM(1153), SITE(66057)); if (t100288.none()) goto L100286; get(t100288, NM(80), SITE(66058)); }); L100286: t100287; }), E2_46177);
if (((sc_46182 || less(({ const Value t100289 = self; invoke(t100289, NM(1274), SITE(66059), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t100291 = get(T4_46180, NM(94), SITE(66060)); less(t100291, ({ const Value t100290 = get(self, NM(2242), SITE(66061)); truthy(t100290) ? t100290 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t100292 = get(T4_46180, NM(1296), SITE(66062)); ({ const Value t100293[] = {E2_46177, ({ const Value t100294 = get(T4_46180, NM(1296), SITE(66063)); ({ const Value t100295[] = {Value((sc_46182 ? 2.0 : 1.0))}; invoke(t100294, NM(1286), SITE(66064), t100295, uint32_t(1)); }); }), TX(4585)}; invoke(t100292, NM(2495), SITE(66065), t100293, uint32_t(3)); }); });
(void)({ const Value t100296 = add(get(T4_46180, NM(94), SITE(66066)), Value(2.0)); set(self, NM(2242), t100296, SITE(66067)); t100296; });
if (less(({ const Value t100297 = self; invoke(t100297, NM(1274), SITE(66068), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t100298 = get(get(T4_46180, NM(1296), SITE(66069)), NM(1837), SITE(66070)); ({ const Value t100299[] = {made(SHAPE(1186), {E2_46177, Value((Jmax(0.2, num(tm_46178)) + 0.45)), Value(function(w6916, "do", 1, {T4_46180}, 2))})}; invoke(t100298, NM(5), SITE(66071), t100299, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 19488
Value w6918(const Call& c) { (void)c;   const Value o_46190 = c.fn->held_()[0];  Value q2_46194 = c[0]; 
return ({ const Value t100336 = ({ const Value t100334 = ({ const Value t100332 = get(q2_46194, NM(45), SITE(66115)); !truthy(t100332) ? t100332 : Value(less(get(q2_46194, NM(85), SITE(66116)), Value(0.0), 1)); }); !truthy(t100334) ? t100334 : Value(({ Value t100333 = get(q2_46194, NM(81), SITE(66117)); less(t100333, get(o_46190, NM(81), SITE(66118)), 1); })); }); !truthy(t100336) ? t100336 : Value((({ Value t100335 = get(q2_46194, NM(81), SITE(66119)); (num(t100335) - num(get(o_46190, NM(81), SITE(66120)))); }) < 30.0)); });
}
// word 19969
Value w6969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_46430 = c[0]; Value t100895 = c[1]; if (t100895.undef()) t100895 = TX(32); Value right_46431 = t100895; 
if (((({ Value t100896 = get(self, NM(1192), SITE(66648)); !equal(t100896, ({ 0.0; undefined; })); }) && (({ Value t100897 = get(get(self, NM(798), SITE(66649)), NM(94), SITE(66650)); (num(t100897) - num(get(self, NM(1192), SITE(66651)))); }) < 2.0)) && ({ Value t100898 = get(get(self, NM(798), SITE(66652)), NM(94), SITE(66653)); less(t100898, get(self, NM(1192), SITE(66654)), 3); }))) {
return listed({TX(6161), TX(26)});
}
if (!truthy(get(self, NM(171), SITE(66655)))) {
return null;
}
if (truthy(get(self, NM(356), SITE(66656)))) {
return listed({glue({TX(6162)}), TX(2574)});
}
if ((!equal(get(self, NM(545), SITE(66657)), null) && less(get(self, NM(545), SITE(66658)), Value(0.0), 1))) {
return listed({glue({TX(6163), ({ const Value t100899[] = {get(self, NM(545), SITE(66659))}; call(far6_46430, undefined, t100899, uint32_t(1)); }), TX(6164), (truthy(right_46431) ? glue({TX(3065), right_46431}) : TX(6165))}), (equal(get(self, NM(107), SITE(66660)), null) ? TX(4563) : TX(2574))});
}
return null;
}
// nerve 20129
Value w6984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46535 = c[0]; 
return ({ const Value t101127 = o_46535; Value t101126 = get(t101127, NM(2580), SITE(66877)); if (t101126.none()) { t101126 = Value((0.04 + (0.34 * num(({ const Value t101128 = get(self, NM(798), SITE(66879)); invoke(t101128, NM(1274), SITE(66880), nullptr, uint32_t(0)); }))))); set(t101127, NM(2580), t101126, SITE(66878)); } t101126; });
}
// pick0 20493
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46685 = c[0]; 
Value M6_46686 = get(get(self, NM(798), SITE(67521)), NM(557), SITE(67522)); Value k_46687 = get(({ Value t101723 = get(get(get(self, NM(32), SITE(67523)), NM(62), SITE(67524)), NM(365), SITE(67525)); element(t101723, get(p_46685, NM(348), SITE(67526))); }), NM(557), SITE(67527)); Value l_46688 = element(M6_46686, (truthy(({ const Value t101726 = get(p_46685, NM(66), SITE(67531)); truthy(t101726) ? t101726 : Value(equal(get(p_46685, NM(385), SITE(67532)), TX(97))); })) ? TX(97) : (truthy(({ const Value t101725 = ({ const Value t101724 = k_46687; !truthy(t101724) ? t101724 : element(M6_46686, k_46687); }); !truthy(t101725) ? t101725 : Value(!equal(get(p_46685, NM(385), SITE(67530)), TX(161))); })) ? k_46687 : (truthy(element(M6_46686, get(p_46685, NM(385), SITE(67529)))) ? get(p_46685, NM(385), SITE(67528)) : TX(4)))));
return ({ const Value t101727[] = {(truthy(({ const Value t101730 = l_46688; ({ const Value t101731[] = {Value(function(w7009, "", 1, {}, 2))}; invoke(t101730, NM(8), SITE(67534), t101731, uint32_t(1)); }); })) ? ({ const Value t101728 = l_46688; ({ const Value t101729[] = {Value(function(w7010, "", 1, {self}, 2))}; invoke(t101728, NM(4), SITE(67533), t101729, uint32_t(1)); }); }) : l_46688), ({ const Value t101732 = self; invoke(t101732, NM(1274), SITE(67535), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101727, uint32_t(2)); });
}
// function 21172
Value w7032(const Call& c) { (void)c;   const Value m3_46971 = c.fn->held_()[0]; const Value o_46960 = c.fn->held_()[1];  Value h4_46982 = c[0]; 
return Value(((!truthy(({ const Value t102774 = get(h4_46982, NM(233), SITE(68899)); !truthy(t102774) ? t102774 : m3_46971; })) && (({ double t102776 = ({ Value t102775 = get(h4_46982, NM(81), SITE(68900)); (num(t102775) - num(get(o_46960, NM(81), SITE(68901)))); }); (t102776 * num(get(o_46960, NM(85), SITE(68902)))); }) > (-20.0))) && (({ double t102778 = ({ Value t102777 = get(h4_46982, NM(81), SITE(68903)); (num(t102777) - num(get(o_46960, NM(81), SITE(68904)))); }); (t102778 * num(get(o_46960, NM(85), SITE(68905)))); }) < 330.0)));
}
// lotus 21710
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value t_47114 = c[0]; 
return made(SHAPE(1240), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t103021[] = {t_47114}; call(G.sin2_668, undefined, t103021, uint32_t(1)); }))))});
}
// smooth 22665
Value w7179(const Call& c) { (void)c;     Value l_47243 = c[0]; Value t103250 = c[1]; if (t103250.undef()) t103250 = Value(0.5); Value k_47244 = t103250; 
Value s2_47245 = glue({TX(2295), element(element(l_47243, 0.0), 0.0), TX(183), element(element(l_47243, 0.0), 1.0)});
Value n3_47246 = lengthOf(l_47243, SITE(69126));
{ double i_47249 = 0.0;
for (; less(Value(i_47249), n3_47246, 0); (i_47249 = (i_47249 + 1.0))) {
{
Value p_47250 = element(l_47243, Jmod((num(add(Value(i_47249), n3_47246)) - 1.0), num(n3_47246))); Value a2_47251 = element(l_47243, i_47249); Value b_47252 = element(l_47243, Jmod((i_47249 + 1.0), num(n3_47246))); Value q2_47253 = element(l_47243, Jmod((i_47249 + 2.0), num(n3_47246))); double t_47254 = (num(k_47244) / 3.0);
(void)(s2_47245 = ({ Value t103260 = s2_47245; add(t103260, glue({TX(913), Value(f7180(({ Value t103253 = element(a2_47251, 0.0); add(t103253, Value((({ Value t103252 = element(b_47252, 0.0); (num(t103252) - num(element(p_47250, 0.0))); }) * t_47254))); }))), TX(183), Value(f7180(({ Value t103255 = element(a2_47251, 1.0); add(t103255, Value((({ Value t103254 = element(b_47252, 1.0); (num(t103254) - num(element(p_47250, 1.0))); }) * t_47254))); }))), TX(183), Value(f7180(Value(({ Value t103257 = element(b_47252, 0.0); (num(t103257) - (({ Value t103256 = element(q2_47253, 0.0); (num(t103256) - num(element(a2_47251, 0.0))); }) * t_47254)); })))), TX(183), Value(f7180(Value(({ Value t103259 = element(b_47252, 1.0); (num(t103259) - (({ Value t103258 = element(q2_47253, 1.0); (num(t103258) - num(element(a2_47251, 1.0))); }) * t_47254)); })))), TX(183), Value(f7180(element(b_47252, 0.0))), TX(183), Value(f7180(element(b_47252, 1.0)))})); }));
}
} }
return add(s2_47245, TX(3404));
}
// ready 24650
Value w7206(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47399 = c[0]; 
if (!truthy(get(q2_47399, NM(1220), SITE(69223)))) {
{
(void)({ const double t103479 = 1.0; set(q2_47399, NM(1220), Value(t103479), SITE(69224)); t103479; });
(void)({ const Value t103483 = ({ const Value t103480[] = {(truthy(get(q2_47399, NM(747), SITE(69227))) ? ({ const Value t103481[] = {get(q2_47399, NM(735), SITE(69225)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103481, uint32_t(5)); }) : ({ const Value t103482[] = {get(q2_47399, NM(735), SITE(69226)), Value(0.55)}; call(G.smooth_703, undefined, t103482, uint32_t(2)); }))}; call(G.P5_748, undefined, t103480, uint32_t(1)); }); set(q2_47399, NM(616), t103483, SITE(69228)); t103483; });
(void)({ const Value t103487 = ({ const Value t103484[] = {(truthy(get(q2_47399, NM(747), SITE(69231))) ? ({ const Value t103485[] = {get(q2_47399, NM(79), SITE(69229)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103485, uint32_t(5)); }) : ({ const Value t103486[] = {get(q2_47399, NM(79), SITE(69230)), Value(0.55)}; call(G.smooth_703, undefined, t103486, uint32_t(2)); }))}; call(G.P5_748, undefined, t103484, uint32_t(1)); }); set(q2_47399, NM(736), t103487, SITE(69232)); t103487; });
(void)({ const Value t103490 = ({ const Value t103488[] = {({ const Value t103489[] = {get(q2_47399, NM(2607), SITE(69233)), Value(0.55)}; call(G.smooth_703, undefined, t103489, uint32_t(2)); })}; call(G.P5_748, undefined, t103488, uint32_t(1)); }); set(q2_47399, NM(176), t103490, SITE(69234)); t103490; });
(void)({ const Value t103492 = ({ const Value t103491[] = {get(q2_47399, NM(613), SITE(69235))}; call(G.P5_748, undefined, t103491, uint32_t(1)); }); set(q2_47399, NM(247), t103492, SITE(69236)); t103492; });
(void)({ const Value t103495 = ({ const Value t103494 = get(q2_47399, NM(747), SITE(69237)); !truthy(t103494) ? t103494 : ({ const Value t103493[] = {G.RUFF_757}; call(G.P5_748, undefined, t103493, uint32_t(1)); }); }); set(q2_47399, NM(65), t103495, SITE(69238)); t103495; });
}
}
return q2_47399;
}
// iguanaReady 24974
Value w7209(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_764, NM(1220), SITE(69250)))) {
return undefined;
}
(void)({ const double t103533 = 1.0; set(G.IG_764, NM(1220), Value(t103533), SITE(69251)); t103533; });
(void)({ Value t103537 = G.IG_764; ({ const Value t103536 = ({ const Value t103534[] = {({ const Value t103535[] = {get(G.IG_764, NM(766), SITE(69252)), Value(0.5)}; call(G.smooth_703, undefined, t103535, uint32_t(2)); })}; call(G.P5_748, undefined, t103534, uint32_t(1)); }); set(t103537, NM(169), t103536, SITE(69253)); t103536; }); });
(void)({ Value t103541 = G.IG_764; ({ const Value t103540 = ({ const Value t103538[] = {({ const Value t103539[] = {get(G.IG_764, NM(515), SITE(69254)), Value(0.55)}; call(G.smooth_703, undefined, t103539, uint32_t(2)); })}; call(G.P5_748, undefined, t103538, uint32_t(1)); }); set(t103541, NM(155), t103540, SITE(69255)); t103540; }); });
(void)({ Value t103545 = G.IG_764; ({ const Value t103544 = ({ const Value t103542[] = {({ const Value t103543[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7210, "", 1, {}, 2)), Value(function(w7211, "", 1, {}, 2))}; call(G.spines_763, undefined, t103543, uint32_t(5)); })}; call(G.P5_748, undefined, t103542, uint32_t(1)); }); set(t103545, NM(779), t103544, SITE(69256)); t103544; }); });
Value s2_47417 = TX(26);
{ double i_47420 = 0.0;
for (; (i_47420 < 11.0); (i_47420 = (i_47420 + 1.0))) {
{
double X_47421 = ((-0.4) - (i_47420 * 0.076)); double w_47422 = (0.02 + (0.003 * Jmod(i_47420, 3.0)));
(void)(s2_47417 = ({ Value t103551 = s2_47417; add(t103551, glue({TX(2295), Value((X_47421 + w_47422)), TX(183), add(({ const Value t103547[] = {G.TOP2_760, Value((X_47421 + w_47422))}; call(G.at2_762, undefined, t103547, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47421 - (w_47422 * 0.7))), TX(183), add(({ const Value t103548[] = {G.TOP2_760, Value((X_47421 - (w_47422 * 0.7)))}; call(G.at2_762, undefined, t103548, uint32_t(2)); }), Value(0.004)), TX(1751), Value((X_47421 - (w_47422 * 1.3))), TX(183), Value((num(({ const Value t103549[] = {G.LOW2_761, Value((X_47421 - (w_47422 * 1.3)))}; call(G.at2_762, undefined, t103549, uint32_t(2)); })) - 0.004)), TX(1751), Value((X_47421 + (w_47422 * 0.4))), TX(183), Value((num(({ const Value t103550[] = {G.LOW2_761, Value((X_47421 + (w_47422 * 0.4)))}; call(G.at2_762, undefined, t103550, uint32_t(2)); })) - 0.004)), TX(3404)})); }));
}
} }
(void)({ Value t103554 = G.IG_764; ({ const Value t103553 = ({ const Value t103552[] = {s2_47417}; call(G.P5_748, undefined, t103552, uint32_t(1)); }); set(t103554, NM(807), t103553, SITE(69257)); t103553; }); });
(void)(s2_47417 = TX(26));
for (Walk t103555(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t103555.next();) { Value X_47423 = t103555.now();
(void)(s2_47417 = ({ Value t103558 = s2_47417; add(t103558, glue({TX(2295), add(X_47423, Value(0.022)), TX(183), ({ const Value t103556[] = {G.TOP2_760, X_47423}; call(G.at2_762, undefined, t103556, uint32_t(2)); }), TX(1501), add(X_47423, Value(0.008)), TX(2453), add(X_47423, Value(0.012)), TX(6190), Value((num(X_47423) - 0.012)), TX(2453), Value((num(X_47423) - 0.02)), TX(183), ({ const Value t103557[] = {G.TOP2_760, X_47423}; call(G.at2_762, undefined, t103557, uint32_t(2)); }), TX(3404)})); }));
}
(void)({ Value t103561 = G.IG_764; ({ const Value t103560 = ({ const Value t103559[] = {s2_47417}; call(G.P5_748, undefined, t103559, uint32_t(1)); }); set(t103561, NM(808), t103560, SITE(69258)); t103560; }); });
return undefined;
}
// function 26229
Value w7325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_47818 = c.fn->held_()[0];  Value a2_47819 = c[0]; 
return ({ const Value t104335 = ({ const Value t104332 = ({ const Value t104329 = get(a2_47819, NM(404), SITE(69865)); !truthy(t104329) ? t104329 : Value(!truthy(get(a2_47819, NM(896), SITE(69866)))); }); !truthy(t104332) ? t104332 : Value(less(({ const Value t104330[] = {Value(({ Value t104331 = get(a2_47819, NM(0), SITE(69867)); (num(t104331) - num(get(q2_47818, NM(0), SITE(69868)))); }))}; call(G.abs5_858, undefined, t104330, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t104335) ? t104335 : Value(less(({ const Value t104333[] = {Value(({ Value t104334 = get(a2_47819, NM(74), SITE(69869)); (num(t104334) - num(get(q2_47818, NM(74), SITE(69870)))); }))}; call(G.abs5_858, undefined, t104333, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 26705
Value w7342(const Call& c) { (void)c;   const Value s2_47877 = c.fn->held_()[0];  Value i_47878 = c[0]; 
return ({ const Value t104692[] = {({ const Value t104693 = s2_47877; ({ const Value t104694[] = {i_47878, add(i_47878, Value(2.0))}; invoke(t104693, NM(187), SITE(70159), t104694, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(70158)), undefined, t104692, uint32_t(2)); });
}
// prop 33978
Value w7618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48808 = c[0]; Value t109123 = c[1]; if (t109123.undef()) t109123 = get(self, NM(0), SITE(73641)); Value x_48809 = t109123; Value t109124 = c[2]; if (t109124.undef()) t109124 = get(self, NM(74), SITE(73642)); Value z_48810 = t109124; Value t109125 = c[3]; if (t109125.undef()) t109125 = Value(object()); Value o_48811 = t109125; 
return ({ const Value t109126 = self; ({ const Value t109127[] = {({ Obj* t109128 = object(2); t109128->put(NM(904), kind3_48808); copyInto(t109128, o_48811); Value{t109128}; }), x_48809, z_48810}; invoke(t109126, NM(421), SITE(73643), t109127, uint32_t(3)); }); });
}
// loop 34080
Value w7642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48851 = c[0]; Value a2_48852 = c[1]; Value t109250 = c[2]; if (t109250.undef()) t109250 = Value((-16.0)); Value dB_48853 = t109250; 
Value q2_48854 = made(SHAPE(1323), {k_48851, dB_48853, a2_48852, self});
(void)({ const Value t109251 = get(get(self, NM(839), SITE(73743)), NM(2643), SITE(73744)); ({ const Value t109252[] = {q2_48854}; invoke(t109251, NM(432), SITE(73745), t109252, uint32_t(1)); }); });
return Value(function(w7643, "", 0, {q2_48854, self}, 2));
}
// function 34399
Value w7685(const Call& c) { (void)c;     Value S37_48986 = c[0]; 
return get(S37_48986, NM(263), SITE(74225));
}
// case 34846
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value K_49421 = c[0]; Value a2_49422 = c[1]; Value x_49423 = c[2]; Value y_49424 = c[3]; Value m3_49425 = c[4]; Value t_49426 = c[5]; Value line8_49427 = c[6]; 
return ({ const Value t110494 = ({ const Value t110493[] = {K_49421, a2_49422, x_49423, y_49424, m3_49425, line8_49427}; call(G.pen2_997, undefined, t110493, uint32_t(6)); }); ({ const Value t110495[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t110496[] = {({ const Value t110497 = get(a2_49422, NM(121), SITE(74789)); truthy(t110497) ? t110497 : TX(6301); })}; call(t_49426, undefined, t110496, uint32_t(1)); })}; invoke(t110494, NM(204), SITE(74790), t110495, uint32_t(5)); }); });
}
// handcart 34960
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value K_49593 = c[0]; Value a2_49594 = c[1]; Value x_49595 = c[2]; Value y_49596 = c[3]; Value m3_49597 = c[4]; Value t_49598 = c[5]; Value line8_49599 = c[6]; 
Value P14_49600 = ({ const Value t110712[] = {K_49593, a2_49594, x_49595, y_49596, m3_49597, line8_49599}; call(G.pen2_997, undefined, t110712, uint32_t(6)); });
(void)({ const Value t110713 = P14_49600; ({ const Value t110714[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t110715[] = {TX(692)}; call(t_49598, undefined, t110715, uint32_t(1)); }), Value(0.045)}; invoke(t110713, NM(195), SITE(74888), t110714, uint32_t(3)); }); });
(void)({ const Value t110716[] = {P14_49600, t_49598, Value((-0.08)), Value(0.12)}; call(G.wheel2_998, undefined, t110716, uint32_t(4)); });
{ double i_49601 = 0.0;
for (; ({ double t110719 = i_49601; less(Value(t110719), ({ const Value t110718 = get(a2_49594, NM(86), SITE(74889)); truthy(t110718) ? t110718 : Value(3.0); }), 0); }); (i_49601 = (i_49601 + 1.0))) {
(void)({ const Value t110720 = P14_49600; ({ const Value t110721[] = {Value(((-0.08) + (i_49601 * 0.02))), Value((0.1 + (i_49601 * 0.31))), Value(0.4), Value(0.3), ({ const Value t110722[] = {({ Value t110723 = listed({TX(410), TX(998), TX(6309)}); element(t110723, Jmod(i_49601, 3.0)); })}; call(t_49598, undefined, t110722, uint32_t(1)); })}; invoke(t110720, NM(204), SITE(74890), t110721, uint32_t(5)); }); });
} }
return undefined;
}
// function 35202
Value w7826(const Call& c) { (void)c;   const Value K_49782 = c.fn->held_()[0];  Value g_49783 = c[0]; 
return made(SHAPE(1346), {get(g_49783, NM(74), SITE(75232)), g_49783, Value(function(w7827, "draw", 0, {K_49782, g_49783}, 2))});
}
// function 36588
Value w7875(const Call& c) { (void)c;   const Value i_50042 = c.fn->held_()[0];  Value t_50043 = c[0]; 
Value m3_50044 = ({ const Value t111947 = t_50043; ({ const Value t111948[] = {regex(TX(6335), "")}; invoke(t111947, NM(1014), SITE(75901), t111948, uint32_t(1)); }); });
if (!truthy(m3_50044)) {
throw Thrown{({ const Value t111949[] = {add(add(add(TX(6336), i_50042), TX(2585)), t_50043)}; call(global(NM(1457), SITE(75902)), undefined, t111949, uint32_t(1)); })};
}
return listed({element(m3_50044, 2.0), made(SHAPE(1355), {(truthy(element(m3_50044, 1.0)) ? TX(189) : (equal(element(m3_50044, 3.0), TX(1373)) ? TX(6337) : (equal(element(m3_50044, 3.0), TX(504)) ? TX(6338) : TX(1425)))), Value(({ double t111950 = (truthy(element(m3_50044, 4.0)) ? num(element(m3_50044, 4.0)) : 1.0); (t111950 * (equal(element(m3_50044, 3.0), TX(1356)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_50044, 3.0), TX(1379)))})});
}
// split2 38226
Value w7930(const Call& c) { (void)c;     Value t_50306 = c[0]; 
return ({ const Value t112429 = ({ const Value t112427 = ({ const Value t112425 = ({ const Value t112422 = Value(array()); ({ const Value t112423[] = {({ const Value t112424 = t_50306; truthy(t112424) ? t112424 : Value(array()); })}; invoke(t112422, NM(360), SITE(76124), t112423, uint32_t(1)); }); }); ({ const Value t112426[] = {Value(function(w7931, "", 1, {}, 2))}; invoke(t112425, NM(447), SITE(76125), t112426, uint32_t(1)); }); }); ({ const Value t112428[] = {Value(function(w7932, "", 1, {}, 2))}; invoke(t112427, NM(41), SITE(76126), t112428, uint32_t(1)); }); }); ({ const Value t112430[] = {global(NM(476), SITE(76127))}; invoke(t112429, NM(4), SITE(76128), t112430, uint32_t(1)); }); });
}
// function 41254
Value w7965(const Call& c) { (void)c;     Value a2_50428 = c[0]; 
return element(a2_50428, 0.0);
}
// times 43148
Value w8000(const Call& c) { (void)c;     Value c2_50587 = c[0]; Value k_50588 = c[1]; 
return listed({Value((num(element(c2_50587, 0.0)) * num(k_50588))), Value((num(element(c2_50587, 1.0)) * num(k_50588))), Value((num(element(c2_50587, 2.0)) * num(k_50588)))});
}
// st 44757
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51622 = c[0]; Value ph_51623 = c[1]; 
Value s0_51624 = ({ const Value t114600[] = {s2_51622, Value(7.0)}; call(G.hash_29, undefined, t114600, uint32_t(2)); }); Value s1_51625 = ({ const Value t114601[] = {s2_51622, Value(8.0)}; call(G.hash_29, undefined, t114601, uint32_t(2)); });
return Value(function(w8162, "", 3, {s0_51624, s1_51625, ph_51623}, 2));
}
// under 46411
Value w8232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52047 = c[0]; Value v_52048 = c[1]; 
Value g_52049 = get(self, NM(336), SITE(78226)); Value o_52050 = ({ const Value t115931 = get(self, NM(1276), SITE(78227)); truthy(t115931) ? t115931 : Value(object()); });
if (truthy(get(o_52050, NM(427), SITE(78228)))) {
return Value(0.0);
}
Value mm_52051 = ({ const Value t115932 = get(o_52050, NM(2515), SITE(78229)); truthy(t115932) ? t115932 : Value(0.0); });
if (less(get(g_52049, NM(1629), SITE(78230)), Value(0.6), 1)) {
for (Walk t115933(listed({Value((-1.3)), Value(1.3)})); t115933.next();) { Value q2_52052 = t115933.now();
{
double i_52053 = std::floor((num(add(s2_52047, q2_52052)) / 26.0));
for (Walk t115934(listed({Value(i_52053), Value((i_52053 - 1.0))})); t115934.next();) { Value j_52054 = t115934.now();
{
const Value t115937 = listOf(({ const Value t115935 = self; ({ const Value t115936[] = {j_52054}; invoke(t115935, NM(2703), SITE(78231), t115936, uint32_t(1)); }); })); Value a2_52055 = element(t115937, 0.0); Value b_52056 = element(t115937, 1.0); Value need3_52057 = element(t115937, 2.0);
if (((less(get(g_52049, NM(1629), SITE(78232)), need3_52057, 1) && less(add(s2_52047, q2_52052), a2_52055, 1)) && less(add(s2_52047, q2_52052), b_52056, 0))) {
(void)(mm_52051 = Value(({ Value t115938 = mm_52051; Jmax(num(t115938), Jmin(9.0, (2.0 + ((num(get(g_52049, NM(1629), SITE(78233))) - num(need3_52057)) * 0.8)))); })));
}
}
}
}
}
}
for (Walk t115939(({ const Value t115940 = self; ({ const Value t115941[] = {Value((num(s2_52047) - 3.0)), add(s2_52047, Value(3.0))}; invoke(t115940, NM(2704), SITE(78234), t115941, uint32_t(2)); }); })); t115939.next();) { Value f3_52058 = t115939.now();
if ((less(s2_52047, get(f3_52058, NM(127), SITE(78235)), 1) && less(s2_52047, get(f3_52058, NM(479), SITE(78236)), 0))) {
(void)(mm_52051 = Value(({ Value t115945 = mm_52051; Jmax(num(t115945), (({ Value t115944 = get(f3_52058, NM(38), SITE(78237)); (num(t115944) - num(({ const Value t115942 = get(self, NM(90), SITE(78238)); ({ const Value t115943[] = {s2_52047}; invoke(t115942, NM(338), SITE(78239), t115943, uint32_t(1)); }); }))); }) * 1000.0)); })));
}
}
(void)({ v_52048; undefined; });
return mm_52051;
}
// things 46919
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52244 = c[0]; 
Value out7_52245 = Value(array()); double G14_52246 = 620.0;
if (truthy(get(get(K_52244, NM(91), SITE(78745)), NM(427), SITE(78746)))) {
return out7_52245;
}
for (Walk t116589(get(self, NM(156), SITE(78747))); t116589.next();) { Value e_52247 = t116589.now();
if (less(get(e_52247, NM(74), SITE(78748)), Value(45.0), 3)) {
(void)({ const Value t116590 = out7_52245; ({ const Value t116591[] = {made(SHAPE(345), {get(e_52247, NM(74), SITE(78749)), Value(function(w8278, "draw", 0, {K_52244, e_52247, self}, 2))})}; invoke(t116590, NM(5), SITE(78750), t116591, uint32_t(1)); }); });
}
}
{ double i_52248 = std::floor(((num(get(K_52244, NM(88), SITE(78751))) - 90.0) / G14_52246));
for (; ({ double t116593 = i_52248; (t116593 <= std::ceil((num(add(get(K_52244, NM(89), SITE(78752)), Value(90.0))) / G14_52246))); }); (i_52248 = (i_52248 + 1.0))) {
{
Value y_52249 = ({ const Value t116594 = self; ({ const Value t116595[] = {K_52244, Value(i_52248)}; invoke(t116594, NM(1387), SITE(78753), t116595, uint32_t(2)); }); });
if (!truthy(y_52249)) {
continue;
}
Value x_52250 = ({ const Value t116596 = K_52244; ({ const Value t116597[] = {get(y_52249, NM(76), SITE(78754)), get(y_52249, NM(74), SITE(78755))}; invoke(t116596, NM(260), SITE(78756), t116597, uint32_t(2)); }); }); double m3_52251 = ({ Value t116599 = get(K_52244, NM(154), SITE(78757)); (num(t116599) / num(({ Value t116598 = get(y_52249, NM(74), SITE(78758)); add(t116598, get(K_52244, NM(249), SITE(78759))); }))); });
if ((((less(x_52250, Value((num(get(get(K_52244, NM(204), SITE(78760)), NM(0), SITE(78761))) - (14.0 * m3_52251))), 0) || less(x_52250, add(get(K_52244, NM(264), SITE(78762)), Value((14.0 * m3_52251))), 1)) || less(({ const Value t116600 = get(K_52244, NM(62), SITE(78763)); ({ const Value t116601[] = {get(y_52249, NM(76), SITE(78764)), get(y_52249, NM(74), SITE(78765))}; invoke(t116600, NM(270), SITE(78766), t116601, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_52249, NM(74), SITE(78767)), Value(52.0), 1) && (std::fabs(({ Value t116606 = ({ const Value t116602 = get(K_52244, NM(62), SITE(78768)); ({ const Value t116603[] = {Value((num(get(y_52249, NM(76), SITE(78769))) - 8.0)), get(y_52249, NM(74), SITE(78770))}; invoke(t116602, NM(6), SITE(78771), t116603, uint32_t(2)); }); }); (num(t116606) - num(({ const Value t116604 = get(K_52244, NM(62), SITE(78772)); ({ const Value t116605[] = {add(get(y_52249, NM(76), SITE(78773)), Value(8.0)), get(y_52249, NM(74), SITE(78774))}; invoke(t116604, NM(6), SITE(78775), t116605, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t116607 = out7_52245; ({ const Value t116608[] = {made(SHAPE(345), {get(y_52249, NM(74), SITE(78776)), Value(function(w8279, "draw", 0, {K_52244, y_52249, x_52250, Value(m3_52251), self}, 2))})}; invoke(t116607, NM(5), SITE(78777), t116608, uint32_t(1)); }); });
}
} }
return out7_52245;
}
// lamps 47254
Value w8303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52351 = c[0]; Value o_52352 = c[1]; Value z_52353 = c[2]; 
const Value t117087 = K_52351; needObject(t117087); Value c2_52354 = get(t117087, NM(99), SITE(79108)); Value here3_52355 = get(t117087, NM(91), SITE(79109)); Value time_52356 = get(t117087, NM(94), SITE(79110)); Value css11_52357 = get(t117087, NM(188), SITE(79111)); double m3_52358 = ({ Value t117088 = get(K_52351, NM(154), SITE(79112)); (num(t117088) / num(add(z_52353, get(K_52351, NM(249), SITE(79113))))); }); Value x_52359 = ({ const Value t117089 = K_52351; ({ const Value t117090[] = {get(o_52352, NM(81), SITE(79114)), z_52353}; invoke(t117089, NM(260), SITE(79115), t117090, uint32_t(2)); }); }); double W6_52360 = (num(({ const Value t117091 = get(o_52352, NM(11), SITE(79116)); truthy(t117091) ? t117091 : Value(4.0); })) * m3_52358);
if ((less(x_52359, Value((num(get(get(K_52351, NM(204), SITE(79117)), NM(0), SITE(79118))) - W6_52360)), 0) || less(x_52359, add(get(K_52351, NM(264), SITE(79119)), Value(W6_52360)), 1))) {
return undefined;
}
Value H5_52361 = get(get(self, NM(32), SITE(79120)), NM(338), SITE(79121)); Value y_52362 = ({ const Value t117092 = K_52351; ({ const Value t117093[] = {({ const Value t117094[] = {get(o_52352, NM(81), SITE(79122))}; call(H5_52361, undefined, t117094, uint32_t(1)); }), z_52353}; invoke(t117092, NM(261), SITE(79123), t117093, uint32_t(2)); }); }); Value g_52363 = ({ const Value t117095 = get(self, NM(141), SITE(79124)); ({ const Value t117096[] = {o_52352}; invoke(t117095, NM(228), SITE(79125), t117096, uint32_t(1)); }); });
if (!truthy(g_52363)) {
return undefined;
}
(void)({ const Value t117097 = c2_52354; invoke(t117097, NM(54), SITE(79126), nullptr, uint32_t(0)); });
(void)({ const Value t117098 = c2_52354; ({ const Value t117099[] = {x_52359, y_52362}; invoke(t117098, NM(153), SITE(79127), t117099, uint32_t(2)); }); });
(void)({ const Value t117100 = c2_52354; ({ const Value t117101[] = {Value((-std::atan((({ Value t117104 = ({ const Value t117102[] = {add(get(o_52352, NM(81), SITE(79128)), Value(1.0))}; call(H5_52361, undefined, t117102, uint32_t(1)); }); (num(t117104) - num(({ const Value t117103[] = {Value((num(get(o_52352, NM(81), SITE(79129))) - 1.0))}; call(H5_52361, undefined, t117103, uint32_t(1)); }))); }) / 2.0))))}; invoke(t117100, NM(526), SITE(79130), t117101, uint32_t(1)); }); });
(void)({ const Value t117105 = c2_52354; ({ const Value t117106[] = {get(o_52352, NM(85), SITE(79131)), Value(1.0)}; invoke(t117105, NM(128), SITE(79132), t117106, uint32_t(2)); }); });
Value id_52364 = ({ const Value t117107 = get(o_52352, NM(1), SITE(79133)); !t117107.none() ? t117107 : Value(double(i32((num(get(o_52352, NM(11), SITE(79134))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_52363, NM(32), SITE(79135)))) {
(void)({ const Value t117108 = self; ({ const Value t117109[] = {K_52351, get(g_52363, NM(32), SITE(79136)), Value(m3_52358), Value((0.5 + (0.5 * std::sin(({ Value t117112 = ({ const Value t117110 = self; ({ const Value t117111[] = {here3_52355, id_52364}; invoke(t117110, NM(788), SITE(79137), t117111, uint32_t(2)); }); }); (num(t117112) * G.TAU26_1287); }))))), Value(({ Value t117117 = ({ const Value t117113[] = {get(here3_52355, NM(69), SITE(79138)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t117113, uint32_t(3)); }); Jmax(num(t117117), ({ Value t117116 = ({ const Value t117114[] = {get(here3_52355, NM(463), SITE(79139)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t117114, uint32_t(3)); }); (num(t117116) * num(({ const Value t117115[] = {get(o_52352, NM(141), SITE(79140)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t117115, uint32_t(3)); }))); })); }))}; invoke(t117108, NM(2723), SITE(79141), t117109, uint32_t(5)); }); });
}
if ((less(get(here3_52355, NM(157), SITE(79142)), Value(420.0), 0) && less(({ const Value t117118[] = {id_52364, Value(71.0)}; call(G.hash_29, undefined, t117118, uint32_t(2)); }), Value(0.85), 0))) {
{
double near11_52365 = (1.0 - num(({ const Value t117119[] = {get(here3_52355, NM(157), SITE(79143)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t117119, uint32_t(3)); }))); double r_52366 = Jmax(2.2, (0.16 * m3_52358));
if (truthy(get(g_52363, NM(97), SITE(79144)))) {
{
(void)({ const Value t117120 = get(self, NM(141), SITE(79145)); ({ const Value t117121[] = {c2_52354, Value((num(element(get(g_52363, NM(97), SITE(79146)), 0.0)) * m3_52358)), Value(((-num(element(get(g_52363, NM(97), SITE(79147)), 1.0))) * m3_52358)), Value(((1.5 * m3_52358) * (0.5 + (0.5 * near11_52365)))), Value(((1.1 * m3_52358) * (0.5 + (0.5 * near11_52365)))), get(K_52351, NM(1295), SITE(79148)), Value((0.8 * near11_52365))}; invoke(t117120, NM(59), SITE(79149), t117121, uint32_t(7)); }); });
(void)({ const Value t117124 = ({ const Value t117122[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t117123[] = {Value(near11_52365), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117123, uint32_t(3)); })}; call(css11_52357, undefined, t117122, uint32_t(2)); }); set(c2_52354, NM(49), t117124, SITE(79150)); t117124; });
(void)({ const Value t117125 = c2_52354; ({ const Value t117126[] = {Value(((num(element(get(g_52363, NM(97), SITE(79151)), 0.0)) * m3_52358) - (r_52366 * 0.3))), Value((((-num(element(get(g_52363, NM(97), SITE(79152)), 1.0))) * m3_52358) - (r_52366 * 0.4))), Value((r_52366 * 0.8)), Value((r_52366 * 0.8))}; invoke(t117125, NM(235), SITE(79153), t117126, uint32_t(4)); }); });
}
}
if (truthy(get(g_52363, NM(154), SITE(79154)))) {
{
(void)({ const Value t117127 = get(self, NM(141), SITE(79155)); ({ const Value t117128[] = {c2_52354, Value((num(add(element(get(g_52363, NM(154), SITE(79156)), 0.0), Value(0.9))) * m3_52358)), Value(((-0.32) * m3_52358)), Value((2.2 * m3_52358)), Value((0.5 * m3_52358)), get(K_52351, NM(1293), SITE(79157)), Value((0.34 * near11_52365))}; invoke(t117127, NM(59), SITE(79158), t117128, uint32_t(7)); }); });
(void)({ const Value t117131 = ({ const Value t117129[] = {get(K_52351, NM(1293), SITE(79159)), Value((0.95 * num(({ const Value t117130[] = {Value(near11_52365), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117130, uint32_t(3)); }))))}; call(css11_52357, undefined, t117129, uint32_t(2)); }); set(c2_52354, NM(49), t117131, SITE(79160)); t117131; });
(void)({ const Value t117132 = c2_52354; ({ const Value t117133[] = {Value(((num(element(get(g_52363, NM(154), SITE(79161)), 0.0)) * m3_52358) - 1.6)), Value(((-0.38) * m3_52358)), Value(2.2), Value(1.8)}; invoke(t117132, NM(235), SITE(79162), t117133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t117134 = c2_52354; invoke(t117134, NM(61), SITE(79163), nullptr, uint32_t(0)); });
return undefined;
}
// side7 47414
Value f8320(double d_52476, double k_52477, Value hs_52462, double m3_52449, Value K_52439, Value q2_52440, Value time_52446, Value z_52448, double slim2_52455, double H5_52451, double tip2_52454, Value G14_52450) { if (missing(k_52477)) k_52477 = 1.0; 
return ({ const Value t117440 = hs_52462; ({ const Value t117441[] = {Value(function(w8321, "", 1, {Value(d_52476), Value(k_52477), Value(m3_52449), K_52439, q2_52440, time_52446, z_52448, Value(slim2_52455), Value(H5_52451), Value(tip2_52454), G14_52450}, 2))}; invoke(t117440, NM(41), SITE(79424), t117441, uint32_t(1)); }); });
}
// function 47463
Value w8325(const Call& c) { (void)c;   const Value c2_52441 = c.fn->held_()[0];  Value p_52513 = c[0]; Value i_52514 = c[1]; 
return ({ const Value t117504 = c2_52441; const Value t117505 = element(t117504, (truthy(i_52514) ? TX(87) : TX(88))); ({ const Value t117506[] = {element(p_52513, 0.0), element(p_52513, 1.0)}; call(t117505, t117504, t117506, uint32_t(2)); }); });
}
// cut 47508
Value w8328(const Call& c) { (void)c;     Value dx_52534 = c[0]; Value dy_52535 = c[1]; Value max13_52536 = c[2]; 
return Value(Jmin(1.0, (num(max13_52536) / ({ const double t117507 = Jhypot(num(dx_52534), num(dy_52535)); truthy(t117507) ? t117507 : 1.0; }))));
}
// function 47831
Value w8354(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52742 = c[0]; 
return add(element(get(R3_52690, NM(1354), SITE(79899)), i_52742), Value(0.1));
}
// squeeze 48978
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value d_53521 = c[0]; 
(void)(d_53521 = Value(({ Value t119234 = d_53521; (num(t119234) - ({ double t119233 = G.TAU28_1314; (t119233 * Jround(({ Value t119232 = d_53521; (num(t119232) / G.TAU28_1314); }))); })); })));
double a2_53522 = ({ double t119235 = std::fabs(num(d_53521)); (t119235 / G.RAD6_1315); });
return Value(({ double t119238 = (({ double t119236 = Jsign(num(d_53521)); (t119236 * G.RAD6_1315); }) * a2_53522); (t119238 * (0.27 + (0.73 * num(({ const Value t119237[] = {Value(a2_53522), Value(88.0), Value(180.0)}; call(G.ease_28, undefined, t119237, uint32_t(3)); }))))); }));
}
// swing 48983
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_53523 = c[0]; Value view10_53524 = c[1]; 
return ({ Obj* t119239 = object(4); copyInto(t119239, sky2_53523); t119239->put(NM(222), ({ Obj* t119240 = object(3); copyInto(t119240, get(sky2_53523, NM(222), SITE(80800))); t119240->put(NM(1585), get(get(sky2_53523, NM(222), SITE(80801)), NM(293), SITE(80802))); t119240->put(NM(293), add(view10_53524, ({ const Value t119241[] = {Value((num(get(get(sky2_53523, NM(222), SITE(80803)), NM(293), SITE(80804))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119241, uint32_t(1)); }))); Value{t119240}; })); t119239->put(NM(291), ({ Obj* t119242 = object(2); copyInto(t119242, get(sky2_53523, NM(291), SITE(80805))); t119242->put(NM(293), add(view10_53524, ({ const Value t119243[] = {Value((num(get(get(sky2_53523, NM(291), SITE(80806)), NM(293), SITE(80807))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119243, uint32_t(1)); }))); Value{t119242}; })); t119239->put(NM(488), ({ Value t119245; t119245 = ({ const Value t119246 = get(sky2_53523, NM(488), SITE(80808)); if (t119246.none()) goto L119244; ({ const Value t119247[] = {Value(function(w8428, "", 1, {view10_53524}, 2))}; invoke(t119246, NM(41), SITE(80809), t119247, uint32_t(1)); }); }); L119244: t119245; })); Value{t119239}; });
}
// casa 53859
Value w8515(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54016 = c[0]; Value a2_54017 = c[1]; Value b_54018 = c[2]; Value w_54019 = c[3]; Value f3_54020 = c[4]; Value s2_54021 = c[5]; Value t120226 = c[6]; if (t120226.undef()) t120226 = Value(object()); Value o_54022 = t120226; 
double h4_54023 = ((num(f3_54020) * 3.0) + 0.8); Value q2_54024 = ({ Value t120228 = G.SKIN3_1443; element(t120228, double(i32((num(({ const Value t120227[] = {s2_54021, Value(1.0)}; call(G.hash_29, undefined, t120227, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t120229 = P14_54016; ({ const Value t120230[] = {a2_54017, b_54018, w_54019, Value(h4_54023), q2_54024}; invoke(t120229, NM(204), SITE(81476), t120230, uint32_t(5)); }); });
(void)({ const Value t120231 = P14_54016; ({ const Value t120232[] = {listed({listed({Value((num(a2_54017) - 0.6)), Value((num(add(b_54018, Value(h4_54023))) - 0.1))}), listed({add(a2_54017, Value(1.6)), add(add(b_54018, Value(h4_54023)), Value(1.7))}), listed({Value((num(add(a2_54017, w_54019)) - 1.6)), add(add(b_54018, Value(h4_54023)), Value(1.7))}), listed({add(add(a2_54017, w_54019), Value(0.6)), Value((num(add(b_54018, Value(h4_54023))) - 0.1))})}), ({ const Value t120233 = P14_54016; ({ const Value t120234[] = {G.TERRA_1444}; invoke(t120233, NM(209), SITE(81477), t120234, uint32_t(1)); }); })}; invoke(t120231, NM(203), SITE(81478), t120232, uint32_t(2)); }); });
double n3_54025 = Jmax(2.0, Jround((num(w_54019) / 3.0))); double d_54026 = (num(w_54019) / n3_54025);
if (less(get(P14_54016, NM(191), SITE(81479)), Value(1.6), 1)) {
{
Value sh2_54027 = ({ Value t120236 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t120236, double(i32((num(({ const Value t120235[] = {s2_54021, Value(2.0)}; call(G.hash_29, undefined, t120235, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_54028 = 0.0;
for (; (e_54028 < n3_54025); (e_54028 = (e_54028 + 1.0))) {
{ double g_54029 = 0.0;
for (; less(Value(g_54029), f3_54020, 0); (g_54029 = (g_54029 + 1.0))) {
(void)({ const Value t120239 = P14_54016; ({ const Value t120240[] = {Value((num(add(a2_54017, Value((d_54026 * (e_54028 + 0.5))))) - 1.0)), add(add(b_54018, Value((g_54029 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh2_54027, Value(false)}; invoke(t120239, NM(204), SITE(81480), t120240, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t120241 = P14_54016; ({ const Value t120242[] = {Value((num(add(a2_54017, Value((d_54026 * 0.5)))) - 0.5)), add(b_54018, Value(1.0)), Value(n3_54025), f3_54020, Value(d_54026), Value(3.0), Value(1.0), Value(1.6), s2_54021}; invoke(t120241, NM(214), SITE(81481), t120242, uint32_t(9)); }); });
if (truthy(get(o_54022, NM(146), SITE(81482)))) {
{ double e_54030 = 0.0;
for (; (e_54030 < n3_54025); (e_54030 = (e_54030 + 1.0))) {
{
Value x_54031 = add(a2_54017, Value((d_54026 * (e_54030 + 0.5))));
(void)({ const Value t120244 = P14_54016; ({ const Value t120245[] = {listed({listed({Value((num(x_54031) - 0.9)), b_54018}), listed({Value((num(x_54031) - 0.9)), add(b_54018, Value(1.8))}), listed({x_54031, add(b_54018, Value(2.6))}), listed({add(x_54031, Value(0.9)), add(b_54018, Value(1.8))}), listed({add(x_54031, Value(0.9)), b_54018})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t120244, NM(203), SITE(81483), t120245, uint32_t(3)); }); });
}
} }
}
return Value(h4_54023);
}
// mat5 54655
Value f8573(Value q2_54518, Value a2_54519, Value css11_54513, Value mixc12_54514, Value K_54511, Value z_54512, Value L2_54515, double dark4_54516) { if (missing(a2_54519)) a2_54519 = Value(1.0); 
return ({ const Value t121688[] = {({ const Value t121689[] = {({ const Value t121690 = K_54511; ({ const Value t121691[] = {z_54512, ({ const Value t121692 = L2_54515; ({ const Value t121693[] = {q2_54518}; invoke(t121692, NM(229), SITE(82354), t121693, uint32_t(1)); }); })}; invoke(t121690, NM(248), SITE(82355), t121691, uint32_t(2)); }); }), get(L2_54515, NM(62), SITE(82356)), Value(dark4_54516)}; call(mixc12_54514, undefined, t121689, uint32_t(3)); }), a2_54519}; call(css11_54513, undefined, t121688, uint32_t(2)); });
}
Value w8573(const Call& c) { (void)c; const Value css11_54513 = c.fn->held_()[0]; const Value mixc12_54514 = c.fn->held_()[1]; const Value K_54511 = c.fn->held_()[2]; const Value z_54512 = c.fn->held_()[3]; const Value L2_54515 = c.fn->held_()[4]; const double dark4_54516 = num(c.fn->held_()[5]); return Value(f8573(c[0], c[1], css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, dark4_54516)); }
// r 54724
Value w8595(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54584 = c.fn->held_()[0]; const Value e_54610 = c.fn->held_()[1];  Value n3_54616 = c[0]; 
return ({ const Value t121900[] = {get(i_54584, NM(72), SITE(82498)), e_54610, n3_54616}; call(G.hash_29, undefined, t121900, uint32_t(3)); });
}
// w 54753
Value w8599(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54623 = c.fn->held_()[0];  Value z_54625 = c[0]; 
return Value(({ double t121907 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_54625) / 90.0)), sd_54623))))); (t121907 - (10.0 * num(({ const Value t121906[] = {Value(((num(z_54625) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t121906, uint32_t(1)); })))); }));
}
// species 55430
Value w8684(const Call& c) { (void)c;     Value r_54986 = c[0]; 
return (less(r_54986, Value(0.5), 0) ? listed({TX(70), Value(8.0), Value(16.0)}) : (less(r_54986, Value(0.74), 0) ? listed({TX(6575), Value(11.0), Value(19.0)}) : (less(r_54986, Value(0.84), 0) ? listed({TX(91), Value(10.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// watertrough 55845
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value K_55127 = c[0]; Value q2_55128 = c[1]; Value T4_55129 = c[2]; 
Value P14_55130 = f89(K_55127, T4_55129, undefined); double t_55131 = (num(get(K_55127, NM(94), SITE(83175))) * 1.6);
Value l_55132 = Value(array());
{ double e_55133 = 0.0;
for (; (e_55133 < 8.0); (e_55133 = (e_55133 + 1.0))) {
(void)({ const Value t122986 = l_55132; ({ const Value t122987[] = {listed({listed({Value(((-10.0) + (e_55133 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_55133 * 2.8))), Value((1.5 - (e_55133 * 0.09)))})})}; invoke(t122986, NM(5), SITE(83176), t122987, uint32_t(1)); }); });
} }
(void)({ const Value t122988 = P14_55130; ({ const Value t122989[] = {l_55132, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t122988, NM(205), SITE(83177), t122989, uint32_t(3)); }); });
(void)({ const Value t122990 = P14_55130; ({ const Value t122991[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t122990, NM(203), SITE(83178), t122991, uint32_t(2)); }); });
if (less(get(get(K_55127, NM(91), SITE(83179)), NM(70), SITE(83180)), Value(1.0), 1)) {
{
(void)({ const Value t122992 = P14_55130; ({ const Value t122993[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t122994 = K_55127; ({ const Value t122995[] = {({ const Value t122996 = K_55127; ({ const Value t122997[] = {get(get(K_55127, NM(190), SITE(83181)), NM(238), SITE(83182)), G.WHITE2_261, Value(0.5)}; invoke(t122996, NM(189), SITE(83183), t122997, uint32_t(3)); }); }), Value(0.85)}; invoke(t122994, NM(188), SITE(83184), t122995, uint32_t(2)); }); }), Value(1.3)}; invoke(t122992, NM(205), SITE(83185), t122993, uint32_t(3)); }); });
(void)({ const Value t122998 = P14_55130; ({ const Value t122999[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t123000 = K_55127; ({ const Value t123001[] = {({ const Value t123002 = K_55127; ({ const Value t123003[] = {get(get(K_55127, NM(190), SITE(83186)), NM(238), SITE(83187)), G.WHITE2_261, Value(0.5)}; invoke(t123002, NM(189), SITE(83188), t123003, uint32_t(3)); }); }), Value(0.85)}; invoke(t123000, NM(188), SITE(83189), t123001, uint32_t(2)); }); }), Value(1.4)}; invoke(t122998, NM(205), SITE(83190), t122999, uint32_t(3)); }); });
}
}
(void)({ const Value t123004 = P14_55130; ({ const Value t123005[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t123004, NM(207), SITE(83191), t123005, uint32_t(4)); }); });
(void)({ const Value t123006 = P14_55130; ({ const Value t123007[] = {({ const Value t123008 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t123009[] = {Value(function(w8722, "", 1, {Value(t_55131)}, 2))}; invoke(t123008, NM(41), SITE(83192), t123009, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t123006, NM(205), SITE(83193), t123007, uint32_t(3)); }); });
if (truthy(({ const Value t123010[] = {K_55127}; call(G.out3_1533, undefined, t123010, uint32_t(1)); }))) {
(void)({ const Value t123011 = K_55127; ({ const Value t123012[] = {({ Obj* t123013 = object(2); copyInto(t123013, q2_55128); t123013->put(NM(81), Value((num(get(q2_55128, NM(81), SITE(83194))) - 4.0))); Value{t123013}; }), Value(14.0), Value(1.1), ({ Obj* t123014 = object(2); copyInto(t123014, ({ const Value t123015 = K_55127; ({ const Value t123016[] = {get(q2_55128, NM(78), SITE(83195))}; invoke(t123015, NM(323), SITE(83196), t123016, uint32_t(1)); }); })); t123014->put(NM(10), TX(60)); Value{t123014}; })}; invoke(t123011, NM(1444), SITE(83197), t123012, uint32_t(4)); }); });
}
return undefined;
}
// prickly 56704
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55519 = c[0]; 
Value m3_55520 = Value(array());
for (Walk t123800(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t123800.next();) { Value d_55533 = t123800.now();
(void)({ double t123802 = (num(d_55533) * 0.22); double t123803 = (num(d_55533) * 0.5); double t123804 = (0.22 + (0.06 * num(({ const Value t123801[] = {s2_55519, add(d_55533, Value(5.0))}; call(G.hash_29, undefined, t123801, uint32_t(2)); })))); f8812(t123802, 0.0, t123803, t123804, (truthy(d_55533) ? 1.0 : 2.0), m3_55520, s2_55519); });
}
return ({ const Value t123805[] = {({ const Value t123806[] = {m3_55520}; call(G.many_1575, undefined, t123806, uint32_t(1)); }), Value(0.62)}; call(G.low3_1576, undefined, t123805, uint32_t(2)); });
}
// function 58342
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56300 = c[0]; Value i_56301 = c[1]; 
return ({ const Value t126245[] = {q2_56300, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_56301), Value(0.6)}; call(G.mix_26, undefined, t126245, uint32_t(3)); });
}
// edge3 59718
Value w9050(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56636 = c[0]; Value X_56637 = c[1]; 
Value q2_56638 = ({ Value t126678 = ({ const Value t126676[] = {sd_56636, Value(1961.0), Value((num(X_56637) / 760.0))}; call(G.noise_30, undefined, t126676, uint32_t(3)); }); add(t126678, Value((0.35 * num(({ const Value t126677[] = {sd_56636, Value(1962.0), Value((num(X_56637) / 190.0))}; call(G.noise_30, undefined, t126677, uint32_t(3)); }))))); });
return Value((less(q2_56638, Value((-0.34)), 1) ? 56.0 : ({ double t126681 = (56.0 + (290.0 * num(({ const Value t126679[] = {Value(((-0.34) - num(q2_56638))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t126679, uint32_t(3)); })))); (t126681 + (14.0 * num(({ const Value t126680[] = {sd_56636, Value(1963.0), Value((num(X_56637) / 60.0))}; call(G.noise_30, undefined, t126680, uint32_t(3)); })))); })));
}
// slotgate 60495
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value K_56989 = c[0]; Value i_56990 = c[1]; Value T4_56991 = c[2]; 
Value P14_56992 = ({ const Value t127407[] = {K_56989, T4_56991, made(SHAPE(171), {Value((less(({ const Value t127408 = T4_56991; ({ const Value t127409[] = {Value(1.0)}; invoke(t127408, NM(97), SITE(85857), t127409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127407, uint32_t(3)); }); Value s2_56993 = get(i_56990, NM(72), SITE(85858)); Value top2_56994 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_56995 = 0.0;
for (; (e_56995 <= 26.0); (e_56995 = (e_56995 + 1.0))) {
{
double u_56996 = (e_56995 / 26.0);
(void)({ const Value t127411 = top2_56994; ({ const Value t127412[] = {listed({Value(((-62.0) + (124.0 * u_56996))), Value(({ double t127419 = ({ double t127417 = ({ double t127415 = ({ double t127413 = (11.0 + (3.0 * std::sin(num(add(Value((u_56996 * 7.0)), s2_56993))))); (t127413 + (2.4 * std::sin(((u_56996 * 17.0) + (num(s2_56993) * 2.0))))); }); (t127415 * num(({ const Value t127414[] = {Value(u_56996), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t127414, uint32_t(3)); }))); }); (t127417 * (1.0 - num(({ const Value t127416[] = {Value(u_56996), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t127416, uint32_t(3)); })))); }); (t127419 + (1.1 * num(({ const Value t127418[] = {s2_56993, Value(e_56995)}; call(G.hash_29, undefined, t127418, uint32_t(2)); })))); }))})}; invoke(t127411, NM(5), SITE(85859), t127412, uint32_t(1)); }); });
}
} }
(void)({ const Value t127420 = top2_56994; ({ const Value t127421[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t127420, NM(5), SITE(85860), t127421, uint32_t(1)); }); });
(void)({ const Value t127422[] = {K_56989, P14_56992, top2_56994, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1729, undefined, t127422, uint32_t(6)); });
(void)({ const Value t127423 = get(K_56989, NM(99), SITE(85861)); invoke(t127423, NM(54), SITE(85862), nullptr, uint32_t(0)); });
(void)({ const Value t127424 = P14_56992; ({ const Value t127425[] = {({ const Value t127426 = top2_56994; ({ const Value t127427[] = {Value(function(w9116, "", 1, {}, 2))}; invoke(t127426, NM(41), SITE(85863), t127427, uint32_t(1)); }); })}; invoke(t127424, NM(202), SITE(85864), t127425, uint32_t(1)); }); });
(void)({ const Value t127428 = get(K_56989, NM(99), SITE(85865)); invoke(t127428, NM(254), SITE(85866), nullptr, uint32_t(0)); });
(void)({ const Value t127429 = P14_56992; ({ const Value t127430[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t127429, NM(203), SITE(85867), t127430, uint32_t(3)); }); });
(void)({ const Value t127431 = P14_56992; ({ const Value t127432[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t127433 = K_56989; ({ const Value t127434[] = {({ const Value t127435 = get(K_56989, NM(190), SITE(85868)); ({ const Value t127436[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t127435, NM(229), SITE(85869), t127436, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_56989, NM(190), SITE(85870)), NM(223), SITE(85871))))))}; invoke(t127433, NM(188), SITE(85872), t127434, uint32_t(2)); }); }), Value(false)}; invoke(t127431, NM(203), SITE(85873), t127432, uint32_t(3)); }); });
(void)({ const Value t127437 = get(K_56989, NM(99), SITE(85874)); invoke(t127437, NM(61), SITE(85875), nullptr, uint32_t(0)); });
(void)({ const Value t127438[] = {K_56989, i_56990, Value((num(get(i_56990, NM(74), SITE(85876))) - 1.0)), listed({listed({Value((-17.0)), TX(1267), TX(6730)}), listed({Value((-24.0)), TX(1267), TX(6730)}), listed({Value(16.0), TX(6048), TX(6972)})})}; call(G.cars2_1724, undefined, t127438, uint32_t(4)); });
(void)({ const Value t127439[] = {K_56989, i_56990, Value((num(get(i_56990, NM(74), SITE(85877))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1491), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(175), {Value(1.0), TX(60)})}), listed({Value(2.6), made(SHAPE(1490), {TX(940), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1492), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1723, undefined, t127439, uint32_t(4)); });
(void)({ const Value t127440 = P14_56992; ({ const Value t127441[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t127440, NM(204), SITE(85878), t127441, uint32_t(5)); }); });
(void)({ const Value t127442 = P14_56992; ({ const Value t127443[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t127442, NM(204), SITE(85879), t127443, uint32_t(5)); }); });
(void)({ const Value t127444 = P14_56992; ({ const Value t127445[] = {TX(6973), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t127444, NM(60), SITE(85880), t127445, uint32_t(4)); }); });
return undefined;
}
// houseboats 60843
Value w9143(const Call& c) { Globals& G = *now_; (void)c;     Value K_57181 = c[0]; Value i_57182 = c[1]; Value T4_57183 = c[2]; 
Value o_57184 = ({ const Value t128015[] = {K_57181, i_57182, T4_57183, Value(0.8), Value(400.0)}; call(G.afloat2_1449, undefined, t128015, uint32_t(5)); });
if (!truthy(o_57184)) {
return undefined;
}
Value P14_57185 = ({ const Value t128016[] = {K_57181, get(o_57184, NM(798), SITE(86248)), made(SHAPE(1437), {get(o_57184, NM(85), SITE(86249)), Value(Jmax(1.0, (2.1 / num(get(o_57184, NM(191), SITE(86250))))))})}; call(G.kit3_1717, undefined, t128016, uint32_t(3)); }); Value q2_57186 = ({ Value t128017 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t128017, Jmod(num(get(i_57182, NM(72), SITE(86251))), 3.0)); });
(void)({ const Value t128018 = P14_57185; ({ const Value t128019[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t128018, NM(203), SITE(86252), t128019, uint32_t(2)); }); });
(void)({ const Value t128020 = P14_57185; ({ const Value t128021[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t128020, NM(204), SITE(86253), t128021, uint32_t(5)); }); });
(void)({ const Value t128022 = P14_57185; ({ const Value t128023[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_57182, NM(72), SITE(86254)), made(SHAPE(413), {Value(0.9)})}; invoke(t128022, NM(214), SITE(86255), t128023, uint32_t(10)); }); });
(void)({ const Value t128024 = P14_57185; ({ const Value t128025[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_57186}; invoke(t128024, NM(204), SITE(86256), t128025, uint32_t(5)); }); });
(void)({ const Value t128026 = P14_57185; ({ const Value t128027[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_57185, NM(196), SITE(86257)), Value(0.9)}; invoke(t128026, NM(205), SITE(86258), t128027, uint32_t(3)); }); });
(void)({ const Value t128028 = P14_57185; ({ const Value t128029[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_57186}; invoke(t128028, NM(203), SITE(86259), t128029, uint32_t(2)); }); });
(void)({ const Value t128030 = P14_57185; ({ const Value t128031[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_57185, NM(191), SITE(86260))))))}; invoke(t128030, NM(205), SITE(86261), t128031, uint32_t(3)); }); });
if (truthy(({ const Value t128032[] = {K_57181}; call(G.day6_1718, undefined, t128032, uint32_t(1)); }))) {
{ double e_57187 = 0.0;
for (; (e_57187 < 3.0); (e_57187 = (e_57187 + 1.0))) {
(void)({ const Value t128034 = P14_57185; ({ const Value t128035[] = {listed({listed({listed({Value(((-7.0) + (e_57187 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_57187 * 4.0))), Value(5.4)})})}), ({ Value t128036 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t128036, e_57187); }), Value(Jmax(1.6, (0.4 * num(get(P14_57185, NM(191), SITE(86262))))))}; invoke(t128034, NM(205), SITE(86263), t128035, uint32_t(3)); }); });
} }
}
(void)({ const Value t128037 = P14_57185; ({ const Value t128038[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_57185, NM(196), SITE(86264)), Value(0.9)}; invoke(t128037, NM(205), SITE(86265), t128038, uint32_t(3)); }); });
(void)({ const Value t128039[] = {K_57181, P14_57185, Value((-11.0)), Value(14.0)}; call(G.wake3_1450, undefined, t128039, uint32_t(4)); });
(void)({ const Value t128040[] = {K_57181, P14_57185, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_273, undefined, t128040, uint32_t(5)); });
(void)({ const double t128041 = 1.0; set(get(K_57181, NM(99), SITE(86266)), NM(151), Value(t128041), SITE(86267)); t128041; });
return undefined;
}
// y 61343
Value f9189(double a2_57476) { Globals& G = *now_; 
return ((a2_57476 < 0.0) ? ({ const Value t128899[] = {Value(0.0), Value(36.0), ({ const Value t128900[] = {Value(a2_57476), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t128900, uint32_t(3)); })}; call(G.mix_26, undefined, t128899, uint32_t(3)); }) : ({ const Value t128901[] = {Value(38.0), Value(0.0), ({ const Value t128902[] = {Value(a2_57476), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t128902, uint32_t(3)); })}; call(G.mix_26, undefined, t128901, uint32_t(3)); }));
}
// farmhouse 61548
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value K_57609 = c[0]; Value i_57610 = c[1]; Value T4_57611 = c[2]; 
Value P14_57612 = ({ const Value t129265[] = {K_57609, T4_57611, made(SHAPE(171), {Value((less(({ const Value t129266 = T4_57611; ({ const Value t129267[] = {Value(1.0)}; invoke(t129266, NM(97), SITE(86984), t129267, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129265, uint32_t(3)); }); Value W6_57613 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t129268 = P14_57612; ({ const Value t129269[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W6_57613, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t129268, NM(213), SITE(86985), t129269, uint32_t(8)); }); });
(void)({ const Value t129270 = P14_57612; ({ const Value t129271[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W6_57613, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t129270, NM(123), SITE(86986), t129271, uint32_t(8)); }); });
(void)({ const Value t129272 = P14_57612; ({ const Value t129273[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_57610, NM(72), SITE(86987))}; invoke(t129272, NM(214), SITE(86988), t129273, uint32_t(9)); }); });
(void)({ const Value t129274 = P14_57612; ({ const Value t129275[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57610, NM(72), SITE(86989)), Value(1.0))}; invoke(t129274, NM(214), SITE(86990), t129275, uint32_t(9)); }); });
(void)({ const Value t129276 = P14_57612; ({ const Value t129277[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57610, NM(72), SITE(86991)), Value(2.0))}; invoke(t129276, NM(214), SITE(86992), t129277, uint32_t(9)); }); });
(void)({ const Value t129278 = P14_57612; ({ const Value t129279[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t129278, NM(203), SITE(86993), t129279, uint32_t(2)); }); });
(void)({ const Value t129280 = P14_57612; ({ const Value t129281[] = {({ const Value t129282 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t129283[] = {Value(function(w9211, "", 1, {}, 2))}; invoke(t129282, NM(41), SITE(86994), t129283, uint32_t(1)); }); }), W6_57613, Value(1.4)}; invoke(t129280, NM(205), SITE(86995), t129281, uint32_t(3)); }); });
(void)({ const Value t129284 = P14_57612; ({ const Value t129285[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t129284, NM(213), SITE(86996), t129285, uint32_t(8)); }); });
(void)({ const Value t129286 = P14_57612; ({ const Value t129287[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t129286, NM(204), SITE(86997), t129287, uint32_t(5)); }); });
(void)({ const Value t129288 = P14_57612; ({ const Value t129289[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W6_57613, Value(1.2)}; invoke(t129288, NM(205), SITE(86998), t129289, uint32_t(3)); }); });
(void)({ const Value t129290 = P14_57612; ({ const Value t129291[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t129290, NM(204), SITE(86999), t129291, uint32_t(5)); }); });
Value l_57614 = Value(array());
(void)({ const Value t129292 = P14_57612; ({ const Value t129293[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t129292, NM(205), SITE(87000), t129293, uint32_t(3)); }); });
Value w_57615 = ({ const Value t129294 = K_57609; ({ const Value t129295[] = {TX(7010), Value((0.6 + (num(({ const Value t129296 = get(get(K_57609, NM(91), SITE(87001)), NM(285), SITE(87002)); truthy(t129296) ? t129296 : Value(3.0); })) * 0.3)))}; invoke(t129294, NM(335), SITE(87003), t129295, uint32_t(2)); }); });
{ double e_57617 = 0.0;
for (; (e_57617 < 10.0); (e_57617 = (e_57617 + 1.0))) {
(void)({ const Value t129298 = l_57614; ({ const Value t129299[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_57615, Value((({ double t129300 = e_57617; (t129300 * G.TAU6_260); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_57615, Value((({ double t129301 = e_57617; (t129301 * G.TAU6_260); }) / 10.0))))))))})})}; invoke(t129298, NM(5), SITE(87004), t129299, uint32_t(1)); }); });
} }
(void)({ const Value t129302 = P14_57612; ({ const Value t129303[] = {l_57614, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t129302, NM(205), SITE(87005), t129303, uint32_t(3)); }); });
(void)({ const Value t129304 = P14_57612; ({ const Value t129305[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t129304, NM(203), SITE(87006), t129305, uint32_t(2)); }); });
for (Walk t129306(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t129306.next();) { const Value t129307 = listOf(t129306.now()); Value a2_57618 = element(t129307, 0.0); Value h4_57619 = element(t129307, 1.0);
(void)({ const Value t129308 = P14_57612; ({ const Value t129309[] = {a2_57618, Value((-0.4)), h4_57619, TX(70), Value(double(i32(num(a2_57618)) & i32(7.0)))}; invoke(t129308, NM(221), SITE(87007), t129309, uint32_t(5)); }); });
}
(void)({ const Value t129310[] = {K_57609, i_57610, Value((num(get(i_57610, NM(74), SITE(87008))) - 1.0)), listed({listed({Value(4.0), TX(1267), ({ Value t129311 = G.PAINT_1727; element(t129311, Jmod(num(get(i_57610, NM(72), SITE(87009))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129310, uint32_t(4)); });
if (truthy(({ const Value t129312[] = {K_57609}; call(G.day6_1718, undefined, t129312, uint32_t(1)); }))) {
{
(void)({ const Value t129313 = K_57609; ({ const Value t129314[] = {TX(495), Value((num(get(i_57610, NM(81), SITE(87010))) - 3.0)), Value((num(get(i_57610, NM(74), SITE(87011))) - 1.0)), made(SHAPE(1498), {Value((-1.0)), TX(7011), Value((num(get(K_57609, NM(94), SITE(87012))) * 7.0))})}; invoke(t129313, NM(914), SITE(87013), t129314, uint32_t(4)); }); });
{ double e_57620 = 0.0;
for (; (e_57620 < 5.0); (e_57620 = (e_57620 + 1.0))) {
(void)({ const Value t129316 = P14_57612; ({ const Value t129317[] = {Value((12.6 + (e_57620 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t129318 = (num(get(K_57609, NM(94), SITE(87014))) * 2.0); (t129318 + e_57620); }))))), Value(0.8), Value(0.9), ({ Value t129319 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t129319, Jmod(e_57620, 3.0)); }), Value(false)}; invoke(t129316, NM(204), SITE(87015), t129317, uint32_t(6)); }); });
} }
(void)({ const Value t129320 = P14_57612; ({ const Value t129321[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_57612, NM(196), SITE(87016)), Value(0.8)}; invoke(t129320, NM(205), SITE(87017), t129321, uint32_t(3)); }); });
}
}
return undefined;
}
// guitar 61899
Value w9257(const Call& c) { Globals& G = *now_; (void)c;     Value K_57864 = c[0]; Value q2_57865 = c[1]; Value T4_57866 = c[2]; 
Value P14_57867 = f89(K_57864, T4_57866, undefined);
(void)({ const Value t129861[] = {P14_57867, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_57865, NM(78), SITE(87413))}; call(G.rockOf_1754, undefined, t129861, uint32_t(6)); });
(void)({ const Value t129862[] = {K_57864, q2_57865, Value(0.0), made(SHAPE(1509), {Value(1.0), TX(735), TX(734), Value(1.0), Value(2.0), TX(7024)})}; call(G.doer_1745, undefined, t129862, uint32_t(4)); });
(void)({ const Value t129863[] = {K_57864, q2_57865, Value(2.6), made(SHAPE(2), {TX(847), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129863, uint32_t(5)); });
if (less(get(get(K_57864, NM(190), SITE(87414)), NM(179), SITE(87415)), Value(0.5), 1)) {
(void)({ const Value t129864[] = {K_57864, P14_57867, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1755, undefined, t129864, uint32_t(5)); });
}
return undefined;
}
// function 62483
Value w9323(const Call& c) { (void)c;     const Value t130709 = listOf(c[0]); Value a2_58210 = element(t130709, 0.0); Value b_58211 = element(t130709, 1.0); 
return listed({Value(({ double t130710 = (num(a2_58210) * 0.95); (t130710 - (num(b_58211) * 0.3)); })), Value(({ double t130711 = (4.8 + (num(b_58211) * 0.95)); (t130711 + (num(a2_58210) * 0.3)); }))});
}
// jacaranda 64404
Value w9499(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132915[] = {Value(5.0), Value(function(w9500, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132915, uint32_t(2)); });
}
// gnus 64750
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value K_59352 = c[0]; Value q2_59353 = c[1]; Value T4_59354 = c[2]; 
(void)({ Value t133135 = (less(({ const Value t133132 = T4_59354; ({ const Value t133133[] = {Value(2.0)}; invoke(t133132, NM(97), SITE(89277), t133133, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7170), TX(7170), TX(1329)}) : TX(7170)); f2459(K_59352, q2_59353, T4_59354, t133135, ({ const Value t133134[] = {T4_59354, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1837, undefined, t133134, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// each 64757
Value w9546(const Call& c) { (void)c;   const Value K_59355 = c.fn->held_()[0];  Value j_59363 = c[0]; 
return made(SHAPE(1567), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59355, NM(94), SITE(89288))) * 0.7)), j_59363))))))});
}
// warthogs 64766
Value w9549(const Call& c) { (void)c;     Value K_59370 = c[0]; Value q2_59371 = c[1]; Value T4_59372 = c[2]; 
double t_59373 = Jmod(num(({ double t133158 = (num(get(K_59370, NM(94), SITE(89290))) * 0.06); add(Value(t133158), ({ const Value t133156 = T4_59372; ({ const Value t133157[] = {Value(1.0)}; invoke(t133156, NM(97), SITE(89291), t133157, uint32_t(1)); }); })); })), 1.0);
if ((t_59373 < 0.42)) {
(void)({ Value t133160 = ({ Obj* t133159 = object(2); copyInto(t133159, q2_59371); t133159->put(NM(81), get(q2_59371, NM(81), SITE(89292))); Value{t133159}; }); Value t133161 = made(SHAPE(1569), {Value(function(w9550, "r", 1, {T4_59372}, 2))}); f2461(K_59370, t133160, t133161, TX(854), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1570), {Value(1.0), Value(function(w9551, "each", 1, {}, 2))})); });
} else {
(void)f2459(K_59370, q2_59371, T4_59372, TX(854), Value(3.0), 5.0, made(SHAPE(1571), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// r 64768
Value w9550(const Call& c) { (void)c;   const Value T4_59372 = c.fn->held_()[0];  Value n3_59374 = c[0]; 
return (equal(n3_59374, Value(33.0)) ? Value(0.0) : ({ const Value t133162 = T4_59372; ({ const Value t133163[] = {n3_59374}; invoke(t133162, NM(97), SITE(89293), t133163, uint32_t(1)); }); }));
}
// function 66558
Value w9737(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60377 = c.fn->held_()[0]; const Value g_60376 = c.fn->held_()[1];  Value k_60390 = c[0]; Value j_60391 = c[1]; Value t_60392 = c[2]; 
(void)({ const Value t136239[] = {k_60390, j_60391, t_60392, w_60377}; call(G.bank3_1880, undefined, t136239, uint32_t(4)); });
(void)({ const Value t136240[] = {k_60390, j_60391, t_60392}; call(g_60376, undefined, t136240, uint32_t(3)); });
return undefined;
}
// glow2 67312
Value w9845(const Call& c) { (void)c;     Value K_60722 = c[0]; Value x_60723 = c[1]; Value y_60724 = c[2]; Value r_60725 = c[3]; Value col_60726 = c[4]; Value a2_60727 = c[5]; 
if ((less(a2_60727, Value(0.02), 0) || less(r_60725, Value(1.0), 0))) {
return undefined;
}
const Value t137163 = K_60722; needObject(t137163); Value c2_60728 = get(t137163, NM(99), SITE(91895)); Value g_60729 = ({ const Value t137164 = c2_60728; ({ const Value t137165[] = {x_60723, y_60724, Value(0.0), x_60723, y_60724, r_60725}; invoke(t137164, NM(236), SITE(91896), t137165, uint32_t(6)); }); });
(void)({ const Value t137166 = g_60729; ({ const Value t137167[] = {Value(0.0), ({ const Value t137168 = K_60722; ({ const Value t137169[] = {col_60726, a2_60727}; invoke(t137168, NM(188), SITE(91897), t137169, uint32_t(2)); }); })}; invoke(t137166, NM(226), SITE(91898), t137167, uint32_t(2)); }); });
(void)({ const Value t137170 = g_60729; ({ const Value t137171[] = {Value(0.4), ({ const Value t137172 = K_60722; ({ const Value t137173[] = {col_60726, Value((num(a2_60727) * 0.34))}; invoke(t137172, NM(188), SITE(91899), t137173, uint32_t(2)); }); })}; invoke(t137170, NM(226), SITE(91900), t137171, uint32_t(2)); }); });
(void)({ const Value t137174 = g_60729; ({ const Value t137175[] = {Value(1.0), ({ const Value t137176 = K_60722; ({ const Value t137177[] = {col_60726, Value(0.0)}; invoke(t137176, NM(188), SITE(91901), t137177, uint32_t(2)); }); })}; invoke(t137174, NM(226), SITE(91902), t137175, uint32_t(2)); }); });
(void)({ const Value t137178 = g_60729; set(c2_60728, NM(49), t137178, SITE(91903)); t137178; });
(void)({ const Value t137179 = c2_60728; ({ const Value t137180[] = {Value((num(x_60723) - num(r_60725))), Value((num(y_60724) - num(r_60725))), Value((num(r_60725) * 2.0)), Value((num(r_60725) * 2.0))}; invoke(t137179, NM(235), SITE(91904), t137180, uint32_t(4)); }); });
return undefined;
}
// claymosque 72481
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63298 = c[0]; Value i_63299 = c[1]; Value T4_63300 = c[2]; 
const Value t144397 = T4_63300; needObject(t144397); Value r_63301 = get(t144397, NM(97), SITE(96341)); Value P14_63302 = ({ const Value t144398[] = {K_63298, T4_63300, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t144398, uint32_t(4)); }); Value q2_63303 = element(G.MUD_2041, 3.0); Value col_63304 = ({ const Value t144399 = T4_63300; ({ const Value t144400[] = {q2_63303}; invoke(t144399, NM(197), SITE(96342), t144400, uint32_t(1)); }); }); Value wood4_63305 = ({ const Value t144401 = T4_63300; ({ const Value t144402[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t144401, NM(197), SITE(96343), t144402, uint32_t(1)); }); }); Value l_63306 = Value(array());
(void)({ const Value t144403 = P14_63302; ({ const Value t144404[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t144405 = T4_63300; ({ const Value t144406[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t144405, NM(197), SITE(96344), t144406, uint32_t(1)); }); })}; invoke(t144403, NM(203), SITE(96345), t144404, uint32_t(2)); }); });
double w_63307 = 22.0;
(void)({ const Value t144407 = P14_63302; ({ const Value t144408[] = {Value((-w_63307)), Value(2.2), Value((2.0 * w_63307)), Value(8.0), col_63304}; invoke(t144407, NM(204), SITE(96346), t144408, uint32_t(5)); }); });
{ double e_63308 = 0.0;
for (; (e_63308 < 14.0); (e_63308 = (e_63308 + 1.0))) {
{
double a2_63309 = (((-w_63307) + 0.6) + (e_63308 * 3.3));
(void)({ const Value t144410 = P14_63302; ({ const Value t144411[] = {listed({listed({Value((a2_63309 - 0.7)), Value(2.2)}), listed({Value((a2_63309 - 0.5)), Value(9.0)}), listed({Value((a2_63309 - 0.5)), Value(11.6), Value(a2_63309), Value(12.2)}), listed({Value((a2_63309 + 0.5)), Value(11.6), Value((a2_63309 + 0.5)), Value(9.0)}), listed({Value((a2_63309 + 0.7)), Value(2.2)})}), col_63304}; invoke(t144410, NM(456), SITE(96347), t144411, uint32_t(2)); }); });
}
} }
for (Walk t144412(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t144412.next();) { const Value t144413 = listOf(t144412.now()); Value a2_63310 = element(t144413, 0.0); Value h4_63311 = element(t144413, 1.0); Value u_63312 = element(t144413, 2.0);
{
(void)({ const Value t144414 = P14_63302; ({ const Value t144415[] = {listed({listed({Value((num(a2_63310) - num(u_63312))), Value(2.2)}), listed({Value((num(a2_63310) - (num(u_63312) * 0.8))), Value((num(h4_63311) - 3.0))}), listed({Value((num(a2_63310) - (num(u_63312) * 0.7))), Value((num(h4_63311) - 1.4)), Value((num(a2_63310) - 0.3)), h4_63311}), listed({add(a2_63310, Value(0.3)), h4_63311}), listed({add(a2_63310, Value((num(u_63312) * 0.7))), Value((num(h4_63311) - 1.4)), add(a2_63310, Value((num(u_63312) * 0.8))), Value((num(h4_63311) - 3.0))}), listed({add(a2_63310, u_63312), Value(2.2)})}), col_63304}; invoke(t144414, NM(456), SITE(96348), t144415, uint32_t(2)); }); });
(void)({ const Value t144416 = P14_63302; ({ const Value t144417[] = {listed({listed({listed({a2_63310, h4_63311}), listed({a2_63310, add(h4_63311, Value(1.0))})})}), wood4_63305, Value(1.2)}; invoke(t144416, NM(205), SITE(96349), t144417, uint32_t(3)); }); });
(void)({ const Value t144418 = P14_63302; ({ const Value t144419[] = {a2_63310, add(h4_63311, Value(1.2)), Value(0.28), ({ const Value t144420 = T4_63300; ({ const Value t144421[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t144420, NM(197), SITE(96350), t144421, uint32_t(1)); }); })}; invoke(t144418, NM(207), SITE(96351), t144419, uint32_t(4)); }); });
{ double y_63313 = 0.0;
for (; (y_63313 < 4.0); (y_63313 = (y_63313 + 1.0))) {
for (Walk t144423(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t144423.next();) { Value d_63314 = t144423.now();
(void)({ const Value t144424 = l_63306; ({ const Value t144425[] = {listed({listed({Value((num(add(a2_63310, Value((num(d_63314) * num(u_63312))))) - 0.1)), Value((5.0 + (y_63313 * 2.5)))}), listed({add(add(a2_63310, Value((num(d_63314) * num(u_63312)))), Value(0.75)), Value((5.1 + (y_63313 * 2.5)))})})}; invoke(t144424, NM(5), SITE(96352), t144425, uint32_t(1)); }); });
}
} }
(void)({ const Value t144426 = P14_63302; ({ const Value t144427[] = {Value((num(a2_63310) - 0.3)), Value((num(h4_63311) - 3.6)), Value(0.6), Value(0.9), ({ const Value t144428[] = {K_63298, Value(0.5)}; call(G.shade6_2026, undefined, t144428, uint32_t(2)); })}; invoke(t144426, NM(204), SITE(96353), t144427, uint32_t(5)); }); });
(void)({ const Value t144429 = P14_63302; ({ const Value t144430[] = {Value((num(a2_63310) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_63305}; invoke(t144429, NM(204), SITE(96354), t144430, uint32_t(5)); }); });
}
}
{ double e_63315 = 0.0;
for (; (e_63315 < 11.0); (e_63315 = (e_63315 + 1.0))) {
if (!(Jmod(e_63315, 4.0) == 2.0)) {
(void)({ const Value t144432 = l_63306; ({ const Value t144433[] = {listed({listed({Value(((-19.0) + (e_63315 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_63315 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_63315 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_63315 * 3.7))), Value(9.1)})})}; invoke(t144432, NM(5), SITE(96355), t144433, uint32_t(2)); }); });
}
} }
(void)({ const Value t144434 = P14_63302; ({ const Value t144435[] = {l_63306, wood4_63305, Value(Jmax(1.0, (0.2 * num(get(T4_63300, NM(191), SITE(96356))))))}; invoke(t144434, NM(205), SITE(96357), t144435, uint32_t(3)); }); });
(void)({ const Value t144436[] = {K_63298, P14_63302, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2028, undefined, t144436, uint32_t(4)); });
(void)({ const Value t144437[] = {K_63298, ({ const Value t144438[] = {K_63298, get(i_63299, NM(72), SITE(96358))}; call(G.day10_1819, undefined, t144438, uint32_t(2)); }), Value(function(w10180, "", 0, {K_63298, i_63299}, 2))}; call(G.show_1821, undefined, t144437, uint32_t(3)); });
if (less(get(get(K_63298, NM(190), SITE(96359)), NM(179), SITE(96360)), Value(0.01), 1)) {
(void)({ const Value t144439[] = {K_63298, P14_63302, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144439, uint32_t(6)); });
}
(void)({ r_63301; undefined; });
return undefined;
}
// berghouse 72713
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K_63461 = c[0]; Value i_63462 = c[1]; Value T4_63463 = c[2]; 
Value P14_63464 = ({ const Value t144965[] = {K_63461, T4_63463, ({ const Value t144966[] = {T4_63463}; call(G.flip_2027, undefined, t144966, uint32_t(1)); })}; call(G.P02_2024, undefined, t144965, uint32_t(3)); }); const Value t144967 = T4_63463; needObject(t144967); Value r_63465 = get(t144967, NM(97), SITE(96690)); Value st4_63466 = ({ const Value t144968 = T4_63463; ({ const Value t144969[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t144968, NM(197), SITE(96691), t144969, uint32_t(1)); }); }); Value roof4_63467 = ({ const Value t144970 = T4_63463; ({ const Value t144971[] = {({ Value t144973 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t144973, double(i32((num(({ const Value t144972[] = {Value(2.0)}; call(r_63465, undefined, t144972, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t144970, NM(197), SITE(96692), t144971, uint32_t(1)); }); });
(void)({ const Value t144974 = P14_63464; ({ const Value t144975[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_63466}; invoke(t144974, NM(204), SITE(96693), t144975, uint32_t(5)); }); });
(void)({ const Value t144976 = P14_63464; ({ const Value t144977[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof4_63467}; invoke(t144976, NM(203), SITE(96694), t144977, uint32_t(2)); }); });
for (Walk t144978(listed({Value((-7.5)), Value(7.5)})); t144978.next();) { Value a2_63468 = t144978.now();
{
(void)({ const Value t144979 = P14_63464; ({ const Value t144980[] = {listed({listed({Value((num(a2_63468) - 3.0)), Value(0.0)}), listed({Value((num(a2_63468) - 3.0)), Value(3.6)}), listed({a2_63468, Value(6.6)}), listed({add(a2_63468, Value(3.0)), Value(3.6)}), listed({add(a2_63468, Value(3.0)), Value(0.0)})}), st4_63466}; invoke(t144979, NM(203), SITE(96695), t144980, uint32_t(2)); }); });
(void)({ const Value t144981 = P14_63464; ({ const Value t144982[] = {listed({listed({listed({Value((num(a2_63468) - 3.5)), Value(3.2)}), listed({a2_63468, Value(6.9)}), listed({add(a2_63468, Value(3.5)), Value(3.2)})})}), roof4_63467, Value(Jmax(1.4, (0.4 * num(get(T4_63463, NM(191), SITE(96696))))))}; invoke(t144981, NM(205), SITE(96697), t144982, uint32_t(3)); }); });
(void)({ const Value t144983 = P14_63464; ({ const Value t144984[] = {Value((num(a2_63468) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t144985[] = {K_63461, ({ const Value t144986[] = {add(a2_63468, Value(20.0))}; call(r_63465, undefined, t144986, uint32_t(1)); })}; call(G.pane3_1915, undefined, t144985, uint32_t(2)); })}; invoke(t144983, NM(204), SITE(96698), t144984, uint32_t(5)); }); });
}
}
(void)({ const Value t144987 = P14_63464; ({ const Value t144988[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof4_63467}; invoke(t144987, NM(203), SITE(96699), t144988, uint32_t(2)); }); });
(void)({ const Value t144989 = P14_63464; ({ const Value t144990[] = {({ const Value t144991 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t144992[] = {Value(function(w10202, "", 1, {}, 2))}; invoke(t144991, NM(41), SITE(96700), t144992, uint32_t(1)); }); }), ({ const Value t144993 = T4_63463; ({ const Value t144994[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t144993, NM(197), SITE(96701), t144994, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63463, NM(191), SITE(96702))))))}; invoke(t144989, NM(205), SITE(96703), t144990, uint32_t(3)); }); });
(void)({ const Value t144995 = P14_63464; ({ const Value t144996[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t144997 = T4_63463; ({ const Value t144998[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t144997, NM(197), SITE(96704), t144998, uint32_t(1)); }); })}; invoke(t144995, NM(204), SITE(96705), t144996, uint32_t(5)); }); });
(void)({ const Value t144999 = P14_63464; ({ const Value t145000[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t145001[] = {K_63461, ({ const Value t145002[] = {Value(5.0)}; call(r_63465, undefined, t145002, uint32_t(1)); })}; call(G.pane3_1915, undefined, t145001, uint32_t(2)); })}; invoke(t144999, NM(204), SITE(96706), t145000, uint32_t(5)); }); });
(void)({ const Value t145003 = P14_63464; ({ const Value t145004[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_63466}; invoke(t145003, NM(204), SITE(96707), t145004, uint32_t(5)); }); });
(void)({ const Value t145005[] = {K_63461, P14_63464, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_1832, undefined, t145005, uint32_t(6)); });
for (Walk t145006(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t145006.next();) { Value a2_63470 = t145006.now();
(void)({ Value t145009 = ({ Value t145007 = get(i_63462, NM(81), SITE(96708)); add(t145007, Value((num(get(P14_63464, NM(85), SITE(96709))) * num(a2_63470)))); }); Value t145010 = add(get(i_63462, NM(74), SITE(96710)), Value(1.0)); double t145011 = (12.0 + (3.0 * num(({ const Value t145008[] = {add(a2_63470, Value(60.0))}; call(r_63465, undefined, t145008, uint32_t(1)); })))); double t145012 = double(i32(num(a2_63470)) & i32(7.0)); f2458(K_63461, TX(7224), t145009, t145010, Value(t145011), Value(t145012), get(T4_63463, NM(197), SITE(96711)), undefined, undefined); });
}
if (less(get(get(K_63461, NM(190), SITE(96712)), NM(179), SITE(96713)), Value(0.01), 1)) {
(void)({ const Value t145013[] = {K_63461, P14_63464, listed({listed({Value(0.0), Value(2.7)})}), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t145013, uint32_t(6)); });
}
return undefined;
}
// function 72742
Value w10204(const Call& c) { (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value i_63472 = c.fn->held_()[1]; const Value P14_63474 = c.fn->held_()[2];   
(void)({ const Value t145051 = K_63471; ({ const Value t145052[] = {TX(958), ({ Value t145053 = get(i_63472, NM(81), SITE(96730)); add(t145053, Value((num(get(P14_63474, NM(85), SITE(96731))) * 13.0))); }), Value((num(get(i_63472, NM(74), SITE(96732))) - 0.5)), made(SHAPE(1645), {Value(1.0), get(K_63471, NM(94), SITE(96733)), TX(7319), Value(0.86)})}; invoke(t145051, NM(914), SITE(96734), t145052, uint32_t(4)); }); });
(void)({ const Value t145054 = K_63471; ({ const Value t145055[] = {TX(958), ({ Value t145056 = get(i_63472, NM(81), SITE(96735)); add(t145056, Value((num(get(P14_63474, NM(85), SITE(96736))) * 16.6))); }), Value((num(get(i_63472, NM(74), SITE(96737))) - 0.5)), made(SHAPE(1646), {Value((-1.0)), add(get(K_63471, NM(94), SITE(96738)), Value(2.0)), TX(6111), Value(0.86), Value(0.7)})}; invoke(t145054, NM(914), SITE(96739), t145055, uint32_t(4)); }); });
(void)({ double t145058 = ({ Value t145057 = get(i_63472, NM(81), SITE(96740)); (num(t145057) - (num(get(P14_63474, NM(85), SITE(96741))) * 4.0)); }); double t145059 = (num(get(i_63472, NM(74), SITE(96742))) - 1.0); Value t145060 = get(i_63472, NM(72), SITE(96743)); f2733(K_63471, Value(t145058), Value(t145059), t145060, get(P14_63474, NM(85), SITE(96744)), undefined); });
(void)({ double t145062 = ({ Value t145061 = get(i_63472, NM(81), SITE(96745)); (num(t145061) - (num(get(P14_63474, NM(85), SITE(96746))) * 5.4)); }); double t145063 = (num(get(i_63472, NM(74), SITE(96747))) - 1.0); Value t145064 = add(get(i_63472, NM(72), SITE(96748)), Value(1.0)); f2733(K_63471, Value(t145062), Value(t145063), t145064, Value((-num(get(P14_63474, NM(85), SITE(96749))))), undefined); });
return undefined;
}
// species 73461
Value w10277(const Call& c) { (void)c;     Value r_63832 = c[0]; 
return (less(r_63832, Value(0.26), 0) ? listed({TX(7214), Value(1.6), Value(3.4)}) : (less(r_63832, Value(0.5), 0) ? listed({TX(7355), Value(1.0), Value(2.4)}) : (less(r_63832, Value(0.74), 0) ? listed({TX(7349), Value(1.6), Value(3.4)}) : (less(r_63832, Value(0.86), 0) ? listed({TX(7213), Value(4.0), Value(8.0)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// function 74666
Value w10353(const Call& c) { (void)c;     Value e_64014 = c[0]; 
return Value(!equal(e_64014, TX(7360)));
}
// function 74823
Value w10376(const Call& c) { (void)c;     Value e_64126 = c[0]; 
return Value(less(get(e_64126, NM(179), SITE(97617)), Value(0.4), 1));
}
// eve2 74839
Value w10383(const Call& c) { (void)c;     Value e_64133 = c[0]; 
return Value(less(get(e_64133, NM(179), SITE(97626)), Value(0.3), 1));
}
// park 75727
Value w10433(const Call& c) { (void)c;     Value K_64276 = c[0]; Value o_64277 = c[1]; Value z_64278 = c[2]; Value H5_64279 = c[3]; 
return ({ const Value t146713 = K_64276; ({ const Value t146714[] = {({ Obj* t146715 = object(2); copyInto(t146715, o_64277); t146715->put(NM(1365), Value(equal(Value(kindOf(get(o_64277, NM(107), SITE(97726)))), TX(1581)))); Value{t146715}; }), z_64278, H5_64279}; invoke(t146713, NM(1442), SITE(97727), t146714, uint32_t(3)); }); });
}
// truckstop 77046
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value K_64983 = c[0]; Value i_64984 = c[1]; Value T4_64985 = c[2]; 
Value P14_64986 = ({ const Value t148894[] = {K_64983, i_64984, T4_64985}; call(G.begin_2153, undefined, t148894, uint32_t(3)); }); Value q2_64987 = ({ const Value t148895 = T4_64985; ({ const Value t148896[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t148895, NM(197), SITE(98965), t148896, uint32_t(1)); }); }); const Value t148897 = K_64983; needObject(t148897); Value L2_64988 = get(t148897, NM(190), SITE(98966));
(void)({ const Value t148898 = P14_64986; ({ const Value t148899[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_64987}; invoke(t148898, NM(204), SITE(98967), t148899, uint32_t(5)); }); });
(void)({ const Value t148900 = P14_64986; ({ const Value t148901[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t148902 = T4_64985; ({ const Value t148903[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t148902, NM(197), SITE(98968), t148903, uint32_t(1)); }); })}; invoke(t148900, NM(204), SITE(98969), t148901, uint32_t(5)); }); });
(void)({ const Value t148904 = P14_64986; ({ const Value t148905[] = {TX(7501), Value(2.0), Value(3.66), Value(0.8), ({ const Value t148906 = K_64983; ({ const Value t148907[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148906, NM(188), SITE(98970), t148907, uint32_t(2)); }); })}; invoke(t148904, NM(60), SITE(98971), t148905, uint32_t(5)); }); });
(void)({ const Value t148908 = P14_64986; ({ const Value t148909[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t148910 = K_64983; ({ const Value t148911[] = {({ const Value t148912 = K_64983; ({ const Value t148913[] = {({ const Value t148914 = L2_64988; ({ const Value t148915[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t148914, NM(229), SITE(98972), t148915, uint32_t(1)); }); }), G.WARM14_2143, Value((0.85 * num(get(L2_64988, NM(179), SITE(98973)))))}; invoke(t148912, NM(189), SITE(98974), t148913, uint32_t(3)); }); })}; invoke(t148910, NM(188), SITE(98975), t148911, uint32_t(1)); }); })}; invoke(t148908, NM(204), SITE(98976), t148909, uint32_t(5)); }); });
(void)({ const Value t148916 = P14_64986; ({ const Value t148917[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t148918 = T4_64985; ({ const Value t148919[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t148918, NM(197), SITE(98977), t148919, uint32_t(1)); }); }), Value(1.4)}; invoke(t148916, NM(205), SITE(98978), t148917, uint32_t(3)); }); });
(void)({ const Value t148920 = P14_64986; ({ const Value t148921[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t148922 = T4_64985; ({ const Value t148923[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t148922, NM(197), SITE(98979), t148923, uint32_t(1)); }); })}; invoke(t148920, NM(204), SITE(98980), t148921, uint32_t(5)); }); });
(void)({ const Value t148924[] = {K_64983, P14_64986, TX(6653), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_1911, NM(864), SITE(98981))}; call(G.neonText2_1919, undefined, t148924, uint32_t(7)); });
(void)({ const Value t148925[] = {K_64983, P14_64986, TX(7502), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_1911, NM(300), SITE(98982))}; call(G.neonText2_1919, undefined, t148925, uint32_t(7)); });
(void)({ const Value t148926[] = {K_64983, i_64984, Value((num(get(i_64984, NM(74), SITE(98983))) - 5.0)), listed({listed({Value((-32.0)), TX(6656), TX(7206), Value(1.0)}), listed({Value((-52.0)), TX(1909), TX(7503), Value(1.0)}), listed({Value(38.0), TX(6656), TX(6299), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148926, uint32_t(4)); });
(void)({ const Value t148927[] = {K_64983, P14_64986, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2142}; call(G.lampRow_1966, undefined, t148927, uint32_t(4)); });
return undefined;
}
// S_2 77697
Value f10602(Value l_65498, double k_65495) { 
return ({ const Value t150358 = l_65498; ({ const Value t150359[] = {Value(function(w10603, "", 1, {Value(k_65495)}, 2))}; invoke(t150358, NM(41), SITE(99949), t150359, uint32_t(1)); }); });
}
// share4 78230
Value w10648(const Call& c) { (void)c;     Value K_65708 = c[0]; Value X_65709 = c[1]; Value k_65710 = c[2]; 
return ({ const Value t150827 = get(K_65708, NM(90), SITE(100228)); ({ const Value t150828[] = {X_65709, Value(function(w10649, "", 1, {k_65710}, 2))}; invoke(t150827, NM(266), SITE(100229), t150828, uint32_t(2)); }); });
}
// function 78230
Value w10649(const Call& c) { (void)c;   const Value k_65710 = c.fn->held_()[0];  Value q2_65711 = c[0]; 
return Value((truthy(element(q2_65711, k_65710)) ? 1.0 : 0.0));
}
// function 79145
Value w10687(const Call& c) { (void)c;   const Value K_65981 = c.fn->held_()[0]; const Value i_65982 = c.fn->held_()[1];  Value X_65997 = c[0]; 
return ({ const Value t151770 = get(K_65981, NM(62), SITE(100727)); ({ const Value t151771[] = {X_65997, get(i_65982, NM(74), SITE(100728))}; invoke(t151770, NM(6), SITE(100729), t151771, uint32_t(2)); }); });
}
// function 79749
Value w10744(const Call& c) { (void)c;   const Value x_66425 = c.fn->held_()[0];  Value __66426 = c[0]; Value e_66427 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_66427)) & i32(1.0))) ? add(Value((-12.0)), x_66425) : Value((num(x_66425) - 4.0))), Value((11.0 + (num(e_66427) * 9.0)))}), listed({Value((truthy(double(i32(num(e_66427)) & i32(1.0))) ? (num(x_66425) - 4.0) : (num(x_66425) - 12.0))), Value((20.0 + (num(e_66427) * 9.0)))})});
}
// function 81094
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value e_66991 = c[0]; 
return ({ const Value t154666 = ({ const Value t154665 = ({ const Value t154664[] = {e_66991}; call(G.night6_2293, undefined, t154664, uint32_t(1)); }); !truthy(t154665) ? t154665 : Value(less(get(e_66991, NM(301), SITE(102318)), Value(70.0), 1)); }); !truthy(t154666) ? t154666 : Value(less(get(e_66991, NM(301), SITE(102319)), Value(170.0), 0)); });
}
// function 81139
Value w10877(const Call& c) { (void)c;     Value e_66994 = c[0]; 
return Value((less(get(e_66994, NM(301), SITE(102321)), Value(110.0), 1) && less(get(e_66994, NM(301), SITE(102322)), Value(300.0), 0)));
}
// R3 82201
double f10974(double u_67347, Value w_67337) { 
return ({ double t155241 = (num(w_67337) / 2.0); (t155241 - ((num(w_67337) * 0.34) * Jpow(u_67347, 1.3))); });
}
// base5 85418
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68164 = c[0]; Value col_68165 = c[1]; Value low9_68166 = c[2]; 
(void)({ const Value t156949 = B8_68164; ({ const Value t156950[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_68166, Value(0.3)}; invoke(t156949, NM(204), SITE(103690), t156950, uint32_t(6)); }); });
(void)({ const Value t156951 = B8_68164; ({ const Value t156952[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2482 - 1.2)), col_68165, Value(0.0)}; invoke(t156951, NM(204), SITE(103691), t156952, uint32_t(6)); }); });
for (Walk t156953(listed({Value(2.9), Value(4.7)})); t156953.next();) { Value y_68167 = t156953.now();
(void)({ const Value t156954 = B8_68164; ({ const Value t156955[] = {listed({listed({Value((-6.0)), y_68167}), listed({Value(6.0), y_68167})}), null, Value(0.0), Value(0.22)}; invoke(t156954, NM(195), SITE(103692), t156955, uint32_t(4)); }); });
}
(void)({ const Value t156956 = B8_68164; ({ const Value t156957[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t156956, NM(204), SITE(103693), t156957, uint32_t(6)); }); });
return undefined;
}
// vents 85442
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68180 = c[0]; 
(void)({ const Value t156981[] = {B8_68180, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t156981, uint32_t(3)); });
for (Walk t156982(listed({Value((-4.4)), Value(0.6)})); t156982.next();) { Value x_68181 = t156982.now();
{
(void)({ const Value t156983 = B8_68180; ({ const Value t156984[] = {x_68181, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t156983, NM(204), SITE(103705), t156984, uint32_t(6)); }); });
{ double y_68182 = 1.85;
for (; (y_68182 < 4.1); (void)(y_68182 = (y_68182 + 0.26))) {
(void)({ const Value t156986 = B8_68180; ({ const Value t156987[] = {add(x_68181, Value(0.14)), Value(y_68182), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t156986, NM(204), SITE(103706), t156987, uint32_t(6)); }); });
} }
(void)({ const Value t156988[] = {B8_68180, x_68181, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2500, undefined, t156988, uint32_t(5)); });
}
}
(void)({ const Value t156989[] = {B8_68180, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2499, undefined, t156989, uint32_t(4)); });
(void)({ const Value t156990[] = {B8_68180, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2499, undefined, t156990, uint32_t(4)); });
(void)({ const Value t156991[] = {B8_68180, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t156991, uint32_t(2)); });
return undefined;
}
// hexa 85735
Value w11199(const Call& c) { (void)c;     Value v_68269 = c[0]; 
return (equal(Value(kindOf(v_68269)), TX(86)) ? ({ const Value t157249 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t157250[] = {Value(function(w11200, "", 1, {v_68269}, 2))}; invoke(t157249, NM(41), SITE(103812), t157250, uint32_t(1)); }); }) : v_68269);
}
// wisteria 88316
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value d_69298 = c[0]; 
return ({ const Value t159955[] = {d_69298, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2631, undefined, t159955, uint32_t(5)); });
}
// bare 88326
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value d_69308 = c[0]; 
return Value(({ double t159962 = (1.0 - num(({ const Value t159960[] = {d_69308, Value(84.0), Value(108.0)}; call(G.ease_28, undefined, t159960, uint32_t(3)); }))); Jmax(t159962, num(({ const Value t159961[] = {d_69308, Value(340.0), Value(352.0)}; call(G.ease_28, undefined, t159961, uint32_t(3)); }))); }));
}
// higan 88644
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69618 = c[0]; 
Value m3_69619 = Value(array());
{ double i_69620 = 0.0;
for (; (i_69620 < 5.0); (i_69620 = (i_69620 + 1.0))) {
{
double x_69621 = ((((i_69620 / 4.0) * 2.0) - 1.0) * 0.4); double y_69622 = (0.8 + (0.16 * num(({ const Value t160505[] = {s2_69618, Value(i_69620)}; call(G.hash_29, undefined, t160505, uint32_t(2)); }))));
(void)({ const Value t160506 = m3_69619; ({ const Value t160507[] = {({ const Value t160508[] = {Value((x_69621 * 0.8)), Value(0.0), Value(x_69621), Value(y_69622), Value(0.012), Value(0.01)}; call(G.stick3_1927, undefined, t160508, uint32_t(6)); })}; invoke(t160506, NM(5), SITE(105652), t160507, uint32_t(1)); }); });
{ double e_69623 = 0.0;
for (; (e_69623 < 5.0); (e_69623 = (e_69623 + 1.0))) {
{
double a2_69624 = ((-1.2) + ((2.4 * e_69623) / 4.0));
(void)({ const Value t160510 = m3_69619; ({ const Value t160511[] = {({ const Value t160512[] = {Value(x_69621), Value(y_69622), Value((x_69621 + (std::sin(a2_69624) * 0.16))), Value((y_69622 + (std::cos(a2_69624) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_1927, undefined, t160512, uint32_t(6)); })}; invoke(t160510, NM(5), SITE(105653), t160511, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t160513[] = {m3_69619}; call(G.many3_1926, undefined, t160513, uint32_t(1)); });
}
// tex 89203
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_69796 = c[0]; Value kind3_69797 = c[1]; Value px3_69798 = c[2]; 
Value key7_69799 = ({ Value t160817 = add(kind3_69797, px3_69798); add(t160817, Value(equal(get(get(K_69796, NM(99), SITE(105829)), NM(278), SITE(105830)), Value(true)))); });
if (isIn(key7_69799, G.TEX_2702)) {
return element(G.TEX_2702, key7_69799);
}
Value o_69800 = ({ const Value t160818[] = {Value((16.0 * num(px3_69798))), Value((32.0 * num(px3_69798)))}; call(G.can2_2703, undefined, t160818, uint32_t(2)); }); Value g_69801 = ({ Value t160820; t160820 = ({ const Value t160821 = o_69800; if (t160821.none()) goto L160819; const Value t160822 = get(t160821, NM(592), SITE(105831)); if (t160822.none()) goto L160819; ({ const Value t160823[] = {TX(304)}; call(t160822, t160821, t160823, uint32_t(1)); }); }); L160819: t160820; });
if ((!truthy(g_69801) || !truthy(get(get(K_69796, NM(99), SITE(105832)), NM(2741), SITE(105833))))) {
return ({ const Value t160824 = null; put(G.TEX_2702, key7_69799, t160824); t160824; });
}

{ double e_69806 = 0.0;
for (; (e_69806 < 32.0); (e_69806 = (e_69806 + 1.0))) {
{ double k_69807 = 0.0;
for (; (k_69807 < 16.0); (k_69807 = (k_69807 + 1.0))) {
{
Value v_69808 = ({ double t160827 = e_69806; f11478(t160827, k_69807, 1.0); }); double x_69809 = (k_69807 * num(px3_69798)); double y_69810 = (e_69806 * num(px3_69798));
if (equal(kind3_69797, TX(2068))) {
{
(void)({ const Value t160828 = glue({TX(73), Value(double(i32((30.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(2526)}); set(g_69801, NM(49), t160828, SITE(105834)); t160828; });
(void)({ const Value t160829 = g_69801; ({ const Value t160830[] = {Value((x_69809 + (num(px3_69798) * 0.2))), Value((y_69810 + (num(px3_69798) * 0.24))), Value((num(px3_69798) * 0.6)), Value((num(px3_69798) * 0.54))}; invoke(t160829, NM(235), SITE(105835), t160830, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69797, TX(2069))) {
{
(void)({ const Value t160831 = glue({TX(73), Value(double(i32((34.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_69808)))) | i32(0.0))), TX(7781)}); set(g_69801, NM(49), t160831, SITE(105836)); t160831; });
(void)({ const Value t160832 = g_69801; ({ const Value t160833[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.3))), px3_69798, Value((num(px3_69798) * 0.5))}; invoke(t160832, NM(235), SITE(105837), t160833, uint32_t(4)); }); });
if (less(px3_69798, Value(7.0), 1)) {
{
(void)({ const Value t160834 = TX(7782); set(g_69801, NM(49), t160834, SITE(105838)); t160834; });
(void)({ const Value t160835 = g_69801; ({ const Value t160836[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.3))), Value((num(px3_69798) * 0.06)), Value((num(px3_69798) * 0.5))}; invoke(t160835, NM(235), SITE(105839), t160836, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_69797, TX(2067))) {
{
(void)({ const Value t160837 = (less(v_69808, Value(0.5), 0) ? glue({TX(7783), Value((0.05 + (0.2 * num(v_69808)))), TX(74)}) : glue({TX(7784), Value((0.12 * (num(v_69808) - 0.5))), TX(74)})); set(g_69801, NM(49), t160837, SITE(105840)); t160837; });
(void)({ const Value t160838 = g_69801; ({ const Value t160839[] = {Value(x_69809), Value(y_69810), px3_69798, px3_69798}; invoke(t160838, NM(235), SITE(105841), t160839, uint32_t(4)); }); });
(void)({ const Value t160840 = TX(7785); set(g_69801, NM(49), t160840, SITE(105842)); t160840; });
(void)({ const Value t160841 = g_69801; ({ const Value t160842[] = {Value(x_69809), Value(y_69810), Value(Jmax(0.6, (num(px3_69798) * 0.07))), px3_69798}; invoke(t160841, NM(235), SITE(105843), t160842, uint32_t(4)); }); });
(void)({ const Value t160843 = g_69801; ({ const Value t160844[] = {Value(x_69809), Value((y_69810 + (num(px3_69798) * 0.82))), px3_69798, Value((num(px3_69798) * 0.18))}; invoke(t160843, NM(235), SITE(105844), t160844, uint32_t(4)); }); });
}
} else {
if (equal(kind3_69797, TX(2070))) {
{
(void)({ const Value t160845 = TX(7786); set(g_69801, NM(49), t160845, SITE(105845)); t160845; });
(void)({ const Value t160846 = g_69801; ({ const Value t160847[] = {Value((x_69809 + (num(px3_69798) * 0.05))), Value((y_69810 + (num(px3_69798) * 0.1))), Value((num(px3_69798) * 0.9)), Value((num(px3_69798) * 0.5))}; invoke(t160846, NM(235), SITE(105846), t160847, uint32_t(4)); }); });
(void)({ const Value t160848 = glue({TX(73), Value(double(i32((200.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_69808)))) | i32(0.0))), TX(7787)}); set(g_69801, NM(49), t160848, SITE(105847)); t160848; });
(void)({ const Value t160849 = g_69801; ({ const Value t160850[] = {Value((x_69809 + (num(px3_69798) * 0.02))), Value((y_69810 + (num(px3_69798) * 0.56))), Value((num(px3_69798) * 0.96)), Value((num(px3_69798) * 0.3))}; invoke(t160849, NM(235), SITE(105848), t160850, uint32_t(4)); }); });
if (less(v_69808, Value(0.16), 0)) {
{
(void)({ const Value t160852 = ({ Value t160851 = listed({TX(7788), TX(7789), TX(7790)}); element(t160851, Jmod(k_69807, 3.0)); }); set(g_69801, NM(49), t160852, SITE(105849)); t160852; });
(void)({ const Value t160853 = g_69801; ({ const Value t160854[] = {Value((x_69809 + (num(px3_69798) * 0.2))), Value((y_69810 + (num(px3_69798) * 0.5))), Value((num(px3_69798) * 0.5)), Value((num(px3_69798) * 0.24))}; invoke(t160853, NM(235), SITE(105850), t160854, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t160858 = G.TEX_2702; ({ const Value t160857 = ({ const Value t160855 = get(K_69796, NM(99), SITE(105851)); ({ const Value t160856[] = {o_69800, TX(6451)}; invoke(t160855, NM(2741), SITE(105852), t160856, uint32_t(2)); }); }); put(t160858, key7_69799, t160857); t160857; }); });
}
// konbini 90745
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_70099 = c[0]; Value i_70100 = c[1]; Value T4_70101 = c[2]; 
const Value t161248 = T4_70101; needObject(t161248); Value r_70102 = get(t161248, NM(97), SITE(106015)); Value P14_70103 = ({ const Value t161249[] = {K_70099, T4_70101}; call(G.at6_2743, undefined, t161249, uint32_t(2)); }); Value f3_70104 = ({ const Value t161250[] = {K_70099}; call(G.near6_1913, undefined, t161250, uint32_t(1)); }); double w_70105 = (14.0 + (3.0 * num(({ const Value t161251[] = {Value(1.0)}; call(r_70102, undefined, t161251, uint32_t(1)); })))); Value s2_70106 = get(i_70100, NM(72), SITE(106016));
(void)({ const Value t161252 = P14_70103; ({ const Value t161253[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t161254[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_70104, undefined, t161254, uint32_t(1)); }), Value(false)}; invoke(t161252, NM(203), SITE(106017), t161253, uint32_t(3)); }); });
(void)({ Value t161255 = get(i_70100, NM(81), SITE(106018)); f3409(K_70099, P14_70103, ((-w_70105) / 2.0), w_70105, s2_70106, t161255, get(i_70100, NM(74), SITE(106019))); });
const Value t161258 = listOf(({ Value t161257 = G.KONBINI_2750; element(t161257, ({ const Value t161256[] = {s2_70106, Value(4.0)}; call(G.mod2_2693, undefined, t161256, uint32_t(2)); })); })); Value st4_70107 = element(t161258, 1.0);
(void)({ const Value t161259 = P14_70103; ({ const Value t161260[] = {listed({listed({listed({Value(((w_70105 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_70105 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t161261[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_70104, undefined, t161261, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_70103, NM(191), SITE(106020))))))}; invoke(t161259, NM(205), SITE(106021), t161260, uint32_t(3)); }); });
(void)({ const Value t161262 = st4_70107; ({ const Value t161263[] = {Value(function(w11535, "", 2, {P14_70103, Value(w_70105), K_70099}, 2))}; invoke(t161262, NM(12), SITE(106022), t161263, uint32_t(1)); }); });
(void)({ const Value t161264 = P14_70103; ({ const Value t161265[] = {Value(((w_70105 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t161264, NM(204), SITE(106023), t161265, uint32_t(5)); }); });
(void)({ const Value t161266 = P14_70103; ({ const Value t161267[] = {element(({ Value t161269 = G.KONBINI_2750; element(t161269, ({ const Value t161268[] = {s2_70106, Value(4.0)}; call(G.mod2_2693, undefined, t161268, uint32_t(2)); })); }), 0.0), Value(((w_70105 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t161270 = K_70099; ({ const Value t161271[] = {element(st4_70107, 0.0), Value(0.98)}; invoke(t161270, NM(188), SITE(106024), t161271, uint32_t(2)); }); })}; invoke(t161266, NM(60), SITE(106025), t161267, uint32_t(5)); }); });
(void)({ const Value t161272[] = {K_70099, P14_70103, Value(((w_70105 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(7795), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(510), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate2_2645, undefined, t161272, uint32_t(9)); });
(void)({ const Value t161273[] = {K_70099, P14_70103, Value(((w_70105 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_70107, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t161273, uint32_t(8)); });
for (Walk t161274(listed({listed({Value((((-w_70105) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_70105 / 2.0) + 1.0)), Value(2.0)})})); t161274.next();) { const Value t161275 = listOf(t161274.now()); Value a2_70110 = element(t161275, 0.0); Value k_70111 = element(t161275, 1.0);
if (less(({ const Value t161276[] = {add(Value(10.0), k_70111)}; call(r_70102, undefined, t161276, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t161277[] = {K_70099, add(get(i_70100, NM(81), SITE(106026)), a2_70110), Value((num(get(i_70100, NM(74), SITE(106027))) - 3.2)), ({ Value t161279 = listed({TX(2109), TX(2110), TX(2113), TX(2203), TX(2112), TX(2166)}); element(t161279, double(i32((num(({ const Value t161278[] = {add(Value(14.0), k_70111)}; call(r_70102, undefined, t161278, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t161280[] = {add(Value(18.0), k_70111)}; call(r_70102, undefined, t161280, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_70106, k_70111)}; call(G.park3_2746, undefined, t161277, uint32_t(6)); });
}
}
return undefined;
}
// flowerfield 91828
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
Value P14_70484 = ({ const Value t162357[] = {K_70481, T4_70483}; call(G.at6_2743, undefined, t162357, uint32_t(2)); }); const Value t162358 = K_70481; needObject(t162358); Value c2_70485 = get(t162358, NM(99), SITE(106585)); Value L2_70486 = get(t162358, NM(190), SITE(106586)); Value d_70487 = ({ const Value t162359[] = {K_70481}; call(G.dayOf2_2627, undefined, t162359, uint32_t(1)); }); Value s2_70488 = get(i_70482, NM(72), SITE(106587)); Value now3_70489 = ({ const Value t162360 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(7817)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(7818)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(7819)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(7820)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(7821)})}); ({ const Value t162361[] = {Value(function(w11581, "", 1, {d_70487}, 2))}; invoke(t162360, NM(326), SITE(106588), t162361, uint32_t(1)); }); }); double W6_70490 = 27.0;
(void)({ const Value t162362 = P14_70484; ({ const Value t162363[] = {listed({listed({Value((-W6_70490)), Value(0.0)}), listed({Value(((-W6_70490) + 4.0)), Value(3.0)}), listed({Value((W6_70490 - 4.0)), Value(3.0)}), listed({Value(W6_70490), Value(0.0)}), listed({Value((W6_70490 + 2.0)), Value((-1.0))}), listed({Value(((-W6_70490) - 2.0)), Value((-1.0))})}), ({ const Value t162364 = K_70481; ({ const Value t162365[] = {({ const Value t162366 = K_70481; ({ const Value t162367[] = {({ const Value t162368 = K_70481; ({ const Value t162369[] = {({ const Value t162370 = L2_70486; ({ const Value t162371[] = {(truthy(now3_70489) ? listed({Value(92.0), Value(124.0), Value(60.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t162370, NM(229), SITE(106589), t162371, uint32_t(1)); }); })}; invoke(t162368, NM(245), SITE(106590), t162369, uint32_t(1)); }); }), get(L2_70486, NM(62), SITE(106591)), Value(0.1)}; invoke(t162366, NM(189), SITE(106592), t162367, uint32_t(3)); }); })}; invoke(t162364, NM(188), SITE(106593), t162365, uint32_t(1)); }); }), Value(false)}; invoke(t162362, NM(203), SITE(106594), t162363, uint32_t(3)); }); });
if (truthy(now3_70489)) {
{
Value q2_70492 = element(now3_70489, 2.0); double a2_70493 = ({ Value t162374 = ({ const Value t162372[] = {d_70487, element(now3_70489, 0.0), add(element(now3_70489, 0.0), Value(9.0))}; call(G.ease_28, undefined, t162372, uint32_t(3)); }); Jmin(Jmin(1.0, num(t162374)), (1.0 - num(({ const Value t162373[] = {d_70487, Value((num(element(now3_70489, 1.0)) - 8.0)), element(now3_70489, 1.0)}; call(G.ease_28, undefined, t162373, uint32_t(3)); })))); });
{ double y_70494 = 0.0;
for (; (y_70494 < 7.0); (y_70494 = (y_70494 + 1.0))) {
{
(void)({ const Value t162376 = c2_70485; invoke(t162376, NM(132), SITE(106595), nullptr, uint32_t(0)); });
{ double e_70495 = 0.0;
for (; (e_70495 < 90.0); (e_70495 = (e_70495 + 1.0))) {
{
double x_70496 = ({ double t162381 = ((-W6_70490) + (({ double t162380 = ((W6_70490 * 2.0) - (y_70494 * 1.1)); (t162380 * num(({ double t162379 = e_70495; add(Value(t162379), ({ const Value t162378[] = {s2_70488, Value(e_70495), Value(y_70494)}; call(G.hash_29, undefined, t162378, uint32_t(3)); })); }))); }) / 90.0)); (t162381 + (y_70494 * 0.55)); }); double yy_70497 = ({ double t162383 = ((-0.9) + (y_70494 * 0.62)); (t162383 + (0.2 * num(({ const Value t162382[] = {s2_70488, Value(e_70495), Value((y_70494 + 9.0))}; call(G.hash_29, undefined, t162382, uint32_t(3)); })))); }); double R3_70498 = Jmax(1.0, ({ double t162384 = (0.26 - (0.018 * y_70494)); (t162384 * num(get(P14_70484, NM(191), SITE(106596)))); }));
(void)({ const Value t162385 = c2_70485; ({ const Value t162386[] = {add(({ const Value t162387 = P14_70484; ({ const Value t162388[] = {Value(x_70496)}; invoke(t162387, NM(76), SITE(106597), t162388, uint32_t(1)); }); }), Value(R3_70498)), ({ const Value t162389 = P14_70484; ({ const Value t162390[] = {Value(yy_70497)}; invoke(t162389, NM(198), SITE(106598), t162390, uint32_t(1)); }); })}; invoke(t162385, NM(139), SITE(106599), t162386, uint32_t(2)); }); });
(void)({ const Value t162391 = c2_70485; ({ const Value t162392[] = {({ const Value t162393 = P14_70484; ({ const Value t162394[] = {Value(x_70496)}; invoke(t162393, NM(76), SITE(106600), t162394, uint32_t(1)); }); }), ({ const Value t162395 = P14_70484; ({ const Value t162396[] = {Value(yy_70497)}; invoke(t162395, NM(198), SITE(106601), t162396, uint32_t(1)); }); }), Value(R3_70498), Value(0.0), Value(G.TAU50_2618)}; invoke(t162391, NM(146), SITE(106602), t162392, uint32_t(5)); }); });
}
} }
(void)({ const Value t162405 = ({ const Value t162397 = K_70481; ({ const Value t162398[] = {({ const Value t162399 = K_70481; ({ const Value t162400[] = {({ const Value t162401 = L2_70486; ({ const Value t162402[] = {({ const Value t162403 = K_70481; ({ const Value t162404[] = {q2_70492, (truthy(double(i32(y_70494) & i32(1.0))) ? G.BLACK19_2622 : G.WHITE23_2619), Value(0.08)}; invoke(t162403, NM(189), SITE(106603), t162404, uint32_t(3)); }); })}; invoke(t162401, NM(229), SITE(106604), t162402, uint32_t(1)); }); }), get(L2_70486, NM(62), SITE(106605)), Value(0.12)}; invoke(t162399, NM(189), SITE(106606), t162400, uint32_t(3)); }); }), Value(a2_70493)}; invoke(t162397, NM(188), SITE(106607), t162398, uint32_t(2)); }); }); set(c2_70485, NM(49), t162405, SITE(106608)); t162405; });
(void)({ const Value t162406 = c2_70485; invoke(t162406, NM(134), SITE(106609), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t162407 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3435(K_70481, P14_70484, (W6_70490 - 1.0), 2.8, t162407, element(now3_70489, 3.0), undefined); });
}
}
if (truthy(({ const Value t162408 = now3_70489; !truthy(t162408) ? t162408 : Value(less(get(L2_70486, NM(223), SITE(106610)), Value(0.4), 1)); }))) {
(void)({ const Value t162409[] = {K_70481, get(i_70482, NM(81), SITE(106611)), Value((num(get(i_70482, NM(74), SITE(106612))) - 1.0)), Value(4.0), s2_70488, Value(30.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t162409, uint32_t(7)); });
}
return undefined;
}
// onFloor 92487
Value w11633(const Call& c) { Globals& G = *now_; (void)c;     Value K_70874 = c[0]; Value X_70875 = c[1]; Value z_70876 = c[2]; Value o_70877 = c[3]; 
Value x_70878 = ({ const Value t163513 = K_70874; ({ const Value t163514[] = {X_70875, z_70876}; invoke(t163513, NM(260), SITE(107189), t163514, uint32_t(2)); }); }); double m3_70879 = ({ Value t163515 = get(K_70874, NM(154), SITE(107190)); (num(t163515) / num(add(z_70876, get(K_70874, NM(249), SITE(107191))))); }); Value y_70880 = ({ const Value t163516 = K_70874; ({ const Value t163517[] = {(less(z_70876, Value(52.0), 0) ? ({ const Value t163518 = get(K_70874, NM(90), SITE(107192)); ({ const Value t163519[] = {X_70875}; invoke(t163518, NM(338), SITE(107193), t163519, uint32_t(1)); }); }) : ({ const Value t163520 = get(K_70874, NM(62), SITE(107194)); ({ const Value t163521[] = {X_70875, z_70876}; invoke(t163520, NM(6), SITE(107195), t163521, uint32_t(2)); }); })), z_70876}; invoke(t163516, NM(261), SITE(107196), t163517, uint32_t(2)); }); }); Value f3_70881 = ({ const Value t163522[] = {K_70874}; call(G.near6_1913, undefined, t163522, uint32_t(1)); });
if ((less(x_70878, Value((num(get(get(K_70874, NM(204), SITE(107197)), NM(0), SITE(107198))) - 30.0)), 0) || less(x_70878, add(get(K_70874, NM(264), SITE(107199)), Value(30.0)), 1))) {
return undefined;
}
const Value t163523 = K_70874; needObject(t163523); Value c2_70883 = get(t163523, NM(99), SITE(107200));
(void)({ const Value t163524 = c2_70883; invoke(t163524, NM(54), SITE(107201), nullptr, uint32_t(0)); });
(void)f465(c2_70883, x_70878, y_70880, Value(m3_70879), ({ Obj* t163525 = object(4); copyInto(t163525, o_70877); t163525->put(NM(94), get(K_70874, NM(94), SITE(107202))); t163525->put(NM(255), Value(function(w11636, "tint", 1, {f3_70881}, 2))); t163525->put(NM(195), ({ const Value t163526 = K_70874; ({ const Value t163527[] = {get(K_70874, NM(195), SITE(107203)), Value(0.7)}; invoke(t163526, NM(188), SITE(107204), t163527, uint32_t(2)); }); })); Value{t163525}; }));
(void)({ const Value t163528 = c2_70883; invoke(t163528, NM(61), SITE(107205), nullptr, uint32_t(0)); });
return undefined;
}
// fireflies 92863
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_71149 = c[0]; Value q2_71150 = c[1]; Value T4_71151 = c[2]; 
const Value t164305 = K_71149; needObject(t164305); Value c2_71152 = get(t164305, NM(99), SITE(107631)); Value L2_71153 = get(t164305, NM(190), SITE(107632)); Value time_71154 = get(t164305, NM(94), SITE(107633));
if (less(get(get(K_71149, NM(91), SITE(107634)), NM(69), SITE(107635)), Value(0.3), 1)) {
return undefined;
}
{ double j_71155 = 0.0;
for (; (j_71155 < 22.0); (j_71155 = (j_71155 + 1.0))) {
{
double p_71156 = Jpow(Jmax(0.0, std::sin(({ double t164308 = (num(time_71154) * (1.5 + (0.2 * Jmod(j_71155, 3.0)))); (t164308 + (4.0 * num(({ const Value t164307[] = {get(q2_71150, NM(78), SITE(107636)), Value(j_71155)}; call(G.hash_29, undefined, t164307, uint32_t(2)); })))); }))), 3.0);
if ((p_71156 < 0.05)) {
continue;
}
Value x_71157 = ({ Value t164313 = get(T4_71151, NM(0), SITE(107637)); add(t164313, Value(({ double t164312 = ({ double t164311 = ((num(({ const Value t164309[] = {get(q2_71150, NM(78), SITE(107638)), Value(j_71155), Value(1.0)}; call(G.hash_29, undefined, t164309, uint32_t(3)); })) - 0.5) * 26.0); (t164311 + (1.4 * std::sin(({ double t164310 = (num(time_71154) * 0.3); (t164310 + j_71155); })))); }); (t164312 * num(get(T4_71151, NM(191), SITE(107639)))); }))); }); double y_71158 = ({ Value t164318 = get(T4_71151, NM(33), SITE(107640)); (num(t164318) - ({ double t164317 = ({ double t164316 = (0.4 + (2.2 * num(({ const Value t164314[] = {get(q2_71150, NM(78), SITE(107641)), Value(j_71155), Value(2.0)}; call(G.hash_29, undefined, t164314, uint32_t(3)); })))); (t164316 + (0.4 * std::sin(({ double t164315 = (num(time_71154) * 0.5); (t164315 + (j_71155 * 2.0)); })))); }); (t164317 * num(get(T4_71151, NM(191), SITE(107642)))); })); });
(void)({ const Value t164319[] = {K_71149, x_71157, Value(y_71158), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_71156) * num(({ const Value t164320[] = {K_71149}; call(G.eve3_2639, undefined, t164320, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164319, uint32_t(6)); });
(void)({ const Value t164324 = ({ const Value t164321 = K_71149; ({ const Value t164322[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_71156 * num(({ const Value t164323[] = {K_71149}; call(G.eve3_2639, undefined, t164323, uint32_t(1)); }))))}; invoke(t164321, NM(188), SITE(107643), t164322, uint32_t(2)); }); }); set(c2_71152, NM(49), t164324, SITE(107644)); t164324; });
(void)({ const Value t164325 = c2_71152; ({ const Value t164326[] = {Value((num(x_71157) - 0.8)), Value((y_71158 - 0.8)), Value(1.6), Value(1.6)}; invoke(t164325, NM(235), SITE(107645), t164326, uint32_t(4)); }); });
}
} }
return undefined;
}
// mikoshi 92884
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_71168 = c[0]; Value q2_71169 = c[1]; Value T4_71170 = c[2]; 
double dir_71171 = (less(({ const Value t164339 = T4_71170; ({ const Value t164340[] = {Value(1.0)}; invoke(t164339, NM(97), SITE(107651), t164340, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164344 = listOf(({ const Value t164341[] = {get(K_71168, NM(94), SITE(107652)), Value(0.55), Value(60.0), Value((num(({ const Value t164342 = T4_71170; ({ const Value t164343[] = {Value(2.0)}; invoke(t164342, NM(97), SITE(107653), t164343, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_2690, undefined, t164341, uint32_t(5)); })); Value u_71172 = element(t164344, 0.0); Value a2_71173 = element(t164344, 1.0); Value g_71174 = get(get(K_71168, NM(99), SITE(107654)), NM(151), SITE(107655)); double bob_71175 = (0.07 * std::sin((num(get(K_71168, NM(94), SITE(107656))) * 6.2))); Value X_71176 = ({ Value t164345 = get(q2_71169, NM(81), SITE(107657)); add(t164345, Value((dir_71171 * num(u_71172)))); }); Value x_71177 = ({ const Value t164346 = K_71168; ({ const Value t164347[] = {X_71176, get(q2_71169, NM(74), SITE(107658))}; invoke(t164346, NM(260), SITE(107659), t164347, uint32_t(2)); }); }); Value y_71178 = ({ const Value t164348 = K_71168; ({ const Value t164349[] = {({ const Value t164350 = get(K_71168, NM(90), SITE(107660)); ({ const Value t164351[] = {X_71176}; invoke(t164350, NM(338), SITE(107661), t164351, uint32_t(1)); }); }), get(q2_71169, NM(74), SITE(107662))}; invoke(t164348, NM(261), SITE(107663), t164349, uint32_t(2)); }); }); Value P14_71179 = ({ const Value t164352[] = {K_71168, x_71177, Value((num(y_71178) - (bob_71175 * num(get(T4_71170, NM(191), SITE(107664)))))), get(T4_71170, NM(191), SITE(107665)), get(T4_71170, NM(196), SITE(107666)), Value(dir_71171)}; call(G.pen5_2630, undefined, t164352, uint32_t(6)); }); Value f3_71180 = ({ const Value t164353[] = {K_71168}; call(G.near6_1913, undefined, t164353, uint32_t(1)); }); Value gold_71181 = ({ const Value t164354[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_71180, undefined, t164354, uint32_t(1)); });
if (less(a2_71173, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t164356 = get(K_71168, NM(99), SITE(107667)); ({ const double t164355 = (num(g_71174) * num(a2_71173)); set(t164356, NM(151), Value(t164355), SITE(107668)); t164355; }); });
(void)({ const double t164357 = 0.9; set(get(K_71168, NM(99), SITE(107669)), NM(135), Value(t164357), SITE(107670)); t164357; });
Value coat3_71182 = ({ Value t164359 = listed({listed({TX(7873), TX(323)}), listed({TX(7874), TX(323)}), listed({TX(7875), TX(323)})}); element(t164359, ({ const Value t164358[] = {get(q2_71169, NM(78), SITE(107671)), Value(3.0)}; call(G.mod2_2693, undefined, t164358, uint32_t(2)); })); });
{ double j_71183 = 0.0;
for (; (j_71183 < 12.0); (j_71183 = (j_71183 + 1.0))) {
{
double e_71184 = ((-3.6) + (j_71183 * 0.62));
(void)({ const Value t164361 = K_71168; ({ const Value t164362[] = {add(X_71176, Value(e_71184)), add(get(q2_71169, NM(74), SITE(107672)), Value(0.5)), ({ Obj* t164363 = object(6); copyInto(t164363, ({ const Value t164364 = K_71168; ({ const Value t164365[] = {({ Value t164366 = get(q2_71169, NM(78), SITE(107673)); add(t164366, Value(j_71183)); })}; invoke(t164364, NM(323), SITE(107674), t164365, uint32_t(1)); }); })); t164363->put(NM(102), element(coat3_71182, 0.0)); t164363->put(NM(103), element(coat3_71182, 1.0)); t164363->put(NM(85), Value(dir_71171)); t164363->put(NM(79), Value(({ double t164367 = (num(get(K_71168, NM(94), SITE(107675))) * 3.1); (t164367 + (j_71183 * 0.9)); }))); t164363->put(NM(104), TX(68)); Value{t164363}; })}; invoke(t164361, NM(96), SITE(107676), t164362, uint32_t(3)); }); });
}
} }
(void)({ const Value t164368 = P14_71179; ({ const Value t164369[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t164370[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_71180, undefined, t164370, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P14_71179, NM(191), SITE(107677))))))}; invoke(t164368, NM(205), SITE(107678), t164369, uint32_t(3)); }); });
(void)({ const Value t164371 = P14_71179; ({ const Value t164372[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t164373[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71180, undefined, t164373, uint32_t(1)); })}; invoke(t164371, NM(204), SITE(107679), t164372, uint32_t(5)); }); });
(void)({ const Value t164374 = P14_71179; ({ const Value t164375[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold_71181}; invoke(t164374, NM(204), SITE(107680), t164375, uint32_t(5)); }); });
(void)({ const Value t164376 = P14_71179; ({ const Value t164377[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t164378[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_71180, undefined, t164378, uint32_t(1)); }), Value(1.2)}; invoke(t164376, NM(205), SITE(107681), t164377, uint32_t(3)); }); });
(void)({ const Value t164379 = P14_71179; ({ const Value t164380[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t164381[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_71180, undefined, t164381, uint32_t(1)); })}; invoke(t164379, NM(456), SITE(107682), t164380, uint32_t(2)); }); });
(void)({ const Value t164382 = P14_71179; ({ const Value t164383[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold_71181}; invoke(t164382, NM(456), SITE(107683), t164383, uint32_t(2)); }); });
(void)({ const Value t164384 = P14_71179; ({ const Value t164385[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t164386[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_71180, undefined, t164386, uint32_t(1)); }), Value(1.4)}; invoke(t164384, NM(205), SITE(107684), t164385, uint32_t(3)); }); });
{ double j_71185 = 0.0;
for (; (j_71185 < 12.0); (j_71185 = (j_71185 + 1.0))) {
{
double e_71186 = ((-3.4) + (j_71185 * 0.62));
(void)({ const Value t164388 = K_71168; ({ const Value t164389[] = {add(X_71176, Value(e_71186)), Value((num(get(q2_71169, NM(74), SITE(107685))) - 0.3)), ({ Obj* t164390 = object(6); copyInto(t164390, ({ const Value t164391 = K_71168; ({ const Value t164392[] = {({ Value t164393 = add(get(q2_71169, NM(78), SITE(107686)), Value(30.0)); add(t164393, Value(j_71185)); })}; invoke(t164391, NM(323), SITE(107687), t164392, uint32_t(1)); }); })); t164390->put(NM(102), element(coat3_71182, 0.0)); t164390->put(NM(103), element(coat3_71182, 1.0)); t164390->put(NM(85), Value(dir_71171)); t164390->put(NM(79), Value(({ double t164394 = (num(get(K_71168, NM(94), SITE(107688))) * 3.1); (t164394 + (j_71185 * 1.1)); }))); t164390->put(NM(104), TX(68)); Value{t164390}; })}; invoke(t164388, NM(96), SITE(107689), t164389, uint32_t(3)); }); });
}
} }
(void)({ const Value t164395 = K_71168; ({ const Value t164396[] = {add(X_71176, Value((dir_71171 * 5.0))), get(q2_71169, NM(74), SITE(107690)), ({ Obj* t164397 = object(6); copyInto(t164397, ({ const Value t164398 = K_71168; ({ const Value t164399[] = {add(get(q2_71169, NM(78), SITE(107691)), Value(60.0))}; invoke(t164398, NM(323), SITE(107692), t164399, uint32_t(1)); }); })); t164397->put(NM(102), element(coat3_71182, 0.0)); t164397->put(NM(103), element(coat3_71182, 1.0)); t164397->put(NM(85), Value((-dir_71171))); t164397->put(NM(84), TX(940)); t164397->put(NM(94), Value((num(get(K_71168, NM(94), SITE(107693))) * 0.7))); Value{t164397}; })}; invoke(t164395, NM(96), SITE(107694), t164396, uint32_t(3)); }); });
for (Walk t164400(listed({Value((-3.9)), Value(3.9)})); t164400.next();) { Value a3_71187 = t164400.now();
{
(void)({ const Value t164401 = P14_71179; ({ const Value t164402[] = {listed({listed({listed({a3_71187, Value(1.5)}), listed({a3_71187, Value(2.7)})})}), ({ const Value t164403[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71180, undefined, t164403, uint32_t(1)); }), Value(1.2)}; invoke(t164401, NM(205), SITE(107695), t164402, uint32_t(3)); }); });
(void)({ const Value t164404[] = {K_71168, P14_71179, a3_71187, Value(2.0), Value(0.42), Value(0.66), TX(2105)}; call(G.chochin_2652, undefined, t164404, uint32_t(7)); });
}
}
if (less(({ const Value t164405[] = {K_71168}; call(G.eve3_2639, undefined, t164405, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t164406[] = {K_71168, ({ const Value t164407 = P14_71179; ({ const Value t164408[] = {Value(0.0)}; invoke(t164407, NM(76), SITE(107696), t164408, uint32_t(1)); }); }), ({ const Value t164409 = P14_71179; ({ const Value t164410[] = {Value(1.9)}; invoke(t164409, NM(198), SITE(107697), t164410, uint32_t(1)); }); }), Value((6.0 * num(get(P14_71179, NM(191), SITE(107698))))), G.WARM21_2620, Value((0.7 * num(({ const Value t164411[] = {K_71168}; call(G.eve3_2639, undefined, t164411, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164406, uint32_t(6)); });
}
(void)({ const Value t164412[] = {K_71168, P14_71179, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2105)}; call(G.chochin_2652, undefined, t164412, uint32_t(7)); });
(void)({ const Value t164413 = P14_71179; ({ const Value t164414[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t164415[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71180, undefined, t164415, uint32_t(1)); }), Value(1.2)}; invoke(t164413, NM(205), SITE(107699), t164414, uint32_t(3)); }); });
(void)({ const Value t164416 = g_71174; set(get(K_71168, NM(99), SITE(107700)), NM(151), t164416, SITE(107701)); t164416; });
return undefined;
}
// cyclists 93455
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_71598 = c[0]; Value q2_71599 = c[1]; Value T4_71600 = c[2]; 
double n3_71601 = (2.0 + double(i32((num(({ const Value t165626 = T4_71600; ({ const Value t165627[] = {Value(1.0)}; invoke(t165626, NM(97), SITE(108388), t165627, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71602 = (less(({ const Value t165628 = T4_71600; ({ const Value t165629[] = {Value(2.0)}; invoke(t165628, NM(97), SITE(108389), t165629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165633 = listOf(({ const Value t165630[] = {get(K_71598, NM(94), SITE(108390)), Value(6.4), Value(170.0), Value((num(({ const Value t165631 = T4_71600; ({ const Value t165632[] = {Value(3.0)}; invoke(t165631, NM(97), SITE(108391), t165632, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2690, undefined, t165630, uint32_t(5)); })); Value u_71603 = element(t165633, 0.0); Value a2_71604 = element(t165633, 1.0); Value g_71605 = get(get(K_71598, NM(99), SITE(108392)), NM(151), SITE(108393)); Value H5_71606 = get(get(K_71598, NM(90), SITE(108394)), NM(338), SITE(108395));
if (less(a2_71604, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t165635 = get(K_71598, NM(99), SITE(108396)); ({ const double t165634 = (num(g_71605) * num(a2_71604)); set(t165635, NM(151), Value(t165634), SITE(108397)); t165634; }); });
{ double j_71607 = 0.0;
for (; (j_71607 < n3_71601); (j_71607 = (j_71607 + 1.0))) {
(void)({ const Value t165637 = K_71598; ({ const Value t165638[] = {made(SHAPE(1777), {TX(1826), add(Value(700.0), ({ const Value t165639[] = {({ Value t165640 = get(q2_71599, NM(78), SITE(108398)); add(t165640, Value(j_71607)); }), Value(90.0)}; call(G.mod2_2693, undefined, t165639, uint32_t(2)); })), ({ Value t165641 = get(q2_71599, NM(81), SITE(108399)); add(t165641, Value((dir_71602 * (num(u_71603) - (j_71607 * 3.1))))); }), Value(dir_71602), Value((6.4 * dir_71602)), Value(1.8), ({ Value t165642 = listed({TX(535), TX(7929), TX(6608)}); element(t165642, Jmod(j_71607, 3.0)); }), Value(((num(u_71603) - (j_71607 * 3.1)) / 0.34))}), get(q2_71599, NM(74), SITE(108400)), H5_71606}; invoke(t165637, NM(1442), SITE(108401), t165638, uint32_t(3)); }); });
} }
(void)({ const Value t165643 = g_71605; set(get(K_71598, NM(99), SITE(108402)), NM(151), t165643, SITE(108403)); t165643; });
return undefined;
}
// z 93948
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value X_71781 = c[0]; 
return Value((equal(get(get(X_71781, NM(65), SITE(108658)), NM(351), SITE(108659)), TX(2064)) ? 60.0 : G.FZ_2692));
}
// lake3 94009
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value X_71860 = c[0]; Value z_71861 = c[1]; Value base9_71862 = c[2]; Value k_71863 = c[3]; Value sd_71864 = c[4]; 
Value n3_71865 = ({ const Value t166158[] = {sd_71864, k_71863, X_71860, Value(((num(z_71861) * 0.42) + 230.0)), Value(((num(z_71861) * 0.15) + 70.0)), Value(((num(z_71861) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166158, uint32_t(6)); }); double S37_71866 = (84.0 + (16.0 * num(({ const Value t166159[] = {sd_71864, Value(620.0), Value((num(X_71860) / 700.0))}; call(G.noise_30, undefined, t166159, uint32_t(3)); }))));
if (less(z_71861, Value(S37_71866), 0)) {
return ({ Value t166162 = ({ const Value t166160[] = {Value((num(base9_71862) - 0.6)), Value(0.7), ({ const Value t166161[] = {z_71861, Value(66.0), Value((S37_71866 + 4.0))}; call(G.ease_28, undefined, t166161, uint32_t(3)); })}; call(G.mix_26, undefined, t166160, uint32_t(3)); }); add(t166162, Value((0.2 * num(n3_71865)))); });
}
if (less(z_71861, Value(1500.0), 0)) {
{
double cape2_71867 = (less(z_71861, Value(400.0), 1) ? (num(({ const Value t166163[] = {sd_71864, add(k_71863, Value(200.0)), Value((num(X_71860) / ((num(z_71861) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t166163, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_71867 > 0.0) ? (((1.0 - std::exp(((-cape2_71867) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_71865)))) : (-8.0)));
}
}
return Value(({ double t166166 = (14.0 + ({ double t166165 = (less(z_71861, Value(3000.0), 1) ? 150.0 : 90.0); (t166165 * num(({ const Value t166164[] = {sd_71864, add(k_71863, Value(100.0)), X_71860, Value(((num(z_71861) * 0.3) + 300.0))}; call(G.ribs2_2832, undefined, t166164, uint32_t(4)); }))); })); (t166166 + (less(z_71861, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// again 95149
Value w11870(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_72030 = c.fn->held_()[0]; const Value t_72035 = c.fn->held_()[1]; const Value out7_72026 = c.fn->held_()[2];  Value time_72092 = c[0]; 
(void)({ const Value t166576[] = {time_72092}; call(go4_72030, undefined, t166576, uint32_t(1)); });
(void)({ const Value t166577 = get(self, NM(278), SITE(108977)); ({ const Value t166578[] = {t_72035, get(out7_72026, NM(1461), SITE(108978))}; invoke(t166577, NM(134), SITE(108979), t166578, uint32_t(2)); }); });
return undefined;
}
// line 95564
Value w11896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72174 = c[0]; 
Value l_72175 = ({ const Value t166743 = get(self, NM(191), SITE(109134)); ({ const Value t166744[] = {get(g_72174, NM(81), SITE(109135))}; invoke(t166743, NM(147), SITE(109136), t166744, uint32_t(1)); }); });
if (truthy(l_72175)) {
return l_72175;
}
Value F6_72176 = ({ Value t166745 = G.LINES_2899; element(t166745, get(g_72174, NM(140), SITE(109137))); }); Value c2_72177 = get(self, NM(99), SITE(109138)); Value z_72178 = ({ const Value t166746 = self; ({ const Value t166747[] = {g_72174, F6_72176}; invoke(t166746, NM(2883), SITE(109139), t166747, uint32_t(2)); }); }); double lat2_72179 = (30.0 - num(z_72178)); double n3_72180 = std::ceil(({ Value t166748 = add(get(F6_72176, NM(314), SITE(109140)), Value(100.0)); (num(t166748) / G.GAP2_2900); })); Value G14_72181 = Value(array()); Value top2_72182 = Value(array()); Value S37_72183 = Value(array());
{ double e_72189 = (-n3_72180);
for (; (e_72189 <= n3_72180); (e_72189 = (e_72189 + 1.0))) {
{
Value X_72190 = ({ Value t166751 = get(g_72174, NM(81), SITE(109141)); add(t166751, Value(({ double t166750 = e_72189; (t166750 * G.GAP2_2900); }))); });
(void)({ const Value t166752 = G14_72181; ({ const Value t166753[] = {({ const Value t166754 = self; ({ const Value t166755[] = {X_72190, Value(lat2_72179)}; invoke(t166754, NM(336), SITE(109142), t166755, uint32_t(2)); }); })}; invoke(t166752, NM(5), SITE(109143), t166753, uint32_t(1)); }); });
if (truthy(({ const Value t166756 = lengthOf(S37_72183, SITE(109144)); !truthy(t166756) ? t166756 : Value(double(i32(e_72189) & i32(1.0))); }))) {
(void)({ const Value t166757 = S37_72183; ({ const Value t166758[] = {element(S37_72183, (num(lengthOf(S37_72183, SITE(109145))) - 1.0))}; invoke(t166757, NM(5), SITE(109146), t166758, uint32_t(1)); }); });
} else {
{
Value eye3_72191 = add(({ const Value t166759 = get(c2_72177, NM(32), SITE(109147)); ({ const Value t166760[] = {X_72190}; invoke(t166759, NM(338), SITE(109148), t166760, uint32_t(1)); }); }), Value(2.0));
double t_72192 = (-9.0);
for (Walk t166761(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t166761.next();) { Value u_72193 = t166761.now();
(void)(t_72192 = ({ double t166764 = t_72192; Jmax(t166764, ((num(({ const Value t166762 = self; ({ const Value t166763[] = {X_72190, Value((lat2_72179 * num(u_72193)))}; invoke(t166762, NM(336), SITE(109149), t166763, uint32_t(2)); }); })) - num(eye3_72191)) / num(u_72193))); }));
}
(void)({ const Value t166765 = S37_72183; ({ const Value t166766[] = {add(add(eye3_72191, Value(t_72192)), Value(1.0))}; invoke(t166765, NM(5), SITE(109150), t166766, uint32_t(1)); }); });
}
}
}
} }
Value N8_72184 = lengthOf(G14_72181, SITE(109151)); double d_72185 = ({ Value t166767 = get(F6_72176, NM(2884), SITE(109152)); (num(t166767) * G.GAP2_2900); }); double most_72187 = (truthy(get(F6_72176, NM(103), SITE(109153))) ? 14.0 : 17.0);
{ double i_72198 = 0.0;
for (; less(Value(i_72198), N8_72184, 0); (i_72198 = (i_72198 + 1.0))) {
(void)({ const Value t166769 = top2_72182; ({ const Value t166770[] = {Value(({ Value t166773 = element(G14_72181, i_72198); Jmax(num(t166773), ({ double t166772 = ({ Value t166771 = element(S37_72183, i_72198); (num(t166771) - num(get(F6_72176, NM(603), SITE(109154)))); }); Jmin(t166772, (f11897(Value(i_72198), G14_72181) + most_72187)); })); }))}; invoke(t166769, NM(5), SITE(109155), t166770, uint32_t(1)); }); });
} }
{ double i_72199 = 1.0;
for (; less(Value(i_72199), N8_72184, 0); (i_72199 = (i_72199 + 1.0))) {
(void)({ double t166777 = i_72199; ({ const double t166776 = ({ Value t166775 = element(top2_72182, i_72199); Jmax(num(t166775), (num(element(top2_72182, (i_72199 - 1.0))) - d_72185)); }); put(top2_72182, Value(t166777), Value(t166776)); t166776; }); });
} }
{ double i_72200 = (num(N8_72184) - 2.0);
for (; (i_72200 >= 0.0); (i_72200 = (i_72200 - 1.0))) {
(void)({ double t166781 = i_72200; ({ const double t166780 = ({ Value t166779 = element(top2_72182, i_72200); Jmax(num(t166779), (num(element(top2_72182, (i_72200 + 1.0))) - d_72185)); }); put(top2_72182, Value(t166781), Value(t166780)); t166780; }); });
} }
Value H5_72188 = ({ const Value t166782 = G14_72181; ({ const Value t166783[] = {Value(function(w11898, "", 2, {top2_72182, Value(most_72187), G14_72181}, 2))}; invoke(t166782, NM(41), SITE(109156), t166783, uint32_t(1)); }); });
{ double r_72203 = 0.0;
for (; (r_72203 < 6.0); (r_72203 = (r_72203 + 1.0))) {
{ double i_72204 = 1.0;
for (; ({ double t166786 = i_72204; (t166786 < (num(N8_72184) - 1.0)); }); (i_72204 = (i_72204 + 1.0))) {
(void)({ Value t166793 = H5_72188; double t166794 = i_72204; ({ const double t166792 = (num(({ Value t166791 = ({ Value t166789 = ({ Value t166787 = H5_72188; element(t166787, (i_72204 - 1.0)); }); add(t166789, Value((2.0 * num(({ Value t166788 = H5_72188; element(t166788, i_72204); }))))); }); add(t166791, ({ Value t166790 = H5_72188; element(t166790, (i_72204 + 1.0)); })); })) / 4.0); put(t166793, Value(t166794), Value(t166792)); t166792; }); });
} }
} }
(void)(H5_72188 = ({ const Value t166795 = H5_72188; ({ const Value t166796[] = {Value(function(w11899, "", 2, {G14_72181, F6_72176}, 2))}; invoke(t166795, NM(41), SITE(109157), t166796, uint32_t(1)); }); }));
(void)(l_72175 = ({ Obj* t166797 = object(9); copyInto(t166797, F6_72176); t166797->put(NM(140), get(g_72174, NM(140), SITE(109158))); t166797->put(NM(81), get(g_72174, NM(81), SITE(109159))); t166797->put(NM(74), z_72178); t166797->put(NM(72), get(g_72174, NM(72), SITE(109160))); t166797->put(NM(367), Value(lat2_72179)); t166797->put(NM(86), Value(n3_72180)); t166797->put(NM(176), H5_72188); t166797->put(NM(398), G14_72181); Value{t166797}; }));
if (less(get(get(self, NM(191), SITE(109161)), NM(148), SITE(109162)), Value(40.0), 1)) {
(void)({ const Value t166798 = get(self, NM(191), SITE(109163)); invoke(t166798, NM(149), SITE(109164), nullptr, uint32_t(0)); });
}
(void)({ const Value t166799 = get(self, NM(191), SITE(109165)); ({ const Value t166800[] = {get(g_72174, NM(81), SITE(109166)), l_72175}; invoke(t166799, NM(150), SITE(109167), t166800, uint32_t(2)); }); });
return l_72175;
}
// nose 95763
Value f11937(double g_72435, double N8_72436, double y02_72437, double y12_72438, double w2_72439, Value c3_72440, double h4_72381, Value L2_72375, double near11_72383, double back4_72384, Value m3_72380, Value U2_72378, Value V3_72379) { 
double a2_72441 = (g_72435 * (h4_72381 - N8_72436)); double z_72442 = (g_72435 * h4_72381); double q2_72443 = (g_72435 * (h4_72381 - (N8_72436 * 0.42))); double y2_72444 = (y12_72438 - ((y12_72438 - y02_72437) * 0.34));
for (Walk t167115(listed({listed({Value(a2_72441), Value(q2_72443), Value(y12_72438), Value(y2_72444)}), listed({Value(q2_72443), Value(z_72442), Value(y2_72444), Value((y02_72437 + 0.5))})})); t167115.next();) { const Value t167116 = listOf(t167115.now()); Value u0_72445 = element(t167116, 0.0); Value u1_72446 = element(t167116, 1.0); Value a1_72447 = element(t167116, 2.0); Value b1_72448 = element(t167116, 3.0);
{
double lo_72449 = 1.0;
(void)({ const Value t167117 = L2_72375; ({ const Value t167118[] = {f11929(u0_72445, Value(lo_72449), (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), f11929(u1_72446, Value(lo_72449), (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, ((near11_72383 * w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11929(u0_72445, a1_72447, (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), c3_72440, Value(3.0)}; invoke(t167117, NM(1588), SITE(109376), t167118, uint32_t(6)); }); });
(void)({ const Value t167119 = L2_72375; ({ const Value t167120[] = {f11929(u0_72445, a1_72447, (-w2_72439), m3_72380, U2_72378, V3_72379), f11929(u0_72445, a1_72447, w2_72439, m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, (w2_72439 * 0.96), m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, ((-w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11930(c3_72440, 1.04), Value(3.0)}; invoke(t167119, NM(1588), SITE(109377), t167120, uint32_t(6)); }); });
}
}
if ((back4_72384 == g_72435)) {
(void)({ const Value t167121 = L2_72375; ({ const Value t167122[] = {f11929(Value(z_72442), Value(1.0), (-w2_72439), m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value(1.0), w2_72439, m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value((y02_72437 + 0.5)), (w2_72439 * 0.96), m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value((y02_72437 + 0.5)), ((-w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11930(c3_72440, 0.82), Value(3.0)}; invoke(t167121, NM(1588), SITE(109378), t167122, uint32_t(6)); }); });
}
return undefined;
}
// ro 96906
Value f12101(Value f3_73222) { 
return add(get(f3_73222, NM(1630), SITE(110189)), Value(1.55));
}
Value w12101(const Call& c) { (void)c;  return Value(f12101(c[0])); }
// function 97020
Value w12128(const Call& c) { (void)c;     Value e_73391 = c[0]; 
return Value(({ Value t168585 = element(e_73391, 1.0); less(t168585, element(e_73391, 0.0), 1); }));
}
// at11 97128
Value f12155(Value p_73550, Value o2_73551, Value y_73552, Value pt_73541) { 
return ({ const Value t168790[] = {p_73550, o2_73551, Value((num(y_73552) - num(get(p_73550, NM(176), SITE(110446)))))}; call(pt_73541, undefined, t168790, uint32_t(3)); });
}
Value w12155(const Call& c) { (void)c; const Value pt_73541 = c.fn->held_()[0]; return Value(f12155(c[0], c[1], c[2], pt_73541)); }
// function 97184
Value w12188(const Call& c) { (void)c;   const Value h4_73646 = c.fn->held_()[0];  Value s2_73653 = c[0]; 
return Value((less(s2_73653, add(get(h4_73646, NM(100), SITE(110506)), Value(14.0)), 1) && less(s2_73653, Value((num(get(h4_73646, NM(169), SITE(110507))) - 14.0)), 0)));
}
// function 97192
Value w12193(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73660 = c[0]; 
return add(({ const Value t168892[] = {f3_73660}; call(o_73655, undefined, t168892, uint32_t(1)); }), Value(1.15));
}
// beams2 99046
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74260 = c[0]; Value t169813 = c[1]; if (t169813.undef()) t169813 = Value(0.0); Value phase2_74261 = t169813; Value t169814 = c[2]; if (t169814.undef()) t169814 = Value(0.0); Value foul_74262 = t169814; 
return made(SHAPE(1816), {Value(((less(phase2_74261, Value(3.0), 0) && less(pos_74260, Value(({ double t169815 = G.FIRST3_3033; (t169815 - G.EARLY_3035); })), 3)) && less(pos_74260, Value(({ double t169816 = G.FIRST3_3033; (t169816 + G.WIDE7_3034); })), 0))), Value(((less(phase2_74261, Value(3.0), 0) && less(pos_74260, Value((-G.EARLY_3035)), 3)) && less(pos_74260, Value(G.WIDE7_3034), 0))), Value((less(foul_74262, Value(0.0), 1) || (equal(phase2_74261, Value(0.0)) && less(pos_74260, Value(G.WIDE7_3034), 3))))});
}
// word2 99047
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74263 = c[0]; Value help_74264 = c[1]; 
Value b_74265 = ({ const Value t169817[] = {pos_74263}; call(G.beams2_3036, undefined, t169817, uint32_t(1)); });
if (truthy(get(b_74265, NM(454), SITE(111333)))) {
return listed({(equal(help_74264, Value(2.0)) ? glue({({ const Value t169818 = G.U_107; ({ const Value t169819[] = {TX(2270), pos_74263, Value(1.0)}; invoke(t169818, NM(81), SITE(111334), t169819, uint32_t(3)); }); }), TX(7976)}) : TX(7977)), TX(4563)});
}
if (truthy(get(b_74265, NM(1459), SITE(111335)))) {
return null;
}
if (truthy(get(b_74265, NM(1663), SITE(111336)))) {
return listed({TX(7978), TX(26)});
}
return listed({(equal(help_74264, Value(2.0)) ? glue({TX(7979), ({ const Value t169820 = G.U_107; ({ const Value t169821[] = {TX(2270), Value((-num(pos_74263))), Value(1.0)}; invoke(t169820, NM(81), SITE(111337), t169821, uint32_t(3)); }); })}) : (equal(help_74264, Value(1.0)) ? TX(7980) : TX(7981))), TX(26)});
}
// tail 99341
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74319 = c[0]; Value u_74320 = c[1]; Value kind3_74321 = c[2]; Value wb_74322 = c[3]; 
double up6_74323 = (num(get(c2_74319, NM(798), SITE(111398))) * 0.4); double fl_74324 = Jmax(0.12, (num(get(c2_74319, NM(62), SITE(111399))) - up6_74323)); double top2_74325 = ((equal(kind3_74321, TX(1268)) || equal(kind3_74321, TX(3598))) ? 0.4 : (equal(kind3_74321, TX(7982)) ? 3.2 : 1.0)); double q2_74326 = (num(u_74320) - up6_74323);
return Value((((q2_74326 > 0.0) && less(u_74320, get(c2_74319, NM(62), SITE(111401)), 0)) ? std::atan2(((({ double t169899 = (num(({ const Value t169898[] = {Value(((num(get(c2_74319, NM(1127), SITE(111400))) * 1.6) - 0.25))}; call(G.clamp10_3048, undefined, t169898, uint32_t(1)); })) * top2_74325); (t169899 * (G.G9_3047 / 2.0)); }) * q2_74326) * (fl_74324 - q2_74326)), num(wb_74322)) : 0.0));
}
// sheet 100177
Value w12394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74521 = c[0]; Value side7_74522 = c[1]; Value o_74523 = c[2]; Value X_74524 = c[3]; 
Value e_74525 = (less(side7_74522, Value(0.0), 0) ? get(p_74521, NM(1628), SITE(111775)) : get(p_74521, NM(1655), SITE(111776))); double d_74526 = (num(o_74523) - num(e_74525)); Value q2_74527 = (equal(X_74524, get(p_74521, NM(81), SITE(111777))) ? p_74521 : ({ Obj* t170494 = object(2); copyInto(t170494, p_74521); t170494->put(NM(81), X_74524); Value{t170494}; })); Value f3_74528 = Value(function(w12395, "f3", 1, {q2_74527, side7_74522, e_74525, p_74521, self}, 2));
double n3_74529 = (num(lengthOf(G.NEARD_3110, SITE(111778))) - 1.0);
if (((d_74526 < 30.0) || less(Value(d_74526), ({ Value t170495 = G.NEARD_3110; element(t170495, n3_74529); }), 3))) {
return ({ const Value t170496[] = {Value(d_74526)}; call(f3_74528, undefined, t170496, uint32_t(1)); });
}
while (less(({ Value t170497 = G.NEARD_3110; element(t170497, n3_74529); }), Value(d_74526), 1)) {
(n3_74529 = (n3_74529 - 1.0));
}
Value a2_74530 = ({ Value t170498 = G.NEARD_3110; element(t170498, n3_74529); }); Value b_74531 = ({ Value t170499 = G.NEARD_3110; element(t170499, (n3_74529 + 1.0)); }); double A3_74533 = f12396(a2_74530, p_74521, side7_74522, e_74525); double B8_74534 = f12396(b_74531, p_74521, side7_74522, e_74525);
return ({ const Value t170500[] = {({ const Value t170501[] = {a2_74530}; call(f3_74528, undefined, t170501, uint32_t(1)); }), ({ const Value t170502[] = {b_74531}; call(f3_74528, undefined, t170502, uint32_t(1)); }), (((B8_74534 - A3_74533) > 0.01) ? ({ const Value t170503[] = {Value(((f12396(Value(d_74526), p_74521, side7_74522, e_74525) - A3_74533) / (B8_74534 - A3_74533))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170503, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t170500, uint32_t(3)); });
}
// water 100186
Value w12397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74537 = c[0]; Value z_74538 = c[1]; Value h4_74539 = c[2]; 
Value w_74540 = get(self, NM(32), SITE(111781)); Value l_74541 = get(self, NM(62), SITE(111782)); const Value t170511 = listOf(({ const Value t170509 = w_74540; ({ const Value t170510[] = {X_74537}; invoke(t170509, NM(373), SITE(111783), t170510, uint32_t(1)); }); })); Value a2_74542 = element(t170511, 0.0); Value b_74543 = element(t170511, 1.0); Value t_74544 = element(t170511, 2.0); Value A3_74545 = element(get(l_74541, NM(344), SITE(111784)), a2_74542); Value B8_74546 = element(get(l_74541, NM(344), SITE(111785)), b_74543); Value rv_74547 = ({ const Value t170512 = get(A3_74545, NM(394), SITE(111786)); truthy(t170512) ? t170512 : get(B8_74546, NM(394), SITE(111787)); });
if (truthy(({ const Value t170513 = rv_74547; !truthy(t170513) ? t170513 : Value(less(h4_74539, get(rv_74547, NM(395), SITE(111788)), 0)); }))) {
return get(rv_74547, NM(395), SITE(111789));
}
if ((less(({ double t170514 = (truthy(get(A3_74545, NM(434), SITE(111790))) ? (1.0 - num(t_74544)) : 0.0); add(Value(t170514), (truthy(get(B8_74546, NM(434), SITE(111791))) ? t_74544 : Value(0.0))); }), Value(0.4), 1) && less(h4_74539, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t170520 = less(z_74538, Value(45.0), 1); !t170520 ? Value(t170520) : ({ Value t170516; t170516 = ({ const Value t170517 = get(l_74541, NM(302), SITE(111792)); const Value t170518 = get(t170517, NM(463), SITE(111793)); if (t170518.none()) goto L170515; ({ const Value t170519[] = {X_74537, z_74538}; call(t170518, t170517, t170519, uint32_t(2)); }); }); L170515: t170516; }); }))) {
return h4_74539;
}
return null;
}
// function 100245
Value w12416(const Call& c) { (void)c;     Value i_74650 = c[0]; 
return Value(equal(get(i_74650, NM(9), SITE(112096)), TX(159)));
}
// line4 101968
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value l_75910 = c[0]; Value x_75911 = c[1]; 
if (less(x_75911, element(element(l_75910, 0.0), 0.0), 2)) {
return element(element(l_75910, 0.0), 1.0);
}
{ double i_75912 = 1.0;
for (; ({ double t173401 = i_75912; less(Value(t173401), lengthOf(l_75910, SITE(114645)), 0); }); (i_75912 = (i_75912 + 1.0))) {
if (less(x_75911, element(element(l_75910, i_75912), 0.0), 2)) {
return ({ const Value t173402[] = {element(element(l_75910, (i_75912 - 1.0)), 1.0), element(element(l_75910, i_75912), 1.0), Value(({ double t173404 = (num(x_75911) - num(element(element(l_75910, (i_75912 - 1.0)), 0.0))); (t173404 / Jmax(0.000001, ({ Value t173403 = element(element(l_75910, i_75912), 0.0); (num(t173403) - num(element(element(l_75910, (i_75912 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t173402, uint32_t(3)); });
}
} }
return element(({ const Value t173405 = l_75910; ({ const Value t173406[] = {Value((-1.0))}; invoke(t173405, NM(6), SITE(114646), t173406, uint32_t(1)); }); }), 1.0);
}
// sheets 104930
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76374 = c[0]; Value y_76375 = c[1]; Value t175721 = c[2]; if (t175721.undef()) t175721 = Value(88.0); Value x_76376 = t175721; Value t175722 = c[3]; if (t175722.undef()) t175722 = Value(46.0); Value w_76377 = t175722; 
Value d_76378 = ({ const Value t175723[] = {Value((num(x_76376) - (num(w_76377) / 2.0))), y_76375, add(x_76376, Value((num(w_76377) / 2.0))), add(y_76375, Value(17.0)), Value(1.0)}; call(G.bx_3162, undefined, t175723, uint32_t(5)); });
(void)({ const Value t175724 = P14_76374; ({ const Value t175725[] = {d_76378, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t175724, NM(169), SITE(115298), t175725, uint32_t(2)); }); });
(void)({ const Value t175726 = P14_76374; ({ const Value t175727[] = {({ const Value t175728[] = {Value(((num(x_76376) - (num(w_76377) / 2.0)) + 1.4)), add(y_76375, Value(1.4)), Value((num(add(x_76376, Value((num(w_76377) / 2.0)))) - 1.4)), add(y_76375, Value(15.6)), Value(1.0)}; call(G.bx_3162, undefined, t175728, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t175726, NM(1709), SITE(115299), t175727, uint32_t(4)); }); });
(void)({ const Value t175729 = P14_76374; ({ const Value t175730[] = {d_76378, y_76375, add(y_76375, Value(17.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175729, NM(1710), SITE(115300), t175730, uint32_t(4)); }); });
return undefined;
}
// first 105578
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76501 = c[0]; Value back4_76502 = c[1]; 
if (truthy(back4_76502)) {
{
(void)({ const Value t176296 = P14_76501; ({ const Value t176297[] = {({ const Value t176298[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176298, uint32_t(5)); }), TX(2349)}; invoke(t176296, NM(154), SITE(115474), t176297, uint32_t(2)); }); });
(void)({ const Value t176299 = P14_76501; ({ const Value t176300[] = {({ const Value t176301[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176301, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176299, NM(192), SITE(115475), t176300, uint32_t(4)); }); });
}
}
(void)({ const Value t176302[] = {P14_76501, Value(92.0), Value(118.0)}; call(G.deck2_3246, undefined, t176302, uint32_t(3)); });
(void)({ const Value t176303 = P14_76501; ({ const Value t176304[] = {({ const Value t176305[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176305, uint32_t(5)); }), TX(2349)}; invoke(t176303, NM(169), SITE(115476), t176304, uint32_t(2)); }); });
return undefined;
}
// vanback 105952
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76588 = c[0]; 
(void)({ const Value t176677 = P14_76588; ({ const Value t176678[] = {({ const Value t176679[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176679, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176677, NM(154), SITE(115595), t176678, uint32_t(3)); }); });
(void)({ const Value t176680 = P14_76588; ({ const Value t176681[] = {({ const Value t176682[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176682, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t176680, NM(154), SITE(115596), t176681, uint32_t(3)); }); });
(void)({ const Value t176683[] = {P14_76588, ({ const Value t176684[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t176684, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3205, undefined, t176683, uint32_t(5)); });
(void)({ const Value t176685[] = {P14_76588, ({ const Value t176686[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_3164, undefined, t176686, uint32_t(5)); }), Value(function(w12909, "", 0, {P14_76588}, 2))}; call(G.inside7_3169, undefined, t176685, uint32_t(3)); });
(void)({ const Value t176687 = P14_76588; ({ const Value t176688[] = {({ const Value t176689[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3162, undefined, t176689, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t176687, NM(156), SITE(115597), t176688, uint32_t(4)); }); });
Value d_76589 = ({ const Value t176690[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_3164, undefined, t176690, uint32_t(5)); });
(void)({ const Value t176691 = P14_76588; ({ const Value t176692[] = {d_76589, TX(1400), Value(0.5)}; invoke(t176691, NM(154), SITE(115598), t176692, uint32_t(3)); }); });
(void)({ const Value t176693 = P14_76588; ({ const Value t176694[] = {d_76589, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176693, NM(192), SITE(115599), t176694, uint32_t(4)); }); });
(void)({ const Value t176695 = P14_76588; ({ const Value t176696[] = {d_76589, Value(0.5), TX(2299), Value(0.6)}; invoke(t176695, NM(156), SITE(115600), t176696, uint32_t(4)); }); });
(void)({ const Value t176697[] = {P14_76588, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8146), Value(false), Value(2.4)}; call(G.lam_5878, undefined, t176697, uint32_t(5)); });
(void)({ const Value t176698 = P14_76588; ({ const Value t176699[] = {({ const Value t176700[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3161, undefined, t176700, uint32_t(3)); }), TX(22)}; invoke(t176698, NM(169), SITE(115601), t176699, uint32_t(2)); }); });
(void)({ const Value t176701[] = {P14_76588, Value(67.0)}; call(G.plate3_5882, undefined, t176701, uint32_t(2)); });
(void)({ const Value t176702 = P14_76588; ({ const Value t176703[] = {TX(1405), ({ const Value t176704[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3162, undefined, t176704, uint32_t(5)); })}; invoke(t176702, NM(217), SITE(115602), t176703, uint32_t(2)); }); });
(void)({ const Value t176705[] = {P14_76588, Value(98.0), Value(238.0)}; call(G.tops_3241, undefined, t176705, uint32_t(3)); });
(void)({ const Value t176706 = P14_76588; ({ const Value t176707[] = {TX(8207), Value(3.0), TX(1551), Value(1.0)}; invoke(t176706, NM(1709), SITE(115603), t176707, uint32_t(4)); }); });
(void)({ const Value t176708 = P14_76588; ({ const Value t176709[] = {TX(8208), Value(0.7), TX(1408), Value(0.5)}; invoke(t176708, NM(1709), SITE(115604), t176709, uint32_t(4)); }); });
return undefined;
}
// band3 107753
Value w13055(const Call& c) { (void)c;     Value P14_76957 = c[0]; Value d_76958 = c[1]; Value a2_76959 = c[2]; Value b_76960 = c[3]; Value col_76961 = c[4]; Value q2_76962 = c[5]; 
return ({ const Value t178840 = P14_76957; ({ const Value t178841[] = {d_76958, a2_76959, b_76960, listed({listed({Value(0.0), col_76961, Value(0.0)}), listed({Value(0.5), col_76961, q2_76962}), listed({Value(1.0), col_76961, Value(0.0)})})}; invoke(t178840, NM(192), SITE(116295), t178841, uint32_t(4)); }); });
}
// dash 107893
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76987 = c[0]; 
(void)({ const Value t179118 = P14_76987; ({ const Value t179119[] = {({ const Value t179120[] = {TX(8417)}; call(G.s_3291, undefined, t179120, uint32_t(1)); }), TX(2304)}; invoke(t179118, NM(154), SITE(116391), t179119, uint32_t(2)); }); });
(void)({ const Value t179121 = P14_76987; ({ const Value t179122[] = {({ const Value t179123[] = {TX(8418)}; call(G.s_3291, undefined, t179123, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t179121, NM(192), SITE(116392), t179122, uint32_t(4)); }); });
(void)({ const Value t179124 = P14_76987; ({ const Value t179125[] = {({ const Value t179126[] = {TX(8419)}; call(G.s_3291, undefined, t179126, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t179124, NM(154), SITE(116393), t179125, uint32_t(2)); }); });
(void)({ const Value t179127 = P14_76987; ({ const Value t179128[] = {({ const Value t179129[] = {TX(8419)}; call(G.s_3291, undefined, t179129, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t179127, NM(192), SITE(116394), t179128, uint32_t(4)); }); });
(void)({ const Value t179130 = P14_76987; ({ const Value t179131[] = {({ const Value t179132[] = {TX(8420)}; call(G.s_3291, undefined, t179132, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t179130, NM(156), SITE(116395), t179131, uint32_t(4)); }); });
(void)({ const Value t179133 = P14_76987; ({ const Value t179134[] = {({ const Value t179135[] = {TX(8421)}; call(G.s_3291, undefined, t179135, uint32_t(1)); }), TX(2336)}; invoke(t179133, NM(154), SITE(116396), t179134, uint32_t(2)); }); });
for (Walk t179136(listed({Value(28.6), Value(51.8)})); t179136.next();) { Value a2_76989 = t179136.now();
{
(void)({ const Value t179137 = P14_76987; ({ const Value t179138[] = {({ const Value t179139[] = {glue({a2_76989, TX(8422), add(a2_76989, Value(21.8)), TX(8422), add(a2_76989, Value(21.2)), TX(8423), add(a2_76989, Value(1.0)), TX(8424)})}; call(G.s_3291, undefined, t179139, uint32_t(1)); }), TX(1408)}; invoke(t179137, NM(154), SITE(116397), t179138, uint32_t(2)); }); });
{ double y_76990 = (-34.2);
for (; (y_76990 > (-41.0)); (void)(y_76990 = (y_76990 - 2.0))) {
(void)({ const Value t179141 = P14_76987; ({ const Value t179142[] = {glue({TX(2295), add(a2_76989, Value(0.8)), TX(25), Value(y_76990), TX(2296), add(a2_76989, Value(21.0)), TX(25), Value(y_76990)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179141, NM(156), SITE(116398), t179142, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t179143 = P14_76987; ({ const Value t179144[] = {({ const Value t179145[] = {TX(8425)}; call(G.s_3291, undefined, t179145, uint32_t(1)); }), TX(1408)}; invoke(t179143, NM(154), SITE(116399), t179144, uint32_t(2)); }); });
(void)({ const Value t179146 = P14_76987; ({ const Value t179147[] = {({ const Value t179148[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box4_3295, undefined, t179148, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t179146, NM(154), SITE(116400), t179147, uint32_t(2)); }); });
(void)({ const Value t179149 = P14_76987; ({ const Value t179150[] = {({ const Value t179151[] = {TX(8426)}; call(G.s_3291, undefined, t179151, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t179149, NM(154), SITE(116401), t179150, uint32_t(2)); }); });
(void)({ const Value t179152 = P14_76987; ({ const Value t179153[] = {({ const Value t179154[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3294, undefined, t179154, uint32_t(3)); }), TX(2336)}; invoke(t179152, NM(154), SITE(116402), t179153, uint32_t(2)); }); });
(void)({ const Value t179155 = P14_76987; ({ const Value t179156[] = {({ const Value t179157[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3294, undefined, t179157, uint32_t(3)); }), TX(1408)}; invoke(t179155, NM(154), SITE(116403), t179156, uint32_t(2)); }); });
for (Walk t179158(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t179158.next();) { Value y_76991 = t179158.now();
(void)({ const Value t179159 = P14_76987; ({ const Value t179160[] = {glue({TX(2295), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_76991, Value(34.0))), 2.0))))), TX(25), y_76991, TX(8427), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_76991, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t179159, NM(156), SITE(116404), t179160, uint32_t(4)); }); });
}
Value F6_76988 = ({ const Value t179161[] = {TX(8428)}; call(G.m_3292, undefined, t179161, uint32_t(1)); });
(void)({ const Value t179162 = P14_76987; ({ const Value t179163[] = {F6_76988, TX(2304)}; invoke(t179162, NM(154), SITE(116405), t179163, uint32_t(2)); }); });
(void)({ const Value t179164 = P14_76987; ({ const Value t179165[] = {F6_76988, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t179164, NM(192), SITE(116406), t179165, uint32_t(4)); }); });
(void)({ const Value t179166 = P14_76987; ({ const Value t179167[] = {F6_76988, Value(0.4), TX(1408), Value(0.6)}; invoke(t179166, NM(156), SITE(116407), t179167, uint32_t(4)); }); });
(void)({ const Value t179168 = P14_76987; ({ const Value t179169[] = {({ const Value t179170[] = {TX(8429)}; call(G.s_3291, undefined, t179170, uint32_t(1)); }), TX(1408)}; invoke(t179168, NM(169), SITE(116408), t179169, uint32_t(2)); }); });
(void)({ const Value t179171 = P14_76987; ({ const Value t179172[] = {({ const Value t179173[] = {TX(8430)}; call(G.s_3291, undefined, t179173, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t179171, NM(154), SITE(116409), t179172, uint32_t(2)); }); });
(void)({ const Value t179174 = P14_76987; ({ const Value t179175[] = {({ const Value t179176[] = {TX(8431)}; call(G.s_3291, undefined, t179176, uint32_t(1)); }), TX(1408)}; invoke(t179174, NM(154), SITE(116410), t179175, uint32_t(2)); }); });
(void)({ const Value t179177 = P14_76987; ({ const Value t179178[] = {({ const Value t179179[] = {TX(8432)}; call(G.s_3291, undefined, t179179, uint32_t(1)); }), TX(1408)}; invoke(t179177, NM(154), SITE(116411), t179178, uint32_t(2)); }); });
(void)({ const Value t179180 = P14_76987; ({ const Value t179181[] = {({ const Value t179182[] = {TX(8433)}; call(G.s_3291, undefined, t179182, uint32_t(1)); }), TX(1408)}; invoke(t179180, NM(154), SITE(116412), t179181, uint32_t(2)); }); });
(void)({ const Value t179183 = P14_76987; ({ const Value t179184[] = {({ const Value t179185[] = {TX(8434)}; call(G.s_3291, undefined, t179185, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t179183, NM(154), SITE(116413), t179184, uint32_t(2)); }); });
return undefined;
}
// dash 109312
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77320 = c[0]; 
Value R3_77321 = ({ const Value t182122[] = {TX(9034)}; call(G.m_3292, undefined, t182122, uint32_t(1)); });
(void)({ const Value t182123 = P14_77320; ({ const Value t182124[] = {({ const Value t182125[] = {TX(9035)}; call(G.s_3291, undefined, t182125, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t182123, NM(154), SITE(117432), t182124, uint32_t(3)); }); });
(void)({ const Value t182126 = P14_77320; ({ const Value t182127[] = {({ const Value t182128[] = {TX(9036)}; call(G.s_3291, undefined, t182128, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t182126, NM(156), SITE(117433), t182127, uint32_t(4)); }); });
(void)({ const Value t182129 = P14_77320; ({ const Value t182130[] = {R3_77321}; invoke(t182129, NM(154), SITE(117434), t182130, uint32_t(1)); }); });
(void)({ const Value t182131 = P14_77320; ({ const Value t182132[] = {R3_77321, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182131, NM(192), SITE(117435), t182132, uint32_t(4)); }); });
for (Walk t182133(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t182133.next();) { const Value t182134 = listOf(t182133.now()); Value x_77323 = element(t182134, 0.0); Value y_77324 = element(t182134, 1.0);
(void)({ const Value t182135 = P14_77320; ({ const Value t182136[] = {({ const Value t182137[] = {x_77323, y_77324, Value(0.6)}; call(G.ring3_3294, undefined, t182137, uint32_t(3)); }), TX(2336)}; invoke(t182135, NM(154), SITE(117436), t182136, uint32_t(2)); }); });
}
Value I2_77322 = ({ const Value t182138[] = {TX(9037)}; call(G.m_3292, undefined, t182138, uint32_t(1)); });
(void)({ const Value t182139 = P14_77320; ({ const Value t182140[] = {I2_77322, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182139, NM(154), SITE(117437), t182140, uint32_t(2)); }); });
(void)({ const Value t182141 = P14_77320; ({ const Value t182142[] = {I2_77322, Value(1.2), TX(1408), Value(0.8)}; invoke(t182141, NM(156), SITE(117438), t182142, uint32_t(4)); }); });
(void)({ const Value t182143 = P14_77320; ({ const Value t182144[] = {I2_77322, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t182143, NM(192), SITE(117439), t182144, uint32_t(4)); }); });
(void)({ const Value t182145 = P14_77320; ({ const Value t182146[] = {({ const Value t182147[] = {TX(9038)}; call(G.m_3292, undefined, t182147, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t182145, NM(154), SITE(117440), t182146, uint32_t(2)); }); });
(void)({ const Value t182148 = P14_77320; ({ const Value t182149[] = {({ const Value t182150[] = {TX(9038)}; call(G.m_3292, undefined, t182150, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t182148, NM(156), SITE(117441), t182149, uint32_t(4)); }); });
return undefined;
}
// rear 111489
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77898 = c[0]; 
Value st4_77899 = ({ const Value t186602[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box5_3321, undefined, t186602, uint32_t(4)); });
(void)({ const Value t186603 = P14_77898; ({ const Value t186604[] = {st4_77899, TX(1407)}; invoke(t186603, NM(169), SITE(118924), t186604, uint32_t(2)); }); });
(void)({ const Value t186605 = P14_77898; ({ const Value t186606[] = {({ const Value t186607[] = {TX(9875)}; call(G.shut_3318, undefined, t186607, uint32_t(1)); }), TX(1407)}; invoke(t186605, NM(169), SITE(118925), t186606, uint32_t(2)); }); });
(void)({ const Value t186608[] = {P14_77898, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3341, undefined, t186608, uint32_t(5)); });
(void)({ const Value t186609 = P14_77898; ({ const Value t186610[] = {({ const Value t186611[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3320, undefined, t186611, uint32_t(4)); }), TX(1408)}; invoke(t186609, NM(169), SITE(118926), t186610, uint32_t(2)); }); });
(void)({ const Value t186612 = P14_77898; ({ const Value t186613[] = {({ const Value t186614[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3320, undefined, t186614, uint32_t(4)); }), Value(0.8), TX(2317), Value(0.9)}; invoke(t186612, NM(1709), SITE(118927), t186613, uint32_t(4)); }); });
(void)({ const Value t186615 = P14_77898; ({ const Value t186616[] = {TX(9876), Value(1.8), TX(1407), Value(1.0)}; invoke(t186615, NM(1709), SITE(118928), t186616, uint32_t(4)); }); });
(void)({ const Value t186617 = P14_77898; ({ const Value t186618[] = {TX(9877), Value(1.8), TX(1407), Value(1.0)}; invoke(t186617, NM(1709), SITE(118929), t186618, uint32_t(4)); }); });
(void)({ const Value t186619 = P14_77898; ({ const Value t186620[] = {({ const Value t186621[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186621, uint32_t(5)); }), TX(1407)}; invoke(t186619, NM(169), SITE(118930), t186620, uint32_t(2)); }); });
(void)({ const Value t186622 = P14_77898; ({ const Value t186623[] = {({ const Value t186624[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box5_3321, undefined, t186624, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t186622, NM(1710), SITE(118931), t186623, uint32_t(4)); }); });
(void)({ const Value t186625 = P14_77898; ({ const Value t186626[] = {({ const Value t186627[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186627, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t186625, NM(1709), SITE(118932), t186626, uint32_t(4)); }); });
(void)({ const Value t186628 = P14_77898; ({ const Value t186629[] = {({ const Value t186630[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box5_3321, undefined, t186630, uint32_t(4)); }), TX(1408)}; invoke(t186628, NM(154), SITE(118933), t186629, uint32_t(2)); }); });
(void)({ const Value t186631 = P14_77898; ({ const Value t186632[] = {({ const Value t186633[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box5_3321, undefined, t186633, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186631, NM(154), SITE(118934), t186632, uint32_t(2)); }); });
(void)({ const Value t186634 = P14_77898; ({ const Value t186635[] = {({ const Value t186636[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186636, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t186634, NM(192), SITE(118935), t186635, uint32_t(4)); }); });
(void)({ const Value t186637 = P14_77898; ({ const Value t186638[] = {({ const Value t186639[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186639, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.8)}; invoke(t186637, NM(156), SITE(118936), t186638, uint32_t(4)); }); });
(void)({ const Value t186640 = P14_77898; ({ const Value t186641[] = {({ const Value t186642[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3320, undefined, t186642, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t186640, NM(156), SITE(118937), t186641, uint32_t(4)); }); });
(void)({ const Value t186643 = P14_77898; ({ const Value t186644[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t186643, NM(513), SITE(118938), t186644, uint32_t(3)); }); });
(void)({ const Value t186645 = P14_77898; ({ const Value t186646[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t186645, NM(513), SITE(118939), t186646, uint32_t(3)); }); });
Value b_77900 = ({ const Value t186647[] = {G.E15_3364}; call(G.half2_3316, undefined, t186647, uint32_t(1)); });
(void)({ const Value t186648 = P14_77898; ({ const Value t186649[] = {b_77900}; invoke(t186648, NM(154), SITE(118940), t186649, uint32_t(1)); }); });
(void)({ const Value t186650 = P14_77898; ({ const Value t186651[] = {b_77900, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.12), TX(1621), Value(0.2)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t186650, NM(192), SITE(118941), t186651, uint32_t(4)); }); });
(void)({ const Value t186652 = P14_77898; ({ const Value t186653[] = {b_77900, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.72)}), listed({Value(0.05), TX(1621), Value(0.3)}), listed({Value(0.11), TX(1621), Value(0.0)}), listed({Value(0.89), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.72)})})}; invoke(t186652, NM(1708), SITE(118942), t186653, uint32_t(4)); }); });
(void)({ const Value t186654 = P14_77898; ({ const Value t186655[] = {b_77900, Value(0.9), TX(2299), Value(0.75)}; invoke(t186654, NM(156), SITE(118943), t186655, uint32_t(4)); }); });
(void)({ const Value t186656 = P14_77898; ({ const Value t186657[] = {({ const Value t186658[] = {TX(9878)}; call(G.arch_3317, undefined, t186658, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t186656, NM(156), SITE(118944), t186657, uint32_t(4)); }); });
(void)({ const Value t186659 = P14_77898; ({ const Value t186660[] = {({ const Value t186661[] = {TX(9879)}; call(G.run4_3319, undefined, t186661, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.45)}; invoke(t186659, NM(1709), SITE(118945), t186660, uint32_t(4)); }); });
{ double x_77903 = 6.0;
for (; (x_77903 < 102.0); (void)(x_77903 = (x_77903 + 9.6))) {
(void)({ const Value t186663 = P14_77898; ({ const Value t186664[] = {glue({TX(2295), ({ const Value t186665[] = {Value(x_77903)}; call(G.R_3312, undefined, t186665, uint32_t(1)); }), TX(9880)}), Value(1.0), TX(2299), Value(0.4)}; invoke(t186663, NM(1709), SITE(118946), t186664, uint32_t(4)); }); });
} }
Value d_77901 = ({ const Value t186666[] = {TX(9881)}; call(G.half2_3316, undefined, t186666, uint32_t(1)); });
(void)({ const Value t186667 = P14_77898; ({ const Value t186668[] = {d_77901, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186667, NM(154), SITE(118947), t186668, uint32_t(2)); }); });
(void)({ const Value t186669 = P14_77898; ({ const Value t186670[] = {d_77901, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186669, NM(192), SITE(118948), t186670, uint32_t(4)); }); });
(void)({ const Value t186671 = P14_77898; ({ const Value t186672[] = {({ const Value t186673[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186673, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186671, NM(154), SITE(118949), t186672, uint32_t(2)); }); });
(void)({ const Value t186674 = P14_77898; ({ const Value t186675[] = {({ const Value t186676[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186676, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186674, NM(192), SITE(118950), t186675, uint32_t(4)); }); });
(void)({ const Value t186677 = P14_77898; ({ const Value t186678[] = {({ const Value t186679[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186679, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t186677, NM(156), SITE(118951), t186678, uint32_t(4)); }); });
(void)({ const Value t186680 = P14_77898; ({ const Value t186681[] = {TX(9882), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t186680, NM(1709), SITE(118952), t186681, uint32_t(4)); }); });
Value f3_77902 = ({ const Value t186682[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box5_3321, undefined, t186682, uint32_t(5)); });
(void)({ const Value t186683 = P14_77898; ({ const Value t186684[] = {f3_77902, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186683, NM(169), SITE(118953), t186684, uint32_t(2)); }); });
(void)({ const Value t186685 = P14_77898; ({ const Value t186686[] = {f3_77902, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186685, NM(1710), SITE(118954), t186686, uint32_t(4)); }); });
(void)({ const Value t186687 = P14_77898; ({ const Value t186688[] = {f3_77902, Value(0.6), TX(1408), Value(0.8)}; invoke(t186687, NM(1709), SITE(118955), t186688, uint32_t(4)); }); });
(void)({ const Value t186689 = P14_77898; ({ const Value t186690[] = {({ const Value t186691[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186691, uint32_t(5)); }), TX(2317)}; invoke(t186689, NM(169), SITE(118956), t186690, uint32_t(2)); }); });
(void)({ const Value t186692 = P14_77898; ({ const Value t186693[] = {({ const Value t186694[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186694, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186692, NM(1710), SITE(118957), t186693, uint32_t(4)); }); });
(void)({ const Value t186695 = P14_77898; ({ const Value t186696[] = {({ const Value t186697[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box5_3321, undefined, t186697, uint32_t(5)); }), TX(1408)}; invoke(t186695, NM(169), SITE(118958), t186696, uint32_t(2)); }); });
(void)({ const Value t186698 = P14_77898; ({ const Value t186699[] = {TX(2329), ({ const Value t186700[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186700, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t186698, NM(217), SITE(118959), t186699, uint32_t(3)); }); });
(void)({ const Value t186701 = P14_77898; ({ const Value t186702[] = {TX(1711), ({ const Value t186703[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186703, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186701, NM(217), SITE(118960), t186702, uint32_t(3)); }); });
(void)({ const Value t186704[] = {P14_77898, ({ const Value t186705[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186705, uint32_t(3)); })}; call(G.redTurn_3339, undefined, t186704, uint32_t(2)); });
(void)({ const Value t186706 = P14_77898; ({ const Value t186707[] = {TX(23), ({ const Value t186708[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186708, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186706, NM(217), SITE(118961), t186707, uint32_t(3)); }); });
(void)({ const Value t186709 = P14_77898; ({ const Value t186710[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t186709, NM(542), SITE(118962), t186710, uint32_t(4)); }); });
return undefined;
}
// draw 112156
Value w13228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78025 = c[0]; 
for (Walk t187889(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t187889.next();) { const Value t187890 = listOf(t187889.now()); Value x_78026 = element(t187890, 0.0); Value y_78027 = element(t187890, 1.0);
(void)({ const Value t187891 = P14_78025; ({ const Value t187892[] = {({ const Value t187893[] = {glue({x_78026, TX(25), y_78027, TX(10091)})}; call(G.run4_3319, undefined, t187893, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t187891, NM(1709), SITE(119356), t187892, uint32_t(4)); }); });
}
(void)({ const Value t187894[] = {P14_78025, ({ const Value t187895[] = {TX(10092)}; call(G.run4_3319, undefined, t187895, uint32_t(1)); }), Value(2.8), TX(2317)}; call(G.tube6_3343, undefined, t187894, uint32_t(4)); });
(void)({ const Value t187896 = P14_78025; ({ const Value t187897[] = {TX(10093), Value(2.0), TX(1408), Value(0.8)}; invoke(t187896, NM(156), SITE(119357), t187897, uint32_t(4)); }); });
(void)({ const Value t187898 = P14_78025; ({ const Value t187899[] = {TX(10093), Value(1.5), TX(2317), Value(1.0)}; invoke(t187898, NM(156), SITE(119358), t187899, uint32_t(4)); }); });
(void)({ const Value t187900[] = {P14_78025, ({ const Value t187901[] = {TX(10094)}; call(G.run4_3319, undefined, t187901, uint32_t(1)); }), Value(1.2), TX(2317), Value(0.4)}; call(G.tube6_3343, undefined, t187900, uint32_t(5)); });
(void)({ const Value t187902 = P14_78025; ({ const Value t187903[] = {({ const Value t187904[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box5_3321, undefined, t187904, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187902, NM(169), SITE(119359), t187903, uint32_t(2)); }); });
(void)({ const Value t187905 = P14_78025; ({ const Value t187906[] = {({ const Value t187907[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3320, undefined, t187907, uint32_t(3)); }), TX(22)}; invoke(t187905, NM(169), SITE(119360), t187906, uint32_t(2)); }); });
(void)({ const Value t187908[] = {P14_78025, TX(10095), Value(5.2), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187908, uint32_t(5)); });
{ double x_78028 = 41.0;
for (; (x_78028 < 57.0); (void)(x_78028 = (x_78028 + 2.0))) {
(void)({ const Value t187910 = P14_78025; ({ const Value t187911[] = {glue({TX(2295), Value(x_78028), TX(25), ({ const Value t187912[] = {Value((6.2 - ((x_78028 - 39.0) * 0.21)))}; call(G.R_3312, undefined, t187912, uint32_t(1)); }), TX(10096)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t187910, NM(1709), SITE(119361), t187911, uint32_t(4)); }); });
} }
return undefined;
}
// rear 113548
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78352 = c[0]; 
Value D9_78353 = ({ const Value t190191[] = {G.B11_3392}; call(G.sym_3368, undefined, t190191, uint32_t(1)); });
(void)({ const Value t190192 = P14_78352; ({ const Value t190193[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t190192, NM(513), SITE(120253), t190193, uint32_t(3)); }); });
(void)({ const Value t190194[] = {P14_78352, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t190194, uint32_t(4)); });
(void)({ const Value t190195 = P14_78352; ({ const Value t190196[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t190195, NM(709), SITE(120254), t190196, uint32_t(3)); }); });
(void)({ const Value t190197 = P14_78352; ({ const Value t190198[] = {D9_78353}; invoke(t190197, NM(154), SITE(120255), t190198, uint32_t(1)); }); });
(void)({ const Value t190199[] = {P14_78352, D9_78353, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3372, undefined, t190199, uint32_t(5)); });
(void)({ const Value t190200[] = {P14_78352, D9_78353, Value(52.0), Value(57.0), Value(60.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t190200, uint32_t(7)); });
(void)({ const Value t190201[] = {P14_78352, D9_78353, Value(30.0), Value(38.0), Value(46.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t190201, uint32_t(7)); });
Value W6_78354 = TX(10582);
(void)({ const Value t190202[] = {P14_78352, W6_78354, TX(10583), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190202, uint32_t(6)); });
(void)({ const Value t190203 = P14_78352; ({ const Value t190204[] = {W6_78354, Value(0.5), TX(2299), Value(0.7)}; invoke(t190203, NM(156), SITE(120256), t190204, uint32_t(4)); }); });
(void)({ const Value t190205 = P14_78352; ({ const Value t190206[] = {({ const Value t190207[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3370, undefined, t190207, uint32_t(4)); }), TX(1408)}; invoke(t190205, NM(154), SITE(120257), t190206, uint32_t(2)); }); });
(void)({ const Value t190208 = P14_78352; ({ const Value t190209[] = {TX(10584), Value(1.2), TX(1408), Value(1.0)}; invoke(t190208, NM(156), SITE(120258), t190209, uint32_t(4)); }); });
(void)({ const Value t190210 = P14_78352; ({ const Value t190211[] = {TX(10585), Value(0.8), TX(1408), Value(1.0)}; invoke(t190210, NM(156), SITE(120259), t190211, uint32_t(4)); }); });
(void)({ const Value t190212 = P14_78352; ({ const Value t190213[] = {TX(10586), Value(0.5), TX(1400), Value(0.5)}; invoke(t190212, NM(1709), SITE(120260), t190213, uint32_t(4)); }); });
(void)({ const Value t190214 = P14_78352; ({ const Value t190215[] = {TX(10587), Value(0.5), TX(2299), Value(0.8)}; invoke(t190214, NM(1709), SITE(120261), t190215, uint32_t(4)); }); });
(void)({ const Value t190216 = P14_78352; ({ const Value t190217[] = {TX(10588), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190216, NM(1710), SITE(120262), t190217, uint32_t(4)); }); });
(void)({ const Value t190218 = P14_78352; ({ const Value t190219[] = {({ const Value t190220[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box6_3371, undefined, t190220, uint32_t(5)); }), TX(1408)}; invoke(t190218, NM(154), SITE(120263), t190219, uint32_t(2)); }); });
(void)({ const Value t190221 = P14_78352; ({ const Value t190222[] = {TX(1405), ({ const Value t190223[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box6_3371, undefined, t190223, uint32_t(5)); })}; invoke(t190221, NM(217), SITE(120264), t190222, uint32_t(2)); }); });
(void)({ const Value t190224 = P14_78352; ({ const Value t190225[] = {({ const Value t190226[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3370, undefined, t190226, uint32_t(3)); }), TX(1408)}; invoke(t190224, NM(154), SITE(120265), t190225, uint32_t(2)); }); });
(void)({ const Value t190227 = P14_78352; ({ const Value t190228[] = {({ const Value t190229[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3370, undefined, t190229, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t190227, NM(154), SITE(120266), t190228, uint32_t(3)); }); });
Value T4_78355 = ({ const Value t190230[] = {TX(10589)}; call(G.sym_3368, undefined, t190230, uint32_t(1)); });
(void)({ const Value t190231 = P14_78352; ({ const Value t190232[] = {T4_78355, TX(1408)}; invoke(t190231, NM(154), SITE(120267), t190232, uint32_t(2)); }); });
(void)({ const Value t190233 = P14_78352; ({ const Value t190234[] = {T4_78355, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2318), Value(0.1)}), listed({Value(0.8), TX(2318), Value(0.12)}), listed({Value(1.0), TX(2318), Value(0.5)})})}; invoke(t190233, NM(192), SITE(120268), t190234, uint32_t(4)); }); });
(void)({ const Value t190235 = P14_78352; ({ const Value t190236[] = {T4_78355, Value(0.5), TX(2299), Value(0.8)}; invoke(t190235, NM(156), SITE(120269), t190236, uint32_t(4)); }); });
(void)({ const Value t190237 = P14_78352; ({ const Value t190238[] = {({ const Value t190239[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190239, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t190237, NM(154), SITE(120270), t190238, uint32_t(2)); }); });
(void)({ const Value t190240 = P14_78352; ({ const Value t190241[] = {({ const Value t190242[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190242, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t190240, NM(156), SITE(120271), t190241, uint32_t(4)); }); });
(void)({ const Value t190243 = P14_78352; ({ const Value t190244[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t190243, NM(542), SITE(120272), t190244, uint32_t(4)); }); });
(void)({ const Value t190245 = P14_78352; ({ const Value t190246[] = {TX(23), TX(10590), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t190245, NM(217), SITE(120273), t190246, uint32_t(3)); }); });
(void)({ const Value t190247 = P14_78352; ({ const Value t190248[] = {TX(23), TX(10591), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t190247, NM(217), SITE(120274), t190248, uint32_t(3)); }); });
(void)({ const Value t190249 = P14_78352; ({ const Value t190250[] = {TX(1711), TX(10592), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t190249, NM(217), SITE(120275), t190250, uint32_t(3)); }); });
(void)({ const Value t190251 = P14_78352; ({ const Value t190252[] = {TX(2329), TX(10593), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t190251, NM(217), SITE(120276), t190252, uint32_t(3)); }); });
(void)({ const Value t190253 = P14_78352; ({ const Value t190254[] = {TX(10594), Value(0.5), TX(2336), Value(0.7)}; invoke(t190253, NM(1709), SITE(120277), t190254, uint32_t(4)); }); });
for (Walk t190255(listed({Value(71.6), Value(73.5), Value(75.4)})); t190255.next();) { Value y_78357 = t190255.now();
(void)({ const Value t190256 = P14_78352; ({ const Value t190257[] = {glue({TX(10595), y_78357, TX(2296), Value((less(y_78357, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_78357}), Value(0.22), TX(8024), Value(0.55)}; invoke(t190256, NM(1709), SITE(120278), t190257, uint32_t(4)); }); });
}
{ double x_78358 = 35.0;
for (; (x_78358 < 74.0); (void)(x_78358 = (x_78358 + 2.2))) {
(void)({ const Value t190259 = P14_78352; ({ const Value t190260[] = {glue({TX(2295), Value(x_78358), TX(10596)}), Value(0.2), TX(2299), Value(0.28)}; invoke(t190259, NM(1709), SITE(120279), t190260, uint32_t(4)); }); });
} }
(void)({ const Value t190261 = P14_78352; ({ const Value t190262[] = {TX(10597), Value(0.45), TX(2299), Value(0.55)}; invoke(t190261, NM(156), SITE(120280), t190262, uint32_t(4)); }); });
Value S37_78356 = TX(10598);
(void)({ const Value t190263 = P14_78352; ({ const Value t190264[] = {S37_78356, TX(2304)}; invoke(t190263, NM(154), SITE(120281), t190264, uint32_t(2)); }); });
(void)({ const Value t190265 = P14_78352; ({ const Value t190266[] = {S37_78356, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190265, NM(192), SITE(120282), t190266, uint32_t(4)); }); });
(void)({ const Value t190267 = P14_78352; ({ const Value t190268[] = {TX(10599), Value(0.5), TX(1408), Value(0.8)}; invoke(t190267, NM(156), SITE(120283), t190268, uint32_t(4)); }); });
(void)({ const Value t190269 = P14_78352; ({ const Value t190270[] = {TX(10600), Value(0.5), TX(1408), Value(0.8)}; invoke(t190269, NM(156), SITE(120284), t190270, uint32_t(4)); }); });
(void)({ const Value t190271 = P14_78352; ({ const Value t190272[] = {S37_78356, Value(0.4), TX(2299), Value(0.7)}; invoke(t190271, NM(156), SITE(120285), t190272, uint32_t(4)); }); });
return undefined;
}
// front 113761
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78399 = c[0]; 
Value D9_78400 = ({ const Value t190568[] = {G.F23_3395}; call(G.sym_3368, undefined, t190568, uint32_t(1)); }); Value T4_78401 = (truthy(get(get(P14_78399, NM(80), SITE(120417)), NM(1025), SITE(120418))) ? TX(2349) : TX(1430));
(void)({ const Value t190569 = P14_78399; ({ const Value t190570[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t190569, NM(513), SITE(120419), t190570, uint32_t(3)); }); });
Value W6_78403 = TX(10673);
(void)({ const Value t190571 = P14_78399; ({ const Value t190572[] = {W6_78403, TX(1430)}; invoke(t190571, NM(154), SITE(120420), t190572, uint32_t(2)); }); });
(void)({ const Value t190573 = P14_78399; ({ const Value t190574[] = {W6_78403, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190573, NM(192), SITE(120421), t190574, uint32_t(4)); }); });
(void)({ const Value t190575 = P14_78399; ({ const Value t190576[] = {W6_78403, Value(0.4), TX(2299), Value(0.7)}; invoke(t190575, NM(156), SITE(120422), t190576, uint32_t(4)); }); });
(void)({ const Value t190577 = P14_78399; ({ const Value t190578[] = {D9_78400, T4_78401}; invoke(t190577, NM(154), SITE(120423), t190578, uint32_t(2)); }); });
(void)f13298(D9_78400, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_78399);
(void)({ const Value t190579 = P14_78399; ({ const Value t190580[] = {TX(10674), TX(1430)}; invoke(t190579, NM(169), SITE(120424), t190580, uint32_t(2)); }); });
(void)({ const Value t190581 = P14_78399; ({ const Value t190582[] = {TX(10674), TX(1400), Value(0.35)}; invoke(t190581, NM(169), SITE(120425), t190582, uint32_t(3)); }); });
Value S37_78404 = TX(10675);
(void)({ const Value t190583 = P14_78399; ({ const Value t190584[] = {TX(10676), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t190583, NM(169), SITE(120426), t190584, uint32_t(2)); }); });
(void)({ const Value t190585[] = {P14_78399, S37_78404, TX(10677), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3375, undefined, t190585, uint32_t(6)); });
Value V3_78405 = TX(10678);
(void)({ const Value t190586 = P14_78399; ({ const Value t190587[] = {V3_78405, TX(1430)}; invoke(t190586, NM(154), SITE(120427), t190587, uint32_t(2)); }); });
(void)({ const Value t190588 = P14_78399; ({ const Value t190589[] = {V3_78405, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t190588, NM(192), SITE(120428), t190589, uint32_t(4)); }); });
(void)({ const Value t190590 = P14_78399; ({ const Value t190591[] = {TX(10679), Value(0.8), TX(1408), Value(1.0)}; invoke(t190590, NM(156), SITE(120429), t190591, uint32_t(4)); }); });
(void)({ const Value t190592 = P14_78399; ({ const Value t190593[] = {TX(10680), Value(0.8), TX(1408), Value(0.9)}; invoke(t190592, NM(1709), SITE(120430), t190593, uint32_t(4)); }); });
for (Walk t190594(listed({Value(16.0), Value(34.0)})); t190594.next();) { Value x_78417 = t190594.now();
(void)({ const Value t190595 = P14_78399; ({ const Value t190596[] = {({ const Value t190597[] = {x_78417, Value((less(x_78417, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box6_3371, undefined, t190597, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t190595, NM(169), SITE(120431), t190596, uint32_t(3)); }); });
}
Value N8_78406 = TX(10681);
(void)({ const Value t190598 = P14_78399; ({ const Value t190599[] = {N8_78406, TX(1430)}; invoke(t190598, NM(154), SITE(120432), t190599, uint32_t(2)); }); });
(void)({ const Value t190600 = P14_78399; ({ const Value t190601[] = {N8_78406, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.4), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190600, NM(192), SITE(120433), t190601, uint32_t(4)); }); });
(void)({ const Value t190602 = P14_78399; ({ const Value t190603[] = {TX(10682), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190602, NM(154), SITE(120434), t190603, uint32_t(2)); }); });
for (Walk t190604(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t190604.next();) { const Value t190605 = listOf(t190604.now()); Value x_78418 = element(t190605, 0.0); Value y_78419 = element(t190605, 1.0); Value u_78420 = element(t190605, 2.0); Value v_78421 = element(t190605, 3.0); Value n3_78422 = element(t190605, 4.0);
{ double i_78423 = 0.0;
for (; less(Value(i_78423), n3_78422, 0); (i_78423 = (i_78423 + 1.0))) {
{
double q2_78424 = (i_78423 / num(n3_78422)); double z_78425 = ((i_78423 + 0.62) / num(n3_78422));
(void)({ const Value t190607 = P14_78399; ({ const Value t190608[] = {glue({TX(2295), add(x_78418, Value(((num(u_78420) - num(x_78418)) * q2_78424))), TX(25), add(y_78419, Value(((num(v_78421) - num(y_78419)) * q2_78424))), TX(2296), add(x_78418, Value(((num(u_78420) - num(x_78418)) * z_78425))), TX(25), add(y_78419, Value(((num(v_78421) - num(y_78419)) * z_78425)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t190607, NM(1709), SITE(120435), t190608, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t190609 = P14_78399; ({ const Value t190610[] = {TX(10683), Value(0.5), TX(1408), Value(0.35)}; invoke(t190609, NM(1709), SITE(120436), t190610, uint32_t(4)); }); });
(void)f13298(TX(10684), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_78399);
(void)({ const Value t190611 = P14_78399; ({ const Value t190612[] = {TX(10685), TX(1408), Value(0.85)}; invoke(t190611, NM(169), SITE(120437), t190612, uint32_t(3)); }); });
Value L2_78407 = TX(10686);
(void)({ const Value t190613 = P14_78399; ({ const Value t190614[] = {L2_78407, TX(1408)}; invoke(t190613, NM(169), SITE(120438), t190614, uint32_t(2)); }); });
(void)({ const Value t190615 = P14_78399; ({ const Value t190616[] = {TX(10687), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t190615, NM(169), SITE(120439), t190616, uint32_t(2)); }); });
(void)({ const Value t190617 = P14_78399; ({ const Value t190618[] = {TX(10687), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1551), Value(0.14)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t190617, NM(1710), SITE(120440), t190618, uint32_t(4)); }); });
for (Walk t190619(listed({Value(73.0), Value(88.4)})); t190619.next();) { Value x_78426 = t190619.now();
{
(void)({ const Value t190620 = P14_78399; ({ const Value t190621[] = {({ const Value t190622[] = {x_78426, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3370, undefined, t190622, uint32_t(4)); }), TX(2318)}; invoke(t190620, NM(169), SITE(120441), t190621, uint32_t(2)); }); });
(void)({ const Value t190623 = P14_78399; ({ const Value t190624[] = {TX(166), ({ const Value t190625[] = {x_78426, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3370, undefined, t190625, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t190623, NM(217), SITE(120442), t190624, uint32_t(3)); }); });
(void)({ const Value t190626 = P14_78399; ({ const Value t190627[] = {glue({TX(2295), Value((num(x_78426) - 3.0)), TX(25), Value(31.2), TX(10688), x_78426, TX(10689), add(x_78426, Value(3.0)), TX(10690)}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190626, NM(1709), SITE(120443), t190627, uint32_t(4)); }); });
}
}
(void)({ const Value t190628 = P14_78399; ({ const Value t190629[] = {TX(1711), ({ const Value t190630[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3370, undefined, t190630, uint32_t(4)); })}; invoke(t190628, NM(217), SITE(120444), t190629, uint32_t(2)); }); });
(void)({ const Value t190631 = P14_78399; ({ const Value t190632[] = {L2_78407, Value(0.4), TX(1408), Value(0.8)}; invoke(t190631, NM(1709), SITE(120445), t190632, uint32_t(4)); }); });
for (Walk t190633(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t190633.next();) { const Value t190634 = listOf(t190633.now()); Value x_78427 = element(t190634, 0.0); Value y_78428 = element(t190634, 1.0);
(void)({ const Value t190635 = P14_78399; ({ const Value t190636[] = {({ const Value t190637[] = {x_78427, y_78428, Value(0.7)}; call(G.ell_3370, undefined, t190637, uint32_t(3)); }), TX(2336)}; invoke(t190635, NM(169), SITE(120446), t190636, uint32_t(2)); }); });
}
Value M6_78408 = TX(10691);
(void)({ const Value t190638 = P14_78399; ({ const Value t190639[] = {M6_78408, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t190638, NM(154), SITE(120447), t190639, uint32_t(2)); }); });
(void)({ const Value t190640 = P14_78399; ({ const Value t190641[] = {M6_78408, Value(0.4), TX(1408), Value(0.8)}; invoke(t190640, NM(156), SITE(120448), t190641, uint32_t(4)); }); });
(void)({ const Value t190642 = P14_78399; ({ const Value t190643[] = {TX(10692), TX(1408)}; invoke(t190642, NM(169), SITE(120449), t190643, uint32_t(2)); }); });
for (Walk t190644(listed({Value(11.6), Value(14.0)})); t190644.next();) { Value y_78429 = t190644.now();
(void)({ const Value t190645 = P14_78399; ({ const Value t190646[] = {glue({TX(10693), y_78429, TX(10694), add(y_78429, Value(0.3))}), Value(0.3), TX(2318), Value(0.5)}; invoke(t190645, NM(1709), SITE(120450), t190646, uint32_t(4)); }); });
}
(void)({ const Value t190647 = P14_78399; ({ const Value t190648[] = {TX(10695), TX(1408)}; invoke(t190647, NM(154), SITE(120451), t190648, uint32_t(2)); }); });
(void)({ const Value t190649 = P14_78399; ({ const Value t190650[] = {TX(10696), Value(0.4), TX(2318), Value(0.6)}; invoke(t190649, NM(156), SITE(120452), t190650, uint32_t(4)); }); });
(void)({ const Value t190651 = P14_78399; ({ const Value t190652[] = {TX(10697), TX(1430)}; invoke(t190651, NM(169), SITE(120453), t190652, uint32_t(2)); }); });
(void)({ const Value t190653 = P14_78399; ({ const Value t190654[] = {TX(10698), TX(1400), Value(0.5)}; invoke(t190653, NM(169), SITE(120454), t190654, uint32_t(3)); }); });
Value G14_78409 = TX(10699);
(void)({ const Value t190655 = P14_78399; ({ const Value t190656[] = {G14_78409, TX(1430)}; invoke(t190655, NM(169), SITE(120455), t190656, uint32_t(2)); }); });
(void)({ const Value t190657 = P14_78399; ({ const Value t190658[] = {G14_78409, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190657, NM(1710), SITE(120456), t190658, uint32_t(4)); }); });
(void)({ const Value t190659 = P14_78399; ({ const Value t190660[] = {G14_78409, Value(0.35), TX(2299), Value(0.6)}; invoke(t190659, NM(1709), SITE(120457), t190660, uint32_t(4)); }); });
return undefined;
}
// p 114011
Value f13328(Value q2_78585, Value t_78586, Value x_78576, Value y_78577) { 
return glue({({ const Value t191011 = add(x_78576, Value((std::cos(((num(t_78586) * M_PI) / 180.0)) * num(q2_78585)))); ({ const Value t191012[] = {Value(2.0)}; invoke(t191011, NM(145), SITE(120588), t191012, uint32_t(1)); }); }), TX(25), ({ const Value t191013 = add(y_78577, Value((std::sin(((num(t_78586) * M_PI) / 180.0)) * num(q2_78585)))); ({ const Value t191014[] = {Value(2.0)}; invoke(t191013, NM(145), SITE(120589), t191014, uint32_t(1)); }); })});
}
// front 114847
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78719 = c[0]; 
(void)({ const Value t192499 = P14_78719; ({ const Value t192500[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t192499, NM(513), SITE(121149), t192500, uint32_t(3)); }); });
(void)({ const Value t192501 = P14_78719; ({ const Value t192502[] = {TX(11029), TX(1408)}; invoke(t192501, NM(154), SITE(121150), t192502, uint32_t(2)); }); });
(void)({ const Value t192503 = P14_78719; ({ const Value t192504[] = {TX(11010), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192503, NM(156), SITE(121151), t192504, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_78719; ({ const Value t192506[] = {TX(11030), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192505, NM(169), SITE(121152), t192506, uint32_t(2)); }); });
Value O2_78720 = ({ const Value t192507[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3400, undefined, t192507, uint32_t(1)); });
(void)({ const Value t192508[] = {P14_78719, O2_78720, Value(85.4), Value(111.0), made(SHAPE(1889), {Value(0.4), Value(0.34)})}; call(G.shell3_3404, undefined, t192508, uint32_t(5)); });
(void)({ const Value t192509[] = {P14_78719, ({ const Value t192510[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3400, undefined, t192510, uint32_t(1)); }), ({ const Value t192511[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3400, undefined, t192511, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192509, uint32_t(6)); });
(void)({ const Value t192512 = P14_78719; ({ const Value t192513[] = {TX(11031), TX(1408)}; invoke(t192512, NM(169), SITE(121153), t192513, uint32_t(2)); }); });
(void)({ const Value t192514 = P14_78719; ({ const Value t192515[] = {TX(11032), Value(1.0), TX(1408), Value(1.0)}; invoke(t192514, NM(156), SITE(121154), t192515, uint32_t(4)); }); });
(void)({ const Value t192516[] = {P14_78719, TX(11033), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(0.75), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192516, uint32_t(5)); });
(void)({ const Value t192517 = P14_78719; ({ const Value t192518[] = {TX(11034), Value(0.4), TX(2299), Value(0.4)}; invoke(t192517, NM(1709), SITE(121155), t192518, uint32_t(4)); }); });
(void)({ const Value t192519 = P14_78719; ({ const Value t192520[] = {({ const Value t192521[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3400, undefined, t192521, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1339), Value(0.6)}), listed({Value(0.35), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t192519, NM(192), SITE(121156), t192520, uint32_t(4)); }); });
for (Walk t192522(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t192522.next();) { const Value t192523 = listOf(t192522.now()); Value a2_78722 = element(t192523, 0.0); Value b_78723 = element(t192523, 1.0); Value c2_78724 = element(t192523, 2.0); Value d_78725 = element(t192523, 3.0);
{
(void)({ const Value t192524 = P14_78719; ({ const Value t192525[] = {glue({TX(2295), a2_78722, TX(11035), b_78723, TX(11035), d_78725, TX(11036), c2_78724, TX(11037)}), Value(0.35), TX(2299), Value(0.6)}; invoke(t192524, NM(1709), SITE(121157), t192525, uint32_t(4)); }); });
{ double i_78726 = 0.0;
for (; (i_78726 < 8.0); (i_78726 = (i_78726 + 1.0))) {
{
double y_78727 = (65.4 + (i_78726 * 1.2)); double t_78728 = ((y_78727 - 64.4) / 10.6); Value l_78729 = add(add(a2_78722, Value(((num(c2_78724) - num(a2_78722)) * t_78728))), Value(1.0)); double r_78730 = (num(add(b_78723, Value(((num(d_78725) - num(b_78723)) * t_78728)))) - 1.0);
(void)({ const Value t192527 = P14_78719; ({ const Value t192528[] = {glue({TX(2295), l_78729, TX(25), Value(y_78727), TX(2296), Value(r_78730), TX(25), Value(y_78727)}), Value(0.5), TX(1621), Value(0.8)}; invoke(t192527, NM(1709), SITE(121158), t192528, uint32_t(4)); }); });
(void)({ const Value t192529 = P14_78719; ({ const Value t192530[] = {glue({TX(2295), l_78729, TX(25), Value((y_78727 + 0.5)), TX(2296), Value(r_78730), TX(25), Value((y_78727 + 0.5))}), Value(0.25), TX(1339), Value(0.6)}; invoke(t192529, NM(1709), SITE(121159), t192530, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t192531 = P14_78719; ({ const Value t192532[] = {TX(11038), Value(0.35), TX(2299), Value(0.3)}; invoke(t192531, NM(1709), SITE(121160), t192532, uint32_t(4)); }); });
if (truthy(({ const Value t192534 = get(get(P14_78719, NM(80), SITE(121161)), NM(451), SITE(121162)); !truthy(t192534) ? t192534 : Value(!truthy(({ const Value t192533[] = {P14_78719, TX(166)}; call(G.on2_3406, undefined, t192533, uint32_t(2)); }))); }))) {
(void)({ const Value t192535 = get(get(P14_78719, NM(80), SITE(121163)), NM(451), SITE(121164)); ({ const Value t192536[] = {made(SHAPE(1861), {TX(166), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t192535, NM(5), SITE(121165), t192536, uint32_t(1)); }); });
}
if (truthy(({ const Value t192537[] = {P14_78719, TX(166)}; call(G.on2_3406, undefined, t192537, uint32_t(2)); }))) {
{
(void)({ const Value t192538 = P14_78719; ({ const Value t192539[] = {TX(11039), TX(1400)}; invoke(t192538, NM(169), SITE(121166), t192539, uint32_t(2)); }); });
(void)({ const Value t192540 = P14_78719; ({ const Value t192541[] = {({ const Value t192542[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3402, undefined, t192542, uint32_t(5)); }), TX(1408)}; invoke(t192540, NM(169), SITE(121167), t192541, uint32_t(2)); }); });
(void)({ const Value t192543 = P14_78719; ({ const Value t192544[] = {TX(166), ({ const Value t192545[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3402, undefined, t192545, uint32_t(5)); })}; invoke(t192543, NM(217), SITE(121168), t192544, uint32_t(2)); }); });
}
} else {
{
Value l_78731 = TX(11040);
(void)({ const Value t192546 = P14_78719; ({ const Value t192547[] = {l_78731, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t192546, NM(1710), SITE(121169), t192547, uint32_t(4)); }); });
(void)({ const Value t192548 = P14_78719; ({ const Value t192549[] = {l_78731, Value(0.5), TX(2299), Value(0.8)}; invoke(t192548, NM(1709), SITE(121170), t192549, uint32_t(4)); }); });
}
}
(void)({ const Value t192550 = P14_78719; ({ const Value t192551[] = {({ const Value t192552[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t192552, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t192550, NM(192), SITE(121171), t192551, uint32_t(4)); }); });
(void)({ const Value t192553 = P14_78719; ({ const Value t192554[] = {TX(11041), Value(0.6), TX(2299), Value(0.7)}; invoke(t192553, NM(156), SITE(121172), t192554, uint32_t(4)); }); });
(void)({ const Value t192555 = P14_78719; ({ const Value t192556[] = {TX(11042), Value(0.4), TX(2299), Value(0.6)}; invoke(t192555, NM(1709), SITE(121173), t192556, uint32_t(4)); }); });
Value g_78721 = ({ const Value t192557[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3400, undefined, t192557, uint32_t(1)); });
(void)({ const Value t192558 = P14_78719; ({ const Value t192559[] = {g_78721, TX(1408)}; invoke(t192558, NM(154), SITE(121174), t192559, uint32_t(2)); }); });
(void)({ const Value t192560 = P14_78719; ({ const Value t192561[] = {g_78721, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t192560, NM(192), SITE(121175), t192561, uint32_t(4)); }); });
{ double x_78732 = (-35.0);
for (; (x_78732 < 36.0); (void)(x_78732 = (x_78732 + 2.2))) {
(void)({ const Value t192563 = P14_78719; ({ const Value t192564[] = {glue({TX(2295), Value(x_78732), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_78732) - 31.0)) * 1.6))), TX(2296), Value(x_78732), TX(11043)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192563, NM(156), SITE(121176), t192564, uint32_t(4)); }); });
} }
{ double y_78733 = 34.0;
for (; (y_78733 < 48.0); (void)(y_78733 = (y_78733 + 2.0))) {
(void)({ const Value t192566 = P14_78719; ({ const Value t192567[] = {glue({TX(11044), Value(y_78733), TX(11045), Value(y_78733)}), Value(0.3), TX(1408), Value(0.5)}; invoke(t192566, NM(156), SITE(121177), t192567, uint32_t(4)); }); });
} }
(void)({ const Value t192568 = P14_78719; ({ const Value t192569[] = {g_78721, Value(0.5), TX(2299), Value(0.7)}; invoke(t192568, NM(156), SITE(121178), t192569, uint32_t(4)); }); });
(void)({ const Value t192570 = P14_78719; ({ const Value t192571[] = {({ const Value t192572[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3402, undefined, t192572, uint32_t(5)); }), TX(1408)}; invoke(t192570, NM(169), SITE(121179), t192571, uint32_t(2)); }); });
(void)({ const Value t192573 = P14_78719; ({ const Value t192574[] = {({ const Value t192575[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192575, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t192573, NM(169), SITE(121180), t192574, uint32_t(2)); }); });
(void)({ const Value t192576 = P14_78719; ({ const Value t192577[] = {({ const Value t192578[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3402, undefined, t192578, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1551), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t192576, NM(1710), SITE(121181), t192577, uint32_t(4)); }); });
{ double x_78734 = 42.8;
for (; (x_78734 < 55.0); (void)(x_78734 = (x_78734 + 1.5))) {
(void)({ const Value t192580 = P14_78719; ({ const Value t192581[] = {glue({TX(2295), Value(x_78734), TX(11046), Value(x_78734), TX(11047)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t192580, NM(1709), SITE(121182), t192581, uint32_t(4)); }); });
} }
(void)({ const Value t192582 = P14_78719; ({ const Value t192583[] = {TX(11048), TX(1408)}; invoke(t192582, NM(169), SITE(121183), t192583, uint32_t(2)); }); });
(void)({ const Value t192584 = P14_78719; ({ const Value t192585[] = {TX(1711), TX(11049), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t192584, NM(217), SITE(121184), t192585, uint32_t(3)); }); });
{ double i_78735 = 0.0;
for (; (i_78735 < 7.0); (i_78735 = (i_78735 + 1.0))) {
(void)({ const Value t192587 = P14_78719; ({ const Value t192588[] = {glue({TX(2295), Value((58.6 + (i_78735 * 1.6))), TX(10991), Value((58.8 + (i_78735 * 1.6))), TX(11050)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192587, NM(1709), SITE(121185), t192588, uint32_t(4)); }); });
} }
(void)({ const Value t192589 = P14_78719; ({ const Value t192590[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t192589, NM(542), SITE(121186), t192590, uint32_t(4)); }); });
return undefined;
}
// front 117412
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79425 = c[0]; 
(void)({ const Value t196904 = P14_79425; ({ const Value t196905[] = {({ const Value t196906[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t196906, uint32_t(4)); }), TX(1408)}; invoke(t196904, NM(154), SITE(122871), t196905, uint32_t(2)); }); });
(void)({ const Value t196907 = P14_79425; ({ const Value t196908[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t196907, NM(513), SITE(122872), t196908, uint32_t(3)); }); });
(void)({ const Value t196909[] = {P14_79425, ({ const Value t196910[] = {G.E45f_3455}; call(G.half2_3316, undefined, t196910, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3323, undefined, t196909, uint32_t(6)); });
Value T4_79426 = ({ const Value t196911[] = {TX(11907)}; call(G.half2_3316, undefined, t196911, uint32_t(1)); });
(void)({ const Value t196912 = P14_79425; ({ const Value t196913[] = {T4_79426, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196912, NM(154), SITE(122873), t196913, uint32_t(2)); }); });
(void)({ const Value t196914 = P14_79425; ({ const Value t196915[] = {T4_79426, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t196914, NM(192), SITE(122874), t196915, uint32_t(4)); }); });
(void)({ const Value t196916[] = {P14_79425, ({ const Value t196917[] = {TX(11908)}; call(G.half2_3316, undefined, t196917, uint32_t(1)); }), ({ const Value t196918[] = {TX(11909)}; call(G.half2_3316, undefined, t196918, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3325, undefined, t196916, uint32_t(5)); });
(void)({ const Value t196919 = P14_79425; ({ const Value t196920[] = {({ const Value t196921[] = {TX(11910)}; call(G.shut_3318, undefined, t196921, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t196919, NM(169), SITE(122875), t196920, uint32_t(3)); }); });
(void)({ const Value t196922 = P14_79425; ({ const Value t196923[] = {({ const Value t196924[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t196924, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196922, NM(154), SITE(122876), t196923, uint32_t(3)); }); });
(void)({ const Value t196925 = P14_79425; ({ const Value t196926[] = {({ const Value t196927[] = {TX(11911)}; call(G.run4_3319, undefined, t196927, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t196925, NM(156), SITE(122877), t196926, uint32_t(4)); }); });
(void)({ const Value t196928 = P14_79425; ({ const Value t196929[] = {({ const Value t196930[] = {TX(11912)}; call(G.half2_3316, undefined, t196930, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t196928, NM(192), SITE(122878), t196929, uint32_t(4)); }); });
(void)({ const Value t196931 = P14_79425; ({ const Value t196932[] = {({ const Value t196933[] = {TX(11913)}; call(G.run4_3319, undefined, t196933, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t196931, NM(156), SITE(122879), t196932, uint32_t(4)); }); });
Value O2_79427 = ({ const Value t196934[] = {TX(11914)}; call(G.shut_3318, undefined, t196934, uint32_t(1)); });
(void)({ const Value t196935 = P14_79425; ({ const Value t196936[] = {O2_79427, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196935, NM(169), SITE(122880), t196936, uint32_t(2)); }); });
for (Walk t196937(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t196937.next();) { Value y_79431 = t196937.now();
(void)({ const Value t196938 = P14_79425; ({ const Value t196939[] = {glue({TX(8157), y_79431, TX(8427), Value(Jround((40.0 + ((num(y_79431) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t196938, NM(1709), SITE(122881), t196939, uint32_t(4)); }); });
}
(void)({ const Value t196940 = P14_79425; ({ const Value t196941[] = {O2_79427, Value(0.5), TX(2299), Value(0.8)}; invoke(t196940, NM(1709), SITE(122882), t196941, uint32_t(4)); }); });
(void)({ const Value t196942 = P14_79425; ({ const Value t196943[] = {({ const Value t196944[] = {TX(11915)}; call(G.shut_3318, undefined, t196944, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t196942, NM(1710), SITE(122883), t196943, uint32_t(4)); }); });
Value L2_79428 = ({ const Value t196945[] = {TX(11916)}; call(G.shut_3318, undefined, t196945, uint32_t(1)); });
(void)({ const Value t196946 = P14_79425; ({ const Value t196947[] = {L2_79428, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t196946, NM(169), SITE(122884), t196947, uint32_t(2)); }); });
(void)({ const Value t196948 = P14_79425; ({ const Value t196949[] = {({ const Value t196950[] = {TX(11917)}; call(G.shut_3318, undefined, t196950, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t196948, NM(1710), SITE(122885), t196949, uint32_t(4)); }); });
(void)({ const Value t196951 = P14_79425; ({ const Value t196952[] = {({ const Value t196953[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3320, undefined, t196953, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196951, NM(169), SITE(122886), t196952, uint32_t(2)); }); });
(void)({ const Value t196954 = P14_79425; ({ const Value t196955[] = {TX(166), ({ const Value t196956[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3320, undefined, t196956, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t196954, NM(217), SITE(122887), t196955, uint32_t(3)); }); });
(void)({ const Value t196957 = P14_79425; ({ const Value t196958[] = {({ const Value t196959[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3320, undefined, t196959, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t196957, NM(1709), SITE(122888), t196958, uint32_t(4)); }); });
(void)({ const Value t196960 = P14_79425; ({ const Value t196961[] = {({ const Value t196962[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3320, undefined, t196962, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196960, NM(169), SITE(122889), t196961, uint32_t(2)); }); });
(void)({ const Value t196963 = P14_79425; ({ const Value t196964[] = {TX(1475), ({ const Value t196965[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3320, undefined, t196965, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t196963, NM(217), SITE(122890), t196964, uint32_t(3)); }); });
(void)({ const Value t196966 = P14_79425; ({ const Value t196967[] = {({ const Value t196968[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3320, undefined, t196968, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t196966, NM(1709), SITE(122891), t196967, uint32_t(4)); }); });
(void)({ const Value t196969 = P14_79425; ({ const Value t196970[] = {TX(1711), ({ const Value t196971[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3320, undefined, t196971, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t196969, NM(217), SITE(122892), t196970, uint32_t(3)); }); });
(void)({ const Value t196972 = P14_79425; ({ const Value t196973[] = {L2_79428, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t196972, NM(1710), SITE(122893), t196973, uint32_t(4)); }); });
(void)({ const Value t196974 = P14_79425; ({ const Value t196975[] = {L2_79428, Value(0.55), TX(2299), Value(0.8)}; invoke(t196974, NM(1709), SITE(122894), t196975, uint32_t(4)); }); });
Value e_79429 = ({ const Value t196976[] = {TX(11918)}; call(G.shut_3318, undefined, t196976, uint32_t(1)); });
(void)({ const Value t196977 = P14_79425; ({ const Value t196978[] = {e_79429, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t196977, NM(169), SITE(122895), t196978, uint32_t(2)); }); });
(void)({ const Value t196979 = P14_79425; ({ const Value t196980[] = {TX(8000), ({ const Value t196981[] = {TX(11919)}; call(G.shut_3318, undefined, t196981, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t196979, NM(217), SITE(122896), t196980, uint32_t(3)); }); });
(void)({ const Value t196982 = P14_79425; ({ const Value t196983[] = {e_79429, Value(0.4), TX(2299), Value(0.7)}; invoke(t196982, NM(1709), SITE(122897), t196983, uint32_t(4)); }); });
(void)({ const Value t196984 = P14_79425; ({ const Value t196985[] = {({ const Value t196986[] = {TX(11920)}; call(G.shut_3318, undefined, t196986, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196984, NM(169), SITE(122898), t196985, uint32_t(2)); }); });
for (Walk t196987(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t196987.next();) { Value x_79432 = t196987.now();
(void)({ const Value t196988 = P14_79425; ({ const Value t196989[] = {glue({TX(2295), x_79432, TX(11921)}), Value(0.7), TX(1430), Value(0.9)}; invoke(t196988, NM(1709), SITE(122899), t196989, uint32_t(4)); }); });
}
for (Walk t196990(listed({Value(33.0), Value(37.4)})); t196990.next();) { Value y_79433 = t196990.now();
(void)({ const Value t196991 = P14_79425; ({ const Value t196992[] = {glue({TX(11922), y_79433, TX(11923)}), Value(0.6), TX(1430), Value(0.8)}; invoke(t196991, NM(1709), SITE(122900), t196992, uint32_t(4)); }); });
}
Value G14_79430 = ({ const Value t196993[] = {TX(11924)}; call(G.half2_3316, undefined, t196993, uint32_t(1)); });
(void)({ const Value t196994 = P14_79425; ({ const Value t196995[] = {G14_79430, TX(1408)}; invoke(t196994, NM(154), SITE(122901), t196995, uint32_t(2)); }); });
for (Walk t196996(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t196996.next();) { Value x_79434 = t196996.now();
{
(void)({ const Value t196997 = P14_79425; ({ const Value t196998[] = {glue({TX(2295), x_79434, TX(11925)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t196997, NM(156), SITE(122902), t196998, uint32_t(4)); }); });
if (truthy(x_79434)) {
(void)({ const Value t196999 = P14_79425; ({ const Value t197000[] = {glue({TX(2295), Value((-num(x_79434))), TX(11925)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t196999, NM(156), SITE(122903), t197000, uint32_t(4)); }); });
}
}
}
for (Walk t197001(listed({Value(27.4), Value(31.8), Value(36.2)})); t197001.next();) { Value y_79435 = t197001.now();
(void)({ const Value t197002 = P14_79425; ({ const Value t197003[] = {glue({TX(10819), y_79435, TX(11926)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197002, NM(156), SITE(122904), t197003, uint32_t(4)); }); });
}
(void)({ const Value t197004 = P14_79425; ({ const Value t197005[] = {({ const Value t197006[] = {TX(11924)}; call(G.half2_3316, undefined, t197006, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t197004, NM(156), SITE(122905), t197005, uint32_t(4)); }); });
(void)({ const Value t197007 = P14_79425; ({ const Value t197008[] = {({ const Value t197009[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3320, undefined, t197009, uint32_t(3)); }), TX(1408)}; invoke(t197007, NM(169), SITE(122906), t197008, uint32_t(2)); }); });
(void)({ const Value t197010 = P14_79425; ({ const Value t197011[] = {({ const Value t197012[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197012, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197010, NM(169), SITE(122907), t197011, uint32_t(2)); }); });
(void)({ const Value t197013 = P14_79425; ({ const Value t197014[] = {({ const Value t197015[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197015, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197013, NM(1710), SITE(122908), t197014, uint32_t(4)); }); });
(void)({ const Value t197016 = P14_79425; ({ const Value t197017[] = {({ const Value t197018[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3320, undefined, t197018, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.7)}; invoke(t197016, NM(1709), SITE(122909), t197017, uint32_t(4)); }); });
(void)({ const Value t197019 = P14_79425; ({ const Value t197020[] = {({ const Value t197021[] = {TX(11927)}; call(G.half2_3316, undefined, t197021, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.16)})})}; invoke(t197019, NM(192), SITE(122910), t197020, uint32_t(4)); }); });
(void)({ const Value t197022 = P14_79425; ({ const Value t197023[] = {({ const Value t197024[] = {TX(11928)}; call(G.arch_3317, undefined, t197024, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197022, NM(156), SITE(122911), t197023, uint32_t(4)); }); });
(void)({ const Value t197025 = P14_79425; ({ const Value t197026[] = {({ const Value t197027[] = {TX(11929)}; call(G.half2_3316, undefined, t197027, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197025, NM(154), SITE(122912), t197026, uint32_t(3)); }); });
(void)({ const Value t197028 = P14_79425; ({ const Value t197029[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t197028, NM(542), SITE(122913), t197029, uint32_t(4)); }); });
(void)({ const Value t197030 = P14_79425; ({ const Value t197031[] = {({ const Value t197032[] = {TX(11930)}; call(G.run4_3319, undefined, t197032, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197030, NM(1709), SITE(122914), t197031, uint32_t(4)); }); });
return undefined;
}
// draw 119432
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80007 = c[0]; Value L2_80008 = c[1]; Value X_80009 = c[2]; 
const Value t200853 = listOf(({ const Value t200852[] = {P14_80007, L2_80008, X_80009, made(SHAPE(1895), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200852, uint32_t(4)); })); Value x_80010 = element(t200853, 0.0); Value y_80011 = element(t200853, 1.0);
for (Walk t200854(listed({Value(0.24)})); t200854.next();) { Value s2_80012 = t200854.now();
{
(void)({ const Value t200855[] = {P14_80007, Value((num(x_80010) * num(add(s2_80012, Value(0.32))))), Value((num(x_80010) * num(add(s2_80012, Value(0.26))))), Value((num(y_80011) * 0.22)), Value((num(y_80011) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1902), {Value(8.0)})}; call(G.swell_3480, undefined, t200855, uint32_t(8)); });
(void)({ const Value t200856[] = {P14_80007, Value((num(x_80010) * num(s2_80012))), Value((num(x_80010) * num(add(s2_80012, Value(0.02))))), Value((num(y_80011) * 0.22)), Value((num(y_80011) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1902), {Value(8.0)})}; call(G.swell_3480, undefined, t200856, uint32_t(8)); });
if (!truthy(get(get(P14_80007, NM(80), SITE(124182)), NM(355), SITE(124183)))) {
(void)({ const Value t200857 = P14_80007; ({ const Value t200858[] = {glue({TX(2295), ({ const Value t200859[] = {Value((num(x_80010) * num(s2_80012)))}; call(G.N5_3479, undefined, t200859, uint32_t(1)); }), TX(25), ({ const Value t200860[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200860, uint32_t(1)); }), TX(2296), ({ const Value t200861[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.32)))))}; call(G.N5_3479, undefined, t200861, uint32_t(1)); }), TX(25), ({ const Value t200862[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200862, uint32_t(1)); }), TX(2296), ({ const Value t200863[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.26)))))}; call(G.N5_3479, undefined, t200863, uint32_t(1)); }), TX(25), ({ const Value t200864[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200864, uint32_t(1)); }), TX(2296), ({ const Value t200865[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.02)))))}; call(G.N5_3479, undefined, t200865, uint32_t(1)); }), TX(25), ({ const Value t200866[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200866, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.16)}; invoke(t200857, NM(169), SITE(124184), t200858, uint32_t(3)); }); });
}
(void)({ const Value t200867[] = {P14_80007, glue({TX(2295), ({ const Value t200868[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.32)))))}; call(G.N5_3479, undefined, t200868, uint32_t(1)); }), TX(25), ({ const Value t200869[] = {Value((num(y_80011) * 0.22))}; call(G.N5_3479, undefined, t200869, uint32_t(1)); }), TX(2296), ({ const Value t200870[] = {Value((num(x_80010) * num(add(s2_80012, Value(0.26)))))}; call(G.N5_3479, undefined, t200870, uint32_t(1)); }), TX(25), ({ const Value t200871[] = {Value((num(y_80011) - 10.0))}; call(G.N5_3479, undefined, t200871, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3485, undefined, t200867, uint32_t(3)); });
}
}
(void)({ const Value t200872[] = {P14_80007, Value(0.0), Value(0.0), Value(0.0), add(L2_80008, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing_3481, undefined, t200872, uint32_t(7)); });
if (!truthy(get(get(P14_80007, NM(80), SITE(124185)), NM(355), SITE(124186)))) {
(void)({ const Value t200873 = P14_80007; ({ const Value t200874[] = {glue({TX(12578), ({ const Value t200875[] = {add(y_80011, Value(4.0))}; call(G.N5_3479, undefined, t200875, uint32_t(1)); })}), Value(1.6), TX(1551), Value(0.28)}; invoke(t200873, NM(156), SITE(124187), t200874, uint32_t(4)); }); });
}
return undefined;
}
// draw 119678
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80170 = c[0]; Value L2_80171 = c[1]; Value X_80172 = c[2]; 
Value q2_80173 = ({ const Value t201291[] = {Value((num(L2_80171) * 0.5))}; call(X_80172, undefined, t201291, uint32_t(1)); }); Value T4_80174 = get(get(P14_80170, NM(80), SITE(124236)), NM(1025), SITE(124237));
(void)({ const Value t201292 = P14_80170; ({ const Value t201293[] = {({ const Value t201294[] = {Value((num(q2_80173) * 0.2)), Value((num(L2_80171) * 0.08)), Value((num(q2_80173) * 0.4)), Value((num(L2_80171) * 0.15)), Value(1.4)}; call(G.box7_3488, undefined, t201294, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t201292, NM(169), SITE(124238), t201293, uint32_t(3)); }); });
(void)({ const Value t201295 = P14_80170; ({ const Value t201296[] = {glue({TX(2295), ({ const Value t201297[] = {Value(((-num(q2_80173)) * 0.62))}; call(G.N5_3479, undefined, t201297, uint32_t(1)); }), TX(25), ({ const Value t201298[] = {Value((num(L2_80171) * 0.1))}; call(G.N5_3479, undefined, t201298, uint32_t(1)); }), TX(8002), ({ const Value t201299[] = {Value(((-num(q2_80173)) * 0.58))}; call(G.N5_3479, undefined, t201299, uint32_t(1)); }), TX(25), ({ const Value t201300[] = {Value((num(L2_80171) * 0.62))}; call(G.N5_3479, undefined, t201300, uint32_t(1)); }), TX(183), ({ const Value t201301[] = {Value(((-num(q2_80173)) * 0.52))}; call(G.N5_3479, undefined, t201301, uint32_t(1)); }), TX(25), ({ const Value t201302[] = {Value((num(L2_80171) * 0.9))}; call(G.N5_3479, undefined, t201302, uint32_t(1)); }), TX(2372), ({ const Value t201303[] = {Value((num(q2_80173) * 0.62))}; call(G.N5_3479, undefined, t201303, uint32_t(1)); }), TX(25), ({ const Value t201304[] = {Value((num(L2_80171) * 0.1))}; call(G.N5_3479, undefined, t201304, uint32_t(1)); }), TX(8002), ({ const Value t201305[] = {Value((num(q2_80173) * 0.58))}; call(G.N5_3479, undefined, t201305, uint32_t(1)); }), TX(25), ({ const Value t201306[] = {Value((num(L2_80171) * 0.62))}; call(G.N5_3479, undefined, t201306, uint32_t(1)); }), TX(183), ({ const Value t201307[] = {Value((num(q2_80173) * 0.52))}; call(G.N5_3479, undefined, t201307, uint32_t(1)); }), TX(25), ({ const Value t201308[] = {Value((num(L2_80171) * 0.9))}; call(G.N5_3479, undefined, t201308, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.5)}; invoke(t201295, NM(156), SITE(124239), t201296, uint32_t(4)); }); });
for (Walk t201309(listed({Value((-1.0)), Value(1.0)})); t201309.next();) { Value s2_80175 = t201309.now();
(void)({ const Value t201310 = P14_80170; ({ const Value t201311[] = {({ const Value t201312[] = {Value((less(s2_80175, Value(0.0), 1) ? (num(q2_80173) * 0.62) : ((-num(q2_80173)) * 0.98))), Value(0.0), Value((less(s2_80175, Value(0.0), 1) ? (num(q2_80173) * 0.98) : ((-num(q2_80173)) * 0.62))), Value((num(L2_80171) * 0.84)), Value(8.0)}; call(G.box7_3488, undefined, t201312, uint32_t(5)); }), Value(0.0), Value((num(L2_80171) * 0.84)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.5), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.04)})})}; invoke(t201310, NM(192), SITE(124240), t201311, uint32_t(4)); }); });
}
if (truthy(T4_80174)) {
for (Walk t201313(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t201313.next();) { const Value t201314 = listOf(t201313.now()); Value a2_80176 = element(t201314, 0.0); Value c2_80177 = element(t201314, 1.0);
(void)({ const Value t201315 = P14_80170; ({ const Value t201316[] = {glue({TX(2295), ({ const Value t201317[] = {Value((num(q2_80173) * num(a2_80176)))}; call(G.N5_3479, undefined, t201317, uint32_t(1)); }), TX(8003), ({ const Value t201318[] = {Value(((num(q2_80173) * num(a2_80176)) * 0.97))}; call(G.N5_3479, undefined, t201318, uint32_t(1)); }), TX(25), ({ const Value t201319[] = {Value((num(L2_80171) * 0.7))}; call(G.N5_3479, undefined, t201319, uint32_t(1)); })}), Value(1.4), c2_80177, Value(1.0)}; invoke(t201315, NM(1709), SITE(124241), t201316, uint32_t(4)); }); });
}
}
(void)({ const Value t201320 = P14_80170; ({ const Value t201321[] = {glue({TX(2295), ({ const Value t201322[] = {Value((num(q2_80173) * 0.66))}; call(G.N5_3479, undefined, t201322, uint32_t(1)); }), TX(25), ({ const Value t201323[] = {Value((num(L2_80171) * 0.86))}; call(G.N5_3479, undefined, t201323, uint32_t(1)); }), TX(2296), ({ const Value t201324[] = {Value((num(q2_80173) * 0.94))}; call(G.N5_3479, undefined, t201324, uint32_t(1)); }), TX(25), ({ const Value t201325[] = {Value((num(L2_80171) * 0.84))}; call(G.N5_3479, undefined, t201325, uint32_t(1)); })}), Value(0.8), TX(1408), Value(0.8)}; invoke(t201320, NM(1709), SITE(124242), t201321, uint32_t(4)); }); });
for (Walk t201326(listed({Value(0.26), Value(0.56)})); t201326.next();) { Value x_80178 = t201326.now();
(void)({ const Value t201327 = P14_80170; ({ const Value t201328[] = {({ const Value t201329[] = {Value(((num(q2_80173) * num(x_80178)) - 1.4)), Value(((num(L2_80171) * 0.8) - 1.4)), Value(((num(q2_80173) * num(x_80178)) + 1.4)), Value(((num(L2_80171) * 0.8) + 1.4)), Value(1.3)}; call(G.box7_3488, undefined, t201329, uint32_t(5)); }), TX(1407)}; invoke(t201327, NM(169), SITE(124243), t201328, uint32_t(2)); }); });
}
return undefined;
}
// step 120240
Value w13632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201886 = c[0]; if (t201886.undef()) t201886 = Value(1200000.0); Value most_80375 = t201886; Value t201887 = c[1]; if (t201887.undef()) t201887 = Value(6.0); Value made4_80376 = t201887; Value t201888 = c[2]; if (t201888.undef()) t201888 = Value(5.0); Value long3_80377 = t201888; 
Value gl_80378 = get(self, NM(278), SITE(124772));
if (truthy(get(self, NM(191), SITE(124773)))) {
(void)({ const Value t201891 = ({ const Value t201889 = get(self, NM(191), SITE(124774)); ({ const Value t201890[] = {made4_80376, Value(2.0)}; invoke(t201889, NM(370), SITE(124775), t201890, uint32_t(2)); }); }); set(self, NM(1577), t201891, SITE(124776)); t201891; });
}
Value n3_80379 = Value(0.0); double i_80380 = 0.0; Value up6_80381 = Value(0.0);
Value t0_80382 = ({ const Value t201892 = global(NM(997), SITE(124777)); invoke(t201892, NM(907), SITE(124778), nullptr, uint32_t(0)); });
if (((less(most_80375, Value(2000000.0), 0) && ((num(t0_80382) - num(({ const Value t201893 = get(self, NM(1224), SITE(124779)); truthy(t201893) ? t201893 : t0_80382; }))) > 22.0)) && less(lengthOf(get(self, NM(524), SITE(124780)), SITE(124781)), Value(240.0), 0))) {
(void)(most_80375 = Value(Jmin(num(most_80375), 400000.0)));
}
(void)({ const Value t201894 = t0_80382; set(self, NM(1224), t201894, SITE(124782)); t201894; });
{ for (; (({ double t201896 = i_80380; less(Value(t201896), lengthOf(get(self, NM(524), SITE(124783)), SITE(124784)), 0); }) && (({ Value t201897 = n3_80379; less(t201897, most_80375, 0); }) && less(Value((num(({ const Value t201898 = global(NM(997), SITE(124785)); invoke(t201898, NM(907), SITE(124786), nullptr, uint32_t(0)); })) - num(t0_80382))), long3_80377, 0))); (i_80380 = (i_80380 + 1.0))) {
{
Value b_80383 = ({ const Value t201902 = ({ const Value t201899 = self; ({ const Value t201900[] = {({ Value t201901 = get(self, NM(524), SITE(124787)); element(t201901, i_80380); })}; invoke(t201899, NM(817), SITE(124788), t201900, uint32_t(1)); }); }); truthy(t201902) ? t201902 : Value(0.0); });
(void)(n3_80379 = add(n3_80379, b_80383));
if (truthy(get(({ Value t201903 = get(self, NM(524), SITE(124789)); element(t201903, i_80380); }), NM(603), SITE(124790)))) {
(void)(up6_80381 = add(up6_80381, b_80383));
}
}
} }
if (truthy(i_80380)) {
(void)({ const Value t201904 = get(self, NM(524), SITE(124791)); ({ const Value t201905[] = {Value(0.0), Value(i_80380)}; invoke(t201904, NM(284), SITE(124792), t201905, uint32_t(2)); }); });
}
while (truthy(({ const Value t201906 = lengthOf(get(self, NM(1607), SITE(124793)), SITE(124794)); !truthy(t201906) ? t201906 : Value((((num(t0_80382) - num(element(element(get(self, NM(1607), SITE(124795)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1607), SITE(124796)), SITE(124797)), Value(400.0), 1))); }))) {
{
const Value t201908 = listOf(({ const Value t201907 = get(self, NM(1607), SITE(124798)); invoke(t201907, NM(200), SITE(124799), nullptr, uint32_t(0)); })); Value w_80384 = element(t201908, 1.0); Value q2_80385 = element(t201908, 2.0);
if (equal(w_80384, TX(4344))) { (void)({ const Value t201909 = gl_80378; ({ const Value t201910[] = {q2_80385}; invoke(t201909, NM(445), SITE(124800), t201910, uint32_t(1)); }); });
 } else { (void)({ const Value t201911 = gl_80378; ({ const Value t201912[] = {q2_80385}; invoke(t201911, NM(896), SITE(124801), t201912, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t201914 = ({ Value t201913 = n3_80379; less(t201913, up6_80381, 1); }); !t201914 ? Value(t201914) : get(self, NM(107), SITE(124802)); }))) {
(void)({ const Value t201915 = get(self, NM(107), SITE(124803)); ({ const Value t201916[] = {made(SHAPE(1924), {Value(({ Value t201917 = n3_80379; (num(t201917) - num(up6_80381)); }))})}; invoke(t201915, NM(2300), SITE(124804), t201916, uint32_t(1)); }); });
}
if (truthy(({ const Value t201918 = up6_80381; !truthy(t201918) ? t201918 : get(self, NM(603), SITE(124805)); }))) {
(void)({ const Value t201919 = get(self, NM(603), SITE(124806)); ({ const Value t201920[] = {made(SHAPE(1924), {up6_80381})}; invoke(t201919, NM(2300), SITE(124807), t201920, uint32_t(1)); }); });
}
return n3_80379;
}
// paint 120539
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_80506 = c[0]; Value q2_80507 = c[1]; 
Value c2_80508 = get(self, NM(99), SITE(125143)); double px3_80509 = (num(get(q2_80507, NM(1723), SITE(125144))) * 1.1); double size2_80510 = ((px3_80509 > 220.0) ? 512.0 : ((px3_80509 > 90.0) ? 256.0 : 128.0)); Value old2_80511 = get(get(K_80506, NM(99), SITE(125145)), NM(1461), SITE(125146));
if (((!truthy(get(q2_80507, NM(93), SITE(125147))) || less(get(get(q2_80507, NM(93), SITE(125148)), NM(32), SITE(125149)), Value(size2_80510), 0)) || less(get(get(q2_80507, NM(93), SITE(125150)), NM(32), SITE(125151)), Value((size2_80510 * 2.0)), 1))) {
{
if (truthy(get(q2_80507, NM(93), SITE(125152)))) {
(void)({ const Value t202309 = get(self, NM(445), SITE(125153)); ({ const Value t202310[] = {get(q2_80507, NM(93), SITE(125154))}; invoke(t202309, NM(5), SITE(125155), t202310, uint32_t(1)); }); });
}
(void)({ const Value t202313 = ({ const Value t202311 = self; ({ const Value t202312[] = {Value(size2_80510)}; invoke(t202311, NM(1172), SITE(125156), t202312, uint32_t(1)); }); }); set(q2_80507, NM(93), t202313, SITE(125157)); t202313; });
}
}
Value S37_80512 = get(get(q2_80507, NM(93), SITE(125158)), NM(32), SITE(125159)); double M6_80513 = (num(S37_80512) / ({ Value t202315 = get(q2_80507, NM(263), SITE(125160)); Jmax(num(t202315), num(({ Value t202314 = get(q2_80507, NM(603), SITE(125161)); add(t202314, get(q2_80507, NM(730), SITE(125162))); }))); })); Value z_80514 = ({ const Value t202316 = get(q2_80507, NM(2890), SITE(125163)); !t202316.none() ? t202316 : get(q2_80507, NM(74), SITE(125164)); }); Value X_80515 = ({ const Value t202317 = get(q2_80507, NM(2889), SITE(125165)); !t202317.none() ? t202317 : get(q2_80507, NM(76), SITE(125166)); }); double m3_80516 = ({ Value t202319 = get(K_80506, NM(154), SITE(125167)); (num(t202319) / num(add(z_80514, ({ const Value t202318 = get(K_80506, NM(249), SITE(125168)); truthy(t202318) ? t202318 : Value(0.0); })))); }); double k_80517 = (M6_80513 / m3_80516); Value C3_80518 = get(K_80506, NM(99), SITE(125169));
if (!equal(get(old2_80511, NM(51), SITE(125170)), Value(512.0))) {
(void)({ const double t202321 = ({ const double t202320 = 512.0; set(old2_80511, NM(338), Value(t202320), SITE(125171)); t202320; }); set(old2_80511, NM(51), Value(t202321), SITE(125172)); t202321; });
}
(void)({ const Value t202322 = C3_80518; invoke(t202322, NM(54), SITE(125173), nullptr, uint32_t(0)); });
(void)({ const Value t202323 = C3_80518; ({ const Value t202324[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202323, NM(1008), SITE(125174), t202324, uint32_t(6)); }); });
(void)({ const Value t202325 = C3_80518; ({ const Value t202326[] = {Value(0.0), Value(0.0), S37_80512, S37_80512}; invoke(t202325, NM(1687), SITE(125175), t202326, uint32_t(4)); }); });
Value x_80519 = ({ const Value t202327 = K_80506; ({ const Value t202328[] = {X_80515, z_80514}; invoke(t202327, NM(260), SITE(125176), t202328, uint32_t(2)); }); }); Value y_80520 = ({ const Value t202329 = K_80506; ({ const Value t202330[] = {({ const Value t202331[] = {K_80506, X_80515}; call(G.A__3528, undefined, t202331, uint32_t(2)); }), z_80514}; invoke(t202329, NM(261), SITE(125177), t202330, uint32_t(2)); }); });
(void)({ const Value t202332 = C3_80518; ({ const Value t202333[] = {Value(k_80517), Value(0.0), Value(0.0), Value(k_80517), Value(({ double t202334 = (num(S37_80512) / 2.0); (t202334 - (num(x_80519) * k_80517)); })), Value(({ double t202335 = (num(S37_80512) - (num(get(q2_80507, NM(730), SITE(125178))) * M6_80513)); (t202335 - (num(y_80520) * k_80517)); }))}; invoke(t202332, NM(1008), SITE(125179), t202333, uint32_t(6)); }); });
{ Finally fin_202336([&] {
(void)({ const Value t202337 = C3_80518; invoke(t202337, NM(61), SITE(125180), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t202338 = q2_80507; invoke(t202338, NM(229), SITE(125181), nullptr, uint32_t(0)); });
}
}
(void)({ c2_80508; undefined; });
(void)({ const double t202339 = M6_80513; set(q2_80507, NM(1122), Value(t202339), SITE(125182)); t202339; });
(void)({ const Value t202340 = get(q2_80507, NM(730), SITE(125183)); set(q2_80507, NM(3019), t202340, SITE(125184)); t202340; });
(void)({ const double t202341 = 0.0; set(q2_80507, NM(1143), Value(t202341), SITE(125185)); t202341; });
if (equal(S37_80512, Value(512.0))) {
(void)({ const Value t202342 = get(self, NM(278), SITE(125186)); ({ const Value t202343[] = {get(q2_80507, NM(93), SITE(125187)), old2_80511}; invoke(t202342, NM(134), SITE(125188), t202343, uint32_t(2)); }); });
} else {
{
Value o_80521 = get(get(self, NM(99), SITE(125189)), NM(1461), SITE(125190));
if (!equal(get(o_80521, NM(51), SITE(125191)), S37_80512)) {
(void)({ const Value t202345 = ({ const Value t202344 = S37_80512; set(o_80521, NM(338), t202344, SITE(125192)); t202344; }); set(o_80521, NM(51), t202345, SITE(125193)); t202345; });
} else {
(void)({ const Value t202346 = get(self, NM(99), SITE(125194)); ({ const Value t202347[] = {Value(0.0), Value(0.0), S37_80512, S37_80512}; invoke(t202346, NM(1687), SITE(125195), t202347, uint32_t(4)); }); });
}
(void)({ const Value t202348 = get(self, NM(99), SITE(125196)); ({ const Value t202349[] = {old2_80511, Value(0.0), Value(0.0)}; invoke(t202348, NM(152), SITE(125197), t202349, uint32_t(3)); }); });
(void)({ const Value t202350 = get(self, NM(278), SITE(125198)); ({ const Value t202351[] = {get(q2_80507, NM(93), SITE(125199)), o_80521}; invoke(t202350, NM(134), SITE(125200), t202351, uint32_t(2)); }); });
}
}
return undefined;
}
// half5 123251
Value f13918(Value c2_82087) { 
return (truthy(get(c2_82087, NM(32), SITE(128612))) ? Value((num(get(c2_82087, NM(32), SITE(128610))) / 2.0)) : ({ const Value t206273 = get(c2_82087, NM(97), SITE(128611)); truthy(t206273) ? t206273 : Value(0.0); }));
}
// w 123482
double f13947(Value q2_82246, Value r_82219, Value kc_82222) { 
return ({ double t206688 = (num(r_82219) * num(q2_82246)); Jmax(t206688, (0.75 / num(kc_82222))); });
}
// function 123520
Value w13950(const Call& c) { (void)c;   Box* list4_82243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_82236 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_82272 = c[0]; Value i_82273 = c[1]; 
return Value(((!truthy(i_82273) || ({ double t206701 = std::fabs(({ Value t206697 = element(a2_82272, 1.0); (num(t206697) - num(element(({ Value t206696 = list4_82243->v; element(t206696, (num(i_82273) - 1.0)); }), 1.0))); })); (t206701 > ({ double t206700 = (num(({ Value t206699 = element(a2_82272, 3.0); add(t206699, element(({ Value t206698 = list4_82243->v; element(t206698, (num(i_82273) - 1.0)); }), 3.0)); })) / 2.0); (t206700 + (num(h4_82236->v) * 0.34)); })); })) || ({ double t206704 = std::fabs(({ Value t206703 = element(a2_82272, 2.0); (num(t206703) - num(element(({ Value t206702 = list4_82243->v; element(t206702, (num(i_82273) - 1.0)); }), 2.0))); })); (t206704 > (num(h4_82236->v) * 1.2)); })));
}
// door 124529
Value w14054(const Call& c) { (void)c;     Value D9_82772 = c[0]; 
(void)({ const Value t208164 = D9_82772; ({ const Value t208165[] = {TX(12841), Value(0.4), TX(1408), Value(0.7)}; invoke(t208164, NM(156), SITE(129941), t208165, uint32_t(4)); }); });
(void)({ const Value t208166 = D9_82772; ({ const Value t208167[] = {TX(12842), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208166, NM(154), SITE(129942), t208167, uint32_t(2)); }); });
(void)({ const Value t208168 = D9_82772; ({ const Value t208169[] = {TX(12842), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t208168, NM(192), SITE(129943), t208169, uint32_t(2)); }); });
(void)({ const Value t208170 = D9_82772; ({ const Value t208171[] = {TX(12842), Value(0.4), TX(1408), Value(0.75)}; invoke(t208170, NM(306), SITE(129944), t208171, uint32_t(4)); }); });
(void)({ const Value t208172 = D9_82772; ({ const Value t208173[] = {TX(12843), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t208172, NM(154), SITE(129945), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = D9_82772; ({ const Value t208175[] = {TX(12844), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t208174, NM(154), SITE(129946), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = D9_82772; ({ const Value t208177[] = {TX(12845), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t208176, NM(156), SITE(129947), t208177, uint32_t(5)); }); });
(void)({ const Value t208178 = D9_82772; ({ const Value t208179[] = {TX(12846), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t208178, NM(156), SITE(129948), t208179, uint32_t(5)); }); });
(void)({ const Value t208180 = D9_82772; ({ const Value t208181[] = {({ const Value t208182 = D9_82772; ({ const Value t208183[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t208182, NM(40), SITE(129949), t208183, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208180, NM(154), SITE(129950), t208181, uint32_t(2)); }); });
for (Walk t208184(listed({Value(2.0), Value(3.6)})); t208184.next();) { Value r_82773 = t208184.now();
(void)({ const Value t208185 = D9_82772; ({ const Value t208186[] = {({ const Value t208187 = D9_82772; ({ const Value t208188[] = {Value(15.0), Value(24.6), r_82773}; invoke(t208187, NM(40), SITE(129951), t208188, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t208185, NM(306), SITE(129952), t208186, uint32_t(4)); }); });
}
(void)({ const Value t208189 = D9_82772; ({ const Value t208190[] = {TX(12847), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208189, NM(154), SITE(129953), t208190, uint32_t(2)); }); });
(void)({ const Value t208191 = D9_82772; ({ const Value t208192[] = {TX(12847), Value(0.35), TX(1408), Value(0.8)}; invoke(t208191, NM(306), SITE(129954), t208192, uint32_t(4)); }); });
return undefined;
}
// door 125236
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82912 = c[0]; 
(void)({ const Value t209057 = D9_82912; ({ const Value t209058[] = {TX(12742), Value(0.5), TX(1408), Value(0.7)}; invoke(t209057, NM(156), SITE(130367), t209058, uint32_t(4)); }); });
{ double k_82914 = (-20.0);
for (; (k_82914 < 80.0); (void)(k_82914 = (k_82914 + 3.0))) {
{
(void)({ const Value t209060 = D9_82912; ({ const Value t209061[] = {listed({listed({Value(k_82914), Value(6.0)}), listed({Value((k_82914 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209060, NM(156), SITE(130368), t209061, uint32_t(4)); }); });
(void)({ const Value t209062 = D9_82912; ({ const Value t209063[] = {listed({listed({Value((k_82914 + 24.0)), Value(6.0)}), listed({Value(k_82914), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209062, NM(156), SITE(130369), t209063, uint32_t(4)); }); });
}
} }
Value I2_82913 = TX(12968);
(void)({ const Value t209064 = D9_82912; ({ const Value t209065[] = {I2_82913, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t209064, NM(154), SITE(130370), t209065, uint32_t(2)); }); });
(void)({ const Value t209066 = D9_82912; ({ const Value t209067[] = {I2_82913, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t209066, NM(306), SITE(130371), t209067, uint32_t(4)); }); });
(void)({ const Value t209068 = D9_82912; ({ const Value t209069[] = {TX(12969), Value(0.7), TX(1408), Value(1.0), Value(3.0)}; invoke(t209068, NM(156), SITE(130372), t209069, uint32_t(5)); }); });
(void)({ const Value t209070 = D9_82912; ({ const Value t209071[] = {TX(12970), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t209070, NM(156), SITE(130373), t209071, uint32_t(5)); }); });
(void)({ const Value t209072[] = {D9_82912, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3662, undefined, t209072, uint32_t(6)); });
(void)({ const Value t209073 = D9_82912; ({ const Value t209074[] = {TX(12971), Value(0.4), TX(1408), Value(0.8)}; invoke(t209073, NM(156), SITE(130374), t209074, uint32_t(4)); }); });
for (Walk t209075(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t209075.next();) { const Value t209076 = listOf(t209075.now()); Value b_82915 = element(t209076, 0.0); Value h4_82916 = element(t209076, 1.0);
(void)({ const Value t209077 = D9_82912; ({ const Value t209078[] = {({ const Value t209079 = D9_82912; ({ const Value t209080[] = {b_82915, h4_82916, Value(0.8)}; invoke(t209079, NM(40), SITE(130375), t209080, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t209077, NM(154), SITE(130376), t209078, uint32_t(3)); }); });
}
return undefined;
}
// sheet 125995
Value w14165(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_5938;
}
// clamp17 127368
Value w14392(const Call& c) { (void)c;     Value x_83697 = c[0]; Value t211174 = c[1]; if (t211174.undef()) t211174 = Value(0.0); Value a2_83698 = t211174; Value t211175 = c[2]; if (t211175.undef()) t211175 = Value(1.0); Value b_83699 = t211175; 
return (less(x_83697, a2_83698, 0) ? a2_83698 : (less(x_83697, b_83699, 1) ? b_83699 : x_83697));
}
// step 127403
Value w14399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_83714 = c[0]; Value dt_83715 = c[1]; Value wind_83716 = c[2]; 
bool on13_83717 = less(get(t_83714, NM(2178), SITE(131761)), Value(0.0), 1); double want_83718 = (on13_83717 ? ({ double t211200 = (0.75 * num(({ const Value t211198[] = {Value(((num(get(t_83714, NM(3162), SITE(131762))) - 430.0) / 420.0))}; call(G.clamp17_3795, undefined, t211198, uint32_t(1)); }))); (t211200 + (0.25 * num(({ const Value t211199[] = {Value(((num(get(t_83714, NM(2437), SITE(131763))) - 70.0) / 40.0))}; call(G.clamp17_3795, undefined, t211199, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t211201 = self; const Value t211203 = get(t211201, NM(1735), SITE(131764)); const Value t211204 = add(t211203, Value(({ double t211205 = (want_83718 - num(get(self, NM(1735), SITE(131765)))); (t211205 * Jmin(1.0, (num(dt_83715) / (less(Value(want_83718), get(self, NM(1735), SITE(131766)), 1) ? 5.0 : 22.0)))); }))); set(t211201, NM(1735), t211204, SITE(131767)); t211204; });
(void)({ const Value t211206 = self; const Value t211208 = get(t211206, NM(237), SITE(131768)); const Value t211209 = add(t211208, Value(({ double t211210 = (num(wind_83716) - num(get(self, NM(237), SITE(131769)))); (t211210 * Jmin(1.0, (num(dt_83715) * 2.0))); }))); set(t211206, NM(237), t211209, SITE(131770)); t211209; });
(void)({ const Value t211211 = self; const Value t211213 = get(t211211, NM(94), SITE(131771)); const Value t211214 = add(t211213, dt_83715); set(t211211, NM(94), t211214, SITE(131772)); t211214; });
for (Walk t211215(get(self, NM(156), SITE(131773))); t211215.next();) { Value q2_83719 = t211215.now();
(void)({ const Value t211216 = q2_83719; const Value t211218 = get(t211216, NM(1143), SITE(131774)); const Value t211219 = add(t211218, Value((num(dt_83715) * (1.0 + (num(get(self, NM(237), SITE(131775))) * 0.12))))); set(t211216, NM(1143), t211219, SITE(131776)); t211219; });
}
if (truthy(({ const Value t211220 = get(self, NM(156), SITE(131777)); ({ const Value t211221[] = {Value(function(w14400, "", 1, {}, 2))}; invoke(t211220, NM(8), SITE(131778), t211221, uint32_t(1)); }); }))) {
(void)({ const Value t211224 = ({ const Value t211222 = get(self, NM(156), SITE(131779)); ({ const Value t211223[] = {Value(function(w14401, "", 1, {}, 2))}; invoke(t211222, NM(4), SITE(131780), t211223, uint32_t(1)); }); }); set(self, NM(156), t211224, SITE(131781)); t211224; });
}
if (((({ const Value t211225 = self; const Value t211227 = get(t211225, NM(822), SITE(131782)); const double t211228 = (num(t211227) - num(dt_83715)); set(t211225, NM(822), Value(t211228), SITE(131783)); t211228; }) <= 0.0) && less(get(self, NM(1735), SITE(131784)), Value(0.12), 1))) {
{
Value R3_83722 = get(global(NM(39), SITE(131785)), NM(1275), SITE(131786)); Value h4_83723 = get(self, NM(1735), SITE(131787));
if (less(lengthOf(get(self, NM(156), SITE(131788)), SITE(131789)), Value(5.0), 0)) {
(void)({ const Value t211229 = get(self, NM(156), SITE(131790)); ({ const Value t211230[] = {made(SHAPE(1985), {Value(((num(call(R3_83722, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t211232 = (0.13 + ({ double t211231 = (0.22 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); (t211231 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); })); (t211232 + (0.06 * num(h4_83723))); })), Value(({ double t211233 = (0.28 + (0.42 * num(call(R3_83722, undefined, nullptr, uint32_t(0))))); (t211233 * (0.6 + (0.5 * num(h4_83723)))); })), Value((0.45 + (0.6 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t211234 = double(i32(num(add(get(self, NM(86), SITE(131791)), Value(7717.0)))) | i32(0.0)); set(self, NM(86), Value(t211234), SITE(131792)); t211234; }))})}; invoke(t211229, NM(5), SITE(131793), t211230, uint32_t(1)); }); });
}
(void)({ const double t211237 = ({ double t211236 = (0.15 + ({ double t211235 = (0.8 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); (t211235 * num(call(R3_83722, undefined, nullptr, uint32_t(0)))); })); (t211236 / num(add(Value(0.4), h4_83723))); }); set(self, NM(822), Value(t211237), SITE(131794)); t211237; });
}
}
return undefined;
}
// marshal 128666
Value w14499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84156 = c[0]; 
Value a2_84157 = ({ const Value t212352[] = {TX(2511), x_84156, Value(1.0)}; construct(G.Actor2_3853, t212352, uint32_t(3)); });
(void)({ const Value t212353 = get(self, NM(101), SITE(132623)); ({ const Value t212354[] = {a2_84157}; invoke(t212353, NM(5), SITE(132624), t212354, uint32_t(1)); }); });
return a2_84157;
}
// T4 128673
double f14501(double s2_84178, double w_84164) { 
return (s2_84178 / w_84164);
}
// look 130425
Value w14605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_85048 = c[0]; Value e_85049 = c[1]; Value t215248 = c[2]; if (t215248.undef()) t215248 = Value(object()); Value q2_85050 = t215248; 
Value p_85051 = get(self, NM(571), SITE(135097)); Value C3_85052 = get(self, NM(99), SITE(135098)); double u_85053 = Jmax(0.0, num(get(self, NM(93), SITE(135099)))); Value o_85054 = ({ const Value t215250 = self; Value t215249 = get(t215250, NM(327), SITE(135100)); if (!truthy(t215249)) { t215249 = Value(object()); set(t215250, NM(327), t215249, SITE(135101)); } t215249; });
(void)({ const Value t215251 = global(NM(2), SITE(135102)); ({ const Value t215252[] = {o_85054, made(SHAPE(2018), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t215251, NM(400), SITE(135103), t215252, uint32_t(2)); }); });
if ((less(get(self, NM(93), SITE(135104)), Value(0.0), 0) && !truthy(get(p_85051, NM(143), SITE(135105))))) {
return null;
}
Value crash2_85055 = ({ const bool t215256 = equal(get(self, NM(9), SITE(135106)), TX(2523)); t215256 ? Value(t215256) : ({ const Value t215255 = get(self, NM(1115), SITE(135107)); !truthy(t215255) ? t215255 : ({ const Value t215253 = listed({TX(4580), TX(1059), TX(13276)}); ({ const Value t215254[] = {get(self, NM(9), SITE(135108))}; invoke(t215253, NM(241), SITE(135109), t215254, uint32_t(1)); }); }); }); });
if (equal(eye3_85048, TX(298))) {
{
if (!truthy(crash2_85055)) {
return null;
}
bool k_85073 = equal(get(self, NM(9), SITE(135110)), TX(2523)); Value s2_85074 = ({ const Value t215257[] = {Value(((u_85053 - (k_85073 ? 0.04 : 0.25)) / (k_85073 ? 1.05 : 2.2)))}; call(G.ease10_3890, undefined, t215257, uint32_t(1)); }); Value free4_85075 = ({ const Value t215258 = get(q2_85050, NM(445), SITE(135111)); truthy(t215258) ? t215258 : Value((-1.0)); }); Value deep4_85076 = (k_85073 ? ({ const Value t215259[] = {Value(((num(get(p_85051, NM(339), SITE(135112))) - 0.9) / 2.0))}; call(G.clamp19_3888, undefined, t215259, uint32_t(1)); }) : Value(0.0)); double al_85077 = (({ double t215260 = (num(s2_85074) * (k_85073 ? (64.0 - (26.0 * num(deep4_85076))) : 34.0)); (t215260 * G.D6_3892); }) * num(free4_85075)); Value far6_85078 = ({ const Value t215261[] = {Value((-num(element(e_85049, 2.0)))), Value((k_85073 ? (2.9 + (num(get(C3_85052, NM(11), SITE(135113))) * 0.5)) : (6.2 + (num(get(C3_85052, NM(11), SITE(135114))) * 0.25)))), s2_85074}; call(G.mix14_3889, undefined, t215261, uint32_t(3)); }); Value high4_85079 = ({ const Value t215262[] = {element(e_85049, 1.0), Value((k_85073 ? ({ double t215263 = (1.2 + (num(get(C3_85052, NM(155), SITE(135115))) * 0.55)); (t215263 + (1.0 * num(deep4_85076))); }) : 2.5)), s2_85074}; call(G.mix14_3889, undefined, t215262, uint32_t(3)); }); Value tz_85080 = ({ const Value t215264[] = {Value(0.0), Value((k_85073 ? (num(get(C3_85052, NM(11), SITE(135116))) * 0.2) : 0.0)), s2_85074}; call(G.mix14_3889, undefined, t215264, uint32_t(3)); });
(void)({ const double t215266 = ({ double t215265 = (num(tz_85080) - (std::cos(al_85077) * num(far6_85078))); (t215265 - num(element(e_85049, 2.0))); }); set(o_85054, NM(154), Value(t215266), SITE(135117)); t215266; });
(void)({ const double t215268 = ({ double t215267 = (std::sin(al_85077) * num(far6_85078)); (t215267 + (num(get(p_85051, NM(77), SITE(135118))) * (k_85073 ? 0.5 : 1.0))); }); set(o_85054, NM(97), Value(t215268), SITE(135119)); t215268; });
(void)({ const double t215269 = (num(high4_85079) - num(element(e_85049, 1.0))); set(o_85054, NM(818), Value(t215269), SITE(135120)); t215269; });
double df_85081 = (num(tz_85080) - num(({ Value t215270 = element(e_85049, 2.0); add(t215270, get(o_85054, NM(154), SITE(135121))); }))); double dr_85082 = ({ Value t215271 = get(p_85051, NM(77), SITE(135122)); (num(t215271) - num(get(o_85054, NM(97), SITE(135123)))); });
(void)({ const double t215272 = (num(s2_85074) * std::atan2(dr_85082, Jmax(0.5, df_85081))); set(o_85054, NM(819), Value(t215272), SITE(135124)); t215272; });
(void)({ const double t215274 = (({ double t215273 = (-num(s2_85074)); (t215273 * std::atan2((num(high4_85079) - (num(get(C3_85052, NM(155), SITE(135125))) * 0.45)), Jhypot(df_85081, dr_85082))); }) * 0.62); set(o_85054, NM(143), Value(t215274), SITE(135126)); t215274; });
return o_85054;
}
}
Value a2_85056 = get(p_85051, NM(819), SITE(135127)); double ca_85057 = std::cos(num(a2_85056)); double sa_85058 = std::sin(num(a2_85056)); double cp_85059 = std::cos(num(get(p_85051, NM(143), SITE(135128)))); double sp_85060 = std::sin(num(get(p_85051, NM(143), SITE(135129)))); double cr_85061 = std::cos(num(get(p_85051, NM(516), SITE(135130)))); double sr_85062 = std::sin(num(get(p_85051, NM(516), SITE(135131))));
const Value t215275 = listOf(e_85049); Value x_85063 = element(t215275, 0.0); Value y_85064 = element(t215275, 1.0); Value z_85065 = element(t215275, 2.0); double head5_85066 = 0.0; double hp_85067 = 0.0; double hy2_85068 = 0.0;
if (truthy(({ const Value t215276 = crash2_85055; !truthy(t215276) ? t215276 : Value(equal(eye3_85048, TX(12647))); }))) {
{
double T4_85083 = (truthy(get(self, NM(1051), SITE(135134))) ? Jmax(0.09, (num(get(get(self, NM(1051), SITE(135132)), NM(798), SITE(135133))) * 1.15)) : 0.12); double h4_85084 = Jmin(1.0, num(get(self, NM(1127), SITE(135135)))); double w_85085 = (u_85053 - T4_85083);
(void)(head5_85066 = ((u_85053 < T4_85083) ? std::sin((((u_85053 / T4_85083) * M_PI) / 2.0)) : (std::exp(((-w_85085) * 5.5)) * std::cos((w_85085 * 7.5)))));
if (!truthy(get(self, NM(1051), SITE(135136)))) {
(void)(head5_85066 = (head5_85066 * 0.25));
}
(void)(hp_85067 = (((-head5_85066) * 0.3) * h4_85084));
(void)(hy2_85068 = ((({ double t215277 = head5_85066; (t215277 * num(element(get(self, NM(72), SITE(135137)), 2.0))); }) * 0.1) * h4_85084));
(void)(head5_85066 = (head5_85066 * (0.24 * std::sqrt(h4_85084))));
(void)(z_85065 = ({ Value t215278 = z_85065; add(t215278, Value(head5_85066)); }));
(void)(y_85064 = Value(({ Value t215279 = y_85064; (num(t215279) - (std::fabs(head5_85066) * 0.25)); })));
}
}
double X_85069 = ({ double t215280 = (num(x_85063) * cr_85061); (t215280 - (num(y_85064) * sr_85062)); }); double Y_85070 = ({ double t215281 = (num(x_85063) * sr_85062); (t215281 + (num(y_85064) * cr_85061)); }); double F6_85071 = ((num(z_85065) * cp_85059) - (Y_85070 * sp_85060)); double U2_85072 = ((num(z_85065) * sp_85060) + (Y_85070 * cp_85059));
(void)({ const double t215282 = (((F6_85071 * ca_85057) - (X_85069 * sa_85058)) - num(element(e_85049, 2.0))); set(o_85054, NM(154), Value(t215282), SITE(135138)); t215282; });
(void)({ const double t215284 = ({ Value t215283 = add(Value(((F6_85071 * sa_85058) + (X_85069 * ca_85057))), get(p_85051, NM(77), SITE(135139))); (num(t215283) - num(element(e_85049, 0.0))); }); set(o_85054, NM(97), Value(t215284), SITE(135140)); t215284; });
(void)({ const double t215286 = ({ Value t215285 = add(Value(U2_85072), get(p_85051, NM(603), SITE(135141))); (num(t215285) - num(element(e_85049, 1.0))); }); set(o_85054, NM(818), Value(t215286), SITE(135142)); t215286; });
(void)({ const Value t215287 = add(a2_85056, Value(hy2_85068)); set(o_85054, NM(819), t215287, SITE(135143)); t215287; });
(void)({ const Value t215290 = ({ const Value t215288[] = {({ Value t215289 = get(p_85051, NM(143), SITE(135144)); add(t215289, Value(hp_85067)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_3888, undefined, t215288, uint32_t(3)); }); set(o_85054, NM(143), t215290, SITE(135145)); t215290; });
(void)({ const Value t215292 = ({ const Value t215291[] = {get(p_85051, NM(516), SITE(135146)), Value((-0.5)), Value(0.5)}; call(G.clamp19_3888, undefined, t215291, uint32_t(3)); }); set(o_85054, NM(516), t215292, SITE(135147)); t215292; });
if ((equal(eye3_85048, TX(12648)) && equal(get(self, NM(9), SITE(135148)), TX(2523)))) {
{
(void)({ const Value t215293 = o_85054; const Value t215295 = get(t215293, NM(818), SITE(135149)); const Value t215296 = add(t215295, Value((0.15 * num(get(p_85051, NM(1738), SITE(135150)))))); set(t215293, NM(818), t215296, SITE(135151)); t215296; });
(void)({ const Value t215297 = o_85054; const Value t215299 = get(t215297, NM(143), SITE(135152)); const double t215300 = (num(t215299) - (0.03 * num(get(p_85051, NM(1738), SITE(135153))))); set(t215297, NM(143), Value(t215300), SITE(135154)); t215300; });
}
}
(void)({ const Value t215302 = made(SHAPE(2019), {Value((-hy2_85068)), Value((-hp_85067)), Value(head5_85066), Value((truthy(crash2_85055) ? ((({ double t215301 = (num(element(get(self, NM(72), SITE(135155)), 3.0)) * 1.5); (t215301 * Jmin(1.0, num(get(self, NM(1127), SITE(135156))))); }) * (1.0 - std::exp(((-u_85053) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_85053) * 3.0))))) : 0.0))}); set(o_85054, NM(3150), t215302, SITE(135157)); t215302; });
return o_85054;
}
// function 130696
Value w14624(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W6_85316 = num(c.fn->held_()[0]); const double H5_85317 = num(c.fn->held_()[1]); const double m3_85315 = num(c.fn->held_()[2]); const Value f3_85314 = c.fn->held_()[3]; const Value time_85312 = c.fn->held_()[4];  Value c2_85318 = c[0]; 
return ({ double t215746 = (num(({ const Value t215743 = get(get(self, NM(484), SITE(135506)), NM(237), SITE(135507)); truthy(t215743) ? t215743 : Value(0.0); })) * 0.2); f3759(c2_85318, Value((W6_85316 / 2.0)), (H5_85317 - 4.0), Value(m3_85315), f3_85314, time_85312, t215746, 0.0, ({ const Value t215745 = ({ const Value t215744 = get(get(self, NM(484), SITE(135508)), NM(141), SITE(135509)); !t215744.none() ? t215744 : get(self, NM(867), SITE(135510)); }); !t215745.none() ? t215745 : Value(0.0); })); });
}
// all4 131550
Value w14708(const Call& c) { Globals& G = *now_; (void)c;      
Value d_85661 = ({ const Value t216859[] = {G.G13_3925, null}; call(G.read4_3926, undefined, t216859, uint32_t(2)); });
return (truthy(({ const Value t216863 = d_85661; !truthy(t216863) ? t216863 : ({ Value t216861; t216861 = ({ const Value t216862 = get(d_85661, NM(83), SITE(136730)); if (t216862.none()) goto L216860; lengthOf(t216862, SITE(136731)); }); L216860: t216861; }); })) ? d_85661 : made(SHAPE(2052), {Value(0.0), Value(1.0), listed({made(SHAPE(2053), {Value(0.0), TX(13311), Value(0.0)})})}));
}
// awake 132286
Value w14802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2188), SITE(137533)), Value(0.004), 1) && less(get(self, NM(3328), SITE(137534)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3327), SITE(137535)), SITE(137536)), Value(0.0), 1)));
}
// fetch 132965
Value w14869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86104 = c[0]; 
if (!truthy(({ const Value t218644 = self; invoke(t218644, NM(3380), SITE(138496), nullptr, uint32_t(0)); }))) {
return ({ const Value t218645 = global(NM(1742), SITE(138497)); ({ const Value t218646[] = {null}; invoke(t218645, NM(1743), SITE(138498), t218646, uint32_t(1)); }); });
}
Value b_86105 = ({ const Value t218647 = get(self, NM(2742), SITE(138499)); ({ const Value t218648[] = {id_86104}; invoke(t218647, NM(147), SITE(138500), t218648, uint32_t(1)); }); });
if (truthy(b_86105)) {
{
(void)({ const Value t218649 = get(self, NM(2742), SITE(138501)); ({ const Value t218650[] = {id_86104}; invoke(t218649, NM(471), SITE(138502), t218650, uint32_t(1)); }); });
(void)({ const Value t218651 = get(self, NM(2742), SITE(138503)); ({ const Value t218652[] = {id_86104, b_86105}; invoke(t218651, NM(150), SITE(138504), t218652, uint32_t(2)); }); });
return b_86105;
}
}
(void)(b_86105 = ({ const Value t218659 = ({ const Value t218657 = ({ const Value t218655 = ({ const Value t218653[] = {({ const Value t218654[] = {glue({TX(13480), id_86104, TX(13481)}), TX(12602)}; construct(global(NM(3009), SITE(138506)), t218654, uint32_t(2)); })}; call(global(NM(1213), SITE(138505)), undefined, t218653, uint32_t(1)); }); ({ const Value t218656[] = {Value(function(w14870, "", 1, {}, 2))}; invoke(t218655, NM(1224), SITE(138507), t218656, uint32_t(1)); }); }); ({ const Value t218658[] = {Value(function(w14871, "", 0, {}, 2))}; invoke(t218657, NM(2311), SITE(138508), t218658, uint32_t(1)); }); }); ({ const Value t218660[] = {Value(function(w14872, "", 1, {id_86104, self}, 2))}; invoke(t218659, NM(1224), SITE(138509), t218660, uint32_t(1)); }); }));
(void)({ const Value t218661 = get(self, NM(2742), SITE(138510)); ({ const Value t218662[] = {id_86104, b_86105}; invoke(t218661, NM(150), SITE(138511), t218662, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(138512)), NM(148), SITE(138513)), Value(64.0), 1)) {
(void)({ const Value t218663 = get(self, NM(2742), SITE(138514)); ({ const Value t218664[] = {get(({ const Value t218666 = ({ const Value t218665 = get(self, NM(2742), SITE(138515)); invoke(t218665, NM(415), SITE(138516), nullptr, uint32_t(0)); }); invoke(t218666, NM(469), SITE(138517), nullptr, uint32_t(0)); }), NM(470), SITE(138518))}; invoke(t218663, NM(471), SITE(138519), t218664, uint32_t(1)); }); });
}
return b_86105;
}
// G14 133019
Value f14879(double v_86131, Value c2_86116) { 
Value g_86132 = ({ const Value t218782 = c2_86116; invoke(t218782, NM(3394), SITE(138639), nullptr, uint32_t(0)); });
(void)({ const double t218783 = v_86131; set(get(g_86132, NM(590), SITE(138640)), NM(470), Value(t218783), SITE(138641)); t218783; });
return g_86132;
}
// function 133196
Value w14895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86187 = c[0]; 
(void)({ const Value t219029 = b_86187; set(self, NM(540), t219029, SITE(138893)); t219029; });
(void)({ const bool t219030 = false; set(self, NM(2963), Value(t219030), SITE(138894)); t219030; });
return undefined;
}
// function 133257
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value e_86223 = c[0]; 
return Value(({ double t219166 = (({ Value t219165 = ({ const Value t219162 = get(e_86223, NM(1582), SITE(138959)); truthy(t219162) ? t219162 : ({ const Value t219161[] = {e_86223, TX(1879), TX(6068), TX(148), TX(1729), TX(13488), TX(105)}; call(G.at9_3975, undefined, t219161, uint32_t(7)); }); }); (num(t219165) * num(({ Value t219164 = ({ Value t219163 = get(e_86223, NM(223), SITE(138960)); add(t219163, get(e_86223, NM(3415), SITE(138961))); }); add(t219164, Value((0.25 * num(get(e_86223, NM(292), SITE(138962)))))); }))); }) * 0.7); (t219166 * double(less(get(e_86223, NM(155), SITE(138963)), Value(1500.0), 0))); }));
}
// function 133269
Value w14928(const Call& c) { (void)c;     Value e_86235 = c[0]; 
return Value((({ double t219273 = ({ Value t219270 = ({ const Value t219266 = e_86235; ({ const Value t219267[] = {TX(191), TX(1654), TX(13486)}; invoke(t219266, NM(6), SITE(139015), t219267, uint32_t(3)); }); }); (num(t219270) * num(({ Value t219269 = ({ Value t219268 = get(e_86235, NM(3414), SITE(139016)); add(t219268, get(e_86235, NM(3415), SITE(139017))); }); add(t219269, Value((0.2 * num(get(e_86235, NM(223), SITE(139018)))))); }))); }); (t219273 * num(({ const Value t219271 = e_86235; ({ const Value t219272[] = {Value(60.0), Value(185.0)}; invoke(t219271, NM(368), SITE(139019), t219272, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133391
Value w15040(const Call& c) { Globals& G = *now_; (void)c;     Value e_86347 = c[0]; 
return Value((({ Value t220060 = ({ const Value t220057 = e_86347; ({ const Value t220058[] = {TX(97)}; invoke(t220057, NM(6), SITE(139388), t220058, uint32_t(1)); }); }); (num(t220060) * num(({ const Value t220059[] = {e_86347}; call(G.work_3978, undefined, t220059, uint32_t(1)); }))); }) * 0.22));
}
// function 133398
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value e_86354 = c[0]; 
return Value(({ double t220149 = ({ double t220147 = ({ Value t220144 = ({ const Value t220141 = e_86354; ({ const Value t220142[] = {TX(13171)}; invoke(t220141, NM(6), SITE(139421), t220142, uint32_t(1)); }); }); (num(t220144) * num(({ Value t220143 = get(e_86354, NM(3414), SITE(139422)); add(t220143, get(e_86354, NM(223), SITE(139423))); }))); }); (t220147 * (equal(get(e_86354, NM(62), SITE(139425)), TX(634)) ? (0.4 * num(({ const Value t220145 = e_86354; ({ const Value t220146[] = {Value(95.0), Value(300.0)}; invoke(t220145, NM(368), SITE(139424), t220146, uint32_t(2)); }); }))) : 0.8)); }); (t220149 * num(({ const Value t220148[] = {e_86354, Value(5.8), Value(17.8)}; call(G.hours_3976, undefined, t220148, uint32_t(3)); }))); }));
}
// function 133413
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value e_86369 = c[0]; 
return Value((({ double t220277 = ({ Value t220275 = ({ Value t220271 = ({ const Value t220265[] = {e_86369, TX(1763), TX(97), TX(7657), TX(13499)}; call(G.at9_3975, undefined, t220265, uint32_t(5)); }); add(t220271, ({ const Value t220270 = ({ const Value t220266 = e_86369; ({ const Value t220267[] = {TX(6812), Value(700.0)}; invoke(t220266, NM(2053), SITE(139476), t220267, uint32_t(2)); }); }); truthy(t220270) ? t220270 : ({ const Value t220268 = e_86369; ({ const Value t220269[] = {TX(995), Value(700.0)}; invoke(t220268, NM(2053), SITE(139477), t220269, uint32_t(2)); }); }); })); }); (num(t220275) * num(({ Value t220274 = ({ const Value t220272[] = {e_86369, Value(4.8), Value(8.2)}; call(G.hours_3976, undefined, t220272, uint32_t(3)); }); add(t220274, ({ const Value t220273[] = {e_86369, Value(19.0), Value(22.0)}; call(G.hours_3976, undefined, t220273, uint32_t(3)); })); }))); }); (t220277 * num(({ const Value t220276[] = {get(e_86369, NM(70), SITE(139478)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t220276, uint32_t(3)); }))); }) * 0.6));
}
// function 133559
Value w15148(const Call& c) { (void)c;     Value e_86463 = c[0]; 
return Value((({ double t220682 = ({ double t220679 = ({ bool t220676 = less(get(e_86463, NM(155), SITE(139675)), Value(1500.0), 1); (double(t220676) * num(({ const Value t220674 = e_86463; ({ const Value t220675[] = {TX(13492)}; invoke(t220674, NM(6), SITE(139676), t220675, uint32_t(1)); }); }))); }); (t220679 * num(({ const Value t220677 = e_86463; ({ const Value t220678[] = {Value(4.0), Value(12.0)}; invoke(t220677, NM(350), SITE(139677), t220678, uint32_t(2)); }); }))); }); (t220682 * num(({ const Value t220680 = e_86463; ({ const Value t220681[] = {Value(118.0), Value(272.0)}; invoke(t220680, NM(368), SITE(139678), t220681, uint32_t(2)); }); }))); }) * 1.5));
}
// function 133621
Value w15206(const Call& c) { (void)c;     Value e_86521 = c[0]; 
return Value((({ Value t221079 = ({ const Value t221075 = e_86521; ({ const Value t221076[] = {TX(13171), TX(168), TX(97)}; invoke(t221075, NM(6), SITE(139901), t221076, uint32_t(3)); }); }); (num(t221079) * num(({ const Value t221077 = e_86521; ({ const Value t221078[] = {Value((-1.0)), Value(3.0)}; invoke(t221077, NM(350), SITE(139902), t221078, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133668
Value w15257(const Call& c) { (void)c;     Value e_86572 = c[0]; 
return Value(({ double t221452 = ({ Value t221449 = ({ const Value t221445 = e_86572; ({ const Value t221446[] = {Value(2.0), Value(10.0)}; invoke(t221445, NM(350), SITE(140103), t221446, uint32_t(2)); }); }); (num(t221449) * num(({ const Value t221447 = e_86572; ({ const Value t221448[] = {TX(7380)}; invoke(t221447, NM(6), SITE(140104), t221448, uint32_t(1)); }); }))); }); (t221452 * num(({ const Value t221450 = e_86572; ({ const Value t221451[] = {Value(38.0)}; invoke(t221450, NM(24), SITE(140105), t221451, uint32_t(1)); }); }))); }));
}
// function 133921
Value w15301(const Call& c) { (void)c;     Value k_86700 = c[0]; 
return ({ const Value t222033 = k_86700; ({ const Value t222034[] = {regex(TX(13553), ""), TX(26)}; invoke(t222033, NM(1497), SITE(140600), t222034, uint32_t(2)); }); });
}
// fetch 134906
Value w15416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87137 = c[0]; 
Value b_87138 = ({ const Value t223632 = get(self, NM(2742), SITE(142134)); ({ const Value t223633[] = {id_87137}; invoke(t223632, NM(147), SITE(142135), t223633, uint32_t(1)); }); });
if (truthy(b_87138)) {
{
(void)({ const Value t223634 = get(self, NM(2742), SITE(142136)); ({ const Value t223635[] = {id_87137}; invoke(t223634, NM(471), SITE(142137), t223635, uint32_t(1)); }); });
(void)({ const Value t223636 = get(self, NM(2742), SITE(142138)); ({ const Value t223637[] = {id_87137, b_87138}; invoke(t223636, NM(150), SITE(142139), t223637, uint32_t(2)); }); });
return b_87138;
}
}
(void)(b_87138 = ({ const Value t223644 = ({ const Value t223642 = ({ const Value t223640 = ({ const Value t223638[] = {({ const Value t223639[] = {glue({TX(13604), id_87137, TX(13481)}), TX(12602)}; construct(global(NM(3009), SITE(142141)), t223639, uint32_t(2)); })}; call(global(NM(1213), SITE(142140)), undefined, t223638, uint32_t(1)); }); ({ const Value t223641[] = {Value(function(w15417, "", 1, {}, 2))}; invoke(t223640, NM(1224), SITE(142142), t223641, uint32_t(1)); }); }); ({ const Value t223643[] = {Value(function(w15418, "", 0, {}, 2))}; invoke(t223642, NM(2311), SITE(142143), t223643, uint32_t(1)); }); }); ({ const Value t223645[] = {Value(function(w15419, "", 1, {id_87137, self}, 2))}; invoke(t223644, NM(1224), SITE(142144), t223645, uint32_t(1)); }); }));
(void)({ const Value t223646 = get(self, NM(2742), SITE(142145)); ({ const Value t223647[] = {id_87137, b_87138}; invoke(t223646, NM(150), SITE(142146), t223647, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(142147)), NM(148), SITE(142148)), Value(90.0), 1)) {
(void)({ const Value t223648 = get(self, NM(2742), SITE(142149)); ({ const Value t223649[] = {get(({ const Value t223651 = ({ const Value t223650 = get(self, NM(2742), SITE(142150)); invoke(t223650, NM(415), SITE(142151), nullptr, uint32_t(0)); }); invoke(t223651, NM(469), SITE(142152), nullptr, uint32_t(0)); }), NM(470), SITE(142153))}; invoke(t223648, NM(471), SITE(142154), t223649, uint32_t(1)); }); });
}
return b_87138;
}
// function 135301
Value w15449(const Call& c) { (void)c;   const Value g_87283 = c.fn->held_()[0]; const Value f3_87284 = c.fn->held_()[1]; const Value f22_87285 = c.fn->held_()[2]; const Value n3_87289 = c.fn->held_()[3]; Box* h4_87290 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t224228(listed({g_87283, f3_87284, f22_87285, n3_87289, h4_87290->v})); t224228.next();) { Value q2_87297 = t224228.now();
{ try {
(void)({ Value t224231; t224231 = ({ const Value t224232 = q2_87297; if (t224232.none()) goto L224230; invoke(t224232, NM(3313), SITE(142738), nullptr, uint32_t(0)); }); L224230: t224231; });
}
 catch (Thrown& t224229) { (void)t224229; 
} }
}
return undefined;
}
// function 135785
Value w15513(const Call& c) { (void)c;     Value a2_87551 = c[0]; Value b_87552 = c[1]; 
return add(a2_87551, b_87552);
}
// m3 138285
Value f15737(Value q2_88660) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146715)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_88660)) * 3.2808)))), TX(1694)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_88660))))), TX(1586)));
}
// edgeOf3 139720
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value id_88997 = c[0]; Value m3_88998 = c[1]; Value s2_88999 = c[2]; 
return Value(({ double t229239 = ({ double t229237 = (num(element(G.EDGE3_4187, id_88997)) - 0.08); (t229237 + (0.07 * num(({ const Value t229236 = get(m3_88998, NM(2008), SITE(147625)); truthy(t229236) ? t229236 : Value(0.0); })))); }); (t229239 + (0.02 * Jmin(6.0, num(({ const Value t229238 = get(get(s2_88999, NM(1815), SITE(147626)), NM(1507), SITE(147627)); truthy(t229238) ? t229238 : Value(0.0); }))))); }));
}
// function 140587
Value w16061(const Call& c) { (void)c;   const Value id_89289 = c.fn->held_()[0];  Value x_89292 = c[0]; 
return Value(({ Value t229839 = get(x_89292, NM(1), SITE(148108)); equal(t229839, Value(num(id_89289))); }));
}
// horn 140782
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89365 = c[0]; Value id_89366 = c[1]; Value n3_89367 = c[2]; 
(void)({ const Value t230139[] = {s2_89365}; call(G.free2_4290, undefined, t230139, uint32_t(1)); });
Value c2_89368 = ({ const Value t230140[] = {s2_89365, id_89366}; call(G.own7_4226, undefined, t230140, uint32_t(2)); }); Value h4_89369 = ({ const Value t230141[] = {Value(num(n3_89367))}; call(G.hornAt_4238, undefined, t230141, uint32_t(1)); });
(void)({ const Value t230142[] = {({ const Value t230146 = ({ const Value t230143 = c2_89368; !truthy(t230143) ? t230143 : Value(!truthy(get(c2_89368, NM(1804), SITE(148317)))); }); !truthy(t230146) ? t230146 : Value(({ Value t230145 = get(c2_89368, NM(892), SITE(148318)); less(t230145, ({ const Value t230144[] = {s2_89365}; call(G.stamp2_4225, undefined, t230144, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230142, uint32_t(2)); });
(void)({ const Value t230147[] = {({ const Value t230151 = h4_89369; !truthy(t230151) ? t230151 : ({ const Value t230149 = ({ const Value t230148[] = {get(c2_89368, NM(78), SITE(148319))}; call(G.hornsFor_4240, undefined, t230148, uint32_t(1)); }); ({ const Value t230150[] = {h4_89369}; invoke(t230149, NM(241), SITE(148320), t230150, uint32_t(1)); }); }); }), TX(13936)}; call(G.need2_4289, undefined, t230147, uint32_t(2)); });
(void)({ const Value t230152[] = {Value(({ Value t230153 = get(c2_89368, NM(753), SITE(148321)); !equal(t230153, get(h4_89369, NM(86), SITE(148322))); })), TX(13937)}; call(G.need2_4289, undefined, t230152, uint32_t(2)); });
(void)({ const Value t230155 = s2_89365; Value t230154 = get(t230155, NM(3596), SITE(148323)); if (!truthy(t230154)) { t230154 = Value(array()); set(t230155, NM(3596), t230154, SITE(148324)); } t230154; });
Value k_89370 = ({ const Value t230156 = get(s2_89365, NM(3596), SITE(148325)); ({ const Value t230157[] = {get(h4_89369, NM(86), SITE(148326))}; invoke(t230156, NM(328), SITE(148327), t230157, uint32_t(1)); }); });
if (less(k_89370, Value(0.0), 0)) {
{
(void)({ const Value t230158[] = {s2_89365, get(h4_89369, NM(452), SITE(148328))}; call(G.cash_4292, undefined, t230158, uint32_t(2)); });
(void)f4379(s2_89365, Value((-num(get(h4_89369, NM(452), SITE(148329))))), TX(2742));
}
} else {
(void)({ const Value t230159 = get(s2_89365, NM(3596), SITE(148330)); ({ const Value t230160[] = {k_89370, Value(1.0)}; invoke(t230159, NM(284), SITE(148331), t230160, uint32_t(2)); }); });
}
if (truthy(({ const Value t230161[] = {c2_89368}; call(G.hornOf_4239, undefined, t230161, uint32_t(1)); }))) {
(void)({ const Value t230162 = get(s2_89365, NM(3596), SITE(148332)); ({ const Value t230163[] = {get(c2_89368, NM(753), SITE(148333))}; invoke(t230162, NM(5), SITE(148334), t230163, uint32_t(1)); }); });
}
(void)({ const Value t230164 = get(h4_89369, NM(86), SITE(148335)); set(c2_89368, NM(753), t230164, SITE(148336)); t230164; });
if (less(k_89370, Value(0.0), 0)) {
(void)({ const Value t230165[] = {s2_89365, (truthy(get(h4_89369, NM(1935), SITE(148345))) ? ({ const Value t230166[] = {s2_89365, TX(13938), listed({glue({get(h4_89369, NM(18), SITE(148337)), TX(13939), ({ const Value t230167[] = {get(c2_89368, NM(78), SITE(148338))}; call(G.the_4153, undefined, t230167, uint32_t(1)); }), TX(2582), ({ const Value t230168[] = {get(h4_89369, NM(452), SITE(148339))}; call(G.money_4132, undefined, t230168, uint32_t(1)); }), TX(13940)}), glue({TX(13941), ({ const Value t230169[] = {get(h4_89369, NM(18), SITE(148340))}; call(G.low6_4197, undefined, t230169, uint32_t(1)); }), TX(13942)})})}; call(G.say2_4141, undefined, t230166, uint32_t(3)); }) : ({ const Value t230170[] = {s2_89365, TX(302), listed({glue({TX(13943), ({ const Value t230171[] = {get(c2_89368, NM(78), SITE(148341))}; call(G.the_4153, undefined, t230171, uint32_t(1)); }), TX(2585), ({ const Value t230172[] = {get(h4_89369, NM(18), SITE(148342))}; call(G.low6_4197, undefined, t230172, uint32_t(1)); }), TX(13944)}), glue({get(h4_89369, NM(18), SITE(148343)), TX(2677), ({ const Value t230173[] = {get(h4_89369, NM(452), SITE(148344))}; call(G.money_4132, undefined, t230173, uint32_t(1)); }), TX(13945)})})}; call(G.say2_4141, undefined, t230170, uint32_t(3)); }))}; call(G.note_4199, undefined, t230165, uint32_t(2)); });
}
return undefined;
}
// otherBuilder 141499
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89556 = c[0]; Value car3_89557 = c[1]; 
double mine4_89558 = f4384(car3_89557, undefined, undefined); Value near11_89559 = ({ const Value t230888 = ({ Arr* t230887 = array(10); spread(t230887, get(get(G.GROUPS2_4171, NM(1883), SITE(148903)), NM(1363), SITE(148904))); t230887->push(Value(0.0)); t230887->push(Value(1.0)); t230887->push(Value(6.0)); t230887->push(Value(7.0)); t230887->push(Value(9.0)); t230887->push(Value(10.0)); t230887->push(Value(11.0)); t230887->push(Value(21.0)); t230887->push(Value(22.0)); Value{t230887}; }); ({ const Value t230889[] = {Value(function(w16158, "", 1, {Value(mine4_89558)}, 2))}; invoke(t230888, NM(4), SITE(148905), t230889, uint32_t(1)); }); }); Value i_89560 = ({ const Value t230890[] = {s2_89556, (truthy(lengthOf(near11_89559, SITE(148907))) ? near11_89559 : listed({get(car3_89557, NM(78), SITE(148906))}))}; call(G.pick4_4137, undefined, t230890, uint32_t(2)); });
return made(SHAPE(705), {i_89560, ({ const Value t230891[] = {Value(({ double t230893 = (mine4_89558 * num(({ const Value t230892[] = {s2_89556, Value(0.965), Value(1.05)}; call(G.between5_4138, undefined, t230892, uint32_t(3)); }))); (t230893 / num(element(get(element(G.T3_4148, i_89560), NM(1774), SITE(148908)), 2.0))); }))}; call(G.r3_4130, undefined, t230891, uint32_t(1)); })});
}
// fieldOf 141540
Value w16160(const Call& c) { (void)c;     Value e_89568 = c[0]; Value id_89569 = c[1]; 
return ({ Value t230903; t230903 = ({ const Value t230904 = get(e_89568, NM(1975), SITE(148914)); if (t230904.none()) goto L230902; element(t230904, id_89569); }); L230902: t230903; });
}
// f 142506
Value w16323(const Call& c) { (void)c;     Value v_89881 = c[0]; Value t232201 = c[1]; if (t232201.undef()) t232201 = Value(3.0); Value d_89882 = t232201; 
return (looseEqual(v_89881, null) ? TX(3155) : ({ const Value t232202 = v_89881; ({ const Value t232203[] = {d_89882}; invoke(t232202, NM(145), SITE(150302), t232203, uint32_t(1)); }); }));
}
// lampOf 142830
Value w16383(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4375;
}
// plan 142831
Value w16384(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6025;
}
// at 145190
Value w16685(const Call& c) { (void)c;   const Value w_90761 = c.fn->held_()[0]; const Value t0_90762 = c.fn->held_()[1]; const Value t1_90765 = c.fn->held_()[2];  Value t_90768 = c[0]; 
Value m3_90769 = ({ const Value t234451 = w_90761; ({ const Value t234452[] = {t_90768}; invoke(t234451, NM(6), SITE(152430), t234452, uint32_t(1)); }); });
return made(SHAPE(2344), {m3_90769, (truthy(({ const Value t234456 = ({ const Value t234454 = ({ const Value t234453 = m3_90769; !truthy(t234453) ? t234453 : Value(less(t_90768, t0_90762, 1)); }); !truthy(t234454) ? t234454 : Value(less(t_90768, t1_90765, 0)); }); !truthy(t234456) ? t234456 : Value(({ Value t234455 = get(m3_90769, NM(79), SITE(152431)); equal(t234455, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w16686, "", 1, {m3_90769, t_90768, t0_90762, t1_90765}, 2))}) : Value(array()))});
}
// function 145684
Value w16766(const Call& c) { (void)c;     Value c2_90840 = c[0]; 
return ({ const Value t234667 = c2_90840; ({ const Value t234668[] = {TX(3797), Value(function(w16767, "", 1, {c2_90840}, 2))}; invoke(t234667, NM(2073), SITE(152595), t234668, uint32_t(2)); }); });
}
// function 147103
Value w16970(const Call& c) { (void)c;     Value c2_91353 = c[0]; 
{ double n3_91354 = 0.0;
for (; (n3_91354 < 9.0); (n3_91354 = (n3_91354 + 1.0))) {
{
Value u_91355 = ({ Value t236240 = get(c2_91353, NM(93), SITE(153687)); f45(t236240, 0.05, n3_91354, Value(9.0), undefined); });
(void)({ const Value t236241 = get(c2_91353, NM(571), SITE(153688)); ({ const Value t236242[] = {({ const Value t236243 = c2_91353; ({ const Value t236244[] = {Value(({ double t236247 = ({ double t236245 = (num(get(get(c2_91353, NM(601), SITE(153689)), NM(99), SITE(153690))) - 0.9); (t236245 + (n3_91354 * 0.22)); }); (t236247 + (0.1 * std::sin(num(({ Value t236246 = get(c2_91353, NM(93), SITE(153691)); add(t236246, Value(n3_91354)); }))))); }))}; invoke(t236243, NM(76), SITE(153692), t236244, uint32_t(1)); }); }), Value(({ Value t236249 = get(get(c2_91353, NM(2067), SITE(153693)), NM(33), SITE(153694)); (num(t236249) - ({ double t236248 = (0.4 + (num(u_91355) * 1.7)); (t236248 * num(get(get(c2_91353, NM(2067), SITE(153695)), NM(107), SITE(153696)))); })); })), Value(function(w16971, "", 1, {u_91355}, 2))}; invoke(t236241, NM(6), SITE(153697), t236242, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 147159
Value w16977(const Call& c) { (void)c;     Value c2_91381 = c[0]; 
const Value t236318 = c2_91381; needObject(t236318); Value V3_91382 = get(t236318, NM(2067), SITE(153743)); Value P14_91383 = get(t236318, NM(601), SITE(153744));
{ Box* n3_91384 = box(Value(0.0));
for (bool t236319 = false;; t236319 = true) { if (t236319) { n3_91384 = box(n3_91384->v); (n3_91384->v = Value((num(n3_91384->v) + 1.0)));
 } if (!less(n3_91384->v, Value(7.0), 0)) break;
{
Value a2_91385 = ({ Value t236321 = ({ Value t236320 = add(get(P14_91383, NM(37), SITE(153745)), Value(0.5)); add(t236320, Value((num(n3_91384->v) * 1.05))); }); add(t236321, Value((0.2 * std::sin((num(n3_91384->v) * 7.0))))); }); double j_91386 = (truthy(({ const Value t236322 = get(get(c2_91381, NM(81), SITE(153746)), NM(351), SITE(153747)); !truthy(t236322) ? t236322 : Value(Jmod(num(n3_91384->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t236323 = get(c2_91381, NM(571), SITE(153748)); ({ const Value t236324[] = {({ const Value t236325 = c2_91381; ({ const Value t236326[] = {a2_91385}; invoke(t236325, NM(76), SITE(153749), t236326, uint32_t(1)); }); }), Value(({ Value t236329 = get(V3_91382, NM(799), SITE(153750)); (num(t236329) - ({ double t236328 = (0.62 + (0.05 * std::sin(num(({ double t236327 = (num(get(c2_91381, NM(93), SITE(153751))) * 2.0); add(Value(t236327), n3_91384->v); }))))); (t236328 * num(get(V3_91382, NM(107), SITE(153752)))); })); })), Value(function(w16978, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91384), 0)}, 2))}; invoke(t236323, NM(6), SITE(153753), t236324, uint32_t(3)); }); });
}
} }
return undefined;
}
// S21 148111
Value w17069(const Call& c) { Globals& G = *now_; (void)c;     Value t_91649 = c[0]; Value a2_91650 = c[1]; Value b_91651 = c[2]; 
return ({ const Value t236874[] = {Value(({ double t236875 = (num(t_91649) - num(a2_91650)); (t236875 / (num(b_91651) - num(a2_91650))); }))}; call(G.ease17_4620, undefined, t236874, uint32_t(1)); });
}
// at 149075
Value w17179(const Call& c) { (void)c;   const Value h4_91942 = c.fn->held_()[0]; const Value k_91941 = c.fn->held_()[1];  Value t_91945 = c[0]; 
return made(SHAPE(2351), {({ const Value t237503 = h4_91942; ({ const Value t237504[] = {t_91945}; invoke(t237503, NM(6), SITE(154557), t237504, uint32_t(1)); }); }), listed({({ const Value t237505 = k_91941; ({ const Value t237506[] = {t_91945}; invoke(t237505, NM(6), SITE(154558), t237506, uint32_t(1)); }); })})});
}
// cues 150125
Value w17330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_92337 = c.fn->held_()[0]; const Value h4_92338 = c.fn->held_()[1];  Value o_92342 = c[0]; Value now3_92343 = c[1]; Value from3_92344 = c[2]; Value to_92345 = c[3]; 
(void)({ const Value t238866 = o_92342; Value t238865 = get(t238866, NM(2288), SITE(155835)); if (!truthy(t238865)) { t238865 = construct(global(NM(428), SITE(155837)), nullptr, uint32_t(0)); set(t238866, NM(2288), t238865, SITE(155836)); } t238865; });
for (Walk t238867(get(o_92342, NM(2049), SITE(155838))); t238867.next();) { Value q2_92346 = t238867.now();
{
if (truthy(({ const Value t238872 = ({ const Value t238868 = get(o_92342, NM(2288), SITE(155839)); ({ const Value t238869[] = {q2_92346}; invoke(t238868, NM(10), SITE(155840), t238869, uint32_t(1)); }); }); truthy(t238872) ? t238872 : Value(({ double t238871 = ({ Value t238870 = element(q2_92346, 0.0); (num(t238870) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }); less(Value(t238871), add(Value(G.AHEAD2_4677), dt_92337), 1); })); }))) {
continue;
}
(void)({ const Value t238873 = get(o_92342, NM(2288), SITE(155841)); ({ const Value t238874[] = {q2_92346}; invoke(t238873, NM(432), SITE(155842), t238874, uint32_t(1)); }); });
if ((less(element(q2_92346, 0.0), to_92345, 3) || (({ Value t238875 = element(q2_92346, 0.0); less(t238875, Value((num(from3_92344) - 0.02)), 0); }) && !({ Value t238876 = element(q2_92346, 4.0); less(t238876, add(call(now3_92343, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t238878; t238878 = ({ const Value t238879 = h4_92338; const Value t238880 = get(t238879, NM(1982), SITE(155843)); if (t238880.none()) goto L238877; ({ const Value t238881[] = {element(q2_92346, 1.0), ({ const Value t238882 = element(q2_92346, 2.0); truthy(t238882) ? t238882 : Value(0.0); }), ({ const Value t238883 = self; ({ const Value t238884[] = {element(q2_92346, 3.0)}; invoke(t238883, NM(2105), SITE(155844), t238884, uint32_t(1)); }); }), Value(function(w17331, "", 0, {q2_92346, now3_92343}, 2)), (({ Value t238885 = element(q2_92346, 4.0); equal(t238885, ({ 0.0; undefined; })); }) ? null : Value(function(w17332, "", 0, {q2_92346, now3_92343}, 2))), made(SHAPE(2424), {o_92342})}; call(t238880, t238879, t238881, uint32_t(6)); }); }); L238877: t238878; });
}
}
return undefined;
}
// function 150131
Value w17332(const Call& c) { (void)c;   const Value q2_92346 = c.fn->held_()[0]; const Value now3_92343 = c.fn->held_()[1];   
return Value(({ Value t238887 = element(q2_92346, 4.0); (num(t238887) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }));
}
// function 150888
Value w17483(const Call& c) { (void)c;   const Value c2_92765 = c.fn->held_()[0]; const Value t_92766 = c.fn->held_()[1]; const Value kick_92767 = c.fn->held_()[2];  Value p_92769 = c[0]; 
return ({ const Value t240196 = p_92769; ({ const Value t240197[] = {Value((num(get(get(c2_92765, NM(601), SITE(157145)), NM(99), SITE(157146))) - 0.9)), Value(0.02), Value(function(w17484, "", 1, {t_92766, kick_92767}, 2))}; invoke(t240196, NM(404), SITE(157147), t240197, uint32_t(3)); }); });
}
// sec5 151137
Value w17520(const Call& c) { (void)c;     Value v_92859 = c[0]; 
return ({ const Value t240317 = Value(num(v_92859)); ({ const Value t240318[] = {Value(3.0)}; invoke(t240317, NM(145), SITE(157238), t240318, uint32_t(1)); }); });
}
// play 151246
Value w17537(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92899 = c[0]; 
return f5314(c2_92899, d_92895);
}
// function 152244
Value w17679(const Call& c) { (void)c;     Value u_93447 = c[0]; 
return listed({Value((0.032 - (num(u_93447) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_93447) * 5.0)))))});
}
// things 152965
Value w17746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242947 = self; invoke(t242947, NM(167), SITE(159224), nullptr, uint32_t(0)); });
(void)({ const Value t242948 = self; invoke(t242948, NM(1948), SITE(159225), nullptr, uint32_t(0)); });
(void)({ const Value t242949 = self; invoke(t242949, NM(666), SITE(159226), nullptr, uint32_t(0)); });
return undefined;
}
// block 153509
Value w17837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94118 = c[0]; Value a2_94119 = c[1]; Value b_94120 = c[2]; 
(void)({ const Value t243672 = p_94118; ({ const Value t243673[] = {Value((num(a2_94119) - 0.08)), b_94120, Value(0.16), Value(0.07), ({ const Value t243674 = p_94118; ({ const Value t243675[] = {Value(0.0), b_94120, Value(0.0), add(b_94120, Value(0.07)), listed({Value(0.0), TX(3949)}), listed({Value(1.0), TX(15571)})}; invoke(t243674, NM(192), SITE(159724), t243675, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t243672, NM(97), SITE(159725), t243673, uint32_t(8)); }); });
(void)({ const Value t243676 = p_94118; ({ const Value t243677[] = {listed({listed({Value((num(a2_94119) - 0.08)), add(b_94120, Value(0.055))}), listed({Value((num(a2_94119) - 0.03)), add(b_94120, Value(0.07))})}), TX(15491), Value(0.0014)}; invoke(t243676, NM(156), SITE(159726), t243677, uint32_t(3)); }); });
(void)({ const Value t243678 = p_94118; ({ const Value t243679[] = {listed({listed({add(a2_94119, Value(0.08)), add(b_94120, Value(0.055))}), listed({add(a2_94119, Value(0.03)), add(b_94120, Value(0.07))})}), TX(15491), Value(0.0014)}; invoke(t243678, NM(156), SITE(159727), t243679, uint32_t(3)); }); });
for (Walk t243680(listed({Value((-0.042)), Value(0.042)})); t243680.next();) { Value d_94121 = t243680.now();
(void)({ const Value t243681 = p_94118; ({ const Value t243682[] = {Value((num(add(a2_94119, d_94121)) - 0.003)), b_94120, Value(0.006), Value(0.07), TX(3532), Value(0.0)}; invoke(t243681, NM(97), SITE(159728), t243682, uint32_t(6)); }); });
}
(void)({ const Value t243683 = self; ({ const Value t243684[] = {p_94118, TX(15572), a2_94119, add(b_94120, Value(0.024)), Value(0.024), Value(0.07), TX(4328), Value(700.0)}; invoke(t243683, NM(60), SITE(159729), t243684, uint32_t(8)); }); });
return undefined;
}
// function 153886
Value w17887(const Call& c) { Globals& G = *now_; (void)c;   const double l_94355 = num(c.fn->held_()[0]); const Value c2_94354 = c.fn->held_()[1];  Value p3_94356 = c[0]; 
(void)({ const Value t244221 = get(p3_94356, NM(0), SITE(160058)); invoke(t244221, NM(132), SITE(160059), nullptr, uint32_t(0)); });
(void)({ const Value t244222 = get(p3_94356, NM(0), SITE(160060)); ({ const Value t244223[] = {Value(0.0), Value(((-l_94355) / 2.0)), Value(0.017), Value((l_94355 / 2.0)), Value(0.0), Value(0.0), G.TAU81_4863}; invoke(t244222, NM(133), SITE(160061), t244223, uint32_t(7)); }); });
(void)({ Value t244225 = get(p3_94356, NM(0), SITE(160062)); ({ const Value t244224 = G.INK20_4864; set(t244225, NM(131), t244224, SITE(160063)); t244224; }); });
(void)({ const double t244226 = 0.0125; set(get(p3_94356, NM(0), SITE(160064)), NM(135), Value(t244226), SITE(160065)); t244226; });
(void)({ const Value t244227 = get(p3_94356, NM(0), SITE(160066)); invoke(t244227, NM(136), SITE(160067), nullptr, uint32_t(0)); });
(void)({ const Value t244228 = c2_94354; set(get(p3_94356, NM(0), SITE(160068)), NM(131), t244228, SITE(160069)); t244228; });
(void)({ const double t244229 = 0.0092; set(get(p3_94356, NM(0), SITE(160070)), NM(135), Value(t244229), SITE(160071)); t244229; });
(void)({ const Value t244230 = get(p3_94356, NM(0), SITE(160072)); invoke(t244230, NM(136), SITE(160073), nullptr, uint32_t(0)); });
(void)({ const Value t244231 = p3_94356; ({ const Value t244232[] = {Value((-0.006)), Value(((-l_94355) - 0.003)), Value(0.012), Value(0.008), TX(4217), Value(0.0)}; invoke(t244231, NM(97), SITE(160074), t244232, uint32_t(6)); }); });
return undefined;
}
// steam2 154021
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value p_94443 = c[0]; Value t_94444 = c[1]; Value a2_94445 = c[2]; Value y_94446 = c[3]; Value t244381 = c[4]; if (t244381.undef()) t244381 = Value(3.0); Value n3_94447 = t244381; 
return ({ const Value t244382[] = {p_94443, t_94444, a2_94445, y_94446, n3_94447, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_4903, undefined, t244382, uint32_t(12)); });
}
// live 154620
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value p_94740 = c[0]; Value t_94741 = c[1]; 
Value c2_94742 = made(SHAPE(2441), {Value(19.0), Value(1.0)}); double a2_94743 = 5.4; double n3_94744 = (a2_94743 + (num(({ const Value t245154[] = {c2_94742}; call(G.long2_4898, undefined, t245154, uint32_t(1)); })) / 2.0));
Value b_94745 = listed({Value((n3_94744 - 1.02)), Value(0.98)}); double u_94746 = 1.02;
(void)({ const Value t245155[] = {p_94740, c2_94742, Value(a2_94743)}; call(G.auto_4900, undefined, t245155, uint32_t(3)); });
(void)({ const Value t245156 = p_94740; ({ const Value t245157[] = {listed({listed({element(b_94745, 0.0), Value((num(element(b_94745, 1.0)) - 0.04))}), listed({Value((n3_94744 - 0.12)), Value(0.72)}), listed({Value((n3_94744 - 0.16)), Value(0.62)}), listed({add(element(b_94745, 0.0), Value(0.04)), Value(0.86)})}), TX(5057), Value(0.0)}; invoke(t245156, NM(571), SITE(160497), t245157, uint32_t(3)); }); });
(void)({ const Value t245158 = p_94740; ({ const Value t245159[] = {listed({listed({element(b_94745, 0.0), element(b_94745, 1.0)}), listed({add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.95))), add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.95)))}), listed({add(add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.95))), Value(0.05)), Value((num(add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.95)))) - 0.03))}), listed({add(element(b_94745, 0.0), Value(0.06)), Value((num(element(b_94745, 1.0)) - 0.02))})}), TX(2401)}; invoke(t245158, NM(571), SITE(160498), t245159, uint32_t(2)); }); });
(void)({ const Value t245160 = p_94740; ({ const Value t245161[] = {listed({listed({Value((n3_94744 - 0.3)), Value(0.74)}), listed({add(element(b_94745, 0.0), Value((std::cos(u_94746) * 0.8))), add(element(b_94745, 1.0), Value((std::sin(u_94746) * 0.8)))})}), TX(2404), Value(0.02)}; invoke(t245160, NM(156), SITE(160499), t245161, uint32_t(3)); }); });
(void)({ const Value t245162[] = {p_94740, t_94741, Value((n3_94744 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_4903, undefined, t245162, uint32_t(11)); });
(void)({ const Value t245163[] = {p_94740, Value((n3_94744 + 0.52)), TX(4136), made(SHAPE(2502), {t_94741, Value((-1.0)), (less(t_94741, Value(2.4), 0) ? TX(1091) : (less(t_94741, Value(5.0), 0) ? TX(969) : TX(773)))})}; call(G.man2_4896, undefined, t245163, uint32_t(4)); });
(void)({ const Value t245164[] = {p_94740, Value(0.95), TX(2701), made(SHAPE(2505), {t_94741, (less(t_94741, Value(4.0), 0) ? TX(48) : TX(4075)), (less(t_94741, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1231), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_4896, undefined, t245164, uint32_t(4)); });
return undefined;
}
// oil 154697
Value w18010(const Call& c) { (void)c;     Value q2_94773 = c[0]; 
return made(SHAPE(2493), {Value(10.2), Value(8.6), listed({TX(3796), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4088), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(965), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4234), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18011, "live", 2, {q2_94773}, 2))});
}
// live 154790
Value w18024(const Call& c) { (void)c;      
return Value(0.0);
}
// function 156203
Value w18323(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247583 = G.fresh3_4980; invoke(t247583, NM(492), SITE(162494), nullptr, uint32_t(0)); });
}
// lampUp 156788
Value w18375(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t247954 = 0.0; set(G.lamps2_5029, NM(401), Value(t247954), SITE(162798)); t247954; });
return undefined;
}
// function 157225
Value w18452(const Call& c) { (void)c;   const Value k_95556 = c.fn->held_()[0]; const Value on13_95558 = c.fn->held_()[1];  const Value t248252 = listOf(c[0]); Value v_95559 = element(t248252, 0.0); Value n3_95560 = element(t248252, 1.0); 
return glue({TX(16237), k_95556, TX(16238), v_95559, TX(4448), (equal(v_95559, on13_95558) ? TX(2241) : TX(26)), TX(13395), Value(equal(v_95559, on13_95558)), TX(4409), n3_95560, TX(4396)});
}
// rumbleAsk 157286
Value w18495(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248503[] = {TX(16464), TX(16465), listed({listed({Value(0.0), TX(16277)}), listed({Value(2.0), TX(16466)}), listed({Value(1.0), TX(16267)}), listed({Value(3.0), TX(16467)})}), get(get(G.S36_4966, NM(2222), SITE(163371)), NM(3059), SITE(163372)), (truthy(get(G.pad_5152, NM(171), SITE(163373))) ? TX(26) : call(G.RUMBLES_5111, undefined, nullptr, uint32_t(0)))}; call(G.ask_5098, undefined, t248503, uint32_t(5)); }), (truthy(({ const Value t248506 = get(G.pad_5152, NM(171), SITE(163376)); !truthy(t248506) ? t248506 : get(get(G.S36_4966, NM(2222), SITE(163377)), NM(3059), SITE(163378)); })) ? glue({TX(16468), (truthy(({ const Value t248505 = get(G.rum_5151, NM(1952), SITE(163374)); truthy(t248505) ? t248505 : Value(equal(({ const Value t248504 = G.rum_5151; invoke(t248504, NM(642), SITE(163375), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(15913), call(G.RUMBLES_5111, undefined, nullptr, uint32_t(0)), TX(15914)}) : TX(26))}) : TX(26))});
}
// road 157331
Value w18512(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t248609(G.TOUR_4089); t248609.next();) { Value k_95652 = t248609.now();
if (!truthy(({ const Value t248610 = G.SKYSET_5117; ({ const Value t248611[] = {k_95652}; invoke(t248610, NM(241), SITE(163456), t248611, uint32_t(1)); }); }))) {
(void)({ const Value t248612 = G.tour_5129; ({ const Value t248613[] = {k_95652, element(G.TOUR_4089, k_95652)}; invoke(t248612, NM(421), SITE(163457), t248613, uint32_t(2)); }); });
}
}
(void)({ const Value t248614 = G.tour_5129; invoke(t248614, NM(425), SITE(163458), nullptr, uint32_t(0)); });
return undefined;
}
// function 157349
Value w18523(const Call& c) { Globals& G = *now_; (void)c;     Value k_95658 = c[0]; 
return ({ const Value t248644 = G.isStd_5121; const Value t248645 = element(t248644, k_95658); call(t248645, t248644, nullptr, uint32_t(0)); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w215, "alpsview.js:172 function"},
{(const void*)f269, "road.js:121 place6"},
{(const void*)w335, "road.js:43 function"},
{(const void*)f351, "road.js:53 headingAt"},
{(const void*)w434, "roadcars.js:119 function"},
{(const void*)w441, "roadcars.js:146 function"},
{(const void*)w502, "figure.js:191 can"},
{(const void*)w544, "figure.js:197 rod"},
{(const void*)w583, "figure.js:200 surf"},
{(const void*)f601, "fauna.js:180 lower2"},
{(const void*)w711, "stationroom.js:83 function"},
{(const void*)w850, "stationlocal.js:64 function"},
{(const void*)w859, "stationlocal.js:69 function"},
{(const void*)g976, "stationlocal.js:139 function"}, {(const void*)w976, "stationlocal.js:139 function"},
{(const void*)g1017, "stationlocal.js:171 function"}, {(const void*)w1017, "stationlocal.js:171 function"},
{(const void*)w1065, "stationwild.js:30 function"},
{(const void*)g1115, "stationwild.js:55 function"}, {(const void*)w1115, "stationwild.js:55 function"},
{(const void*)w1131, "stationwild.js:57 function"},
{(const void*)g1174, "stationrest.js:45 each"}, {(const void*)w1174, "stationrest.js:45 each"},
{(const void*)w1196, "stationrest.js:54 function"},
{(const void*)w1209, "stationrest.js:59 function"},
{(const void*)g1213, "stationrest.js:62 function"}, {(const void*)w1213, "stationrest.js:62 function"},
{(const void*)w1233, "stationrest.js:71 function"},
{(const void*)w1266, "stationmoonrest.js:30 function"},
{(const void*)g1268, "stationmoonrest.js:32 function"}, {(const void*)w1268, "stationmoonrest.js:32 function"},
{(const void*)w1360, "stationmoon.js:30 function"},
{(const void*)f1398, "stationway.js:30 at11"},
{(const void*)f1479, "carvents.js:51 wall4"},
{(const void*)f1652, "groundwork.js:11 low9"},
{(const void*)g1774, "cloudpaint.js:188 shape4"}, {(const void*)w1774, "cloudpaint.js:188 shape4"},
{(const void*)w1942, "roadview.js:397 function"},
{(const void*)f2028, "roadview.js:569 at11"},
{(const void*)f2030, "roadview.js:573 bays2"},
{(const void*)f2037, "roadview.js:577 mountain"},
{(const void*)w2062, "roadview.js:623 function"},
{(const void*)f2101, "roadview.js:157 onGround"}, {(const void*)w2101, "roadview.js:157 onGround"},
{(const void*)f2146, "roadview.js:253 clearOf"}, {(const void*)w2146, "roadview.js:253 clearOf"},
{(const void*)f2262, "nevadaview.js:90 buttes"},
{(const void*)f2340, "nevadaland.js:86 X"},
{(const void*)w2370, "nevadaland.js:153 function"},
{(const void*)f2392, "nevadacanyon.js:36 piece2"},
{(const void*)w2494, "africaview.js:107 function"},
{(const void*)f2648, "asiaplaces.js:69 skyline3"},
{(const void*)f2656, "asiaplaces.js:86 tiled"},
{(const void*)f2742, "floridaview.js:76 coastline"},
{(const void*)f2760, "floridaview.js:120 over13"}, {(const void*)w2760, "floridaview.js:120 over13"},
{(const void*)f2808, "floridaplaces.js:70 H5"},
{(const void*)f2855, "moonlock.js:42 stop2"},
{(const void*)w2882, "moontown.js:142 put"},
{(const void*)f2895, "mooncity.js:31 r"},
{(const void*)f2899, "mooncity.js:38 hanging"},
{(const void*)f2921, "mooncity.js:66 dog"},
{(const void*)w2931, "mooncity.js:84 function"},
{(const void*)f3028, "mooncity.js:185 t"},
{(const void*)f3051, "mooncity.js:212 X"},
{(const void*)w3122, "moonlockview.js:67 function"},
{(const void*)w3499, "mould.js:17 arc"},
{(const void*)f3512, "stamps.js:63 most"},
{(const void*)w3528, "gallery.js:17 function"},
{(const void*)w3708, "houses.js:23 sheet"},
{(const void*)f3716, "houses.js:32 H5"},
{(const void*)f3747, "fans.js:28 frameOf"},
{(const void*)f3799, "meet.js:66 P14"},
{(const void*)w3827, "skin.js:17 weld"},
{(const void*)w3863, "solid.js:9 function"},
{(const void*)w3972, "solid.js:76 function"},
{(const void*)w3976, "solid.js:82 function"},
{(const void*)w4155, "shopwrecks.js:42 function"},
{(const void*)w4157, "shopwrecks.js:56 function"},
{(const void*)w4253, "builder.js:31 function"},
{(const void*)f4296, "builder.js:14 here3"},
{(const void*)w4308, "builder.js:16 function"},
{(const void*)w4347, "builder.js:69 ok"},
{(const void*)w4423, "career.js:345 function"},
{(const void*)f4608, "shopyard.js:7 dim6"}, {(const void*)w4608, "shopyard.js:7 dim6"},
{(const void*)w4630, "shoprudy.js:31 function"},
{(const void*)f4672, "shoprudy.js:56 planks"}, {(const void*)w4672, "shoprudy.js:56 planks"},
{(const void*)w4797, "shopollie.js:132 function"},
{(const void*)w4875, "shophome.js:56 function"},
{(const void*)w4883, "shophome.js:57 function"},
{(const void*)w4906, "shophome.js:68 function"},
{(const void*)w4954, "shopshed.js:130 function"},
{(const void*)w4987, "shopshed.js:173 function"},
{(const void*)w5054, "shopshed.js:254 fx"},
{(const void*)w5074, "shopshed.js:272 function"},
{(const void*)w5120, "shoppaint.js:35 function"},
{(const void*)w5140, "shopacts.js:23 function"},
{(const void*)w5185, "shopacts.js:76 function"},
{(const void*)f5406, "main.js:341 openSheet"}, {(const void*)w5406, "main.js:341 openSheet"},
{(const void*)w5475, "report.js:27 start"},
{(const void*)w5517, "noise.js:8 function"},
{(const void*)w5738, "dials2.js:115 live"},
{(const void*)w5833, "dials2.js:356 function"},
{(const void*)f5890, "dials.js:52 has8"},
{(const void*)w5955, "dials.js:176 back"},
{(const void*)w6050, "dials.js:366 cell"},
{(const void*)w6105, "dials.js:433 unit"},
{(const void*)w6173, "form.js:39 bezierCurveTo"},
{(const void*)w6181, "form.js:43 arcTo"},
{(const void*)w6228, "germanyview.js:6 lines"},
{(const void*)f6263, "germanyview.js:91 lo"},
{(const void*)w6348, "germanydom.js:66 function"},
{(const void*)w6405, "alpsview.js:72 function"},
{(const void*)w6453, "alpsview.js:146 balloonup"},
{(const void*)w6470, "alpsview.js:163 kites"},
{(const void*)w6477, "germanysights.js:6 function"},
{(const void*)w6481, "germanysights.js:11 afloat"},
{(const void*)w6589, "germanyland.js:43 shed"},
{(const void*)w6651, "germanyregions.js:23 species"},
{(const void*)w6661, "germanyregions.js:75 function"},
{(const void*)w6729, "germanylittles.js:111 function"},
{(const void*)f6854, "roadfast.js:29 W0"},
{(const void*)w6915, "roadclose.js:75 horn"},
{(const void*)w6918, "roadclose.js:81 function"},
{(const void*)w6969, "roadhand.js:34 word"},
{(const void*)w6984, "roadhand.js:64 nerve"},
{(const void*)w7008, "traffic.js:24 pick0"},
{(const void*)w7032, "traffic.js:147 function"},
{(const void*)w7083, "figure.js:47 lotus"},
{(const void*)w7179, "fauna.js:13 smooth"},
{(const void*)w7206, "wildkin.js:30 ready"},
{(const void*)w7209, "wildkin.js:92 iguanaReady"},
{(const void*)w7325, "stationroom.js:26 function"},
{(const void*)w7342, "roadstop.js:11 function"},
{(const void*)w7618, "stationlife.js:92 prop"},
{(const void*)w7642, "stationlife.js:109 loop"},
{(const void*)w7685, "stationlife.js:171 function"},
{(const void*)w7777, "stationlife.js:256 case"},
{(const void*)w7799, "stationlife.js:257 handcart"},
{(const void*)w7826, "roadsky.js:51 function"},
{(const void*)w7875, "carlines.js:66 function"},
{(const void*)w7930, "carpipes.js:18 split2"},
{(const void*)w7965, "carart.js:1319 function"},
{(const void*)w8000, "roadage.js:40 times"},
{(const void*)w8161, "cloudpaint.js:173 st"},
{(const void*)w8232, "weather.js:141 under"},
{(const void*)w8277, "wild.js:78 things"},
{(const void*)w8303, "wild.js:124 lamps"},
{(const void*)f8320, "wild.js:146 side7"},
{(const void*)w8325, "wild.js:152 function"},
{(const void*)w8328, "weatherview.js:7 cut"},
{(const void*)w8354, "weatherview.js:83 function"},
{(const void*)w8426, "light.js:187 squeeze"},
{(const void*)w8427, "light.js:188 swing"},
{(const void*)w8515, "alpssights.js:21 casa"},
{(const void*)f8573, "alpsvillage.js:5 mat5"}, {(const void*)w8573, "alpsvillage.js:5 mat5"},
{(const void*)w8595, "alpsvillage.js:24 r"},
{(const void*)w8599, "alpsvillage.js:30 w"},
{(const void*)w8684, "alpsregions.js:14 species"},
{(const void*)w8721, "alpslittles.js:38 watertrough"},
{(const void*)w8811, "nevadaview.js:33 prickly"},
{(const void*)w8949, "nevadaland.js:6 function"},
{(const void*)w9050, "nevadacanyon.js:12 edge3"},
{(const void*)w9115, "nevadasights.js:51 slotgate"},
{(const void*)w9143, "nevadasights.js:86 houseboats"},
{(const void*)f9189, "nevadasights.js:137 y"},
{(const void*)w9210, "nevadasights.js:161 farmhouse"},
{(const void*)w9257, "nevadalittles.js:55 guitar"},
{(const void*)w9323, "nevadalittles.js:134 function"},
{(const void*)w9499, "africaplants.js:32 jacaranda"},
{(const void*)w9542, "africalittles.js:31 gnus"},
{(const void*)w9546, "africalittles.js:33 each"},
{(const void*)w9549, "africalittles.js:36 warthogs"},
{(const void*)w9550, "africalittles.js:36 r"},
{(const void*)w9737, "stalls.js:15 function"},
{(const void*)w9845, "asiaview.js:18 glow2"},
{(const void*)w10179, "africaplaces.js:160 claymosque"},
{(const void*)w10201, "africaplaces.js:184 berghouse"},
{(const void*)w10204, "africaplaces.js:186 function"},
{(const void*)w10277, "africa.js:80 species"},
{(const void*)w10353, "asiabazaar.js:53 function"},
{(const void*)w10376, "asiabazaar.js:80 function"},
{(const void*)w10383, "asia.js:5 eve2"},
{(const void*)w10433, "floridaview.js:14 park"},
{(const void*)w10530, "floridaview.js:209 truckstop"},
{(const void*)f10602, "floridaview.js:290 S_2"},
{(const void*)w10648, "floridaplaces.js:45 share4"},
{(const void*)w10649, "floridaplaces.js:45 function"},
{(const void*)w10687, "floridaplaces.js:179 function"},
{(const void*)w10744, "floridaplaces.js:233 function"},
{(const void*)w10874, "florida.js:76 function"},
{(const void*)w10877, "florida.js:81 function"},
{(const void*)f10974, "moonstamp.js:60 R3"},
{(const void*)w11182, "moonlockview.js:16 base5"},
{(const void*)w11185, "moonlockview.js:20 vents"},
{(const void*)w11199, "moonlockview.js:60 hexa"},
{(const void*)w11386, "japankit.js:15 wisteria"},
{(const void*)w11396, "japankit.js:17 bare"},
{(const void*)w11443, "japankit.js:101 higan"},
{(const void*)w11477, "japantokyo.js:26 tex"},
{(const void*)w11534, "japansights.js:23 konbini"},
{(const void*)w11580, "japanplaces.js:54 flowerfield"},
{(const void*)w11633, "japanlittles.js:18 onFloor"},
{(const void*)w11681, "japanlittles.js:74 fireflies"},
{(const void*)w11683, "japanlittles.js:78 mikoshi"},
{(const void*)w11749, "japanlittles.js:141 cyclists"},
{(const void*)w11782, "japanview.js:37 z"},
{(const void*)w11806, "japan.js:23 lake3"},
{(const void*)w11870, "stamps.js:32 again"},
{(const void*)w11896, "rails.js:13 line"},
{(const void*)f11937, "rails.js:74 nose"},
{(const void*)f12101, "moon.js:103 ro"}, {(const void*)w12101, "moon.js:103 ro"},
{(const void*)w12128, "moon.js:121 function"},
{(const void*)f12155, "moon.js:143 at11"}, {(const void*)w12155, "moon.js:143 at11"},
{(const void*)w12188, "moon.js:149 function"},
{(const void*)w12193, "moon.js:149 function"},
{(const void*)w12332, "lineup.js:7 beams2"},
{(const void*)w12333, "lineup.js:8 word2"},
{(const void*)w12352, "loose.js:29 tail"},
{(const void*)w12394, "scene.js:49 sheet"},
{(const void*)w12397, "scene.js:54 water"},
{(const void*)w12416, "scene.js:74 function"},
{(const void*)w12644, "solid.js:5 line4"},
{(const void*)w12825, "traffic.js:341 sheets"},
{(const void*)w12874, "traffic.js:429 first"},
{(const void*)w12908, "traffic.js:483 vanback"},
{(const void*)w13055, "eight.js:20 band3"},
{(const void*)w13059, "eight.js:80 dash"},
{(const void*)w13101, "eight.js:565 dash"},
{(const void*)w13206, "young.js:547 rear"},
{(const void*)w13228, "young.js:725 draw"},
{(const void*)w13289, "street.js:431 rear"},
{(const void*)w13297, "street.js:504 front"},
{(const void*)f13328, "icons.js:42 p"},
{(const void*)w13356, "icons.js:404 front"},
{(const void*)w13443, "cars2.js:39 front"},
{(const void*)w13537, "hoods.js:52 draw"},
{(const void*)w13567, "hoods.js:91 draw"},
{(const void*)w13632, "mirror.js:26 step"},
{(const void*)w13662, "herd.js:32 paint"},
{(const void*)f13918, "clocks.js:210 half5"},
{(const void*)f13947, "clocks.js:259 w"},
{(const void*)w13950, "clocks.js:269 function"},
{(const void*)w14054, "eight.js:30 door"},
{(const void*)w14098, "cars2.js:21 door"},
{(const void*)w14165, "crash.js:1 sheet"},
{(const void*)w14392, "heat.js:3 clamp17"},
{(const void*)w14399, "heat.js:10 step"},
{(const void*)w14499, "scene.js:354 marshal"},
{(const void*)f14501, "scene.js:356 T4"},
{(const void*)w14605, "crash.js:68 look"},
{(const void*)w14624, "crash.js:120 function"},
{(const void*)w14708, "profile.js:3 all4"},
{(const void*)w14802, "crowd.js:57 awake"},
{(const void*)w14869, "crowd.js:258 fetch"},
{(const void*)f14879, "crowd.js:271 G14"},
{(const void*)w14895, "crowd.js:310 function"},
{(const void*)w14916, "surroundlife.js:23 function"},
{(const void*)w14928, "surroundlife.js:35 function"},
{(const void*)w15040, "surroundlife.js:154 function"},
{(const void*)w15047, "surroundlife.js:161 function"},
{(const void*)w15062, "surroundlife.js:176 function"},
{(const void*)w15148, "surround.js:56 function"},
{(const void*)w15206, "surround.js:117 function"},
{(const void*)w15257, "surround.js:164 function"},
{(const void*)w15301, "surround.js:222 function"},
{(const void*)w15416, "station.js:151 fetch"},
{(const void*)w15449, "station.js:213 function"},
{(const void*)w15513, "announcer.js:46 function"},
{(const void*)f15737, "tour.js:116 m3"},
{(const void*)w15856, "career.js:156 edgeOf3"},
{(const void*)w16061, "career.js:517 function"},
{(const void*)w16082, "career.js:535 horn"},
{(const void*)w16157, "career.js:660 otherBuilder"},
{(const void*)w16160, "career.js:672 fieldOf"},
{(const void*)w16323, "careerrun.js:7 f"},
{(const void*)w16383, "shoprudy.js:1 lampOf"},
{(const void*)w16384, "shoprudy.js:1 plan"},
{(const void*)w16685, "shopollie.js:183 at"},
{(const void*)w16766, "shopdrive.js:59 function"},
{(const void*)w16970, "shopshed.js:59 function"},
{(const void*)w16977, "shopshed.js:72 function"},
{(const void*)w17069, "shopacts.js:8 S21"},
{(const void*)w17179, "shoplife.js:40 at"},
{(const void*)w17330, "shop.js:47 cues"},
{(const void*)w17332, "shop.js:47 function"},
{(const void*)w17483, "shopdeal.js:54 function"},
{(const void*)w17520, "shopbig.js:38 sec5"},
{(const void*)w17537, "shopbig.js:62 play"},
{(const void*)w17679, "firstevening.js:29 function"},
{(const void*)w17746, "firstevening.js:163 things"},
{(const void*)w17837, "tin.js:102 block"},
{(const void*)w17887, "lastweek.js:79 function"},
{(const void*)w17905, "weekcard.js:31 steam2"},
{(const void*)w17996, "weekcard.js:118 live"},
{(const void*)w18010, "weekcard.js:127 oil"},
{(const void*)w18024, "weekcard.js:137 live"},
{(const void*)w18323, "main.js:79 function"},
{(const void*)w18375, "main.js:216 lampUp"},
{(const void*)w18452, "main.js:286 function"},
{(const void*)w18495, "main.js:317 rumbleAsk"},
{(const void*)w18512, "main.js:334 road"},
{(const void*)w18523, "main.js:337 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
