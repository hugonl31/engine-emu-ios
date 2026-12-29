#include "game.hpp"
// num 1474
Value f19(Value x_6570, Value text2_6571, Value right_6572, Value y_6573, Value font_6574, Value color_6575, Value align_6576) { if (missing(align_6576)) align_6576 = TX(32); 
(void)({ const Value t151 = font_6574; set(x_6570, NM(48), t151, SITE(106)); t151; });
(void)({ const Value t152 = color_6575; set(x_6570, NM(49), t152, SITE(107)); t152; });
Value w_6577 = get(({ const Value t153 = x_6570; ({ const Value t154[] = {TX(33)}; invoke(t153, NM(50), SITE(108), t154, uint32_t(1)); }); }), NM(51), SITE(109));
(void)(text2_6571 = Value(toStr(text2_6571)));

Value total2_6579 = Value(0.0);
for (Walk t155(text2_6571); t155.next();) { Value c2_6582 = t155.now();
(void)(total2_6579 = ({ Value t156 = total2_6579; add(t156, f20(c2_6582, w_6577, x_6570)); }));
}
Value p_6580 = (equal(align_6576, TX(32)) ? Value((num(right_6572) - num(total2_6579))) : (equal(align_6576, TX(34)) ? Value((num(right_6572) - (num(total2_6579) / 2.0))) : right_6572));
(void)({ const Value t157 = TX(34); set(x_6570, NM(52), t157, SITE(110)); t157; });
for (Walk t158(text2_6571); t158.next();) { Value c2_6583 = t158.now();
{
Value k_6584 = f20(c2_6583, w_6577, x_6570);
(void)({ const Value t159 = x_6570; ({ const Value t160[] = {c2_6583, ({ Value t161 = p_6580; add(t161, Value((num(k_6584) / 2.0))); }), y_6573}; invoke(t159, NM(53), SITE(111), t160, uint32_t(3)); }); });
(void)(p_6580 = add(p_6580, k_6584));
}
}
(void)({ const Value t162 = TX(35); set(x_6570, NM(52), t162, SITE(112)); t162; });
return total2_6579;
}
// cell3 1479
Value f20(Value c2_6581, Value w_6577, Value x_6570) { 
return ((less(c2_6581, TX(33), 3) && less(c2_6581, TX(36), 2)) ? w_6577 : get(({ const Value t163 = x_6570; ({ const Value t164[] = {c2_6581}; invoke(t163, NM(50), SITE(113), t164, uint32_t(1)); }); }), NM(51), SITE(114)));
}
// function 7506
Value w33(const Call& c) { (void)c;   const Value K_6688 = c.fn->held_()[0]; const Value p_6694 = c.fn->held_()[1]; const Value w_6691 = c.fn->held_()[2]; const Value q2_6693 = c.fn->held_()[3];   
return ({ const Value t302 = K_6688; ({ const Value t303[] = {get(p_6694, NM(90), SITE(255)), get(p_6694, NM(88), SITE(256)), ({ Obj* t304 = object(5); copyInto(t304, ({ Value t306 = get(w_6691, NM(63), SITE(257)); Value t307 = get(p_6694, NM(97), SITE(258)); f36(t306, t307, ({ Obj* t305 = object(2); copyInto(t305, q2_6693); t305->put(NM(83), Value(0.0)); Value{t305}; })); })); t304->put(NM(96), get(p_6694, NM(96), SITE(259))); t304->put(NM(93), get(p_6694, NM(93), SITE(260))); t304->put(NM(95), get(p_6694, NM(95), SITE(261))); t304->put(NM(1), add(Value(600000.0), get(p_6694, NM(92), SITE(262)))); Value{t304}; })}; invoke(t302, NM(107), SITE(263), t303, uint32_t(3)); }); });
}
// P14 8186
Value f85(double a2_7073, double b_7074, Value x_7061, double ax2_7066, double w_7065, Box* nx_7068, double z_7064, Value y_7062, double ay2_7067, Box* ny_7069) { 
return listed({({ Value t841 = add(x_7061, Value(((ax2_7066 * a2_7073) * w_7065))); add(t841, Value(((num(nx_7068->v) * b_7074) * z_7064))); }), ({ Value t842 = add(y_7062, Value(((ay2_7067 * a2_7073) * w_7065))); add(t842, Value(((num(ny_7069->v) * b_7074) * z_7064))); })});
}
// function 9442
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7738 = c.fn->held_()[0]; const Value b_7659 = c.fn->held_()[1]; const Value c2_7660 = c.fn->held_()[2];  Value p_7739 = c[0]; Value i_7740 = c[1]; 
Value y_7741 = ({ Value t1993 = ({ const Value t1990[] = {element(p_7739, 3.0), element(p_7739, 1.0), u_7738}; call(G.mix_26, undefined, t1990, uint32_t(3)); }); add(t1993, Value((1.2 * num(({ const Value t1991[] = {get(b_7659, NM(92), SITE(1367)), Value(3110.0), Value(({ Value t1992 = element(p_7739, 4.0); (num(t1992) / (num(get(b_7659, NM(183), SITE(1368))) * 0.3)); }))}; call(G.noise_30, undefined, t1991, uint32_t(3)); }))))); }); Value x_7742 = ({ const Value t1994[] = {element(p_7739, 2.0), element(p_7739, 0.0), u_7738}; call(G.mix_26, undefined, t1994, uint32_t(3)); });
(void)({ const Value t1995 = c2_7660; const Value t1996 = element(t1995, (truthy(i_7740) ? TX(89) : TX(90))); ({ const Value t1997[] = {x_7742, y_7741}; call(t1996, t1995, t1997, uint32_t(2)); }); });
return undefined;
}
// r 12842
Value f217(double n3_8281, Value world_8257, Box* i_8271) { Globals& G = *now_; 
return ({ const Value t3179[] = {get(world_8257, NM(86), SITE(2074)), Value((940.0 + n3_8281)), i_8271->v}; call(G.hash_29, undefined, t3179, uint32_t(3)); });
}
// idOf3 16901
double f336(double j_9071, double i_9072, Box* N8_8676) { 
return ((j_9071 * num(N8_8676->v)) + i_9072);
}
// headingAt 16941
double f366(Value c2_9134, Box* seed2_8658) { Globals& G = *now_; 
return ({ double t4867 = (270.0 * G.RAD2_539); (t4867 + ({ double t4866 = ((num(({ const Value t4865[] = {seed2_8658->v, Value(41.0), get(c2_9134, NM(333), SITE(3091)), get(c2_9134, NM(92), SITE(3092))}; call(G.hash_29, undefined, t4865, uint32_t(4)); })) - 0.5) * 100.0); (t4866 * G.RAD2_539); })); });
}
// r 21888
Value f472(double k_9829, Value sd_9821, Value n3_9822, Value i_9823) { Globals& G = *now_; 
return ({ const Value t6331[] = {sd_9821, Value(((1200.0 + (num(n3_9822) * 16.0)) + k_9829)), i_9823}; call(G.hash_29, undefined, t6331, uint32_t(3)); });
}
// can 22875
Value w523(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7334 = (num(x_10205) - 0.03); f515(Value(t7334), Value((num(y_10206) - 0.03)), 0.066, 0.13, it_10207, undefined, area5_10200); });
}
// nozzle 22981
Value w547(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7464 = listed({listed({Value((num(x_10205) - 0.04)), Value((num(y_10206) - 0.06))}), listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.12)), Value((num(y_10206) - 0.02))})}); f516(t7464, 0.05, ({ const Value t7463[] = {TX(65)}; call(tint4_10197, undefined, t7463, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// nk 24836
Value f659(Value q2_10645, Value eat_10684, Value fly3_10658, Value N1_10715, Value ends4_10717, Value H6_10648, Value c2_10639, Value a2_10673, Value b_10674, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678) { Globals& G = *now_; 
double e_10778 = (truthy(({ const Value t10018 = get(q2_10645, NM(801), SITE(6460)); !truthy(t10018) ? t10018 : Value(less(eat_10684, Value(0.5), 0)); })) ? (1.0 - num(fly3_10658)) : 0.0); Value mxx_10779 = ({ const Value t10019[] = {element(N1_10715, 0.0), element(ends4_10717, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10019, uint32_t(3)); }); Value myy_10780 = ({ const Value t10020[] = {element(N1_10715, 1.0), element(ends4_10717, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10020, uint32_t(3)); }); Value p_10781 = (truthy(({ const Value t10027 = get(q2_10645, NM(801), SITE(6461)); !truthy(t10027) ? t10027 : Value(less(eat_10684, Value(0.5), 0)); })) ? listed({N1_10715, listed({({ Value t10021 = element(N1_10715, 0.0); add(t10021, Value(((((0.13 * e_10778) + (0.06 * num(fly3_10658))) * num(H6_10648)) * 0.9))); }), ({ const Value t10022[] = {element(N1_10715, 1.0), element(ends4_10717, 1.0), ({ const Value t10023[] = {Value((-0.12)), Value(0.22), Value(e_10778)}; call(G.mix_26, undefined, t10023, uint32_t(3)); })}; call(G.mix_26, undefined, t10022, uint32_t(3)); })}), listed({Value(({ double t10024 = (num(mxx_10779) - ((0.05 * num(H6_10648)) * e_10778)); (t10024 - ((0.02 * num(fly3_10658)) * num(H6_10648))); })), ({ const Value t10025[] = {element(N1_10715, 1.0), element(ends4_10717, 1.0), Value(0.62)}; call(G.mix_26, undefined, t10025, uint32_t(3)); })}), ends4_10717}) : listed({N1_10715, listed({add(mxx_10779, Value(({ double t10026 = (0.035 * num(H6_10648)); (t10026 * (1.0 - num(fly3_10658))); }))), myy_10780}), ends4_10717}));
(void)({ Value t10035 = ({ Arr* t10028 = array(2); t10028->push(f653(Value((num(a2_10673) * 0.2)), Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678)); spread(t10028, p_10781); Value{t10028}; }); f609(c2_10639, t10035, ({ Arr* t10029 = array(4); t10029->push(Value((num(b_10674) * 0.8))); t10029->push(({ const Value t10030[] = {Value((num(get(q2_10645, NM(97), SITE(6462))) * 1.7)), Value((num(b_10674) * 0.5))}; call(G.max3_731, undefined, t10030, uint32_t(2)); })); spread(t10029, ({ const Value t10033 = ({ const Value t10031 = p_10781; ({ const Value t10032[] = {Value(2.0)}; invoke(t10031, NM(197), SITE(6463), t10032, uint32_t(1)); }); }); ({ const Value t10034[] = {Value(function(w660, "", 0, {q2_10645}, 2))}; invoke(t10033, NM(41), SITE(6464), t10034, uint32_t(1)); }); })); t10029->push(Value((num(get(q2_10645, NM(97), SITE(6465))) * 0.95))); Value{t10029}; })); });
return undefined;
}
// disc 27461
Value w775(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const double m3_11632 = num(c.fn->held_()[1]); const Value css11_11622 = c.fn->held_()[2];  Value x_11660 = c[0]; Value y_11661 = c[1]; Value r_11662 = c[2]; Value fill_11663 = c[3]; 
(void)({ const Value t12387 = c2_11620; invoke(t12387, NM(141), SITE(7919), nullptr, uint32_t(0)); });
(void)({ const Value t12388 = c2_11620; ({ const Value t12389[] = {({ const Value t12390 = self; ({ const Value t12391[] = {x_11660}; invoke(t12390, NM(90), SITE(7920), t12391, uint32_t(1)); }); }), ({ const Value t12392 = self; ({ const Value t12393[] = {y_11661, x_11660}; invoke(t12392, NM(207), SITE(7921), t12393, uint32_t(2)); }); }), Value((num(r_11662) * m3_11632)), Value(0.0), Value(7.0)}; invoke(t12388, NM(158), SITE(7922), t12389, uint32_t(5)); }); });
(void)({ const Value t12395 = (equal(Value(kindOf(fill_11663)), TX(88)) ? fill_11663 : ({ const Value t12394[] = {fill_11663, Value(1.0)}; call(css11_11622, undefined, t12394, uint32_t(2)); })); set(c2_11620, NM(49), t12395, SITE(7923)); t12395; });
(void)({ const Value t12396 = c2_11620; invoke(t12396, NM(143), SITE(7924), nullptr, uint32_t(0)); });
return undefined;
}
// function 27479
Value w778(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11679 = c.fn->held_()[0]; const Value i_11672 = c.fn->held_()[1]; const Value K_11671 = c.fn->held_()[2]; const Value T4_11684 = c.fn->held_()[3]; const Value box10_11681 = c.fn->held_()[4];  Value B12_11685 = c[0]; 
Value R3_11686 = ({ const Value t12429[] = {world_11679, i_11672}; call(G.roomOf_926, undefined, t12429, uint32_t(2)); });
if (truthy(R3_11686)) {
(void)({ const Value t12430[] = {K_11671, B12_11685, T4_11684, R3_11686, made(SHAPE(92), {({ const Value t12431 = get(i_11672, NM(86), SITE(7950)); truthy(t12431) ? t12431 : Value(1.0); }), Value(array()), box10_11681})}; call(G.drawRoom_5543, undefined, t12430, uint32_t(5)); });
}
return undefined;
}
// board 28383
Value f844(Value K_11998, Value B12_11999, Value look7_12000, Value P14_12001, Value r_12002) { Globals& G = *now_; 
double x_12003 = G.BOARD_947;
for (Walk t13153(listed({Value((-0.95)), Value(0.95)})); t13153.next();) { Value q2_12004 = t13153.now();
(void)({ const Value t13154 = B12_11999; ({ const Value t13155[] = {Value((num(add(Value(x_12003), q2_12004)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13156[] = {({ const Value t13157 = get(look7_12000, NM(596), SITE(8449)); ({ const Value t13158[] = {Value(function(w845, "", 1, {}, 2))}; invoke(t13157, NM(41), SITE(8450), t13158, uint32_t(1)); }); })}; call(P14_12001, undefined, t13156, uint32_t(1)); })}; invoke(t13154, NM(235), SITE(8451), t13155, uint32_t(5)); }); });
}
(void)({ const Value t13159 = B12_11999; ({ const Value t13160[] = {Value((x_12003 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13161[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12001, undefined, t13161, uint32_t(1)); })}; invoke(t13159, NM(235), SITE(8452), t13160, uint32_t(5)); }); });
(void)({ const Value t13162 = B12_11999; ({ const Value t13163[] = {listed({listed({Value((x_12003 - 0.8)), Value(0.85)}), listed({Value((x_12003 - 0.8)), Value(1.5)}), listed({Value((x_12003 - 0.3)), Value(1.72)}), listed({Value((x_12003 + 0.2)), Value(1.4)}), listed({Value((x_12003 + 0.8)), Value(1.6)}), listed({Value((x_12003 + 0.8)), Value(0.85)})}), ({ const Value t13164[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12001, undefined, t13164, uint32_t(1)); }), Value(false)}; invoke(t13162, NM(250), SITE(8453), t13163, uint32_t(3)); }); });
(void)({ const Value t13165 = B12_11999; ({ const Value t13166[] = {listed({listed({listed({Value((x_12003 - 0.8)), Value(1.2)}), listed({Value((x_12003 - 0.2)), Value(1.05)}), listed({Value((x_12003 + 0.3)), Value(1.3)}), listed({Value((x_12003 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13165, NM(213), SITE(8454), t13166, uint32_t(4)); }); });
(void)({ const Value t13167 = B12_11999; ({ const Value t13168[] = {add(Value((x_12003 - 0.5)), ({ const Value t13169[] = {Value(12.0)}; call(r_12002, undefined, t13169, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13170 = K_11998; ({ const Value t13171[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13170, NM(198), SITE(8455), t13171, uint32_t(2)); }); })}; invoke(t13167, NM(215), SITE(8456), t13168, uint32_t(4)); }); });
(void)({ const Value t13172 = B12_11999; ({ const Value t13173[] = {listed({listed({Value((x_12003 - 1.2)), Value(2.16)}), listed({Value(x_12003), Value(2.55)}), listed({Value((x_12003 + 1.2)), Value(2.16)})}), ({ const Value t13174[] = {get(look7_12000, NM(217), SITE(8457))}; call(P14_12001, undefined, t13174, uint32_t(1)); })}; invoke(t13172, NM(250), SITE(8458), t13173, uint32_t(2)); }); });
return undefined;
}
// function 28935
Value w901(const Call& c) { (void)c;     Value S38_12156 = c[0]; 
return ({ Obj* t14095 = object(9); copyInto(t14095, ({ const Value t14096 = S38_12156; ({ const Value t14097[] = {TX(662)}; invoke(t14096, NM(889), SITE(8942), t14097, uint32_t(1)); }); })); t14095->put(NM(125), Value(9.0)); t14095->put(NM(126), TX(960)); t14095->put(NM(112), TX(961)); t14095->put(NM(113), TX(961)); t14095->put(NM(637), TX(962)); t14095->put(NM(643), Value(1.0)); t14095->put(NM(122), Value(0.0)); t14095->put(NM(123), Value(0.0)); Value{t14095}; });
}
// n 29123
Value w933(const Call& c) { (void)c;     Value S37_12216 = c[0]; 
return ({ const Value t14486 = S37_12216; ({ const Value t14487[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14486, NM(899), SITE(9206), t14487, uint32_t(4)); }); });
}
// function 29151
static Sleeper g938(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12223 = c[0]; 
Value s2_12224 = ({ const Value t14532 = S37_12223; ({ const Value t14533[] = {TX(35), TX(32)}; invoke(t14532, NM(899), SITE(9239), t14533, uint32_t(2)); }); }); Value a2_12225 = ({ const Value t14534 = S37_12223; ({ const Value t14535[] = {TX(708), s2_12224}; invoke(t14534, NM(900), SITE(9240), t14535, uint32_t(2)); }); }); Value b_12226 = ({ const Value t14536 = S37_12223; ({ const Value t14537[] = {TX(993), get(a2_12225, NM(0), SITE(9241)), Value((num(get(S37_12223, NM(88), SITE(9242))) - 0.02))}; invoke(t14536, NM(907), SITE(9243), t14537, uint32_t(3)); }); }); double d_12227 = (equal(s2_12224, TX(35)) ? 1.0 : (-1.0));
(void)({ const Value t14539 = ({ const Value t14538 = TX(994); set(a2_12225, NM(438), t14538, SITE(9244)); t14538; }); set(a2_12225, NM(95), t14539, SITE(9245)); t14539; });
(void)({ const double t14540 = 0.12; set(a2_12225, NM(616), Value(t14540), SITE(9246)); t14540; });
(void)({ const Value t14541 = S37_12223; ({ const Value t14542[] = {TX(994), Value((-20.0)), a2_12225}; invoke(t14541, NM(882), SITE(9247), t14542, uint32_t(3)); }); });
Value roll4_12228 = Value(function(w939, "roll4", 1, {a2_12225, Value(d_12227), S37_12223, b_12226}, 0));
(void)(co_await Each{({ const Value t14543[] = {get(S37_12223, NM(0), SITE(9248))}; call(roll4_12228, undefined, t14543, uint32_t(1)); })});
double t_12229 = 0.0;
Value good_12230 = ({ const Value t14544 = S37_12223; ({ const Value t14545[] = {Value(0.65)}; invoke(t14544, NM(584), SITE(9249), t14545, uint32_t(1)); }); });
while ((t_12229 < 1.0)) {
{
(void)(t_12229 = ({ double t14546 = t_12229; (t14546 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t14547 = a2_12225; const Value t14549 = get(t14547, NM(0), SITE(9250)); const Value t14550 = add(t14549, Value((d_12227 * 0.035))); set(t14547, NM(0), t14550, SITE(9251)); t14550; });
(void)({ const Value t14551 = get(a2_12225, NM(0), SITE(9252)); set(b_12226, NM(0), t14551, SITE(9253)); t14551; });
(void)({ const double t14553 = (0.12 + ({ double t14552 = (2.2 * t_12229); (t14552 * (1.0 - t_12229)); })); set(a2_12225, NM(616), Value(t14553), SITE(9254)); t14553; });
(void)({ const double t14555 = Jmax(0.0, ({ double t14554 = (1.9 * t_12229); (t14554 * (1.0 - t_12229)); })); set(b_12226, NM(616), Value(t14555), SITE(9255)); t14555; });
}
}
(void)({ const double t14556 = 0.0; set(b_12226, NM(616), Value(t14556), SITE(9256)); t14556; });
(void)({ const double t14557 = 0.12; set(a2_12225, NM(616), Value(t14557), SITE(9257)); t14557; });
if (!truthy(good_12230)) {
{
(void)({ const double t14558 = 0.0; set(a2_12225, NM(616), Value(t14558), SITE(9258)); t14558; });
(void)({ const double t14559 = 0.0; set(a2_12225, NM(438), Value(t14559), SITE(9259)); t14559; });
(void)({ const Value t14560 = S37_12223; ({ const Value t14561[] = {TX(957), Value((-14.0)), a2_12225}; invoke(t14560, NM(882), SITE(9260), t14561, uint32_t(3)); }); });
(void)({ const Value t14562 = b_12226; const Value t14564 = get(t14562, NM(0), SITE(9261)); const Value t14565 = add(t14564, Value((d_12227 * 1.5))); set(t14562, NM(0), t14565, SITE(9262)); t14565; });
(void)(co_await Each{({ const Value t14566 = a2_12225; ({ const Value t14567[] = {TX(995), Value(2.2)}; invoke(t14566, NM(902), SITE(9263), t14567, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14568 = a2_12225; ({ const Value t14569[] = {TX(676), Value(2.0)}; invoke(t14568, NM(902), SITE(9264), t14569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14570 = a2_12225; ({ const Value t14571[] = {get(b_12226, NM(0), SITE(9265)), get(S37_12223, NM(88), SITE(9266))}; invoke(t14570, NM(898), SITE(9267), t14571, uint32_t(2)); }); })});
(void)({ const double t14572 = 0.12; set(a2_12225, NM(616), Value(t14572), SITE(9268)); t14572; });
(void)({ const Value t14574 = ({ const Value t14573 = TX(994); set(a2_12225, NM(438), t14573, SITE(9269)); t14573; }); set(a2_12225, NM(95), t14574, SITE(9270)); t14574; });
}
} else {
if (truthy(({ const Value t14575 = S37_12223; ({ const Value t14576[] = {Value(0.4)}; invoke(t14575, NM(584), SITE(9271), t14576, uint32_t(1)); }); }))) {
(void)({ const Value t14577 = S37_12223; ({ const Value t14578[] = {TX(781), Value((-22.0)), a2_12225}; invoke(t14577, NM(882), SITE(9272), t14578, uint32_t(3)); }); });
}
}
(void)({ const Value t14579 = S37_12223; ({ const Value t14580[] = {TX(994), Value((-20.0)), a2_12225}; invoke(t14579, NM(882), SITE(9273), t14580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14581[] = {((d_12227 > 0.0) ? add(element(get(S37_12223, NM(296), SITE(9274)), 1.0), Value(2.0)) : Value((num(element(get(S37_12223, NM(296), SITE(9275)), 0.0)) - 2.0)))}; call(roll4_12228, undefined, t14581, uint32_t(1)); })});
co_return undefined;
}
Value w938(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g938(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 29156
static Sleeper g939(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12225 = c.fn->held_()[0]; const double d_12227 = num(c.fn->held_()[1]); const Value S37_12223 = c.fn->held_()[2]; const Value b_12226 = c.fn->held_()[3]; Value x_12231 = c[0]; Value t14582 = c[1]; if (t14582.undef()) t14582 = Value(3.0); Value v_12232 = t14582; 
while ((((num(x_12231) - num(get(a2_12225, NM(0), SITE(9276)))) * d_12227) > 0.0)) {
{
Value dt_12233 = (co_await Rest{undefined});
if (truthy(({ const Value t14583 = get(S37_12223, NM(852), SITE(9277)); ({ const Value t14584[] = {add(get(a2_12225, NM(0), SITE(9278)), Value((d_12227 * 1.1))), get(a2_12225, NM(88), SITE(9279)), get(a2_12225, NM(0), SITE(9280)), get(a2_12225, NM(88), SITE(9281))}; invoke(t14583, NM(921), SITE(9282), t14584, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t14585 = a2_12225; const Value t14587 = get(t14585, NM(0), SITE(9283)); const Value t14588 = add(t14587, Value(((d_12227 * num(v_12232)) * num(dt_12233)))); set(t14585, NM(0), t14588, SITE(9284)); t14588; });
(void)({ const Value t14589 = get(a2_12225, NM(0), SITE(9285)); set(b_12226, NM(0), t14589, SITE(9286)); t14589; });
}
}
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29514
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12348 = c[0]; 
Value l_12349 = ({ const Value t15294[] = {S37_12348, Value(function(w999, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_968, undefined, t15294, uint32_t(5)); }); Value d_12350 = ({ const Value t15295 = S37_12348; ({ const Value t15296[] = {({ Obj* t15297 = object(2); copyInto(t15297, ({ const Value t15298 = S37_12348; ({ const Value t15299[] = {TX(662)}; invoke(t15298, NM(889), SITE(9787), t15299, uint32_t(1)); }); })); t15297->put(NM(112), TX(703)); Value{t15297}; }), TX(32)}; invoke(t15295, NM(900), SITE(9788), t15296, uint32_t(2)); }); });
(void)({ const Value t15300 = TX(799); set(d_12350, NM(10), t15300, SITE(9789)); t15300; });
(void)(co_await Each{({ const Value t15301 = S37_12348; ({ Arr* t15302 = array(2); t15302->push(({ const Value t15303 = d_12350; ({ const Value t15304[] = {add(get(S37_12348, NM(0), SITE(9790)), Value(2.6)), get(S37_12348, NM(88), SITE(9791))}; invoke(t15303, NM(898), SITE(9792), t15304, uint32_t(2)); }); })); spread(t15302, ({ const Value t15305 = l_12349; ({ const Value t15306[] = {Value(function(w1000, "", 2, {S37_12348}, 2))}; invoke(t15305, NM(41), SITE(9793), t15306, uint32_t(1)); }); })); const Value t15302r = invoke(t15301, NM(240), SITE(9794), t15302->a, uint32_t(t15302->n)); keep(t15302); t15302r; }); })});
Value t_12351 = ({ const Value t15307 = S37_12348; ({ const Value t15308[] = {TX(1034), get(d_12350, NM(0), SITE(9795)), add(get(d_12350, NM(88), SITE(9796)), Value(0.05))}; invoke(t15307, NM(907), SITE(9797), t15308, uint32_t(3)); }); });
(void)({ const double t15309 = (-1.0); set(d_12350, NM(96), Value(t15309), SITE(9798)); t15309; });
(void)({ const Value t15311 = ({ const Value t15310 = TX(799); set(d_12350, NM(95), t15310, SITE(9799)); t15310; }); set(d_12350, NM(438), t15311, SITE(9800)); t15311; });
Value o_12352 = ({ const Value t15312 = S37_12348; ({ const Value t15313[] = {TX(853), d_12350, Value((-12.0))}; invoke(t15312, NM(917), SITE(9801), t15313, uint32_t(3)); }); });
{ Box* i_12356 = box(Value(0.0));
for (bool t15314 = false;; t15314 = true) { if (t15314) { i_12356 = box(i_12356->v); (i_12356->v = Value((num(i_12356->v) + 1.0)));
 } if (!less(i_12356->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15315 = S37_12348; ({ Arr* t15316 = array(1); spread(t15316, ({ const Value t15317 = l_12349; ({ const Value t15318[] = {Value(function(w1001, "", 1, {Value(reinterpret_cast<uint64_t>(i_12356), 0)}, 2))}; invoke(t15317, NM(41), SITE(9802), t15318, uint32_t(1)); }); })); const Value t15316r = invoke(t15315, NM(240), SITE(9803), t15316->a, uint32_t(t15316->n)); keep(t15316); t15316r; }); })});
} }
(void)call(o_12352, undefined, nullptr, uint32_t(0));
(void)({ const double t15319 = 0.0; set(d_12350, NM(438), Value(t15319), SITE(9804)); t15319; });
(void)({ const Value t15320 = TX(51); set(d_12350, NM(95), t15320, SITE(9805)); t15320; });
(void)({ const bool t15321 = true; set(t_12351, NM(908), Value(t15321), SITE(9806)); t15321; });
(void)({ const Value t15322 = S37_12348; ({ const Value t15323[] = {TX(781), Value((-16.0)), element(l_12349, 1.0)}; invoke(t15322, NM(882), SITE(9807), t15323, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15324 = S37_12348; ({ Arr* t15325 = array(1); spread(t15325, ({ const Value t15326 = l_12349; ({ const Value t15327[] = {Value(function(w1002, "", 1, {}, 2))}; invoke(t15326, NM(41), SITE(9808), t15327, uint32_t(1)); }); })); const Value t15325r = invoke(t15324, NM(240), SITE(9809), t15325->a, uint32_t(t15325->n)); keep(t15325); t15325r; }); })});
(void)(co_await Each{({ const Value t15328 = S37_12348; ({ Arr* t15329 = array(2); t15329->push(({ const Value t15330 = d_12350; ({ const Value t15331[] = {Value(1.0)}; invoke(t15330, NM(904), SITE(9810), t15331, uint32_t(1)); }); })); spread(t15329, ({ const Value t15332 = l_12349; ({ const Value t15333[] = {Value(function(w1003, "", 1, {}, 2))}; invoke(t15332, NM(41), SITE(9811), t15333, uint32_t(1)); }); })); const Value t15329r = invoke(t15328, NM(240), SITE(9812), t15329->a, uint32_t(t15329->n)); keep(t15329); t15329r; }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30266
Value w1106(const Call& c) { (void)c;   const Value S37_12583 = c.fn->held_()[0];  Value r_12593 = c[0]; 
return ({ const Value t17035 = r_12593; ({ const Value t17036[] = {Value((num(element(get(S37_12583, NM(296), SITE(10933)), 0.0)) - 2.0)), get(r_12593, NM(88), SITE(10934)), made(SHAPE(175), {Value(3.6)})}; invoke(t17035, NM(898), SITE(10935), t17036, uint32_t(3)); }); });
}
// function 30388
Value w1126(const Call& c) { (void)c;     Value a2_12631 = c[0]; 
return ({ const Value t17270 = a2_12631; ({ const Value t17271[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t17270, NM(904), SITE(11100), t17271, uint32_t(2)); }); });
}
// function 30742
Value w1149(const Call& c) { (void)c;     Value b_12698 = c[0]; 
return ({ const Value t18012 = TX(1139); set(b_12698, NM(926), t18012, SITE(11618)); t18012; });
}
// function 31008
Value w1186(const Call& c) { (void)c;   const Value S37_12758 = c.fn->held_()[0];  Value q2_12762 = c[0]; Value i_12763 = c[1]; 
return ({ const Value t18596 = q2_12762; ({ const Value t18597[] = {Value((num(add(get(S37_12758, NM(0), SITE(12038)), Value(4.0))) - num(i_12763))), get(S37_12758, NM(88), SITE(12039)), made(SHAPE(185), {Value(true)})}; invoke(t18596, NM(898), SITE(12040), t18597, uint32_t(3)); }); });
}
// function 33712
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_13343 = c.fn->held_()[0]; const Value a2_13340 = c.fn->held_()[1]; const Value b_13341 = c.fn->held_()[2];  
while (!truthy(get(g_13343, NM(908), SITE(14279)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22131 = (num(({ Value t22130 = get(a2_13340, NM(0), SITE(14280)); add(t22130, get(b_13341, NM(0), SITE(14281))); })) / 2.0); set(g_13343, NM(0), Value(t22131), SITE(14282)); t22131; });
(void)({ const bool t22132 = false; set(g_13343, NM(931), Value(t22132), SITE(14283)); t22132; });
}
}
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 35253
Value f1441(Value K_13609, Value a2_13610, Value x_13611, Value y_13612, double m3_13613) { Globals& G = *now_; 
double roof4_13614 = (equal(({ Value t22980; t22980 = ({ const Value t22982 = ({ const Value t22981 = get(K_13609, NM(852), SITE(14865)); if (t22981.none()) goto L22979; get(t22981, NM(909), SITE(14866)); }); if (t22982.none()) goto L22979; get(t22982, NM(9), SITE(14867)); }); L22979: t22980; }), TX(17)) ? ({ double t22969 = ({ Value t22967 = ({ const Value t22964[] = {Value(((17.0 - num(({ const Value t22965[] = {get(a2_13610, NM(0), SITE(14857))}; call(G.abs7_1023, undefined, t22965, uint32_t(1)); }))) / 4.0))}; call(G.clamp5_1027, undefined, t22964, uint32_t(1)); }); (num(t22967) * num(({ const Value t22966[] = {Value(((25.0 - num(get(a2_13610, NM(88), SITE(14858)))) / 2.0))}; call(G.clamp5_1027, undefined, t22966, uint32_t(1)); }))); }); (t22969 * num(({ const Value t22968[] = {Value(((num(get(a2_13610, NM(88), SITE(14859))) - 12.4) / 2.0))}; call(G.clamp5_1027, undefined, t22968, uint32_t(1)); }))); }) : (equal(({ Value t22976; t22976 = ({ const Value t22978 = ({ const Value t22977 = get(K_13609, NM(852), SITE(14862)); if (t22977.none()) goto L22975; get(t22977, NM(909), SITE(14863)); }); if (t22978.none()) goto L22975; get(t22978, NM(9), SITE(14864)); }); L22975: t22976; }), TX(18)) ? (0.15 + ({ double t22974 = (0.65 * num(({ const Value t22970[] = {Value(((num(get(a2_13610, NM(88), SITE(14860))) - 20.0) / 3.0))}; call(G.clamp5_1027, undefined, t22970, uint32_t(1)); }))); (t22974 * num(({ Arr* t22971 = array(1); spread(t22971, ({ const Value t22972 = G.LAMPS_945; ({ const Value t22973[] = {Value(function(w1442, "", 1, {a2_13610}, 2))}; invoke(t22972, NM(41), SITE(14861), t22973, uint32_t(1)); }); })); const Value t22971r = call(G.max8_1022, undefined, t22971->a, uint32_t(t22971->n)); keep(t22971); t22971r; }))); })) : 0.25)); Value tint4_13615 = ({ const Value t22983[] = {K_13609, Value(roof4_13614)}; call(G.toner_1041, undefined, t22983, uint32_t(2)); }); Value line8_13616 = (truthy(get(K_13609, NM(851), SITE(14870))) ? TX(1329) : ({ const Value t22984 = K_13609; ({ const Value t22985[] = {get(K_13609, NM(204), SITE(14868)), Value(0.7)}; invoke(t22984, NM(198), SITE(14869), t22985, uint32_t(2)); }); }));
if (truthy(get(a2_13610, NM(964), SITE(14871)))) {
{
(void)({ const Value t22986 = get(K_13609, NM(110), SITE(14872)); invoke(t22986, NM(54), SITE(14873), nullptr, uint32_t(0)); });
(void)({ const Value t22987 = get(K_13609, NM(110), SITE(14874)); const Value t22989 = get(t22987, NM(163), SITE(14875)); const double t22990 = (num(t22989) * num(({ const Value t22991[] = {get(a2_13610, NM(964), SITE(14876))}; call(G.clamp5_1027, undefined, t22991, uint32_t(1)); }))); set(t22987, NM(163), Value(t22990), SITE(14877)); t22990; });
}
}
if (truthy(get(a2_13610, NM(916), SITE(14878)))) {
{
(void)({ const Value t22998 = ({ const Value t22997 = ({ Value t22996 = G.THINGS_1048; element(t22996, ({ const Value t22995 = ({ const Value t22994 = ({ const Value t22992[] = {K_13609, a2_13610}; call(G.outside_1042, undefined, t22992, uint32_t(2)); }); !truthy(t22994) ? t22994 : ({ Value t22993 = G.PACKS2_1047; element(t22993, get(a2_13610, NM(916), SITE(14879))); }); }); truthy(t22995) ? t22995 : get(a2_13610, NM(916), SITE(14880)); })); }); truthy(t22997) ? t22997 : Value(function(w1443, "", 0, {}, 2)); }); ({ const Value t22999[] = {K_13609, a2_13610, x_13611, y_13612, Value(m3_13613), tint4_13615, line8_13616}; call(t22998, undefined, t22999, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_13610, NM(926), SITE(14881)))) {
{
Value B12_13618 = ({ Value t23000 = G.BEASTS_812; element(t23000, get(a2_13610, NM(926), SITE(14882))); }); Value lying5_13619 = get(a2_13610, NM(741), SITE(14883)); Value cloth4_13620 = ({ const bool t23002 = !truthy(get(K_13609, NM(851), SITE(14884))); !t23002 ? Value(t23002) : ({ const Value t23001[] = {K_13609, a2_13610}; call(G.clothes_1043, undefined, t23001, uint32_t(2)); }); });
if (truthy(B12_13618)) {
{
if ((!truthy(get(a2_13610, NM(616), SITE(14885))) && !truthy(get(a2_13610, NM(295), SITE(14886))))) {
(void)({ Value t23007 = x_13611; Value t23008 = y_13612; f1439(K_13609, t23007, t23008, (({ Value t23006 = ({ const Value t23004 = get(B12_13618, NM(271), SITE(14887)); truthy(t23004) ? t23004 : ({ const Value t23003[] = {Value(0.2), Value((num(get(B12_13618, NM(407), SITE(14888))) * 0.7))}; call(G.max8_1022, undefined, t23003, uint32_t(2)); }); }); (num(t23006) * num(({ const Value t23005 = get(a2_13610, NM(117), SITE(14889)); truthy(t23005) ? t23005 : Value(1.0); }))); }) * m3_13613)); });
}
Value o_13621 = made(SHAPE(273), {get(a2_13610, NM(96), SITE(14890)), (({ Value t23015 = get(a2_13610, NM(93), SITE(14899)); equal(t23015, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_13618, NM(279), SITE(14898))) ? get(a2_13610, NM(93), SITE(14891)) : Value(({ double t23014 = ({ Value t23013 = get(a2_13610, NM(93), SITE(14892)); (num(t23013) / num(({ const Value t23012 = ({ const Value t23011 = ({ const Value t23009[] = {get(a2_13610, NM(926), SITE(14893)), get(a2_13610, NM(311), SITE(14894)), get(a2_13610, NM(117), SITE(14895))}; call(G.STRIDE_765, undefined, t23009, uint32_t(3)); }); truthy(t23011) ? t23011 : ({ Value t23010 = G.PACE_1002; element(t23010, get(a2_13610, NM(926), SITE(14896))); }); }); truthy(t23012) ? t23012 : Value((num(get(B12_13618, NM(407), SITE(14897))) * 0.85)); }))); }); (t23014 * G.TAU18_1026); })))), get(a2_13610, NM(1), SITE(14900)), tint4_13615, get(a2_13610, NM(70), SITE(14901)), get(a2_13610, NM(360), SITE(14902)), get(a2_13610, NM(470), SITE(14903)), get(a2_13610, NM(152), SITE(14904)), get(a2_13610, NM(733), SITE(14905)), get(a2_13610, NM(311), SITE(14906)), get(a2_13610, NM(555), SITE(14907)), get(a2_13610, NM(799), SITE(14908)), get(a2_13610, NM(454), SITE(14909)), get(a2_13610, NM(793), SITE(14910)), get(a2_13610, NM(113), SITE(14911)), get(a2_13610, NM(615), SITE(14912)), get(a2_13610, NM(794), SITE(14913)), ({ const Value t23016 = get(a2_13610, NM(738), SITE(14914)); truthy(t23016) ? t23016 : Value(0.0); }), ({ double t23019 = ({ Value t23018 = get(K_13609, NM(105), SITE(14915)); (num(t23018) * num(({ const Value t23017 = get(a2_13610, NM(731), SITE(14916)); truthy(t23017) ? t23017 : Value(5.0); }))); }); add(Value(t23019), get(a2_13610, NM(1), SITE(14917))); }), get(a2_13610, NM(951), SITE(14918)), get(a2_13610, NM(739), SITE(14919)), lying5_13619, get(a2_13610, NM(117), SITE(14920)), get(K_13609, NM(105), SITE(14921)), Value(0.8), line8_13616});
if (truthy(get(a2_13610, NM(965), SITE(14922)))) {
{
(void)({ const Value t23020 = get(K_13609, NM(110), SITE(14923)); invoke(t23020, NM(54), SITE(14924), nullptr, uint32_t(0)); });
(void)({ const Value t23021 = get(K_13609, NM(110), SITE(14925)); ({ const Value t23022[] = {x_13611, y_13612}; invoke(t23021, NM(165), SITE(14926), t23022, uint32_t(2)); }); });
(void)({ const Value t23023 = get(K_13609, NM(110), SITE(14927)); ({ const Value t23024[] = {get(a2_13610, NM(965), SITE(14928))}; invoke(t23023, NM(531), SITE(14929), t23024, uint32_t(1)); }); });
(void)(x_13611 = (y_13612 = Value(0.0)));
}
}
if (truthy(({ const Value t23025 = get(B12_13618, NM(279), SITE(14930)); !truthy(t23025) ? t23025 : Value(!less(get(a2_13610, NM(555), SITE(14931)), Value(0.01), 1)); }))) {
(void)({ const Value t23026 = B12_13618; ({ const Value t23027[] = {get(K_13609, NM(110), SITE(14932)), x_13611, y_13612, Value(m3_13613), ({ Obj* t23028 = object(2); copyInto(t23028, o_13621); t23028->put(NM(256), Value(function(w1444, "tone", 1, {tint4_13615}, 2))); Value{t23028}; })}; invoke(t23026, NM(279), SITE(14933), t23027, uint32_t(5)); }); });
} else {
(void)({ Value t23044 = get(K_13609, NM(110), SITE(14934)); Value t23045 = get(a2_13610, NM(926), SITE(14935)); Value t23046 = x_13611; Value t23047 = y_13612; f694(t23044, t23045, t23046, t23047, Value(m3_13613), ({ Obj* t23029 = object(8); copyInto(t23029, o_13621); copyInto(t23029, (truthy(cloth4_13620) ? made(SHAPE(274), {made(SHAPE(275), {({ const Value t23030[] = {get(cloth4_13620, NM(753), SITE(14936))}; call(tint4_13615, undefined, t23030, uint32_t(1)); }), ({ const Value t23031[] = {get(cloth4_13620, NM(129), SITE(14937))}; call(tint4_13615, undefined, t23031, uint32_t(1)); }), ({ const Value t23033 = get(cloth4_13620, NM(554), SITE(14938)); !truthy(t23033) ? t23033 : ({ const Value t23032[] = {get(cloth4_13620, NM(554), SITE(14939))}; call(tint4_13615, undefined, t23032, uint32_t(1)); }); })})}) : Value(0.0))); t23029->put(NM(143), ({ const Value t23034[] = {(truthy(cloth4_13620) ? get(cloth4_13620, NM(156), SITE(14940)) : get(a2_13610, NM(156), SITE(14941)))}; call(tint4_13615, undefined, t23034, uint32_t(1)); })); t23029->put(NM(289), ({ const Value t23035[] = {({ const Value t23036[] = {(truthy(cloth4_13620) ? get(cloth4_13620, NM(156), SITE(14942)) : get(a2_13610, NM(156), SITE(14943)))}; call(G.dark_1044, undefined, t23036, uint32_t(1)); })}; call(tint4_13615, undefined, t23035, uint32_t(1)); })); t23029->put(NM(734), ({ const Value t23038 = get(a2_13610, NM(734), SITE(14944)); !truthy(t23038) ? t23038 : ({ const Value t23037[] = {get(a2_13610, NM(734), SITE(14945))}; call(tint4_13615, undefined, t23037, uint32_t(1)); }); })); t23029->put(NM(520), (truthy(get(a2_13610, NM(520), SITE(14948))) ? ({ const Value t23039[] = {get(a2_13610, NM(520), SITE(14946))}; call(tint4_13615, undefined, t23039, uint32_t(1)); }) : (truthy(cloth4_13620) ? ({ const Value t23040[] = {get(a2_13610, NM(156), SITE(14947))}; call(tint4_13615, undefined, t23040, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23029->put(NM(764), ({ const Value t23041[] = {TX(462)}; call(tint4_13615, undefined, t23041, uint32_t(1)); })); t23029->put(NM(762), ({ const Value t23043 = get(a2_13610, NM(762), SITE(14949)); !truthy(t23043) ? t23043 : ({ const Value t23042[] = {TX(1330)}; call(tint4_13615, undefined, t23042, uint32_t(1)); }); })); Value{t23029}; })); });
}
if (truthy(get(a2_13610, NM(965), SITE(14950)))) {
(void)({ const Value t23048 = get(K_13609, NM(110), SITE(14951)); invoke(t23048, NM(61), SITE(14952), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_13610, NM(616), SITE(14953)))) {
(void)({ Value t23050 = x_13611; Value t23051 = y_13612; f1439(K_13609, t23050, t23051, ((0.35 * m3_13613) * num(({ const Value t23049 = get(a2_13610, NM(117), SITE(14954)); truthy(t23049) ? t23049 : Value(1.0); })))); });
}
Value out8_13624 = ({ const Value t23052[] = {K_13609, a2_13610}; call(G.outside_1042, undefined, t23052, uint32_t(2)); });
(void)({ Value t23056 = get(K_13609, NM(110), SITE(14955)); Value t23057 = x_13611; Value t23058 = y_13612; f486(t23056, t23057, t23058, Value(m3_13613), ({ Obj* t23053 = object(6); copyInto(t23053, a2_13610); copyInto(t23053, ({ const Value t23054[] = {K_13609, a2_13610}; call(G.clothes_1043, undefined, t23054, uint32_t(2)); })); t23053->put(NM(263), tint4_13615); t23053->put(NM(204), line8_13616); t23053->put(NM(105), ({ Value t23055 = get(K_13609, NM(105), SITE(14956)); add(t23055, get(a2_13610, NM(1), SITE(14957))); })); t23053->put(NM(104), get(a2_13610, NM(104), SITE(14958))); Value{t23053}; })); });
if (truthy(({ const Value t23059 = get(a2_13610, NM(81), SITE(14959)); !truthy(t23059) ? t23059 : Value(!truthy(out8_13624)); }))) {
{
const Value t23060 = listOf(get(a2_13610, NM(81), SITE(14960))); Value k_13625 = element(t23060, 0.0); Value dx_13626 = element(t23060, 1.0); Value dy_13627 = element(t23060, 2.0); Value col_13628 = element(t23060, 3.0); double h4_13629 = (num(({ const Value t23061 = get(a2_13610, NM(117), SITE(14961)); truthy(t23061) ? t23061 : Value(1.0); })) * m3_13613);
(void)({ Value t23067 = get(K_13609, NM(110), SITE(14962)); Value t23068 = ({ Value t23062 = x_13611; add(t23062, Value(((num(get(a2_13610, NM(96), SITE(14963))) * num(dx_13626)) * h4_13629))); }); double t23069 = ({ Value t23063 = y_13612; (num(t23063) - (num(dy_13627) * h4_13629)); }); f694(t23067, k_13625, t23068, Value(t23069), Value(m3_13613), made(SHAPE(276), {get(a2_13610, NM(96), SITE(14964)), ({ const Value t23064[] = {({ const Value t23065 = col_13628; truthy(t23065) ? t23065 : TX(371); })}; call(tint4_13615, undefined, t23064, uint32_t(1)); }), ({ const Value t23066[] = {TX(73)}; call(tint4_13615, undefined, t23066, uint32_t(1)); }), line8_13616, Value((num(get(K_13609, NM(105), SITE(14965))) * 4.0)), get(K_13609, NM(105), SITE(14966)), get(a2_13610, NM(1), SITE(14967))})); });
}
}
}
}
}
if (truthy(get(a2_13610, NM(964), SITE(14968)))) {
(void)({ const Value t23070 = get(K_13609, NM(110), SITE(14969)); invoke(t23070, NM(61), SITE(14970), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 36573
Value w1455(const Call& c) { (void)c;   const Value c2_13681 = c.fn->held_()[0]; const Value q2_13687 = c.fn->held_()[1]; const double turn4_13706 = num(c.fn->held_()[2]); const Value f3_13738 = c.fn->held_()[3];   
(void)({ const Value t23347 = c2_13681; ({ Arr* t23348 = array(1); spread(t23348, get(q2_13687, NM(584), SITE(15235))); const Value t23348r = invoke(t23347, NM(165), SITE(15236), t23348->a, uint32_t(t23348->n)); keep(t23348); t23348r; }); });
(void)({ const Value t23349 = c2_13681; ({ const Value t23350[] = {Value(turn4_13706)}; invoke(t23349, NM(531), SITE(15237), t23350, uint32_t(1)); }); });
(void)call(f3_13738, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 37295
Value w1477(const Call& c) { (void)c;   const Value f3_13851 = c.fn->held_()[0]; const Value x_13852 = c.fn->held_()[1]; const Value y_13853 = c.fn->held_()[2];  Value q2_13855 = c[0]; 
return Value(((((({ Value t23787 = get(q2_13855, NM(117), SITE(15691)); (num(t23787) * num(get(f3_13851, NM(117), SITE(15692)))); }) > 0.0) && ({ Value t23788 = get(q2_13855, NM(1006), SITE(15693)); equal(t23788, get(f3_13851, NM(1006), SITE(15694))); })) && (std::fabs((num(element(({ Value t23789 = get(q2_13855, NM(154), SITE(15695)); element(t23789, (num(lengthOf(get(q2_13855, NM(154), SITE(15696)), SITE(15697))) - 1.0)); }), 0.0)) - num(x_13852))) < 26.0)) && (std::fabs((num(element(({ Value t23790 = get(q2_13855, NM(154), SITE(15698)); element(t23790, (num(lengthOf(get(q2_13855, NM(154), SITE(15699)), SITE(15700))) - 1.0)); }), 1.0)) - num(y_13853))) < 5.0)));
}
// function 41777
Value w1564(const Call& c) { (void)c;   const Value b_14674 = c.fn->held_()[0]; const Value c2_14675 = c.fn->held_()[1]; const Value a2_14673 = c.fn->held_()[2]; const double t_14672 = num(c.fn->held_()[3]); const Value d_14676 = c.fn->held_()[4];  Value j_14677 = c[0]; 
return Value((0.5 * ({ double t25261 = ({ double t25257 = ({ double t25253 = (2.0 * num(element(b_14674, j_14677))); (t25253 + (({ Value t25252 = element(c2_14675, j_14677); (num(t25252) - num(element(a2_14673, j_14677))); }) * t_14672)); }); (t25257 + ((({ double t25256 = ({ double t25255 = ({ double t25254 = (2.0 * num(element(a2_14673, j_14677))); (t25254 - (5.0 * num(element(b_14674, j_14677)))); }); (t25255 + (4.0 * num(element(c2_14675, j_14677)))); }); (t25256 - num(element(d_14676, j_14677))); }) * t_14672) * t_14672)); }); (t25261 + (num(({ double t25260 = ({ double t25259 = ({ double t25258 = (3.0 * num(element(b_14674, j_14677))); (t25258 - num(element(a2_14673, j_14677))); }); (t25259 - (3.0 * num(element(c2_14675, j_14677)))); }); add(Value(t25260), element(d_14676, j_14677)); })) * Jpow(t_14672, 3.0))); })));
}
// drawCar 41936
Value f1587(Value ctx_14749, Value i_14750, Value x_14751, Value y_14752, Value k_14753, Value o_14754) { Globals& G = *now_; if (missing(o_14754)) o_14754 = Value(object()); 
Value a2_14755 = element(G.ART_1167, i_14750); Value d_14756 = element(G.D3_1146, i_14750);
if (!truthy(a2_14755)) {
return undefined;
}
Value p_14757 = f1567(i_14750); Value dir_14758 = ({ const Value t25395 = get(o_14754, NM(96), SITE(16632)); truthy(t25395) ? t25395 : Value(1.0); }); double px3_14759 = (num(lengthOf(a2_14755, SITE(16633))) * num(k_14753)); bool auto3_14760 = (looseEqual(get(o_14754, NM(1068), SITE(16634)), null) || equal(get(o_14754, NM(1068), SITE(16635)), TX(1432))); double size2_14761 = (truthy(get(a2_14755, NM(350), SITE(16636))) ? (px3_14759 * 1.8) : px3_14759); Value lv_14762 = (auto3_14760 ? Value(((size2_14761 < 28.0) ? 0.0 : ((size2_14761 < 230.0) ? 1.0 : 2.0))) : get(o_14754, NM(1068), SITE(16637))); double fin_14763 = (auto3_14760 ? Jmin(1.0, Jmax(0.0, ((size2_14761 - 28.0) / 20.0))) : 1.0); double fin2_14764 = (auto3_14760 ? Jmin(1.0, Jmax(0.0, ((size2_14761 - 230.0) / 60.0))) : 1.0);
bool bare6_14765 = equal(get(o_14754, NM(143), SITE(16638)), TX(1433)); Value P14_14766 = (truthy(({ const Value t25396 = get(o_14754, NM(237), SITE(16640)); !truthy(t25396) ? t25396 : Value(!bare6_14765); })) ? get(o_14754, NM(237), SITE(16639)) : null); Value tone3_14767 = ({ const Value t25397 = get(o_14754, NM(256), SITE(16641)); truthy(t25397) ? t25397 : Value(function(w1588, "", 1, {}, 2)); }); Value ink_14768 = ({ const Value t25398 = get(o_14754, NM(204), SITE(16642)); truthy(t25398) ? t25398 : G.INK2_1140; }); Value fill_14769 = (truthy(P14_14766) ? ({ const Value t25399[] = {get(P14_14766, NM(110), SITE(16643))}; call(tone3_14767, undefined, t25399, uint32_t(1)); }) : ({ const Value t25401 = get(o_14754, NM(143), SITE(16644)); truthy(t25401) ? t25401 : (truthy(get(o_14754, NM(1069), SITE(16646))) ? ({ const Value t25400[] = {G.FILL_1141, get(o_14754, NM(1069), SITE(16645)), Value(0.3)}; call(G.mix4_1170, undefined, t25400, uint32_t(3)); }) : G.FILL_1141); })); Value lum2_14770 = (truthy(P14_14766) ? ({ const Value t25402[] = {get(P14_14766, NM(110), SITE(16647))}; call(G.lumOf_1178, undefined, t25402, uint32_t(1)); }) : Value(0.0)); Value sun_14771 = (truthy(P14_14766) ? ({ const Value t25403[] = {TX(259)}; call(tone3_14767, undefined, t25403, uint32_t(1)); }) : TX(259)); Value pale2_14772 = (truthy(P14_14766) ? ({ const Value t25404[] = {G.INK2_1140}; call(tone3_14767, undefined, t25404, uint32_t(1)); }) : ink_14768); bool tiny_14773 = (!truthy(lv_14762) && (px3_14759 < 26.0)); double W8_14774 = (truthy(get(o_14754, NM(1015), SITE(16649))) ? 0.85 : (auto3_14760 ? (equal(lv_14762, Value(2.0)) ? (1.2 + (0.3 * fin2_14764)) : Jmax((tiny_14773 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_14755, NM(350), SITE(16648))) ? (px3_14759 * 1.3) : px3_14759) - 34.0) / 80.0))))) : (equal(lv_14762, Value(2.0)) ? 1.5 : (truthy(lv_14762) ? Jmax(0.95, Jmin(1.2, (px3_14759 / 85.0))) : Jmax((tiny_14773 ? 0.6 : 0.7), Jmin(1.1, (px3_14759 / 55.0))))))); double u_14775 = (num(k_14753) / 100.0); Value roll4_14776 = ({ const Value t25405 = get(o_14754, NM(521), SITE(16650)); truthy(t25405) ? t25405 : Value(0.0); });
(void)({ const Value t25406 = ctx_14749; invoke(t25406, NM(54), SITE(16651), nullptr, uint32_t(0)); });
(void)({ const Value t25407 = ctx_14749; const Value t25409 = get(t25407, NM(163), SITE(16652)); const double t25410 = (num(t25409) * num(({ const Value t25411 = get(o_14754, NM(583), SITE(16653)); !t25411.none() ? t25411 : Value(1.0); }))); set(t25407, NM(163), Value(t25410), SITE(16654)); t25410; });
(void)({ const Value t25412 = ctx_14749; ({ const Value t25413[] = {x_14751, y_14752}; invoke(t25412, NM(165), SITE(16655), t25413, uint32_t(2)); }); });
(void)({ const Value t25414 = ctx_14749; ({ const Value t25415[] = {Value((num(dir_14758) * u_14775)), Value((-u_14775))}; invoke(t25414, NM(137), SITE(16656), t25415, uint32_t(2)); }); });
if (truthy(get(o_14754, NM(1070), SITE(16657)))) {
{
double h4_14817 = (num(get(element(get(a2_14755, NM(557), SITE(16658)), 0.0), NM(108), SITE(16659))) * 100.0);
(void)({ const Value t25416 = ctx_14749; ({ const Value t25417[] = {Value(0.0), Value(h4_14817)}; invoke(t25416, NM(165), SITE(16660), t25417, uint32_t(2)); }); });
(void)({ const Value t25418 = ctx_14749; ({ const Value t25419[] = {get(o_14754, NM(1070), SITE(16661))}; invoke(t25418, NM(531), SITE(16662), t25419, uint32_t(1)); }); });
(void)({ const Value t25420 = ctx_14749; ({ const Value t25421[] = {Value(0.0), Value((-h4_14817))}; invoke(t25420, NM(165), SITE(16663), t25421, uint32_t(2)); }); });
}
}
(void)({ const Value t25423 = ({ const Value t25422 = TX(72); set(ctx_14749, NM(139), t25422, SITE(16664)); t25422; }); set(ctx_14749, NM(138), t25423, SITE(16665)); t25423; });
Value base9_14777 = get(ctx_14749, NM(163), SITE(16666));
const Value t25426 = listOf(({ const Value t25425 = get(d_14756, NM(241), SITE(16667)); truthy(t25425) ? t25425 : listed({get(d_14756, NM(407), SITE(16668)), ({ const Value t25424[] = {i_14750}; call(G.lowOf_1174, undefined, t25424, uint32_t(1)); })}); })); Value topL_14780 = element(t25426, 0.0); Value footL_14781 = element(t25426, 1.0); Value edge5_14782 = ((!truthy(P14_14766) || bare6_14765) ? ink_14768 : ({ const Value t25427 = Value(function(w1591, "", 0, {ctx_14749, topL_14780, footL_14781, fill_14769, pale2_14772, lum2_14770}, 2)); call(t25427, undefined, nullptr, uint32_t(0)); }));
Value roof4_14783 = (truthy(({ const Value t25431 = ({ const Value t25430 = ({ const Value t25429 = P14_14766; !truthy(t25429) ? t25429 : get(P14_14766, NM(38), SITE(16670)); }); !truthy(t25430) ? t25430 : Value(!truthy(get(P14_14766, NM(1071), SITE(16671)))); }); !truthy(t25431) ? t25431 : Value(!bare6_14765); })) ? ({ const Value t25428[] = {get(P14_14766, NM(38), SITE(16669))}; call(tone3_14767, undefined, t25428, uint32_t(1)); }) : fill_14769); Value lit6_14784 = ((!truthy(P14_14766) || bare6_14765) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof4_14783, sun_14771, Value(0.0)})}));
if (truthy(({ const Value t25433 = ({ const Value t25432 = lengthOf(lit6_14784, SITE(16672)); !truthy(t25432) ? t25432 : get(o_14754, NM(190), SITE(16673)); }); !truthy(t25433) ? t25433 : Value(less(get(get(o_14754, NM(190), SITE(16674)), NM(117), SITE(16675)), Value(0.03), 1)); }))) {
(void)({ const Value t25434 = lit6_14784; ({ const Value t25435[] = {listed({Value((num(get(get(o_14754, NM(190), SITE(16676)), NM(0), SITE(16677))) * num(dir_14758))), get(get(o_14754, NM(190), SITE(16678)), NM(33), SITE(16679)), get(get(o_14754, NM(190), SITE(16680)), NM(117), SITE(16681)), roof4_14783, get(get(o_14754, NM(190), SITE(16682)), NM(110), SITE(16683)), Value(1.0)})}; invoke(t25434, NM(5), SITE(16684), t25435, uint32_t(1)); }); });
}


Value rgb8_14787 = ({ const Value t25440 = ({ const Value t25438 = ({ const Value t25436 = sun_14771; ({ const Value t25437[] = {regex(TX(1434), "gi")}; invoke(t25436, NM(1026), SITE(16685), t25437, uint32_t(1)); }); }); ({ const Value t25439[] = {Value(function(w1596, "", 1, {}, 2))}; invoke(t25438, NM(41), SITE(16686), t25439, uint32_t(1)); }); }); ({ const Value t25441[] = {TX(25)}; invoke(t25440, NM(42), SITE(16687), t25441, uint32_t(1)); }); }); Value grey_14788 = (truthy(P14_14766) ? ({ const Value t25442[] = {TX(1435)}; call(tone3_14767, undefined, t25442, uint32_t(1)); }) : ink_14768); Value rubber_14789 = (!truthy(P14_14766) ? ink_14768 : Value(function(w1597, "", 1, {ctx_14749, tone3_14767}, 2)));










if (!equal(ctx_14749, G.onto2_1149)) {
{
(void)(G.onto2_1149 = ctx_14749);
(G.canvas_1150 = (G.canvas_1150 + 1.0));
}
}
Value night10_14801 = ({ Value t25444 = (truthy(P14_14766) ? ({ const Value t25443[] = {TX(534)}; call(tone3_14767, undefined, t25443, uint32_t(1)); }) : TX(26)); add(t25444, Value(G.canvas_1150)); }); Value inked2_14803 = (truthy(P14_14766) ? grey_14788 : ink_14768);

Value lean5_14805 = ({ Value t25448 = ({ const Value t25445 = get(o_14754, NM(152), SITE(16688)); truthy(t25445) ? t25445 : Value(0.0); }); add(t25448, Value(({ Value t25447 = get(a2_14755, NM(746), SITE(16689)); (num(t25447) * (1.0 - num(({ const Value t25446 = get(o_14754, NM(983), SITE(16690)); truthy(t25446) ? t25446 : Value(0.0); })))); }))); });





Value wheel5_14813 = Value(function(w1636, "wheel5", 2, {o_14754, ctx_14749, roll4_14776, dir_14758, p_14757, lv_14762, Value(W8_14774), Value(u_14775), base9_14777, P14_14766, rubber_14789, ink_14768, tone3_14767, Value(fin2_14764), a2_14755, Value(bare6_14765), Value(tiny_14773)}, 2));

if (({ Value t25449 = get(o_14754, NM(267), SITE(16691)); !equal(t25449, ({ 0.0; undefined; })); })) {
{
(void)({ Value t25451 = ({ Value t25450 = get(a2_14755, NM(557), SITE(16692)); element(t25450, get(o_14754, NM(267), SITE(16693))); }); f1636(t25451, get(o_14754, NM(267), SITE(16694)), o_14754, ctx_14749, roll4_14776, dir_14758, p_14757, lv_14762, W8_14774, u_14775, base9_14777, P14_14766, rubber_14789, ink_14768, tone3_14767, fin2_14764, a2_14755, bare6_14765, tiny_14773); });
(void)({ const Value t25452 = ctx_14749; invoke(t25452, NM(61), SITE(16695), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25453 = ctx_14749; invoke(t25453, NM(54), SITE(16696), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
(void)f1605(get(p_14757, NM(513), SITE(16697)), (W8_14774 * 0.8), 0.6, undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
(void)({ Value t25454 = get(p_14757, NM(1072), SITE(16698)); f1590(t25454, (bare6_14765 ? null : G.VOID_1144), undefined, undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
(void)f1613(get(p_14757, NM(1073), SITE(16699)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
(void)({ const Value t25455 = ctx_14749; invoke(t25455, NM(61), SITE(16700), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25456 = lv_14762; !truthy(t25456) ? t25456 : P14_14766; }))) {
for (Walk t25457(get(p_14757, NM(1025), SITE(16701))); t25457.next();) { Value q2_15098 = t25457.now();
(void)f1519(ctx_14749, q2_15098, base9_14777, tone3_14767, !!truthy(get(o_14754, NM(1015), SITE(16702))));
}
} else {
if (truthy(lv_14762)) {
for (Walk t25458(get(p_14757, NM(1025), SITE(16703))); t25458.next();) { Value q2_15099 = t25458.now();
{
(void)({ const Value t25459 = base9_14777; set(ctx_14749, NM(163), t25459, SITE(16704)); t25459; });
(void)({ const Value t25460 = fill_14769; set(ctx_14749, NM(140), t25460, SITE(16705)); t25460; });
(void)({ const double t25461 = (2.0 * num(get(q2_15099, NM(108), SITE(16706)))); set(ctx_14749, NM(144), Value(t25461), SITE(16707)); t25461; });
(void)({ const Value t25462 = ctx_14749; invoke(t25462, NM(141), SITE(16708), nullptr, uint32_t(0)); });
(void)({ const Value t25463 = get(q2_15099, NM(168), SITE(16709)); ({ const Value t25464[] = {Value(function(w1640, "", 2, {ctx_14749}, 2))}; invoke(t25463, NM(12), SITE(16710), t25464, uint32_t(1)); }); });
(void)({ const Value t25465 = ctx_14749; invoke(t25465, NM(145), SITE(16711), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_14756, NM(436), SITE(16712)), TX(1436))) {
{
(void)({ Value t25466 = get(p_14757, NM(1058), SITE(16713)); f1590(t25466, (bare6_14765 ? null : G.VOID_1144), undefined, undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
(void)f1638(a2_14755, wheel5_14813, P14_14766, lv_14762, d_14756, o_14754, ctx_14749, base9_14777, fin_14763);
}
}
(void)({ const Value t25467 = ctx_14749; invoke(t25467, NM(54), SITE(16714), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
if (!tiny_14773) {
(void)f1605(get(p_14757, NM(528), SITE(16715)), (W8_14774 * 0.9), 0.8, undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
}
(void)f1613(get(p_14757, NM(1074), SITE(16716)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
(void)({ const Value t25468 = ctx_14749; invoke(t25468, NM(61), SITE(16717), nullptr, uint32_t(0)); });
(void)({ const Value t25469 = ctx_14749; invoke(t25469, NM(54), SITE(16718), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
if (truthy(({ const Value t25470 = get(p_14757, NM(238), SITE(16719)); !truthy(t25470) ? t25470 : lv_14762; }))) {
(void)f1590(get(p_14757, NM(238), SITE(16720)), null, Value((W8_14774 * 0.9)), Value((0.75 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
(void)({ Value t25471 = get(p_14757, NM(904), SITE(16721)); f1590(t25471, fill_14769, Value((truthy(P14_14766) ? 0.0 : W8_14774)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(P14_14766)) {
(void)f1602(get(p_14757, NM(904), SITE(16722)), Value(1.0), P14_14766, d_14756, ctx_14749, base9_14777, tone3_14767, p_14757, lv_14762, o_14754, px3_14759, a2_14755, i_14750, lit6_14784, topL_14780, footL_14781, lum2_14770, rgb8_14787, sun_14771);
}
(void)({ Value t25472 = get(p_14757, NM(189), SITE(16723)); Value t25473 = G.GLASS2_1142; f1590(t25472, t25473, Value((truthy(lv_14762) ? (W8_14774 * 0.7) : 0.0)), Value((0.7 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25474 = get(p_14757, NM(1028), SITE(16724)); !truthy(t25474) ? t25474 : lv_14762; }))) {
{
(void)({ Value t25476 = get(p_14757, NM(1028), SITE(16725)); f1590(t25476, (truthy(P14_14766) ? ({ const Value t25475[] = {TX(1437)}; call(tone3_14767, undefined, t25475, uint32_t(1)); }) : fill_14769), Value((W8_14774 * 0.6)), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25477 = P14_14766; !truthy(t25477) ? t25477 : get(o_14754, NM(1015), SITE(16726)); }))) {
{
for (Walk t25478(get(p_14757, NM(1059), SITE(16727))); t25478.next();) { Value q2_15102 = t25478.now();
if ((({ Value t25479 = element(get(q2_15102, NM(33), SITE(16728)), 1.0); (num(t25479) - num(element(get(q2_15102, NM(33), SITE(16729)), 0.0))); }) > 1.5)) {
(void)f1518(ctx_14749, q2_15102, base9_14777, tone3_14767);
}
}
}
}
}
}
if (truthy(lv_14762)) {
for (Walk t25480(get(p_14757, NM(1029), SITE(16730))); t25480.next();) { Value q2_15103 = t25480.now();
if (truthy(P14_14766)) { (void)f1517(ctx_14749, q2_15103, base9_14777, tone3_14767, !!truthy(get(o_14754, NM(1015), SITE(16731))));
 } else { (void)f1590(get(q2_15103, NM(584), SITE(16732)), fill_14769, Value((W8_14774 * 0.6)), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
 }
}
}
(void)f1610(get(p_14757, NM(236), SITE(16733)), P14_14766, lv_14762, W8_14774, ctx_14749, d_14756, o_14754, tone3_14767, base9_14777, fin2_14764, p_14757, a2_14755, rgb8_14787, edge5_14782, grey_14788, ink_14768, u_14775);
if (truthy(({ const Value t25481 = get(p_14757, NM(781), SITE(16734)); !truthy(t25481) ? t25481 : lv_14762; }))) {
(void)({ Value t25483 = get(p_14757, NM(781), SITE(16735)); f1590(t25483, (truthy(P14_14766) ? ({ const Value t25482[] = {TX(1438)}; call(tone3_14767, undefined, t25482, uint32_t(1)); }) : G.GLASS2_1142), Value((W8_14774 * 0.5)), Value((0.3 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(get(p_14757, NM(1061), SITE(16736)))) {
for (Walk t25484(get(p_14757, NM(1061), SITE(16737))); t25484.next();) { Value q2_15104 = t25484.now();
{
if (truthy(P14_14766)) {
(void)f1506(ctx_14749, q2_15104, base9_14777, rgb8_14787, !!truthy(get(o_14754, NM(1015), SITE(16738))));
} else {
if (!equal(get(q2_15104, NM(9), SITE(16739)), TX(1348))) {
(void)({ Value t25485 = get(q2_15104, NM(584), SITE(16740)); f1590(t25485, G.GLASS2_1142, undefined, undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
}
}
}
}
if (truthy(({ const Value t25486 = lv_14762; !truthy(t25486) ? t25486 : P14_14766; }))) {
{
Value L2_15105 = (truthy(get(o_14754, NM(1015), SITE(16742))) ? get(p_14757, NM(1015), SITE(16741)) : p_14757);
if (truthy(get(o_14754, NM(1015), SITE(16743)))) {
{
(void)({ const Value t25487 = get(L2_15105, NM(1062), SITE(16744)); ({ const Value t25488[] = {Value(function(w1641, "", 1, {ctx_14749, rgb8_14787, base9_14777, Value(fin2_14764), Value(u_14775)}, 2))}; invoke(t25487, NM(12), SITE(16745), t25488, uint32_t(1)); }); });
(void)({ const Value t25489 = get(L2_15105, NM(1063), SITE(16746)); ({ const Value t25490[] = {Value(function(w1642, "", 1, {ctx_14749, rgb8_14787, base9_14777, Value(fin2_14764), Value(u_14775)}, 2))}; invoke(t25489, NM(12), SITE(16747), t25490, uint32_t(1)); }); });
if (truthy(get(L2_15105, NM(1064), SITE(16748)))) {
{
(void)({ const double t25491 = (num(base9_14777) * fin2_14764); set(ctx_14749, NM(163), Value(t25491), SITE(16749)); t25491; });
(void)({ const Value t25493 = ({ const Value t25492[] = {TX(1439)}; call(tone3_14767, undefined, t25492, uint32_t(1)); }); set(ctx_14749, NM(49), t25493, SITE(16750)); t25493; });
(void)({ const Value t25494 = ctx_14749; ({ const Value t25495[] = {get(L2_15105, NM(1064), SITE(16751))}; invoke(t25494, NM(143), SITE(16752), t25495, uint32_t(1)); }); });
}
}
(void)f1607(get(L2_15105, NM(275), SITE(16753)), Jmax(1.1, (0.4 * u_14775)), (0.8 * fin_14763), lit6_14784, lum2_14770, ctx_14749, o_14754, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756);
}
}
(void)({ Value t25496 = get(L2_15105, NM(524), SITE(16754)); f1607(t25496, (truthy(get(o_14754, NM(1015), SITE(16755))) ? Jmax(1.1, (0.42 * u_14775)) : (equal(lv_14762, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_14763), lit6_14784, lum2_14770, ctx_14749, o_14754, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756); });
(void)f1608(get(L2_15105, NM(1075), SITE(16756)), fin_14763, lit6_14784, ctx_14749, lum2_14770, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756);
if (equal(lv_14762, Value(2.0))) {
(void)({ Value t25497 = get(L2_15105, NM(1076), SITE(16757)); f1607(t25497, (truthy(get(o_14754, NM(1015), SITE(16758))) ? Jmax(0.8, (0.3 * u_14775)) : 0.8), (0.6 * fin2_14764), lit6_14784, lum2_14770, ctx_14749, o_14754, u_14775, base9_14777, topL_14780, footL_14781, fill_14769, d_14756); });
}
(void)f1599(get(p_14757, NM(904), SITE(16759)), P14_14766, lv_14762, W8_14774, edge5_14782, ctx_14749, lit6_14784, fin2_14764, u_14775, base9_14777, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
}
} else {
if (truthy(P14_14766)) {
{
(void)f1599(get(p_14757, NM(904), SITE(16760)), P14_14766, lv_14762, W8_14774, edge5_14782, ctx_14749, lit6_14784, fin2_14764, u_14775, base9_14777, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
}
} else {
if (truthy(lv_14762)) {
{
(void)({ Value t25498 = get(p_14757, NM(524), SITE(16761)); f1590(t25498, null, Value((equal(lv_14762, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
(void)f1590(get(p_14757, NM(1075), SITE(16762)), null, Value(0.9), Value((0.72 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
if (equal(lv_14762, Value(2.0))) {
(void)f1590(get(p_14757, NM(1076), SITE(16763)), null, Value(0.75), Value((0.5 * fin2_14764)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
}
}
}
}
if ((!tiny_14773 || !truthy(get(a2_14755, NM(350), SITE(16764))))) {
{
(void)({ Value t25499 = get(p_14757, NM(555), SITE(16765)); f1590(t25499, fill_14769, Value((truthy(P14_14766) ? 0.0 : W8_14774)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25500 = P14_14766; !truthy(t25500) ? t25500 : get(p_14757, NM(555), SITE(16766)); }))) {
{
(void)f1602(get(p_14757, NM(555), SITE(16767)), undefined, P14_14766, d_14756, ctx_14749, base9_14777, tone3_14767, p_14757, lv_14762, o_14754, px3_14759, a2_14755, i_14750, lit6_14784, topL_14780, footL_14781, lum2_14770, rgb8_14787, sun_14771);
(void)f1599(get(p_14757, NM(555), SITE(16768)), P14_14766, lv_14762, W8_14774, edge5_14782, ctx_14749, lit6_14784, fin2_14764, u_14775, base9_14777, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
}
}
}
}
(void)f1613(get(p_14757, NM(1077), SITE(16769)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
if (truthy(get(o_14754, NM(26), SITE(16770)))) {
(void)f1590(get(p_14757, NM(616), SITE(16771)), fill_14769, Value(W8_14774), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}

if (truthy(get(p_14757, NM(514), SITE(16772)))) {
(void)({ Value t25503 = get(p_14757, NM(514), SITE(16773)); Value t25504 = (truthy(get(o_14754, NM(515), SITE(16776))) ? TX(1440) : (truthy(get(o_14754, NM(26), SITE(16775))) ? TX(1441) : (truthy(P14_14766) ? ({ Value t25502 = element(({ const Value t25501[] = {i_14750}; call(G.tailAt_1172, undefined, t25501, uint32_t(1)); }), 1.0); f1643(t25502, 11.0, (truthy(get(o_14754, NM(1015), SITE(16774))) ? listed({TX(1442), TX(1443), TX(1444), TX(1445), TX(1446)}) : listed({TX(1447), TX(1448), TX(1449)})), ctx_14749, tone3_14767); }) : TX(1450)))); f1590(t25503, t25504, Value((equal(lv_14762, Value(2.0)) ? 0.6 : 0.0)), Value(0.35), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(get(p_14757, NM(520), SITE(16777)))) {
(void)({ Value t25506 = get(p_14757, NM(520), SITE(16778)); Value t25507 = (truthy(get(o_14754, NM(26), SITE(16781))) ? TX(1451) : (truthy(P14_14766) ? ({ Value t25505 = element(get(d_14756, NM(225), SITE(16779)), 1.0); f1643(t25505, 13.0, (truthy(get(o_14754, NM(1015), SITE(16780))) ? listed({TX(1452), TX(1453), TX(1454), TX(1455), TX(1456)}) : listed({TX(1457), TX(1458), TX(1459)})), ctx_14749, tone3_14767); }) : (equal(lv_14762, Value(2.0)) ? TX(1460) : null))); f1590(t25506, t25507, Value((truthy(lv_14762) ? 0.8 : 0.0)), Value((0.7 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(({ const Value t25508 = get(p_14757, NM(1078), SITE(16782)); !truthy(t25508) ? t25508 : Value(equal(lv_14762, Value(2.0))); }))) {
(void)({ Value t25510 = get(p_14757, NM(1078), SITE(16783)); f1590(t25510, (truthy(get(o_14754, NM(26), SITE(16784))) ? TX(1461) : ({ const Value t25509[] = {TX(1462)}; call(tone3_14767, undefined, t25509, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_14764)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(({ const Value t25512 = ({ const Value t25511 = get(p_14757, NM(1079), SITE(16785)); !truthy(t25511) ? t25511 : P14_14766; }); !truthy(t25512) ? t25512 : lv_14762; }))) {
{
(void)({ const Value t25513 = base9_14777; set(ctx_14749, NM(163), t25513, SITE(16786)); t25513; });
(void)({ const Value t25515 = ({ const Value t25514[] = {TX(1463)}; call(tone3_14767, undefined, t25514, uint32_t(1)); }); set(ctx_14749, NM(49), t25515, SITE(16787)); t25515; });
(void)({ const Value t25516 = ctx_14749; ({ const Value t25517[] = {get(p_14757, NM(1079), SITE(16788))}; invoke(t25516, NM(143), SITE(16789), t25517, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t25518 = get(p_14757, NM(549), SITE(16790)); !truthy(t25518) ? t25518 : lv_14762; }))) {
(void)({ Value t25520 = get(p_14757, NM(549), SITE(16791)); f1590(t25520, (truthy(P14_14766) ? ({ const Value t25519[] = {TX(1464)}; call(tone3_14767, undefined, t25519, uint32_t(1)); }) : TX(1465)), Value(0.7), Value((0.5 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(lv_14762)) {
{
(void)({ Value t25523 = get(p_14757, NM(1080), SITE(16792)); f1590(t25523, (truthy(({ const Value t25522 = get(d_14756, NM(1081), SITE(16794)); !truthy(t25522) ? t25522 : P14_14766; })) ? ({ const Value t25521[] = {get(d_14756, NM(1081), SITE(16793))}; call(tone3_14767, undefined, t25521, uint32_t(1)); }) : fill_14769), Value(0.9), Value((0.85 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25524 = P14_14766; !truthy(t25524) ? t25524 : get(p_14757, NM(1080), SITE(16795)); }))) {
{
Value B12_15114 = ({ const Value t25533 = ({ const Value t25531 = ({ const Value t25529 = ({ const Value t25527 = ({ const Value t25525 = Value(array()); ({ const Value t25526[] = {get(d_14756, NM(1080), SITE(16796))}; invoke(t25525, NM(366), SITE(16797), t25526, uint32_t(1)); }); }); ({ const Value t25528[] = {TX(190)}; invoke(t25527, NM(42), SITE(16798), t25528, uint32_t(1)); }); }); ({ const Value t25530[] = {regex(TX(1466), "")}; invoke(t25529, NM(45), SITE(16799), t25530, uint32_t(1)); }); }); ({ const Value t25532[] = {Value(function(w1645, "", 1, {}, 2))}; invoke(t25531, NM(4), SITE(16800), t25532, uint32_t(1)); }); }); ({ const Value t25534[] = {Value(function(w1646, "", 1, {}, 2))}; invoke(t25533, NM(41), SITE(16801), t25534, uint32_t(1)); }); }); double y02_15115 = num(({ const Value t25535 = global(NM(39), SITE(16802)); ({ Arr* t25536 = array(1); spread(t25536, B12_15114); const Value t25536r = invoke(t25535, NM(259), SITE(16803), t25536->a, uint32_t(t25536->n)); keep(t25536); t25536r; }); })); double y12_15116 = num(({ const Value t25537 = global(NM(39), SITE(16804)); ({ Arr* t25538 = array(1); spread(t25538, B12_15114); const Value t25538r = invoke(t25537, NM(260), SITE(16805), t25538->a, uint32_t(t25538->n)); keep(t25538); t25538r; }); })); Value g_15117 = ({ const Value t25539 = ctx_14749; ({ const Value t25540[] = {Value(0.0), Value(y12_15116), Value(0.0), Value(y02_15115)}; invoke(t25539, NM(233), SITE(16806), t25540, uint32_t(4)); }); });
(void)({ const Value t25541 = g_15117; ({ const Value t25542[] = {Value(0.0), glue({TX(75), rgb8_14787, TX(1467)})}; invoke(t25541, NM(234), SITE(16807), t25542, uint32_t(2)); }); });
(void)({ const Value t25543 = g_15117; ({ const Value t25544[] = {Value(0.35), glue({TX(75), rgb8_14787, TX(1468)})}; invoke(t25543, NM(234), SITE(16808), t25544, uint32_t(2)); }); });
(void)({ const Value t25545 = g_15117; ({ const Value t25546[] = {Value(0.55), TX(1469)}; invoke(t25545, NM(234), SITE(16809), t25546, uint32_t(2)); }); });
(void)({ const Value t25547 = g_15117; ({ const Value t25548[] = {Value(1.0), TX(1470)}; invoke(t25547, NM(234), SITE(16810), t25548, uint32_t(2)); }); });
(void)({ const Value t25549 = base9_14777; set(ctx_14749, NM(163), t25549, SITE(16811)); t25549; });
(void)({ const Value t25550 = g_15117; set(ctx_14749, NM(49), t25550, SITE(16812)); t25550; });
(void)({ const Value t25551 = ctx_14749; ({ const Value t25552[] = {get(p_14757, NM(1080), SITE(16813))}; invoke(t25551, NM(143), SITE(16814), t25552, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t25553 = lv_14762; !truthy(t25553) ? t25553 : get(p_14757, NM(1036), SITE(16815)); }))) {
{
(void)({ Value t25555 = get(p_14757, NM(1036), SITE(16816)); f1590(t25555, (truthy(P14_14766) ? ({ const Value t25554[] = {TX(1437)}; call(tone3_14767, undefined, t25554, uint32_t(1)); }) : fill_14769), Value((W8_14774 * 0.6)), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(({ const Value t25556 = P14_14766; !truthy(t25556) ? t25556 : get(o_14754, NM(1015), SITE(16817)); }))) {
{
for (Walk t25557(get(p_14757, NM(1060), SITE(16818))); t25557.next();) { Value q2_15120 = t25557.now();
if ((({ Value t25558 = element(get(q2_15120, NM(33), SITE(16819)), 1.0); (num(t25558) - num(element(get(q2_15120, NM(33), SITE(16820)), 0.0))); }) > 1.5)) {
(void)f1518(ctx_14749, q2_15120, base9_14777, tone3_14767);
}
}
}
}
}
}
if (truthy(({ const Value t25560 = get(p_14757, NM(514), SITE(16821)); !truthy(t25560) ? t25560 : ({ const Value t25559 = get(o_14754, NM(515), SITE(16822)); truthy(t25559) ? t25559 : get(o_14754, NM(26), SITE(16823)); }); }))) {
{
const Value t25562 = listOf(({ const Value t25561[] = {i_14750}; call(G.tailAt_1172, undefined, t25561, uint32_t(1)); })); Value X_15121 = element(t25562, 0.0); Value Y_15122 = element(t25562, 1.0); Value hot3_15123 = get(o_14754, NM(515), SITE(16824)); double r_15124 = ({ double t25563 = (truthy(hot3_15123) ? 26.0 : 13.0); Jmax(t25563, ((truthy(hot3_15123) ? 8.0 : 3.6) / u_14775)); }); Value g_15125 = ({ const Value t25564 = ctx_14749; ({ const Value t25565[] = {X_15121, Y_15122, Value(0.0), X_15121, Y_15122, Value(r_15124)}; invoke(t25564, NM(244), SITE(16825), t25565, uint32_t(6)); }); });
for (Walk t25566((truthy(hot3_15123) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t25566.next();) { const Value t25567 = listOf(t25566.now()); Value q2_15126 = element(t25567, 0.0); Value v_15127 = element(t25567, 1.0);
(void)({ const Value t25568 = g_15125; ({ const Value t25569[] = {q2_15126, glue({TX(1471), Value((truthy(hot3_15123) ? 66.0 : 48.0)), TX(25), Value((truthy(hot3_15123) ? 52.0 : 40.0)), TX(25), v_15127, TX(76)})}; invoke(t25568, NM(234), SITE(16826), t25569, uint32_t(2)); }); });
}
(void)({ const Value t25570 = base9_14777; set(ctx_14749, NM(163), t25570, SITE(16827)); t25570; });
(void)({ const Value t25571 = g_15125; set(ctx_14749, NM(49), t25571, SITE(16828)); t25571; });
(void)({ const Value t25572 = ctx_14749; ({ const Value t25573[] = {Value((num(X_15121) - r_15124)), Value((num(Y_15122) - r_15124)), Value((2.0 * r_15124)), Value((2.0 * r_15124))}; invoke(t25572, NM(243), SITE(16829), t25573, uint32_t(4)); }); });
if (truthy(hot3_15123)) {
{
(void)({ const Value t25574 = TX(253); set(ctx_14749, NM(49), t25574, SITE(16830)); t25574; });
double c2_15128 = Jmax(2.4, (1.1 / u_14775)); double h4_15129 = Jmax(5.0, (1.7 / u_14775));
(void)({ const Value t25575 = ctx_14749; ({ const Value t25576[] = {Value((num(X_15121) - c2_15128)), Value((num(Y_15122) - h4_15129)), Value((2.0 * c2_15128)), Value((2.0 * h4_15129))}; invoke(t25575, NM(243), SITE(16831), t25576, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25577 = ctx_14749; invoke(t25577, NM(61), SITE(16832), nullptr, uint32_t(0)); });
if (equal(get(d_14756, NM(436), SITE(16833)), TX(1436))) {
(void)f1638(a2_14755, wheel5_14813, P14_14766, lv_14762, d_14756, o_14754, ctx_14749, base9_14777, fin_14763);
}
(void)({ const Value t25578 = ctx_14749; invoke(t25578, NM(54), SITE(16834), nullptr, uint32_t(0)); });
(void)f1614(o_14754, ctx_14749, lean5_14805, a2_14755, d_14756);
if (truthy(({ const bool t25579 = (!tiny_14773 || !truthy(get(a2_14755, NM(350), SITE(16835)))); t25579 ? Value(t25579) : get(d_14756, NM(619), SITE(16836)); }))) {
(void)f1605(get(p_14757, NM(459), SITE(16837)), W8_14774, 1.0, undefined, P14_14766, fill_14769, base9_14777, ctx_14749, o_14754, lv_14762, d_14756, edge5_14782, grey_14788, ink_14768, u_14775, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787);
}
if (truthy(({ const Value t25581 = get(p_14757, NM(174), SITE(16838)); !truthy(t25581) ? t25581 : ({ const bool t25580 = (!tiny_14773 || !truthy(get(a2_14755, NM(350), SITE(16839)))); t25580 ? Value(t25580) : get(d_14756, NM(619), SITE(16840)); }); }))) {
{
(void)({ Value t25583 = get(p_14757, NM(174), SITE(16841)); f1590(t25583, (truthy(P14_14766) ? ({ const Value t25582[] = {TX(1472)}; call(tone3_14767, undefined, t25582, uint32_t(1)); }) : fill_14769), Value(W8_14774), Value(1.0), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(P14_14766)) {
{
Value g_15130 = ({ const Value t25584 = ctx_14749; ({ const Value t25585[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t25584, NM(233), SITE(16842), t25585, uint32_t(4)); }); });
(void)({ const Value t25586 = g_15130; ({ const Value t25587[] = {Value(0.0), TX(1433)}; invoke(t25586, NM(234), SITE(16843), t25587, uint32_t(2)); }); });
(void)({ const Value t25588 = g_15130; ({ const Value t25589[] = {Value(1.0), TX(1473)}; invoke(t25588, NM(234), SITE(16844), t25589, uint32_t(2)); }); });
(void)({ const Value t25590 = base9_14777; set(ctx_14749, NM(163), t25590, SITE(16845)); t25590; });
(void)({ const Value t25591 = g_15130; set(ctx_14749, NM(49), t25591, SITE(16846)); t25591; });
(void)({ const Value t25592 = ctx_14749; ({ const Value t25593[] = {get(p_14757, NM(174), SITE(16847))}; invoke(t25592, NM(143), SITE(16848), t25593, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_14762)) {
(void)f1590(get(p_14757, NM(1082), SITE(16849)), null, Value(0.85), Value((0.6 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775);
}
(void)f1613(get(p_14757, NM(1083), SITE(16850)), lv_14762, tiny_14773, o_14754, fin2_14764, fin_14763, bare6_14765, W8_14774, ink_14768, ctx_14749, P14_14766, fill_14769, base9_14777, d_14756, tone3_14767, p_14757, inked2_14803, u_14775, grey_14788, edge5_14782, sun_14771, lum2_14770, topL_14780, footL_14781, rgb8_14787, night10_14801);
if (!equal(get(o_14754, NM(1084), SITE(16851)), Value(false))) {
{
Value g_15131 = get(p_14757, NM(543), SITE(16852)); Value coat3_15132 = Value(function(w1647, "coat3", 0, {Value(tiny_14773), base9_14777, ctx_14749, ink_14768, grey_14788, Value(W8_14774), g_15131, P14_14766, tone3_14767, Value(u_14775)}, 2));
if (truthy(g_15131)) {
{
(void)({ const Value t25594[] = {get(g_15131, NM(753), SITE(16853)), get(g_15131, NM(1085), SITE(16854)), get(g_15131, NM(792), SITE(16855))}; call(coat3_15132, undefined, t25594, uint32_t(3)); });
(void)({ const Value t25595[] = {get(g_15131, NM(640), SITE(16856)), get(g_15131, NM(979), SITE(16857))}; call(coat3_15132, undefined, t25595, uint32_t(2)); });
}
}
if (truthy(get(d_14756, NM(1027), SITE(16858)))) {
{
const Value t25596 = listOf(get(d_14756, NM(1027), SITE(16859))); Value hx7_15137 = element(t25596, 0.0); Value hy2_15138 = element(t25596, 1.0); Value t_15139 = element(t25596, 2.0); Value kind3_15140 = element(t25596, 3.0);
(void)({ const Value t25597 = ctx_14749; invoke(t25597, NM(54), SITE(16860), nullptr, uint32_t(0)); });
(void)({ const Value t25598 = ctx_14749; ({ const Value t25599[] = {hx7_15137, hy2_15138}; invoke(t25598, NM(165), SITE(16861), t25599, uint32_t(2)); }); });
(void)({ const Value t25600 = ctx_14749; ({ const Value t25601[] = {Value((-num(t_15139)))}; invoke(t25600, NM(531), SITE(16862), t25601, uint32_t(1)); }); });
(void)({ Value t25602 = call(G.HAT_1161, undefined, nullptr, uint32_t(0)); f1590(t25602, (tiny_14773 ? ink_14768 : f1598(P14_14766, tone3_14767, d_14756)), Value((W8_14774 * 0.9)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
if (truthy(lv_14762)) {
(void)({ Value t25603 = call(G.VISOR_1162, undefined, nullptr, uint32_t(0)); f1590(t25603, G.GLASS2_1142, Value((W8_14774 * 0.6)), Value((0.8 * fin_14763)), base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
if (truthy(kind3_15140)) {
(void)({ Value t25604 = call(G.PEAK_1163, undefined, nullptr, uint32_t(0)); f1590(t25604, f1598(P14_14766, tone3_14767, d_14756), Value((W8_14774 * 0.8)), undefined, base9_14777, ctx_14749, P14_14766, grey_14788, edge5_14782, ink_14768, u_14775); });
}
(void)({ const Value t25605 = ctx_14749; invoke(t25605, NM(61), SITE(16863), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_14755, NM(907), SITE(16864)))) {
{
Value q2_15141 = get(a2_14755, NM(907), SITE(16865)); double X_15142 = (num(get(q2_15141, NM(0), SITE(16866))) * 100.0); double Y_15143 = (num(get(q2_15141, NM(33), SITE(16867))) * 100.0); double R3_15144 = (num(get(q2_15141, NM(108), SITE(16868))) * 100.0); Value t_15145 = ({ const Value t25606 = get(o_14754, NM(907), SITE(16869)); !t25606.none() ? t25606 : roll4_14776; }); Value s2_15146 = ({ const Value t25607 = get(o_14754, NM(510), SITE(16870)); truthy(t25607) ? t25607 : Value(0.0); });
(void)({ const Value t25608 = grey_14788; set(ctx_14749, NM(140), t25608, SITE(16871)); t25608; });
if (less(s2_15146, Value(1.0), 0)) {
for (Walk t25609((truthy(lv_14762) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t25609.next();) { Value tip2_15147 = t25609.now();
{
(void)({ const Value t25610 = ctx_14749; invoke(t25610, NM(141), SITE(16872), nullptr, uint32_t(0)); });
{ double n3_15148 = 0.0;
for (; ({ double t25612 = n3_15148; less(Value(t25612), get(q2_15141, NM(1086), SITE(16873)), 0); }); (n3_15148 = (n3_15148 + 1.0))) {
{
double h4_15149 = std::cos(num(add(t_15145, Value(({ double t25614 = ({ double t25613 = n3_15148; (t25613 * G.TAU21_1139); }); (t25614 / num(get(q2_15141, NM(1086), SITE(16874)))); }))))); double z_15150 = std::fabs(std::sin(num(add(t_15145, Value(({ double t25616 = ({ double t25615 = n3_15148; (t25615 * G.TAU21_1139); }); (t25616 / num(get(q2_15141, NM(1086), SITE(16875)))); })))))); double e_15151 = (R3_15144 * h4_15149);
if ((std::fabs(e_15151) < 12.0)) {
continue;
}
double c2_15152 = (6.5 + (4.0 * z_15150)); double f3_15153 = (((e_15151 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_15149) * 1.5))); double g_15154 = (e_15151 - f3_15153);
if (truthy(tip2_15147)) {
{
(void)({ const Value t25617 = ctx_14749; ({ const Value t25618[] = {Value((X_15142 - (c2_15152 * 0.62))), Value((Y_15143 + g_15154))}; invoke(t25617, NM(148), SITE(16876), t25618, uint32_t(2)); }); });
(void)({ const Value t25619 = ctx_14749; ({ const Value t25620[] = {Value((X_15142 - (c2_15152 * 0.5))), Value((Y_15143 + e_15151)), Value(X_15142), Value((Y_15143 + e_15151))}; invoke(t25619, NM(329), SITE(16877), t25620, uint32_t(4)); }); });
(void)({ const Value t25621 = ctx_14749; ({ const Value t25622[] = {Value((X_15142 + (c2_15152 * 0.4))), Value((Y_15143 + e_15151)), Value((X_15142 + (c2_15152 * 0.5))), Value((Y_15143 + g_15154))}; invoke(t25621, NM(329), SITE(16878), t25622, uint32_t(4)); }); });
(void)({ const Value t25623 = ctx_14749; invoke(t25623, NM(146), SITE(16879), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t25624 = ctx_14749; ({ const Value t25625[] = {Value((X_15142 - 4.0)), Value((Y_15143 + (e_15151 * 0.1)))}; invoke(t25624, NM(148), SITE(16880), t25625, uint32_t(2)); }); });
(void)({ const Value t25626 = ctx_14749; ({ const Value t25627[] = {Value((X_15142 - 4.0)), Value((Y_15143 + (e_15151 * 0.25))), Value((X_15142 - (c2_15152 * 1.25))), Value((Y_15143 + (e_15151 * 0.4))), Value((X_15142 - c2_15152)), Value((Y_15143 + (e_15151 * 0.66)))}; invoke(t25626, NM(340), SITE(16881), t25627, uint32_t(6)); }); });
(void)({ const Value t25628 = ctx_14749; ({ const Value t25629[] = {Value((X_15142 - (c2_15152 * 0.72))), Value((Y_15143 + e_15151)), Value(X_15142), Value((Y_15143 + e_15151))}; invoke(t25628, NM(329), SITE(16882), t25629, uint32_t(4)); }); });
(void)({ const Value t25630 = ctx_14749; ({ const Value t25631[] = {Value((X_15142 + (c2_15152 * 0.5))), Value((Y_15143 + e_15151)), Value((X_15142 + (c2_15152 * 0.62))), Value((Y_15143 + (e_15151 * 0.66)))}; invoke(t25630, NM(329), SITE(16883), t25631, uint32_t(4)); }); });
(void)({ const Value t25632 = ctx_14749; ({ const Value t25633[] = {Value((X_15142 + (c2_15152 * 0.75))), Value((Y_15143 + (e_15151 * 0.4))), Value((X_15142 + 4.0)), Value((Y_15143 + (e_15151 * 0.25))), Value((X_15142 + 4.0)), Value((Y_15143 + (e_15151 * 0.1)))}; invoke(t25632, NM(340), SITE(16884), t25633, uint32_t(6)); }); });
(void)({ const Value t25634 = ctx_14749; invoke(t25634, NM(146), SITE(16885), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_15147)) {
{
if (truthy(P14_14766)) {
{
(void)({ const double t25635 = (num(base9_14777) * (1.0 - num(s2_15146))); set(ctx_14749, NM(163), Value(t25635), SITE(16886)); t25635; });
(void)({ const Value t25637 = ({ const Value t25636[] = {TX(1474)}; call(tone3_14767, undefined, t25636, uint32_t(1)); }); set(ctx_14749, NM(49), t25637, SITE(16887)); t25637; });
(void)({ const Value t25638 = ctx_14749; invoke(t25638, NM(143), SITE(16888), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t25639 = (num(base9_14777) * (1.0 - num(s2_15146))); set(ctx_14749, NM(163), Value(t25639), SITE(16889)); t25639; });
(void)({ const Value t25641 = (truthy(P14_14766) ? ({ const Value t25640[] = {TX(1475)}; call(tone3_14767, undefined, t25640, uint32_t(1)); }) : fill_14769); set(ctx_14749, NM(49), t25641, SITE(16890)); t25641; });
(void)({ const Value t25642 = ctx_14749; invoke(t25642, NM(143), SITE(16891), nullptr, uint32_t(0)); });
(void)f1589(Value((W8_14774 * 0.9)), Value((0.9 * (1.0 - num(s2_15146)))), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25643 = ctx_14749; invoke(t25643, NM(145), SITE(16892), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_15146, Value(0.0), 1)) {
{
(void)({ const Value t25644 = ctx_14749; invoke(t25644, NM(141), SITE(16893), nullptr, uint32_t(0)); });
(void)({ const Value t25645 = ctx_14749; ({ const Value t25646[] = {Value(X_15142), Value(Y_15143), Value(7.0), Value(R3_15144), Value(0.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25645, NM(142), SITE(16894), t25646, uint32_t(7)); }); });
(void)f1589(Value(0.8), Value((0.45 * num(s2_15146))), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25647 = ctx_14749; invoke(t25647, NM(145), SITE(16895), nullptr, uint32_t(0)); });
(void)({ const Value t25648 = ctx_14749; invoke(t25648, NM(141), SITE(16896), nullptr, uint32_t(0)); });
(void)({ const Value t25649 = ctx_14749; ({ const Value t25650[] = {Value(X_15142), Value((Y_15143 - R3_15144))}; invoke(t25649, NM(148), SITE(16897), t25650, uint32_t(2)); }); });
(void)({ const Value t25651 = ctx_14749; ({ const Value t25652[] = {Value(X_15142), Value((Y_15143 + R3_15144))}; invoke(t25651, NM(147), SITE(16898), t25652, uint32_t(2)); }); });
(void)f1589(Value(2.2), Value((0.22 * num(s2_15146))), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25653 = ctx_14749; invoke(t25653, NM(145), SITE(16899), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25654 = ctx_14749; invoke(t25654, NM(61), SITE(16900), nullptr, uint32_t(0)); });
(void)({ const Value t25655 = ctx_14749; invoke(t25655, NM(61), SITE(16901), nullptr, uint32_t(0)); });
return undefined;
}
Value w1587(const Call& c) { (void)c;  return Value(f1587(c[0], c[1], c[2], c[3], c[4], c[5])); }
// Y02 49301
Value f1740(Value X_16328, Value PY_16296, Value world_16297, Value z_16301) { 
return ({ const Value t29338[] = {({ const Value t29339 = world_16297; ({ const Value t29340[] = {X_16328}; invoke(t29339, NM(344), SITE(19047), t29340, uint32_t(1)); }); }), z_16301}; call(PY_16296, undefined, t29338, uint32_t(2)); });
}
// tuft3 49653
Value f1782(Value p_16640, Value x_16641, Value y_16642, Value k_16643, bool light4_16644, Value o_16521, Value c2_16522) { Globals& G = *now_; 
double N8_16645 = (2.0 + double(i32((num(get(p_16640, NM(333), SITE(19209))) * 4.0)) | i32(0.0)));
{ double g_16646 = 0.0;
for (; (g_16646 < N8_16645); (g_16646 = (g_16646 + 1.0))) {
{
if (!(less(({ const Value t29662[] = {get(p_16640, NM(92), SITE(19210)), Value((60.0 + g_16646))}; call(G.hash_29, undefined, t29662, uint32_t(2)); }), Value(0.45), 0) == light4_16644)) {
continue;
}
Value X_16647 = add(x_16641, Value((((num(({ const Value t29663[] = {get(p_16640, NM(92), SITE(19211)), Value((64.0 + g_16646))}; call(G.hash_29, undefined, t29663, uint32_t(2)); })) - 0.5) * 5.0) * num(k_16643)))); Value Y_16648 = add(y_16642, Value((((num(({ const Value t29664[] = {get(p_16640, NM(92), SITE(19212)), Value((68.0 + g_16646))}; call(G.hash_29, undefined, t29664, uint32_t(2)); })) - 0.5) * 0.9) * num(k_16643)))); double h4_16649 = (({ Value t29666 = get(o_16521, NM(981), SITE(19213)); (num(t29666) * (0.6 + (0.7 * num(({ const Value t29665[] = {get(p_16640, NM(92), SITE(19214)), Value((72.0 + g_16646))}; call(G.hash_29, undefined, t29665, uint32_t(2)); }))))); }) * num(k_16643));
if ((h4_16649 < 1.4)) {
continue;
}
{ double e_16650 = (-1.0);
for (; (e_16650 <= 1.0); (e_16650 = (e_16650 + 1.0))) {
{
double w_16651 = (h4_16649 * 0.17);
(void)({ const Value t29668 = c2_16522; ({ const Value t29669[] = {Value((num(add(X_16647, Value(((e_16650 * w_16651) * 1.2)))) - w_16651)), Y_16648}; invoke(t29668, NM(148), SITE(19215), t29669, uint32_t(2)); }); });
(void)({ const Value t29670 = c2_16522; ({ const Value t29671[] = {({ Value t29672 = add(X_16647, Value(((e_16650 * h4_16649) * 0.5))); add(t29672, Value((num(get(o_16521, NM(620), SITE(19216))) * h4_16649))); }), Value((num(Y_16648) - (h4_16649 * (1.0 - ({ double t29673 = (0.25 * e_16650); (t29673 * e_16650); })))))}; invoke(t29670, NM(147), SITE(19217), t29671, uint32_t(2)); }); });
(void)({ const Value t29674 = c2_16522; ({ const Value t29675[] = {add(add(X_16647, Value(((e_16650 * w_16651) * 1.2))), Value(w_16651)), Y_16648}; invoke(t29674, NM(147), SITE(19218), t29675, uint32_t(2)); }); });
(void)({ const Value t29676 = c2_16522; invoke(t29676, NM(146), SITE(19219), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 50780
Value w1891(const Call& c) { Globals& G = *now_; (void)c;   const Value co__17265 = c.fn->held_()[0];  Value u_17403 = c[0]; 
return ({ Arr* t31035 = array(1); spread(t31035, f1889((({ double t31038 = Jround(({ Value t31037 = ({ const Value t31036[] = {u_17403}; call(G.clamp_25, undefined, t31036, uint32_t(1)); }); (num(t31037) * (G.TX_1498 - 1.0)); })); (t31038 * num(G.NV_1472)); }) * 3.0), Value(0.8), co__17265)); const Value t31035r = call(G.rgb2_1479, undefined, t31035->a, uint32_t(t31035->n)); keep(t31035); t31035r; });
}
// parcels 52851
Value f1953(double n3_18219, Value z_18220, double i0_18221, double N8_18222, Value x02_18223, double dx_18224, Box* FARS2_17841, Value world_17716, Box* f3_17735, Box* Y_17870, Box* land_17732, Box* RG_17728, Box* PX_17750, Value box10_17715, Box* right_17749, Box* seaNow_17836, Value rill_17792, Box* PY_17751, Box* frost_17801, Box* L2_17771, Box* dry6_17802, Box* now3_17793, Box* across2_17881, Box* c2_17714, Box* tone3_17811, Box* carX_17745, Box* s2_17737, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* doy_17760, Box* bare6_17762, Box* snowy7_17800, Box* white2_17765, Box* ground4_17804, Box* w_17719, Box* sunX_17756, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
Value z2_18225 = element(G.Z3_1537, (n3_18219 + 1.0));
if ((!truthy(z2_18225) || less(z2_18225, FARS2_17841->v, 0))) {
return undefined;
}
double W8_18226 = ((num(z_18220) * 0.42) + 26.0); double off4_18227 = (W8_18226 * num(({ const Value t33392[] = {get(world_17716, NM(86), SITE(21588)), Value(949.0), Value(n3_18219)}; call(G.hash_29, undefined, t33392, uint32_t(3)); }))); double a2_18228 = (std::floor((((i0_18221 * dx_18224) - off4_18227) / W8_18226)) - 1.0); double b_18229 = (std::ceil(((((i0_18221 + N8_18222) * dx_18224) - off4_18227) / W8_18226)) + 1.0); double dx2_18230 = ((G.STEP7_1538 * num(z2_18225)) / num(f3_17735->v));
{ double i_18236 = a2_18228;
for (; (i_18236 <= b_18229); (i_18236 = (i_18236 + 1.0))) {
{
double X_18237 = ((i_18236 * W8_18226) + off4_18227); const Value t33396 = listOf(({ const Value t33394 = world_17716; ({ const Value t33395[] = {Value(X_18237)}; invoke(t33394, NM(379), SITE(21589), t33395, uint32_t(1)); }); })); Value ka_18238 = element(t33396, 0.0); Value kb_18239 = element(t33396, 1.0); Value t_18240 = element(t33396, 2.0); Value R3_18241 = (less(({ const Value t33397[] = {get(world_17716, NM(86), SITE(21590)), Value(951.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33397, uint32_t(4)); }), t_18240, 0) ? kb_18239 : ka_18238); Value l_18242 = get(element(RG_17728->v, R3_18241), NM(829), SITE(21591));
if ((!truthy(lengthOf(l_18242, SITE(21592))) || ({ Value t33399 = ({ const Value t33398[] = {get(world_17716, NM(86), SITE(21593)), Value((950.0 + n3_18219)), Value(i_18236)}; call(G.hash_29, undefined, t33398, uint32_t(3)); }); less(t33399, get(element(RG_17728->v, R3_18241), NM(1392), SITE(21594)), 1); }))) {
continue;
}
double xb_18243 = (X_18237 + (W8_18226 * (less(({ const Value t33400[] = {get(world_17716, NM(86), SITE(21595)), Value(955.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33400, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_18244 = listed({f2154(Value(X_18237), z_18220, carX_17745, s2_17737, f3_17735, dz_17727), f2154(Value(xb_18243), z_18220, carX_17745, s2_17737, f3_17735, dz_17727), f2154(Value(xb_18243), z2_18225, carX_17745, s2_17737, f3_17735, dz_17727), f2154(Value(X_18237), z2_18225, carX_17745, s2_17737, f3_17735, dz_17727)});
if ((({ double t33402 = ({ Value t33401 = element(p_18244, 1.0); Jmax(num(t33401), num(element(p_18244, 2.0))); }); less(Value(t33402), get(box10_17715, NM(0), SITE(21596)), 0); }) || less(Value(({ Value t33403 = element(p_18244, 0.0); Jmin(num(t33403), num(element(p_18244, 3.0))); })), right_17749->v, 1))) {
continue;
}
if (truthy(({ const Value t33408 = ({ const Value t33404 = seaNow_17836->v; !truthy(t33404) ? t33404 : Value((less(f1955(X_18237, land_17732, n3_18219, f3_17735, dx2_18230), Value(2.0), 0) || less(f1955(xb_18243, land_17732, n3_18219, f3_17735, dx2_18230), Value(2.0), 0))); }); truthy(t33408) ? t33408 : ({ const Value t33407 = rill_17792; !truthy(t33407) ? t33407 : Value(((less(f1955(X_18237, land_17732, n3_18219, f3_17735, dx2_18230), rill_17792, 0) || less(f1955(xb_18243, land_17732, n3_18219, f3_17735, dx2_18230), rill_17792, 0)) || less(({ const Value t33405 = land_17732->v; ({ const Value t33406[] = {Value(X_18237), z_18220}; invoke(t33405, NM(6), SITE(21597), t33406, uint32_t(2)); }); }), rill_17792, 0))); }); }))) {
continue;
}
Value y_18245 = listed({f1954(Value(X_18237), dx_18224, i0_18221, N8_18222, Y_17870), f1954(Value(xb_18243), dx_18224, i0_18221, N8_18222, Y_17870), Value(f2155(f1955(xb_18243, land_17732, n3_18219, f3_17735, dx2_18230), z2_18225, yh_17747, H0_17744, f3_17735, dz_17727)), Value(f2155(f1955(X_18237, land_17732, n3_18219, f3_17735, dx2_18230), z2_18225, yh_17747, H0_17744, f3_17735, dz_17727))});
if ((({ Value t33409 = element(y_18245, 2.0); less(t33409, add(element(y_18245, 1.0), Value(1.5)), 0); }) && ({ Value t33410 = element(y_18245, 3.0); less(t33410, add(element(y_18245, 0.0), Value(1.5)), 0); }))) {
continue;
}
Value q2_18246 = f2170(({ const Value t33411 = L2_17771->v; ({ const Value t33412[] = {f2171(f2166(element(l_18242, double(i32(({ Value t33414 = ({ const Value t33413[] = {get(world_17716, NM(86), SITE(21598)), Value(952.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33413, uint32_t(4)); }); (num(t33414) * num(lengthOf(l_18242, SITE(21599)))); })) | i32(0.0))), doy_17760), world_17716, bare6_17762)}; invoke(t33411, NM(237), SITE(21600), t33412, uint32_t(1)); }); }), undefined, snowy7_17800, white2_17765);
if (less(get(L2_17771->v, NM(594), SITE(21601)), Value(0.002), 1)) {
(void)({ Value t33416 = c2_17714->v; ({ const Value t33415 = f1944(z_18220, q2_18246, Value(less(z_18220, Value(400.0), 2)), Value(0.85), ground4_17804, c2_17714, box10_17715, right_17749, L2_17771, w_17719, sunX_17756, airy2_17809, st4_17717, here3_17742); set(t33416, NM(49), t33415, SITE(21602)); t33415; }); });
} else {
(void)({ Value t33419 = c2_17714->v; ({ const Value t33418 = ({ const Value t33417[] = {f2174(z_18220, q2_18246, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), Value(0.85)}; call(G.css_1467, undefined, t33417, uint32_t(2)); }); set(t33419, NM(49), t33418, SITE(21603)); t33418; }); });
}
(void)({ const Value t33420 = c2_17714->v; invoke(t33420, NM(141), SITE(21604), nullptr, uint32_t(0)); });
(void)({ const Value t33421 = c2_17714->v; ({ const Value t33422[] = {element(p_18244, 0.0), add(element(y_18245, 0.0), Value(0.5))}; invoke(t33421, NM(148), SITE(21605), t33422, uint32_t(2)); }); });
(void)({ const Value t33423 = c2_17714->v; ({ const Value t33424[] = {Value((num(({ Value t33425 = element(p_18244, 0.0); add(t33425, element(p_18244, 1.0)); })) / 2.0)), add(f1954(Value(((X_18237 + xb_18243) / 2.0)), dx_18224, i0_18221, N8_18222, Y_17870), Value(0.5))}; invoke(t33423, NM(147), SITE(21606), t33424, uint32_t(2)); }); });
(void)({ const Value t33426 = c2_17714->v; ({ const Value t33427[] = {element(p_18244, 1.0), add(element(y_18245, 1.0), Value(0.5))}; invoke(t33426, NM(147), SITE(21607), t33427, uint32_t(2)); }); });
(void)({ const Value t33428 = c2_17714->v; ({ const Value t33429[] = {element(p_18244, 2.0), Value(({ Value t33430 = element(y_18245, 1.0); Jmax(num(t33430), num(element(y_18245, 2.0))); }))}; invoke(t33428, NM(147), SITE(21608), t33429, uint32_t(2)); }); });
(void)({ const Value t33431 = c2_17714->v; ({ const Value t33432[] = {element(p_18244, 3.0), Value(({ Value t33433 = element(y_18245, 0.0); Jmax(num(t33433), num(element(y_18245, 3.0))); }))}; invoke(t33431, NM(147), SITE(21609), t33432, uint32_t(2)); }); });
(void)({ const Value t33434[] = {Value(function(w1956, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t33434, uint32_t(1)); });
if (((less(z_18220, Value(500.0), 0) && !truthy(get(element(RG_17728->v, R3_18241), NM(1390), SITE(21610)))) && less(({ const Value t33435[] = {get(world_17716, NM(86), SITE(21611)), Value(953.0), Value(i_18236), Value(n3_18219)}; call(G.hash_29, undefined, t33435, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t33436 = c2_17714->v; invoke(t33436, NM(141), SITE(21612), nullptr, uint32_t(0)); });
{ double e_18247 = 1.0;
for (; (e_18247 < 7.0); (e_18247 = (e_18247 + 1.0))) {
{
double u_18248 = (e_18247 / 7.0);
(void)({ const Value t33438 = c2_17714->v; ({ const Value t33439[] = {({ const Value t33440[] = {element(p_18244, 0.0), element(p_18244, 1.0), Value(u_18248)}; call(G.mix_26, undefined, t33440, uint32_t(3)); }), add(f1954(({ const Value t33441[] = {Value(X_18237), Value(xb_18243), Value(u_18248)}; call(G.mix_26, undefined, t33441, uint32_t(3)); }), dx_18224, i0_18221, N8_18222, Y_17870), Value(1.0))}; invoke(t33438, NM(148), SITE(21613), t33439, uint32_t(2)); }); });
(void)({ const Value t33442 = c2_17714->v; ({ const Value t33443[] = {({ const Value t33444[] = {element(p_18244, 3.0), element(p_18244, 2.0), Value(u_18248)}; call(G.mix_26, undefined, t33444, uint32_t(3)); }), Value(({ Value t33446 = element(y_18245, 0.0); Jmax(num(t33446), num(({ const Value t33445[] = {element(y_18245, 3.0), element(y_18245, 2.0), Value(u_18248)}; call(G.mix_26, undefined, t33445, uint32_t(3)); }))); }))}; invoke(t33442, NM(147), SITE(21614), t33443, uint32_t(2)); }); });
}
} }
(void)({ Value t33450 = c2_17714->v; ({ const Value t33449 = ({ const Value t33447[] = {({ const Value t33448[] = {q2_18246, get(L2_17771->v, NM(63), SITE(21615)), Value(0.6)}; call(G.mixc_1468, undefined, t33448, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t33447, uint32_t(2)); }); set(t33450, NM(140), t33449, SITE(21616)); t33449; }); });
(void)({ const double t33451 = 0.7; set(c2_17714->v, NM(144), Value(t33451), SITE(21617)); t33451; });
(void)({ const Value t33452 = c2_17714->v; invoke(t33452, NM(145), SITE(21618), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lo 52857
Value f1955(double X_18235, Box* land_17732, double n3_18219, Box* f3_17735, double dx2_18230) { 
return ({ Value t33456 = get(element(get(land_17732->v, NM(586), SITE(21619)), (n3_18219 + 1.0)), NM(167), SITE(21620)); element(t33456, ({ const Value t33454 = land_17732->v; ({ const Value t33455[] = {Value((n3_18219 + 1.0)), f3_17735->v, Value(Jround((X_18235 / dx2_18230)))}; invoke(t33454, NM(1363), SITE(21621), t33455, uint32_t(3)); }); })); });
}
// face5 52956
Value f1962(double a3_18302, double b_18303, double m3_18298, Box* B12_17871, Box* Y_17870, Value RIM3_17874, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, double n3_18292, double i0_18295, Box* c2_17714, Value x02_18297, Box* SP_17813, Value r_18299, Value z_18293, Box* airy2_17809, Box* time_17729, Box* L2_17771, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
if (((b_18303 - a3_18302) < 2.0)) {
return undefined;
}
Value cap4_18304 = ({ const Value t33546[] = {Value((3.4 * m3_18298)), Value(1.0), Value(9.0)}; call(G.clamp_25, undefined, t33546, uint32_t(3)); });
(void)({ const Value t33547 = c2_17714->v; invoke(t33547, NM(141), SITE(21651), nullptr, uint32_t(0)); });
{ double i_18308 = a3_18302;
for (; (i_18308 <= b_18303); (i_18308 = (i_18308 + 1.0))) {
(void)({ const Value t33549 = c2_17714->v; ({ const Value t33550[] = {add(x02_18297, Value(({ double t33551 = i_18308; (t33551 * num(SP_17813->v)); }))), f1963(i_18308, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295)}; invoke(t33549, NM(147), SITE(21652), t33550, uint32_t(2)); }); });
} }
{ double i_18309 = b_18303;
for (; (i_18309 >= a3_18302); (i_18309 = (i_18309 - 1.0))) {
(void)({ const Value t33553 = c2_17714->v; ({ const Value t33554[] = {add(x02_18297, Value(({ double t33555 = i_18309; (t33555 * num(SP_17813->v)); }))), element(B12_17871->v, i_18309)}; invoke(t33553, NM(147), SITE(21653), t33554, uint32_t(2)); }); });
} }
(void)({ const Value t33556 = c2_17714->v; invoke(t33556, NM(146), SITE(21654), nullptr, uint32_t(0)); });
(void)({ Value t33559 = c2_17714->v; ({ const Value t33558 = ({ const Value t33557[] = {r_18299}; call(G.css_1467, undefined, t33557, uint32_t(1)); }); set(t33559, NM(49), t33558, SITE(21655)); t33558; }); });
(void)({ const Value t33560[] = {Value(function(w1964, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.row_318, undefined, t33560, uint32_t(1)); });
(void)({ const Value t33561 = c2_17714->v; invoke(t33561, NM(141), SITE(21656), nullptr, uint32_t(0)); });
{ double e_18310 = 1.0;
for (; (e_18310 < 6.0); (e_18310 = (e_18310 + 1.0))) {
{
bool pen7_18311 = false;
{ double i_18312 = a3_18302;
for (; (i_18312 <= b_18303); (i_18312 = (i_18312 + 1.0))) {
{
double hh_18313 = ({ Value t33564 = element(B12_17871->v, i_18312); (num(t33564) - num(f1963(i_18312, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295))); }); double d_18314 = ({ double t33567 = ({ double t33565 = ((e_18310 / 6.0) * 34.0); (t33565 * (less(z_18293, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_18293)) + 0.25))); }); (t33567 + (3.0 * num(({ const Value t33566[] = {get(world_17716, NM(86), SITE(21657)), Value((744.0 + e_18310)), Value(((i0_18295 + i_18312) / 6.0))}; call(G.noise_30, undefined, t33566, uint32_t(3)); })))); });
if (((d_18314 > (hh_18313 - 1.5)) || less(({ const Value t33568[] = {get(world_17716, NM(86), SITE(21658)), Value((750.0 + e_18310)), Value((((i0_18295 + i_18312) / 7.0) + (n3_18292 * 9.0)))}; call(G.noise_30, undefined, t33568, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_18311 = false);
continue;
}
}
if (pen7_18311) { (void)({ const Value t33569 = c2_17714->v; ({ const Value t33570[] = {add(x02_18297, Value(({ double t33571 = i_18312; (t33571 * num(SP_17813->v)); }))), add(f1963(i_18312, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295), Value(d_18314))}; invoke(t33569, NM(147), SITE(21659), t33570, uint32_t(2)); }); });
 } else { (void)({ const Value t33572 = c2_17714->v; ({ const Value t33573[] = {add(x02_18297, Value(({ double t33574 = i_18312; (t33574 * num(SP_17813->v)); }))), add(f1963(i_18312, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295), Value(d_18314))}; invoke(t33572, NM(148), SITE(21660), t33573, uint32_t(2)); }); });
 }
(void)(pen7_18311 = true);
}
} }
}
} }
{ double i_18315 = (a3_18302 + 1.0);
for (; (i_18315 < b_18303); (i_18315 = (i_18315 + 1.0))) {
if (less(({ const Value t33576[] = {get(world_17716, NM(86), SITE(21661)), Value(757.0), Value((i0_18295 + i_18315)), Value(n3_18292)}; call(G.hash_29, undefined, t33576, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_18316 = ({ Value t33577 = element(B12_17871->v, i_18315); (num(t33577) - num(f1963(i_18315, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295))); });
(void)({ const Value t33578 = c2_17714->v; ({ const Value t33579[] = {add(x02_18297, Value(({ double t33580 = i_18315; (t33580 * num(SP_17813->v)); }))), add(f1963(i_18315, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295), Value((hh_18316 * 0.1)))}; invoke(t33578, NM(148), SITE(21662), t33579, uint32_t(2)); }); });
(void)({ const Value t33581 = c2_17714->v; ({ const Value t33582[] = {add(add(x02_18297, Value(({ double t33583 = i_18315; (t33583 * num(SP_17813->v)); }))), Value(2.0)), ({ Value t33585 = f1963(i_18315, B12_17871, Y_17870, RIM3_17874, cap4_18304, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295); add(t33585, Value((hh_18316 * (0.3 + (0.5 * num(({ const Value t33584[] = {get(world_17716, NM(86), SITE(21663)), Value(758.0), Value((i0_18295 + i_18315))}; call(G.hash_29, undefined, t33584, uint32_t(3)); }))))))); })}; invoke(t33581, NM(147), SITE(21664), t33582, uint32_t(2)); }); });
}
}
} }
(void)({ Value t33589 = c2_17714->v; ({ const Value t33588 = ({ const Value t33586[] = {({ const Value t33587[] = {r_18299, G.BLACK7_1546, Value(0.55)}; call(G.mixc_1468, undefined, t33587, uint32_t(3)); }), Value((0.5 * (1.0 - f2172(z_18293, st4_17717, here3_17742))))}; call(G.css_1467, undefined, t33586, uint32_t(2)); }); set(t33589, NM(140), t33588, SITE(21665)); t33588; }); });
(void)({ const double t33590 = 0.8; set(c2_17714->v, NM(144), Value(t33590), SITE(21666)); t33590; });
(void)({ const Value t33591 = c2_17714->v; invoke(t33591, NM(145), SITE(21667), nullptr, uint32_t(0)); });
(void)({ const Value t33592 = c2_17714->v; invoke(t33592, NM(141), SITE(21668), nullptr, uint32_t(0)); });

{ double i_18318 = a3_18302;
for (; (i_18318 <= b_18303); (i_18318 = (i_18318 + 1.0))) {
(void)({ const Value t33594 = c2_17714->v; ({ const Value t33595[] = {add(x02_18297, Value(({ double t33596 = i_18318; (t33596 * num(SP_17813->v)); }))), Value(({ Value t33597 = element(B12_17871->v, i_18318); (num(t33597) - (f1965(i_18318, world_17716, n3_18292, i0_18295, time_17729, z_18293) * 1.5)); }))}; invoke(t33594, NM(147), SITE(21669), t33595, uint32_t(2)); }); });
} }
{ double i_18319 = b_18303;
for (; (i_18319 >= a3_18302); (i_18319 = (i_18319 - 1.0))) {
(void)({ const Value t33599 = c2_17714->v; ({ const Value t33600[] = {add(x02_18297, Value(({ double t33601 = i_18319; (t33601 * num(SP_17813->v)); }))), ({ Value t33602 = element(B12_17871->v, i_18319); add(t33602, Value((f1965(i_18319, world_17716, n3_18292, i0_18295, time_17729, z_18293) * 0.5))); })}; invoke(t33599, NM(147), SITE(21670), t33600, uint32_t(2)); }); });
} }
(void)({ const Value t33603 = c2_17714->v; invoke(t33603, NM(146), SITE(21671), nullptr, uint32_t(0)); });
(void)({ Value t33607 = c2_17714->v; ({ const Value t33606 = ({ const Value t33604[] = {({ const Value t33605[] = {get(L2_17771->v, NM(204), SITE(21672)), G.WHITE8_1543, Value((0.8 * num(get(L2_17771->v, NM(231), SITE(21673)))))}; call(G.mixc_1468, undefined, t33605, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L2_17771->v, NM(231), SITE(21674))))))}; call(G.css_1467, undefined, t33604, uint32_t(2)); }); set(t33607, NM(49), t33606, SITE(21675)); t33606; }); });
(void)({ const Value t33608 = c2_17714->v; invoke(t33608, NM(143), SITE(21676), nullptr, uint32_t(0)); });
return undefined;
}
// function 53327
Value w1987(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34305 = c2_17714->v; invoke(t34305, NM(143), SITE(22093), nullptr, uint32_t(0)); });
}
// fits3 54035
bool f2028(double X_18846, Value z_18847, Value what_18848, bool far6_18849, Value RR_18850, Value world_17716, Box* land_17732, Value rill_17792, Box* seaNow_17836) { 
return (!truthy(({ const Value t35260 = ({ const bool t35252 = less(z_18847, Value(45.0), 1); !t35252 ? Value(t35252) : (truthy(({ Value t35249; t35249 = ({ const Value t35250 = get(get(world_17716, NM(63), SITE(22619)), NM(1411), SITE(22620)); if (t35250.none()) goto L35248; ({ const Value t35251[] = {what_18848}; invoke(t35250, NM(10), SITE(22621), t35251, uint32_t(1)); }); }); L35248: t35249; })) ? Value(({ Value t35225 = ({ const Value t35222 = land_17732->v; ({ const Value t35223[] = {Value(X_18846), z_18847}; invoke(t35222, NM(6), SITE(22609), t35223, uint32_t(2)); }); }); less(t35225, Value((num(({ const Value t35224 = rill_17792; truthy(t35224) ? t35224 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35245; t35245 = ({ const Value t35246 = get(get(world_17716, NM(63), SITE(22616)), NM(1410), SITE(22617)); if (t35246.none()) goto L35244; ({ const Value t35247[] = {what_18848}; invoke(t35246, NM(10), SITE(22618), t35247, uint32_t(1)); }); }); L35244: t35245; })) ? Value(({ Value t35229 = ({ const Value t35226 = land_17732->v; ({ const Value t35227[] = {Value(X_18846), z_18847}; invoke(t35226, NM(6), SITE(22610), t35227, uint32_t(2)); }); }); less(t35229, add(({ const Value t35228 = rill_17792; truthy(t35228) ? t35228 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35243 = ({ const Value t35240 = ({ const Value t35237 = ({ const Value t35232 = seaNow_17836->v; !truthy(t35232) ? t35232 : Value(less(({ const Value t35230 = land_17732->v; ({ const Value t35231[] = {Value(X_18846), z_18847}; invoke(t35230, NM(6), SITE(22611), t35231, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35237) ? t35237 : ({ const Value t35236 = rill_17792; !truthy(t35236) ? t35236 : Value(({ Value t35235 = ({ const Value t35233 = land_17732->v; ({ const Value t35234[] = {Value(X_18846), z_18847}; invoke(t35233, NM(6), SITE(22612), t35234, uint32_t(2)); }); }); less(t35235, add(rill_17792, Value(1.0)), 0); })); }); }); truthy(t35240) ? t35240 : Value(less(({ const Value t35238 = land_17732->v; ({ const Value t35239[] = {Value(X_18846), z_18847}; invoke(t35238, NM(278), SITE(22613), t35239, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35243) ? t35243 : ({ const Value t35241 = get(land_17732->v, NM(309), SITE(22614)); ({ const Value t35242[] = {Value(X_18846), z_18847}; invoke(t35241, NM(468), SITE(22615), t35242, uint32_t(2)); }); }); }))); }); truthy(t35260) ? t35260 : ({ const Value t35259 = get(RR_18850, NM(17), SITE(22622)); !truthy(t35259) ? t35259 : Value((truthy(({ const Value t35257 = what_18848; ({ const Value t35258[] = {TX(194)}; invoke(t35257, NM(331), SITE(22625), t35258, uint32_t(1)); }); })) ? less(({ const Value t35253 = land_17732->v; ({ const Value t35254[] = {Value(X_18846)}; invoke(t35253, NM(17), SITE(22623), t35254, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_18848, TX(1772)) && less(({ const Value t35255 = land_17732->v; ({ const Value t35256[] = {Value(X_18846)}; invoke(t35255, NM(17), SITE(22624), t35256, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_18847, Value(52.0), 1) && far6_18849) && !truthy(({ Value t35262; t35262 = ({ const Value t35263 = get(get(world_17716, NM(63), SITE(22626)), NM(1411), SITE(22627)); if (t35263.none()) goto L35261; ({ const Value t35264[] = {what_18848}; invoke(t35263, NM(10), SITE(22628), t35264, uint32_t(1)); }); }); L35261: t35262; }))) && f2027(X_18846, z_18847, world_17716, land_17732)));
}
// guards 54686
Value f2071(Value world_17716, Box* land_17732, Box* X02_17846, Box* X12_17847, Value rail2_17936, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Box* c2_17714, Box* along3_17920, Box* L2_17771, Box* pale2_17806, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { 
Value zf_19144 = Value(function(w2072, "zf", 1, {world_17716}, 2));
for (Walk t36080(({ const Value t36081 = get(land_17732->v, NM(91), SITE(23118)); ({ const Value t36082[] = {Value((num(X02_17846->v) - 20.0)), add(X12_17847->v, Value(20.0)), Value((-1.0))}; invoke(t36081, NM(1432), SITE(23119), t36082, uint32_t(3)); }); })); t36080.next();) { Value g_19147 = t36080.now();
if (truthy(get(g_19147, NM(9), SITE(23120)))) { (void)f2073(g_19147, zf_19144, X02_17846, X12_17847, f3_17735, dz_17727, smear_17812, PX_17750, PY_17751, world_17716, c2_17714, along3_17920, L2_17771, carX_17745, s2_17737, yh_17747, H0_17744);
 } else { (void)({ Value t36083 = get(g_19147, NM(75), SITE(23121)); Value t36084 = get(g_19147, NM(76), SITE(23122)); f2085(t36083, t36084, zf_19144, Value(0.75), Value(1.0), get(g_19147, NM(616), SITE(23123)), X02_17846, X12_17847, f3_17735, dz_17727, c2_17714, along3_17920, PX_17750, PY_17751, world_17716, L2_17771, pale2_17806, smear_17812, carX_17745, s2_17737, yh_17747, H0_17744); });
 }
}
return undefined;
}
// wetter 52605
Value f2227(Value k2_19996, Value R3_19962, Box* land_17732, Box* n3_19956, Box* f3_17735, double i0_19959, Value R22_19992, Box* PX_17750, double dx_19958, Value z_19957, Box* SP_17813, Value z2_19991, double X2_19993, Box* carX_17745, Box* s2_17737, Box* dz_17727) { 
return ({ const Value t38035 = ({ Value t38027 = get(R3_19962, NM(439), SITE(24277)); element(t38027, ({ const Value t38025 = land_17732->v; ({ const Value t38026[] = {n3_19956->v, f3_17735->v, add(Value(i0_19959), k2_19996)}; invoke(t38025, NM(1363), SITE(24278), t38026, uint32_t(3)); }); })); }); truthy(t38035) ? t38035 : ({ Value t38034 = get(R22_19992, NM(439), SITE(24279)); element(t38034, ({ const Value t38028 = land_17732->v; ({ const Value t38029[] = {add(n3_19956->v, Value(1.0)), f3_17735->v, Value(Jround(((({ double t38033 = ({ Value t38031 = ({ Value t38030 = f2154(Value((i0_19959 * dx_19958)), z_19957, carX_17745, s2_17737, f3_17735, dz_17727); add(t38030, Value((num(k2_19996) * num(SP_17813->v)))); }); (num(t38031) - num(f2154(Value(0.0), z2_19991, carX_17745, s2_17737, f3_17735, dz_17727))); }); (t38033 / ({ Value t38032 = f2154(Value(1000.0), z2_19991, carX_17745, s2_17737, f3_17735, dz_17727); (num(t38032) - num(f2154(Value(0.0), z2_19991, carX_17745, s2_17737, f3_17735, dz_17727))); })); }) * 1000.0) / X2_19993)))}; invoke(t38028, NM(1363), SITE(24280), t38029, uint32_t(3)); }); })); }); });
}
Value w2227(const Call& c) { (void)c; const Value R3_19962 = c.fn->held_()[0]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19959 = num(c.fn->held_()[4]); const Value R22_19992 = c.fn->held_()[5]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19958 = num(c.fn->held_()[7]); const Value z_19957 = c.fn->held_()[8]; Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19991 = c.fn->held_()[10]; const double X2_19993 = num(c.fn->held_()[11]); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2227(c[0], R3_19962, land_17732, n3_19956, f3_17735, i0_19959, R22_19992, PX_17750, dx_19958, z_19957, SP_17813, z2_19991, X2_19993, carX_17745, s2_17737, dz_17727)); }
// r 59006
Value f2324(double n4_20560, Value o_20535) { Globals& G = *now_; 
return ({ const Value t39109[] = {get(o_20535, NM(86), SITE(25085)), Value(n4_20560)}; call(G.hash_29, undefined, t39109, uint32_t(2)); });
}
// parapet 62088
Value f2470(Value K_21592) { Globals& G = *now_; 
if (truthy(({ const bool t41154 = !(equal(get(({ Value t41152 = get(K_21592, NM(351), SITE(26282)); element(t41152, get(K_21592, NM(352), SITE(26283))); }), NM(1514), SITE(26284)), TX(1925)) || equal(get(({ Value t41153 = get(K_21592, NM(351), SITE(26285)); element(t41153, get(K_21592, NM(354), SITE(26286))); }), NM(1514), SITE(26287)), TX(1925))); t41154 ? Value(t41154) : get(K_21592, NM(106), SITE(26288)); }))) {
return undefined;
}
const Value t41155 = K_21592; needObject(t41155); Value c2_21593 = get(t41155, NM(110), SITE(26289)); Value css11_21594 = get(t41155, NM(198), SITE(26290)); Value mixc14_21595 = get(t41155, NM(199), SITE(26291)); Value L2_21596 = get(t41155, NM(154), SITE(26292)); Value world_21597 = get(t41155, NM(101), SITE(26293)); Value sd_21598 = get(world_21597, NM(86), SITE(26294)); double z_21599 = 41.6; double m3_21600 = ({ Value t41156 = get(K_21592, NM(166), SITE(26295)); (num(t41156) / num(add(Value(z_21599), get(K_21592, NM(257), SITE(26296))))); }); Value xl_21601 = ({ const Value t41157 = K_21592; ({ const Value t41158[] = {get(K_21592, NM(64), SITE(26297)), Value(z_21599)}; invoke(t41157, NM(268), SITE(26298), t41158, uint32_t(2)); }); }); double a2_21602 = (std::floor((({ Value t41159 = get(K_21592, NM(64), SITE(26299)); (num(t41159) - ((num(xl_21601) - num(get(get(K_21592, NM(212), SITE(26300)), NM(0), SITE(26301)))) / m3_21600)); }) / 1.6)) - 1.0); double b_21603 = (std::ceil((num(({ Value t41160 = get(K_21592, NM(64), SITE(26302)); add(t41160, Value(((num(get(K_21592, NM(272), SITE(26303))) - num(xl_21601)) / m3_21600))); })) / 1.6)) + 1.0); Value on13_21604 = ({ const Value t41161[] = {K_21592, TX(1924)}; call(G.share2_1861, undefined, t41161, uint32_t(2)); }); Value col_21605 = ({ const Value t41162 = L2_21596; ({ const Value t41163[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t41162, NM(237), SITE(26304), t41163, uint32_t(1)); }); }); Value l_21606 = Value(array());

{ double j_21620 = a2_21602;
for (; (j_21620 <= b_21603); (j_21620 = (j_21620 + 1.0))) {
{
double X_21621 = (j_21620 * 1.6);
if ((((less(({ const Value t41165[] = {sd_21598, Value(X_21621)}; call(G.edge3_1858, undefined, t41165, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t41166[] = {Value(X_21621)}; call(on13_21604, undefined, t41166, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t41167 = K_21592; ({ const Value t41168[] = {Value(X_21621), Value(20.0)}; invoke(t41167, NM(277), SITE(26305), t41168, uint32_t(2)); }); }))) || less(({ const Value t41169[] = {sd_21598, Value(1760.0), Value(std::floor((X_21621 / 46.0)))}; call(G.hash_29, undefined, t41169, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2471(l_21606, c2_21593, css11_21594, mixc14_21595, col_21605, L2_21596, K_21592, m3_21600, sd_21598);
continue;
}
}
(void)({ const Value t41170 = l_21606; ({ const Value t41171[] = {listed({({ const Value t41172 = K_21592; ({ const Value t41173[] = {Value(X_21621), Value(z_21599)}; invoke(t41172, NM(268), SITE(26306), t41173, uint32_t(2)); }); }), ({ const Value t41174 = K_21592; ({ const Value t41175[] = {({ const Value t41176 = world_21597; ({ const Value t41177[] = {Value(X_21621)}; invoke(t41176, NM(344), SITE(26307), t41177, uint32_t(1)); }); }), Value(z_21599)}; invoke(t41174, NM(269), SITE(26308), t41175, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t41178[] = {sd_21598, Value(1761.0), Value(j_21620)}; call(G.hash_29, undefined, t41178, uint32_t(3)); })))) * m3_21600)), Value(j_21620)})}; invoke(t41170, NM(5), SITE(26309), t41171, uint32_t(1)); }); });
}
} }
(void)f2471(l_21606, c2_21593, css11_21594, mixc14_21595, col_21605, L2_21596, K_21592, m3_21600, sd_21598);
return undefined;
}
// rider5 66601
Value f2511(Value P14_21841, double roll4_21842, Value o_21843, Value tint4_21844, Value load_21845) { 

(void)f2512(M_PI, ({ const Value t41756[] = {get(o_21843, NM(113), SITE(26698))}; call(tint4_21844, undefined, t41756, uint32_t(1)); }), roll4_21842, P14_21841, tint4_21844);
(void)({ Value t41758; t41758 = ({ const Value t41759 = load_21845; if (t41759.none()) goto L41757; ({ const Value t41760[] = {P14_21841}; call(t41759, undefined, t41760, uint32_t(1)); }); }); L41757: t41758; });
(void)({ const Value t41761 = P14_21841; ({ const Value t41762[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t41763[] = {get(o_21843, NM(112), SITE(26699))}; call(tint4_21844, undefined, t41763, uint32_t(1)); })}; invoke(t41761, NM(211), SITE(26700), t41762, uint32_t(2)); }); });
(void)f2512(0.0, ({ const Value t41764[] = {get(o_21843, NM(113), SITE(26701))}; call(tint4_21844, undefined, t41764, uint32_t(1)); }), roll4_21842, P14_21841, tint4_21844);
(void)({ const Value t41765 = P14_21841; ({ const Value t41766[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t41767[] = {get(o_21843, NM(112), SITE(26702))}; call(tint4_21844, undefined, t41767, uint32_t(1)); }), Value((0.09 * num(get(P14_21841, NM(200), SITE(26703)))))}; invoke(t41765, NM(213), SITE(26704), t41766, uint32_t(3)); }); });
(void)({ const Value t41768 = P14_21841; ({ const Value t41769[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t41770[] = {get(o_21843, NM(115), SITE(26705))}; call(tint4_21844, undefined, t41770, uint32_t(1)); })}; invoke(t41768, NM(215), SITE(26706), t41769, uint32_t(4)); }); });
(void)({ const Value t41771 = P14_21841; ({ const Value t41772[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t41773[] = {({ const Value t41774 = get(o_21843, NM(114), SITE(26707)); truthy(t41774) ? t41774 : TX(1951); })}; call(tint4_21844, undefined, t41773, uint32_t(1)); }), Value(false)}; invoke(t41771, NM(211), SITE(26708), t41772, uint32_t(3)); }); });
return undefined;
}
// win3 66662
Value f2518(double a2_21892, double n3_21893, Value K_21877, Value P14_21878, Value x_21881, Value mat5_21879, Value s2_21880, Value lit6_21886) { Globals& G = *now_; 
(void)({ const Value t41903[] = {K_21877, P14_21878, add(x_21881, Value(a2_21892)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t41904[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_21879, undefined, t41904, uint32_t(1)); }), Value(((num(s2_21880) * 3.0) + n3_21893)), lit6_21886, ({ const Value t41905[] = {P14_21878}; call(G.all2_1993, undefined, t41905, uint32_t(1)); })}; call(G.window2_1984, undefined, t41903, uint32_t(10)); });
if (truthy(({ const Value t41906[] = {P14_21878}; call(G.all2_1993, undefined, t41906, uint32_t(1)); }))) {
(void)({ const Value t41907 = P14_21878; ({ const Value t41908[] = {listed({listed({listed({add(add(x_21881, Value(a2_21892)), Value(0.55)), Value(1.0)}), listed({add(add(x_21881, Value(a2_21892)), Value(0.55)), Value(1.95)})})}), ({ const Value t41909 = K_21877; ({ const Value t41910[] = {G.BLACK9_1988, Value(0.4)}; invoke(t41909, NM(198), SITE(26757), t41910, uint32_t(2)); }); }), Value(0.6)}; invoke(t41907, NM(213), SITE(26758), t41908, uint32_t(3)); }); });
}
return undefined;
}
// tank 66683
Value f2520(Value K_21897, Value P14_21898, Value mat5_21899, double x_21900, double up6_21901) { Globals& G = *now_; if (missing(up6_21901)) up6_21901 = 1.6; 
(void)({ const Value t41911 = P14_21898; ({ const Value t41912[] = {listed({listed({listed({Value((x_21900 - 0.7)), Value(0.0)}), listed({Value((x_21900 - 0.6)), Value(up6_21901)})}), listed({listed({Value((x_21900 + 0.7)), Value(0.0)}), listed({Value((x_21900 + 0.6)), Value(up6_21901)})}), listed({listed({Value((x_21900 - 0.7)), Value(0.1)}), listed({Value((x_21900 + 0.6)), Value(up6_21901)})})}), ({ const Value t41913[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_21899, undefined, t41913, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_21898, NM(200), SITE(26759))))))}; invoke(t41911, NM(213), SITE(26760), t41912, uint32_t(3)); }); });
(void)({ const Value t41914 = P14_21898; ({ const Value t41915[] = {listed({listed({Value((x_21900 - 0.8)), Value(up6_21901)}), listed({Value((x_21900 - 0.8)), Value((up6_21901 + 1.5))}), listed({Value((x_21900 - 0.5)), Value((up6_21901 + 1.8))}), listed({Value((x_21900 + 0.5)), Value((up6_21901 + 1.8))}), listed({Value((x_21900 + 0.8)), Value((up6_21901 + 1.5))}), listed({Value((x_21900 + 0.8)), Value(up6_21901)})}), ({ const Value t41916[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_21899, undefined, t41916, uint32_t(1)); })}; invoke(t41914, NM(211), SITE(26761), t41915, uint32_t(2)); }); });
if (truthy(({ const Value t41917[] = {P14_21898}; call(G.all2_1993, undefined, t41917, uint32_t(1)); }))) {
(void)({ const Value t41918 = P14_21898; ({ const Value t41919[] = {listed({listed({listed({Value((x_21900 - 0.8)), Value((up6_21901 + 0.5))}), listed({Value((x_21900 + 0.8)), Value((up6_21901 + 0.5))})}), listed({listed({Value((x_21900 - 0.8)), Value((up6_21901 + 1.0))}), listed({Value((x_21900 + 0.8)), Value((up6_21901 + 1.0))})})}), ({ const Value t41920 = K_21897; ({ const Value t41921[] = {G.BLACK9_1988, Value(0.2)}; invoke(t41920, NM(198), SITE(26762), t41921, uint32_t(2)); }); }), Value(0.7)}; invoke(t41918, NM(213), SITE(26763), t41919, uint32_t(3)); }); });
}
return undefined;
}
// over9 68399
Value f2565(Value K_22197, Value n3_22198, Value z_22199, Value i0_22200, Value N8_22201, Value x02_22202, Value dx_22203, Value SP_22204, Value Y_22205) { Globals& G = *now_; 
if ((equal(z_22199, Value(480.0)) && (less(({ Value t42572; t42572 = ({ const Value t42574 = get(({ Value t42573 = get(K_22197, NM(351), SITE(27161)); element(t42573, get(K_22197, NM(352), SITE(27162))); }), NM(400), SITE(27163)); if (t42574.none()) goto L42571; get(t42574, NM(401), SITE(27164)); }); L42571: t42572; }), Value(1.0), 1) || less(({ Value t42576; t42576 = ({ const Value t42578 = get(({ Value t42577 = get(K_22197, NM(351), SITE(27165)); element(t42577, get(K_22197, NM(354), SITE(27166))); }), NM(400), SITE(27167)); if (t42578.none()) goto L42575; get(t42578, NM(401), SITE(27168)); }); L42575: t42576; }), Value(1.0), 1)))) {
(void)f2559(K_22197);
}
Value A3_22206 = ({ Value t42579 = get(K_22197, NM(351), SITE(27169)); element(t42579, get(K_22197, NM(352), SITE(27170))); }); Value B12_22207 = ({ Value t42580 = get(K_22197, NM(351), SITE(27171)); element(t42580, get(K_22197, NM(354), SITE(27172))); }); const Value t42581 = K_22197; needObject(t42581); Value c2_22208 = get(t42581, NM(110), SITE(27173)); Value css11_22209 = get(t42581, NM(198), SITE(27174)); Value mixc14_22210 = get(t42581, NM(199), SITE(27175)); Value L2_22211 = get(t42581, NM(154), SITE(27176)); Value sharp_22212 = ({ const Value t42582[] = {({ const Value t42583 = get(A3_22206, NM(1524), SITE(27177)); truthy(t42583) ? t42583 : Value(0.0); }), ({ const Value t42584 = get(B12_22207, NM(1524), SITE(27178)); truthy(t42584) ? t42584 : Value(0.0); }), ({ const Value t42585 = get(K_22197, NM(1449), SITE(27179)); truthy(t42585) ? t42585 : Value(0.0); })}; call(G.mix_26, undefined, t42582, uint32_t(3)); }); Value tables_22213 = ({ const Value t42586[] = {({ const Value t42587 = get(A3_22206, NM(1525), SITE(27180)); truthy(t42587) ? t42587 : Value(0.0); }), ({ const Value t42588 = get(B12_22207, NM(1525), SITE(27181)); truthy(t42588) ? t42588 : Value(0.0); }), ({ const Value t42589 = get(K_22197, NM(1449), SITE(27182)); truthy(t42589) ? t42589 : Value(0.0); })}; call(G.mix_26, undefined, t42586, uint32_t(3)); }); Value air_22214 = ({ const Value t42590 = K_22197; ({ const Value t42591[] = {z_22199}; invoke(t42590, NM(264), SITE(27183), t42591, uint32_t(1)); }); }); double sun_22215 = (less(get(L2_22211, NM(230), SITE(27184)), Value(0.04), 1) ? 1.0 : 0.35);
if ((less(sharp_22212, Value(0.05), 1) && less(z_22199, Value(200.0), 1))) {
{
(void)({ const Value t42592 = c2_22208; invoke(t42592, NM(141), SITE(27185), nullptr, uint32_t(0)); });
{ double i_22216 = 3.0;
for (; ({ double t42594 = i_22216; (t42594 < (num(N8_22201) - 3.0)); }); (i_22216 = (i_22216 + 1.0))) {
{
if (!(({ Value t42595 = element(Y_22205, i_22216); less(t42595, element(Y_22205, (i_22216 - 1.0)), 0); }) && ({ Value t42596 = element(Y_22205, i_22216); less(t42596, element(Y_22205, (i_22216 + 1.0)), 2); }))) {
continue;
}
double e_22217 = i_22216; Value top2_22218 = element(Y_22205, i_22216);
while ((({ double t42597 = e_22217; (t42597 < (num(N8_22201) - 1.0)); }) && ({ Value t42598 = element(Y_22205, (e_22217 + 1.0)); less(t42598, Value((num(element(Y_22205, e_22217)) - 0.3)), 3); }))) {
(e_22217 = (e_22217 + 1.0));
}
double fall2_22219 = (num(element(Y_22205, e_22217)) - num(top2_22218));
if ((fall2_22219 < 3.0)) {
{
(void)(i_22216 = ({ double t42599 = i_22216; Jmax(t42599, e_22217); }));
continue;
}
}
Value x_22220 = add(x02_22202, Value((i_22216 * num(SP_22204)))); Value xe_22221 = add(x02_22202, Value((e_22217 * num(SP_22204))));
(void)({ const Value t42600 = c2_22208; ({ const Value t42601[] = {x_22220, top2_22218}; invoke(t42600, NM(148), SITE(27186), t42601, uint32_t(2)); }); });
{ double q2_22223 = (i_22216 + 1.0);
for (; ({ double t42603 = q2_22223; (t42603 <= e_22217); }); (q2_22223 = (q2_22223 + 1.0))) {
(void)({ const Value t42604 = c2_22208; ({ const Value t42605[] = {add(x02_22202, Value((q2_22223 * num(SP_22204)))), element(Y_22205, q2_22223)}; invoke(t42604, NM(147), SITE(27187), t42605, uint32_t(2)); }); });
} }
double lean5_22222 = (({ double t42607 = (num(({ const Value t42606[] = {get(get(K_22197, NM(101), SITE(27188)), NM(86), SITE(27189)), add(Value(1801.0), n3_22198), add(i0_22200, Value(i_22216))}; call(G.hash_29, undefined, t42606, uint32_t(3)); })) - 0.35); (t42607 * (num(xe_22221) - num(x_22220))); }) * 0.7);
(void)({ const Value t42608 = c2_22208; ({ const Value t42609[] = {xe_22221, add(element(Y_22205, e_22217), Value((fall2_22219 * 0.5)))}; invoke(t42608, NM(147), SITE(27190), t42609, uint32_t(2)); }); });
(void)({ const Value t42610 = c2_22208; ({ const Value t42611[] = {({ const Value t42612[] = {x_22220, xe_22221, Value(0.7)}; call(G.mix_26, undefined, t42612, uint32_t(3)); }), add(element(Y_22205, e_22217), Value((fall2_22219 * 0.3))), add(x_22220, Value(lean5_22222)), add(top2_22218, Value((fall2_22219 * 0.9))), add(x_22220, Value((lean5_22222 * 0.4))), add(top2_22218, Value((fall2_22219 * 0.45)))}; invoke(t42610, NM(340), SITE(27191), t42611, uint32_t(6)); }); });
(void)({ const Value t42613 = c2_22208; ({ const Value t42614[] = {Value((num(x_22220) - ((num(xe_22221) - num(x_22220)) * 0.06))), add(top2_22218, Value((fall2_22219 * 0.2))), x_22220, top2_22218}; invoke(t42613, NM(329), SITE(27192), t42614, uint32_t(4)); }); });
(void)(i_22216 = e_22217);
}
} }
(void)({ const Value t42619 = ({ const Value t42615[] = {({ const Value t42616[] = {({ const Value t42617[] = {get(L2_22211, NM(63), SITE(27193)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc14_22210, undefined, t42617, uint32_t(3)); }), get(L2_22211, NM(246), SITE(27194)), Value((num(air_22214) * 0.7))}; call(mixc14_22210, undefined, t42616, uint32_t(3)); }), Value(({ double t42618 = ((0.42 * num(sharp_22212)) * sun_22215); (t42618 * (0.3 + (0.7 * num(get(L2_22211, NM(231), SITE(27195)))))); }))}; call(css11_22209, undefined, t42615, uint32_t(2)); }); set(c2_22208, NM(49), t42619, SITE(27196)); t42619; });
(void)({ const Value t42620 = c2_22208; invoke(t42620, NM(143), SITE(27197), nullptr, uint32_t(0)); });
if (less(z_22199, Value(2700.0), 0)) {
{
(void)({ const Value t42621 = c2_22208; invoke(t42621, NM(141), SITE(27198), nullptr, uint32_t(0)); });
{ double i_22224 = 1.0;
for (; ({ double t42623 = i_22224; (t42623 < (num(N8_22201) - 1.0)); }); (i_22224 = (i_22224 + 1.0))) {
if ((({ Value t42624 = element(Y_22205, i_22224); less(t42624, element(Y_22205, (i_22224 - 1.0)), 0); }) || ({ Value t42625 = element(Y_22205, i_22224); less(t42625, element(Y_22205, (i_22224 + 1.0)), 0); }))) {
{
(void)({ const Value t42626 = c2_22208; ({ const Value t42627[] = {add(x02_22202, Value(((i_22224 - 0.5) * num(SP_22204)))), Value((num(({ Value t42628 = element(Y_22205, i_22224); add(t42628, element(Y_22205, (i_22224 - 1.0))); })) / 2.0))}; invoke(t42626, NM(148), SITE(27199), t42627, uint32_t(2)); }); });
(void)({ const Value t42629 = c2_22208; ({ const Value t42630[] = {add(x02_22202, Value((i_22224 * num(SP_22204)))), element(Y_22205, i_22224)}; invoke(t42629, NM(147), SITE(27200), t42630, uint32_t(2)); }); });
(void)({ const Value t42631 = c2_22208; ({ const Value t42632[] = {add(x02_22202, Value(((i_22224 + 0.5) * num(SP_22204)))), Value((num(({ Value t42633 = element(Y_22205, i_22224); add(t42633, element(Y_22205, (i_22224 + 1.0))); })) / 2.0))}; invoke(t42631, NM(147), SITE(27201), t42632, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t42638 = ({ const Value t42634[] = {({ const Value t42635[] = {G.WARM9_1987, G.WHITE10_1986, Value(0.4)}; call(mixc14_22210, undefined, t42635, uint32_t(3)); }), Value(({ double t42637 = ({ double t42636 = ((0.25 * num(sharp_22212)) * sun_22215); (t42636 * num(get(L2_22211, NM(231), SITE(27202)))); }); (t42637 * (1.0 - num(air_22214))); }))}; call(css11_22209, undefined, t42634, uint32_t(2)); }); set(c2_22208, NM(140), t42638, SITE(27203)); t42638; });
(void)({ const double t42639 = 1.0; set(c2_22208, NM(144), Value(t42639), SITE(27204)); t42639; });
(void)({ const Value t42640 = c2_22208; invoke(t42640, NM(145), SITE(27205), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_22213, Value(0.05), 1) && less(z_22199, Value(1300.0), 1))) {
{
double m3_22225 = ({ Value t42641 = get(K_22197, NM(166), SITE(27206)); (num(t42641) / num(add(z_22199, get(K_22197, NM(257), SITE(27207))))); }); Value base9_22226 = ({ Value t42644 = ({ const Value t42642 = get(K_22197, NM(101), SITE(27208)); ({ const Value t42643[] = {get(K_22197, NM(64), SITE(27209))}; invoke(t42642, NM(344), SITE(27210), t42643, uint32_t(1)); }); }); add(t42644, Value((Jmin((num(z_22199) - 45.0), 5000.0) * 0.004))); }); double sheet9_22227 = (less(z_22199, Value(2600.0), 0) ? 120.0 : (less(z_22199, Value(5000.0), 0) ? 190.0 : (less(z_22199, Value(9000.0), 0) ? 330.0 : (less(z_22199, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_22228 = ({ const Value t42645[] = {({ const Value t42646[] = {get(L2_22211, NM(63), SITE(27211)), ({ const Value t42647 = L2_22211; ({ const Value t42648[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t42647, NM(237), SITE(27212), t42648, uint32_t(1)); }); }), Value(0.6)}; call(mixc14_22210, undefined, t42646, uint32_t(3)); }), get(L2_22211, NM(246), SITE(27213)), Value((num(air_22214) * 0.75))}; call(mixc14_22210, undefined, t42645, uint32_t(3)); }); Value F6_22229 = ({ const Value t42649[] = {Value(0.65), Value(0.3), get(L2_22211, NM(300), SITE(27214))}; call(G.mix_26, undefined, t42649, uint32_t(3)); });
Value T__22230 = ({ const Value t42650[] = {N8_22201}; construct(global(NM(490), SITE(27215)), t42650, uint32_t(1)); });
{ double i_22233 = 0.0;
for (; less(Value(i_22233), N8_22201, 0); (i_22233 = (i_22233 + 1.0))) {
(void)({ double t42655 = i_22233; ({ const double t42654 = ((num(({ const Value t42652 = get(K_22197, NM(63), SITE(27216)); ({ const Value t42653[] = {Value((num(add(i0_22200, Value(i_22233))) * num(dx_22203))), z_22199}; invoke(t42652, NM(6), SITE(27217), t42653, uint32_t(2)); }); })) - num(base9_22226)) / sheet9_22227); put(T__22230, Value(t42655), Value(t42654)); t42654; }); });
} }

(void)({ const Value t42656 = c2_22208; invoke(t42656, NM(141), SITE(27218), nullptr, uint32_t(0)); });
Value cr_22232 = Value(array());
{ double i_22235 = 0.0;
for (; less(Value(i_22235), N8_22201, 0); (i_22235 = (i_22235 + 1.0))) {
{
if (less(f2566(i_22235, T__22230), Value(0.84), 0)) {
continue;
}
double e_22236 = i_22235;
while ((({ double t42658 = e_22236; (t42658 < (num(N8_22201) - 1.0)); }) && less(f2566((e_22236 + 1.0), T__22230), Value(0.84), 1))) {
(e_22236 = (e_22236 + 1.0));
}
double h4_22237 = Jmax(2.0, ((0.34 * sheet9_22227) * m3_22225));
(void)({ const Value t42659 = c2_22208; ({ const Value t42660[] = {add(x02_22202, Value(((i_22235 - 0.4) * num(SP_22204)))), add(element(Y_22205, i_22235), Value((h4_22237 * 0.9)))}; invoke(t42659, NM(148), SITE(27219), t42660, uint32_t(2)); }); });
{ double q2_22238 = i_22235;
for (; ({ double t42662 = q2_22238; (t42662 <= e_22236); }); (q2_22238 = (q2_22238 + 1.0))) {
(void)({ const Value t42663 = c2_22208; ({ const Value t42664[] = {add(x02_22202, Value((q2_22238 * num(SP_22204)))), element(Y_22205, q2_22238)}; invoke(t42663, NM(147), SITE(27220), t42664, uint32_t(2)); }); });
} }
(void)({ const Value t42665 = c2_22208; ({ const Value t42666[] = {add(x02_22202, Value(((e_22236 + 0.4) * num(SP_22204)))), add(element(Y_22205, e_22236), Value((h4_22237 * 0.9)))}; invoke(t42665, NM(147), SITE(27221), t42666, uint32_t(2)); }); });
{ double q2_22239 = e_22236;
for (; ({ double t42668 = q2_22239; (t42668 >= i_22235); }); (q2_22239 = (q2_22239 - 1.0))) {
(void)({ const Value t42669 = c2_22208; ({ const Value t42670[] = {add(x02_22202, Value((q2_22239 * num(SP_22204)))), ({ Value t42672 = element(Y_22205, q2_22239); add(t42672, Value((h4_22237 * (0.8 + (0.4 * num(({ const Value t42671[] = {get(get(K_22197, NM(101), SITE(27222)), NM(86), SITE(27223)), add(Value(1810.0), n3_22198), add(i0_22200, Value(q2_22239))}; call(G.hash_29, undefined, t42671, uint32_t(3)); }))))))); })}; invoke(t42669, NM(147), SITE(27224), t42670, uint32_t(2)); }); });
} }
(void)({ const Value t42673 = c2_22208; invoke(t42673, NM(146), SITE(27225), nullptr, uint32_t(0)); });
{ double q2_22240 = i_22235;
for (; ({ double t42675 = q2_22240; (t42675 <= e_22236); }); (q2_22240 = (q2_22240 + 1.0))) {
if (less(({ const Value t42676[] = {get(get(K_22197, NM(101), SITE(27226)), NM(86), SITE(27227)), add(Value(1812.0), n3_22198), add(i0_22200, Value(q2_22240))}; call(G.hash_29, undefined, t42676, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t42677 = cr_22232; ({ const Value t42678[] = {listed({add(x02_22202, Value((q2_22240 * num(SP_22204)))), element(Y_22205, q2_22240), Value(h4_22237)})}; invoke(t42677, NM(5), SITE(27228), t42678, uint32_t(1)); }); });
}
} }
(void)(i_22235 = e_22236);
}
} }
(void)({ const Value t42680 = ({ const Value t42679[] = {dark4_22228, Value((num(F6_22229) * num(tables_22213)))}; call(css11_22209, undefined, t42679, uint32_t(2)); }); set(c2_22208, NM(49), t42680, SITE(27229)); t42680; });
(void)({ const Value t42681 = c2_22208; invoke(t42681, NM(143), SITE(27230), nullptr, uint32_t(0)); });
if (less(z_22199, Value(9000.0), 0)) {
{
(void)({ const Value t42682 = c2_22208; invoke(t42682, NM(141), SITE(27231), nullptr, uint32_t(0)); });
for (Walk t42683(cr_22232); t42683.next();) { const Value t42684 = listOf(t42683.now()); Value x_22241 = element(t42684, 0.0); Value y_22242 = element(t42684, 1.0); Value h4_22243 = element(t42684, 2.0);
{
(void)({ const Value t42685 = c2_22208; ({ const Value t42686[] = {x_22241, add(y_22242, Value((num(h4_22243) * 0.2)))}; invoke(t42685, NM(148), SITE(27232), t42686, uint32_t(2)); }); });
(void)({ const Value t42687 = c2_22208; ({ const Value t42688[] = {add(x_22241, Value(1.0)), add(y_22242, Value((num(h4_22243) * 0.9)))}; invoke(t42687, NM(147), SITE(27233), t42688, uint32_t(2)); }); });
}
}
(void)({ const Value t42691 = ({ const Value t42689[] = {({ const Value t42690[] = {dark4_22228, G.BLACK9_1988, Value(0.4)}; call(mixc14_22210, undefined, t42690, uint32_t(3)); }), Value((0.5 * num(tables_22213)))}; call(css11_22209, undefined, t42689, uint32_t(2)); }); set(c2_22208, NM(140), t42691, SITE(27234)); t42691; });
(void)({ const double t42692 = 0.8; set(c2_22208, NM(144), Value(t42692), SITE(27235)); t42692; });
(void)({ const Value t42693 = c2_22208; invoke(t42693, NM(145), SITE(27236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42694 = c2_22208; invoke(t42694, NM(141), SITE(27237), nullptr, uint32_t(0)); });
{ double i_22244 = 1.0;
for (; less(Value(i_22244), N8_22201, 0); (i_22244 = (i_22244 + 1.0))) {
for (Walk t42696(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t42696.next();) { const Value t42697 = listOf(t42696.now()); Value u_22245 = element(t42697, 0.0); Value t_22246 = element(t42697, 1.0);
{
Value a2_22247 = f2566(i_22244, T__22230); Value b_22248 = f2566((i_22244 - 1.0), T__22230);
if ((less(a2_22247, add(u_22245, Value(0.05)), 1) && less(b_22248, add(u_22245, Value(0.05)), 1))) {
{
(void)({ const Value t42698 = c2_22208; ({ const Value t42699[] = {add(x02_22202, Value(((i_22244 - 1.0) * num(SP_22204)))), ({ Value t42700 = element(Y_22205, (i_22244 - 1.0)); add(t42700, Value((((num(b_22248) - num(u_22245)) * sheet9_22227) * m3_22225))); })}; invoke(t42698, NM(148), SITE(27238), t42699, uint32_t(2)); }); });
(void)({ const Value t42701 = c2_22208; ({ const Value t42702[] = {add(x02_22202, Value((i_22244 * num(SP_22204)))), ({ Value t42703 = element(Y_22205, i_22244); add(t42703, Value((((num(a2_22247) - num(u_22245)) * sheet9_22227) * m3_22225))); })}; invoke(t42701, NM(147), SITE(27239), t42702, uint32_t(2)); }); });
}
}
(void)({ t_22246; undefined; });
}
}
} }
(void)({ const Value t42706 = ({ const Value t42704[] = {dark4_22228, Value(({ double t42705 = (0.3 * num(tables_22213)); (t42705 * (1.0 - num(air_22214))); }))}; call(css11_22209, undefined, t42704, uint32_t(2)); }); set(c2_22208, NM(140), t42706, SITE(27240)); t42706; });
(void)({ const double t42707 = Jmax(0.8, (5.0 * m3_22225)); set(c2_22208, NM(144), Value(t42707), SITE(27241)); t42707; });
(void)({ const Value t42708 = c2_22208; invoke(t42708, NM(145), SITE(27242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2565(const Call& c) { (void)c;  return Value(f2565(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// d 73940
double f2758(double q2_23906, double m3_23893, Value world_23890, Value n3_23878, Value i0_23880, Box* i_23897) { Globals& G = *now_; 
return ((Jmin(q2_23906, 1500.0) * m3_23893) * (0.62 + (0.5 * num(({ const Value t46109[] = {get(world_23890, NM(86), SITE(29273)), add(Value(2520.0), n3_23878), add(i0_23880, i_23897->v)}; call(G.hash_29, undefined, t46109, uint32_t(3)); })))));
}
// function 74230
Value w2784(const Call& c) { (void)c;   const double X_24170 = num(c.fn->held_()[0]); const double G15_24148 = num(c.fn->held_()[1]); const Value rooms2_24151 = c.fn->held_()[2];  Value q2_24176 = c[0]; 
return Value(((equal(get(q2_24176, NM(9), SITE(29541)), TX(165)) && less(get(q2_24176, NM(88), SITE(29542)), Value(90.0), 0)) && ({ double t46681 = std::fabs(((X_24170 + (G15_24148 / 2.0)) - num(get(q2_24176, NM(64), SITE(29543))))); less(Value(t46681), add(({ const Value t46680 = element(rooms2_24151, get(q2_24176, NM(149), SITE(29544))); truthy(t46680) ? t46680 : Value(11.0); }), Value((G15_24148 / 2.0))), 0); })));
}
// function 79960
Value w2832(const Call& c) { Globals& G = *now_; (void)c;   const double id_24639 = num(c.fn->held_()[0]);  Value c2_24650 = c[0]; Value dim10_24651 = c[1]; Value put5_24652 = c[2]; 
(void)({ const Value t47616[] = {G.HULL_2356, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put5_24652, undefined, t47616, uint32_t(2)); });
(void)({ const Value t47617[] = {G.STRIPE_2357, element(G.SHADE_2311, Jmod(id_24639, 6.0)), Value(false)}; call(put5_24652, undefined, t47617, uint32_t(3)); });
return undefined;
}
// function 80113
Value w2852(const Call& c) { (void)c;   const double a2_24782 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]);  Value __24799 = c[0]; Value e_24800 = c[1]; 
return Value(((a2_24782 - 0.5) + ((num(e_24800) * (w_24783 + 1.0)) / 4.0)));
}
// ring5 80431
Value f2858(double k_24832, Value c2_24814, Box* i_24828, Value PX_24819, Value q2_24829, Value PY_24820, Value H6_24830) { Globals& G = *now_; 
(void)({ const Value t48016 = c2_24814; invoke(t48016, NM(141), SITE(30351), nullptr, uint32_t(0)); });
{ double e_24833 = 0.0;
for (; (e_24833 <= 40.0); (e_24833 = (e_24833 + 1.0))) {
{
double g_24834 = ({ double t48018 = (e_24833 / 40.0); (t48018 * G.TAU42_2370); }); double w_24835 = ({ double t48019 = (1.0 + (0.1 * std::sin(num(add(Value((g_24834 * 3.0)), i_24828->v))))); (t48019 + (0.06 * std::sin(((g_24834 * 5.0) + (num(i_24828->v) * 2.0))))); }); Value z_24836 = ({ const Value t48020[] = {Value((63.2 + (((6.2 * k_24832) * w_24835) * std::sin(g_24834)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t48020, uint32_t(3)); });
(void)({ const Value t48021 = c2_24814; const Value t48022 = element(t48021, (truthy(e_24833) ? TX(89) : TX(90))); ({ const Value t48023[] = {({ const Value t48024[] = {({ Value t48025 = element(q2_24829, 0.0); add(t48025, Value((((num(element(q2_24829, 1.0)) * k_24832) * w_24835) * std::cos(g_24834)))); }), z_24836}; call(PX_24819, undefined, t48024, uint32_t(2)); }), ({ const Value t48026[] = {H6_24830, z_24836}; call(PY_24820, undefined, t48026, uint32_t(2)); })}; call(t48022, t48021, t48023, uint32_t(2)); }); });
}
} }
(void)({ const Value t48027 = c2_24814; invoke(t48027, NM(146), SITE(30352), nullptr, uint32_t(0)); });
return undefined;
}
// hanging 85549
Value f2959(Value K_25721, Value Q_25722, double z_25723, Value o_25724) { Globals& G = *now_; 
const Value t50109 = listOf(({ const Value t50108[] = {K_25721, Value(z_25723), Value(40.0)}; call(G.span3_2576, undefined, t50108, uint32_t(3)); })); Value x02_25725 = element(t50109, 0.0); Value x12_25726 = element(t50109, 1.0); double m3_25727 = ({ Value t50110 = get(K_25721, NM(166), SITE(31570)); (num(t50110) / num(add(Value(z_25723), get(K_25721, NM(257), SITE(31571))))); }); Value see3_25728 = add(({ const Value t50111[] = {K_25721, Value(z_25723)}; call(G.up2_2589, undefined, t50111, uint32_t(2)); }), Value(5.0));
{ Box* i_25729 = box(Value(std::floor((num(x02_25725) / num(get(o_25724, NM(1581), SITE(31572)))))));
for (bool t50112 = false;; t50112 = true) { if (t50112) { i_25729 = box(i_25729->v); (i_25729->v = Value((num(i_25729->v) + 1.0)));
 } if (!({ Value t50113 = i_25729->v; less(t50113, Value(std::ceil((num(x12_25726) / num(get(o_25724, NM(1581), SITE(31573)))))), 2); })) break;
{

if (({ Value t50115 = f2960(0.0, Q_25722, z_25723, i_25729); less(t50115, ({ const Value t50114 = get(o_25724, NM(14), SITE(31574)); !t50114.none() ? t50114 : Value(0.4); }), 1); })) {
continue;
}
double X_25731 = ({ Value t50117 = ({ Value t50116 = add(i_25729->v, Value(0.5)); add(t50116, Value((0.3 * (num(f2960(1.0, Q_25722, z_25723, i_25729)) - 0.5)))); }); (num(t50117) * num(get(o_25724, NM(1581), SITE(31575)))); }); Value R3_25732 = ({ const Value t50118 = Q_25722; ({ const Value t50119[] = {Value(X_25731), Value(z_25723)}; invoke(t50118, NM(217), SITE(31576), t50119, uint32_t(2)); }); }); Value D9_25733 = ({ double t50122 = double(i32((num(f2960(2.0, Q_25722, z_25723, i_25729)) * 5.0)) | i32(0.0)); f2950(Q_25722, Value((z_25723 + 1.0)), t50122, ({ Obj* t50120 = object(2); copyInto(t50120, o_25724); t50120->put(NM(9), ({ const Value t50121 = get(o_25724, NM(9), SITE(31577)); truthy(t50121) ? t50121 : TX(2095); })); Value{t50120}; })); });
if ((((less(R3_25732, ({ Value t50124 = get(D9_25733, NM(167), SITE(31578)); add(t50124, ({ const Value t50123 = get(o_25724, NM(450), SITE(31579)); !t50123.none() ? t50123 : Value(34.0); })); }), 0) || less(Value(((num(R3_25732) - num(get(D9_25733, NM(167), SITE(31580)))) - 8.0)), see3_25728, 1)) || less(Value(X_25731), add(({ const Value t50125 = Q_25722; ({ const Value t50126[] = {Value(z_25723)}; invoke(t50125, NM(75), SITE(31581), t50126, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_25731 > (num(({ const Value t50127 = Q_25722; ({ const Value t50128[] = {Value(z_25723)}; invoke(t50127, NM(76), SITE(31582), t50128, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t50129[] = {K_25721, glue({get(D9_25733, NM(9), SITE(31583)), TX(477), get(D9_25733, NM(30), SITE(31584)), TX(477), get(D9_25733, NM(167), SITE(31585)), TX(477), get(D9_25733, NM(1578), SITE(31586))}), Value((num(get(D9_25733, NM(30), SITE(31587))) * 1.5)), Value(((-num(get(D9_25733, NM(167), SITE(31588)))) - 24.0)), Value(9.0), ({ const Value t50130 = K_25721; ({ const Value t50131[] = {Value(X_25731), Value(z_25723)}; invoke(t50130, NM(268), SITE(31589), t50131, uint32_t(2)); }); }), ({ const Value t50132 = K_25721; ({ const Value t50133[] = {add(add(add(({ const Value t50134 = Q_25722; ({ const Value t50135[] = {Value(X_25731)}; invoke(t50134, NM(342), SITE(31590), t50135, uint32_t(1)); }); }), R3_25732), Value(5.0)), Value((z_25723 * 0.015))), Value(z_25723)}; invoke(t50132, NM(269), SITE(31591), t50133, uint32_t(2)); }); }), Value(m3_25727), Value(function(w2961, "", 1, {D9_25733}, 2))}; call(G.lay_5860, undefined, t50129, uint32_t(9)); });
}
} }
return undefined;
}
// function 86082
Value w3014(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const Value K_25996 = c.fn->held_()[3]; const Value c2_25999 = c.fn->held_()[4]; const Value time_26001 = c.fn->held_()[5]; const Value Q_25997 = c.fn->held_()[6]; const Value seen2_26006 = c.fn->held_()[7];   
(void)f2997(TX(2113), Value(X_26084), Value(z_26086), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2603, seen2_26006, K_25996, Q_25997);
double m3_26098 = ({ Value t50998 = get(K_25996, NM(166), SITE(32146)); (num(t50998) / num(add(Value(z_26086), get(K_25996, NM(257), SITE(32147))))); });
(void)({ const Value t51001 = ({ const Value t50999 = K_25996; ({ const Value t51000[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t50999, NM(198), SITE(32148), t51000, uint32_t(2)); }); }); set(c2_25999, NM(140), t51001, SITE(32149)); t51001; });
(void)({ const double t51002 = 1.0; set(c2_25999, NM(144), Value(t51002), SITE(32150)); t51002; });
(void)({ const Value t51003 = c2_25999; invoke(t51003, NM(141), SITE(32151), nullptr, uint32_t(0)); });
{ double e_26099 = 0.0;
for (; (e_26099 < 7.0); (e_26099 = (e_26099 + 1.0))) {
{
double a2_26100 = ({ double t51006 = ((e_26099 - 3.0) * 0.4); (t51006 * (0.9 + (0.1 * std::sin(({ double t51005 = (num(time_26001) * 3.0); (t51005 + e_26099); }))))); }); Value x_26101 = ({ const Value t51007 = K_25996; ({ const Value t51008[] = {Value(X_26084), Value(z_26086)}; invoke(t51007, NM(268), SITE(32152), t51008, uint32_t(2)); }); }); Value y_26102 = ({ const Value t51009 = K_25996; ({ const Value t51010[] = {add(({ const Value t51011 = Q_25997; ({ const Value t51012[] = {Value(X_26084)}; invoke(t51011, NM(342), SITE(32153), t51012, uint32_t(1)); }); }), Value(2.3)), Value(z_26086)}; invoke(t51009, NM(269), SITE(32154), t51010, uint32_t(2)); }); });
(void)({ const Value t51013 = c2_25999; ({ const Value t51014[] = {x_26101, y_26102}; invoke(t51013, NM(148), SITE(32155), t51014, uint32_t(2)); }); });
(void)({ const Value t51015 = c2_25999; ({ const Value t51016[] = {add(x_26101, Value(((a2_26100 * 0.7) * m3_26098))), Value((num(y_26102) - (1.3 * m3_26098))), add(x_26101, Value(((a2_26100 * 1.9) * m3_26098))), add(y_26102, Value((1.6 * m3_26098)))}; invoke(t51015, NM(329), SITE(32156), t51016, uint32_t(4)); }); });
}
} }
(void)({ const Value t51017 = c2_25999; invoke(t51017, NM(145), SITE(32157), nullptr, uint32_t(0)); });
return undefined;
}
// y 86606
Value f3079(Value X_26459, double h4_26460, Value K_26442, Value Q_26443, double z_26444) { 
return ({ const Value t51993 = K_26442; ({ const Value t51994[] = {add(({ const Value t51995 = Q_26443; ({ const Value t51996[] = {X_26459}; invoke(t51995, NM(342), SITE(32679), t51996, uint32_t(1)); }); }), Value(h4_26460)), Value(z_26444)}; invoke(t51993, NM(269), SITE(32680), t51994, uint32_t(2)); }); });
}
// function 91571
Value w3340(const Call& c) { (void)c;   const Value c2_28411 = c.fn->held_()[0];   
return ({ const Value t56224 = c2_28411; invoke(t56224, NM(143), SITE(35382), nullptr, uint32_t(0)); });
}
// function 91933
Value w3381(const Call& c) { (void)c;   const Value a2_28737 = c.fn->held_()[0]; const Value w_28738 = c.fn->held_()[1];  Value __28749 = c[0]; Value e_28750 = c[1]; Value l_28751 = c[2]; 
Value x_28752 = ({ Value t56996 = add(a2_28737, Value(0.8)); add(t56996, Value(({ double t56995 = ((num(w_28738) - 1.6) * num(e_28750)); (t56995 / Jmax(3.0, (double(i32((num(w_28738) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_28752, Value(4.0)}), listed({x_28752, Value(5.2)})});
}
// function 92077
Value w3389(const Call& c) { (void)c;     Value v_28803 = c[0]; 
return Value((num(v_28803) * 0.86));
}
// area5 92411
Value f3429(Value l_29090, Value col_29091, Value c2_29057) { 
(void)({ const Value t57905 = c2_29057; invoke(t57905, NM(141), SITE(36119), nullptr, uint32_t(0)); });
(void)({ const Value t57906 = l_29090; ({ const Value t57907[] = {Value(function(w3430, "", 2, {c2_29057}, 2))}; invoke(t57906, NM(12), SITE(36120), t57907, uint32_t(1)); }); });
(void)({ const Value t57908 = c2_29057; invoke(t57908, NM(146), SITE(36121), nullptr, uint32_t(0)); });
(void)({ const Value t57909 = col_29091; set(c2_29057, NM(49), t57909, SITE(36122)); t57909; });
(void)({ const Value t57910 = c2_29057; invoke(t57910, NM(143), SITE(36123), nullptr, uint32_t(0)); });
return undefined;
}
// arcadegate 93033
Value f3478(Value K_29412, Value i_29413, Value T4_29414) { Globals& G = *now_; 
Value P14_29415 = ({ const Value t58785[] = {K_29412, T4_29414}; call(G.at6_2906, undefined, t58785, uint32_t(2)); }); Value f3_29416 = ({ const Value t58786[] = {K_29412}; call(G.near6_2075, undefined, t58786, uint32_t(1)); }); const Value t58787 = K_29412; needObject(t58787); Value L2_29417 = get(t58787, NM(154), SITE(36545)); Value c2_29418 = get(t58787, NM(110), SITE(36546)); Value s2_29419 = get(i_29413, NM(86), SITE(36547)); Value n3_29420 = ({ const Value t58788[] = {K_29412}; call(G.eve3_2801, undefined, t58788, uint32_t(1)); }); Value name_29421 = ({ Value t58790 = listed({TX(2283), TX(2284), TX(2285), TX(2286)}); element(t58790, ({ const Value t58789[] = {s2_29419, Value(4.0)}; call(G.mod2_2855, undefined, t58789, uint32_t(2)); })); });
Value signs_29422 = Value(array());
{ Box* q2_29424 = box(Value(0.0));
for (bool t58791 = false;; t58791 = true) { if (t58791) { q2_29424 = box(q2_29424->v); (q2_29424->v = Value((num(q2_29424->v) + 1.0)));
 } if (!less(q2_29424->v, Value(5.0), 2)) break;
{
double k_29425 = (1.0 - (num(q2_29424->v) * 0.13)); double y_29426 = (1.6 * (1.0 - k_29425));
(void)({ const Value t58792 = P14_29415; ({ const Value t58793[] = {listed({listed({Value(((-5.6) * k_29425)), Value(y_29426)}), listed({Value(((-5.6) * k_29425)), Value(((6.0 * k_29425) + y_29426))}), listed({Value(((-5.4) * k_29425)), Value(((9.0 * k_29425) + y_29426)), Value(0.0), Value(((9.2 * k_29425) + y_29426))}), listed({Value((5.4 * k_29425)), Value(((9.0 * k_29425) + y_29426)), Value((5.6 * k_29425)), Value(((6.0 * k_29425) + y_29426))}), listed({Value((5.6 * k_29425)), Value(y_29426)})}), ({ const Value t58794 = K_29412; ({ const Value t58795[] = {({ const Value t58796 = K_29412; ({ const Value t58797[] = {({ const Value t58798 = K_29412; ({ const Value t58799[] = {({ const Value t58800 = L2_29417; ({ const Value t58801[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t58800, NM(237), SITE(36548), t58801, uint32_t(1)); }); }), G.BLACK20_2784, Value((0.1 * num(q2_29424->v)))}; invoke(t58798, NM(199), SITE(36549), t58799, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_29420))))}; invoke(t58796, NM(199), SITE(36550), t58797, uint32_t(3)); }); })}; invoke(t58794, NM(198), SITE(36551), t58795, uint32_t(1)); }); })}; invoke(t58792, NM(461), SITE(36552), t58793, uint32_t(2)); }); });
for (Walk t58802(listed({Value((-1.0)), Value(1.0)})); t58802.next();) { Value d_29427 = t58802.now();
(void)({ const Value t58803 = signs_29422; ({ const Value t58804[] = {Value(function(w3479, "", 0, {Value(reinterpret_cast<uint64_t>(q2_29424), 0), K_29412, P14_29415, d_29427, Value(k_29425), Value(y_29426), s2_29419}, 2))}; invoke(t58803, NM(954), SITE(36553), t58804, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t58805 = P14_29415; ({ const Value t58806[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t58807 = K_29412; ({ const Value t58808[] = {({ const Value t58809 = K_29412; ({ const Value t58810[] = {({ const Value t58811 = L2_29417; ({ const Value t58812[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t58811, NM(237), SITE(36554), t58812, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_29420))))}; invoke(t58809, NM(199), SITE(36555), t58810, uint32_t(3)); }); })}; invoke(t58807, NM(198), SITE(36556), t58808, uint32_t(1)); }); }), Value(false)}; invoke(t58805, NM(211), SITE(36557), t58806, uint32_t(3)); }); });
for (Walk t58813(listed({Value((-1.0)), Value(1.0)})); t58813.next();) { Value d_29429 = t58813.now();
{ double q2_29430 = 0.0;
for (; (q2_29430 < 5.0); (q2_29430 = (q2_29430 + 1.0))) {
{
double k_29431 = (1.0 - (q2_29430 * 0.13)); double k2_29432 = (k_29431 - 0.115); double y_29433 = (1.6 * (1.0 - k_29431)); double y2_29434 = (1.6 * (1.0 - k2_29432));
(void)({ const Value t58815 = P14_29415; ({ const Value t58816[] = {listed({listed({Value(((num(d_29429) * 5.55) * k_29431)), Value(y_29433)}), listed({Value(((num(d_29429) * 5.55) * k2_29432)), Value(y2_29434)}), listed({Value(((num(d_29429) * 5.55) * k2_29432)), Value((y2_29434 + (2.5 * k2_29432)))}), listed({Value(((num(d_29429) * 5.55) * k_29431)), Value((y_29433 + (2.5 * k_29431)))})}), ({ const Value t58817 = K_29412; ({ const Value t58818[] = {({ const Value t58819 = K_29412; ({ const Value t58820[] = {({ const Value t58821 = K_29412; ({ const Value t58822[] = {({ const Value t58823 = L2_29417; ({ const Value t58824[] = {({ Value t58826 = G.BAND_2788; element(t58826, ({ const Value t58825[] = {add(add(s2_29419, Value((q2_29430 * 3.0))), d_29429), Value(8.0)}; call(G.mod2_2855, undefined, t58825, uint32_t(2)); })); })}; invoke(t58823, NM(237), SITE(36558), t58824, uint32_t(1)); }); }), ({ const Value t58827 = K_29412; ({ const Value t58828[] = {G.WARM21_2782, get(L2_29417, NM(63), SITE(36559)), Value(0.4)}; invoke(t58827, NM(199), SITE(36560), t58828, uint32_t(3)); }); }), Value(0.55)}; invoke(t58821, NM(199), SITE(36561), t58822, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_29420)))}; invoke(t58819, NM(199), SITE(36562), t58820, uint32_t(3)); }); })}; invoke(t58817, NM(198), SITE(36563), t58818, uint32_t(1)); }); }), Value(false)}; invoke(t58815, NM(211), SITE(36564), t58816, uint32_t(3)); }); });
}
} }
}
for (Walk t58829(signs_29422); t58829.next();) { Value g_29435 = t58829.now();
(void)call(g_29435, undefined, nullptr, uint32_t(0));
}
{ double e_29436 = 0.0;
for (; (e_29436 < 5.0); (e_29436 = (e_29436 + 1.0))) {
(void)({ const Value t58831[] = {K_29412, get(i_29413, NM(64), SITE(36565)), add(get(i_29413, NM(88), SITE(36566)), Value(0.1)), Value(({ double t58832 = (num(s2_29419) * 9.0); (t58832 + e_29436); })), Value(9.0), Value((0.9 + (0.1 * e_29436))), made(SHAPE(143), {Value(0.86)})}; call(G.goes_2910, undefined, t58831, uint32_t(7)); });
} }
for (Walk t58833(listed({Value((-1.0)), Value(1.0)})); t58833.next();) { Value d_29437 = t58833.now();
(void)({ const Value t58834 = P14_29415; ({ const Value t58835[] = {Value(((num(d_29437) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t58836[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_29416, undefined, t58836, uint32_t(1)); })}; invoke(t58834, NM(212), SITE(36567), t58835, uint32_t(5)); }); });
}
(void)({ const Value t58837 = P14_29415; ({ const Value t58838[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t58839[] = {K_29412, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit4_2803, undefined, t58839, uint32_t(3)); })}; invoke(t58837, NM(461), SITE(36568), t58838, uint32_t(2)); }); });
(void)({ const Value t58840[] = {K_29412, P14_29415, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_29421, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(525), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate3_2807, undefined, t58840, uint32_t(9)); });
Value l_29423 = Value(array());
{ double e_29438 = 0.0;
for (; (e_29438 <= 22.0); (e_29438 = (e_29438 + 1.0))) {
{
double a2_29439 = ((M_PI * e_29438) / 22.0);
(void)({ const Value t58842 = l_29423; ({ const Value t58843[] = {listed({Value(((-std::cos(a2_29439)) * 6.7)), Value((6.0 + (std::sin(a2_29439) * 5.0)))})}; invoke(t58842, NM(5), SITE(36569), t58843, uint32_t(1)); }); });
}
} }
(void)({ const Value t58844[] = {K_29412, P14_29415, l_29423, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_29420))), Value(1.2)}; call(G.lampRow_2128, undefined, t58844, uint32_t(6)); });
return undefined;
}
Value w3478(const Call& c) { (void)c;  return Value(f3478(c[0], c[1], c[2])); }
// gasholder 93486
Value f3511(Value K_29756, Value i_29757, Value T4_29758) { Globals& G = *now_; 
Value P14_29759 = ({ const Value t59866[] = {K_29756, T4_29758}; call(G.at6_2906, undefined, t59866, uint32_t(2)); }); Value q2_29760 = get(T4_29758, NM(206), SITE(37050)); double side7_29761 = ((({ Value t59867 = get(K_29756, NM(595), SITE(37051)); !equal(t59867, ({ 0.0; undefined; })); }) && ({ Value t59870 = get(K_29756, NM(595), SITE(37052)); less(t59870, ({ const Value t59868 = P14_29759; ({ const Value t59869[] = {Value(0.0)}; invoke(t59868, NM(90), SITE(37053), t59869, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t59871(listed({Value((-24.0)), Value(24.0)})); t59871.next();) { Value a2_29762 = t59871.now();
{
(void)({ const Value t59872 = P14_29759; ({ const Value t59873[] = {Value((num(a2_29762) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t59874[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_29760, undefined, t59874, uint32_t(1)); })}; invoke(t59872, NM(212), SITE(37054), t59873, uint32_t(5)); }); });
(void)({ const Value t59875 = P14_29759; ({ const Value t59876[] = {a2_29762, Value(19.0), Value(16.0), ({ const Value t59877[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_29760, undefined, t59877, uint32_t(1)); })}; invoke(t59875, NM(215), SITE(37055), t59876, uint32_t(4)); }); });
(void)({ const Value t59878 = P14_29759; ({ const Value t59879[] = {({ const Value t59880 = global(NM(136), SITE(37056)); ({ const Value t59881[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3512, "", 2, {a2_29762}, 2))}; invoke(t59880, NM(80), SITE(37057), t59881, uint32_t(2)); }); }), ({ const Value t59882[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_29760, undefined, t59882, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_29759, NM(200), SITE(37058))))))}; invoke(t59878, NM(213), SITE(37059), t59879, uint32_t(3)); }); });
(void)({ const Value t59883 = P14_29759; ({ const Value t59884[] = {({ const Value t59887 = ({ const Value t59885 = listed({Value(1.0), Value(2.0)}); ({ const Value t59886[] = {Value(function(w3513, "", 1, {a2_29762}, 2))}; invoke(t59885, NM(41), SITE(37060), t59886, uint32_t(1)); }); }); ({ const Value t59888[] = {({ const Value t59889 = listed({Value(1.0), Value(2.0)}); ({ const Value t59890[] = {Value(function(w3514, "", 1, {a2_29762}, 2))}; invoke(t59889, NM(41), SITE(37061), t59890, uint32_t(1)); }); })}; invoke(t59887, NM(366), SITE(37062), t59888, uint32_t(1)); }); }), ({ const Value t59891[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_29760, undefined, t59891, uint32_t(1)); }), Value(1.0)}; invoke(t59883, NM(213), SITE(37063), t59884, uint32_t(3)); }); });
(void)({ const Value t59892 = P14_29759; ({ const Value t59893[] = {listed({listed({listed({Value((num(a2_29762) - 15.6)), Value(21.0)}), listed({Value((num(a2_29762) - 19.0)), Value(12.0)}), listed({Value((num(a2_29762) - 17.0)), Value(6.0)}), listed({Value((num(a2_29762) - 19.0)), Value(0.7)})})}), ({ const Value t59894[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_29760, undefined, t59894, uint32_t(1)); }), Value(1.4)}; invoke(t59892, NM(213), SITE(37064), t59893, uint32_t(3)); }); });
for (Walk t59895(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t59895.next();) { const Value t59896 = listOf(t59895.now()); Value y_29767 = element(t59896, 0.0); Value r_29768 = element(t59896, 1.0);
(void)({ const Value t59897 = P14_29759; ({ const Value t59898[] = {listed({listed({Value((num(a2_29762) - num(r_29768))), y_29767}), listed({a2_29762, Value((num(y_29767) - 1.6)), add(a2_29762, r_29768), y_29767})}), null, ({ const Value t59899[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_29760, undefined, t59899, uint32_t(1)); })}; invoke(t59897, NM(461), SITE(37065), t59898, uint32_t(3)); }); });
}
(void)({ const Value t59900 = P14_29759; ({ const Value t59901[] = {listed({listed({add(a2_29762, Value((side7_29761 * 13.4))), Value(27.0)}), listed({add(a2_29762, Value((side7_29761 * 15.2))), Value(20.0), add(a2_29762, Value((side7_29761 * 12.0))), Value(9.0)}), listed({add(a2_29762, Value((side7_29761 * 11.4))), Value(19.0), add(a2_29762, Value((side7_29761 * 13.4))), Value(27.0)})}), ({ const Value t59902 = K_29756; ({ const Value t59903[] = {({ const Value t59904 = K_29756; ({ const Value t59905[] = {get(get(K_29756, NM(154), SITE(37066)), NM(246), SITE(37067)), G.WHITE23_2781, Value(0.3)}; invoke(t59904, NM(199), SITE(37068), t59905, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_29756, NM(154), SITE(37069)), NM(231), SITE(37070)))))}; invoke(t59902, NM(198), SITE(37071), t59903, uint32_t(2)); }); }), Value(false)}; invoke(t59900, NM(461), SITE(37072), t59901, uint32_t(3)); }); });
}
}
if (less(({ const Value t59906[] = {K_29756}; call(G.eve3_2801, undefined, t59906, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t59907 = T4_29758; ({ const Value t59908[] = {({ const Value t59909 = P14_29759; ({ const Value t59910[] = {Value((-24.0))}; invoke(t59909, NM(90), SITE(37073), t59910, uint32_t(1)); }); }), ({ const Value t59911 = P14_29759; ({ const Value t59912[] = {Value(35.0)}; invoke(t59911, NM(207), SITE(37074), t59912, uint32_t(1)); }); }), Value(1.8), G.RED13_2785}; invoke(t59907, NM(190), SITE(37075), t59908, uint32_t(4)); }); });
(void)({ const Value t59913 = T4_29758; ({ const Value t59914[] = {({ const Value t59915 = P14_29759; ({ const Value t59916[] = {Value(24.0)}; invoke(t59915, NM(90), SITE(37076), t59916, uint32_t(1)); }); }), ({ const Value t59917 = P14_29759; ({ const Value t59918[] = {Value(35.0)}; invoke(t59917, NM(207), SITE(37077), t59918, uint32_t(1)); }); }), Value(1.8), G.RED13_2785}; invoke(t59913, NM(190), SITE(37078), t59914, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3511(const Call& c) { (void)c;  return Value(f3511(c[0], c[1], c[2])); }
// function 97078
Value w3559(const Call& c) { (void)c;   const Value t_30091 = c.fn->held_()[0]; const Value o_30088 = c.fn->held_()[1]; const Value m3_30089 = c.fn->held_()[2]; const Value e_30090 = c.fn->held_()[3];  Value i_30092 = c[0]; 
return Value(({ double t60667 = ({ double t60665 = ({ double t60662 = Jpow((1.0 - num(t_30091)), 2.0); (t60662 * num(element(o_30088, i_30092))); }); (t60665 + ({ double t60664 = ({ double t60663 = (2.0 * num(t_30091)); (t60663 * (1.0 - num(t_30091))); }); (t60664 * num(element(m3_30089, i_30092))); })); }); (t60667 + ({ double t60666 = (num(t_30091) * num(t_30091)); (t60666 * num(element(e_30090, i_30092))); })); }));
}
// y 98766
double f3692(double t_31059, Value a2_31051, Value b_31052) { 
return (num(({ Value t61942 = element(a2_31051, 1.0); add(t61942, Value((({ Value t61941 = element(b_31052, 1.0); (num(t61941) - num(element(a2_31051, 1.0))); }) * t_31059))); })) - (0.08 * std::sin((t_31059 * M_PI))));
}
// function 102373
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31775 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_31992 = c[0]; 
return Value((((((!equal(q2_31992, s2_31775) && ({ Value t63878 = get(q2_31992, NM(97), SITE(39574)); less(t63878, get(s2_31775, NM(97), SITE(39575)), 1); })) && less(({ const Value t63879[] = {get(q2_31992, NM(304), SITE(39576)), get(q2_31992, NM(610), SITE(39577)), get(s2_31775, NM(304), SITE(39578)), get(s2_31775, NM(610), SITE(39579))}; call(G.cross3_3220, undefined, t63879, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t63880 = get(q2_31992, NM(612), SITE(39580)); less(t63880, add(get(s2_31775, NM(611), SITE(39581)), Value(2.0)), 1); })) && ({ Value t63881 = get(q2_31992, NM(76), SITE(39582)); less(t63881, add(B12_31787->v, Value(0.2)), 0); })) && less(get(q2_31992, NM(167), SITE(39583)), Value(2.0), 1)));
}
// function 102396
Value w3856(const Call& c) { (void)c;   const Value sx_32018 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_31988 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_31986 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_31987 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_32037 = c[0]; Value y_32038 = c[1]; Value b_32039 = c[2]; 
return listed({Value(({ double t63901 = ((less(sx_32018, Value(0.0), 1) ? (num(b_32039) - num(B12_31787->v)) : (num(add(B12_31787->v, D9_31788->v)) - num(b_32039))) / num(D9_31788->v)); (t63901 * num(nc_31988->v)); })), Value(({ double t63902 = (num(y_32038) - num(y02_31986->v)); (t63902 / num(dy_31987->v)); }))});
}
// function 102607
Value w3890(const Call& c) { (void)c;     Value s2_32237 = c[0]; 
return get(s2_32237, NM(76), SITE(39874));
}
// function 102712
Value w3897(const Call& c) { (void)c;     Value s2_32272 = c[0]; Value i_32273 = c[1]; 
(void)({ const Value t64264 = i_32273; set(s2_32272, NM(1691), t64264, SITE(39917)); t64264; });
return undefined;
}
// col 102802
Value f3915(Value x_32410, Value cols_32400, Value sc_32390, Value M7_32399, Value sg_32398, Value out8_32392) { 
double k_32411 = Jround((num(x_32410) * 50.0));
Value p_32412 = ({ const Value t64413 = cols_32400; ({ const Value t64414[] = {Value(k_32411)}; invoke(t64413, NM(159), SITE(40057), t64414, uint32_t(1)); }); });
if (!truthy(p_32412)) {
(void)({ const Value t64415 = cols_32400; ({ const Value t64416[] = {Value(k_32411), (p_32412 = ({ const Value t64417 = sc_32390; ({ const Value t64418[] = {Value((num(M7_32399) - (num(sg_32398) * num(x_32410)))), out8_32392}; invoke(t64417, NM(156), SITE(40058), t64418, uint32_t(2)); }); }))}; invoke(t64415, NM(162), SITE(40059), t64416, uint32_t(2)); }); });
}
return p_32412;
}
// lanes 103502
Value w3954(const Call& c) { (void)c;      
return Value(0.0);
}
// function 103619
Value w3967(const Call& c) { (void)c;   const Value f3_32690 = c.fn->held_()[0];  Value i_32695 = c[0]; 
return Value(((num(element(get(f3_32690, NM(110), SITE(40429)), i_32695)) * 0.42) + 46.0));
}
// relit 103917
Value f4005(Value sc_32986) { Globals& G = *now_; 
Value st4_32987 = get(sc_32986, NM(103), SITE(40679)); Value c2_32988 = ({ const Value t65445 = st4_32987; Value t65444 = get(t65445, NM(1726), SITE(40680)); if (!truthy(t65444)) { t65444 = ({ const Value t65446 = global(NM(31), SITE(40682)); ({ const Value t65447[] = {TX(310)}; invoke(t65446, NM(604), SITE(40683), t65447, uint32_t(1)); }); }); set(t65445, NM(1726), t65444, SITE(40681)); } t65444; }); double x02_32989 = (G.W3_3322 * 0.575); double u_32990 = (G.H4_3323 / 46.0);
if (!truthy(get(st4_32987, NM(1727), SITE(40684)))) {
return undefined;
}
(void)({ const double t65448 = G.W3_3322; set(c2_32988, NM(51), Value(t65448), SITE(40685)); t65448; });
(void)({ const double t65449 = G.H4_3323; set(c2_32988, NM(344), Value(t65449), SITE(40686)); t65449; });
Value g_32993 = ({ const Value t65450 = c2_32988; ({ const Value t65451[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t65450, NM(605), SITE(40687), t65451, uint32_t(2)); }); });
Box* wood4_32994 = box(TX(26)); Box* steel_32995 = box(TX(26));
(void)({ const Value t65452 = st4_32987; ({ const Value t65453[] = {({ const Value t65455 = ({ const Value t65454 = get(st4_32987, NM(6), SITE(40688)); !t65454.none() ? t65454 : get(sc_32986, NM(78), SITE(40689)); }); !t65455.none() ? t65455 : Value(0.0); }), Value(function(w4008, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_32994), 0), Value(reinterpret_cast<uint64_t>(steel_32995), 0)}, 2))}; invoke(t65452, NM(1728), SITE(40690), t65453, uint32_t(2)); }); });
(void)({ const Value t65456 = wood4_32994->v; set(g_32993, NM(49), t65456, SITE(40691)); t65456; });
(void)({ const Value t65457 = g_32993; ({ const Value t65458[] = {Value(0.0), Value(((G.H4_3323 / 2.0) - 24.0)), Value((G.W3_3322 * 0.12)), Value(48.0)}; invoke(t65457, NM(243), SITE(40692), t65458, uint32_t(4)); }); });
(void)({ const Value t65459 = steel_32995->v; set(g_32993, NM(140), t65459, SITE(40693)); t65459; });
(void)({ const double t65460 = 2.0; set(g_32993, NM(144), Value(t65460), SITE(40694)); t65460; });
(void)({ const Value t65461 = g_32993; invoke(t65461, NM(141), SITE(40695), nullptr, uint32_t(0)); });
Value line8_32996 = Value(function(w4010, "line8", 0, {g_32993, Value(x02_32989), Value(u_32990)}, 2));
(void)({ const Value t65462[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_32996, undefined, t65462, uint32_t(5)); });
for (Walk t65463(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t65463.next();) { const Value t65464 = listOf(t65463.now()); Value y_33007 = element(t65464, 0.0); Value q2_33008 = element(t65464, 1.0);
{
(void)({ const Value t65465[] = {listed({Value((-num(q2_33008))), y_33007}), listed({q2_33008, y_33007})}; call(line8_32996, undefined, t65465, uint32_t(2)); });
(void)({ const Value t65466[] = {listed({Value((-num(q2_33008))), y_33007}), listed({Value(0.0), add(y_33007, Value(2.2))}), listed({q2_33008, y_33007})}; call(line8_32996, undefined, t65466, uint32_t(3)); });
}
}
{ double e_33009 = 0.0;
for (; (e_33009 < 4.0); (e_33009 = (e_33009 + 1.0))) {
{
double a2_33010 = (e_33009 * 7.4); double b_33011 = (a2_33010 + 7.4);
(void)({ const Value t65468[] = {listed({Value((-f4012(a2_33010))), Value(a2_33010)}), listed({Value(f4012(b_33011)), Value(b_33011)})}; call(line8_32996, undefined, t65468, uint32_t(2)); });
(void)({ const Value t65469[] = {listed({Value(f4012(a2_33010)), Value(a2_33010)}), listed({Value((-f4012(b_33011))), Value(b_33011)})}; call(line8_32996, undefined, t65469, uint32_t(2)); });
}
} }
(void)({ const Value t65470 = g_32993; invoke(t65470, NM(145), SITE(40696), nullptr, uint32_t(0)); });
(void)({ const Value t65471 = get(sc_32986, NM(286), SITE(40697)); ({ const Value t65472[] = {get(st4_32987, NM(1727), SITE(40698)), c2_32988}; invoke(t65471, NM(143), SITE(40699), t65472, uint32_t(2)); }); });
return undefined;
}
// fade 106479
Value f4117(double t_33648, Value W22_33629) { 
return ((t_33648 <= 0.0) ? Value(0.5) : ((t_33648 >= 1.0) ? Value(0.0) : element(W22_33629, double(i32((t_33648 * 256.0)) | i32(0.0)))));
}
// function 106587
Value w4141(const Call& c) { (void)c;   const Value k_33749 = c.fn->held_()[0];  Value h4_33752 = c[0]; 
return Value((((-num(h4_33752)) * 100.0) * num(k_33749)));
}
// function 106787
Value w4174(const Call& c) { (void)c;   const Value wideH_33855 = c.fn->held_()[0]; const Value Lh_33847 = c.fn->held_()[1]; const double zH_33848 = num(c.fn->held_()[2]); const Value E2_33818 = c.fn->held_()[3]; const Value w_33827 = c.fn->held_()[4]; const Value len_33829 = c.fn->held_()[5]; const Value Ol_33837 = c.fn->held_()[6];  Value __33916 = c[0]; Value y_33917 = c[1]; 
return Value(f4172(Value(Jmin(num(y_33917), (num(Lh_33847) - 2.0))), zH_33848, E2_33818, w_33827, len_33829, Ol_33837));
}
// function 106827
Value w4179(const Call& c) { (void)c;   const double n3_33947 = num(c.fn->held_()[0]); Box* a2_33948 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_33967 = c[0]; Value i_33968 = c[1]; 
double r_33969 = Jmin(Jmin(9.0, num(i_33968)), (n3_33947 - num(i_33968)));
double s2_33970 = 0.0; double g_33971 = 0.0;
{ double e_33972 = (-r_33969);
for (; (e_33972 <= r_33969); (e_33972 = (e_33972 + 1.0))) {
{
double q2_33973 = ((r_33969 + 1.0) - std::fabs(e_33972));
(void)(s2_33970 = ({ double t67236 = s2_33970; (t67236 + (q2_33973 * num(({ Value t67235 = a2_33948->v; element(t67235, add(i_33968, Value(e_33972))); })))); }));
(void)(g_33971 = (g_33971 + q2_33973));
}
} }
return Value(({ double t67237 = s2_33970; (t67237 / g_33971); }));
}
// f3 107012
Value w4223(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 107180
Value w4263(const Call& c) { (void)c;     Value q2_34439 = c[0]; 
return Value((({ Value t67594 = element(q2_34439, 0.0); (num(t67594) - (num(element(q2_34439, 2.0)) / 2.0)); }) - 1.0));
}
// rear 107492
Value w4315(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value low9_34690 = c.fn->held_()[1]; const double w_34689 = num(c.fn->held_()[2]); const Value near13_34693 = c.fn->held_()[3]; const Value s2_34687 = c.fn->held_()[4];  Value P14_34695 = c[0]; 
(void)({ const Value t67809 = P14_34695; ({ Arr* t67810 = array(1); spread(t67810, get(q2_34686, NM(108), SITE(41978))); const Value t67810r = invoke(t67809, NM(518), SITE(41979), t67810->a, uint32_t(t67810->n)); keep(t67810); t67810r; }); });
(void)({ const Value t67811[] = {P14_34695, Value(({ Value t67812 = element(get(q2_34686, NM(108), SITE(41980)), 0.0); (num(t67812) - (num(element(get(q2_34686, NM(108), SITE(41981)), 2.0)) * 0.3)); })), Value((num(low9_34690) - 6.0))}; call(G.below_3427, undefined, t67811, uint32_t(3)); });
if (!equal(get(q2_34686, NM(775), SITE(41982)), Value(0.0))) {
(void)({ Arr* t67813 = array(5); t67813->push(P14_34695); t67813->push(({ const Value t67817 = ({ Value t67815; t67815 = ({ const Value t67816 = get(q2_34686, NM(775), SITE(41983)); if (t67816.none()) goto L67814; element(t67816, 1.0); }); L67814: t67815; }); !t67817.none() ? t67817 : Value((w_34689 - 5.0)); })); t67813->push(near13_34693); spread(t67813, (truthy(get(q2_34686, NM(775), SITE(41987))) ? listed({add(element(get(q2_34686, NM(775), SITE(41984)), 0.0), Value(4.0)), element(get(q2_34686, NM(775), SITE(41985)), 2.0), ({ const Value t67818 = element(get(q2_34686, NM(775), SITE(41986)), 3.0); truthy(t67818) ? t67818 : TX(1436); })}) : listed({Value(17.0), Value(12.0), TX(1436)}))); t67813->push(Value(true)); const Value t67813r = call(G.ears2_3429, undefined, t67813->a, uint32_t(t67813->n)); keep(t67813); t67813r; });
}
(void)({ const Value t67819 = P14_34695; ({ const Value t67820[] = {({ const Value t67821[] = {s2_34687}; call(G.shell2_3418, undefined, t67821, uint32_t(1)); })}; invoke(t67819, NM(166), SITE(41988), t67820, uint32_t(1)); }); });
bool own8_34696 = equal(({ Value t67823; t67823 = ({ const Value t67824 = get(q2_34686, NM(120), SITE(41989)); if (t67824.none()) goto L67822; element(t67824, 2.0); }); L67822: t67823; }), TX(1436));
if (own8_34696) {
(void)({ Arr* t67825 = array(2); t67825->push(P14_34695); spread(t67825, get(q2_34686, NM(120), SITE(41990))); const Value t67825r = call(G.bump2_6159, undefined, t67825->a, uint32_t(t67825->n)); keep(t67825); t67825r; });
}
(void)({ const Value t67826[] = {P14_34695, ({ const Value t67827[] = {s2_34687}; call(G.shell2_3418, undefined, t67827, uint32_t(1)); }), Value(function(w4316, "", 0, {q2_34686, P14_34695}, 2))}; call(G.inside9_3420, undefined, t67826, uint32_t(3)); });
(void)f4296(P14_34695, s2_34687, ({ const Value t67828 = get(q2_34686, NM(117), SITE(41991)); !t67828.none() ? t67828 : Value(1.0); }));
if (truthy(({ const Value t67829 = get(q2_34686, NM(120), SITE(41992)); !truthy(t67829) ? t67829 : Value(!own8_34696); }))) {
(void)({ Arr* t67830 = array(2); t67830->push(P14_34695); spread(t67830, get(q2_34686, NM(120), SITE(41993))); const Value t67830r = call(G.bump2_6159, undefined, t67830->a, uint32_t(t67830->n)); keep(t67830); t67830r; });
}
if (truthy(get(q2_34686, NM(720), SITE(41994)))) {
for (Walk t67831(get(q2_34686, NM(720), SITE(41995))); t67831.next();) { const Value t67832 = listOf(t67831.now()); Value x_34697 = element(t67832, 0.0); Value r_34698 = element(t67832, 2.0);
(void)({ const Value t67833[] = {P14_34695, x_34697, Value((num(low9_34690) - 0.4)), r_34698}; call(G.pipe2_3428, undefined, t67833, uint32_t(4)); });
}
}
if (truthy(get(q2_34686, NM(239), SITE(41996)))) {
{
Value v_34699 = get(q2_34686, NM(239), SITE(41997)); Value d_34700 = ({ Arr* t67834 = array(1); spread(t67834, v_34699); const Value t67834r = call(G.pan2_3415, undefined, t67834->a, uint32_t(t67834->n)); keep(t67834); t67834r; });
(void)({ Value t67837 = element(v_34699, 0.0); Value t67838 = ({ Value t67836 = element(v_34699, 2.0); add(t67836, ({ const Value t67835 = element(v_34699, 6.0); truthy(t67835) ? t67835 : Value(0.0); })); }); f4298(P14_34695, d_34700, t67837, t67838, get(q2_34686, NM(1756), SITE(41998))); });
(void)({ const Value t67839[] = {P14_34695, d_34700, Value(function(w4317, "", 0, {q2_34686, P14_34695, v_34699, Value(w_34689)}, 2))}; call(G.inside9_3420, undefined, t67839, uint32_t(3)); });
if (!equal(get(q2_34686, NM(387), SITE(41999)), Value(0.0))) {
{ Value y_34701 = add(element(v_34699, 0.0), Value(6.0));
for (; ({ Value t67841 = y_34701; less(t67841, Value((num(element(v_34699, 2.0)) - 4.0)), 0); }); (void)(y_34701 = add(y_34701, Value(4.2)))) {
(void)({ const Value t67842 = P14_34695; ({ const Value t67843[] = {glue({TX(1625), Value(((-num(element(v_34699, 1.0))) * 0.72)), TX(25), ({ const Value t67844[] = {y_34701}; call(G.N4_3410, undefined, t67844, uint32_t(1)); }), TX(2426), Value((num(element(v_34699, 1.0)) * 0.72)), TX(25), ({ const Value t67845[] = {y_34701}; call(G.N4_3410, undefined, t67845, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t67842, NM(168), SITE(42000), t67843, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_34686, NM(770), SITE(42001)))) {
(void)({ const Value t67846 = P14_34695; ({ const Value t67847[] = {glue({TX(2443), add(element(v_34699, 0.0), Value(1.0)), TX(2426), Value((num(element(v_34699, 1.0)) * 0.62)), TX(25), add(element(v_34699, 0.0), Value(4.0))}), Value(1.1), TX(1414), Value(0.95)}; invoke(t67846, NM(168), SITE(42002), t67847, uint32_t(4)); }); });
}
}
}
(void)({ const Value t67848 = q2_34686; ({ const Value t67849[] = {P14_34695}; invoke(t67848, NM(513), SITE(42003), t67849, uint32_t(1)); }); });
if (truthy(get(q2_34686, NM(547), SITE(42004)))) {
(void)({ Arr* t67850 = array(2); t67850->push(P14_34695); spread(t67850, get(q2_34686, NM(547), SITE(42005))); const Value t67850r = call(G.plate4_6160, undefined, t67850->a, uint32_t(t67850->n)); keep(t67850); t67850r; });
}
(void)({ const Value t67851 = P14_34695; ({ const Value t67852[] = {({ const Value t67853[] = {s2_34687}; call(G.shell2_3418, undefined, t67853, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.55)}; invoke(t67851, NM(168), SITE(42006), t67852, uint32_t(4)); }); });
(void)({ Value t67855; t67855 = ({ const Value t67856 = q2_34686; const Value t67857 = get(t67856, NM(459), SITE(42007)); if (t67857.none()) goto L67854; ({ const Value t67858[] = {P14_34695, Value(1.0)}; call(t67857, t67856, t67858, uint32_t(2)); }); }); L67854: t67855; });
return undefined;
}
// function 134312
Value w4449(const Call& c) { (void)c;   const double v_35525 = num(c.fn->held_()[0]);  Value n3_35526 = c[0]; 
return Value((num(n3_35526) * v_35525));
}
// face4 134320
Value f4451(Value l_35535, double v_35536, Value x_35505, Value P14_35520, Value light4_35511, Value c2_35519) { Globals& G = *now_; 
(void)({ const Value t69831 = x_35505; invoke(t69831, NM(141), SITE(43011), nullptr, uint32_t(0)); });
(void)({ const Value t69832 = l_35535; ({ const Value t69833[] = {Value(function(w4452, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69832, NM(12), SITE(43012), t69833, uint32_t(1)); }); });
(void)({ const Value t69834 = x_35505; invoke(t69834, NM(146), SITE(43013), nullptr, uint32_t(0)); });
(void)({ const Value t69836 = ({ const Value t69835[] = {f4448(v_35536, light4_35511, c2_35519)}; call(G.css7_4070, undefined, t69835, uint32_t(1)); }); set(x_35505, NM(49), t69836, SITE(43014)); t69836; });
(void)({ const Value t69837 = x_35505; invoke(t69837, NM(143), SITE(43015), nullptr, uint32_t(0)); });
(void)({ const Value t69839 = ({ const Value t69838[] = {f4448(v_35536, light4_35511, c2_35519)}; call(G.css7_4070, undefined, t69838, uint32_t(1)); }); set(x_35505, NM(140), t69839, SITE(43016)); t69839; });
(void)({ const double t69840 = 1.0; set(x_35505, NM(144), Value(t69840), SITE(43017)); t69840; });
(void)({ const Value t69841 = x_35505; invoke(t69841, NM(145), SITE(43018), nullptr, uint32_t(0)); });
return undefined;
}
// function 135146
Value w4472(const Call& c) { (void)c;     Value g_35649 = c[0]; 
return lengthOf(get(g_35649, NM(1375), SITE(43115)), SITE(43116));
}
// D9 135686
Value f4486(Value x2_35715, Value n3_35708, double hold4_35707) { 
Value o_35716 = ({ const Value t70215[] = {n3_35708}; construct(global(NM(403), SITE(43225)), t70215, uint32_t(1)); });
{ double i_35717 = 0.0;
for (; ({ double t70217 = i_35717; (t70217 < (num(n3_35708) - 3.0)); }); (i_35717 = (i_35717 + 1.0))) {
{
double e_35718 = (hold4_35707 * ({ double t70220 = ({ double t70219 = ({ Value t70218 = element(x2_35715, (i_35717 + 3.0)); (num(t70218) - (3.0 * num(element(x2_35715, (i_35717 + 2.0))))); }); (t70219 + (3.0 * num(element(x2_35715, (i_35717 + 1.0))))); }); (t70220 - num(element(x2_35715, i_35717))); }));
(void)({ const Value t70221 = o_35716; const Value t70222 = Value(i_35717); const Value t70223 = element(t70221, t70222); const double t70224 = (num(t70223) - e_35718); put(t70221, t70222, Value(t70224)); t70224; });
(void)({ const Value t70225 = o_35716; const Value t70226 = Value((i_35717 + 1.0)); const Value t70227 = element(t70225, t70226); const Value t70228 = add(t70227, Value((3.0 * e_35718))); put(t70225, t70226, t70228); t70228; });
(void)({ const Value t70229 = o_35716; const Value t70230 = Value((i_35717 + 2.0)); const Value t70231 = element(t70229, t70230); const double t70232 = (num(t70231) - (3.0 * e_35718)); put(t70229, t70230, Value(t70232)); t70232; });
(void)({ const Value t70233 = o_35716; const Value t70234 = Value((i_35717 + 3.0)); const Value t70235 = element(t70233, t70234); const Value t70236 = add(t70235, Value(e_35718)); put(t70233, t70234, t70236); t70236; });
}
} }
{ double i_35719 = 0.0;
for (; less(Value(i_35719), n3_35708, 0); (i_35719 = (i_35719 + 1.0))) {
(void)({ const Value t70238 = o_35716; const Value t70239 = Value(i_35719); const Value t70240 = element(t70238, t70239); const Value t70241 = add(t70240, element(x2_35715, i_35719)); put(t70238, t70239, t70241); t70241; });
} }
return o_35716;
}
// untilStop 135739
Value f4490(Value ghost2_35736, Value finish2_35737, Value end_35738) { 
Value n3_35739 = ({ const Value t70242 = ghost2_35736; ({ const Value t70243[] = {Value(function(w4491, "", 1, {finish2_35737}, 2))}; invoke(t70242, NM(480), SITE(43226), t70243, uint32_t(1)); }); });
if (less(n3_35739, Value(0.0), 0)) {
(void)(n3_35739 = Value((num(lengthOf(ghost2_35736, SITE(43227))) - 1.0)));
}
Value pos_35740 = ({ const Value t70244 = ghost2_35736; ({ const Value t70245[] = {Value(0.0), add(n3_35739, Value(1.0))}; invoke(t70244, NM(197), SITE(43228), t70245, uint32_t(2)); }); });
Value p_35741 = element(pos_35740, n3_35739); double v_35742 = (({ Value t70246 = element(pos_35740, n3_35739); (num(t70246) - num(element(pos_35740, Jmax(0.0, (num(n3_35739) - 1.0))))); }) * 10.0);
double dec_35743 = Jmax(6.9, ({ double t70249 = ({ double t70247 = v_35742; (t70247 * v_35742); }); (t70249 / (2.0 * Jmax(5.0, ({ double t70248 = (num(end_35738) - 12.0); (t70248 - num(p_35741)); })))); }));
while (((v_35742 > 0.0) && less(lengthOf(pos_35740, SITE(43229)), Value(2400.0), 0))) {
{
(void)(v_35742 = Jmax(0.0, (v_35742 - (dec_35743 * 0.1))));
(void)(p_35741 = ({ Value t70250 = p_35741; add(t70250, Value((v_35742 * 0.1))); }));
(void)({ const Value t70251 = pos_35740; ({ const Value t70252[] = {p_35741}; invoke(t70251, NM(5), SITE(43230), t70252, uint32_t(1)); }); });
}
}
return pos_35740;
}
// function 143640
Value w4541(const Call& c) { (void)c;   const Value id_36059 = c.fn->held_()[0];  Value c2_36065 = c[0]; 
return Value(!equal(get(c2_36065, NM(1), SITE(43667)), id_36059));
}
// keepOld 143378
Value f4595(Value c2_36213, Box* bodily_35990, Box* OWNED2_35989, Box* FAULTS2_35932) { 
(void)({ const Value t71139 = made(SHAPE(692), {made(SHAPE(693), {get(get(c2_36213, NM(511), SITE(44125)), NM(1840), SITE(44126))}), get(c2_36213, NM(1839), SITE(44127)), ({ const Value t71137 = get(c2_36213, NM(1838), SITE(44128)); ({ const Value t71138[] = {Value(function(w4596, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t71137, NM(4), SITE(44129), t71138, uint32_t(1)); }); })}); set(c2_36213, NM(365), t71139, SITE(44130)); t71139; });
for (Walk t71140(OWNED2_35989->v); t71140.next();) { Value f3_36215 = t71140.now();
if (({ Value t71141 = element(c2_36213, f3_36215); !equal(t71141, ({ 0.0; undefined; })); })) {
(void)({ Value t71144 = get(c2_36213, NM(365), SITE(44132)); ({ const Value t71143 = ({ const Value t71142[] = {element(c2_36213, f3_36215)}; call(global(NM(1902), SITE(44131)), undefined, t71142, uint32_t(1)); }); put(t71144, f3_36215, t71143); t71143; }); });
}
}
return undefined;
}
// function 143567
Value w4616(const Call& c) { (void)c;     Value x2_36280 = c[0]; 
return get(x2_36280, NM(511), SITE(44322));
}
// standings 144238
Value f4676(Value s2_36462, Value cls_36463) { 
Value l_36464 = ({ const Value t71894 = ({ const Value t71892 = global(NM(2), SITE(44761)); ({ const Value t71893[] = {element(get(s2_36462, NM(1930), SITE(44762)), cls_36463)}; invoke(t71892, NM(3), SITE(44763), t71893, uint32_t(1)); }); }); ({ const Value t71895[] = {Value(function(w4677, "", 1, {s2_36462}, 2))}; invoke(t71894, NM(41), SITE(44764), t71895, uint32_t(1)); }); });
return ({ const Value t71896 = l_36464; ({ const Value t71897[] = {Value(function(w4678, "", 2, {}, 2))}; invoke(t71896, NM(21), SITE(44765), t71897, uint32_t(1)); }); });
}
// pjob 144384
Value w4697(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36503 = c.fn->held_()[0];   
return (equal(get(get(q2_36503, NM(333), SITE(44895)), NM(117), SITE(44896)), TX(2441)) ? glue({get(get(q2_36503, NM(333), SITE(44882)), NM(889), SITE(44883)), TX(2876), ({ const Value t72072[] = {get(get(q2_36503, NM(333), SITE(44884)), NM(92), SITE(44885))}; call(G.a_4357, undefined, t72072, uint32_t(1)); }), TX(2877), ({ const Value t72073[] = {get(get(q2_36503, NM(333), SITE(44886)), NM(841), SITE(44887))}; call(G.money_4333, undefined, t72073, uint32_t(1)); }), TX(2878)}) : glue({get(({ Value t72074 = G.RIVALS_4387; element(t72074, get(get(q2_36503, NM(333), SITE(44888)), NM(1718), SITE(44889))); }), NM(97), SITE(44890)), TX(2879), get(get(q2_36503, NM(333), SITE(44891)), NM(149), SITE(44892)), TX(2880), ({ const Value t72075[] = {get(get(q2_36503, NM(333), SITE(44893)), NM(841), SITE(44894))}; call(G.money_4333, undefined, t72075, uint32_t(1)); }), TX(2645)}));
}
// job 144720
Value f4737(Value s2_36661, Value car3_36662, Value what_36663, Value who4_36664) { Globals& G = *now_; 
Value c2_36665 = ({ Value t72591 = G.CARS4_4344; element(t72591, get(car3_36662, NM(92), SITE(45359))); }); Value h4_36666 = element(G.HANDS_4368, who4_36664); Value j_36667 = element(G.JOBS_4487, what_36663); Value f3_36668 = element(G.FAULTS_4360, what_36663); Value part_36669 = ({ const Value t72598 = ({ Value t72593; t72593 = ({ const Value t72594 = j_36667; if (t72594.none()) goto L72592; get(t72594, NM(1736), SITE(45360)); }); L72592: t72593; }); truthy(t72598) ? t72598 : ({ Value t72596; t72596 = ({ const Value t72597 = f3_36668; if (t72597.none()) goto L72595; get(t72597, NM(1736), SITE(45361)); }); L72595: t72596; }); }); Value b_36670 = ({ const Value t72599[] = {get(car3_36662, NM(92), SITE(45362))}; call(G.baseOf2_4407, undefined, t72599, uint32_t(1)); });
Value full_36671 = undefined;
if (truthy(f3_36668)) {
(void)(full_36671 = (equal(what_36663, TX(2592)) ? get(c2_36665, NM(1915), SITE(45363)) : (equal(what_36663, TX(1210)) ? get(c2_36665, NM(1844), SITE(45364)) : Value(({ Value t72600 = get(f3_36668, NM(505), SITE(45365)); (num(t72600) * num(element(b_36670, part_36669))); })))));
}
if (truthy(({ const Value t72603 = f3_36668; !truthy(t72603) ? t72603 : Value(!truthy(({ const Value t72601 = G.ONCE2_4363; ({ const Value t72602[] = {what_36663}; invoke(t72601, NM(249), SITE(45366), t72602, uint32_t(1)); }); }))); }))) {
(void)(full_36671 = Value(({ Value t72608 = full_36671; (num(t72608) * num(({ const Value t72604[] = {({ const Value t72607 = ({ const Value t72605 = get(car3_36662, NM(1838), SITE(45367)); ({ const Value t72606[] = {Value(function(w4738, "", 1, {what_36663}, 2))}; invoke(t72605, NM(332), SITE(45368), t72606, uint32_t(1)); }); }); truthy(t72607) ? t72607 : Value(object()); })}; call(G.grown_4362, undefined, t72604, uint32_t(1)); }))); })));
} else {
if (truthy(f3_36668)) {
} else {
if (equal(what_36663, TX(2978))) {
(void)(full_36671 = Value(((((num(get(c2_36665, NM(1914), SITE(45369))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_36663, TX(1436))) {
(void)(full_36671 = ({ Value t72611 = ({ const Value t72609[] = {get(car3_36662, NM(92), SITE(45370)), Value(Jmax(4.0, (92.0 - num(get(car3_36662, NM(32), SITE(45371))))))}; call(G.bodyBill_4417, undefined, t72609, uint32_t(2)); }); add(t72611, Value((truthy(({ const Value t72610[] = {car3_36662, TX(2601)}; call(G.has6_4405, undefined, t72610, uint32_t(2)); })) ? (num(get(c2_36665, NM(1914), SITE(45372))) * 0.14) : 0.0))); }));
} else {
(void)(full_36671 = Value(({ double t72613 = ({ Value t72612 = get(j_36667, NM(117), SITE(45373)); (num(t72612) * num(element(b_36670, part_36669))); }); (t72613 * ((equal(what_36663, TX(2979)) && less(get(car3_36662, NM(1817), SITE(45374)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_36671 = Value(({ double t72614 = (equal(get(c2_36665, NM(9), SITE(45375)), TX(1149)) ? 15.0 : 45.0); Jmax(t72614, num(full_36671)); })));
double parts3_36672 = (num(full_36671) * 0.6); double hours2_36673 = ({ double t72616 = Jmax(1.5, ((num(full_36671) * 0.4) / 110.0)); (t72616 * num((equal(who4_36664, TX(2726)) ? Value(1.0) : ({ const Value t72615[] = {car3_36662}; call(G.labour_4449, undefined, t72615, uint32_t(1)); })))); }); bool hard_36674 = ((less(get(c2_36665, NM(1914), SITE(45376)), Value(100000.0), 1) || (equal(get(car3_36662, NM(92), SITE(45377)), Value(21.0)) && equal(part_36669, TX(242)))) && !truthy(({ const Value t72619 = ({ const Value t72617 = f3_36668; !truthy(t72617) ? t72617 : Value(!equal(part_36669, TX(242))); }); !truthy(t72619) ? t72619 : Value(less(({ const Value t72618 = get(car3_36662, NM(1900), SITE(45378)); truthy(t72618) ? t72618 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_36675 = ({ const Value t72620[] = {Value((equal(who4_36664, TX(2726)) ? parts3_36672 : (parts3_36672 + (hours2_36673 * num(get(h4_36666, NM(1569), SITE(45379)))))))}; call(G.round52_4334, undefined, t72620, uint32_t(1)); }); double evenings_36676 = (equal(who4_36664, TX(2726)) ? Jmax(1.0, Jround((hours2_36673 / 3.0))) : 0.0); Value weeks4_36677 = (equal(who4_36664, TX(2726)) ? Value(0.0) : ({ Value t72621 = get(h4_36666, NM(1890), SITE(45380)); add(t72621, Value((((equal(who4_36664, TX(2732)) && equal(part_36669, TX(2595))) && less(full_36671, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_36678 = (truthy(get(car3_36662, NM(1855), SITE(45390))) ? TX(2980) : (truthy(({ const Value t72628 = get(car3_36662, NM(1888), SITE(45388)); !truthy(t72628) ? t72628 : ({ const Value t72626 = listed({TX(2988), TX(2979)}); ({ const Value t72627[] = {what_36663}; invoke(t72626, NM(249), SITE(45389), t72627, uint32_t(1)); }); }); })) ? TX(2981) : (truthy(({ const bool t72625 = equal(what_36663, TX(2978)); !t72625 ? Value(t72625) : get(car3_36662, NM(365), SITE(45387)); })) ? TX(2982) : ((equal(what_36663, TX(2988)) && less(get(car3_36662, NM(1817), SITE(45386)), Value(0.0), 2)) ? TX(2983) : ((equal(who4_36664, TX(2726)) && hard_36674) ? TX(2984) : ((equal(who4_36664, TX(2730)) && hard_36674) ? TX(2985) : ((equal(who4_36664, TX(2731)) && !truthy(({ const Value t72624[] = {get(car3_36662, NM(92), SITE(45385)), part_36669}; call(G.ollieDoes_4369, undefined, t72624, uint32_t(2)); }))) ? TX(2778) : (truthy(get(car3_36662, NM(1841), SITE(45384))) ? TX(2986) : (({ Value t72623 = get(car3_36662, NM(904), SITE(45383)); less(t72623, ({ const Value t72622[] = {s2_36661}; call(G.stamp2_4429, undefined, t72622, uint32_t(1)); }), 1); }) ? TX(2655) : (less(cost_36675, get(s2_36661, NM(864), SITE(45382)), 1) ? TX(2987) : ((equal(who4_36664, TX(2726)) && less(get(s2_36661, NM(1885), SITE(45381)), Value(1.0), 0)) ? TX(2773) : TX(26))))))))))));
Value chance_36679 = (equal(who4_36664, TX(2726)) ? ({ const Value t72629[] = {Value(({ double t72631 = ((0.42 * (1.0 - (num(get(s2_36661, NM(1899), SITE(45391))) / 100.0))) * ((hours2_36673 > 10.0) ? 1.3 : 1.0)); (t72631 * (1.0 - ((0.4 * num(({ const Value t72630 = get(car3_36662, NM(1900), SITE(45392)); truthy(t72630) ? t72630 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4329, undefined, t72629, uint32_t(3)); }) : get(h4_36666, NM(1901), SITE(45393)));
return made(SHAPE(743), {cost_36675, Value(evenings_36676), weeks4_36677, off3_36678, chance_36679});
}
// nextRun 145923
Value f4791(Value s2_36844) { Globals& G = *now_; 
Value e_36845 = get(s2_36844, NM(1934), SITE(46034));
if ((!truthy(e_36845) || !equal(get(e_36845, NM(1717), SITE(46035)), TX(501)))) {
return null;
}
Value car3_36846 = ({ const Value t73272[] = {s2_36844}; call(G.carOf_4512, undefined, t73272, uint32_t(1)); }); Value race_36847 = ({ const bool t73273 = equal(get(e_36845, NM(1000), SITE(46036)), TX(2819)); !t73273 ? Value(t73273) : get(e_36845, NM(2002), SITE(46037)); }); Value t_36848 = (truthy(race_36847) ? get(e_36845, NM(2003), SITE(46038)) : null); double w_36849 = (truthy(({ const Value t73275 = race_36847; !truthy(t73275) ? t73275 : get(e_36845, NM(1955), SITE(46041)); })) ? ({ Value t73274 = get(e_36845, NM(1956), SITE(46039)); Jmax(num(t73274), num(get(t_36848, NM(1956), SITE(46040)))); }) : 0.0);
return made(SHAPE(761), {get(e_36845, NM(9), SITE(46042)), ({ const Value t73276[] = {s2_36844}; call(G.dayOf3_4542, undefined, t73276, uint32_t(1)); }), made(SHAPE(762), {({ const Value t73277 = get(e_36845, NM(1430), SITE(46043)); truthy(t73277) ? t73277 : TX(26); }), (truthy(get(e_36845, NM(1430), SITE(46045))) ? null : (equal(get(e_36845, NM(9), SITE(46044)), TX(3010)) ? TX(3111) : TX(3112)))}), ({ const Value t73278[] = {e_36845}; call(G.skyAt_4509, undefined, t73278, uint32_t(1)); }), Value(!!truthy(get(e_36845, NM(468), SITE(46046)))), ({ const Value t73279[] = {get(car3_36846, NM(92), SITE(46047)), get(e_36845, NM(1320), SITE(46048)), ({ const Value t73280[] = {e_36845}; call(G.groundOf_4424, undefined, t73280, uint32_t(1)); })}; call(G.over19_4423, undefined, t73279, uint32_t(3)); }), get(e_36845, NM(1000), SITE(46049)), get(e_36845, NM(1320), SITE(46050)), (truthy(get(e_36845, NM(1699), SITE(46051))) ? TX(3113) : TX(648)), f4782(s2_36844, car3_36846), (truthy(({ const Value t73281 = get(e_36845, NM(1955), SITE(46053)); !truthy(t73281) ? t73281 : race_36847; })) ? get(e_36845, NM(1956), SITE(46052)) : null), get(s2_36844, NM(401), SITE(46054)), Value(!truthy(lengthOf(get(e_36845, NM(1839), SITE(46055)), SITE(46056)))), Value((truthy(get(e_36845, NM(1305), SITE(46058))) ? (truthy(get(e_36845, NM(2014), SITE(46057))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_36845, NM(2006), SITE(46059)))), f4786(s2_36844), get(e_36845, NM(1955), SITE(46060)), Value(!!truthy(get(e_36845, NM(59), SITE(46061)))), get(e_36845, NM(906), SITE(46062)), (truthy(race_36847) ? made(SHAPE(763), {({ const Value t73282[] = {Value((truthy(get(e_36845, NM(1955), SITE(46065))) ? (w_36849 - num(get(e_36845, NM(1956), SITE(46063)))) : Jmax(0.0, (-num(get(e_36845, NM(906), SITE(46064)))))))}; call(G.r2_4330, undefined, t73282, uint32_t(1)); }), ({ const Value t73283[] = {Value((truthy(get(e_36845, NM(1955), SITE(46068))) ? (w_36849 - num(get(t_36848, NM(1956), SITE(46066)))) : Jmax(0.0, num(get(e_36845, NM(906), SITE(46067))))))}; call(G.r2_4330, undefined, t73283, uint32_t(1)); })}) : made(SHAPE(763), {Value(0.0), Value(0.0)})), (truthy(race_36847) ? made(SHAPE(764), {get(e_36845, NM(2002), SITE(46069)), (truthy(get(e_36845, NM(2011), SITE(46072))) ? ({ const Value t73284[] = {get(e_36845, NM(2011), SITE(46070))}; call(G.carName_4350, undefined, t73284, uint32_t(1)); }) : ({ const Value t73285[] = {s2_36844, get(e_36845, NM(2002), SITE(46071))}; call(G.nameOf_4435, undefined, t73285, uint32_t(2)); })), get(t_36848, NM(92), SITE(46073)), get(t_36848, NM(1449), SITE(46074)), get(t_36848, NM(1954), SITE(46075)), get(t_36848, NM(1956), SITE(46076)), (truthy(get(t_36848, NM(1954), SITE(46083))) ? ({ const Value t73286[] = {Value(({ double t73292 = ({ Value t73289 = get(t_36848, NM(1954), SITE(46077)); (num(t73289) / num(({ Value t73288 = get(({ Value t73287 = G.T3_4349; element(t73287, get(t_36848, NM(92), SITE(46078))); }), NM(1811), SITE(46079)); element(t73288, get(e_36845, NM(1320), SITE(46080))); }))); }); (t73292 / num(({ const Value t73290[] = {get(t_36848, NM(92), SITE(46081)), get(e_36845, NM(1320), SITE(46082)), ({ const Value t73291[] = {e_36845}; call(G.groundOf_4424, undefined, t73291, uint32_t(1)); })}; call(G.over19_4423, undefined, t73290, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t73286, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// bury 147657
Value f4945(Value m3_37376, double y_37377, Value f3_37378, double rot_37379, double sc_37380, Value p_37362, Value X_37365, Value g_37366, Value k_37364) { if (missing(rot_37379)) rot_37379 = 0.0; if (missing(sc_37380)) sc_37380 = 1.0; 
return ({ const Value t75128 = p_37362; ({ const Value t75129[] = {({ const Value t75130[] = {m3_37376}; call(X_37365, undefined, t75130, uint32_t(1)); }), add(g_37366, Value((y_37377 * num(k_37364)))), Value(function(w4946, "", 1, {f3_37378, Value(rot_37379), Value(sc_37380)}, 2))}; invoke(t75128, NM(6), SITE(47684), t75129, uint32_t(3)); }); });
}
// function 148512
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_37568 = c.fn->held_()[0];  Value p2_37577 = c[0]; 
return ({ const Value t75523[] = {p2_37577, made(SHAPE(807), {get(G15_37568, NM(98), SITE(47971)), Value(1.0)})}; call(G.gearbox_1356, undefined, t75523, uint32_t(2)); });
}
// function 149756
Value w5101(const Call& c) { (void)c;     Value q2_37989 = c[0]; 
return Value((num(q2_37989) * 0.8));
}
// function 149949
Value w5129(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38068 = c[0]; 
return ({ const Value t76851[] = {p3_38068, made(SHAPE(568), {TX(3818)})}; call(G.mug_1371, undefined, t76851, uint32_t(2)); });
}
// at14 150565
Value f5152(Value id_38161, Value P14_38111) { 
return element(get(P14_38111, NM(6), SITE(48845)), id_38161);
}
// function 152125
Value w5349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38695 = c[0]; 
return ({ const Value t78425[] = {p2_38695, Value(0.5)}; call(G.sack_1418, undefined, t78425, uint32_t(2)); });
}
// room5 152417
Value w5414(const Call& c) { Globals& G = *now_; (void)c;     Value x_38941 = c[0]; Value V3_38942 = c[1]; Value X_38943 = c[2]; Value w_38944 = c[3]; Value h4_38945 = c[4]; const Value t78871 = c[5]; needObject(t78871); Value G15_38946 = get(t78871, NM(404), SITE(49887)); Value high4_38947 = get(t78871, NM(407), SITE(49888)); Value wx_38948 = get(t78871, NM(2140), SITE(49889)); Value host4_38949 = get(t78871, NM(2086), SITE(49890)); Value t_38950 = get(t78871, NM(104), SITE(49891)); Value L2_38951 = get(t78871, NM(70), SITE(49892)); 
Value k_38952 = get(V3_38942, NM(117), SITE(49893)); Value y_38953 = get(V3_38942, NM(33), SITE(49894)); Value p_38954 = ({ const Value t78872[] = {x_38941, k_38952}; construct(G.Pen2_1335, t78872, uint32_t(2)); }); double l_38955 = (((-num(get(V3_38942, NM(1039), SITE(49895)))) / num(k_38952)) - 0.1); double r_38956 = ((l_38955 + (num(w_38944) / num(k_38952))) + 0.2); double W8_38957 = (r_38956 - l_38955);
(void)({ const Value t78873 = TX(356); set(x_38941, NM(49), t78873, SITE(49896)); t78873; });
(void)({ const Value t78874 = x_38941; ({ const Value t78875[] = {Value(0.0), Value(0.0), w_38944, h4_38945}; invoke(t78874, NM(243), SITE(49897), t78875, uint32_t(4)); }); });
(void)({ const Value t78876 = p_38954; ({ const Value t78877[] = {({ const Value t78878[] = {Value(0.0)}; call(X_38943, undefined, t78878, uint32_t(1)); }), y_38953, Value(function(w5415, "", 1, {Value(l_38955), Value(W8_38957), high4_38947, Value(r_38956), V3_38942, G15_38946, k_38952, wx_38948}, 2))}; invoke(t78876, NM(6), SITE(49898), t78877, uint32_t(3)); }); });
(void)({ const Value t78879 = x_38941; invoke(t78879, NM(54), SITE(49899), nullptr, uint32_t(0)); });
(void)({ const Value t78880 = x_38941; invoke(t78880, NM(141), SITE(49900), nullptr, uint32_t(0)); });
(void)({ const Value t78881 = x_38941; ({ const Value t78882[] = {({ const Value t78883[] = {wx_38948}; call(X_38943, undefined, t78883, uint32_t(1)); }), Value((num(y_38953) - (1.94 * num(k_38952)))), Value((0.8 * num(k_38952))), Value((0.82 * num(k_38952)))}; invoke(t78881, NM(235), SITE(49901), t78882, uint32_t(4)); }); });
(void)({ const Value t78884 = x_38941; invoke(t78884, NM(262), SITE(49902), nullptr, uint32_t(0)); });
if (truthy(L2_38951)) {
(void)({ Value t78887 = ({ const Value t78885[] = {get(host4_38949, NM(0), SITE(49903))}; call(X_38943, undefined, t78885, uint32_t(1)); }); f486(x_38941, t78887, y_38953, k_38952, ({ Obj* t78886 = object(6); copyInto(t78886, L2_38951); copyInto(t78886, host4_38949); t78886->put(NM(0), ({ 0.0; undefined; })); t78886->put(NM(70), ({ 0.0; undefined; })); t78886->put(NM(105), t_38950); t78886->put(NM(104), t_38950); Value{t78886}; })); });
}
(void)({ const Value t78888 = TX(4227); set(x_38941, NM(49), t78888, SITE(49904)); t78888; });
(void)({ const Value t78889 = x_38941; invoke(t78889, NM(141), SITE(49905), nullptr, uint32_t(0)); });
(void)({ const Value t78890 = x_38941; ({ const Value t78891[] = {({ const Value t78892[] = {add(wx_38948, Value(0.1))}; call(X_38943, undefined, t78892, uint32_t(1)); }), Value((num(y_38953) - (1.12 * num(k_38952))))}; invoke(t78890, NM(148), SITE(49906), t78891, uint32_t(2)); }); });
(void)({ const Value t78893 = x_38941; ({ const Value t78894[] = {({ const Value t78895[] = {add(wx_38948, Value(0.42))}; call(X_38943, undefined, t78895, uint32_t(1)); }), Value((num(y_38953) - (1.94 * num(k_38952))))}; invoke(t78893, NM(147), SITE(49907), t78894, uint32_t(2)); }); });
(void)({ const Value t78896 = x_38941; ({ const Value t78897[] = {({ const Value t78898[] = {add(wx_38948, Value(0.6))}; call(X_38943, undefined, t78898, uint32_t(1)); }), Value((num(y_38953) - (1.94 * num(k_38952))))}; invoke(t78896, NM(147), SITE(49908), t78897, uint32_t(2)); }); });
(void)({ const Value t78899 = x_38941; ({ const Value t78900[] = {({ const Value t78901[] = {add(wx_38948, Value(0.28))}; call(X_38943, undefined, t78901, uint32_t(1)); }), Value((num(y_38953) - (1.12 * num(k_38952))))}; invoke(t78899, NM(147), SITE(49909), t78900, uint32_t(2)); }); });
(void)({ const Value t78902 = x_38941; invoke(t78902, NM(143), SITE(49910), nullptr, uint32_t(0)); });
(void)({ const Value t78903 = x_38941; invoke(t78903, NM(61), SITE(49911), nullptr, uint32_t(0)); });
(void)({ const Value t78904 = p_38954; ({ const Value t78905[] = {({ const Value t78906[] = {Value(0.0)}; call(X_38943, undefined, t78906, uint32_t(1)); }), y_38953, Value(function(w5417, "", 1, {wx_38948, h4_38945, y_38953, k_38952, Value(l_38955), Value(W8_38957), Value(r_38956), t_38950}, 2))}; invoke(t78904, NM(6), SITE(49912), t78905, uint32_t(3)); }); });
return undefined;
}
// choose2 153164
Value f5520(Value mem_39345, Value who4_39346, Value when_39347, Value visit3_39348, Value rnd5_39349) { Globals& G = *now_; if (missing(rnd5_39349)) rnd5_39349 = get(global(NM(39), SITE(50292)), NM(1251), SITE(50293)); 
Value l_39350 = ({ const Value t79612[] = {who4_39346, when_39347}; call(G.about_4853, undefined, t79612, uint32_t(2)); });
if (!truthy(lengthOf(l_39350, SITE(50294)))) {
return null;
}
Value fresh4_39351 = ({ const Value t79613 = l_39350; ({ const Value t79614[] = {Value(function(w5521, "", 1, {visit3_39348, mem_39345}, 2))}; invoke(t79613, NM(4), SITE(50295), t79614, uint32_t(1)); }); }); Value old3_39352 = ({ const Value t79616 = ({ Arr* t79615 = array(1); spread(t79615, l_39350); Value{t79615}; }); ({ const Value t79617[] = {Value(function(w5522, "", 2, {mem_39345}, 2))}; invoke(t79616, NM(21), SITE(50296), t79617, uint32_t(1)); }); });
Value id_39353 = (truthy(lengthOf(fresh4_39351, SITE(50298))) ? element(fresh4_39351, double(i32(({ Value t79618 = call(rnd5_39349, undefined, nullptr, uint32_t(0)); (num(t79618) * num(lengthOf(fresh4_39351, SITE(50297)))); })) | i32(0.0))) : null);
if (equal(id_39353, null)) {
return null;
}
(void)({ const Value t79619 = visit3_39348; put(mem_39345, id_39353, t79619); t79619; });
return ({ const Value t79620 = id_39353; truthy(t79620) ? t79620 : element(old3_39352, 0.0); });
}
// function 155114
Value w5538(const Call& c) { (void)c;   const Value cx_39453 = c.fn->held_()[0]; const Value cy_39454 = c.fn->held_()[1];  Value a2_39460 = c[0]; Value r_39461 = c[1]; 
return listed({add(cx_39453, Value((std::cos(num(a2_39460)) * num(r_39461)))), add(cy_39454, Value((std::sin(num(a2_39460)) * num(r_39461))))});
}
// function 155421
Value w5578(const Call& c) { (void)c;   const Value q3_39645 = c.fn->held_()[0];  Value o2_39646 = c[0]; 
return Value(({ Value t80189 = get(o2_39646, NM(1), SITE(50736)); equal(t80189, get(q3_39645, NM(1), SITE(50737))); }));
}
// dx 155484
double f5593(Value t_39689, double stop2_39684) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t80233[] = {Value((num(t_39689) / stop2_39684))}; call(G.clamp44_4939, undefined, t80233, uint32_t(1)); }))), 2.0));
}
// function 155500
Value w5602(const Call& c) { Globals& G = *now_; (void)c;   const double h4_39703 = num(c.fn->held_()[0]); const bool open10_39728 = truthy(c.fn->held_()[1]); const bool first3_39701 = truthy(c.fn->held_()[2]);  Value p2_39731 = c[0]; 
return ({ const Value t80281[] = {p2_39731, Value(h4_39703), made(SHAPE(979), {Value(open10_39728), (first3_39701 ? TX(4345) : TX(4346))})}; call(G.trophy_4947, undefined, t80281, uint32_t(3)); });
}
// getOut 162163
Value f5699(Value kind3_40055) { Globals& G = *now_; 
(void)(G.holdOut_5350 = Value(0.0));
(void)({ const Value t81379[] = {Value(0.0)}; call(G.setGas_5222, undefined, t81379, uint32_t(1)); });
(void)({ const Value t81380[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t81380, uint32_t(1)); });
(void)({ const double t81381 = 0.0; set(G.S36_5175, NM(1845), Value(t81381), SITE(51942)); t81381; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5233)) {
{
(void)(G.handSelf_5236 = true);
(void)({ const Value t81382[] = {Value(true)}; call(G.hand4_5237, undefined, t81382, uint32_t(1)); });
}
}
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5273, undefined, nullptr, uint32_t(0));
(void)f5682(Value(false));
(void)({ const Value t81383[] = {Value(false)}; call(G.horn2_5244, undefined, t81383, uint32_t(1)); });
if (truthy(({ const Value t81384 = G.tour_5348; ({ const Value t81385[] = {kind3_40055}; invoke(t81384, NM(93), SITE(51943), t81385, uint32_t(1)); }); }))) {
(void)({ const Value t81386[] = {Value(15.0)}; call(G.buzz_5207, undefined, t81386, uint32_t(1)); });
}
return undefined;
}
// fault 122
Value w5757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40189 = c[0]; Value t_40190 = c[1]; 
(void)(t_40190 = ({ const Value t82313 = Value(toStr(t_40190)); ({ const Value t82314[] = {Value(0.0), Value(900.0)}; invoke(t82313, NM(197), SITE(53010), t82314, uint32_t(2)); }); }));
Value id_40191 = ({ const Value t82315 = t_40190; ({ const Value t82316[] = {Value(0.0), Value(120.0)}; invoke(t82315, NM(197), SITE(53011), t82316, uint32_t(2)); }); }); Value n3_40192 = add(({ const Value t82319 = ({ const Value t82317 = get(self, NM(2234), SITE(53012)); ({ const Value t82318[] = {id_40191}; invoke(t82317, NM(159), SITE(53013), t82318, uint32_t(1)); }); }); truthy(t82319) ? t82319 : Value(0.0); }), Value(1.0));
(void)({ const Value t82320 = get(self, NM(2234), SITE(53014)); ({ const Value t82321[] = {id_40191, n3_40192}; invoke(t82320, NM(162), SITE(53015), t82321, uint32_t(2)); }); });
if ((((equal(n3_40192, Value(1.0)) || equal(n3_40192, Value(10.0))) || equal(n3_40192, Value(100.0))) || equal(n3_40192, Value(1000.0)))) {
(void)({ const Value t82322 = self; ({ const Value t82323[] = {k_40189, made(SHAPE(1018), {n3_40192, t_40190})}; invoke(t82322, NM(1934), SITE(53016), t82323, uint32_t(2)); }); });
}
return undefined;
}
// function 268
Value w5776(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_40248 = c.fn->held_()[0];  Value e_40252 = c[0]; 
if (((!equal(e_40252, Value(403.0)) && !equal(e_40252, Value(404.0))) && !equal(e_40252, Value(405.0)))) {
(void)({ const Value t82552 = get(self, NM(586), SITE(53253)); ({ Arr* t82553 = array(1); spread(t82553, ({ const Value t82554 = rows3_40248; ({ const Value t82555[] = {Value((-G.MOST_6))}; invoke(t82554, NM(197), SITE(53254), t82555, uint32_t(1)); }); })); const Value t82553r = invoke(t82552, NM(954), SITE(53255), t82553->a, uint32_t(t82553->n)); keep(t82553); t82553r; }); });
}
({ const Value t82556 = self; const Value t82558 = get(t82556, NM(2324), SITE(53256)); const double t82559 = (num(t82558) + 1.0); set(t82556, NM(2324), Value(t82559), SITE(53257)); t82559; });
(void)({ const Value t82561 = ({ Value t82560 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t82560, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2324), SITE(53258)))))))); }); set(self, NM(835), t82561, SITE(53259)); t82561; });
return undefined;
}
// Q 2486
Value f6018(double m3_41501, Value f3_41502, Value clk2_41242, Value clamp51_41244, Value p_41494, Value R3_41499) { 
Value w_41503 = ({ const Value t85359[] = {Value(((m3_41501 - 34.0) + (68.0 * num(({ const Value t85360[] = {f3_41502}; call(clamp51_41244, undefined, t85360, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85359, uint32_t(1)); });
(void)({ const Value t85361 = p_41494; ({ const Value t85362[] = {R3_41499, Value(2.2), Value(((-108.0) + (std::cos(num(w_41503)) * 27.0))), Value(((-38.0) + (std::sin(num(w_41503)) * 27.0))), Value(((-108.0) + (std::cos(num(w_41503)) * 36.0))), Value(((-38.0) + (std::sin(num(w_41503)) * 36.0)))}; invoke(t85361, NM(204), SITE(55505), t85362, uint32_t(6)); }); });
return undefined;
}
// function 3523
Value w6099(const Call& c) { (void)c;     Value q2_42098 = c[0]; 
return listed({element(q2_42098, 0.0), element(q2_42098, 1.0), add(element(q2_42098, 5.0), Value(2.0))});
}
// back 5309
Value w6224(const Call& c) { Globals& G = *now_; (void)c;     Value p_42938 = c[0]; Value S37_42939 = c[1]; 
Value x_42940 = get(p_42938, NM(0), SITE(57426));
(void)({ const Value t88568 = p_42938; ({ const Value t88569[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t88570 = p_42938; ({ const Value t88571[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(4827), TX(5465), TX(4884), TX(4904)}; invoke(t88570, NM(1043), SITE(57427), t88571, uint32_t(8)); }); })}; invoke(t88568, NM(212), SITE(57428), t88569, uint32_t(6)); }); });
(void)({ const Value t88572 = p_42938; ({ const Value t88573[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t88574 = p_42938; ({ const Value t88575[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1526), TX(5466), TX(4986)}; invoke(t88574, NM(1043), SITE(57429), t88575, uint32_t(7)); }); }), TX(4884)}; invoke(t88572, NM(212), SITE(57430), t88573, uint32_t(7)); }); });
(void)({ const Value t88576 = p_42938; ({ const Value t88577[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t88576, NM(2479), SITE(57431), t88577, uint32_t(4)); }); });
(void)({ const Value t88578 = p_42938; ({ const Value t88579[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t88578, NM(2479), SITE(57432), t88579, uint32_t(4)); }); });
(void)({ const Value t88580 = p_42938; ({ const Value t88581[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t88582 = p_42938; ({ const Value t88583[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t88582, NM(1028), SITE(57433), t88583, uint32_t(3)); }); })}; invoke(t88580, NM(215), SITE(57434), t88581, uint32_t(4)); }); });
(void)({ const Value t88584 = p_42938; ({ const Value t88585[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1673)}; invoke(t88584, NM(313), SITE(57435), t88585, uint32_t(5)); }); });
(void)({ const Value t88586 = p_42938; ({ const Value t88587[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5089)}; invoke(t88586, NM(215), SITE(57436), t88587, uint32_t(4)); }); });
(void)({ const Value t88588 = p_42938; ({ const Value t88589[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5467)}; invoke(t88588, NM(215), SITE(57437), t88589, uint32_t(4)); }); });
(void)({ const Value t88590 = p_42938; ({ const Value t88591[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5468), ({ const Value t88592 = p_42938; ({ const Value t88593[] = {S37_42939, Value(0.0)}; invoke(t88592, NM(1369), SITE(57438), t88593, uint32_t(2)); }); }), ({ const Value t88594 = p_42938; ({ const Value t88595[] = {S37_42939, get(S37_42939, NM(260), SITE(57439))}; invoke(t88594, NM(1369), SITE(57440), t88595, uint32_t(2)); }); })}; invoke(t88590, NM(313), SITE(57441), t88591, uint32_t(7)); }); });
(void)({ const Value t88596 = p_42938; ({ const Value t88597[] = {S37_42939, Value(62.0), made(SHAPE(1107), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1347), TX(1347), TX(5469)}), TX(4991)})}; invoke(t88596, NM(2465), SITE(57442), t88597, uint32_t(3)); }); });
(void)({ const Value t88598 = p_42938; ({ const Value t88599[] = {S37_42939, get(S37_42939, NM(1079), SITE(57443)), get(S37_42939, NM(260), SITE(57444)), Value(65.0), Value(5.0), TX(4991)}; invoke(t88598, NM(881), SITE(57445), t88599, uint32_t(6)); }); });
(void)({ const Value t88600 = p_42938; ({ const Value t88601[] = {S37_42939, Value(41.0), Value(16.5), TX(259), made(SHAPE(1068), {({ Obj* t88602 = object(3); copyInto(t88602, G.BOLD_195); t88602->put(NM(30), Value(0.56)); t88602->put(NM(104), Value(0.19)); Value{t88602}; }), TX(5470)})}; invoke(t88600, NM(2466), SITE(57446), t88601, uint32_t(5)); }); });
(void)({ const Value t88603 = p_42938; ({ const Value t88604[] = {add(TX(5081), get(S37_42939, NM(2467), SITE(57447))), Value(0.0), Value(29.0), Value(8.0), TX(5437), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t88603, NM(570), SITE(57448), t88604, uint32_t(6)); }); });
(void)({ const Value t88605 = p_42938; ({ const Value t88606[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t88607 = p_42938; ({ const Value t88608[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t88607, NM(1667), SITE(57449), t88608, uint32_t(3)); }); }), TX(4884)}; invoke(t88605, NM(250), SITE(57450), t88606, uint32_t(4)); }); });
(void)({ const Value t88609 = p_42938; ({ const Value t88610[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(4827), TX(1521)}; invoke(t88609, NM(212), SITE(57451), t88610, uint32_t(7)); }); });
(void)({ const Value t88611 = p_42938; ({ const Value t88612[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(4827), TX(1521)}; invoke(t88611, NM(212), SITE(57452), t88612, uint32_t(7)); }); });
return undefined;
}
// live 5328
Value w6225(const Call& c) { Globals& G = *now_; (void)c;     Value p_42941 = c[0]; Value S37_42942 = c[1]; Value D9_42943 = c[2]; Value v_42944 = c[3]; 
(void)({ const Value t88613 = p_42941; ({ const Value t88614[] = {Value(0.0), Value((-20.0)), ({ const Value t88615 = p_42941; ({ const Value t88616[] = {S37_42942, get(v_42944, NM(28), SITE(57453))}; invoke(t88615, NM(1369), SITE(57454), t88616, uint32_t(2)); }); }), TX(4837), Value(63.0), Value(6.0), TX(5471), Value(14.0)}; invoke(t88613, NM(527), SITE(57455), t88614, uint32_t(8)); }); });
(void)({ const Value t88617 = p_42941; ({ const Value t88618[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(238)}; invoke(t88617, NM(215), SITE(57456), t88618, uint32_t(4)); }); });
(void)({ const Value t88619 = p_42941; ({ const Value t88620[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3451)}; invoke(t88619, NM(313), SITE(57457), t88620, uint32_t(5)); }); });
(void)({ const Value t88621 = p_42941; ({ const Value t88622[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5472), get(v_42944, NM(208), SITE(57458)), TX(5158)}; invoke(t88621, NM(225), SITE(57459), t88622, uint32_t(6)); }); });
(void)({ const Value t88623 = p_42941; ({ const Value t88624[] = {get(v_42944, NM(57), SITE(57460)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t88625 = v_42944; ({ const Value t88626[] = {TX(5473), TX(5474)}; invoke(t88625, NM(205), SITE(57461), t88626, uint32_t(2)); }); }), ({ Obj* t88627 = object(2); copyInto(t88627, G.BOLD_195); t88627->put(NM(2435), Value(22.0)); Value{t88627}; })}; invoke(t88623, NM(2464), SITE(57462), t88624, uint32_t(6)); }); });
(void)({ const Value t88628 = p_42941; ({ const Value t88629[] = {get(v_42944, NM(879), SITE(57463)), Value(15.5), Value(69.5), Value(12.5), TX(5473), ({ Obj* t88630 = object(2); copyInto(t88630, G.SANS_191); t88630->put(NM(2435), Value(34.0)); Value{t88630}; })}; invoke(t88628, NM(2464), SITE(57464), t88629, uint32_t(6)); }); });
(void)({ const Value t88631 = p_42941; ({ const Value t88632[] = {get(v_42944, NM(2473), SITE(57465)), Value(15.5), Value(83.0), Value(6.6), TX(5475), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t88631, NM(60), SITE(57466), t88632, uint32_t(6)); }); });
return undefined;
}
// solid 8792
Value w6459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_44064 = c[0]; 
Value r_44065 = undefined; Value g_44066 = undefined;
if (equal(lengthOf(s2_44064, SITE(59691)), Value(7.0))) {
{
(void)(r_44065 = ({ const Value t91862[] = {({ const Value t91863 = s2_44064; ({ const Value t91864[] = {Value(1.0), Value(3.0)}; invoke(t91863, NM(197), SITE(59693), t91864, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(59692)), undefined, t91862, uint32_t(2)); }));
(void)(g_44066 = ({ const Value t91865[] = {({ const Value t91866 = s2_44064; ({ const Value t91867[] = {Value(3.0), Value(5.0)}; invoke(t91866, NM(197), SITE(59695), t91867, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(59694)), undefined, t91865, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_44064, 0.0), TX(1380)) || (num(({ const Value t91868 = s2_44064; ({ const Value t91869[] = {add(({ const Value t91870 = s2_44064; ({ const Value t91871[] = {TX(25)}; invoke(t91870, NM(1012), SITE(59696), t91871, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t91868, NM(197), SITE(59697), t91869, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_44067 = ({ const Value t91874 = ({ const Value t91872 = s2_44064; ({ const Value t91873[] = {Value(5.0)}; invoke(t91872, NM(197), SITE(59698), t91873, uint32_t(1)); }); }); ({ const Value t91875[] = {TX(25)}; invoke(t91874, NM(45), SITE(59699), t91875, uint32_t(1)); }); });
(void)(r_44065 = Value(num(element(q2_44067, 0.0))));
(void)(g_44066 = Value(num(element(q2_44067, 1.0))));
}
}
return Value(({ double t91877 = ({ Value t91876 = r_44065; Jmax(num(t91876), num(g_44066)); }); less(Value(t91877), get(G.S3_294, NM(288), SITE(59700)), 2); }));
}
// river 9826
Value w6538(const Call& c) { (void)c;     Value K_44479 = c[0]; 
return ({ const Value t92869 = get(({ Value t92867 = get(K_44479, NM(351), SITE(60436)); element(t92867, get(K_44479, NM(352), SITE(60437))); }), NM(400), SITE(60438)); truthy(t92869) ? t92869 : get(({ Value t92868 = get(K_44479, NM(351), SITE(60439)); element(t92868, get(K_44479, NM(354), SITE(60440))); }), NM(400), SITE(60441)); });
}
// run2 9827
Value w6539(const Call& c) { (void)c;     Value K_44480 = c[0]; Value P14_44481 = c[1]; Value v_44482 = c[2]; Value ph_44483 = c[3]; Value dir_44484 = c[4]; 
return Value((num(dir_44484) * ({ double t92871 = Jmod(num(add(Value(Jmod(({ double t92870 = (num(get(K_44480, NM(105), SITE(60442))) * num(v_44482)); (t92870 + (num(ph_44483) * num(P14_44481))); }), num(P14_44481))), P14_44481)), num(P14_44481)); (t92871 - (num(P14_44481) / 2.0)); })));
}
// function 9842
Value w6543(const Call& c) { (void)c;   const Value l_44502 = c.fn->held_()[0]; const Value g_44503 = c.fn->held_()[1]; const Value go4_44499 = c.fn->held_()[2]; const double up6_44501 = num(c.fn->held_()[3]);  Value j_44504 = c[0]; 
Value a2_44505 = element(l_44502, j_44504); Value b_44506 = element(g_44503, j_44504); Value m3_44507 = ({ const Value t92893 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t92894[] = {Value(function(w6544, "", 1, {a2_44505, b_44506, go4_44499}, 2))}; invoke(t92893, NM(41), SITE(60456), t92894, uint32_t(1)); }); }); Value n3_44508 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t92895 = m3_44507; ({ const Value t92896[] = {Value(function(w6545, "", 2, {n3_44508, Value(up6_44501)}, 2))}; invoke(t92895, NM(41), SITE(60457), t92896, uint32_t(1)); }); });
}
// function 10692
Value w6621(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_44902 = c.fn->held_()[0];  Value K_44903 = c[0]; Value n3_44904 = c[1]; Value z_44905 = c[2]; Value i0_44906 = c[3]; Value N8_44907 = c[4]; Value x02_44908 = c[5]; Value dx_44909 = c[6]; Value SP_44910 = c[7]; Value Y_44911 = c[8]; 
(void)({ const Value t93853[] = {K_44903, n3_44904, z_44905, i0_44906, N8_44907, x02_44908, dx_44909, SP_44910, Y_44911}; call(first3_44902, undefined, t93853, uint32_t(9)); });
Value A3_44912 = ({ Value t93854 = get(K_44903, NM(351), SITE(61035)); element(t93854, get(K_44903, NM(352), SITE(61036))); }); Value B12_44913 = ({ Value t93855 = get(K_44903, NM(351), SITE(61037)); element(t93855, get(K_44903, NM(354), SITE(61038))); });
if (!truthy(({ const Value t93858 = ({ const Value t93857 = ({ const Value t93856 = get(A3_44912, NM(2506), SITE(61039)); truthy(t93856) ? t93856 : get(B12_44913, NM(2506), SITE(61040)); }); truthy(t93857) ? t93857 : get(A3_44912, NM(2507), SITE(61041)); }); truthy(t93858) ? t93858 : get(B12_44913, NM(2507), SITE(61042)); }))) {
return undefined;
}
Value q2_44914 = Value(function(w6622, "q2", 1, {}, 2));
if (truthy(({ const Value t93859 = get(A3_44912, NM(2507), SITE(61043)); truthy(t93859) ? t93859 : get(B12_44913, NM(2507), SITE(61044)); }))) {
{
if ((equal(z_44905, Value(480.0)) || equal(z_44905, Value(260.0)))) {
(void)f126(K_44903, made(SHAPE(1159), {Value((equal(z_44905, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6623, "sure", 1, {K_44903, z_44905}, 2)), add(Value(90.0), z_44905), Value(112.0), Value(true), Value(function(w6624, "has", 1, {}, 2)), G.blocks_404}));
}
if ((!truthy(get(A3_44912, NM(2506), SITE(61045))) && !truthy(get(B12_44913, NM(2506), SITE(61046))))) {
return undefined;
}
}
}
if ((equal(z_44905, Value(900.0)) || equal(z_44905, Value(480.0)))) {
(void)f126(K_44903, made(SHAPE(1159), {Value((equal(z_44905, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6625, "sure", 1, {K_44903, z_44905}, 2)), add(Value(90.0), z_44905), Value(112.0), Value(true), q2_44914, G.blocks_404}));
}
if (equal(z_44905, Value(150.0))) {
(void)f126(K_44903, made(SHAPE(422), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_44914, G.oldfront_403}));
}
if (equal(z_44905, Value(53.0))) {
(void)f126(K_44903, made(SHAPE(1160), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_44914, G.promenade_405}));
}
return undefined;
}
// function 10731
Value w6631(const Call& c) { (void)c;   const Value K_44943 = c.fn->held_()[0]; const Value z_44945 = c.fn->held_()[1];  Value X12_44948 = c[0]; 
return ({ const Value t93935 = get(K_44943, NM(63), SITE(61091)); ({ const Value t93936[] = {X12_44948, z_44945}; invoke(t93935, NM(6), SITE(61092), t93936, uint32_t(2)); }); });
}
// shopstreet 10886
Value w6645(const Call& c) { Globals& G = *now_; (void)c;     Value K_45065 = c[0]; Value i_45066 = c[1]; Value T4_45067 = c[2]; 
Value P14_45068 = f92(K_45065, T4_45067, undefined); const Value t94221 = K_45065; needObject(t94221); Value c2_45069 = get(t94221, NM(110), SITE(61273)); Value L2_45070 = get(t94221, NM(154), SITE(61274)); double W8_45071 = 8.4; double D9_45072 = 13.0;
(void)({ const Value t94222 = P14_45068; ({ const Value t94223[] = {listed({listed({Value((-W8_45071)), Value(0.0)}), f6647(Value((-W8_45071)), 0.0, Value(f6646(Value(D9_45072)))), f6647(Value(W8_45071), 0.0, Value(f6646(Value(D9_45072)))), listed({Value(W8_45071), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t94222, NM(211), SITE(61275), t94223, uint32_t(2)); }); });
{
double u_45081 = f6646(Value(D9_45072)); const Value t94224 = listOf(f6647(Value((-W8_45071)), 0.0, Value(u_45081))); Value a2_45082 = element(t94224, 0.0); Value b_45083 = element(t94224, 1.0); const Value t94225 = listOf(f6647(Value(W8_45071), 0.0, Value(u_45081))); Value d_45084 = element(t94225, 0.0);
(void)({ const Value t94226 = P14_45068; ({ const Value t94227[] = {listed({listed({a2_45082, b_45083}), listed({a2_45082, add(b_45083, Value(4.0))}), listed({d_45084, add(b_45083, Value(4.0))}), listed({d_45084, b_45083})}), ({ const Value t94228 = K_45065; ({ const Value t94229[] = {get(get(K_45065, NM(154), SITE(61276)), NM(246), SITE(61277))}; invoke(t94228, NM(198), SITE(61278), t94229, uint32_t(1)); }); })}; invoke(t94226, NM(211), SITE(61279), t94227, uint32_t(2)); }); });
(void)({ const Value t94230 = P14_45068; ({ const Value t94231[] = {listed({listed({Value((-0.7)), b_45083}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_45083})}), ({ const Value t94232[] = {Value(0.86)}; call(G.stone_401, undefined, t94232, uint32_t(1)); })}; invoke(t94230, NM(211), SITE(61280), t94231, uint32_t(2)); }); });
(void)({ const Value t94233 = P14_45068; ({ const Value t94234[] = {Value((-0.35)), b_45083, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t94233, NM(212), SITE(61281), t94234, uint32_t(6)); }); });
for (Walk t94235(listed({Value((-1.35)), Value(0.55)})); t94235.next();) { Value q2_45085 = t94235.now();
{
(void)({ const Value t94236 = P14_45068; ({ const Value t94237[] = {q2_45085, b_45083, Value(0.9), Value((6.2 - num(b_45083))), ({ const Value t94238[] = {Value(0.94)}; call(G.stone_401, undefined, t94238, uint32_t(1)); })}; invoke(t94236, NM(212), SITE(61282), t94237, uint32_t(5)); }); });
(void)({ const Value t94239 = P14_45068; ({ const Value t94240[] = {add(q2_45085, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t94239, NM(212), SITE(61283), t94240, uint32_t(6)); }); });
(void)({ const Value t94241 = P14_45068; ({ const Value t94242[] = {listed({listed({q2_45085, Value(6.2)}), listed({add(q2_45085, Value(0.45)), Value(9.4)}), listed({add(q2_45085, Value(0.9)), Value(6.2)})}), ({ const Value t94243[] = {Value(0.8)}; call(G.stone_401, undefined, t94243, uint32_t(1)); })}; invoke(t94241, NM(211), SITE(61284), t94242, uint32_t(2)); }); });
}
}
}
{ double e_45086 = (D9_45072 - 1.0);
for (; (e_45086 >= 0.0); (e_45086 = (e_45086 - 1.0))) {
for (Walk t94245(listed({Value((-1.0)), Value(1.0)})); t94245.next();) { Value d_45087 = t94245.now();
{
double u0_45088 = f6646(Value(e_45086)); double u1_45089 = f6646(Value((e_45086 + 1.0))); double h4_45090 = (12.0 + (5.0 * num(({ const Value t94246[] = {get(i_45066, NM(86), SITE(61285)), Value(e_45086), add(d_45087, Value(2.0))}; call(G.hash_29, undefined, t94246, uint32_t(3)); })))); Value q2_45091 = ({ Value t94248 = G.TINTS_402; element(t94248, double(i32((num(({ const Value t94247[] = {get(i_45066, NM(86), SITE(61286)), Value(e_45086), add(d_45087, Value(5.0))}; call(G.hash_29, undefined, t94247, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_45092 = f6647(Value((num(d_45087) * W8_45071)), 0.0, Value(u0_45088)); Value B12_45093 = f6647(Value((num(d_45087) * W8_45071)), h4_45090, Value(u0_45088)); Value C4_45094 = f6647(Value((num(d_45087) * W8_45071)), h4_45090, Value(u1_45089)); Value E2_45095 = f6647(Value((num(d_45087) * W8_45071)), 0.0, Value(u1_45089));
(void)({ const Value t94249 = P14_45068; ({ const Value t94250[] = {listed({A3_45092, B12_45093, C4_45094, E2_45095}), q2_45091}; invoke(t94249, NM(211), SITE(61287), t94250, uint32_t(2)); }); });
(void)({ const Value t94251 = P14_45068; ({ const Value t94252[] = {listed({A3_45092, B12_45093, C4_45094, E2_45095}), Value((less(d_45087, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t94251, NM(218), SITE(61288), t94252, uint32_t(2)); }); });
Value s2_45096 = listed({({ double t94254 = (num(d_45087) * W8_45071); f6647(Value(t94254), 0.3, ({ const Value t94253[] = {Value(u0_45088), Value(u1_45089), Value(0.1)}; call(G.mix_26, undefined, t94253, uint32_t(3)); })); }), ({ double t94256 = (num(d_45087) * W8_45071); f6647(Value(t94256), 3.2, ({ const Value t94255[] = {Value(u0_45088), Value(u1_45089), Value(0.1)}; call(G.mix_26, undefined, t94255, uint32_t(3)); })); }), ({ double t94258 = (num(d_45087) * W8_45071); f6647(Value(t94258), 3.2, ({ const Value t94257[] = {Value(u0_45088), Value(u1_45089), Value(0.9)}; call(G.mix_26, undefined, t94257, uint32_t(3)); })); }), ({ double t94260 = (num(d_45087) * W8_45071); f6647(Value(t94260), 0.3, ({ const Value t94259[] = {Value(u0_45088), Value(u1_45089), Value(0.9)}; call(G.mix_26, undefined, t94259, uint32_t(3)); })); })});
(void)({ const Value t94261 = P14_45068; ({ const Value t94262[] = {s2_45096, ({ const Value t94263 = K_45065; ({ const Value t94264[] = {({ const Value t94265 = K_45065; ({ const Value t94266[] = {({ const Value t94267 = L2_45070; ({ const Value t94268[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t94267, NM(237), SITE(61289), t94268, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t94271 = (0.85 * num(({ const Value t94269 = L2_45070; ({ const Value t94270[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t94269, NM(81), SITE(61290), t94270, uint32_t(4)); }); }))); (t94271 * ((less(get(K_45065, NM(82), SITE(61291)), Value(21.5), 1) || less(get(K_45065, NM(82), SITE(61292)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t94265, NM(199), SITE(61293), t94266, uint32_t(3)); }); })}; invoke(t94263, NM(198), SITE(61294), t94264, uint32_t(1)); }); }), Value((e_45086 < 4.0))}; invoke(t94261, NM(211), SITE(61295), t94262, uint32_t(3)); }); });
(void)({ const Value t94272 = P14_45068; ({ const Value t94273[] = {listed({({ double t94275 = (num(d_45087) * W8_45071); f6647(Value(t94275), 3.3, ({ const Value t94274[] = {Value(u0_45088), Value(u1_45089), Value(0.06)}; call(G.mix_26, undefined, t94274, uint32_t(3)); })); }), ({ double t94277 = (num(d_45087) * W8_45071); f6647(Value(t94277), 4.0, ({ const Value t94276[] = {Value(u0_45088), Value(u1_45089), Value(0.06)}; call(G.mix_26, undefined, t94276, uint32_t(3)); })); }), ({ double t94279 = (num(d_45087) * W8_45071); f6647(Value(t94279), 4.0, ({ const Value t94278[] = {Value(u0_45088), Value(u1_45089), Value(0.94)}; call(G.mix_26, undefined, t94278, uint32_t(3)); })); }), ({ double t94281 = (num(d_45087) * W8_45071); f6647(Value(t94281), 3.3, ({ const Value t94280[] = {Value(u0_45088), Value(u1_45089), Value(0.94)}; call(G.mix_26, undefined, t94280, uint32_t(3)); })); })}), ({ Value t94282 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t94282, Jmod(num(add(add(Value((e_45086 * 2.0)), d_45087), Value(7.0))), 5.0)); }), Value(false)}; invoke(t94272, NM(211), SITE(61296), t94273, uint32_t(3)); }); });
if ((e_45086 < 6.0)) {
{ double f3_45097 = 0.0;
for (; (f3_45097 < 3.0); (f3_45097 = (f3_45097 + 1.0))) {
{ double k_45098 = 0.0;
for (; (k_45098 < 2.0); (k_45098 = (k_45098 + 1.0))) {
{
Value g_45099 = ({ const Value t94285[] = {Value(u0_45088), Value(u1_45089), Value((0.2 + (k_45098 * 0.42)))}; call(G.mix_26, undefined, t94285, uint32_t(3)); }); Value g2_45100 = ({ const Value t94286[] = {Value(u0_45088), Value(u1_45089), Value((0.4 + (k_45098 * 0.42)))}; call(G.mix_26, undefined, t94286, uint32_t(3)); }); double y_45101 = (5.0 + (f3_45097 * 3.0));
if (((y_45101 + 1.8) > h4_45090)) {
continue;
}
(void)({ const Value t94287 = P14_45068; ({ const Value t94288[] = {listed({f6647(Value((num(d_45087) * W8_45071)), y_45101, g_45099), f6647(Value((num(d_45087) * W8_45071)), (y_45101 + 1.7), g_45099), f6647(Value((num(d_45087) * W8_45071)), (y_45101 + 1.7), g2_45100), f6647(Value((num(d_45087) * W8_45071)), y_45101, g2_45100)}), ({ const Value t94289 = K_45065; ({ const Value t94290[] = {({ const Value t94291 = K_45065; ({ const Value t94292[] = {({ const Value t94293 = L2_45070; ({ const Value t94294[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t94293, NM(237), SITE(61297), t94294, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t94295 = L2_45070; ({ const Value t94296[] = {({ const Value t94297[] = {get(i_45066, NM(86), SITE(61298)), Value(e_45086), Value(f3_45097)}; call(G.hash_29, undefined, t94297, uint32_t(3)); }), ({ const Value t94298[] = {get(i_45066, NM(86), SITE(61299)), Value(e_45086), Value((f3_45097 + 4.0))}; call(G.hash_29, undefined, t94298, uint32_t(3)); })}; invoke(t94295, NM(239), SITE(61300), t94296, uint32_t(2)); }); }))))}; invoke(t94291, NM(199), SITE(61301), t94292, uint32_t(3)); }); })}; invoke(t94289, NM(198), SITE(61302), t94290, uint32_t(1)); }); }), Value(false)}; invoke(t94287, NM(211), SITE(61303), t94288, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_45075 = ({ const Value t94299[] = {K_45065}; call(G.doyOf_283, undefined, t94299, uint32_t(1)); }); bool xmas_45076 = (less(doy_45075, Value(328.0), 1) || less(doy_45075, Value(6.0), 0));
for (Walk t94300(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t94300.next();) { Value e_45102 = t94300.now();
{
double u_45103 = f6646(e_45102); Value l_45104 = Value(array());
{ double k_45105 = 0.0;
for (; (k_45105 <= 12.0); (k_45105 = (k_45105 + 1.0))) {
(void)({ const Value t94302 = l_45104; ({ const Value t94303[] = {({ double t94304 = ((-W8_45071) + (((2.0 * W8_45071) * k_45105) / 12.0)); f6647(Value(t94304), (8.6 - (1.4 * std::sin(((k_45105 / 12.0) * M_PI)))), Value(u_45103)); })}; invoke(t94302, NM(5), SITE(61304), t94303, uint32_t(1)); }); });
} }
(void)({ const Value t94305 = P14_45068; ({ const Value t94306[] = {listed({l_45104}), get(P14_45068, NM(205), SITE(61305)), Value(0.8)}; invoke(t94305, NM(213), SITE(61306), t94306, uint32_t(3)); }); });
if (xmas_45076) {
{ double k_45106 = 1.0;
for (; (k_45106 < 12.0); (k_45106 = (k_45106 + 1.0))) {
{
(void)({ const Value t94308 = P14_45068; ({ Arr* t94309 = array(4); spread(t94309, element(l_45104, k_45106)); t94309->push(Value(Jmax(1.2, ((0.3 * num(get(P14_45068, NM(200), SITE(61307)))) * (1.0 - u_45103))))); t94309->push(({ Value t94310 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t94310, Jmod(k_45106, 3.0)); })); t94309->push(Value(0.95)); const Value t94309r = invoke(t94308, NM(225), SITE(61308), t94309->a, uint32_t(t94309->n)); keep(t94309); t94309r; }); });
}
} }
}
}
}
if (less(get(get(K_45065, NM(154), SITE(61309)), NM(328), SITE(61310)), Value((-12.0)), 1)) {
{ double e_45107 = 0.0;
for (; (e_45107 < 16.0); (e_45107 = (e_45107 + 1.0))) {
{
double u_45108 = f6646(Value(((6.4 * (1.0 - (e_45107 / 16.0))) + 0.1))); Value v_45109 = ({ const Value t94312[] = {K_45065, Value(0.8), Value(0.3), ({ const Value t94313[] = {Value(e_45107), Value(4.0)}; call(G.hash_29, undefined, t94313, uint32_t(2)); })}; call(G.toFro_282, undefined, t94312, uint32_t(4)); }); const Value t94316 = listOf(f6647(({ double t94315 = (((num(({ const Value t94314[] = {Value(e_45107), get(i_45066, NM(86), SITE(61311))}; call(G.hash_29, undefined, t94314, uint32_t(2)); })) - 0.5) * W8_45071) * 1.7); add(Value(t94315), get(v_45109, NM(0), SITE(61312))); }), 0.0, Value(u_45108))); Value x_45110 = element(t94316, 0.0); Value y_45111 = element(t94316, 1.0); double k_45112 = (1.0 - u_45108); const Value t94319 = listOf(listed({({ const Value t94317 = P14_45068; ({ const Value t94318[] = {x_45110}; invoke(t94317, NM(90), SITE(61313), t94318, uint32_t(1)); }); })})); Value X_45113 = element(t94319, 0.0); double h4_45114 = ((1.72 * k_45112) * num(get(P14_45068, NM(200), SITE(61314))));
for (Walk t94320(listed({Value((-1.0)), Value(1.0)})); t94320.next();) { Value q2_45115 = t94320.now();
{
(void)({ const Value t94321 = c2_45069; invoke(t94321, NM(141), SITE(61315), nullptr, uint32_t(0)); });
(void)({ const Value t94322 = c2_45069; ({ const Value t94323[] = {add(X_45113, Value(((num(q2_45115) * h4_45114) * 0.02))), Value((num(({ const Value t94324 = P14_45068; ({ const Value t94325[] = {y_45111}; invoke(t94324, NM(207), SITE(61316), t94325, uint32_t(1)); }); })) - (h4_45114 * 0.5)))}; invoke(t94322, NM(148), SITE(61317), t94323, uint32_t(2)); }); });
(void)({ const Value t94326 = c2_45069; ({ const Value t94327[] = {add(X_45113, Value(({ double t94329 = (num(q2_45115) * h4_45114); (t94329 * (0.05 + (0.05 * std::fabs(std::sin(({ double t94328 = (num(get(K_45065, NM(105), SITE(61318))) * 2.6); (t94328 + e_45107); })))))); }))), ({ const Value t94330 = P14_45068; ({ const Value t94331[] = {y_45111}; invoke(t94330, NM(207), SITE(61319), t94331, uint32_t(1)); }); })}; invoke(t94326, NM(147), SITE(61320), t94327, uint32_t(2)); }); });
(void)({ const Value t94334 = ({ const Value t94332 = P14_45068; ({ const Value t94333[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t94332, NM(156), SITE(61321), t94333, uint32_t(1)); }); }); set(c2_45069, NM(140), t94334, SITE(61322)); t94334; });
(void)({ const double t94335 = Jmax(0.8, (h4_45114 * 0.085)); set(c2_45069, NM(144), Value(t94335), SITE(61323)); t94335; });
(void)({ const Value t94336 = c2_45069; invoke(t94336, NM(145), SITE(61324), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94337 = c2_45069; invoke(t94337, NM(141), SITE(61325), nullptr, uint32_t(0)); });
(void)({ const Value t94338 = c2_45069; ({ const Value t94339[] = {X_45113, Value((num(({ const Value t94340 = P14_45068; ({ const Value t94341[] = {y_45111}; invoke(t94340, NM(207), SITE(61326), t94341, uint32_t(1)); }); })) - (h4_45114 * 0.65))), Value((h4_45114 * 0.12)), Value((h4_45114 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t94338, NM(142), SITE(61327), t94339, uint32_t(7)); }); });
(void)({ const Value t94345 = ({ const Value t94342 = P14_45068; ({ const Value t94343[] = {({ Value t94344 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t94344, Jmod(e_45107, 5.0)); })}; invoke(t94342, NM(156), SITE(61328), t94343, uint32_t(1)); }); }); set(c2_45069, NM(49), t94345, SITE(61329)); t94345; });
(void)({ const Value t94346 = c2_45069; invoke(t94346, NM(143), SITE(61330), nullptr, uint32_t(0)); });
(void)({ const Value t94347 = c2_45069; invoke(t94347, NM(141), SITE(61331), nullptr, uint32_t(0)); });
(void)({ const Value t94348 = c2_45069; ({ const Value t94349[] = {X_45113, Value((num(({ const Value t94350 = P14_45068; ({ const Value t94351[] = {y_45111}; invoke(t94350, NM(207), SITE(61332), t94351, uint32_t(1)); }); })) - (h4_45114 * 0.92))), Value((h4_45114 * 0.085)), Value(0.0), Value(G.TAU6_273)}; invoke(t94348, NM(158), SITE(61333), t94349, uint32_t(5)); }); });
(void)({ const Value t94354 = ({ const Value t94352 = P14_45068; ({ const Value t94353[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t94352, NM(156), SITE(61334), t94353, uint32_t(1)); }); }); set(c2_45069, NM(49), t94354, SITE(61335)); t94354; });
(void)({ const Value t94355 = c2_45069; invoke(t94355, NM(143), SITE(61336), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t94356[] = {K_45065, i_45066, Value((num(get(i_45066, NM(88), SITE(61337))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(98), {TX(613)})}), listed({Value((-1.0)), made(SHAPE(1162), {Value(1.0), Value((num(get(K_45065, NM(105), SITE(61338))) * 5.0))})}), listed({Value(3.4), made(SHAPE(547), {TX(49)})}), listed({Value(6.0), made(SHAPE(177), {Value((-1.0))})})})}; call(G.people_408, undefined, t94356, uint32_t(4)); });
(void)({ const Value t94357 = P14_45068; ({ const Value t94358[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t94357, NM(227), SITE(61339), t94358, uint32_t(5)); }); });
for (Walk t94359(listed({Value((-1.0)), Value(1.0)})); t94359.next();) { Value d_45116 = t94359.now();
{
double a2_45117 = (less(d_45116, Value(0.0), 0) ? ((-W8_45071) - 15.0) : W8_45071);
(void)({ double t94360 = (16.5 + (2.0 * num(d_45116))); double t94361 = double(i32(num(add(get(i_45066, NM(86), SITE(61340)), d_45116))) & i32(1023.0)); f192(P14_45068, a2_45117, 15.0, t94360, t94361, get(P14_45068, NM(200), SITE(61341)), Value(true)); });
(void)({ const Value t94362 = P14_45068; ({ const Value t94363[] = {Value((a2_45117 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t94364 = K_45065; ({ const Value t94365[] = {({ const Value t94366 = K_45065; ({ const Value t94367[] = {({ const Value t94368 = L2_45070; ({ const Value t94369[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t94368, NM(237), SITE(61342), t94369, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t94370 = L2_45070; ({ const Value t94371[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t94370, NM(81), SITE(61343), t94371, uint32_t(4)); }); }))))}; invoke(t94366, NM(199), SITE(61344), t94367, uint32_t(3)); }); })}; invoke(t94364, NM(198), SITE(61345), t94365, uint32_t(1)); }); })}; invoke(t94362, NM(212), SITE(61346), t94363, uint32_t(5)); }); });
(void)({ const Value t94372 = P14_45068; ({ const Value t94373[] = {Value(a2_45117), Value(3.1), Value(15.0), Value(1.3), (less(d_45116, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t94372, NM(212), SITE(61347), t94373, uint32_t(5)); }); });
(void)({ const Value t94374 = P14_45068; ({ const Value t94375[] = {(less(d_45116, Value(0.0), 0) ? TX(6014) : TX(6015)), Value((a2_45117 + 7.5)), Value(3.34), Value(1.12)}; invoke(t94374, NM(60), SITE(61348), t94375, uint32_t(4)); }); });
}
}
return undefined;
}
// sawmill 11653
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value K_45419 = c[0]; Value i_45420 = c[1]; Value T4_45421 = c[2]; 
const Value t95143 = K_45419; needObject(t95143); Value c2_45422 = get(t95143, NM(110), SITE(61913)); const Value t95144 = T4_45421; needObject(t95144); Value m3_45423 = get(t95144, NM(200), SITE(61914)); Value X_45424 = get(t95144, NM(90), SITE(61915)); Value y_45425 = get(t95144, NM(33), SITE(61916)); Value mat5_45426 = get(t95144, NM(206), SITE(61917));
(void)({ const Value t95145 = get(T4_45421, NM(204), SITE(61918)); set(c2_45422, NM(140), t95145, SITE(61919)); t95145; });
(void)({ const double t95146 = 0.8; set(c2_45422, NM(144), Value(t95146), SITE(61920)); t95146; });
(void)({ const Value t95147 = c2_45422; invoke(t95147, NM(141), SITE(61921), nullptr, uint32_t(0)); });
(void)({ const Value t95148 = c2_45422; ({ const Value t95149[] = {X_45424, Value((num(y_45425) - (5.0 * num(m3_45423)))), Value((24.0 * num(m3_45423))), Value((5.4 * num(m3_45423)))}; invoke(t95148, NM(235), SITE(61922), t95149, uint32_t(4)); }); });
(void)({ const Value t95151 = ({ const Value t95150[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_45426, undefined, t95150, uint32_t(1)); }); set(c2_45422, NM(49), t95151, SITE(61923)); t95151; });
(void)({ const Value t95152 = c2_45422; invoke(t95152, NM(143), SITE(61924), nullptr, uint32_t(0)); });
(void)({ const Value t95153 = c2_45422; invoke(t95153, NM(145), SITE(61925), nullptr, uint32_t(0)); });
(void)({ const Value t95154 = c2_45422; invoke(t95154, NM(141), SITE(61926), nullptr, uint32_t(0)); });
(void)({ const Value t95155 = c2_45422; ({ const Value t95156[] = {Value((num(X_45424) - num(m3_45423))), Value((num(y_45425) - (4.8 * num(m3_45423))))}; invoke(t95155, NM(148), SITE(61927), t95156, uint32_t(2)); }); });
(void)({ const Value t95157 = c2_45422; ({ const Value t95158[] = {add(X_45424, Value((2.0 * num(m3_45423)))), Value((num(y_45425) - (8.4 * num(m3_45423))))}; invoke(t95157, NM(147), SITE(61928), t95158, uint32_t(2)); }); });
(void)({ const Value t95159 = c2_45422; ({ const Value t95160[] = {add(X_45424, Value((22.0 * num(m3_45423)))), Value((num(y_45425) - (8.4 * num(m3_45423))))}; invoke(t95159, NM(147), SITE(61929), t95160, uint32_t(2)); }); });
(void)({ const Value t95161 = c2_45422; ({ const Value t95162[] = {add(X_45424, Value((25.0 * num(m3_45423)))), Value((num(y_45425) - (4.8 * num(m3_45423))))}; invoke(t95161, NM(147), SITE(61930), t95162, uint32_t(2)); }); });
(void)({ const Value t95163 = c2_45422; invoke(t95163, NM(146), SITE(61931), nullptr, uint32_t(0)); });
(void)({ const Value t95166 = (less(get(K_45419, NM(307), SITE(61932)), Value(0.3), 1) ? ({ const Value t95164[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_45426, undefined, t95164, uint32_t(1)); }) : ({ const Value t95165[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_45426, undefined, t95165, uint32_t(1)); })); set(c2_45422, NM(49), t95166, SITE(61933)); t95166; });
(void)({ const Value t95167 = c2_45422; invoke(t95167, NM(143), SITE(61934), nullptr, uint32_t(0)); });
(void)({ const Value t95168 = c2_45422; invoke(t95168, NM(145), SITE(61935), nullptr, uint32_t(0)); });
(void)({ const Value t95170 = ({ const Value t95169[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_45426, undefined, t95169, uint32_t(1)); }); set(c2_45422, NM(49), t95170, SITE(61936)); t95170; });
(void)({ const Value t95171 = c2_45422; ({ const Value t95172[] = {add(X_45424, Value((3.0 * num(m3_45423)))), Value((num(y_45425) - (3.8 * num(m3_45423)))), Value((9.0 * num(m3_45423))), Value((4.0 * num(m3_45423)))}; invoke(t95171, NM(243), SITE(61937), t95172, uint32_t(4)); }); });
for (Walk t95173(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t95173.next();) { const Value t95174 = listOf(t95173.now()); Value a2_45427 = element(t95174, 0.0); Value n3_45428 = element(t95174, 1.0);
{ double b_45429 = 0.0;
for (; (b_45429 < 4.0); (b_45429 = (b_45429 + 1.0))) {
{ double e_45430 = 0.0;
for (; ({ double t95177 = e_45430; (t95177 < (num(n3_45428) - b_45429)); }); (e_45430 = (e_45430 + 1.0))) {
{
(void)({ const Value t95178 = c2_45422; invoke(t95178, NM(141), SITE(61938), nullptr, uint32_t(0)); });
(void)({ const Value t95179 = c2_45422; ({ const Value t95180[] = {add(X_45424, Value((num(add(a2_45427, Value((({ double t95181 = e_45430; (t95181 + (b_45429 / 2.0)); }) * 1.05)))) * num(m3_45423)))), Value((num(y_45425) - ((0.5 + (b_45429 * 0.9)) * num(m3_45423)))), Value((0.5 * num(m3_45423))), Value(0.0), Value(G.TAU10_420)}; invoke(t95179, NM(158), SITE(61939), t95180, uint32_t(5)); }); });
(void)({ const Value t95184 = ({ const Value t95182[] = {(truthy(double(i32(({ double t95183 = e_45430; (t95183 + b_45429); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_45426, undefined, t95182, uint32_t(1)); }); set(c2_45422, NM(49), t95184, SITE(61940)); t95184; });
(void)({ const Value t95185 = c2_45422; invoke(t95185, NM(143), SITE(61941), nullptr, uint32_t(0)); });
(void)({ const Value t95186 = c2_45422; invoke(t95186, NM(145), SITE(61942), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// hull2 13104
Value w6774(const Call& c) { (void)c;     Value P14_45970 = c[0]; Value len_45971 = c[1]; Value up6_45972 = c[2]; Value col_45973 = c[3]; Value low9_45974 = c[4]; 
double h4_45975 = (num(len_45971) / 2.0);
(void)({ const Value t96997 = P14_45970; ({ const Value t96998[] = {listed({listed({Value((-h4_45975)), Value(0.0)}), listed({Value(((-h4_45975) - (num(len_45971) * 0.004))), up6_45972}), listed({Value((h4_45975 - (num(len_45971) * 0.03))), Value((num(up6_45972) * 1.02))}), listed({Value((h4_45975 + (num(len_45971) * 0.02))), Value((num(up6_45972) * 1.25))}), listed({Value((h4_45975 - (num(len_45971) * 0.035))), Value(0.0)})}), col_45973}; invoke(t96997, NM(211), SITE(63318), t96998, uint32_t(2)); }); });
if (truthy(low9_45974)) {
(void)({ const Value t96999 = P14_45970; ({ const Value t97000[] = {listed({listed({Value((-h4_45975)), Value(0.0)}), listed({Value((-h4_45975)), Value((num(up6_45972) * 0.16))}), listed({Value((h4_45975 - (num(len_45971) * 0.03))), Value((num(up6_45972) * 0.16))}), listed({Value((h4_45975 - (num(len_45971) * 0.035))), Value(0.0)})}), low9_45974, Value(false)}; invoke(t96999, NM(211), SITE(63319), t97000, uint32_t(3)); }); });
}
return undefined;
}
// function 13773
Value w6815(const Call& c) { (void)c;   const double W8_46372 = num(c.fn->held_()[0]);  Value __46376 = c[0]; Value q2_46377 = c[1]; 
return listed({listed({Value(((-W8_46372) + ((num(q2_46377) * W8_46372) / 16.0))), Value(0.7)}), listed({Value((((-W8_46372) + 0.8) + ((num(q2_46377) * W8_46372) / 16.0))), Value(2.7)})});
}
// needle 13814
Value w6818(const Call& c) { Globals& G = *now_; (void)c;     Value K_46398 = c[0]; Value i_46399 = c[1]; Value T4_46400 = c[2]; 
double g_46401 = Jmax(1.3, (0.9 / num(get(T4_46400, NM(200), SITE(64061))))); Value P14_46402 = f92(K_46398, T4_46400, made(SHAPE(765), {Value(g_46401)})); Value rock3_46403 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_46404 = 5.0;
{ double e_46405 = 0.0;
for (; (e_46405 < n3_46404); (e_46405 = (e_46405 + 1.0))) {
{
double a2_46406 = ({ double t98254 = ((e_46405 - 2.0) * 27.0); (t98254 + (12.0 * num(({ const Value t98252 = T4_46400; ({ const Value t98253[] = {Value(1.0), Value(e_46405)}; invoke(t98252, NM(108), SITE(64062), t98253, uint32_t(2)); }); })))); }); double h4_46407 = (40.0 + ({ double t98257 = (42.0 * num(({ const Value t98255 = T4_46400; ({ const Value t98256[] = {Value(2.0), Value(e_46405)}; invoke(t98255, NM(108), SITE(64063), t98256, uint32_t(2)); }); }))); (t98257 * std::sin((((e_46405 + 0.7) / 5.4) * M_PI))); })); double w_46408 = (11.0 + (9.0 * num(({ const Value t98258 = T4_46400; ({ const Value t98259[] = {Value(3.0), Value(e_46405)}; invoke(t98258, NM(108), SITE(64064), t98259, uint32_t(2)); }); })))); Value l_46409 = listed({listed({Value((a2_46406 - (w_46408 * 0.8))), Value((-8.0))})});
{ double q2_46410 = 0.0;
for (; (q2_46410 <= 8.0); (q2_46410 = (q2_46410 + 1.0))) {
(void)({ const Value t98261 = l_46409; ({ const Value t98262[] = {listed({Value((a2_46406 - (w_46408 * ({ double t98265 = (0.5 - (0.16 * (q2_46410 / 8.0))); (t98265 + (0.12 * num(({ const Value t98263 = T4_46400; ({ const Value t98264[] = {Value((20.0 + q2_46410)), Value(e_46405)}; invoke(t98263, NM(108), SITE(64065), t98264, uint32_t(2)); }); })))); })))), Value(((h4_46407 * q2_46410) / 8.0))})}; invoke(t98261, NM(5), SITE(64066), t98262, uint32_t(1)); }); });
} }
{ double q2_46411 = 8.0;
for (; (q2_46411 >= 0.0); (q2_46411 = (q2_46411 - 1.0))) {
(void)({ const Value t98267 = l_46409; ({ const Value t98268[] = {listed({Value((a2_46406 + (w_46408 * ({ double t98271 = (0.46 - (0.12 * (q2_46411 / 8.0))); (t98271 + (0.14 * num(({ const Value t98269 = T4_46400; ({ const Value t98270[] = {Value((30.0 + q2_46411)), Value(e_46405)}; invoke(t98269, NM(108), SITE(64067), t98270, uint32_t(2)); }); })))); })))), Value(((h4_46407 * q2_46411) / 8.0))})}; invoke(t98267, NM(5), SITE(64068), t98268, uint32_t(1)); }); });
} }
(void)({ const Value t98272 = l_46409; ({ const Value t98273[] = {listed({Value((a2_46406 + (w_46408 * 0.8))), Value((-8.0))})}; invoke(t98272, NM(5), SITE(64069), t98273, uint32_t(1)); }); });
(void)({ const Value t98274 = P14_46402; ({ const Value t98275[] = {l_46409, rock3_46403}; invoke(t98274, NM(211), SITE(64070), t98275, uint32_t(2)); }); });
(void)({ const Value t98276 = P14_46402; ({ const Value t98277[] = {({ const Value t98280 = ({ const Value t98278 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t98279[] = {Value(function(w6819, "", 1, {Value(a2_46406), Value(w_46408), Value(h4_46407)}, 2))}; invoke(t98278, NM(41), SITE(64071), t98279, uint32_t(1)); }); }); ({ const Value t98281[] = {listed({listed({listed({Value((a2_46406 + (w_46408 * 0.08))), Value((h4_46407 * 0.95))}), listed({Value((a2_46406 + (w_46408 * 0.14))), Value((h4_46407 * 0.1))})})})}; invoke(t98280, NM(366), SITE(64072), t98281, uint32_t(1)); }); }), ({ const Value t98282 = K_46398; ({ const Value t98283[] = {G.BLACK2_276, Value(0.28)}; invoke(t98282, NM(198), SITE(64073), t98283, uint32_t(2)); }); }), Value(0.8)}; invoke(t98276, NM(213), SITE(64074), t98277, uint32_t(3)); }); });
(void)({ const Value t98284 = P14_46402; ({ const Value t98285[] = {listed({listed({Value((a2_46406 + (w_46408 * 0.12))), Value(h4_46407)}), listed({Value((a2_46406 + (w_46408 * 0.4))), Value(h4_46407)}), listed({Value((a2_46406 + (w_46408 * 0.5))), Value(0.0)}), listed({Value((a2_46406 + (w_46408 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t98284, NM(218), SITE(64075), t98285, uint32_t(2)); }); });
if (((less(get(get(K_46398, NM(154), SITE(64076)), NM(328), SITE(64077)), Value(0.0), 1) && less(get(get(K_46398, NM(102), SITE(64078)), NM(83), SITE(64079)), Value(0.05), 0)) && (e_46405 < 2.0))) {
{
double u_46413 = (0.3 + (0.5 * std::fabs(std::sin(({ double t98286 = (num(get(K_46398, NM(105), SITE(64080))) * 0.008); (t98286 + e_46405); }))))); double y_46414 = (h4_46407 * u_46413);
(void)({ const Value t98287 = P14_46402; ({ const Value t98288[] = {listed({listed({listed({Value((a2_46406 - (w_46408 * 0.2))), Value(h4_46407)}), listed({Value((a2_46406 - (w_46408 * 0.3))), Value(y_46414)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t98287, NM(213), SITE(64081), t98288, uint32_t(3)); }); });
(void)({ const Value t98289 = P14_46402; ({ const Value t98290[] = {Value((a2_46406 - (w_46408 * 0.34))), Value(y_46414), Value(1.0), Value(1.7), ({ Value t98291 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t98291, e_46405); }), Value(false)}; invoke(t98289, NM(212), SITE(64082), t98290, uint32_t(6)); }); });
(void)({ const Value t98292 = P14_46402; ({ const Value t98293[] = {Value((a2_46406 - (w_46408 * 0.3))), Value(h4_46407), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t98292, NM(212), SITE(64083), t98293, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t98294[] = {K_46398, P14_46402, Value(104.0), Value(15.0), get(i_46399, NM(86), SITE(64084))}; call(G.skirt_459, undefined, t98294, uint32_t(5)); });
return undefined;
}
// share 14353
Value w6861(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46710 = c[0]; Value X_46711 = c[1]; Value z_46712 = c[2]; 
return ({ const Value t99319[] = {sd_46710, X_46711, z_46712}; call(G.mesa_470, undefined, t99319, uint32_t(3)); });
}
// function 14411
Value w6870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46780 = c.fn->held_()[0];  Value _2_46781 = c[0]; Value e_46782 = c[1]; 
double a2_46783 = ({ double t99400 = (num(e_46782) / 30.0); (t99400 * G.TAU6_273); }); double r_46784 = ({ double t99405 = ({ double t99403 = (0.86 + ({ double t99402 = (0.14 * std::sin(((a2_46783 * 3.0) + (num(s2_46780) * 1.9)))); (t99402 * num(({ const Value t99401[] = {s2_46780, Value(41.0)}; call(G.hash_29, undefined, t99401, uint32_t(2)); }))); })); (t99403 + (0.1 * std::fabs(std::sin(num(add(Value((a2_46783 * 5.5)), s2_46780)))))); }); (t99405 + (0.05 * num(({ const Value t99404[] = {s2_46780, e_46782}; call(G.hash_29, undefined, t99404, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_46783) * 0.95) * r_46784)), Value((1.85 + ((std::sin(a2_46783) * ((std::sin(a2_46783) < 0.0) ? 0.95 : 1.2)) * r_46784)))});
}
// terrace 14586
Value w6880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46888 = c[0]; Value r_46889 = c[1]; Value s2_46890 = c[2]; 
double n3_46891 = (5.0 + double(i32((num(({ const Value t99691[] = {Value(2.0)}; call(r_46889, undefined, t99691, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_46892 = double(i32((num(({ const Value t99692[] = {Value(3.0)}; call(r_46889, undefined, t99692, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_46893 = 0.0;
for (; (e_46893 < n3_46891); (e_46893 = (e_46893 + 1.0))) {
{
double a2_46894 = ((e_46893 - (n3_46891 / 2.0)) * 8.4); double h4_46895 = (6.0 + (less(({ const Value t99694[] = {Value(4.0)}; call(r_46889, undefined, t99694, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t99695 = P14_46888; ({ const Value t99696[] = {Value(a2_46894), Value((-1.0)), Value(8.0), Value((h4_46895 + 1.0)), Value(3.6), ({ Value t99698 = G.BRICKS_477; element(t99698, Jmod((q2_46892 + (less(({ const Value t99697[] = {s2_46890, Value(e_46893)}; call(G.hash_29, undefined, t99697, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_279, Value(0.3), Value(0.2)}; invoke(t99695, NM(133), SITE(64919), t99696, uint32_t(9)); }); });
(void)({ const Value t99699 = P14_46888; ({ const Value t99700[] = {Value((a2_46894 + 1.0)), Value(1.4), Value(2.0), Value(((h4_46895 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_46890, Value(e_46893))}; invoke(t99699, NM(222), SITE(64920), t99700, uint32_t(9)); }); });
if (truthy(double(i32(e_46893) & i32(1.0)))) {
(void)({ const Value t99701 = P14_46888; ({ const Value t99702[] = {Value((a2_46894 + 5.6)), Value((h4_46895 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t99701, NM(212), SITE(64921), t99702, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// r 15101
Value w6920(const Call& c) { (void)c;   const Value h4_47088 = c.fn->held_()[0];   
return h4_47088;
}
// inside2 15674
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47214 = c[0]; Value K_47215 = c[1]; Value a2_47216 = c[2]; Value b_47217 = c[3]; Value w_47218 = c[4]; Value h4_47219 = c[5]; Value i_47220 = c[6]; 

{ double r_47224 = 0.0;
for (; (r_47224 < 2.0); (r_47224 = (r_47224 + 1.0))) {
{
Value y_47225 = add(b_47217, Value((num(h4_47219) * (0.38 + (0.32 * r_47224)))));
(void)({ const Value t100249 = P14_47214; ({ const Value t100250[] = {add(a2_47216, Value(0.1)), y_47225, Value((num(w_47218) - 0.2)), Value(0.05), f6968(listed({Value(104.0), Value(92.0), Value(80.0)}), K_47215), Value(false)}; invoke(t100249, NM(212), SITE(65292), t100250, uint32_t(6)); }); });
{ double e_47226 = 0.0;
for (; ({ double t100252 = e_47226; (t100252 < ((num(w_47218) / 0.26) - 1.0)); }); (e_47226 = (e_47226 + 1.0))) {
if (less(({ const Value t100253[] = {i_47220, Value(r_47224), Value(e_47226)}; call(G.hash_29, undefined, t100253, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t100254 = P14_47214; ({ const Value t100255[] = {({ Value t100256 = add(a2_47216, Value(0.16)); add(t100256, Value((e_47226 * 0.26))); }), add(y_47225, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t100257[] = {i_47220, Value(e_47226), Value((r_47224 + 3.0))}; call(G.hash_29, undefined, t100257, uint32_t(3)); }))))), Value((num(h4_47219) * (0.1 + (0.12 * num(({ const Value t100258[] = {i_47220, Value(e_47226), Value((r_47224 + 5.0))}; call(G.hash_29, undefined, t100258, uint32_t(3)); })))))), f6968(({ Value t100260 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t100260, double(i32((num(({ const Value t100259[] = {i_47220, Value(e_47226), Value((r_47224 + 7.0))}; call(G.hash_29, undefined, t100259, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_47215), Value(false)}; invoke(t100254, NM(212), SITE(65293), t100255, uint32_t(6)); }); });
}
} }
}
} }
Value X_47222 = add(a2_47216, Value((num(w_47218) * (0.3 + (0.4 * num(({ const Value t100261[] = {i_47220, Value(9.0)}; call(G.hash_29, undefined, t100261, uint32_t(2)); })))))));
(void)({ const Value t100262 = P14_47214; ({ const Value t100263[] = {listed({listed({Value((num(X_47222) - 0.27)), b_47217}), listed({Value((num(X_47222) - 0.24)), add(b_47217, Value((num(h4_47219) * 0.42)))}), listed({Value((num(X_47222) - 0.08)), add(b_47217, Value((num(h4_47219) * 0.52)))}), listed({add(X_47222, Value(0.08)), add(b_47217, Value((num(h4_47219) * 0.52)))}), listed({add(X_47222, Value(0.24)), add(b_47217, Value((num(h4_47219) * 0.42)))}), listed({add(X_47222, Value(0.27)), b_47217})}), f6968(listed({Value(214.0), Value(210.0), Value(200.0)}), K_47215), Value(false)}; invoke(t100262, NM(211), SITE(65294), t100263, uint32_t(3)); }); });
(void)({ const Value t100264 = P14_47214; ({ const Value t100265[] = {X_47222, add(add(b_47217, Value((num(h4_47219) * 0.52))), Value(0.13)), Value(0.13), f6968(listed({Value(176.0), Value(134.0), Value(110.0)}), K_47215), Value(false)}; invoke(t100264, NM(215), SITE(65295), t100265, uint32_t(5)); }); });
return undefined;
}
// cyclists 15832
Value w6979(const Call& c) { Globals& G = *now_; (void)c;     Value K_47296 = c[0]; Value q2_47297 = c[1]; Value T4_47298 = c[2]; 
if (((less(get(get(K_47296, NM(154), SITE(65447)), NM(328), SITE(65448)), Value((-3.0)), 0) || less(get(get(K_47296, NM(102), SITE(65449)), NM(83), SITE(65450)), Value(0.3), 1)) || less(get(get(K_47296, NM(102), SITE(65451)), NM(84), SITE(65452)), Value(3.0), 0))) {
return undefined;
}
Value g_47299 = ({ const Value t100503[] = {K_47296, Value(110.0), Value(4.4), Value((num(({ const Value t100504 = T4_47298; ({ const Value t100505[] = {Value(1.0)}; invoke(t100504, NM(108), SITE(65453), t100505, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100503, uint32_t(4)); });
{ double e_47300 = 0.0;
for (; ({ double t100509 = e_47300; (t100509 < (3.0 + double(i32((num(({ const Value t100507 = T4_47298; ({ const Value t100508[] = {Value(2.0)}; invoke(t100507, NM(108), SITE(65454), t100508, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_47300 = (e_47300 + 1.0))) {
(void)({ const Value t100510[] = {K_47296, q2_47297, Value(({ Value t100513 = ({ Value t100511 = get(q2_47297, NM(64), SITE(65455)); add(t100511, get(g_47299, NM(0), SITE(65456))); }); (num(t100513) - (({ Value t100512 = get(g_47299, NM(96), SITE(65457)); (num(t100512) * e_47300); }) * 3.4)); })), get(g_47299, NM(96), SITE(65458)), ({ Value t100514 = get(g_47299, NM(1180), SITE(65459)); add(t100514, Value(e_47300)); }), Value(({ double t100515 = e_47300; (t100515 + double(i32(num(get(q2_47297, NM(92), SITE(65460)))) & i32(3.0))); }))}; call(G.cyc_524, undefined, t100510, uint32_t(6)); });
} }
return undefined;
}
// scots 16494
Value w7039(const Call& c) { (void)c;     Value set7_47687 = c[0]; Value h4_47688 = c[1]; 
return ({ const Value t101604[] = {Value(6.0), Value(function(w7040, "", 1, {h4_47688}, 2))}; call(set7_47687, undefined, t101604, uint32_t(2)); });
}
// function 19281
Value w7156(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_48053 = c.fn->held_()[0]; const Value e_48052 = c.fn->held_()[1]; const Value S37_48051 = c.fn->held_()[2];  Value o_48077 = c[0]; 
(void)({ const Value t102551 = self; ({ const Value t102552[] = {o_48077, k0_48053, e_48052, S37_48051}; invoke(t102551, NM(1425), SITE(66981), t102552, uint32_t(4)); }); });
(void)({ const Value t102553 = TX(6194); set(o_48077, NM(504), t102553, SITE(66982)); t102553; });
(void)({ const bool t102554 = true; set(o_48077, NM(2544), Value(t102554), SITE(66983)); t102554; });
return undefined;
}
// m3 20338
Value w7265(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_48653 = c.fn->held_()[0]; const Value o_48643 = c.fn->held_()[1]; const Value h4_48655 = c.fn->held_()[2];  Value k_48662 = c[0]; 
return made(SHAPE(1263), {Value(({ double t103919 = (num(get(r_48653, NM(88), SITE(68409))) - num(k_48662)); Jmin(t103919, (num(({ const Value t103917 = self; ({ const Value t103918[] = {o_48643}; invoke(t103917, NM(88), SITE(68410), t103918, uint32_t(1)); }); })) - num(h4_48655))); })), Value(({ Value t103922 = add(get(r_48653, NM(88), SITE(68411)), k_48662); Jmax(num(t103922), num(add(({ const Value t103920 = self; ({ const Value t103921[] = {o_48643}; invoke(t103920, NM(88), SITE(68412), t103921, uint32_t(1)); }); }), h4_48655))); }))});
}
// wrong 20397
Value w7274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(117), SITE(68460)), null) || ({ Value t103975 = get(get(self, NM(809), SITE(68461)), NM(904), SITE(68462)); less(t103975, Value((num(({ const Value t103974 = ({ Value t103972; t103972 = ({ const Value t103973 = get(self, NM(529), SITE(68463)); if (t103973.none()) goto L103971; get(t103973, NM(97), SITE(68464)); }); L103971: t103972; }); !t103974.none() ? t103974 : get(self, NM(97), SITE(68465)); })) - 0.5)), 1); })));
}
// function 20718
Value w7300(const Call& c) { (void)c;     Value p_48843 = c[0]; Value q3_48844 = c[1]; 
return Value(({ Value t104438 = get(p_48843, NM(1119), SITE(68961)); (num(t104438) - num(get(q3_48844, NM(1119), SITE(68962)))); }));
}
// pace 21023
Value w7316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48960 = c[0]; 
return (truthy(get(p_48960, NM(79), SITE(69444))) ? get(get(get(self, NM(809), SITE(69432)), NM(879), SITE(69433)), NM(79), SITE(69434)) : ({ const Value t104888 = ({ const Value t104887 = ({ const bool t104885 = !equal(get(p_48960, NM(391), SITE(69435)), TX(167)); !t104885 ? Value(t104885) : get(({ Value t104884 = get(get(get(self, NM(30), SITE(69436)), NM(63), SITE(69437)), NM(371), SITE(69438)); element(t104884, get(p_48960, NM(355), SITE(69439))); }), NM(460), SITE(69440)); }); truthy(t104887) ? t104887 : ({ Value t104886 = get(get(self, NM(809), SITE(69441)), NM(879), SITE(69442)); element(t104886, get(p_48960, NM(391), SITE(69443))); }); }); truthy(t104888) ? t104888 : Value(25.0); }));
}
// sitdrink 22272
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value t_49393 = c[0]; 
Value u_49394 = ({ const Value t106273[] = {t_49393, Value(6.0), Value(1.4)}; call(G.tog_719, undefined, t106273, uint32_t(3)); });
return made(SHAPE(1289), {Value(0.47), Value(0.0), ({ const Value t106274[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_49394}; call(G.mid2_720, undefined, t106274, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_49394)))});
}
// jack 22385
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value t_49470 = c[0]; 
Value u_49471 = ({ const Value t106403[] = {({ const Value t106404[] = {Value((num(t_49470) * 4.0))}; call(G.sin2_708, undefined, t106404, uint32_t(1)); })}; call(G.abs_710, undefined, t106403, uint32_t(1)); });
return made(SHAPE(1312), {({ const Value t106405[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_49471}; call(G.mid2_720, undefined, t106405, uint32_t(3)); }), ({ const Value t106406[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_49471}; call(G.mid2_720, undefined, t106406, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_49471)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_49471)))), Value(0.0)})}), Value((0.1 * num(({ const Value t106407[] = {({ const Value t106408[] = {Value((num(t_49470) * 8.0))}; call(G.sin2_708, undefined, t106408, uint32_t(1)); })}; call(G.abs_710, undefined, t106407, uint32_t(1)); }))))});
}
// function 33355
static Sleeper g7873(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50875 = c[0]; 
Value a2_50876 = ({ const Value t111413 = S37_50875; ({ const Value t111414[] = {TX(674)}; invoke(t111413, NM(900), SITE(74881), t111414, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111415 = a2_50876; ({ const Value t111416[] = {get(S37_50875, NM(0), SITE(74882)), get(S37_50875, NM(88), SITE(74883))}; invoke(t111415, NM(898), SITE(74884), t111416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111417 = a2_50876; ({ const Value t111418[] = {TX(672), Value(6.0)}; invoke(t111417, NM(902), SITE(74885), t111418, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111419 = a2_50876; ({ const Value t111420[] = {TX(787), ({ const Value t111421 = S37_50875; ({ const Value t111422[] = {Value(6.0), Value(12.0)}; invoke(t111421, NM(97), SITE(74886), t111422, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(({ const Value t111425 = S37_50875; ({ const Value t111426[] = {Value(0.4)}; invoke(t111425, NM(584), SITE(74888), t111426, uint32_t(1)); }); })) ? TX(1002) : (truthy(({ const Value t111423 = S37_50875; ({ const Value t111424[] = {Value(0.5)}; invoke(t111423, NM(584), SITE(74887), t111424, uint32_t(1)); }); })) ? TX(738) : ({ 0.0; undefined; })))})}; invoke(t111419, NM(902), SITE(74889), t111420, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111427 = a2_50876; ({ const Value t111428[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(804)})}; invoke(t111427, NM(902), SITE(74890), t111428, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111429 = a2_50876; invoke(t111429, NM(904), SITE(74891), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7873(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7873(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 33964
Value w7896(const Call& c) { (void)c;     Value r_50937 = c[0]; Value f3_50938 = c[1]; Value H6_50939 = c[2]; Value T4_50940 = c[3]; Value t111849 = c[4]; if (t111849.undef()) t111849 = Value(0.08); Value g_50941 = t111849; 
return listed({listed({Value((num(r_50937) - num(g_50941))), H6_50939, T4_50940}), listed({r_50937, H6_50939, T4_50940}), listed({Value((num(f3_50938) - num(g_50941))), H6_50939, T4_50940}), listed({f3_50938, H6_50939, T4_50940})});
}
// me 34528
Value w7927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75526)), NM(825), SITE(75527));
}
// function 34664
Value w7947(const Call& c) { (void)c;     Value q2_51139 = c[0]; 
return Value(!truthy(get(q2_51139, NM(838), SITE(75703))));
}
// x 34683
Value w7952(const Call& c) { (void)c;   const Value g_51142 = c.fn->held_()[0]; const Value L2_51143 = c.fn->held_()[1];   
return Value(({ Value t112468 = get(g_51142, NM(64), SITE(75720)); (num(t112468) - num(get(get(L2_51143, NM(909), SITE(75721)), NM(64), SITE(75722)))); }));
}
// loop 34728
Value w7963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51157 = c[0]; Value a2_51158 = c[1]; Value t112538 = c[2]; if (t112538.undef()) t112538 = Value((-16.0)); Value dB_51159 = t112538; 
Value q2_51160 = made(SHAPE(1372), {k_51157, dB_51159, a2_51158, self});
(void)({ const Value t112539 = get(get(self, NM(852), SITE(75769)), NM(2673), SITE(75770)); ({ const Value t112540[] = {q2_51160}; invoke(t112539, NM(437), SITE(75771), t112540, uint32_t(1)); }); });
return Value(function(w7964, "", 0, {q2_51160, self}, 2));
}
// function 35210
Value w8045(const Call& c) { (void)c;     Value a2_51454 = c[0]; 
return ({ const Value t113374 = ({ const Value t113373 = get(a2_51454, NM(410), SITE(76576)); !truthy(t113373) ? t113373 : Value(!truthy(get(a2_51454, NM(931), SITE(76577)))); }); !truthy(t113374) ? t113374 : Value(!truthy(get(a2_51454, NM(908), SITE(76578)))); });
}
// function 35244
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51478 = c.fn->held_()[0];  Value q2_51480 = c[0]; 
return ({ const Value t113453 = K_51478; ({ const Value t113454[] = {({ const Value t113455 = K_51478; ({ const Value t113456[] = {({ const Value t113457[] = {q2_51480}; call(G.hx4_1028, undefined, t113457, uint32_t(1)); })}; invoke(t113455, NM(851), SITE(76654), t113456, uint32_t(1)); }); })}; invoke(t113453, NM(198), SITE(76655), t113454, uint32_t(1)); }); });
}
// function 36211
Value w8161(const Call& c) { (void)c;     const Value t114886 = listOf(c[0]); Value x_52179 = element(t114886, 0.0); Value y_52180 = element(t114886, 1.0); Value a2_52181 = element(t114886, 2.0); Value b_52182 = element(t114886, 3.0); Value t114887 = element(t114886, 4.0); if (t114887.undef()) t114887 = Value(0.0); Value k_52183 = t114887; 
return glue({TX(1625), x_52179, TX(190), y_52180, TX(1507), add(Value((num(add(x_52179, a2_52181)) / 2.0)), k_52183), TX(190), Value((num(add(y_52180, b_52182)) / 2.0)), TX(190), a2_52181, TX(190), b_52182});
}
// function 43572
Value w8442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value far6_52923 = c.fn->held_()[1]; const Value near13_52922 = c.fn->held_()[2]; const Value j_52909 = c.fn->held_()[3]; const Value on13_52936 = c.fn->held_()[4]; const Value area5_52919 = c.fn->held_()[5]; const Value w_52911 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53041 = c[0]; 
double X_53042 = (S03_52913 + ({ Value t116577 = ({ const Value t116576[] = {Value(0.0)}; call(h4_53041, undefined, t116576, uint32_t(1)); }); (num(t116577) * G.CELL7_1181); })); double o_53043 = ({ double t116580 = (less(({ const Value t116578[] = {Value(1.0)}; call(h4_53041, undefined, t116578, uint32_t(1)); }), Value(0.5), 0) ? (f8427(Value(X_53042), w_52911) - 1.0) : (f8426(Value(X_53042), w_52911) + 1.0)); (t116580 + ((num(({ const Value t116579[] = {Value(2.0)}; call(h4_53041, undefined, t116579, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_53044 = (0.34 + (0.34 * num(({ const Value t116581[] = {Value(3.0)}; call(h4_53041, undefined, t116581, uint32_t(1)); })))); Value id_53045 = ({ double t116584 = (num(j_52909) * 7.0); add(Value(t116584), ({ const Value t116582[] = {Value((num(({ const Value t116583[] = {Value(4.0)}; call(h4_53041, undefined, t116583, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116582, uint32_t(1)); })); });
if (((less(({ const Value t116585[] = {Value(o_53043)}; call(G.abs8_1189, undefined, t116585, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t116586[] = {Value(5.0)}; call(h4_53041, undefined, t116586, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8435(Value((X_53042 - 3.0)), Value((X_53042 + 3.0)), free4_52921, N8_52914)))) {
return undefined;
}
(void)({ Value t116589 = ({ const Value t116587 = self; ({ const Value t116588[] = {Value(X_53042), Value(o_53043), Value((r_53044 * 1.28)), Value(1.2), id_53045}; invoke(t116587, NM(1743), SITE(78622), t116588, uint32_t(5)); }); }); Value t116590 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8423(t116589, t116590, made(SHAPE(190), {Value(1.0)}), out8_52910); });
(void)({ Value t116593 = ({ const Value t116591 = self; ({ const Value t116592[] = {Value(X_53042), Value(o_53043), Value(r_53044), Value(1.2), id_53045}; invoke(t116591, NM(1743), SITE(78623), t116592, uint32_t(5)); }); }); Value t116594 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8423(t116593, t116594, made(SHAPE(1429), {Value(1.0), Value(0.8)}), out8_52910); });
return undefined;
}
// DOM7 44575
Value w8544(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(31)))), TX(24)) && equal(Value(kindOf(get(global(NM(31), SITE(78785)), NM(604), SITE(78786)))), TX(98))));
}
// begin 44980
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53876 = c[0]; 
Value dt_53877 = (equal(get(self, NM(105), SITE(78823)), null) ? Value(0.0) : ({ const Value t117766[] = {Value(({ Value t117767 = get(K_53876, NM(105), SITE(78821)); (num(t117767) - num(get(self, NM(105), SITE(78822)))); })), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t117766, uint32_t(3)); }));
if (((!equal(get(self, NM(105), SITE(78824)), null) && !truthy(get(get(K_53876, NM(103), SITE(78825)), NM(894), SITE(78826)))) && (({ Value t117768 = get(K_53876, NM(105), SITE(78827)); (num(t117768) - num(get(self, NM(105), SITE(78828)))); }) > 0.4))) {
(void)({ const Value t117769 = add(get(self, NM(97), SITE(78829)), Value(24.0)); set(self, NM(2355), t117769, SITE(78830)); t117769; });
}
(void)({ const Value t117770 = get(K_53876, NM(105), SITE(78831)); set(self, NM(105), t117770, SITE(78832)); t117770; });
({ const Value t117771 = self; const Value t117773 = get(t117771, NM(97), SITE(78833)); const double t117774 = (num(t117773) + 1.0); set(t117771, NM(97), Value(t117774), SITE(78834)); t117774; });
const Value t117775 = K_53876; needObject(t117775); Value here3_53878 = get(t117775, NM(102), SITE(78835)); Value world_53879 = get(t117775, NM(101), SITE(78836)); Value s2_53880 = get(t117775, NM(64), SITE(78837)); Value st4_53881 = get(t117775, NM(103), SITE(78838)); Value sky2_53882 = get(t117775, NM(295), SITE(78839)); Value wind_53883 = ({ const Value t117776 = get(here3_53878, NM(293), SITE(78840)); !t117776.none() ? t117776 : Value(4.0); }); Value stay_53884 = get(st4_53881, NM(894), SITE(78841));
if (truthy(stay_53884)) {
{
Value go4_53887 = ({ const Value t117777[] = {Value(({ Value t117779 = get(stay_53884, NM(919), SITE(78842)); (num(t117779) - num(({ const Value t117778 = get(self, NM(919), SITE(78843)); !t117778.none() ? t117778 : get(stay_53884, NM(919), SITE(78844)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t117777, uint32_t(3)); });
(void)({ const Value t117780 = get(stay_53884, NM(919), SITE(78845)); set(self, NM(919), t117780, SITE(78846)); t117780; });
(void)({ const Value t117785 = listed({Value(({ Value t117782 = ({ const Value t117781[] = {Value((3.0 + (num(wind_53883) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp_25, undefined, t117781, uint32_t(3)); }); (num(t117782) * (truthy(double(i32(num(get(self, NM(86), SITE(78847)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t117783[] = {Value((num(({ const Value t117784 = get(here3_53878, NM(245), SITE(78848)); truthy(t117784) ? t117784 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t117783, uint32_t(3)); })}); set(self, NM(1237), t117785, SITE(78849)); t117785; });
(void)({ const Value t117786 = get(self, NM(1173), SITE(78850)); const Value t117787 = Value(0.0); const Value t117788 = element(t117786, t117787); const Value t117789 = add(t117788, Value((num(go4_53887) * num(element(get(self, NM(1237), SITE(78851)), 0.0))))); put(t117786, t117787, t117789); t117789; });
(void)({ const Value t117790 = get(self, NM(1173), SITE(78852)); const Value t117791 = Value(1.0); const Value t117792 = element(t117790, t117791); const Value t117793 = add(t117792, Value((num(go4_53887) * num(({ const Value t117794[] = {Value((9.0 + (num(wind_53883) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t117794, uint32_t(3)); }))))); put(t117790, t117791, t117793); t117793; });
(void)({ const Value t117795 = get(self, NM(1173), SITE(78853)); const Value t117796 = Value(2.0); const Value t117797 = element(t117795, t117796); const Value t117798 = add(t117797, Value((num(go4_53887) * num(({ const Value t117799[] = {Value((num(({ const Value t117800 = get(here3_53878, NM(245), SITE(78854)); truthy(t117800) ? t117800 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t117799, uint32_t(3)); }))))); put(t117795, t117796, t117798); t117798; });
}
} else {
(void)({ const Value t117801 = get(self, NM(1173), SITE(78855)); const Value t117802 = Value(0.0); const Value t117803 = element(t117801, t117802); const Value t117804 = add(t117803, Value((num(dt_53877) * num(({ const Value t117805[] = {Value((num(({ const Value t117806 = get(here3_53878, NM(245), SITE(78856)); truthy(t117806) ? t117806 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t117805, uint32_t(3)); }))))); put(t117801, t117802, t117804); t117804; });
}
if (!truthy(stay_53884)) {
(void)({ const Value t117807 = get(self, NM(1173), SITE(78857)); const Value t117808 = Value(1.0); const Value t117809 = element(t117807, t117808); const Value t117810 = add(t117809, Value((num(dt_53877) * num(({ const Value t117811[] = {Value((9.0 + (num(wind_53883) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t117811, uint32_t(3)); }))))); put(t117807, t117808, t117810); t117810; });
}
Value W8_53885 = get(world_53879, NM(389), SITE(78858)); Value kind3_53886 = ({ const Value t117815 = ({ Value t117813; t117813 = ({ const Value t117814 = W8_53885; if (t117814.none()) goto L117812; get(t117814, NM(9), SITE(78859)); }); L117812: t117813; }); truthy(t117815) ? t117815 : TX(26); });
(void)({ const Value t117819 = ({ Value t117818 = made(SHAPE(1447), {get(get(world_53879, NM(63), SITE(78860)), NM(1), SITE(78861)), made(SHAPE(1448), {Value(function(w8558, "blend_", 1, {world_53879, s2_53880}, 2))}), get(world_53879, NM(86), SITE(78862)), s2_53880, get(st4_53881, NM(104), SITE(78863)), get(world_53879, NM(327), SITE(78864)), get(world_53879, NM(373), SITE(78865)), Value(({ Value t117816 = get(get(sky2_53882, NM(230), SITE(78866)), NM(298), SITE(78867)); (num(t117816) / G.RAD4_1256); }))}); f1670(here3_53878, t117818, ({ const Value t117817 = get(self, NM(69), SITE(78868)); truthy(t117817) ? t117817 : Value(object()); })); }); set(self, NM(69), t117819, SITE(78869)); t117819; });
(void)({ const Value t117820 = self; ({ const Value t117821[] = {kind3_53886, W8_53885, dt_53877, here3_53878}; invoke(t117820, NM(2701), SITE(78870), t117821, uint32_t(4)); }); });
if (truthy(get(st4_53881, NM(2702), SITE(78871)))) {
{
for (Keys t117822(get(get(self, NM(69), SITE(78872)), NM(75), SITE(78873))); t117822.next();) { Value k_53890 = t117822.now();
(void)({ const double t117823 = 0.0; put(get(get(self, NM(69), SITE(78874)), NM(75), SITE(78875)), k_53890, Value(t117823)); t117823; });
}
(void)({ Value t117828 = get(self, NM(69), SITE(78880)); ({ const double t117827 = ({ Value t117826 = get(self, NM(69), SITE(78878)); ({ const double t117825 = ({ const double t117824 = 0.0; set(get(self, NM(69), SITE(78876)), NM(1165), Value(t117824), SITE(78877)); t117824; }); set(t117826, NM(278), Value(t117825), SITE(78879)); t117825; }); }); set(t117828, NM(1128), Value(t117827), SITE(78881)); t117827; }); });
for (Keys t117829(get(st4_53881, NM(2702), SITE(78882))); t117829.next();) { Value k_53891 = t117829.now();
if (isIn(k_53891, get(self, NM(69), SITE(78883)))) {
(void)({ Value t117831 = get(self, NM(69), SITE(78885)); ({ const Value t117830 = element(get(st4_53881, NM(2702), SITE(78884)), k_53891); put(t117831, k_53891, t117830); t117830; }); });
} else {
(void)({ Value t117833 = get(get(self, NM(69), SITE(78887)), NM(75), SITE(78888)); ({ const Value t117832 = element(get(st4_53881, NM(2702), SITE(78886)), k_53891); put(t117833, k_53891, t117832); t117832; }); });
}
}
}
}
return undefined;
}
// under 46008
Value w8600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54162 = c[0]; Value v_54163 = c[1]; 
Value g_54164 = get(self, NM(342), SITE(79988)); Value o_54165 = ({ const Value t118923 = get(self, NM(1252), SITE(79989)); truthy(t118923) ? t118923 : Value(object()); });
(void)({ const double t118924 = 0.0; set(self, NM(2204), Value(t118924), SITE(79990)); t118924; });
if (truthy(get(o_54165, NM(432), SITE(79991)))) {
return Value(0.0);
}
Value mm_54166 = ({ const Value t118925 = get(o_54165, NM(1786), SITE(79992)); truthy(t118925) ? t118925 : Value(0.0); });
Value film2_54167 = mm_54166;
if (less(get(g_54164, NM(1649), SITE(79993)), Value(0.6), 1)) {
for (Walk t118926(listed({Value((-1.3)), Value(1.3)})); t118926.next();) { Value q2_54168 = t118926.now();
{
double i_54169 = std::floor((num(add(s2_54162, q2_54168)) / 26.0));
for (Walk t118927(listed({Value(i_54169), Value((i_54169 - 1.0))})); t118927.next();) { Value j_54170 = t118927.now();
{
const Value t118930 = listOf(({ const Value t118928 = self; ({ const Value t118929[] = {j_54170}; invoke(t118928, NM(2731), SITE(79994), t118929, uint32_t(1)); }); })); Value a2_54171 = element(t118930, 0.0); Value b_54172 = element(t118930, 1.0); Value need3_54173 = element(t118930, 2.0);
if (((less(get(g_54164, NM(1649), SITE(79995)), need3_54173, 1) && less(add(s2_54162, q2_54168), a2_54171, 1)) && less(add(s2_54162, q2_54168), b_54172, 0))) {
{
(void)(mm_54166 = Value(({ Value t118931 = mm_54166; Jmax(num(t118931), Jmin(9.0, (2.0 + ((num(get(g_54164, NM(1649), SITE(79996))) - num(need3_54173)) * 0.8)))); })));
(void)({ const double t118932 = 0.5; set(self, NM(2204), Value(t118932), SITE(79997)); t118932; });
}
}
}
}
}
}
}
for (Walk t118933(({ const Value t118934 = self; ({ const Value t118935[] = {Value((num(s2_54162) - 3.0)), add(s2_54162, Value(3.0))}; invoke(t118934, NM(2732), SITE(79998), t118935, uint32_t(2)); }); })); t118933.next();) { Value f3_54174 = t118933.now();
if ((less(s2_54162, get(f3_54174, NM(80), SITE(79999)), 1) && less(s2_54162, get(f3_54174, NM(484), SITE(80000)), 0))) {
{
double d_54175 = (({ Value t118938 = get(f3_54174, NM(38), SITE(80001)); (num(t118938) - num(({ const Value t118936 = get(self, NM(101), SITE(80002)); ({ const Value t118937[] = {s2_54162}; invoke(t118936, NM(344), SITE(80003), t118937, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_54175), mm_54166, 1)) {
{
(void)(mm_54166 = Value(d_54175));
(void)({ const double t118939 = 0.0; set(self, NM(2204), Value(t118939), SITE(80004)); t118939; });
}
}
}
}
}
(void)({ v_54163; undefined; });
(void)({ const Value t118940 = (truthy(get(self, NM(2204), SITE(80005))) ? film2_54167 : Value(0.0)); set(self, NM(2733), t118940, SITE(80006)); t118940; });
return mm_54166;
}
// dyke 51431
Value w9014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56490 = c[0]; 
return ({ const Value t124209[] = {({ const Value t124210[] = {get(get(self, NM(30), SITE(83893)), NM(86), SITE(83894)), Value(625.0), Value((num(X_56490) / 2100.0))}; call(G.noise_30, undefined, t124210, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t124209, uint32_t(3)); });
}
// firBig 51636
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56636 = c[0]; 
Value l_56637 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_56638 = Value(array()); double n3_56639 = (8.0 + double(i32((num(({ const Value t124534[] = {s2_56636, Value(1.0)}; call(G.hash_29, undefined, t124534, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_56640 = (0.17 + (0.06 * num(({ const Value t124535[] = {s2_56636, Value(2.0)}; call(G.hash_29, undefined, t124535, uint32_t(2)); }))));
(void)({ const Value t124536 = Value(array()); set(l_56637, NM(209), t124536, SITE(84123)); t124536; });
{ double i_56646 = 0.0;
for (; (i_56646 < n3_56639); (i_56646 = (i_56646 + 1.0))) {
{
const Value t124538 = listOf(f9033(i_56646, 3.0, n3_56639, w_56640, s2_56636)); Value q2_56647 = element(t124538, 0.0); Value y_56648 = element(t124538, 1.0); double g_56649 = (0.93 / n3_56639);
(void)({ const Value t124539 = l_56637; ({ const Value t124540[] = {listed({Value(((-num(q2_56647)) * 0.9)), add(y_56648, Value(0.012))}), listed({Value((-num(q2_56647))), Value((num(y_56648) - 0.006))}), listed({Value(((-num(q2_56647)) * 0.62)), add(y_56648, Value((g_56649 * 0.34)))}), listed({Value(((-num(q2_56647)) * 0.44)), add(y_56648, Value((g_56649 * 0.62)))})}; invoke(t124539, NM(5), SITE(84124), t124540, uint32_t(4)); }); });
if (truthy(i_56646)) {
(void)({ const Value t124541 = get(l_56637, NM(209), SITE(84125)); ({ const Value t124542[] = {listed({listed({Value(((-num(q2_56647)) * 0.98)), add(y_56648, Value(0.002))}), listed({Value(((-num(q2_56647)) * 0.6)), add(y_56648, Value((g_56649 * 0.36)))}), listed({Value(((-num(q2_56647)) * 0.12)), add(y_56648, Value((g_56649 * 0.5)))}), listed({Value(((-num(q2_56647)) * 0.3)), add(y_56648, Value((g_56649 * 0.16)))})})}; invoke(t124541, NM(5), SITE(84126), t124542, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t124543 = l_56637; ({ const Value t124544[] = {listed({Value(0.0), Value(1.0)})}; invoke(t124543, NM(5), SITE(84127), t124544, uint32_t(1)); }); });
{ double i_56650 = (n3_56639 - 1.0);
for (; (i_56650 >= 0.0); (i_56650 = (i_56650 - 1.0))) {
{
const Value t124546 = listOf(f9033(i_56650, 4.0, n3_56639, w_56640, s2_56636)); Value q2_56651 = element(t124546, 0.0); Value y_56652 = element(t124546, 1.0); double g_56653 = (0.93 / n3_56639);
(void)({ const Value t124547 = l_56637; ({ const Value t124548[] = {listed({Value((num(q2_56651) * 0.44)), add(y_56652, Value((g_56653 * 0.62)))}), listed({Value((num(q2_56651) * 0.62)), add(y_56652, Value((g_56653 * 0.34)))}), listed({q2_56651, Value((num(y_56652) - 0.006))}), listed({Value((num(q2_56651) * 0.9)), add(y_56652, Value(0.012))})}; invoke(t124547, NM(5), SITE(84128), t124548, uint32_t(4)); }); });
if (truthy(i_56650)) {
(void)({ const Value t124549 = get(l_56637, NM(209), SITE(84129)); ({ const Value t124550[] = {listed({listed({Value((num(q2_56651) * 0.98)), add(y_56652, Value(0.002))}), listed({Value((num(q2_56651) * 0.6)), add(y_56652, Value((g_56653 * 0.36)))}), listed({Value((num(q2_56651) * 0.06)), add(y_56652, Value((g_56653 * 0.5)))}), listed({Value((num(q2_56651) * 0.34)), add(y_56652, Value((g_56653 * 0.16)))})})}; invoke(t124549, NM(5), SITE(84130), t124550, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t124551 = l_56637; ({ const Value t124552[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t124551, NM(5), SITE(84131), t124552, uint32_t(2)); }); });
(void)({ const Value t124553 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_56637, NM(195), t124553, SITE(84132)); t124553; });
(void)({ R3_56638; undefined; });
return l_56637;
}
// function 56873
Value w9155(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_57445 = c.fn->held_()[0];  Value p_57449 = c[0]; 
return Value(!truthy(({ const Value t126524[] = {K2_57445, get(p_57449, NM(90), SITE(85295)), Value(9.0)}; call(G.room2_1633, undefined, t126524, uint32_t(3)); })));
}
// washing 57943
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value K_57960 = c[0]; Value q2_57961 = c[1]; Value T4_57962 = c[2]; 
Value P14_57963 = f92(K_57960, T4_57962, undefined); Value w_57964 = ({ const Value t127629[] = {Value((num(({ const Value t127630 = get(get(K_57960, NM(102), SITE(85986)), NM(293), SITE(85987)); truthy(t127630) ? t127630 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t127629, uint32_t(3)); });
(void)({ const Value t127631 = P14_57963; ({ const Value t127632[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t127631, NM(213), SITE(85988), t127632, uint32_t(3)); }); });
(void)({ const Value t127633 = P14_57963; ({ const Value t127634[] = {listed({({ const Value t127635 = global(NM(136), SITE(85989)); ({ const Value t127636[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9282, "", 2, {}, 2))}; invoke(t127635, NM(80), SITE(85990), t127636, uint32_t(2)); }); })}), get(P14_57963, NM(205), SITE(85991)), Value(0.8)}; invoke(t127633, NM(213), SITE(85992), t127634, uint32_t(3)); }); });
if (truthy(({ const bool t127638 = (less(get(get(K_57960, NM(102), SITE(85993)), NM(83), SITE(85994)), Value(0.1), 1) || less(get(get(K_57960, NM(154), SITE(85995)), NM(328), SITE(85996)), Value(0.0), 0)); t127638 ? Value(t127638) : ({ const Value t127637[] = {K_57960}; call(G.snowy3_1696, undefined, t127637, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_57967 = 0.0;
for (; (e_57967 < 7.0); (e_57967 = (e_57967 + 1.0))) {
{
double a2_57968 = ((-3.5) + (e_57967 * 1.02)); double b_57969 = (2.06 - (0.3 * std::sin((((e_57967 + 0.6) / 8.0) * M_PI)))); double s2_57970 = ({ double t127641 = ((0.12 * std::sin(({ double t127640 = (num(get(K_57960, NM(105), SITE(85997))) * 2.0); (t127640 + e_57967); }))) * num(w_57964)); (t127641 + (0.3 * num(w_57964))); });
(void)({ const Value t127642 = P14_57963; ({ const Value t127643[] = {listed({listed({Value(a2_57968), Value(b_57969)}), listed({Value((a2_57968 + 0.75)), Value(b_57969)}), listed({Value(((a2_57968 + 0.75) + s2_57970)), Value((b_57969 - 0.85))}), listed({Value((a2_57968 + s2_57970)), Value((b_57969 - 0.85))})}), ({ Value t127644 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t127644, double(i32((e_57967 * 3.0)) & i32(3.0))); })}; invoke(t127642, NM(211), SITE(85998), t127643, uint32_t(2)); }); });
}
} }
return undefined;
}
// bathing 57985
Value w9285(const Call& c) { Globals& G = *now_; (void)c;     Value K_57986 = c[0]; Value q2_57987 = c[1]; Value T4_57988 = c[2]; 
if ((!less(get(get(K_57986, NM(102), SITE(86022)), NM(84), SITE(86023)), Value(20.0), 1) || !truthy(({ const Value t127691[] = {K_57986}; call(G.out4_1694, undefined, t127691, uint32_t(1)); })))) {
return undefined;
}
Value P14_57989 = f92(K_57986, T4_57988, undefined);
(void)({ const Value t127692 = P14_57989; ({ const Value t127693[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t127692, NM(212), SITE(86024), t127693, uint32_t(5)); }); });
{ double e_57990 = 0.0;
for (; (e_57990 < 4.0); (e_57990 = (e_57990 + 1.0))) {
{
(void)({ const Value t127695 = P14_57989; ({ const Value t127696[] = {Value(((-4.6) + (e_57990 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t127697 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t127697, e_57990); }), Value(false)}; invoke(t127695, NM(212), SITE(86025), t127696, uint32_t(6)); }); });
if (less(({ const Value t127698 = T4_57988; ({ const Value t127699[] = {Value(e_57990)}; invoke(t127698, NM(108), SITE(86026), t127699, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_57991 = (truthy(double(i32(e_57990) & i32(1.0))) ? 1.0 : (-1.0)); double a2_57992 = ((-3.6) + (e_57990 * 2.2)); Value col_57993 = ({ Value t127700 = listed({TX(6116), TX(6878), TX(6879), TX(6880)}); element(t127700, e_57990); });
(void)({ const Value t127701 = K_57986; ({ const Value t127702[] = {add(get(q2_57987, NM(64), SITE(86027)), Value(a2_57992)), get(q2_57987, NM(88), SITE(86028)), ({ Obj* t127703 = object(6); copyInto(t127703, ({ const Value t127704 = K_57986; ({ const Value t127705[] = {({ Value t127706 = get(q2_57987, NM(92), SITE(86029)); add(t127706, Value(e_57990)); })}; invoke(t127704, NM(330), SITE(86030), t127705, uint32_t(1)); }); })); t127703->put(NM(95), TX(856)); t127703->put(NM(112), (truthy(Jmod(e_57990, 3.0)) ? col_57993 : TX(297))); t127703->put(NM(113), TX(297)); t127703->put(NM(115), TX(297)); t127703->put(NM(96), Value(d_57991)); Value{t127703}; })}; invoke(t127701, NM(107), SITE(86031), t127702, uint32_t(3)); }); });
if ((Jmod(e_57990, 3.0) == 0.0)) {
(void)({ const Value t127707 = P14_57989; ({ const Value t127708[] = {Value(Jmin((a2_57992 - (d_57991 * 0.11)), (a2_57992 + (d_57991 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t127709 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t127709, e_57990); }), Value(false)}; invoke(t127707, NM(212), SITE(86032), t127708, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t127710[] = {P14_57989, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1698, undefined, t127710, uint32_t(5)); });
return undefined;
}
// motel 59373
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value K_58500 = c[0]; Value i_58501 = c[1]; Value T4_58502 = c[2]; 
const Value t128704 = T4_58502; needObject(t128704); Value r_58503 = get(t128704, NM(108), SITE(86594)); Value P14_58504 = ({ const Value t128705[] = {K_58500, get(T4_58502, NM(90), SITE(86595)), add(get(T4_58502, NM(33), SITE(86596)), Value(1.0)), get(T4_58502, NM(200), SITE(86597)), get(T4_58502, NM(204), SITE(86598))}; call(G.pen4_1730, undefined, t128705, uint32_t(5)); }); Value mat5_58505 = ({ const Value t128706[] = {K_58500}; call(G.near5_1728, undefined, t128706, uint32_t(1)); }); double n3_58506 = 7.0; Value wall4_58507 = ({ const Value t128707[] = {({ Value t128709 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t128709, double(i32((num(({ const Value t128708[] = {Value(1.0)}; call(r_58503, undefined, t128708, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_58505, undefined, t128707, uint32_t(1)); }); Value door4_58508 = ({ const Value t128710[] = {({ Value t128712 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t128712, double(i32((num(({ const Value t128711[] = {Value(2.0)}; call(r_58503, undefined, t128711, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_58505, undefined, t128710, uint32_t(1)); }); Value roof4_58509 = ({ const Value t128713[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_58505, undefined, t128713, uint32_t(1)); }); const Value t128714 = K_58500; needObject(t128714); Value c2_58510 = get(t128714, NM(110), SITE(86599));
(void)({ const double t128715 = 0.9; set(c2_58510, NM(144), Value(t128715), SITE(86600)); t128715; });
(void)({ const Value t128716 = P14_58504; ({ const Value t128717[] = {Value(4.0), Value(0.0), Value((n3_58506 * 4.3)), Value(2.9), wall4_58507}; invoke(t128716, NM(212), SITE(86601), t128717, uint32_t(5)); }); });
{ double e_58512 = 0.0;
for (; (e_58512 < n3_58506); (e_58512 = (e_58512 + 1.0))) {
{
double a2_58513 = (4.0 + (e_58512 * 4.3));
(void)({ const Value t128719 = P14_58504; ({ const Value t128720[] = {Value((a2_58513 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_58508}; invoke(t128719, NM(212), SITE(86602), t128720, uint32_t(5)); }); });
(void)({ const Value t128721 = P14_58504; ({ const Value t128722[] = {Value((a2_58513 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t128723[] = {K_58500, ({ const Value t128724[] = {Value((20.0 + e_58512))}; call(r_58503, undefined, t128724, uint32_t(1)); })}; call(G.pane2_1729, undefined, t128723, uint32_t(2)); }), Value(true)}; invoke(t128721, NM(212), SITE(86603), t128722, uint32_t(6)); }); });
(void)({ const Value t128725 = P14_58504; ({ const Value t128726[] = {Value((a2_58513 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t128727[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_58505, undefined, t128727, uint32_t(1)); }), Value(false)}; invoke(t128725, NM(212), SITE(86604), t128726, uint32_t(6)); }); });
if (less(get(get(K_58500, NM(154), SITE(86605)), NM(189), SITE(86606)), Value(0.01), 1)) {
{
(void)({ const Value t128730 = ({ const Value t128728 = K_58500; ({ const Value t128729[] = {G.WARM8_1724, get(get(K_58500, NM(154), SITE(86607)), NM(189), SITE(86608))}; invoke(t128728, NM(198), SITE(86609), t128729, uint32_t(2)); }); }); set(c2_58510, NM(49), t128730, SITE(86610)); t128730; });
(void)({ const Value t128731 = c2_58510; ({ const Value t128732[] = {Value((num(({ const Value t128733 = P14_58504; ({ const Value t128734[] = {Value((a2_58513 + 1.62))}; invoke(t128733, NM(90), SITE(86611), t128734, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t128735 = P14_58504; ({ const Value t128736[] = {Value(2.2)}; invoke(t128735, NM(207), SITE(86612), t128736, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t128731, NM(243), SITE(86613), t128732, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t128737 = P14_58504; ({ const Value t128738[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_58506 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_58506 * 4.3))), Value(2.8)})}), roof4_58509}; invoke(t128737, NM(211), SITE(86614), t128738, uint32_t(2)); }); });
if (less(get(get(K_58500, NM(154), SITE(86615)), NM(189), SITE(86616)), Value(0.01), 1)) {
(void)({ const Value t128739[] = {K_58500, P14_58504, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_58506 * 4.3))), Value(3.3)})})}), ({ Value t128741 = G.NEON2_1727; element(t128741, ({ Value t128740 = G.COLS2_1760; element(t128740, Jmod(num(get(i_58501, NM(86), SITE(86617))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1732, undefined, t128739, uint32_t(5)); });
}
(void)({ const Value t128742 = P14_58504; ({ const Value t128743[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_58507}; invoke(t128742, NM(211), SITE(86618), t128743, uint32_t(2)); }); });
(void)({ const Value t128744 = P14_58504; ({ const Value t128745[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_58509}; invoke(t128744, NM(211), SITE(86619), t128745, uint32_t(2)); }); });
(void)({ const Value t128746 = P14_58504; ({ const Value t128747[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t128748 = K_58500; ({ const Value t128749[] = {({ const Value t128750 = K_58500; ({ const Value t128751[] = {({ const Value t128752 = get(K_58500, NM(154), SITE(86620)); ({ const Value t128753[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t128752, NM(237), SITE(86621), t128753, uint32_t(1)); }); }), G.WARM8_1724, Value((0.75 * num(get(get(K_58500, NM(154), SITE(86622)), NM(189), SITE(86623)))))}; invoke(t128750, NM(199), SITE(86624), t128751, uint32_t(3)); }); })}; invoke(t128748, NM(198), SITE(86625), t128749, uint32_t(1)); }); })}; invoke(t128746, NM(211), SITE(86626), t128747, uint32_t(2)); }); });
(void)({ const Value t128754 = P14_58504; ({ const Value t128755[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t128754, NM(213), SITE(86627), t128755, uint32_t(1)); }); });
(void)({ const Value t128756 = P14_58504; ({ const Value t128757[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_58508}; invoke(t128756, NM(212), SITE(86628), t128757, uint32_t(5)); }); });
(void)({ const Value t128758 = P14_58504; ({ const Value t128759[] = {TX(6924), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t128760 = K_58500; ({ const Value t128761[] = {G.WHITE9_1723, Value(0.8)}; invoke(t128760, NM(198), SITE(86629), t128761, uint32_t(2)); }); })}; invoke(t128758, NM(60), SITE(86630), t128759, uint32_t(5)); }); });
if (less(({ const Value t128762[] = {Value(3.0)}; call(r_58503, undefined, t128762, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t128763 = P14_58504; ({ const Value t128764[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t128765[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_58505, undefined, t128765, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_58502, NM(200), SITE(86631))))))}; invoke(t128763, NM(213), SITE(86632), t128764, uint32_t(3)); }); });
Value l2_58514 = Value(array());
{ double e_58515 = 0.0;
for (; (e_58515 < 11.0); (e_58515 = (e_58515 + 1.0))) {
{
double t_58516 = ((-0.35) + ((e_58515 / 10.0) * 3.85));
(void)({ const Value t128767 = l2_58514; ({ const Value t128768[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_58516) * 1.4))), Value((8.3 + (std::sin(t_58516) * 1.2)))}), listed({Value((37.2 + (std::cos(t_58516) * 2.3))), Value((7.9 + (std::sin(t_58516) * 1.0)))})})}; invoke(t128767, NM(5), SITE(86633), t128768, uint32_t(1)); }); });
}
} }
(void)({ const Value t128769 = P14_58504; ({ const Value t128770[] = {l2_58514, ({ const Value t128771[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_58505, undefined, t128771, uint32_t(1)); }), Value(1.5)}; invoke(t128769, NM(213), SITE(86634), t128770, uint32_t(3)); }); });
}
}
(void)f2361(K_58500, P14_58504, (-17.0), made(SHAPE(1523), {get(i_58501, NM(86), SITE(86635)), ({ Value t128772 = get(G.NAMES5_1759, NM(2809), SITE(86636)); element(t128772, Jmod(num(get(i_58501, NM(86), SITE(86637))), 6.0)); })}));
Value l_58511 = Value(array());
{ double e_58517 = 0.0;
for (; (e_58517 < 4.0); (e_58517 = (e_58517 + 1.0))) {
if (less(({ const Value t128774[] = {Value((40.0 + e_58517))}; call(r_58503, undefined, t128774, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t128775 = l_58511; ({ const Value t128776[] = {listed({Value((7.0 + (e_58517 * 8.2))), ({ Value t128778 = listed({TX(1274), TX(1943), TX(2040), TX(6088), TX(306)}); element(t128778, double(i32((num(({ const Value t128777[] = {Value((44.0 + e_58517))}; call(r_58503, undefined, t128777, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t128780 = listed({TX(1947), TX(1944), TX(351), TX(6925), TX(6926)}); element(t128780, double(i32((num(({ const Value t128779[] = {Value((48.0 + e_58517))}; call(r_58503, undefined, t128779, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t128781[] = {Value((52.0 + e_58517))}; call(r_58503, undefined, t128781, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t128775, NM(5), SITE(86638), t128776, uint32_t(1)); }); });
}
} }
(void)({ const Value t128782[] = {K_58500, i_58501, Value((num(get(i_58501, NM(88), SITE(86639))) - 6.0)), l_58511}; call(G.cars_1761, undefined, t128782, uint32_t(4)); });
if (less(({ const Value t128783[] = {Value(6.0)}; call(r_58503, undefined, t128783, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t128784[] = {K_58500, Value((1.0 - num(({ const Value t128785[] = {K_58500, ({ const Value t128786[] = {Value(61.0)}; call(r_58503, undefined, t128786, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1762, undefined, t128785, uint32_t(4)); })))), Value(function(w9406, "", 0, {K_58500, i_58501, r_58503}, 2))}; call(G.shown_1763, undefined, t128784, uint32_t(3)); });
}
return undefined;
}
// vultures 60052
Value w9469(const Call& c) { Globals& G = *now_; (void)c;     Value K_58935 = c[0]; Value q2_58936 = c[1]; Value T4_58937 = c[2]; 
Value P14_58938 = ({ const Value t130280[] = {K_58935, q2_58936, T4_58937}; call(G.straight_1767, undefined, t130280, uint32_t(3)); });
(void)({ const Value t130281 = P14_58938; ({ const Value t130282[] = {({ const Value t130283 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t130284[] = {Value(function(w9470, "", 1, {}, 2))}; invoke(t130283, NM(41), SITE(87616), t130284, uint32_t(1)); }); }), ({ const Value t130285 = T4_58937; ({ const Value t130286[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t130285, NM(143), SITE(87617), t130286, uint32_t(1)); }); }), Value(1.3)}; invoke(t130281, NM(213), SITE(87618), t130282, uint32_t(3)); }); });
(void)({ const Value t130287 = P14_58938; ({ const Value t130288[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t130289 = T4_58937; ({ const Value t130290[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t130289, NM(143), SITE(87619), t130290, uint32_t(1)); }); })}; invoke(t130287, NM(211), SITE(87620), t130288, uint32_t(2)); }); });
bool near__58939 = ((std::fabs(({ Value t130291 = get(q2_58936, NM(64), SITE(87621)); (num(t130291) - num(get(K_58935, NM(64), SITE(87622)))); })) < 45.0) && less(get(K_58935, NM(150), SITE(87623)), Value(9.0), 1)); double n3_58940 = (3.0 + double(i32((num(({ const Value t130292 = T4_58937; ({ const Value t130293[] = {Value(1.0)}; invoke(t130292, NM(108), SITE(87624), t130293, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_58942 = 0.0;
for (; (j_58942 < n3_58940); (j_58942 = (j_58942 + 1.0))) {
{
double a2_58943 = ({ double t130297 = ((-2.2) + (j_58942 * 1.5)); (t130297 + (0.6 * num(({ const Value t130295 = T4_58937; ({ const Value t130296[] = {Value((10.0 + j_58942))}; invoke(t130295, NM(108), SITE(87625), t130296, uint32_t(1)); }); })))); }); double fly3_58944 = (near__58939 ? 1.0 : 0.0);
if (truthy(fly3_58944)) {
{
double u_58945 = Jmod(({ double t130298 = (num(get(K_58935, NM(105), SITE(87626))) * 0.5); (t130298 + (j_58942 * 0.3)); }), 1.0);
(void)({ const Value t130299 = get(K_58935, NM(110), SITE(87627)); invoke(t130299, NM(141), SITE(87628), nullptr, uint32_t(0)); });
(void)({ const Value t130300 = K_58935; ({ const Value t130301[] = {get(K_58935, NM(110), SITE(87629)), ({ const Value t130302 = P14_58938; ({ const Value t130303[] = {Value((a2_58943 * 1.6))}; invoke(t130302, NM(90), SITE(87630), t130303, uint32_t(1)); }); }), ({ const Value t130304 = P14_58938; ({ const Value t130305[] = {Value(((2.2 + j_58942) + (2.0 * u_58945)))}; invoke(t130304, NM(207), SITE(87631), t130305, uint32_t(1)); }); }), Value((0.95 * num(get(T4_58937, NM(200), SITE(87632))))), Value(({ double t130306 = (num(get(K_58935, NM(105), SITE(87633))) * 15.0); (t130306 + j_58942); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t130300, NM(1462), SITE(87634), t130301, uint32_t(8)); }); });
(void)({ Value t130310 = get(K_58935, NM(110), SITE(87636)); ({ const Value t130309 = ({ const Value t130307 = K_58935; ({ const Value t130308[] = {G.BLACK8_1725, Value(0.9)}; invoke(t130307, NM(198), SITE(87635), t130308, uint32_t(2)); }); }); set(t130310, NM(140), t130309, SITE(87637)); t130309; }); });
(void)({ Value t130312 = get(K_58935, NM(110), SITE(87639)); ({ const double t130311 = Jmax(1.6, (0.16 * num(get(T4_58937, NM(200), SITE(87638))))); set(t130312, NM(144), Value(t130311), SITE(87640)); t130311; }); });
(void)({ const Value t130313 = get(K_58935, NM(110), SITE(87641)); invoke(t130313, NM(145), SITE(87642), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t130314 = K_58935; ({ const Value t130315[] = {TX(872), add(get(q2_58936, NM(64), SITE(87643)), Value(a2_58943)), Value((num(get(q2_58936, NM(88), SITE(87644))) - 0.5)), made(SHAPE(1530), {Value((truthy(double(i32(j_58942) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t130316 = (num(get(K_58935, NM(105), SITE(87645))) * 1.2); (t130316 + (j_58942 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(6996), ({ const Value t130317 = K_58935; ({ const Value t130318[] = {({ const Value t130319 = get(K_58935, NM(154), SITE(87646)); ({ const Value t130320[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t130319, NM(237), SITE(87647), t130320, uint32_t(1)); }); })}; invoke(t130317, NM(198), SITE(87648), t130318, uint32_t(1)); }); })})}; invoke(t130314, NM(926), SITE(87649), t130315, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 60588
Value w9531(const Call& c) { (void)c;   const Value k_59268 = c.fn->held_()[0];  Value R3_59270 = c[0]; 
return Value((truthy(element(R3_59270, k_59268)) ? 1.0 : 0.0));
}
// function 63828
Value w9784(const Call& c) { (void)c;   const Value c2_60529 = c.fn->held_()[0]; const Value x_60531 = c.fn->held_()[1]; const Value d_60527 = c.fn->held_()[2]; const double m3_60530 = num(c.fn->held_()[3]); const Value y_60532 = c.fn->held_()[4];  const Value t134204 = listOf(c[0]); Value a2_60538 = element(t134204, 0.0); Value b_60539 = element(t134204, 1.0); Value e_60540 = c[1]; 
return ({ const Value t134205 = c2_60529; const Value t134206 = element(t134205, (truthy(e_60540) ? TX(89) : TX(90))); ({ const Value t134207[] = {add(x_60531, Value(((num(a2_60538) * num(d_60527)) * m3_60530))), Value((num(y_60532) - (num(b_60539) * m3_60530)))}; call(t134206, t134205, t134207, uint32_t(2)); }); });
}
// sunkcar 63993
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K_60691 = c[0]; Value q2_60692 = c[1]; Value T4_60693 = c[2]; 
Value P14_60694 = f92(K_60691, T4_60693, made(SHAPE(177), {Value((less(({ const Value t134484 = T4_60693; ({ const Value t134485[] = {Value(1.0)}; invoke(t134484, NM(108), SITE(90174), t134485, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134486 = get(K_60691, NM(110), SITE(90175)); invoke(t134486, NM(54), SITE(90176), nullptr, uint32_t(0)); });
(void)({ const Value t134487 = get(K_60691, NM(110), SITE(90177)); invoke(t134487, NM(141), SITE(90178), nullptr, uint32_t(0)); });
(void)({ const Value t134488 = get(K_60691, NM(110), SITE(90179)); ({ const Value t134489[] = {Value((num(get(T4_60693, NM(0), SITE(90180))) - 90.0)), Value((num(get(T4_60693, NM(33), SITE(90181))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t134488, NM(235), SITE(90182), t134489, uint32_t(4)); }); });
(void)({ const Value t134490 = get(K_60691, NM(110), SITE(90183)); invoke(t134490, NM(262), SITE(90184), nullptr, uint32_t(0)); });
(void)({ const Value t134491 = get(K_60691, NM(110), SITE(90185)); ({ const Value t134492[] = {get(T4_60693, NM(0), SITE(90186)), get(T4_60693, NM(33), SITE(90187))}; invoke(t134491, NM(165), SITE(90188), t134492, uint32_t(2)); }); });
(void)({ const Value t134493 = get(K_60691, NM(110), SITE(90189)); ({ const Value t134494[] = {Value((0.16 * num(get(P14_60694, NM(96), SITE(90190)))))}; invoke(t134493, NM(531), SITE(90191), t134494, uint32_t(1)); }); });
(void)({ const Value t134495 = get(K_60691, NM(110), SITE(90192)); ({ const Value t134496[] = {Value((-num(get(T4_60693, NM(0), SITE(90193))))), Value((-num(get(T4_60693, NM(33), SITE(90194)))))}; invoke(t134495, NM(165), SITE(90195), t134496, uint32_t(2)); }); });
(void)({ const Value t134497 = P14_60694; ({ const Value t134498[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t134497, NM(211), SITE(90196), t134498, uint32_t(2)); }); });
(void)({ const Value t134499 = P14_60694; ({ const Value t134500[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t134499, NM(211), SITE(90197), t134500, uint32_t(2)); }); });
(void)({ const Value t134501 = get(K_60691, NM(110), SITE(90198)); invoke(t134501, NM(61), SITE(90199), nullptr, uint32_t(0)); });
(void)({ const Value t134502 = P14_60694; ({ const Value t134503[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t134504 = K_60691; ({ const Value t134505[] = {({ const Value t134506 = K_60691; ({ const Value t134507[] = {get(get(K_60691, NM(154), SITE(90200)), NM(63), SITE(90201)), G.WHITE2_274, Value((0.3 * num(get(get(K_60691, NM(154), SITE(90202)), NM(231), SITE(90203)))))}; invoke(t134506, NM(199), SITE(90204), t134507, uint32_t(3)); }); }), Value(0.5)}; invoke(t134504, NM(198), SITE(90205), t134505, uint32_t(2)); }); }), Value(1.4)}; invoke(t134502, NM(213), SITE(90206), t134503, uint32_t(3)); }); });
return undefined;
}
// function 64134
Value w9829(const Call& c) { (void)c;   const Value K_60768 = c.fn->held_()[0]; const Value q2_60769 = c.fn->held_()[1];  Value X12_60774 = c[0]; 
return ({ const Value t134691 = get(K_60768, NM(63), SITE(90320)); ({ const Value t134692[] = {X12_60774, get(q2_60769, NM(88), SITE(90321))}; invoke(t134691, NM(6), SITE(90322), t134692, uint32_t(2)); }); });
}
// haultruck 64724
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K_61128 = c[0]; Value q2_61129 = c[1]; Value T4_61130 = c[2]; 
Value P14_61131 = f92(K_61128, T4_61130, made(SHAPE(177), {Value((less(({ const Value t135560 = T4_61130; ({ const Value t135561[] = {Value(1.0)}; invoke(t135560, NM(108), SITE(90841), t135561, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t135562 = T4_61130; ({ const Value t135563[] = {get(T4_61130, NM(0), SITE(90842)), get(T4_61130, NM(33), SITE(90843)), Value(7.0)}; invoke(t135562, NM(289), SITE(90844), t135563, uint32_t(3)); }); });
(void)f2472(P14_61131, Value(0.0), 0.0, 1.0, less(({ const Value t135564 = T4_61130; ({ const Value t135565[] = {Value(2.0)}; invoke(t135564, NM(108), SITE(90845), t135565, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t135566[] = {K_61128}; call(G.out5_1902, undefined, t135566, uint32_t(1)); }))) {
{
(void)({ const Value t135567[] = {K_61128, q2_61129, Value((8.4 * num(get(P14_61131, NM(96), SITE(90846))))), made(SHAPE(1597), {Value((-num(get(P14_61131, NM(96), SITE(90847))))), Value(4.0), TX(7378), TX(7379)})}; call(G.one4_1905, undefined, t135567, uint32_t(4)); });
if (less(({ const Value t135568 = T4_61130; ({ const Value t135569[] = {Value(3.0)}; invoke(t135568, NM(108), SITE(90848), t135569, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t135570[] = {K_61128, q2_61129, Value((9.4 * num(get(P14_61131, NM(96), SITE(90849))))), made(SHAPE(1599), {Value((-num(get(P14_61131, NM(96), SITE(90850))))), Value(4.0), TX(7289), TX(7380), TX(49)}), Value(1.0)}; call(G.one4_1905, undefined, t135570, uint32_t(5)); });
}
}
}
return undefined;
}
// gasruin 65013
Value w9929(const Call& c) { (void)c;     Value K_61326 = c[0]; Value q2_61327 = c[1]; Value T4_61328 = c[2]; 
Value P14_61329 = f92(K_61326, T4_61328, made(SHAPE(177), {Value((less(({ const Value t136076 = T4_61328; ({ const Value t136077[] = {Value(1.0)}; invoke(t136076, NM(108), SITE(91171), t136077, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61330 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t136078 = P14_61329; ({ const Value t136079[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_61330}; invoke(t136078, NM(211), SITE(91172), t136079, uint32_t(2)); }); });
(void)({ const Value t136080 = P14_61329; ({ const Value t136081[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t136082 = K_61326; ({ const Value t136083[] = {({ const Value t136084 = get(K_61326, NM(154), SITE(91173)); ({ const Value t136085[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t136084, NM(237), SITE(91174), t136085, uint32_t(1)); }); })}; invoke(t136082, NM(198), SITE(91175), t136083, uint32_t(1)); }); })}; invoke(t136080, NM(211), SITE(91176), t136081, uint32_t(2)); }); });
(void)({ const Value t136086 = P14_61329; ({ const Value t136087[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t136088 = K_61326; ({ const Value t136089[] = {({ const Value t136090 = get(K_61326, NM(154), SITE(91177)); ({ const Value t136091[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t136090, NM(237), SITE(91178), t136091, uint32_t(1)); }); })}; invoke(t136088, NM(198), SITE(91179), t136089, uint32_t(1)); }); })}; invoke(t136086, NM(211), SITE(91180), t136087, uint32_t(2)); }); });
(void)({ const Value t136092 = P14_61329; ({ const Value t136093[] = {TX(3859), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t136092, NM(60), SITE(91181), t136093, uint32_t(7)); }); });
(void)({ const Value t136094 = P14_61329; ({ const Value t136095[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t136094, NM(212), SITE(91182), t136095, uint32_t(5)); }); });
(void)({ const Value t136096 = P14_61329; ({ const Value t136097[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t136096, NM(211), SITE(91183), t136097, uint32_t(2)); }); });
(void)({ const Value t136098 = P14_61329; ({ const Value t136099[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_61329, NM(205), SITE(91184)), Value(1.6)}; invoke(t136098, NM(213), SITE(91185), t136099, uint32_t(3)); }); });
(void)({ const Value t136100 = P14_61329; ({ const Value t136101[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t136100, NM(215), SITE(91186), t136101, uint32_t(4)); }); });
{ double e_61331 = 0.0;
for (; (e_61331 < 5.0); (e_61331 = (e_61331 + 1.0))) {
(void)({ const Value t136103 = P14_61329; ({ const Value t136104[] = {listed({listed({Value((1.0 + (e_61331 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_61331 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_61331 * 0.5))), Value(0.0)})}), w_61330, Value(false)}; invoke(t136103, NM(211), SITE(91187), t136104, uint32_t(3)); }); });
} }
return undefined;
}
// aloe 66558
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62039 = c[0]; 
double T4_62041 = (0.24 + (0.3 * num(f10048(1.0, s2_62039)))); Value L2_62042 = Value(array()); Value W8_62043 = Value(array()); double n3_62044 = 11.0;
{ double i_62046 = 0.0;
for (; (i_62046 < n3_62044); (i_62046 = (i_62046 + 1.0))) {
{
double a2_62047 = ((-1.7) + ((3.4 * i_62046) / (n3_62044 - 1.0))); double r_62048 = (0.36 + (0.06 * num(f10048((3.0 + i_62046), s2_62039)))); double x_62049 = (std::sin(a2_62047) * r_62048); double y_62050 = (T4_62041 + ((std::cos(a2_62047) * r_62048) * 0.8));
(void)({ const Value t137650 = L2_62042; ({ const Value t137651[] = {listed({listed({Value((-0.03)), Value((T4_62041 - 0.02))}), listed({Value((x_62049 * 0.55)), Value(((T4_62041 + ((y_62050 - T4_62041) * 0.55)) + 0.05))}), listed({Value(x_62049), Value((y_62050 + 0.03))}), listed({Value((x_62049 * 0.6)), Value(((T4_62041 + ((y_62050 - T4_62041) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_62041 - 0.02))})})}; invoke(t137650, NM(5), SITE(92038), t137651, uint32_t(1)); }); });
}
} }
(void)({ const Value t137652 = L2_62042; ({ const Value t137653[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_62041 * 0.8))}), listed({Value((-0.05)), Value(T4_62041)}), listed({Value(0.05), Value(T4_62041)}), listed({Value(0.09), Value((T4_62041 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t137652, NM(5), SITE(92039), t137653, uint32_t(1)); }); });
{ double i_62051 = 0.0;
for (; (i_62051 < 3.0); (i_62051 = (i_62051 + 1.0))) {
{
double x_62052 = ((i_62051 - 1.0) * 0.13);
(void)({ const Value t137655 = W8_62043; ({ const Value t137656[] = {({ const Value t137657[] = {Value((x_62052 * 0.3)), Value((T4_62041 + 0.1)), Value(x_62052), Value((0.74 + (0.06 * num(f10048((30.0 + i_62051), s2_62039))))), Value(0.008)}; call(G.stick2_1956, undefined, t137657, uint32_t(5)); }), listed({listed({Value((x_62052 - 0.035)), Value((0.72 + (0.06 * num(f10048((30.0 + i_62051), s2_62039)))))}), listed({Value((x_62052 - 0.02)), Value((0.96 + (0.04 * num(f10048((40.0 + i_62051), s2_62039)))))}), listed({Value((x_62052 + 0.02)), Value((0.96 + (0.04 * num(f10048((40.0 + i_62051), s2_62039)))))}), listed({Value((x_62052 + 0.035)), Value((0.72 + (0.06 * num(f10048((30.0 + i_62051), s2_62039)))))})})}; invoke(t137655, NM(5), SITE(92040), t137656, uint32_t(2)); }); });
}
} }
return ({ const Value t137658[] = {L2_62042, W8_62043}; call(G.many2_1955, undefined, t137658, uint32_t(2)); });
}
// flatWater 67552
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K_62707 = c[0]; Value i_62708 = c[1]; Value a2_62709 = c[2]; Value b_62710 = c[3]; Value z0_62711 = c[4]; Value z1_62712 = c[5]; Value y_62713 = c[6]; Value t139170 = c[7]; if (t139170.undef()) t139170 = Value(0.92); Value al_62714 = t139170; 
const Value t139171 = K_62707; needObject(t139171); Value c2_62715 = get(t139171, NM(110), SITE(92948)); Value L2_62716 = get(t139171, NM(154), SITE(92949)); Value PX_62717 = get(t139171, NM(268), SITE(92950)); Value PY_62718 = get(t139171, NM(269), SITE(92951)); Value h4_62719 = ({ const Value t139174 = y_62713; !t139174.none() ? t139174 : ({ const Value t139172 = get(K_62707, NM(63), SITE(92952)); ({ const Value t139173[] = {get(i_62708, NM(64), SITE(92953)), get(i_62708, NM(88), SITE(92954))}; invoke(t139172, NM(6), SITE(92955), t139173, uint32_t(2)); }); }); });
(void)({ const Value t139175 = c2_62715; invoke(t139175, NM(141), SITE(92956), nullptr, uint32_t(0)); });
{ double e_62720 = 0.0;
for (; (e_62720 <= 14.0); (e_62720 = (e_62720 + 1.0))) {
(void)({ const Value t139177 = c2_62715; ({ const Value t139178[] = {({ const Value t139179[] = {({ Value t139181 = get(i_62708, NM(64), SITE(92957)); add(t139181, ({ const Value t139180[] = {a2_62709, b_62710, Value((e_62720 / 14.0))}; call(G.mix_26, undefined, t139180, uint32_t(3)); })); }), ({ const Value t139182[] = {Value((num(add(z0_62711, z1_62712)) / 2.0)), z1_62712, Value(std::sin(((e_62720 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t139182, uint32_t(3)); })}; call(PX_62717, undefined, t139179, uint32_t(2)); }), ({ const Value t139183[] = {h4_62719, ({ const Value t139184[] = {Value((num(add(z0_62711, z1_62712)) / 2.0)), z1_62712, Value(std::sin(((e_62720 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t139184, uint32_t(3)); })}; call(PY_62718, undefined, t139183, uint32_t(2)); })}; invoke(t139177, NM(147), SITE(92958), t139178, uint32_t(2)); }); });
} }
{ double e_62721 = 14.0;
for (; (e_62721 >= 0.0); (e_62721 = (e_62721 - 1.0))) {
{
Value z_62722 = ({ const Value t139186[] = {Value((num(add(z0_62711, z1_62712)) / 2.0)), z0_62711, Value(std::sin(((e_62721 / 14.0) * M_PI)))}; call(G.mix_26, undefined, t139186, uint32_t(3)); });
(void)({ const Value t139187 = c2_62715; ({ const Value t139188[] = {({ const Value t139189[] = {({ Value t139191 = get(i_62708, NM(64), SITE(92959)); add(t139191, ({ const Value t139190[] = {a2_62709, b_62710, Value((e_62721 / 14.0))}; call(G.mix_26, undefined, t139190, uint32_t(3)); })); }), z_62722}; call(PX_62717, undefined, t139189, uint32_t(2)); }), ({ const Value t139192[] = {h4_62719, z_62722}; call(PY_62718, undefined, t139192, uint32_t(2)); })}; invoke(t139187, NM(147), SITE(92960), t139188, uint32_t(2)); }); });
}
} }
(void)({ const Value t139193 = c2_62715; invoke(t139193, NM(146), SITE(92961), nullptr, uint32_t(0)); });
(void)({ const Value t139198 = ({ const Value t139194 = K_62707; ({ const Value t139195[] = {({ const Value t139196 = K_62707; ({ const Value t139197[] = {get(L2_62716, NM(246), SITE(92962)), get(L2_62716, NM(38), SITE(92963)), Value(0.42)}; invoke(t139196, NM(199), SITE(92964), t139197, uint32_t(3)); }); }), al_62714}; invoke(t139194, NM(198), SITE(92965), t139195, uint32_t(2)); }); }); set(c2_62715, NM(49), t139198, SITE(92966)); t139198; });
(void)({ const Value t139199 = c2_62715; invoke(t139199, NM(143), SITE(92967), nullptr, uint32_t(0)); });
return undefined;
}
// camping 67928
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value K_62957 = c[0]; Value i_62958 = c[1]; Value T4_62959 = c[2]; 
if (truthy(({ const Value t140024[] = {K_62957, i_62958, Value((-14.0)), Value(16.0)}; call(G.wide2_2019, undefined, t140024, uint32_t(4)); }))) {
(void)({ Value t140025 = get(i_62958, NM(64), SITE(93565)); Value t140026 = get(i_62958, NM(88), SITE(93566)); Value t140027 = get(i_62958, NM(86), SITE(93567)); f2538(K_62957, t140025, t140026, t140027, made(SHAPE(1662), {get(T4_62959, NM(206), SITE(93568)), get(T4_62959, NM(204), SITE(93569))})); });
}
return undefined;
}
// function 70741
Value w10481(const Call& c) { (void)c;   const Value q2_64092 = c.fn->held_()[0]; Box* j_64089 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_64093 = c[0]; Value e_64094 = c[1]; 
return ({ const Value t143173[] = {add(s2_64093, Value((num(j_64089->v) * 7.0))), e_64094}; call(q2_64092, undefined, t143173, uint32_t(2)); });
}
// fleet 70887
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64206 = c[0]; Value i_64207 = c[1]; Value T4_64208 = c[2]; 
const Value t143494 = T4_64208; needObject(t143494); Value r_64209 = get(t143494, NM(108), SITE(95705)); const Value t143495 = K_64206; needObject(t143495); Value c2_64210 = get(t143495, NM(110), SITE(95706)); Value css11_64211 = get(t143495, NM(198), SITE(95707)); Value L2_64212 = get(t143495, NM(154), SITE(95708)); double n3_64213 = 5.0;
{ double j_64214 = 0.0;
for (; (j_64214 < n3_64213); (j_64214 = (j_64214 + 1.0))) {
{
Value z_64215 = ({ Value t143497 = get(i_64207, NM(88), SITE(95709)); add(t143497, Value((truthy(double(i32(j_64214) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_64216 = ({ Value t143498 = get(K_64206, NM(166), SITE(95710)); (num(t143498) / num(add(z_64215, get(K_64206, NM(257), SITE(95711))))); }); Value P14_64217 = ({ const Value t143499[] = {K_64206, ({ const Value t143500 = K_64206; ({ const Value t143501[] = {({ Value t143504 = ({ Value t143502 = get(i_64207, NM(64), SITE(95712)); add(t143502, Value(((j_64214 - (n3_64213 / 2.0)) * 21.0))); }); add(t143504, Value((6.0 * num(({ const Value t143503[] = {Value(j_64214)}; call(r_64209, undefined, t143503, uint32_t(1)); }))))); }), z_64215}; invoke(t143500, NM(268), SITE(95713), t143501, uint32_t(2)); }); }), ({ Value t143508 = ({ const Value t143505 = K_64206; ({ const Value t143506[] = {Value(0.0), z_64215}; invoke(t143505, NM(269), SITE(95714), t143506, uint32_t(2)); }); }); add(t143508, Value((std::sin(({ double t143507 = (num(get(K_64206, NM(105), SITE(95715))) * 0.8); (t143507 + (j_64214 * 2.0)); })) * 0.5))); }), Value(m3_64216), get(T4_64208, NM(204), SITE(95716)), Value((less(({ const Value t143509[] = {Value((10.0 + j_64214))}; call(r_64209, undefined, t143509, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t143499, uint32_t(6)); });
(void)({ const double t143510 = 0.9; set(c2_64210, NM(144), Value(t143510), SITE(95717)); t143510; });
(void)({ const Value t143511[] = {K_64206, ({ const Value t143512 = P14_64217; ({ const Value t143513[] = {Value(0.0)}; invoke(t143512, NM(90), SITE(95718), t143513, uint32_t(1)); }); }), ({ const Value t143514 = P14_64217; ({ const Value t143515[] = {Value(0.0)}; invoke(t143514, NM(207), SITE(95719), t143515, uint32_t(1)); }); }), Value((13.0 * m3_64216)), Value((0.8 * m3_64216))}; call(G.mirrorOf_2125, undefined, t143511, uint32_t(5)); });
(void)({ const Value t143516 = P14_64217; ({ const Value t143517[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t143518 = T4_64208; ({ const Value t143519[] = {({ Value t143521 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t143521, double(i32((num(({ const Value t143520[] = {Value((20.0 + j_64214))}; call(r_64209, undefined, t143520, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143518, NM(206), SITE(95720), t143519, uint32_t(1)); }); })}; invoke(t143516, NM(461), SITE(95721), t143517, uint32_t(2)); }); });
(void)({ const Value t143522 = P14_64217; ({ const Value t143523[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t143524 = T4_64208; ({ const Value t143525[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t143524, NM(206), SITE(95722), t143525, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_64216)))}; invoke(t143522, NM(213), SITE(95723), t143523, uint32_t(3)); }); });
(void)({ const Value t143526 = P14_64217; ({ const Value t143527[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t143528 = T4_64208; ({ const Value t143529[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t143528, NM(206), SITE(95724), t143529, uint32_t(1)); }); })}; invoke(t143526, NM(212), SITE(95725), t143527, uint32_t(5)); }); });
(void)({ const Value t143530 = P14_64217; ({ const Value t143531[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t143532 = T4_64208; ({ const Value t143533[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t143532, NM(206), SITE(95726), t143533, uint32_t(1)); }); })}; invoke(t143530, NM(212), SITE(95727), t143531, uint32_t(5)); }); });
(void)({ const Value t143534 = P14_64217; ({ const Value t143535[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t143536[] = {K_64206, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143536, uint32_t(3)); })}; invoke(t143534, NM(212), SITE(95728), t143535, uint32_t(5)); }); });
(void)({ const Value t143537 = P14_64217; ({ const Value t143538[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t143539[] = {K_64206, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143539, uint32_t(3)); })}; invoke(t143537, NM(212), SITE(95729), t143538, uint32_t(5)); }); });
(void)({ const Value t143540 = P14_64217; ({ const Value t143541[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t143540, NM(213), SITE(95730), t143541, uint32_t(3)); }); });
(void)({ const Value t143542 = P14_64217; ({ const Value t143543[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t143544 = (num(get(K_64206, NM(105), SITE(95731))) * 3.0); (t143544 + j_64214); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t143545 = T4_64208; ({ const Value t143546[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t143545, NM(206), SITE(95732), t143546, uint32_t(1)); }); }), Value(false)}; invoke(t143542, NM(211), SITE(95733), t143543, uint32_t(3)); }); });
(void)({ const Value t143547 = P14_64217; ({ const Value t143548[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t143549 = T4_64208; ({ const Value t143550[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t143549, NM(206), SITE(95734), t143550, uint32_t(1)); }); })}; invoke(t143547, NM(215), SITE(95735), t143548, uint32_t(4)); }); });
(void)({ const Value t143551 = P14_64217; ({ const Value t143552[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t143553 = T4_64208; ({ const Value t143554[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t143553, NM(206), SITE(95736), t143554, uint32_t(1)); }); }), Value(false)}; invoke(t143551, NM(215), SITE(95737), t143552, uint32_t(5)); }); });
if (less(get(L2_64212, NM(189), SITE(95738)), Value(0.01), 1)) {
(void)({ const Value t143555[] = {K_64206, P14_64217, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_64214, 2.0)) ? G.WARM11_2069 : get(G.NEON3_2073, NM(25), SITE(95739))), Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t143555, uint32_t(6)); });
}
}
} }
{ double j_64218 = 0.0;
for (; (j_64218 < 3.0); (j_64218 = (j_64218 + 1.0))) {
{
double z_64219 = (num(get(i_64207, NM(88), SITE(95740))) - 45.0); Value P14_64220 = ({ const Value t143557[] = {K_64206, ({ const Value t143558 = K_64206; ({ const Value t143559[] = {Value(({ double t143562 = ({ double t143560 = (num(get(i_64207, NM(64), SITE(95741))) - 14.0); (t143560 + (j_64218 * 14.0)); }); (t143562 + (6.0 * std::sin(({ double t143561 = (num(get(K_64206, NM(105), SITE(95742))) * 0.05); (t143561 + j_64218); })))); })), Value(z_64219)}; invoke(t143558, NM(268), SITE(95743), t143559, uint32_t(2)); }); }), ({ const Value t143563 = K_64206; ({ const Value t143564[] = {Value(0.0), Value(z_64219)}; invoke(t143563, NM(269), SITE(95744), t143564, uint32_t(2)); }); }), Value(({ Value t143565 = get(K_64206, NM(166), SITE(95745)); (num(t143565) / num(add(Value(z_64219), get(K_64206, NM(257), SITE(95746))))); })), get(T4_64208, NM(204), SITE(95747))}; call(G.pen5_2078, undefined, t143557, uint32_t(5)); });
(void)({ const Value t143566 = P14_64220; ({ const Value t143567[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t143568 = T4_64208; ({ const Value t143569[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t143568, NM(206), SITE(95748), t143569, uint32_t(1)); }); })}; invoke(t143566, NM(461), SITE(95749), t143567, uint32_t(2)); }); });
}
} }
(void)({ css11_64211; undefined; });
return undefined;
}
// shop 71923
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_64810 = c[0]; Value i_64811 = c[1]; Value B12_64812 = c[2]; Value T4_64813 = c[3]; 
Value P14_64814 = ({ const Value t145288[] = {K_64810, ({ const Value t145289 = B12_64812; ({ const Value t145290[] = {Value(0.0)}; invoke(t145289, NM(90), SITE(96964), t145290, uint32_t(1)); }); }), ({ const Value t145291 = B12_64812; ({ const Value t145292[] = {Value(0.0)}; invoke(t145291, NM(207), SITE(96965), t145292, uint32_t(1)); }); }), get(B12_64812, NM(200), SITE(96966)), get(T4_64813, NM(205), SITE(96967))}; call(G.pen5_2078, undefined, t145288, uint32_t(5)); }); Value r_64815 = Value(function(w10560, "r", 1, {i_64811}, 2)); Value mat5_64816 = Value(function(w10561, "mat5", 1, {K_64810, T4_64813}, 2)); Value acc_64817 = ({ const Value t145293 = K_64810; ({ const Value t145294[] = {({ const Value t145295 = T4_64813; ({ const Value t145296[] = {get(T4_64813, NM(846), SITE(96968))}; invoke(t145295, NM(614), SITE(96969), t145296, uint32_t(1)); }); })}; invoke(t145293, NM(198), SITE(96970), t145294, uint32_t(1)); }); }); const Value t145297 = K_64810; needObject(t145297); Value c2_64818 = get(t145297, NM(110), SITE(96971)); Value L2_64819 = get(t145297, NM(154), SITE(96972));
(void)({ const double t145298 = 1.0; set(c2_64818, NM(144), Value(t145298), SITE(96973)); t145298; });
(void)({ const Value t145299 = P14_64814; ({ const Value t145300[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f10561(listed({Value(222.0), Value(214.0), Value(190.0)}), K_64810, T4_64813)}; invoke(t145299, NM(212), SITE(96974), t145300, uint32_t(5)); }); });
(void)({ const Value t145301 = P14_64814; ({ const Value t145302[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f10561(listed({Value(170.0), Value(172.0), Value(168.0)}), K_64810, T4_64813)}; invoke(t145301, NM(211), SITE(96975), t145302, uint32_t(2)); }); });
(void)({ const Value t145303 = P14_64814; ({ const Value t145304[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_64817}; invoke(t145303, NM(212), SITE(96976), t145304, uint32_t(5)); }); });
(void)({ const Value t145305 = P14_64814; ({ const Value t145306[] = {({ const Value t145307 = get(i_64811, NM(18), SITE(96977)); truthy(t145307) ? t145307 : TX(7600); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t145308 = get(i_64811, NM(18), SITE(96978)); truthy(t145308) ? t145308 : TX(7600); }), SITE(96979)))))), ({ const Value t145309 = K_64810; ({ const Value t145310[] = {G.WHITE12_2068, Value(0.95)}; invoke(t145309, NM(198), SITE(96980), t145310, uint32_t(2)); }); })}; invoke(t145305, NM(60), SITE(96981), t145306, uint32_t(5)); }); });
(void)({ const Value t145311 = T4_64813; ({ const Value t145312[] = {B12_64812}; invoke(t145311, NM(398), SITE(96982), t145312, uint32_t(1)); }); });
{ double e_64823 = 0.0;
for (; (e_64823 < 3.0); (e_64823 = (e_64823 + 1.0))) {
{ double q2_64824 = 0.0;
for (; ({ double t145315 = q2_64824; (t145315 < (4.0 - e_64823)); }); (q2_64824 = (q2_64824 + 1.0))) {
(void)({ const Value t145316 = P14_64814; ({ const Value t145317[] = {Value(({ double t145318 = ((-6.3) + (q2_64824 * 0.42)); (t145318 + (e_64823 * 0.21)); })), Value((e_64823 * 0.32)), Value(0.38), Value(0.3), f10561(({ Value t145320 = G.FRUIT3_2130; element(t145320, Jmod(({ double t145319 = q2_64824; (t145319 + e_64823); }), 5.0)); }), K_64810, T4_64813), Value(true)}; invoke(t145316, NM(212), SITE(96983), t145317, uint32_t(6)); }); });
} }
} }
Value pot_64820 = get(({ const Value t145321[] = {Value(3.0)}; call(G.areca_2095, undefined, t145321, uint32_t(1)); }), NM(194), SITE(96984));
for (Walk t145322(listed({Value((-8.6)), Value(9.2)})); t145322.next();) { Value a2_64825 = t145322.now();
{
(void)({ const Value t145323 = P14_64814; ({ const Value t145324[] = {Value((num(a2_64825) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f10561(listed({Value(176.0), Value(108.0), Value(76.0)}), K_64810, T4_64813)}; invoke(t145323, NM(212), SITE(96985), t145324, uint32_t(5)); }); });
for (Walk t145325(pot_64820); t145325.next();) { Value g_64826 = t145325.now();
(void)({ const Value t145326 = P14_64814; ({ const Value t145327[] = {({ const Value t145328 = g_64826; ({ const Value t145329[] = {Value(function(w10562, "", 1, {a2_64825}, 2))}; invoke(t145328, NM(41), SITE(96986), t145329, uint32_t(1)); }); }), f10561(listed({Value(99.0), Value(119.0), Value(74.0)}), K_64810, T4_64813), Value(false)}; invoke(t145326, NM(211), SITE(96987), t145327, uint32_t(3)); }); });
}
}
}
(void)({ const Value t145330 = G.littles6_2136; ({ const Value t145331[] = {K_64810, made(SHAPE(1689), {get(i_64811, NM(86), SITE(96988)), add(get(i_64811, NM(64), SITE(96989)), Value(11.4)), Value(45.0)}), made(SHAPE(1690), {({ const Value t145332 = P14_64814; ({ const Value t145333[] = {Value(11.4)}; invoke(t145332, NM(90), SITE(96990), t145333, uint32_t(1)); }); }), ({ const Value t145334 = P14_64814; ({ const Value t145335[] = {Value(0.0)}; invoke(t145334, NM(207), SITE(96991), t145335, uint32_t(1)); }); }), get(B12_64812, NM(200), SITE(96992)), get(T4_64813, NM(205), SITE(96993)), mat5_64816, Value(function(w10563, "shade", 0, {}, 0)), r_64815})}; invoke(t145330, NM(2848), SITE(96994), t145331, uint32_t(3)); }); });
if (less(f10560(Value(4.0), i_64811), Value(0.8), 0)) {
{ double e_64829 = 0.0;
for (; (e_64829 < 3.0); (e_64829 = (e_64829 + 1.0))) {
(void)({ const Value t145337[] = {P14_64814, Value(((-3.0) + (e_64829 * 0.6))), f10561(listed({Value(190.0), Value(58.0), Value(48.0)}), K_64810, T4_64813)}; call(G.stool_2133, undefined, t145337, uint32_t(3)); });
} }
}
if (less(get(L2_64819, NM(189), SITE(96995)), Value(0.01), 1)) {
(void)({ const Value t145338[] = {K_64810, P14_64814, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t145340 = G.NEON3_2073; element(t145340, ({ Value t145339 = listed({TX(20), TX(22), TX(2050)}); element(t145339, Jmod(num(get(i_64811, NM(86), SITE(96996))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2080, undefined, t145338, uint32_t(5)); });
}
return undefined;
}
// dawnballoons 73156
Value w10629(const Call& c) { Globals& G = *now_; (void)c;     Value K_65297 = c[0]; Value i_65298 = c[1]; Value T4_65299 = c[2]; 
double t_65300 = Jmod((Jmod(num(get(get(K_65297, NM(103), SITE(97781)), NM(104), SITE(97782))), 24.0) + 24.0), 24.0); double up6_65301 = ({ double t146728 = ({ Value t146725 = ({ const Value t146723[] = {Value(t_65300), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t146723, uint32_t(3)); }); (num(t146725) * (1.0 - num(({ const Value t146724[] = {Value(t_65300), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t146724, uint32_t(3)); })))); }); (t146728 * (1.0 - num(({ const Value t146726[] = {({ Value t146727 = get(get(K_65297, NM(102), SITE(97783)), NM(83), SITE(97784)); add(t146727, Value((num(get(get(K_65297, NM(102), SITE(97785)), NM(293), SITE(97786))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t146726, uint32_t(3)); })))); }); const Value t146729 = K_65297; needObject(t146729); Value c2_65302 = get(t146729, NM(110), SITE(97787)); Value L2_65303 = get(t146729, NM(154), SITE(97788)); Value css11_65304 = get(t146729, NM(198), SITE(97789)); Value mixc14_65305 = get(t146729, NM(199), SITE(97790));
if ((up6_65301 < 0.02)) {
return undefined;
}
{ Box* j_65306 = box(Value(0.0));
for (bool t146730 = false;; t146730 = true) { if (t146730) { j_65306 = box(j_65306->v); (j_65306->v = Value((num(j_65306->v) + 1.0)));
 } if (!less(j_65306->v, Value(9.0), 0)) break;
{
double z_65308 = (700.0 + (1500.0 * num(f10630(1.0, i_65298, j_65306)))); double m3_65309 = ({ Value t146731 = get(K_65297, NM(166), SITE(97791)); (num(t146731) / num(add(Value(z_65308), get(K_65297, NM(257), SITE(97792))))); }); double h4_65310 = ({ double t146735 = ({ double t146733 = (40.0 + (260.0 * num(f10630(2.0, i_65298, j_65306)))); (t146733 * num(({ const Value t146732[] = {Value(t_65300), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t146732, uint32_t(3)); }))); }); (t146735 + (8.0 * std::sin(num(({ double t146734 = (num(get(K_65297, NM(105), SITE(97793))) * 0.05); add(Value(t146734), j_65306->v); }))))); }); Value X_65311 = add(({ Value t146736 = get(i_65298, NM(64), SITE(97794)); add(t146736, Value(((num(f10630(3.0, i_65298, j_65306)) - 0.5) * 1100.0))); }), Value(((t_65300 - 6.0) * 160.0))); Value x_65312 = ({ const Value t146737 = K_65297; ({ const Value t146738[] = {X_65311, Value(z_65308)}; invoke(t146737, NM(268), SITE(97795), t146738, uint32_t(2)); }); }); Value y_65313 = ({ const Value t146739 = K_65297; ({ const Value t146740[] = {add(({ const Value t146741 = get(K_65297, NM(101), SITE(97796)); ({ const Value t146742[] = {get(i_65298, NM(64), SITE(97797))}; invoke(t146741, NM(344), SITE(97798), t146742, uint32_t(1)); }); }), Value(h4_65310)), Value(z_65308)}; invoke(t146739, NM(269), SITE(97799), t146740, uint32_t(2)); }); }); double R3_65314 = (11.0 * m3_65309); Value q2_65315 = ({ Value t146743 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t146743, double(i32((num(f10630(4.0, i_65298, j_65306)) * 4.0)) | i32(0.0))); }); double burn_65316 = Jpow(Jmax(0.0, std::sin(({ double t146744 = (num(get(K_65297, NM(105), SITE(97800))) * 0.7); (t146744 + (num(j_65306->v) * 2.0)); }))), 8.0);
if ((less(x_65312, Value((num(get(get(K_65297, NM(212), SITE(97801)), NM(0), SITE(97802))) - (R3_65314 * 2.0))), 0) || less(x_65312, add(get(K_65297, NM(272), SITE(97803)), Value((R3_65314 * 2.0))), 1))) {
continue;
}
(void)({ const Value t146745 = c2_65302; invoke(t146745, NM(54), SITE(97804), nullptr, uint32_t(0)); });
(void)({ const Value t146746 = c2_65302; const Value t146748 = get(t146746, NM(163), SITE(97805)); const double t146749 = (num(t146748) * up6_65301); set(t146746, NM(163), Value(t146749), SITE(97806)); t146749; });
Value col_65317 = ({ const Value t146750[] = {({ const Value t146751[] = {({ const Value t146752 = L2_65303; ({ const Value t146753[] = {q2_65315}; invoke(t146752, NM(237), SITE(97807), t146753, uint32_t(1)); }); }), get(L2_65303, NM(246), SITE(97808)), Value((0.2 + (z_65308 / 8000.0)))}; call(mixc14_65305, undefined, t146751, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_65316) * num(get(L2_65303, NM(189), SITE(97809)))))}; call(mixc14_65305, undefined, t146750, uint32_t(3)); });
(void)({ const Value t146754 = c2_65302; invoke(t146754, NM(141), SITE(97810), nullptr, uint32_t(0)); });
(void)({ const Value t146755 = c2_65302; ({ const Value t146756[] = {Value((num(x_65312) - (R3_65314 * 0.22))), y_65313}; invoke(t146755, NM(148), SITE(97811), t146756, uint32_t(2)); }); });
(void)({ const Value t146757 = c2_65302; ({ const Value t146758[] = {Value((num(x_65312) - (R3_65314 * 0.5))), Value((num(y_65313) - (R3_65314 * 0.6))), Value((num(x_65312) - R3_65314)), Value((num(y_65313) - (R3_65314 * 1.0))), Value((num(x_65312) - R3_65314)), Value((num(y_65313) - (R3_65314 * 1.5)))}; invoke(t146757, NM(340), SITE(97812), t146758, uint32_t(6)); }); });
(void)({ const Value t146759 = c2_65302; ({ const Value t146760[] = {x_65312, Value((num(y_65313) - (R3_65314 * 1.5))), Value(R3_65314), Value(M_PI), Value(0.0)}; invoke(t146759, NM(158), SITE(97813), t146760, uint32_t(5)); }); });
(void)({ const Value t146761 = c2_65302; ({ const Value t146762[] = {add(x_65312, Value(R3_65314)), Value((num(y_65313) - R3_65314)), add(x_65312, Value((R3_65314 * 0.5))), Value((num(y_65313) - (R3_65314 * 0.6))), add(x_65312, Value((R3_65314 * 0.22))), y_65313}; invoke(t146761, NM(340), SITE(97814), t146762, uint32_t(6)); }); });
(void)({ const Value t146763 = c2_65302; invoke(t146763, NM(146), SITE(97815), nullptr, uint32_t(0)); });
(void)({ const Value t146765 = ({ const Value t146764[] = {col_65317}; call(css11_65304, undefined, t146764, uint32_t(1)); }); set(c2_65302, NM(49), t146765, SITE(97816)); t146765; });
(void)({ const Value t146766 = c2_65302; invoke(t146766, NM(143), SITE(97817), nullptr, uint32_t(0)); });
(void)({ const Value t146768 = ({ const Value t146767[] = {get(K_65297, NM(204), SITE(97818)), Value(0.4)}; call(css11_65304, undefined, t146767, uint32_t(2)); }); set(c2_65302, NM(140), t146768, SITE(97819)); t146768; });
(void)({ const double t146769 = 0.7; set(c2_65302, NM(144), Value(t146769), SITE(97820)); t146769; });
(void)({ const Value t146770 = c2_65302; invoke(t146770, NM(145), SITE(97821), nullptr, uint32_t(0)); });
if ((R3_65314 > 5.0)) {
{
(void)({ const Value t146771 = c2_65302; invoke(t146771, NM(141), SITE(97822), nullptr, uint32_t(0)); });
for (Walk t146772(listed({Value((-0.45)), Value(0.45)})); t146772.next();) { Value e_65319 = t146772.now();
{
(void)({ const Value t146773 = c2_65302; ({ const Value t146774[] = {add(x_65312, Value(((num(e_65319) * R3_65314) * 0.3))), y_65313}; invoke(t146773, NM(148), SITE(97823), t146774, uint32_t(2)); }); });
(void)({ const Value t146775 = c2_65302; ({ const Value t146776[] = {add(x_65312, Value(((num(e_65319) * R3_65314) * 1.5))), Value((num(y_65313) - (R3_65314 * 1.3))), x_65312, Value((num(y_65313) - (R3_65314 * 2.5)))}; invoke(t146775, NM(329), SITE(97824), t146776, uint32_t(4)); }); });
}
}
(void)({ const Value t146777 = c2_65302; invoke(t146777, NM(145), SITE(97825), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146782 = ({ const Value t146778[] = {({ const Value t146779[] = {({ const Value t146780 = L2_65303; ({ const Value t146781[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t146780, NM(237), SITE(97826), t146781, uint32_t(1)); }); }), get(L2_65303, NM(246), SITE(97827)), Value(0.2)}; call(mixc14_65305, undefined, t146779, uint32_t(3)); })}; call(css11_65304, undefined, t146778, uint32_t(1)); }); set(c2_65302, NM(49), t146782, SITE(97828)); t146782; });
(void)({ const Value t146783 = c2_65302; ({ const Value t146784[] = {Value((num(x_65312) - (R3_65314 * 0.16))), add(y_65313, Value((R3_65314 * 0.32))), Value((R3_65314 * 0.32)), Value((R3_65314 * 0.24))}; invoke(t146783, NM(243), SITE(97829), t146784, uint32_t(4)); }); });
if (((burn_65316 > 0.1) && less(get(L2_65303, NM(189), SITE(97830)), Value(0.1), 1))) {
(void)({ const Value t146785[] = {K_65297, x_65312, Value((num(y_65313) - (R3_65314 * 0.1))), Value((R3_65314 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_65316))}; call(G.glow2_2079, undefined, t146785, uint32_t(6)); });
}
(void)({ const Value t146786 = c2_65302; invoke(t146786, NM(61), SITE(97831), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 73400
Value w10652(const Call& c) { (void)c;   const Value l_65474 = c.fn->held_()[0];  Value e_65487 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_65474, e_65487), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_65474, e_65487), 0.0), Value(0.3)), add(element(element(l_65474, e_65487), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_65474, e_65487), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_65474, e_65487), 0.0)) - 0.3)), add(element(element(l_65474, e_65487), 1.0), Value(1.2))})})});
}
// species 76088
Value w10856(const Call& c) { (void)c;     Value r_66728 = c[0]; Value d_66729 = c[1]; 
return (less(r_66728, Value(0.34), 0) ? listed({TX(7645), Value(9.0), Value(17.0)}) : (less(r_66728, Value(0.56), 0) ? listed({TX(63), Value(6.0), Value(11.0)}) : (less(r_66728, Value(0.72), 0) ? listed({TX(2021), Value(2.4), Value(5.0)}) : (less(r_66728, Value((0.92 - (num(d_66729) * 0.02))), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(7507), Value(1.6), Value(3.4)})))));
}
// function 76541
Value w10871(const Call& c) { (void)c;     Value p_66752 = c[0]; 
return ({ const Value t150537 = Value((num(p_66752) * 15.7)); ({ const Value t150538[] = {Value(2.0)}; invoke(t150537, NM(157), SITE(100045), t150538, uint32_t(1)); }); });
}
// function 77862
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value K0_67116 = c[0]; 
Value K_67117 = ({ const Value t151413[] = {K0_67116}; call(G.onPavement_2044, undefined, t151413, uint32_t(1)); }); Value t_67118 = ({ const Value t151414 = get(K_67117, NM(183), SITE(100509)); ({ const Value t151415[] = {Value(function(w10986, "", 1, {K_67117}, 2))}; invoke(t151414, NM(332), SITE(100510), t151415, uint32_t(1)); }); }); Value look7_67119 = ({ const Value t151420 = t_67118; !truthy(t151420) ? t151420 : get(({ Value t151419 = get(K_67117, NM(351), SITE(100511)); element(t151419, get(({ const Value t151416 = get(K_67117, NM(101), SITE(100512)); ({ const Value t151417[] = {Value((num(({ Value t151418 = get(t_67118, NM(64), SITE(100513)); add(t151418, get(t_67118, NM(65), SITE(100514))); })) / 2.0))}; invoke(t151416, NM(66), SITE(100515), t151417, uint32_t(1)); }); }), NM(68), SITE(100516))); }), NM(70), SITE(100517)); });
if ((equal(look7_67119, TX(1965)) || equal(look7_67119, TX(7654)))) {
(void)({ const Value t151421[] = {K_67117, look7_67119}; call(G.fronts10_2270, undefined, t151421, uint32_t(2)); });
} else {
(void)({ const Value t151422 = G.more4_2176; ({ const Value t151423[] = {K_67117}; invoke(t151422, NM(1350), SITE(100518), t151423, uint32_t(1)); }); });
}
return undefined;
}
// airboats 78910
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value K_67651 = c[0]; Value i_67652 = c[1]; Value T4_67653 = c[2]; 
const Value t152828 = T4_67653; needObject(t152828); Value r_67654 = get(t152828, NM(108), SITE(101342)); Value P14_67655 = ({ const Value t152829[] = {K_67651, i_67652, T4_67653}; call(G.begin_2315, undefined, t152829, uint32_t(3)); }); Value mat5_67656 = ({ const Value t152830[] = {K_67651}; call(G.near6_2075, undefined, t152830, uint32_t(1)); }); Value wood4_67657 = ({ const Value t152831[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_67656, undefined, t152831, uint32_t(1)); });
(void)({ const Value t152832 = P14_67655; ({ const Value t152833[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t152834[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_67656, undefined, t152834, uint32_t(1)); }), Value(false)}; invoke(t152832, NM(461), SITE(101343), t152833, uint32_t(3)); }); });
(void)({ const Value t152835 = P14_67655; ({ const Value t152836[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t152837[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_67656, undefined, t152837, uint32_t(1)); })}; invoke(t152835, NM(212), SITE(101344), t152836, uint32_t(5)); }); });
(void)({ const Value t152838 = P14_67655; ({ const Value t152839[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t152840[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_67656, undefined, t152840, uint32_t(1)); })}; invoke(t152838, NM(211), SITE(101345), t152839, uint32_t(2)); }); });
(void)({ const Value t152841 = P14_67655; ({ const Value t152842[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t152843[] = {K_67651, ({ const Value t152844[] = {Value(1.0)}; call(r_67654, undefined, t152844, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152843, uint32_t(2)); })}; invoke(t152841, NM(212), SITE(101346), t152842, uint32_t(5)); }); });
(void)({ const Value t152845 = P14_67655; ({ const Value t152846[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t152847[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_67656, undefined, t152847, uint32_t(1)); })}; invoke(t152845, NM(212), SITE(101347), t152846, uint32_t(5)); }); });
(void)({ const Value t152848 = P14_67655; ({ const Value t152849[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t152850[] = {K_67651, ({ const Value t152851[] = {Value(2.0)}; call(r_67654, undefined, t152851, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152850, uint32_t(2)); })}; invoke(t152848, NM(212), SITE(101348), t152849, uint32_t(5)); }); });
(void)({ const Value t152852 = P14_67655; ({ const Value t152853[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_67657, Value(Jmax(1.4, (0.3 * num(get(P14_67655, NM(200), SITE(101349))))))}; invoke(t152852, NM(213), SITE(101350), t152853, uint32_t(3)); }); });
(void)({ const Value t152854 = P14_67655; ({ const Value t152855[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t152856[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_67656, undefined, t152856, uint32_t(1)); })}; invoke(t152854, NM(212), SITE(101351), t152855, uint32_t(5)); }); });
(void)({ const Value t152857 = P14_67655; ({ const Value t152858[] = {TX(7760), Value(3.0), Value(5.55), Value(0.96), ({ const Value t152859 = K_67651; ({ const Value t152860[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t152859, NM(198), SITE(101352), t152860, uint32_t(1)); }); })}; invoke(t152857, NM(60), SITE(101353), t152858, uint32_t(5)); }); });
(void)({ const Value t152861 = P14_67655; ({ const Value t152862[] = {({ Value t152863 = listed({TX(7761), TX(7762), TX(7763)}); element(t152863, Jmod(num(get(i_67652, NM(86), SITE(101354))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t152864 = K_67651; ({ const Value t152865[] = {G.WHITE15_2304, Value(0.95)}; invoke(t152864, NM(198), SITE(101355), t152865, uint32_t(2)); }); })}; invoke(t152861, NM(60), SITE(101356), t152862, uint32_t(5)); }); });
(void)({ const Value t152866[] = {K_67651, P14_67655, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2073, NM(25), SITE(101357)), Value(1.2)}; call(G.tube4_2080, undefined, t152866, uint32_t(5)); });
{ double e_67658 = 0.0;
for (; (e_67658 < 2.0); (e_67658 = (e_67658 + 1.0))) {
(void)({ Value t152875 = ({ const Value t152868[] = {K_67651, ({ const Value t152869 = P14_67655; ({ const Value t152870[] = {Value((12.0 + (e_67658 * 9.0)))}; invoke(t152869, NM(90), SITE(101358), t152870, uint32_t(1)); }); }), ({ const Value t152871 = P14_67655; ({ const Value t152872[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t152873 = get(K_67651, NM(105), SITE(101359)); add(t152873, Value(e_67658)); }))))))}; invoke(t152871, NM(207), SITE(101360), t152872, uint32_t(1)); }); }), get(P14_67655, NM(200), SITE(101361)), get(P14_67655, NM(205), SITE(101362))}; call(G.pen5_2078, undefined, t152868, uint32_t(5)); }); f2827(K_67651, t152875, mat5_67656, ({ Value t152874 = get(i_67652, NM(86), SITE(101363)); add(t152874, Value(e_67658)); }), Value(0.0), false); });
} }
(void)({ const Value t152876 = P14_67655; ({ const Value t152877[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_67657}; invoke(t152876, NM(212), SITE(101364), t152877, uint32_t(5)); }); });
(void)({ const Value t152878[] = {K_67651, i_67652, Value((num(get(i_67652, NM(88), SITE(101365))) - 4.0)), listed({listed({Value((-12.0)), TX(1274), ({ Value t152879 = G.COATS4_2320; element(t152879, Jmod(num(get(i_67652, NM(86), SITE(101366))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2040), ({ Value t152880 = G.COATS4_2320; element(t152880, Jmod(double(i32(num(get(i_67652, NM(86), SITE(101367)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2318, undefined, t152878, uint32_t(4)); });
(void)({ const Value t152881[] = {K_67651, P14_67655, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152881, uint32_t(4)); });
return undefined;
}
// r 79085
Value f11085(double e_67757, Value i_67744, Box* j_67750) { Globals& G = *now_; 
return ({ const Value t153329[] = {get(i_67744, NM(86), SITE(101656)), j_67750->v, Value(e_67757)}; call(G.hash_29, undefined, t153329, uint32_t(3)); });
}
// species 83055
Value w11424(const Call& c) { (void)c;     Value r_69858 = c[0]; 
return (less(r_69858, Value(0.4), 0) ? listed({TX(2034), Value(9.0), Value(15.0)}) : (less(r_69858, Value(0.62), 0) ? listed({TX(7920), Value(13.0), Value(22.0)}) : (less(r_69858, Value(0.9), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : listed({TX(7916), Value(1.0), Value(2.0)}))));
}
// function 83789
Value w11480(const Call& c) { (void)c;      
return construct(global(NM(433), SITE(105304)), nullptr, uint32_t(0));
}
// R3 84401
double f11539(double u_70229, Value w_70219) { 
return ({ double t160020 = (num(w_70219) / 2.0); (t160020 - ((num(w_70219) * 0.34) * Jpow(u_70229, 1.3))); });
}
// door2 84641
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70412 = c[0]; Value x_70413 = c[1]; Value w_70414 = c[2]; Value h4_70415 = c[3]; Value q2_70416 = c[4]; 
(void)({ const Value t160346 = B12_70412; ({ const Value t160347[] = {Value((num(x_70413) - 0.1)), Value(0.0), add(w_70414, Value(0.2)), add(h4_70415, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t160346, NM(212), SITE(105724), t160347, uint32_t(6)); }); });
(void)({ const Value t160348 = B12_70412; ({ const Value t160349[] = {x_70413, Value(0.0), w_70414, h4_70415, q2_70416, Value(0.5)}; invoke(t160348, NM(212), SITE(105725), t160349, uint32_t(6)); }); });
(void)({ const Value t160350 = B12_70412; ({ const Value t160351[] = {add(x_70413, Value((num(w_70414) * 0.2))), Value((num(h4_70415) * 0.55)), Value((num(w_70414) * 0.6)), Value((num(h4_70415) * 0.32)), ({ const Value t160352 = B12_70412; ({ const Value t160353[] = {G.WARM17_2519, Value(0.9), Value(0.4)}; invoke(t160352, NM(81), SITE(105726), t160353, uint32_t(3)); }); }), Value(0.4)}; invoke(t160350, NM(212), SITE(105727), t160351, uint32_t(6)); }); });
(void)({ const Value t160354 = B12_70412; ({ const Value t160355[] = {add(x_70413, Value((num(w_70414) * 0.85))), Value((num(h4_70415) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t160354, NM(215), SITE(105728), t160355, uint32_t(4)); }); });
return undefined;
}
// hx5 85455
Value w11657(const Call& c) { (void)c;     Value s2_70815 = c[0]; 
return ({ const Value t161360 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t161361[] = {Value(function(w11658, "", 1, {s2_70815}, 2))}; invoke(t161360, NM(41), SITE(106279), t161361, uint32_t(1)); }); });
}
// domePlace 85494
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value w_70865 = c[0]; Value d_70866 = c[1]; 
return ({ const Value t161418[] = {w_70865, add(TX(5423), Value(Jround(num(get(d_70866, NM(64), SITE(106324)))))), Value(function(w11674, "", 0, {d_70866, w_70865}, 2))}; call(G.remember_2582, undefined, t161418, uint32_t(3)); });
}
// a 86204
Value w11708(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// who 89298
Value w11861(const Call& c) { (void)c;     Value K_71691 = c[0]; Value X_71692 = c[1]; Value z_71693 = c[2]; Value o_71694 = c[3]; 
(void)({ const Value t163567 = o_71694; Value t163566 = get(t163567, NM(1), SITE(107592)); if (t163566.none()) { t163566 = Value(Jround(num(X_71692))); set(t163567, NM(1), t163566, SITE(107593)); } t163566; });
double m3_71695 = ({ Value t163568 = get(K_71691, NM(166), SITE(107594)); (num(t163568) / num(add(z_71693, get(K_71691, NM(257), SITE(107595))))); }); Value x_71696 = ({ const Value t163569 = K_71691; ({ const Value t163570[] = {X_71692, z_71693}; invoke(t163569, NM(268), SITE(107596), t163570, uint32_t(2)); }); });
if ((less(x_71696, Value((num(get(get(K_71691, NM(212), SITE(107597)), NM(0), SITE(107598))) - 30.0)), 0) || less(x_71696, add(get(K_71691, NM(272), SITE(107599)), Value(30.0)), 1))) {
return undefined;
}
Value y_71697 = add(({ const Value t163571 = K_71691; ({ const Value t163572[] = {(less(z_71693, Value(52.0), 0) ? ({ const Value t163573 = get(K_71691, NM(101), SITE(107600)); ({ const Value t163574[] = {X_71692}; invoke(t163573, NM(344), SITE(107601), t163574, uint32_t(1)); }); }) : ({ const Value t163575 = get(K_71691, NM(63), SITE(107602)); ({ const Value t163576[] = {X_71692, z_71693}; invoke(t163575, NM(6), SITE(107603), t163576, uint32_t(2)); }); })), z_71693}; invoke(t163571, NM(269), SITE(107604), t163572, uint32_t(2)); }); }), Value(1.0)); const Value t163577 = K_71691; needObject(t163577); Value c2_71698 = get(t163577, NM(110), SITE(107605)); Value L2_71699 = get(t163577, NM(154), SITE(107606));
if (less(get(L2_71699, NM(230), SITE(107607)), Value(0.05), 1)) {
(void)({ Value t163579 = add(x_71696, Value(((num(({ const Value t163578 = get(o_71694, NM(616), SITE(107608)); truthy(t163578) ? t163578 : Value(0.0); })) * m3_71695) * 0.3))); Value t163580 = Value(function(w11862, "", 1, {K_71691}, 2)); f60(c2_71698, t163579, y_71697, (0.42 * m3_71695), Value(Jmax(1.0, (0.06 * m3_71695))), t163580, (0.4 * num(get(L2_71699, NM(230), SITE(107609))))); });
}
(void)f3232(K_71691, x_71696, y_71697, m3_71695, o_71694);
return undefined;
}
// q2 89805
Value f11889(double p_71862, double w_71863, double u_71859, double v_71860) { 
return listed({Value(((3.6 + (p_71862 * u_71859)) - (w_71863 * v_71860))), Value(((14.0 + (p_71862 * v_71860)) + (w_71863 * u_71859)))});
}
// seasonHue 91296
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_72583 = c[0]; 
Value d_72584 = ({ const Value t165466[] = {K_72583}; call(G.dayOf2_2789, undefined, t165466, uint32_t(1)); }); Value r_72585 = ({ const Value t165467 = G.WHEN_2794; ({ const Value t165468[] = {d_72584}; invoke(t165467, NM(596), SITE(108604), t165468, uint32_t(1)); }); }); double b_72586 = ({ Value t165471 = ({ const Value t165469 = G.WHEN_2794; ({ const Value t165470[] = {d_72584}; invoke(t165469, NM(248), SITE(108605), t165470, uint32_t(1)); }); }); (num(t165471) * (1.0 - num(r_72585))); }); Value s2_72587 = ({ const Value t165472 = G.WHEN_2794; ({ const Value t165473[] = {Value((num(d_72584) - 5.0))}; invoke(t165472, NM(2882), SITE(108606), t165473, uint32_t(1)); }); });
return listed({({ const Value t165474[] = {({ const Value t165475[] = {({ const Value t165476[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_72585}; call(G.rgb4_2796, undefined, t165476, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_72586 * 0.85))}; call(G.rgb4_2796, undefined, t165475, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_72587) * 0.5))}; call(G.rgb4_2796, undefined, t165474, uint32_t(3)); }), ({ const Value t165477[] = {({ const Value t165478[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_72585}; call(G.rgb4_2796, undefined, t165478, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_72586 * 0.8))}; call(G.rgb4_2796, undefined, t165477, uint32_t(3)); })});
}
// function 92019
Value w12062(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72780 = c.fn->held_()[0]; const Value P14_72781 = c.fn->held_()[1]; const Value G15_72784 = c.fn->held_()[2]; const double n3_72786 = num(c.fn->held_()[3]); const Value X_72785 = c.fn->held_()[4]; const Value r_72782 = c.fn->held_()[5];   
return ({ const Value t165736[] = {K_72780, P14_72781, Value(0.0), Value((num(G15_72784) * 0.48)), Value((n3_72786 + 1.0)), X_72785, made(SHAPE(1807), {Value((7.0 + double(i32((num(({ const Value t165737[] = {Value(3.0)}; call(r_72782, undefined, t165737, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2878, undefined, t165736, uint32_t(7)); });
}
// cornershrineOr 92058
Value w12071(const Call& c) { (void)c;     Value K_72811 = c[0]; Value P14_72812 = c[1]; Value r_72813 = c[2]; Value i_72814 = c[3]; Value G15_72815 = c[4]; Value X_72816 = c[5]; 
return (less(({ const Value t165765[] = {Value(9.0)}; call(r_72813, undefined, t165765, uint32_t(1)); }), Value(0.7), 0) ? f3382(K_72811, P14_72812, 0.4, (num(G15_72815) - 0.8), std::fabs(num(i_72814))) : f3395(K_72811, P14_72812, 0.3, (num(G15_72815) - 0.6), std::fabs(num(i_72814)), X_72816));
}
// pick7 92933
Value f12103(double q2_73010, Value seed2_72998) { Globals& G = *now_; 
return ({ Value t166135 = G.BAND_2788; element(t166135, ({ const Value t166134[] = {add(Value((q2_73010 * 5.0)), seed2_72998), Value(8.0)}; call(G.mod2_2855, undefined, t166134, uint32_t(2)); })); });
}
// laketorii 93974
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value K_73337 = c[0]; Value i_73338 = c[1]; Value T4_73339 = c[2]; 
Value P14_73340 = ({ const Value t167056[] = {K_73337, get(T4_73339, NM(90), SITE(109386)), ({ const Value t167057 = K_73337; ({ const Value t167058[] = {Value(0.0), get(i_73338, NM(88), SITE(109387))}; invoke(t167057, NM(269), SITE(109388), t167058, uint32_t(2)); }); }), get(T4_73339, NM(200), SITE(109389)), get(T4_73339, NM(204), SITE(109390))}; call(G.pen6_2792, undefined, t167056, uint32_t(5)); });
(void)({ const Value t167059[] = {K_73337, P14_73340, Value(0.0), Value(9.0), G.VERM_2786, made(SHAPE(1816), {Value(1.0)})}; call(G.torii_2812, undefined, t167059, uint32_t(6)); });
(void)({ const Value t167060[] = {K_73337, P14_73340, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2928, undefined, t167060, uint32_t(4)); });
(void)({ const Value t167061 = P14_73340; ({ const Value t167062[] = {({ const Value t167063[] = {get(i_73338, NM(86), SITE(109391)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t167063, uint32_t(7)); }), ({ const Value t167064 = T4_73339; ({ const Value t167065[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t167064, NM(206), SITE(109392), t167065, uint32_t(1)); }); })}; invoke(t167061, NM(211), SITE(109393), t167062, uint32_t(2)); }); });
return undefined;
}
// function 94662
Value w12201(const Call& c) { (void)c;   const Value q2_73763 = c.fn->held_()[0];  Value e_73764 = c[0]; 
return ({ const Value t168299[] = {({ const Value t168300 = q2_73763; ({ const Value t168301[] = {e_73764, add(e_73764, Value(2.0))}; invoke(t168300, NM(197), SITE(110051), t168301, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(110050)), undefined, t168299, uint32_t(2)); });
}
// deliveryman 95199
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_74166 = c[0]; Value q2_74167 = c[1]; Value T4_74168 = c[2]; 
(void)({ const Value t169437[] = {K_74166, get(q2_74167, NM(64), SITE(110698)), get(q2_74167, NM(88), SITE(110699)), get(q2_74167, NM(92), SITE(110700)), Value(36.0), Value(1.3), Value(object()), Value(function(w12267, "", 3, {K_74166, q2_74167, T4_74168}, 2))}; call(G.goes_2910, undefined, t169437, uint32_t(8)); });
return undefined;
}
// yatai 95281
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value K_74219 = c[0]; Value q2_74220 = c[1]; Value T4_74221 = c[2]; 
Value P14_74222 = ({ const Value t169648[] = {K_74219, T4_74221}; call(G.at7_2945, undefined, t169648, uint32_t(2)); }); Value f3_74223 = ({ const Value t169649[] = {K_74219}; call(G.near6_2075, undefined, t169649, uint32_t(1)); }); Value red_74224 = ({ Value t169651 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t169651, ({ const Value t169650[] = {get(q2_74220, NM(92), SITE(110809)), Value(3.0)}; call(G.mod2_2855, undefined, t169650, uint32_t(2)); })); }); const Value t169654 = listOf(({ Value t169653 = listed({listed({TX(2201), Value(1.0)}), listed({TX(8187), Value(0.0)}), listed({TX(2203), Value(1.0)}), listed({TX(8188), Value(0.0)})}); element(t169653, ({ const Value t169652[] = {get(q2_74220, NM(92), SITE(110810)), Value(4.0)}; call(G.mod2_2855, undefined, t169652, uint32_t(2)); })); })); Value name_74225 = element(t169654, 0.0); Value big3_74226 = element(t169654, 1.0);
(void)({ const Value t169655 = T4_74221; ({ const Value t169656[] = {get(T4_74221, NM(0), SITE(110811)), get(T4_74221, NM(33), SITE(110812)), Value(2.4)}; invoke(t169655, NM(289), SITE(110813), t169656, uint32_t(3)); }); });
(void)({ const Value t169657 = P14_74222; ({ const Value t169658[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t169659[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_74223, undefined, t169659, uint32_t(1)); }), Value(1.6)}; invoke(t169657, NM(213), SITE(110814), t169658, uint32_t(3)); }); });
(void)({ const Value t169660 = P14_74222; ({ const Value t169661[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t169662[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_74223, undefined, t169662, uint32_t(1)); })}; invoke(t169660, NM(212), SITE(110815), t169661, uint32_t(5)); }); });
(void)({ const Value t169663 = P14_74222; ({ const Value t169664[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t169665[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_74223, undefined, t169665, uint32_t(1)); })}; invoke(t169663, NM(211), SITE(110816), t169664, uint32_t(2)); }); });
(void)({ const Value t169666[] = {K_74219, P14_74222, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_74224, name_74225}; call(G.noren_2815, undefined, t169666, uint32_t(8)); });
for (Walk t169667(listed({Value((-2.5)), Value(2.5)})); t169667.next();) { Value a2_74227 = t169667.now();
(void)({ const Value t169668[] = {K_74219, P14_74222, a2_74227, Value(2.0), Value(0.5), Value(0.8), TX(26)}; call(G.chochin_2814, undefined, t169668, uint32_t(7)); });
}
if (less(({ const Value t169669[] = {K_74219}; call(G.eve3_2801, undefined, t169669, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t169670[] = {K_74219, ({ const Value t169671 = P14_74222; ({ const Value t169672[] = {Value(0.0)}; invoke(t169671, NM(90), SITE(110817), t169672, uint32_t(1)); }); }), ({ const Value t169673 = P14_74222; ({ const Value t169674[] = {Value(1.5)}; invoke(t169673, NM(207), SITE(110818), t169674, uint32_t(1)); }); }), Value((3.6 * num(get(P14_74222, NM(200), SITE(110819))))), G.WARM21_2782, Value((0.75 * num(({ const Value t169675[] = {K_74219}; call(G.eve3_2801, undefined, t169675, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t169670, uint32_t(6)); });
}
(void)({ const Value t169676[] = {K_74219, P14_74222, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_74220, NM(92), SITE(110820))}; call(G.steam_2850, undefined, t169676, uint32_t(8)); });
(void)({ const Value t169677 = K_74219; ({ const Value t169678[] = {add(get(q2_74220, NM(64), SITE(110821)), Value(0.4)), add(get(q2_74220, NM(88), SITE(110822)), Value(0.5)), ({ Obj* t169679 = object(6); copyInto(t169679, ({ const Value t169680 = K_74219; ({ const Value t169681[] = {get(q2_74220, NM(92), SITE(110823))}; invoke(t169680, NM(330), SITE(110824), t169681, uint32_t(1)); }); })); t169679->put(NM(112), TX(6887)); t169679->put(NM(125), Value(1.0)); t169679->put(NM(126), TX(2081)); t169679->put(NM(95), TX(615)); t169679->put(NM(105), get(K_74219, NM(105), SITE(110825))); Value{t169679}; })}; invoke(t169677, NM(107), SITE(110826), t169678, uint32_t(3)); }); });
{ double e_74228 = 0.0;
for (; (e_74228 < 3.0); (e_74228 = (e_74228 + 1.0))) {
(void)({ const Value t169683 = K_74219; ({ const Value t169684[] = {Value(({ double t169685 = (num(get(q2_74220, NM(64), SITE(110827))) - 1.4); (t169685 + (e_74228 * 1.2)); })), Value((num(get(q2_74220, NM(88), SITE(110828))) - 0.35)), ({ Obj* t169686 = object(4); copyInto(t169686, ({ const Value t169687 = K_74219; ({ const Value t169688[] = {({ Value t169689 = add(get(q2_74220, NM(92), SITE(110829)), Value(3.0)); add(t169689, Value(e_74228)); })}; invoke(t169687, NM(330), SITE(110830), t169688, uint32_t(1)); }); })); t169686->put(NM(95), (truthy(big3_74226) ? TX(856) : TX(51))); t169686->put(NM(517), (truthy(big3_74226) ? TX(1034) : ({ 0.0; undefined; }))); t169686->put(NM(96), Value((truthy(double(i32(e_74228) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t169686}; })}; invoke(t169683, NM(107), SITE(110831), t169684, uint32_t(3)); }); });
} }
return undefined;
}
// deers 95552
Value w12303(const Call& c) { (void)c;     Value K_74411 = c[0]; Value q2_74412 = c[1]; Value T4_74413 = c[2]; 
double n3_74414 = (2.0 + double(i32((num(({ const Value t170235 = T4_74413; ({ const Value t170236[] = {Value(1.0)}; invoke(t170235, NM(108), SITE(111157), t170236, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74415 = 0.0;
for (; (j_74415 < n3_74414); (j_74415 = (j_74415 + 1.0))) {
(void)({ const Value t170238 = K_74411; ({ const Value t170239[] = {TX(8209), ({ Value t170243 = ({ Value t170240 = get(q2_74412, NM(64), SITE(111158)); add(t170240, Value(((j_74415 - (n3_74414 / 2.0)) * 2.0))); }); add(t170243, ({ const Value t170241 = T4_74413; ({ const Value t170242[] = {Value((3.0 + j_74415))}; invoke(t170241, NM(108), SITE(111159), t170242, uint32_t(1)); }); })); }), Value(({ Value t170244 = get(q2_74412, NM(88), SITE(111160)); (num(t170244) - (0.6 * double(i32(j_74415) & i32(1.0)))); })), made(SHAPE(1829), {Value((less(({ const Value t170245 = T4_74413; ({ const Value t170246[] = {Value((8.0 + j_74415))}; invoke(t170245, NM(108), SITE(111161), t170246, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170247 = (num(get(K_74411, NM(105), SITE(111162))) * 0.23); (t170247 + (j_74415 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8210), TX(8211), Value(((j_74415 == (n3_74414 - 1.0)) ? 0.7 : 1.0)), Value(({ double t170248 = (num(get(K_74411, NM(105), SITE(111163))) * 3.0); (t170248 + j_74415); }))})}; invoke(t170238, NM(926), SITE(111164), t170239, uint32_t(4)); }); });
} }
return undefined;
}
// monkeys 95565
Value w12305(const Call& c) { (void)c;     Value K_74423 = c[0]; Value q2_74424 = c[1]; Value T4_74425 = c[2]; 
double n3_74426 = (3.0 + double(i32((num(({ const Value t170275 = T4_74425; ({ const Value t170276[] = {Value(1.0)}; invoke(t170275, NM(108), SITE(111179), t170276, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74427 = 0.0;
for (; (j_74427 < n3_74426); (j_74427 = (j_74427 + 1.0))) {
{
bool go4_74428 = less(({ const Value t170278 = T4_74425; ({ const Value t170279[] = {Value((3.0 + j_74427))}; invoke(t170278, NM(108), SITE(111180), t170279, uint32_t(1)); }); }), Value(0.3), 0); double u_74429 = ({ double t170280 = (num(get(K_74423, NM(105), SITE(111181))) * 0.27); (t170280 + (j_74427 * 2.0)); });
(void)({ const Value t170281 = K_74423; ({ const Value t170282[] = {(go4_74428 ? TX(8214) : TX(570)), add(({ Value t170283 = get(q2_74424, NM(64), SITE(111182)); add(t170283, Value(((j_74427 - (n3_74426 / 2.0)) * 1.3))); }), Value((go4_74428 ? (std::sin(u_74429) * 2.4) : 0.0))), get(q2_74424, NM(88), SITE(111183)), made(SHAPE(1830), {Value((go4_74428 ? ((std::cos(u_74429) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t170284 = T4_74425; ({ const Value t170285[] = {Value((9.0 + j_74427))}; invoke(t170284, NM(108), SITE(111184), t170285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_74428 ? Value(((((std::sin(u_74429) * 2.4) * ((std::cos(u_74429) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t170287 = (num(({ const Value t170286 = get(q2_74424, NM(92), SITE(111185)); truthy(t170286) ? t170286 : Value(1.0); })) * 7.0); (t170287 + j_74427); })), Value((go4_74428 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t170288 = (num(get(K_74423, NM(105), SITE(111186))) * 0.17); (t170288 + (j_74427 * 2.0)); })) * 5.0) - 2.0))))), TX(8131), TX(8132), Value(((j_74427 == 2.0) ? 0.6 : 1.0))})}; invoke(t170281, NM(926), SITE(111187), t170282, uint32_t(4)); }); });
}
} }
return undefined;
}
// behind 96126
Value w12350(const Call& c) { (void)c;     Value K_74662 = c[0]; 
(void)f3466(K_74662);
(void)f3436(K_74662, undefined);
(void)f3529(K_74662);
(void)f3541(K_74662);
return undefined;
}
// near 97960
Value w12468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75076 = c[0]; Value b_75077 = c[1]; 
Value out8_75078 = Value(array());
for (Walk t171550(({ const Value t171551 = get(get(self, NM(110), SITE(111992)), NM(30), SITE(111993)); ({ const Value t171552[] = {Value((num(a2_75076) - G.REACH4_3077)), add(b_75077, Value(G.REACH4_3077)), TX(165)}; invoke(t171551, NM(73), SITE(111994), t171552, uint32_t(3)); }); })); t171550.next();) { Value i_75079 = t171550.now();
{
if (!truthy(({ const Value t171553[] = {i_75079}; call(G.isTrain_236, undefined, t171553, uint32_t(1)); }))) {
continue;
}
Value g_75080 = ({ const Value t171554 = get(get(self, NM(110), SITE(111995)), NM(2917), SITE(111996)); ({ const Value t171555[] = {i_75079, Value(4.6)}; invoke(t171554, NM(1471), SITE(111997), t171555, uint32_t(2)); }); });
if (((!truthy(({ const Value t171556[] = {g_75080}; call(G.isTrain_236, undefined, t171556, uint32_t(1)); })) || less(a2_75076, add(({ Value t171558 = get(g_75080, NM(64), SITE(111998)); add(t171558, get(({ Value t171557 = G.LINES_3075; element(t171557, get(g_75080, NM(149), SITE(111999))); }), NM(321), SITE(112000))); }), Value(80.0)), 1)) || less(b_75077, Value((({ Value t171560 = get(g_75080, NM(64), SITE(112001)); (num(t171560) - num(get(({ Value t171559 = G.LINES_3075; element(t171559, get(g_75080, NM(149), SITE(112002))); }), NM(321), SITE(112003)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t171561 = out8_75078; ({ const Value t171562[] = {({ const Value t171563 = self; ({ const Value t171564[] = {g_75080}; invoke(t171563, NM(204), SITE(112004), t171564, uint32_t(1)); }); })}; invoke(t171561, NM(5), SITE(112005), t171562, uint32_t(1)); }); });
}
}
return out8_75078;
}
// crowd 98921
Value w12542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75531 = c[0]; Value X12_75532 = c[1]; Value d_75533 = c[2]; Value t172117 = c[3]; if (t172117.undef()) t172117 = Value(0.8); Value each4_75534 = t172117; Value t172118 = c[4]; if (t172118.undef()) t172118 = Value(0.38); Value y_75535 = t172118; 
if (truthy(({ const Value t172119 = get(self, NM(350), SITE(112381)); !truthy(t172119) ? t172119 : Value(less(y_75535, Value(0.4), 0)); }))) {
{
if (less(({ const Value t172120 = get(self, NM(1656), SITE(112382)); !t172120.none() ? t172120 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t172121 = G.FENCE_3133; ({ const Value t172122[] = {self, X02_75531, X12_75532, Value((num(d_75533) - 0.18))}; invoke(t172121, NM(818), SITE(112383), t172122, uint32_t(4)); }); });
}
}
{ Value X_75536 = add(X02_75531, Value(0.3));
for (; less(X_75536, X12_75532, 0); (void)(X_75536 = ({ Value t172124 = X_75536; add(t172124, Value((num(each4_75534) * (0.7 + (0.6 * num(({ const Value t172123 = self; invoke(t172123, NM(108), SITE(112384), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t172128 = ({ const Value t172126 = self; invoke(t172126, NM(108), SITE(112385), nullptr, uint32_t(0)); }); less(t172128, ({ const Value t172127 = get(self, NM(1656), SITE(112386)); !t172127.none() ? t172127 : Value(1.0); }), 0); })) {
(void)({ const Value t172129 = self; ({ const Value t172130[] = {X_75536, add(d_75533, Value((0.35 * num(({ const Value t172131 = self; invoke(t172131, NM(108), SITE(112387), nullptr, uint32_t(0)); }))))), y_75535}; invoke(t172129, NM(1638), SITE(112388), t172130, uint32_t(3)); }); });
}
} }
return undefined;
}
// steps 99103
Value w12565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75683 = c[0]; Value w_75684 = c[1]; Value d_75685 = c[2]; Value rows3_75686 = c[3]; Value t172419 = c[4]; if (t172419.undef()) t172419 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_75687 = t172419; 
(void)({ const Value t172420 = self; ({ const Value t172421[] = {add(X_75683, Value((num(w_75684) / 2.0))), d_75685}; invoke(t172420, NM(6), SITE(112543), t172421, uint32_t(2)); }); });
{ double r_75690 = 0.0;
for (; less(Value(r_75690), rows3_75686, 0); (r_75690 = (r_75690 + 1.0))) {
{
double y2_75691 = (0.55 + (r_75690 * 0.42)); Value e2_75692 = add(d_75685, Value((r_75690 * 0.8)));
(void)({ const Value t172423 = self; ({ const Value t172424[] = {X_75683, add(X_75683, w_75684), Value((y2_75691 - 0.09)), Value(y2_75691), e2_75692, c2_75687}; invoke(t172423, NM(317), SITE(112544), t172424, uint32_t(6)); }); });
(void)({ const Value t172425 = self; ({ const Value t172426[] = {X_75683, add(X_75683, w_75684), e2_75692, add(e2_75692, Value(0.34)), Value(y2_75691), Value(y2_75691), ({ const Value t172427[] = {c2_75687, Value(1.08)}; call(G.dim5_3127, undefined, t172427, uint32_t(2)); })}; invoke(t172425, NM(397), SITE(112545), t172426, uint32_t(7)); }); });
(void)({ const Value t172428 = self; ({ const Value t172429[] = {X_75683, add(X_75683, w_75684), Value((y2_75691 - 0.42)), Value((y2_75691 - 0.09)), add(e2_75692, Value(0.3)), ({ const Value t172430[] = {get(G.C2_3128, NM(189), SITE(112546)), Value(1.15)}; call(G.dim5_3127, undefined, t172430, uint32_t(2)); })}; invoke(t172428, NM(317), SITE(112547), t172429, uint32_t(6)); }); });
(void)({ const Value t172431 = self; ({ const Value t172432[] = {add(X_75683, Value(0.2)), Value((num(add(X_75683, w_75684)) - 0.2)), add(e2_75692, Value(0.16)), Value(y2_75691)}; invoke(t172431, NM(2924), SITE(112548), t172432, uint32_t(4)); }); });
}
} }
double y_75688 = (0.55 + ((num(rows3_75686) - 1.0) * 0.42)); Value e_75689 = add(d_75685, Value((num(rows3_75686) * 0.8)));
{ double i_75693 = 0.0;
for (; (i_75693 <= 3.0); (i_75693 = (i_75693 + 1.0))) {
{
Value q2_75694 = add(X_75683, Value(((num(w_75684) * i_75693) / 3.0)));
(void)({ const Value t172434 = self; ({ const Value t172435[] = {Value((num(q2_75694) - 0.03)), Value(0.0), d_75685, add(q2_75694, Value(0.03)), Value(y_75688), e_75689, Value(0.05), get(G.C2_3128, NM(1667), SITE(112549))}; invoke(t172434, NM(550), SITE(112550), t172435, uint32_t(8)); }); });
(void)({ const Value t172436 = self; ({ const Value t172437[] = {q2_75694, e_75689, Value(0.0), Value((y_75688 + 1.0)), Value(0.06), get(G.C2_3128, NM(1667), SITE(112551))}; invoke(t172436, NM(440), SITE(112552), t172437, uint32_t(6)); }); });
}
} }
(void)({ const Value t172438 = self; ({ const Value t172439[] = {X_75683, add(X_75683, w_75684), Value((y_75688 + 0.95)), Value((y_75688 + 1.0)), e_75689, get(G.C2_3128, NM(1667), SITE(112553))}; invoke(t172438, NM(317), SITE(112554), t172439, uint32_t(6)); }); });
(void)({ const Value t172440 = self; ({ const Value t172441[] = {X_75683, add(X_75683, w_75684), Value((y_75688 + 0.5)), Value((y_75688 + 0.54)), e_75689, get(G.C2_3128, NM(1667), SITE(112555))}; invoke(t172440, NM(317), SITE(112556), t172441, uint32_t(6)); }); });
return undefined;
}
// dim6 100566
Value w12661(const Call& c) { (void)c;     Value q2_76188 = c[0]; Value k_76189 = c[1]; 
return listed({Value((num(element(q2_76188, 0.0)) * num(k_76189))), Value((num(element(q2_76188, 1.0)) * num(k_76189))), Value((num(element(q2_76188, 2.0)) * num(k_76189)))});
}
// g 100711
Value f12690(Value v_76318, Value f3_76319) { 
return (equal(Value(kindOf(v_76318)), TX(98)) ? ({ const Value t174005[] = {f3_76319}; call(v_76318, undefined, t174005, uint32_t(1)); }) : v_76318);
}
// span22 101739
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value p_77544 = c[0]; Value x_77545 = c[1]; 
return ({ const Value t175698[] = {({ const Value t175699 = p_77544; ({ const Value t175700[] = {Value(function(w12938, "", 1, {}, 2))}; invoke(t175699, NM(41), SITE(114775), t175700, uint32_t(1)); }); }), x_77545}; call(G.span5_3213, undefined, t175698, uint32_t(2)); });
}
// near11 103517
Value w13026(const Call& c) { (void)c;     Value w_77831 = c[0]; Value X_77832 = c[1]; 
return Value((less(X_77832, Value((num(get(get(w_77831, NM(71), SITE(115144)), NM(64), SITE(115145))) - 420.0)), 1) && less(X_77832, add(({ Value t176349 = get(get(w_77831, NM(71), SITE(115146)), NM(64), SITE(115147)); add(t176349, get(get(w_77831, NM(71), SITE(115148)), NM(65), SITE(115149))); }), Value(500.0)), 0)));
}
// constructor 104398
Value w13062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_77937 = c[0]; Value world_77938 = c[1]; Value track3_77939 = c[2]; Value stamps_77940 = c[3]; Value s2_77941 = c[4]; 
(void)({ const Value t176528 = gl_77937; set(self, NM(286), t176528, SITE(115306)); t176528; });
(void)({ const Value t176529 = world_77938; set(self, NM(30), t176529, SITE(115307)); t176529; });
(void)({ const Value t176530 = track3_77939; set(self, NM(104), t176530, SITE(115308)); t176530; });
(void)({ const Value t176531 = stamps_77940; set(self, NM(103), t176531, SITE(115309)); t176531; });
(void)({ const Value t176532 = stamps_77940; ({ const Value t176533[] = {s2_77941, Value(function(w13063, "", 1, {stamps_77940}, 2))}; invoke(t176532, NM(1728), SITE(115310), t176533, uint32_t(2)); }); });
(void)({ const Value t176535 = ({ const Value t176534 = get(stamps_77940, NM(63), SITE(115311)); set(self, NM(2917), t176534, SITE(115312)); t176534; }); set(self, NM(63), t176535, SITE(115313)); t176535; });
(void)({ const Value t176536 = get(get(self, NM(63), SITE(115314)), NM(91), SITE(115315)); set(self, NM(91), t176536, SITE(115316)); t176536; });
(void)({ const Value t176537 = get(world_77938, NM(327), SITE(115317)); set(self, NM(308), t176537, SITE(115318)); t176537; });
(void)({ const double t176538 = 9000000000.0; set(self, NM(570), Value(t176538), SITE(115319)); t176538; });
(void)({ const Value t176539 = construct(global(NM(375), SITE(115320)), nullptr, uint32_t(0)); set(self, NM(183), t176539, SITE(115321)); t176539; });
(void)({ const Value t176540 = construct(global(NM(375), SITE(115322)), nullptr, uint32_t(0)); set(self, NM(271), t176540, SITE(115323)); t176540; });
(void)({ const Value t176541 = construct(global(NM(375), SITE(115324)), nullptr, uint32_t(0)); set(self, NM(596), t176541, SITE(115325)); t176541; });
(void)({ const Value t176542 = Value(array()); set(self, NM(1716), t176542, SITE(115326)); t176542; });
(void)({ const double t176543 = 0.0; set(self, NM(307), Value(t176543), SITE(115327)); t176543; });
(void)({ const double t176544 = 0.0; set(self, NM(20), Value(t176544), SITE(115328)); t176544; });
(void)({ const Value t176545 = construct(global(NM(375), SITE(115329)), nullptr, uint32_t(0)); set(self, NM(434), t176545, SITE(115330)); t176545; });
(void)({ const Value t176548 = (truthy(({ const Value t176547 = get(world_77938, NM(71), SITE(115331)); truthy(t176547) ? t176547 : Value(equal(get(get(world_77938, NM(63), SITE(115332)), NM(1), SITE(115333)), TX(43))); })) ? null : ({ const Value t176546[] = {self}; construct(G.Rails_3079, t176546, uint32_t(1)); })); set(self, NM(1049), t176548, SITE(115334)); t176548; });
(void)({ const Value t176552 = ({ const Value t176550 = stamps_77940; Value t176549 = get(t176550, NM(812), SITE(115335)); if (!truthy(t176549)) { t176549 = ({ const Value t176551[] = {gl_77937, stamps_77940}; construct(G.Close2_3187, t176551, uint32_t(2)); }); set(t176550, NM(812), t176549, SITE(115336)); } t176549; }); set(self, NM(812), t176552, SITE(115337)); t176552; });
(void)({ const Value t176556 = ((equal(get(get(world_77938, NM(63), SITE(115340)), NM(1), SITE(115341)), TX(43)) && !truthy(get(world_77938, NM(71), SITE(115342)))) ? ({ const Value t176554 = stamps_77940; Value t176553 = get(t176554, NM(299), SITE(115338)); if (!truthy(t176553)) { t176553 = ({ const Value t176555[] = {gl_77937, world_77938, stamps_77940}; construct(G.Moon_3208, t176555, uint32_t(3)); }); set(t176554, NM(299), t176553, SITE(115339)); } t176553; }) : null); set(self, NM(299), t176556, SITE(115343)); t176556; });
if (truthy(get(world_77938, NM(71), SITE(115344)))) {
(void)({ const Value t176560 = ({ const Value t176558 = stamps_77940; Value t176557 = get(t176558, NM(2982), SITE(115345)); if (!truthy(t176557)) { t176557 = ({ const Value t176559 = Value(function(w13064, "", 0, {gl_77937}, 2)); call(t176559, undefined, nullptr, uint32_t(0)); }); set(t176558, NM(2982), t176557, SITE(115346)); } t176557; }); set(self, NM(2982), t176560, SITE(115347)); t176560; });
}
return self;
}
// u 105584
double f13290(Value m3_79152, Value c2_79132) { 
return ({ double t178971 = (num(m3_79152) - num(get(c2_79132, NM(304), SITE(117752)))); (t178971 / ({ Value t178970 = get(c2_79132, NM(610), SITE(117753)); (num(t178970) - num(get(c2_79132, NM(304), SITE(117754)))); })); });
}
Value w13290(const Call& c) { (void)c; const Value c2_79132 = c.fn->held_()[0]; return Value(f13290(c[0], c2_79132)); }
// nose 108991
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80043 = c[0]; 
Value s2_80044 = ({ const Value t181824[] = {P14_80043, made(SHAPE(637), {TX(32)})}; call(G.drv_3425, undefined, t181824, uint32_t(2)); });
(void)({ const Value t181825 = P14_80043; ({ const Value t181826[] = {({ const Value t181827[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3415, undefined, t181827, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t181825, NM(201), SITE(119352), t181826, uint32_t(4)); }); });
(void)({ const Value t181828 = P14_80043; ({ const Value t181829[] = {({ const Value t181830[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3415, undefined, t181830, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t181828, NM(168), SITE(119353), t181829, uint32_t(4)); }); });
(void)({ const Value t181831[] = {P14_80043, ({ const Value t181832[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3413, undefined, t181832, uint32_t(4)); }), Value(function(w13523, "", 0, {P14_80043, s2_80044}, 2))}; call(G.inside9_3420, undefined, t181831, uint32_t(3)); });
(void)({ const Value t181833 = P14_80043; ({ const Value t181834[] = {({ const Value t181835[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3415, undefined, t181835, uint32_t(5)); }), Value(2.4), TX(2434), Value(1.0)}; invoke(t181833, NM(168), SITE(119354), t181834, uint32_t(4)); }); });
(void)({ const Value t181836 = P14_80043; ({ const Value t181837[] = {({ const Value t181838[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3415, undefined, t181838, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t181836, NM(166), SITE(119355), t181837, uint32_t(3)); }); });
Value g_80045 = ({ const Value t181839[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3413, undefined, t181839, uint32_t(5)); });
(void)({ const Value t181840[] = {P14_80043, g_80045, Value(78.0), Value(112.0)}; call(G.hole2_3438, undefined, t181840, uint32_t(4)); });
(void)({ const Value t181841[] = {P14_80043, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t181841, uint32_t(9)); });
(void)f4309(P14_80043, TX(173), Value(54.0), 96.0, 9.4, TX(2434), undefined);
(void)({ const Value t181842[] = {P14_80043, Value(77.0), Value(4.0), listed({listed({TX(1838), Value(102.0)})})}; call(G.discs_3475, undefined, t181842, uint32_t(4)); });
(void)({ const Value t181843 = P14_80043; ({ const Value t181844[] = {({ const Value t181845[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t181845, uint32_t(5)); }), TX(2434)}; invoke(t181843, NM(166), SITE(119356), t181844, uint32_t(2)); }); });
(void)({ const Value t181846 = P14_80043; ({ const Value t181847[] = {({ const Value t181848[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3413, undefined, t181848, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t181846, NM(201), SITE(119357), t181847, uint32_t(4)); }); });
(void)({ const Value t181849 = P14_80043; ({ const Value t181850[] = {TX(8428), Value(3.4), TX(2434), Value(1.0)}; invoke(t181849, NM(168), SITE(119358), t181850, uint32_t(4)); }); });
(void)({ const Value t181851 = P14_80043; ({ const Value t181852[] = {({ const Value t181853[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3414, undefined, t181853, uint32_t(3)); }), TX(2434)}; invoke(t181851, NM(76), SITE(119359), t181852, uint32_t(2)); }); });
(void)({ const Value t181854 = P14_80043; ({ const Value t181855[] = {({ const Value t181856[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3414, undefined, t181856, uint32_t(3)); }), TX(1578), Value(0.8)}; invoke(t181854, NM(76), SITE(119360), t181855, uint32_t(3)); }); });
(void)({ const Value t181857[] = {P14_80043, Value(58.0), TX(1812)}; call(G.plate4_6160, undefined, t181857, uint32_t(3)); });
(void)({ const Value t181858[] = {P14_80043, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2434)}; call(G.ears2_3429, undefined, t181858, uint32_t(6)); });
return undefined;
}
// face 110905
Value w13673(const Call& c) { (void)c;     Value P14_80385 = c[0]; 
(void)({ const Value t183827 = P14_80385; ({ const Value t183828[] = {TX(8534), TX(2479), Value(0.9)}; invoke(t183827, NM(166), SITE(119949), t183828, uint32_t(3)); }); });
return undefined;
}
// back 110908
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80386 = c[0]; 
(void)({ const Value t183829 = P14_80386; ({ const Value t183830[] = {({ const Value t183831[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3413, undefined, t183831, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t183829, NM(166), SITE(119950), t183830, uint32_t(2)); }); });
(void)({ const Value t183832 = P14_80386; ({ const Value t183833[] = {TX(8535), Value(0.7), TX(2429), Value(0.6)}; invoke(t183832, NM(168), SITE(119951), t183833, uint32_t(4)); }); });
Value e_80387 = ({ const Value t183834[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3412, undefined, t183834, uint32_t(6)); });
(void)({ const Value t183835 = P14_80386; ({ const Value t183836[] = {({ const Value t183837[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3413, undefined, t183837, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183835, NM(166), SITE(119952), t183836, uint32_t(2)); }); });
(void)({ const Value t183838 = P14_80386; ({ const Value t183839[] = {e_80387, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183838, NM(166), SITE(119953), t183839, uint32_t(2)); }); });
(void)({ const Value t183840 = P14_80386; ({ const Value t183841[] = {e_80387, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t183840, NM(201), SITE(119954), t183841, uint32_t(4)); }); });
(void)({ const Value t183842 = P14_80386; ({ const Value t183843[] = {e_80387, Value(0.6), TX(1414), Value(0.8)}; invoke(t183842, NM(168), SITE(119955), t183843, uint32_t(4)); }); });
(void)({ const Value t183844 = P14_80386; ({ const Value t183845[] = {({ const Value t183846[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3413, undefined, t183846, uint32_t(4)); }), TX(2466), Value(0.6)}; invoke(t183844, NM(166), SITE(119956), t183845, uint32_t(3)); }); });
(void)({ const Value t183847 = P14_80386; ({ const Value t183848[] = {({ const Value t183849[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3412, undefined, t183849, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183847, NM(166), SITE(119957), t183848, uint32_t(2)); }); });
{ double i_80388 = 0.0;
for (; (i_80388 < 3.0); (i_80388 = (i_80388 + 1.0))) {
{
double a2_80389 = ((i_80388 * 2.094) + 0.5);
(void)({ const Value t183851 = P14_80386; ({ const Value t183852[] = {({ const Value t183853[] = {Value((9.0 * std::cos(a2_80389))), Value((72.0 + (9.0 * std::sin(a2_80389)))), Value(8.0), Value(5.6)}; call(G.ov_3414, undefined, t183853, uint32_t(4)); }), TX(2447)}; invoke(t183851, NM(166), SITE(119958), t183852, uint32_t(2)); }); });
}
} }
(void)({ const Value t183854 = P14_80386; ({ const Value t183855[] = {({ const Value t183856[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3414, undefined, t183856, uint32_t(3)); }), TX(2434)}; invoke(t183854, NM(166), SITE(119959), t183855, uint32_t(2)); }); });
(void)({ const Value t183857 = P14_80386; ({ const Value t183858[] = {({ const Value t183859[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3413, undefined, t183859, uint32_t(5)); }), TX(2434)}; invoke(t183857, NM(166), SITE(119960), t183858, uint32_t(2)); }); });
(void)({ const Value t183860[] = {P14_80386, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8515), Value(false), Value(1.4)}; call(G.lam_6156, undefined, t183860, uint32_t(5)); });
(void)({ const Value t183861 = P14_80386; ({ const Value t183862[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t183861, NM(547), SITE(119961), t183862, uint32_t(4)); }); });
for (Walk t183863(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t183863.next();) { Value x_80390 = t183863.now();
(void)({ const Value t183864 = P14_80386; ({ const Value t183865[] = {({ const Value t183866[] = {Value((num(x_80390) - 4.0)), Value(38.0), add(x_80390, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3413, undefined, t183866, uint32_t(5)); }), TX(22)}; invoke(t183864, NM(166), SITE(119962), t183865, uint32_t(2)); }); });
}
return undefined;
}
// back 112150
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80636 = c[0]; 
(void)({ const Value t185355[] = {P14_80636, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3535, undefined, t185355, uint32_t(5)); });
(void)({ const Value t185356[] = {P14_80636, ({ const Value t185357[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3413, undefined, t185357, uint32_t(4)); }), Value(function(w13761, "", 0, {P14_80636}, 2))}; call(G.inside9_3420, undefined, t185356, uint32_t(3)); });
(void)({ const Value t185358[] = {P14_80636, TX(23), ({ const Value t185359[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t185359, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185358, uint32_t(3)); });
(void)({ const Value t185360[] = {P14_80636, TX(1838), ({ const Value t185361[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3413, undefined, t185361, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185360, uint32_t(3)); });
return undefined;
}
// function 112152
Value w13761(const Call& c) { (void)c;   const Value P14_80636 = c.fn->held_()[0];   
return f4348(P14_80636, 138.0, 150.0, 80.0);
}
// front 112633
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80753 = c[0]; 
Value B12_80754 = ({ const Value t186076[] = {G.S22_3550, TX(8768)}; call(G.hull4_3544, undefined, t186076, uint32_t(2)); });
(void)({ const Value t186077 = P14_80753; ({ const Value t186078[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t186077, NM(518), SITE(120688), t186078, uint32_t(3)); }); });
(void)({ const Value t186079 = P14_80753; ({ const Value t186080[] = {({ const Value t186081[] = {TX(8769)}; call(G.m_3543, undefined, t186081, uint32_t(1)); }), TX(1414)}; invoke(t186079, NM(166), SITE(120689), t186080, uint32_t(2)); }); });
(void)({ const Value t186082 = P14_80753; ({ const Value t186083[] = {B12_80754}; invoke(t186082, NM(166), SITE(120690), t186083, uint32_t(1)); }); });
(void)({ const Value t186084[] = {P14_80753, B12_80754, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3547, undefined, t186084, uint32_t(6)); });
(void)({ const Value t186085 = P14_80753; ({ const Value t186086[] = {({ const Value t186087[] = {TX(8770)}; call(G.m_3543, undefined, t186087, uint32_t(1)); }), TX(1414)}; invoke(t186085, NM(166), SITE(120691), t186086, uint32_t(2)); }); });
(void)({ const Value t186088 = P14_80753; ({ const Value t186089[] = {({ const Value t186090[] = {TX(8771)}; call(G.m_3543, undefined, t186090, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t186088, NM(201), SITE(120692), t186089, uint32_t(4)); }); });
(void)({ const Value t186091 = P14_80753; ({ const Value t186092[] = {({ const Value t186093[] = {TX(8772)}; call(G.m_3543, undefined, t186093, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t186091, NM(166), SITE(120693), t186092, uint32_t(3)); }); });
(void)({ const Value t186094 = P14_80753; ({ const Value t186095[] = {({ const Value t186096[] = {TX(8773)}; call(G.s_3542, undefined, t186096, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186094, NM(1753), SITE(120694), t186095, uint32_t(4)); }); });
Value K_80755 = ({ const Value t186097[] = {TX(8774)}; call(G.m_3543, undefined, t186097, uint32_t(1)); });
(void)({ const Value t186098 = P14_80753; ({ const Value t186099[] = {K_80755, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.22)}), listed({Value(0.35), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t186098, NM(201), SITE(120695), t186099, uint32_t(4)); }); });
(void)({ const Value t186100 = P14_80753; ({ const Value t186101[] = {({ const Value t186102[] = {TX(8775)}; call(G.s_3542, undefined, t186102, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t186100, NM(1754), SITE(120696), t186101, uint32_t(4)); }); });
(void)({ const Value t186103 = P14_80753; ({ const Value t186104[] = {({ const Value t186105[] = {TX(8776)}; call(G.s_3542, undefined, t186105, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t186103, NM(1753), SITE(120697), t186104, uint32_t(4)); }); });
(void)({ const Value t186106 = P14_80753; ({ const Value t186107[] = {({ const Value t186108[] = {TX(8777)}; call(G.s_3542, undefined, t186108, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(0.6), TX(1406), Value(0.28)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t186106, NM(1754), SITE(120698), t186107, uint32_t(4)); }); });
(void)({ const Value t186109 = P14_80753; ({ const Value t186110[] = {({ const Value t186111[] = {TX(8778)}; call(G.s_3542, undefined, t186111, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.85)}; invoke(t186109, NM(168), SITE(120699), t186110, uint32_t(4)); }); });
(void)({ const Value t186112 = P14_80753; ({ const Value t186113[] = {({ const Value t186114[] = {TX(8779)}; call(G.s_3542, undefined, t186114, uint32_t(1)); }), TX(1414)}; invoke(t186112, NM(76), SITE(120700), t186113, uint32_t(2)); }); });
(void)({ const Value t186115 = P14_80753; ({ const Value t186116[] = {({ const Value t186117[] = {TX(8780)}; call(G.s_3542, undefined, t186117, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t186115, NM(76), SITE(120701), t186116, uint32_t(3)); }); });
Value L2_80756 = ({ const Value t186118[] = {TX(8781)}; call(G.s_3542, undefined, t186118, uint32_t(1)); });
(void)({ const Value t186119 = P14_80753; ({ const Value t186120[] = {L2_80756, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t186119, NM(76), SITE(120702), t186120, uint32_t(2)); }); });
(void)({ const Value t186121 = P14_80753; ({ const Value t186122[] = {L2_80756, Value(0.4), TX(2429), Value(0.9)}; invoke(t186121, NM(1753), SITE(120703), t186122, uint32_t(4)); }); });
(void)({ const Value t186123 = P14_80753; ({ const Value t186124[] = {L2_80756, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t186123, NM(1754), SITE(120704), t186124, uint32_t(4)); }); });
(void)({ const Value t186125 = P14_80753; ({ const Value t186126[] = {TX(173), ({ const Value t186127[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3545, undefined, t186127, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t186125, NM(225), SITE(120705), t186126, uint32_t(3)); }); });
(void)({ const Value t186128 = P14_80753; ({ const Value t186129[] = {({ const Value t186130[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3545, undefined, t186130, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t186128, NM(1753), SITE(120706), t186129, uint32_t(4)); }); });
(void)({ const Value t186131 = P14_80753; ({ const Value t186132[] = {TX(8301), ({ const Value t186133[] = {TX(8782)}; call(G.s_3542, undefined, t186133, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t186131, NM(225), SITE(120707), t186132, uint32_t(3)); }); });
{ double y_80758 = 67.6;
for (; (y_80758 < 76.4); (void)(y_80758 = (y_80758 + 1.45))) {
(void)({ const Value t186135 = P14_80753; ({ const Value t186136[] = {glue({TX(8783), Value(y_80758), TX(8784), Value(y_80758)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t186135, NM(1753), SITE(120708), t186136, uint32_t(4)); }); });
} }
(void)({ const Value t186137 = P14_80753; ({ const Value t186138[] = {TX(1838), ({ const Value t186139[] = {TX(8785)}; call(G.s_3542, undefined, t186139, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t186137, NM(225), SITE(120709), t186138, uint32_t(3)); }); });
(void)({ const Value t186140[] = {P14_80753, B12_80754, Value(44.0), Value(54.0), TX(1345), Value(0.2)}; call(G.band3_3548, undefined, t186140, uint32_t(6)); });
(void)({ const Value t186141[] = {P14_80753, B12_80754, Value(18.0), Value(30.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t186141, uint32_t(6)); });
(void)({ const Value t186142 = P14_80753; ({ const Value t186143[] = {({ const Value t186144[] = {TX(8786)}; call(G.s_3542, undefined, t186144, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.32)}; invoke(t186142, NM(168), SITE(120710), t186143, uint32_t(4)); }); });
Value M7_80757 = ({ const Value t186145[] = {TX(8787)}; call(G.m_3543, undefined, t186145, uint32_t(1)); });
(void)({ const Value t186146 = P14_80753; ({ const Value t186147[] = {M7_80757, TX(1414)}; invoke(t186146, NM(166), SITE(120711), t186147, uint32_t(2)); }); });
(void)({ const Value t186148 = P14_80753; ({ const Value t186149[] = {M7_80757, Value(0.5), TX(2429), Value(0.8)}; invoke(t186148, NM(168), SITE(120712), t186149, uint32_t(4)); }); });
(void)({ const Value t186150 = P14_80753; ({ const Value t186151[] = {({ const Value t186152[] = {TX(8788)}; call(G.s_3542, undefined, t186152, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t186150, NM(1754), SITE(120713), t186151, uint32_t(4)); }); });
{ double x_80759 = 32.0;
for (; (x_80759 < 70.0); (void)(x_80759 = (x_80759 + 2.4))) {
(void)({ const Value t186154 = P14_80753; ({ const Value t186155[] = {glue({TX(1625), Value(x_80759), TX(8789), Value(x_80759), TX(8790)}), Value(0.25), TX(1414), Value(0.7)}; invoke(t186154, NM(1753), SITE(120714), t186155, uint32_t(4)); }); });
} }
(void)({ const Value t186156 = P14_80753; ({ const Value t186157[] = {({ const Value t186158[] = {TX(8791)}; call(G.m_3543, undefined, t186158, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t186156, NM(166), SITE(120715), t186157, uint32_t(2)); }); });
(void)({ const Value t186159 = P14_80753; ({ const Value t186160[] = {({ const Value t186161[] = {TX(8792)}; call(G.s_3542, undefined, t186161, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t186159, NM(1753), SITE(120716), t186160, uint32_t(4)); }); });
(void)({ const Value t186162 = P14_80753; ({ const Value t186163[] = {({ const Value t186164[] = {TX(8793)}; call(G.s_3542, undefined, t186164, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t186162, NM(1753), SITE(120717), t186163, uint32_t(4)); }); });
(void)({ const Value t186165 = P14_80753; ({ const Value t186166[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t186165, NM(547), SITE(120718), t186166, uint32_t(4)); }); });
(void)({ const Value t186167 = P14_80753; ({ const Value t186168[] = {({ const Value t186169[] = {TX(8794)}; call(G.s_3542, undefined, t186169, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186167, NM(1753), SITE(120719), t186168, uint32_t(4)); }); });
return undefined;
}
// secOf 114572
Value w13875(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81276 = c[0]; Value t190068 = c[1]; if (t190068.undef()) t190068 = Value(1.0); Value from3_81277 = t190068; 
Value a2_81278 = ({ const Value t190069[] = {s2_81276}; call(G.list_3564, undefined, t190069, uint32_t(1)); }); Value out8_81279 = Value(array());
{ Value i_81280 = from3_81277;
for (; ({ Value t190071 = i_81280; less(t190071, lengthOf(a2_81278, SITE(122066)), 0); }); (i_81280 = Value((num(i_81280) + 1.0)))) {
{
Value p_81281 = element(a2_81278, i_81280); Value q2_81282 = element(a2_81278, add(i_81280, Value(1.0)));
(void)({ const Value t190072 = out8_81279; ({ const Value t190073[] = {listed({element(p_81281, 0.0), element(p_81281, 1.0)})}; invoke(t190072, NM(5), SITE(122067), t190073, uint32_t(1)); }); });
if (!truthy(q2_81282)) {
break;
}
Value u_81283 = ({ const Value t190074 = element(a2_81278, (num(i_81280) - 1.0)); truthy(t190074) ? t190074 : p_81281; }); Value v_81284 = ({ const Value t190075 = element(a2_81278, add(i_81280, Value(2.0))); truthy(t190075) ? t190075 : listed({Value((-num(element(p_81281, 0.0)))), element(p_81281, 1.0)}); }); double l_81286 = f13876(p_81281, q2_81282); Value A3_81288 = f13877(u_81283, p_81281, q2_81282, element(p_81281, 2.0), q2_81282, p_81281, l_81286); Value B12_81289 = f13877(p_81281, q2_81282, v_81284, element(q2_81282, 2.0), q2_81282, p_81281, l_81286);
if (!truthy(({ const Value t190076 = element(p_81281, 2.0); !truthy(t190076) ? t190076 : element(q2_81282, 2.0); }))) {
for (Walk t190077(listed({Value(0.33), Value(0.67)})); t190077.next();) { Value k_81296 = t190077.now();
{
double k2_81297 = (num(k_81296) * num(k_81296)); double k3_81298 = (k2_81297 * num(k_81296));
(void)({ const Value t190078 = out8_81279; ({ const Value t190079[] = {listed({({ const Value t190080[] = {Value(f13878(0.0, k3_81298, k2_81297, p_81281, k_81296, A3_81288, q2_81282, B12_81289))}; call(G.R_3563, undefined, t190080, uint32_t(1)); }), ({ const Value t190081[] = {Value(f13878(1.0, k3_81298, k2_81297, p_81281, k_81296, A3_81288, q2_81282, B12_81289))}; call(G.R_3563, undefined, t190081, uint32_t(1)); })})}; invoke(t190078, NM(5), SITE(122068), t190079, uint32_t(1)); }); });
}
}
}
}
} }
return out8_81279;
}
// draw 116617
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81731 = c[0]; 
(void)({ const Value t194300[] = {P14_81731, TX(10334), Value(2.6), TX(2447)}; call(G.tube6_3593, undefined, t194300, uint32_t(4)); });
(void)({ const Value t194301[] = {P14_81731, ({ const Value t194302[] = {TX(10335)}; call(G.run4_3570, undefined, t194302, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3593, undefined, t194301, uint32_t(5)); });
(void)({ const Value t194303 = P14_81731; ({ const Value t194304[] = {({ const Value t194305[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3572, undefined, t194305, uint32_t(5)); }), TX(1414)}; invoke(t194303, NM(76), SITE(123475), t194304, uint32_t(2)); }); });
(void)({ const Value t194306 = P14_81731; ({ const Value t194307[] = {({ const Value t194308[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3571, undefined, t194308, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t194306, NM(76), SITE(123476), t194307, uint32_t(3)); }); });
(void)({ const Value t194309[] = {P14_81731, TX(10336), Value(5.6), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194309, uint32_t(5)); });
(void)({ const Value t194310 = P14_81731; ({ const Value t194311[] = {({ const Value t194312[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3572, undefined, t194312, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194310, NM(76), SITE(123477), t194311, uint32_t(2)); }); });
return undefined;
}
// vent3 117003
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81861 = c[0]; Value x_81862 = c[1]; Value y_81863 = c[2]; Value r_81864 = c[3]; Value t194937 = c[4]; if (t194937.undef()) t194937 = TX(2434); Value rim4_81865 = t194937; 
(void)({ const Value t194938 = P14_81861; ({ const Value t194939[] = {({ const Value t194940[] = {x_81862, y_81863, r_81864}; call(G.ell_3620, undefined, t194940, uint32_t(3)); }), TX(1414)}; invoke(t194938, NM(166), SITE(123686), t194939, uint32_t(2)); }); });
(void)({ const Value t194941 = P14_81861; ({ const Value t194942[] = {({ const Value t194943[] = {x_81862, y_81863, r_81864}; call(G.ell_3620, undefined, t194943, uint32_t(3)); }), Value(1.0), rim4_81865, Value(1.0)}; invoke(t194941, NM(168), SITE(123687), t194942, uint32_t(4)); }); });
for (Walk t194944(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t194944.next();) { Value q2_81866 = t194944.now();
(void)({ const Value t194945 = P14_81861; ({ const Value t194946[] = {glue({TX(1625), Value(((num(x_81862) - (num(r_81864) * std::sqrt((1.0 - (num(q2_81866) * num(q2_81866)))))) + 0.8)), TX(25), add(y_81863, Value((num(q2_81866) * num(r_81864)))), TX(2426), Value((num(add(x_81862, Value((num(r_81864) * std::sqrt((1.0 - (num(q2_81866) * num(q2_81866)))))))) - 0.8)), TX(25), add(y_81863, Value((num(q2_81866) * num(r_81864))))}), Value(0.6), TX(2448), Value(0.6)}; invoke(t194945, NM(168), SITE(123688), t194946, uint32_t(4)); }); });
}
(void)({ const Value t194947 = P14_81861; ({ const Value t194948[] = {glue({TX(1625), x_81862, TX(25), Value(((num(y_81863) - num(r_81864)) + 1.0)), TX(2431), Value(((2.0 * num(r_81864)) - 2.0))}), Value(0.6), TX(2448), Value(0.6)}; invoke(t194947, NM(168), SITE(123689), t194948, uint32_t(4)); }); });
return undefined;
}
// bonnet 120202
Value w14118(const Call& c) { (void)c;     Value P14_82623 = c[0]; 
Value d_82624 = TX(11583);
(void)({ const Value t200449 = P14_82623; ({ const Value t200450[] = {d_82624, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t200449, NM(201), SITE(125865), t200450, uint32_t(4)); }); });
(void)({ const Value t200451 = P14_82623; ({ const Value t200452[] = {d_82624, Value(0.35), TX(2429), Value(0.6)}; invoke(t200451, NM(168), SITE(125866), t200452, uint32_t(4)); }); });
(void)({ const Value t200453 = P14_82623; ({ const Value t200454[] = {TX(11584), Value(0.8), TX(1345), Value(0.6)}; invoke(t200453, NM(168), SITE(125867), t200454, uint32_t(4)); }); });
(void)({ const Value t200455 = P14_82623; ({ const Value t200456[] = {TX(11585), Value(0.8), TX(1345), Value(0.6)}; invoke(t200455, NM(168), SITE(125868), t200456, uint32_t(4)); }); });
(void)({ const Value t200457 = P14_82623; ({ const Value t200458[] = {TX(11586), Value(1.0), TX(1414), Value(0.9)}; invoke(t200457, NM(168), SITE(125869), t200458, uint32_t(4)); }); });
return undefined;
}
// q2 120403
Value f14133(double d_82715) { 
return glue({TX(1625), Value((10.4 - d_82715)), TX(25), Value((65.6 - d_82715)), TX(2442), Value((10.4 - d_82715)), TX(25), Value((64.4 - d_82715)), TX(190), Value((11.0 - d_82715)), TX(25), Value((64.0 - d_82715)), TX(190), Value((12.4 - d_82715)), TX(25), Value((64.0 - d_82715)), TX(11653), Value((64.3 - d_82715)), TX(2442), Value((77.0 + d_82715)), TX(25), Value((64.4 - d_82715)), TX(190), Value((77.6 + d_82715)), TX(25), Value((65.4 - d_82715)), TX(190), Value((77.8 + d_82715)), TX(11654), Value((77.8 + d_82715)), TX(25), Value((76.8 + d_82715)), TX(190), Value((76.6 + d_82715)), TX(25), Value((77.4 + d_82715)), TX(11655), Value((77.6 + d_82715)), TX(11656), Value((78.0 + d_82715)), TX(2442), Value((11.0 - d_82715)), TX(25), Value((78.0 + d_82715)), TX(190), Value((10.4 - d_82715)), TX(25), Value((77.4 + d_82715)), TX(190), Value((10.4 - d_82715)), TX(25), Value((76.4 + d_82715)), TX(2427)});
}
// draw 124209
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83880 = c[0]; Value L2_83881 = c[1]; Value X_83882 = c[2]; 
Value q2_83883 = ({ const Value t207859[] = {Value((num(L2_83881) * 0.5))}; call(X_83882, undefined, t207859, uint32_t(1)); }); Value y_83884 = ({ const Value t207860 = get(get(P14_83880, NM(94), SITE(128405)), NM(542), SITE(128406)); truthy(t207860) ? t207860 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t207861 = P14_83880; ({ const Value t207862[] = {({ const Value t207863[] = {Value(((-num(q2_83883)) * 0.13)), Value((num(L2_83881) * 0.02)), Value((num(q2_83883) * 0.13)), Value((num(L2_83881) * 0.97)), Value(0.0)}; call(G.box8_3737, undefined, t207863, uint32_t(5)); }), y_83884}; invoke(t207861, NM(166), SITE(128407), t207862, uint32_t(2)); }); });
(void)({ const Value t207864 = P14_83880; ({ const Value t207865[] = {({ const Value t207866[] = {Value(((-num(q2_83883)) * 0.48)), Value((num(L2_83881) * 0.6)), Value((num(q2_83883) * 0.48)), Value((num(L2_83881) * 0.84)), Value((num(q2_83883) * 0.44))}; call(G.box8_3737, undefined, t207866, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t207864, NM(166), SITE(128408), t207865, uint32_t(2)); }); });
(void)({ const Value t207867 = P14_83880; ({ const Value t207868[] = {({ const Value t207869[] = {Value(((-num(q2_83883)) * 0.07)), Value((num(L2_83881) * 0.2)), Value((num(q2_83883) * 0.07)), Value((num(L2_83881) * 0.235)), Value(1.0)}; call(G.box8_3737, undefined, t207869, uint32_t(5)); }), TX(1414)}; invoke(t207867, NM(166), SITE(128409), t207868, uint32_t(2)); }); });
(void)({ const Value t207870 = P14_83880; ({ const Value t207871[] = {glue({TX(1625), ({ const Value t207872[] = {Value(((-num(q2_83883)) * 0.9))}; call(G.N5_3728, undefined, t207872, uint32_t(1)); }), TX(25), ({ const Value t207873[] = {Value((num(L2_83881) * 0.34))}; call(G.N5_3728, undefined, t207873, uint32_t(1)); }), TX(2426), ({ const Value t207874[] = {Value((num(q2_83883) * 0.9))}; call(G.N5_3728, undefined, t207874, uint32_t(1)); }), TX(25), ({ const Value t207875[] = {Value((num(L2_83881) * 0.34))}; call(G.N5_3728, undefined, t207875, uint32_t(1)); })}), Value(0.4), TX(1414), Value(0.5)}; invoke(t207870, NM(168), SITE(128410), t207871, uint32_t(4)); }); });
return undefined;
}
// draw 124256
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83922 = c[0]; Value L2_83923 = c[1]; Value X_83924 = c[2]; 
double y_83925 = (num(L2_83923) - 4.0); double q2_83926 = (num(({ const Value t207979[] = {Value((y_83925 - 6.0))}; call(X_83924, undefined, t207979, uint32_t(1)); })) * 0.74);
(void)({ const Value t207980 = P14_83922; ({ const Value t207981[] = {glue({TX(1625), ({ const Value t207982[] = {Value((-q2_83926))}; call(G.N5_3728, undefined, t207982, uint32_t(1)); }), TX(25), ({ const Value t207983[] = {Value((y_83925 - 8.0))}; call(G.N5_3728, undefined, t207983, uint32_t(1)); }), TX(8303), ({ const Value t207984[] = {Value(((-q2_83926) * 0.5))}; call(G.N5_3728, undefined, t207984, uint32_t(1)); }), TX(25), ({ const Value t207985[] = {Value((y_83925 + 0.6))}; call(G.N5_3728, undefined, t207985, uint32_t(1)); }), TX(2474), ({ const Value t207986[] = {Value((y_83925 + 1.0))}; call(G.N5_3728, undefined, t207986, uint32_t(1)); }), TX(8303), ({ const Value t207987[] = {Value((q2_83926 * 0.5))}; call(G.N5_3728, undefined, t207987, uint32_t(1)); }), TX(25), ({ const Value t207988[] = {Value((y_83925 + 0.6))}; call(G.N5_3728, undefined, t207988, uint32_t(1)); }), TX(190), ({ const Value t207989[] = {Value(q2_83926)}; call(G.N5_3728, undefined, t207989, uint32_t(1)); }), TX(25), ({ const Value t207990[] = {Value((y_83925 - 8.0))}; call(G.N5_3728, undefined, t207990, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.85)}; invoke(t207980, NM(168), SITE(128429), t207981, uint32_t(4)); }); });
double e_83927 = (num(L2_83923) * 0.46);
for (Walk t207991(listed({Value((-1.0)), Value(1.0)})); t207991.next();) { Value s2_83928 = t207991.now();
{

(void)({ const Value t207992 = P14_83922; ({ const Value t207993[] = {glue({TX(1625), f14311(7.5, s2_83928), TX(8304), f14311(9.0, s2_83928), TX(25), ({ const Value t207994[] = {Value((e_83927 - 5.0))}; call(G.N5_3728, undefined, t207994, uint32_t(1)); }), TX(8303), f14311(10.5, s2_83928), TX(25), ({ const Value t207995[] = {Value(e_83927)}; call(G.N5_3728, undefined, t207995, uint32_t(1)); }), TX(190), f14311(14.0, s2_83928), TX(25), ({ const Value t207996[] = {Value((e_83927 - 5.0))}; call(G.N5_3728, undefined, t207996, uint32_t(1)); }), TX(2426), f14311(24.0, s2_83928), TX(8310)}), Value(0.0), Value(e_83927), (truthy(({ const Value t207997[] = {P14_83922}; call(G.pale_3733, undefined, t207997, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})}) : listed({listed({Value(0.0), TX(1557), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.06)})}))}; invoke(t207992, NM(201), SITE(128430), t207993, uint32_t(4)); }); });
for (Walk t207998(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t207998.next();) { const Value t207999 = listOf(t207998.now()); Value w_83931 = element(t207999, 0.0); Value a2_83932 = element(t207999, 1.0);
(void)({ const Value t208000 = P14_83922; ({ const Value t208001[] = {glue({TX(1625), f14311(6.8, s2_83928), TX(8304), f14311(8.2, s2_83928), TX(25), ({ const Value t208002[] = {Value((e_83927 - 6.0))}; call(G.N5_3728, undefined, t208002, uint32_t(1)); })}), w_83931, TX(1414), a2_83932}; invoke(t208000, NM(168), SITE(128431), t208001, uint32_t(4)); }); });
}
(void)({ const Value t208003 = P14_83922; ({ const Value t208004[] = {glue({TX(1625), f14311(8.6, s2_83928), TX(8304), f14311(9.8, s2_83928), TX(25), ({ const Value t208005[] = {Value((e_83927 - 8.0))}; call(G.N5_3728, undefined, t208005, uint32_t(1)); })}), Value(0.7), TX(1557), Value((truthy(({ const Value t208006[] = {P14_83922}; call(G.pale_3733, undefined, t208006, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t208003, NM(168), SITE(128432), t208004, uint32_t(4)); }); });
}
}
(void)({ const Value t208007[] = {P14_83922, Value(26.0), Value(3.0)}; call(G.jets_3739, undefined, t208007, uint32_t(3)); });
return undefined;
}
// add9 124377
Value w14320(const Call& c) { (void)c;     Value a2_83967 = c[0]; Value b_83968 = c[1]; Value t208059 = c[2]; if (t208059.undef()) t208059 = Value(1.0); Value k_83969 = t208059; 
return ({ const Value t208060 = a2_83967; ({ const Value t208061[] = {Value(function(w14321, "", 2, {b_83968, k_83969}, 2))}; invoke(t208060, NM(41), SITE(128446), t208061, uint32_t(1)); }); });
}
// one 125045
Value w14428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t208841 = listOf(c[0]); Value what_84340 = element(t208841, 0.0); Value a2_84341 = element(t208841, 1.0); Value b_84342 = element(t208841, 2.0); Value c2_84343 = element(t208841, 3.0); Value d_84344 = element(t208841, 4.0); Value e_84345 = element(t208841, 5.0); Value f3_84346 = element(t208841, 6.0); 
const Value t208842 = self; needObject(t208842); Value gl_84347 = get(t208842, NM(286), SITE(129146)); Value o_84348 = get(t208842, NM(94), SITE(129147));
{ const Value t208843 = what_84340; int t208844 = -1; if (t208844 < 0 && equal(t208843, TX(1394))) t208844 = 0; if (t208844 < 0 && equal(t208843, TX(12869))) t208844 = 1; if (t208844 < 0 && equal(t208843, TX(647))) t208844 = 2; if (t208844 < 0 && equal(t208843, TX(12870))) t208844 = 3; if (t208844 < 0 && equal(t208843, TX(4377))) t208844 = 4; if (t208844 < 0 && equal(t208843, TX(3561))) t208844 = 5; if (t208844 < 0 && equal(t208843, TX(12871))) t208844 = 6; if (t208844 < 0 && equal(t208843, TX(1258))) t208844 = 7; if (t208844 < 0 && equal(t208843, TX(12872))) t208844 = 8; if (t208844 < 0 && equal(t208843, TX(2441))) t208844 = 9; if (t208844 < 0 && equal(t208843, TX(12873))) t208844 = 10; if (t208844 < 0 && equal(t208843, TX(12875))) t208844 = 11; if (t208844 < 0 && equal(t208843, TX(12877))) t208844 = 12; if (t208844 < 0 && equal(t208843, TX(4627))) t208844 = 13; if (t208844 < 0 && equal(t208843, TX(2413))) t208844 = 14; if (t208844 < 0 && equal(t208843, TX(12878))) t208844 = 15; if (t208844 < 0 && equal(t208843, TX(12876))) t208844 = 16; switch (t208844) {
case 0: {
(void)({ const Value t208845 = o_84348; ({ const Value t208846[] = {a2_84341, ({ const Value t208847 = gl_84347; ({ const Value t208848[] = {b_84342, c2_84343}; invoke(t208847, NM(1694), SITE(129148), t208848, uint32_t(2)); }); })}; invoke(t208845, NM(162), SITE(129149), t208846, uint32_t(2)); }); });
return get(c2_84343, NM(2941), SITE(129150));
}
case 1: {
(void)({ const Value t208849 = o_84348; ({ const Value t208850[] = {a2_84341, ({ const Value t208851 = gl_84347; ({ const Value t208852[] = {b_84342, c2_84343, d_84344}; invoke(t208851, NM(1302), SITE(129151), t208852, uint32_t(3)); }); })}; invoke(t208849, NM(162), SITE(129152), t208850, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t208853 = gl_84347; ({ const Value t208854[] = {({ const Value t208855 = o_84348; ({ const Value t208856[] = {a2_84341}; invoke(t208855, NM(159), SITE(129153), t208856, uint32_t(1)); }); }), b_84342, c2_84343, d_84344, e_84345, f3_84346}; invoke(t208853, NM(2778), SITE(129154), t208854, uint32_t(6)); }); });
return get(b_84342, NM(2941), SITE(129155));
}
case 3: {
(void)({ const Value t208857 = gl_84347; ({ const Value t208858[] = {({ const Value t208859 = o_84348; ({ const Value t208860[] = {a2_84341}; invoke(t208859, NM(159), SITE(129156), t208860, uint32_t(1)); }); })}; invoke(t208857, NM(2913), SITE(129157), t208858, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t208861 = get(self, NM(1624), SITE(129158)); ({ const Value t208862[] = {listed({({ const Value t208863 = global(NM(1009), SITE(129159)); invoke(t208863, NM(919), SITE(129160), nullptr, uint32_t(0)); }), what_84340, ({ const Value t208864 = o_84348; ({ const Value t208865[] = {a2_84341}; invoke(t208864, NM(159), SITE(129161), t208865, uint32_t(1)); }); })})}; invoke(t208861, NM(5), SITE(129162), t208862, uint32_t(1)); }); });
(void)({ const Value t208866 = o_84348; ({ const Value t208867[] = {a2_84341}; invoke(t208866, NM(476), SITE(129163), t208867, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t208868 = a2_84341; set(self, NM(2387), t208868, SITE(129164)); t208868; });
return Value(0.0);
}
case 7: {
(void)({ Value t208870; t208870 = ({ const Value t208871 = get(self, NM(295), SITE(129165)); if (t208871.none()) goto L208869; ({ const Value t208872[] = {a2_84341, b_84342}; invoke(t208871, NM(2005), SITE(129166), t208872, uint32_t(2)); }); }); L208869: t208870; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t208873 = get(self, NM(295), SITE(129167)); !truthy(t208873) ? t208873 : Value(equal(a2_84341, get(get(self, NM(295), SITE(129168)), NM(2555), SITE(129169)))); }))) {
(void)({ Value t208876 = get(self, NM(295), SITE(129172)); ({ const double t208875 = Jmax(num(({ const Value t208874 = get(get(self, NM(295), SITE(129170)), NM(2388), SITE(129171)); truthy(t208874) ? t208874 : Value(0.0); })), num(b_84342)); set(t208876, NM(2388), Value(t208875), SITE(129173)); t208875; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_84349 = ({ const Value t208877 = get(self, NM(1375), SITE(129174)); ({ const Value t208878[] = {a2_84341}; invoke(t208877, NM(159), SITE(129175), t208878, uint32_t(1)); }); });
if (truthy(q2_84349)) {
(void)({ const Value t208882 = ({ const Value t208880 = ({ const Value t208879 = b_84342; truthy(t208879) ? t208879 : Value(array()); }); ({ const Value t208881[] = {Value(function(w14429, "", 1, {o_84348}, 2))}; invoke(t208880, NM(41), SITE(129176), t208881, uint32_t(1)); }); }); set(q2_84349, NM(511), t208882, SITE(129177)); t208882; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t208883 = global(NM(2184), SITE(129178)); ({ const Value t208884[] = {TX(8296), a2_84341}; invoke(t208883, NM(58), SITE(129179), t208884, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_84341, get(self, NM(2366), SITE(129180)))) {
(void)({ const Value t208885 = element(self, b_84342); ({ const Value t208886[] = {c2_84343, ({ Obj* t208887 = object(8); copyInto(t208887, d_84344); t208887->put(NM(117), c2_84343); t208887->put(NM(63), ({ const Value t208888 = o_84348; ({ const Value t208889[] = {get(d_84344, NM(63), SITE(129181))}; invoke(t208888, NM(159), SITE(129182), t208889, uint32_t(1)); }); })); t208887->put(NM(391), ({ const Value t208890 = o_84348; ({ const Value t208891[] = {get(d_84344, NM(391), SITE(129183))}; invoke(t208890, NM(159), SITE(129184), t208891, uint32_t(1)); }); })); t208887->put(NM(2290), ({ const Value t208892 = o_84348; ({ const Value t208893[] = {get(d_84344, NM(2290), SITE(129185))}; invoke(t208892, NM(159), SITE(129186), t208893, uint32_t(1)); }); })); t208887->put(NM(871), ({ const Value t208894 = o_84348; ({ const Value t208895[] = {get(d_84344, NM(871), SITE(129187))}; invoke(t208894, NM(159), SITE(129188), t208895, uint32_t(1)); }); })); t208887->put(NM(2983), ({ const Value t208896 = o_84348; ({ const Value t208897[] = {get(d_84344, NM(2983), SITE(129189))}; invoke(t208896, NM(159), SITE(129190), t208897, uint32_t(1)); }); })); t208887->put(NM(419), ({ const Value t208903 = ({ Value t208899; t208899 = ({ const Value t208902 = ({ const Value t208900 = element(self, b_84342); ({ const Value t208901[] = {c2_84343}; invoke(t208900, NM(159), SITE(129191), t208901, uint32_t(1)); }); }); if (t208902.none()) goto L208898; get(t208902, NM(1254), SITE(129192)); }); L208898: t208899; }); truthy(t208903) ? t208903 : Value(array()); })); Value{t208887}; })}; invoke(t208885, NM(162), SITE(129193), t208886, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_84353 = ({ const bool t208906 = equal(a2_84341, get(self, NM(2366), SITE(129194))); !t208906 ? Value(t208906) : ({ const Value t208904 = element(self, b_84342); ({ const Value t208905[] = {c2_84343}; invoke(t208904, NM(159), SITE(129195), t208905, uint32_t(1)); }); }); });
if (truthy(({ const Value t208913 = ({ const Value t208907 = q2_84353; !truthy(t208907) ? t208907 : Value(equal(b_84342, TX(4278))); }); !truthy(t208913) ? t208913 : Value(({ Value t208912 = get(q2_84353, NM(64), SITE(129196)); less(t208912, add(({ const Value t208911 = ({ Value t208909; t208909 = ({ const Value t208910 = get(self, NM(1252), SITE(129197)); if (t208910.none()) goto L208908; get(t208910, NM(64), SITE(129198)); }); L208908: t208909; }); truthy(t208911) ? t208911 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t208914 = true; set(q2_84353, NM(365), Value(t208914), SITE(129199)); t208914; });
} else {
if (truthy(q2_84353)) {
(void)({ const Value t208915 = element(self, b_84342); ({ const Value t208916[] = {c2_84343}; invoke(t208915, NM(476), SITE(129200), t208916, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_84354 = ({ const bool t208919 = equal(a2_84341, get(self, NM(2366), SITE(129201))); !t208919 ? Value(t208919) : ({ const Value t208917 = get(self, NM(183), SITE(129202)); ({ const Value t208918[] = {b_84342}; invoke(t208917, NM(159), SITE(129203), t208918, uint32_t(1)); }); }); });
if (truthy(q2_84354)) {
{
(void)({ const Value t208922 = ({ const Value t208920 = o_84348; ({ const Value t208921[] = {c2_84343}; invoke(t208920, NM(159), SITE(129204), t208921, uint32_t(1)); }); }); set(q2_84354, NM(812), t208922, SITE(129205)); t208922; });
(void)({ const Value t208925 = ({ const Value t208923 = o_84348; ({ const Value t208924[] = {d_84344}; invoke(t208923, NM(159), SITE(129206), t208924, uint32_t(1)); }); }); set(q2_84354, NM(3072), t208925, SITE(129207)); t208925; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_84355 = ({ const bool t208928 = equal(a2_84341, get(self, NM(2366), SITE(129208))); !t208928 ? Value(t208928) : ({ const Value t208926 = get(self, NM(183), SITE(129209)); ({ const Value t208927[] = {b_84342}; invoke(t208926, NM(159), SITE(129210), t208927, uint32_t(1)); }); }); });
if (truthy(q2_84355)) {
{
(void)({ const Value t208931 = ({ const Value t208929 = o_84348; ({ const Value t208930[] = {c2_84343}; invoke(t208929, NM(159), SITE(129211), t208930, uint32_t(1)); }); }); set(q2_84355, NM(1706), t208931, SITE(129212)); t208931; });
(void)({ const Value t208934 = ({ const Value t208932 = o_84348; ({ const Value t208933[] = {d_84344}; invoke(t208932, NM(159), SITE(129213), t208933, uint32_t(1)); }); }); set(q2_84355, NM(3073), t208934, SITE(129214)); t208934; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_84356 = ({ const bool t208937 = equal(a2_84341, get(self, NM(2366), SITE(129215))); !t208937 ? Value(t208937) : ({ const Value t208935 = element(self, b_84342); ({ const Value t208936[] = {c2_84343}; invoke(t208935, NM(159), SITE(129216), t208936, uint32_t(1)); }); }); });
if (truthy(q2_84356)) {
(void)({ Value t208954 = get(q2_84356, NM(419), SITE(129231)); ({ const Value t208953 = (truthy(({ Value t208951; t208951 = ({ const Value t208952 = e_84345; if (t208952.none()) goto L208950; get(t208952, NM(768), SITE(129230)); }); L208950: t208951; })) ? e_84345 : ({ const Value t208949 = e_84345; !truthy(t208949) ? t208949 : ({ Obj* t208938 = object(7); t208938->put(NM(200), ({ const Value t208939 = o_84348; ({ const Value t208940[] = {get(e_84345, NM(200), SITE(129217))}; invoke(t208939, NM(159), SITE(129218), t208940, uint32_t(1)); }); })); t208938->put(NM(423), ({ const Value t208941 = o_84348; ({ const Value t208942[] = {get(e_84345, NM(423), SITE(129219))}; invoke(t208941, NM(159), SITE(129220), t208942, uint32_t(1)); }); })); t208938->put(NM(1016), ({ const Value t208943 = o_84348; ({ const Value t208944[] = {get(e_84345, NM(1016), SITE(129221))}; invoke(t208943, NM(159), SITE(129222), t208944, uint32_t(1)); }); })); t208938->put(NM(104), ({ const Value t208945 = o_84348; ({ const Value t208946[] = {get(e_84345, NM(104), SITE(129223))}; invoke(t208945, NM(159), SITE(129224), t208946, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_84345, NM(3008), SITE(129225))) ? TX(12883) : TX(146))); t208938->put(k_, ({ const Value t208947 = o_84348; ({ const Value t208948[] = {get(e_84345, NM(221), SITE(129226))}; invoke(t208947, NM(159), SITE(129227), t208948, uint32_t(1)); }); })); } t208938->put(NM(90), get(e_84345, NM(90), SITE(129228))); t208938->put(NM(190), get(e_84345, NM(190), SITE(129229))); Value{t208938}; }); })); put(t208954, d_84344, t208953); t208953; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_84341, get(self, NM(2366), SITE(129232)))) {
{
Value q2_84357 = c2_84343; Value m3_84358 = (truthy(get(q2_84357, NM(958), SITE(129249))) ? ({ const Value t208955 = o_84348; ({ const Value t208956[] = {get(q2_84357, NM(200), SITE(129233))}; invoke(t208955, NM(159), SITE(129234), t208956, uint32_t(1)); }); }) : ({ const Value t208957 = gl_84347; ({ const Value t208958[] = {TX(2382), ({ const Value t208959[] = {listed({get(q2_84357, NM(304), SITE(129235)), get(q2_84357, NM(611), SITE(129236)), Value(0.0), Value(0.0), Value(1.0), get(q2_84357, NM(610), SITE(129237)), get(q2_84357, NM(611), SITE(129238)), Value(0.0), Value(1.0), Value(1.0), get(q2_84357, NM(610), SITE(129239)), get(q2_84357, NM(612), SITE(129240)), Value(0.0), Value(1.0), Value(0.0), get(q2_84357, NM(304), SITE(129241)), get(q2_84357, NM(611), SITE(129242)), Value(0.0), Value(0.0), Value(1.0), get(q2_84357, NM(610), SITE(129243)), get(q2_84357, NM(612), SITE(129244)), Value(0.0), Value(1.0), Value(0.0), get(q2_84357, NM(304), SITE(129245)), get(q2_84357, NM(612), SITE(129246)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(490), SITE(129247)), t208959, uint32_t(1)); })}; invoke(t208957, NM(1694), SITE(129248), t208958, uint32_t(2)); }); }));
Value was_84359 = ({ const Value t208960 = get(self, NM(312), SITE(129250)); ({ const Value t208961[] = {b_84342}; invoke(t208960, NM(159), SITE(129251), t208961, uint32_t(1)); }); });
if (truthy(({ const Value t208962 = was_84359; !truthy(t208962) ? t208962 : Value(!truthy(get(was_84359, NM(958), SITE(129252)))); }))) {
(void)({ const Value t208963 = gl_84347; ({ const Value t208964[] = {get(was_84359, NM(200), SITE(129253))}; invoke(t208963, NM(450), SITE(129254), t208964, uint32_t(1)); }); });
}
(void)({ const Value t208965 = get(self, NM(312), SITE(129255)); ({ const Value t208966[] = {b_84342, ({ Obj* t208967 = object(4); copyInto(t208967, q2_84357); t208967->put(NM(104), ({ const Value t208968 = o_84348; ({ const Value t208969[] = {get(q2_84357, NM(104), SITE(129256))}; invoke(t208968, NM(159), SITE(129257), t208969, uint32_t(1)); }); })); t208967->put(NM(423), ({ const Value t208970 = o_84348; ({ const Value t208971[] = {get(q2_84357, NM(423), SITE(129258))}; invoke(t208970, NM(159), SITE(129259), t208971, uint32_t(1)); }); })); t208967->put(NM(200), m3_84358); Value{t208967}; })}; invoke(t208965, NM(162), SITE(129260), t208966, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// function 125310
Value w14455(const Call& c) { (void)c;     Value a2_84433 = c[0]; Value b_84434 = c[1]; 
return Value(({ Value t209205 = (truthy(get(b_84434, NM(104), SITE(129465))) ? Value(({ Value t209203 = get(b_84434, NM(1117), SITE(129462)); (num(t209203) * Jmin(400.0, num(add(get(b_84434, NM(1767), SITE(129463)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_84434, NM(1767), SITE(129464)))); (num(t209205) - num((truthy(get(a2_84433, NM(104), SITE(129469))) ? Value(({ Value t209204 = get(a2_84433, NM(1117), SITE(129466)); (num(t209204) * Jmin(400.0, num(add(get(a2_84433, NM(1767), SITE(129467)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_84433, NM(1767), SITE(129468)))))); }));
}
// spot6 125735
Value w14505(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_84772 = c.fn->held_()[0]; const Value e_84775 = c.fn->held_()[1];  Value s1_84781 = c[0]; Value o_84782 = c[1]; Value h4_84783 = c[2]; Value r_84784 = c[3]; Value c2_84785 = c[4]; Value a2_84786 = c[5]; 
Value p_84787 = ({ const Value t209889 = self; ({ const Value t209890[] = {s1_84781, o_84782, h4_84783}; invoke(t209889, NM(6), SITE(129968), t209890, uint32_t(3)); }); });
(void)({ const Value t209891 = A3_84772; ({ const Value t209892[] = {listed({({ Value t209893 = element(p_84787, 0.0); add(t209893, element(e_84775, 0.0)); }), ({ Value t209894 = element(p_84787, 1.0); add(t209894, element(e_84775, 1.0)); }), ({ Value t209895 = element(p_84787, 2.0); add(t209895, element(e_84775, 2.0)); })}), r_84784, listed({Value((num(element(c2_84785, 0.0)) / 255.0)), Value((num(element(c2_84785, 1.0)) / 255.0)), Value((num(element(c2_84785, 2.0)) / 255.0))}), a2_84786}; invoke(t209891, NM(805), SITE(129969), t209892, uint32_t(4)); }); });
return undefined;
}
// function 128151
Value w14729(const Call& c) { (void)c;   const Value gone2_86105 = c.fn->held_()[0];  Value c2_86107 = c[0]; 
return Value((equal(get(c2_86107, NM(117), SITE(133136)), TX(4761)) && !equal(c2_86107, gone2_86105)));
}
// roll 128725
Value w14798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_86535 = c[0]; Value t214291 = c[1]; if (t214291.undef()) t214291 = Value(4.0); Value h4_86536 = t214291; Value t214292 = c[2]; if (t214292.undef()) t214292 = Value(0.75); Value a2_86537 = t214292; 
(void)({ const Value t214293 = self; ({ const Value t214294[] = {({ const Value t214295 = self; ({ const Value t214296[] = {Value(0.0), h4_86536}; invoke(t214295, NM(1150), SITE(133919), t214296, uint32_t(2)); }); }), listed({listed({Value(0.0), col_86535, Value(0.0)}), listed({Value(0.55), col_86535, Value((num(a2_86537) * 0.35))}), listed({Value(1.0), col_86535, a2_86537})})}; invoke(t214293, NM(201), SITE(133920), t214294, uint32_t(2)); }); });
return undefined;
}
// size 130369
Value w14916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_86951 = c[0]; 
Value s2_86952 = get(self, NM(64), SITE(134980));
(void)(px3_86951 = Value(Jround(num(px3_86951))));
if (({ Value t216399 = get(s2_86952, NM(30), SITE(134981)); !equal(t216399, px3_86951); })) {
{
(void)({ const Value t216401 = ({ const Value t216400 = px3_86951; set(s2_86952, NM(167), t216400, SITE(134982)); t216400; }); set(s2_86952, NM(30), t216401, SITE(134983)); t216401; });
(void)({ const double t216402 = 1.0; set(s2_86952, NM(766), Value(t216402), SITE(134984)); t216402; });
(void)({ const bool t216403 = true; set(s2_86952, NM(2260), Value(t216403), SITE(134985)); t216403; });
}
}
return undefined;
}
// clamp17 130965
Value w14966(const Call& c) { (void)c;     Value x_87170 = c[0]; Value t216939 = c[1]; if (t216939.undef()) t216939 = Value(0.0); Value a2_87171 = t216939; Value t216940 = c[2]; if (t216940.undef()) t216940 = Value(1.0); Value b_87172 = t216940; 
return (less(x_87170, a2_87171, 0) ? a2_87171 : (less(x_87170, b_87172, 1) ? b_87172 : x_87170));
}
// function 131178
Value w14989(const Call& c) { (void)c;     Value a2_87306 = c[0]; Value p_87307 = c[1]; 
return add(a2_87306, element(p_87307, 0.0));
}
// hot 131349
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value o_87367 = c[0]; Value u_87368 = c[1]; 
(void)({ const Value t217263[] = {o_87367, Value(G.STAND2_4002), Value((-7.0)), Value((-4.0)), TX(497), TX(497)}; call(G.pose2_4018, undefined, t217263, uint32_t(6)); });
(void)({ const Value t217264 = o_87367; const Value t217265 = Value(9.0); const Value t217266 = element(t217264, t217265); const Value t217267 = add(t217266, Value(0.14)); put(t217264, t217265, t217267); t217267; });
(void)({ const Value t217268 = o_87367; const Value t217269 = Value(10.0); const Value t217270 = element(t217268, t217269); const Value t217271 = add(t217270, Value((0.1 * std::sin(((num(u_87368) * G.TAU61_3977) * 3.2))))); put(t217268, t217269, t217271); t217271; });
return undefined;
}
// busy 132065
Value w15056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(111), SITE(136068)), SITE(136069)), Value(0.0), 1) || !!truthy(get(self, NM(1996), SITE(136070)))) || (!!truthy(get(self, NM(2039), SITE(136071))) && less(get(get(self, NM(2039), SITE(136072)), NM(104), SITE(136073)), Value(3.0), 0))));
}
// pick 132084
Value w15059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87538 = c[0]; Value list4_87539 = c[1]; 
Value old3_87540 = ({ const Value t217789 = element(get(self, NM(1252), SITE(136098)), name_87538); truthy(t217789) ? t217789 : ({ Value t217788 = get(self, NM(1252), SITE(136099)); ({ const Value t217787 = Value(array()); put(t217788, name_87538, t217787); t217787; }); }); });
Value w_87541 = Value(0.0);
for (Walk t217790(list4_87539); t217790.next();) { Value q2_87543 = t217790.now();
if (!truthy(({ const Value t217791 = old3_87540; ({ const Value t217792[] = {element(q2_87543, 1.0)}; invoke(t217791, NM(249), SITE(136100), t217792, uint32_t(1)); }); }))) {
(void)(w_87541 = ({ Value t217793 = w_87541; add(t217793, element(q2_87543, 0.0)); }));
}
}
if (!truthy(w_87541)) {
{
(void)({ const double t217794 = 0.0; set(old3_87540, NM(7), Value(t217794), SITE(136101)); t217794; });
return ({ const Value t217795 = self; ({ const Value t217796[] = {name_87538, list4_87539}; invoke(t217795, NM(899), SITE(136102), t217796, uint32_t(2)); }); });
}
}
double r_87542 = ({ Value t217797 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); (num(t217797) * num(w_87541)); });
for (Walk t217798(list4_87539); t217798.next();) { Value q2_87544 = t217798.now();
if (((less(element(q2_87544, 0.0), Value(0.0), 1) && !truthy(({ const Value t217799 = old3_87540; ({ const Value t217800[] = {element(q2_87544, 1.0)}; invoke(t217799, NM(249), SITE(136103), t217800, uint32_t(1)); }); }))) && ((r_87542 = ({ double t217801 = r_87542; (t217801 - num(element(q2_87544, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t217802 = old3_87540; ({ const Value t217803[] = {element(q2_87544, 1.0)}; invoke(t217802, NM(5), SITE(136104), t217803, uint32_t(1)); }); });
if (({ Value t217804 = lengthOf(old3_87540, SITE(136105)); less(t217804, Value(Jmin(2.0, (num(lengthOf(list4_87539, SITE(136106))) - 1.0))), 1); })) {
(void)({ const Value t217805 = old3_87540; invoke(t217805, NM(208), SITE(136107), nullptr, uint32_t(0)); });
}
return element(q2_87544, 1.0);
}
}
}
return element(element(list4_87539, 0.0), 1.0);
}
// exhale 132141
Value w15061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_87562 = c[0]; Value life_87563 = c[1]; Value size2_87564 = c[2]; Value t217892 = c[3]; if (t217892.undef()) t217892 = Value(1.0); Value push_87565 = t217892; 
if (truthy(get(self, NM(1179), SITE(136190)))) {
{
double f3_87570 = (1.0 - num(({ const Value t217893[] = {Value(((num(({ const Value t217894 = get(self, NM(2033), SITE(136191)); truthy(t217894) ? t217894 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3983, undefined, t217893, uint32_t(1)); })));
if (((f3_87570 <= 0.0) || less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(f3_87570), 1))) {
return undefined;
}
(void)(life_87563 = Value((num(life_87563) * (0.3 + (0.25 * f3_87570)))));
(void)(size2_87564 = Value((num(size2_87564) * (0.5 + (0.25 * f3_87570)))));
(void)(push_87565 = Value(1.6));
}
}
Value g_87566 = get(self, NM(2975), SITE(136192)); Value x_87567 = get(self, NM(304), SITE(136193)); bool up6_87568 = equal(get(self, NM(9), SITE(136194)), TX(1275)); Value n3_87569 = lengthOf(get(g_87566, NM(1686), SITE(136195)), SITE(136196));
{ double i_87571 = (less(n3_87569, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * num(n3_87569))) | i32(0.0)) : 0.0); double k_87572 = 0.0;
for (; (k_87572 < Jmin(num(n3_87569), 2.0)); (k_87572 = (k_87572 + 1.0)), (void)(i_87571 = Jmod((i_87571 + 1.0), num(n3_87569)))) {
{
Value q2_87573 = ({ Value t217896 = get(g_87566, NM(1686), SITE(136197)); element(t217896, i_87571); });
(void)({ const Value t217897 = self; ({ const Value t217898[] = {get(q2_87573, NM(0), SITE(136198)), get(q2_87573, NM(33), SITE(136199))}; invoke(t217897, NM(909), SITE(136200), t217898, uint32_t(2)); }); });
(void)({ const Value t217899 = self; ({ const Value t217900[] = {type_87562, add(x_87567, get(self, NM(1767), SITE(136201))), get(self, NM(3218), SITE(136202)), Value(({ Value t217903 = get(self, NM(150), SITE(136203)); (num(t217903) - ({ Value t217902 = (up6_87568 ? Value(0.3) : ({ const Value t217901[] = {Value(0.6), Value(1.6)}; call(G.between3_3274, undefined, t217901, uint32_t(2)); })); (num(t217902) * num(push_87565)); })); })), (up6_87568 ? Value(({ Value t217905 = ({ const Value t217904[] = {Value(1.2), Value(2.4)}; call(G.between3_3274, undefined, t217904, uint32_t(2)); }); (num(t217905) * num(push_87565)); })) : ({ const Value t217906[] = {Value(0.0), Value(0.35)}; call(G.between3_3274, undefined, t217906, uint32_t(2)); })), Value(({ Value t217908 = life_87563; (num(t217908) * num(({ const Value t217907[] = {Value(0.8), Value(1.2)}; call(G.between3_3274, undefined, t217907, uint32_t(2)); }))); })), size2_87564}; invoke(t217899, NM(773), SITE(136204), t217900, uint32_t(7)); }); });
}
} }
return undefined;
}
// lid 133334
Value w15131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88176 = c[0]; Value ox_88177 = c[1]; Value y_88178 = c[2]; Value k_88179 = c[3]; 
Value q2_88180 = get(self, NM(830), SITE(137947)); bool back4_88181 = ({ Value t219980 = get(get(self, NM(110), SITE(137948)), NM(1842), SITE(137949)); less(t219980, Value((num(get(self, NM(1099), SITE(137950))) * 0.45)), 0); }); Value L2_88182 = (back4_88181 ? get(q2_88180, NM(753), SITE(137951)) : get(q2_88180, NM(1260), SITE(137952)));
if ((!truthy(L2_88182) || less(lengthOf(L2_88182, SITE(137953)), Value(3.0), 0))) {
return undefined;
}
Value nose_88183 = (back4_88181 ? get(q2_88180, NM(514), SITE(137954)) : get(q2_88180, NM(512), SITE(137955))); Value P14_88184 = (truthy(nose_88183) ? ({ const Value t219982 = ({ Arr* t219981 = array(1); spread(t219981, L2_88182); Value{t219981}; }); invoke(t219982, NM(187), SITE(137956), nullptr, uint32_t(0)); }) : L2_88182); double dir_88185 = Jsign(({ Value t219985 = element(({ const Value t219983 = P14_88184; ({ const Value t219984[] = {Value((-1.0))}; invoke(t219983, NM(6), SITE(137957), t219984, uint32_t(1)); }); }), 0.0); (num(t219985) - num(element(element(P14_88184, 0.0), 0.0))); })); double a2_88186 = (({ double t219987 = ({ double t219986 = (-num(get(self, NM(1260), SITE(137958)))); (t219986 * (truthy(nose_88183) ? 42.0 : 47.0)); }); (t219987 * G.D5_3978); }) * dir_88185); double C1_88187 = std::cos(a2_88186); double S110_88188 = std::sin(a2_88186); Value hx7_88189 = add(ox_88177, Value((num(element(element(P14_88184, 0.0), 0.0)) * num(k_88179)))); double hy2_88190 = (num(y_88178) - (num(element(element(P14_88184, 0.0), 1.0)) * num(k_88179))); Value n3_88192 = lengthOf(P14_88184, SITE(137959));
(void)({ const Value t219988 = x_88176; invoke(t219988, NM(54), SITE(137960), nullptr, uint32_t(0)); });
(void)({ const Value t219990 = ({ const Value t219989 = TX(72); set(x_88176, NM(139), t219989, SITE(137961)); t219989; }); set(x_88176, NM(138), t219990, SITE(137962)); t219990; });
{
Value f3_88199 = element(P14_88184, Jround(((num(n3_88192) - 1.0) * 0.72))); Value b_88200 = listed({add(ox_88177, Value((num(({ const Value t219991[] = {element(element(P14_88184, 0.0), 0.0), element(({ const Value t219992 = P14_88184; ({ const Value t219993[] = {Value((-1.0))}; invoke(t219992, NM(6), SITE(137963), t219993, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3984, undefined, t219991, uint32_t(3)); })) * num(k_88179)))), Value((num(y_88178) - ((num(element(f3_88199, 1.0)) - 0.06) * num(k_88179))))}); Value t_88201 = f15132(f3_88199, 0.05, P14_88184, k_88179, hx7_88189, C1_88187, S110_88188, hy2_88190);
(void)({ const Value t219994 = TX(3756); set(x_88176, NM(140), t219994, SITE(137964)); t219994; });
(void)({ const double t219995 = Jmax(1.0, (0.022 * num(k_88179))); set(x_88176, NM(144), Value(t219995), SITE(137965)); t219995; });
(void)({ const Value t219996 = x_88176; invoke(t219996, NM(141), SITE(137966), nullptr, uint32_t(0)); });
(void)({ const Value t219997 = x_88176; ({ Arr* t219998 = array(1); spread(t219998, b_88200); const Value t219998r = invoke(t219997, NM(148), SITE(137967), t219998->a, uint32_t(t219998->n)); keep(t219998); t219998r; }); });
(void)({ const Value t219999 = x_88176; ({ Arr* t220000 = array(1); spread(t220000, t_88201); const Value t220000r = invoke(t219999, NM(147), SITE(137968), t220000->a, uint32_t(t220000->n)); keep(t220000); t220000r; }); });
(void)({ const Value t220001 = x_88176; invoke(t220001, NM(145), SITE(137969), nullptr, uint32_t(0)); });
}
(void)({ const Value t220002 = x_88176; invoke(t220002, NM(141), SITE(137970), nullptr, uint32_t(0)); });
(void)({ const Value t220003 = P14_88184; ({ const Value t220004[] = {Value(function(w15134, "", 2, {x_88176, P14_88184, k_88179, hx7_88189, Value(C1_88187), Value(S110_88188), Value(hy2_88190)}, 2))}; invoke(t220003, NM(12), SITE(137971), t220004, uint32_t(1)); }); });
{ Value i_88204 = n3_88192;
for (; truthy(({ const double t220006 = num(i_88204); i_88204 = Value((t220006 - 1.0)); t220006; })); ) {
(void)({ const Value t220007 = x_88176; ({ Arr* t220008 = array(1); spread(t220008, ({ Value t220009 = element(P14_88184, i_88204); f15132(t220009, f15133(i_88204, n3_88192), P14_88184, k_88179, hx7_88189, C1_88187, S110_88188, hy2_88190); })); const Value t220008r = invoke(t220007, NM(147), SITE(137972), t220008->a, uint32_t(t220008->n)); keep(t220008); t220008r; }); });
} }
(void)({ const Value t220010 = x_88176; invoke(t220010, NM(146), SITE(137973), nullptr, uint32_t(0)); });
(void)({ const Value t220012 = ({ const Value t220011 = get(self, NM(1002), SITE(137974)); truthy(t220011) ? t220011 : G.FILL2_3981; }); set(x_88176, NM(49), t220012, SITE(137975)); t220012; });
(void)({ const Value t220013 = x_88176; invoke(t220013, NM(143), SITE(137976), nullptr, uint32_t(0)); });
(void)({ const Value t220014 = TX(13319); set(x_88176, NM(49), t220014, SITE(137977)); t220014; });
(void)({ const Value t220015 = x_88176; invoke(t220015, NM(143), SITE(137978), nullptr, uint32_t(0)); });
(void)({ const Value t220017 = ({ const Value t220016 = self; invoke(t220016, NM(464), SITE(137979), nullptr, uint32_t(0)); }); set(x_88176, NM(140), t220017, SITE(137980)); t220017; });
(void)({ const double t220018 = 1.1; set(x_88176, NM(144), Value(t220018), SITE(137981)); t220018; });
(void)({ const Value t220019 = x_88176; invoke(t220019, NM(145), SITE(137982), nullptr, uint32_t(0)); });
(void)({ const Value t220020 = TX(1631); set(x_88176, NM(140), t220020, SITE(137983)); t220020; });
(void)({ const double t220021 = 0.8; set(x_88176, NM(144), Value(t220021), SITE(137984)); t220021; });
(void)({ const Value t220022 = x_88176; invoke(t220022, NM(141), SITE(137985), nullptr, uint32_t(0)); });
(void)({ const Value t220025 = ({ const Value t220023 = P14_88184; ({ const Value t220024[] = {Value(1.0), Value((-1.0))}; invoke(t220023, NM(197), SITE(137986), t220024, uint32_t(2)); }); }); ({ const Value t220026[] = {Value(function(w15135, "", 1, {x_88176, P14_88184, k_88179, hx7_88189, Value(C1_88187), Value(S110_88188), Value(hy2_88190)}, 2))}; invoke(t220025, NM(12), SITE(137987), t220026, uint32_t(1)); }); });
(void)({ const Value t220027 = x_88176; invoke(t220027, NM(145), SITE(137988), nullptr, uint32_t(0)); });
(void)({ const Value t220028 = TX(246); set(x_88176, NM(140), t220028, SITE(137989)); t220028; });
(void)({ const double t220029 = Jmax(1.5, (0.035 * num(k_88179))); set(x_88176, NM(144), Value(t220029), SITE(137990)); t220029; });
(void)({ const Value t220030 = x_88176; invoke(t220030, NM(141), SITE(137991), nullptr, uint32_t(0)); });
(void)({ const Value t220031 = P14_88184; ({ const Value t220032[] = {Value(function(w15136, "", 2, {n3_88192, x_88176, ox_88177, k_88179, y_88178}, 2))}; invoke(t220031, NM(12), SITE(137992), t220032, uint32_t(1)); }); });
(void)({ const Value t220033 = x_88176; invoke(t220033, NM(145), SITE(137993), nullptr, uint32_t(0)); });
(void)({ const Value t220034 = x_88176; invoke(t220034, NM(61), SITE(137994), nullptr, uint32_t(0)); });
return undefined;
}
// function 133547
Value w15149(const Call& c) { (void)c;     Value h4_88278 = c[0]; 
return h4_88278;
}
// sparks 133637
Value w15151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88306 = c[0]; Value v_88307 = c[1]; 
Value K_88308 = get(self, NM(968), SITE(138314)); Value k_88309 = get(v_88307, NM(117), SITE(138315)); Value y_88310 = get(v_88307, NM(33), SITE(138316));
double n3_88311 = 0.0; double mx_88312 = 0.0; double my_88313 = 0.0;
{ double i_88318 = 0.0;
for (; ({ double t220414 = i_88318; less(Value(t220414), lengthOf(K_88308, SITE(138317)), 0); }); (void)(i_88318 = (i_88318 + 6.0))) {
if (less(element(K_88308, (i_88318 + 4.0)), Value(0.0), 1)) {
{
double h4_88319 = ({ Value t220415 = element(K_88308, (i_88318 + 4.0)); (num(t220415) / num(element(K_88308, (i_88318 + 5.0)))); });
(void)(n3_88311 = (n3_88311 + h4_88319));
(void)(mx_88312 = ({ double t220416 = mx_88312; (t220416 + (num(element(K_88308, i_88318)) * h4_88319)); }));
(void)(my_88313 = ({ double t220417 = my_88313; (t220417 + (num(element(K_88308, (i_88318 + 1.0))) * h4_88319)); }));
}
}
} }
if (!truthy(n3_88311)) {
return undefined;
}
Value was_88314 = get(x_88306, NM(281), SITE(138318));
(void)({ const Value t220418 = TX(290); set(x_88306, NM(281), t220418, SITE(138319)); t220418; });
(void)({ const Value t220419 = TX(72); set(x_88306, NM(139), t220419, SITE(138320)); t220419; });
double R3_88315 = (Jmin(2.6, (0.5 + (n3_88311 * 0.06))) * num(k_88309)); Value X_88316 = ({ const Value t220420 = v_88307; ({ const Value t220421[] = {Value(({ double t220422 = mx_88312; (t220422 / n3_88311); }))}; invoke(t220420, NM(90), SITE(138321), t220421, uint32_t(1)); }); }); double Y_88317 = (num(y_88310) - (({ double t220423 = my_88313; (t220423 / n3_88311); }) * num(k_88309)));
if ((R3_88315 > 4.0)) {
{
Value g_88320 = ({ const Value t220424 = x_88306; ({ const Value t220425[] = {X_88316, Value(Y_88317), Value(0.0), X_88316, Value(Y_88317), Value(R3_88315)}; invoke(t220424, NM(244), SITE(138322), t220425, uint32_t(6)); }); }); double a2_88321 = Jmin(0.24, (n3_88311 * 0.012));
(void)({ const Value t220426 = g_88320; ({ const Value t220427[] = {Value(0.0), glue({TX(13330), ({ const Value t220428 = Value(a2_88321); ({ const Value t220429[] = {Value(3.0)}; invoke(t220428, NM(157), SITE(138323), t220429, uint32_t(1)); }); }), TX(76)})}; invoke(t220426, NM(234), SITE(138324), t220427, uint32_t(2)); }); });
(void)({ const Value t220430 = g_88320; ({ const Value t220431[] = {Value(0.4), glue({TX(13331), ({ const Value t220432 = Value((a2_88321 * 0.35)); ({ const Value t220433[] = {Value(3.0)}; invoke(t220432, NM(157), SITE(138325), t220433, uint32_t(1)); }); }), TX(76)})}; invoke(t220430, NM(234), SITE(138326), t220431, uint32_t(2)); }); });
(void)({ const Value t220434 = g_88320; ({ const Value t220435[] = {Value(1.0), TX(13332)}; invoke(t220434, NM(234), SITE(138327), t220435, uint32_t(2)); }); });
(void)({ const Value t220436 = g_88320; set(x_88306, NM(49), t220436, SITE(138328)); t220436; });
(void)({ const Value t220437 = x_88306; ({ const Value t220438[] = {Value((num(X_88316) - R3_88315)), Value((Y_88317 - R3_88315)), Value((2.0 * R3_88315)), Value((2.0 * R3_88315))}; invoke(t220437, NM(243), SITE(138329), t220438, uint32_t(4)); }); });
}
}
{ double c2_88322 = 0.0;
for (; (c2_88322 < 4.0); (c2_88322 = (c2_88322 + 1.0))) {
for (Walk t220440(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t220440.next();) { const Value t220441 = listOf(t220440.now()); Value part_88323 = element(t220441, 0.0); Value al_88324 = element(t220441, 1.0); Value w_88325 = element(t220441, 2.0);
{
(void)({ const Value t220443 = ({ Value t220442 = G.SPARK_4048; element(t220442, c2_88322); }); set(x_88306, NM(140), t220443, SITE(138330)); t220443; });
(void)({ const Value t220444 = al_88324; set(x_88306, NM(163), t220444, SITE(138331)); t220444; });
(void)({ const double t220446 = ({ double t220445 = (Jmax(0.5, (0.011 * num(k_88309))) * num(w_88325)); (t220445 * (1.0 - (0.1 * c2_88322))); }); set(x_88306, NM(144), Value(t220446), SITE(138332)); t220446; });
(void)({ const Value t220447 = x_88306; invoke(t220447, NM(141), SITE(138333), nullptr, uint32_t(0)); });
{ double i_88326 = 0.0;
for (; ({ double t220449 = i_88326; less(Value(t220449), lengthOf(K_88308, SITE(138334)), 0); }); (void)(i_88326 = (i_88326 + 6.0))) {
{
if ((!less(element(K_88308, (i_88326 + 4.0)), Value(0.0), 1) || ({ double t220451 = Jmin(3.0, double(i32(((1.0 - ({ Value t220450 = element(K_88308, (i_88326 + 4.0)); (num(t220450) / num(element(K_88308, (i_88326 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t220451 == c2_88322); }))) {
continue;
}
Value X2_88327 = ({ const Value t220452 = v_88307; ({ const Value t220453[] = {element(K_88308, i_88326)}; invoke(t220452, NM(90), SITE(138335), t220453, uint32_t(1)); }); }); double Y2_88328 = (num(y_88310) - (num(element(K_88308, (i_88326 + 1.0))) * num(k_88309))); double q2_88329 = (((0.007 + ((0.01 * Jmod(((i_88326 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_88309)) * num(part_88323));
(void)({ const Value t220454 = x_88306; ({ const Value t220455[] = {X2_88327, Value(Y2_88328)}; invoke(t220454, NM(148), SITE(138336), t220455, uint32_t(2)); }); });
(void)({ const Value t220456 = x_88306; ({ const Value t220457[] = {Value((num(X2_88327) - (({ Value t220458 = element(K_88308, (i_88326 + 2.0)); (num(t220458) - num(get(self, NM(150), SITE(138337)))); }) * q2_88329))), Value(Jmin(num(y_88310), (Y2_88328 + (num(element(K_88308, (i_88326 + 3.0))) * q2_88329))))}; invoke(t220456, NM(147), SITE(138338), t220457, uint32_t(2)); }); });
}
} }
(void)({ const Value t220459 = x_88306; invoke(t220459, NM(145), SITE(138339), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t220460 = 1.0; set(x_88306, NM(163), Value(t220460), SITE(138340)); t220460; });
(void)({ const Value t220461 = was_88314; set(x_88306, NM(281), t220461, SITE(138341)); t220461; });
return undefined;
}
// function 135137
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89152 = c[0]; 
return Value(!truthy(({ const Value t222686 = G.GONE_4087; ({ const Value t222687[] = {get(c2_89152, NM(92), SITE(140533))}; invoke(t222686, NM(10), SITE(140534), t222687, uint32_t(1)); }); })));
}
// called 135261
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89206 = c[0]; 
return ({ const Value t222854 = ({ const Value t222853[] = {get(c2_89206, NM(92), SITE(140671))}; call(G.own6_4112, undefined, t222853, uint32_t(1)); }); truthy(t222854) ? t222854 : get(get(c2_89206, NM(1150), SITE(140672)), NM(18), SITE(140673)); });
}
// swipe 135381
Value w15326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_89222 = box(null); Box* x02_89223 = box(Value(0.0)); Box* y02_89224 = box(Value(0.0)); Box* dx_89225 = box(Value(0.0)); Box* vx_89226 = box(Value(0.0)); Box* last3_89227 = box(Value(0.0)); Box* on13_89228 = box(Value(false)); Box* W8_89229 = box(Value(1.0)); Box* way2_89230 = box(Value(0.0)); Box* land_89231 = box(null);
Value at14_89232 = Value(function(w15327, "at14", 0, {self}, 2)); Value side7_89233 = Value(object());
Value beside4_89234 = Value(function(w15328, "beside4", 1, {self}, 2));
Value show3_89235 = Value(function(w15329, "show3", 1, {side7_89233, at14_89232, beside4_89234, self}, 2));

Value settle3_89238 = Value(function(w15332, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_89231), 0)}, 2));
Value end_89239 = Value(function(w15333, "end", 1, {Value(reinterpret_cast<uint64_t>(id_89222), 0), Value(reinterpret_cast<uint64_t>(on13_89228), 0), Value(reinterpret_cast<uint64_t>(way2_89230), 0), Value(reinterpret_cast<uint64_t>(dx_89225), 0), Value(reinterpret_cast<uint64_t>(W8_89229), 0), Value(reinterpret_cast<uint64_t>(vx_89226), 0), beside4_89234, settle3_89238, Value(reinterpret_cast<uint64_t>(land_89231), 0), at14_89232, side7_89233, self}, 2));
(void)({ const Value t222908 = get(self, NM(212), SITE(140758)); ({ const Value t222909[] = {TX(4448), Value(function(w15335, "", 1, {Value(reinterpret_cast<uint64_t>(id_89222), 0), settle3_89238, Value(reinterpret_cast<uint64_t>(x02_89223), 0), Value(reinterpret_cast<uint64_t>(y02_89224), 0), Value(reinterpret_cast<uint64_t>(way2_89230), 0), Value(reinterpret_cast<uint64_t>(vx_89226), 0), Value(reinterpret_cast<uint64_t>(dx_89225), 0), Value(reinterpret_cast<uint64_t>(on13_89228), 0), Value(reinterpret_cast<uint64_t>(last3_89227), 0), at14_89232, Value(reinterpret_cast<uint64_t>(W8_89229), 0), Value(reinterpret_cast<uint64_t>(land_89231), 0)}, 2))}; invoke(t222908, NM(2247), SITE(140759), t222909, uint32_t(2)); }); });
(void)({ const Value t222910[] = {TX(4449), Value(function(w15336, "", 1, {Value(reinterpret_cast<uint64_t>(id_89222), 0), Value(reinterpret_cast<uint64_t>(x02_89223), 0), Value(reinterpret_cast<uint64_t>(on13_89228), 0), Value(reinterpret_cast<uint64_t>(y02_89224), 0), at14_89232, Value(reinterpret_cast<uint64_t>(last3_89227), 0), Value(reinterpret_cast<uint64_t>(dx_89225), 0), Value(reinterpret_cast<uint64_t>(vx_89226), 0), Value(reinterpret_cast<uint64_t>(W8_89229), 0), Value(reinterpret_cast<uint64_t>(way2_89230), 0), show3_89235}, 2))}; call(global(NM(2247), SITE(140760)), undefined, t222910, uint32_t(2)); });
(void)({ const Value t222911[] = {TX(4450), Value(function(w15337, "", 1, {Value(reinterpret_cast<uint64_t>(id_89222), 0), Value(reinterpret_cast<uint64_t>(last3_89227), 0), Value(reinterpret_cast<uint64_t>(vx_89226), 0), end_89239}, 2))}; call(global(NM(2247), SITE(140761)), undefined, t222911, uint32_t(2)); });
(void)({ const Value t222912[] = {TX(4451), Value(function(w15338, "", 1, {Value(reinterpret_cast<uint64_t>(id_89222), 0), end_89239}, 2))}; call(global(NM(2247), SITE(140762)), undefined, t222912, uint32_t(2)); });
return undefined;
}
// function 135479
Value w15343(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_89265 = c.fn->held_()[0]; const Value i_89263 = c.fn->held_()[1];  Value c3_89278 = c[0]; 
Value b2_89279 = ({ const Value t223121[] = {get(c3_89278, NM(92), SITE(140960))}; call(best2_89265, undefined, t223121, uint32_t(1)); });
return glue({TX(13459), get(c3_89278, NM(92), SITE(140961)), TX(4476), (equal(get(c3_89278, NM(92), SITE(140962)), i_89263) ? TX(2376) : TX(26)), TX(13460), ({ const Value t223122[] = {({ const Value t223123[] = {c3_89278}; call(G.called_4113, undefined, t223123, uint32_t(1)); })}; call(G.h_4114, undefined, t223122, uint32_t(1)); }), TX(13461), ({ ({ const Value t223124 = G.U_107; ({ const Value t223125[] = {null, c3_89278}; invoke(t223124, NM(162), SITE(140963), t223125, uint32_t(2)); }); }); (({ const Value t223126 = G.U_107; ({ const Value t223127[] = {TX(4384), get(c3_89278, NM(1779), SITE(140964))}; invoke(t223126, NM(64), SITE(140965), t223127, uint32_t(2)); }); })); }), TX(13462), (less(get(get(c3_89278, NM(1150), SITE(140971)), NM(500), SITE(140972)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_89278, NM(1150), SITE(140966)), NM(500), SITE(140967))) * 1000.0))), TX(13463)) : add(({ const Value t223128 = get(get(c3_89278, NM(1150), SITE(140968)), NM(500), SITE(140969)); ({ const Value t223129[] = {Value(1.0)}; invoke(t223128, NM(157), SITE(140970), t223129, uint32_t(1)); }); }), TX(2426))), TX(13464), (truthy(b2_89279) ? add(TX(13465), ({ const Value t223130 = get(b2_89279, NM(1954), SITE(140973)); ({ const Value t223131[] = {Value(2.0)}; invoke(t223130, NM(157), SITE(140974), t223131, uint32_t(1)); }); })) : add(TX(13466), ({ const Value t223133 = get(({ Value t223132 = get(c3_89278, NM(1320), SITE(140975)); element(t223132, get(get(get(self, NM(3339), SITE(140976)), NM(3359), SITE(140977)), NM(1320), SITE(140978))); }), NM(1811), SITE(140979)); ({ const Value t223134[] = {Value(2.0)}; invoke(t223133, NM(157), SITE(140980), t223134, uint32_t(1)); }); }))), TX(13467)});
}
// function 136218
Value w15407(const Call& c) { (void)c;     Value p_89444 = c[0]; 
return Value(!equal(get(p_89444, NM(3417), SITE(141680)), Value(2.0)));
}
// G15 136641
Value f15466(double v_89644, Value c2_89629) { 
Value g_89645 = ({ const Value t224644 = c2_89629; invoke(t224644, NM(3452), SITE(142475), nullptr, uint32_t(0)); });
(void)({ const double t224645 = v_89644; set(get(g_89645, NM(603), SITE(142476)), NM(475), Value(t224645), SITE(142477)); t224645; });
return g_89645;
}
// function 136958
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value e_89810 = c[0]; 
return Value(({ double t225563 = ({ double t225561 = ({ double t225560 = ({ Value t225557 = ({ const Value t225555[] = {e_89810, TX(40), TX(7508), TX(13576), TX(1887), TX(13569)}; call(G.at11_4146, undefined, t225555, uint32_t(6)); }); (num(t225557) * num(({ Value t225556 = get(e_89810, NM(300), SITE(143057)); add(t225556, Value((0.6 * num(get(e_89810, NM(3473), SITE(143058)))))); }))); }); (t225560 * num(({ const Value t225558 = e_89810; ({ const Value t225559[] = {Value(235.0), Value(110.0)}; invoke(t225558, NM(374), SITE(143059), t225559, uint32_t(2)); }); }))); }); (t225561 * (truthy(get(e_89810, NM(1309), SITE(143060))) ? 1.5 : 0.5)); }); (t225563 * num(({ const Value t225562[] = {get(e_89810, NM(84), SITE(143061)), Value(12.0), Value(17.0)}; call(G.up3_4144, undefined, t225562, uint32_t(3)); }))); }));
}
// function 137046
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value e_89892 = c[0]; 
return Value(({ double t226210 = ({ Value t226208 = ({ Value t226206 = ({ Value t226204 = ({ const Value t226201[] = {e_89892, TX(1894)}; call(G.at11_4146, undefined, t226201, uint32_t(2)); }); add(t226204, ({ const Value t226202 = e_89892; ({ const Value t226203[] = {TX(7183), Value(5000.0)}; invoke(t226202, NM(2087), SITE(143351), t226203, uint32_t(2)); }); })); }); add(t226206, Value((equal(get(e_89892, NM(63), SITE(143352)), TX(12)) ? (0.4 * num(({ const Value t226205[] = {e_89892, TX(13609), TX(7508)}; call(G.at11_4146, undefined, t226205, uint32_t(3)); }))) : 0.0))); }); (num(t226208) * num(({ const Value t226207[] = {e_89892}; call(G.week_4148, undefined, t226207, uint32_t(1)); }))); }); (t226210 * num(({ const Value t226209[] = {e_89892, Value(11.0), Value(15.5)}; call(G.hours_4147, undefined, t226209, uint32_t(3)); }))); }));
}
// function 137241
Value w15791(const Call& c) { (void)c;     Value e_90032 = c[0]; 
return Value(({ double t226931 = ({ Value t226930 = ({ const Value t226926 = e_90032; ({ const Value t226927[] = {TX(7673), TX(175), TX(40), TX(3111), TX(47)}; invoke(t226926, NM(6), SITE(143730), t226927, uint32_t(5)); }); }); (num(t226930) * num(({ const Value t226928 = e_90032; ({ const Value t226929[] = {Value((-3.0)), Value(1.0)}; invoke(t226928, NM(357), SITE(143731), t226929, uint32_t(2)); }); }))); }); (t226931 * (truthy(get(e_90032, NM(2914), SITE(143732))) ? 0.5 : 1.4)); }));
}
// function 137256
Value w15804(const Call& c) { (void)c;     Value e_90045 = c[0]; 
return Value((({ Value t227003 = ({ const Value t226999 = e_90045; ({ const Value t227000[] = {TX(40), TX(175), TX(1835)}; invoke(t226999, NM(6), SITE(143776), t227000, uint32_t(3)); }); }); (num(t227003) * num(({ const Value t227001 = e_90045; ({ const Value t227002[] = {Value((-2.0)), Value(3.0)}; invoke(t227001, NM(357), SITE(143777), t227002, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137263
Value w15811(const Call& c) { (void)c;     Value e_90052 = c[0]; 
return Value(({ double t227061 = ({ Value t227058 = ({ const Value t227055 = e_90052; ({ const Value t227056[] = {TX(1835), TX(3111), TX(1743)}; invoke(t227055, NM(6), SITE(143804), t227056, uint32_t(3)); }); }); (num(t227058) * num(({ Value t227057 = get(e_90052, NM(300), SITE(143805)); add(t227057, Value((0.6 * num(get(e_90052, NM(3473), SITE(143806)))))); }))); }); (t227061 * num(({ const Value t227059 = e_90052; ({ const Value t227060[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t227059, NM(374), SITE(143807), t227060, uint32_t(3)); }); }))); }));
}
// function 137293
Value w15857(const Call& c) { (void)c;     Value e_90098 = c[0]; 
return Value((equal(get(e_90098, NM(398), SITE(143993)), TX(1400)) ? 0.8 : (equal(get(e_90098, NM(398), SITE(143992)), TX(2091)) ? 0.6 : (equal(get(e_90098, NM(398), SITE(143991)), TX(144)) ? 0.5 : 0.0))));
}
// near_ 137400
Value w15870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_90137 = c[0]; Value r_90138 = c[1]; 
return Value((truthy(({ Value t227576; t227576 = ({ const Value t227577 = get(self, NM(434), SITE(144130)); if (t227577.none()) goto L227575; ({ const Value t227578[] = {Value(function(w15871, "", 1, {what_90137, r_90138, self}, 2))}; invoke(t227577, NM(8), SITE(144131), t227578, uint32_t(1)); }); }); L227575: t227576; })) ? 1.0 : 0.0));
}
// function 138392
Value w15987(const Call& c) { (void)c;   const Value late_90586 = c.fn->held_()[0];  Value k2_90601 = c[0]; 
return Value(!truthy(({ const Value t229314 = late_90586; ({ const Value t229315[] = {k2_90601}; invoke(t229314, NM(249), SITE(145776), t229315, uint32_t(1)); }); })));
}
// G15 138571
Value f16014(Value v_90667, Value c2_90660) { 
Value g_90668 = ({ const Value t229633 = c2_90660; invoke(t229633, NM(3452), SITE(146137), nullptr, uint32_t(0)); });
(void)({ const Value t229634 = v_90667; set(get(g_90668, NM(603), SITE(146138)), NM(475), t229634, SITE(146139)); t229634; });
return g_90668;
}
// function 138923
Value w16036(const Call& c) { (void)c;   const Value g_90796 = c.fn->held_()[0]; const Value f3_90797 = c.fn->held_()[1]; const Value f22_90798 = c.fn->held_()[2]; const Value n3_90802 = c.fn->held_()[3]; Box* h4_90803 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t230090(listed({g_90796, f3_90797, f22_90798, n3_90802, h4_90803->v})); t230090.next();) { Value q2_90810 = t230090.now();
{ try {
(void)({ Value t230093; t230093 = ({ const Value t230094 = q2_90810; if (t230094.none()) goto L230092; invoke(t230094, NM(3371), SITE(146574), nullptr, uint32_t(0)); }); L230092: t230093; });
}
 catch (Thrown& t230091) { (void)t230091; 
} }
}
return undefined;
}
// air 139172
Value w16066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t230440; t230440 = ({ const Value t230441 = get(self, NM(73), SITE(146891)); if (t230441.none()) goto L230439; lengthOf(t230441, SITE(146892)); }); L230439: t230440; }))) {
return null;
}
double t_90939 = ({ Value t230444 = ({ Value t230443 = ({ const Value t230442 = self; invoke(t230442, NM(2490), SITE(146893), nullptr, uint32_t(0)); }); add(t230443, get(self, NM(86), SITE(146894))); }); Jmod(num(t230444), num(get(self, NM(240), SITE(146895)))); }); Value q2_90940 = ({ const Value t230445 = get(self, NM(73), SITE(146896)); ({ const Value t230446[] = {Value(function(w16067, "", 1, {Value(t_90939)}, 2))}; invoke(t230445, NM(1677), SITE(146897), t230446, uint32_t(1)); }); });
return made(SHAPE(2215), {q2_90940, Value(({ double t230447 = (t_90939 - num(get(q2_90940, NM(6), SITE(146898)))); (t230447 - G.GAP3_4195); }))});
}
// play 139210
static Sleeper g16070(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_90946 = c[0]; 
(void)({ const Value t230483 = self; invoke(t230483, NM(924), SITE(146945), nullptr, uint32_t(0)); });
Value c2_90947 = get(get(self, NM(167), SITE(146946)), NM(3433), SITE(146947)); Value n3_90948 = ({ const Value t230484 = made(SHAPE(2216), {q2_90946, c2_90947}); set(self, NM(919), t230484, SITE(146948)); t230484; });
if (!equal(get(self, NM(3433), SITE(146949)), c2_90947)) {
(void)({ const Value t230485 = self; ({ const Value t230486[] = {c2_90947}; invoke(t230485, NM(428), SITE(146950), t230486, uint32_t(1)); }); });
}
{ bool t230489 = false; Value t230488; try {
Value r_90949 = (co_await Wait{({ const Value t230490[] = {({ const Value t230491[] = {add(TX(13664), get(q2_90946, NM(3565), SITE(146952))), TX(12880)}; construct(global(NM(3064), SITE(146953)), t230491, uint32_t(2)); })}; call(global(NM(1189), SITE(146951)), undefined, t230490, uint32_t(1)); })}); Value b_90950 = (co_await Wait{({ const Value t230492 = r_90949; invoke(t230492, NM(3439), SITE(146954), nullptr, uint32_t(0)); })}); Value buf2_90951 = (co_await Wait{({ const Value t230493[] = {Value(function(w16071, "", 2, {c2_90947, b_90950}, 2))}; construct(global(NM(2773), SITE(146955)), t230493, uint32_t(1)); })});
if (truthy(get(n3_90948, NM(2029), SITE(146956)))) {
co_return undefined;
}
Value a2_90952 = ({ const Value t230494 = self; invoke(t230494, NM(470), SITE(146957), nullptr, uint32_t(0)); });
if ((!equal(get(a2_90952, NM(529), SITE(146958)), q2_90946) || ({ Value t230495 = get(a2_90952, NM(6), SITE(146959)); less(t230495, Value((num(get(buf2_90951, NM(3461), SITE(146960))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_90953 = equal(get(q2_90946, NM(46), SITE(146961)), TX(501)); double from3_90954 = ((line8_90953 && ({ Value t230496 = get(a2_90952, NM(6), SITE(146963)); less(t230496, Value(G.LATE4_4198), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_90952, NM(6), SITE(146962)))));
Value s2_90955 = ({ const Value t230497 = c2_90947; invoke(t230497, NM(3457), SITE(146964), nullptr, uint32_t(0)); }); Value g_90956 = ({ const Value t230498 = c2_90947; invoke(t230498, NM(3452), SITE(146965), nullptr, uint32_t(0)); }); Value t_90957 = ({ Value t230499 = add(get(c2_90947, NM(3434), SITE(146966)), Value(0.03)); add(t230499, Value(Jmax(0.0, (-num(get(a2_90952, NM(6), SITE(146967))))))); });
(void)({ const Value t230500 = buf2_90951; set(s2_90955, NM(1643), t230500, SITE(146968)); t230500; });
(void)({ const Value t230501 = get(g_90956, NM(603), SITE(146969)); ({ const Value t230502[] = {Value(0.0), t_90957}; invoke(t230501, NM(3459), SITE(146970), t230502, uint32_t(2)); }); });
(void)({ const Value t230503 = get(g_90956, NM(603), SITE(146971)); ({ const Value t230504[] = {({ const Value t230505[] = {get(q2_90946, NM(883), SITE(146972))}; call(G.db3_4199, undefined, t230505, uint32_t(1)); }), add(t_90957, Value((truthy(from3_90954) ? 0.4 : 0.02)))}; invoke(t230503, NM(3460), SITE(146973), t230504, uint32_t(2)); }); });
(void)({ const Value t230506 = s2_90955; ({ const Value t230507[] = {g_90956}; invoke(t230506, NM(3444), SITE(146974), t230507, uint32_t(1)); }); });
(void)({ const Value t230508 = g_90956; ({ const Value t230509[] = {get(self, NM(410), SITE(146975))}; invoke(t230508, NM(3444), SITE(146976), t230509, uint32_t(1)); }); });
(void)({ const Value t230510 = s2_90955; ({ const Value t230511[] = {t_90957, Value(from3_90954)}; invoke(t230510, NM(912), SITE(146977), t230511, uint32_t(2)); }); });
(void)({ const Value t230512 = s2_90955; set(n3_90948, NM(824), t230512, SITE(146978)); t230512; });
}
 catch (Thrown& t230487) { t230489 = true; t230488 = t230487.v; } if (t230489) { 
if (equal(get(self, NM(919), SITE(146979)), n3_90948)) {
(void)({ const Value t230513 = null; set(self, NM(919), t230513, SITE(146980)); t230513; });
}
(void)({ const Value t230515 = add(({ const Value t230514 = self; invoke(t230514, NM(2490), SITE(146981), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1537), t230515, SITE(146982)); t230515; });
} }
co_return undefined;
}
Value w16070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// take3 139353
static Sleeper g16084(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_90996 = c.fn->held_()[0]; Box* first3_90998 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_91003 = c[0]; Value file2_91004 = c[1]; Value clips2_91005 = c[2]; Value rate_91006 = c[3]; 
Value raw_91007 = (co_await Wait{({ const Value t230643 = ({ const Value t230642[] = {f16083(file2_91004)}; call(global(NM(1189), SITE(147104)), undefined, t230642, uint32_t(1)); }); ({ const Value t230644[] = {Value(function(w16085, "", 1, {file2_91004}, 2))}; invoke(t230643, NM(1200), SITE(147105), t230644, uint32_t(1)); }); })});
if (!truthy(call(on13_90996, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_91008 = Value(object());
if (truthy(first3_90998->v)) {
(void)({ const Value t230645 = Value(object()); set(self, NM(150), t230645, SITE(147106)); t230645; });
}
Value g_91009 = ({ const Value t230647 = get(self, NM(150), SITE(147107)); const Value t230648 = who4_91003; Value t230646 = element(t230647, t230648); if (!truthy(t230646)) { t230646 = Value(object()); put(t230647, t230648, t230646); } t230646; });
for (Walk t230649(clips2_91005); t230649.next();) { const Value t230650 = listOf(t230649.now()); Value id_91011 = element(t230650, 0.0); const Value t230651 = listOf(element(t230650, 1.0)); Value s2_91012 = element(t230651, 0.0); Value len_91013 = element(t230651, 1.0); Value t230652 = element(t230651, 2.0); if (t230652.undef()) t230652 = Value(1.0); Value rank_91014 = t230652; Value t230653 = element(t230651, 3.0); if (t230653.undef()) t230653 = TX(8298); Value mood_91015 = t230653; Value t230654 = element(t230651, 4.0); if (t230654.undef()) t230654 = Value(0.2); Value wild3_91016 = t230654;
{
Value dot3_91017 = ({ const Value t230655 = id_91011; ({ const Value t230656[] = {TX(2645)}; invoke(t230655, NM(1012), SITE(147108), t230656, uint32_t(1)); }); }); Value grp_91018 = (less(dot3_91017, Value(0.0), 1) ? ({ const Value t230657 = id_91011; ({ const Value t230658[] = {Value(0.0), dot3_91017}; invoke(t230657, NM(197), SITE(147109), t230658, uint32_t(2)); }); }) : id_91011);
(void)({ Value t230660 = add(add(who4_91003, TX(103)), id_91011); ({ const Value t230659 = listed({s2_91012, len_91013}); put(map_91008, t230660, t230659); t230659; }); });
(void)({ const Value t230664 = ({ const Value t230662 = g_91009; const Value t230663 = grp_91018; Value t230661 = element(t230662, t230663); if (!truthy(t230661)) { t230661 = Value(array()); put(t230662, t230663, t230661); } t230661; }); ({ const Value t230665[] = {made(SHAPE(2219), {add(add(who4_91003, TX(103)), id_91011), id_91011, len_91013, mood_91015, wild3_91016, rank_91014})}; invoke(t230664, NM(5), SITE(147110), t230665, uint32_t(1)); }); });
}
}
(void)({ const Value t230666 = get(self, NM(167), SITE(147111)); ({ const Value t230667[] = {TX(13670), made(SHAPE(2220), {get(raw_91007, NM(3565), SITE(147112)), map_91008, rate_91006, first3_90998->v})}; invoke(t230666, NM(2207), SITE(147113), t230667, uint32_t(2)); }); });
(void)(first3_90998->v = Value(false));
co_return undefined;
}
Value w16084(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16084(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// helps 139698
Value w16151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91193 = c[0]; Value dt_91194 = c[1]; 
Value m3_91195 = get(self, NM(1638), SITE(147549)); Value sc_91196 = get(self, NM(2141), SITE(147550)); Value A3_91197 = ({ Value t231169 = G.ART_1167; element(t231169, get(self, NM(92), SITE(147551))); }); Value home2_91198 = add(({ Value t231170 = get(A3_91197, NM(512), SITE(147552)); add(t231170, Value((equal(get(sc_91196, NM(9), SITE(147553)), TX(8280)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_91199 = add(get(A3_91197, NM(512), SITE(147554)), Value(0.47)); Value bad_91200 = (less(get(t_91193, NM(1187), SITE(147559)), Value(0.02), 1) ? TX(4775) : (less(get(t_91193, NM(1817), SITE(147558)), Value(0.0), 2) ? TX(1100) : (less(get(t_91193, NM(1837), SITE(147557)), Value(0.0), 2) ? TX(242) : (less(get(t_91193, NM(1974), SITE(147556)), Value(0.0), 1) ? TX(6276) : (less(get(t_91193, NM(2275), SITE(147555)), Value(0.0), 2) ? TX(13302) : TX(26))))));
if ((equal(get(m3_91195, NM(0), SITE(147560)), null) || ({ Value t231171 = get(m3_91195, NM(92), SITE(147561)); !equal(t231171, get(self, NM(92), SITE(147562))); }))) {
{
(void)({ const Value t231172 = home2_91198; set(m3_91195, NM(0), t231172, SITE(147563)); t231172; });
(void)({ const Value t231173 = get(self, NM(92), SITE(147564)); set(m3_91195, NM(92), t231173, SITE(147565)); t231173; });
(void)({ const Value t231174 = Value(array()); set(m3_91195, NM(529), t231174, SITE(147566)); t231174; });
(void)({ const Value t231175 = TX(26); set(m3_91195, NM(10), t231175, SITE(147567)); t231175; });
(void)({ const double t231176 = 0.0; set(m3_91195, NM(2443), Value(t231176), SITE(147568)); t231176; });
}
}
if (truthy(({ const Value t231181 = get(self, NM(2225), SITE(147569)); !truthy(t231181) ? t231181 : Value((({ const Value t231177 = get(self, NM(2225), SITE(147570)); const Value t231179 = get(t231177, NM(104), SITE(147571)); const double t231180 = (num(t231179) - num(dt_91194)); set(t231177, NM(104), Value(t231180), SITE(147572)); t231180; }) <= 0.0)); }))) {
(void)({ const Value t231182 = null; set(self, NM(2225), t231182, SITE(147573)); t231182; });
}
if ((!equal(bad_91200, get(m3_91195, NM(1537), SITE(147574))) && !truthy(({ const Value t231184 = ({ const bool t231183 = equal(get(m3_91195, NM(1537), SITE(147575)), TX(4775)); !t231183 ? Value(t231183) : bad_91200; }); !truthy(t231184) ? t231184 : Value(less(get(sc_91196, NM(2298), SITE(147576)), Value(0.95), 0)); })))) {
{
Value was_91203 = get(m3_91195, NM(1537), SITE(147577));
(void)({ const Value t231185 = bad_91200; set(m3_91195, NM(1537), t231185, SITE(147578)); t231185; });
(void)({ const Value t231186 = Value(array()); set(m3_91195, NM(529), t231186, SITE(147579)); t231186; });
(void)({ const Value t231187 = TX(26); set(m3_91195, NM(10), t231187, SITE(147580)); t231187; });
if (!truthy(bad_91200)) {
{
if ((std::fabs((num(get(m3_91195, NM(0), SITE(147581))) - num(home2_91198))) > 0.05)) {
(void)({ const Value t231188 = listed({made(SHAPE(2224), {home2_91198, Value(2.2)})}); set(m3_91195, NM(529), t231188, SITE(147582)); t231188; });
}
(void)({ const double t231189 = 0.0; set(m3_91195, NM(104), Value(t231189), SITE(147583)); t231189; });
}
} else {
if (!equal(was_91203, TX(4775))) {
{
Value back4_91207 = listed({made(SHAPE(2225), {Value(0.0)}), f16153(home2_91198, MISSING), made(SHAPE(2226), {Value(0.0)})}); Value still11_91208 = made(SHAPE(2227), {Value(1.0), TX(916)}); Value w_91209 = (equal(get(sc_91196, NM(1997), SITE(147587)), Value(1.0)) ? get(({ const Value t231190 = get(A3_91197, NM(557), SITE(147584)); ({ const Value t231191[] = {Value((-1.0))}; invoke(t231190, NM(6), SITE(147585), t231191, uint32_t(1)); }); }), NM(0), SITE(147586)) : Value(0.0));
(void)({ const Value t231204 = element(made(SHAPE(2228), {({ Arr* t231192 = array(9); t231192->push(f16152(({ const Value t231193[] = {get(G.SAY2_4228, NM(1187), SITE(147588))}; call(G.any_4227, undefined, t231193, uint32_t(1)); }))); t231192->push(f16154(TX(916), 0.5, undefined)); t231192->push(made(SHAPE(2226), {Value(1.0)})); t231192->push(f16153(near13_91199, 3.0)); t231192->push(made(SHAPE(2229), {Value(6.6), TX(756), TX(2545)})); t231192->push(f16154(TX(51), 1.2, TX(2545))); t231192->push(f16152(({ const Value t231194[] = {get(G.SAY2_4228, NM(904), SITE(147589))}; call(G.any_4227, undefined, t231194, uint32_t(1)); }))); t231192->push(f16154(TX(51), 2.4, TX(2545))); spread(t231192, back4_91207); Value{t231192}; }), ({ Arr* t231195 = array(8); t231195->push(still11_91208); t231195->push(f16154(TX(916), 1.0, undefined)); t231195->push(f16153(near13_91199, MISSING)); t231195->push(f16154(TX(752), 1.6, undefined)); t231195->push(f16152(({ const Value t231196[] = {get(G.SAY2_4228, NM(1817), SITE(147590))}; call(G.any_4227, undefined, t231196, uint32_t(1)); }))); t231195->push(f16154(TX(978), 2.6, undefined)); t231195->push(f16154(TX(910), 3.4, TX(4060))); spread(t231195, back4_91207); Value{t231195}; }), ({ Arr* t231197 = array(8); t231197->push(still11_91208); t231197->push(f16154(TX(916), 0.8, undefined)); t231197->push(f16153(near13_91199, MISSING)); t231197->push(f16154(TX(1105), 2.6, undefined)); t231197->push(f16152(({ const Value t231198[] = {get(G.SAY2_4228, NM(212), SITE(147591))}; call(G.any_4227, undefined, t231198, uint32_t(1)); }))); t231197->push(f16154(TX(752), 2.6, undefined)); t231197->push(f16154(TX(910), 3.2, TX(4060))); spread(t231197, back4_91207); Value{t231197}; }), ({ Arr* t231199 = array(12); t231199->push(still11_91208); t231199->push(f16154(TX(752), 1.4, undefined)); t231199->push(f16152(({ const Value t231200[] = {get(G.SAY2_4228, NM(727), SITE(147592))}; call(G.any_4227, undefined, t231200, uint32_t(1)); }))); t231199->push(f16154(TX(782), 2.6, undefined)); t231199->push(f16153(near13_91199, MISSING)); t231199->push(made(SHAPE(2225), {Value(1.0)})); t231199->push(made(SHAPE(2230), {add(w_91209, Value(0.5)), Value(1.1), Value(1.0)})); t231199->push(made(SHAPE(2231), {TX(617), Value(5.0), TX(616), Value(1.0)})); t231199->push(made(SHAPE(2232), {Value(({ double t231202 = (num(get(A3_91197, NM(514), SITE(147593))) - 0.1); Jmin(t231202, num(add(({ const Value t231201 = get(sc_91196, NM(2974), SITE(147594)); !t231201.none() ? t231201 : Value((num(get(A3_91197, NM(514), SITE(147595))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t231199->push(f16154(TX(752), 1.4, undefined)); t231199->push(f16153(near13_91199, 1.5)); spread(t231199, back4_91207); Value{t231199}; }), listed({f16154(TX(752), 1.5, undefined), f16152(({ const Value t231203[] = {get(G.SAY2_4228, NM(326), SITE(147596))}; call(G.any_4227, undefined, t231203, uint32_t(1)); })), f16154(TX(721), 2.6, undefined)})}), bad_91200); set(m3_91195, NM(529), t231204, SITE(147597)); t231204; });
}
}
}
}
}
Value s2_91201 = element(get(m3_91195, NM(529), SITE(147598)), 0.0);
(void)({ const double t231205 = 0.0; set(m3_91195, NM(1180), Value(t231205), SITE(147599)); t231205; });
if (!truthy(s2_91201)) {
{
if (truthy(({ const Value t231206 = get(m3_91195, NM(1537), SITE(147600)); !truthy(t231206) ? t231206 : Value(less(get(m3_91195, NM(104), SITE(147601)), Value(0.0), 2)); }))) {
{
(void)({ const Value t231208 = ({ const Value t231207[] = {listed({TX(931), TX(84), TX(752), TX(611), TX(84)})}; call(G.any_4227, undefined, t231207, uint32_t(1)); }); set(m3_91195, NM(95), t231208, SITE(147602)); t231208; });
(void)({ const double t231209 = (5.0 + (chance() * 6.0)); set(m3_91195, NM(104), Value(t231209), SITE(147603)); t231209; });
}
}
return undefined;
}
}
if (({ Value t231210 = get(s2_91201, NM(104), SITE(147604)); equal(t231210, ({ 0.0; undefined; })); })) {
(void)({ const double t231211 = 0.0; set(s2_91201, NM(104), Value(t231211), SITE(147605)); t231211; });
}
(void)({ const Value t231212 = s2_91201; const Value t231214 = get(t231212, NM(104), SITE(147606)); const Value t231215 = add(t231214, dt_91194); set(t231212, NM(104), t231215, SITE(147607)); t231215; });
bool done2_91202 = true;
if (({ Value t231216 = get(s2_91201, NM(10), SITE(147608)); !equal(t231216, ({ 0.0; undefined; })); })) {
(void)({ const Value t231217 = get(s2_91201, NM(10), SITE(147609)); set(m3_91195, NM(10), t231217, SITE(147610)); t231217; });
}
if (truthy(get(s2_91201, NM(502), SITE(147611)))) {
{
(void)({ const Value t231218 = get(s2_91201, NM(95), SITE(147612)); set(m3_91195, NM(95), t231218, SITE(147613)); t231218; });
(void)(done2_91202 = less(get(self, NM(879), SITE(147614)), Value(0.4), 0));
}
} else {
if (({ Value t231219 = get(s2_91201, NM(2443), SITE(147615)); !equal(t231219, ({ 0.0; undefined; })); })) {
(void)({ const Value t231220 = get(s2_91201, NM(2443), SITE(147616)); set(m3_91195, NM(2443), t231220, SITE(147617)); t231220; });
} else {
if (truthy(get(s2_91201, NM(947), SITE(147618)))) {
(void)({ const Value t231221 = made(SHAPE(2233), {get(s2_91201, NM(947), SITE(147619)), Value(3.4)}); set(self, NM(2225), t231221, SITE(147620)); t231221; });
} else {
if (({ Value t231222 = get(s2_91201, NM(2107), SITE(147621)); !equal(t231222, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t231223 = (truthy(get(s2_91201, NM(2107), SITE(147622))) ? TX(2545) : TX(26)); set(m3_91195, NM(10), t231223, SITE(147623)); t231223; });
if (({ Value t231224 = get(self, NM(2634), SITE(147624)); !equal(t231224, Value(!!truthy(get(s2_91201, NM(2107), SITE(147625))))); })) {
{
(void)({ const bool t231225 = !!truthy(get(s2_91201, NM(2107), SITE(147626))); set(self, NM(2634), Value(t231225), SITE(147627)); t231225; });
(void)({ const bool t231226 = true; set(get(self, NM(64), SITE(147628)), NM(2260), Value(t231226), SITE(147629)); t231226; });
}
}
}
} else {
if (({ Value t231227 = get(s2_91201, NM(484), SITE(147630)); !equal(t231227, ({ 0.0; undefined; })); })) {
{
double d_91216 = ({ Value t231228 = get(s2_91201, NM(484), SITE(147631)); (num(t231228) - num(get(m3_91195, NM(0), SITE(147632)))); }); double e_91217 = (num(get(s2_91201, NM(150), SITE(147633))) * num(dt_91194));
(void)(done2_91202 = (std::fabs(d_91216) <= e_91217));
(void)({ const Value t231229 = (done2_91202 ? get(s2_91201, NM(484), SITE(147634)) : add(get(m3_91195, NM(0), SITE(147635)), Value((Jsign(d_91216) * e_91217)))); set(m3_91195, NM(0), t231229, SITE(147636)); t231229; });
(void)({ const Value t231231 = ({ const double t231230 = Jsign(d_91216); truthy(t231230) ? Value(t231230) : get(m3_91195, NM(96), SITE(147637)); }); set(m3_91195, NM(96), t231231, SITE(147638)); t231231; });
(void)({ const double t231232 = (truthy(get(s2_91201, NM(95), SITE(147639))) ? 0.0 : 1.0); set(m3_91195, NM(1180), Value(t231232), SITE(147640)); t231232; });
(void)({ const Value t231234 = add(({ const Value t231233 = get(m3_91195, NM(376), SITE(147641)); truthy(t231233) ? t231233 : Value(0.0); }), Value((e_91217 / 0.42))); set(m3_91195, NM(376), t231234, SITE(147642)); t231234; });
if (truthy(get(s2_91201, NM(95), SITE(147643)))) {
(void)({ const Value t231235 = get(s2_91201, NM(95), SITE(147644)); set(m3_91195, NM(95), t231235, SITE(147645)); t231235; });
}
if (truthy(get(s2_91201, NM(671), SITE(147646)))) {
{
(void)({ const Value t231236 = TX(616); set(m3_91195, NM(10), t231236, SITE(147647)); t231236; });
(void)({ const Value t231237 = self; ({ const Value t231238[] = {m3_91195}; invoke(t231237, NM(3573), SITE(147648), t231238, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t231239 = get(s2_91201, NM(95), SITE(147649)); set(m3_91195, NM(95), t231239, SITE(147650)); t231239; });
(void)(done2_91202 = ({ Value t231241 = get(s2_91201, NM(104), SITE(147651)); less(t231241, ({ const Value t231240 = get(s2_91201, NM(64), SITE(147652)); !t231240.none() ? t231240 : get(s2_91201, NM(2139), SITE(147653)); }), 3); }));
if (truthy(get(s2_91201, NM(671), SITE(147654)))) {
(void)({ const Value t231242 = self; ({ const Value t231243[] = {m3_91195}; invoke(t231242, NM(3573), SITE(147655), t231243, uint32_t(1)); }); });
}
if (truthy(get(s2_91201, NM(2139), SITE(147656)))) {
{
(void)({ const Value t231245 = ({ const Value t231244 = get(sc_91196, NM(675), SITE(147657)); truthy(t231244) ? t231244 : Value(object()); }); set(sc_91196, NM(675), t231245, SITE(147658)); t231245; });
(void)({ const Value t231246 = sc_91196; ({ const Value t231247[] = {made(SHAPE(2234), {add(get(m3_91195, NM(0), SITE(147659)), Value(0.1)), Value(M_PI), get(s2_91201, NM(104), SITE(147660))}), dt_91194}; invoke(t231246, NM(3285), SITE(147661), t231247, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_91201, NM(484), SITE(147662))) && !equal(get(s2_91201, NM(484), SITE(147663)), Value(0.0)))) {
(void)({ const double t231251 = (truthy(({ const Value t231250 = get(m3_91195, NM(2443), SITE(147667)); !truthy(t231250) ? t231250 : get(s2_91201, NM(671), SITE(147668)); })) ? (-1.0) : (truthy(({ const bool t231249 = ({ Value t231248 = get(m3_91195, NM(0), SITE(147664)); less(t231248, get(A3_91197, NM(512), SITE(147665)), 1); }); t231249 ? Value(t231249) : get(m3_91195, NM(2443), SITE(147666)); })) ? (-1.0) : 1.0)); set(m3_91195, NM(96), Value(t231251), SITE(147669)); t231251; });
}
if (done2_91202) {
{
(void)({ const Value t231252 = get(m3_91195, NM(529), SITE(147670)); invoke(t231252, NM(208), SITE(147671), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_91195, NM(529), SITE(147672)), SITE(147673)))) {
{
(void)({ const double t231253 = 0.0; set(m3_91195, NM(104), Value(t231253), SITE(147674)); t231253; });
(void)({ const Value t231254 = TX(26); set(m3_91195, NM(10), t231254, SITE(147675)); t231254; });
}
}
}
}
return undefined;
}
// function 139849
Value w16165(const Call& c) { (void)c;     Value v_91262 = c[0]; 
return Value(!equal(v_91262, ({ 0.0; undefined; })));
}
// function 140803
Value w16214(const Call& c) { (void)c;     Value h4_91649 = c[0]; 
return ({ const Value t232547 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t232548[] = {Value(function(w16215, "", 1, {h4_91649}, 2))}; invoke(t232547, NM(41), SITE(148676), t232548, uint32_t(1)); }); });
}
// learn 142954
Value w16455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_92716 = c[0]; 
(void)({ const Value t235603 = done2_92716; set(self, NM(835), t235603, SITE(151902)); t235603; });
(void)({ const Value t235604 = null; set(self, NM(67), t235604, SITE(151903)); t235604; });
return undefined;
}
// him 144018
Value w16526(const Call& c) { (void)c;     Value r_92888 = c[0]; 
return (equal(get(r_92888, NM(3662), SITE(152269)), TX(1336)) ? TX(13884) : TX(13885));
}
// useHorns2 144265
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93004 = c[0]; 
Value l_93005 = ({ const Value t236235 = ({ const Value t236234 = ({ Value t236232; t236232 = ({ const Value t236233 = f3_93004; if (t236233.none()) goto L236231; get(t236233, NM(3665), SITE(152413)); }); L236231: t236232; }); truthy(t236234) ? t236234 : Value(array()); }); ({ const Value t236236[] = {Value(function(w16583, "", 1, {}, 2))}; invoke(t236235, NM(4), SITE(152414), t236236, uint32_t(1)); }); });
if (truthy(lengthOf(l_93005, SITE(152415)))) {
(void)(G.HORNS2_4439 = l_93005);
}
(void)(G.BUILT_4440 = ({ const Value t236240 = ({ Value t236238; t236238 = ({ const Value t236239 = f3_93004; if (t236239.none()) goto L236237; get(t236239, NM(1375), SITE(152416)); }); L236237: t236238; }); truthy(t236240) ? t236240 : Value(object()); }));
return undefined;
}
// text 144685
Value w16665(const Call& c) { (void)c;      
return TX(13941);
}
// check 145036
Value w16750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93241 = c[0]; Value id_93242 = c[1]; Value who4_93243 = c[2]; 
(void)({ const Value t236899[] = {s2_93241}; call(G.free2_4494, undefined, t236899, uint32_t(1)); });
Value c2_93244 = ({ const Value t236900[] = {s2_93241, id_93242}; call(G.own7_4430, undefined, t236900, uint32_t(2)); }); double p_93245 = (equal(who4_93243, TX(2730)) ? 50.0 : 140.0);
(void)({ const Value t236901[] = {({ const Value t236905 = ({ const Value t236902 = c2_93244; !truthy(t236902) ? t236902 : Value(!truthy(get(c2_93244, NM(1841), SITE(152914)))); }); !truthy(t236905) ? t236905 : Value(({ Value t236904 = get(c2_93244, NM(904), SITE(152915)); less(t236904, ({ const Value t236903[] = {s2_93241}; call(G.stamp2_4429, undefined, t236903, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236901, uint32_t(2)); });
(void)({ const Value t236906[] = {s2_93241, Value(p_93245)}; call(G.cash_4496, undefined, t236906, uint32_t(2)); });
(void)f4660(s2_93241, Value((-p_93245)), TX(2779));
(void)({ const Value t236907[] = {c2_93244, Value(0.03)}; call(G.learn_4448, undefined, t236907, uint32_t(2)); });
Value found2_93246 = Value(array());
for (Walk t236908(get(c2_93244, NM(1838), SITE(152916))); t236908.next();) { Value x_93247 = t236908.now();
if ((!truthy(get(x_93247, NM(1800), SITE(152917))) && !truthy(({ const Value t236909[] = {s2_93241, get(element(G.HANDS_4368, who4_93243), NM(2606), SITE(152918))}; call(G.hit_4340, undefined, t236909, uint32_t(2)); })))) {
{
(void)({ const bool t236911 = ({ const bool t236910 = true; set(x_93247, NM(1821), Value(t236910), SITE(152919)); t236910; }); set(x_93247, NM(1800), Value(t236911), SITE(152920)); t236911; });
(void)({ const Value t236912 = found2_93246; ({ const Value t236913[] = {get(({ Value t236914 = G.FAULTS_4360; element(t236914, get(x_93247, NM(166), SITE(152921))); }), NM(18), SITE(152922))}; invoke(t236912, NM(5), SITE(152923), t236913, uint32_t(1)); }); });
}
}
}
(void)({ const Value t236916 = ({ const Value t236915[] = {s2_93241}; call(G.stamp2_4429, undefined, t236915, uint32_t(1)); }); set(c2_93244, NM(1850), t236916, SITE(152924)); t236916; });
(void)({ const Value t236917[] = {s2_93241, (truthy(lengthOf(found2_93246, SITE(152931))) ? glue({get(element(G.HANDS_4368, who4_93243), NM(18), SITE(152925)), TX(3179), ({ const Value t236918[] = {get(c2_93244, NM(92), SITE(152926))}; call(G.the_4354, undefined, t236918, uint32_t(1)); }), TX(2609), ({ const Value t236921 = ({ const Value t236919 = found2_93246; ({ const Value t236920[] = {TX(14016)}; invoke(t236919, NM(42), SITE(152927), t236920, uint32_t(1)); }); }); invoke(t236921, NM(1908), SITE(152928), nullptr, uint32_t(0)); }), TX(2645)}) : glue({get(element(G.HANDS_4368, who4_93243), NM(18), SITE(152929)), TX(14017), ({ const Value t236922[] = {get(c2_93244, NM(92), SITE(152930))}; call(G.the_4354, undefined, t236922, uint32_t(1)); }), TX(2606), (equal(who4_93243, TX(2730)) ? TX(14018) : TX(14019))}))}; call(G.note_4400, undefined, t236917, uint32_t(2)); });
return undefined;
}
// fits 145590
Value w16804(const Call& c) { Globals& G = *now_; (void)c;     Value i_93410 = c[0]; 
return Value((less(get(element(G.CARS4_4344, i_93410), NM(1844), SITE(153495)), Value(0.0), 1) || equal(i_93410, Value(1.0))));
}
// skyText 145635
Value w16818(const Call& c) { (void)c;     Value e_93431 = c[0]; 
return (equal(({ Value t237701; t237701 = ({ const Value t237702 = get(e_93431, NM(295), SITE(153541)); if (t237702.none()) goto L237700; get(t237702, NM(83), SITE(153542)); }); L237700: t237701; }), TX(3015)) ? TX(14168) : (equal(({ Value t237698; t237698 = ({ const Value t237699 = get(e_93431, NM(295), SITE(153539)); if (t237699.none()) goto L237697; get(t237699, NM(83), SITE(153540)); }); L237697: t237698; }), TX(3017)) ? TX(14169) : TX(26)));
}
// ch 146637
Value w16860(const Call& c) { (void)c;     Value label2_93521 = c[0]; Value d_93522 = c[1]; Value t237875 = c[2]; if (t237875.undef()) t237875 = Value(object()); Value x_93523 = t237875; 
return ({ Obj* t237876 = object(7); t237876->put(NM(1880), label2_93521); t237876->put(NM(902), d_93522); t237876->put(NM(456), TX(26)); t237876->put(NM(457), Value(0.0)); t237876->put(NM(1885), Value(0.0)); t237876->put(NM(833), TX(26)); copyInto(t237876, x_93523); Value{t237876}; });
}
// guard 146639
Value w16862(const Call& c) { (void)c;     Value s2_93527 = c[0]; Value c2_93528 = c[1]; 
if ((((!truthy(get(c2_93528, NM(833), SITE(153731))) && less(get(c2_93528, NM(457), SITE(153732)), Value(0.0), 1)) && !truthy(get(c2_93528, NM(1999), SITE(153733)))) && ({ Value t237879 = get(s2_93527, NM(864), SITE(153734)); less(t237879, get(c2_93528, NM(457), SITE(153735)), 0); }))) {
(void)({ const Value t237880 = TX(2987); set(c2_93528, NM(833), t237880, SITE(153736)); t237880; });
}
if (((!truthy(get(c2_93528, NM(833), SITE(153737))) && less(get(c2_93528, NM(1885), SITE(153738)), Value(0.0), 1)) && ({ Value t237883 = get(s2_93527, NM(1885), SITE(153739)); less(t237883, Value(({ Value t237882 = get(c2_93528, NM(1885), SITE(153740)); Jmin(num(t237882), num(({ const Value t237881 = get(c2_93528, NM(436), SITE(153741)); truthy(t237881) ? t237881 : get(c2_93528, NM(1885), SITE(153742)); }))); })), 0); }))) {
(void)({ const Value t237884 = TX(2773); set(c2_93528, NM(833), t237884, SITE(153743)); t237884; });
}
return c2_93528;
}
// function 146736
Value w16903(const Call& c) { (void)c;     Value x_93631 = c[0]; 
return Value(!truthy(get(x_93631, NM(833), SITE(154314))));
}
// function 146801
Value w16965(const Call& c) { (void)c;   const Value c2_93723 = c.fn->held_()[0]; const Value now3_93724 = c.fn->held_()[1]; const Value s2_93721 = c.fn->held_()[2];  Value p_93732 = c[0]; 
return ({ Value t238870 = get(p_93732, NM(110), SITE(154755)); f16962(t238870, get(p_93732, NM(97), SITE(154756)), c2_93723, now3_93724, s2_93721); });
}
// function 146812
Value w16977(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93755 = c[0]; 
return get(element(G.FAULTS_4360, f3_93755), NM(110), SITE(154913));
}
// bank 146827
Value w16987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93771 = c[0]; 
Value bad_93772 = ({ const Value t239039[] = {s2_93771}; call(G.hopeless_4502, undefined, t239039, uint32_t(1)); });
return made(SHAPE(2384), {TX(2817), TX(3396), glue({(truthy(get(s2_93771, NM(1887), SITE(154960))) ? glue({TX(14569), ({ const Value t239040[] = {get(get(s2_93771, NM(1887), SITE(154956)), NM(37), SITE(154957))}; call(G.money_4333, undefined, t239040, uint32_t(1)); }), TX(14570), ({ const Value t239041[] = {({ const Value t239042[] = {get(s2_93771, NM(1887), SITE(154958))}; call(G.weekly_4505, undefined, t239042, uint32_t(1)); })}; call(G.money_4333, undefined, t239041, uint32_t(1)); }), TX(14571)}) : (less(get(s2_93771, NM(864), SITE(154959)), Value(0.0), 0) ? TX(14572) : TX(14573)))}), G.SCREENS_4553, ({ Arr* t239043 = array(3); spread(t239043, ({ const Value t239044[] = {s2_93771}; call(G.base8_4554, undefined, t239044, uint32_t(1)); })); t239043->push(listed({TX(14574), ({ const Value t239045[] = {({ const Value t239046[] = {({ const Value t239047 = get(s2_93771, NM(1375), SITE(154961)); ({ const Value t239048[] = {G.worth_6244}; invoke(t239047, NM(41), SITE(154962), t239048, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t239046, uint32_t(1)); })}; call(G.money_4333, undefined, t239045, uint32_t(1)); })})); spread(t239043, ({ const Value t239053 = ({ const Value t239051 = ({ const Value t239049 = global(NM(2), SITE(154963)); ({ const Value t239050[] = {get(s2_93771, NM(1875), SITE(154964))}; invoke(t239049, NM(3), SITE(154965), t239050, uint32_t(1)); }); }); ({ const Value t239052[] = {Value(function(w16988, "", 1, {}, 2))}; invoke(t239051, NM(4), SITE(154966), t239052, uint32_t(1)); }); }); ({ const Value t239054[] = {Value(function(w16989, "", 1, {}, 2))}; invoke(t239053, NM(41), SITE(154967), t239054, uint32_t(1)); }); })); Value{t239043}; }), listed({made(SHAPE(679), {TX(14575), (less(get(s2_93771, NM(864), SITE(154968)), Value(0.0), 0) ? TX(14576) : TX(26)), ({ Arr* t239055 = array(4); spread(t239055, (less(get(s2_93771, NM(864), SITE(154973)), Value(0.0), 0) ? listed({({ const Value t239056[] = {TX(14577), listed({TX(14578)}), made(SHAPE(2385), {Value(((-num(get(s2_93771, NM(864), SITE(154969)))) + 500.0)), glue({TX(14579), ({ const Value t239057[] = {({ Value t239062 = ({ const Value t239061 = ({ Value t239059; t239059 = ({ const Value t239060 = get(s2_93771, NM(1887), SITE(154970)); if (t239060.none()) goto L239058; get(t239060, NM(37), SITE(154971)); }); L239058: t239059; }); truthy(t239061) ? t239061 : Value(0.0); }); add(t239062, Value((((-num(get(s2_93771, NM(864), SITE(154972)))) + 500.0) * 1.12))); })}; call(G.money_4333, undefined, t239057, uint32_t(1)); }), TX(2645)}), Value(true)})}; call(G.ch_4550, undefined, t239056, uint32_t(3)); })}) : Value(array()))); spread(t239055, (truthy(({ const Value t239069 = get(s2_93771, NM(1887), SITE(154979)); !truthy(t239069) ? t239069 : Value(less(get(s2_93771, NM(864), SITE(154980)), Value(0.0), 1)); })) ? ({ const Value t239067 = ({ const Value t239065 = ({ Arr* t239063 = array(1); spread(t239063, ({ const Value t239064[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_93771, NM(1887), SITE(154974)), NM(37), SITE(154975)))))})}; construct(global(NM(433), SITE(154976)), t239064, uint32_t(1)); })); Value{t239063}; }); ({ const Value t239066[] = {Value(function(w16990, "", 1, {s2_93771}, 2))}; invoke(t239065, NM(4), SITE(154977), t239066, uint32_t(1)); }); }); ({ const Value t239068[] = {Value(function(w16991, "", 1, {s2_93771}, 2))}; invoke(t239067, NM(41), SITE(154978), t239068, uint32_t(1)); }); }) : Value(array()))); spread(t239055, (truthy(({ const Value t239073 = get(s2_93771, NM(1887), SITE(154982)); truthy(t239073) ? t239073 : Value(less(get(s2_93771, NM(864), SITE(154983)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t239071 = ({ const Value t239070[] = {s2_93771}; call(G.loanSizes_4506, undefined, t239070, uint32_t(1)); }); ({ const Value t239072[] = {Value(function(w16992, "", 1, {s2_93771}, 2))}; invoke(t239071, NM(41), SITE(154981), t239072, uint32_t(1)); }); }))); spread(t239055, (truthy(bad_93772) ? listed({({ const Value t239074[] = {TX(14580), listed({TX(2832)}), made(SHAPE(681), {TX(14581)})}; call(G.ch_4550, undefined, t239074, uint32_t(3)); })}) : Value(array()))); Value{t239055}; })}), made(SHAPE(679), {TX(14582), glue({(({ Value t239076 = get(s2_93771, NM(1929), SITE(154988)); less(t239076, ({ const Value t239075[] = {s2_93771}; call(G.stamp2_4429, undefined, t239075, uint32_t(1)); }), 1); }) ? TX(14583) : (truthy(get(s2_93771, NM(1927), SITE(154987))) ? glue({get(s2_93771, NM(1928), SITE(154984)), TX(14584), (less(get(s2_93771, NM(1928), SITE(154985)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14585), Value(Jround(((Jpow(1.45, num(get(s2_93771, NM(1927), SITE(154986)))) - 1.0) * 100.0))), TX(14586)}) : TX(14587)))}), Value(array())}), made(SHAPE(704), {Value(1.0), TX(14588), ({ Value t239077 = G.LEVELNAME_4378; element(t239077, get(s2_93771, NM(401), SITE(154989))); }), TX(14589), ({ const Value t239078 = G.LEVELNAME_4378; ({ const Value t239079[] = {Value(function(w16993, "", 2, {s2_93771}, 2))}; invoke(t239078, NM(41), SITE(154990), t239079, uint32_t(1)); }); })})})});
}
// function 146844
Value w17001(const Call& c) { (void)c;     Value c2_93788 = c[0]; 
return glue({TX(13383), ({ const Value t239098 = c2_93788; ({ const Value t239099[] = {Value(0.0)}; invoke(t239098, NM(132), SITE(155006), t239099, uint32_t(1)); }); }), TX(1377)});
}
// function 147969
Value w17130(const Call& c) { (void)c;     Value q2_94122 = c[0]; 
return Value((num(q2_94122) / 100.0));
}
// function 148277
Value w17164(const Call& c) { (void)c;     Value c2_94221 = c[0]; 
if (truthy(({ Value t240278; t240278 = ({ const Value t240279 = get(get(c2_94221, NM(64), SITE(156407)), NM(1427), SITE(156408)); if (t240279.none()) goto L240277; ({ const Value t240280[] = {TX(787)}; invoke(t240279, NM(249), SITE(156409), t240280, uint32_t(1)); }); }); L240277: t240278; }))) {
return undefined;
}
Value st4_94222 = get(c2_94221, NM(1471), SITE(156410)); Value a2_94223 = get(st4_94222, NM(470), SITE(156411)); Value t_94224 = get(st4_94222, NM(105), SITE(156412));
(void)({ const double t240281 = (0.1 + (0.06 * std::sin((num(get(c2_94221, NM(104), SITE(156413))) * 0.5)))); set(st4_94222, NM(470), Value(t240281), SITE(156414)); t240281; });
(void)({ const Value t240282 = get(c2_94221, NM(104), SITE(156415)); set(st4_94222, NM(105), t240282, SITE(156416)); t240282; });
(void)({ const double t240283 = (num(get(c2_94221, NM(104), SITE(156417))) * 3.0); set(st4_94222, NM(2052), Value(t240283), SITE(156418)); t240283; });
(void)({ const double t240285 = ({ double t240284 = (9.25 * num(get(c2_94221, NM(104), SITE(156419)))); (t240284 - (2.7 * std::cos((num(get(c2_94221, NM(104), SITE(156420))) * 0.5)))); }); set(st4_94222, NM(3570), Value(t240285), SITE(156421)); t240285; });
(void)({ const double t240287 = ({ double t240286 = (1.35 * num(get(c2_94221, NM(104), SITE(156422)))); (t240286 - (1.62 * std::cos((num(get(c2_94221, NM(104), SITE(156423))) * 0.5)))); }); set(st4_94222, NM(908), Value(t240287), SITE(156424)); t240287; });
(void)({ const Value t240288 = st4_94222; ({ const Value t240289[] = {get(c2_94221, NM(0), SITE(156425))}; invoke(t240288, NM(3580), SITE(156426), t240289, uint32_t(1)); }); });
(void)({ const Value t240290 = a2_94223; set(st4_94222, NM(470), t240290, SITE(156427)); t240290; });
(void)({ const Value t240291 = t_94224; set(st4_94222, NM(105), t240291, SITE(156428)); t240291; });
return undefined;
}
// at 149503
Value w17343(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94639 = c.fn->held_()[0]; const Value t0_94640 = c.fn->held_()[1]; const double x_94638 = num(c.fn->held_()[2]);  Value t_94641 = c[0]; 
return made(SHAPE(2419), {({ const Value t241247 = w_94639; ({ const Value t241248[] = {t_94641}; invoke(t241247, NM(6), SITE(157100), t241248, uint32_t(1)); }); }), (truthy(({ const Value t241249[] = {t_94641, add(t0_94640, Value(1.4)), add(t0_94640, Value(4.0))}; call(G.on4_4637, undefined, t241249, uint32_t(3)); })) ? listed({Value(function(w17344, "", 1, {Value(x_94638)}, 2))}) : Value(array()))});
}
// plan 149671
Value w17425(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6333;
}
// homeOf 150206
Value w17475(const Call& c) { (void)c;     Value s2_94849 = c[0]; 
return made(SHAPE(2431), {Value(Jround(num(({ const Value t241818 = get(s2_94849, NM(1899), SITE(157573)); !t241818.none() ? t241818 : Value(25.0); })))), ({ Obj* t241819 = object(1); copyInto(t241819, get(s2_94849, NM(57), SITE(157574))); Value{t241819}; }), lengthOf(({ const Value t241820 = get(s2_94849, NM(1937), SITE(157575)); truthy(t241820) ? t241820 : Value(array()); }), SITE(157576)), lengthOf(({ const Value t241821 = global(NM(2), SITE(157577)); ({ const Value t241822[] = {({ const Value t241823 = get(s2_94849, NM(992), SITE(157578)); truthy(t241823) ? t241823 : Value(object()); })}; invoke(t241821, NM(421), SITE(157579), t241822, uint32_t(1)); }); }), SITE(157580)), ({ const Value t241828 = ({ const Value t241827 = ({ Value t241825; t241825 = ({ const Value t241826 = get(s2_94849, NM(1066), SITE(157581)); if (t241826.none()) goto L241824; get(t241826, NM(1897), SITE(157582)); }); L241824: t241825; }); truthy(t241827) ? t241827 : Value(array()); }); ({ const Value t241829[] = {Value(function(w17476, "", 1, {}, 2))}; invoke(t241828, NM(41), SITE(157583), t241829, uint32_t(1)); }); }), ({ const Value t241834 = ({ const Value t241833 = ({ Value t241831; t241831 = ({ const Value t241832 = get(s2_94849, NM(1066), SITE(157584)); if (t241832.none()) goto L241830; get(t241832, NM(1344), SITE(157585)); }); L241830: t241831; }); truthy(t241833) ? t241833 : Value(array()); }); ({ const Value t241835[] = {Value(function(w17477, "", 1, {}, 2))}; invoke(t241834, NM(41), SITE(157586), t241835, uint32_t(1)); }); }), ({ const Value t241840 = ({ Value t241837; t241837 = lengthOf(({ const Value t241838 = get(s2_94849, NM(1375), SITE(157587)); if (t241838.none()) goto L241836; ({ const Value t241839[] = {Value(function(w17478, "", 1, {}, 2))}; invoke(t241838, NM(4), SITE(157588), t241839, uint32_t(1)); }); }), SITE(157589)); L241836: t241837; }); truthy(t241840) ? t241840 : Value(0.0); })});
}
// function 150791
Value w17516(const Call& c) { (void)c;     const Value t242248 = listOf(c[0]); Value k_94961 = element(t242248, 0.0); const Value t242249 = listOf(element(t242248, 1.0)); Value l_94962 = element(t242249, 0.0); Value f3_94963 = element(t242249, 1.0); 
return listed({add(TX(14954), k_94961), listed({l_94962, Value(function(w17517, "", 1, {f3_94963}, 2))})});
}
// function 150833
Value w17528(const Call& c) { (void)c;     Value c2_94992 = c[0]; 
return ({ const Value t242312 = c2_94992; ({ const Value t242313[] = {TX(3932), Value(function(w17529, "", 1, {c2_94992}, 2))}; invoke(t242312, NM(2107), SITE(157862), t242313, uint32_t(2)); }); });
}
// function 151154
Value w17605(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151609
Value w17667(const Call& c) { (void)c;     Value p_95345 = c[0]; 
return ({ const Value t243370 = p_95345; ({ const Value t243371[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t243370, NM(288), SITE(158593), t243371, uint32_t(6)); }); });
}
// standing2 151803
Value w17716(const Call& c) { Globals& G = *now_; (void)c;     Value k_95460 = c[0]; Value G15_95461 = c[1]; Value dead2_95462 = c[2]; 
Value d_95463 = made(SHAPE(143), {k_95460}); Value at14_95464 = (truthy(dead2_95462) ? ({ const Value t243629[] = {d_95463, G15_95461}; call(G.wrecked_4808, undefined, t243629, uint32_t(2)); }) : ({ const Value t243630[] = {d_95463}; call(G.low7_4795, undefined, t243630, uint32_t(1)); })); const Value t243631 = at14_95464; needObject(t243631); Value hood_95465 = get(t243631, NM(1260), SITE(158731)); Value car3_95466 = restOf(t243631, {NM(1260)});
return made(SHAPE(2451), {car3_95466, listed({({ const Value t243632[] = {d_95463, G15_95461, ({ const Value t243633 = get(at14_95464, NM(152), SITE(158732)); truthy(t243633) ? t243633 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2452), {dead2_95462, Value((truthy(dead2_95462) ? 0.25 : 0.0))})}; call(G.ghost_4798, undefined, t243632, uint32_t(6)); })})});
}
// function 151885
Value w17723(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95483 = c[0]; 
(void)({ const Value t243674 = p3_95483; ({ const Value t243675[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4188), G.INK14_4772, Value(0.06)}; invoke(t243674, NM(108), SITE(158752), t243675, uint32_t(7)); }); });
(void)({ const Value t243676 = p3_95483; ({ const Value t243677[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1692)}; invoke(t243676, NM(108), SITE(158753), t243677, uint32_t(5)); }); });
(void)({ const Value t243678 = p3_95483; ({ const Value t243679[] = {TX(15108), Value(0.0), TX(1692), Value(0.022)}; invoke(t243678, NM(766), SITE(158754), t243679, uint32_t(4)); }); });
(void)({ const Value t243680 = p3_95483; ({ const Value t243681[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4140), G.INK14_4772, Value(0.004)}; invoke(t243680, NM(108), SITE(158755), t243681, uint32_t(7)); }); });
(void)({ const Value t243682 = p3_95483; ({ const Value t243683[] = {TX(15109), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1692)}; invoke(t243682, NM(104), SITE(158756), t243683, uint32_t(5)); }); });
return undefined;
}
// function 151892
Value w17724(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95484 = c[0]; 
(void)({ const Value t243684 = p3_95484; ({ const Value t243685[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1619), Value(0.016)}; invoke(t243684, NM(168), SITE(158757), t243685, uint32_t(3)); }); });
(void)({ const Value t243686 = p3_95484; ({ const Value t243687[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1643), Value(0.009)}; invoke(t243686, NM(168), SITE(158758), t243687, uint32_t(3)); }); });
(void)({ const Value t243688 = p3_95484; ({ const Value t243689[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1643), Value(0.0)}; invoke(t243688, NM(108), SITE(158759), t243689, uint32_t(6)); }); });
(void)({ const Value t243690 = p3_95484; ({ const Value t243691[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14992), G.INK14_4772, Value(0.012)}; invoke(t243690, NM(108), SITE(158760), t243691, uint32_t(7)); }); });
(void)({ const Value t243692 = p3_95484; ({ const Value t243693[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5558)}; invoke(t243692, NM(104), SITE(158761), t243693, uint32_t(5)); }); });
return undefined;
}
// function 153321
Value w17819(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95744 = c[0]; 
const Value t244117 = c2_95744; needObject(t244117); Value P14_95745 = get(t244117, NM(614), SITE(159076)); double x_95746 = (num(get(get(get(P14_95745, NM(6), SITE(159077)), NM(359), SITE(159078)), NM(0), SITE(159079))) - 0.3); Value w_95747 = ({ const Value t244118[] = {TX(2730), get(P14_95745, NM(426), SITE(159080)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244118, uint32_t(3)); }); Value h4_95748 = ({ const Value t244119[] = {TX(2730), get(P14_95745, NM(426), SITE(159081))}; construct(G.Way2_4614, t244119, uint32_t(2)); });
(void)({ const Value t244132 = ({ const Value t244130 = ({ const Value t244128 = ({ const Value t244126 = ({ const Value t244124 = ({ const Value t244122 = ({ const Value t244120 = w_95747; ({ const Value t244121[] = {Value(x_95746)}; invoke(t244120, NM(898), SITE(159082), t244121, uint32_t(1)); }); }); ({ const Value t244123[] = {Value(1.0)}; invoke(t244122, NM(625), SITE(159083), t244123, uint32_t(1)); }); }); ({ const Value t244125[] = {TX(752), Value(1.4)}; invoke(t244124, NM(902), SITE(159084), t244125, uint32_t(2)); }); }); ({ const Value t244127[] = {TX(780), Value(1.6), made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t244126, NM(902), SITE(159085), t244127, uint32_t(3)); }); }); ({ const Value t244129[] = {TX(752), Value(2.0)}; invoke(t244128, NM(902), SITE(159086), t244129, uint32_t(2)); }); }); ({ const Value t244131[] = {get(P14_95745, NM(426), SITE(159087))}; invoke(t244130, NM(898), SITE(159088), t244131, uint32_t(1)); }); }); invoke(t244132, NM(65), SITE(159089), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95747, NM(104), SITE(159090)), listed({listed({Value((((x_95746 - num(get(P14_95745, NM(426), SITE(159091)))) / 1.15) + 3.4)), TX(2730), TX(15134)})}), Value(array()), Value(function(w17820, "at", 1, {w_95747, Value(x_95746), P14_95745}, 2))});
}
// at 153461
Value w17861(const Call& c) { (void)c;   const Value h4_95870 = c.fn->held_()[0]; const Value g_95869 = c.fn->held_()[1];  Value t_95873 = c[0]; 
return made(SHAPE(2426), {({ const Value t244493 = h4_95870; ({ const Value t244494[] = {t_95873}; invoke(t244493, NM(6), SITE(159368), t244494, uint32_t(1)); }); }), listed({({ const Value t244495 = g_95869; ({ const Value t244496[] = {t_95873}; invoke(t244495, NM(6), SITE(159369), t244496, uint32_t(1)); }); })})});
}
// at 153496
Value w17869(const Call& c) { (void)c;   const Value w_95901 = c.fn->held_()[0]; const Value SHUT2_95903 = c.fn->held_()[1]; const Value t0_95902 = c.fn->held_()[2]; const Value x_95900 = c.fn->held_()[3];  Value t_95904 = c[0]; 
Value m3_95905 = ({ const Value t244564 = w_95901; ({ const Value t244565[] = {t_95904}; invoke(t244564, NM(6), SITE(159433), t244565, uint32_t(1)); }); }); bool shut3_95906 = less(t_95904, SHUT2_95903, 3);
if ((equal(get(m3_95905, NM(95), SITE(159434)), TX(778)) && less(t_95904, add(t0_95902, Value(1.0)), 0))) {
(void)({ const Value t244566 = TX(2829); set(m3_95905, NM(10), t244566, SITE(159435)); t244566; });
}
return made(SHAPE(2481), {m3_95905, Value(shut3_95906), listed({Value(function(w17870, "", 1, {x_95900, t_95904, t0_95902, Value(shut3_95906)}, 2))})});
}
// set 153680
Value w17916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244687 = c[0]; if (t244687.undef()) t244687 = Value(object()); const Value t244688 = t244687; needObject(t244688); Value level2_95979 = get(t244688, NM(401), SITE(159534)); Value volume_95980 = get(t244688, NM(2221), SITE(159535)); 
if (!looseEqual(level2_95979, null)) {
(void)({ const Value t244690 = ({ const Value t244689[] = {Value(num(level2_95979)), Value(0.0), Value(1.6)}; call(G.lim7_4871, undefined, t244689, uint32_t(3)); }); set(self, NM(401), t244690, SITE(159536)); t244690; });
}
if (!looseEqual(volume_95980, null)) {
(void)({ const Value t244692 = ({ const Value t244691[] = {Value(num(volume_95980)), Value(0.0), Value(1.6)}; call(G.lim7_4871, undefined, t244691, uint32_t(3)); }); set(self, NM(2221), t244692, SITE(159537)); t244692; });
}
if (truthy(get(self, NM(904), SITE(159538)))) {
{ try {
(void)({ const Value t244694 = get(get(self, NM(904), SITE(159539)), NM(603), SITE(159540)); ({ const Value t244695[] = {({ const Value t244696 = self; invoke(t244696, NM(603), SITE(159541), nullptr, uint32_t(0)); }), get(get(self, NM(3433), SITE(159542)), NM(3434), SITE(159543)), Value(0.05)}; invoke(t244694, NM(3436), SITE(159544), t244695, uint32_t(3)); }); });
}
 catch (Thrown& t244693) { (void)t244693; 
} }
}
if (!truthy(({ const Value t244697 = self; invoke(t244697, NM(603), SITE(159545), nullptr, uint32_t(0)); }))) {
(void)({ const Value t244698 = self; invoke(t244698, NM(924), SITE(159546), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 153983
Value w17940(const Call& c) { (void)c;   const Value I2_96058 = c.fn->held_()[0];  Value q2_96060 = c[0]; 
return element(I2_96058, q2_96060);
}
// function 154418
Value w18001(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_96231 = c[0]; 
return ({ const Value t245633 = p_96231; ({ const Value t245634[] = {add(get(get(self, NM(424), SITE(160442)), NM(426), SITE(160443)), Value(0.4)), Value(1.5), Value(function(w18002, "", 1, {}, 2))}; invoke(t245633, NM(410), SITE(160444), t245634, uint32_t(3)); }); });
}
// function 154736
Value w18054(const Call& c) { (void)c;   const Value G15_96353 = c.fn->held_()[0]; const double up6_96361 = num(c.fn->held_()[1]);  Value p2_96403 = c[0]; 
return ({ const Value t246433 = p2_96403; ({ const Value t246434[] = {get(G15_96353, NM(1842), SITE(161218)), Value(0.0), Value(function(w18055, "", 1, {Value(up6_96361), G15_96353}, 2))}; invoke(t246433, NM(410), SITE(161219), t246434, uint32_t(3)); }); });
}
// function 154899
Value w18083(const Call& c) { (void)c;   const Value t_96498 = c.fn->held_()[0];  Value p2_96513 = c[0]; 
(void)({ const Value t246645 = p2_96513; ({ const Value t246646[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15205), Value(0.0)}; invoke(t246645, NM(599), SITE(161468), t246646, uint32_t(6)); }); });
(void)({ const Value t246647 = p2_96513; ({ const Value t246648[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t246647, NM(288), SITE(161469), t246648, uint32_t(5)); }); });
(void)({ const Value t246649 = p2_96513; ({ const Value t246650[] = {TX(15206), TX(15207)}; invoke(t246649, NM(766), SITE(161470), t246650, uint32_t(2)); }); });
(void)({ const Value t246651 = p2_96513; ({ const Value t246652[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15208), Value(0.0)}; invoke(t246651, NM(599), SITE(161471), t246652, uint32_t(6)); }); });
(void)({ const Value t246653 = p2_96513; ({ const Value t246654[] = {Value(0.055), Value(0.055), Value(0.018), TX(3517)}; invoke(t246653, NM(94), SITE(161472), t246654, uint32_t(4)); }); });
double f3_96514 = (std::sin((num(t_96498) * 13.0)) * 0.02);
(void)({ const Value t246655 = p2_96513; ({ const Value t246656[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_96514))})}), TX(15208), Value(0.02)}; invoke(t246655, NM(168), SITE(161473), t246656, uint32_t(3)); }); });
return undefined;
}
// function 154945
Value w18092(const Call& c) { (void)c;     Value f3_96527 = c[0]; 
return Value(equal(get(f3_96527, NM(166), SITE(161483)), TX(3002)));
}
// hold 155735
Value w18230(const Call& c) { (void)c;   const Value snd_96849 = c.fn->held_()[0];  Value q2_96852 = restArgs(c, 0); 
return ({ Value t247468; t247468 = ({ const Value t247469 = snd_96849; if (t247469.none()) goto L247467; ({ Arr* t247470 = array(1); spread(t247470, q2_96852); const Value t247470r = invoke(t247469, NM(479), SITE(162174), t247470->a, uint32_t(t247470->n)); keep(t247470); t247470r; }); }); L247467: t247468; });
}
// function 155865
Value w18256(const Call& c) { (void)c;   const Value look7_96896 = c.fn->held_()[0]; const Value m3_96895 = c.fn->held_()[1]; const Value T4_96897 = c.fn->held_()[2];  Value x_96898 = c[0]; Value k_96899 = c[1]; 
return f486(x_96898, Value(0.0), Value(0.0), k_96899, ({ Obj* t247662 = object(3); copyInto(t247662, look7_96896); copyInto(t247662, m3_96895); t247662->put(NM(105), T4_96897); Value{t247662}; }));
}
// sign 156509
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97305 = c[0]; Value n3_97306 = c[1]; 
return ({ const Value t248643[] = {get(c2_97305, NM(104), SITE(162836)), Value(({ double t248644 = G.GLOW2_5009; (t248644 + (num(n3_97306) * 0.16)); })), Value((({ double t248645 = G.GLOW2_5009; (t248645 + (num(n3_97306) * 0.16)); }) + 0.22))}; call(G.st_4971, undefined, t248643, uint32_t(3)); });
}
// sheet9 157447
Value w18454(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_97834 = num(c.fn->held_()[0]); const double h4_97835 = num(c.fn->held_()[1]);  Value r_97863 = c[0]; Value col_97864 = c[1]; Value z_97865 = c[2]; Value more7_97866 = c[3]; 
return ({ const Value t250095 = self; ({ const Value t250096[] = {Value(2.0), z_97865, Value(function(w18455, "", 1, {Value(w_97834), Value(h4_97835), col_97864, more7_97866, r_97863}, 2))}; invoke(t250095, NM(1174), SITE(164096), t250096, uint32_t(3)); }); });
}
// st3 157495
Value w18464(const Call& c) { Globals& G = *now_; (void)c;     Value t_97882 = c[0]; Value a2_97883 = c[1]; Value b_97884 = c[2]; 
return ({ const Value t250140[] = {Value(({ double t250141 = (num(t_97882) - num(a2_97883)); (t250141 / (num(b_97884) - num(a2_97883))); }))}; call(G.ease25_5051, undefined, t250140, uint32_t(1)); });
}
// photo 157812
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97993 = c[0]; 
Value q2_97994 = get(get(self, NM(766), SITE(164396)), NM(910), SITE(164397));
(void)({ const Value t250475 = p_97993; ({ const Value t250476[] = {Value(0.112), Value(0.0), Value(function(w18504, "", 1, {q2_97994}, 2))}; invoke(t250475, NM(410), SITE(164398), t250476, uint32_t(3)); }); });
return undefined;
}
// clock 158653
Value w18614(const Call& c) { (void)c;     Value q2_98516 = c[0]; 
return made(SHAPE(2565), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3093), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13662), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4153), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1122), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3682), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3682), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(683), Value((-2.0)), Value(0.7)})}), Value(function(w18615, "back", 1, {}, 2)), Value(function(w18616, "live", 2, {}, 2))});
}
// back 158820
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value p_98574 = c[0]; Value w_98575 = c[1]; Value h4_98576 = c[2]; 
return ({ const Value t251893[] = {p_98574, w_98575, h4_98576, made(SHAPE(2579), {listed({listed({Value(2.0), Value(2.9)})})})}; call(G.fore_5119, undefined, t251893, uint32_t(4)); });
}
// tell 159844
Value w18830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_99017 = c[0]; 
Value g_99018 = f4787(was_99017, get(self, NM(64), SITE(165841)));
if (truthy(g_99018)) {
(void)({ Value t253200; t253200 = ({ const Value t253201 = get(self, NM(3339), SITE(165842)); const Value t253202 = get(t253201, NM(2015), SITE(165843)); if (t253202.none()) goto L253199; ({ const Value t253203[] = {g_99018}; call(t253202, t253201, t253203, uint32_t(1)); }); }); L253199: t253200; });
}
return undefined;
}
// shelf 160147
Value w18873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_99102 = c[0]; Value moves_99103 = c[1]; Value to_99104 = c[2]; 
Value s2_99105 = get(self, NM(64), SITE(166398)); Value car3_99106 = ({ const Value t253670 = ({ const Value t253668 = get(s2_99105, NM(1375), SITE(166399)); ({ const Value t253669[] = {Value(function(w18874, "", 1, {}, 2))}; invoke(t253668, NM(332), SITE(166400), t253669, uint32_t(1)); }); }); truthy(t253670) ? t253670 : element(get(s2_99105, NM(1375), SITE(166401)), 0.0); }); Value l_99107 = ({ const Value t253676 = ({ const Value t253671 = global(NM(2), SITE(166402)); ({ const Value t253672[] = {({ const Value t253674 = ({ const Value t253673 = moves_99103; truthy(t253673) ? t253673 : Value(array()); }); ({ const Value t253675[] = {Value(function(w18875, "", 2, {}, 2)), Value(object())}; invoke(t253674, NM(478), SITE(166403), t253675, uint32_t(2)); }); })}; invoke(t253671, NM(3), SITE(166404), t253672, uint32_t(1)); }); }); ({ const Value t253677[] = {Value(function(w18876, "", 1, {}, 2))}; invoke(t253676, NM(4), SITE(166405), t253677, uint32_t(1)); }); }); Value b_99108 = get(get(self, NM(3823), SITE(166406)), NM(212), SITE(166407));
if (truthy(to_99104)) {
(void)({ Value t253681 = get(b_99108, NM(2256), SITE(166410)); ({ const Value t253680 = ({ const Value t253678 = global(NM(2348), SITE(166408)); ({ const Value t253679[] = {to_99104}; invoke(t253678, NM(2349), SITE(166409), t253679, uint32_t(1)); }); }); set(t253681, NM(898), t253680, SITE(166411)); t253680; }); });
} else {
(void)eraseName(get(b_99108, NM(2256), SITE(166412)), NM(898));
}
(void)({ const Value t253682 = b_99108; ({ const Value t253683[] = {TX(15489), (truthy(to_99104) ? TX(13390) : TX(15689))}; invoke(t253682, NM(2249), SITE(166413), t253683, uint32_t(2)); }); });
(void)({ const Value t253684 = get(self, NM(3823), SITE(166414)); ({ const Value t253685[] = {made(SHAPE(2617), {key7_99102, get(s2_99105, NM(864), SITE(166415)), Value(({ Value t253688 = get(s2_99105, NM(864), SITE(166416)); (num(t253688) - num(({ const Value t253686 = l_99107; ({ const Value t253687[] = {Value(function(w18877, "", 2, {}, 2)), Value(0.0)}; invoke(t253686, NM(478), SITE(166417), t253687, uint32_t(2)); }); }))); })), l_99107, ({ const Value t253692 = ({ Value t253690; t253690 = ({ const Value t253691 = get(s2_99105, NM(1887), SITE(166418)); if (t253691.none()) goto L253689; get(t253691, NM(37), SITE(166419)); }); L253689: t253690; }); truthy(t253692) ? t253692 : Value(0.0); }), ({ const Value t253694 = car3_99106; !truthy(t253694) ? t253694 : made(SHAPE(2516), {get(car3_99106, NM(92), SITE(166420)), ({ const Value t253693[] = {car3_99106}; call(G.coatOf_4413, undefined, t253693, uint32_t(1)); })}); }), Value(function(w18878, "words", 1, {}, 2)), G.___5141})}; invoke(t253684, NM(427), SITE(166421), t253685, uint32_t(1)); }); });
return TX(16030);
}
// home 160195
Value w18896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99152 = c[0]; 
Value s2_99153 = get(self, NM(64), SITE(166506)); Value now3_99154 = f4843(s2_99153); Value car3_99155 = get(now3_99154, NM(910), SITE(166507)); Value q2_99156 = get(self, NM(3830), SITE(166508)); Value out8_99157 = listed({(truthy(({ const Value t253788 = q2_99156; !truthy(t253788) ? t253788 : Value(({ Value t253787 = get(q2_99156, NM(1826), SITE(166512)); equal(t253787, get(s2_99153, NM(1826), SITE(166513))); })); })) ? ({ const Value t253785 = self; ({ const Value t253786[] = {get(q2_99156, NM(179), SITE(166509)), get(q2_99156, NM(1949), SITE(166510)), listed({TX(2817)})}; invoke(t253785, NM(849), SITE(166511), t253786, uint32_t(3)); }); }) : TX(26)), ({ const Value t253789 = self; invoke(t253789, NM(1976), SITE(166514), nullptr, uint32_t(0)); })});
for (Walk t253790(get(now3_99154, NM(2053), SITE(166515))); t253790.next();) { Value g_99158 = t253790.now();
if (equal(get(g_99158, NM(9), SITE(166516)), TX(856))) {
(void)({ const Value t253791 = out8_99157; ({ const Value t253792[] = {Value((less(lengthOf(get(g_99158, NM(60), SITE(166517)), SITE(166518)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(16068), ({ const Value t253793 = self; ({ const Value t253794[] = {g_99158}; invoke(t253793, NM(3835), SITE(166519), t253794, uint32_t(1)); }); }), TX(16044), ({ const Value t253795[] = {get(g_99158, NM(1865), SITE(166520))}; call(G.h3_5140, undefined, t253795, uint32_t(1)); }), TX(16069), ({ const Value t253796[] = {get(g_99158, NM(60), SITE(166521))}; call(G.h3_5140, undefined, t253796, uint32_t(1)); }), TX(16070), ({ const Value t253799 = ({ const Value t253797 = get(g_99158, NM(1879), SITE(166522)); ({ const Value t253798[] = {Value(function(w18897, "", 1, {self}, 2))}; invoke(t253797, NM(41), SITE(166523), t253798, uint32_t(1)); }); }); ({ const Value t253800[] = {TX(26)}; invoke(t253799, NM(42), SITE(166524), t253800, uint32_t(1)); }); }), TX(16014)})}; invoke(t253791, NM(292), SITE(166525), t253792, uint32_t(3)); }); });
}
}
if (truthy(car3_99155)) {
(void)({ const Value t253801 = out8_99157; ({ const Value t253802[] = {glue({TX(16071), get(car3_99155, NM(1), SITE(166526)), TX(16072), ({ const Value t253803[] = {({ const Value t253804[] = {get(car3_99155, NM(92), SITE(166527))}; call(G.ours2_4353, undefined, t253804, uint32_t(1)); })}; call(G.h3_5140, undefined, t253803, uint32_t(1)); }), TX(14640), ({ const Value t253805[] = {made(SHAPE(2516), {get(car3_99155, NM(92), SITE(166528)), ({ const Value t253806[] = {car3_99155}; call(G.coatOf_4413, undefined, t253806, uint32_t(1)); })})}; call(G.pic_5133, undefined, t253805, uint32_t(1)); }), TX(15494), ({ const Value t253807[] = {get(now3_99154, NM(499), SITE(166529))}; call(G.h3_5140, undefined, t253807, uint32_t(1)); }), (truthy(({ const Value t253813 = ({ const Value t253811 = get(car3_99155, NM(1878), SITE(166531)); truthy(t253811) ? t253811 : Value(looseEqual(get(car3_99155, NM(1900), SITE(166532)), null)); }); truthy(t253813) ? t253813 : Value(!truthy(({ const Value t253812[] = {get(car3_99155, NM(92), SITE(166533))}; call(G.roadable_4410, undefined, t253812, uint32_t(1)); }))); })) ? TX(26) : glue({TX(190), ({ const Value t253808[] = {get(({ Value t253810 = G.FEEL_4446; element(t253810, ({ const Value t253809[] = {car3_99155}; call(G.feelAt_4447, undefined, t253809, uint32_t(1)); })); }), NM(18), SITE(166530))}; call(G.h3_5140, undefined, t253808, uint32_t(1)); }), TX(2645)})), TX(4443), ({ const Value t253814[] = {car3_99155}; call(G.bars4_5146, undefined, t253814, uint32_t(1)); }), TX(4477)})}; invoke(t253801, NM(5), SITE(166534), t253802, uint32_t(1)); }); });
} else {
(void)({ const Value t253815 = out8_99157; ({ const Value t253816[] = {glue({TX(16073), (truthy(lengthOf(get(s2_99153, NM(1375), SITE(166535)), SITE(166536))) ? TX(16074) : TX(16075)), TX(16076)})}; invoke(t253815, NM(5), SITE(166537), t253816, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_99153, NM(1375), SITE(166538)), SITE(166539)), Value(1.0), 1)) {
(void)({ const Value t253817 = out8_99157; ({ const Value t253818[] = {glue({TX(16077), ({ const Value t253823 = ({ const Value t253821 = ({ const Value t253819 = get(s2_99153, NM(1375), SITE(166540)); ({ const Value t253820[] = {Value(function(w18898, "", 1, {car3_99155}, 2))}; invoke(t253819, NM(4), SITE(166541), t253820, uint32_t(1)); }); }); ({ const Value t253822[] = {Value(function(w18899, "", 1, {}, 2))}; invoke(t253821, NM(41), SITE(166542), t253822, uint32_t(1)); }); }); ({ const Value t253824[] = {TX(26)}; invoke(t253823, NM(42), SITE(166543), t253824, uint32_t(1)); }); }), TX(4426)})}; invoke(t253817, NM(5), SITE(166544), t253818, uint32_t(1)); }); });
}
for (Walk t253825(get(now3_99154, NM(2053), SITE(166545))); t253825.next();) { Value g_99162 = t253825.now();
if (!equal(get(g_99162, NM(9), SITE(166546)), TX(856))) {
(void)({ const Value t253826 = out8_99157; ({ const Value t253827[] = {({ const Value t253828 = self; ({ const Value t253829[] = {TX(3679), get(g_99162, NM(1865), SITE(166547)), TX(26), TX(14213), Value(function(w18900, "", 0, {g_99162, self}, 2))}; invoke(t253828, NM(3836), SITE(166548), t253829, uint32_t(5)); }); })}; invoke(t253826, NM(5), SITE(166549), t253827, uint32_t(1)); }); });
}
}
for (Walk t253830(get(now3_99154, NM(2054), SITE(166550))); t253830.next();) { Value d_99164 = t253830.now();
{
Value x_99165 = get(d_99164, NM(1943), SITE(166551));
if (truthy(get(d_99164, NM(838), SITE(166552)))) {
continue;
}
Value rows3_99166 = (truthy(x_99165) ? listed({({ Obj* t253831 = object(2); copyInto(t253831, x_99165); t253831->put(NM(1880), glue({get(d_99164, NM(18), SITE(166553)), TX(2609), get(x_99165, NM(1880), SITE(166554))})); Value{t253831}; })}) : Value(array()));
(void)({ const Value t253832 = out8_99157; ({ const Value t253833[] = {glue({TX(16056), ({ const Value t253836 = ({ const Value t253834 = rows3_99166; ({ const Value t253835[] = {Value(function(w18902, "", 1, {self}, 2))}; invoke(t253834, NM(41), SITE(166555), t253835, uint32_t(1)); }); }); ({ const Value t253837[] = {TX(26)}; invoke(t253836, NM(42), SITE(166556), t253837, uint32_t(1)); }); }), (truthy(lengthOf(get(d_99164, NM(1594), SITE(166574)), SITE(166575))) ? ({ Value t253845 = (truthy(({ Value t253842 = get(self, NM(1776), SITE(166560)); element(t253842, get(d_99164, NM(18), SITE(166561))); })) ? ({ const Value t253840 = ({ const Value t253838 = get(d_99164, NM(1594), SITE(166557)); ({ const Value t253839[] = {Value(function(w18903, "", 1, {self}, 2))}; invoke(t253838, NM(41), SITE(166558), t253839, uint32_t(1)); }); }); ({ const Value t253841[] = {TX(26)}; invoke(t253840, NM(42), SITE(166559), t253841, uint32_t(1)); }); }) : TX(26)); add(t253845, glue({TX(16057), get(d_99164, NM(18), SITE(166562)), TX(16078), (truthy(x_99165) ? (truthy(({ Value t253843 = get(self, NM(1776), SITE(166566)); element(t253843, get(d_99164, NM(18), SITE(166567))); })) ? TX(16079) : glue({lengthOf(get(d_99164, NM(1594), SITE(166563)), SITE(166564)), TX(16080), get(d_99164, NM(18), SITE(166565))})) : glue({get(d_99164, NM(18), SITE(166568)), TX(2609), get(d_99164, NM(1957), SITE(166569))})), TX(16081), (truthy(({ Value t253844 = get(self, NM(1776), SITE(166570)); element(t253844, get(d_99164, NM(18), SITE(166571))); })) ? TX(4437) : TX(4436)), TX(16082)})); }) : (truthy(x_99165) ? TX(26) : glue({TX(16083), get(d_99164, NM(18), SITE(166572)), TX(2609), ({ const Value t253846[] = {get(d_99164, NM(1957), SITE(166573))}; call(G.h3_5140, undefined, t253846, uint32_t(1)); }), TX(4474)}))), TX(4426)})}; invoke(t253832, NM(5), SITE(166576), t253833, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now3_99154, NM(1170), SITE(166577)), SITE(166578)))) {
(void)({ const Value t253847 = out8_99157; ({ const Value t253848[] = {glue({TX(16056), ({ const Value t253851 = ({ const Value t253849 = get(now3_99154, NM(1170), SITE(166579)); ({ const Value t253850[] = {Value(function(w18904, "", 1, {self}, 2))}; invoke(t253849, NM(41), SITE(166580), t253850, uint32_t(1)); }); }); ({ const Value t253852[] = {TX(26)}; invoke(t253851, NM(42), SITE(166581), t253852, uint32_t(1)); }); }), TX(4426)})}; invoke(t253847, NM(5), SITE(166582), t253848, uint32_t(1)); }); });
}
for (Walk t253853(get(now3_99154, NM(2055), SITE(166583))); t253853.next();) { Value p_99170 = t253853.now();
(void)({ const Value t253854 = out8_99157; ({ const Value t253855[] = {glue({TX(16084), ({ const Value t253856[] = {get(p_99170, NM(1484), SITE(166584))}; call(G.h3_5140, undefined, t253856, uint32_t(1)); }), TX(16085), ({ const Value t253857[] = {get(p_99170, NM(60), SITE(166585))}; call(G.h3_5140, undefined, t253857, uint32_t(1)); }), TX(2606), get(p_99170, NM(919), SITE(166586)), TX(2588), get(p_99170, NM(1354), SITE(166587)), TX(14228), get(p_99170, NM(850), SITE(166588)), TX(14633)})}; invoke(t253854, NM(5), SITE(166589), t253855, uint32_t(1)); }); });
}
(void)({ const Value t253858 = out8_99157; ({ const Value t253859[] = {glue({TX(16086), ({ const Value t253862 = ({ const Value t253860 = get(now3_99154, NM(2057), SITE(166590)); ({ const Value t253861[] = {Value(function(w18905, "", 1, {}, 2))}; invoke(t253860, NM(41), SITE(166591), t253861, uint32_t(1)); }); }); ({ const Value t253863[] = {TX(26)}; invoke(t253862, NM(42), SITE(166592), t253863, uint32_t(1)); }); }), TX(4426)})}; invoke(t253858, NM(5), SITE(166593), t253859, uint32_t(1)); }); });
if (truthy(({ const bool t253865 = !truthy(({ const Value t253864[] = {s2_99153, TX(2738)}; call(G.hint_6299, undefined, t253864, uint32_t(2)); })); !t253865 ? Value(t253865) : lengthOf(get(s2_99153, NM(1936), SITE(166594)), SITE(166595)); }))) {
(void)({ const Value t253866 = out8_99157; ({ const Value t253867[] = {glue({TX(16087), ({ const Value t253868[] = {get(({ const Value t253869 = get(s2_99153, NM(1936), SITE(166596)); ({ const Value t253870[] = {Value((-1.0))}; invoke(t253869, NM(6), SITE(166597), t253870, uint32_t(1)); }); }), NM(104), SITE(166598))}; call(G.h3_5140, undefined, t253868, uint32_t(1)); }), TX(4474)})}; invoke(t253866, NM(5), SITE(166599), t253867, uint32_t(1)); }); });
}
return made(SHAPE(2620), {glue({TX(16088), get(s2_99153, NM(1826), SITE(166600)), TX(2588), Value(G.WEEKS_4327)}), glue({TX(3349), get(s2_99153, NM(374), SITE(166601))}), ({ const Value t253871 = out8_99157; ({ const Value t253872[] = {TX(26)}; invoke(t253871, NM(42), SITE(166602), t253872, uint32_t(1)); }); }), ({ Value t253879 = ({ const Value t253873 = self; ({ const Value t253874[] = {get(now3_99154, NM(1889), SITE(166603)), get(get(now3_99154, NM(1889), SITE(166604)), NM(1114), SITE(166605))}; invoke(t253873, NM(1889), SITE(166606), t253874, uint32_t(2)); }); }); add(t253879, (truthy(get(now3_99154, NM(2056), SITE(166616))) ? glue({TX(16089), Value((num(({ const Value t253875 = get(self, NM(73), SITE(166607)); ({ const Value t253876[] = {get(now3_99154, NM(2056), SITE(166608))}; invoke(t253875, NM(5), SITE(166609), t253876, uint32_t(1)); }); })) - 1.0)), TX(4440), ({ const Value t253877[] = {get(get(now3_99154, NM(2056), SITE(166610)), NM(1880), SITE(166611))}; call(G.h3_5140, undefined, t253877, uint32_t(1)); }), (truthy(get(get(now3_99154, NM(2056), SITE(166614)), NM(1114), SITE(166615))) ? glue({TX(16011), ({ const Value t253878[] = {get(get(now3_99154, NM(2056), SITE(166612)), NM(1114), SITE(166613))}; call(G.h3_5140, undefined, t253878, uint32_t(1)); }), TX(16012)}) : TX(26)), TX(4477)}) : TX(26))); })});
}
// function 160385
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99336 = c[0]; 
return ({ const Value t254431 = ({ const Value t254430 = ({ const Value t254429 = ({ Value t254428 = G.cars5_5153; element(t254428, get(c2_99336, NM(92), SITE(167156))); }); !truthy(t254429) ? t254429 : Value(less(get(c2_99336, NM(92), SITE(167157)), Value((-10.0)), 0)); }); !truthy(t254430) ? t254430 : Value(!truthy(get(c2_99336, NM(1855), SITE(167158)))); }); !truthy(t254431) ? t254431 : Value(!truthy(get(c2_99336, NM(1841), SITE(167159)))); });
}
// controls 161791
Value w19205(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255648[] = {made(SHAPE(2637), {({ Obj* t255649 = object(2); copyInto(t255649, G.CONTROLS_5173); copyInto(t255649, ({ const Value t255650[] = {get(G.S36_5175, NM(2254), SITE(168303)), G.TOUCH_5338}; call(G.only_5339, undefined, t255650, uint32_t(2)); })); Value{t255649}; })})}; call(G.put4_5335, undefined, t255648, uint32_t(1)); });
(void)({ const Value t255651 = G.store4_4106; ({ const Value t255652[] = {TX(84), Value(object())}; invoke(t255651, NM(162), SITE(168304), t255652, uint32_t(2)); }); });
(void)f5707();
(void)f5689();
return undefined;
}
// function 161801
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value k_99604 = c[0]; 
return Value(({ Value t255706 = element(get(G.S36_5175, NM(2254), SITE(168370)), k_99604); equal(t255706, element(G.CONTROLS_5173, k_99604)); }));
}
// room6 162323
Value w19298(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5305) ? G.shEl_5307 : (!truthy(get(({ const Value t256126[] = {TX(16748)}; call(G.__5148, undefined, t256126, uint32_t(1)); }), NM(931), SITE(168727))) ? ({ const Value t256121[] = {TX(16748)}; call(G.__5148, undefined, t256121, uint32_t(1)); }) : (!truthy(get(G.S36_5175, NM(2230), SITE(168726))) ? ({ const Value t256122[] = {TX(4649)}; call(G.__5148, undefined, t256122, uint32_t(1)); }) : (truthy(call(G.open8_5357, undefined, nullptr, uint32_t(0))) ? ({ const Value t256123[] = {TX(4400)}; call(G.__5148, undefined, t256123, uint32_t(1)); }) : (truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))) ? ({ const Value t256124[] = {(equal(get(G.S36_5175, NM(296), SITE(168725)), TX(185)) ? TX(4519) : TX(4520))}; call(G.__5148, undefined, t256124, uint32_t(1)); }) : ({ const Value t256125[] = {TX(4518)}; call(G.__5148, undefined, t256125, uint32_t(1)); }))))));
}
// function 163093
Value w19377(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256392 = get(G.S36_5175, NM(2230), SITE(168987)); !truthy(t256392) ? t256392 : ({ const Value t256391 = G.host3_5156; invoke(t256391, NM(1439), SITE(168988), nullptr, uint32_t(0)); }); });
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f19, "draw.js:68 num"},
{(const void*)f20, "draw.js:70 cell3"},
{(const void*)w33, "townfolk.js:43 function"},
{(const void*)f85, "leafwork.js:28 P14"},
{(const void*)w154, "waterface.js:43 function"},
{(const void*)f217, "alpsview.js:172 r"},
{(const void*)f336, "road.js:31 idOf3"},
{(const void*)f366, "road.js:53 headingAt"},
{(const void*)f472, "massif.js:7 r"},
{(const void*)w523, "figure.js:191 can"},
{(const void*)w547, "figure.js:196 nozzle"},
{(const void*)f659, "fauna.js:294 nk"},
{(const void*)w775, "roadstop.js:38 disc"},
{(const void*)w778, "roadstop.js:44 function"},
{(const void*)f844, "restplace.js:79 board"},
{(const void*)w901, "stationlocal.js:80 function"},
{(const void*)w933, "stationlocal.js:99 n"},
{(const void*)g938, "stationlocal.js:108 function"}, {(const void*)w938, "stationlocal.js:108 function"},
{(const void*)g939, "stationlocal.js:108 roll4"}, {(const void*)w939, "stationlocal.js:108 roll4"},
{(const void*)g998, "stationlocal.js:137 function"}, {(const void*)w998, "stationlocal.js:137 function"},
{(const void*)w1106, "stationwild.js:33 function"},
{(const void*)w1126, "stationwild.js:44 function"},
{(const void*)w1149, "stationwild.js:55 function"},
{(const void*)w1186, "stationwild.js:64 function"},
{(const void*)g1371, "stationmoon.js:21 function"}, {(const void*)w1371, "stationmoon.js:21 function"},
{(const void*)f1441, "stationlife.js:228 draw"},
{(const void*)w1455, "africabeasts.js:95 function"},
{(const void*)w1477, "carlines.js:79 function"},
{(const void*)w1564, "carart.js:1287 function"},
{(const void*)f1587, "carart.js:1334 drawCar"}, {(const void*)w1587, "carart.js:1334 drawCar"},
{(const void*)f1740, "roadcut.js:12 Y02"},
{(const void*)f1782, "groundwork.js:24 tuft3"},
{(const void*)w1891, "light.js:109 function"},
{(const void*)f1953, "roadview.js:327 parcels"},
{(const void*)f1955, "roadview.js:328 lo"},
{(const void*)f1962, "roadview.js:344 face5"},
{(const void*)w1987, "roadview.js:397 function"},
{(const void*)f2028, "roadview.js:463 fits3"},
{(const void*)f2071, "roadview.js:571 guards"},
{(const void*)f2227, "roadview.js:287 wetter"}, {(const void*)w2227, "roadview.js:287 wetter"},
{(const void*)f2324, "nevadaview.js:76 r"},
{(const void*)f2470, "nevadacanyon.js:54 parapet"},
{(const void*)f2511, "rider.js:3 rider5"},
{(const void*)f2518, "africahouses.js:24 win3"},
{(const void*)f2520, "africahouses.js:29 tank"},
{(const void*)f2565, "africaview.js:115 over9"}, {(const void*)w2565, "africaview.js:115 over9"},
{(const void*)f2758, "africaplaces.js:42 d"},
{(const void*)w2784, "africaplaces.js:104 function"},
{(const void*)w2832, "floridaview.js:303 function"},
{(const void*)w2852, "floridaview.js:343 function"},
{(const void*)f2858, "floridaplaces.js:50 ring5"},
{(const void*)f2959, "mooncity.js:38 hanging"},
{(const void*)w3014, "mooncity.js:108 function"},
{(const void*)f3079, "mooncity.js:179 y"},
{(const void*)w3340, "japantokyo.js:61 function"},
{(const void*)w3381, "japantokyo.js:141 function"},
{(const void*)w3389, "japantokyo.js:160 function"},
{(const void*)f3429, "japantokyo.js:214 area5"},
{(const void*)f3478, "japansights.js:38 arcadegate"}, {(const void*)w3478, "japansights.js:38 arcadegate"},
{(const void*)f3511, "japansights.js:90 gasholder"}, {(const void*)w3511, "japansights.js:90 gasholder"},
{(const void*)w3559, "mould.js:15 function"},
{(const void*)f3692, "fans.js:19 y"},
{(const void*)w3840, "form3.js:112 function"},
{(const void*)w3856, "form3.js:115 function"},
{(const void*)w3890, "form3.js:179 function"},
{(const void*)w3897, "houses.js:13 function"},
{(const void*)f3915, "houses.js:32 col"},
{(const void*)w3954, "meet.js:10 lanes"},
{(const void*)w3967, "meet.js:42 function"},
{(const void*)f4005, "lines.js:6 relit"},
{(const void*)f4117, "skin.js:28 fade"},
{(const void*)w4141, "solid.js:11 function"},
{(const void*)w4174, "solid.js:43 function"},
{(const void*)w4179, "solid.js:46 function"},
{(const void*)w4223, "solid.js:70 f3"},
{(const void*)w4263, "solid.js:103 function"},
{(const void*)w4315, "traffic.js:50 rear"},
{(const void*)w4449, "crash.js:129 function"},
{(const void*)f4451, "crash.js:131 face4"},
{(const void*)w4472, "order.js:11 function"},
{(const void*)f4486, "rival.js:12 D9"},
{(const void*)f4490, "rival.js:22 untilStop"},
{(const void*)w4541, "builder.js:66 function"},
{(const void*)f4595, "builder.js:21 keepOld"},
{(const void*)w4616, "builder.js:51 function"},
{(const void*)f4676, "career.js:271 standings"},
{(const void*)w4697, "career.js:343 pjob"},
{(const void*)f4737, "career.js:483 job"},
{(const void*)f4791, "career.js:713 nextRun"},
{(const void*)f4945, "shoprudy.js:48 bury"},
{(const void*)w4993, "shopunder.js:28 function"},
{(const void*)w5101, "shopdrive.js:32 function"},
{(const void*)w5129, "shopdrive.js:47 function"},
{(const void*)f5152, "shophome.js:53 at14"},
{(const void*)w5349, "shopshed.js:263 function"},
{(const void*)w5414, "shoppaint.js:56 room5"},
{(const void*)f5520, "shoplines.js:39 choose2"},
{(const void*)w5538, "shopdeal.js:9 function"},
{(const void*)w5578, "shopdeal.js:113 function"},
{(const void*)f5593, "shopbig.js:23 dx"},
{(const void*)w5602, "shopbig.js:34 function"},
{(const void*)f5699, "main.js:409 getOut"},
{(const void*)w5757, "report.js:23 fault"},
{(const void*)w5776, "report.js:47 function"},
{(const void*)f6018, "dials2.js:93 Q"},
{(const void*)w6099, "dials2.js:316 function"},
{(const void*)w6224, "dials.js:135 back"},
{(const void*)w6225, "dials.js:139 live"},
{(const void*)w6459, "form.js:18 solid"},
{(const void*)w6538, "germanyview.js:81 river"},
{(const void*)w6539, "germanyview.js:81 run2"},
{(const void*)w6543, "germanyview.js:86 function"},
{(const void*)w6621, "germanydom.js:43 function"},
{(const void*)w6631, "germanydom.js:56 function"},
{(const void*)w6645, "germanydom.js:80 shopstreet"},
{(const void*)w6701, "alpsview.js:76 sawmill"},
{(const void*)w6774, "germanysights.js:9 hull2"},
{(const void*)w6815, "germanysights.js:99 function"},
{(const void*)w6818, "germanysights.js:104 needle"},
{(const void*)w6861, "germanyland.js:11 share"},
{(const void*)w6870, "germanyland.js:25 function"},
{(const void*)w6880, "germanyland.js:42 terrace"},
{(const void*)w6920, "germanyland.js:153 r"},
{(const void*)w6967, "germanylittles.js:12 inside2"},
{(const void*)w6979, "germanylittles.js:38 cyclists"},
{(const void*)w7039, "europe.js:24 scots"},
{(const void*)w7156, "roadfast.js:50 function"},
{(const void*)w7265, "roadroom.js:57 m3"},
{(const void*)w7274, "roadhand.js:17 wrong"},
{(const void*)w7300, "roadhand.js:78 function"},
{(const void*)w7316, "traffic.js:19 pace"},
{(const void*)w7391, "figure.js:39 sitdrink"},
{(const void*)w7458, "figure.js:107 jack"},
{(const void*)g7873, "stationplays.js:113 function"}, {(const void*)w7873, "stationplays.js:113 function"},
{(const void*)w7896, "pets.js:3 L4"},
{(const void*)w7927, "stationlife.js:72 me"},
{(const void*)w7947, "stationlife.js:101 function"},
{(const void*)w7952, "stationlife.js:105 x"},
{(const void*)w7963, "stationlife.js:109 loop"},
{(const void*)w8045, "stationlife.js:210 function"},
{(const void*)w8059, "stationlife.js:222 function"},
{(const void*)w8161, "africabeasts.js:10 function"},
{(const void*)w8442, "roadage.js:114 function"},
{(const void*)w8544, "skylight.js:14 DOM7"},
{(const void*)w8557, "clouds.js:116 begin"},
{(const void*)w8600, "weather.js:141 under"},
{(const void*)w9014, "roadview.js:55 dyke"},
{(const void*)w9032, "roadview.js:101 firBig"},
{(const void*)w9155, "alpsvillage.js:16 function"},
{(const void*)w9281, "alpslittles.js:25 washing"},
{(const void*)w9285, "alpslittles.js:31 bathing"},
{(const void*)w9405, "nevadaview.js:153 motel"},
{(const void*)w9469, "nevadaview.js:272 vultures"},
{(const void*)w9531, "nevadaland.js:23 function"},
{(const void*)w9784, "nevadalittles.js:9 function"},
{(const void*)w9814, "nevadalittles.js:40 sunkcar"},
{(const void*)w9829, "nevadalittles.js:63 function"},
{(const void*)w9896, "nevadalittles.js:141 haultruck"},
{(const void*)w9929, "nevadalittles.js:184 gasruin"},
{(const void*)w10047, "africaplants.js:28 aloe"},
{(const void*)w10207, "africaview.js:12 flatWater"},
{(const void*)w10254, "africaview.js:55 camping"},
{(const void*)w10481, "asiaview.js:250 function"},
{(const void*)w10491, "asiaview.js:274 fleet"},
{(const void*)w10559, "asiaview.js:418 shop"},
{(const void*)w10629, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10652, "asiaplaces.js:214 function"},
{(const void*)w10856, "africa.js:131 species"},
{(const void*)w10871, "africa.js:216 function"},
{(const void*)w10985, "asia.js:143 function"},
{(const void*)w11071, "floridaview.js:180 airboats"},
{(const void*)f11085, "floridaview.js:196 r"},
{(const void*)w11424, "florida.js:50 species"},
{(const void*)w11480, "moonlock.js:28 function"},
{(const void*)f11539, "moonstamp.js:60 R3"},
{(const void*)w11568, "moontown.js:15 door2"},
{(const void*)w11657, "mooncity.js:5 hx5"},
{(const void*)w11673, "mooncity.js:16 domePlace"},
{(const void*)w11708, "mooncity.js:127 a"},
{(const void*)w11861, "dreamview.js:23 who"},
{(const void*)f11889, "dreamview.js:117 q2"},
{(const void*)w12025, "japankit.js:179 seasonHue"},
{(const void*)w12062, "japantokyo.js:153 function"},
{(const void*)w12071, "japantokyo.js:157 cornershrineOr"},
{(const void*)f12103, "japansights.js:26 pick7"},
{(const void*)w12143, "japanplaces.js:50 laketorii"},
{(const void*)w12201, "japanlittles.js:18 function"},
{(const void*)w12266, "japanlittles.js:91 deliveryman"},
{(const void*)w12275, "japanlittles.js:101 yatai"},
{(const void*)w12303, "japanlittles.js:130 deers"},
{(const void*)w12305, "japanlittles.js:132 monkeys"},
{(const void*)w12350, "japanview.js:37 behind"},
{(const void*)w12468, "rails.js:11 near"},
{(const void*)w12542, "sites.js:28 crowd"},
{(const void*)w12565, "sites.js:56 steps"},
{(const void*)w12661, "moon.js:4 dim6"},
{(const void*)f12690, "moon.js:46 g"},
{(const void*)w12937, "form3.js:9 span22"},
{(const void*)w13026, "meet.js:14 near11"},
{(const void*)w13062, "scene.js:25 constructor"},
{(const void*)f13290, "scene.js:252 u"}, {(const void*)w13290, "scene.js:252 u"},
{(const void*)w13522, "traffic.js:269 nose"},
{(const void*)w13673, "traffic.js:515 face"},
{(const void*)w13674, "traffic.js:516 back"},
{(const void*)w13760, "traffic.js:663 back"},
{(const void*)w13761, "traffic.js:663 function"},
{(const void*)w13803, "eight.js:123 front"},
{(const void*)w13875, "young.js:16 secOf"},
{(const void*)w13961, "young.js:685 draw"},
{(const void*)w13985, "street.js:48 vent3"},
{(const void*)w14118, "icons.js:704 bonnet"},
{(const void*)f14133, "cars3.js:69 q2"},
{(const void*)w14303, "hoods.js:90 draw"},
{(const void*)w14310, "hoods.js:97 draw"},
{(const void*)w14320, "out.js:6 add9"},
{(const void*)w14428, "mirror.js:29 one"},
{(const void*)w14455, "herd.js:23 function"},
{(const void*)w14505, "moonview.js:95 spot6"},
{(const void*)w14729, "clocks.js:222 function"},
{(const void*)w14798, "room.js:41 roll"},
{(const void*)w14916, "cab.js:17 size"},
{(const void*)w14966, "heat.js:3 clamp17"},
{(const void*)w14989, "scene.js:87 function"},
{(const void*)w15008, "scene.js:140 hot"},
{(const void*)w15056, "scene.js:287 busy"},
{(const void*)w15059, "scene.js:291 pick"},
{(const void*)w15061, "scene.js:312 exhale"},
{(const void*)w15131, "scene.js:597 lid"},
{(const void*)w15149, "scene.js:633 function"},
{(const void*)w15151, "scene.js:647 sparks"},
{(const void*)w15277, "order.js:3 function"},
{(const void*)w15318, "names.js:6 called"},
{(const void*)w15326, "garage.js:30 swipe"},
{(const void*)w15343, "garage.js:46 function"},
{(const void*)w15407, "crowd.js:141 function"},
{(const void*)f15466, "crowd.js:271 G15"},
{(const void*)w15577, "surroundlife.js:100 function"},
{(const void*)w15659, "surroundlife.js:187 function"},
{(const void*)w15791, "surround.js:115 function"},
{(const void*)w15804, "surround.js:129 function"},
{(const void*)w15811, "surround.js:136 function"},
{(const void*)w15857, "surround.js:166 function"},
{(const void*)w15870, "surround.js:189 near_"},
{(const void*)w15987, "station.js:127 function"},
{(const void*)f16014, "station.js:162 G15"},
{(const void*)w16036, "station.js:213 function"},
{(const void*)w16066, "radio.js:38 air"},
{(const void*)g16070, "radio.js:47 play"}, {(const void*)w16070, "radio.js:47 play"},
{(const void*)g16084, "announcer.js:32 take3"}, {(const void*)w16084, "announcer.js:32 take3"},
{(const void*)w16151, "stage.js:41 helps"},
{(const void*)w16165, "stage.js:74 function"},
{(const void*)w16214, "venue.js:7 function"},
{(const void*)w16455, "pad.js:38 learn"},
{(const void*)w16526, "career.js:161 him"},
{(const void*)w16582, "career.js:281 useHorns2"},
{(const void*)w16665, "career.js:458 text"},
{(const void*)w16750, "career.js:535 check"},
{(const void*)w16804, "career.js:600 fits"},
{(const void*)w16818, "career.js:622 skyText"},
{(const void*)w16860, "career.js:881 ch"},
{(const void*)w16862, "career.js:882 guard"},
{(const void*)w16903, "career.js:927 function"},
{(const void*)w16965, "career.js:957 function"},
{(const void*)w16977, "career.js:965 function"},
{(const void*)w16987, "career.js:969 bank"},
{(const void*)w17001, "careerrun.js:7 function"},
{(const void*)w17130, "shopcar.js:33 function"},
{(const void*)w17164, "shopmarta.js:44 function"},
{(const void*)w17343, "shopollie.js:178 at"},
{(const void*)w17425, "shopdrive.js:1 plan"},
{(const void*)w17475, "shophome.js:8 homeOf"},
{(const void*)w17516, "shophome.js:85 function"},
{(const void*)w17528, "shophome.js:92 function"},
{(const void*)w17605, "shophome.js:146 function"},
{(const void*)w17667, "shopshed.js:85 function"},
{(const void*)w17716, "shopshed.js:158 standing2"},
{(const void*)w17723, "shopshed.js:177 function"},
{(const void*)w17724, "shopshed.js:177 function"},
{(const void*)w17819, "shoplife.js:29 function"},
{(const void*)w17861, "shoplife.js:42 at"},
{(const void*)w17869, "shoplife.js:45 at"},
{(const void*)w17916, "shopvoice.js:33 set"},
{(const void*)w17940, "shopsound.js:18 function"},
{(const void*)w18001, "shop.js:33 function"},
{(const void*)w18054, "shop.js:92 function"},
{(const void*)w18083, "shop.js:113 function"},
{(const void*)w18092, "shopview.js:13 function"},
{(const void*)w18230, "shopfilm.js:37 hold"},
{(const void*)w18256, "firstplaces.js:12 function"},
{(const void*)w18335, "firstplaces.js:155 sign"},
{(const void*)w18454, "firstevening.js:184 sheet9"},
{(const void*)w18464, "tin.js:7 st3"},
{(const void*)w18503, "tin.js:84 photo"},
{(const void*)w18614, "weekcard.js:77 clock"},
{(const void*)w18646, "weekcard.js:101 back"},
{(const void*)w18830, "careerview.js:78 tell"},
{(const void*)w18873, "careerview.js:143 shelf"},
{(const void*)w18896, "careerview.js:168 home"},
{(const void*)w18984, "main.js:21 function"},
{(const void*)w19205, "main.js:351 controls"},
{(const void*)w19220, "main.js:353 function"},
{(const void*)w19298, "main.js:432 room6"},
{(const void*)w19377, "main.js:587 function"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
