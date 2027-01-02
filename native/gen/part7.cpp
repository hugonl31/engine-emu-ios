#include "game.hpp"
// function 10810
Value w72(const Call& c) { (void)c;   const double N8_9194 = num(c.fn->held_()[0]);  Value __9201 = c[0]; Value i_9202 = c[1]; 
double a2_9203 = (((num(add(i_9202, Value(0.5))) / N8_9194) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9203) * 22.5) / 0.924)), Value(((std::sin(a2_9203) * 26.0) / 0.924))});
}
// function 11382
Value w88(const Call& c) { (void)c;   const Value r4_9322 = c.fn->held_()[0];  Value q2_9328 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9328); t983->push(add(r4_9322, Value(1.5))); Value{t983}; });
}
// function 19700
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_10019 = c.fn->held_()[0]; const Value s2_10014 = c.fn->held_()[1]; const Value B14_10015 = c.fn->held_()[2]; const Value out10_10022 = c.fn->held_()[3];  Value k_10029 = c[0]; Value n3_10030 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_10019, listed({({ const Value t2694 = get(s2_10014, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_10015, NM(259), SITE(1216))) * num(k_10029)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_10014, NM(260), SITE(1221))) ? element(get(s2_10014, NM(260), SITE(1217)), n3_10030) : listed({element(get(s2_10014, NM(183), SITE(1218)), 0.0), element(get(s2_10014, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_10014, NM(183), SITE(1220)), 2.0)) * num(k_10029)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_10029) * num(out10_10022)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// function 23860
Value w281(const Call& c) { (void)c;   const Value p_10695 = c.fn->held_()[0]; const double H7_10698 = num(c.fn->held_()[1]); const Value q2_10693 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10711 = element(t3876, 0.0); Value y_10712 = element(t3876, 1.0); Value r4_10713 = element(t3876, 2.0); Value i_10714 = c[1]; 
return ({ const Value t3877 = p_10695; ({ const Value t3878[] = {add(x_10711, Value((num(r4_10713) * std::cos((f280(i_10714, q2_10693) + H7_10698))))), add(y_10712, Value((num(r4_10713) * std::sin((f280(i_10714, q2_10693) + H7_10698)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// function 23931
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10722 = c.fn->held_()[0];  Value f3_10767 = c[0]; 
Value P15_10768 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10768, get(f3_10767, NM(314), SITE(2093)), ax2_10722, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10767); t4002->put(NM(210), get(P15_10768, NM(292), SITE(2094))); Value{t4002}; });
}
// hold4 47706
Value f635(double q2_13318, double m3_13241, double lim9_13229, Value X_13239, Value H7_13245) { Globals& G = *now_; 
{ double i_13319 = 2.0;
for (; (i_13319 < (m3_13241 - 1.0)); (i_13319 = (i_13319 + 1.0))) {
{
double d_13320 = ((lim9_13229 * q2_13318) * ({ Value t10020 = element(X_13239, i_13319); (num(t10020) - num(element(X_13239, (i_13319 - 1.0)))); }));
(void)({ double t10023 = i_13319; ({ const Value t10022 = ({ const Value t10021[] = {element(H7_13245, i_13319), Value((num(element(H7_13245, (i_13319 - 1.0))) - d_13320)), add(element(H7_13245, (i_13319 - 1.0)), Value(d_13320))}; call(G.clamp4_264, undefined, t10021, uint32_t(3)); }); put(H7_13245, Value(t10023), t10022); t10022; }); });
}
} }
{ double i_13321 = (m3_13241 - 2.0);
for (; (i_13321 > 1.0); (i_13321 = (i_13321 - 1.0))) {
{
double d_13322 = ((lim9_13229 * q2_13318) * ({ Value t10025 = element(X_13239, (i_13321 + 1.0)); (num(t10025) - num(element(X_13239, i_13321))); }));
(void)({ double t10028 = i_13321; ({ const Value t10027 = ({ const Value t10026[] = {element(H7_13245, i_13321), Value((num(element(H7_13245, (i_13321 + 1.0))) - d_13322)), add(element(H7_13245, (i_13321 + 1.0)), Value(d_13322))}; call(G.clamp4_264, undefined, t10026, uint32_t(3)); }); put(H7_13245, Value(t10028), t10027); t10027; }); });
}
} }
return undefined;
}
// function 47933
Value w668(const Call& c) { (void)c;     Value q2_13476 = c[0]; 
return element(q2_13476, 0.0);
}
// drawn2 47641
Value f727(Value j_13653, Value key7_13654, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { Globals& G = *now_; 
if (truthy(({ const Value t10396 = ({ const Value t10393 = G.ONE_986; ({ const Value t10394[] = {key7_13654}; invoke(t10393, NM(84), SITE(6395), t10394, uint32_t(1)); }); }); !truthy(t10396) ? t10396 : Value(Jmod((Jmod(num(add(j_13653, Value(std::floor((num(({ const Value t10395[] = {seed2_13152->v, Value(61.0), f721(key7_13654)}; call(G.hash_268, undefined, t10395, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_13655 = f724(j_13653, key7_13654, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152);
return (truthy(lengthOf(l_13655, SITE(6397))) ? element(l_13655, std::floor(({ Value t10398 = ({ const Value t10397[] = {seed2_13152->v, Value(62.0), j_13653, f721(key7_13654)}; call(G.hash_268, undefined, t10397, uint32_t(4)); }); (num(t10398) * num(lengthOf(l_13655, SITE(6396)))); }))) : null);
}
// W9 48588
Value f811(double o0_14035, double h0_14036, Value o1_14037, double h1_14038, double h22_14039, double h32_14040, Value c2_14041, Value L5_13986, Value p_14031, Value out10_13987) { 
return ({ const Value t10855 = L5_13986; ({ const Value t10856[] = {f800(p_14031, Value(o0_14035), h0_14036, out10_13987), f800(p_14031, o1_14037, h1_14038, out10_13987), f800(p_14031, o1_14037, h22_14039, out10_13987), f800(p_14031, Value(o0_14035), h32_14040, out10_13987), c2_14041, Value(3.0)}; invoke(t10855, NM(767), SITE(6746), t10856, uint32_t(6)); }); });
}
// driver 51840
Value f914(Value o_14947, Value k_14948, Value T6_14949, Value rnd5_14950) { Globals& G = *now_; 
Value c2_14951 = ({ const Value t12649 = ({ const Value t12648 = element(G.CAN_1716, k_14948); truthy(t12648) ? t12648 : ({ Value t12647 = G.CAN_1716; element(t12647, get(o_14947, NM(152), SITE(8199))); }); }); truthy(t12649) ? t12649 : get(G.CAN_1716, NM(849), SITE(8200)); }); Value heavy2_14952 = ({ const Value t12650 = G.HEAVY_1717; ({ const Value t12651[] = {k_14948}; invoke(t12650, NM(84), SITE(8201), t12651, uint32_t(1)); }); }); Value O2_14953 = (truthy(heavy2_14952) ? get(T6_14949, NM(850), SITE(8202)) : get(T6_14949, NM(159), SITE(8203))); double q2_14954 = Jmax((-2.2), num(({ const Value t12652[] = {rnd5_14950}; call(G.bell_1725, undefined, t12652, uint32_t(1)); })));
(void)({ const Value t12653 = element(c2_14951, 0.0); set(o_14947, NM(851), t12653, SITE(8204)); t12653; });
(void)({ const double t12654 = (num(element(c2_14951, 1.0)) / 3.6); set(o_14947, NM(13), Value(t12654), SITE(8205)); t12654; });
(void)({ const double t12660 = (num(({ const Value t12659 = ({ const Value t12658 = ({ Value t12656; t12656 = ({ const Value t12657 = get(T6_14949, NM(852), SITE(8206)); if (t12657.none()) goto L12655; element(t12657, k_14948); }); L12655: t12656; }); truthy(t12658) ? t12658 : element(G.CAP_1718, k_14948); }); truthy(t12659) ? t12659 : Value((num(element(c2_14951, 1.0)) * 0.97)); })) / 3.6); set(o_14947, NM(440), Value(t12660), SITE(8207)); t12660; });
(void)({ const Value t12661 = heavy2_14952; set(o_14947, NM(850), t12661, SITE(8208)); t12661; });
(void)({ const double t12664 = ({ Value t12663 = get(o_14947, NM(440), SITE(8209)); Jmin(num(t12663), (num(({ Value t12662 = element(c2_14951, 2.0); add(t12662, Value(((num(element(c2_14951, 3.0)) * ((q2_14954 > 0.0) ? 1.12 : 0.9)) * q2_14954))); })) / 3.6)); }); set(o_14947, NM(710), Value(t12664), SITE(8210)); t12664; });
if (truthy(({ const Value t12665 = get(T6_14949, NM(853), SITE(8211)); !truthy(t12665) ? t12665 : Value(!truthy(heavy2_14952)); }))) {
(void)({ const double t12668 = ({ Value t12667 = get(o_14947, NM(710), SITE(8212)); Jmax(num(t12667), ({ Value t12666 = get(o_14947, NM(440), SITE(8213)); Jmin(num(t12666), (num(get(T6_14949, NM(853), SITE(8214))) / 3.6)); })); }); set(o_14947, NM(710), Value(t12668), SITE(8215)); t12668; });
}
(void)({ const Value t12673 = ({ const Value t12669[] = {({ Value t12672 = element(O2_14953, 0.0); add(t12672, Value(({ Value t12671 = element(O2_14953, 1.0); (num(t12671) * num(({ const Value t12670[] = {rnd5_14950}; call(G.bell_1725, undefined, t12670, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14953, 2.0)}; call(G.clamp4_264, undefined, t12669, uint32_t(3)); }); set(o_14947, NM(159), t12673, SITE(8216)); t12673; });
(void)({ const double t12675 = (truthy(heavy2_14952) ? 1.0 : ({ double t12674 = (1.1 + Jmin(1.2, (num(get(o_14947, NM(851), SITE(8217))) / 220.0))); (t12674 + (0.3 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0))))); })); set(o_14947, NM(854), Value(t12675), SITE(8218)); t12675; });
(void)({ const double t12676 = (truthy(heavy2_14952) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0)))))); set(o_14947, NM(855), Value(t12676), SITE(8219)); t12676; });
(void)({ const double t12677 = (truthy(heavy2_14952) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0)))))); set(o_14947, NM(856), Value(t12677), SITE(8220)); t12677; });
(void)({ const double t12678 = (truthy(heavy2_14952) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14950, undefined, nullptr, uint32_t(0)))))); set(o_14947, NM(359), Value(t12678), SITE(8221)); t12678; });
(void)({ const double t12679 = 4.6; set(o_14947, NM(271), Value(t12679), SITE(8222)); t12679; });
return o_14947;
}
// accordion 58449
Value w1060(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value L5_15581 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
Value a2_15647 = listed({add(element(S44_15590, 0.0), Value(0.06)), Value((num(element(S44_15590, 1.0)) - 0.44))}); Value W9_15648 = ({ const Value t14549[] = {Value(0.18), Value(({ Value t14550 = element(L5_15581, 0.0); (num(t14550) - num(element(a2_15647, 0.0))); }))}; call(G.max4_1935, undefined, t14549, uint32_t(2)); });
{ double i_15649 = 0.0;
for (; (i_15649 < 5.0); (i_15649 = (i_15649 + 1.0))) {
(void)({ Value t14555 = ({ Value t14553 = add(element(a2_15647, 0.0), Value(0.06)); add(t14553, Value((({ double t14552 = i_15649; (t14552 * (num(W9_15648) - 0.06)); }) / 5.0))); }); Value t14556 = add(element(a2_15647, 1.0), Value(0.02)); double t14557 = ((num(W9_15648) - 0.06) / 5.0); f991(t14555, t14556, t14557, 0.3, ({ const Value t14554[] = {(truthy(double(i32(i_15649) & i32(1.0))) ? TX(873) : TX(874))}; call(tint4_15585, undefined, t14554, uint32_t(1)); }), Value(false), area6_15588); });
} }
(void)({ Value t14559 = element(a2_15647, 0.0); Value t14560 = element(a2_15647, 1.0); f991(t14559, t14560, 0.08, 0.34, ({ const Value t14558[] = {TX(649)}; call(tint4_15585, undefined, t14558, uint32_t(1)); }), undefined, area6_15588); });
(void)({ Value t14562 = add(element(a2_15647, 0.0), W9_15648); Value t14563 = element(a2_15647, 1.0); f991(t14562, t14563, 0.08, 0.34, ({ const Value t14561[] = {TX(649)}; call(tint4_15585, undefined, t14561, uint32_t(1)); }), undefined, area6_15588); });
return undefined;
}
// function 59176
Value w1104(const Call& c) { (void)c;     Value l_15893 = c[0]; 
return Value(!truthy(get(l_15893, NM(57), SITE(9878))));
}
// put7 60633
Value f1151(Value l_16316, Box* c2_16244) { 
for (Walk t17307(l_16316); t17307.next();) { const Value t17308 = listOf(t17307.now()); Value p_16317 = element(t17308, 0.0); Value w_16318 = element(t17308, 1.0);
(void)f1088(c2_16244->v, p_16317, w_16318);
}
return undefined;
}
// function 61648
Value w1183(const Call& c) { (void)c;     Value q2_16612 = c[0]; 
return f1179(q2_16612, false);
}
// function 61649
Value w1184(const Call& c) { (void)c;     Value q2_16613 = c[0]; 
return (less(lengthOf(q2_16613, SITE(11620)), Value(4.0), 1) ? ({ Arr* t18309 = array(3); spread(t18309, ({ const Value t18310 = q2_16613; ({ const Value t18311[] = {Value(0.0), Value(4.0)}; invoke(t18310, NM(74), SITE(11618), t18311, uint32_t(2)); }); })); t18309->push(f1179(element(q2_16613, 4.0), true)); spread(t18309, ({ const Value t18312 = q2_16613; ({ const Value t18313[] = {Value(5.0)}; invoke(t18312, NM(74), SITE(11619), t18313, uint32_t(1)); }); })); Value{t18309}; }) : q2_16613);
}
// function 61734
Value w1191(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16626 = c.fn->held_()[0];  Value q2_16652 = c[0]; Value u_16653 = c[1]; 
return ((!truthy(q2_16652) || (({ Value t18393 = ({ const Value t18391[] = {Value((num(get(u_16653, NM(7), SITE(11670))) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18391, uint32_t(1)); }); less(t18393, ({ const Value t18392[] = {Value((num(get(q2_16652, NM(7), SITE(11671))) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18392, uint32_t(1)); }), 1); }) && less(({ const Value t18394[] = {Value((num(({ Value t18395 = get(u_16653, NM(7), SITE(11672)); add(t18395, Value((num(get(u_16653, NM(4), SITE(11673))) / 2.0))); })) - num(D11_16626)))}; call(G.abs6_2073, undefined, t18394, uint32_t(1)); }), Value(6.5), 0))) ? u_16653 : q2_16652);
}
// shade4 63891
Value f1334(Value B14_17437, Value look7_17438, Value P15_17439, Value x_17440, double front7_17441) { Globals& G = *now_; 
for (Walk t20198((truthy(front7_17441) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20198.next();) { Value q2_17442 = t20198.now();
(void)({ const Value t20199 = B14_17437; ({ const Value t20200[] = {Value((num(add(x_17440, q2_17442)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20201[] = {({ const Value t20202 = get(look7_17438, NM(53), SITE(12854)); ({ const Value t20203[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t20202, NM(16), SITE(12855), t20203, uint32_t(1)); }); })}; call(P15_17439, undefined, t20201, uint32_t(1)); })}; invoke(t20199, NM(120), SITE(12856), t20200, uint32_t(5)); }); });
}
if (!truthy(front7_17441)) {
return undefined;
}
(void)({ const Value t20204[] = {B14_17437, ({ Obj* t20205 = object(2); copyInto(t20205, look7_17438); t20205->put(NM(83), get(look7_17438, NM(239), SITE(12857))); Value{t20205}; }), P15_17439, Value((num(x_17440) - 1.8)), add(x_17440, Value(1.8)), Value(2.4), Value((equal(get(look7_17438, NM(239), SITE(12858)), TX(1116)) ? 1.05 : 0.7))}; call(G.lid4_2147, undefined, t20204, uint32_t(7)); });
return undefined;
}
// function 64196
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17498 = c[0]; 
Value o_17499 = ({ const Value t20546 = S44_17498; ({ const Value t20547[] = {({ const Value t20548 = S44_17498; ({ const Value t20549[] = {TX(53), TX(1172), TX(1122)}; invoke(t20548, NM(1137), SITE(12957), t20549, uint32_t(3)); }); }), TX(13)}; invoke(t20546, NM(1138), SITE(12958), t20547, uint32_t(2)); }); }); Value g_17500 = ({ const Value t20550 = S44_17498; ({ const Value t20551[] = {TX(1146), o_17499, made(SHAPE(274), {Value(false)})}; invoke(t20550, NM(1139), SITE(12959), t20551, uint32_t(3)); }); }); Value k_17501 = ({ const Value t20552 = listed({Value(0.0), Value(1.0)}); ({ const Value t20553[] = {Value(function(w1345, "", 1, {S44_17498, o_17499}, 2))}; invoke(t20552, NM(16), SITE(12960), t20553, uint32_t(1)); }); });
(void)({ const bool t20554 = true; set(g_17500, NM(1141), Value(t20554), SITE(12961)); t20554; });
(void)({ const double t20555 = (num(get(o_17499, NM(7), SITE(12962))) - 0.95); set(g_17500, NM(7), Value(t20555), SITE(12963)); t20555; });
(void)({ const Value t20556 = S44_17498; ({ const Value t20557[] = {TX(1146), Value((-18.0)), g_17500}; invoke(t20556, NM(1122), SITE(12964), t20557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20558 = S44_17498; ({ Arr* t20559 = array(3); t20559->push(({ const Value t20560 = o_17499; ({ const Value t20561[] = {Value((num(get(S44_17498, NM(7), SITE(12965))) - 2.6)), add(get(S44_17498, NM(522), SITE(12966)), Value(0.25)), made(SHAPE(271), {Value(0.8)})}; invoke(t20560, NM(1136), SITE(12967), t20561, uint32_t(3)); }); })); t20559->push(({ const Value t20562 = g_17500; ({ const Value t20563[] = {Value((num(get(S44_17498, NM(7), SITE(12968))) - 0.9)), get(S44_17498, NM(522), SITE(12969)), made(SHAPE(271), {Value(0.8)})}; invoke(t20562, NM(1136), SITE(12970), t20563, uint32_t(3)); }); })); spread(t20559, ({ const Value t20564 = k_17501; ({ const Value t20565[] = {Value(function(w1346, "", 2, {S44_17498}, 2))}; invoke(t20564, NM(16), SITE(12971), t20565, uint32_t(1)); }); })); const Value t20559r = invoke(t20558, NM(292), SITE(12972), t20559->a, uint32_t(t20559->n)); keep(t20559); t20559r; }); })});
(void)({ const double t20566 = 1.0; set(o_17499, NM(370), Value(t20566), SITE(12973)); t20566; });
(void)({ const Value t20567 = TX(1213); set(o_17499, NM(698), t20567, SITE(12974)); t20567; });
(void)({ const Value t20568 = TX(1213); set(o_17499, NM(361), t20568, SITE(12975)); t20568; });
(void)({ const double t20569 = 1.0; set(g_17500, NM(1006), Value(t20569), SITE(12976)); t20569; });

(void)(co_await Each{({ const Value t20570 = S44_17498; ({ const Value t20571[] = {({ Value t20572 = element(k_17501, 0.0); f1347(t20572, add(get(S44_17498, NM(7), SITE(12977)), Value(2.4)), S44_17498); }), ({ Value t20573 = element(k_17501, 1.0); f1347(t20573, add(get(S44_17498, NM(7), SITE(12978)), Value(0.9)), S44_17498); }), ({ const Value t20574 = Value(function(w1349, "", 0, {S44_17498, g_17500}, 0)); call(t20574, undefined, nullptr, uint32_t(0)); })}; invoke(t20570, NM(292), SITE(12979), t20571, uint32_t(3)); }); })});
(void)({ const double t20575 = 0.0; set(g_17500, NM(1006), Value(t20575), SITE(12980)); t20575; });
(void)(co_await Each{({ const Value t20576 = o_17499; ({ const Value t20577[] = {TX(1187), Value(1.4)}; invoke(t20576, NM(1140), SITE(12981), t20577, uint32_t(2)); }); })});
(void)({ const double t20578 = 0.0; set(o_17499, NM(698), Value(t20578), SITE(12982)); t20578; });
(void)({ const Value t20579 = TX(509); set(o_17499, NM(361), t20579, SITE(12983)); t20579; });
(void)(co_await Each{({ const Value t20580 = S44_17498; ({ Arr* t20581 = array(2); t20581->push(({ const Value t20582 = o_17499; ({ const Value t20583[] = {Value(1.0), made(SHAPE(271), {Value(0.85)})}; invoke(t20582, NM(143), SITE(12984), t20583, uint32_t(2)); }); })); spread(t20581, ({ const Value t20585 = ({ Arr* t20584 = array(2); t20584->push(g_17500); spread(t20584, k_17501); Value{t20584}; }); ({ const Value t20586[] = {Value(function(w1350, "", 2, {S44_17498}, 2))}; invoke(t20585, NM(16), SITE(12985), t20586, uint32_t(1)); }); })); const Value t20581r = invoke(t20580, NM(292), SITE(12986), t20581->a, uint32_t(t20581->n)); keep(t20581); t20581r; }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64278
Value w1356(const Call& c) { (void)c;   const Value S44_17521 = c.fn->held_()[0];  Value a2_17524 = c[0]; Value i_17525 = c[1]; 
return ({ const Value t20739 = a2_17524; ({ const Value t20740[] = {Value(({ Value t20741 = get(S44_17521, NM(7), SITE(13082)); (num(t20741) - (num(i_17525) * 0.9)); })), get(S44_17521, NM(522), SITE(13083)), made(SHAPE(271), {Value(1.7)})}; invoke(t20739, NM(1136), SITE(13084), t20740, uint32_t(3)); }); });
}
// function 64864
static Sleeper g1461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17737 = c[0]; 
Value l_17738 = ({ const Value t21988[] = {S44_17737, listed({TX(1169), TX(1346), TX(1123)}), Value(3.0)}; call(G.group2_2157, undefined, t21988, uint32_t(3)); });
(void)(co_await Each{({ const Value t21989 = S44_17737; ({ Arr* t21990 = array(1); spread(t21990, ({ const Value t21991 = l_17738; ({ const Value t21992[] = {Value(function(w1462, "", 2, {S44_17737}, 2))}; invoke(t21991, NM(16), SITE(13951), t21992, uint32_t(1)); }); })); const Value t21990r = invoke(t21989, NM(292), SITE(13952), t21990->a, uint32_t(t21990->n)); keep(t21990); t21990r; }); })});
(void)({ const double t21993 = (-1.0); set(element(l_17738, 0.0), NM(370), Value(t21993), SITE(13953)); t21993; });
(void)({ const double t21994 = 1.0; set(element(l_17738, 1.0), NM(370), Value(t21994), SITE(13954)); t21994; });
{ double r4_17741 = 0.0;
for (; (r4_17741 < 4.0); (r4_17741 = (r4_17741 + 1.0))) {
{
Value s2_17742 = element(l_17738, Jmod(r4_17741, 3.0));
(void)(co_await Each{({ const Value t21996 = S44_17737; ({ Arr* t21997 = array(1); spread(t21997, ({ const Value t21998 = l_17738; ({ const Value t21999[] = {Value(function(w1463, "", 1, {s2_17742, S44_17737}, 2))}; invoke(t21998, NM(16), SITE(13955), t21999, uint32_t(1)); }); })); const Value t21997r = invoke(t21996, NM(292), SITE(13956), t21997->a, uint32_t(t21997->n)); keep(t21997); t21997r; }); })});
if (truthy(({ const Value t22000 = S44_17737; ({ const Value t22001[] = {Value(0.6)}; invoke(t22000, NM(124), SITE(13957), t22001, uint32_t(1)); }); }))) {
(void)({ const Value t22002 = S44_17737; ({ const Value t22003[] = {({ const Value t22004 = S44_17737; ({ const Value t22005[] = {TX(1392), TX(1492)}; invoke(t22004, NM(1137), SITE(13958), t22005, uint32_t(2)); }); }), Value((-18.0)), element(l_17738, Jmod((r4_17741 + 1.0), 3.0))}; invoke(t22002, NM(1122), SITE(13959), t22003, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t22006 = S44_17737; ({ const Value t22007[] = {TX(1423), Value((-16.0)), element(l_17738, 1.0)}; invoke(t22006, NM(1122), SITE(13960), t22007, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22008 = S44_17737; ({ Arr* t22009 = array(1); spread(t22009, ({ const Value t22010 = l_17738; ({ const Value t22011[] = {Value(function(w1464, "", 1, {}, 2))}; invoke(t22010, NM(16), SITE(13961), t22011, uint32_t(1)); }); })); const Value t22009r = invoke(t22008, NM(292), SITE(13962), t22009->a, uint32_t(t22009->n)); keep(t22009); t22009r; }); })});
(void)(co_await Each{({ const Value t22012 = S44_17737; ({ Arr* t22013 = array(1); spread(t22013, ({ const Value t22014 = l_17738; ({ const Value t22015[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t22014, NM(16), SITE(13963), t22015, uint32_t(1)); }); })); const Value t22013r = invoke(t22012, NM(292), SITE(13964), t22013->a, uint32_t(t22013->n)); keep(t22013); t22013r; }); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64871
Value w1463(const Call& c) { (void)c;   const Value s2_17742 = c.fn->held_()[0]; const Value S44_17737 = c.fn->held_()[1];  Value a2_17743 = c[0]; 
return (equal(a2_17743, s2_17742) ? ({ const Value t22018 = a2_17743; ({ const Value t22019[] = {TX(1188), Value(8.0), made(SHAPE(182), {TX(1452)})}; invoke(t22018, NM(1140), SITE(13968), t22019, uint32_t(3)); }); }) : ({ const Value t22020 = a2_17743; ({ const Value t22021[] = {({ const Value t22022 = S44_17737; ({ const Value t22023[] = {TX(1432), TX(1431), TX(1183), TX(1386)}; invoke(t22022, NM(1137), SITE(13969), t22023, uint32_t(4)); }); }), Value(8.0)}; invoke(t22020, NM(1140), SITE(13970), t22021, uint32_t(2)); }); }));
}
// function 65030
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17805 = c[0]; 
Value s2_17806 = ({ const Value t22362 = S44_17805; ({ const Value t22363[] = {TX(13), TX(9)}; invoke(t22362, NM(1137), SITE(14211), t22363, uint32_t(2)); }); }); Value a2_17807 = ({ const Value t22364 = S44_17805; ({ const Value t22365[] = {TX(1346), s2_17806}; invoke(t22364, NM(1138), SITE(14212), t22365, uint32_t(2)); }); });
(void)({ const Value t22366 = TX(1326); set(a2_17807, NM(84), t22366, SITE(14213)); t22366; });
(void)({ const Value t22368 = ({ const Value t22367 = TX(278); set(a2_17807, NM(361), t22367, SITE(14214)); t22367; }); set(a2_17807, NM(698), t22368, SITE(14215)); t22368; });
(void)({ const Value t22371 = ({ const Value t22369 = S44_17805; ({ const Value t22370[] = {TX(891), TX(1164), TX(1502)}; invoke(t22369, NM(1137), SITE(14216), t22370, uint32_t(3)); }); }); set(a2_17807, NM(792), t22371, SITE(14217)); t22371; });
(void)(co_await Each{({ const Value t22372 = a2_17807; ({ const Value t22373[] = {get(S44_17805, NM(7), SITE(14218)), get(S44_17805, NM(522), SITE(14219)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t22372, NM(1136), SITE(14220), t22373, uint32_t(3)); }); })});
if (truthy(({ const Value t22374 = S44_17805; ({ const Value t22375[] = {Value(0.5)}; invoke(t22374, NM(124), SITE(14221), t22375, uint32_t(1)); }); }))) {
{
Value b_17808 = ({ const Value t22376 = S44_17805; ({ const Value t22377[] = {TX(1346), (equal(s2_17806, TX(13)) ? TX(9) : TX(13))}; invoke(t22376, NM(1138), SITE(14222), t22377, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22378 = b_17808; ({ const Value t22379[] = {({ Value t22380 = get(S44_17805, NM(7), SITE(14223)); add(t22380, Value((num(get(a2_17807, NM(370), SITE(14224))) * 1.1))); }), get(S44_17805, NM(522), SITE(14225))}; invoke(t22378, NM(1136), SITE(14226), t22379, uint32_t(2)); }); })});
(void)({ const double t22381 = (-num(get(a2_17807, NM(370), SITE(14227)))); set(b_17808, NM(370), Value(t22381), SITE(14228)); t22381; });
(void)(co_await Each{({ const Value t22382 = S44_17805; ({ const Value t22383[] = {({ const Value t22384 = a2_17807; ({ const Value t22385[] = {TX(278), Value(6.0)}; invoke(t22384, NM(1140), SITE(14229), t22385, uint32_t(2)); }); }), ({ const Value t22386 = b_17808; ({ const Value t22387[] = {TX(635), Value(6.0)}; invoke(t22386, NM(1140), SITE(14230), t22387, uint32_t(2)); }); })}; invoke(t22382, NM(292), SITE(14231), t22383, uint32_t(2)); }); })});
(void)({ const Value t22388 = S44_17805; ({ const Value t22389[] = {TX(1492), Value((-20.0)), b_17808}; invoke(t22388, NM(1122), SITE(14232), t22389, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22390 = b_17808; ({ const Value t22391[] = {TX(1183), Value(2.0)}; invoke(t22390, NM(1140), SITE(14233), t22391, uint32_t(2)); }); })});
(void)({ const Value t22392 = S44_17805; ({ const Value t22393[] = {({ const Value t22394 = b_17808; invoke(t22394, NM(143), SITE(14234), nullptr, uint32_t(0)); })}; invoke(t22392, NM(453), SITE(14235), t22393, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22395 = a2_17807; ({ const Value t22396[] = {Value((equal(s2_17806, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t22395, NM(143), SITE(14236), t22396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65235
static Sleeper g1532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17882 = c[0]; 
Value a2_17883 = ({ const Value t22875 = S44_17882; ({ const Value t22876[] = {({ const Value t22877 = S44_17882; ({ const Value t22878[] = {TX(1123), made(SHAPE(302), {TX(1514), TX(1514), Value(1.0), Value(1.0), Value(6.0), TX(1515), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22877, NM(425), SITE(14542), t22878, uint32_t(2)); }); }), TX(13)}; invoke(t22875, NM(1138), SITE(14543), t22876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22879 = a2_17883; ({ const Value t22880[] = {get(S44_17882, NM(7), SITE(14544)), get(S44_17882, NM(522), SITE(14545))}; invoke(t22879, NM(1136), SITE(14546), t22880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22881 = a2_17883; ({ const Value t22882[] = {TX(1516), Value(6.0)}; invoke(t22881, NM(1140), SITE(14547), t22882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22883 = a2_17883; ({ const Value t22884[] = {TX(1368), Value(3.4)}; invoke(t22883, NM(1140), SITE(14548), t22884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22885 = a2_17883; ({ const Value t22886[] = {Value(1.0)}; invoke(t22885, NM(143), SITE(14549), t22886, uint32_t(1)); }); })});
co_return undefined;
}
Value w1532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65389
static Sleeper g1548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17922 = c[0]; 
Value b_17923 = ({ const Value t23157 = S44_17922; ({ const Value t23158[] = {({ Obj* t23159 = object(8); copyInto(t23159, ({ const Value t23160 = S44_17922; ({ const Value t23161[] = {TX(1346)}; invoke(t23160, NM(425), SITE(14707), t23161, uint32_t(1)); }); })); t23159->put(NM(588), TX(1569)); t23159->put(NM(258), TX(1569)); t23159->put(NM(151), Value(1.1)); t23159->put(NM(590), Value(0.0)); t23159->put(NM(297), Value(0.0)); t23159->put(NM(286), Value(0.0)); t23159->put(NM(900), TX(1569)); Value{t23159}; }), TX(13)}; invoke(t23157, NM(1138), SITE(14708), t23158, uint32_t(2)); }); }); Value g_17924 = ({ const Value t23162 = S44_17922; ({ const Value t23163[] = {TX(1372), TX(13)}; invoke(t23162, NM(1138), SITE(14709), t23163, uint32_t(2)); }); }); Value l_17925 = ({ const Value t23164[] = {S44_17922, listed({TX(1372), TX(1346), TX(53), TX(1172)}), Value(4.0), TX(13)}; call(G.group3_2160, undefined, t23164, uint32_t(4)); });
(void)({ const Value t23165 = l_17925; ({ const Value t23166[] = {Value(function(w1549, "", 1, {}, 2))}; invoke(t23165, NM(21), SITE(14710), t23166, uint32_t(1)); }); });
(void)({ const Value t23167 = TX(1570); set(b_17923, NM(84), t23167, SITE(14711)); t23167; });
(void)(co_await Each{({ const Value t23168 = S44_17922; ({ Arr* t23169 = array(3); t23169->push(({ const Value t23170 = g_17924; ({ const Value t23171[] = {add(get(S44_17922, NM(7), SITE(14712)), Value(0.4)), get(S44_17922, NM(522), SITE(14713))}; invoke(t23170, NM(1136), SITE(14714), t23171, uint32_t(2)); }); })); t23169->push(({ const Value t23172 = b_17923; ({ const Value t23173[] = {Value((num(get(S44_17922, NM(7), SITE(14715))) - 0.3)), get(S44_17922, NM(522), SITE(14716))}; invoke(t23172, NM(1136), SITE(14717), t23173, uint32_t(2)); }); })); spread(t23169, ({ const Value t23174 = l_17925; ({ const Value t23175[] = {Value(function(w1550, "", 2, {S44_17922}, 2))}; invoke(t23174, NM(16), SITE(14718), t23175, uint32_t(1)); }); })); const Value t23169r = invoke(t23168, NM(292), SITE(14719), t23169->a, uint32_t(t23169->n)); keep(t23169); t23169r; }); })});
(void)({ const double t23176 = (-1.0); set(g_17924, NM(370), Value(t23176), SITE(14720)); t23176; });
(void)({ const double t23177 = 1.0; set(b_17923, NM(370), Value(t23177), SITE(14721)); t23177; });
(void)(co_await Each{({ const Value t23178 = S44_17922; ({ Arr* t23179 = array(3); t23179->push(({ const Value t23180 = b_17923; ({ const Value t23181[] = {TX(1571), Value(3.0)}; invoke(t23180, NM(1140), SITE(14722), t23181, uint32_t(2)); }); })); t23179->push(({ const Value t23182 = g_17924; ({ const Value t23183[] = {TX(1571), Value(3.0)}; invoke(t23182, NM(1140), SITE(14723), t23183, uint32_t(2)); }); })); spread(t23179, ({ const Value t23184 = l_17925; ({ const Value t23185[] = {Value(function(w1551, "", 1, {}, 2))}; invoke(t23184, NM(16), SITE(14724), t23185, uint32_t(1)); }); })); const Value t23179r = invoke(t23178, NM(292), SITE(14725), t23179->a, uint32_t(t23179->n)); keep(t23179); t23179r; }); })});
(void)({ const Value t23186 = S44_17922; ({ const Value t23187[] = {TX(1240), Value((-14.0)), element(l_17925, 0.0)}; invoke(t23186, NM(1122), SITE(14726), t23187, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23188 = S44_17922; ({ Arr* t23189 = array(3); t23189->push(({ const Value t23190 = b_17923; ({ const Value t23191[] = {TX(1431), Value(6.0)}; invoke(t23190, NM(1140), SITE(14727), t23191, uint32_t(2)); }); })); t23189->push(({ const Value t23192 = g_17924; ({ const Value t23193[] = {TX(1431), Value(6.0)}; invoke(t23192, NM(1140), SITE(14728), t23193, uint32_t(2)); }); })); spread(t23189, ({ const Value t23194 = l_17925; ({ const Value t23195[] = {Value(function(w1552, "", 1, {}, 2))}; invoke(t23194, NM(16), SITE(14729), t23195, uint32_t(1)); }); })); const Value t23189r = invoke(t23188, NM(292), SITE(14730), t23189->a, uint32_t(t23189->n)); keep(t23189); t23189r; }); })});
(void)({ const double t23196 = (-1.0); set(b_17923, NM(370), Value(t23196), SITE(14731)); t23196; });
(void)(co_await Each{({ const Value t23197 = S44_17922; ({ Arr* t23198 = array(2); t23198->push(({ const Value t23199 = b_17923; ({ const Value t23200[] = {TX(1394), Value(1.4)}; invoke(t23199, NM(1140), SITE(14732), t23200, uint32_t(2)); }); })); spread(t23198, ({ const Value t23201 = l_17925; ({ const Value t23202[] = {Value(function(w1553, "", 1, {}, 2))}; invoke(t23201, NM(16), SITE(14733), t23202, uint32_t(1)); }); })); const Value t23198r = invoke(t23197, NM(292), SITE(14734), t23198->a, uint32_t(t23198->n)); keep(t23198); t23198r; }); })});
(void)({ const Value t23203 = ({ 0.0; undefined; }); set(b_17923, NM(84), t23203, SITE(14735)); t23203; });
(void)({ const Value t23204 = TX(1570); set(element(l_17925, 1.0), NM(84), t23204, SITE(14736)); t23204; });
(void)(co_await Each{({ const Value t23205 = element(l_17925, 1.0); ({ const Value t23206[] = {TX(1240), Value(2.4)}; invoke(t23205, NM(1140), SITE(14737), t23206, uint32_t(2)); }); })});
(void)({ const Value t23207 = S44_17922; ({ const Value t23208[] = {TX(1492), Value((-18.0)), element(l_17925, 1.0)}; invoke(t23207, NM(1122), SITE(14738), t23208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23209 = S44_17922; ({ Arr* t23210 = array(1); spread(t23210, ({ const Value t23212 = ({ Arr* t23211 = array(3); t23211->push(b_17923); t23211->push(g_17924); spread(t23211, l_17925); Value{t23211}; }); ({ const Value t23213[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t23212, NM(16), SITE(14739), t23213, uint32_t(1)); }); })); const Value t23210r = invoke(t23209, NM(292), SITE(14740), t23210->a, uint32_t(t23210->n)); keep(t23210); t23210r; }); })});
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65400
Value w1553(const Call& c) { (void)c;     Value a2_17931 = c[0]; 
return ({ const Value t23225 = a2_17931; ({ const Value t23226[] = {TX(286), Value(1.8), made(SHAPE(273), {Value(1.0)})}; invoke(t23225, NM(1140), SITE(14748), t23226, uint32_t(3)); }); });
}
// function 65451
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17950 = c[0]; 
Value a2_17951 = ({ const Value t23354 = S44_17950; ({ const Value t23355[] = {TX(1172), TX(13)}; invoke(t23354, NM(1138), SITE(14828), t23355, uint32_t(2)); }); }); Value k_17952 = ({ const Value t23356 = S44_17950; ({ const Value t23357[] = {TX(1578), TX(13)}; invoke(t23356, NM(1138), SITE(14829), t23357, uint32_t(2)); }); }); Value m3_17953 = ({ const Value t23358 = S44_17950; ({ const Value t23359[] = {({ const Value t23360 = S44_17950; ({ const Value t23361[] = {TX(1123), TX(1346)}; invoke(t23360, NM(1137), SITE(14830), t23361, uint32_t(2)); }); }), TX(13)}; invoke(t23358, NM(1138), SITE(14831), t23359, uint32_t(2)); }); });
(void)({ const Value t23362 = m3_17953; const Value t23364 = get(t23362, NM(7), SITE(14832)); const double t23365 = (num(t23364) - 1.4); set(t23362, NM(7), Value(t23365), SITE(14833)); t23365; });
(void)(co_await Each{({ const Value t23366 = S44_17950; ({ const Value t23367[] = {({ const Value t23368 = a2_17951; ({ const Value t23369[] = {Value((num(get(S44_17950, NM(7), SITE(14834))) - 0.8)), get(S44_17950, NM(522), SITE(14835))}; invoke(t23368, NM(1136), SITE(14836), t23369, uint32_t(2)); }); }), ({ const Value t23370 = k_17952; ({ const Value t23371[] = {add(get(S44_17950, NM(7), SITE(14837)), Value(0.7)), get(S44_17950, NM(522), SITE(14838))}; invoke(t23370, NM(1136), SITE(14839), t23371, uint32_t(2)); }); }), ({ const Value t23372 = m3_17953; ({ const Value t23373[] = {Value((num(get(S44_17950, NM(7), SITE(14840))) - 2.0)), get(S44_17950, NM(522), SITE(14841))}; invoke(t23372, NM(1136), SITE(14842), t23373, uint32_t(2)); }); })}; invoke(t23366, NM(292), SITE(14843), t23367, uint32_t(3)); }); })});
(void)({ const double t23374 = 1.0; set(a2_17951, NM(370), Value(t23374), SITE(14844)); t23374; });
Value b_17954 = ({ const Value t23375 = S44_17950; ({ const Value t23376[] = {TX(1579), get(a2_17951, NM(7), SITE(14845)), Value((num(get(S44_17950, NM(522), SITE(14846))) - 0.1)), made(SHAPE(321), {Value(3.0), Value(1.0)})}; invoke(t23375, NM(411), SITE(14847), t23376, uint32_t(4)); }); });
(void)({ const Value t23377 = S44_17950; ({ const Value t23378[] = {({ const Value t23379 = m3_17953; ({ const Value t23380[] = {TX(636), Value(14.0), made(SHAPE(182), {TX(636)})}; invoke(t23379, NM(1140), SITE(14848), t23380, uint32_t(3)); }); })}; invoke(t23377, NM(453), SITE(14849), t23378, uint32_t(1)); }); });
(void)({ const Value t23381 = S44_17950; ({ const Value t23382[] = {({ const Value t23383 = a2_17951; ({ const Value t23384[] = {TX(1379), Value(14.0)}; invoke(t23383, NM(1140), SITE(14850), t23384, uint32_t(2)); }); })}; invoke(t23381, NM(453), SITE(14851), t23382, uint32_t(1)); }); });
{ double i_17955 = 0.0;
for (; (i_17955 < 5.0); (i_17955 = (i_17955 + 1.0))) {
{
(void)(co_await Each{({ const Value t23386 = k_17952; ({ const Value t23387[] = {({ Value t23390 = get(S44_17950, NM(7), SITE(14852)); add(t23390, ({ const Value t23388 = S44_17950; ({ const Value t23389[] = {Value(0.2), Value(2.2)}; invoke(t23388, NM(126), SITE(14853), t23389, uint32_t(2)); }); })); }), get(S44_17950, NM(522), SITE(14854)), made(SHAPE(282), {Value(true)})}; invoke(t23386, NM(1136), SITE(14855), t23387, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23391 = k_17952; ({ const Value t23392[] = {TX(1408), ({ const Value t23393 = S44_17950; ({ const Value t23394[] = {Value(1.2), Value(2.2)}; invoke(t23393, NM(126), SITE(14856), t23394, uint32_t(2)); }); })}; invoke(t23391, NM(1140), SITE(14857), t23392, uint32_t(2)); }); })});
if (truthy(({ const Value t23395 = S44_17950; ({ const Value t23396[] = {Value(0.5)}; invoke(t23395, NM(124), SITE(14858), t23396, uint32_t(1)); }); }))) {
(void)({ const Value t23397 = S44_17950; ({ const Value t23398[] = {TX(1416), Value((-18.0)), k_17952}; invoke(t23397, NM(1122), SITE(14859), t23398, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23399 = true; set(b_17954, NM(1144), Value(t23399), SITE(14860)); t23399; });
(void)(co_await Each{({ const Value t23400 = S44_17950; ({ const Value t23401[] = {({ const Value t23402 = a2_17951; ({ const Value t23403[] = {Value(1.0)}; invoke(t23402, NM(143), SITE(14861), t23403, uint32_t(1)); }); }), ({ const Value t23404 = k_17952; ({ const Value t23405[] = {Value(1.0)}; invoke(t23404, NM(143), SITE(14862), t23405, uint32_t(1)); }); }), ({ const Value t23406 = m3_17953; ({ const Value t23407[] = {Value(1.0)}; invoke(t23406, NM(143), SITE(14863), t23407, uint32_t(1)); }); })}; invoke(t23400, NM(292), SITE(14864), t23401, uint32_t(3)); }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65948
static Sleeper g1621(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18080 = c.fn->held_()[0]; const Value c2_18084 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24386 = a2_18080; ({ const Value t24387[] = {Value((num(get(c2_18084, NM(7), SITE(15557))) - 0.6)), get(c2_18084, NM(271), SITE(15558))}; invoke(t24386, NM(1136), SITE(15559), t24387, uint32_t(2)); }); })});
(void)({ const bool t24388 = true; set(a2_18080, NM(1144), Value(t24388), SITE(15560)); t24388; });
co_return undefined;
}
Value w1621(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1621(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66897
Value w1725(const Call& c) { (void)c;     Value a2_18339 = c[0]; 
return ({ const Value t26306 = a2_18339; ({ const Value t26307[] = {TX(1183), Value(2.0)}; invoke(t26306, NM(1140), SITE(16833), t26307, uint32_t(2)); }); });
}
// function 67504
static Sleeper g1787(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18546 = c[0]; 
Value a2_18547 = ({ const Value t27587 = S44_18546; ({ const Value t27588[] = {({ const Value t27589 = S44_18546; ({ const Value t27590[] = {TX(1123), TX(1346), TX(1130), TX(1169)}; invoke(t27589, NM(1137), SITE(17675), t27590, uint32_t(4)); }); }), ({ const Value t27591 = S44_18546; ({ const Value t27592[] = {TX(13), TX(9)}; invoke(t27591, NM(1137), SITE(17676), t27592, uint32_t(2)); }); })}; invoke(t27587, NM(1138), SITE(17677), t27588, uint32_t(2)); }); }); Value k_18548 = (truthy(({ const Value t27595 = S44_18546; ({ const Value t27596[] = {Value(0.4)}; invoke(t27595, NM(124), SITE(17679), t27596, uint32_t(1)); }); })) ? ({ const Value t27593 = S44_18546; ({ const Value t27594[] = {TX(1403), TX(13)}; invoke(t27593, NM(1138), SITE(17678), t27594, uint32_t(2)); }); }) : null);
(void)({ const Value t27597 = ({ 0.0; undefined; }); set(a2_18547, NM(84), t27597, SITE(17680)); t27597; });
if (truthy(k_18548)) {
{
(void)({ const Value t27598 = ({ 0.0; undefined; }); set(k_18548, NM(84), t27598, SITE(17681)); t27598; });
(void)({ const Value t27599 = S44_18546; ({ const Value t27600[] = {({ const Value t27601 = k_18548; ({ const Value t27602[] = {add(get(G.WC_2131, NM(129), SITE(17682)), Value(2.2)), Value(23.9), G.slow2_2169}; invoke(t27601, NM(1136), SITE(17683), t27602, uint32_t(3)); }); })}; invoke(t27599, NM(453), SITE(17684), t27600, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27603 = a2_18547; ({ const Value t27604[] = {add(get(G.WC_2131, NM(129), SITE(17685)), Value(1.25)), Value(24.2), G.slow2_2169}; invoke(t27603, NM(1136), SITE(17686), t27604, uint32_t(3)); }); })});
(void)({ const double t27605 = (-1.0); set(a2_18547, NM(370), Value(t27605), SITE(17687)); t27605; });
(void)(co_await Each{({ const Value t27606 = a2_18547; ({ const Value t27607[] = {TX(117), Value(2.0)}; invoke(t27606, NM(1140), SITE(17688), t27607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27608 = a2_18547; ({ const Value t27609[] = {TX(1379), ({ const Value t27610 = S44_18546; ({ const Value t27611[] = {Value(6.0), Value(10.0)}; invoke(t27610, NM(126), SITE(17689), t27611, uint32_t(2)); }); })}; invoke(t27608, NM(1140), SITE(17690), t27609, uint32_t(2)); }); })});
(void)({ const Value t27612 = S44_18546; ({ const Value t27613[] = {TX(1587), Value((-22.0)), a2_18547}; invoke(t27612, NM(1122), SITE(17691), t27613, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27614 = a2_18547; ({ const Value t27615[] = {TX(1265), Value(1.4)}; invoke(t27614, NM(1140), SITE(17692), t27615, uint32_t(2)); }); })});
if (truthy(k_18548)) {
{
(void)(co_await Each{({ const Value t27616 = k_18548; ({ const Value t27617[] = {add(get(G.WC_2131, NM(129), SITE(17693)), Value(1.6)), Value(24.1), G.slow2_2169}; invoke(t27616, NM(1136), SITE(17694), t27617, uint32_t(3)); }); })});
(void)({ const double t27618 = (-1.0); set(k_18548, NM(370), Value(t27618), SITE(17695)); t27618; });
(void)(co_await Each{({ const Value t27619 = S44_18546; ({ const Value t27620[] = {({ const Value t27621 = a2_18547; ({ const Value t27622[] = {TX(1238), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27621, NM(1140), SITE(17696), t27622, uint32_t(3)); }); }), ({ const Value t27623 = k_18548; ({ const Value t27624[] = {TX(637), Value(5.0)}; invoke(t27623, NM(1140), SITE(17697), t27624, uint32_t(2)); }); })}; invoke(t27619, NM(292), SITE(17698), t27620, uint32_t(2)); }); })});
(void)({ const Value t27625 = S44_18546; ({ const Value t27626[] = {TX(1587), Value((-22.0)), k_18548}; invoke(t27625, NM(1122), SITE(17699), t27626, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27627 = k_18548; ({ const Value t27628[] = {TX(1408), Value(1.4)}; invoke(t27627, NM(1140), SITE(17700), t27628, uint32_t(2)); }); })});
(void)({ const Value t27629 = S44_18546; ({ const Value t27630[] = {({ const Value t27631 = k_18548; ({ const Value t27632[] = {Value(1.0), G.slow2_2169}; invoke(t27631, NM(143), SITE(17701), t27632, uint32_t(2)); }); })}; invoke(t27629, NM(453), SITE(17702), t27630, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27633 = a2_18547; ({ const Value t27634[] = {Value(1.0), G.slow2_2169}; invoke(t27633, NM(143), SITE(17703), t27634, uint32_t(2)); }); })});
co_return undefined;
}
Value w1787(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1787(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67679
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18611 = c[0]; 
Value T6_18612 = ({ const Value t28065 = get(S44_18611, NM(1093), SITE(17963)); ({ const Value t28066[] = {S44_18611, get(S44_18611, NM(7), SITE(17964))}; invoke(t28065, NM(1174), SITE(17965), t28066, uint32_t(2)); }); });
if (!truthy(T6_18612)) {
co_return undefined;
}
Value v_18613 = ({ const Value t28067 = S44_18611; ({ const Value t28068[] = {({ Obj* t28069 = object(6); copyInto(t28069, ({ const Value t28070 = S44_18611; ({ const Value t28071[] = {TX(1123)}; invoke(t28070, NM(425), SITE(17966), t28071, uint32_t(1)); }); })); t28069->put(NM(297), Value(0.0)); t28069->put(NM(786), Value(0.0)); t28069->put(NM(787), Value(0.0)); t28069->put(NM(152), Value(0.84)); t28069->put(NM(1185), Value(1.0)); Value{t28069}; }), TX(9), Value((G.TZ_2130 + 0.1))}; invoke(t28067, NM(1138), SITE(17967), t28068, uint32_t(3)); }); }); const Value t28073 = listOf(({ const Value t28072[] = {T6_18612}; call(G.seats2_2163, undefined, t28072, uint32_t(1)); })); Value p_18614 = element(t28073, 0.0); Value q2_18615 = element(t28073, 1.0);
(void)({ const Value t28074 = ({ 0.0; undefined; }); set(v_18613, NM(84), t28074, SITE(17968)); t28074; });
(void)(co_await Each{({ const Value t28075 = v_18613; ({ const Value t28076[] = {element(q2_18615, 0.0), element(q2_18615, 1.0), made(SHAPE(271), {Value(0.5)})}; invoke(t28075, NM(1136), SITE(17969), t28076, uint32_t(3)); }); })});
(void)({ const Value t28077 = element(q2_18615, 2.0); set(v_18613, NM(370), t28077, SITE(17970)); t28077; });
(void)({ const Value t28079 = ({ const Value t28078 = TX(1324); set(v_18613, NM(361), t28078, SITE(17971)); t28078; }); set(v_18613, NM(698), t28079, SITE(17972)); t28079; });
(void)(co_await Each{({ const Value t28080 = S44_18611; ({ const Value t28081[] = {Value(6.0)}; invoke(t28080, NM(859), SITE(17973), t28081, uint32_t(1)); }); })});
Value a2_18616 = ({ const Value t28082 = S44_18611; ({ const Value t28083[] = {({ const Value t28084 = S44_18611; ({ const Value t28085[] = {TX(53), TX(1139), TX(1172)}; invoke(t28084, NM(1137), SITE(17974), t28085, uint32_t(3)); }); }), TX(13)}; invoke(t28082, NM(1138), SITE(17975), t28083, uint32_t(2)); }); });
(void)({ const Value t28086 = ({ 0.0; undefined; }); set(a2_18616, NM(84), t28086, SITE(17976)); t28086; });
(void)(co_await Each{({ const Value t28087 = a2_18616; ({ const Value t28088[] = {Value((num(get(T6_18612, NM(7), SITE(17977))) - 2.4)), Value(24.3), G.slow2_2169}; invoke(t28087, NM(1136), SITE(17978), t28088, uint32_t(3)); }); })});
(void)({ const double t28089 = 1.0; set(a2_18616, NM(370), Value(t28089), SITE(17979)); t28089; });
(void)(co_await Each{({ const Value t28090 = a2_18616; ({ const Value t28091[] = {TX(1133), Value(2.4)}; invoke(t28090, NM(1140), SITE(17980), t28091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28092 = a2_18616; ({ const Value t28093[] = {element(p_18614, 0.0), element(p_18614, 1.0), G.slow2_2169}; invoke(t28092, NM(1136), SITE(17981), t28093, uint32_t(3)); }); })});
(void)({ const Value t28094 = element(p_18614, 2.0); set(a2_18616, NM(370), t28094, SITE(17982)); t28094; });
(void)({ const Value t28096 = ({ const Value t28095 = TX(1324); set(a2_18616, NM(361), t28095, SITE(17983)); t28095; }); set(a2_18616, NM(698), t28096, SITE(17984)); t28096; });
(void)(co_await Each{({ const Value t28097 = a2_18616; ({ const Value t28098[] = {TX(1468), Value(4.0)}; invoke(t28097, NM(1140), SITE(17985), t28098, uint32_t(2)); }); })});
Value k_18617 = ({ const Value t28099 = S44_18611; ({ const Value t28100[] = {TX(1724), Value((num(get(T6_18612, NM(7), SITE(17986))) - 0.3)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1725)})}; invoke(t28099, NM(411), SITE(17987), t28100, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28101 = S44_18611; ({ const Value t28102[] = {Value(2.0)}; invoke(t28101, NM(859), SITE(17988), t28102, uint32_t(1)); }); })});
double t_18618 = 0.0;
while ((t_18618 < 1.0)) {
{
(void)(t_18618 = ({ double t28103 = t_18618; (t28103 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t28105 = ({ double t28104 = (num(get(T6_18612, NM(7), SITE(17989))) - 0.3); (t28104 + (0.55 * Jmin(1.0, t_18618))); }); set(k_18617, NM(7), Value(t28105), SITE(17990)); t28105; });
}
}
(void)(co_await Each{({ const Value t28106 = S44_18611; ({ const Value t28107[] = {Value(2.0)}; invoke(t28106, NM(859), SITE(17991), t28107, uint32_t(1)); }); })});
(void)({ const bool t28108 = true; set(k_18617, NM(1167), Value(t28108), SITE(17992)); t28108; });
(void)(co_await Each{({ const Value t28109 = v_18613; ({ const Value t28110[] = {TX(1467), Value(6.0), made(SHAPE(185), {TX(1144), TX(1725)})}; invoke(t28109, NM(1140), SITE(17993), t28110, uint32_t(3)); }); })});
(void)({ const double t28111 = 0.0; set(v_18613, NM(698), Value(t28111), SITE(17994)); t28111; });
(void)({ const Value t28112 = TX(509); set(v_18613, NM(361), t28112, SITE(17995)); t28112; });
(void)({ const bool t28113 = true; set(k_18617, NM(1144), Value(t28113), SITE(17996)); t28113; });
Value g_18619 = ({ const Value t28114 = S44_18611; ({ const Value t28115[] = {TX(25), add(get(T6_18612, NM(7), SITE(17997)), Value(0.1)), Value((G.TZ_2130 - 0.07)), made(SHAPE(358), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t28114, NM(411), SITE(17998), t28115, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28116 = v_18613; ({ const Value t28117[] = {TX(1368), Value(2.4)}; invoke(t28116, NM(1140), SITE(17999), t28117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28118 = v_18613; ({ const Value t28119[] = {add(element(get(S44_18611, NM(545), SITE(18000)), 1.0), Value(3.0)), Value((G.TZ_2130 + 0.3)), made(SHAPE(271), {Value(0.8)})}; invoke(t28118, NM(1136), SITE(18001), t28119, uint32_t(3)); }); })});
(void)({ const bool t28120 = true; set(v_18613, NM(1144), Value(t28120), SITE(18002)); t28120; });
(void)(co_await Each{({ const Value t28121 = a2_18616; ({ const Value t28122[] = {TX(1324), Value(4.0)}; invoke(t28121, NM(1140), SITE(18003), t28122, uint32_t(2)); }); })});
(void)({ const double t28123 = 0.0; set(a2_18616, NM(698), Value(t28123), SITE(18004)); t28123; });
(void)(co_await Each{({ const Value t28124 = a2_18616; ({ const Value t28125[] = {TX(117), Value(2.0)}; invoke(t28124, NM(1140), SITE(18005), t28125, uint32_t(2)); }); })});
(void)({ const bool t28126 = true; set(g_18619, NM(1144), Value(t28126), SITE(18006)); t28126; });
(void)(co_await Each{({ const Value t28127 = a2_18616; ({ const Value t28128[] = {TX(1133), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t28127, NM(1140), SITE(18007), t28128, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28129 = a2_18616; ({ const Value t28130[] = {TX(286), Value(3.0)}; invoke(t28129, NM(1140), SITE(18008), t28130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28131 = a2_18616; ({ const Value t28132[] = {Value((-1.0)), G.slow2_2169}; invoke(t28131, NM(143), SITE(18009), t28132, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69187
Value w1851(const Call& c) { (void)c;   const Value S44_18767 = c.fn->held_()[0];  Value a2_18774 = c[0]; Value i_18775 = c[1]; 
return listed({a2_18774, ({ Value t28991 = ({ Value t28990 = add(get(S44_18767, NM(7), SITE(18573)), Value(0.4)); add(t28990, ({ const Value t28988 = S44_18767; ({ const Value t28989[] = {Value(0.0), Value(2.4)}; invoke(t28988, NM(126), SITE(18574), t28989, uint32_t(2)); }); })); }); add(t28991, Value((num(i_18775) * 0.1))); })});
}
// beside3 69650
Value f1923(Value L5_18977, Value a2_18978, Value x_18979, Value z_18980, Value sit2_18981) { Globals& G = *now_; if (missing(sit2_18981)) sit2_18981 = Value(false); 
const Value t29860 = listOf(({ const Value t29859 = f1909(a2_18978); truthy(t29859) ? t29859 : listed({Value(0.2), Value(0.15)}); })); Value w_18982 = element(t29860, 0.0); Value d_18983 = element(t29860, 1.0);
Value first4_18985 = f1924(x_18979, z_18980, L5_18977, a2_18978, sit2_18981, w_18982, d_18983);
if (!truthy(first4_18985)) {
return listed({x_18979, z_18980});
}
if ((equal(get(first4_18985, NM(91), SITE(19175)), TX(1782)) && !truthy(get(a2_18978, NM(1161), SITE(19176))))) {
return listed({x_18979, z_18980});
}
Value P15_18986 = get(L5_18977, NM(1145), SITE(19177)); double top3_18987 = (equal(get(P15_18986, NM(83), SITE(19178)), TX(55)) ? 27.8 : 24.2); double away3_18988 = ({ const double t29861 = Jsign((num(get(a2_18978, NM(7), SITE(19179))) - num(x_18979))); truthy(t29861) ? t29861 : 1.0; });
if (equal(get(first4_18985, NM(91), SITE(19180)), TX(1111))) {
return f1923(L5_18977, a2_18978, x_18979, Value(24.45), sit2_18981);
}
for (Walk t29862(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t29862.next();) { Value r4_18992 = t29862.now();
for (Walk t29863(listed({listed({Value(away3_18988), Value(0.0)}), listed({Value((-away3_18988)), Value(0.0)}), listed({Value((away3_18988 * 0.7)), Value((-0.45))}), listed({Value(((-away3_18988) * 0.7)), Value((-0.45))}), listed({Value((away3_18988 * 0.7)), Value(0.4)}), listed({Value(((-away3_18988) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t29863.next();) { const Value t29864 = listOf(t29863.now()); Value u_18993 = element(t29864, 0.0); Value v_18994 = element(t29864, 1.0);
{
Value X_18995 = add(x_18979, Value((num(u_18993) * num(r4_18992)))); Value Z7_18996 = add(z_18980, Value((num(v_18994) * num(r4_18992))));
if ((less(Z7_18996, ({ const Value t29865[] = {Value(top3_18987), z_18980}; call(G.max8_2196, undefined, t29865, uint32_t(2)); }), 1) || less(Z7_18996, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1924(X_18995, Z7_18996, L5_18977, a2_18978, sit2_18981, w_18982, d_18983)) && !truthy(({ const Value t29866 = L5_18977; ({ const Value t29867[] = {X_18995, Z7_18996, X_18995, add(Z7_18996, Value(9.0))}; invoke(t29866, NM(1156), SITE(19181), t29867, uint32_t(4)); }); }))) && !truthy(({ const Value t29868 = L5_18977; ({ const Value t29869[] = {X_18995, Z7_18996}; invoke(t29868, NM(1197), SITE(19182), t29869, uint32_t(2)); }); }))) && !truthy(({ const Value t29870[] = {L5_18977, X_18995, Z7_18996}; call(G.ours_2209, undefined, t29870, uint32_t(3)); })))) {
return listed({X_18995, Z7_18996});
}
}
}
}
return listed({x_18979, z_18980});
}
// clear2 69709
bool f1926(Value px3_19035, Value pz_19036, double t_19037, Value near14_19012, Value a2_18998) { Globals& G = *now_; 
for (Walk t29974(near14_19012); t29974.next();) { Value n3_19038 = t29974.now();
{
if (truthy(element(n3_19038, 6.0))) {
{
double ex_19042 = ({ Value t29976 = ({ const Value t29975[] = {Value((num(px3_19035) - num(element(n3_19038, 0.0))))}; call(G.abs7_2194, undefined, t29975, uint32_t(1)); }); (num(t29976) - num(element(n3_19038, 2.0))); }); double ez_19043 = ({ Value t29978 = ({ const Value t29977[] = {Value((num(pz_19036) - num(element(n3_19038, 1.0))))}; call(G.abs7_2194, undefined, t29977, uint32_t(1)); }); (num(t29978) - num(element(n3_19038, 3.0))); });
if (((ex_19042 < 0.0) && (ez_19043 < 0.0))) {
{
if ((equal(element(n3_19038, 6.0), Value(2.0)) && ({ Value t29987 = ({ const Value t29979[] = {Value(ex_19042), Value(ez_19043)}; call(G.max8_2196, undefined, t29979, uint32_t(2)); }); less(t29987, Value((num(({ const Value t29980[] = {Value(({ Value t29983 = ({ const Value t29981[] = {Value(({ Value t29982 = get(a2_18998, NM(7), SITE(19267)); (num(t29982) - num(element(n3_19038, 0.0))); }))}; call(G.abs7_2194, undefined, t29981, uint32_t(1)); }); (num(t29983) - num(element(n3_19038, 2.0))); })), Value(({ Value t29986 = ({ const Value t29984[] = {Value(({ Value t29985 = get(a2_18998, NM(522), SITE(19268)); (num(t29985) - num(element(n3_19038, 1.0))); }))}; call(G.abs7_2194, undefined, t29984, uint32_t(1)); }); (num(t29986) - num(element(n3_19038, 3.0))); }))}; call(G.max8_2196, undefined, t29980, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_19039 = ({ Value t29990 = element(n3_19038, 0.0); add(t29990, Value((truthy(element(n3_19038, 5.0)) ? ({ Value t29989 = element(element(n3_19038, 5.0), 0.0); (num(t29989) * num(({ const Value t29988[] = {Value(t_19037), Value(0.8)}; call(G.min8_2195, undefined, t29988, uint32_t(2)); }))); }) : 0.0))); }); Value oz_19040 = ({ Value t29993 = element(n3_19038, 1.0); add(t29993, Value((truthy(element(n3_19038, 5.0)) ? ({ Value t29992 = element(element(n3_19038, 5.0), 1.0); (num(t29992) * num(({ const Value t29991[] = {Value(t_19037), Value(0.8)}; call(G.min8_2195, undefined, t29991, uint32_t(2)); }))); }) : 0.0))); }); Value q2_19041 = ({ const Value t29994[] = {px3_19035, pz_19036, null, ox_19039, oz_19040, element(n3_19038, 2.0), element(n3_19038, 3.0)}; call(G.deep_2207, undefined, t29994, uint32_t(7)); });
if ((less(q2_19041, Value(1.0), 0) && !(less(element(n3_19038, 4.0), Value(1.0), 0) && less(q2_19041, Value((num(element(n3_19038, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 70833
Value w1933(const Call& c) { (void)c;   const Value K2_19061 = c.fn->held_()[0];  Value a2_19065 = c[0]; 
return ({ const Value t30009 = K2_19061; ({ const Value t30010[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_19065}; invoke(t30009, NM(479), SITE(19281), t30010, uint32_t(2)); }); });
}
// star 78726
Value f2055(Value p_20558, Value s2_20559) { Globals& G = *now_; if (missing(s2_20559)) s2_20559 = Value(object()); 
Value R6_20560 = ({ const Value t33019[] = {Value(17.0)}; call(G.rng_2495, undefined, t33019, uint32_t(1)); }); Value steel_20561 = ({ const Value t33020 = p_20558; ({ const Value t33021[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1862)}), listed({Value(0.4), TX(1863)}), listed({Value(1.0), TX(1864)})}; invoke(t33020, NM(127), SITE(21337), t33021, uint32_t(7)); }); });
{ Box* q2_20562 = box(Value(0.0));
for (bool t33022 = false;; t33022 = true) { if (t33022) { q2_20562 = box(q2_20562->v); (q2_20562->v = Value((num(q2_20562->v) + 1.0)));
 } if (!less(q2_20562->v, Value(9.0), 0)) break;
(void)({ const Value t33023 = p_20558; ({ const Value t33024[] = {Value(0.0), Value(0.0), Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20562), 0), steel_20561, s2_20559, R6_20560}, 2)), Value((({ Value t33025 = q2_20562->v; (num(t33025) * num(G.TAU30_2493)); }) / 9.0))}; invoke(t33023, NM(638), SITE(21338), t33024, uint32_t(4)); }); });
} }
(void)({ const Value t33026 = p_20558; ({ const Value t33027[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t33028 = p_20558; ({ const Value t33029[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1862)})}; invoke(t33028, NM(127), SITE(21339), t33029, uint32_t(6)); }); })}; invoke(t33026, NM(171), SITE(21340), t33027, uint32_t(4)); }); });
(void)({ const Value t33030 = p_20558; ({ const Value t33031[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1866), Value(0.013)}; invoke(t33030, NM(171), SITE(21341), t33031, uint32_t(6)); }); });
{ Box* n3_20571 = box(Value(0.0));
for (bool t33032 = false;; t33032 = true) { if (t33032) { n3_20571 = box(n3_20571->v); (n3_20571->v = Value((num(n3_20571->v) + 1.0)));
 } if (!less(n3_20571->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20571->v), 9.0) > 3.0) || less(n3_20571->v, Value(9.0), 1))) {
(void)({ const Value t33033 = p_20558; ({ const Value t33034[] = {({ const Value t33036 = ({ const Value t33035[] = {Value(0.011)}; call(G.hex4_2501, undefined, t33035, uint32_t(1)); }); ({ const Value t33037[] = {Value(function(w2057, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20571), 0)}, 2))}; invoke(t33036, NM(16), SITE(21342), t33037, uint32_t(1)); }); }), TX(1867), G.INK5_2494, Value(0.002)}; invoke(t33033, NM(124), SITE(21343), t33034, uint32_t(4)); }); });
}
} }
(void)({ const Value t33038[] = {p_20558, ({ const Value t33039 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t33040[] = {Value(function(w2058, "", 1, {}, 2))}; invoke(t33039, NM(16), SITE(21344), t33040, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2502, undefined, t33038, uint32_t(3)); });
(void)({ const Value t33041 = p_20558; ({ const Value t33042[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t33043 = p_20558; ({ const Value t33044[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1868)}), listed({Value(1.0), TX(1869)})}; invoke(t33043, NM(127), SITE(21345), t33044, uint32_t(6)); }); })}; invoke(t33041, NM(171), SITE(21346), t33042, uint32_t(4)); }); });
{ double n3_20576 = 0.0;
for (; (n3_20576 < 12.0); (n3_20576 = (n3_20576 + 1.0))) {
{
double a2_20577 = ({ Value t33046 = call(R6_20560, undefined, nullptr, uint32_t(0)); (num(t33046) * num(G.TAU30_2493)); });
(void)({ const Value t33047 = p_20558; ({ const Value t33048[] = {listed({listed({Value((std::cos(a2_20577) * 0.165)), Value((std::sin(a2_20577) * 0.165))}), listed({Value((std::cos((a2_20577 + 0.1)) * (0.18 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20577 + 0.1)) * (0.18 + (num(call(R6_20560, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1870), Value(0.003)}; invoke(t33047, NM(117), SITE(21347), t33048, uint32_t(3)); }); });
}
} }
(void)({ const Value t33049 = p_20558; ({ const Value t33050[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1871), Value(0.0), Value(0.01)}; invoke(t33049, NM(61), SITE(21348), t33050, uint32_t(7)); }); });
(void)({ const Value t33051 = p_20558; ({ const Value t33052[] = {TX(1872), Value(0.0), TX(1871), Value(0.009)}; invoke(t33051, NM(473), SITE(21349), t33052, uint32_t(4)); }); });
if ((({ Value t33053 = get(p_20558, NM(152), SITE(21350)); (num(t33053) * num(get(G.Pen2_2429, NM(522), SITE(21351)))); }) > 190.0)) {
(void)({ const Value t33054 = p_20558; ({ const Value t33055[] = {TX(1873), Value(0.0), Value((-0.124)), Value(0.04), TX(1874), TX(11), Value(600.0)}; invoke(t33054, NM(174), SITE(21352), t33055, uint32_t(7)); }); });
}
(void)({ const Value t33056 = p_20558; ({ const Value t33057[] = {Value(0.0), Value(0.0), Value(function(w2059, "", 1, {}, 2)), Value((-0.3))}; invoke(t33056, NM(638), SITE(21353), t33057, uint32_t(4)); }); });
if (!equal(get(s2_20559, NM(1399), SITE(21354)), Value(0.0))) {
{
(void)({ const Value t33058 = p_20558; ({ const Value t33059[] = {Value(0.3), Value((-0.42)), Value(function(w2060, "", 1, {}, 2)), Value((-0.35))}; invoke(t33058, NM(638), SITE(21355), t33059, uint32_t(4)); }); });
(void)({ const Value t33060 = p_20558; ({ const Value t33061[] = {Value((-0.235)), Value((-0.5)), Value(function(w2061, "", 1, {}, 2)), Value(0.5)}; invoke(t33060, NM(638), SITE(21356), t33061, uint32_t(4)); }); });
(void)({ const Value t33062 = p_20558; ({ const Value t33063[] = {Value(0.13), Value((-0.6)), Value(function(w2062, "", 1, {}, 2)), Value((-0.3))}; invoke(t33062, NM(638), SITE(21357), t33063, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2055(const Call& c) { (void)c;  return Value(f2055(c[0], c[1])); }
// low9 79549
Value f2115(double q3_20990, Value z2_20928, Value world_20936, Value land3_20937) { 
return (less(z2_20928, Value(53.0), 0) ? ({ const Value t33904 = world_20936; ({ const Value t33905[] = {Value(q3_20990)}; invoke(t33904, NM(42), SITE(21761), t33905, uint32_t(1)); }); }) : ({ const Value t33906 = land3_20937; ({ const Value t33907[] = {Value(q3_20990), z2_20928}; invoke(t33906, NM(81), SITE(21762), t33907, uint32_t(2)); }); }));
}
// light2 80766
Value f2238(Value q2_21645) { Globals& G = *now_; 
double D11_21646 = (M_PI / 180.0); Value angle_21647 = (truthy(get(q2_21645, NM(15), SITE(22530))) ? Value(function(w2239, "", 1, {}, 2)) : get(global(NM(14), SITE(22528)), NM(1437), SITE(22529))); Value bend4_21648 = get(q2_21645, NM(683), SITE(22531));
if (truthy(({ Value t34937; t34937 = ({ const Value t34938 = bend4_21648; if (t34938.none()) goto L34936; get(t34938, NM(1299), SITE(22532)); }); L34936: t34937; }))) {
(void)(q2_21645 = ({ const Value t34942 = ({ const Value t34939 = bend4_21648; ({ const Value t34940[] = {({ Obj* t34941 = object(1); copyInto(t34941, q2_21645); Value{t34941}; })}; invoke(t34939, NM(1299), SITE(22533), t34940, uint32_t(1)); }); }); truthy(t34942) ? t34942 : q2_21645; }));
}
Value el2_21649 = ({ const Value t34943[] = {get(q2_21645, NM(547), SITE(22534)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34943, uint32_t(3)); }); Value half6_21650 = ({ const Value t34944 = get(q2_21645, NM(295), SITE(22535)); !t34944.none() ? t34944 : Value(1.0); }); Value t_21651 = ({ const Value t34945 = get(q2_21645, NM(174), SITE(22536)); !t34945.none() ? t34945 : Value(0.0); }); Value seed2_21652 = ({ const Value t34946 = get(q2_21645, NM(516), SITE(22537)); !t34946.none() ? t34946 : Value(1.0); }); Value az_21653 = ({ const Value t34947 = get(q2_21645, NM(550), SITE(22538)); !t34947.none() ? t34947 : Value(1.4); }); Value cloud3_21654 = ({ const Value t34948[] = {({ const Value t34949 = get(q2_21645, NM(551), SITE(22539)); !t34949.none() ? t34949 : Value(0.0); })}; call(G.clamp4_264, undefined, t34948, uint32_t(1)); }); Value rain2_21655 = ({ const Value t34950[] = {({ const Value t34951 = get(q2_21645, NM(542), SITE(22540)); !t34951.none() ? t34951 : Value(0.0); })}; call(G.clamp4_264, undefined, t34950, uint32_t(1)); }); Value sand3_21656 = ({ const Value t34952[] = {({ const Value t34953 = get(q2_21645, NM(564), SITE(22541)); !t34953.none() ? t34953 : Value(0.0); })}; call(G.clamp4_264, undefined, t34952, uint32_t(1)); }); Value wet7_21657 = ({ const Value t34954[] = {({ const Value t34955 = get(q2_21645, NM(729), SITE(22542)); !t34955.none() ? t34955 : Value(0.0); })}; call(G.clamp4_264, undefined, t34954, uint32_t(1)); }); Value white2_21658 = ({ const Value t34956[] = {({ const Value t34957 = get(q2_21645, NM(559), SITE(22543)); !t34957.none() ? t34957 : Value(0.0); })}; call(G.clamp4_264, undefined, t34956, uint32_t(1)); }); Value city4_21659 = ({ const Value t34958[] = {({ const Value t34959 = get(q2_21645, NM(635), SITE(22544)); !t34959.none() ? t34959 : Value(0.0); })}; call(G.clamp4_264, undefined, t34958, uint32_t(1)); }); Value arid_21660 = ({ const Value t34960[] = {({ const Value t34961 = get(q2_21645, NM(719), SITE(22545)); !t34961.none() ? t34961 : Value(0.0); })}; call(G.clamp4_264, undefined, t34960, uint32_t(1)); }); Value seen4_21661 = ({ const Value t34962 = get(q2_21645, NM(730), SITE(22546)); !t34962.none() ? t34962 : Value(30000.0); }); Value dim15_21662 = ({ const Value t34963[] = {({ const Value t34964 = get(q2_21645, NM(215), SITE(22547)); !t34964.none() ? t34964 : Value(0.0); })}; call(G.clamp4_264, undefined, t34963, uint32_t(1)); }); Value hail_21663 = ({ const Value t34965[] = {({ const Value t34966 = get(q2_21645, NM(1376), SITE(22548)); !t34966.none() ? t34966 : Value(0.0); })}; call(G.clamp4_264, undefined, t34965, uint32_t(1)); }); double snowy7_21664 = (num(rain2_21655) * num(({ const Value t34967[] = {({ const Value t34968 = get(q2_21645, NM(1111), SITE(22549)); !t34968.none() ? t34968 : Value(0.0); })}; call(G.clamp4_264, undefined, t34967, uint32_t(1)); })));
double fog_21665 = ({ Value t34972 = ({ const Value t34969[] = {Value((1.0 - num(({ const Value t34970[] = {Value(std::log(Jmax(30.0, num(seen4_21661)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34970, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34969, uint32_t(1)); }); (num(t34972) * (1.0 - (0.75 * num(({ const Value t34971[] = {sand3_21656, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34971, uint32_t(3)); }))))); }); double low9_21666 = ({ Value t34975 = ({ const Value t34973[] = {el2_21649, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34973, uint32_t(3)); }); (num(t34975) * (1.0 - num(({ const Value t34974[] = {el2_21649, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34974, uint32_t(3)); })))); });
Value high4_21668 = ({ const Value t34976[] = {({ const Value t34982 = get(q2_21645, NM(227), SITE(22550)); !t34982.none() ? t34982 : Value(({ double t34981 = ({ Value t34979 = ({ const Value t34977[] = {f2240(1.0, seed2_21652, t_21651), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34977, uint32_t(3)); }); (num(t34979) * num(({ const Value t34978[] = {cloud3_21654, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34978, uint32_t(3)); }))); }); (t34981 * (1.0 - num(({ const Value t34980[] = {cloud3_21654, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34980, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34976, uint32_t(1)); }); Value gap3_21669 = ({ const Value t34983[] = {({ const Value t34985 = get(q2_21645, NM(359), SITE(22551)); !t34985.none() ? t34985 : ({ const Value t34984[] = {f2240(2.0, seed2_21652, t_21651), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34984, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34983, uint32_t(1)); }); double purple_21670 = (({ Value t34987 = ({ const Value t34986[] = {f2240(3.0, seed2_21652, t_21651), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34986, uint32_t(3)); }); (num(t34987) * (1.0 - num(cloud3_21654))); }) * (1.0 - fog_21665));
Value h4_21671 = ({ const Value t34988[] = {Value(({ double t34993 = ({ double t34991 = (0.16 + (0.85 * num(({ const Value t34989 = get(q2_21645, NM(612), SITE(22552)); !t34989.none() ? t34989 : Value(0.2); })))); (t34991 + (({ double t34990 = (0.13 * num(half6_21650)); (t34990 + (0.2 * num(f2240(4.0, seed2_21652, t_21651)))); }) * low9_21666)); }); (t34993 - ({ double t34992 = (0.22 * num(wet7_21657)); (t34992 * (1.0 - num(rain2_21655))); })); }))}; call(G.clamp4_264, undefined, t34988, uint32_t(1)); }); Value d_21672 = ({ const Value t34994[] = {Value(({ double t34995 = (num(sand3_21656) * 1.6); (t34995 + ((num(arid_21660) * (0.16 + (0.16 * num(half6_21650)))) * low9_21666)); }))}; call(G.clamp4_264, undefined, t34994, uint32_t(1)); }); Value wa_21673 = listed({Value(({ double t34996 = (1.0 - num(h4_21671)); (t34996 * (1.0 - num(d_21672))); })), Value((num(h4_21671) * (1.0 - num(d_21672)))), d_21672});
{
Value at19_21763 = ({ const Value t34997[] = {G.SE_2570, el2_21649, G.W4_2593}; call(G.near42_2592, undefined, t34997, uint32_t(3)); }); Value w_21764 = listed({element(G.W4_2593, 0.0), element(G.W4_2593, 1.0), element(G.W4_2593, 2.0), element(G.W4_2593, 3.0)});
(void)({ const Value t34998 = G.SL_2611; ({ const Value t34999[] = {Value(0.0)}; invoke(t34998, NM(204), SITE(22553), t34999, uint32_t(1)); }); });
{ double a2_21765 = 0.0;
for (; (a2_21765 < 3.0); (a2_21765 = (a2_21765 + 1.0))) {
if (less(element(wa_21673, a2_21765), Value(0.001), 1)) {
{ double k_21766 = 0.0;
for (; (k_21766 < 4.0); (k_21766 = (k_21766 + 1.0))) {
{
double g_21767 = ({ Value t35002 = element(w_21764, k_21766); (num(t35002) * num(element(wa_21673, a2_21765))); }); double o_21768 = ({ double t35005 = ({ double t35004 = (num(add(Value(({ double t35003 = a2_21765; (t35003 * num(G.NS_2582)); })), at19_21763)) - 1.0); (t35004 + k_21766); }); (t35005 * G.ROW3_2585); });
if (truthy(g_21767)) {
{ double i_21769 = 0.0;
for (; ({ double t35007 = i_21769; (t35007 < G.ROW3_2585); }); (i_21769 = (i_21769 + 1.0))) {
(void)({ const Value t35008 = G.SL_2611; const Value t35009 = Value(i_21769); const Value t35010 = element(t35008, t35009); const Value t35011 = add(t35010, Value((g_21767 * num(({ Value t35012 = G.SKY2_2574; element(t35012, (o_21768 + i_21769)); }))))); put(t35008, t35009, t35011); t35011; });
} }
}
}
} }
}
} }
}
Value sunG_21675 = f2241(G.SUN_2575, 4.0, 0.0, el2_21649, wa_21673); Value sun2_21676 = f2241(G.SUN_2575, 4.0, 1.0, el2_21649, wa_21673); Value sun9_21677 = f2241(G.SUN_2575, 4.0, 3.0, el2_21649, wa_21673); Value skyG_21678 = f2241(G.LUX_2576, 1.0, 0.0, el2_21649, wa_21673);
double through_21679 = ({ double t35014 = (({ double t35013 = ((1.0 - (0.75 * Jpow(num(cloud3_21654), 3.4))) * (1.0 - (0.45 * num(rain2_21655)))); (t35013 * (1.0 - (0.6 * num(sand3_21656)))); }) * (1.0 - (0.3 * fog_21665))); (t35014 * (1.0 - (0.5 * num(dim15_21662)))); }); Value moon3_21680 = ({ const Value t35015[] = {({ const Value t35016 = get(q2_21645, NM(548), SITE(22554)); !t35016.none() ? t35016 : Value(0.0); })}; call(G.clamp4_264, undefined, t35015, uint32_t(1)); }); double sunLux_21681 = ({ double t35019 = ({ double t35017 = Jpow(10.0, num(element(sunG_21675, 0.0))); (t35017 * Jmax(0.0, std::sin((num(el2_21649) * D11_21646)))); }); (t35019 * (1.0 - num(({ const Value t35018[] = {cloud3_21654, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t35018, uint32_t(3)); })))); }); double skyLux_21682 = Jpow(10.0, num(element(skyG_21678, 0.0))); double lux_21683 = ({ double t35023 = (({ double t35022 = ((({ double t35020 = Jpow(10.0, num(element(sunG_21675, 0.0))); (t35020 * Jmax(0.0, std::sin((num(el2_21649) * D11_21646)))); }) + skyLux_21682) * through_21679); (t35022 + ({ double t35021 = (0.25 * num(moon3_21680)); (t35021 * (1.0 - (0.8 * num(cloud3_21654)))); })); }) + 0.002); (t35023 + (0.03 * num(city4_21659))); }); Value eel_21684 = ({ const Value t35024[] = {Value(std::log10(lux_21683))}; call(G.sunFor_2599, undefined, t35024, uint32_t(1)); });
Value L5_21685 = made(SHAPE(417), {el2_21649, Value(lux_21683), eel_21684, Value(fog_21665), high4_21668, gap3_21669, Value((1.0 - num(({ const Value t35025[] = {el2_21649, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t35025, uint32_t(3)); })))), Value((1.0 - num(({ const Value t35026[] = {eel_21684, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t35026, uint32_t(3)); })))), ({ const Value t35027[] = {el2_21649, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t35027, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21650, cloud3_21654});
(void)({ const double t35030 = ({ double t35029 = (num(moon3_21680) * (1.0 - num(({ const Value t35028[] = {el2_21649, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35028, uint32_t(3)); })))); (t35029 * (1.0 - (0.8 * num(cloud3_21654)))); }); set(L5_21685, NM(548), Value(t35030), SITE(22555)); t35030; });
(void)({ const double t35031 = (1.0 / (1.0 + (lux_21683 / 16.0))); set(L5_21685, NM(489), Value(t35031), SITE(22556)); t35031; });
(void)({ const double t35036 = ({ double t35035 = (({ Value t35034 = ({ const Value t35032[] = {el2_21649, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t35032, uint32_t(3)); }); (num(t35034) * (1.0 - (0.85 * num(({ const Value t35033[] = {cloud3_21654, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t35033, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21665))); (t35035 * (1.0 - (0.8 * num(sand3_21656)))); }); set(L5_21685, NM(501), Value(t35036), SITE(22557)); t35036; });
(void)({ const double t35037 = (num(white2_21658) * num(get(L5_21685, NM(502), SITE(22558)))); set(L5_21685, NM(486), Value(t35037), SITE(22559)); t35037; });
double eve6_21686 = ({ double t35042 = ({ Value t35040 = ({ const Value t35038[] = {el2_21649, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35038, uint32_t(3)); }); (num(t35040) * (1.0 - num(({ const Value t35039[] = {el2_21649, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35039, uint32_t(3)); })))); }); (t35042 * (1.0 - num(({ const Value t35041[] = {rain2_21655, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35041, uint32_t(3)); })))); }); Value deck4_21687 = ({ const Value t35043[] = {({ const Value t35044[] = {cloud3_21654, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t35044, uint32_t(3)); }), Value((0.88 * num(({ const Value t35045[] = {cloud3_21654, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))), Value(eve6_21686)}; call(G.mix3_265, undefined, t35043, uint32_t(3)); }); double gapE_21688 = Jmax(num(gap3_21669), ((0.55 * eve6_21686) * (1.0 - num(({ const Value t35046[] = {cloud3_21654, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t35046, uint32_t(3)); }))))); double slot_21689 = ({ double t35052 = ({ double t35050 = ({ double t35048 = (num(deck4_21687) * gapE_21688); (t35048 * (1.0 - (num(({ const Value t35047[] = {cloud3_21654, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t35047, uint32_t(3)); })) * 0.7))); }); (t35050 * num(({ const Value t35049[] = {el2_21649, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t35049, uint32_t(3)); }))); }); (t35052 * (1.0 - num(({ const Value t35051[] = {el2_21649, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35051, uint32_t(3)); })))); }); double glowOn_21690 = ({ Value t35055 = ({ const Value t35053[] = {el2_21649, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t35053, uint32_t(3)); }); (num(t35055) * (1.0 - num(({ const Value t35054[] = {el2_21649, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t35054, uint32_t(3)); })))); }); double nightly2_21691 = (1.0 - num(({ const Value t35056[] = {el2_21649, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t35056, uint32_t(3)); })));
double lowW_21692 = ({ Value t35059 = ({ const Value t35057[] = {el2_21649, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t35057, uint32_t(3)); }); (num(t35059) * (1.0 - num(({ const Value t35058[] = {el2_21649, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t35058, uint32_t(3)); })))); }); Value LT_21693 = ((lowW_21692 > 0.0) ? ({ const Value t35060[] = {G.LOWE_2603, G.LOWC2_2604, el2_21649}; call(G.curve4_2594, undefined, t35060, uint32_t(3)); }) : null); Value mood_21694 = f2240(5.0, seed2_21652, t_21651); double hot3_21695 = ({ double t35062 = (0.94 + (0.2 * num(f2240(6.0, seed2_21652, t_21651)))); (t35062 - (0.07 * num(({ const Value t35061[] = {Value((-num(half6_21650))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35061, uint32_t(3)); })))); }); double rot_21696 = ((({ double t35067 = ({ double t35064 = (9.0 * num(mood_21694)); (t35064 - (13.0 * num(({ const Value t35063[] = {Value((-num(half6_21650))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35063, uint32_t(3)); })))); }); (t35067 - (5.0 * num(({ const Value t35065[] = {({ const Value t35066 = get(q2_21645, NM(612), SITE(22560)); !t35066.none() ? t35066 : Value(0.2); })}; call(G.clamp4_264, undefined, t35065, uint32_t(1)); })))); }) + 2.0) * D11_21646); double cr_21697 = std::cos(rot_21696); double sr_21698 = std::sin(rot_21696); double pure_21699 = ({ double t35083 = ({ double t35081 = ({ double t35079 = ({ double t35076 = ({ double t35074 = ({ Value t35072 = ({ const Value t35068[] = {({ const Value t35070 = get(q2_21645, NM(1441), SITE(22561)); !t35070.none() ? t35070 : ({ const Value t35069[] = {f2240(7.0, seed2_21652, t_21651), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t35069, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t35068, uint32_t(1)); }); (num(t35072) * num(({ const Value t35071[] = {el2_21649, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t35071, uint32_t(3)); }))); }); (t35074 * (1.0 - num(({ const Value t35073[] = {el2_21649, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t35073, uint32_t(3)); })))); }); (t35076 * (1.0 - num(({ const Value t35075[] = {cloud3_21654, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35075, uint32_t(3)); })))); }); (t35079 * (1.0 - num(({ const Value t35077[] = {({ const Value t35078 = get(q2_21645, NM(612), SITE(22562)); !t35078.none() ? t35078 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t35077, uint32_t(3)); })))); }); (t35081 * (1.0 - num(({ const Value t35080[] = {Value(fog_21665), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35080, uint32_t(3)); })))); }); (t35083 * (1.0 - num(({ const Value t35082[] = {rain2_21655, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t35082, uint32_t(3)); })))); }); Value PT5_21700 = (truthy(({ const bool t35086 = (pure_21699 > 0.01); !t35086 ? Value(t35086) : LT_21693; })) ? ({ const Value t35084[] = {G.PUREE_2607, G.PUREC_2608, ({ const Value t35085[] = {el2_21649, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t35085, uint32_t(3)); })}; call(G.curve4_2594, undefined, t35084, uint32_t(3)); }) : null);
double cityL_21701 = ({ double t35088 = ({ double t35087 = (num(city4_21659) * nightly2_21691); (t35087 * (0.05 + (0.085 * num(cloud3_21654)))); }); (t35088 * (1.0 - (0.4 * num(get(L5_21685, NM(548), SITE(22563)))))); }); double fogL_21702 = (0.5 * num(({ Value t35091 = ({ Value t35090 = G.SL_2611; element(t35090, ((({ double t35089 = (num(G.NV_2583) - 2.0); (t35089 * num(G.NA_2584)); }) * 3.0) + (5.0 * 3.0))); }); add(t35091, element(G.SL_2611, (5.0 * 3.0))); }))); Value sandL_21703 = ({ const Value t35092[] = {Value(fogL_21702), element(G.SL_2611, (5.0 * 3.0)), get(L5_21685, NM(502), SITE(22564))}; call(G.mix3_265, undefined, t35092, uint32_t(3)); });
double fresh5_21704 = ({ double t35103 = ({ double t35102 = ({ double t35100 = ({ double t35098 = ({ Value t35096 = ({ const Value t35093[] = {el2_21649, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t35093, uint32_t(3)); }); (num(t35096) * (1.0 - (0.8 * num(({ const Value t35094[] = {Value(((num(({ const Value t35095 = get(q2_21645, NM(612), SITE(22565)); !t35095.none() ? t35095 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t35094, uint32_t(1)); }))))); }); (t35098 * (1.0 - num(({ const Value t35097[] = {Value(fog_21665), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35097, uint32_t(3)); })))); }); (t35100 * (1.0 - num(({ const Value t35099[] = {sand3_21656, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35099, uint32_t(3)); })))); }); (t35102 * (1.0 - num(({ const Value t35101[] = {rain2_21655, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t35101, uint32_t(3)); })))); }); (t35103 * (truthy(bend4_21648) ? 0.0 : 1.0)); });
{ double v_21779 = 0.0;
for (; ({ double t35105 = v_21779; less(Value(t35105), G.NV_2583, 0); }); (v_21779 = (v_21779 + 1.0))) {
{ double a2_21780 = 0.0;
for (; ({ double t35107 = a2_21780; less(Value(t35107), G.NA_2584, 0); }); (a2_21780 = (a2_21780 + 1.0))) {
{
double i_21781 = (({ double t35109 = ({ double t35108 = v_21779; (t35108 * num(G.NA_2584)); }); (t35109 + a2_21780); }) * 3.0); Value ve_21782 = ({ Value t35110 = G.VE_2571; element(t35110, v_21779); }); Value va_21783 = ({ Value t35111 = G.VA_2572; element(t35111, a2_21780); }); double near14_21784 = std::exp((-Jpow((num(va_21783) / 62.0), 2.0)));
Value l_21785 = element(G.SL_2611, i_21781); Value A3_21786 = element(G.SL_2611, (i_21781 + 1.0)); Value B14_21787 = element(G.SL_2611, (i_21781 + 2.0));
if ((purple_21670 > 0.01)) {
{
double p_21788 = ({ double t35116 = ({ double t35115 = ({ double t35114 = (purple_21670 * num(({ const Value t35112[] = {el2_21649, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t35112, uint32_t(3)); }))); (t35114 * (1.0 - num(({ const Value t35113[] = {el2_21649, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t35113, uint32_t(3)); })))); }); (t35115 * std::exp((-Jpow((num(va_21783) / 55.0), 2.0)))); }); (t35116 * std::exp((-Jpow(((num(ve_21782) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21786 = add(A3_21786, Value((0.034 * p_21788))));
(void)(B14_21787 = Value((num(B14_21787) - (0.006 * p_21788))));
(void)(l_21785 = add(l_21785, Value((0.02 * p_21788))));
}
}
{
double p_21789 = (1.0 - (({ double t35119 = (0.4 * (1.0 - num(({ const Value t35117[] = {el2_21649, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t35117, uint32_t(3)); })))); (t35119 + (0.22 * (1.0 - num(({ const Value t35118[] = {el2_21649, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t35118, uint32_t(3)); }))))); }) * near14_21784));
(void)(A3_21786 = Value((num(A3_21786) * p_21789)));
(void)(B14_21787 = Value((num(B14_21787) * p_21789)));
}
if ((fresh5_21704 > 0.01)) {
{
double p_21790 = ({ double t35124 = ({ double t35122 = (fresh5_21704 * (1.0 + ({ double t35120 = (0.55 * num(cloud3_21654)); (t35120 * (1.0 - num(deck4_21687))); }))); (t35122 * (0.55 + (0.45 * num(({ const Value t35121[] = {ve_21782, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t35121, uint32_t(3)); }))))); }); (t35124 * (1.0 - ((0.45 * near14_21784) * num(({ const Value t35123[] = {Value((20.0 - num(ve_21782))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t35123, uint32_t(3)); }))))); });
(void)(B14_21787 = Value((num(B14_21787) - (0.034 * p_21790))));
(void)(A3_21786 = Value((num(A3_21786) - (0.004 * p_21790))));
(void)(l_21785 = add(l_21785, Value((0.014 * p_21790))));
}
}
{
double p_21791 = ({ double t35125 = ((num(half6_21650) * low9_21666) * (0.35 + (0.65 * near14_21784))); (t35125 * std::exp(((-num(ve_21782)) / 16.0))); });
(void)(B14_21787 = add(B14_21787, Value((0.013 * p_21791))));
(void)(A3_21786 = add(A3_21786, Value((0.005 * p_21791))));
}
{
double p_21792 = ({ double t35129 = (({ Value t35128 = ({ const Value t35126[] = {el2_21649, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t35126, uint32_t(3)); }); (num(t35128) * (1.0 - num(({ const Value t35127[] = {el2_21649, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t35127, uint32_t(3)); })))); }) * (1.0 - (0.85 * near14_21784))); (t35129 * (1.0 - (0.7 * num(cloud3_21654)))); });
(void)(B14_21787 = Value((num(B14_21787) - (0.015 * p_21792))));
(void)(A3_21786 = Value(({ Value t35130 = A3_21786; (num(t35130) - ((0.008 * p_21792) * (0.4 + (0.6 * num(get(L5_21685, NM(549), SITE(22566))))))); })));
(void)(l_21785 = add(l_21785, Value((0.016 * p_21792))));
(void)(B14_21787 = Value(({ Value t35135 = B14_21787; (num(t35135) - ({ double t35134 = ({ double t35133 = (0.007 * num(({ const Value t35131[] = {el2_21649, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t35131, uint32_t(3)); }))); (t35133 * (1.0 - num(({ const Value t35132[] = {el2_21649, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35132, uint32_t(3)); })))); }); (t35134 * (1.0 - num(deck4_21687))); })); })));
}
if (truthy(LT_21693)) {
{
Value n3_21793 = ({ Value t35136 = G.NEAR5_2605; element(t35136, a2_21780); }); double i0_21794 = (v_21779 * 3.0); double j0_21795 = (num(({ Value t35137 = G.NV_2583; add(t35137, Value(v_21779)); })) * 3.0); double a0_21797 = (num(f2242(1.0, LT_21693, j0_21795, i0_21794, n3_21793)) * hot3_21695); double b02_21798 = (num(f2242(2.0, LT_21693, j0_21795, i0_21794, n3_21793)) * hot3_21695); Value wm_21799 = ({ const Value t35138[] = {Value((0.5 + (9.0 * b02_21798)))}; call(G.clamp4_264, undefined, t35138, uint32_t(1)); }); double a1_21800 = ((a0_21797 * cr_21697) - (b02_21798 * sr_21698)); double b1_21801 = ((a0_21797 * sr_21698) + (b02_21798 * cr_21697));
(void)(l_21785 = ({ const Value t35139[] = {l_21785, f2242(0.0, LT_21693, j0_21795, i0_21794, n3_21793), Value(lowW_21692)}; call(G.mix3_265, undefined, t35139, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35140[] = {A3_21786, ({ const Value t35141[] = {Value(a0_21797), Value(a1_21800), wm_21799}; call(G.mix3_265, undefined, t35141, uint32_t(3)); }), Value(lowW_21692)}; call(G.mix3_265, undefined, t35140, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35142[] = {B14_21787, ({ const Value t35143[] = {Value(b02_21798), Value(b1_21801), wm_21799}; call(G.mix3_265, undefined, t35143, uint32_t(3)); }), Value(lowW_21692)}; call(G.mix3_265, undefined, t35142, uint32_t(3)); }));
if (truthy(PT5_21700)) {
{
double p_21803 = (pure_21699 * num(n3_21793));
(void)(l_21785 = ({ const Value t35144[] = {l_21785, element(PT5_21700, i0_21794), Value(p_21803)}; call(G.mix3_265, undefined, t35144, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35145[] = {A3_21786, element(PT5_21700, (i0_21794 + 1.0)), Value(p_21803)}; call(G.mix3_265, undefined, t35145, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35146[] = {B14_21787, element(PT5_21700, (i0_21794 + 2.0)), Value(p_21803)}; call(G.mix3_265, undefined, t35146, uint32_t(3)); }));
}
}
}
}
if (less(high4_21668, Value(0.01), 1)) {
{
double p_21804 = (num(high4_21668) * 0.35);
(void)(A3_21786 = Value((num(A3_21786) * (1.0 - (0.3 * p_21804)))));
(void)(B14_21787 = Value((num(B14_21787) * (1.0 - (0.5 * p_21804)))));
(void)(l_21785 = ({ Value t35147 = l_21785; add(t35147, Value(((0.03 * p_21804) * num(get(L5_21685, NM(502), SITE(22567)))))); }));
}
}
if (less(cloud3_21654, Value(0.02), 1)) {
{
double open11_21805 = ({ double t35149 = (slot_21689 * std::exp((-Jpow(((num(va_21783) - 0.0) / 75.0), 2.0)))); (t35149 * (1.0 - num(({ const Value t35148[] = {ve_21782, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t35148, uint32_t(3)); })))); }); double g_21806 = (1.0 - (({ double t35151 = (0.82 * num(deck4_21687)); (t35151 + ({ double t35150 = (0.28 * num(cloud3_21654)); (t35150 * (1.0 - num(deck4_21687))); })); }) * (1.0 - open11_21805))); Value lt_21807 = ({ Value t35154 = G.SL_2611; element(t35154, (({ double t35153 = ({ double t35152 = (num(G.NV_2583) - 2.0); (t35152 * num(G.NA_2584)); }); (t35153 + a2_21780); }) * 3.0)); }); Value lh_21808 = ({ Value t35155 = G.SL_2611; element(t35155, (a2_21780 * 3.0)); }); Value flat12_21809 = add(lt_21807, Value(({ double t35159 = (num(lh_21808) - num(lt_21807)); (t35159 * ({ double t35158 = (0.3 * num(cloud3_21654)); (t35158 + ({ double t35157 = ({ double t35156 = (num(l_21785) - num(lt_21807)); (t35156 / Jmax(0.02, (num(lh_21808) - num(lt_21807)))); }); (t35157 * (1.0 - (0.45 * num(cloud3_21654)))); })); })); })));
(void)(A3_21786 = Value((num(A3_21786) * g_21806)));
(void)(B14_21787 = Value(({ double t35161 = (num(B14_21787) * g_21806); (t35161 - ({ double t35160 = ((0.012 * num(deck4_21687)) * (1.0 - open11_21805)); (t35160 * num(get(L5_21685, NM(502), SITE(22568)))); })); })));
(void)(l_21785 = ({ const Value t35162[] = {l_21785, Value((num(flat12_21809) * (1.0 - (0.045 * num(deck4_21687))))), Value((1.0 - open11_21805))}; call(G.mix3_265, undefined, t35162, uint32_t(3)); }));
double under13_21810 = ({ double t35164 = (((((1.25 * num(deck4_21687)) * (1.0 - open11_21805)) * gapE_21688) * glowOn_21690) * (0.25 + (0.75 * near14_21784))); (t35164 * num(({ const Value t35163[] = {ve_21782, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t35163, uint32_t(3)); }))); });
(void)(A3_21786 = add(A3_21786, Value((0.026 * under13_21810))));
(void)(B14_21787 = add(B14_21787, Value((0.022 * under13_21810))));
(void)(l_21785 = ({ Value t35169 = l_21785; add(t35169, Value(((0.02 * under13_21810) - ({ double t35168 = ({ double t35166 = ((0.028 * num(deck4_21687)) * (1.0 - open11_21805)); (t35166 * num(({ const Value t35165[] = {el2_21649, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }))); }); (t35168 * (1.0 - num(({ const Value t35167[] = {el2_21649, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t35167, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21655, Value(0.02), 1)) {
(void)(l_21785 = Value(({ Value t35173 = l_21785; (num(t35173) - ({ double t35172 = ({ double t35171 = (0.05 * (num(rain2_21655) - snowy7_21664)); (t35171 * num(({ const Value t35170[] = {ve_21782, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t35170, uint32_t(3)); }))); }); (t35172 * num(get(L5_21685, NM(502), SITE(22569)))); })); })));
}
if (less(white2_21658, Value(0.02), 1)) {
{
double p_21811 = ({ double t35175 = ({ double t35174 = (num(white2_21658) * num(deck4_21687)); (t35174 * num(get(L5_21685, NM(502), SITE(22570)))); }); (t35175 * (1.0 - (0.5 * num(rain2_21655)))); });
(void)(l_21785 = ({ Value t35176 = l_21785; add(t35176, Value((((0.86 - num(l_21785)) * 0.52) * p_21811))); }));
(void)(A3_21786 = add(A3_21786, Value((0.004 * p_21811))));
(void)(B14_21787 = Value((num(B14_21787) - (0.006 * p_21811))));
}
}
if ((snowy7_21664 > 0.005)) {
{
(void)(l_21785 = ({ Value t35179 = l_21785; add(t35179, Value(({ double t35178 = ((0.035 * snowy7_21664) * num(get(L5_21685, NM(502), SITE(22571)))); (t35178 * num(({ const Value t35177[] = {ve_21782, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35177, uint32_t(3)); }))); }))); }));
(void)(A3_21786 = Value((num(A3_21786) * (1.0 - (0.5 * snowy7_21664)))));
(void)(B14_21787 = Value((num(B14_21787) * (1.0 - (0.4 * snowy7_21664)))));
}
}
if ((cityL_21701 > 0.002)) {
{
double c2_21812 = (cityL_21701 * std::exp(({ double t35180 = (-num(ve_21782)); (t35180 / (5.0 + (13.0 * num(cloud3_21654)))); })));
(void)(l_21785 = add(l_21785, Value(c2_21812)));
(void)(A3_21786 = add(A3_21786, Value((0.13 * c2_21812))));
(void)(B14_21787 = add(B14_21787, Value((0.36 * c2_21812))));
}
}
if ((fog_21665 > 0.01)) {
{
Value pale2_21813 = ({ const Value t35181[] = {el2_21649, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35181, uint32_t(3)); }); double sunny_21814 = ({ double t35182 = (std::exp((-Jpow((num(va_21783) / 60.0), 2.0))) * num(pale2_21813)); (t35182 * (1.0 - (0.8 * num(deck4_21687)))); }); double F6_21815 = ({ Value t35187 = ({ const Value t35183[] = {Value(fog_21665), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35183, uint32_t(3)); }); (num(t35187) * (1.0 - ({ double t35186 = (0.32 * num(({ const Value t35184[] = {ve_21782, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35184, uint32_t(3)); }))); (t35186 * (1.0 - num(({ const Value t35185[] = {Value(fog_21665), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35185, uint32_t(3)); })))); }))); });
(void)(l_21785 = ({ const Value t35188[] = {l_21785, Value(({ double t35191 = ((fogL_21702 + (0.055 * sunny_21814)) + (0.02 * num(get(L5_21685, NM(502), SITE(22572))))); (t35191 + ({ double t35190 = (0.03 * num(({ const Value t35189[] = {ve_21782, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35189, uint32_t(3)); }))); (t35190 * num(get(L5_21685, NM(502), SITE(22573)))); })); })), Value(F6_21815)}; call(G.mix3_265, undefined, t35188, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35192[] = {A3_21786, Value(((num(element(G.SL_2611, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21814) * low9_21666))), Value(F6_21815)}; call(G.mix3_265, undefined, t35192, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35193[] = {B14_21787, Value((((-0.012) * (1.0 - sunny_21814)) + ((0.017 * sunny_21814) * low9_21666))), Value(F6_21815)}; call(G.mix3_265, undefined, t35193, uint32_t(3)); }));
}
}
if (less(sand3_21656, Value(0.02), 1)) {
{
Value F6_21816 = ({ const Value t35194[] = {sand3_21656, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35194, uint32_t(3)); });
(void)(l_21785 = ({ const Value t35195[] = {l_21785, Value(({ double t35199 = (num(sandL_21703) * num(({ const Value t35196[] = {Value(0.86), Value(0.93), get(L5_21685, NM(502), SITE(22574))}; call(G.mix3_265, undefined, t35196, uint32_t(3)); }))); (t35199 - ({ double t35198 = (0.05 * num(({ const Value t35197[] = {ve_21782, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35197, uint32_t(3)); }))); (t35198 * num(get(L5_21685, NM(502), SITE(22575)))); })); })), F6_21816}; call(G.mix3_265, undefined, t35195, uint32_t(3)); }));
Value dl_21817 = ({ const Value t35200[] = {el2_21649, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35200, uint32_t(3)); }); double sn_21818 = (std::exp((-Jpow((num(va_21783) / 50.0), 2.0))) * num(dl_21817));
(void)(l_21785 = ({ Value t35201 = l_21785; add(t35201, Value(((0.055 * sn_21818) * num(F6_21816)))); }));
(void)(A3_21786 = ({ const Value t35202[] = {A3_21786, Value(((0.006 + (0.013 * num(dl_21817))) + (0.004 * sn_21818))), F6_21816}; call(G.mix3_265, undefined, t35202, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35203[] = {B14_21787, Value(((0.018 + (0.034 * num(dl_21817))) + (0.012 * sn_21818))), F6_21816}; call(G.mix3_265, undefined, t35203, uint32_t(3)); }));
}
}
if (less(dim15_21662, Value(0.005), 1)) {
{
(void)(l_21785 = Value(({ Value t35206 = l_21785; (num(t35206) * (1.0 - ({ double t35205 = (num(dim15_21662) * (0.13 + (0.13 * num(({ const Value t35204[] = {ve_21782, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35204, uint32_t(3)); }))))); (t35205 * (0.25 + (0.75 * num(get(L5_21685, NM(502), SITE(22576)))))); }))); })));
(void)(A3_21786 = Value(({ Value t35208 = A3_21786; (num(t35208) - ({ double t35207 = (0.006 * num(dim15_21662)); (t35207 * num(get(L5_21685, NM(502), SITE(22577)))); })); })));
}
}
if (less(hail_21663, Value(0.005), 1)) {
{
(void)(A3_21786 = Value(({ Value t35210 = A3_21786; (num(t35210) - ({ double t35209 = (0.016 * num(hail_21663)); (t35209 * num(get(L5_21685, NM(502), SITE(22578)))); })); })));
(void)(B14_21787 = ({ Value t35212 = B14_21787; add(t35212, Value(({ double t35211 = (0.008 * num(hail_21663)); (t35211 * num(get(L5_21685, NM(502), SITE(22579)))); }))); }));
}
}
if (less(white2_21658, Value(0.02), 1)) {
{
double s2_21819 = ({ double t35215 = ({ double t35214 = (num(white2_21658) * low9_21666); (t35214 * (1.0 - num(({ const Value t35213[] = {ve_21782, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35213, uint32_t(3)); })))); }); (t35215 * (1.0 - num(deck4_21687))); });
(void)(A3_21786 = add(A3_21786, Value((0.006 * s2_21819))));
(void)(l_21785 = ({ Value t35217 = l_21785; add(t35217, Value((({ double t35216 = (0.012 * num(white2_21658)); (t35216 * (1.0 - num(get(L5_21685, NM(502), SITE(22580))))); }) * num(cloud3_21654)))); }));
}
}
if (less(get(L5_21685, NM(548), SITE(22581)), Value(0.01), 1)) {
{
double m3_21820 = (0.5 * num(get(L5_21685, NM(548), SITE(22582))));
(void)(l_21785 = ({ const Value t35218[] = {l_21785, Value(({ Value t35220 = l_21785; Jmax(num(t35220), (0.215 + (0.09 * (1.0 - num(({ const Value t35219[] = {ve_21782, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35219, uint32_t(3)); })))))); })), Value(m3_21820)}; call(G.mix3_265, undefined, t35218, uint32_t(3)); }));
(void)(A3_21786 = ({ const Value t35221[] = {A3_21786, Value((-0.006)), Value(m3_21820)}; call(G.mix3_265, undefined, t35221, uint32_t(3)); }));
(void)(B14_21787 = ({ const Value t35222[] = {B14_21787, Value((-0.027)), Value(m3_21820)}; call(G.mix3_265, undefined, t35222, uint32_t(3)); }));
}
}
(void)({ Value t35224 = G.SL_2611; ({ const Value t35223 = l_21785; put(t35224, Value(i_21781), t35223); t35223; }); });
(void)({ Value t35226 = G.SL_2611; ({ const Value t35225 = A3_21786; put(t35226, Value((i_21781 + 1.0)), t35225); t35225; }); });
(void)({ Value t35228 = G.SL_2611; ({ const Value t35227 = B14_21787; put(t35228, Value((i_21781 + 2.0)), t35227); t35227; }); });
}
} }
} }
Value round__21705 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21821 = 0.0;
{ double v_21822 = 0.0;
for (; ({ double t35230 = v_21822; less(Value(t35230), G.NV_2583, 0); }); (v_21822 = (v_21822 + 1.0))) {
{
double u_21823 = Jmin(30.0, ({ Value t35234 = ({ Value t35232 = G.VE_2571; element(t35232, ({ double t35231 = (num(G.NV_2583) - 1.0); Jmin(t35231, (v_21822 + 1.0)); })); }); (num(t35234) - num(({ Value t35233 = G.VE_2571; element(t35233, Jmax(0.0, (v_21822 - 1.0))); }))); }));
{ double a2_21824 = 0.0;
for (; ({ double t35236 = a2_21824; less(Value(t35236), G.NA_2584, 0); }); (a2_21824 = (a2_21824 + 1.0))) {
{
double w_21825 = (u_21823 * ({ Value t35240 = ({ Value t35238 = G.VA_2572; element(t35238, ({ double t35237 = (num(G.NA_2584) - 1.0); Jmin(t35237, (a2_21824 + 1.0)); })); }); (num(t35240) - num(({ Value t35239 = G.VA_2572; element(t35239, Jmax(0.0, (a2_21824 - 1.0))); }))); })); double i_21826 = (({ double t35242 = ({ double t35241 = v_21822; (t35241 * num(G.NA_2584)); }); (t35242 + a2_21824); }) * 3.0);
(void)(n3_21821 = (n3_21821 + w_21825));
{ double e_21827 = 0.0;
for (; (e_21827 < 3.0); (e_21827 = (e_21827 + 1.0))) {
(void)({ const Value t35244 = round__21705; const Value t35245 = Value(e_21827); const Value t35246 = element(t35244, t35245); const Value t35247 = add(t35246, Value((w_21825 * num(({ Value t35248 = G.SL_2611; element(t35248, (i_21826 + e_21827)); }))))); put(t35244, t35245, t35247); t35247; });
} }
}
} }
}
} }
{ double e_21828 = 0.0;
for (; (e_21828 < 3.0); (e_21828 = (e_21828 + 1.0))) {
(void)({ const Value t35250 = round__21705; const Value t35251 = Value(e_21828); const Value t35252 = element(t35250, t35251); const double t35253 = (num(t35252) / n3_21821); put(t35250, t35251, Value(t35253)); t35253; });
} }
}
Value wide4_21706 = ({ const Value t35254 = get(q2_21645, NM(62), SITE(22583)); !t35254.none() ? t35254 : Value(1.0); }); Value lift6_21707 = ({ const Value t35255 = get(q2_21645, NM(898), SITE(22584)); !t35255.none() ? t35255 : Value(0.48); }); Value tex2_21708 = ({ const Value t35259 = ({ const Value t35258 = get(q2_21645, NM(1442), SITE(22585)); truthy(t35258) ? t35258 : ({ const Value t35256[] = {Value((({ double t35257 = G.TX_2609; (t35257 * G.TY_2610); }) * 4.0))}; construct(global(NM(205), SITE(22586)), t35256, uint32_t(1)); }); }); set(L5_21685, NM(1442), t35259, SITE(22587)); t35259; });
(void)({ const double t35260 = G.TX_2609; set(L5_21685, NM(1443), Value(t35260), SITE(22588)); t35260; });
(void)({ const double t35261 = G.TY_2610; set(L5_21685, NM(1444), Value(t35261), SITE(22589)); t35261; });

{ double x_21842 = 0.0;
for (; ({ double t35263 = x_21842; (t35263 < G.TX_2609); }); (x_21842 = (x_21842 + 1.0))) {
(void)({ double t35266 = (((({ double t35264 = x_21842; (t35264 / (G.TX_2609 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21706)); Value t35267 = G.CO_2612; f2243(Value(t35266), t35267, (({ double t35265 = x_21842; (t35265 * num(G.NV_2583)); }) * 3.0), undefined, az_21653, angle_21647, D11_21646); });
} }

if (!truthy(get(q2_21645, NM(1445), SITE(22590)))) {
{ double y_21853 = 0.0;
for (; ({ double t35269 = y_21853; (t35269 < G.TY_2610); }); (y_21853 = (y_21853 + 1.0))) {
{
double ve_21854 = (std::atan(((1.0 - ({ double t35270 = y_21853; (t35270 / (G.TY_2610 - 1.0)); })) * num(lift6_21707))) / D11_21646); Value i_21855 = ({ const Value t35271[] = {G.VE_2571, Value(ve_21854), G.W4_2593}; call(G.near42_2592, undefined, t35271, uint32_t(3)); }); Value w0_21856 = element(G.W4_2593, 0.0); Value w1_21857 = element(G.W4_2593, 1.0); Value w2_21858 = element(G.W4_2593, 2.0); Value w3_21859 = element(G.W4_2593, 3.0);
{ double x_21860 = 0.0;
for (; ({ double t35273 = x_21860; (t35273 < G.TX_2609); }); (x_21860 = (x_21860 + 1.0))) {
{
double o_21861 = ({ double t35275 = (({ double t35274 = x_21860; (t35274 * num(G.NV_2583)); }) * 3.0); (t35275 + (num(i_21855) * 3.0)); }); double a2_21862 = (truthy(w0_21856) ? (o_21861 - 3.0) : o_21861); double z_21863 = (truthy(w3_21859) ? (o_21861 + 6.0) : o_21861); Value c2_21864 = ({ const Value t35276[] = {Value(({ double t35279 = ({ double t35278 = ({ double t35277 = (num(w0_21856) * num(element(G.CO_2612, a2_21862))); (t35277 + (num(w1_21857) * num(element(G.CO_2612, o_21861)))); }); (t35278 + (num(w2_21858) * num(element(G.CO_2612, (o_21861 + 3.0))))); }); (t35279 + (num(w3_21859) * num(element(G.CO_2612, z_21863)))); })), Value(({ double t35282 = ({ double t35281 = ({ double t35280 = (num(w0_21856) * num(element(G.CO_2612, (a2_21862 + 1.0)))); (t35280 + (num(w1_21857) * num(element(G.CO_2612, (o_21861 + 1.0))))); }); (t35281 + (num(w2_21858) * num(element(G.CO_2612, (o_21861 + 4.0))))); }); (t35282 + (num(w3_21859) * num(element(G.CO_2612, (z_21863 + 1.0))))); })), Value(({ double t35285 = ({ double t35284 = ({ double t35283 = (num(w0_21856) * num(element(G.CO_2612, (a2_21862 + 2.0)))); (t35283 + (num(w1_21857) * num(element(G.CO_2612, (o_21861 + 2.0))))); }); (t35284 + (num(w2_21858) * num(element(G.CO_2612, (o_21861 + 5.0))))); }); (t35285 + (num(w3_21859) * num(element(G.CO_2612, (z_21863 + 2.0))))); }))}; call(G.rgb7_2590, undefined, t35276, uint32_t(3)); }); double p_21865 = (({ double t35287 = ({ double t35286 = y_21853; (t35286 * G.TX_2609); }); (t35287 + x_21860); }) * 4.0);
(void)({ const Value t35288 = element(c2_21864, 0.0); put(tex2_21708, Value(p_21865), t35288); t35288; });
(void)({ const Value t35289 = element(c2_21864, 1.0); put(tex2_21708, Value((p_21865 + 1.0)), t35289); t35289; });
(void)({ const Value t35290 = element(c2_21864, 2.0); put(tex2_21708, Value((p_21865 + 2.0)), t35290); t35290; });
}
} }
}
} }
}

Value H_3_21712 = f2245(0.3); Value T_2_21713 = f2245(20.5);
(void)({ const Value t35292 = ({ Arr* t35291 = array(1); spread(t35291, H_3_21712); const Value t35291r = call(G.rgb7_2590, undefined, t35291->a, uint32_t(t35291->n)); keep(t35291); t35291r; }); set(L5_21685, NM(506), t35292, SITE(22591)); t35292; });
(void)({ const Value t35294 = ({ Arr* t35293 = array(1); spread(t35293, T_2_21713); const Value t35293r = call(G.rgb7_2590, undefined, t35293->a, uint32_t(t35293->n)); keep(t35293); t35293r; }); set(L5_21685, NM(13), t35294, SITE(22592)); t35294; });
(void)({ const Value t35296 = ({ Arr* t35295 = array(1); spread(t35295, f2245(45.0)); const Value t35295r = call(G.rgb7_2590, undefined, t35295->a, uint32_t(t35295->n)); keep(t35295); t35295r; }); set(L5_21685, NM(159), t35296, SITE(22593)); t35296; });
Value own__21714 = ({ const Value t35297 = G.SL_2611; invoke(t35297, NM(74), SITE(22594), nullptr, uint32_t(0)); }); Value co__21715 = ({ const Value t35298 = G.CO_2612; invoke(t35298, NM(74), SITE(22595), nullptr, uint32_t(0)); });
(void)({ const Value t35299 = Value(function(w2246, "", 1, {co__21715}, 2)); set(L5_21685, NM(573), t35299, SITE(22596)); t35299; });
Value one11_21716 = ({ const Value t35300[] = {Value((num(G.NV_2583) * 3.0))}; construct(global(NM(205), SITE(22597)), t35300, uint32_t(1)); });
(void)({ const Value t35301 = Value(function(w2247, "", 2, {one11_21716, own__21714, az_21653, angle_21647, Value(D11_21646)}, 2)); set(L5_21685, NM(544), t35301, SITE(22598)); t35301; });
Value own9_21717 = ({ const Value t35302[] = {G.OE_2596, G.OL_2597, el2_21649}; call(G.curve4_2594, undefined, t35302, uint32_t(3)); });
double town__21718 = ({ double t35303 = (num(city4_21659) * nightly2_21691); (t35303 * (0.3 + (0.7 * num(cloud3_21654)))); });
double cw_21719 = ({ const double t35308 = ({ double t35307 = ({ double t35305 = ((lowW_21692 * (1.0 - (0.75 * num(deck4_21687)))) * (1.0 - (0.8 * fog_21665))); (t35305 * (1.0 - num(({ const Value t35304[] = {sand3_21656, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35304, uint32_t(3)); })))); }); (t35307 * (1.0 - num(({ const Value t35306[] = {rain2_21655, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35306, uint32_t(3)); })))); }); set(L5_21685, NM(879), Value(t35308), SITE(22599)); t35308; }); double cl_21720 = ({ double t35311 = (cw_21719 * (1.0 - (0.8 * num(arid_21660)))); (t35311 * (1.0 - ({ double t35310 = (0.7 * num(({ const Value t35309[] = {el2_21649, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35309, uint32_t(3)); }))); (t35310 * (1.0 - num(deck4_21687))); }))); });
(void)({ const Value t35315 = ({ const Value t35312[] = {add(({ Value t35314 = element(own9_21717, 0.0); add(t35314, Value(({ double t35313 = (0.012 * num(white2_21658)); (t35313 * num(get(L5_21685, NM(549), SITE(22600)))); }))); }), Value((0.022 * town__21718))), Value((num(add(element(own9_21717, 1.0), Value((0.003 * town__21718)))) - (0.002 * cl_21720))), Value((num(add(element(own9_21717, 2.0), Value((0.008 * town__21718)))) - (0.015 * cl_21720)))}; call(G.rgb7_2590, undefined, t35312, uint32_t(3)); }); set(L5_21685, NM(104), t35315, SITE(22601)); t35315; });
{
double b_21875 = (cl_21720 * 0.62);
(void)({ const Value t35316 = f2248(H_3_21712, f2245(13.0), b_21875); set(L5_21685, NM(57), t35316, SITE(22602)); t35316; });
(void)({ const Value t35317 = Value(function(w2249, "", 1, {Value(b_21875)}, 2)); set(L5_21685, NM(1446), t35317, SITE(22603)); t35317; });
}
(void)({ const Value t35322 = ({ const Value t35318[] = {Value(({ Value t35319 = element(own9_21717, 3.0); (num(t35319) * (1.0 - (0.03 * num(cloud3_21654)))); })), Value(({ Value t35320 = element(own9_21717, 4.0); (num(t35320) * (1.0 - (0.5 * num(deck4_21687)))); })), Value(({ Value t35321 = element(own9_21717, 5.0); (num(t35321) * (1.0 - (0.5 * num(deck4_21687)))); }))}; call(G.rgb7_2590, undefined, t35318, uint32_t(3)); }); set(L5_21685, NM(49), t35322, SITE(22604)); t35322; });
if (less(get(L5_21685, NM(548), SITE(22605)), Value(0.01), 1)) {
(void)({ const Value t35324 = ({ const Value t35323[] = {get(L5_21685, NM(49), SITE(22606)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21685, NM(548), SITE(22607)))))}; call(G.mixc3_2579, undefined, t35323, uint32_t(3)); }); set(L5_21685, NM(49), t35324, SITE(22608)); t35324; });
}
(void)({ const Value t35326 = ({ const Value t35325[] = {get(L5_21685, NM(49), SITE(22609)), get(L5_21685, NM(104), SITE(22610)), Value((0.3 * num(get(L5_21685, NM(549), SITE(22611)))))}; call(G.mixc3_2579, undefined, t35325, uint32_t(3)); }); set(L5_21685, NM(49), t35326, SITE(22612)); t35326; });
double spot7_21721 = ({ Value t35330 = ({ const Value t35327[] = {({ const Value t35328 = get(q2_21645, NM(1059), SITE(22613)); !t35328.none() ? t35328 : Value(0.0); })}; call(G.clamp4_264, undefined, t35327, uint32_t(1)); }); (num(t35330) * (1.0 - num(({ const Value t35329[] = {rain2_21655, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35329, uint32_t(3)); })))); }); double cloudL_21722 = (num(cloud3_21654) * (1.0 - (0.92 * spot7_21721))); double clearSun_21723 = ({ double t35332 = ((1.0 - (num(deck4_21687) * (1.0 - (0.95 * spot7_21721)))) * (1.0 - fog_21665)); (t35332 * (1.0 - (0.85 * num(({ const Value t35331[] = {Value(cloudL_21722), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35331, uint32_t(3)); }))))); }); double direct_21724 = (Jpow(10.0, num(element(sunG_21675, 0.0))) * clearSun_21723); double sL_21725 = Jmax(0.001, skyLux_21682); Value kSun_21727 = ({ const Value t35333[] = {Value(({ Value t35334 = element(sunG_21675, 1.0); (num(t35334) - num(element(G.T0_2601, 2.0))); })), Value(({ Value t35335 = element(sunG_21675, 2.0); (num(t35335) - num(element(G.T0_2601, 3.0))); })), Value((0.62 + (0.16 * cw_21719)))}; call(G.tintOf_2591, undefined, t35333, uint32_t(3)); }); Value sG_21728 = ({ const Value t35336[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35337 = element(skyG_21678, 1.0); (num(t35337) - num(element(G.T0_2601, 0.0))); })), Value(({ Value t35338 = element(skyG_21678, 2.0); (num(t35338) - num(element(G.T0_2601, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21687))) * (1.0 - fog_21665)))}; call(G.lerp3_2613, undefined, t35336, uint32_t(3)); }); double blue2_21729 = (({ double t35342 = ({ Value t35341 = ({ const Value t35339[] = {el2_21649, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35339, uint32_t(3)); }); (num(t35341) * (1.0 - num(({ const Value t35340[] = {sand3_21656, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35340, uint32_t(3)); })))); }); (t35342 * (1.0 - (0.56 * num(deck4_21687)))); }) * (1.0 - (0.5 * fog_21665))); Value kSky0_21730 = ({ const Value t35343[] = {({ const Value t35344[] = {Value((num(element(sG_21728, 0.0)) - (0.009 * blue2_21729))), Value((num(element(sG_21728, 1.0)) - (0.046 * blue2_21729))), Value(0.8)}; call(G.tintOf_2591, undefined, t35344, uint32_t(3)); }), ({ const Value t35345[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2591, undefined, t35345, uint32_t(3)); }), Value((0.8 * cl_21720))}; call(G.lerp3_2613, undefined, t35343, uint32_t(3)); });
double damp_21731 = ({ double t35346 = (((1.0 - (0.2 * cloudL_21722)) * (1.0 + (0.1 * spot7_21721))) * (1.0 - (0.12 * num(rain2_21655)))); (t35346 * (1.0 - (0.2 * num(dim15_21662)))); }); double b0_21732 = (num(({ const Value t35347[] = {Value(0.34), Value(0.92), ({ const Value t35348[] = {el2_21649, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35348, uint32_t(3)); })}; call(G.mix3_265, undefined, t35347, uint32_t(3)); })) * damp_21731); double grey2_21733 = ((0.1 + (0.15 * cloudL_21722)) - (0.06 * spot7_21721)); double share0_21734 = ({ double t35350 = (num(get(L5_21685, NM(502), SITE(22614))) * 0.95); (t35350 + ({ double t35349 = (0.15 + (0.16 * num(get(L5_21685, NM(548), SITE(22615))))); (t35349 * (1.0 - num(get(L5_21685, NM(502), SITE(22616))))); })); }); Value dusty2_21735 = ({ const Value t35351[] = {sand3_21656, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35351, uint32_t(3)); });
double REF_21736 = 103.5; double G_2_21737 = ({ double t35353 = ((0.82 + (0.18 * num(({ const Value t35352[] = {Value((-num(el2_21649))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35352, uint32_t(3)); })))) * Jcbrt(damp_21731)); (t35353 * num(element(round__21705, 0.0))); }); Value landL_21738 = ({ const Value t35354[] = {get(L5_21685, NM(104), SITE(22617))}; call(G.lab_2589, undefined, t35354, uint32_t(1)); }); Value land0_21740 = element(({ const Value t35355[] = {element(landL_21738, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35355, uint32_t(3)); }), 0.0); double dusk__21741 = ({ const double t35363 = ({ ({ const Value t35356 = round__21705; set(L5_21685, NM(15), t35356, SITE(22618)); t35356; }); (({ double t35362 = ({ Value t35359 = ({ const Value t35357[] = {el2_21649, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35357, uint32_t(3)); }); (num(t35359) * (1.0 - num(({ const Value t35358[] = {el2_21649, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35358, uint32_t(3)); })))); }); (t35362 * num(({ const Value t35360[] = {Value((G_2_21737 / num(f2251(({ const Value t35361[] = {land0_21740, Value((REF_21736 * b0_21732)), Value(share0_21734)}; call(G.mix3_265, undefined, t35361, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35360, uint32_t(3)); }))); })); }); set(L5_21685, NM(145), Value(t35363), SITE(22619)); t35363; });
if ((dusk__21741 > 0.0)) {
(void)({ const Value t35366 = ({ const Value t35364[] = {({ const Value t35365[] = {element(landL_21738, 0.0), Value(Jmax(num(element(landL_21738, 0.0)), (0.8 * G_2_21737))), Value(dusk__21741)}; call(G.mix3_265, undefined, t35365, uint32_t(3)); }), element(landL_21738, 1.0), element(landL_21738, 2.0)}; call(G.rgb7_2590, undefined, t35364, uint32_t(3)); }); set(L5_21685, NM(104), t35366, SITE(22620)); t35366; });
}
Value share__21742 = ({ const Value t35367[] = {Value(share0_21734), Value(0.95), Value(dusk__21741)}; call(G.mix3_265, undefined, t35367, uint32_t(3)); }); Value land1_21743 = ({ const Value t35368[] = {land0_21740, element(({ const Value t35369[] = {Value(Jmax(num(element(landL_21738, 0.0)), (0.8 * G_2_21737))), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35369, uint32_t(3)); }), 0.0), Value(dusk__21741)}; call(G.mix3_265, undefined, t35368, uint32_t(3)); }); Value b__21744 = ({ const Value t35370[] = {Value(b0_21732), Value(Jmax(0.05, ({ double t35373 = ({ Value t35372 = element(({ const Value t35371[] = {Value(G_2_21737), Value(0.0), Value(0.0)}; call(G.rgb7_2590, undefined, t35371, uint32_t(3)); }), 0.0); (num(t35372) - ((1.0 - num(share__21742)) * num(land1_21743))); }); (t35373 / (num(share__21742) * REF_21736)); }))), Value(dusk__21741)}; call(G.mix3_265, undefined, t35370, uint32_t(3)); }); Value kSky_21745 = ((dusk__21741 > 0.0) ? ({ const Value t35374[] = {kSky0_21730, ({ const Value t35375[] = {Value((0.38 * num(element(round__21705, 1.0)))), Value((0.38 * num(element(round__21705, 2.0)))), Value(1.0)}; call(G.tintOf_2591, undefined, t35375, uint32_t(3)); }), Value((0.8 * dusk__21741))}; call(G.lerp3_2613, undefined, t35374, uint32_t(3)); }) : kSky0_21730);
double f0_21746 = f2250((direct_21724 * Jmax(0.0, std::sin((num(el2_21649) * D11_21646)))), sL_21725); double f1_21747 = f2250((direct_21724 * 0.8), (sL_21725 * 0.5)); Value warm16_21748 = ({ const Value t35376[] = {kSky_21745, kSun_21727, Value(Jmax((f0_21746 * 0.85), (((0.6 * num(({ const Value t35377[] = {el2_21649, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35377, uint32_t(3)); }))) * cw_21719) * clearSun_21723)))}; call(G.lerp3_2613, undefined, t35376, uint32_t(3)); }); Value lit8_21749 = ({ const Value t35378[] = {kSky_21745, kSun_21727, Value(f1_21747)}; call(G.lerp3_2613, undefined, t35378, uint32_t(3)); }); Value cool_21750 = kSky_21745;
double lowly_21751 = (1.0 - num(({ const Value t35379[] = {el2_21649, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35379, uint32_t(3)); }))); Value bare6_21752 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21754 = f2252(warm16_21748, 1.0, b__21744, bare6_21752); Value M1_21755 = f2252(lit8_21749, (1.0 + ((0.22 * f1_21747) * lowly_21751)), b__21744, bare6_21752); Value M22_21756 = f2252(cool_21750, (1.0 - ((0.16 * f1_21747) * lowly_21751)), b__21744, bare6_21752); Value land3_21757 = get(L5_21685, NM(104), SITE(22621));

(void)({ const Value t35380 = Value(function(w2254, "", 1, {M0_21754, Value(grey2_21733), land3_21757, dusty2_21735, share__21742}, 2)); set(L5_21685, NM(193), t35380, SITE(22622)); t35380; });
(void)({ const Value t35381 = Value(function(w2255, "", 1, {M1_21755, Value(grey2_21733), land3_21757, dusty2_21735, share__21742}, 2)); set(L5_21685, NM(66), t35381, SITE(22623)); t35381; });
(void)({ const Value t35382 = Value(function(w2256, "", 1, {M22_21756, Value(grey2_21733), land3_21757, dusty2_21735, share__21742}, 2)); set(L5_21685, NM(239), t35382, SITE(22624)); t35382; });
(void)({ const double t35386 = ({ double t35385 = ((clearSun_21723 * lowW_21692) * num(({ const Value t35383[] = {el2_21649, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35383, uint32_t(3)); }))); (t35385 * (1.0 - num(({ const Value t35384[] = {el2_21649, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35384, uint32_t(3)); })))); }); set(L5_21685, NM(1447), Value(t35386), SITE(22625)); t35386; });
(void)({ const Value t35387 = Value(function(w2257, "", 1, {L5_21685}, 2)); set(L5_21685, NM(624), t35387, SITE(22626)); t35387; });
Value S03_21759 = listed({({ const Value t35388[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35389[] = {el2_21649, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35389, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35388, uint32_t(3)); }), Value((num(({ const Value t35390[] = {element(sunG_21675, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35390, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35391[] = {element(sunG_21675, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35391, uint32_t(3)); })) * 0.95))});
{
double w_21896 = ({ double t35396 = ({ Value t35394 = ({ const Value t35392[] = {el2_21649, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35392, uint32_t(3)); }); (num(t35394) * (1.0 - num(({ const Value t35393[] = {el2_21649, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35393, uint32_t(3)); })))); }); (t35396 * (1.0 - num(({ const Value t35395[] = {sand3_21656, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }); Value u_21897 = ({ const Value t35397[] = {el2_21649, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35397, uint32_t(3)); }); double hu_21898 = (num(({ const Value t35398[] = {Value(36.0), Value(84.0), u_21897}; call(G.mix3_265, undefined, t35398, uint32_t(3)); })) * D11_21646); Value C7_21899 = ({ const Value t35399[] = {Value(0.185), Value(0.105), u_21897}; call(G.mix3_265, undefined, t35399, uint32_t(3)); });
(void)({ const Value t35405 = ({ const Value t35400[] = {Value((num(({ const Value t35401[] = {element(S03_21759, 0.0), ({ const Value t35402[] = {Value(0.7), Value(0.92), u_21897}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }), Value(w_21896)}; call(G.mix3_265, undefined, t35401, uint32_t(3)); })) - (0.1 * fog_21665))), Value((num(({ const Value t35403[] = {element(S03_21759, 1.0), Value((num(C7_21899) * std::cos(hu_21898))), Value(w_21896)}; call(G.mix3_265, undefined, t35403, uint32_t(3)); })) * (1.0 - (0.7 * fog_21665)))), Value((num(({ const Value t35404[] = {element(S03_21759, 2.0), Value((num(C7_21899) * std::sin(hu_21898))), Value(w_21896)}; call(G.mix3_265, undefined, t35404, uint32_t(3)); })) * (1.0 - (0.7 * fog_21665))))}; call(G.rgb7_2590, undefined, t35400, uint32_t(3)); }); set(L5_21685, NM(349), t35405, SITE(22627)); t35405; });
}
(void)({ const Value t35409 = ({ const Value t35406 = L5_21685; ({ const Value t35407[] = {Value(std::tan(num(({ const Value t35408[] = {az_21653, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35408, uint32_t(3)); })))), Value(1.2)}; invoke(t35406, NM(544), SITE(22628), t35407, uint32_t(2)); }); }); set(L5_21685, NM(470), t35409, SITE(22629)); t35409; });
(void)({ const double t35410 = ((low9_21666 * (1.0 - (0.8 * num(deck4_21687)))) * (1.0 - (0.6 * fog_21665))); set(L5_21685, NM(1439), Value(t35410), SITE(22630)); t35410; });
double free4_21760 = (1.0 - (num(({ const Value t35411[] = {cloud3_21654, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35411, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21688))));
(void)({ const Value t35418 = listed({Value((({ Value t35414 = ({ const Value t35412[] = {el2_21649, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35412, uint32_t(3)); }); (num(t35414) * (1.0 - num(({ const Value t35413[] = {el2_21649, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35413, uint32_t(3)); })))); }) * free4_21760)), Value((({ Value t35417 = ({ const Value t35415[] = {el2_21649, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35415, uint32_t(3)); }); (num(t35417) * (1.0 - num(({ const Value t35416[] = {el2_21649, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35416, uint32_t(3)); })))); }) * free4_21760))}); set(L5_21685, NM(1326), t35418, SITE(22631)); t35418; });
(void)({ const Value t35419 = Value(function(w2258, "", 3, {one11_21716, own__21714, sun9_21677, sun2_21676, L5_21685, az_21653, angle_21647, el2_21649, Value(fog_21665), deck4_21687, rain2_21655, Value(low9_21666), Value(cw_21719), mood_21694, half6_21650, Value(D11_21646)}, 2)); set(L5_21685, NM(551), t35419, SITE(22632)); t35419; });
{
double hu_21921 = (num(({ Value t35422 = ({ const Value t35420[] = {Value(4.0), Value(58.0), ({ const Value t35421[] = {el2_21649, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35421, uint32_t(3)); })}; call(G.mix3_265, undefined, t35420, uint32_t(3)); }); add(t35422, Value((6.0 * num(mood_21694)))); })) * D11_21646); double C7_21922 = (0.085 + (0.02 * num(({ const Value t35423[] = {el2_21649, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35423, uint32_t(3)); }))));
(void)({ const Value t35426 = ({ const Value t35424[] = {Value((0.74 - (0.06 * num(({ const Value t35425[] = {Value((-num(el2_21649))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35425, uint32_t(3)); }))))), Value((C7_21922 * std::cos(hu_21921))), Value((C7_21922 * std::sin(hu_21921)))}; call(G.rgb7_2590, undefined, t35424, uint32_t(3)); }); set(L5_21685, NM(876), t35426, SITE(22633)); t35426; });
(void)({ const double t35432 = (({ double t35431 = ({ Value t35429 = ({ const Value t35427[] = {el2_21649, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35427, uint32_t(3)); }); (num(t35429) * (1.0 - num(({ const Value t35428[] = {el2_21649, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35428, uint32_t(3)); })))); }); (t35431 * (1.0 - (num(({ const Value t35430[] = {cloud3_21654, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35430, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21688))))); }) * (1.0 - fog_21665)); set(L5_21685, NM(875), Value(t35432), SITE(22634)); t35432; });
}
{
double e_21923 = (Jmax(num(el2_21649), 1.2) * D11_21646); double len3_21924 = Jmin(16.0, (1.0 / std::tan(e_21923)));
(void)({ const Value t35434 = made(SHAPE(418), {Value(((-std::sin(num(az_21653))) * len3_21924)), Value(((-std::cos(num(az_21653))) * len3_21924)), Value(len3_21924), ({ const Value t35433[] = {Value((0.35 + (0.03 * num(el2_21649))))}; call(G.clamp4_264, undefined, t35433, uint32_t(1)); })}); set(L5_21685, NM(234), t35434, SITE(22635)); t35434; });
(void)({ const double t35436 = (((clearSun_21723 * low9_21666) * num(({ const Value t35435[] = {el2_21649, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35435, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21653)))))); set(L5_21685, NM(68), Value(t35436), SITE(22636)); t35436; });
(void)({ const double t35437 = std::sin(num(az_21653)); set(L5_21685, NM(271), Value(t35437), SITE(22637)); t35437; });
(void)({ const double t35439 = (clearSun_21723 * num(({ const Value t35438[] = {el2_21649, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35438, uint32_t(3)); }))); set(L5_21685, NM(513), Value(t35439), SITE(22638)); t35439; });
}
(void)({ const double t35440 = f1_21747; set(L5_21685, NM(1448), Value(t35440), SITE(22639)); t35440; });
(void)({ const double t35441 = Jmod((Jmod(num(t_21651), 24.0) + 24.0), 24.0); set(L5_21685, NM(633), Value(t35441), SITE(22640)); t35441; });
(void)({ const Value t35442 = Value(function(w2259, "", 2, {L5_21685}, 2)); set(L5_21685, NM(154), t35442, SITE(22641)); t35442; });
(void)({ const Value t35443 = Value(function(w2260, "", 1, {L5_21685}, 2)); set(L5_21685, NM(220), t35443, SITE(22642)); t35443; });
(void)({ const Value t35444 = Value(function(w2261, "", 1, {L5_21685}, 2)); set(L5_21685, NM(503), t35444, SITE(22643)); t35444; });
if (truthy(({ Value t35446; t35446 = ({ const Value t35447 = bend4_21648; if (t35447.none()) goto L35445; get(t35447, NM(1449), SITE(22644)); }); L35445: t35446; }))) {
(void)({ const Value t35448 = bend4_21648; ({ const Value t35449[] = {L5_21685, q2_21645}; invoke(t35448, NM(1449), SITE(22645), t35449, uint32_t(2)); }); });
}
return L5_21685;
}
// edge9 82690
Value f2293(double dir_22598, Value own__22593, Box* s2_22202, double wide4_22592) { 
double q2_22599 = 0.0;
{ double i_22602 = 1.0;
for (; (i_22602 <= 8.0); (i_22602 = (i_22602 + 1.0))) {
if (({ Value t37629 = ({ const Value t37627[] = {add(s2_22202->v, Value((((dir_22598 * wide4_22592) * i_22602) / 8.0)))}; call(own__22593, undefined, t37627, uint32_t(1)); }); !equal(t37629, ({ const Value t37628[] = {s2_22202->v}; call(own__22593, undefined, t37628, uint32_t(1)); })); })) {
{
(void)(q2_22599 = i_22602);
break;
}
}
} }
if (!truthy(q2_22599)) {
return null;
}
double lo_22600 = ((wide4_22592 * (q2_22599 - 1.0)) / 8.0); double hi_22601 = ((wide4_22592 * q2_22599) / 8.0);
{ double i_22603 = 0.0;
for (; (i_22603 < 9.0); (i_22603 = (i_22603 + 1.0))) {
{
double m3_22604 = (({ double t37631 = lo_22600; (t37631 + hi_22601); }) / 2.0);
if (({ Value t37634 = ({ const Value t37632[] = {add(s2_22202->v, Value((dir_22598 * m3_22604)))}; call(own__22593, undefined, t37632, uint32_t(1)); }); !equal(t37634, ({ const Value t37633[] = {s2_22202->v}; call(own__22593, undefined, t37633, uint32_t(1)); })); })) { (void)(hi_22601 = m3_22604);
 } else { (void)(lo_22600 = m3_22604);
 }
}
} }
return add(s2_22202->v, Value((dir_22598 * hi_22601)));
}
// litAt 82783
Value f2296(Value t_22642, double N8_22643, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193, Box* near14_22331) { Globals& G = *now_; 
double day17_22644 = std::floor(num(doy_22226->v)); Value m3_22645 = (((equal(({ Value t37780; t37780 = ({ const Value t37781 = get(G.drawRoad_7658, NM(1532), SITE(24200)); if (t37781.none()) goto L37779; get(t37781, NM(515), SITE(24201)); }); L37779: t37780; }), world_22181) && equal(get(get(G.drawRoad_7658, NM(1532), SITE(24202)), NM(502), SITE(24203)), Value(day17_22644))) && less(get(get(get(G.drawRoad_7658, NM(1532), SITE(24204)), NM(292), SITE(24205)), NM(111), SITE(24206)), Value(300.0), 0)) ? get(G.drawRoad_7658, NM(1532), SITE(24197)) : ({ const Value t37778 = made(SHAPE(461), {world_22181, Value(day17_22644), construct(global(NM(653), SITE(24198)), nullptr, uint32_t(0))}); set(G.drawRoad_7658, NM(1532), t37778, SITE(24199)); t37778; }));
Value l_22646 = ({ const Value t37782 = get(m3_22645, NM(292), SITE(24207)); ({ const Value t37783[] = {Value(N8_22643)}; invoke(t37782, NM(75), SITE(24208), t37783, uint32_t(1)); }); });
if (truthy(l_22646)) {
return l_22646;
}
double X_22647 = (N8_22643 * 35.0); Value own__22648 = f2603(({ const Value t37786 = get(element(RG_22193->v, get(({ const Value t37784 = world_22181; ({ const Value t37785[] = {Value(X_22647), Value(12.0)}; invoke(t37784, NM(81), SITE(24209), t37785, uint32_t(2)); }); }), NM(623), SITE(24210))), NM(1533), SITE(24211)); !t37786.none() ? t37786 : get(get(world_22181, NM(104), SITE(24212)), NM(1533), SITE(24213)); }), doy_22226);
(void)(l_22646 = made(SHAPE(462), {Value(X_22647), ({ const Value t37787[] = {get(world_22181, NM(516), SITE(24214)), Value(1400.0), Value(N8_22643)}; call(G.hash_268, undefined, t37787, uint32_t(3)); }), ({ const Value t37788 = near14_22331->v; ({ const Value t37789[] = {Value(function(w2299, "", 1, {Value(X_22647)}, 2))}; invoke(t37788, NM(73), SITE(24215), t37789, uint32_t(1)); }); }), f2635(Value(X_22647), world_22181), f2634(Value(X_22647), world_22181), ({ const Value t37790 = world_22181; ({ const Value t37791[] = {Value(X_22647)}; invoke(t37790, NM(42), SITE(24216), t37791, uint32_t(1)); }); }), Value((({ Value t37796 = ({ const Value t37792 = world_22181; ({ const Value t37793[] = {Value((X_22647 - 12.0))}; invoke(t37792, NM(42), SITE(24217), t37793, uint32_t(1)); }); }); (num(t37796) - num(({ const Value t37794 = world_22181; ({ const Value t37795[] = {Value((X_22647 + 12.0))}; invoke(t37794, NM(42), SITE(24218), t37795, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37804 = ({ Value t37798; t37798 = ({ const Value t37799 = get(get(world_22181, NM(104), SITE(24219)), NM(1535), SITE(24220)); if (t37799.none()) goto L37797; ({ const Value t37800[] = {({ const Value t37801 = world_22181; ({ const Value t37802[] = {Value((num(({ Value t37803 = get(t_22642, NM(103), SITE(24221)); add(t37803, get(t_22642, NM(101), SITE(24222))); })) / 2.0))}; invoke(t37801, NM(455), SITE(24223), t37802, uint32_t(1)); }); })}; invoke(t37799, NM(522), SITE(24224), t37800, uint32_t(1)); }); }); L37797: t37798; }); !t37804.none() ? t37804 : Value(60.0); }), Value(({ Value t37807 = ({ const Value t37805[] = {Value(X_22647), add(get(t_22642, NM(103), SITE(24225)), Value(50.0)), add(get(t_22642, NM(103), SITE(24226)), Value(95.0))}; call(G.ease_267, undefined, t37805, uint32_t(3)); }); (num(t37807) * num(({ const Value t37806[] = {Value((num(get(t_22642, NM(101), SITE(24227))) - X_22647)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37806, uint32_t(3)); }))); })), f2297(get(({ const Value t37809 = ({ const Value t37808[] = {world_22181}; call(G.ageOf_1930, undefined, t37808, uint32_t(1)); }); ({ const Value t37810[] = {Value(X_22647)}; invoke(t37809, NM(256), SITE(24228), t37810, uint32_t(1)); }); }), NM(168), SITE(24229))), f2297((truthy(({ const Value t37811 = global(NM(122), SITE(24230)); ({ const Value t37812[] = {own__22648}; invoke(t37811, NM(773), SITE(24231), t37812, uint32_t(1)); }); })) ? own__22648 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37817 = l_22646; ({ const Value t37816 = (less(get(l_22646, NM(1502), SITE(24235)), Value(0.01), 1) ? ({ Value t37813 = get(l_22646, NM(60), SITE(24232)); Value t37814 = get(l_22646, NM(129), SITE(24233)); Value t37815 = get(l_22646, NM(1534), SITE(24234)); f954(t37813, t37814, t37815, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37817, NM(568), t37816, SITE(24236)); t37816; }); });
(void)({ const Value t37818 = get(m3_22645, NM(292), SITE(24237)); ({ const Value t37819[] = {Value(N8_22643), l_22646}; invoke(t37818, NM(76), SITE(24238), t37819, uint32_t(2)); }); });
return l_22646;
}
// streamAt 84156
Value f2390(Value b_23362, Value z_23363, Box* land3_22197) { Globals& G = *now_; 
return ({ Value t39333 = ({ double t39331 = (num(({ Value t39328 = get(b_23362, NM(103), SITE(24993)); add(t39328, get(b_23362, NM(101), SITE(24994))); })) / 2.0); add(Value(t39331), ({ const Value t39329 = land3_22197->v; ({ const Value t39330[] = {b_23362, z_23363, Value(0.0)}; invoke(t39329, NM(245), SITE(24995), t39330, uint32_t(3)); }); })); }); add(t39333, Value(((less(({ const Value t39332[] = {Value(double(i32(num(get(b_23362, NM(103), SITE(24996)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39332, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23363)) * 3.4))))); });
}
// function 84160
Value w2392(const Call& c) { (void)c;   const double X_23364 = num(c.fn->held_()[0]); const Value z_23365 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23366 = c[0]; 
return Value((((!truthy(get(b_23366, NM(137), SITE(24999))) && less(get(b_23366, NM(693), SITE(25000)), Value(15.0), 3)) && (std::fabs((X_23364 - num(f2390(b_23366, z_23365, land3_22197)))) < 13.0)) && ({ Value t39339 = ({ const Value t39337 = land3_22197->v; ({ const Value t39338[] = {Value(X_23364), z_23365}; invoke(t39337, NM(531), SITE(25001), t39338, uint32_t(2)); }); }); less(t39339, Value((num(get(b_23366, NM(693), SITE(25002))) * 0.4)), 1); })));
}
// slew 86308
Value f2544(Value dir_24467, Value side8_24468, Value v__24469, Value x_24470, double y_24471, Value long5_24472, Box* c2_22179, Box* eye5_22208) { Globals& G = *now_; if (missing(long5_24472)) long5_24472 = Value(4.5); 
double a2_24473 = ({ Value t42438 = ({ const Value t42437[] = {Value((num(side8_24468) / Jmax(9.0, std::fabs(num(v__24469))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42437, uint32_t(3)); }); (num(t42438) * Jmin(1.0, (5.0 / num(long5_24472)))); });
if ((std::fabs(a2_24473) < 0.01)) {
return undefined;
}
(void)({ const Value t42439 = c2_22179->v; ({ const Value t42440[] = {x_24470, Value(y_24471)}; invoke(t42439, NM(187), SITE(26854), t42440, uint32_t(2)); }); });
(void)({ const Value t42441 = c2_22179->v; ({ const Value t42442[] = {Value((((((-num(dir_24467)) * a2_24473) * num(eye5_22208->v)) / 30.0) * 1.2))}; invoke(t42441, NM(279), SITE(26855), t42442, uint32_t(1)); }); });
(void)({ const Value t42443 = c2_22179->v; ({ const Value t42444[] = {Value(std::cos(a2_24473)), Value(1.0)}; invoke(t42443, NM(188), SITE(26856), t42444, uint32_t(2)); }); });
(void)({ const Value t42445 = c2_22179->v; ({ const Value t42446[] = {Value((-num(x_24470))), Value((-y_24471))}; invoke(t42445, NM(187), SITE(26857), t42446, uint32_t(2)); }); });
return undefined;
}
// frost 82288
Value f2607(Value q2_24837, Value a2_24838, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; if (missing(a2_24838)) a2_24838 = Value(1.0); 
return (truthy(snowy7_22269->v) ? ({ const Value t43290[] = {q2_24837, snowy7_22269->v, Value(((num(white2_22231->v) * 0.86) * num(a2_24838)))}; call(G.mixc3_2579, undefined, t43290, uint32_t(3)); }) : q2_24837);
}
Value w2607(const Call& c) { (void)c; Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2607(c[0], c[1], snowy7_22269, white2_22231)); }
// function 82843
Value w2640(const Call& c) { (void)c;   const Value X_24978 = c.fn->held_()[0];  Value i_24984 = c[0]; 
return Value((((equal(get(i_24984, NM(83), SITE(27484)), TX(486)) && !truthy(get(i_24984, NM(459), SITE(27485)))) && less(X_24978, get(i_24984, NM(103), SITE(27486)), 1)) && less(X_24978, get(i_24984, NM(101), SITE(27487)), 0)));
}
// function 85536
Value w2687(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value N__22321 = c.fn->held_()[3]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22318 = c.fn->held_()[5]; const Value V5_22319 = c.fn->held_()[6]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25188 = c[0]; Value k2_25189 = c[1]; 
Value x_25190 = ({ Value t43688 = add(X0_22315->v, Value((num(i_25188) * dX_22314))); f2590(t43688, element(N__22321, i_25188), carX_22210, s2_22202, f3_22200, dz_22192); }); double y_25191 = ({ double t43691 = ({ double t43690 = ({ Value t43689 = element(P15_22318, i_25188); (num(t43689) - num(element(V5_22319, i_25188))); }); (t43690 + (less(element(V5_22319, i_25188), Value(1.0), 1) ? 0.0 : 0.02)); }); f2591(Value(t43691), element(N__22321, i_25188), yh_22212, H0_22209, f3_22200, dz_22192); });
if (truthy(k2_25189)) { (void)({ const Value t43692 = c2_22179->v; ({ const Value t43693[] = {x_25190, Value(y_25191)}; invoke(t43692, NM(276), SITE(27594), t43693, uint32_t(2)); }); });
 } else { (void)({ const Value t43694 = c2_22179->v; ({ const Value t43695[] = {x_25190, Value(y_25191)}; invoke(t43694, NM(326), SITE(27595), t43695, uint32_t(2)); }); });
 }
return undefined;
}
// function 86457
Value w2705(const Call& c) { (void)c;     Value a2_25268 = c[0]; Value b_25269 = c[1]; 
return Value(({ Value t43749 = element(b_25269, 0.0); (num(t43749) - num(element(a2_25268, 0.0))); }));
}
// r4 88727
Value f2772(Value n3_25649, Value sd_25615, Box* g_25626, Box* e_25637) { Globals& G = *now_; 
return ({ const Value t44589[] = {sd_25615, add(Value(1745.0), n3_25649), ({ double t44590 = (num(g_25626->v) * 9.0); add(Value(t44590), e_25637->v); })}; call(G.hash_268, undefined, t44589, uint32_t(3)); });
}
Value w2772(const Call& c) { (void)c; const Value sd_25615 = c.fn->held_()[0]; Box* g_25626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25637 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2772(c[0], sd_25615, g_25626, e_25637)); }
// function 92409
Value w2890(const Call& c) { (void)c;     Value q2_26492 = c[0]; 
return Value((equal(get(q2_26492, NM(83), SITE(29310)), TX(486)) && !truthy(get(q2_26492, NM(459), SITE(29311)))));
}
// function 92425
Value w2898(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26515 = c.fn->held_()[0]; const Value y_26516 = c.fn->held_()[1]; const double m3_26506 = num(c.fn->held_()[2]); const Value z_26499 = c.fn->held_()[3]; const Value r4_26511 = c.fn->held_()[4];  Value K3_26524 = c[0]; 
return f419(K3_26524, made(SHAPE(76), {x_26515, y_26516, Value(m3_26506), ({ const Value t46284[] = {K3_26524, z_26499}; call(G.near23_2780, undefined, t46284, uint32_t(2)); }), ({ const Value t46285 = K3_26524; ({ const Value t46286[] = {({ const Value t46287 = K3_26524; ({ const Value t46288[] = {get(K3_26524, NM(49), SITE(29329)), get(get(K3_26524, NM(207), SITE(29330)), NM(506), SITE(29331)), ({ const Value t46289 = K3_26524; ({ const Value t46290[] = {z_26499}; invoke(t46289, NM(519), SITE(29332), t46290, uint32_t(1)); }); })}; invoke(t46287, NM(480), SITE(29333), t46288, uint32_t(3)); }); }), Value(0.6)}; invoke(t46285, NM(479), SITE(29334), t46286, uint32_t(2)); }); }), r4_26511}), undefined);
}
// function 99930
Value w3047(const Call& c) { (void)c;     Value R6_27566 = c[0]; 
return ({ const Value t48741 = get(R6_27566, NM(298), SITE(30770)); truthy(t48741) ? t48741 : Value(0.0); });
}
// function 101333
Value w3103(const Call& c) { (void)c;   const Value c2_27899 = c.fn->held_()[0];   
return ({ const Value t49436 = c2_27899; invoke(t49436, NM(204), SITE(31212), nullptr, uint32_t(0)); });
}
// path4 101652
Value f3126(Value c2_28160, Value top3_28173, Value y12_28176) { 
(void)({ const Value t49938 = c2_28160; invoke(t49938, NM(119), SITE(31502), nullptr, uint32_t(0)); });
(void)({ const Value t49939 = c2_28160; ({ const Value t49940[] = {element(element(top3_28173, 0.0), 0.0), y12_28176}; invoke(t49939, NM(326), SITE(31503), t49940, uint32_t(2)); }); });
for (Walk t49941(top3_28173); t49941.next();) { const Value t49942 = listOf(t49941.now()); Value x_28189 = element(t49942, 0.0); Value y_28190 = element(t49942, 1.0);
(void)({ const Value t49943 = c2_28160; ({ const Value t49944[] = {x_28189, y_28190}; invoke(t49943, NM(276), SITE(31504), t49944, uint32_t(2)); }); });
}
(void)({ const Value t49945 = c2_28160; ({ const Value t49946[] = {element(({ const Value t49947 = top3_28173; ({ const Value t49948[] = {Value((-1.0))}; invoke(t49947, NM(81), SITE(31505), t49948, uint32_t(1)); }); }), 0.0), y12_28176}; invoke(t49945, NM(276), SITE(31506), t49946, uint32_t(2)); }); });
(void)({ const Value t49949 = c2_28160; invoke(t49949, NM(277), SITE(31507), nullptr, uint32_t(0)); });
return undefined;
}
// function 105826
Value w3262(const Call& c) { (void)c;   const double w_29407 = num(c.fn->held_()[0]); const double h4_29435 = num(c.fn->held_()[1]);  Value __29437 = c[0]; Value e_29438 = c[1]; 
return listed({listed({Value((1.0 + (((w_29407 - 2.0) * num(add(e_29438, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29407 - 2.0) * num(add(e_29438, Value(1.0)))) / 6.0))), Value(h4_29435)})});
}
// mover 112494
Value f3373(Value K2_30492, Value t_30493) { Globals& G = *now_; 
const Value t54902 = K2_30492; needObject(t54902); Value PX_30494 = get(t54902, NM(523), SITE(34175)); Value PY_30495 = get(t54902, NM(524), SITE(34176)); Value f3_30496 = get(t54902, NM(116), SITE(34177)); Value dz_30497 = get(t54902, NM(517), SITE(34178)); Value s2_30498 = get(t54902, NM(103), SITE(34179)); Value box11_30499 = get(t54902, NM(488), SITE(34180)); Value right3_30500 = get(t54902, NM(526), SITE(34181)); Value world_30501 = get(t54902, NM(515), SITE(34182)); double z_30502 = 58.0; double m3_30503 = (num(f3_30496) / num(add(Value(z_30502), dz_30497))); Value a2_30504 = add(get(t_30493, NM(103), SITE(34183)), Value(160.0)); double b_30505 = (num(get(t_30493, NM(101), SITE(34184))) - 180.0);
if (((b_30505 - num(a2_30504)) < 200.0)) {
return undefined;
}
Value mat5_30506 = ({ const Value t54903[] = {K2_30492}; call(G.near6_3195, undefined, t54903, uint32_t(1)); }); Value con_30508 = ({ const Value t54904[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_30506, undefined, t54904, uint32_t(1)); }); double x02_30509 = Jmax(num(a2_30504), (num(add(s2_30498, Value((({ Value t54906 = get(box11_30499, NM(7), SITE(34185)); (num(t54906) - num(({ const Value t54905[] = {s2_30498, Value(z_30502)}; call(PX_30494, undefined, t54905, uint32_t(2)); }))); }) / m3_30503)))) - 10.0)); double x12_30510 = Jmin(b_30505, num(add(add(s2_30498, Value(((num(right3_30500) - num(({ const Value t54907[] = {s2_30498, Value(z_30502)}; call(PX_30494, undefined, t54907, uint32_t(2)); }))) / m3_30503))), Value(10.0))));
if ((x12_30510 <= x02_30509)) {
return undefined;
}
(void)({ const double t54908 = 0.9; set(get(K2_30492, NM(186), SITE(34186)), NM(290), Value(t54908), SITE(34187)); t54908; });
{ double i_30515 = std::ceil(((x02_30509 - 4.0) / 27.0));
for (; ((i_30515 * 27.0) < (x12_30510 + 4.0)); (i_30515 = (i_30515 + 1.0))) {
{
double X_30516 = (i_30515 * 27.0);
if (((less(Value(X_30516), a2_30504, 0) || (X_30516 > b_30505)) || !truthy(({ const Value t54910 = K2_30492; ({ const Value t54911[] = {Value(X_30516), Value(6.0)}; invoke(t54910, NM(530), SITE(34188), t54911, uint32_t(2)); }); })))) {
continue;
}
Value P15_30517 = ({ const Value t54912[] = {K2_30492, ({ const Value t54913[] = {Value(X_30516), Value(z_30502)}; call(PX_30494, undefined, t54913, uint32_t(2)); }), f3374(Value(X_30516), PY_30495, world_30501, z_30502), Value(m3_30503), ({ const Value t54914 = K2_30492; ({ const Value t54915[] = {get(K2_30492, NM(49), SITE(34189)), Value(0.7)}; invoke(t54914, NM(479), SITE(34190), t54915, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t54912, uint32_t(5)); });
(void)({ const Value t54916 = P15_30517; ({ const Value t54917[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_3544 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_3544 - 0.2))}), listed({Value(1.3), Value((G.LINE_3544 - 0.2))}), listed({Value(0.45), Value((G.LINE_3544 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_30508}; invoke(t54916, NM(487), SITE(34191), t54917, uint32_t(2)); }); });
(void)({ const Value t54918 = P15_30517; ({ const Value t54919[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_3544 - 1.2))}), listed({Value(0.45), Value((G.LINE_3544 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t54920[] = {K2_30492, Value(0.13)}; call(G.dark3_3510, undefined, t54920, uint32_t(2)); }), Value(false)}; invoke(t54918, NM(487), SITE(34192), t54919, uint32_t(3)); }); });
}
} }
Value go4_30511 = ({ const Value t54921 = K2_30492; ({ const Value t54922[] = {Value(x02_30509), Value(x12_30510), Value(12.0)}; invoke(t54921, NM(615), SITE(34193), t54922, uint32_t(3)); }); }); const Value t54923 = K2_30492; needObject(t54923); Value c2_30512 = get(t54923, NM(186), SITE(34194));
for (Walk t54924(listed({Value(0.0), Value(1.0)})); t54924.next();) { Value k_30525 = t54924.now();
{
double L__30526 = ((b_30505 - num(a2_30504)) - 60.0); double u_30527 = Jmod(({ double t54926 = ({ double t54925 = (num(get(K2_30492, NM(507), SITE(34195))) * 9.0); (t54925 + (Jmod(num(get(t_30493, NM(103), SITE(34196))), 97.0) * 7.0)); }); (t54926 + (num(k_30525) * L__30526)); }), (2.0 * L__30526)); Value on14_30528 = ({ const Value t54927[] = {Value(((Jmin(u_30527, ((2.0 * L__30526) - u_30527)) > L__30526) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t54927, uint32_t(3)); }); Value X_30529 = add(add(a2_30504, Value(30.0)), Value(((u_30527 < L__30526) ? u_30527 : (-1000000.0)))); Value ends4_30530 = ({ const Value t54928[] = {Value(({ double t54929 = ((num(X_30529) - num(a2_30504)) - 30.0); Jmin(t54929, ((b_30505 - 30.0) - num(X_30529))); })), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t54928, uint32_t(3)); });
if (((u_30527 > L__30526) || less(ends4_30530, Value(0.0), 2))) {
continue;
}
Value g_30531 = get(c2_30512, NM(30), SITE(34197));
(void)({ const double t54930 = ((num(g_30531) * num(ends4_30530)) * num(on14_30528)); set(c2_30512, NM(30), Value(t54930), SITE(34198)); t54930; });
for (Walk t54931(listed({Value((-6.1)), Value(6.1)})); t54931.next();) { Value d_30532 = t54931.now();
{
Value P15_30533 = ({ const Value t54932[] = {K2_30492, ({ const Value t54933[] = {add(X_30529, d_30532), Value(z_30502)}; call(PX_30494, undefined, t54933, uint32_t(2)); }), f3374(add(X_30529, d_30532), PY_30495, world_30501, z_30502), Value(m3_30503), ({ const Value t54934 = K2_30492; ({ const Value t54935[] = {get(K2_30492, NM(49), SITE(34199)), Value(0.7)}; invoke(t54934, NM(479), SITE(34200), t54935, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t54932, uint32_t(5)); });
(void)({ const Value t54936 = P15_30533; ({ const Value t54937[] = {listed({listed({Value((-5.8)), Value((G.LINE_3544 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_3544 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_3544 + 3.5)), Value((-5.0)), Value((G.LINE_3544 + 3.5))}), listed({Value(5.0), Value((G.LINE_3544 + 3.5))}), listed({Value(5.6), Value((G.LINE_3544 + 3.5)), Value(5.8), Value((G.LINE_3544 + 2.9))}), listed({Value(5.8), Value((G.LINE_3544 + 0.3))})}), ({ const Value t54938[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_30506, undefined, t54938, uint32_t(1)); })}; invoke(t54936, NM(722), SITE(34201), t54937, uint32_t(2)); }); });
(void)({ const Value t54939 = P15_30533; ({ const Value t54940[] = {Value((-5.4)), Value((G.LINE_3544 + 1.4)), Value(10.8), Value(1.4), ({ const Value t54941 = K2_30492; ({ const Value t54942[] = {({ const Value t54943 = K2_30492; ({ const Value t54944[] = {({ const Value t54945 = get(K2_30492, NM(207), SITE(34202)); ({ const Value t54946[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t54945, NM(193), SITE(34203), t54946, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K2_30492, NM(207), SITE(34204)), NM(65), SITE(34205)))))}; invoke(t54943, NM(480), SITE(34206), t54944, uint32_t(3)); }); })}; invoke(t54941, NM(479), SITE(34207), t54942, uint32_t(1)); }); })}; invoke(t54939, NM(488), SITE(34208), t54940, uint32_t(5)); }); });
(void)({ const Value t54947 = P15_30533; ({ const Value t54948[] = {Value((-5.8)), Value((G.LINE_3544 + 0.6)), Value(11.6), Value(0.35), ({ const Value t54949[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_30525)}; call(mat5_30506, undefined, t54949, uint32_t(1)); }), Value(false)}; invoke(t54947, NM(488), SITE(34209), t54948, uint32_t(6)); }); });
{ double e_30534 = 0.0;
for (; (e_30534 < 4.0); (e_30534 = (e_30534 + 1.0))) {
if (less(({ const Value t54951[] = {Value(double(i32(num(get(t_30493, NM(103), SITE(34210)))) | i32(0.0))), k_30525, add(Value(e_30534), d_30532)}; call(G.hash_268, undefined, t54951, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t54952[] = {K2_30492, P15_30533, Value(((-4.0) + (e_30534 * 2.5))), Value((G.LINE_3544 + 1.3)), ({ const Value t54953[] = {({ Value t54955 = G.SHADE_3441; element(t54955, Jmod(({ double t54954 = e_30534; (t54954 + (num(k_30525) * 2.0)); }), 6.0)); })}; call(mat5_30506, undefined, t54953, uint32_t(1)); }), ({ const Value t54956[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_30506, undefined, t54956, uint32_t(1)); }), Value(true)}; call(G.body_3518, undefined, t54952, uint32_t(7)); });
}
} }
(void)({ const Value t54957 = P15_30533; ({ const Value t54958[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_3544 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_3544 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_3544 + 0.5))}), listed({Value(1.8), Value((G.LINE_3544 + 3.3))})})}), ({ const Value t54959[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_30506, undefined, t54959, uint32_t(1)); }), Value(1.4)}; invoke(t54957, NM(210), SITE(34211), t54958, uint32_t(3)); }); });
}
}
(void)({ const Value t54960 = g_30531; set(c2_30512, NM(30), t54960, SITE(34212)); t54960; });
}
}
(void)({ double t54961 = (G.LINE_3544 - 0.3); f3375(t54961, (G.LINE_3544 + 0.5), con_30508, Value(1.0), c2_30512, go4_30511, PX_30494, z_30502, m3_30503, K2_30492, PY_30495, world_30501); });
(void)({ double t54963 = (G.LINE_3544 - 0.3); double t54964 = (G.LINE_3544 - 0.05); f3375(t54963, t54964, ({ const Value t54962[] = {K2_30492, Value(0.16)}; call(G.dark3_3510, undefined, t54962, uint32_t(2)); }), undefined, c2_30512, go4_30511, PX_30494, z_30502, m3_30503, K2_30492, PY_30495, world_30501); });
return undefined;
}
// avenue2 117292
Value f3454(Value K2_31123, Value Q6_31124, Value z_31125, double share9_31126) { Globals& G = *now_; if (missing(share9_31126)) share9_31126 = 0.6; 
if (truthy(get(K2_31123, NM(1728), SITE(35196)))) {
{
(void)({ const Value t56391 = K2_31123; ({ const Value t56392[] = {TX(2303), made(SHAPE(554), {z_31125, Value(share9_31126)})}; invoke(t56391, NM(1728), SITE(35197), t56392, uint32_t(2)); }); });
return undefined;
}
}
const Value t56393 = K2_31123; needObject(t56393); Value c2_31127 = get(t56393, NM(186), SITE(35198)); Value time_31128 = get(t56393, NM(507), SITE(35199)); const Value t56395 = listOf(({ const Value t56394[] = {K2_31123, z_31125, Value(4.0)}; call(G.span3_3705, undefined, t56394, uint32_t(3)); })); Value x02_31129 = element(t56395, 0.0); Value x12_31130 = element(t56395, 1.0); double G23_31131 = 17.0;
for (Walk t56396(listed({Value(1.0), Value((-1.0))})); t56396.next();) { Value d_31132 = t56396.now();
{
double v_31133 = (num(d_31132) * (11.0 + (3.0 * num(({ const Value t56397[] = {get(Q6_31124, NM(516), SITE(35200)), Value(double(i32(num(z_31125)) | i32(0.0))), add(d_31132, Value(2.0))}; call(G.hash_268, undefined, t56397, uint32_t(3)); }))))); double off3_31134 = (v_31133 * num(time_31128)); Value l_31135 = Value(array());
{ double i_31137 = std::floor(((num(x02_31129) - off3_31134) / G23_31131));
for (; ({ double t56399 = i_31137; (t56399 <= std::ceil(((num(x12_31130) - off3_31134) / G23_31131))); }); (i_31137 = (i_31137 + 1.0))) {
{
if (less(({ const Value t56400[] = {get(Q6_31124, NM(516), SITE(35201)), add(Value(7210.0), d_31132), Value(double(i32(num(z_31125)) | i32(0.0))), Value(i_31137)}; call(G.hash_268, undefined, t56400, uint32_t(4)); }), Value(share9_31126), 1)) {
continue;
}
double X_31138 = ({ double t56402 = ((i_31137 * G23_31131) + off3_31134); (t56402 + (6.0 * num(({ const Value t56401[] = {get(Q6_31124, NM(516), SITE(35202)), Value(7212.0), Value(i_31137)}; call(G.hash_268, undefined, t56401, uint32_t(3)); })))); });
if ((less(Value(X_31138), add(({ const Value t56403 = Q6_31124; ({ const Value t56404[] = {z_31125}; invoke(t56403, NM(60), SITE(35203), t56404, uint32_t(1)); }); }), Value(4.0)), 0) || (X_31138 > (num(({ const Value t56405 = Q6_31124; ({ const Value t56406[] = {z_31125}; invoke(t56405, NM(129), SITE(35204), t56406, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56407 = l_31135; ({ const Value t56408[] = {({ const Value t56409 = K2_31123; ({ const Value t56410[] = {Value(X_31138), z_31125}; invoke(t56409, NM(523), SITE(35205), t56410, uint32_t(2)); }); }), ({ const Value t56411 = K2_31123; ({ const Value t56412[] = {add(({ const Value t56413 = Q6_31124; ({ const Value t56414[] = {Value(X_31138)}; invoke(t56413, NM(611), SITE(35206), t56414, uint32_t(1)); }); }), Value(0.8)), Value((num(z_31125) - num(d_31132)))}; invoke(t56411, NM(524), SITE(35207), t56412, uint32_t(2)); }); })}; invoke(t56407, NM(2), SITE(35208), t56408, uint32_t(2)); }); });
}
} }
(void)({ const Value t56417 = ({ const Value t56415 = K2_31123; ({ const Value t56416[] = {(less(d_31132, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56415, NM(479), SITE(35209), t56416, uint32_t(2)); }); }); set(c2_31127, NM(27), t56417, SITE(35210)); t56417; });
double e_31136 = Jmax(1.2, ({ double t56418 = (0.7 * num(get(K2_31123, NM(116), SITE(35211)))); (t56418 / num(add(z_31125, get(K2_31123, NM(517), SITE(35212))))); }));
{ double i_31139 = 0.0;
for (; ({ double t56420 = i_31139; less(Value(t56420), lengthOf(l_31135, SITE(35213)), 0); }); (void)(i_31139 = (i_31139 + 2.0))) {
(void)({ const Value t56421 = c2_31127; ({ const Value t56422[] = {element(l_31135, i_31139), element(l_31135, (i_31139 + 1.0)), Value((e_31136 * 1.5)), Value(e_31136)}; invoke(t56421, NM(46), SITE(35214), t56422, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// line10 117318
Value f3457(double h4_31160, double w_31161, Value col_31162, Value c2_31145, Value K2_31140, double a2_31151, double z_31142, double G23_31154, double b_31152, Value Q6_31141, double H7_31143) { 
(void)({ const Value t56495 = c2_31145; invoke(t56495, NM(119), SITE(35264), nullptr, uint32_t(0)); });
(void)({ const Value t56496 = c2_31145; ({ const Value t56497[] = {({ const Value t56498 = K2_31140; ({ const Value t56499[] = {Value(a2_31151), Value(z_31142)}; invoke(t56498, NM(523), SITE(35265), t56499, uint32_t(2)); }); }), f3456(a2_31151, h4_31160, K2_31140, Q6_31141, H7_31143, z_31142)}; invoke(t56496, NM(326), SITE(35266), t56497, uint32_t(2)); }); });
{ double X_31163 = (std::ceil((a2_31151 / G23_31154)) * G23_31154);
for (; (X_31163 < b_31152); (void)(X_31163 = (X_31163 + G23_31154))) {
(void)({ const Value t56501 = c2_31145; ({ const Value t56502[] = {({ const Value t56503 = K2_31140; ({ const Value t56504[] = {Value(X_31163), Value(z_31142)}; invoke(t56503, NM(523), SITE(35267), t56504, uint32_t(2)); }); }), f3456(X_31163, h4_31160, K2_31140, Q6_31141, H7_31143, z_31142)}; invoke(t56501, NM(276), SITE(35268), t56502, uint32_t(2)); }); });
} }
(void)({ const Value t56505 = c2_31145; ({ const Value t56506[] = {({ const Value t56507 = K2_31140; ({ const Value t56508[] = {Value(b_31152), Value(z_31142)}; invoke(t56507, NM(523), SITE(35269), t56508, uint32_t(2)); }); }), f3456(b_31152, h4_31160, K2_31140, Q6_31141, H7_31143, z_31142)}; invoke(t56505, NM(276), SITE(35270), t56506, uint32_t(2)); }); });
(void)({ const Value t56509 = col_31162; set(c2_31145, NM(289), t56509, SITE(35271)); t56509; });
(void)({ const double t56510 = w_31161; set(c2_31145, NM(290), Value(t56510), SITE(35272)); t56510; });
(void)({ const Value t56511 = c2_31145; invoke(t56511, NM(291), SITE(35273), nullptr, uint32_t(0)); });
return undefined;
}
// function 117716
Value w3498(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const Value K2_31308 = c.fn->held_()[3]; const Value c2_31311 = c.fn->held_()[4]; const Value time_31313 = c.fn->held_()[5]; const Value Q6_31309 = c.fn->held_()[6]; const Value seen4_31318 = c.fn->held_()[7];   
(void)f3481(TX(2319), Value(X_31396), Value(z_31398), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3732, seen4_31318, K2_31308, Q6_31309);
double m3_31410 = ({ Value t57069 = get(K2_31308, NM(116), SITE(35634)); (num(t57069) / num(add(Value(z_31398), get(K2_31308, NM(517), SITE(35635))))); });
(void)({ const Value t57072 = ({ const Value t57070 = K2_31308; ({ const Value t57071[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t57070, NM(479), SITE(35636), t57071, uint32_t(2)); }); }); set(c2_31311, NM(289), t57072, SITE(35637)); t57072; });
(void)({ const double t57073 = 1.0; set(c2_31311, NM(290), Value(t57073), SITE(35638)); t57073; });
(void)({ const Value t57074 = c2_31311; invoke(t57074, NM(119), SITE(35639), nullptr, uint32_t(0)); });
{ double e_31411 = 0.0;
for (; (e_31411 < 7.0); (e_31411 = (e_31411 + 1.0))) {
{
double a2_31412 = ({ double t57077 = ((e_31411 - 3.0) * 0.4); (t57077 * (0.9 + (0.1 * std::sin(({ double t57076 = (num(time_31313) * 3.0); (t57076 + e_31411); }))))); }); Value x_31413 = ({ const Value t57078 = K2_31308; ({ const Value t57079[] = {Value(X_31396), Value(z_31398)}; invoke(t57078, NM(523), SITE(35640), t57079, uint32_t(2)); }); }); Value y_31414 = ({ const Value t57080 = K2_31308; ({ const Value t57081[] = {add(({ const Value t57082 = Q6_31309; ({ const Value t57083[] = {Value(X_31396)}; invoke(t57082, NM(611), SITE(35641), t57083, uint32_t(1)); }); }), Value(2.3)), Value(z_31398)}; invoke(t57080, NM(524), SITE(35642), t57081, uint32_t(2)); }); });
(void)({ const Value t57084 = c2_31311; ({ const Value t57085[] = {x_31413, y_31414}; invoke(t57084, NM(326), SITE(35643), t57085, uint32_t(2)); }); });
(void)({ const Value t57086 = c2_31311; ({ const Value t57087[] = {add(x_31413, Value(((a2_31412 * 0.7) * m3_31410))), Value((num(y_31414) - (1.3 * m3_31410))), add(x_31413, Value(((a2_31412 * 1.9) * m3_31410))), add(y_31414, Value((1.6 * m3_31410)))}; invoke(t57086, NM(327), SITE(35644), t57087, uint32_t(4)); }); });
}
} }
(void)({ const Value t57088 = c2_31311; invoke(t57088, NM(291), SITE(35645), nullptr, uint32_t(0)); });
return undefined;
}
// y 118357
Value f3571(double X_31846, double h4_31847, Value K2_31830, Value Q6_31831, double z_31832) { 
return ({ const Value t58273 = K2_31830; ({ const Value t58274[] = {add(({ const Value t58275 = Q6_31831; ({ const Value t58276[] = {Value(X_31846)}; invoke(t58275, NM(611), SITE(36290), t58276, uint32_t(1)); }); }), Value(h4_31847)), Value(z_31832)}; invoke(t58273, NM(524), SITE(36291), t58274, uint32_t(2)); }); });
}
// function 122688
Value w3779(const Call& c) { (void)c;     Value q2_33402 = c[0]; 
return Value((truthy(get(q2_33402, NM(1676), SITE(38364))) ? 1.0 : 0.0));
}
// function 123569
Value w3859(const Call& c) { (void)c;   const Value a2_34032 = c.fn->held_()[0]; const double g_34042 = num(c.fn->held_()[1]); const double h4_34041 = num(c.fn->held_()[2]); const Value w_34033 = c.fn->held_()[3];  Value __34056 = c[0]; Value e_34057 = c[1]; 
return listed({listed({add(a2_34032, Value(0.1)), Value(((g_34042 + (num(e_34057) * h4_34041)) + 1.0))}), listed({Value((num(add(a2_34032, w_34033)) - 0.1)), Value(((g_34042 + (num(e_34057) * h4_34041)) + 1.0))})});
}
// belltower 124826
Value f3978(Value K2_34851, Value P15_34852, double x_34853, Value s2_34854) { Globals& G = *now_; 
Value f3_34855 = ({ const Value t65170[] = {K2_34851}; call(G.near6_3195, undefined, t65170, uint32_t(1)); }); Value wood5_34856 = ({ const Value t65171[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34855, undefined, t65171, uint32_t(1)); });
(void)({ const Value t65172 = P15_34852; ({ const Value t65173[] = {Value((x_34853 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t65174[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34855, undefined, t65174, uint32_t(1)); })}; invoke(t65172, NM(488), SITE(40139), t65173, uint32_t(5)); }); });
(void)({ const Value t65175 = P15_34852; ({ const Value t65176[] = {listed({listed({listed({Value((x_34853 - 2.2)), Value(0.8)}), listed({Value((x_34853 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34853 + 2.2)), Value(0.8)}), listed({Value((x_34853 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34853 - 2.0)), Value(3.6)}), listed({Value((x_34853 + 2.0)), Value(3.6)})})}), wood5_34856, Value(Jmax(1.4, (0.3 * num(get(P15_34852, NM(302), SITE(40140))))))}; invoke(t65175, NM(210), SITE(40141), t65176, uint32_t(3)); }); });
(void)({ const Value t65177 = P15_34852; ({ const Value t65178[] = {listed({listed({Value((x_34853 - 0.75)), Value(1.7)}), listed({Value((x_34853 - 0.7)), Value(3.0), Value((x_34853 - 0.4)), Value(3.4)}), listed({Value(x_34853), Value(3.6), Value((x_34853 + 0.4)), Value(3.4)}), listed({Value((x_34853 + 0.7)), Value(3.0), Value((x_34853 + 0.75)), Value(1.7)})}), ({ const Value t65179[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34855, undefined, t65179, uint32_t(1)); })}; invoke(t65177, NM(722), SITE(40142), t65178, uint32_t(2)); }); });
double u_34857 = Jmod(num(({ double t65181 = (num(get(K2_34851, NM(507), SITE(40143))) / 24.0); add(Value(t65181), ({ const Value t65180[] = {s2_34854, Value(3.0)}; call(G.hash_268, undefined, t65180, uint32_t(2)); })); })), 1.0); double sw_34858 = ((u_34857 < 0.05) ? (std::sin(((u_34857 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t65182 = P15_34852; ({ const Value t65183[] = {listed({listed({listed({Value(((x_34853 - 2.6) + sw_34858)), Value(2.2)}), listed({Value(((x_34853 - 1.2) + sw_34858)), Value(2.2)})})}), ({ const Value t65184[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34855, undefined, t65184, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34852, NM(302), SITE(40144))))))}; invoke(t65182, NM(210), SITE(40145), t65183, uint32_t(3)); }); });
(void)({ const Value t65185[] = {K2_34851, P15_34852, Value(x_34853), Value(4.4), Value(4.1), Value(2.1), ({ const Value t65186[] = {({ Value t65188 = G.TILE5_4024; element(t65188, ({ const Value t65187[] = {s2_34854, Value(3.0)}; call(G.mod2_3982, undefined, t65187, uint32_t(2)); })); })}; call(f3_34855, undefined, t65186, uint32_t(1)); }), made(SHAPE(623), {Value(1.1)})}; call(G.roof4_3937, undefined, t65185, uint32_t(8)); });
return undefined;
}
// towers2 129488
Value f4059(Value sc_35585, Value L5_35586, Value out10_35587, double S03_35588, Value len3_35589, Value put7_35590) { Globals& G = *now_; 
Value w_35591 = get(sc_35585, NM(4), SITE(41081)); Value sd_35592 = get(w_35591, NM(516), SITE(41082));
if (truthy(({ const bool t66987 = !equal(get(get(w_35591, NM(104), SITE(41083)), NM(80), SITE(41084)), TX(527)); t66987 ? Value(t66987) : get(w_35591, NM(457), SITE(41085)); }))) {
return undefined;
}
Value any2_35593 = ({ const Value t66988 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66989[] = {Value(function(w4060, "", 1, {w_35591, Value(S03_35588), len3_35589}, 2))}; invoke(t66988, NM(73), SITE(41086), t66989, uint32_t(1)); }); });
if (!truthy(any2_35593)) {
return undefined;
}
for (Walk t66990(listed({Value((-1.0)), Value(1.0)})); t66990.next();) { Value side8_35596 = t66990.now();
for (Walk t66991(listed({listed({G.KARST2_4195, TX(2186)}), listed({G.KARST2_4195, TX(2187)}), listed({G.STACKS2_4196, TX(2188)})})); t66991.next();) { const Value t66992 = listOf(t66991.now()); Value T6_35597 = element(t66992, 0.0); Value kind3_35598 = element(t66992, 1.0);
for (Keys t66993(T6_35597); t66993.next();) { Value key7_35599 = t66993.now();
{
double z_35600 = num(key7_35599); const Value t66994 = listOf(element(T6_35597, key7_35599)); Value G23_35601 = element(t66994, 0.0); Value p_35602 = element(t66994, 1.0); Value lo_35603 = element(t66994, 2.0); Value hi_35604 = element(t66994, 3.0); Value n3_35605 = ({ const Value t66995[] = {Value(z_35600)}; call(G.rowOf2_4189, undefined, t66995, uint32_t(1)); });
if (((equal(kind3_35598, TX(2187)) && (z_35600 < 1000.0)) || (less(side8_35596, Value(0.0), 1) && !equal(kind3_35598, TX(2186))))) {
continue;
}
{ double i_35606 = (std::floor((S03_35588 / num(G23_35601))) - 1.0);
for (; ({ double t66997 = ((i_35606 + 0.1) * num(G23_35601)); less(Value(t66997), add(Value(S03_35588), len3_35589), 0); }); (i_35606 = (i_35606 + 1.0))) {
{
double j_35607 = ({ double t66998 = i_35606; (t66998 + (less(side8_35596, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); }); double X_35609 = (({ double t66999 = (i_35606 + 0.1); (t66999 + (0.8 * num(f4062(1.0, sd_35592, n3_35605, j_35607)))); }) * num(G23_35601));
if ((((X_35609 < S03_35588) || less(Value(X_35609), add(Value(S03_35588), len3_35589), 3)) || less(f4062(0.0, sd_35592, n3_35605, j_35607), p_35602, 1))) {
continue;
}
Value a2_35610 = ({ const Value t67000 = w_35591; ({ const Value t67001[] = {Value(X_35609), Value(function(w4063, "", 1, {kind3_35598}, 2))}; invoke(t67000, NM(267), SITE(41087), t67001, uint32_t(2)); }); });
if ((less(a2_35610, Value((equal(kind3_35598, TX(2188)) ? 0.5 : 0.2)), 0) || (equal(kind3_35598, TX(2188)) ? less(({ const Value t67002[] = {sd_35592, Value(1911.0), Value(((X_35609 / 2100.0) + z_35600))}; call(G.noise_269, undefined, t67002, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t67004 = ({ const Value t67003[] = {sd_35592, Value(1910.0), Value(((X_35609 + (less(side8_35596, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t67003, uint32_t(3)); }); less(t67004, Value(((1.0 - (2.0 * num((equal(kind3_35598, TX(2187)) ? Value(0.62) : a2_35610)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35611 = !equal(kind3_35598, TX(2186)); double h4_35612 = ({ Value t67006 = ({ const Value t67005[] = {lo_35603, hi_35604, Value(Jpow(num(f4062(3.0, sd_35592, n3_35605, j_35607)), 1.5))}; call(G.mix3_265, undefined, t67005, uint32_t(3)); }); (num(t67006) * (equal(kind3_35598, TX(2187)) ? 0.8 : 1.0)); });
if ((sea_35611 && equal(({ const Value t67007 = sc_35585; ({ const Value t67008[] = {Value(X_35609), Value(z_35600), Value((-1.0))}; invoke(t67007, NM(777), SITE(41088), t67008, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t67011 = (h4_35612 * num(({ const Value t67009[] = {Value(0.55), Value(1.25), ({ const Value t67010[] = {Value(j_35607), Value(4.0)}; call(G.hash_268, undefined, t67010, uint32_t(2)); })}; call(G.mix3_265, undefined, t67009, uint32_t(3)); }))); f4064(sc_35585, L5_35586, out10_35587, X_35609, z_35600, side8_35596, h4_35612, t67011, add(Value((j_35607 * 31.0)), n3_35605), sea_35611, put7_35590); });
if (less(f4062(6.0, sd_35592, n3_35605, j_35607), Value(0.5), 0)) {
{
double q2_35615 = (h4_35612 * (0.42 + (0.3 * num(f4062(9.0, sd_35592, n3_35605, j_35607)))));
(void)({ double t67015 = (X_35609 + ({ double t67012 = (h4_35612 * (less(f4062(7.0, sd_35592, n3_35605, j_35607), Value(0.5), 0) ? (-1.0) : 1.0)); (t67012 * (0.5 + (0.3 * num(f4062(8.0, sd_35592, n3_35605, j_35607))))); })); double t67016 = (q2_35615 * num(({ const Value t67013[] = {Value(0.55), Value(1.25), ({ const Value t67014[] = {Value((j_35607 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t67014, uint32_t(2)); })}; call(G.mix3_265, undefined, t67013, uint32_t(3)); }))); f4064(sc_35585, L5_35586, out10_35587, t67015, z_35600, side8_35596, q2_35615, t67016, add(Value(((j_35607 + 5000.0) * 31.0)), n3_35605), sea_35611, put7_35590); });
}
}
}
} }
}
}
}
}
return undefined;
}
// banks 129559
Value f4076(Value sc_35709, Value L5_35710, Value out10_35711, double S03_35712, Value len3_35713, Value free4_35714) { Globals& G = *now_; 
if (!truthy(({ Value t67123 = G.PLOTS_4187; element(t67123, get(get(get(sc_35709, NM(4), SITE(41169)), NM(104), SITE(41170)), NM(80), SITE(41171))); }))) {
return undefined;
}
Value col_35715 = ({ const Value t67124 = sc_35709; ({ const Value t67125[] = {f1178(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t67124, NM(512), SITE(41172), t67125, uint32_t(1)); }); }); Value low9_35716 = f1178(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t67126(listed({Value((-1.0)), Value(1.0)})); t67126.next();) { Value side8_35717 = t67126.now();
{

{ double n3_35729 = 8.0;
for (; (n3_35729 <= 11.0); (n3_35729 = (n3_35729 + 1.0))) {
{
Value z0_35730 = ({ const Value t67130 = ({ Value t67128 = G.Z4_4184; element(t67128, (n3_35729 + 1.0)); }); !t67130.none() ? t67130 : Value(Jmax(40.5, num(add(({ const Value t67129[] = {get(sc_35709, NM(4), SITE(41173)), Value((S03_35712 + (num(len3_35713) / 2.0))), side8_35717}; call(G.tarAt_1495, undefined, t67129, uint32_t(3)); }), Value(4.5))))); }); Value z1_35731 = ({ Value t67131 = G.Z4_4184; element(t67131, n3_35729); }); bool front7_35732 = (n3_35729 == 11.0);
if (((num(z1_35731) - num(z0_35730)) < 4.0)) {
continue;
}
Value last4_35733 = null;
{ double X_35734 = (S03_35712 + 5.0);
for (; ({ double t67133 = X_35734; less(Value(t67133), add(Value(S03_35712), len3_35713), 0); }); (void)(X_35734 = (X_35734 + 10.0))) {
{
Value r4_35735 = ({ double t67134 = X_35734; f4048(sc_35709, Value(t67134), Value(n3_35729), side8_35717); });
if ((!truthy(r4_35735) || !truthy(({ const Value t67135[] = {Value(X_35734), Value(4.0)}; call(free4_35714, undefined, t67135, uint32_t(2)); })))) {
{
(void)(last4_35733 = null);
continue;
}
}
{
Value a2_35736 = f4077(Value((X_35734 - 5.0)), z1_35731, sc_35709, out10_35711, side8_35717); Value b_35737 = f4077(Value((X_35734 + 5.0)), z1_35731, sc_35709, out10_35711, side8_35717);
if (truthy(({ const Value t67138 = ({ const Value t67136 = a2_35736; !truthy(t67136) ? t67136 : b_35737; }); !truthy(t67138) ? t67138 : Value((std::fabs(({ Value t67137 = get(a2_35736, NM(140), SITE(41174)); (num(t67137) - num(get(b_35737, NM(140), SITE(41175)))); })) < 3.0)); }))) {
{
(void)({ const Value t67139 = L5_35710; ({ const Value t67140[] = {({ const Value t67141 = a2_35736; ({ const Value t67142[] = {Value((num(get(a2_35736, NM(140), SITE(41176))) - 0.1)), Value((-0.5))}; invoke(t67141, NM(472), SITE(41177), t67142, uint32_t(2)); }); }), ({ const Value t67143 = b_35737; ({ const Value t67144[] = {Value((num(get(b_35737, NM(140), SITE(41178))) - 0.1)), Value((-0.5))}; invoke(t67143, NM(472), SITE(41179), t67144, uint32_t(2)); }); }), ({ const Value t67145 = b_35737; ({ const Value t67146[] = {add(get(b_35737, NM(140), SITE(41180)), Value(0.34)), Value(0.0)}; invoke(t67145, NM(472), SITE(41181), t67146, uint32_t(2)); }); }), ({ const Value t67147 = a2_35736; ({ const Value t67148[] = {add(get(a2_35736, NM(140), SITE(41182)), Value(0.34)), Value(0.0)}; invoke(t67147, NM(472), SITE(41183), t67148, uint32_t(2)); }); }), col_35715, Value(0.0)}; invoke(t67139, NM(767), SITE(41184), t67140, uint32_t(6)); }); });
(void)({ const Value t67149 = L5_35710; ({ const Value t67150[] = {({ const Value t67151 = a2_35736; ({ const Value t67152[] = {add(get(a2_35736, NM(140), SITE(41185)), Value(0.34)), Value(0.0)}; invoke(t67151, NM(472), SITE(41186), t67152, uint32_t(2)); }); }), ({ const Value t67153 = b_35737; ({ const Value t67154[] = {add(get(b_35737, NM(140), SITE(41187)), Value(0.34)), Value(0.0)}; invoke(t67153, NM(472), SITE(41188), t67154, uint32_t(2)); }); }), ({ const Value t67155 = b_35737; ({ const Value t67156[] = {Value((num(get(b_35737, NM(140), SITE(41189))) - 0.1)), Value(0.5)}; invoke(t67155, NM(472), SITE(41190), t67156, uint32_t(2)); }); }), ({ const Value t67157 = a2_35736; ({ const Value t67158[] = {Value((num(get(a2_35736, NM(140), SITE(41191))) - 0.1)), Value(0.5)}; invoke(t67157, NM(472), SITE(41192), t67158, uint32_t(2)); }); }), low9_35716, Value(0.0)}; invoke(t67149, NM(767), SITE(41193), t67150, uint32_t(6)); }); });
}
}
}
if (front7_35732) {
{
Value g_35738 = get(({ const Value t67159 = sc_35709; ({ const Value t67160[] = {Value(X_35734), Value((num(z0_35730) - 2.0)), Value(0.0), side8_35717}; invoke(t67159, NM(1792), SITE(41194), t67160, uint32_t(4)); }); }), NM(186), SITE(41195)); Value col2_35739 = ({ const Value t67161 = sc_35709; ({ const Value t67162[] = {({ const Value t67163 = g_35738; ({ const Value t67164[] = {Value(function(w4079, "", 1, {}, 2))}; invoke(t67163, NM(16), SITE(41196), t67164, uint32_t(1)); }); })}; invoke(t67161, NM(512), SITE(41197), t67162, uint32_t(1)); }); }); Value low10_35740 = ({ const Value t67165 = g_35738; ({ const Value t67166[] = {Value(function(w4080, "", 1, {}, 2))}; invoke(t67165, NM(16), SITE(41198), t67166, uint32_t(1)); }); }); Value a2_35741 = f4077(Value((X_35734 - 5.0)), z0_35730, sc_35709, out10_35711, side8_35717); Value b_35742 = f4077(Value((X_35734 + 5.0)), z0_35730, sc_35709, out10_35711, side8_35717);
if (truthy(({ const Value t67169 = ({ const Value t67167 = a2_35741; !truthy(t67167) ? t67167 : b_35742; }); !truthy(t67169) ? t67169 : Value((std::fabs(({ Value t67168 = get(a2_35741, NM(140), SITE(41199)); (num(t67168) - num(get(b_35742, NM(140), SITE(41200)))); })) < 3.0)); }))) {
{
(void)({ const Value t67170 = L5_35710; ({ const Value t67171[] = {({ const Value t67172 = a2_35741; ({ const Value t67173[] = {Value((num(get(a2_35741, NM(140), SITE(41201))) - 0.1)), Value((-0.5))}; invoke(t67172, NM(472), SITE(41202), t67173, uint32_t(2)); }); }), ({ const Value t67174 = b_35742; ({ const Value t67175[] = {Value((num(get(b_35742, NM(140), SITE(41203))) - 0.1)), Value((-0.5))}; invoke(t67174, NM(472), SITE(41204), t67175, uint32_t(2)); }); }), ({ const Value t67176 = b_35742; ({ const Value t67177[] = {add(get(b_35742, NM(140), SITE(41205)), Value(0.24)), Value(0.0)}; invoke(t67176, NM(472), SITE(41206), t67177, uint32_t(2)); }); }), ({ const Value t67178 = a2_35741; ({ const Value t67179[] = {add(get(a2_35741, NM(140), SITE(41207)), Value(0.24)), Value(0.0)}; invoke(t67178, NM(472), SITE(41208), t67179, uint32_t(2)); }); }), col2_35739, Value(0.0)}; invoke(t67170, NM(767), SITE(41209), t67171, uint32_t(6)); }); });
(void)({ const Value t67180 = L5_35710; ({ const Value t67181[] = {({ const Value t67182 = a2_35741; ({ const Value t67183[] = {add(get(a2_35741, NM(140), SITE(41210)), Value(0.24)), Value(0.0)}; invoke(t67182, NM(472), SITE(41211), t67183, uint32_t(2)); }); }), ({ const Value t67184 = b_35742; ({ const Value t67185[] = {add(get(b_35742, NM(140), SITE(41212)), Value(0.24)), Value(0.0)}; invoke(t67184, NM(472), SITE(41213), t67185, uint32_t(2)); }); }), ({ const Value t67186 = b_35742; ({ const Value t67187[] = {Value((num(get(b_35742, NM(140), SITE(41214))) - 0.1)), Value(0.5)}; invoke(t67186, NM(472), SITE(41215), t67187, uint32_t(2)); }); }), ({ const Value t67188 = a2_35741; ({ const Value t67189[] = {Value((num(get(a2_35741, NM(140), SITE(41216))) - 0.1)), Value(0.5)}; invoke(t67188, NM(472), SITE(41217), t67189, uint32_t(2)); }); }), low10_35740, Value(0.0)}; invoke(t67180, NM(767), SITE(41218), t67181, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35733, null) && ({ Value t67190 = last4_35733; !equal(t67190, element(r4_35735, 2.0)); }))) {
{
Value G23_35745 = element(r4_35735, 2.0); double M7_35746 = 3.0;
{ double j_35747 = 0.0;
for (; (j_35747 < M7_35746); (j_35747 = (j_35747 + 1.0))) {
{
Value za_35748 = ({ const Value t67192[] = {z0_35730, z1_35731, Value((j_35747 / M7_35746))}; call(G.mix3_265, undefined, t67192, uint32_t(3)); }); Value zb_35749 = ({ const Value t67193[] = {z0_35730, z1_35731, Value(((j_35747 + 1.0) / M7_35746))}; call(G.mix3_265, undefined, t67193, uint32_t(3)); }); Value a2_35750 = f4077(Value((num(G23_35745) - 0.5)), za_35748, sc_35709, out10_35711, side8_35717); Value a22_35751 = f4077(add(G23_35745, Value(0.5)), za_35748, sc_35709, out10_35711, side8_35717); Value b_35752 = f4077(Value((num(G23_35745) - 0.5)), zb_35749, sc_35709, out10_35711, side8_35717); Value b2_35753 = f4077(add(G23_35745, Value(0.5)), zb_35749, sc_35709, out10_35711, side8_35717);
if (((((!truthy(a2_35750) || !truthy(b_35752)) || !truthy(a22_35751)) || !truthy(b2_35753)) || (std::fabs(({ Value t67194 = get(a2_35750, NM(140), SITE(41219)); (num(t67194) - num(get(b_35752, NM(140), SITE(41220)))); })) > 4.0))) {
continue;
}
(void)({ const Value t67195 = L5_35710; ({ const Value t67196[] = {({ const Value t67197 = a2_35750; ({ const Value t67198[] = {add(get(a2_35750, NM(140), SITE(41221)), Value(0.3)), Value(0.0)}; invoke(t67197, NM(472), SITE(41222), t67198, uint32_t(2)); }); }), ({ const Value t67199 = a22_35751; ({ const Value t67200[] = {add(get(a2_35750, NM(140), SITE(41223)), Value(0.3)), Value(0.0)}; invoke(t67199, NM(472), SITE(41224), t67200, uint32_t(2)); }); }), ({ const Value t67201 = b2_35753; ({ const Value t67202[] = {add(get(b_35752, NM(140), SITE(41225)), Value(0.3)), Value(0.0)}; invoke(t67201, NM(472), SITE(41226), t67202, uint32_t(2)); }); }), ({ const Value t67203 = b_35752; ({ const Value t67204[] = {add(get(b_35752, NM(140), SITE(41227)), Value(0.3)), Value(0.0)}; invoke(t67203, NM(472), SITE(41228), t67204, uint32_t(2)); }); }), col_35715, Value(0.0)}; invoke(t67195, NM(767), SITE(41229), t67196, uint32_t(6)); }); });
Value u_35754 = f4077(Value((num(G23_35745) - 0.5)), za_35748, sc_35709, out10_35711, side8_35717); Value v_35755 = f4077(Value((num(G23_35745) - 0.5)), zb_35749, sc_35709, out10_35711, side8_35717);
(void)({ const Value t67205 = L5_35710; ({ const Value t67206[] = {({ const Value t67207 = u_35754; ({ const Value t67208[] = {Value((num(get(a2_35750, NM(140), SITE(41230))) - 0.1)), Value(0.0)}; invoke(t67207, NM(472), SITE(41231), t67208, uint32_t(2)); }); }), ({ const Value t67209 = u_35754; ({ const Value t67210[] = {add(get(a2_35750, NM(140), SITE(41232)), Value(0.3)), Value(0.0)}; invoke(t67209, NM(472), SITE(41233), t67210, uint32_t(2)); }); }), ({ const Value t67211 = v_35755; ({ const Value t67212[] = {add(get(b_35752, NM(140), SITE(41234)), Value(0.3)), Value(0.0)}; invoke(t67211, NM(472), SITE(41235), t67212, uint32_t(2)); }); }), ({ const Value t67213 = v_35755; ({ const Value t67214[] = {Value((num(get(b_35752, NM(140), SITE(41236))) - 0.1)), Value(0.0)}; invoke(t67213, NM(472), SITE(41237), t67214, uint32_t(2)); }); }), low9_35716, Value(0.0)}; invoke(t67205, NM(767), SITE(41238), t67206, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35733 = element(r4_35735, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 130577
Value w4250(const Call& c) { (void)c;     Value q2_36914 = c[0]; 
return Value(equal(element(q2_36914, 0.0), TX(504)));
}
// function 130877
Value w4314(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37338 = c[0]; 
return Value((std::fabs((num(X_37327) - num(get(q2_37338, NM(103), SITE(43114))))) < 170.0));
}
// wordCard 131525
Value f4359(Value K2_37691, Value i_37692) { Globals& G = *now_; 
Value q2_37693 = ({ const Value t70385[] = {get(K2_37691, NM(515), SITE(43517)), i_37692}; call(G.wordFor_4319, undefined, t70385, uint32_t(2)); }); Value H7_37694 = ({ const Value t70386 = get(K2_37691, NM(515), SITE(43518)); ({ const Value t70387[] = {get(i_37692, NM(103), SITE(43519))}; invoke(t70386, NM(42), SITE(43520), t70387, uint32_t(1)); }); });
if (truthy(q2_37693)) {
(void)f527(K2_37691, ({ const Value t70390 = f1251(K2_37691, i_37692, ({ const Value t70388 = K2_37691; ({ const Value t70389[] = {get(K2_37691, NM(49), SITE(43521)), Value(0.0)}; invoke(t70388, NM(479), SITE(43522), t70389, uint32_t(2)); }); }), H7_37694); ({ const Value t70391[] = {Value(25.0)}; call(t70390, undefined, t70391, uint32_t(1)); }); }), q2_37693);
}
return undefined;
}
// mid0 132358
double f4403(Value p_38096) { 
return (num(({ double t71400 = (-num(get(p_38096, NM(768), SITE(44008)))); add(Value(t71400), get(p_38096, NM(774), SITE(44009))); })) / 2.0);
}
// on14 135142
Value f4500(Value s2_38845, Value o_38846, Value P15_38828, double S03_38830, double step5_38835, Value at19_38829) { Globals& G = *now_; 
Value i_38847 = ({ const Value t72227[] = {Value(0.0), ({ const Value t72228[] = {Value((num(lengthOf(P15_38828, SITE(44340))) - 2.0)), ({ const Value t72229[] = {Value(((num(s2_38845) - S03_38830) / step5_38835))}; call(G.floor7_4420, undefined, t72229, uint32_t(1)); })}; call(G.min10_4418, undefined, t72228, uint32_t(2)); })}; call(G.max10_4419, undefined, t72227, uint32_t(2)); }); double u_38848 = ((num(s2_38845) - num(get(element(P15_38828, i_38847), NM(103), SITE(44341)))) / step5_38835); Value a2_38849 = ({ const Value t72230[] = {element(P15_38828, i_38847), Value((-num(o_38846))), get(element(P15_38828, i_38847), NM(552), SITE(44342))}; call(at19_38829, undefined, t72230, uint32_t(3)); }); Value b_38850 = ({ const Value t72231[] = {element(P15_38828, add(i_38847, Value(1.0))), Value((-num(o_38846))), get(element(P15_38828, add(i_38847, Value(1.0))), NM(552), SITE(44343))}; call(at19_38829, undefined, t72231, uint32_t(3)); });
return listed({({ Value t72233 = element(a2_38849, 0.0); add(t72233, Value((({ Value t72232 = element(b_38850, 0.0); (num(t72232) - num(element(a2_38849, 0.0))); }) * u_38848))); }), ({ Value t72235 = element(a2_38849, 1.0); add(t72235, Value((({ Value t72234 = element(b_38850, 1.0); (num(t72234) - num(element(a2_38849, 1.0))); }) * u_38848))); }), ({ Value t72237 = element(a2_38849, 2.0); add(t72237, Value((({ Value t72236 = element(b_38850, 2.0); (num(t72236) - num(element(a2_38849, 2.0))); }) * u_38848))); })});
}
// function 135401
Value w4534(const Call& c) { Globals& G = *now_; (void)c;     Value v_39086 = c[0]; Value n3_39087 = c[1]; 
return ({ const Value t72513[] = {v_39086, element(G.AIR7_4441, n3_39087), Value(0.06)}; call(G.mix3_265, undefined, t72513, uint32_t(3)); });
}
// spread3 138264
Value f4708(Value free4_40146, Value T6_40147) { 
{ bool go4_40183 = true;
for (; go4_40183; ) {
{
(void)(go4_40183 = false);
for (Walk t74573(free4_40146); t74573.next();) { Value p_40184 = t74573.now();
if (truthy(({ const bool t74578 = !truthy(get(p_40184, NM(1336), SITE(46203))); !t74578 ? Value(t74578) : ({ const Value t74576 = ({ const Value t74574 = T6_40147; ({ const Value t74575[] = {p_40184}; invoke(t74574, NM(75), SITE(46204), t74575, uint32_t(1)); }); }); ({ const Value t74577[] = {Value(function(w4709, "", 1, {p_40184}, 2))}; invoke(t74576, NM(73), SITE(46205), t74577, uint32_t(1)); }); }); }))) {
(void)({ const bool t74579 = (go4_40183 = true); set(p_40184, NM(1336), Value(t74579), SITE(46206)); t74579; });
}
}
}
} }
return undefined;
}
// col 138604
Value f4747(Value x_40478, Value cols3_40467, Value sc_40457, Value M7_40466, Value sg_40465, Value out10_40459) { 
double k_40479 = Jround((num(x_40478) * 50.0));
Value p_40480 = ({ const Value t74958 = cols3_40467; ({ const Value t74959[] = {Value(k_40479)}; invoke(t74958, NM(75), SITE(46513), t74959, uint32_t(1)); }); });
if (!truthy(p_40480)) {
(void)({ const Value t74960 = cols3_40467; ({ const Value t74961[] = {Value(k_40479), (p_40480 = ({ const Value t74962 = sc_40457; ({ const Value t74963[] = {Value((num(M7_40466) - (num(sg_40465) * num(x_40478)))), out10_40459}; invoke(t74962, NM(178), SITE(46514), t74963, uint32_t(2)); }); }))}; invoke(t74960, NM(76), SITE(46515), t74961, uint32_t(2)); }); });
}
return p_40480;
}
// turn4 139429
Value f4797(Value K2_40800, Value i0_40801, Value X_40802, Value d_40803, double a2_40804) { 
double u_40805 = std::cos(a2_40804); double v_40806 = std::sin(a2_40804);
{ Value i_40807 = i0_40801;
for (; ({ Value t75569 = i_40807; less(t75569, lengthOf(get(K2_40800, NM(116), SITE(47011)), SITE(47012)), 0); }); (i_40807 = Value((num(i_40807) + 1.0)))) {
{
Value f3_40808 = ({ Value t75570 = get(K2_40800, NM(116), SITE(47013)); element(t75570, i_40807); });
(void)({ const Value t75573 = ({ const Value t75571 = get(f3_40808, NM(124), SITE(47014)); ({ const Value t75572[] = {Value(function(w4798, "", 1, {X_40802, Value(u_40805), d_40803, Value(v_40806)}, 2))}; invoke(t75571, NM(16), SITE(47015), t75572, uint32_t(1)); }); }); set(f3_40808, NM(124), t75573, SITE(47016)); t75573; });
(void)({ const double t75577 = ({ Value t75574 = element(element(get(f3_40808, NM(124), SITE(47017)), 0.0), 2.0); Value t75575 = element(element(get(f3_40808, NM(124), SITE(47018)), 1.0), 2.0); Value t75576 = element(element(get(f3_40808, NM(124), SITE(47019)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75574), num(t75575)), num(t75576)), num(element(element(get(f3_40808, NM(124), SITE(47020)), 3.0), 2.0))); }); set(f3_40808, NM(473), Value(t75577), SITE(47021)); t75577; });
}
} }
return undefined;
}
// gates 140443
Value f4902(Value sc_41463, Value L5_41464, Value out10_41465) { Globals& G = *now_; 
Value w_41466 = get(sc_41463, NM(4), SITE(47854)); Value g_41467 = get(w_41466, NM(1933), SITE(47855)); Value a2_41468 = get(out10_41465, NM(103), SITE(47856)); Value b_41469 = add(a2_41468, get(out10_41465, NM(85), SITE(47857)));
if (((less(b_41469, Value(({ Value t76934 = get(g_41467, NM(103), SITE(47858)); (num(t76934) - G.SPAN5_4643); })), 0) || less(a2_41468, ({ Value t76935 = get(g_41467, NM(101), SITE(47859)); add(t76935, Value(G.SPAN5_4643)); }), 1)) || (less(a2_41468, ({ Value t76936 = get(g_41467, NM(103), SITE(47860)); add(t76936, Value(G.SPAN5_4643)); }), 1) && less(b_41469, Value(({ Value t76937 = get(g_41467, NM(101), SITE(47861)); (num(t76937) - G.SPAN5_4643); })), 0)))) {
return undefined;
}
Value cache2_41470 = construct(global(NM(653), SITE(47862)), nullptr, uint32_t(0)); bool moon3_41475 = equal(get(get(w_41466, NM(104), SITE(47863)), NM(80), SITE(47864)), TX(191));





if (f4906(get(g_41467, NM(103), SITE(47865)), a2_41468, b_41469)) {
{
Value q2_41555 = f4898(w_41466, g_41467, get(g_41467, NM(103), SITE(47866)));
(void)({ double t76938 = (num(get(g_41467, NM(103), SITE(47867))) - 0.15); Value t76939 = add(get(g_41467, NM(103), SITE(47868)), Value(0.15)); Value t76940 = add(get(q2_41555, NM(117), SITE(47869)), Value(0.1)); f4910(Value(t76938), t76939, t76940, Value((num(get(q2_41555, NM(61), SITE(47870))) - 0.1)), undefined, MISSING, sc_41463, L5_41464, out10_41465, cache2_41470); });
}
}
{ double n3_41556 = 0.0;
for (; ({ double t76942 = n3_41556; (t76942 < G.PLACES5_4659); }); (n3_41556 = (n3_41556 + 1.0))) {
{
double X_41557 = ({ double t76945 = ({ Value t76943 = get(g_41467, NM(103), SITE(47871)); (num(t76943) - G.FRONT3_4660); }); (t76945 - ({ Value t76944 = get(g_41467, NM(1502), SITE(47872)); (num(t76944) * double(i32(n3_41556) >> (u32(1.0) & 31))); })); }); double o_41558 = (truthy(double(i32(n3_41556) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4906(Value(X_41557), a2_41468, b_41469)) {
continue;
}
(void)f4910(Value((X_41557 - 0.14)), Value(X_41557), Value((o_41558 - 1.15)), Value((o_41558 + 1.15)), undefined, MISSING, sc_41463, L5_41464, out10_41465, cache2_41470);
for (Walk t76946(listed({Value((-1.15)), Value(1.03)})); t76946.next();) { Value e_41559 = t76946.now();
(void)({ Value t76947 = add(Value(o_41558), e_41559); f4910(Value((X_41557 - 1.1)), Value((X_41557 - 0.14)), t76947, add(add(Value(o_41558), e_41559), Value(0.12)), undefined, MISSING, sc_41463, L5_41464, out10_41465, cache2_41470); });
}
}
} }
if (f4906(({ Value t76948 = get(g_41467, NM(103), SITE(47873)); add(t76948, Value(G.AHEAD2_4642)); }), a2_41468, b_41469)) {
{
Value X_41560 = ({ Value t76949 = get(g_41467, NM(103), SITE(47874)); add(t76949, Value(G.AHEAD2_4642)); }); Value q2_41561 = f4898(w_41466, g_41467, X_41560); Value m3_41562 = get(q2_41561, NM(58), SITE(47875));
(void)f4914(X_41560, q2_41561, L5_41464, sc_41463, cache2_41470, out10_41465);
(void)({ double t76950 = (num(X_41560) - 0.34); double t76951 = (num(X_41560) - 0.18); double t76952 = (num(m3_41562) - 1.62); Value t76953 = add(m3_41562, Value(1.62)); double t76954 = (G.LOW10_4651 - 0.16); double t76955 = (G.LOW10_4651 + 0.62); f4909(t76950, Value(t76951), t76952, t76953, t76954, t76955, G.DARK12_4645, Value(99.0), L5_41464, out10_41465, cache2_41470, sc_41463); });
for (Walk t76956(G.EYES2_4655); t76956.next();) { Value e_41563 = t76956.now();
{
(void)({ double t76957 = (num(X_41560) - 0.35); Value t76958 = add(m3_41562, e_41563); double t76959 = (G.LOW10_4651 + 0.23); double t76960 = (G.LAMP7_4653 + 0.035); f4912(t76957, t76958, t76959, t76960, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ double t76961 = (num(X_41560) - 0.36); Value t76962 = add(m3_41562, e_41563); double t76963 = (G.LOW10_4651 + 0.23); double t76964 = G.LAMP7_4653; f4912(t76961, t76962, t76963, t76964, G.OFF3_4650, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
}
(void)f4915(X_41560, q2_41561, 5.0, listed({Value(0.06), Value(0.94)}), out10_41465, cache2_41470, sc_41463);
}
}
if (f4906(get(g_41467, NM(101), SITE(47876)), a2_41468, b_41469)) {
{
Value X_41564 = get(g_41467, NM(101), SITE(47877)); Value q2_41565 = f4898(w_41466, g_41467, X_41564); double n3_41566 = Jround((({ Value t76965 = get(q2_41565, NM(61), SITE(47878)); (num(t76965) - num(get(q2_41565, NM(117), SITE(47879)))); }) / 0.5)); double d_41567 = (({ Value t76966 = get(q2_41565, NM(61), SITE(47880)); (num(t76966) - num(get(q2_41565, NM(117), SITE(47881)))); }) / n3_41566);
{ double i_41570 = 0.0;
for (; (i_41570 < n3_41566); (i_41570 = (i_41570 + 1.0))) {
for (Walk t76968(listed({Value(0.0), Value(1.0)})); t76968.next();) { Value j_41571 = t76968.now();
(void)({ Value t76971 = add(X_41564, Value((num(j_41571) * 0.5))); Value t76972 = add(add(X_41564, Value((num(j_41571) * 0.5))), Value(0.5)); Value t76973 = ({ Value t76969 = get(q2_41565, NM(117), SITE(47882)); add(t76969, Value((i_41570 * d_41567))); }); Value t76974 = ({ Value t76970 = get(q2_41565, NM(117), SITE(47883)); add(t76970, Value(((i_41570 + 1.0) * d_41567))); }); f4910(t76971, t76972, t76973, t76974, (truthy(double(i32(num(add(Value(i_41570), j_41571))) & i32(1.0))) ? G.PAINT4_4648 : G.BLACK22_4647), MISSING, sc_41463, L5_41464, out10_41465, cache2_41470); });
}
} }
(void)f4914(X_41564, q2_41565, L5_41464, sc_41463, cache2_41470, out10_41465);
double N8_41568 = Jround((({ Value t76975 = get(q2_41565, NM(329), SITE(47884)); (num(t76975) - num(get(q2_41565, NM(207), SITE(47885)))); }) / 0.34)); double D11_41569 = (({ Value t76976 = get(q2_41565, NM(329), SITE(47886)); (num(t76976) - num(get(q2_41565, NM(207), SITE(47887)))); }) / N8_41568);
{ double i_41572 = 0.0;
for (; (i_41572 < N8_41568); (i_41572 = (i_41572 + 1.0))) {
{ double j_41573 = 0.0;
for (; (j_41573 < 3.0); (j_41573 = (j_41573 + 1.0))) {
(void)({ double t76984 = (num(X_41564) - 0.2); double t76985 = (num(X_41564) - 0.2); Value t76986 = ({ Value t76979 = get(q2_41565, NM(207), SITE(47888)); add(t76979, Value((i_41572 * D11_41569))); }); Value t76987 = ({ Value t76980 = get(q2_41565, NM(207), SITE(47889)); add(t76980, Value(((i_41572 + 1.0) * D11_41569))); }); double t76988 = ({ double t76981 = (G.LOW10_4651 - 0.08); (t76981 + (j_41573 * 0.34)); }); double t76989 = ({ double t76982 = (G.LOW10_4651 + 0.26); (t76982 + (j_41573 * 0.34)); }); f4907(Value(t76984), Value(t76985), t76986, t76987, Value(t76988), Value(t76989), (truthy(double(i32(({ double t76983 = i_41572; (t76983 + j_41573); })) & i32(1.0))) ? G.WHITE31_4646 : G.BLACK22_4647), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
} }
} }
(void)({ double t76990 = (num(X_41564) - 0.2); Value t76991 = add(X_41564, Value(0.17)); Value t76992 = get(q2_41565, NM(207), SITE(47890)); Value t76993 = get(q2_41565, NM(329), SITE(47891)); double t76994 = (G.LOW10_4651 - 0.08); f4908(Value(t76990), t76991, t76992, t76993, t76994, G.DARK12_4645, MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)f4915(X_41564, q2_41565, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41465, cache2_41470, sc_41463);
}
}
if (truthy(get(g_41467, NM(629), SITE(47892)))) {
{
for (Walk t76995(listed({add(get(g_41467, NM(103), SITE(47893)), Value(45.0)), add(get(g_41467, NM(103), SITE(47894)), Value(420.0))})); t76995.next();) { Value X_41574 = t76995.now();
if (f4906(X_41574, a2_41468, b_41469)) {
{
Value q2_41575 = f4898(w_41466, g_41467, X_41574);
for (Walk t76996(listed({Value((num(get(q2_41575, NM(207), SITE(47895))) - 0.3)), add(get(q2_41575, NM(329), SITE(47896)), Value(0.3))})); t76996.next();) { Value o_41576 = t76996.now();
{

(void)({ double t76997 = (num(X_41574) - 0.035); Value t76998 = add(X_41574, Value(0.035)); double t76999 = (num(o_41576) - 0.035); Value t77000 = add(o_41576, Value(0.035)); double t77001 = f4911(X_41574, o_41576, sc_41463, cache2_41470, out10_41465); Value t77002 = G.STEEL9_4644; f4909(t76997, t76998, t76999, t77000, t77001, 2.1, t77002, get(q2_41575, NM(58), SITE(47897)), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ double t77003 = (num(X_41574) - 0.04); double t77004 = (num(X_41574) - 0.04); double t77005 = (num(o_41576) - 0.36); Value t77006 = add(o_41576, Value(0.36)); f4907(Value(t77003), Value(t77004), Value(t77005), t77006, Value(1.95), Value(2.67), G.BLUE3_4649, MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ const Value t77007 = L5_41464; ({ const Value t77008[] = {f4916((-0.06), (-0.04), X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.06, (-0.04), X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.06, 0.28, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916((-0.06), 0.28, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), G.WHITE31_4646, Value(3.0)}; invoke(t77007, NM(767), SITE(47898), t77008, uint32_t(6)); }); });
(void)({ const Value t77009 = L5_41464; ({ const Value t77010[] = {f4916((-0.2), 0.24, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.2, 0.24, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.0, 0.48, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), f4916(0.0, 0.48, X_41574, o_41576, out10_41465, cache2_41470, sc_41463), G.WHITE31_4646, Value(3.0)}; invoke(t77009, NM(767), SITE(47899), t77010, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41484 = f4899(w_41466, g_41467, get(sc_41463, NM(271), SITE(47900))); Value seats3_41485 = Value(array());
for (Walk t77011(get(C7_41484, NM(342), SITE(47901))); t77011.next();) { const Value t77012 = listOf(t77011.now()); Value X0_41583 = element(t77012, 0.0); Value X1_41584 = element(t77012, 1.0); Value o_41585 = element(t77012, 2.0);
{
if (!f4906(X0_41583, a2_41468, b_41469)) {
continue;
}
double y_41586 = f4917(X0_41583, o_41585, sc_41463, cache2_41470, out10_41465); double e_41587 = f4917(Value(Jmin(num(X1_41584), (num(b_41469) - 0.01))), o_41585, sc_41463, cache2_41470, out10_41465);
if ((!f4918(y_41586) || !f4918(e_41587))) {
continue;
}

(void)f4919(1.02, 0.05, G.STEEL9_4644, L5_41464, X0_41583, o_41585, y_41586, X1_41584, e_41587, out10_41465, cache2_41470, sc_41463);
(void)f4919(0.16, 0.04, f4905(G.STEEL9_4644, 0.8), L5_41464, X0_41583, o_41585, y_41586, X1_41584, e_41587, out10_41465, cache2_41470, sc_41463);
{ double i_41592 = 1.0;
for (; (i_41592 < 8.0); (i_41592 = (i_41592 + 1.0))) {
{
Value X_41593 = add(X0_41583, Value((({ double t77014 = i_41592; (t77014 * (num(X1_41584) - num(X0_41583))); }) / 8.0))); double v_41594 = (y_41586 + (((e_41587 - y_41586) * i_41592) / 8.0));
(void)({ Value t77015 = add(X_41593, Value(0.03)); f4907(X_41593, t77015, o_41585, o_41585, Value((v_41594 + 0.2)), Value((v_41594 + 1.02)), f4905(G.STEEL9_4644, 0.78), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
} }
for (Walk t77016(listed({X0_41583, Value((num(X1_41584) - 0.05))})); t77016.next();) { Value X_41595 = t77016.now();
{
double v_41596 = (equal(X_41595, X0_41583) ? y_41586 : e_41587);
(void)({ Value t77017 = add(X_41595, Value(0.05)); f4907(X_41595, t77017, o_41585, o_41585, Value((v_41596 - 0.1)), Value((v_41596 + 1.07)), G.STEEL9_4644, MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
}
}
}
for (Walk t77018(get(C7_41484, NM(1932), SITE(47902))); t77018.next();) { const Value t77019 = listOf(t77018.now()); Value X_41597 = element(t77019, 0.0); Value o_41598 = element(t77019, 1.0);
if (f4906(X_41597, a2_41468, b_41469)) {
{
double y_41599 = f4917(X_41597, o_41598, sc_41463, cache2_41470, out10_41465);
if (!f4918(y_41599)) {
continue;
}
double e_41600 = Jsign(num(o_41598)); double i_41601 = (num(o_41598) - (e_41600 * 0.5));
(void)({ double t77020 = (num(X_41597) - 0.06); Value t77021 = add(X_41597, Value(0.06)); double t77022 = (num(o_41598) - 0.06); Value t77023 = add(o_41598, Value(0.06)); double t77024 = G.MAST2_4654; f4909(t77020, t77021, t77022, t77023, (y_41599 - 0.2), t77024, G.STEEL9_4644, Value(0.0), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ double t77025 = (num(X_41597) - 0.5); Value t77026 = add(X_41597, Value(0.5)); double t77027 = (G.MAST2_4654 - 0.3); double t77028 = (G.MAST2_4654 + 0.1); f4909(t77025, t77026, (i_41601 - 0.12), Value((i_41601 + 0.12)), t77027, t77028, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41464, out10_41465, cache2_41470, sc_41463); });
(void)({ const Value t77031 = ({ const Value t77030 = out10_41465; Value t77029 = get(t77030, NM(197), SITE(47903)); if (!truthy(t77029)) { t77029 = Value(array()); set(t77030, NM(197), t77029, SITE(47904)); } t77029; }); ({ const Value t77032[] = {made(SHAPE(675), {f4904(X_41597, Value(i_41601), Value((G.MAST2_4654 - 0.1)), out10_41465, cache2_41470, sc_41463), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41600 > 0.0)))), f4904(X_41597, Value((num(o_41598) - (e_41600 * 4.6))), Value(0.05), out10_41465, cache2_41470, sc_41463)})}; invoke(t77031, NM(2), SITE(47905), t77032, uint32_t(1)); }); });
}
}
}
for (Walk t77033(get(C7_41484, NM(579), SITE(47906))); t77033.next();) { const Value t77034 = listOf(t77033.now()); Value X_41602 = element(t77034, 0.0); Value o_41603 = element(t77034, 1.0); Value who3_41604 = element(t77034, 2.0); Value die2_41605 = element(t77034, 3.0); Value h4_41606 = element(t77034, 4.0);
if (f4906(X_41602, a2_41468, b_41469)) {
{
double y_41607 = f4917(X_41602, o_41603, sc_41463, cache2_41470, out10_41465);
if (f4918(y_41607)) {
(void)({ const Value t77035 = seats3_41485; ({ const Value t77036[] = {listed({f4904(X_41602, o_41603, Value(y_41607), out10_41465, cache2_41470, sc_41463), who3_41604, die2_41605, h4_41606})}; invoke(t77035, NM(2), SITE(47907), t77036, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t77037 = lengthOf(seats3_41485, SITE(47908)); !truthy(t77037) ? t77037 : Value(!moon3_41475); }))) {
{
Value B14_41608 = ({ const Value t77038[] = {Value(((num(lengthOf(seats3_41485, SITE(47909))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47910)), t77038, uint32_t(1)); }); Value f3_41609 = ({ const Value t77039[] = {B14_41608}; construct(global(NM(205), SITE(47911)), t77039, uint32_t(1)); }); Value u_41610 = ({ const Value t77040[] = {B14_41608}; construct(global(NM(77), SITE(47912)), t77040, uint32_t(1)); });
double n3_41611 = 0.0;
for (Walk t77041(seats3_41485); t77041.next();) { const Value t77042 = listOf(t77041.now()); Value q2_41612 = element(t77042, 0.0); Value kind3_41613 = element(t77042, 1.0); Value die2_41614 = element(t77042, 2.0); Value h4_41615 = element(t77042, 3.0);
for (Walk t77043(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t77043.next();) { const Value t77044 = listOf(t77043.now()); Value x_41616 = element(t77044, 0.0); Value y_41617 = element(t77044, 1.0);
{
double i_41618 = (n3_41611 * 6.0); double j_41619 = ((n3_41611 * 24.0) + 20.0);
(void)({ const Value t77045 = element(q2_41612, 0.0); put(f3_41609, Value(i_41618), t77045); t77045; });
(void)({ const Value t77046 = element(q2_41612, 1.0); put(f3_41609, Value((i_41618 + 1.0)), t77046); t77046; });
(void)({ const Value t77047 = element(q2_41612, 2.0); put(f3_41609, Value((i_41618 + 2.0)), t77047); t77047; });
(void)({ const Value t77048 = x_41616; put(f3_41609, Value((i_41618 + 3.0)), t77048); t77048; });
(void)({ const Value t77049 = y_41617; put(f3_41609, Value((i_41618 + 4.0)), t77049); t77049; });
(void)({ const Value t77050 = kind3_41613; put(u_41610, Value(j_41619), t77050); t77050; });
(void)({ const double t77051 = (num(die2_41614) * 255.0); put(u_41610, Value((j_41619 + 1.0)), Value(t77051)); t77051; });
(void)({ const double t77052 = (num(h4_41615) * 255.0); put(u_41610, Value((j_41619 + 2.0)), Value(t77052)); t77052; });
(void)({ const double t77053 = 255.0; put(u_41610, Value((j_41619 + 3.0)), Value(t77053)); t77053; });
(n3_41611 = (n3_41611 + 1.0));
}
}
}
(void)({ const Value t77057 = ({ const Value t77054 = get(sc_41463, NM(537), SITE(47913)); ({ const Value t77055[] = {TX(27), ({ const Value t77056[] = {B14_41608}; construct(global(NM(77), SITE(47914)), t77056, uint32_t(1)); })}; invoke(t77054, NM(1890), SITE(47915), t77055, uint32_t(2)); }); }); set(out10_41465, NM(54), t77057, SITE(47916)); t77057; });
}
}
return undefined;
}
// box11 140455
Value f4909(double X0_41512, Value X1_41513, double o0_41514, Value o1_41515, double y02_41516, double y12_41517, Value c2_41518, Value mid6_41519, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { if (missing(mid6_41519)) mid6_41519 = Value(0.0); 
double i_41520 = (less(Value((num(add(Value(o0_41514), o1_41515)) / 2.0)), mid6_41519, 1) ? Jmin(o0_41514, num(o1_41515)) : Jmax(o0_41514, num(o1_41515)));
(void)f4907(Value(X0_41512), Value(X0_41512), Value(o0_41514), o1_41515, Value(y02_41516), Value(y12_41517), f4905(c2_41518, 0.88), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
(void)f4907(Value(X0_41512), X1_41513, Value(i_41520), Value(i_41520), Value(y02_41516), Value(y12_41517), f4905(c2_41518, 0.74), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
(void)f4908(Value(X0_41512), X1_41513, Value(o0_41514), o1_41515, y12_41517, f4905(c2_41518, 1.05), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
if ((y02_41516 > 1.7)) {
(void)f4908(Value(X0_41512), X1_41513, Value(o0_41514), o1_41515, y02_41516, f4905(c2_41518, 0.5), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463);
}
return undefined;
}
// find2 144140
Value f5009(Value y_42173, double dir_42174, Value from4_42152, Value len3_42151, Value corner5_42156, Value turn8_42160, Value W9_42148, double reach9_42159, Value X_42149) { Globals& G = *now_; 
Value z0_42175 = ((dir_42174 > 0.0) ? from4_42152 : len3_42151);
double q2_42176 = 0.0;
if (((!truthy(corner5_42156) || (dir_42174 < 0.0)) || !truthy(({ const Value t77786[] = {corner5_42156, y_42173}; call(G.round12_4761, undefined, t77786, uint32_t(2)); })))) {
{
Value l_42177 = element(turn8_42160, ((dir_42174 > 0.0) ? 0.0 : 1.0)); Value w_42178 = ({ const Value t77787[] = {y_42173}; call(W9_42148, undefined, t77787, uint32_t(1)); });
{ double i_42179 = (num(lengthOf(l_42177, SITE(48355))) - 1.0);
for (; (i_42179 >= 0.0); (i_42179 = (i_42179 - 1.0))) {
if (((num(w_42178) * num(element(l_42177, i_42179))) > 0.43)) {
return add(z0_42175, Value(((dir_42174 * (i_42179 + 1.0)) / 2.0)));
}
} }
return z0_42175;
}
}
{ double d_42180 = 0.0;
for (; (d_42180 < reach9_42159); (void)(d_42180 = (d_42180 + 0.5))) {
if ((std::fabs(({ Value t77792 = ({ const Value t77790[] = {y_42173, add(z0_42175, Value((dir_42174 * (d_42180 + 0.5))))}; call(X_42149, undefined, t77790, uint32_t(2)); }); (num(t77792) - num(({ const Value t77791[] = {y_42173, add(z0_42175, Value((dir_42174 * d_42180)))}; call(X_42149, undefined, t77791, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42176 = (d_42180 + 0.5));
}
} }
return add(z0_42175, Value((dir_42174 * q2_42176)));
}
// function 144340
Value w5050(const Call& c) { (void)c;   const Value q2_42416 = c.fn->held_()[0];  Value x_42419 = c[0]; 
return Value((Jround((num(x_42419) - num(element(get(q2_42416, NM(7), SITE(48506)), 0.0)))) * 4.0));
}
// function 144376
Value w5055(const Call& c) { (void)c;   const Value A3_42448 = c.fn->held_()[0];  Value w_42450 = c[0]; 
return made(SHAPE(755), {get(w_42450, NM(204), SITE(48592)), (truthy(({ const Value t78172 = get(w_42450, NM(297), SITE(48594)); truthy(t78172) ? t78172 : get(A3_42448, NM(281), SITE(48595)); })) ? TX(376) : get(w_42450, NM(284), SITE(48593))), (truthy(({ const Value t78173 = get(w_42450, NM(297), SITE(48597)); truthy(t78173) ? t78173 : get(A3_42448, NM(281), SITE(48598)); })) ? TX(376) : get(w_42450, NM(284), SITE(48596))), get(w_42450, NM(284), SITE(48599)), get(w_42450, NM(283), SITE(48600)), ({ const Value t78175 = ({ const Value t78174 = get(A3_42448, NM(297), SITE(48601)); truthy(t78174) ? t78174 : get(w_42450, NM(297), SITE(48602)); }); truthy(t78175) ? t78175 : get(A3_42448, NM(1945), SITE(48603)); }), TX(2694), get(w_42450, NM(284), SITE(48604)), TX(2711), TX(448)});
}
// prof 144797
Value f5129(Value z_42869, Value O2_42803, Value len3_42562, Box* topH_42599, Value base11_42807, Value E2_42547, Box* hem_42813, Value roof6_42808, Value bay4_42809) { Globals& G = *now_; 
const Value t79393 = listOf(({ const Value t79390 = O2_42803; ({ const Value t79391[] = {({ const Value t79392[] = {z_42869, Value(1.0), Value((num(len3_42562) - 1.0))}; call(G.clamp4_264, undefined, t79392, uint32_t(3)); })}; invoke(t79390, NM(81), SITE(49313), t79391, uint32_t(1)); }); })); Value t_42870 = element(t79393, 0.0); Value b_42871 = element(t79393, 1.0);
(void)(t_42870 = ({ const Value t79398 = ({ Value t79395; t79395 = ({ const Value t79396 = topH_42599->v; if (t79396.none()) goto L79394; ({ const Value t79397[] = {z_42869}; call(t79396, undefined, t79397, uint32_t(1)); }); }); L79394: t79395; }); !t79398.none() ? t79398 : t_42870; }));
(void)(b_42871 = Value(Jmax(num(base11_42807), ({ Value t79399 = b_42871; Jmin(num(t79399), (num(t_42870) - 6.0)); }))));
if (truthy(({ const Value t79402 = get(E2_42547, NM(905), SITE(49314)); !truthy(t79402) ? t79402 : Value(less(z_42869, element(({ const Value t79400 = get(E2_42547, NM(905), SITE(49315)); ({ const Value t79401[] = {Value((-1.0))}; invoke(t79400, NM(81), SITE(49316), t79401, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42871 = Value(({ double t79404 = (num(t_42870) - 6.0); Jmin(t79404, num(({ const Value t79403[] = {get(E2_42547, NM(905), SITE(49317)), z_42869}; call(G.line6_4765, undefined, t79403, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79405 = hem_42813->v; !truthy(t79405) ? t79405 : Value(less(z_42869, add(element(hem_42813->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42871 = ({ const Value t79406[] = {Value(({ Value t79407 = b_42871; Jmin(num(t79407), num(element(hem_42813->v, 1.0))); })), b_42871, ({ const Value t79408[] = {Value(((num(z_42869) - num(element(hem_42813->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79408, uint32_t(1)); })}; call(G.mix3_265, undefined, t79406, uint32_t(3)); }));
}
}
(void)(t_42870 = Value(Jmin(({ Value t79409 = t_42870; Jmax(num(t79409), num(add(b_42871, Value(5.0)))); }), num(roof6_42808))));
if (truthy(({ const Value t79412 = get(E2_42547, NM(1253), SITE(49318)); !truthy(t79412) ? t79412 : Value(less(z_42869, element(({ const Value t79410 = get(E2_42547, NM(1253), SITE(49319)); ({ const Value t79411[] = {Value((-1.0))}; invoke(t79410, NM(81), SITE(49320), t79411, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42870 = Value(({ Value t79415 = t_42870; Jmin(num(t79415), ({ Value t79414 = add(b_42871, Value(5.0)); Jmax(num(t79414), num(({ const Value t79413[] = {get(E2_42547, NM(1253), SITE(49321)), z_42869}; call(G.line6_4765, undefined, t79413, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79417 = ({ const Value t79416 = get(E2_42547, NM(191), SITE(49322)); !truthy(t79416) ? t79416 : Value(less(z_42869, element(get(E2_42547, NM(191), SITE(49323)), 0.0), 1)); }); !truthy(t79417) ? t79417 : Value(less(z_42869, element(get(E2_42547, NM(191), SITE(49324)), 1.0), 0)); }))) {
(void)(t_42870 = Value(({ Value t79418 = t_42870; Jmax(num(t79418), num(element(get(E2_42547, NM(191), SITE(49325)), 2.0))); })));
}
if (truthy(({ const Value t79420 = ({ const Value t79419 = bay4_42809; !truthy(t79419) ? t79419 : Value(less(z_42869, element(bay4_42809, 0.0), 1)); }); !truthy(t79420) ? t79420 : Value(less(z_42869, element(bay4_42809, 1.0), 0)); }))) {
(void)(t_42870 = Value(({ Value t79421 = t_42870; Jmin(num(t79421), num(get(get(E2_42547, NM(1956), SITE(49326)), NM(13), SITE(49327)))); })));
}
return listed({t_42870, b_42871});
}
// pipe6 144829
bool f5136(double z_42899, double y_42900, Value pz_42823, Value py2_42824) { 
return (less(Value(z_42899), pz_42823, 0) && less(Value(y_42900), py2_42824, 0));
}
// f3 144837
Value w5142(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144951
Value w5175(const Call& c) { (void)c;      
return null;
}
// up6 145308
Value f5255(double d_43558, Box* topH_42599, Value len3_42562, Value m3_43556, Value liftH_42597, Value Ol_42570) { 
return ({ Value t79934 = ({ const Value t79929 = ({ const Value t79928[] = {Value(((num(len3_42562) - num(m3_43556)) + d_43558))}; call(topH_42599->v, undefined, t79928, uint32_t(1)); }); !t79929.none() ? t79929 : f5101(Value(((num(len3_42562) - num(m3_43556)) + d_43558)), Ol_42570, len3_42562); }); add(t79934, ({ const Value t79930 = global(NM(14), SITE(49541)); ({ Arr* t79931 = array(1); spread(t79931, ({ const Value t79932 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79933[] = {Value(function(w5256, "", 1, {liftH_42597, Value(d_43558)}, 2))}; invoke(t79932, NM(16), SITE(49542), t79933, uint32_t(1)); }); })); const Value t79931r = invoke(t79930, NM(130), SITE(49543), t79931->a, uint32_t(t79931->n)); keep(t79931); t79931r; }); })); });
}
// rearOf 148578
Value f5320(Value A3_44008, Value K2_44009, Value s2_44010, Value st6_44011) { Globals& G = *now_; 
Value w_44012 = get(A3_44008, NM(4), SITE(50010)); Value T6_44013 = get(get(A3_44008, NM(1195), SITE(50011)), NM(807), SITE(50012));
if (truthy(({ const Value t80659 = ({ const Value t80655 = get(w_44012, NM(457), SITE(50013)); truthy(t80655) ? t80655 : get(w_44012, NM(1903), SITE(50014)); }); truthy(t80659) ? t80659 : Value(!truthy(({ Value t80657; t80657 = ({ const Value t80658 = T6_44013; if (t80658.none()) goto L80656; get(t80658, NM(117), SITE(50015)); }); L80656: t80657; }))); }))) {
return null;
}
Value q2_44014 = ({ const Value t80660 = w_44012; ({ const Value t80661[] = {Value((num(s2_44010) - 6.0))}; invoke(t80660, NM(661), SITE(50016), t80661, uint32_t(1)); }); }); Value t_44015 = get(A3_44008, NM(1565), SITE(50017)); Value me_44016 = ({ const Value t80662 = t_44015; ({ const Value t80663[] = {s2_44010, Value(object())}; invoke(t80662, NM(81), SITE(50018), t80663, uint32_t(2)); }); }); double sn_44017 = std::sin(num(get(me_44016, NM(60), SITE(50019)))); double cs2_44018 = std::cos(num(get(me_44016, NM(60), SITE(50020)))); Value kind3_44019 = get(({ const Value t80664 = w_44012; ({ const Value t80665[] = {s2_44010, get(st6_44011, NM(174), SITE(50021))}; invoke(t80664, NM(81), SITE(50022), t80665, uint32_t(2)); }); }), NM(670), SITE(50023)); Value M7_44020 = f785(w_44012, s2_44010); double z_44021 = ({ Value t80670 = add(Value(30.0), ({ const Value t80666[] = {({ const Value t80667 = w_44012; ({ const Value t80668[] = {s2_44010}; invoke(t80667, NM(661), SITE(50024), t80668, uint32_t(1)); }); }), get(T6_44013, NM(143), SITE(50025))}; call(G.oursAt_297, undefined, t80666, uint32_t(2)); })); (num(t80670) - num(({ const Value t80669 = get(st6_44011, NM(442), SITE(50026)); truthy(t80669) ? t80669 : Value(0.0); }))); }); Value L5_44022 = get(K2_44009, NM(207), SITE(50027));
Value R6_44023 = G.out6_4955;
{ double i_44032 = 0.0;
for (; ({ double t80672 = i_44032; less(Value(t80672), lengthOf(G.AT3_4937, SITE(50028)), 0); }); (i_44032 = (i_44032 + 1.0))) {
{
Value p_44033 = ({ const Value t80673 = t_44015; ({ const Value t80674[] = {Value((num(s2_44010) - num(({ Value t80675 = G.AT3_4937; element(t80675, i_44032); })))), G.Q5_4939}; invoke(t80673, NM(81), SITE(50029), t80674, uint32_t(2)); }); }); double dx_44034 = ({ Value t80676 = get(p_44033, NM(7), SITE(50030)); (num(t80676) - num(get(me_44016, NM(7), SITE(50031)))); }); double dz_44035 = ({ Value t80677 = get(p_44033, NM(522), SITE(50032)); (num(t80677) - num(get(me_44016, NM(522), SITE(50033)))); });
(void)({ Value t80679 = get(R6_44023, NM(7), SITE(50034)); ({ const double t80678 = ((dx_44034 * cs2_44018) + (dz_44035 * sn_44017)); put(t80679, Value(i_44032), Value(t80678)); t80678; }); });
(void)({ Value t80682 = get(R6_44023, NM(8), SITE(50037)); double t80683 = i_44032; ({ const double t80681 = ({ Value t80680 = get(p_44033, NM(8), SITE(50035)); (num(t80680) - num(get(me_44016, NM(8), SITE(50036)))); }); put(t80682, Value(t80683), Value(t80681)); t80681; }); });
}
} }
Value b_44024 = get(R6_44023, NM(1070), SITE(50038));
(void)({ const double t80684 = 0.0; set(b_44024, NM(82), Value(t80684), SITE(50039)); t80684; });
double n3_44026 = std::floor(num(add(get(q2_44014, NM(126), SITE(50040)), Value(0.02)))); double m3_44027 = std::floor(num(add(get(q2_44014, NM(302), SITE(50041)), Value(0.02)))); double mid6_44028 = ({ double t80686 = ({ double t80685 = G.OURS_289; (t80685 + (G.LANE_288 * (n3_44026 - 1.0))); }); (t80686 + G.HALF5_4938); });
(void)f5321(Value((({ double t80687 = G.OURS_289; (t80687 - G.HALF5_4938); }) + 0.15)), 0.0, MISSING, b_44024, z_44021);
(void)f5321(Value((num(({ Value t80690 = ({ Value t80689 = ({ const Value t80688[] = {q2_44014}; call(G.base_295, undefined, t80688, uint32_t(1)); }); add(t80689, Value((G.LANE_288 * (m3_44027 - 1.0)))); }); add(t80690, Value(G.HALF5_4938)); })) - 0.15)), 0.0, MISSING, b_44024, z_44021);
{ double i_44039 = 1.0;
for (; (i_44039 < n3_44026); (i_44039 = (i_44039 + 1.0))) {
(void)f5321(Value(({ double t80694 = ({ double t80693 = G.OURS_289; (t80693 + ({ double t80692 = G.LANE_288; (t80692 * i_44039); })); }); (t80694 - G.HALF5_4938); })), 1.0, MISSING, b_44024, z_44021);
} }
{ double i_44040 = 1.0;
for (; (i_44040 < m3_44027); (i_44040 = (i_44040 + 1.0))) {
(void)f5321(Value(({ Value t80699 = ({ Value t80698 = ({ const Value t80696[] = {q2_44014}; call(G.base_295, undefined, t80696, uint32_t(1)); }); add(t80698, Value(({ double t80697 = G.LANE_288; (t80697 * i_44040); }))); }); (num(t80699) - G.HALF5_4938); })), 1.0, MISSING, b_44024, z_44021);
} }
if (less(get(q2_44014, NM(1430), SITE(50042)), Value(1.2), 1)) {
{
(void)f5321(Value((mid6_44028 - 0.1)), 0.0, MISSING, b_44024, z_44021);
(void)f5321(add(add(Value(mid6_44028), get(q2_44014, NM(1430), SITE(50043))), Value(0.1)), 0.0, MISSING, b_44024, z_44021);
}
} else {
(void)({ double t80700 = (mid6_44028 + (num(get(q2_44014, NM(1430), SITE(50044))) / 2.0)); f5321(Value(t80700), (((n3_44026 > 1.0) || less(get(q2_44014, NM(1430), SITE(50045)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_44024, z_44021); });
}
(void)({ Value t80703 = get(R6_44023, NM(762), SITE(50046)); ({ const double t80702 = (z_44021 - num(({ const Value t80701[] = {q2_44014}; call(G.nearOf_298, undefined, t80701, uint32_t(1)); }))); put(t80703, Value(0.0), Value(t80702)); t80702; }); });
(void)({ Value t80706 = get(R6_44023, NM(762), SITE(50047)); ({ const double t80705 = (z_44021 - num(({ const Value t80704[] = {q2_44014}; call(G.farOf_299, undefined, t80704, uint32_t(1)); }))); put(t80706, Value(1.0), Value(t80705)); t80705; }); });
(void)({ const double t80708 = std::fabs(num(({ const Value t80707 = get(st6_44011, NM(296), SITE(50048)); truthy(t80707) ? t80707 : Value(0.0); }))); set(R6_44023, NM(296), Value(t80708), SITE(50049)); t80708; });
(void)({ const Value t80709 = s2_44010; set(R6_44023, NM(103), t80709, SITE(50050)); t80709; });
(void)({ const Value t80710 = ((n3_44026 > 1.0) ? get(M7_44020, NM(753), SITE(50051)) : get(M7_44020, NM(58), SITE(50052))); set(R6_44023, NM(1170), t80710, SITE(50053)); t80710; });
(void)({ const double t80711 = (truthy(get(A3_44008, NM(12), SITE(50054))) ? (-1.0) : 1.0); set(R6_44023, NM(1520), Value(t80711), SITE(50055)); t80711; });
(void)({ const Value t80713 = ({ const Value t80712 = get(L5_44022, NM(65), SITE(50056)); truthy(t80712) ? t80712 : Value(0.0); }); set(R6_44023, NM(65), t80713, SITE(50057)); t80713; });
(void)({ const Value t80716 = (less(get(K2_44009, NM(559), SITE(50059)), Value(0.5), 1) ? null : ({ const Value t80714 = L5_44022; ({ const Value t80715[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80714, NM(193), SITE(50058), t80715, uint32_t(1)); }); })); set(R6_44023, NM(193), t80716, SITE(50060)); t80716; });
(void)({ Value t80717 = get(get(A3_44008, NM(1195), SITE(50061)), NM(271), SITE(50062)); f5310(A3_44008, st6_44011, s2_44010, t80717, get(R6_44023, NM(1224), SITE(50063))); });
(void)({ const Value t80719 = ({ const Value t80718[] = {w_44012, s2_44010, A3_44008}; call(G.beside6_4954, undefined, t80718, uint32_t(3)); }); set(R6_44023, NM(1633), t80719, SITE(50064)); t80719; });
Value by3_44029 = get(R6_44023, NM(1633), SITE(50065));
(void)({ const Value t80723 = (truthy(({ const Value t80722 = get(by3_44029, NM(1206), SITE(50068)); !truthy(t80722) ? t80722 : lengthOf(get(by3_44029, NM(454), SITE(50069)), SITE(50070)); })) ? ({ const Value t80720 = get(by3_44029, NM(1206), SITE(50066)); ({ const Value t80721[] = {Value(function(w5322, "", 1, {L5_44022}, 2))}; invoke(t80720, NM(16), SITE(50067), t80721, uint32_t(1)); }); }) : null); set(R6_44023, NM(1986), t80723, SITE(50071)); t80723; });
(void)({ const Value t80727 = ({ const Value t80726 = get(R6_44023, NM(1986), SITE(50072)); !truthy(t80726) ? t80726 : ({ const Value t80724 = L5_44022; ({ const Value t80725[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80724, NM(193), SITE(50073), t80725, uint32_t(1)); }); }); }); set(R6_44023, NM(1741), t80727, SITE(50074)); t80727; });
(void)({ const Value t80730 = (truthy(lengthOf(get(by3_44029, NM(475), SITE(50077)), SITE(50078))) ? ({ const Value t80728 = L5_44022; ({ const Value t80729[] = {get(by3_44029, NM(97), SITE(50075))}; invoke(t80728, NM(193), SITE(50076), t80729, uint32_t(1)); }); }) : null); set(R6_44023, NM(97), t80730, SITE(50079)); t80730; });
{
Value h4_44042 = ({ const Value t80731 = get(K2_44009, NM(504), SITE(50080)); truthy(t80731) ? t80731 : Value(object()); }); Value now5_44043 = ({ const Value t80732 = get(st6_44011, NM(507), SITE(50081)); truthy(t80732) ? t80732 : Value(0.0); }); Value dt_44044 = ({ const Value t80733[] = {Value((num(now5_44043) - num(({ const Value t80734 = get(R6_44023, NM(1340), SITE(50082)); !t80734.none() ? t80734 : now5_44043; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80733, uint32_t(3)); }); Value to2_44045 = (truthy(({ const Value t80739 = get(h4_44042, NM(695), SITE(50085)); truthy(t80739) ? t80739 : get(h4_44042, NM(491), SITE(50086)); })) ? Value(0.0) : ({ const Value t80735[] = {Value((({ Value t80738 = ({ const Value t80736 = get(h4_44042, NM(542), SITE(50083)); truthy(t80736) ? t80736 : Value(0.0); }); (num(t80738) * (1.0 - num(({ const Value t80737 = get(h4_44042, NM(1111), SITE(50084)); truthy(t80737) ? t80737 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80735, uint32_t(1)); }));
(void)({ const Value t80740 = now5_44043; set(R6_44023, NM(1340), t80740, SITE(50087)); t80740; });
(void)({ const Value t80741 = R6_44023; const Value t80743 = get(t80741, NM(729), SITE(50088)); const Value t80744 = add(t80743, Value(({ double t80746 = (num(to2_44045) - num(get(R6_44023, NM(729), SITE(50089)))); (t80746 * (1.0 - std::exp(({ double t80745 = (-num(dt_44044)); (t80745 / (less(to2_44045, get(R6_44023, NM(729), SITE(50090)), 1) ? 2.0 : 14.0)); })))); }))); set(t80741, NM(729), t80744, SITE(50091)); t80744; });
if ((less(get(R6_44023, NM(729), SITE(50092)), Value(0.01), 0) && !truthy(to2_44045))) {
(void)({ const double t80747 = 0.0; set(R6_44023, NM(729), Value(t80747), SITE(50093)); t80747; });
}
(void)({ const Value t80752 = ({ const Value t80751 = get(R6_44023, NM(729), SITE(50094)); !truthy(t80751) ? t80751 : ({ const Value t80748[] = {Value(({ Value t80750 = get(R6_44023, NM(729), SITE(50095)); (num(t80750) * (0.3 + (0.7 * num(({ const Value t80749[] = {get(R6_44023, NM(296), SITE(50096)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80749, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80748, uint32_t(1)); }); }); set(R6_44023, NM(1276), t80752, SITE(50097)); t80752; });
(void)({ const Value t80753 = now5_44043; set(R6_44023, NM(219), t80753, SITE(50098)); t80753; });
}
Value l_44030 = get(R6_44023, NM(1516), SITE(50099));
(void)({ const double t80754 = 0.0; set(l_44030, NM(82), Value(t80754), SITE(50100)); t80754; });
for (Walk t80755(get(T6_44013, NM(117), SITE(50101))); t80755.next();) { Value o_44046 = t80755.now();
{
if (truthy(get(o_44046, NM(757), SITE(50102)))) {
continue;
}
double d_44047 = (({ double t80756 = (num(s2_44010) - num(get(o_44046, NM(103), SITE(50103)))); (t80756 - (num(get(o_44046, NM(85), SITE(50104))) / 2.0)); }) + 0.8);
if (((d_44047 < 1.6) || (d_44047 > G.SEEN6_4940))) {
continue;
}
(void)({ const Value t80757 = l_44030; ({ const Value t80758[] = {made(SHAPE(789), {Value(d_44047), Value((z_44021 - num(({ const Value t80759 = w_44012; ({ const Value t80760[] = {get(o_44046, NM(103), SITE(50105)), get(o_44046, NM(81), SITE(50106)), get(o_44046, NM(370), SITE(50107))}; invoke(t80759, NM(522), SITE(50108), t80760, uint32_t(3)); }); })))), ({ const Value t80761[] = {o_44046}; call(G.tall_4942, undefined, t80761, uint32_t(1)); }), (truthy(({ const Value t80763[] = {o_44046}; call(G.slim3_4943, undefined, t80763, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80762[] = {o_44046}; call(G.halfOf_1802, undefined, t80762, uint32_t(1)); })), ({ const Value t80764 = L5_44022; ({ const Value t80765[] = {({ const Value t80766[] = {({ const Value t80770 = ({ Value t80768; t80768 = ({ const Value t80769 = get(o_44046, NM(1232), SITE(50109)); if (t80769.none()) goto L80767; get(t80769, NM(186), SITE(50110)); }); L80767: t80768; }); truthy(t80770) ? t80770 : get(o_44046, NM(193), SITE(50111)); })}; call(G.hex10_4941, undefined, t80766, uint32_t(1)); })}; invoke(t80764, NM(193), SITE(50112), t80765, uint32_t(1)); }); }), Value(less(get(o_44046, NM(370), SITE(50113)), Value(0.0), 1)), ({ const Value t80771 = get(o_44046, NM(392), SITE(50114)); truthy(t80771) ? t80771 : Value(0.0); }), ({ const Value t80772[] = {o_44046}; call(G.slim3_4943, undefined, t80772, uint32_t(1)); }), (truthy(({ const Value t80775 = ({ const Value t80774 = get(o_44046, NM(626), SITE(50116)); !truthy(t80774) ? t80774 : Value(({ Value t80773 = get(o_44046, NM(1987), SITE(50117)); !equal(t80773, ({ 0.0; undefined; })); })); }); !truthy(t80775) ? t80775 : Value((Jmod((num(get(o_44046, NM(1987), SITE(50118))) * 1.5), 1.0) < 0.5)); })) ? get(o_44046, NM(626), SITE(50115)) : Value(0.0))})}; invoke(t80757, NM(2), SITE(50119), t80758, uint32_t(1)); }); });
}
}
Value u_44031 = get(R6_44023, NM(915), SITE(50120));
(void)({ const double t80776 = 0.0; set(u_44031, NM(82), Value(t80776), SITE(50121)); t80776; });
for (Walk t80777(get(({ const Value t80778[] = {w_44012}; call(G.dustOf_2550, undefined, t80778, uint32_t(1)); }), NM(117), SITE(50122))); t80777.next();) { Value p_44048 = t80777.now();
if ((equal(get(p_44048, NM(83), SITE(50123)), TX(2767)) && less(get(p_44048, NM(61), SITE(50124)), Value(0.4), 1))) {
{
double d_44049 = (num(s2_44010) - num(get(p_44048, NM(481), SITE(50125))));
if (((d_44049 > 3.0) && (d_44049 < 60.0))) {
(void)({ const Value t80779 = u_44031; ({ const Value t80780[] = {made(SHAPE(790), {Value(d_44049), Value((z_44021 - num(get(p_44048, NM(522), SITE(50126))))), Value(({ Value t80781 = get(p_44048, NM(140), SITE(50127)); Jmax(num(t80781), (num(get(p_44048, NM(61), SITE(50128))) * 0.55)); })), get(p_44048, NM(61), SITE(50129)), get(p_44048, NM(126), SITE(50130)), ({ const Value t80782 = get(p_44048, NM(186), SITE(50131)); truthy(t80782) ? t80782 : get(p_44048, NM(178), SITE(50132)); }), Value(({ Value t80784 = get(p_44048, NM(152), SITE(50133)); (num(t80784) * Jpow((1.0 - ({ Value t80783 = get(p_44048, NM(174), SITE(50134)); (num(t80783) / num(get(p_44048, NM(101), SITE(50135)))); })), 1.2)); }))})}; invoke(t80779, NM(2), SITE(50136), t80780, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_44031, SITE(50137)), Value(16.0), 1)) {
{
(void)({ const Value t80785 = u_44031; ({ const Value t80786[] = {Value(function(w5323, "", 2, {}, 2))}; invoke(t80785, NM(78), SITE(50138), t80786, uint32_t(1)); }); });
(void)({ const double t80787 = 16.0; set(u_44031, NM(82), Value(t80787), SITE(50139)); t80787; });
}
}
(void)({ const Value t80788 = u_44031; ({ const Value t80789[] = {Value(function(w5324, "", 2, {}, 2))}; invoke(t80788, NM(78), SITE(50140), t80789, uint32_t(1)); }); });
(void)({ const Value t80790 = l_44030; ({ const Value t80791[] = {Value(function(w5325, "", 2, {}, 2))}; invoke(t80790, NM(78), SITE(50141), t80791, uint32_t(1)); }); });
if (less(lengthOf(l_44030, SITE(50142)), Value(6.0), 1)) {
(void)({ const Value t80792 = l_44030; ({ const Value t80793[] = {Value(0.0), Value((num(lengthOf(l_44030, SITE(50143))) - 6.0))}; invoke(t80792, NM(540), SITE(50144), t80793, uint32_t(2)); }); });
}
(void)({ const Value t80794 = null; set(R6_44023, NM(1988), t80794, SITE(50145)); t80794; });
for (Walk t80795(({ const Value t80796 = w_44012; ({ const Value t80797[] = {Value((num(s2_44010) - 4.0)), add(s2_44010, Value(4.0)), TX(61)}; invoke(t80796, NM(100), SITE(50146), t80797, uint32_t(3)); }); })); t80795.next();) { Value t2_44056 = t80795.now();
if (((!truthy(get(t2_44056, NM(102), SITE(50147))) && less(s2_44010, get(t2_44056, NM(103), SITE(50148)), 1)) && less(s2_44010, get(t2_44056, NM(101), SITE(50149)), 0))) {
{
Value c2_44057 = ({ const Value t80798[] = {w_44012, t2_44056}; call(G.kitOf4_1539, undefined, t80798, uint32_t(2)); }); Value k_44058 = (({ Value t80799 = element(get(c2_44057, NM(189), SITE(50150)), 0.0); less(t80799, add(element(get(c2_44057, NM(189), SITE(50151)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80808 = made(SHAPE(791), {get(t2_44056, NM(103), SITE(50152)), Value((num(s2_44010) - num(get(t2_44056, NM(103), SITE(50153))))), f5326(listed({Value(44.0), Value(43.0), Value(41.0)}), k_44058), f5326((truthy(get(c2_44057, NM(1232), SITE(50156))) ? ({ const Value t80800 = get(c2_44057, NM(1232), SITE(50154)); ({ const Value t80801[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80800, NM(16), SITE(50155), t80801, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_44058), f5326(listed({Value(38.0), Value(37.0), Value(34.0)}), k_44058), (truthy(get(c2_44057, NM(49), SITE(50159))) ? f5326(({ const Value t80802 = get(c2_44057, NM(49), SITE(50157)); ({ const Value t80803[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80802, NM(16), SITE(50158), t80803, uint32_t(1)); }); }), k_44058) : null), get(c2_44057, NM(189), SITE(50160)), f5326(listed({Value(58.0), Value(58.0), Value(56.0)}), k_44058), ({ const Value t80804 = L5_44022; ({ const Value t80805[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80804, NM(193), SITE(50161), t80805, uint32_t(1)); }); }), Value(((z_44021 - num(({ const Value t80806[] = {q2_44014}; call(G.nearOf_298, undefined, t80806, uint32_t(1)); }))) + 1.0)), Value(((z_44021 - num(({ const Value t80807[] = {q2_44014}; call(G.farOf_299, undefined, t80807, uint32_t(1)); }))) - 1.0))}); set(R6_44023, NM(1988), t80808, SITE(50162)); t80808; });
}
}
}
(void)({ const Value t80811 = ({ const Value t80809 = L5_44022; ({ const Value t80810[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80809, NM(193), SITE(50163), t80810, uint32_t(1)); }); }); set(R6_44023, NM(228), t80811, SITE(50164)); t80811; });
(void)({ const Value t80814 = ({ const Value t80812 = L5_44022; ({ const Value t80813[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80812, NM(193), SITE(50165), t80813, uint32_t(1)); }); }); set(R6_44023, NM(176), t80814, SITE(50166)); t80814; });
return R6_44023;
}
// arch4 148772
Value f5333(double d_44088, Value c2_44089, Value x_44065, Value X_44067, Value T6_44071, double m3_44075, double r4_44076, Value Y_44068, double F6_44069) { Globals& G = *now_; 
(void)({ const Value t80879 = ({ const Value t80878[] = {c2_44089}; call(G.css6_4957, undefined, t80878, uint32_t(1)); }); set(x_44065, NM(27), t80879, SITE(50220)); t80879; });
(void)({ const Value t80880 = x_44065; invoke(t80880, NM(119), SITE(50221), nullptr, uint32_t(0)); });
(void)({ const Value t80881 = x_44065; ({ const Value t80882[] = {({ const Value t80883[] = {get(T6_44071, NM(117), SITE(50222)), Value(d_44088)}; call(X_44067, undefined, t80883, uint32_t(2)); }), f5331(d_44088, 0.0, Y_44068, F6_44069)}; invoke(t80881, NM(326), SITE(50223), t80882, uint32_t(2)); }); });
{ double i_44090 = 0.0;
for (; (i_44090 <= 12.0); (i_44090 = (i_44090 + 1.0))) {
{
double a2_44091 = ((M_PI * i_44090) / 12.0);
(void)({ const Value t80885 = x_44065; ({ const Value t80886[] = {({ const Value t80887[] = {Value((m3_44075 + (((({ Value t80888 = get(T6_44071, NM(117), SITE(50224)); less(t80888, get(T6_44071, NM(61), SITE(50225)), 0); }) ? (-1.0) : 1.0) * r4_44076) * std::cos(a2_44091)))), Value(d_44088)}; call(X_44067, undefined, t80887, uint32_t(2)); }), f5331(d_44088, (2.75 + (2.95 * std::sin(a2_44091))), Y_44068, F6_44069)}; invoke(t80885, NM(276), SITE(50226), t80886, uint32_t(2)); }); });
}
} }
(void)({ const Value t80889 = x_44065; ({ const Value t80890[] = {({ const Value t80891[] = {get(T6_44071, NM(61), SITE(50227)), Value(d_44088)}; call(X_44067, undefined, t80891, uint32_t(2)); }), f5331(d_44088, 0.0, Y_44068, F6_44069)}; invoke(t80889, NM(276), SITE(50228), t80890, uint32_t(2)); }); });
(void)({ const Value t80892 = x_44065; invoke(t80892, NM(277), SITE(50229), nullptr, uint32_t(0)); });
(void)({ const Value t80893 = x_44065; invoke(t80893, NM(204), SITE(50230), nullptr, uint32_t(0)); });
return undefined;
}
// cog 152336
Value f5369(Value c2_44471, Value x_44472, double y_44473, double r4_44474, double a2_44475) { Globals& G = *now_; 
{ double n3_44476 = 0.0;
for (; (n3_44476 < 10.0); (n3_44476 = (n3_44476 + 1.0))) {
for (Walk t81717(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81717.next();) { const Value t81718 = listOf(t81717.now()); Value u_44477 = element(t81718, 0.0); Value q2_44478 = element(t81718, 1.0);
{
double e_44479 = (a2_44475 + (({ double t81720 = ({ double t81719 = n3_44476; (t81719 + (num(u_44477) * 1.6)); }); (t81720 * G.TAU63_5032); }) / 10.0));
(void)({ const Value t81721 = c2_44471; ({ const Value t81722[] = {add(x_44472, Value(((std::cos(e_44479) * r4_44474) * num(q2_44478)))), Value((y_44473 + ((std::sin(e_44479) * r4_44474) * num(q2_44478))))}; invoke(t81721, NM(276), SITE(50787), t81722, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81723 = c2_44471; invoke(t81723, NM(277), SITE(50788), nullptr, uint32_t(0)); });
(void)({ const Value t81724 = c2_44471; ({ const Value t81725[] = {add(x_44472, Value((r4_44474 * 0.3))), Value(y_44473)}; invoke(t81724, NM(326), SITE(50789), t81725, uint32_t(2)); }); });
(void)({ const Value t81726 = c2_44471; ({ const Value t81727[] = {x_44472, Value(y_44473), Value((r4_44474 * 0.3)), Value(0.0), Value(G.TAU63_5032), Value(true)}; invoke(t81726, NM(275), SITE(50790), t81727, uint32_t(6)); }); });
return undefined;
}
// voice 156826
Value f5433(Value car3_44802, Value opt_44803, Value launch_44804, Value pos_44805, Value finish2_44806) { Globals& G = *now_; 
double n3_44807 = ((num(lengthOf(pos_44805, SITE(51239))) - 1.0) * 2.0); Value rpm_44808 = Value(array()); Value gas_44809 = Value(array()); double K2_44810 = (30.0 / M_PI); Value start3_44811 = ({ Value t82446 = get(car3_44802, NM(2025), SITE(51240)); add(t82446, Value((num(launch_44804) * ({ Value t82445 = get(car3_44802, NM(2006), SITE(51241)); (num(t82445) - num(get(car3_44802, NM(2025), SITE(51242)))); })))); });
double g_44812 = 0.0; double swap4_44813 = 0.0; double from4_44814 = 0.0;

{ double k_44817 = 0.0;
for (; (k_44817 <= n3_44807); (k_44817 = (k_44817 + 1.0))) {
{
double v_44818 = Jmax(0.0, f5434(k_44817, pos_44805)); Value gone2_44819 = ({ const Value t82448[] = {pos_44805, Value((k_44817 / 2.0))}; call(G.at15_5195, undefined, t82448, uint32_t(2)); }); bool past_44820 = less(gone2_44819, finish2_44806, 3);
double r4_44821 = ((v_44818 * num(({ Value t82449 = get(car3_44802, NM(2026), SITE(51243)); element(t82449, g_44812); }))) * K2_44810);
if ((((!past_44820 && ({ double t82450 = g_44812; (t82450 < (num(lengthOf(get(car3_44802, NM(2026), SITE(51244)), SITE(51245))) - 1.0)); })) && ({ double t82452 = r4_44821; less(Value(t82452), ({ const Value t82451 = element(opt_44803, g_44812); truthy(t82451) ? t82451 : Value((num(get(car3_44802, NM(2006), SITE(51246))) * 0.97)); }), 1); })) && !truthy(swap4_44813))) {
{
(void)(from4_44814 = r4_44821);
(g_44812 = (g_44812 + 1.0));
(void)(swap4_44813 = Jmax(2.0, Jround((num(add(get(car3_44802, NM(224), SITE(51247)), Value(0.1))) * 20.0))));
(void)(r4_44821 = ((v_44818 * num(({ Value t82453 = get(car3_44802, NM(2026), SITE(51248)); element(t82453, g_44812); }))) * K2_44810));
}
}
if (((past_44820 && (g_44812 > 0.0)) && ({ double t82454 = r4_44821; (t82454 < (num(get(car3_44802, NM(2006), SITE(51249))) * 0.35)); }))) {
{
(g_44812 = (g_44812 - 1.0));
(void)(r4_44821 = ((v_44818 * num(({ Value t82455 = get(car3_44802, NM(2026), SITE(51250)); element(t82455, g_44812); }))) * K2_44810));
}
}
if (truthy(swap4_44813)) {
{
double left_44822 = ({ double t82456 = swap4_44813; (t82456 / Jmax(2.0, Jround((num(add(get(car3_44802, NM(224), SITE(51251)), Value(0.1))) * 20.0)))); });
(void)(r4_44821 = ({ double t82458 = r4_44821; (t82458 + ((({ double t82457 = from4_44814; (t82457 - r4_44821); }) * left_44822) * 0.8)); }));
(swap4_44813 = (swap4_44813 - 1.0));
(void)({ const Value t82459 = gas_44809; ({ const Value t82460[] = {Value(0.05)}; invoke(t82459, NM(2), SITE(51252), t82460, uint32_t(1)); }); });
}
} else {
(void)({ const Value t82461 = gas_44809; ({ const Value t82462[] = {Value((past_44820 ? 0.0 : 1.0))}; invoke(t82461, NM(2), SITE(51253), t82462, uint32_t(1)); }); });
}
if (((g_44812 == 0.0) && !past_44820)) {
(void)(r4_44821 = ({ double t82463 = r4_44821; Jmax(t82463, (num(start3_44811) * Jmax(0.8, (1.0 - (k_44817 * 0.01))))); }));
}
(void)({ const Value t82464 = rpm_44808; ({ const Value t82465[] = {Value(({ Value t82466 = get(car3_44802, NM(2025), SITE(51254)); Jmax(num(t82466), r4_44821); }))}; invoke(t82464, NM(2), SITE(51255), t82465, uint32_t(1)); }); });
}
} }
return made(SHAPE(800), {rpm_44808, gas_44809});
}
// card2 165631
Value w5512(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45449 = c[0]; Value t83641 = c[1]; if (t83641.undef()) t83641 = Value(object()); const Value t83642 = t83641; needObject(t83642); Value next3_45450 = get(t83642, NM(113), SITE(52220)); Value t83643 = get(t83642, NM(677), SITE(52221)); if (t83643.undef()) t83643 = TX(2); Value level2_45451 = t83643; Value career2_45452 = get(t83642, NM(2085), SITE(52222)); Value best2_45453 = get(t83642, NM(2086), SITE(52223)); Value two11_45454 = get(t83642, NM(736), SITE(52224)); 
Value r4_45455 = get(get(h4_45449, NM(219), SITE(52225)), NM(2087), SITE(52226)); Value c2_45456 = get(h4_45449, NM(1831), SITE(52227)); Value me_45457 = ({ const Value t83646 = ({ const Value t83644 = get(r4_45455, NM(871), SITE(52228)); ({ const Value t83645[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83644, NM(208), SITE(52229), t83645, uint32_t(1)); }); }); truthy(t83646) ? t83646 : Value(object()); }); bool out10_45458 = !!truthy(get(r4_45455, NM(143), SITE(52230))); Value km_45459 = ({ const Value t83647[] = {get(c2_45456, NM(85), SITE(52231))}; call(G.lengthOf_5480, undefined, t83647, uint32_t(1)); }); Value gone2_45460 = ({ const Value t83648[] = {Value(Jmax(0.0, ({ Value t83650 = get(c2_45456, NM(85), SITE(52232)); (num(t83650) - num(({ const Value t83649 = get(get(h4_45449, NM(219), SITE(52233)), NM(12), SITE(52234)); truthy(t83649) ? t83649 : Value(0.0); }))); })))}; call(G.lengthOf_5480, undefined, t83648, uint32_t(1)); }); Value win3_45462 = element(get(r4_45455, NM(871), SITE(52235)), 0.0); Value line10_45463 = ({ Value t83652; t83652 = ({ const Value t83655 = ({ const Value t83653 = get(get(h4_45449, NM(219), SITE(52236)), NM(1567), SITE(52237)); ({ const Value t83654[] = {Value(function(w5515, "", 1, {win3_45462}, 2))}; invoke(t83653, NM(208), SITE(52238), t83654, uint32_t(1)); }); }); if (t83655.none()) goto L83651; get(t83655, NM(49), SITE(52239)); }); L83651: t83652; });
Value sub3_45464 = ({ const Value t83665 = ({ const Value t83663 = listed({(out10_45458 ? glue({(equal(get(r4_45455, NM(143), SITE(52240)), TX(2936)) ? TX(2934) : TX(2935)), TX(2937), gone2_45460, TX(2938), km_45459, TX(2884)}) : glue({({ const Value t83656[] = {get(c2_45456, NM(91), SITE(52241))}; call(G.esc2_5497, undefined, t83656, uint32_t(1)); }), TX(2835), km_45459, TX(2884)})), (truthy(get(me_45457, NM(2088), SITE(52243))) ? glue({TX(2939), get(me_45457, NM(2088), SITE(52242)), TX(2940)}) : TX(2)), (truthy(get(r4_45455, NM(1985), SITE(52246))) ? glue({get(r4_45455, NM(1985), SITE(52244)), TX(67), (less(get(r4_45455, NM(1985), SITE(52245)), Value(1.0), 1) ? TX(2941) : TX(2942)), TX(2884)}) : TX(2)), (truthy(({ Value t83659; t83659 = ({ const Value t83660 = best2_45453; if (t83660.none()) goto L83658; get(t83660, NM(174), SITE(52249)); }); L83658: t83659; })) ? glue({(truthy(get(best2_45453, NM(1398), SITE(52247))) ? TX(2943) : TX(2944)), TX(67), ({ const Value t83657[] = {get(best2_45453, NM(174), SITE(52248))}; call(G.clock3_5498, undefined, t83657, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(two11_45454) ? ({ const Value t83661[] = {get(two11_45454, NM(49), SITE(52250))}; call(G.esc2_5497, undefined, t83661, uint32_t(1)); }) : TX(2)), (truthy(two11_45454) ? ({ const Value t83662[] = {get(two11_45454, NM(1521), SITE(52251))}; call(G.esc2_5497, undefined, t83662, uint32_t(1)); }) : TX(2))}); ({ const Value t83664[] = {global(NM(332), SITE(52252))}; invoke(t83663, NM(70), SITE(52253), t83664, uint32_t(1)); }); }); ({ const Value t83666[] = {TX(67)}; invoke(t83665, NM(17), SITE(52254), t83666, uint32_t(1)); }); });
return glue({TX(2945), (out10_45458 ? TX(2946) : (equal(get(r4_45455, NM(1145), SITE(52257)), Value(1.0)) ? TX(2947) : glue({({ const Value t83667[] = {get(r4_45455, NM(1145), SITE(52255))}; call(G.NTH_5473, undefined, t83667, uint32_t(1)); }), TX(2938), get(r4_45455, NM(267), SITE(52256))}))), TX(2948), sub3_45464, TX(2949), level2_45451, TX(2950), get(G.U_21, NM(126), SITE(52258)), TX(2951), ({ const Value t83670 = ({ const Value t83668 = get(r4_45455, NM(871), SITE(52259)); ({ const Value t83669[] = {Value(function(w5516, "", 1, {win3_45462}, 2))}; invoke(t83668, NM(16), SITE(52260), t83669, uint32_t(1)); }); }); ({ const Value t83671[] = {TX(2)}; invoke(t83670, NM(17), SITE(52261), t83671, uint32_t(1)); }); }), TX(2952), (truthy(line10_45463) ? glue({TX(2953), ({ const Value t83672[] = {get(win3_45462, NM(91), SITE(52262))}; call(G.esc2_5497, undefined, t83672, uint32_t(1)); }), TX(2954), ({ const Value t83673[] = {line10_45463}; call(G.esc2_5497, undefined, t83673, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2955), (truthy(career2_45452) ? TX(2956) : (truthy(({ Value t83675; t83675 = ({ const Value t83676 = two11_45454; if (t83676.none()) goto L83674; get(t83676, NM(736), SITE(52264)); }); L83674: t83675; })) ? glue({TX(2957), (truthy(get(two11_45454, NM(1892), SITE(52263))) ? TX(2958) : TX(2)), TX(2959)}) : glue({TX(2960), (truthy(next3_45450) ? TX(2961) : TX(2962)), TX(2963)}))), TX(2849)});
}
// answer3 172017
Value f5568(Value s2_45797, Value q2_45798, Value yes_45799, Box* stamp3_45672, Box* note2_45665, Box* a2_45686, Box* own9_45673, Box* cash3_45667, Box* pay3_45666, Box* worth3_45699, Box* bodily_45720, Box* show4_45701, Box* money2_45692, Box* between6_45676, Box* known5_45670, Box* OWNED2_45719, Box* makeCar2_45687, Box* pick7_45677, Box* carName2_45682, Box* low9_45691, Box* FAULTS2_45662) { Globals& G = *now_; 
if (equal(get(q2_45798, NM(152), SITE(52829)), TX(3040))) {
{
if (truthy(yes_45799)) {
(void)f5601(s2_45797, get(q2_45798, NM(391), SITE(52830)), MISSING);
} else {
(void)({ Value t84248 = ({ const Value t84246 = get(s2_45797, NM(2158), SITE(52833)); Value t84245 = get(t84246, NM(2169), SITE(52831)); if (!truthy(t84245)) { t84245 = Value(object()); set(t84246, NM(2169), t84245, SITE(52832)); } t84245; }); Value t84249 = get(q2_45798, NM(391), SITE(52834)); ({ const Value t84247 = add(({ const Value t84244[] = {s2_45797}; call(stamp3_45672->v, undefined, t84244, uint32_t(1)); }), Value(7.0)); put(t84248, t84249, t84247); t84247; }); });
}
if (truthy(yes_45799)) {
(void)({ const Value t84250[] = {s2_45797, glue({TX(3041), ({ const Value t84251[] = {get(({ Value t84252 = G.KITS_130; element(t84252, get(q2_45798, NM(391), SITE(52835))); }), NM(6), SITE(52836))}; call(a2_45686->v, undefined, t84251, uint32_t(1)); }), TX(2954), get(({ Value t84253 = G.KITS_130; element(t84253, get(q2_45798, NM(391), SITE(52837))); }), NM(594), SITE(52838)), TX(3042)})}; call(note2_45665->v, undefined, t84250, uint32_t(2)); });
}
return undefined;
}
}
Value d_45800 = get(get(s2_45797, NM(2158), SITE(52839)), NM(2161), SITE(52840));
if (!truthy(d_45800)) {
return undefined;
}
Value D11_45801 = ({ Value t84254 = G.DOOMED_131; element(t84254, get(d_45800, NM(152), SITE(52841))); });
if (truthy(({ const bool t84255 = equal(get(q2_45798, NM(152), SITE(52842)), TX(3043)); !t84255 ? Value(t84255) : yes_45799; }))) {
{
(void)({ const Value t84256 = TX(3044); set(d_45800, NM(1621), t84256, SITE(52843)); t84256; });
(void)({ const Value t84257 = made(SHAPE(844), {TX(3045), get(d_45800, NM(152), SITE(52844)), TX(3046), get(D11_45801, NM(2170), SITE(52845)), listed({TX(3047), TX(3048)}), listed({TX(3049), TX(3050)})}); set(s2_45797, NM(244), t84257, SITE(52846)); t84257; });
return undefined;
}
}
if (truthy(({ const bool t84258 = equal(get(q2_45798, NM(152), SITE(52847)), TX(3045)); !t84258 ? Value(t84258) : yes_45799; }))) {
{
Value c2_45802 = ({ const Value t84259[] = {s2_45797, get(d_45800, NM(80), SITE(52848))}; call(own9_45673->v, undefined, t84259, uint32_t(2)); });
(void)({ const Value t84260[] = {s2_45797, get(D11_45801, NM(718), SITE(52849))}; call(cash3_45667->v, undefined, t84260, uint32_t(2)); });
(void)({ const Value t84261[] = {s2_45797, Value((-num(get(D11_45801, NM(718), SITE(52850))))), TX(3051)}; call(pay3_45666->v, undefined, t84261, uint32_t(3)); });
(void)f5620(c2_45802, bodily_45720, OWNED2_45719, FAULTS2_45662);
(void)({ const Value t84263 = ({ const Value t84262[] = {c2_45802}; call(worth3_45699->v, undefined, t84262, uint32_t(1)); }); set(c2_45802, NM(441), t84263, SITE(52851)); t84263; });
(void)({ const Value t84264 = global(NM(50), SITE(52852)); ({ const Value t84265[] = {c2_45802, made(SHAPE(845), {get(D11_45801, NM(1145), SITE(52853)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45802, NM(2008), SITE(52854))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45800, NM(152), SITE(52855)), add(({ const Value t84266[] = {s2_45797}; call(stamp3_45672->v, undefined, t84266, uint32_t(1)); }), Value(1.0)), get(D11_45801, NM(158), SITE(52856))})}; invoke(t84264, NM(55), SITE(52857), t84265, uint32_t(2)); }); });
(void)({ const Value t84269 = ({ const Value t84267 = get(c2_45802, NM(2147), SITE(52858)); ({ const Value t84268[] = {bodily_45720->v}; invoke(t84267, NM(70), SITE(52859), t84268, uint32_t(1)); }); }); set(c2_45802, NM(2147), t84269, SITE(52860)); t84269; });
(void)eraseName(c2_45802, NM(76));
(void)eraseName(get(c2_45802, NM(815), SITE(52861)), NM(2070));
(void)({ const Value t84272 = ({ const Value t84270 = get(s2_45797, NM(2166), SITE(52862)); ({ const Value t84271[] = {Value(function(w5569, "", 1, {c2_45802}, 2))}; invoke(t84270, NM(70), SITE(52863), t84271, uint32_t(1)); }); }); set(s2_45797, NM(2166), t84272, SITE(52864)); t84272; });
(void)({ const Value t84273 = TX(272); set(d_45800, NM(1621), t84273, SITE(52865)); t84273; });
(void)({ const Value t84274[] = {s2_45797, TX(3052), get(D11_45801, NM(6), SITE(52866)), get(D11_45801, NM(91), SITE(52867)), listed({TX(1567), TX(3053), TX(3054)}), Value(6.0), Value(true)}; call(show4_45701->v, undefined, t84274, uint32_t(7)); });
(void)({ const Value t84275[] = {s2_45797, glue({TX(3055), ({ const Value t84276[] = {get(D11_45801, NM(718), SITE(52868))}; call(money2_45692->v, undefined, t84276, uint32_t(1)); }), TX(3056), get(D11_45801, NM(594), SITE(52869)), TX(3057)})}; call(note2_45665->v, undefined, t84275, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45798, NM(152), SITE(52870)), TX(3058))) {
{
(void)({ Value t84277 = get(d_45800, NM(152), SITE(52871)); f5565(s2_45797, t84277, get(d_45800, NM(80), SITE(52872)), own9_45673, makeCar2_45687, between6_45676, pick7_45677, worth3_45699, stamp3_45672, note2_45665, carName2_45682, low9_45691); });
return undefined;
}
}
(void)({ const Value t84278 = TX(3059); set(d_45800, NM(1621), t84278, SITE(52873)); t84278; });
(void)({ const Value t84282 = ({ Value t84281 = add(({ const Value t84279[] = {s2_45797}; call(stamp3_45672->v, undefined, t84279, uint32_t(1)); }), Value(3.0)); add(t84281, Value(std::floor(num(({ const Value t84280[] = {s2_45797, Value(0.0), Value(3.0)}; call(between6_45676->v, undefined, t84280, uint32_t(3)); }))))); }); set(d_45800, NM(81), t84282, SITE(52874)); t84282; });
(void)({ const Value t84283[] = {s2_45797, Value(0.5)}; call(known5_45670->v, undefined, t84283, uint32_t(2)); });
(void)({ const Value t84284[] = {s2_45797, glue({TX(3060), get(D11_45801, NM(594), SITE(52875)), TX(3061)}), TX(3062)}; call(note2_45665->v, undefined, t84284, uint32_t(3)); });
return undefined;
}
Value w5568(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45686 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45676 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45687 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45677 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45682 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45691 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5568(c[0], c[1], c[2], stamp3_45672, note2_45665, a2_45686, own9_45673, cash3_45667, pay3_45666, worth3_45699, bodily_45720, show4_45701, money2_45692, between6_45676, known5_45670, OWNED2_45719, makeCar2_45687, pick7_45677, carName2_45682, low9_45691, FAULTS2_45662)); }
// function 172132
Value w5585(const Call& c) { (void)c;   const Value s2_45839 = c.fn->held_()[0];  Value k_45858 = c[0]; 
return Value((!truthy(element(f5605(s2_45839), k_45858)) && f5606(s2_45839, k_45858)));
}
// function 173128
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46186 = c.fn->held_()[0]; const Value x_46185 = c.fn->held_()[1];  Value k2_46188 = c[0]; 
Value c2_46189 = element(G.SCENES_5718, k2_46188);
return ({ const bool t85277 = ((truthy(p_46186) ? ({ Value t85269 = element(p_46186, k2_46188); less(t85269, get(x_46185, NM(126), SITE(53870)), 2); }) : (({ Value t85270 = get(c2_46189, NM(126), SITE(53871)); less(t85270, get(x_46185, NM(126), SITE(53872)), 2); }) && ({ Value t85272 = get(x_46185, NM(126), SITE(53873)); less(t85272, ({ const Value t85271 = get(c2_46189, NM(1091), SITE(53874)); truthy(t85271) ? t85271 : get(c2_46189, NM(126), SITE(53875)); }), 2); }))) && ({ Value t85273 = element(get(x_46185, NM(473), SITE(53876)), k2_46188); equal(t85273, ({ 0.0; undefined; })); })); !t85277 ? Value(t85277) : ({ const bool t85276 = !truthy(get(c2_46189, NM(382), SITE(53877))); t85276 ? Value(t85276) : ({ const Value t85274 = c2_46189; ({ const Value t85275[] = {x_46185}; invoke(t85274, NM(382), SITE(53878), t85275, uint32_t(1)); }); }); }); });
}
// function 173688
Value w5770(const Call& c) { (void)c;     Value c2_46425 = c[0]; 
return get(c2_46425, NM(532), SITE(54431));
}
// function 175696
Value w5893(const Call& c) { (void)c;     Value x_46871 = c[0]; 
return get(x_46871, NM(126), SITE(55800));
}
// function 176271
Value w5939(const Call& c) { (void)c;   const Value e_47037 = c.fn->held_()[0];  Value l_47067 = c[0]; 
return (truthy(get(e_47037, NM(211), SITE(56838))) ? ({ Obj* t88343 = object(2); copyInto(t88343, l_47067); t88343->put(NM(2306), null); Value{t88343}; }) : l_47067);
}
// function 177687
Value w6056(const Call& c) { (void)c;     Value p2_47471 = c[0]; 
return ({ const Value t89577 = p2_47471; ({ const Value t89578[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4145)}; invoke(t89577, NM(61), SITE(57839), t89578, uint32_t(5)); }); });
}
// function 177690
Value w6059(const Call& c) { (void)c;     Value p2_47474 = c[0]; 
return ({ const Value t89582 = p2_47474; ({ const Value t89583[] = {Value(0.26), Value(0.72), Value(function(w6060, "", 1, {}, 2)), Value(0.05)}; invoke(t89582, NM(638), SITE(57841), t89583, uint32_t(4)); }); });
}
// function 177719
Value w6069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47484 = c[0]; 
return ({ const Value t89621[] = {p3_47484, Value(5.0)}; call(G.lying_2438, undefined, t89621, uint32_t(2)); });
}
// function 178167
Value w6092(const Call& c) { (void)c;     Value q2_47565 = c[0]; 
return Value((num(element(({ const Value t89804 = q2_47565; ({ const Value t89805[] = {TX(1)}; invoke(t89804, NM(20), SITE(57987), t89805, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// down3 178568
Value f6118(Value c2_47680, Value what_47681) { Globals& G = *now_; 
const Value t90035 = c2_47680; needObject(t90035); Value G23_47682 = get(t90035, NM(678), SITE(58159)); Value up6_47683 = ({ const Value t90036[] = {G23_47682}; call(G.heightFor_6094, undefined, t90036, uint32_t(1)); }); Value X_47684 = ({ const Value t90037[] = {get(G23_47682, NM(488), SITE(58160)), Value((num(get(G23_47682, NM(186), SITE(58161))) - 1.1)), add(get(G23_47682, NM(186), SITE(58162)), Value(1.1))}; call(G.clamp48_6087, undefined, t90037, uint32_t(3)); }); double d_47685 = (({ Value t90038 = get(G23_47682, NM(488), SITE(58163)); less(t90038, get(G23_47682, NM(186), SITE(58164)), 1); }) ? (-1.0) : 1.0); double y02_47686 = (num(add(up6_47683, get(G23_47682, NM(813), SITE(58165)))) - 0.03); double y12_47687 = 0.19; Value x_47688 = add(X_47684, Value((d_47685 * 0.66))); bool clu_47689 = equal(what_47681, TX(3007)); double s2_47690 = (equal(what_47681, TX(3006)) ? 1.0 : 0.0);
return made(SHAPE(1005), {what_47681, listed({add(X_47684, Value((d_47685 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t90039 = get(c2_47680, NM(1481), SITE(58166)); truthy(t90039) ? t90039 : get(c2_47680, NM(425), SITE(58167)); }), what_47681})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.92), TX(4243), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(622)}), listed({Value(3.8), TX(622)}), listed({Value(4.22), TX(4242)})}), Value(function(w6119, "at", 1, {Value(y02_47686), Value(y12_47687), c2_47680, x_47688, Value(d_47685), X_47684, up6_47683, G23_47682, Value(clu_47689)}, 0))});
}
// function 179241
Value w6200(const Call& c) { (void)c;     Value p3_47950 = c[0]; 
(void)({ const Value t90690 = p3_47950; ({ const Value t90691[] = {Value(0.0), Value(0.08), Value(0.08), TX(4381), TX(4354), Value(0.005)}; invoke(t90690, NM(171), SITE(58478), t90691, uint32_t(6)); }); });
(void)({ const Value t90692 = p3_47950; ({ const Value t90693[] = {Value(0.0), Value(0.2), Value(0.055), TX(4381), TX(4354), Value(0.005)}; invoke(t90692, NM(171), SITE(58479), t90693, uint32_t(6)); }); });
(void)({ const Value t90694 = p3_47950; ({ const Value t90695[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4295), Value(0.0)}; invoke(t90694, NM(61), SITE(58480), t90695, uint32_t(6)); }); });
(void)({ const Value t90696 = p3_47950; ({ const Value t90697[] = {Value(0.02), Value(0.2), Value(function(w6201, "", 1, {}, 2)), Value((-1.5))}; invoke(t90696, NM(638), SITE(58481), t90697, uint32_t(4)); }); });
return undefined;
}
// X 181272
double f6348(double q2_48419, double a2_48416) { 
return ((a2_48416 + 0.1) + (q2_48419 * 0.135));
}
// loses 182152
Value f6453(Value c2_48744, Value d_48745) { 
const Value t92839 = c2_48744; needObject(t92839); Value P15_48746 = get(t92839, NM(892), SITE(59665)); Value G23_48747 = get(t92839, NM(678), SITE(59666)); double t0_48749 = 2.6; double x02_48750 = (num(({ double t92840 = f6454(Value(t0_48749)); add(Value(t92840), get(G23_48747, NM(394), SITE(59667))); })) - 0.3); double len3_48752 = 12.0; Value end2_48753 = f6455(Value(99.0), x02_48750, G23_48747, t0_48749);
return made(SHAPE(1074), {Value(len3_48752), listed({Value(0.6)}), Value((len3_48752 - 0.2)), Value(function(w6456, "view", 1, {P15_48746, end2_48753, G23_48747}, 2)), listed({listed({Value(8.4), TX(4645), TX(4717)})}), listed({listed({Value(t0_48749), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48749 + 0.28)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((t0_48749 + 0.29)), TX(4247), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1584)})}), Value(function(w6457, "at", 1, {G23_48747, P15_48746, Value(t0_48749), d_48745, Value(x02_48750)}, 0))});
}
Value w6453(const Call& c) { (void)c;  return Value(f6453(c[0], c[1])); }
// function 182156
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0]; const double t0_48749 = num(c.fn->held_()[1]); const double x02_48750 = num(c.fn->held_()[2]); const Value G23_48747 = c.fn->held_()[3];  Value p_48761 = c[0]; 
double u_48762 = ((num(t_48757) - t0_48749) / 0.28);
if ((u_48762 < 1.0)) {
(void)({ const Value t92855 = p_48761; ({ const Value t92856[] = {f6455(t_48757, x02_48750, G23_48747, t0_48749), Value(((0.39 * (1.0 - (u_48762 * u_48762))) - 0.03)), Value(function(w6459, "", 1, {t_48757}, 2)), Value(0.035)}; invoke(t92855, NM(638), SITE(59685), t92856, uint32_t(4)); }); });
} else {
(void)({ const Value t92857[] = {p_48761, f6455(t_48757, x02_48750, G23_48747, t0_48749), made(SHAPE(1073), {Value(1.0), t_48757}), Value((0.006 * std::sin((num(t_48757) * 31.0))))}; call(G.dropped_6269, undefined, t92857, uint32_t(4)); });
}
return undefined;
}
// function 182287
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48896 = c[0]; 
(void)({ const Value t93104 = p2_48896; ({ const Value t93105[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4449), G.INK14_6241, Value(0.03)}; invoke(t93104, NM(61), SITE(59870), t93105, uint32_t(7)); }); });
(void)({ const Value t93106 = p2_48896; ({ const Value t93107[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1867)}; invoke(t93106, NM(61), SITE(59871), t93107, uint32_t(5)); }); });
return undefined;
}
// rub2 182858
Value f6626(Value c2_49369) { 
const Value t93983 = c2_49369; needObject(t93983); Value G23_49370 = get(t93983, NM(678), SITE(60384)); Value bike3_49371 = get(G23_49370, NM(589), SITE(60385)); Value X_49372 = (truthy(bike3_49371) ? add(get(G23_49370, NM(2149), SITE(60386)), Value(0.12)) : Value((({ Value t93984 = get(get(G23_49370, NM(149), SITE(60387)), NM(7), SITE(60388)); (num(t93984) - num(get(get(G23_49370, NM(149), SITE(60389)), NM(61), SITE(60390)))); }) - 0.3))); double y_49373 = (truthy(bike3_49371) ? (num(get(G23_49370, NM(227), SITE(60391))) * 0.62) : Jmax(0.42, num(add(get(G23_49370, NM(813), SITE(60392)), Value(0.3))))); double mx_49374 = (num(X_49372) - 0.62);
return made(SHAPE(1005), {TX(917), listed({X_49372, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49369, NM(425), SITE(60393)), TX(4246)})}), listed({listed({Value(0.0), TX(4825), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6627, "at", 1, {c2_49369, Value(mx_49374), X_49372, Value(y_49373)}, 0))});
}
// function 182921
Value w6638(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49418 = c.fn->held_()[0]; const double u_49420 = num(c.fn->held_()[1]);  Value q2_49421 = c[0]; Value i_49422 = c[1]; 
return ({ const Value t94056[] = {element(all6_49418, i_49422), q2_49421, Value(u_49420)}; call(G.mix26_6296, undefined, t94056, uint32_t(3)); });
}
// function 185209
Value w6674(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49593 = c.fn->held_()[0]; const double x12_49594 = num(c.fn->held_()[1]); const Value G23_49586 = c.fn->held_()[2]; const Value R6_49591 = c.fn->held_()[3];  Value a2_49598 = c[0]; Value r4_49599 = c[1]; 
return listed({({ const Value t94370[] = {x02_49593, Value(x12_49594), Value(((num(a2_49598) - 0.3) / 2.4))}; call(G.mix29_6383, undefined, t94370, uint32_t(3)); }), Value((num(add(get(G23_49586, NM(813), SITE(60622)), r4_49599)) - num(R6_49591)))});
}
// function 185516
Value w6713(const Call& c) { (void)c;   const Value q3_49780 = c.fn->held_()[0];  Value o2_49781 = c[0]; 
return Value(({ Value t94759 = get(o2_49781, NM(80), SITE(60954)); equal(t94759, get(q3_49780, NM(80), SITE(60955))); }));
}
// function 185654
Value w6752(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49901 = c.fn->held_()[0]; const Value t_49911 = c.fn->held_()[1];  Value p_49918 = c[0]; 
Value x02_49920 = add(element(get(P15_49901, NM(688), SITE(61055)), 0.0), Value(0.1)); Value x12_49921 = get(P15_49901, NM(2343), SITE(61056));
for (Walk t94896(listed({listed({x02_49920, add(get(P15_49901, NM(186), SITE(61057)), Value(0.3))}), listed({add(get(P15_49901, NM(186), SITE(61058)), Value(0.3)), x12_49921})})); t94896.next();) { const Value t94897 = listOf(t94896.now()); Value f3_49923 = element(t94897, 0.0); Value g_49924 = element(t94897, 1.0);
{
Value q2_49925 = null;
{ double n3_49926 = 0.0;
for (; (n3_49926 <= 14.0); (n3_49926 = (n3_49926 + 1.0))) {
{
Value s2_49927 = listed({({ const Value t94899[] = {f3_49923, g_49924, Value((n3_49926 / 14.0))}; call(G.mix30_6409, undefined, t94899, uint32_t(3)); }), Value(f6753((n3_49926 / 14.0)))});
if (truthy(q2_49925)) {
(void)({ const Value t94900 = p_49918; ({ const Value t94901[] = {listed({q2_49925, s2_49927}), TX(661), Value(0.012)}; invoke(t94900, NM(117), SITE(61059), t94901, uint32_t(3)); }); });
}
(void)(q2_49925 = s2_49927);
if (truthy(Jmod(n3_49926, 2.0))) {
{
(void)({ const Value t94902 = p_49918; ({ const Value t94903[] = {element(s2_49927, 0.0), Value((num(element(s2_49927, 1.0)) - 0.05)), Value(0.035), ({ Value t94904 = listed({TX(4912), TX(4913), TX(4914), TX(4915)}); element(t94904, Jmod(double(i32(n3_49926) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94902, NM(171), SITE(61060), t94903, uint32_t(5)); }); });
(void)({ const Value t94905 = p_49918; ({ const Value t94906[] = {element(s2_49927, 0.0), Value((num(element(s2_49927, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94907 = (num(t_49911) * 3.0); (t94907 + n3_49926); })))))}; invoke(t94905, NM(470), SITE(61061), t94906, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 195160
Value w6848(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50279 = c.fn->held_()[0]; const Value old3_50292 = c.fn->held_()[1];  const Value t96041 = listOf(c[0]); Value n3_50297 = element(t96041, 0.0); Value k_50298 = c[1]; 
Value s2_50299 = element(get(r4_50279, NM(2560), SITE(62132)), k_50298); Value o_50300 = element(old3_50292, k_50298);
Value d_50301 = (truthy(({ const Value t96043 = s2_50299; !truthy(t96043) ? t96043 : o_50300; })) ? Value(({ Value t96042 = element(s2_50299, 0.0); (num(t96042) - num(element(o_50300, 0.0))); })) : null);
return glue({TX(2855), n3_50297, TX(2970), (truthy(s2_50299) ? ({ const Value t96044[] = {element(s2_50299, 0.0)}; call(G.f2_6850, undefined, t96044, uint32_t(1)); }) : TX(2921)), TX(2975), (truthy(s2_50299) ? ({ const Value t96045 = G.U_21; ({ const Value t96046[] = {element(s2_50299, 1.0), Value(1.0)}; invoke(t96045, NM(296), SITE(62133), t96046, uint32_t(2)); }); }) : TX(2)), TX(2856), (looseEqual(d_50301, null) ? TX(2) : ({ Value t96048 = (less(d_50301, Value(0.0), 1) ? TX(2974) : TX(5096)); add(t96048, ({ const Value t96047[] = {Value(std::fabs(num(d_50301)))}; call(G.f2_6850, undefined, t96047, uint32_t(1)); })); })), TX(2857)});
}
// function 198693
Value w6918(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97907 = G.tour_7129; ({ const Value t97908[] = {t_50556->v}; invoke(t97907, NM(451), SITE(64196), t97908, uint32_t(1)); }); });
}
// v 64
Value w6955(const Call& c) { (void)c; Value self = c.self;    Value kmh_50590 = c[0]; Value t98008 = c[1]; if (t98008.undef()) t98008 = Value(0.0); Value d_50591 = t98008; 
return ({ const Value t98009 = Value((num(kmh_50590) * num(get(self, NM(152), SITE(64298))))); ({ const Value t98010[] = {d_50591}; invoke(t98009, NM(437), SITE(64299), t98010, uint32_t(1)); }); });
}
// constructor 1448
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51374 = c[0]; 
(void)({ const Value t99845 = ({ const Value t99844[] = {el2_51374}; construct(G.Surface_53, t99844, uint32_t(1)); }); set(self, NM(103), t99845, SITE(66001)); t99845; });
return self;
}
// back 1930
Value w7202(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51416 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51675 = c[0]; Value S44_51676 = c[1]; Value D11_51677 = c[2]; 
Value W9_51678 = TX(5695); Value dim15_51679 = TX(5696);
(void)({ const Value t100532 = p_51675; ({ const Value t100533[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100532, NM(509), SITE(66418), t100533, uint32_t(5)); }); });
(void)({ const Value t100534 = p_51675; ({ const Value t100535[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100534, NM(488), SITE(66419), t100535, uint32_t(7)); }); });
for (Walk t100536(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100536.next();) { const Value t100537 = listOf(t100536.now()); Value x_51681 = element(t100537, 0.0); Value r4_51682 = element(t100537, 1.0);
{
(void)({ const Value t100538 = p_51675; ({ const Value t100539[] = {x_51681, Value((-38.0)), r4_51682, TX(5701)}; invoke(t100538, NM(349), SITE(66420), t100539, uint32_t(4)); }); });
(void)({ const Value t100540 = p_51675; ({ const Value t100541[] = {x_51681, Value((-38.0)), Value((num(r4_51682) - 1.4)), TX(5702), TX(5703)}; invoke(t100540, NM(930), SITE(66421), t100541, uint32_t(5)); }); });
}
}
(void)({ const Value t100542 = p_51675; ({ const Value t100543[] = {S44_51676, Value(51.0), made(SHAPE(1297), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51678, W9_51678, W9_51678}), TX(5704)})}; invoke(t100542, NM(2748), SITE(66422), t100543, uint32_t(3)); }); });
(void)({ const Value t100544 = p_51675; ({ const Value t100545[] = {S44_51676, get(S44_51676, NM(24), SITE(66423)), get(S44_51676, NM(130), SITE(66424)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100544, NM(1121), SITE(66425), t100545, uint32_t(6)); }); });
(void)({ const Value t100546 = p_51675; ({ const Value t100547[] = {S44_51676, Value(35.0), Value(12.0), W9_51678, made(SHAPE(1313), {SANS3_51416})}; invoke(t100546, NM(2749), SITE(66426), t100547, uint32_t(5)); }); });
(void)({ const Value t100548 = p_51675; ({ const Value t100549[] = {add(TX(5534), get(S44_51676, NM(2750), SITE(66427))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51679, made(SHAPE(1311), {Value(5.4), Value(26.0)})}; invoke(t100548, NM(440), SITE(66428), t100549, uint32_t(6)); }); });
(void)({ Value t100550 = f7161(D11_51677, TOP17_51424, bodyOf3_51414); f7172(p_51675, (-11.0), (-38.0), 54.0, t100550, made(SHAPE(1309), {Value(20.0), W9_51678, Value((-124.0)), Value(124.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100551 = p_51675; ({ const Value t100552[] = {get(U2_51413, NM(126), SITE(66429)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51679}; invoke(t100551, NM(440), SITE(66430), t100552, uint32_t(5)); }); });

(void)f7203((-90.0), TX(5494), 4.0, clk2_51402, p_51675, W9_51678, dim15_51679);
(void)f7203(0.0, TX(5491), 0.0, clk2_51402, p_51675, W9_51678, dim15_51679);
(void)f7203(90.0, TX(4147), 4.0, clk2_51402, p_51675, W9_51678, dim15_51679);
(void)({ const Value t100553 = p_51675; ({ const Value t100554[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4418), Value(1.3)}; invoke(t100553, NM(488), SITE(66431), t100554, uint32_t(8)); }); });
for (Walk t100555(get(self, NM(1204), SITE(66432))); t100555.next();) { const Value t100556 = listOf(t100555.now()); Value x_51691 = element(t100556, 0.0); Value n3_51692 = element(t100556, 1.0);
{
(void)({ const Value t100557 = p_51675; ({ const Value t100558[] = {x_51691, Value(65.0), Value(29.0), TX(5517)}; invoke(t100557, NM(349), SITE(66433), t100558, uint32_t(4)); }); });
(void)({ const Value t100559 = p_51675; ({ const Value t100560[] = {x_51691, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100559, NM(48), SITE(66434), t100560, uint32_t(5)); }); });
(void)({ const Value t100561 = p_51675; ({ const Value t100562[] = {x_51691, Value(65.0), Value(26.0), Value((truthy(x_51691) ? (-120.0) : 0.0)), Value((truthy(x_51691) ? 120.0 : 360.0)), made(SHAPE(1299), {Value((truthy(x_51691) ? 6.0 : 12.0)), n3_51692, TX(5707), Value(1.2), W9_51678, Value(6.8), Value(0.5), (less(x_51691, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100561, NM(589), SITE(66435), t100562, uint32_t(6)); }); });
}
}
for (Walk t100563(listed({Value((-132.0)), Value(132.0)})); t100563.next();) { Value x_51693 = t100563.now();
(void)({ const Value t100564 = p_51675; ({ const Value t100565[] = {Value((num(x_51693) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100564, NM(488), SITE(66436), t100565, uint32_t(8)); }); });
}
return undefined;
}
// max 2657
Value w7256(const Call& c) { (void)c;      
return Value(10000.0);
}
// tape2 2952
Value f7281(Value s2_52271, double x_52272, double y_52273, double w_52274, Value p_52266) { 
(void)({ const Value t102093 = p_52266; ({ const Value t102094[] = {Value((x_52272 - (w_52274 / 2.0))), Value((y_52273 - 6.0)), Value(w_52274), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t102093, NM(488), SITE(67331), t102094, uint32_t(8)); }); });
(void)({ const Value t102095 = p_52266; ({ const Value t102096[] = {s2_52271, Value(x_52272), Value(y_52273), Value(8.4), TX(5985), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52274 - 4.0)), Value(4.5)})}; invoke(t102095, NM(440), SITE(67332), t102096, uint32_t(6)); }); });
return undefined;
}
// function 3295
Value w7312(const Call& c) { (void)c;   const Value p_52482 = c.fn->held_()[0];  const Value t102599 = listOf(c[0]); Value c2_52494 = element(t102599, 0.0); Value on14_52495 = element(t102599, 1.0); Value i_52496 = c[1]; 
return ({ const Value t102600 = p_52482; ({ const Value t102601[] = {Value(((-22.0) + (num(i_52496) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52495) ? c2_52494 : TX(5802))}; invoke(t102600, NM(488), SITE(67615), t102601, uint32_t(6)); }); });
}
// has10 4563
double f7381(Value k_52957, Value ch2_52948) { Globals& G = *now_; 
return (truthy(({ Value t103542; t103542 = ({ const Value t103543 = element(G.STAR_143, ch2_52948); if (t103543.none()) goto L103541; ({ const Value t103544[] = {k_52957}; invoke(t103543, NM(443), SITE(68196), t103544, uint32_t(1)); }); }); L103541: t103542; })) ? 1.0 : 0.0);
}
// rowOf 6203
Value w7537(const Call& c) { (void)c;     Value n3_53793 = c[0]; Value f3_53794 = c[1]; 
{ double i_53795 = 0.0;
for (; less(Value(i_53795), n3_53793, 0); (i_53795 = (i_53795 + 1.0))) {
(void)({ const Value t105953[] = {Value(i_53795), Value(((i_53795 + 0.5) / num(n3_53793)))}; call(f3_53794, undefined, t105953, uint32_t(2)); });
} }
return undefined;
}
// live 6631
Value w7596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54008 = c[0]; Value S44_54009 = c[1]; Value D11_54010 = c[2]; Value v_54011 = c[3]; 
Value e_54012 = ({ const Value t106563 = self; ({ const Value t106564[] = {({ const Value t106565[] = {Value(({ Value t106566 = get(v_54011, NM(0), SITE(70158)); (num(t106566) / num(get(S44_54009, NM(130), SITE(70159)))); }))}; call(G.clamp2_136, undefined, t106565, uint32_t(1)); })}; invoke(t106563, NM(481), SITE(70160), t106564, uint32_t(1)); }); });
(void)({ const Value t106567 = p_54008; ({ const Value t106568[] = {Value((-139.0)), Value((-7.0)), add(e_54012, Value(139.0)), Value(20.0), ({ const Value t106569 = p_54008; ({ const Value t106570[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106569, NM(335), SITE(70161), t106570, uint32_t(7)); }); })}; invoke(t106567, NM(120), SITE(70162), t106568, uint32_t(5)); }); });
(void)({ const Value t106571 = p_54008; ({ const Value t106572[] = {TX(6632), Value(1.4), e_54012, Value((-7.0)), e_54012, Value(13.0)}; invoke(t106571, NM(49), SITE(70163), t106572, uint32_t(6)); }); });
(void)({ const Value t106573 = p_54008; ({ const Value t106574[] = {get(v_54011, NM(38), SITE(70164)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106575 = v_54011; ({ const Value t106576[] = {TX(6626), TX(6633)}; invoke(t106575, NM(190), SITE(70165), t106576, uint32_t(2)); }); }), ({ Obj* t106577 = object(2); copyInto(t106577, G.SANS_166); t106577->put(NM(1961), Value(20.0)); Value{t106577}; })}; invoke(t106573, NM(2747), SITE(70166), t106574, uint32_t(6)); }); });
(void)({ const Value t106578 = p_54008; ({ const Value t106579[] = {get(v_54011, NM(1119), SITE(70167)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106580 = object(2); copyInto(t106580, G.SANS_166); t106580->put(NM(1961), Value(52.0)); Value{t106580}; })}; invoke(t106578, NM(2747), SITE(70168), t106579, uint32_t(6)); }); });
(void)({ const Value t106581 = p_54008; ({ const Value t106582[] = {get(v_54011, NM(2755), SITE(70169)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1301), {Value(34.0)})}; invoke(t106581, NM(39), SITE(70170), t106582, uint32_t(6)); }); });
return undefined;
}
// ink 7221
Value w7648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54301 = c[0]; Value D11_54302 = c[1]; Value S44_54303 = c[2]; Value L5_54304 = c[3]; Value n3_54305 = c[4]; Value f3_54306 = c[5]; Value face7_54307 = c[6]; 
Value s2_54308 = get(self, NM(103), SITE(70949)); Value b_54309 = ({ const Value t107415 = self; Value t107414 = get(t107415, NM(66), SITE(70950)); if (!truthy(t107414)) { t107414 = ({ const Value t107416 = global(NM(5), SITE(70952)); ({ const Value t107417[] = {TX(19)}; invoke(t107416, NM(41), SITE(70953), t107417, uint32_t(1)); }); }); set(t107415, NM(66), t107414, SITE(70951)); } t107414; });
if (!truthy(get(self, NM(2783), SITE(70954)))) {
{
(void)({ const bool t107418 = true; set(self, NM(2783), Value(t107418), SITE(70955)); t107418; });
(void)({ const Value t107419 = get(get(s2_54308, NM(547), SITE(70956)), NM(29), SITE(70957)); set(b_54309, NM(29), t107419, SITE(70958)); t107419; });
(void)({ const Value t107420 = get(get(s2_54308, NM(547), SITE(70959)), NM(42), SITE(70960)); set(b_54309, NM(42), t107420, SITE(70961)); t107420; });
Value c2_54310 = ({ const Value t107421 = b_54309; ({ const Value t107422[] = {TX(20)}; invoke(t107421, NM(43), SITE(70962), t107422, uint32_t(1)); }); });
(void)({ const Value t107423 = c2_54310; invoke(t107423, NM(35), SITE(70963), nullptr, uint32_t(0)); });
(void)({ const Value t107424 = c2_54310; ({ const Value t107425[] = {get(s2_54308, NM(473), SITE(70964)), Value(0.0), Value(0.0), get(s2_54308, NM(473), SITE(70965)), Value(0.0), Value(0.0)}; invoke(t107424, NM(118), SITE(70966), t107425, uint32_t(6)); }); });
(void)({ const Value t107426 = c2_54310; ({ const Value t107427[] = {Value(0.0), Value(0.0), get(s2_54308, NM(4), SITE(70967)), get(s2_54308, NM(140), SITE(70968))}; invoke(t107426, NM(1928), SITE(70969), t107427, uint32_t(4)); }); });
(void)({ const Value t107428 = self; ({ const Value t107429[] = {c2_54310, L5_54304, Value(function(w7649, "", 1, {n3_54305, c2_54310, s2_54308, face7_54307, D11_54302, S44_54303, self}, 2))}; invoke(t107428, NM(1179), SITE(70970), t107429, uint32_t(3)); }); });
(void)({ const Value t107430 = c2_54310; invoke(t107430, NM(40), SITE(70971), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107431 = f3_54306; set(x_54301, NM(30), t107431, SITE(70972)); t107431; });
(void)({ const Value t107432 = x_54301; ({ const Value t107433[] = {b_54309, Value(0.0), Value(0.0), get(s2_54308, NM(4), SITE(70973)), get(s2_54308, NM(140), SITE(70974))}; invoke(t107432, NM(47), SITE(70975), t107433, uint32_t(5)); }); });
(void)({ const double t107434 = 1.0; set(x_54301, NM(30), Value(t107434), SITE(70976)); t107434; });
return undefined;
}
// function 7231
Value w7649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54305 = c.fn->held_()[0]; const Value c2_54310 = c.fn->held_()[1]; const Value s2_54308 = c.fn->held_()[2]; const Value face7_54307 = c.fn->held_()[3]; const Value D11_54302 = c.fn->held_()[4]; const Value S44_54303 = c.fn->held_()[5];  Value k_54311 = c[0]; 
(void)({ const Value t107436 = add(({ const Value t107435 = n3_54305; truthy(t107435) ? t107435 : TX(6691); }), TX(6692)); set(c2_54310, NM(37), t107436, SITE(70977)); t107436; });
(void)({ const double t107438 = ({ double t107437 = Jmax(2.0, (5.0 * num(k_54311))); (t107437 * num(get(s2_54308, NM(473), SITE(70978)))); }); set(c2_54310, NM(25), Value(t107438), SITE(70979)); t107438; });
Value p_54312 = ({ const Value t107439[] = {c2_54310, k_54311, n3_54305, face7_54307}; construct(G.Glow_153, t107439, uint32_t(4)); });
(void)({ const Value t107440 = get(self, NM(219), SITE(70980)); set(p_54312, NM(382), t107440, SITE(70981)); t107440; });
(void)({ const Value t107441 = get(self, NM(2595), SITE(70982)); set(p_54312, NM(2349), t107441, SITE(70983)); t107441; });
(void)({ const Value t107442 = get(D11_54302, NM(158), SITE(70984)); ({ const Value t107443[] = {D11_54302, p_54312, S44_54303, self}; invoke(t107442, NM(467), SITE(70985), t107443, uint32_t(4)); }); });
return undefined;
}
// state 7384
Value w7662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54399 = c[0]; Value t_54400 = c[1]; Value L5_54401 = c[2]; Value left_54402 = c[3]; 
bool slides_54403 = (std::fabs(num(get(t_54400, NM(2222), SITE(71199)))) > 0.3); double turns_54404 = std::fabs(num(get(t_54400, NM(2788), SITE(71200))));
Value s2_54405 = (!truthy(get(t_54400, NM(449), SITE(71224))) ? null : (truthy(get(t_54400, NM(2630), SITE(71223))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(71201))}) : (!truthy(get(t_54400, NM(2543), SITE(71222))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(71202))}) : (truthy(get(t_54400, NM(2260), SITE(71221))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(71203))}) : (truthy(get(t_54400, NM(2154), SITE(71220))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(71204))}) : (truthy(get(t_54400, NM(1803), SITE(71219))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(71205))}) : (truthy(get(t_54400, NM(2563), SITE(71218))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54400, NM(2007), SITE(71217))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(71206))}) : (((slides_54403 && (turns_54404 > 6.0)) && (turns_54404 > std::fabs(num(get(t_54400, NM(1992), SITE(71216)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(71207))}) : (((slides_54403 && (std::fabs(num(get(t_54400, NM(1992), SITE(71214)))) > 5.0)) && (turns_54404 < std::fabs(num(get(t_54400, NM(1992), SITE(71215)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(71208))}) : (truthy(get(t_54400, NM(2051), SITE(71213))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(71209))}) : (((less(get(t_54400, NM(1520), SITE(71211)), Value(0.05), 1) && less(get(t_54400, NM(1992), SITE(71212)), Value(3.0), 1)) && !truthy(left_54402)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(71210))}) : null))))))))))));
if (!truthy(s2_54405)) {
return undefined;
}
double room9_54406 = (({ Value t107637 = get(self, NM(2717), SITE(71225)); (num(t107637) - num(get(self, NM(1427), SITE(71226)))); }) - 12.0);
double q2_54408 = f7663(element(s2_54405, 0.0), x_54399, room9_54406);
if ((q2_54408 < 9.9)) {
{
Value k_54410 = ({ Value t107638 = G.SHORT2_179; element(t107638, element(s2_54405, 0.0)); });
if ((!truthy(k_54410) || ((q2_54408 = f7663(k_54410, x_54399, room9_54406)) < 9.9))) {
return undefined;
}
(void)({ const Value t107639 = k_54410; put(s2_54405, Value(0.0), t107639); t107639; });
}
}
(void)({ const Value t107641 = ({ const Value t107640[] = {Value(q2_54408), Value(600.0)}; call(G.F_31, undefined, t107640, uint32_t(2)); }); set(x_54399, NM(26), t107641, SITE(71227)); t107641; });
(void)({ const Value t107642 = (truthy(left_54402) ? TX(13) : TX(11)); set(x_54399, NM(31), t107642, SITE(71228)); t107642; });
(void)({ const Value t107643 = TX(2630); set(x_54399, NM(1897), t107643, SITE(71229)); t107643; });
(void)({ const Value t107645 = ((({ Value t107644 = element(s2_54405, 1.0); equal(t107644, get(G.C_30, NM(24), SITE(71230))); }) && less(get(x_54399, NM(25), SITE(71231)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54405, 1.0)); set(x_54399, NM(27), t107645, SITE(71232)); t107645; });
(void)({ const Value t107646[] = {x_54399, element(s2_54405, 0.0), (truthy(left_54402) ? add(get(self, NM(1427), SITE(71233)), Value(6.0)) : Value((num(({ Value t107647 = get(self, NM(1427), SITE(71234)); add(t107647, get(self, NM(2717), SITE(71235))); })) / 2.0))), Value((num(get(L5_54401, NM(2096), SITE(71236))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107646, uint32_t(5)); });
(void)({ const Value t107648 = TX(13); set(x_54399, NM(31), t107648, SITE(71237)); t107648; });
return undefined;
}
// v 7500
Value w7678(const Call& c) { (void)c;     Value t_54470 = c[0]; 
return ({ const Value t107766 = get(t_54470, NM(2710), SITE(71317)); !t107766.none() ? t107766 : Value(20.0); });
}
// at19 8326
Value w7785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_54866 = c.fn->held_()[0]; Box* h4_54888 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_54878 = num(c.fn->held_()[2]); const Value r4_54871 = c.fn->held_()[3]; const Value X_54869 = c.fn->held_()[4]; const Value Y_54870 = c.fn->held_()[5]; const Value far8_54891 = c.fn->held_()[6];  Value v_54913 = c[0]; 
Value s2_54914 = Value(toStr(Value(Jround((num(v_54913) / num(get(c2_54866, NM(2756), SITE(72158)))))))); Value a2_54915 = ({ const Value t108685 = self; ({ const Value t108686[] = {c2_54866, v_54913}; invoke(t108685, NM(2664), SITE(72159), t108686, uint32_t(2)); }); }); double C7_54916 = std::cos(num(a2_54915)); double q2_54917 = std::sin(num(a2_54915)); double wd_54918 = f7784(s2_54914, far8_54891, c2_54866, h4_54888); double ext_54919 = Jmin(((wd_54918 / 2.0) / Jmax(0.001, std::fabs(C7_54916))), ((num(h4_54888->v) / 2.0) / Jmax(0.001, std::fabs(q2_54917)))); double R6_54920 = ({ double t108688 = (ro_54878 - (num(r4_54871) * 0.165)); (t108688 - num(({ const Value t108687[] = {Value(ext_54919), Value((Jhypot(wd_54918, num(h4_54888->v)) / 2.0)), Value(0.35)}; call(G.mix2_189, undefined, t108687, uint32_t(3)); }))); });
return listed({s2_54914, add(X_54869, Value((C7_54916 * R6_54920))), add(Y_54870, Value((q2_54917 * R6_54920))), Value(wd_54918), v_54913});
}
// function 8583
Value w7807(const Call& c) { (void)c;     Value p_55081 = c[0]; Value q2_55082 = c[1]; 
return Value((num(p_55081) - num(q2_55082)));
}
// function 8661
Value w7824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_55100 = c[0]; 
return ({ const Value t109192 = self; ({ const Value t109193[] = {TX(6818), v_55100}; invoke(t109192, NM(2255), SITE(72671), t109193, uint32_t(2)); }); });
}
// function 8821
Value w7846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_55161 = c.fn->held_()[0];  Value e_55165 = c[0]; 
if (((!equal(e_55165, Value(403.0)) && !equal(e_55165, Value(404.0))) && !equal(e_55165, Value(405.0)))) {
(void)({ const Value t109441 = get(self, NM(871), SITE(72923)); ({ Arr* t109442 = array(1); spread(t109442, ({ const Value t109443 = rows6_55161; ({ const Value t109444[] = {Value((-G.MOST_241))}; invoke(t109443, NM(74), SITE(72924), t109444, uint32_t(1)); }); })); const Value t109442r = invoke(t109441, NM(1190), SITE(72925), t109442->a, uint32_t(t109442->n)); keep(t109442); t109442r; }); });
}
({ const Value t109445 = self; const Value t109447 = get(t109445, NM(2808), SITE(72926)); const double t109448 = (num(t109447) + 1.0); set(t109445, NM(2808), Value(t109448), SITE(72927)); t109448; });
(void)({ const Value t109450 = ({ Value t109449 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109449, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2808), SITE(72928)))))))); }); set(self, NM(859), t109450, SITE(72929)); t109450; });
return undefined;
}
// function 10763
Value w8020(const Call& c) { (void)c;     Value v_56074 = c[0]; 
return Value((num(v_56074) * 0.92));
}
// shade 11079
Value w8048(const Call& c) { (void)c;     Value P15_56222 = c[0]; Value d_56223 = c[1]; Value y02_56224 = c[2]; Value y12_56225 = c[3]; 
return ({ const Value t111297 = P15_56222; ({ const Value t111298[] = {d_56223, y02_56224, y12_56225, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111297, NM(127), SITE(74126), t111298, uint32_t(4)); }); });
}
// back 11666
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56418 = c[0]; 
(void)({ const Value t111829[] = {P15_56418, TX(6946)}; call(G.line_468, undefined, t111829, uint32_t(2)); });
(void)({ const Value t111830 = P15_56418; ({ const Value t111831[] = {({ const Value t111832[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111832, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111830, NM(116), SITE(74276), t111831, uint32_t(3)); }); });
(void)({ const Value t111833 = P15_56418; ({ const Value t111834[] = {({ const Value t111835[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111835, uint32_t(5)); }), TX(119)}; invoke(t111833, NM(116), SITE(74277), t111834, uint32_t(2)); }); });
(void)({ const Value t111836 = P15_56418; ({ const Value t111837[] = {({ const Value t111838[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111838, uint32_t(5)); }), TX(6947)}; invoke(t111836, NM(129), SITE(74278), t111837, uint32_t(2)); }); });
(void)({ const Value t111839[] = {P15_56418, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6948), Value(true), Value(2.4), TX(6947)}; call(G.lam_7283, undefined, t111839, uint32_t(6)); });
(void)({ const Value t111840 = P15_56418; ({ const Value t111841[] = {TX(287), ({ const Value t111842[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111842, uint32_t(5)); })}; invoke(t111840, NM(133), SITE(74279), t111841, uint32_t(2)); }); });
(void)({ const Value t111843 = P15_56418; ({ const Value t111844[] = {({ const Value t111845[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111845, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111843, NM(116), SITE(74280), t111844, uint32_t(3)); }); });
return undefined;
}
// function 11860
Value w8125(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56439 = c.fn->held_()[0]; const Value P15_56437 = c.fn->held_()[1];   
for (Walk t112012((equal(Value(kindOf(k_56439)), TX(495)) ? ({ const Value t112014 = element(G.LIV_477, k_56439); truthy(t112014) ? t112014 : Value(array()); }) : k_56439)); t112012.next();) { const Value t112013 = listOf(t112012.now()); Value a2_56440 = element(t112013, 0.0); Value b_56441 = element(t112013, 1.0); Value col_56442 = element(t112013, 2.0);
(void)({ const Value t112015 = P15_56437; ({ const Value t112016[] = {({ const Value t112017[] = {Value((-110.0)), a2_56440, Value(110.0), b_56441}; call(G.bx3_445, undefined, t112017, uint32_t(4)); }), col_56442}; invoke(t112015, NM(116), SITE(74328), t112016, uint32_t(2)); }); });
}
return undefined;
}
// back 13314
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56698 = c[0]; 
(void)({ const Value t113674[] = {P15_56698, TX(7066)}; call(G.line_468, undefined, t113674, uint32_t(2)); });
(void)({ const Value t113675[] = {P15_56698, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t113675, uint32_t(5)); });
(void)({ const Value t113676 = P15_56698; ({ const Value t113677[] = {({ const Value t113678[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113678, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113676, NM(116), SITE(74806), t113677, uint32_t(3)); }); });
(void)({ const Value t113679[] = {P15_56698, Value(74.0)}; call(G.keip_516, undefined, t113679, uint32_t(2)); });
(void)({ const Value t113680 = P15_56698; ({ const Value t113681[] = {({ const Value t113682[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113682, uint32_t(5)); }), TX(119)}; invoke(t113680, NM(116), SITE(74807), t113681, uint32_t(2)); }); });
(void)({ const Value t113683 = P15_56698; ({ const Value t113684[] = {TX(287), ({ const Value t113685[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113685, uint32_t(5)); })}; invoke(t113683, NM(133), SITE(74808), t113684, uint32_t(2)); }); });
return undefined;
}
// nose 13397
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56707 = c[0]; 
(void)({ Value t113762 = ({ const Value t113761[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113761, uint32_t(4)); }); f97(P15_56707, t113762, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113763 = P15_56707; ({ const Value t113764[] = {({ const Value t113765[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113765, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113763, NM(128), SITE(74828), t113764, uint32_t(4)); }); });
(void)({ const Value t113766 = P15_56707; ({ const Value t113767[] = {TX(143), ({ const Value t113768[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113768, uint32_t(4)); })}; invoke(t113766, NM(133), SITE(74829), t113767, uint32_t(2)); }); });
Value d_56708 = ({ const Value t113769[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113769, uint32_t(7)); });
(void)({ const Value t113770[] = {P15_56707, d_56708, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113770, uint32_t(4)); });
(void)({ const Value t113771[] = {P15_56707, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113771, uint32_t(9)); });
(void)({ const Value t113772 = P15_56707; ({ const Value t113773[] = {d_56708, Value(1.1), TX(116), Value(0.8)}; invoke(t113772, NM(117), SITE(74830), t113773, uint32_t(4)); }); });
(void)({ const Value t113774[] = {P15_56707, ({ const Value t113775[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113775, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113774, uint32_t(4)); });
(void)({ const Value t113776 = P15_56707; ({ const Value t113777[] = {({ const Value t113778[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113778, uint32_t(4)); }), TX(70)}; invoke(t113776, NM(129), SITE(74831), t113777, uint32_t(2)); }); });
(void)f107(P15_56707, 68.0, 36.0, 3.6);
return undefined;
}
// back 13695
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56768 = c[0]; 
(void)f127(P15_56768, 1.0);
(void)({ const Value t114025[] = {P15_56768, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t114025, uint32_t(3)); });
for (Walk t114026(listed({Value(58.0)})); t114026.next();) { Value x_56769 = t114026.now();
{
Value r4_56770 = ({ const Value t114027[] = {listed({Value((num(x_56769) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56769, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56769, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56769) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t114027, uint32_t(4)); });
(void)({ const Value t114028 = P15_56768; ({ const Value t114029[] = {r4_56770, Value(5.0), TX(119), Value(1.0)}; invoke(t114028, NM(128), SITE(74903), t114029, uint32_t(4)); }); });
{ double y_56771 = 128.0;
for (; (y_56771 < 194.0); (void)(y_56771 = (y_56771 + 11.0))) {
(void)({ const Value t114031 = P15_56768; ({ const Value t114032[] = {glue({TX(89), Value((num(x_56769) - 31.0)), TX(1), Value(y_56771), TX(69), add(x_56769, Value(31.0)), TX(1), Value(y_56771)}), Value(3.4), TX(119), Value(1.0)}; invoke(t114031, NM(128), SITE(74904), t114032, uint32_t(4)); }); });
} }
(void)({ const Value t114033 = P15_56768; ({ const Value t114034[] = {r4_56770, Value(0.8), TX(129), Value(0.5)}; invoke(t114033, NM(128), SITE(74905), t114034, uint32_t(4)); }); });
}
}
(void)({ const Value t114035 = P15_56768; ({ const Value t114036[] = {({ const Value t114037[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t114037, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t114035, NM(129), SITE(74906), t114036, uint32_t(2)); }); });
{ double i_56772 = 0.0;
for (; (i_56772 < 4.0); (i_56772 = (i_56772 + 1.0))) {
(void)({ const Value t114039 = P15_56768; ({ const Value t114040[] = {({ const Value t114041[] = {listed({Value(110.0), Value((130.0 + (i_56772 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56772 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56772 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56772 * 13.0)))})}; call(G.pp_444, undefined, t114041, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t114039, NM(129), SITE(74907), t114040, uint32_t(2)); }); });
} }
(void)f118(P15_56768, 104.0, made(SHAPE(1422), {Value(0.0)}));
return undefined;
}
// lid 14839
Value w8350(const Call& c) { (void)c;     Value P15_56981 = c[0]; 
(void)({ const Value t115183 = P15_56981; ({ const Value t115184[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115183, NM(116), SITE(75267), t115184, uint32_t(3)); }); });
return undefined;
}
// front 15241
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57074 = c[0]; 
const Value t115747 = ({ const Value t115746[] = {P15_57074}; call(G.clad_554, undefined, t115746, uint32_t(1)); }); needObject(t115747); Value sk_57075 = get(t115747, NM(2890), SITE(75509)); Value jac_57076 = get(t115747, NM(406), SITE(75510)); Value legs_57077 = get(t115747, NM(407), SITE(75511)); Value helm_57078 = get(t115747, NM(281), SITE(75512));
(void)({ const Value t115748[] = {P15_57074, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_57075, Value(7.4), sk_57075}; call(G.arm_550, undefined, t115748, uint32_t(7)); });
(void)({ const Value t115749[] = {P15_57074, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_57076}; call(G.trunk_551, undefined, t115749, uint32_t(6)); });
if (!truthy(get(get(P15_57074, NM(171), SITE(75513)), NM(172), SITE(75514)))) {
{
(void)({ const Value t115750 = P15_57074; ({ const Value t115751[] = {TX(7199), Value(10.4), jac_57076, Value(1.0)}; invoke(t115750, NM(128), SITE(75515), t115751, uint32_t(4)); }); });
(void)({ const Value t115752 = P15_57074; ({ const Value t115753[] = {TX(7200), Value(0.7), TX(70), Value(0.5)}; invoke(t115752, NM(117), SITE(75516), t115753, uint32_t(4)); }); });
}
}
(void)({ const Value t115754[] = {P15_57074, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_57077, Value(13.0)}; call(G.leg_549, undefined, t115754, uint32_t(6)); });
(void)({ const Value t115755[] = {P15_57074, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115755, uint32_t(3)); });
Value s2_57079 = ({ const Value t115756[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115756, uint32_t(8)); });
(void)({ const Value t115757 = P15_57074; ({ const Value t115758[] = {s2_57079, TX(120)}; invoke(t115757, NM(116), SITE(75517), t115758, uint32_t(2)); }); });
(void)({ const Value t115759 = P15_57074; ({ const Value t115760[] = {s2_57079, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115759, NM(127), SITE(75518), t115760, uint32_t(4)); }); });
(void)({ const Value t115761 = P15_57074; ({ const Value t115762[] = {s2_57079, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115761, NM(131), SITE(75519), t115762, uint32_t(4)); }); });
(void)({ const Value t115763 = P15_57074; ({ const Value t115764[] = {s2_57079, Value(0.6), TX(123), Value(0.7)}; invoke(t115763, NM(117), SITE(75520), t115764, uint32_t(4)); }); });
(void)({ const Value t115765 = P15_57074; ({ const Value t115766[] = {({ const Value t115767[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115767, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115765, NM(116), SITE(75521), t115766, uint32_t(3)); }); });
(void)({ const Value t115768 = P15_57074; ({ const Value t115769[] = {({ const Value t115770[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115770, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115768, NM(129), SITE(75522), t115769, uint32_t(3)); }); });
Value f3_57080 = TX(7201);
(void)({ const Value t115771 = P15_57074; ({ const Value t115772[] = {f3_57080, TX(120)}; invoke(t115771, NM(116), SITE(75523), t115772, uint32_t(2)); }); });
(void)({ const Value t115773 = P15_57074; ({ const Value t115774[] = {f3_57080, Value(0.5), TX(123), Value(0.7)}; invoke(t115773, NM(117), SITE(75524), t115774, uint32_t(4)); }); });
(void)({ const Value t115775 = P15_57074; ({ const Value t115776[] = {TX(7202), Value(2.6), TX(128), Value(1.0)}; invoke(t115775, NM(128), SITE(75525), t115776, uint32_t(4)); }); });
(void)({ const Value t115777[] = {P15_57074, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115777, uint32_t(4)); });
Value h4_57081 = ({ const Value t115778[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115778, uint32_t(4)); });
(void)({ const Value t115779 = P15_57074; ({ const Value t115780[] = {h4_57081, TX(120)}; invoke(t115779, NM(116), SITE(75526), t115780, uint32_t(2)); }); });
(void)({ const Value t115781 = P15_57074; ({ const Value t115782[] = {h4_57081, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115781, NM(127), SITE(75527), t115782, uint32_t(4)); }); });
(void)({ const Value t115783 = P15_57074; ({ const Value t115784[] = {h4_57081, Value(0.5), TX(123), Value(0.7)}; invoke(t115783, NM(117), SITE(75528), t115784, uint32_t(4)); }); });
(void)({ const Value t115785 = P15_57074; ({ const Value t115786[] = {({ const Value t115787[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115787, uint32_t(3)); }), TX(116)}; invoke(t115785, NM(116), SITE(75529), t115786, uint32_t(2)); }); });
(void)({ const Value t115788 = P15_57074; ({ const Value t115789[] = {({ const Value t115790[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115790, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115788, NM(117), SITE(75530), t115789, uint32_t(4)); }); });
(void)({ const Value t115791 = P15_57074; ({ const Value t115792[] = {TX(117), glue({TX(7203)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115791, NM(133), SITE(75531), t115792, uint32_t(3)); }); });
(void)({ const Value t115793 = P15_57074; ({ const Value t115794[] = {TX(143), ({ const Value t115795[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115795, uint32_t(4)); })}; invoke(t115793, NM(133), SITE(75532), t115794, uint32_t(2)); }); });
(void)({ const Value t115796[] = {P15_57074, Value(145.0), Value(1.0), sk_57075, helm_57078}; call(G.head_555, undefined, t115796, uint32_t(5)); });
(void)f78(P15_57074, get(get(P15_57074, NM(171), SITE(75533)), NM(1951), SITE(75534)), TX(132));
return undefined;
}
// function 16153
Value w8451(const Call& c) { (void)c;   const Value P15_57251 = c.fn->held_()[0];   
return f132(P15_57251, 98.0, 112.0, 90.0);
}
// function 17192
Value w8499(const Call& c) { (void)c;   const Value k_57506 = c.fn->held_()[0];  Value t_57508 = c[0]; 
const Value t118893 = listOf(({ const Value t118891 = ({ const Value t118889 = t_57508; ({ const Value t118890[] = {TX(1)}; invoke(t118889, NM(20), SITE(76547), t118890, uint32_t(1)); }); }); ({ const Value t118892[] = {global(NM(305), SITE(76548))}; invoke(t118891, NM(16), SITE(76549), t118892, uint32_t(1)); }); })); Value a2_57509 = element(t118893, 0.0); Value b_57510 = element(t118893, 1.0);
return glue({Value((num(a2_57509) * num(k_57506))), TX(1), b_57510});
}
// LEG 19718
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value l_57946 = c[0]; 
return listed({({ const Value t121442[] = {({ const Value t121443[] = {get(l_57946, NM(246), SITE(77485)), get(l_57946, NM(250), SITE(77486)), Value(0.02)}; call(G.at2_635, undefined, t121443, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121442, uint32_t(3)); }), ({ const Value t121444[] = {({ const Value t121445[] = {get(l_57946, NM(246), SITE(77487)), get(l_57946, NM(250), SITE(77488)), Value(0.35)}; call(G.at2_635, undefined, t121445, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121444, uint32_t(3)); }), ({ const Value t121446[] = {({ const Value t121447[] = {get(l_57946, NM(246), SITE(77489)), get(l_57946, NM(250), SITE(77490)), Value(0.75)}; call(G.at2_635, undefined, t121447, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121446, uint32_t(3)); }), ({ const Value t121448[] = {({ const Value t121449[] = {get(l_57946, NM(246), SITE(77491)), get(l_57946, NM(250), SITE(77492)), Value(0.95)}; call(G.at2_635, undefined, t121449, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121448, uint32_t(3)); }), ({ const Value t121450[] = {({ const Value t121451[] = {get(l_57946, NM(250), SITE(77493)), get(l_57946, NM(262), SITE(77494)), Value(0.08)}; call(G.at2_635, undefined, t121451, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121450, uint32_t(3)); }), ({ const Value t121452[] = {({ const Value t121453[] = {get(l_57946, NM(250), SITE(77495)), get(l_57946, NM(262), SITE(77496)), Value(0.3)}; call(G.at2_635, undefined, t121453, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121452, uint32_t(3)); }), ({ const Value t121454[] = {({ const Value t121455[] = {get(l_57946, NM(250), SITE(77497)), get(l_57946, NM(262), SITE(77498)), Value(0.62)}; call(G.at2_635, undefined, t121455, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121454, uint32_t(3)); }), ({ const Value t121456[] = {({ const Value t121457[] = {get(l_57946, NM(250), SITE(77499)), get(l_57946, NM(262), SITE(77500)), Value(0.92)}; call(G.at2_635, undefined, t121457, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121456, uint32_t(3)); })});
}
// function 24004
Value w8677(const Call& c) { (void)c;     Value v_58249 = c[0]; 
return ({ const Value t122084 = ({ const Value t122082 = Value(Jround(num(v_58249))); ({ const Value t122083[] = {Value(16.0)}; invoke(t122082, NM(1202), SITE(77884), t122083, uint32_t(1)); }); }); ({ const Value t122085[] = {Value(2.0), TX(10)}; invoke(t122084, NM(1203), SITE(77885), t122085, uint32_t(2)); }); });
}
// function 24039
Value w8694(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58283 = num(c.fn->held_()[0]);  Value q2_58285 = c[0]; 
return ({ Value t122199 = G.SUITS_723; element(t122199, Jmod(num(add(Value(n3_58283), q2_58285)), 5.0)); });
}
// function 24044
Value w8698(const Call& c) { (void)c;     Value z_58298 = c[0]; 
return ({ const Value t122211 = z_58298; ({ const Value t122212[] = {Value(2.0)}; invoke(t122211, NM(437), SITE(77949), t122212, uint32_t(1)); }); });
}
// function 24045
Value w8699(const Call& c) { (void)c;   const Value on14_58288 = c.fn->held_()[0]; const Value a2_58287 = c.fn->held_()[1]; const double ux_58292 = num(c.fn->held_()[2]); const double uy_58293 = num(c.fn->held_()[3]);  Value k_58299 = c[0]; 
return f277(glue({f8697(1.0, (num(k_58299) * 2.4), 1.6, a2_58287, ux_58292, uy_58293), TX(67), ({ double t122213 = (3.0 + (8.0 * num(on14_58288))); f8697(t122213, (num(k_58299) * 4.0), 1.4, a2_58287, ux_58292, uy_58293); })}));
}
// t 25440
Value f8720(Value m3_58374, Value n3_58375, Value o_58376, Value c2_58377, Value q2_58364, Value p_58363, double l_58368) { 
return (truthy(c2_58377) ? listed({Value(({ Value t122311 = element(q2_58364, 0.0); (num(t122311) - num(element(p_58363, 0.0))); })), Value(({ Value t122312 = element(q2_58364, 1.0); (num(t122312) - num(element(p_58363, 1.0))); }))}) : listed({Value((({ double t122315 = ({ Value t122313 = element(o_58376, 0.0); (num(t122313) - num(element(m3_58374, 0.0))); }); (t122315 / ({ double t122314 = f8719(m3_58374, n3_58375); (t122314 + f8719(n3_58375, o_58376)); })); }) * l_58368)), Value((({ double t122318 = ({ Value t122316 = element(o_58376, 1.0); (num(t122316) - num(element(m3_58374, 1.0))); }); (t122318 / ({ double t122317 = f8719(m3_58374, n3_58375); (t122317 + f8719(n3_58375, o_58376)); })); }) * l_58368))}));
}
// dash 26284
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58585 = c[0]; 
(void)({ const Value t124082 = P15_58585; ({ const Value t124083[] = {({ const Value t124084[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124084, uint32_t(5)); }), TX(70)}; invoke(t124082, NM(116), SITE(78557), t124083, uint32_t(2)); }); });
(void)({ const Value t124085 = P15_58585; ({ const Value t124086[] = {({ const Value t124087[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124087, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124085, NM(127), SITE(78558), t124086, uint32_t(4)); }); });
(void)({ const Value t124088 = P15_58585; ({ const Value t124089[] = {({ const Value t124090[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124090, uint32_t(4)); }), TX(70)}; invoke(t124088, NM(116), SITE(78559), t124089, uint32_t(2)); }); });
Value d_58586 = ({ const Value t124091[] = {TX(8508)}; call(G.shut_739, undefined, t124091, uint32_t(1)); });
(void)({ const Value t124092 = P15_58585; ({ const Value t124093[] = {d_58586, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t124092, NM(116), SITE(78560), t124093, uint32_t(2)); }); });
(void)({ const Value t124094 = P15_58585; ({ const Value t124095[] = {d_58586, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t124094, NM(127), SITE(78561), t124095, uint32_t(4)); }); });
(void)({ const Value t124096 = P15_58585; ({ const Value t124097[] = {({ const Value t124098[] = {TX(8509)}; call(G.shut_739, undefined, t124098, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124096, NM(127), SITE(78562), t124097, uint32_t(4)); }); });
(void)({ const Value t124099 = P15_58585; ({ const Value t124100[] = {({ const Value t124101[] = {TX(8510)}; call(G.shut_739, undefined, t124101, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t124099, NM(127), SITE(78563), t124100, uint32_t(4)); }); });
(void)({ const Value t124102 = P15_58585; ({ const Value t124103[] = {({ const Value t124104[] = {TX(8511)}; call(G.run2_740, undefined, t124104, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124102, NM(117), SITE(78564), t124103, uint32_t(4)); }); });
(void)({ const Value t124105 = P15_58585; ({ const Value t124106[] = {({ const Value t124107[] = {TX(8512)}; call(G.run2_740, undefined, t124107, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124105, NM(117), SITE(78565), t124106, uint32_t(4)); }); });
(void)({ const Value t124108 = P15_58585; ({ const Value t124109[] = {({ const Value t124110[] = {TX(8513)}; call(G.shut_739, undefined, t124110, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t124108, NM(116), SITE(78566), t124109, uint32_t(2)); }); });
(void)({ const Value t124111 = P15_58585; ({ const Value t124112[] = {({ const Value t124113[] = {TX(8514)}; call(G.run2_740, undefined, t124113, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t124111, NM(117), SITE(78567), t124112, uint32_t(4)); }); });
(void)({ const Value t124114[] = {P15_58585, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124114, uint32_t(7)); });
(void)({ const Value t124115 = P15_58585; ({ const Value t124116[] = {({ const Value t124117[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t124117, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124115, NM(116), SITE(78568), t124116, uint32_t(2)); }); });
(void)({ const Value t124118 = P15_58585; ({ const Value t124119[] = {({ const Value t124120[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t124120, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t124118, NM(116), SITE(78569), t124119, uint32_t(2)); }); });
(void)({ const Value t124121 = P15_58585; ({ const Value t124122[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t124121, NM(117), SITE(78570), t124122, uint32_t(4)); }); });
(void)({ const Value t124123 = P15_58585; ({ const Value t124124[] = {({ const Value t124125[] = {TX(8516)}; call(G.shut_739, undefined, t124125, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t124123, NM(127), SITE(78571), t124124, uint32_t(4)); }); });
(void)({ const Value t124126[] = {P15_58585, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124126, uint32_t(7)); });
(void)({ const Value t124127[] = {P15_58585, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124127, uint32_t(7)); });
(void)({ const Value t124128 = P15_58585; ({ const Value t124129[] = {({ const Value t124130[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t124130, uint32_t(5)); }), TX(70)}; invoke(t124128, NM(116), SITE(78572), t124129, uint32_t(2)); }); });
(void)({ const Value t124131 = P15_58585; ({ const Value t124132[] = {({ const Value t124133[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t124133, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t124131, NM(116), SITE(78573), t124132, uint32_t(3)); }); });
(void)({ const Value t124134 = P15_58585; ({ const Value t124135[] = {({ const Value t124136[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124136, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124134, NM(116), SITE(78574), t124135, uint32_t(3)); }); });
(void)({ const Value t124137 = P15_58585; ({ const Value t124138[] = {({ const Value t124139[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124139, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124137, NM(116), SITE(78575), t124138, uint32_t(3)); }); });
(void)({ const Value t124140 = P15_58585; ({ const Value t124141[] = {({ const Value t124142[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t124142, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t124140, NM(116), SITE(78576), t124141, uint32_t(2)); }); });
for (Walk t124143(listed({Value(33.4), Value(41.8), Value(50.2)})); t124143.next();) { Value x_58587 = t124143.now();
{
(void)({ const Value t124144 = P15_58585; ({ const Value t124145[] = {({ const Value t124146[] = {x_58587, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t124146, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t124144, NM(116), SITE(78577), t124145, uint32_t(2)); }); });
(void)({ const Value t124147 = P15_58585; ({ const Value t124148[] = {glue({TX(89), x_58587, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t124147, NM(117), SITE(78578), t124148, uint32_t(4)); }); });
}
}
(void)({ const Value t124149 = P15_58585; ({ const Value t124150[] = {({ const Value t124151[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124151, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t124149, NM(116), SITE(78579), t124150, uint32_t(3)); }); });
return undefined;
}
// function 26628
Value w8769(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58634 = c.fn->held_()[0];   
Value b_58635 = ({ const Value t124812[] = {G.U60r_771}; call(G.half_737, undefined, t124812, uint32_t(1)); });
(void)({ const Value t124813[] = {P15_58634, b_58635, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124813, uint32_t(6)); });
(void)({ const Value t124814[] = {P15_58634, ({ const Value t124815[] = {TX(8658)}; call(G.half_737, undefined, t124815, uint32_t(1)); }), ({ const Value t124816[] = {TX(8659)}; call(G.half_737, undefined, t124816, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124814, uint32_t(5)); });
for (Walk t124817(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124817.next();) { Value y_58636 = t124817.now();
(void)({ const Value t124818 = P15_58634; ({ const Value t124819[] = {({ const Value t124820[] = {glue({TX(8485), add(y_58636, Value(0.4)), TX(67), Value((66.0 - ((num(y_58636) - 93.0) * 0.6))), TX(1), y_58636})}; call(G.arch_738, undefined, t124820, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124818, NM(117), SITE(78793), t124819, uint32_t(4)); }); });
}
(void)({ const Value t124821 = P15_58634; ({ const Value t124822[] = {({ const Value t124823[] = {TX(8660)}; call(G.half_737, undefined, t124823, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124821, NM(127), SITE(78794), t124822, uint32_t(4)); }); });
(void)({ const Value t124824 = P15_58634; ({ const Value t124825[] = {({ const Value t124826[] = {TX(8661)}; call(G.arch_738, undefined, t124826, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124824, NM(117), SITE(78795), t124825, uint32_t(4)); }); });
(void)({ const Value t124827 = P15_58634; ({ const Value t124828[] = {({ const Value t124829[] = {TX(8662)}; call(G.run2_740, undefined, t124829, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124827, NM(128), SITE(78796), t124828, uint32_t(4)); }); });
(void)({ const Value t124830 = P15_58634; ({ const Value t124831[] = {({ const Value t124832[] = {TX(8663)}; call(G.half_737, undefined, t124832, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124830, NM(127), SITE(78797), t124831, uint32_t(4)); }); });
(void)({ const Value t124833 = P15_58634; ({ const Value t124834[] = {({ const Value t124835[] = {TX(8664)}; call(G.shut_739, undefined, t124835, uint32_t(1)); }), TX(70)}; invoke(t124833, NM(129), SITE(78798), t124834, uint32_t(2)); }); });
(void)({ const Value t124836 = P15_58634; ({ const Value t124837[] = {({ const Value t124838[] = {TX(8665)}; call(G.shut_739, undefined, t124838, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124836, NM(129), SITE(78799), t124837, uint32_t(2)); }); });
(void)({ const Value t124839 = P15_58634; ({ const Value t124840[] = {TX(60), ({ const Value t124841[] = {TX(8666)}; call(G.shut_739, undefined, t124841, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124839, NM(133), SITE(78800), t124840, uint32_t(3)); }); });
(void)({ const Value t124842 = P15_58634; ({ const Value t124843[] = {TX(143), ({ const Value t124844[] = {TX(8667)}; call(G.shut_739, undefined, t124844, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124842, NM(133), SITE(78801), t124843, uint32_t(3)); }); });
(void)({ const Value t124845 = P15_58634; ({ const Value t124846[] = {TX(144), ({ const Value t124847[] = {TX(8668)}; call(G.shut_739, undefined, t124847, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124845, NM(133), SITE(78802), t124846, uint32_t(3)); }); });
for (Walk t124848(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124848.next();) { Value y_58637 = t124848.now();
(void)({ const Value t124849 = P15_58634; ({ const Value t124850[] = {glue({TX(8669), y_58637, TX(8670)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124849, NM(128), SITE(78803), t124850, uint32_t(4)); }); });
}
(void)({ const Value t124851 = P15_58634; ({ const Value t124852[] = {({ const Value t124853[] = {TX(8671)}; call(G.shut_739, undefined, t124853, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124851, NM(135), SITE(78804), t124852, uint32_t(4)); }); });
(void)({ const Value t124854 = P15_58634; ({ const Value t124855[] = {({ const Value t124856[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124856, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124854, NM(116), SITE(78805), t124855, uint32_t(3)); }); });
(void)({ const Value t124857 = P15_58634; ({ const Value t124858[] = {({ const Value t124859[] = {TX(8672)}; call(G.arch_738, undefined, t124859, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124857, NM(117), SITE(78806), t124858, uint32_t(4)); }); });
(void)({ const Value t124860 = P15_58634; ({ const Value t124861[] = {({ const Value t124862[] = {TX(8673)}; call(G.half_737, undefined, t124862, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124860, NM(127), SITE(78807), t124861, uint32_t(4)); }); });
(void)({ const Value t124863 = P15_58634; ({ const Value t124864[] = {({ const Value t124865[] = {TX(8674)}; call(G.arch_738, undefined, t124865, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124863, NM(117), SITE(78808), t124864, uint32_t(4)); }); });
(void)({ const Value t124866 = P15_58634; ({ const Value t124867[] = {({ const Value t124868[] = {TX(8675)}; call(G.arch_738, undefined, t124868, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124866, NM(117), SITE(78809), t124867, uint32_t(4)); }); });
return undefined;
}
// rear 26762
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58652 = c[0]; 
(void)({ const Value t125075 = P15_58652; ({ const Value t125076[] = {({ const Value t125077[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t125077, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t125075, NM(127), SITE(78879), t125076, uint32_t(4)); }); });
(void)({ const Value t125078 = P15_58652; ({ const Value t125079[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125078, NM(150), SITE(78880), t125079, uint32_t(3)); }); });
(void)({ const Value t125080 = P15_58652; ({ const Value t125081[] = {({ const Value t125082[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t125082, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t125080, NM(127), SITE(78881), t125081, uint32_t(4)); }); });
(void)({ const Value t125083 = P15_58652; ({ const Value t125084[] = {({ const Value t125085[] = {TX(8717)}; call(G.shut_739, undefined, t125085, uint32_t(1)); }), TX(128)}; invoke(t125083, NM(116), SITE(78882), t125084, uint32_t(2)); }); });
(void)({ const Value t125086 = P15_58652; ({ const Value t125087[] = {({ const Value t125088[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t125088, uint32_t(4)); }), TX(70)}; invoke(t125086, NM(116), SITE(78883), t125087, uint32_t(2)); }); });
Value b_58653 = ({ const Value t125089[] = {TX(8718)}; call(G.half_737, undefined, t125089, uint32_t(1)); });
(void)({ const Value t125090[] = {P15_58652, b_58653, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t125090, uint32_t(6)); });
(void)({ const Value t125091 = P15_58652; ({ const Value t125092[] = {({ const Value t125093[] = {TX(8719)}; call(G.half_737, undefined, t125093, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125091, NM(127), SITE(78884), t125092, uint32_t(4)); }); });
(void)({ const Value t125094 = P15_58652; ({ const Value t125095[] = {({ const Value t125096[] = {TX(8720)}; call(G.arch_738, undefined, t125096, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125094, NM(117), SITE(78885), t125095, uint32_t(4)); }); });
(void)({ const Value t125097 = P15_58652; ({ const Value t125098[] = {({ const Value t125099[] = {TX(8721)}; call(G.arch_738, undefined, t125099, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t125097, NM(117), SITE(78886), t125098, uint32_t(4)); }); });
(void)({ const Value t125100[] = {P15_58652, ({ const Value t125101[] = {TX(8722)}; call(G.half_737, undefined, t125101, uint32_t(1)); }), ({ const Value t125102[] = {TX(8723)}; call(G.half_737, undefined, t125102, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t125100, uint32_t(5)); });
(void)({ const Value t125103 = P15_58652; ({ const Value t125104[] = {({ const Value t125105[] = {TX(8724)}; call(G.arch_738, undefined, t125105, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125103, NM(117), SITE(78887), t125104, uint32_t(4)); }); });
(void)({ const Value t125106 = P15_58652; ({ const Value t125107[] = {({ const Value t125108[] = {TX(8725)}; call(G.half_737, undefined, t125108, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t125106, NM(127), SITE(78888), t125107, uint32_t(4)); }); });
(void)({ const Value t125109 = P15_58652; ({ const Value t125110[] = {({ const Value t125111[] = {TX(8726)}; call(G.run2_740, undefined, t125111, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125109, NM(128), SITE(78889), t125110, uint32_t(4)); }); });
(void)({ const Value t125112 = P15_58652; ({ const Value t125113[] = {({ const Value t125114[] = {TX(8727)}; call(G.half_737, undefined, t125114, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1974), Value(0.35)})})}; invoke(t125112, NM(127), SITE(78890), t125113, uint32_t(4)); }); });
(void)({ const Value t125115 = P15_58652; ({ const Value t125116[] = {({ const Value t125117[] = {TX(8728)}; call(G.arch_738, undefined, t125117, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t125115, NM(117), SITE(78891), t125116, uint32_t(4)); }); });
(void)({ const Value t125118 = P15_58652; ({ const Value t125119[] = {({ const Value t125120[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t125120, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125118, NM(127), SITE(78892), t125119, uint32_t(4)); }); });
(void)({ const Value t125121 = P15_58652; ({ const Value t125122[] = {({ const Value t125123[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t125123, uint32_t(3)); }), TX(70)}; invoke(t125121, NM(116), SITE(78893), t125122, uint32_t(2)); }); });
(void)({ const Value t125124 = P15_58652; ({ const Value t125125[] = {({ const Value t125126[] = {TX(8729)}; call(G.shut_739, undefined, t125126, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125124, NM(129), SITE(78894), t125125, uint32_t(2)); }); });
(void)({ const Value t125127 = P15_58652; ({ const Value t125128[] = {({ const Value t125129[] = {TX(8730)}; call(G.shut_739, undefined, t125129, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t125127, NM(135), SITE(78895), t125128, uint32_t(4)); }); });
(void)({ const Value t125130 = P15_58652; ({ const Value t125131[] = {TX(143), ({ const Value t125132[] = {TX(8731)}; call(G.shut_739, undefined, t125132, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t125130, NM(133), SITE(78896), t125131, uint32_t(3)); }); });
(void)({ const Value t125133 = P15_58652; ({ const Value t125134[] = {TX(60), ({ const Value t125135[] = {TX(8732)}; call(G.shut_739, undefined, t125135, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t125133, NM(133), SITE(78897), t125134, uint32_t(3)); }); });
(void)({ const Value t125136 = P15_58652; ({ const Value t125137[] = {TX(279), ({ const Value t125138[] = {TX(8733)}; call(G.shut_739, undefined, t125138, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125136, NM(133), SITE(78898), t125137, uint32_t(3)); }); });
(void)({ const Value t125139 = P15_58652; ({ const Value t125140[] = {({ const Value t125141[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125141, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125139, NM(129), SITE(78899), t125140, uint32_t(3)); }); });
(void)({ const Value t125142 = P15_58652; ({ const Value t125143[] = {({ const Value t125144[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t125144, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t125142, NM(129), SITE(78900), t125143, uint32_t(2)); }); });
(void)({ const Value t125145 = P15_58652; ({ const Value t125146[] = {({ const Value t125147[] = {TX(8734)}; call(G.shut_739, undefined, t125147, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t125145, NM(135), SITE(78901), t125146, uint32_t(4)); }); });
(void)({ const Value t125148 = P15_58652; ({ const Value t125149[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t125148, NM(136), SITE(78902), t125149, uint32_t(4)); }); });
(void)({ const Value t125150 = P15_58652; ({ const Value t125151[] = {({ const Value t125152[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t125152, uint32_t(5)); }), TX(70)}; invoke(t125150, NM(116), SITE(78903), t125151, uint32_t(2)); }); });
(void)({ const Value t125153 = P15_58652; ({ const Value t125154[] = {({ const Value t125155[] = {TX(8735)}; call(G.arch_738, undefined, t125155, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t125153, NM(117), SITE(78904), t125154, uint32_t(4)); }); });
Value u_58654 = ({ const Value t125156[] = {TX(8736)}; call(G.half_737, undefined, t125156, uint32_t(1)); });
(void)({ const Value t125157 = P15_58652; ({ const Value t125158[] = {u_58654, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125157, NM(127), SITE(78905), t125158, uint32_t(4)); }); });
(void)({ const Value t125159 = P15_58652; ({ const Value t125160[] = {u_58654, Value(0.4), TX(70), Value(0.7)}; invoke(t125159, NM(117), SITE(78906), t125160, uint32_t(4)); }); });
(void)({ const Value t125161 = P15_58652; ({ const Value t125162[] = {({ const Value t125163[] = {TX(8737)}; call(G.arch_738, undefined, t125163, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125161, NM(117), SITE(78907), t125162, uint32_t(4)); }); });
(void)({ const Value t125164 = P15_58652; ({ const Value t125165[] = {({ const Value t125166[] = {TX(8738)}; call(G.run2_740, undefined, t125166, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125164, NM(128), SITE(78908), t125165, uint32_t(4)); }); });
return undefined;
}
// front 30038
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59494 = c[0]; 
(void)({ const Value t129946 = P15_59494; ({ const Value t129947[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129946, NM(150), SITE(80747), t129947, uint32_t(3)); }); });
(void)({ const Value t129948 = P15_59494; ({ const Value t129949[] = {TX(9622), TX(70)}; invoke(t129948, NM(116), SITE(80748), t129949, uint32_t(2)); }); });
Value O2_59495 = ({ const Value t129950[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129950, uint32_t(1)); });
(void)({ const Value t129951[] = {P15_59494, O2_59495, Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129951, uint32_t(5)); });
(void)({ const Value t129952[] = {P15_59494, ({ const Value t129953[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129953, uint32_t(1)); }), ({ const Value t129954[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129954, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129952, uint32_t(5)); });
(void)({ const Value t129955 = P15_59494; ({ const Value t129956[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129955, NM(117), SITE(80749), t129956, uint32_t(3)); }); });
(void)({ const Value t129957 = P15_59494; ({ const Value t129958[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129957, NM(117), SITE(80750), t129958, uint32_t(3)); }); });
(void)({ const Value t129959 = P15_59494; ({ const Value t129960[] = {({ const Value t129961[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129961, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129959, NM(127), SITE(80751), t129960, uint32_t(4)); }); });
(void)({ const Value t129962 = P15_59494; ({ const Value t129963[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129962, NM(128), SITE(80752), t129963, uint32_t(4)); }); });
(void)({ const Value t129964 = P15_59494; ({ const Value t129965[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129964, NM(128), SITE(80753), t129965, uint32_t(4)); }); });
(void)({ const Value t129966 = P15_59494; ({ const Value t129967[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129966, NM(135), SITE(80754), t129967, uint32_t(4)); }); });
(void)({ const Value t129968 = P15_59494; ({ const Value t129969[] = {({ const Value t129970[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129970, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129968, NM(116), SITE(80755), t129969, uint32_t(3)); }); });
(void)({ const Value t129971 = P15_59494; ({ const Value t129972[] = {({ const Value t129973[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129973, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129971, NM(116), SITE(80756), t129972, uint32_t(3)); }); });
(void)({ const Value t129974 = P15_59494; ({ const Value t129975[] = {({ const Value t129976[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129976, uint32_t(1)); }), TX(70)}; invoke(t129974, NM(116), SITE(80757), t129975, uint32_t(2)); }); });
{ double y_59496 = 55.8;
for (; (y_59496 < 73.6); (void)(y_59496 = (y_59496 + 2.0))) {
(void)({ const Value t129978 = P15_59494; ({ const Value t129979[] = {glue({TX(9576), Value(y_59496), TX(69), Value((((y_59496 > 57.0) && (y_59496 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59496)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129978, NM(128), SITE(80758), t129979, uint32_t(4)); }); });
} }
(void)({ const Value t129980[] = {P15_59494, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129980, uint32_t(4)); });
(void)({ const Value t129981[] = {P15_59494, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129981, uint32_t(5)); });
(void)({ const Value t129982 = P15_59494; ({ const Value t129983[] = {({ const Value t129984[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129984, uint32_t(5)); }), TX(116)}; invoke(t129982, NM(129), SITE(80759), t129983, uint32_t(2)); }); });
(void)({ const Value t129985 = P15_59494; ({ const Value t129986[] = {({ const Value t129987[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129987, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129985, NM(135), SITE(80760), t129986, uint32_t(4)); }); });
(void)({ const Value t129988 = P15_59494; ({ const Value t129989[] = {({ const Value t129990[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129990, uint32_t(5)); }), TX(70)}; invoke(t129988, NM(129), SITE(80761), t129989, uint32_t(2)); }); });
for (Walk t129991(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129991.next();) { Value x_59497 = t129991.now();
(void)({ const Value t129992 = P15_59494; ({ const Value t129993[] = {glue({TX(89), x_59497, TX(9628), x_59497, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129992, NM(128), SITE(80762), t129993, uint32_t(4)); }); });
}
(void)({ const Value t129994 = P15_59494; ({ const Value t129995[] = {({ const Value t129996[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129996, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129994, NM(127), SITE(80763), t129995, uint32_t(4)); }); });
(void)({ const Value t129997 = P15_59494; ({ const Value t129998[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t129997, NM(128), SITE(80764), t129998, uint32_t(4)); }); });
(void)({ const Value t129999 = P15_59494; ({ const Value t130000[] = {({ const Value t130001[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t130001, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t129999, NM(127), SITE(80765), t130000, uint32_t(4)); }); });
(void)({ const Value t130002 = P15_59494; ({ const Value t130003[] = {TX(9631), TX(70)}; invoke(t130002, NM(129), SITE(80766), t130003, uint32_t(2)); }); });
(void)({ const Value t130004 = P15_59494; ({ const Value t130005[] = {TX(143), TX(9632)}; invoke(t130004, NM(133), SITE(80767), t130005, uint32_t(2)); }); });
for (Walk t130006(listed({Value(36.8), Value(38.5), Value(40.2)})); t130006.next();) { Value y_59498 = t130006.now();
(void)({ const Value t130007 = P15_59494; ({ const Value t130008[] = {glue({TX(9633), y_59498, TX(8038), y_59498}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t130007, NM(128), SITE(80768), t130008, uint32_t(4)); }); });
}
(void)({ const Value t130009 = P15_59494; ({ const Value t130010[] = {({ const Value t130011[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t130011, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130009, NM(129), SITE(80769), t130010, uint32_t(2)); }); });
{ double x_59499 = 41.0;
for (; (x_59499 < 54.0); (void)(x_59499 = (x_59499 + 1.8))) {
(void)({ const Value t130013 = P15_59494; ({ const Value t130014[] = {glue({TX(89), Value(x_59499), TX(9634), Value(x_59499), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t130013, NM(128), SITE(80770), t130014, uint32_t(4)); }); });
} }
(void)({ const Value t130015 = P15_59494; ({ const Value t130016[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t130015, NM(136), SITE(80771), t130016, uint32_t(4)); }); });
(void)({ const Value t130017 = P15_59494; ({ const Value t130018[] = {({ const Value t130019[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t130019, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t130017, NM(127), SITE(80772), t130018, uint32_t(4)); }); });
(void)({ const Value t130020 = P15_59494; ({ const Value t130021[] = {({ const Value t130022[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130022, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t130020, NM(129), SITE(80773), t130021, uint32_t(3)); }); });
(void)({ const Value t130023 = P15_59494; ({ const Value t130024[] = {({ const Value t130025[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130025, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t130023, NM(116), SITE(80774), t130024, uint32_t(3)); }); });
for (Walk t130026(listed({Value(24.4), Value(26.0)})); t130026.next();) { Value y_59500 = t130026.now();
(void)({ const Value t130027 = P15_59494; ({ const Value t130028[] = {glue({TX(9636), y_59500, TX(9637), y_59500}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t130027, NM(117), SITE(80775), t130028, uint32_t(4)); }); });
}
return undefined;
}
// front 30352
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59536 = c[0]; 
(void)({ const Value t130528 = P15_59536; ({ const Value t130529[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130528, NM(150), SITE(80966), t130529, uint32_t(3)); }); });
(void)({ const Value t130530 = P15_59536; ({ const Value t130531[] = {TX(9732), TX(70)}; invoke(t130530, NM(116), SITE(80967), t130531, uint32_t(2)); }); });
Value O2_59537 = ({ const Value t130532[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130532, uint32_t(1)); });
(void)({ const Value t130533[] = {P15_59536, O2_59537, Value(80.0), Value(121.0), made(SHAPE(1418), {Value(0.4)})}; call(G.shell2_839, undefined, t130533, uint32_t(5)); });
(void)({ const Value t130534[] = {P15_59536, ({ const Value t130535[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130535, uint32_t(1)); }), ({ const Value t130536[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130536, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130534, uint32_t(5)); });
(void)({ const Value t130537 = P15_59536; ({ const Value t130538[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130537, NM(129), SITE(80968), t130538, uint32_t(2)); }); });
(void)({ const Value t130539 = P15_59536; ({ const Value t130540[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130539, NM(128), SITE(80969), t130540, uint32_t(4)); }); });
(void)({ const Value t130541 = P15_59536; ({ const Value t130542[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130541, NM(117), SITE(80970), t130542, uint32_t(4)); }); });
(void)({ const Value t130543 = P15_59536; ({ const Value t130544[] = {TX(9736), TX(70)}; invoke(t130543, NM(129), SITE(80971), t130544, uint32_t(2)); }); });
(void)({ const Value t130545 = P15_59536; ({ const Value t130546[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130545, NM(117), SITE(80972), t130546, uint32_t(3)); }); });
(void)({ const Value t130547 = P15_59536; ({ const Value t130548[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130547, NM(117), SITE(80973), t130548, uint32_t(3)); }); });
(void)({ const Value t130549 = P15_59536; ({ const Value t130550[] = {({ const Value t130551[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130551, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130549, NM(127), SITE(80974), t130550, uint32_t(4)); }); });
(void)({ const Value t130552[] = {P15_59536, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.45), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.2)})})}; call(G.side3_843, undefined, t130552, uint32_t(5)); });
(void)({ const Value t130553 = P15_59536; ({ const Value t130554[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130553, NM(135), SITE(80975), t130554, uint32_t(4)); }); });
(void)({ const Value t130555 = P15_59536; ({ const Value t130556[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130555, NM(117), SITE(80976), t130556, uint32_t(4)); }); });
(void)({ const Value t130557 = P15_59536; ({ const Value t130558[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130557, NM(127), SITE(80977), t130558, uint32_t(4)); }); });
(void)({ const Value t130559 = P15_59536; ({ const Value t130560[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(0.14), TX(1974), Value(0.4)}), listed({Value(0.4), TX(1974), Value(0.0)}), listed({Value(0.6), TX(1974), Value(0.0)}), listed({Value(0.86), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.1)})})}; invoke(t130559, NM(131), SITE(80978), t130560, uint32_t(4)); }); });
(void)({ const Value t130561 = P15_59536; ({ const Value t130562[] = {({ const Value t130563[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130563, uint32_t(4)); }), TX(116)}; invoke(t130561, NM(129), SITE(80979), t130562, uint32_t(2)); }); });
(void)({ const Value t130564 = P15_59536; ({ const Value t130565[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130564, NM(128), SITE(80980), t130565, uint32_t(4)); }); });
for (Walk t130566(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130566.next();) { const Value t130567 = listOf(t130566.now()); Value x_59538 = element(t130567, 0.0); Value y_59539 = element(t130567, 1.0);
{
(void)({ const Value t130568 = P15_59536; ({ const Value t130569[] = {glue({TX(89), Value((num(x_59538) - 9.0)), TX(1), add(y_59539, Value(2.6)), TX(69), add(x_59538, Value(9.0)), TX(1), add(y_59539, Value(2.6)), TX(124), add(x_59538, Value(9.0)), TX(1), Value((num(y_59539) - 3.6)), TX(67), Value((num(x_59538) - 9.0)), TX(1), Value((num(y_59539) - 3.6)), TX(67), Value((num(x_59538) - 9.0)), TX(1), add(y_59539, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130568, NM(117), SITE(80981), t130569, uint32_t(4)); }); });
(void)({ const Value t130570 = P15_59536; ({ const Value t130571[] = {({ const Value t130572[] = {x_59538, Value((num(y_59539) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130572, uint32_t(4)); }), TX(116)}; invoke(t130570, NM(116), SITE(80982), t130571, uint32_t(2)); }); });
}
}
(void)({ const Value t130573 = P15_59536; ({ const Value t130574[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130573, NM(117), SITE(80983), t130574, uint32_t(4)); }); });
(void)({ const Value t130575 = P15_59536; ({ const Value t130576[] = {({ const Value t130577[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130577, uint32_t(4)); }), TX(116)}; invoke(t130575, NM(116), SITE(80984), t130576, uint32_t(2)); }); });
(void)({ const Value t130578 = P15_59536; ({ const Value t130579[] = {({ const Value t130580[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130580, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130578, NM(129), SITE(80985), t130579, uint32_t(3)); }); });
(void)({ const Value t130581 = P15_59536; ({ const Value t130582[] = {({ const Value t130583[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130583, uint32_t(4)); }), TX(116)}; invoke(t130581, NM(129), SITE(80986), t130582, uint32_t(2)); }); });
(void)({ const Value t130584 = P15_59536; ({ const Value t130585[] = {({ const Value t130586[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130586, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130584, NM(135), SITE(80987), t130585, uint32_t(4)); }); });
(void)({ const Value t130587 = P15_59536; ({ const Value t130588[] = {({ const Value t130589[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130589, uint32_t(4)); }), TX(281)}; invoke(t130587, NM(129), SITE(80988), t130588, uint32_t(2)); }); });
(void)({ const Value t130590 = P15_59536; ({ const Value t130591[] = {({ const Value t130592[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130592, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t130590, NM(135), SITE(80989), t130591, uint32_t(4)); }); });
(void)({ const Value t130593[] = {P15_59536, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130593, uint32_t(5)); });
(void)({ const Value t130594 = P15_59536; ({ const Value t130595[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130594, NM(129), SITE(80990), t130595, uint32_t(3)); }); });
(void)({ const Value t130596 = P15_59536; ({ const Value t130597[] = {({ const Value t130598[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130598, uint32_t(4)); }), TX(116)}; invoke(t130596, NM(116), SITE(80991), t130597, uint32_t(2)); }); });
(void)({ const Value t130599 = P15_59536; ({ const Value t130600[] = {({ const Value t130601[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130601, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130599, NM(127), SITE(80992), t130600, uint32_t(4)); }); });
(void)({ const Value t130602 = P15_59536; ({ const Value t130603[] = {({ const Value t130604[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130604, uint32_t(4)); }), TX(70)}; invoke(t130602, NM(116), SITE(80993), t130603, uint32_t(2)); }); });
{ double x_59540 = (-23.6);
for (; (x_59540 < 25.0); (void)(x_59540 = (x_59540 + 1.9))) {
{
double h4_59541 = ((6.0 * std::sqrt((1.0 - Jpow((x_59540 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130606 = P15_59536; ({ const Value t130607[] = {glue({TX(89), Value(x_59540), TX(1), Value((39.8 - h4_59541)), TX(69), Value(x_59540), TX(1), Value((39.8 + h4_59541))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130606, NM(117), SITE(80994), t130607, uint32_t(4)); }); });
}
} }
for (Walk t130608(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130608.next();) { Value y_59542 = t130608.now();
{
double h4_59543 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59542) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130609 = P15_59536; ({ const Value t130610[] = {glue({TX(89), Value((-h4_59543)), TX(1), y_59542, TX(69), Value(h4_59543), TX(1), y_59542}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130609, NM(117), SITE(80995), t130610, uint32_t(4)); }); });
}
}
(void)({ const Value t130611 = P15_59536; ({ const Value t130612[] = {({ const Value t130613[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130613, uint32_t(5)); }), TX(70)}; invoke(t130611, NM(129), SITE(80996), t130612, uint32_t(2)); }); });
(void)({ const Value t130614 = P15_59536; ({ const Value t130615[] = {({ const Value t130616[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130616, uint32_t(5)); }), TX(116)}; invoke(t130614, NM(129), SITE(80997), t130615, uint32_t(2)); }); });
(void)({ const Value t130617 = P15_59536; ({ const Value t130618[] = {({ const Value t130619[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130619, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130617, NM(129), SITE(80998), t130618, uint32_t(2)); }); });
{ double x_59544 = 37.4;
for (; (x_59544 < 48.6); (void)(x_59544 = (x_59544 + 1.5))) {
(void)({ const Value t130621 = P15_59536; ({ const Value t130622[] = {glue({TX(89), Value(x_59544), TX(9746), Value(x_59544), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130621, NM(128), SITE(80999), t130622, uint32_t(4)); }); });
} }
(void)({ const Value t130623 = P15_59536; ({ const Value t130624[] = {({ const Value t130625[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130625, uint32_t(3)); }), TX(70)}; invoke(t130623, NM(129), SITE(81000), t130624, uint32_t(2)); }); });
(void)({ const Value t130626 = P15_59536; ({ const Value t130627[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130626, NM(128), SITE(81001), t130627, uint32_t(4)); }); });
(void)({ const Value t130628 = P15_59536; ({ const Value t130629[] = {({ const Value t130630[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130630, uint32_t(3)); }), TX(70)}; invoke(t130628, NM(129), SITE(81002), t130629, uint32_t(2)); }); });
(void)({ const Value t130631 = P15_59536; ({ const Value t130632[] = {({ const Value t130633[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130633, uint32_t(3)); }), TX(116)}; invoke(t130631, NM(129), SITE(81003), t130632, uint32_t(2)); }); });
(void)({ const Value t130634 = P15_59536; ({ const Value t130635[] = {TX(143), ({ const Value t130636[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130636, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130634, NM(133), SITE(81004), t130635, uint32_t(3)); }); });
(void)({ const Value t130637 = P15_59536; ({ const Value t130638[] = {TX(9749), TX(70)}; invoke(t130637, NM(116), SITE(81005), t130638, uint32_t(2)); }); });
(void)({ const Value t130639 = P15_59536; ({ const Value t130640[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130639, NM(116), SITE(81006), t130640, uint32_t(3)); }); });
return undefined;
}
// before 36028
Value w9279(const Call& c) { (void)c;     Value D11_61483 = c[0]; Value P15_61484 = c[1]; Value far8_61485 = c[2]; 
if (truthy(far8_61485)) {
return undefined;
}
for (Walk t140568(listed({Value(8.4), Value((-11.4))})); t140568.next();) { Value v_61486 = t140568.now();
{
(void)({ const Value t140569 = P15_61484; ({ const Value t140570[] = {({ const Value t140571 = D11_61483; ({ const Value t140572[] = {listed({listed({Value(58.0), Value((num(v_61486) - 1.0))}), listed({Value(78.0), v_61486})}), Value(false)}; invoke(t140571, NM(124), SITE(84637), t140572, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140569, NM(117), SITE(84638), t140570, uint32_t(4)); }); });
(void)({ const Value t140573 = P15_61484; ({ const Value t140574[] = {({ const Value t140575 = D11_61483; ({ const Value t140576[] = {listed({listed({Value(58.0), Value((num(v_61486) - 1.0))}), listed({Value(78.0), v_61486})}), Value(false)}; invoke(t140575, NM(124), SITE(84639), t140576, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140573, NM(117), SITE(84640), t140574, uint32_t(4)); }); });
}
}
return undefined;
}
// door 36754
Value w9328(const Call& c) { (void)c;     Value D11_61637 = c[0]; 
(void)({ const Value t141497 = D11_61637; ({ const Value t141498[] = {({ const Value t141499 = D11_61637; ({ const Value t141500[] = {Value(0.0), Value(60.0)}; invoke(t141499, NM(1274), SITE(85075), t141500, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141497, NM(127), SITE(85076), t141498, uint32_t(2)); }); });
Value I2_61638 = TX(11425);
(void)({ const Value t141501 = D11_61637; ({ const Value t141502[] = {I2_61638, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141501, NM(116), SITE(85077), t141502, uint32_t(2)); }); });
(void)({ const Value t141503 = D11_61637; ({ const Value t141504[] = {I2_61638, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141503, NM(127), SITE(85078), t141504, uint32_t(2)); }); });
(void)({ const Value t141505 = D11_61637; ({ const Value t141506[] = {I2_61638, Value(0.5), TX(70), Value(0.8)}; invoke(t141505, NM(48), SITE(85079), t141506, uint32_t(4)); }); });
(void)({ const Value t141507 = D11_61637; ({ const Value t141508[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141507, NM(117), SITE(85080), t141508, uint32_t(4)); }); });
(void)({ const Value t141509 = D11_61637; ({ const Value t141510[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141509, NM(117), SITE(85081), t141510, uint32_t(4)); }); });
(void)({ const Value t141511 = D11_61637; ({ const Value t141512[] = {({ const Value t141513 = D11_61637; ({ const Value t141514[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141513, NM(488), SITE(85082), t141514, uint32_t(5)); }); }), TX(70)}; invoke(t141511, NM(116), SITE(85083), t141512, uint32_t(2)); }); });
(void)({ const Value t141515 = D11_61637; ({ const Value t141516[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141515, NM(117), SITE(85084), t141516, uint32_t(5)); }); });
(void)({ const Value t141517 = D11_61637; ({ const Value t141518[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141517, NM(117), SITE(85085), t141518, uint32_t(5)); }); });
return undefined;
}
// door 36804
Value w9330(const Call& c) { (void)c;     Value D11_61642 = c[0]; 
(void)({ const Value t141544 = D11_61642; ({ const Value t141545[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141544, NM(116), SITE(85097), t141545, uint32_t(2)); }); });
(void)({ const Value t141546 = D11_61642; ({ const Value t141547[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141546, NM(117), SITE(85098), t141547, uint32_t(4)); }); });
(void)({ const Value t141548 = D11_61642; ({ const Value t141549[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141548, NM(48), SITE(85099), t141549, uint32_t(4)); }); });
(void)({ const Value t141550 = D11_61642; ({ const Value t141551[] = {({ const Value t141552 = D11_61642; ({ const Value t141553[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141552, NM(488), SITE(85100), t141553, uint32_t(5)); }); }), TX(70)}; invoke(t141550, NM(116), SITE(85101), t141551, uint32_t(2)); }); });
(void)({ const Value t141554 = D11_61642; ({ const Value t141555[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141554, NM(116), SITE(85102), t141555, uint32_t(4)); }); });
(void)({ const Value t141556 = D11_61642; ({ const Value t141557[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141556, NM(116), SITE(85103), t141557, uint32_t(4)); }); });
(void)({ const Value t141558 = D11_61642; ({ const Value t141559[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141558, NM(117), SITE(85104), t141559, uint32_t(5)); }); });
(void)({ const Value t141560 = D11_61642; ({ const Value t141561[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141560, NM(116), SITE(85105), t141561, uint32_t(4)); }); });
(void)({ const Value t141562 = D11_61642; ({ const Value t141563[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141562, NM(117), SITE(85106), t141563, uint32_t(5)); }); });
return undefined;
}
// door 37093
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61690 = c[0]; 
Value I2_61691 = TX(11561);
(void)({ const Value t141899 = D11_61690; ({ const Value t141900[] = {I2_61691, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141899, NM(116), SITE(85265), t141900, uint32_t(2)); }); });
(void)({ const Value t141901 = D11_61690; ({ const Value t141902[] = {I2_61691, Value(0.4), TX(70), Value(0.7)}; invoke(t141901, NM(48), SITE(85266), t141902, uint32_t(4)); }); });
(void)({ const Value t141903 = D11_61690; ({ const Value t141904[] = {({ const Value t141905 = D11_61690; ({ const Value t141906[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141905, NM(488), SITE(85267), t141906, uint32_t(5)); }); }), TX(70)}; invoke(t141903, NM(116), SITE(85268), t141904, uint32_t(2)); }); });
(void)({ const Value t141907 = D11_61690; ({ const Value t141908[] = {({ const Value t141909 = D11_61690; ({ const Value t141910[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141909, NM(488), SITE(85269), t141910, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141907, NM(116), SITE(85270), t141908, uint32_t(4)); }); });
(void)({ const Value t141911 = D11_61690; ({ const Value t141912[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141911, NM(116), SITE(85271), t141912, uint32_t(4)); }); });
(void)({ const Value t141913 = D11_61690; ({ const Value t141914[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141913, NM(117), SITE(85272), t141914, uint32_t(5)); }); });
(void)({ const Value t141915 = D11_61690; ({ const Value t141916[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141915, NM(116), SITE(85273), t141916, uint32_t(4)); }); });
(void)({ const Value t141917 = D11_61690; ({ const Value t141918[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141917, NM(48), SITE(85274), t141918, uint32_t(4)); }); });
(void)({ const Value t141919[] = {D11_61690, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141919, uint32_t(4)); });
return undefined;
}
// clear 37667
Value w9385(const Call& c) { (void)c;     Value l_61867 = c[0]; Value X_61868 = c[1]; Value r4_61869 = c[2]; 
return Value(!truthy(({ const Value t142392 = l_61867; ({ const Value t142393[] = {Value(function(w9386, "", 1, {X_61868, r4_61869}, 2))}; invoke(t142392, NM(73), SITE(85571), t142393, uint32_t(1)); }); })));
}
// source 38004
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61916 = c[0]; Value x_61917 = c[1]; Value y_61918 = c[2]; Value dx_61919 = c[3]; Value dy_61920 = c[4]; Value r0_61921 = c[5]; Value r12_61922 = c[6]; Value col_61923 = c[7]; Value a2_61924 = c[8]; 
if (!truthy(G.list3_1021)) {
return Value(false);
}
Value M7_61925 = ({ const Value t142489 = c2_61916; invoke(t142489, NM(471), SITE(85640), nullptr, uint32_t(0)); }); double k_61926 = ({ Value t142490 = get(M7_61925, NM(60), SITE(85641)); Jhypot(num(t142490), num(get(M7_61925, NM(129), SITE(85642)))); });
(void)(G.last_1022 = null);
(void)({ const Value t142491 = G.list3_1021; ({ const Value t142492[] = {listed({({ double t142494 = ({ double t142493 = (num(get(M7_61925, NM(60), SITE(85643))) * num(x_61917)); (t142493 + (num(get(M7_61925, NM(186), SITE(85644))) * num(y_61918))); }); add(Value(t142494), get(M7_61925, NM(472), SITE(85645))); }), ({ double t142496 = ({ double t142495 = (num(get(M7_61925, NM(129), SITE(85646))) * num(x_61917)); (t142495 + (num(get(M7_61925, NM(473), SITE(85647))) * num(y_61918))); }); add(Value(t142496), get(M7_61925, NM(116), SITE(85648))); }), Value(({ double t142497 = (num(get(M7_61925, NM(60), SITE(85649))) * num(dx_61919)); (t142497 + (num(get(M7_61925, NM(186), SITE(85650))) * num(dy_61920))); })), Value(({ double t142498 = (num(get(M7_61925, NM(129), SITE(85651))) * num(dx_61919)); (t142498 + (num(get(M7_61925, NM(473), SITE(85652))) * num(dy_61920))); })), Value((num(r0_61921) * k_61926)), Value((num(r12_61922) * k_61926)), col_61923, Value((num(a2_61924) * num(get(c2_61916, NM(30), SITE(85653)))))})}; invoke(t142491, NM(2), SITE(85654), t142492, uint32_t(1)); }); });
return Value(true);
}
// kids 38351
Value w9409(const Call& c) { (void)c;     Value K2_61966 = c[0]; Value i_61967 = c[1]; Value o_61968 = c[2]; 
return ({ Obj* t142549 = object(3); copyInto(t142549, ({ const Value t142550 = K2_61966; ({ const Value t142551[] = {i_61967}; invoke(t142550, NM(578), SITE(85692), t142551, uint32_t(1)); }); })); t142549->put(NM(152), Value(0.7)); copyInto(t142549, o_61968); Value{t142549}; });
}
// pane5 39322
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62235 = c[0]; Value h4_62236 = c[1]; 
return ({ const Value t142999 = K2_62235; ({ const Value t143000[] = {({ const Value t143001 = K2_62235; ({ const Value t143002[] = {({ const Value t143003 = K2_62235; ({ const Value t143004[] = {({ const Value t143005 = get(K2_62235, NM(207), SITE(86077)); ({ const Value t143006[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t143005, NM(193), SITE(86078), t143006, uint32_t(1)); }); }), get(get(K2_62235, NM(207), SITE(86079)), NM(104), SITE(86080)), Value(0.3)}; invoke(t143003, NM(480), SITE(86081), t143004, uint32_t(3)); }); }), G.WARM4_1099, Value((0.92 * num(({ const Value t143007 = get(K2_62235, NM(207), SITE(86082)); ({ const Value t143008[] = {h4_62236, Value(Jmod((num(h4_62236) * 7.31), 1.0))}; invoke(t143007, NM(154), SITE(86083), t143008, uint32_t(2)); }); }))))}; invoke(t143001, NM(480), SITE(86084), t143002, uint32_t(3)); }); })}; invoke(t142999, NM(479), SITE(86085), t143000, uint32_t(1)); }); });
}
// matAt 40212
Value w9555(const Call& c) { (void)c;     Value K2_62742 = c[0]; Value z_62743 = c[1]; 
const Value t144350 = K2_62742; needObject(t144350); Value css12_62744 = get(t144350, NM(479), SITE(86904)); Value mixc18_62745 = get(t144350, NM(480), SITE(86905)); Value L5_62746 = get(t144350, NM(207), SITE(86906)); double dark5_62747 = (0.5 * (1.0 - num(get(L5_62746, NM(502), SITE(86907))))); Value mat5_62748 = Value(function(w9556, "mat5", 1, {css12_62744, mixc18_62745, K2_62742, z_62743, L5_62746, Value(dark5_62747)}, 2));
(void)({ const Value t144351 = Value(function(w9557, "", 1, {K2_62742, mat5_62748, css12_62744, mixc18_62745, z_62743, L5_62746, Value(dark5_62747)}, 2)); set(mat5_62748, NM(501), t144351, SITE(86908)); t144351; });
return mat5_62748;
}
// function 40320
Value w9566(const Call& c) { (void)c;   const double k_62794 = num(c.fn->held_()[0]);  Value e_62800 = c[0]; 
return Value((num(e_62800) * Jmin(1.1, (0.3 + (0.72 * k_62794)))));
}
// r 40520
Value w9590(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62887 = c.fn->held_()[0]; const Value e_62889 = c.fn->held_()[1];  Value q2_62891 = c[0]; 
return ({ const Value t144710[] = {get(i_62887, NM(516), SITE(87156)), e_62889, q2_62891}; call(G.hash_268, undefined, t144710, uint32_t(3)); });
}
// n 41653
Value w9748(const Call& c) { (void)c;     Value r4_63547 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t146429[] = {Value(4.0)}; call(r4_63547, undefined, t146429, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// function 41685
Value w9757(const Call& c) { (void)c;   const Value K2_63555 = c.fn->held_()[0];  Value q2_63556 = c[0]; 
return ({ const Value t146437 = K2_63555; ({ const Value t146438[] = {({ const Value t146439 = K2_63555; ({ const Value t146440[] = {({ const Value t146441 = get(K2_63555, NM(207), SITE(88209)); ({ const Value t146442[] = {q2_63556}; invoke(t146441, NM(193), SITE(88210), t146442, uint32_t(1)); }); }), get(get(K2_63555, NM(207), SITE(88211)), NM(104), SITE(88212)), Value(0.14)}; invoke(t146439, NM(480), SITE(88213), t146440, uint32_t(3)); }); })}; invoke(t146437, NM(479), SITE(88214), t146438, uint32_t(1)); }); });
}
// smoke 41692
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63572 = c[0]; Value x_63573 = c[1]; Value y_63574 = c[2]; Value m3_63575 = c[3]; Value h4_63576 = c[4]; 
const Value t146460 = K2_63572; needObject(t146460); Value c2_63577 = get(t146460, NM(186), SITE(88228)); Value css12_63578 = get(t146460, NM(479), SITE(88229)); Value mixc18_63579 = get(t146460, NM(480), SITE(88230)); Value L5_63580 = get(t146460, NM(207), SITE(88231));
Value col_63581 = ({ const Value t146461[] = {get(L5_63580, NM(506), SITE(88232)), G.WHITE6_1282, Value(0.3)}; call(mixc18_63579, undefined, t146461, uint32_t(3)); });
{ double e_63582 = 0.0;
for (; (e_63582 < 9.0); (e_63582 = (e_63582 + 1.0))) {
{
Value u_63583 = ({ Value t146463 = get(K2_63572, NM(507), SITE(88233)); f379(t146463, 0.09, e_63582, Value(9.0), h4_63576); });
Value X_63584 = add(x_63573, Value((({ double t146467 = (({ double t146465 = (num(u_63583) * 9.0); (t146465 + (std::sin(({ double t146464 = (num(u_63583) * 7.0); (t146464 + (num(h4_63576) * 9.0)); })) * 0.7)); }) * num(m3_63575)); (t146467 * (-Jsign(num(({ const Value t146466 = get(get(K2_63572, NM(504), SITE(88234)), NM(505), SITE(88235)); truthy(t146466) ? t146466 : Value(1.0); }))))); }) * 0.5))); double Y_63585 = (num(y_63574) - ((num(u_63583) * 7.0) * num(m3_63575))); double r4_63586 = ((0.22 + (num(u_63583) * 1.25)) * num(m3_63575));
(void)({ double t146468 = (0.34 * Jpow((1.0 - num(u_63583)), 1.4)); f417(c2_63577, X_63584, Value(Y_63585), r4_63586, col_63581, Value(t146468), Value(e_63582)); });
}
} }
(void)({ css12_63578; undefined; });
return undefined;
}
// langlauf 42856
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64086 = c[0]; Value q2_64087 = c[1]; Value T6_64088 = c[2]; 
const Value t147853 = K2_64086; needObject(t147853); Value c2_64089 = get(t147853, NM(186), SITE(89246)); Value css12_64090 = get(t147853, NM(479), SITE(89247)); Value L5_64091 = get(t147853, NM(207), SITE(89248));
{ double j_64092 = 0.0;
for (; ({ double t147857 = j_64092; (t147857 < (2.0 + (num(({ const Value t147855 = T6_64088; ({ const Value t147856[] = {Value(1.0)}; invoke(t147855, NM(61), SITE(89249), t147856, uint32_t(1)); }); })) * 3.0))); }); (j_64092 = (j_64092 + 1.0))) {
{
Value a2_64093 = ({ const Value t147858[] = {K2_64086, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t147859 = T6_64088; ({ const Value t147860[] = {Value(j_64092)}; invoke(t147859, NM(61), SITE(89250), t147860, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t147861 = T6_64088; ({ const Value t147862[] = {Value((j_64092 + 4.0))}; invoke(t147861, NM(61), SITE(89251), t147862, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147858, uint32_t(5)); }); Value X_64094 = ({ Value t147863 = get(q2_64087, NM(103), SITE(89252)); add(t147863, get(a2_64093, NM(7), SITE(89253))); }); const Value t147866 = listOf(({ const Value t147864 = T6_64088; ({ const Value t147865[] = {X_64094}; invoke(t147864, NM(81), SITE(89254), t147865, uint32_t(1)); }); })); Value x_64095 = element(t147866, 0.0); Value y_64096 = element(t147866, 1.0); Value m3_64097 = get(T6_64088, NM(302), SITE(89255));
(void)({ const Value t147867 = K2_64086; ({ const Value t147868[] = {X_64094, get(q2_64087, NM(522), SITE(89256)), ({ Obj* t147869 = object(7); copyInto(t147869, ({ const Value t147870 = K2_64086; ({ const Value t147871[] = {({ Value t147872 = get(q2_64087, NM(532), SITE(89257)); add(t147872, Value(j_64092)); })}; invoke(t147870, NM(578), SITE(89258), t147871, uint32_t(1)); }); })); t147869->put(NM(784), Value((num(get(a2_64093, NM(762), SITE(89259))) * 1.15))); t147869->put(NM(370), get(a2_64093, NM(370), SITE(89260))); t147869->put(NM(84), TX(1074)); t147869->put(NM(297), Value(3.0)); t147869->put(NM(597), ({ Value t147874 = G.HATS_1298; element(t147874, Jmod(double(i32(num(({ Value t147873 = get(q2_64087, NM(532), SITE(89261)); add(t147873, Value(j_64092)); }))) & i32(7.0)), 5.0)); })); t147869->put(NM(790), get(({ const Value t147875 = K2_64086; ({ const Value t147876[] = {({ Value t147877 = get(q2_64087, NM(532), SITE(89262)); add(t147877, Value(j_64092)); })}; invoke(t147875, NM(578), SITE(89263), t147876, uint32_t(1)); }); }), NM(588), SITE(89264))); Value{t147869}; })}; invoke(t147867, NM(579), SITE(89265), t147868, uint32_t(3)); }); });
(void)({ const Value t147883 = ({ const Value t147878[] = {({ const Value t147879 = K2_64086; ({ const Value t147880[] = {({ const Value t147881 = L5_64091; ({ const Value t147882[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t147881, NM(193), SITE(89266), t147882, uint32_t(1)); }); }), get(L5_64091, NM(49), SITE(89267)), Value(0.2)}; invoke(t147879, NM(480), SITE(89268), t147880, uint32_t(3)); }); })}; call(css12_64090, undefined, t147878, uint32_t(1)); }); set(c2_64089, NM(289), t147883, SITE(89269)); t147883; });
(void)({ const double t147884 = Jmax(1.0, (0.06 * num(m3_64097))); set(c2_64089, NM(290), Value(t147884), SITE(89270)); t147884; });
(void)({ const Value t147885 = c2_64089; invoke(t147885, NM(119), SITE(89271), nullptr, uint32_t(0)); });
(void)({ const Value t147886 = c2_64089; ({ const Value t147887[] = {Value((num(x_64095) - (0.9 * num(m3_64097)))), add(y_64096, Value(0.5))}; invoke(t147886, NM(326), SITE(89272), t147887, uint32_t(2)); }); });
(void)({ const Value t147888 = c2_64089; ({ const Value t147889[] = {add(x_64095, Value((0.9 * num(m3_64097)))), add(y_64096, Value(0.5))}; invoke(t147888, NM(276), SITE(89273), t147889, uint32_t(2)); }); });
(void)({ const Value t147890 = c2_64089; invoke(t147890, NM(291), SITE(89274), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43682
Value w9882(const Call& c) { (void)c;   const Value a2_64371 = c.fn->held_()[0];  const Value t148950 = listOf(c[0]); Value x_64385 = element(t148950, 0.0); Value b_64386 = element(t148950, 1.0); 
return listed({add(a2_64371, Value(((num(x_64385) - num(a2_64371)) * 0.35))), b_64386});
}
// abbey 44142
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64664 = c[0]; Value i_64665 = c[1]; Value T6_64666 = c[2]; 
Value P15_64667 = f419(K2_64664, T6_64666, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149717 = T6_64666; ({ const Value t149718[] = {Value(1.0)}; invoke(t149717, NM(61), SITE(90548), t149718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64668 = element(listed({(less(({ const Value t149719 = T6_64666; ({ const Value t149720[] = {Value(2.0)}; invoke(t149719, NM(61), SITE(90549), t149720, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64669 = (less(({ const Value t149721 = T6_64666; ({ const Value t149722[] = {Value(3.0)}; invoke(t149721, NM(61), SITE(90550), t149722, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1319 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t149723 = P15_64667; ({ const Value t149724[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64668, G.TILE_1035, Value(3.0)}; invoke(t149723, NM(282), SITE(90551), t149724, uint32_t(8)); }); });
(void)({ const Value t149725 = P15_64667; ({ const Value t149726[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64665, NM(516), SITE(90552))}; invoke(t149725, NM(495), SITE(90553), t149726, uint32_t(9)); }); });
(void)({ const Value t149727 = P15_64667; ({ const Value t149728[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64668, G.TILE_1035, Value(3.0)}; invoke(t149727, NM(282), SITE(90554), t149728, uint32_t(8)); }); });
(void)({ const Value t149729 = P15_64667; ({ const Value t149730[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64665, NM(516), SITE(90555)), Value(1.0))}; invoke(t149729, NM(495), SITE(90556), t149730, uint32_t(9)); }); });
(void)({ const Value t149731 = P15_64667; ({ const Value t149732[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64668, G.TILE_1035, Value(0.0)}; invoke(t149731, NM(282), SITE(90557), t149732, uint32_t(8)); }); });
for (Walk t149733(listed({Value((-13.0)), Value(14.0)})); t149733.next();) { Value a2_64670 = t149733.now();
{
(void)({ const Value t149734 = P15_64667; ({ const Value t149735[] = {a2_64670, Value(0.0), Value(9.0), Value(38.0), wall6_64668}; invoke(t149734, NM(488), SITE(90558), t149735, uint32_t(5)); }); });
(void)({ const Value t149736 = P15_64667; ({ const Value t149737[] = {listed({listed({listed({Value((num(a2_64670) - 0.4)), Value(21.0)}), listed({add(a2_64670, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64670) - 0.4)), Value(31.0)}), listed({add(a2_64670, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64666, NM(302), SITE(90559))))))}; invoke(t149736, NM(210), SITE(90560), t149737, uint32_t(3)); }); });
(void)({ const Value t149738 = P15_64667; ({ const Value t149739[] = {listed({listed({Value((num(a2_64670) - 0.6)), Value(38.0)}), listed({Value((num(a2_64670) - 0.8)), Value(41.0)}), listed({add(a2_64670, Value(1.4)), Value(46.0)}), listed({add(a2_64670, Value(3.0)), Value(47.6)}), listed({add(a2_64670, Value(3.0)), Value(50.0)}), listed({add(a2_64670, Value(4.5)), Value(56.0)}), listed({add(a2_64670, Value(6.0)), Value(50.0)}), listed({add(a2_64670, Value(6.0)), Value(47.6)}), listed({add(a2_64670, Value(7.6)), Value(46.0)}), listed({add(a2_64670, Value(9.8)), Value(41.0)}), listed({add(a2_64670, Value(9.6)), Value(38.0)})}), cap5_64669}; invoke(t149738, NM(487), SITE(90561), t149739, uint32_t(2)); }); });
(void)({ const Value t149740 = P15_64667; ({ const Value t149741[] = {add(a2_64670, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64665, NM(516), SITE(90562)), a2_64670), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149740, NM(495), SITE(90563), t149741, uint32_t(10)); }); });
(void)({ const Value t149742 = P15_64667; ({ const Value t149743[] = {add(a2_64670, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t149742, NM(349), SITE(90564), t149743, uint32_t(5)); }); });
}
}
(void)({ const Value t149744 = P15_64667; ({ const Value t149745[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64668}; invoke(t149744, NM(487), SITE(90565), t149745, uint32_t(2)); }); });
(void)({ const Value t149746 = P15_64667; ({ const Value t149747[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t149746, NM(488), SITE(90566), t149747, uint32_t(5)); }); });
(void)({ const Value t149748 = P15_64667; ({ const Value t149749[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64665, NM(516), SITE(90567)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149748, NM(495), SITE(90568), t149749, uint32_t(10)); }); });
(void)({ const Value t149750 = P15_64667; ({ const Value t149751[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t149750, NM(493), SITE(90569), t149751, uint32_t(3)); }); });
(void)({ const Value t149752 = P15_64667; ({ const Value t149753[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149752, NM(493), SITE(90570), t149753, uint32_t(3)); }); });
(void)({ const Value t149754 = P15_64667; ({ const Value t149755[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149754, NM(493), SITE(90571), t149755, uint32_t(3)); }); });
return undefined;
}
// house7 44792
Value w9953(const Call& c) { (void)c;   const Value K2_65024 = c.fn->held_()[0]; const Value T6_65026 = c.fn->held_()[1]; const double m3_65028 = num(c.fn->held_()[2]); const Value i_65025 = c.fn->held_()[3];  const Value t150939 = listOf(c[0]); Value a2_65040 = element(t150939, 0.0); Value up6_65041 = element(t150939, 1.0); Value e_65042 = element(t150939, 2.0); 
return ({ const Value t150940 = get(get(K2_65024, NM(515), SITE(91274)), NM(104), SITE(91275)); ({ const Value t150941[] = {K2_65024, ({ Value t150942 = get(T6_65026, NM(481), SITE(91276)); add(t150942, Value((num(a2_65040) * m3_65028))); }), Value((({ Value t150943 = get(T6_65026, NM(8), SITE(91277)); (num(t150943) - (num(up6_65041) * m3_65028)); }) + 1.0)), Value((m3_65028 * (0.94 + (0.12 * num(({ const Value t150944 = T6_65026; ({ const Value t150945[] = {Value(3.0), e_65042}; invoke(t150944, NM(61), SITE(91278), t150945, uint32_t(2)); }); })))))), made(SHAPE(467), {({ Value t150946 = get(i_65025, NM(516), SITE(91279)); add(t150946, Value((num(e_65042) * 7.0))); }), Value((21.0 + Jmod(num(e_65042), 3.0))), get(i_65025, NM(522), SITE(91280)), get(i_65025, NM(103), SITE(91281)), ({ const Value t150947 = get(K2_65024, NM(207), SITE(91282)); ({ const Value t150948[] = {({ const Value t150949 = T6_65026; ({ const Value t150950[] = {Value(4.0), e_65042}; invoke(t150949, NM(61), SITE(91283), t150950, uint32_t(2)); }); }), ({ const Value t150951 = T6_65026; ({ const Value t150952[] = {Value(5.0), e_65042}; invoke(t150951, NM(61), SITE(91284), t150952, uint32_t(2)); }); })}; invoke(t150947, NM(154), SITE(91285), t150948, uint32_t(2)); }); }), Value((less(({ const Value t150953 = T6_65026; ({ const Value t150954[] = {Value(6.0), e_65042}; invoke(t150953, NM(61), SITE(91286), t150954, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65041)))})}; invoke(t150940, NM(1545), SITE(91287), t150941, uint32_t(5)); }); });
}
// has 45305
Value w10011(const Call& c) { (void)c;     Value R6_65428 = c[0]; 
return get(R6_65428, NM(2927), SITE(91853));
}
// function 45796
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65569 = c[0]; Value i_65570 = c[1]; Value T6_65571 = c[2]; 
Value key7_65572 = ({ Value t152150 = add(get(get(K2_65569, NM(515), SITE(92005)), NM(516), SITE(92006)), TX(115)); add(t152150, get(i_65570, NM(103), SITE(92007))); });
Value g_65573 = ({ const Value t152151 = G.capes_1376; ({ const Value t152152[] = {key7_65572}; invoke(t152151, NM(75), SITE(92008), t152152, uint32_t(1)); }); });
if (!truthy(g_65573)) {
{
(void)(g_65573 = made(SHAPE(999), {Value(1.0)}));
Value eye5_65575 = add(({ const Value t152153 = get(K2_65569, NM(515), SITE(92009)); ({ const Value t152154[] = {get(i_65570, NM(103), SITE(92010))}; invoke(t152153, NM(42), SITE(92011), t152154, uint32_t(1)); }); }), Value(4.6));
{ double e_65576 = 0.0;
for (; truthy(({ const bool t152156 = (e_65576 < 60.0); !t152156 ? Value(t152156) : get(g_65573, NM(1291), SITE(92012)); })); (e_65576 = (e_65576 + 1.0))) {
{
Value X_65577 = ({ Value t152158 = get(i_65570, NM(103), SITE(92013)); add(t152158, Value((({ double t152157 = (truthy(double(i32(e_65576) & i32(1.0))) ? 1.0 : (-1.0)); (t152157 * double(i32(e_65576) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65578 = ({ Value t152159 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152159, Jmod(double(i32(e_65576) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65579 = ({ const Value t152160 = get(K2_65569, NM(104), SITE(92014)); ({ const Value t152161[] = {X_65577, z_65578}; invoke(t152160, NM(81), SITE(92015), t152161, uint32_t(2)); }); });
if (less(h4_65579, Value(22.0), 0)) {
continue;
}
bool ok2_65580 = true;
{ double p_65581 = 54.0;
for (; (({ double t152163 = p_65581; (t152163 < (num(z_65578) - 30.0)); }) && ok2_65580); (void)(p_65581 = (p_65581 * 1.1))) {
if (({ double t152167 = ({ double t152166 = (num(({ const Value t152164 = get(K2_65569, NM(104), SITE(92016)); ({ const Value t152165[] = {X_65577, Value(p_65581)}; invoke(t152164, NM(81), SITE(92017), t152165, uint32_t(2)); }); })) - num(eye5_65575)); (t152166 / p_65581); }); (t152167 > (((num(h4_65579) - num(eye5_65575)) / num(z_65578)) + 0.004)); })) {
(void)(ok2_65580 = false);
}
} }
if (ok2_65580) {
(void)(g_65573 = made(SHAPE(1572), {X_65577, z_65578}));
}
}
} }
if (less(get(G.capes_1376, NM(111), SITE(92018)), Value(200.0), 1)) {
(void)({ const Value t152168 = G.capes_1376; invoke(t152168, NM(478), SITE(92019), nullptr, uint32_t(0)); });
}
(void)({ const Value t152169 = G.capes_1376; ({ const Value t152170[] = {key7_65572, g_65573}; invoke(t152169, NM(76), SITE(92020), t152170, uint32_t(2)); }); });
}
}
if (truthy(get(g_65573, NM(1291), SITE(92021)))) {
return undefined;
}
double m3_65574 = ({ Value t152172 = get(K2_65569, NM(116), SITE(92022)); (num(t152172) / num(({ Value t152171 = get(g_65573, NM(522), SITE(92023)); add(t152171, get(K2_65569, NM(517), SITE(92024))); }))); });
(void)({ const Value t152173 = G.sights3_1321; ({ const Value t152174[] = {K2_65569, ({ Obj* t152175 = object(3); copyInto(t152175, i_65570); t152175->put(NM(103), get(g_65573, NM(481), SITE(92025))); t152175->put(NM(522), get(g_65573, NM(522), SITE(92026))); Value{t152175}; }), ({ Obj* t152176 = object(5); copyInto(t152176, T6_65571); t152176->put(NM(481), ({ const Value t152177 = K2_65569; ({ const Value t152178[] = {get(g_65573, NM(481), SITE(92027)), get(g_65573, NM(522), SITE(92028))}; invoke(t152177, NM(523), SITE(92029), t152178, uint32_t(2)); }); })); t152176->put(NM(8), add(({ const Value t152179 = K2_65569; ({ const Value t152180[] = {({ const Value t152181 = get(K2_65569, NM(104), SITE(92030)); ({ const Value t152182[] = {get(g_65573, NM(481), SITE(92031)), get(g_65573, NM(522), SITE(92032))}; invoke(t152181, NM(81), SITE(92033), t152182, uint32_t(2)); }); }), get(g_65573, NM(522), SITE(92034))}; invoke(t152179, NM(524), SITE(92035), t152180, uint32_t(2)); }); }), Value(1.0))); t152176->put(NM(302), Value(m3_65574)); t152176->put(NM(484), ({ const Value t152183[] = {K2_65569, get(g_65573, NM(522), SITE(92036))}; call(G.near22_1344, undefined, t152183, uint32_t(2)); })); Value{t152176}; })}; invoke(t152173, NM(2932), SITE(92037), t152174, uint32_t(3)); }); });
return undefined;
}
// paved 48738
Value w10210(const Call& c) { (void)c;     Value q2_66270 = c[0]; Value side8_66271 = c[1]; 
return (less(side8_66271, Value(0.0), 0) ? get(q2_66270, NM(57), SITE(93032)) : get(q2_66270, NM(203), SITE(93033)));
}
// function 48909
Value w10239(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66411 = c.fn->held_()[0]; const Value X_66404 = c.fn->held_()[1]; const Value R6_66407 = c.fn->held_()[2];  Value d_66412 = c[0]; 
return Value(({ double t154071 = std::fabs(((({ Value t154070 = get(i_66411, NM(103), SITE(93258)); (num(t154070) - num(get(G.STOP_1423, NM(123), SITE(93259)))); }) - num(d_66412)) - num(X_66404))); less(Value(t154071), add(R6_66407, Value(8.0)), 0); }));
}
// open 48926
Value w10241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66421 = c[0]; Value side8_66422 = c[1]; 
for (Walk t154075(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t154075.next();) { Value d_66423 = t154075.now();
if (truthy(({ const Value t154076 = self; ({ const Value t154077[] = {Value(std::floor(({ Value t154078 = add(X_66421, d_66423); (num(t154078) / G.STEP_1503); }))), side8_66422}; invoke(t154076, NM(220), SITE(93264), t154077, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t154079 = self; ({ const Value t154080[] = {X_66421, side8_66422, Value(10.0)}; invoke(t154079, NM(629), SITE(93265), t154080, uint32_t(3)); }); })) || equal(({ const Value t154081 = self; ({ const Value t154082[] = {X_66421, side8_66422, Value(10.0)}; invoke(t154081, NM(629), SITE(93266), t154082, uint32_t(3)); }); }), TX(486))));
}
// brink 49164
Value w10277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66599 = c[0]; Value M7_66600 = c[1]; Value s2_66601 = c[2]; Value v_66602 = c[3]; Value side8_66603 = c[4]; 
Value w_66604 = get(T6_66599, NM(4), SITE(93494)); double l_66605 = (num(get(T6_66599, NM(85), SITE(93495))) / 2.0); double d_66606 = (less(v_66602, Value(0.0), 0) ? (-1.0) : 1.0); double a2_66607 = std::fabs(num(v_66602)); double far8_66608 = ((l_66605 + 6.0) + (a2_66607 * 2.5)); double rate_66609 = Jmin(3.0, (0.16 * a2_66607));
double y_66610 = 99.0;
{ double x_66611 = (-l_66605);
for (; ; (void)(x_66611 = Jmin(far8_66608, (x_66611 + 5.0)))) {
{
Value X_66612 = add(s2_66601, Value((d_66606 * x_66611))); Value q2_66613 = ({ const Value t154453 = w_66604; ({ const Value t154454[] = {X_66612}; invoke(t154453, NM(661), SITE(93496), t154454, uint32_t(1)); }); });
(void)(y_66610 = ({ double t154463 = y_66610; Jmin(t154463, num(({ Value t154462 = ({ double t154461 = (less(side8_66603, Value(0.0), 1) ? ({ double t154456 = G.OURS2_1529; (t154456 - num(({ const Value t154455[] = {q2_66613}; call(G.nearOf_298, undefined, t154455, uint32_t(1)); }))); }) : ({ Value t154458 = ({ const Value t154457[] = {q2_66613}; call(G.farOf_299, undefined, t154457, uint32_t(1)); }); (num(t154458) - G.OURS2_1529); })); add(Value(t154461), ({ const Value t154459 = self; ({ const Value t154460[] = {T6_66599, M7_66600, X_66612, side8_66603}; invoke(t154459, NM(57), SITE(93497), t154460, uint32_t(4)); }); })); }); add(t154462, Value((((a2_66607 > 3.0) && (x_66611 > (a2_66607 * 0.4))) ? (rate_66609 * ((x_66611 / a2_66607) - 0.4)) : 0.0))); }))); }));
if ((x_66611 >= far8_66608)) {
break;
}
}
} }
return Value(y_66610);
}
// function 49609
Value w10302(const Call& c) { (void)c;     Value r4_66745 = c[0]; 
return Value((({ Value t154737 = element(r4_66745, 1.0); (num(t154737) - num(element(r4_66745, 0.0))); }) > 0.5));
}
// function 49654
Value w10318(const Call& c) { (void)c;   Box* b_66776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_66775 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_66782 = c[0]; 
return Value((({ Value t154869 = b_66776->v; less(t154869, element(q2_66782, 0.0), 1); }) && ({ Value t154870 = a2_66775->v; less(t154870, element(q2_66782, 1.0), 0); })));
}
// edge8 49840
Value w10341(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66962 = c[0]; 
return ({ const Value t155122 = self; ({ const Value t155123[] = {X_66962}; invoke(t155122, NM(452), SITE(93979), t155123, uint32_t(1)); }); });
}
// zf 49892
double f10348(Value X_67028, Value edge8_67007, Value o_66989) { 
return ({ Value t155197 = ({ const Value t155196[] = {X_67028}; call(edge8_67007, undefined, t155196, uint32_t(1)); }); (num(t155197) - num(get(o_66989, NM(473), SITE(94049)))); });
}
// function 51611
Value w10466(const Call& c) { (void)c;     Value a2_67392 = c[0]; Value b_67393 = c[1]; 
return Value(({ Value t155916 = get(a2_67392, NM(103), SITE(94523)); (num(t155916) - num(get(b_67393, NM(103), SITE(94524)))); }));
}
// function 52491
Value w10564(const Call& c) { (void)c;     Value a2_67759 = c[0]; Value b_67760 = c[1]; 
return Value(({ Value t156870 = element(b_67760, 1.0); (num(t156870) - num(element(a2_67759, 1.0))); }));
}
// heavy 54686
Value w10743(const Call& c) { (void)c;     Value o_68855 = c[0]; 
return ({ const Value t159805 = get(o_68855, NM(850), SITE(98512)); truthy(t159805) ? t159805 : Value(less(get(o_68855, NM(85), SITE(98513)), Value(7.0), 1)); });
}
// frame 54699
Value w10746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68857 = c[0]; Value v_68858 = c[1]; Value off3_68859 = c[2]; 
Value T6_68860 = get(self, NM(807), SITE(98521)); Value m3_68861 = ({ const Value t159813[] = {T6_68860}; call(G.mine2_1791, undefined, t159813, uint32_t(1)); }); Value was_68862 = get(self, NM(8), SITE(98522));
(void)({ const Value t159814 = get(m3_68861, NM(8), SITE(98523)); set(self, NM(8), t159814, SITE(98524)); t159814; });
if ((!equal(was_68862, null) && less(dt_68857, Value(0.0), 1))) {
(void)({ const Value t159815 = self; const Value t159817 = get(t159815, NM(125), SITE(98525)); const Value t159818 = add(t159817, Value(({ double t159821 = ({ Value t159820 = ({ const Value t159819[] = {Value(((num(get(m3_68861, NM(8), SITE(98526))) - num(was_68862)) / num(dt_68857))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t159819, uint32_t(3)); }); (num(t159820) - num(get(self, NM(125), SITE(98527)))); }); (t159821 * Jmin(1.0, (num(dt_68857) * 6.0))); }))); set(t159815, NM(125), t159818, SITE(98528)); t159818; });
}
if (truthy(({ const bool t159823 = less(get(T6_68860, NM(224), SITE(98529)), Value(6.0), 1); t159823 ? Value(t159823) : ({ const Value t159822 = off3_68859; !truthy(t159822) ? t159822 : Value(!less(get(T6_68860, NM(224), SITE(98530)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t159825 = ({ const double t159824 = G.GONE_1829; set(self, NM(1322), Value(t159824), SITE(98531)); t159824; }); set(self, NM(12), Value(t159825), SITE(98532)); t159825; });
(void)({ const bool t159826 = false; set(self, NM(1163), Value(t159826), SITE(98533)); t159826; });
return undefined;
}
}
(void)({ const double t159830 = ({ Value t159829 = ({ Value t159828 = get(m3_68861, NM(4), SITE(98534)); add(t159828, Value(({ Value t159827 = get(m3_68861, NM(140), SITE(98535)); (num(t159827) * std::fabs(std::sin(num(get(m3_68861, NM(60), SITE(98536)))))); }))); }); (num(t159829) - num(get(m3_68861, NM(8), SITE(98537)))); }); set(self, NM(12), Value(t159830), SITE(98538)); t159830; });
(void)({ const double t159834 = ({ double t159833 = ({ Value t159831 = get(self, NM(12), SITE(98539)); (num(t159831) - (2.0 * num(get(m3_68861, NM(4), SITE(98540))))); }); (t159833 - ({ double t159832 = (2.0 * num(get(m3_68861, NM(140), SITE(98541)))); (t159832 * std::fabs(std::sin(num(get(m3_68861, NM(60), SITE(98542)))))); })); }); set(self, NM(526), Value(t159834), SITE(98543)); t159834; });
(void)({ const double t159837 = ({ Value t159836 = get(self, NM(12), SITE(98544)); Jmax(num(t159836), Jmin(1.0, num(({ Value t159835 = get(self, NM(12), SITE(98545)); add(t159835, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(98546))))) * 1.4))); })))); }); set(self, NM(1322), Value(t159837), SITE(98547)); t159837; });
(void)({ const Value t159839 = ((std::fabs(num(v_68858)) < 0.05) ? add(({ const Value t159838 = get(self, NM(1851), SITE(98548)); truthy(t159838) ? t159838 : Value(0.0); }), dt_68857) : Value(0.0)); set(self, NM(1851), t159839, SITE(98549)); t159839; });
(void)({ const bool t159840 = ((less(v_68858, Value(7.0), 0) || less(get(T6_68860, NM(143), SITE(98550)), Value((-0.35)), 0)) || less(get(T6_68860, NM(224), SITE(98551)), Value(0.05), 1)); set(self, NM(1163), Value(t159840), SITE(98552)); t159840; });
return undefined;
}
// clear 56367
Value w10855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69547 = c[0]; Value v_69548 = c[1]; 
Value l_69549 = get(self, NM(117), SITE(101527));
{ double i_69550 = (num(lengthOf(l_69549, SITE(101528))) - 1.0);
for (; (i_69550 >= 0.0); (i_69550 = (i_69550 - 1.0))) {
{
Value o_69551 = element(l_69549, i_69550); double d_69552 = (num(get(o_69551, NM(103), SITE(101529))) - num(s2_69547));
if (truthy(({ const Value t162314 = ({ const Value t162313 = ({ const bool t162312 = less(get(o_69551, NM(370), SITE(101530)), Value(0.0), 0); t162312 ? Value(t162312) : get(o_69551, NM(757), SITE(101531)); }); truthy(t162313) ? t162313 : Value(less(get(o_69551, NM(81), SITE(101532)), Value(0.4), 0)); }); truthy(t162314) ? t162314 : get(o_69551, NM(765), SITE(101533)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1520), SITE(101534)), NM(220), SITE(101535))) && (d_69552 > (G.SIGHT_1858 + 20.0))) && less(v_69548, add(get(o_69551, NM(296), SITE(101536)), Value(2.0)), 1)) && ((d_69552 / (num(v_69548) - num(get(o_69551, NM(296), SITE(101537))))) < 6.0))) {
{
for (Walk t162315(l_69549); t162315.next();) { Value q2_69553 = t162315.now();
if (((((!equal(q2_69553, o_69551) && less(get(q2_69553, NM(370), SITE(101538)), Value(0.0), 1)) && less(get(q2_69553, NM(81), SITE(101539)), Value(0.5), 0)) && !truthy(get(q2_69553, NM(757), SITE(101540)))) && ({ double t162319 = std::fabs(({ Value t162316 = get(q2_69553, NM(103), SITE(101541)); (num(t162316) - num(get(o_69551, NM(103), SITE(101542)))); })); (t162319 < ({ double t162318 = ((num(({ Value t162317 = get(q2_69553, NM(85), SITE(101543)); add(t162317, get(o_69551, NM(85), SITE(101544))); })) / 2.0) + 12.0); (t162318 + ((num(v_69548) - num(get(o_69551, NM(296), SITE(101545)))) * 0.5)); })); }))) {
{
(void)({ const Value t162320 = l_69549; ({ const Value t162321[] = {Value(i_69550), Value(1.0)}; invoke(t162320, NM(540), SITE(101546), t162321, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t162322(l_69549); t162322.next();) { Value o_69554 = t162322.now();
{
(void)({ const double t162323 = 0.0; set(o_69554, NM(2), Value(t162323), SITE(101547)); t162323; });
if (truthy(({ const Value t162325 = ({ const bool t162324 = less(get(o_69554, NM(370), SITE(101548)), Value(0.0), 0); t162324 ? Value(t162324) : get(o_69554, NM(757), SITE(101549)); }); truthy(t162325) ? t162325 : Value(less(get(o_69554, NM(81), SITE(101550)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(101551)), Value(0.6), 1) || less(get(self, NM(1322), SITE(101552)), Value(7.0), 1))) {
{
if ((((less(get(o_69554, NM(103), SITE(101553)), s2_69547, 1) && less(get(self, NM(143), SITE(101554)), Value(0.6), 1)) && less(v_69548, get(o_69554, NM(296), SITE(101555)), 1)) && (({ double t162326 = (num(get(o_69554, NM(103), SITE(101556))) - num(s2_69547)); (t162326 / (num(v_69548) - num(get(o_69554, NM(296), SITE(101557))))); }) < 6.0))) {
(void)({ const double t162327 = 5.0; set(o_69554, NM(2), Value(t162327), SITE(101558)); t162327; });
}
continue;
}
}
double d_69555 = (num(get(o_69554, NM(103), SITE(101559))) - num(s2_69547));
if ((((d_69555 > 0.0) && less(v_69548, get(o_69554, NM(296), SITE(101560)), 1)) && ((d_69555 / (num(v_69548) - num(get(o_69554, NM(296), SITE(101561))))) < 6.0))) {
(void)({ const double t162328 = 5.0; set(o_69554, NM(2), Value(t162328), SITE(101562)); t162328; });
} else {
if (((std::fabs(d_69555) < ((num(({ Value t162329 = get(o_69554, NM(85), SITE(101563)); add(t162329, get(self, NM(85), SITE(101564))); })) / 2.0) + 9.0)) && ({ Value t162330 = get(o_69554, NM(2707), SITE(101565)); equal(t162330, ({ 0.0; undefined; })); }))) {
(void)({ const double t162334 = (((((d_69555 > 0.0) || ({ Value t162331 = get(o_69554, NM(296), SITE(101566)); less(t162331, add(v_69548, Value(4.0)), 1); })) && ({ Value t162332 = get(o_69554, NM(440), SITE(101567)); less(t162332, add(v_69548, Value(3.0)), 1); })) && ({ Value t162333 = get(o_69554, NM(2537), SITE(101568)); less(t162333, Value((num(v_69548) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_69554, NM(2), Value(t162334), SITE(101569)); t162334; });
}
}
}
}
return undefined;
}
// pit3 57106
Value w10924(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69738 = c.fn->held_()[0]; const Value out10_69739 = c.fn->held_()[1]; const Value area6_69748 = c.fn->held_()[2];  Value k_69820 = c[0]; Value X_69821 = c[1]; Value o_69822 = c[2]; Value B14_69823 = c[3]; Value t162852 = c[4]; if (t162852.undef()) t162852 = Value(object()); Value more8_69824 = t162852; 
const Value t162853 = listOf(f957(B14_69823)); Value len3_69825 = element(t162853, 0.0); Value wide4_69826 = element(t162853, 1.0); Value q2_69827 = ({ Obj* t162854 = object(15); t162854->put(NM(152), k_69820); t162854->put(NM(532), Value(({ double t162855 = (num(j_69738) * 16.0); (t162855 + Jmod(num(lengthOf(out10_69739, SITE(101906))), 16.0)); }))); t162854->put(NM(103), X_69821); t162854->put(NM(7), Value((-num(o_69822)))); t162854->put(NM(85), len3_69825); t162854->put(NM(4), wide4_69826); t162854->put(NM(365), B14_69823); t162854->put(NM(129), B14_69823); t162854->put(NM(280), Value((-1.0))); t162854->put(NM(1328), Value(0.5)); t162854->put(NM(516), Value((40.0 * num(({ const Value t162856 = self; ({ const Value t162857[] = {Value(212.0), j_69738, lengthOf(out10_69739, SITE(101907))}; invoke(t162856, NM(140), SITE(101908), t162857, uint32_t(3)); }); }))))); t162854->put(NM(460), Value(0.0)); t162854->put(NM(64), Value(0.0)); t162854->put(NM(472), Value(0.0)); copyInto(t162854, more8_69824); Value{t162854}; }); Value f3_69828 = (equal(k_69820, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69820, Value(1.0)) ? get(q2_69827, NM(472), SITE(101909)) : (equal(k_69820, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69827, NM(472), SITE(101910)))))) : ({ const Value t162861 = ({ Value t162860 = ({ const Value t162858 = self; ({ const Value t162859[] = {X_69821}; invoke(t162858, NM(1538), SITE(101911), t162859, uint32_t(1)); }); }); element(t162860, (num(k_69820) - 3.0)); }); ({ const Value t162862[] = {Value(function(w10925, "", 1, {q2_69827}, 2))}; invoke(t162861, NM(16), SITE(101912), t162862, uint32_t(1)); }); }))));
(void)({ Value t162865 = ({ const Value t162863 = f958(q2_69827, MISSING); ({ const Value t162864[] = {Value(function(w10926, "", 1, {X_69821, o_69822}, 2))}; invoke(t162863, NM(16), SITE(101913), t162864, uint32_t(1)); }); }); f10913(t162865, f3_69828, made(SHAPE(1694), {Value((less(k_69820, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69820, Value(1.0)) ? 1.0 : 0.0)), q2_69827}), out10_69739); });
return undefined;
}
// skate 57622
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value t_70310 = c[0]; 
return made(SHAPE(1743), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t163689[] = {Value((num(t_70310) * 2.0))}; call(G.sin4_1932, undefined, t163689, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// function 60910
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value X_70536 = c[0]; 
return ({ const Value t164085[] = {G.TOP3_2026, X_70536}; call(G.at6_2028, undefined, t164085, uint32_t(2)); });
}
// function 64103
static Sleeper g11370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71419 = c.fn->held_()[0]; Value S44_71420 = c[0]; 
Value n3_71421 = ({ const Value t167078 = S44_71420; ({ const Value t167079[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167078, NM(1137), SITE(104496), t167079, uint32_t(3)); }); }); Value t_71422 = ({ const Value t167080[] = {S44_71420}; call(G.table3_2155, undefined, t167080, uint32_t(1)); }); Value l_71423 = Value(array()); Value c2_71424 = ({ const Value t167081 = S44_71420; ({ const Value t167082[] = {TX(1749), Value((num(get(S44_71420, NM(7), SITE(104497))) - 1.8)), get(S44_71420, NM(522), SITE(104498)), made(SHAPE(280), {({ const Value t167083 = S44_71420; ({ const Value t167084[] = {TX(1419), TX(1281), TX(541)}; invoke(t167083, NM(1137), SITE(104499), t167084, uint32_t(3)); }); })})}; invoke(t167081, NM(411), SITE(104500), t167082, uint32_t(4)); }); });
(void)({ const bool t167086 = ({ const bool t167085 = true; set(c2_71424, NM(1167), Value(t167085), SITE(104501)); t167085; }); set(t_71422, NM(1167), Value(t167086), SITE(104502)); t167086; });
{ double i_71427 = 0.0;
for (; less(Value(i_71427), n3_71421, 0); (i_71427 = (i_71427 + 1.0))) {
{
Value a2_71428 = ({ const Value t167088 = S44_71420; ({ const Value t167089[] = {({ const Value t167090 = S44_71420; ({ const Value t167091[] = {({ const Value t167092 = get(o_71419, NM(425), SITE(104503)); truthy(t167092) ? t167092 : listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(53), TX(1122)}); })}; invoke(t167090, NM(1137), SITE(104504), t167091, uint32_t(1)); }); }), TX(13)}; invoke(t167088, NM(1138), SITE(104505), t167089, uint32_t(2)); }); });
(void)({ const Value t167093 = a2_71428; const Value t167095 = get(t167093, NM(7), SITE(104506)); const double t167096 = (num(t167095) - (i_71427 * 0.9)); set(t167093, NM(7), Value(t167096), SITE(104507)); t167096; });
(void)({ const Value t167097 = l_71423; ({ const Value t167098[] = {a2_71428}; invoke(t167097, NM(2), SITE(104508), t167098, uint32_t(1)); }); });
}
} }
Value X_71425 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t167099 = S44_71420; ({ Arr* t167100 = array(1); spread(t167100, ({ const Value t167101 = l_71423; ({ const Value t167102[] = {Value(function(w11371, "", 2, {S44_71420, X_71425}, 2))}; invoke(t167101, NM(16), SITE(104509), t167102, uint32_t(1)); }); })); const Value t167100r = invoke(t167099, NM(292), SITE(104510), t167100->a, uint32_t(t167100->n)); keep(t167100); t167100r; }); })});
(void)(co_await Each{({ const Value t167103 = element(l_71423, 0.0); ({ const Value t167104[] = {TX(117), Value(2.4)}; invoke(t167103, NM(1140), SITE(104511), t167104, uint32_t(2)); }); })});
(void)({ const bool t167106 = ({ const bool t167105 = false; set(c2_71424, NM(1167), Value(t167105), SITE(104512)); t167105; }); set(t_71422, NM(1167), Value(t167106), SITE(104513)); t167106; });
Value seats3_71426 = ({ const Value t167107 = l_71423; ({ const Value t167108[] = {Value(function(w11372, "", 2, {X_71425, S44_71420}, 2))}; invoke(t167107, NM(16), SITE(104514), t167108, uint32_t(1)); }); });
{ double r4_71433 = 0.0;
for (; ({ double t167112 = r4_71433; less(Value(t167112), ({ const Value t167110 = S44_71420; ({ const Value t167111[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t167110, NM(1137), SITE(104515), t167111, uint32_t(3)); }); }), 0); }); (r4_71433 = (r4_71433 + 1.0))) {
{
(void)(co_await Each{({ const Value t167113 = S44_71420; ({ Arr* t167114 = array(1); spread(t167114, ({ const Value t167115 = l_71423; ({ const Value t167116[] = {Value(function(w11373, "", 1, {S44_71420, o_71419}, 2))}; invoke(t167115, NM(16), SITE(104516), t167116, uint32_t(1)); }); })); const Value t167114r = invoke(t167113, NM(292), SITE(104517), t167114->a, uint32_t(t167114->n)); keep(t167114); t167114r; }); })});
if (truthy(({ const Value t167117 = S44_71420; ({ const Value t167118[] = {Value(0.35)}; invoke(t167117, NM(124), SITE(104518), t167118, uint32_t(1)); }); }))) {
(void)({ const Value t167119 = S44_71420; ({ const Value t167120[] = {({ const Value t167121 = S44_71420; ({ const Value t167122[] = {TX(1184), TX(1492), TX(1416)}; invoke(t167121, NM(1137), SITE(104519), t167122, uint32_t(3)); }); }), Value((-22.0)), element(l_71423, 0.0)}; invoke(t167119, NM(1122), SITE(104520), t167120, uint32_t(3)); }); });
}
if (truthy(({ const Value t167123 = S44_71420; ({ const Value t167124[] = {Value(0.12)}; invoke(t167123, NM(124), SITE(104521), t167124, uint32_t(1)); }); }))) {
(void)({ const Value t167125 = S44_71420; ({ const Value t167126[] = {TX(1395), Value((-24.0)), element(l_71423, 0.0)}; invoke(t167125, NM(1122), SITE(104522), t167126, uint32_t(3)); }); });
}
if (truthy(({ const Value t167129 = get(o_71419, NM(830), SITE(104523)); !truthy(t167129) ? t167129 : ({ const Value t167127 = S44_71420; ({ const Value t167128[] = {Value(0.3)}; invoke(t167127, NM(124), SITE(104524), t167128, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167130 = o_71419; ({ const Value t167131[] = {S44_71420, l_71423}; invoke(t167130, NM(830), SITE(104525), t167131, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t167132 = l_71423; ({ const Value t167133[] = {Value(function(w11374, "", 1, {}, 2))}; invoke(t167132, NM(21), SITE(104526), t167133, uint32_t(1)); }); });
(void)({ const Value t167134 = seats3_71426; ({ const Value t167135[] = {Value(function(w11375, "", 1, {}, 2))}; invoke(t167134, NM(21), SITE(104527), t167135, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167136 = S44_71420; ({ Arr* t167137 = array(2); t167137->push(({ const Value t167138 = element(l_71423, 0.0); ({ const Value t167139[] = {TX(117), Value(3.0)}; invoke(t167138, NM(1140), SITE(104528), t167139, uint32_t(2)); }); })); spread(t167137, ({ const Value t167142 = ({ const Value t167140 = l_71423; ({ const Value t167141[] = {Value(1.0)}; invoke(t167140, NM(74), SITE(104529), t167141, uint32_t(1)); }); }); ({ const Value t167143[] = {Value(function(w11376, "", 1, {S44_71420}, 2))}; invoke(t167142, NM(16), SITE(104530), t167143, uint32_t(1)); }); })); const Value t167137r = invoke(t167136, NM(292), SITE(104531), t167137->a, uint32_t(t167137->n)); keep(t167137); t167137r; }); })});
(void)({ const bool t167145 = ({ const bool t167144 = true; set(c2_71424, NM(1144), Value(t167144), SITE(104532)); t167144; }); set(t_71422, NM(1144), Value(t167145), SITE(104533)); t167145; });
(void)(co_await Each{({ const Value t167146 = S44_71420; ({ Arr* t167147 = array(1); spread(t167147, ({ const Value t167148 = l_71423; ({ const Value t167149[] = {Value(function(w11377, "", 1, {}, 2))}; invoke(t167148, NM(16), SITE(104534), t167149, uint32_t(1)); }); })); const Value t167147r = invoke(t167146, NM(292), SITE(104535), t167147->a, uint32_t(t167147->n)); keep(t167147); t167147r; }); })});
co_return undefined;
}
Value w11370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 70172
Value w11549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71979 = c[0]; Value t170034 = c[1]; if (t170034.undef()) t170034 = get(self, NM(7), SITE(106675)); Value x_71980 = t170034; Value t170035 = c[2]; if (t170035.undef()) t170035 = get(self, NM(522), SITE(106676)); Value z_71981 = t170035; Value t170036 = c[3]; if (t170036.undef()) t170036 = Value(object()); Value o_71982 = t170036; 
return ({ const Value t170037 = self; ({ const Value t170038[] = {({ Obj* t170039 = object(2); t170039->put(NM(1152), kind3_71979); copyInto(t170039, o_71982); Value{t170039}; }), x_71980, z_71981}; invoke(t170037, NM(691), SITE(106677), t170038, uint32_t(3)); }); });
}
// x 70229
Value w11562(const Call& c) { (void)c;   const Value g_72007 = c.fn->held_()[0]; const Value L5_72008 = c.fn->held_()[1];   
return Value(({ Value t170091 = get(g_72007, NM(103), SITE(106728)); (num(t170091) - num(get(get(L5_72008, NM(1145), SITE(106729)), NM(103), SITE(106730)))); }));
}
// function 76344
Value w12094(const Call& c) { (void)c;   const Value P15_74579 = c.fn->held_()[0]; const bool west_74583 = truthy(c.fn->held_()[1]); const Value h4_74581 = c.fn->held_()[2]; const Value c2_74574 = c.fn->held_()[3]; const bool white2_74589 = truthy(c.fn->held_()[4]); const Value snow2_74590 = c.fn->held_()[5]; const Value L5_74576 = c.fn->held_()[6]; const Value K2_74570 = c.fn->held_()[7];   
Value wall6_74602 = ({ const Value t176249[] = {(west_74583 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t176251 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t176251, double(i32((num(({ const Value t176250[] = {Value(1.0)}; call(h4_74581, undefined, t176250, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_74579, undefined, t176249, uint32_t(1)); });
(void)({ const Value t176252 = wall6_74602; set(c2_74574, NM(27), t176252, SITE(111333)); t176252; });
if (west_74583) {
{
(void)({ const Value t176253 = c2_74574; invoke(t176253, NM(119), SITE(111334), nullptr, uint32_t(0)); });
(void)({ const Value t176254 = c2_74574; ({ const Value t176255[] = {Value((-3.4)), Value(0.5)}; invoke(t176254, NM(326), SITE(111335), t176255, uint32_t(2)); }); });
(void)({ const Value t176256 = c2_74574; ({ const Value t176257[] = {Value((-3.4)), Value(2.3)}; invoke(t176256, NM(276), SITE(111336), t176257, uint32_t(2)); }); });
(void)({ const Value t176258 = c2_74574; ({ const Value t176259[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t176258, NM(327), SITE(111337), t176259, uint32_t(4)); }); });
(void)({ const Value t176260 = c2_74574; ({ const Value t176261[] = {Value(2.7), Value(2.8)}; invoke(t176260, NM(276), SITE(111338), t176261, uint32_t(2)); }); });
(void)({ const Value t176262 = c2_74574; ({ const Value t176263[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t176262, NM(327), SITE(111339), t176263, uint32_t(4)); }); });
(void)({ const Value t176264 = c2_74574; ({ const Value t176265[] = {Value(3.4), Value(0.5)}; invoke(t176264, NM(276), SITE(111340), t176265, uint32_t(2)); }); });
(void)({ const Value t176266 = c2_74574; invoke(t176266, NM(277), SITE(111341), nullptr, uint32_t(0)); });
(void)({ const Value t176267 = c2_74574; invoke(t176267, NM(204), SITE(111342), nullptr, uint32_t(0)); });
(void)({ const Value t176268 = c2_74574; invoke(t176268, NM(291), SITE(111343), nullptr, uint32_t(0)); });
(void)({ const Value t176270 = ({ const Value t176269[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_74579, undefined, t176269, uint32_t(1)); }); set(c2_74574, NM(27), t176270, SITE(111344)); t176270; });
(void)({ const Value t176271 = c2_74574; ({ const Value t176272[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176271, NM(46), SITE(111345), t176272, uint32_t(4)); }); });
(void)({ const Value t176273 = c2_74574; ({ const Value t176274[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t176273, NM(46), SITE(111346), t176274, uint32_t(4)); }); });
(void)({ const Value t176275 = c2_74574; ({ const Value t176276[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t176275, NM(607), SITE(111347), t176276, uint32_t(4)); }); });
if (white2_74589) {
{
(void)({ const Value t176277 = snow2_74590; set(c2_74574, NM(27), t176277, SITE(111348)); t176277; });
(void)({ const Value t176278 = c2_74574; ({ const Value t176279[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t176278, NM(46), SITE(111349), t176279, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t176280 = c2_74574; invoke(t176280, NM(119), SITE(111350), nullptr, uint32_t(0)); });
(void)({ const Value t176281 = c2_74574; ({ const Value t176282[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t176281, NM(120), SITE(111351), t176282, uint32_t(4)); }); });
(void)({ const Value t176283 = c2_74574; invoke(t176283, NM(204), SITE(111352), nullptr, uint32_t(0)); });
(void)({ const Value t176284 = c2_74574; invoke(t176284, NM(291), SITE(111353), nullptr, uint32_t(0)); });
(void)({ const Value t176286 = ({ const Value t176285[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_74579, undefined, t176285, uint32_t(1)); }); set(c2_74574, NM(27), t176286, SITE(111354)); t176286; });
(void)({ const Value t176287 = c2_74574; invoke(t176287, NM(119), SITE(111355), nullptr, uint32_t(0)); });
(void)({ const Value t176288 = c2_74574; ({ const Value t176289[] = {Value((-2.0)), Value(2.05)}; invoke(t176288, NM(326), SITE(111356), t176289, uint32_t(2)); }); });
(void)({ const Value t176290 = c2_74574; ({ const Value t176291[] = {Value(0.0), Value(3.1)}; invoke(t176290, NM(276), SITE(111357), t176291, uint32_t(2)); }); });
(void)({ const Value t176292 = c2_74574; ({ const Value t176293[] = {Value(2.0), Value(2.05)}; invoke(t176292, NM(276), SITE(111358), t176293, uint32_t(2)); }); });
(void)({ const Value t176294 = c2_74574; invoke(t176294, NM(277), SITE(111359), nullptr, uint32_t(0)); });
(void)({ const Value t176295 = c2_74574; invoke(t176295, NM(204), SITE(111360), nullptr, uint32_t(0)); });
(void)({ const Value t176296 = snow2_74590; set(c2_74574, NM(27), t176296, SITE(111361)); t176296; });
(void)({ const Value t176297 = c2_74574; invoke(t176297, NM(204), SITE(111362), nullptr, uint32_t(0)); });
(void)({ const Value t176298 = c2_74574; invoke(t176298, NM(291), SITE(111363), nullptr, uint32_t(0)); });
(void)({ const Value t176303 = ((less(get(L5_74576, NM(65), SITE(111366)), Value(0.4), 1) && less(({ const Value t176302[] = {Value(2.0)}; call(h4_74581, undefined, t176302, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t176299 = K2_74570; ({ const Value t176300[] = {get(K2_74570, NM(882), SITE(111364)), Value(0.9)}; invoke(t176299, NM(479), SITE(111365), t176300, uint32_t(2)); }); }) : ({ const Value t176301[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_74579, undefined, t176301, uint32_t(1)); })); set(c2_74574, NM(27), t176303, SITE(111367)); t176303; });
(void)({ const Value t176304 = c2_74574; ({ const Value t176305[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176304, NM(46), SITE(111368), t176305, uint32_t(4)); }); });
(void)({ const Value t176306 = c2_74574; ({ const Value t176307[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t176306, NM(607), SITE(111369), t176307, uint32_t(4)); }); });
(void)({ const Value t176308 = c2_74574; ({ const Value t176309[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t176308, NM(607), SITE(111370), t176309, uint32_t(4)); }); });
}
}
return undefined;
}
// funnel 76807
Value w12124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74757 = c[0]; 
Value q2_74758 = get(get(get(self, NM(4), SITE(111876)), NM(668), SITE(111877)), NM(3201), SITE(111878));
if ((!truthy(q2_74758) || less(get(q2_74758, NM(125), SITE(111879)), Value(0.01), 0))) {
return undefined;
}
const Value t176928 = K2_74757; needObject(t176928); Value c2_74759 = get(t176928, NM(186), SITE(111880)); Value css12_74760 = get(t176928, NM(479), SITE(111881)); Value mixc18_74761 = get(t176928, NM(480), SITE(111882)); Value L5_74762 = get(t176928, NM(207), SITE(111883)); Value box11_74763 = get(t176928, NM(488), SITE(111884)); Value time_74764 = get(t176928, NM(507), SITE(111885)); Value WHITE36_74765 = get(t176928, NM(1234), SITE(111886)); Value z_74766 = get(q2_74758, NM(522), SITE(111887)); double m3_74767 = ({ Value t176929 = get(K2_74757, NM(116), SITE(111888)); (num(t176929) / num(add(z_74766, get(K2_74757, NM(517), SITE(111889))))); }); Value G23_74768 = ({ const Value t176930 = self; ({ const Value t176931[] = {K2_74757, get(q2_74758, NM(481), SITE(111890)), z_74766}; invoke(t176930, NM(611), SITE(111891), t176931, uint32_t(3)); }); }); double H7_74769 = Jmax(430.0, ((({ Value t176934 = ({ const Value t176932 = K2_74757; ({ const Value t176933[] = {G23_74768, z_74766}; invoke(t176932, NM(524), SITE(111892), t176933, uint32_t(2)); }); }); (num(t176934) - num(get(box11_74763, NM(8), SITE(111893)))); }) + 30.0) / m3_74767)); double tip2_74772 = (H7_74769 * Jpow((1.0 - num(get(q2_74758, NM(125), SITE(111894)))), 1.4)); double slim4_74773 = (1.0 - (0.72 * num(get(q2_74758, NM(162), SITE(111895))))); Value x02_74775 = ({ const Value t176935 = K2_74757; ({ const Value t176936[] = {get(q2_74758, NM(481), SITE(111896)), z_74766}; invoke(t176935, NM(523), SITE(111897), t176936, uint32_t(2)); }); });
if ((less(x02_74775, Value((num(get(box11_74763, NM(7), SITE(111898))) - (260.0 * m3_74767))), 0) || less(x02_74775, add(get(K2_74757, NM(526), SITE(111899)), Value((260.0 * m3_74767))), 1))) {
return undefined;
}
Value air_74776 = ({ const Value t176937[] = {Value((num(({ const Value t176938 = K2_74757; ({ const Value t176939[] = {z_74766}; invoke(t176938, NM(519), SITE(111900), t176939, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176937, uint32_t(1)); }); Value cloud3_74777 = ({ const Value t176940[] = {({ const Value t176941[] = {({ const Value t176942[] = {get(L5_74762, NM(13), SITE(111901)), get(L5_74762, NM(104), SITE(111902)), Value(0.34)}; call(mixc18_74761, undefined, t176942, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74762, NM(502), SITE(111903)))))}; call(mixc18_74761, undefined, t176941, uint32_t(3)); }), get(L5_74762, NM(506), SITE(111904)), Value((num(air_74776) * 0.7))}; call(mixc18_74761, undefined, t176940, uint32_t(3)); }); Value soil_74778 = ({ const Value t176943[] = {({ const Value t176944[] = {get(K2_74757, NM(611), SITE(111905)), ({ const Value t176945 = L5_74762; ({ const Value t176946[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176945, NM(193), SITE(111906), t176946, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74761, undefined, t176944, uint32_t(3)); }), get(L5_74762, NM(506), SITE(111907)), air_74776}; call(mixc18_74761, undefined, t176943, uint32_t(3)); }); double N8_74779 = 44.0; Value hs_74780 = ({ const Value t176947 = global(NM(122), SITE(111908)); ({ const Value t176948[] = {made(SHAPE(6), {Value((N8_74779 + 1.0))}), Value(function(w12128, "", 2, {Value(tip2_74772), Value(H7_74769), Value(N8_74779)}, 2))}; invoke(t176947, NM(123), SITE(111909), t176948, uint32_t(2)); }); }); Value y12_74782 = f12126(Value(H7_74769), K2_74757, G23_74768, z_74766); Value y02_74783 = f12126(Value(tip2_74772), K2_74757, G23_74768, z_74766);
(void)({ const Value t176949 = c2_74759; invoke(t176949, NM(35), SITE(111910), nullptr, uint32_t(0)); });
(void)({ const Value t176950 = TX(225); set(c2_74759, NM(303), t176950, SITE(111911)); t176950; });
{
double R6_74797 = (420.0 * m3_74767);
(void)({ const Value t176951 = get(self, NM(296), SITE(111912)); ({ const Value t176952[] = {c2_74759, f12125(Value(H7_74769), K2_74757, q2_74758, time_74764, z_74766), add(y12_74782, Value(4.0)), Value((R6_74797 * 1.5)), Value(((62.0 * m3_74767) + 12.0)), ({ const Value t176953[] = {cloud3_74777, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74761, undefined, t176953, uint32_t(3)); }), Value(({ double t176955 = (0.9 * num(({ const Value t176954[] = {get(q2_74758, NM(174), SITE(111913)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176954, uint32_t(3)); }))); (t176955 * (1.0 - (0.6 * num(get(q2_74758, NM(162), SITE(111914)))))); }))}; invoke(t176951, NM(211), SITE(111915), t176952, uint32_t(7)); }); });
}
double dusty2_74784 = ({ Value t176957 = ({ const Value t176956[] = {get(q2_74758, NM(125), SITE(111916)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176956, uint32_t(3)); }); (num(t176957) * (1.0 - (0.5 * num(get(q2_74758, NM(162), SITE(111917)))))); }); Value swarm_74785 = Value(function(w12131, "swarm", 1, {Value(dusty2_74784), css12_74760, mixc18_74761, L5_74762, air_74776, c2_74759, time_74764, q2_74758, Value(slim4_74773), Value(m3_74767), K2_74757, z_74766, G23_74768, self}, 2));
Value foot8_74786 = Value(function(w12132, "foot8", 2, {q2_74758, Value(slim4_74773), time_74764, c2_74759, K2_74757, z_74766, Value(m3_74767), soil_74778, Value(dusty2_74784), G23_74768, self}, 2));
(void)({ const Value t176958[] = {Value(false), Value(0.8)}; call(foot8_74786, undefined, t176958, uint32_t(2)); });
(void)({ const Value t176959[] = {Value(false)}; call(swarm_74785, undefined, t176959, uint32_t(1)); });
Value g_74787 = ({ const Value t176960 = c2_74759; ({ const Value t176961[] = {Value(0.0), y12_74782, Value(0.0), add(y02_74783, Value(1.0))}; invoke(t176960, NM(301), SITE(111918), t176961, uint32_t(4)); }); });
(void)({ const Value t176962 = g_74787; ({ const Value t176963[] = {Value(0.0), ({ const Value t176964[] = {cloud3_74777, Value(0.0)}; call(css12_74760, undefined, t176964, uint32_t(2)); })}; invoke(t176962, NM(45), SITE(111919), t176963, uint32_t(2)); }); });
(void)({ const Value t176965 = g_74787; ({ const Value t176966[] = {Value(0.12), ({ const Value t176967[] = {cloud3_74777, Value(0.8)}; call(css12_74760, undefined, t176967, uint32_t(2)); })}; invoke(t176965, NM(45), SITE(111920), t176966, uint32_t(2)); }); });
(void)({ const Value t176968 = g_74787; ({ const Value t176969[] = {Value(0.4), ({ const Value t176970[] = {cloud3_74777, Value(0.97)}; call(css12_74760, undefined, t176970, uint32_t(2)); })}; invoke(t176968, NM(45), SITE(111921), t176969, uint32_t(2)); }); });
(void)({ const Value t176971 = g_74787; ({ const Value t176972[] = {Value(0.78), ({ const Value t176973[] = {({ const Value t176974[] = {cloud3_74777, soil_74778, Value(0.25)}; call(mixc18_74761, undefined, t176974, uint32_t(3)); }), Value(0.95)}; call(css12_74760, undefined, t176973, uint32_t(2)); })}; invoke(t176971, NM(45), SITE(111922), t176972, uint32_t(2)); }); });
(void)({ const Value t176975 = g_74787; ({ const Value t176976[] = {Value(1.0), ({ const Value t176977[] = {({ const Value t176978[] = {cloud3_74777, soil_74778, Value(0.6)}; call(mixc18_74761, undefined, t176978, uint32_t(3)); }), Value(0.9)}; call(css12_74760, undefined, t176977, uint32_t(2)); })}; invoke(t176975, NM(45), SITE(111923), t176976, uint32_t(2)); }); });
(void)f12133(1.2, 1.2, 0.14, g_74787, c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
(void)f12133(1.1, 1.1, 0.3, g_74787, c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
(void)f12133(1.0, 1.0, 1.0, g_74787, c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768);
{ double i_74834 = 0.0;
for (; (i_74834 < 6.0); (i_74834 = (i_74834 + 1.0))) {
(void)({ double t176981 = (0.45 - (0.24 * i_74834)); f12133(t176981, 0.985, 0.055, ({ const Value t176980[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74760, undefined, t176980, uint32_t(1)); }), c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768); });
} }
{ double i_74835 = 0.0;
for (; (i_74835 < 5.0); (i_74835 = (i_74835 + 1.0))) {
(void)({ double t176985 = (0.97 - (0.015 * i_74835)); double t176986 = ((-0.1) - (0.17 * i_74835)); f12133(t176985, t176986, 0.05, ({ const Value t176983[] = {({ const Value t176984[] = {get(L5_74762, NM(506), SITE(111924)), WHITE36_74765, Value(0.4)}; call(mixc18_74761, undefined, t176984, uint32_t(3)); })}; call(css12_74760, undefined, t176983, uint32_t(1)); }), c2_74759, N8_74779, hs_74780, m3_74767, K2_74757, q2_74758, time_74764, z_74766, slim4_74773, H7_74769, tip2_74772, G23_74768); });
} }
(void)({ const double t176987 = 1.0; set(c2_74759, NM(30), Value(t176987), SITE(111925)); t176987; });
{ double i_74836 = 0.0;
for (; (i_74836 < 11.0); (i_74836 = (i_74836 + 1.0))) {
{
const Value t176989 = listOf(f380(time_74764, Value(0.13), Value(i_74836), Value(87.0))); Value u_74837 = element(t176989, 0.0); Value r4_74838 = element(t176989, 1.0); Value sh4_74839 = ({ const Value t176990[] = {Value(1.0)}; call(r4_74838, undefined, t176990, uint32_t(1)); });
(void)({ const Value t176997 = ({ const Value t176991[] = {(less(sh4_74839, Value(0.5), 0) ? ({ const Value t176992[] = {cloud3_74777, get(L5_74762, NM(506), SITE(111926)), Value(0.5)}; call(mixc18_74761, undefined, t176992, uint32_t(3)); }) : ({ const Value t176993[] = {cloud3_74777, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74761, undefined, t176993, uint32_t(3)); })), Value(({ double t176996 = (0.16 * num(({ const Value t176994[] = {u_74837, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176994, uint32_t(3)); }))); (t176996 * (1.0 - num(({ const Value t176995[] = {u_74837, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176995, uint32_t(3)); })))); }))}; call(css12_74760, undefined, t176991, uint32_t(2)); }); set(c2_74759, NM(289), t176997, SITE(111927)); t176997; });
(void)({ const double t177000 = Jmax(1.0, ({ double t176999 = ((2.5 + (5.0 * num(({ const Value t176998[] = {Value(2.0)}; call(r4_74838, undefined, t176998, uint32_t(1)); })))) * m3_74767); (t176999 * (1.0 + (2.0 * num(u_74837)))); })); set(c2_74759, NM(290), Value(t177000), SITE(111928)); t177000; });
(void)({ const Value t177001 = c2_74759; invoke(t177001, NM(119), SITE(111929), nullptr, uint32_t(0)); });
double h4_74840 = (tip2_74772 + (((H7_74769 * 0.86) - tip2_74772) * num(u_74837)));
if ((h4_74840 < (tip2_74772 + 4.0))) {
continue;
}
double w_74841 = (f12127(Value(h4_74840), q2_74758, slim4_74773, H7_74769, time_74764, tip2_74772) * m3_74767);
{ double e_74842 = 0.0;
for (; (e_74842 <= 6.0); (e_74842 = (e_74842 + 1.0))) {
{
double a2_74843 = (M_PI * (0.06 + ((0.88 * e_74842) / 6.0))); double X_74844 = (num(f12125(Value((h4_74840 + ((34.0 * e_74842) / 6.0))), K2_74757, q2_74758, time_74764, z_74766)) - ((std::cos(a2_74843) * w_74841) * 0.93)); Value Y_74845 = add(f12126(Value((h4_74840 + ((34.0 * e_74842) / 6.0))), K2_74757, G23_74768, z_74766), Value(((std::sin(a2_74843) * w_74841) * 0.16)));
(void)({ const Value t177003 = c2_74759; const Value t177004 = element(t177003, (truthy(e_74842) ? TX(257) : TX(258))); ({ const Value t177005[] = {Value(X_74844), Y_74845}; call(t177004, t177003, t177005, uint32_t(2)); }); });
}
} }
(void)({ const Value t177006 = c2_74759; invoke(t177006, NM(291), SITE(111930), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177007[] = {Value(true)}; call(swarm_74785, undefined, t177007, uint32_t(1)); });
(void)({ const Value t177008[] = {Value(true), Value(0.9)}; call(foot8_74786, undefined, t177008, uint32_t(2)); });
(void)({ const Value t177009 = get(self, NM(296), SITE(111931)); ({ const Value t177010[] = {c2_74759, ({ const Value t177011 = K2_74757; ({ const Value t177012[] = {get(q2_74758, NM(481), SITE(111932)), z_74766}; invoke(t177011, NM(523), SITE(111933), t177012, uint32_t(2)); }); }), Value((num(y02_74783) - (3.0 * m3_74767))), Value(((((num(get(q2_74758, NM(61), SITE(111934))) * 2.4) * slim4_74773) + 34.0) * m3_74767)), Value((((num(get(q2_74758, NM(61), SITE(111935))) * 0.8) + 12.0) * m3_74767)), soil_74778, Value((0.8 * dusty2_74784))}; invoke(t177009, NM(211), SITE(111936), t177010, uint32_t(7)); }); });
(void)({ const Value t177013 = c2_74759; invoke(t177013, NM(40), SITE(111937), nullptr, uint32_t(0)); });
return undefined;
}
// pale2 77606
double f12194(double size2_75469, double len3_75470) { 
return Jmax(0.3, Jpow(((size2_75469 * 5.0) / ((size2_75469 * 5.0) + len3_75470)), 0.6));
}
// rng 78694
Value w12304(const Call& c) { (void)c;     Box* s2_76105 = box(c[0]); 
return Value(function(w12305, "", 0, {Value(reinterpret_cast<uint64_t>(s2_76105), 0)}, 2));
}
// fetchOut 79096
Value w12360(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t180003 = G.asked3_2519; if (!truthy(t180003)) { t180003 = ({ const Value t180006 = ({ const Value t180004 = global(NM(3257), SITE(114096)); ({ const Value t180005[] = {G.shopwrecks_exports_2274}; invoke(t180004, NM(3258), SITE(114097), t180005, uint32_t(1)); }); }); ({ const Value t180007[] = {Value(function(w12361, "", 1, {}, 2))}; invoke(t180006, NM(1340), SITE(114098), t180007, uint32_t(1)); }); }); G.asked3_2519 = t180003; } t180003; });
}
// floorOf 79176
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76278 = c[0]; Value doy_76279 = c[1]; 
return (equal(kind3_76278, TX(1949)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_76278, TX(1950)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_76278, TX(1948)) ? ({ const Value t180018[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t180021 = ({ const Value t180019[] = {doy_76279, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t180019, uint32_t(3)); }); (num(t180021) * (1.0 - num(({ const Value t180020[] = {doy_76279, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t180020, uint32_t(3)); })))); }))}; call(G.mixc2_2529, undefined, t180018, uint32_t(3)); }) : (equal(kind3_76278, TX(1951)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// observatory 87971
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77964 = c[0]; Value i_77965 = c[1]; Value T6_77966 = c[2]; 
Value P15_77967 = f419(K2_77964, T6_77966, made(SHAPE(965), {({ const Value t183756 = K2_77964; ({ const Value t183757[] = {Value(0.8), get(T6_77966, NM(302), SITE(116393))}; invoke(t183756, NM(34), SITE(116394), t183757, uint32_t(2)); }); })}));
(void)({ const Value t183758 = P15_77967; ({ const Value t183759[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2722}; invoke(t183758, NM(487), SITE(116395), t183759, uint32_t(2)); }); });
(void)({ const Value t183760 = P15_77967; ({ const Value t183761[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t183760, NM(488), SITE(116396), t183761, uint32_t(5)); }); });
(void)({ const Value t183762 = P15_77967; ({ const Value t183763[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t183764 = P15_77967; ({ const Value t183765[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t183764, NM(491), SITE(116397), t183765, uint32_t(1)); }); })}; invoke(t183762, NM(487), SITE(116398), t183763, uint32_t(2)); }); });
(void)({ const Value t183766 = P15_77967; ({ const Value t183767[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77965, NM(516), SITE(116399))}; invoke(t183766, NM(495), SITE(116400), t183767, uint32_t(9)); }); });
(void)({ const Value t183768 = P15_77967; ({ const Value t183769[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t183768, NM(496), SITE(116401), t183769, uint32_t(5)); }); });
Value l_77968 = Value(array());
{ double e_77969 = 0.0;
for (; (e_77969 <= 12.0); (e_77969 = (e_77969 + 1.0))) {
{
double u_77970 = ((M_PI * e_77969) / 12.0);
(void)({ const Value t183771 = l_77968; ({ const Value t183772[] = {listed({Value((12.0 + (std::cos(u_77970) * 6.6))), Value((10.0 + (std::sin(u_77970) * 6.4)))})}; invoke(t183771, NM(2), SITE(116402), t183772, uint32_t(1)); }); });
}
} }
(void)({ const Value t183773 = P15_77967; ({ const Value t183774[] = {l_77968, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t183773, NM(487), SITE(116403), t183774, uint32_t(2)); }); });
(void)({ const Value t183775 = P15_77967; ({ const Value t183776[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77967, NM(190), SITE(116404)), Value(0.8)}; invoke(t183775, NM(210), SITE(116405), t183776, uint32_t(3)); }); });
return undefined;
}
// netboats 89085
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78545 = c[0]; Value q2_78546 = c[1]; Value T6_78547 = c[2]; 
Value P15_78548 = f419(K2_78545, T6_78547, undefined);
{ double e_78550 = 0.0;
for (; (e_78550 < 2.0); (e_78550 = (e_78550 + 1.0))) {
{
double a2_78551 = ((-5.0) + (e_78550 * 5.4)); Value c2_78552 = ({ Value t184934 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184934, Jmod(double(i32(num(({ double t184933 = e_78550; add(Value(t184933), get(q2_78546, NM(532), SITE(117167))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184935 = P15_78548; ({ const Value t184936[] = {listed({listed({Value((a2_78551 - 2.2)), Value(0.95)}), listed({Value((a2_78551 - 1.6)), Value(0.0)}), listed({Value((a2_78551 + 1.5)), Value(0.0)}), listed({Value((a2_78551 + 2.4)), Value(1.1)}), listed({Value((a2_78551 + 0.4)), Value(0.78)})}), c2_78552}; invoke(t184935, NM(487), SITE(117168), t184936, uint32_t(2)); }); });
(void)({ const Value t184937 = P15_78548; ({ const Value t184938[] = {listed({listed({listed({Value((a2_78551 - 2.1)), Value(0.82)}), listed({Value((a2_78551 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184937, NM(210), SITE(117169), t184938, uint32_t(3)); }); });
}
} }
(void)({ const Value t184939 = P15_78548; ({ const Value t184940[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184939, NM(210), SITE(117170), t184940, uint32_t(3)); }); });
Value l_78549 = Value(array());
{ double e_78553 = 0.0;
for (; (e_78553 <= 12.0); (e_78553 = (e_78553 + 1.0))) {
(void)({ const Value t184942 = l_78549; ({ const Value t184943[] = {listed({listed({Value((4.0 + (e_78553 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78553 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78553))))})})}; invoke(t184942, NM(2), SITE(117171), t184943, uint32_t(1)); }); });
} }
(void)({ const Value t184944 = P15_78548; ({ const Value t184945[] = {l_78549, ({ const Value t184946 = K2_78545; ({ const Value t184947[] = {({ const Value t184948 = get(K2_78545, NM(207), SITE(117172)); ({ const Value t184949[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184948, NM(193), SITE(117173), t184949, uint32_t(1)); }); }), Value(0.8)}; invoke(t184946, NM(479), SITE(117174), t184947, uint32_t(2)); }); }), Value(0.8)}; invoke(t184944, NM(210), SITE(117175), t184945, uint32_t(3)); }); });
if (truthy(({ const Value t184950[] = {K2_78545}; call(G.out4_2813, undefined, t184950, uint32_t(1)); }))) {
{
(void)({ const Value t184951[] = {K2_78545, q2_78546, Value(7.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(843)})}; call(G.one6_2816, undefined, t184951, uint32_t(4)); });
(void)({ const Value t184952 = K2_78545; ({ const Value t184953[] = {add(get(q2_78546, NM(103), SITE(117176)), Value(8.4)), get(q2_78546, NM(522), SITE(117177)), ({ const Value t184954[] = {K2_78545, get(q2_78546, NM(532), SITE(117178)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184954, uint32_t(3)); })}; invoke(t184952, NM(579), SITE(117179), t184953, uint32_t(3)); }); });
}
}
return undefined;
}
// low3 90063
Value w12875(const Call& c) { (void)c;     Value g_78984 = c[0]; Value w_78985 = c[1]; 
(void)({ const Value t185937 = listed({listed({Value(((-0.1) * num(w_78985))), Value(0.0)}), listed({Value(((-0.7) * num(w_78985))), Value(0.34)}), listed({Value(((-0.62) * num(w_78985))), Value(0.68)}), listed({Value(((-0.2) * num(w_78985))), Value(0.95)}), listed({Value((0.24 * num(w_78985))), Value(1.0)}), listed({Value((0.66 * num(w_78985))), Value(0.7)}), listed({Value((0.72 * num(w_78985))), Value(0.36)}), listed({Value((0.1 * num(w_78985))), Value(0.0)})}); set(g_78984, NM(57), t185937, SITE(117767)); t185937; });
return g_78984;
}
// saguaro 90080
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79002 = c[0]; 
Value m3_79003 = listed({({ const Value t185947[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2858, undefined, t185947, uint32_t(4)); })}); double n3_79004 = (1.0 + double(i32((num(({ const Value t185948[] = {s2_79002, Value(1.0)}; call(G.hash_268, undefined, t185948, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_79005 = 0.0;
for (; (i_79005 < n3_79004); (i_79005 = (i_79005 + 1.0))) {
{
double d_79006 = (truthy(double(i32(i_79005) & i32(1.0))) ? 1.0 : (-1.0)); double y_79007 = (0.3 + (0.26 * num(({ const Value t185950[] = {s2_79002, Value(i_79005), Value(2.0)}; call(G.hash_268, undefined, t185950, uint32_t(3)); })))); double r4_79008 = (0.1 + (0.05 * num(({ const Value t185951[] = {s2_79002, Value(i_79005), Value(3.0)}; call(G.hash_268, undefined, t185951, uint32_t(3)); })))); double top3_79009 = Jmin(0.94, ((y_79007 + 0.22) + (0.3 * num(({ const Value t185952[] = {s2_79002, Value(i_79005), Value(4.0)}; call(G.hash_268, undefined, t185952, uint32_t(3)); }))))); double w_79010 = 0.031;
(void)({ const Value t185953 = m3_79003; ({ const Value t185954[] = {listed({listed({Value(0.0), Value((y_79007 - w_79010))}), listed({Value(((d_79006 * r4_79008) * 0.7)), Value((y_79007 - w_79010))}), listed({Value((d_79006 * (r4_79008 + w_79010))), Value((y_79007 + 0.06))}), listed({Value((d_79006 * (r4_79008 + w_79010))), Value((top3_79009 - w_79010))}), listed({Value((d_79006 * (r4_79008 + (w_79010 * 0.6)))), Value(top3_79009)}), listed({Value((d_79006 * (r4_79008 - (w_79010 * 0.6)))), Value(top3_79009)}), listed({Value((d_79006 * (r4_79008 - w_79010))), Value((top3_79009 - w_79010))}), listed({Value((d_79006 * (r4_79008 - w_79010))), Value((y_79007 + 0.07))}), listed({Value(((d_79006 * r4_79008) * 0.5)), Value((y_79007 + w_79010))}), listed({Value(0.0), Value((y_79007 + w_79010))})})}; invoke(t185953, NM(2), SITE(117770), t185954, uint32_t(1)); }); });
}
} }
return ({ const Value t185955[] = {m3_79003}; call(G.many_2855, undefined, t185955, uint32_t(1)); });
}
// function 91581
Value w13010(const Call& c) { (void)c;   const Value k_79792 = c.fn->held_()[0];  Value q2_79798 = c[0]; 
return Value(equal(q2_79798, k_79792));
}
// cells2 92489
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80105 = c[0]; Value type_80106 = c[1]; Value z_80107 = c[2]; Value G23_80108 = c[3]; Value key7_80109 = c[4]; Value f3_80110 = c[5]; 
double m3_80111 = ({ Value t188843 = get(K2_80105, NM(116), SITE(119519)); (num(t188843) / num(add(z_80107, get(K2_80105, NM(517), SITE(119520))))); }); Value sd_80112 = get(get(K2_80105, NM(515), SITE(119521)), NM(516), SITE(119522)); Value xl_80113 = ({ const Value t188844 = K2_80105; ({ const Value t188845[] = {get(K2_80105, NM(103), SITE(119523)), z_80107}; invoke(t188844, NM(523), SITE(119524), t188845, uint32_t(2)); }); }); double a2_80114 = (std::floor((({ Value t188846 = get(K2_80105, NM(103), SITE(119525)); (num(t188846) - ((num(xl_80113) - num(get(get(K2_80105, NM(488), SITE(119526)), NM(7), SITE(119527)))) / m3_80111)); }) / num(G23_80108))) - 1.0); double b_80115 = std::ceil((num(({ Value t188847 = get(K2_80105, NM(103), SITE(119528)); add(t188847, Value(((num(get(K2_80105, NM(526), SITE(119529))) - num(xl_80113)) / m3_80111))); })) / num(G23_80108))); Value ink2_80116 = ({ const Value t188848 = K2_80105; ({ const Value t188849[] = {get(K2_80105, NM(49), SITE(119530)), Value(0.75)}; invoke(t188848, NM(479), SITE(119531), t188849, uint32_t(2)); }); });
{ Box* i_80117 = box(Value(a2_80114));
for (bool t188850 = false;; t188850 = true) { if (t188850) { i_80117 = box(i_80117->v); (i_80117->v = Value((num(i_80117->v) + 1.0)));
 } if (!less(i_80117->v, Value(b_80115), 2)) break;
{
double X_80118 = (num(i_80117->v) * num(G23_80108)); Value t_80119 = ({ const Value t188851[] = {K2_80105, Value(X_80118), add(Value(X_80118), G23_80108)}; call(G.homeAt_996, undefined, t188851, uint32_t(3)); });
if (truthy(({ const bool t188857 = ((!truthy(t_80119) || !equal(({ const Value t188852[] = {K2_80105, t_80119}; call(G.typeOf_2946, undefined, t188852, uint32_t(2)); }), type_80106)) || !truthy(({ const Value t188853 = K2_80105; ({ const Value t188854[] = {Value((X_80118 + (num(G23_80108) / 2.0))), Value(((num(G23_80108) / 2.0) + 18.0))}; invoke(t188853, NM(530), SITE(119532), t188854, uint32_t(2)); }); }))); t188857 ? Value(t188857) : ({ const Value t188855 = get(K2_80105, NM(450), SITE(119533)); ({ const Value t188856[] = {Value(function(w13087, "", 1, {Value(X_80118), G23_80108}, 2))}; invoke(t188855, NM(73), SITE(119534), t188856, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_80120 = Value(function(w13088, "r4", 1, {sd_80112, key7_80109, Value(reinterpret_cast<uint64_t>(i_80117), 0)}, 2)); Value x_80121 = ({ const Value t188858 = K2_80105; ({ const Value t188859[] = {Value(X_80118), z_80107}; invoke(t188858, NM(523), SITE(119535), t188859, uint32_t(2)); }); }); Value y_80122 = add(({ const Value t188860 = K2_80105; ({ const Value t188861[] = {({ const Value t188862 = get(K2_80105, NM(515), SITE(119536)); ({ const Value t188863[] = {Value((X_80118 + (num(G23_80108) / 2.0)))}; invoke(t188862, NM(42), SITE(119537), t188863, uint32_t(1)); }); }), z_80107}; invoke(t188860, NM(524), SITE(119538), t188861, uint32_t(2)); }); }), Value(2.0));
Value on14_80123 = ({ const Value t188864[] = {K2_80105, i_80117->v}; call(G.flick2_2853, undefined, t188864, uint32_t(2)); });
(void)({ const Value t188865 = K2_80105; ({ const Value t188866[] = {glue({type_80106, on14_80123, TX(115), i_80117->v}), x_80121, y_80122, Value(m3_80111), listed({Value((-4.0)), Value(26.0), add(G23_80108, Value(5.0)), Value(2.5)}), Value(function(w13089, "", 2, {f3_80110, r4_80120, Value(reinterpret_cast<uint64_t>(i_80117), 0), Value(X_80118), on14_80123}, 2)), Value(function(w13090, "", 1, {x_80121, y_80122, Value(m3_80111), ink2_80116, r4_80120}, 2))}; invoke(t188865, NM(400), SITE(119539), t188866, uint32_t(7)); }); });
}
} }
return undefined;
}
// r4 92494
Value f13088(Value n3_80125, Value sd_80112, Value key7_80109, Box* i_80117) { Globals& G = *now_; 
return ({ const Value t188868[] = {sd_80112, add(key7_80109, n3_80125), i_80117->v}; call(G.hash_268, undefined, t188868, uint32_t(3)); });
}
Value w13088(const Call& c) { (void)c; const Value sd_80112 = c.fn->held_()[0]; const Value key7_80109 = c.fn->held_()[1]; Box* i_80117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13088(c[0], sd_80112, key7_80109, i_80117)); }
// species 93084
Value w13121(const Call& c) { (void)c;     Value r4_80178 = c[0]; 
return (less(r4_80178, Value(0.5), 0) ? listed({TX(2569), Value(2.0), Value(4.6)}) : (less(r4_80178, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_80178, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.4)}))));
}
// night2 93533
Value w13135(const Call& c) { (void)c;     Value e_80228 = c[0]; 
return Value(less(get(e_80228, NM(65), SITE(119619)), Value(0.75), 1));
}
// localcasino 94372
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80722 = c[0]; Value i_80723 = c[1]; Value T6_80724 = c[2]; 
(void)({ const Value t190196[] = {K2_80722, i_80723, Value(function(w13219, "", 0, {K2_80722, T6_80724, i_80723}, 2))}; call(G.rooted_3011, undefined, t190196, uint32_t(3)); });
(void)({ const Value t190197[] = {K2_80722, i_80723, Value(Jmax(53.0, (num(get(i_80723, NM(522), SITE(120309))) - 5.0))), ({ const Value t190198 = global(NM(122), SITE(120310)); ({ const Value t190199[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13220, "", 2, {i_80723}, 2))}; invoke(t190198, NM(123), SITE(120311), t190199, uint32_t(2)); }); })}; call(G.cars2_3009, undefined, t190197, uint32_t(4)); });
return undefined;
}
// fireview 94590
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80838 = c[0]; Value i_80839 = c[1]; Value T6_80840 = c[2]; 
Value P15_80841 = ({ const Value t190578[] = {K2_80838, T6_80840, made(SHAPE(965), {({ const Value t190579 = K2_80838; ({ const Value t190580[] = {Value(0.75), get(T6_80840, NM(302), SITE(120562))}; invoke(t190579, NM(34), SITE(120563), t190580, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t190578, uint32_t(3)); });
(void)({ const Value t190581 = P15_80841; ({ const Value t190582[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t190583 = K2_80838; ({ const Value t190584[] = {({ const Value t190585 = K2_80838; ({ const Value t190586[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80838, NM(511), SITE(120564)))))}; invoke(t190585, NM(480), SITE(120565), t190586, uint32_t(3)); }); }), Value(0.8)}; invoke(t190583, NM(512), SITE(120566), t190584, uint32_t(2)); }); }), Value(false)}; invoke(t190581, NM(487), SITE(120567), t190582, uint32_t(3)); }); });
{ double e_80842 = 0.0;
for (; (e_80842 < 12.0); (e_80842 = (e_80842 + 1.0))) {
{
double a2_80843 = ((-52.0) + (e_80842 * 9.4)); double b_80844 = (6.0 - (std::fabs(a2_80843) * 0.26));
if ((std::fabs(a2_80843) > 11.0)) {
(void)({ const Value t190588 = P15_80841; ({ const Value t190589[] = {Value(a2_80843), Value((b_80844 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t190590[] = {get(i_80839, NM(516), SITE(120568)), Value(e_80842)}; call(G.hash_268, undefined, t190590, uint32_t(2)); }))))), TX(499), Value(e_80842)}; invoke(t190588, NM(500), SITE(120569), t190589, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t190591 = P15_80841; ({ const Value t190592[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t190591, NM(497), SITE(120570), t190592, uint32_t(5)); }); });
(void)({ const Value t190593 = P15_80841; ({ const Value t190594[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t190593, NM(488), SITE(120571), t190594, uint32_t(5)); }); });
(void)({ const Value t190595 = P15_80841; ({ const Value t190596[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t190595, NM(488), SITE(120572), t190596, uint32_t(5)); }); });
(void)({ const Value t190597 = P15_80841; ({ const Value t190598[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80839, NM(516), SITE(120573)), made(SHAPE(514), {Value(1.0)})}; invoke(t190597, NM(495), SITE(120574), t190598, uint32_t(10)); }); });
(void)({ const Value t190599 = P15_80841; ({ const Value t190600[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t190601 = P15_80841; ({ const Value t190602[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t190601, NM(491), SITE(120575), t190602, uint32_t(1)); }); })}; invoke(t190599, NM(487), SITE(120576), t190600, uint32_t(2)); }); });
(void)({ const Value t190603 = P15_80841; ({ const Value t190604[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80841, NM(190), SITE(120577)), Value(0.9)}; invoke(t190603, NM(210), SITE(120578), t190604, uint32_t(3)); }); });
return undefined;
}
// controltower 94847
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80987 = c[0]; Value i_80988 = c[1]; Value T6_80989 = c[2]; 
(void)({ const Value t191016[] = {K2_80987, i_80988, Value(function(w13260, "", 0, {K2_80987, T6_80989, i_80988}, 2))}; call(G.rooted_3011, undefined, t191016, uint32_t(3)); });
(void)({ const Value t191017[] = {K2_80987, i_80988, Value(Jmax(53.0, (num(get(i_80988, NM(522), SITE(120821))) - 5.0))), listed({listed({Value((-22.0)), TX(1738), TX(11718)}), listed({Value(4.0), TX(772), TX(12869)})})}; call(G.cars2_3009, undefined, t191017, uint32_t(4)); });
return undefined;
}
// tent 95309
Value w13317(const Call& c) { (void)c;     Value P15_81312 = c[0]; Value a2_81313 = c[1]; Value w_81314 = c[2]; Value h4_81315 = c[3]; Value q2_81316 = c[4]; 
(void)({ const Value t191862 = P15_81312; ({ const Value t191863[] = {listed({listed({Value((num(a2_81313) - (num(w_81314) / 2.0))), Value(0.0)}), listed({Value((num(a2_81313) - (num(w_81314) * 0.14))), h4_81315}), listed({add(a2_81313, Value((num(w_81314) * 0.16))), h4_81315}), listed({add(a2_81313, Value((num(w_81314) / 2.0))), Value(0.0)})}), q2_81316}; invoke(t191862, NM(487), SITE(121346), t191863, uint32_t(2)); }); });
(void)({ const Value t191864 = P15_81312; ({ const Value t191865[] = {listed({listed({Value((num(a2_81313) - (num(w_81314) * 0.12))), Value(0.0)}), listed({a2_81313, Value((num(h4_81315) * 0.8))}), listed({add(a2_81313, Value((num(w_81314) * 0.14))), Value(0.0)})}), ({ const Value t191866 = q2_81316; ({ const Value t191867[] = {Value(function(w13318, "", 1, {}, 2))}; invoke(t191866, NM(16), SITE(121347), t191867, uint32_t(1)); }); }), Value(false)}; invoke(t191864, NM(487), SITE(121348), t191865, uint32_t(3)); }); });
return undefined;
}
// function 97796
Value w13534(const Call& c) { (void)c;      
return Value(0.0);
}
// mopane 97954
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82733 = c[0]; 
Value L5_82735 = Value(array()); Value W9_82736 = Value(array());
{ double i_82738 = 0.0;
for (; (i_82738 < 5.0); (i_82738 = (i_82738 + 1.0))) {
{
double a2_82739 = ((-0.7) + ((1.4 * i_82738) / 4.0)); double x_82740 = (std::sin(a2_82739) * 0.6); double y_82741 = (0.5 + ((0.34 * std::cos(a2_82739)) * num(f13563((3.0 + i_82738), s2_82733))));
(void)({ const Value t195160 = W9_82736; ({ const Value t195161[] = {({ const Value t195162[] = {Value(0.0), Value(0.0), Value((x_82740 * 0.8)), Value(y_82741), Value(0.016), Value(0.008)}; call(G.stick2_3079, undefined, t195162, uint32_t(6)); })}; invoke(t195160, NM(2), SITE(123308), t195161, uint32_t(1)); }); });
(void)({ const Value t195163 = L5_82735; ({ const Value t195164[] = {({ const Value t195165[] = {Value(({ double t195166 = (num(s2_82733) * 5.0); (t195166 + i_82738); })), Value(x_82740), Value((y_82741 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13563((9.0 + i_82738), s2_82733))))), Value(12.0), Value(0.2)}; call(G.lobe_3080, undefined, t195165, uint32_t(7)); })}; invoke(t195163, NM(2), SITE(123309), t195164, uint32_t(1)); }); });
}
} }
return ({ const Value t195167[] = {({ const Value t195168[] = {L5_82735, W9_82736}; call(G.many2_3078, undefined, t195168, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195167, uint32_t(2)); });
}
// ostriches 98404
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82993 = c[0]; Value q2_82994 = c[1]; Value T6_82995 = c[2]; 
if ((less(({ const Value t195503 = T6_82995; ({ const Value t195504[] = {Value(2.0)}; invoke(t195503, NM(61), SITE(123450), t195504, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K2_82993, NM(207), SITE(123451)), NM(502), SITE(123452)), Value(0.3), 1))) {
{
const Value t195508 = listOf(({ Value t195506 = listed({TX(1335), TX(13033), TX(13033)}); Value t195507 = ({ const Value t195505[] = {T6_82995, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195505, uint32_t(4)); }); f3004(K2_82993, q2_82994, T6_82995, t195506, t195507, 4.0, 9.0, 190.0, made(SHAPE(282), {Value(1.0)})); })); Value X_82996 = element(t195508, 0.0); Value dir_82997 = element(t195508, 1.0);
if (less(get(get(K2_82993, NM(504), SITE(123453)), NM(729), SITE(123454)), Value(0.2), 0)) {
(void)({ const Value t195509 = K2_82993; ({ const Value t195510[] = {Value((num(X_82996) - (num(dir_82997) * 1.0))), Value(function(w13642, "", 1, {q2_82994, K2_82993}, 2)), get(q2_82994, NM(522), SITE(123455)), dir_82997, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t195509, NM(915), SITE(123456), t195510, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t195512 = listed({TX(1335), TX(13033)}); f3002(K2_82993, q2_82994, T6_82995, t195512, ({ const Value t195511[] = {T6_82995, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195511, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// baboons 98410
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82999 = c[0]; Value q2_83000 = c[1]; Value T6_83001 = c[2]; 
Value n3_83002 = ({ const Value t195517[] = {T6_83001, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3122, undefined, t195517, uint32_t(4)); }); Value P15_83003 = ({ const Value t195518[] = {K2_82999, q2_83000, T6_83001}; call(G.straight3_3121, undefined, t195518, uint32_t(3)); });
if (less(({ const Value t195519 = T6_83001; ({ const Value t195520[] = {Value(6.0)}; invoke(t195519, NM(61), SITE(123463), t195520, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195521 = P15_83003; ({ const Value t195522[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t195523 = T6_83001; ({ const Value t195524[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t195523, NM(204), SITE(123464), t195524, uint32_t(1)); }); })}; invoke(t195521, NM(487), SITE(123465), t195522, uint32_t(2)); }); });
}
{ Box* j_83004 = box(Value(0.0));
for (bool t195525 = false;; t195525 = true) { if (t195525) { j_83004 = box(j_83004->v); (j_83004->v = Value((num(j_83004->v) + 1.0)));
 } if (!less(j_83004->v, n3_83002, 0)) break;
{
bool sit2_83006 = less(f13644(1.0, T6_83001, j_83004), Value(0.6), 0); Value X_83007 = ({ Value t195528 = ({ Value t195527 = get(q2_83000, NM(103), SITE(123466)); add(t195527, Value((({ Value t195526 = j_83004->v; (num(t195526) - (num(n3_83002) / 2.0)); }) * 1.7))); }); add(t195528, f13644(2.0, T6_83001, j_83004)); }); Value z_83008 = ({ Value t195529 = get(q2_83000, NM(522), SITE(123467)); add(t195529, Value((1.6 * (num(f13644(3.0, T6_83001, j_83004)) - 0.4)))); });
if (sit2_83006) {
(void)({ const Value t195530 = K2_82999; ({ const Value t195531[] = {TX(1607), X_83007, z_83008, made(SHAPE(2031), {Value((less(f13644(4.0, T6_83001, j_83004), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13644(5.0, T6_83001, j_83004), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t195532 = (num(get(K2_82999, NM(507), SITE(123468))) * 0.8); (t195532 + (num(j_83004->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t195530, NM(1161), SITE(123469), t195531, uint32_t(4)); }); });
} else {
{
double u_83010 = Jmod(num(({ double t195533 = (num(get(K2_82999, NM(507), SITE(123470))) / 24.0); add(Value(t195533), f13644(4.0, T6_83001, j_83004)); })), 2.0); double go4_83011 = (((u_83010 < 1.0) ? u_83010 : (2.0 - u_83010)) * 16.0);
(void)({ const Value t195534 = K2_82999; ({ const Value t195535[] = {TX(1606), Value((num(add(X_83007, Value(go4_83011))) - 8.0)), z_83008, made(SHAPE(2032), {Value(((u_83010 < 1.0) ? 1.0 : (-1.0))), Value(go4_83011), Value((less(f13644(5.0, T6_83001, j_83004), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t195534, NM(1161), SITE(123471), t195535, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// rhinos 98473
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83061 = c[0]; Value q2_83062 = c[1]; Value T6_83063 = c[2]; 
(void)({ Value t195632 = ({ const Value t195631[] = {T6_83063, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195631, uint32_t(4)); }); f3002(K2_83061, q2_83062, T6_83063, TX(13039), t195632, 11.0, made(SHAPE(2028), {Value(1.4), Value(0.3)})); });
return undefined;
}
// walkers 98541
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83127 = c[0]; Value q2_83128 = c[1]; Value T6_83129 = c[2]; 
Value n3_83130 = ({ const Value t195757[] = {T6_83129, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195757, uint32_t(4)); }); const Value t195759 = listOf(({ const Value t195758[] = {K2_83127, q2_83128, T6_83129, Value(34.0), Value(1.2)}; call(G.walkOf_3129, undefined, t195758, uint32_t(5)); })); Value X_83131 = element(t195759, 0.0); Value dir_83132 = element(t195759, 1.0); Value walk6_83133 = element(t195759, 2.0);
{ double j_83134 = 0.0;
for (; less(Value(j_83134), n3_83130, 0); (j_83134 = (j_83134 + 1.0))) {
{
double x_83135 = (num(X_83131) - ((num(dir_83132) * j_83134) * 1.15)); Value i_83136 = ({ Value t195761 = get(q2_83128, NM(532), SITE(123619)); add(t195761, Value((j_83134 * 7.0))); }); Value z_83137 = ({ Value t195762 = get(q2_83128, NM(522), SITE(123620)); add(t195762, Value((0.3 * double(i32(j_83134) & i32(1.0))))); }); Value w_83138 = ({ const Value t195763 = T6_83129; ({ const Value t195764[] = {Value((10.0 + j_83134))}; invoke(t195763, NM(61), SITE(123621), t195764, uint32_t(1)); }); });
if (less(w_83138, Value(0.6), 0)) {
{
(void)f3005(K2_83127, Value(x_83135), z_83137, i_83136, made(SHAPE(1524), {dir_83132, add(walk6_83133, Value(j_83134))}));
Value P15_83139 = ({ const Value t195765[] = {K2_83127, Value(x_83135), z_83137, get(T6_83129, NM(190), SITE(123622)), dir_83132}; call(G.spot_3115, undefined, t195765, uint32_t(5)); }); Value k_83140 = ({ const Value t195766 = T6_83129; ({ const Value t195767[] = {Value((20.0 + j_83134))}; invoke(t195766, NM(61), SITE(123623), t195767, uint32_t(1)); }); });
if (less(k_83140, Value(0.3), 0)) {
(void)({ const Value t195768[] = {P15_83139, ({ const Value t195769 = T6_83129; ({ const Value t195770[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t195769, NM(204), SITE(123624), t195770, uint32_t(1)); }); }), Value(1.78), ({ const Value t195771 = T6_83129; ({ const Value t195772[] = {({ Value t195773 = G.FRUIT2_3133; element(t195773, Jmod(j_83134, 5.0)); })}; invoke(t195771, NM(204), SITE(123625), t195772, uint32_t(1)); }); })}; call(G.basin_3126, undefined, t195768, uint32_t(4)); });
} else {
if (less(k_83140, Value(0.55), 0)) {
(void)({ const Value t195774[] = {P15_83139, ({ const Value t195775 = T6_83129; ({ const Value t195776[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195775, NM(204), SITE(123626), t195776, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3127, undefined, t195774, uint32_t(3)); });
} else {
if (less(k_83140, Value(0.75), 0)) {
(void)({ const Value t195777[] = {P15_83139, ({ const Value t195778 = T6_83129; ({ const Value t195779[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t195778, NM(204), SITE(123627), t195779, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3128, undefined, t195777, uint32_t(3)); });
} else {
(void)({ const Value t195780 = P15_83139; ({ const Value t195781[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t195782 = T6_83129; ({ const Value t195783[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195782, NM(204), SITE(123628), t195783, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83139, NM(302), SITE(123629))))))}; invoke(t195780, NM(210), SITE(123630), t195781, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t195784 = T6_83129; ({ const Value t195785[] = {Value((30.0 + j_83134))}; invoke(t195784, NM(61), SITE(123631), t195785, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t195786 = K2_83127; ({ const Value t195787[] = {Value((x_83135 - (num(dir_83132) * 0.8))), z_83137, ({ Obj* t195788 = object(4); copyInto(t195788, ({ const Value t195789 = K2_83127; ({ const Value t195790[] = {add(i_83136, Value(3.0))}; invoke(t195789, NM(578), SITE(123632), t195790, uint32_t(1)); }); })); t195788->put(NM(152), Value(0.6)); t195788->put(NM(370), dir_83132); t195788->put(NM(784), Value((num(walk6_83133) * 1.5))); Value{t195788}; })}; invoke(t195786, NM(579), SITE(123633), t195787, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t195791 = K2_83127; ({ const Value t195792[] = {Value(x_83135), z_83137, ({ Obj* t195793 = object(6); copyInto(t195793, ({ const Value t195794 = K2_83127; ({ const Value t195795[] = {i_83136}; invoke(t195794, NM(578), SITE(123634), t195795, uint32_t(1)); }); })); t195793->put(NM(370), dir_83132); t195793->put(NM(784), add(walk6_83133, Value(j_83134))); t195793->put(NM(297), Value((less(({ const Value t195796 = T6_83129; ({ const Value t195797[] = {Value((40.0 + j_83134))}; invoke(t195796, NM(61), SITE(123635), t195797, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195793->put(NM(597), ({ const Value t195798[] = {K2_83127, i_83136}; call(G.shirtOf_3125, undefined, t195798, uint32_t(2)); })); t195793->put(NM(84), (less(({ const Value t195799 = T6_83129; ({ const Value t195800[] = {Value((41.0 + j_83134))}; invoke(t195799, NM(61), SITE(123636), t195800, uint32_t(1)); }); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t195793}; })}; invoke(t195791, NM(579), SITE(123637), t195792, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// buyers 100378
Value w13850(const Call& c) { (void)c;     Value S44_84078 = c[0]; Value l_84079 = c[1]; 
return ({ const Value t198765 = S44_84078; ({ const Value t198766[] = {Value(function(w13851, "", 0, {l_84079, S44_84078}, 2))}; invoke(t198765, NM(233), SITE(125606), t198766, uint32_t(1)); }); });
}
// pots 100586
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84180 = c[0]; 
const Value t199121 = S44_84180; needObject(t199121); Value P15_84181 = get(t199121, NM(892), SITE(125825)); Value mat5_84182 = get(t199121, NM(484), SITE(125826)); Value r4_84183 = get(t199121, NM(61), SITE(125827));
{ double e_84189 = 0.0;
for (; (e_84189 < 5.0); (e_84189 = (e_84189 + 1.0))) {
(void)({ double t199125 = ((-1.9) + (e_84189 * 0.84)); f13886(t199125, 0.0, 0.78, ({ Value t199124 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t199124, Jmod(num(({ double t199123 = e_84189; add(Value(t199123), get(S44_84180, NM(532), SITE(125828))); })), 3.0)); }), P15_84181, mat5_84182); });
} }
{ double e_84190 = 0.0;
for (; (e_84190 < 3.0); (e_84190 = (e_84190 + 1.0))) {
(void)({ double t199128 = ((-1.3) + (e_84190 * 0.92)); f13886(t199128, 0.7, 0.62, ({ Value t199127 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t199127, e_84190); }), P15_84181, mat5_84182); });
} }
(void)({ const Value t199129 = S44_84180; ({ const Value t199130[] = {Value(function(w13887, "", 0, {P15_84181, mat5_84182}, 2))}; invoke(t199129, NM(233), SITE(125829), t199130, uint32_t(1)); }); });
(void)({ const Value t199131[] = {S44_84180, Value(1.3)}; call(G.seller_3176, undefined, t199131, uint32_t(2)); });
(void)({ const Value t199132[] = {S44_84180, listed({Value((-2.7))})}; call(G.buyers_3177, undefined, t199132, uint32_t(2)); });
if (less(({ const Value t199133[] = {Value(4.0)}; call(r4_84183, undefined, t199133, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t199134[] = {S44_84180, Value(0.8), ({ const Value t199135 = S44_84180; ({ const Value t199136[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199135, NM(1137), SITE(125830), t199136, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199134, uint32_t(3)); });
}
return undefined;
}
// jungle 101123
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84508 = c[0]; 
double form2_84509 = double(i32(num(s2_84508)) & i32(3.0)); Value low9_84510 = element(listed({Value(0.5), Value(0.4), Value(0.27), Value(0.36)}), form2_84509); Value wide4_84511 = element(listed({Value(0.24), Value(0.33), Value(0.37), Value(0.3)}), form2_84509); double lean6_84512 = ((num(({ const Value t199807[] = {s2_84508, Value(1.0)}; call(G.hash_268, undefined, t199807, uint32_t(2)); })) - 0.5) * ((form2_84509 == 3.0) ? 0.5 : 0.12)); Value stems_84513 = ((form2_84509 == 1.0) ? listed({({ const Value t199808[] = {Value((-0.02)), Value(0.0105), add(low9_84510, Value(0.2)), Value((-0.14)), Value(0.035), s2_84508}; call(G.stemOf_3218, undefined, t199808, uint32_t(6)); }), ({ const Value t199809[] = {Value(0.025), Value(0.0125), add(low9_84510, Value(0.24)), Value(0.13), Value(0.045), add(s2_84508, Value(5.0))}; call(G.stemOf_3218, undefined, t199809, uint32_t(6)); })}) : listed({({ const Value t199810[] = {Value(0.0), Value(((form2_84509 == 2.0) ? 0.016 : 0.0135)), add(low9_84510, Value(0.22)), Value(lean6_84512), Value(((form2_84509 == 0.0) ? 0.062 : 0.04)), s2_84508}; call(G.stemOf_3218, undefined, t199810, uint32_t(6)); })})); Value m3_84514 = ({ Arr* t199811 = array(1); spread(t199811, stems_84513); Value{t199811}; });
(void)f13957(4.0, 0.92, 0.08, 0.11, 0.075, 0.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
(void)f13957(5.0, 1.0, 0.3, 0.125, 0.09, 10.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
(void)f13957(4.0, 0.78, 0.55, 0.125, 0.09, 20.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
(void)f13957(2.0, 0.36, 0.78, 0.115, 0.08, 30.0, low9_84510, m3_84514, s2_84508, wide4_84511, form2_84509, lean6_84512);
if (less(({ const Value t199812[] = {s2_84508, Value(2.0)}; call(G.hash_268, undefined, t199812, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t199813 = m3_84514; ({ const Value t199814[] = {({ const Value t199815[] = {Value((num(s2_84508) * 5.0)), Value(({ double t199817 = f13956(Value(0.94), form2_84509, lean6_84512); (t199817 + ((num(({ const Value t199816[] = {s2_84508, Value(3.0)}; call(G.hash_268, undefined, t199816, uint32_t(2)); })) - 0.5) * 0.12)); })), Value(0.945), Value(0.08), Value(0.05), Value(11.0), Value(0.24)}; call(G.blob2_3211, undefined, t199815, uint32_t(7)); })}; invoke(t199813, NM(2), SITE(126180), t199814, uint32_t(1)); }); });
}
Value ropes_84517 = Value(array());
{ double i_84533 = 0.0;
for (; (i_84533 < 4.0); (i_84533 = (i_84533 + 1.0))) {
{
double x_84534 = ({ double t199820 = f13956(low9_84510, form2_84509, lean6_84512); (t199820 + (((num(({ const Value t199819[] = {s2_84508, Value((30.0 + i_84533))}; call(G.hash_268, undefined, t199819, uint32_t(2)); })) - 0.5) * 1.7) * num(wide4_84511))); });
(void)({ const Value t199821 = ropes_84517; ({ const Value t199822[] = {({ const Value t199823[] = {Value(x_84534), add(low9_84510, Value(0.04)), Value((x_84534 + (0.03 * (num(({ const Value t199824[] = {s2_84508, Value((40.0 + i_84533))}; call(G.hash_268, undefined, t199824, uint32_t(2)); })) - 0.5)))), Value((num(low9_84510) - ({ double t199826 = (num(low9_84510) - 0.03); (t199826 * (0.25 + (0.7 * num(({ const Value t199825[] = {s2_84508, Value((50.0 + i_84533))}; call(G.hash_268, undefined, t199825, uint32_t(2)); }))))); }))), Value(0.003)}; call(G.stick3_3208, undefined, t199823, uint32_t(5)); })}; invoke(t199821, NM(2), SITE(126181), t199822, uint32_t(1)); }); });
}
} }
Value g_84518 = ({ const Value t199827[] = {({ Arr* t199828 = array(2); spread(t199828, m3_84514); spread(t199828, ropes_84517); Value{t199828}; })}; call(G.many3_3207, undefined, t199827, uint32_t(1)); });
(void)({ const Value t199830 = ({ const Value t199829[] = {m3_84514}; call(G.many3_3207, undefined, t199829, uint32_t(1)); }); set(g_84518, NM(1970), t199830, SITE(126182)); t199830; });
Value leafy_84519 = ({ const Value t199831 = m3_84514; ({ const Value t199832[] = {lengthOf(stems_84513, SITE(126183))}; invoke(t199831, NM(74), SITE(126184), t199832, uint32_t(1)); }); });
(void)({ const Value t199836 = ({ Value t199835 = get(g_84518, NM(1970), SITE(126185)); ({ const Value t199834 = ((form2_84509 == 1.0) ? ({ Arr* t199833 = array(2); spread(t199833, f13958((-0.02), 0.0105, (-0.14), 0.035, s2_84508, leafy_84519)); spread(t199833, f13958(0.025, 0.0125, 0.13, 0.045, add(s2_84508, Value(5.0)), leafy_84519)); Value{t199833}; }) : f13958(0.0, ((form2_84509 == 2.0) ? 0.016 : 0.0135), lean6_84512, ((form2_84509 == 0.0) ? 0.062 : 0.04), s2_84508, leafy_84519)); set(t199835, NM(52), t199834, SITE(126186)); t199834; }); }); set(g_84518, NM(52), t199836, SITE(126187)); t199836; });
(void)({ const double t199837 = 24.0; set(g_84518, NM(56), Value(t199837), SITE(126188)); t199837; });
double a2_84521 = f13956(Value(0.8), form2_84509, lean6_84512); Value b_84522 = wide4_84511;
(void)({ const Value t199843 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((f13956(low9_84510, form2_84509, lean6_84512) - 0.012)), low9_84510}), listed({Value((a2_84521 - (num(b_84522) * 0.9))), add(low9_84510, Value(0.02))}), listed({Value((a2_84521 - (num(b_84522) * 1.25))), ({ const Value t199838[] = {low9_84510, Value(1.0), Value(0.3)}; call(G.mix3_265, undefined, t199838, uint32_t(3)); })}), listed({Value((a2_84521 - (num(b_84522) * 1.1))), ({ const Value t199839[] = {low9_84510, Value(1.0), Value(0.6)}; call(G.mix3_265, undefined, t199839, uint32_t(3)); })}), listed({Value((a2_84521 - (num(b_84522) * 0.6))), ({ const Value t199840[] = {low9_84510, Value(1.0), Value(0.88)}; call(G.mix3_265, undefined, t199840, uint32_t(3)); })}), listed({Value(a2_84521), Value(1.0)}), listed({Value((a2_84521 + (num(b_84522) * 0.5))), Value(0.97)}), listed({Value((a2_84521 + (num(b_84522) * 1.05))), ({ const Value t199841[] = {low9_84510, Value(1.0), Value(0.66)}; call(G.mix3_265, undefined, t199841, uint32_t(3)); })}), listed({Value((a2_84521 + (num(b_84522) * 1.28))), ({ const Value t199842[] = {low9_84510, Value(1.0), Value(0.34)}; call(G.mix3_265, undefined, t199842, uint32_t(3)); })}), listed({add(Value(a2_84521), b_84522), low9_84510}), listed({Value((f13956(low9_84510, form2_84509, lean6_84512) + 0.012)), low9_84510}), listed({Value(0.014), Value(0.0)})}); set(g_84518, NM(57), t199843, SITE(126189)); t199843; });
return g_84518;
}
// tinhouses 102326
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84952 = c[0]; Value i_84953 = c[1]; Value T6_84954 = c[2]; 
const Value t200925 = T6_84954; needObject(t200925); Value r4_84955 = get(t200925, NM(61), SITE(126807)); Value sea_84956 = get(({ Value t200928 = get(K2_84952, NM(619), SITE(126808)); element(t200928, get(({ const Value t200926 = get(K2_84952, NM(515), SITE(126809)); ({ const Value t200927[] = {get(i_84953, NM(103), SITE(126810)), Value(12.0)}; invoke(t200926, NM(81), SITE(126811), t200927, uint32_t(2)); }); }), NM(623), SITE(126812))); }), NM(699), SITE(126813)); Value lev_84957 = (less(({ Value t200930; t200930 = ({ const Value t200934 = get(({ Value t200933 = get(K2_84952, NM(619), SITE(126814)); element(t200933, get(({ const Value t200931 = get(K2_84952, NM(515), SITE(126815)); ({ const Value t200932[] = {get(i_84953, NM(103), SITE(126816)), Value(12.0)}; invoke(t200931, NM(81), SITE(126817), t200932, uint32_t(2)); }); }), NM(623), SITE(126818))); }), NM(676), SITE(126819)); if (t200934.none()) goto L200929; get(t200934, NM(677), SITE(126820)); }); L200929: t200930; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84958 = (truthy(({ const Value t200936 = lev_84957; !truthy(t200936) ? t200936 : Value(less(get(i_84953, NM(522), SITE(126824)), Value(150.0), 1)); })) ? Value((num(({ const Value t200935[] = {get(K2_84952, NM(515), SITE(126821)), get(i_84953, NM(103), SITE(126822))}; call(G.far3_1114, undefined, t200935, uint32_t(2)); })) - 5.0)) : get(i_84953, NM(522), SITE(126823))); Value y_84959 = (!equal(B14_84958, get(i_84953, NM(522), SITE(126827))) ? ({ const Value t200937 = K2_84952; ({ const Value t200938[] = {lev_84957, B14_84958}; invoke(t200937, NM(524), SITE(126825), t200938, uint32_t(2)); }); }) : get(T6_84954, NM(8), SITE(126826))); Value P15_84960 = ({ const Value t200939[] = {K2_84952, (!equal(B14_84958, get(i_84953, NM(522), SITE(126831))) ? ({ const Value t200940 = K2_84952; ({ const Value t200941[] = {get(i_84953, NM(103), SITE(126828)), B14_84958}; invoke(t200940, NM(523), SITE(126829), t200941, uint32_t(2)); }); }) : get(T6_84954, NM(481), SITE(126830))), y_84959, Value(({ Value t200942 = get(K2_84952, NM(116), SITE(126832)); (num(t200942) / num(add(B14_84958, get(K2_84952, NM(517), SITE(126833))))); })), get(T6_84954, NM(49), SITE(126834))}; call(G.pen5_3198, undefined, t200939, uint32_t(5)); }); double n3_84961 = (5.0 + double(i32((num(({ const Value t200943[] = {Value(1.0)}; call(r4_84955, undefined, t200943, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200944 = K2_84952; needObject(t200944); Value c2_84962 = get(t200944, NM(186), SITE(126835));
(void)({ const double t200945 = 0.9; set(c2_84962, NM(290), Value(t200945), SITE(126836)); t200945; });
double a2_84963 = ((-n3_84961) * 4.6);
(void)({ const Value t200946[] = {K2_84952, P15_84960, Value((a2_84963 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200947 = T6_84954; ({ const Value t200948[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200947, NM(484), SITE(126837), t200948, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200946, uint32_t(6)); });
(void)({ const Value t200949[] = {K2_84952, P15_84960, Value((a2_84963 + (n3_84961 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200950 = T6_84954; ({ const Value t200951[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200950, NM(484), SITE(126838), t200951, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200949, uint32_t(6)); });
{ Box* j_84964 = box(Value(0.0));
for (bool t200952 = false;; t200952 = true) { if (t200952) { j_84964 = box(j_84964->v); (j_84964->v = Value((num(j_84964->v) + 1.0)));
 } if (!less(j_84964->v, Value(n3_84961), 0)) break;
{
double w_84965 = (5.4 + (2.6 * num(({ const Value t200953[] = {add(Value(10.0), j_84964->v)}; call(r4_84955, undefined, t200953, uint32_t(1)); })))); double up6_84966 = (2.5 + (0.5 * num(({ const Value t200954[] = {add(Value(16.0), j_84964->v)}; call(r4_84955, undefined, t200954, uint32_t(1)); }))));
if (less(({ const Value t200955[] = {add(Value(80.0), j_84964->v)}; call(r4_84955, undefined, t200955, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200956[] = {K2_84952, P15_84960, Value((a2_84963 + (w_84965 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200957[] = {add(Value(84.0), j_84964->v)}; call(r4_84955, undefined, t200957, uint32_t(1)); }))))), add(Value(2.0), j_84964->v), ({ const Value t200958 = T6_84954; ({ const Value t200959[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200958, NM(484), SITE(126839), t200959, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200956, uint32_t(6)); });
}
(void)({ double t200962 = a2_84963; Value t200963 = ({ const Value t200960 = Value(function(w14032, "", 1, {Value(reinterpret_cast<uint64_t>(j_84964), 0)}, 2)); ({ const Value t200961[] = {r4_84955}; call(t200960, undefined, t200961, uint32_t(1)); }); }); Value t200964 = get(T6_84954, NM(484), SITE(126840)); f3158(K2_84952, P15_84960, t200962, w_84965, up6_84966, t200963, 30.0, t200964, made(SHAPE(637), {Value(0.6)})); });
if (truthy(({ const Value t200966 = lev_84957; !truthy(t200966) ? t200966 : Value(less(({ const Value t200965[] = {add(Value(60.0), j_84964->v)}; call(r4_84955, undefined, t200965, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200967[] = {K2_84952, P15_84960, Value((a2_84963 + (w_84965 * 0.5))), Value(4.4), ({ const Value t200968 = T6_84954; ({ const Value t200969[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200968, NM(484), SITE(126841), t200969, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t200967, uint32_t(5)); });
}
(void)(a2_84963 = ({ double t200971 = a2_84963; (t200971 + ((w_84965 + 1.0) + (1.6 * num(({ const Value t200970[] = {add(Value(70.0), j_84964->v)}; call(r4_84955, undefined, t200970, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84957)) {
(void)({ const Value t200972[] = {K2_84952, ({ const Value t200973 = P15_84960; ({ const Value t200974[] = {Value((((-n3_84961) * 4.6) + (n3_84961 * 4.0)))}; invoke(t200973, NM(481), SITE(126842), t200974, uint32_t(1)); }); }), add(y_84959, Value(1.0)), Value(((n3_84961 * 8.4) * num(get(P15_84960, NM(302), SITE(126843))))), Value((2.0 * num(get(P15_84960, NM(302), SITE(126844))))), Value(0.22)}; call(G.mirrorOf_3255, undefined, t200972, uint32_t(6)); });
}
if (less(get(get(K2_84952, NM(207), SITE(126845)), NM(65), SITE(126846)), Value(0.01), 1)) {
{
Value l_84970 = Value(array());
{ double j_84971 = 0.0;
for (; (j_84971 < n3_84961); (j_84971 = (j_84971 + 1.0))) {
(void)({ const Value t200976 = l_84970; ({ const Value t200977[] = {listed({Value(((((-n3_84961) * 4.6) + 3.0) + (j_84971 * 8.0))), Value(4.2)})}; invoke(t200976, NM(2), SITE(126847), t200977, uint32_t(1)); }); });
} }
(void)({ const Value t200978[] = {K2_84952, P15_84960, l_84970, G.KEROSENE_3243, Value(0.9), Value(2.6)}; call(G.lampRow_3258, undefined, t200978, uint32_t(6)); });
(void)({ const Value t200981 = ({ const Value t200979 = K2_84952; ({ const Value t200980[] = {G.KEROSENE_3243, Value((0.2 * num(get(get(K2_84952, NM(207), SITE(126848)), NM(65), SITE(126849)))))}; invoke(t200979, NM(479), SITE(126850), t200980, uint32_t(2)); }); }); set(c2_84962, NM(27), t200981, SITE(126851)); t200981; });
for (Walk t200982(l_84970); t200982.next();) { const Value t200983 = listOf(t200982.now()); Value x_84972 = element(t200983, 0.0);
(void)({ const Value t200984 = c2_84962; ({ const Value t200985[] = {Value((num(({ const Value t200986 = P15_84960; ({ const Value t200987[] = {x_84972}; invoke(t200986, NM(481), SITE(126852), t200987, uint32_t(1)); }); })) - 0.6)), add(y_84959, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200984, NM(46), SITE(126853), t200985, uint32_t(4)); }); });
}
}
}
(void)({ sea_84956; undefined; });
return undefined;
}
// fleet 102481
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85081 = c[0]; Value i_85082 = c[1]; Value T6_85083 = c[2]; 
const Value t201309 = T6_85083; needObject(t201309); Value r4_85084 = get(t201309, NM(61), SITE(127073)); const Value t201310 = K2_85081; needObject(t201310); Value c2_85085 = get(t201310, NM(186), SITE(127074)); Value css12_85086 = get(t201310, NM(479), SITE(127075)); Value L5_85087 = get(t201310, NM(207), SITE(127076)); double n3_85088 = 5.0;
{ double j_85089 = 0.0;
for (; (j_85089 < n3_85088); (j_85089 = (j_85089 + 1.0))) {
{
Value z_85090 = ({ Value t201312 = get(i_85082, NM(522), SITE(127077)); add(t201312, Value((truthy(double(i32(j_85089) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_85091 = ({ Value t201313 = get(K2_85081, NM(116), SITE(127078)); (num(t201313) / num(add(z_85090, get(K2_85081, NM(517), SITE(127079))))); }); Value P15_85092 = ({ const Value t201314[] = {K2_85081, ({ const Value t201315 = K2_85081; ({ const Value t201316[] = {({ Value t201319 = ({ Value t201317 = get(i_85082, NM(103), SITE(127080)); add(t201317, Value(((j_85089 - (n3_85088 / 2.0)) * 21.0))); }); add(t201319, Value((6.0 * num(({ const Value t201318[] = {Value(j_85089)}; call(r4_85084, undefined, t201318, uint32_t(1)); }))))); }), z_85090}; invoke(t201315, NM(523), SITE(127081), t201316, uint32_t(2)); }); }), ({ Value t201323 = ({ const Value t201320 = K2_85081; ({ const Value t201321[] = {Value(0.0), z_85090}; invoke(t201320, NM(524), SITE(127082), t201321, uint32_t(2)); }); }); add(t201323, Value((std::sin(({ double t201322 = (num(get(K2_85081, NM(507), SITE(127083))) * 0.8); (t201322 + (j_85089 * 2.0)); })) * 0.5))); }), Value(m3_85091), get(T6_85083, NM(49), SITE(127084)), Value((less(({ const Value t201324[] = {Value((10.0 + j_85089))}; call(r4_85084, undefined, t201324, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t201314, uint32_t(6)); });
(void)({ const double t201325 = 0.9; set(c2_85085, NM(290), Value(t201325), SITE(127085)); t201325; });
(void)({ const Value t201326[] = {K2_85081, ({ const Value t201327 = P15_85092; ({ const Value t201328[] = {Value(0.0)}; invoke(t201327, NM(481), SITE(127086), t201328, uint32_t(1)); }); }), ({ const Value t201329 = P15_85092; ({ const Value t201330[] = {Value(0.0)}; invoke(t201329, NM(485), SITE(127087), t201330, uint32_t(1)); }); }), Value((13.0 * m3_85091)), Value((0.8 * m3_85091))}; call(G.mirrorOf_3255, undefined, t201326, uint32_t(5)); });
(void)({ const Value t201331 = P15_85092; ({ const Value t201332[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t201333 = T6_85083; ({ const Value t201334[] = {({ Value t201336 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t201336, double(i32((num(({ const Value t201335[] = {Value((20.0 + j_85089))}; call(r4_85084, undefined, t201335, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t201333, NM(484), SITE(127088), t201334, uint32_t(1)); }); })}; invoke(t201331, NM(722), SITE(127089), t201332, uint32_t(2)); }); });
(void)({ const Value t201337 = P15_85092; ({ const Value t201338[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t201339 = T6_85083; ({ const Value t201340[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t201339, NM(484), SITE(127090), t201340, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_85091)))}; invoke(t201337, NM(210), SITE(127091), t201338, uint32_t(3)); }); });
(void)({ const Value t201341 = P15_85092; ({ const Value t201342[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t201343 = T6_85083; ({ const Value t201344[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t201343, NM(484), SITE(127092), t201344, uint32_t(1)); }); })}; invoke(t201341, NM(488), SITE(127093), t201342, uint32_t(5)); }); });
(void)({ const Value t201345 = P15_85092; ({ const Value t201346[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t201347 = T6_85083; ({ const Value t201348[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t201347, NM(484), SITE(127094), t201348, uint32_t(1)); }); })}; invoke(t201345, NM(488), SITE(127095), t201346, uint32_t(5)); }); });
(void)({ const Value t201349 = P15_85092; ({ const Value t201350[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201351[] = {K2_85081, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201351, uint32_t(3)); })}; invoke(t201349, NM(488), SITE(127096), t201350, uint32_t(5)); }); });
(void)({ const Value t201352 = P15_85092; ({ const Value t201353[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201354[] = {K2_85081, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201354, uint32_t(3)); })}; invoke(t201352, NM(488), SITE(127097), t201353, uint32_t(5)); }); });
(void)({ const Value t201355 = P15_85092; ({ const Value t201356[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t201355, NM(210), SITE(127098), t201356, uint32_t(3)); }); });
(void)({ const Value t201357 = P15_85092; ({ const Value t201358[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t201359 = (num(get(K2_85081, NM(507), SITE(127099))) * 3.0); (t201359 + j_85089); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t201360 = T6_85083; ({ const Value t201361[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t201360, NM(484), SITE(127100), t201361, uint32_t(1)); }); }), Value(false)}; invoke(t201357, NM(487), SITE(127101), t201358, uint32_t(3)); }); });
(void)({ const Value t201362 = P15_85092; ({ const Value t201363[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t201364 = T6_85083; ({ const Value t201365[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t201364, NM(484), SITE(127102), t201365, uint32_t(1)); }); })}; invoke(t201362, NM(349), SITE(127103), t201363, uint32_t(4)); }); });
(void)({ const Value t201366 = P15_85092; ({ const Value t201367[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t201368 = T6_85083; ({ const Value t201369[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t201368, NM(484), SITE(127104), t201369, uint32_t(1)); }); }), Value(false)}; invoke(t201366, NM(349), SITE(127105), t201367, uint32_t(5)); }); });
if (less(get(L5_85087, NM(65), SITE(127106)), Value(0.01), 1)) {
(void)({ const Value t201370[] = {K2_85081, P15_85092, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_85089, 2.0)) ? G.WARM15_3189 : get(G.NEON3_3193, NM(97), SITE(127107))), Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t201370, uint32_t(6)); });
}
}
} }
{ double j_85093 = 0.0;
for (; (j_85093 < 3.0); (j_85093 = (j_85093 + 1.0))) {
{
double z_85094 = (num(get(i_85082, NM(522), SITE(127108))) - 45.0); Value P15_85095 = ({ const Value t201372[] = {K2_85081, ({ const Value t201373 = K2_85081; ({ const Value t201374[] = {Value(({ double t201377 = ({ double t201375 = (num(get(i_85082, NM(103), SITE(127109))) - 14.0); (t201375 + (j_85093 * 14.0)); }); (t201377 + (6.0 * std::sin(({ double t201376 = (num(get(K2_85081, NM(507), SITE(127110))) * 0.05); (t201376 + j_85093); })))); })), Value(z_85094)}; invoke(t201373, NM(523), SITE(127111), t201374, uint32_t(2)); }); }), ({ const Value t201378 = K2_85081; ({ const Value t201379[] = {Value(0.0), Value(z_85094)}; invoke(t201378, NM(524), SITE(127112), t201379, uint32_t(2)); }); }), Value(({ Value t201380 = get(K2_85081, NM(116), SITE(127113)); (num(t201380) / num(add(Value(z_85094), get(K2_85081, NM(517), SITE(127114))))); })), get(T6_85083, NM(49), SITE(127115))}; call(G.pen5_3198, undefined, t201372, uint32_t(5)); });
(void)({ const Value t201381 = P15_85095; ({ const Value t201382[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t201383 = T6_85083; ({ const Value t201384[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t201383, NM(484), SITE(127116), t201384, uint32_t(1)); }); })}; invoke(t201381, NM(722), SITE(127117), t201382, uint32_t(2)); }); });
}
} }
(void)({ css12_85086; undefined; });
return undefined;
}
// function 104410
Value w14148(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85884 = c.fn->held_()[0]; const Value K2_85880 = c.fn->held_()[1]; const Value T6_85882 = c.fn->held_()[2];  const Value t203686 = listOf(c[0]); Value a2_85913 = element(t203686, 0.0); Value b_85914 = element(t203686, 1.0); Value e_85915 = c[1]; 
return ({ const Value t203692 = e_85915; !truthy(t203692) ? t203692 : ({ const Value t203687 = P15_85884; ({ const Value t203688[] = {listed({listed({Value((num(a2_85913) - 0.3)), b_85914}), listed({add(a2_85913, Value(0.3)), b_85914}), listed({add(a2_85913, Value((0.04 * std::sin(num(add(Value((num(get(K2_85880, NM(507), SITE(128677))) * 3.0)), e_85915)))))), Value((num(b_85914) - 0.6))})}), ({ const Value t203689 = T6_85882; ({ const Value t203690[] = {({ Value t203691 = G.FRUIT3_3260; element(t203691, Jmod(num(e_85915), 5.0)); })}; invoke(t203689, NM(484), SITE(128678), t203690, uint32_t(1)); }); }), Value(false)}; invoke(t203687, NM(487), SITE(128679), t203688, uint32_t(3)); }); }); });
}
// function 104786
Value w14184(const Call& c) { (void)c;     Value __86203 = c[0]; Value e_86204 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_86204) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_86204) * 1.54))), Value(4.0)})});
}
// function 104991
Value w14203(const Call& c) { (void)c;   const Value l_86343 = c.fn->held_()[0];  Value e_86356 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_86343, e_86356), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_86343, e_86356), 0.0), Value(0.3)), add(element(element(l_86343, e_86356), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_86343, e_86356), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_86343, e_86356), 0.0)) - 0.3)), add(element(element(l_86343, e_86356), 1.0), Value(1.2))})})});
}
// berrystall 105147
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86461 = c[0]; Value q2_86462 = c[1]; Value T6_86463 = c[2]; 
Value P15_86464 = ({ const Value t205362[] = {K2_86461, get(T6_86463, NM(7), SITE(129650)), get(T6_86463, NM(8), SITE(129651)), get(T6_86463, NM(302), SITE(129652)), get(T6_86463, NM(190), SITE(129653))}; call(G.pen5_3198, undefined, t205362, uint32_t(5)); }); Value f3_86465 = get(T6_86463, NM(204), SITE(129654)); const Value t205363 = K2_86461; needObject(t205363); Value L5_86466 = get(t205363, NM(207), SITE(129655));
(void)({ const Value t205364 = T6_86463; ({ const Value t205365[] = {get(T6_86463, NM(7), SITE(129656)), get(T6_86463, NM(8), SITE(129657)), Value(2.4)}; invoke(t205364, NM(239), SITE(129658), t205365, uint32_t(3)); }); });
(void)({ const double t205366 = 0.9; set(get(K2_86461, NM(186), SITE(129659)), NM(290), Value(t205366), SITE(129660)); t205366; });
(void)({ const Value t205367 = P15_86464; ({ const Value t205368[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t205369[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86465, undefined, t205369, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86463, NM(302), SITE(129661))))))}; invoke(t205367, NM(210), SITE(129662), t205368, uint32_t(3)); }); });
{ double e_86467 = 0.0;
for (; (e_86467 < 8.0); (e_86467 = (e_86467 + 1.0))) {
(void)({ const Value t205371 = P15_86464; ({ const Value t205372[] = {listed({listed({Value(((-2.6) + (e_86467 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86467 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86467 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86467 * 0.65))), Value(2.3)})}), ({ const Value t205373[] = {(truthy(double(i32(e_86467) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86465, undefined, t205373, uint32_t(1)); }), Value(false)}; invoke(t205371, NM(487), SITE(129663), t205372, uint32_t(3)); }); });
} }
(void)({ const Value t205374 = P15_86464; ({ const Value t205375[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t205374, NM(210), SITE(129664), t205375, uint32_t(1)); }); });
(void)({ const Value t205376 = K2_86461; ({ const Value t205377[] = {add(get(q2_86462, NM(103), SITE(129665)), Value(0.5)), add(get(q2_86462, NM(522), SITE(129666)), Value(0.4)), ({ Obj* t205378 = object(4); copyInto(t205378, ({ const Value t205379 = K2_86461; ({ const Value t205380[] = {get(q2_86462, NM(532), SITE(129667))}; invoke(t205379, NM(578), SITE(129668), t205380, uint32_t(1)); }); })); t205378->put(NM(370), Value((-1.0))); t205378->put(NM(297), Value(3.0)); t205378->put(NM(361), TX(509)); Value{t205378}; })}; invoke(t205376, NM(579), SITE(129669), t205377, uint32_t(3)); }); });
(void)({ const Value t205381 = P15_86464; ({ const Value t205382[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t205383[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86465, undefined, t205383, uint32_t(1)); })}; invoke(t205381, NM(488), SITE(129670), t205382, uint32_t(5)); }); });
{ double j_86468 = 0.0;
for (; (j_86468 < 4.0); (j_86468 = (j_86468 + 1.0))) {
{
(void)({ const Value t205385 = P15_86464; ({ const Value t205386[] = {Value(((-1.9) + j_86468)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t205387[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86465, undefined, t205387, uint32_t(1)); })}; invoke(t205385, NM(488), SITE(129671), t205386, uint32_t(5)); }); });
{ double e_86469 = 0.0;
for (; (e_86469 < 5.0); (e_86469 = (e_86469 + 1.0))) {
(void)({ const Value t205389 = P15_86464; ({ const Value t205390[] = {Value(({ double t205391 = ((-1.76) + j_86468); (t205391 + (e_86469 * 0.13)); })), Value((1.02 + (double(i32(e_86469) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t205392[] = {((j_86468 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86468 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86465, undefined, t205392, uint32_t(1)); }), Value(false)}; invoke(t205389, NM(349), SITE(129672), t205390, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t205393 = T6_86463; ({ const Value t205394[] = {Value(1.0)}; invoke(t205393, NM(61), SITE(129673), t205394, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205395 = K2_86461; ({ const Value t205396[] = {Value((num(get(q2_86462, NM(103), SITE(129674))) - 3.0)), get(q2_86462, NM(522), SITE(129675)), ({ Obj* t205397 = object(3); copyInto(t205397, ({ const Value t205398 = K2_86461; ({ const Value t205399[] = {add(get(q2_86462, NM(532), SITE(129676)), Value(2.0))}; invoke(t205398, NM(578), SITE(129677), t205399, uint32_t(1)); }); })); t205397->put(NM(370), Value(1.0)); t205397->put(NM(84), TX(1078)); Value{t205397}; })}; invoke(t205395, NM(579), SITE(129678), t205396, uint32_t(3)); }); });
}
if (less(get(L5_86466, NM(65), SITE(129679)), Value(0.01), 1)) {
(void)({ const Value t205400[] = {K2_86461, P15_86464, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3275, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t205400, uint32_t(6)); });
}
return undefined;
}
// cape 105433
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value X_86656 = c[0]; Value z_86657 = c[1]; Value base11_86658 = c[2]; Value k_86659 = c[3]; Value sd_86660 = c[4]; Value w_86661 = c[5]; Value land3_86662 = c[6]; 
Value n3_86663 = ({ const Value t205888[] = {sd_86660, k_86659, X_86656, z_86657}; call(G.roll2_3321, undefined, t205888, uint32_t(4)); }); double off3_86664 = Jmax(0.0, (num(z_86657) - 45.0)); Value side8_86665 = ({ const Value t205889[] = {sd_86660, Value(616.0), Value((num(X_86656) / 5200.0))}; call(G.noise_269, undefined, t205889, uint32_t(3)); }); Value low9_86666 = ({ Value t205891 = add(base11_86658, Value(((num(({ const Value t205890[] = {Value(off3_86664), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205890, uint32_t(3)); })) * 3.0) * num(n3_86663)))); add(t205891, Value(((Jmin(off3_86664, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86663)))))); });
if (less(z_86657, Value(2400.0), 0)) {
return low9_86666;
}
Value a2_86667 = ({ const Value t205892[] = {sd_86660, k_86659, Value((num(X_86656) / ((num(z_86657) * 0.2) + 700.0)))}; call(G.ridge4_3322, undefined, t205892, uint32_t(3)); }); Value b_86668 = ({ const Value t205893[] = {sd_86660, add(k_86659, Value(40.0)), Value((num(X_86656) / ((num(z_86657) * 0.06) + 190.0)))}; call(G.ridge4_3322, undefined, t205893, uint32_t(3)); }); double high4_86669 = (less(z_86657, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86665))));
double top3_86670 = high4_86669; double most2_86671 = 9999.0;
if (less(z_86657, Value(20000.0), 0)) {
{
for (Walk t205894(({ const Value t205895 = get(land3_86662, NM(561), SITE(130016)); ({ const Value t205896[] = {Value((num(X_86656) - 6000.0)), add(X_86656, Value(6000.0))}; invoke(t205895, NM(100), SITE(130017), t205896, uint32_t(2)); }); })); t205894.next();) { Value q2_86672 = t205894.now();
if (equal(get(q2_86672, NM(83), SITE(130018)), TX(2275))) {
{
double a3_86673 = ({ double t205897 = std::fabs((num(X_86656) - num(get(q2_86672, NM(103), SITE(130019))))); (t205897 / num(get(q2_86672, NM(295), SITE(130020)))); });
if (less(z_86657, get(q2_86672, NM(58), SITE(130021)), 0)) {
(void)(most2_86671 = ({ double t205902 = most2_86671; Jmin(t205902, num(({ Value t205901 = ({ Value t205899 = ({ Value t205898 = add(get(q2_86672, NM(207), SITE(130022)), Value(0.6)); add(t205898, Value(((num(get(q2_86672, NM(58), SITE(130023))) - num(z_86657)) * 0.07))); }); add(t205899, Value(((Jmax(0.0, (a3_86673 - 1.0)) * num(get(q2_86672, NM(295), SITE(130024)))) * 0.22))); }); add(t205901, Value((1800.0 * num(({ const Value t205900[] = {Value(a3_86673), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205900, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86670 = ({ double t205904 = top3_86670; (t205904 * num(({ const Value t205903[] = {Value(a3_86673), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205903, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205909 = most2_86671; Jmin(t205909, num(add(low9_86666, Value(({ double t205908 = ({ double t205906 = top3_86670; (t205906 * num(({ const Value t205905[] = {Value(std::log(num(z_86657))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205905, uint32_t(3)); }))); }); (t205908 * ({ double t205907 = (0.34 + (0.56 * Jpow(num(a2_86667), 1.6))); (t205907 + (((0.22 * num(b_86668)) * num(b_86668)) * num(a2_86667))); })); }))))); }));
}
// dry 107711
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value d_87606 = c[0]; 
return Value(((0.24 * num(({ const Value t208344[] = {d_87606}; call(G.green3_3348, undefined, t208344, uint32_t(1)); }))) - 0.14));
}
// function 108490
Value w14471(const Call& c) { (void)c;   const double w_87764 = num(c.fn->held_()[0]);  Value __87772 = c[0]; Value f3_87773 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87773) * 3.1) + 9.3))}), listed({Value(w_87764), Value(((num(f3_87773) * 3.1) + 9.3))})});
}
// r4 108642
Value f14494(double n3_87880, Value sd_87862, Box* e_87877) { Globals& G = *now_; 
return ({ const Value t209147[] = {sd_87862, add(Value(300.0), e_87877->v), Value(n3_87880)}; call(G.hash_268, undefined, t209147, uint32_t(3)); });
}
// roadboards 110742
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88637 = c[0]; Value i_88638 = c[1]; Value T6_88639 = c[2]; 
const Value t211184 = T6_88639; needObject(t211184); Value r4_88640 = get(t211184, NM(61), SITE(133040)); Value P15_88641 = ({ const Value t211185[] = {K2_88637, i_88638, T6_88639}; call(G.begin_3445, undefined, t211185, uint32_t(3)); }); Value mat5_88642 = ({ const Value t211186[] = {K2_88637}; call(G.near6_3195, undefined, t211186, uint32_t(1)); }); const Value t211187 = K2_88637; needObject(t211187); Value c2_88643 = get(t211187, NM(186), SITE(133041)); Value L5_88644 = get(t211187, NM(207), SITE(133042));
{ double j_88645 = 0.0;
for (; (j_88645 < 3.0); (j_88645 = (j_88645 + 1.0))) {
{
double a2_88646 = ((-22.0) + (j_88645 * 17.0)); double h4_88647 = (5.0 + (2.0 * num(({ const Value t211189[] = {Value(j_88645)}; call(r4_88640, undefined, t211189, uint32_t(1)); })))); double k_88648 = Jmod(num(({ Value t211190 = get(i_88638, NM(516), SITE(133043)); add(t211190, Value((j_88645 * 3.0))); })), 9.0); Value back6_88649 = ({ const Value t211191[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_88648)}; call(mat5_88642, undefined, t211191, uint32_t(1)); });
(void)({ const Value t211192 = P15_88641; ({ const Value t211193[] = {listed({listed({listed({Value((a2_88646 + 2.5)), Value(0.0)}), listed({Value((a2_88646 + 2.5)), Value(h4_88647)})}), listed({listed({Value((a2_88646 + 10.5)), Value(0.0)}), listed({Value((a2_88646 + 10.5)), Value(h4_88647)})})}), ({ const Value t211194[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_88642, undefined, t211194, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_88641, NM(302), SITE(133044))))))}; invoke(t211192, NM(210), SITE(133045), t211193, uint32_t(3)); }); });
(void)({ const Value t211195 = P15_88641; ({ const Value t211196[] = {Value(a2_88646), Value(h4_88647), Value(13.0), Value(4.6), back6_88649}; invoke(t211195, NM(488), SITE(133046), t211196, uint32_t(5)); }); });
Value t_88650 = element(listed({listed({TX(13371), TX(13372)}), listed({TX(13373), TX(13374)}), listed({TX(13375), TX(13376)}), listed({TX(13360), TX(13377)}), listed({TX(13378), TX(13379)}), listed({TX(13380), TX(13381)}), listed({TX(13382), TX(13383)}), listed({TX(13384), TX(13385)}), listed({TX(13386), TX(13387)})}), k_88648); Value dark5_88651 = (truthy(({ const Value t211197 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t211198[] = {Value(k_88648)}; invoke(t211197, NM(443), SITE(133047), t211198, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t211199 = P15_88641; ({ const Value t211200[] = {element(t_88650, 0.0), Value((a2_88646 + 6.5)), Value((h4_88647 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_88650, 0.0), SITE(133048)))))), ({ const Value t211201 = K2_88637; ({ const Value t211202[] = {dark5_88651, Value(0.97)}; invoke(t211201, NM(479), SITE(133049), t211202, uint32_t(2)); }); })}; invoke(t211199, NM(39), SITE(133050), t211200, uint32_t(5)); }); });
(void)({ const Value t211203 = P15_88641; ({ const Value t211204[] = {element(t_88650, 1.0), Value((a2_88646 + 6.5)), Value((h4_88647 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_88650, 1.0), SITE(133051)))))), ({ const Value t211205 = K2_88637; ({ const Value t211206[] = {dark5_88651, Value(0.9)}; invoke(t211205, NM(479), SITE(133052), t211206, uint32_t(2)); }); })}; invoke(t211203, NM(39), SITE(133053), t211204, uint32_t(5)); }); });
if (less(get(L5_88644, NM(65), SITE(133054)), Value(0.02), 1)) {
{
(void)({ const Value t211209 = ({ const Value t211207 = K2_88637; ({ const Value t211208[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_88644, NM(65), SITE(133055)))))}; invoke(t211207, NM(479), SITE(133056), t211208, uint32_t(2)); }); }); set(c2_88643, NM(27), t211209, SITE(133057)); t211209; });
(void)({ const Value t211210 = c2_88643; ({ const Value t211211[] = {({ const Value t211212 = P15_88641; ({ const Value t211213[] = {Value(a2_88646)}; invoke(t211212, NM(481), SITE(133058), t211213, uint32_t(1)); }); }), ({ const Value t211214 = P15_88641; ({ const Value t211215[] = {Value((h4_88647 + 4.6))}; invoke(t211214, NM(485), SITE(133059), t211215, uint32_t(1)); }); }), Value((13.0 * num(get(P15_88641, NM(302), SITE(133060))))), Value((4.6 * num(get(P15_88641, NM(302), SITE(133061)))))}; invoke(t211210, NM(46), SITE(133062), t211211, uint32_t(4)); }); });
}
}
(void)({ const Value t211216[] = {K2_88637, P15_88641, listed({listed({Value((a2_88646 + 2.0)), Value((h4_88647 - 0.3))}), listed({Value((a2_88646 + 6.5)), Value((h4_88647 - 0.3))}), listed({Value((a2_88646 + 11.0)), Value((h4_88647 - 0.3))})}), G.WARM18_3435, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t211216, uint32_t(6)); });
}
} }
return undefined;
}
// pace3 113731
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90282 = c[0]; Value T6_90283 = c[1]; Value v_90284 = c[2]; Value far8_90285 = c[3]; Value t216161 = c[4]; if (t216161.undef()) t216161 = Value(3.0); Value n3_90286 = t216161; 
double u_90287 = (({ double t216168 = ({ double t216167 = ({ double t216166 = ({ double t216165 = (num(get(K2_90282, NM(507), SITE(135919))) * num(v_90284)); (t216165 + ({ double t216164 = (num(far8_90285) * 2.0); (t216164 * num(({ const Value t216162 = T6_90283; ({ const Value t216163[] = {n3_90286}; invoke(t216162, NM(61), SITE(135920), t216163, uint32_t(1)); }); }))); })); }); Jmod(t216166, (num(far8_90285) * 2.0)); }); (t216167 + (num(far8_90285) * 2.0)); }); Jmod(t216168, (num(far8_90285) * 2.0)); }) - num(far8_90285));
return listed({Value(u_90287), ({ const Value t216169[] = {Value(std::fabs(u_90287)), far8_90285, Value((num(far8_90285) * 0.85))}; call(G.ease_267, undefined, t216169, uint32_t(3)); })});
}
// x 113860
double f14904(double u2_90399, double d_90394) { 
return (u2_90399 * d_90394);
}
// plain7 114454
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value X_90707 = c[0]; Value z_90708 = c[1]; Value base11_90709 = c[2]; Value k_90710 = c[3]; Value sd_90711 = c[4]; 
Value n3_90712 = ({ const Value t217226[] = {sd_90711, k_90710, X_90707, Value(((num(z_90708) * 0.42) + 230.0)), Value(((num(z_90708) * 0.15) + 70.0)), Value(((num(z_90708) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217226, uint32_t(6)); });
return Value(({ double t217229 = ({ double t217227 = (num(base11_90709) - 0.8); (t217227 + ((Jmin(num(z_90708), 1400.0) * 0.0011) * num(n3_90712))); }); (t217229 + (less(z_90708, Value(1500.0), 1) ? (4.0 + ({ double t217228 = (0.0009 * num(z_90708)); (t217228 * num(add(Value(1.0), n3_90712))); })) : 0.0)); }));
}
// campus 116373
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91351 = c[0]; Value w_91352 = c[1]; Value h4_91353 = c[2]; Value sd_91354 = c[3]; Value n3_91355 = c[4]; 
double H7_91357 = Jmin(num(h4_91353), 12.5); Value brick2_91358 = ({ Value t218290 = (truthy(double(i32(num(n3_91355)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t218290, (less(f15139(1.0, sd_91354), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_91359 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_91360 = Jmod((Jmod(num(n3_91355), 7.0) + 7.0), 7.0); Value what_91361 = element(({ Value t218291 = G.FACULTY_3683; element(t218291, Jmod((Jmod(std::floor((num(n3_91355) / 7.0)), 3.0) + 3.0), 3.0)); }), t_91360);
(void)({ const Value t218292 = B14_91351; ({ const Value t218293[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91357), brick2_91358}; invoke(t218292, NM(488), SITE(137137), t218293, uint32_t(5)); }); });
(void)({ const Value t218294 = B14_91351; ({ const Value t218295[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_91359}; invoke(t218294, NM(488), SITE(137138), t218295, uint32_t(5)); }); });
(void)({ const Value t218296 = B14_91351; ({ const Value t218297[] = {Value((-7.2)), Value((H7_91357 - 0.5)), Value(14.4), Value(0.5), stone3_91359}; invoke(t218296, NM(488), SITE(137139), t218297, uint32_t(5)); }); });
double f3_91362 = Jmax(1.0, Jround(((H7_91357 - 1.4) / 4.4))); double hh_91363 = ((H7_91357 - 1.6) / f3_91362);
{ double i_91365 = 0.0;
for (; (i_91365 < f3_91362); (i_91365 = (i_91365 + 1.0))) {
{ double e_91366 = 0.0;
for (; (e_91366 < 5.0); (e_91366 = (e_91366 + 1.0))) {
{
if (((e_91366 == 2.0) && !truthy(i_91365))) {
continue;
}
double X_91367 = ((-6.4) + (e_91366 * 2.85)); double Y_91368 = (1.3 + (i_91365 * hh_91363));
(void)({ const Value t218300 = B14_91351; ({ const Value t218301[] = {Value((X_91367 - 0.12)), Value((Y_91368 - 0.12)), Value(1.64), Value(((hh_91363 * 0.74) + 0.24)), stone3_91359, Value(0.2)}; invoke(t218300, NM(488), SITE(137140), t218301, uint32_t(6)); }); });
(void)({ const Value t218302 = B14_91351; ({ const Value t218303[] = {Value(X_91367), Value(Y_91368), Value(1.4), Value((hh_91363 * 0.74)), ({ const Value t218304 = B14_91351; ({ const Value t218305[] = {(truthy(Jmod(e_91366, 3.0)) ? G.WARM21_3648 : G.COOL2_3649), Value(0.95), Value(0.34)}; invoke(t218304, NM(220), SITE(137141), t218305, uint32_t(3)); }); }), Value(0.5)}; invoke(t218302, NM(488), SITE(137142), t218303, uint32_t(6)); }); });
(void)({ const Value t218306 = B14_91351; ({ const Value t218307[] = {listed({listed({Value((X_91367 + 0.7)), Value(Y_91368)}), listed({Value((X_91367 + 0.7)), Value((Y_91368 + (hh_91363 * 0.74)))})}), stone3_91359, Value(0.07)}; invoke(t218306, NM(49), SITE(137143), t218307, uint32_t(3)); }); });
(void)({ const Value t218308 = B14_91351; ({ const Value t218309[] = {listed({listed({Value(X_91367), Value((Y_91368 + (hh_91363 * 0.4)))}), listed({Value((X_91367 + 1.4)), Value((Y_91368 + (hh_91363 * 0.4)))})}), stone3_91359, Value(0.06)}; invoke(t218308, NM(49), SITE(137144), t218309, uint32_t(3)); }); });
if ((!truthy(t_91360) && !truthy(i_91365))) {
{ double k_91369 = 0.0;
for (; (k_91369 < 4.0); (k_91369 = (k_91369 + 1.0))) {
(void)({ const Value t218311 = B14_91351; ({ const Value t218312[] = {Value(((X_91367 + 0.08) + (k_91369 * 0.32))), Value((Y_91368 + 0.1)), Value(0.26), Value((hh_91363 * 0.28)), ({ const Value t218313[] = {B14_91351, ({ Value t218315 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t218315, double(i32(({ double t218314 = k_91369; (t218314 + e_91366); })) & i32(3.0))); })}; call(G.dim4_3674, undefined, t218313, uint32_t(2)); }), Value(0.0)}; invoke(t218311, NM(488), SITE(137145), t218312, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t218316 = B14_91351; ({ const Value t218317[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_91359, Value(0.5)}; invoke(t218316, NM(487), SITE(137146), t218317, uint32_t(3)); }); });
(void)({ const Value t218318 = B14_91351; ({ const Value t218319[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_91359}; invoke(t218318, NM(488), SITE(137147), t218319, uint32_t(5)); }); });
for (Walk t218320(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t218320.next();) { Value x_91370 = t218320.now();
(void)({ const Value t218321 = B14_91351; ({ const Value t218322[] = {x_91370, Value(0.3), Value(0.24), Value(3.0), stone3_91359, Value(0.3)}; invoke(t218321, NM(488), SITE(137148), t218322, uint32_t(6)); }); });
}
(void)({ const Value t218323 = B14_91351; ({ const Value t218324[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t218323, NM(488), SITE(137149), t218324, uint32_t(6)); }); });
(void)({ const Value t218325 = B14_91351; ({ const Value t218326[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_91359}; invoke(t218325, NM(488), SITE(137150), t218326, uint32_t(5)); }); });
(void)({ const Value t218327 = B14_91351; ({ const Value t218328[] = {what_91361, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_91351, NM(126), SITE(137151))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t218327, NM(39), SITE(137152), t218328, uint32_t(5)); }); });
if (less(f15139(3.0, sd_91354), Value(0.5), 0)) {
{ double y_91371 = 0.0;
for (; (y_91371 < (H7_91357 * 0.8)); (void)(y_91371 = (y_91371 + 0.62))) {
(void)({ const Value t218330 = B14_91351; ({ const Value t218331[] = {Value((-7.1)), Value(y_91371), Value((1.1 + ({ double t218333 = (1.5 * num(({ const Value t218332[] = {sd_91354, Value(77.0), Value(double(i32((y_91371 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t218332, uint32_t(3)); }))); (t218333 * (1.0 - (y_91371 / H7_91357))); }))), Value(0.8), add(sd_91354, Value((y_91371 > 3.0))), Value(1.6)}; invoke(t218330, NM(97), SITE(137153), t218331, uint32_t(6)); }); });
} }
}
if ((t_91360 == 4.0)) {
{
(void)({ const Value t218334 = B14_91351; ({ const Value t218335[] = {Value((-2.6)), Value(H7_91357), Value(5.2), Value(0.8), stone3_91359}; invoke(t218334, NM(488), SITE(137154), t218335, uint32_t(5)); }); });
(void)({ const Value t218336 = B14_91351; ({ const Value t218337[] = {listed({listed({Value((-2.6)), Value((H7_91357 + 0.8))}), listed({Value((-2.6)), Value((H7_91357 + 3.6)), Value(0.0), Value((H7_91357 + 3.6))}), listed({Value(2.6), Value((H7_91357 + 3.6)), Value(2.6), Value((H7_91357 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t218336, NM(487), SITE(137155), t218337, uint32_t(2)); }); });
(void)({ const Value t218338 = B14_91351; ({ const Value t218339[] = {listed({listed({Value(0.3), Value((H7_91357 + 0.8))}), listed({Value(0.4), Value((H7_91357 + 3.1))}), listed({Value(1.1), Value((H7_91357 + 2.8))}), listed({Value(1.1), Value((H7_91357 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t218338, NM(487), SITE(137156), t218339, uint32_t(3)); }); });
(void)({ const Value t218340 = B14_91351; ({ const Value t218341[] = {listed({listed({Value(0.7), Value((H7_91357 + 1.4))}), listed({Value(1.9), Value((H7_91357 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t218340, NM(49), SITE(137157), t218341, uint32_t(3)); }); });
}
} else {
if ((t_91360 == 6.0)) {
{
(void)({ const Value t218342 = B14_91351; ({ const Value t218343[] = {listed({listed({Value((-4.0)), Value(H7_91357)}), listed({Value((-4.0)), Value((H7_91357 + 1.6))}), listed({Value(0.0), Value((H7_91357 + 2.8))}), listed({Value(4.0), Value((H7_91357 + 1.6))}), listed({Value(4.0), Value(H7_91357)})}), ({ const Value t218344 = B14_91351; ({ const Value t218345[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t218344, NM(220), SITE(137158), t218345, uint32_t(3)); }); }), Value(0.6)}; invoke(t218342, NM(487), SITE(137159), t218343, uint32_t(3)); }); });
(void)({ const Value t218346 = B14_91351; ({ const Value t218347[] = {Value((-3.6)), Value(H7_91357), Value(7.2), Value(1.4), sd_91354, Value(1.2)}; invoke(t218346, NM(97), SITE(137160), t218347, uint32_t(6)); }); });
}
} else {
(void)({ const Value t218348 = B14_91351; ({ const Value t218349[] = {Value((-7.0)), Value(H7_91357), Value(14.0), Value(0.9), sd_91354, Value(0.7)}; invoke(t218348, NM(97), SITE(137161), t218349, uint32_t(6)); }); });
}
}
return undefined;
}
// bed 116496
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91427 = c[0]; Value w_91428 = c[1]; Value h4_91429 = c[2]; Value sd_91430 = c[3]; 
(void)({ const Value t218478 = B14_91427; ({ const Value t218479[] = {Value(((-num(w_91428)) / 2.0)), Value(0.0), w_91428, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t218478, NM(488), SITE(137207), t218479, uint32_t(5)); }); });
{ double i_91431 = 0.0;
for (; ({ double t218481 = i_91431; (t218481 < ((num(w_91428) / 0.5) - 0.5)); }); (i_91431 = (i_91431 + 1.0))) {
{
double x_91432 = ({ double t218482 = (((-num(w_91428)) / 2.0) + 0.3); (t218482 + (i_91431 * 0.5)); }); double k_91433 = Jmod(num(sd_91430), 4.0);
if ((k_91433 == 0.0)) {
{
(void)({ const Value t218483 = B14_91427; ({ const Value t218484[] = {Value(x_91432), Value(0.44), Value(0.2), element(G.LEAFS_3654, 1.0)}; invoke(t218483, NM(349), SITE(137208), t218484, uint32_t(4)); }); });
(void)({ const Value t218485 = B14_91427; ({ const Value t218486[] = {Value(x_91432), Value(0.5), Value(0.12), element(G.LEAFS_3654, 3.0)}; invoke(t218485, NM(349), SITE(137209), t218486, uint32_t(4)); }); });
}
} else {
if ((k_91433 == 1.0)) {
{
(void)({ const Value t218487 = B14_91427; ({ const Value t218488[] = {listed({listed({Value(x_91432), Value(0.3)}), listed({Value(x_91432), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t218487, NM(49), SITE(137210), t218488, uint32_t(3)); }); });
(void)({ const Value t218489 = B14_91427; ({ const Value t218490[] = {Value((x_91432 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91430, Value(i_91431)), Value(1.0)}; invoke(t218489, NM(97), SITE(137211), t218490, uint32_t(6)); }); });
(void)({ const Value t218491 = B14_91427; ({ const Value t218492[] = {Value((x_91432 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218491, NM(349), SITE(137212), t218492, uint32_t(4)); }); });
(void)({ const Value t218493 = B14_91427; ({ const Value t218494[] = {Value((x_91432 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t218493, NM(349), SITE(137213), t218494, uint32_t(4)); }); });
}
} else {
if ((k_91433 == 2.0)) {
{
(void)({ const Value t218495 = B14_91427; ({ const Value t218496[] = {listed({listed({Value(x_91432), Value(0.3)}), listed({Value((x_91432 - 0.12)), Value(0.75)})}), element(G.LEAFS_3654, 3.0), Value(0.06)}; invoke(t218495, NM(49), SITE(137214), t218496, uint32_t(3)); }); });
(void)({ const Value t218497 = B14_91427; ({ const Value t218498[] = {listed({listed({Value(x_91432), Value(0.3)}), listed({Value((x_91432 + 0.12)), Value(0.8)})}), element(G.LEAFS_3654, 3.0), Value(0.06)}; invoke(t218497, NM(49), SITE(137215), t218498, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t218499 = B14_91427; ({ const Value t218500[] = {Value(x_91432), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t218499, NM(349), SITE(137216), t218500, uint32_t(4)); }); });
(void)({ const Value t218501 = B14_91427; ({ const Value t218502[] = {Value((x_91432 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3654, 0.0)}; invoke(t218501, NM(349), SITE(137217), t218502, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// beds 116673
Value w15178(const Call& c) { (void)c;     Value E2_91533 = c[0]; 
for (Walk t218742(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t218742.next();) { const Value t218743 = listOf(t218742.now()); Value e_91534 = element(t218743, 0.0); Value dz_91535 = element(t218743, 1.0);
(void)({ const Value t218744 = E2_91533; ({ const Value t218745[] = {TX(11807), e_91534, dz_91535, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91533, NM(532), SITE(137325))) * 3.0)), e_91534), Value(9.0)))) & i32(3.0)))}; invoke(t218744, NM(691), SITE(137326), t218745, uint32_t(6)); }); });
}
if (less(get(E2_91533, NM(1141), SITE(137327)), Value(0.3), 1)) {
{
(void)({ const Value t218746 = E2_91533; ({ const Value t218747[] = {Value(1.0), Value((-1.2)), made(SHAPE(2147), {(truthy(double(i32(num(get(E2_91533, NM(532), SITE(137328)))) & i32(1.0))) ? TX(1239) : TX(11936)), Value(2.0), TX(1201), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t218746, NM(425), SITE(137329), t218747, uint32_t(4)); }); });
if (less(({ const Value t218748 = E2_91533; ({ const Value t218749[] = {Value(3.0)}; invoke(t218748, NM(61), SITE(137330), t218749, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218750 = E2_91533; ({ const Value t218751[] = {Value(2.0), Value(3.6), made(SHAPE(2148), {TX(1213), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t218750, NM(425), SITE(137331), t218751, uint32_t(4)); }); });
}
}
}
return undefined;
}
// frisbee 116785
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91581 = c[0]; 
if ((!truthy(get(E2_91581, NM(502), SITE(137450))) || less(get(E2_91581, NM(1141), SITE(137451)), Value(0.3), 0))) {
return undefined;
}
double T6_91582 = 3.4; Value b_91583 = ({ const Value t218911[] = {({ Value t218914 = get(E2_91581, NM(174), SITE(137452)); add(t218914, Value((4.0 * num(({ const Value t218912 = E2_91581; ({ const Value t218913[] = {Value(5.0)}; invoke(t218912, NM(61), SITE(137453), t218913, uint32_t(1)); }); }))))); }), Value(T6_91582)}; call(G.flight2_3690, undefined, t218911, uint32_t(2)); }); double l_91584 = double(i32(num(get(b_91583, NM(126), SITE(137454)))) & i32(1.0)); Value u_91585 = (truthy(l_91584) ? Value((1.0 - num(get(b_91583, NM(125), SITE(137455))))) : get(b_91583, NM(125), SITE(137456)));
(void)({ const Value t218915 = E2_91581; ({ const Value t218916[] = {Value(1.0), Value((-4.0)), made(SHAPE(2148), {(truthy(l_91584) ? TX(286) : TX(1394)), Value(1.0), Value(0.0)})}; invoke(t218915, NM(425), SITE(137457), t218916, uint32_t(3)); }); });
(void)({ const Value t218917 = E2_91581; ({ const Value t218918[] = {Value(2.0), Value(4.0), made(SHAPE(2148), {(truthy(l_91584) ? TX(1394) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218917, NM(425), SITE(137458), t218918, uint32_t(3)); }); });
Value x_91586 = ({ const Value t218919 = get(E2_91581, NM(892), SITE(137459)); ({ const Value t218920[] = {({ const Value t218921[] = {Value((-3.6)), Value(3.6), u_91585}; call(G.mix3_265, undefined, t218921, uint32_t(3)); })}; invoke(t218919, NM(481), SITE(137460), t218920, uint32_t(1)); }); }); Value y_91587 = ({ const Value t218922 = get(E2_91581, NM(892), SITE(137461)); ({ const Value t218923[] = {Value((1.3 + (num(get(b_91583, NM(140), SITE(137462))) * 0.34)))}; invoke(t218922, NM(485), SITE(137463), t218923, uint32_t(1)); }); }); Value c2_91588 = get(get(E2_91581, NM(1204), SITE(137464)), NM(186), SITE(137465));
(void)({ const Value t218924 = c2_91588; invoke(t218924, NM(119), SITE(137466), nullptr, uint32_t(0)); });
(void)({ const Value t218925 = c2_91588; ({ const Value t218926[] = {x_91586, y_91587, Value((0.2 * num(get(E2_91581, NM(302), SITE(137467))))), Value((0.06 * num(get(E2_91581, NM(302), SITE(137468))))), Value(0.12), Value(0.0), Value(G.TAU48_3666)}; invoke(t218925, NM(324), SITE(137469), t218926, uint32_t(7)); }); });
(void)({ const Value t218929 = ({ const Value t218927 = E2_91581; ({ const Value t218928[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218927, NM(178), SITE(137470), t218928, uint32_t(1)); }); }); set(c2_91588, NM(27), t218929, SITE(137471)); t218929; });
(void)({ const Value t218930 = c2_91588; invoke(t218930, NM(204), SITE(137472), nullptr, uint32_t(0)); });
return undefined;
}
// behind5 121064
Value w15428(const Call& c) { (void)c;     Value K2_92580 = c[0]; 
(void)f3604(K2_92580);
(void)f3658(K2_92580);
return undefined;
}
// samples 121653
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92906 = c[0]; Value q2_92907 = c[1]; Value T6_92908 = c[2]; 
Value P15_92909 = ({ const Value t222276[] = {K2_92906, T6_92908}; call(G.small8_3863, undefined, t222276, uint32_t(2)); }); Value f3_92910 = get(T6_92908, NM(204), SITE(139510));
(void)({ const Value t222277 = T6_92908; ({ const Value t222278[] = {get(T6_92908, NM(7), SITE(139511)), get(T6_92908, NM(8), SITE(139512)), Value(1.0)}; invoke(t222277, NM(239), SITE(139513), t222278, uint32_t(3)); }); });
(void)({ const Value t222279 = P15_92909; ({ const Value t222280[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t222281[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92910, undefined, t222281, uint32_t(1)); })}; invoke(t222279, NM(488), SITE(139514), t222280, uint32_t(5)); }); });
(void)({ const Value t222282 = P15_92909; ({ const Value t222283[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t222282, NM(210), SITE(139515), t222283, uint32_t(1)); }); });
(void)({ const Value t222284 = P15_92909; ({ const Value t222285[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t222286[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92910, undefined, t222286, uint32_t(1)); })}; invoke(t222284, NM(722), SITE(139516), t222285, uint32_t(2)); }); });
(void)({ const Value t222287[] = {K2_92906, get(q2_92907, NM(103), SITE(139517)), get(q2_92907, NM(522), SITE(139518)), made(SHAPE(2203), {Value(1.0), TX(1080), Value((-0.24)), ({ Value t222288 = G.HUE2_3871; element(t222288, double(i32(num(get(q2_92907, NM(532), SITE(139519)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t222287, uint32_t(4)); });
if (less(({ const Value t222289 = q2_92907; ({ const Value t222290[] = {Value(2.0)}; invoke(t222289, NM(61), SITE(139520), t222290, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t222291[] = {K2_92906, add(get(q2_92907, NM(103), SITE(139521)), Value(5.0)), get(q2_92907, NM(522), SITE(139522)), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}; call(G.who_3872, undefined, t222291, uint32_t(4)); });
}
return undefined;
}
// rocks 121792
Value w15481(const Call& c) { (void)c;     Value q2_92951 = c[0]; 
return ({ const Value t222420 = global(NM(50), SITE(139621)); ({ const Value t222421[] = {({ const Value t222422[] = {Value(6.0), Value(function(w15482, "", 1, {}, 2))}; call(q2_92951, undefined, t222422, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t222420, NM(55), SITE(139622), t222421, uint32_t(2)); }); });
}
// higan 122464
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93384 = c[0]; 
Value m3_93385 = Value(array());
{ double i_93386 = 0.0;
for (; (i_93386 < 5.0); (i_93386 = (i_93386 + 1.0))) {
{
double x_93387 = ((((i_93386 / 4.0) * 2.0) - 1.0) * 0.4); double y_93388 = (0.8 + (0.16 * num(({ const Value t223106[] = {s2_93384, Value(i_93386)}; call(G.hash_268, undefined, t223106, uint32_t(2)); }))));
(void)({ const Value t223107 = m3_93385; ({ const Value t223108[] = {({ const Value t223109[] = {Value((x_93387 * 0.8)), Value(0.0), Value(x_93387), Value(y_93388), Value(0.012), Value(0.01)}; call(G.stick3_3208, undefined, t223109, uint32_t(6)); })}; invoke(t223107, NM(2), SITE(139894), t223108, uint32_t(1)); }); });
{ double e_93389 = 0.0;
for (; (e_93389 < 5.0); (e_93389 = (e_93389 + 1.0))) {
{
double a2_93390 = ((-1.2) + ((2.4 * e_93389) / 4.0));
(void)({ const Value t223111 = m3_93385; ({ const Value t223112[] = {({ const Value t223113[] = {Value(x_93387), Value(y_93388), Value((x_93387 + (std::sin(a2_93390) * 0.16))), Value((y_93388 + (std::cos(a2_93390) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3208, undefined, t223113, uint32_t(6)); })}; invoke(t223111, NM(2), SITE(139895), t223112, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223114[] = {m3_93385}; call(G.many3_3207, undefined, t223114, uint32_t(1)); });
}
// pair2 123664
Value w15622(const Call& c) { (void)c;     Value K2_93654 = c[0]; Value X_93655 = c[1]; Value G23_93656 = c[2]; Value p_93657 = c[3]; Value q2_93658 = c[4]; 
if (({ Value t223563 = add(X_93655, Value((num(G23_93656) / 2.0))); less(t223563, get(K2_93654, NM(103), SITE(140124)), 0); })) {
{
(void)call(p_93657, undefined, nullptr, uint32_t(0));
(void)call(q2_93658, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93658, undefined, nullptr, uint32_t(0));
(void)call(p_93657, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// villa 123755
Value w15639(const Call& c) { Globals& G = *now_; (void)c;     Value l_93708 = restArgs(c, 0); 
return ({ Arr* t223609 = array(3); t223609->push(TX(12361)); t223609->push(G.villa__7965); spread(t223609, l_93708); const Value t223609r = call(G.whole_3986, undefined, t223609->a, uint32_t(t223609->n)); keep(t223609); t223609r; });
}
// line5 125240
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93922 = c[0]; Value i_93923 = c[1]; Value T6_93924 = c[2]; Value low9_93925 = c[3]; 
Value P15_93926 = ({ const Value t224000[] = {K2_93922, T6_93924}; call(G.at10_4036, undefined, t224000, uint32_t(2)); }); Value m3_93927 = get(T6_93924, NM(302), SITE(140311)); const Value t224001 = K2_93922; needObject(t224001); Value c2_93928 = get(t224001, NM(186), SITE(140312)); Value L5_93929 = get(t224001, NM(207), SITE(140313)); double H7_93930 = 9.5; double A3_93931 = 1500.0; Value f3_93932 = get(T6_93924, NM(484), SITE(140314)); double P05_93933 = Jmax((-A3_93931), (truthy(get(P15_93926, NM(3384), SITE(140318))) ? 0.0 : ((({ Value t224002 = get(get(K2_93922, NM(488), SITE(140315)), NM(7), SITE(140316)); (num(t224002) - num(get(T6_93924, NM(481), SITE(140317)))); }) / num(m3_93927)) - 30.0))); double P1_93934 = Jmin(A3_93931, ((({ Value t224003 = get(K2_93922, NM(526), SITE(140319)); (num(t224003) - num(get(T6_93924, NM(481), SITE(140320)))); }) / num(m3_93927)) + 30.0));
if ((P1_93934 > P05_93933)) {
{
(void)({ const Value t224004 = c2_93928; invoke(t224004, NM(119), SITE(140321), nullptr, uint32_t(0)); });
{ double e_93937 = std::floor((P05_93933 / 25.0));
for (; (e_93937 <= (P1_93934 / 25.0)); (e_93937 = (e_93937 + 1.0))) {
(void)({ const Value t224006 = c2_93928; ({ const Value t224007[] = {({ const Value t224008 = P15_93926; ({ const Value t224009[] = {Value(((e_93937 * 25.0) - 1.6))}; invoke(t224008, NM(481), SITE(140322), t224009, uint32_t(1)); }); }), ({ const Value t224010 = P15_93926; ({ const Value t224011[] = {Value((H7_93930 - 1.8))}; invoke(t224010, NM(485), SITE(140323), t224011, uint32_t(1)); }); }), Value((3.2 * num(m3_93927))), Value((((H7_93930 - 1.8) - num(({ const Value t224012[] = {Value((e_93937 * 25.0))}; call(low9_93925, undefined, t224012, uint32_t(1)); }))) * num(m3_93927)))}; invoke(t224006, NM(120), SITE(140324), t224007, uint32_t(4)); }); });
} }
(void)({ const Value t224014 = ({ const Value t224013[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93932, undefined, t224013, uint32_t(1)); }); set(c2_93928, NM(27), t224014, SITE(140325)); t224014; });
(void)({ const Value t224015 = c2_93928; invoke(t224015, NM(204), SITE(140326), nullptr, uint32_t(0)); });
(void)({ const Value t224016 = P15_93926; ({ const Value t224017[] = {Value(P05_93933), Value((H7_93930 - 1.9)), Value((P1_93934 - P05_93933)), Value(1.9), ({ const Value t224018[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93932, undefined, t224018, uint32_t(1)); }), Value(false)}; invoke(t224016, NM(488), SITE(140327), t224017, uint32_t(6)); }); });
(void)({ const Value t224019 = P15_93926; ({ const Value t224020[] = {Value(P05_93933), Value(H7_93930), Value((P1_93934 - P05_93933)), Value(1.1), ({ const Value t224021[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93932, undefined, t224021, uint32_t(1)); }), Value(false)}; invoke(t224019, NM(488), SITE(140328), t224020, uint32_t(6)); }); });
(void)({ const Value t224022 = P15_93926; ({ const Value t224023[] = {listed({listed({listed({Value(P05_93933), Value((H7_93930 + 1.1))}), listed({Value(P1_93934), Value((H7_93930 + 1.1))})}), listed({listed({Value(P05_93933), Value((H7_93930 - 1.9))}), listed({Value(P1_93934), Value((H7_93930 - 1.9))})})}), get(T6_93924, NM(49), SITE(140329)), Value(0.8)}; invoke(t224022, NM(210), SITE(140330), t224023, uint32_t(3)); }); });
Value po_93935 = Value(array());
{ double e_93938 = std::floor((P05_93933 / 50.0));
for (; (e_93938 <= (P1_93934 / 50.0)); (e_93938 = (e_93938 + 1.0))) {
(void)({ const Value t224025 = po_93935; ({ const Value t224026[] = {listed({listed({Value((e_93938 * 50.0)), Value((H7_93930 + 1.0))}), listed({Value((e_93938 * 50.0)), Value((H7_93930 + 7.6))}), listed({Value(((e_93938 * 50.0) + 3.0)), Value((H7_93930 + 7.4))})})}; invoke(t224025, NM(2), SITE(140331), t224026, uint32_t(1)); }); });
} }
(void)({ const Value t224027 = P15_93926; ({ const Value t224028[] = {po_93935, ({ const Value t224029[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93932, undefined, t224029, uint32_t(1)); }), Value(1.0)}; invoke(t224027, NM(210), SITE(140332), t224028, uint32_t(3)); }); });
(void)({ const Value t224030 = P15_93926; ({ const Value t224031[] = {listed({listed({listed({Value(P05_93933), Value((H7_93930 + 6.6))}), listed({Value(P1_93934), Value((H7_93930 + 6.6))})}), listed({listed({Value(P05_93933), Value((H7_93930 + 7.6))}), listed({Value(P1_93934), Value((H7_93930 + 7.6))})})}), get(T6_93924, NM(49), SITE(140333)), Value(0.5)}; invoke(t224030, NM(210), SITE(140334), t224031, uint32_t(3)); }); });
Value t_93936 = f532(i_93923, get(K2_93922, NM(507), SITE(140335)));
if (truthy(t_93936)) {
{
Value d_93939 = get(t_93936, NM(370), SITE(140336)); double x_93940 = ({ Value t224032 = get(t_93936, NM(7), SITE(140337)); (num(t224032) - num(get(i_93923, NM(103), SITE(140338)))); }); Value L__93941 = get(t_93936, NM(85), SITE(140339)); double a2_93942 = (less(d_93939, Value(0.0), 1) ? (x_93940 - num(L__93941)) : x_93940); Value b_93943 = (less(d_93939, Value(0.0), 1) ? Value(x_93940) : add(Value(x_93940), L__93941)); double a1_93944 = Jmax(a2_93942, P05_93933); double b1_93945 = Jmin(num(b_93943), P1_93934);
if ((b1_93945 > a1_93944)) {
{
double N8_93946 = 13.0; Value w_93947 = ({ const Value t224033[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93932, undefined, t224033, uint32_t(1)); }); Value body3_93948 = listed({listed({Value((a2_93942 + (less(d_93939, Value(0.0), 1) ? 0.0 : N8_93946))), Value((H7_93930 + 4.4))}), listed({Value((num(b_93943) - (less(d_93939, Value(0.0), 1) ? N8_93946 : 0.0))), Value((H7_93930 + 4.4))})});
(void)({ const Value t224034 = c2_93928; invoke(t224034, NM(35), SITE(140340), nullptr, uint32_t(0)); });
(void)({ const Value t224035 = c2_93928; invoke(t224035, NM(119), SITE(140341), nullptr, uint32_t(0)); });
(void)({ const Value t224036 = c2_93928; ({ const Value t224037[] = {({ const Value t224038 = P15_93926; ({ const Value t224039[] = {Value(P05_93933)}; invoke(t224038, NM(481), SITE(140342), t224039, uint32_t(1)); }); }), Value(0.0), Value(((P1_93934 - P05_93933) * num(m3_93927))), Value(9999.0)}; invoke(t224036, NM(120), SITE(140343), t224037, uint32_t(4)); }); });
(void)({ const Value t224040 = c2_93928; invoke(t224040, NM(121), SITE(140344), nullptr, uint32_t(0)); });

(void)({ const Value t224041 = P15_93926; ({ const Value t224042[] = {element(element(body3_93948, 0.0), 0.0), Value((H7_93930 + 0.9)), Value(({ Value t224043 = element(element(body3_93948, 1.0), 0.0); (num(t224043) - num(element(element(body3_93948, 0.0), 0.0))); })), Value(3.5), w_93947, Value(false)}; invoke(t224041, NM(488), SITE(140345), t224042, uint32_t(6)); }); });
(void)f15677((num(b_93943) - N8_93946), 1.0, P15_93926, H7_93930, N8_93946, w_93947);
(void)f15677((a2_93942 + N8_93946), (-1.0), P15_93926, H7_93930, N8_93946, w_93947);
(void)({ const Value t224044 = P15_93926; ({ const Value t224045[] = {Value((a2_93942 + 3.0)), Value((H7_93930 + 1.5)), Value((num(L__93941) - 6.0)), Value(0.5), ({ const Value t224046[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93932, undefined, t224046, uint32_t(1)); }), Value(false)}; invoke(t224044, NM(488), SITE(140346), t224045, uint32_t(6)); }); });
(void)({ const Value t224047 = c2_93928; invoke(t224047, NM(119), SITE(140347), nullptr, uint32_t(0)); });
{ double q2_93953 = std::floor((a1_93944 / 1.3));
for (; (q2_93953 <= (b1_93945 / 1.3)); (q2_93953 = (q2_93953 + 1.0))) {
{
double X_93954 = (q2_93953 * 1.3);
if ((((X_93954 > (a2_93942 + (N8_93946 * 0.8))) && (X_93954 < (num(b_93943) - (N8_93946 * 0.8)))) && (std::fabs(Jmod((X_93954 - a2_93942), 25.0)) > 2.4))) {
(void)({ const Value t224049 = c2_93928; ({ const Value t224050[] = {({ const Value t224051 = P15_93926; ({ const Value t224052[] = {Value(X_93954)}; invoke(t224051, NM(481), SITE(140348), t224052, uint32_t(1)); }); }), ({ const Value t224053 = P15_93926; ({ const Value t224054[] = {Value((H7_93930 + 3.5))}; invoke(t224053, NM(485), SITE(140349), t224054, uint32_t(1)); }); }), Value((0.75 * num(m3_93927))), Value(Jmax(1.0, (0.75 * num(m3_93927))))}; invoke(t224049, NM(120), SITE(140350), t224050, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t224062 = ({ const Value t224055 = K2_93922; ({ const Value t224056[] = {({ const Value t224057 = K2_93922; ({ const Value t224058[] = {({ const Value t224059 = L5_93929; ({ const Value t224060[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t224059, NM(193), SITE(140351), t224060, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t224061[] = {K2_93922}; call(G.eve3_3928, undefined, t224061, uint32_t(1)); })}; invoke(t224057, NM(480), SITE(140352), t224058, uint32_t(3)); }); })}; invoke(t224055, NM(479), SITE(140353), t224056, uint32_t(1)); }); }); set(c2_93928, NM(27), t224062, SITE(140354)); t224062; });
(void)({ const Value t224063 = c2_93928; invoke(t224063, NM(204), SITE(140355), nullptr, uint32_t(0)); });
double hx7_93950 = (less(d_93939, Value(0.0), 1) ? (num(b_93943) - 2.0) : (a2_93942 + 2.0));
if (less(({ const Value t224064[] = {K2_93922}; call(G.eve3_3928, undefined, t224064, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224065[] = {K2_93922, ({ const Value t224066 = P15_93926; ({ const Value t224067[] = {Value(hx7_93950)}; invoke(t224066, NM(481), SITE(140356), t224067, uint32_t(1)); }); }), ({ const Value t224068 = P15_93926; ({ const Value t224069[] = {Value((H7_93930 + 1.7))}; invoke(t224068, NM(485), SITE(140357), t224069, uint32_t(1)); }); }), Value((9.0 * num(m3_93927))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t224070[] = {K2_93922}; call(G.eve3_3928, undefined, t224070, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t224065, uint32_t(6)); });
}
(void)({ const Value t224071 = c2_93928; invoke(t224071, NM(40), SITE(140358), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t224072(listed({Value((-1.0)), Value(1.0)})); t224072.next();) { Value e_93955 = t224072.now();
if ((({ Value t224076 = ({ const Value t224073 = P15_93926; ({ const Value t224074[] = {Value((num(e_93955) * A3_93931))}; invoke(t224073, NM(481), SITE(140359), t224074, uint32_t(1)); }); }); less(t224076, Value(({ Value t224075 = get(get(K2_93922, NM(488), SITE(140360)), NM(7), SITE(140361)); (num(t224075) - (90.0 * num(m3_93927))); })), 1); }) && ({ Value t224080 = ({ const Value t224077 = P15_93926; ({ const Value t224078[] = {Value((num(e_93955) * A3_93931))}; invoke(t224077, NM(481), SITE(140362), t224078, uint32_t(1)); }); }); less(t224080, ({ Value t224079 = get(K2_93922, NM(526), SITE(140363)); add(t224079, Value((90.0 * num(m3_93927)))); }), 0); }))) {
{
double y02_93956 = ({ Value t224083 = ({ const Value t224081[] = {Value(((num(e_93955) * A3_93931) - 60.0))}; call(low9_93925, undefined, t224081, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t224083)), num(({ const Value t224082[] = {Value(((num(e_93955) * A3_93931) + 60.0))}; call(low9_93925, undefined, t224082, uint32_t(1)); }))); });
(void)({ const Value t224084 = P15_93926; ({ const Value t224085[] = {listed({listed({Value(((num(e_93955) * A3_93931) - 60.0)), Value(y02_93956)}), listed({Value(((num(e_93955) * A3_93931) - 46.0)), Value(14.0), Value(((num(e_93955) * A3_93931) - 20.0)), Value(22.0)}), listed({Value((num(e_93955) * A3_93931)), Value(30.0), Value(((num(e_93955) * A3_93931) + 24.0)), Value(21.0)}), listed({Value(((num(e_93955) * A3_93931) + 50.0)), Value(14.0), Value(((num(e_93955) * A3_93931) + 62.0)), Value(y02_93956)})}), ({ const Value t224086[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93932, undefined, t224086, uint32_t(1)); })}; invoke(t224084, NM(722), SITE(140364), t224085, uint32_t(2)); }); });
(void)({ const Value t224087 = P15_93926; ({ const Value t224088[] = {listed({listed({Value((({ double t224089 = (num(e_93955) * A3_93931); (t224089 - (num(e_93955) * 34.0)); }) - 5.0)), Value((H7_93930 - 0.5))}), listed({Value((({ double t224090 = (num(e_93955) * A3_93931); (t224090 - (num(e_93955) * 34.0)); }) - 5.0)), Value((H7_93930 + 5.0))}), listed({Value(({ double t224091 = (num(e_93955) * A3_93931); (t224091 - (num(e_93955) * 34.0)); })), Value((H7_93930 + 7.4))}), listed({Value((({ double t224092 = (num(e_93955) * A3_93931); (t224092 - (num(e_93955) * 34.0)); }) + 5.0)), Value((H7_93930 + 5.0))}), listed({Value((({ double t224093 = (num(e_93955) * A3_93931); (t224093 - (num(e_93955) * 34.0)); }) + 5.0)), Value((H7_93930 - 0.5))})}), ({ const Value t224094[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93932, undefined, t224094, uint32_t(1)); })}; invoke(t224087, NM(487), SITE(140365), t224088, uint32_t(2)); }); });
{ double k_93957 = 0.0;
for (; (k_93957 < 16.0); (k_93957 = (k_93957 + 1.0))) {
(void)({ const Value t224096[] = {K2_93922, P15_93926, Value(({ double t224097 = ((num(e_93955) * A3_93931) - 54.0); (t224097 + (k_93957 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t224098 = T6_93924; ({ const Value t224099[] = {Value((50.0 + k_93957))}; invoke(t224098, NM(61), SITE(140366), t224099, uint32_t(1)); }); }))))), (truthy(Jmod(k_93957, 3.0)) ? TX(2389) : TX(2390)), ({ const Value t224100[] = {({ Value t224101 = get(i_93923, NM(516), SITE(140367)); add(t224101, Value(k_93957)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224100, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93957 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3969, undefined, t224096, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// function 125856
Value w15731(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94374 = c.fn->held_()[0]; const double R6_94375 = num(c.fn->held_()[1]);  Value __94376 = c[0]; Value e_94377 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_94374, Value(((num(e_94377) * G.TAU54_3907) / 10.0))))) * R6_94375) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_94374, Value(((num(e_94377) * G.TAU54_3907) / 10.0))))) * R6_94375) * 1.08)))})});
}
// g 126038
double f15751(double x_94519) { 
return (((66.0 * std::exp((-Jpow(((x_94519 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94519 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// koi 126989
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95102 = c[0]; Value q2_95103 = c[1]; Value T6_95104 = c[2]; 
(void)({ Value t227465 = ({ const Value t227463[] = {K2_95102, T6_95104}; call(G.at11_4075, undefined, t227463, uint32_t(2)); }); f4009(K2_95102, t227465, 0.0, 8.0, ({ const Value t227464[] = {get(q2_95103, NM(532), SITE(142173)), Value(90.0)}; call(G.mod2_3982, undefined, t227464, uint32_t(2)); })); });
return undefined;
}
// mat5 127662
Value f15914(Value q2_95549, Value K2_95540, Value T6_95543) { 
return ({ const Value t228724 = K2_95540; ({ const Value t228725[] = {({ const Value t228726 = T6_95543; ({ const Value t228727[] = {q2_95549}; invoke(t228726, NM(892), SITE(142889), t228727, uint32_t(1)); }); })}; invoke(t228724, NM(479), SITE(142890), t228725, uint32_t(1)); }); });
}
// species 128076
Value w15959(const Call& c) { (void)c;     Value r4_95709 = c[0]; 
return (less(r4_95709, Value(0.55), 0) ? listed({TX(2441), Value(5.0), Value(9.0)}) : (less(r4_95709, Value(0.8), 0) ? listed({TX(2447), Value(6.0), Value(10.0)}) : listed({TX(1823), Value(5.0), Value(7.0)})));
}
// aside 128841
Value w15996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95840 = c[0]; Value s2_95841 = c[1]; Value o_95842 = c[2]; 
return ({ const Value t229271[] = {({ Obj* t229272 = object(3); t229272->put(NM(186), Value(std::cos(num(get(p_95840, NM(60), SITE(143180)))))); t229272->put(NM(126), Value(std::sin(num(get(p_95840, NM(60), SITE(143181)))))); copyInto(t229272, ({ const Value t229273 = self; ({ const Value t229274[] = {s2_95841, Value(object())}; invoke(t229273, NM(1197), SITE(143182), t229274, uint32_t(2)); }); })); Value{t229272}; }), o_95842}; call(G.lay3_4171, undefined, t229271, uint32_t(2)); });
}
// curved 128922
Value w16006(const Call& c) { (void)c;     Value q2_95902 = c[0]; Value s2_95903 = c[1]; 
Value L5_95904 = Value(0.0); double x_95905 = (num(s2_95903) - num(get(q2_95902, NM(123), SITE(143247)))); Value a2_95906 = ({ const Value t229355 = get(q2_95902, NM(60), SITE(143248)); truthy(t229355) ? t229355 : Value(0.0); }); Value turn8_95907 = Value(0.0);
Value one11_95908 = Value(function(w16007, "one11", 2, {}, 2));
for (Walk t229356(get(q2_95902, NM(100), SITE(143249))); t229356.next();) { Value c2_95918 = t229356.now();
{
(void)(L5_95904 = ({ Value t229357 = L5_95904; add(t229357, element(c2_95918, 0.0)); }));
(void)(turn8_95907 = ({ Value t229359 = turn8_95907; add(t229359, ({ const Value t229358[] = {c2_95918, element(c2_95918, 0.0)}; call(one11_95908, undefined, t229358, uint32_t(2)); })); }));
}
}
if ((x_95905 < 0.0)) {
return a2_95906;
}
double n3_95909 = std::floor(({ double t229360 = x_95905; (t229360 / num(L5_95904)); }));
(void)(a2_95906 = ({ Value t229361 = a2_95906; add(t229361, Value((n3_95909 * num(turn8_95907)))); }));
(void)(x_95905 = ({ double t229362 = x_95905; (t229362 - (n3_95909 * num(L5_95904))); }));
for (Walk t229363(get(q2_95902, NM(100), SITE(143250))); t229363.next();) { Value c2_95919 = t229363.now();
{
if ((x_95905 <= 0.0)) {
break;
}
(void)(a2_95906 = ({ Value t229366 = a2_95906; add(t229366, ({ const Value t229364[] = {c2_95919, Value(({ double t229365 = x_95905; Jmin(t229365, num(element(c2_95919, 0.0))); }))}; call(one11_95908, undefined, t229364, uint32_t(2)); })); }));
(void)(x_95905 = ({ double t229367 = x_95905; (t229367 - num(element(c2_95919, 0.0))); }));
}
}
return a2_95906;
}
// at19 131185
Value f16142(Value v_96528, Value d_96529, Value a2_96512, Value m3_96514, Value W9_96515) { 
return ({ const Value t230255[] = {add(m3_96514, element(v_96528, 0.0)), element(v_96528, 1.0), add(({ const Value t230256 = W9_96515; ({ const Value t230257[] = {element(v_96528, 1.0)}; invoke(t230256, NM(140), SITE(143895), t230257, uint32_t(1)); }); }), d_96529)}; call(a2_96512, undefined, t230255, uint32_t(3)); });
}
// metro 131930
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97023 = c[0]; const Value t231007 = c[1]; needObject(t231007); Value h4_97024 = get(t231007, NM(140), SITE(144377)); Value o_97025 = get(t231007, NM(171), SITE(144378)); Value T6_97026 = c[2]; Value E2_97027 = c[3]; Value s2_97028 = c[4]; Value time_97029 = c[5]; 
for (Walk t231008(listed({Value(0.0), Value(1.0)})); t231008.next();) { Value k_97030 = t231008.now();
{
Value t_97031 = ({ Value t231009 = get(l_97023, NM(60), SITE(144379)); f534(t231009, get(l_97023, NM(129), SITE(144380)), k_97030, time_97029); });
if (!truthy(t_97031)) {
continue;
}

(void)({ const Value t231010 = get(t_97031, NM(178), SITE(144381)); set(self, NM(417), t231010, SITE(144382)); t231010; });
{ double j_97041 = 0.0;
for (; ({ double t231012 = j_97041; less(Value(t231012), get(G.METRO_1280, NM(556), SITE(144383)), 0); }); (j_97041 = (j_97041 + 1.0))) {
{
Value X_97042 = ({ Value t231015 = get(t_97031, NM(7), SITE(144384)); add(t231015, Value(({ double t231014 = ((less(get(t_97031, NM(370), SITE(144386)), Value(0.0), 1) ? ({ double t231013 = (num(get(G.METRO_1280, NM(556), SITE(144385))) - 1.0); (t231013 - j_97041); }) : j_97041) + 0.5); (t231014 * num(get(G.METRO_1280, NM(207), SITE(144387)))); }))); });
if ((less(X_97042, Value((num(s2_97028) - 60.0)), 0) || less(X_97042, add(s2_97028, Value(1900.0)), 1))) {
continue;
}
Value f3_97043 = f16227(add(X_97042, Value((num(get(t_97031, NM(370), SITE(144388))) * 9.85))), h4_97024, o_97025, l_97023, T6_97026, k_97030, E2_97027); Value b_97044 = f16227(Value((num(X_97042) - (num(get(t_97031, NM(370), SITE(144389))) * 9.85))), h4_97024, o_97025, l_97023, T6_97026, k_97030, E2_97027);
if (truthy(({ const Value t231016 = f3_97043; !truthy(t231016) ? t231016 : b_97044; }))) {
(void)({ const Value t231017 = self; ({ const Value t231018[] = {TX(13827), Value(j_97041), get(G.METRO_1280, NM(556), SITE(144390)), f3_97043, b_97044, Value(function(w16228, "", 0, {}, 2)), Value((num(X_97042) - num(s2_97028))), Value(0.0)}; invoke(t231017, NM(2935), SITE(144391), t231018, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// stall 133136
Value w16286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97385 = c[0]; Value d_97386 = c[1]; Value w_97387 = c[2]; Value c2_97388 = c[3]; Value t231484 = c[4]; if (t231484.undef()) t231484 = Value(object()); Value o_97389 = t231484; 
(void)({ const Value t231485 = self; ({ const Value t231486[] = {X_97385, d_97386}; invoke(t231485, NM(81), SITE(144629), t231486, uint32_t(2)); }); });
double y_97390 = 2.45; Value D11_97391 = add(d_97386, Value(2.2));
(void)({ const Value t231487 = self; ({ const Value t231488[] = {X_97385, add(X_97385, w_97387), Value(0.0), Value(2.2), D11_97391, ({ const Value t231489[] = {({ const Value t231490 = get(o_97389, NM(158), SITE(144630)); truthy(t231490) ? t231490 : get(G.C2_4392, NM(584), SITE(144631)); }), Value(0.55)}; call(G.dim10_4391, undefined, t231489, uint32_t(2)); })}; invoke(t231487, NM(568), SITE(144632), t231488, uint32_t(6)); }); });
(void)({ const Value t231491 = self; ({ const Value t231492[] = {X_97385, add(d_97386, Value(0.7)), D11_97391, Value(0.0), Value(2.3), ({ const Value t231493[] = {get(G.C2_4392, NM(584), SITE(144633)), Value(0.6)}; call(G.dim10_4391, undefined, t231493, uint32_t(2)); })}; invoke(t231491, NM(271), SITE(144634), t231492, uint32_t(6)); }); });
(void)({ const Value t231494 = self; ({ const Value t231495[] = {add(X_97385, w_97387), add(d_97386, Value(0.7)), D11_97391, Value(0.0), Value(2.3), ({ const Value t231496[] = {get(G.C2_4392, NM(584), SITE(144635)), Value(0.66)}; call(G.dim10_4391, undefined, t231496, uint32_t(2)); })}; invoke(t231494, NM(271), SITE(144636), t231495, uint32_t(6)); }); });
(void)({ const Value t231497 = self; ({ const Value t231498[] = {add(X_97385, Value((num(w_97387) * (0.3 + (0.4 * num(({ const Value t231499 = self; invoke(t231499, NM(61), SITE(144637), nullptr, uint32_t(0)); }))))))), add(d_97386, Value(1.35)), Value(0.4)}; invoke(t231497, NM(1785), SITE(144638), t231498, uint32_t(3)); }); });
(void)({ const Value t231500 = self; ({ const Value t231501[] = {X_97385, add(X_97385, w_97387), d_97386, add(d_97386, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t231502 = get(o_97389, NM(149), SITE(144639)); truthy(t231502) ? t231502 : get(G.C2_4392, NM(53), SITE(144640)); })}; invoke(t231500, NM(488), SITE(144641), t231501, uint32_t(7)); }); });
Value l_97392 = ({ const Value t231503 = get(o_97389, NM(1130), SITE(144642)); truthy(t231503) ? t231503 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97393 = Jmax(3.0, Jround((num(w_97387) / 0.55)));
{ double i_97396 = 0.0;
for (; (i_97396 < m3_97393); (i_97396 = (i_97396 + 1.0))) {
(void)({ const Value t231505 = self; ({ const Value t231506[] = {add(X_97385, Value((((i_97396 + 0.12) * num(w_97387)) / m3_97393))), add(X_97385, Value((((i_97396 + 0.88) * num(w_97387)) / m3_97393))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t231507 = self; invoke(t231507, NM(61), SITE(144643), nullptr, uint32_t(0)); }))))), add(d_97386, Value(0.2)), ({ const Value t231508 = self; ({ const Value t231509[] = {l_97392}; invoke(t231508, NM(1137), SITE(144644), t231509, uint32_t(1)); }); })}; invoke(t231505, NM(568), SITE(144645), t231506, uint32_t(6)); }); });
} }
double k_97394 = Jmax(4.0, Jround((num(w_97387) / 0.5))); Value c22_97395 = ({ const Value t231511 = get(o_97389, NM(1805), SITE(144646)); truthy(t231511) ? t231511 : ({ const Value t231510[] = {get(G.C2_4392, NM(1626), SITE(144647)), Value(1.02)}; call(G.dim10_4391, undefined, t231510, uint32_t(2)); }); });
{ double i_97397 = 0.0;
for (; (i_97397 < k_97394); (i_97397 = (i_97397 + 1.0))) {
{
double a2_97398 = ({ double t231514 = (num(X_97385) - 0.15); (t231514 + (({ Value t231513 = add(w_97387, Value(0.3)); (num(t231513) * i_97397); }) / k_97394)); }); double b_97399 = ({ double t231516 = (num(X_97385) - 0.15); (t231516 + (({ Value t231515 = add(w_97387, Value(0.3)); (num(t231515) * (i_97397 + 1.0)); }) / k_97394)); });
(void)({ const Value t231517 = self; ({ const Value t231518[] = {Value(a2_97398), Value(b_97399), Value((num(d_97386) - 0.7)), D11_97391, Value((y_97390 - 0.35)), Value((y_97390 + 0.45)), (truthy(double(i32(i_97397) & i32(1.0))) ? c2_97388 : c22_97395)}; invoke(t231517, NM(675), SITE(144648), t231518, uint32_t(7)); }); });
(void)({ const Value t231519 = self; ({ const Value t231520[] = {Value(a2_97398), Value(b_97399), Value((y_97390 - 0.55)), Value((y_97390 - 0.34)), Value((num(d_97386) - 0.7)), ({ const Value t231521[] = {(truthy(double(i32(i_97397) & i32(1.0))) ? c2_97388 : c22_97395), Value(0.85)}; call(G.dim10_4391, undefined, t231521, uint32_t(2)); })}; invoke(t231519, NM(568), SITE(144649), t231520, uint32_t(6)); }); });
}
} }
(void)({ const Value t231522 = self; ({ const Value t231523[] = {add(X_97385, Value(0.3)), Value((num(add(X_97385, w_97387)) - 0.3)), Value(1.92), Value(1.98), add(d_97386, Value(0.3)), ({ const Value t231524 = get(o_97389, NM(189), SITE(144650)); truthy(t231524) ? t231524 : get(G.C2_4392, NM(133), SITE(144651)); }), Value(2.0)}; invoke(t231522, NM(568), SITE(144652), t231523, uint32_t(7)); }); });
(void)({ const Value t231525 = get(self, NM(197), SITE(144653)); ({ const Value t231526[] = {made(SHAPE(2253), {add(X_97385, Value((num(w_97387) / 2.0))), add(d_97386, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t231525, NM(2), SITE(144654), t231526, uint32_t(1)); }); });
return undefined;
}
// parasol 133166
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97403 = c[0]; Value d_97404 = c[1]; Value c2_97405 = c[2]; Value t231547 = c[3]; if (t231547.undef()) t231547 = Value(2.3); Value y_97406 = t231547; Value t231548 = c[4]; if (t231548.undef()) t231548 = Value(1.35); Value r4_97407 = t231548; 
(void)({ const Value t231549 = self; ({ const Value t231550[] = {X_97403, d_97404}; invoke(t231549, NM(81), SITE(144668), t231550, uint32_t(2)); }); });
(void)({ const Value t231551 = self; ({ const Value t231552[] = {X_97403, d_97404, Value(0.0), add(y_97406, Value(0.35)), Value(0.05), get(G.C2_4392, NM(559), SITE(144669))}; invoke(t231551, NM(700), SITE(144670), t231552, uint32_t(6)); }); });
for (Walk t231553(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t231553.next();) { const Value t231554 = listOf(t231553.now()); Value a2_97408 = element(t231554, 0.0); Value b_97409 = element(t231554, 1.0); Value q2_97410 = element(t231554, 2.0);
(void)({ const Value t231555 = self; ({ const Value t231556[] = {listed({listed({add(X_97403, Value((num(a2_97408) * num(r4_97407)))), y_97406, Value((num(d_97404) - 0.5))}), listed({add(X_97403, Value((num(b_97409) * num(r4_97407)))), y_97406, Value((num(d_97404) - 0.5))}), listed({add(X_97403, Value((num(b_97409) * 0.06))), add(y_97406, Value(0.5)), d_97404}), listed({add(X_97403, Value((num(a2_97408) * 0.06))), add(y_97406, Value(0.5)), d_97404})}), ({ const Value t231557[] = {c2_97405, q2_97410}; call(G.dim10_4391, undefined, t231557, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231555, NM(169), SITE(144671), t231556, uint32_t(4)); }); });
}
return undefined;
}
// function 134421
Value w16406(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value lime_98138 = c.fn->held_()[1];  Value a2_98191 = c[0]; 
(void)({ const Value t233612 = K2_98132; ({ const Value t233613[] = {add(a2_98191, Value(1.0)), Value(3.6)}; invoke(t233612, NM(81), SITE(145632), t233613, uint32_t(2)); }); });
(void)({ const Value t233614 = K2_98132; ({ const Value t233615[] = {a2_98191, add(a2_98191, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t233616[] = {lime_98138, Value(0.92)}; call(G.dim10_4391, undefined, t233616, uint32_t(2)); })}; invoke(t233614, NM(488), SITE(145633), t233615, uint32_t(7)); }); });
for (Walk t233617(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t233617.next();) { const Value t233618 = listOf(t233617.now()); Value f3_98192 = element(t233618, 0.0); Value e_98193 = element(t233618, 1.0);
(void)({ const Value t233619 = K2_98132; ({ const Value t233620[] = {add(a2_98191, f3_98192), e_98193, Value(0.0), Value(0.52), Value(0.08), get(G.C2_4392, NM(53), SITE(145634))}; invoke(t233619, NM(700), SITE(145635), t233620, uint32_t(6)); }); });
}
(void)({ const Value t233621 = K2_98132; ({ const Value t233622[] = {add(a2_98191, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t233621, NM(1785), SITE(145636), t233622, uint32_t(5)); }); });
(void)({ const Value t233623 = K2_98132; ({ const Value t233624[] = {add(a2_98191, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t233623, NM(1785), SITE(145637), t233624, uint32_t(5)); }); });
(void)({ const Value t233625 = K2_98132; ({ const Value t233626[] = {add(a2_98191, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t233625, NM(1905), SITE(145638), t233626, uint32_t(4)); }); });
return undefined;
}
// grey 135412
Value w16439(const Call& c) { (void)c;     Value sc_98368 = c[0]; Value k_98369 = c[1]; Value lies3_98370 = c[2]; 
return ({ const Value t234053 = sc_98368; ({ const Value t234054[] = {listed({Value((206.0 * num(k_98369))), Value((194.0 * num(k_98369))), Value((168.0 * num(k_98369)))}), lies3_98370}; invoke(t234053, NM(512), SITE(145919), t234054, uint32_t(2)); }); });
}
// now5 136046
Value f16485(Value q2_98546, Value sc_98528) { 
return ({ const Value t234527 = sc_98528; ({ const Value t234528[] = {q2_98546}; invoke(t234527, NM(219), SITE(146228), t234528, uint32_t(1)); }); });
}
// veil 136351
Value w16539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98827 = c[0]; Value b_98828 = c[1]; Value c2_98829 = c[2]; Value d_98830 = c[3]; Value col_98831 = c[4]; Value ka_98832 = c[5]; Value t234851 = c[6]; if (t234851.undef()) t234851 = ka_98832; Value kb_98833 = t234851; Value t234852 = c[7]; if (t234852.undef()) t234852 = kb_98833; Value kc_98834 = t234852; Value t234853 = c[8]; if (t234853.undef()) t234853 = ka_98832; Value kd_98835 = t234853; 
Value q2_98836 = Value(function(w16540, "q2", 2, {col_98831, self}, 2));
(void)({ const Value t234854[] = {a2_98827, ka_98832}; call(q2_98836, undefined, t234854, uint32_t(2)); });
(void)({ const Value t234855[] = {b_98828, kb_98833}; call(q2_98836, undefined, t234855, uint32_t(2)); });
(void)({ const Value t234856[] = {c2_98829, kc_98834}; call(q2_98836, undefined, t234856, uint32_t(2)); });
(void)({ const Value t234857[] = {a2_98827, ka_98832}; call(q2_98836, undefined, t234857, uint32_t(2)); });
(void)({ const Value t234858[] = {c2_98829, kc_98834}; call(q2_98836, undefined, t234858, uint32_t(2)); });
(void)({ const Value t234859[] = {d_98830, kd_98835}; call(q2_98836, undefined, t234859, uint32_t(2)); });
return undefined;
}
// function 136481
Value w16577(const Call& c) { (void)c;   const Value lats_98980 = c.fn->held_()[0]; const Value R6_98989 = c.fn->held_()[1]; const Value l_98978 = c.fn->held_()[2]; const Value h4_98962 = c.fn->held_()[3]; const Value side8_98988 = c.fn->held_()[4]; const Value base11_98976 = c.fn->held_()[5];  Value s2_98993 = c[0]; Value i_98994 = c[1]; 
return ({ const Value t235271 = lats_98980; ({ const Value t235272[] = {Value(function(w16578, "", 2, {R6_98989, i_98994, lats_98980, l_98978, h4_98962, s2_98993, side8_98988, base11_98976}, 2))}; invoke(t235271, NM(16), SITE(146691), t235272, uint32_t(1)); }); });
}
// grow3 136526
Value f16585(Value p_99070, double i_99071, Value P15_99034) { Globals& G = *now_; 
double e_99072 = (M_PI * num(({ const Value t235306[] = {Value(((i_99071 - 1.0) / (num(lengthOf(P15_99034, SITE(146699))) - 3.0)))}; call(G.clamp4_264, undefined, t235306, uint32_t(1)); })));
return listed({Value((num(element(p_99070, 0.0)) - (0.7 * std::cos(e_99072)))), add(element(p_99070, 1.0), Value((0.7 * std::sin(e_99072))))});
}
// function 136592
Value w16601(const Call& c) { (void)c;   const Value r0_99137 = c.fn->held_()[0];  Value f3_99156 = c[0]; 
return add(f16592(f3_99156), Value(0.06));
}
// o 136847
Value w16668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99517 = c.fn->held_()[0]; const Value z_99519 = c.fn->held_()[1];  Value f3_99530 = c[0]; 
return ({ const Value t235876 = self; ({ const Value t235877[] = {get(Q6_99517, NM(271), SITE(147048)), f3_99530, z_99519}; invoke(t235876, NM(651), SITE(147049), t235877, uint32_t(3)); }); });
}
// d 137842
double f16795(Value q2_100127, Value b_100123, Value a2_100122, Value keep4_100124) { 
return (({ double t236724 = ({ double t236720 = ({ Value t236718 = element(b_100123, 0.0); (num(t236718) - num(element(a2_100122, 0.0))); }); (t236720 * ({ Value t236719 = element(q2_100127, 1.0); (num(t236719) - num(element(a2_100122, 1.0))); })); }); (t236724 - ({ double t236723 = ({ Value t236721 = element(b_100123, 1.0); (num(t236721) - num(element(a2_100122, 1.0))); }); (t236723 * ({ Value t236722 = element(q2_100127, 0.0); (num(t236722) - num(element(a2_100122, 0.0))); })); })); }) * num(keep4_100124));
}
// constructor 137874
Value w16799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236740 = c[0]; if (t236740.undef()) t236740 = Value(400.0); Value n3_100145 = t236740; 
(void)({ const Value t236742 = ({ const Value t236741[] = {Value((num(n3_100145) * 32.0))}; construct(global(NM(1906), SITE(147824)), t236741, uint32_t(1)); }); set(self, NM(129), t236742, SITE(147825)); t236742; });
(void)({ const Value t236744 = ({ const Value t236743[] = {get(self, NM(129), SITE(147826))}; construct(global(NM(205), SITE(147827)), t236743, uint32_t(1)); }); set(self, NM(116), t236744, SITE(147828)); t236744; });
(void)({ const Value t236746 = ({ const Value t236745[] = {get(self, NM(129), SITE(147829))}; construct(global(NM(77), SITE(147830)), t236745, uint32_t(1)); }); set(self, NM(125), t236746, SITE(147831)); t236746; });
(void)({ const double t236747 = 0.0; set(self, NM(126), Value(t236747), SITE(147832)); t236747; });
return self;
}
// one9 139568
Value w16880(const Call& c) { (void)c;     Value k_100387 = c[0]; Value wait_100388 = c[1]; Value v_100389 = c[2]; Value t237289 = c[3]; if (t237289.undef()) t237289 = Value(object()); Value o_100390 = t237289; 
return ({ Obj* t237290 = object(4); t237290->put(NM(152), k_100387); t237290->put(NM(859), wait_100388); t237290->put(NM(296), v_100389); copyInto(t237290, o_100390); Value{t237290}; });
}
// quad 141116
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100542 = c[0]; Value b_100543 = c[1]; Value c2_100544 = c[2]; Value d_100545 = c[3]; Value col_100546 = c[4]; Value t237690 = c[5]; if (t237690.undef()) t237690 = Value(3.0); Value k_100547 = t237690; Value t237691 = c[6]; if (t237691.undef()) t237691 = G.Z22_4728; Value wa_100548 = t237691; Value t237692 = c[7]; if (t237692.undef()) t237692 = G.Z22_4728; Value wb_100549 = t237692; Value t237693 = c[8]; if (t237693.undef()) t237693 = G.Z22_4728; Value wc2_100550 = t237693; Value t237694 = c[9]; if (t237694.undef()) t237694 = G.Z22_4728; Value wd_100551 = t237694; Value t237695 = c[10]; if (t237695.undef()) t237695 = col_100546; Value c22_100552 = t237695; 
(void)({ const Value t237696 = self; ({ Arr* t237697 = array(4); t237697->push(a2_100542); t237697->push(col_100546); t237697->push(k_100547); spread(t237697, wa_100548); const Value t237697r = invoke(t237696, NM(691), SITE(148488), t237697->a, uint32_t(t237697->n)); keep(t237697); t237697r; }); });
(void)({ const Value t237698 = self; ({ Arr* t237699 = array(4); t237699->push(b_100543); t237699->push(col_100546); t237699->push(k_100547); spread(t237699, wb_100549); const Value t237699r = invoke(t237698, NM(691), SITE(148489), t237699->a, uint32_t(t237699->n)); keep(t237699); t237699r; }); });
(void)({ const Value t237700 = self; ({ Arr* t237701 = array(4); t237701->push(c2_100544); t237701->push(c22_100552); t237701->push(k_100547); spread(t237701, wc2_100550); const Value t237701r = invoke(t237700, NM(691), SITE(148490), t237701->a, uint32_t(t237701->n)); keep(t237701); t237701r; }); });
(void)({ const Value t237702 = self; ({ Arr* t237703 = array(4); t237703->push(a2_100542); t237703->push(col_100546); t237703->push(k_100547); spread(t237703, wa_100548); const Value t237703r = invoke(t237702, NM(691), SITE(148491), t237703->a, uint32_t(t237703->n)); keep(t237703); t237703r; }); });
(void)({ const Value t237704 = self; ({ Arr* t237705 = array(4); t237705->push(c2_100544); t237705->push(c22_100552); t237705->push(k_100547); spread(t237705, wc2_100550); const Value t237705r = invoke(t237704, NM(691), SITE(148492), t237705->a, uint32_t(t237705->n)); keep(t237705); t237705r; }); });
(void)({ const Value t237706 = self; ({ Arr* t237707 = array(4); t237707->push(d_100545); t237707->push(c22_100552); t237707->push(k_100547); spread(t237707, wd_100551); const Value t237707r = invoke(t237706, NM(691), SITE(148493), t237707->a, uint32_t(t237707->n)); keep(t237707); t237707r; }); });
return undefined;
}
// function 141773
Value w17019(const Call& c) { (void)c;     Value q2_101083 = c[0]; 
return ({ const Value t238785 = get(q2_101083, NM(1118), SITE(149349)); truthy(t238785) ? t238785 : Value(0.0); });
}
// function 142118
Value w17083(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101381 = c[0]; 
return Value((less(X2_101379, Value(((num(get(q2_101381, NM(103), SITE(150032))) - num(r4_101380)) - 20.0)), 1) && less(X2_101379, add(add(get(q2_101381, NM(101), SITE(150033)), r4_101380), Value(20.0)), 0)));
}
// at19 143171
Value w17246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_102325 = c.fn->held_()[0]; const Value c2_102322 = c.fn->held_()[1]; const Value r0_102326 = c.fn->held_()[2]; const Value l0_102327 = c.fn->held_()[3]; const Value q2_102323 = c.fn->held_()[4]; const Value flip4_102321 = c.fn->held_()[5]; const Value out10_102318 = c.fn->held_()[6]; const Value i_102317 = c.fn->held_()[7]; const Value ground9_102320 = c.fn->held_()[8]; const Value w_102324 = c.fn->held_()[9];  Value e_102332 = c[0]; 
double u_102333 = (num(e_102332) / num(n3_102325)); Value x_102334 = ({ const Value t241491[] = {get(c2_102322, NM(321), SITE(152096)), get(c2_102322, NM(322), SITE(152097)), Value(u_102333)}; call(G.mix3_265, undefined, t241491, uint32_t(3)); }); Value X_102335 = ({ Value t241493 = get(r0_102326, NM(7), SITE(152098)); add(t241493, Value(({ Value t241492 = get(r0_102326, NM(186), SITE(152099)); (num(t241492) * num(add(l0_102327, x_102334))); }))); }); Value Z7_102336 = ({ Value t241495 = get(r0_102326, NM(522), SITE(152100)); add(t241495, Value(({ Value t241494 = get(r0_102326, NM(126), SITE(152101)); (num(t241494) * num(add(l0_102327, x_102334))); }))); }); Value s2_102337 = ({ Value t241497 = get(q2_102323, NM(103), SITE(152102)); add(t241497, (truthy(flip4_102321) ? Value((num(({ Value t241496 = get(c2_102322, NM(321), SITE(152103)); add(t241496, get(c2_102322, NM(322), SITE(152104))); })) - num(x_102334))) : x_102334)); });
return listed({X_102335, add(Value(({ double t241507 = ({ Value t241500 = ({ const Value t241498 = self; ({ const Value t241499[] = {out10_102318, X_102335, Z7_102336, get(i_102317, NM(481), SITE(152105))}; invoke(t241498, NM(175), SITE(152106), t241499, uint32_t(4)); }); }); (num(t241500) - num(get(out10_102318, NM(8), SITE(152107)))); }); (t241507 - num((truthy(get(i_102317, NM(212), SITE(152116))) ? add(ground9_102320, Value((equal(get(i_102317, NM(83), SITE(152110)), TX(4498)) ? 0.25 : (truthy(({ const Value t241501 = G.SEATED_4717; ({ const Value t241502[] = {get(q2_102323, NM(91), SITE(152108))}; invoke(t241501, NM(84), SITE(152109), t241502, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_102323, NM(522), SITE(152115)), Value(53.0), 0) ? ({ const Value t241503 = w_102324; ({ const Value t241504[] = {s2_102337}; invoke(t241503, NM(42), SITE(152111), t241504, uint32_t(1)); }); }) : ({ const Value t241505 = get(self, NM(3404), SITE(152112)); ({ const Value t241506[] = {s2_102337, get(q2_102323, NM(522), SITE(152113))}; invoke(t241505, NM(81), SITE(152114), t241506, uint32_t(2)); }); }))))); })), ground9_102320), Z7_102336, Value((truthy(flip4_102321) ? (1.0 - u_102333) : u_102333))});
}
// got 143651
Value w17301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102737 = c[0]; Value q2_102738 = c[1]; 
if (equal(n3_102737, get(self, NM(2989), SITE(152893)))) {
{
(void)({ const Value t242276 = q2_102738; set(self, NM(1757), t242276, SITE(152894)); t242276; });
(void)({ const double t242277 = 0.0; set(self, NM(1502), Value(t242277), SITE(152895)); t242277; });
}
}
return undefined;
}
// under 146648
Value w17554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103761 = c[0]; Value st6_103762 = c[1]; 
Value h4_103763 = ({ const Value t244689 = ({ const Value t244687 = get(t_103761, NM(102), SITE(155041)); ({ const Value t244688[] = {Value(function(w17555, "", 1, {}, 2))}; invoke(t244687, NM(208), SITE(155042), t244688, uint32_t(1)); }); }); truthy(t244689) ? t244689 : element(get(t_103761, NM(102), SITE(155043)), 0.0); }); Value key7_103764 = ({ Value t244690 = add(Value(Jround(num(get(t_103761, NM(103), SITE(155044))))), TX(254)); add(t244690, Value(Jround((Jmod(num(get(st6_103762, NM(174), SITE(155045))), 24.0) * 12.0)))); });
if (equal(key7_103764, get(self, NM(221), SITE(155046)))) {
return get(self, NM(1424), SITE(155047));
}
(void)({ const Value t244691 = key7_103764; set(self, NM(221), t244691, SITE(155048)); t244691; });
Value A3_103765 = get(self, NM(1510), SITE(155049));
Box* L5_103766 = box(null);
(void)({ Value t244694 = get(A3_103765, NM(3590), SITE(155050)); Value t244695 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t244696 = get(self, NM(4), SITE(155051)); f2279(t244694, t244695, t244696, made(SHAPE(2391), {get(st6_103762, NM(174), SITE(155052)), ({ const Value t244692 = get(st6_103762, NM(507), SITE(155053)); truthy(t244692) ? t244692 : Value(0.0); }), Value(0.0), Value((num(({ Value t244693 = get(h4_103763, NM(60), SITE(155054)); add(t244693, get(h4_103763, NM(129), SITE(155055))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17556, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103766), 0)}, 2))})); });
Value z_103767 = ({ const Value t244697 = L5_103766->v; ({ const Value t244698[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244697, NM(193), SITE(155056), t244698, uint32_t(1)); }); }); Value m3_103768 = ({ const Value t244699[] = {Value(16.0)}; construct(global(NM(205), SITE(155057)), t244699, uint32_t(1)); });
(void)({ const Value t244700 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t244701[] = {Value(function(w17557, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103766), 0), z_103767, m3_103768}, 2))}; invoke(t244700, NM(21), SITE(155058), t244701, uint32_t(1)); }); });
{ double k_103775 = 0.0;
for (; (k_103775 < 3.0); (k_103775 = (k_103775 + 1.0))) {
(void)({ double t244704 = (12.0 + k_103775); ({ const double t244703 = (num(element(z_103767, k_103775)) / 255.0); put(m3_103768, Value(t244704), Value(t244703)); t244703; }); });
} }
(void)({ const double t244705 = 1.0; put(m3_103768, Value(15.0), Value(t244705)); t244705; });
return ({ const Value t244706 = m3_103768; set(self, NM(1424), t244706, SITE(155059)); t244706; });
}
// function 148230
Value w17650(const Call& c) { (void)c;   const Value st6_104428 = c.fn->held_()[0]; const Value o_104419 = c.fn->held_()[1]; const Value t_104408 = c.fn->held_()[2]; const Value aside7_104425 = c.fn->held_()[3]; const Value own__104427 = c.fn->held_()[4]; const bool past_104421 = truthy(c.fn->held_()[5]); const Value tail4_104410 = c.fn->held_()[6]; const Value l_104409 = c.fn->held_()[7]; const Value s2_104405 = c.fn->held_()[8]; const Value bad_104426 = c.fn->held_()[9];  Value p_104430 = c[0]; Value n3_104431 = c[1]; 
Value q2_104432 = ({ const Value t246611 = element(st6_104428, n3_104431); truthy(t246611) ? t246611 : element(st6_104428, 0.0); }); Value X_104433 = ({ Value t246613 = get(q2_104432, NM(481), SITE(156658)); add(t246613, Value(({ Value t246612 = get(o_104419, NM(370), SITE(156659)); (num(t246612) * num((truthy(get(o_104419, NM(1518), SITE(156661))) ? Value(0.0) : get(p_104430, NM(58), SITE(156660))))); }))); }); Value at19_104434 = ({ const Value t246614 = t_104408; ({ const Value t246615[] = {X_104433, Value(object())}; invoke(t246614, NM(81), SITE(156662), t246615, uint32_t(2)); }); }); Value lat2_104435 = add(aside7_104425, Value((truthy(n3_104431) ? ({ Value t246616 = get(own__104427, NM(394), SITE(156663)); (num(t246616) * num(get(o_104419, NM(370), SITE(156664)))); }) : 0.0)));
(void)({ const Value t246617 = (past_104421 ? tail4_104410 : l_104409); ({ const Value t246618[] = {made(SHAPE(2410), {o_104419, p_104430, n3_104431, Value((num(X_104433) - num(s2_104405))), ({ Value t246619 = get(at19_104434, NM(7), SITE(156665)); add(t246619, Value((std::cos(num(get(at19_104434, NM(60), SITE(156666)))) * num(lat2_104435)))); }), ({ Value t246621 = get(q2_104432, NM(140), SITE(156667)); add(t246621, Value(({ double t246620 = (num(X_104433) - num(get(q2_104432, NM(481), SITE(156668)))); (t246620 * std::tan(num(get(q2_104432, NM(60), SITE(156669))))); }))); }), ({ Value t246622 = get(at19_104434, NM(522), SITE(156670)); add(t246622, Value((std::sin(num(get(at19_104434, NM(60), SITE(156671)))) * num(lat2_104435)))); }), ({ Value t246629 = ({ Value t246624 = ({ Value t246623 = get(at19_104434, NM(60), SITE(156672)); add(t246623, Value((less(get(o_104419, NM(370), SITE(156673)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t246624, (truthy(n3_104431) ? get(own__104427, NM(864), SITE(156674)) : get(own__104427, NM(857), SITE(156675)))); }); add(t246629, ({ const Value t246628 = ({ Value t246626; t246626 = ({ const Value t246627 = bad_104426; if (t246627.none()) goto L246625; get(t246627, NM(857), SITE(156676)); }); L246625: t246626; }); truthy(t246628) ? t246628 : Value(0.0); })); }), ({ Value t246636 = ({ double t246631 = ({ Value t246630 = get(q2_104432, NM(60), SITE(156677)); (num(t246630) * num(get(o_104419, NM(370), SITE(156678)))); }); add(Value(t246631), (truthy(n3_104431) ? Value(0.0) : get(own__104427, NM(865), SITE(156679)))); }); add(t246636, ({ const Value t246635 = ({ Value t246633; t246633 = ({ const Value t246634 = bad_104426; if (t246634.none()) goto L246632; get(t246634, NM(380), SITE(156680)); }); L246632: t246633; }); truthy(t246635) ? t246635 : Value(0.0); })); }), ({ double t246642 = ({ Value t246637 = get(own__104427, NM(374), SITE(156681)); (num(t246637) * (truthy(n3_104431) ? 0.6 : 1.0)); }); add(Value(t246642), ({ const Value t246641 = ({ Value t246639; t246639 = ({ const Value t246640 = bad_104426; if (t246640.none()) goto L246638; get(t246640, NM(374), SITE(156682)); }); L246638: t246639; }); truthy(t246641) ? t246641 : Value(0.0); })); })})}; invoke(t246617, NM(2), SITE(156683), t246618, uint32_t(1)); }); });
if (truthy(bad_104426)) {
{
Value e_104436 = ({ const Value t246643 = (past_104421 ? tail4_104410 : l_104409); ({ const Value t246644[] = {Value((-1.0))}; invoke(t246643, NM(81), SITE(156684), t246644, uint32_t(1)); }); });
(void)({ const Value t246645 = e_104436; const Value t246647 = get(t246645, NM(8), SITE(156685)); const Value t246648 = add(t246647, get(bad_104426, NM(145), SITE(156686))); set(t246645, NM(8), t246648, SITE(156687)); t246648; });
(void)({ const Value t246651 = ({ const Value t246649 = get(o_104419, NM(1572), SITE(156688)); ({ const Value t246650[] = {p_104430}; invoke(t246649, NM(3632), SITE(156689), t246650, uint32_t(1)); }); }); set(e_104436, NM(2060), t246651, SITE(156690)); t246651; });
}
}
return undefined;
}
// function 148287
Value w17660(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st6_104482 = c.fn->held_()[0]; const Value o_104477 = c.fn->held_()[1]; const Value t_104468 = c.fn->held_()[2]; const Value s2_104465 = c.fn->held_()[3]; const Value v_104471 = c.fn->held_()[4];  Value p_104483 = c[0]; Value n3_104484 = c[1]; 
Value q2_104485 = ({ const Value t246707 = element(st6_104482, n3_104484); truthy(t246707) ? t246707 : element(st6_104482, 0.0); }); Value X_104486 = ({ Value t246709 = get(q2_104485, NM(481), SITE(156758)); add(t246709, Value((truthy(get(o_104477, NM(1518), SITE(156761))) ? 0.0 : ({ Value t246708 = get(o_104477, NM(370), SITE(156759)); (num(t246708) * num(get(p_104483, NM(58), SITE(156760)))); })))); }); Value at19_104487 = ({ const Value t246710 = t_104468; ({ const Value t246711[] = {X_104486, Value(object())}; invoke(t246710, NM(81), SITE(156762), t246711, uint32_t(2)); }); });
(void)({ const Value t246712 = get(self, NM(117), SITE(156763)); ({ const Value t246713[] = {made(SHAPE(2410), {o_104477, p_104483, n3_104484, Value((num(X_104486) - num(s2_104465))), ({ Value t246715 = get(at19_104487, NM(7), SITE(156764)); add(t246715, Value(({ double t246714 = std::cos(num(get(at19_104487, NM(60), SITE(156765)))); (t246714 * num(get(v_104471, NM(651), SITE(156766)))); }))); }), ({ Value t246717 = get(q2_104485, NM(140), SITE(156767)); add(t246717, Value(({ double t246716 = (num(X_104486) - num(get(q2_104485, NM(481), SITE(156768)))); (t246716 * std::tan(num(get(q2_104485, NM(60), SITE(156769))))); }))); }), ({ Value t246719 = get(at19_104487, NM(522), SITE(156770)); add(t246719, Value(({ double t246718 = std::sin(num(get(at19_104487, NM(60), SITE(156771)))); (t246718 * num(get(v_104471, NM(651), SITE(156772)))); }))); }), ({ Value t246720 = get(at19_104487, NM(60), SITE(156773)); add(t246720, Value((less(get(o_104477, NM(370), SITE(156774)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t246721 = get(q2_104485, NM(60), SITE(156775)); (num(t246721) * num(get(o_104477, NM(370), SITE(156776)))); })), Value(0.0)})}; invoke(t246712, NM(2), SITE(156777), t246713, uint32_t(1)); }); });
return undefined;
}
// of4 149088
Value f17718(Value R6_104804, Value K2_104797) { 
Value g_104805 = ({ Value t247412; t247412 = ({ const Value t247413 = R6_104804; if (t247413.none()) goto L247411; get(t247413, NM(611), SITE(157368)); }); L247411: t247412; });
return ({ const Value t247415 = (equal(Value(kindOf(g_104805)), TX(505)) ? ({ const Value t247414[] = {get(K2_104797, NM(560), SITE(157369))}; call(g_104805, undefined, t247414, uint32_t(1)); }) : g_104805); truthy(t247415) ? t247415 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// all6 149661
Value f17787(Value edge8_105132, Value gl_105126, Value O2_105123, Value lit8_105122) { 
for (Walk t248654(edge8_105132); t248654.next();) { Value q2_105144 = t248654.now();
{
(void)({ const Value t248655 = gl_105126; ({ const Value t248656[] = {TX(624), ({ const Value t248657[] = {q2_105144}; call(O2_105123, undefined, t248657, uint32_t(1)); })}; invoke(t248655, NM(76), SITE(158478), t248656, uint32_t(2)); }); });
for (Walk t248658(get(q2_105144, NM(637), SITE(158479))); t248658.next();) { Value i_105145 = t248658.now();
if (truthy(({ Value t248660; t248660 = ({ const Value t248661 = i_105145; if (t248661.none()) goto L248659; get(t248661, NM(688), SITE(158480)); }); L248659: t248660; }))) {
(void)f17783(i_105145, gl_105126, lit8_105122);
}
}
}
}
return undefined;
}
// waveBoth 151771
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value o_106372 = c[0]; Value u_106373 = c[1]; 
(void)({ const Value t251334[] = {o_106372, Value(G.STAND2_5056), Value((-3.0)), Value((-10.0)), TX(1417), TX(1417)}; call(G.pose3_5072, undefined, t251334, uint32_t(6)); });
double s2_106374 = std::sin(((num(u_106373) * G.TAU63_5032) * 1.1));
(void)({ const Value t251335 = o_106372; const Value t251336 = Value(11.0); const Value t251337 = element(t251335, t251336); const Value t251338 = add(t251337, Value((0.14 * s2_106374))); put(t251335, t251336, t251338); t251338; });
(void)({ const Value t251339 = o_106372; const Value t251340 = Value(9.0); const Value t251341 = element(t251339, t251340); const Value t251342 = add(t251341, Value((0.14 * s2_106374))); put(t251339, t251340, t251342); t251342; });
(void)({ const double t251343 = 1.0; put(o_106372, Value(13.0), Value(t251343)); t251343; });
return undefined;
}
// ease11 154240
Value w18120(const Call& c) { (void)c;     Value x_107414 = c[0]; 
return Value((less(x_107414, Value(0.0), 2) ? 0.0 : (less(x_107414, Value(1.0), 3) ? 1.0 : ({ double t254720 = (num(x_107414) * num(x_107414)); (t254720 * (3.0 - (2.0 * num(x_107414)))); }))));
}
// function 154823
Value w18161(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107849 = c.fn->held_()[0]; const double turn8_107854 = num(c.fn->held_()[1]); const double W9_107851 = num(c.fn->held_()[2]); const double H7_107852 = num(c.fn->held_()[3]); const double m3_107850 = num(c.fn->held_()[4]);  Value c2_107855 = c[0]; 
Value f3_107856 = get(a2_107849, NM(169), SITE(164499)); Value L5_107857 = get(a2_107849, NM(256), SITE(164500)); Value hm_107858 = get(a2_107849, NM(310), SITE(164501));
(void)({ const Value t255731 = add(f3_107856, Value(turn8_107854)); set(a2_107849, NM(169), t255731, SITE(164502)); t255731; });
(void)({ const Value t255732 = get(a2_107849, NM(456), SITE(164503)); set(a2_107849, NM(256), t255732, SITE(164504)); t255732; });
(void)({ const Value t255733 = G.people7_5095; ({ const Value t255734[] = {c2_107855, Value((W9_107851 / 2.0)), Value((H7_107852 - 10.0)), Value(m3_107850), a2_107849}; invoke(t255733, NM(1614), SITE(164505), t255734, uint32_t(5)); }); });
(void)({ const Value t255735 = f3_107856; set(a2_107849, NM(169), t255735, SITE(164506)); t255735; });
(void)({ const Value t255736 = L5_107857; set(a2_107849, NM(256), t255736, SITE(164507)); t255736; });
(void)({ const Value t255737 = hm_107858; set(a2_107849, NM(310), t255737, SITE(164508)); t255737; });
return undefined;
}
// function 156107
Value w18269(const Call& c) { (void)c;     Value c2_108396 = c[0]; 
return Value(equal(get(get(c2_108396, NM(1274), SITE(166449)), NM(3886), SITE(166450)), Value(6.0)));
}
// read5 156128
Value w18279(const Call& c) { (void)c;     Value k_108407 = c[0]; Value d_108408 = c[1]; 
{ try {
return ({ const Value t257640 = ({ const Value t257636 = global(NM(2616), SITE(166464)); ({ const Value t257637[] = {({ const Value t257638 = global(NM(3887), SITE(166465)); ({ const Value t257639[] = {k_108407}; invoke(t257638, NM(3888), SITE(166466), t257639, uint32_t(1)); }); })}; invoke(t257636, NM(3889), SITE(166467), t257637, uint32_t(1)); }); }); !t257640.none() ? t257640 : d_108408; });
}
 catch (Thrown& t257635) { (void)t257635; 
return d_108408;
} }
}
// called 156231
Value w18307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108447 = c[0]; 
return ({ const Value t257787 = ({ const Value t257786[] = {get(c2_108447, NM(532), SITE(166579))}; call(G.own7_5177, undefined, t257786, uint32_t(1)); }); truthy(t257787) ? t257787 : get(get(c2_108447, NM(1274), SITE(166580)), NM(91), SITE(166581)); });
}
// setup 156608
Value w18355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258259 = c[0]; if (t258259.undef()) t258259 = TX(52); Value to2_108583 = t258259; 
Value e_108584 = ({ const Value t258264 = ({ const Value t258260 = get(self, NM(488), SITE(167084)); ({ const Value t258261[] = {TX(14265)}; invoke(t258260, NM(2586), SITE(167085), t258261, uint32_t(1)); }); }); truthy(t258264) ? t258264 : ({ const Value t258262 = get(self, NM(488), SITE(167086)); ({ const Value t258263[] = {TX(14266)}; invoke(t258262, NM(2586), SITE(167087), t258263, uint32_t(1)); }); }); }); Value b_108585 = ({ const Value t258265 = global(NM(5), SITE(167088)); ({ const Value t258266[] = {TX(14267)}; invoke(t258265, NM(41), SITE(167089), t258266, uint32_t(1)); }); });
(void)({ const Value t258267 = TX(14268); set(b_108585, NM(2566), t258267, SITE(167090)); t258267; });
(void)({ const Value t258268 = glue({TX(14269), to2_108583, TX(5098), (equal(to2_108583, TX(52)) ? TX(14270) : TX(14271)), TX(5149)}); set(b_108585, NM(108), t258268, SITE(167091)); t258268; });
(void)({ const Value t258269 = e_108584; ({ const Value t258270[] = {b_108585}; invoke(t258269, NM(1299), SITE(167092), t258270, uint32_t(1)); }); });
(void)({ const Value t258271 = b_108585; ({ const Value t258272[] = {made(SHAPE(2532), {TX(3027)})}; invoke(t258271, NM(3902), SITE(167093), t258272, uint32_t(1)); }); });
return undefined;
}
// give 157703
Value w18435(const Call& c) { Globals& G = *now_; (void)c;     Value x_108848 = c[0]; 
return (less(x_108848, Value(G.LINEAR_5275), 0) ? x_108848 : Value(({ double t259001 = G.LINEAR_5275; (t259001 + ({ double t259000 = (1.0 - G.LINEAR_5275); (t259000 * (1.0 - std::exp(({ double t258999 = (-(num(x_108848) - G.LINEAR_5275)); (t258999 / (1.0 - G.LINEAR_5275)); })))); })); })));
}
// KIND13 158589
Value w18502(const Call& c) { Globals& G = *now_; (void)c;     Value i_109276 = c[0]; 
return (truthy(({ const Value t260068 = f5451(i_109276); !truthy(t260068) ? t260068 : Value(!truthy(({ const Value t260067[] = {i_109276}; call(G.mayRace_5307, undefined, t260067, uint32_t(1)); }))); })) ? i_109276 : Value(0.0));
}
// show 159119
Value w18563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109463 = get(self, NM(778), SITE(169607)); Value n3_109464 = get(self, NM(1400), SITE(169608)); const Value t260744 = get(self, NM(60), SITE(169609)); needObject(t260744); Value f3_109465 = get(t260744, NM(116), SITE(169610)); Value speed_109466 = get(t260744, NM(1119), SITE(169611));
if (!truthy(c2_109463)) {
return undefined;
}
if (truthy(({ const Value t260745 = n3_109464; !truthy(t260745) ? t260745 : Value(!truthy(get(c2_109463, NM(12), SITE(169612)))); }))) {
(void)({ const Value t260746 = global(NM(50), SITE(169613)); ({ const Value t260747[] = {c2_109463, ({ const Value t260748 = self; ({ const Value t260749[] = {n3_109464}; invoke(t260748, NM(2251), SITE(169614), t260749, uint32_t(1)); }); }), made(SHAPE(2563), {get(n3_109464, NM(3986), SITE(169615)), get(n3_109464, NM(3987), SITE(169616))})}; invoke(t260746, NM(55), SITE(169617), t260747, uint32_t(3)); }); });
}
bool done2_109467 = (!equal(get(c2_109463, NM(2235), SITE(169618)), null) && ({ Value t260750 = get(c2_109463, NM(2235), SITE(169619)); !equal(t260750, ({ 0.0; undefined; })); })); const Value t260755 = listOf((done2_109467 ? ({ Value t260751 = get(c2_109463, NM(2235), SITE(169620)); Value t260752 = get(c2_109463, NM(2307), SITE(169621)); Value t260753 = get(c2_109463, NM(2308), SITE(169622)); f5458(t260751, t260752, t260753, get(c2_109463, NM(425), SITE(169623))); }) : listed({(!looseEqual(get(get(c2_109463, NM(61), SITE(169626)), NM(2105), SITE(169627)), null) ? glue({({ const Value t260754[] = {get(get(c2_109463, NM(61), SITE(169624)), NM(2105), SITE(169625))}; call(f3_109465, undefined, t260754, uint32_t(1)); })}) : TX(2946)), (truthy(get(c2_109463, NM(12), SITE(169629))) ? TX(2) : glue({TX(14398), get(c2_109463, NM(425), SITE(169628)), TX(2884)}))}))); Value title_109468 = element(t260755, 0.0); Value sub3_109469 = element(t260755, 1.0);
Value rows6_109471 = ({ const Value t260758 = ({ const Value t260756 = listed({listed({TX(14399), Value(0.0)}), listed({TX(5451), Value(1.0)}), listed({TX(5467), Value(2.0)})}); ({ const Value t260757[] = {Value(function(w18565, "", 1, {c2_109463, f3_109465, speed_109466}, 2))}; invoke(t260756, NM(16), SITE(169630), t260757, uint32_t(1)); }); }); ({ const Value t260759[] = {TX(2)}; invoke(t260758, NM(17), SITE(169631), t260759, uint32_t(1)); }); });
Value gone2_109472 = ({ const Value t260761 = ({ const bool t260760 = !looseEqual(get(get(c2_109463, NM(61), SITE(169632)), NM(2105), SITE(169633)), null); !t260760 ? Value(t260760) : get(c2_109463, NM(1892), SITE(169634)); }); !truthy(t260761) ? t260761 : Value(!truthy(element(get(c2_109463, NM(1892), SITE(169635)), 3.0))); }); Value line10_109473 = ({ const Value t260765 = ({ const Value t260763 = listed({sub3_109469, (truthy(gone2_109472) ? TX(14400) : get(c2_109463, NM(147), SITE(169636))), (truthy(get(c2_109463, NM(12), SITE(169643))) ? glue({get(c2_109463, NM(425), SITE(169637)), TX(14401)}) : (truthy(({ const Value t260762 = get(c2_109463, NM(3998), SITE(169641)); !truthy(t260762) ? t260762 : Value(!truthy(get(c2_109463, NM(2537), SITE(169642)))); })) ? glue({get(c2_109463, NM(425), SITE(169638)), TX(14306)}) : (truthy(get(c2_109463, NM(2537), SITE(169640))) ? glue({TX(5144), get(c2_109463, NM(425), SITE(169639)), TX(2884)}) : TX(2))))}); ({ const Value t260764[] = {global(NM(332), SITE(169644))}; invoke(t260763, NM(70), SITE(169645), t260764, uint32_t(1)); }); }); ({ const Value t260766[] = {TX(67)}; invoke(t260765, NM(17), SITE(169646), t260766, uint32_t(1)); }); });
(void)({ const Value t260767 = get(self, NM(60), SITE(169647)); ({ const Value t260768[] = {glue({TX(2945), title_109468, TX(2948), line10_109473, TX(14402), get(c2_109463, NM(425), SITE(169648)), TX(14403), rows6_109471, (truthy(get(c2_109463, NM(2438), SITE(169651))) ? glue({TX(14404), element(get(c2_109463, NM(2438), SITE(169649)), 0.0), TX(2975), element(get(c2_109463, NM(2438), SITE(169650)), 1.0), TX(2857)}) : TX(2)), TX(14405), (truthy(get(c2_109463, NM(12), SITE(169652))) ? TX(2) : TX(14406)), TX(14407), (truthy(({ const Value t260769 = get(c2_109463, NM(2537), SITE(169653)); !truthy(t260769) ? t260769 : Value(!truthy(get(c2_109463, NM(12), SITE(169654)))); })) ? TX(2958) : TX(2)), TX(14408)})}; invoke(t260767, NM(3999), SITE(169655), t260768, uint32_t(1)); }); });
return undefined;
}
// lim2 159178
Value w18566(const Call& c) { (void)c;     Value x_109478 = c[0]; Value t260775 = c[1]; if (t260775.undef()) t260775 = Value(0.0); Value a2_109479 = t260775; Value t260776 = c[2]; if (t260776.undef()) t260776 = Value(1.0); Value b_109480 = t260776; 
return (less(x_109478, a2_109479, 0) ? a2_109479 : (less(x_109478, b_109480, 1) ? b_109480 : x_109478));
}
// function 159277
Value w18580(const Call& c) { (void)c;     Value v_109508 = c[0]; 
return ({ Value t261025; t261025 = get(({ const Value t261026 = get(v_109508, NM(124), SITE(169875)); if (t261026.none()) goto L261024; get(t261026, NM(186), SITE(169876)); }), NM(425), SITE(169877)); L261024: t261025; });
}
// function 159624
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value v_109553 = c[0]; 
return ({ const Value t261313 = get(v_109553, NM(51), SITE(170150)); !truthy(t261313) ? t261313 : Value(!truthy(({ const Value t261311 = G.SAD_5353; ({ const Value t261312[] = {get(v_109553, NM(2342), SITE(170151))}; invoke(t261311, NM(84), SITE(170152), t261312, uint32_t(1)); }); }))); });
}
// function 159892
Value w18637(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109685 = c.fn->held_()[0];  Value o_109689 = c[0]; 
return Value((!equal(o_109689, v_109685) && ({ Value t261853 = get(o_109689, NM(428), SITE(170669)); less(t261853, get(self, NM(174), SITE(170670)), 1); })));
}
// function 160296
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value e_109895 = c[0]; 
return Value(({ Value t262897 = ({ const Value t262894[] = {e_109895, TX(14462), TX(2103), TX(14465)}; call(G.at16_5367, undefined, t262894, uint32_t(4)); }); (num(t262897) * num(({ Value t262896 = ({ Value t262895 = get(e_109895, NM(549), SITE(171413)); add(t262895, Value((0.7 * num(get(e_109895, NM(426), SITE(171414)))))); }); add(t262896, Value((0.06 * num(get(e_109895, NM(502), SITE(171415)))))); }))); }));
}
// function 160303
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109902 = c[0]; 
return Value((({ Value t262938 = ({ Value t262935 = ({ const Value t262933[] = {e_109902, TX(14462), TX(13078)}; call(G.at16_5367, undefined, t262933, uint32_t(3)); }); add(t262935, Value((0.4 * num(({ const Value t262934[] = {e_109902, TX(13074), TX(14467), TX(14463)}; call(G.at16_5367, undefined, t262934, uint32_t(4)); }))))); }); (num(t262938) * num(({ Value t262937 = ({ double t262936 = (0.6 * num(get(e_109902, NM(502), SITE(171428)))); add(Value(t262936), get(e_109902, NM(426), SITE(171429))); }); add(t262937, Value((0.5 * num(get(e_109902, NM(549), SITE(171430)))))); }))); }) * 0.7));
}
// function 160316
Value w18772(const Call& c) { (void)c;     Value e_109913 = c[0]; 
return Value(({ Value t263000 = ({ Value t262996 = ({ const Value t262992 = e_109913; ({ const Value t262993[] = {TX(3654), TX(634)}; invoke(t262992, NM(81), SITE(171463), t262993, uint32_t(2)); }); }); add(t262996, Value((0.4 * num(({ const Value t262994 = e_109913; ({ const Value t262995[] = {TX(600)}; invoke(t262994, NM(81), SITE(171464), t262995, uint32_t(1)); }); }))))); }); (num(t263000) * num(({ Value t262999 = ({ Value t262998 = ({ Value t262997 = get(e_109913, NM(4086), SITE(171465)); add(t262997, get(e_109913, NM(426), SITE(171466))); }); add(t262998, Value((0.35 * num(get(e_109913, NM(549), SITE(171467)))))); }); add(t262999, Value((0.15 * num(get(e_109913, NM(502), SITE(171468)))))); }))); }));
}
// function 160440
Value w18881(const Call& c) { Globals& G = *now_; (void)c;     Value e_110025 = c[0]; 
return Value(({ Value t263739 = ({ const Value t263738[] = {get(e_110025, NM(505), SITE(171810)), Value(2.0), Value(5.0)}; call(G.up3_5365, undefined, t263738, uint32_t(3)); }); (num(t263739) * num(get(e_110025, NM(502), SITE(171811)))); }));
}
// function 160560
Value w18951(const Call& c) { (void)c;     Value e_110100 = c[0]; 
return Value(({ double t264157 = ({ double t264154 = ({ double t264151 = (truthy(({ const Value t264149 = get(e_110100, NM(1449), SITE(172013)); truthy(t264149) ? t264149 : Value(less(get(e_110100, NM(542), SITE(172014)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t264151 * num(({ Value t264150 = get(e_110100, NM(549), SITE(172015)); add(t264150, Value((0.8 * num(get(e_110100, NM(426), SITE(172016)))))); }))); }); (t264154 * num(({ const Value t264152 = e_110100; ({ const Value t264153[] = {Value(180.0), Value(265.0)}; invoke(t264152, NM(652), SITE(172017), t264153, uint32_t(2)); }); }))); }); (t264157 * num(({ const Value t264155 = e_110100; ({ const Value t264156[] = {TX(14451), TX(608), TX(26)}; invoke(t264155, NM(81), SITE(172018), t264156, uint32_t(3)); }); }))); }));
}
// function 160585
Value w18974(const Call& c) { (void)c;     Value e_110123 = c[0]; 
return Value(({ Value t264297 = ({ double t264293 = (0.25 * num(({ const Value t264289 = e_110123; ({ const Value t264290[] = {TX(600), TX(179), TX(486)}; invoke(t264289, NM(81), SITE(172091), t264290, uint32_t(3)); }); }))); add(Value(t264293), ({ const Value t264291 = e_110123; ({ const Value t264292[] = {Value(1500.0)}; invoke(t264291, NM(450), SITE(172092), t264292, uint32_t(1)); }); })); }); (num(t264297) * ({ double t264296 = ({ double t264294 = (num(get(e_110123, NM(4086), SITE(172093))) * 1.8); (t264294 + (0.35 * num(get(e_110123, NM(502), SITE(172094))))); }); (t264296 + ({ double t264295 = (equal(get(e_110123, NM(104), SITE(172095)), TX(2601)) ? 0.4 : 0.12); (t264295 * num(get(e_110123, NM(549), SITE(172096)))); })); })); }));
}
// wave 160743
Value w19057(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_110216 = c.fn->held_()[0];  Value p_110232 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t264968[] = {({ const Value t264969[] = {Value(77.0), Value(3.0), Value((num(get(S44_110216, NM(174), SITE(172511))) / num(p_110232)))}; call(G.noise_269, undefined, t264969, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5387, undefined, t264968, uint32_t(3)); })))));
}
// step 160764
Value w19063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110245 = c[0]; Value dt_110246 = c[1]; 
(void)({ const Value t264990 = self; const Value t264992 = get(t264990, NM(174), SITE(172531)); const Value t264993 = add(t264992, dt_110246); set(t264990, NM(174), t264993, SITE(172532)); t264993; });
Value t_110247 = get(self, NM(174), SITE(172533));
(void)({ const Value t264997 = ({ const Value t264996 = get(o_110245, NM(1912), SITE(172534)); !t264996.none() ? t264996 : ({ Value t264995 = get(self, NM(1912), SITE(172535)); add(t264995, Value(((num(({ const Value t264994 = get(o_110245, NM(1992), SITE(172536)); truthy(t264994) ? t264994 : Value(0.0); })) / 3.6) * num(dt_110246)))); }); }); set(self, NM(1912), t264997, SITE(172537)); t264997; });
double kmh_110248 = std::fabs(num(({ const Value t264998 = get(o_110245, NM(1992), SITE(172538)); truthy(t264998) ? t264998 : Value(0.0); })));
(void)({ const Value t264999 = o_110245; set(self, NM(3182), t264999, SITE(172539)); t264999; });
Value room9_110249 = (equal(get(o_110245, NM(104), SITE(172545)), TX(452)) ? ({ const Value t265006 = ({ Value t265001; t265001 = ({ const Value t265003 = ({ const Value t265002 = get(o_110245, NM(515), SITE(172540)); if (t265002.none()) goto L265000; get(t265002, NM(104), SITE(172541)); }); if (t265003.none()) goto L265000; const Value t265004 = get(t265003, NM(2091), SITE(172542)); if (t265004.none()) goto L265000; ({ const Value t265005[] = {get(o_110245, NM(515), SITE(172543)), get(self, NM(1912), SITE(172544))}; call(t265004, t265003, t265005, uint32_t(2)); }); }); L265000: t265001; }); truthy(t265006) ? t265006 : TX(2); }) : null);
if ((!truthy(get(o_110245, NM(104), SITE(172546))) || equal(room9_110249, TX(2)))) {
{
(void)({ const Value t265007 = Value(array()); set(self, NM(780), t265007, SITE(172547)); t265007; });
(void)({ const Value t265008 = get(self, NM(4089), SITE(172548)); invoke(t265008, NM(478), SITE(172549), nullptr, uint32_t(0)); });
(void)({ const Value t265009 = Value(array()); set(self, NM(4090), t265009, SITE(172550)); t265009; });
(void)({ const Value t265010 = ((kmh_110248 < 3.0) ? add(get(self, NM(757), SITE(172551)), dt_110246) : Value(0.0)); set(self, NM(757), t265010, SITE(172552)); t265010; });
if (truthy(get(o_110245, NM(104), SITE(172553)))) {
(void)({ const Value t265011 = self; ({ const Value t265012[] = {o_110245}; invoke(t265011, NM(4099), SITE(172554), t265012, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t265013 = get(self, NM(4100), SITE(172555)); !equal(t265013, get(o_110245, NM(104), SITE(172556))); })) {
{
if (truthy(get(self, NM(4100), SITE(172557)))) {
{
Value p_110252 = get(self, NM(1912), SITE(172558));
(void)({ const Value t265014 = self; invoke(t265014, NM(478), SITE(172559), nullptr, uint32_t(0)); });
(void)({ const Value t265015 = p_110252; set(self, NM(1912), t265015, SITE(172560)); t265015; });
}
}
(void)({ const Value t265016 = get(o_110245, NM(104), SITE(172561)); set(self, NM(4100), t265016, SITE(172562)); t265016; });
}
}
if ((((num(t_110247) - num(get(self, NM(256), SITE(172563)))) > 1.0) || !truthy(get(self, NM(472), SITE(172564))))) {
{
(void)({ const Value t265017 = t_110247; set(self, NM(256), t265017, SITE(172565)); t265017; });
(void)({ const Value t265018 = self; ({ const Value t265019[] = {o_110245}; invoke(t265018, NM(4101), SITE(172566), t265019, uint32_t(1)); }); });
(void)({ const Value t265022 = ({ const Value t265020 = self; ({ const Value t265021[] = {o_110245}; invoke(t265020, NM(2872), SITE(172567), t265021, uint32_t(1)); }); }); set(self, NM(472), t265022, SITE(172568)); t265022; });
(void)({ const Value t265023 = self; ({ const Value t265024[] = {Value(kmh_110248)}; invoke(t265023, NM(234), SITE(172569), t265024, uint32_t(1)); }); });
(void)({ const Value t265025 = self; invoke(t265025, NM(697), SITE(172570), nullptr, uint32_t(0)); });
}
}
Value e_110250 = get(self, NM(472), SITE(172571));
(void)({ const double t265026 = kmh_110248; set(e_110250, NM(1992), Value(t265026), SITE(172572)); t265026; });
(void)({ const Value t265027 = self; const Value t265029 = get(t265027, NM(4083), SITE(172573)); const Value t265030 = add(t265029, Value(({ double t265034 = ({ Value t265032 = ({ const Value t265031 = get(o_110245, NM(4102), SITE(172574)); truthy(t265031) ? t265031 : Value(0.0); }); (num(t265032) - num(get(self, NM(4083), SITE(172575)))); }); (t265034 * num(({ const Value t265033[] = {Value((num(dt_110246) * 5.0))}; call(G.lim4_5386, undefined, t265033, uint32_t(1)); }))); }))); set(t265027, NM(4083), t265030, SITE(172576)); t265030; });
double open11_110251 = ((kmh_110248 > 45.0) ? 0.0 : (truthy(get(o_110245, NM(2543), SITE(172578))) ? (0.3 * num(({ const Value t265035[] = {Value((1.0 - (num(get(self, NM(4083), SITE(172577))) * 3.0)))}; call(G.lim4_5386, undefined, t265035, uint32_t(1)); }))) : 1.0));
(void)({ const Value t265036 = self; const Value t265038 = get(t265036, NM(144), SITE(172579)); const Value t265039 = add(t265038, Value(({ double t265041 = (open11_110251 - num(get(self, NM(144), SITE(172580)))); (t265041 * num(({ const Value t265040[] = {Value((num(dt_110246) * (less(Value(open11_110251), get(self, NM(144), SITE(172581)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5386, undefined, t265040, uint32_t(1)); }))); }))); set(t265036, NM(144), t265039, SITE(172582)); t265039; });
(void)({ const Value t265042 = ((kmh_110248 < 3.0) ? add(get(self, NM(757), SITE(172583)), dt_110246) : Value(0.0)); set(self, NM(757), t265042, SITE(172584)); t265042; });
if ((less(get(self, NM(4083), SITE(172585)), Value(0.33), 1) && less(t_110247, ({ const Value t265043 = get(get(self, NM(2205), SITE(172586)), NM(4083), SITE(172587)); !t265043.none() ? t265043 : Value((-9.0)); }), 1))) {
{
(void)({ Value t265045 = get(self, NM(2205), SITE(172588)); ({ const Value t265044 = add(t_110247, Value(1.5)); set(t265045, NM(4083), t265044, SITE(172589)); t265044; }); });
(void)({ const Value t265046 = self; ({ const Value t265047[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t265046, NM(1169), SITE(172590), t265047, uint32_t(3)); }); });
if (less(({ const Value t265048 = self; invoke(t265048, NM(1391), SITE(172591), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t265049 = self; ({ const Value t265050[] = {Value(1.2), Value(0.7)}; invoke(t265049, NM(1737), SITE(172592), t265050, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t265053 = ({ const Value t265051 = get(o_110245, NM(1028), SITE(172593)); !truthy(t265051) ? t265051 : Value(!truthy(get(self, NM(4103), SITE(172594)))); }); !truthy(t265053) ? t265053 : Value(less(t_110247, ({ const Value t265052 = get(get(self, NM(2205), SITE(172595)), NM(1028), SITE(172596)); !t265052.none() ? t265052 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t265055 = get(self, NM(2205), SITE(172597)); ({ const Value t265054 = add(t_110247, Value(7.0)); set(t265055, NM(1028), t265054, SITE(172598)); t265054; }); });
(void)({ const Value t265056 = self; ({ const Value t265057[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t265056, NM(1169), SITE(172599), t265057, uint32_t(3)); }); });
(void)({ const Value t265058 = self; ({ const Value t265059[] = {Value(0.9), Value(0.85)}; invoke(t265058, NM(1737), SITE(172600), t265059, uint32_t(2)); }); });
}
}
(void)({ const bool t265060 = !!truthy(get(o_110245, NM(1028), SITE(172601))); set(self, NM(4103), Value(t265060), SITE(172602)); t265060; });
if (truthy(({ const Value t265062 = get(o_110245, NM(838), SITE(172603)); !truthy(t265062) ? t265062 : Value(less(t_110247, ({ const Value t265061 = get(get(self, NM(2205), SITE(172604)), NM(838), SITE(172605)); !t265061.none() ? t265061 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t265064 = get(self, NM(2205), SITE(172606)); ({ const Value t265063 = add(t_110247, Value(75.0)); set(t265064, NM(838), t265063, SITE(172607)); t265063; }); });
(void)({ const Value t265065 = self; ({ const Value t265066[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t265065, NM(1737), SITE(172608), t265066, uint32_t(3)); }); });
}
}
(void)({ const Value t265067 = self; ({ const Value t265068[] = {o_110245, dt_110246}; invoke(t265067, NM(4104), SITE(172609), t265068, uint32_t(2)); }); });
(void)({ const Value t265069 = self; ({ const Value t265070[] = {o_110245}; invoke(t265069, NM(2227), SITE(172610), t265070, uint32_t(1)); }); });
(void)({ const Value t265071 = self; ({ const Value t265072[] = {o_110245}; invoke(t265071, NM(1435), SITE(172611), t265072, uint32_t(1)); }); });
(void)({ const Value t265073 = self; ({ const Value t265074[] = {o_110245, dt_110246}; invoke(t265073, NM(3623), SITE(172612), t265074, uint32_t(2)); }); });
(void)({ const Value t265075 = self; ({ const Value t265076[] = {o_110245}; invoke(t265075, NM(4105), SITE(172613), t265076, uint32_t(1)); }); });
{ Value i_110253 = lengthOf(get(self, NM(2177), SITE(172614)), SITE(172615));
for (; truthy(({ const double t265078 = num(i_110253); i_110253 = Value((t265078 - 1.0)); t265078; })); ) {
if (less(get(({ Value t265079 = get(self, NM(2177), SITE(172616)); element(t265079, i_110253); }), NM(81), SITE(172617)), t_110247, 2)) {
(void)({ const Value t265082 = element(({ const Value t265080 = get(self, NM(2177), SITE(172618)); ({ const Value t265081[] = {i_110253, Value(1.0)}; invoke(t265080, NM(540), SITE(172619), t265081, uint32_t(2)); }); }), 0.0); invoke(t265082, NM(1140), SITE(172620), nullptr, uint32_t(0)); });
}
} }
if (less(t_110247, get(self, NM(3679), SITE(172621)), 1)) {
{
(void)({ const Value t265083 = add(t_110247, get(self, NM(698), SITE(172622))); set(self, NM(3679), t265083, SITE(172623)); t265083; });
(void)({ const Value t265086 = add(t_110247, Value((less(get(e_110250, NM(549), SITE(172626)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t265084 = self; invoke(t265084, NM(1391), SITE(172624), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t265085 = self; invoke(t265085, NM(1391), SITE(172625), nullptr, uint32_t(0)); }))))))); set(self, NM(2349), t265086, SITE(172627)); t265086; });
(void)({ const double t265089 = ({ double t265088 = ((num(get(self, NM(2349), SITE(172628))) - num(t_110247)) + 28.0); (t265088 + (45.0 * num(({ const Value t265087 = self; invoke(t265087, NM(1391), SITE(172629), nullptr, uint32_t(0)); })))); }); set(self, NM(698), Value(t265089), SITE(172630)); t265089; });
}
}
if (((kmh_110248 < 62.0) && !truthy(get(e_110250, NM(695), SITE(172631))))) {
{
for (Walk t265090(get(self, NM(780), SITE(172632))); t265090.next();) { Value r4_110254 = t265090.now();
if (less(t_110247, get(r4_110254, NM(113), SITE(172633)), 3)) {
(void)({ const Value t265091 = self; ({ const Value t265092[] = {r4_110254}; invoke(t265091, NM(467), SITE(172634), t265092, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t265093 = self; ({ const Value t265094[] = {Value(kmh_110248)}; invoke(t265093, NM(4106), SITE(172635), t265094, uint32_t(1)); }); });
for (Walk t265095(get(self, NM(780), SITE(172636))); t265095.next();) { Value r4_110255 = t265095.now();
(void)({ const Value t265096 = r4_110255; const Value t265098 = get(t265096, NM(7), SITE(172637)); const Value t265099 = add(t265098, Value((num(get(r4_110255, NM(2877), SITE(172638))) * num(dt_110246)))); set(t265096, NM(7), t265099, SITE(172639)); t265099; });
}
return undefined;
}
// function 161236
Value w19118(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110464 = c.fn->held_()[0];  const Value t265910 = listOf(c[0]); Value k_110484 = element(t265910, 0.0); Value L5_110485 = element(t265910, 1.0); Value f3_110486 = element(t265910, 2.0); 
return listed({k_110484, L5_110485, Value(({ Value t265917 = ({ const Value t265911[] = {({ const Value t265912[] = {e_110464}; call(f3_110486, undefined, t265912, uint32_t(1)); })}; call(G.lim4_5386, undefined, t265911, uint32_t(1)); }); (num(t265917) * (equal(k_110484, TX(1266)) ? 1.0 : ({ double t265916 = ({ double t265915 = (1.0 - num(({ const Value t265913[] = {Value((num(get(e_110464, NM(505), SITE(173416))) / 14.0))}; call(G.lim4_5386, undefined, t265913, uint32_t(1)); }))); (t265915 * ((((less(get(e_110464, NM(542), SITE(173418)), Value(0.1), 1) && !equal(k_110484, TX(14525))) && !equal(k_110484, TX(14526))) && !equal(k_110484, TX(14527))) ? (1.0 - (0.85 * num(({ const Value t265914[] = {Value((num(get(e_110464, NM(542), SITE(173417))) * 2.0))}; call(G.lim4_5386, undefined, t265914, uint32_t(1)); })))) : 1.0)); }); (t265916 * (1.0 - num(get(e_110464, NM(1078), SITE(173419))))); }))); }))});
}
// function 161895
Value w19197(const Call& c) { (void)c;   const Value c2_110751 = c.fn->held_()[0]; const Value b_110752 = c.fn->held_()[1];  Value ok2_110753 = c[0]; Value no_110754 = c[1]; 
Value p_110755 = ({ const Value t266920 = c2_110751; ({ const Value t266921[] = {({ const Value t266922 = b_110752; ({ const Value t266923[] = {Value(0.0)}; invoke(t266922, NM(74), SITE(174382), t266923, uint32_t(1)); }); }), ok2_110753, no_110754}; invoke(t266920, NM(4069), SITE(174383), t266921, uint32_t(3)); }); });
(void)({ Value t266925; t266925 = ({ const Value t266926 = p_110755; if (t266926.none()) goto L266924; const Value t266927 = get(t266926, NM(1340), SITE(174384)); if (t266927.none()) goto L266924; ({ const Value t266928[] = {ok2_110753, no_110754}; call(t266927, t266926, t266928, uint32_t(2)); }); }); L266924: t266925; });
return undefined;
}
// function 162731
Value w19280(const Call& c) { (void)c;     Value r4_111119 = c[0]; 
return (truthy(get(r4_111119, NM(1336), SITE(175554))) ? ({ const Value t268120 = r4_111119; invoke(t268120, NM(1337), SITE(175553), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162941
Value w19337(const Call& c) { (void)c;     Value w_111286 = c[0]; 
return ({ const Value t268604 = regex(TX(14564), ""); ({ const Value t268605[] = {w_111286}; invoke(t268604, NM(72), SITE(175883), t268605, uint32_t(1)); }); });
}
// function 162951
Value w19342(const Call& c) { (void)c;     Value c2_111293 = c[0]; 
return Value(!equal(Value(kindOf(c2_111293)), TX(1963)));
}
// function 164749
Value w19515(const Call& c) { (void)c;     Value f3_112177 = c[0]; 
return Value(less(get(f3_112177, NM(473), SITE(178109)), Value((-0.2)), 1));
}
// esc2 165629
Value w19608(const Call& c) { (void)c;     Value s2_112672 = c[0]; 
return ({ const Value t272151 = Value(toStr(s2_112672)); ({ const Value t272152[] = {regex(TX(14139), "g"), Value(function(w19609, "", 1, {}, 2))}; invoke(t272151, NM(1662), SITE(178914), t272152, uint32_t(2)); }); });
}
// leave 166472
Value w19672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112986 = get(self, NM(807), SITE(179953)); Value C7_112987 = get(self, NM(811), SITE(179954));
if (truthy(C7_112987)) {
{
(void)eraseName(C7_112987, NM(1059));
(void)({ Value t273197; t273197 = ({ const Value t273198 = get(C7_112987, NM(1037), SITE(179955)); if (t273198.none()) goto L273196; invoke(t273198, NM(478), SITE(179956), nullptr, uint32_t(0)); }); L273196: t273197; });
}
}
(void)({ const Value t273199 = Value(array()); set(T6_112986, NM(117), t273199, SITE(179957)); t273199; });
(void)({ const Value t273200 = null; set(T6_112986, NM(507), t273200, SITE(179958)); t273200; });
(void)({ const Value t273201 = get(T6_112986, NM(765), SITE(179959)); invoke(t273201, NM(1398), SITE(179960), nullptr, uint32_t(0)); });
return undefined;
}
// step 166507
Value w19676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_113006 = c[0]; Value st6_113007 = c[1]; 
Value T6_113008 = get(self, NM(807), SITE(180008)); Value w_113009 = get(T6_113008, NM(4), SITE(180009)); Value N8_113010 = get(H7_113006, NM(219), SITE(180010)); Value dt_113011 = ({ const Value t273243[] = {Value(({ Value t273245 = get(st6_113007, NM(507), SITE(180011)); (num(t273245) - num(({ const Value t273244 = get(T6_113008, NM(507), SITE(180012)); !t273244.none() ? t273244 : get(st6_113007, NM(507), SITE(180013)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t273243, uint32_t(3)); }); Value l_113012 = get(self, NM(117), SITE(180014));
(void)({ const Value t273246 = get(st6_113007, NM(507), SITE(180015)); set(T6_113008, NM(507), t273246, SITE(180016)); t273246; });
(void)({ const Value t273247 = get(st6_113007, NM(103), SITE(180017)); set(T6_113008, NM(103), t273247, SITE(180018)); t273247; });
(void)({ const Value t273249 = ({ const Value t273248 = get(st6_113007, NM(296), SITE(180019)); set(T6_113008, NM(429), t273248, SITE(180020)); t273248; }); set(T6_113008, NM(296), t273249, SITE(180021)); t273249; });
(void)({ const Value t273251 = ({ const Value t273250 = get(st6_113007, NM(677), SITE(180022)); !t273250.none() ? t273250 : Value(0.0); }); set(T6_113008, NM(677), t273251, SITE(180023)); t273251; });
(void)({ const Value t273253 = ({ const Value t273252 = get(st6_113007, NM(85), SITE(180024)); truthy(t273252) ? t273252 : Value(4.6); }); set(T6_113008, NM(85), t273253, SITE(180025)); t273253; });
(void)({ const Value t273254 = get(st6_113007, NM(83), SITE(180026)); set(T6_113008, NM(83), t273254, SITE(180027)); t273254; });
(void)({ const bool t273255 = equal(get(st6_113007, NM(83), SITE(180028)), Value(15.0)); set(T6_113008, NM(850), Value(t273255), SITE(180029)); t273255; });
(void)({ const bool t273256 = !!truthy(get(st6_113007, NM(442), SITE(180030))); set(T6_113008, NM(3103), Value(t273256), SITE(180031)); t273256; });
(void)({ const double t273258 = Jmax(0.0, num(({ const Value t273257 = get(st6_113007, NM(224), SITE(180032)); truthy(t273257) ? t273257 : Value(0.0); }))); set(T6_113008, NM(224), Value(t273258), SITE(180033)); t273258; });
(void)({ const Value t273259 = dt_113011; set(T6_113008, NM(3031), t273259, SITE(180034)); t273259; });
(void)({ const Value t273260 = Value(array()); set(T6_113008, NM(3008), t273260, SITE(180035)); t273260; });
Value q2_113013 = ({ const Value t273263 = ({ const Value t273261 = w_113009; ({ const Value t273262[] = {get(st6_113007, NM(103), SITE(180036))}; invoke(t273261, NM(661), SITE(180037), t273262, uint32_t(1)); }); }); set(T6_113008, NM(707), t273263, SITE(180038)); t273263; });
(void)({ const Value t273265 = ({ const Value t273264[] = {q2_113013, Value(1.0)}; call(G.lanesOf_300, undefined, t273264, uint32_t(2)); }); set(T6_113008, NM(1517), t273265, SITE(180039)); t273265; });
(void)({ const bool t273266 = true; set(get(T6_113008, NM(1520), SITE(180040)), NM(220), Value(t273266), SITE(180041)); t273266; });
(void)({ const Value t273267 = null; set(get(T6_113008, NM(1520), SITE(180042)), NM(152), t273267, SITE(180043)); t273267; });
if (!equal(get(T6_113008, NM(117), SITE(180044)), l_113012)) {
(void)({ const Value t273268 = l_113012; set(T6_113008, NM(117), t273268, SITE(180045)); t273268; });
}
(void)({ const double t273269 = 0.0; set(l_113012, NM(82), Value(t273269), SITE(180046)); t273269; });
for (Walk t273270(get(N8_113010, NM(843), SITE(180047))); t273270.next();) { Value o_113014 = t273270.now();
{
(void)({ const double t273272 = ({ Value t273271 = get(o_113014, NM(8), SITE(180048)); (num(t273271) / G.LANE_288); }); set(o_113014, NM(81), Value(t273272), SITE(180049)); t273272; });
(void)({ const Value t273275 = ({ Value t273274 = ({ const Value t273273 = get(o_113014, NM(374), SITE(180050)); truthy(t273273) ? t273273 : Value(0.0); }); add(t273274, Value((num(get(o_113014, NM(296), SITE(180051))) * num(dt_113011)))); }); set(o_113014, NM(374), t273275, SITE(180052)); t273275; });
(void)({ const Value t273276 = l_113012; ({ const Value t273277[] = {o_113014}; invoke(t273276, NM(2), SITE(180053), t273277, uint32_t(1)); }); });
}
}
{ double i_113015 = 0.0; double n3_113016 = 0.0;
for (; ({ double t273279 = i_113015; less(Value(t273279), lengthOf(get(N8_113010, NM(1567), SITE(180054)), SITE(180055)), 0); }); (i_113015 = (i_113015 + 1.0))) {
{
Value f3_113017 = ({ Value t273280 = get(N8_113010, NM(1567), SITE(180056)); element(t273280, i_113015); });
if (truthy(get(f3_113017, NM(1077), SITE(180057)))) {
continue;
}
Value o_113018 = ({ const Value t273282 = get(self, NM(1516), SITE(180058)); const Value t273283 = Value(n3_113016); Value t273281 = element(t273282, t273283); if (!truthy(t273281)) { t273281 = ({ const Value t273284 = self; ({ const Value t273285[] = {f3_113017, Value(n3_113016)}; invoke(t273284, NM(1914), SITE(180059), t273285, uint32_t(2)); }); }); put(t273282, t273283, t273281); } t273281; });
(n3_113016 = (n3_113016 + 1.0));
(void)({ const Value t273290 = (less(dt_113011, Value(0.0), 1) ? ({ Value t273289 = get(o_113018, NM(60), SITE(180060)); add(t273289, Value(({ double t273288 = ({ double t273287 = (({ Value t273286 = get(f3_113017, NM(296), SITE(180061)); (num(t273286) - num(get(o_113018, NM(296), SITE(180062)))); }) / num(dt_113011)); (t273287 - num(get(o_113018, NM(60), SITE(180063)))); }); (t273288 * Jmin(1.0, (num(dt_113011) * 8.0))); }))); }) : get(o_113018, NM(60), SITE(180064))); set(o_113018, NM(60), t273290, SITE(180065)); t273290; });
(void)({ const Value t273291 = get(f3_113017, NM(103), SITE(180066)); set(o_113018, NM(103), t273291, SITE(180067)); t273291; });
(void)({ const Value t273292 = get(f3_113017, NM(296), SITE(180068)); set(o_113018, NM(296), t273292, SITE(180069)); t273292; });
(void)({ const double t273294 = ({ Value t273293 = get(f3_113017, NM(8), SITE(180070)); (num(t273293) / G.LANE_288); }); set(o_113018, NM(81), Value(t273294), SITE(180071)); t273294; });
(void)({ const Value t273296 = ({ const Value t273295 = get(f3_113017, NM(392), SITE(180072)); truthy(t273295) ? t273295 : Value(0.0); }); set(o_113018, NM(392), t273296, SITE(180073)); t273296; });
(void)({ const Value t273297 = o_113018; const Value t273299 = get(t273297, NM(374), SITE(180074)); const Value t273300 = add(t273299, Value((num(get(f3_113017, NM(296), SITE(180075))) * num(dt_113011)))); set(t273297, NM(374), t273300, SITE(180076)); t273300; });
(void)({ const Value t273301 = get(f3_113017, NM(2034), SITE(180077)); set(o_113018, NM(2034), t273301, SITE(180078)); t273301; });
(void)({ const Value t273302 = get(f3_113017, NM(143), SITE(180079)); set(o_113018, NM(2373), t273302, SITE(180080)); t273302; });
(void)({ const Value t273303 = l_113012; ({ const Value t273304[] = {o_113018}; invoke(t273303, NM(2), SITE(180081), t273304, uint32_t(1)); }); });
}
} }
{
Value z_113019 = add(Value(30.0), ({ const Value t273305[] = {q2_113013, get(T6_113008, NM(143), SITE(180082))}; call(G.oursAt_297, undefined, t273305, uint32_t(2)); })); double edge8_113020 = (({ double t273310 = (num(({ const Value t273306 = T6_113008; ({ const Value t273307[] = {q2_113013}; invoke(t273306, NM(3014), SITE(180083), t273307, uint32_t(1)); }); })) - num(z_113019)); Jmax(t273310, (num(z_113019) - num(({ const Value t273308 = T6_113008; ({ const Value t273309[] = {q2_113013}; invoke(t273308, NM(3015), SITE(180084), t273309, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t273314 = get(T6_113008, NM(1064), SITE(180087)); ({ const Value t273313 = (truthy(({ const bool t273312 = (std::fabs(num(get(st6_113007, NM(296), SITE(180085)))) < 2.0); t273312 ? Value(t273312) : get(st6_113007, NM(442), SITE(180086)); })) ? Value(0.0) : ({ const Value t273311[] = {Value(edge8_113020), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t273311, uint32_t(3)); })); set(t273314, NM(1415), t273313, SITE(180088)); t273313; }); });
(void)({ Value t273316 = get(T6_113008, NM(1064), SITE(180091)); ({ const double t273315 = (less(get(get(T6_113008, NM(1064), SITE(180089)), NM(1415), SITE(180090)), Value(0.0), 1) ? Jmax(0.0, edge8_113020) : 0.0); set(t273316, NM(64), Value(t273315), SITE(180092)); t273315; }); });
}
(void)({ const Value t273317 = get(T6_113008, NM(765), SITE(180093)); ({ const Value t273318[] = {st6_113007}; invoke(t273317, NM(2198), SITE(180094), t273318, uint32_t(1)); }); });
return T6_113008;
}
// clamp33 166590
Value w19681(const Call& c) { (void)c;     Value x_113035 = c[0]; Value t273349 = c[1]; if (t273349.undef()) t273349 = Value(0.0); Value a2_113036 = t273349; Value t273350 = c[2]; if (t273350.undef()) t273350 = Value(1.0); Value b_113037 = t273350; 
return (less(x_113035, a2_113036, 0) ? a2_113036 : (less(x_113035, b_113037, 1) ? b_113037 : x_113035));
}
// fit 167218
Value w19728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113310 = c[0]; 
Value g_113311 = get(get(self, NM(3870), SITE(180810)), NM(3876), SITE(180811)); Value i_113312 = ({ const Value t274067 = g_113311; invoke(t274067, NM(1146), SITE(180812), nullptr, uint32_t(0)); }); Value kg_113313 = ({ const Value t274069 = get(({ const Value t274068 = g_113311; invoke(t274068, NM(2444), SITE(180813), nullptr, uint32_t(0)); }), NM(2529), SITE(180814)); truthy(t274069) ? t274069 : Value(1400.0); }); Value key7_113314 = add(add(i_113312, TX(115)), kg_113313);
if (equal(get(self, NM(1146), SITE(180815)), key7_113314)) {
return undefined;
}
(void)({ const Value t274070 = key7_113314; set(self, NM(1146), t274070, SITE(180816)); t274070; });
Value b_113315 = ({ const Value t274071[] = {i_113312}; call(G.bodyOf_127, undefined, t274071, uint32_t(1)); });
(void)({ const Value t274073 = ({ const Value t274072[] = {b_113315, kg_113313}; call(G.shoes_5270, undefined, t274072, uint32_t(2)); }); set(self, NM(273), t274073, SITE(180817)); t274073; });
(void)({ const Value t274075 = ({ const Value t274074[] = {i_113312, b_113315}; call(G.airOf2_5287, undefined, t274074, uint32_t(2)); }); set(self, NM(732), t274075, SITE(180818)); t274075; });
(void)({ const Value t274076 = b_113315; set(self, NM(6), t274076, SITE(180819)); t274076; });
(void)({ const Value t274077 = get(self, NM(150), SITE(180820)); ({ const Value t274078[] = {get(self, NM(273), SITE(180821))}; invoke(t274077, NM(1961), SITE(180822), t274078, uint32_t(1)); }); });
Value A3_113316 = ({ const Value t274079 = element(G.ART2_708, b_113315); truthy(t274079) ? t274079 : element(G.ART2_708, 21.0); });
(void)({ const Value t274080 = global(NM(50), SITE(180823)); ({ const Value t274081[] = {get(self, NM(1077), SITE(180824)), made(SHAPE(2721), {lengthOf(A3_113316, SITE(180825)), kg_113313, Value((2.0 * num(({ const Value t274082[] = {made(SHAPE(2722), {(truthy(({ const Value t274083 = G.BIKES4_5269; ({ const Value t274084[] = {b_113315}; invoke(t274083, NM(84), SITE(180826), t274084, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_113316, SITE(180827)), Value(equal(b_113315, Value(15.0)))})}; call(G.halfOf_1802, undefined, t274082, uint32_t(1)); }))))})}; invoke(t274080, NM(55), SITE(180828), t274081, uint32_t(2)); }); });
return undefined;
}
// walk 168095
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_113597 = c[0]; 
if (truthy(({ const bool t275414 = !truthy(get(self, NM(2598), SITE(182211))); t275414 ? Value(t275414) : get(self, NM(143), SITE(182212)); }))) {
return Value(false);
}
return ({ const Value t275415 = get(self, NM(1093), SITE(182213)); ({ const Value t275416[] = {kind3_113597}; invoke(t275415, NM(2603), SITE(182214), t275416, uint32_t(1)); }); });
}
// floor 168731
Value w19862(const Call& c) { (void)c;   const Value f3_113872 = c.fn->held_()[0];   
return Value((truthy(get(f3_113872, NM(260), SITE(184455))) ? 0.797 : 0.715));
}
// function 168830
Value w19877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_114007 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_114005 = num(c.fn->held_()[1]); const Value on14_114006 = c.fn->held_()[2]; const Value W9_114003 = c.fn->held_()[3]; Box* done2_114008 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113895 = c.fn->held_()[6]; const Value y2_113999 = c.fn->held_()[7]; const Value soft9_113891 = c.fn->held_()[8]; const Value x_113866 = c.fn->held_()[9]; const double e_113893 = num(c.fn->held_()[10]); Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_114004 = num(c.fn->held_()[14]);  const Value t277227 = listOf(c[0]); Value s2_114019 = element(t277227, 0.0); Value bright3_114020 = element(t277227, 2.0); Value sign4_114021 = element(t277227, 3.0); Value k_114022 = c[1]; 
Value X_114023 = X0_114007->v;
if (truthy(({ const Value t277234 = ({ const Value t277231 = ({ const bool t277228 = (less(k_114022, Value(0.0), 1) && less(k_114022, Value(n3_114005), 0)); !t277228 ? Value(t277228) : s2_114019; }); !truthy(t277231) ? t277231 : ({ const Value t277229[] = {listed({X_114023, ({ Value t277230 = X_114023; add(t277230, element(W9_114003, k_114022)); })})}; call(on14_114006, undefined, t277229, uint32_t(1)); }); }); !truthy(t277234) ? t277234 : Value(!truthy(({ const Value t277232[] = {listed({done2_114008->v, ({ Value t277233 = done2_114008->v; add(t277233, element(W9_114003, k_114022)); })})}; call(on14_114006, undefined, t277232, uint32_t(1)); }))); }))) {
(void)(X_114023 = done2_114008->v);
}
if (truthy(s2_114019)) {
(void)(done2_114008->v = add(({ Value t277235 = X_114023; add(t277235, element(W9_114003, k_114022)); }), Value(12.0)));
}
if (truthy(({ const Value t277240 = ({ const bool t277236 = equal(sign4_114021, wedge2_113901->v); !t277236 ? Value(t277236) : inside13_113895; }); !truthy(t277240) ? t277240 : ({ const Value t277237 = get(self, NM(1603), SITE(184482)); ({ const Value t277238[] = {X_114023, Value((num(y2_113999) - 10.0)), ({ Value t277239 = X_114023; add(t277239, element(W9_114003, k_114022)); }), add(y2_113999, Value(1.0))}; invoke(t277237, NM(176), SITE(184483), t277238, uint32_t(4)); }); }); }))) {
(void)(s2_114019 = TX(2));
}
(void)({ const Value t277241 = (equal(Value(kindOf(bright3_114020)), TX(495)) ? bright3_114020 : (truthy(bright3_114020) ? get(G.C_30, NM(39), SITE(184484)) : soft9_113891)); set(x_113866, NM(27), t277241, SITE(184485)); t277241; });
if (equal(k_114022, Value(n3_114005))) {
{
(void)({ const Value t277242 = TX(9); set(x_113866, NM(31), t277242, SITE(184486)); t277242; });
(void)({ const Value t277243[] = {x_113866, s2_114019, Value(e_113893), y2_113999}; call(G.ink_55, undefined, t277243, uint32_t(4)); });
(void)({ const Value t277244 = TX(13); set(x_113866, NM(31), t277244, SITE(184487)); t277244; });
}
} else {
{
if (truthy(({ const Value t277245 = sign4_114021; !truthy(t277245) ? t277245 : s2_114019; }))) {
(void)({ const Value t277246[] = {X_114023, y2_113999}; call(sign4_114021, undefined, t277246, uint32_t(2)); });
}
if (truthy(({ const Value t277247 = pour_113908->v; !truthy(t277247) ? t277247 : Value(equal(s2_114019, fuel2_113909->v)); }))) {
{
(void)({ const Value t277248[] = {X_114023, y2_113999}; call(level2_113911->v, undefined, t277248, uint32_t(2)); });
(void)({ const Value t277249 = TX(12); set(x_113866, NM(27), t277249, SITE(184488)); t277249; });
}
}
(void)({ const Value t277250[] = {x_113866, s2_114019, ({ Value t277251 = X_114023; add(t277251, Value((truthy(sign4_114021) ? 16.0 : 0.0))); }), y2_113999}; call(G.ink_55, undefined, t277250, uint32_t(4)); });
}
}
(void)(X0_114007->v = ({ Value t277252 = X0_114007->v; add(t277252, add(element(W9_114003, k_114022), Value((free4_114004 / n3_114005)))); }));
return undefined;
}
// reset 169196
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277425 = null; set(self, NM(58), t277425, SITE(184618)); t277425; });
(void)({ const double t277426 = 0.0; set(self, NM(143), Value(t277426), SITE(184619)); t277426; });
(void)({ const double t277427 = 0.0; set(self, NM(296), Value(t277427), SITE(184620)); t277427; });
(void)({ const double t277428 = 0.0; set(self, NM(174), Value(t277428), SITE(184621)); t277428; });
(void)({ const Value t277429 = null; set(self, NM(2664), t277429, SITE(184622)); t277429; });
return undefined;
}
// mark 169626
Value w19969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277905 = get(self, NM(1056), SITE(185043)); ({ const Value t277906[] = {Value(function(w19970, "", 2, {self}, 2))}; invoke(t277905, NM(21), SITE(185044), t277906, uint32_t(1)); }); });
(void)({ const Value t277909 = get(({ const Value t277907 = get(self, NM(547), SITE(185045)); ({ const Value t277908[] = {TX(14821)}; invoke(t277907, NM(2586), SITE(185046), t277908, uint32_t(1)); }); }), NM(18), SITE(185047)); ({ const Value t277910[] = {TX(4127), Value(({ Value t277911 = get(self, NM(2140), SITE(185048)); equal(t277911, Value((num(get(self, NM(126), SITE(185049))) - 1.0))); }))}; invoke(t277909, NM(19), SITE(185050), t277910, uint32_t(2)); }); });
(void)({ const Value t277912 = self; invoke(t277912, NM(1309), SITE(185051), nullptr, uint32_t(0)); });
return undefined;
}
// steer 169696
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_114373 = c[0]; 
if (truthy(({ const Value t277993 = ({ const Value t277992 = get(get(self, NM(171), SITE(185136)), NM(1339), SITE(185137)); truthy(t277992) ? t277992 : Value(!equal(get(self, NM(2140), SITE(185138)), Value(0.0))); }); truthy(t277993) ? t277993 : Value((!equal(get(self, NM(1230), SITE(185139)), TX(5130)) && !equal(get(self, NM(1230), SITE(185140)), TX(14843)))); }))) {
return undefined;
}
Value n3_114374 = ({ const Value t277994[] = {add(get(self, NM(753), SITE(185141)), side8_114373), Value(0.0), Value(2.0)}; call(G.clamp39_5612, undefined, t277994, uint32_t(3)); });
if (equal(n3_114374, get(self, NM(753), SITE(185142)))) {
{
(void)({ const Value t277995 = side8_114373; set(self, NM(2784), t277995, SITE(185143)); t277995; });
if (equal(get(self, NM(1230), SITE(185144)), TX(5130))) {
(void)({ const Value t277996 = self; ({ const Value t277997[] = {TX(83)}; invoke(t277996, NM(2356), SITE(185145), t277997, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t277998 = n3_114374; set(self, NM(753), t277998, SITE(185146)); t277998; });
(void)({ const Value t277999 = self; const Value t278001 = get(t277999, NM(2792), SITE(185147)); const double t278002 = double(i32(num(t278001)) | i32((less(side8_114373, Value(0.0), 0) ? 1.0 : 2.0))); set(t277999, NM(2792), Value(t278002), SITE(185148)); t278002; });
if (equal(get(self, NM(1230), SITE(185149)), TX(5130))) {
(void)({ const Value t278003 = self; ({ const Value t278004[] = {(equal(get(self, NM(2792), SITE(185150)), Value(3.0)) ? TX(60) : TX(3021))}; invoke(t278003, NM(2356), SITE(185151), t278004, uint32_t(1)); }); });
}
return undefined;
}
// function 170217
Value w20033(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_114622 = c[0]; Value i_114623 = c[1]; 
if ((!truthy(hit3_114618->v) && (std::fabs((num(v_114622) - num(element(get(get(self, NM(456), SITE(185768)), NM(60), SITE(185769)), i_114623)))) > 0.6))) {
(void)(hit3_114618->v = ({ Value t278709 = add(TX(72), i_114623); add(t278709, (less(v_114622, element(get(get(self, NM(456), SITE(185770)), NM(60), SITE(185771)), i_114623), 1) ? TX(2974) : TX(114))); }));
}
return undefined;
}
// lines 172212
Value w20150(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14940)}), listed({TX(2651), TX(14941), TX(14942)}), listed({TX(2651), TX(14943), TX(14942)}), listed({TX(2), TX(14944)}), listed({TX(2651), TX(14945), TX(14946)}), listed({TX(2651), TX(14947), TX(113)}), listed({TX(2), TX(14948)}), listed({TX(14949), TX(14950), TX(14048)}), listed({TX(2651), TX(14951), TX(14952)}), listed({TX(2651), TX(14953), TX(117)}), listed({TX(14949), TX(14954), TX(14048)}), listed({TX(2651), TX(14955), TX(4260)})});
}
// with 172657
Value w20289(const Call& c) { (void)c;      
return made(SHAPE(2808), {TX(15471)});
}
// function 173062
Value w20396(const Call& c) { (void)c;     Value x_115352 = c[0]; 
return get(get(x_115352, NM(116), SITE(187867)), NM(100), SITE(187868));
}
// function 174683
Value w20709(const Call& c) { (void)c;     Value x_115803 = c[0]; 
return get(x_115803, NM(116), SITE(188450));
}
// function 175175
Value w20772(const Call& c) { (void)c;   const Value c2_115997 = c.fn->held_()[0];  Value g_116001 = c[0]; 
return Value(({ Value t282214 = get(g_116001, NM(1146), SITE(189147)); !equal(t282214, get(c2_115997, NM(80), SITE(189148))); }));
}
// clampDial 175964
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value e_116158 = c[0]; Value v_116159 = c[1]; 
Value c2_116160 = ({ Value t282562 = G.CLASSES_5803; element(t282562, get(e_116158, NM(2310), SITE(189460))); });
return ({ const Value t282563[] = {(truthy(({ const Value t282565 = c2_116160; !truthy(t282565) ? t282565 : Value(equal(get(e_116158, NM(1458), SITE(189463)), Value(2.0))); })) ? ({ const Value t282564[] = {v_116159, get(c2_116160, NM(319), SITE(189461)), get(c2_116160, NM(320), SITE(189462))}; call(G.clamp43_5752, undefined, t282564, uint32_t(3)); }) : v_116159)}; call(G.r2_5753, undefined, t282563, uint32_t(1)); });
}
// function 176534
Value w20861(const Call& c) { (void)c;     Value c2_116200 = c[0]; 
return get(c2_116200, NM(532), SITE(189533));
}
// function 176641
Value w20899(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116271 = c[0]; 
return ({ const Value t282886[] = {glue({TX(16330), ({ const Value t282887[] = {get(c2_116271, NM(532), SITE(189831))}; call(G.the_5777, undefined, t282887, uint32_t(1)); })}), listed({TX(1567), Value(toStr(get(c2_116271, NM(80), SITE(189832))))}), made(SHAPE(852), {TX(16331)})}; call(G.go_6014, undefined, t282886, uint32_t(3)); });
}
// function 176671
Value w20907(const Call& c) { (void)c;   const Value c2_116298 = c.fn->held_()[0];  Value x_116299 = c[0]; 
return Value(({ Value t283012 = get(x_116299, NM(80), SITE(189997)); equal(t283012, get(c2_116298, NM(80), SITE(189998))); }));
}
// function 176727
Value w20943(const Call& c) { (void)c;     Value x_116373 = c[0]; Value y_116374 = c[1]; 
return Value(({ double t283421 = f5778(y_116374); (t283421 - f5778(x_116373)); }));
}
// function 176733
Value w20949(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116377 = c.fn->held_()[0];  Value k2_116392 = c[0]; 
return Value((equal(get(element(G.GEAR_5872, k2_116392), NM(425), SITE(190606)), TX(3155)) && !truthy(element(get(s2_116377, NM(38), SITE(190607)), k2_116392))));
}
// function 176758
Value w20969(const Call& c) { (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value gone2_116384 = c.fn->held_()[1];  Value f3_116421 = c[0]; 
return ({ const Value t283754 = listed({TX(3155), TX(3161)}); ({ const Value t283755[] = {Value(function(w20970, "", 1, {c2_116380, f3_116421, gone2_116384}, 2))}; invoke(t283754, NM(16), SITE(190681), t283755, uint32_t(1)); }); });
}
// function 176775
Value w20982(const Call& c) { (void)c;     Value x_116438 = c[0]; 
return ({ const Value t283810 = ({ const Value t283806 = ({ const Value t283805 = get(x_116438, NM(779), SITE(190731)); !truthy(t283805) ? t283805 : Value(!truthy(get(get(x_116438, NM(779), SITE(190732)), NM(1128), SITE(190733)))); }); !truthy(t283806) ? t283806 : Value(!truthy(get(get(x_116438, NM(779), SITE(190734)), NM(127), SITE(190735)))); }); !truthy(t283810) ? t283810 : ({ const bool t283809 = !truthy(get(get(x_116438, NM(302), SITE(190736)), NM(442), SITE(190737))); t283809 ? Value(t283809) : ({ const Value t283807 = regex(TX(16328), ""); ({ const Value t283808[] = {get(get(x_116438, NM(302), SITE(190738)), NM(442), SITE(190739))}; invoke(t283807, NM(72), SITE(190740), t283808, uint32_t(1)); }); }); }); });
}
// hear 177240
Value w21105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116736 = c[0]; Value broke_116737 = c[1]; Value hand7_116738 = c[2]; 
const Value t284723 = get(self, NM(3876), SITE(191878)); needObject(t284723); Value S44_116739 = get(t284723, NM(863), SITE(191879)); Value host5_116740 = get(t284723, NM(2428), SITE(191880));
if (!truthy(car3_116736)) {
return ({ const Value t284724 = self; invoke(t284724, NM(2349), SITE(191881), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_116739, NM(654), SITE(191882)))) {
return undefined;
}
if (!truthy(get(self, NM(1316), SITE(191883)))) {
(void)({ const Value t284725 = self; ({ const Value t284726[] = {made(SHAPE(2926), {Value(true), car3_116736, Value(true)})}; invoke(t284725, NM(137), SITE(191884), t284726, uint32_t(1)); }); });
}
(void)({ const Value t284727 = car3_116736; set(get(S44_116739, NM(654), SITE(191885)), NM(1146), t284727, SITE(191886)); t284727; });
(void)({ const Value t284728 = get(car3_116736, NM(532), SITE(191887)); set(S44_116739, NM(532), t284728, SITE(191888)); t284728; });
(void)({ const Value t284729 = ({ 0.0; undefined; }); set(S44_116739, NM(2542), t284729, SITE(191889)); t284729; });
(void)({ const Value t284730 = TX(2387); set(S44_116739, NM(1230), t284730, SITE(191890)); t284730; });
if (truthy(hand7_116738)) {
(void)({ const Value t284732 = ({ Obj* t284731 = object(2); copyInto(t284731, get(S44_116739, NM(2548), SITE(191891))); t284731->put(NM(743), Value(2.0)); Value{t284731}; }); set(S44_116739, NM(2548), t284732, SITE(191892)); t284732; });
}
(void)({ const Value t284733 = get(self, NM(3876), SITE(191893)); invoke(t284733, NM(3972), SITE(191894), nullptr, uint32_t(0)); });
(void)({ const Value t284734[] = {get(self, NM(221), SITE(191896))}; call(global(NM(2556), SITE(191895)), undefined, t284734, uint32_t(1)); });
(void)({ const Value t284735 = host5_116740; ({ const Value t284736[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t284735, NM(2539), SITE(191897), t284736, uint32_t(2)); }); });
if (truthy(hand7_116738)) {
{
(void)({ const Value t284737 = host5_116740; ({ const Value t284738[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284737, NM(2539), SITE(191898), t284738, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_116741 = ({ const Value t284739 = global(NM(218), SITE(191899)); invoke(t284739, NM(219), SITE(191900), nullptr, uint32_t(0)); });
(void)({ const Value t284740 = host5_116740; ({ const Value t284741[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t284740, NM(2539), SITE(191901), t284741, uint32_t(2)); }); });
(void)({ const Value t284742[] = {Value(function(w21106, "", 0, {host5_116740, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(191902)), undefined, t284742, uint32_t(2)); });
(void)({ const Value t284744 = ({ const Value t284743[] = {Value(function(w21107, "", 0, {host5_116740, t0_116741, broke_116737, S44_116739, car3_116736, self}, 2)), Value(60.0)}; call(global(NM(2559), SITE(191903)), undefined, t284743, uint32_t(2)); }); set(self, NM(221), t284744, SITE(191904)); t284744; });
return undefined;
}
// function 178373
Value w21219(const Call& c) { (void)c;     Value c2_117009 = c[0]; 
if (truthy(({ Value t285438; t285438 = ({ const Value t285439 = get(get(c2_117009, NM(103), SITE(192617)), NM(1577), SITE(192618)); if (t285439.none()) goto L285437; ({ const Value t285440[] = {TX(1246)}; invoke(t285439, NM(443), SITE(192619), t285440, uint32_t(1)); }); }); L285437: t285438; }))) {
return undefined;
}
Value st6_117010 = get(c2_117009, NM(1621), SITE(192620)); Value a2_117011 = get(st6_117010, NM(732), SITE(192621)); Value t_117012 = get(st6_117010, NM(507), SITE(192622));
(void)({ const double t285441 = (0.1 + (0.06 * std::sin((num(get(c2_117009, NM(174), SITE(192623))) * 0.5)))); set(st6_117010, NM(732), Value(t285441), SITE(192624)); t285441; });
(void)({ const Value t285442 = get(c2_117009, NM(174), SITE(192625)); set(st6_117010, NM(507), t285442, SITE(192626)); t285442; });
(void)({ const double t285443 = (num(get(c2_117009, NM(174), SITE(192627))) * 3.0); set(st6_117010, NM(1799), Value(t285443), SITE(192628)); t285443; });
(void)({ const double t285445 = ({ double t285444 = (9.25 * num(get(c2_117009, NM(174), SITE(192629)))); (t285444 - (2.7 * std::cos((num(get(c2_117009, NM(174), SITE(192630))) * 0.5)))); }); set(st6_117010, NM(4180), Value(t285445), SITE(192631)); t285445; });
(void)({ const double t285447 = ({ double t285446 = (1.35 * num(get(c2_117009, NM(174), SITE(192632)))); (t285446 - (1.62 * std::cos((num(get(c2_117009, NM(174), SITE(192633))) * 0.5)))); }); set(st6_117010, NM(1144), Value(t285447), SITE(192634)); t285447; });
(void)({ const Value t285448 = st6_117010; ({ const Value t285449[] = {get(c2_117009, NM(7), SITE(192635))}; invoke(t285448, NM(4188), SITE(192636), t285449, uint32_t(1)); }); });
(void)({ const Value t285450 = a2_117011; set(st6_117010, NM(732), t285450, SITE(192637)); t285450; });
(void)({ const Value t285451 = t_117012; set(st6_117010, NM(507), t285451, SITE(192638)); t285451; });
return undefined;
}
// key4 179408
Value w21372(const Call& c) { (void)c;     Value s2_117355 = c[0]; 
return ({ const Value t286256 = listed({get(s2_117355, NM(294), SITE(193184)), get(s2_117355, NM(3463), SITE(193185)), get(s2_117355, NM(2437), SITE(193186)), get(s2_117355, NM(137), SITE(193187)), get(s2_117355, NM(2263), SITE(193188)), get(s2_117355, NM(2438), SITE(193189)), get(s2_117355, NM(167), SITE(193190))}); invoke(t286256, NM(17), SITE(193191), nullptr, uint32_t(0)); });
}
// mixc17 179778
Value w21486(const Call& c) { (void)c;     Value a2_117515 = c[0]; Value b_117516 = c[1]; Value u_117517 = c[2]; 
return ({ const Value t286704 = a2_117515; ({ const Value t286705[] = {Value(function(w21487, "", 2, {b_117516, u_117517}, 2))}; invoke(t286704, NM(16), SITE(193518), t286705, uint32_t(1)); }); });
}
// function 180887
Value w21571(const Call& c) { (void)c;     const Value t287410 = listOf(c[0]); Value k_117750 = element(t287410, 0.0); const Value t287411 = listOf(element(t287410, 1.0)); Value l_117751 = element(t287411, 0.0); Value f3_117752 = element(t287411, 1.0); 
return listed({add(TX(17085), k_117750), listed({l_117751, Value(function(w21572, "", 1, {f3_117752}, 2))})});
}
// function 180928
Value w21581(const Call& c) { (void)c;     Value c2_117779 = c[0]; 
return ({ const Value t287471 = c2_117779; ({ const Value t287472[] = {TX(4492), Value(function(w21582, "", 1, {c2_117779}, 2))}; invoke(t287471, NM(2445), SITE(194071), t287472, uint32_t(2)); }); });
}
// at 181222
Value w21647(const Call& c) { (void)c;   const Value h4_117934 = c.fn->held_()[0]; const Value g_117933 = c.fn->held_()[1];  Value t_117936 = c[0]; 
return made(SHAPE(2953), {({ const Value t287942 = h4_117934; ({ const Value t287943[] = {t_117936}; invoke(t287942, NM(81), SITE(194446), t287943, uint32_t(1)); }); }), listed({({ const Value t287944 = g_117933; ({ const Value t287945[] = {t_117936}; invoke(t287944, NM(81), SITE(194447), t287945, uint32_t(1)); }); })})});
}
// function 183460
Value w21889(const Call& c) { (void)c;   const Value t_118574 = c.fn->held_()[0]; const Value t0_118573 = c.fn->held_()[1]; const Value x_118571 = c.fn->held_()[2]; const Value G23_118570 = c.fn->held_()[3];  Value p_118576 = c[0]; 
double u_118577 = (((num(t_118574) - num(t0_118573)) - 3.2) / 0.8); double z_118578 = (0.09 * std::sin((u_118577 * M_PI)));
(void)({ const Value t289384 = p_118576; ({ const Value t289385[] = {listed({listed({Value(((num(x_118571) - 0.42) - z_118578)), Value((num(get(G23_118570, NM(227), SITE(195377))) * 0.72))}), listed({Value(((num(x_118571) - 0.42) + z_118578)), Value((num(get(G23_118570, NM(227), SITE(195378))) * 0.72))})}), TX(309), Value(0.012)}; invoke(t289384, NM(117), SITE(195379), t289385, uint32_t(3)); }); });
(void)({ const Value t289386 = p_118576; ({ const Value t289387[] = {listed({listed({Value((num(x_118571) - 0.42)), Value(((num(get(G23_118570, NM(227), SITE(195380))) * 0.72) - z_118578))}), listed({Value((num(x_118571) - 0.42)), Value(((num(get(G23_118570, NM(227), SITE(195381))) * 0.72) + z_118578))})}), TX(309), Value(0.012)}; invoke(t289386, NM(117), SITE(195382), t289387, uint32_t(3)); }); });
return undefined;
}
// function 183480
Value w21892(const Call& c) { (void)c;   const Value P15_118580 = c.fn->held_()[0];  Value __118592 = c[0]; Value i_118593 = c[1]; 
return listed({({ Value t289438 = add(get(P15_118580, NM(12), SITE(195423)), Value(0.1)); add(t289438, Value((num(i_118593) * 0.42))); }), Value(1.0), Value(double(i32(num(i_118593)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_118593))))});
}
// up6 183629
double f21934(Value t_118724, double b_118717, double UP3_118718, Value t3_118721, double DOWN4_118722) { Globals& G = *now_; 
return ({ double t289789 = (0.62 * num(({ const Value t289787[] = {Value(((num(t_118724) - b_118717) / UP3_118718))}; call(G.clamp55_6323, undefined, t289787, uint32_t(1)); }))); (t289789 * (1.0 - num(({ const Value t289788[] = {t_118724, add(t3_118721, Value(0.05)), add(t3_118721, Value(DOWN4_118722))}; call(G.S40_6327, undefined, t289788, uint32_t(3)); })))); });
}
// function 183933
Value w21986(const Call& c) { (void)c;   const Value b_118834 = c.fn->held_()[0];  Value v_118836 = c[0]; Value i_118837 = c[1]; 
return ({ const Value t290113 = ({ const Value t290111 = b_118834; ({ const Value t290112[] = {i_118837}; invoke(t290111, NM(4164), SITE(195984), t290112, uint32_t(1)); }); }); ({ const Value t290114[] = {v_118836}; invoke(t290113, NM(76), SITE(195985), t290114, uint32_t(1)); }); });
}
// function 184598
Value w22063(const Call& c) { (void)c;   const Value q2_119050 = c.fn->held_()[0]; const Value now5_119047 = c.fn->held_()[1];   
return Value(({ Value t290991 = element(q2_119050, 0.0); (num(t290991) - num(call(now5_119047, undefined, nullptr, uint32_t(0)))); }));
}
// w 184634
Value w22073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t291030 = ({ const Value t291029 = ({ Value t291024; t291024 = ({ const Value t291025 = get(self, NM(103), SITE(196886)); if (t291025.none()) goto L291023; get(t291025, NM(4), SITE(196887)); }); L291023: t291024; }); truthy(t291029) ? t291029 : ({ Value t291027; t291027 = ({ const Value t291028 = get(self, NM(111), SITE(196888)); if (t291028.none()) goto L291026; element(t291028, 0.0); }); L291026: t291027; }); }); truthy(t291030) ? t291030 : Value(0.0); });
}
// function 185121
Value w22173(const Call& c) { (void)c;   const Value id_119352 = c.fn->held_()[0];  Value c3_119362 = c[0]; 
return Value(({ Value t292037 = get(c3_119362, NM(80), SITE(197895)); equal(t292037, Value(num(id_119352))); }));
}
// ring5 185692
Value w22257(const Call& c) { (void)c;     Value p_119578 = c[0]; Value x_119579 = c[1]; Value y_119580 = c[2]; Value d_119581 = c[3]; Value u_119582 = c[4]; 
(void)({ const Value t292476 = p_119578; ({ const Value t292477[] = {Value((num(x_119579) - 3.0)), Value((num(y_119580) - 1.3)), Value(6.0), Value(4.0), TX(1836), Value(0.0)}; invoke(t292476, NM(61), SITE(198261), t292477, uint32_t(6)); }); });
(void)({ const Value t292478 = p_119578; ({ const Value t292479[] = {x_119579, y_119580, Value(function(w22258, "", 1, {u_119582, d_119581}, 2))}; invoke(t292478, NM(638), SITE(198262), t292479, uint32_t(3)); }); });
return undefined;
}
// function 185702
Value w22261(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119591 = c[0]; 
return ({ const Value t292510 = p3_119591; ({ const Value t292511[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4450), G.INK16_6411, Value(0.06)}; invoke(t292510, NM(61), SITE(198275), t292511, uint32_t(7)); }); });
}
// late 185724
Value w22267(const Call& c) { (void)c;     Value d_119611 = c[0]; Value more8_119612 = c[1]; Value old3_119613 = c[2]; 
return (({ Value t292527 = get(d_119611, NM(633), SITE(198299)); equal(t292527, ({ 0.0; undefined; })); }) ? old3_119613 : Value(Jmod(num(add(get(d_119611, NM(633), SITE(198298)), more8_119612)), 24.0)));
}
// function 186438
Value w22378(const Call& c) { (void)c;   const Value a2_120033 = c.fn->held_()[0];  Value p2_120037 = c[0]; 
for (Walk t293591(listed({Value((-0.6)), Value(0.6)})); t293591.next();) { Value s2_120038 = t293591.now();
(void)({ const Value t293592 = p2_120037; ({ const Value t293593[] = {add(a2_120033, s2_120038), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t293592, NM(470), SITE(198936), t293593, uint32_t(6)); }); });
}
return undefined;
}
// function 186642
Value w22402(const Call& c) { (void)c;     Value p2_120137 = c[0]; 
return ({ const Value t293907 = p2_120137; ({ const Value t293908[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t293907, NM(470), SITE(199142), t293908, uint32_t(6)); }); });
}
// function 187562
Value w22511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_120637 = c[0]; 
return ({ const Value t295277 = self; ({ const Value t295278[] = {p2_120637, Value(true)}; invoke(t295277, NM(717), SITE(200351), t295278, uint32_t(2)); }); });
}
// wall 187814
Value w22548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120740 = c[0]; Value b_120741 = c[1]; Value d_120742 = c[2]; 
Value k_120743 = get(self, NM(152), SITE(200528));
(void)({ const Value t295493 = TX(17626); set(x_120740, NM(27), t295493, SITE(200529)); t295493; });
(void)({ const Value t295494 = x_120740; ({ const Value t295495[] = {Value(0.0), Value(0.0), get(b_120741, NM(29), SITE(200530)), get(b_120741, NM(42), SITE(200531))}; invoke(t295494, NM(46), SITE(200532), t295495, uint32_t(4)); }); });
{ double a2_120744 = 0.0;
for (; (a2_120744 < 1.0); (void)(a2_120744 = (a2_120744 + 0.06))) {
{
(void)({ const Value t295497 = TX(17738); set(x_120740, NM(27), t295497, SITE(200533)); t295497; });
(void)({ const Value t295498 = x_120740; ({ const Value t295499[] = {Value((a2_120744 * num(k_120743))), Value(0.0), Value((0.028 * num(k_120743))), get(b_120741, NM(42), SITE(200534))}; invoke(t295498, NM(46), SITE(200535), t295499, uint32_t(4)); }); });
}
} }
{ double i_120745 = 0.0;
for (; (i_120745 < 260.0); (i_120745 = (i_120745 + 1.0))) {
{
(void)({ const Value t295501 = (truthy(Jmod(i_120745, 2.0)) ? TX(17739) : TX(17740)); set(x_120740, NM(27), t295501, SITE(200536)); t295501; });
(void)({ const Value t295502 = x_120740; ({ const Value t295503[] = {Value(({ Value t295505 = ({ const Value t295504[] = {Value(1.0), Value(i_120745)}; call(G.hash_268, undefined, t295504, uint32_t(2)); }); (num(t295505) * num(get(b_120741, NM(29), SITE(200537)))); })), Value(({ Value t295507 = ({ const Value t295506[] = {Value(2.0), Value(i_120745)}; call(G.hash_268, undefined, t295506, uint32_t(2)); }); (num(t295507) * num(get(b_120741, NM(42), SITE(200538)))); })), Value(((2.0 + (4.0 * num(({ const Value t295508[] = {Value(3.0), Value(i_120745)}; call(G.hash_268, undefined, t295508, uint32_t(2)); })))) * num(d_120742))), Value((1.1 * num(d_120742)))}; invoke(t295502, NM(46), SITE(200539), t295503, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 187994
Value w22571(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120830 = c.fn->held_()[0]; const Value h4_120831 = c.fn->held_()[1]; const Value i_120825 = c.fn->held_()[2]; const Value what_120823 = c.fn->held_()[3]; const Value size2_120821 = c.fn->held_()[4]; const Value v_120824 = c.fn->held_()[5];  Value p2_120834 = c[0]; 
(void)({ const Value t295786 = p2_120834; ({ const Value t295787[] = {({ Arr* t295788 = array(5); t295788->push(listed({Value(((-num(w_120830)) / 2.0)), Value(0.006)})); t295788->push(listed({Value((num(w_120830) / 2.0)), Value(0.006)})); t295788->push(listed({Value((num(w_120830) / 2.0)), Value(((-num(h4_120831)) + 0.004))})); spread(t295788, ({ const Value t295789 = global(NM(122), SITE(200756)); ({ const Value t295790[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22572, "", 2, {w_120830, h4_120831}, 2))}; invoke(t295789, NM(123), SITE(200757), t295790, uint32_t(2)); }); })); t295788->push(listed({Value(((-num(w_120830)) / 2.0)), Value(((-num(h4_120831)) + 0.004))})); Value{t295788}; }), ({ Value t295791 = listed({TX(17779), TX(17780), TX(17781)}); element(t295791, Jmod(num(i_120825), 3.0)); }), G.INK19_6520, Value(0.0014)}; invoke(t295786, NM(124), SITE(200758), t295787, uint32_t(4)); }); });
(void)({ const Value t295792 = self; ({ const Value t295793[] = {p2_120834, (equal(what_120823, TX(17777)) ? TX(17782) : ({ const Value t295794 = get(self, NM(473), SITE(200759)); ({ const Value t295795[] = {what_120823}; invoke(t295794, NM(477), SITE(200760), t295795, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120821, Value((num(w_120830) * 0.92)), TX(17783), Value(600.0)}; invoke(t295792, NM(39), SITE(200761), t295793, uint32_t(8)); }); });
(void)({ const Value t295796 = self; ({ const Value t295797[] = {p2_120834, ({ Value t295800 = (less(v_120824, Value(0.0), 1) ? TX(2974) : (equal(what_120823, TX(17777)) ? TX(2) : TX(5096))); add(t295800, ({ const Value t295798 = get(self, NM(473), SITE(200762)); ({ const Value t295799[] = {Value(std::fabs(num(v_120824)))}; invoke(t295798, NM(2121), SITE(200763), t295799, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120821) * 1.12)), Value((num(w_120830) * 0.92)), (less(v_120824, Value(0.0), 1) ? TX(17784) : TX(17785)), Value(700.0)}; invoke(t295796, NM(39), SITE(200764), t295797, uint32_t(8)); }); });
for (Walk t295801(listed({Value((-0.004)), Value(0.004)})); t295801.next();) { Value d_120837 = t295801.now();
(void)({ const Value t295802 = p2_120834; ({ const Value t295803[] = {Value((num(d_120837) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120837, Value(0.0), 0) ? TX(17786) : TX(17787)), G.INK19_6520, Value(0.002), Value(0.0012)}; invoke(t295802, NM(61), SITE(200765), t295803, uint32_t(8)); }); });
}
(void)({ const Value t295804 = p2_120834; ({ const Value t295805[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12100), Value(0.0)}; invoke(t295804, NM(61), SITE(200766), t295805, uint32_t(6)); }); });
return undefined;
}
// grip 188084
Value w22589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120890 = c[0]; Value a2_120891 = c[1]; 
if (((({ double t295952 = (num(get(a2_120891, NM(8), SITE(200863))) - 0.156); (t295952 > G.TOP15_6530); }) || ({ Value t295953 = get(a2_120891, NM(7), SITE(200864)); less(t295953, Value((G.TIN6_6529 - 0.1)), 0); })) || ({ Value t295954 = get(a2_120891, NM(7), SITE(200865)); less(t295954, Value((G.TIN6_6529 + 0.1)), 1); }))) {
(void)({ const Value t295955 = self; ({ const Value t295956[] = {p_120890, a2_120891}; invoke(t295955, NM(1576), SITE(200866), t295956, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120891, NM(737), SITE(200867)))), TX(1963))) {
{
(void)({ const Value t295957 = get(p_120890, NM(7), SITE(200868)); invoke(t295957, NM(35), SITE(200869), nullptr, uint32_t(0)); });
(void)({ const Value t295958 = get(p_120890, NM(7), SITE(200870)); invoke(t295958, NM(119), SITE(200871), nullptr, uint32_t(0)); });
(void)({ const Value t295959 = get(p_120890, NM(7), SITE(200872)); ({ const Value t295960[] = {Value((-1.0)), Value((G.TOP15_6530 + 0.004)), Value(4.0), Value(1.0)}; invoke(t295959, NM(120), SITE(200873), t295960, uint32_t(4)); }); });
(void)({ const Value t295961 = get(p_120890, NM(7), SITE(200874)); invoke(t295961, NM(121), SITE(200875), nullptr, uint32_t(0)); });
(void)({ const Value t295962 = self; ({ const Value t295963[] = {p_120890, a2_120891}; invoke(t295962, NM(1576), SITE(200876), t295963, uint32_t(2)); }); });
(void)({ const Value t295964 = get(p_120890, NM(7), SITE(200877)); invoke(t295964, NM(40), SITE(200878), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// sheeted 188645
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value me_121269 = c[0]; Value q2_121270 = c[1]; Value k_121271 = c[2]; 
Value key7_121272 = add(add(TX(17886), get(q2_121270, NM(532), SITE(201294))), k_121271);
if (truthy(element(me_121269, key7_121272))) {
return element(me_121269, key7_121272);
}
double w_121273 = std::ceil((num(add(({ const Value t296750[] = {q2_121270}; call(G.long3_6579, undefined, t296750, uint32_t(1)); }), Value(0.6))) * num(k_121271))); double h4_121274 = std::ceil((2.4 * num(k_121271))); Value c2_121275 = ({ const Value t296751 = global(NM(50), SITE(201295)); ({ const Value t296752[] = {({ const Value t296753 = global(NM(5), SITE(201296)); ({ const Value t296754[] = {TX(19)}; invoke(t296753, NM(41), SITE(201297), t296754, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121273), Value(h4_121274)})}; invoke(t296751, NM(55), SITE(201298), t296752, uint32_t(2)); }); }); Value x_121276 = ({ const Value t296755 = c2_121275; ({ const Value t296756[] = {TX(20)}; invoke(t296755, NM(43), SITE(201299), t296756, uint32_t(1)); }); }); Value p_121277 = ({ const Value t296757[] = {x_121276, k_121271}; construct(G.Pen8_6565, t296757, uint32_t(2)); });

(void)f22662(p_121277, w_121273, h4_121274, k_121271, q2_121270);
(void)({ const Value t296758 = TX(8167); set(x_121276, NM(468), t296758, SITE(201300)); t296758; });
(void)({ const Value t296759 = TX(17887); set(x_121276, NM(27), t296759, SITE(201301)); t296759; });
(void)({ const Value t296760 = x_121276; ({ const Value t296761[] = {Value(0.0), Value(0.0), Value(w_121273), Value(h4_121274)}; invoke(t296760, NM(46), SITE(201302), t296761, uint32_t(4)); }); });
(void)({ const Value t296762 = TX(494); set(x_121276, NM(468), t296762, SITE(201303)); t296762; });
Value g_121279 = ({ const Value t296763 = x_121276; ({ const Value t296764[] = {Value(0.0), Value((h4_121274 * 0.2)), Value(0.0), Value(h4_121274)}; invoke(t296763, NM(301), SITE(201304), t296764, uint32_t(4)); }); });
(void)({ const Value t296765 = g_121279; ({ const Value t296766[] = {Value(0.0), TX(17888)}; invoke(t296765, NM(45), SITE(201305), t296766, uint32_t(2)); }); });
(void)({ const Value t296767 = g_121279; ({ const Value t296768[] = {Value(0.5), TX(17889)}; invoke(t296767, NM(45), SITE(201306), t296768, uint32_t(2)); }); });
(void)({ const Value t296769 = g_121279; ({ const Value t296770[] = {Value(1.0), TX(17890)}; invoke(t296769, NM(45), SITE(201307), t296770, uint32_t(2)); }); });
(void)({ const Value t296771 = g_121279; set(x_121276, NM(27), t296771, SITE(201308)); t296771; });
(void)({ const Value t296772 = x_121276; ({ const Value t296773[] = {Value(0.0), Value(0.0), Value(w_121273), Value(h4_121274)}; invoke(t296772, NM(46), SITE(201309), t296773, uint32_t(4)); }); });
(void)({ const Value t296774 = p_121277; ({ const Value t296775[] = {Value(0.0), Value(h4_121274), Value(function(w22664, "", 1, {Value(w_121273), k_121271}, 2))}; invoke(t296774, NM(81), SITE(201310), t296775, uint32_t(3)); }); });
(void)({ const Value t296776 = TX(493); set(x_121276, NM(468), t296776, SITE(201311)); t296776; });
Value o_121280 = ({ const Value t296777 = global(NM(50), SITE(201312)); ({ const Value t296778[] = {({ const Value t296779 = global(NM(5), SITE(201313)); ({ const Value t296780[] = {TX(19)}; invoke(t296779, NM(41), SITE(201314), t296780, uint32_t(1)); }); }), made(SHAPE(726), {Value(w_121273), Value(h4_121274)})}; invoke(t296777, NM(55), SITE(201315), t296778, uint32_t(2)); }); }); Value y_121281 = ({ const Value t296781 = o_121280; ({ const Value t296782[] = {TX(20)}; invoke(t296781, NM(43), SITE(201316), t296782, uint32_t(1)); }); });
{ double i_121288 = 0.0;
for (; (i_121288 < 12.0); (i_121288 = (i_121288 + 1.0))) {
(void)({ const Value t296784 = y_121281; ({ const Value t296785[] = {c2_121275, Value((std::cos((({ double t296786 = i_121288; (t296786 * num(G.TAU87_6566)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t296787 = i_121288; (t296787 * num(G.TAU87_6566)); }) / 12.0)) * 1.7))}; invoke(t296784, NM(47), SITE(201317), t296785, uint32_t(3)); }); });
} }
(void)({ const Value t296788 = TX(8167); set(y_121281, NM(468), t296788, SITE(201318)); t296788; });
(void)({ const Value t296789 = G.INK21_6567; set(y_121281, NM(27), t296789, SITE(201319)); t296789; });
(void)({ const Value t296790 = y_121281; ({ const Value t296791[] = {Value(0.0), Value(0.0), Value(w_121273), Value(h4_121274)}; invoke(t296790, NM(46), SITE(201320), t296791, uint32_t(4)); }); });
(void)({ const Value t296792 = TX(493); set(y_121281, NM(468), t296792, SITE(201321)); t296792; });
(void)({ const Value t296793 = y_121281; ({ const Value t296794[] = {c2_121275, Value(0.0), Value(0.0)}; invoke(t296793, NM(47), SITE(201322), t296794, uint32_t(3)); }); });
return ({ const Value t296795 = o_121280; put(me_121269, key7_121272, t296795); t296795; });
}
// live 188909
Value w22696(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121370 = c.fn->held_()[0];  Value p_121371 = c[0]; Value t_121372 = c[1]; 
if (!truthy(get(q2_121370, NM(1891), SITE(201432)))) {
(void)({ const Value t297079[] = {p_121371, get(q2_121370, NM(1077), SITE(201433)), Value(6.6), Value(1.0)}; call(G.auto_6581, undefined, t297079, uint32_t(4)); });
}
(void)({ const Value t297080[] = {p_121371, Value(1.9), ({ const Value t297081 = get(q2_121370, NM(80), SITE(201434)); truthy(t297081) ? t297081 : TX(15627); }), made(SHAPE(1202), {t_121372, TX(635)})}; call(G.man2_6577, undefined, t297080, uint32_t(4)); });
(void)({ const Value t297082[] = {p_121371, Value(3.1), TX(3155), made(SHAPE(3098), {add(t_121372, Value(2.0)), Value((-1.0)), TX(1125), TX(1078), TX(4383)})}; call(G.man2_6577, undefined, t297082, uint32_t(4)); });
return undefined;
}
// function 189606
Value w22816(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121676 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121677 = c[0]; 
return ({ const Value t297961[] = {p3_121677, Value((0.18 + (0.034 * num(i_121676->v))))}; call(G.spanner_2463, undefined, t297961, uint32_t(2)); });
}
// function 189663
Value w22822(const Call& c) { (void)c;     Value p3_121704 = c[0]; 
return f6353(p3_121704, undefined);
}
// function 189807
Value w22850(const Call& c) { (void)c;     Value q2_121763 = c[0]; 
return element(q2_121763, 1.0);
}
// function 190365
Value w22908(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122035 = c[0]; 
(void)({ const Value t298725 = p2_122035; ({ const Value t298726[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18173), G.INK22_6622, Value(0.01)}; invoke(t298725, NM(61), SITE(202184), t298726, uint32_t(7)); }); });
(void)({ const Value t298727 = p2_122035; ({ const Value t298728[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4786), Value(0.0)}; invoke(t298727, NM(61), SITE(202185), t298728, uint32_t(6)); }); });
return undefined;
}
// hall 190840
Value w22996(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299378[] = {Value(0.0)}; call(G.HALL4_6657, undefined, t299378, uint32_t(1)); });
}
// back 190989
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_122290 = c[0]; Value w_122291 = c[1]; Value h4_122292 = c[2]; 
(void)({ const Value t299588[] = {p_122290, w_122291, h4_122292, ({ Obj* t299589 = object(5); copyInto(t299589, G.NIGHTFIELD_6664); t299589->put(NM(2525), Value(1.0)); t299589->put(NM(2526), Value(5.2)); t299589->put(NM(2527), Value(0.42)); t299589->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299589}; })}; call(G.strip3_6659, undefined, t299588, uint32_t(4)); });
(void)({ const Value t299590 = p_122290; ({ const Value t299591[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18243), Value(0.0)}; invoke(t299590, NM(61), SITE(202580), t299591, uint32_t(6)); }); });
(void)({ const Value t299592 = p_122290; ({ const Value t299593[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t299592, NM(496), SITE(202581), t299593, uint32_t(3)); }); });
(void)({ const Value t299594 = p_122290; ({ const Value t299595[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6622, Value(0.03)}; invoke(t299594, NM(61), SITE(202582), t299595, uint32_t(7)); }); });
{ double i_122293 = 0.0;
for (; (i_122293 < 4.0); (i_122293 = (i_122293 + 1.0))) {
(void)({ const Value t299597 = p_122290; ({ const Value t299598[] = {Value(4.42), Value((1.44 - (i_122293 * 0.15))), Value(0.045), ((i_122293 == 3.0) ? TX(18336) : TX(18337)), Value(0.0)}; invoke(t299597, NM(171), SITE(202583), t299598, uint32_t(5)); }); });
} }
return undefined;
}
// over 191095
Value w23041(const Call& c) { (void)c;     Value p_122339 = c[0]; 
(void)({ const Value t299736 = p_122339; ({ const Value t299737[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4786), Value(0.015)}; invoke(t299736, NM(117), SITE(202638), t299737, uint32_t(3)); }); });
(void)({ const Value t299738 = p_122339; ({ const Value t299739[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t299738, NM(470), SITE(202639), t299739, uint32_t(5)); }); });
(void)({ const Value t299740 = p_122339; ({ const Value t299741[] = {Value(1.6), Value(2.36), Value(0.045), TX(17568), Value(0.0)}; invoke(t299740, NM(171), SITE(202640), t299741, uint32_t(5)); }); });
return undefined;
}
// dawn 191184
Value w23054(const Call& c) { (void)c;      
return f6798(0.0);
}
// function 191502
Value w23099(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_122512 = c.fn->held_()[0];  Value p2_122513 = c[0]; 
(void)({ const Value t300219 = p2_122513; ({ const Value t300220[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18166), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t300219, NM(61), SITE(202862), t300220, uint32_t(8)); }); });
(void)({ const Value t300221[] = {p2_122513}; call(f3_122512, undefined, t300221, uint32_t(1)); });
return undefined;
}
// live 192176
Value w23248(const Call& c) { Globals& G = *now_; (void)c;     Value p_122974 = c[0]; Value t_122975 = c[1]; Value q3_122976 = c[2]; 
double j_122977 = (truthy(get(q3_122976, NM(757), SITE(203370))) ? 0.0 : ({ double t301325 = (std::fabs(num(({ const Value t301323[] = {Value((num(t_122975) * 7.0))}; call(G.sin12_6625, undefined, t301323, uint32_t(1)); }))) * 0.012); (t301325 * (0.6 + (0.4 * num(({ const Value t301324[] = {Value((num(t_122975) * 0.9))}; call(G.sin12_6625, undefined, t301324, uint32_t(1)); }))))); }));
(void)({ double t301329 = ((num(({ const Value t301326[] = {q3_122976, Value(1.2)}; call(G.pit2_6670, undefined, t301326, uint32_t(2)); })) - 0.12) + j_122977); f6778(p_122974, TX(2652), 0.54, Value(t301329), 1.2, made(SHAPE(3216), {t_122975, TX(1379), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4985), TX(4985), Value(function(w23249, "what", 1, {}, 2)), TX(4958), ((Jmod(num(t_122975), 5.0) < 3.0) ? TX(4938) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t301327 = q3_122976; ({ const Value t301328[] = {TX(2652), t_122975}; invoke(t301327, NM(2515), SITE(203371), t301328, uint32_t(2)); }); }), Value(!truthy(get(q3_122976, NM(757), SITE(203372)))), Value(0.0)})); });
(void)({ const Value t301330 = p_122974; ({ const Value t301331[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122976, NM(552), SITE(203373))) * 0.16)), TX(18486), G.INK22_6622, Value(0.0), Value(0.005)}; invoke(t301330, NM(61), SITE(203374), t301331, uint32_t(8)); }); });
(void)({ const Value t301332 = p_122974; ({ const Value t301333[] = {Value((-0.1)), Value(((num(get(q3_122976, NM(552), SITE(203375))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t301332, NM(61), SITE(203376), t301333, uint32_t(6)); }); });
return undefined;
}
// function 192217
Value w23254(const Call& c) { Globals& G = *now_; (void)c;     Value p_122997 = c[0]; Value w_122998 = c[1]; Value h4_122999 = c[2]; 
(void)({ const Value t301381[] = {p_122997, Value((-0.1)), add(w_122998, Value(0.2)), add(h4_122999, Value(0.2)), TX(17466), Value(0.17)}; call(G.planks3_6598, undefined, t301381, uint32_t(6)); });
(void)({ const Value t301382 = p_122997; ({ const Value t301383[] = {Value((-0.1)), Value((num(h4_122999) * 0.94)), add(w_122998, Value(0.2)), Value(0.2), TX(17854), G.INK22_6622}; invoke(t301382, NM(61), SITE(203405), t301383, uint32_t(6)); }); });
return undefined;
}
// at19 192425
Value w23294(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123125 = c.fn->held_()[0];  Value f3_123127 = c[0]; 
return ({ const Value t301706 = p_123125; ({ const Value t301707[] = {Value(0.0), get(self, NM(368), SITE(203662)), f3_123127}; invoke(t301706, NM(81), SITE(203663), t301707, uint32_t(3)); }); });
}
// function 193254
Value w23445(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123620 = c.fn->held_()[0]; const Value t_123624 = c.fn->held_()[1]; const Value p_123623 = c.fn->held_()[2];  Value v_123627 = c[0]; Value k_123628 = c[1]; 
if (truthy(v_123627)) {
{
Value a2_123629 = ({ const Value t303005[] = {Value((num(W9_123620) * (0.3 + (num(k_123628) * 0.36)))), Value(({ double t303006 = (num(W9_123620) * 1.5); (t303006 + (num(k_123628) * 3.0)); })), ({ const Value t303007[] = {t_123624, Value((0.4 + (num(k_123628) * 0.5))), Value((6.5 - num(k_123628)))}; call(G.st5_6524, undefined, t303007, uint32_t(3)); })}; call(G.mix39_6707, undefined, t303005, uint32_t(3)); });
if (less(a2_123629, add(W9_123620, Value(3.0)), 0)) {
(void)({ const Value t303008 = p_123623; ({ const Value t303009[] = {a2_123629, Value(0.3), Value(function(w23446, "", 1, {v_123627, a2_123629}, 2)), Value(0.0), Value(0.84)}; invoke(t303008, NM(638), SITE(204665), t303009, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 193464
Value w23480(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123717 = c[0]; 
return ({ const Value t303248[] = {p2_123717, Value(2.0)}; call(G.lying_2438, undefined, t303248, uint32_t(2)); });
}
// perGal 193538
Value w23503(const Call& c) { Globals& G = *now_; (void)c;     Value t_123767 = c[0]; 
return (equal(element(get(get(G.U_21, NM(779), SITE(204861)), NM(2551), SITE(204862)), 1.0), TX(18892)) ? ({ const Value t303359 = t_123767; ({ const Value t303360[] = {regex(TX(18891), "g"), Value(function(w23504, "", 2, {}, 2))}; invoke(t303359, NM(1662), SITE(204860), t303360, uint32_t(2)); }); }) : t_123767);
}
// function 194080
Value w23600(const Call& c) { Globals& G = *now_; (void)c;     Value x_123942 = c[0]; 
return glue({TX(18965), (truthy(get(x_123942, NM(862), SITE(205825))) ? TX(2896) : (truthy(get(x_123942, NM(219), SITE(205824))) ? TX(5281) : TX(2))), TX(18966), (truthy(get(x_123942, NM(862), SITE(205827))) ? TX(2896) : (truthy(get(x_123942, NM(219), SITE(205826))) ? TX(5221) : TX(18967))), TX(5098), (truthy(get(x_123942, NM(862), SITE(205829))) ? TX(18968) : (truthy(get(x_123942, NM(219), SITE(205828))) ? TX(18969) : TX(18970))), TX(18956), ({ const Value t304223[] = {get(x_123942, NM(91), SITE(205830))}; call(G.h3_6769, undefined, t304223, uint32_t(1)); }), TX(17620), (truthy(get(x_123942, NM(862), SITE(205832))) ? TX(2) : ({ const Value t304224[] = {get(x_123942, NM(526), SITE(205831))}; call(G.h3_6769, undefined, t304224, uint32_t(1)); })), TX(18971)});
}
// function 194367
Value w23727(const Call& c) { (void)c;     const Value t305166 = listOf(c[0]); Value w_124223 = element(t305166, 0.0); 
return w_124223;
}
// function 194482
Value w23742(const Call& c) { Globals& G = *now_; (void)c;     Value o_124247 = c[0]; 
if (!looseEqual(get(o_124247, NM(2675), SITE(206790)), null)) {
{
(void)({ const Value t305219 = o_124247; Value t305218 = get(t305219, NM(1087), SITE(206791)); if (t305218.none()) { t305218 = get(o_124247, NM(2675), SITE(206793)); set(t305219, NM(1087), t305218, SITE(206792)); } t305218; });
(void)eraseName(o_124247, NM(2675));
}
}
return ({ Obj* t305220 = object(2); copyInto(t305220, G.DISPLAY_6807); copyInto(t305220, o_124247); Value{t305220}; });
}
// function 194694
Value w23768(const Call& c) { Globals& G = *now_; (void)c;     Value t_124276 = c[0]; Value sec7_124277 = c[1]; Value who3_124278 = c[2]; 
Value e_124279 = ({ const Value t305348[] = {TX(14090)}; call(G.__6783, undefined, t305348, uint32_t(1)); });
(void)({ const Value t305349[] = {G.capT_6836}; call(global(NM(1335), SITE(206960)), undefined, t305349, uint32_t(1)); });
(void)({ const bool t305350 = !truthy(t_124276); set(e_124279, NM(1167), Value(t305350), SITE(206961)); t305350; });
if (!truthy(t_124276)) {
return undefined;
}
(void)({ const Value t305351 = t_124276; set(e_124279, NM(109), t305351, SITE(206962)); t305351; });
if (truthy(who3_124278)) {
{
Value b_124280 = ({ const Value t305352 = global(NM(5), SITE(206963)); ({ const Value t305353[] = {TX(74)}; invoke(t305352, NM(41), SITE(206964), t305353, uint32_t(1)); }); });
(void)({ const Value t305354 = who3_124278; set(b_124280, NM(109), t305354, SITE(206965)); t305354; });
(void)({ const Value t305355 = e_124279; ({ const Value t305356[] = {b_124280, TX(67)}; invoke(t305355, NM(4516), SITE(206966), t305356, uint32_t(2)); }); });
}
}
(void)(G.capT_6836 = ({ const Value t305357[] = {Value(function(w23769, "", 0, {e_124279}, 2)), Value((num(sec7_124277) * 1000.0))}; call(global(NM(223), SITE(206967)), undefined, t305357, uint32_t(2)); }));
return undefined;
}
// far7 195254
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t305772 = element(G.FULL4_6870, 0.0); Jmax(num(t305772), num(({ const Value t305766 = global(NM(14), SITE(207315)); ({ Arr* t305767 = array(2); t305767->push(element(G.FULL4_6870, 1.0)); spread(t305767, ({ const Value t305770 = listed({({ const Value t305768[] = {TX(5107)}; call(G.__6783, undefined, t305768, uint32_t(1)); }), ({ const Value t305769[] = {TX(5108)}; call(G.__6783, undefined, t305769, uint32_t(1)); })}); ({ const Value t305771[] = {Value(function(w23803, "", 1, {}, 2))}; invoke(t305770, NM(16), SITE(207316), t305771, uint32_t(1)); }); })); const Value t305767r = invoke(t305766, NM(134), SITE(207317), t305767->a, uint32_t(t305767->n)); keep(t305767); t305767r; }); }))); }));
}
// noBack 195878
Value w23892(const Call& c) { Globals& G = *now_; (void)c;     Value t_124435 = c[0]; 
return Value(((((!!truthy(get(G.S43_6810, NM(1905), SITE(207797))) && equal(get(G.S43_6810, NM(1230), SITE(207798)), TX(52))) && equal(get(t_124435, NM(38), SITE(207799)), Value(0.0))) && !truthy(G.back5_6972)) && !truthy(({ const bool t306262 = equal(get(t_124435, NM(1913), SITE(207800)), Value(0.0)); !t306262 ? Value(t306262) : get(({ const Value t306261[] = {get(t_124435, NM(2634), SITE(207801))}; call(G.beams2_4561, undefined, t306261, uint32_t(1)); }), NM(159), SITE(207802)); }))));
}
// down4 195879
Value w23893(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306263 = true; set(G.S43_6810, NM(1878), Value(t306263), SITE(207803)); t306263; });
if (truthy(({ const Value t306265 = ({ const Value t306264 = get(G.S43_6810, NM(1905), SITE(207804)); !truthy(t306264) ? t306264 : Value(equal(get(get(G.host4_6791, NM(219), SITE(207805)), NM(38), SITE(207806)), Value(0.0))); }); !truthy(t306265) ? t306265 : Value(!truthy(get(get(G.host4_6791, NM(219), SITE(207807)), NM(2608), SITE(207808)))); }))) {
return (truthy(({ const Value t306268[] = {get(G.host4_6791, NM(219), SITE(207811))}; call(G.noBack_6979, undefined, t306268, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6791, NM(219), SITE(207809)), NM(1992), SITE(207810)), Value(5.0), 0) ? ({ const Value t306266[] = {Value(true)}; call(G.walk5_6977, undefined, t306266, uint32_t(1)); }) : ({ const Value t306267[] = {TX(19273), TX(5299), Value(1500.0)}; call(G.say4_8514, undefined, t306267, uint32_t(3)); })));
}
(void)({ const Value t306269 = G.host4_6791; ({ const Value t306270[] = {TX(5200), made(SHAPE(107), {Value((-1.0))})}; invoke(t306269, NM(2539), SITE(207812), t306270, uint32_t(2)); }); });
return undefined;
}
// function 196338
Value w23955(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124489 = c[0]; 
return (truthy(G.hello_7031) ? ({ const Value t306562 = G.hello_7031; ({ const Value t306563[] = {side8_124489}; invoke(t306562, NM(2625), SITE(208108), t306563, uint32_t(1)); }); }) : ({ const Value t306564 = G.tour_7129; ({ const Value t306565[] = {side8_124489}; invoke(t306564, NM(2625), SITE(208109), t306565, uint32_t(1)); }); }));
}
// function 196649
Value w24082(const Call& c) { Globals& G = *now_; (void)c;     Value k_124692 = c[0]; 
return ({ const Value t307314 = ({ const Value t307311 = G.SKYSET_7105; ({ const Value t307312[] = {k_124692}; invoke(t307311, NM(443), SITE(208718), t307312, uint32_t(1)); }); }); truthy(t307314) ? t307314 : Value(({ Value t307313 = element(get(G.tour_7129, NM(76), SITE(208719)), k_124692); equal(t307313, element(G.TOUR_5588, k_124692)); })); });
}
// nextTab 197064
Value w24134(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124750 = ({ const Value t307793 = G.TABS_7123; ({ const Value t307794[] = {Value(function(w24135, "", 1, {}, 2))}; invoke(t307793, NM(16), SITE(209129), t307794, uint32_t(1)); }); });
(void)({ const Value t307795[] = {element(k_124750, ({ Value t307798 = add(({ const Value t307796 = k_124750; ({ const Value t307797[] = {get(G.S43_6810, NM(2589), SITE(209130))}; invoke(t307796, NM(229), SITE(209131), t307797, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t307798), num(lengthOf(k_124750, SITE(209132)))); }))}; call(G.toTab_7124, undefined, t307795, uint32_t(1)); });
return undefined;
}
// toStart 197348
Value w24204(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308000 = G.evening2_7047; invoke(t308000, NM(1721), SITE(209334), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0)))) {
return f6877(TX(52), undefined);
}
if (truthy(get(G.evening2_7047, NM(736), SITE(209335)))) {
return ({ const Value t308001 = get(G.evening2_7047, NM(670), SITE(209336)); ({ const Value t308002[] = {Value(!truthy(get(get(G.evening2_7047, NM(670), SITE(209337)), NM(1892), SITE(209338))))}; invoke(t308001, NM(2537), SITE(209339), t308002, uint32_t(1)); }); });
}
Value c2_124814 = ({ const Value t308003[] = {get(G.pick6_7139, NM(104), SITE(209340))}; call(G.chosenIn_7143, undefined, t308003, uint32_t(1)); });
if (truthy(c2_124814)) {
(void)({ const Value t308004[] = {made(SHAPE(1236), {get(c2_124814, NM(80), SITE(209341)), get(G.pick6_7139, NM(2181), SITE(209342)), get(G.S43_6810, NM(677), SITE(209343))})}; call(G.startHeat_8539, undefined, t308004, uint32_t(1)); });
}
return undefined;
}
// function 197828
Value w24300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308404 = ({ const Value t308402 = ({ const Value t308399[] = {Value(1.0)}; call(G.across3_7196, undefined, t308399, uint32_t(1)); }); truthy(t308402) ? t308402 : ({ const Value t308401 = call(G.still12_7195, undefined, nullptr, uint32_t(0)); !truthy(t308401) ? t308401 : ({ const Value t308400[] = {Value(1.0)}; call(G.turn7_7197, undefined, t308400, uint32_t(1)); }); }); }); truthy(t308404) ? t308404 : ({ const bool t308403 = equal(get(G.S43_6810, NM(545), SITE(209620)), TX(3063)); !t308403 ? Value(t308403) : call(G.togDemo_7019, undefined, nullptr, uint32_t(0)); }); });
}
// sheet 198959
Value w24361(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_7036;
}
// evening 198981
Value w24371(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_7047;
}
// function 199049
Value w24379(const Call& c) { (void)c;     Value w_125007 = c[0]; 
Value f3_125008 = ({ const Value t308865[] = {TX(19857), glue({TX(19858), ({ const Value t308866[] = {add(add(TX(19859), w_125007), TX(19860)), TX(13947)}; construct(global(NM(3575), SITE(210080)), t308866, uint32_t(2)); }), TX(22)}), made(SHAPE(3310), {w_125007})}; construct(global(NM(4555), SITE(210081)), t308865, uint32_t(3)); });
(void)({ const Value t308867 = get(global(NM(4554), SITE(210082)), NM(4458), SITE(210083)); ({ const Value t308868[] = {f3_125008}; invoke(t308867, NM(307), SITE(210084), t308868, uint32_t(1)); }); });
return ({ const Value t308869 = f3_125008; invoke(t308869, NM(834), SITE(210085), nullptr, uint32_t(0)); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)w72, "loads.js:46 function"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)f635, "road.js:76 hold4"},
{(const void*)w668, "road.js:143 function"},
{(const void*)f727, "road.js:49 drawn2"},
{(const void*)f811, "gallery.js:19 W9"},
{(const void*)f914, "roaddrivers.js:72 driver"},
{(const void*)w1060, "figure.js:213 accordion"},
{(const void*)w1104, "fauna.js:182 function"},
{(const void*)f1151, "wildkin.js:48 put7"},
{(const void*)w1183, "nature.js:22 function"},
{(const void*)w1184, "nature.js:22 function"},
{(const void*)w1191, "stationroom.js:15 function"},
{(const void*)f1334, "restplace.js:83 shade4"},
{(const void*)g1344, "stationlocal.js:53 function"}, {(const void*)w1344, "stationlocal.js:53 function"},
{(const void*)w1356, "stationlocal.js:58 function"},
{(const void*)g1461, "stationlocal.js:125 function"}, {(const void*)w1461, "stationlocal.js:125 function"},
{(const void*)w1463, "stationlocal.js:125 function"},
{(const void*)g1495, "stationlocal.js:140 function"}, {(const void*)w1495, "stationlocal.js:140 function"},
{(const void*)g1532, "stationlocal.js:164 function"}, {(const void*)w1532, "stationlocal.js:164 function"},
{(const void*)g1548, "stationwild.js:17 function"}, {(const void*)w1548, "stationwild.js:17 function"},
{(const void*)w1553, "stationwild.js:17 function"},
{(const void*)g1566, "stationwild.js:20 function"}, {(const void*)w1566, "stationwild.js:20 function"},
{(const void*)g1621, "stationwild.js:47 function"}, {(const void*)w1621, "stationwild.js:47 function"},
{(const void*)w1725, "stationrest.js:58 function"},
{(const void*)g1787, "stationmoonrest.js:31 function"}, {(const void*)w1787, "stationmoonrest.js:31 function"},
{(const void*)g1816, "stationmoonrest.js:46 function"}, {(const void*)w1816, "stationmoonrest.js:46 function"},
{(const void*)w1851, "stationmoon.js:17 function"},
{(const void*)f1923, "stationway.js:42 beside3"},
{(const void*)f1926, "stationway.js:56 clear2"},
{(const void*)w1933, "stationlife.js:234 function"},
{(const void*)f2055, "shopwrecks.js:14 star"}, {(const void*)w2055, "shopwrecks.js:14 star"},
{(const void*)f2115, "groundwork.js:11 low9"},
{(const void*)f2238, "light.js:55 light2"},
{(const void*)f2293, "roadview.js:277 edge9"},
{(const void*)f2296, "roadview.js:299 litAt"},
{(const void*)f2390, "roadview.js:520 streamAt"},
{(const void*)w2392, "roadview.js:521 function"},
{(const void*)f2544, "roadview.js:814 slew"},
{(const void*)f2607, "roadview.js:206 frost"}, {(const void*)w2607, "roadview.js:206 frost"},
{(const void*)w2640, "roadview.js:308 function"},
{(const void*)w2687, "roadview.js:701 function"},
{(const void*)w2705, "roadview.js:842 function"},
{(const void*)f2772, "alpsland.js:83 r4"}, {(const void*)w2772, "alpsland.js:83 r4"},
{(const void*)w2890, "nevadaland.js:128 function"},
{(const void*)w2898, "nevadaland.js:130 function"},
{(const void*)w3047, "africaview.js:133 function"},
{(const void*)w3103, "asiaview.js:104 function"},
{(const void*)f3126, "asiaview.js:162 path4"},
{(const void*)w3262, "africaplaces.js:99 function"},
{(const void*)f3373, "floridaplaces.js:125 mover"},
{(const void*)f3454, "mooncity.js:50 avenue2"},
{(const void*)f3457, "mooncity.js:52 line10"},
{(const void*)w3498, "mooncity.js:108 function"},
{(const void*)f3571, "mooncity.js:185 y"},
{(const void*)w3779, "japankit.js:143 function"},
{(const void*)w3859, "japantokyo.js:135 function"},
{(const void*)f3978, "japansights.js:54 belltower"},
{(const void*)f4059, "coarse.js:46 towers2"},
{(const void*)f4076, "coarse.js:74 banks"},
{(const void*)w4250, "gorge.js:73 function"},
{(const void*)w4314, "sown.js:49 function"},
{(const void*)f4359, "roofs.js:149 wordCard"},
{(const void*)f4403, "borewall.js:27 mid0"},
{(const void*)f4500, "mend.js:14 on14"},
{(const void*)w4534, "canyon.js:30 function"},
{(const void*)f4708, "form3.js:179 spread3"},
{(const void*)f4747, "houses.js:32 col"},
{(const void*)f4797, "storypeople.js:13 turn4"},
{(const void*)f4902, "gate.js:25 gates"},
{(const void*)f4909, "gate.js:28 box11"},
{(const void*)f5009, "skin.js:10 find2"},
{(const void*)w5050, "skin.js:39 function"},
{(const void*)w5055, "solid.js:8 function"},
{(const void*)f5129, "solid.js:68 prof"},
{(const void*)f5136, "solid.js:70 pipe6"},
{(const void*)w5142, "solid.js:73 f3"},
{(const void*)w5175, "solid.js:82 function"},
{(const void*)f5255, "solid.js:154 up6"},
{(const void*)f5320, "rear.js:19 rearOf"},
{(const void*)f5333, "rear.js:55 arch4"},
{(const void*)f5369, "scene.js:236 cog"},
{(const void*)f5433, "rival.js:27 voice"},
{(const void*)w5512, "board.js:121 card2"},
{(const void*)f5568, "builder.js:72 answer3"}, {(const void*)w5568, "builder.js:72 answer3"},
{(const void*)w5585, "builder.js:113 function"},
{(const void*)w5701, "story.js:537 function"},
{(const void*)w5770, "career.js:78 function"},
{(const void*)w5893, "career.js:723 function"},
{(const void*)w5939, "career.js:851 function"},
{(const void*)w6056, "shoprudy.js:35 function"},
{(const void*)w6059, "shoprudy.js:36 function"},
{(const void*)w6069, "shoprudy.js:39 function"},
{(const void*)w6092, "shopcar.js:48 function"},
{(const void*)f6118, "shopunder.js:15 down3"},
{(const void*)w6200, "shopollie.js:94 function"},
{(const void*)f6348, "shopshed.js:11 X"},
{(const void*)f6453, "shopshed.js:236 loses"}, {(const void*)w6453, "shopshed.js:236 loses"},
{(const void*)w6458, "shopshed.js:240 function"},
{(const void*)w6507, "shopshed.js:280 function"},
{(const void*)f6626, "shopacts.js:119 rub2"},
{(const void*)w6638, "shopacts.js:147 function"},
{(const void*)w6674, "shopdeal.js:9 function"},
{(const void*)w6713, "shopdeal.js:113 function"},
{(const void*)w6752, "shopbig.js:54 function"},
{(const void*)w6848, "main.js:196 function"},
{(const void*)w6918, "main.js:798 function"},
{(const void*)w6955, "units.js:18 v"},
{(const void*)w7153, "draw.js:378 constructor"},
{(const void*)w7202, "dials2.js:94 back"},
{(const void*)w7256, "dials2.js:244 max"},
{(const void*)f7281, "dials2.js:310 tape2"},
{(const void*)w7312, "dials2.js:377 function"},
{(const void*)f7381, "dials.js:68 has10"},
{(const void*)w7537, "dials.js:375 rowOf"},
{(const void*)w7596, "dials.js:434 live"},
{(const void*)w7648, "dials.js:561 ink"},
{(const void*)w7649, "dials.js:562 function"},
{(const void*)w7662, "dials.js:597 state"},
{(const void*)w7678, "clocks.js:17 v"},
{(const void*)w7785, "clocks.js:290 at19"},
{(const void*)w7807, "report.js:7 function"},
{(const void*)w7824, "report.js:20 function"},
{(const void*)w7846, "report.js:47 function"},
{(const void*)w8020, "loads.js:34 function"},
{(const void*)w8048, "threewheel.js:25 shade"},
{(const void*)w8111, "traffic.js:87 back"},
{(const void*)w8125, "traffic.js:113 function"},
{(const void*)w8235, "traffic.js:312 back"},
{(const void*)w8241, "traffic.js:321 nose"},
{(const void*)w8266, "traffic.js:371 back"},
{(const void*)w8350, "traffic.js:516 lid"},
{(const void*)w8374, "traffic.js:564 front"},
{(const void*)w8451, "traffic.js:670 function"},
{(const void*)w8499, "eight.js:363 function"},
{(const void*)w8569, "bones.js:21 LEG"},
{(const void*)w8677, "carart.js:1494 function"},
{(const void*)w8694, "carart.js:1502 function"},
{(const void*)w8698, "carart.js:1505 function"},
{(const void*)w8699, "carart.js:1505 function"},
{(const void*)f8720, "young.js:16 t"},
{(const void*)w8756, "young.js:318 dash"},
{(const void*)w8769, "young.js:447 function"},
{(const void*)w8776, "young.js:501 rear"},
{(const void*)w8949, "icons.js:139 front"},
{(const void*)w8958, "icons.js:271 front"},
{(const void*)w9279, "young.js:45 before"},
{(const void*)w9328, "icons.js:42 door"},
{(const void*)w9330, "icons.js:54 door"},
{(const void*)w9344, "cars2.js:15 door"},
{(const void*)w9385, "built.js:32 clear"},
{(const void*)w9400, "puff.js:12 source"},
{(const void*)w9409, "germanykit.js:44 kids"},
{(const void*)w9480, "germanyview.js:7 pane5"},
{(const void*)w9555, "germanydom.js:6 matAt"},
{(const void*)w9566, "germanydom.js:20 function"},
{(const void*)w9590, "germanydom.js:58 r"},
{(const void*)w9748, "trains.js:6 n"},
{(const void*)w9757, "alpsview.js:7 function"},
{(const void*)w9763, "alpsview.js:9 smoke"},
{(const void*)w9845, "alpsview.js:143 langlauf"},
{(const void*)w9882, "germanysights.js:6 function"},
{(const void*)w9911, "germanysights.js:79 abbey"},
{(const void*)w9953, "germanysights.js:151 house7"},
{(const void*)w10011, "germanyland.js:65 has"},
{(const void*)w10047, "germanyland.js:175 function"},
{(const void*)w10210, "roadside.js:17 paved"},
{(const void*)w10239, "roadside.js:77 function"},
{(const void*)w10241, "roadside.js:84 open"},
{(const void*)w10277, "openland.js:26 brink"},
{(const void*)w10302, "townside.js:28 function"},
{(const void*)w10318, "townside.js:39 function"},
{(const void*)w10341, "townside.js:76 edge8"},
{(const void*)f10348, "townside.js:85 zf"},
{(const void*)w10466, "roadhorn.js:56 function"},
{(const void*)w10564, "roadyard.js:86 function"},
{(const void*)w10743, "roadpast.js:9 heavy"},
{(const void*)w10746, "roadpast.js:13 frame"},
{(const void*)w10855, "traffic.js:271 clear"},
{(const void*)w10924, "roadage.js:99 pit3"},
{(const void*)w11096, "figure.js:119 skate"},
{(const void*)w11154, "wildkin.js:92 function"},
{(const void*)g11370, "stationlocal.js:35 function"}, {(const void*)w11370, "stationlocal.js:35 function"},
{(const void*)w11549, "stationlife.js:93 prop"},
{(const void*)w11562, "stationlife.js:106 x"},
{(const void*)w12094, "wild.js:85 function"},
{(const void*)w12124, "wild.js:144 funnel"},
{(const void*)f12194, "weatherview.js:161 pale2"},
{(const void*)w12304, "shopwrecks.js:4 rng"},
{(const void*)w12360, "outside.js:8 fetchOut"},
{(const void*)w12368, "crops.js:32 floorOf"},
{(const void*)w12629, "alpssights.js:104 observatory"},
{(const void*)w12777, "alpslittles.js:15 netboats"},
{(const void*)w12875, "nevadaview.js:27 low3"},
{(const void*)w12878, "nevadaview.js:31 saguaro"},
{(const void*)w13010, "nevadaview.js:317 function"},
{(const void*)w13086, "nevadaland.js:147 cells2"},
{(const void*)f13088, "nevadaland.js:147 r4"}, {(const void*)w13088, "nevadaland.js:147 r4"},
{(const void*)w13121, "nevadaregions.js:55 species"},
{(const void*)w13135, "nevadathird.js:4 night2"},
{(const void*)w13218, "nevadasights.js:79 localcasino"},
{(const void*)w13238, "nevadasights.js:100 fireview"},
{(const void*)w13259, "nevadasights.js:128 controltower"},
{(const void*)w13317, "nevadalittles.js:22 tent"},
{(const void*)w13534, "nevada.js:91 function"},
{(const void*)w13562, "africaplants.js:26 mopane"},
{(const void*)w13641, "africalittles.js:38 ostriches"},
{(const void*)w13643, "africalittles.js:39 baboons"},
{(const void*)w13658, "africalittles.js:47 rhinos"},
{(const void*)w13672, "africalittles.js:59 walkers"},
{(const void*)w13850, "africamarket.js:6 buyers"},
{(const void*)w13885, "africamarket.js:33 pots"},
{(const void*)w13955, "asiaview.js:49 jungle"},
{(const void*)w14031, "asiaview.js:292 tinhouses"},
{(const void*)w14043, "asiaview.js:317 fleet"},
{(const void*)w14148, "asiaplaces.js:159 function"},
{(const void*)w14184, "asiaplaces.js:197 function"},
{(const void*)w14203, "asiaplaces.js:212 function"},
{(const void*)w14212, "asiaplaces.js:231 berrystall"},
{(const void*)w14245, "africaplaces.js:19 cape"},
{(const void*)w14410, "africa.js:128 dry"},
{(const void*)w14471, "asiabazaar.js:52 function"},
{(const void*)f14494, "asiabazaar.js:77 r4"},
{(const void*)w14648, "floridaview.js:201 roadboards"},
{(const void*)w14888, "floridaplaces.js:251 pace3"},
{(const void*)f14904, "floridaplaces.js:272 x"},
{(const void*)w14971, "florida.js:18 plain7"},
{(const void*)w15138, "moontown.js:36 campus"},
{(const void*)w15152, "moontown.js:51 bed"},
{(const void*)w15178, "moontown.js:79 beds"},
{(const void*)w15192, "moontown.js:96 frisbee"},
{(const void*)w15428, "dreamview.js:54 behind5"},
{(const void*)w15474, "dreamview.js:157 samples"},
{(const void*)w15481, "dreamview.js:188 rocks"},
{(const void*)w15571, "japankit.js:101 higan"},
{(const void*)w15622, "japantokyo.js:151 pair2"},
{(const void*)w15639, "japantokyo.js:163 villa"},
{(const void*)w15676, "japanplaces.js:12 line5"},
{(const void*)w15731, "japanplaces.js:69 function"},
{(const void*)f15751, "japanplaces.js:85 g"},
{(const void*)w15843, "japanlittles.js:97 koi"},
{(const void*)f15914, "japancars.js:44 mat5"},
{(const void*)w15959, "japan.js:55 species"},
{(const void*)w15996, "track.js:48 aside"},
{(const void*)w16006, "track.js:69 curved"},
{(const void*)f16142, "roofs.js:43 at19"},
{(const void*)w16226, "rails.js:68 metro"},
{(const void*)w16286, "sites.js:54 stall"},
{(const void*)w16288, "sites.js:57 parasol"},
{(const void*)w16406, "sites.js:231 function"},
{(const void*)w16439, "canyon.js:33 grey"},
{(const void*)f16485, "close.js:23 now5"},
{(const void*)w16539, "moon.js:62 veil"},
{(const void*)w16577, "moon.js:91 function"},
{(const void*)f16585, "moon.js:98 grow3"},
{(const void*)w16601, "moon.js:114 function"},
{(const void*)w16668, "moon.js:157 o"},
{(const void*)f16795, "form3.js:90 d"},
{(const void*)w16799, "form3.js:95 constructor"},
{(const void*)w16880, "cast.js:7 one9"},
{(const void*)w16934, "scene.js:38 quad"},
{(const void*)w17019, "scene.js:180 function"},
{(const void*)w17083, "scene.js:231 function"},
{(const void*)w17246, "scene.js:416 at19"},
{(const void*)w17301, "sky.js:36 got"},
{(const void*)w17554, "moonview.js:46 under"},
{(const void*)w17650, "others.js:46 function"},
{(const void*)w17660, "others.js:56 function"},
{(const void*)f17718, "view.js:12 of4"},
{(const void*)f17787, "view.js:100 all6"},
{(const void*)w17960, "scene.js:129 waveBoth"},
{(const void*)w18120, "crash.js:9 ease11"},
{(const void*)w18161, "crash.js:122 function"},
{(const void*)w18269, "order.js:4 function"},
{(const void*)w18279, "profile.js:2 read5"},
{(const void*)w18307, "names.js:6 called"},
{(const void*)w18355, "garage.js:81 setup"},
{(const void*)w18435, "wheel.js:24 give"},
{(const void*)w18502, "eveningroad.js:6 KIND13"},
{(const void*)w18563, "evening.js:117 show"},
{(const void*)w18566, "crowd.js:24 lim2"},
{(const void*)w18580, "crowd.js:67 function"},
{(const void*)w18600, "crowd.js:154 function"},
{(const void*)w18637, "crowd.js:249 function"},
{(const void*)w18754, "surroundlife.js:89 function"},
{(const void*)w18761, "surroundlife.js:96 function"},
{(const void*)w18772, "surroundlife.js:108 function"},
{(const void*)w18881, "surroundlife.js:210 function"},
{(const void*)w18951, "surround.js:85 function"},
{(const void*)w18974, "surround.js:109 function"},
{(const void*)w19057, "surround.js:186 wave"},
{(const void*)w19063, "surround.js:198 step"},
{(const void*)w19118, "surround.js:288 function"},
{(const void*)w19197, "station.js:155 function"},
{(const void*)w19280, "announcer.js:39 function"},
{(const void*)w19337, "announcer.js:95 function"},
{(const void*)w19342, "announcer.js:98 function"},
{(const void*)w19515, "venue.js:119 function"},
{(const void*)w19608, "board.js:119 esc2"},
{(const void*)w19672, "cast.js:8 leave"},
{(const void*)w19676, "cast.js:13 step"},
{(const void*)w19681, "bend.js:6 clamp33"},
{(const void*)w19728, "reins.js:98 fit"},
{(const void*)w19810, "tour.js:98 walk"},
{(const void*)w19862, "tour.js:247 floor"},
{(const void*)w19877, "tour.js:263 function"},
{(const void*)w19917, "tilt.js:16 reset"},
{(const void*)w19969, "hello.js:42 mark"},
{(const void*)w19979, "hello.js:51 steer"},
{(const void*)w20033, "pad.js:59 function"},
{(const void*)w20150, "story.js:30 lines"},
{(const void*)w20289, "story.js:285 with"},
{(const void*)w20396, "story.js:475 function"},
{(const void*)w20709, "career.js:554 function"},
{(const void*)w20772, "career.js:604 function"},
{(const void*)w20843, "career.js:785 clampDial"},
{(const void*)w20861, "career.js:914 function"},
{(const void*)w20899, "career.js:974 function"},
{(const void*)w20907, "career.js:988 function"},
{(const void*)w20943, "career.js:1015 function"},
{(const void*)w20949, "career.js:1017 function"},
{(const void*)w20969, "career.js:1028 function"},
{(const void*)w20982, "career.js:1037 function"},
{(const void*)w21105, "careerrun.js:126 hear"},
{(const void*)w21219, "shopmarta.js:44 function"},
{(const void*)w21372, "shopollie.js:120 key4"},
{(const void*)w21486, "shopdrive.js:6 mixc17"},
{(const void*)w21571, "shophome.js:85 function"},
{(const void*)w21581, "shophome.js:91 function"},
{(const void*)w21647, "shophome.js:139 at"},
{(const void*)w21889, "shoplife.js:34 function"},
{(const void*)w21892, "shoplife.js:35 function"},
{(const void*)f21934, "shoplife.js:48 up6"},
{(const void*)w21986, "shopvoice.js:68 function"},
{(const void*)w22063, "shop.js:47 function"},
{(const void*)w22073, "shop.js:56 w"},
{(const void*)w22173, "shopview.js:37 function"},
{(const void*)w22257, "shopbig.js:57 ring5"},
{(const void*)w22261, "shopbig.js:57 function"},
{(const void*)w22267, "shopbig.js:62 late"},
{(const void*)w22378, "firstplaces.js:121 function"},
{(const void*)w22402, "firstplaces.js:162 function"},
{(const void*)w22511, "firstevening.js:182 function"},
{(const void*)w22548, "tin.js:55 wall"},
{(const void*)w22571, "tin.js:99 function"},
{(const void*)w22589, "tin.js:116 grip"},
{(const void*)w22661, "weekcard.js:58 sheeted"},
{(const void*)w22696, "weekcard.js:98 live"},
{(const void*)w22816, "weekcard.js:178 function"},
{(const void*)w22822, "weekcard.js:182 function"},
{(const void*)w22850, "weekcard.js:200 function"},
{(const void*)w22908, "storyart.js:57 function"},
{(const void*)w22996, "storyart.js:112 hall"},
{(const void*)w23021, "storyart.js:123 back"},
{(const void*)w23041, "storyart.js:132 over"},
{(const void*)w23054, "storyart.js:138 dawn"},
{(const void*)w23099, "storyart.js:168 function"},
{(const void*)w23248, "storyart.js:224 live"},
{(const void*)w23254, "storyart.js:228 function"},
{(const void*)w23294, "storyart.js:268 at19"},
{(const void*)w23445, "roadcards.js:81 function"},
{(const void*)w23480, "roadcards.js:106 function"},
{(const void*)w23503, "careerview.js:13 perGal"},
{(const void*)w23600, "careerview.js:170 function"},
{(const void*)w23727, "storyvoice.js:23 function"},
{(const void*)w23742, "main.js:34 function"},
{(const void*)w23768, "main.js:93 function"},
{(const void*)w23802, "main.js:216 far7"},
{(const void*)w23892, "main.js:305 noBack"},
{(const void*)w23893, "main.js:306 down4"},
{(const void*)w23955, "main.js:372 function"},
{(const void*)w24082, "main.js:474 function"},
{(const void*)w24134, "main.js:522 nextTab"},
{(const void*)w24204, "main.js:560 toStart"},
{(const void*)w24300, "main.js:636 function"},
{(const void*)w24361, "main.js:831 sheet"},
{(const void*)w24371, "main.js:834 evening"},
{(const void*)w24379, "makerwork.js:6 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
