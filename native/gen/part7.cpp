#include "game.hpp"
// r 10276
Value f68(Value n4_8089, Value i_8081) { Globals& G = *now_; 
return ({ const Value t696[] = {get(i_8081, NM(144), SITE(563)), n4_8089, Value(0.0)}; call(G.hash_260, undefined, t696, uint32_t(3)); });
}
Value w68(const Call& c) { (void)c; const Value i_8081 = c.fn->held_()[0]; return Value(f68(c[0], i_8081)); }
// turn6 10595
double f86(Value o_8220, Value a2_8221, Value b_8222) { 
return ({ double t875 = ({ double t871 = ({ Value t869 = element(a2_8221, 0.0); (num(t869) - num(element(o_8220, 0.0))); }); (t871 * ({ Value t870 = element(b_8222, 1.0); (num(t870) - num(element(o_8220, 1.0))); })); }); (t875 - ({ double t874 = ({ Value t872 = element(a2_8221, 1.0); (num(t872) - num(element(o_8220, 1.0))); }); (t874 * ({ Value t873 = element(b_8222, 0.0); (num(t873) - num(element(o_8220, 0.0))); })); })); });
}
// function 10705
Value w91(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8251 = c.fn->held_()[0]; const Value sh3_8249 = c.fn->held_()[1]; const Value all6_8253 = c.fn->held_()[2]; const Value name_8248 = c.fn->held_()[3];  Value l_8268 = c[0]; 
return Value(((less(lengthOf(l_8268, SITE(766)), Value(4.0), 1) && !f90(l_8268, sh3_8249, all6_8253, name_8248, kind3_8251)) && ({ Value t1036 = ({ const Value t1035[] = {l_8268}; call(G.round2_456, undefined, t1035, uint32_t(1)); }); less(t1036, Value((equal(kind3_8251, TX(120)) ? 0.014 : 0.034)), 1); })));
}
// again4 20701
Value f361(Value what_10441, Value x2_10442, Value put__10264) { 
return ({ const Value t5228 = put__10264; ({ const Value t5229[] = {Value(function(w362, "", 1, {what_10441, x2_10442}, 2))}; invoke(t5228, NM(56), SITE(3315), t5229, uint32_t(1)); }); });
}
// function 20701
Value w362(const Call& c) { (void)c;   const Value what_10441 = c.fn->held_()[0]; const Value x2_10442 = c.fn->held_()[1];  Value q2_10443 = c[0]; 
return Value((equal(element(q2_10443, 0.0), what_10441) && (std::fabs((num(element(q2_10443, 1.0)) - num(x2_10442))) < 8000.0)));
}
// placeName 20409
Value f399(Value r_10577, Value type_10578, Box* NAMES14_10145) { 
return (truthy(({ Value t5374; t5374 = ({ const Value t5375 = get(NAMES14_10145->v, NM(534), SITE(3444)); if (t5375.none()) goto L5373; element(t5375, type_10578); }); L5373: t5374; })) ? ({ Value t5365 = add(({ const Value t5361 = r_10577; ({ const Value t5362[] = {element(element(get(NAMES14_10145->v, NM(534), SITE(3434)), type_10578), 0.0)}; invoke(t5361, NM(334), SITE(3435), t5362, uint32_t(1)); }); }), TX(249)); add(t5365, ({ const Value t5363 = r_10577; ({ const Value t5364[] = {element(element(get(NAMES14_10145->v, NM(534), SITE(3436)), type_10578), 1.0)}; invoke(t5363, NM(334), SITE(3437), t5364, uint32_t(1)); }); })); }) : ({ Value t5372 = ({ const Value t5366 = r_10577; ({ const Value t5367[] = {get(NAMES14_10145->v, NM(134), SITE(3438))}; invoke(t5366, NM(334), SITE(3439), t5367, uint32_t(1)); }); }); add(t5372, ({ const Value t5368 = r_10577; ({ const Value t5369[] = {({ const Value t5371 = element(get(NAMES14_10145->v, NM(135), SITE(3440)), type_10578); truthy(t5371) ? t5371 : ({ Value t5370 = get(NAMES14_10145->v, NM(135), SITE(3441)); element(t5370, get(NAMES14_10145->v, NM(481), SITE(3442))); }); })}; invoke(t5368, NM(334), SITE(3443), t5369, uint32_t(1)); }); })); }));
}
// function 21575
Value w510(const Call& c) { (void)c;     Value v_11122 = c[0]; 
return Value((num(v_11122) * 0.84));
}
// function 22486
Value w528(const Call& c) { (void)c;     Value q2_11264 = c[0]; 
return element(q2_11264, 0.0);
}
// go4 25848
Value w568(const Call& c) { (void)c;   Box* open11_11650 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_11643 = c.fn->held_()[1];  Value x_11701 = c[0]; Value y_11702 = c[1]; 
if (truthy(open11_11650->v)) {
(void)({ const Value t7134 = p_11643; ({ const Value t7135[] = {x_11701, y_11702}; invoke(t7134, NM(192), SITE(4521), t7135, uint32_t(2)); }); });
} else {
{
(void)({ const Value t7136 = p_11643; ({ const Value t7137[] = {x_11701, y_11702}; invoke(t7136, NM(193), SITE(4522), t7137, uint32_t(2)); }); });
(void)(open11_11650->v = Value(true));
}
}
return undefined;
}
// function 26010
Value w587(const Call& c) { (void)c;     Value x_11847 = c[0]; 
return (truthy(({ const Value t7427[] = {x_11847}; call(global(NM(631), SITE(4695)), undefined, t7427, uint32_t(1)); })) ? x_11847 : Value(num(x_11847)));
}
// function 28181
Value w706(const Call& c) { (void)c;     Value e_12616 = c[0]; 
return get(e_12616, NM(460), SITE(6451));
}
// function 38796
Value w1040(const Call& c) { (void)c;   const Value d_14736 = c.fn->held_()[0];  const Value t16788 = listOf(c[0]); Value V5_14740 = element(t16788, 0.0); Value x_14741 = element(t16788, 1.0); Value y_14742 = element(t16788, 2.0); 
return listed({({ const Value t16789 = V5_14740; ({ const Value t16790[] = {x_14741}; invoke(t16789, NM(122), SITE(10957), t16790, uint32_t(1)); }); }), ({ const Value t16791 = V5_14740; ({ const Value t16792[] = {add(y_14742, d_14736)}; invoke(t16791, NM(276), SITE(10958), t16792, uint32_t(1)); }); })});
}
// function 40922
static Sleeper g1261(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15582 = c[0]; 
const Value t19574 = listOf(({ const Value t19573[] = {S37_15582, TX(1025), Value(2.0)}; call(G.group2_1494, undefined, t19573, uint32_t(3)); })); Value a2_15583 = element(t19574, 0.0); Value b_15584 = element(t19574, 1.0);
(void)(co_await Each{({ const Value t19575 = S37_15582; ({ const Value t19576[] = {({ const Value t19577 = a2_15583; ({ const Value t19578[] = {add(get(S37_15582, NM(7), SITE(12715)), Value(0.5)), get(S37_15582, NM(146), SITE(12716))}; invoke(t19577, NM(1065), SITE(12717), t19578, uint32_t(2)); }); }), ({ const Value t19579 = b_15584; ({ const Value t19580[] = {Value((num(get(S37_15582, NM(7), SITE(12718))) - 0.5)), get(S37_15582, NM(146), SITE(12719))}; invoke(t19579, NM(1065), SITE(12720), t19580, uint32_t(2)); }); })}; invoke(t19575, NM(305), SITE(12721), t19576, uint32_t(2)); }); })});
(void)({ const double t19581 = (-1.0); set(a2_15583, NM(152), Value(t19581), SITE(12722)); t19581; });
(void)({ const double t19582 = 1.0; set(b_15584, NM(152), Value(t19582), SITE(12723)); t19582; });
(void)(co_await Each{({ const Value t19583 = a2_15583; ({ const Value t19584[] = {TX(817), Value(2.0)}; invoke(t19583, NM(1069), SITE(12724), t19584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19585[] = {S37_15582, a2_15583, b_15584, Value(14.0)}; call(G.chat_6656, undefined, t19585, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19586 = S37_15582; ({ const Value t19587[] = {({ const Value t19588 = a2_15583; ({ const Value t19589[] = {Value(1.0)}; invoke(t19588, NM(585), SITE(12725), t19589, uint32_t(1)); }); }), ({ const Value t19590 = b_15584; ({ const Value t19591[] = {Value((-1.0))}; invoke(t19590, NM(585), SITE(12726), t19591, uint32_t(1)); }); })}; invoke(t19586, NM(305), SITE(12727), t19587, uint32_t(2)); }); })});
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41521
Value w1370(const Call& c) { (void)c;     Value S38_15807 = c[0]; Value i_15808 = c[1]; 
return (truthy(i_15808) ? TX(1013) : TX(1236));
}
// function 41866
Value w1406(const Call& c) { (void)c;   const Value S37_15899 = c.fn->held_()[0];  Value i_15904 = c[0]; 
return ({ const Value t21750 = S37_15899; ({ const Value t21751[] = {TX(1483), null, made(SHAPE(233), {Value(({ double t21752 = (num(element(get(S37_15899, NM(353), SITE(14169)), 0.0)) - 1.0); (t21752 - (num(i_15904) * 0.8)); })), Value((num(get(S37_15899, NM(146), SITE(14170))) - 0.06)), Value((truthy(i_15904) ? 0.75 : 1.0))})}; invoke(t21750, NM(1068), SITE(14171), t21751, uint32_t(3)); }); });
}
// function 45267
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16623 = c[0]; 
const Value t26578 = listOf(({ const Value t26577[] = {S37_16623, TX(1013), Value(2.0)}; call(G.group5_1525, undefined, t26577, uint32_t(3)); })); Value a2_16624 = element(t26578, 0.0); Value b_16625 = element(t26578, 1.0); Value t_16626 = ({ const Value t26579 = S37_16623; ({ const Value t26580[] = {TX(1668), Value((num(get(S37_16623, NM(7), SITE(17355))) - 1.8)), get(S37_16623, NM(146), SITE(17356))}; invoke(t26579, NM(688), SITE(17357), t26580, uint32_t(3)); }); });
(void)({ const bool t26581 = true; set(t_16626, NM(1096), Value(t26581), SITE(17358)); t26581; });
(void)(co_await Each{({ const Value t26582 = a2_16624; ({ const Value t26583[] = {Value((num(get(S37_16623, NM(7), SITE(17359))) - 2.2)), get(S37_16623, NM(146), SITE(17360)), G.slow3_1524}; invoke(t26582, NM(1065), SITE(17361), t26583, uint32_t(3)); }); })});
(void)({ const bool t26584 = false; set(t_16626, NM(1096), Value(t26584), SITE(17362)); t26584; });
(void)({ const double t26585 = 1.0; set(a2_16624, NM(152), Value(t26585), SITE(17363)); t26585; });
(void)({ const Value t26586 = TX(1283); set(b_16625, NM(58), t26586, SITE(17364)); t26586; });
(void)({ const Value t26587 = S37_16623; ({ const Value t26588[] = {({ const Value t26589 = b_16625; ({ const Value t26590[] = {add(get(S37_16623, NM(7), SITE(17365)), Value(2.4)), get(S37_16623, NM(146), SITE(17366)), G.slow3_1524}; invoke(t26589, NM(1065), SITE(17367), t26590, uint32_t(3)); }); })}; invoke(t26587, NM(348), SITE(17368), t26588, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26591 = a2_16624; ({ const Value t26592[] = {TX(230), Value(5.0)}; invoke(t26591, NM(1069), SITE(17369), t26592, uint32_t(2)); }); })});
(void)({ const double t26593 = (-1.0); set(b_16625, NM(152), Value(t26593), SITE(17370)); t26593; });
{ double i_16627 = 0.0;
for (; ({ double t26597 = i_16627; less(Value(t26597), ({ const Value t26595 = S37_16623; ({ const Value t26596[] = {Value(2.0), Value(3.0)}; invoke(t26595, NM(1066), SITE(17371), t26596, uint32_t(2)); }); }), 0); }); (i_16627 = (i_16627 + 1.0))) {
{
(void)(co_await Each{({ const Value t26598 = S37_16623; ({ const Value t26599[] = {({ const Value t26600 = a2_16624; ({ const Value t26601[] = {TX(1309), ({ const Value t26602 = S37_16623; ({ const Value t26603[] = {Value(3.0), Value(5.0)}; invoke(t26602, NM(153), SITE(17372), t26603, uint32_t(2)); }); })}; invoke(t26600, NM(1069), SITE(17373), t26601, uint32_t(2)); }); }), ({ const Value t26604 = b_16625; ({ const Value t26605[] = {TX(1269), Value(4.0), made(SHAPE(140), {TX(1283)})}; invoke(t26604, NM(1069), SITE(17374), t26605, uint32_t(3)); }); })}; invoke(t26598, NM(305), SITE(17375), t26599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26606 = a2_16624; ({ const Value t26607[] = {({ const Value t26608 = S37_16623; ({ const Value t26609[] = {TX(1308), TX(817)}; invoke(t26608, NM(1066), SITE(17376), t26609, uint32_t(2)); }); }), Value(1.4)}; invoke(t26606, NM(1069), SITE(17377), t26607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26610 = b_16625; ({ const Value t26611[] = {({ Value t26614 = get(b_16625, NM(7), SITE(17378)); add(t26614, ({ const Value t26612 = S37_16623; ({ const Value t26613[] = {Value((-0.5)), Value(0.6)}; invoke(t26612, NM(153), SITE(17379), t26613, uint32_t(2)); }); })); }), get(S37_16623, NM(146), SITE(17380)), G.slow3_1524}; invoke(t26610, NM(1065), SITE(17381), t26611, uint32_t(3)); }); })});
(void)({ const double t26615 = (-1.0); set(b_16625, NM(152), Value(t26615), SITE(17382)); t26615; });
}
} }
(void)(co_await Each{({ const Value t26616 = a2_16624; ({ const Value t26617[] = {TX(1270), Value(4.0), made(SHAPE(140), {TX(1033)})}; invoke(t26616, NM(1069), SITE(17383), t26617, uint32_t(3)); }); })});
(void)({ const bool t26618 = true; set(t_16626, NM(1073), Value(t26618), SITE(17384)); t26618; });
(void)(co_await Each{({ const Value t26619 = S37_16623; ({ const Value t26620[] = {({ const Value t26621 = a2_16624; ({ const Value t26622[] = {Value(1.0), G.slow3_1524}; invoke(t26621, NM(585), SITE(17385), t26622, uint32_t(2)); }); }), ({ const Value t26623 = b_16625; ({ const Value t26624[] = {Value(1.0), G.slow3_1524}; invoke(t26623, NM(585), SITE(17386), t26624, uint32_t(2)); }); })}; invoke(t26619, NM(305), SITE(17387), t26620, uint32_t(2)); }); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48264
Value w1762(const Call& c) { (void)c;   const Value c2_17009 = c.fn->held_()[0]; const Value q2_17015 = c.fn->held_()[1]; const double turn6_17034 = num(c.fn->held_()[2]); const Value f3_17066 = c.fn->held_()[3];   
(void)({ const Value t28111 = c2_17009; ({ Arr* t28112 = array(1); spread(t28112, get(q2_17015, NM(259), SITE(18517))); const Value t28112r = invoke(t28111, NM(207), SITE(18518), t28112->a, uint32_t(t28112->n)); keep(t28112); t28112r; }); });
(void)({ const Value t28113 = c2_17009; ({ const Value t28114[] = {Value(turn6_17034)}; invoke(t28113, NM(654), SITE(18519), t28114, uint32_t(1)); }); });
(void)call(f3_17066, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 49970
Value w1800(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_17456 = c.fn->held_()[0]; const Value cx_17461 = c.fn->held_()[1]; const double ar_17472 = num(c.fn->held_()[2]); const double al_17471 = num(c.fn->held_()[3]); const Value ice_17469 = c.fn->held_()[4]; const Value s1_17467 = c.fn->held_()[5]; const Value s2_17468 = c.fn->held_()[6]; const Value k_17463 = c.fn->held_()[7]; const Value gone2_17470 = c.fn->held_()[8]; const Value ph_17459 = c.fn->held_()[9]; const Value wa_17462 = c.fn->held_()[10]; const Value top0_17473 = c.fn->held_()[11]; const double dome3_17474 = num(c.fn->held_()[12]); const Value thin2_17476 = c.fn->held_()[13]; const Value droop_17475 = c.fn->held_()[14]; const Value foot8_17464 = c.fn->held_()[15]; const double rain2_17477 = num(c.fn->held_()[16]); const double rx_17478 = num(c.fn->held_()[17]); const double rw_17479 = num(c.fn->held_()[18]);  Value X_17480 = c[0]; Value Y_17481 = c[1]; Value o_17482 = c[2]; 
(void)({ const Value t28938[] = {X_17480, Y_17481, o_17482}; call(body3_17456, undefined, t28938, uint32_t(3)); });
Value a2_17483 = G.A_1653; Value h4_17484 = G.H2_1654; Value q2_17485 = G.O_1655; Value v__17486 = G.F__1656;
double d_17487 = (num(X_17480) - num(cx_17461)); double D10_17488 = std::sqrt(((d_17487 * d_17487) + 0.0025)); double lee_17489 = (0.5 - (0.5 * std::tanh((d_17487 / 0.07)))); Value reach8_17490 = ({ const Value t28939[] = {Value(ar_17472), Value(al_17471), Value(lee_17489)}; call(G.mix3_257, undefined, t28939, uint32_t(3)); }); double side7_17491 = (D10_17488 / num(reach8_17490)); double soft9_17492 = (num(({ const Value t28940[] = {Y_17481, Value(0.46), Value(0.8)}; call(G.ease_259, undefined, t28940, uint32_t(3)); })) * num(ice_17469));
if (((soft9_17492 > 0.0) && less(a2_17483, Value(0.0), 1))) {
{
Value v_17493 = ({ const Value t28941[] = {({ Value t28943 = add(Value((num(X_17480) * 1.5)), s1_17467); add(t28943, Value((0.1 * num(({ const Value t28942[] = {Value((num(X_17480) * 3.0)), Value((num(Y_17481) * 2.0))}; call(G.fb_1651, undefined, t28942, uint32_t(2)); }))))); }), add(Value((num(Y_17481) * 0.42)), s2_17468)}; call(G.fb_1651, undefined, t28941, uint32_t(2)); });
(void)(h4_17484 = ({ const Value t28944[] = {h4_17484, Value(({ double t28945 = ((0.5 * num(h4_17484)) + 0.1); (t28945 + (0.05 * num(v_17493))); })), Value((0.8 * soft9_17492))}; call(G.mix3_257, undefined, t28944, uint32_t(3)); }));
(void)(q2_17485 = ({ const Value t28946[] = {q2_17485, Value((0.1 + (0.22 * num(({ const Value t28947[] = {Value((0.4 - num(v_17493)))}; call(G.clamp4_256, undefined, t28947, uint32_t(1)); }))))), Value((0.55 * soft9_17492))}; call(G.mix3_257, undefined, t28946, uint32_t(3)); }));
(void)(a2_17483 = Value(({ Value t28949 = a2_17483; (num(t28949) * (1.0 - ((0.25 * soft9_17492) * num(({ const Value t28948[] = {Value((0.16 - num(v_17493))), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t28948, uint32_t(3)); }))))); })));
(void)(v__17486 = Value((num(v__17486) * (1.0 - (0.72 * soft9_17492)))));
(void)(a2_17483 = Value(({ Value t28951 = a2_17483; (num(t28951) * (1.0 - (num(ice_17469) * num(({ const Value t28950[] = {Y_17481, Value((num(k_17463) - 0.13)), add(k_17463, Value(0.01))}; call(G.ease_259, undefined, t28950, uint32_t(3)); }))))); })));
}
}
if (less(gone2_17470, Value(0.0), 1)) {
(void)(a2_17483 = Value(({ Value t28955 = a2_17483; (num(t28955) * (1.0 - (num(gone2_17470) * num(({ const Value t28952[] = {Value(({ double t28954 = (1.12 - num(Y_17481)); (t28954 + (0.5 * num(({ const Value t28953[] = {add(Value((num(X_17480) * 0.8)), s1_17467), add(Value((num(Y_17481) * 0.8)), s2_17468)}; call(G.fb_1651, undefined, t28953, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_259, undefined, t28952, uint32_t(3)); }))))); })));
}
if (((less(ice_17469, Value(0.0), 1) && less(Y_17481, Value(0.5), 1)) && (side7_17491 < 1.4))) {
{
Value m3_17494 = ({ const Value t28956[] = {add(Value((num(X_17480) * 0.22)), s1_17467), Value(({ double t28957 = (num(Y_17481) * 0.5); (t28957 + (num(ph_17459) * 0.01)); }))}; call(G.fb_1651, undefined, t28956, uint32_t(2)); }); Value m22_17495 = ({ const Value t28958[] = {add(Value((num(X_17480) * 0.8)), s2_17468), add(Value((num(Y_17481) * 1.1)), s1_17467)}; call(G.fb_1651, undefined, t28958, uint32_t(2)); }); double up6_17496 = std::exp((-Jpow((d_17487 / (num(wa_17462) * 0.6)), 2.0))); double top3_17497 = ({ double t28963 = ({ double t28961 = ({ double t28960 = (num(top0_17473) - ((num(({ const Value t28959[] = {Value(0.05), Value(0.022), Value(lee_17489)}; call(G.mix3_257, undefined, t28959, uint32_t(3)); })) * side7_17491) * side7_17491)); (t28960 - (0.016 * num(m3_17494))); }); (t28961 + (0.012 * num(m22_17495))); }); (t28963 + ((dome3_17474 * up6_17496) * (0.7 + (0.9 * num(({ const Value t28962[] = {add(Value((num(X_17480) * 1.2)), s1_17467), Value((num(Y_17481) * 1.2))}; call(G.wo_1652, undefined, t28962, uint32_t(2)); })))))); }); double bell5_17498 = std::exp(({ double t28965 = (-Jmax(0.0, (D10_17488 - (num(wa_17462) * 0.62)))); (t28965 / num(({ const Value t28964[] = {Value(0.05), Value(0.1), Value(lee_17489)}; call(G.mix3_257, undefined, t28964, uint32_t(3)); }))); })); double thick_17499 = ({ Value t28966 = add(add(thin2_17476, Value((0.055 * (1.0 - Jmin(1.0, side7_17491))))), Value((0.16 * bell5_17498))); (num(t28966) * (1.0 - (0.35 * num(gone2_17470)))); }); double low9_17500 = ({ double t28968 = ({ double t28967 = ((top3_17497 - thick_17499) - ((num(droop_17475) * side7_17491) * lee_17489)); (t28967 + (0.034 * num(m22_17495))); }); (t28968 + (0.02 * num(m3_17494))); }); Value t_17501 = ({ const Value t28969[] = {Value(((num(Y_17481) - low9_17500) / Jmax(0.01, thick_17499)))}; call(G.clamp4_256, undefined, t28969, uint32_t(1)); });
Value fan3_17502 = ({ const Value t28970[] = {add(Value((d_17487 * 0.2)), s1_17467), add(Value((({ double t28971 = (num(t_17501) * 0.22); (t28971 + (0.1 * num(m3_17494))); }) * (1.0 + (0.4 * side7_17491)))), s2_17468)}; call(G.fb_1651, undefined, t28970, uint32_t(2)); }); Value fine_17503 = ({ const Value t28972[] = {add(Value((d_17487 * 0.42)), s2_17468), add(Value(({ double t28973 = (num(t_17501) * 0.62); (t28973 + (0.08 * num(m22_17495))); })), s1_17467)}; call(G.fb_1651, undefined, t28972, uint32_t(2)); }); double rag_17504 = ({ double t28975 = ({ double t28974 = (side7_17491 + (0.34 * num(m3_17494))); (t28974 + (0.3 * num(fan3_17502))); }); (t28975 + (0.12 * num(m22_17495))); }); double e_17505 = (({ double t28985 = ({ double t28980 = ({ Value t28978 = ({ const Value t28976[] = {Y_17481, Value(((low9_17500 - 0.03) - (0.045 * side7_17491))), Value((low9_17500 + 0.06))}; call(G.ease_259, undefined, t28976, uint32_t(3)); }); (num(t28978) * (1.0 - num(({ const Value t28977[] = {Y_17481, Value((top3_17497 - 0.022)), Value((top3_17497 + 0.014))}; call(G.ease_259, undefined, t28977, uint32_t(3)); })))); }); (t28980 * (1.0 - num(({ const Value t28979[] = {Value(rag_17504), Value(0.42), Value(1.12)}; call(G.ease_259, undefined, t28979, uint32_t(3)); })))); }); (t28985 * num(({ const Value t28981[] = {Value((1.02 + ({ double t28984 = ({ double t28982 = (0.7 * num(fan3_17502)); (t28982 + (0.55 * num(fine_17503))); }); (t28984 * num(({ const Value t28983[] = {Value(side7_17491), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t28983, uint32_t(3)); }))); })))}; call(G.clamp4_256, undefined, t28981, uint32_t(1)); }))); }) * num(ice_17469));
if ((e_17505 > 0.004)) {
{
double e__17506 = ({ Value t28987 = ({ const Value t28986[] = {Value(e_17505), Value(0.0), Value(0.9)}; call(G.ease_259, undefined, t28986, uint32_t(3)); }); (num(t28987) * (1.0 - ((0.55 * up6_17496) * num(a2_17483)))); }); double w_17507 = (e__17506 / ((e__17506 + (num(a2_17483) * (1.0 - e__17506))) + 0.001)); Value a0_17508 = a2_17483;
(void)(v__17486 = ({ const Value t28988[] = {v__17486, Value(0.3), ({ const Value t28989[] = {Value(e_17505), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t28989, uint32_t(3)); })}; call(G.mix3_257, undefined, t28988, uint32_t(3)); }));
(void)(h4_17484 = ({ const Value t28990[] = {h4_17484, Value(({ double t28992 = ({ double t28991 = (0.26 + (0.07 * num(t_17501))); (t28991 + (0.018 * num(fan3_17502))); }); (t28992 + (0.005 * num(fine_17503))); })), Value(w_17507)}; call(G.mix3_257, undefined, t28990, uint32_t(3)); }));
(void)(q2_17485 = ({ const Value t28993[] = {q2_17485, Value(({ double t28999 = ({ double t28997 = (({ double t28995 = (0.5 * (1.0 - (0.9 * num(a0_17508)))); (t28995 * (1.0 - num(({ const Value t28994[] = {t_17501, Value(0.02), Value(0.75)}; call(G.ease_259, undefined, t28994, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_17491)))); (t28997 + (0.26 * num(({ const Value t28996[] = {Value((0.35 - num(fan3_17502)))}; call(G.clamp4_256, undefined, t28996, uint32_t(1)); })))); }); (t28999 + (0.2 * num(({ const Value t28998[] = {Value((0.3 - num(fine_17503)))}; call(G.clamp4_256, undefined, t28998, uint32_t(1)); })))); })), Value(w_17507)}; call(G.mix3_257, undefined, t28993, uint32_t(3)); }));
(void)(a2_17483 = Value((1.0 - ({ double t29002 = (1.0 - num(a2_17483)); (t29002 * (1.0 - ({ Value t29001 = ({ const Value t29000[] = {Value(e_17505)}; call(G.clamp4_256, undefined, t29000, uint32_t(1)); }); (num(t29001) * ((0.96 - (0.34 * Jmin(1.0, side7_17491))) - (0.28 * num(gone2_17470)))); }))); }))));
}
}
}
}
if ((less(Y_17481, add(foot8_17464, Value(0.05)), 0) && (rain2_17477 > 0.0))) {
{
double u_17509 = (({ double t29003 = (num(X_17480) - rx_17478); (t29003 + ((num(Y_17481) - num(foot8_17464)) * 0.5)); }) / rw_17479); Value st4_17510 = ({ const Value t29004[] = {add(Value(({ double t29005 = (num(X_17480) * 1.1); (t29005 + (num(Y_17481) * 0.55)); })), s1_17467), Value((num(Y_17481) * 0.05))}; call(G.fb_1651, undefined, t29004, uint32_t(2)); }); double v_17511 = ({ double t29010 = ({ double t29008 = (((std::exp((((-u_17509) * u_17509) * 1.3)) * num(({ const Value t29006[] = {Value((0.7 + (0.7 * num(st4_17510))))}; call(G.clamp4_256, undefined, t29006, uint32_t(1)); }))) * rain2_17477) * 0.78); (t29008 * num(({ const Value t29007[] = {Y_17481, Value((-0.05)), Value(0.05)}; call(G.ease_259, undefined, t29007, uint32_t(3)); }))); }); (t29010 * (1.0 - num(({ const Value t29009[] = {Y_17481, Value((num(foot8_17464) - 0.02)), add(foot8_17464, Value(0.05))}; call(G.ease_259, undefined, t29009, uint32_t(3)); })))); });
if ((v_17511 > 0.003)) {
{
(void)(v__17486 = Value(({ Value t29012 = v__17486; (num(t29012) * (1.0 - ({ double t29011 = (v_17511 * (1.0 - num(a2_17483))); (t29011 / (1.0 - ((1.0 - num(a2_17483)) * (1.0 - v_17511)))); }))); })));
(void)(h4_17484 = ({ const Value t29013[] = {h4_17484, Value(0.2), Value((v_17511 * (1.0 - num(a2_17483))))}; call(G.mix3_257, undefined, t29013, uint32_t(3)); }));
(void)(q2_17485 = ({ const Value t29014[] = {q2_17485, Value(0.62), Value((v_17511 * (1.0 - num(a2_17483))))}; call(G.mix3_257, undefined, t29014, uint32_t(3)); }));
(void)(a2_17483 = Value((1.0 - ((1.0 - num(a2_17483)) * (1.0 - v_17511)))));
}
}
}
}
(void)(G.A_1653 = Value(({ Value t29017 = a2_17483; (num(t29017) * num(({ const Value t29015[] = {Value(0.62), Value(1.0), ({ const Value t29016[] = {Y_17481, Value(0.06), Value(0.34)}; call(G.ease_259, undefined, t29016, uint32_t(3)); })}; call(G.mix3_257, undefined, t29015, uint32_t(3)); }))); })));
(void)(G.H2_1654 = h4_17484);
(void)(G.O_1655 = ({ const Value t29018[] = {q2_17485}; call(G.clamp4_256, undefined, t29018, uint32_t(1)); }));
(void)(G.F__1656 = v__17486);
return undefined;
}
// h4 51236
Value f1823(double q2_17964, Value H6_17908, Value near13_17926, Box* i_17958, Value N8_17952) { Globals& G = *now_; 
return ({ const Value t29926[] = {get(H6_17908, NM(144), SITE(19590)), Value(((3200.0 + (num(get(near13_17926, NM(1225), SITE(19591))) * 16.0)) + q2_17964)), ({ Value t29927 = i_17958->v; add(t29927, Value((num(get(N8_17952, NM(153), SITE(19592))) * 7919.0))); })}; call(G.hash_260, undefined, t29926, uint32_t(3)); });
}
// f3 52166
double f1848(double h4_18236, Value world_18231, double day17_18232, double el2_18233) { Globals& G = *now_; 
return (({ Value t30253 = get(get(({ const Value t30251 = world_18231; ({ const Value t30252[] = {Value(((day17_18232 * 24.0) + h4_18236))}; invoke(t30251, NM(352), SITE(19868), t30252, uint32_t(1)); }); }), NM(297), SITE(19869)), NM(355), SITE(19870)); (num(t30253) / G.RAD5_1714); }) - el2_18233);
}
// function 55103
Value w1870(const Call& c) { (void)c;     Value p2_18384 = c[0]; 
(void)({ const Value t30637 = p2_18384; ({ const Value t30638[] = {Value(0.0), Value(0.0), Value(0.06), TX(1760)}; invoke(t30637, NM(150), SITE(20045), t30638, uint32_t(4)); }); });
(void)({ const Value t30639 = p2_18384; ({ const Value t30640[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1764)}; invoke(t30639, NM(259), SITE(20046), t30640, uint32_t(2)); }); });
{ double e_18385 = 0.0;
for (; (e_18385 < 4.0); (e_18385 = (e_18385 + 1.0))) {
(void)({ const Value t30642 = p2_18384; ({ const Value t30643[] = {listed({listed({Value(((-0.01) + (e_18385 * 0.014))), Value(0.02)}), listed({Value((e_18385 * 0.014)), Value(0.1)})}), TX(1781), Value(0.004)}; invoke(t30642, NM(210), SITE(20047), t30643, uint32_t(3)); }); });
} }
return undefined;
}
// function 56163
Value w1946(const Call& c) { (void)c;     Value v_18914 = c[0]; 
return Value(Jround((num(v_18914) * 24.0)));
}
// wide4 56461
bool f2002(Value q2_19197) { 
return less(({ Value t32132 = get(q2_19197, NM(153), SITE(20943)); add(t32132, get(q2_19197, NM(270), SITE(20944))); }), Value(2.1), 1);
}
// light2 56855
Value f2042(Value q2_19401) { Globals& G = *now_; 
double D10_19402 = (M_PI / 180.0); Value angle_19403 = (truthy(get(q2_19401, NM(15), SITE(21156))) ? Value(function(w2043, "", 1, {}, 2)) : get(global(NM(14), SITE(21154)), NM(1355), SITE(21155))); Value bend3_19404 = get(q2_19401, NM(470), SITE(21157));
if (truthy(({ Value t32399; t32399 = ({ const Value t32400 = bend3_19404; if (t32400.none()) goto L32398; get(t32400, NM(1356), SITE(21158)); }); L32398: t32399; }))) {
(void)(q2_19401 = ({ const Value t32404 = ({ const Value t32401 = bend3_19404; ({ const Value t32402[] = {({ Obj* t32403 = object(1); copyInto(t32403, q2_19401); Value{t32403}; })}; invoke(t32401, NM(1356), SITE(21159), t32402, uint32_t(1)); }); }); truthy(t32404) ? t32404 : q2_19401; }));
}
Value el2_19405 = ({ const Value t32405[] = {get(q2_19401, NM(355), SITE(21160)), Value((-18.0)), Value(65.0)}; call(G.clamp4_256, undefined, t32405, uint32_t(3)); }); Value half6_19406 = ({ const Value t32406 = get(q2_19401, NM(376), SITE(21161)); !t32406.none() ? t32406 : Value(1.0); }); Value t_19407 = ({ const Value t32407 = get(q2_19401, NM(160), SITE(21162)); !t32407.none() ? t32407 : Value(0.0); }); Value seed2_19408 = ({ const Value t32408 = get(q2_19401, NM(144), SITE(21163)); !t32408.none() ? t32408 : Value(1.0); }); Value az_19409 = ({ const Value t32409 = get(q2_19401, NM(358), SITE(21164)); !t32409.none() ? t32409 : Value(1.4); }); Value cloud2_19410 = ({ const Value t32410[] = {({ const Value t32411 = get(q2_19401, NM(213), SITE(21165)); !t32411.none() ? t32411 : Value(0.0); })}; call(G.clamp4_256, undefined, t32410, uint32_t(1)); }); Value rain2_19411 = ({ const Value t32412[] = {({ const Value t32413 = get(q2_19401, NM(141), SITE(21166)); !t32413.none() ? t32413 : Value(0.0); })}; call(G.clamp4_256, undefined, t32412, uint32_t(1)); }); Value sand3_19412 = ({ const Value t32414[] = {({ const Value t32415 = get(q2_19401, NM(216), SITE(21167)); !t32415.none() ? t32415 : Value(0.0); })}; call(G.clamp4_256, undefined, t32414, uint32_t(1)); }); Value wet7_19413 = ({ const Value t32416[] = {({ const Value t32417 = get(q2_19401, NM(525), SITE(21168)); !t32417.none() ? t32417 : Value(0.0); })}; call(G.clamp4_256, undefined, t32416, uint32_t(1)); }); Value white2_19414 = ({ const Value t32418[] = {({ const Value t32419 = get(q2_19401, NM(363), SITE(21169)); !t32419.none() ? t32419 : Value(0.0); })}; call(G.clamp4_256, undefined, t32418, uint32_t(1)); }); Value city4_19415 = ({ const Value t32420[] = {({ const Value t32421 = get(q2_19401, NM(421), SITE(21170)); !t32421.none() ? t32421 : Value(0.0); })}; call(G.clamp4_256, undefined, t32420, uint32_t(1)); }); Value arid_19416 = ({ const Value t32422[] = {({ const Value t32423 = get(q2_19401, NM(514), SITE(21171)); !t32423.none() ? t32423 : Value(0.0); })}; call(G.clamp4_256, undefined, t32422, uint32_t(1)); }); Value seen2_19417 = ({ const Value t32424 = get(q2_19401, NM(211), SITE(21172)); !t32424.none() ? t32424 : Value(30000.0); }); Value dim15_19418 = ({ const Value t32425[] = {({ const Value t32426 = get(q2_19401, NM(285), SITE(21173)); !t32426.none() ? t32426 : Value(0.0); })}; call(G.clamp4_256, undefined, t32425, uint32_t(1)); }); Value hail_19419 = ({ const Value t32427[] = {({ const Value t32428 = get(q2_19401, NM(1294), SITE(21174)); !t32428.none() ? t32428 : Value(0.0); })}; call(G.clamp4_256, undefined, t32427, uint32_t(1)); }); double snowy7_19420 = (num(rain2_19411) * num(({ const Value t32429[] = {({ const Value t32430 = get(q2_19401, NM(1039), SITE(21175)); !t32430.none() ? t32430 : Value(0.0); })}; call(G.clamp4_256, undefined, t32429, uint32_t(1)); })));
double fog_19421 = ({ Value t32434 = ({ const Value t32431[] = {Value((1.0 - num(({ const Value t32432[] = {Value(std::log(Jmax(30.0, num(seen2_19417)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_259, undefined, t32432, uint32_t(3)); }))))}; call(G.clamp4_256, undefined, t32431, uint32_t(1)); }); (num(t32434) * (1.0 - (0.75 * num(({ const Value t32433[] = {sand3_19412, Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t32433, uint32_t(3)); }))))); }); double low9_19422 = ({ Value t32437 = ({ const Value t32435[] = {el2_19405, Value((-14.0)), Value((-8.0))}; call(G.ease_259, undefined, t32435, uint32_t(3)); }); (num(t32437) * (1.0 - num(({ const Value t32436[] = {el2_19405, Value(9.0), Value(22.0)}; call(G.ease_259, undefined, t32436, uint32_t(3)); })))); });
Value high4_19424 = ({ const Value t32438[] = {({ const Value t32444 = get(q2_19401, NM(460), SITE(21176)); !t32444.none() ? t32444 : Value(({ double t32443 = ({ Value t32441 = ({ const Value t32439[] = {f2044(1.0, seed2_19408, t_19407), Value((-0.45)), Value(0.85)}; call(G.ease_259, undefined, t32439, uint32_t(3)); }); (num(t32441) * num(({ const Value t32440[] = {cloud2_19410, Value(0.0), Value(0.22)}; call(G.ease_259, undefined, t32440, uint32_t(3)); }))); }); (t32443 * (1.0 - num(({ const Value t32442[] = {cloud2_19410, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t32442, uint32_t(3)); })))); })); })}; call(G.clamp4_256, undefined, t32438, uint32_t(1)); }); Value gap3_19425 = ({ const Value t32445[] = {({ const Value t32447 = get(q2_19401, NM(335), SITE(21177)); !t32447.none() ? t32447 : ({ const Value t32446[] = {f2044(2.0, seed2_19408, t_19407), Value((-0.35)), Value(0.75)}; call(G.ease_259, undefined, t32446, uint32_t(3)); }); })}; call(G.clamp4_256, undefined, t32445, uint32_t(1)); }); double purple_19426 = (({ Value t32449 = ({ const Value t32448[] = {f2044(3.0, seed2_19408, t_19407), Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t32448, uint32_t(3)); }); (num(t32449) * (1.0 - num(cloud2_19410))); }) * (1.0 - fog_19421));
Value h4_19427 = ({ const Value t32450[] = {Value(({ double t32455 = ({ double t32453 = (0.16 + (0.85 * num(({ const Value t32451 = get(q2_19401, NM(398), SITE(21178)); !t32451.none() ? t32451 : Value(0.2); })))); (t32453 + (({ double t32452 = (0.13 * num(half6_19406)); (t32452 + (0.2 * num(f2044(4.0, seed2_19408, t_19407)))); }) * low9_19422)); }); (t32455 - ({ double t32454 = (0.22 * num(wet7_19413)); (t32454 * (1.0 - num(rain2_19411))); })); }))}; call(G.clamp4_256, undefined, t32450, uint32_t(1)); }); Value d_19428 = ({ const Value t32456[] = {Value(({ double t32457 = (num(sand3_19412) * 1.6); (t32457 + ((num(arid_19416) * (0.16 + (0.16 * num(half6_19406)))) * low9_19422)); }))}; call(G.clamp4_256, undefined, t32456, uint32_t(1)); }); Value wa_19429 = listed({Value(({ double t32458 = (1.0 - num(h4_19427)); (t32458 * (1.0 - num(d_19428))); })), Value((num(h4_19427) * (1.0 - num(d_19428)))), d_19428});
{
Value at15_19519 = ({ const Value t32459[] = {G.SE_1907, el2_19405, G.W4_1930}; call(G.near4_1929, undefined, t32459, uint32_t(3)); }); Value w_19520 = listed({element(G.W4_1930, 0.0), element(G.W4_1930, 1.0), element(G.W4_1930, 2.0), element(G.W4_1930, 3.0)});
(void)({ const Value t32460 = G.SL_1948; ({ const Value t32461[] = {Value(0.0)}; invoke(t32460, NM(188), SITE(21179), t32461, uint32_t(1)); }); });
{ double a2_19521 = 0.0;
for (; (a2_19521 < 3.0); (a2_19521 = (a2_19521 + 1.0))) {
if (less(element(wa_19429, a2_19521), Value(0.001), 1)) {
{ double k_19522 = 0.0;
for (; (k_19522 < 4.0); (k_19522 = (k_19522 + 1.0))) {
{
double g_19523 = ({ Value t32464 = element(w_19520, k_19522); (num(t32464) * num(element(wa_19429, a2_19521))); }); double o_19524 = ({ double t32467 = ({ double t32466 = (num(add(Value(({ double t32465 = a2_19521; (t32465 * num(G.NS_1919)); })), at15_19519)) - 1.0); (t32466 + k_19522); }); (t32467 * G.ROW2_1922); });
if (truthy(g_19523)) {
{ double i_19525 = 0.0;
for (; ({ double t32469 = i_19525; (t32469 < G.ROW2_1922); }); (i_19525 = (i_19525 + 1.0))) {
(void)({ const Value t32470 = G.SL_1948; const Value t32471 = Value(i_19525); const Value t32472 = element(t32470, t32471); const Value t32473 = add(t32472, Value((g_19523 * num(({ Value t32474 = G.SKY_1911; element(t32474, (o_19524 + i_19525)); }))))); put(t32470, t32471, t32473); t32473; });
} }
}
}
} }
}
} }
}
Value sunG_19431 = f2045(G.SUN_1912, 4.0, 0.0, el2_19405, wa_19429); Value sun2_19432 = f2045(G.SUN_1912, 4.0, 1.0, el2_19405, wa_19429); Value sun9_19433 = f2045(G.SUN_1912, 4.0, 3.0, el2_19405, wa_19429); Value skyG_19434 = f2045(G.LUX_1913, 1.0, 0.0, el2_19405, wa_19429);
double through_19435 = ({ double t32476 = (({ double t32475 = ((1.0 - (0.75 * Jpow(num(cloud2_19410), 3.4))) * (1.0 - (0.45 * num(rain2_19411)))); (t32475 * (1.0 - (0.6 * num(sand3_19412)))); }) * (1.0 - (0.3 * fog_19421))); (t32476 * (1.0 - (0.5 * num(dim15_19418)))); }); Value moon3_19436 = ({ const Value t32477[] = {({ const Value t32478 = get(q2_19401, NM(356), SITE(21180)); !t32478.none() ? t32478 : Value(0.0); })}; call(G.clamp4_256, undefined, t32477, uint32_t(1)); }); double sunLux_19437 = ({ double t32481 = ({ double t32479 = Jpow(10.0, num(element(sunG_19431, 0.0))); (t32479 * Jmax(0.0, std::sin((num(el2_19405) * D10_19402)))); }); (t32481 * (1.0 - num(({ const Value t32480[] = {cloud2_19410, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t32480, uint32_t(3)); })))); }); double skyLux_19438 = Jpow(10.0, num(element(skyG_19434, 0.0))); double lux_19439 = ({ double t32485 = (({ double t32484 = ((({ double t32482 = Jpow(10.0, num(element(sunG_19431, 0.0))); (t32482 * Jmax(0.0, std::sin((num(el2_19405) * D10_19402)))); }) + skyLux_19438) * through_19435); (t32484 + ({ double t32483 = (0.25 * num(moon3_19436)); (t32483 * (1.0 - (0.8 * num(cloud2_19410)))); })); }) + 0.002); (t32485 + (0.03 * num(city4_19415))); }); Value eel_19440 = ({ const Value t32486[] = {Value(std::log10(lux_19439))}; call(G.sunFor_1936, undefined, t32486, uint32_t(1)); });
Value L3_19441 = made(SHAPE(368), {el2_19405, Value(lux_19439), eel_19440, Value(fog_19421), high4_19424, gap3_19425, Value((1.0 - num(({ const Value t32487[] = {el2_19405, Value((-8.5)), Value((-1.0))}; call(G.ease_259, undefined, t32487, uint32_t(3)); })))), Value((1.0 - num(({ const Value t32488[] = {eel_19440, Value((-4.4)), Value(4.2)}; call(G.ease_259, undefined, t32488, uint32_t(3)); })))), ({ const Value t32489[] = {el2_19405, Value((-7.5)), Value(9.0)}; call(G.ease_259, undefined, t32489, uint32_t(3)); }), Value(0.0), Value(0.0), half6_19406, cloud2_19410});
(void)({ const double t32492 = ({ double t32491 = (num(moon3_19436) * (1.0 - num(({ const Value t32490[] = {el2_19405, Value((-7.0)), Value((-1.0))}; call(G.ease_259, undefined, t32490, uint32_t(3)); })))); (t32491 * (1.0 - (0.8 * num(cloud2_19410)))); }); set(L3_19441, NM(356), Value(t32492), SITE(21181)); t32492; });
(void)({ const double t32493 = (1.0 / (1.0 + (lux_19439 / 16.0))); set(L3_19441, NM(282), Value(t32493), SITE(21182)); t32493; });
(void)({ const double t32498 = ({ double t32497 = (({ Value t32496 = ({ const Value t32494[] = {el2_19405, Value((-0.6)), Value(9.0)}; call(G.ease_259, undefined, t32494, uint32_t(3)); }); (num(t32496) * (1.0 - (0.85 * num(({ const Value t32495[] = {cloud2_19410, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t32495, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_19421))); (t32497 * (1.0 - (0.8 * num(sand3_19412)))); }); set(L3_19441, NM(297), Value(t32498), SITE(21183)); t32498; });
(void)({ const double t32499 = (num(white2_19414) * num(get(L3_19441, NM(298), SITE(21184)))); set(L3_19441, NM(278), Value(t32499), SITE(21185)); t32499; });
double eve6_19442 = ({ double t32504 = ({ Value t32502 = ({ const Value t32500[] = {el2_19405, Value((-10.5)), Value((-7.5))}; call(G.ease_259, undefined, t32500, uint32_t(3)); }); (num(t32502) * (1.0 - num(({ const Value t32501[] = {el2_19405, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32501, uint32_t(3)); })))); }); (t32504 * (1.0 - num(({ const Value t32503[] = {rain2_19411, Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t32503, uint32_t(3)); })))); }); Value deck4_19443 = ({ const Value t32505[] = {({ const Value t32506[] = {cloud2_19410, Value(0.45), Value(0.97)}; call(G.ease_259, undefined, t32506, uint32_t(3)); }), Value((0.88 * num(({ const Value t32507[] = {cloud2_19410, Value(0.66), Value(1.0)}; call(G.ease_259, undefined, t32507, uint32_t(3)); })))), Value(eve6_19442)}; call(G.mix3_257, undefined, t32505, uint32_t(3)); }); double gapE_19444 = Jmax(num(gap3_19425), ((0.55 * eve6_19442) * (1.0 - num(({ const Value t32508[] = {cloud2_19410, Value(0.88), Value(1.0)}; call(G.ease_259, undefined, t32508, uint32_t(3)); }))))); double slot_19445 = ({ double t32514 = ({ double t32512 = ({ double t32510 = (num(deck4_19443) * gapE_19444); (t32510 * (1.0 - (num(({ const Value t32509[] = {cloud2_19410, Value(0.93), Value(1.0)}; call(G.ease_259, undefined, t32509, uint32_t(3)); })) * 0.7))); }); (t32512 * num(({ const Value t32511[] = {el2_19405, Value((-7.0)), Value((-1.5))}; call(G.ease_259, undefined, t32511, uint32_t(3)); }))); }); (t32514 * (1.0 - num(({ const Value t32513[] = {el2_19405, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32513, uint32_t(3)); })))); }); double glowOn_19446 = ({ Value t32517 = ({ const Value t32515[] = {el2_19405, Value((-4.5)), Value((-1.0))}; call(G.ease_259, undefined, t32515, uint32_t(3)); }); (num(t32517) * (1.0 - num(({ const Value t32516[] = {el2_19405, Value(3.0), Value(8.0)}; call(G.ease_259, undefined, t32516, uint32_t(3)); })))); }); double nightly2_19447 = (1.0 - num(({ const Value t32518[] = {el2_19405, Value((-10.0)), Value((-4.0))}; call(G.ease_259, undefined, t32518, uint32_t(3)); })));
double lowW_19448 = ({ Value t32521 = ({ const Value t32519[] = {el2_19405, Value((-10.5)), Value((-7.5))}; call(G.ease_259, undefined, t32519, uint32_t(3)); }); (num(t32521) * (1.0 - num(({ const Value t32520[] = {el2_19405, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32520, uint32_t(3)); })))); }); Value LT_19449 = ((lowW_19448 > 0.0) ? ({ const Value t32522[] = {G.LOWE_1940, G.LOWC_1941, el2_19405}; call(G.curve2_1931, undefined, t32522, uint32_t(3)); }) : null); Value mood_19450 = f2044(5.0, seed2_19408, t_19407); double hot3_19451 = ({ double t32524 = (0.94 + (0.2 * num(f2044(6.0, seed2_19408, t_19407)))); (t32524 - (0.07 * num(({ const Value t32523[] = {Value((-num(half6_19406))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t32523, uint32_t(3)); })))); }); double rot_19452 = ((({ double t32529 = ({ double t32526 = (9.0 * num(mood_19450)); (t32526 - (13.0 * num(({ const Value t32525[] = {Value((-num(half6_19406))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t32525, uint32_t(3)); })))); }); (t32529 - (5.0 * num(({ const Value t32527[] = {({ const Value t32528 = get(q2_19401, NM(398), SITE(21186)); !t32528.none() ? t32528 : Value(0.2); })}; call(G.clamp4_256, undefined, t32527, uint32_t(1)); })))); }) + 2.0) * D10_19402); double cr_19453 = std::cos(rot_19452); double sr_19454 = std::sin(rot_19452); double pure_19455 = ({ double t32545 = ({ double t32543 = ({ double t32541 = ({ double t32538 = ({ double t32536 = ({ Value t32534 = ({ const Value t32530[] = {({ const Value t32532 = get(q2_19401, NM(1360), SITE(21187)); !t32532.none() ? t32532 : ({ const Value t32531[] = {f2044(7.0, seed2_19408, t_19407), Value((-0.3)), Value(0.35)}; call(G.ease_259, undefined, t32531, uint32_t(3)); }); })}; call(G.clamp4_256, undefined, t32530, uint32_t(1)); }); (num(t32534) * num(({ const Value t32533[] = {el2_19405, Value((-11.0)), Value((-8.5))}; call(G.ease_259, undefined, t32533, uint32_t(3)); }))); }); (t32536 * (1.0 - num(({ const Value t32535[] = {el2_19405, Value((-0.8)), Value(1.4)}; call(G.ease_259, undefined, t32535, uint32_t(3)); })))); }); (t32538 * (1.0 - num(({ const Value t32537[] = {cloud2_19410, Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t32537, uint32_t(3)); })))); }); (t32541 * (1.0 - num(({ const Value t32539[] = {({ const Value t32540 = get(q2_19401, NM(398), SITE(21188)); !t32540.none() ? t32540 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t32539, uint32_t(3)); })))); }); (t32543 * (1.0 - num(({ const Value t32542[] = {Value(fog_19421), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32542, uint32_t(3)); })))); }); (t32545 * (1.0 - num(({ const Value t32544[] = {rain2_19411, Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t32544, uint32_t(3)); })))); }); Value PT4_19456 = (truthy(({ const bool t32548 = (pure_19455 > 0.01); !t32548 ? Value(t32548) : LT_19449; })) ? ({ const Value t32546[] = {G.PUREE_1944, G.PUREC_1945, ({ const Value t32547[] = {el2_19405, Value((-9.5)), Value(1.5)}; call(G.clamp4_256, undefined, t32547, uint32_t(3)); })}; call(G.curve2_1931, undefined, t32546, uint32_t(3)); }) : null);
double cityL_19457 = ({ double t32550 = ({ double t32549 = (num(city4_19415) * nightly2_19447); (t32549 * (0.05 + (0.085 * num(cloud2_19410)))); }); (t32550 * (1.0 - (0.4 * num(get(L3_19441, NM(356), SITE(21189)))))); }); double fogL_19458 = (0.5 * num(({ Value t32553 = ({ Value t32552 = G.SL_1948; element(t32552, ((({ double t32551 = (num(G.NV_1920) - 2.0); (t32551 * num(G.NA_1921)); }) * 3.0) + (5.0 * 3.0))); }); add(t32553, element(G.SL_1948, (5.0 * 3.0))); }))); Value sandL_19459 = ({ const Value t32554[] = {Value(fogL_19458), element(G.SL_1948, (5.0 * 3.0)), get(L3_19441, NM(298), SITE(21190))}; call(G.mix3_257, undefined, t32554, uint32_t(3)); });
double fresh4_19460 = ({ double t32565 = ({ double t32564 = ({ double t32562 = ({ double t32560 = ({ Value t32558 = ({ const Value t32555[] = {el2_19405, Value(5.0), Value(20.0)}; call(G.ease_259, undefined, t32555, uint32_t(3)); }); (num(t32558) * (1.0 - (0.8 * num(({ const Value t32556[] = {Value(((num(({ const Value t32557 = get(q2_19401, NM(398), SITE(21191)); !t32557.none() ? t32557 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_256, undefined, t32556, uint32_t(1)); }))))); }); (t32560 * (1.0 - num(({ const Value t32559[] = {Value(fog_19421), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32559, uint32_t(3)); })))); }); (t32562 * (1.0 - num(({ const Value t32561[] = {sand3_19412, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32561, uint32_t(3)); })))); }); (t32564 * (1.0 - num(({ const Value t32563[] = {rain2_19411, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32563, uint32_t(3)); })))); }); (t32565 * (truthy(bend3_19404) ? 0.0 : 1.0)); });
{ double v_19535 = 0.0;
for (; ({ double t32567 = v_19535; less(Value(t32567), G.NV_1920, 0); }); (v_19535 = (v_19535 + 1.0))) {
{ double a2_19536 = 0.0;
for (; ({ double t32569 = a2_19536; less(Value(t32569), G.NA_1921, 0); }); (a2_19536 = (a2_19536 + 1.0))) {
{
double i_19537 = (({ double t32571 = ({ double t32570 = v_19535; (t32570 * num(G.NA_1921)); }); (t32571 + a2_19536); }) * 3.0); Value ve_19538 = ({ Value t32572 = G.VE_1908; element(t32572, v_19535); }); Value va_19539 = ({ Value t32573 = G.VA_1909; element(t32573, a2_19536); }); double near13_19540 = std::exp((-Jpow((num(va_19539) / 62.0), 2.0)));
Value l_19541 = element(G.SL_1948, i_19537); Value A3_19542 = element(G.SL_1948, (i_19537 + 1.0)); Value B13_19543 = element(G.SL_1948, (i_19537 + 2.0));
if ((purple_19426 > 0.01)) {
{
double p_19544 = ({ double t32578 = ({ double t32577 = ({ double t32576 = (purple_19426 * num(({ const Value t32574[] = {el2_19405, Value((-7.0)), Value((-4.6))}; call(G.ease_259, undefined, t32574, uint32_t(3)); }))); (t32576 * (1.0 - num(({ const Value t32575[] = {el2_19405, Value((-4.2)), Value((-2.0))}; call(G.ease_259, undefined, t32575, uint32_t(3)); })))); }); (t32577 * std::exp((-Jpow((num(va_19539) / 55.0), 2.0)))); }); (t32578 * std::exp((-Jpow(((num(ve_19538) - 15.0) / 11.0), 2.0)))); });
(void)(A3_19542 = add(A3_19542, Value((0.034 * p_19544))));
(void)(B13_19543 = Value((num(B13_19543) - (0.006 * p_19544))));
(void)(l_19541 = add(l_19541, Value((0.02 * p_19544))));
}
}
{
double p_19545 = (1.0 - (({ double t32581 = (0.4 * (1.0 - num(({ const Value t32579[] = {el2_19405, Value((-7.0)), Value((-1.0))}; call(G.ease_259, undefined, t32579, uint32_t(3)); })))); (t32581 + (0.22 * (1.0 - num(({ const Value t32580[] = {el2_19405, Value((-12.0)), Value((-7.0))}; call(G.ease_259, undefined, t32580, uint32_t(3)); }))))); }) * near13_19540));
(void)(A3_19542 = Value((num(A3_19542) * p_19545)));
(void)(B13_19543 = Value((num(B13_19543) * p_19545)));
}
if ((fresh4_19460 > 0.01)) {
{
double p_19546 = ({ double t32586 = ({ double t32584 = (fresh4_19460 * (1.0 + ({ double t32582 = (0.55 * num(cloud2_19410)); (t32582 * (1.0 - num(deck4_19443))); }))); (t32584 * (0.55 + (0.45 * num(({ const Value t32583[] = {ve_19538, Value(0.0), Value(9.0)}; call(G.ease_259, undefined, t32583, uint32_t(3)); }))))); }); (t32586 * (1.0 - ((0.45 * near13_19540) * num(({ const Value t32585[] = {Value((20.0 - num(ve_19538))), Value(0.0), Value(16.0)}; call(G.ease_259, undefined, t32585, uint32_t(3)); }))))); });
(void)(B13_19543 = Value((num(B13_19543) - (0.034 * p_19546))));
(void)(A3_19542 = Value((num(A3_19542) - (0.004 * p_19546))));
(void)(l_19541 = add(l_19541, Value((0.014 * p_19546))));
}
}
{
double p_19547 = ({ double t32587 = ((num(half6_19406) * low9_19422) * (0.35 + (0.65 * near13_19540))); (t32587 * std::exp(((-num(ve_19538)) / 16.0))); });
(void)(B13_19543 = add(B13_19543, Value((0.013 * p_19547))));
(void)(A3_19542 = add(A3_19542, Value((0.005 * p_19547))));
}
{
double p_19548 = ({ double t32591 = (({ Value t32590 = ({ const Value t32588[] = {el2_19405, Value((-10.5)), Value((-6.5))}; call(G.ease_259, undefined, t32588, uint32_t(3)); }); (num(t32590) * (1.0 - num(({ const Value t32589[] = {el2_19405, Value((-4.5)), Value((-1.5))}; call(G.ease_259, undefined, t32589, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_19540))); (t32591 * (1.0 - (0.7 * num(cloud2_19410)))); });
(void)(B13_19543 = Value((num(B13_19543) - (0.015 * p_19548))));
(void)(A3_19542 = Value(({ Value t32592 = A3_19542; (num(t32592) - ((0.008 * p_19548) * (0.4 + (0.6 * num(get(L3_19441, NM(357), SITE(21192))))))); })));
(void)(l_19541 = add(l_19541, Value((0.016 * p_19548))));
(void)(B13_19543 = Value(({ Value t32597 = B13_19543; (num(t32597) - ({ double t32596 = ({ double t32595 = (0.007 * num(({ const Value t32593[] = {el2_19405, Value((-15.0)), Value((-11.0))}; call(G.ease_259, undefined, t32593, uint32_t(3)); }))); (t32595 * (1.0 - num(({ const Value t32594[] = {el2_19405, Value((-10.0)), Value((-7.0))}; call(G.ease_259, undefined, t32594, uint32_t(3)); })))); }); (t32596 * (1.0 - num(deck4_19443))); })); })));
}
if (truthy(LT_19449)) {
{
Value n3_19549 = ({ Value t32598 = G.NEAR4_1942; element(t32598, a2_19536); }); double i0_19550 = (v_19535 * 3.0); double j0_19551 = (num(({ Value t32599 = G.NV_1920; add(t32599, Value(v_19535)); })) * 3.0); double a0_19553 = (num(f2046(1.0, LT_19449, j0_19551, i0_19550, n3_19549)) * hot3_19451); double b02_19554 = (num(f2046(2.0, LT_19449, j0_19551, i0_19550, n3_19549)) * hot3_19451); Value wm_19555 = ({ const Value t32600[] = {Value((0.5 + (9.0 * b02_19554)))}; call(G.clamp4_256, undefined, t32600, uint32_t(1)); }); double a1_19556 = ((a0_19553 * cr_19453) - (b02_19554 * sr_19454)); double b1_19557 = ((a0_19553 * sr_19454) + (b02_19554 * cr_19453));
(void)(l_19541 = ({ const Value t32601[] = {l_19541, f2046(0.0, LT_19449, j0_19551, i0_19550, n3_19549), Value(lowW_19448)}; call(G.mix3_257, undefined, t32601, uint32_t(3)); }));
(void)(A3_19542 = ({ const Value t32602[] = {A3_19542, ({ const Value t32603[] = {Value(a0_19553), Value(a1_19556), wm_19555}; call(G.mix3_257, undefined, t32603, uint32_t(3)); }), Value(lowW_19448)}; call(G.mix3_257, undefined, t32602, uint32_t(3)); }));
(void)(B13_19543 = ({ const Value t32604[] = {B13_19543, ({ const Value t32605[] = {Value(b02_19554), Value(b1_19557), wm_19555}; call(G.mix3_257, undefined, t32605, uint32_t(3)); }), Value(lowW_19448)}; call(G.mix3_257, undefined, t32604, uint32_t(3)); }));
if (truthy(PT4_19456)) {
{
double p_19559 = (pure_19455 * num(n3_19549));
(void)(l_19541 = ({ const Value t32606[] = {l_19541, element(PT4_19456, i0_19550), Value(p_19559)}; call(G.mix3_257, undefined, t32606, uint32_t(3)); }));
(void)(A3_19542 = ({ const Value t32607[] = {A3_19542, element(PT4_19456, (i0_19550 + 1.0)), Value(p_19559)}; call(G.mix3_257, undefined, t32607, uint32_t(3)); }));
(void)(B13_19543 = ({ const Value t32608[] = {B13_19543, element(PT4_19456, (i0_19550 + 2.0)), Value(p_19559)}; call(G.mix3_257, undefined, t32608, uint32_t(3)); }));
}
}
}
}
if (less(high4_19424, Value(0.01), 1)) {
{
double p_19560 = (num(high4_19424) * 0.35);
(void)(A3_19542 = Value((num(A3_19542) * (1.0 - (0.3 * p_19560)))));
(void)(B13_19543 = Value((num(B13_19543) * (1.0 - (0.5 * p_19560)))));
(void)(l_19541 = ({ Value t32609 = l_19541; add(t32609, Value(((0.03 * p_19560) * num(get(L3_19441, NM(298), SITE(21193)))))); }));
}
}
if (less(cloud2_19410, Value(0.02), 1)) {
{
double open11_19561 = ({ double t32611 = (slot_19445 * std::exp((-Jpow(((num(va_19539) - 0.0) / 75.0), 2.0)))); (t32611 * (1.0 - num(({ const Value t32610[] = {ve_19538, Value(1.2), Value(7.5)}; call(G.ease_259, undefined, t32610, uint32_t(3)); })))); }); double g_19562 = (1.0 - (({ double t32613 = (0.82 * num(deck4_19443)); (t32613 + ({ double t32612 = (0.28 * num(cloud2_19410)); (t32612 * (1.0 - num(deck4_19443))); })); }) * (1.0 - open11_19561))); Value lt_19563 = ({ Value t32616 = G.SL_1948; element(t32616, (({ double t32615 = ({ double t32614 = (num(G.NV_1920) - 2.0); (t32614 * num(G.NA_1921)); }); (t32615 + a2_19536); }) * 3.0)); }); Value lh_19564 = ({ Value t32617 = G.SL_1948; element(t32617, (a2_19536 * 3.0)); }); Value flat11_19565 = add(lt_19563, Value(({ double t32621 = (num(lh_19564) - num(lt_19563)); (t32621 * ({ double t32620 = (0.3 * num(cloud2_19410)); (t32620 + ({ double t32619 = ({ double t32618 = (num(l_19541) - num(lt_19563)); (t32618 / Jmax(0.02, (num(lh_19564) - num(lt_19563)))); }); (t32619 * (1.0 - (0.45 * num(cloud2_19410)))); })); })); })));
(void)(A3_19542 = Value((num(A3_19542) * g_19562)));
(void)(B13_19543 = Value(({ double t32623 = (num(B13_19543) * g_19562); (t32623 - ({ double t32622 = ((0.012 * num(deck4_19443)) * (1.0 - open11_19561)); (t32622 * num(get(L3_19441, NM(298), SITE(21194)))); })); })));
(void)(l_19541 = ({ const Value t32624[] = {l_19541, Value((num(flat11_19565) * (1.0 - (0.045 * num(deck4_19443))))), Value((1.0 - open11_19561))}; call(G.mix3_257, undefined, t32624, uint32_t(3)); }));
double under14_19566 = ({ double t32626 = (((((1.25 * num(deck4_19443)) * (1.0 - open11_19561)) * gapE_19444) * glowOn_19446) * (0.25 + (0.75 * near13_19540))); (t32626 * num(({ const Value t32625[] = {ve_19538, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t32625, uint32_t(3)); }))); });
(void)(A3_19542 = add(A3_19542, Value((0.026 * under14_19566))));
(void)(B13_19543 = add(B13_19543, Value((0.022 * under14_19566))));
(void)(l_19541 = ({ Value t32631 = l_19541; add(t32631, Value(((0.02 * under14_19566) - ({ double t32630 = ({ double t32628 = ((0.028 * num(deck4_19443)) * (1.0 - open11_19561)); (t32628 * num(({ const Value t32627[] = {el2_19405, Value((-5.0)), Value(2.0)}; call(G.ease_259, undefined, t32627, uint32_t(3)); }))); }); (t32630 * (1.0 - num(({ const Value t32629[] = {el2_19405, Value(6.0), Value(16.0)}; call(G.ease_259, undefined, t32629, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_19411, Value(0.02), 1)) {
(void)(l_19541 = Value(({ Value t32635 = l_19541; (num(t32635) - ({ double t32634 = ({ double t32633 = (0.05 * (num(rain2_19411) - snowy7_19420)); (t32633 * num(({ const Value t32632[] = {ve_19538, Value(3.0), Value(20.0)}; call(G.ease_259, undefined, t32632, uint32_t(3)); }))); }); (t32634 * num(get(L3_19441, NM(298), SITE(21195)))); })); })));
}
if (less(white2_19414, Value(0.02), 1)) {
{
double p_19567 = ({ double t32637 = ({ double t32636 = (num(white2_19414) * num(deck4_19443)); (t32636 * num(get(L3_19441, NM(298), SITE(21196)))); }); (t32637 * (1.0 - (0.5 * num(rain2_19411)))); });
(void)(l_19541 = ({ Value t32638 = l_19541; add(t32638, Value((((0.86 - num(l_19541)) * 0.52) * p_19567))); }));
(void)(A3_19542 = add(A3_19542, Value((0.004 * p_19567))));
(void)(B13_19543 = Value((num(B13_19543) - (0.006 * p_19567))));
}
}
if ((snowy7_19420 > 0.005)) {
{
(void)(l_19541 = ({ Value t32641 = l_19541; add(t32641, Value(({ double t32640 = ((0.035 * snowy7_19420) * num(get(L3_19441, NM(298), SITE(21197)))); (t32640 * num(({ const Value t32639[] = {ve_19538, Value(2.0), Value(20.0)}; call(G.ease_259, undefined, t32639, uint32_t(3)); }))); }))); }));
(void)(A3_19542 = Value((num(A3_19542) * (1.0 - (0.5 * snowy7_19420)))));
(void)(B13_19543 = Value((num(B13_19543) * (1.0 - (0.4 * snowy7_19420)))));
}
}
if ((cityL_19457 > 0.002)) {
{
double c2_19568 = (cityL_19457 * std::exp(({ double t32642 = (-num(ve_19538)); (t32642 / (5.0 + (13.0 * num(cloud2_19410)))); })));
(void)(l_19541 = add(l_19541, Value(c2_19568)));
(void)(A3_19542 = add(A3_19542, Value((0.13 * c2_19568))));
(void)(B13_19543 = add(B13_19543, Value((0.36 * c2_19568))));
}
}
if ((fog_19421 > 0.01)) {
{
Value pale2_19569 = ({ const Value t32643[] = {el2_19405, Value((-6.0)), Value(1.0)}; call(G.ease_259, undefined, t32643, uint32_t(3)); }); double sunny_19570 = ({ double t32644 = (std::exp((-Jpow((num(va_19539) / 60.0), 2.0))) * num(pale2_19569)); (t32644 * (1.0 - (0.8 * num(deck4_19443)))); }); double F7_19571 = ({ Value t32649 = ({ const Value t32645[] = {Value(fog_19421), Value(0.0), Value(0.55)}; call(G.ease_259, undefined, t32645, uint32_t(3)); }); (num(t32649) * (1.0 - ({ double t32648 = (0.32 * num(({ const Value t32646[] = {ve_19538, Value(3.0), Value(30.0)}; call(G.ease_259, undefined, t32646, uint32_t(3)); }))); (t32648 * (1.0 - num(({ const Value t32647[] = {Value(fog_19421), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t32647, uint32_t(3)); })))); }))); });
(void)(l_19541 = ({ const Value t32650[] = {l_19541, Value(({ double t32653 = ((fogL_19458 + (0.055 * sunny_19570)) + (0.02 * num(get(L3_19441, NM(298), SITE(21198))))); (t32653 + ({ double t32652 = (0.03 * num(({ const Value t32651[] = {ve_19538, Value(5.0), Value(40.0)}; call(G.ease_259, undefined, t32651, uint32_t(3)); }))); (t32652 * num(get(L3_19441, NM(298), SITE(21199)))); })); })), Value(F7_19571)}; call(G.mix3_257, undefined, t32650, uint32_t(3)); }));
(void)(A3_19542 = ({ const Value t32654[] = {A3_19542, Value(((num(element(G.SL_1948, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_19570) * low9_19422))), Value(F7_19571)}; call(G.mix3_257, undefined, t32654, uint32_t(3)); }));
(void)(B13_19543 = ({ const Value t32655[] = {B13_19543, Value((((-0.012) * (1.0 - sunny_19570)) + ((0.017 * sunny_19570) * low9_19422))), Value(F7_19571)}; call(G.mix3_257, undefined, t32655, uint32_t(3)); }));
}
}
if (less(sand3_19412, Value(0.02), 1)) {
{
Value F7_19572 = ({ const Value t32656[] = {sand3_19412, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t32656, uint32_t(3)); });
(void)(l_19541 = ({ const Value t32657[] = {l_19541, Value(({ double t32661 = (num(sandL_19459) * num(({ const Value t32658[] = {Value(0.86), Value(0.93), get(L3_19441, NM(298), SITE(21200))}; call(G.mix3_257, undefined, t32658, uint32_t(3)); }))); (t32661 - ({ double t32660 = (0.05 * num(({ const Value t32659[] = {ve_19538, Value(2.0), Value(30.0)}; call(G.ease_259, undefined, t32659, uint32_t(3)); }))); (t32660 * num(get(L3_19441, NM(298), SITE(21201)))); })); })), F7_19572}; call(G.mix3_257, undefined, t32657, uint32_t(3)); }));
Value dl_19573 = ({ const Value t32662[] = {el2_19405, Value((-5.0)), Value(7.0)}; call(G.ease_259, undefined, t32662, uint32_t(3)); }); double sn_19574 = (std::exp((-Jpow((num(va_19539) / 50.0), 2.0))) * num(dl_19573));
(void)(l_19541 = ({ Value t32663 = l_19541; add(t32663, Value(((0.055 * sn_19574) * num(F7_19572)))); }));
(void)(A3_19542 = ({ const Value t32664[] = {A3_19542, Value(((0.006 + (0.013 * num(dl_19573))) + (0.004 * sn_19574))), F7_19572}; call(G.mix3_257, undefined, t32664, uint32_t(3)); }));
(void)(B13_19543 = ({ const Value t32665[] = {B13_19543, Value(((0.018 + (0.034 * num(dl_19573))) + (0.012 * sn_19574))), F7_19572}; call(G.mix3_257, undefined, t32665, uint32_t(3)); }));
}
}
if (less(dim15_19418, Value(0.005), 1)) {
{
(void)(l_19541 = Value(({ Value t32668 = l_19541; (num(t32668) * (1.0 - ({ double t32667 = (num(dim15_19418) * (0.13 + (0.13 * num(({ const Value t32666[] = {ve_19538, Value(1.5), Value(24.0)}; call(G.ease_259, undefined, t32666, uint32_t(3)); }))))); (t32667 * (0.25 + (0.75 * num(get(L3_19441, NM(298), SITE(21202)))))); }))); })));
(void)(A3_19542 = Value(({ Value t32670 = A3_19542; (num(t32670) - ({ double t32669 = (0.006 * num(dim15_19418)); (t32669 * num(get(L3_19441, NM(298), SITE(21203)))); })); })));
}
}
if (less(hail_19419, Value(0.005), 1)) {
{
(void)(A3_19542 = Value(({ Value t32672 = A3_19542; (num(t32672) - ({ double t32671 = (0.016 * num(hail_19419)); (t32671 * num(get(L3_19441, NM(298), SITE(21204)))); })); })));
(void)(B13_19543 = ({ Value t32674 = B13_19543; add(t32674, Value(({ double t32673 = (0.008 * num(hail_19419)); (t32673 * num(get(L3_19441, NM(298), SITE(21205)))); }))); }));
}
}
if (less(white2_19414, Value(0.02), 1)) {
{
double s2_19575 = ({ double t32677 = ({ double t32676 = (num(white2_19414) * low9_19422); (t32676 * (1.0 - num(({ const Value t32675[] = {ve_19538, Value(2.0), Value(16.0)}; call(G.ease_259, undefined, t32675, uint32_t(3)); })))); }); (t32677 * (1.0 - num(deck4_19443))); });
(void)(A3_19542 = add(A3_19542, Value((0.006 * s2_19575))));
(void)(l_19541 = ({ Value t32679 = l_19541; add(t32679, Value((({ double t32678 = (0.012 * num(white2_19414)); (t32678 * (1.0 - num(get(L3_19441, NM(298), SITE(21206))))); }) * num(cloud2_19410)))); }));
}
}
if (less(get(L3_19441, NM(356), SITE(21207)), Value(0.01), 1)) {
{
double m3_19576 = (0.5 * num(get(L3_19441, NM(356), SITE(21208))));
(void)(l_19541 = ({ const Value t32680[] = {l_19541, Value(({ Value t32682 = l_19541; Jmax(num(t32682), (0.215 + (0.09 * (1.0 - num(({ const Value t32681[] = {ve_19538, Value(0.3), Value(21.0)}; call(G.ease_259, undefined, t32681, uint32_t(3)); })))))); })), Value(m3_19576)}; call(G.mix3_257, undefined, t32680, uint32_t(3)); }));
(void)(A3_19542 = ({ const Value t32683[] = {A3_19542, Value((-0.006)), Value(m3_19576)}; call(G.mix3_257, undefined, t32683, uint32_t(3)); }));
(void)(B13_19543 = ({ const Value t32684[] = {B13_19543, Value((-0.027)), Value(m3_19576)}; call(G.mix3_257, undefined, t32684, uint32_t(3)); }));
}
}
(void)({ Value t32686 = G.SL_1948; ({ const Value t32685 = l_19541; put(t32686, Value(i_19537), t32685); t32685; }); });
(void)({ Value t32688 = G.SL_1948; ({ const Value t32687 = A3_19542; put(t32688, Value((i_19537 + 1.0)), t32687); t32687; }); });
(void)({ Value t32690 = G.SL_1948; ({ const Value t32689 = B13_19543; put(t32690, Value((i_19537 + 2.0)), t32689); t32689; }); });
}
} }
} }
Value round__19461 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_19577 = 0.0;
{ double v_19578 = 0.0;
for (; ({ double t32692 = v_19578; less(Value(t32692), G.NV_1920, 0); }); (v_19578 = (v_19578 + 1.0))) {
{
double u_19579 = Jmin(30.0, ({ Value t32696 = ({ Value t32694 = G.VE_1908; element(t32694, ({ double t32693 = (num(G.NV_1920) - 1.0); Jmin(t32693, (v_19578 + 1.0)); })); }); (num(t32696) - num(({ Value t32695 = G.VE_1908; element(t32695, Jmax(0.0, (v_19578 - 1.0))); }))); }));
{ double a2_19580 = 0.0;
for (; ({ double t32698 = a2_19580; less(Value(t32698), G.NA_1921, 0); }); (a2_19580 = (a2_19580 + 1.0))) {
{
double w_19581 = (u_19579 * ({ Value t32702 = ({ Value t32700 = G.VA_1909; element(t32700, ({ double t32699 = (num(G.NA_1921) - 1.0); Jmin(t32699, (a2_19580 + 1.0)); })); }); (num(t32702) - num(({ Value t32701 = G.VA_1909; element(t32701, Jmax(0.0, (a2_19580 - 1.0))); }))); })); double i_19582 = (({ double t32704 = ({ double t32703 = v_19578; (t32703 * num(G.NA_1921)); }); (t32704 + a2_19580); }) * 3.0);
(void)(n3_19577 = (n3_19577 + w_19581));
{ double e_19583 = 0.0;
for (; (e_19583 < 3.0); (e_19583 = (e_19583 + 1.0))) {
(void)({ const Value t32706 = round__19461; const Value t32707 = Value(e_19583); const Value t32708 = element(t32706, t32707); const Value t32709 = add(t32708, Value((w_19581 * num(({ Value t32710 = G.SL_1948; element(t32710, (i_19582 + e_19583)); }))))); put(t32706, t32707, t32709); t32709; });
} }
}
} }
}
} }
{ double e_19584 = 0.0;
for (; (e_19584 < 3.0); (e_19584 = (e_19584 + 1.0))) {
(void)({ const Value t32712 = round__19461; const Value t32713 = Value(e_19584); const Value t32714 = element(t32712, t32713); const double t32715 = (num(t32714) / n3_19577); put(t32712, t32713, Value(t32715)); t32715; });
} }
}
Value wide4_19462 = ({ const Value t32716 = get(q2_19401, NM(331), SITE(21209)); !t32716.none() ? t32716 : Value(1.0); }); Value lift6_19463 = ({ const Value t32717 = get(q2_19401, NM(805), SITE(21210)); !t32717.none() ? t32717 : Value(0.48); }); Value tex2_19464 = ({ const Value t32721 = ({ const Value t32720 = get(q2_19401, NM(1361), SITE(21211)); truthy(t32720) ? t32720 : ({ const Value t32718[] = {Value((({ double t32719 = G.TX_1946; (t32719 * G.TY_1947); }) * 4.0))}; construct(global(NM(544), SITE(21212)), t32718, uint32_t(1)); }); }); set(L3_19441, NM(1361), t32721, SITE(21213)); t32721; });
(void)({ const double t32722 = G.TX_1946; set(L3_19441, NM(1362), Value(t32722), SITE(21214)); t32722; });
(void)({ const double t32723 = G.TY_1947; set(L3_19441, NM(1363), Value(t32723), SITE(21215)); t32723; });

{ double x_19598 = 0.0;
for (; ({ double t32725 = x_19598; (t32725 < G.TX_1946); }); (x_19598 = (x_19598 + 1.0))) {
(void)({ double t32728 = (((({ double t32726 = x_19598; (t32726 / (G.TX_1946 - 1.0)); }) * 2.0) - 1.0) * num(wide4_19462)); Value t32729 = G.CO_1949; f2047(Value(t32728), t32729, (({ double t32727 = x_19598; (t32727 * num(G.NV_1920)); }) * 3.0), undefined, az_19409, angle_19403, D10_19402); });
} }

if (!truthy(get(q2_19401, NM(1364), SITE(21216)))) {
{ double y_19609 = 0.0;
for (; ({ double t32731 = y_19609; (t32731 < G.TY_1947); }); (y_19609 = (y_19609 + 1.0))) {
{
double ve_19610 = (std::atan(((1.0 - ({ double t32732 = y_19609; (t32732 / (G.TY_1947 - 1.0)); })) * num(lift6_19463))) / D10_19402); Value i_19611 = ({ const Value t32733[] = {G.VE_1908, Value(ve_19610), G.W4_1930}; call(G.near4_1929, undefined, t32733, uint32_t(3)); }); Value w0_19612 = element(G.W4_1930, 0.0); Value w1_19613 = element(G.W4_1930, 1.0); Value w2_19614 = element(G.W4_1930, 2.0); Value w3_19615 = element(G.W4_1930, 3.0);
{ double x_19616 = 0.0;
for (; ({ double t32735 = x_19616; (t32735 < G.TX_1946); }); (x_19616 = (x_19616 + 1.0))) {
{
double o_19617 = ({ double t32737 = (({ double t32736 = x_19616; (t32736 * num(G.NV_1920)); }) * 3.0); (t32737 + (num(i_19611) * 3.0)); }); double a2_19618 = (truthy(w0_19612) ? (o_19617 - 3.0) : o_19617); double z_19619 = (truthy(w3_19615) ? (o_19617 + 6.0) : o_19617); Value c2_19620 = ({ const Value t32738[] = {Value(({ double t32741 = ({ double t32740 = ({ double t32739 = (num(w0_19612) * num(element(G.CO_1949, a2_19618))); (t32739 + (num(w1_19613) * num(element(G.CO_1949, o_19617)))); }); (t32740 + (num(w2_19614) * num(element(G.CO_1949, (o_19617 + 3.0))))); }); (t32741 + (num(w3_19615) * num(element(G.CO_1949, z_19619)))); })), Value(({ double t32744 = ({ double t32743 = ({ double t32742 = (num(w0_19612) * num(element(G.CO_1949, (a2_19618 + 1.0)))); (t32742 + (num(w1_19613) * num(element(G.CO_1949, (o_19617 + 1.0))))); }); (t32743 + (num(w2_19614) * num(element(G.CO_1949, (o_19617 + 4.0))))); }); (t32744 + (num(w3_19615) * num(element(G.CO_1949, (z_19619 + 1.0))))); })), Value(({ double t32747 = ({ double t32746 = ({ double t32745 = (num(w0_19612) * num(element(G.CO_1949, (a2_19618 + 2.0)))); (t32745 + (num(w1_19613) * num(element(G.CO_1949, (o_19617 + 2.0))))); }); (t32746 + (num(w2_19614) * num(element(G.CO_1949, (o_19617 + 5.0))))); }); (t32747 + (num(w3_19615) * num(element(G.CO_1949, (z_19619 + 2.0))))); }))}; call(G.rgb5_1927, undefined, t32738, uint32_t(3)); }); double p_19621 = (({ double t32749 = ({ double t32748 = y_19609; (t32748 * G.TX_1946); }); (t32749 + x_19616); }) * 4.0);
(void)({ const Value t32750 = element(c2_19620, 0.0); put(tex2_19464, Value(p_19621), t32750); t32750; });
(void)({ const Value t32751 = element(c2_19620, 1.0); put(tex2_19464, Value((p_19621 + 1.0)), t32751); t32751; });
(void)({ const Value t32752 = element(c2_19620, 2.0); put(tex2_19464, Value((p_19621 + 2.0)), t32752); t32752; });
}
} }
}
} }
}

Value H_3_19468 = f2049(0.3); Value T_2_19469 = f2049(20.5);
(void)({ const Value t32754 = ({ Arr* t32753 = array(1); spread(t32753, H_3_19468); const Value t32753r = call(G.rgb5_1927, undefined, t32753->a, uint32_t(t32753->n)); keep(t32753); t32753r; }); set(L3_19441, NM(308), t32754, SITE(21217)); t32754; });
(void)({ const Value t32756 = ({ Arr* t32755 = array(1); spread(t32755, T_2_19469); const Value t32755r = call(G.rgb5_1927, undefined, t32755->a, uint32_t(t32755->n)); keep(t32755); t32755r; }); set(L3_19441, NM(13), t32756, SITE(21218)); t32756; });
(void)({ const Value t32758 = ({ Arr* t32757 = array(1); spread(t32757, f2049(45.0)); const Value t32757r = call(G.rgb5_1927, undefined, t32757->a, uint32_t(t32757->n)); keep(t32757); t32757r; }); set(L3_19441, NM(516), t32758, SITE(21219)); t32758; });
Value own__19470 = ({ const Value t32759 = G.SL_1948; invoke(t32759, NM(237), SITE(21220), nullptr, uint32_t(0)); }); Value co__19471 = ({ const Value t32760 = G.CO_1949; invoke(t32760, NM(237), SITE(21221), nullptr, uint32_t(0)); });
(void)({ const Value t32761 = Value(function(w2050, "", 1, {co__19471}, 2)); set(L3_19441, NM(379), t32761, SITE(21222)); t32761; });
Value one9_19472 = ({ const Value t32762[] = {Value((num(G.NV_1920) * 3.0))}; construct(global(NM(544), SITE(21223)), t32762, uint32_t(1)); });
(void)({ const Value t32763 = Value(function(w2051, "", 2, {one9_19472, own__19470, az_19409, angle_19403, Value(D10_19402)}, 2)); set(L3_19441, NM(352), t32763, SITE(21224)); t32763; });
Value own9_19473 = ({ const Value t32764[] = {G.OE_1933, G.OL_1934, el2_19405}; call(G.curve2_1931, undefined, t32764, uint32_t(3)); });
double town__19474 = ({ double t32765 = (num(city4_19415) * nightly2_19447); (t32765 * (0.3 + (0.7 * num(cloud2_19410)))); });
double cw_19475 = ({ const double t32770 = ({ double t32769 = ({ double t32767 = ((lowW_19448 * (1.0 - (0.75 * num(deck4_19443)))) * (1.0 - (0.8 * fog_19421))); (t32767 * (1.0 - num(({ const Value t32766[] = {sand3_19412, Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t32766, uint32_t(3)); })))); }); (t32769 * (1.0 - num(({ const Value t32768[] = {rain2_19411, Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t32768, uint32_t(3)); })))); }); set(L3_19441, NM(786), Value(t32770), SITE(21225)); t32770; }); double cl_19476 = ({ double t32773 = (cw_19475 * (1.0 - (0.8 * num(arid_19416)))); (t32773 * (1.0 - ({ double t32772 = (0.7 * num(({ const Value t32771[] = {el2_19405, Value(0.5), Value(7.0)}; call(G.ease_259, undefined, t32771, uint32_t(3)); }))); (t32772 * (1.0 - num(deck4_19443))); }))); });
(void)({ const Value t32777 = ({ const Value t32774[] = {add(({ Value t32776 = element(own9_19473, 0.0); add(t32776, Value(({ double t32775 = (0.012 * num(white2_19414)); (t32775 * num(get(L3_19441, NM(357), SITE(21226)))); }))); }), Value((0.022 * town__19474))), Value((num(add(element(own9_19473, 1.0), Value((0.003 * town__19474)))) - (0.002 * cl_19476))), Value((num(add(element(own9_19473, 2.0), Value((0.008 * town__19474)))) - (0.015 * cl_19476)))}; call(G.rgb5_1927, undefined, t32774, uint32_t(3)); }); set(L3_19441, NM(79), t32777, SITE(21227)); t32777; });
{
double b_19631 = (cl_19476 * 0.62);
(void)({ const Value t32778 = f2052(H_3_19468, f2049(13.0), b_19631); set(L3_19441, NM(368), t32778, SITE(21228)); t32778; });
(void)({ const Value t32779 = Value(function(w2053, "", 1, {Value(b_19631)}, 2)); set(L3_19441, NM(1365), t32779, SITE(21229)); t32779; });
}
(void)({ const Value t32784 = ({ const Value t32780[] = {Value(({ Value t32781 = element(own9_19473, 3.0); (num(t32781) * (1.0 - (0.03 * num(cloud2_19410)))); })), Value(({ Value t32782 = element(own9_19473, 4.0); (num(t32782) * (1.0 - (0.5 * num(deck4_19443)))); })), Value(({ Value t32783 = element(own9_19473, 5.0); (num(t32783) * (1.0 - (0.5 * num(deck4_19443)))); }))}; call(G.rgb5_1927, undefined, t32780, uint32_t(3)); }); set(L3_19441, NM(49), t32784, SITE(21230)); t32784; });
if (less(get(L3_19441, NM(356), SITE(21231)), Value(0.01), 1)) {
(void)({ const Value t32786 = ({ const Value t32785[] = {get(L3_19441, NM(49), SITE(21232)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_19441, NM(356), SITE(21233)))))}; call(G.mixc2_1916, undefined, t32785, uint32_t(3)); }); set(L3_19441, NM(49), t32786, SITE(21234)); t32786; });
}
(void)({ const Value t32788 = ({ const Value t32787[] = {get(L3_19441, NM(49), SITE(21235)), get(L3_19441, NM(79), SITE(21236)), Value((0.3 * num(get(L3_19441, NM(357), SITE(21237)))))}; call(G.mixc2_1916, undefined, t32787, uint32_t(3)); }); set(L3_19441, NM(49), t32788, SITE(21238)); t32788; });
double spot6_19477 = ({ Value t32792 = ({ const Value t32789[] = {({ const Value t32790 = get(q2_19401, NM(978), SITE(21239)); !t32790.none() ? t32790 : Value(0.0); })}; call(G.clamp4_256, undefined, t32789, uint32_t(1)); }); (num(t32792) * (1.0 - num(({ const Value t32791[] = {rain2_19411, Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t32791, uint32_t(3)); })))); }); double cloudL_19478 = (num(cloud2_19410) * (1.0 - (0.92 * spot6_19477))); double clearSun_19479 = ({ double t32794 = ((1.0 - (num(deck4_19443) * (1.0 - (0.95 * spot6_19477)))) * (1.0 - fog_19421)); (t32794 * (1.0 - (0.85 * num(({ const Value t32793[] = {Value(cloudL_19478), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t32793, uint32_t(3)); }))))); }); double direct_19480 = (Jpow(10.0, num(element(sunG_19431, 0.0))) * clearSun_19479); double sL_19481 = Jmax(0.001, skyLux_19438); Value kSun_19483 = ({ const Value t32795[] = {Value(({ Value t32796 = element(sunG_19431, 1.0); (num(t32796) - num(element(G.T0_1938, 2.0))); })), Value(({ Value t32797 = element(sunG_19431, 2.0); (num(t32797) - num(element(G.T0_1938, 3.0))); })), Value((0.62 + (0.16 * cw_19475)))}; call(G.tintOf_1928, undefined, t32795, uint32_t(3)); }); Value sG_19484 = ({ const Value t32798[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t32799 = element(skyG_19434, 1.0); (num(t32799) - num(element(G.T0_1938, 0.0))); })), Value(({ Value t32800 = element(skyG_19434, 2.0); (num(t32800) - num(element(G.T0_1938, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_19443))) * (1.0 - fog_19421)))}; call(G.lerp3_1950, undefined, t32798, uint32_t(3)); }); double blue2_19485 = (({ double t32804 = ({ Value t32803 = ({ const Value t32801[] = {el2_19405, Value(2.5), Value(12.0)}; call(G.ease_259, undefined, t32801, uint32_t(3)); }); (num(t32803) * (1.0 - num(({ const Value t32802[] = {sand3_19412, Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t32802, uint32_t(3)); })))); }); (t32804 * (1.0 - (0.56 * num(deck4_19443)))); }) * (1.0 - (0.5 * fog_19421))); Value kSky0_19486 = ({ const Value t32805[] = {({ const Value t32806[] = {Value((num(element(sG_19484, 0.0)) - (0.009 * blue2_19485))), Value((num(element(sG_19484, 1.0)) - (0.046 * blue2_19485))), Value(0.8)}; call(G.tintOf_1928, undefined, t32806, uint32_t(3)); }), ({ const Value t32807[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1928, undefined, t32807, uint32_t(3)); }), Value((0.8 * cl_19476))}; call(G.lerp3_1950, undefined, t32805, uint32_t(3)); });
double damp_19487 = ({ double t32808 = (((1.0 - (0.2 * cloudL_19478)) * (1.0 + (0.1 * spot6_19477))) * (1.0 - (0.12 * num(rain2_19411)))); (t32808 * (1.0 - (0.2 * num(dim15_19418)))); }); double b0_19488 = (num(({ const Value t32809[] = {Value(0.34), Value(0.92), ({ const Value t32810[] = {el2_19405, Value((-7.0)), Value(24.0)}; call(G.ease_259, undefined, t32810, uint32_t(3)); })}; call(G.mix3_257, undefined, t32809, uint32_t(3)); })) * damp_19487); double grey2_19489 = ((0.1 + (0.15 * cloudL_19478)) - (0.06 * spot6_19477)); double share0_19490 = ({ double t32812 = (num(get(L3_19441, NM(298), SITE(21240))) * 0.95); (t32812 + ({ double t32811 = (0.15 + (0.16 * num(get(L3_19441, NM(356), SITE(21241))))); (t32811 * (1.0 - num(get(L3_19441, NM(298), SITE(21242))))); })); }); Value dusty2_19491 = ({ const Value t32813[] = {sand3_19412, Value(0.0), Value(0.7)}; call(G.ease_259, undefined, t32813, uint32_t(3)); });
double REF_19492 = 103.5; double G_2_19493 = ({ double t32815 = ((0.82 + (0.18 * num(({ const Value t32814[] = {Value((-num(el2_19405))), Value(0.0), Value(7.0)}; call(G.ease_259, undefined, t32814, uint32_t(3)); })))) * Jcbrt(damp_19487)); (t32815 * num(element(round__19461, 0.0))); }); Value landL_19494 = ({ const Value t32816[] = {get(L3_19441, NM(79), SITE(21243))}; call(G.lab_1926, undefined, t32816, uint32_t(1)); }); Value land0_19496 = element(({ const Value t32817[] = {element(landL_19494, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1927, undefined, t32817, uint32_t(3)); }), 0.0); double dusk__19497 = ({ const double t32825 = ({ ({ const Value t32818 = round__19461; set(L3_19441, NM(15), t32818, SITE(21244)); t32818; }); (({ double t32824 = ({ Value t32821 = ({ const Value t32819[] = {el2_19405, Value((-11.0)), Value((-6.5))}; call(G.ease_259, undefined, t32819, uint32_t(3)); }); (num(t32821) * (1.0 - num(({ const Value t32820[] = {el2_19405, Value(2.0), Value(13.0)}; call(G.ease_259, undefined, t32820, uint32_t(3)); })))); }); (t32824 * num(({ const Value t32822[] = {Value((G_2_19493 / num(f2055(({ const Value t32823[] = {land0_19496, Value((REF_19492 * b0_19488)), Value(share0_19490)}; call(G.mix3_257, undefined, t32823, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_259, undefined, t32822, uint32_t(3)); }))); })); }); set(L3_19441, NM(668), Value(t32825), SITE(21245)); t32825; });
if ((dusk__19497 > 0.0)) {
(void)({ const Value t32828 = ({ const Value t32826[] = {({ const Value t32827[] = {element(landL_19494, 0.0), Value(Jmax(num(element(landL_19494, 0.0)), (0.8 * G_2_19493))), Value(dusk__19497)}; call(G.mix3_257, undefined, t32827, uint32_t(3)); }), element(landL_19494, 1.0), element(landL_19494, 2.0)}; call(G.rgb5_1927, undefined, t32826, uint32_t(3)); }); set(L3_19441, NM(79), t32828, SITE(21246)); t32828; });
}
Value share__19498 = ({ const Value t32829[] = {Value(share0_19490), Value(0.95), Value(dusk__19497)}; call(G.mix3_257, undefined, t32829, uint32_t(3)); }); Value land1_19499 = ({ const Value t32830[] = {land0_19496, element(({ const Value t32831[] = {Value(Jmax(num(element(landL_19494, 0.0)), (0.8 * G_2_19493))), Value(0.0), Value(0.0)}; call(G.rgb5_1927, undefined, t32831, uint32_t(3)); }), 0.0), Value(dusk__19497)}; call(G.mix3_257, undefined, t32830, uint32_t(3)); }); Value b__19500 = ({ const Value t32832[] = {Value(b0_19488), Value(Jmax(0.05, ({ double t32835 = ({ Value t32834 = element(({ const Value t32833[] = {Value(G_2_19493), Value(0.0), Value(0.0)}; call(G.rgb5_1927, undefined, t32833, uint32_t(3)); }), 0.0); (num(t32834) - ((1.0 - num(share__19498)) * num(land1_19499))); }); (t32835 / (num(share__19498) * REF_19492)); }))), Value(dusk__19497)}; call(G.mix3_257, undefined, t32832, uint32_t(3)); }); Value kSky_19501 = ((dusk__19497 > 0.0) ? ({ const Value t32836[] = {kSky0_19486, ({ const Value t32837[] = {Value((0.38 * num(element(round__19461, 1.0)))), Value((0.38 * num(element(round__19461, 2.0)))), Value(1.0)}; call(G.tintOf_1928, undefined, t32837, uint32_t(3)); }), Value((0.8 * dusk__19497))}; call(G.lerp3_1950, undefined, t32836, uint32_t(3)); }) : kSky0_19486);
double f0_19502 = f2054((direct_19480 * Jmax(0.0, std::sin((num(el2_19405) * D10_19402)))), sL_19481); double f1_19503 = f2054((direct_19480 * 0.8), (sL_19481 * 0.5)); Value warm16_19504 = ({ const Value t32838[] = {kSky_19501, kSun_19483, Value(Jmax((f0_19502 * 0.85), (((0.6 * num(({ const Value t32839[] = {el2_19405, Value((-0.5)), Value(6.0)}; call(G.ease_259, undefined, t32839, uint32_t(3)); }))) * cw_19475) * clearSun_19479)))}; call(G.lerp3_1950, undefined, t32838, uint32_t(3)); }); Value lit7_19505 = ({ const Value t32840[] = {kSky_19501, kSun_19483, Value(f1_19503)}; call(G.lerp3_1950, undefined, t32840, uint32_t(3)); }); Value cool_19506 = kSky_19501;
double lowly_19507 = (1.0 - num(({ const Value t32841[] = {el2_19405, Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t32841, uint32_t(3)); }))); Value bare6_19508 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_19510 = f2056(warm16_19504, 1.0, b__19500, bare6_19508); Value M1_19511 = f2056(lit7_19505, (1.0 + ((0.22 * f1_19503) * lowly_19507)), b__19500, bare6_19508); Value M22_19512 = f2056(cool_19506, (1.0 - ((0.16 * f1_19503) * lowly_19507)), b__19500, bare6_19508); Value land2_19513 = get(L3_19441, NM(79), SITE(21247));

(void)({ const Value t32842 = Value(function(w2058, "", 1, {M0_19510, Value(grey2_19489), land2_19513, dusty2_19491, share__19498}, 2)); set(L3_19441, NM(302), t32842, SITE(21248)); t32842; });
(void)({ const Value t32843 = Value(function(w2059, "", 1, {M1_19511, Value(grey2_19489), land2_19513, dusty2_19491, share__19498}, 2)); set(L3_19441, NM(231), t32843, SITE(21249)); t32843; });
(void)({ const Value t32844 = Value(function(w2060, "", 1, {M22_19512, Value(grey2_19489), land2_19513, dusty2_19491, share__19498}, 2)); set(L3_19441, NM(346), t32844, SITE(21250)); t32844; });
(void)({ const double t32848 = ({ double t32847 = ((clearSun_19479 * lowW_19448) * num(({ const Value t32845[] = {el2_19405, Value((-1.6)), Value(2.2)}; call(G.ease_259, undefined, t32845, uint32_t(3)); }))); (t32847 * (1.0 - num(({ const Value t32846[] = {el2_19405, Value(8.0), Value(20.0)}; call(G.ease_259, undefined, t32846, uint32_t(3)); })))); }); set(L3_19441, NM(1366), Value(t32848), SITE(21251)); t32848; });
(void)({ const Value t32849 = Value(function(w2061, "", 1, {L3_19441}, 2)); set(L3_19441, NM(410), t32849, SITE(21252)); t32849; });
Value S03_19515 = listed({({ const Value t32850[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t32851[] = {el2_19405, Value((-1.0)), Value(7.0)}; call(G.ease_259, undefined, t32851, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t32850, uint32_t(3)); }), Value((num(({ const Value t32852[] = {element(sunG_19431, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_256, undefined, t32852, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t32853[] = {element(sunG_19431, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_256, undefined, t32853, uint32_t(3)); })) * 0.95))});
{
double w_19652 = ({ double t32858 = ({ Value t32856 = ({ const Value t32854[] = {el2_19405, Value((-10.0)), Value((-7.0))}; call(G.ease_259, undefined, t32854, uint32_t(3)); }); (num(t32856) * (1.0 - num(({ const Value t32855[] = {el2_19405, Value(6.0), Value(12.0)}; call(G.ease_259, undefined, t32855, uint32_t(3)); })))); }); (t32858 * (1.0 - num(({ const Value t32857[] = {sand3_19412, Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t32857, uint32_t(3)); })))); }); Value u_19653 = ({ const Value t32859[] = {el2_19405, Value((-2.6)), Value(7.0)}; call(G.ease_259, undefined, t32859, uint32_t(3)); }); double hu_19654 = (num(({ const Value t32860[] = {Value(36.0), Value(84.0), u_19653}; call(G.mix3_257, undefined, t32860, uint32_t(3)); })) * D10_19402); Value C6_19655 = ({ const Value t32861[] = {Value(0.185), Value(0.105), u_19653}; call(G.mix3_257, undefined, t32861, uint32_t(3)); });
(void)({ const Value t32867 = ({ const Value t32862[] = {Value((num(({ const Value t32863[] = {element(S03_19515, 0.0), ({ const Value t32864[] = {Value(0.7), Value(0.92), u_19653}; call(G.mix3_257, undefined, t32864, uint32_t(3)); }), Value(w_19652)}; call(G.mix3_257, undefined, t32863, uint32_t(3)); })) - (0.1 * fog_19421))), Value((num(({ const Value t32865[] = {element(S03_19515, 1.0), Value((num(C6_19655) * std::cos(hu_19654))), Value(w_19652)}; call(G.mix3_257, undefined, t32865, uint32_t(3)); })) * (1.0 - (0.7 * fog_19421)))), Value((num(({ const Value t32866[] = {element(S03_19515, 2.0), Value((num(C6_19655) * std::sin(hu_19654))), Value(w_19652)}; call(G.mix3_257, undefined, t32866, uint32_t(3)); })) * (1.0 - (0.7 * fog_19421))))}; call(G.rgb5_1927, undefined, t32862, uint32_t(3)); }); set(L3_19441, NM(267), t32867, SITE(21253)); t32867; });
}
(void)({ const Value t32871 = ({ const Value t32868 = L3_19441; ({ const Value t32869[] = {Value(std::tan(num(({ const Value t32870[] = {az_19409, Value((-1.2)), Value(1.2)}; call(G.clamp4_256, undefined, t32870, uint32_t(3)); })))), Value(1.2)}; invoke(t32868, NM(352), SITE(21254), t32869, uint32_t(2)); }); }); set(L3_19441, NM(245), t32871, SITE(21255)); t32871; });
(void)({ const double t32872 = ((low9_19422 * (1.0 - (0.8 * num(deck4_19443)))) * (1.0 - (0.6 * fog_19421))); set(L3_19441, NM(1358), Value(t32872), SITE(21256)); t32872; });
double free4_19516 = (1.0 - (num(({ const Value t32873[] = {cloud2_19410, Value(0.55), Value(0.98)}; call(G.ease_259, undefined, t32873, uint32_t(3)); })) * (1.0 - (0.9 * gapE_19444))));
(void)({ const Value t32880 = listed({Value((({ Value t32876 = ({ const Value t32874[] = {el2_19405, Value((-3.8)), Value((-0.4))}; call(G.ease_259, undefined, t32874, uint32_t(3)); }); (num(t32876) * (1.0 - num(({ const Value t32875[] = {el2_19405, Value(2.5), Value(8.0)}; call(G.ease_259, undefined, t32875, uint32_t(3)); })))); }) * free4_19516)), Value((({ Value t32879 = ({ const Value t32877[] = {el2_19405, Value((-4.6)), Value((-2.2))}; call(G.ease_259, undefined, t32877, uint32_t(3)); }); (num(t32879) * (1.0 - num(({ const Value t32878[] = {el2_19405, Value(3.0), Value(9.0)}; call(G.ease_259, undefined, t32878, uint32_t(3)); })))); }) * free4_19516))}); set(L3_19441, NM(1244), t32880, SITE(21257)); t32880; });
(void)({ const Value t32881 = Value(function(w2062, "", 3, {one9_19472, own__19470, sun9_19433, sun2_19432, L3_19441, az_19409, angle_19403, el2_19405, Value(fog_19421), deck4_19443, rain2_19411, Value(low9_19422), Value(cw_19475), mood_19450, half6_19406, Value(D10_19402)}, 2)); set(L3_19441, NM(213), t32881, SITE(21258)); t32881; });
{
double hu_19677 = (num(({ Value t32884 = ({ const Value t32882[] = {Value(4.0), Value(58.0), ({ const Value t32883[] = {el2_19405, Value((-3.0)), Value(7.0)}; call(G.ease_259, undefined, t32883, uint32_t(3)); })}; call(G.mix3_257, undefined, t32882, uint32_t(3)); }); add(t32884, Value((6.0 * num(mood_19450)))); })) * D10_19402); double C6_19678 = (0.085 + (0.02 * num(({ const Value t32885[] = {el2_19405, Value((-3.0)), Value(0.0)}; call(G.ease_259, undefined, t32885, uint32_t(3)); }))));
(void)({ const Value t32888 = ({ const Value t32886[] = {Value((0.74 - (0.06 * num(({ const Value t32887[] = {Value((-num(el2_19405))), Value((-1.0)), Value(3.0)}; call(G.ease_259, undefined, t32887, uint32_t(3)); }))))), Value((C6_19678 * std::cos(hu_19677))), Value((C6_19678 * std::sin(hu_19677)))}; call(G.rgb5_1927, undefined, t32886, uint32_t(3)); }); set(L3_19441, NM(783), t32888, SITE(21259)); t32888; });
(void)({ const double t32894 = (({ double t32893 = ({ Value t32891 = ({ const Value t32889[] = {el2_19405, Value((-3.6)), Value((-0.8))}; call(G.ease_259, undefined, t32889, uint32_t(3)); }); (num(t32891) * (1.0 - num(({ const Value t32890[] = {el2_19405, Value(6.0), Value(12.0)}; call(G.ease_259, undefined, t32890, uint32_t(3)); })))); }); (t32893 * (1.0 - (num(({ const Value t32892[] = {cloud2_19410, Value(0.55), Value(0.95)}; call(G.ease_259, undefined, t32892, uint32_t(3)); })) * (1.0 - (0.8 * gapE_19444))))); }) * (1.0 - fog_19421)); set(L3_19441, NM(782), Value(t32894), SITE(21260)); t32894; });
}
{
double e_19679 = (Jmax(num(el2_19405), 1.2) * D10_19402); double len2_19680 = Jmin(16.0, (1.0 / std::tan(e_19679)));
(void)({ const Value t32896 = made(SHAPE(369), {Value(((-std::sin(num(az_19409))) * len2_19680)), Value(((-std::cos(num(az_19409))) * len2_19680)), Value(len2_19680), ({ const Value t32895[] = {Value((0.35 + (0.03 * num(el2_19405))))}; call(G.clamp4_256, undefined, t32895, uint32_t(1)); })}); set(L3_19441, NM(590), t32896, SITE(21261)); t32896; });
(void)({ const double t32898 = (((clearSun_19479 * low9_19422) * num(({ const Value t32897[] = {el2_19405, Value((-1.2)), Value(1.5)}; call(G.ease_259, undefined, t32897, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_19409)))))); set(L3_19441, NM(233), Value(t32898), SITE(21262)); t32898; });
(void)({ const double t32899 = std::sin(num(az_19409)); set(L3_19441, NM(123), Value(t32899), SITE(21263)); t32899; });
(void)({ const double t32901 = (clearSun_19479 * num(({ const Value t32900[] = {el2_19405, Value((-0.8)), Value(3.0)}; call(G.ease_259, undefined, t32900, uint32_t(3)); }))); set(L3_19441, NM(316), Value(t32901), SITE(21264)); t32901; });
}
(void)({ const double t32902 = f1_19503; set(L3_19441, NM(1367), Value(t32902), SITE(21265)); t32902; });
(void)({ const double t32903 = Jmod((Jmod(num(t_19407), 24.0) + 24.0), 24.0); set(L3_19441, NM(140), Value(t32903), SITE(21266)); t32903; });
(void)({ const Value t32904 = Value(function(w2063, "", 2, {L3_19441}, 2)); set(L3_19441, NM(304), t32904, SITE(21267)); t32904; });
(void)({ const Value t32905 = Value(function(w2064, "", 1, {L3_19441}, 2)); set(L3_19441, NM(81), t32905, SITE(21268)); t32905; });
(void)({ const Value t32906 = Value(function(w2065, "", 1, {L3_19441}, 2)); set(L3_19441, NM(299), t32906, SITE(21269)); t32906; });
if (truthy(({ Value t32908; t32908 = ({ const Value t32909 = bend3_19404; if (t32909.none()) goto L32907; get(t32909, NM(1368), SITE(21270)); }); L32907: t32908; }))) {
(void)({ const Value t32910 = bend3_19404; ({ const Value t32911[] = {L3_19441, q2_19401}; invoke(t32910, NM(1368), SITE(21271), t32911, uint32_t(2)); }); });
}
return L3_19441;
}
// col 57024
Value f2047(Value x_19585, Value out10_19586, double o_19587, Value SL__19588, Value az_19409, Value angle_19403, double D10_19402) { Globals& G = *now_; if (missing(SL__19588)) SL__19588 = G.SL_1948; 
double da_19589 = ({ double t32934 = std::fabs((num(az_19409) - num(({ const Value t32933[] = {x_19585}; call(angle_19403, undefined, t32933, uint32_t(1)); })))); Jmod(t32934, G.TAU32_1917); });
if ((da_19589 > M_PI)) {
(void)(da_19589 = ({ double t32935 = G.TAU32_1917; (t32935 - da_19589); }));
}
Value i_19590 = ({ const Value t32936[] = {G.VA_1909, Value((da_19589 / D10_19402)), G.W4_1930}; call(G.near4_1929, undefined, t32936, uint32_t(3)); });
{ double v_19591 = 0.0;
for (; ({ double t32938 = v_19591; less(Value(t32938), G.NV_1920, 0); }); (v_19591 = (v_19591 + 1.0))) {
{
double l_19592 = 0.0; double a2_19593 = 0.0; double b_19594 = 0.0;
{ double k_19595 = 0.0;
for (; (k_19595 < 4.0); (k_19595 = (k_19595 + 1.0))) {
{
Value w_19596 = ({ Value t32940 = G.W4_1930; element(t32940, k_19595); });
if (!truthy(w_19596)) {
continue;
}
double j_19597 = (({ double t32942 = (num(add(Value(({ double t32941 = v_19591; (t32941 * num(G.NA_1921)); })), i_19590)) - 1.0); (t32942 + k_19595); }) * 3.0);
(void)(l_19592 = ({ double t32943 = l_19592; (t32943 + (num(w_19596) * num(element(SL__19588, j_19597)))); }));
(void)(a2_19593 = ({ double t32944 = a2_19593; (t32944 + (num(w_19596) * num(element(SL__19588, (j_19597 + 1.0))))); }));
(void)(b_19594 = ({ double t32945 = b_19594; (t32945 + (num(w_19596) * num(element(SL__19588, (j_19597 + 2.0))))); }));
}
} }
(void)({ double t32947 = (o_19587 + (v_19591 * 3.0)); ({ const double t32946 = l_19592; put(out10_19586, Value(t32947), Value(t32946)); t32946; }); });
(void)({ double t32949 = ((o_19587 + (v_19591 * 3.0)) + 1.0); ({ const double t32948 = a2_19593; put(out10_19586, Value(t32949), Value(t32948)); t32948; }); });
(void)({ double t32951 = ((o_19587 + (v_19591 * 3.0)) + 2.0); ({ const double t32950 = b_19594; put(out10_19586, Value(t32951), Value(t32950)); t32950; }); });
}
} }
return undefined;
}
// under_ 59715
Value w2155(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_20789 = c.fn->held_()[0]; const double SP__20791 = num(c.fn->held_()[1]); const double N8_20790 = num(c.fn->held_()[2]); const Value Y2_20788 = c.fn->held_()[3];  Value p_20816 = c[0]; 
if (!truthy(p_20816)) {
return Value(9.0);
}
Value i_20817 = ({ const Value t36101[] = {Value(((num(element(p_20816, 0.0)) - num(x02_20789)) / SP__20791)), Value(0.0), Value((N8_20790 - 1.001))}; call(G.clamp4_256, undefined, t36101, uint32_t(3)); }); double j_20818 = double(i32(num(i_20817)) | i32(0.0));
return Value(({ double t36103 = (num(element(p_20816, 1.0)) - 2.0); (t36103 - num(({ const Value t36102[] = {element(Y2_20788, j_20818), element(Y2_20788, Jmin((N8_20790 - 1.0), (j_20818 + 1.0))), Value((num(i_20817) - j_20818))}; call(G.mix3_257, undefined, t36102, uint32_t(3)); }))); }));
}
// function 60024
Value w2183(const Call& c) { (void)c;      
return made(SHAPE(362), {({ const Value t36689 = ({ const Value t36688[] = {Value(512.0)}; construct(global(NM(1328), SITE(23561)), t36688, uint32_t(1)); }); ({ const Value t36690[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t36689, NM(188), SITE(23562), t36690, uint32_t(1)); }); }), Value(array())});
}
// tone 61102
Value w2251(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21538 = c.fn->held_()[1]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19938 = c.fn->held_()[5]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_21549 = c[0]; 
return ({ const Value t38214[] = {({ const Value t38215[] = {f2386(z_21538, ({ const Value t38216 = L3_19992->v; ({ const Value t38217[] = {v2_21549}; invoke(t38216, NM(302), SITE(24461), t38217, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(24462)), Value((0.35 * num(get(L3_19992->v, NM(230), SITE(24463)))))}; call(G.mixc2_1916, undefined, t38215, uint32_t(3)); })}; call(G.css2_1915, undefined, t38214, uint32_t(1)); });
}
// run9 61728
Value f2304(double h0_21845, double h1_21846, Value col_21847, double al_21848, Box* c2_19935, double q2_21809, double ia_21807, double ib_21808, Box* PX_19971, double TZ2_21794, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value world_19937, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
(void)({ const Value t39010 = c2_19935->v; invoke(t39010, NM(186), SITE(24902), nullptr, uint32_t(0)); });
{ double i_21849 = 0.0;
for (; (i_21849 <= q2_21809); (i_21849 = (i_21849 + 1.0))) {
{
double X_21850 = (ia_21807 + (((ib_21808 - ia_21807) * i_21849) / q2_21809));
(void)({ const Value t39012 = c2_19935->v; ({ const Value t39013[] = {f2365(Value(X_21850), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(f2303(Value(X_21850), world_19937), Value(h1_21846)), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t39012, NM(192), SITE(24903), t39013, uint32_t(2)); }); });
}
} }
{ double i_21851 = q2_21809;
for (; (i_21851 >= 0.0); (i_21851 = (i_21851 - 1.0))) {
{
double X_21852 = (ia_21807 + (((ib_21808 - ia_21807) * i_21851) / q2_21809));
(void)({ const Value t39015 = c2_19935->v; ({ const Value t39016[] = {f2365(Value(X_21852), Value(TZ2_21794), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(f2303(Value(X_21852), world_19937), Value(h0_21845)), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t39015, NM(192), SITE(24904), t39016, uint32_t(2)); }); });
}
} }
(void)({ const Value t39017 = c2_19935->v; invoke(t39017, NM(191), SITE(24905), nullptr, uint32_t(0)); });
(void)({ Value t39020 = c2_19935->v; ({ const Value t39019 = ({ const Value t39018[] = {col_21847, Value(al_21848)}; call(G.css2_1915, undefined, t39018, uint32_t(2)); }); set(t39020, NM(27), t39019, SITE(24906)); t39019; }); });
(void)({ const Value t39021 = c2_19935->v; invoke(t39021, NM(188), SITE(24907), nullptr, uint32_t(0)); });
return undefined;
}
// still_ 58380
Value f2389(Value X_22402, Value paint4_22403, Box* c2_19935, Box* time_19950, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Value world_19937, Box* land2_19953, Box* s2_19958, Box* v_19945, Box* vel_19944, Box* f3_19956, Box* k_19955, Box* dz_19948, Box* PX_19971, Box* PY_19972, Box* H0_19965, Box* yh_19968, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* L3_19992, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { 
Box* K_22409 = box();
Value was_22404 = c2_19935->v; Value K0_22405 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
Box* moves_22406 = box(Value(false));
Value hold4_22407 = ({ const Value t40357 = global(NM(51), SITE(25718)); ({ const Value t40358[] = {Value(array()), made(SHAPE(436), {Value(array())})}; invoke(t40357, NM(459), SITE(25719), t40358, uint32_t(2)); }); }); K_22409->v = ({ Obj* t40359 = object(6); copyInto(t40359, K0_22405); t40359->put(NM(167), X_22402); t40359->put(NM(535), hold4_22407); t40359->put(NM(677), Value(function(w2392, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_22409), 0)}, 2))); accessor(t40359, NM(161), Value(function(w2393, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_22406), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0)}, 0)), false); t40359->put(NM(159), ({ const Value t40360 = global(NM(51), SITE(25720)); ({ const Value t40361[] = {st4_19938, made(SHAPE(376), {made(SHAPE(437), {Value(function(w2394, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_22406), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0)}, 0))})})}; invoke(t40360, NM(1527), SITE(25721), t40361, uint32_t(2)); }); })); Value{t40359}; });
for (Walk t40362(listed({TX(1949), TX(1916)})); t40362.next();) { Value q2_22419 = t40362.now();
(void)({ const Value t40363 = Value(function(w2395, "", 0, {hold4_22407, q2_22419}, 2)); put(K_22409->v, q2_22419, t40363); t40363; });
}
if (truthy(get(global(NM(697), SITE(25722)), NM(1528), SITE(25723)))) {
for (Walk t40364(listed({TX(389), TX(9), TX(78), TX(1952), TX(1953)})); t40364.next();) { Value q2_22422 = t40364.now();
{
Value v2_22423 = element(K_22409->v, q2_22422);
(void)({ const Value t40365 = global(NM(51), SITE(25724)); ({ const Value t40366[] = {K_22409->v, q2_22422, made(SHAPE(437), {Value(function(w2397, "get", 0, {q2_22422, v2_22423}, 0))})}; invoke(t40365, NM(1529), SITE(25725), t40366, uint32_t(3)); }); });
}
}
}
for (Walk t40367(listed({TX(1954), TX(1955), TX(1956), TX(1957), TX(1958), TX(1959), TX(1719), TX(1960)})); t40367.next();) { Value q2_22426 = t40367.now();
(void)({ const Value t40368 = f2390(element(K0_22405, q2_22426), moves_22406); put(K_22409->v, q2_22426, t40368); t40368; });
}
(void)(c2_19935->v = X_22402);
{ Finally fin_40369([&] {
(void)(c2_19935->v = was_22404);
});
{
(void)({ const Value t40370[] = {K_22409->v}; call(paint4_22403, undefined, t40370, uint32_t(1)); });
}
}
return (truthy(moves_22406->v) ? null : hold4_22407);
}
Value w2389(const Call& c) { (void)c; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_19938 = c.fn->held_()[2]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2389(c[0], c[1], c2_19935, time_19950, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); }
// inTown2 61811
Value f2465(Value X_22776, Box* near13_20079) { 
return ({ const Value t40747 = near13_20079->v; ({ const Value t40748[] = {Value(function(w2466, "", 1, {X_22776}, 2))}; invoke(t40747, NM(56), SITE(25944), t40748, uint32_t(1)); }); });
}
// P16 64529
Value f2540(Value K_23132, Value x_23168, Value y_23169, double m3_23138, Value r_23165) { Globals& G = *now_; 
return f140(K_23132, made(SHAPE(38), {x_23168, y_23169, Value(m3_23138), ({ const Value t41604[] = {K_23132}; call(G.near_549, undefined, t41604, uint32_t(1)); }), get(K_23132, NM(274), SITE(26621)), r_23165}), undefined);
}
// rounds 67817
Value f2622(Value K_23752, Value n3_23753, Value z_23754, Value i0_23755, Value N8_23756, Value x02_23757, Value dx_23758, Value SP_23759, Value Y_23760) { Globals& G = *now_; 
const Value t42794 = K_23752; needObject(t42794); Value c2_23761 = get(t42794, NM(167), SITE(27349)); Value css12_23762 = get(t42794, NM(268), SITE(27350)); Value L3_23763 = get(t42794, NM(198), SITE(27351)); Value sd_23764 = get(get(K_23752, NM(157), SITE(27352)), NM(144), SITE(27353)); Value z2_23765 = element(made(SHAPE(451), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_23754); Value G17_23766 = element(made(SHAPE(451), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_23754);
if (!truthy(z2_23765)) {
return undefined;
}
Value on13_23767 = ({ const Value t42795[] = {K_23752, TX(1997)}; call(G.share3_2250, undefined, t42795, uint32_t(2)); }); double zc_23768 = (num(add(z_23754, z2_23765)) / 2.0); double m3_23769 = ({ Value t42796 = get(K_23752, NM(208), SITE(27354)); (num(t42796) / num(add(Value(zc_23768), get(K_23752, NM(319), SITE(27355))))); }); Value green4_23770 = ({ const Value t42797[] = {({ double t42798 = (num(get(get(K_23752, NM(159), SITE(27356)), NM(160), SITE(27357))) / 24.0); add(Value(t42798), get(get(K_23752, NM(157), SITE(27358)), NM(382), SITE(27359))); }), Value(90.0), Value(130.0)}; call(G.ease_259, undefined, t42797, uint32_t(3)); });
(void)({ green4_23770; undefined; });
{ Box* j_23771 = box(Value((std::floor(((num(i0_23755) * num(dx_23758)) / num(G17_23766))) - 1.0)));
for (bool t42799 = false;; t42799 = true) { if (t42799) { j_23771 = box(j_23771->v); (j_23771->v = Value((num(j_23771->v) + 1.0)));
 } if (!({ Value t42800 = j_23771->v; less(t42800, Value((std::ceil(((num(add(i0_23755, N8_23756)) * num(dx_23758)) / num(G17_23766))) + 1.0)), 2); })) break;
{
double X_23773 = (num(({ Value t42801 = add(j_23771->v, Value(0.5)); add(t42801, Value((0.3 * (num(f2623(1.0, sd_23764, j_23771, n3_23753)) - 0.5)))); })) * num(G17_23766));
if ((less(f2623(0.0, sd_23764, j_23771, n3_23753), Value(0.74), 1) || less(({ const Value t42802[] = {Value(X_23773)}; call(on13_23767, undefined, t42802, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R5_23774 = (num(G17_23766) * 0.42); Value x_23775 = ({ const Value t42803 = K_23752; ({ const Value t42804[] = {Value(X_23773), Value(zc_23768)}; invoke(t42803, NM(328), SITE(27360), t42804, uint32_t(2)); }); }); Value y02_23776 = ({ const Value t42805 = K_23752; ({ const Value t42806[] = {({ const Value t42807 = get(K_23752, NM(79), SITE(27361)); ({ const Value t42808[] = {Value(X_23773), z_23754}; invoke(t42807, NM(54), SITE(27362), t42808, uint32_t(2)); }); }), z_23754}; invoke(t42805, NM(329), SITE(27363), t42806, uint32_t(2)); }); }); Value y12_23777 = ({ const Value t42809 = K_23752; ({ const Value t42810[] = {({ const Value t42811 = get(K_23752, NM(79), SITE(27364)); ({ const Value t42812[] = {Value(X_23773), z2_23765}; invoke(t42811, NM(54), SITE(27365), t42812, uint32_t(2)); }); }), z2_23765}; invoke(t42809, NM(329), SITE(27366), t42810, uint32_t(2)); }); }); double ry_23778 = Jmax(1.2, ((num(y12_23777) - num(y02_23776)) * 0.44)); double y_23779 = (num(add(y02_23776, y12_23777)) / 2.0);
if ((({ Value t42813 = add(x_23775, Value((R5_23774 * m3_23769))); less(t42813, get(get(K_23752, NM(84), SITE(27367)), NM(7), SITE(27368)), 0); }) || ({ double t42814 = (num(x_23775) - (R5_23774 * m3_23769)); less(Value(t42814), get(K_23752, NM(332), SITE(27369)), 1); }))) {
continue;
}
Value q2_23780 = ({ Value t42815 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t42815, double(i32((num(f2623(2.0, sd_23764, j_23771, n3_23753)) * 4.0)) | i32(0.0))); });
(void)({ const Value t42816 = c2_23761; invoke(t42816, NM(35), SITE(27370), nullptr, uint32_t(0)); });
(void)({ const Value t42817 = c2_23761; invoke(t42817, NM(186), SITE(27371), nullptr, uint32_t(0)); });
(void)({ const Value t42818 = c2_23761; ({ const Value t42819[] = {x_23775, Value(y_23779), Value((R5_23774 * m3_23769)), Value(ry_23778), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t42818, NM(187), SITE(27372), t42819, uint32_t(7)); }); });
(void)({ const Value t42827 = ({ const Value t42820[] = {({ const Value t42821 = K_23752; ({ const Value t42822[] = {Value(zc_23768), ({ const Value t42823 = K_23752; ({ const Value t42824[] = {({ const Value t42825 = L3_23763; ({ const Value t42826[] = {q2_23780}; invoke(t42825, NM(302), SITE(27373), t42826, uint32_t(1)); }); }), Value(0.8)}; invoke(t42823, NM(315), SITE(27374), t42824, uint32_t(2)); }); })}; invoke(t42821, NM(318), SITE(27375), t42822, uint32_t(2)); }); }), Value(0.9)}; call(css12_23762, undefined, t42820, uint32_t(2)); }); set(c2_23761, NM(27), t42827, SITE(27376)); t42827; });
(void)({ const Value t42828 = c2_23761; invoke(t42828, NM(188), SITE(27377), nullptr, uint32_t(0)); });
if ((less(f2623(3.0, sd_23764, j_23771, n3_23753), Value(0.5), 0) && (ry_23778 > 3.0))) {
{
(void)({ const Value t42829 = c2_23761; invoke(t42829, NM(322), SITE(27378), nullptr, uint32_t(0)); });
(void)({ const Value t42830 = c2_23761; invoke(t42830, NM(186), SITE(27379), nullptr, uint32_t(0)); });
{ double e_23782 = 1.0;
for (; (e_23782 < 6.0); (e_23782 = (e_23782 + 1.0))) {
{
double yy_23783 = ((y_23779 - ry_23778) + (((2.0 * ry_23778) * e_23782) / 6.0));
(void)({ const Value t42832 = c2_23761; ({ const Value t42833[] = {Value((num(x_23775) - (R5_23774 * m3_23769))), Value(yy_23783), Value(((2.0 * R5_23774) * m3_23769)), Value(Jmax(0.7, (ry_23778 * 0.12)))}; invoke(t42832, NM(250), SITE(27380), t42833, uint32_t(4)); }); });
}
} }
(void)({ const Value t42841 = ({ const Value t42834[] = {({ const Value t42835 = K_23752; ({ const Value t42836[] = {Value(zc_23768), ({ const Value t42837 = K_23752; ({ const Value t42838[] = {({ const Value t42839 = L3_23763; ({ const Value t42840[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t42839, NM(302), SITE(27381), t42840, uint32_t(1)); }); }), Value(0.8)}; invoke(t42837, NM(315), SITE(27382), t42838, uint32_t(2)); }); })}; invoke(t42835, NM(318), SITE(27383), t42836, uint32_t(2)); }); }), Value(0.5)}; call(css12_23762, undefined, t42834, uint32_t(2)); }); set(c2_23761, NM(27), t42841, SITE(27384)); t42841; });
(void)({ const Value t42842 = c2_23761; invoke(t42842, NM(188), SITE(27385), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42843 = c2_23761; invoke(t42843, NM(40), SITE(27386), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 67860
Value w2626(const Call& c) { (void)c;     Value p_23818 = c[0]; Value q2_23819 = c[1]; 
return Value(({ Value t42903 = element(p_23818, 1.0); (num(t42903) - num(element(q2_23819, 1.0))); }));
}
// function 68251
Value w2668(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24074 = c.fn->held_()[0];  Value q2_24077 = c[0]; 
return ({ const Value t43383[] = {K_24074, q2_24077}; call(G.typeOf_2280, undefined, t43383, uint32_t(2)); });
}
// Y 75411
Value w2784(const Call& c) { (void)c;   const Value P16_24789 = c.fn->held_()[0]; const double H6_24819 = num(c.fn->held_()[1]);  Value b_24825 = c[0]; 
return ({ const Value t45175 = P16_24789; ({ const Value t45176[] = {add(add(b_24825, Value(H6_24819)), Value(0.4))}; invoke(t45175, NM(276), SITE(28764), t45176, uint32_t(1)); }); });
}
// paddies 76941
Value f2852(Value K_25341, Value n3_25342, Value z_25343, Value i0_25344, Value N8_25345, Value x02_25346, Value dx_25347, Value SP_25348, Value Y_25349) { Globals& G = *now_; 
const Value t46186 = K_25341; needObject(t46186); Value c2_25350 = get(t46186, NM(167), SITE(29419)); Value L3_25351 = get(t46186, NM(198), SITE(29420)); Value css12_25352 = get(t46186, NM(268), SITE(29421)); Value mixc17_25353 = get(t46186, NM(269), SITE(29422)); Value world_25354 = get(t46186, NM(157), SITE(29423)); Value land2_25355 = get(t46186, NM(79), SITE(29424)); Value PX_25356 = get(t46186, NM(328), SITE(29425)); Value PY_25357 = get(t46186, NM(329), SITE(29426)); Value tone3_25358 = get(t46186, NM(318), SITE(29427)); Value W9_25359 = element(G.PLOT_2566, z_25343); Value z2_25360 = ({ Value t46187 = G.ROWS4_2526; element(t46187, add(n3_25342, Value(1.0))); }); Value sd_25361 = get(world_25354, NM(144), SITE(29428)); Value d0_25362 = ({ const Value t46188[] = {K_25341}; call(G.dayOf_2530, undefined, t46188, uint32_t(1)); }); double dx2_25363 = ({ double t46189 = (num(get(K_25341, NM(1508), SITE(29429))) * num(z2_25360)); (t46189 / num(get(K_25341, NM(208), SITE(29430)))); }); Value bunds_25366 = Value(array()); Value row7_25367 = Value(object()); double m3_25368 = ({ Value t46190 = get(K_25341, NM(208), SITE(29431)); (num(t46190) / num(add(z2_25360, get(K_25341, NM(319), SITE(29432))))); });
{ Box* i_25374 = box(Value((std::floor(((num(i0_25344) * num(dx_25347)) / num(W9_25359))) - 1.0))); double b_25375 = (std::ceil(((num(add(i0_25344, N8_25345)) * num(dx_25347)) / num(W9_25359))) + 1.0);
for (bool t46191 = false;; t46191 = true) { if (t46191) { i_25374 = box(i_25374->v); (i_25374->v = Value((num(i_25374->v) + 1.0)));
 } if (!less(i_25374->v, Value(b_25375), 2)) break;
{
double X_25377 = (num(({ Value t46192 = i_25374->v; add(t46192, Value((0.22 * num(f2855(9.0, sd_25361, i_25374, n3_25342))))); })) * num(W9_25359)); double xb_25378 = (num(({ Value t46194 = add(i_25374->v, Value(1.0)); add(t46194, Value((0.22 * num(({ const Value t46193[] = {sd_25361, Value(1409.0), add(i_25374->v, Value(1.0)), n3_25342}; call(G.hash_260, undefined, t46193, uint32_t(4)); }))))); })) * num(W9_25359));
if (((less(({ const Value t46195 = world_25354; ({ const Value t46196[] = {Value(((X_25377 + xb_25378) / 2.0)), Value(function(w2856, "", 1, {}, 2))}; invoke(t46195, NM(334), SITE(29433), t46196, uint32_t(2)); }); }), Value(0.75), 0) || less(f2855(0.0, sd_25361, i_25374, n3_25342), Value(0.93), 1)) || less(({ const Value t46197 = land2_25355; ({ const Value t46198[] = {Value(X_25377), z_25343}; invoke(t46197, NM(338), SITE(29434), t46198, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_25379 = ({ const Value t46199[] = {Value(X_25377), z_25343}; call(PX_25356, undefined, t46199, uint32_t(2)); }); Value r12_25380 = ({ const Value t46200[] = {Value(xb_25378), z_25343}; call(PX_25356, undefined, t46200, uint32_t(2)); }); Value l2_25381 = ({ const Value t46201[] = {Value(X_25377), z2_25360}; call(PX_25356, undefined, t46201, uint32_t(2)); }); Value r22_25382 = ({ const Value t46202[] = {Value(xb_25378), z2_25360}; call(PX_25356, undefined, t46202, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_25380), num(r22_25382))), get(get(K_25341, NM(84), SITE(29435)), NM(7), SITE(29436)), 0) || less(Value(Jmin(num(l1_25379), num(l2_25381))), get(K_25341, NM(332), SITE(29437)), 1))) {
continue;
}
Value ya_25383 = f2853(X_25377, dx_25347, i0_25344, N8_25345, Y_25349); Value yb_25384 = f2853(xb_25378, dx_25347, i0_25344, N8_25345, Y_25349); Value yc_25385 = f2854(X_25377, PY_25357, land2_25355, n3_25342, K_25341, dx2_25363, z2_25360); Value yd_25386 = f2854(xb_25378, PY_25357, land2_25355, n3_25342, K_25341, dx2_25363, z2_25360);
if ((less(yc_25385, add(ya_25383, Value(0.8)), 0) && less(yd_25386, add(yb_25384, Value(0.8)), 0))) {
continue;
}
const Value t46203 = listOf(f2851(add(d0_25362, Value(((num(f2855(1.0, sd_25361, i_25374, n3_25342)) - 0.5) * 34.0))), undefined)); Value k_25387 = element(t46203, 0.0); Value u_25388 = element(t46203, 1.0);
bool wet7_25391 = ((equal(k_25387, TX(84)) || equal(k_25387, TX(37))) || ((equal(k_25387, TX(2082)) && less(get(get(K_25341, NM(158), SITE(29438)), NM(525), SITE(29439)), Value(0.4), 1)) && less(f2855(2.0, sd_25361, i_25374, n3_25342), Value(0.6), 0)));
(void)f2858(0.0, 1.0, 0.0, 1.0, c2_25350, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386);
if (wet7_25391) {
{
(void)({ const Value t46205 = ({ const Value t46204[] = {K_25341}; call(G.sheen_2565, undefined, t46204, uint32_t(1)); }); set(c2_25350, NM(27), t46205, SITE(29440)); t46205; });
(void)({ const Value t46206[] = {Value(function(w2859, "", 0, {c2_25350}, 2))}; call(G.plain_525, undefined, t46206, uint32_t(1)); });
if (equal(k_25387, TX(37))) {
{
(void)({ const Value t46211 = ({ const Value t46207[] = {({ const Value t46208[] = {z_25343, ({ const Value t46209 = L3_25351; ({ const Value t46210[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t46209, NM(302), SITE(29441), t46210, uint32_t(1)); }); })}; call(tone3_25358, undefined, t46208, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_25388))))}; call(css12_25352, undefined, t46207, uint32_t(2)); }); set(c2_25350, NM(27), t46211, SITE(29442)); t46211; });
(void)({ const Value t46212[] = {Value(function(w2860, "", 0, {c2_25350}, 2))}; call(G.plain_525, undefined, t46212, uint32_t(1)); });
}
}
}
} else {
{
Value q2_25400 = (equal(k_25387, TX(44)) ? ({ const Value t46213[] = {({ const Value t46214[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_25388}; call(mixc17_25353, undefined, t46214, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2855(3.0, sd_25361, i_25374, n3_25342)) * 0.5))}; call(mixc17_25353, undefined, t46213, uint32_t(3)); }) : (equal(k_25387, TX(2081)) ? ({ const Value t46215[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t46216[] = {add(u_25388, Value((0.3 * (num(f2855(3.0, sd_25361, i_25374, n3_25342)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t46216, uint32_t(3)); })}; call(mixc17_25353, undefined, t46215, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t46223 = ({ const Value t46217[] = {({ const Value t46218[] = {z_25343, ({ const Value t46219 = L3_25351; ({ const Value t46220[] = {({ const Value t46221 = K_25341; ({ const Value t46222[] = {q2_25400}; invoke(t46221, NM(381), SITE(29443), t46222, uint32_t(1)); }); })}; invoke(t46219, NM(302), SITE(29444), t46220, uint32_t(1)); }); })}; call(tone3_25358, undefined, t46218, uint32_t(2)); })}; call(css12_25352, undefined, t46217, uint32_t(1)); }); set(c2_25350, NM(27), t46223, SITE(29445)); t46223; });
(void)({ const Value t46224[] = {Value(function(w2861, "", 0, {c2_25350}, 2))}; call(G.plain_525, undefined, t46224, uint32_t(1)); });
}
}
if ((less(z_25343, Value(260.0), 2) && less(get(L3_25351, NM(298), SITE(29446)), Value(0.05), 1))) {
{
Value e1_25401 = ({ const Value t46225[] = {Value(Jround(({ double t46226 = (num(r22_25382) - num(l2_25381)); (t46226 / (equal(k_25387, TX(44)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_256, undefined, t46225, uint32_t(3)); }); Value col_25402 = (equal(k_25387, TX(37)) ? ({ const Value t46227 = L3_25351; ({ const Value t46228[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t46227, NM(302), SITE(29447), t46228, uint32_t(1)); }); }) : (equal(k_25387, TX(84)) ? ({ const Value t46229 = L3_25351; ({ const Value t46230[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t46229, NM(302), SITE(29448), t46230, uint32_t(1)); }); }) : (equal(k_25387, TX(2082)) ? ({ const Value t46231 = L3_25351; ({ const Value t46232[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t46231, NM(302), SITE(29449), t46232, uint32_t(1)); }); }) : (equal(k_25387, TX(2081)) ? ({ const Value t46233 = L3_25351; ({ const Value t46234[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t46233, NM(302), SITE(29450), t46234, uint32_t(1)); }); }) : ({ const Value t46235 = L3_25351; ({ const Value t46236[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t46235, NM(302), SITE(29451), t46236, uint32_t(1)); }); }))))); Value key7_25403 = k_25387;
Value G17_25404 = ({ const Value t46238 = row7_25367; const Value t46239 = key7_25403; Value t46237 = element(t46238, t46239); if (!truthy(t46237)) { t46237 = made(SHAPE(470), {col_25402, Value(array())}); put(t46238, t46239, t46237); } t46237; });
{ double e_25405 = 1.0;
for (; less(Value(e_25405), e1_25401, 0); (e_25405 = (e_25405 + 1.0))) {
if ((!equal(k_25387, TX(84)) || (Jmod(e_25405, 4.0) == 0.0))) {
(void)({ const Value t46241 = get(G17_25404, NM(210), SITE(29452)); ({ const Value t46242[] = {listed({f2857((e_25405 / num(e1_25401)), 0.04, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386), f2857(({ double t46243 = (e_25405 / num(e1_25401)); (t46243 + (0.012 * (num(f2855(4.0, sd_25361, i_25374, n3_25342)) - 0.5))); }), 0.97, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)})}; invoke(t46241, NM(2), SITE(29453), t46242, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t46244 = bunds_25366; ({ const Value t46245[] = {listed({f2857(0.0, 0.0, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386), f2857(0.0, 1.0, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)}), listed({f2857(0.0, 1.0, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386), f2857(1.0, 1.0, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)})}; invoke(t46244, NM(2), SITE(29454), t46245, uint32_t(2)); }); });
if ((less(f2855(5.0, sd_25361, i_25374, n3_25342), Value(0.5), 0) && less(z_25343, Value(400.0), 0))) {
(void)({ const Value t46246 = bunds_25366; ({ const Value t46247[] = {listed({f2857(0.0, 0.5, l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386), f2857(1.0, (0.46 + (0.1 * num(f2855(6.0, sd_25361, i_25374, n3_25342)))), l1_25379, r12_25380, l2_25381, r22_25382, ya_25383, yb_25384, yc_25385, yd_25386)})}; invoke(t46246, NM(2), SITE(29455), t46247, uint32_t(1)); }); });
}
}
} }
for (Keys t46248(row7_25367); t46248.next();) { Value k_25406 = t46248.now();
{
Value q2_25407 = element(row7_25367, k_25406);
(void)({ const Value t46249 = c2_25350; invoke(t46249, NM(186), SITE(29456), nullptr, uint32_t(0)); });
for (Walk t46250(get(q2_25407, NM(210), SITE(29457))); t46250.next();) { const Value t46251 = listOf(t46250.now()); Value a2_25408 = element(t46251, 0.0); Value b_25409 = element(t46251, 1.0);
{
(void)({ const Value t46252 = c2_25350; ({ const Value t46253[] = {element(a2_25408, 0.0), element(a2_25408, 1.0)}; invoke(t46252, NM(193), SITE(29458), t46253, uint32_t(2)); }); });
(void)({ const Value t46254 = c2_25350; ({ const Value t46255[] = {element(b_25409, 0.0), element(b_25409, 1.0)}; invoke(t46254, NM(192), SITE(29459), t46255, uint32_t(2)); }); });
}
}
if (equal(k_25406, TX(37))) {
(void)({ const Value t46256 = c2_25350; ({ const Value t46257[] = {listed({Value(1.4), Value(2.6)})}; invoke(t46256, NM(712), SITE(29460), t46257, uint32_t(1)); }); });
}
(void)({ const Value t46259 = ({ const Value t46258[] = {get(q2_25407, NM(200), SITE(29461)), Value((equal(k_25406, TX(37)) ? 0.8 : 0.3))}; call(css12_25352, undefined, t46258, uint32_t(2)); }); set(c2_25350, NM(185), t46259, SITE(29462)); t46259; });
(void)({ const double t46260 = (equal(k_25406, TX(37)) ? 1.1 : 0.7); set(c2_25350, NM(189), Value(t46260), SITE(29463)); t46260; });
(void)({ const Value t46261 = c2_25350; invoke(t46261, NM(190), SITE(29464), nullptr, uint32_t(0)); });
(void)({ const Value t46262 = c2_25350; ({ const Value t46263[] = {Value(array())}; invoke(t46262, NM(712), SITE(29465), t46263, uint32_t(1)); }); });
}
}
(void)({ const Value t46264 = c2_25350; invoke(t46264, NM(186), SITE(29466), nullptr, uint32_t(0)); });
for (Walk t46265(bunds_25366); t46265.next();) { const Value t46266 = listOf(t46265.now()); Value a2_25410 = element(t46266, 0.0); Value b_25411 = element(t46266, 1.0);
{
(void)({ const Value t46267 = c2_25350; ({ const Value t46268[] = {element(a2_25410, 0.0), element(a2_25410, 1.0)}; invoke(t46267, NM(193), SITE(29467), t46268, uint32_t(2)); }); });
(void)({ const Value t46269 = c2_25350; ({ const Value t46270[] = {element(b_25411, 0.0), element(b_25411, 1.0)}; invoke(t46269, NM(192), SITE(29468), t46270, uint32_t(2)); }); });
}
}
Value w_25369 = ({ const Value t46271[] = {Value((0.34 * m3_25368)), Value(0.8), Value(2.6)}; call(G.clamp4_256, undefined, t46271, uint32_t(3)); });
(void)({ const Value t46277 = ({ const Value t46272[] = {({ const Value t46273[] = {({ const Value t46274[] = {z_25343, ({ const Value t46275 = L3_25351; ({ const Value t46276[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t46275, NM(302), SITE(29469), t46276, uint32_t(1)); }); })}; call(tone3_25358, undefined, t46274, uint32_t(2)); }), get(L3_25351, NM(79), SITE(29470)), Value(0.25)}; call(mixc17_25353, undefined, t46273, uint32_t(3)); }), Value(0.95)}; call(css12_25352, undefined, t46272, uint32_t(2)); }); set(c2_25350, NM(185), t46277, SITE(29471)); t46277; });
(void)({ const Value t46278 = w_25369; set(c2_25350, NM(189), t46278, SITE(29472)); t46278; });
(void)({ const Value t46279 = c2_25350; invoke(t46279, NM(190), SITE(29473), nullptr, uint32_t(0)); });
if (less(z_25343, Value(200.0), 0)) {
{
(void)({ const Value t46281 = ({ const Value t46280[] = {get(K_25341, NM(49), SITE(29474)), Value(0.22)}; call(css12_25352, undefined, t46280, uint32_t(2)); }); set(c2_25350, NM(185), t46281, SITE(29475)); t46281; });
(void)({ const double t46282 = 0.7; set(c2_25350, NM(189), Value(t46282), SITE(29476)); t46282; });
(void)({ const Value t46283 = c2_25350; invoke(t46283, NM(190), SITE(29477), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// vinerows 81156
Value f2998(Value K_26618, Value z_26619, Value i0_26620, Value N8_26621, Value x02_26622, Value dx_26623, Value SP_26624, Value Y_26625) { Globals& G = *now_; 
const Value t48924 = K_26618; needObject(t48924); Value c2_26626 = get(t48924, NM(167), SITE(30968)); Value css12_26627 = get(t48924, NM(268), SITE(30969)); Value mixc17_26628 = get(t48924, NM(269), SITE(30970)); Value L3_26629 = get(t48924, NM(198), SITE(30971)); Value tone3_26630 = get(t48924, NM(318), SITE(30972)); Value world_26631 = get(t48924, NM(157), SITE(30973)); Value PX_26632 = get(t48924, NM(328), SITE(30974)); Value sd_26633 = get(world_26631, NM(144), SITE(30975)); Value D10_26634 = element(made(SHAPE(476), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_26619); double doy_26635 = Jmod(num(({ Value t48925 = get(world_26631, NM(382), SITE(30976)); add(t48925, Value((num(get(get(K_26618, NM(159), SITE(30977)), NM(160), SITE(30978))) / 24.0))); })), 365.0); double gold2_26636 = ({ Value t48928 = ({ const Value t48926[] = {Value(doy_26635), Value(95.0), Value(125.0)}; call(G.ease_259, undefined, t48926, uint32_t(3)); }); (num(t48928) * (1.0 - num(({ const Value t48927[] = {Value(doy_26635), Value(150.0), Value(175.0)}; call(G.ease_259, undefined, t48927, uint32_t(3)); })))); }); double bare__26637 = ({ Value t48931 = ({ const Value t48929[] = {Value(doy_26635), Value(150.0), Value(180.0)}; call(G.ease_259, undefined, t48929, uint32_t(3)); }); (num(t48931) * (1.0 - num(({ const Value t48930[] = {Value(doy_26635), Value(240.0), Value(270.0)}; call(G.ease_259, undefined, t48930, uint32_t(3)); })))); }); Value leaf4_26638 = ({ const Value t48932[] = {({ const Value t48933[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_26636)}; call(mixc17_26628, undefined, t48933, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__26637)}; call(mixc17_26628, undefined, t48932, uint32_t(3)); }); double field4_26639 = 170.0;
if (!truthy(D10_26634)) {
return undefined;
}
{ double j_26640 = (std::floor(((num(i0_26620) * num(dx_26623)) / field4_26639)) - 1.0);
for (; ({ double t48935 = j_26640; (t48935 <= std::ceil(((num(add(i0_26620, N8_26621)) * num(dx_26623)) / field4_26639))); }); (j_26640 = (j_26640 + 1.0))) {
{
if (less(({ const Value t48936[] = {sd_26633, add(Value(2530.0), z_26619), Value(j_26640)}; call(G.hash_260, undefined, t48936, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_26641 = ((j_26640 * field4_26639) + 8.0); double X12_26642 = ((X02_26641 + field4_26639) - 20.0); double G17_26643 = (less(z_26619, Value(200.0), 1) ? 5.4 : (less(z_26619, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t48937 = world_26631; ({ const Value t48938[] = {Value(((X02_26641 + X12_26642) / 2.0)), Value(function(w2999, "", 1, {}, 2))}; invoke(t48937, NM(334), SITE(30979), t48938, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_26644 = ((num(({ const Value t48939[] = {sd_26633, Value(2531.0), Value(j_26640)}; call(G.hash_260, undefined, t48939, uint32_t(3)); })) - 0.5) * 1.1); Value rows4_26645 = Value(array());
{ double X_26651 = X02_26641;
for (; (X_26651 < X12_26642); (void)(X_26651 = (X_26651 + G17_26643))) {
{
if (!truthy(({ const Value t48941 = K_26618; ({ const Value t48942[] = {Value(X_26651), Value(24.0)}; invoke(t48941, NM(337), SITE(30980), t48942, uint32_t(2)); }); }))) {
continue;
}
double u_26652 = ((X_26651 / num(dx_26623)) - num(i0_26620));
if (((u_26652 < 0.0) || (u_26652 > (num(N8_26621) - 2.0)))) {
continue;
}
Value y_26653 = ({ const Value t48943[] = {element(Y_26625, double(i32(u_26652) | i32(0.0))), element(Y_26625, (double(i32(u_26652) | i32(0.0)) + 1.0)), Value(Jmod(u_26652, 1.0))}; call(G.mix3_257, undefined, t48943, uint32_t(3)); }); Value x_26654 = ({ const Value t48944[] = {Value(X_26651), z_26619}; call(PX_26632, undefined, t48944, uint32_t(2)); }); double Xb_26655 = ({ double t48945 = X_26651; (t48945 + ((lean5_26644 * num(D10_26634)) * 1.0)); }); Value zb_26656 = add(z_26619, D10_26634); Value yb_26657 = ({ const Value t48946 = K_26618; ({ const Value t48947[] = {({ const Value t48948 = get(K_26618, NM(79), SITE(30981)); ({ const Value t48949[] = {Value(Xb_26655), zb_26656}; invoke(t48948, NM(54), SITE(30982), t48949, uint32_t(2)); }); }), zb_26656}; invoke(t48946, NM(329), SITE(30983), t48947, uint32_t(2)); }); }); Value xb_26658 = ({ const Value t48950[] = {Value(Xb_26655), zb_26656}; call(PX_26632, undefined, t48950, uint32_t(2)); });
(void)({ const Value t48951 = rows4_26645; ({ const Value t48952[] = {listed({x_26654, y_26653, xb_26658, Value(Jmin(num(yb_26657), (num(y_26653) - 1.0)))})}; invoke(t48951, NM(2), SITE(30984), t48952, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows4_26645, SITE(30985)))) {
continue;
}
double m3_26646 = ({ Value t48953 = get(K_26618, NM(208), SITE(30986)); (num(t48953) / num(add(z_26619, get(K_26618, NM(319), SITE(30987))))); }); double w_26647 = Jmax(1.0, (0.95 * m3_26646)); double w2_26648 = Jmax(0.5, (0.5 * m3_26646));
if ((bare__26637 > 0.02)) {
(void)({ double t48957 = ({ double t48955 = (m3_26646 * num(add(z_26619, get(K_26618, NM(319), SITE(30988))))); (t48955 / num(({ Value t48954 = add(z_26619, D10_26634); add(t48954, get(K_26618, NM(319), SITE(30989))); }))); }); f3001(c2_26626, rows4_26645, m3_26646, t48957, ({ const Value t48956[] = {f3000(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_26628, tone3_26630, z_26619, L3_26629), Value((0.9 * bare__26637))}; call(css12_26627, undefined, t48956, uint32_t(2)); })); });
}
if ((bare__26637 > 0.98)) {
continue;
}
(void)({ const Value t48958 = c2_26626; invoke(t48958, NM(186), SITE(30990), nullptr, uint32_t(0)); });
for (Walk t48959(rows4_26645); t48959.next();) { const Value t48960 = listOf(t48959.now()); Value x_26660 = element(t48960, 0.0); Value y_26661 = element(t48960, 1.0); Value xb_26662 = element(t48960, 2.0); Value yb_26663 = element(t48960, 3.0);
{
double h4_26664 = (1.35 * m3_26646);
(void)({ const Value t48961 = c2_26626; ({ const Value t48962[] = {Value((num(x_26660) - (w_26647 / 2.0))), y_26661}; invoke(t48961, NM(193), SITE(30991), t48962, uint32_t(2)); }); });
(void)({ const Value t48963 = c2_26626; ({ const Value t48964[] = {Value((num(x_26660) - (w_26647 / 2.0))), Value((num(y_26661) - (h4_26664 * 0.8)))}; invoke(t48963, NM(192), SITE(30992), t48964, uint32_t(2)); }); });
(void)({ const Value t48965 = c2_26626; ({ const Value t48966[] = {Value((num(xb_26662) - (w2_26648 / 2.0))), Value((num(yb_26663) - (h4_26664 * 0.5)))}; invoke(t48965, NM(192), SITE(30993), t48966, uint32_t(2)); }); });
(void)({ const Value t48967 = c2_26626; ({ const Value t48968[] = {add(xb_26662, Value((w2_26648 / 2.0))), Value((num(yb_26663) - (h4_26664 * 0.5)))}; invoke(t48967, NM(192), SITE(30994), t48968, uint32_t(2)); }); });
(void)({ const Value t48969 = c2_26626; ({ const Value t48970[] = {add(x_26660, Value((w_26647 / 2.0))), Value((num(y_26661) - h4_26664))}; invoke(t48969, NM(192), SITE(30995), t48970, uint32_t(2)); }); });
(void)({ const Value t48971 = c2_26626; ({ const Value t48972[] = {add(x_26660, Value((w_26647 / 2.0))), y_26661}; invoke(t48971, NM(192), SITE(30996), t48972, uint32_t(2)); }); });
(void)({ const Value t48973 = c2_26626; invoke(t48973, NM(191), SITE(30997), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48981 = ({ const Value t48974[] = {({ const Value t48975[] = {({ const Value t48976[] = {z_26619, ({ const Value t48977 = L3_26629; ({ const Value t48978[] = {leaf4_26638}; invoke(t48977, NM(302), SITE(30998), t48978, uint32_t(1)); }); })}; call(tone3_26630, undefined, t48976, uint32_t(2)); }), get(L3_26629, NM(79), SITE(30999)), Value(({ double t48980 = (0.1 + (0.34 * (1.0 - num(get(L3_26629, NM(298), SITE(31000)))))); (t48980 + (0.1 * num(({ const Value t48979[] = {sd_26633, Value(2532.0), Value(j_26640)}; call(G.hash_260, undefined, t48979, uint32_t(3)); })))); }))}; call(mixc17_26628, undefined, t48975, uint32_t(3)); }), Value((0.92 * (1.0 - bare__26637)))}; call(css12_26627, undefined, t48974, uint32_t(2)); }); set(c2_26626, NM(27), t48981, SITE(31001)); t48981; });
(void)({ const Value t48982 = c2_26626; invoke(t48982, NM(188), SITE(31002), nullptr, uint32_t(0)); });
if (less(z_26619, Value(100.0), 0)) {
{
(void)({ const Value t48984 = ({ const Value t48983[] = {get(K_26618, NM(49), SITE(31003)), Value((0.16 * (1.0 - bare__26637)))}; call(css12_26627, undefined, t48983, uint32_t(2)); }); set(c2_26626, NM(185), t48984, SITE(31004)); t48984; });
(void)({ const double t48985 = 0.6; set(c2_26626, NM(189), Value(t48985), SITE(31005)); t48985; });
(void)({ const Value t48986 = c2_26626; invoke(t48986, NM(190), SITE(31006), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// r 92741
Value f3196(double n3_28415, Value Q6_28400, Value z_28401, Box* i_28409) { Globals& G = *now_; 
return ({ const Value t52919[] = {get(Q6_28400, NM(144), SITE(33270)), Value((7120.0 + n3_28415)), Value(double(i32(num(z_28401)) | i32(0.0))), i_28409->v}; call(G.hash_260, undefined, t52919, uint32_t(4)); });
}
// t 93596
Value f3300(Value q2_29030, Value K_29012) { 
return ({ const Value t54464 = K_29012; ({ const Value t54465[] = {({ const Value t54466 = K_29012; ({ const Value t54467[] = {({ const Value t54468 = get(K_29012, NM(198), SITE(34180)); ({ const Value t54469[] = {q2_29030}; invoke(t54468, NM(302), SITE(34181), t54469, uint32_t(1)); }); }), get(get(K_29012, NM(198), SITE(34182)), NM(79), SITE(34183)), Value(0.1)}; invoke(t54466, NM(269), SITE(34184), t54467, uint32_t(3)); }); })}; invoke(t54464, NM(268), SITE(34185), t54465, uint32_t(1)); }); });
}
// want 94199
bool f3356(Value p_29437, Value pass2_29398, Value K_29396, double Zc_29407, Value G17_29406) { 
return (equal(pass2_29398, TX(365)) ? (!f3351(p_29437, K_29396, Zc_29407, G17_29406) && less(element(p_29437, 1.0), Value(36.0), 1)) : (equal(pass2_29398, TX(1003)) ? (f3351(p_29437, K_29396, Zc_29407, G17_29406) && less(element(p_29437, 1.0), Value(36.0), 1)) : less(element(p_29437, 1.0), Value(36.0), 2)));
}
// rockRoof 95201
Value f3424(Value K_29975, Value q2_29976, double a2_29977, double b_29978) { Globals& G = *now_; 
const Value t56468 = K_29975; needObject(t56468); Value c2_29979 = get(t56468, NM(167), SITE(35467)); Value f3_29980 = get(t56468, NM(208), SITE(35468)); Value dz_29981 = get(t56468, NM(319), SITE(35469)); Value PX_29982 = get(t56468, NM(328), SITE(35470)); Value PY_29983 = get(t56468, NM(329), SITE(35471)); double m3_29984 = (num(f3_29980) / num(add(G.Z0_3104, dz_29981)));
(void)({ const Value t56469 = c2_29979; invoke(t56469, NM(186), SITE(35472), nullptr, uint32_t(0)); });
(void)({ const Value t56470 = c2_29979; ({ const Value t56471[] = {({ const Value t56472[] = {Value(a2_29977), G.Z0_3104}; call(PX_29982, undefined, t56472, uint32_t(2)); }), ({ const Value t56473[] = {({ Value t56474 = f3425(a2_29977, K_29975); add(t56474, Value(G.H3_3106)); }), G.Z0_3104}; call(PY_29983, undefined, t56473, uint32_t(2)); })}; invoke(t56470, NM(193), SITE(35473), t56471, uint32_t(2)); }); });
(void)({ const Value t56475 = c2_29979; ({ const Value t56476[] = {({ const Value t56477[] = {Value(b_29978), G.Z0_3104}; call(PX_29982, undefined, t56477, uint32_t(2)); }), ({ const Value t56478[] = {({ Value t56479 = f3425(b_29978, K_29975); add(t56479, Value(G.H3_3106)); }), G.Z0_3104}; call(PY_29983, undefined, t56478, uint32_t(2)); })}; invoke(t56475, NM(192), SITE(35474), t56476, uint32_t(2)); }); });
(void)({ const Value t56480 = c2_29979; ({ const Value t56481[] = {({ const Value t56482[] = {Value(b_29978), G.Z0_3104}; call(PX_29982, undefined, t56482, uint32_t(2)); }), ({ const Value t56483[] = {add(({ Value t56484 = f3425(b_29978, K_29975); add(t56484, Value(G.H3_3106)); }), Value(1.0)), G.Z0_3104}; call(PY_29983, undefined, t56483, uint32_t(2)); })}; invoke(t56480, NM(192), SITE(35475), t56481, uint32_t(2)); }); });
(void)({ const Value t56485 = c2_29979; ({ const Value t56486[] = {({ const Value t56487[] = {Value(a2_29977), G.Z0_3104}; call(PX_29982, undefined, t56487, uint32_t(2)); }), ({ const Value t56488[] = {add(({ Value t56489 = f3425(a2_29977, K_29975); add(t56489, Value(G.H3_3106)); }), Value(1.0)), G.Z0_3104}; call(PY_29983, undefined, t56488, uint32_t(2)); })}; invoke(t56485, NM(192), SITE(35476), t56486, uint32_t(2)); }); });
(void)({ const Value t56490 = c2_29979; invoke(t56490, NM(191), SITE(35477), nullptr, uint32_t(0)); });
(void)({ const Value t56492 = ({ const Value t56491[] = {K_29975, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3114, undefined, t56491, uint32_t(3)); }); set(c2_29979, NM(27), t56492, SITE(35478)); t56492; });
(void)({ const Value t56493 = c2_29979; invoke(t56493, NM(188), SITE(35479), nullptr, uint32_t(0)); });
(void)({ const Value t56496 = ({ const Value t56494 = K_29975; ({ const Value t56495[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t56494, NM(268), SITE(35480), t56495, uint32_t(2)); }); }); set(c2_29979, NM(185), t56496, SITE(35481)); t56496; });
(void)({ const double t56497 = 1.0; set(c2_29979, NM(189), Value(t56497), SITE(35482)); t56497; });
(void)({ const Value t56498 = c2_29979; invoke(t56498, NM(190), SITE(35483), nullptr, uint32_t(0)); });
(void)({ const Value t56499 = c2_29979; invoke(t56499, NM(186), SITE(35484), nullptr, uint32_t(0)); });
{ double X_29987 = (std::ceil((a2_29977 / 3.0)) * 3.0);
for (; (X_29987 < b_29978); (void)(X_29987 = (X_29987 + 3.0))) {
{
(void)({ const Value t56501 = c2_29979; ({ const Value t56502[] = {({ const Value t56503[] = {Value(X_29987), G.Z0_3104}; call(PX_29982, undefined, t56503, uint32_t(2)); }), ({ const Value t56504[] = {add(({ Value t56505 = f3425(X_29987, K_29975); add(t56505, Value(G.H3_3106)); }), Value(0.5)), G.Z0_3104}; call(PY_29983, undefined, t56504, uint32_t(2)); })}; invoke(t56501, NM(193), SITE(35485), t56502, uint32_t(2)); }); });
(void)({ const Value t56506 = c2_29979; ({ const Value t56507[] = {({ const Value t56508[] = {Value((X_29987 + 0.6)), G.Z0_3104}; call(PX_29982, undefined, t56508, uint32_t(2)); }), ({ const Value t56509[] = {add(({ Value t56510 = f3425(X_29987, K_29975); add(t56510, Value(G.H3_3106)); }), Value(2.4)), G.Z0_3104}; call(PY_29983, undefined, t56509, uint32_t(2)); })}; invoke(t56506, NM(192), SITE(35486), t56507, uint32_t(2)); }); });
}
} }
(void)({ const Value t56513 = ({ const Value t56511 = K_29975; ({ const Value t56512[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t56511, NM(268), SITE(35487), t56512, uint32_t(2)); }); }); set(c2_29979, NM(185), t56513, SITE(35488)); t56513; });
(void)({ const double t56514 = Jmax(1.0, (0.07 * m3_29984)); set(c2_29979, NM(189), Value(t56514), SITE(35489)); t56514; });
(void)({ const Value t56515 = c2_29979; invoke(t56515, NM(190), SITE(35490), nullptr, uint32_t(0)); });
return undefined;
}
// function 98593
Value w3565(const Call& c) { (void)c;   const double a2_31060 = num(c.fn->held_()[0]);  Value __31066 = c[0]; Value e_31067 = c[1]; 
return add(Value(a2_31060), e_31067);
}
// baybridge 98916
Value f3590(Value K_31271, Value X_31272, double D10_31273) { Globals& G = *now_; if (missing(D10_31273)) D10_31273 = 960.0; 
const Value t59219 = K_31271; needObject(t59219); Value L3_31274 = get(t59219, NM(198), SITE(37167)); Value mixc17_31275 = get(t59219, NM(269), SITE(37168)); Value css12_31276 = get(t59219, NM(268), SITE(37169)); Value tone3_31277 = get(t59219, NM(318), SITE(37170)); double m3_31278 = ({ Value t59220 = get(K_31271, NM(208), SITE(37171)); (num(t59220) / num(add(Value(D10_31273), get(K_31271, NM(319), SITE(37172))))); }); Value x_31279 = ({ const Value t59221 = K_31271; ({ const Value t59222[] = {X_31272, Value(D10_31273)}; invoke(t59221, NM(328), SITE(37173), t59222, uint32_t(2)); }); }); double W9_31280 = 760.0;
if ((less(x_31279, Value((num(get(get(K_31271, NM(84), SITE(37174)), NM(7), SITE(37175))) - (W9_31280 * m3_31278))), 0) || less(x_31279, add(get(K_31271, NM(332), SITE(37176)), Value((W9_31280 * m3_31278))), 1))) {
return undefined;
}
Value n3_31281 = ({ const Value t59223[] = {K_31271}; call(G.eve3_3261, undefined, t59223, uint32_t(1)); }); double dim15_31282 = (0.3 * (1.0 - num(get(L3_31274, NM(298), SITE(37177))))); Value pale2_31283 = ({ const Value t59224[] = {({ const Value t59225[] = {({ const Value t59226[] = {({ const Value t59227[] = {Value(D10_31273), ({ const Value t59228 = L3_31274; ({ const Value t59229[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t59228, NM(302), SITE(37178), t59229, uint32_t(1)); }); })}; call(tone3_31277, undefined, t59227, uint32_t(2)); }), get(L3_31274, NM(79), SITE(37179)), Value(dim15_31282)}; call(mixc17_31275, undefined, t59226, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_31281)))}; call(mixc17_31275, undefined, t59225, uint32_t(3)); })}; call(css12_31276, undefined, t59224, uint32_t(1)); }); Value steel_31284 = ({ const Value t59230[] = {({ const Value t59231[] = {({ const Value t59232[] = {({ const Value t59233[] = {Value(D10_31273), ({ const Value t59234 = L3_31274; ({ const Value t59235[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t59234, NM(302), SITE(37180), t59235, uint32_t(1)); }); })}; call(tone3_31277, undefined, t59233, uint32_t(2)); }), get(L3_31274, NM(79), SITE(37181)), Value(dim15_31282)}; call(mixc17_31275, undefined, t59232, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_31281)))}; call(mixc17_31275, undefined, t59231, uint32_t(3)); })}; call(css12_31276, undefined, t59230, uint32_t(1)); }); Value P16_31285 = ({ const Value t59236[] = {K_31271, x_31279, ({ const Value t59237 = K_31271; ({ const Value t59238[] = {Value(0.0), Value(D10_31273)}; invoke(t59237, NM(329), SITE(37182), t59238, uint32_t(2)); }); }), Value(m3_31278), TX(399)}; call(G.pen6_3252, undefined, t59236, uint32_t(5)); }); double T5_31286 = 285.0; Value cab3_31287 = Value(array()); Value han_31288 = Value(array()); Value beads_31289 = Value(array());
{ double a2_31294 = (-399.0);
for (; (a2_31294 <= 399.0); (void)(a2_31294 = (a2_31294 + 14.25))) {
{
(void)({ const Value t59240 = cab3_31287; ({ const Value t59241[] = {listed({Value(a2_31294), f3591(a2_31294, T5_31286)})}; invoke(t59240, NM(2), SITE(37183), t59241, uint32_t(1)); }); });
if ((std::fabs(a2_31294) < 392.0)) {
{
(void)({ const Value t59242 = han_31288; ({ const Value t59243[] = {listed({listed({Value(a2_31294), f3591(a2_31294, T5_31286)}), listed({Value(a2_31294), Value(55.0)})})}; invoke(t59242, NM(2), SITE(37184), t59243, uint32_t(1)); }); });
(void)({ const Value t59244 = beads_31289; ({ const Value t59245[] = {listed({Value(a2_31294), f3591(a2_31294, T5_31286)})}; invoke(t59244, NM(2), SITE(37185), t59245, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t59246 = P16_31285; ({ const Value t59247[] = {listed({listed({Value((-W9_31280)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_31280), Value(4.0)}), listed({Value(W9_31280), Value(0.0)}), listed({Value((W9_31280 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_31280) + 40.0)), Value(0.0)}), listed({Value((-W9_31280)), Value(0.0)})}), steel_31284, Value(false)}; invoke(t59246, NM(280), SITE(37186), t59247, uint32_t(3)); }); });
(void)({ const Value t59248 = P16_31285; ({ const Value t59249[] = {listed({listed({listed({Value((-W9_31280)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_31280), Value(8.0)})})}), pale2_31283, Value(Jmax(1.0, (3.0 * m3_31278)))}; invoke(t59248, NM(281), SITE(37187), t59249, uint32_t(3)); }); });
{ double a2_31295 = ((-W9_31280) + 90.0);
for (; (a2_31295 < W9_31280); (void)(a2_31295 = (a2_31295 + 60.0))) {
if ((std::fabs(a2_31295) > 405.0)) {
(void)({ const Value t59251 = P16_31285; ({ const Value t59252[] = {Value((a2_31295 - 3.0)), Value(0.0), Value(6.0), ({ const Value t59253[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_31295) - 399.0) / (W9_31280 - 399.0)))}; call(G.mix3_257, undefined, t59253, uint32_t(3)); }), steel_31284, Value(false)}; invoke(t59251, NM(84), SITE(37188), t59252, uint32_t(6)); }); });
}
} }
Value tr_31291 = Value(array());
{ double a2_31296 = (-399.0);
for (; (a2_31296 < 399.0); (void)(a2_31296 = (a2_31296 + 14.25))) {
(void)({ const Value t59255 = tr_31291; ({ const Value t59256[] = {listed({listed({Value(a2_31296), Value(44.0)}), listed({Value((a2_31296 + 7.0)), Value(52.0)}), listed({Value((a2_31296 + 14.25)), Value(44.0)})})}; invoke(t59255, NM(2), SITE(37189), t59256, uint32_t(1)); }); });
} }
(void)({ const Value t59257 = P16_31285; ({ const Value t59258[] = {tr_31291, ({ const Value t59259[] = {({ const Value t59260[] = {get(L3_31274, NM(79), SITE(37190)), get(L3_31274, NM(308), SITE(37191)), Value(0.4)}; call(mixc17_31275, undefined, t59260, uint32_t(3)); }), Value(0.5)}; call(css12_31276, undefined, t59259, uint32_t(2)); }), Value(0.5)}; invoke(t59257, NM(281), SITE(37192), t59258, uint32_t(3)); }); });
(void)({ const Value t59261 = P16_31285; ({ const Value t59262[] = {han_31288, pale2_31283, Value(0.45)}; invoke(t59261, NM(281), SITE(37193), t59262, uint32_t(3)); }); });
(void)({ const Value t59263 = P16_31285; ({ const Value t59264[] = {listed({cab3_31287}), pale2_31283, Value(Jmax(1.0, (2.2 * m3_31278)))}; invoke(t59263, NM(281), SITE(37194), t59264, uint32_t(3)); }); });
for (Walk t59265(listed({Value((-1.0)), Value(1.0)})); t59265.next();) { Value d_31297 = t59265.now();
{
(void)({ const Value t59266 = P16_31285; ({ const Value t59267[] = {listed({listed({Value(((num(d_31297) * T5_31286) - 9.0)), Value(0.0)}), listed({Value(((num(d_31297) * T5_31286) - 5.0)), Value(126.0)}), listed({Value(((num(d_31297) * T5_31286) - 1.6)), Value(126.0)}), listed({Value(((num(d_31297) * T5_31286) - 3.6)), Value(0.0)})}), pale2_31283, Value(false)}; invoke(t59266, NM(280), SITE(37195), t59267, uint32_t(3)); }); });
(void)({ const Value t59268 = P16_31285; ({ const Value t59269[] = {listed({listed({Value(((num(d_31297) * T5_31286) + 9.0)), Value(0.0)}), listed({Value(((num(d_31297) * T5_31286) + 5.0)), Value(126.0)}), listed({Value(((num(d_31297) * T5_31286) + 1.6)), Value(126.0)}), listed({Value(((num(d_31297) * T5_31286) + 3.6)), Value(0.0)})}), pale2_31283, Value(false)}; invoke(t59268, NM(280), SITE(37196), t59269, uint32_t(3)); }); });
for (Walk t59270(listed({Value(62.0), Value(96.0), Value(118.0)})); t59270.next();) { Value h4_31298 = t59270.now();
(void)({ const Value t59271 = P16_31285; ({ const Value t59272[] = {Value(((num(d_31297) * T5_31286) - 6.0)), h4_31298, Value(12.0), Value(4.0), pale2_31283, Value(false)}; invoke(t59271, NM(84), SITE(37197), t59272, uint32_t(6)); }); });
}
(void)({ const Value t59273 = P16_31285; ({ const Value t59274[] = {Value(((num(d_31297) * T5_31286) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_31284, Value(false)}; invoke(t59273, NM(84), SITE(37198), t59274, uint32_t(6)); }); });
}
}
if (less(n3_31281, Value(0.03), 1)) {
{
Value d_31299 = ({ const Value t59275[] = {K_31271}; call(G.dayOf2_3249, undefined, t59275, uint32_t(1)); }); Value q2_31300 = ((less(d_31299, Value(80.0), 1) && less(d_31299, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_31301 = ({ Value t59277 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t59277, Jmod(std::floor((num(({ const Value t59276[] = {K_31271}; call(G.hourOf_3250, undefined, t59276, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t59278[] = {K_31271, P16_31285, ({ const Value t59279 = beads_31289; ({ const Value t59280[] = {Value(function(w3592, "", 2, {}, 2))}; invoke(t59279, NM(53), SITE(37199), t59280, uint32_t(1)); }); }), ((less(d_31299, Value(334.0), 1) || less(d_31299, Value(6.0), 0)) ? q22_31301 : q2_31300), n3_31281, Value(1.1)}; call(G.lampRow_2588, undefined, t59278, uint32_t(6)); });
const Value t59281 = K_31271; needObject(t59281); Value c2_31302 = get(t59281, NM(167), SITE(37200));
(void)({ const Value t59283 = ({ const Value t59282[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_31281)))}; call(css12_31276, undefined, t59282, uint32_t(2)); }); set(c2_31302, NM(27), t59283, SITE(37201)); t59283; });
{ double e_31305 = 0.0;
for (; (e_31305 < 26.0); (e_31305 = (e_31305 + 1.0))) {
{
double u_31306 = (Jmod((Jmod(({ double t59288 = ({ double t59286 = ({ Value t59285 = get(K_31271, NM(161), SITE(37202)); (num(t59285) * (truthy(double(i32(e_31305) & i32(1.0))) ? 17.0 : (-15.0))); }); (t59286 + (e_31305 * 61.0)); }); (t59288 + (9.0 * num(({ const Value t59287[] = {Value(4.0), Value(e_31305)}; call(G.hash_260, undefined, t59287, uint32_t(2)); })))); }), (2.0 * W9_31280)) + (2.0 * W9_31280)), (2.0 * W9_31280)) - W9_31280);
(void)({ const Value t59292 = ({ const Value t59289[] = {(truthy(double(i32(e_31305) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t59291 = (0.85 * num(n3_31281)); (t59291 * num(({ const Value t59290[] = {Value(((W9_31280 - std::fabs(u_31306)) / 80.0))}; call(G.clamp4_256, undefined, t59290, uint32_t(1)); }))); }))}; call(css12_31276, undefined, t59289, uint32_t(2)); }); set(c2_31302, NM(27), t59292, SITE(37203)); t59292; });
(void)({ const Value t59293 = c2_31302; ({ const Value t59294[] = {({ const Value t59295 = P16_31285; ({ const Value t59296[] = {Value(u_31306)}; invoke(t59295, NM(122), SITE(37204), t59296, uint32_t(1)); }); }), Value((num(({ const Value t59297 = P16_31285; ({ const Value t59298[] = {({ const Value t59299[] = {Value(54.0), Value(10.0), ({ const Value t59300[] = {Value(std::fabs(u_31306)), Value(399.0), Value(W9_31280)}; call(G.ease_259, undefined, t59300, uint32_t(3)); })}; call(G.mix3_257, undefined, t59299, uint32_t(3)); })}; invoke(t59297, NM(276), SITE(37205), t59298, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t59293, NM(46), SITE(37206), t59294, uint32_t(4)); }); });
}
} }
for (Walk t59301(listed({Value((-1.0)), Value(1.0)})); t59301.next();) { Value e_31307 = t59301.now();
{
(void)({ const Value t59302[] = {K_31271, ({ const Value t59303 = P16_31285; ({ const Value t59304[] = {Value((num(e_31307) * T5_31286))}; invoke(t59303, NM(122), SITE(37207), t59304, uint32_t(1)); }); }), ({ const Value t59305 = P16_31285; ({ const Value t59306[] = {Value(90.0)}; invoke(t59305, NM(276), SITE(37208), t59306, uint32_t(1)); }); }), Value((60.0 * m3_31278)), G.WHITE24_3241, Value((0.3 * num(n3_31281)))}; call(G.glow3_2533, undefined, t59302, uint32_t(6)); });
(void)({ const Value t59307[] = {K_31271, ({ const Value t59308 = P16_31285; ({ const Value t59309[] = {Value((num(e_31307) * T5_31286))}; invoke(t59308, NM(122), SITE(37209), t59309, uint32_t(1)); }); }), ({ const Value t59310 = K_31271; ({ const Value t59311[] = {Value(0.0), Value(D10_31273)}; invoke(t59310, NM(329), SITE(37210), t59311, uint32_t(2)); }); }), Value((12.0 * m3_31278)), Value(26.0), G.WHITE24_3241, Value((0.3 * num(n3_31281)))}; call(G.mirror6_3336, undefined, t59307, uint32_t(7)); });
}
}
}
}
return undefined;
}
// yc 98919
Value f3591(double a2_31292, double T5_31286) { Globals& G = *now_; 
double q2_31293 = std::fabs(a2_31292);
return ((q2_31293 < T5_31286) ? Value((58.0 + (66.0 * Jpow((q2_31293 / T5_31286), 2.0)))) : ({ const Value t59312[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_31293 - T5_31286) / 114.0), 0.8))}; call(G.mix3_257, undefined, t59312, uint32_t(3)); }));
}
// top3 99370
Value f3644(Value X_31620, Value z_31621, Value h4_31622, Value PY_31590, Value world_31588) { 
return ({ const Value t60273[] = {add(({ const Value t60274 = world_31588; ({ const Value t60275[] = {X_31620}; invoke(t60274, NM(42), SITE(37559), t60275, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_31622)))), z_31621}; call(PY_31590, undefined, t60273, uint32_t(2)); });
}
// function 100025
Value w3711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_32063 = c[0]; Value P16_32064 = c[1]; Value r_32065 = c[2]; Value i_32066 = c[3]; Value G17_32067 = c[4]; Value X_32068 = c[5]; 
double n3_32069 = ((std::fabs(num(i_32066)) * 3.0) + 1.0);
if (less(({ const Value t61318[] = {Value(1.0)}; call(r_32065, undefined, t61318, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t61319 = P16_32064; ({ const Value t61320[] = {Value(0.0), Value(0.0), G17_32067, Value(2.0), ({ const Value t61322 = ({ const Value t61321[] = {K2_32063}; call(G.near6_2529, undefined, t61321, uint32_t(1)); }); ({ const Value t61323[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61322, undefined, t61323, uint32_t(1)); }); })}; invoke(t61319, NM(84), SITE(38111), t61320, uint32_t(5)); }); });
(void)({ const Value t61324 = P16_32064; ({ const Value t61325[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G17_32067) - 0.1)), Value(2.5)}), listed({add(G17_32067, Value(0.2)), Value(2.0)})}), ({ const Value t61327 = ({ const Value t61326[] = {K2_32063}; call(G.near6_2529, undefined, t61326, uint32_t(1)); }); ({ const Value t61328[] = {element(G.TILE5_3356, 0.0)}; call(t61327, undefined, t61328, uint32_t(1)); }); })}; invoke(t61324, NM(280), SITE(38112), t61325, uint32_t(2)); }); });
(void)({ const Value t61329[] = {K2_32063, P16_32064, Value(4.0), Value(6.5), TX(2343), ({ const Value t61330[] = {Value(n3_32069), Value(6.0)}; call(G.mod2_3315, undefined, t61330, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3302, undefined, t61329, uint32_t(8)); });
(void)({ const Value t61331[] = {K2_32063, P16_32064, Value(9.6), Value(6.0), TX(2382), ({ const Value t61332[] = {Value((n3_32069 + 1.0)), Value(6.0)}; call(G.mod2_3315, undefined, t61332, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3302, undefined, t61331, uint32_t(8)); });
(void)({ const Value t61333 = P16_32064; ({ const Value t61334[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61336 = ({ const Value t61335[] = {K2_32063}; call(G.near6_2529, undefined, t61335, uint32_t(1)); }); ({ const Value t61337[] = {element(G.WOOD4_3357, 1.0)}; call(t61336, undefined, t61337, uint32_t(1)); }); })}; invoke(t61333, NM(84), SITE(38113), t61334, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61338[] = {Value(1.0)}; call(r_32065, undefined, t61338, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3708(K2_32063, P16_32064, 0.4, (num(G17_32067) - 0.8), n3_32069, X_32068);
}
} else {
{
(void)f3702(K2_32063, P16_32064, 0.0, (num(G17_32067) * 0.5), n3_32069, X_32068, undefined);
(void)({ double t61339 = (num(G17_32067) * 0.5); f3702(K2_32063, P16_32064, t61339, (num(G17_32067) * 0.5), (n3_32069 + 1.0), X_32068, undefined); });
}
}
}
return undefined;
}
// function 100285
Value w3724(const Call& c) { (void)c;     Value w_32172 = c[0]; 
return Value(less(lengthOf(w_32172, SITE(38269)), Value(4.0), 0));
}
// function 101848
Value w3779(const Call& c) { (void)c;     Value r_32656 = c[0]; 
return ({ const Value t63152 = get(r_32656, NM(1693), SITE(38981)); truthy(t63152) ? t63152 : Value(0.0); });
}
// sh3 104965
Value f3832(Value c2_33089, double k_33090) { 
return listed({Value((num(element(c2_33089, 0.0)) * k_33090)), Value((num(element(c2_33089, 1.0)) * k_33090)), Value((num(element(c2_33089, 2.0)) * k_33090))});
}
// Q6 105334
Value f3889(Value a2_33616, Value b_33617, Value c2_33618, Value d_33619, Value col_33620, Value L3_33599) { Globals& G = *now_; 
return ({ const Value t64715 = L3_33599; ({ const Value t64716[] = {a2_33616, b_33617, c2_33618, d_33619, col_33620, Value(3.0), G.DECK2_3547, G.DECK2_3547, G.DECK2_3547, G.DECK2_3547}; invoke(t64715, NM(1665), SITE(39848), t64716, uint32_t(10)); }); });
}
// W9 105453
Value f3911(double e_33783, Value X_33754, Value z_33753) { 
return listed({Value((Jmod(num(X_33754), 4000.0) + e_33783)), z_33753});
}
// function 105790
Value w3983(const Call& c) { (void)c;     Value e_34096 = c[0]; 
return get(get(e_34096, NM(1133), SITE(40572)), NM(165), SITE(40573));
}
// tone3 106173
double f4013(Value e_34294) { 
return (0.9 + (0.2 * Jmod((num(e_34294) * 0.618), 1.0)));
}
// function 106610
Value w4047(const Call& c) { (void)c;   const Value ro_34565 = c.fn->held_()[0];  Value p2_34589 = c[0]; 
return add(f4043(p2_34589), Value(0.4));
}
// function 110079
Value w4195(const Call& c) { (void)c;   const Value f3_35678 = c.fn->held_()[0];  Value v_35696 = c[0]; Value i_35697 = c[1]; 
return Value(std::sqrt((num(v_35696) * num(element(f3_35678, i_35697)))));
}
// round9 110258
Value f4211(Value sc_35818, Value x_35819, Value z_35820, Value s2_35821, double own9_35822) { Globals& G = *now_; 
Value M7_35823 = ({ const Value t68147 = sc_35818; Value t68146 = get(t68147, NM(460), SITE(41875)); if (t68146.none()) { t68146 = construct(global(NM(428), SITE(41877)), nullptr, uint32_t(0)); set(t68147, NM(460), t68146, SITE(41876)); } t68146; });
if (less(get(M7_35823, NM(204), SITE(41878)), Value(900.0), 1)) {
(void)({ const Value t68148 = M7_35823; invoke(t68148, NM(205), SITE(41879), nullptr, uint32_t(0)); });
}
double m3_35824 = own9_35822; double n3_35825 = 0.0; double h4_35826 = 0.0; double r_35827 = 0.0;
double a2_35828 = std::ceil(({ double t68149 = (num(s2_35821) - G.SEEN2_3734); (t68149 / G.KNOT_3489); })); double b_35829 = std::floor(({ Value t68150 = add(s2_35821, Value(G.SEEN2_3734)); (num(t68150) / G.KNOT_3489); }));
{ double i_35830 = a2_35828;
for (; (i_35830 <= b_35829); (i_35830 = (i_35830 + 1.0))) {
{
Value q2_35831 = ({ const Value t68152 = get(sc_35818, NM(160), SITE(41880)); ({ const Value t68153[] = {Value(i_35830)}; invoke(t68152, NM(1767), SITE(41881), t68153, uint32_t(1)); }); }); double d_35832 = ({ double t68154 = (num(element(q2_35831, 0.0)) - num(x_35819)); Jhypot(t68154, (num(element(q2_35831, 1.0)) - num(z_35820))); });
Value y_35833 = ({ const Value t68155 = M7_35823; ({ const Value t68156[] = {Value(i_35830)}; invoke(t68155, NM(203), SITE(41882), t68156, uint32_t(1)); }); });
if (({ Value t68157 = y_35833; equal(t68157, ({ 0.0; undefined; })); })) {
(void)({ const Value t68158 = M7_35823; ({ const Value t68159[] = {Value(i_35830), (y_35833 = listed({({ const Value t68160 = get(sc_35818, NM(4), SITE(41883)); ({ const Value t68161[] = {Value(({ double t68162 = i_35830; (t68162 * G.KNOT_3489); }))}; invoke(t68160, NM(42), SITE(41884), t68161, uint32_t(1)); }); }), ({ const Value t68163[] = {get(sc_35818, NM(4), SITE(41885)), Value(({ double t68164 = i_35830; (t68164 * G.KNOT_3489); }))}; call(G.rimAt_3743, undefined, t68163, uint32_t(2)); })}))}; invoke(t68158, NM(206), SITE(41886), t68159, uint32_t(2)); }); });
}
(void)(m3_35824 = Jmin(m3_35824, d_35832));
double g_35834 = (10000000000.0 / ((((d_35832 * d_35832) * d_35832) * d_35832) + 6000000000000.0));
(void)(n3_35825 = (n3_35825 + g_35834));
(void)(h4_35826 = ({ double t68165 = h4_35826; (t68165 + (g_35834 * num(element(y_35833, 0.0)))); }));
(void)(r_35827 = ({ double t68166 = r_35827; (t68166 + (g_35834 * num(element(y_35833, 1.0)))); }));
}
} }
(void)({ Value t68169 = G.Q_3744; ({ const Value t68168 = ({ const Value t68167[] = {Value((m3_35824 / own9_35822)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t68167, uint32_t(3)); }); set(t68169, NM(165), t68168, SITE(41887)); t68168; }); });
(void)({ Value t68172 = G.Q_3744; ({ const double t68171 = ({ double t68170 = h4_35826; (t68170 / n3_35825); }); set(t68172, NM(209), Value(t68171), SITE(41888)); t68171; }); });
(void)({ Value t68174 = G.Q_3744; ({ const double t68173 = m3_35824; set(t68174, NM(270), Value(t68173), SITE(41889)); t68173; }); });
(void)({ Value t68177 = G.Q_3744; ({ const double t68176 = ({ double t68175 = r_35827; (t68175 / n3_35825); }); set(t68177, NM(134), Value(t68176), SITE(41890)); t68176; }); });
return G.Q_3744;
}
// temples 110315
Value f4219(Value sc_35898, Value L3_35899, double S03_35900, Value len2_35901, Value line9_35902, Value at15_35903) { Globals& G = *now_; 
Value w_35904 = get(sc_35898, NM(4), SITE(41935)); Value sd_35905 = get(w_35904, NM(144), SITE(41936)); Value snow2_35906 = get(sc_35898, NM(363), SITE(41937));
for (Walk t68258(listed({Value((-1.0)), Value(1.0)})); t68258.next();) { Value side7_35907 = t68258.now();
{ double i_35908 = std::floor(({ double t68260 = (S03_35900 - G.CELL14_3736); (t68260 / G.CELL14_3736); }));
for (; ({ double t68262 = ({ double t68261 = i_35908; (t68261 * G.CELL14_3736); }); less(Value(t68262), add(Value(S03_35900), len2_35901), 0); }); (i_35908 = (i_35908 + 1.0))) {
{
double n3_35909 = ({ double t68263 = i_35908; (t68263 + (less(side7_35907, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_35911 = ({ double t68265 = ({ double t68264 = (i_35908 + 0.1); (t68264 + (0.8 * num(f4220(1.0, undefined, sd_35905, n3_35909)))); }); (t68265 * G.CELL14_3736); });
if (((((X_35911 < S03_35900) || less(Value(X_35911), add(Value(S03_35900), len2_35901), 3)) || less(f4220(0.0, undefined, sd_35905, n3_35909), Value(0.66), 1)) || less(({ const Value t68266[] = {w_35904, Value(X_35911)}; call(G.rimAt_3743, undefined, t68266, uint32_t(2)); }), Value(0.9), 0))) {
continue;
}
Value p_35912 = ({ const Value t68267[] = {Value(X_35911)}; call(line9_35902, undefined, t68267, uint32_t(1)); }); double o_35913 = (640.0 + (230.0 * num(f4220(2.0, undefined, sd_35905, n3_35909)))); double v_35914 = std::fabs(num(({ const Value t68268[] = {p_35912, Value((num(side7_35907) * o_35913))}; call(G.bow2_3494, undefined, t68268, uint32_t(2)); }))); double k_35915 = ((0.17 * v_35914) / 760.0); Value q__35916 = ({ Value t68273 = ({ Value t68270 = ({ Value t68269 = get(p_35912, NM(7), SITE(41938)); add(t68269, Value(((num(get(p_35912, NM(167), SITE(41939))) * num(side7_35907)) * v_35914))); }); add(t68270, get(sc_35898, NM(1769), SITE(41940))); }); f4211(sc_35898, t68273, ({ Value t68272 = ({ Value t68271 = get(p_35912, NM(146), SITE(41941)); add(t68271, Value(((num(get(p_35912, NM(153), SITE(41942))) * num(side7_35907)) * v_35914))); }); add(t68272, get(sc_35898, NM(1770), SITE(41943))); }), Value(X_35911), v_35914); }); Value H6_35917 = get(q__35916, NM(209), SITE(41944));
if (less(get(q__35916, NM(165), SITE(41945)), Value(0.9), 0)) {
continue;
}
bool pale2_35918 = less(f4220(3.0, undefined, sd_35905, n3_35909), Value(0.5), 0); double first3_35919 = (pale2_35918 ? 0.0 : 3.0); double top3_35920 = (pale2_35918 ? (2200.0 - (60.0 * num(f4220(4.0, undefined, sd_35905, n3_35909)))) : (1960.0 - (70.0 * num(f4220(4.0, undefined, sd_35905, n3_35909))))); double wide4_35921 = ((pale2_35918 ? 26.0 : 60.0) + (50.0 * num(f4220(5.0, undefined, sd_35905, n3_35909)))); double long4_35922 = (1.0 + (0.9 * num(f4220(6.0, undefined, sd_35905, n3_35909)))); double size2_35923 = (v_35914 / 760.0); double turn6_35924 = (num(f4220(7.0, undefined, sd_35905, n3_35909)) * 3.14); Value rings4_35925 = Value(array());
{ Box* j_35928 = box(Value(first3_35919));
for (bool t68274 = false;; t68274 = true) { if (t68274) { j_35928 = box(j_35928->v); (j_35928->v = Value((num(j_35928->v) + 1.0)));
 } if (!({ Value t68275 = j_35928->v; less(t68275, lengthOf(G.BEDS_3739, SITE(41946)), 0); })) break;
{
double h4_35929 = (equal(j_35928->v, Value(first3_35919)) ? top3_35920 : ({ double t68277 = (top3_35920 - (8.0 * (num(j_35928->v) - first3_35919))); Jmin(t68277, num(element(({ Value t68276 = G.BEDS_3739; element(t68276, j_35928->v); }), 0.0))); })); double out10_35930 = (wide4_35921 + (({ Value t68279 = element(({ Value t68278 = G.BEDS_3739; element(t68278, j_35928->v); }), 1.0); (num(t68279) - num(element(element(G.BEDS_3739, first3_35919), 1.0))); }) * 0.62));
(void)({ const Value t68280 = rings4_35925; ({ const Value t68281[] = {({ const Value t68282 = global(NM(181), SITE(41947)); ({ const Value t68283[] = {made(SHAPE(12), {Value(G.SIDES2_3737)}), Value(function(w4221, "", 2, {Value(out10_35930), Value(size2_35923), Value(long4_35922), H6_35917, Value(h4_35929), Value(k_35915), Value(turn6_35924), at15_35903, p_35912, side7_35907, Value(o_35913), sc_35898, Value(n3_35909), Value(reinterpret_cast<uint64_t>(j_35928), 0), sd_35905}, 2))}; invoke(t68282, NM(139), SITE(41948), t68283, uint32_t(2)); }); })}; invoke(t68280, NM(2), SITE(41949), t68281, uint32_t(1)); }); });
}
} }
{ double j_35941 = 0.0;
for (; ({ double t68285 = (j_35941 + 1.0); less(Value(t68285), lengthOf(rings4_35925, SITE(41950)), 0); }); (j_35941 = (j_35941 + 1.0))) {
{ double c2_35942 = 0.0;
for (; ({ double t68287 = c2_35942; (t68287 < G.SIDES2_3737); }); (c2_35942 = (c2_35942 + 1.0))) {
{
double e_35943 = ({ double t68288 = (c2_35942 + 1.0); Jmod(t68288, G.SIDES2_3737); }); double flat11_35944 = double(i32((j_35941 + first3_35919)) & i32(1.0)); Value q2_35945 = listed({listed({Value(j_35941), Value(c2_35942), Value(0.0)}), listed({Value(j_35941), Value(e_35943), Value(1.0)}), listed({Value((j_35941 + 1.0)), Value(e_35943), Value(1.0)}), listed({Value(j_35941), Value(c2_35942), Value(0.0)}), listed({Value((j_35941 + 1.0)), Value(e_35943), Value(1.0)}), listed({Value((j_35941 + 1.0)), Value(c2_35942), Value(0.0)})});
for (Walk t68289(q2_35945); t68289.next();) { const Value t68290 = listOf(t68289.now()); Value y_35946 = element(t68290, 0.0); Value x_35947 = element(t68290, 1.0); Value last4_35948 = element(t68290, 2.0);
{
Value g_35949 = element(element(rings4_35925, y_35946), x_35947); double s2_35950 = (0.76 + ({ double t68291 = (0.3 * num(get(g_35949, NM(160), SITE(41951)))); (t68291 / (std::fabs(num(get(g_35949, NM(160), SITE(41952)))) + 40.0)); }));
(void)({ const Value t68292 = L3_35899; ({ const Value t68293[] = {get(g_35949, NM(259), SITE(41953)), ({ const Value t68294[] = {sc_35898, Value((s2_35950 * num(get(g_35949, NM(135), SITE(41954))))), Value((truthy(flat11_35944) ? 0.8 : 0.15))}; call(G.grey_3745, undefined, t68294, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t68295 = last4_35948; !truthy(t68295) ? t68295 : Value((e_35943 == 0.0)); })) ? add(get(g_35949, NM(4), SITE(41955)), Value(565.0)) : get(g_35949, NM(4), SITE(41956))), get(g_35949, NM(194), SITE(41957)), G.WHITE27_3746, Value((less(snow2_35906, Value(0.02), 1) ? (1.0 - (num(snow2_35906) * (truthy(flat11_35944) ? 0.62 : 0.2))) : 1.0))}; invoke(t68292, NM(482), SITE(41958), t68293, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// hold2 113115
Value f4375(Value f3_36925, Value lumps_36926, double near13_36927, double near24_36928) { Globals& G = *now_; 

Value all6_36932 = ({ Arr* t70129 = array(2); spread(t70129, ({ const Value t70130 = get(f3_36925, NM(210), SITE(43490)); ({ const Value t70131[] = {Value(function(w4380, "", 1, {}, 2))}; invoke(t70130, NM(16), SITE(43491), t70131, uint32_t(1)); }); })); spread(t70129, ({ const Value t70132 = lumps_36926; ({ const Value t70133[] = {Value(function(w4381, "", 1, {}, 2))}; invoke(t70132, NM(16), SITE(43492), t70133, uint32_t(1)); }); })); Value{t70129}; });



Value free4_36940 = ({ const Value t70134 = all6_36932; ({ const Value t70135[] = {Value(function(w4389, "", 1, {}, 2))}; invoke(t70134, NM(53), SITE(43493), t70135, uint32_t(1)); }); }); Value T5_36941 = construct(global(NM(428), SITE(43494)), nullptr, uint32_t(0));
for (Walk t70136(free4_36940); t70136.next();) { Value p_36968 = t70136.now();
(void)({ const Value t70137 = T5_36941; ({ const Value t70138[] = {p_36968, Value(array())}; invoke(t70137, NM(206), SITE(43495), t70138, uint32_t(2)); }); });
}
for (Walk t70139(free4_36940); t70139.next();) { Value p_36969 = t70139.now();
for (Walk t70140(all6_36932); t70140.next();) { Value q2_36970 = t70140.now();
if ((!equal(p_36969, q2_36970) && !truthy(({ const Value t70147 = ({ const Value t70141 = T5_36941; ({ const Value t70142[] = {q2_36970}; invoke(t70141, NM(58), SITE(43496), t70142, uint32_t(1)); }); }); !truthy(t70147) ? t70147 : ({ const Value t70145 = ({ const Value t70143 = T5_36941; ({ const Value t70144[] = {q2_36970}; invoke(t70143, NM(203), SITE(43497), t70144, uint32_t(1)); }); }); ({ const Value t70146[] = {Value(function(w4390, "", 1, {p_36969}, 2))}; invoke(t70145, NM(56), SITE(43498), t70146, uint32_t(1)); }); }); })))) {
{
double g_36972 = f4385(p_36969, q2_36970, near24_36928, near13_36927);
if ((g_36972 < 1000000000.0)) {
{
(void)({ const Value t70150 = ({ const Value t70148 = T5_36941; ({ const Value t70149[] = {p_36969}; invoke(t70148, NM(203), SITE(43499), t70149, uint32_t(1)); }); }); ({ const Value t70151[] = {listed({q2_36970, Value(g_36972)})}; invoke(t70150, NM(2), SITE(43500), t70151, uint32_t(1)); }); });
(void)({ Value t70153; t70153 = ({ const Value t70156 = ({ const Value t70154 = T5_36941; ({ const Value t70155[] = {q2_36970}; invoke(t70154, NM(203), SITE(43501), t70155, uint32_t(1)); }); }); if (t70156.none()) goto L70152; ({ const Value t70157[] = {listed({p_36969, Value(g_36972)})}; invoke(t70156, NM(2), SITE(43502), t70157, uint32_t(1)); }); }); L70152: t70153; });
}
}
}
}
}
}
for (Walk t70158(({ const Value t70159 = T5_36941; invoke(t70159, NM(1336), SITE(43503), nullptr, uint32_t(0)); })); t70158.next();) { Value l_36973 = t70158.now();
{
double g_36974 = num(add(({ const Value t70160 = global(NM(14), SITE(43504)); ({ Arr* t70161 = array(1); spread(t70161, ({ const Value t70162 = l_36973; ({ const Value t70163[] = {Value(function(w4391, "", 1, {}, 2))}; invoke(t70162, NM(16), SITE(43505), t70163, uint32_t(1)); }); })); const Value t70161r = invoke(t70160, NM(257), SITE(43506), t70161->a, uint32_t(t70161->n)); keep(t70161); t70161r; }); }), Value(0.8)));
for (Walk t70164(l_36973); t70164.next();) { Value e_36976 = t70164.now();
(void)({ const bool t70165 = less(element(e_36976, 1.0), Value(g_36974), 2); put(e_36976, Value(2.0), Value(t70165)); t70165; });
}
}
}

{ (void)f4392(free4_36940, T5_36941);
for (; ; ) {
{
Value best2_36981 = null;
for (Walk t70167(free4_36940); t70167.next();) { Value p2_36990 = t70167.now();
if (!truthy(get(p2_36990, NM(1254), SITE(43507)))) {
{
for (Walk t70168(({ const Value t70170 = T5_36941; ({ const Value t70171[] = {p2_36990}; invoke(t70170, NM(203), SITE(43508), t70171, uint32_t(1)); }); })); t70168.next();) { const Value t70169 = listOf(t70168.now()); Value q3_36991 = element(t70169, 0.0); Value g_36992 = element(t70169, 1.0);
if (truthy(get(q3_36991, NM(1254), SITE(43509)))) {
{
double k_36993 = ({ Value t70173 = add(g_36992, Value((f4388(p2_36990, q3_36991) * 0.002))); (num(t70173) - Jmin(0.05, (({ Value t70172 = element(get(q3_36991, NM(7), SITE(43510)), 2.0); (num(t70172) - num(element(get(q3_36991, NM(7), SITE(43511)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_36981) || less(Value(k_36993), element(best2_36981, 0.0), 0))) {
(void)(best2_36981 = listed({Value(k_36993), p2_36990, q3_36991}));
}
}
}
}
}
}
}
if (!truthy(best2_36981)) {
break;
}
const Value t70174 = listOf(best2_36981); Value p_36982 = element(t70174, 1.0); Value q2_36983 = element(t70174, 2.0); Value D10_36984 = (truthy(get(p_36982, NM(78), SITE(43514))) ? get(get(p_36982, NM(78), SITE(43512)), NM(1009), SITE(43513)) : Value(0.0)); double y_36985 = (num(({ Value t70175 = element(get(p_36982, NM(7), SITE(43515)), 1.0); add(t70175, element(get(p_36982, NM(7), SITE(43516)), 3.0)); })) / 2.0); Value s2_36986 = get(q2_36983, NM(78), SITE(43517));
Value to2_36987 = undefined;
if (!truthy(s2_36986)) {
(void)(to2_36987 = Value(({ Value t70176 = get(get(q2_36983, NM(270), SITE(43518)), NM(135), SITE(43519)); (num(t70176) - (num(D10_36984) / 2.0)); })));
} else {
if (((equal(get(s2_36986, NM(57), SITE(43520)), TX(1954)) || equal(get(s2_36986, NM(57), SITE(43521)), TX(2509))) || ({ Value t70177 = element(get(p_36982, NM(7), SITE(43522)), 1.0); less(t70177, Value((num(element(get(q2_36983, NM(7), SITE(43523)), 3.0)) - near13_36927)), 1); }))) {
(void)(to2_36987 = ({ Value t70178 = get(s2_36986, NM(135), SITE(43524)); add(t70178, Value(((num(get(s2_36986, NM(1009), SITE(43525))) - num(D10_36984)) / 2.0))); }));
} else {
{
Value face5_36994 = ({ const Value t70179[] = {s2_36986, ({ const Value t70180[] = {Value(y_36985), element(get(q2_36983, NM(7), SITE(43526)), 1.0), element(get(q2_36983, NM(7), SITE(43527)), 3.0)}; call(G.clamp4_256, undefined, t70180, uint32_t(3)); })}; call(G.lean2_3821, undefined, t70179, uint32_t(2)); });
(void)(to2_36987 = (truthy(({ const Value t70184 = D10_36984; !truthy(t70184) ? t70184 : Value(({ Value t70183 = ({ const Value t70181[] = {element(get(p_36982, NM(7), SITE(43528)), 0.0), element(get(p_36982, NM(7), SITE(43529)), 2.0), get(s2_36986, NM(260), SITE(43530)), get(s2_36986, NM(261), SITE(43531))}; call(G.cross3_3815, undefined, t70181, uint32_t(4)); }); less(t70183, Value((0.5 * ({ Value t70182 = element(get(p_36982, NM(7), SITE(43532)), 2.0); (num(t70182) - num(element(get(p_36982, NM(7), SITE(43533)), 0.0))); }))), 0); })); })) ? add(face5_36994, Value(0.07)) : Value((num(face5_36994) - (truthy(D10_36984) ? (num(D10_36984) - 0.02) : 0.1)))));
}
}
}
double by3_36988 = ({ Value t70185 = to2_36987; (num(t70185) - num(f4383(p_36982))); }); Value group8_36989 = ({ const Value t70186[] = {listed({p_36982})}; construct(global(NM(488), SITE(43534)), t70186, uint32_t(1)); });
for (Walk t70187(group8_36989); t70187.next();) { Value e_36995 = t70187.now();
for (Walk t70188(({ const Value t70190 = T5_36941; ({ const Value t70191[] = {e_36995}; invoke(t70190, NM(203), SITE(43535), t70191, uint32_t(1)); }); })); t70188.next();) { const Value t70189 = listOf(t70188.now()); Value o_36996 = element(t70189, 0.0);
if ((!truthy(get(o_36996, NM(1254), SITE(43536))) && (f4388(e_36995, o_36996) < 0.7))) {
(void)({ const Value t70192 = group8_36989; ({ const Value t70193[] = {o_36996}; invoke(t70192, NM(246), SITE(43537), t70193, uint32_t(1)); }); });
}
}
}
for (Walk t70194(group8_36989); t70194.next();) { Value e_36997 = t70194.now();
{
(void)({ const bool t70195 = true; set(e_36997, NM(1254), Value(t70195), SITE(43538)); t70195; });
if (truthy(get(e_36997, NM(78), SITE(43539)))) {
{
(void)({ const Value t70196 = get(e_36997, NM(78), SITE(43540)); const Value t70198 = get(t70196, NM(135), SITE(43541)); const Value t70199 = add(t70198, Value(by3_36988)); set(t70196, NM(135), t70199, SITE(43542)); t70199; });
}
} else {
{
(void)({ const Value t70200 = get(e_36997, NM(270), SITE(43543)); const Value t70202 = get(t70200, NM(135), SITE(43544)); const Value t70203 = add(t70202, Value(by3_36988)); set(t70200, NM(135), t70203, SITE(43545)); t70203; });
for (Walk t70204(get(get(e_36997, NM(270), SITE(43546)), NM(210), SITE(43547))); t70204.next();) { Value l_36998 = t70204.now();
(void)({ const Value t70205 = l_36998; const Value t70206 = Value(4.0); const Value t70207 = element(t70205, t70206); const Value t70208 = add(t70207, Value(by3_36988)); put(t70205, t70206, t70208); t70208; });
}
}
}
}
}
(void)f4392(free4_36940, T5_36941);
}
} }
for (Walk t70209(free4_36940); t70209.next();) { Value p_36999 = t70209.now();
if (truthy(({ const Value t70211 = ({ const bool t70210 = !truthy(get(p_36999, NM(1254), SITE(43548))); !t70210 ? Value(t70210) : get(p_36999, NM(78), SITE(43549)); }); !truthy(t70211) ? t70211 : Value(less(get(get(p_36999, NM(78), SITE(43550)), NM(262), SITE(43551)), Value(4.0), 1)); }))) {
(void)({ const bool t70212 = true; set(get(p_36999, NM(78), SITE(43552)), NM(1792), Value(t70212), SITE(43553)); t70212; });
}
}
for (Walk t70213(all6_36932); t70213.next();) { Value p_37000 = t70213.now();
if (truthy(get(p_37000, NM(270), SITE(43554)))) {
{
for (Walk t70214(all6_36932); t70214.next();) { Value q2_37001 = t70214.now();
if (truthy(({ const Value t70217 = ({ const Value t70216 = get(q2_37001, NM(78), SITE(43555)); !truthy(t70216) ? t70216 : Value(less(({ const Value t70215[] = {get(p_37000, NM(7), SITE(43556)), get(q2_37001, NM(7), SITE(43557))}; call(G.apartX_3842, undefined, t70215, uint32_t(2)); }), Value(near13_36927), 0)); }); !truthy(t70217) ? t70217 : Value((f4388(p_37000, q2_37001) < 1.0)); }))) {
for (Walk t70218(get(get(p_37000, NM(270), SITE(43558)), NM(210), SITE(43559))); t70218.next();) { Value l_37002 = t70218.now();
for (Walk t70219(listed({get(get(q2_37001, NM(78), SITE(43560)), NM(259), SITE(43561)), ({ Value t70221; t70221 = ({ const Value t70222 = get(get(q2_37001, NM(78), SITE(43562)), NM(284), SITE(43563)); if (t70222.none()) goto L70220; get(t70222, NM(259), SITE(43564)); }); L70220: t70221; })})); t70219.next();) { Value e_37003 = t70219.now();
{
if (!truthy(e_37003)) {
continue;
}
Value g_37004 = ({ const bool t70225 = equal(element(l_37002, 5.0), null); !t70225 ? Value(t70225) : ({ const Value t70223[] = {e_37003, Value((num(({ Value t70224 = element(l_37002, 1.0); add(t70224, element(l_37002, 3.0)); })) / 2.0))}; call(G.span5_3808, undefined, t70223, uint32_t(2)); }); });
if (truthy(g_37004)) {
{
if ((({ Value t70226 = element(l_37002, 0.0); less(t70226, element(g_37004, 1.0), 3); }) && (({ Value t70227 = element(l_37002, 0.0); (num(t70227) - num(element(g_37004, 1.0))); }) < near13_36927))) {
(void)({ const double t70228 = (num(element(g_37004, 1.0)) - 0.03); put(l_37002, Value(0.0), Value(t70228)); t70228; });
} else {
if ((({ Value t70229 = element(l_37002, 2.0); less(t70229, element(g_37004, 0.0), 2); }) && (({ Value t70230 = element(g_37004, 0.0); (num(t70230) - num(element(l_37002, 2.0))); }) < near13_36927))) {
(void)({ const Value t70231 = add(element(g_37004, 0.0), Value(0.03)); put(l_37002, Value(2.0), t70231); t70231; });
}
}
}
}
Value h4_37005 = ({ const Value t70232[] = {e_37003, ({ const Value t70233[] = {Value((num(({ Value t70234 = element(l_37002, 0.0); add(t70234, element(l_37002, 2.0)); })) / 2.0)), add(element(get(q2_37001, NM(7), SITE(43565)), 0.0), Value(0.02)), Value((num(element(get(q2_37001, NM(7), SITE(43566)), 2.0)) - 0.02))}; call(G.clamp4_256, undefined, t70233, uint32_t(3)); })}; call(G.span22_3809, undefined, t70232, uint32_t(2)); });
if (truthy(h4_37005)) {
{
if ((({ Value t70235 = element(l_37002, 1.0); less(t70235, element(h4_37005, 1.0), 3); }) && (({ Value t70236 = element(l_37002, 1.0); (num(t70236) - num(element(h4_37005, 1.0))); }) < near13_36927))) {
(void)({ const double t70237 = (num(element(h4_37005, 1.0)) - 0.05); put(l_37002, Value(1.0), Value(t70237)); t70237; });
} else {
if ((({ Value t70238 = element(l_37002, 3.0); less(t70238, element(h4_37005, 0.0), 2); }) && (({ Value t70239 = element(h4_37005, 0.0); (num(t70239) - num(element(l_37002, 3.0))); }) < near13_36927))) {
(void)({ const Value t70240 = add(element(h4_37005, 0.0), Value(0.05)); put(l_37002, Value(3.0), t70240); t70240; });
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t70245 = ({ const Value t70241 = global(NM(14), SITE(43567)); ({ Arr* t70242 = array(2); t70242->push(Value(0.0)); spread(t70242, ({ const Value t70243 = get(f3_36925, NM(210), SITE(43568)); ({ const Value t70244[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t70243, NM(16), SITE(43569), t70244, uint32_t(1)); }); })); const Value t70242r = invoke(t70241, NM(257), SITE(43570), t70242->a, uint32_t(t70242->n)); keep(t70242); t70242r; }); }); set(f3_36925, NM(1781), t70245, SITE(43571)); t70245; });
(void)({ const Value t70250 = ({ const Value t70246 = global(NM(14), SITE(43572)); ({ Arr* t70247 = array(2); t70247->push(Value(0.0)); spread(t70247, ({ const Value t70248 = get(f3_36925, NM(210), SITE(43573)); ({ const Value t70249[] = {Value(function(w4395, "", 1, {}, 2))}; invoke(t70248, NM(16), SITE(43574), t70249, uint32_t(1)); }); })); const Value t70247r = invoke(t70246, NM(256), SITE(43575), t70247->a, uint32_t(t70247->n)); keep(t70247); t70247r; }); }); set(f3_36925, NM(1782), t70250, SITE(43576)); t70250; });
return undefined;
}
// drawn2 113122
double f4385(Value p_36953, Value q2_36954, double near24_36928, double near13_36927) { Globals& G = *now_; 
double n3_36955 = (truthy(({ const Value t70269 = get(p_36953, NM(270), SITE(43622)); !truthy(t70269) ? t70269 : get(q2_36954, NM(270), SITE(43623)); })) ? near24_36928 : near13_36927);
if (less(({ const Value t70270[] = {get(p_36953, NM(7), SITE(43624)), get(q2_36954, NM(7), SITE(43625))}; call(G.apartX_3842, undefined, t70270, uint32_t(2)); }), Value(n3_36955), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t70271 = get(p_36953, NM(78), SITE(43626)); !truthy(t70271) ? t70271 : Value(!truthy(get(q2_36954, NM(78), SITE(43627)))); }))) {
(void)({ const Value t70272 = listed({q2_36954, p_36953}); const Value t70273 = listOf(t70272); p_36953 = element(t70273, 0.0); q2_36954 = element(t70273, 1.0); t70272; });
}
double g_36956 = 1000000000.0;
for (Walk t70274(f4382(p_36953)); t70274.next();) { Value l_36957 = t70274.now();
if (truthy(get(q2_36954, NM(270), SITE(43628)))) {
{
for (Walk t70275(get(get(q2_36954, NM(270), SITE(43629)), NM(210), SITE(43630))); t70275.next();) { Value e_36958 = t70275.now();
(void)(g_36956 = ({ double t70277 = g_36956; Jmin(t70277, num(({ const Value t70276[] = {l_36957, e_36958}; call(G.apartX_3842, undefined, t70276, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t70278(listed({get(get(q2_36954, NM(78), SITE(43631)), NM(259), SITE(43632)), ({ Value t70280; t70280 = ({ const Value t70281 = get(get(q2_36954, NM(78), SITE(43633)), NM(284), SITE(43634)); if (t70281.none()) goto L70279; get(t70281, NM(259), SITE(43635)); }); L70279: t70280; }), ({ Value t70283; t70283 = ({ const Value t70284 = get(get(q2_36954, NM(78), SITE(43636)), NM(1208), SITE(43637)); if (t70284.none()) goto L70282; get(t70284, NM(259), SITE(43638)); }); L70282: t70283; })})); t70278.next();) { Value e_36959 = t70278.now();
if (truthy(e_36959)) {
(void)(g_36956 = ({ double t70286 = g_36956; Jmin(t70286, num(({ const Value t70285[] = {e_36959, l_36957}; call(G.beside3_3841, undefined, t70285, uint32_t(2)); }))); }));
}
}
}
}
return ((g_36956 > n3_36955) ? 9000000000.0 : g_36956);
}
// e 113655
Value f4461(Value x_37453, Value g_37438, Value P16_37414, Value mid5_37435) { 
return listed({({ Value t70913 = element(g_37438, 0.0); add(t70913, Value(({ Value t70912 = element(get(P16_37414, NM(123), SITE(44215)), 0.0); (num(t70912) * (num(x_37453) - num(mid5_37435))); }))); }), ({ Value t70915 = element(g_37438, 2.0); add(t70915, Value(({ Value t70914 = element(get(P16_37414, NM(123), SITE(44216)), 1.0); (num(t70914) * (num(x_37453) - num(mid5_37435))); }))); })});
}
// function 114820
Value w4525(const Call& c) { (void)c;   const Value f3_37812 = c.fn->held_()[0];  Value i_37817 = c[0]; 
return Value(((num(element(get(f3_37812, NM(167), SITE(44832)), i_37817)) * 0.42) + 46.0));
}
// function 115654
Value w4640(const Call& c) { (void)c;   const double M7_38595 = num(c.fn->held_()[0]); const Value seed2_38594 = c.fn->held_()[1]; const double X_38589 = num(c.fn->held_()[2]); const double wide4_38592 = num(c.fn->held_()[3]); const double z_38590 = num(c.fn->held_()[4]); const double deep4_38596 = num(c.fn->held_()[5]); const Value side7_38591 = c.fn->held_()[6]; const Value c0_38598 = c.fn->held_()[7]; const double H6_38593 = num(c.fn->held_()[8]); const Value sc_38572 = c.fn->held_()[9]; const Value out10_38576 = c.fn->held_()[10];  const Value t73115 = listOf(c[0]); Value u_38601 = element(t73115, 0.0); Value k_38602 = element(t73115, 1.0); Value e_38603 = c[1]; 
return ({ const Value t73116 = global(NM(181), SITE(45587)); ({ const Value t73117[] = {made(SHAPE(12), {Value(M7_38595)}), Value(function(w4641, "", 2, {Value(M7_38595), k_38602, seed2_38594, Value(X_38589), Value(wide4_38592), Value(z_38590), Value(deep4_38596), side7_38591, c0_38598, u_38601, Value(H6_38593), e_38603, sc_38572, out10_38576}, 2))}; invoke(t73116, NM(139), SITE(45588), t73117, uint32_t(2)); }); });
}
// mean 118659
Value f4685(Value l_38840, Value p_38841, Value least_38842, Value D10_38797) { 
double a2_38843 = 0.0; double b_38844 = 0.0; double g_38845 = 0.0; double w_38846 = 0.0;
for (Walk t73462(l_38840); t73462.next();) { Value i_38847 = t73462.now();
{
double k_38848 = f4683(i_38847, p_38841, least_38842, D10_38797);
(void)(w_38846 = (w_38846 + k_38848));
(void)(a2_38843 = ({ double t73463 = a2_38843; (t73463 + (num(element(D10_38797, i_38847)) * k_38848)); }));
(void)(b_38844 = ({ double t73464 = b_38844; (t73464 + (num(element(D10_38797, add(i_38847, Value(1.0)))) * k_38848)); }));
(void)(g_38845 = ({ double t73465 = g_38845; (t73465 + (num(element(D10_38797, add(i_38847, Value(2.0)))) * k_38848)); }));
}
}
return (({ double t73469 = w_38846; (t73469 > (num(lengthOf(l_38840, SITE(45763))) * 0.4)); }) ? listed({Value(({ double t73466 = a2_38843; (t73466 / w_38846); })), Value(({ double t73467 = b_38844; (t73467 / w_38846); })), Value(({ double t73468 = g_38845; (t73468 / w_38846); }))}) : null);
}
// tile 118989
Value f4744(double q2_39172, double r_39173, Value f3_39174, Value lit7_39175, Value n3_39176, double tw_39120, double sideY_39119, double th2_39121, Value c2_39123, Value E2_39104, Value body3_39105, Value cut3_39126, double kE_39122, Box* more8_39108, Value ink2_39109, Value note2_39128, Value wheels2_39130, Value wheelsF_39131, Value pipes_39132) { Globals& G = *now_; 
double x_39177 = (q2_39172 * tw_39120); double y_39178 = (sideY_39119 + (r_39173 * th2_39121));
(void)({ const Value t74543 = c2_39123; invoke(t74543, NM(35), SITE(46410), nullptr, uint32_t(0)); });
(void)({ const Value t74544 = c2_39123; ({ const Value t74545[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74544, NM(572), SITE(46411), t74545, uint32_t(6)); }); });
(void)({ const Value t74546 = c2_39123; invoke(t74546, NM(186), SITE(46412), nullptr, uint32_t(0)); });
(void)({ const Value t74547 = c2_39123; ({ const Value t74548[] = {Value(x_39177), Value(y_39178), Value(tw_39120), Value(th2_39121)}; invoke(t74547, NM(250), SITE(46413), t74548, uint32_t(4)); }); });
(void)({ const Value t74549 = c2_39123; invoke(t74549, NM(322), SITE(46414), nullptr, uint32_t(0)); });
if (!truthy(get(E2_39104, NM(577), SITE(46415)))) {
{
(void)({ const Value t74553 = ({ const Value t74550[] = {({ const Value t74551 = body3_39105; ({ const Value t74552[] = {Value(function(w4745, "", 1, {}, 2))}; invoke(t74551, NM(16), SITE(46416), t74552, uint32_t(1)); }); })}; call(G.css5_4035, undefined, t74550, uint32_t(1)); }); set(c2_39123, NM(27), t74553, SITE(46417)); t74553; });
if (!truthy(cut3_39126)) {
(void)({ const Value t74554 = c2_39123; ({ const Value t74555[] = {Value(x_39177), Value(y_39178), Value(tw_39120), Value(th2_39121)}; invoke(t74554, NM(46), SITE(46418), t74555, uint32_t(4)); }); });
} else {
{
(void)({ const Value t74556 = c2_39123; invoke(t74556, NM(186), SITE(46419), nullptr, uint32_t(0)); });
Value s2_39183 = get(E2_39104, NM(1856), SITE(46420)); Value l_39184 = ({ Arr* t74557 = array(2); t74557->push(listed({add(element(element(s2_39183, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_39183, 0.0), 1.0)) - 3.0))})); spread(t74557, ({ const Value t74558 = s2_39183; ({ const Value t74559[] = {Value(function(w4748, "", 2, {s2_39183}, 2))}; invoke(t74558, NM(16), SITE(46421), t74559, uint32_t(1)); }); })); Value{t74557}; });
(void)({ const Value t74560 = l_39184; ({ const Value t74561[] = {Value(function(w4749, "", 2, {c2_39123, Value(x_39177), Value(tw_39120), Value(kE_39122), Value(y_39178), Value(th2_39121)}, 2))}; invoke(t74560, NM(21), SITE(46422), t74561, uint32_t(1)); }); });
for (Walk t74562(({ const Value t74565 = ({ const Value t74564 = l_39184; invoke(t74564, NM(237), SITE(46423), nullptr, uint32_t(0)); }); invoke(t74565, NM(228), SITE(46424), nullptr, uint32_t(0)); })); t74562.next();) { const Value t74563 = listOf(t74562.now()); Value a2_39193 = element(t74563, 0.0); Value b_39194 = element(t74563, 1.0);
(void)({ const Value t74566 = c2_39123; ({ const Value t74567[] = {Value(f4746(Value((-num(a2_39193))), x_39177, tw_39120, kE_39122)), Value(f4747(b_39194, y_39178, th2_39121, kE_39122))}; invoke(t74566, NM(192), SITE(46425), t74567, uint32_t(2)); }); });
}
(void)({ const Value t74568 = c2_39123; invoke(t74568, NM(191), SITE(46426), nullptr, uint32_t(0)); });
(void)({ const Value t74569 = c2_39123; invoke(t74569, NM(188), SITE(46427), nullptr, uint32_t(0)); });
(void)({ const Value t74570 = c2_39123; invoke(t74570, NM(186), SITE(46428), nullptr, uint32_t(0)); });
(void)({ const Value t74571 = c2_39123; ({ const Value t74572[] = {Value(x_39177), Value(y_39178), Value(tw_39120), Value(th2_39121)}; invoke(t74571, NM(250), SITE(46429), t74572, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74573 = c2_39123; ({ const Value t74574[] = {Value(kE_39122), Value(0.0), Value(0.0), Value((-kE_39122)), Value((x_39177 + (tw_39120 / 2.0))), Value(((y_39178 + th2_39121) - 2.0))}; invoke(t74573, NM(572), SITE(46430), t74574, uint32_t(6)); }); });
Value P16_39179 = ({ const Value t74575[] = {c2_39123, ({ Obj* t74576 = object(7); copyInto(t74576, more8_39108->v); t74576->put(NM(6), body3_39105); t74576->put(NM(615), ink2_39109); t74576->put(NM(231), lit7_39175); t74576->put(NM(512), n3_39176); t74576->put(NM(1123), Value(1.0)); t74576->put(NM(669), Value((r_39173 == 0.0))); Value{t74576}; })}; construct(G.Pen3_4030, t74575, uint32_t(2)); });
if (truthy(n3_39176)) {
{
Value o_39195 = ({ const Value t74577 = get(P16_39179, NM(723), SITE(46431)); ({ const Value t74578[] = {P16_39179}; invoke(t74577, NM(1864), SITE(46432), t74578, uint32_t(1)); }); }); Value l_39196 = (equal(n3_39176, note2_39128) ? wheels2_39130 : wheelsF_39131);
(void)({ const Value t74579 = Value(function(w4750, "", 0, {l_39196, o_39195}, 2)); set(P16_39179, NM(723), t74579, SITE(46433)); t74579; });
if (equal(n3_39176, note2_39128)) {
{
Value t_39198 = ({ const Value t74580 = get(P16_39179, NM(901), SITE(46434)); ({ const Value t74581[] = {P16_39179}; invoke(t74580, NM(1864), SITE(46435), t74581, uint32_t(1)); }); });
(void)({ const Value t74582 = Value(function(w4751, "", 3, {pipes_39132, t_39198}, 2)); set(P16_39179, NM(901), t74582, SITE(46436)); t74582; });
}
}
}
}
(void)({ const Value t74583 = f3_39174; ({ const Value t74584[] = {E2_39104, P16_39179}; invoke(t74583, NM(242), SITE(46437), t74584, uint32_t(2)); }); });
(void)({ const Value t74585 = c2_39123; invoke(t74585, NM(40), SITE(46438), nullptr, uint32_t(0)); });
return undefined;
}
// put_ 119118
Value f4761(double X_39260, double Y_39261, double a3_39262, double b_39263, double wN_39243, Value D10_39249) { Globals& G = *now_; 
double q2_39264 = (((Y_39261 * wN_39243) + X_39260) * 4.0);
(void)({ const Value t74648 = ({ const Value t74647[] = {Value((128.0 + (a3_39262 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t74647, uint32_t(3)); }); put(D10_39249, Value(q2_39264), t74648); t74648; });
(void)({ const Value t74650 = ({ const Value t74649[] = {Value((128.0 + (b_39263 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t74649, uint32_t(3)); }); put(D10_39249, Value((q2_39264 + 1.0)), t74650); t74650; });
return undefined;
}
// function 119208
Value w4776(const Call& c) { (void)c;   const Value O2_39348 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1];  Value __39389 = c[0]; Value i_39390 = c[1]; 
return element(({ const Value t74681 = O2_39348; ({ const Value t74682[] = {Value((num(len2_39116) * (0.36 + (num(i_39390) * 0.012))))}; invoke(t74681, NM(54), SITE(46482), t74682, uint32_t(1)); }); }), 1.0);
}
// edge5 119366
Value f4818(Value z_39548, Value n3_39363, Value us_39536, Value kind3_39375, Value Hd_39135, double zH_39137, Value own9_39111, Value bay4_39354, Value skin3_39374, Value O2_39348, Value len2_39116, Box* topH_39151, Value base10_39352, Value E2_39104, Box* hem_39357, Value roof5_39353) { 
double i_39549 = 0.0;
while ((({ double t74934 = i_39549; (t74934 < (num(n3_39363) - 2.0)); }) && less(element(us_39536, (i_39549 + 1.0)), z_39548, 0))) {
(i_39549 = (i_39549 + 1.0));
}
return (truthy(({ const Value t74941 = ({ const Value t74938 = ({ const bool t74935 = less(z_39548, element(us_39536, 0.0), 0); t74935 ? Value(t74935) : element(kind3_39375, i_39549); }); truthy(t74938) ? t74938 : ({ const Value t74937 = ({ const Value t74936 = Hd_39135; !truthy(t74936) ? t74936 : Value(less(z_39548, Value(zH_39137), 1)); }); !truthy(t74937) ? t74937 : Value(!truthy(own9_39111)); }); }); truthy(t74941) ? t74941 : ({ const Value t74940 = ({ const Value t74939 = bay4_39354; !truthy(t74939) ? t74939 : Value(less(z_39548, Value((num(element(bay4_39354, 0.0)) - 2.0)), 1)); }); !truthy(t74940) ? t74940 : Value(less(z_39548, element(bay4_39354, 1.0), 0)); }); })) ? null : Value(f4816(z_39548, skin3_39374, O2_39348, len2_39116, topH_39151, base10_39352, E2_39104, hem_39357, roof5_39353, bay4_39354)));
}
Value w4818(const Call& c) { (void)c; const Value n3_39363 = c.fn->held_()[0]; const Value us_39536 = c.fn->held_()[1]; const Value kind3_39375 = c.fn->held_()[2]; const Value Hd_39135 = c.fn->held_()[3]; const double zH_39137 = num(c.fn->held_()[4]); const Value own9_39111 = c.fn->held_()[5]; const Value bay4_39354 = c.fn->held_()[6]; const Value skin3_39374 = c.fn->held_()[7]; const Value O2_39348 = c.fn->held_()[8]; const Value len2_39116 = c.fn->held_()[9]; Box* topH_39151 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_39352 = c.fn->held_()[11]; const Value E2_39104 = c.fn->held_()[12]; Box* hem_39357 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof5_39353 = c.fn->held_()[14]; return Value(f4818(c[0], n3_39363, us_39536, kind3_39375, Hd_39135, zH_39137, own9_39111, bay4_39354, skin3_39374, O2_39348, len2_39116, topH_39151, base10_39352, E2_39104, hem_39357, roof5_39353)); }
// function 137580
Value w4985(const Call& c) { Globals& G = *now_; (void)c;     const Value t76492 = listOf(c[0]); Value t_40532 = element(t76492, 1.0); 
return ({ const Value t76493[] = {Value(toStr(t_40532))}; call(G.widthOf_4425, undefined, t76493, uint32_t(1)); });
}
// pools3 139240
Value f5014(Value A3_40744, Value s2_40745, double from3_40746, double rain2_40747, Value L3_40748) { Globals& G = *now_; 
Value X_40749 = get(get(A3_40744, NM(4), SITE(47511)), NM(442), SITE(47512));
if (truthy(({ const Value t76823 = ({ const bool t76822 = !truthy(({ Value t76820; t76820 = ({ const Value t76821 = X_40749; if (t76821.none()) goto L76819; get(t76821, NM(1895), SITE(47513)); }); L76819: t76820; })); t76822 ? Value(t76822) : get(get(A3_40744, NM(4), SITE(47514)), NM(131), SITE(47515)); }); truthy(t76823) ? t76823 : get(A3_40744, NM(356), SITE(47516)); }))) {
return undefined;
}
Value l_40750 = ({ const Value t76824 = X_40749; ({ const Value t76825[] = {Value(from3_40746), add(s2_40745, Value(G.SEEN5_4511))}; invoke(t76824, NM(1895), SITE(47517), t76825, uint32_t(2)); }); }); Value f3_40751 = ({ const Value t76826 = X_40749; ({ const Value t76827[] = {Value(from3_40746), add(s2_40745, Value(G.SEEN5_4511))}; invoke(t76826, NM(1896), SITE(47518), t76827, uint32_t(2)); }); }); Value gl_40752 = get(A3_40744, NM(344), SITE(47519)); Value g_40753 = get(gl_40752, NM(271), SITE(47520)); Value T5_40754 = get(A3_40744, NM(1474), SITE(47521)); Value E2_40755 = get(A3_40744, NM(957), SITE(47522));
(void)({ const Value t76828 = l_40750; set(A3_40744, NM(1897), t76828, SITE(47523)); t76828; });
if ((!truthy(lengthOf(l_40750, SITE(47524))) && !truthy(lengthOf(f3_40751, SITE(47525))))) {
return undefined;
}
Box* n3_40756 = box(Value(0.0));


for (Walk t76829(l_40750); t76829.next();) { Value p_40786 = t76829.now();
{
Value L5_40787 = ({ Value t76830 = get(p_40786, NM(59), SITE(47526)); add(t76830, Value(G.MORE3_4515)); }); double m3_40788 = Jmax(1.0, std::ceil(({ double t76831 = (2.0 * num(L5_40787)); (t76831 / G.STEP12_4512); })));
if (({ Value t76833 = ({ Value t76832 = n3_40756->v; add(t76832, Value(((m3_40788 * 6.0) * G.V3_4514))); }); less(t76833, lengthOf(G.B12_4517, SITE(47527)), 1); })) {
break;
}
{ double i_40789 = 0.0;
for (; (i_40789 < m3_40788); (i_40789 = (i_40789 + 1.0))) {
{
double a2_40790 = ({ double t76836 = (num(get(p_40786, NM(78), SITE(47528))) - num(L5_40787)); (t76836 + (({ double t76835 = (2.0 * num(L5_40787)); (t76835 * i_40789); }) / m3_40788)); }); double b_40791 = ({ double t76838 = (num(get(p_40786, NM(78), SITE(47529))) - num(L5_40787)); (t76838 + (({ double t76837 = (2.0 * num(L5_40787)); (t76837 * (i_40789 + 1.0)); }) / m3_40788)); });
(void)({ Value t76844 = get(p_40786, NM(7), SITE(47530)); Value t76845 = ({ Value t76839 = get(p_40786, NM(4), SITE(47531)); add(t76839, Value(G.MORE3_4515)); }); Value t76846 = ({ const Value t76840 = get(A3_40744, NM(4), SITE(47532)); ({ const Value t76841[] = {Value(a2_40790)}; invoke(t76840, NM(42), SITE(47533), t76841, uint32_t(1)); }); }); Value t76847 = ({ const Value t76842 = get(A3_40744, NM(4), SITE(47534)); ({ const Value t76843[] = {Value(b_40791)}; invoke(t76842, NM(42), SITE(47535), t76843, uint32_t(1)); }); }); Value t76848 = get(p_40786, NM(136), SITE(47536)); Value t76849 = get(p_40786, NM(59), SITE(47537)); Value t76850 = get(p_40786, NM(144), SITE(47538)); Value t76851 = get(p_40786, NM(558), SITE(47539)); Value t76852 = get(p_40786, NM(558), SITE(47540)); Value t76853 = get(p_40786, NM(78), SITE(47541)); f5016(Value(a2_40790), Value(b_40791), t76844, t76845, t76846, t76847, t76848, t76849, t76850, t76851, t76852, t76853, get(p_40786, NM(135), SITE(47542)), T5_40754, E2_40755, n3_40756); });
}
} }
}
}
double low9_40759 = ((1.05 + ({ double t76854 = (1.1 * num(get(L3_40748, NM(298), SITE(47543)))); (t76854 * (1.0 - num(get(L3_40748, NM(298), SITE(47544))))); })) / 255.0);
(void)({ const Value t76855 = g_40753; ({ const Value t76856[] = {get(g_40753, NM(1898), SITE(47545))}; invoke(t76855, NM(1739), SITE(47546), t76856, uint32_t(1)); }); });
(void)({ const Value t76857 = g_40753; ({ const Value t76858[] = {Value((-1.0)), Value((-3.0))}; invoke(t76857, NM(1899), SITE(47547), t76858, uint32_t(2)); }); });
(void)({ const Value t76859 = g_40753; ({ const Value t76860[] = {Value(false)}; invoke(t76859, NM(1740), SITE(47548), t76860, uint32_t(1)); }); });
(void)({ const Value t76861 = gl_40752; ({ const Value t76862[] = {TX(2690), made(SHAPE(713), {({ const Value t76863[] = {Value((rain2_40747 * 1.6))}; call(G.clamp4_256, undefined, t76863, uint32_t(1)); }), Value((0.26 * num(get(L3_40748, NM(298), SITE(47549))))), listed({Value((num(element(get(L3_40748, NM(308), SITE(47550)), 0.0)) * low9_40759)), Value((num(element(get(L3_40748, NM(308), SITE(47551)), 1.0)) * low9_40759)), Value((num(element(get(L3_40748, NM(308), SITE(47552)), 2.0)) * low9_40759))})})}; invoke(t76861, NM(763), SITE(47553), t76862, uint32_t(2)); }); });
(void)({ const Value t76864 = gl_40752; ({ const Value t76865[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76864, NM(206), SITE(47554), t76865, uint32_t(2)); }); });
if (truthy(n3_40756->v)) {
(void)({ const Value t76866 = gl_40752; ({ const Value t76867[] = {TX(2690), G.B12_4517, n3_40756->v}; invoke(t76866, NM(945), SITE(47555), t76867, uint32_t(3)); }); });
}
(void)(n3_40756->v = Value(0.0));
for (Walk t76868(f3_40751); t76868.next();) { Value q2_40792 = t76868.now();
{
Value w_40793 = ({ const Value t76869 = get(A3_40744, NM(4), SITE(47556)); ({ const Value t76870[] = {get(q2_40792, NM(78), SITE(47557))}; invoke(t76869, NM(154), SITE(47558), t76870, uint32_t(1)); }); }); double r_40794 = ({ double t76872 = G.OURS_265; (t76872 - num(({ const Value t76871[] = {w_40793}; call(G.nearOf_274, undefined, t76871, uint32_t(1)); }))); }); double left_40795 = ({ double t76874 = G.OURS_265; (t76874 - num(({ const Value t76873[] = {w_40793}; call(G.farOf_275, undefined, t76873, uint32_t(1)); }))); }); double mid5_40796 = ((r_40794 + left_40795) / 2.0); double half6_40797 = (((r_40794 - left_40795) / 2.0) + 12.0); double a0_40798 = Jmax(num(get(q2_40792, NM(139), SITE(47559))), from3_40746); double b0_40799 = ({ Value t76875 = get(q2_40792, NM(80), SITE(47560)); Jmin(num(t76875), num(add(s2_40745, Value(G.SEEN5_4511)))); }); double m3_40800 = Jmax(1.0, std::ceil(((b0_40799 - a0_40798) / 8.0)));
if (((b0_40799 <= a0_40798) || ({ Value t76877 = ({ Value t76876 = n3_40756->v; add(t76876, Value(((m3_40800 * 6.0) * G.V3_4514))); }); less(t76877, lengthOf(G.B12_4517, SITE(47561)), 1); }))) {
continue;
}
{ double i_40801 = 0.0;
for (; (i_40801 < m3_40800); (i_40801 = (i_40801 + 1.0))) {
{
Value a2_40802 = ({ const Value t76879[] = {Value(a0_40798), Value(b0_40799), Value((i_40801 / m3_40800))}; call(G.mix3_257, undefined, t76879, uint32_t(3)); }); Value b_40803 = ({ const Value t76880[] = {Value(a0_40798), Value(b0_40799), Value(((i_40801 + 1.0) / m3_40800))}; call(G.mix3_257, undefined, t76880, uint32_t(3)); });
(void)({ Value t76887 = get(q2_40792, NM(13), SITE(47562)); Value t76888 = get(q2_40792, NM(13), SITE(47563)); double t76889 = ({ Value t76883 = get(q2_40792, NM(13), SITE(47564)); (num(t76883) - num(({ const Value t76881 = get(A3_40744, NM(4), SITE(47565)); ({ const Value t76882[] = {a2_40802}; invoke(t76881, NM(42), SITE(47566), t76882, uint32_t(1)); }); }))); }); double t76890 = ({ Value t76886 = get(q2_40792, NM(13), SITE(47567)); (num(t76886) - num(({ const Value t76884 = get(A3_40744, NM(4), SITE(47568)); ({ const Value t76885[] = {b_40803}; invoke(t76884, NM(42), SITE(47569), t76885, uint32_t(1)); }); }))); }); double t76891 = (std::floor((num(get(q2_40792, NM(78), SITE(47570))) / 1000.0)) * 1000.0); f5016(a2_40802, b_40803, Value(mid5_40796), Value(half6_40797), t76887, t76888, Value(half6_40797), Value(1.0), Value((-1.0)), Value(t76889), Value(t76890), Value(t76891), G.NONE7_4516, T5_40754, E2_40755, n3_40756); });
}
} }
}
}
if (truthy(n3_40756->v)) {
{
(void)({ const Value t76892 = g_40753; ({ const Value t76893[] = {Value(true)}; invoke(t76892, NM(1740), SITE(47571), t76893, uint32_t(1)); }); });
(void)({ const Value t76894 = gl_40752; ({ const Value t76895[] = {TX(2690), G.B12_4517, n3_40756->v}; invoke(t76894, NM(945), SITE(47572), t76895, uint32_t(3)); }); });
}
}
(void)({ const Value t76896 = g_40753; ({ const Value t76897[] = {get(g_40753, NM(1898), SITE(47573))}; invoke(t76896, NM(1901), SITE(47574), t76897, uint32_t(1)); }); });
(void)({ const Value t76898 = g_40753; ({ const Value t76899[] = {Value(true)}; invoke(t76898, NM(1740), SITE(47575), t76899, uint32_t(1)); }); });
return undefined;
}
// put7 139247
Value f5015(Value p_40760, Value o_40761, Value y_40762, double x_40763, double along3_40764, Value a2_40765, Value b_40766, Value c2_40767, Value d_40768, Value q2_40769, Value E2_40755, Box* n3_40756) { Globals& G = *now_; 
(void)({ Value t76904 = G.B12_4517; double t76905 = ({ const double t76902 = num(n3_40756->v); n3_40756->v = Value((t76902 + 1.0)); t76902; }); ({ const double t76903 = ({ Value t76901 = ({ Value t76900 = get(p_40760, NM(7), SITE(47576)); add(t76900, Value((std::cos(num(get(p_40760, NM(134), SITE(47577)))) * num(o_40761)))); }); (num(t76901) - num(element(E2_40755, 0.0))); }); put(t76904, Value(t76905), Value(t76903)); t76903; }); });
(void)({ Value t76908 = G.B12_4517; double t76909 = ({ const double t76906 = num(n3_40756->v); n3_40756->v = Value((t76906 + 1.0)); t76906; }); ({ const double t76907 = (num(y_40762) - num(element(E2_40755, 1.0))); put(t76908, Value(t76909), Value(t76907)); t76907; }); });
(void)({ Value t76914 = G.B12_4517; double t76915 = ({ const double t76912 = num(n3_40756->v); n3_40756->v = Value((t76912 + 1.0)); t76912; }); ({ const double t76913 = ({ Value t76911 = ({ Value t76910 = get(p_40760, NM(146), SITE(47578)); add(t76910, Value((std::sin(num(get(p_40760, NM(134), SITE(47579)))) * num(o_40761)))); }); (num(t76911) - num(element(E2_40755, 2.0))); }); put(t76914, Value(t76915), Value(t76913)); t76913; }); });
(void)({ Value t76918 = G.B12_4517; ({ const double t76917 = x_40763; put(t76918, Value(({ const double t76916 = num(n3_40756->v); n3_40756->v = Value((t76916 + 1.0)); t76916; })), Value(t76917)); t76917; }); });
(void)({ Value t76921 = G.B12_4517; ({ const double t76920 = along3_40764; put(t76921, Value(({ const double t76919 = num(n3_40756->v); n3_40756->v = Value((t76919 + 1.0)); t76919; })), Value(t76920)); t76920; }); });
(void)({ Value t76924 = G.B12_4517; ({ const Value t76923 = a2_40765; put(t76924, Value(({ const double t76922 = num(n3_40756->v); n3_40756->v = Value((t76922 + 1.0)); t76922; })), t76923); t76923; }); });
(void)({ Value t76927 = G.B12_4517; ({ const Value t76926 = b_40766; put(t76927, Value(({ const double t76925 = num(n3_40756->v); n3_40756->v = Value((t76925 + 1.0)); t76925; })), t76926); t76926; }); });
(void)({ Value t76930 = G.B12_4517; ({ const Value t76929 = c2_40767; put(t76930, Value(({ const double t76928 = num(n3_40756->v); n3_40756->v = Value((t76928 + 1.0)); t76928; })), t76929); t76929; }); });
(void)({ Value t76933 = G.B12_4517; ({ const Value t76932 = d_40768; put(t76933, Value(({ const double t76931 = num(n3_40756->v); n3_40756->v = Value((t76931 + 1.0)); t76931; })), t76932); t76932; }); });
{ double i_40770 = 0.0;
for (; (i_40770 < 16.0); (i_40770 = (i_40770 + 1.0))) {
(void)({ Value t76937 = G.B12_4517; double t76938 = ({ const double t76935 = num(n3_40756->v); n3_40756->v = Value((t76935 + 1.0)); t76935; }); ({ const Value t76936 = element(q2_40769, i_40770); put(t76937, Value(t76938), t76936); t76936; }); });
} }
return undefined;
}
// portrait2 148544
Value f5115(Value el2_41539, Value i_41540, Value o_41541) { Globals& G = *now_; if (missing(o_41541)) o_41541 = Value(object()); 
Value out10_41542 = element(G.OUT2_1870, i_41540);
if (truthy(({ const Value t78530 = out10_41542; !truthy(t78530) ? t78530 : Value(!truthy(call(G.ready4_1878, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t78531 = call(G.fetchOut_1874, undefined, nullptr, uint32_t(0)); ({ const Value t78532[] = {Value(function(w5116, "", 0, {el2_41539, o_41541, i_41540}, 2))}; invoke(t78531, NM(1258), SITE(48697), t78532, uint32_t(1)); }); });
}
Value r_41543 = ({ const Value t78533 = el2_41539; invoke(t78533, NM(11), SITE(48698), nullptr, uint32_t(0)); }); double d_41544 = Jmin(3.0, num(({ const Value t78534 = global(NM(698), SITE(48699)); truthy(t78534) ? t78534 : Value(1.0); }))); Value w_41545 = get(r_41543, NM(29), SITE(48700)); Value h4_41546 = get(r_41543, NM(42), SITE(48701));
if ((!truthy(w_41545) || !truthy(h4_41546))) {
return undefined;
}
(void)({ const double t78535 = Jround((num(w_41545) * d_41544)); set(el2_41539, NM(29), Value(t78535), SITE(48702)); t78535; });
(void)({ const double t78536 = Jround((num(h4_41546) * d_41544)); set(el2_41539, NM(42), Value(t78536), SITE(48703)); t78536; });
Value x_41547 = ({ const Value t78537 = el2_41539; ({ const Value t78538[] = {TX(20)}; invoke(t78537, NM(43), SITE(48704), t78538, uint32_t(1)); }); }); Value a2_41548 = element(G.ART_990, i_41540); Value q2_41549 = ({ Value t78544 = ({ const Value t78539 = get(a2_41548, NM(1910), SITE(48705)); !t78539.none() ? t78539 : get(a2_41548, NM(720), SITE(48706)); }); add(t78544, ({ const Value t78543 = ({ Value t78541; t78541 = ({ const Value t78542 = out10_41542; if (t78542.none()) goto L78540; element(t78542, 2.0); }); L78540: t78541; }); truthy(t78543) ? t78543 : Value(0.0); })); }); double l_41550 = ({ Value t78554 = ({ const Value t78545 = global(NM(14), SITE(48707)); ({ Arr* t78546 = array(2); t78546->push(({ const Value t78547 = get(a2_41548, NM(1934), SITE(48708)); !t78547.none() ? t78547 : get(a2_41548, NM(669), SITE(48709)); })); spread(t78546, ({ const Value t78548 = get(a2_41548, NM(607), SITE(48710)); ({ const Value t78549[] = {Value(function(w5118, "", 1, {}, 2))}; invoke(t78548, NM(16), SITE(48711), t78549, uint32_t(1)); }); })); const Value t78546r = invoke(t78545, NM(257), SITE(48712), t78546->a, uint32_t(t78546->n)); keep(t78546); t78546r; }); }); (num(t78554) - num(({ const Value t78553 = ({ Value t78551; t78551 = ({ const Value t78552 = out10_41542; if (t78552.none()) goto L78550; element(t78552, 1.0); }); L78550: t78551; }); truthy(t78553) ? t78553 : Value(0.0); }))); }); double tall2_41551 = ({ double t78561 = ({ Value t78556 = get(a2_41548, NM(42), SITE(48713)); (num(t78556) * (({ Value t78555 = get(a2_41548, NM(13), SITE(48714)); less(t78555, get(a2_41548, NM(42), SITE(48715)), 1); }) ? 1.1 : 1.03)); }); Jmax(t78561, (truthy(get(a2_41548, NM(688), SITE(48724))) ? ({ double t78560 = ({ double t78559 = ({ Value t78557 = get(get(a2_41548, NM(688), SITE(48716)), NM(8), SITE(48717)); (num(t78557) * std::cos(num(get(a2_41548, NM(598), SITE(48718))))); }); (t78559 + ({ Value t78558 = get(get(a2_41548, NM(688), SITE(48719)), NM(7), SITE(48720)); (num(t78558) * std::sin(num(get(a2_41548, NM(598), SITE(48721))))); })); }); (t78560 + (num(get(get(a2_41548, NM(688), SITE(48722)), NM(165), SITE(48723))) * 1.02)); }) : 0.0)); }); double k_41552 = ({ Value t78566 = ({ const Value t78562 = get(o_41541, NM(87), SITE(48725)); truthy(t78562) ? t78562 : Value(1000000000.0); }); double t78567 = ({ double t78563 = (truthy(get(o_41541, NM(589), SITE(48726))) ? (num(w_41545) * 0.95) : (num(w_41545) - 4.0)); (t78563 / (num(q2_41549) - l_41550)); }); Jmin(Jmin(num(t78566), t78567), (({ double t78565 = (num(h4_41546) - 1.5); (t78565 - num(({ const Value t78564 = get(o_41541, NM(455), SITE(48727)); truthy(t78564) ? t78564 : Value(1.5); }))); }) / tall2_41551)); });
(void)({ const Value t78568 = x_41547; ({ const Value t78569[] = {Value(d_41544), Value(d_41544)}; invoke(t78568, NM(182), SITE(48728), t78569, uint32_t(2)); }); });
double X_41553 = (((num(w_41545) - ((num(q2_41549) - l_41550) * k_41552)) / 2.0) - (l_41550 * k_41552)); double Y_41554 = (num(h4_41546) - num(({ const Value t78570 = get(o_41541, NM(455), SITE(48729)); truthy(t78570) ? t78570 : Value(1.5); }))); Value opt_41555 = made(SHAPE(721), {get(o_41541, NM(49), SITE(48730)), get(o_41541, NM(650), SITE(48731)), Value(false), ({ const Value t78572 = get(o_41541, NM(302), SITE(48732)); truthy(t78572) ? t78572 : ({ const Value t78571[] = {i_41540}; call(G.worn_943, undefined, t78571, uint32_t(1)); }); }), Value(!!truthy(get(o_41541, NM(589), SITE(48733)))), Value(less(({ const Value t78573 = get(o_41541, NM(87), SITE(48734)); truthy(t78573) ? t78573 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t78574 = get(o_41541, NM(87), SITE(48735)); truthy(t78574) ? t78574 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_41541, NM(589), SITE(48736)))) {
(void)f5113(x_41547, i_41540, X_41553, Y_41554, k_41552, w_41545, d_41544, opt_41555, get(o_41541, NM(455), SITE(48737)));
}
if (truthy(out10_41542)) {
(void)f1884(x_41547, i_41540, Value(X_41553), Value(Y_41554), Value(k_41552), made(SHAPE(719), {({ Value t78576; t78576 = ({ const Value t78579 = ({ const Value t78578 = get(o_41541, NM(302), SITE(48738)); truthy(t78578) ? t78578 : ({ const Value t78577[] = {i_41540}; call(G.worn_943, undefined, t78577, uint32_t(1)); }); }); if (t78579.none()) goto L78575; get(t78579, NM(167), SITE(48739)); }); L78575: t78576; })}));
}
(void)f627(x_41547, i_41540, Value(X_41553), Value(Y_41554), Value(k_41552), opt_41555);
return made(SHAPE(722), {x_41547, Value(k_41552), w_41545, h4_41546, a2_41548, q2_41549, Value(l_41550)});
}
// put7 158354
Value f5214(Value s2_42058, Value k_42059, Value x_42060) { 
(void)({ Value t79543 = ({ const Value t79541 = s2_42058; Value t79540 = get(t79541, NM(647), SITE(49607)); if (!truthy(t79540)) { t79540 = Value(object()); set(t79541, NM(647), t79540, SITE(49608)); } t79540; }); ({ const Value t79542 = ({ Arr* t79538 = array(2); spread(t79538, ({ const Value t79539 = element(get(s2_42058, NM(647), SITE(49606)), k_42059); truthy(t79539) ? t79539 : Value(array()); })); t79538->push(x_42060); Value{t79538}; }); put(t79543, k_42059, t79542); t79542; }); });
return undefined;
}
// function 159772
Value w5291(const Call& c) { (void)c;     Value q2_42263 = c[0]; 
return (equal(q2_42263, TX(3058)) ? listed({TX(3058), TX(3063)}) : listed({q2_42263}));
}
// begin4 159801
Value f5292(Value s2_42266, Box* CATCH_42236, Value D10_42231, Box* SPARE_42238, Box* TELL2_42237, Box* FIXED_42239) { 
if (truthy(get(s2_42266, NM(2064), SITE(50059)))) {
return undefined;
}
bool early2_42267 = less(get(s2_42266, NM(1983), SITE(50060)), CATCH_42236->v, 2);
(void)({ const Value t80045 = made(SHAPE(781), {Value((({ Value t80044 = (early2_42267 ? Value((num(get(s2_42266, NM(427), SITE(50061))) - 1.0)) : get(s2_42266, NM(427), SITE(50062))); (num(t80044) * num(get(D10_42231, NM(2076), SITE(50063)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_42266, NM(2064), t80045, SITE(50064)); t80045; });
if ((early2_42267 && less(get(s2_42266, NM(1983), SITE(50065)), Value(1.0), 1))) {
{
const Value t80046 = f5290(get(s2_42266, NM(1983), SITE(50066)), SPARE_42238, TELL2_42237, FIXED_42239); needObject(t80046); Value plan9_42268 = get(t80046, NM(479), SITE(50067)); Value gone2_42269 = get(t80046, NM(1073), SITE(50068));
(void)({ const Value t80047 = plan9_42268; set(get(s2_42266, NM(2064), SITE(50069)), NM(479), t80047, SITE(50070)); t80047; });
for (Walk t80048(gone2_42269); t80048.next();) { Value id_42270 = t80048.now();
(void)({ const Value t80049 = TX(2); put(get(get(s2_42266, NM(2064), SITE(50071)), NM(1985), SITE(50072)), id_42270, t80049); t80049; });
}
if (truthy(({ const Value t80050 = gone2_42269; ({ const Value t80051[] = {TX(3058)}; invoke(t80050, NM(311), SITE(50073), t80051, uint32_t(1)); }); }))) {
(void)({ const double t80052 = 0.0; set(get(get(s2_42266, NM(2064), SITE(50074)), NM(208), SITE(50075)), NM(304), Value(t80052), SITE(50076)); t80052; });
}
}
}
if (!early2_42267) {
{
(void)({ const Value t80053 = D10_42231; ({ const Value t80054[] = {s2_42266, TX(3064)}; invoke(t80053, NM(512), SITE(50077), t80054, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5292(const Call& c) { (void)c; Box* CATCH_42236 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42231 = c.fn->held_()[1]; Box* SPARE_42238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL2_42237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_42239 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5292(c[0], CATCH_42236, D10_42231, SPARE_42238, TELL2_42237, FIXED_42239)); }
// roadJob 160526
Value f5362(Value s2_42520, Value kind3_42521) { Globals& G = *now_; 
Value wheels2_42522 = ({ const Value t80712 = get(s2_42520, NM(1434), SITE(50638)); ({ const Value t80713[] = {Value(function(w5363, "", 1, {s2_42520}, 2))}; invoke(t80712, NM(53), SITE(50639), t80713, uint32_t(1)); }); });
(void)({ Value t80714 = kind3_42521; if (!truthy(t80714)) { t80714 = (truthy(({ const bool t80716 = less(get(s2_42520, NM(65), SITE(50640)), Value(12.0), 3); !t80716 ? Value(t80716) : ({ const Value t80715[] = {s2_42520, Value(0.4)}; call(G.hit_5085, undefined, t80715, uint32_t(2)); }); })) ? TX(2613) : TX(2582)); kind3_42521 = t80714; } t80714; });
double total2_42523 = (Jround((num(({ const Value t80717[] = {s2_42520, Value(180.0), Value(380.0)}; call(G.between5_5084, undefined, t80717, uint32_t(3)); })) / 10.0)) * 10.0); double km_42524 = Jround((total2_42523 / 32.0)); double k_42525 = ({ double t80719 = (1.0 + (num(get(s2_42520, NM(65), SITE(50641))) / 250.0)); (t80719 * num(({ const Value t80718[] = {s2_42520}; call(G.asked4_5236, undefined, t80718, uint32_t(1)); }))); });
if (equal(kind3_42521, TX(2613))) {
{
Value i_42528 = ({ const Value t80720[] = {s2_42520, ({ const Value t80725 = ({ const Value t80723 = ({ const Value t80721 = global(NM(51), SITE(50642)); ({ const Value t80722[] = {G.CARS4_5089}; invoke(t80721, NM(474), SITE(50643), t80722, uint32_t(1)); }); }); ({ const Value t80724[] = {global(NM(601), SITE(50644))}; invoke(t80723, NM(16), SITE(50645), t80724, uint32_t(1)); }); }); ({ const Value t80726[] = {Value(function(w5364, "", 1, {s2_42520}, 2))}; invoke(t80725, NM(53), SITE(50646), t80726, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t80720, uint32_t(2)); });
return made(SHAPE(805), {Value(({ const Value t80727 = s2_42520; const double t80729 = num(get(t80727, NM(50), SITE(50647))); const double t80730 = (t80729 + 1.0); set(t80727, NM(50), Value(t80730), SITE(50648)); t80729; })), TX(2613), i_42528, ({ const Value t80731[] = {s2_42520, made(SHAPE(806), {i_42528, ({ const Value t80732[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_5089, i_42528), NM(2096), SITE(50649))) * 0.02)))}; call(G.round52_5079, undefined, t80732, uint32_t(1)); })})}; call(G.lent_5300, undefined, t80731, uint32_t(2)); }), Value(km_42524), Value(total2_42523), ({ const Value t80733[] = {Value(((55.0 + (0.25 * total2_42523)) * k_42525))}; call(G.round52_5079, undefined, t80733, uint32_t(1)); }), ({ const Value t80734[] = {s2_42520, G.OWNERS_5235}; call(G.pick4_5083, undefined, t80734, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_42522, SITE(50650)))) {
return null;
}
Value id_42526 = ({ const Value t80735[] = {s2_42520, ({ const Value t80738 = ({ const Value t80736 = global(NM(51), SITE(50651)); ({ const Value t80737[] = {G.RIVALS_5142}; invoke(t80736, NM(474), SITE(50652), t80737, uint32_t(1)); }); }); ({ const Value t80739[] = {Value(function(w5366, "", 1, {s2_42520}, 2))}; invoke(t80738, NM(53), SITE(50653), t80739, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t80735, uint32_t(2)); });
return made(SHAPE(807), {Value(({ const Value t80740 = s2_42520; const double t80742 = num(get(t80740, NM(50), SITE(50654))); const double t80743 = (t80742 + 1.0); set(t80740, NM(50), Value(t80743), SITE(50655)); t80742; })), TX(2582), id_42526, ({ const Value t80744[] = {s2_42520, (truthy(({ const Value t80745 = wheels2_42522; ({ const Value t80746[] = {Value(function(w5367, "", 1, {}, 2))}; invoke(t80745, NM(336), SITE(50656), t80746, uint32_t(1)); }); })) ? G.SMALL7_5234 : G.LOADS2_5233)}; call(G.pick4_5083, undefined, t80744, uint32_t(2)); }), Value(km_42524), Value(total2_42523), ({ const Value t80747[] = {Value(((105.0 + (0.24 * total2_42523)) * k_42525))}; call(G.round52_5079, undefined, t80747, uint32_t(1)); })});
}
// phood 160571
Value w5378(const Call& c) { (void)c;      
return TX(3175);
}
// function 160699
Value w5388(const Call& c) { (void)c;     Value x_42604 = c[0]; 
return get(x_42604, NM(2152), SITE(50973));
}
// function 161018
Value w5431(const Call& c) { (void)c;     Value x_42753 = c[0]; 
return Value(!equal(get(x_42753, NM(208), SITE(51359)), TX(2844)));
}
// function 162077
Value w5460(const Call& c) { (void)c;   const Value q2_42815 = c.fn->held_()[0];  Value g_42843 = c[0]; 
return Value(!equal(g_42843, get(q2_42815, NM(271), SITE(51751))));
}
// myPart 162387
Value f5486(Value s2_42958, Value car3_42959, Value cost_42960) { Globals& G = *now_; 
Value v_42961 = ({ const Value t82431[] = {({ const Value t82432[] = {cost_42960, Value(0.0), Value(Jmax(0.0, ({ Value t82434 = get(car3_42959, NM(2108), SITE(52347)); (num(t82434) - num(({ const Value t82433 = get(car3_42959, NM(2222), SITE(52348)); truthy(t82433) ? t82433 : Value(0.0); }))); })))}; call(G.clamp31_5074, undefined, t82432, uint32_t(3)); })}; call(G.round52_5079, undefined, t82431, uint32_t(1)); });
(void)({ const Value t82436 = add(({ const Value t82435 = get(car3_42959, NM(2222), SITE(52349)); truthy(t82435) ? t82435 : Value(0.0); }), v_42961); set(car3_42959, NM(2222), t82436, SITE(52350)); t82436; });
if (truthy(v_42961)) {
(void)f5339(s2_42958, Value((-num(v_42961))), TX(3198));
}
return v_42961;
}
// function 162786
Value w5524(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c3_43107 = c[0]; 
return ({ const Value t83182 = ({ const Value t83181[] = {s2_43095, c3_43107}; call(G.ready6_5190, undefined, t83181, uint32_t(2)); }); truthy(t83182) ? t83182 : Value(less(get(c3_43107, NM(1919), SITE(53109)), Value(20.0), 1)); });
}
// function 162948
Value w5570(const Call& c) { (void)c;   const Value q2_43200 = c.fn->held_()[0];  Value c3_43203 = c[0]; 
return ({ Value t83526; t83526 = ({ const Value t83528 = ({ const Value t83527 = q2_43200; if (t83527.none()) goto L83525; get(t83527, NM(1434), SITE(53427)); }); if (t83528.none()) goto L83525; ({ const Value t83529[] = {get(c3_43203, NM(148), SITE(53428))}; invoke(t83528, NM(311), SITE(53429), t83529, uint32_t(1)); }); }); L83525: t83526; });
}
// function 163959
Value w5616(const Call& c) { (void)c;   const Value p2_43427 = c.fn->held_()[0]; const Value s2_43380 = c.fn->held_()[1];  const Value t84057 = listOf(c[0]); Value a2_43428 = element(t84057, 0.0); Value b_43429 = element(t84057, 1.0); Value u_43430 = element(t84057, 2.0); Value v_43431 = element(t84057, 3.0); Value r_43432 = element(t84057, 4.0); Value n3_43433 = c[1]; 
return ({ const Value t84058 = p2_43427; ({ const Value t84059[] = {a2_43428, b_43429, Value(function(w5617, "", 1, {u_43430, v_43431, n3_43433, s2_43380}, 2)), r_43432}; invoke(t84058, NM(463), SITE(53761), t84059, uint32_t(4)); }); });
}
// function 164567
Value w5676(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43604 = c[0]; 
return ({ const Value t84444 = p2_43604; ({ const Value t84445[] = {get(G.FIRES_1800, NM(2263), SITE(54033)), Value(0.42), Value(0.9), Value(0.045), TX(3995)}; invoke(t84444, NM(160), SITE(54034), t84445, uint32_t(5)); }); });
}
// function 164926
Value w5703(const Call& c) { Globals& G = *now_; (void)c;   const double X_43706 = num(c.fn->held_()[0]); const double fl_43710 = num(c.fn->held_()[1]); const Value t_43712 = c.fn->held_()[2]; const Value y_43716 = c.fn->held_()[3]; const Value f3_43713 = c.fn->held_()[4]; const Value HITS_43711 = c.fn->held_()[5];  Value p_43717 = c[0]; 
Value old3_43718 = ({ const Value t84646[] = {Value((X_43706 + 0.1)), Value(fl_43710), ({ const Value t84647[] = {t_43712, Value(1.15), Value(1.75)}; call(G.S16_5409, undefined, t84647, uint32_t(3)); })}; call(G.mix21_5406, undefined, t84646, uint32_t(3)); });
if (less(t_43712, Value(1.15), 0)) {
(void)({ const Value t84648 = p_43717; ({ const Value t84649[] = {old3_43718, y_43716, Value(function(w5704, "", 1, {}, 2)), Value((less(t_43712, Value(0.75), 1) ? ((-0.08) * num(f3_43713)) : ({ double t84654 = (0.03 * std::sin(((num(t_43712) - 0.16) * 60.0))); (t84654 * num(({ const Value t84650 = global(NM(14), SITE(54151)); ({ Arr* t84651 = array(1); spread(t84651, ({ const Value t84652 = HITS_43711; ({ const Value t84653[] = {Value(function(w5705, "", 1, {t_43712}, 2))}; invoke(t84652, NM(16), SITE(54152), t84653, uint32_t(1)); }); })); const Value t84651r = invoke(t84650, NM(256), SITE(54153), t84651->a, uint32_t(t84651->n)); keep(t84651); t84651r; }); }))); })))}; invoke(t84648, NM(463), SITE(54154), t84649, uint32_t(4)); }); });
} else {
(void)({ const Value t84655 = p_43717; ({ const Value t84656[] = {old3_43718, Value(0.02), Value(function(w5706, "", 1, {}, 2)), Value((-0.08))}; invoke(t84655, NM(463), SITE(54155), t84656, uint32_t(4)); }); });
}
if (less(t_43712, Value(1.7), 1)) {
(void)({ const Value t84657 = p_43717; ({ const Value t84658[] = {Value((X_43706 + 0.1)), y_43716, Value(function(w5707, "", 1, {}, 2))}; invoke(t84657, NM(463), SITE(54156), t84658, uint32_t(3)); }); });
}
return undefined;
}
// function 165267
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43827 = c[0]; 
for (Walk t84887(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t84887.next();) { const Value t84888 = listOf(t84887.now()); Value a2_43828 = element(t84888, 0.0); Value b_43829 = element(t84888, 1.0); Value r_43830 = element(t84888, 2.0); Value n3_43831 = element(t84888, 3.0);
{
{ double q3_43832 = 0.0;
for (; less(Value(q3_43832), n3_43831, 0); (q3_43832 = (q3_43832 + 1.0))) {
(void)({ const Value t84890 = p2_43827; ({ const Value t84891[] = {a2_43828, b_43829, Value(function(w5729, "", 1, {r_43830}, 2)), Value((({ double t84892 = q3_43832; (t84892 * num(G.TAU71_5419)); }) / num(n3_43831)))}; invoke(t84890, NM(463), SITE(54279), t84891, uint32_t(4)); }); });
} }
(void)({ const Value t84893 = p2_43827; ({ const Value t84894[] = {a2_43828, b_43829, r_43830, TX(4068), TX(3958), Value(0.006)}; invoke(t84893, NM(150), SITE(54280), t84894, uint32_t(6)); }); });
(void)({ const Value t84895 = p2_43827; ({ const Value t84896[] = {a2_43828, b_43829, Value((num(r_43830) * 0.3)), TX(4069), Value(0.0)}; invoke(t84895, NM(150), SITE(54281), t84896, uint32_t(5)); }); });
}
}
return undefined;
}
// function 166251
Value w5820(const Call& c) { (void)c;   const double W9_44079 = num(c.fn->held_()[0]); const Value dim15_44067 = c.fn->held_()[1]; const Value D10_44065 = c.fn->held_()[2];  Value p2_44146 = c[0]; 
(void)({ const Value t85748 = p2_44146; ({ const Value t85749[] = {Value((-0.7)), Value(0.0), Value((W9_44079 + 1.4)), Value(2.62), ({ const Value t85750[] = {get(D10_44065, NM(372), SITE(54734))}; call(dim15_44067, undefined, t85750, uint32_t(1)); })}; invoke(t85748, NM(165), SITE(54735), t85749, uint32_t(5)); }); });
(void)({ const Value t85751 = p2_44146; ({ const Value t85752[] = {Value((-0.8)), Value(2.62), Value((W9_44079 + 1.6)), Value(0.14), ({ const Value t85753[] = {TX(4210)}; call(dim15_44067, undefined, t85753, uint32_t(1)); })}; invoke(t85751, NM(165), SITE(54736), t85752, uint32_t(5)); }); });
for (Walk t85754(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t85754.next();) { const Value t85755 = listOf(t85754.now()); Value n3_44147 = element(t85755, 0.0); Value a2_44148 = element(t85755, 1.0);
{
(void)({ const Value t85756 = p2_44146; ({ const Value t85757[] = {Value((num(a2_44148) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t85758[] = {TX(4211)}; call(dim15_44067, undefined, t85758, uint32_t(1)); })}; invoke(t85756, NM(165), SITE(54737), t85757, uint32_t(5)); }); });
(void)({ const Value t85759 = p2_44146; ({ const Value t85760[] = {a2_44148, Value(0.02), Value(1.66), Value(2.03), ({ const Value t85761[] = {element(listed({TX(4212), get(D10_44065, NM(1008), SITE(54738)), TX(4213)}), n3_44147)}; call(dim15_44067, undefined, t85761, uint32_t(1)); })}; invoke(t85759, NM(165), SITE(54739), t85760, uint32_t(5)); }); });
{ double y_44149 = 0.16;
for (; (y_44149 < 2.0); (void)(y_44149 = (y_44149 + 0.16))) {
(void)({ const Value t85763 = p2_44146; ({ const Value t85764[] = {listed({listed({a2_44148, Value(y_44149)}), listed({add(a2_44148, Value(1.66)), Value(y_44149)})}), TX(4214), Value(0.012)}; invoke(t85763, NM(210), SITE(54740), t85764, uint32_t(3)); }); });
} }
(void)({ const Value t85765 = p2_44146; ({ const Value t85766[] = {add(a2_44148, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t85767[] = {TX(1764)}; call(dim15_44067, undefined, t85767, uint32_t(1)); })}; invoke(t85765, NM(165), SITE(54741), t85766, uint32_t(5)); }); });
if (!equal(n3_44147, Value(1.0))) {
(void)({ const Value t85768 = p2_44146; ({ const Value t85769[] = {Value(toStr(add(Value(16.0), n3_44147))), add(a2_44148, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t85770[] = {TX(4215)}; call(dim15_44067, undefined, t85770, uint32_t(1)); })}; invoke(t85768, NM(160), SITE(54742), t85769, uint32_t(5)); }); });
}
}
}
(void)({ const Value t85771 = p2_44146; ({ const Value t85772[] = {TX(4216), Value(2.4), Value(1.62), Value(0.1), ({ const Value t85773[] = {TX(4215)}; call(dim15_44067, undefined, t85773, uint32_t(1)); })}; invoke(t85771, NM(160), SITE(54743), t85772, uint32_t(5)); }); });
(void)({ const Value t85774 = p2_44146; ({ const Value t85775[] = {TX(4217), Value(2.4), Value(1.5), Value(0.1), ({ const Value t85776[] = {TX(4218)}; call(dim15_44067, undefined, t85776, uint32_t(1)); })}; invoke(t85774, NM(160), SITE(54744), t85775, uint32_t(5)); }); });
return undefined;
}
// function 168226
Value w5964(const Call& c) { (void)c;     Value p2_44527 = c[0]; 
(void)({ const Value t87096 = p2_44527; ({ const Value t87097[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4252)}; invoke(t87096, NM(259), SITE(55418), t87097, uint32_t(2)); }); });
return undefined;
}
// corner3 168465
Value f6028(Value c2_44744) { Globals& G = *now_; 
const Value t87392 = c2_44744; needObject(t87392); Value P16_44745 = get(t87392, NM(797), SITE(55642)); Value G17_44746 = get(t87392, NM(457), SITE(55643)); double hit3_44747 = 1.7; double len2_44749 = 12.6; Value C6_44750 = add(get(G17_44746, NM(167), SITE(55644)), Value(0.3)); Value d_44751 = ({ const Value t87393[] = {TX(4495), C6_44750, made(SHAPE(966), {Value(4.2), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t87393, uint32_t(3)); });
(void)({ const Value t87396 = ({ const Value t87394 = d_44751; ({ const Value t87395[] = {add(get(G17_44746, NM(720), SITE(55645)), Value(0.25)), Value(1.0)}; invoke(t87394, NM(1065), SITE(55646), t87395, uint32_t(2)); }); }); ({ const Value t87397[] = {Value((-1.0))}; invoke(t87396, NM(804), SITE(55647), t87397, uint32_t(1)); }); });
Value wave_44752 = get(d_44751, NM(160), SITE(55648));
(void)({ const Value t87406 = ({ const Value t87404 = ({ const Value t87402 = ({ const Value t87400 = ({ const Value t87398 = d_44751; ({ const Value t87399[] = {TX(1308), Value(1.6)}; invoke(t87398, NM(1069), SITE(55649), t87399, uint32_t(2)); }); }); ({ const Value t87401[] = {TX(1337), Value(1.0)}; invoke(t87400, NM(1069), SITE(55650), t87401, uint32_t(2)); }); }); ({ const Value t87403[] = {TX(1128), Value(1.8)}; invoke(t87402, NM(1069), SITE(55651), t87403, uint32_t(2)); }); }); ({ const Value t87405[] = {TX(1131), Value(9.0)}; invoke(t87404, NM(1069), SITE(55652), t87405, uint32_t(2)); }); }); invoke(t87406, NM(76), SITE(55653), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(len2_44749), Value(function(w6030, "view", 1, {P16_44745}, 2)), listed({listed({Value(8.2), TX(2863), TX(4496)})}), listed({listed({Value(0.0), TX(4497), Value(0.0), Value(0.6), Value(hit3_44747)}), listed({Value(hit3_44747), TX(4486), Value(4.0), Value(0.2)}), listed({Value((hit3_44747 + 0.01)), TX(4498), Value(4.0), Value(0.15)}), listed({add(wave_44752, Value(0.2)), TX(1314), Value(4.0)})}), Value(function(w6031, "at", 1, {Value(hit3_44747), d_44751, P16_44745, G17_44746}, 0))});
}
Value w6028(const Call& c) { (void)c;  return Value(f6028(c[0])); }
// pads 168917
Value f6128(Value c2_45121) { Globals& G = *now_; 
Value w_45122 = get(get(c2_45121, NM(457), SITE(56125)), NM(392), SITE(56126)); Value cx_45123 = ({ Value t88109 = get(w_45122, NM(7), SITE(56127)); add(t88109, Value((equal(get(get(c2_45121, NM(457), SITE(56128)), NM(57), SITE(56129)), TX(1572)) ? 0.1 : (-0.06)))); }); Value cy_45124 = add(get(w_45122, NM(165), SITE(56130)), Value(0.1)); Value mx_45125 = add(({ Value t88110 = get(w_45122, NM(7), SITE(56131)); add(t88110, get(w_45122, NM(165), SITE(56132))); }), Value(0.26));
return made(SHAPE(891), {TX(4169), listed({Value((num(get(w_45122, NM(7), SITE(56133))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_45121, NM(700), SITE(56134)), TX(4169)})}), ({ Arr* t88111 = array(3); spread(t88111, ({ const Value t88112[] = {({ const Value t88113[] = {Value(0.02), Value(0.7)}; call(G.backs2_5398, undefined, t88113, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88112, uint32_t(2)); })); t88111->push(listed({Value(1.72), TX(4581)})); spread(t88111, ({ const Value t88114[] = {({ const Value t88115[] = {Value(3.12), Value(3.9)}; call(G.backs2_5398, undefined, t88115, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88114, uint32_t(2)); })); Value{t88111}; }), Value(function(w6129, "at", 1, {cx_45123, cy_45124, c2_45121, mx_45125}, 0))});
}
// function 169073
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45269 = c.fn->held_()[0]; const Value hx7_45276 = c.fn->held_()[1]; const Value hy2_45275 = c.fn->held_()[2];  Value p_45277 = c[0]; 
if (truthy(({ const Value t88375[] = {t_45269, Value(0.75), Value(3.12)}; call(G.on8_5621, undefined, t88375, uint32_t(3)); }))) {
(void)({ const Value t88376 = p_45277; ({ const Value t88377[] = {Value((num(hx7_45276) - 0.02)), Value((num(hy2_45275) - 0.05)), Value(function(w6172, "", 1, {t_45269}, 2)), Value((less(t_45269, Value(2.1), 0) ? ({ double t88379 = (0.14 * std::sin((num(t_45269) * 16.0))); (t88379 * num(({ const Value t88378[] = {t_45269, Value(1.2), Value(1.4)}; call(G.S21_5620, undefined, t88378, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t88380[] = {t_45269, Value(2.05), Value(2.3)}; call(G.on8_5621, undefined, t88380, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_45269) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t88376, NM(463), SITE(56263), t88377, uint32_t(6)); }); });
}
return undefined;
}
// function 169152
Value w6193(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45340 = c.fn->held_()[0]; const double y_45341 = num(c.fn->held_()[1]); const Value t_45343 = c.fn->held_()[2]; const bool w_45346 = truthy(c.fn->held_()[3]); const Value a2_45345 = c.fn->held_()[4];  Value p_45347 = c[0]; 
(void)({ const Value t88489 = p_45347; ({ const Value t88490[] = {X_45340, Value(y_45341), Value(0.17), Value(0.1), glue({TX(4602), Value((0.85 * (1.0 - num(({ const Value t88491[] = {t_45343, Value(1.0), Value(3.2)}; call(G.S21_5620, undefined, t88491, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t88489, NM(252), SITE(56329), t88490, uint32_t(6)); }); });
if (w_45346) {
(void)({ const Value t88492 = p_45347; ({ const Value t88493[] = {Value((num(a2_45345) - 0.07)), Value((y_45341 - 0.035)), Value(0.14), Value(0.07), TX(4603), Value(1.0), Value(0.01)}; invoke(t88492, NM(165), SITE(56330), t88493, uint32_t(7)); }); });
}
if (w_45346) {
{ double n3_45348 = 0.0;
for (; (n3_45348 < 6.0); (n3_45348 = (n3_45348 + 1.0))) {
{
Value f3_45349 = f62(t_45343, 1.7, n3_45348, Value(6.0), undefined);
(void)({ const Value t88495 = p_45347; ({ const Value t88496[] = {add(X_45340, Value((0.2 * std::sin((n3_45348 * 7.0))))), Value((y_45341 - (num(f3_45349) * (y_45341 - 0.02)))), Value(0.007), glue({TX(4604), Value((0.8 * (1.0 - num(f3_45349)))), TX(22)}), Value(0.0)}; invoke(t88495, NM(150), SITE(56331), t88496, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// view 171691
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_45632 = c.fn->held_()[0]; const Value B13_45633 = c.fn->held_()[1]; const Value f3_45626 = c.fn->held_()[2]; const Value G17_45623 = c.fn->held_()[3]; const Value C6_45634 = c.fn->held_()[4]; const double sill3_45637 = num(c.fn->held_()[5]); const Value D10_45635 = c.fn->held_()[6]; const Value e_45627 = c.fn->held_()[7]; const Value P16_45622 = c.fn->held_()[8];  Value t_45638 = c[0]; 
return (truthy(({ const Value t89015[] = {t_45638, A3_45632, B13_45633}; call(G.on10_5707, undefined, t89015, uint32_t(3)); })) ? listed({({ const Value t89006[] = {add(get(f3_45626, NM(7), SITE(56684)), Value(0.28)), Value((num(get(G17_45623, NM(1998), SITE(56685))) - 0.1)), ({ const Value t89007[] = {t_45638, add(A3_45632, Value(0.6)), Value((num(B13_45633) - 0.3))}; call(G.S24_5706, undefined, t89007, uint32_t(3)); })}; call(G.mix30_5703, undefined, t89006, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t89014[] = {t_45638, B13_45633, C6_45634}; call(G.on10_5707, undefined, t89014, uint32_t(3)); })) ? listed({({ const Value t89008[] = {add(get(G17_45623, NM(167), SITE(56686)), Value(0.5)), Value((num(get(G17_45623, NM(167), SITE(56687))) - 0.45)), ({ const Value t89009[] = {t_45638, B13_45633, C6_45634}; call(G.S24_5706, undefined, t89009, uint32_t(3)); })}; call(G.mix30_5703, undefined, t89008, uint32_t(3)); }), Value(sill3_45637), Value(2.7)}) : (truthy(({ const Value t89013[] = {t_45638, C6_45634, D10_45635}; call(G.on10_5707, undefined, t89013, uint32_t(3)); })) ? listed({({ const Value t89010[] = {add(get(e_45627, NM(7), SITE(56688)), Value(0.5)), add(get(e_45627, NM(7), SITE(56689)), Value(0.12)), ({ const Value t89011[] = {t_45638, C6_45634, add(C6_45634, Value(1.6))}; call(G.S24_5706, undefined, t89011, uint32_t(3)); })}; call(G.mix30_5703, undefined, t89010, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t89012[] = {P16_45622, G17_45623}; call(G.look5_5717, undefined, t89012, uint32_t(2)); }))));
}
// dx 171742
Value f6262(Value t_45694, Value G17_45682, Value go4_45690) { Globals& G = *now_; 
return ({ const Value t89109[] = {G17_45682, Value((num(t_45694) - num(go4_45690)))}; call(G.away_5722, undefined, t89109, uint32_t(2)); });
}
// near13 176307
Value f6346(Value q2_46047, double h4_46048, Value p2_46042, Value c2_46039, Value f3_46032, Value d_46035) { Globals& G = *now_; if (missing(h4_46048)) h4_46048 = 1.0; 
(void)({ const Value t89841[] = {p2_46042, q2_46047, c2_46039, Value(0.115)}; call(G.sleeve_5931, undefined, t89841, uint32_t(4)); });
const Value t89842 = listOf(listed({element(q2_46047, 1.0), element(q2_46047, 2.0)})); Value m3_46049 = element(t89842, 0.0); Value n3_46050 = element(t89842, 1.0);
(void)({ const Value t89843[] = {p2_46042, Value((num(element(m3_46049, 0.0)) - 0.02)), add(element(m3_46049, 1.0), Value(0.05)), add(element(m3_46049, 0.0), Value(0.02)), add(element(m3_46049, 1.0), Value(0.02)), add(element(m3_46049, 0.0), Value(0.05)), add(element(m3_46049, 1.0), Value(0.045)), TX(4777), Value(0.005)}; call(G.curve6_5932, undefined, t89843, uint32_t(9)); });
if (truthy(get(f3_46032, NM(820), SITE(57370)))) {
(void)({ const Value t89844 = p2_46042; ({ const Value t89845[] = {Value((num(element(element(q2_46047, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_46047, 0.0), 1.0)) - 0.105)), Value(function(w6347, "", 1, {f3_46032}, 2)), Value(0.0), d_46035, Value(1.0)}; invoke(t89844, NM(463), SITE(57371), t89845, uint32_t(6)); }); });
}
return (truthy(h4_46048) ? n3_46050 : Value(0.0));
}
// function 179923
Value w6374(const Call& c) { (void)c;   const Value d_46129 = c.fn->held_()[0];  Value r_46136 = c[0]; Value k_46137 = c[1]; 
return Value((((num(element(get(d_46129, NM(1), SITE(57498)), k_46137)) * num(r_46136)) * M_PI) / 30000.0));
}
// function 539
Value w6542(const Call& c) { (void)c;     Value c2_46617 = c[0]; 
return made(SHAPE(921), {c2_46617});
}
// function 576
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_46640 = c.fn->held_()[0]; const Value cw_46638 = c.fn->held_()[1]; const double pad3_46641 = num(c.fn->held_()[2]); const Value row7_46639 = c.fn->held_()[3]; const double base10_46646 = num(c.fn->held_()[4]); const Value small11_46644 = c.fn->held_()[5]; const double foot8_46645 = num(c.fn->held_()[6]);  Value b_46647 = c[0]; 
for (Walk t92545(out10_46640); t92545.next();) { Value i_46648 = t92545.now();
{
double px3_46649 = ((num(get(i_46648, NM(200), SITE(60242))) * num(cw_46638)) + pad3_46641); double W9_46650 = (num(cw_46638) - (pad3_46641 * 2.0)); Value y_46651 = get(i_46648, NM(8), SITE(60243));
if (truthy(get(i_46648, NM(153), SITE(60244)))) {
{
(void)({ const Value t92546[] = {b_46647, get(i_46648, NM(153), SITE(60245)), Value(px3_46649), Value((num(add(y_46651, Value((num(row7_46639) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(60246)), TX(13), Value(600.0)}; call(G.label_55, undefined, t92546, uint32_t(8)); });
continue;
}
}
(void)({ const Value t92547[] = {b_46647, element(get(i_46648, NM(167), SITE(60247)), 1.0), Value(px3_46649), Value((num(add(y_46651, row7_46639)) - base10_46646)), small11_46644, get(G.C_30, NM(285), SITE(60248))}; call(G.label_55, undefined, t92547, uint32_t(6)); });
(void)({ const Value t92549 = ({ const Value t92548[] = {Value(Jmin(11.0, num(small11_46644))), Value(500.0)}; call(G.F_31, undefined, t92548, uint32_t(2)); }); set(b_46647, NM(26), t92549, SITE(60249)); t92549; });
(void)({ const Value t92550 = get(G.C_30, NM(285), SITE(60250)); set(b_46647, NM(27), t92550, SITE(60251)); t92550; });
(void)({ const Value t92551 = TX(9); set(b_46647, NM(31), t92551, SITE(60252)); t92551; });
(void)({ const Value t92552 = b_46647; ({ const Value t92553[] = {element(get(i_46648, NM(167), SITE(60253)), 2.0), Value((px3_46649 + W9_46650)), Value((num(add(y_46651, row7_46639)) - base10_46646))}; invoke(t92552, NM(33), SITE(60254), t92553, uint32_t(3)); }); });
(void)({ const Value t92554 = TX(13); set(b_46647, NM(31), t92554, SITE(60255)); t92554; });
(void)({ const Value t92555 = get(G.C_30, NM(49), SITE(60256)); set(b_46647, NM(27), t92555, SITE(60257)); t92555; });
(void)({ const Value t92556 = b_46647; ({ const Value t92557[] = {Value(px3_46649), Value((num(add(y_46651, row7_46639)) - foot8_46645)), Value(W9_46650), Value(2.0)}; invoke(t92556, NM(46), SITE(60258), t92557, uint32_t(4)); }); });
{ double k_46652 = 0.0;
for (; (k_46652 <= 10.0); (k_46652 = (k_46652 + 1.0))) {
{
(void)({ const Value t92559 = (truthy(Jmod(k_46652, 5.0)) ? TX(5184) : TX(5185)); set(b_46647, NM(27), t92559, SITE(60259)); t92559; });
(void)({ const Value t92560 = b_46647; ({ const Value t92561[] = {Value((px3_46649 + (((W9_46650 - 1.0) * k_46652) / 10.0))), Value(((num(add(y_46651, row7_46639)) - foot8_46645) + 2.0)), Value(1.0), Value((truthy(Jmod(k_46652, 5.0)) ? 1.0 : 2.0))}; invoke(t92560, NM(46), SITE(60260), t92561, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// litres 714
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value l_46698 = c[0]; 
Value v_46699 = ({ const Value t92655 = G.U_21; ({ const Value t92656[] = {TX(5075), ({ const Value t92657 = l_46698; truthy(t92657) ? t92657 : Value(0.0); })}; invoke(t92655, NM(334), SITE(60369), t92656, uint32_t(2)); }); });
return ({ const Value t92658 = v_46699; ({ const Value t92659[] = {Value((less(v_46699, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t92658, NM(201), SITE(60370), t92659, uint32_t(1)); }); });
}
// function 1054
Value w6626(const Call& c) { (void)c;     Value c2_46959 = c[0]; 
return element(c2_46959, 0.0);
}
// back 1660
Value w6706(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47245 = c.fn->held_()[0];  Value p_47405 = c[0]; Value S37_47406 = c[1]; 
(void)({ const Value t94068 = p_47405; ({ const Value t94069[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5342), TX(5343), Value(1.3)}; invoke(t94068, NM(312), SITE(61536), t94069, uint32_t(5)); }); });
(void)({ const Value t94070 = p_47405; ({ const Value t94071[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5344)}; invoke(t94070, NM(2594), SITE(61537), t94071, uint32_t(5)); }); });
(void)({ const Value t94072 = p_47405; ({ const Value t94073[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5300)}; invoke(t94072, NM(267), SITE(61538), t94073, uint32_t(4)); }); });
(void)({ const Value t94074 = p_47405; ({ const Value t94075[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t94076 = p_47405; ({ const Value t94077[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t94076, NM(605), SITE(61539), t94077, uint32_t(3)); }); })}; invoke(t94074, NM(48), SITE(61540), t94075, uint32_t(5)); }); });
(void)({ const Value t94078 = p_47405; ({ const Value t94079[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5345), TX(5346)}; invoke(t94078, NM(841), SITE(61541), t94079, uint32_t(5)); }); });
(void)({ const Value t94080 = p_47405; ({ const Value t94081[] = {S37_47406, Value(88.0), made(SHAPE(1165), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5347), TX(5347), TX(5348)}), TX(5349)})}; invoke(t94080, NM(2585), SITE(61542), t94081, uint32_t(3)); }); });
(void)({ const Value t94082 = p_47405; ({ const Value t94083[] = {S37_47406, Value(63.0), Value(14.5), TX(5347), made(SHAPE(1166), {ITAL_47245, TX(5280)})}; invoke(t94082, NM(2586), SITE(61543), t94083, uint32_t(5)); }); });
(void)({ const Value t94084 = p_47405; ({ const Value t94085[] = {add(TX(5350), get(S37_47406, NM(2587), SITE(61544))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5351)}; invoke(t94084, NM(118), SITE(61545), t94085, uint32_t(5)); }); });
(void)({ const Value t94086 = p_47405; ({ const Value t94087[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5352), TX(5353)}; invoke(t94086, NM(304), SITE(61546), t94087, uint32_t(7)); }); });
Value names6_47407 = listed({TX(5354), TX(5355), TX(5356), TX(5357), TX(5358)});
(void)({ const Value t94088 = get(self, NM(227), SITE(61547)); ({ const Value t94089[] = {Value(function(w6707, "", 2, {p_47405, names6_47407}, 2))}; invoke(t94088, NM(21), SITE(61548), t94089, uint32_t(1)); }); });
{ double i_47411 = 0.0;
for (; (i_47411 < 3.0); (i_47411 = (i_47411 + 1.0))) {
{
(void)({ const Value t94091 = p_47405; ({ const Value t94092[] = {Value((84.0 + (i_47411 * 17.0))), Value(84.0), Value(4.6), ({ const Value t94093 = p_47405; ({ const Value t94094[] = {Value((84.0 + (i_47411 * 17.0))), Value(84.0), Value(5.0)}; invoke(t94093, NM(1760), SITE(61549), t94094, uint32_t(3)); }); })}; invoke(t94091, NM(267), SITE(61550), t94092, uint32_t(4)); }); });
(void)({ const Value t94095 = p_47405; ({ const Value t94096[] = {TX(500), Value(2.4), Value((84.0 + (i_47411 * 17.0))), Value(84.0), Value((84.0 + (i_47411 * 17.0))), Value(77.0)}; invoke(t94095, NM(49), SITE(61551), t94096, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2683
Value w6783(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47232 = c.fn->held_()[0]; const Value volt2_47236 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value clamp54_47230 = c.fn->held_()[5]; const Value SANS3_47242 = c.fn->held_()[6]; const Value TOP13_47250 = c.fn->held_()[7]; const Value bodyOf3_47240 = c.fn->held_()[8]; const Value U2_47239 = c.fn->held_()[9];  Value p_47948 = c[0]; Value S37_47949 = c[1]; Value D10_47950 = c[2]; Value v_47951 = c[3]; 
Value t_47952 = get(v_47951, NM(160), SITE(62413)); Value N8_47953 = TX(5682); Value hub2_47954 = TX(5683);
(void)({ const Value t95576 = listed({({ const Value t95572[] = {t_47952}; call(oilT2_47232, undefined, t95572, uint32_t(1)); }), ({ const Value t95573[] = {t_47952}; call(volt2_47236, undefined, t95573, uint32_t(1)); }), ({ const Value t95574[] = {t_47952}; call(water5_47233, undefined, t95574, uint32_t(1)); }), ({ const Value t95575[] = {t_47952, D10_47950}; call(fuel2_47234, undefined, t95575, uint32_t(2)); })}); ({ const Value t95577[] = {Value(function(w6784, "", 2, {p_47948, clk2_47228, clamp54_47230, N8_47953, hub2_47954, self}, 2))}; invoke(t95576, NM(21), SITE(62414), t95577, uint32_t(1)); }); });
(void)({ const Value t95578 = p_47948; ({ const Value t95579[] = {get(v_47951, NM(38), SITE(62415)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t95580 = v_47951; ({ const Value t95581[] = {TX(5682), TX(5684)}; invoke(t95580, NM(274), SITE(62416), t95581, uint32_t(2)); }); }), ({ Obj* t95582 = object(2); copyInto(t95582, SANS3_47242); t95582->put(NM(2435), Value(14.0)); Value{t95582}; })}; invoke(t95578, NM(2584), SITE(62417), t95579, uint32_t(6)); }); });
(void)({ const Value t95583 = p_47948; ({ const Value t95584[] = {get(v_47951, NM(1048), SITE(62418)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t95585 = v_47951; ({ const Value t95586[] = {TX(5682), TX(5684)}; invoke(t95585, NM(274), SITE(62419), t95586, uint32_t(2)); }); }), ({ Obj* t95587 = object(2); copyInto(t95587, SANS3_47242); t95587->put(NM(2435), Value(32.0)); Value{t95587}; })}; invoke(t95583, NM(2584), SITE(62420), t95584, uint32_t(6)); }); });
for (Walk t95588(listed({listed({Value(66.0), ({ const Value t95590[] = {Value(((-128.0) + (254.0 * num(f6686(v_47951, f6682(D10_47950, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95590, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t95591 = p_47948; ({ const Value t95592[] = {S37_47949, get(v_47951, NM(0), SITE(62421))}; invoke(t95591, NM(1428), SITE(62422), t95592, uint32_t(2)); }); })})})); t95588.next();) { const Value t95589 = listOf(t95588.now()); Value X_47960 = element(t95589, 0.0); Value w_47961 = element(t95589, 1.0);
{
(void)({ const Value t95593 = p_47948; ({ const Value t95594[] = {X_47960, Value(6.0), w_47961, TX(5315), Value(48.0), Value(3.0), N8_47953, Value(0.0)}; invoke(t95593, NM(685), SITE(62423), t95594, uint32_t(8)); }); });
(void)({ const Value t95595 = p_47948; ({ const Value t95596[] = {X_47960, Value(6.0), Value(7.4), hub2_47954}; invoke(t95595, NM(267), SITE(62424), t95596, uint32_t(4)); }); });
(void)({ const Value t95597 = p_47948; ({ const Value t95598[] = {X_47960, Value(6.0), Value(7.4), Value(1.0), TX(5685)}; invoke(t95597, NM(48), SITE(62425), t95598, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3175
Value w6826(const Call& c) { (void)c;   const Value p_48266 = c.fn->held_()[0];  const Value t96366 = listOf(c[0]); Value c2_48277 = element(t96366, 0.0); Value on13_48278 = element(t96366, 1.0); Value i_48279 = c[1]; 
return ({ const Value t96367 = p_48266; ({ const Value t96368[] = {Value(((-20.0) + (num(i_48279) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48278) ? c2_48277 : TX(5288))}; invoke(t96367, NM(84), SITE(62860), t96368, uint32_t(6)); }); });
}
// live 3282
Value w6836(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value clk2_47228 = c.fn->held_()[3]; const Value clamp54_47230 = c.fn->held_()[4]; const Value SANS3_47242 = c.fn->held_()[5]; const Value SOFT9_47246 = c.fn->held_()[6]; const Value TOP13_47250 = c.fn->held_()[7]; const Value bodyOf3_47240 = c.fn->held_()[8]; const Value U2_47239 = c.fn->held_()[9];  Value p_48336 = c[0]; Value S37_48337 = c[1]; Value D10_48338 = c[2]; Value v_48339 = c[3]; 
Value t_48340 = get(v_48339, NM(160), SITE(62940)); Value N8_48341 = TX(5816); Value hub2_48342 = TX(5292);
(void)({ const Value t96510 = listed({({ const Value t96507[] = {t_48340, D10_48338}; call(fuel2_47234, undefined, t96507, uint32_t(2)); }), ({ const Value t96508[] = {t_48340}; call(water5_47233, undefined, t96508, uint32_t(1)); }), ({ const Value t96509[] = {t_48340}; call(oilP2_47231, undefined, t96509, uint32_t(1)); })}); ({ const Value t96511[] = {Value(function(w6837, "", 2, {p_48336, clk2_47228, clamp54_47230, N8_48341, hub2_48342, self}, 2))}; invoke(t96510, NM(21), SITE(62941), t96511, uint32_t(1)); }); });
(void)({ const Value t96515 = listed({listed({TX(5581), ({ const Value t96513 = get(v_48339, NM(81), SITE(62942)); !truthy(t96513) ? t96513 : Value((!truthy(get(t_48340, NM(2393), SITE(62943))) || less(({ const Value t96512 = get(t_48340, NM(2543), SITE(62944)); truthy(t96512) ? t96512 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5306), ({ const Value t96514 = get(v_48339, NM(81), SITE(62945)); !truthy(t96514) ? t96514 : Value(!!truthy(get(t_48340, NM(2544), SITE(62946)))); })}), listed({TX(5581), Value(!!truthy(get(t_48340, NM(685), SITE(62947))))})}); ({ const Value t96516[] = {Value(function(w6838, "", 2, {p_48336}, 2))}; invoke(t96515, NM(21), SITE(62948), t96516, uint32_t(1)); }); });
(void)f6681(p_48336, get(v_48339, NM(1048), SITE(62949)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96517 = p_48336; ({ const Value t96518[] = {get(v_48339, NM(38), SITE(62950)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t96519 = v_48339; ({ const Value t96520[] = {TX(5812), TX(5592)}; invoke(t96519, NM(274), SITE(62951), t96520, uint32_t(2)); }); }), ({ Obj* t96521 = object(2); copyInto(t96521, SANS3_47242); t96521->put(NM(2435), Value(14.0)); Value{t96521}; })}; invoke(t96517, NM(2584), SITE(62952), t96518, uint32_t(6)); }); });
for (Walk t96522(listed({listed({Value((-60.0)), ({ const Value t96524 = p_48336; ({ const Value t96525[] = {S37_48337, get(v_48339, NM(0), SITE(62953))}; invoke(t96524, NM(1428), SITE(62954), t96525, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t96526[] = {Value(((-140.0) + (280.0 * num(f6686(v_48339, f6682(D10_48338, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96526, uint32_t(1)); })})})); t96522.next();) { const Value t96523 = listOf(t96522.now()); Value X_48350 = element(t96523, 0.0); Value w_48351 = element(t96523, 1.0);
{
(void)({ const Value t96527 = p_48336; ({ const Value t96528[] = {X_48350, Value(8.0), w_48351, TX(5315), Value(50.0), Value(3.0), N8_48341, Value(15.0)}; invoke(t96527, NM(685), SITE(62955), t96528, uint32_t(8)); }); });
(void)({ const Value t96529 = p_48336; ({ const Value t96530[] = {X_48350, Value(8.0), Value(11.0), hub2_48342}; invoke(t96529, NM(267), SITE(62956), t96530, uint32_t(4)); }); });
(void)({ const Value t96531 = p_48336; ({ const Value t96532[] = {X_48350, Value(8.0), Value(11.0), Value(0.9), TX(5705)}; invoke(t96531, NM(48), SITE(62957), t96532, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3412
Value w6851(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value TOP13_47250 = c.fn->held_()[2]; const Value bodyOf3_47240 = c.fn->held_()[3]; const Value U2_47239 = c.fn->held_()[4];  Value p_48421 = c[0]; Value S37_48422 = c[1]; Value D10_48423 = c[2]; 
Value W9_48424 = TX(5840); Value R5_48425 = TX(5841); Value Y_48426 = TX(5842); Value st4_48427 = made(SHAPE(1139), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t96706 = p_48421; ({ const Value t96707[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t96708 = p_48421; ({ const Value t96709[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5843), TX(5844), TX(5473)}; invoke(t96708, NM(622), SITE(63060), t96709, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t96706, NM(84), SITE(63061), t96707, uint32_t(8)); }); });
(void)({ const Value t96710 = p_48421; ({ const Value t96711[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5447), TX(5266), Value(1.2)}; invoke(t96710, NM(84), SITE(63062), t96711, uint32_t(8)); }); });
for (Walk t96712(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t96712.next();) { const Value t96713 = listOf(t96712.now()); Value l_48429 = element(t96713, 0.0); Value w_48430 = element(t96713, 1.0);
(void)({ const Value t96714 = p_48421; ({ const Value t96715[] = {l_48429, Value((-75.0)), w_48430, Value(150.0), Value(2.0), (equal(l_48429, Value((-5.0))) ? TX(5345) : ({ const Value t96716 = p_48421; ({ const Value t96717[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5845), TX(5654)}; invoke(t96716, NM(622), SITE(63063), t96717, uint32_t(6)); }); })), TX(1813), Value(0.8)}; invoke(t96714, NM(84), SITE(63064), t96715, uint32_t(8)); }); });
}
(void)({ const Value t96718 = p_48421; ({ const Value t96719[] = {S37_48422, Value(58.0), made(SHAPE(1168), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_48424, W9_48424, W9_48424})})}; invoke(t96718, NM(2585), SITE(63065), t96719, uint32_t(3)); }); });

(void)({ double t96720 = (num(get(S37_48422, NM(24), SITE(63066))) - 1000.0); f6852(Value(t96720), get(S37_48422, NM(24), SITE(63067)), Y_48426, p_48421, S37_48422); });
(void)({ Value t96721 = get(S37_48422, NM(24), SITE(63068)); f6852(t96721, get(S37_48422, NM(256), SITE(63069)), R5_48425, p_48421, S37_48422); });
(void)({ const Value t96722 = p_48421; ({ const Value t96723[] = {S37_48422, Value(42.5), Value(10.0), W9_48424, made(SHAPE(1179), {st4_48427})}; invoke(t96722, NM(2586), SITE(63070), t96723, uint32_t(5)); }); });
(void)({ const Value t96724 = p_48421; ({ const Value t96725[] = {TX(5281), Value((-67.0)), Value((-15.0)), Value(6.8), W9_48424}; invoke(t96724, NM(118), SITE(63071), t96725, uint32_t(5)); }); });
(void)({ const Value t96726 = p_48421; ({ const Value t96727[] = {add(TX(5283), get(S37_48422, NM(2587), SITE(63072))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_48424}; invoke(t96726, NM(118), SITE(63073), t96727, uint32_t(5)); }); });
(void)({ const Value t96728 = p_48421; ({ const Value t96729[] = {TX(5846), Value((-67.0)), Value(56.0), Value(5.4), W9_48424, made(SHAPE(1182), {Value(62.0), Value(5.0)})}; invoke(t96728, NM(118), SITE(63074), t96729, uint32_t(6)); }); });
(void)({ const Value t96730[] = {p_48421, Value(67.0), Value(6.0), Value(58.0), f6682(D10_48423, TOP13_47250, bodyOf3_47240), made(SHAPE(1190), {Value((-118.0)), Value(118.0), Value(8.8), st4_48427, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_47258, undefined, t96730, uint32_t(6)); });
if (f6684(U2_47239)) {
{
Value a2_48435 = ({ const Value t96731[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6685(f6682(D10_48423, TOP13_47250, bodyOf3_47240), U2_47239)))))}; call(clk2_47228, undefined, t96731, uint32_t(1)); }); double c2_48436 = std::cos(num(a2_48435)); double s2_48437 = std::sin(num(a2_48435));
(void)({ const Value t96732 = p_48421; ({ const Value t96733[] = {R5_48425, Value(3.0), Value((67.0 + (c2_48436 * 58.0))), Value((6.0 + (s2_48437 * 58.0))), Value((67.0 + (c2_48436 * 50.0))), Value((6.0 + (s2_48437 * 50.0)))}; invoke(t96732, NM(49), SITE(63075), t96733, uint32_t(6)); }); });
}
}
(void)({ const Value t96734 = p_48421; ({ const Value t96735[] = {(f6684(U2_47239) ? TX(5847) : TX(5848)), Value(67.0), Value(29.0), Value(6.8), W9_48424}; invoke(t96734, NM(118), SITE(63076), t96735, uint32_t(5)); }); });
for (Walk t96736(get(self, NM(1194), SITE(63077))); t96736.next();) { const Value t96737 = listOf(t96736.now()); Value X_48438 = element(t96737, 0.0); Value y_48439 = element(t96737, 1.0); Value d_48440 = element(t96737, 2.0); Value hi_48441 = element(t96737, 3.0); Value lo_48442 = element(t96737, 4.0); Value n3_48443 = element(t96737, 5.0);
{
{ double k_48444 = 0.0;
for (; (k_48444 <= 8.0); (k_48444 = (k_48444 + 1.0))) {
{
Value w_48445 = ({ const Value t96739[] = {Value((num(d_48440) * (46.0 + (11.0 * k_48444))))}; call(clk2_47228, undefined, t96739, uint32_t(1)); }); double c2_48446 = std::cos(num(w_48445)); double s2_48447 = std::sin(num(w_48445)); bool e_48448 = ((k_48444 == 0.0) || (k_48444 == 8.0)); bool hot3_48449 = (equal(n3_48443, TX(1726)) ? ((k_48444 == 8.0) || (k_48444 == 0.0)) : (equal(n3_48443, TX(5263)) ? (k_48444 == 0.0) : (k_48444 == 8.0)));
(void)({ const Value t96740 = p_48421; ({ const Value t96741[] = {(hot3_48449 ? R5_48425 : W9_48424), Value((e_48448 ? 2.4 : 1.2)), add(X_48438, Value((c2_48446 * 33.0))), add(y_48439, Value((s2_48447 * 33.0))), add(X_48438, Value((c2_48446 * (e_48448 ? 27.5 : (truthy(Jmod(k_48444, 4.0)) ? 30.5 : 28.5))))), add(y_48439, Value((s2_48447 * (e_48448 ? 27.5 : (truthy(Jmod(k_48444, 4.0)) ? 30.5 : 28.5)))))}; invoke(t96740, NM(49), SITE(63078), t96741, uint32_t(6)); }); });
}
} }
(void)({ const Value t96742 = p_48421; ({ const Value t96743[] = {hi_48441, add(X_48438, Value((num(d_48440) * 32.0))), Value((num(y_48439) - 29.0)), Value(5.2), W9_48424, st4_48427}; invoke(t96742, NM(2584), SITE(63079), t96743, uint32_t(6)); }); });
(void)({ const Value t96744 = p_48421; ({ const Value t96745[] = {lo_48442, add(X_48438, Value((num(d_48440) * 32.0))), add(y_48439, Value(29.0)), Value(5.2), W9_48424, st4_48427}; invoke(t96744, NM(2584), SITE(63080), t96745, uint32_t(6)); }); });
(void)({ const Value t96746 = p_48421; ({ const Value t96747[] = {n3_48443, add(X_48438, Value((num(d_48440) * 40.0))), add(y_48439, Value(2.0)), Value(5.2), TX(5849), made(SHAPE(1182), {Value(12.0), Value(5.0)})}; invoke(t96746, NM(118), SITE(63081), t96747, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5842
Value w7034(const Call& c) { (void)c; Value self = c.self;    Value p_49464 = c[0]; Value S37_49465 = c[1]; 
(void)({ const Value t99344 = p_49464; ({ const Value t99345[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(582), TX(5943), Value(1.6)}; invoke(t99344, NM(312), SITE(64745), t99345, uint32_t(5)); }); });
(void)({ const Value t99346 = p_49464; ({ const Value t99347[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5598), TX(6093)}; invoke(t99346, NM(312), SITE(64746), t99347, uint32_t(4)); }); });
for (Walk t99348(listed({Value((-1.0)), Value(1.0)})); t99348.next();) { Value m3_49467 = t99348.now();
{
(void)({ const Value t99349 = self; ({ const Value t99350[] = {p_49464, m3_49467, Value(0.0), Value(1.0), TX(6194)}; invoke(t99349, NM(666), SITE(64747), t99350, uint32_t(5)); }); });
(void)({ const Value t99351 = self; ({ const Value t99352[] = {p_49464, m3_49467, Value(({ Value t99353 = get(S37_49465, NM(24), SITE(64748)); (num(t99353) / num(get(S37_49465, NM(256), SITE(64749)))); })), Value(1.0), TX(6195)}; invoke(t99351, NM(666), SITE(64750), t99352, uint32_t(5)); }); });
}
}
double st4_49466 = ({ Value t99356 = get(S37_49465, NM(2607), SITE(64751)); (num(t99356) * ((({ Value t99355 = get(S37_49465, NM(256), SITE(64756)); (num(t99355) / num(get(S37_49465, NM(2607), SITE(64757)))); }) > 9.0) ? (less(get(p_49464, NM(87), SITE(64752)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t99354 = get(S37_49465, NM(256), SITE(64753)); (num(t99354) / num(get(S37_49465, NM(2607), SITE(64754)))); }) > 6.0) && less(get(p_49464, NM(87), SITE(64755)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_49468 = 0.0;
for (; ({ double t99358 = v_49468; less(Value(t99358), get(S37_49465, NM(256), SITE(64758)), 2); }); (void)(v_49468 = (v_49468 + st4_49466))) {
{
double f3_49469 = ({ double t99359 = v_49468; (t99359 / num(get(S37_49465, NM(256), SITE(64759)))); }); const Value t99362 = listOf(({ const Value t99360 = self; ({ const Value t99361[] = {Value(f3_49469), Value(1.0)}; invoke(t99360, NM(54), SITE(64760), t99361, uint32_t(2)); }); })); Value a2_49470 = element(t99362, 0.0); Value b_49471 = element(t99362, 1.0); Value z_49472 = (({ double t99363 = v_49468; less(Value(t99363), get(S37_49465, NM(24), SITE(64761)), 3); }) ? TX(408) : TX(400));
(void)({ const Value t99364 = p_49464; ({ const Value t99365[] = {Value(toStr(Value(({ double t99366 = v_49468; (t99366 / num(get(S37_49465, NM(2587), SITE(64762)))); })))), ((f3_49469 < 0.4) ? Value((num(a2_49470) - 9.0)) : a2_49470), ((f3_49469 < 0.4) ? add(b_49471, Value(((f3_49469 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49471) - 9.5))), Value((9.6 + (f3_49469 * 2.0))), z_49472, made(SHAPE(1181), {Value(700.0)})}; invoke(t99364, NM(39), SITE(64763), t99365, uint32_t(6)); }); });
(void)({ const Value t99367 = p_49464; ({ const Value t99368[] = {Value(toStr(Value(({ double t99369 = v_49468; (t99369 / num(get(S37_49465, NM(2587), SITE(64764)))); })))), Value(((f3_49469 < 0.4) ? (9.0 - num(a2_49470)) : (-num(a2_49470)))), ((f3_49469 < 0.4) ? add(b_49471, Value(((f3_49469 > 0.3) ? 7.0 : 2.0))) : Value((num(b_49471) - 9.5))), Value((9.6 + (f3_49469 * 2.0))), z_49472, made(SHAPE(1181), {Value(700.0)})}; invoke(t99367, NM(39), SITE(64765), t99368, uint32_t(6)); }); });
}
} }
(void)({ const Value t99370 = p_49464; ({ const Value t99371[] = {add(add(TX(5283), get(S37_49465, NM(2587), SITE(64766))), TX(6196)), Value(0.0), Value((-70.0)), Value(7.6), TX(6197)}; invoke(t99370, NM(118), SITE(64767), t99371, uint32_t(5)); }); });
return undefined;
}
// function 6343
Value w7090(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_49720 = c.fn->held_()[0]; const Value p_49715 = c.fn->held_()[1];  Value i_49728 = c[0]; Value f3_49729 = c[1]; 
if (less(f3_49729, b_49720, 2)) {
(void)({ const Value t100100 = self; ({ const Value t100101[] = {p_49715, Value(1.0), f3_49729, TX(6319), Value(14.0)}; invoke(t100100, NM(1641), SITE(65240), t100101, uint32_t(5)); }); });
}
return undefined;
}
// live 6620
Value w7125(const Call& c) { Globals& G = *now_; (void)c;     Value p_49853 = c[0]; Value S37_49854 = c[1]; Value D10_49855 = c[2]; Value v_49856 = c[3]; 
if (!truthy(get(v_49856, NM(81), SITE(65503)))) {
return undefined;
}
Value G17_49857 = TX(6396); Value g_49858 = TX(6394); Value t_49859 = get(v_49856, NM(160), SITE(65504)); Value f3_49860 = (truthy(get(v_49856, NM(88), SITE(65507))) ? Value(1.0) : ({ const Value t100477[] = {Value(({ Value t100478 = get(v_49856, NM(0), SITE(65505)); (num(t100478) / num(get(S37_49854, NM(256), SITE(65506)))); }))}; call(G.clamp2_128, undefined, t100477, uint32_t(1)); }));
(void)({ const Value t100479 = p_49853; ({ const Value t100480[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_49860)))), Value(22.0), Value((108.0 * num(f3_49860))), G17_49857}; invoke(t100479, NM(250), SITE(65508), t100480, uint32_t(5)); }); });
(void)({ const Value t100481 = p_49853; ({ const Value t100482[] = {get(v_49856, NM(1048), SITE(65509)), Value(31.0), Value((-22.0)), Value(38.0), G17_49857, Value(0.0), made(SHAPE(1240), {Value(60.0), Value(0.1)})}; invoke(t100481, NM(2591), SITE(65510), t100482, uint32_t(7)); }); });
(void)({ const Value t100483 = p_49853; ({ const Value t100484[] = {get(v_49856, NM(2592), SITE(65511)), Value(28.0), Value(9.0), Value(9.4), g_49858, made(SHAPE(1237), {TX(5727)})}; invoke(t100483, NM(39), SITE(65512), t100484, uint32_t(6)); }); });
(void)({ const Value t100485 = p_49853; ({ const Value t100486[] = {get(v_49856, NM(38), SITE(65513)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t100487 = v_49856; ({ const Value t100488[] = {G17_49857, TX(6397)}; invoke(t100487, NM(274), SITE(65514), t100488, uint32_t(2)); }); }), Value(0.0), made(SHAPE(814), {Value(0.11)})}; invoke(t100485, NM(2591), SITE(65515), t100486, uint32_t(7)); }); });

(void)f7126((-115.0), listed({listed({TX(3921), Value(toStr(Value(Jround(num(({ const Value t100489 = G.U_21; ({ const Value t100490[] = {TX(5050), get(t_49859, NM(2394), SITE(65516))}; invoke(t100489, NM(334), SITE(65517), t100490, uint32_t(2)); }); })))))), ({ const Value t100491[] = {t_49859}; call(G.oilT_147, undefined, t100491, uint32_t(1)); })}), listed({({ const Value t100494 = ({ const Value t100492 = G.U_21; ({ const Value t100493[] = {TX(5134)}; invoke(t100492, NM(65), SITE(65518), t100493, uint32_t(1)); }); }); invoke(t100494, NM(1603), SITE(65519), nullptr, uint32_t(0)); }), ({ const Value t100498 = ({ const Value t100495 = G.U_21; ({ const Value t100496[] = {TX(5134), ({ const Value t100497 = get(t_49859, NM(2543), SITE(65520)); truthy(t100497) ? t100497 : Value(0.0); })}; invoke(t100495, NM(334), SITE(65521), t100496, uint32_t(2)); }); }); ({ const Value t100499[] = {({ const Value t100500 = G.U_21; ({ const Value t100501[] = {TX(5134), Value(1.0)}; invoke(t100500, NM(2509), SITE(65522), t100501, uint32_t(2)); }); })}; invoke(t100498, NM(201), SITE(65523), t100499, uint32_t(1)); }); }), ({ const Value t100502[] = {t_49859}; call(G.oilP_146, undefined, t100502, uint32_t(1)); })}), listed({TX(5243), Value(toStr(Value(Jround(num(({ const Value t100503 = G.U_21; ({ const Value t100504[] = {TX(5050), get(t_49859, NM(2542), SITE(65524))}; invoke(t100503, NM(334), SITE(65525), t100504, uint32_t(2)); }); })))))), ({ const Value t100505[] = {t_49859}; call(G.water_148, undefined, t100505, uint32_t(1)); })}), listed({TX(5239), Value(toStr(Value(Jround((100.0 * num(({ const Value t100506[] = {t_49859, D10_49855}; call(G.fuel_149, undefined, t100506, uint32_t(2)); }))))))), ({ const Value t100507[] = {t_49859, D10_49855}; call(G.fuel_149, undefined, t100507, uint32_t(2)); })})}), p_49853, g_49858, G17_49857);
(void)f7126(115.0, listed({listed({TX(5281), Value(toStr(get(v_49856, NM(2612), SITE(65526)))), f3_49860}), listed({(equal(get(get(D10_49855, NM(1075), SITE(65527)), NM(2101), SITE(65528)), TX(1220)) ? TX(6398) : TX(5253)), Value(toStr(Value(Jround((100.0 * num(({ const Value t100508[] = {({ const Value t100509[] = {t_49859, D10_49855}; call(G.press_150, undefined, t100509, uint32_t(2)); })}; call(G.clamp2_128, undefined, t100508, uint32_t(1)); }))))))), ({ const Value t100510[] = {t_49859, D10_49855}; call(G.press_150, undefined, t100510, uint32_t(2)); })}), listed({TX(151), Value(toStr(Value(Jround((100.0 * num(({ const Value t100511 = get(t_49859, NM(726), SITE(65529)); truthy(t100511) ? t100511 : Value(0.0); }))))))), ({ const Value t100512 = get(t_49859, NM(726), SITE(65530)); truthy(t100512) ? t100512 : Value(0.0); })}), listed({TX(6399), Value(toStr(Value(Jround(num(({ const Value t100513 = G.U_21; ({ const Value t100514[] = {TX(5050), ({ const Value t100515 = get(t_49859, NM(2467), SITE(65531)); truthy(t100515) ? t100515 : Value(20.0); })}; invoke(t100513, NM(334), SITE(65532), t100514, uint32_t(2)); }); })))))), Value(((num(({ const Value t100516 = get(t_49859, NM(2467), SITE(65533)); truthy(t100516) ? t100516 : Value(20.0); })) - 20.0) / 130.0))})}), p_49853, g_49858, G17_49857);
return undefined;
}
// function 6922
Value w7153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_50044 = c.fn->held_()[0]; const Value quiet4_50014 = c.fn->held_()[1]; const Value none2_50016 = c.fn->held_()[2]; const Value D10_50006 = c.fn->held_()[3]; const Value S37_50007 = c.fn->held_()[4];  Value k_50045 = c[0]; 
Value p_50046 = ({ const Value t101067[] = {b_50044, k_50045}; construct(G.Pen_139, t101067, uint32_t(2)); });
(void)({ const Value t101068 = get(self, NM(581), SITE(66087)); set(p_50046, NM(327), t101068, SITE(66088)); t101068; });
(void)({ const Value t101069 = quiet4_50014; set(p_50046, NM(2183), t101069, SITE(66089)); t101069; });
(void)({ const Value t101070 = none2_50016; set(p_50046, NM(1800), t101070, SITE(66090)); t101070; });
(void)({ const Value t101071 = get(D10_50006, NM(657), SITE(66091)); ({ const Value t101072[] = {D10_50006, p_50046, S37_50007, self}; invoke(t101071, NM(242), SITE(66092), t101072, uint32_t(4)); }); });
return undefined;
}
// v 7352
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value t_50256 = c[0]; 
return Value(({ double t101469 = std::fabs(num(({ const Value t101468 = get(t_50256, NM(1909), SITE(66513)); truthy(t101468) ? t101468 : Value(0.0); }))); (t101469 * num(get(G.U_21, NM(87), SITE(66514)))); }));
}
// function 7855
Value w7256(const Call& c) { (void)c;   const Value D10_50478 = c.fn->held_()[0];  Value c2_50479 = c[0]; Value j_50480 = c[1]; 
return Value(((((!equal(j_50480, get(D10_50478, NM(1060), SITE(66825))) && !truthy(get(c2_50479, NM(723), SITE(66826)))) && !truthy(get(c2_50479, NM(2042), SITE(66827)))) && (!equal(get(c2_50479, NM(87), SITE(66828)), TX(6492)) || (({ Value t101849 = get(c2_50479, NM(4), SITE(66829)); (num(t101849) * num(get(c2_50479, NM(209), SITE(66830)))); }) < 260.0))) && (equal(get(c2_50479, NM(87), SITE(66831)), TX(6492)) || ({ double t101853 = ({ double t101852 = ({ Value t101850 = get(c2_50479, NM(7), SITE(66832)); (num(t101850) - num(get(D10_50478, NM(7), SITE(66833)))); }); Jhypot(t101852, ({ Value t101851 = get(c2_50479, NM(8), SITE(66834)); (num(t101851) - num(get(D10_50478, NM(8), SITE(66835)))); })); }); (t101853 > (num(get(D10_50478, NM(165), SITE(66836))) * 0.95)); }))));
}
// function 7879
Value w7263(const Call& c) { (void)c;     Value c3_50512 = c[0]; 
return ({ const bool t101899 = equal(get(c3_50512, NM(87), SITE(66907)), TX(6492)); !t101899 ? Value(t101899) : get(c3_50512, NM(2042), SITE(66908)); });
}
// near 9411
Value w7440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51350 = c[0]; 
const Value t103998 = K_51350; needObject(t103998); Value c2_51351 = get(t103998, NM(167), SITE(68781)); Value f3_51352 = get(t103998, NM(208), SITE(68782)); Value dz_51353 = get(t103998, NM(319), SITE(68783)); Value PX_51354 = get(t103998, NM(328), SITE(68784)); Value PY_51355 = get(t103998, NM(329), SITE(68785)); Value world_51356 = get(t103998, NM(157), SITE(68786)); Value s2_51357 = get(t103998, NM(78), SITE(68787)); Value L3_51358 = get(t103998, NM(198), SITE(68788)); Value css12_51359 = get(t103998, NM(268), SITE(68789)); Value mixc17_51360 = get(t103998, NM(269), SITE(68790)); Value bot_51361 = get(t103998, NM(326), SITE(68791)); Value box10_51362 = get(t103998, NM(84), SITE(68792)); Value right_51363 = get(t103998, NM(332), SITE(68793)); Value here3_51364 = get(t103998, NM(158), SITE(68794)); double v_51365 = std::fabs(num(get(K_51350, NM(194), SITE(68795)))); Value q2_51366 = ({ const Value t103999[] = {Value(v_51365), Value(9.0), Value(26.0)}; call(G.ease_259, undefined, t103999, uint32_t(3)); });
if ((v_51365 > 14.0)) {
(void)({ const Value t104000 = self; ({ const Value t104001[] = {K_51350, Value(({ Value t104003 = get(K_51350, NM(997), SITE(68796)); (num(t104003) - (({ double t104002 = Jsign(num(get(K_51350, NM(1445), SITE(68797)))); (t104002 * num(get(K_51350, NM(59), SITE(68798)))); }) * 0.5)); })), get(K_51350, NM(1445), SITE(68799)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t104000, NM(2720), SITE(68800), t104001, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(210), SITE(68801)), SITE(68802)))) {
{ double n3_51378 = 0.0;
for (; (n3_51378 < 3.0); (n3_51378 = (n3_51378 + 1.0))) {
{
(void)({ const Value t104005 = c2_51351; invoke(t104005, NM(186), SITE(68803), nullptr, uint32_t(0)); });
bool any2_51379 = false;
for (Walk t104006(get(self, NM(210), SITE(68804))); t104006.next();) { Value l_51380 = t104006.now();
{
if (({ Value t104007 = get(l_51380, NM(167), SITE(68805)); !equal(t104007, Value(n3_51378)); })) {
continue;
}
double m3_51381 = (num(f3_51352) / num(add(get(l_51380, NM(146), SITE(68806)), dz_51353))); Value x_51382 = ({ const Value t104008[] = {get(l_51380, NM(122), SITE(68807)), get(l_51380, NM(146), SITE(68808))}; call(PX_51354, undefined, t104008, uint32_t(2)); }); Value y_51383 = ({ const Value t104009[] = {({ Value t104012 = ({ const Value t104010 = world_51356; ({ const Value t104011[] = {get(l_51380, NM(122), SITE(68809))}; invoke(t104010, NM(42), SITE(68810), t104011, uint32_t(1)); }); }); add(t104012, get(l_51380, NM(227), SITE(68811))); }), get(l_51380, NM(146), SITE(68812))}; call(PY_51355, undefined, t104009, uint32_t(2)); }); double r_51384 = ({ double t104014 = ((0.11 * m3_51381) * Jmin(1.0, (num(get(l_51380, NM(160), SITE(68813))) * 6.0))); (t104014 * Jmin(1.0, (({ Value t104013 = get(l_51380, NM(76), SITE(68814)); (num(t104013) - num(get(l_51380, NM(160), SITE(68815)))); }) * 3.0))); }); double a2_51385 = (std::cos(num(get(l_51380, NM(134), SITE(68816)))) * r_51384); double b_51386 = ((std::sin((num(get(l_51380, NM(134), SITE(68817))) * 0.7)) * r_51384) * 0.8);
if ((less(x_51382, Value((num(get(box10_51362, NM(7), SITE(68818))) - 5.0)), 0) || less(x_51382, add(right_51363, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t104015 = c2_51351; ({ const Value t104016[] = {Value((num(x_51382) - a2_51385)), Value((num(y_51383) - b_51386))}; invoke(t104015, NM(193), SITE(68819), t104016, uint32_t(2)); }); });
(void)({ const Value t104017 = c2_51351; ({ const Value t104018[] = {add(x_51382, Value(a2_51385)), add(y_51383, Value(b_51386))}; invoke(t104017, NM(192), SITE(68820), t104018, uint32_t(2)); }); });
(void)(any2_51379 = true);
}
}
if (any2_51379) {
{
(void)({ const Value t104023 = ({ const Value t104019[] = {({ const Value t104020 = L3_51358; ({ const Value t104021[] = {({ Value t104022 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t104022, n3_51378); })}; invoke(t104020, NM(302), SITE(68821), t104021, uint32_t(1)); }); }), Value(0.9)}; call(css12_51359, undefined, t104019, uint32_t(2)); }); set(c2_51351, NM(185), t104023, SITE(68822)); t104023; });
(void)({ const double t104024 = 1.5; set(c2_51351, NM(189), Value(t104024), SITE(68823)); t104024; });
(void)({ const Value t104025 = c2_51351; invoke(t104025, NM(190), SITE(68824), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t104026 = (!truthy(get(self, NM(1498), SITE(68825))) || less(q2_51366, Value(0.02), 0)); t104026 ? Value(t104026) : get(here3_51364, NM(487), SITE(68826)); }))) {
return undefined;
}
Value RR_51367 = ({ Value t104027 = get(K_51350, NM(405), SITE(68827)); element(t104027, get(here3_51364, NM(409), SITE(68828))); });
if (truthy(({ const Value t104028 = get(RR_51367, NM(138), SITE(68829)); truthy(t104028) ? t104028 : Value((std::fabs((num(dz_51353) - num(get(self, NM(657), SITE(68830))))) > 0.5)); }))) {
return undefined;
}
double sm_51368 = (v_51365 * 0.03); Value open11_51369 = Value(function(w7441, "open11", 1, {K_51350, self}, 2)); double side7_51370 = (1.0 - (0.35 * num(get(K_51350, NM(363), SITE(68831)))));
Value leaf4_51371 = ({ const Value t104029 = K_51350; ({ const Value t104030[] = {({ const Value t104031 = L3_51358; ({ const Value t104032[] = {({ const Value t104033 = K_51350; ({ const Value t104034[] = {({ const Value t104037 = ({ const Value t104035 = K_51350; ({ const Value t104036[] = {get(RR_51367, NM(1450), SITE(68832))}; invoke(t104035, NM(581), SITE(68833), t104036, uint32_t(1)); }); }); truthy(t104037) ? t104037 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104033, NM(381), SITE(68834), t104034, uint32_t(1)); }); })}; invoke(t104031, NM(302), SITE(68835), t104032, uint32_t(1)); }); })}; invoke(t104029, NM(315), SITE(68836), t104030, uint32_t(1)); }); }); Value dark5_51372 = ({ const Value t104038[] = {leaf4_51371, G.BLACK_294, Value(0.34)}; call(mixc17_51360, undefined, t104038, uint32_t(3)); });
{ double e_51389 = 0.0;
for (; (e_51389 < 5.0); (e_51389 = (e_51389 + 1.0))) {
{
double z_51390 = (18.2 - (e_51389 * 2.1)); double m3_51391 = (num(f3_51352) / num(add(Value(z_51390), dz_51353))); Value y02_51392 = ({ const Value t104040[] = {({ const Value t104041 = world_51356; ({ const Value t104042[] = {s2_51357}; invoke(t104041, NM(42), SITE(68837), t104042, uint32_t(1)); }); }), Value(z_51390)}; call(PY_51355, undefined, t104040, uint32_t(2)); });
if (({ double t104043 = (num(y02_51392) - (0.5 * m3_51391)); less(Value(t104043), add(bot_51361, Value(3.0)), 1); })) {
break;
}
const Value t104044 = listOf(f7442(z_51390, s2_51357, PX_51354, box10_51362, dz_51353, f3_51352, right_51363)); Value a2_51393 = element(t104044, 0.0); Value b_51394 = element(t104044, 1.0); double gap3_51395 = (0.9 + (0.34 * e_51389));
(void)({ const Value t104045 = c2_51351; invoke(t104045, NM(186), SITE(68838), nullptr, uint32_t(0)); });
{ double i_51396 = std::floor(((num(a2_51393) - sm_51368) / gap3_51395));
for (; ({ double t104047 = i_51396; (t104047 <= ((num(b_51394) / gap3_51395) + 1.0)); }); (i_51396 = (i_51396 + 1.0))) {
{
Value r_51397 = ({ const Value t104048[] = {get(world_51356, NM(144), SITE(68839)), Value((1520.0 + e_51389)), Value(i_51396)}; call(G.hash_260, undefined, t104048, uint32_t(3)); });
if (less(r_51397, Value(0.7), 1)) {
continue;
}
double X_51398 = (({ double t104049 = i_51396; (t104049 + (num(r_51397) / 0.7)); }) * gap3_51395);
if ((!truthy(Jmod(i_51396, 9.0)) && !truthy(({ const Value t104050[] = {Value(X_51398)}; call(open11_51369, undefined, t104050, uint32_t(1)); })))) {
continue;
}
double y_51399 = ({ Value t104055 = ({ const Value t104051[] = {({ const Value t104052 = world_51356; ({ const Value t104053[] = {Value(X_51398)}; invoke(t104052, NM(42), SITE(68840), t104053, uint32_t(1)); }); }), Value(z_51390)}; call(PY_51355, undefined, t104051, uint32_t(2)); }); (num(t104055) - ((0.04 + (0.42 * num(({ const Value t104054[] = {get(world_51356, NM(144), SITE(68841)), Value((1526.0 + e_51389)), Value(i_51396)}; call(G.hash_260, undefined, t104054, uint32_t(3)); })))) * m3_51391)); }); double W9_51400 = (sm_51368 * (0.5 + (0.56 * num(({ const Value t104056[] = {get(world_51356, NM(144), SITE(68842)), Value((1523.0 + e_51389)), Value(i_51396)}; call(G.hash_260, undefined, t104056, uint32_t(3)); })))));
if (less(Value(y_51399), add(bot_51361, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t104057 = c2_51351; ({ const Value t104058[] = {({ const Value t104059[] = {Value((X_51398 - W9_51400)), Value(z_51390)}; call(PX_51354, undefined, t104059, uint32_t(2)); }), Value((y_51399 - (({ Value t104064 = ({ const Value t104060 = world_51356; ({ const Value t104061[] = {Value((X_51398 - W9_51400))}; invoke(t104060, NM(42), SITE(68843), t104061, uint32_t(1)); }); }); (num(t104064) - num(({ const Value t104062 = world_51356; ({ const Value t104063[] = {Value(X_51398)}; invoke(t104062, NM(42), SITE(68844), t104063, uint32_t(1)); }); }))); }) * m3_51391)))}; invoke(t104057, NM(193), SITE(68845), t104058, uint32_t(2)); }); });
(void)({ const Value t104065 = c2_51351; ({ const Value t104066[] = {({ const Value t104067[] = {Value((X_51398 + W9_51400)), Value(z_51390)}; call(PX_51354, undefined, t104067, uint32_t(2)); }), Value((y_51399 - (({ Value t104072 = ({ const Value t104068 = world_51356; ({ const Value t104069[] = {Value((X_51398 + W9_51400))}; invoke(t104068, NM(42), SITE(68846), t104069, uint32_t(1)); }); }); (num(t104072) - num(({ const Value t104070 = world_51356; ({ const Value t104071[] = {Value(X_51398)}; invoke(t104070, NM(42), SITE(68847), t104071, uint32_t(1)); }); }))); }) * m3_51391)))}; invoke(t104065, NM(192), SITE(68848), t104066, uint32_t(2)); }); });
}
} }
(void)({ const Value t104075 = ({ const Value t104073[] = {(truthy(double(i32(e_51389) & i32(1.0))) ? dark5_51372 : ({ const Value t104074[] = {leaf4_51371, G.WHITE_295, Value((0.1 * num(get(L3_51358, NM(298), SITE(68849)))))}; call(mixc17_51360, undefined, t104074, uint32_t(3)); })), Value(((0.55 * num(q2_51366)) * side7_51370))}; call(css12_51359, undefined, t104073, uint32_t(2)); }); set(c2_51351, NM(185), t104075, SITE(68850)); t104075; });
(void)({ const double t104076 = (1.3 + (0.35 * e_51389)); set(c2_51351, NM(189), Value(t104076), SITE(68851)); t104076; });
(void)({ const Value t104077 = c2_51351; invoke(t104077, NM(190), SITE(68852), nullptr, uint32_t(0)); });
}
} }
Value trees3_51374 = ({ const Value t104078 = get(RR_51367, NM(255), SITE(68853)); truthy(t104078) ? t104078 : Value(0.0); });
Value low9_51376 = ({ const Value t104079[] = {Value(v_51365), Value(18.0), Value(32.0)}; call(G.ease_259, undefined, t104079, uint32_t(3)); });
if (((((!truthy(get(get(world_51356, NM(79), SITE(68854)), NM(999), SITE(68855))) && !truthy(get(RR_51367, NM(514), SITE(68856)))) && !truthy(get(RR_51367, NM(1333), SITE(68857)))) && less(trees3_51374, Value(0.05), 1)) && less(low9_51376, Value(0.02), 1))) {
{
const Value t104080 = listOf(f7442(14.0, s2_51357, PX_51354, box10_51362, dz_51353, f3_51352, right_51363)); Value a2_51419 = element(t104080, 0.0); Value b_51420 = element(t104080, 1.0); double gap3_51421 = 19.0;
{ double i_51422 = std::floor((num(a2_51419) / gap3_51421));
for (; ({ double t104082 = i_51422; (t104082 <= (num(b_51420) / gap3_51421)); }); (i_51422 = (i_51422 + 1.0))) {
{
Value r_51423 = ({ const Value t104083[] = {get(world_51356, NM(144), SITE(68858)), Value(1532.0), Value(i_51422)}; call(G.hash_260, undefined, t104083, uint32_t(3)); });
if (less(r_51423, Value((0.1 + (0.6 * num(trees3_51374)))), 1)) {
continue;
}
(void)({ double t104090 = (num(({ double t104085 = i_51422; add(Value(t104085), ({ const Value t104084[] = {get(world_51356, NM(144), SITE(68859)), Value(1533.0), Value(i_51422)}; call(G.hash_260, undefined, t104084, uint32_t(3)); })); })) * gap3_51421); double t104091 = (13.5 + (3.5 * num(({ const Value t104086[] = {get(world_51356, NM(144), SITE(68860)), Value(1534.0), Value(i_51422)}; call(G.hash_260, undefined, t104086, uint32_t(3)); })))); double t104092 = (1.8 + (2.6 * num(({ const Value t104087[] = {get(world_51356, NM(144), SITE(68861)), Value(1535.0), Value(i_51422)}; call(G.hash_260, undefined, t104087, uint32_t(3)); })))); double t104093 = (0.7 + (0.9 * num(({ const Value t104088[] = {get(world_51356, NM(144), SITE(68862)), Value(1536.0), Value(i_51422)}; call(G.hash_260, undefined, t104088, uint32_t(3)); })))); Value t104094 = ({ const Value t104089[] = {leaf4_51371, G.BLACK_294, Value((0.16 + (0.22 * num(r_51423))))}; call(mixc17_51360, undefined, t104089, uint32_t(3)); }); f7443(t104090, t104091, t104092, t104093, t104094, true, Value((0.8 * num(low9_51376))), f3_51352, dz_51353, sm_51368, PX_51354, PY_51355, world_51356, q2_51366, box10_51362, right_51363, open11_51369, c2_51351, css12_51359); });
}
} }
}
}
Value tall2_51377 = ({ const Value t104095[] = {Value(v_51365), Value(25.0), Value(38.0)}; call(G.ease_259, undefined, t104095, uint32_t(3)); });
if ((((less(trees3_51374, Value(0.35), 1) && !truthy(get(RR_51367, NM(514), SITE(68863)))) && !truthy(get(RR_51367, NM(1333), SITE(68864)))) && less(tall2_51377, Value(0.02), 1))) {
{
const Value t104096 = listOf(f7442(10.5, s2_51357, PX_51354, box10_51362, dz_51353, f3_51352, right_51363)); Value a2_51424 = element(t104096, 0.0); Value b_51425 = element(t104096, 1.0); double gap3_51426 = 170.0;
{ double i_51427 = (std::floor((num(a2_51424) / gap3_51426)) - 1.0);
for (; ({ double t104098 = i_51427; (t104098 <= (num(b_51425) / gap3_51426)); }); (i_51427 = (i_51427 + 1.0))) {
{
Value r_51428 = ({ const Value t104099[] = {get(world_51356, NM(144), SITE(68865)), Value(1540.0), Value(i_51427)}; call(G.hash_260, undefined, t104099, uint32_t(3)); });
if (less(r_51428, Value(0.5), 0)) {
(void)({ double t104105 = (num(({ double t104101 = i_51427; add(Value(t104101), ({ const Value t104100[] = {get(world_51356, NM(144), SITE(68866)), Value(1541.0), Value(i_51427)}; call(G.hash_260, undefined, t104100, uint32_t(3)); })); })) * gap3_51426); f7443(t104105, 10.5, 0.36, 14.0, ({ const Value t104102[] = {({ const Value t104103 = L3_51358; ({ const Value t104104[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t104103, NM(302), SITE(68867), t104104, uint32_t(1)); }); }), G.BLACK_294, Value(0.35)}; call(mixc17_51360, undefined, t104102, uint32_t(3)); }), false, tall2_51377, f3_51352, dz_51353, sm_51368, PX_51354, PY_51355, world_51356, q2_51366, box10_51362, right_51363, open11_51369, c2_51351, css12_51359); });
}
}
} }
}
}
if (((less(get(here3_51364, NM(142), SITE(68868)), Value(12.0), 1) && less(get(here3_51364, NM(141), SITE(68869)), Value(0.05), 0)) && less(get(K_51350, NM(310), SITE(68870)), Value(0.4), 0))) {
{
(void)({ const Value t104106 = c2_51351; invoke(t104106, NM(186), SITE(68871), nullptr, uint32_t(0)); });
const Value t104107 = listOf(f7442(9.0, s2_51357, PX_51354, box10_51362, dz_51353, f3_51352, right_51363)); Value a2_51429 = element(t104107, 0.0); Value b_51430 = element(t104107, 1.0); double gap3_51431 = 7.0;
{ double i_51432 = std::floor((num(a2_51429) / gap3_51431));
for (; ({ double t104109 = i_51432; (t104109 <= (num(b_51430) / gap3_51431)); }); (i_51432 = (i_51432 + 1.0))) {
{
Value r_51433 = ({ const Value t104110[] = {get(world_51356, NM(144), SITE(68872)), Value(1550.0), Value(i_51432)}; call(G.hash_260, undefined, t104110, uint32_t(3)); });
if (less(r_51433, Value(0.07), 1)) {
continue;
}
double z_51434 = (8.0 + ((5.0 * num(r_51433)) / 0.07)); double X_51435 = (num(({ double t104112 = i_51432; add(Value(t104112), ({ const Value t104111[] = {get(world_51356, NM(144), SITE(68873)), Value(1551.0), Value(i_51432)}; call(G.hash_260, undefined, t104111, uint32_t(3)); })); })) * gap3_51431); double m3_51436 = (num(f3_51352) / num(add(Value(z_51434), dz_51353))); Value x_51437 = ({ const Value t104113[] = {Value(X_51435), Value(z_51434)}; call(PX_51354, undefined, t104113, uint32_t(2)); }); Value y_51438 = ({ const Value t104114[] = {Value((num(get(K_51350, NM(779), SITE(68874))) - 30.0)), bot_51361, ({ const Value t104115[] = {get(world_51356, NM(144), SITE(68875)), Value(1552.0), Value(i_51432)}; call(G.hash_260, undefined, t104115, uint32_t(3)); })}; call(G.mix3_257, undefined, t104114, uint32_t(3)); }); double l_51439 = ((sm_51368 * m3_51436) * 0.5);
(void)({ const Value t104116 = c2_51351; ({ const Value t104117[] = {Value((num(x_51437) - l_51439)), y_51438}; invoke(t104116, NM(193), SITE(68876), t104117, uint32_t(2)); }); });
(void)({ const Value t104118 = c2_51351; ({ const Value t104119[] = {add(x_51437, Value(l_51439)), add(y_51438, Value(((num(({ const Value t104120[] = {get(world_51356, NM(144), SITE(68877)), Value(1553.0), Value(i_51432)}; call(G.hash_260, undefined, t104120, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t104118, NM(192), SITE(68878), t104119, uint32_t(2)); }); });
}
} }
(void)({ const Value t104124 = ({ const Value t104121[] = {({ const Value t104122[] = {get(L3_51358, NM(49), SITE(68879)), G.WHITE_295, Value(0.5)}; call(mixc17_51360, undefined, t104122, uint32_t(3)); }), Value(({ double t104123 = (0.17 * num(q2_51366)); (t104123 * (0.4 + (0.6 * num(get(L3_51358, NM(298), SITE(68880)))))); }))}; call(css12_51359, undefined, t104121, uint32_t(2)); }); set(c2_51351, NM(185), t104124, SITE(68881)); t104124; });
(void)({ const double t104125 = 1.0; set(c2_51351, NM(189), Value(t104125), SITE(68882)); t104125; });
(void)({ const Value t104126 = c2_51351; invoke(t104126, NM(190), SITE(68883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// area 12383
Value w7618(const Call& c) { (void)c;   const Value c2_52067 = c.fn->held_()[0]; const Value X_52068 = c.fn->held_()[1]; const Value Y_52069 = c.fn->held_()[2]; const Value ink2_52065 = c.fn->held_()[3]; const Value x_52062 = c.fn->held_()[4]; const Value m3_52064 = c.fn->held_()[5]; const Value dir_52066 = c.fn->held_()[6]; const Value y_52063 = c.fn->held_()[7];  Value l_52072 = c[0]; Value f3_52073 = c[1]; Value t105077 = c[2]; if (t105077.undef()) t105077 = Value(true); Value s2_52074 = t105077; 
(void)({ const Value t105078 = c2_52067; invoke(t105078, NM(186), SITE(69613), nullptr, uint32_t(0)); });
(void)({ const Value t105079 = l_52072; ({ const Value t105080[] = {Value(function(w7619, "", 2, {c2_52067, X_52068, Y_52069, x_52062, m3_52064, dir_52066, y_52063}, 2))}; invoke(t105079, NM(21), SITE(69614), t105080, uint32_t(1)); }); });
(void)({ const Value t105081 = c2_52067; invoke(t105081, NM(191), SITE(69615), nullptr, uint32_t(0)); });
for (Walk t105082((truthy(({ const Value t105083 = global(NM(181), SITE(69616)); ({ const Value t105084[] = {f3_52073}; invoke(t105083, NM(1506), SITE(69617), t105084, uint32_t(1)); }); })) ? f3_52073 : listed({f3_52073}))); t105082.next();) { Value q2_52078 = t105082.now();
{
(void)({ const Value t105085 = q2_52078; set(c2_52067, NM(27), t105085, SITE(69618)); t105085; });
(void)({ const Value t105086 = c2_52067; invoke(t105086, NM(188), SITE(69619), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_52074)) {
{
(void)({ const Value t105087 = ink2_52065; set(c2_52067, NM(185), t105087, SITE(69620)); t105087; });
(void)({ const Value t105088 = c2_52067; invoke(t105088, NM(190), SITE(69621), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// winevillage 12463
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value K_52106 = c[0]; Value i_52107 = c[1]; Value T5_52108 = c[2]; 
const Value t105131 = T5_52108; needObject(t105131); Value r_52109 = get(t105131, NM(165), SITE(69644)); Value R5_52110 = ({ const Value t105132[] = {K_52106}; call(G.river_554, undefined, t105132, uint32_t(1)); }); double g_52111 = ({ double t105133 = Jmax(num(get(T5_52108, NM(270), SITE(69645))), 1.05); (t105133 / num(get(T5_52108, NM(270), SITE(69646)))); }); double m3_52112 = (num(get(T5_52108, NM(270), SITE(69647))) * g_52111); Value X02_52113 = get(T5_52108, NM(122), SITE(69648)); double y02_52114 = ({ Value t105136 = get(T5_52108, NM(8), SITE(69649)); Jmin(num(t105136), num(({ const Value t105134 = K_52106; ({ const Value t105135[] = {(truthy(R5_52110) ? add(get(R5_52110, NM(454), SITE(69650)), Value(2.0)) : Value((-9.0))), get(i_52107, NM(146), SITE(69651))}; invoke(t105134, NM(329), SITE(69652), t105135, uint32_t(2)); }); }))); }); double n3_52115 = (9.0 + double(i32((num(({ const Value t105137[] = {Value(1.0)}; call(r_52109, undefined, t105137, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_52116 = Value(array());
{ double j_52120 = 0.0;
for (; (j_52120 < n3_52115); (j_52120 = (j_52120 + 1.0))) {
{
double a2_52121 = ({ double t105140 = ((j_52120 - (n3_52115 / 2.0)) * 10.4); (t105140 + (num(({ const Value t105139[] = {Value(2.0), Value(j_52120)}; call(r_52109, undefined, t105139, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_52121 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t105141 = l_52116; ({ const Value t105142[] = {listed({Value(a2_52121), Value((truthy(Jmod(j_52120, 2.0)) ? (5.0 + (3.0 * num(({ const Value t105143[] = {Value(3.0), Value(j_52120)}; call(r_52109, undefined, t105143, uint32_t(2)); })))) : 0.0)), Value(j_52120)})}; invoke(t105141, NM(2), SITE(69653), t105142, uint32_t(1)); }); });
}
} }
(void)({ const Value t105144 = l_52116; ({ const Value t105145[] = {Value(function(w7626, "", 2, {}, 2))}; invoke(t105144, NM(68), SITE(69654), t105145, uint32_t(1)); }); });
Value P16_52117 = ({ const Value t105146[] = {K_52106, X02_52113, Value(y02_52114), Value(m3_52112), get(T5_52108, NM(49), SITE(69655))}; call(G.pen_550, undefined, t105146, uint32_t(5)); }); Value wall5_52118 = listed({({ const Value t105147 = T5_52108; ({ const Value t105148[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t105147, NM(275), SITE(69656), t105148, uint32_t(1)); }); }), ({ const Value t105149 = K_52106; ({ const Value t105150[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t105151 = get(K_52106, NM(198), SITE(69657)); ({ const Value t105152[] = {({ const Value t105153[] = {Value(8.0)}; call(r_52109, undefined, t105153, uint32_t(1)); })}; invoke(t105151, NM(299), SITE(69658), t105152, uint32_t(1)); }); }))))}; invoke(t105149, NM(268), SITE(69659), t105150, uint32_t(2)); }); })}); Value slate_52119 = (less(get(K_52106, NM(363), SITE(69662)), Value(0.4), 1) ? ({ const Value t105154 = T5_52108; ({ const Value t105155[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t105154, NM(275), SITE(69660), t105155, uint32_t(1)); }); }) : ({ const Value t105156 = T5_52108; ({ const Value t105157[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t105156, NM(275), SITE(69661), t105157, uint32_t(1)); }); }));
(void)({ const double t105158 = 0.8; set(get(K_52106, NM(167), SITE(69663)), NM(189), Value(t105158), SITE(69664)); t105158; });
for (Walk t105159(l_52116); t105159.next();) { const Value t105160 = listOf(t105159.now()); Value a2_52124 = element(t105160, 0.0); Value up6_52125 = element(t105160, 1.0); Value j_52126 = element(t105160, 2.0);
if (truthy(up6_52125)) {
(void)({ Value t105163 = add(X02_52113, Value((num(a2_52124) * m3_52112))); double t105164 = (y02_52114 - (num(up6_52125) * m3_52112)); f204(K_52106, t105163, Value(t105164), Value((m3_52112 * 0.95)), made(SHAPE(1288), {Value((7.5 + (3.0 * num(({ const Value t105161[] = {Value(4.0), j_52126}; call(r_52109, undefined, t105161, uint32_t(2)); }))))), Value(2.0), add(get(i_52107, NM(144), SITE(69665)), j_52126), get(T5_52108, NM(275), SITE(69666)), get(T5_52108, NM(49), SITE(69667)), Value(less(({ const Value t105162[] = {Value(6.0), j_52126}; call(r_52109, undefined, t105162, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105165 = P16_52117; ({ const Value t105166[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall5_52118}; invoke(t105165, NM(84), SITE(69668), t105166, uint32_t(5)); }); });
(void)({ const Value t105167 = P16_52117; ({ const Value t105168[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_52119}; invoke(t105167, NM(280), SITE(69669), t105168, uint32_t(2)); }); });
(void)({ const Value t105169 = P16_52117; ({ const Value t105170[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall5_52118}; invoke(t105169, NM(84), SITE(69670), t105170, uint32_t(5)); }); });
(void)({ const Value t105171 = P16_52117; ({ const Value t105172[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_52119}; invoke(t105171, NM(280), SITE(69671), t105172, uint32_t(2)); }); });
(void)({ const Value t105173 = P16_52117; ({ const Value t105174[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t105175[] = {K_52106, Value(0.1)}; call(G.pane_551, undefined, t105175, uint32_t(2)); }), Value(false)}; invoke(t105173, NM(84), SITE(69672), t105174, uint32_t(6)); }); });
for (Walk t105176(l_52116); t105176.next();) { const Value t105177 = listOf(t105176.now()); Value a2_52127 = element(t105177, 0.0); Value up6_52128 = element(t105177, 1.0); Value j_52129 = element(t105177, 2.0);
if (!truthy(up6_52128)) {
(void)({ Value t105181 = add(X02_52113, Value((num(a2_52127) * m3_52112))); f204(K_52106, t105181, Value(y02_52114), Value(m3_52112), made(SHAPE(1288), {Value((7.5 + (3.0 * num(({ const Value t105178[] = {Value(4.0), j_52129}; call(r_52109, undefined, t105178, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t105179[] = {Value(5.0), j_52129}; call(r_52109, undefined, t105179, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_52107, NM(144), SITE(69673)), j_52129), get(T5_52108, NM(275), SITE(69674)), get(T5_52108, NM(49), SITE(69675)), Value(less(({ const Value t105180[] = {Value(6.0), j_52129}; call(r_52109, undefined, t105180, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t105182 = P16_52117; ({ const Value t105183[] = {Value((((-(n3_52115 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_52115 * 10.4) + 16.0)), Value(3.1), ({ const Value t105184 = T5_52108; ({ const Value t105185[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t105184, NM(275), SITE(69676), t105185, uint32_t(1)); }); })}; invoke(t105182, NM(84), SITE(69677), t105183, uint32_t(5)); }); });
return undefined;
}
// r 12732
Value w7652(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52315 = c.fn->held_()[0]; Box* i_52351 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_52355 = c[0]; 
return ({ const Value t105936[] = {get(get(K_52315, NM(157), SITE(70182)), NM(144), SITE(70183)), add(Value(1480.0), e_52355), i_52351->v}; call(G.hash_260, undefined, t105936, uint32_t(3)); });
}
// slabTop 14000
Value w7757(const Call& c) { (void)c;     Value S37_52953 = c[0]; Value o_52954 = c[1]; 
double m3_52955 = (num(({ Value t107366 = get(S37_52953, NM(1020), SITE(71045)); add(t107366, get(S37_52953, NM(1021), SITE(71046))); })) / 2.0);
return ({ Value t107372 = ({ Value t107369 = ({ const Value t107367 = S37_52953; ({ const Value t107368[] = {o_52954}; invoke(t107367, NM(209), SITE(71047), t107368, uint32_t(1)); }); }); add(t107369, get(S37_52953, NM(160), SITE(71048))); }); add(t107372, Value((truthy(get(S37_52953, NM(413), SITE(71051))) ? ({ Value t107371 = get(S37_52953, NM(413), SITE(71049)); (num(t107371) * Jmax(0.0, (1.0 - ({ double t107370 = std::fabs((num(o_52954) - m3_52955)); (t107370 / (m3_52955 - num(get(S37_52953, NM(1020), SITE(71050))))); })))); }) : 0.0))); });
}
// foot8 14968
double f7891(double X_53508, Value K_53477, Value z_53485) { 
return (num(({ const Value t108881 = get(K_53477, NM(79), SITE(72052)); ({ const Value t108882[] = {Value(X_53508), z_53485}; invoke(t108881, NM(54), SITE(72053), t108882, uint32_t(2)); }); })) - 1.0);
}
// band 15910
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     Value K_53962 = c[0]; Value q2_53963 = c[1]; Value T5_53964 = c[2]; 
const Value t110203 = K_53962; needObject(t110203); Value c2_53965 = get(t110203, NM(167), SITE(73006)); const Value t110204 = T5_53964; needObject(t110204); Value m3_53966 = get(t110204, NM(270), SITE(73007));
{ double j_53967 = 0.0;
for (; (j_53967 < 9.0); (j_53967 = (j_53967 + 1.0))) {
{
Value X_53968 = ({ Value t110206 = get(q2_53963, NM(78), SITE(73008)); add(t110206, Value(((j_53967 - 4.0) * 1.35))); }); const Value t110209 = listOf(({ const Value t110207 = T5_53964; ({ const Value t110208[] = {X_53968}; invoke(t110207, NM(54), SITE(73009), t110208, uint32_t(1)); }); })); Value x_53969 = element(t110209, 0.0); Value y_53970 = element(t110209, 1.0);
(void)({ const Value t110210 = K_53962; ({ const Value t110211[] = {X_53968, get(q2_53963, NM(146), SITE(73010)), made(SHAPE(1322), {TX(6701), TX(6702), Value(2.0), TX(6703), Value(1.0), TX(966)})}; invoke(t110210, NM(164), SITE(73011), t110211, uint32_t(3)); }); });
(void)({ const Value t110215 = ({ const Value t110214 = ({ const Value t110212 = T5_53964; ({ const Value t110213[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t110212, NM(188), SITE(73012), t110213, uint32_t(1)); }); }); set(c2_53965, NM(27), t110214, SITE(73013)); t110214; }); set(c2_53965, NM(185), t110215, SITE(73014)); t110215; });
if ((Jmod(j_53967, 4.0) == 3.0)) {
{
(void)({ const Value t110218 = ({ const Value t110216 = T5_53964; ({ const Value t110217[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t110216, NM(188), SITE(73015), t110217, uint32_t(1)); }); }); set(c2_53965, NM(27), t110218, SITE(73016)); t110218; });
(void)({ const Value t110219 = c2_53965; invoke(t110219, NM(186), SITE(73017), nullptr, uint32_t(0)); });
(void)({ const Value t110220 = c2_53965; ({ const Value t110221[] = {add(x_53969, Value((0.4 * num(m3_53966)))), Value((num(y_53970) - (1.05 * num(m3_53966)))), Value((0.2 * num(m3_53966))), Value((0.42 * num(m3_53966))), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110220, NM(187), SITE(73018), t110221, uint32_t(7)); }); });
(void)({ const Value t110222 = c2_53965; invoke(t110222, NM(188), SITE(73019), nullptr, uint32_t(0)); });
(void)({ const Value t110223 = get(T5_53964, NM(274), SITE(73020)); set(c2_53965, NM(185), t110223, SITE(73021)); t110223; });
(void)({ const double t110224 = 0.7; set(c2_53965, NM(189), Value(t110224), SITE(73022)); t110224; });
(void)({ const Value t110225 = c2_53965; invoke(t110225, NM(190), SITE(73023), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t110226 = Jmax(1.0, (0.07 * num(m3_53966))); set(c2_53965, NM(189), Value(t110226), SITE(73024)); t110226; });
(void)({ const Value t110227 = c2_53965; invoke(t110227, NM(186), SITE(73025), nullptr, uint32_t(0)); });
(void)({ const Value t110228 = c2_53965; ({ const Value t110229[] = {add(x_53969, Value((0.16 * num(m3_53966)))), Value((num(y_53970) - (1.5 * num(m3_53966))))}; invoke(t110228, NM(193), SITE(73026), t110229, uint32_t(2)); }); });
(void)({ const Value t110230 = c2_53965; ({ const Value t110231[] = {add(x_53969, Value((0.7 * num(m3_53966)))), Value((num(y_53970) - (1.46 * num(m3_53966))))}; invoke(t110230, NM(192), SITE(73027), t110231, uint32_t(2)); }); });
(void)({ const Value t110232 = c2_53965; invoke(t110232, NM(190), SITE(73028), nullptr, uint32_t(0)); });
(void)({ const Value t110233 = c2_53965; invoke(t110233, NM(186), SITE(73029), nullptr, uint32_t(0)); });
(void)({ const Value t110234 = c2_53965; ({ const Value t110235[] = {add(x_53969, Value((0.66 * num(m3_53966)))), Value((num(y_53970) - (1.47 * num(m3_53966))))}; invoke(t110234, NM(193), SITE(73030), t110235, uint32_t(2)); }); });
(void)({ const Value t110236 = c2_53965; ({ const Value t110237[] = {add(x_53969, Value((0.92 * num(m3_53966)))), Value((num(y_53970) - (1.64 * num(m3_53966))))}; invoke(t110236, NM(192), SITE(73031), t110237, uint32_t(2)); }); });
(void)({ const Value t110238 = c2_53965; ({ const Value t110239[] = {add(x_53969, Value((0.92 * num(m3_53966)))), Value((num(y_53970) - (1.3 * num(m3_53966))))}; invoke(t110238, NM(192), SITE(73032), t110239, uint32_t(2)); }); });
(void)({ const Value t110240 = c2_53965; invoke(t110240, NM(188), SITE(73033), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t110241 = K_53962; ({ const Value t110242[] = {add(get(q2_53963, NM(78), SITE(73034)), Value(7.4)), get(q2_53963, NM(146), SITE(73035)), ({ Obj* t110243 = object(5); copyInto(t110243, ({ const Value t110244 = K_53962; ({ const Value t110245[] = {get(q2_53963, NM(148), SITE(73036))}; invoke(t110244, NM(384), SITE(73037), t110245, uint32_t(1)); }); })); t110243->put(NM(151), TX(1308)); t110243->put(NM(152), Value((-1.0))); t110243->put(NM(113), Value(2.0)); t110243->put(NM(114), TX(6703)); Value{t110243}; })}; invoke(t110241, NM(164), SITE(73038), t110242, uint32_t(3)); }); });
return undefined;
}
// bastion 17250
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value K_54591 = c[0]; Value i_54592 = c[1]; Value T5_54593 = c[2]; 
Value P16_54594 = f140(K_54591, T5_54593, made(SHAPE(1333), {Value((num(({ const Value t112179 = K_54591; ({ const Value t112180[] = {Value(0.9), get(T5_54593, NM(270), SITE(74322))}; invoke(t112179, NM(34), SITE(74323), t112180, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t112181 = T5_54593; ({ const Value t112182[] = {Value(1.0)}; invoke(t112181, NM(165), SITE(74324), t112182, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_54595 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f8033((-62.0), 26.0, 66.0, 3.0, P16_54594, rock3_54595, K_54591);
(void)f8033(54.0, 24.0, 58.0, 4.0, P16_54594, rock3_54595, K_54591);
(void)f8033(84.0, 18.0, 38.0, 6.0, P16_54594, rock3_54595, K_54591);
(void)({ const Value t112183 = P16_54594; ({ const Value t112184[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t112183, NM(84), SITE(74325), t112184, uint32_t(5)); }); });
{ double e_54608 = 0.0;
for (; (e_54608 < 6.0); (e_54608 = (e_54608 + 1.0))) {
{
double a2_54609 = ((-40.0) + (e_54608 * 13.4));
(void)({ const Value t112186 = P16_54594; ({ const Value t112187[] = {listed({listed({Value(a2_54609), Value(32.0)}), listed({Value(a2_54609), Value(35.0)}), listed({Value((a2_54609 + 2.0)), Value(38.6)}), listed({Value((a2_54609 + 4.5)), Value(39.6)}), listed({Value((a2_54609 + 7.0)), Value(38.6)}), listed({Value((a2_54609 + 9.0)), Value(35.0)}), listed({Value((a2_54609 + 9.0)), Value(32.0)})}), ({ const Value t112188 = K_54591; ({ const Value t112189[] = {({ const Value t112190 = K_54591; ({ const Value t112191[] = {({ const Value t112192 = K_54591; ({ const Value t112193[] = {get(i_54592, NM(146), SITE(74326))}; invoke(t112192, NM(318), SITE(74327), t112193, uint32_t(1)); }); }), get(get(K_54591, NM(198), SITE(74328)), NM(79), SITE(74329)), Value(0.55)}; invoke(t112190, NM(269), SITE(74330), t112191, uint32_t(3)); }); })}; invoke(t112188, NM(268), SITE(74331), t112189, uint32_t(1)); }); }), Value(false)}; invoke(t112186, NM(280), SITE(74332), t112187, uint32_t(3)); }); });
(void)({ const Value t112194 = P16_54594; ({ const Value t112195[] = {Value((a2_54609 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112194, NM(84), SITE(74333), t112195, uint32_t(5)); }); });
}
} }
(void)({ const Value t112196 = P16_54594; ({ const Value t112197[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112196, NM(84), SITE(74334), t112197, uint32_t(5)); }); });
(void)({ const Value t112198 = P16_54594; ({ const Value t112199[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t112198, NM(84), SITE(74335), t112199, uint32_t(5)); }); });
if (less(get(get(K_54591, NM(198), SITE(74336)), NM(383), SITE(74337)), Value((-2.0)), 1)) {
{ double e_54610 = 0.0;
for (; (e_54610 < 9.0); (e_54610 = (e_54610 + 1.0))) {
(void)({ const Value t112201 = P16_54594; ({ const Value t112202[] = {Value(({ double t112204 = ((-40.0) + (e_54610 * 9.0)); (t112204 + (4.0 * std::sin(({ double t112203 = (num(get(K_54591, NM(161), SITE(74338))) * 0.06); (t112203 + (e_54610 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t112205 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t112205, Jmod(e_54610, 3.0)); }), Value(false)}; invoke(t112201, NM(84), SITE(74339), t112202, uint32_t(6)); }); });
} }
}
(void)f8033((-34.0), 15.0, 27.0, 8.0, P16_54594, rock3_54595, K_54591);
(void)f8033(20.0, 13.0, 22.0, 9.0, P16_54594, rock3_54595, K_54591);
(void)f8033((-104.0), 28.0, 44.0, 11.0, P16_54594, rock3_54595, K_54591);
(void)f8033(116.0, 26.0, 40.0, 12.0, P16_54594, rock3_54595, K_54591);
(void)({ const Value t112206[] = {K_54591, P16_54594, Value(150.0), Value(17.0), get(i_54592, NM(144), SITE(74340))}; call(G.skirt_734, undefined, t112206, uint32_t(5)); });
return undefined;
}
// species 18833
Value w8169(const Call& c) { (void)c;     Value r_55394 = c[0]; 
return (less(r_55394, Value(0.4), 0) ? listed({TX(1874), Value(12.0), Value(18.0)}) : (less(r_55394, Value(0.75), 0) ? listed({TX(109), Value(6.0), Value(11.0)}) : listed({TX(115), Value(1.0), Value(3.0)})));
}
// closePath 26172
Value w8414(const Call& c) { (void)c;   const Value p_56490 = c.fn->held_()[0];   
(void)({ const Value t116610 = p_56490; invoke(t116610, NM(191), SITE(76848), nullptr, uint32_t(0)); });
return undefined;
}
// rgb3 26408
Value w8456(const Call& c) { (void)c;     Value h4_56607 = c[0]; 
return ({ const Value t116851 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116852[] = {Value(function(w8457, "", 1, {h4_56607}, 2))}; invoke(t116851, NM(16), SITE(77012), t116852, uint32_t(1)); }); });
}
// function 29592
Value w8574(const Call& c) { (void)c;   const Value T5_57017 = c.fn->held_()[0];  Value o_57022 = c[0]; 
return ({ const Value t117924 = get(T5_57017, NM(210), SITE(77985)); ({ const Value t117925[] = {o_57022}; invoke(t117924, NM(311), SITE(77986), t117925, uint32_t(1)); }); });
}
// home 31686
Value w8776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58096 = c[0]; Value lane3_58097 = c[1]; Value q2_58098 = c[2]; 
double edge5_58099 = (equal(get(o_58096, NM(87), SITE(80903)), TX(2065)) ? 0.4 : 0.0);
return (less(get(o_58096, NM(152), SITE(80907)), Value(0.0), 1) ? ({ const Value t120747 = lane3_58097; truthy(t120747) ? t120747 : Value((-edge5_58099)); }) : Value(((truthy(get(o_58096, NM(2813), SITE(80906))) ? (num(lane3_58097) - num(get(q2_58098, NM(270), SITE(80904)))) : Jmin((-1.0), (num(lane3_58097) - num(get(q2_58098, NM(270), SITE(80905)))))) - edge5_58099)));
}
// kiss 33263
Value w8924(const Call& c) { (void)c;      
return made(SHAPE(1456), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// pushup 33280
Value w8935(const Call& c) { Globals& G = *now_; (void)c;     Value t_58720 = c[0]; 
double u_58721 = (0.5 + (0.5 * num(({ const Value t122760[] = {Value((num(t_58720) * 3.4))}; call(G.sin2_1211, undefined, t122760, uint32_t(1)); }))));
return made(SHAPE(1452), {({ const Value t122761[] = {Value(0.22), Value(0.36), Value(u_58721)}; call(G.mix5_1220, undefined, t122761, uint32_t(3)); }), ({ const Value t122762[] = {Value(1.5), Value(1.32), Value(u_58721)}; call(G.mix5_1220, undefined, t122762, uint32_t(3)); }), listed({Value(0.04), ({ const Value t122763[] = {Value((-0.2)), Value((-0.45)), Value(u_58721)}; call(G.mix5_1220, undefined, t122763, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t122764[] = {Value((-0.2)), Value((-0.45)), Value(u_58721)}; call(G.mix5_1220, undefined, t122764, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// jump 33302
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value t_58736 = c[0]; 
Value u_58737 = ({ const Value t122799[] = {({ const Value t122800[] = {Value((num(t_58736) * 5.0))}; call(G.sin2_1211, undefined, t122800, uint32_t(1)); })}; call(G.abs_1213, undefined, t122799, uint32_t(1)); });
return made(SHAPE(1480), {Value((0.22 * num(u_58737))), Value((0.9 - (0.08 * (1.0 - num(u_58737))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_58737))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_58737))))})});
}
// sunbathe 33332
Value w8965(const Call& c) { (void)c;     Value t_58757 = c[0]; 
return made(SHAPE(1482), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 34451
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value __58864 = c[0]; Value i_58865 = c[1]; 
double x_58866 = ({ double t123004 = ((-0.56) + ((0.94 * ({ double t123002 = Jmod(num(i_58865), 10.0); (t123002 + (0.5 * double(i32(num(({ const Value t123001[] = {Value((num(i_58865) / 10.0))}; call(G.floor_1241, undefined, t123001, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t123004 + (0.02 * num(({ const Value t123003[] = {Value(3.0), i_58865}; call(G.hash_260, undefined, t123003, uint32_t(2)); })))); }); double y_58867 = ({ double t123007 = (0.92 - (0.085 * num(({ const Value t123005[] = {Value((num(i_58865) / 10.0))}; call(G.floor_1241, undefined, t123005, uint32_t(1)); })))); (t123007 + (0.02 * num(({ const Value t123006[] = {Value(4.0), i_58865}; call(G.hash_260, undefined, t123006, uint32_t(2)); })))); }); double r_58868 = (0.013 + (0.006 * num(({ const Value t123008[] = {Value(8.0), i_58865}; call(G.hash_260, undefined, t123008, uint32_t(2)); }))));
return glue({TX(278), Value((x_58866 - r_58868)), TX(249), Value(y_58867), TX(262), Value(r_58868), TX(249), Value(r_58868), TX(2682), Value((2.0 * r_58868)), TX(6940), Value(r_58868), TX(249), Value(r_58868), TX(2682), Value(((-2.0) * r_58868)), TX(6941)});
}
// function 34456
Value w8988(const Call& c) { (void)c;     Value x_58869 = c[0]; Value i_58870 = c[1]; 
return glue({TX(278), x_58869, TX(6942), add(x_58869, Value(0.06)), TX(6943), Value((num(x_58869) - 0.03)), TX(249), Value((0.56 + (0.05 * double(i32(num(i_58870)) & i32(1.0))))), TX(479), add(x_58869, Value(0.14)), TX(6943), add(x_58869, Value(0.09)), TX(6944)});
}
// g 37424
Value w9040(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_59093 = c.fn->held_()[0]; const Value X_59085 = c.fn->held_()[1]; const Value side7_59086 = c.fn->held_()[2];  Value z_59098 = c[0]; 
return Value((num(H6_59093) - num(({ const Value t123401 = self; ({ const Value t123402[] = {X_59085, z_59098, side7_59086}; invoke(t123401, NM(397), SITE(83422), t123402, uint32_t(3)); }); }))));
}
// function 37545
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59220 = c[0]; Value q2_59221 = c[1]; 
return add(a2_59220, ({ const Value t123667[] = {q2_59221}; call(G.much_1356, undefined, t123667, uint32_t(1)); }));
}
// r 37553
Value w9068(const Call& c) { Globals& G = *now_; (void)c;   const Value w_59206 = c.fn->held_()[0]; const double id_59224 = num(c.fn->held_()[1]);  Value n4_59227 = c[0]; 
return ({ const Value t123668[] = {get(w_59206, NM(144), SITE(83594)), add(Value(964.0), n4_59227), Value(id_59224)}; call(G.hash_260, undefined, t123668, uint32_t(3)); });
}
// passhotel 38501
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value K_59516 = c[0]; Value i_59517 = c[1]; Value B13_59518 = c[2]; Value T5_59519 = c[3]; 
Value P16_59520 = get(T5_59519, NM(797), SITE(84270)); Value wall5_59521 = ({ Value t124571 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t124571, Jmod(num(get(i_59517, NM(144), SITE(84271))), 3.0)); }); Value foot8_59522 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_59523 = ({ Value t124572 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t124572, Jmod(double(i32(num(get(i_59517, NM(144), SITE(84272)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof5_59524 = ({ const Value t124573[] = {K_59516, T5_59519, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1429, undefined, t124573, uint32_t(3)); });
(void)({ const Value t124574 = B13_59518; ({ const Value t124575[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t124576[] = {wall5_59521}; call(P16_59520, undefined, t124576, uint32_t(1)); })}; invoke(t124574, NM(250), SITE(84273), t124575, uint32_t(5)); }); });
(void)({ const Value t124577 = B13_59518; ({ const Value t124578[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t124579[] = {foot8_59522}; call(P16_59520, undefined, t124579, uint32_t(1)); }), Value(false)}; invoke(t124577, NM(250), SITE(84274), t124578, uint32_t(6)); }); });
(void)({ const Value t124580 = B13_59518; ({ const Value t124581[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof5_59524}; invoke(t124580, NM(312), SITE(84275), t124581, uint32_t(2)); }); });
{ double e_59526 = 0.0;
for (; (e_59526 < 4.0); (e_59526 = (e_59526 + 1.0))) {
{
double x_59527 = (3.9 + (e_59526 * 2.5));
if ((e_59526 == 3.0)) {
{
(void)({ const Value t124583 = B13_59518; ({ const Value t124584[] = {Value((x_59527 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t124585[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P16_59520, undefined, t124585, uint32_t(1)); })}; invoke(t124583, NM(250), SITE(84276), t124584, uint32_t(5)); }); });
(void)({ const Value t124586 = B13_59518; ({ const Value t124587[] = {listed({listed({listed({Value((x_59527 + 0.8)), Value(0.0)}), listed({Value((x_59527 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t124586, NM(281), SITE(84277), t124587, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t124588 = B13_59518; ({ const Value t124589[] = {Value(x_59527), Value(1.1), Value(1.1), Value(1.3), ({ const Value t124590[] = {K_59516, T5_59519, Value((0.2 + (0.2 * e_59526)))}; call(G.lit4_1425, undefined, t124590, uint32_t(3)); })}; invoke(t124588, NM(250), SITE(84278), t124589, uint32_t(5)); }); });
for (Walk t124591(listed({Value((-0.42)), Value(1.1)})); t124591.next();) { Value u_59528 = t124591.now();
(void)({ const Value t124592 = B13_59518; ({ const Value t124593[] = {add(Value(x_59527), u_59528), Value(1.1), Value(0.42), Value(1.3), ({ const Value t124594[] = {shut3_59523}; call(P16_59520, undefined, t124594, uint32_t(1)); }), Value(false)}; invoke(t124592, NM(250), SITE(84279), t124593, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t124595 = B13_59518; ({ const Value t124596[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t124597[] = {wall5_59521}; call(P16_59520, undefined, t124597, uint32_t(1)); })}; invoke(t124595, NM(250), SITE(84280), t124596, uint32_t(5)); }); });
(void)({ const Value t124598 = B13_59518; ({ const Value t124599[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t124600[] = {foot8_59522}; call(P16_59520, undefined, t124600, uint32_t(1)); }), Value(false)}; invoke(t124598, NM(250), SITE(84281), t124599, uint32_t(6)); }); });
(void)({ const Value t124601 = B13_59518; ({ const Value t124602[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof5_59524}; invoke(t124601, NM(312), SITE(84282), t124602, uint32_t(2)); }); });
(void)({ const Value t124603 = B13_59518; ({ const Value t124604[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t124605[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P16_59520, undefined, t124605, uint32_t(1)); })}; invoke(t124603, NM(250), SITE(84283), t124604, uint32_t(5)); }); });
(void)({ const Value t124606 = T5_59519; ({ const Value t124607[] = {B13_59518}; invoke(t124606, NM(451), SITE(84284), t124607, uint32_t(1)); }); });
{ double f3_59529 = 0.0;
for (; (f3_59529 < 2.0); (f3_59529 = (f3_59529 + 1.0))) {
{ double e_59530 = 0.0;
for (; (e_59530 < 5.0); (e_59530 = (e_59530 + 1.0))) {
{
double x_59531 = ((-8.6) + (e_59530 * 2.35)); double y_59532 = (4.15 + (f3_59529 * 2.35));
(void)({ const Value t124610 = B13_59518; ({ const Value t124611[] = {Value(x_59531), Value(y_59532), Value(1.0), Value(1.35), ({ const Value t124612[] = {K_59516, T5_59519, add(Value(0.1), ({ const Value t124613[] = {get(i_59517, NM(144), SITE(84285)), Value(e_59530), Value(f3_59529)}; call(G.hash_260, undefined, t124613, uint32_t(3)); }))}; call(G.lit4_1425, undefined, t124612, uint32_t(3)); })}; invoke(t124610, NM(250), SITE(84286), t124611, uint32_t(5)); }); });
(void)({ const Value t124614 = B13_59518; ({ const Value t124615[] = {listed({listed({listed({Value((x_59531 + 0.5)), Value(y_59532)}), listed({Value((x_59531 + 0.5)), Value((y_59532 + 1.35))})})}), Value(0.7)}; invoke(t124614, NM(281), SITE(84287), t124615, uint32_t(2)); }); });
for (Walk t124616(listed({Value((-0.42)), Value(1.0)})); t124616.next();) { Value u_59533 = t124616.now();
(void)({ const Value t124617 = B13_59518; ({ const Value t124618[] = {add(Value(x_59531), u_59533), Value(y_59532), Value(0.42), Value(1.35), ({ const Value t124619[] = {shut3_59523}; call(P16_59520, undefined, t124619, uint32_t(1)); }), Value(false)}; invoke(t124617, NM(250), SITE(84288), t124618, uint32_t(6)); }); });
}
}
} }
} }
Value who3_59525 = ({ const Value t124620[] = {get(K_59516, NM(157), SITE(84289)), get(i_59517, NM(78), SITE(84290))}; call(G.peopleAt_357, undefined, t124620, uint32_t(2)); });
(void)({ const Value t124621[] = {K_59516, B13_59518, T5_59519, ({ Value t124622 = listed({TX(6975), TX(6976), ((equal(who3_59525, TX(1051)) || equal(who3_59525, TX(1069))) ? TX(6977) : TX(6978))}); element(t124622, Jmod(double(i32(num(get(i_59517, NM(144), SITE(84291)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1426, undefined, t124621, uint32_t(8)); });
if (!truthy(get(T5_59519, NM(430), SITE(84292)))) {
{
double w_59534 = (-Jsign(num(({ const Value t124626 = ({ Value t124624; t124624 = ({ const Value t124625 = get(K_59516, NM(158), SITE(84293)); if (t124625.none()) goto L124623; get(t124625, NM(307), SITE(84294)); }); L124623: t124624; }); truthy(t124626) ? t124626 : Value(1.0); })))); double t_59535 = (num(get(K_59516, NM(161), SITE(84295))) * 3.0);
Value red_59536 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_59537 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_59538 = (equal(who3_59525, TX(1051)) || equal(who3_59525, TX(1069))); bool south_59539 = (equal(who3_59525, TX(1009)) || equal(who3_59525, TX(660)));
(void)({ const Value t124627 = listed({listed({Value((-11.4)), (south_59539 ? listed({WH_59537, red_59536}) : listed({red_59536, WH_59537, red_59536}))}), listed({Value((-15.0)), (south_59539 ? null : listed({red_59536, WH_59537, red_59536}))})}); ({ const Value t124628[] = {Value(function(w9155, "", 2, {B13_59518, Value(t_59535), Value(w_59534), P16_59520, Value(swiss_59538), red_59536, WH_59537}, 2))}; invoke(t124627, NM(21), SITE(84296), t124628, uint32_t(1)); }); });
(void)({ const Value t124629 = B13_59518; ({ const Value t124630[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t124629, NM(250), SITE(84297), t124630, uint32_t(5)); }); });
{ double e_59557 = 0.0;
for (; (e_59557 < 4.0); (e_59557 = (e_59557 + 1.0))) {
{ double g_59558 = 0.0;
for (; ({ double t124633 = g_59558; (t124633 < (9.0 - e_59557)); }); (g_59558 = (g_59558 + 1.0))) {
(void)({ const Value t124634 = B13_59518; ({ const Value t124635[] = {Value(({ double t124636 = (14.8 + (g_59558 * 0.28)); (t124636 + (e_59557 * 0.14)); })), Value((0.16 + (e_59557 * 0.26))), Value(0.14), ({ const Value t124637[] = {(truthy(double(i32(e_59557) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P16_59520, undefined, t124637, uint32_t(1)); })}; invoke(t124634, NM(267), SITE(84298), t124635, uint32_t(4)); }); });
} }
} }
if (less(get(K_59516, NM(363), SITE(84299)), Value(0.4), 0)) {
(void)({ const Value t124638[] = {B13_59518, T5_59519, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1430, undefined, t124638, uint32_t(4)); });
}
}
}
return undefined;
}
// P16 39073
Value f9188(Value q2_59734, Value mixc17_59731, Value L3_59732) { Globals& G = *now_; 
Value o_59735 = ({ const Value t125192[] = {({ const Value t125193 = L3_59732; ({ const Value t125194[] = {q2_59734}; invoke(t125193, NM(302), SITE(84546), t125194, uint32_t(1)); }); }), get(L3_59732, NM(79), SITE(84547)), Value(0.12)}; call(mixc17_59731, undefined, t125192, uint32_t(3)); });
return (less(get(L3_59732, NM(230), SITE(84549)), Value(0.01), 1) ? ({ const Value t125195[] = {o_59735, ({ const Value t125196[] = {q2_59734}; call(G.lampOn_1441, undefined, t125196, uint32_t(1)); }), Value((0.42 * num(get(L3_59732, NM(230), SITE(84548)))))}; call(mixc17_59731, undefined, t125195, uint32_t(3)); }) : o_59735);
}
Value w9188(const Call& c) { (void)c; const Value mixc17_59731 = c.fn->held_()[0]; const Value L3_59732 = c.fn->held_()[1]; return Value(f9188(c[0], mixc17_59731, L3_59732)); }
// step 39322
Value w9208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_59815 = c[0]; 
(void)({ const Value t125491 = get(st4_59815, NM(581), SITE(84699)); set(self, NM(581), t125491, SITE(84700)); t125491; });
Value f3_59816 = get(st4_59815, NM(473), SITE(84701)); Value i_59817 = ({ Value t125493; t125493 = ({ const Value t125494 = f3_59816; if (t125494.none()) goto L125492; get(t125494, NM(556), SITE(84702)); }); L125492: t125493; }); Value dt_59818 = ({ const Value t125495[] = {Value(({ Value t125497 = get(st4_59815, NM(161), SITE(84703)); (num(t125497) - num(({ const Value t125496 = get(self, NM(161), SITE(84704)); !t125496.none() ? t125496 : get(st4_59815, NM(161), SITE(84705)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t125495, uint32_t(3)); });
(void)({ const Value t125498 = get(st4_59815, NM(161), SITE(84706)); set(self, NM(161), t125498, SITE(84707)); t125498; });
if ((!truthy(i_59817) || (std::fabs(({ Value t125499 = get(st4_59815, NM(78), SITE(84708)); (num(t125499) - num(get(i_59817, NM(78), SITE(84709)))); })) > 420.0))) {
{
(void)({ const double t125500 = 0.0; set(get(self, NM(210), SITE(84710)), NM(55), Value(t125500), SITE(84711)); t125500; });
(void)({ const Value t125501 = null; set(self, NM(148), t125501, SITE(84712)); t125501; });
(void)({ const double t125502 = 0.0; set(self, NM(81), Value(t125502), SITE(84713)); t125502; });
return undefined;
}
}
if (!equal(i_59817, get(self, NM(148), SITE(84714)))) {
{
(void)({ const Value t125503 = i_59817; set(self, NM(148), t125503, SITE(84715)); t125503; });
(void)({ const double t125504 = 0.0; set(get(self, NM(210), SITE(84716)), NM(55), Value(t125504), SITE(84717)); t125504; });
(void)({ const double t125505 = 0.0; set(self, NM(81), Value(t125505), SITE(84718)); t125505; });
(void)({ const double t125506 = 0.0; set(self, NM(531), Value(t125506), SITE(84719)); t125506; });
(void)({ const double t125507 = Jmod(std::floor(num(get(st4_59815, NM(161), SITE(84720)))), 9973.0); set(self, NM(153), Value(t125507), SITE(84721)); t125507; });
(void)({ const Value t125510 = ({ Value t125508 = get(i_59817, NM(57), SITE(84722)); Value t125509 = get(i_59817, NM(78), SITE(84723)); f1000(t125508, t125509, get(get(get(self, NM(4), SITE(84724)), NM(79), SITE(84725)), NM(50), SITE(84726))); }); set(self, NM(914), t125510, SITE(84727)); t125510; });
if (equal(get(i_59817, NM(57), SITE(84728)), TX(42))) {
(void)({ const Value t125511 = self; invoke(t125511, NM(2475), SITE(84729), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t125513 = ({ const Value t125512 = get(f3_59816, NM(1035), SITE(84730)); !t125512.none() ? t125512 : Value((-1.0)); }); set(self, NM(1035), t125513, SITE(84731)); t125513; });
(void)({ const Value t125517 = (less(get(st4_59815, NM(710), SITE(84737)), Value(0.8), 1) ? made(SHAPE(1501), {get(st4_59815, NM(78), SITE(84732)), get(st4_59815, NM(710), SITE(84733)), ({ const Value t125514 = get(st4_59815, NM(59), SITE(84734)); truthy(t125514) ? t125514 : Value(4.5); }), Value(1.9), ({ const Value t125515 = get(st4_59815, NM(194), SITE(84735)); truthy(t125515) ? t125515 : Value(0.0); }), ({ const Value t125516 = get(st4_59815, NM(770), SITE(84736)); truthy(t125516) ? t125516 : Value(0.0); }), Value(true)}) : null); set(self, NM(997), t125517, SITE(84738)); t125517; });
if (truthy(get(self, NM(997), SITE(84739)))) {
(void)({ Value t125526 = get(self, NM(997), SITE(84751)); ({ const Value t125525 = ({ const Value t125518[] = {get(st4_59815, NM(78), SITE(84740)), get(st4_59815, NM(710), SITE(84741)), get(get(self, NM(997), SITE(84742)), NM(59), SITE(84743)), Value(1.9), ({ Value t125524 = get(get(self, NM(997), SITE(84744)), NM(770), SITE(84745)); add(t125524, ({ const Value t125519[] = {Value(({ Value t125520 = get(st4_59815, NM(78), SITE(84746)); (num(t125520) - num(get(i_59817, NM(78), SITE(84747)))); })), Value(({ Value t125523 = get(st4_59815, NM(710), SITE(84748)); (num(t125523) / Jmax(0.05, num(({ const Value t125521[] = {Value(({ Value t125522 = get(st4_59815, NM(78), SITE(84749)); (num(t125522) - num(get(i_59817, NM(78), SITE(84750)))); }))}; call(G.slip_837, undefined, t125521, uint32_t(1)); })))); }))}; call(G.slope_1376, undefined, t125519, uint32_t(2)); })); })}; call(G.box3_1379, undefined, t125518, uint32_t(5)); }); set(t125526, NM(84), t125525, SITE(84752)); t125525; }); });
}
if (truthy(get(st4_59815, NM(158), SITE(84753)))) {
{
(void)({ const Value t125527 = self; const Value t125529 = get(t125527, NM(81), SITE(84754)); const Value t125530 = add(t125529, dt_59818); set(t125527, NM(81), t125530, SITE(84755)); t125530; });
if (!truthy(get(self, NM(531), SITE(84756)))) {
(void)({ const double t125532 = (4.0 + (5.0 * num(({ const Value t125531 = self; invoke(t125531, NM(165), SITE(84757), nullptr, uint32_t(0)); })))); set(self, NM(531), Value(t125532), SITE(84758)); t125532; });
}
Value here3_59820 = lengthOf(({ const Value t125533 = get(self, NM(210), SITE(84759)); ({ const Value t125534[] = {Value(function(w9209, "", 1, {}, 2))}; invoke(t125533, NM(53), SITE(84760), t125534, uint32_t(1)); }); }), SITE(84761));
(void)({ const bool t125537 = (({ Value t125535 = get(self, NM(81), SITE(84762)); less(t125535, get(self, NM(531), SITE(84763)), 1); }) && less(here3_59820, ({ const Value t125536 = get(self, NM(3), SITE(84764)); truthy(t125536) ? t125536 : Value(5.0); }), 0)); set(self, NM(2787), Value(t125537), SITE(84765)); t125537; });
if (truthy(({ const Value t125538 = get(self, NM(2787), SITE(84766)); !truthy(t125538) ? t125538 : Value(!truthy(get(self, NM(2448), SITE(84767)))); }))) {
{
(void)({ const bool t125539 = false; set(self, NM(2787), Value(t125539), SITE(84768)); t125539; });
(void)({ const Value t125544 = ({ Value t125543 = get(self, NM(81), SITE(84769)); add(t125543, Value(({ double t125542 = (11.0 + (26.0 * Jpow(num(({ const Value t125540 = self; invoke(t125540, NM(165), SITE(84770), nullptr, uint32_t(0)); })), 2.0))); (t125542 * num(({ const Value t125541 = get(self, NM(1092), SITE(84771)); truthy(t125541) ? t125541 : Value(1.0); }))); }))); }); set(self, NM(531), t125544, SITE(84772)); t125544; });
(void)({ const Value t125545 = self; invoke(t125545, NM(2906), SITE(84773), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_59819 = ({ const Value t125551 = ({ const Value t125550 = ({ Value t125547; t125547 = ({ const Value t125548 = self; const Value t125549 = get(t125548, NM(164), SITE(84774)); if (t125549.none()) goto L125546; call(t125549, t125548, nullptr, uint32_t(0)); }); L125546: t125547; }); truthy(t125550) ? t125550 : Value(array()); }); ({ const Value t125552[] = {Value(function(w9210, "", 1, {}, 2))}; invoke(t125551, NM(16), SITE(84775), t125552, uint32_t(1)); }); });
for (Walk t125553(get(self, NM(210), SITE(84776))); t125553.next();) { Value g_59823 = t125553.now();
(void)({ const Value t125555 = ({ const Value t125554[] = {g_59823, get(i_59817, NM(78), SITE(84777))}; call(G.bodyOf2_1392, undefined, t125554, uint32_t(2)); }); set(g_59823, NM(84), t125555, SITE(84778)); t125555; });
}
{ double q2_59824 = 0.0; double n3_59825 = Jmax(1.0, std::ceil((num(dt_59818) / 0.12)));
for (; (q2_59824 < n3_59825); (q2_59824 = (q2_59824 + 1.0))) {
{ double q3_59826 = (num(lengthOf(get(self, NM(210), SITE(84779)), SITE(84780))) - 1.0);
for (; (q3_59826 >= 0.0); (q3_59826 = (q3_59826 - 1.0))) {
(void)({ const Value t125558 = self; ({ const Value t125559[] = {({ Value t125560 = get(self, NM(210), SITE(84781)); element(t125560, q3_59826); }), i_59817, st4_59815, f3_59816, Value((num(dt_59818) / n3_59825)), Value(q3_59826), walkers4_59819}; invoke(t125558, NM(2580), SITE(84782), t125559, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 44654
static Sleeper g9359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60325 = c[0]; 
Value a2_60326 = ({ const Value t127930 = S37_60325; ({ const Value t127931[] = {({ const Value t127932 = S37_60325; ({ const Value t127933[] = {TX(1029), TX(1020), TX(1059)}; invoke(t127932, NM(1066), SITE(86761), t127933, uint32_t(3)); }); }), ({ const Value t127934 = S37_60325; ({ const Value t127935[] = {TX(13), TX(9)}; invoke(t127934, NM(1066), SITE(86762), t127935, uint32_t(2)); }); })}; invoke(t127930, NM(1067), SITE(86763), t127931, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127936 = a2_60326; ({ const Value t127937[] = {get(S37_60325, NM(7), SITE(86764)), get(S37_60325, NM(146), SITE(86765))}; invoke(t127936, NM(1065), SITE(86766), t127937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127938 = a2_60326; ({ const Value t127939[] = {TX(1564), Value(3.2)}; invoke(t127938, NM(1069), SITE(86767), t127939, uint32_t(2)); }); })});
(void)({ const Value t127940 = a2_60326; ({ const Value t127941[] = {TX(1564), Value((-22.0))}; invoke(t127940, NM(1111), SITE(86768), t127941, uint32_t(2)); }); });
(void)({ const Value t127942 = TX(1563); set(a2_60326, NM(492), t127942, SITE(86769)); t127942; });
(void)(co_await Each{({ const Value t127943 = a2_60326; ({ const Value t127944[] = {TX(972), Value(2.0)}; invoke(t127943, NM(1069), SITE(86770), t127944, uint32_t(2)); }); })});
(void)({ const Value t127945 = a2_60326; ({ const Value t127946[] = {TX(1356), Value((-24.0))}; invoke(t127945, NM(1111), SITE(86771), t127946, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127947 = a2_60326; ({ const Value t127948[] = {TX(1563), ({ const Value t127949 = S37_60325; ({ const Value t127950[] = {Value(20.0), Value(45.0)}; invoke(t127949, NM(153), SITE(86772), t127950, uint32_t(2)); }); })}; invoke(t127947, NM(1069), SITE(86773), t127948, uint32_t(2)); }); })});
if (truthy(({ const Value t127951 = S37_60325; ({ const Value t127952[] = {Value(0.5)}; invoke(t127951, NM(259), SITE(86774), t127952, uint32_t(1)); }); }))) {
{
Value f3_60327 = ({ const Value t127953 = S37_60325; ({ const Value t127954[] = {TX(1293)}; invoke(t127953, NM(1067), SITE(86775), t127954, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127955 = f3_60327; ({ const Value t127956[] = {add(get(S37_60325, NM(7), SITE(86776)), Value(0.8)), get(S37_60325, NM(146), SITE(86777))}; invoke(t127955, NM(1065), SITE(86778), t127956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127957 = f3_60327; ({ const Value t127958[] = {TX(817), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t127957, NM(1069), SITE(86779), t127958, uint32_t(3)); }); })});
(void)({ const Value t127959 = S37_60325; ({ const Value t127960[] = {TX(1307), Value((-20.0)), f3_60327}; invoke(t127959, NM(1051), SITE(86780), t127960, uint32_t(3)); }); });
(void)({ const Value t127961 = S37_60325; ({ const Value t127962[] = {({ const Value t127963 = f3_60327; ({ const Value t127964[] = {Value(0.0), made(SHAPE(240), {Value(true)})}; invoke(t127963, NM(585), SITE(86781), t127964, uint32_t(2)); }); })}; invoke(t127961, NM(348), SITE(86782), t127962, uint32_t(1)); }); });
(void)({ const double t127965 = 0.0; set(a2_60326, NM(492), Value(t127965), SITE(86783)); t127965; });
(void)(co_await Each{({ const Value t127966 = a2_60326; ({ const Value t127967[] = {TX(972), Value(2.0)}; invoke(t127966, NM(1069), SITE(86784), t127967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127968 = a2_60326; ({ const Value t127969[] = {TX(1337), Value(2.0)}; invoke(t127968, NM(1069), SITE(86785), t127969, uint32_t(2)); }); })});
}
}
(void)({ const double t127970 = 0.0; set(a2_60326, NM(492), Value(t127970), SITE(86786)); t127970; });
(void)({ const Value t127971 = TX(88); set(a2_60326, NM(151), t127971, SITE(86787)); t127971; });
(void)(co_await Each{({ const Value t127972 = a2_60326; ({ const Value t127973[] = {TX(1072), Value(3.0)}; invoke(t127972, NM(1069), SITE(86788), t127973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127974 = a2_60326; invoke(t127974, NM(585), SITE(86789), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44678
static Sleeper g9360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60328 = c[0]; 
Value l_60329 = listed({({ const Value t127975 = S37_60328; ({ const Value t127976[] = {TX(1025), TX(13)}; invoke(t127975, NM(1067), SITE(86790), t127976, uint32_t(2)); }); }), ({ const Value t127977 = S37_60328; ({ const Value t127978[] = {TX(1025), TX(13)}; invoke(t127977, NM(1067), SITE(86791), t127978, uint32_t(2)); }); })});
(void)({ const Value t127979 = element(l_60329, 1.0); const Value t127981 = get(t127979, NM(7), SITE(86792)); const double t127982 = (num(t127981) - 1.2); set(t127979, NM(7), Value(t127982), SITE(86793)); t127982; });
(void)(co_await Each{({ const Value t127983 = S37_60328; ({ Arr* t127984 = array(1); spread(t127984, ({ const Value t127985 = l_60329; ({ const Value t127986[] = {Value(function(w9361, "", 2, {S37_60328}, 2))}; invoke(t127985, NM(16), SITE(86794), t127986, uint32_t(1)); }); })); const Value t127984r = invoke(t127983, NM(305), SITE(86795), t127984->a, uint32_t(t127984->n)); keep(t127984); t127984r; }); })});
for (Walk t127987(listed({TX(1072), TX(1402), ({ const Value t127988 = S37_60328; ({ const Value t127989[] = {TX(1389), TX(1384)}; invoke(t127988, NM(1066), SITE(86796), t127989, uint32_t(2)); }); }), TX(1072)})); t127987.next();) { Value p_60332 = t127987.now();
(void)(co_await Each{({ const Value t127990 = S37_60328; ({ Arr* t127991 = array(1); spread(t127991, ({ const Value t127992 = l_60329; ({ const Value t127993[] = {Value(function(w9362, "", 1, {p_60332}, 2))}; invoke(t127992, NM(16), SITE(86797), t127993, uint32_t(1)); }); })); const Value t127991r = invoke(t127990, NM(305), SITE(86798), t127991->a, uint32_t(t127991->n)); keep(t127991); t127991r; }); })});
}
(void)(co_await Each{({ const Value t127994 = S37_60328; ({ Arr* t127995 = array(1); spread(t127995, ({ const Value t127996 = l_60329; ({ const Value t127997[] = {Value(function(w9363, "", 1, {}, 2))}; invoke(t127996, NM(16), SITE(86799), t127997, uint32_t(1)); }); })); const Value t127995r = invoke(t127994, NM(305), SITE(86800), t127995->a, uint32_t(t127995->n)); keep(t127995); t127995r; }); })});
co_return undefined;
}
Value w9360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46848
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60982 = c.fn->held_()[0]; const Value P16_60984 = c.fn->held_()[1]; const Value z_60983 = c.fn->held_()[2];  Value g_60985 = c[0]; 
return ({ const bool t130599 = less(get(g_60985, NM(160), SITE(88984)), Value(0.0), 3); !t130599 ? Value(t130599) : ({ const Value t130597[] = {g_60985, add(x_60982, P16_60984), z_60983, Value(((num(({ const Value t130598[] = {g_60985}; call(G.width_1378, undefined, t130598, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1567, undefined, t130597, uint32_t(5)); }); });
}
// parasol 47174
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_61282 = c[0]; Value a2_61283 = c[1]; Value x_61284 = c[2]; Value y_61285 = c[3]; Value m3_61286 = c[4]; Value t_61287 = c[5]; Value line9_61288 = c[6]; 
Value P16_61289 = ({ const Value t131102[] = {K_61282, a2_61283, x_61284, y_61285, m3_61286, line9_61288}; call(G.pen2_1573, undefined, t131102, uint32_t(6)); });
(void)({ const Value t131103 = P16_61289; ({ const Value t131104[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t131105[] = {TX(7070)}; call(t_61287, undefined, t131105, uint32_t(1)); })}; invoke(t131103, NM(49), SITE(89279), t131104, uint32_t(2)); }); });
(void)({ const Value t131106 = P16_61289; ({ const Value t131107[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t131108[] = {({ const Value t131109 = get(a2_61283, NM(177), SITE(89280)); truthy(t131109) ? t131109 : TX(1178); })}; call(t_61287, undefined, t131108, uint32_t(1)); })}; invoke(t131106, NM(312), SITE(89281), t131107, uint32_t(2)); }); });
return undefined;
}
// bike 47245
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value K_61436 = c[0]; Value a2_61437 = c[1]; Value x_61438 = c[2]; Value y_61439 = c[3]; Value m3_61440 = c[4]; Value t_61441 = c[5]; Value line9_61442 = c[6]; 
Value P16_61443 = ({ const Value t131239[] = {K_61436, a2_61437, x_61438, y_61439, m3_61440, line9_61442}; call(G.pen2_1573, undefined, t131239, uint32_t(6)); }); Value q2_61444 = ({ const Value t131240[] = {({ const Value t131241 = get(a2_61437, NM(177), SITE(89325)); truthy(t131241) ? t131241 : TX(1289); })}; call(t_61441, undefined, t131240, uint32_t(1)); });
for (Walk t131242(listed({Value((-0.52)), Value(0.52)})); t131242.next();) { Value u_61445 = t131242.now();
{
(void)({ const Value t131243 = get(P16_61443, NM(167), SITE(89326)); invoke(t131243, NM(186), SITE(89327), nullptr, uint32_t(0)); });
(void)({ const Value t131244 = get(P16_61443, NM(167), SITE(89328)); ({ const Value t131245[] = {({ const Value t131246 = P16_61443; ({ const Value t131247[] = {u_61445}; invoke(t131246, NM(122), SITE(89329), t131247, uint32_t(1)); }); }), ({ const Value t131248 = P16_61443; ({ const Value t131249[] = {Value(0.34)}; invoke(t131248, NM(276), SITE(89330), t131249, uint32_t(1)); }); }), Value((0.33 * num(m3_61440))), Value(0.0), Value(G.TAU20_1554)}; invoke(t131244, NM(202), SITE(89331), t131245, uint32_t(5)); }); });
(void)({ Value t131252 = get(P16_61443, NM(167), SITE(89332)); ({ const Value t131251 = ({ const Value t131250[] = {TX(102)}; call(t_61441, undefined, t131250, uint32_t(1)); }); set(t131252, NM(185), t131251, SITE(89333)); t131251; }); });
(void)({ Value t131255 = get(P16_61443, NM(167), SITE(89334)); ({ const Value t131254 = ({ const Value t131253[] = {Value(1.2), Value((0.04 * num(m3_61440)))}; call(G.max8_1550, undefined, t131253, uint32_t(2)); }); set(t131255, NM(189), t131254, SITE(89335)); t131254; }); });
(void)({ const Value t131256 = get(P16_61443, NM(167), SITE(89336)); invoke(t131256, NM(190), SITE(89337), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t131257 = P16_61443; ({ const Value t131258[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_61444, Value(0.04)}; invoke(t131257, NM(49), SITE(89338), t131258, uint32_t(3)); }); });
(void)({ const Value t131259 = P16_61443; ({ const Value t131260[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_61444, Value(0.04)}; invoke(t131259, NM(49), SITE(89339), t131260, uint32_t(3)); }); });
(void)({ const Value t131261 = P16_61443; ({ const Value t131262[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_61444, Value(0.035)}; invoke(t131261, NM(49), SITE(89340), t131262, uint32_t(3)); }); });
(void)({ const Value t131263 = P16_61443; ({ const Value t131264[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_61444}; invoke(t131263, NM(49), SITE(89341), t131264, uint32_t(2)); }); });
(void)({ const Value t131265 = P16_61443; ({ const Value t131266[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t131267[] = {TX(102)}; call(t_61441, undefined, t131267, uint32_t(1)); }), Value(0.035)}; invoke(t131265, NM(49), SITE(89342), t131266, uint32_t(3)); }); });
if (truthy(get(a2_61437, NM(1112), SITE(89343)))) {
{
(void)({ const Value t131268 = P16_61443; ({ const Value t131269[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t131270[] = {TX(7080)}; call(t_61441, undefined, t131270, uint32_t(1)); })}; invoke(t131268, NM(84), SITE(89344), t131269, uint32_t(5)); }); });
(void)({ const Value t131271 = P16_61443; ({ const Value t131272[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t131273[] = {TX(7080)}; call(t_61441, undefined, t131273, uint32_t(1)); })}; invoke(t131271, NM(84), SITE(89345), t131272, uint32_t(5)); }); });
}
}
return undefined;
}
// flag 47425
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value K_61603 = c[0]; Value a2_61604 = c[1]; Value x_61605 = c[2]; Value y_61606 = c[3]; Value m3_61607 = c[4]; Value t_61608 = c[5]; 
Value P16_61609 = ({ const Value t131560[] = {K_61603, a2_61604, x_61605, y_61606, m3_61607}; call(G.pen2_1573, undefined, t131560, uint32_t(5)); });
(void)({ const Value t131561 = P16_61609; ({ const Value t131562[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t131563[] = {TX(2061)}; call(t_61608, undefined, t131563, uint32_t(1)); })}; invoke(t131561, NM(49), SITE(89518), t131562, uint32_t(2)); }); });
(void)({ const Value t131564 = P16_61609; ({ const Value t131565[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_61603, NM(161), SITE(89519))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_61603, NM(161), SITE(89520))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t131566[] = {({ const Value t131567 = get(a2_61604, NM(177), SITE(89521)); truthy(t131567) ? t131567 : TX(1178); })}; call(t_61608, undefined, t131566, uint32_t(1)); }), Value(false)}; invoke(t131564, NM(312), SITE(89522), t131565, uint32_t(3)); }); });
return undefined;
}
// vice 49074
Value w9795(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1813;
}
// function 49192
Value w9815(const Call& c) { (void)c;     Value i_61958 = c[0]; 
return Value(equal(get(i_61958, NM(57), SITE(90440)), TX(248)));
}
// function 49254
Value w9831(const Call& c) { (void)c;     Value v_62025 = c[0]; 
return Value((1.0 - ((1.0 - num(v_62025)) * 0.8)));
}
// rad 50269
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63034 = c[0]; Value ph_63035 = c[1]; Value r_63036 = c[2]; 
Value a2_63037 = ({ const Value t134269[] = {Value((-0.3)), Value(0.3)}; call(r_63036, undefined, t134269, uint32_t(2)); }); double ca_63038 = std::cos(num(a2_63037)); double sa_63039 = std::sin(num(a2_63037)); Value k_63040 = ({ const Value t134270[] = {Value(1.6), Value(2.4)}; call(r_63036, undefined, t134270, uint32_t(2)); }); Value s0_63041 = ({ const Value t134271[] = {s2_63034, Value(7.0)}; call(G.hash_260, undefined, t134271, uint32_t(2)); }); Value s1_63042 = ({ const Value t134272[] = {s2_63034, Value(8.0)}; call(G.hash_260, undefined, t134272, uint32_t(2)); }); double feather2_63043 = ({ Value t134274 = ({ const Value t134273[] = {Value(0.6), Value(1.3)}; call(r_63036, undefined, t134273, uint32_t(2)); }); (num(t134274) * (less(call(r_63036, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9972, "", 3, {s0_63041, s1_63042, Value(sa_63039), Value(ca_63038), k_63040, s2_63034, ph_63035, Value(feather2_63043)}, 2));
}
// seeing 51508
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value base10_63253 = c[0]; Value rain2_63254 = c[1]; Value snowy7_63255 = c[2]; Value fog_63256 = c[3]; Value sand3_63257 = c[4]; 
Value i_63258 = ({ const Value t134846[] = {rain2_63254}; call(G.mmh_1732, undefined, t134846, uint32_t(1)); });
double k_63259 = ({ double t134848 = ({ double t134847 = (3.912 / num(base10_63253)); (t134847 + (((1.0 - num(snowy7_63255)) * 0.00036) * Jpow(num(i_63258), 0.63))); }); (t134848 + ((num(snowy7_63255) * 0.009) * Jpow(num(rain2_63254), 1.5))); });
if (less(fog_63256, Value(0.0), 1)) {
(void)(k_63259 = ({ double t134852 = k_63259; (t134852 + ({ double t134851 = (num(({ const Value t134849[] = {fog_63256, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134849, uint32_t(3)); })) * 3.912); (t134851 / std::exp(num(({ const Value t134850[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_63256), 0.55))}; call(G.mix3_257, undefined, t134850, uint32_t(3)); })))); })); }));
}
if (less(sand3_63257, Value(0.0), 1)) {
(void)(k_63259 = ({ double t134856 = k_63259; (t134856 + ({ double t134855 = (num(({ const Value t134853[] = {sand3_63257, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134853, uint32_t(3)); })) * 3.912); (t134855 / std::exp(num(({ const Value t134854[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_63257), 0.6))}; call(G.mix3_257, undefined, t134854, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_63259));
}
// herd 52974
Value w10123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63789 = c[0]; 
Value q2_63790 = ({ const Value t136942 = get(self, NM(730), SITE(93141)); truthy(t136942) ? t136942 : ({ const Value t136940 = self; ({ const Value t136941[] = {o_63789}; invoke(t136940, NM(554), SITE(93142), t136941, uint32_t(1)); }); }); });
return made(SHAPE(1622), {({ const Value t136943[] = {Value(({ Value t136947 = ({ const Value t136944[] = {get(q2_63790, NM(159), SITE(93143)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t136944, uint32_t(3)); }); Jmax(num(t136947), (0.9 * num(({ const Value t136945[] = {({ Value t136946 = get(q2_63790, NM(141), SITE(93144)); add(t136946, get(q2_63790, NM(278), SITE(93145))); }), Value(0.35), Value(0.75)}; call(G.ease_259, undefined, t136945, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t136943, uint32_t(1)); }), Value((less(get(o_63789, NM(307), SITE(93146)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 53092
Value w10136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63859 = c.fn->held_()[0]; const Value z_63866 = c.fn->held_()[1]; const Value here3_63861 = c.fn->held_()[2]; const double X_63865 = num(c.fn->held_()[3]); const Value S37_63863 = c.fn->held_()[4]; Box* i_63864 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_63867 = ({ Value t137123 = get(K_63859, NM(208), SITE(93336)); (num(t137123) / num(add(z_63866, get(K_63859, NM(319), SITE(93337))))); }); const Value t137124 = K_63859; needObject(t137124); Value c2_63868 = get(t137124, NM(167), SITE(93338));
(void)({ const Value t137125 = c2_63868; invoke(t137125, NM(35), SITE(93339), nullptr, uint32_t(0)); });
(void)({ const Value t137127 = ({ const Value t137126[] = {get(here3_63861, NM(2976), SITE(93340)), Value(1.4), Value(2.4)}; call(G.ease_259, undefined, t137126, uint32_t(3)); }); set(c2_63868, NM(30), t137127, SITE(93341)); t137127; });
(void)({ const Value t137128 = c2_63868; ({ const Value t137129[] = {({ const Value t137130 = K_63859; ({ const Value t137131[] = {Value(X_63865), z_63866}; invoke(t137130, NM(328), SITE(93342), t137131, uint32_t(2)); }); }), ({ const Value t137132 = K_63859; ({ const Value t137133[] = {({ const Value t137134 = get(self, NM(4), SITE(93343)); ({ const Value t137135[] = {Value(X_63865)}; invoke(t137134, NM(42), SITE(93344), t137135, uint32_t(1)); }); }), z_63866}; invoke(t137132, NM(329), SITE(93345), t137133, uint32_t(2)); }); })}; invoke(t137128, NM(207), SITE(93346), t137129, uint32_t(2)); }); });
(void)({ const Value t137136 = c2_63868; ({ const Value t137137[] = {Value(m3_63867), Value((-m3_63867))}; invoke(t137136, NM(182), SITE(93347), t137137, uint32_t(2)); }); });
(void)({ const double t137138 = (0.9 / m3_63867); set(c2_63868, NM(189), Value(t137138), SITE(93348)); t137138; });
(void)({ const Value t137140 = ({ const Value t137139 = TX(109); set(c2_63868, NM(184), t137139, SITE(93349)); t137139; }); set(c2_63868, NM(183), t137140, SITE(93350)); t137140; });
(void)({ const Value t137141 = get(K_63859, NM(274), SITE(93351)); set(c2_63868, NM(185), t137141, SITE(93352)); t137141; });
(void)({ const Value t137142 = self; ({ const Value t137143[] = {c2_63868, Value(function(w10137, "", 2, {K_63859, z_63866, self}, 2)), ({ const Value t137144[] = {S37_63863, Value(1342.0), i_63864->v}; call(G.hash_260, undefined, t137144, uint32_t(3)); }), Value(1.0)}; invoke(t137142, NM(2282), SITE(93353), t137143, uint32_t(4)); }); });
(void)({ const Value t137145 = c2_63868; invoke(t137145, NM(40), SITE(93354), nullptr, uint32_t(0)); });
return undefined;
}
// function 53523
Value w10174(const Call& c) { (void)c;   const double w_64173 = num(c.fn->held_()[0]);  Value q2_64174 = c[0]; 
return add(q2_64174, Value(w_64173));
}
// wake 53826
Value w10197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64438 = c[0]; Value X_64439 = c[1]; Value Y_64440 = c[2]; Value m3_64441 = c[3]; Value len2_64442 = c[4]; 
const Value t138251 = K_64438; needObject(t138251); Value c2_64443 = get(t138251, NM(167), SITE(94311)); Value css12_64444 = get(t138251, NM(268), SITE(94312)); Value mixc17_64445 = get(t138251, NM(269), SITE(94313)); Value L3_64446 = get(t138251, NM(198), SITE(94314)); Value here3_64447 = get(t138251, NM(158), SITE(94315)); Value v_64448 = get(t138251, NM(194), SITE(94316)); Value WHITE34_64449 = get(t138251, NM(1165), SITE(94317)); Value time_64450 = get(t138251, NM(161), SITE(94318)); Value LAMP9_64451 = get(t138251, NM(1370), SITE(94319)); Value W9_64452 = get(self, NM(927), SITE(94320)); Value mm_64453 = ({ const Value t138252 = get(W9_64452, NM(2992), SITE(94321)); truthy(t138252) ? t138252 : Value(0.0); }); Value cloud2_64454 = ({ const Value t138253[] = {get(L3_64446, NM(308), SITE(94322)), WHITE34_64449, Value((0.3 + (0.2 * num(get(L3_64446, NM(298), SITE(94323))))))}; call(mixc17_64445, undefined, t138253, uint32_t(3)); }); Value fast_64455 = ({ const Value t138254[] = {Value((num(v_64448) / 32.0))}; call(G.clamp4_256, undefined, t138254, uint32_t(1)); });
if (truthy(get(here3_64447, NM(487), SITE(94324)))) {
return undefined;
}
(void)({ LAMP9_64451; undefined; });
if (((less(get(here3_64447, NM(525), SITE(94325)), Value(0.25), 1) && less(get(L3_64446, NM(230), SITE(94326)), Value(0.02), 1)) && less(get(K_64438, NM(1354), SITE(94327)), Value(0.02), 1))) {
(void)({ const Value t138255 = self; ({ const Value t138256[] = {K_64438, add(X_64439, Value(((num(len2_64442) * 0.46) * num(m3_64441)))), Value((num(X_64439) - ((num(len2_64442) * 0.46) * num(m3_64441)))), Y_64440, m3_64441}; invoke(t138255, NM(674), SITE(94328), t138256, uint32_t(5)); }); });
}
if (less(v_64448, Value(3.0), 0)) {
return undefined;
}
Value deep4_64456 = ({ const Value t138257[] = {Value(((num(mm_64453) - 1.2) / 5.0))}; call(G.clamp4_256, undefined, t138257, uint32_t(1)); });
(void)({ const double t138260 = Jmax(({ Value t138259 = ({ const Value t138258 = get(self, NM(1005), SITE(94329)); truthy(t138258) ? t138258 : Value(0.0); }); (num(t138259) * std::exp(((-num(get(self, NM(2483), SITE(94330)))) * 5.0))); }), num(deep4_64456)); set(self, NM(1005), Value(t138260), SITE(94331)); t138260; });
if ((less(get(here3_64447, NM(525), SITE(94332)), Value(0.3), 1) && less(get(here3_64447, NM(1310), SITE(94333)), Value(0.5), 0))) {
{ double j_64457 = 0.0;
for (; (j_64457 < 5.0); (j_64457 = (j_64457 + 1.0))) {
{
Value go4_64458 = ({ double t138265 = ({ double t138263 = (num(time_64450) * 2.3); (t138263 * (0.8 + (0.4 * num(({ const Value t138262[] = {Value(j_64457), Value(94.0)}; call(G.hash_260, undefined, t138262, uint32_t(2)); }))))); }); add(Value(t138265), ({ const Value t138264[] = {Value(j_64457), Value(95.0)}; call(G.hash_260, undefined, t138264, uint32_t(2)); })); }); Value u_64459 = ({ const Value t138266[] = {go4_64458}; call(G.frac2_1765, undefined, t138266, uint32_t(1)); }); Value w_64460 = ({ const Value t138267[] = {Value(j_64457), Value(96.0), Value(std::floor(num(go4_64458)))}; call(G.hash_260, undefined, t138267, uint32_t(3)); });
(void)({ double t138275 = (num(X_64439) - (({ double t138268 = (num(len2_64442) * 0.4); (t138268 + ((num(u_64459) * num(v_64448)) * 0.17)); }) * num(m3_64441))); double t138276 = (num(Y_64440) - (({ double t138269 = (0.12 + (0.16 * num(w_64460))); (t138269 + ((0.3 + (0.5 * num(w_64460))) * num(u_64459))); }) * num(m3_64441))); double t138277 = (num(({ double t138271 = ({ double t138270 = (0.5 + (0.4 * num(w_64460))); (t138270 + (num(add(Value(1.1), w_64460)) * num(u_64459))); }); add(Value(t138271), get(self, NM(1005), SITE(94334))); })) * num(m3_64441)); double t138278 = (({ double t138272 = (0.35 + (0.75 * num(u_64459))); (t138272 + (0.5 * num(get(self, NM(1005), SITE(94335))))); }) * num(m3_64441)); f1857(c2_64443, Value(t138275), Value(t138276), Value(t138277), Value(t138278), cloud2_64454, Value(({ double t138274 = (({ double t138273 = (0.3 + (0.3 * num(get(self, NM(1005), SITE(94336))))); (t138273 * (1.0 - num(u_64459))); }) * num(fast_64455)); (t138274 * num(get(here3_64447, NM(525), SITE(94337)))); }))); });
}
} }
}
if ((less(get(here3_64447, NM(1310), SITE(94338)), Value(0.15), 1) || less(get(here3_64447, NM(824), SITE(94339)), Value(0.12), 1))) {
{
Value col_64461 = (less(get(here3_64447, NM(1310), SITE(94343)), Value(0.15), 1) ? ({ const Value t138279[] = {get(L3_64446, NM(79), SITE(94340)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_64446, NM(298), SITE(94341))))))}; call(mixc17_64445, undefined, t138279, uint32_t(3)); }) : ({ const Value t138280 = L3_64446; ({ const Value t138281[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t138280, NM(302), SITE(94342), t138281, uint32_t(1)); }); })); Value a2_64462 = (less(get(here3_64447, NM(1310), SITE(94346)), Value(0.15), 1) ? get(here3_64447, NM(1310), SITE(94344)) : get(here3_64447, NM(824), SITE(94345)));
{ double j_64463 = 0.0;
for (; (j_64463 < 6.0); (j_64463 = (j_64463 + 1.0))) {
{
Value go4_64464 = ({ double t138286 = ({ double t138284 = (num(time_64450) * 1.6); (t138284 * (0.8 + (0.4 * num(({ const Value t138283[] = {Value(j_64463), Value(97.0)}; call(G.hash_260, undefined, t138283, uint32_t(2)); }))))); }); add(Value(t138286), ({ const Value t138285[] = {Value(j_64463), Value(98.0)}; call(G.hash_260, undefined, t138285, uint32_t(2)); })); }); Value u_64465 = ({ const Value t138287[] = {go4_64464}; call(G.frac2_1765, undefined, t138287, uint32_t(1)); }); Value w_64466 = ({ const Value t138288[] = {Value(j_64463), Value(99.0), Value(std::floor(num(go4_64464)))}; call(G.hash_260, undefined, t138288, uint32_t(3)); });
(void)({ double t138293 = (num(X_64439) - (({ double t138289 = (num(len2_64442) * 0.42); (t138289 + ((num(u_64465) * num(v_64448)) * 0.24)); }) * num(m3_64441))); double t138294 = (num(Y_64440) - (({ double t138290 = (0.12 + (0.16 * num(w_64466))); (t138290 + ((0.4 + (0.8 * num(w_64466))) * num(u_64465))); }) * num(m3_64441))); double t138295 = (({ double t138291 = (0.4 + (0.4 * num(w_64466))); (t138291 + ((1.3 + (1.2 * num(w_64466))) * num(u_64465))); }) * num(m3_64441)); double t138296 = ((0.4 + (1.1 * num(u_64465))) * num(m3_64441)); f1857(c2_64443, Value(t138293), Value(t138294), Value(t138295), Value(t138296), col_64461, Value((({ double t138292 = (0.36 * num(a2_64462)); (t138292 * (1.0 - num(u_64465))); }) * num(fast_64455)))); });
}
} }
}
}
if (less(get(self, NM(1005), SITE(94347)), Value(0.06), 1)) {
{
(void)({ const Value t138299 = ({ const Value t138297[] = {({ const Value t138298[] = {cloud2_64454, WHITE34_64449, Value(0.3)}; call(mixc17_64445, undefined, t138298, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1005), SITE(94348))) * 1.6))))}; call(css12_64444, undefined, t138297, uint32_t(2)); }); set(c2_64443, NM(185), t138299, SITE(94349)); t138299; });
(void)({ const double t138300 = 1.1; set(c2_64443, NM(189), Value(t138300), SITE(94350)); t138300; });
(void)({ const Value t138301 = c2_64443; invoke(t138301, NM(186), SITE(94351), nullptr, uint32_t(0)); });
for (Walk t138302(listed({listed({Value((num(len2_64442) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64442)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64442)) * 0.3)), Value((-1.0))})})); t138302.next();) { const Value t138303 = listOf(t138302.now()); Value x02_64467 = element(t138303, 0.0); Value dir_64468 = element(t138303, 1.0);
{ double i_64469 = 0.0;
for (; (i_64469 < 9.0); (i_64469 = (i_64469 + 1.0))) {
{
Value go4_64470 = ({ double t138307 = (num(time_64450) * (2.5 + (1.3 * num(({ const Value t138305[] = {Value(i_64469), Value(4.0)}; call(G.hash_260, undefined, t138305, uint32_t(2)); }))))); add(Value(t138307), ({ const Value t138306[] = {Value(i_64469), Value(5.0)}; call(G.hash_260, undefined, t138306, uint32_t(2)); })); }); Value u_64471 = ({ const Value t138308[] = {go4_64470}; call(G.frac2_1765, undefined, t138308, uint32_t(1)); }); double a2_64472 = (0.25 + (1.05 * num(({ const Value t138309[] = {Value(i_64469), Value(3.0), Value((less(x02_64467, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_64470)))}; call(G.hash_260, undefined, t138309, uint32_t(4)); })))); double p_64473 = ({ double t138310 = ((0.5 + (1.5 * num(get(self, NM(1005), SITE(94352))))) * num(fast_64455)); (t138310 * num(add(Value(0.4), u_64471))); }); Value x_64474 = add(X_64439, Value(((num(x02_64467) - (less(dir_64468, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_64441)))); double dx_64475 = ({ double t138312 = ({ double t138311 = ((std::cos(a2_64472) * p_64473) * num(m3_64441)); (t138311 * (less(dir_64468, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t138312 - (((num(u_64471) * num(v_64448)) * 0.012) * num(m3_64441))); }); double dy_64476 = ({ double t138313 = ((std::sin(a2_64472) * p_64473) * num(m3_64441)); (t138313 * (1.1 - (0.8 * num(u_64471)))); });
(void)({ const Value t138314 = c2_64443; ({ const Value t138315[] = {add(x_64474, Value((dx_64475 * 0.5))), Value((num(Y_64440) - (dy_64476 * 0.55)))}; invoke(t138314, NM(193), SITE(94353), t138315, uint32_t(2)); }); });
(void)({ const Value t138316 = c2_64443; ({ const Value t138317[] = {add(x_64474, Value(dx_64475)), Value((num(Y_64440) - dy_64476))}; invoke(t138316, NM(192), SITE(94354), t138317, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t138318 = c2_64443; invoke(t138318, NM(190), SITE(94355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55205
Value w10337(const Call& c) { (void)c;   const Value hx7_65266 = c.fn->held_()[0]; const Value G17_65262 = c.fn->held_()[1]; const Value hy2_65267 = c.fn->held_()[2]; const Value f3_65270 = c.fn->held_()[3];  Value p2_65271 = c[0]; 
return ({ const Value t139999 = p2_65271; ({ const Value t140000[] = {Value((-num(hx7_65266))), Value((num(get(G17_65262, NM(165), SITE(95462))) - num(hy2_65267))), f3_65270}; invoke(t139999, NM(463), SITE(95463), t140000, uint32_t(3)); }); });
}
// mix_ 56098
Value w10413(const Call& c) { (void)c;     Value a2_65621 = c[0]; Value b_65622 = c[1]; Value t_65623 = c[2]; 
return add(a2_65621, Value(((num(b_65622) - num(a2_65621)) * num(t_65623))));
}
// function 58075
Value w10510(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_66168 = c.fn->held_()[0];  const Value t141811 = listOf(c[0]); Value x_66175 = element(t141811, 0.0); Value y_66176 = element(t141811, 1.0); Value i_66177 = c[1]; 
return listed({Value((num(x_66175) * 0.9)), Value(({ double t141813 = (num(y_66176) - 0.16); (t141813 - (0.1 * num(({ const Value t141812[] = {s2_66168, add(Value(30.0), i_66177)}; call(G.hash_260, undefined, t141812, uint32_t(2)); })))); }))});
}
// topOf 58179
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value l_66264 = c[0]; 
Value y_66265 = ({ const Value t141924 = G.TOPS3_2018; ({ const Value t141925[] = {l_66264}; invoke(t141924, NM(203), SITE(96681), t141925, uint32_t(1)); }); });
if (({ Value t141926 = y_66265; equal(t141926, ({ 0.0; undefined; })); })) {
{
(void)(y_66265 = Value(1.0));
for (Walk t141927(({ const Value t141928 = get(l_66264, NM(235), SITE(96682)); truthy(t141928) ? t141928 : Value(array()); })); t141927.next();) { Value q2_66266 = t141927.now();
if (less(lengthOf(q2_66266, SITE(96683)), Value(5.0), 1)) {
{ double i_66267 = 0.0;
for (; ({ double t141930 = i_66267; less(Value(t141930), lengthOf(q2_66266, SITE(96684)), 0); }); (i_66267 = (i_66267 + 1.0))) {
{
Value a2_66268 = element(q2_66266, i_66267); Value b_66269 = element(q2_66266, ({ double t141931 = (i_66267 + 1.0); Jmod(t141931, num(lengthOf(q2_66266, SITE(96685)))); }));
if (({ bool t141932 = less(element(a2_66268, 0.0), Value(0.0), 2); !(t141932 == less(element(b_66269, 0.0), Value(0.0), 2)); })) {
{
Value v_66270 = ({ Value t141937 = element(a2_66268, 1.0); add(t141937, Value(({ double t141936 = ({ double t141934 = ({ Value t141933 = element(b_66269, 1.0); (num(t141933) - num(element(a2_66268, 1.0))); }); (t141934 * (0.0 - num(element(a2_66268, 0.0)))); }); (t141936 / ({ Value t141935 = element(b_66269, 0.0); (num(t141935) - num(element(a2_66268, 0.0))); })); }))); });
if (less(v_66270, Value(0.1), 1)) {
(void)(y_66265 = Value(Jmin(num(y_66265), num(v_66270))));
}
}
}
}
} }
}
}
(void)({ const Value t141938 = G.TOPS3_2018; ({ const Value t141939[] = {l_66264, (y_66265 = (less(y_66265, Value(1.0), 0) ? add(y_66265, Value(0.015)) : Value(0.42)))}; invoke(t141938, NM(206), SITE(96686), t141939, uint32_t(2)); }); });
}
}
return y_66265;
}
// marble 63745
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_66880 = c[0]; Value i_66881 = c[1]; Value T5_66882 = c[2]; 
Value g_66883 = ({ const Value t143623 = K_66880; ({ const Value t143624[] = {Value(0.5), get(T5_66882, NM(270), SITE(97690))}; invoke(t143623, NM(34), SITE(97691), t143624, uint32_t(2)); }); }); Value P16_66884 = f140(K_66880, T5_66882, made(SHAPE(1333), {g_66883, Value((less(({ const Value t143625 = T5_66882; ({ const Value t143626[] = {Value(1.0)}; invoke(t143625, NM(165), SITE(97692), t143626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_66885 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__66886 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_66887 = 0.0;
for (; (e_66887 <= 26.0); (e_66887 = (e_66887 + 1.0))) {
{
double u_66888 = (e_66887 / 26.0);
(void)({ const Value t143628 = hill__66886; ({ const Value t143629[] = {listed({Value(((-116.0) + (236.0 * u_66888))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_66888)))), 0.8)) + (14.0 * num(({ const Value t143630[] = {get(i_66881, NM(144), SITE(97693)), Value(6.0), Value((u_66888 * 7.0))}; call(G.noise_261, undefined, t143630, uint32_t(3)); })))) - 4.0))})}; invoke(t143628, NM(2), SITE(97694), t143629, uint32_t(1)); }); });
}
} }
(void)({ const Value t143631 = hill__66886; ({ const Value t143632[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t143631, NM(2), SITE(97695), t143632, uint32_t(1)); }); });
(void)({ const Value t143633 = P16_66884; ({ const Value t143634[] = {hill__66886, ({ const Value t143635[] = {K_66880, get(i_66881, NM(146), SITE(97696)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__709, undefined, t143635, uint32_t(4)); })}; invoke(t143633, NM(280), SITE(97697), t143634, uint32_t(2)); }); });
{ double e_66889 = 0.0;
for (; (e_66889 < 16.0); (e_66889 = (e_66889 + 1.0))) {
{
double a2_66890 = (less(({ const Value t143641 = T5_66882; ({ const Value t143642[] = {Value(20.0), Value(e_66889)}; invoke(t143641, NM(165), SITE(97700), t143642, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t143637 = T5_66882; ({ const Value t143638[] = {Value(21.0), Value(e_66889)}; invoke(t143637, NM(165), SITE(97698), t143638, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t143639 = T5_66882; ({ const Value t143640[] = {Value(21.0), Value(e_66889)}; invoke(t143639, NM(165), SITE(97699), t143640, uint32_t(2)); }); })))));
(void)({ const Value t143643 = P16_66884; ({ const Value t143644[] = {Value(a2_66890), Value(((-4.0) + ((26.0 * num(({ const Value t143645 = T5_66882; ({ const Value t143646[] = {Value(22.0), Value(e_66889)}; invoke(t143645, NM(165), SITE(97701), t143646, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_66890) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t143647 = T5_66882; ({ const Value t143648[] = {Value(23.0), Value(e_66889)}; invoke(t143647, NM(165), SITE(97702), t143648, uint32_t(2)); }); }))))), TX(137), Value(e_66889)}; invoke(t143643, NM(296), SITE(97703), t143644, uint32_t(5)); }); });
}
} }
{ Box* e_66891 = box(Value(0.0));
for (bool t143649 = false;; t143649 = true) { if (t143649) { e_66891 = box(e_66891->v); (e_66891->v = Value((num(e_66891->v) + 1.0)));
 } if (!less(e_66891->v, Value(6.0), 0)) break;
{
double a2_66892 = ({ double t143652 = ((-62.0) + (num(e_66891->v) * 9.0)); (t143652 + (6.0 * num(({ const Value t143650 = T5_66882; ({ const Value t143651[] = {Value(1.0), e_66891->v}; invoke(t143650, NM(165), SITE(97704), t143651, uint32_t(2)); }); })))); }); double W9_66893 = (128.0 - (num(e_66891->v) * 15.0));
(void)({ const Value t143653 = P16_66884; ({ const Value t143654[] = {Value(a2_66892), Value(((num(e_66891->v) * 13.0) - 4.0)), Value(W9_66893), Value(13.4), (truthy(double(i32(num(e_66891->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_66885)}; invoke(t143653, NM(84), SITE(97705), t143654, uint32_t(5)); }); });
(void)({ const Value t143655 = P16_66884; ({ const Value t143656[] = {({ const Value t143657 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143658[] = {Value(function(w10609, "", 1, {Value(a2_66892), Value(W9_66893), Value(reinterpret_cast<uint64_t>(e_66891), 0)}, 2))}; invoke(t143657, NM(16), SITE(97706), t143658, uint32_t(1)); }); }), ({ const Value t143659 = K_66880; ({ const Value t143660[] = {G.BLACK2_480, Value(0.18)}; invoke(t143659, NM(268), SITE(97707), t143660, uint32_t(2)); }); }), Value(0.7)}; invoke(t143655, NM(281), SITE(97708), t143656, uint32_t(3)); }); });
}
} }
(void)({ const Value t143661 = P16_66884; ({ const Value t143662[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P16_66884, NM(270), SITE(97709))))))}; invoke(t143661, NM(281), SITE(97710), t143662, uint32_t(3)); }); });
(void)({ const Value t143663 = P16_66884; ({ const Value t143664[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_66885}; invoke(t143663, NM(84), SITE(97711), t143664, uint32_t(5)); }); });
{ double e_66895 = 0.0;
for (; (e_66895 < 5.0); (e_66895 = (e_66895 + 1.0))) {
(void)({ const Value t143666 = P16_66884; ({ const Value t143667[] = {Value(((-104.0) + (e_66895 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t143668 = T5_66882; ({ const Value t143669[] = {Value(3.0), Value(e_66895)}; invoke(t143668, NM(165), SITE(97712), t143669, uint32_t(2)); }); }))))), w_66885}; invoke(t143666, NM(84), SITE(97713), t143667, uint32_t(5)); }); });
} }
return undefined;
}
// lago 64199
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67141 = c[0]; Value X_67142 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t144335[] = {sd_67141, Value(1421.0), Value((num(X_67142) / 3400.0))}; call(G.noise_261, undefined, t144335, uint32_t(3)); })))));
}
// at15 64348
Value f10700(double X_67308, Value K_67245) { 
return ({ const Value t144619 = get(K_67245, NM(157), SITE(98292)); ({ const Value t144620[] = {Value(X_67308), Value(function(w10701, "", 1, {}, 2))}; invoke(t144619, NM(334), SITE(98293), t144620, uint32_t(2)); }); });
}
// larchwood 64588
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value doy_67404 = c[0]; 
double y_67405 = Jmod((Jmod(num(doy_67404), 365.0) + 365.0), 365.0); Value k_67406 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_67407 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_67408 = ({ const Value t144777 = k_67406; ({ const Value t144778[] = {Value(function(w10731, "", 2, {Value(y_67405), k_67406}, 2))}; invoke(t144777, NM(476), SITE(98412), t144778, uint32_t(1)); }); });
return ({ const Value t144779[] = {element(c2_67407, element(element(k_67406, i_67408), 1.0)), element(c2_67407, element(element(k_67406, add(i_67408, Value(1.0))), 1.0)), Value(({ double t144781 = (y_67405 - num(element(element(k_67406, i_67408), 0.0))); (t144781 / ({ Value t144780 = element(element(k_67406, add(i_67408, Value(1.0))), 0.0); (num(t144780) - num(element(element(k_67406, i_67408), 0.0))); })); }))}; call(G.between2_2140, undefined, t144779, uint32_t(3)); });
}
// slide2 65723
Value w10830(const Call& c) { (void)c;     Value d_67820 = c[0]; Value dx_67821 = c[1]; 
return ({ const Value t145672 = d_67820; ({ const Value t145673[] = {regex(TX(7576), "g"), Value(function(w10831, "", 3, {dx_67821}, 2))}; invoke(t145672, NM(1575), SITE(98973), t145673, uint32_t(2)); }); });
}
// box 65796
Value w10845(const Call& c) { (void)c; Value self = c.self;    Value a2_67858 = c[0]; Value b_67859 = c[1]; Value w_67860 = c[2]; Value h4_67861 = c[3]; Value f3_67862 = c[4]; Value s2_67863 = c[5]; 
(void)({ const Value t145738 = self; ({ const Value t145739[] = {listed({listed({a2_67858, b_67859}), listed({add(a2_67858, w_67860), b_67859}), listed({add(a2_67858, w_67860), add(b_67859, h4_67861)}), listed({a2_67858, add(b_67859, h4_67861)})}), f3_67862, s2_67863}; invoke(t145738, NM(280), SITE(99014), t145739, uint32_t(3)); }); });
return undefined;
}
// glow2 65821
Value w10848(const Call& c) { (void)c;     Value K_67876 = c[0]; Value x_67877 = c[1]; Value y_67878 = c[2]; Value r_67879 = c[3]; Value col_67880 = c[4]; Value a2_67881 = c[5]; 
if (less(a2_67881, Value(0.02), 0)) {
return undefined;
}
const Value t145757 = K_67876; needObject(t145757); Value c2_67882 = get(t145757, NM(167), SITE(99027)); Value g_67883 = ({ const Value t145758 = c2_67882; ({ const Value t145759[] = {x_67877, y_67878, Value(0.0), x_67877, y_67878, r_67879}; invoke(t145758, NM(44), SITE(99028), t145759, uint32_t(6)); }); });
(void)({ const Value t145760 = g_67883; ({ const Value t145761[] = {Value(0.0), ({ const Value t145762 = K_67876; ({ const Value t145763[] = {col_67880, a2_67881}; invoke(t145762, NM(268), SITE(99029), t145763, uint32_t(2)); }); })}; invoke(t145760, NM(45), SITE(99030), t145761, uint32_t(2)); }); });
(void)({ const Value t145764 = g_67883; ({ const Value t145765[] = {Value(0.4), ({ const Value t145766 = K_67876; ({ const Value t145767[] = {col_67880, Value((num(a2_67881) * 0.34))}; invoke(t145766, NM(268), SITE(99031), t145767, uint32_t(2)); }); })}; invoke(t145764, NM(45), SITE(99032), t145765, uint32_t(2)); }); });
(void)({ const Value t145768 = g_67883; ({ const Value t145769[] = {Value(1.0), ({ const Value t145770 = K_67876; ({ const Value t145771[] = {col_67880, Value(0.0)}; invoke(t145770, NM(268), SITE(99033), t145771, uint32_t(2)); }); })}; invoke(t145768, NM(45), SITE(99034), t145769, uint32_t(2)); }); });
(void)({ const Value t145772 = g_67883; set(c2_67882, NM(27), t145772, SITE(99035)); t145772; });
(void)({ const Value t145773 = c2_67882; ({ const Value t145774[] = {Value((num(x_67877) - num(r_67879))), Value((num(y_67878) - num(r_67879))), Value((num(r_67879) * 2.0)), Value((num(r_67879) * 2.0))}; invoke(t145773, NM(46), SITE(99036), t145774, uint32_t(4)); }); });
return undefined;
}
// function 66458
Value w10895(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68080 = c.fn->held_()[0]; const Value i_68081 = c.fn->held_()[1];   
return ({ const Value t146198[] = {K_68080, i_68081, Value(3.4), Value((num(get(i_68081, NM(146), SITE(99244))) - 4.5)), Value(Jmod(num(get(i_68081, NM(144), SITE(99245))), 89.0)), made(SHAPE(1684), {TX(88), TX(966)})}; call(G.people2_2218, undefined, t146198, uint32_t(6)); });
}
// city 66564
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value K_68156 = c[0]; Value i_68157 = c[1]; Value T5_68158 = c[2]; 
const Value t146416 = K_68156; needObject(t146416); Value c2_68159 = get(t146416, NM(167), SITE(99370)); Value css12_68160 = get(t146416, NM(268), SITE(99371)); Value mixc17_68161 = get(t146416, NM(269), SITE(99372)); Value L3_68162 = get(t146416, NM(198), SITE(99373)); Value time_68163 = get(t146416, NM(161), SITE(99374)); const Value t146417 = T5_68158; needObject(t146417); Value r_68164 = get(t146417, NM(165), SITE(99375)); double m3_68165 = Jmax((num(get(T5_68158, NM(270), SITE(99376))) * 1.1), 0.085); double y_68166 = (({ Value t146418 = get(T5_68158, NM(8), SITE(99377)); Jmin(num(t146418), num(add(get(K_68156, NM(779), SITE(99378)), Value(1.0)))); }) + 1.0); Value P16_68167 = ({ const Value t146419[] = {K_68156, get(T5_68158, NM(122), SITE(99379)), Value(y_68166), Value(m3_68165), get(T5_68158, NM(49), SITE(99380))}; call(G.pen4_2184, undefined, t146419, uint32_t(5)); }); Value n3_68168 = get(L3_68162, NM(357), SITE(99381)); Value hz_68169 = get(T5_68158, NM(398), SITE(99382));
if (less(n3_68168, Value(0.05), 1)) {
{
double R5_68172 = (1500.0 * m3_68165); Value g_68173 = ({ const Value t146420 = c2_68159; ({ const Value t146421[] = {get(T5_68158, NM(122), SITE(99383)), Value(y_68166), Value(0.0), get(T5_68158, NM(122), SITE(99384)), Value(y_68166), Value(R5_68172)}; invoke(t146420, NM(44), SITE(99385), t146421, uint32_t(6)); }); });
(void)({ const Value t146422 = g_68173; ({ const Value t146423[] = {Value(0.0), ({ const Value t146424[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_68168)))}; call(css12_68160, undefined, t146424, uint32_t(2)); })}; invoke(t146422, NM(45), SITE(99386), t146423, uint32_t(2)); }); });
(void)({ const Value t146425 = g_68173; ({ const Value t146426[] = {Value(0.35), ({ const Value t146427[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_68168)))}; call(css12_68160, undefined, t146427, uint32_t(2)); })}; invoke(t146425, NM(45), SITE(99387), t146426, uint32_t(2)); }); });
(void)({ const Value t146428 = g_68173; ({ const Value t146429[] = {Value(1.0), ({ const Value t146430[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_68160, undefined, t146430, uint32_t(2)); })}; invoke(t146428, NM(45), SITE(99388), t146429, uint32_t(2)); }); });
(void)({ const Value t146431 = c2_68159; invoke(t146431, NM(35), SITE(99389), nullptr, uint32_t(0)); });
(void)({ const Value t146432 = c2_68159; ({ const Value t146433[] = {Value(0.0), Value(y_68166)}; invoke(t146432, NM(207), SITE(99390), t146433, uint32_t(2)); }); });
(void)({ const Value t146434 = c2_68159; ({ const Value t146435[] = {Value(1.0), Value(0.55)}; invoke(t146434, NM(182), SITE(99391), t146435, uint32_t(2)); }); });
(void)({ const Value t146436 = c2_68159; ({ const Value t146437[] = {Value(0.0), Value((-y_68166))}; invoke(t146436, NM(207), SITE(99392), t146437, uint32_t(2)); }); });
(void)({ const Value t146438 = g_68173; set(c2_68159, NM(27), t146438, SITE(99393)); t146438; });
(void)({ const Value t146439 = c2_68159; ({ const Value t146440[] = {Value((num(get(T5_68158, NM(122), SITE(99394))) - R5_68172)), Value((y_68166 - R5_68172)), Value((2.0 * R5_68172)), Value(R5_68172)}; invoke(t146439, NM(46), SITE(99395), t146440, uint32_t(4)); }); });
(void)({ const Value t146441 = c2_68159; invoke(t146441, NM(40), SITE(99396), nullptr, uint32_t(0)); });
}
}
Value body3_68170 = ({ const Value t146442[] = {({ const Value t146443[] = {({ const Value t146444[] = {({ const Value t146445 = K_68156; ({ const Value t146446[] = {get(i_68157, NM(146), SITE(99397))}; invoke(t146445, NM(318), SITE(99398), t146446, uint32_t(1)); }); }), get(L3_68162, NM(308), SITE(99399)), Value(0.3)}; call(mixc17_68161, undefined, t146444, uint32_t(3)); }), (less(get(L3_68162, NM(298), SITE(99401)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_68162, NM(79), SITE(99400))), Value(0.35)}; call(mixc17_68161, undefined, t146443, uint32_t(3)); })}; call(css12_68160, undefined, t146442, uint32_t(1)); });
(void)({ const double t146447 = 0.7; set(c2_68159, NM(189), Value(t146447), SITE(99402)); t146447; });
Value win3_68171 = Value(array());
{ double j_68174 = 0.0;
for (; (j_68174 < 22.0); (j_68174 = (j_68174 + 1.0))) {
{
double a2_68175 = ({ double t146450 = ((j_68174 - 11.0) * 46.0); (t146450 + (26.0 * num(({ const Value t146449[] = {Value(1.0), Value(j_68174)}; call(r_68164, undefined, t146449, uint32_t(2)); })))); }); double mid5_68176 = (1.0 - (std::fabs((j_68174 - 11.0)) / 11.0)); double h4_68177 = ({ double t146453 = (26.0 + (40.0 * num(({ const Value t146451[] = {Value(2.0), Value(j_68174)}; call(r_68164, undefined, t146451, uint32_t(2)); })))); (t146453 + ((110.0 * mid5_68176) * num(({ const Value t146452[] = {Value(3.0), Value(j_68174)}; call(r_68164, undefined, t146452, uint32_t(2)); })))); }); double w_68178 = (30.0 + (34.0 * num(({ const Value t146454[] = {Value(4.0), Value(j_68174)}; call(r_68164, undefined, t146454, uint32_t(2)); }))));
(void)({ const Value t146455 = P16_68167; ({ const Value t146456[] = {Value(a2_68175), Value((-6.0)), Value(w_68178), Value((h4_68177 + 6.0)), body3_68170, Value(false)}; invoke(t146455, NM(84), SITE(99403), t146456, uint32_t(6)); }); });
double k_68179 = Jmax(2.0, double(i32((h4_68177 / 16.0)) | i32(0.0)));
{ double e_68180 = 0.0;
for (; (e_68180 < k_68179); (e_68180 = (e_68180 + 1.0))) {
{ double q2_68181 = 0.0;
for (; (q2_68181 < 3.0); (q2_68181 = (q2_68181 + 1.0))) {
if (less(({ const Value t146459[] = {Value(({ double t146460 = (30.0 + (e_68180 * 3.0)); (t146460 + q2_68181); })), Value(j_68174)}; call(r_68164, undefined, t146459, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t146461 = win3_68171; ({ const Value t146462[] = {listed({Value((a2_68175 + ((w_68178 * (q2_68181 + 0.5)) / 3.0))), Value(((h4_68177 * (e_68180 + 0.7)) / k_68179)), ({ const Value t146463[] = {Value(5.0), Value(j_68174)}; call(r_68164, undefined, t146463, uint32_t(2)); })})}; invoke(t146461, NM(2), SITE(99404), t146462, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_68168, Value(0.2), 1) && less(({ const Value t146464[] = {Value(6.0), Value(j_68174)}; call(r_68164, undefined, t146464, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t146469 = ({ const Value t146465[] = {({ Value t146468 = G.NEON2_2181; element(t146468, ({ Value t146467 = G.COLS2_2214; element(t146467, double(i32((num(({ const Value t146466[] = {Value(7.0), Value(j_68174)}; call(r_68164, undefined, t146466, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_68168)))}; call(css12_68160, undefined, t146465, uint32_t(2)); }); set(c2_68159, NM(27), t146469, SITE(99405)); t146469; });
(void)({ const Value t146470 = c2_68159; ({ const Value t146471[] = {({ const Value t146472 = P16_68167; ({ const Value t146473[] = {Value(a2_68175)}; invoke(t146472, NM(122), SITE(99406), t146473, uint32_t(1)); }); }), Value((num(({ const Value t146474 = P16_68167; ({ const Value t146475[] = {Value(h4_68177)}; invoke(t146474, NM(276), SITE(99407), t146475, uint32_t(1)); }); })) - 0.6)), Value((w_68178 * m3_68165)), Value(1.3)}; invoke(t146470, NM(46), SITE(99408), t146471, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146476 = P16_68167; ({ const Value t146477[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_68170, Value(false)}; invoke(t146476, NM(280), SITE(99409), t146477, uint32_t(3)); }); });
(void)({ const Value t146478 = P16_68167; ({ const Value t146479[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t146478, NM(281), SITE(99410), t146479, uint32_t(1)); }); });
(void)({ const Value t146480 = T5_68158; ({ const Value t146481[] = {Value(94.0), Value(302.0)}; invoke(t146480, NM(24), SITE(99411), t146481, uint32_t(2)); }); });
if (less(n3_68168, Value(0.1), 1)) {
{
(void)({ const Value t146483 = ({ const Value t146482[] = {G.WARM11_2178, Value((0.8 * num(n3_68168)))}; call(css12_68160, undefined, t146482, uint32_t(2)); }); set(c2_68159, NM(27), t146483, SITE(99412)); t146483; });
for (Walk t146484(win3_68171); t146484.next();) { const Value t146485 = listOf(t146484.now()); Value a2_68182 = element(t146485, 0.0); Value b_68183 = element(t146485, 1.0); Value q2_68184 = element(t146485, 2.0);
(void)({ const Value t146486 = c2_68159; ({ const Value t146487[] = {({ const Value t146488 = P16_68167; ({ const Value t146489[] = {a2_68182}; invoke(t146488, NM(122), SITE(99413), t146489, uint32_t(1)); }); }), ({ const Value t146490 = P16_68167; ({ const Value t146491[] = {b_68183}; invoke(t146490, NM(276), SITE(99414), t146491, uint32_t(1)); }); }), Value((less(q2_68184, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t146486, NM(46), SITE(99415), t146487, uint32_t(4)); }); });
}
(void)({ const Value t146493 = ({ const Value t146492[] = {G.WHITE10_2177, Value((0.9 * num(n3_68168)))}; call(css12_68160, undefined, t146492, uint32_t(2)); }); set(c2_68159, NM(27), t146493, SITE(99416)); t146493; });
(void)({ const Value t146494 = c2_68159; ({ const Value t146495[] = {({ const Value t146496 = P16_68167; ({ const Value t146497[] = {Value(84.0)}; invoke(t146496, NM(122), SITE(99417), t146497, uint32_t(1)); }); }), ({ const Value t146498 = P16_68167; ({ const Value t146499[] = {Value(246.0)}; invoke(t146498, NM(276), SITE(99418), t146499, uint32_t(1)); }); }), Value((20.0 * m3_68165)), Value(1.4)}; invoke(t146494, NM(46), SITE(99419), t146495, uint32_t(4)); }); });
}
}
(void)({ const Value t146500 = c2_68159; invoke(t146500, NM(186), SITE(99420), nullptr, uint32_t(0)); });
(void)({ const Value t146501 = c2_68159; ({ const Value t146502[] = {({ const Value t146503 = P16_68167; ({ const Value t146504[] = {Value((-330.0))}; invoke(t146503, NM(122), SITE(99421), t146504, uint32_t(1)); }); }), ({ const Value t146505 = P16_68167; ({ const Value t146506[] = {Value(70.0)}; invoke(t146505, NM(276), SITE(99422), t146506, uint32_t(1)); }); }), Value((66.0 * m3_68165)), Value(0.0), Value(G.TAU35_2176)}; invoke(t146501, NM(202), SITE(99423), t146502, uint32_t(5)); }); });
(void)({ const Value t146510 = (less(n3_68168, Value(0.2), 1) ? ({ const Value t146507[] = {({ Value t146509 = G.NEON2_2181; element(t146509, ({ Value t146508 = G.COLS2_2214; element(t146508, Jmod(std::floor((num(time_68163) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_68168)))}; call(css12_68160, undefined, t146507, uint32_t(2)); }) : get(T5_68158, NM(49), SITE(99424))); set(c2_68159, NM(185), t146510, SITE(99425)); t146510; });
(void)({ const double t146511 = 1.0; set(c2_68159, NM(189), Value(t146511), SITE(99426)); t146511; });
(void)({ const Value t146512 = c2_68159; invoke(t146512, NM(190), SITE(99427), nullptr, uint32_t(0)); });
{ double e_68185 = 0.0;
for (; (e_68185 < 6.0); (e_68185 = (e_68185 + 1.0))) {
{
double t_68186 = ({ double t146515 = (num(time_68163) * 0.02); (t146515 + (({ double t146514 = e_68185; (t146514 * G.TAU35_2176); }) / 12.0)); });
(void)({ const Value t146516 = c2_68159; ({ const Value t146517[] = {Value((num(({ const Value t146518 = P16_68167; ({ const Value t146519[] = {Value((-330.0))}; invoke(t146518, NM(122), SITE(99428), t146519, uint32_t(1)); }); })) - ((std::cos(t_68186) * 66.0) * m3_68165))), Value((num(({ const Value t146520 = P16_68167; ({ const Value t146521[] = {Value(70.0)}; invoke(t146520, NM(276), SITE(99429), t146521, uint32_t(1)); }); })) - ((std::sin(t_68186) * 66.0) * m3_68165)))}; invoke(t146516, NM(193), SITE(99430), t146517, uint32_t(2)); }); });
(void)({ const Value t146522 = c2_68159; ({ const Value t146523[] = {add(({ const Value t146524 = P16_68167; ({ const Value t146525[] = {Value((-330.0))}; invoke(t146524, NM(122), SITE(99431), t146525, uint32_t(1)); }); }), Value(((std::cos(t_68186) * 66.0) * m3_68165))), add(({ const Value t146526 = P16_68167; ({ const Value t146527[] = {Value(70.0)}; invoke(t146526, NM(276), SITE(99432), t146527, uint32_t(1)); }); }), Value(((std::sin(t_68186) * 66.0) * m3_68165)))}; invoke(t146522, NM(192), SITE(99433), t146523, uint32_t(2)); }); });
}
} }
(void)({ const Value t146528 = c2_68159; invoke(t146528, NM(35), SITE(99434), nullptr, uint32_t(0)); });
(void)({ const double t146529 = 0.4; set(c2_68159, NM(30), Value(t146529), SITE(99435)); t146529; });
(void)({ const Value t146530 = c2_68159; invoke(t146530, NM(190), SITE(99436), nullptr, uint32_t(0)); });
(void)({ const Value t146531 = c2_68159; invoke(t146531, NM(40), SITE(99437), nullptr, uint32_t(0)); });
(void)({ const Value t146532 = P16_68167; ({ const Value t146533[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t146532, NM(281), SITE(99438), t146533, uint32_t(1)); }); });
if (less(n3_68168, Value(0.4), 1)) {
for (Walk t146534(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t146534.next();) { const Value t146535 = listOf(t146534.now()); Value a2_68187 = element(t146535, 0.0); Value sp_68188 = element(t146535, 1.0);
{
double t_68189 = (std::sin((num(time_68163) * num(sp_68188))) * 0.5); double L1_68190 = (900.0 * m3_68165); Value x_68191 = ({ const Value t146536 = P16_68167; ({ const Value t146537[] = {a2_68187}; invoke(t146536, NM(122), SITE(99439), t146537, uint32_t(1)); }); }); Value y02_68192 = ({ const Value t146538 = P16_68167; ({ const Value t146539[] = {Value(60.0)}; invoke(t146538, NM(276), SITE(99440), t146539, uint32_t(1)); }); }); Value g_68193 = ({ const Value t146540 = c2_68159; ({ const Value t146541[] = {x_68191, y02_68192, add(x_68191, Value((std::sin(t_68189) * L1_68190))), Value((num(y02_68192) - (std::cos(t_68189) * L1_68190)))}; invoke(t146540, NM(300), SITE(99441), t146541, uint32_t(4)); }); });
(void)({ const Value t146542 = g_68193; ({ const Value t146543[] = {Value(0.0), ({ const Value t146544[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_68168)))}; call(css12_68160, undefined, t146544, uint32_t(2)); })}; invoke(t146542, NM(45), SITE(99442), t146543, uint32_t(2)); }); });
(void)({ const Value t146545 = g_68193; ({ const Value t146546[] = {Value(1.0), ({ const Value t146547[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_68160, undefined, t146547, uint32_t(2)); })}; invoke(t146545, NM(45), SITE(99443), t146546, uint32_t(2)); }); });
(void)({ const Value t146548 = g_68193; set(c2_68159, NM(27), t146548, SITE(99444)); t146548; });
(void)({ const Value t146549 = c2_68159; invoke(t146549, NM(186), SITE(99445), nullptr, uint32_t(0)); });
(void)({ const Value t146550 = c2_68159; ({ const Value t146551[] = {x_68191, y02_68192}; invoke(t146550, NM(193), SITE(99446), t146551, uint32_t(2)); }); });
(void)({ const Value t146552 = c2_68159; ({ const Value t146553[] = {add(x_68191, Value((std::sin((t_68189 - 0.03)) * L1_68190))), Value((num(y02_68192) - (std::cos((t_68189 - 0.03)) * L1_68190)))}; invoke(t146552, NM(192), SITE(99447), t146553, uint32_t(2)); }); });
(void)({ const Value t146554 = c2_68159; ({ const Value t146555[] = {add(x_68191, Value((std::sin((t_68189 + 0.03)) * L1_68190))), Value((num(y02_68192) - (std::cos((t_68189 + 0.03)) * L1_68190)))}; invoke(t146554, NM(192), SITE(99448), t146555, uint32_t(2)); }); });
(void)({ const Value t146556 = c2_68159; invoke(t146556, NM(188), SITE(99449), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 67110
Value w10960(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68526 = c.fn->held_()[0]; const Value P16_68529 = c.fn->held_()[1]; const Value q2_68527 = c.fn->held_()[2]; const Value T5_68528 = c.fn->held_()[3];   
(void)({ const Value t147717[] = {K_68526, P16_68529, Value(0.0), get(q2_68527, NM(148), SITE(100246))}; call(G.lyingDog_2226, undefined, t147717, uint32_t(4)); });
if (less(({ const Value t147718 = T5_68528; ({ const Value t147719[] = {Value(2.0)}; invoke(t147718, NM(165), SITE(100247), t147719, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147720[] = {K_68526, P16_68529, Value(2.4), add(get(q2_68527, NM(148), SITE(100248)), Value(1.0))}; call(G.lyingDog_2226, undefined, t147720, uint32_t(4)); });
}
return undefined;
}
// set5 67628
Value w11019(const Call& c) { (void)c;     Value n3_68845 = c[0]; Value f3_68846 = c[1]; 
return ({ const Value t148468 = global(NM(181), SITE(100700)); ({ const Value t148469[] = {made(SHAPE(12), {n3_68845}), Value(function(w11020, "", 2, {f3_68846}, 2))}; invoke(t148468, NM(139), SITE(100701), t148469, uint32_t(2)); }); });
}
// species 68814
Value w11094(const Call& c) { (void)c;     Value r_69084 = c[0]; 
return (less(r_69084, Value(0.8), 0) ? listed({TX(7712), Value(0.8), Value(1.8)}) : listed({TX(7889), Value(3.0), Value(6.0)}));
}
// slotgate 69776
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_69465 = c[0]; Value i_69466 = c[1]; Value T5_69467 = c[2]; 
Value P16_69468 = ({ const Value t149604[] = {K_69465, T5_69467, made(SHAPE(231), {Value((less(({ const Value t149605 = T5_69467; ({ const Value t149606[] = {Value(1.0)}; invoke(t149605, NM(165), SITE(101324), t149606, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149604, uint32_t(3)); }); Value s2_69469 = get(i_69466, NM(144), SITE(101325)); Value top3_69470 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_69471 = 0.0;
for (; (e_69471 <= 26.0); (e_69471 = (e_69471 + 1.0))) {
{
double u_69472 = (e_69471 / 26.0);
(void)({ const Value t149608 = top3_69470; ({ const Value t149609[] = {listed({Value(((-62.0) + (124.0 * u_69472))), Value(({ double t149616 = ({ double t149614 = ({ double t149612 = ({ double t149610 = (11.0 + (3.0 * std::sin(num(add(Value((u_69472 * 7.0)), s2_69469))))); (t149610 + (2.4 * std::sin(((u_69472 * 17.0) + (num(s2_69469) * 2.0))))); }); (t149612 * num(({ const Value t149611[] = {Value(u_69472), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t149611, uint32_t(3)); }))); }); (t149614 * (1.0 - num(({ const Value t149613[] = {Value(u_69472), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t149613, uint32_t(3)); })))); }); (t149616 + (1.1 * num(({ const Value t149615[] = {s2_69469, Value(e_69471)}; call(G.hash_260, undefined, t149615, uint32_t(2)); })))); }))})}; invoke(t149608, NM(2), SITE(101326), t149609, uint32_t(1)); }); });
}
} }
(void)({ const Value t149617 = top3_69470; ({ const Value t149618[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t149617, NM(2), SITE(101327), t149618, uint32_t(1)); }); });
(void)({ const Value t149619[] = {K_69465, P16_69468, top3_69470, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2348, undefined, t149619, uint32_t(6)); });
(void)({ const Value t149620 = get(K_69465, NM(167), SITE(101328)); invoke(t149620, NM(35), SITE(101329), nullptr, uint32_t(0)); });
(void)({ const Value t149621 = P16_69468; ({ const Value t149622[] = {({ const Value t149623 = top3_69470; ({ const Value t149624[] = {Value(function(w11170, "", 1, {}, 2))}; invoke(t149623, NM(16), SITE(101330), t149624, uint32_t(1)); }); })}; invoke(t149621, NM(279), SITE(101331), t149622, uint32_t(1)); }); });
(void)({ const Value t149625 = get(K_69465, NM(167), SITE(101332)); invoke(t149625, NM(322), SITE(101333), nullptr, uint32_t(0)); });
(void)({ const Value t149626 = P16_69468; ({ const Value t149627[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t149626, NM(280), SITE(101334), t149627, uint32_t(3)); }); });
(void)({ const Value t149628 = P16_69468; ({ const Value t149629[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t149630 = K_69465; ({ const Value t149631[] = {({ const Value t149632 = get(K_69465, NM(198), SITE(101335)); ({ const Value t149633[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t149632, NM(302), SITE(101336), t149633, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_69465, NM(198), SITE(101337)), NM(298), SITE(101338))))))}; invoke(t149630, NM(268), SITE(101339), t149631, uint32_t(2)); }); }), Value(false)}; invoke(t149628, NM(280), SITE(101340), t149629, uint32_t(3)); }); });
(void)({ const Value t149634 = get(K_69465, NM(167), SITE(101341)); invoke(t149634, NM(40), SITE(101342), nullptr, uint32_t(0)); });
(void)({ const Value t149635[] = {K_69465, i_69466, Value((num(get(i_69466, NM(146), SITE(101343))) - 1.0)), listed({listed({Value((-17.0)), TX(1631), TX(7682)}), listed({Value((-24.0)), TX(1631), TX(7682)}), listed({Value(16.0), TX(6699), TX(7921)})})}; call(G.cars2_2343, undefined, t149635, uint32_t(4)); });
(void)({ const Value t149636[] = {K_69465, i_69466, Value((num(get(i_69466, NM(146), SITE(101344))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(257), {TX(967), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1706), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(235), {Value(1.0), TX(99)})}), listed({Value(2.6), made(SHAPE(1705), {TX(1308), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(231), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1707), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2342, undefined, t149636, uint32_t(4)); });
(void)({ const Value t149637 = P16_69468; ({ const Value t149638[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t149637, NM(84), SITE(101345), t149638, uint32_t(5)); }); });
(void)({ const Value t149639 = P16_69468; ({ const Value t149640[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t149639, NM(84), SITE(101346), t149640, uint32_t(5)); }); });
(void)({ const Value t149641 = P16_69468; ({ const Value t149642[] = {TX(7922), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t149641, NM(39), SITE(101347), t149642, uint32_t(4)); }); });
return undefined;
}
// saltcamp 71069
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_70283 = c[0]; Value q2_70284 = c[1]; Value T5_70285 = c[2]; 
Value P16_70286 = f140(K_70283, T5_70285, undefined);
(void)({ const Value t151898[] = {P16_70286, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_2371, undefined, t151898, uint32_t(5)); });
(void)({ const Value t151899[] = {P16_70286, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_2371, undefined, t151899, uint32_t(5)); });
(void)({ const Value t151900[] = {K_70283, q2_70284, Value(8.0), TX(656), Value(7.0), TX(7960), Value((-1.0))}; call(G.lying2_2367, undefined, t151900, uint32_t(7)); });
if (truthy(({ const Value t151901[] = {K_70283}; call(G.out5_2359, undefined, t151901, uint32_t(1)); }))) {
{
(void)({ const Value t151902[] = {K_70283, q2_70284, Value((-1.2)), made(SHAPE(4), {TX(1214), Value(1.0)})}; call(G.one4_2362, undefined, t151902, uint32_t(4)); });
(void)({ const Value t151903[] = {K_70283, q2_70284, Value(3.8), made(SHAPE(257), {TX(966), Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t151903, uint32_t(5)); });
}
}
if (less(get(get(K_70283, NM(198), SITE(102761)), NM(230), SITE(102762)), Value(0.3), 1)) {
(void)({ const Value t151904 = P16_70286; ({ const Value t151905[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_479, Value(0.5)}; invoke(t151904, NM(294), SITE(102763), t151905, uint32_t(5)); }); });
}
return undefined;
}
// leafpeepers 71611
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_70596 = c[0]; Value q2_70597 = c[1]; Value T5_70598 = c[2]; 
(void)({ const Value t152679[] = {K_70596, q2_70597, Value((-4.0)), TX(2150), Value(4.8), ({ Value t152680 = G.PAINT2_2366; element(t152680, Jmod(std::fabs(num(get(q2_70597, NM(148), SITE(103250)))), 7.0)); })}; call(G.lying2_2367, undefined, t152679, uint32_t(6)); });
(void)({ const Value t152681[] = {K_70596, q2_70597, Value(0.4), made(SHAPE(257), {TX(967), Value(1.0)})}; call(G.one4_2362, undefined, t152681, uint32_t(4)); });
(void)({ const Value t152682[] = {K_70596, q2_70597, Value(2.0), made(SHAPE(4), {TX(1308), Value(1.0)}), Value(1.0)}; call(G.one4_2362, undefined, t152682, uint32_t(5)); });
(void)({ const Value t152683[] = {K_70596, q2_70597, Value(3.4), made(SHAPE(1752), {Value((-1.0)), TX(966), Value(3.0)}), Value(2.0)}; call(G.one4_2362, undefined, t152683, uint32_t(5)); });
return undefined;
}
// flyfisher 71652
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_70624 = c[0]; Value q2_70625 = c[1]; Value T5_70626 = c[2]; 
Value P16_70627 = f140(K_70624, T5_70626, undefined); double u_70628 = std::sin((num(get(K_70624, NM(161), SITE(103311))) * 1.6)); Value l_70629 = Value(array());
(void)({ const Value t152758[] = {K_70624, P16_70627, Value((-7.0)), Value(7.0), get(q2_70625, NM(148), SITE(103312))}; call(G.creek_2365, undefined, t152758, uint32_t(5)); });
(void)({ const Value t152759[] = {K_70624, q2_70625, Value(0.0), made(SHAPE(1729), {TX(968), Value(1.0), Value(2.0), TX(648), TX(8005)})}; call(G.one4_2362, undefined, t152759, uint32_t(4)); });
(void)({ const Value t152760 = P16_70627; ({ const Value t152761[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_70628))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t152760, NM(281), SITE(103313), t152761, uint32_t(3)); }); });
{ double e_70630 = 0.0;
for (; (e_70630 <= 10.0); (e_70630 = (e_70630 + 1.0))) {
(void)({ const Value t152763 = l_70629; ({ const Value t152764[] = {listed({Value(((1.0 + (0.5 * u_70628)) + ((e_70630 * 0.55) * ((u_70628 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t152765 = (3.4 + ((0.7 * std::sin((e_70630 * 0.5))) * u_70628)); (t152765 - (e_70630 * 0.02)); }))})}; invoke(t152763, NM(2), SITE(103314), t152764, uint32_t(1)); }); });
} }
(void)({ const Value t152766 = P16_70627; ({ const Value t152767[] = {listed({l_70629}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t152766, NM(281), SITE(103315), t152767, uint32_t(3)); }); });
return undefined;
}
// wash3 72186
Value w11432(const Call& c) { (void)c;     Value K_70975 = c[0]; Value P16_70976 = c[1]; Value l_70977 = c[2]; Value col_70978 = c[3]; Value t153611 = c[4]; if (t153611.undef()) t153611 = Value(0.5); Value al_70979 = t153611; 
double v_70980 = (num(get(get(K_70975, NM(198), SITE(103848)), NM(230), SITE(103849))) * num(al_70979));
if ((v_70980 < 0.02)) {
return undefined;
}
Value c2_70981 = get(K_70975, NM(167), SITE(103850));
double a0_70982 = 1000000000.0; double a1_70983 = (-1000000000.0);
for (Walk t153612(l_70977); t153612.next();) { const Value t153613 = listOf(t153612.now()); Value b_70985 = element(t153613, 1.0);
{
(void)(a0_70982 = Jmin(a0_70982, Jmax(0.0, num(b_70985))));
(void)(a1_70983 = Jmax(a1_70983, num(b_70985)));
}
}
Value g_70984 = ({ const Value t153614 = c2_70981; ({ const Value t153615[] = {Value(0.0), ({ const Value t153616 = P16_70976; ({ const Value t153617[] = {Value(a0_70982)}; invoke(t153616, NM(276), SITE(103851), t153617, uint32_t(1)); }); }), Value(0.0), ({ const Value t153618 = P16_70976; ({ const Value t153619[] = {Value(a1_70983)}; invoke(t153618, NM(276), SITE(103852), t153619, uint32_t(1)); }); })}; invoke(t153614, NM(300), SITE(103853), t153615, uint32_t(4)); }); });
(void)({ const Value t153620 = g_70984; ({ const Value t153621[] = {Value(0.0), ({ const Value t153622 = K_70975; ({ const Value t153623[] = {col_70978, Value(v_70980)}; invoke(t153622, NM(268), SITE(103854), t153623, uint32_t(2)); }); })}; invoke(t153620, NM(45), SITE(103855), t153621, uint32_t(2)); }); });
(void)({ const Value t153624 = g_70984; ({ const Value t153625[] = {Value(0.5), ({ const Value t153626 = K_70975; ({ const Value t153627[] = {col_70978, Value((v_70980 * 0.55))}; invoke(t153626, NM(268), SITE(103856), t153627, uint32_t(2)); }); })}; invoke(t153624, NM(45), SITE(103857), t153625, uint32_t(2)); }); });
(void)({ const Value t153628 = g_70984; ({ const Value t153629[] = {Value(1.0), ({ const Value t153630 = K_70975; ({ const Value t153631[] = {col_70978, Value((v_70980 * 0.22))}; invoke(t153630, NM(268), SITE(103858), t153631, uint32_t(2)); }); })}; invoke(t153628, NM(45), SITE(103859), t153629, uint32_t(2)); }); });
(void)({ const Value t153632 = P16_70976; ({ const Value t153633[] = {l_70977}; invoke(t153632, NM(279), SITE(103860), t153633, uint32_t(1)); }); });
(void)({ const Value t153634 = g_70984; set(c2_70981, NM(27), t153634, SITE(103861)); t153634; });
(void)({ const Value t153635 = c2_70981; invoke(t153635, NM(188), SITE(103862), nullptr, uint32_t(0)); });
return undefined;
}
// function 72681
Value w11472(const Call& c) { (void)c;     Value __71292 = c[0]; Value j_71293 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_71293) * 0.52))}), listed({Value(5.0), Value((num(j_71293) * 0.52))})});
}
// people 73907
Value w11581(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71739 = c[0]; Value a2_71740 = c[1]; Value b_71741 = c[2]; Value y_71742 = c[3]; 
double n3_71743 = Jmax(3.0, Jround(((num(b_71741) - num(a2_71740)) / 0.42)));
{ double i_71744 = 0.0;
for (; (i_71744 < n3_71743); (i_71744 = (i_71744 + 1.0))) {
{
Value x_71745 = ({ Value t155213 = add(a2_71740, Value(0.2)); add(t155213, Value((({ double t155212 = ((num(b_71741) - num(a2_71740)) - 0.4); (t155212 * i_71744); }) / (n3_71743 - 1.0)))); }); Value h4_71746 = ({ Value t155215 = add(y_71742, Value(0.42)); add(t155215, Value((0.09 * num(({ const Value t155214[] = {Value(i_71744), Value(77.0)}; call(G.hash_260, undefined, t155214, uint32_t(2)); }))))); });
(void)({ const Value t155216 = c2_71739; ({ const Value t155217[] = {Value((num(x_71745) - 0.17)), y_71742}; invoke(t155216, NM(193), SITE(104680), t155217, uint32_t(2)); }); });
(void)({ const Value t155218 = c2_71739; ({ const Value t155219[] = {Value((num(x_71745) - 0.16)), Value((num(h4_71746) - 0.06))}; invoke(t155218, NM(192), SITE(104681), t155219, uint32_t(2)); }); });
(void)({ const Value t155220 = c2_71739; ({ const Value t155221[] = {Value((num(x_71745) - 0.14)), h4_71746, x_71745, h4_71746}; invoke(t155220, NM(248), SITE(104682), t155221, uint32_t(4)); }); });
(void)({ const Value t155222 = c2_71739; ({ const Value t155223[] = {add(x_71745, Value(0.15)), h4_71746, add(x_71745, Value(0.17)), Value((num(h4_71746) - 0.06))}; invoke(t155222, NM(248), SITE(104683), t155223, uint32_t(4)); }); });
(void)({ const Value t155224 = c2_71739; ({ const Value t155225[] = {add(x_71745, Value(0.18)), y_71742}; invoke(t155224, NM(192), SITE(104684), t155225, uint32_t(2)); }); });
(void)({ const Value t155226 = c2_71739; invoke(t155226, NM(191), SITE(104685), nullptr, uint32_t(0)); });
(void)({ const Value t155227 = c2_71739; ({ const Value t155228[] = {add(x_71745, Value(0.11)), add(h4_71746, Value(0.14))}; invoke(t155227, NM(193), SITE(104686), t155228, uint32_t(2)); }); });
(void)({ const Value t155229 = c2_71739; ({ const Value t155230[] = {x_71745, add(h4_71746, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU38_2442)}; invoke(t155229, NM(202), SITE(104687), t155230, uint32_t(5)); }); });
}
} }
return Value(true);
}
// gnus 74045
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value K_71836 = c[0]; Value q2_71837 = c[1]; Value T5_71838 = c[2]; 
(void)({ Value t155343 = (less(({ const Value t155340 = T5_71838; ({ const Value t155341[] = {Value(2.0)}; invoke(t155340, NM(165), SITE(104749), t155341, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8113), TX(8113), TX(1689)}) : TX(8113)); f2759(K_71836, q2_71837, T5_71838, t155343, ({ const Value t155342[] = {T5_71838, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2456, undefined, t155342, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// guineas 74119
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_71912 = c[0]; Value q2_71913 = c[1]; Value T5_71914 = c[2]; 
(void)({ Value t155483 = ({ const Value t155482[] = {T5_71914, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2456, undefined, t155482, uint32_t(4)); }); f2761(K_71912, q2_71913, T5_71914, TX(1221), t155483, 0.55, 0.55, 26.0, made(SHAPE(1777), {Value(function(w11620, "each", 1, {K_71912}, 2))})); });
return undefined;
}
// footballkids 74363
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K_72115 = c[0]; Value q2_72116 = c[1]; Value T5_72117 = c[2]; 
double n3_72118 = 5.0; double u_72119 = ({ double t156056 = (num(get(K_72115, NM(161), SITE(105184))) * 0.32); (t156056 + (num(({ const Value t156054 = T5_72117; ({ const Value t156055[] = {Value(1.0)}; invoke(t156054, NM(165), SITE(105185), t156055, uint32_t(1)); }); })) * 9.0)); }); double bx3_72120 = (6.0 * num(({ const Value t156057[] = {get(q2_72116, NM(148), SITE(105186)), Value(4.0), Value(u_72119)}; call(G.noise_261, undefined, t156057, uint32_t(3)); }))); bool dirt2_72121 = less(get(get(K_72115, NM(158), SITE(105187)), NM(525), SITE(105188)), Value(0.2), 0);
{ double j_72124 = 0.0;
for (; (j_72124 < n3_72118); (j_72124 = (j_72124 + 1.0))) {
{
Value X_72125 = ({ Value t156063 = ({ Value t156060 = ({ Value t156059 = get(q2_72116, NM(78), SITE(105189)); add(t156059, Value((bx3_72120 * (0.5 + (0.1 * j_72124))))); }); add(t156060, Value(((j_72124 - 2.0) * 2.1))); }); add(t156063, Value((num(({ const Value t156061[] = {({ Value t156062 = get(q2_72116, NM(148), SITE(105190)); add(t156062, Value(j_72124)); }), Value(6.0), Value((u_72119 * 1.6))}; call(G.noise_261, undefined, t156061, uint32_t(3)); })) * 1.6))); }); double dir_72126 = (less(X_72125, add(get(q2_72116, NM(78), SITE(105191)), Value(bx3_72120)), 0) ? 1.0 : (-1.0));
(void)({ const Value t156064 = K_72115; ({ const Value t156065[] = {X_72125, ({ Value t156066 = get(q2_72116, NM(146), SITE(105192)); add(t156066, Value(((Jmod(j_72124, 3.0) - 1.0) * 0.9))); }), ({ Obj* t156067 = object(4); copyInto(t156067, ({ const Value t156068 = K_72115; ({ const Value t156069[] = {({ Value t156070 = get(q2_72116, NM(148), SITE(105193)); add(t156070, Value(j_72124)); })}; invoke(t156068, NM(384), SITE(105194), t156069, uint32_t(1)); }); })); t156067->put(NM(87), Value((0.7 + (0.1 * Jmod(j_72124, 2.0))))); t156067->put(NM(152), Value(dir_72126)); t156067->put(NM(149), Value(({ double t156071 = (num(get(K_72115, NM(161), SITE(105195))) * 8.0); (t156071 + (j_72124 * 2.0)); }))); Value{t156067}; })}; invoke(t156064, NM(164), SITE(105196), t156065, uint32_t(3)); }); });
}
} }
double h4_72122 = (std::fabs(num(({ const Value t156072[] = {get(q2_72116, NM(148), SITE(105197)), Value(8.0), Value((u_72119 * 4.0))}; call(G.noise_261, undefined, t156072, uint32_t(3)); }))) * 1.4); Value P16_72123 = ({ const Value t156073[] = {K_72115, add(get(q2_72116, NM(78), SITE(105198)), Value(bx3_72120)), get(q2_72116, NM(146), SITE(105199)), get(T5_72117, NM(274), SITE(105200))}; call(G.spot_2449, undefined, t156073, uint32_t(4)); });
(void)({ const Value t156074 = P16_72123; ({ const Value t156075[] = {Value(0.0), Value((0.12 + h4_72122)), Value(0.13), ({ const Value t156076 = T5_72117; ({ const Value t156077[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t156076, NM(188), SITE(105201), t156077, uint32_t(1)); }); }), Value(true)}; invoke(t156074, NM(267), SITE(105202), t156075, uint32_t(5)); }); });
if (dirt2_72121) {
(void)({ const Value t156078 = K_72115; ({ const Value t156079[] = {add(get(q2_72116, NM(78), SITE(105203)), Value(bx3_72120)), Value(function(w11665, "", 1, {K_72115, q2_72116}, 2)), get(q2_72116, NM(146), SITE(105204)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t156078, NM(824), SITE(105205), t156079, uint32_t(9)); }); });
}
(void)({ const Value t156080 = P16_72123; ({ const Value t156081[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t156082 = T5_72117; ({ const Value t156083[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t156082, NM(188), SITE(105206), t156083, uint32_t(1)); }); }), Value(1.4)}; invoke(t156080, NM(281), SITE(105207), t156081, uint32_t(3)); }); });
return undefined;
}
// bakkie 74385
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value K_72135 = c[0]; Value q2_72136 = c[1]; Value T5_72137 = c[2]; 
(void)({ const Value t156105[] = {K_72135, q2_72136, made(SHAPE(1807), {TX(1634), get(q2_72136, NM(78), SITE(105222)), Value((less(({ const Value t156106 = T5_72137; ({ const Value t156107[] = {Value(1.0)}; invoke(t156106, NM(165), SITE(105223), t156107, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t156110 = listed({TX(711), TX(8143), TX(8144)}); element(t156110, double(i32((num(({ const Value t156108 = T5_72137; ({ const Value t156109[] = {Value(2.0)}; invoke(t156108, NM(165), SITE(105224), t156109, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t156113 = listed({TX(7525), TX(8145), TX(3731)}); element(t156113, double(i32((num(({ const Value t156111 = T5_72137; ({ const Value t156112[] = {Value(3.0)}; invoke(t156111, NM(165), SITE(105225), t156112, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2469, undefined, t156105, uint32_t(3)); });
(void)({ const Value t156114 = K_72135; ({ const Value t156115[] = {add(get(q2_72136, NM(78), SITE(105226)), Value(3.4)), get(q2_72136, NM(146), SITE(105227)), ({ Obj* t156116 = object(3); copyInto(t156116, ({ const Value t156117 = K_72135; ({ const Value t156118[] = {get(q2_72136, NM(148), SITE(105228))}; invoke(t156117, NM(384), SITE(105229), t156118, uint32_t(1)); }); })); t156116->put(NM(113), Value(2.0)); t156116->put(NM(114), TX(8146)); Value{t156116}; })}; invoke(t156114, NM(164), SITE(105230), t156115, uint32_t(3)); }); });
return undefined;
}
// function 74432
Value w11674(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_72169 = c.fn->held_()[0]; Box* e_72172 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72175 = c[0]; 
return ({ const Value t156253[] = {({ const Value t156256 = ({ Value t156255 = G.CLOTH3_2457; element(t156255, Jmod(num(({ Value t156254 = get(q2_72169, NM(148), SITE(105323)); add(t156254, e_72172->v); })), 8.0)); }); ({ const Value t156257[] = {n3_72175, add(n3_72175, Value(2.0))}; invoke(t156256, NM(237), SITE(105324), t156257, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(105322)), undefined, t156253, uint32_t(2)); });
}
// nest 74829
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_72436 = c[0]; Value i_72437 = c[1]; Value T5_72438 = c[2]; 
if (!truthy(({ const Value t156996[] = {K_72436, i_72437, Value((-9.0)), Value(9.0)}; call(G.wide2_2476, undefined, t156996, uint32_t(4)); }))) {
return undefined;
}
Value P16_72439 = ({ const Value t156997[] = {K_72436, i_72437, T5_72438}; call(G.at6_2475, undefined, t156997, uint32_t(3)); });
(void)({ Value t157000 = get(i_72437, NM(78), SITE(105811)); Value t157001 = get(i_72437, NM(146), SITE(105812)); double t157002 = (10.0 + (2.0 * num(({ const Value t156998 = T5_72438; ({ const Value t156999[] = {Value(1.0)}; invoke(t156998, NM(165), SITE(105813), t156999, uint32_t(1)); }); })))); Value t157003 = get(i_72437, NM(144), SITE(105814)); f2758(K_72436, TX(2068), t157000, t157001, Value(t157002), t157003, get(T5_72438, NM(275), SITE(105815)), undefined, undefined); });
(void)({ Value t157004 = get(T5_72438, NM(275), SITE(105816)); f2768(K_72436, P16_72439, t157004, (-0.9), 4.4, 2.7, 2.0, get(i_72437, NM(144), SITE(105817))); });
if (less(({ const Value t157005 = T5_72438; ({ const Value t157006[] = {Value(2.0)}; invoke(t157005, NM(165), SITE(105818), t157006, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t157007 = get(T5_72438, NM(275), SITE(105819)); f2768(K_72436, P16_72439, t157007, 3.0, 4.9, 1.3, 1.1, add(get(i_72437, NM(144), SITE(105820)), Value(1.0))); });
}
if (less(({ const Value t157008 = T5_72438; ({ const Value t157009[] = {Value(3.0)}; invoke(t157008, NM(165), SITE(105821), t157009, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157010[] = {K_72436, ({ const Value t157011[] = {K_72436, get(i_72437, NM(144), SITE(105822)), Value(0.0)}; call(G.day10_2438, undefined, t157011, uint32_t(3)); }), Value(function(w11725, "", 0, {K_72436, i_72437}, 2))}; call(G.show_2440, undefined, t157010, uint32_t(3)); });
}
return undefined;
}
// pitch 75066
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_72580 = c[0]; Value i_72581 = c[1]; Value T5_72582 = c[2]; 
if (!truthy(({ const Value t157519[] = {K_72580, i_72581, Value((-38.0)), Value(38.0)}; call(G.wide2_2476, undefined, t157519, uint32_t(4)); }))) {
return undefined;
}
const Value t157520 = K_72580; needObject(t157520); Value c2_72583 = get(t157520, NM(167), SITE(106201)); Value PX_72584 = get(t157520, NM(328), SITE(106202)); Value PY_72585 = get(t157520, NM(329), SITE(106203)); Value y_72586 = ({ const Value t157521 = get(K_72580, NM(79), SITE(106204)); ({ const Value t157522[] = {get(i_72581, NM(78), SITE(106205)), get(i_72581, NM(146), SITE(106206))}; invoke(t157521, NM(54), SITE(106207), t157522, uint32_t(2)); }); }); Value wood4_72588 = ({ const Value t157523 = T5_72582; ({ const Value t157524[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t157523, NM(275), SITE(106208), t157524, uint32_t(1)); }); });
(void)({ const Value t157525 = c2_72583; invoke(t157525, NM(186), SITE(106209), nullptr, uint32_t(0)); });
(void)({ const Value t157526 = c2_72583; ({ const Value t157527[] = {({ const Value t157528[] = {Value((num(get(i_72581, NM(78), SITE(106210))) - 33.0)), Value((num(get(i_72581, NM(146), SITE(106211))) - 6.0))}; call(PX_72584, undefined, t157528, uint32_t(2)); }), f11750(Value((num(get(i_72581, NM(146), SITE(106212))) - 6.0)), PY_72585, y_72586)}; invoke(t157526, NM(193), SITE(106213), t157527, uint32_t(2)); }); });
(void)({ const Value t157529 = c2_72583; ({ const Value t157530[] = {({ const Value t157531[] = {add(get(i_72581, NM(78), SITE(106214)), Value(33.0)), Value((num(get(i_72581, NM(146), SITE(106215))) - 6.0))}; call(PX_72584, undefined, t157531, uint32_t(2)); }), f11750(Value((num(get(i_72581, NM(146), SITE(106216))) - 6.0)), PY_72585, y_72586)}; invoke(t157529, NM(192), SITE(106217), t157530, uint32_t(2)); }); });
(void)({ const Value t157532 = c2_72583; ({ const Value t157533[] = {({ const Value t157534[] = {add(get(i_72581, NM(78), SITE(106218)), Value(33.0)), add(get(i_72581, NM(146), SITE(106219)), Value(13.0))}; call(PX_72584, undefined, t157534, uint32_t(2)); }), f11750(add(get(i_72581, NM(146), SITE(106220)), Value(13.0)), PY_72585, y_72586)}; invoke(t157532, NM(192), SITE(106221), t157533, uint32_t(2)); }); });
(void)({ const Value t157535 = c2_72583; ({ const Value t157536[] = {({ const Value t157537[] = {Value((num(get(i_72581, NM(78), SITE(106222))) - 33.0)), add(get(i_72581, NM(146), SITE(106223)), Value(13.0))}; call(PX_72584, undefined, t157537, uint32_t(2)); }), f11750(add(get(i_72581, NM(146), SITE(106224)), Value(13.0)), PY_72585, y_72586)}; invoke(t157535, NM(192), SITE(106225), t157536, uint32_t(2)); }); });
(void)({ const Value t157538 = c2_72583; invoke(t157538, NM(191), SITE(106226), nullptr, uint32_t(0)); });
(void)({ const Value t157545 = ({ const Value t157539 = K_72580; ({ const Value t157540[] = {({ const Value t157541 = K_72580; ({ const Value t157542[] = {get(i_72581, NM(146), SITE(106227)), ({ const Value t157543 = get(K_72580, NM(198), SITE(106228)); ({ const Value t157544[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t157543, NM(302), SITE(106229), t157544, uint32_t(1)); }); })}; invoke(t157541, NM(318), SITE(106230), t157542, uint32_t(2)); }); }), Value(0.8)}; invoke(t157539, NM(268), SITE(106231), t157540, uint32_t(2)); }); }); set(c2_72583, NM(27), t157545, SITE(106232)); t157545; });
(void)({ const Value t157546 = c2_72583; invoke(t157546, NM(188), SITE(106233), nullptr, uint32_t(0)); });
for (Walk t157547(listed({Value((-32.0)), Value(32.0)})); t157547.next();) { Value a2_72590 = t157547.now();
{
Value P16_72591 = ({ const Value t157548[] = {K_72580, i_72581, T5_72582, a2_72590}; call(G.at6_2475, undefined, t157548, uint32_t(4)); });
(void)({ const Value t157549 = P16_72591; ({ const Value t157550[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_72588, Value(Jmax(1.4, (0.12 * num(get(P16_72591, NM(270), SITE(106234))))))}; invoke(t157549, NM(281), SITE(106235), t157550, uint32_t(3)); }); });
}
}
(void)({ const Value t157551[] = {K_72580, ({ const Value t157552[] = {K_72580, get(i_72581, NM(144), SITE(106236)), Value(0.0)}; call(G.day10_2438, undefined, t157552, uint32_t(3)); }), Value(function(w11751, "", 0, {K_72580, i_72581, T5_72582}, 2))}; call(G.show_2440, undefined, t157551, uint32_t(3)); });
return undefined;
}
// grill 76222
Value w11852(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73044 = c[0]; 
const Value t158938 = S37_73044; needObject(t158938); Value P16_73045 = get(t158938, NM(797), SITE(107105)); Value mat5_73046 = get(t158938, NM(275), SITE(107106)); Value K_73047 = get(t158938, NM(1133), SITE(107107));
(void)({ const Value t158939[] = {S37_73044, Value(0.3), ({ const Value t158940 = S37_73044; ({ const Value t158941[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158940, NM(1066), SITE(107108), t158941, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t158939, uint32_t(3)); });
(void)({ const Value t158942 = P16_73045; ({ const Value t158943[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t158944[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_73046, undefined, t158944, uint32_t(1)); })}; invoke(t158942, NM(84), SITE(107109), t158943, uint32_t(5)); }); });
(void)({ const Value t158945 = P16_73045; ({ const Value t158946[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_73044, NM(274), SITE(107110)), Value(1.3)}; invoke(t158945, NM(281), SITE(107111), t158946, uint32_t(3)); }); });
(void)({ const Value t158947 = S37_73044; ({ const Value t158948[] = {Value(function(w11853, "", 0, {P16_73045, K_73047, S37_73044, mat5_73046}, 2))}; invoke(t158947, NM(589), SITE(107112), t158948, uint32_t(1)); }); });
(void)f2828(S37_73044, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_73044, NM(231), SITE(107113)), Value(0.03), 1)) {
(void)({ const Value t158949[] = {K_73047, ({ const Value t158950 = P16_73045; ({ const Value t158951[] = {Value(0.0)}; invoke(t158950, NM(122), SITE(107114), t158951, uint32_t(1)); }); }), ({ const Value t158952 = P16_73045; ({ const Value t158953[] = {Value(0.9)}; invoke(t158952, NM(276), SITE(107115), t158953, uint32_t(1)); }); }), Value((3.6 * num(get(S37_73044, NM(270), SITE(107116))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_73044, NM(231), SITE(107117)))))}; call(G.glow2_2185, undefined, t158949, uint32_t(6)); });
}
(void)({ const Value t158954 = S37_73044; ({ const Value t158955[] = {Value((-1.5)), made(SHAPE(1828), {Value(0.2), TX(968), Value(1.0), Value(1.0)})}; invoke(t158954, NM(164), SITE(107118), t158955, uint32_t(2)); }); });
(void)({ const Value t158956[] = {S37_73044, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2511, undefined, t158956, uint32_t(2)); });
(void)({ const Value t158957 = S37_73044; ({ const Value t158958[] = {Value(0.3), Value(1.9)}; invoke(t158957, NM(1586), SITE(107119), t158958, uint32_t(2)); }); });
return undefined;
}
// lines 76579
Value w11898(const Call& c) { (void)c;   const Value c2_73180 = c.fn->held_()[0]; const Value X_73181 = c.fn->held_()[1]; const Value Y_73182 = c.fn->held_()[2]; const Value ink2_73178 = c.fn->held_()[3]; const Value x_73175 = c.fn->held_()[4]; const Value m3_73177 = c.fn->held_()[5]; const Value dir_73179 = c.fn->held_()[6]; const Value y_73176 = c.fn->held_()[7];  Value l_73189 = c[0]; Value col_73190 = c[1]; Value w_73191 = c[2]; 
(void)({ const Value t159390 = c2_73180; invoke(t159390, NM(186), SITE(107373), nullptr, uint32_t(0)); });
for (Walk t159391(l_73189); t159391.next();) { Value q2_73193 = t159391.now();
{ double i_73194 = 0.0;
for (; ({ double t159393 = i_73194; less(Value(t159393), lengthOf(q2_73193, SITE(107374)), 0); }); (i_73194 = (i_73194 + 1.0))) {
(void)({ const Value t159394 = c2_73180; const Value t159395 = element(t159394, (truthy(i_73194) ? TX(134) : TX(135))); ({ const Value t159396[] = {f11895(element(element(q2_73193, i_73194), 0.0), x_73175, m3_73177, dir_73179), Value(f11896(element(element(q2_73193, i_73194), 1.0), y_73176, m3_73177))}; call(t159395, t159394, t159396, uint32_t(2)); }); });
} }
}
(void)({ const Value t159398 = ({ const Value t159397 = col_73190; truthy(t159397) ? t159397 : ink2_73178; }); set(c2_73180, NM(185), t159398, SITE(107375)); t159398; });
Value o_73192 = get(c2_73180, NM(189), SITE(107376));
(void)({ const Value t159400 = ({ const Value t159399 = w_73191; truthy(t159399) ? t159399 : o_73192; }); set(c2_73180, NM(189), t159400, SITE(107377)); t159400; });
(void)({ const Value t159401 = c2_73180; invoke(t159401, NM(190), SITE(107378), nullptr, uint32_t(0)); });
(void)({ const Value t159402 = o_73192; set(c2_73180, NM(189), t159402, SITE(107379)); t159402; });
return undefined;
}
// draw4 77520
Value f11967(Value l_73522, Value c2_73519, Value P16_73514, Value a2_73515, Value h4_73516) { 
(void)({ const Value t159973 = c2_73519; invoke(t159973, NM(186), SITE(107651), nullptr, uint32_t(0)); });
for (Walk t159974(l_73522); t159974.next();) { Value g_73523 = t159974.now();
{ double i_73524 = 0.0;
for (; ({ double t159976 = i_73524; less(Value(t159976), lengthOf(g_73523, SITE(107652)), 0); }); (i_73524 = (i_73524 + 1.0))) {
(void)({ const Value t159977 = c2_73519; const Value t159978 = element(t159977, (truthy(i_73524) ? TX(134) : TX(135))); ({ const Value t159979[] = {({ const Value t159980 = P16_73514; ({ const Value t159981[] = {add(a2_73515, Value((num(element(element(g_73523, i_73524), 0.0)) * num(h4_73516))))}; invoke(t159980, NM(122), SITE(107653), t159981, uint32_t(1)); }); }), ({ const Value t159982 = P16_73514; ({ const Value t159983[] = {Value((num(element(element(g_73523, i_73524), 1.0)) * num(h4_73516)))}; invoke(t159982, NM(276), SITE(107654), t159983, uint32_t(1)); }); })}; call(t159978, t159977, t159979, uint32_t(2)); }); });
} }
}
(void)({ const Value t159984 = c2_73519; invoke(t159984, NM(188), SITE(107655), nullptr, uint32_t(0)); });
return undefined;
}
// nets 77900
Value w11993(const Call& c) { Globals& G = *now_; (void)c;     Value K_73781 = c[0]; Value i_73782 = c[1]; Value T5_73783 = c[2]; 
const Value t160780 = T5_73783; needObject(t160780); Value r_73784 = get(t160780, NM(165), SITE(108158)); Value lev_73785 = ({ const Value t160787 = ({ Value t160782; t160782 = ({ const Value t160786 = get(({ Value t160785 = get(K_73781, NM(405), SITE(108159)); element(t160785, get(({ const Value t160783 = get(K_73781, NM(157), SITE(108160)); ({ const Value t160784[] = {get(i_73782, NM(78), SITE(108161)), Value(12.0)}; invoke(t160783, NM(54), SITE(108162), t160784, uint32_t(2)); }); }), NM(409), SITE(108163))); }), NM(453), SITE(108164)); if (t160786.none()) goto L160781; get(t160786, NM(454), SITE(108165)); }); L160781: t160782; }); !t160787.none() ? t160787 : Value(0.0); }); Value y_73786 = ({ const Value t160788 = K_73781; ({ const Value t160789[] = {lev_73785, get(i_73782, NM(146), SITE(108166))}; invoke(t160788, NM(329), SITE(108167), t160789, uint32_t(2)); }); }); const Value t160790 = K_73781; needObject(t160790); Value c2_73787 = get(t160790, NM(167), SITE(108168)); Value css12_73788 = get(t160790, NM(268), SITE(108169)); Value L3_73789 = get(t160790, NM(198), SITE(108170));
{ double j_73790 = 0.0;
for (; (j_73790 < 2.0); (j_73790 = (j_73790 + 1.0))) {
{
Value P16_73791 = ({ const Value t160792[] = {K_73781, ({ Value t160794 = get(T5_73783, NM(122), SITE(108171)); add(t160794, Value(({ double t160793 = (j_73790 * 26.0); (t160793 * num(get(T5_73783, NM(270), SITE(108172)))); }))); }), y_73786, get(T5_73783, NM(270), SITE(108173)), get(T5_73783, NM(49), SITE(108174)), Value((truthy(j_73790) ? (-1.0) : 1.0))}; call(G.pen5_2532, undefined, t160792, uint32_t(6)); }); double lift6_73792 = (0.5 + (0.5 * std::sin(({ double t160797 = ({ double t160796 = (num(get(K_73781, NM(161), SITE(108175))) * 0.13); (t160796 + (num(({ const Value t160795[] = {Value(1.0)}; call(r_73784, undefined, t160795, uint32_t(1)); })) * 6.0)); }); (t160797 + (j_73790 * 2.0)); })))); double h4_73793 = (0.4 + (5.4 * num(({ const Value t160798[] = {Value(lift6_73792), Value(0.2), Value(0.8)}; call(G.ease_259, undefined, t160798, uint32_t(3)); })))); Value wood4_73794 = ({ const Value t160799 = T5_73783; ({ const Value t160800[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t160799, NM(275), SITE(108176), t160800, uint32_t(1)); }); });
(void)({ const double t160801 = 0.9; set(c2_73787, NM(189), Value(t160801), SITE(108177)); t160801; });
(void)({ const Value t160802 = P16_73791; ({ const Value t160803[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_73793 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_73794, Value(Jmax(1.1, (0.2 * num(get(T5_73783, NM(270), SITE(108178))))))}; invoke(t160802, NM(281), SITE(108179), t160803, uint32_t(3)); }); });
(void)({ const Value t160804 = P16_73791; ({ const Value t160805[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_73794}; invoke(t160804, NM(84), SITE(108180), t160805, uint32_t(5)); }); });
(void)({ const Value t160806 = P16_73791; ({ const Value t160807[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t160808 = T5_73783; ({ const Value t160809[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t160808, NM(275), SITE(108181), t160809, uint32_t(1)); }); })}; invoke(t160806, NM(280), SITE(108182), t160807, uint32_t(2)); }); });
(void)({ const Value t160810 = P16_73791; ({ const Value t160811[] = {listed({listed({Value((-6.4)), Value((h4_73793 + 1.0))}), listed({Value((-4.0)), Value((h4_73793 + 5.4)), Value(0.0), Value((h4_73793 + 6.0))}), listed({Value(4.0), Value((h4_73793 + 5.4)), Value(6.4), Value((h4_73793 + 1.0))})}), null, wood4_73794}; invoke(t160810, NM(518), SITE(108183), t160811, uint32_t(3)); }); });
(void)({ const Value t160812 = P16_73791; ({ const Value t160813[] = {listed({listed({Value((-4.0)), Value((h4_73793 + 1.6))}), listed({Value((-2.0)), Value((h4_73793 + 5.0)), Value(0.0), Value((h4_73793 + 6.0))}), listed({Value(2.0), Value((h4_73793 + 5.0)), Value(4.0), Value((h4_73793 + 1.6))})}), null, wood4_73794}; invoke(t160812, NM(518), SITE(108184), t160813, uint32_t(3)); }); });
(void)({ const Value t160814 = P16_73791; ({ const Value t160815[] = {listed({listed({Value((-6.4)), Value((h4_73793 + 1.0))}), listed({Value(0.0), Value((h4_73793 - 2.4)), Value(6.4), Value((h4_73793 + 1.0))}), listed({Value(0.0), Value((h4_73793 + 0.4)), Value((-6.4)), Value((h4_73793 + 1.0))})}), ({ const Value t160816[] = {({ const Value t160817 = K_73781; ({ const Value t160818[] = {get(L3_73789, NM(308), SITE(108185)), get(L3_73789, NM(49), SITE(108186)), Value(0.3)}; invoke(t160817, NM(269), SITE(108187), t160818, uint32_t(3)); }); }), Value(0.28)}; call(css12_73788, undefined, t160816, uint32_t(2)); })}; invoke(t160814, NM(518), SITE(108188), t160815, uint32_t(2)); }); });
if (less(get(T5_73783, NM(270), SITE(108189)), Value(1.6), 1)) {
{
Value l_73795 = Value(array());
{ double e_73796 = 1.0;
for (; (e_73796 < 8.0); (e_73796 = (e_73796 + 1.0))) {
(void)({ const Value t160820 = l_73795; ({ const Value t160821[] = {listed({listed({Value(((-6.4) + (e_73796 * 1.6))), Value(((h4_73793 + 0.8) - (std::sin(((e_73796 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_73796 * 1.6))), Value(((h4_73793 + 1.0) - (std::sin(((e_73796 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t160820, NM(2), SITE(108190), t160821, uint32_t(1)); }); });
} }
(void)({ const Value t160822 = P16_73791; ({ const Value t160823[] = {l_73795, ({ const Value t160824[] = {get(K_73781, NM(49), SITE(108191)), Value(0.3)}; call(css12_73788, undefined, t160824, uint32_t(2)); }), Value(0.6)}; invoke(t160822, NM(281), SITE(108192), t160823, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// cones 79250
Value w12090(const Call& c) { (void)c;     Value sd_74581 = c[0]; Value X_74582 = c[1]; 
double i_74583 = std::floor((num(X_74582) / 19000.0));
return ({ const Value t163110 = listed({Value((i_74583 - 1.0)), Value(i_74583), Value((i_74583 + 1.0))}); ({ const Value t163111[] = {Value(function(w12091, "", 1, {sd_74581}, 2))}; invoke(t163110, NM(16), SITE(109767), t163111, uint32_t(1)); }); });
}
// rainbow 80167
Value w12126(const Call& c) { Globals& G = *now_; (void)c;     Value K_74872 = c[0]; Value i_74873 = c[1]; Value T5_74874 = c[2]; 
const Value t163982 = T5_74874; needObject(t163982); Value r_74875 = get(t163982, NM(165), SITE(110250)); Value P16_74876 = ({ const Value t163983[] = {K_74872, T5_74874, Value((less(({ const Value t163984[] = {Value(1.0)}; call(r_74875, undefined, t163984, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2608, undefined, t163983, uint32_t(4)); }); const Value t163985 = K_74872; needObject(t163985); Value L3_74877 = get(t163985, NM(198), SITE(110251)); double rows4_74878 = 6.0; Value PAL_74879 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_74880 = Value(array());
(void)({ const Value t163986 = P16_74876; ({ const Value t163987[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t163988 = T5_74874; ({ const Value t163989[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t163988, NM(275), SITE(110252), t163989, uint32_t(1)); }); })}; invoke(t163986, NM(518), SITE(110253), t163987, uint32_t(2)); }); });
{ Box* y_74881 = box(Value((rows4_74878 - 1.0)));
for (bool t163990 = false;; t163990 = true) { if (t163990) { y_74881 = box(y_74881->v); (y_74881->v = Value((num(y_74881->v) - 1.0)));
 } if (!less(y_74881->v, Value(0.0), 3)) break;
{
double w_74882 = (38.0 - (num(y_74881->v) * 4.6));
{ Box* a2_74883 = box(Value(((-w_74882) + (2.0 * num(({ const Value t163994[] = {add(y_74881->v, Value(2.0))}; call(r_74875, undefined, t163994, uint32_t(1)); }))))));
for (bool t163993 = false;; t163993 = true) { if (t163993) { a2_74883 = box(a2_74883->v); (void)(a2_74883->v = ({ Value t163992 = a2_74883->v; add(t163992, Value((5.4 + (1.8 * num(({ const Value t163991[] = {get(i_74873, NM(144), SITE(110254)), y_74881->v, Value(double(i32(num(a2_74883->v)) | i32(0.0)))}; call(G.hash_260, undefined, t163991, uint32_t(3)); })))))); }));
 } if (!less(a2_74883->v, Value((w_74882 - 4.0)), 0)) break;
{
double b_74885 = (({ double t163995 = (num(y_74881->v) * 4.1); (t163995 + (0.8 * num(f12127(1.0, i_74873, y_74881, a2_74883)))); }) - 1.0); double ww_74886 = (4.4 + (1.4 * num(f12127(2.0, i_74873, y_74881, a2_74883)))); double h4_74887 = (less(f12127(3.0, i_74873, y_74881, a2_74883), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t163996 = P16_74876; ({ const Value t163997[] = {a2_74883->v, Value(b_74885), Value(ww_74886), Value(h4_74887), ({ const Value t163998 = T5_74874; ({ const Value t163999[] = {element(PAL_74879, double(i32((num(f12127(4.0, i_74873, y_74881, a2_74883)) * 9.0)) | i32(0.0)))}; invoke(t163998, NM(275), SITE(110255), t163999, uint32_t(1)); }); })}; invoke(t163996, NM(84), SITE(110256), t163997, uint32_t(5)); }); });
if (less(f12127(5.0, i_74873, y_74881, a2_74883), Value(0.6), 0)) {
(void)({ const Value t164000 = P16_74876; ({ const Value t164001[] = {listed({listed({Value((num(a2_74883->v) - 0.4)), Value(((b_74885 + h4_74887) - 0.1))}), listed({add(a2_74883->v, Value(0.5)), Value(((b_74885 + h4_74887) + 1.3))}), listed({Value((num(add(a2_74883->v, Value(ww_74886))) - 0.5)), Value(((b_74885 + h4_74887) + 1.3))}), listed({add(add(a2_74883->v, Value(ww_74886)), Value(0.4)), Value(((b_74885 + h4_74887) - 0.1))})}), ({ const Value t164002 = T5_74874; ({ const Value t164003[] = {({ Value t164004 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t164004, double(i32((num(f12127(6.0, i_74873, y_74881, a2_74883)) * 3.0)) | i32(0.0))); })}; invoke(t164002, NM(275), SITE(110257), t164003, uint32_t(1)); }); })}; invoke(t164000, NM(280), SITE(110258), t164001, uint32_t(2)); }); });
} else {
(void)({ const Value t164005 = P16_74876; ({ const Value t164006[] = {Value((num(a2_74883->v) - 0.1)), Value((b_74885 + h4_74887)), Value((ww_74886 + 0.2)), Value(0.4), ({ const Value t164007 = T5_74874; ({ const Value t164008[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t164007, NM(275), SITE(110259), t164008, uint32_t(1)); }); })}; invoke(t164005, NM(84), SITE(110260), t164006, uint32_t(5)); }); });
}
(void)({ const Value t164009 = P16_74876; ({ const Value t164010[] = {add(a2_74883->v, Value(0.6)), Value(((b_74885 + 0.5) + ((h4_74887 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t164011[] = {K_74872, f12127(7.0, i_74873, y_74881, a2_74883), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t164011, uint32_t(3)); })}; invoke(t164009, NM(84), SITE(110261), t164010, uint32_t(5)); }); });
(void)({ const Value t164012 = P16_74876; ({ const Value t164013[] = {Value((num(add(a2_74883->v, Value(ww_74886))) - 1.8)), Value((b_74885 + 0.5)), Value(1.0), Value(((h4_74887 > 4.0) ? 1.2 : 1.9)), ({ const Value t164014[] = {K_74872, f12127(8.0, i_74873, y_74881, a2_74883), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t164014, uint32_t(3)); })}; invoke(t164012, NM(84), SITE(110262), t164013, uint32_t(5)); }); });
if (less(f12127(9.0, i_74873, y_74881, a2_74883), Value(0.16), 0)) {
(void)({ const Value t164015 = P16_74876; ({ const Value t164016[] = {({ const Value t164017[] = {Value(double(i32((num(a2_74883->v) * 3.0)) | i32(0.0))), add(add(a2_74883->v, Value(ww_74886)), Value(0.6)), Value((b_74885 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2546, undefined, t164017, uint32_t(7)); }), ({ const Value t164018 = T5_74874; ({ const Value t164019[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t164018, NM(275), SITE(110263), t164019, uint32_t(1)); }); })}; invoke(t164015, NM(280), SITE(110264), t164016, uint32_t(2)); }); });
}
if (less(f12127(10.0, i_74873, y_74881, a2_74883), Value(0.3), 0)) {
(void)({ const Value t164020 = l_74880; ({ const Value t164021[] = {listed({add(a2_74883->v, Value((ww_74886 * 0.5))), Value(((b_74885 + h4_74887) - 0.4))})}; invoke(t164020, NM(2), SITE(110265), t164021, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t164022 = P16_74876; ({ const Value t164023[] = {listed({listed({listed({Value(((-3.0) + (num(y_74881->v) * 0.8))), Value(((num(y_74881->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_74881->v) * 0.8))), Value(((num(y_74881->v) * 4.1) + 2.1))})})}), ({ const Value t164024 = T5_74874; ({ const Value t164025[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t164024, NM(275), SITE(110266), t164025, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T5_74874, NM(270), SITE(110267))))))}; invoke(t164022, NM(281), SITE(110268), t164023, uint32_t(3)); }); });
}
} }
if (less(get(L3_74877, NM(230), SITE(110269)), Value(0.01), 1)) {
(void)({ const Value t164026[] = {K_74872, P16_74876, l_74880, G.WARM15_2605, Value(0.9), Value(2.4)}; call(G.lampRow_2588, undefined, t164026, uint32_t(6)); });
}
return undefined;
}
// palmlorry 80806
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value K_75344 = c[0]; Value q2_75345 = c[1]; Value T5_75346 = c[2]; 
Value P16_75347 = ({ const Value t165384[] = {K_75344, get(T5_75346, NM(7), SITE(111113)), get(T5_75346, NM(8), SITE(111114)), get(T5_75346, NM(270), SITE(111115)), get(T5_75346, NM(274), SITE(111116))}; call(G.pen5_2532, undefined, t165384, uint32_t(5)); }); Value f3_75348 = get(T5_75346, NM(188), SITE(111117));
(void)({ const Value t165385 = K_75344; ({ const Value t165386[] = {made(SHAPE(1837), {TX(2095), get(q2_75345, NM(148), SITE(111118)), get(q2_75345, NM(78), SITE(111119)), Value(1.0), Value(0.0), Value(8.3), ({ Value t165387 = listed({TX(8205), TX(8216), TX(8218)}); element(t165387, Jmod(double(i32(num(get(q2_75345, NM(148), SITE(111120)))) & i32(255.0)), 3.0)); }), TX(8219), Value(0.0), Value(1.0), Value(true)}), get(q2_75345, NM(146), SITE(111121)), ({ const Value t165388[] = {K_75344, q2_75345}; call(G.verge3_2634, undefined, t165388, uint32_t(2)); })}; invoke(t165385, NM(1515), SITE(111122), t165386, uint32_t(3)); }); });

{ double j_75357 = 0.0;
for (; (j_75357 < 2.0); (j_75357 = (j_75357 + 1.0))) {
{ double e_75358 = 0.0;
for (; ({ double t165391 = e_75358; (t165391 < (15.0 - (j_75357 * 3.0))); }); (e_75358 = (e_75358 + 1.0))) {
(void)({ double t165395 = ({ double t165392 = ((-3.9) + (j_75357 * 0.6)); (t165392 + (e_75358 * 0.4)); }); double t165396 = ({ double t165393 = (2.98 + (j_75357 * 0.3)); (t165393 + (0.06 * double(i32(e_75358) & i32(1.0)))); }); f12181(t165395, t165396, ({ double t165394 = e_75358; (t165394 + (j_75357 * 5.0)); }), q2_75345, P16_75347, f3_75348, T5_75346); });
} }
} }
{ double j_75359 = 0.0;
for (; (j_75359 < 2.0); (j_75359 = (j_75359 + 1.0))) {
{ double e_75360 = 0.0;
for (; ({ double t165399 = e_75360; (t165399 < (7.0 - (j_75359 * 2.0))); }); (e_75360 = (e_75360 + 1.0))) {
(void)({ double t165402 = ({ double t165400 = ((-6.7) + (j_75359 * 0.4)); (t165400 + (e_75360 * 0.4)); }); double t165403 = (0.2 + (j_75359 * 0.32)); f12181(t165402, t165403, (({ double t165401 = e_75360; (t165401 + j_75359); }) + 3.0), q2_75345, P16_75347, f3_75348, T5_75346); });
} }
} }
(void)({ const Value t165404 = K_75344; ({ const Value t165405[] = {Value((num(get(q2_75345, NM(78), SITE(111123))) - 5.0)), Value((num(get(q2_75345, NM(146), SITE(111124))) - 0.3)), ({ Obj* t165406 = object(3); copyInto(t165406, ({ const Value t165407 = K_75344; ({ const Value t165408[] = {get(q2_75345, NM(148), SITE(111125))}; invoke(t165407, NM(384), SITE(111126), t165408, uint32_t(1)); }); })); t165406->put(NM(151), TX(1308)); t165406->put(NM(152), Value(1.0)); Value{t165406}; })}; invoke(t165404, NM(164), SITE(111127), t165405, uint32_t(3)); }); });
(void)({ const Value t165409 = K_75344; ({ const Value t165410[] = {Value((num(get(q2_75345, NM(78), SITE(111128))) - 7.4)), Value((num(get(q2_75345, NM(146), SITE(111129))) - 0.3)), ({ Obj* t165411 = object(4); copyInto(t165411, ({ const Value t165412 = K_75344; ({ const Value t165413[] = {add(get(q2_75345, NM(148), SITE(111130)), Value(1.0))}; invoke(t165412, NM(384), SITE(111131), t165413, uint32_t(1)); }); })); t165411->put(NM(151), TX(968)); t165411->put(NM(152), Value(1.0)); t165411->put(NM(58), TX(1283)); Value{t165411}; })}; invoke(t165409, NM(164), SITE(111132), t165410, uint32_t(3)); }); });
return undefined;
}
// function 81897
Value w12259(const Call& c) { (void)c;   const Value K_75875 = c.fn->held_()[0]; const Value i_75876 = c.fn->held_()[1];   
{ double e_75893 = 0.0;
for (; (e_75893 < 4.0); (e_75893 = (e_75893 + 1.0))) {
(void)({ double t166837 = ({ double t166835 = (num(get(i_75876, NM(78), SITE(111911))) - 20.0); (t166835 + (e_75893 * 13.0)); }); double t166838 = (num(get(i_75876, NM(146), SITE(111912))) - 2.0); Value t166839 = ({ Value t166836 = get(i_75876, NM(144), SITE(111913)); add(t166836, Value(e_75893)); }); f3033(K_75875, Value(t166837), Value(t166838), t166839, Value((truthy(double(i32(e_75893) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// species 83544
Value w12378(const Call& c) { (void)c;     Value r_76436 = c[0]; 
return (less(r_76436, Value(0.66), 0) ? listed({TX(2140), Value(8.0), Value(16.0)}) : (less(r_76436, Value(0.8), 0) ? listed({TX(2077), Value(7.0), Value(12.0)}) : (less(r_76436, Value(0.92), 0) ? listed({TX(8299), Value(2.4), Value(4.2)}) : listed({TX(115), Value(1.0), Value(2.4)}))));
}
// greens 83817
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76484 = c[0]; 
const Value t168292 = S37_76484; needObject(t168292); Value P16_76485 = get(t168292, NM(797), SITE(112795)); Value mat5_76486 = get(t168292, NM(275), SITE(112796)); Value K_76487 = get(t168292, NM(1133), SITE(112797));
(void)({ const Value t168293 = P16_76485; ({ const Value t168294[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t168295[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_76486, undefined, t168295, uint32_t(1)); })}; invoke(t168293, NM(280), SITE(112798), t168294, uint32_t(2)); }); });
(void)({ const Value t168296 = S37_76484; ({ const Value t168297[] = {Value(function(w12398, "", 0, {S37_76484, K_76487}, 2))}; invoke(t168296, NM(589), SITE(112799), t168297, uint32_t(1)); }); });
(void)({ const Value t168298[] = {S37_76484, listed({Value((-0.4))})}; call(G.buyers2_2715, undefined, t168298, uint32_t(2)); });
return undefined;
}
// kh 84297
Value w12478(const Call& c) { (void)c;      
return null;
}
// id 84300
Value w12481(const Call& c) { (void)c;      
return listed({listed({TX(8393), TX(8394), TX(8395)}), listed({TX(8396), TX(8397), TX(8398), TX(8399)})});
}
// baldcypress 85210
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76923 = c[0]; 
Value bark2_76924 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_76925 = listed({bark2_76924});
{ double i_76927 = 0.0;
for (; (i_76927 < 9.0); (i_76927 = (i_76927 + 1.0))) {
{
double y_76928 = (0.42 + ((0.5 * i_76927) / 8.0)); double d_76929 = (truthy(double(i32(i_76927) & i32(1.0))) ? 1.0 : (-1.0)); double w_76930 = ({ double t169222 = (0.17 - ((0.1 * i_76927) / 8.0)); (t169222 * (0.6 + (0.6 * num(({ const Value t169221[] = {s2_76923, Value(i_76927)}; call(G.hash_260, undefined, t169221, uint32_t(2)); }))))); });
(void)({ const Value t169223 = m3_76925; ({ const Value t169224[] = {({ const Value t169225[] = {Value(0.0), Value((y_76928 - 0.02)), Value((d_76929 * w_76930)), Value((y_76928 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2543, undefined, t169225, uint32_t(6)); })}; invoke(t169223, NM(2), SITE(113328), t169224, uint32_t(1)); }); });
(void)({ const Value t169226 = m3_76925; ({ const Value t169227[] = {({ const Value t169228[] = {Value(({ double t169229 = (num(s2_76923) * 9.0); (t169229 + i_76927); })), Value(((d_76929 * w_76930) * 0.8)), Value((y_76928 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2546, undefined, t169228, uint32_t(7)); })}; invoke(t169226, NM(2), SITE(113329), t169227, uint32_t(1)); }); });
if (less(({ const Value t169230[] = {s2_76923, Value(i_76927), Value(4.0)}; call(G.hash_260, undefined, t169230, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t169231 = m3_76925; ({ const Value t169232[] = {listed({listed({Value((((d_76929 * w_76930) * 0.7) - 0.01)), Value((y_76928 + 0.01))}), listed({Value(((d_76929 * w_76930) * 0.7)), Value((y_76928 - 0.1))}), listed({Value((((d_76929 * w_76930) * 0.7) + 0.01)), Value((y_76928 + 0.01))})})}; invoke(t169231, NM(2), SITE(113330), t169232, uint32_t(1)); }); });
}
}
} }
for (Walk t169233(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t169233.next();) { Value x_76931 = t169233.now();
(void)({ const Value t169234 = m3_76925; ({ const Value t169235[] = {listed({listed({Value((num(x_76931) - 0.012)), Value(0.0)}), listed({Value((num(x_76931) - 0.004)), Value(0.05)}), listed({add(x_76931, Value(0.005)), Value(0.05)}), listed({add(x_76931, Value(0.012)), Value(0.0)})})}; invoke(t169234, NM(2), SITE(113331), t169235, uint32_t(1)); }); });
}
Value g_76926 = ({ const Value t169236[] = {m3_76925}; call(G.many3_2542, undefined, t169236, uint32_t(1)); });
(void)({ const Value t169237 = bark2_76924; set(g_76926, NM(236), t169237, SITE(113332)); t169237; });
(void)({ const double t169238 = 14.0; set(g_76926, NM(1462), Value(t169238), SITE(113333)); t169238; });
(void)({ const Value t169239 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_76926, NM(368), t169239, SITE(113334)); t169239; });
return g_76926;
}
// dolphins 86687
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value K_77723 = c[0]; Value q2_77724 = c[1]; Value T5_77725 = c[2]; 
{ double j_77726 = 0.0;
for (; (j_77726 < 4.0); (j_77726 = (j_77726 + 1.0))) {
{
Value t0_77727 = ({ Value t171758 = ({ double t171757 = (num(get(K_77723, NM(161), SITE(114777))) * 0.3); add(Value(t171757), ({ const Value t171755 = T5_77725; ({ const Value t171756[] = {Value(j_77726)}; invoke(t171755, NM(165), SITE(114778), t171756, uint32_t(1)); }); })); }); add(t171758, Value((j_77726 * 0.11))); }); double t_77728 = Jmod(num(t0_77727), 1.0); Value X_77729 = ({ Value t171761 = ({ Value t171760 = get(q2_77724, NM(78), SITE(114779)); add(t171760, element(({ const Value t171759[] = {Value((std::floor(num(t0_77727)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2810, undefined, t171759, uint32_t(3)); }), 0.0)); }); add(t171761, Value((j_77726 * 4.0))); }); Value z_77730 = ({ Value t171762 = get(q2_77724, NM(146), SITE(114780)); add(t171762, Value((j_77726 * 3.0))); }); double m3_77731 = ({ Value t171763 = get(K_77723, NM(208), SITE(114781)); (num(t171763) / num(add(z_77730, get(K_77723, NM(319), SITE(114782))))); }); double u_77732 = (t_77728 / 0.34);
if ((u_77732 > 1.0)) {
{
continue;
}
}
double h4_77733 = ((std::sin((M_PI * u_77732)) * 1.5) - 0.4); double a2_77734 = (std::cos((M_PI * u_77732)) * 0.7); const Value t171764 = K_77723; needObject(t171764); Value c2_77735 = get(t171764, NM(167), SITE(114783));
Value x_77736 = ({ const Value t171765 = K_77723; ({ const Value t171766[] = {add(X_77729, Value((u_77732 * 4.0))), z_77730}; invoke(t171765, NM(328), SITE(114784), t171766, uint32_t(2)); }); }); Value y02_77737 = ({ const Value t171767 = K_77723; ({ const Value t171768[] = {Value(0.0), z_77730}; invoke(t171767, NM(329), SITE(114785), t171768, uint32_t(2)); }); });
(void)({ const Value t171769 = c2_77735; invoke(t171769, NM(35), SITE(114786), nullptr, uint32_t(0)); });
(void)({ const Value t171770 = c2_77735; invoke(t171770, NM(186), SITE(114787), nullptr, uint32_t(0)); });
(void)({ const Value t171771 = c2_77735; ({ const Value t171772[] = {Value((num(x_77736) - (5.0 * m3_77731))), Value((num(y02_77737) - (5.0 * m3_77731))), Value((10.0 * m3_77731)), Value((5.0 * m3_77731))}; invoke(t171771, NM(250), SITE(114788), t171772, uint32_t(4)); }); });
(void)({ const Value t171773 = c2_77735; invoke(t171773, NM(322), SITE(114789), nullptr, uint32_t(0)); });
(void)({ const Value t171774 = c2_77735; ({ const Value t171775[] = {x_77736, Value((num(y02_77737) - (h4_77733 * m3_77731)))}; invoke(t171774, NM(207), SITE(114790), t171775, uint32_t(2)); }); });
(void)({ const Value t171776 = c2_77735; ({ const Value t171777[] = {Value((-a2_77734))}; invoke(t171776, NM(654), SITE(114791), t171777, uint32_t(1)); }); });
Value P16_77738 = ({ const Value t171778[] = {K_77723, Value(0.0), Value(0.0), Value((m3_77731 * 1.15)), get(T5_77725, NM(274), SITE(114792))}; call(G.pen5_2532, undefined, t171778, uint32_t(5)); });
(void)({ const double t171779 = 0.8; set(c2_77735, NM(189), Value(t171779), SITE(114793)); t171779; });
(void)({ const Value t171780 = P16_77738; ({ const Value t171781[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t171782 = T5_77725; ({ const Value t171783[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t171782, NM(188), SITE(114794), t171783, uint32_t(1)); }); })}; invoke(t171780, NM(518), SITE(114795), t171781, uint32_t(2)); }); });
(void)({ const Value t171784 = c2_77735; invoke(t171784, NM(40), SITE(114796), nullptr, uint32_t(0)); });
(void)({ Value t171788 = get(K_77723, NM(167), SITE(114800)); ({ const Value t171787 = ({ const Value t171785 = K_77723; ({ const Value t171786[] = {G.WHITE16_2766, Value(((0.5 * num(get(get(K_77723, NM(198), SITE(114797)), NM(298), SITE(114798)))) * (1.0 - (std::fabs((u_77732 - 0.5)) * 1.4))))}; invoke(t171785, NM(268), SITE(114799), t171786, uint32_t(2)); }); }); set(t171788, NM(27), t171787, SITE(114801)); t171787; }); });
(void)({ const Value t171789 = get(K_77723, NM(167), SITE(114802)); ({ const Value t171790[] = {Value((num(x_77736) - (1.2 * m3_77731))), Value((num(y02_77737) - 1.0)), Value((2.4 * m3_77731)), Value(1.4)}; invoke(t171789, NM(46), SITE(114803), t171790, uint32_t(4)); }); });
}
} }
return undefined;
}
// ends2 87554
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value land2_78208 = c[0]; Value X_78209 = c[1]; Value end_78210 = c[2]; Value more8_78211 = c[3]; 
for (Walk t173102(get(land2_78208, NM(205), SITE(115730))); t173102.next();) { Value i_78212 = t173102.now();
{
double d_78213 = std::fabs((num(X_78209) - num(get(i_78212, NM(78), SITE(115731)))));
if ((less(get(i_78212, NM(146), SITE(115732)), Value(95.0), 0) && (d_78213 < 110.0))) {
(void)(end_78210 = ({ const Value t173103[] = {end_78210, (truthy(({ Value t173107 = G.DOCKS_2853; element(t173107, get(i_78212, NM(124), SITE(115735))); })) ? Value(({ Value t173105 = end_78210; Jmin(num(t173105), num(({ Value t173104 = G.DOCKS_2853; element(t173104, get(i_78212, NM(124), SITE(115733))); }))); })) : (truthy(more8_78211) ? Value(({ Value t173106 = end_78210; Jmax(num(t173106), num(add(get(i_78212, NM(146), SITE(115734)), more8_78211))); })) : end_78210)), Value((1.0 - num(({ const Value t173108[] = {Value(d_78213), Value(46.0), Value(110.0)}; call(G.ease_259, undefined, t173108, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t173103, uint32_t(3)); }));
}
}
}
return end_78210;
}
// function 88163
Value w12737(const Call& c) { (void)c;   const Value a2_78308 = c.fn->held_()[0]; const Value b_78309 = c.fn->held_()[1]; const Value n3_78310 = c.fn->held_()[2]; const Value y02_78311 = c.fn->held_()[3]; const Value y12_78312 = c.fn->held_()[4];  Value __78313 = c[0]; Value e_78314 = c[1]; 
return listed({listed({add(a2_78308, Value((((num(b_78309) - num(a2_78308)) * num(e_78314)) / num(n3_78310)))), y02_78311}), listed({add(a2_78308, Value((((num(b_78309) - num(a2_78308)) * num(e_78314)) / num(n3_78310)))), y12_78312})});
}
// oysterdock 88615
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K_78605 = c[0]; Value i_78606 = c[1]; Value T5_78607 = c[2]; 
Value F7_78608 = ({ const Value t174262[] = {K_78605, i_78606, T5_78607}; call(G.float_2779, undefined, t174262, uint32_t(3)); }); Value P16_78609 = ({ const Value t174263[] = {K_78605, ({ const Value t174264 = F7_78608; ({ const Value t174265[] = {Value(0.0)}; invoke(t174264, NM(122), SITE(116309), t174265, uint32_t(1)); }); }), ({ const Value t174266 = F7_78608; ({ const Value t174267[] = {Value(1.2)}; invoke(t174266, NM(276), SITE(116310), t174267, uint32_t(1)); }); }), get(F7_78608, NM(270), SITE(116311)), get(T5_78607, NM(49), SITE(116312))}; call(G.pen5_2532, undefined, t174263, uint32_t(5)); }); const Value t174268 = T5_78607; needObject(t174268); Value mat5_78610 = get(t174268, NM(275), SITE(116313)); Value r_78611 = get(t174268, NM(165), SITE(116314)); Value wood4_78612 = ({ const Value t174269[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_78610, undefined, t174269, uint32_t(1)); }); Value Q6_78613 = ({ const Value t174270[] = {K_78605, i_78606, T5_78607, add(get(i_78606, NM(146), SITE(116315)), Value(6.0))}; call(G.float_2779, undefined, t174270, uint32_t(4)); });
(void)({ const Value t174271 = P16_78609; ({ const Value t174272[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_78612}; invoke(t174271, NM(84), SITE(116316), t174272, uint32_t(5)); }); });
(void)({ const Value t174273 = P16_78609; ({ const Value t174274[] = {({ const Value t174275[] = {P16_78609, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2881, undefined, t174275, uint32_t(6)); }), wood4_78612, Value(Jmax(1.3, (0.24 * num(get(P16_78609, NM(270), SITE(116317))))))}; invoke(t174273, NM(281), SITE(116318), t174274, uint32_t(3)); }); });
(void)({ const Value t174276[] = {K_78605, P16_78609, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t174277[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_78610, undefined, t174277, uint32_t(1)); }), ({ const Value t174278[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_78610, undefined, t174278, uint32_t(1)); }), Value(double(i32(num(get(i_78606, NM(144), SITE(116319)))) & i32(1023.0))), made(SHAPE(1887), {Value(3.0), Value(2.0)})}; call(G.cabin_2880, undefined, t174276, uint32_t(10)); });
(void)({ const Value t174279 = P16_78609; ({ const Value t174280[] = {({ Value t174281 = listed({TX(8556), TX(8557), TX(8558)}); element(t174281, Jmod(num(get(i_78606, NM(144), SITE(116320))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t174282[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_78610, undefined, t174282, uint32_t(1)); })}; invoke(t174279, NM(39), SITE(116321), t174280, uint32_t(5)); }); });
(void)({ const Value t174283 = P16_78609; ({ const Value t174284[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t174285[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_78610, undefined, t174285, uint32_t(1)); })}; invoke(t174283, NM(280), SITE(116322), t174284, uint32_t(2)); }); });
{ double e_78614 = 0.0;
for (; (e_78614 < 14.0); (e_78614 = (e_78614 + 1.0))) {
(void)({ const Value t174287 = P16_78609; ({ const Value t174288[] = {Value(((-2.6) + (7.0 * num(({ const Value t174289[] = {Value(e_78614)}; call(r_78611, undefined, t174289, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t174290[] = {Value((e_78614 + 20.0))}; call(r_78611, undefined, t174290, uint32_t(1)); }))))), Value(0.2), ({ const Value t174291[] = {(truthy(double(i32(e_78614) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_78610, undefined, t174291, uint32_t(1)); }), Value(false)}; invoke(t174287, NM(267), SITE(116323), t174288, uint32_t(5)); }); });
} }
{ double e_78615 = 0.0;
for (; (e_78615 < 3.0); (e_78615 = (e_78615 + 1.0))) {
{
double x_78616 = (10.0 + (e_78615 * 9.0)); double b_78617 = (0.06 * std::sin(num(({ Value t174293 = get(K_78605, NM(161), SITE(116324)); add(t174293, Value((e_78615 * 2.0))); })))); Value B13_78618 = ({ const Value t174294[] = {K_78605, ({ const Value t174295 = Q6_78613; ({ const Value t174296[] = {Value(0.0)}; invoke(t174295, NM(122), SITE(116325), t174296, uint32_t(1)); }); }), ({ const Value t174297 = Q6_78613; ({ const Value t174298[] = {Value(b_78617)}; invoke(t174297, NM(276), SITE(116326), t174298, uint32_t(1)); }); }), get(Q6_78613, NM(270), SITE(116327)), get(Q6_78613, NM(274), SITE(116328))}; call(G.pen5_2532, undefined, t174294, uint32_t(5)); });
(void)({ const Value t174299[] = {K_78605, B13_78618, Value(x_78616), Value(6.6), ({ const Value t174300[] = {(truthy(double(i32(e_78615) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_78610, undefined, t174300, uint32_t(1)); }), made(SHAPE(517), {Value(0.6)})}; call(G.boat2_2764, undefined, t174299, uint32_t(6)); });
(void)({ const Value t174301 = B13_78618; ({ const Value t174302[] = {Value((x_78616 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t174303[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_78610, undefined, t174303, uint32_t(1)); })}; invoke(t174301, NM(84), SITE(116329), t174302, uint32_t(5)); }); });
if (truthy(({ const bool t174305 = !(e_78615 == 1.0); !t174305 ? Value(t174305) : ({ const Value t174304[] = {K_78605}; call(G.day13_2846, undefined, t174304, uint32_t(1)); }); }))) {
{
(void)({ const Value t174306[] = {K_78605, B13_78618, Value((x_78616 - 1.6)), Value(0.7), ({ const Value t174307[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_78610, undefined, t174307, uint32_t(1)); }), ({ const Value t174308[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78610, undefined, t174308, uint32_t(1)); }), Value(0.0)}; call(G.body_2851, undefined, t174306, uint32_t(7)); });
double s2_78619 = (0.4 * std::sin(({ double t174309 = (num(get(K_78605, NM(161), SITE(116330))) * 1.4); (t174309 + e_78615); })));
(void)({ const Value t174310 = B13_78618; ({ const Value t174311[] = {listed({listed({listed({Value((x_78616 - 1.5)), Value(1.6)}), listed({Value((x_78616 - 4.6)), Value(((-0.3) + (s2_78619 * 0.2)))})}), listed({listed({Value((x_78616 - 1.7)), Value((3.6 + s2_78619))}), listed({Value((x_78616 - 3.9)), Value((-0.3))})})}), ({ const Value t174312[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78610, undefined, t174312, uint32_t(1)); }), Value(1.2)}; invoke(t174310, NM(281), SITE(116331), t174311, uint32_t(3)); }); });
}
} else {
(void)({ const Value t174313 = B13_78618; ({ const Value t174314[] = {listed({listed({listed({Value((x_78616 - 3.0)), Value(1.0)}), listed({Value((x_78616 + 1.0)), Value(3.4)})})}), ({ const Value t174315[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_78610, undefined, t174315, uint32_t(1)); }), Value(1.2)}; invoke(t174313, NM(281), SITE(116332), t174314, uint32_t(3)); }); });
}
}
} }
for (Walk t174316(listed({Value(7.0), Value(13.0)})); t174316.next();) { Value a2_78620 = t174316.now();
(void)({ const Value t174317 = K_78605; ({ const Value t174318[] = {TX(1141), add(get(i_78606, NM(78), SITE(116333)), a2_78620), get(i_78606, NM(146), SITE(116334)), made(SHAPE(1874), {({ const Value t174319 = P16_78609; ({ const Value t174320[] = {Value(1.05)}; invoke(t174319, NM(276), SITE(116335), t174320, uint32_t(1)); }); }), Value(1.0), TX(8507)})}; invoke(t174317, NM(1090), SITE(116336), t174318, uint32_t(4)); }); });
}
(void)({ const Value t174321[] = {K_78605, P16_78609, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t174321, uint32_t(6)); });
return undefined;
}
// function 89207
Value w12839(const Call& c) { (void)c;     const Value t175772 = listOf(c[0]); Value x_79060 = element(t175772, 0.0); Value y_79061 = element(t175772, 1.0); 
return f12837(x_79060, y_79061);
}
// shade 89811
Value w12902(const Call& c) { (void)c;      
return undefined;
}
// function 90998
Value w12997(const Call& c) { (void)c;      
return Value(0.0);
}
// r 91788
Value f13076(double q2_80060, Value sd_80044, Box* i_80047) { Globals& G = *now_; 
return ({ const Value t177891[] = {sd_80044, Value((40.0 + q2_80060)), i_80047->v}; call(G.hash_260, undefined, t177891, uint32_t(3)); });
}
// r 91957
Value f13098(double i_80196, Value sd_80186) { Globals& G = *now_; 
return ({ const Value t178172[] = {sd_80186, Value(62.0), Value(i_80196)}; call(G.hash_260, undefined, t178172, uint32_t(3)); });
}
// parasol 92230
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80332 = c[0]; Value w_80333 = c[1]; Value h4_80334 = c[2]; Value sd_80335 = c[3]; 
Value q2_80336 = ({ Value t178525 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t178525, Jmod(num(sd_80335), 3.0)); });
(void)({ const Value t178526 = B13_80332; ({ const Value t178527[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE18_3001, Value(0.06)}; invoke(t178526, NM(49), SITE(118608), t178527, uint32_t(3)); }); });
(void)({ const Value t178528 = B13_80332; ({ const Value t178529[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_80336}; invoke(t178528, NM(280), SITE(118609), t178529, uint32_t(2)); }); });
(void)({ const Value t178530 = B13_80332; ({ const Value t178531[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t178530, NM(280), SITE(118610), t178531, uint32_t(3)); }); });
(void)({ const Value t178532 = B13_80332; ({ const Value t178533[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t178532, NM(84), SITE(118611), t178533, uint32_t(6)); }); });
return undefined;
}
// flight2 92238
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value t_80337 = c[0]; Value T5_80338 = c[1]; 
double u_80339 = Jmod((Jmod((num(t_80337) / num(T5_80338)), 1.0) + 1.0), 1.0);
return made(SHAPE(1902), {Value(u_80339), Value(std::floor((num(t_80337) / num(T5_80338)))), Value((((((G.G9_3000 / 2.0) * num(T5_80338)) * num(T5_80338)) * u_80339) * (1.0 - u_80339)))});
}
// function 92563
Value w13171(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_80495 = c.fn->held_()[0]; const double k_80499 = num(c.fn->held_()[1]); const Value seed2_80496 = c.fn->held_()[2]; const double b_80498 = num(c.fn->held_()[3]);  Value e_80500 = c[0]; Value j_80501 = c[1]; 
return ({ const Value t178973 = ({ const Value t178969 = get(sq_80495, NM(472), SITE(118940)); ({ const Value t178970[] = {Value(function(w13172, "", 1, {e_80500}, 2))}; invoke(t178969, NM(56), SITE(118941), t178970, uint32_t(1)); }); }); !truthy(t178973) ? t178973 : Value((k_80499 == ({ double t178972 = ((num(j_80501) * 20.0) + 5.0); (t178972 + (2.0 * std::floor((5.0 * num(({ const Value t178971[] = {seed2_80496, add(Value(7460.0), j_80501), Value(b_80498)}; call(G.hash_260, undefined, t178971, uint32_t(3)); })))))); }))); });
}
// hallPlace 92707
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value w_80553 = c[0]; Value h4_80554 = c[1]; 
return ({ const Value t179036[] = {w_80553, add(TX(867), Value(Jround(num(get(h4_80554, NM(134), SITE(118978)))))), Value(function(w13186, "", 0, {h4_80554, w_80553}, 2))}; call(G.remember_3044, undefined, t179036, uint32_t(3)); });
}
// ground 92709
Value w13189(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80553 = c.fn->held_()[0]; const Value h4_80554 = c.fn->held_()[1];  Value X_80558 = c[0]; 
return Value((num(({ const Value t179039 = w_80553; ({ const Value t179040[] = {({ const Value t179041[] = {X_80558, get(h4_80554, NM(134), SITE(118984)), get(h4_80554, NM(135), SITE(118985))}; call(G.clamp4_256, undefined, t179041, uint32_t(3)); })}; invoke(t179039, NM(42), SITE(118986), t179040, uint32_t(1)); }); })) - 0.3));
}
// tone 94829
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value p_80733 = c[0]; 
return (less(p_80733, Value(0.5), 0) ? listed({({ const Value t179324[] = {element(G.RED15_3110, 0.0), element(G.AMBER_2985, 0.0), Value((num(p_80733) * 2.0))}; call(G.mix3_257, undefined, t179324, uint32_t(3)); }), ({ const Value t179325[] = {element(G.RED15_3110, 1.0), element(G.AMBER_2985, 1.0), Value((num(p_80733) * 2.0))}; call(G.mix3_257, undefined, t179325, uint32_t(3)); }), ({ const Value t179326[] = {element(G.RED15_3110, 2.0), element(G.AMBER_2985, 2.0), Value((num(p_80733) * 2.0))}; call(G.mix3_257, undefined, t179326, uint32_t(3)); })}) : listed({({ const Value t179327[] = {element(G.AMBER_2985, 0.0), Value(255.0), Value(((num(p_80733) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179327, uint32_t(3)); }), ({ const Value t179328[] = {element(G.AMBER_2985, 1.0), Value(240.0), Value(((num(p_80733) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179328, uint32_t(3)); }), ({ const Value t179329[] = {element(G.AMBER_2985, 2.0), Value(214.0), Value(((num(p_80733) * 2.0) - 1.0))}; call(G.mix3_257, undefined, t179329, uint32_t(3)); })}));
}
// cablelayer 95847
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K_81107 = c[0]; Value q2_81108 = c[1]; Value T5_81109 = c[2]; 
Value P16_81110 = ({ const Value t180358[] = {K_81107, T5_81109}; call(G.small8_3196, undefined, t180358, uint32_t(2)); }); Value f3_81111 = get(T5_81109, NM(188), SITE(119789));
(void)({ const Value t180359 = T5_81109; ({ const Value t180360[] = {get(T5_81109, NM(7), SITE(119790)), get(T5_81109, NM(8), SITE(119791)), Value(2.0)}; invoke(t180359, NM(346), SITE(119792), t180360, uint32_t(3)); }); });
(void)({ const Value t180361 = P16_81110; ({ const Value t180362[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t180361, NM(281), SITE(119793), t180362, uint32_t(3)); }); });
(void)({ const Value t180363 = P16_81110; ({ const Value t180364[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t180365[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_81111, undefined, t180365, uint32_t(1)); }), Value(true)}; invoke(t180363, NM(267), SITE(119794), t180364, uint32_t(5)); }); });
(void)({ const Value t180366 = P16_81110; ({ const Value t180367[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t180368[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_81111, undefined, t180368, uint32_t(1)); }), Value(true)}; invoke(t180366, NM(267), SITE(119795), t180367, uint32_t(5)); }); });
(void)({ const Value t180369 = P16_81110; ({ const Value t180370[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t180369, NM(281), SITE(119796), t180370, uint32_t(3)); }); });
(void)({ const Value t180371[] = {K_81107, Value(({ double t180373 = (num(get(q2_81108, NM(78), SITE(119797))) - 3.4); (t180373 - (0.8 * std::sin(num(({ double t180372 = (num(get(K_81107, NM(161), SITE(119798))) * 0.2); add(Value(t180372), get(q2_81108, NM(148), SITE(119799))); }))))); })), get(q2_81108, NM(146), SITE(119800)), made(SHAPE(1941), {Value((-1.0)), TX(968), ({ Value t180374 = G.HUE2_3204; element(t180374, double(i32(num(get(q2_81108, NM(148), SITE(119801)))) & i32(3.0))); })})}; call(G.who_3205, undefined, t180371, uint32_t(4)); });
(void)({ const Value t180375[] = {K_81107, add(get(q2_81108, NM(78), SITE(119802)), Value(2.2)), get(q2_81108, NM(146), SITE(119803)), made(SHAPE(1942), {Value((-1.0)), element(G.HUE2_3204, 2.0)})}; call(G.who_3205, undefined, t180375, uint32_t(4)); });
return undefined;
}
// bright2 95968
Value w13337(const Call& c) { (void)c;     Value L3_81142 = c[0]; Value k_81143 = c[1]; 
return (less(get(L3_81142, NM(230), SITE(119859)), k_81143, 3) ? L3_81142 : ({ const Value t180469 = global(NM(51), SITE(119857)); ({ const Value t180470[] = {L3_81142, made(SHAPE(1947), {made(SHAPE(1948), {k_81143})})}; invoke(t180469, NM(1527), SITE(119858), t180470, uint32_t(2)); }); }));
}
// open 96148
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K_81246 = c[0]; Value i_81247 = c[1]; Value B13_81248 = c[2]; Value T5_81249 = c[3]; Value P16_81250 = c[4]; Value mat5_81251 = c[5]; Value F7_81252 = c[6]; 
const Value t180878 = K_81246; needObject(t180878); Value c2_81253 = get(t180878, NM(167), SITE(120056)); Value L3_81254 = get(t180878, NM(198), SITE(120057)); Value H6_81255 = Value(function(w13350, "H6", 1, {}, 2));
for (Walk t180879(listed({Value((-9.0)), Value(9.0)})); t180879.next();) { Value a2_81257 = t180879.now();
{
(void)({ const Value t180880 = P16_81250; ({ const Value t180881[] = {Value((num(a2_81257) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_81257)) / 14.0))), ({ const Value t180882[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_81251, undefined, t180882, uint32_t(1)); })}; invoke(t180880, NM(84), SITE(120058), t180881, uint32_t(5)); }); });
(void)({ const Value t180883 = P16_81250; ({ const Value t180884[] = {listed({listed({listed({a2_81257, Value(3.7)}), listed({Value((num(a2_81257) - 3.0)), Value(f13350(Value(((num(a2_81257) - 3.0) / 14.0))))})}), listed({listed({a2_81257, Value(3.7)}), listed({add(a2_81257, Value(3.0)), Value(f13350(Value((num(add(a2_81257, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t180883, NM(281), SITE(120059), t180884, uint32_t(3)); }); });
}
}
(void)({ const Value t180885 = c2_81253; invoke(t180885, NM(186), SITE(120060), nullptr, uint32_t(0)); });
(void)({ const Value t180886 = c2_81253; ({ const Value t180887[] = {({ const Value t180888 = B13_81248; ({ const Value t180889[] = {Value((-14.0))}; invoke(t180888, NM(122), SITE(120061), t180889, uint32_t(1)); }); }), ({ const Value t180890 = B13_81248; ({ const Value t180891[] = {Value(f13350(Value((-1.0))))}; invoke(t180890, NM(276), SITE(120062), t180891, uint32_t(1)); }); })}; invoke(t180886, NM(193), SITE(120063), t180887, uint32_t(2)); }); });
(void)({ const Value t180892 = c2_81253; ({ const Value t180893[] = {({ const Value t180894 = B13_81248; ({ const Value t180895[] = {Value(14.0)}; invoke(t180894, NM(122), SITE(120064), t180895, uint32_t(1)); }); }), ({ const Value t180896 = B13_81248; ({ const Value t180897[] = {Value(f13350(Value(1.0)))}; invoke(t180896, NM(276), SITE(120065), t180897, uint32_t(1)); }); })}; invoke(t180892, NM(192), SITE(120066), t180893, uint32_t(2)); }); });
(void)({ const Value t180898 = c2_81253; ({ const Value t180899[] = {({ const Value t180900 = F7_81252; ({ const Value t180901[] = {Value(14.0)}; invoke(t180900, NM(122), SITE(120067), t180901, uint32_t(1)); }); }), ({ const Value t180902 = F7_81252; ({ const Value t180903[] = {Value(f13350(Value(1.0)))}; invoke(t180902, NM(276), SITE(120068), t180903, uint32_t(1)); }); })}; invoke(t180898, NM(192), SITE(120069), t180899, uint32_t(2)); }); });
(void)({ const Value t180904 = c2_81253; ({ const Value t180905[] = {({ const Value t180906 = F7_81252; ({ const Value t180907[] = {Value((-14.0))}; invoke(t180906, NM(122), SITE(120070), t180907, uint32_t(1)); }); }), ({ const Value t180908 = F7_81252; ({ const Value t180909[] = {Value(f13350(Value((-1.0))))}; invoke(t180908, NM(276), SITE(120071), t180909, uint32_t(1)); }); })}; invoke(t180904, NM(192), SITE(120072), t180905, uint32_t(2)); }); });
(void)({ const Value t180910 = c2_81253; invoke(t180910, NM(191), SITE(120073), nullptr, uint32_t(0)); });
(void)({ const Value t180917 = ({ const Value t180911 = K_81246; ({ const Value t180912[] = {({ const Value t180913 = K_81246; ({ const Value t180914[] = {({ const Value t180915 = T5_81249; ({ const Value t180916[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t180915, NM(797), SITE(120074), t180916, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_81254, NM(230), SITE(120075)))))}; invoke(t180913, NM(269), SITE(120076), t180914, uint32_t(3)); }); })}; invoke(t180911, NM(268), SITE(120077), t180912, uint32_t(1)); }); }); set(c2_81253, NM(27), t180917, SITE(120078)); t180917; });
(void)({ const Value t180918 = c2_81253; invoke(t180918, NM(188), SITE(120079), nullptr, uint32_t(0)); });
(void)({ const Value t180919 = P16_81250; ({ const Value t180920[] = {listed({listed({Value((-14.4)), Value((f13350(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f13350(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f13350(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f13350(Value((-1.0))) + 0.62))})}), ({ const Value t180921[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_81251, undefined, t180921, uint32_t(1)); })}; invoke(t180919, NM(280), SITE(120080), t180920, uint32_t(2)); }); });
(void)({ const Value t180922 = P16_81250; ({ const Value t180923[] = {listed({listed({Value((-14.4)), Value((f13350(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f13350(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f13350(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f13350(Value((-1.0))) + 0.38))})}), ({ const Value t180924[] = {get(T5_81249, NM(1014), SITE(120081))}; call(mat5_81251, undefined, t180924, uint32_t(1)); })}; invoke(t180922, NM(280), SITE(120082), t180923, uint32_t(2)); }); });
{ double e_81258 = (-7.0);
for (; (e_81258 < 7.0); (e_81258 = (e_81258 + 1.0))) {
(void)({ const Value t180926 = P16_81250; ({ const Value t180927[] = {listed({listed({Value(((e_81258 * 2.0) + 0.1)), Value((f13350(Value((e_81258 / 7.0))) + 0.66))}), listed({Value(((e_81258 * 2.0) + 1.9)), Value((f13350(Value(((e_81258 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_81258 * 2.0) + 2.2)), Value((f13350(Value(((e_81258 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_81258 * 2.0) + 0.4)), Value((f13350(Value((e_81258 / 7.0))) + 1.15))})}), ({ const Value t180928[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_81251, undefined, t180928, uint32_t(1)); })}; invoke(t180926, NM(280), SITE(120083), t180927, uint32_t(2)); }); });
} }
(void)({ const Value t180929[] = {K_81246, B13_81248, H6_81255, Value(14.0)}; call(G.lampsUnder_3169, undefined, t180929, uint32_t(4)); });
return undefined;
}
// blinker 96791
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K_81420 = c[0]; Value P16_81421 = c[1]; Value x_81422 = c[2]; Value y_81423 = c[3]; Value t181228 = c[4]; if (t181228.undef()) t181228 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_81424 = t181228; Value t181229 = c[5]; if (t181229.undef()) t181229 = Value(2.6); Value per_81425 = t181229; Value t181230 = c[6]; if (t181230.undef()) t181230 = Value(0.0); Value off3_81426 = t181230; 
double on__81427 = ((Jmod((num(add(get(K_81420, NM(161), SITE(120288)), off3_81426)) / num(per_81425)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t181231[] = {K_81420, P16_81421, x_81422, y_81423, col_81424, Value(on__81427)}; call(G.c4_3214, undefined, t181231, uint32_t(6)); });
return undefined;
}
// function 96981
Value w13407(const Call& c) { Globals& G = *now_; (void)c;   const double a0_81541 = num(c.fn->held_()[0]); const double cx_81538 = num(c.fn->held_()[1]); const double cy_81539 = num(c.fn->held_()[2]); const double R5_81540 = num(c.fn->held_()[3]);  Value __81543 = c[0]; Value e_81544 = c[1]; 
double a2_81545 = (a0_81541 + ((num(e_81544) * G.TAU52_3183) / 6.0));
return listed({listed({Value(cx_81538), Value(cy_81539)}), listed({Value((cx_81538 + (std::cos(a2_81545) * R5_81540))), Value((cy_81539 + (std::sin(a2_81545) * R5_81540)))})});
}
// shade7 97844
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value K_81999 = c[0]; Value t182572 = c[1]; if (t182572.undef()) t182572 = Value(0.3); Value a2_82000 = t182572; 
return ({ const Value t182573 = K_81999; ({ const Value t182574[] = {G.BLACK20_3244, a2_82000}; invoke(t182573, NM(268), SITE(121071), t182574, uint32_t(2)); }); });
}
// crowd 100107
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K_82652 = c[0]; Value X_82653 = c[1]; Value z_82654 = c[2]; Value n3_82655 = c[3]; Value seed2_82656 = c[4]; Value w_82657 = c[5]; Value t183632 = c[6]; if (t183632.undef()) t183632 = Value(object()); Value o_82658 = t183632; 
{ double j_82659 = 0.0;
for (; less(Value(j_82659), n3_82655, 0); (j_82659 = (j_82659 + 1.0))) {
(void)({ const Value t183634 = K_82652; ({ const Value t183635[] = {add(X_82653, Value(((num(({ const Value t183636[] = {seed2_82656, Value(j_82659)}; call(G.hash_260, undefined, t183636, uint32_t(2)); })) - 0.5) * num(w_82657)))), add(z_82654, Value((0.6 * (num(({ const Value t183637[] = {seed2_82656, Value(j_82659), Value(2.0)}; call(G.hash_260, undefined, t183637, uint32_t(3)); })) - 0.5)))), ({ Obj* t183638 = object(4); copyInto(t183638, ({ const Value t183639 = K_82652; ({ const Value t183640[] = {Value(({ double t183641 = (num(seed2_82656) * 7.0); (t183641 + j_82659); }))}; invoke(t183639, NM(384), SITE(121532), t183640, uint32_t(1)); }); })); t183638->put(NM(152), Value((less(({ const Value t183642[] = {seed2_82656, Value(j_82659), Value(3.0)}; call(G.hash_260, undefined, t183642, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t183638->put(NM(151), ({ Value t183645 = listed({TX(88), TX(86), TX(88), TX(1214)}); element(t183645, double(i32(({ Value t183644 = ({ const Value t183643[] = {seed2_82656, Value(j_82659), Value(4.0)}; call(G.hash_260, undefined, t183643, uint32_t(3)); }); (num(t183644) * (truthy(get(o_82658, NM(598), SITE(121533))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t183638, o_82658); Value{t183638}; })}; invoke(t183634, NM(164), SITE(121534), t183635, uint32_t(3)); }); });
} }
return undefined;
}
// nose2 100829
Value f13633(double x02_82779, double k_82780, Value P16_82754, double H6_82758, double N8_82774, Value w_82775) { 
return ({ const Value t183918 = P16_82754; ({ const Value t183919[] = {listed({listed({Value(x02_82779), Value((H6_82758 + 4.4))}), listed({Value((x02_82779 + ((k_82780 * N8_82774) * 0.5))), Value((H6_82758 + 4.3)), Value((x02_82779 + ((k_82780 * N8_82774) * 0.8))), Value((H6_82758 + 2.4))}), listed({Value((x02_82779 + (k_82780 * N8_82774))), Value((H6_82758 + 1.6)), Value((x02_82779 + ((k_82780 * N8_82774) * 0.97))), Value((H6_82758 + 0.9))}), listed({Value(x02_82779), Value((H6_82758 + 0.9))})}), w_82775}; invoke(t183918, NM(518), SITE(121674), t183919, uint32_t(2)); }); });
}
// monkeys 102810
Value w13831(const Call& c) { (void)c;     Value K_84146 = c[0]; Value q2_84147 = c[1]; Value T5_84148 = c[2]; 
double n3_84149 = (3.0 + double(i32((num(({ const Value t187940 = T5_84148; ({ const Value t187941[] = {Value(1.0)}; invoke(t187940, NM(165), SITE(123881), t187941, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84150 = 0.0;
for (; (j_84150 < n3_84149); (j_84150 = (j_84150 + 1.0))) {
{
bool go4_84151 = less(({ const Value t187943 = T5_84148; ({ const Value t187944[] = {Value((3.0 + j_84150))}; invoke(t187943, NM(165), SITE(123882), t187944, uint32_t(1)); }); }), Value(0.3), 0); double u_84152 = ({ double t187945 = (num(get(K_84146, NM(161), SITE(123883))) * 0.27); (t187945 + (j_84150 * 2.0)); });
(void)({ const Value t187946 = K_84146; ({ const Value t187947[] = {(go4_84151 ? TX(8902) : TX(923)), add(({ Value t187948 = get(q2_84147, NM(78), SITE(123884)); add(t187948, Value(((j_84150 - (n3_84149 / 2.0)) * 1.3))); }), Value((go4_84151 ? (std::sin(u_84152) * 2.4) : 0.0))), get(q2_84147, NM(146), SITE(123885)), made(SHAPE(1988), {Value((go4_84151 ? ((std::cos(u_84152) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t187949 = T5_84148; ({ const Value t187950[] = {Value((9.0 + j_84150))}; invoke(t187949, NM(165), SITE(123886), t187950, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_84151 ? Value(((((std::sin(u_84152) * 2.4) * ((std::cos(u_84152) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t187952 = (num(({ const Value t187951 = get(q2_84147, NM(148), SITE(123887)); truthy(t187951) ? t187951 : Value(1.0); })) * 7.0); (t187952 + j_84150); })), Value((go4_84151 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t187953 = (num(get(K_84146, NM(161), SITE(123888))) * 0.17); (t187953 + (j_84150 * 2.0)); })) * 5.0) - 2.0))))), TX(8819), TX(8820), Value(((j_84150 == 2.0) ? 0.6 : 1.0))})}; invoke(t187946, NM(1090), SITE(123889), t187947, uint32_t(4)); }); });
}
} }
return undefined;
}
// mixc6 105503
Value w14025(const Call& c) { (void)c;     Value a2_84936 = c[0]; Value b_84937 = c[1]; Value t_84938 = c[2]; 
return listed({({ Value t189395 = element(a2_84936, 0.0); add(t189395, Value((({ Value t189394 = element(b_84937, 0.0); (num(t189394) - num(element(a2_84936, 0.0))); }) * num(t_84938)))); }), ({ Value t189397 = element(a2_84936, 1.0); add(t189397, Value((({ Value t189396 = element(b_84937, 1.0); (num(t189396) - num(element(a2_84936, 1.0))); }) * num(t_84938)))); }), ({ Value t189399 = element(a2_84936, 2.0); add(t189399, Value((({ Value t189398 = element(b_84937, 2.0); (num(t189398) - num(element(a2_84936, 2.0))); }) * num(t_84938)))); })});
}
// flanks2 106308
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value land2_85425 = c[0]; Value i_85426 = c[1]; Value mid5_85427 = c[2]; Value front6_85428 = c[3]; 
Value l_85429 = Value(array());
(void)({ Value t190121; t190121 = ({ const Value t190122 = G.ENDS_3599; const Value t190123 = element(t190122, ({ const Value t190124[] = {land2_85425, i_85426}; call(G.kindOf_660, undefined, t190124, uint32_t(2)); })); if (t190123.none()) goto L190120; ({ const Value t190125[] = {l_85429, i_85426}; call(t190123, t190122, t190125, uint32_t(2)); }); }); L190120: t190121; });
return (truthy(lengthOf(l_85429, SITE(125204))) ? ({ const Value t190126 = l_85429; ({ const Value t190127[] = {Value(function(w14105, "", 1, {mid5_85427, i_85426, front6_85428}, 2))}; invoke(t190126, NM(16), SITE(125203), t190127, uint32_t(1)); }); }) : null);
}
// sh3 106871
Value f14157(Value c3_85728, double k_85729) { 
return ({ const Value t190602 = c3_85728; ({ const Value t190603[] = {Value(function(w14158, "", 1, {Value(k_85729)}, 2))}; invoke(t190602, NM(16), SITE(125533), t190603, uint32_t(1)); }); });
}
// dim7 107212
Value w14174(const Call& c) { (void)c;     Value c2_85835 = c[0]; Value k_85836 = c[1]; 
return listed({Value((num(element(c2_85835, 0.0)) * num(k_85836))), Value((num(element(c2_85835, 1.0)) * num(k_85836))), Value((num(element(c2_85835, 2.0)) * num(k_85836)))});
}
// function 110825
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87099 = c[0]; Value p_87100 = c[1]; 
{ double i_87101 = 0.0;
for (; (i_87101 < 9.0); (i_87101 = (i_87101 + 1.0))) {
{
double x_87102 = ((num(({ const Value t193686[] = {p_87100, Value(i_87101), Value(21.0)}; call(G.hash_260, undefined, t193686, uint32_t(3)); })) - 0.5) * 1.1); double y_87103 = (0.45 + (0.5 * num(({ const Value t193687[] = {p_87100, Value(i_87101), Value(22.0)}; call(G.hash_260, undefined, t193687, uint32_t(3)); })))); double r_87104 = (0.035 + (0.03 * num(({ const Value t193688[] = {p_87100, Value(i_87101), Value(23.0)}; call(G.hash_260, undefined, t193688, uint32_t(3)); }))));
(void)({ const Value t193689 = c2_87099; invoke(t193689, NM(186), SITE(127123), nullptr, uint32_t(0)); });
(void)({ const Value t193690 = c2_87099; ({ const Value t193691[] = {Value(x_87102), Value(y_87103), Value((r_87104 * 1.15)), Value((r_87104 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t193690, NM(187), SITE(127124), t193691, uint32_t(7)); }); });
(void)({ const Value t193692 = (truthy(Jmod(i_87101, 2.0)) ? TX(309) : TX(8968)); set(c2_87099, NM(27), t193692, SITE(127125)); t193692; });
(void)({ const Value t193693 = c2_87099; invoke(t193693, NM(188), SITE(127126), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim10 111024
Value w14422(const Call& c) { (void)c;     Value q2_87265 = c[0]; Value k_87266 = c[1]; 
return listed({Value((num(element(q2_87265, 0.0)) * num(k_87266))), Value((num(element(q2_87265, 1.0)) * num(k_87266))), Value((num(element(q2_87265, 2.0)) * num(k_87266)))});
}
// function 111361
Value w14495(const Call& c) { (void)c;     Value i_87609 = c[0]; 
return Value((equal(get(i_87609, NM(57), SITE(127775)), TX(41)) || (equal(get(i_87609, NM(57), SITE(127776)), TX(42)) && ({ Value t194697 = get(i_87609, NM(144), SITE(127777)); !equal(t194697, ({ 0.0; undefined; })); }))));
}
// ro 111483
Value f14527(Value f3_87793) { 
return add(get(f3_87793, NM(1716), SITE(127848)), Value(1.55));
}
Value w14527(const Call& c) { (void)c;  return Value(f14527(c[0])); }
// function 111664
Value w14566(const Call& c) { (void)c;     Value v_88048 = c[0]; 
return Value((num(v_88048) / 255.0));
}
// function 111781
Value w14624(const Call& c) { (void)c;   const Value h4_88238 = c.fn->held_()[0];  Value s2_88247 = c[0]; 
return Value((less(s2_88247, add(get(h4_88238, NM(134), SITE(128199)), Value(8.0)), 1) && less(s2_88247, Value((num(get(h4_88238, NM(135), SITE(128200))) - 8.0)), 0)));
}
// function 111831
Value w14636(const Call& c) { (void)c;   const Value o_88333 = c.fn->held_()[0]; const Value e_88342 = c.fn->held_()[1];  Value f3_88343 = c[0]; 
return add(({ const Value t195514[] = {f3_88343}; call(o_88333, undefined, t195514, uint32_t(1)); }), e_88342);
}
// look 111954
Value w14654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_88417 = (truthy(get(get(self, NM(730), SITE(128414)), NM(1624), SITE(128415))) ? (less(get(get(self, NM(730), SITE(128404)), NM(123), SITE(128405)), Value(0.0), 1) ? Value((num(get(get(self, NM(730), SITE(128400)), NM(134), SITE(128401))) - 20.0)) : add(get(get(self, NM(730), SITE(128402)), NM(135), SITE(128403)), Value(20.0))) : (({ Value t195631 = get(get(self, NM(730), SITE(128412)), NM(134), SITE(128413)); !equal(t195631, ({ 0.0; undefined; })); }) ? Value((num(({ Value t195630 = get(get(self, NM(730), SITE(128406)), NM(134), SITE(128407)); add(t195630, get(get(self, NM(730), SITE(128408)), NM(135), SITE(128409))); })) / 2.0)) : get(get(self, NM(730), SITE(128410)), NM(617), SITE(128411)))); Value n3_88418 = ({ const Value t195632 = get(self, NM(1341), SITE(128416)); ({ const Value t195633[] = {s2_88417}; invoke(t195632, NM(3226), SITE(128417), t195633, uint32_t(1)); }); });
if ((std::fabs((num(n3_88418) - num(get(self, NM(153), SITE(128418))))) > 0.04)) {
{
(void)({ const Value t195634 = n3_88418; set(self, NM(153), t195634, SITE(128419)); t195634; });
if (truthy(get(self, NM(1960), SITE(128420)))) {
(void)({ const Value t195637 = ({ const Value t195635 = get(self, NM(75), SITE(128421)); ({ const Value t195636[] = {Value(function(w14655, "", 1, {}, 2))}; invoke(t195635, NM(53), SITE(128422), t195636, uint32_t(1)); }); }); set(self, NM(1672), t195637, SITE(128423)); t195637; });
}
}
}
return undefined;
}
// curled 112488
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value r_88716 = c[0]; 
if ((((less(lengthOf(get(r_88716, NM(259), SITE(128835)), SITE(128836)), Value(8.0), 0) || ({ Value t196075 = get(r_88716, NM(209), SITE(128837)); less(t196075, Value((0.95 * num(get(r_88716, NM(4), SITE(128838))))), 1); })) || ({ Value t196076 = get(r_88716, NM(209), SITE(128839)); less(t196076, Value((0.22 * num(get(r_88716, NM(4), SITE(128840))))), 0); })) || ({ Value t196077 = get(r_88716, NM(13), SITE(128841)); less(t196077, Value((0.5 * num(get(r_88716, NM(484), SITE(128842))))), 1); }))) {
return Value(false);
}
Value p_88717 = ({ const Value t196078[] = {get(r_88716, NM(259), SITE(128843))}; call(G.ccw_3822, undefined, t196078, uint32_t(1)); }); Value b_88718 = ({ const Value t196079[] = {p_88717, ({ Value t196080 = get(r_88716, NM(262), SITE(128844)); add(t196080, Value((0.03 * num(get(r_88716, NM(209), SITE(128845)))))); })}; call(G.span5_3808, undefined, t196079, uint32_t(2)); });
if ((!truthy(b_88718) || ({ double t196082 = ({ Value t196081 = element(b_88718, 1.0); (num(t196081) - num(element(b_88718, 0.0))); }); (t196082 < (0.93 * num(get(r_88716, NM(4), SITE(128846))))); }))) {
return Value(false);
}
double n3_88719 = 0.0;
{ double i_88720 = 0.0;
for (; ({ double t196084 = i_88720; less(Value(t196084), lengthOf(p_88717, SITE(128847)), 0); }); (i_88720 = (i_88720 + 1.0))) {
{
Value a2_88721 = element(p_88717, i_88720); Value c2_88722 = element(p_88717, ({ double t196085 = (i_88720 + 1.0); Jmod(t196085, num(lengthOf(p_88717, SITE(128848)))); })); Value e_88723 = element(p_88717, ({ double t196086 = (i_88720 + 2.0); Jmod(t196086, num(lengthOf(p_88717, SITE(128849)))); })); Value u_88724 = listed({Value(({ Value t196087 = element(c2_88722, 0.0); (num(t196087) - num(element(a2_88721, 0.0))); })), Value(({ Value t196088 = element(c2_88722, 1.0); (num(t196088) - num(element(a2_88721, 1.0))); }))}); Value v_88725 = listed({Value(({ Value t196089 = element(e_88723, 0.0); (num(t196089) - num(element(c2_88722, 0.0))); })), Value(({ Value t196090 = element(e_88723, 1.0); (num(t196090) - num(element(c2_88722, 1.0))); }))});
if ((({ double t196100 = ({ double t196093 = ({ Value t196091 = element(u_88724, 0.0); (num(t196091) * num(element(v_88725, 1.0))); }); (t196093 - ({ Value t196092 = element(u_88724, 1.0); (num(t196092) * num(element(v_88725, 0.0))); })); }); (t196100 / ({ const double t196099 = ({ Value t196098 = ({ const Value t196094 = global(NM(14), SITE(128850)); ({ Arr* t196095 = array(1); spread(t196095, u_88724); const Value t196095r = invoke(t196094, NM(1791), SITE(128851), t196095->a, uint32_t(t196095->n)); keep(t196095); t196095r; }); }); (num(t196098) * num(({ const Value t196096 = global(NM(14), SITE(128852)); ({ Arr* t196097 = array(1); spread(t196097, v_88725); const Value t196097r = invoke(t196096, NM(1791), SITE(128853), t196097->a, uint32_t(t196097->n)); keep(t196097); t196097r; }); }))); }); truthy(t196099) ? t196099 : 1.0; })); }) < (-0.08))) {
(n3_88719 = (n3_88719 + 1.0));
}
}
} }
return Value((n3_88719 > 1.0));
}
// dark3 112822
Value w14731(const Call& c) { (void)c;     Value c2_88804 = c[0]; Value k_88805 = c[1]; 
return ({ const Value t196256 = c2_88804; ({ const Value t196257[] = {Value(function(w14732, "", 1, {k_88805}, 2))}; invoke(t196256, NM(16), SITE(128987), t196257, uint32_t(1)); }); });
}
// function 113368
Value w14746(const Call& c) { (void)c;     Value s2_88844 = c[0]; 
return Value((less(get(s2_88844, NM(4), SITE(129053)), Value(1.6), 1) && less(get(s2_88844, NM(209), SITE(129054)), Value(1.4), 1)));
}
// near 113690
Value w14765(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3925;
}
// function 115369
Value w14827(const Call& c) { (void)c;   const Value sc_89098 = c.fn->held_()[0]; const Value out10_89099 = c.fn->held_()[1];  Value X_89104 = c[0]; 
return ({ const Value t196989 = sc_89098; ({ const Value t196990[] = {X_89104, out10_89099}; invoke(t196989, NM(200), SITE(129473), t196990, uint32_t(2)); }); });
}
// woods 116373
Value w14931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89641 = c[0]; Value z_89642 = c[1]; Value h4_89643 = c[2]; Value side7_89644 = c[3]; 
if (truthy(f3822(self, X_89641, z_89642, side7_89644))) {
return Value(0.0);
}
Value w_89645 = get(self, NM(4), SITE(130364)); const Value t198116 = listOf(({ const Value t198114 = w_89645; ({ const Value t198115[] = {X_89641}; invoke(t198114, NM(432), SITE(130365), t198115, uint32_t(1)); }); })); Value a2_89646 = element(t198116, 0.0); Value b_89647 = element(t198116, 1.0); Value t_89648 = element(t198116, 2.0); Value A3_89649 = element(get(get(self, NM(79), SITE(130366)), NM(405), SITE(130367)), a2_89646); Value B13_89650 = element(get(get(self, NM(79), SITE(130368)), NM(405), SITE(130369)), b_89647);
Box* k_89651 = box(Value(0.0));

(void)f14932(A3_89649, Value((1.0 - num(t_89648))), side7_89644, w_89645, X_89641, z_89642, h4_89643, k_89651);
(void)f14932(B13_89650, t_89648, side7_89644, w_89645, X_89641, z_89642, h4_89643, k_89651);
return Value(({ double t198131 = ({ Value t198118 = k_89651->v; (num(t198118) * num(({ const Value t198117[] = {z_89642, Value(78.0), Value(130.0)}; call(G.ease_259, undefined, t198117, uint32_t(3)); }))); }); double t198132 = f3807(self, X_89641, z_89642, h4_89643, side7_89644); Jmax(Jmax(t198131, t198132), num(({ const Value t198119 = self; ({ const Value t198120[] = {X_89641, z_89642, h4_89643, side7_89644, Value(({ double t198130 = ({ Value t198125 = ({ const Value t198124 = ({ Value t198122; t198122 = ({ const Value t198123 = get(A3_89649, NM(815), SITE(130370)); if (t198123.none()) goto L198121; element(t198123, 1.0); }); L198121: t198122; }); !t198124.none() ? t198124 : Value(0.0); }); (num(t198125) * (1.0 - num(t_89648))); }); (t198130 + (num(({ const Value t198129 = ({ Value t198127; t198127 = ({ const Value t198128 = get(B13_89650, NM(815), SITE(130371)); if (t198128.none()) goto L198126; element(t198128, 1.0); }); L198126: t198127; }); !t198129.none() ? t198129 : Value(0.0); })) * num(t_89648))); }))}; invoke(t198119, NM(3274), SITE(130372), t198120, uint32_t(5)); }); }))); }));
}
// P16 117091
Value w15076(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_90324 = c.fn->held_()[0]; const Value X_90322 = c.fn->held_()[1]; const Value out10_90238 = c.fn->held_()[2]; const Value at15_90237 = c.fn->held_()[3]; const Value side7_90257 = c.fn->held_()[4];  Value o_90328 = c[0]; Value d_90329 = c[1]; 
double w_90330 = (num(d_90329) * (1.35 + (1.6 * (1.0 - num(({ const Value t199527[] = {o_90328, e_90324, add(e_90324, Value(5.0))}; call(G.ease_259, undefined, t199527, uint32_t(3)); })))))); Value c2_90331 = ({ const Value t199528 = self; ({ const Value t199529[] = {add(X_90322, Value(w_90330)), out10_90238}; invoke(t199528, NM(200), SITE(131618), t199529, uint32_t(2)); }); });
return ({ const Value t199530[] = {c2_90331, Value((num(side7_90257) * num(o_90328))), add((less(o_90328, add(e_90324, Value(0.7)), 0) ? get(c2_90331, NM(227), SITE(131619)) : ({ const Value t199531 = self; ({ const Value t199532[] = {c2_90331, side7_90257, o_90328, add(X_90322, Value(w_90330))}; invoke(t199531, NM(1206), SITE(131620), t199532, uint32_t(4)); }); })), Value(0.06))}; call(at15_90237, undefined, t199530, uint32_t(3)); });
}
// quad2 117733
Value f15160(Value a2_90943, Value b_90944, Value d_90945, Value e_90946, double k_90947, Value L3_90916, Value pt_90925, Value C6_90922, Value W9_90926) { 
return ({ const Value t200810 = L3_90916; ({ const Value t200811[] = {({ Arr* t200812 = array(1); spread(t200812, a2_90943); const Value t200812r = call(pt_90925, undefined, t200812->a, uint32_t(t200812->n)); keep(t200812); t200812r; }), ({ Arr* t200813 = array(1); spread(t200813, b_90944); const Value t200813r = call(pt_90925, undefined, t200813->a, uint32_t(t200813->n)); keep(t200813); t200813r; }), ({ Arr* t200814 = array(1); spread(t200814, d_90945); const Value t200814r = call(pt_90925, undefined, t200814->a, uint32_t(t200814->n)); keep(t200814); t200814r; }), ({ Arr* t200815 = array(1); spread(t200815, e_90946); const Value t200815r = call(pt_90925, undefined, t200815->a, uint32_t(t200815->n)); keep(t200815); t200815r; }), ({ const Value t200816 = C6_90922; ({ const Value t200817[] = {Value(function(w15161, "", 1, {Value(k_90947)}, 2))}; invoke(t200816, NM(16), SITE(133105), t200817, uint32_t(1)); }); }), Value(0.0), ({ Arr* t200818 = array(1); spread(t200818, a2_90943); const Value t200818r = call(W9_90926, undefined, t200818->a, uint32_t(t200818->n)); keep(t200818); t200818r; }), ({ Arr* t200819 = array(1); spread(t200819, b_90944); const Value t200819r = call(W9_90926, undefined, t200819->a, uint32_t(t200819->n)); keep(t200819); t200819r; }), ({ Arr* t200820 = array(1); spread(t200820, d_90945); const Value t200820r = call(W9_90926, undefined, t200820->a, uint32_t(t200820->n)); keep(t200820); t200820r; }), ({ Arr* t200821 = array(1); spread(t200821, e_90946); const Value t200821r = call(W9_90926, undefined, t200821->a, uint32_t(t200821->n)); keep(t200821); t200821r; })}; invoke(t200810, NM(1665), SITE(133106), t200811, uint32_t(10)); }); });
}
// bolt 118389
Value w15224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91373 = c[0]; Value time_91374 = c[1]; Value dark5_91375 = c[2]; 
double on13_91376 = Jmax(0.0, Jmin(1.0, ((num(dark5_91375) - 0.25) / 0.55)));
if ((on13_91376 < 0.05)) {
return Value(0.0);
}
double P16_91377 = 5.5; double n3_91379 = std::floor(({ double t201895 = (num(time_91374) / P16_91377); (t201895 + f15225(1.0, e_91373)); })); double u_91380 = ({ double t201897 = ((({ double t201896 = (num(time_91374) / P16_91377); (t201896 + f15225(1.0, e_91373)); }) - n3_91379) * P16_91377); (t201897 - (4.0 * f15225((n3_91379 + 2.0), e_91373))); });
if ((((f15225((n3_91379 + 9.0), e_91373) > 0.62) || (u_91380 < 0.0)) || (u_91380 > 0.7))) {
return Value(0.0);
}
return Value((on13_91376 * ((Jmin(1.0, (u_91380 / 0.05)) * std::exp(((-u_91380) * 6.0))) + ((u_91380 > 0.32) ? (0.5 * std::exp(((-(u_91380 - 0.32)) * 9.0))) : 0.0))));
}
// back 120062
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91694 = c[0]; 
(void)({ const Value t202435[] = {P16_91694, TX(9033)}; call(G.line5_4067, undefined, t202435, uint32_t(2)); });
(void)({ const Value t202436 = P16_91694; ({ const Value t202437[] = {({ const Value t202438[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx2_4044, undefined, t202438, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t202436, NM(208), SITE(134487), t202437, uint32_t(3)); }); });
(void)({ const Value t202439[] = {P16_91694, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(9034), Value(true), Value(3.0)}; call(G.lam_7275, undefined, t202439, uint32_t(5)); });
(void)({ const Value t202440 = P16_91694; ({ const Value t202441[] = {TX(379), ({ const Value t202442[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx2_4044, undefined, t202442, uint32_t(5)); })}; invoke(t202440, NM(292), SITE(134488), t202441, uint32_t(2)); }); });
(void)({ const Value t202443 = P16_91694; ({ const Value t202444[] = {({ const Value t202445[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx2_4044, undefined, t202445, uint32_t(5)); }), TX(2598)}; invoke(t202443, NM(208), SITE(134489), t202444, uint32_t(2)); }); });
return undefined;
}
// back 121036
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91874 = c[0]; 
(void)({ const Value t203441 = P16_91874; ({ const Value t203442[] = {TX(9114), Value(0.5), TX(2593), Value(0.6)}; invoke(t203441, NM(574), SITE(134781), t203442, uint32_t(4)); }); });
(void)({ const Value t203443 = P16_91874; ({ const Value t203444[] = {TX(9115), Value(0.9), TX(2593), Value(0.7)}; invoke(t203443, NM(210), SITE(134782), t203444, uint32_t(4)); }); });
(void)({ const Value t203445 = P16_91874; ({ const Value t203446[] = {({ const Value t203447[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx2_4044, undefined, t203447, uint32_t(5)); }), Value(0.8), TX(2593), Value(0.8)}; invoke(t203445, NM(210), SITE(134783), t203446, uint32_t(4)); }); });
for (Walk t203448(listed({Value(80.0), Value(116.0), Value(160.0)})); t203448.next();) { Value y_91875 = t203448.now();
(void)({ const Value t203449 = P16_91874; ({ const Value t203450[] = {({ const Value t203451[] = {Value((-50.0)), y_91875, Value((-40.0)), add(y_91875, Value(5.0)), Value(1.0)}; call(G.bx2_4044, undefined, t203451, uint32_t(5)); }), TX(2598), Value(0.85)}; invoke(t203449, NM(208), SITE(134784), t203450, uint32_t(3)); }); });
}
(void)({ const Value t203452[] = {P16_91874, ({ const Value t203453[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx2_4044, undefined, t203453, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_4087, undefined, t203452, uint32_t(5)); });
(void)({ const Value t203454[] = {P16_91874, ({ const Value t203455[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx2_4044, undefined, t203455, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane5_4086, undefined, t203454, uint32_t(5)); });
(void)({ const Value t203456[] = {P16_91874, Value(0.0), Value(108.0), Value(37.0), TX(2620)}; call(G.spare_4090, undefined, t203456, uint32_t(5)); });
(void)({ const Value t203457 = P16_91874; ({ const Value t203458[] = {({ const Value t203459[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx2_4044, undefined, t203459, uint32_t(5)); }), TX(2598)}; invoke(t203457, NM(208), SITE(134785), t203458, uint32_t(2)); }); });
(void)({ const Value t203460[] = {P16_91874, Value(77.0), Value(4.8), listed({listed({TX(1954), Value(108.0)}), listed({TX(47), Value(94.0)})})}; call(G.discs_4106, undefined, t203460, uint32_t(4)); });
(void)({ const Value t203461 = P16_91874; ({ const Value t203462[] = {TX(2612), ({ const Value t203463[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov2_4045, undefined, t203463, uint32_t(3)); })}; invoke(t203461, NM(292), SITE(134786), t203462, uint32_t(2)); }); });
(void)({ const Value t203464 = P16_91874; ({ const Value t203465[] = {({ const Value t203466[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4044, undefined, t203466, uint32_t(5)); }), TX(2598)}; invoke(t203464, NM(208), SITE(134787), t203465, uint32_t(2)); }); });
(void)({ const Value t203467 = P16_91874; ({ const Value t203468[] = {({ const Value t203469[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx2_4044, undefined, t203469, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t203467, NM(271), SITE(134788), t203468, uint32_t(4)); }); });
(void)({ const Value t203470 = P16_91874; ({ const Value t203471[] = {({ const Value t203472[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx2_4044, undefined, t203472, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203470, NM(135), SITE(134789), t203471, uint32_t(2)); }); });
(void)({ const Value t203473 = P16_91874; ({ const Value t203474[] = {({ const Value t203475[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx2_4044, undefined, t203475, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t203473, NM(208), SITE(134790), t203474, uint32_t(3)); }); });
(void)({ const Value t203476[] = {P16_91874, Value(70.0), TX(2614), Value((-56.0))}; call(G.plate5_7279, undefined, t203476, uint32_t(4)); });
(void)({ const Value t203477[] = {P16_91874, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203477, uint32_t(4)); });
return undefined;
}
// face 121566
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91954 = c[0]; 
(void)({ const Value t204090 = P16_91954; ({ const Value t204091[] = {({ const Value t204092[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4044, undefined, t204092, uint32_t(4)); }), TX(2649)}; invoke(t204090, NM(208), SITE(134966), t204091, uint32_t(2)); }); });
(void)({ const Value t204093 = P16_91954; ({ const Value t204094[] = {({ const Value t204095[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4044, undefined, t204095, uint32_t(4)); }), TX(2649), Value(0.8)}; invoke(t204093, NM(208), SITE(134967), t204094, uint32_t(3)); }); });
return undefined;
}
// front 123633
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92349 = c[0]; 
Value sk_92350 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P16_92349, NM(150), SITE(135689)), NM(724), SITE(135690)))) {
{
(void)({ const Value t206312 = P16_92349; ({ const Value t206313[] = {TX(9285), Value(10.4), sk_92350, Value(1.0)}; invoke(t206312, NM(210), SITE(135691), t206313, uint32_t(4)); }); });
(void)({ const Value t206314 = P16_92349; ({ const Value t206315[] = {TX(9286), Value(10.4), sk_92350, Value(1.0)}; invoke(t206314, NM(210), SITE(135692), t206315, uint32_t(4)); }); });
(void)({ const Value t206316 = P16_92349; ({ const Value t206317[] = {({ const Value t206318[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx2_4044, undefined, t206318, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206316, NM(208), SITE(135693), t206317, uint32_t(2)); }); });
(void)({ const Value t206319 = P16_92349; ({ const Value t206320[] = {({ const Value t206321[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4044, undefined, t206321, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206319, NM(208), SITE(135694), t206320, uint32_t(2)); }); });
(void)({ const Value t206322 = P16_92349; ({ const Value t206323[] = {TX(9287), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206322, NM(210), SITE(135695), t206323, uint32_t(4)); }); });
(void)({ const Value t206324 = P16_92349; ({ const Value t206325[] = {TX(9288), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206324, NM(210), SITE(135696), t206325, uint32_t(4)); }); });
(void)({ const Value t206326[] = {P16_92349, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(404)}; call(G.trunk2_4150, undefined, t206326, uint32_t(6)); });
(void)({ const Value t206327 = P16_92349; ({ const Value t206328[] = {TX(9289), Value(0.6), TX(260), Value(0.6)}; invoke(t206327, NM(210), SITE(135697), t206328, uint32_t(4)); }); });
}
}
(void)({ const Value t206329[] = {P16_92349, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4144, undefined, t206329, uint32_t(4)); });
(void)({ const Value t206330 = P16_92349; ({ const Value t206331[] = {TX(9290), Value(2.2), TX(2649), Value(1.0)}; invoke(t206330, NM(574), SITE(135698), t206331, uint32_t(4)); }); });
(void)({ const Value t206332 = P16_92349; ({ const Value t206333[] = {TX(9291), Value(3.6), TX(2649), Value(1.0)}; invoke(t206332, NM(210), SITE(135699), t206333, uint32_t(4)); }); });
(void)({ const Value t206334 = P16_92349; ({ const Value t206335[] = {TX(9276), Value(2.8), TX(2598), Value(1.0)}; invoke(t206334, NM(210), SITE(135700), t206335, uint32_t(4)); }); });
(void)({ const Value t206336[] = {P16_92349, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(404), Value(7.6), sk_92350}; call(G.arm_4149, undefined, t206336, uint32_t(7)); });
(void)({ const Value t206337 = P16_92349; ({ const Value t206338[] = {TX(9292), Value(2.4), TX(2598), Value(1.0)}; invoke(t206337, NM(574), SITE(135701), t206338, uint32_t(4)); }); });
(void)({ const Value t206339 = P16_92349; ({ const Value t206340[] = {({ const Value t206341[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov2_4045, undefined, t206341, uint32_t(3)); }), TX(260)}; invoke(t206339, NM(208), SITE(135702), t206340, uint32_t(2)); }); });
(void)({ const Value t206342 = P16_92349; ({ const Value t206343[] = {({ const Value t206344[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov2_4045, undefined, t206344, uint32_t(3)); }), TX(1698)}; invoke(t206342, NM(208), SITE(135703), t206343, uint32_t(2)); }); });
if (truthy(get(get(P16_92349, NM(150), SITE(135704)), NM(231), SITE(135705)))) {
(void)({ const Value t206345 = P16_92349; ({ const Value t206346[] = {({ const Value t206347[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov2_4045, undefined, t206347, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t206345, NM(208), SITE(135706), t206346, uint32_t(2)); }); });
}
if (!truthy(get(get(P16_92349, NM(150), SITE(135707)), NM(724), SITE(135708)))) {
{
(void)({ const Value t206348 = P16_92349; ({ const Value t206349[] = {({ const Value t206350[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx2_4044, undefined, t206350, uint32_t(5)); }), sk_92350}; invoke(t206348, NM(208), SITE(135709), t206349, uint32_t(2)); }); });
(void)({ const Value t206351 = P16_92349; ({ const Value t206352[] = {({ const Value t206353[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov2_4045, undefined, t206353, uint32_t(4)); }), sk_92350}; invoke(t206351, NM(208), SITE(135710), t206352, uint32_t(2)); }); });
(void)({ const Value t206354 = P16_92349; ({ const Value t206355[] = {({ const Value t206356[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx2_4044, undefined, t206356, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t206354, NM(208), SITE(135711), t206355, uint32_t(2)); }); });
}
}
(void)f4957(P16_92349, 157.0, 1.0);
return undefined;
}
// lid 124278
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92474 = c[0]; 
(void)({ const Value t207048 = P16_92474; ({ const Value t207049[] = {({ const Value t207050[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4044, undefined, t207050, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207048, NM(208), SITE(135955), t207049, uint32_t(3)); }); });
return undefined;
}
// D10 126942
double f15743(Value p_93127, Value q2_93128) { 
return ({ const double t212033 = ({ double t212032 = ({ Value t212030 = element(p_93127, 0.0); (num(t212030) - num(element(q2_93128, 0.0))); }); Jhypot(t212032, ({ Value t212031 = element(p_93127, 1.0); (num(t212031) - num(element(q2_93128, 1.0))); })); }); truthy(t212033) ? t212033 : 0.000001; });
}
// redTurn 127080
Value w15773(const Call& c) { (void)c;     Value P16_93276 = c[0]; Value d_93277 = c[1]; 
Value t_93278 = (equal(get(get(P16_93276, NM(150), SITE(137729)), NM(231), SITE(137730)), TX(9025)) ? Value(1.0) : ({ const Value t212253 = ({ Value t212251; t212251 = ({ const Value t212252 = get(get(P16_93276, NM(150), SITE(137726)), NM(231), SITE(137727)); if (t212252.none()) goto L212250; get(t212252, NM(396), SITE(137728)); }); L212250: t212251; }); truthy(t212253) ? t212253 : Value(0.0); }));
if (less(t_93278, Value(0.01), 1)) {
(void)({ const Value t212254 = P16_93276; ({ const Value t212255[] = {d_93277, listed({Value(255.0), Value(72.0), Value(56.0)}), t_93278}; invoke(t212254, NM(135), SITE(137731), t212255, uint32_t(3)); }); });
}
return undefined;
}
// front 127644
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93401 = c[0]; 
(void)({ const Value t213435 = P16_93401; ({ const Value t213436[] = {({ const Value t213437[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_4205, undefined, t213437, uint32_t(4)); }), TX(260)}; invoke(t213435, NM(208), SITE(138124), t213436, uint32_t(2)); }); });
(void)({ const Value t213438 = P16_93401; ({ const Value t213439[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t213438, NM(723), SITE(138125), t213439, uint32_t(3)); }); });
(void)({ const Value t213440 = P16_93401; ({ const Value t213441[] = {({ const Value t213442[] = {G.E56f_4234}; call(G.half2_4200, undefined, t213442, uint32_t(1)); }), TX(404)}; invoke(t213440, NM(208), SITE(138126), t213441, uint32_t(2)); }); });
(void)({ const Value t213443[] = {P16_93401, ({ const Value t213444[] = {TX(10486)}; call(G.half2_4200, undefined, t213444, uint32_t(1)); }), ({ const Value t213445[] = {TX(10487)}; call(G.half2_4200, undefined, t213445, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane6_4209, undefined, t213443, uint32_t(5)); });
(void)({ const Value t213446 = P16_93401; ({ const Value t213447[] = {({ const Value t213448[] = {TX(10488)}; call(G.shut_4202, undefined, t213448, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t213446, NM(135), SITE(138127), t213447, uint32_t(3)); }); });
(void)({ const Value t213449 = P16_93401; ({ const Value t213450[] = {({ const Value t213451[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_4205, undefined, t213451, uint32_t(5)); }), TX(260), Value(0.85)}; invoke(t213449, NM(208), SITE(138128), t213450, uint32_t(3)); }); });
Value b_93402 = ({ const Value t213452[] = {TX(10489)}; call(G.half2_4200, undefined, t213452, uint32_t(1)); });
(void)({ const Value t213453 = P16_93401; ({ const Value t213454[] = {b_93402}; invoke(t213453, NM(208), SITE(138129), t213454, uint32_t(1)); }); });
(void)({ const Value t213455 = P16_93401; ({ const Value t213456[] = {b_93402, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(0.18), TX(1867), Value(0.42)}), listed({Value(0.4), TX(1867), Value(0.04)}), listed({Value(0.62), TX(307), Value(0.05)}), listed({Value(0.66), TX(307), Value(0.4)}), listed({Value(0.86), TX(307), Value(0.22)}), listed({Value(1.0), TX(307), Value(0.02)})})}; invoke(t213455, NM(271), SITE(138130), t213456, uint32_t(4)); }); });
(void)({ const Value t213457 = P16_93401; ({ const Value t213458[] = {b_93402, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.09), TX(1867), Value(0.2)}), listed({Value(0.2), TX(1867), Value(0.0)}), listed({Value(0.8), TX(1867), Value(0.0)}), listed({Value(0.91), TX(1867), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t213457, NM(1870), SITE(138131), t213458, uint32_t(4)); }); });
(void)({ const Value t213459 = P16_93401; ({ const Value t213460[] = {({ const Value t213461[] = {TX(10490)}; call(G.half2_4200, undefined, t213461, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t213459, NM(208), SITE(138132), t213460, uint32_t(3)); }); });
(void)({ const Value t213462 = P16_93401; ({ const Value t213463[] = {({ const Value t213464[] = {TX(10491)}; call(G.run4_4203, undefined, t213464, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t213462, NM(574), SITE(138133), t213463, uint32_t(4)); }); });
(void)({ const Value t213465 = P16_93401; ({ const Value t213466[] = {({ const Value t213467[] = {TX(10492)}; call(G.arch2_4201, undefined, t213467, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t213465, NM(210), SITE(138134), t213466, uint32_t(4)); }); });
(void)({ const Value t213468 = P16_93401; ({ const Value t213469[] = {({ const Value t213470[] = {TX(10493)}; call(G.run4_4203, undefined, t213470, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.75)}; invoke(t213468, NM(574), SITE(138135), t213469, uint32_t(4)); }); });
(void)({ const Value t213471 = P16_93401; ({ const Value t213472[] = {({ const Value t213473[] = {TX(10494)}; call(G.run4_4203, undefined, t213473, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.28)}; invoke(t213471, NM(574), SITE(138136), t213472, uint32_t(4)); }); });
(void)({ const Value t213474 = P16_93401; ({ const Value t213475[] = {({ const Value t213476[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov3_4204, undefined, t213476, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t213474, NM(271), SITE(138137), t213475, uint32_t(4)); }); });
Value lid6_93403 = ({ const Value t213477[] = {TX(10495)}; call(G.shut_4202, undefined, t213477, uint32_t(1)); });
(void)({ const Value t213478 = P16_93401; ({ const Value t213479[] = {lid6_93403, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.02)})})}; invoke(t213478, NM(1871), SITE(138138), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P16_93401; ({ const Value t213481[] = {lid6_93403, Value(0.5), TX(2593), Value(0.75)}; invoke(t213480, NM(574), SITE(138139), t213481, uint32_t(4)); }); });
if (truthy(({ const Value t213482[] = {P16_93401}; call(G.LIT4_4215, undefined, t213482, uint32_t(1)); }))) {
{
(void)({ const Value t213483 = P16_93401; ({ const Value t213484[] = {({ const Value t213485[] = {TX(10496)}; call(G.shut_4202, undefined, t213485, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t213483, NM(1871), SITE(138140), t213484, uint32_t(4)); }); });
(void)({ const Value t213486 = P16_93401; ({ const Value t213487[] = {({ const Value t213488[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov3_4204, undefined, t213488, uint32_t(3)); }), TX(260)}; invoke(t213486, NM(135), SITE(138141), t213487, uint32_t(2)); }); });
(void)({ const Value t213489 = P16_93401; ({ const Value t213490[] = {TX(230), ({ const Value t213491[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov3_4204, undefined, t213491, uint32_t(3)); })}; invoke(t213489, NM(292), SITE(138142), t213490, uint32_t(2)); }); });
}
} else {
(void)({ Value t213493; t213493 = ({ const Value t213494 = get(get(P16_93401, NM(150), SITE(138143)), NM(512), SITE(138144)); if (t213494.none()) goto L213492; ({ const Value t213495[] = {made(SHAPE(2122), {TX(230), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t213494, NM(2), SITE(138145), t213495, uint32_t(1)); }); }); L213492: t213493; });
}
(void)({ const Value t213496 = P16_93401; ({ const Value t213497[] = {({ const Value t213498[] = {TX(10497)}; call(G.arch2_4201, undefined, t213498, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.8)}; invoke(t213496, NM(210), SITE(138146), t213497, uint32_t(4)); }); });
(void)({ const Value t213499 = P16_93401; ({ const Value t213500[] = {({ const Value t213501[] = {TX(10498)}; call(G.half2_4200, undefined, t213501, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t213499, NM(271), SITE(138147), t213500, uint32_t(4)); }); });
Value lamp8_93404 = TX(10499);
(void)({ const Value t213502 = P16_93401; ({ const Value t213503[] = {({ const Value t213504[] = {TX(10500)}; call(G.shut_4202, undefined, t213504, uint32_t(1)); }), TX(260), Value(0.8)}; invoke(t213502, NM(135), SITE(138148), t213503, uint32_t(3)); }); });
(void)({ const Value t213505 = P16_93401; ({ const Value t213506[] = {TX(1954), ({ const Value t213507[] = {lamp8_93404}; call(G.shut_4202, undefined, t213507, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t213505, NM(292), SITE(138149), t213506, uint32_t(3)); }); });
(void)({ const Value t213508 = P16_93401; ({ const Value t213509[] = {TX(9024), ({ const Value t213510[] = {TX(10501)}; call(G.shut_4202, undefined, t213510, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t213508, NM(292), SITE(138150), t213509, uint32_t(3)); }); });
for (Walk t213511(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t213511.next();) { Value x_93405 = t213511.now();
(void)({ const Value t213512 = P16_93401; ({ const Value t213513[] = {glue({TX(278), x_93405, TX(10502)}), Value(0.3), TX(2620), Value(0.5)}; invoke(t213512, NM(574), SITE(138151), t213513, uint32_t(4)); }); });
}
(void)({ const Value t213514 = P16_93401; ({ const Value t213515[] = {({ const Value t213516[] = {TX(10503)}; call(G.half2_4200, undefined, t213516, uint32_t(1)); }), TX(260)}; invoke(t213514, NM(208), SITE(138152), t213515, uint32_t(2)); }); });
(void)({ const Value t213517 = P16_93401; ({ const Value t213518[] = {({ const Value t213519[] = {TX(10504)}; call(G.half2_4200, undefined, t213519, uint32_t(1)); }), TX(2598)}; invoke(t213517, NM(208), SITE(138153), t213518, uint32_t(2)); }); });
(void)({ const Value t213520 = P16_93401; ({ const Value t213521[] = {({ const Value t213522[] = {TX(10505)}; call(G.arch2_4201, undefined, t213522, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t213520, NM(210), SITE(138154), t213521, uint32_t(4)); }); });
(void)({ const Value t213523 = P16_93401; ({ const Value t213524[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t213523, NM(635), SITE(138155), t213524, uint32_t(4)); }); });
(void)({ const Value t213525 = P16_93401; ({ const Value t213526[] = {({ const Value t213527[] = {TX(10506)}; call(G.shut_4202, undefined, t213527, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t213525, NM(135), SITE(138156), t213526, uint32_t(2)); }); });
(void)({ const Value t213528 = P16_93401; ({ const Value t213529[] = {({ const Value t213530[] = {TX(10507)}; call(G.run4_4203, undefined, t213530, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.75)}; invoke(t213528, NM(574), SITE(138157), t213529, uint32_t(4)); }); });
return undefined;
}
// p 134042
Value f16055(double r_94957, double t_94958, double c2_94953, double s2_94954) { 
return glue({({ const Value t224853 = Value(((r_94957 * c2_94953) - (t_94958 * s2_94954))); ({ const Value t224854[] = {Value(2.0)}; invoke(t224853, NM(201), SITE(142414), t224854, uint32_t(1)); }); }), TX(1), ({ const Value t224855 = Value(((r_94957 * s2_94954) + (t_94958 * c2_94953))); ({ const Value t224856[] = {Value(2.0)}; invoke(t224855, NM(201), SITE(142415), t224856, uint32_t(1)); }); })});
}
// draw 136489
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95713 = c[0]; Value L3_95714 = c[1]; Value X_95715 = c[2]; 
(void)({ const Value t229429[] = {P16_95713, L3_95714, X_95715, made(SHAPE(2169), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4386, undefined, t229429, uint32_t(4)); });
return undefined;
}
// draw 136643
Value w16202(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95823 = c[0]; Value L3_95824 = c[1]; Value X_95825 = c[2]; 
Value q2_95826 = ({ const Value t229703[] = {Value((num(L3_95824) * 0.5))}; call(X_95825, undefined, t229703, uint32_t(1)); });
(void)({ const Value t229704 = P16_95823; ({ const Value t229705[] = {({ const Value t229706[] = {Value(((-num(q2_95826)) * 0.05)), Value((num(L3_95824) * 0.36)), Value((num(q2_95826) * 0.05)), Value((num(L3_95824) * 0.56)), Value(3.0)}; call(G.box8_4380, undefined, t229706, uint32_t(5)); }), Value((num(L3_95824) * 0.34)), Value((num(L3_95824) * 0.56)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.8)})})}; invoke(t229704, NM(271), SITE(143982), t229705, uint32_t(4)); }); });
(void)({ const Value t229707 = P16_95823; ({ const Value t229708[] = {glue({TX(278), ({ const Value t229709[] = {Value(((-num(q2_95826)) * 0.5))}; call(G.N5_4370, undefined, t229709, uint32_t(1)); }), TX(1), ({ const Value t229710[] = {Value((num(L3_95824) * 0.3))}; call(G.N5_4370, undefined, t229710, uint32_t(1)); }), TX(259), ({ const Value t229711[] = {Value((num(q2_95826) * 0.5))}; call(G.N5_4370, undefined, t229711, uint32_t(1)); }), TX(1), ({ const Value t229712[] = {Value((num(L3_95824) * 0.3))}; call(G.N5_4370, undefined, t229712, uint32_t(1)); })}), Value(0.5), TX(260), Value(0.5)}; invoke(t229707, NM(210), SITE(143983), t229708, uint32_t(4)); }); });
for (Walk t229713(listed({Value((-1.0)), Value(1.0)})); t229713.next();) { Value s2_95827 = t229713.now();
{
(void)({ const Value t229714 = P16_95823; ({ const Value t229715[] = {({ const Value t229716[] = {Value((less(s2_95827, Value(0.0), 1) ? (num(q2_95826) * 0.6) : ((-num(q2_95826)) * 0.98))), Value(0.0), Value((less(s2_95827, Value(0.0), 1) ? (num(q2_95826) * 0.98) : ((-num(q2_95826)) * 0.6))), Value((num(L3_95824) * 0.84)), Value(9.0)}; call(G.box8_4380, undefined, t229716, uint32_t(5)); }), Value(0.0), Value((num(L3_95824) * 0.84)), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.5), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t229714, NM(271), SITE(143984), t229715, uint32_t(4)); }); });
(void)({ const Value t229717 = P16_95823; ({ const Value t229718[] = {glue({TX(278), ({ const Value t229719[] = {Value(((num(s2_95827) * num(q2_95826)) * 0.56))}; call(G.N5_4370, undefined, t229719, uint32_t(1)); }), TX(1), ({ const Value t229720[] = {Value((num(L3_95824) * 0.06))}; call(G.N5_4370, undefined, t229720, uint32_t(1)); }), TX(279), ({ const Value t229721[] = {Value(((num(s2_95827) * num(q2_95826)) * 0.52))}; call(G.N5_4370, undefined, t229721, uint32_t(1)); }), TX(1), ({ const Value t229722[] = {Value((num(L3_95824) * 0.5))}; call(G.N5_4370, undefined, t229722, uint32_t(1)); }), TX(249), ({ const Value t229723[] = {Value(((num(s2_95827) * num(q2_95826)) * 0.44))}; call(G.N5_4370, undefined, t229723, uint32_t(1)); }), TX(1), ({ const Value t229724[] = {Value((num(L3_95824) * 0.86))}; call(G.N5_4370, undefined, t229724, uint32_t(1)); })}), Value(3.4), TX(260), Value(0.12)}; invoke(t229717, NM(210), SITE(143985), t229718, uint32_t(4)); }); });
}
}
return undefined;
}
// cross4 136790
Value w16221(const Call& c) { (void)c;     Value a2_95900 = c[0]; Value b_95901 = c[1]; 
return listed({Value(({ double t229835 = ({ Value t229833 = element(a2_95900, 1.0); (num(t229833) * num(element(b_95901, 2.0))); }); (t229835 - ({ Value t229834 = element(a2_95900, 2.0); (num(t229834) * num(element(b_95901, 1.0))); })); })), Value(({ double t229838 = ({ Value t229836 = element(a2_95900, 2.0); (num(t229836) * num(element(b_95901, 0.0))); }); (t229838 - ({ Value t229837 = element(a2_95900, 0.0); (num(t229837) * num(element(b_95901, 2.0))); })); })), Value(({ double t229841 = ({ Value t229839 = element(a2_95900, 0.0); (num(t229839) * num(element(b_95901, 1.0))); }); (t229841 - ({ Value t229840 = element(a2_95900, 1.0); (num(t229840) * num(element(b_95901, 0.0))); })); }))});
}
// back5 137417
Value f16324(Value k_96253, Value s2_96254) { 
if (!truthy(k_96253)) {
return s2_96254;
}
if (truthy(s2_96254)) {
{
(void)({ const Value t230598 = k_96253; invoke(t230598, NM(3358), SITE(144698), nullptr, uint32_t(0)); });
return s2_96254;
}
}
(void)({ const Value t230600 = ({ const Value t230599 = null; set(k_96253, NM(3361), t230599, SITE(144699)); t230599; }); set(k_96253, NM(3357), t230600, SITE(144700)); t230600; });
(void)({ const Value t230601 = k_96253; ({ const Value t230602[] = {made(SHAPE(2198), {Value(1.0)})}; invoke(t230601, NM(2657), SITE(144701), t230602, uint32_t(1)); }); });
return k_96253;
}
// pools 138285
Value w16418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96787 = c[0]; Value K_96788 = c[1]; Value s2_96789 = c[2]; 
Value dark5_96790 = ({ const Value t231821 = get(get(K_96788, NM(198), SITE(145654)), NM(230), SITE(145655)); truthy(t231821) ? t231821 : Value(0.0); });
if (truthy(({ const bool t231826 = less(dark5_96790, Value(0.06), 0); t231826 ? Value(t231826) : ({ const bool t231825 = !truthy(get(A3_96787, NM(356), SITE(145656))); !t231825 ? Value(t231825) : ({ const Value t231824 = get(K_96788, NM(162), SITE(145657)); truthy(t231824) ? t231824 : Value((!truthy(({ const Value t231822[] = {get(A3_96787, NM(4), SITE(145658)), add(s2_96789, Value(60.0))}; call(G.glowOf2_403, undefined, t231822, uint32_t(2)); })) && !truthy(({ const Value t231823[] = {get(A3_96787, NM(4), SITE(145659)), s2_96789}; call(G.glowOf2_403, undefined, t231823, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_96791 = (truthy(get(A3_96787, NM(356), SITE(145662))) ? ({ Value t231827 = get(A3_96787, NM(4), SITE(145660)); double t231828 = (num(s2_96789) - 4.0); f4998(t231827, t231828, add(s2_96789, Value(260.0))); }) : ({ Value t231829 = get(A3_96787, NM(4), SITE(145661)); double t231830 = (num(s2_96789) - 4.0); f46(t231829, t231830, add(s2_96789, Value(260.0))); }));
if (!truthy(lengthOf(l_96791, SITE(145663)))) {
return undefined;
}
const Value t231831 = self; needObject(t231831); Value gl_96792 = get(t231831, NM(344), SITE(145664)); Value g_96793 = get(gl_96792, NM(271), SITE(145665)); Value w_96794 = get(A3_96787, NM(4), SITE(145666)); const Value t231832 = A3_96787; needObject(t231832); Value T5_96795 = get(t231832, NM(1474), SITE(145667)); Value eye4_96796 = get(t231832, NM(957), SITE(145668)); Value F7_96797 = ({ const Value t231834 = self; Value t231833 = get(t231834, NM(252), SITE(145669)); if (!truthy(t231833)) { t231833 = ({ const Value t231835[] = {Value((54.0 * 96.0))}; construct(global(NM(544), SITE(145671)), t231835, uint32_t(1)); }); set(t231834, NM(252), t231833, SITE(145670)); } t231833; });
Box* n3_96798 = box(Value(0.0));

for (Walk t231836(l_96791); t231836.next();) { Value q2_96810 = t231836.now();
{
if (less(n3_96798->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t231837(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t231837.next();) { const Value t231838 = listOf(t231837.now()); Value u_96811 = element(t231838, 0.0); Value v_96812 = element(t231838, 1.0);
(void)({ Value t231841 = ({ Value t231839 = get(q2_96810, NM(122), SITE(145672)); add(t231839, Value((num(u_96811) * num(get(q2_96810, NM(165), SITE(145673)))))); }); Value t231842 = ({ Value t231840 = get(q2_96810, NM(150), SITE(145674)); add(t231840, Value((num(v_96812) * num(get(q2_96810, NM(166), SITE(145675)))))); }); Value t231843 = get(q2_96810, NM(167), SITE(145676)); f16419(t231841, t231842, u_96811, v_96812, t231843, get(q2_96810, NM(134), SITE(145677)), T5_96795, n3_96798, eye4_96796, F7_96797, w_96794, dark5_96790); });
}
}
}
Value cull_96800 = ({ const Value t231844 = g_96793; ({ const Value t231845[] = {get(g_96793, NM(3374), SITE(145678))}; invoke(t231844, NM(3375), SITE(145679), t231845, uint32_t(1)); }); });
(void)({ const Value t231846 = g_96793; ({ const Value t231847[] = {get(g_96793, NM(3374), SITE(145680))}; invoke(t231846, NM(1901), SITE(145681), t231847, uint32_t(1)); }); });
(void)({ const Value t231848 = g_96793; ({ const Value t231849[] = {Value(false)}; invoke(t231848, NM(1740), SITE(145682), t231849, uint32_t(1)); }); });
(void)({ const Value t231850 = g_96793; ({ const Value t231851[] = {get(g_96793, NM(3331), SITE(145683)), get(g_96793, NM(3376), SITE(145684))}; invoke(t231850, NM(3377), SITE(145685), t231851, uint32_t(2)); }); });
(void)({ const Value t231852 = gl_96792; ({ const Value t231853[] = {TX(13552)}; invoke(t231852, NM(763), SITE(145686), t231853, uint32_t(1)); }); });
(void)({ const Value t231854 = g_96793; ({ const Value t231855[] = {element(get(get(get(get(gl_96792, NM(259), SITE(145687)), NM(245), SITE(145688)), NM(573), SITE(145689)), NM(54), SITE(145690)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t231854, NM(1741), SITE(145691), t231855, uint32_t(4)); }); });
(void)({ const Value t231856 = gl_96792; ({ const Value t231857[] = {TX(13552), F7_96797, Value((num(n3_96798->v) * 9.0))}; invoke(t231856, NM(945), SITE(145692), t231857, uint32_t(3)); }); });
(void)({ const Value t231858 = g_96793; ({ const Value t231859[] = {Value(true)}; invoke(t231858, NM(1740), SITE(145693), t231859, uint32_t(1)); }); });
(void)({ const Value t231860 = g_96793; ({ const Value t231861[] = {get(g_96793, NM(3331), SITE(145694)), get(g_96793, NM(3332), SITE(145695))}; invoke(t231860, NM(3377), SITE(145696), t231861, uint32_t(2)); }); });
if (truthy(cull_96800)) {
(void)({ const Value t231862 = g_96793; ({ const Value t231863[] = {get(g_96793, NM(3374), SITE(145697))}; invoke(t231862, NM(1739), SITE(145698), t231863, uint32_t(1)); }); });
}
(void)({ const Value t231864 = gl_96792; ({ const Value t231865[] = {TX(2512)}; invoke(t231864, NM(763), SITE(145699), t231865, uint32_t(1)); }); });
return undefined;
}
// throws 138341
Value w16421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96822 = c[0]; 
if ((!truthy(get(self, NM(3378), SITE(145722))) || !truthy(get(self, NM(160), SITE(145723))))) {
return undefined;
}
const Value t231926 = self; needObject(t231926); Value gl_96823 = get(t231926, NM(344), SITE(145724));
(void)({ const Value t231927 = gl_96823; ({ const Value t231928[] = {TX(659), ({ const Value t231929 = get(self, NM(3379), SITE(145725)); ({ const Value t231930[] = {Value(function(w16422, "", 2, {eye4_96822}, 2))}; invoke(t231929, NM(16), SITE(145726), t231930, uint32_t(1)); }); })}; invoke(t231927, NM(206), SITE(145727), t231928, uint32_t(2)); }); });
(void)({ const Value t231931 = gl_96823; ({ const Value t231932[] = {get(self, NM(160), SITE(145728))}; invoke(t231931, NM(1066), SITE(145729), t231932, uint32_t(1)); }); });
(void)({ const Value t231933 = gl_96823; ({ const Value t231934[] = {TX(306), get(self, NM(78), SITE(145730)), get(self, NM(3378), SITE(145731))}; invoke(t231933, NM(945), SITE(145732), t231934, uint32_t(3)); }); });
return undefined;
}
// ours 138483
Value w16432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96910 = c[0]; Value st4_96911 = c[1]; Value s2_96912 = c[2]; Value ux_96913 = c[3]; Value uz_96914 = c[4]; 
Value v_96915 = ({ const Value t232157[] = {({ const Value t232158 = get(st4_96911, NM(194), SITE(145965)); truthy(t232158) ? t232158 : Value(0.0); })}; call(G.abs11_4459, undefined, t232157, uint32_t(1)); });
if ((less(v_96915, Value(0.3), 0) || !truthy(get(self, NM(54), SITE(145966))))) {
return Value(0.0);
}
Value X_96916 = ({ Value t232159 = get(get(self, NM(54), SITE(145967)), NM(78), SITE(145968)); add(t232159, get(q2_96910, NM(7), SITE(145969))); }); Value len2_96917 = ({ const Value t232160 = get(st4_96911, NM(59), SITE(145970)); truthy(t232160) ? t232160 : Value(4.5); }); Value on13_96918 = Value(function(w16433, "on13", 2, {s2_96912, st4_96911, len2_96917, v_96915, self}, 2));
return Value((truthy(({ const Value t232164[] = {X_96916, get(q2_96910, NM(150), SITE(145972))}; call(on13_96918, undefined, t232164, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t232163 = ux_96913; truthy(t232163) ? t232163 : uz_96914; })) ? (truthy(({ const Value t232161[] = {add(X_96916, Value((num(ux_96913) * 0.5))), ({ Value t232162 = get(q2_96910, NM(150), SITE(145971)); add(t232162, Value((num(uz_96914) * 0.5))); })}; call(on13_96918, undefined, t232161, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// constructor 139359
Value w16467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232752 = Value(array()); set(self, NM(210), t232752, SITE(146472)); t232752; });
(void)({ const Value t232753 = null; set(self, NM(997), t232753, SITE(146473)); t232753; });
(void)({ const double t232754 = 0.0; set(self, NM(569), Value(t232754), SITE(146474)); t232754; });
(void)({ const double t232755 = 0.0; set(self, NM(772), Value(t232755), SITE(146475)); t232755; });
(void)({ const Value t232756 = null; set(self, NM(194), t232756, SITE(146476)); t232756; });
(void)({ const double t232757 = 0.0; set(self, NM(150), Value(t232757), SITE(146477)); t232757; });
(void)({ const double t232758 = 0.0; set(self, NM(567), Value(t232758), SITE(146478)); t232758; });
(void)({ const double t232759 = 0.0; set(self, NM(123), Value(t232759), SITE(146479)); t232759; });
(void)({ const double t232760 = 0.0; set(self, NM(2830), Value(t232760), SITE(146480)); t232760; });
(void)({ const double t232762 = ({ const double t232761 = 0.0; set(self, NM(3403), Value(t232761), SITE(146481)); t232761; }); set(self, NM(3404), Value(t232762), SITE(146482)); t232762; });
return self;
}
// function 139652
Value w16501(const Call& c) { Globals& G = *now_; (void)c;   const Value l_97344 = c.fn->held_()[0]; const Value q3_97361 = c.fn->held_()[1]; const Value L3_97332 = c.fn->held_()[2];  Value c2_97362 = c[0]; Value i_97363 = c[1]; 
return ({ const Value t233483 = l_97344; ({ const Value t233484[] = {listed({add(({ Value t233485 = element(get(q3_97361, NM(57), SITE(147198)), 0.0); add(t233485, (truthy(get(q3_97361, NM(557), SITE(147199))) ? TX(5874) : TX(308))); }), i_97363), Value(({ double t233487 = ({ Value t233486 = get(q3_97361, NM(153), SITE(147200)); (num(t233486) / num(lengthOf(get(q3_97361, NM(1313), SITE(147201)), SITE(147202)))); }); (t233487 / G.MOST17_4537); })), (truthy(get(q3_97361, NM(557), SITE(147205))) ? listed({Value(56.0), get(q3_97361, NM(460), SITE(147203)), Value(56.0)}) : listed({Value(56.0), get(q3_97361, NM(460), SITE(147204)), Value(56.0)})), Value((truthy(get(q3_97361, NM(557), SITE(147207))) ? (equal(get(q3_97361, NM(57), SITE(147206)), TX(1720)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_97361, NM(204), SITE(147208)), Value((equal(get(q3_97361, NM(57), SITE(147209)), TX(1719)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t233488 = L3_97332; ({ const Value t233489[] = {c2_97362}; invoke(t233488, NM(302), SITE(147210), t233489, uint32_t(1)); }); }), Value((equal(get(q3_97361, NM(57), SITE(147211)), TX(1719)) ? 0.5 : 0.95)), Value((truthy(get(q3_97361, NM(557), SITE(147212))) ? 1.3 : 1.6)), Value((equal(get(q3_97361, NM(57), SITE(147213)), TX(1719)) ? 0.0 : 1.0)), q3_97361})}; invoke(t233483, NM(2), SITE(147214), t233484, uint32_t(1)); }); });
}
// O2 140492
Value f16566(Value q2_97765, Value ex_97705, Value ey_97706, Value ez_97707) { 
return listed({Value((num(get(q2_97765, NM(7), SITE(148370))) - num(ex_97705))), Value((num(get(q2_97765, NM(8), SITE(148371))) - num(ey_97706))), Value((num(get(q2_97765, NM(146), SITE(148372))) - num(ez_97707)))});
}
Value w16566(const Call& c) { (void)c; const Value ex_97705 = c.fn->held_()[0]; const Value ey_97706 = c.fn->held_()[1]; const Value ez_97707 = c.fn->held_()[2]; return Value(f16566(c[0], ex_97705, ey_97706, ez_97707)); }
// function 140631
Value w16585(const Call& c) { (void)c;     Value a2_97804 = c[0]; Value b_97805 = c[1]; 
return Value(({ Value t234915 = get(b_97805, NM(146), SITE(148425)); (num(t234915) - num(get(a2_97804, NM(146), SITE(148426)))); }));
}
// function 140691
Value w16595(const Call& c) { (void)c;   const double gust2_97748 = num(c.fn->held_()[0]); const Value here3_97714 = c.fn->held_()[1]; const Value fwd_97746 = c.fn->held_()[2]; const Value rgt_97747 = c.fn->held_()[3];  Value i_97818 = c[0]; 
return Value(((-gust2_97748) * ({ double t234955 = ({ Value t234952 = ({ const Value t234951 = get(here3_97714, NM(307), SITE(148456)); truthy(t234951) ? t234951 : Value(0.0); }); (num(t234952) * num(element(fwd_97746, i_97818))); }); (t234955 + ({ Value t234954 = ({ const Value t234953 = get(here3_97714, NM(123), SITE(148457)); truthy(t234953) ? t234953 : Value(0.0); }); (num(t234954) * num(element(rgt_97747, i_97818))); })); })));
}
// function 141354
Value w16671(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t236047 = listOf(c[0]); Value u_98359 = element(t236047, 0.0); Value v_98360 = element(t236047, 1.0); Value c2_98361 = element(t236047, 2.0); 
return listed({Value((num(u_98359) * num(get(self, NM(78), SITE(149296))))), v_98360, c2_98361});
}
// aside4 142990
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value i_98777 = c[0]; Value box10_98778 = c[1]; Value k_98779 = c[2]; 
Value E2_98780 = element(G.ENDS2_4389, i_98777); Value C6_98781 = ({ Value t238157; t238157 = ({ const Value t238158 = E2_98780; if (t238158.none()) goto L238156; get(t238158, NM(1491), SITE(150358)); }); L238156: t238157; });
if (truthy(({ const Value t238160 = ({ const bool t238159 = !truthy(C6_98781); t238159 ? Value(t238159) : get(E2_98780, NM(577), SITE(150359)); }); truthy(t238160) ? t238160 : Value(equal(get(C6_98781, NM(123), SITE(150360)), TX(379))); }))) {
return Value(0.0);
}
double s2_98782 = (equal(get(C6_98781, NM(123), SITE(150361)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t238161[] = {box10_98778}; call(G.upright3_4616, undefined, t238161, uint32_t(1)); }))) {
{
Value q2_98788 = element(G.SIDES3_4609, i_98777); Value f3_98789 = ({ Value t238163; t238163 = ({ const Value t238166 = ({ const Value t238165 = ({ const Value t238164 = q2_98788; if (t238164.none()) goto L238162; get(t238164, NM(368), SITE(150362)); }); if (t238165.none()) goto L238162; get(t238165, NM(215), SITE(150363)); }); if (t238166.none()) goto L238162; element(t238166, 0.0); }); L238162: t238163; });
return Value(((-s2_98782) * ({ Value t238168 = element(G.LEAN3_4618, 1.0); Jmin(num(t238168), ({ Value t238167 = element(G.LEAN3_4618, 0.0); Jmax(num(t238167), (truthy(f3_98789) ? ((((num(get(box10_98778, NM(4), SITE(150364))) / 2.0) / num(k_98779)) + 1.5) - num(f3_98789)) : 0.0)); })); })));
}
}
Value u_98783 = ({ Value t238170; t238170 = ({ const Value t238173 = ({ const Value t238172 = ({ const Value t238171 = element(G.SIDES3_4609, i_98777); if (t238171.none()) goto L238169; get(t238171, NM(224), SITE(150365)); }); if (t238172.none()) goto L238169; get(t238172, NM(215), SITE(150366)); }); if (t238173.none()) goto L238169; element(t238173, 0.0); }); L238169: t238170; }); double half6_98784 = (((num(get(box10_98778, NM(4), SITE(150367))) / 2.0) / num(k_98779)) - 0.8); const Value t238175 = listOf(({ const Value t238174[] = {i_98777, C6_98781, Value((half6_98784 * 2.0))}; call(G.core_221, undefined, t238174, uint32_t(3)); })); Value l_98785 = element(t238175, 0.0); Value r_98786 = element(t238175, 1.0); double m3_98787 = (truthy(u_98783) ? (s2_98782 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_98778, NM(4), SITE(150368))) / 2.0) / num(k_98779)) + 1.0) - num(u_98783))))) : 0.0);
return ({ const Value t238176[] = {i_98777, C6_98781, ({ const Value t238177[] = {Value(m3_98787), Value((num(r_98786) - half6_98784)), Value(({ double t238178 = (num(r_98786) - half6_98784); Jmax(t238178, num(add(l_98785, Value(half6_98784)))); }))}; call(G.clamp15_4611, undefined, t238177, uint32_t(3)); }), Value(half6_98784), Value((num(r_98786) - half6_98784)), Value(({ double t238179 = (num(r_98786) - half6_98784); Jmax(t238179, num(add(l_98785, Value(half6_98784)))); })), (truthy(u_98783) ? Value((s2_98782 * ((((num(get(box10_98778, NM(4), SITE(150369))) / 2.0) / num(k_98779)) + 1.0) - num(u_98783)))) : null), Value(s2_98782)}; call(G.whole2_4621, undefined, t238176, uint32_t(8)); });
}
// css 143069
Value w16804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98827 = c[0]; Value t238215 = c[1]; if (t238215.undef()) t238215 = Value(1.0); Value a2_98828 = t238215; 
Value v_98829 = (equal(Value(kindOf(q2_98827)), TX(130)) ? element(get(self, NM(87), SITE(150399)), q2_98827) : q2_98827);
if (!truthy(v_98829)) {
throw Thrown{({ const Value t238216[] = {add(TX(9021), q2_98827)}; call(global(NM(1530), SITE(150400)), undefined, t238216, uint32_t(1)); })};
}
return glue({TX(112), ({ const Value t238219 = ({ const Value t238217 = self; ({ const Value t238218[] = {v_98829}; invoke(t238217, NM(318), SITE(150401), t238218, uint32_t(1)); }); }); ({ const Value t238220[] = {Value(function(w16805, "", 1, {}, 2))}; invoke(t238219, NM(16), SITE(150402), t238220, uint32_t(1)); }); }), TX(1), a2_98828, TX(22)});
}
// grain 143767
Value w16858(const Call& c) { (void)c;     Value n3_99095 = c[0]; 
(void)(n3_99095 = Value(Jimul(({ Value t238972 = n3_99095; double(i32(num(t238972)) ^ i32(double(u32(num(n3_99095)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_99095 = Value(Jimul(({ Value t238973 = n3_99095; double(i32(num(t238973)) ^ i32(double(u32(num(n3_99095)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t238974 = n3_99095; double(i32(num(t238974)) ^ i32(double(u32(num(n3_99095)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// phone 144132
Value w16895(const Call& c) { Globals& G = *now_; (void)c;     Value o_99277 = c[0]; Value u_99278 = c[1]; 
return ({ const Value t239275[] = {o_99277, Value(G.STAND2_4685), Value((1.0 + (std::sin((num(u_99278) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_99278), 3.4) > 2.0) ? TX(2830) : TX(1103)), TX(7091)}; call(G.pose2_4701, undefined, t239275, uint32_t(6)); });
}
// see3 145134
Value f16966(double d_99610) { Globals& G = *now_; 
return ({ const Value t240470[] = {Value(d_99610), Value(0.4)}; call(G.turn5_4719, undefined, t240470, uint32_t(2)); });
}
// stuck 145316
Value w16981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99668 = c[0]; 
return Value((((!!truthy(get(self, NM(2062), SITE(152377))) && less(get(get(self, NM(2062), SITE(152378)), NM(2028), SITE(152379)), Value(0.0), 1)) || less(get(t_99668, NM(1919), SITE(152380)), Value(0.0), 2)) || less(get(t_99668, NM(1926), SITE(152381)), Value(0.0), 2)));
}
// cheer 146234
Value w17028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100165 = get(self, NM(2750), SITE(153713));
return (truthy(f3_100165) ? made(SHAPE(2285), {Value(({ Value t242151 = ({ const Value t242149[] = {Value((num(get(f3_100165, NM(160), SITE(153714))) * 3.0))}; call(G.ease9_4668, undefined, t242149, uint32_t(1)); }); (num(t242151) * (1.0 - num(({ const Value t242150[] = {Value(((num(get(f3_100165, NM(160), SITE(153715))) * 3.0) - 11.0))}; call(G.ease9_4668, undefined, t242150, uint32_t(1)); })))); })), Value((equal(get(f3_100165, NM(57), SITE(153717)), TX(1308)) ? std::sin((({ Value t242152 = get(f3_100165, NM(160), SITE(153716)); (num(t242152) * G.TAU62_4661); }) * 1.6)) : 0.0)), Value((equal(get(f3_100165, NM(57), SITE(153719)), TX(13878)) ? (std::sin((({ Value t242153 = get(f3_100165, NM(160), SITE(153718)); (num(t242153) * G.TAU62_4661); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_100165, NM(57), SITE(153720)), TX(13878)))}) : null);
}
// crush 146961
Value w17079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_100548 = c[0]; 
Value f3_100549 = get(get(self, NM(259), SITE(154664)), NM(1908), SITE(154665));
if (truthy(({ const bool t243229 = less(f3_100549, Value(0.01), 0); t243229 ? Value(t243229) : get(sh3_100548, NM(577), SITE(154666)); }))) {
return null;
}
double nose2_100550 = ((-num(get(sh3_100548, NM(59), SITE(154667)))) / 2.0); double l_100551 = ({ double t243230 = (num(get(sh3_100548, NM(59), SITE(154668))) * 0.27); Jmax(t243230, (num(f3_100549) * 1.6)); }); Value o_100552 = ({ const Value t243232 = self; Value t243231 = get(t243232, NM(1677), SITE(154669)); if (!truthy(t243231)) { t243231 = made(SHAPE(1421), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t243232, NM(1677), t243231, SITE(154670)); } t243231; });
(void)({ const double t243233 = (nose2_100550 + l_100551); put(get(o_100552, NM(134), SITE(154671)), Value(0.0), Value(t243233)); t243233; });
(void)({ const Value t243234 = f3_100549; put(get(o_100552, NM(134), SITE(154672)), Value(1.0), t243234); t243234; });
(void)({ Value t243236 = get(o_100552, NM(134), SITE(154674)); ({ const double t243235 = (num(element(get(self, NM(144), SITE(154673)), 5.0)) * 9.0); put(t243236, Value(2.0), Value(t243235)); t243235; }); });
(void)({ Value t243238 = get(o_100552, NM(134), SITE(154676)); ({ const Value t243237 = get(self, NM(709), SITE(154675)); put(t243238, Value(3.0), t243237); t243237; }); });
(void)({ Value t243245 = get(o_100552, NM(135), SITE(154682)); ({ const Value t243244 = (truthy(({ Value t243242; t243242 = ({ const Value t243243 = get(sh3_100548, NM(592), SITE(154680)); if (t243243.none()) goto L243241; lengthOf(t243243, SITE(154681)); }); L243241: t243242; })) ? ({ const Value t243239 = global(NM(14), SITE(154677)); ({ Arr* t243240 = array(1); spread(t243240, get(sh3_100548, NM(592), SITE(154678))); const Value t243240r = invoke(t243239, NM(257), SITE(154679), t243240->a, uint32_t(t243240->n)); keep(t243240); t243240r; }); }) : Value((nose2_100550 + 0.8))); put(t243245, Value(0.0), t243244); t243244; }); });
(void)({ Value t243247 = get(o_100552, NM(135), SITE(154685)); ({ const Value t243246 = get(get(self, NM(167), SITE(154683)), NM(165), SITE(154684)); put(t243247, Value(1.0), t243246); t243246; }); });
(void)({ const double t243248 = nose2_100550; put(get(o_100552, NM(135), SITE(154686)), Value(2.0), Value(t243248)); t243248; });
(void)({ Value t243250 = get(o_100552, NM(135), SITE(154688)); ({ const Value t243249 = get(sh3_100548, NM(209), SITE(154687)); put(t243250, Value(3.0), t243249); t243249; }); });
return o_100552;
}
// close3 147644
Value w17151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t244147 = false; set(self, NM(2238), Value(t244147), SITE(155564)); t244147; });
(void)({ Value t244149; t244149 = ({ const Value t244150 = get(self, NM(1514), SITE(155565)); if (t244150.none()) goto L244148; invoke(t244150, NM(76), SITE(155566), nullptr, uint32_t(0)); }); L244148: t244149; });
(void)({ const Value t244151 = null; set(self, NM(1514), t244151, SITE(155567)); t244151; });
(void)({ const Value t244152 = null; set(self, NM(129), t244152, SITE(155568)); t244152; });
return undefined;
}
// function 148750
Value w17270(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_101400 = num(c.fn->held_()[0]); const Value inp_101398 = c.fn->held_()[1]; const Value t_101369 = c.fn->held_()[2]; const Value k_101399 = c.fn->held_()[3];   
if ((g_101400 >= 0.0)) {
(void)({ Value t245775 = get(t_101369, NM(2385), SITE(157191)); ({ const double t245774 = num(get(inp_101398, NM(532), SITE(157190))); put(t245775, Value(g_101400), Value(t245774)); t245774; }); });
} else {
(void)({ const double t245776 = num(get(inp_101398, NM(532), SITE(157192))); put(t_101369, k_101399, Value(t245776)); t245776; });
}
(void)({ const Value t245777 = self; invoke(t245777, NM(35), SITE(157193), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 149037
Value w17299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101487 = c[0]; Value per_101488 = c[1]; Value digits2_101489 = c[2]; 
(void)({ const Value t246022 = l_101487; set(self, NM(210), t246022, SITE(157453)); t246022; });
(void)({ const Value t246023 = per_101488; set(self, NM(1544), t246023, SITE(157454)); t246023; });
(void)({ const Value t246024 = digits2_101489; set(self, NM(2612), t246024, SITE(157455)); t246024; });
(void)({ const Value t246025 = null; set(self, NM(160), t246025, SITE(157456)); t246025; });
(void)({ const double t246026 = 0.0; set(self, NM(194), Value(t246026), SITE(157457)); t246026; });
return self;
}
// function 149400
Value w17321(const Call& c) { (void)c;     Value q2_101532 = c[0]; 
return Value(equal(get(q2_101532, NM(3720), SITE(157720)), Value(0.0)));
}
// unhurt 149569
Value w17333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246526 = c[0]; if (t246526.undef()) t246526 = Value(object()); const Value t246527 = t246526; needObject(t246527); Value t246528 = get(t246527, NM(3575), SITE(157919)); if (t246528.undef()) t246528 = Value(false); Value hurt_101565 = t246528; Value t246529 = get(t246527, NM(713), SITE(157920)); if (t246529.undef()) t246529 = Value(false); Value seen2_101566 = t246529; 
Value n3_101567 = get(self, NM(581), SITE(157921));
if (truthy(({ const Value t246530 = hurt_101565; truthy(t246530) ? t246530 : get(n3_101567, NM(2128), SITE(157922)); }))) {
return undefined;
}
if (truthy(({ const Value t246533 = get(n3_101567, NM(1005), SITE(157923)); !truthy(t246533) ? t246533 : Value(({ double t246532 = ({ Value t246531 = get(self, NM(160), SITE(157924)); (num(t246531) - num(get(n3_101567, NM(1005), SITE(157925)))); }); (t246532 < G.CALM4_4837); })); }))) {
{
(void)({ const Value t246535 = n3_101567; Value t246534 = get(t246535, NM(3722), SITE(157926)); if (t246534.none()) { t246534 = ({ Value t246538 = add(({ Value t246536 = get(n3_101567, NM(1005), SITE(157928)); add(t246536, Value(G.CALM4_4837)); }), Value(0.1)); add(t246538, Value((0.6 * num(({ const Value t246537 = self; invoke(t246537, NM(1308), SITE(157929), nullptr, uint32_t(0)); }))))); }); set(t246535, NM(3722), t246534, SITE(157927)); } t246534; });
return undefined;
}
}
(void)({ const Value t246539 = null; set(n3_101567, NM(3722), t246539, SITE(157930)); t246539; });
Value bad_101568 = ({ const Value t246541 = ({ const bool t246540 = less(get(self, NM(2218), SITE(157931)), Value(0.0), 1); t246540 ? Value(t246540) : get(n3_101567, NM(1098), SITE(157932)); }); truthy(t246541) ? t246541 : get(n3_101567, NM(1244), SITE(157933)); });
(void)({ const bool t246542 = true; set(n3_101567, NM(2128), Value(t246542), SITE(157934)); t246542; });
(void)({ const Value t246543 = null; set(n3_101567, NM(3723), t246543, SITE(157935)); t246543; });
Value was_101569 = get(self, NM(2218), SITE(157936));
(void)({ const double t246544 = 0.0; set(self, NM(2218), Value(t246544), SITE(157937)); t246544; });
(void)({ const Value t246545 = self; ({ const Value t246546[] = {Value(0.35)}; invoke(t246545, NM(3452), SITE(157938), t246546, uint32_t(1)); }); });
if (!truthy(bad_101568)) {
return ({ const Value t246547 = self; ({ const Value t246548[] = {Value(0.4), Value(1.0), TX(1323), made(SHAPE(2340), {Value(0.2)})}; invoke(t246547, NM(3707), SITE(157939), t246548, uint32_t(4)); }); });
}
(void)({ const Value t246549 = self; ({ const Value t246550[] = {Value((truthy(({ const Value t246551 = was_101569; truthy(t246551) ? t246551 : get(n3_101567, NM(1005), SITE(157940)); })) ? 3.0 : 2.0)), listed({TX(14150), TX(1323), TX(14150)}), made(SHAPE(2345), {Value(0.8), Value(0.3)})}; invoke(t246549, NM(2843), SITE(157941), t246550, uint32_t(3)); }); });
if (truthy(({ const Value t246552 = get(n3_101567, NM(1005), SITE(157942)); truthy(t246552) ? t246552 : get(n3_101567, NM(1244), SITE(157943)); }))) {
(void)({ const Value t246553 = self; ({ const Value t246554[] = {Value(0.8), Value(3.0), TX(14151), made(SHAPE(2342), {add(Value(0.8), ({ const Value t246555 = self; invoke(t246555, NM(1308), SITE(157944), nullptr, uint32_t(0)); }))})}; invoke(t246553, NM(3707), SITE(157945), t246554, uint32_t(4)); }); });
}
(void)({ const Value t246556 = self; ({ const Value t246557[] = {Value(0.7), Value(2.0), listed({TX(1130), TX(1323)}), made(SHAPE(2345), {Value(0.7), Value(2.2)})}; invoke(t246556, NM(3707), SITE(157946), t246557, uint32_t(4)); }); });
(void)({ const Value t246558 = self; ({ const Value t246559[] = {Value((0.25 + (num(get(self, NM(599), SITE(157947))) * 0.5))), Value(2.0), listed({TX(1567), TX(14136)}), made(SHAPE(2342), {Value(3.4)})}; invoke(t246558, NM(3707), SITE(157948), t246559, uint32_t(4)); }); });
return undefined;
}
// function 149806
Value w17359(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_101662 = num(c.fn->held_()[0]); const Value many4_101660 = c.fn->held_()[1]; const Value most2_101661 = c.fn->held_()[2]; const Value want_101659 = c.fn->held_()[3]; const Value S37_101663 = c.fn->held_()[4];  Value c3_101670 = c[0]; 
return Value(((((less(get(c3_101670, NM(599), SITE(158301)), Value(top3_101662), 2) && ({ double t246965 = ({ Value t246964 = get(self, NM(367), SITE(158302)); (num(t246964) - num(({ const Value t246963 = ({ Value t246962 = get(self, NM(2958), SITE(158303)); element(t246962, get(c3_101670, NM(50), SITE(158304))); }); !t246963.none() ? t246963 : Value((-99.0)); }))); }); (t246965 > G.AGAIN_4840); })) && (({ Value t246968 = get(self, NM(160), SITE(158305)); (num(t246968) - num(({ const Value t246967 = ({ Value t246966 = get(self, NM(3691), SITE(158306)); element(t246966, get(c3_101670, NM(50), SITE(158307))); }); !t246967.none() ? t246967 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t246972 = get(c3_101670, NM(1111), SITE(158308)); !truthy(t246972) ? t246972 : Value((({ Value t246971 = get(self, NM(160), SITE(158309)); (num(t246971) - num(({ const Value t246970 = ({ Value t246969 = get(self, NM(2119), SITE(158310)); element(t246969, get(c3_101670, NM(1111), SITE(158311))); }); !t246970.none() ? t246970 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_101660) || ((less(get(c3_101670, NM(204), SITE(158312)), most2_101661, 2) && less(get(c3_101670, NM(204), SITE(158313)), Value((Jmin(num(want_101659), num(S37_101663)) - 2.0)), 3)) && ({ Value t246973 = get(c3_101670, NM(204), SITE(158314)); less(t246973, Value((less(want_101659, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// load 149893
static Sleeper g17377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t247143 = c[0]; if (t247143.undef()) t247143 = null; Value index_101719 = t247143; 
{ bool t247146 = false; Value t247145; try {
Value d_101720 = ({ const Value t247151 = index_101719; truthy(t247151) ? t247151 : (co_await Wait{({ const Value t247149 = ({ const Value t247147[] = {({ const Value t247148[] = {TX(14155), TX(13541)}; construct(global(NM(3355), SITE(158521)), t247148, uint32_t(2)); })}; call(global(NM(1247), SITE(158520)), undefined, t247147, uint32_t(1)); }); ({ const Value t247150[] = {Value(function(w17378, "", 1, {}, 2))}; invoke(t247149, NM(1258), SITE(158522), t247150, uint32_t(1)); }); })}); });
(void)({ const Value t247154 = ({ const Value t247152 = get(d_101720, NM(3688), SITE(158523)); ({ const Value t247153[] = {Value(function(w17379, "", 1, {}, 2))}; invoke(t247152, NM(16), SITE(158524), t247153, uint32_t(1)); }); }); set(self, NM(3688), t247154, SITE(158525)); t247154; });
(void)({ const Value t247155 = Value(object()); set(self, NM(1545), t247155, SITE(158526)); t247155; });
for (Walk t247156(get(self, NM(3688), SITE(158527))); t247156.next();) { Value c2_101731 = t247156.now();
(void)({ const Value t247160 = ({ const Value t247158 = get(self, NM(1545), SITE(158528)); const Value t247159 = get(c2_101731, NM(2173), SITE(158529)); Value t247157 = element(t247158, t247159); if (!truthy(t247157)) { t247157 = Value(array()); put(t247158, t247159, t247157); } t247157; }); ({ const Value t247161[] = {c2_101731}; invoke(t247160, NM(2), SITE(158530), t247161, uint32_t(1)); }); });
}
(void)({ const bool t247162 = true; set(self, NM(1960), Value(t247162), SITE(158531)); t247162; });
(void)({ const Value t247163 = add(get(self, NM(160), SITE(158532)), Value(6.0)); set(self, NM(3700), t247163, SITE(158533)); t247163; });
}
 catch (Thrown& t247144) { t247146 = true; t247145 = t247144.v; } if (t247146) { Value e_101732 = t247145;
(void)({ const Value t247164 = global(NM(2354), SITE(158534)); ({ const Value t247165[] = {TX(14156), e_101732}; invoke(t247164, NM(32), SITE(158535), t247165, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150396
Value w17613(const Call& c) { Globals& G = *now_; (void)c;     Value e_102041 = c[0]; 
return ({ const Value t248997[] = {get(e_102041, NM(142), SITE(159631)), Value(0.0), Value(4.0)}; call(G.up3_4847, undefined, t248997, uint32_t(3)); });
}
// function 150420
Value w17628(const Call& c) { (void)c;     Value e_102056 = c[0]; 
return Value(1.0);
}
// function 150606
Value w17762(const Call& c) { Globals& G = *now_; (void)c;     Value e_102195 = c[0]; 
return Value(({ double t249934 = ({ double t249931 = ({ Value t249928 = ({ const Value t249925 = e_102195; ({ const Value t249926[] = {Value(150.0), Value(262.0)}; invoke(t249925, NM(427), SITE(160122), t249926, uint32_t(2)); }); }); (num(t249928) * num(({ const Value t249927[] = {get(e_102195, NM(142), SITE(160123)), Value(26.0), Value(32.0)}; call(G.up4_4869, undefined, t249927, uint32_t(3)); }))); }); (t249931 * num(({ const Value t249929 = e_102195; ({ const Value t249930[] = {Value(12.0), Value(25.0)}; invoke(t249929, NM(410), SITE(160124), t249930, uint32_t(2)); }); }))); }); (t249934 * num(({ const Value t249932 = e_102195; ({ const Value t249933[] = {TX(14169), TX(240)}; invoke(t249932, NM(54), SITE(160125), t249933, uint32_t(2)); }); }))); }));
}
// function 150830
Value w17806(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_102292 = c.fn->held_()[0]; const Value t_102291 = c.fn->held_()[1];  Value r_102300 = c[0]; 
return Value((!truthy(({ const Value t250463 = ({ const Value t250460[] = {r_102300}; call(far7_102292, undefined, t250460, uint32_t(1)); }); truthy(t250463) ? t250463 : Value(((less(get(r_102300, NM(531), SITE(160556)), t_102291, 1) && less(get(r_102300, NM(153), SITE(160557)), Value(0.0), 2)) && (less(t_102291, get(r_102300, NM(1016), SITE(160558)), 1) || less(({ const Value t250461 = self; ({ const Value t250462[] = {get(r_102300, NM(194), SITE(160559))}; invoke(t250461, NM(1971), SITE(160560), t250462, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t250464 = get(self, NM(12), SITE(160561)); ({ const Value t250465[] = {get(r_102300, NM(194), SITE(160562)), t_102291}; invoke(t250464, NM(206), SITE(160563), t250465, uint32_t(2)); }); }); (false); })));
}
// function 150861
Value w17810(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_102313 = c.fn->held_()[0]; const Value b_102315 = c.fn->held_()[1];  Value i_102327 = c[0]; 
return Value((({ Value t250550 = get(i_102327, NM(124), SITE(160633)); equal(t250550, get(m3_102313, NM(978), SITE(160634))); }) && ({ double t250553 = ({ double t250552 = ({ Value t250551 = get(i_102327, NM(78), SITE(160635)); (num(t250551) - num(get(self, NM(1821), SITE(160636)))); }); Jhypot(t250552, num(get(i_102327, NM(146), SITE(160637)))); }); (t250553 < (num(b_102315) * 1.3)); })));
}
// C6 151661
Value w17901(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_102678 = num(c.fn->held_()[0]);  Value k_102688 = c[0]; Value w_102689 = c[1]; Value d_102690 = c[2]; 
return ({ const Value t251885 = self; ({ const Value t251886[] = {k_102688, w_102689, Value((num(d_102690) - 3.0)), made(SHAPE(2407), {Value(side7_102678), Value(0.3), TX(3400)})}; invoke(t251885, NM(3733), SITE(161902), t251886, uint32_t(4)); }); });
}
// function 152862
Value w18058(const Call& c) { (void)c;   const Value lim9_103251 = c.fn->held_()[0];  Value w2_103272 = c[0]; 
return Value(less(w2_103272, add(lim9_103251, Value(0.001)), 2));
}
// function 152911
Value w18075(const Call& c) { (void)c;   const Value car3_103295 = c.fn->held_()[0]; const Value N8_103296 = c.fn->held_()[1];  Value q2_103308 = c[0]; 
return ({ const Value t253873 = car3_103295; ({ const Value t253874[] = {Value(function(w18076, "", 1, {N8_103296, q2_103308}, 2))}; invoke(t253873, NM(336), SITE(163707), t253874, uint32_t(1)); }); });
}
// function 152993
Value w18103(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_103374 = c.fn->held_()[0];  Value a2_103375 = c[0]; Value v_103376 = c[1]; 
return add(a2_103375, ({ const Value t254060 = ({ Value t254057; t254057 = lengthOf(({ const Value t254058 = element(v_103376, k2_103374); if (t254058.none()) goto L254056; ({ const Value t254059[] = {Value(function(w18104, "", 1, {self}, 2))}; invoke(t254058, NM(53), SITE(163853), t254059, uint32_t(1)); }); }), SITE(163854)); L254056: t254057; }); truthy(t254060) ? t254060 : Value(0.0); }));
}
// function 154759
Value w18270(const Call& c) { (void)c;   const Value L3_104208 = c.fn->held_()[0]; const Value q__104237 = c.fn->held_()[1];  Value p_104272 = c[0]; 
return ({ const Value t256695 = ({ const Value t256693 = L3_104208; ({ const Value t256694[] = {p_104272}; invoke(t256693, NM(302), SITE(166095), t256694, uint32_t(1)); }); }); ({ const Value t256696[] = {q__104237}; invoke(t256695, NM(16), SITE(166096), t256696, uint32_t(1)); }); });
}
// rare 155898
Value w18367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_104840 = ({ const Value t258119 = ({ Value t258116; t258116 = ({ const Value t258117 = get(self, NM(3637), SITE(167471)); const Value t258118 = get(t258117, NM(2287), SITE(167472)); if (t258118.none()) goto L258115; call(t258118, t258117, nullptr, uint32_t(0)); }); L258115: t258116; }); truthy(t258119) ? t258119 : Value(object()); });
return Value((less(({ const Value t258120 = get(c2_104840, NM(427), SITE(167473)); truthy(t258120) ? t258120 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t258121 = get(c2_104840, NM(1921), SITE(167474)); truthy(t258121) ? t258121 : Value(0.0); }), Value(380.0), 1)));
}
// depart 155921
Value w18370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104845 = get(self, NM(481), SITE(167535));
if (!truthy(H6_104845)) {
return undefined;
}
(void)({ const Value t258146 = ({ const Value t258145 = null; set(self, NM(1057), t258145, SITE(167536)); t258145; }); set(self, NM(481), t258146, SITE(167537)); t258146; });
(void)({ const Value t258147 = global(NM(51), SITE(167538)); ({ const Value t258148[] = {self, H6_104845, made(SHAPE(2486), {null, null})}; invoke(t258147, NM(459), SITE(167539), t258148, uint32_t(3)); }); });
(void)({ const Value t258149 = self; invoke(t258149, NM(404), SITE(167540), nullptr, uint32_t(0)); });
return undefined;
}
// need3 156785
Value f18468(Box* L3_105264, Value x_105061) { 
return ({ const Value t259829 = L3_105264->v; ({ const Value t259830[] = {Value(function(w18469, "", 2, {x_105061}, 2)), Value((-7.0))}; invoke(t259829, NM(475), SITE(169637), t259830, uint32_t(2)); }); });
}
// function 157118
Value w18497(const Call& c) { (void)c;   const Value b_105347 = c.fn->held_()[0]; Box* i_105360 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_105376 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_105379 = c[0]; 
return Value(({ Value t260032 = get(q2_105379, NM(50), SITE(169805)); equal(t260032, element(b_105347, ({ Value t260031 = add(i_105360->v, Value(1.0)); add(t260031, Value((num(k_105376->v) * 2.0))); }))); }));
}
// partsOf2 158350
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value k_105869 = c[0]; 
return ({ const Value t261328 = get(element(G.KITS_122, k_105869), NM(792), SITE(170926)); ({ const Value t261329[] = {Value(function(w18622, "", 2, {}, 2)), Value(0.0)}; invoke(t261328, NM(475), SITE(170927), t261329, uint32_t(2)); }); });
}
// log 158916
Value w18650(const Call& c) { (void)c;     Value x_105900 = c[0]; Value k_105901 = c[1]; 
return glue({TX(14681), (equal(k_105901, TX(14670)) ? TX(14682) : TX(14683))});
}
// tease 159019
Value w18683(const Call& c) { (void)c;      
return TX(14790);
}
// act 159162
Value w18723(const Call& c) { (void)c;     Value x_105968 = c[0]; 
(void)({ Value t261383 = get(x_105968, NM(208), SITE(171030)); ({ const double t261382 = ({ const double t261381 = 1.0; set(get(x_105968, NM(208), SITE(171028)), NM(2066), Value(t261381), SITE(171029)); t261381; }); set(t261383, NM(2081), Value(t261382), SITE(171031)); t261382; }); });
return undefined;
}
// act 159442
Value w18809(const Call& c) { (void)c;     Value x_106043 = c[0]; Value k_106044 = c[1]; Value D10_106045 = c[2]; 
(void)({ const Value t261439 = TX(3049); set(get(get(x_106043, NM(78), SITE(171107)), NM(2064), SITE(171108)), NM(76), t261439, SITE(171109)); t261439; });
(void)({ const double t261440 = 1.0; set(get(x_106043, NM(208), SITE(171110)), NM(2082), Value(t261440), SITE(171111)); t261440; });
(void)({ const Value t261441 = D10_106045; ({ const Value t261442[] = {get(x_106043, NM(78), SITE(171112))}; invoke(t261441, NM(2580), SITE(171113), t261442, uint32_t(1)); }); });
return undefined;
}
// log 159618
Value w18855(const Call& c) { (void)c;     Value x_106103 = c[0]; Value k_106104 = c[1]; 
return (equal(k_106104, TX(3044)) ? TX(15521) : (equal(k_106104, TX(2574)) ? TX(15522) : TX(15523)));
}
// pick4 159973
Value w18921(const Call& c) { (void)c;     Value s2_106164 = c[0]; Value a2_106165 = c[1]; 
return element(a2_106165, std::floor(({ double t261557 = f5327(s2_106164); (t261557 * num(lengthOf(a2_106165, SITE(171325)))); })));
}
// between5 159974
Value w18922(const Call& c) { (void)c;     Value s2_106166 = c[0]; Value a2_106167 = c[1]; Value b_106168 = c[2]; 
return add(a2_106167, Value(({ double t261558 = (num(b_106168) - num(a2_106167)); (t261558 * f5327(s2_106166)); })));
}
// row5 159990
Value w18926(const Call& c) { (void)c;     Value good_106180 = c[0]; Value tired2_106181 = c[1]; Value eng_106182 = c[2]; Value box10_106183 = c[3]; Value clu_106184 = c[4]; Value tur_106185 = c[5]; Value tyre2_106186 = c[6]; Value tier2_106187 = c[7]; Value year_106188 = c[8]; Value kind3_106189 = c[9]; Value own9_106190 = c[10]; Value wear5_106191 = c[11]; Value fd_106192 = c[12]; Value gain2_106193 = c[13]; 
return made(SHAPE(2536), {good_106180, tired2_106181, eng_106182, box10_106183, clu_106184, tur_106185, tyre2_106186, tier2_106187, year_106188, kind3_106189, own9_106190, wear5_106191, fd_106192, gain2_106193});
}
// hear 161056
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106548 = c[0]; Value id_106549 = c[1]; 
Value l_106550 = ({ const Value t262234 = get(s2_106548, NM(1795), SITE(171805)); ({ const Value t262235[] = {Value(function(w19179, "", 1, {id_106549}, 2))}; invoke(t262234, NM(386), SITE(171806), t262235, uint32_t(1)); }); });
(void)({ const Value t262236[] = {l_106550, TX(15671)}; call(G.need2_5265, undefined, t262236, uint32_t(2)); });
(void)({ const Value t262244 = ({ Arr* t262237 = array(1); spread(t262237, ({ const Value t262238[] = {({ Arr* t262239 = array(2); spread(t262239, get(l_106550, NM(1978), SITE(171807))); spread(t262239, ({ const Value t262242 = ({ const Value t262240 = get(get(l_106550, NM(1075), SITE(171808)), NM(1994), SITE(171809)); ({ const Value t262241[] = {Value(function(w19180, "", 1, {}, 2))}; invoke(t262240, NM(53), SITE(171810), t262241, uint32_t(1)); }); }); ({ const Value t262243[] = {Value(function(w19181, "", 1, {}, 2))}; invoke(t262242, NM(16), SITE(171811), t262243, uint32_t(1)); }); })); Value{t262239}; })}; construct(global(NM(488), SITE(171812)), t262238, uint32_t(1)); })); Value{t262237}; }); set(l_106550, NM(1978), t262244, SITE(171813)); t262244; });
(void)({ const bool t262245 = true; set(l_106550, NM(4015), Value(t262245), SITE(171814)); t262245; });
return undefined;
}
// ctx 163213
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107273 = c[0]; 
return ({ const Value t265084 = G.TALE_5345; ({ const Value t265085[] = {s2_107273}; invoke(t265084, NM(2072), SITE(174401), t265085, uint32_t(1)); }); });
}
// result 163511
Value w19552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107420 = c[0]; 
const Value t265529 = get(self, NM(3637), SITE(174984)); needObject(t265529); Value S37_107421 = get(t265529, NM(769), SITE(174985)); Value r_107422 = get(S37_107421, NM(367), SITE(174986)); bool left_107423 = ((!looseEqual(get(r_107422, NM(2132), SITE(174987)), null) || less(lengthOf(get(r_107422, NM(2410), SITE(174988)), SITE(174989)), Value(0.0), 1)) || less(get(t_107420, NM(1821), SITE(174990)), Value(0.4), 1));
return made(SHAPE(2643), {({ const Value t265530 = get(r_107422, NM(2132), SITE(174991)); !t265530.none() ? t265530 : null; }), ({ const Value t265531 = get(r_107422, NM(1941), SITE(174992)); !t265531.none() ? t265531 : null; }), ((left_107423 || less(get(t_107420, NM(1820), SITE(174994)), Value(0.0), 1)) ? get(t_107420, NM(1510), SITE(174993)) : Value(0.0)), get(t_107420, NM(1919), SITE(174995)), get(t_107420, NM(1926), SITE(174996)), get(t_107420, NM(1757), SITE(174997)), Value((less(get(t_107420, NM(2003), SITE(174998)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107420, NM(2151), SITE(174999)), Value(0.0), 1)), ({ const Value t265532 = get(r_107422, NM(2062), SITE(175000)); truthy(t265532) ? t265532 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_107420, NM(835), SITE(175001))) / 100.0)))), get(get(S37_107421, NM(1849), SITE(175002)), NM(2150), SITE(175003)), get(get(S37_107421, NM(1849), SITE(175004)), NM(4026), SITE(175005)), ({ const Value t265533 = get(self, NM(3637), SITE(175006)); invoke(t265533, NM(4035), SITE(175007), nullptr, uint32_t(0)); })});
}
// mixc14 163756
Value w19573(const Call& c) { (void)c;     Value a2_107452 = c[0]; Value b_107453 = c[1]; Value u_107454 = c[2]; 
return ({ const Value t265656 = a2_107452; ({ const Value t265657[] = {Value(function(w19574, "", 2, {b_107453, u_107454}, 2))}; invoke(t265656, NM(16), SITE(175151), t265657, uint32_t(1)); }); });
}
// function 164119
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107479 = c[0]; 
Value d_107480 = ({ const Value t265698[] = {({ const Value t265699 = get(get(c2_107479, NM(78), SITE(175181)), NM(140), SITE(175182)); !t265699.none() ? t265699 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t265698, uint32_t(1)); });
if (truthy(({ const bool t265700 = less(d_107480, Value(0.5), 0); t265700 ? Value(t265700) : get(get(c2_107479, NM(78), SITE(175183)), NM(525), SITE(175184)); }))) {
return undefined;
}
Value x_107481 = get(c2_107479, NM(7), SITE(175185)); Value w_107482 = get(get(get(c2_107479, NM(797), SITE(175186)), NM(54), SITE(175187)), NM(2261), SITE(175188)); Value X02_107483 = ({ const Value t265701 = c2_107479; ({ const Value t265702[] = {add(get(w_107482, NM(7), SITE(175189)), Value(0.1))}; invoke(t265701, NM(122), SITE(175190), t265702, uint32_t(1)); }); }); Value X12_107484 = ({ const Value t265703 = c2_107479; ({ const Value t265704[] = {({ Value t265705 = get(w_107482, NM(7), SITE(175191)); add(t265705, get(w_107482, NM(4), SITE(175192))); })}; invoke(t265703, NM(122), SITE(175193), t265704, uint32_t(1)); }); }); double Y_107485 = ({ Value t265708 = get(get(c2_107479, NM(565), SITE(175194)), NM(127), SITE(175195)); (num(t265708) - ({ Value t265707 = ({ Value t265706 = get(w_107482, NM(8), SITE(175196)); add(t265706, get(w_107482, NM(209), SITE(175197))); }); (num(t265707) * num(get(get(c2_107479, NM(565), SITE(175198)), NM(87), SITE(175199)))); })); }); Value k_107486 = get(get(c2_107479, NM(565), SITE(175200)), NM(87), SITE(175201));
(void)({ const Value t265709 = glue({TX(16439), Value((0.1 * num(d_107480))), TX(22)}); set(x_107481, NM(27), t265709, SITE(175202)); t265709; });
(void)({ const Value t265710 = x_107481; invoke(t265710, NM(186), SITE(175203), nullptr, uint32_t(0)); });
(void)({ const Value t265711 = x_107481; ({ const Value t265712[] = {X02_107483, Value(Y_107485)}; invoke(t265711, NM(193), SITE(175204), t265712, uint32_t(2)); }); });
(void)({ const Value t265713 = x_107481; ({ const Value t265714[] = {X12_107484, Value(Y_107485)}; invoke(t265713, NM(192), SITE(175205), t265714, uint32_t(2)); }); });
(void)({ const Value t265715 = x_107481; ({ const Value t265716[] = {add(X12_107484, Value((1.5 * num(k_107486)))), get(get(c2_107479, NM(565), SITE(175206)), NM(8), SITE(175207))}; invoke(t265715, NM(192), SITE(175208), t265716, uint32_t(2)); }); });
(void)({ const Value t265717 = x_107481; ({ const Value t265718[] = {add(X02_107483, Value((1.1 * num(k_107486)))), get(get(c2_107479, NM(565), SITE(175209)), NM(8), SITE(175210))}; invoke(t265717, NM(192), SITE(175211), t265718, uint32_t(2)); }); });
(void)({ const Value t265719 = x_107481; invoke(t265719, NM(191), SITE(175212), nullptr, uint32_t(0)); });
(void)({ const Value t265720 = x_107481; invoke(t265720, NM(188), SITE(175213), nullptr, uint32_t(0)); });
{ double n3_107487 = 0.0;
for (; (n3_107487 < 16.0); (n3_107487 = (n3_107487 + 1.0))) {
{
const Value t265723 = listOf(({ Value t265722 = get(c2_107479, NM(160), SITE(175214)); f63(t265722, Value(0.024), Value(n3_107487), Value(13.0)); })); Value u_107488 = element(t265723, 0.0); Value r_107489 = element(t265723, 1.0); Value a2_107490 = ({ Value t265727 = ({ const Value t265724[] = {X02_107483, add(X12_107484, Value((1.2 * num(k_107486)))), ({ const Value t265725[] = {Value(1.0)}; call(r_107489, undefined, t265725, uint32_t(1)); })}; call(G.mix17_5365, undefined, t265724, uint32_t(3)); }); add(t265727, Value(((std::sin(({ double t265726 = (num(get(c2_107479, NM(160), SITE(175215))) * 0.3); (t265726 + n3_107487); })) * 0.06) * num(k_107486)))); });
(void)({ const Value t265728 = glue({TX(16440), Value((0.5 * std::sin((num(u_107488) * M_PI)))), TX(22)}); set(x_107481, NM(27), t265728, SITE(175216)); t265728; });
(void)({ const Value t265729 = x_107481; ({ const Value t265730[] = {a2_107490, ({ const Value t265731[] = {Value(Y_107485), get(get(c2_107479, NM(565), SITE(175217)), NM(8), SITE(175218)), u_107488}; call(G.mix17_5365, undefined, t265731, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t265729, NM(46), SITE(175219), t265730, uint32_t(4)); }); });
}
} }
return undefined;
}
// rest 164817
Value w19720(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5442;
}
// function 167231
Value w20043(const Call& c) { (void)c;     Value c2_108498 = c[0]; 
return ({ const Value t268381 = c2_108498; ({ const Value t268382[] = {TX(3866), Value(function(w20044, "", 1, {c2_108498}, 2))}; invoke(t268381, NM(2288), SITE(177310), t268382, uint32_t(2)); }); });
}
// function 167231
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108498 = c.fn->held_()[0];  Value p_108499 = c[0]; 
(void)({ const Value t268383[] = {p_108499, made(SHAPE(921), {TX(16750)})}; call(G.radio_1824, undefined, t268383, uint32_t(2)); });
if (truthy(get(get(c2_108498, NM(78), SITE(177311)), NM(2403), SITE(177312)))) {
{ double n3_108500 = 0.0;
for (; (n3_108500 < 3.0); (n3_108500 = (n3_108500 + 1.0))) {
{
const Value t268386 = listOf(({ Value t268385 = get(c2_108498, NM(160), SITE(177313)); f63(t268385, Value(0.4), Value(n3_108500), Value(9.0)); })); Value f3_108501 = element(t268386, 0.0); Value r_108502 = element(t268386, 1.0);
(void)({ const Value t268387 = p_108499; ({ const Value t268388[] = {(less(({ const Value t268389[] = {Value(1.0)}; call(r_108502, undefined, t268389, uint32_t(1)); }), Value(0.5), 0) ? TX(16751) : TX(16752)), Value(({ double t268392 = (0.08 + (num(({ const Value t268390[] = {Value(2.0)}; call(r_108502, undefined, t268390, uint32_t(1)); })) * 0.16)); (t268392 + (0.05 * std::sin(({ double t268391 = (num(get(c2_108498, NM(160), SITE(177314))) * 2.0); (t268391 + n3_108500); })))); })), Value((0.24 + (num(f3_108501) * 0.4))), Value(0.11), glue({TX(16753), Value((0.8 * std::sin((num(f3_108501) * M_PI)))), TX(22)})}; invoke(t268387, NM(160), SITE(177315), t268388, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 167518
Value w20101(const Call& c) { (void)c;   const Value h4_108648 = c.fn->held_()[0]; const Value g_108647 = c.fn->held_()[1];  Value t_108650 = c[0]; 
return made(SHAPE(2671), {({ const Value t268855 = h4_108648; ({ const Value t268856[] = {t_108650}; invoke(t268855, NM(54), SITE(177666), t268856, uint32_t(1)); }); }), listed({({ const Value t268857 = g_108647; ({ const Value t268858[] = {t_108650}; invoke(t268857, NM(54), SITE(177667), t268858, uint32_t(1)); }); })})});
}
// plan 167831
Value w20146(const Call& c) { (void)c;     Value i_108745 = c[0]; Value wide4_108746 = c[1]; Value G17_108747 = c[2]; Value q2_108748 = c[3]; 
Value c2_108749 = get(G17_108747, NM(167), SITE(177838));
return made(SHAPE(2690), {Value(array()), Value(object()), Value((num(c2_108749) - 1.6)), add(c2_108749, Value(1.6)), c2_108749, add(c2_108749, Value(1.2)), Value((num(c2_108749) - 1.6))});
}
// function 169894
Value w20381(const Call& c) { (void)c;   const Value x_109407 = c.fn->held_()[0]; const Value t_109410 = c.fn->held_()[1];  Value p_109412 = c[0]; 
(void)({ const Value t270626 = p_109412; ({ const Value t270627[] = {Value((num(x_109407) - 0.38)), Value(1.02), Value(function(w20382, "", 1, {}, 2)), Value(0.35)}; invoke(t270626, NM(463), SITE(178864), t270627, uint32_t(4)); }); });
{ double n3_109414 = 0.0;
for (; (n3_109414 < 4.0); (n3_109414 = (n3_109414 + 1.0))) {
{
Value u_109415 = f62(t_109410, 2.4, n3_109414, Value(4.0), undefined);
(void)({ const Value t270629 = p_109412; ({ const Value t270630[] = {Value(({ double t270631 = (num(x_109407) - 0.56); (t270631 - (num(u_109415) * 0.04)); })), Value((1.06 - (num(u_109415) * 0.5))), Value(0.005), Value(0.014), TX(3811), Value(0.0)}; invoke(t270629, NM(252), SITE(178865), t270630, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 169955
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value r_109456 = c[0]; 
return listed({r_109456, ({ const Value t270703 = get(element(G.OWN9_5601, r_109456), NM(4082), SITE(178930)); truthy(t270703) ? t270703 : Value(array()); })});
}
// function 170123
Value w20432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109495 = c.fn->held_()[0];  Value k_109498 = c[0]; 
return ({ const Value t270837 = ({ const Value t270835 = self; ({ const Value t270836[] = {k_109498}; invoke(t270835, NM(58), SITE(179046), t270836, uint32_t(1)); }); }); !truthy(t270837) ? t270837 : Value(!equal(k_109498, element(get(self, NM(1314), SITE(179047)), id_109495))); });
}
// function 170221
Value w20438(const Call& c) { (void)c;   const Value b_109541 = c.fn->held_()[0];  Value v_109543 = c[0]; Value i_109544 = c[1]; 
return ({ const Value t270993 = ({ const Value t270991 = b_109541; ({ const Value t270992[] = {i_109544}; invoke(t270991, NM(3857), SITE(179185), t270992, uint32_t(1)); }); }); ({ const Value t270994[] = {v_109543}; invoke(t270993, NM(206), SITE(179186), t270994, uint32_t(1)); }); });
}
// wideOf2 170672
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value x_109680 = c[0]; Value text_109681 = c[1]; 
(void)({ const Value t271454 = ({ const Value t271453[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t271453, uint32_t(2)); }); set(x_109680, NM(26), t271454, SITE(179623)); t271454; });
Value all6_109682 = get(({ const Value t271455 = x_109680; ({ const Value t271456[] = {text_109681}; invoke(t271455, NM(28), SITE(179624), t271456, uint32_t(1)); }); }), NM(29), SITE(179625));
if (less(all6_109682, Value(118.0), 0)) {
return Value(128.0);
}
Value w_109683 = ({ const Value t271457 = text_109681; ({ const Value t271458[] = {TX(249)}; invoke(t271457, NM(20), SITE(179626), t271458, uint32_t(1)); }); });
double best2_109684 = 1000000000.0;
{ double i_109685 = 1.0;
for (; ({ double t271460 = i_109685; less(Value(t271460), lengthOf(w_109683, SITE(179627)), 0); }); (i_109685 = (i_109685 + 1.0))) {
(void)(best2_109684 = ({ double t271474 = best2_109684; Jmin(t271474, ({ Value t271473 = get(({ const Value t271461 = x_109680; ({ const Value t271462[] = {({ const Value t271465 = ({ const Value t271463 = w_109683; ({ const Value t271464[] = {Value(0.0), Value(i_109685)}; invoke(t271463, NM(237), SITE(179628), t271464, uint32_t(2)); }); }); ({ const Value t271466[] = {TX(249)}; invoke(t271465, NM(17), SITE(179629), t271466, uint32_t(1)); }); })}; invoke(t271461, NM(28), SITE(179630), t271462, uint32_t(1)); }); }), NM(29), SITE(179631)); Jmax(num(t271473), num(get(({ const Value t271467 = x_109680; ({ const Value t271468[] = {({ const Value t271471 = ({ const Value t271469 = w_109683; ({ const Value t271470[] = {Value(i_109685)}; invoke(t271469, NM(237), SITE(179632), t271470, uint32_t(1)); }); }); ({ const Value t271472[] = {TX(249)}; invoke(t271471, NM(17), SITE(179633), t271472, uint32_t(1)); }); })}; invoke(t271467, NM(28), SITE(179634), t271468, uint32_t(1)); }); }), NM(29), SITE(179635)))); })); }));
} }
return Value((best2_109684 + 1.0));
}
// function 170951
Value w20533(const Call& c) { (void)c;   Box* X_109779 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_109780 = c.fn->held_()[1];  Value q2_109783 = c[0]; 
double dx_109784 = ({ double t271994 = ({ Value t271991 = get(q2_109783, NM(7), SITE(180175)); (num(t271991) - num(X_109779->v)); }); Jmax(Jmax(t271994, 0.0), ({ double t271993 = ({ Value t271992 = X_109779->v; (num(t271992) - num(get(q2_109783, NM(7), SITE(180176)))); }); (t271993 - num(get(q2_109783, NM(4), SITE(180177)))); })); }); double dy_109785 = ({ double t271996 = (num(get(q2_109783, NM(8), SITE(180178))) - num(Y_109780)); Jmax(Jmax(t271996, 0.0), ({ double t271995 = (num(Y_109780) - num(get(q2_109783, NM(8), SITE(180179)))); (t271995 - num(get(q2_109783, NM(209), SITE(180180)))); })); });
return listed({Value(((Jhypot(dx_109784, dy_109785) * 40.0) + std::sqrt(({ Value t271997 = get(q2_109783, NM(4), SITE(180181)); (num(t271997) * num(get(q2_109783, NM(209), SITE(180182)))); })))), q2_109783, Value(Jhypot(dx_109784, dy_109785))});
}
// done 171421
Value w20631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t272944 = true; set(self, NM(1316), Value(t272944), SITE(181123)); t272944; });
(void)({ const Value t272945 = self; invoke(t272945, NM(2034), SITE(181124), nullptr, uint32_t(0)); });
return undefined;
}
// function 171645
Value w20667(const Call& c) { (void)c;   const Value q2_110180 = c.fn->held_()[0]; const Value c2_110181 = c.fn->held_()[1]; const Value t_110182 = c.fn->held_()[2];  Value p_110184 = c[0]; 
return ({ Value t273186; t273186 = ({ const Value t273187 = q2_110180; const Value t273188 = get(t273187, NM(657), SITE(181344)); if (t273188.none()) goto L273185; ({ const Value t273189[] = {p_110184, get(c2_110181, NM(797), SITE(181345)), t_110182}; call(t273188, t273187, t273189, uint32_t(3)); }); }); L273185: t273186; });
}
// flash3 171860
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value x_110269 = c[0]; Value V5_110270 = c[1]; Value t_110271 = c[2]; Value at15_110272 = c[3]; 
for (Walk t273305(at15_110272); t273305.next();) { Value a2_110273 = t273305.now();
if (truthy(({ const Value t273306[] = {t_110271, a2_110273, add(a2_110273, Value(0.16))}; call(G.on11_5733, undefined, t273306, uint32_t(3)); }))) {
{
(void)({ const Value t273307 = glue({TX(485), Value((0.75 * (1.0 - ((num(t_110271) - num(a2_110273)) / 0.16)))), TX(22)}); set(x_110269, NM(27), t273307, SITE(181434)); t273307; });
(void)({ const Value t273308 = x_110269; ({ const Value t273309[] = {Value(0.0), Value(0.0), get(V5_110270, NM(4), SITE(181435)), get(V5_110270, NM(209), SITE(181436))}; invoke(t273308, NM(46), SITE(181437), t273309, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 172688
Value w20818(const Call& c) { (void)c;   const Value p_110692 = c.fn->held_()[0];  Value q2_110710 = c[0]; Value n3_110711 = c[1]; 
(void)({ const Value t274371 = p_110692; ({ const Value t274372[] = {get(q2_110710, NM(270), SITE(182072)), Value((num(lengthOf(get(q2_110710, NM(1428), SITE(182073)), SITE(182074))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t274371, NM(346), SITE(182075), t274372, uint32_t(4)); }); });
(void)({ const Value t274373 = p_110692; ({ const Value t274374[] = {get(q2_110710, NM(148), SITE(182076)), get(q2_110710, NM(7), SITE(182077)), Value(0.0), Value(1.0), made(SHAPE(872), {get(q2_110710, NM(1163), SITE(182078)), Value(2.0)})}; invoke(t274373, NM(1075), SITE(182079), t274374, uint32_t(5)); }); });
return undefined;
}
// function 172758
Value w20835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110730 = c.fn->held_()[0]; const Value p_110729 = c.fn->held_()[1];  Value q2_110760 = c[0]; Value n3_110761 = c[1]; 
Value o_110762 = ({ const Value t274490 = G.lot3_5799; ({ const Value t274491[] = {c2_110730, n3_110761}; invoke(t274490, NM(81), SITE(182146), t274491, uint32_t(2)); }); }); double g_110763 = (0.16 + (0.84 * num(o_110762)));
if (less(get(get(q2_110760, NM(1428), SITE(182147)), NM(42), SITE(182148)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t274492 = p_110729; ({ const Value t274493[] = {Value((num(({ Value t274498 = get(q2_110760, NM(7), SITE(182149)); add(t274498, ({ const Value t274497 = ({ Value t274495; t274495 = ({ const Value t274496 = get(get(q2_110760, NM(1428), SITE(182150)), NM(722), SITE(182151)); if (t274496.none()) goto L274494; get(t274496, NM(7), SITE(182152)); }); L274494: t274495; }); !t274497.none() ? t274497 : Value(1.0); })); })) - 0.1)), get(get(q2_110760, NM(1428), SITE(182153)), NM(42), SITE(182154)), Value(function(w20836, "", 1, {Value(g_110763), q2_110760}, 2))}; invoke(t274492, NM(463), SITE(182155), t274493, uint32_t(3)); }); });
return undefined;
}
// function 173012
Value w20868(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110875 = c.fn->held_()[0]; const Value a2_110877 = c.fn->held_()[1]; const Value z_110879 = c.fn->held_()[2]; const Value b_110878 = c.fn->held_()[3]; const Value col_110880 = c.fn->held_()[4]; const Value w_110881 = c.fn->held_()[5];  Value c2_110882 = c[0]; Value n3_110883 = c[1]; 
return ({ const Value t274835[] = {p_110875, ({ const Value t274836 = element(G.HAND3_5834, c2_110882); ({ const Value t274837[] = {Value(function(w20869, "", 1, {a2_110877, n3_110883, z_110879, b_110878}, 2))}; invoke(t274836, NM(16), SITE(182369), t274837, uint32_t(1)); }); }), Value(1.0), col_110880, w_110881}; call(G.inked_5831, undefined, t274835, uint32_t(5)); });
}
// still 173053
Value w20873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t274907 = ({ Value t274904; t274904 = ({ const Value t274905 = get(self, NM(3637), SITE(182421)); const Value t274906 = get(t274905, NM(2437), SITE(182422)); if (t274906.none()) goto L274903; call(t274906, t274905, nullptr, uint32_t(0)); }); L274903: t274904; }); !t274907.none() ? t274907 : Value(2.0); })));
}
// function 173838
Value w20960(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111296 = c.fn->held_()[0]; const double h4_111292 = num(c.fn->held_()[1]); Box* z_111326 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_111290 = num(c.fn->held_()[3]);  Value p2_111328 = c[0]; 
Value u_111329 = ({ const Value t276145[] = {Value(0.052), Value((-0.098)), b_111296}; call(G.mix35_5816, undefined, t276145, uint32_t(3)); });
(void)({ const Value t276146 = p2_111328; ({ const Value t276147[] = {listed({listed({u_111329, Value((((-h4_111292) / 2.0) - 0.0015))}), listed({add(u_111329, Value(0.002)), Value((less(z_111326->v, Value((th2_111290 - 0.004)), 1) ? ((h4_111292 / 2.0) + 0.001) : ((-h4_111292) / 2.0)))})}), (less(z_111326->v, Value((th2_111290 - 0.004)), 1) ? TX(17377) : TX(17378)), Value(0.0062)}; invoke(t276146, NM(210), SITE(183548), t276147, uint32_t(3)); }); });
return undefined;
}
// function 174610
Value w21069(const Call& c) { (void)c;     Value p3_111745 = c[0]; 
(void)({ const Value t277210 = p3_111745; ({ const Value t277211[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17122), Value(0.0)}; invoke(t277210, NM(252), SITE(184292), t277211, uint32_t(6)); }); });
(void)({ const Value t277212 = p3_111745; ({ const Value t277213[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t277212, NM(245), SITE(184293), t277213, uint32_t(5)); }); });
(void)({ const Value t277214 = p3_111745; ({ const Value t277215[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t277214, NM(245), SITE(184294), t277215, uint32_t(6)); }); });
return undefined;
}
// live 175480
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112204 = c.fn->held_()[0];  Value p_112205 = c[0]; Value t_112206 = c[1]; 
(void)({ const Value t278253[] = {p_112205, get(q2_112204, NM(997), SITE(184772)), Value(6.4)}; call(G.auto_5901, undefined, t278253, uint32_t(3)); });
Value x_112207 = ({ const Value t278254[] = {Value((-0.9)), Value(2.35), ({ const Value t278255[] = {Value((num(t_112206) / 3.0))}; call(G.clamp52_5888, undefined, t278255, uint32_t(1)); })}; call(G.mix38_5889, undefined, t278254, uint32_t(3)); }); double r_112208 = 0.31; double flat11_112209 = (0.02 * Jmax(0.0, num(({ const Value t278256[] = {Value((num(x_112207) / r_112208))}; call(G.sin9_5892, undefined, t278256, uint32_t(1)); }))));
(void)({ const Value t278257[] = {p_112205, Value((num(x_112207) - 0.62)), get(q2_112204, NM(50), SITE(184773)), ({ Obj* t278258 = object(3); t278258->put(NM(160), t_112206); t278258->put(NM(152), Value(1.0)); copyInto(t278258, (less(t_112206, Value(3.0), 0) ? made(SHAPE(2830), {Value((num(x_112207) * 4.8)), Value(1.0), made(SHAPE(646), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_112206, Value(4.4), 0) ? made(SHAPE(927), {made(SHAPE(1468), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(927), {made(SHAPE(119), {listed({({ const Value t278259[] = {Value(0.4), Value(0.55), ({ const Value t278260[] = {t_112206, Value(4.4), Value(5.0)}; call(G.st3_5844, undefined, t278260, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278259, uint32_t(3)); }), ({ const Value t278261[] = {Value((-0.5)), Value(0.02), ({ const Value t278262[] = {t_112206, Value(4.4), Value(5.0)}; call(G.st3_5844, undefined, t278262, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278261, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t278258}; })}; call(G.man2_5897, undefined, t278257, uint32_t(4)); });
(void)({ const Value t278263 = p_112205; ({ const Value t278264[] = {x_112207, Value(0.3), Value(0.5), Value(0.04)}; invoke(t278263, NM(346), SITE(184774), t278264, uint32_t(4)); }); });
(void)({ const Value t278265 = p_112205; ({ const Value t278266[] = {x_112207, Value((r_112208 - flat11_112209)), Value(function(w21197, "", 1, {x_112207, Value(r_112208), t_112206}, 2))}; invoke(t278265, NM(463), SITE(184775), t278266, uint32_t(3)); }); });
return undefined;
}
// dog 175540
Value w21206(const Call& c) { (void)c;     Value q2_112227 = c[0]; 
return made(SHAPE(2831), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1356), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(815), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1493), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4497), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w21207, "live", 2, {q2_112227}, 2))});
}
// function 176634
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112735 = c[0]; 
return ({ const Value t279592[] = {p2_112735, TX(2), Value(object())}; call(G.box4_1829, undefined, t279592, uint32_t(3)); });
}
// live 176728
Value w21377(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_112767 = c.fn->held_()[0];  Value p_112780 = c[0]; Value t_112781 = c[1]; Value q2_112782 = c[2]; 
if (truthy(kind3_112767)) {
{
double a2_112783 = 3.7;
(void)({ const Value t279711 = p_112780; ({ const Value t279712[] = {Value(a2_112783), Value(2.3), Value(0.5), Value(0.06)}; invoke(t279711, NM(346), SITE(185443), t279712, uint32_t(4)); }); });
(void)({ const Value t279713[] = {p_112780, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_112783), Value(1.0)}; call(G.auto_5901, undefined, t279713, uint32_t(4)); });
(void)({ const Value t279714[] = {p_112780, Value(a2_112783), t_112781}; call(G.chalk_5978, undefined, t279714, uint32_t(3)); });
}
} else {
{
Value c2_112784 = ({ const Value t279715[] = {q2_112782, made(SHAPE(1106), {Value(59.0)}), get(p_112780, NM(87), SITE(185444))}; call(G.sheeted_5922, undefined, t279715, uint32_t(3)); });
(void)({ const Value t279716 = p_112780; ({ const Value t279717[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t279716, NM(346), SITE(185445), t279717, uint32_t(4)); }); });
(void)({ const Value t279718 = get(p_112780, NM(7), SITE(185446)); invoke(t279718, NM(35), SITE(185447), nullptr, uint32_t(0)); });
(void)({ const Value t279719 = get(p_112780, NM(7), SITE(185448)); ({ const Value t279720[] = {Value(3.7), Value(0.0)}; invoke(t279719, NM(207), SITE(185449), t279720, uint32_t(2)); }); });
(void)({ const Value t279721 = get(p_112780, NM(7), SITE(185450)); ({ const Value t279722[] = {Value((1.0 / num(get(p_112780, NM(87), SITE(185451))))), Value(((-1.0) / num(get(p_112780, NM(87), SITE(185452)))))}; invoke(t279721, NM(182), SITE(185453), t279722, uint32_t(2)); }); });
(void)({ const Value t279723 = get(p_112780, NM(7), SITE(185454)); ({ const Value t279724[] = {c2_112784, Value(((-num(get(c2_112784, NM(29), SITE(185455)))) / 2.0)), Value(({ double t279725 = (-num(get(c2_112784, NM(42), SITE(185456)))); (t279725 + (0.06 * num(get(p_112780, NM(87), SITE(185457))))); }))}; invoke(t279723, NM(47), SITE(185458), t279724, uint32_t(3)); }); });
(void)({ const Value t279726 = get(p_112780, NM(7), SITE(185459)); invoke(t279726, NM(40), SITE(185460), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t279727 = q2_112782; ({ const Value t279728[] = {p_112780, t_112781, TX(3251), Value(5.95), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t279727, NM(2057), SITE(185461), t279728, uint32_t(5)); }); });
return undefined;
}
// function 176893
Value w21405(const Call& c) { (void)c;     Value p_112847 = c[0]; Value w_112848 = c[1]; Value h4_112849 = c[2]; Value q2_112850 = c[3]; 
(void)({ const Value t279909 = p_112847; ({ const Value t279910[] = {Value((-0.1)), Value((-0.2)), add(w_112848, Value(0.2)), add(h4_112849, Value(0.3)), ({ const Value t279911 = p_112847; ({ const Value t279912[] = {Value(0.0), Value(0.0), w_112848, h4_112849, listed({Value(0.0), TX(17887)}), listed({Value(0.5), TX(17824)}), listed({Value(1.0), TX(17888)})}; invoke(t279911, NM(271), SITE(185555), t279912, uint32_t(7)); }); }), Value(0.0)}; invoke(t279909, NM(165), SITE(185556), t279910, uint32_t(6)); }); });
(void)({ const Value t279913 = p_112847; ({ const Value t279914[] = {Value((-0.1)), Value((num(h4_112849) * 0.86)), add(w_112848, Value(0.2)), Value(0.006), TX(3852), Value(0.0)}; invoke(t279913, NM(165), SITE(185557), t279914, uint32_t(6)); }); });
Value post2_112851 = ({ const Value t279915 = q2_112850; ({ const Value t279916[] = {TX(267), TX(1678)}; invoke(t279915, NM(4137), SITE(185558), t279916, uint32_t(2)); }); }); Value f3_112852 = ({ const Value t279920 = ({ Value t279918; t279918 = ({ const Value t279919 = get(q2_112850, NM(334), SITE(185559)); if (t279919.none()) goto L279917; get(t279919, NM(208), SITE(185560)); }); L279917: t279918; }); truthy(t279920) ? t279920 : Value(object()); }); Value d_112853 = ({ const Value t279924 = ({ Value t279922; t279922 = ({ const Value t279923 = get(q2_112850, NM(334), SITE(185561)); if (t279923.none()) goto L279921; get(t279923, NM(253), SITE(185562)); }); L279921: t279922; }); truthy(t279924) ? t279924 : Value(object()); });
(void)({ const Value t279925 = p_112847; ({ const Value t279926[] = {Value(0.1), Value(0.03), Value(function(w21406, "", 1, {post2_112851, q2_112850, d_112853}, 2)), Value((-0.03))}; invoke(t279925, NM(463), SITE(185563), t279926, uint32_t(4)); }); });
if (truthy(post2_112851)) {
{
(void)({ const Value t279927 = p_112847; ({ const Value t279928[] = {Value(0.42), Value(0.2), Value(function(w21407, "", 1, {}, 2)), Value(0.03)}; invoke(t279927, NM(463), SITE(185564), t279928, uint32_t(4)); }); });
(void)({ const Value t279929 = p_112847; ({ const Value t279930[] = {Value(0.4), Value(0.03), Value(function(w21408, "", 1, {}, 2)), Value((-0.02))}; invoke(t279929, NM(463), SITE(185565), t279930, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t279931 = p_112847; ({ const Value t279932[] = {Value(0.44), Value(0.06), Value(function(w21409, "", 1, {q2_112850}, 2)), Value(0.04)}; invoke(t279931, NM(463), SITE(185566), t279932, uint32_t(4)); }); });
(void)({ const Value t279933 = p_112847; ({ const Value t279934[] = {Value(0.5), Value(0.33), Value(function(w21411, "", 1, {}, 2)), Value((-0.05))}; invoke(t279933, NM(463), SITE(185567), t279934, uint32_t(4)); }); });
}
}
return undefined;
}
// function 176935
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value p_112863 = c[0]; Value w_112864 = c[1]; Value h4_112865 = c[2]; Value q2_112866 = c[3]; 
(void)({ const Value t279990 = p_112863; ({ const Value t279991[] = {Value((-0.1)), Value((-0.2)), add(w_112864, Value(0.2)), add(h4_112865, Value(0.3)), TX(5800), Value(0.0)}; invoke(t279990, NM(165), SITE(185590), t279991, uint32_t(6)); }); });
{ double i_112867 = 0.0;
for (; (i_112867 < 700.0); (i_112867 = (i_112867 + 1.0))) {
(void)({ const Value t279993 = p_112863; ({ const Value t279994[] = {Value((num(({ const Value t279995[] = {Value(1.0), Value(i_112867)}; call(G.hash_260, undefined, t279995, uint32_t(2)); })) * num(w_112864))), Value(((-0.1) + ({ Value t279997 = ({ const Value t279996[] = {Value(2.0), Value(i_112867)}; call(G.hash_260, undefined, t279996, uint32_t(2)); }); (num(t279997) * num(add(h4_112865, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_112867, 2.0)) ? TX(17901) : TX(17902)), Value(0.0)}; invoke(t279993, NM(165), SITE(185591), t279994, uint32_t(6)); }); });
} }
(void)({ const Value t279998 = p_112863; ({ const Value t279999[] = {Value((-0.1)), Value(0.41), add(w_112864, Value(0.2)), Value(0.1), TX(17903), Value(0.0)}; invoke(t279998, NM(165), SITE(185592), t279999, uint32_t(6)); }); });
{ double i_112868 = 0.0;
for (; (i_112868 < 30.0); (i_112868 = (i_112868 + 1.0))) {
(void)({ const Value t280001 = p_112863; ({ const Value t280002[] = {Value((num(({ const Value t280003[] = {Value(i_112868), Value(3.0)}; call(G.hash_260, undefined, t280003, uint32_t(2)); })) * num(w_112864))), Value((0.41 + (0.1 * num(({ const Value t280004[] = {Value(i_112868), Value(4.0)}; call(G.hash_260, undefined, t280004, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5800), Value(0.0)}; invoke(t280001, NM(252), SITE(185593), t280002, uint32_t(6)); }); });
} }
if (truthy(({ const Value t280005 = q2_112866; ({ const Value t280006[] = {TX(3056), TX(232)}; invoke(t280005, NM(4137), SITE(185594), t280006, uint32_t(2)); }); }))) {
(void)({ const Value t280007 = p_112863; ({ const Value t280008[] = {Value((-0.1)), Value(0.13), Value(function(w21414, "", 1, {}, 2)), Value(0.012)}; invoke(t280007, NM(463), SITE(185595), t280008, uint32_t(4)); }); });
} else {
(void)({ const Value t280009 = p_112863; ({ const Value t280010[] = {Value((-0.1)), Value(0.13), Value(function(w21415, "", 1, {}, 2)), Value(0.012)}; invoke(t280009, NM(463), SITE(185596), t280010, uint32_t(4)); }); });
}
(void)({ const Value t280011 = p_112863; ({ const Value t280012[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4107), Value(0.016)}; invoke(t280011, NM(210), SITE(185597), t280012, uint32_t(3)); }); });
(void)({ const Value t280013[] = {p_112863, TX(17904), Value(0.8), Value(0.25), Value(0.11), TX(4107), Value(0.06)}; call(G.hand5_5986, undefined, t280013, uint32_t(7)); });
for (Walk t280014(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t280014.next();) { const Value t280015 = listOf(t280014.now()); Value a2_112876 = element(t280015, 0.0); Value b_112877 = element(t280015, 1.0);
{
(void)({ const Value t280016 = p_112863; ({ const Value t280017[] = {a2_112876, b_112877, Value(0.03), TX(17806), G.INK22_5942, Value(0.003)}; invoke(t280016, NM(150), SITE(185598), t280017, uint32_t(6)); }); });
(void)({ const Value t280018 = p_112863; ({ const Value t280019[] = {a2_112876, b_112877, Value(0.02), TX(17807), Value(0.0)}; invoke(t280018, NM(150), SITE(185599), t280019, uint32_t(5)); }); });
}
}
(void)({ const Value t280020 = p_112863; ({ const Value t280021[] = {Value(1.36), Value(0.6), Value(function(w21416, "", 1, {}, 2))}; invoke(t280020, NM(463), SITE(185600), t280021, uint32_t(3)); }); });
return undefined;
}
// live 177520
Value w21514(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113092 = c.fn->held_()[0];  Value p_113097 = c[0]; Value t_113098 = c[1]; Value q3_113099 = c[2]; 
Value run9_113100 = ({ const Value t280778 = q3_113099; ({ const Value t280779[] = {TX(2613)}; invoke(t280778, NM(2375), SITE(185912), t280779, uint32_t(1)); }); });
if (less(run9_113100, Value(0.0), 3)) {
{
double x_113101 = (truthy(get(q3_113099, NM(557), SITE(185913))) ? 4.9 : ((11.0 * num(({ const Value t280780[] = {Value((num(run9_113100) / 2.6))}; call(G.clamp53_5943, undefined, t280780, uint32_t(1)); }))) - 2.0));
(void)({ const Value t280781[] = {p_113097, made(SHAPE(1087), {Value(6.0), Value(2.0)}), Value(x_113101), Value(1.0), made(SHAPE(2899), {Value((x_113101 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5901, undefined, t280781, uint32_t(6)); });
(void)({ const Value t280782 = p_113097; ({ const Value t280783[] = {Value((x_113101 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t280782, NM(245), SITE(185914), t280783, uint32_t(6)); }); });
}
}
if (equal(e_113092, TX(3049))) {
{
(void)({ const Value t280784 = q3_113099; ({ const Value t280785[] = {p_113097, t_113098, TX(2545), Value(5.0), made(SHAPE(1082), {TX(1073), Value(1.0)})}; invoke(t280784, NM(2057), SITE(185915), t280785, uint32_t(5)); }); });
(void)({ const Value t280786 = q3_113099; ({ const Value t280787[] = {p_113097, t_113098, TX(2544), Value(5.75), made(SHAPE(1670), {Value((-1.0)), TX(1015), TX(966)})}; invoke(t280786, NM(2057), SITE(185916), t280787, uint32_t(5)); }); });
(void)({ const Value t280788 = q3_113099; ({ const Value t280789[] = {p_113097, t_113098, TX(14604), Value(6.45), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t280788, NM(2057), SITE(185917), t280789, uint32_t(5)); }); });
(void)({ const Value t280790 = q3_113099; ({ const Value t280791[] = {p_113097, t_113098, TX(15284), Value(1.3), made(SHAPE(578), {TX(1103)})}; invoke(t280790, NM(2057), SITE(185918), t280791, uint32_t(5)); }); });
}
} else {
if (equal(e_113092, TX(2487))) {
{
(void)({ const Value t280792 = p_113097; ({ const Value t280793[] = {Value(5.2), Value(0.0), Value(function(w21515, "", 1, {}, 2))}; invoke(t280792, NM(463), SITE(185919), t280793, uint32_t(3)); }); });
(void)({ const Value t280794 = q3_113099; ({ const Value t280795[] = {p_113097, t_113098, TX(2545), Value(4.98), made(SHAPE(2900), {Value(1.0), TX(1358), TX(966), Value(1.0), Value((-1.0))})}; invoke(t280794, NM(2057), SITE(185920), t280795, uint32_t(5)); }); });
(void)({ const Value t280796 = q3_113099; ({ const Value t280797[] = {p_113097, t_113098, TX(2863), Value(5.4), made(SHAPE(2901), {Value(1.0), TX(1214), Value(1.0)})}; invoke(t280796, NM(2057), SITE(185921), t280797, uint32_t(5)); }); });
(void)({ const Value t280798 = q3_113099; ({ const Value t280799[] = {p_113097, t_113098, TX(2544), Value(6.45), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t280798, NM(2057), SITE(185922), t280799, uint32_t(5)); }); });
(void)({ const Value t280800 = q3_113099; ({ const Value t280801[] = {p_113097, t_113098, TX(14604), Value(7.1), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t280800, NM(2057), SITE(185923), t280801, uint32_t(5)); }); });
}
} else {
{
if (equal(e_113092, TX(3050))) {
(void)({ const Value t280802 = q3_113099; ({ const Value t280803[] = {p_113097, t_113098, TX(2545), Value(4.4), made(SHAPE(1082), {TX(1290), Value(1.0)})}; invoke(t280802, NM(2057), SITE(185924), t280803, uint32_t(5)); }); });
}
(void)({ const Value t280804[] = {p_113097, G.BERTS_5982, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14604), ({ Obj* t280805 = object(2); t280805->put(NM(160), t_113098); copyInto(t280805, (truthy(({ const Value t280806 = q3_113099; ({ const Value t280807[] = {TX(14604), t_113098}; invoke(t280806, NM(2359), SITE(185925), t280807, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1359)}) : Value(0.0))); Value{t280805}; })}), listed({Value(0.8), TX(2544), ({ Obj* t280808 = object(2); t280808->put(NM(160), t_113098); copyInto(t280808, (truthy(({ const Value t280809 = q3_113099; ({ const Value t280810[] = {TX(2544), t_113098}; invoke(t280809, NM(2359), SITE(185926), t280810, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1359)}) : Value(0.0))); Value{t280808}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5970, undefined, t280804, uint32_t(6)); });
}
}
}
(void)({ const Value t280811 = q3_113099; ({ const Value t280812[] = {p_113097, t_113098, TX(2543), Value(2.95), made(SHAPE(578), {TX(1103)})}; invoke(t280811, NM(2057), SITE(185927), t280812, uint32_t(5)); }); });
(void)({ const Value t280813 = q3_113099; ({ const Value t280814[] = {p_113097, t_113098, TX(3046), Value(3.75), made(SHAPE(1347), {Value((-1.0)), TX(87)})}; invoke(t280813, NM(2057), SITE(185928), t280814, uint32_t(5)); }); });
(void)({ const Value t280815 = q3_113099; ({ const Value t280816[] = {p_113097, t_113098, TX(14627), Value(0.55), made(SHAPE(578), {TX(1290)})}; invoke(t280815, NM(2057), SITE(185929), t280816, uint32_t(5)); }); });
return undefined;
}
// over 177654
Value w21535(const Call& c) { (void)c;     Value p_113158 = c[0]; 
for (Walk t280979(listed({Value(2.6), Value(5.0)})); t280979.next();) { Value a2_113159 = t280979.now();
{
(void)({ const Value t280980 = p_113158; ({ const Value t280981[] = {listed({listed({a2_113159, Value(5.0)}), listed({a2_113159, Value(2.62)})}), TX(5681), Value(0.015)}; invoke(t280980, NM(210), SITE(185998), t280981, uint32_t(3)); }); });
(void)({ const Value t280982 = p_113158; ({ const Value t280983[] = {listed({listed({Value((num(a2_113159) - 0.25)), Value(2.48)}), listed({add(a2_113159, Value(0.25)), Value(2.48)}), listed({add(a2_113159, Value(0.11)), Value(2.66)}), listed({Value((num(a2_113159) - 0.11)), Value(2.66)})}), TX(17092)}; invoke(t280982, NM(259), SITE(185999), t280983, uint32_t(2)); }); });
(void)({ const Value t280984 = p_113158; ({ const Value t280985[] = {a2_113159, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t280984, NM(245), SITE(186000), t280985, uint32_t(5)); }); });
}
}
return undefined;
}
// bertnear 178125
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113462 = c[0]; 
return ({ const Value t281678[] = {Value(2.05), Value(0.0), Value(function(w21628, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4484), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17999), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w21629, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281678, uint32_t(4)); });
}
// function 178436
Value w21694(const Call& c) { Globals& G = *now_; (void)c;     Value p_113667 = c[0]; Value w_113668 = c[1]; Value h4_113669 = c[2]; 
(void)({ const Value t282167[] = {p_113667, w_113668, h4_113669, TX(4810), TX(18272)}; call(G.night10_5906, undefined, t282167, uint32_t(5)); });
(void)({ const Value t282168 = p_113667; ({ const Value t282169[] = {Value((-0.1)), Value((-0.1)), add(w_113668, Value(0.2)), Value((num(h4_113669) * 0.3)), TX(18049), Value(0.0)}; invoke(t282168, NM(165), SITE(186553), t282169, uint32_t(6)); }); });
return undefined;
}
// is 178658
Value w21739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113786 = c[0]; Value id_113787 = c[1]; 
return Value((equal(get(self, NM(65), SITE(186755)), name_113786) && equal(({ Value t282478; t282478 = ({ const Value t282479 = get(self, NM(253), SITE(186756)); if (t282479.none()) goto L282477; get(t282479, NM(50), SITE(186757)); }); L282477: t282478; }), id_113787)));
}
// answer 178925
Value w21771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113888 = c[0]; 
Value c2_113889 = ({ Value t282880; t282880 = ({ const Value t282882 = ({ const Value t282881 = get(self, NM(551), SITE(187194)); if (t282881.none()) goto L282879; get(t282881, NM(2033), SITE(187195)); }); ({ const Value t282883[] = {Value(function(w21772, "", 1, {k_113888}, 2))}; invoke(t282882, NM(386), SITE(187196), t282883, uint32_t(1)); }); }); L282879: t282880; });
if (truthy(({ const Value t282885 = ({ const bool t282884 = !truthy(c2_113889); t282884 ? Value(t282884) : get(c2_113889, NM(710), SITE(187197)); }); truthy(t282885) ? t282885 : get(self, NM(2411), SITE(187198)); }))) {
return undefined;
}
(void)({ const Value t282886 = self; ({ const Value t282887[] = {k_113888, c2_113889}; invoke(t282886, NM(1890), SITE(187199), t282887, uint32_t(2)); }); });
(void)({ const Value t282888 = get(self, NM(1436), SITE(187200)); ({ const Value t282889[] = {k_113888}; invoke(t282888, NM(4084), SITE(187201), t282889, uint32_t(1)); }); });
(void)({ const Value t282890 = self; ({ const Value t282891[] = {listed({TX(2), (truthy(({ const Value t282892 = regex(TX(18326), ""); ({ const Value t282893[] = {get(c2_113889, NM(2034), SITE(187204))}; invoke(t282892, NM(88), SITE(187205), t282893, uint32_t(1)); }); })) ? get(c2_113889, NM(2034), SITE(187202)) : add(get(c2_113889, NM(2034), SITE(187203)), TX(2888))), TX(2), TX(15720)})}; invoke(t282890, NM(49), SITE(187206), t282891, uint32_t(1)); }); });
(void)({ const Value t282894 = self; invoke(t282894, NM(474), SITE(187207), nullptr, uint32_t(0)); });
return undefined;
}
// out 179328
Value w21834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113976 = c[0]; 
(void)({ const Value t283391 = self; invoke(t283391, NM(2183), SITE(187730), nullptr, uint32_t(0)); });
(void)({ const Value t283392 = listed({TX(2979)}); set(self, NM(54), t283392, SITE(187731)); t283392; });
Value s2_113977 = get(self, NM(78), SITE(187732)); Value j_113978 = ({ const Value t283393 = get(s2_113977, NM(444), SITE(187733)); ({ const Value t283394[] = {Value(function(w21835, "", 1, {c2_113976}, 2))}; invoke(t283393, NM(386), SITE(187734), t283394, uint32_t(1)); }); }); Value car3_113979 = ({ const Value t283400 = ({ Value t283396; t283396 = ({ const Value t283397 = j_113978; if (t283397.none()) goto L283395; get(t283397, NM(1075), SITE(187735)); }); L283395: t283396; }); truthy(t283400) ? t283400 : ({ const Value t283398 = get(s2_113977, NM(1434), SITE(187736)); ({ const Value t283399[] = {Value(function(w21836, "", 1, {c2_113976}, 2))}; invoke(t283398, NM(386), SITE(187737), t283399, uint32_t(1)); }); }); }); Value extra2_113980 = ({ Obj* t283401 = object(2); copyInto(t283401, (truthy(j_113978) ? made(SHAPE(2948), {get(j_113978, NM(50), SITE(187738))}) : Value(object()))); copyInto(t283401, (truthy(get(c2_113976, NM(1488), SITE(187740))) ? made(SHAPE(2949), {get(c2_113976, NM(1488), SITE(187739))}) : Value(object()))); Value{t283401}; });
(void)({ const Value t283402 = get(self, NM(3637), SITE(187741)); ({ const Value t283403[] = {f5472(s2_113977, car3_113979), made(SHAPE(2950), {made(SHAPE(2951), {s2_113977, ({ const Value t283404[] = {car3_113979}; call(G.tellsOf_5221, undefined, t283404, uint32_t(1)); }), ({ const Value t283408 = ({ Value t283406; t283406 = ({ const Value t283407 = j_113978; if (t283407.none()) goto L283405; get(t283407, NM(1540), SITE(187742)); }); L283405: t283406; }); truthy(t283408) ? t283408 : Value((truthy(get(c2_113976, NM(1488), SITE(187743))) ? 6.0 : 0.0)); }), (truthy(({ const Value t283409 = j_113978; truthy(t283409) ? t283409 : get(c2_113976, NM(1488), SITE(187745)); })) ? get(c2_113976, NM(2034), SITE(187744)) : TX(2)), ({ Value t283411; t283411 = ({ const Value t283412 = j_113978; if (t283412.none()) goto L283410; get(t283412, NM(1010), SITE(187746)); }); L283410: t283411; }), Value(!!truthy(({ Value t283414; t283414 = ({ const Value t283415 = j_113978; if (t283415.none()) goto L283413; get(t283415, NM(1075), SITE(187747)); }); L283413: t283414; }))), get(c2_113976, NM(1488), SITE(187748)), ({ const Value t283416[] = {s2_113977, (truthy(j_113978) ? get(j_113978, NM(50), SITE(187749)) : get(car3_113979, NM(50), SITE(187750)))}; call(G.roadSky_5286, undefined, t283416, uint32_t(2)); })}), Value(function(w21837, "done", 1, {c2_113976, extra2_113980, self}, 2))})}; invoke(t283402, NM(1927), SITE(187751), t283403, uint32_t(2)); }); });
return undefined;
}
// function 179439
Value w21848(const Call& c) { (void)c;     Value c2_114017 = c[0]; 
return Value(!looseEqual(get(c2_114017, NM(148), SITE(188016)), null));
}
// once 179747
Value w21992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_114329 = c[0]; Value who3_114330 = c[1]; Value text_114331 = c[2]; 
Value k_114332 = add(add(scene3_114329, who3_114330), text_114331);
if (equal(k_114332, get(self, NM(2119), SITE(188997)))) {
return Value(0.0);
}
(void)({ const Value t284615 = k_114332; set(self, NM(2119), t284615, SITE(188998)); t284615; });
return ({ const Value t284616 = self; ({ const Value t284617[] = {scene3_114329, who3_114330, text_114331}; invoke(t284616, NM(1111), SITE(188999), t284617, uint32_t(3)); }); });
}
// function 180050
Value w22029(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284796 = G.fresh3_6077; invoke(t284796, NM(2480), SITE(189191), nullptr, uint32_t(0)); });
}
// keyDown 181048
Value w22125(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6192 = ({ const Value t285529 = global(NM(580), SITE(189871)); invoke(t285529, NM(581), SITE(189872), nullptr, uint32_t(0)); }));
Value t_114518 = get(G.host3_6039, NM(581), SITE(189873));
(void)({ const Value t285530[] = {G.keyT_6190}; call(global(NM(1253), SITE(189874)), undefined, t285530, uint32_t(1)); });
(void)(G.keyT_6190 = Value(0.0));
if ((less(get(t_114518, NM(1919), SITE(189875)), Value(0.0), 2) && !truthy(get(G.S36_6058, NM(1849), SITE(189876))))) {
{
(void)(G.keyIs_6191 = TX(2));
bool st4_114519 = equal(get(G.S36_6058, NM(1161), SITE(189877)), TX(39));
if ((!st4_114519 || less(get(get(G.S36_6058, NM(2398), SITE(189878)), NM(2399), SITE(189879)), Value(1.0), 1))) {
(void)f6382();
}
if (st4_114519) {
(void)f6402();
}
return undefined;
}
}
(void)(G.keyIs_6191 = (!less(get(t_114518, NM(1437), SITE(189881)), Value(0.0), 1) ? TX(2507) : (less(get(t_114518, NM(2393), SITE(189880)), Value(0.0), 1) ? TX(3320) : TX(2837))));
if (equal(G.keyIs_6191, TX(2507))) {
{
(void)({ const Value t285531[] = {Value(true)}; call(G.power_6196, undefined, t285531, uint32_t(1)); });
if (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t285532[] = {Value(true)}; call(G.crank6_6204, undefined, t285532, uint32_t(1)); });
} else {
(void)(G.keyT_6190 = ({ const Value t285533[] = {Value(function(w22126, "", 0, {}, 2)), Value(650.0)}; call(global(NM(583), SITE(189882)), undefined, t285533, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6191, TX(2837))) {
{
if (truthy(G.cranking_6203)) {
return undefined;
}
(void)(G.keyT_6190 = (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0))) ? ({ const Value t285534[] = {Value(function(w22127, "", 0, {}, 2)), Value(600.0)}; call(global(NM(583), SITE(189883)), undefined, t285534, uint32_t(2)); }) : ({ const Value t285535[] = {Value(function(w22128, "", 0, {}, 2)), Value(280.0)}; call(global(NM(583), SITE(189884)), undefined, t285535, uint32_t(2)); })));
}
} else {
if (less(get(t_114518, NM(1909), SITE(189885)), Value(3.0), 0)) {
(void)({ const Value t285536[] = {Value(false)}; call(G.power_6196, undefined, t285536, uint32_t(1)); });
} else {
(void)(G.keyT_6190 = ({ const Value t285537[] = {Value(function(w22129, "", 0, {}, 2)), Value(1100.0)}; call(global(NM(583), SITE(189886)), undefined, t285537, uint32_t(2)); }));
}
}
}
return undefined;
}
// off2 181097
Value w22131(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_6039, NM(581), SITE(189892)), NM(2393), SITE(189893)), Value(0.0), 1) && !less(get(get(G.host3_6039, NM(581), SITE(189894)), NM(1919), SITE(189895)), Value(0.0), 2)));
}
// function 181229
Value w22167(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6341, undefined, nullptr, uint32_t(0));
}
// function 181591
Value w22222(const Call& c) { (void)c;     Value n3_114600 = c[0]; Value v_114601 = c[1]; 
return (truthy(({ const Value t285913 = global(NM(181), SITE(190241)); ({ const Value t285914[] = {n3_114600}; invoke(t285913, NM(1506), SITE(190242), t285914, uint32_t(1)); }); })) ? n3_114600 : listed({v_114601, n3_114600}));
}
// function 181606
Value w22230(const Call& c) { (void)c;     Value x_114617 = c[0]; 
return glue({TX(18775), x_114617, TX(2783)});
}
// sky 181694
Value w22280(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114705 = get(G.tour_6350, NM(206), SITE(190523));
return glue({(truthy(({ Value t286234; t286234 = get(({ const Value t286235 = get(G.tour_6350, NM(157), SITE(190524)); if (t286235.none()) goto L286233; get(t286235, NM(79), SITE(190525)); }), NM(999), SITE(190526)); L286233: t286234; })) ? TX(18908) : TX(2)), (({ Value t286242 = get(q2_114705, NM(442), SITE(190532)); equal(t286242, Value(G.MINE_1718)); }) ? ({ const Value t286236[] = {TX(18909), ({ const Value t286237[] = {TX(18910), TX(18911), get(q2_114705, NM(998), SITE(190527)), Value(1.0)}; call(G.slide3_6297, undefined, t286237, uint32_t(4)); }), ({ const Value t286238[] = {TX(18912), TX(7121), get(q2_114705, NM(141), SITE(190528)), Value(1.0), TX(18913)}; call(G.slide3_6297, undefined, t286238, uint32_t(5)); }), ({ const Value t286239[] = {TX(18914), TX(18915), get(q2_114705, NM(1187), SITE(190529)), Value(1.0)}; call(G.slide3_6297, undefined, t286239, uint32_t(4)); }), ({ const Value t286240[] = {TX(18916), TX(18917), get(q2_114705, NM(307), SITE(190530)), Value(1.0)}; call(G.slide3_6297, undefined, t286240, uint32_t(4)); }), ({ const Value t286241[] = {TX(18918), TX(14365), get(q2_114705, NM(1220), SITE(190531)), Value(1.0)}; call(G.slide3_6297, undefined, t286241, uint32_t(4)); })}; call(G.group7_6286, undefined, t286236, uint32_t(6)); }) : TX(2)), ({ const Value t286243[] = {TX(18919), ({ const Value t286244[] = {TX(18920), TX(18921), ({ const Value t286245 = G.KINDS__1720; ({ const Value t286246[] = {Value(function(w22281, "", 1, {}, 2))}; invoke(t286245, NM(16), SITE(190533), t286246, uint32_t(1)); }); }), get(q2_114705, NM(352), SITE(190534)), TX(18922)}; call(G.ask_6283, undefined, t286244, uint32_t(5)); }), ({ const Value t286247[] = {TX(18923), TX(18924), G.SEASONS_4990, get(q2_114705, NM(1387), SITE(190535)), TX(18925)}; call(G.ask_6283, undefined, t286247, uint32_t(5)); })}; call(G.group7_6286, undefined, t286243, uint32_t(3)); }), ({ const Value t286248[] = {TX(18926), (looseEqual(get(G.tour_6350, NM(140), SITE(190538)), null) ? TX(2) : ({ const Value t286249[] = {TX(18927), TX(18928), Value(num(({ const Value t286250 = Value(Jmod(num(get(G.tour_6350, NM(140), SITE(190536))), 24.0)); ({ const Value t286251[] = {Value(1.0)}; invoke(t286250, NM(201), SITE(190537), t286251, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6297, undefined, t286249, uint32_t(4)); })), ({ const Value t286252[] = {TX(18929), TX(18930), G.PACES_4988, get(q2_114705, NM(517), SITE(190539))}; call(G.ask_6283, undefined, t286252, uint32_t(4)); })}; call(G.group7_6286, undefined, t286248, uint32_t(3)); })});
}
// function 181729
Value w22303(const Call& c) { (void)c;     Value q2_114737 = c[0]; 
return Value(equal(element(q2_114737, 0.0), TX(4912)));
}
// controls 181864
Value w22354(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286664 = ({ const Value t286658 = ({ const Value t286656 = global(NM(51), SITE(190868)); ({ const Value t286657[] = {G.CONTROLS_6056}; invoke(t286656, NM(474), SITE(190869), t286657, uint32_t(1)); }); }); ({ const Value t286659[] = {Value(function(w22355, "", 1, {}, 2))}; invoke(t286658, NM(336), SITE(190870), t286659, uint32_t(1)); }); }); !truthy(t286664) ? t286664 : Value(!truthy(lengthOf(({ const Value t286660 = global(NM(51), SITE(190871)); ({ const Value t286661[] = {({ const Value t286662 = G.store4_4797; ({ const Value t286663[] = {TX(120), Value(object())}; invoke(t286662, NM(203), SITE(190872), t286663, uint32_t(2)); }); })}; invoke(t286660, NM(474), SITE(190873), t286661, uint32_t(1)); }); }), SITE(190874)))); });
}
// shift 182406
Value w22419(const Call& c) { Globals& G = *now_; (void)c;     Value v_114854 = c[0]; 
(void)({ const Value t287051 = v_114854; set(G.S36_6058, NM(2436), t287051, SITE(191214)); t287051; });
(void)({ const Value t287052 = G.store4_4797; ({ const Value t287053[] = {TX(4911), v_114854}; invoke(t287052, NM(206), SITE(191215), t287053, uint32_t(2)); }); });
(void)f6383();
(void)f6423();
return undefined;
}
// beside5 182773
Value w22512(const Call& c) { Globals& G = *now_; (void)c;     Value r_114926 = c[0]; 
(void)({ Value t287379 = get(G.HUD_66, NM(367), SITE(191432)); ({ const Value t287378 = (!truthy(r_114926) ? TX(2) : (equal(get(r_114926, NM(65), SITE(191431)), TX(4832)) ? get(r_114926, NM(65), SITE(191427)) : ({ const Value t287377 = ({ Value t287374; t287374 = ({ const Value t287376 = ({ Value t287375 = G.cars5_6036; element(t287375, get(r_114926, NM(57), SITE(191428))); }); if (t287376.none()) goto L287373; get(t287376, NM(65), SITE(191429)); }); L287373: t287374; }); truthy(t287377) ? t287377 : get(r_114926, NM(65), SITE(191430)); }))); set(t287379, NM(2388), t287378, SITE(191433)); t287378; }); });
return undefined;
}
// wake5 183564
Value w22544(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6415) {
{
(void)(G.on12_6415 = true);
(void)({ const Value t287546[] = {G.go3_6421, Value(0.0)}; call(global(NM(583), SITE(191651)), undefined, t287546, uint32_t(2)); });
}
}
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f68, "trains.js:11 r"}, {(const void*)w68, "trains.js:11 r"},
{(const void*)f86, "shadows.js:40 turn6"},
{(const void*)w91, "leafwork.js:17 function"},
{(const void*)f361, "road.js:142 again4"},
{(const void*)w362, "road.js:142 function"},
{(const void*)f399, "road.js:25 placeName"},
{(const void*)w510, "loads.js:62 function"},
{(const void*)w528, "carforms.js:393 function"},
{(const void*)w568, "carart.js:1190 go4"},
{(const void*)w587, "carart.js:1235 function"},
{(const void*)w706, "roadcars.js:72 function"},
{(const void*)w1040, "stationkinds.js:138 function"},
{(const void*)g1261, "stationlocal.js:116 function"}, {(const void*)w1261, "stationlocal.js:116 function"},
{(const void*)w1370, "stationwild.js:18 function"},
{(const void*)w1406, "stationwild.js:33 function"},
{(const void*)g1656, "stationmoon.js:15 function"}, {(const void*)w1656, "stationmoon.js:15 function"},
{(const void*)w1762, "africabeasts.js:95 function"},
{(const void*)w1800, "cloudpaint.js:100 function"},
{(const void*)f1823, "clouds.js:193 h4"},
{(const void*)f1848, "weather.js:250 f3"},
{(const void*)w1870, "shopwrecks.js:30 function"},
{(const void*)w1946, "roadpaint.js:27 function"},
{(const void*)f2002, "roadpaint.js:76 wide4"},
{(const void*)f2042, "light.js:55 light2"},
{(const void*)f2047, "light.js:105 col"},
{(const void*)w2155, "roadview.js:432 under_"},
{(const void*)w2183, "roadview.js:475 function"},
{(const void*)w2251, "roadview.js:593 tone"},
{(const void*)f2304, "roadview.js:702 run9"},
{(const void*)f2389, "roadview.js:215 still_"}, {(const void*)w2389, "roadview.js:215 still_"},
{(const void*)f2465, "roadview.js:712 inTown2"},
{(const void*)f2540, "alpsland.js:83 P16"},
{(const void*)f2622, "nevadaland.js:57 rounds"},
{(const void*)w2626, "nevadaland.js:64 function"},
{(const void*)w2668, "nevadaland.js:146 function"},
{(const void*)w2784, "africaview.js:91 Y"},
{(const void*)f2852, "asiaview.js:88 paddies"},
{(const void*)f2998, "africaplaces.js:50 vinerows"},
{(const void*)f3196, "mooncity.js:31 r"},
{(const void*)f3300, "mooncity.js:143 t"},
{(const void*)f3356, "mooncity.js:214 want"},
{(const void*)f3424, "moonlockview.js:71 rockRoof"},
{(const void*)w3565, "japantokyo.js:15 function"},
{(const void*)f3590, "japantokyo.js:81 baybridge"},
{(const void*)f3591, "japantokyo.js:82 yc"},
{(const void*)f3644, "japantokyo.js:174 top3"},
{(const void*)w3711, "japantowns.js:39 function"},
{(const void*)w3724, "japansights.js:39 function"},
{(const void*)w3779, "japanroad.js:24 function"},
{(const void*)f3832, "coarse.js:80 sh3"},
{(const void*)f3889, "bridges.js:12 Q6"},
{(const void*)f3911, "bridges.js:49 W9"},
{(const void*)w3983, "earth.js:88 function"},
{(const void*)f4013, "roofs.js:81 tone3"},
{(const void*)w4047, "gallery.js:17 function"},
{(const void*)w4195, "mend.js:19 function"},
{(const void*)f4211, "canyon.js:17 round9"},
{(const void*)f4219, "canyon.js:36 temples"},
{(const void*)f4375, "form3.js:171 hold2"},
{(const void*)f4385, "form3.js:176 drawn2"},
{(const void*)f4461, "houses.js:58 e"},
{(const void*)w4525, "meet.js:42 function"},
{(const void*)w4640, "wetland.js:24 function"},
{(const void*)f4685, "skin.js:22 mean"},
{(const void*)f4744, "solid.js:37 tile"},
{(const void*)f4761, "solid.js:48 put_"},
{(const void*)w4776, "solid.js:62 function"},
{(const void*)f4818, "solid.js:78 edge5"}, {(const void*)w4818, "solid.js:78 edge5"},
{(const void*)w4985, "rows.js:8 function"},
{(const void*)f5014, "pools.js:6 pools3"},
{(const void*)f5015, "pools.js:9 put7"},
{(const void*)f5115, "garage.js:12 portrait2"},
{(const void*)f5214, "builder.js:14 put7"},
{(const void*)w5291, "story.js:542 function"},
{(const void*)f5292, "story.js:545 begin4"}, {(const void*)w5292, "story.js:545 begin4"},
{(const void*)f5362, "career.js:349 roadJob"},
{(const void*)w5378, "career.js:363 phood"},
{(const void*)w5388, "career.js:390 function"},
{(const void*)w5431, "career.js:539 function"},
{(const void*)w5460, "career.js:719 function"},
{(const void*)f5486, "career.js:794 myPart"},
{(const void*)w5524, "career.js:886 function"},
{(const void*)w5570, "career.js:942 function"},
{(const void*)w5616, "shoprudy.js:33 function"},
{(const void*)w5676, "shopmarta.js:23 function"},
{(const void*)w5703, "shopunder.js:39 function"},
{(const void*)w5728, "shopollie.js:62 function"},
{(const void*)w5820, "shopdrive.js:42 function"},
{(const void*)w5964, "shopshed.js:166 function"},
{(const void*)f6028, "shopshed.js:249 corner3"}, {(const void*)w6028, "shopshed.js:249 corner3"},
{(const void*)f6128, "shopacts.js:27 pads"},
{(const void*)w6171, "shopacts.js:84 function"},
{(const void*)w6193, "shopacts.js:123 function"},
{(const void*)w6251, "shopdeal.js:66 view"},
{(const void*)f6262, "shopdeal.js:87 dx"},
{(const void*)f6346, "storynear.js:70 near13"},
{(const void*)w6374, "main.js:50 function"},
{(const void*)w6542, "draw.js:120 function"},
{(const void*)w6549, "draw.js:137 function"},
{(const void*)w6568, "draw.js:191 litres"},
{(const void*)w6626, "draw.js:282 function"},
{(const void*)w6706, "dials2.js:53 back"},
{(const void*)w6783, "dials2.js:264 live"},
{(const void*)w6826, "dials2.js:365 function"},
{(const void*)w6836, "dials2.js:388 live"},
{(const void*)w6851, "dials2.js:418 back"},
{(const void*)w7034, "dials.js:335 back"},
{(const void*)w7090, "dials.js:416 function"},
{(const void*)w7125, "dials.js:452 live"},
{(const void*)w7153, "dials.js:533 function"},
{(const void*)w7199, "clocks.js:23 v"},
{(const void*)w7256, "clocks.js:213 function"},
{(const void*)w7263, "clocks.js:223 function"},
{(const void*)w7440, "motion.js:116 near"},
{(const void*)w7618, "germanyview.js:6 area"},
{(const void*)w7625, "germanyview.js:27 winevillage"},
{(const void*)w7652, "germanyview.js:89 r"},
{(const void*)w7757, "slabs.js:32 slabTop"},
{(const void*)f7891, "alpsview.js:54 foot8"},
{(const void*)w7960, "alpsview.js:151 band"},
{(const void*)w8032, "germanysights.js:102 bastion"},
{(const void*)w8169, "germanyregions.js:23 species"},
{(const void*)w8414, "carart.js:1268 closePath"},
{(const void*)w8456, "carart.js:1339 rgb3"},
{(const void*)w8574, "roadfast.js:55 function"},
{(const void*)w8776, "traffic.js:37 home"},
{(const void*)w8924, "figure.js:97 kiss"},
{(const void*)w8935, "figure.js:108 pushup"},
{(const void*)w8948, "figure.js:121 jump"},
{(const void*)w8965, "figure.js:139 sunbathe"},
{(const void*)w8987, "fauna.js:118 function"},
{(const void*)w8988, "fauna.js:119 function"},
{(const void*)w9040, "roadside.js:42 g"},
{(const void*)w9067, "roadside.js:87 function"},
{(const void*)w9068, "roadside.js:88 r"},
{(const void*)w9154, "stationkinds.js:51 passhotel"},
{(const void*)f9188, "roadstop.js:48 P16"}, {(const void*)w9188, "roadstop.js:48 P16"},
{(const void*)w9208, "roadstop.js:113 step"},
{(const void*)g9359, "stationplays.js:97 function"}, {(const void*)w9359, "stationplays.js:97 function"},
{(const void*)g9360, "stationplays.js:98 function"}, {(const void*)w9360, "stationplays.js:98 function"},
{(const void*)w9567, "stationlife.js:205 function"},
{(const void*)w9625, "stationlife.js:262 parasol"},
{(const void*)w9645, "stationlife.js:264 bike"},
{(const void*)w9665, "stationlife.js:267 flag"},
{(const void*)w9795, "shopthings.js:1 vice"},
{(const void*)w9815, "roadage.js:53 function"},
{(const void*)w9831, "roadage.js:76 function"},
{(const void*)w9971, "cloudpaint.js:180 rad"},
{(const void*)w10012, "weather.js:52 seeing"},
{(const void*)w10123, "wild.js:115 herd"},
{(const void*)w10136, "wild.js:139 function"},
{(const void*)w10174, "weatherview.js:83 function"},
{(const void*)w10197, "weatherview.js:126 wake"},
{(const void*)w10337, "shopwrecks.js:67 function"},
{(const void*)w10413, "roadpaint.js:13 mix_"},
{(const void*)w10510, "roadview.js:136 function"},
{(const void*)w10527, "roadview.js:155 topOf"},
{(const void*)w10608, "alpssights.js:102 marble"},
{(const void*)w10668, "alpsland.js:5 lago"},
{(const void*)f10700, "alpsland.js:40 at15"},
{(const void*)w10730, "alpsregions.js:7 larchwood"},
{(const void*)w10830, "tow.js:6 slide2"},
{(const void*)w10845, "nevadaview.js:15 box"},
{(const void*)w10848, "nevadaview.js:18 glow2"},
{(const void*)w10895, "nevadaview.js:167 function"},
{(const void*)w10901, "nevadaview.js:191 city"},
{(const void*)w10960, "nevadaview.js:277 function"},
{(const void*)w11019, "nevadaland.js:26 set5"},
{(const void*)w11094, "nevadaregions.js:50 species"},
{(const void*)w11169, "nevadasights.js:51 slotgate"},
{(const void*)w11303, "nevadalittles.js:36 saltcamp"},
{(const void*)w11361, "nevadalittles.js:114 leafpeepers"},
{(const void*)w11365, "nevadalittles.js:120 flyfisher"},
{(const void*)w11432, "nevadacity.js:10 wash3"},
{(const void*)w11472, "nevadacity.js:95 function"},
{(const void*)w11581, "africahouses.js:56 people"},
{(const void*)w11599, "africalittles.js:31 gnus"},
{(const void*)w11619, "africalittles.js:43 guineas"},
{(const void*)w11664, "africalittles.js:76 footballkids"},
{(const void*)w11668, "africalittles.js:78 bakkie"},
{(const void*)w11674, "africalittles.js:83 function"},
{(const void*)w11724, "africaview.js:36 nest"},
{(const void*)w11749, "africaview.js:60 pitch"},
{(const void*)w11852, "africamarket.js:30 grill"},
{(const void*)w11898, "asiaview.js:13 lines"},
{(const void*)f11967, "asiaview.js:193 draw4"},
{(const void*)w11993, "asiaview.js:261 nets"},
{(const void*)w12090, "asiaplaces.js:23 cones"},
{(const void*)w12126, "asiaplaces.js:181 rainbow"},
{(const void*)w12180, "asiaplaces.js:243 palmlorry"},
{(const void*)w12259, "africaplaces.js:164 function"},
{(const void*)w12378, "africa.js:161 species"},
{(const void*)w12397, "asiabazaar.js:17 greens"},
{(const void*)w12478, "asia.js:33 kh"},
{(const void*)w12481, "asia.js:34 id"},
{(const void*)w12526, "floridaview.js:24 baldcypress"},
{(const void*)w12635, "floridaview.js:237 dolphins"},
{(const void*)w12718, "floridaplaces.js:23 ends2"},
{(const void*)w12737, "floridaplaces.js:142 function"},
{(const void*)w12776, "floridaplaces.js:185 oysterdock"},
{(const void*)w12839, "floridaplaces.js:240 function"},
{(const void*)w12902, "floridacity.js:25 shade"},
{(const void*)w12997, "moonlock.js:28 function"},
{(const void*)f13076, "moonstamp.js:78 r"},
{(const void*)f13098, "moontown.js:36 r"},
{(const void*)w13131, "moontown.js:69 parasol"},
{(const void*)w13132, "moontown.js:72 flight2"},
{(const void*)w13171, "moontown.js:134 function"},
{(const void*)w13185, "mooncity.js:15 hallPlace"},
{(const void*)w13189, "mooncity.js:15 ground"},
{(const void*)w13261, "moonlockview.js:10 tone"},
{(const void*)w13330, "moonsights.js:52 cablelayer"},
{(const void*)w13337, "moonstation.js:5 bright2"},
{(const void*)w13349, "moonstation.js:62 open"},
{(const void*)w13391, "dreamview.js:99 blinker"},
{(const void*)w13407, "dreamview.js:118 function"},
{(const void*)w13501, "japankit.js:56 shade7"},
{(const void*)w13619, "japansights.js:8 crowd"},
{(const void*)f13633, "japanplaces.js:14 nose2"},
{(const void*)w13831, "japanlittles.js:132 monkeys"},
{(const void*)w14025, "earth.js:8 mixc6"},
{(const void*)w14104, "roofs.js:121 flanks2"},
{(const void*)f14157, "rails.js:74 sh3"},
{(const void*)w14174, "borewall.js:4 dim7"},
{(const void*)w14396, "close.js:16 function"},
{(const void*)w14422, "moon.js:4 dim10"},
{(const void*)w14495, "moon.js:89 function"},
{(const void*)f14527, "moon.js:115 ro"}, {(const void*)w14527, "moon.js:115 ro"},
{(const void*)w14566, "moon.js:146 function"},
{(const void*)w14624, "moon.js:162 function"},
{(const void*)w14636, "moon.js:167 function"},
{(const void*)w14654, "moon.js:190 look"},
{(const void*)w14710, "form3.js:46 curled"},
{(const void*)w14731, "form3.js:106 dark3"},
{(const void*)w14746, "houses.js:8 function"},
{(const void*)w14765, "meet.js:1 near"},
{(const void*)w14827, "tokyo.js:12 function"},
{(const void*)w14931, "scene.js:165 woods"},
{(const void*)w15076, "scene.js:291 P16"},
{(const void*)f15160, "scene.js:407 quad2"},
{(const void*)w15224, "sky.js:73 bolt"},
{(const void*)w15307, "traffic.js:77 back"},
{(const void*)w15379, "traffic.js:226 back"},
{(const void*)w15416, "traffic.js:282 face"},
{(const void*)w15572, "traffic.js:558 front"},
{(const void*)w15615, "traffic.js:638 lid"},
{(const void*)f15743, "young.js:7 D10"},
{(const void*)w15773, "young.js:40 redTurn"},
{(const void*)w15790, "young.js:236 front"},
{(const void*)f16055, "cars3.js:398 p"},
{(const void*)w16181, "hoods.js:75 draw"},
{(const void*)w16202, "hoods.js:99 draw"},
{(const void*)w16221, "out.js:6 cross4"},
{(const void*)f16324, "mirror.js:24 back5"},
{(const void*)w16418, "folk.js:14 pools"},
{(const void*)w16421, "folk.js:26 throws"},
{(const void*)w16432, "yard.js:29 ours"},
{(const void*)w16467, "others.js:20 constructor"},
{(const void*)w16501, "fall.js:18 function"},
{(const void*)f16566, "view.js:56 O2"}, {(const void*)w16566, "view.js:56 O2"},
{(const void*)w16585, "view.js:75 function"},
{(const void*)w16595, "view.js:80 function"},
{(const void*)w16671, "room.js:39 function"},
{(const void*)w16787, "cab.js:11 aside4"},
{(const void*)w16804, "cab.js:28 css"},
{(const void*)w16858, "heat.js:4 grain"},
{(const void*)w16895, "scene.js:137 phone"},
{(const void*)f16966, "scene.js:384 see3"},
{(const void*)w16981, "scene.js:423 stuck"},
{(const void*)w17028, "scene.js:617 cheer"},
{(const void*)w17079, "crash.js:84 crush"},
{(const void*)w17151, "strip.js:21 close3"},
{(const void*)w17270, "garage.js:65 function"},
{(const void*)w17299, "rival.js:18 constructor"},
{(const void*)w17321, "crowd.js:99 function"},
{(const void*)w17333, "crowd.js:148 unhurt"},
{(const void*)w17359, "crowd.js:230 function"},
{(const void*)g17377, "crowd.js:255 load"}, {(const void*)w17377, "crowd.js:255 load"},
{(const void*)w17613, "surroundlife.js:208 function"},
{(const void*)w17628, "surroundlife.js:211 function"},
{(const void*)w17762, "surround.js:162 function"},
{(const void*)w17806, "surround.js:216 function"},
{(const void*)w17810, "surround.js:222 function"},
{(const void*)w17901, "station.js:112 C6"},
{(const void*)w18058, "announcer.js:82 function"},
{(const void*)w18075, "announcer.js:95 function"},
{(const void*)w18103, "announcer.js:117 function"},
{(const void*)w18270, "venue.js:128 function"},
{(const void*)w18367, "tour.js:33 rare"},
{(const void*)w18370, "tour.js:41 depart"},
{(const void*)f18468, "tour.js:238 need3"},
{(const void*)w18497, "jpg.js:20 function"},
{(const void*)w18621, "builder.js:10 partsOf2"},
{(const void*)w18650, "story.js:69 log"},
{(const void*)w18683, "story.js:127 tease"},
{(const void*)w18723, "story.js:210 act"},
{(const void*)w18809, "story.js:348 act"},
{(const void*)w18855, "story.js:426 log"},
{(const void*)w18921, "career.js:21 pick4"},
{(const void*)w18922, "career.js:21 between5"},
{(const void*)w18926, "career.js:28 row5"},
{(const void*)w19178, "career.js:552 hear"},
{(const void*)w19500, "career.js:1065 ctx"},
{(const void*)w19552, "careerrun.js:102 result"},
{(const void*)w19573, "shopyard.js:4 mixc14"},
{(const void*)w19590, "shoprudy.js:64 function"},
{(const void*)w19720, "shopollie.js:1 rest"},
{(const void*)w20043, "shophome.js:95 function"},
{(const void*)w20044, "shophome.js:95 function"},
{(const void*)w20101, "shophome.js:140 at"},
{(const void*)w20146, "shopshed.js:55 plan"},
{(const void*)w20381, "shoplife.js:46 function"},
{(const void*)w20413, "shoplife.js:61 function"},
{(const void*)w20432, "shopvoice.js:53 function"},
{(const void*)w20438, "shopvoice.js:68 function"},
{(const void*)w20489, "shop.js:12 wideOf2"},
{(const void*)w20533, "shop.js:59 function"},
{(const void*)w20631, "shopview.js:40 done"},
{(const void*)w20667, "shopdeal.js:54 function"},
{(const void*)w20704, "shopbig.js:21 flash3"},
{(const void*)w20818, "firstplaces.js:113 function"},
{(const void*)w20835, "firstplaces.js:126 function"},
{(const void*)w20868, "firstevening.js:32 function"},
{(const void*)w20873, "firstevening.js:42 still"},
{(const void*)w20960, "firstevening.js:181 function"},
{(const void*)w21069, "lastweek.js:69 function"},
{(const void*)w21196, "weekcard.js:131 live"},
{(const void*)w21206, "weekcard.js:137 dog"},
{(const void*)w21357, "storyart.js:55 function"},
{(const void*)w21377, "storyart.js:69 live"},
{(const void*)w21405, "storyart.js:91 function"},
{(const void*)w21413, "storyart.js:94 function"},
{(const void*)w21514, "storyart.js:141 live"},
{(const void*)w21535, "storyart.js:150 over"},
{(const void*)w21627, "storyart.js:198 bertnear"},
{(const void*)w21694, "storyart.js:221 function"},
{(const void*)w21739, "storyart.js:254 is"},
{(const void*)w21771, "storyview.js:62 answer"},
{(const void*)w21834, "careerview.js:118 out"},
{(const void*)w21848, "careerview.js:140 function"},
{(const void*)w21992, "storyvoice.js:21 once"},
{(const void*)w22029, "main.js:85 function"},
{(const void*)w22125, "main.js:279 keyDown"},
{(const void*)w22131, "main.js:286 off2"},
{(const void*)w22167, "main.js:301 function"},
{(const void*)w22222, "main.js:365 function"},
{(const void*)w22230, "main.js:371 function"},
{(const void*)w22280, "main.js:406 sky"},
{(const void*)w22303, "main.js:422 function"},
{(const void*)w22354, "main.js:452 controls"},
{(const void*)w22419, "main.js:529 shift"},
{(const void*)w22512, "main.js:580 beside5"},
{(const void*)w22544, "makerwork.js:4 wake5"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
