#include "game.hpp"
// function 8982
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7700 = truthy(c.fn->held_()[0]); const Value b_7699 = c.fn->held_()[1]; const Value a2_7698 = c.fn->held_()[2];  Value i_7701 = c[0]; 
return ({ const Value t167 = ({ const Value t159 = G.HARD_284; ({ const Value t160[] = {get(i_7701, NM(57), SITE(100))}; invoke(t159, NM(58), SITE(101), t160, uint32_t(1)); }); }); !truthy(t167) ? t167 : (all6_7700 ? Value((({ Value t161 = get(i_7701, NM(7), SITE(102)); less(t161, add(b_7699, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7701, NM(7), SITE(103)); add(t163, ({ const Value t162 = get(i_7701, NM(59), SITE(104)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(a2_7698) - 260.0)), 1); }))) : ({ const Value t165 = listed({a2_7698, b_7699}); ({ const Value t166[] = {Value(function(w13, "", 1, {i_7701}, 2))}; invoke(t165, NM(56), SITE(105), t166, uint32_t(1)); }); })); });
}
// function 11090
Value w138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_8444 = c.fn->held_()[0];  Value t_8564 = c[0]; Value q2_8565 = c[1]; 
if ((equal(Value(kindOf(q2_8565)), TX(112)) && (equal(q2_8565, TX(113)) || less(element(({ const Value t1316[] = {q2_8565}; call(G.colourOf_449, undefined, t1316, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1317 = G.SOFT_447; ({ const Value t1318[] = {self}; invoke(t1317, NM(241), SITE(895), t1318, uint32_t(1)); }); });
}
(void)({ const Value t1319 = stop2_8444; ({ const Value t1320[] = {self, t_8564, q2_8565}; invoke(t1319, NM(237), SITE(896), t1320, uint32_t(3)); }); });
return undefined;
}
// col 11115
Value f142(Value q2_8591, Value mat5_8580) { 
return (equal(Value(kindOf(q2_8591)), TX(112)) ? q2_8591 : ({ const Value t1332[] = {q2_8591}; call(mat5_8580, undefined, t1332, uint32_t(1)); }));
}
Value w142(const Call& c) { (void)c; const Value mat5_8580 = c.fn->held_()[0]; return Value(f142(c[0], mat5_8580)); }
// put7 11347
Value f168(Value l_8774, Value q2_8775, double al_8776, Value c2_8570, Value X_8581, Value a2_8754, double T6_8762, Value Y_8582, Value b_8755, Value css12_8571, Value x_8577, Box* ox_8587, double m3_8575, Value dir_8576, double y_8578) { 
if ((!truthy(({ Value t1661; t1661 = ({ const Value t1662 = l_8774; if (t1662.none()) goto L1660; lengthOf(t1662, SITE(1071)); }); L1660: t1661; })) || (al_8776 < 0.03))) {
return undefined;
}
(void)({ const Value t1663 = c2_8570; invoke(t1663, NM(180), SITE(1072), nullptr, uint32_t(0)); });
for (Walk t1664(l_8774); t1664.next();) { Value p_8777 = t1664.now();
{ double e_8778 = 0.0;
for (; ({ double t1666 = e_8778; less(Value(t1666), lengthOf(p_8777, SITE(1073)), 0); }); (e_8778 = (e_8778 + 1.0))) {
(void)({ const Value t1667 = c2_8570; const Value t1668 = element(t1667, (truthy(e_8778) ? TX(116) : TX(117))); ({ const Value t1669[] = {({ Value t1670 = f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576); add(t1670, Value((num(element(element(p_8777, e_8778), 0.0)) * T6_8762))); }), Value(({ double t1671 = f141(b_8755, y_8578, m3_8575); (t1671 - (num(element(element(p_8777, e_8778), 1.0)) * T6_8762)); }))}; call(t1668, t1667, t1669, uint32_t(2)); }); });
} }
}
(void)({ const Value t1673 = ({ const Value t1672[] = {q2_8775, Value(al_8776)}; call(css12_8571, undefined, t1672, uint32_t(2)); }); set(c2_8570, NM(27), t1673, SITE(1074)); t1673; });
(void)({ const Value t1674 = c2_8570; invoke(t1674, NM(182), SITE(1075), nullptr, uint32_t(0)); });
return undefined;
}
// text 11365
Value w169(const Call& c) { (void)c;   const double m3_8575 = num(c.fn->held_()[0]); const Value c2_8570 = c.fn->held_()[1]; const Value K_8567 = c.fn->held_()[2]; const Value css12_8571 = c.fn->held_()[3]; const Value mixc17_8572 = c.fn->held_()[4]; const Value L3_8573 = c.fn->held_()[5]; const Value X_8581 = c.fn->held_()[6]; const Value Y_8582 = c.fn->held_()[7]; const Value x_8577 = c.fn->held_()[8]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8576 = c.fn->held_()[10]; const double y_8578 = num(c.fn->held_()[11]);  Value t_8779 = c[0]; Value a2_8780 = c[1]; Value b_8781 = c[2]; Value size2_8782 = c[3]; Value t1675 = c[4]; if (t1675.undef()) t1675 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8783 = t1675; Value t1676 = c[5]; if (t1676.undef()) t1676 = TX(11); Value align_8784 = t1676; Value t1677 = c[6]; if (t1677.undef()) t1677 = Value(1.0); Value al_8785 = t1677; 
double px3_8786 = (num(size2_8782) * m3_8575);
if ((px3_8786 < 5.0)) {
return undefined;
}
(void)({ const Value t1678 = c2_8570; invoke(t1678, NM(35), SITE(1076), nullptr, uint32_t(0)); });
(void)({ const Value t1681 = ({ const Value t1679 = K_8567; ({ const Value t1680[] = {Value(px3_8786), Value(700.0)}; invoke(t1679, NM(312), SITE(1077), t1680, uint32_t(2)); }); }); set(c2_8570, NM(26), t1681, SITE(1078)); t1681; });
(void)({ const Value t1682 = align_8784; set(c2_8570, NM(31), t1682, SITE(1079)); t1682; });
(void)({ const Value t1685 = ({ const Value t1683[] = {({ const Value t1684[] = {q2_8783, get(L3_8573, NM(79), SITE(1080)), Value((0.25 * num(get(L3_8573, NM(224), SITE(1081)))))}; call(mixc17_8572, undefined, t1684, uint32_t(3)); }), al_8785}; call(css12_8571, undefined, t1683, uint32_t(2)); }); set(c2_8570, NM(27), t1685, SITE(1082)); t1685; });
(void)({ const Value t1686 = c2_8570; ({ const Value t1687[] = {t_8779, f140(a2_8780, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8781, y_8578, m3_8575))}; invoke(t1686, NM(33), SITE(1083), t1687, uint32_t(3)); }); });
(void)({ const Value t1688 = c2_8570; invoke(t1688, NM(40), SITE(1084), nullptr, uint32_t(0)); });
return undefined;
}
// P15 15320
Value f262(double t_9640, Value X_9623, double d_9626, double W9_9628, Value m3_9622, Value y_9624, double H6_9629) { 
return listed({add(X_9623, Value((((d_9626 * W9_9628) * t_9640) * num(m3_9622)))), Value((num(y_9624) - ((9.0 + (H6_9629 * Jpow(t_9640, 1.15))) * num(m3_9622))))});
}
// line9 15321
Value f264(double u0_9642, double u1_9643, Value up6_9644, Value c2_9619, Value X_9623, double d_9626, double W9_9628, Value m3_9622, Value y_9624, double H6_9629, Value i_9616) { 
{ double e_9645 = 0.0;
for (; (e_9645 <= 26.0); (e_9645 = (e_9645 + 1.0))) {
{
double u_9646 = (u0_9642 + (((u1_9643 - u0_9642) * e_9645) / 26.0));
(void)({ const Value t3641 = c2_9619; ({ const Value t3642[] = {add(X_9623, Value((((d_9626 * W9_9628) * u_9646) * num(m3_9622)))), Value((num(y_9624) - (num(({ double t3644 = f263(u_9646, H6_9629, i_9616); add(Value(t3644), ({ const Value t3643[] = {Value(u_9646)}; call(up6_9644, undefined, t3643, uint32_t(1)); })); })) * num(m3_9622))))}; invoke(t3641, NM(186), SITE(2360), t3642, uint32_t(2)); }); });
}
} }
return undefined;
}
// ink2 16380
Value f277(Value q2_9796, double up6_9797, Value K_9772, Value L3_9781, double on13_9783) { if (missing(up6_9797)) up6_9797 = 0.7; 
return ({ const Value t3931 = K_9772; ({ const Value t3932[] = {({ const Value t3933 = K_9772; ({ const Value t3934[] = {({ const Value t3935 = L3_9781; ({ const Value t3936[] = {({ const Value t3937 = q2_9796; ({ const Value t3938[] = {Value(function(w278, "", 2, {}, 2))}; invoke(t3937, NM(16), SITE(2522), t3938, uint32_t(1)); }); })}; invoke(t3935, NM(297), SITE(2523), t3936, uint32_t(1)); }); }), ({ const Value t3939 = q2_9796; ({ const Value t3940[] = {Value(function(w279, "", 2, {Value(up6_9797)}, 2))}; invoke(t3939, NM(16), SITE(2524), t3940, uint32_t(1)); }); }), Value(on13_9783)}; invoke(t3933, NM(264), SITE(2525), t3934, uint32_t(3)); }); })}; invoke(t3931, NM(263), SITE(2526), t3932, uint32_t(1)); }); });
}
// X 18194
Value f294(Value a2_9905, Value x_9877, Value m3_9879) { 
return add(x_9877, Value((num(a2_9905) * num(m3_9879))));
}
Value w294(const Call& c) { (void)c; const Value x_9877 = c.fn->held_()[0]; const Value m3_9879 = c.fn->held_()[1]; return Value(f294(c[0], x_9877, m3_9879)); }
// function 20901
Value w457(const Call& c) { (void)c;     Value R5_10716 = c[0]; 
return Value((truthy(get(R5_10716, NM(509), SITE(3631))) ? 1.0 : 0.0));
}
// seek 20987
Value w472(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10757 = c[0]; Value from3_10758 = c[1]; 
{ double j_10759 = std::floor((num(from3_10758) / G.J2_803)); double n3_10760 = 0.0;
for (; (n3_10760 < 60.0); (j_10759 = (j_10759 + 1.0)), (n3_10760 = (n3_10760 + 1.0))) {
for (Walk t5633(f399(Value(j_10759), journeys9_10115, JOURNEYS_10109, seed2_10105)); t5633.next();) { Value c2_10761 = t5633.now();
if ((equal(get(c2_10761, NM(120), SITE(3661)), type_10757) && less(get(c2_10761, NM(129), SITE(3662)), from3_10758, 1))) {
return get(c2_10761, NM(129), SITE(3663));
}
}
} }
return null;
}
// bezierCurveTo 25967
Value w590(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double c2_11815 = num(c.fn->held_()[1]); const double d_11816 = num(c.fn->held_()[2]);  Value a2_11826 = c[0]; Value b_11827 = c[1]; Value e_11828 = c[2]; Value g_11829 = c[3]; Value x_11830 = c[4]; Value y_11831 = c[5]; 
return ({ const Value t7407 = o_11820; ({ Arr* t7408 = array(3); spread(t7408, f587(a2_11826, b_11827, c2_11815, d_11816)); spread(t7408, f587(e_11828, g_11829, c2_11815, d_11816)); spread(t7408, f587(x_11830, y_11831, c2_11815, d_11816)); const Value t7408r = invoke(t7407, NM(244), SITE(4676), t7408->a, uint32_t(t7408->n)); keep(t7408); t7408r; }); });
}
// function 25977
Value w595(const Call& c) { (void)c;   const Value star3_11806 = c.fn->held_()[0]; const Value f3_11846 = c.fn->held_()[1];  Value v_11849 = c[0]; Value k_11850 = c[1]; 
return ({ const Value t7419 = get(star3_11806, NM(623), SITE(4682)); const Value t7420 = element(t7419, (truthy(k_11850) ? TX(116) : TX(117))); ({ Arr* t7421 = array(1); spread(t7421, ({ const Value t7422[] = {v_11849}; call(f3_11846, undefined, t7422, uint32_t(1)); })); const Value t7421r = call(t7420, t7419, t7421->a, uint32_t(t7421->n)); keep(t7421); t7421r; }); });
}
// function 26249
Value w617(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_11956 = c.fn->held_()[0]; const Value k_11979 = c.fn->held_()[1]; const Value K_11958 = c.fn->held_()[2]; const Value z_11980 = c.fn->held_()[3]; const Value d_11950 = c.fn->held_()[4]; const Value real3_11981 = c.fn->held_()[5]; const Value ax2_11952 = c.fn->held_()[6]; const Value S37_11959 = c.fn->held_()[7];  Value t_11984 = c[0]; Value n3_11985 = c[1]; 
if (truthy(({ Value t7697; t7697 = ({ const Value t7698 = element(get(V5_11956, NM(581), SITE(4844)), k_11979); if (t7698.none()) goto L7696; ({ const Value t7699[] = {n3_11985}; invoke(t7698, NM(58), SITE(4845), t7699, uint32_t(1)); }); }); L7696: t7697; }))) {
return undefined;
}
Value q2_11986 = element(K_11958, add(z_11980, n3_11985));
if (truthy(({ const bool t7701 = !truthy(q2_11986); t7701 ? Value(t7701) : ({ const Value t7700 = get(d_11950, NM(242), SITE(4846)); !truthy(t7700) ? t7700 : Value(!equal(get(q2_11986, NM(57), SITE(4847)), TX(237))); }); }))) {
return ({ const Value t7702 = real3_11981; ({ const Value t7703[] = {t_11984}; invoke(t7702, NM(2), SITE(4848), t7703, uint32_t(1)); }); });
}
if (equal(get(q2_11986, NM(57), SITE(4849)), TX(380))) {
{
Value P15_11987 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11987, t_11984, ax2_11952, undefined);
(void)({ const Value t7704 = get(S37_11959, NM(589), SITE(4850)); ({ const Value t7705[] = {made(SHAPE(104), {get(P15_11987, NM(300), SITE(4851)), get(q2_11986, NM(164), SITE(4852)), get(q2_11986, NM(571), SITE(4853))})}; invoke(t7704, NM(2), SITE(4854), t7705, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_11986, NM(57), SITE(4855)), TX(237))) {
{
Value P15_11988 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11988, t_11984, ax2_11952, undefined);
Value y_11989 = ({ const Value t7707 = ({ const Value t7706 = get(P15_11988, NM(300), SITE(4856)); invoke(t7706, NM(573), SITE(4857), nullptr, uint32_t(0)); }); ({ const Value t7708[] = {Value(function(w618, "", 1, {}, 2))}; invoke(t7707, NM(16), SITE(4858), t7708, uint32_t(1)); }); });
(void)({ const Value t7709 = element(S37_11959, get(q2_11986, NM(57), SITE(4859))); ({ const Value t7710[] = {made(SHAPE(105), {f607(t_11984, ax2_11952), ({ const Value t7711 = global(NM(14), SITE(4860)); ({ Arr* t7712 = array(1); spread(t7712, y_11989); const Value t7712r = invoke(t7711, NM(252), SITE(4861), t7712->a, uint32_t(t7712->n)); keep(t7712); t7712r; }); }), ({ const Value t7713 = global(NM(14), SITE(4862)); ({ Arr* t7714 = array(1); spread(t7714, y_11989); const Value t7714r = invoke(t7713, NM(251), SITE(4863), t7714->a, uint32_t(t7714->n)); keep(t7714); t7714r; }); })})}; invoke(t7709, NM(2), SITE(4864), t7710, uint32_t(1)); }); });
}
}
}
return undefined;
}
// mic 34057
Value w859(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t12003 = listed({listed({x_13335, Value((num(y_13336) - 0.06))}), listed({add(x_13335, Value(0.02)), add(y_13336, Value(0.05))})}); f796(t12003, 0.03, ({ const Value t12002[] = {TX(84)}; call(tint4_13327, undefined, t12002, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12004[] = {add(x_13335, Value(0.02)), add(y_13336, Value(0.08)), Value(0.035), ({ const Value t12005[] = {TX(90)}; call(tint4_13327, undefined, t12005, uint32_t(1)); })}; call(disc_13331, undefined, t12004, uint32_t(4)); });
return undefined;
}
// pan 34126
Value w876(const Call& c) { (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value area5_13330 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4];   
(void)({ Value t12100 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f796(t12100, 0.025, ({ const Value t12099[] = {TX(90)}; call(tint4_13327, undefined, t12099, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12102 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f796(t12102, 0.025, ({ const Value t12101[] = {TX(90)}; call(tint4_13327, undefined, t12101, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12103[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t12104[] = {TX(754)}; call(tint4_13327, undefined, t12104, uint32_t(1)); })}; call(area5_13330, undefined, t12103, uint32_t(2)); });
return undefined;
}
// skis 34161
Value w886(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
for (Walk t12151(listed({Value(0.0), Value(0.075)})); t12151.next();) { Value q2_13395 = t12151.now();
(void)({ Value t12153 = listed({listed({Value((num(x_13335) - 0.74)), add(add(y_13336, Value(0.02)), q2_13395)}), listed({add(x_13335, Value(0.8)), add(add(y_13336, Value(0.1)), q2_13395)}), listed({add(x_13335, Value(0.9)), add(add(y_13336, Value(0.16)), q2_13395)})}); f796(t12153, 0.035, (truthy(q2_13395) ? it_13337 : ({ const Value t12152[] = {TX(764)}; call(tint4_13327, undefined, t12152, uint32_t(1)); })), line9_13328, c2_13324, w_13325); });
}
(void)({ Value t12155 = listed({listed({Value((num(x_13335) - 0.5)), Value((num(y_13336) - 0.02))}), listed({add(x_13335, Value(0.66)), add(y_13336, Value(0.02))})}); f796(t12155, 0.016, ({ const Value t12154[] = {TX(765)}; call(tint4_13327, undefined, t12154, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// function 34467
Value w895(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_13472 = c.fn->held_()[0]; const Value elb_13473 = c.fn->held_()[1]; const Value q2_13422 = c.fn->held_()[2]; const Value leap3_13457 = c.fn->held_()[3]; const bool step4_13430 = truthy(c.fn->held_()[4]); const double ph_13456 = num(c.fn->held_()[5]); const Value OFF5_13459 = c.fn->held_()[6]; const Value o_13421 = c.fn->held_()[7]; const Value duty_13460 = c.fn->held_()[8]; const double down5_13462 = num(c.fn->held_()[9]); const bool fine_13431 = truthy(c.fn->held_()[10]); const Value id_13428 = c.fn->held_()[11]; const double rise_13464 = num(c.fn->held_()[12]); const Value sit2_13465 = c.fn->held_()[13]; const Value itch_13448 = c.fn->held_()[14]; const Value T5_13429 = c.fn->held_()[15];  Value i_13514 = c[0]; 
bool hind_13515 = less(i_13514, Value(2.0), 0); bool far7_13516 = !truthy(double(i32(num(i_13514)) & i32(1.0)));
Value top3_13517 = (hind_13515 ? hip_13472 : elb_13473);
Value rest5_13518 = (hind_13515 ? get(q2_13422, NM(723), SITE(8320)) : get(q2_13422, NM(922), SITE(8321))); Value H6_13519 = element(rest5_13518, 1.0); Value X02_13520 = add(add(element(rest5_13518, 0.0), Value((hind_13515 ? (-0.05) : 0.01))), Value((far7_13516 ? (hind_13515 ? 0.07 : (-0.06)) : 0.0))); Value w_13521 = (hind_13515 ? get(q2_13422, NM(923), SITE(8322)) : get(q2_13422, NM(294), SITE(8323)));
Value fx2_13522 = X02_13520; Value fy2_13523 = Value(0.0);
if (truthy(leap3_13457)) {
{
double e_13530 = (far7_13516 ? 0.06 : 0.0);
if (hind_13515) {
{
(void)(fx2_13522 = ({ Value t12569 = fx2_13522; add(t12569, Value((num(({ const Value t12568[] = {Value((-0.36)), Value(0.16), leap3_13457}; call(G.mix3_257, undefined, t12568, uint32_t(3)); })) - e_13530))); }));
(void)(fy2_13523 = Value((num(({ const Value t12570[] = {Value(0.04), Value(0.3), leap3_13457}; call(G.mix3_257, undefined, t12570, uint32_t(3)); })) * num(H6_13519))));
}
} else {
{
(void)(fx2_13522 = ({ Value t12572 = fx2_13522; add(t12572, add(({ const Value t12571[] = {Value(0.02), Value(0.26), leap3_13457}; call(G.mix3_257, undefined, t12571, uint32_t(3)); }), Value(e_13530))); }));
(void)(fy2_13523 = Value((num(({ const Value t12573[] = {Value(0.42), Value(0.06), leap3_13457}; call(G.mix3_257, undefined, t12573, uint32_t(3)); })) * num(H6_13519))));
}
}
}
} else {
if (step4_13430) {
{
Value f3_13531 = ({ const Value t12574[] = {add(Value(ph_13456), element(OFF5_13459, i_13514)), ({ const Value t12575[] = {q2_13422, get(o_13421, NM(362), SITE(8324)), duty_13460}; call(G.reach__1249, undefined, t12575, uint32_t(3)); }), duty_13460, Value(((hind_13515 ? 0.1 : 0.13) * (truthy(get(o_13421, NM(362), SITE(8325))) ? 1.7 : 1.0)))}; call(G.foot__1252, undefined, t12574, uint32_t(4)); });
(void)(fx2_13522 = ({ Value t12576 = fx2_13522; add(t12576, element(f3_13531, 0.0)); }));
(void)(fy2_13523 = ({ Value t12577 = fy2_13523; add(t12577, element(f3_13531, 1.0)); }));
(void)(top3_13517 = listed({({ Value t12578 = element(top3_13517, 0.0); add(t12578, Value((num(element(f3_13531, 0.0)) * (hind_13515 ? 0.12 : 0.3)))); }), element(top3_13517, 1.0)}));
}
} else {
if ((!truthy(down5_13462) && fine_13431)) {
(void)(fx2_13522 = ({ Value t12580 = fx2_13522; add(t12580, Value(((num(({ const Value t12579[] = {id_13428, add(Value(60.0), i_13514)}; call(G.hash_260, undefined, t12579, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t12581 = !hind_13515; !t12581 ? Value(t12581) : Value(rise_13464); }))) {
{
(void)(fy2_13523 = add(fy2_13523, Value(rise_13464)));
(void)(fx2_13522 = add(fx2_13522, Value(0.06)));
}
}
if (truthy(({ const Value t12582 = get(o_13421, NM(917), SITE(8326)); !truthy(t12582) ? t12582 : Value(hind_13515); }))) {
(void)(fx2_13522 = ({ Value t12583 = fx2_13522; add(t12583, Value((0.16 * num(get(o_13421, NM(917), SITE(8327)))))); }));
}
if (truthy(({ const Value t12584 = sit2_13465; !truthy(t12584) ? t12584 : Value(hind_13515); }))) {
{
Value hk_13532 = listed({add(add(element(top3_13517, 0.0), Value(0.06)), Value((far7_13516 ? 0.07 : 0.0))), Value((num(element(w_13521, 2.0)) * 1.3))}); Value kn2_13533 = listed({add(({ Value t12585 = element(top3_13517, 0.0); add(t12585, Value((0.36 * num(H6_13519)))); }), Value((far7_13516 ? 0.06 : 0.0))), ({ Value t12586 = element(top3_13517, 1.0); add(t12586, Value((0.28 * num(H6_13519)))); })});
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, kn2_13533, hk_13532, listed({({ Value t12587 = element(hk_13532, 0.0); add(t12587, Value((0.14 * num(H6_13519)))); }), element(w_13521, 2.0)}), listed({({ Value t12588 = element(hk_13532, 0.0); add(t12588, Value((0.34 * num(H6_13519)))); }), Value((num(element(w_13521, 3.0)) * 0.8))})}), listed({Value((num(element(w_13521, 0.0)) * 1.15)), Value((num(element(w_13521, 1.0)) * 1.7)), Value((num(element(w_13521, 2.0)) * 1.2)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
if (truthy(down5_13462)) {
{
if (hind_13515) {
{
Value hk_13535 = listed({Value((num(add(element(get(q2_13422, NM(723), SITE(8328)), 0.0), Value(0.02))) - (far7_13516 ? (-0.08) : 0.0))), add(element(w_13521, 2.0), Value(0.01))});
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, ({ const Value t12589[] = {element(top3_13517, 0.0), element(top3_13517, 1.0), element(hk_13535, 0.0), element(hk_13535, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1246, undefined, t12589, uint32_t(7)); }), hk_13535, listed({({ Value t12590 = element(hk_13535, 0.0); add(t12590, Value((num(H6_13519) * 0.36))); }), element(w_13521, 2.0)}), listed({({ Value t12591 = element(hk_13535, 0.0); add(t12591, Value((num(H6_13519) * 0.42))); }), Value((num(element(w_13521, 3.0)) * 0.8))})}), listed({Value((num(element(w_13521, 0.0)) * 1.1)), Value((num(element(w_13521, 1.0)) * 1.2)), element(w_13521, 2.0), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
Value kn2_13534 = listed({add(({ Value t12592 = element(get(q2_13422, NM(922), SITE(8329)), 0.0); add(t12592, Value((num(H6_13519) * 0.34))); }), Value((far7_13516 ? 0.1 : 0.0))), add(element(w_13521, 2.0), Value(0.01))});
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, listed({({ const Value t12593[] = {element(top3_13517, 0.0), element(kn2_13534, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t12593, uint32_t(3)); }), ({ const Value t12594[] = {element(top3_13517, 1.0), element(kn2_13534, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t12594, uint32_t(3)); })}), kn2_13534, listed({Value(({ Value t12595 = element(kn2_13534, 0.0); (num(t12595) - (num(H6_13519) * 0.3)); })), Value((num(element(w_13521, 2.0)) * 0.9))}), listed({Value(({ Value t12596 = element(kn2_13534, 0.0); (num(t12596) - (num(H6_13519) * 0.36)); })), Value((num(element(w_13521, 3.0)) * 0.7))})}), listed({element(w_13521, 0.0), element(w_13521, 1.0), Value((num(element(w_13521, 1.0)) * 0.9)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
double turn6_13524 = 0.0;
if (truthy(({ const Value t12597 = get(o_13421, NM(802), SITE(8330)); !truthy(t12597) ? t12597 : Value(equal(i_13514, Value(1.0))); }))) {
{
(void)(fx2_13522 = Value(({ Value t12598 = element(get(q2_13422, NM(723), SITE(8331)), 0.0); (num(t12598) - (0.62 * num(H6_13519))); })));
(void)(fy2_13523 = Value((num(H6_13519) * 0.78)));
(void)(turn6_13524 = 1.35);
}
}
if (truthy(({ const Value t12599 = itch_13448; !truthy(t12599) ? t12599 : Value(equal(i_13514, Value(1.0))); }))) {
{
(void)(fx2_13522 = ({ const Value t12600[] = {fx2_13522, add(element(get(q2_13422, NM(922), SITE(8332)), 0.0), Value(0.12)), itch_13448}; call(G.mix3_257, undefined, t12600, uint32_t(3)); }));
(void)(fy2_13523 = ({ const Value t12601[] = {fy2_13523, Value((0.86 + (0.05 * num(({ const Value t12602[] = {Value((num(T5_13429) * 40.0))}; call(G.sin3_1214, undefined, t12602, uint32_t(1)); }))))), itch_13448}; call(G.mix3_257, undefined, t12601, uint32_t(3)); }));
(void)(turn6_13524 = ((-1.2) * num(itch_13448)));
}
}
double pn_13525 = (truthy(get(q2_13422, NM(921), SITE(8333))) ? 0.085 : 0.075); double up6_13526 = ({ Value t12604 = fy2_13523; (num(t12604) - (truthy(({ const double t12603 = rise_13464; !truthy(t12603) ? Value(t12603) : Value(!hind_13515); })) ? rise_13464 : 0.0)); });
if (hind_13515) {
{
Value lean5_13536 = ({ Value t12606 = add(({ const Value t12605[] = {Value(((num(X02_13520) - num(fx2_13522)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_256, undefined, t12605, uint32_t(3)); }), Value((up6_13526 * 1.6))); add(t12606, Value(turn6_13524)); }); double Mt_13537 = (num(H6_13519) * (truthy(get(q2_13422, NM(921), SITE(8334))) ? 0.3 : 0.33)); Value ft2_13538 = listed({Value(((num(fx2_13522) - 0.02) - (0.25 * up6_13526))), add(fy2_13523, Value(pn_13525))}); Value hk_13539 = listed({Value(({ Value t12609 = ({ Value t12608 = element(ft2_13538, 0.0); add(t12608, Value((num(({ const Value t12607[] = {lean5_13536}; call(G.sin3_1214, undefined, t12607, uint32_t(1)); })) * Mt_13537))); }); (num(t12609) - (truthy(get(q2_13422, NM(921), SITE(8335))) ? 0.045 : 0.02)); })), ({ Value t12611 = element(ft2_13538, 1.0); add(t12611, Value((num(({ const Value t12610[] = {lean5_13536}; call(G.cos3_1215, undefined, t12610, uint32_t(1)); })) * Mt_13537))); })}); Value d2_13540 = ({ const Value t12612[] = {Value(((num(element(get(q2_13422, NM(723), SITE(8336)), 0.0)) - num(X02_13520)) + 0.02)), Value(((num(H6_13519) - pn_13525) - Mt_13537))}; call(G.hypot3_1221, undefined, t12612, uint32_t(2)); }); double la_13541 = (num(d2_13540) * 0.56); double lb_13542 = (num(d2_13540) * 0.54);
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, ({ const Value t12613[] = {element(top3_13517, 0.0), element(top3_13517, 1.0), element(hk_13539, 0.0), element(hk_13539, 1.0), Value(la_13541), Value(lb_13542), Value(1.0)}; call(G.bend_1246, undefined, t12613, uint32_t(7)); }), hk_13539, ft2_13538, listed({({ Value t12614 = fx2_13522; add(t12614, Value((truthy(get(q2_13422, NM(921), SITE(8337))) ? 0.03 : 0.012))); }), add(fy2_13523, Value(0.02))})}), listed({element(w_13521, 0.0), Value((num(element(w_13521, 1.0)) * 1.45)), Value((num(element(w_13521, 1.0)) * 0.8)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
}
Value ft_13527 = listed({Value(((num(fx2_13522) - 0.012) - (0.5 * up6_13526))), add(fy2_13523, Value(pn_13525))}); double d_13528 = (num(H6_13519) - pn_13525); Value kn_13529 = ({ const Value t12615[] = {element(top3_13517, 0.0), element(top3_13517, 1.0), element(ft_13527, 0.0), element(ft_13527, 1.0), Value((d_13528 * 0.52)), Value((d_13528 * 0.492)), Value(1.0)}; call(G.bend_1246, undefined, t12615, uint32_t(7)); });
return made(SHAPE(121), {Value(far7_13516), Value(hind_13515), listed({top3_13517, listed({({ const Value t12616[] = {element(top3_13517, 0.0), element(kn_13529, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t12616, uint32_t(3)); }), ({ const Value t12617[] = {element(top3_13517, 1.0), element(kn_13529, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t12617, uint32_t(3)); })}), kn_13529, ft_13527, listed({({ Value t12618 = fx2_13522; add(t12618, Value((truthy(get(q2_13422, NM(921), SITE(8338))) ? 0.03 : 0.012))); }), add(fy2_13523, Value(0.02))})}), listed({element(w_13521, 0.0), Value((num(element(w_13521, 1.0)) * 1.12)), Value((num(element(w_13521, 1.0)) * 0.88)), element(w_13521, 2.0), element(w_13521, 3.0)})});
}
// layout 37794
Value f1001(Value R5_14461, Value seed2_14462) { Globals& G = *now_; if (missing(seed2_14462)) seed2_14462 = Value(1.0); 
if (truthy(get(R5_14461, NM(474), SITE(10469)))) {
return get(R5_14461, NM(474), SITE(10470));
}
const Value t16028 = listOf(get(R5_14461, NM(1005), SITE(10471))); Value dx_14463 = element(t16028, 0.0); Value dw_14464 = element(t16028, 1.0); Value D10_14465 = add(dx_14463, Value((num(dw_14464) / 2.0))); Value L3_14467 = f1002((-1.0), R5_14461, D10_14465); Value Q6_14468 = f1002(1.0, R5_14461, D10_14465); bool big3_14469 = less(({ const Value t16029[] = {L3_14467, Q6_14468}; call(G.max6_1389, undefined, t16029, uint32_t(2)); }), Value(8.5), 1); Value s2_14470 = ({ const Value t16031 = get(R5_14461, NM(115), SITE(10472)); truthy(t16031) ? t16031 : Value((big3_14469 ? (less(L3_14467, Q6_14468, 1) ? (-1.0) : 1.0) : (less(({ const Value t16030[] = {seed2_14462, Value(5.0)}; call(G.hash2_1398, undefined, t16030, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_14471 = (-num(s2_14470)); Value own9_14472 = (less(s2_14470, Value(0.0), 0) ? L3_14467 : Q6_14468); Value other2_14473 = (less(s2_14470, Value(0.0), 0) ? Q6_14468 : L3_14467);
Value p_14474 = made(SHAPE(129), {D10_14465, s2_14470, add(D10_14465, Value((num(s2_14470) * num(({ const Value t16032[] = {Value((num(own9_14472) - 1.7)), Value((big3_14469 ? 3.3 : 2.9))}; call(G.min6_1388, undefined, t16032, uint32_t(2)); })))))});
(void)({ const double t16034 = ({ Value t16033 = get(p_14474, NM(567), SITE(10473)); (num(t16033) - (num(s2_14470) * 0.95)); }); set(p_14474, NM(1007), Value(t16034), SITE(10474)); t16034; });
(void)({ const Value t16036 = ({ Value t16035 = get(p_14474, NM(567), SITE(10475)); add(t16035, Value((num(s2_14470) * 0.92))); }); set(p_14474, NM(1008), t16036, SITE(10476)); t16036; });
Value G17_14475 = (big3_14469 ? listed({({ Value t16037 = get(p_14474, NM(567), SITE(10477)); add(t16037, Value((num(s2_14470) * 2.6))); }), ({ Value t16041 = get(p_14474, NM(567), SITE(10478)); add(t16041, Value((num(s2_14470) * num(({ const Value t16038[] = {Value(({ double t16040 = (num(own9_14472) - 1.2); (t16040 - num(({ const Value t16039[] = {Value((num(get(p_14474, NM(567), SITE(10479))) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16039, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1388, undefined, t16038, uint32_t(2)); }))))); })}) : (less(other2_14473, Value(5.0), 1) ? listed({add(D10_14465, Value((o_14471 * 1.5))), add(D10_14465, Value((o_14471 * (num(other2_14473) - 2.2))))}) : null));
(void)({ const Value t16047 = (truthy(({ const Value t16046 = G17_14475; !truthy(t16046) ? t16046 : Value(less(({ const Value t16044[] = {Value(({ Value t16045 = element(G17_14475, 1.0); (num(t16045) - num(element(G17_14475, 0.0))); }))}; call(G.abs5_1390, undefined, t16044, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t16042 = array(1); spread(t16042, G17_14475); const Value t16042r = call(G.min6_1388, undefined, t16042->a, uint32_t(t16042->n)); keep(t16042); t16042r; }), ({ Arr* t16043 = array(1); spread(t16043, G17_14475); const Value t16043r = call(G.max6_1389, undefined, t16043->a, uint32_t(t16043->n)); keep(t16043); t16043r; })}) : null); set(p_14474, NM(452), t16047, SITE(10480)); t16047; });
(void)({ const Value t16048 = (less(other2_14473, Value(2.6), 1) ? add(D10_14465, Value((o_14471 * (num(other2_14473) - 1.15)))) : null); set(p_14474, NM(562), t16048, SITE(10481)); t16048; });
(void)({ const Value t16049 = Value(array()); set(p_14474, NM(1009), t16049, SITE(10482)); t16049; });
Value x_14476 = add(get(R5_14461, NM(126), SITE(10483)), Value(0.15)); double n3_14477 = 0.0;

while (({ Value t16050 = x_14476; less(t16050, Value((num(get(R5_14461, NM(127), SITE(10484))) - 0.8)), 0); })) {
{
Value w_14487 = ({ const Value t16051[] = {Value(({ double t16052 = (num(get(R5_14461, NM(127), SITE(10485))) - 0.1); (t16052 - num(x_14476)); })), Value((1.25 + (0.3 * num(({ const Value t16053[] = {seed2_14462, Value(11.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16053, uint32_t(3)); })))))}; call(G.min6_1388, undefined, t16051, uint32_t(2)); }); Value m3_14488 = ({ Value t16054 = x_14476; add(t16054, Value((num(w_14487) / 2.0))); }); Value k_14489 = (f1003(m3_14488, 1.1, p_14474) ? TX(964) : (less(({ const Value t16057[] = {seed2_14462, Value(12.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16057, uint32_t(3)); }), Value(0.26), 0) ? TX(249) : (less(({ const Value t16056[] = {seed2_14462, Value(13.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16056, uint32_t(3)); }), Value(0.16), 0) ? TX(965) : (less(({ const Value t16055[] = {seed2_14462, Value(14.0), Value(n3_14477)}; call(G.hash2_1398, undefined, t16055, uint32_t(3)); }), Value(0.14), 0) ? TX(966) : TX(182)))));
(void)({ const Value t16058 = get(p_14474, NM(1009), SITE(10486)); ({ const Value t16059[] = {made(SHAPE(130), {x_14476, w_14487, k_14489, Value(n3_14477)})}; invoke(t16058, NM(2), SITE(10487), t16059, uint32_t(1)); }); });
(void)(x_14476 = ({ Value t16060 = x_14476; add(t16060, add(w_14487, Value(0.04))); }));
(n3_14477 = (n3_14477 + 1.0));
}
}
Value free4_14479 = ({ const Value t16061 = get(p_14474, NM(1009), SITE(10488)); ({ const Value t16062[] = {Value(function(w1004, "", 1, {}, 2))}; invoke(t16061, NM(53), SITE(10489), t16062, uint32_t(1)); }); }); Value far7_14480 = ({ const Value t16063 = free4_14479; ({ const Value t16064[] = {Value(function(w1005, "", 2, {D10_14465}, 2)), null}; invoke(t16063, NM(470), SITE(10490), t16064, uint32_t(2)); }); });
if (truthy(({ const Value t16065 = far7_14480; !truthy(t16065) ? t16065 : Value(less(lengthOf(free4_14479, SITE(10491)), Value(3.0), 1)); }))) {
(void)({ const Value t16066 = TX(967); set(far7_14480, NM(164), t16066, SITE(10492)); t16066; });
}
{
double one9_14493 = 0.0;
for (Walk t16067(get(p_14474, NM(1009), SITE(10493))); t16067.next();) { Value u_14494 = t16067.now();
if (truthy(({ const bool t16069 = equal(get(u_14494, NM(164), SITE(10494)), TX(965)); !t16069 ? Value(t16069) : Value(({ const double t16068 = one9_14493; one9_14493 = (t16068 + 1.0); t16068; })); }))) {
(void)({ const Value t16070 = TX(182); set(u_14494, NM(164), t16070, SITE(10495)); t16070; });
}
}
}
for (Walk t16071(listed({TX(249), TX(965)})); t16071.next();) { Value k_14495 = t16071.now();
if ((less(lengthOf(free4_14479, SITE(10496)), Value(4.0), 1) && !truthy(({ const Value t16072 = free4_14479; ({ const Value t16073[] = {Value(function(w1006, "", 1, {k_14495}, 2))}; invoke(t16072, NM(56), SITE(10497), t16073, uint32_t(1)); }); })))) {
{
Value u_14497 = ({ const Value t16074 = free4_14479; ({ const Value t16075[] = {Value(function(w1007, "", 1, {}, 2))}; invoke(t16074, NM(381), SITE(10498), t16075, uint32_t(1)); }); });
if (truthy(u_14497)) {
(void)({ const Value t16076 = k_14495; set(u_14497, NM(164), t16076, SITE(10499)); t16076; });
}
}
}
}
(void)({ const Value t16078 = (truthy(far7_14480) ? ({ Value t16077 = get(far7_14480, NM(7), SITE(10500)); add(t16077, Value((num(get(far7_14480, NM(4), SITE(10501))) / 2.0))); }) : get(p_14474, NM(1008), SITE(10502))); set(p_14474, NM(110), t16078, SITE(10503)); t16078; });
return ({ const Value t16079 = p_14474; set(R5_14461, NM(474), t16079, SITE(10504)); t16079; });
}
// function 39797
Value w1133(const Call& c) { Globals& G = *now_; (void)c;   const Value r_15107 = c.fn->held_()[0]; const Value look7_15105 = c.fn->held_()[1]; const Value kinds4_15112 = c.fn->held_()[2]; const Value K_15093 = c.fn->held_()[3]; const Value i_15094 = c.fn->held_()[4]; const Value box10_15103 = c.fn->held_()[5]; const Value out10_15104 = c.fn->held_()[6]; const Value c2_15095 = c.fn->held_()[7]; const Value ink2_15102 = c.fn->held_()[8];  Value x_15165 = c[0]; Value q2_15166 = c[1]; 
if (({ Value t17662 = f1109(add(Value(50.0), q2_15166), i_15094); less(t17662, ({ const Value t17661 = get(look7_15105, NM(1041), SITE(11532)); truthy(t17661) ? t17661 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t17664 = listOf(element(kinds4_15112, double(i32(({ Value t17663 = f1109(add(Value(60.0), q2_15166), i_15094); (num(t17663) * num(lengthOf(kinds4_15112, SITE(11533)))); })) | i32(0.0)))); Value name_15167 = element(t17664, 0.0); Value lo_15168 = element(t17664, 1.0); Value hi_15169 = element(t17664, 2.0); Value h4_15170 = ({ const Value t17665[] = {({ const Value t17666[] = {lo_15168, hi_15169, f1109(add(Value(70.0), q2_15166), i_15094)}; call(G.mix3_257, undefined, t17666, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_256, undefined, t17665, uint32_t(3)); }); Value X_15171 = add(x_15165, Value((1.6 * (num(f1109(add(Value(80.0), q2_15166), i_15094)) - 0.5)))); double z_15172 = (27.2 - (1.2 * num(f1109(add(Value(90.0), q2_15166), i_15094))));
double e_15173 = (num(h4_15170) * num(({ const Value t17667[] = {get(K_15093, NM(304), SITE(11534)), name_15167}; call(G.reach3_1464, undefined, t17667, uint32_t(2)); })));
(void)({ Value t17668 = add(TX(572), q2_15166); double t17669 = (num(X_15171) - e_15173); Value t17670 = add(X_15171, Value(e_15173)); double t17671 = (num(h4_15170) * 1.25); f1112(t17668, Value(z_15172), t17669, t17670, t17671, Value(function(w1134, "", 2, {name_15167, X_15171, h4_15170, q2_15166, i_15094}, 2)), MISSING, box10_15103, out10_15104, c2_15095, K_15093, i_15094, ink2_15102); });
return undefined;
}
// function 40537
Value w1214(const Call& c) { (void)c;     Value q2_15449 = c[0]; 
return get(q2_15449, NM(1004), SITE(12216));
}
// function 40941
static Sleeper g1279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15582 = c[0]; 
Value l_15583 = ({ const Value t19719[] = {S37_15582, listed({TX(40), TX(995)}), Value(3.0)}; call(G.group2_1475, undefined, t19719, uint32_t(3)); });
(void)({ const Value t19720 = l_15583; ({ const Value t19721[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19720, NM(21), SITE(12810), t19721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19722 = S37_15582; ({ Arr* t19723 = array(1); spread(t19723, ({ const Value t19724 = l_15583; ({ const Value t19725[] = {Value(function(w1281, "", 2, {S37_15582}, 2))}; invoke(t19724, NM(16), SITE(12811), t19725, uint32_t(1)); }); })); const Value t19723r = invoke(t19722, NM(300), SITE(12812), t19723->a, uint32_t(t19723->n)); keep(t19723); t19723r; }); })});
for (Walk t19726(listed({TX(1055), TX(1367), TX(1137), TX(1367), TX(572), TX(1055), TX(1241)})); t19726.next();) { Value p_15587 = t19726.now();
{
Value d_15588 = ({ const Value t19727 = S37_15582; ({ const Value t19728[] = {Value((-1.0)), Value(1.0)}; invoke(t19727, NM(1063), SITE(12813), t19728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19729 = S37_15582; ({ Arr* t19730 = array(1); spread(t19730, ({ const Value t19731 = l_15583; ({ const Value t19732[] = {Value(function(w1282, "", 1, {p_15587, d_15588}, 2))}; invoke(t19731, NM(16), SITE(12814), t19732, uint32_t(1)); }); })); const Value t19730r = invoke(t19729, NM(300), SITE(12815), t19730->a, uint32_t(t19730->n)); keep(t19730); t19730r; }); })});
}
}
(void)(co_await Each{({ const Value t19733 = S37_15582; ({ Arr* t19734 = array(1); spread(t19734, ({ const Value t19735 = l_15583; ({ const Value t19736[] = {Value(function(w1283, "", 1, {}, 2))}; invoke(t19735, NM(16), SITE(12816), t19736, uint32_t(1)); }); })); const Value t19734r = invoke(t19733, NM(300), SITE(12817), t19734->a, uint32_t(t19734->n)); keep(t19734); t19734r; }); })});
co_return undefined;
}
Value w1279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42022
static Sleeper g1435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15923 = c[0]; 
Value a2_15924 = ({ const Value t22080 = S37_15923; ({ const Value t22081[] = {TX(1008), TX(13)}; invoke(t22080, NM(1064), SITE(14398), t22081, uint32_t(2)); }); }); Value b_15925 = ({ const Value t22082 = S37_15923; ({ const Value t22083[] = {TX(1008), TX(9)}; invoke(t22082, NM(1064), SITE(14399), t22083, uint32_t(2)); }); }); Value d_15926 = ({ const Value t22084 = S37_15923; ({ const Value t22085[] = {({ const Value t22086 = S37_15923; ({ const Value t22087[] = {TX(1465), TX(1288), TX(841)}; invoke(t22086, NM(1063), SITE(14400), t22087, uint32_t(3)); }); }), a2_15924}; invoke(t22084, NM(1065), SITE(14401), t22085, uint32_t(2)); }); }); Value e_15927 = ({ const Value t22088 = S37_15923; ({ const Value t22089[] = {({ const Value t22090[] = {S37_15923}; call(G.breed_1496, undefined, t22090, uint32_t(1)); }), b_15925}; invoke(t22088, NM(1065), SITE(14402), t22089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22091 = S37_15923; ({ const Value t22092[] = {({ const Value t22093 = a2_15924; ({ const Value t22094[] = {Value((num(get(S37_15923, NM(7), SITE(14403))) - 1.8)), get(S37_15923, NM(139), SITE(14404))}; invoke(t22093, NM(1062), SITE(14405), t22094, uint32_t(2)); }); }), ({ const Value t22095 = b_15925; ({ const Value t22096[] = {add(get(S37_15923, NM(7), SITE(14406)), Value(1.8)), get(S37_15923, NM(139), SITE(14407))}; invoke(t22095, NM(1062), SITE(14408), t22096, uint32_t(2)); }); })}; invoke(t22091, NM(300), SITE(14409), t22092, uint32_t(2)); }); })});
(void)({ const bool t22098 = ({ const bool t22097 = true; set(e_15927, NM(1067), Value(t22097), SITE(14410)); t22097; }); set(d_15926, NM(1067), Value(t22098), SITE(14411)); t22098; });
(void)({ const Value t22099 = S37_15923; ({ const Value t22100[] = {TX(1476), Value((-10.0)), d_15926}; invoke(t22099, NM(1048), SITE(14412), t22100, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22101 = S37_15923; ({ const Value t22102[] = {Value(1.6)}; invoke(t22101, NM(1001), SITE(14413), t22102, uint32_t(1)); }); })});
(void)({ const Value t22103[] = {S37_15923, e_15927, Value((-10.0))}; call(G.bark_1497, undefined, t22103, uint32_t(3)); });
(void)({ const bool t22104 = false; set(d_15926, NM(1069), Value(t22104), SITE(14414)); t22104; });
(void)({ const bool t22105 = true; set(d_15926, NM(499), Value(t22105), SITE(14415)); t22105; });
(void)(co_await Each{({ const Value t22106 = d_15926; ({ const Value t22107[] = {Value((num(get(e_15927, NM(7), SITE(14416))) - 0.4)), Value((num(get(S37_15923, NM(139), SITE(14417))) - 0.1)), made(SHAPE(229), {Value(5.0)})}; invoke(t22106, NM(1062), SITE(14418), t22107, uint32_t(3)); }); })});
(void)({ const Value t22108 = S37_15923; ({ const Value t22109[] = {TX(1421), Value((-6.0)), d_15926}; invoke(t22108, NM(1048), SITE(14419), t22109, uint32_t(3)); }); });
Value f3_15928 = ({ const Value t22110 = S37_15923; ({ const Value t22111[] = {TX(1464), get(e_15927, NM(7), SITE(14420)), Value((num(get(S37_15923, NM(139), SITE(14421))) - 0.15))}; invoke(t22110, NM(684), SITE(14422), t22111, uint32_t(3)); }); }); Value x02_15929 = get(e_15927, NM(7), SITE(14423));
(void)({ const bool t22112 = false; set(e_15927, NM(1069), Value(t22112), SITE(14424)); t22112; });
(void)({ const bool t22113 = true; set(e_15927, NM(499), Value(t22113), SITE(14425)); t22113; });
(void)({ const Value t22114 = S37_15923; ({ const Value t22115[] = {({ const Value t22116 = a2_15924; ({ const Value t22117[] = {Value((num(x02_15929) - 1.0)), get(S37_15923, NM(139), SITE(14426)), made(SHAPE(240), {Value(true)})}; invoke(t22116, NM(1062), SITE(14427), t22117, uint32_t(3)); }); })}; invoke(t22114, NM(343), SITE(14428), t22115, uint32_t(1)); }); });
Value t_15930 = Value(0.0);
while (less(t_15930, Value(3.2), 0)) {
{
(void)(t_15930 = ({ Value t22118 = t_15930; add(t22118, (co_await Rest{undefined})); }));
(void)({ const double t22120 = ({ double t22119 = (num(x02_15929) - 0.25); (t22119 + (0.25 * std::sin((num(t_15930) * 13.0)))); }); set(d_15926, NM(7), Value(t22120), SITE(14429)); t22120; });
(void)({ const Value t22122 = ({ Value t22121 = add(x02_15929, Value(0.25)); add(t22121, Value((0.22 * std::sin(((num(t_15930) * 11.0) + 1.0))))); }); set(e_15927, NM(7), t22122, SITE(14430)); t22122; });
(void)({ const double t22123 = Jmax(0.0, (0.15 * std::sin((num(t_15930) * 19.0)))); set(d_15926, NM(664), Value(t22123), SITE(14431)); t22123; });
(void)({ const double t22124 = ((std::sin((num(t_15930) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_15926, NM(145), Value(t22124), SITE(14432)); t22124; });
(void)({ const double t22125 = (-num(get(d_15926, NM(145), SITE(14433)))); set(e_15927, NM(145), Value(t22125), SITE(14434)); t22125; });
if (less(t_15930, Value(1.0), 1)) {
{
(void)({ const Value t22127 = ({ const Value t22126 = TX(1260); set(b_15925, NM(144), t22126, SITE(14435)); t22126; }); set(a2_15924, NM(144), t22127, SITE(14436)); t22127; });
}
}
}
}
(void)({ const double t22128 = 0.0; set(d_15926, NM(664), Value(t22128), SITE(14437)); t22128; });
(void)({ const bool t22129 = true; set(f3_15928, NM(1070), Value(t22129), SITE(14438)); t22129; });
(void)({ const Value t22130 = S37_15923; ({ const Value t22131[] = {TX(1477), Value((-14.0)), e_15927}; invoke(t22130, NM(1048), SITE(14439), t22131, uint32_t(3)); }); });
(void)({ const Value t22132 = S37_15923; ({ const Value t22133[] = {({ const Value t22134 = d_15926; ({ const Value t22135[] = {Value((num(x02_15929) - 2.0)), Value((num(get(S37_15923, NM(139), SITE(14440))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t22134, NM(1062), SITE(14441), t22135, uint32_t(3)); }); })}; invoke(t22132, NM(343), SITE(14442), t22133, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22136 = e_15927; ({ const Value t22137[] = {add(x02_15929, Value(1.6)), Value((num(get(S37_15923, NM(139), SITE(14443))) - 0.1)), made(SHAPE(229), {Value(3.0)})}; invoke(t22136, NM(1062), SITE(14444), t22137, uint32_t(3)); }); })});
(void)({ const Value t22138 = S37_15923; ({ const Value t22139[] = {TX(1384), Value((-12.0)), b_15925}; invoke(t22138, NM(1048), SITE(14445), t22139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22140 = S37_15923; ({ const Value t22141[] = {({ const Value t22142 = a2_15924; ({ const Value t22143[] = {TX(1260), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22142, NM(1066), SITE(14446), t22143, uint32_t(3)); }); }), ({ const Value t22144 = b_15925; ({ const Value t22145[] = {TX(1112), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22144, NM(1066), SITE(14447), t22145, uint32_t(3)); }); })}; invoke(t22140, NM(300), SITE(14448), t22141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22146 = S37_15923; ({ const Value t22147[] = {({ const Value t22148 = a2_15924; ({ const Value t22149[] = {TX(1114), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22148, NM(1066), SITE(14449), t22149, uint32_t(3)); }); }), ({ const Value t22150 = b_15925; ({ const Value t22151[] = {TX(1256), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22150, NM(1066), SITE(14450), t22151, uint32_t(3)); }); })}; invoke(t22146, NM(300), SITE(14451), t22147, uint32_t(2)); }); })});
(void)({ const bool t22155 = ({ const bool t22154 = ({ const bool t22153 = ({ const bool t22152 = false; set(e_15927, NM(1067), Value(t22152), SITE(14452)); t22152; }); set(d_15926, NM(1067), Value(t22153), SITE(14453)); t22153; }); set(e_15927, NM(499), Value(t22154), SITE(14454)); t22154; }); set(d_15926, NM(499), Value(t22155), SITE(14455)); t22155; });
(void)({ const bool t22157 = ({ const bool t22156 = true; set(e_15927, NM(1069), Value(t22156), SITE(14456)); t22156; }); set(d_15926, NM(1069), Value(t22157), SITE(14457)); t22157; });
(void)(co_await Each{({ const Value t22158 = S37_15923; ({ const Value t22159[] = {({ const Value t22160 = a2_15924; ({ const Value t22161[] = {Value((-1.0)), made(SHAPE(229), {Value(1.8)})}; invoke(t22160, NM(581), SITE(14458), t22161, uint32_t(2)); }); }), ({ const Value t22162 = b_15925; ({ const Value t22163[] = {Value(1.0)}; invoke(t22162, NM(581), SITE(14459), t22163, uint32_t(1)); }); })}; invoke(t22158, NM(300), SITE(14460), t22159, uint32_t(2)); }); })});
co_return undefined;
}
Value w1435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42930
Value w1532(const Call& c) { (void)c;     Value a2_16160 = c[0]; 
return ({ const Value t23926 = a2_16160; invoke(t23926, NM(581), SITE(15624), nullptr, uint32_t(0)); });
}
// function 43054
Value w1549(const Call& c) { (void)c;   const Value S37_16204 = c.fn->held_()[0];  Value a2_16210 = c[0]; Value i_16211 = c[1]; 
return ({ const Value t24231 = S37_16204; ({ const Value t24232[] = {TX(1555), get(a2_16210, NM(7), SITE(15818)), Value((num(get(S37_16204, NM(139), SITE(15819))) - 0.04)), made(SHAPE(304), {(truthy(i_16211) ? TX(1154) : TX(1272)), ({ const Value t24233 = S37_16204; ({ const Value t24234[] = {Value(0.6)}; invoke(t24233, NM(254), SITE(15820), t24234, uint32_t(1)); }); })})}; invoke(t24231, NM(684), SITE(15821), t24232, uint32_t(4)); }); });
}
// takeIn 43821
static Sleeper g1631(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16461 = c[0]; Value a2_16462 = c[1]; Value b_16463 = c[2]; 
(void)(co_await Each{({ const Value t25835 = a2_16462; ({ const Value t25836[] = {({ Value t25838 = get(b_16463, NM(7), SITE(16859)); add(t25838, Value((({ Value t25837 = get(b_16463, NM(7), SITE(16860)); less(t25837, get(a2_16462, NM(7), SITE(16861)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_16461, NM(139), SITE(16862))}; invoke(t25835, NM(1062), SITE(16863), t25836, uint32_t(2)); }); })});
(void)({ const double t25840 = (({ Value t25839 = get(b_16463, NM(7), SITE(16864)); less(t25839, get(a2_16462, NM(7), SITE(16865)), 0); }) ? (-1.0) : 1.0); set(a2_16462, NM(145), Value(t25840), SITE(16866)); t25840; });
(void)({ const double t25841 = 1.0; set(a2_16462, NM(673), Value(t25841), SITE(16867)); t25841; });
(void)({ const Value t25842 = TX(1252); set(a2_16462, NM(144), t25842, SITE(16868)); t25842; });
(void)({ const Value t25843[] = {S37_16461, a2_16462, b_16463}; call(G.wheel2_1499, undefined, t25843, uint32_t(3)); });
if (equal(get(get(S37_16461, NM(1071), SITE(16869)), NM(57), SITE(16870)), TX(42))) {
(void)(co_await Each{({ const Value t25844 = a2_16462; ({ const Value t25845[] = {Value(0.0), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25844, NM(581), SITE(16871), t25845, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t25846 = a2_16462; ({ const Value t25847[] = {made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25846, NM(476), SITE(16872), t25847, uint32_t(1)); }); })});
}
(void)({ const bool t25848 = true; set(b_16463, NM(1070), Value(t25848), SITE(16873)); t25848; });
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45396
static Sleeper g1688(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16657 = c[0]; 
Value r_16658 = ({ const Value t27004 = S37_16657; ({ const Value t27005[] = {TX(1606), Value((num(element(get(S37_16657, NM(348), SITE(17630)), 0.0)) - 2.0)), get(S37_16657, NM(139), SITE(17631)), made(SHAPE(231), {Value(1.0)})}; invoke(t27004, NM(684), SITE(17632), t27005, uint32_t(4)); }); }); Value a2_16659 = ({ const Value t27006 = S37_16657; ({ const Value t27007[] = {TX(1008), TX(9)}; invoke(t27006, NM(1064), SITE(17633), t27007, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27008 = S37_16657; ({ const Value t27009[] = {({ const Value t27010 = S37_16657; ({ const Value t27011[] = {r_16658, Value((num(get(S37_16657, NM(7), SITE(17634))) - 0.6)), Value(1.4)}; invoke(t27010, NM(1110), SITE(17635), t27011, uint32_t(3)); }); }), ({ const Value t27012 = a2_16659; ({ const Value t27013[] = {add(get(S37_16657, NM(7), SITE(17636)), Value(0.4)), get(S37_16657, NM(139), SITE(17637))}; invoke(t27012, NM(1062), SITE(17638), t27013, uint32_t(2)); }); })}; invoke(t27008, NM(300), SITE(17639), t27009, uint32_t(2)); }); })});
(void)({ const double t27014 = (-1.0); set(a2_16659, NM(145), Value(t27014), SITE(17640)); t27014; });
(void)(co_await Each{({ const Value t27015 = a2_16659; ({ const Value t27016[] = {TX(1111), Value(1.6)}; invoke(t27015, NM(1066), SITE(17641), t27016, uint32_t(2)); }); })});
(void)({ const Value t27017 = TX(60); set(a2_16659, NM(58), t27017, SITE(17642)); t27017; });
(void)(co_await Each{({ const Value t27018 = a2_16659; ({ const Value t27019[] = {TX(212), Value(2.4)}; invoke(t27018, NM(1066), SITE(17643), t27019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27020 = a2_16659; ({ const Value t27021[] = {({ const Value t27022 = S37_16657; ({ const Value t27023[] = {TX(1138), TX(1291), TX(1241)}; invoke(t27022, NM(1063), SITE(17644), t27023, uint32_t(3)); }); }), Value(1.6)}; invoke(t27020, NM(1066), SITE(17645), t27021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27024 = S37_16657; ({ const Value t27025[] = {({ const Value t27026 = S37_16657; ({ const Value t27027[] = {r_16658, Value((num(element(get(S37_16657, NM(348), SITE(17646)), 0.0)) - 3.0)), Value(1.4)}; invoke(t27026, NM(1110), SITE(17647), t27027, uint32_t(3)); }); }), ({ const Value t27028 = a2_16659; ({ const Value t27029[] = {Value(1.0), made(SHAPE(236), {Value(true)})}; invoke(t27028, NM(581), SITE(17648), t27029, uint32_t(2)); }); })}; invoke(t27024, NM(300), SITE(17649), t27025, uint32_t(2)); }); })});
(void)({ const bool t27030 = true; set(r_16658, NM(1070), Value(t27030), SITE(17650)); t27030; });
co_return undefined;
}
Value w1688(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1688(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48370
Value w1771(const Call& c) { (void)c;   const Value C6_16983 = c.fn->held_()[0]; const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3];   
(void)({ const Value t28210 = get(C6_16983, NM(305), SITE(18621)); set(c2_16974, NM(179), t28210, SITE(18622)); t28210; });
(void)f1762((truthy(get(q2_16980, NM(370), SITE(18623))) ? 0.05 : 0.12), q2_16980, o_16979, c2_16974);
return undefined;
}
// function 51472
Value w1837(const Call& c) { (void)c;   const double k_18160 = num(c.fn->held_()[0]);  Value v_18161 = c[0]; Value j_18162 = c[1]; 
return ((Jmod(num(j_18162), 4.0) < 2.0) ? v_18161 : Value((num(v_18161) * k_18160)));
}
// here3 52195
Value f1855(double k_18258, double G17_18259, Value S37_18244, Value s2_18228) { Globals& G = *now_; 
return ({ const Value t30325[] = {({ const Value t30326[] = {S37_18244, Value(k_18258), Value((num(s2_18228) / G17_18259))}; call(G.noise_261, undefined, t30326, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_259, undefined, t30325, uint32_t(3)); });
}
// function 55640
Value w1912(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value c2_18420 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2]; const Value PX_18424 = c.fn->held_()[3]; const Value z_18430 = c.fn->held_()[4]; const Value PY_18425 = c.fn->held_()[5]; const Value world_18426 = c.fn->held_()[6];  Value X_18617 = c[0]; Value t_18618 = c[1]; Value i_18619 = c[2]; 
double v_18620 = ({ double t31222 = (num(t_18618) - 0.8); (t31222 * Jpow(num(({ const Value t31221[] = {sd_18441, Value(1062.0), i_18619}; call(G.hash_260, undefined, t31221, uint32_t(3)); })), 1.6)); }); double r_18621 = (0.14 + (0.26 * num(({ const Value t31223[] = {sd_18441, Value(1063.0), i_18619}; call(G.hash_260, undefined, t31223, uint32_t(3)); })))); const Value t31224 = listOf(f1904(X_18617, Value(v_18620), PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18622 = element(t31224, 0.0); Value y_18623 = element(t31224, 1.0);
{ double e_18624 = (-2.0);
for (; (e_18624 <= 2.0); (e_18624 = (e_18624 + 1.0))) {
{
(void)({ const Value t31226 = c2_18420; ({ const Value t31227[] = {add(x_18622, Value(((((e_18624 * 0.35) - 0.1) * r_18621) * num(m3_18431)))), y_18623}; invoke(t31226, NM(187), SITE(20284), t31227, uint32_t(2)); }); });
(void)({ const Value t31228 = c2_18420; ({ const Value t31229[] = {add(x_18622, Value((((e_18624 * 0.62) * r_18621) * num(m3_18431)))), Value((num(y_18623) - (((1.1 - ({ double t31230 = (0.16 * e_18624); (t31230 * e_18624); })) * r_18621) * num(m3_18431))))}; invoke(t31228, NM(186), SITE(20285), t31229, uint32_t(2)); }); });
(void)({ const Value t31231 = c2_18420; ({ const Value t31232[] = {add(x_18622, Value(((((e_18624 * 0.35) + 0.1) * r_18621) * num(m3_18431)))), y_18623}; invoke(t31231, NM(186), SITE(20286), t31232, uint32_t(2)); }); });
}
} }
return undefined;
}
// crossings 56548
Value f2033(Value K_19259, Value R5_19260, Value col_19261) { Globals& G = *now_; 
const Value t32175 = K_19259; needObject(t32175); Value c2_19262 = get(t32175, NM(160), SITE(20982)); Value PX_19263 = get(t32175, NM(323), SITE(20983)); Value PY_19264 = get(t32175, NM(324), SITE(20984)); Value world_19265 = get(t32175, NM(150), SITE(20985)); Value css12_19266 = get(t32175, NM(263), SITE(20986)); Value near13_19267 = get(t32175, NM(218), SITE(20987)); Value smear_19268 = get(t32175, NM(398), SITE(20988)); Value H6_19269 = get(world_19265, NM(42), SITE(20989));
for (Walk t32176(near13_19267); t32176.next();) { Value i_19275 = t32176.now();
{
if (((!equal(get(i_19275, NM(57), SITE(20990)), TX(230)) || ({ Value t32177 = get(i_19275, NM(78), SITE(20991)); less(t32177, Value((num(get(R5_19260, NM(148), SITE(20992))) - 14.0)), 0); })) || ({ Value t32178 = get(i_19275, NM(78), SITE(20993)); less(t32178, add(get(R5_19260, NM(149), SITE(20994)), Value(14.0)), 1); }))) {
continue;
}
Value q2_19276 = ({ const Value t32179 = world_19265; ({ const Value t32180[] = {get(i_19275, NM(78), SITE(20995))}; invoke(t32179, NM(147), SITE(20996), t32180, uint32_t(1)); }); }); Value a2_19277 = ({ const Value t32181[] = {q2_19276}; call(G.nearOf_274, undefined, t32181, uint32_t(1)); }); Value b_19278 = ({ const Value t32182[] = {q2_19276}; call(G.farOf_275, undefined, t32182, uint32_t(1)); }); double m3_19279 = ({ double t32185 = ({ double t32184 = G.OURS_265; (t32184 + ({ double t32183 = G.LANE_264; (t32183 * (num(get(q2_19276, NM(146), SITE(20997))) - 0.5)); })); }); (t32185 + (num(get(q2_19276, NM(1345), SITE(20998))) / 2.0)); });
(void)({ const Value t32186 = c2_19262; invoke(t32186, NM(180), SITE(20999), nullptr, uint32_t(0)); });
(void)({ double t32187 = (num(get(i_19275, NM(78), SITE(21000))) - 3.4); Value t32188 = add(get(i_19275, NM(78), SITE(21001)), Value(3.4)); double t32189 = (num(b_19278) - 0.1); f2034(Value(t32187), t32188, Value(t32189), add(b_19278, Value(5.0)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ const Value t32191 = ({ const Value t32190[] = {get(R5_19260, NM(1342), SITE(21002))}; call(css12_19266, undefined, t32190, uint32_t(1)); }); set(c2_19262, NM(27), t32191, SITE(21003)); t32191; });
(void)({ const Value t32192 = c2_19262; invoke(t32192, NM(182), SITE(21004), nullptr, uint32_t(0)); });
(void)({ const Value t32193 = c2_19262; invoke(t32193, NM(180), SITE(21005), nullptr, uint32_t(0)); });
{ Value z_19280 = add(a2_19277, Value(0.5));
for (; ({ Value t32195 = z_19280; less(t32195, Value((num(b_19278) - 0.4)), 0); }); (void)(z_19280 = add(z_19280, Value(1.0)))) {
{
(void)({ double t32198 = ({ double t32196 = (num(get(i_19275, NM(78), SITE(21006))) - 7.0); (t32196 - (num(smear_19268) * 0.2)); }); double t32199 = ({ double t32197 = (num(get(i_19275, NM(78), SITE(21007))) - 4.2); (t32197 + (num(smear_19268) * 0.2)); }); Value t32200 = z_19280; f2034(Value(t32198), Value(t32199), t32200, add(z_19280, Value(0.5)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ double t32203 = ({ Value t32201 = add(get(i_19275, NM(78), SITE(21008)), Value(4.2)); (num(t32201) - (num(smear_19268) * 0.2)); }); Value t32204 = ({ Value t32202 = add(get(i_19275, NM(78), SITE(21009)), Value(7.0)); add(t32202, Value((num(smear_19268) * 0.2))); }); Value t32205 = z_19280; f2034(Value(t32203), t32204, t32205, add(z_19280, Value(0.5)), c2_19262, PX_19263, PY_19264, H6_19269); });
}
} }
(void)({ double t32206 = (num(get(i_19275, NM(78), SITE(21010))) - 8.6); double t32207 = (num(get(i_19275, NM(78), SITE(21011))) - 8.1); f2034(Value(t32206), Value(t32207), add(a2_19277, Value(0.3)), Value((m3_19279 - 0.2)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ Value t32208 = add(get(i_19275, NM(78), SITE(21012)), Value(8.1)); Value t32209 = add(get(i_19275, NM(78), SITE(21013)), Value(8.6)); f2034(t32208, t32209, Value((m3_19279 + 0.2)), Value((num(b_19278) - 0.3)), c2_19262, PX_19263, PY_19264, H6_19269); });
(void)({ const Value t32211 = ({ const Value t32210[] = {col_19261, Value((0.8 / (1.0 + (num(smear_19268) * 0.3))))}; call(css12_19266, undefined, t32210, uint32_t(2)); }); set(c2_19262, NM(27), t32211, SITE(21014)); t32211; });
(void)({ const Value t32212 = c2_19262; invoke(t32212, NM(182), SITE(21015), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57120
Value w2064(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value r_19652 = c[0]; 
return Value(({ Value t33028 = ({ const Value t33023 = L3_19406; ({ const Value t33024[] = {r_19652, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t33023, NM(132), SITE(21258), t33024, uint32_t(4)); }); }); (num(t33028) * (1.0 - ({ double t33027 = (0.75 * num(({ const Value t33025[] = {get(L3_19406, NM(133), SITE(21259)), Value((0.5 + (num(r_19652) * 0.3))), Value((0.6 + (num(r_19652) * 0.3)))}; call(G.ease_259, undefined, t33025, uint32_t(3)); }))); (t33027 * (1.0 - num(({ const Value t33026[] = {get(L3_19406, NM(133), SITE(21260)), Value(4.9), Value(5.0)}; call(G.ease_259, undefined, t33026, uint32_t(3)); })))); }))); }));
}
// wallOf 59172
Value f2100(Value id_20346, Box* rock3_19994, Box* ground5_19993) { Globals& G = *now_; 
return ((equal(id_20346, TX(79)) || equal(id_20346, TX(146))) ? ({ const Value t35175[] = {({ const Value t35176[] = {rock3_19994->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_1897, undefined, t35176, uint32_t(3)); }), ground5_19993->v, Value(0.3)}; call(G.mixc2_1897, undefined, t35175, uint32_t(3)); }) : (equal(id_20346, TX(62)) ? ({ const Value t35177[] = {rock3_19994->v, ground5_19993->v, Value(0.7)}; call(G.mixc2_1897, undefined, t35177, uint32_t(3)); }) : listed({Value((num(element(rock3_19994->v, 0.0)) * 1.05)), element(rock3_19994->v, 1.0), Value((num(element(rock3_19994->v, 2.0)) * 0.9))})));
}
// function 59743
Value w2163(const Call& c) { (void)c;   const Value l_20778 = c.fn->held_()[0];  Value v2_20819 = c[0]; Value i_20820 = c[1]; 
return Value(({ double t36108 = (2.0 * num(v2_20819)); (t36108 - num(element(element(l_20778, (num(lengthOf(l_20778, SITE(23197))) - 3.0)), i_20820))); }));
}
// strip5 59744
Value f2164(double k2_20821, double rough_20822, Value l_20778, Value T6_20777, bool tip2_20767, double hide_20776, Box* from__20775, Value b_20757, Value n3_20752, Box* c2_19900) { Globals& G = *now_; 
Value R5_20823 = Value(array()); Value S37_20824 = Value(array());
{ double q2_20825 = 1.0;
for (; ({ double t36110 = q2_20825; (t36110 < (num(lengthOf(l_20778, SITE(23198))) - 1.0)); }); (q2_20825 = (q2_20825 + 1.0))) {
{
double w__20826 = (num(element(T6_20777, (q2_20825 - 1.0))) * 8.0); Value p_20827 = element(l_20778, q2_20825); double tx_20828 = ({ Value t36111 = element(element(l_20778, (q2_20825 + 1.0)), 0.0); (num(t36111) - num(element(element(l_20778, (q2_20825 - 1.0)), 0.0))); }); double ty_20829 = ({ Value t36112 = element(element(l_20778, (q2_20825 + 1.0)), 1.0); (num(t36112) - num(element(element(l_20778, (q2_20825 - 1.0)), 1.0))); }); double w2_20830 = ({ double t36115 = (num(element(p_20827, 2.0)) * k2_20821); (t36115 * num((tip2_20767 ? ({ const Value t36113[] = {Value((w__20826 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_259, undefined, t36113, uint32_t(3)); }) : Value((1.0 - (hide_20776 * (1.0 - num(({ const Value t36114[] = {Value(((w__20826 / 8.0) - num(from__20775->v))), Value((-0.12)), Value(0.22)}; call(G.ease_259, undefined, t36114, uint32_t(3)); }))))))))); }); double h5_20831 = (w2_20830 * 0.38); double u_20832 = ({ const double t36116 = Jhypot((w2_20830 * ty_20829), (h5_20831 * tx_20828)); truthy(t36116) ? t36116 : 1.0; }); double nx2_20833 = (((w2_20830 * w2_20830) * ty_20829) / u_20832); double ny_20834 = ((((-h5_20831) * h5_20831) * tx_20828) / u_20832); double r12_20835 = (1.0 + (rough_20822 * num(({ const Value t36117[] = {Value(double(i32(num(get(b_20757, NM(78), SITE(23199)))) | i32(0.0))), Value(1748.0), Value(((num(n3_20752) * 8.0) + w__20826))}; call(G.noise_261, undefined, t36117, uint32_t(3)); })))); double r22_20836 = (1.0 + (rough_20822 * num(({ const Value t36118[] = {Value(double(i32(num(get(b_20757, NM(78), SITE(23200)))) | i32(0.0))), Value(1749.0), Value(((num(n3_20752) * 8.0) + w__20826))}; call(G.noise_261, undefined, t36118, uint32_t(3)); }))));
(void)({ const Value t36119 = R5_20823; ({ const Value t36120[] = {listed({Value((num(element(p_20827, 0.0)) - (nx2_20833 * r12_20835))), Value((num(element(p_20827, 1.0)) - (ny_20834 * r12_20835)))})}; invoke(t36119, NM(2), SITE(23201), t36120, uint32_t(1)); }); });
(void)({ const Value t36121 = S37_20824; ({ const Value t36122[] = {listed({add(element(p_20827, 0.0), Value((nx2_20833 * r22_20836))), add(element(p_20827, 1.0), Value((ny_20834 * r22_20836)))})}; invoke(t36121, NM(2), SITE(23202), t36122, uint32_t(1)); }); });
}
} }
(void)({ const Value t36123 = c2_19900->v; invoke(t36123, NM(180), SITE(23203), nullptr, uint32_t(0)); });
(void)({ const Value t36124 = R5_20823; ({ const Value t36125[] = {Value(function(w2165, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t36124, NM(21), SITE(23204), t36125, uint32_t(1)); }); });
for (Walk t36126(({ const Value t36127 = S37_20824; invoke(t36127, NM(222), SITE(23205), nullptr, uint32_t(0)); })); t36126.next();) { Value p_20839 = t36126.now();
(void)({ const Value t36128 = c2_19900->v; ({ const Value t36129[] = {element(p_20839, 0.0), element(p_20839, 1.0)}; invoke(t36128, NM(186), SITE(23206), t36129, uint32_t(2)); }); });
}
(void)({ const Value t36130 = c2_19900->v; invoke(t36130, NM(185), SITE(23207), nullptr, uint32_t(0)); });
return undefined;
}
// h5 61077
Value f2253(double e_21542, Box* j_21530, Value q2_21516) { Globals& G = *now_; 
return ({ const Value t38245[] = {Value((971.0 + e_21542)), j_21530->v, get(q2_21516, NM(141), SITE(24467))}; call(G.hash_260, undefined, t38245, uint32_t(3)); });
}
// unlit2 58318
bool f2374(Value o_22347) { 
return (equal(get(o_22347, NM(706), SITE(25677)), Value(1.0)) || equal(get(o_22347, NM(706), SITE(25678)), Value(true)));
}
// function 64511
Value w2540(const Call& c) { (void)c;   const double w_23132 = num(c.fn->held_()[0]);  Value __23145 = c[0]; Value q2_23146 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_23146) * 0.43)))}), listed({Value((w_23132 - 0.6)), Value((1.2 + (num(q2_23146) * 0.43)))})});
}
// path4 66200
Value f2570(double up6_23367, Box* pen__23363, Value N8_23332, Value i0_23331, Value dx_23334, Value c2_23339, Value x02_23333, Value SP_23335, Value Y_23336, double m3_23361, Value K_23328) { 
(void)(pen__23363->v = Value(false));
{ double i_23368 = 0.0;
for (; less(Value(i_23368), N8_23332, 0); (i_23368 = (i_23368 + 1.0))) {
{
if (!f2568((num(add(i0_23331, Value(i_23368))) * num(dx_23334)), K_23328)) {
{
(void)(pen__23363->v = Value(false));
continue;
}
}
(void)({ const Value t42037 = c2_23339; const Value t42038 = element(t42037, (truthy(pen__23363->v) ? TX(116) : TX(117))); ({ const Value t42039[] = {add(x02_23333, Value((i_23368 * num(SP_23335)))), Value((num(element(Y_23336, i_23368)) - (up6_23367 * m3_23361)))}; call(t42038, t42037, t42039, uint32_t(2)); }); });
(void)(pen__23363->v = Value(true));
}
} }
return undefined;
}
// h4 67283
Value f2588(double n3_23484, Value sd_23478, double b_23479) { Globals& G = *now_; 
return ({ const Value t42248[] = {sd_23478, Value(1902.0), Value(((b_23479 * 40.0) + n3_23484))}; call(G.hash_260, undefined, t42248, uint32_t(3)); });
}
// Y 67352
Value w2600(const Call& c) { (void)c;   const Value P15_23519 = c.fn->held_()[0];  Value q2_23558 = c[0]; 
return ({ const Value t42553 = P15_23519; ({ const Value t42554[] = {add(q2_23558, Value(0.26))}; invoke(t42553, NM(271), SITE(27184), t42554, uint32_t(1)); }); });
}
// function 67769
Value w2619(const Call& c) { (void)c;   const Value on13_23712 = c.fn->held_()[0]; const Value i0_23701 = c.fn->held_()[1]; const Value dx_23704 = c.fn->held_()[2];  Value i_23713 = c[0]; 
return Value(less(({ const Value t42752[] = {Value((num(add(i0_23701, i_23713)) * num(dx_23704)))}; call(on13_23712, undefined, t42752, uint32_t(1)); }), Value(0.6), 1));
}
// smoke3 75960
Value f2827(Value S37_25179, double x_25180, double y_25181, double tall2_25182, double al_25183) { Globals& G = *now_; if (missing(tall2_25182)) tall2_25182 = 4.0; if (missing(al_25183)) al_25183 = 0.18; 
const Value t45859 = S37_25179; needObject(t45859); Value K_25184 = get(t45859, NM(1130), SITE(29207)); Value P15_25185 = get(t45859, NM(794), SITE(29208)); Value c2_25186 = get(K_25184, NM(160), SITE(29209)); double w_25187 = ((-num(({ const Value t45860 = get(get(K_25184, NM(151), SITE(29210)), NM(302), SITE(29211)); truthy(t45860) ? t45860 : Value(0.0); }))) * 0.22);
if (less(get(S37_25179, NM(581), SITE(29212)), Value(0.1), 0)) {
return undefined;
}
{ double e_25188 = 0.0;
for (; (e_25188 < 5.0); (e_25188 = (e_25188 + 1.0))) {
{
const Value t45863 = listOf(({ Value t45862 = get(K_25184, NM(154), SITE(29213)); f62(t45862, Value(0.16), Value(e_25188), Value(((x_25180 * 13.0) + 400.0))); })); Value u_25189 = element(t45863, 0.0); Value r_25190 = element(t45863, 1.0);
(void)({ Value t45878 = ({ const Value t45864 = P15_25185; ({ const Value t45865[] = {Value(({ double t45869 = ({ double t45867 = (x_25180 + (((w_25187 * num(u_25189)) * num(u_25189)) * 2.0)); (t45867 + ((0.3 * (num(({ const Value t45866[] = {Value(1.0)}; call(r_25190, undefined, t45866, uint32_t(1)); })) - 0.5)) * num(u_25189))); }); (t45869 + (0.25 * num(({ const Value t45868[] = {Value(e_25188), Value(3.0), Value((num(get(K_25184, NM(154), SITE(29214))) * 0.5))}; call(G.noise_261, undefined, t45868, uint32_t(3)); })))); }))}; invoke(t45864, NM(114), SITE(29215), t45865, uint32_t(1)); }); }); Value t45879 = ({ const Value t45870 = P15_25185; ({ const Value t45871[] = {Value((y_25181 + (num(u_25189) * tall2_25182)))}; invoke(t45870, NM(271), SITE(29216), t45871, uint32_t(1)); }); }); double t45880 = ({ double t45873 = (0.2 + (num(u_25189) * (0.6 + (0.5 * num(({ const Value t45872[] = {Value(2.0)}; call(r_25190, undefined, t45872, uint32_t(1)); })))))); (t45873 * num(get(S37_25179, NM(265), SITE(29217)))); }); Value t45881 = ({ const Value t45874 = K_25184; ({ const Value t45875[] = {get(get(K_25184, NM(192), SITE(29218)), NM(303), SITE(29219)), G.WHITE12_2474, Value((0.4 * num(get(get(K_25184, NM(192), SITE(29220)), NM(293), SITE(29221)))))}; invoke(t45874, NM(264), SITE(29222), t45875, uint32_t(3)); }); }); double t45882 = ({ double t45877 = ({ double t45876 = ((1.3 * al_25183) * num(get(S37_25179, NM(581), SITE(29223)))); (t45876 * Jmin(1.0, (num(u_25189) * 6.0))); }); (t45877 * Jpow((1.0 - num(u_25189)), 1.3)); }); f69(c2_25186, t45878, t45879, t45880, t45881, Value(t45882), Value(e_25188)); });
}
} }
return undefined;
}
// word4 76390
Value f2834(Value t_25241, double x_25242, double y_25243, double h4_25244, Value on13_25245, double ww_25246, Value P15_25222, Value K_25221, Value L3_25229) { Globals& G = *now_; 
return ({ const Value t46069 = P15_25222; ({ const Value t46070[] = {t_25241, Value(x_25242), Value(y_25243), ({ const Value t46071[] = {t_25241, Value(ww_25246), Value(h4_25244)}; call(G.fitOf_352, undefined, t46071, uint32_t(3)); }), ({ const Value t46072 = K_25221; ({ const Value t46073[] = {(f2833(on13_25245) ? ({ const Value t46074 = K_25221; ({ const Value t46075[] = {G.WHITE12_2474, G.WARM13_2473, Value((0.2 * num(get(L3_25229, NM(224), SITE(29330)))))}; invoke(t46074, NM(264), SITE(29331), t46075, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t46072, NM(263), SITE(29332), t46073, uint32_t(2)); }); })}; invoke(t46069, NM(39), SITE(29333), t46070, uint32_t(5)); }); });
}
// function 76501
Value w2849(const Call& c) { (void)c;   const Value z_25281 = c.fn->held_()[0]; const double X_25294 = num(c.fn->held_()[1]);  Value q2_25299 = c[0]; 
return Value((((equal(get(q2_25299, NM(57), SITE(29393)), TX(204)) && less(get(q2_25299, NM(139), SITE(29394)), Value(55.0), 1)) && ({ Value t46155 = get(q2_25299, NM(139), SITE(29395)); less(t46155, add(z_25281, Value(30.0)), 0); })) && (std::fabs((num(get(q2_25299, NM(78), SITE(29396))) - X_25294)) < 34.0)));
}
// function 77310
Value w2897(const Call& c) { (void)c;     Value q2_25681 = c[0]; 
return ({ const Value t46908 = get(q2_25681, NM(1594), SITE(29854)); truthy(t46908) ? t46908 : Value(0.0); });
}
// function 85445
Value w3052(const Call& c) { (void)c;   const Value c2_27086 = c.fn->held_()[0]; const Value PX_27090 = c.fn->held_()[1]; const double z1_27098 = num(c.fn->held_()[2]); const Value PY_27091 = c.fn->held_()[3]; const Value K_27085 = c.fn->held_()[4]; const Value world_27092 = c.fn->held_()[5];  Value X_27112 = c[0]; Value i_27113 = c[1]; 
return ({ const Value t50037 = c2_27086; const Value t50038 = element(t50037, (truthy(i_27113) ? TX(116) : TX(117))); ({ const Value t50039[] = {({ const Value t50040[] = {X_27112, Value(z1_27098)}; call(PX_27090, undefined, t50040, uint32_t(2)); }), ({ const Value t50041[] = {f3049(X_27112, K_27085, world_27092), Value(z1_27098)}; call(PY_27091, undefined, t50041, uint32_t(2)); })}; call(t50038, t50037, t50039, uint32_t(2)); }); });
}
// function 87748
Value w3108(const Call& c) { (void)c;   const Value c2_27613 = c.fn->held_()[0];   
return ({ const Value t51071 = c2_27613; invoke(t51071, NM(182), SITE(32175), nullptr, uint32_t(0)); });
}
// callehouse 87976
Value f3123(Value K_27813, Value P15_27814, Value r_27815, Value mat5_27816, Value i_27817, Value W9_27818, Value X_27819) { Globals& G = *now_; 
const Value t51481 = K_27813; needObject(t51481); Value L3_27820 = get(t51481, NM(192), SITE(32329)); Value w_27821 = add(W9_27818, Value(0.03)); double kind3_27822 = double(i32((num(({ const Value t51482[] = {Value(1.0)}; call(r_27815, undefined, t51482, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_27823 = ({ Value t51484 = G.LOUD_2856; element(t51484, double(i32((num(({ const Value t51483[] = {Value(2.0)}; call(r_27815, undefined, t51483, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall5_27824 = ({ const Value t51485[] = {wall0_27823}; call(mat5_27816, undefined, t51485, uint32_t(1)); }); Value trim_27825 = ({ const Value t51486[] = {G.CREAM5_2821}; call(mat5_27816, undefined, t51486, uint32_t(1)); }); Value q2_27826 = ({ const Value t51487[] = {({ Value t51491 = G.LOUD_2856; element(t51491, Jmod(double(i32(({ double t51490 = ((num(({ const Value t51488[] = {Value(2.0)}; call(r_27815, undefined, t51488, uint32_t(1)); })) * 8.0) + 2.0); (t51490 + (3.0 * num(({ const Value t51489[] = {Value(3.0)}; call(r_27815, undefined, t51489, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_27816, undefined, t51487, uint32_t(1)); }); Value name_27827 = ({ Value t51492 = G.TIENDA_2857; element(t51492, Jmod(double(i32((num(i_27817) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_27828 = less(get(P15_27814, NM(265), SITE(32330)), Value(4.0), 1); bool open11_27829 = (less(get(get(K_27813, NM(152), SITE(32331)), NM(153), SITE(32332)), Value(6.0), 1) && less(get(get(K_27813, NM(152), SITE(32333)), NM(153), SITE(32334)), Value(23.0), 0)); double h4_27830 = ((kind3_27822 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t51493[] = {Value(4.0)}; call(r_27815, undefined, t51493, uint32_t(1)); })))));
(void)({ const Value t51494 = P15_27814; ({ const Value t51495[] = {Value(0.0), Value(0.0), w_27821, Value(h4_27830), wall5_27824}; invoke(t51494, NM(113), SITE(32335), t51495, uint32_t(5)); }); });
if ((kind3_27822 == 0.0)) {
{
(void)({ const Value t51496 = P15_27814; ({ const Value t51497[] = {listed({listed({Value((num(w_27821) * 0.2)), Value(h4_27830)}), listed({Value((num(w_27821) * 0.28)), Value((h4_27830 + 1.4))}), listed({Value((num(w_27821) * 0.72)), Value((h4_27830 + 1.4))}), listed({Value((num(w_27821) * 0.8)), Value(h4_27830)})}), wall5_27824}; invoke(t51496, NM(275), SITE(32336), t51497, uint32_t(2)); }); });
(void)({ const Value t51498 = P15_27814; ({ const Value t51499[] = {Value((-0.1)), Value((h4_27830 - 0.1)), add(w_27821, Value(0.2)), Value(0.3), trim_27825}; invoke(t51498, NM(113), SITE(32337), t51499, uint32_t(5)); }); });
}
} else {
if ((kind3_27822 == 2.0)) {
{
(void)({ const Value t51500 = P15_27814; ({ const Value t51501[] = {listed({listed({Value((-0.3)), Value((h4_27830 - 0.2))}), listed({Value((-0.1)), Value((h4_27830 + 0.9))}), listed({add(w_27821, Value(0.1)), Value((h4_27830 + 0.9))}), listed({add(w_27821, Value(0.3)), Value((h4_27830 - 0.2))})}), ({ const Value t51502[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27816, undefined, t51502, uint32_t(1)); })}; invoke(t51500, NM(275), SITE(32338), t51501, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51503 = P15_27814; ({ const Value t51504[] = {Value((-0.15)), Value(h4_27830), add(w_27821, Value(0.3)), Value(0.45), trim_27825}; invoke(t51503, NM(113), SITE(32339), t51504, uint32_t(5)); }); });
}
}
Value front6_27831 = ({ const Value t51505 = K_27813; ({ const Value t51506[] = {({ const Value t51507 = K_27813; ({ const Value t51508[] = {({ const Value t51509 = L3_27820; ({ const Value t51510[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t51509, NM(297), SITE(32340), t51510, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_27820, NM(224), SITE(32341)))) * (open11_27829 ? 1.0 : 0.15)))}; invoke(t51507, NM(264), SITE(32342), t51508, uint32_t(3)); }); })}; invoke(t51505, NM(263), SITE(32343), t51506, uint32_t(1)); }); });
(void)({ const Value t51511 = P15_27814; ({ const Value t51512[] = {Value(0.5), Value(0.1), Value((num(w_27821) - 1.0)), Value(2.5), front6_27831}; invoke(t51511, NM(113), SITE(32344), t51512, uint32_t(5)); }); });
(void)({ const Value t51513 = P15_27814; ({ const Value t51514[] = {Value((num(w_27821) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall5_27824, Value(false)}; invoke(t51513, NM(113), SITE(32345), t51514, uint32_t(6)); }); });
double a2_27832 = 0.7; double b_27833 = ((num(w_27821) * 0.4) - 0.4);
if (less(({ const Value t51515[] = {Value(5.0)}; call(r_27815, undefined, t51515, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t51516 = P15_27814; ({ const Value t51517[] = {Value(a2_27832), Value(0.1), Value(b_27833), Value(1.05), ({ const Value t51518[] = {({ Value t51519 = G.LOUD_2856; element(t51519, double(i32(num(i_27817)) & i32(7.0))); })}; call(mat5_27816, undefined, t51518, uint32_t(1)); })}; invoke(t51516, NM(113), SITE(32346), t51517, uint32_t(5)); }); });
(void)({ const Value t51520 = P15_27814; ({ const Value t51521[] = {Value((a2_27832 - 0.15)), Value(1.1), Value((b_27833 + 0.3)), Value(0.14), trim_27825}; invoke(t51520, NM(113), SITE(32347), t51521, uint32_t(5)); }); });
if (big3_27828) {
{ double e_27836 = 0.0;
for (; (e_27836 < 4.0); (e_27836 = (e_27836 + 1.0))) {
(void)({ const Value t51523 = P15_27814; ({ const Value t51524[] = {Value(((a2_27832 + 0.3) + ((e_27836 * b_27833) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t51525[] = {(truthy(double(i32(e_27836) & i32(1.0))) ? G.CREAM5_2821 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_27816, undefined, t51525, uint32_t(1)); }), Value(false)}; invoke(t51523, NM(113), SITE(32348), t51524, uint32_t(6)); }); });
} }
}
if (open11_27829) {
{
(void)({ const Value t51526[] = {K_27813, add(add(X_27819, Value(a2_27832)), Value((b_27833 * 0.3))), i_27817, made(SHAPE(235), {Value(1.0), TX(949)})}; call(G.person2_2855, undefined, t51526, uint32_t(4)); });
if (less(({ const Value t51527[] = {Value(6.0)}; call(r_27815, undefined, t51527, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51528[] = {K_27813, add(add(X_27819, Value(a2_27832)), Value((b_27833 * 0.9))), add(i_27817, Value(1.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.person2_2855, undefined, t51528, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t51529 = P15_27814; ({ const Value t51530[] = {Value((a2_27832 + 0.2)), Value(0.3), Value((b_27833 - 0.4)), Value(1.9), ({ const Value t51531[] = {K_27813, ({ const Value t51532[] = {Value(7.0)}; call(r_27815, undefined, t51532, uint32_t(1)); })}; call(G.glass_2830, undefined, t51531, uint32_t(2)); })}; invoke(t51529, NM(113), SITE(32349), t51530, uint32_t(5)); }); });
}
if (big3_27828) {
{
Value g_27837 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_27838 = (num(w_27821) * 0.48); double ww_27839 = ((num(w_27821) - 0.7) - x02_27838);
if (truthy(({ const Value t51533 = regex(TX(2159), ""); ({ const Value t51534[] = {name_27827}; invoke(t51533, NM(231), SITE(32350), t51534, uint32_t(1)); }); }))) {
{ double e_27840 = 0.0;
for (; (e_27840 < 3.0); (e_27840 = (e_27840 + 1.0))) {
{
double x_27841 = (x02_27838 + ((e_27840 * ww_27839) / 3.0)); double q3_27842 = ((ww_27839 / 3.0) - 0.14);
(void)({ const Value t51536 = P15_27814; ({ const Value t51537[] = {Value(x_27841), Value(0.1), Value(q3_27842), Value(0.55), ({ const Value t51538[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_27816, undefined, t51538, uint32_t(1)); })}; invoke(t51536, NM(113), SITE(32351), t51537, uint32_t(5)); }); });
{ double v_27843 = 0.0;
for (; (v_27843 < 7.0); (v_27843 = (v_27843 + 1.0))) {
(void)({ const Value t51540 = P15_27814; ({ const Value t51541[] = {Value(({ double t51542 = ((x_27841 + 0.12) + ((Jmod(v_27843, 4.0) * (q3_27842 - 0.24)) / 3.0)); (t51542 + ((v_27843 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_27843 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t51543[] = {element(g_27837, Jmod(double(i32(num(add(Value(e_27840), i_27817))) & i32(1023.0)), 5.0))}; call(mat5_27816, undefined, t51543, uint32_t(1)); }), Value(false)}; invoke(t51540, NM(262), SITE(32352), t51541, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_27844 = 0.0;
for (; (y2_27844 < 3.0); (y2_27844 = (y2_27844 + 1.0))) {
{
(void)({ const Value t51545 = P15_27814; ({ const Value t51546[] = {Value(x02_27838), Value((0.5 + (y2_27844 * 0.6))), Value(ww_27839), Value(0.06), ({ const Value t51547[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_27816, undefined, t51547, uint32_t(1)); }), Value(false)}; invoke(t51545, NM(113), SITE(32353), t51546, uint32_t(6)); }); });
{ double e_27845 = 0.0;
for (; (e_27845 < 7.0); (e_27845 = (e_27845 + 1.0))) {
if (less(({ const Value t51549[] = {i_27817, Value(y2_27844), Value(e_27845)}; call(G.hash_260, undefined, t51549, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51550 = P15_27814; ({ const Value t51551[] = {Value(((x02_27838 + 0.08) + ((e_27845 * ww_27839) / 7.0))), Value((0.56 + (y2_27844 * 0.6))), Value(((ww_27839 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t51552[] = {Value(e_27845), Value(y2_27844), i_27817}; call(G.hash_260, undefined, t51552, uint32_t(3)); }))))), ({ const Value t51553[] = {({ const Value t51555 = element(g_27837, Jmod(double(i32(num(add(Value(({ double t51554 = (e_27845 * 2.0); (t51554 + y2_27844); })), i_27817))) & i32(1023.0)), 5.0)); ({ const Value t51556[] = {Value(function(w3124, "", 1, {}, 2))}; invoke(t51555, NM(16), SITE(32354), t51556, uint32_t(1)); }); })}; call(mat5_27816, undefined, t51553, uint32_t(1)); }), Value(false)}; invoke(t51550, NM(113), SITE(32355), t51551, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t51557 = P15_27814; ({ const Value t51558[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_27821, Value(0.1)), Value(2.35)}), listed({Value((num(w_27821) - 0.2)), Value(2.9)})}), q2_27826}; invoke(t51557, NM(275), SITE(32356), t51558, uint32_t(2)); }); });
if (big3_27828) {
(void)({ const Value t51559 = P15_27814; ({ const Value t51560[] = {({ const Value t51561 = global(NM(175), SITE(32357)); ({ const Value t51562[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3125, "", 2, {w_27821}, 2))}; invoke(t51561, NM(131), SITE(32358), t51562, uint32_t(2)); }); }), trim_27825, Value(1.0)}; invoke(t51559, NM(276), SITE(32359), t51560, uint32_t(3)); }); });
}
double y_27834 = ((kind3_27822 == 1.0) ? 3.0 : (h4_27830 - 1.1)); Value lit7_27835 = ({ const Value t51563[] = {get(L3_27820, NM(224), SITE(32360)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t51563, uint32_t(3)); });
if (less(({ const Value t51564[] = {Value(8.0)}; call(r_27815, undefined, t51564, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t51565[] = {K_27813, P15_27814, name_27827, Value((num(w_27821) / 2.0)), Value(y_27834), Value(0.85), ({ const Value t51566 = K_27813; ({ const Value t51567[] = {(less(({ Value t51569 = ({ Value t51568 = element(wall0_27823, 0.0); add(t51568, element(wall0_27823, 1.0)); }); add(t51569, element(wall0_27823, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t51572 = G.NEON3_2508; element(t51572, ({ Value t51571 = listed({TX(2142), TX(2140), TX(2064), TX(46)}); element(t51571, double(i32((num(({ const Value t51570[] = {Value(9.0)}; call(r_27815, undefined, t51570, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t51573[] = {get(L3_27820, NM(224), SITE(32361)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t51573, uint32_t(3)); })}; invoke(t51566, NM(264), SITE(32362), t51567, uint32_t(3)); }); }), Value((open11_27829 ? 1.0 : 0.3))}; call(G.neonText2_2516, undefined, t51565, uint32_t(8)); });
 } else { (void)({ const Value t51574 = P15_27814; ({ const Value t51575[] = {name_27827, Value((num(w_27821) / 2.0)), Value(y_27834), Value(0.8), ({ const Value t51576 = K_27813; ({ const Value t51577[] = {({ const Value t51578 = K_27813; ({ const Value t51579[] = {({ const Value t51580 = L3_27820; ({ const Value t51581[] = {(less(({ Value t51583 = ({ Value t51582 = element(wall0_27823, 0.0); add(t51582, element(wall0_27823, 1.0)); }); add(t51583, element(wall0_27823, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t51580, NM(297), SITE(32363), t51581, uint32_t(1)); }); }), G.WARM18_2815, Value((0.3 * num(lit7_27835)))}; invoke(t51578, NM(264), SITE(32364), t51579, uint32_t(3)); }); })}; invoke(t51576, NM(263), SITE(32365), t51577, uint32_t(1)); }); })}; invoke(t51574, NM(39), SITE(32366), t51575, uint32_t(5)); }); });
 }
if ((kind3_27822 == 1.0)) {
{
for (Walk t51584(listed({Value(0.12), Value(0.42), Value(0.72)})); t51584.next();) { Value u_27849 = t51584.now();
{
(void)({ const Value t51585 = P15_27814; ({ const Value t51586[] = {Value((num(w_27821) * num(u_27849))), Value(4.3), Value((num(w_27821) * 0.16)), Value(2.0), ({ const Value t51587[] = {K_27813, ({ const Value t51588[] = {i_27817, Value(double(i32((num(u_27849) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51588, uint32_t(2)); })}; call(G.pane3_2512, undefined, t51587, uint32_t(2)); })}; invoke(t51585, NM(113), SITE(32367), t51586, uint32_t(5)); }); });
}
}
(void)({ const Value t51589 = P15_27814; ({ const Value t51590[] = {Value((-0.2)), Value(4.0), add(w_27821, Value(0.4)), Value(0.2), trim_27825}; invoke(t51589, NM(113), SITE(32368), t51590, uint32_t(5)); }); });
(void)({ const Value t51591 = P15_27814; ({ const Value t51592[] = {({ Arr* t51593 = array(2); t51593->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_27821, Value(0.1)), Value(5.0)})})); spread(t51593, ({ const Value t51594 = global(NM(175), SITE(32369)); ({ const Value t51595[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3126, "", 2, {w_27821}, 2))}; invoke(t51594, NM(131), SITE(32370), t51595, uint32_t(2)); }); })); Value{t51593}; }), ({ const Value t51596[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_27816, undefined, t51596, uint32_t(1)); }), Value(1.0)}; invoke(t51591, NM(276), SITE(32371), t51592, uint32_t(3)); }); });
if (less(({ const Value t51597[] = {Value(10.0)}; call(r_27815, undefined, t51597, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51598 = P15_27814; ({ const Value t51599[] = {listed({listed({listed({Value((num(w_27821) * 0.26)), Value(5.86)}), listed({Value((num(w_27821) * 0.5)), Value(5.76)}), listed({Value((num(w_27821) * 0.72)), Value(5.86)})})}), ({ const Value t51600[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_27816, undefined, t51600, uint32_t(1)); }), Value(0.8)}; invoke(t51598, NM(276), SITE(32372), t51599, uint32_t(3)); }); });
(void)({ const Value t51601 = P15_27814; ({ const Value t51602[] = {Value((num(w_27821) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t51603[] = {({ Value t51605 = G.LOUD_2856; element(t51605, double(i32((num(({ const Value t51604[] = {Value(11.0)}; call(r_27815, undefined, t51604, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27816, undefined, t51603, uint32_t(1)); }), Value(false)}; invoke(t51601, NM(113), SITE(32373), t51602, uint32_t(6)); }); });
(void)({ const Value t51606 = P15_27814; ({ const Value t51607[] = {Value(((num(w_27821) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t51608[] = {G.CREAM5_2821}; call(mat5_27816, undefined, t51608, uint32_t(1)); }), Value(false)}; invoke(t51606, NM(113), SITE(32374), t51607, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t51609[] = {Value(12.0)}; call(r_27815, undefined, t51609, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3127(P15_27814, mat5_27816, add(w_27821, Value(0.1)), 1.9, i_27817);
} else {
if (less(({ const Value t51610[] = {Value(12.0)}; call(r_27815, undefined, t51610, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t51614 = (7.0 + (3.0 * num(({ const Value t51611[] = {Value(13.0)}; call(r_27815, undefined, t51611, uint32_t(1)); })))); Value t51615 = ({ const Value t51612[] = {G.LEAF2_2818}; call(mat5_27816, undefined, t51612, uint32_t(1)); }); f3061(K_27813, P15_27814, w_27821, Value(t51614), i_27817, t51615, (less(({ const Value t51613[] = {Value(14.0)}; call(r_27815, undefined, t51613, uint32_t(1)); }), Value(0.5), 0) ? TX(2124) : TX(2123))); });
}
}
return undefined;
}
Value w3123(const Call& c) { (void)c;  return Value(f3123(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 88019
Value w3126(const Call& c) { (void)c;   const Value w_27821 = c.fn->held_()[0];  Value __27850 = c[0]; Value e_27851 = c[1]; 
return listed({listed({Value(((num(e_27851) * num(w_27821)) / 16.0)), Value(4.2)}), listed({Value(((num(e_27851) * num(w_27821)) / 16.0)), Value(5.0)})});
}
// stop2 90996
Value f3153(Value k_28102, Value dir_28103, Value free4_28104, Value shut3_28066, Value q2_28069, Box* S37_28070, Value under14_28077) { 
return ({ const Value t52481 = shut3_28066; ({ const Value t52482[] = {made(SHAPE(487), {({ Value t52483 = element(get(q2_28069, NM(1622), SITE(32949)), k_28102); add(t52483, Value((num(dir_28103) * 1.2))); }), Value(0.0), Value(less(dir_28103, Value(0.0), 1)), Value(less(dir_28103, Value(0.0), 0)), free4_28104, made(SHAPE(140), {Value(function(w3154, "has", 1, {free4_28104, Value(reinterpret_cast<uint64_t>(S37_28070), 0), k_28102, under14_28077}, 2))})})}; invoke(t52481, NM(2), SITE(32950), t52482, uint32_t(1)); }); });
}
// lanterns 92566
Value f3186(Value K_28296, Value Q6_28297, double z_28298) { Globals& G = *now_; 
const Value t52689 = K_28296; needObject(t52689); Value c2_28299 = get(t52689, NM(160), SITE(33099)); double G_2_28300 = 11.0; double q2_28301 = ({ Value t52690 = add(Value(z_28298), get(K_28296, NM(314), SITE(33100))); (num(t52690) / num(get(K_28296, NM(202), SITE(33101)))); }); double x02_28302 = ({ Value t52694 = get(K_28296, NM(78), SITE(33102)); (num(t52694) - (({ Value t52693 = ({ const Value t52691 = K_28296; ({ const Value t52692[] = {get(K_28296, NM(78), SITE(33103)), Value(z_28298)}; invoke(t52691, NM(323), SITE(33104), t52692, uint32_t(2)); }); }); (num(t52693) - num(get(get(K_28296, NM(113), SITE(33105)), NM(7), SITE(33106)))); }) * q2_28301)); }); Value x12_28303 = ({ Value t52698 = get(K_28296, NM(78), SITE(33107)); add(t52698, Value((({ Value t52697 = get(K_28296, NM(327), SITE(33108)); (num(t52697) - num(({ const Value t52695 = K_28296; ({ const Value t52696[] = {get(K_28296, NM(78), SITE(33109)), Value(z_28298)}; invoke(t52695, NM(323), SITE(33110), t52696, uint32_t(2)); }); }))); }) * q2_28301))); }); double m3_28304 = (1.0 / q2_28301); Value C6_28305 = listed({G.WARM20_2962, G.ROSE_2964, G.AMBER_2966, G.TEAL_2965, G.WARM20_2962});
{ double i_28306 = std::floor((x02_28302 / G_2_28300));
for (; ({ double t52700 = i_28306; (t52700 <= std::ceil((num(x12_28303) / G_2_28300))); }); (i_28306 = (i_28306 + 1.0))) {
{
double a2_28307 = (i_28306 * G_2_28300); double b_28308 = (a2_28307 + G_2_28300);
if ((less(Value(a2_28307), add(({ const Value t52701 = Q6_28297; ({ const Value t52702[] = {Value(z_28298)}; invoke(t52701, NM(126), SITE(33111), t52702, uint32_t(1)); }); }), Value(14.0)), 0) || (b_28308 > (num(({ const Value t52703 = Q6_28297; ({ const Value t52704[] = {Value(z_28298)}; invoke(t52703, NM(127), SITE(33112), t52704, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_28309 = add(({ const Value t52705 = Q6_28297; ({ const Value t52706[] = {Value(a2_28307)}; invoke(t52705, NM(392), SITE(33113), t52706, uint32_t(1)); }); }), Value(0.3)); Value y_28310 = ({ const Value t52707 = K_28296; ({ const Value t52708[] = {add(g_28309, Value(5.2)), Value(z_28298)}; invoke(t52707, NM(324), SITE(33114), t52708, uint32_t(2)); }); }); Value xa_28311 = ({ const Value t52709 = K_28296; ({ const Value t52710[] = {Value(a2_28307), Value(z_28298)}; invoke(t52709, NM(323), SITE(33115), t52710, uint32_t(2)); }); }); Value xb_28312 = ({ const Value t52711 = K_28296; ({ const Value t52712[] = {Value(b_28308), Value(z_28298)}; invoke(t52711, NM(323), SITE(33116), t52712, uint32_t(2)); }); });
(void)({ const Value t52717 = ({ const Value t52713 = K_28296; ({ const Value t52714[] = {({ const Value t52715 = get(K_28296, NM(192), SITE(33117)); ({ const Value t52716[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t52715, NM(297), SITE(33118), t52716, uint32_t(1)); }); }), Value(0.9)}; invoke(t52713, NM(263), SITE(33119), t52714, uint32_t(2)); }); }); set(c2_28299, NM(179), t52717, SITE(33120)); t52717; });
(void)({ const double t52718 = Jmax(1.0, (0.09 * m3_28304)); set(c2_28299, NM(183), Value(t52718), SITE(33121)); t52718; });
(void)({ const Value t52719 = c2_28299; invoke(t52719, NM(180), SITE(33122), nullptr, uint32_t(0)); });
(void)({ const Value t52720 = c2_28299; ({ const Value t52721[] = {xa_28311, ({ const Value t52722 = K_28296; ({ const Value t52723[] = {g_28309, Value(z_28298)}; invoke(t52722, NM(324), SITE(33123), t52723, uint32_t(2)); }); })}; invoke(t52720, NM(187), SITE(33124), t52721, uint32_t(2)); }); });
(void)({ const Value t52724 = c2_28299; ({ const Value t52725[] = {xa_28311, Value((num(y_28310) - (0.1 * m3_28304)))}; invoke(t52724, NM(186), SITE(33125), t52725, uint32_t(2)); }); });
(void)({ const Value t52726 = c2_28299; invoke(t52726, NM(184), SITE(33126), nullptr, uint32_t(0)); });
(void)({ const double t52727 = 0.8; set(c2_28299, NM(183), Value(t52727), SITE(33127)); t52727; });
(void)({ const Value t52728 = c2_28299; invoke(t52728, NM(180), SITE(33128), nullptr, uint32_t(0)); });
(void)({ const Value t52729 = c2_28299; ({ const Value t52730[] = {xa_28311, y_28310}; invoke(t52729, NM(187), SITE(33129), t52730, uint32_t(2)); }); });
(void)({ const Value t52731 = c2_28299; ({ const Value t52732[] = {Value((num(add(xa_28311, xb_28312)) / 2.0)), add(y_28310, Value((2.0 * m3_28304))), xb_28312, y_28310}; invoke(t52731, NM(243), SITE(33130), t52732, uint32_t(4)); }); });
(void)({ const Value t52733 = c2_28299; invoke(t52733, NM(184), SITE(33131), nullptr, uint32_t(0)); });
{ double k_28313 = 1.0;
for (; (k_28313 < 9.0); (k_28313 = (k_28313 + 1.0))) {
{
double u_28314 = (k_28313 / 9.0); Value x_28315 = ({ const Value t52735[] = {xa_28311, xb_28312, Value(u_28314)}; call(G.mix3_257, undefined, t52735, uint32_t(3)); }); Value Y_28316 = add(add(y_28310, Value(((((((4.0 * m3_28304) * u_28314) * (1.0 - u_28314)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_28304))); Value l_28317 = element(C6_28305, ((Jmod(({ double t52737 = k_28313; (t52737 + (i_28306 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t52736 = k_28313; (t52736 + (i_28306 * 3.0)); })), 5.0)));
(void)({ const Value t52744 = ({ const Value t52738 = K_28296; ({ const Value t52739[] = {({ const Value t52740 = K_28296; ({ const Value t52741[] = {({ const Value t52742 = get(K_28296, NM(192), SITE(33132)); ({ const Value t52743[] = {l_28317}; invoke(t52742, NM(297), SITE(33133), t52743, uint32_t(1)); }); }), l_28317, get(get(K_28296, NM(192), SITE(33134)), NM(224), SITE(33135))}; invoke(t52740, NM(264), SITE(33136), t52741, uint32_t(3)); }); })}; invoke(t52738, NM(263), SITE(33137), t52739, uint32_t(1)); }); }); set(c2_28299, NM(27), t52744, SITE(33138)); t52744; });
(void)({ const Value t52745 = c2_28299; invoke(t52745, NM(180), SITE(33139), nullptr, uint32_t(0)); });
(void)({ const Value t52746 = c2_28299; ({ const Value t52747[] = {x_28315, Y_28316, Value(Jmax(1.0, (0.13 * m3_28304))), Value(0.0), Value(G.TAU47_2980)}; invoke(t52746, NM(196), SITE(33140), t52747, uint32_t(5)); }); });
(void)({ const Value t52748 = c2_28299; invoke(t52748, NM(182), SITE(33141), nullptr, uint32_t(0)); });
if (truthy(({ const bool t52749 = less(get(get(K_28296, NM(192), SITE(33142)), NM(224), SITE(33143)), Value(0.1), 1); !t52749 ? Value(t52749) : Value(Jmod(k_28313, 2.0)); }))) {
(void)({ const Value t52750[] = {K_28296, x_28315, Y_28316, Value((1.1 * m3_28304)), l_28317, Value((0.5 * num(get(get(K_28296, NM(192), SITE(33144)), NM(224), SITE(33145)))))}; call(G.glow3_2514, undefined, t52750, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 93229
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value U2_28693 = c.fn->held_()[2]; const Value st4_28680 = c.fn->held_()[3]; const double C6_28771 = num(c.fn->held_()[4]); const Value r_28765 = c.fn->held_()[5]; const Value i_28764 = c.fn->held_()[6];   
return ({ Value t53791 = get(st4_28680, NM(34), SITE(33837)); f3176(K_28678, Q6_28679, U2_28693, t53791, C6_28771, 54.0, r_28765, i_28764, G.KIOSK_3043); });
}
// function 93274
Value w3255(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28688 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const Value thing2_28690 = c.fn->held_()[2]; const Value r_28765 = c.fn->held_()[3]; const Value busy3_28685 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value i_28764 = c.fn->held_()[6]; const Value Q6_28679 = c.fn->held_()[7];   
if (!f3234(Value(X_28766), Value(43.0), undefined, K_28678, Q6_28679)) {
return undefined;
}
(void)f3237(TX(1897), Value(X_28766), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_3045, seen2_28688, K_28678, Q6_28679);
if (less(({ const Value t53826[] = {Value(21.0)}; call(r_28765, undefined, t53826, uint32_t(1)); }), busy3_28685, 0)) {
(void)f3219(K_28678, Value((X_28766 - 0.4)), Value(42.9), ({ Obj* t53827 = object(4); copyInto(t53827, f3216(Value(std::floor((num(({ const Value t53828[] = {Value(22.0)}; call(r_28765, undefined, t53828, uint32_t(1)); })) * 1000000.0))))); t53827->put(NM(144), ({ Value t53830 = listed({TX(1197), TX(1341), TX(1342), TX(1197)}); element(t53830, double(i32((num(({ const Value t53829[] = {Value(23.0)}; call(r_28765, undefined, t53829, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53827->put(NM(145), Value(1.0)); t53827->put(NM(50), i_28764); Value{t53827}; }), MISSING);
}
if (({ Value t53832 = ({ const Value t53831[] = {Value(24.0)}; call(r_28765, undefined, t53831, uint32_t(1)); }); less(t53832, Value((num(busy3_28685) * 0.5)), 0); })) {
(void)f3219(K_28678, Value((X_28766 + 0.5)), Value(42.9), ({ Obj* t53833 = object(4); copyInto(t53833, f3216(Value(std::floor((num(({ const Value t53834[] = {Value(25.0)}; call(r_28765, undefined, t53834, uint32_t(1)); })) * 1000000.0))))); t53833->put(NM(144), TX(1342)); t53833->put(NM(145), Value((-1.0))); t53833->put(NM(50), add(i_28764, Value(4.0))); Value{t53833}; }), MISSING);
}
return undefined;
}
// flood 93480
Value f3293(Value K_28934, Value Q6_28935, Value U2_28936, Value X_28937, Value r_28938) { Globals& G = *now_; 
if (truthy(get(K_28934, NM(1632), SITE(34025)))) {
return ({ const Value t54194[] = {K_28934, Q6_28935, TX(2217), G.flood_6935, X_28937, Value(57.6), Value((less(r_28938, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_3052, undefined, t54194, uint32_t(9)); });
}
const Value t54196 = listOf(({ const Value t54195[] = {K_28934, Q6_28935, U2_28936, X_28937, Value(57.6)}; call(G.spot3_3053, undefined, t54195, uint32_t(5)); })); Value P15_28939 = element(t54196, 0.0); Value m3_28940 = element(t54196, 1.0); Value t_28941 = element(t54196, 2.0); const Value t54197 = K_28934; needObject(t54197); Value c2_28942 = get(t54197, NM(160), SITE(34026)); Value time_28943 = get(t54197, NM(154), SITE(34027)); double d_28944 = (less(r_28938, Value(0.5), 0) ? 1.0 : (-1.0)); double y_28945 = 11.0;
(void)({ const Value t54198 = P15_28939; ({ const Value t54199[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_28945)})})}), ({ const Value t54200[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_28941, undefined, t54200, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_28940))))}; invoke(t54198, NM(276), SITE(34028), t54199, uint32_t(3)); }); });
(void)({ const Value t54201 = P15_28939; ({ const Value t54202[] = {Value((-1.1)), Value((y_28945 - 0.1)), Value(2.2), Value(0.7), ({ const Value t54203[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28941, undefined, t54203, uint32_t(1)); }), Value(true)}; invoke(t54201, NM(113), SITE(34029), t54202, uint32_t(6)); }); });
Value g_28946 = ({ const Value t54204 = c2_28942; ({ const Value t54205[] = {({ const Value t54206 = P15_28939; ({ const Value t54207[] = {Value(0.0)}; invoke(t54206, NM(114), SITE(34030), t54207, uint32_t(1)); }); }), ({ const Value t54208 = P15_28939; ({ const Value t54209[] = {Value(y_28945)}; invoke(t54208, NM(271), SITE(34031), t54209, uint32_t(1)); }); }), ({ const Value t54210 = P15_28939; ({ const Value t54211[] = {Value((d_28944 * 8.0))}; invoke(t54210, NM(114), SITE(34032), t54211, uint32_t(1)); }); }), ({ const Value t54212 = P15_28939; ({ const Value t54213[] = {Value(0.0)}; invoke(t54212, NM(271), SITE(34033), t54213, uint32_t(1)); }); })}; invoke(t54204, NM(295), SITE(34034), t54205, uint32_t(4)); }); });
(void)({ const Value t54214 = g_28946; ({ const Value t54215[] = {Value(0.0), ({ const Value t54216 = K_28934; ({ const Value t54217[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t54216, NM(263), SITE(34035), t54217, uint32_t(2)); }); })}; invoke(t54214, NM(45), SITE(34036), t54215, uint32_t(2)); }); });
(void)({ const Value t54218 = g_28946; ({ const Value t54219[] = {Value(1.0), ({ const Value t54220 = K_28934; ({ const Value t54221[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t54220, NM(263), SITE(34037), t54221, uint32_t(2)); }); })}; invoke(t54218, NM(45), SITE(34038), t54219, uint32_t(2)); }); });
(void)({ const Value t54222 = g_28946; set(c2_28942, NM(27), t54222, SITE(34039)); t54222; });
(void)({ const Value t54223 = c2_28942; invoke(t54223, NM(180), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t54224 = c2_28942; ({ const Value t54225[] = {({ const Value t54226 = P15_28939; ({ const Value t54227[] = {Value((-0.9))}; invoke(t54226, NM(114), SITE(34041), t54227, uint32_t(1)); }); }), ({ const Value t54228 = P15_28939; ({ const Value t54229[] = {Value(y_28945)}; invoke(t54228, NM(271), SITE(34042), t54229, uint32_t(1)); }); })}; invoke(t54224, NM(187), SITE(34043), t54225, uint32_t(2)); }); });
(void)({ const Value t54230 = c2_28942; ({ const Value t54231[] = {({ const Value t54232 = P15_28939; ({ const Value t54233[] = {Value(0.9)}; invoke(t54232, NM(114), SITE(34044), t54233, uint32_t(1)); }); }), ({ const Value t54234 = P15_28939; ({ const Value t54235[] = {Value(y_28945)}; invoke(t54234, NM(271), SITE(34045), t54235, uint32_t(1)); }); })}; invoke(t54230, NM(186), SITE(34046), t54231, uint32_t(2)); }); });
(void)({ const Value t54236 = c2_28942; ({ const Value t54237[] = {({ const Value t54238 = P15_28939; ({ const Value t54239[] = {Value(((d_28944 * 8.0) + 5.0))}; invoke(t54238, NM(114), SITE(34047), t54239, uint32_t(1)); }); }), ({ const Value t54240 = P15_28939; ({ const Value t54241[] = {Value(0.0)}; invoke(t54240, NM(271), SITE(34048), t54241, uint32_t(1)); }); })}; invoke(t54236, NM(186), SITE(34049), t54237, uint32_t(2)); }); });
(void)({ const Value t54242 = c2_28942; ({ const Value t54243[] = {({ const Value t54244 = P15_28939; ({ const Value t54245[] = {Value(((d_28944 * 8.0) - 5.0))}; invoke(t54244, NM(114), SITE(34050), t54245, uint32_t(1)); }); }), ({ const Value t54246 = P15_28939; ({ const Value t54247[] = {Value(0.0)}; invoke(t54246, NM(271), SITE(34051), t54247, uint32_t(1)); }); })}; invoke(t54242, NM(186), SITE(34052), t54243, uint32_t(2)); }); });
(void)({ const Value t54248 = c2_28942; invoke(t54248, NM(182), SITE(34053), nullptr, uint32_t(0)); });
(void)({ const Value t54249 = TX(2218); set(c2_28942, NM(27), t54249, SITE(34054)); t54249; });
for (Walk t54250(listed({Value((-0.7)), Value(0.1)})); t54250.next();) { Value x_28947 = t54250.now();
(void)({ const Value t54251 = c2_28942; ({ const Value t54252[] = {({ const Value t54253 = P15_28939; ({ const Value t54254[] = {x_28947}; invoke(t54253, NM(114), SITE(34055), t54254, uint32_t(1)); }); }), ({ const Value t54255 = P15_28939; ({ const Value t54256[] = {Value((y_28945 + 0.4))}; invoke(t54255, NM(271), SITE(34056), t54256, uint32_t(1)); }); }), Value((0.6 * num(m3_28940))), Value((0.32 * num(m3_28940)))}; invoke(t54251, NM(46), SITE(34057), t54252, uint32_t(4)); }); });
}
(void)({ const Value t54257[] = {K_28934, ({ const Value t54258 = P15_28939; ({ const Value t54259[] = {Value(0.0)}; invoke(t54258, NM(114), SITE(34058), t54259, uint32_t(1)); }); }), ({ const Value t54260 = P15_28939; ({ const Value t54261[] = {Value((y_28945 + 0.2))}; invoke(t54260, NM(271), SITE(34059), t54261, uint32_t(1)); }); }), Value((3.4 * num(m3_28940))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2514, undefined, t54257, uint32_t(6)); });
(void)({ const Value t54264 = ({ const Value t54262 = K_28934; ({ const Value t54263[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t54262, NM(263), SITE(34060), t54263, uint32_t(2)); }); }); set(c2_28942, NM(27), t54264, SITE(34061)); t54264; });
{ double i_28948 = 0.0;
for (; (i_28948 < 16.0); (i_28948 = (i_28948 + 1.0))) {
{
const Value t54266 = listOf(f62(time_28943, Value(0.03), Value(i_28948), Value(19.0))); Value u_28949 = element(t54266, 0.0); Value r4_28950 = element(t54266, 1.0); double Y_28951 = (y_28945 * (1.0 - num(u_28949))); double w_28952 = (1.0 + ((1.0 - (Y_28951 / y_28945)) * 5.0));
(void)({ const Value t54267 = c2_28942; ({ const Value t54268[] = {({ const Value t54269 = P15_28939; ({ const Value t54270[] = {Value(({ double t54272 = ((d_28944 * 8.0) * num(u_28949)); (t54272 + (((num(({ const Value t54271[] = {Value(1.0)}; call(r4_28950, undefined, t54271, uint32_t(1)); })) - 0.5) * 1.6) * w_28952)); }))}; invoke(t54269, NM(114), SITE(34062), t54270, uint32_t(1)); }); }), ({ const Value t54273 = P15_28939; ({ const Value t54274[] = {Value(Y_28951)}; invoke(t54273, NM(271), SITE(34063), t54274, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t54267, NM(46), SITE(34064), t54268, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3293(const Call& c) { (void)c;  return Value(f3293(c[0], c[1], c[2], c[3], c[4])); }
// function 94265
Value w3368(const Call& c) { (void)c;     Value B13_29489 = c[0]; 
(void)({ const Value t55611 = B13_29489; ({ const Value t55612[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t55611, NM(113), SITE(34923), t55612, uint32_t(5)); }); });
(void)({ const Value t55613 = B13_29489; ({ const Value t55614[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t55613, NM(113), SITE(34924), t55614, uint32_t(6)); }); });
return undefined;
}
// lightOn 94419
Value f3397(Value E2_29596, double az_29597, double el2_29598, Value body3_29599) { Globals& G = *now_; 
Value s2_29600 = ({ const Value t55781 = body3_29599; truthy(t55781) ? t55781 : get(get(E2_29596, NM(347), SITE(35058)), NM(292), SITE(35059)); }); double da_29601 = (num(get(s2_29600, NM(353), SITE(35060))) - az_29597); double x_29602 = (std::cos(num(get(s2_29600, NM(350), SITE(35061)))) * std::sin(da_29601)); double z_29603 = (std::cos(num(get(s2_29600, NM(350), SITE(35062)))) * std::cos(da_29601)); double y_29604 = std::sin(num(get(s2_29600, NM(350), SITE(35063)))); double up6_29605 = ((y_29604 * std::cos(el2_29598)) - (z_29603 * std::sin(el2_29598))); double to2_29606 = ((y_29604 * std::sin(el2_29598)) + (z_29603 * std::cos(el2_29598)));
return listed({Value(({ double t55782 = (Jround(((std::atan2((-up6_29605), x_29602) / G.TAU49_3064) * 40.0)) / 40.0); (t55782 * G.TAU49_3064); })), Value((Jround((num(({ const Value t55783[] = {Value(((1.0 - to2_29606) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_256, undefined, t55783, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// folk 95381
Value f3441(Value q2_30080, double i_30081) { 
(void)({ const Value t56824 = q2_30080; Value t56823 = get(t56824, NM(157), SITE(35631)); if (!truthy(t56823)) { t56823 = Value(array()); set(t56824, NM(157), t56823, SITE(35632)); } t56823; });
return ({ const Value t56826 = get(q2_30080, NM(157), SITE(35633)); const Value t56827 = Value(i_30081); Value t56825 = element(t56826, t56827); if (!truthy(t56825)) { t56825 = ({ const Value t56828 = Value(function(w3442, "", 0, {q2_30080, Value(i_30081)}, 2)); call(t56828, undefined, nullptr, uint32_t(0)); }); put(t56826, t56827, t56825); } t56825; });
}
// r 95386
Value f3443(double k_30091, double sd_30087, Box* e_30088) { Globals& G = *now_; 
return ({ const Value t56842[] = {Value(sd_30087), add(Value(40.0), e_30088->v), Value(k_30091)}; call(G.hash_260, undefined, t56842, uint32_t(3)); });
}
// function 98947
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double w_31276 = num(c.fn->held_()[1]); const Value s2_31278 = c.fn->held_()[2];  Value K2_31296 = c[0]; Value P16_31297 = c[1]; 
return ({ const Value t59492[] = {K2_31296, P16_31297, add(a2_31275, Value((w_31276 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t59493[] = {listed({TX(2313), TX(2291), TX(2314)}), ({ const Value t59494[] = {s2_31278, Value(9.0)}; call(G.hash_260, undefined, t59494, uint32_t(2)); })}; call(G.pickOf3_3297, undefined, t59493, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3255, undefined, t59492, uint32_t(10)); });
}
// function 99275
Value w3631(const Call& c) { (void)c;     Value v_31510 = c[0]; 
return Value((num(v_31510) * 0.94));
}
// deck 99320
Value f3640(Value K_31544, Value on13_31545, double Zn_31546, double Zf_31547, double H6_31548) { Globals& G = *now_; if (missing(Zn_31546)) Zn_31546 = 37.5; if (missing(Zf_31547)) Zf_31547 = 46.5; if (missing(H6_31548)) H6_31548 = 13.0; 
const Value t60093 = K_31544; needObject(t60093); Value c2_31549 = get(t60093, NM(160), SITE(37476)); Value L3_31550 = get(t60093, NM(192), SITE(37477)); Value css12_31551 = get(t60093, NM(263), SITE(37478)); Value mixc17_31552 = get(t60093, NM(264), SITE(37479)); Value world_31553 = get(t60093, NM(150), SITE(37480)); Value PX_31554 = get(t60093, NM(323), SITE(37481)); Value PY_31555 = get(t60093, NM(324), SITE(37482)); Value f3_31556 = get(t60093, NM(202), SITE(37483)); Value dz_31557 = get(t60093, NM(314), SITE(37484)); double S37_31558 = 34.0; double x02_31559 = (num(get(K_31544, NM(148), SITE(37485))) - 40.0); Value x12_31560 = add(get(K_31544, NM(149), SITE(37486)), Value(60.0)); double m3_31561 = (num(f3_31556) / num(add(Value(Zn_31546), dz_31557))); Value con_31562 = ({ const Value t60095 = ({ const Value t60094[] = {K_31544}; call(G.near6_2510, undefined, t60094, uint32_t(1)); }); ({ const Value t60096[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t60095, undefined, t60096, uint32_t(1)); }); }); Value dk_31563 = ({ const Value t60098 = ({ const Value t60097[] = {K_31544}; call(G.near6_2510, undefined, t60097, uint32_t(1)); }); ({ const Value t60099[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t60098, undefined, t60099, uint32_t(1)); }); }); Value under14_31564 = ({ const Value t60100[] = {({ const Value t60101[] = {({ const Value t60102 = L3_31550; ({ const Value t60103[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t60102, NM(297), SITE(37487), t60103, uint32_t(1)); }); }), get(L3_31550, NM(79), SITE(37488)), Value(0.3)}; call(mixc17_31552, undefined, t60101, uint32_t(3)); })}; call(css12_31551, undefined, t60100, uint32_t(1)); }); Value runs5_31565 = Value(array()); double far7_31566 = 476.0; double end_31567 = (std::ceil((num(add(x12_31560, Value(far7_31566))) / S37_31558)) * S37_31558);
Value a2_31568 = null;
{ double X_31569 = (std::floor(((x02_31559 - far7_31566) / S37_31558)) * S37_31558);
for (; (X_31569 <= end_31567); (void)(X_31569 = (X_31569 + S37_31558))) {
{
Value q2_31570 = ({ const bool t60106 = (X_31569 < end_31567); !t60106 ? Value(t60106) : ({ const Value t60105[] = {Value((X_31569 + (S37_31558 / 2.0)))}; call(on13_31545, undefined, t60105, uint32_t(1)); }); });
if (truthy(({ const Value t60107 = q2_31570; !truthy(t60107) ? t60107 : Value(equal(a2_31568, null)); }))) {
(void)(a2_31568 = Value(X_31569));
}
if ((!truthy(q2_31570) && !equal(a2_31568, null))) {
{
if ((((({ double t60108 = X_31569; (t60108 - num(a2_31568)); }) > 400.0) && (X_31569 > x02_31559)) && less(a2_31568, x12_31560, 0))) {
(void)({ const Value t60109 = runs5_31565; ({ const Value t60110[] = {listed({a2_31568, Value(X_31569)})}; invoke(t60109, NM(2), SITE(37489), t60110, uint32_t(1)); }); });
}
(void)(a2_31568 = null);
}
}
}
} }
for (Walk t60111(runs5_31565); t60111.next();) { const Value t60112 = listOf(t60111.now()); Value a0_31571 = element(t60112, 0.0); Value b0_31572 = element(t60112, 1.0);
{
Value zn_31574 = Value(function(w3642, "zn", 1, {Value(Zn_31546), Value(H6_31548), a0_31571, b0_31572}, 2)); Value wall5_31576 = Value(function(w3644, "wall5", 1, {Value(H6_31548), a0_31571, b0_31572}, 2)); Value l_31577 = Value(array()); double v0_31578 = Jmax(num(a0_31571), (std::floor((x02_31559 / S37_31558)) * S37_31558)); double v1_31579 = Jmin(num(b0_31572), num(x12_31560));
{ double X_31589 = v0_31578;
for (; (X_31589 < v1_31579); (void)(X_31589 = (X_31589 + 8.5))) {
(void)({ const Value t60114 = l_31577; ({ const Value t60115[] = {Value(X_31589)}; invoke(t60114, NM(2), SITE(37490), t60115, uint32_t(1)); }); });
} }
(void)({ const Value t60116 = l_31577; ({ const Value t60117[] = {Value(v1_31579)}; invoke(t60116, NM(2), SITE(37491), t60117, uint32_t(1)); }); });
if (less(lengthOf(l_31577, SITE(37492)), Value(2.0), 0)) {
continue;
}
{ double X_31590 = (v0_31578 + (S37_31558 / 2.0));
for (; (X_31590 < v1_31579); (void)(X_31590 = (X_31590 + S37_31558))) {
{
double h4_31591 = f3641(Value(X_31590), H6_31548, a0_31571, b0_31572);
if ((h4_31591 < 5.4)) {
continue;
}
Value P15_31592 = ({ const Value t60119[] = {K_31544, ({ const Value t60120[] = {Value(X_31590), Value((Zf_31547 - 1.0))}; call(PX_31554, undefined, t60120, uint32_t(2)); }), ({ const Value t60121[] = {({ const Value t60122 = world_31553; ({ const Value t60123[] = {Value(X_31590)}; invoke(t60122, NM(42), SITE(37493), t60123, uint32_t(1)); }); }), Value((Zf_31547 - 1.0))}; call(PY_31555, undefined, t60121, uint32_t(2)); }), Value((num(f3_31556) / num(add(Value((Zf_31547 - 1.0)), dz_31557))))}; call(G.pen6_3233, undefined, t60119, uint32_t(4)); }); double w_31593 = ((h4_31591 < (H6_31548 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t60124 = P15_31592; ({ const Value t60125[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_31591 - 3.0))}), listed({Value((-w_31593)), Value((h4_31591 - 0.8))}), listed({Value(w_31593), Value((h4_31591 - 0.8))}), listed({Value(1.0), Value((h4_31591 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_31562}; invoke(t60124, NM(275), SITE(37494), t60125, uint32_t(2)); }); });
(void)({ const Value t60126 = P15_31592; ({ const Value t60127[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t60129 = ({ const Value t60128[] = {K_31544}; call(G.near6_2510, undefined, t60128, uint32_t(1)); }); ({ const Value t60130[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t60129, undefined, t60130, uint32_t(1)); }); })}; invoke(t60126, NM(113), SITE(37495), t60127, uint32_t(5)); }); });
(void)({ const Value t60131 = P15_31592; ({ const Value t60132[] = {({ const Value t60133 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60134[] = {Value(function(w3645, "", 1, {}, 2))}; invoke(t60133, NM(16), SITE(37496), t60134, uint32_t(1)); }); }), ({ const Value t60136 = ({ const Value t60135[] = {K_31544}; call(G.near6_2510, undefined, t60135, uint32_t(1)); }); ({ const Value t60137[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t60136, undefined, t60137, uint32_t(1)); }); }), Value(2.0)}; invoke(t60131, NM(276), SITE(37497), t60132, uint32_t(3)); }); });
}
} }
Value back5_31581 = Value(function(w3648, "back5", 0, {Value(Zf_31547)}, 2));
(void)f3646(zn_31574, wall5_31576, back5_31581, wall5_31576, under14_31564, c2_31549, l_31577, PX_31554, PY_31555, world_31553);
(void)({ const Value t60138 = c2_31549; invoke(t60138, NM(180), SITE(37498), nullptr, uint32_t(0)); });
{ double X_31605 = v0_31578;
for (; (X_31605 < v1_31579); (void)(X_31605 = (X_31605 + (S37_31558 / 4.0)))) {
if (truthy(f3644(Value(X_31605), H6_31548, a0_31571, b0_31572))) {
{
(void)({ const Value t60140 = c2_31549; ({ const Value t60141[] = {({ const Value t60142[] = {Value(X_31605), Value(f3642(Value(X_31605), Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60142, uint32_t(2)); }), ({ double t60143 = X_31605; double t60144 = f3642(Value(X_31605), Zn_31546, H6_31548, a0_31571, b0_31572); f3643(Value(t60143), Value(t60144), Value(f3644(Value(X_31605), H6_31548, a0_31571, b0_31572)), PY_31555, world_31553); })}; invoke(t60140, NM(187), SITE(37499), t60141, uint32_t(2)); }); });
(void)({ const Value t60145 = c2_31549; ({ const Value t60146[] = {({ const Value t60147[] = {Value(X_31605), Value(Zf_31547)}; call(PX_31554, undefined, t60147, uint32_t(2)); }), ({ double t60148 = X_31605; f3643(Value(t60148), Value(Zf_31547), Value(f3644(Value(X_31605), H6_31548, a0_31571, b0_31572)), PY_31555, world_31553); })}; invoke(t60145, NM(186), SITE(37500), t60146, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t60150 = ({ const Value t60149[] = {G.BLACK20_3225, Value(0.22)}; call(css12_31551, undefined, t60149, uint32_t(2)); }); set(c2_31549, NM(179), t60150, SITE(37501)); t60150; });
(void)({ const double t60151 = 1.0; set(c2_31549, NM(183), Value(t60151), SITE(37502)); t60151; });
(void)({ const Value t60152 = c2_31549; invoke(t60152, NM(184), SITE(37503), nullptr, uint32_t(0)); });
if (truthy(({ const Value t60153 = l_31577; ({ const Value t60154[] = {Value(function(w3651, "", 1, {Value(H6_31548), a0_31571, b0_31572}, 2))}; invoke(t60153, NM(56), SITE(37504), t60154, uint32_t(1)); }); }))) {
{
(void)({ Value t60155 = f3649(1.0, H6_31548, a0_31571, b0_31572); f3646(back5_31581, t60155, back5_31581, f3649((-0.2), H6_31548, a0_31571, b0_31572), dk_31563, c2_31549, l_31577, PX_31554, PY_31555, world_31553); });
(void)({ Value t60159 = f3649(0.0, H6_31548, a0_31571, b0_31572); Value t60160 = f3649(0.0, H6_31548, a0_31571, b0_31572); f3646(zn_31574, t60159, back5_31581, t60160, ({ const Value t60157 = ({ const Value t60156[] = {K_31544}; call(G.near6_2510, undefined, t60156, uint32_t(1)); }); ({ const Value t60158[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t60157, undefined, t60158, uint32_t(1)); }); }), c2_31549, l_31577, PX_31554, PY_31555, world_31553); });
}
}
{ double e_31607 = 0.0;
for (; (e_31607 < 12.0); (e_31607 = (e_31607 + 1.0))) {
{
double way3_31608 = 520.0; double v_31609 = (truthy(double(i32(e_31607) & i32(1.0))) ? 15.5 : (-14.5)); Value X_31610 = ({ double t60166 = (std::floor((num(get(K_31544, NM(78), SITE(37505))) / way3_31608)) * way3_31608); add(Value(t60166), ({ const Value t60162[] = {Value(({ double t60165 = ({ double t60163 = (num(get(K_31544, NM(154), SITE(37506))) * v_31609); (t60163 + ((e_31607 * way3_31608) / 12.0)); }); (t60165 + (23.0 * num(({ const Value t60164[] = {Value(5.0), Value(e_31607)}; call(G.hash_260, undefined, t60164, uint32_t(2)); })))); })), Value(way3_31608)}; call(G.mod2_3296, undefined, t60162, uint32_t(2)); })); }); Value q2_31611 = (less(X_31610, Value((num(get(K_31544, NM(78), SITE(37508))) - (way3_31608 / 2.0))), 0) ? add(X_31610, Value(way3_31608)) : (less(X_31610, add(get(K_31544, NM(78), SITE(37507)), Value((way3_31608 / 2.0))), 1) ? Value((num(X_31610) - way3_31608)) : X_31610)); Value seen2_31612 = ({ const Value t60167[] = {Value(({ double t60168 = (num(q2_31611) - num(a0_31571)); Jmin(t60168, (num(b0_31572) - num(q2_31611))); })), Value(8.0), Value(34.0)}; call(G.ease_259, undefined, t60167, uint32_t(3)); });
if (((less(q2_31611, Value(v0_31578), 0) || less(q2_31611, Value(v1_31579), 1)) || less(seen2_31612, Value(0.02), 0))) {
continue;
}
double z_31613 = ({ double t60169 = (truthy(double(i32(e_31607) & i32(1.0))) ? 40.0 : 44.0); Jmax(t60169, (f3642(q2_31611, Zn_31546, H6_31548, a0_31571, b0_31572) + 1.4)); }); bool big3_31614 = less(({ const Value t60170[] = {Value(6.0), Value(e_31607)}; call(G.hash_260, undefined, t60170, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t60171 = c2_31549; invoke(t60171, NM(35), SITE(37509), nullptr, uint32_t(0)); });
(void)({ const Value t60172 = c2_31549; const Value t60174 = get(t60172, NM(30), SITE(37510)); const double t60175 = (num(t60174) * num(seen2_31612)); set(t60172, NM(30), Value(t60175), SITE(37511)); t60175; });
(void)({ const Value t60176 = c2_31549; ({ const Value t60177[] = {({ const Value t60178[] = {q2_31611, Value(z_31613)}; call(PX_31554, undefined, t60178, uint32_t(2)); }), f3643(q2_31611, Value(z_31613), Value(f3641(q2_31611, H6_31548, a0_31571, b0_31572)), PY_31555, world_31553)}; invoke(t60176, NM(201), SITE(37512), t60177, uint32_t(2)); }); });
(void)({ const Value t60179 = c2_31549; ({ const Value t60180[] = {Value((-std::atan((({ double t60181 = f3641(add(q2_31611, Value(2.0)), H6_31548, a0_31571, b0_31572); (t60181 - f3641(Value((num(q2_31611) - 2.0)), H6_31548, a0_31571, b0_31572)); }) / 4.0))))}; invoke(t60179, NM(650), SITE(37513), t60180, uint32_t(1)); }); });
Value P15_31615 = ({ const Value t60182[] = {K_31544, Value(0.0), Value(0.0), Value((num(f3_31556) / num(add(Value(z_31613), dz_31557))))}; call(G.pen6_3233, undefined, t60182, uint32_t(4)); });
(void)({ const Value t60183 = P15_31615; ({ const Value t60184[] = {Value((-3.0)), Value(0.0), Value((big3_31614 ? 7.0 : 4.2)), Value((big3_31614 ? 3.2 : 1.7)), ({ const Value t60186 = ({ const Value t60185[] = {K_31544}; call(G.near6_2510, undefined, t60185, uint32_t(1)); }); ({ const Value t60187[] = {(big3_31614 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t60189 = G.BAND_3229; element(t60189, double(i32((num(({ const Value t60188[] = {Value(7.0), Value(e_31607)}; call(G.hash_260, undefined, t60188, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t60186, undefined, t60187, uint32_t(1)); }); })}; invoke(t60183, NM(113), SITE(37514), t60184, uint32_t(5)); }); });
if (less(({ const Value t60190[] = {K_31544}; call(G.eve3_3242, undefined, t60190, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60191[] = {K_31544, ({ const Value t60192 = P15_31615; ({ const Value t60193[] = {Value(((v_31609 > 0.0) ? (big3_31614 ? 4.0 : 1.2) : (-3.0)))}; invoke(t60192, NM(114), SITE(37515), t60193, uint32_t(1)); }); }), ({ const Value t60194 = P15_31615; ({ const Value t60195[] = {Value(1.0)}; invoke(t60194, NM(271), SITE(37516), t60195, uint32_t(1)); }); }), Value((2.6 * num(get(P15_31615, NM(265), SITE(37517))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t60196[] = {K_31544}; call(G.eve3_3242, undefined, t60196, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60191, uint32_t(6)); });
}
(void)({ const Value t60197 = c2_31549; invoke(t60197, NM(40), SITE(37518), nullptr, uint32_t(0)); });
}
} }
(void)f3646(zn_31574, f3649(1.0, H6_31548, a0_31571, b0_31572), zn_31574, wall5_31576, con_31562, c2_31549, l_31577, PX_31554, PY_31555, world_31553);
(void)({ const Value t60198 = c2_31549; invoke(t60198, NM(180), SITE(37519), nullptr, uint32_t(0)); });
(void)({ const Value t60199 = l_31577; ({ const Value t60200[] = {Value(function(w3652, "", 2, {c2_31549, PX_31554, zn_31574, Value(Zn_31546), Value(H6_31548), a0_31571, b0_31572, PY_31555, world_31553}, 2))}; invoke(t60199, NM(21), SITE(37520), t60200, uint32_t(1)); }); });
(void)({ const Value t60202 = ({ const Value t60201[] = {G.BLACK20_3225, Value(0.28)}; call(css12_31551, undefined, t60201, uint32_t(2)); }); set(c2_31549, NM(179), t60202, SITE(37521)); t60202; });
(void)({ const double t60203 = 1.0; set(c2_31549, NM(183), Value(t60203), SITE(37522)); t60203; });
(void)({ const Value t60204 = c2_31549; invoke(t60204, NM(184), SITE(37523), nullptr, uint32_t(0)); });
(void)({ Value t60205 = f3649(1.1, H6_31548, a0_31571, b0_31572); f3646(zn_31574, t60205, zn_31574, f3649(1.0, H6_31548, a0_31571, b0_31572), dk_31563, c2_31549, l_31577, PX_31554, PY_31555, world_31553); });
(void)({ const Value t60206 = c2_31549; invoke(t60206, NM(180), SITE(37524), nullptr, uint32_t(0)); });
{ double X_31618 = v0_31578;
for (; (X_31618 < v1_31579); (void)(X_31618 = (X_31618 + 8.5))) {
{
(void)({ const Value t60208 = c2_31549; ({ const Value t60209[] = {({ const Value t60210[] = {Value(X_31618), Value(f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60210, uint32_t(2)); }), ({ double t60211 = X_31618; double t60212 = f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572); f3643(Value(t60211), Value(t60212), Value((f3641(Value(X_31618), H6_31548, a0_31571, b0_31572) + 1.0)), PY_31555, world_31553); })}; invoke(t60208, NM(187), SITE(37525), t60209, uint32_t(2)); }); });
(void)({ const Value t60213 = c2_31549; ({ const Value t60214[] = {({ const Value t60215[] = {Value(X_31618), Value(f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572))}; call(PX_31554, undefined, t60215, uint32_t(2)); }), ({ double t60216 = X_31618; double t60217 = f3642(Value(X_31618), Zn_31546, H6_31548, a0_31571, b0_31572); f3643(Value(t60216), Value(t60217), Value(f3644(Value(X_31618), H6_31548, a0_31571, b0_31572)), PY_31555, world_31553); })}; invoke(t60213, NM(186), SITE(37526), t60214, uint32_t(2)); }); });
}
} }
(void)({ const Value t60219 = ({ const Value t60218[] = {G.BLACK20_3225, Value(0.12)}; call(css12_31551, undefined, t60218, uint32_t(2)); }); set(c2_31549, NM(179), t60219, SITE(37527)); t60219; });
(void)({ const Value t60220 = c2_31549; invoke(t60220, NM(184), SITE(37528), nullptr, uint32_t(0)); });
if (less(({ const Value t60221[] = {K_31544}; call(G.eve3_3242, undefined, t60221, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_31619 = (std::ceil((v0_31578 / 34.0)) * 34.0);
for (; (X_31619 < v1_31579); (void)(X_31619 = (X_31619 + 34.0))) {
{
double z_31620 = f3642(Value(X_31619), Zn_31546, H6_31548, a0_31571, b0_31572); Value x_31621 = ({ const Value t60223[] = {Value(X_31619), Value(z_31620)}; call(PX_31554, undefined, t60223, uint32_t(2)); }); Value y_31622 = ({ double t60224 = X_31619; f3643(Value(t60224), Value(z_31620), Value((f3641(Value(X_31619), H6_31548, a0_31571, b0_31572) + 8.0)), PY_31555, world_31553); });
(void)({ const Value t60225 = c2_31549; invoke(t60225, NM(180), SITE(37529), nullptr, uint32_t(0)); });
(void)({ const Value t60226 = c2_31549; ({ const Value t60227[] = {x_31621, ({ double t60228 = X_31619; f3643(Value(t60228), Value(z_31620), Value((f3641(Value(X_31619), H6_31548, a0_31571, b0_31572) + 1.0)), PY_31555, world_31553); })}; invoke(t60226, NM(187), SITE(37530), t60227, uint32_t(2)); }); });
(void)({ const Value t60229 = c2_31549; ({ const Value t60230[] = {x_31621, y_31622}; invoke(t60229, NM(186), SITE(37531), t60230, uint32_t(2)); }); });
(void)({ const Value t60231 = c2_31549; ({ const Value t60232[] = {add(x_31621, Value((1.6 * m3_31561))), Value((num(y_31622) - (0.3 * m3_31561)))}; invoke(t60231, NM(186), SITE(37532), t60232, uint32_t(2)); }); });
(void)({ const Value t60233 = dk_31563; set(c2_31549, NM(179), t60233, SITE(37533)); t60233; });
(void)({ const double t60234 = 1.4; set(c2_31549, NM(183), Value(t60234), SITE(37534)); t60234; });
(void)({ const Value t60235 = c2_31549; invoke(t60235, NM(184), SITE(37535), nullptr, uint32_t(0)); });
(void)({ const Value t60236[] = {K_31544, add(x_31621, Value((1.6 * m3_31561))), y_31622, Value((3.4 * m3_31561)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t60237[] = {K_31544}; call(G.eve3_3242, undefined, t60237, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60236, uint32_t(6)); });
}
} }
}
{ double X_31623 = ((std::ceil((v0_31578 / 238.0)) * 238.0) - 178.0);
for (; (X_31623 < v1_31579); (void)(X_31623 = (X_31623 + 238.0))) {
{
if ((((X_31623 < v0_31578) || (f3641(Value((X_31623 - 4.0)), H6_31548, a0_31571, b0_31572) < (H6_31548 - 0.1))) || (f3641(Value((X_31623 + 8.0)), H6_31548, a0_31571, b0_31572) < (H6_31548 - 0.1)))) {
continue;
}
Value P15_31624 = ({ const Value t60239[] = {K_31544, ({ const Value t60240[] = {Value(X_31623), Value(Zn_31546)}; call(PX_31554, undefined, t60240, uint32_t(2)); }), f3643(Value(X_31623), Value(Zn_31546), Value(H6_31548), PY_31555, world_31553), Value(m3_31561)}; call(G.pen6_3233, undefined, t60239, uint32_t(4)); });
(void)({ const Value t60241 = P15_31624; ({ const Value t60242[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_31563, Value(1.8)}; invoke(t60241, NM(276), SITE(37536), t60242, uint32_t(3)); }); });
(void)f3653(K_31544, P15_31624, (-1.6), 3.4, 6.8, 3.0, X_31623, undefined);
}
} }
}
}
return undefined;
}
// H6 99671
Value f3677(Value X_31841, Value world_31834) { 
return ({ const Value t60838 = world_31834; ({ const Value t60839[] = {X_31841}; invoke(t60838, NM(42), SITE(37866), t60839, uint32_t(1)); }); });
}
// shrine2 99891
Value f3700(Value K_31950, Value P15_31951, double x_31952, double w_31953, Value o_31954) { Globals& G = *now_; if (missing(o_31954)) o_31954 = Value(object()); 
Value f3_31955 = ({ const Value t61071[] = {K_31950}; call(G.near6_2510, undefined, t61071, uint32_t(1)); }); Value s2_31956 = ({ const Value t61072 = get(o_31954, NM(78), SITE(38018)); truthy(t61072) ? t61072 : Value(1.0); }); Value red_31957 = get(o_31954, NM(24), SITE(38019)); Value wood4_31958 = ({ const Value t61073[] = {(truthy(red_31957) ? G.VERM_3227 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_31955, undefined, t61073, uint32_t(1)); }); Value top3_31959 = ({ const Value t61074[] = {({ const Value t61077 = get(o_31954, NM(279), SITE(38020)); truthy(t61077) ? t61077 : ({ Value t61076 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3340, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t61076, ({ const Value t61075[] = {s2_31956, Value(3.0)}; call(G.mod2_3296, undefined, t61075, uint32_t(2)); })); }); })}; call(f3_31955, undefined, t61074, uint32_t(1)); }); double h4_31960 = (w_31953 * 0.3);
(void)({ const Value t61078 = P15_31951; ({ const Value t61079[] = {Value(((x_31952 - (w_31953 / 2.0)) - 0.6)), Value(0.0), Value((w_31953 + 1.2)), Value(0.8), ({ const Value t61080[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31955, undefined, t61080, uint32_t(1)); })}; invoke(t61078, NM(113), SITE(38021), t61079, uint32_t(5)); }); });
(void)({ const Value t61081 = P15_31951; ({ const Value t61082[] = {listed({listed({Value((x_31952 - (w_31953 * 0.18))), Value(0.0)}), listed({Value((x_31952 - (w_31953 * 0.16))), Value(0.8)}), listed({Value((x_31952 + (w_31953 * 0.16))), Value(0.8)}), listed({Value((x_31952 + (w_31953 * 0.18))), Value(0.0)})}), ({ const Value t61083[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_31955, undefined, t61083, uint32_t(1)); })}; invoke(t61081, NM(275), SITE(38022), t61082, uint32_t(2)); }); });
(void)({ const Value t61084[] = {K_31950, P15_31951, Value(x_31952), Value(w_31953), Value(0.8), Value(h4_31960), Value(5.0), red_31957, s2_31956}; call(G.bays_3345, undefined, t61084, uint32_t(9)); });
(void)({ const Value t61085[] = {K_31950, P15_31951, Value(x_31952), Value(w_31953), Value((h4_31960 + 0.8)), Value((w_31953 * 0.32)), top3_31959, made(SHAPE(574), {TX(190), Value((w_31953 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3251, undefined, t61085, uint32_t(8)); });
(void)({ const Value t61086[] = {K_31950, P15_31951, Value(x_31952), Value((w_31953 * 0.52)), Value(((h4_31960 + 0.8) + (w_31953 * 0.32))), wood4_31958, Value((w_31953 * 0.07))}; call(G.chigi_3252, undefined, t61086, uint32_t(7)); });
(void)({ const Value t61087 = P15_31951; ({ const Value t61088[] = {listed({listed({Value((x_31952 - (w_31953 * 0.24))), Value((h4_31960 + 1.0))}), listed({Value((x_31952 - (w_31953 * 0.02))), Value(((h4_31960 + 1.0) + (w_31953 * 0.12)))}), listed({Value(x_31952), Value(((h4_31960 + 1.1) + (w_31953 * 0.13)))}), listed({Value((x_31952 + (w_31953 * 0.02))), Value(((h4_31960 + 1.0) + (w_31953 * 0.12)))}), listed({Value((x_31952 + (w_31953 * 0.24))), Value((h4_31960 + 1.0))})}), top3_31959}; invoke(t61087, NM(275), SITE(38023), t61088, uint32_t(2)); }); });
(void)({ const Value t61089[] = {K_31950, P15_31951, Value((x_31952 - (w_31953 * 0.2))), Value((x_31952 + (w_31953 * 0.2))), Value((h4_31960 + 0.9)), Value(0.5)}; call(G.rope_3254, undefined, t61089, uint32_t(6)); });
(void)({ const Value t61090 = P15_31951; ({ const Value t61091[] = {Value((x_31952 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t61092[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_31955, undefined, t61092, uint32_t(1)); })}; invoke(t61090, NM(113), SITE(38024), t61091, uint32_t(5)); }); });
(void)({ const Value t61093 = P15_31951; ({ const Value t61094[] = {listed({listed({listed({Value(x_31952), Value((h4_31960 + 0.8))}), listed({Value((x_31952 + (0.04 * std::sin(num(get(K_31950, NM(154), SITE(38025))))))), Value(1.8)})})}), ({ const Value t61095[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_31955, undefined, t61095, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_31951, NM(265), SITE(38026))))))}; invoke(t61093, NM(276), SITE(38027), t61094, uint32_t(3)); }); });
if (!equal(get(o_31954, NM(1642), SITE(38028)), Value(false))) {
{
(void)({ const Value t61096[] = {K_31950, P15_31951, Value((x_31952 - (w_31953 * 0.62))), Value(1.0)}; call(G.komainu_3344, undefined, t61096, uint32_t(4)); });
(void)({ const Value t61097[] = {K_31950, P15_31951, Value((x_31952 + (w_31953 * 0.62))), Value((-1.0))}; call(G.komainu_3344, undefined, t61097, uint32_t(4)); });
}
}
return undefined;
}
// back5 107091
Value f4066(double k_34686, double m4_34677, double am_34644, double side__34646, double SPRING_34645, Value B13_34627) { 
double u_34687 = (-std::cos(((M_PI * k_34686) / m4_34677)));
return listed({Value((am_34644 + (side__34646 * u_34687))), Value((SPRING_34645 + ((2.95 + (num(get(B13_34627, NM(1740), SITE(41187))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_34687 * u_34687)))))))});
}
// M7 107381
double f4102(Value f3_35016, Value w_34772) { Globals& G = *now_; 
Value x_35017 = ({ const Value t67160 = w_34772; ({ const Value t67161[] = {get(f3_35016, NM(78), SITE(41477))}; invoke(t67160, NM(147), SITE(41478), t67161, uint32_t(1)); }); });
return ((-({ double t67163 = ({ double t67162 = G.LANE_264; (t67162 * num(get(x_35017, NM(146), SITE(41479)))); }); (t67163 + (num(get(x_35017, NM(1345), SITE(41480))) / 2.0)); })) + 1.85);
}
// dot3 110334
Value f4226(Value y2_35969, double h4_35970, Value L3_35939, double o_35942, Value w_35947, Value face5_35949, Value at15_35941, Value f3_35950, Value p_35940) { 
return ({ const Value t68338 = L3_35939; ({ const Value t68339[] = {({ double t68340 = (o_35942 - (num(w_35947) * 0.24)); f4224(t68340, Value((num(y2_35969) - h4_35970)), at15_35941, f3_35950, p_35940); }), ({ double t68341 = (o_35942 + (num(w_35947) * 0.24)); f4224(t68341, Value((num(y2_35969) - h4_35970)), at15_35941, f3_35950, p_35940); }), ({ double t68342 = (o_35942 + (num(w_35947) * 0.24)); f4224(t68342, add(y2_35969, Value(h4_35970)), at15_35941, f3_35950, p_35940); }), ({ double t68343 = (o_35942 - (num(w_35947) * 0.24)); f4224(t68343, add(y2_35969, Value(h4_35970)), at15_35941, f3_35950, p_35940); }), face5_35949, Value(3.0)}; invoke(t68338, NM(1663), SITE(41991), t68339, uint32_t(6)); }); });
}
// function 112753
Value w4303(const Call& c) { (void)c;   const Value st4_36478 = c.fn->held_()[0];  Value y_36500 = c[0]; Value i_36501 = c[1]; 
return Value((num(y_36500) - num(element(st4_36478, i_36501))));
}
// function 112859
Value w4329(const Call& c) { (void)c;     Value v_36657 = c[0]; 
return element(v_36657, 1.0);
}
// sheet 113429
Value w4424(const Call& c) { (void)c;   const Value f3_37116 = c.fn->held_()[0]; const Value lots_37144 = c.fn->held_()[1]; const Value out10_37112 = c.fn->held_()[2]; const Value X_37135 = c.fn->held_()[3]; const Value ex_37141 = c.fn->held_()[4]; const Value eb_37142 = c.fn->held_()[5]; const Value Z6_37136 = c.fn->held_()[6]; const Value swim2_37115 = c.fn->held_()[7]; const Value sc_37110 = c.fn->held_()[8]; const Value i_37111 = c.fn->held_()[9]; const Value sg_37118 = c.fn->held_()[10]; const double cs2_37127 = num(c.fn->held_()[11]); const double sn_37128 = num(c.fn->held_()[12]);  Value x_37188 = c[0]; Value b_37189 = c[1]; Value low9_37190 = c[2]; 
Value q3_37191 = f4420(x_37188, b_37189, X_37135, ex_37141, eb_37142, Z6_37136);
Value y_37192 = Value(0.0);
if (truthy(low9_37190)) {
(void)(y_37192 = f4419(x_37188, b_37189, swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128));
} else {
{
Value s2_37193 = null;
for (Walk t70629(get(f3_37116, NM(204), SITE(43921))); t70629.next();) { Value e_37194 = t70629.now();
if (((less(x_37188, Value((num(get(e_37194, NM(255), SITE(43922))) - 1.0)), 1) && less(x_37188, add(get(e_37194, NM(256), SITE(43923)), Value(1.0)), 0)) && !truthy(({ const Value t70631 = s2_37193; !truthy(t70631) ? t70631 : Value(({ Value t70630 = get(s2_37193, NM(258), SITE(43924)); less(t70630, get(e_37194, NM(258), SITE(43925)), 1); })); })))) {
(void)(s2_37193 = e_37194);
}
}
(void)(y_37192 = ({ const Value t70638 = ({ const Value t70637 = s2_37193; !truthy(t70637) ? t70637 : ({ Value t70633; t70633 = ({ const Value t70636 = ({ const Value t70634 = lots_37144; ({ const Value t70635[] = {get(s2_37193, NM(1793), SITE(43926))}; invoke(t70634, NM(197), SITE(43927), t70635, uint32_t(1)); }); }); if (t70636.none()) goto L70632; element(t70636, 2.0); }); L70632: t70633; }); }); truthy(t70638) ? t70638 : f4419(x_37188, b_37189, swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); }));
}
}
return listed({element(q3_37191, 0.0), Value(({ Value t70639 = y_37192; (num(t70639) - num(get(out10_37112, NM(8), SITE(43928)))); })), element(q3_37191, 1.0)});
}
// at15 113444
Value f4426(Value x_37210, Value y_37211, Value b_37212, Value ex_37207, Value eb_37208) { 
return listed({Value(({ double t70642 = (num(element(ex_37207, 0.0)) * num(x_37210)); (t70642 + (num(element(eb_37208, 0.0)) * num(b_37212))); })), y_37211, Value(({ double t70643 = (num(element(ex_37207, 1.0)) * num(x_37210)); (t70643 + (num(element(eb_37208, 1.0)) * num(b_37212))); }))});
}
Value w4426(const Call& c) { (void)c; const Value ex_37207 = c.fn->held_()[0]; const Value eb_37208 = c.fn->held_()[1]; return Value(f4426(c[0], c[1], c[2], ex_37207, eb_37208)); }
// U2 113594
double f4456(Value x_37393, Value c2_37381) { 
return ({ double t70869 = (num(x_37393) - num(get(c2_37381, NM(255), SITE(44182)))); (t70869 / ({ Value t70868 = get(c2_37381, NM(256), SITE(44183)); (num(t70868) - num(get(c2_37381, NM(255), SITE(44184)))); })); });
}
// doors2 115099
Value f4568(Value A3_38111, Value st4_38112) { Globals& G = *now_; 
Value c2_38113 = ({ Value t72365; t72365 = ({ const Value t72366 = get(st4_38112, NM(123), SITE(45089)); if (t72366.none()) goto L72364; get(t72366, NM(586), SITE(45090)); }); L72364: t72365; }); Value m3_38114 = get(get(A3_38111, NM(4), SITE(45091)), NM(123), SITE(45092));
if ((((!truthy(c2_38113) || !equal(get(c2_38113, NM(1071), SITE(45093)), TX(223))) || (({ Value t72367 = add(get(m3_38114, NM(78), SITE(45094)), Value(47.0)); (num(t72367) - num(get(st4_38112, NM(78), SITE(45095)))); }) > 160.0)) || ({ Value t72368 = add(get(m3_38114, NM(78), SITE(45096)), Value(47.0)); less(t72368, get(st4_38112, NM(78), SITE(45097)), 0); }))) {
return undefined;
}
Value H6_38115 = ({ const Value t72370 = A3_38111; Value t72369 = get(t72370, NM(1830), SITE(45098)); if (!truthy(t72369)) { t72369 = ({ const Value t72371[] = {Value(8.0)}; construct(G.Heap_3984, t72371, uint32_t(1)); }); set(t72370, NM(1830), t72369, SITE(45099)); } t72369; }); Value e_38116 = get(A3_38111, NM(954), SITE(45100)); double o_38117 = ((G.ER2_3892 + 0.15) + 13.94);
(void)({ const double t72372 = 0.0; set(H6_38115, NM(146), Value(t72372), SITE(45101)); t72372; });
double w_38119 = (1.0 - num(({ const Value t72373[] = {get(c2_38113, NM(1005), SITE(45102)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t72373, uint32_t(3)); })));
if ((w_38119 > 0.02)) {
for (Walk t72374(listed({listed({Value(46.0), Value((46.0 + w_38119)), Value(0.0)}), listed({Value((48.0 - w_38119)), Value(48.0), Value(1.0)})})); t72374.next();) { const Value t72375 = listOf(t72374.now()); Value x02_38123 = element(t72375, 0.0); Value x12_38124 = element(t72375, 1.0); Value k_38125 = element(t72375, 2.0);
(void)({ const Value t72376 = H6_38115; ({ const Value t72377[] = {f4569(x02_38123, 0.0, A3_38111, m3_38114, o_38117, e_38116), f4569(x12_38124, 0.0, A3_38111, m3_38114, o_38117, e_38116), f4569(x12_38124, 2.25, A3_38111, m3_38114, o_38117, e_38116), f4569(x02_38123, 2.25, A3_38111, m3_38114, o_38117, e_38116), (truthy(k_38125) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t72376, NM(1663), SITE(45103), t72377, uint32_t(6)); }); });
}
}
if (truthy(get(H6_38115, NM(146), SITE(45104)))) {
{
(void)({ const Value t72378 = get(A3_38111, NM(339), SITE(45105)); ({ const Value t72379[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72378, NM(200), SITE(45106), t72379, uint32_t(2)); }); });
(void)({ const Value t72380 = get(A3_38111, NM(339), SITE(45107)); ({ const Value t72381[] = {TX(1847), get(H6_38115, NM(202), SITE(45108)), Value((num(get(H6_38115, NM(146), SITE(45109))) * 7.0))}; invoke(t72380, NM(942), SITE(45110), t72381, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4568(const Call& c) { (void)c;  return Value(f4568(c[0], c[1])); }
// Y 118978
double f4746(Value v_39151, double y_39143, double th2_39086, double kE_39087) { 
return (((y_39143 + th2_39086) - 2.0) - (num(v_39151) * kE_39087));
}
// function 118991
Value w4749(const Call& c) { (void)c;   const Value l_39161 = c.fn->held_()[0]; const Value o_39160 = c.fn->held_()[1];  Value a2_39162 = restArgs(c, 0); 
(void)({ const Value t74564 = l_39161; ({ const Value t74565[] = {a2_39162}; invoke(t74564, NM(2), SITE(46418), t74565, uint32_t(1)); }); });
(void)({ Arr* t74566 = array(1); spread(t74566, a2_39162); const Value t74566r = call(o_39160, undefined, t74566->a, uint32_t(t74566->n)); keep(t74566); t74566r; });
return undefined;
}
// up6 119046
double f4752(double m4_39178, Value Ol_39089, Value len2_39081) { 
return (({ Value t74575 = f4751(m4_39178, Ol_39089, len2_39081); (num(t74575) - num(f4751((m4_39178 - 12.0), Ol_39089, len2_39081))); }) / 12.0);
}
// function 122177
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const double o_40208 = num(c.fn->held_()[0]); const Value P15_40207 = c.fn->held_()[1];  const Value t75710 = listOf(c[0]); Value y_40210 = element(t75710, 0.0); Value r_40211 = element(t75710, 1.0); Value n3_40212 = element(t75710, 2.0); Value j_40213 = c[1]; 
{ double i_40214 = 0.0;
for (; less(Value(i_40214), n3_40212, 0); (i_40214 = (i_40214 + 1.0))) {
{
double h4_40215 = (Jmod((({ double t75712 = (i_40214 * 37.0); (t75712 + (num(j_40213) * 53.0)); }) + (o_40208 * 11.0)), 17.0) / 17.0); double w_40216 = (equal(n3_40212, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t75713[] = {P15_40207, add(({ const Value t75714[] = {Value((-w_40216)), Value(w_40216), Value(({ double t75715 = i_40214; (t75715 / (num(n3_40212) - 1.0)); }))}; call(G.I_4023, undefined, t75714, uint32_t(3)); }), Value((3.0 * (h4_40215 - 0.5)))), add(y_40210, Value((4.0 * (h4_40215 - 0.5)))), Value((num(r_40211) * (0.84 + (0.2 * h4_40215)))), Value((({ double t75716 = i_40214; (t75716 + (num(j_40213) * 3.0)); }) + o_40208))}; call(G.LOG_4108, undefined, t75713, uint32_t(5)); });
}
} }
return undefined;
}
// soft9 143594
Value f5059(Value l_41099, Value x_41017) { 
{ double n3_41100 = 1.0;
for (; ({ double t77671 = n3_41100; less(Value(t77671), lengthOf(l_41099, SITE(48150)), 0); }); (n3_41100 = (n3_41100 + 1.0))) {
(void)({ const Value t77672 = x_41017; ({ Arr* t77673 = array(3); spread(t77673, element(l_41099, (n3_41100 - 1.0))); t77673->push(Value((num(({ Value t77674 = element(element(l_41099, (n3_41100 - 1.0)), 0.0); add(t77674, element(element(l_41099, n3_41100), 0.0)); })) / 2.0))); t77673->push(Value((num(({ Value t77675 = element(element(l_41099, (n3_41100 - 1.0)), 1.0); add(t77675, element(element(l_41099, n3_41100), 1.0)); })) / 2.0))); const Value t77673r = invoke(t77672, NM(243), SITE(48151), t77673->a, uint32_t(t77673->n)); keep(t77673); t77673r; }); });
} }
(void)({ const Value t77676 = x_41017; ({ Arr* t77677 = array(1); spread(t77677, element(l_41099, (num(lengthOf(l_41099, SITE(48152))) - 1.0))); const Value t77677r = invoke(t77676, NM(186), SITE(48153), t77677->a, uint32_t(t77677->n)); keep(t77677); t77677r; }); });
return undefined;
}
// glyph 147570
double f5092(Value x_41425, Value i_41426, double px3_41427, Value py2_41428, double k_41429, Value dist_41430, Value o_41431) { Globals& G = *now_; if (missing(o_41431)) o_41431 = Value(object()); 
Value a2_41432 = element(G.ART_971, i_41426); Value q2_41433 = ({ const Value t78308 = get(a2_41432, NM(1908), SITE(48493)); !t78308.none() ? t78308 : get(a2_41432, NM(716), SITE(48494)); }); Value nose2_41434 = add(q2_41433, Value(({ double t78310 = (num(get(a2_41432, NM(716), SITE(48495))) - num(q2_41433)); (t78310 * num(({ const Value t78309 = get(o_41431, NM(652), SITE(48496)); truthy(t78309) ? t78309 : Value(0.0); }))); })));
(void)({ double t78314 = (px3_41427 - (num(nose2_41434) * k_41429)); f1883(x_41425, i_41426, Value(t78314), py2_41428, Value(k_41429), made(SHAPE(719), {({ Value t78312; t78312 = ({ const Value t78313 = get(o_41431, NM(297), SITE(48497)); if (t78313.none()) goto L78311; get(t78313, NM(160), SITE(48498)); }); L78311: t78312; })})); });
(void)({ double t78316 = (px3_41427 - (num(nose2_41434) * k_41429)); f626(x_41425, i_41426, Value(t78316), py2_41428, Value(k_41429), ({ Obj* t78315 = object(2); t78315->put(NM(565), Value((num(dist_41430) / num(get(element(get(a2_41432, NM(588), SITE(48499)), 0.0), NM(158), SITE(48500)))))); copyInto(t78315, o_41431); Value{t78315}; })); });
return (num(lengthOf(a2_41432, SITE(48501))) * k_41429);
}
// function 155354
Value w5155(const Call& c) { (void)c;   const Value s2_41713 = c.fn->held_()[0];  Value h5_41718 = c[0]; 
return Value((less(s2_41713, get(h5_41718, NM(126), SITE(48923)), 3) && less(s2_41713, get(h5_41718, NM(127), SITE(48924)), 2)));
}
// nearest 158083
Value f5160(Value from3_41759, Value list5_41760, Value dir_41761) { 
Value a2_41762 = ({ const Value t79000 = from3_41759; invoke(t79000, NM(11), SITE(48939), nullptr, uint32_t(0)); }); double ax2_41763 = (num(({ Value t79001 = get(a2_41762, NM(12), SITE(48940)); add(t79001, get(a2_41762, NM(327), SITE(48941))); })) / 2.0); double ay2_41764 = (num(({ Value t79002 = get(a2_41762, NM(13), SITE(48942)); add(t79002, get(a2_41762, NM(1949), SITE(48943))); })) / 2.0);
Value best2_41765 = null; double cost_41766 = 1000000000.0;
for (Walk t79003(list5_41760); t79003.next();) { Value e_41767 = t79003.now();
{
if (equal(e_41767, from3_41759)) {
continue;
}
Value b_41768 = ({ const Value t79004 = e_41767; invoke(t79004, NM(11), SITE(48944), nullptr, uint32_t(0)); }); double dx_41769 = ((num(({ Value t79005 = get(b_41768, NM(12), SITE(48945)); add(t79005, get(b_41768, NM(327), SITE(48946))); })) / 2.0) - ax2_41763); double dy_41770 = ((num(({ Value t79006 = get(b_41768, NM(13), SITE(48947)); add(t79006, get(b_41768, NM(1949), SITE(48948))); })) / 2.0) - ay2_41764); double gap3_41771 = (equal(dir_41761, TX(361)) ? ({ Value t79007 = get(a2_41762, NM(13), SITE(48949)); (num(t79007) - num(get(b_41768, NM(1949), SITE(48950)))); }) : (equal(dir_41761, TX(2797)) ? ({ Value t79008 = get(b_41768, NM(13), SITE(48951)); (num(t79008) - num(get(a2_41762, NM(1949), SITE(48952)))); }) : (equal(dir_41761, TX(13)) ? ({ Value t79009 = get(a2_41762, NM(12), SITE(48953)); (num(t79009) - num(get(b_41768, NM(327), SITE(48954)))); }) : ({ Value t79010 = get(b_41768, NM(12), SITE(48955)); (num(t79010) - num(get(a2_41762, NM(327), SITE(48956)))); }))));
if ((gap3_41771 < (-3.0))) {
continue;
}
double side7_41772 = ((equal(dir_41761, TX(361)) || equal(dir_41761, TX(2797))) ? ((Jmax(0.0, ({ double t79013 = ({ Value t79011 = get(a2_41762, NM(12), SITE(48957)); Jmax(num(t79011), num(get(b_41768, NM(12), SITE(48958)))); }); (t79013 - ({ Value t79012 = get(a2_41762, NM(327), SITE(48959)); Jmin(num(t79012), num(get(b_41768, NM(327), SITE(48960)))); })); })) * 2.0) + (std::fabs(dx_41769) * 0.2)) : ((Jmax(0.0, ({ double t79016 = ({ Value t79014 = get(a2_41762, NM(13), SITE(48961)); Jmax(num(t79014), num(get(b_41768, NM(13), SITE(48962)))); }); (t79016 - ({ Value t79015 = get(a2_41762, NM(1949), SITE(48963)); Jmin(num(t79015), num(get(b_41768, NM(1949), SITE(48964)))); })); })) * 6.0) + (std::fabs(dy_41770) * 0.3))); double c2_41773 = (Jmax(0.0, gap3_41771) + side7_41772);
if ((c2_41773 < cost_41766)) {
{
(void)(cost_41766 = c2_41773);
(void)(best2_41765 = e_41767);
}
}
}
}
return best2_41765;
}
// function 158722
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41934 = c.fn->held_()[0];  Value c2_41943 = c[0]; 
return Value((({ Value t79273 = get(c2_41943, NM(141), SITE(49321)); equal(t79273, get(element(G.KITS_122, k_41934), NM(6), SITE(49322))); }) && !truthy(get(c2_41943, NM(1995), SITE(49323)))));
}
// function 158750
Value w5192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41947 = c.fn->held_()[0]; const Value s2_41946 = c.fn->held_()[1];  Value k2_41955 = c[0]; 
return Value(((({ Value t79309 = get(element(G.KITS_122, k2_41955), NM(6), SITE(49355)); equal(t79309, get(c2_41947, NM(141), SITE(49356))); }) && !truthy(element(f5218(s2_41946), k2_41955))) && f5219(s2_41946, k2_41955)));
}
// function 158807
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_42181 = c[0]; 
return ({ const Value t79956[] = {glue({TX(3025), get(({ Value t79957 = G.KITS_122; element(t79957, get(e2_42181, NM(164), SITE(49974))); }), NM(101), SITE(49975))}), listed({TX(3026), get(e2_42181, NM(50), SITE(49976))}), made(SHAPE(777), {f5230(e2_42181, round53_41811), glue({(truthy(get(e2_42181, NM(430), SITE(49978))) ? TX(3027) : ({ const Value t79958[] = {({ const Value t79959[] = {get(e2_42181, NM(1997), SITE(49977))}; call(cond2_41799->v, undefined, t79959, uint32_t(1)); })}; call(cap4_41808->v, undefined, t79958, uint32_t(1)); })), TX(3028)})})}; call(ch2_41797->v, undefined, t79956, uint32_t(3)); });
}
// theirRun 160411
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42443 = c[0]; Value id_42444 = c[1]; Value dist_42445 = c[2]; Value t80568 = c[3]; if (t80568.undef()) t80568 = Value(object()); const Value t80569 = t80568; needObject(t80569); Value t80570 = get(t80569, NM(2131), SITE(50557)); if (t80570.undef()) t80570 = Value(true); Value bracket_42446 = t80570; Value t80571 = get(t80569, NM(2135), SITE(50558)); if (t80571.undef()) t80571 = Value(false); Value vsYou_42447 = t80571; Value t80572 = get(t80569, NM(1473), SITE(50559)); if (t80572.undef()) t80572 = Value(1.0); Value field4_42448 = t80572; 
Value p_42449 = ({ const Value t80573[] = {s2_42443, id_42444}; call(G.person5_5178, undefined, t80573, uint32_t(2)); }); Value m3_42450 = (truthy(({ const Value t80575 = vsYou_42447; !truthy(t80575) ? t80575 : ({ const Value t80574[] = {id_42444}; call(G.isRival_5177, undefined, t80574, uint32_t(1)); }); })) ? element(get(s2_42443, NM(2029), SITE(50560)), id_42444) : null); Value hot3_42451 = (truthy(m3_42450) ? ({ const Value t80576[] = {get(m3_42450, NM(362), SITE(50561)), Value((-3.0)), Value(3.0)}; call(G.clamp31_5055, undefined, t80576, uint32_t(3)); }) : Value(0.0)); double base10_42452 = ({ double t80583 = ({ double t80581 = (({ Value t80578 = element(get(({ Value t80577 = G.T4_5075; element(t80577, get(p_42449, NM(141), SITE(50562))); }), NM(1938), SITE(50563)), dist_42445); (num(t80578) * num(get(p_42449, NM(706), SITE(50564)))); }) * num(field4_42448)); (t80581 * num(({ const Value t80579[] = {get(p_42449, NM(141), SITE(50565)), dist_42445, ({ const Value t80580[] = {get(s2_42443, NM(2113), SITE(50566))}; call(G.groundOf_5160, undefined, t80580, uint32_t(1)); })}; call(G.over20_5159, undefined, t80579, uint32_t(3)); }))); }); (t80583 * num(({ const Value t80582[] = {s2_42443, get(s2_42443, NM(2113), SITE(50567)), get(p_42449, NM(141), SITE(50568)), dist_42445}; call(G.flatK_5165, undefined, t80582, uint32_t(4)); }))); }); double scale_42453 = std::sqrt((num(element(get(({ Value t80584 = G.T4_5075; element(t80584, get(p_42449, NM(141), SITE(50569))); }), NM(1938), SITE(50570)), dist_42445)) / 13.5));
double rt_42454 = ({ double t80590 = ({ Value t80587 = ({ Value t80586 = get(p_42449, NM(1508), SITE(50571)); add(t80586, ({ Value t80585 = G.LEVELHAND_5111; element(t80585, get(s2_42443, NM(449), SITE(50572))); })); }); (num(t80587) - (0.006 * num(hot3_42451))); }); (t80590 + ({ double t80589 = (num(get(p_42449, NM(2124), SITE(50573))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_42451))))); (t80589 * num(({ const Value t80588[] = {s2_42443}; call(G.bell4_5063, undefined, t80588, uint32_t(1)); }))); })); });
Value et_42455 = Value(({ double t80594 = (base10_42452 + ({ double t80592 = (num(get(p_42449, NM(217), SITE(50574))) * scale_42453); (t80592 * num(({ const Value t80591[] = {s2_42443}; call(G.bell4_5063, undefined, t80591, uint32_t(1)); }))); })); (t80594 + (std::fabs(num(({ const Value t80593[] = {s2_42443}; call(G.bell4_5063, undefined, t80593, uint32_t(1)); }))) * 0.01)); })); Value dial_42456 = ({ const Value t80595[] = {({ Value t80597 = add(Value(base10_42452), get(p_42449, NM(572), SITE(50575))); add(t80597, Value((truthy(({ const Value t80596[] = {s2_42443, Value(0.5)}; call(G.hit_5066, undefined, t80596, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5056, undefined, t80595, uint32_t(1)); });
if (truthy(({ const Value t80598[] = {s2_42443, Value(0.012)}; call(G.hit_5066, undefined, t80598, uint32_t(2)); }))) {
return made(SHAPE(802), {({ const Value t80599[] = {Value(rt_42454)}; call(G.r3_5057, undefined, t80599, uint32_t(1)); }), null, dial_42456});
}
if (truthy(({ const Value t80604 = ({ const Value t80600 = bracket_42446; !truthy(t80600) ? t80600 : Value(less(et_42455, dial_42456, 0)); }); !truthy(t80604) ? t80604 : ({ const Value t80601[] = {s2_42443, ({ const Value t80603 = get(p_42449, NM(802), SITE(50576)); !t80603.none() ? t80603 : Value((truthy(({ const Value t80602[] = {id_42444}; call(G.isRival_5177, undefined, t80602, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5066, undefined, t80601, uint32_t(2)); }); }))) {
(void)(et_42455 = add(dial_42456, ({ const Value t80605[] = {s2_42443, Value(0.0), Value(0.025)}; call(G.between5_5065, undefined, t80605, uint32_t(3)); })));
}
return made(SHAPE(802), {({ const Value t80606[] = {Value(rt_42454)}; call(G.r3_5057, undefined, t80606, uint32_t(1)); }), ({ const Value t80607[] = {et_42455}; call(G.r3_5057, undefined, t80607, uint32_t(1)); }), dial_42456});
}
// othersRun 162122
Value f5465(Value s2_42820, Value e_42821, Value mine5_42822) { Globals& G = *now_; 
Value l_42823 = get(e_42821, NM(2179), SITE(51776)); Value next3_42824 = Value(array());
{ double k_42825 = 0.0;
for (; ({ double t81949 = k_42825; less(Value(t81949), lengthOf(l_42823, SITE(51777)), 0); }); (void)(k_42825 = (k_42825 + 2.0))) {
{
Value x_42826 = element(l_42823, k_42825); Value y_42827 = element(l_42823, (k_42825 + 1.0));
if ((equal(x_42826, TX(2952)) || equal(y_42827, TX(2952)))) {
{
(void)({ const Value t81950 = next3_42824; ({ const Value t81951[] = {mine5_42822}; invoke(t81950, NM(2), SITE(51778), t81951, uint32_t(1)); }); });
continue;
}
}
Value w_42828 = (truthy(y_42827) ? f5469(s2_42820, e_42821, x_42826, y_42827) : x_42826);
if (equal(get(e_42821, NM(57), SITE(51779)), TX(856))) {
(void)({ const Value t81952[] = {s2_42820, e_42821, w_42828, Value(10.0)}; call(G.gain_5283, undefined, t81952, uint32_t(4)); });
}
(void)({ const Value t81953 = next3_42824; ({ const Value t81954[] = {w_42828}; invoke(t81953, NM(2), SITE(51780), t81954, uint32_t(1)); }); });
}
} }
return next3_42824;
}
// function 162169
Value w5473(const Call& c) { Globals& G = *now_; (void)c;     Value m3_42858 = c[0]; Value x_42859 = c[1]; 
return Value((num(m3_42858) / ({ Value t82073 = ((equal(get(({ Value t82070 = G.FAULTS_5092; element(t82070, get(x_42859, NM(202), SITE(51914))); }), NM(1849), SITE(51915)), TX(2823)) || equal(get(({ Value t82071 = G.FAULTS_5092; element(t82071, get(x_42859, NM(202), SITE(51916))); }), NM(1849), SITE(51917)), TX(2824))) ? get(({ Value t82069 = G.FAULTS_5092; element(t82069, get(x_42859, NM(202), SITE(51912))); }), NM(512), SITE(51913)) : Value(1.0)); Jpow(num(t82073), (3.0 * num(({ const Value t82072 = get(x_42859, NM(266), SITE(51918)); !t82072.none() ? t82072 : Value(1.0); })))); })));
}
// settle2 162227
Value f5481(Value s0_42882, Value result_42883) { 
Value s2_42884 = ({ const Value t82155[] = {s0_42882}; call(global(NM(2053), SITE(52036)), undefined, t82155, uint32_t(1)); });
(void)f5482(s2_42884, result_42883);
return s2_42884;
}
// giveFan 162756
bool f5516(Value s2_43057, Value o_43058) { Globals& G = *now_; 
if (truthy(({ const Value t83060 = ({ const bool t83057 = !truthy(element(G.CARS4_5070, 33.0)); t83057 ? Value(t83057) : get(get(s2_43057, NM(2006), SITE(53005)), NM(1720), SITE(53006)); }); truthy(t83060) ? t83060 : Value(!truthy(({ const Value t83058 = get(o_43058, NM(82), SITE(53007)); ({ const Value t83059[] = {TX(3651)}; invoke(t83058, NM(306), SITE(53008), t83059, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t83062 = get(s2_43057, NM(2006), SITE(53010)); ({ const Value t83061 = get(s2_43057, NM(422), SITE(53009)); set(t83062, NM(1720), t83061, SITE(53011)); t83061; }); });
Value c2_43059 = f5340(s2_43057, Value(33.0), Value(0.0));
(void)({ const Value t83063 = global(NM(51), SITE(53012)); ({ const Value t83064[] = {c2_43059, made(SHAPE(864), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(796), {TX(3099), Value(95.0)})})}; invoke(t83063, NM(454), SITE(53013), t83064, uint32_t(2)); }); });
(void)({ const Value t83065 = get(s2_43057, NM(1431), SITE(53014)); ({ const Value t83066[] = {c2_43059}; invoke(t83065, NM(2), SITE(53015), t83066, uint32_t(1)); }); });
(void)({ const Value t83067[] = {s2_43057, glue({TX(3665), ({ const Value t83068[] = {Value(33.0)}; call(G.carName_5076, undefined, t83068, uint32_t(1)); }), TX(3666)}), TX(2858)}; call(G.note_5136, undefined, t83067, uint32_t(3)); });
return true;
}
// without4 162850
Value f5525(Value s2_43080) { Globals& G = *now_; 
Value swap3_43081 = Value(function(w5526, "swap3", 1, {}, 2)); Value e_43082 = get(s2_43080, NM(2113), SITE(53089));
(void)({ const Value t83158 = get(s2_43080, NM(1431), SITE(53090)); ({ const Value t83159[] = {swap3_43081}; invoke(t83158, NM(21), SITE(53091), t83159, uint32_t(1)); }); });
(void)f5526(get(s2_43080, NM(2105), SITE(53092)));
(void)({ const Value t83162 = ({ const Value t83160 = get(s2_43080, NM(1793), SITE(53093)); ({ const Value t83161[] = {Value(function(w5527, "", 1, {}, 2))}; invoke(t83160, NM(53), SITE(53094), t83161, uint32_t(1)); }); }); set(s2_43080, NM(1793), t83162, SITE(53095)); t83162; });
(void)({ const Value t83166 = ({ const Value t83164 = ({ const Value t83163 = get(s2_43080, NM(2110), SITE(53096)); truthy(t83163) ? t83163 : Value(array()); }); ({ const Value t83165[] = {Value(function(w5528, "", 1, {}, 2))}; invoke(t83164, NM(53), SITE(53097), t83165, uint32_t(1)); }); }); set(s2_43080, NM(2110), t83166, SITE(53098)); t83166; });
(void)({ const Value t83170 = ({ const Value t83168 = ({ const Value t83167 = get(s2_43080, NM(439), SITE(53099)); truthy(t83167) ? t83167 : Value(array()); }); ({ const Value t83169[] = {Value(function(w5529, "", 1, {}, 2))}; invoke(t83168, NM(53), SITE(53100), t83169, uint32_t(1)); }); }); set(s2_43080, NM(439), t83170, SITE(53101)); t83170; });
if (!truthy(get(get(s2_43080, NM(2006), SITE(53102)), NM(414), SITE(53103)))) {
{
(void)({ const double t83171 = 1.0; set(get(s2_43080, NM(2006), SITE(53104)), NM(414), Value(t83171), SITE(53105)); t83171; });
for (Walk t83172(listed({TX(3690), TX(3691), TX(2820), TX(3692), TX(3250), TX(1197)})); t83172.next();) { Value k_43088 = t83172.now();
if (truthy(element(s2_43080, k_43088))) {
(void)({ const Value t83174 = ({ const Value t83173[] = {element(s2_43080, k_43088)}; call(G.renamed_5301, undefined, t83173, uint32_t(1)); }); put(s2_43080, k_43088, t83174); t83174; });
}
}
}
}
if (truthy(({ const Value t83181 = ({ const Value t83175 = e_43082; !truthy(t83175) ? t83175 : Value(equal(get(e_43082, NM(57), SITE(53106)), TX(3243))); }); !truthy(t83181) ? t83181 : ({ const Value t83180 = ({ const Value t83176 = G.GONE_4759; ({ const Value t83177[] = {get(e_43082, NM(1054), SITE(53107))}; invoke(t83176, NM(58), SITE(53108), t83177, uint32_t(1)); }); }); truthy(t83180) ? t83180 : ({ const Value t83178 = G.GONE_4759; ({ const Value t83179[] = {get(e_43082, NM(2186), SITE(53109))}; invoke(t83178, NM(58), SITE(53110), t83179, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t83182 = 5.0; set(e_43082, NM(1054), Value(t83182), SITE(53111)); t83182; });
(void)({ const double t83183 = 23.0; set(e_43082, NM(2186), Value(t83183), SITE(53112)); t83183; });
(void)({ const Value t83186 = ({ const Value t83184 = get(e_43082, NM(2179), SITE(53113)); ({ const Value t83185[] = {Value(function(w5530, "", 1, {}, 2))}; invoke(t83184, NM(16), SITE(53114), t83185, uint32_t(1)); }); }); set(e_43082, NM(2179), t83186, SITE(53115)); t83186; });
}
}
(void)({ const Value t83187 = G.TALE_5326; ({ const Value t83188[] = {s2_43080}; invoke(t83187, NM(1224), SITE(53116), t83188, uint32_t(1)); }); });
return s2_43080;
}
// function 163606
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_43191 = c.fn->held_()[0]; const double x02_43195 = num(c.fn->held_()[1]); const double W9_43193 = num(c.fn->held_()[2]); const double S37_43192 = num(c.fn->held_()[3]); const double y02_43196 = num(c.fn->held_()[4]); const double H6_43194 = num(c.fn->held_()[5]); const Value i_43188 = c.fn->held_()[6]; const Value coat3_43189 = c.fn->held_()[7]; const Value m3_43186 = c.fn->held_()[8];  Value p2_43201 = c[0]; 
double mid5_43202 = (num(({ Value t83582 = get(A3_43191, NM(665), SITE(53480)); add(t83582, get(A3_43191, NM(716), SITE(53481))); })) / 2.0); double at15_43203 = ((x02_43195 + (W9_43193 / 2.0)) - (mid5_43202 * S37_43192)); double g_43204 = (y02_43196 + 0.052);
if (equal(m3_43186, Value(0.0))) {
{
(void)f5579(TX(3759), TX(3760), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)({ const Value t83583 = p2_43201; ({ const Value t83584[] = {glue({TX(260), Value(x02_43195), TX(231), Value((y02_43196 + 0.15)), TX(3761), Value((y02_43196 + 0.21)), TX(3762), Value((y02_43196 + 0.17)), TX(3763), Value((y02_43196 + 0.23)), TX(3764), Value((y02_43196 + 0.18)), TX(3765), Value((y02_43196 + 0.22)), TX(1709), Value(y02_43196), TX(1970), Value(x02_43195), TX(3766)}), TX(3767), Value(0.0)}; invoke(t83583, NM(248), SITE(53482), t83584, uint32_t(3)); }); });
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83585 = p2_43201; ({ const Value t83586[] = {glue({TX(260), Value(x02_43195), TX(231), Value(y02_43196), TX(1709), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53483))) * S37_43192) * 0.23))), TX(3768), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53484))) * S37_43192) * 0.33))), TX(3769), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53485))) * S37_43192) * 0.24))), TX(3770), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53486))) * S37_43192) * 0.33))), TX(3771), Value((g_43204 + ((num(get(A3_43191, NM(42), SITE(53487))) * S37_43192) * 0.25))), TX(1709), Value(y02_43196), TX(3766)}), TX(3772), Value(0.0)}; invoke(t83585, NM(248), SITE(53488), t83586, uint32_t(3)); }); });
{ double n4_43217 = 0.0;
for (; (n4_43217 < 26.0); (n4_43217 = (n4_43217 + 1.0))) {
(void)({ const Value t83588 = p2_43201; ({ const Value t83589[] = {Value((x02_43195 + ((Jmod((n4_43217 * 73.0), 100.0) / 100.0) * W9_43193))), Value((y02_43196 + ((Jmod((n4_43217 * 41.0), 97.0) / 97.0) * H6_43194))), Value(0.003), TX(383), Value(0.0)}; invoke(t83588, NM(143), SITE(53489), t83589, uint32_t(5)); }); });
} }
}
}
if (equal(m3_43186, Value(1.0))) {
{
(void)f5579(TX(3773), TX(3774), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3775), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
for (Walk t83590(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t83590.next();) { Value a3_43221 = t83590.now();
(void)({ const Value t83591 = p2_43201; ({ const Value t83592[] = {listed({listed({a3_43221, Value(g_43204)}), listed({a3_43221, Value((g_43204 + 0.13))}), listed({Value((num(a3_43221) - 0.02)), Value((g_43204 + 0.17))}), listed({a3_43221, Value((g_43204 + 0.12))}), listed({add(a3_43221, Value(0.02)), Value((g_43204 + 0.18))})}), TX(3776), Value(0.005)}; invoke(t83591, NM(204), SITE(53490), t83592, uint32_t(3)); }); });
}
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83593 = listOf(f5582(Value(1.75), 1.525, at15_43203, S37_43192, g_43204)); Value a2_43218 = element(t83593, 0.0); Value b_43219 = element(t83593, 1.0); const Value t83594 = listOf(f5582(Value(0.35), 1.5, at15_43203, S37_43192, g_43204)); Value c2_43220 = element(t83594, 0.0);
(void)({ const Value t83595 = p2_43201; ({ const Value t83596[] = {c2_43220, Value((num(b_43219) - 0.002)), Value((num(a2_43218) - num(c2_43220))), Value(0.02), TX(3777), Value(0.0)}; invoke(t83595, NM(158), SITE(53491), t83596, uint32_t(6)); }); });
(void)({ const Value t83597 = p2_43201; ({ const Value t83598[] = {c2_43220, add(b_43219, Value(0.002)), Value(0.009), TX(3778)}; invoke(t83597, NM(143), SITE(53492), t83598, uint32_t(4)); }); });
(void)({ const Value t83599 = p2_43201; ({ const Value t83600[] = {c2_43220, add(b_43219, Value(0.002)), Value(0.004), TX(1723)}; invoke(t83599, NM(143), SITE(53493), t83600, uint32_t(4)); }); });
{ double n4_43222 = 0.0;
for (; (n4_43222 < 14.0); (n4_43222 = (n4_43222 + 1.0))) {
(void)({ const Value t83602 = p2_43201; ({ const Value t83603[] = {listed({listed({Value((x02_43195 + (n4_43222 * 0.028))), Value(((y02_43196 + 0.25) - (Jmod(n4_43222, 3.0) * 0.02)))}), listed({Value(((x02_43195 + (n4_43222 * 0.028)) - 0.006)), Value(((y02_43196 + 0.235) - (Jmod(n4_43222, 3.0) * 0.02)))})}), TX(3779), Value(0.002)}; invoke(t83602, NM(204), SITE(53494), t83603, uint32_t(3)); }); });
} }
}
}
if (equal(m3_43186, Value(2.0))) {
{
(void)f5579(TX(3780), TX(3781), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3782), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83604 = listOf(f5582(add(get(A3_43191, NM(665), SITE(53495)), Value(0.02)), 0.96, at15_43203, S37_43192, g_43204)); Value a2_43223 = element(t83604, 0.0); Value b_43224 = element(t83604, 1.0);
(void)({ const Value t83605 = p2_43201; ({ const Value t83606[] = {listed({listed({a2_43223, b_43224}), listed({Value((num(a2_43223) - 0.036)), add(b_43224, Value(0.012))}), listed({Value((num(a2_43223) - 0.038)), add(b_43224, Value(0.02))}), listed({a2_43223, add(b_43224, Value(0.01))})}), TX(1718)}; invoke(t83605, NM(254), SITE(53496), t83606, uint32_t(2)); }); });
(void)({ const Value t83607 = p2_43201; ({ const Value t83608[] = {Value((num(a2_43223) - 0.003)), Value((num(b_43224) - 0.034)), Value(0.013), Value(0.034), TX(3783), Value(0.0)}; invoke(t83607, NM(158), SITE(53497), t83608, uint32_t(6)); }); });
(void)({ const Value t83609 = p2_43201; ({ const Value t83610[] = {add(a2_43223, Value(0.003)), Value((num(b_43224) - 0.018)), Value(0.008), TX(1718)}; invoke(t83609, NM(143), SITE(53498), t83610, uint32_t(4)); }); });
}
}
if (equal(m3_43186, Value(3.0))) {
{
(void)f5579(TX(3784), TX(3785), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3786), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
{ double n4_43225 = 0.0;
for (; (n4_43225 < 46.0); (n4_43225 = (n4_43225 + 1.0))) {
{
double a2_43226 = (x02_43195 + ((Jmod((n4_43225 * 61.0), 100.0) / 100.0) * W9_43193)); double b_43227 = (y02_43196 + ((Jmod((n4_43225 * 37.0), 89.0) / 89.0) * H6_43194));
(void)({ const Value t83612 = p2_43201; ({ const Value t83613[] = {listed({listed({Value(a2_43226), Value(b_43227)}), listed({Value((a2_43226 - 0.006)), Value((b_43227 - 0.022))})}), TX(3787), Value(0.0018)}; invoke(t83612, NM(204), SITE(53499), t83613, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_43186, Value(4.0))) {
{
(void)f5579(TX(3788), TX(3789), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3790), MISSING, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
const Value t83614 = listOf(f5582(Value(2.02), 0.0, at15_43203, S37_43192, g_43204)); Value a2_43228 = element(t83614, 0.0); const Value t83615 = listOf(f5582(Value((num(get(A3_43191, NM(716), SITE(53500))) - 0.25)), 0.42, at15_43203, S37_43192, g_43204)); Value n4_43229 = element(t83615, 0.0); Value z_43230 = element(t83615, 1.0); Value x_43231 = get(p2_43201, NM(7), SITE(53501));
(void)({ const Value t83616 = x_43231; invoke(t83616, NM(35), SITE(53502), nullptr, uint32_t(0)); });
(void)({ const Value t83617 = x_43231; invoke(t83617, NM(180), SITE(53503), nullptr, uint32_t(0)); });
(void)({ const Value t83618 = x_43231; ({ const Value t83619[] = {Value(x02_43195), Value(y02_43196), Value((num(a2_43228) - x02_43195)), Value(H6_43194)}; invoke(t83618, NM(245), SITE(53504), t83619, uint32_t(4)); }); });
(void)({ const Value t83620 = x_43231; invoke(t83620, NM(317), SITE(53505), nullptr, uint32_t(0)); });
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83621 = x_43231; invoke(t83621, NM(40), SITE(53506), nullptr, uint32_t(0)); });
const Value t83624 = listOf(f5582(get(({ const Value t83622 = get(A3_43191, NM(588), SITE(53507)); ({ const Value t83623[] = {Value((-1.0))}; invoke(t83622, NM(54), SITE(53508), t83623, uint32_t(1)); }); }), NM(7), SITE(53509)), 0.32, at15_43203, S37_43192, g_43204)); Value f3_43232 = element(t83624, 0.0); Value q2_43233 = element(t83624, 1.0);
(void)({ const Value t83625 = p2_43201; ({ const Value t83626[] = {a2_43228, Value((num(q2_43233) - 0.004)), Value((num(n4_43229) - num(a2_43228))), Value(0.014), TX(1722), Value(0.0)}; invoke(t83625, NM(158), SITE(53510), t83626, uint32_t(6)); }); });
(void)({ const Value t83627 = p2_43201; ({ const Value t83628[] = {element(f5582(Value(2.2), 0.0, at15_43203, S37_43192, g_43204), 0.0), add(q2_43233, Value(0.01)), Value(function(w5584, "", 1, {}, 2))}; invoke(t83627, NM(458), SITE(53511), t83628, uint32_t(3)); }); });
(void)({ const Value t83629 = p2_43201; ({ const Value t83630[] = {f3_43232, q2_43233, Value(function(w5585, "", 1, {i_43188, A3_43191, Value(S37_43192), coat3_43189}, 2))}; invoke(t83629, NM(458), SITE(53512), t83630, uint32_t(3)); }); });
(void)({ const Value t83631 = x_43231; invoke(t83631, NM(35), SITE(53513), nullptr, uint32_t(0)); });
(void)({ const Value t83632 = x_43231; ({ const Value t83633[] = {n4_43229, z_43230}; invoke(t83632, NM(201), SITE(53514), t83633, uint32_t(2)); }); });
(void)({ const Value t83634 = x_43231; ({ const Value t83635[] = {Value((-0.92))}; invoke(t83634, NM(650), SITE(53515), t83635, uint32_t(1)); }); });
(void)({ const Value t83636 = x_43231; ({ const Value t83637[] = {Value((-num(n4_43229))), Value((-num(z_43230)))}; invoke(t83636, NM(201), SITE(53516), t83637, uint32_t(2)); }); });
(void)({ const Value t83638 = x_43231; invoke(t83638, NM(180), SITE(53517), nullptr, uint32_t(0)); });
(void)({ const Value t83639 = x_43231; ({ const Value t83640[] = {a2_43228, Value((g_43204 + (0.2 * S37_43192))), Value(0.3), Value((1.1 * S37_43192))}; invoke(t83639, NM(245), SITE(53518), t83640, uint32_t(4)); }); });
(void)({ const Value t83641 = x_43231; invoke(t83641, NM(317), SITE(53519), nullptr, uint32_t(0)); });
(void)f5581(made(SHAPE(830), {({ const Value t83642 = get(A3_43191, NM(588), SITE(53520)); ({ const Value t83643[] = {Value(function(w5586, "", 2, {}, 2))}; invoke(t83642, NM(16), SITE(53521), t83643, uint32_t(1)); }); })}), p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83644 = x_43231; invoke(t83644, NM(40), SITE(53522), nullptr, uint32_t(0)); });
}
}
if (equal(m3_43186, Value(5.0))) {
{
(void)({ const Value t83645 = p2_43201; ({ const Value t83646[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3791), Value(0.0)}; invoke(t83645, NM(158), SITE(53523), t83646, uint32_t(6)); }); });
(void)({ const Value t83647 = p2_43201; ({ const Value t83648[] = {Value((x02_43195 + (W9_43193 / 2.0))), Value((g_43204 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t83647, NM(240), SITE(53524), t83648, uint32_t(6)); }); });
(void)f5580(TX(3792), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
double k_43238 = (S37_43192 * 0.33);
(void)({ const Value t83649 = p2_43201; ({ const Value t83650[] = {i_43188, Value(((x02_43195 + 0.05) - (num(get(A3_43191, NM(665), SITE(53525))) * k_43238))), Value((y02_43196 + 0.215)), Value(k_43238), made(SHAPE(872), {coat3_43189, Value(1.0)})}; invoke(t83649, NM(1072), SITE(53526), t83650, uint32_t(5)); }); });
(void)({ const Value t83651 = p2_43201; ({ const Value t83652[] = {i_43188, Value((((x02_43195 + W9_43193) - 0.05) + (num(get(A3_43191, NM(665), SITE(53527))) * k_43238))), Value((y02_43196 + 0.215)), Value(k_43238), made(SHAPE(873), {coat3_43189, Value(1.0), Value((-1.0))})}; invoke(t83651, NM(1072), SITE(53528), t83652, uint32_t(5)); }); });
}
}
if (equal(m3_43186, Value(6.0))) {
{
(void)f5579(TX(3793), TX(3794), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)({ const Value t83653 = p2_43201; ({ const Value t83654[] = {Value((x02_43195 + 0.29)), Value((y02_43196 + 0.13)), Value(0.035), TX(3795), Value(0.0)}; invoke(t83653, NM(143), SITE(53529), t83654, uint32_t(5)); }); });
(void)f5580(TX(3796), 0.07, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(made(SHAPE(874), {Value(true)}), p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83655 = listOf(f5582(get(get(element(G.ART_971, 11.0), NM(747), SITE(53530)), NM(7), SITE(53531)), 0.68, at15_43203, S37_43192, g_43204)); Value a2_43239 = element(t83655, 0.0); Value b_43240 = element(t83655, 1.0);
(void)({ const Value t83656 = p2_43201; ({ const Value t83657[] = {add(a2_43239, Value(0.02)), b_43240, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t83656, NM(240), SITE(53532), t83657, uint32_t(5)); }); });
(void)({ const Value t83658 = p2_43201; ({ const Value t83659[] = {listed({listed({Value((num(a2_43239) - 0.002)), add(b_43240, Value(0.014))}), listed({add(a2_43239, Value(0.004)), add(b_43240, Value(0.021))})}), G.INK4_1760, Value(0.002)}; invoke(t83658, NM(204), SITE(53533), t83659, uint32_t(3)); }); });
(void)({ const Value t83660 = p2_43201; ({ const Value t83661[] = {listed({listed({add(a2_43239, Value(0.004)), add(b_43240, Value(0.012))}), listed({add(a2_43239, Value(0.012)), add(b_43240, Value(0.019))})}), G.INK4_1760, Value(0.002)}; invoke(t83660, NM(204), SITE(53534), t83661, uint32_t(3)); }); });
}
}
if (equal(m3_43186, Value(7.0))) {
{
(void)f5579(TX(3797), TX(3798), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)({ const Value t83662 = p2_43201; ({ const Value t83663[] = {Value(x02_43195), Value((y02_43196 + 0.062)), Value(W9_43193), Value(0.05), TX(3799), Value(0.0)}; invoke(t83662, NM(158), SITE(53535), t83663, uint32_t(6)); }); });
(void)f5580(TX(3800), 0.075, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83664 = p2_43201; ({ const Value t83665[] = {Value(0.36), Value((y02_43196 + 0.24)), Value(0.018), TX(3801), Value(0.0)}; invoke(t83664, NM(143), SITE(53536), t83665, uint32_t(5)); }); });
(void)({ const Value t83666 = p2_43201; ({ const Value t83667[] = {listed({listed({Value(0.075), Value((y02_43196 + 0.04))}), listed({Value(0.085), Value((y02_43196 + 0.19))})}), TX(3802), Value(0.004)}; invoke(t83666, NM(204), SITE(53537), t83667, uint32_t(3)); }); });
(void)({ const Value t83668 = p2_43201; ({ const Value t83669[] = {glue({TX(3803), Value((y02_43196 + 0.175)), TX(3804), Value((y02_43196 + 0.24)), TX(3805), Value((y02_43196 + 0.185)), TX(3766)}), TX(3806)}; invoke(t83668, NM(248), SITE(53538), t83669, uint32_t(2)); }); });
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83670 = listOf(f5582(Value(1.0), 1.43, at15_43203, S37_43192, g_43204)); Value a2_43241 = element(t83670, 0.0); Value b_43242 = element(t83670, 1.0);
(void)({ const Value t83671 = p2_43201; ({ const Value t83672[] = {glue({TX(260), a2_43241, TX(231), b_43242, TX(1973), add(a2_43241, Value(0.05)), TX(231), b_43242, TX(1973), add(a2_43241, Value(0.047)), TX(231), Value((num(b_43242) - 0.05)), TX(1973), add(a2_43241, Value(0.003)), TX(231), Value((num(b_43242) - 0.05)), TX(3766)}), TX(668)}; invoke(t83671, NM(248), SITE(53539), t83672, uint32_t(2)); }); });
for (Walk t83673(listed({Value(0.01), Value(0.024), Value(0.038)})); t83673.next();) { Value q2_43243 = t83673.now();
(void)({ const Value t83674 = p2_43201; ({ const Value t83675[] = {add(a2_43241, q2_43243), Value((num(b_43242) - 0.05)), Value(0.006), Value(0.05), TX(3807), Value(0.0)}; invoke(t83674, NM(158), SITE(53540), t83675, uint32_t(6)); }); });
}
}
}
if (equal(m3_43186, Value(8.0))) {
{
(void)({ const Value t83676 = p2_43201; ({ const Value t83677[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3808), Value(0.0)}; invoke(t83676, NM(158), SITE(53541), t83677, uint32_t(6)); }); });
(void)({ const Value t83678 = p2_43201; ({ const Value t83679[] = {glue({TX(3809), Value((y02_43196 + H6_43194)), TX(3810), Value((y02_43196 + H6_43194)), TX(3811), Value((y02_43196 + 0.03)), TX(3812)}), TX(3813), Value(0.0)}; invoke(t83678, NM(248), SITE(53542), t83679, uint32_t(3)); }); });
(void)f5580(TX(3814), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83680 = listOf(f5582(Value(0.0), 0.78, at15_43203, S37_43192, g_43204)); Value a2_43244 = element(t83680, 0.0); Value b_43245 = element(t83680, 1.0);
(void)({ const Value t83681 = p2_43201; ({ const Value t83682[] = {glue({TX(260), Value((num(a2_43244) - 0.035)), TX(231), Value((num(b_43245) - 0.025)), TX(462), a2_43244, TX(231), add(b_43245, Value(0.035)), TX(231), add(a2_43244, Value(0.045)), TX(231), Value((num(b_43245) - 0.01))}), Value(0.0), TX(1930), Value(0.004)}; invoke(t83681, NM(248), SITE(53543), t83682, uint32_t(4)); }); });
}
}
if (equal(m3_43186, Value(9.0))) {
{
(void)({ const Value t83683 = p2_43201; ({ const Value t83684[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3815), Value(0.0)}; invoke(t83683, NM(158), SITE(53544), t83684, uint32_t(6)); }); });
(void)f5580(TX(3816), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83685 = p2_43201; ({ const Value t83686[] = {Value(0.13), Value((g_43204 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t83685, NM(240), SITE(53545), t83686, uint32_t(5)); }); });
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
{ double n4_43246 = 0.0;
for (; (n4_43246 < 7.0); (n4_43246 = (n4_43246 + 1.0))) {
(void)({ const Value t83688 = p2_43201; ({ const Value t83689[] = {Value((0.275 + (n4_43246 * 0.019))), Value(y02_43196), Value(0.0195), Value(H6_43194), (truthy(double(i32(n4_43246) & i32(1.0))) ? TX(3817) : TX(3818)), Value(0.0)}; invoke(t83688, NM(158), SITE(53546), t83689, uint32_t(6)); }); });
} }
(void)({ const Value t83690 = p2_43201; ({ const Value t83691[] = {listed({listed({Value(0.275), Value(y02_43196)}), listed({Value(0.268), Value(y02_43196)}), listed({Value(0.272), Value((y02_43196 + H6_43194))}), listed({Value(0.275), Value((y02_43196 + H6_43194))})}), TX(3819), Value(0.0)}; invoke(t83690, NM(254), SITE(53547), t83691, uint32_t(3)); }); });
}
}
if (equal(m3_43186, Value(10.0))) {
{
(void)({ const Value t83692 = p2_43201; ({ const Value t83693[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), TX(3820), Value(0.0)}; invoke(t83692, NM(158), SITE(53548), t83693, uint32_t(6)); }); });
{ double n4_43247 = 0.0;
for (; (n4_43247 < 10.0); (n4_43247 = (n4_43247 + 1.0))) {
(void)({ const Value t83695 = p2_43201; ({ const Value t83696[] = {Value((x02_43195 + (n4_43247 * 0.04))), Value(y02_43196), Value(0.018), Value(H6_43194), TX(3821), Value(0.0)}; invoke(t83695, NM(158), SITE(53549), t83696, uint32_t(6)); }); });
} }
(void)f5580(TX(3822), 0.055, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83697 = p2_43201; ({ const Value t83698[] = {Value(0.35), Value((y02_43196 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t83697, NM(240), SITE(53550), t83698, uint32_t(5)); }); });
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
(void)({ const Value t83699 = p2_43201; ({ const Value t83700[] = {Value(0.345), Value(g_43204), Value(0.01), Value(0.045), TX(3823)}; invoke(t83699, NM(158), SITE(53551), t83700, uint32_t(5)); }); });
(void)({ const Value t83701 = p2_43201; ({ const Value t83702[] = {TX(3824), TX(3825), Value(0.0)}; invoke(t83701, NM(248), SITE(53552), t83702, uint32_t(3)); }); });
(void)({ const Value t83703 = p2_43201; ({ const Value t83704[] = {TX(3826), TX(3827), TX(3828), Value(0.002)}; invoke(t83703, NM(248), SITE(53553), t83704, uint32_t(4)); }); });
}
}
if (equal(m3_43186, Value(11.0))) {
{
(void)f5579(TX(3829), TX(3830), p2_43201, x02_43195, y02_43196, W9_43193, H6_43194);
(void)f5580(TX(3831), 0.062, p2_43201, x02_43195, y02_43196, W9_43193);
(void)({ const Value t83705 = p2_43201; ({ const Value t83706[] = {listed({listed({Value(0.32), Value(g_43204)}), listed({Value(0.4), Value(g_43204)}), listed({Value(0.36), Value((g_43204 + 0.15))})}), TX(3832)}; invoke(t83705, NM(254), SITE(53554), t83706, uint32_t(2)); }); });
for (Walk t83707(listed({listed({Value(0.345), Value(0.03), TX(3833)}), listed({Value(0.37), Value(0.05), TX(3806)}), listed({Value(0.36), Value(0.09), TX(3833)})})); t83707.next();) { const Value t83708 = listOf(t83707.now()); Value a3_43251 = element(t83708, 0.0); Value b2_43252 = element(t83708, 1.0); Value c3_43253 = element(t83708, 2.0);
(void)({ const Value t83709 = p2_43201; ({ const Value t83710[] = {a3_43251, add(Value(g_43204), b2_43252), Value(0.005), c3_43253, Value(0.0)}; invoke(t83709, NM(143), SITE(53555), t83710, uint32_t(5)); }); });
}
(void)f5583(p2_43201, x02_43195, W9_43193, g_43204, A3_43191, S37_43192);
(void)f5581(undefined, p2_43201, i_43188, at15_43203, g_43204, S37_43192, coat3_43189, A3_43191);
const Value t83711 = listOf(f5582(Value(1.1), 1.13, at15_43203, S37_43192, g_43204)); Value a2_43248 = element(t83711, 0.0); Value b_43249 = element(t83711, 1.0); const Value t83712 = listOf(f5582(Value(1.1), 0.1, at15_43203, S37_43192, g_43204)); Value c2_43250 = element(t83712, 0.0);
(void)({ const Value t83713 = p2_43201; ({ const Value t83714[] = {Value((num(a2_43248) - 0.006)), Value((g_43204 + (0.15 * S37_43192))), Value(0.012), Value(((num(b_43249) - g_43204) - (0.15 * S37_43192))), TX(3834), Value(0.0)}; invoke(t83713, NM(158), SITE(53556), t83714, uint32_t(6)); }); });
(void)({ const Value t83715 = p2_43201; ({ const Value t83716[] = {glue({TX(260), a2_43248, TX(231), b_43249, TX(462), Value((num(a2_43248) - 0.05)), TX(231), add(b_43249, Value(0.045)), TX(231), Value((num(a2_43248) - 0.045)), TX(231), add(b_43249, Value(0.008)), TX(462), Value((num(a2_43248) - 0.04)), TX(231), Value((num(b_43249) - 0.01)), TX(231), a2_43248, TX(231), b_43249, TX(462), add(a2_43248, Value(0.05)), TX(231), add(b_43249, Value(0.045)), TX(231), add(a2_43248, Value(0.045)), TX(231), add(b_43249, Value(0.008)), TX(462), add(a2_43248, Value(0.04)), TX(231), Value((num(b_43249) - 0.01)), TX(231), a2_43248, TX(231), b_43249, TX(3766)}), TX(3835), TX(3836), Value(0.002)}; invoke(t83715, NM(248), SITE(53557), t83716, uint32_t(4)); }); });
(void)({ const Value t83717 = p2_43201; ({ const Value t83718[] = {a2_43248, b_43249, Value(0.008), TX(3837)}; invoke(t83717, NM(143), SITE(53558), t83718, uint32_t(4)); }); });
}
}
return undefined;
}
// view 164959
Value w5713(const Call& c) { (void)c;   const Value G17_43691 = c.fn->held_()[0]; const Value a2_43702 = c.fn->held_()[1];  Value t_43718 = c[0]; 
return (less(t_43718, Value(8.7), 0) ? listed({add(get(G17_43691, NM(665), SITE(54158)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t84679 = a2_43702; ({ const Value t84680[] = {t_43718}; invoke(t84679, NM(348), SITE(54159), t84680, uint32_t(1)); }); }));
}
// function 166198
Value w5810(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1]; const Value d_44031 = c.fn->held_()[2];  Value p2_44085 = c[0]; 
(void)({ const Value t85614 = p2_44085; ({ const Value t85615[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t85616[] = {get(D10_44030, NM(611), SITE(54672))}; call(dim15_44032, undefined, t85616, uint32_t(1)); })}; invoke(t85614, NM(158), SITE(54673), t85615, uint32_t(5)); }); });
(void)({ const Value t85617 = p2_44085; ({ const Value t85618[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t85619[] = {get(D10_44030, NM(1005), SITE(54674))}; call(dim15_44032, undefined, t85619, uint32_t(1)); })}; invoke(t85617, NM(158), SITE(54675), t85618, uint32_t(5)); }); });
(void)({ const Value t85620 = p2_44085; ({ const Value t85621[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_44031, Value(0.5), 0) ? TX(4180) : ({ const Value t85622[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_44032, undefined, t85622, uint32_t(1)); }))}; invoke(t85620, NM(158), SITE(54676), t85621, uint32_t(5)); }); });
for (Walk t85623(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t85623.next();) { const Value t85624 = listOf(t85623.now()); Value a2_44086 = element(t85624, 0.0); Value b_44087 = element(t85624, 1.0);
(void)({ const Value t85625 = p2_44085; ({ const Value t85626[] = {a2_44086, b_44087, Value(0.25), Value(0.72), Value(0.0), TX(4181)}; invoke(t85625, NM(158), SITE(54677), t85626, uint32_t(6)); }); });
}
(void)({ const Value t85627 = p2_44085; ({ const Value t85628[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t85629[] = {TX(3922)}; call(dim15_44032, undefined, t85629, uint32_t(1)); })}; invoke(t85627, NM(143), SITE(54678), t85628, uint32_t(4)); }); });
(void)({ const Value t85630 = p2_44085; ({ const Value t85631[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t85632[] = {TX(3922)}; call(dim15_44032, undefined, t85632, uint32_t(1)); })}; invoke(t85630, NM(158), SITE(54679), t85631, uint32_t(5)); }); });
(void)({ const Value t85633 = p2_44085; ({ const Value t85634[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t85635[] = {TX(4182)}; call(dim15_44032, undefined, t85635, uint32_t(1)); })}; invoke(t85633, NM(158), SITE(54680), t85634, uint32_t(5)); }); });
return undefined;
}
// function 167060
Value w5880(const Call& c) { (void)c;     Value p3_44273 = c[0]; 
(void)({ const Value t86410 = p3_44273; ({ const Value t86411[] = {TX(4347), TX(4114)}; invoke(t86410, NM(248), SITE(55054), t86411, uint32_t(2)); }); });
(void)({ const Value t86412 = p3_44273; ({ const Value t86413[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4348), Value(1.0), Value(0.02)}; invoke(t86412, NM(158), SITE(55055), t86413, uint32_t(7)); }); });
return undefined;
}
// function 167069
Value w5881(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_44275 = c.fn->held_()[0];  Value p3_44276 = c[0]; 
return ({ const Value t86414[] = {p3_44276, L3_44275}; call(G.spanner_1798, undefined, t86414, uint32_t(2)); });
}
// function 167631
Value w5920(const Call& c) { Globals& G = *now_; (void)c;     Value i_44387 = c[0]; 
return listed({Value((std::cos(((num(i_44387) * num(G.TAU74_5541)) / 6.0)) * 0.024)), Value((std::sin(((num(i_44387) * num(G.TAU74_5541)) / 6.0)) * 0.024))});
}
// fx 168489
Value w6036(const Call& c) { (void)c;   const double hit3_44712 = num(c.fn->held_()[0]); const Value t_44720 = c.fn->held_()[1]; const Value G17_44711 = c.fn->held_()[2]; const Value P15_44710 = c.fn->held_()[3];  Value x__44732 = c[0]; Value V5_44733 = c[1]; 
{ double n3_44734 = 0.0;
for (; (n3_44734 < 9.0); (n3_44734 = (n3_44734 + 1.0))) {
{
double s2_44735 = ((n3_44734 / 9.0) * hit3_44712); double u_44736 = ((num(t_44720) - s2_44735) / 1.8);
if (((u_44736 > 0.0) && (u_44736 < 1.0))) {
(void)({ Value t87422 = ({ const Value t87418 = V5_44733; ({ const Value t87419[] = {add(({ Value t87420 = get(G17_44711, NM(160), SITE(55669)); add(t87420, f6028(Value(s2_44735), hit3_44712)); }), Value(0.5))}; invoke(t87418, NM(114), SITE(55670), t87419, uint32_t(1)); }); }); double t87423 = ({ Value t87421 = get(V5_44733, NM(8), SITE(55671)); (num(t87421) - ((0.15 + (u_44736 * 0.7)) * num(get(V5_44733, NM(164), SITE(55672))))); }); double t87424 = ((0.2 + (u_44736 * 0.6)) * num(get(V5_44733, NM(164), SITE(55673)))); Value t87425 = listed({Value(196.0), Value(186.0), Value(164.0)}); f69(x__44732, t87422, Value(t87423), t87424, t87425, Value((0.55 * (1.0 - u_44736))), Value(n3_44734)); });
}
}
} }
if (less(t_44720, Value(hit3_44712), 1)) {
{ double n3_44737 = 0.0;
for (; (n3_44737 < 14.0); (n3_44737 = (n3_44737 + 1.0))) {
{
double u_44738 = ({ double t87427 = ((num(t_44720) - hit3_44712) * 1.4); (t87427 - (n3_44737 * 0.02)); });
if (((u_44738 < 0.0) || (u_44738 > 1.0))) {
continue;
}
(void)({ const Value t87428 = TX(4487); set(x__44732, NM(27), t87428, SITE(55674)); t87428; });
(void)({ const Value t87429 = x__44732; ({ const Value t87430[] = {({ const Value t87431 = V5_44733; ({ const Value t87432[] = {({ Value t87433 = add(get(P15_44710, NM(367), SITE(55675)), Value(0.6)); add(t87433, Value((((Jmod(n3_44737, 7.0) - 3.0) * 0.22) * u_44738))); })}; invoke(t87431, NM(114), SITE(55676), t87432, uint32_t(1)); }); }), Value(({ Value t87435 = get(V5_44733, NM(8), SITE(55677)); (num(t87435) - ({ double t87434 = ((((1.5 * u_44738) - ((1.6 * u_44738) * u_44738)) + 0.1) * (0.6 + (Jmod(n3_44737, 4.0) * 0.3))); (t87434 * num(get(V5_44733, NM(164), SITE(55678)))); })); })), Value(3.0), Value(3.0)}; invoke(t87429, NM(46), SITE(55679), t87430, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// at 168893
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_45050 = c.fn->held_()[0]; const bool marta_45057 = truthy(c.fn->held_()[1]); const Value mx_45053 = c.fn->held_()[2]; const Value hy2_45051 = c.fn->held_()[3]; const Value r_45052 = c.fn->held_()[4]; const double wait_45055 = num(c.fn->held_()[5]); const double from3_45058 = num(c.fn->held_()[6]); const bool one9_45056 = truthy(c.fn->held_()[7]); const Value c2_45045 = c.fn->held_()[8]; const Value pose3_45054 = c.fn->held_()[9]; const Value gun_45060 = c.fn->held_()[10]; const double CLICK_45061 = num(c.fn->held_()[11]); const Value up6_45049 = c.fn->held_()[12]; const Value n3_45047 = c.fn->held_()[13]; const Value G17_45046 = c.fn->held_()[14];  Value t_45064 = c[0]; 
bool off3_45065 = (less(t_45064, Value(0.95), 1) && less(t_45064, Value(2.98), 0)); Value a2_45066 = ({ const Value t88027[] = {t_45064, Value(0.95), Value(1.25)}; call(G.S21_5601, undefined, t88027, uint32_t(3)); }); double roll4_45067 = Jmax(0.0, (num(t_45064) - 1.32)); Value ox_45068 = ({ Value t88030 = add(hx7_45050, Value((num(a2_45066) * 0.1))); add(t88030, Value((marta_45057 ? ({ double t88029 = (num(add(mx_45053, Value(0.62))) - num(hx7_45050)); (t88029 * num(({ const Value t88028[] = {t_45064, Value(1.35), Value(2.2)}; call(G.S21_5601, undefined, t88028, uint32_t(3)); }))); }) : (((1.55 * roll4_45067) * roll4_45067) / 1.1)))); }); Value fall3_45069 = ({ const Value t88031[] = {Value(((num(t_45064) - 1.02) / 0.28))}; call(G.clamp42_5598, undefined, t88031, uint32_t(1)); }); Value oy_45070 = ({ const Value t88032[] = {hy2_45051, r_45052, Value((num(fall3_45069) * num(fall3_45069)))}; call(G.mix27_5597, undefined, t88032, uint32_t(3)); }); Value u_45071 = ({ const Value t88033[] = {t_45064, Value(1.95), Value(2.6)}; call(G.S21_5601, undefined, t88033, uint32_t(3)); }); Value nx_45072 = ({ const Value t88034[] = {Value(wait_45055), hx7_45050, u_45071}; call(G.mix27_5597, undefined, t88034, uint32_t(3)); }); Value ny_45073 = ({ const Value t88035[] = {r_45052, hy2_45051, ({ const Value t88036[] = {t_45064, Value(2.62), Value(2.96)}; call(G.S21_5601, undefined, t88036, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88035, uint32_t(3)); }); double end_45074 = (from3_45058 + (one9_45056 ? 1.2 : (5.0 * G.NUT2_5604)));
Value m3_45075 = ({ Value t88037 = get(c2_45045, NM(696), SITE(56091)); Value t88038 = (marta_45057 ? listed({listed({Value(0.0), mx_45053, pose3_45054, gun_45060}), listed({Value(0.95), mx_45053, pose3_45054}), listed({Value(1.35), mx_45053, TX(1086)}), listed({Value(1.9), mx_45053, TX(4004)}), listed({Value(3.0), mx_45053, pose3_45054}), listed({Value(3.95), mx_45053, pose3_45054, made(SHAPE(140), {TX(3106)})}), listed({Value(4.8), mx_45053, pose3_45054})}) : listed({listed({Value(0.0), mx_45053, pose3_45054, gun_45060}), listed({Value(0.95), mx_45053, pose3_45054}), listed({Value(1.35), mx_45053, TX(1086)}), listed({Value(1.9), mx_45053, TX(4004)}), listed({Value(from3_45058), mx_45053, pose3_45054, gun_45060}), listed({Value(end_45074), mx_45053, TX(1138)})})); f5679(t_45064, t88037, t88038, made(SHAPE(231), {Value((-1.0))})); });
if (less(t_45064, Value(0.95), 0)) {
{
Value q2_45078 = (one9_45056 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88039[] = {({ const Value t88040[] = {Value(std::floor((num(t_45064) / G.NUT_5603))), Value(0.0), Value(4.0)}; call(G.clamp42_5598, undefined, t88040, uint32_t(3)); })}; call(G.nutAt_5605, undefined, t88039, uint32_t(1)); }));
(void)({ Value t88043 = ({ Value t88041 = add(hx7_45050, Value(0.22)); add(t88041, element(q2_45078, 0.0)); }); f5680(m3_45075, t88043, ({ Value t88042 = add(hy2_45051, Value(0.02)); add(t88042, element(q2_45078, 1.0)); }), undefined); });
}
} else {
if (less(t_45064, Value(1.35), 0)) {
(void)({ double t88045 = ({ Value t88044 = add(ox_45068, Value((num(r_45052) * 0.55))); Jmin(num(t88044), (num(mx_45053) - 0.1)); }); Value t88046 = add(oy_45070, Value(0.06)); f5680(m3_45075, Value(t88045), t88046, made(SHAPE(899), {Value(1.0)})); });
} else {
if (truthy(({ const Value t88047[] = {t_45064, Value(1.9), Value(3.0)}; call(G.on8_5602, undefined, t88047, uint32_t(3)); }))) {
(void)({ Value t88048 = add(nx_45072, Value((num(r_45052) * 0.7))); Value t88049 = add(ny_45073, Value(0.05)); f5680(m3_45075, t88048, t88049, made(SHAPE(899), {Value(1.0)})); });
} else {
if (((marta_45057 && less(t_45064, Value(3.0), 3)) && less(t_45064, Value(3.95), 0))) {
{
Value q2_45079 = f6121(((num(t_45064) - 3.0) / 0.19), one9_45056);
(void)({ Value t88052 = ({ Value t88050 = add(hx7_45050, Value(0.05)); add(t88050, element(q2_45079, 0.0)); }); f5680(m3_45075, t88052, ({ Value t88051 = add(hy2_45051, element(q2_45079, 1.0)); add(t88051, Value((0.012 * std::sin((num(t_45064) * 40.0))))); }), undefined); });
}
} else {
if ((marta_45057 && less(t_45064, Value(3.95), 3))) {
(void)({ Value t88057 = add(hx7_45050, Value(0.3)); f5680(m3_45075, t88057, Value(({ Value t88056 = ({ Value t88054 = add(hy2_45051, Value(0.06)); add(t88054, Value((0.09 * num(({ const Value t88053[] = {t_45064, Value(4.0), Value(4.33)}; call(G.S21_5601, undefined, t88053, uint32_t(3)); }))))); }); (num(t88056) - (0.15 * num(({ const Value t88055[] = {Value(((num(t_45064) - 4.35) / (CLICK_45061 - 4.35)))}; call(G.clamp42_5598, undefined, t88055, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t88058[] = {t_45064, Value(from3_45058), Value(end_45074)}; call(G.on8_5602, undefined, t88058, uint32_t(3)); }))) {
{
Value q2_45080 = f6121(({ double t88059 = (num(t_45064) - from3_45058); (t88059 / G.NUT2_5604); }), one9_45056);
(void)({ Value t88062 = ({ Value t88060 = add(hx7_45050, Value(0.22)); add(t88060, element(q2_45080, 0.0)); }); f5680(m3_45075, t88062, ({ Value t88061 = add(hy2_45051, Value(0.02)); add(t88061, element(q2_45080, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1004), {made(SHAPE(1005), {up6_45049, (off3_45065 ? listed({n3_45047}) : null)}), up6_45049, up6_45049, listed({m3_45075}), listed({Value(function(w6122, "", 1, {t_45064, hx7_45050, hy2_45051, G17_45046, Value(off3_45065), ox_45068, oy_45070, r_45052, n3_45047, c2_45045, nx_45072, ny_45073, Value(wait_45055)}, 2))})});
}
// function 169092
Value w6174(const Call& c) { (void)c;   const Value t_45253 = c.fn->held_()[0]; const double X_45249 = num(c.fn->held_()[1]); const Value y_45257 = c.fn->held_()[2]; const Value down5_45254 = c.fn->held_()[3]; const Value HITS_45252 = c.fn->held_()[4]; const double F7_45248 = num(c.fn->held_()[5]);  Value p_45258 = c[0]; 
if (less(t_45253, Value(1.7), 0)) {
(void)({ const Value t88372 = p_45258; ({ const Value t88373[] = {Value((X_45249 + 0.1)), y_45257, Value(function(w6175, "", 1, {}, 2)), Value((less(t_45253, Value(0.75), 1) ? ((-0.12) * num(down5_45254)) : ({ double t88378 = (0.035 * std::sin(((num(t_45253) - 0.16) * 60.0))); (t88378 * num(({ const Value t88374 = global(NM(14), SITE(56252)); ({ Arr* t88375 = array(1); spread(t88375, ({ const Value t88376 = HITS_45252; ({ const Value t88377[] = {Value(function(w6176, "", 1, {t_45253}, 2))}; invoke(t88376, NM(16), SITE(56253), t88377, uint32_t(1)); }); })); const Value t88375r = invoke(t88374, NM(251), SITE(56254), t88375->a, uint32_t(t88375->n)); keep(t88375); t88375r; }); }))); })))}; invoke(t88372, NM(458), SITE(56255), t88373, uint32_t(4)); }); });
} else {
{
(void)({ const Value t88379 = p_45258; ({ const Value t88380[] = {Value((X_45249 + 0.1)), Value((F7_45248 + 0.02)), Value(function(w6177, "", 1, {}, 2)), Value((-0.12))}; invoke(t88379, NM(458), SITE(56256), t88380, uint32_t(4)); }); });
(void)({ const Value t88381 = p_45258; ({ const Value t88382[] = {Value((X_45249 + 0.1)), y_45257, Value(function(w6178, "", 1, {}, 2))}; invoke(t88381, NM(458), SITE(56257), t88382, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 169193
Value w6196(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_45321 = c.fn->held_()[0]; const Value wux_45323 = c.fn->held_()[1]; const Value wy_45318 = c.fn->held_()[2]; const Value t_45320 = c.fn->held_()[3]; const Value gr_45325 = c.fn->held_()[4]; const Value gx_45326 = c.fn->held_()[5];  Value x_45329 = c[0]; Value V5_45330 = c[1]; Value X_45331 = c[2]; 
if (truthy(arc2_45321)) {
(void)({ const Value t88498[] = {x_45329, ({ const Value t88499[] = {wux_45323}; call(X_45331, undefined, t88499, uint32_t(1)); }), Value(({ Value t88500 = get(V5_45330, NM(8), SITE(56323)); (num(t88500) - (num(wy_45318) * num(get(V5_45330, NM(164), SITE(56324))))); })), get(V5_45330, NM(164), SITE(56325)), t_45320, Value(22.0), Value(0.7)}; call(G.sparks2_5363, undefined, t88498, uint32_t(7)); });
}
if (truthy(gr_45325)) {
(void)({ const Value t88501[] = {x_45329, ({ const Value t88502[] = {gx_45326}; call(X_45331, undefined, t88502, uint32_t(1)); }), Value(({ Value t88504 = get(V5_45330, NM(8), SITE(56326)); (num(t88504) - ({ Value t88503 = add(wy_45318, Value(0.045)); (num(t88503) * num(get(V5_45330, NM(164), SITE(56327)))); })); })), get(V5_45330, NM(164), SITE(56328)), t_45320, wy_45318}; call(G.stream5_5613, undefined, t88501, uint32_t(6)); });
}
return undefined;
}
// dx 171749
Value f6261(Value t_45659, Value G17_45647, Value go4_45655) { Globals& G = *now_; 
return ({ const Value t89082[] = {G17_45647, Value((num(t_45659) - num(go4_45655)))}; call(G.away_5703, undefined, t89082, uint32_t(2)); });
}
// function 182253
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value k_46274 = c[0]; 
return glue({TX(4948), Value(((num(k_46274) * 4.0) + 0.5)), TX(4949), Value((11.0 - (2.5 * num(k_46274)))), TX(4950), Value((4.0 + (2.5 * num(k_46274)))), TX(4951), Value((less(k_46274, get(G.S36_6039, NM(449), SITE(58431)), 2) ? 1.0 : 0.28)), TX(4952)});
}
// LEAST 22
Value w6476(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_189);
}
// under 31
Value w6485(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_226;
}
// evened 445
Value w6524(const Call& c) { (void)c;     Box* l_46522 = box(c[0]); 
{ double n3_46523 = 0.0;
for (; (n3_46523 < 2.0); (n3_46523 = (n3_46523 + 1.0))) {
{
Value a2_46524 = l_46522->v;
(void)(l_46522->v = Value(array()));
(void)({ const Value t92332 = a2_46524; ({ const Value t92333[] = {Value(function(w6525, "", 2, {a2_46524, Value(reinterpret_cast<uint64_t>(l_46522), 0)}, 2))}; invoke(t92332, NM(21), SITE(60084), t92333, uint32_t(1)); }); });
}
} }
return l_46522->v;
}
// function 576
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_46604 = c.fn->held_()[0]; const Value cw_46602 = c.fn->held_()[1]; const double pad3_46605 = num(c.fn->held_()[2]); const Value row7_46603 = c.fn->held_()[3]; const double base10_46610 = num(c.fn->held_()[4]); const Value small11_46608 = c.fn->held_()[5]; const double foot8_46609 = num(c.fn->held_()[6]);  Value b_46611 = c[0]; 
for (Walk t92524(out10_46604); t92524.next();) { Value i_46612 = t92524.now();
{
double px3_46613 = ((num(get(i_46612, NM(194), SITE(60240))) * num(cw_46602)) + pad3_46605); double W9_46614 = (num(cw_46602) - (pad3_46605 * 2.0)); Value y_46615 = get(i_46612, NM(8), SITE(60241));
if (truthy(get(i_46612, NM(146), SITE(60242)))) {
{
(void)({ const Value t92525[] = {b_46611, get(i_46612, NM(146), SITE(60243)), Value(px3_46613), Value((num(add(y_46615, Value((num(row7_46603) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(60244)), TX(13), Value(600.0)}; call(G.label_55, undefined, t92525, uint32_t(8)); });
continue;
}
}
(void)({ const Value t92526[] = {b_46611, element(get(i_46612, NM(160), SITE(60245)), 1.0), Value(px3_46613), Value((num(add(y_46615, row7_46603)) - base10_46610)), small11_46608, get(G.C_30, NM(280), SITE(60246))}; call(G.label_55, undefined, t92526, uint32_t(6)); });
(void)({ const Value t92528 = ({ const Value t92527[] = {Value(Jmin(11.0, num(small11_46608))), Value(500.0)}; call(G.F_31, undefined, t92527, uint32_t(2)); }); set(b_46611, NM(26), t92528, SITE(60247)); t92528; });
(void)({ const Value t92529 = get(G.C_30, NM(280), SITE(60248)); set(b_46611, NM(27), t92529, SITE(60249)); t92529; });
(void)({ const Value t92530 = TX(9); set(b_46611, NM(31), t92530, SITE(60250)); t92530; });
(void)({ const Value t92531 = b_46611; ({ const Value t92532[] = {element(get(i_46612, NM(160), SITE(60251)), 2.0), Value((px3_46613 + W9_46614)), Value((num(add(y_46615, row7_46603)) - base10_46610))}; invoke(t92531, NM(33), SITE(60252), t92532, uint32_t(3)); }); });
(void)({ const Value t92533 = TX(13); set(b_46611, NM(31), t92533, SITE(60253)); t92533; });
(void)({ const Value t92534 = get(G.C_30, NM(49), SITE(60254)); set(b_46611, NM(27), t92534, SITE(60255)); t92534; });
(void)({ const Value t92535 = b_46611; ({ const Value t92536[] = {Value(px3_46613), Value((num(add(y_46615, row7_46603)) - foot8_46609)), Value(W9_46614), Value(2.0)}; invoke(t92535, NM(46), SITE(60256), t92536, uint32_t(4)); }); });
{ double k_46616 = 0.0;
for (; (k_46616 <= 10.0); (k_46616 = (k_46616 + 1.0))) {
{
(void)({ const Value t92538 = (truthy(Jmod(k_46616, 5.0)) ? TX(5171) : TX(5172)); set(b_46611, NM(27), t92538, SITE(60257)); t92538; });
(void)({ const Value t92539 = b_46611; ({ const Value t92540[] = {Value((px3_46613 + (((W9_46614 - 1.0) * k_46616) / 10.0))), Value(((num(add(y_46615, row7_46603)) - foot8_46609) + 2.0)), Value(1.0), Value((truthy(Jmod(k_46616, 5.0)) ? 1.0 : 2.0))}; invoke(t92539, NM(46), SITE(60258), t92540, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// live 1857
Value w6721(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value num22_47201 = c.fn->held_()[4]; const Value DIN3_47205 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value U2_47203 = c.fn->held_()[8];  Value p_47454 = c[0]; Value S37_47455 = c[1]; Value D10_47456 = c[2]; Value v_47457 = c[3]; 
Value t_47458 = get(v_47457, NM(153), SITE(61708)); Value R5_47459 = TX(5427);
(void)({ const Value t94358 = p_47454; ({ const Value t94359[] = {element(get(self, NM(114), SITE(61709)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94360[] = {t_47458, D10_47456}; call(fuel2_47198, undefined, t94360, uint32_t(2)); }), R5_47459}; invoke(t94358, NM(2588), SITE(61710), t94359, uint32_t(7)); }); });
(void)({ const Value t94361 = p_47454; ({ const Value t94362[] = {element(get(self, NM(114), SITE(61711)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t94363[] = {t_47458}; call(water5_47197, undefined, t94363, uint32_t(1)); }), R5_47459}; invoke(t94361, NM(2588), SITE(61712), t94362, uint32_t(7)); }); });
Value a2_47460 = ({ const Value t94364[] = {Value((218.0 - (76.0 * num(({ const Value t94365[] = {Value(((num(({ const Value t94366 = get(t_47458, NM(2392), SITE(61713)); !t94366.none() ? t94366 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp54_47194, undefined, t94365, uint32_t(1)); })))))}; call(clk2_47192, undefined, t94364, uint32_t(1)); }); double c2_47461 = std::cos(num(a2_47460)); double s2_47462 = std::sin(num(a2_47460));
(void)({ const Value t94367 = p_47454; ({ const Value t94368[] = {R5_47459, Value(2.4), Value((60.0 + (c2_47461 * 55.0))), Value(((-14.0) + (s2_47462 * 55.0))), Value((60.0 + (c2_47461 * 42.0))), Value(((-14.0) + (s2_47462 * 42.0)))}; invoke(t94367, NM(49), SITE(61714), t94368, uint32_t(6)); }); });
(void)({ const Value t94369[] = {p_47454, get(v_47457, NM(1045), SITE(61715)), Value((-60.0)), Value(21.5), Value(16.0), TX(5415), Value(32.0)}; call(num22_47201, undefined, t94369, uint32_t(7)); });
(void)({ const Value t94370 = p_47454; ({ const Value t94371[] = {get(v_47457, NM(38), SITE(61716)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t94372 = v_47457; ({ const Value t94373[] = {TX(5415), TX(5428)}; invoke(t94372, NM(269), SITE(61717), t94373, uint32_t(2)); }); }), ({ Obj* t94374 = object(2); copyInto(t94374, DIN3_47205); t94374->put(NM(2433), Value(18.0)); Value{t94374}; })}; invoke(t94370, NM(2582), SITE(61718), t94371, uint32_t(6)); }); });
(void)({ const Value t94375 = p_47454; ({ const Value t94376[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5325), ({ const Value t94377 = get(v_47457, NM(132), SITE(61719)); !truthy(t94377) ? t94377 : Value(!truthy(get(t_47458, NM(2391), SITE(61720)))); }), TX(5326)}; invoke(t94375, NM(287), SITE(61721), t94376, uint32_t(6)); }); });
for (Walk t94378(listed({listed({Value((-60.0)), ({ const Value t94380[] = {Value(((-128.0) + (256.0 * num(f6685(v_47457, f6681(D10_47456, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94380, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t94381 = p_47454; ({ const Value t94382[] = {S37_47455, get(v_47457, NM(0), SITE(61722))}; invoke(t94381, NM(1425), SITE(61723), t94382, uint32_t(2)); }); })})})); t94378.next();) { const Value t94379 = listOf(t94378.now()); Value x_47463 = element(t94379, 0.0); Value w_47464 = element(t94379, 1.0);
{
(void)({ const Value t94383 = p_47454; ({ const Value t94384[] = {x_47463, Value((-14.0)), w_47464, TX(1266), Value(52.0), Value(3.0), R5_47459, Value(0.0)}; invoke(t94383, NM(681), SITE(61724), t94384, uint32_t(8)); }); });
(void)({ const Value t94385 = p_47454; ({ const Value t94386[] = {x_47463, Value((-14.0)), Value(10.5), TX(5429)}; invoke(t94385, NM(262), SITE(61725), t94386, uint32_t(4)); }); });
(void)({ const Value t94387 = p_47454; ({ const Value t94388[] = {x_47463, Value((-14.0)), Value(10.5), Value(1.0), TX(5430)}; invoke(t94387, NM(48), SITE(61726), t94388, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1976
Value w6729(const Call& c) { (void)c;   const Value p_47509 = c.fn->held_()[0]; const Value dim15_47515 = c.fn->held_()[1]; const Value W9_47514 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3];  const Value t94542 = listOf(c[0]); Value n3_47516 = element(t94542, 0.0); Value s2_47517 = element(t94542, 1.0); Value f3_47518 = element(t94542, 2.0); Value i_47519 = c[1]; 
double y_47520 = ((-35.0) + (num(i_47519) * 34.0));
bool low9_47521 = less(get(p_47509, NM(164), SITE(61816)), Value(0.82), 0);
(void)({ const Value t94543 = p_47509; ({ const Value t94544[] = {n3_47516, Value((-131.0)), Value((low9_47521 ? (y_47520 + 6.0) : (y_47520 - 1.0))), Value((low9_47521 ? 9.0 : 7.0)), dim15_47515, made(SHAPE(1183), {TX(13), Value(30.0), Value(9.0)})}; invoke(t94543, NM(109), SITE(61817), t94544, uint32_t(6)); }); });
if (!low9_47521) {
(void)({ const Value t94545 = p_47509; ({ const Value t94546[] = {s2_47517, Value((-131.0)), Value((y_47520 + 11.0)), Value(10.0), W9_47514, made(SHAPE(1184), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t94545, NM(39), SITE(61818), t94546, uint32_t(6)); }); });
}
(void)({ const Value t94547 = p_47509; ({ const Value t94548[] = {Value((-131.0)), Value((y_47520 + 19.0)), Value(32.0), Value(2.2), TX(5473)}; invoke(t94547, NM(245), SITE(61819), t94548, uint32_t(5)); }); });
(void)({ const Value t94549 = p_47509; ({ const Value t94550[] = {Value((-131.0)), Value((y_47520 + 19.0)), Value((32.0 * num(({ const Value t94551[] = {f3_47518}; call(clamp54_47194, undefined, t94551, uint32_t(1)); })))), Value(2.2), ((equal(n3_47516, TX(5226)) ? less(f3_47518, Value(0.12), 0) : less(f3_47518, Value(0.92), 1)) ? TX(5465) : W9_47514)}; invoke(t94549, NM(245), SITE(61820), t94550, uint32_t(5)); }); });
return undefined;
}
// live 2430
Value w6761(const Call& c) { (void)c;   const Value num22_47201 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value DIN3_47205 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value water5_47197 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value clk2_47192 = c.fn->held_()[6];  Value p_47755 = c[0]; Value S37_47756 = c[1]; Value D10_47757 = c[2]; Value v_47758 = c[3]; 
Value t_47759 = get(v_47758, NM(153), SITE(62186)); bool hot3_47760 = ({ Value t95174 = get(v_47758, NM(0), SITE(62187)); less(t95174, get(S37_47756, NM(24), SITE(62188)), 1); }); Value W9_47761 = TX(5597);
if (truthy(({ const Value t95175 = get(v_47758, NM(132), SITE(62189)); !truthy(t95175) ? t95175 : Value(less(get(v_47758, NM(0), SITE(62190)), Value(30.0), 1)); }))) {
(void)({ const Value t95176 = p_47755; ({ const Value t95177[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_47760 ? TX(5598) : TX(4554)), ({ const Value t95178 = p_47755; ({ const Value t95179[] = {S37_47756, Value(0.0)}; invoke(t95178, NM(1425), SITE(62191), t95179, uint32_t(2)); }); }), ({ const Value t95180 = p_47755; ({ const Value t95181[] = {S37_47756, Value(({ Value t95182 = get(v_47758, NM(0), SITE(62192)); Jmin(num(t95182), num(get(S37_47756, NM(251), SITE(62193)))); }))}; invoke(t95180, NM(1425), SITE(62194), t95181, uint32_t(2)); }); })}; invoke(t95176, NM(48), SITE(62195), t95177, uint32_t(7)); }); });
}
{
Value w_47762 = ({ const Value t95183 = p_47755; ({ const Value t95184[] = {S37_47756, Value(({ Value t95185 = get(v_47758, NM(0), SITE(62196)); Jmin(num(t95185), num(get(S37_47756, NM(251), SITE(62197)))); }))}; invoke(t95183, NM(1425), SITE(62198), t95184, uint32_t(2)); }); }); double c2_47763 = std::cos(num(w_47762)); double s2_47764 = std::sin(num(w_47762));
if (truthy(get(v_47758, NM(132), SITE(62199)))) {
(void)({ const Value t95186 = p_47755; ({ const Value t95187[] = {TX(5598), Value(3.2), Value((38.0 + (c2_47763 * 58.0))), Value((s2_47764 * 58.0)), Value((38.0 + (c2_47763 * 89.0))), Value((s2_47764 * 89.0))}; invoke(t95186, NM(49), SITE(62200), t95187, uint32_t(6)); }); });
}
}
if (truthy(get(v_47758, NM(132), SITE(62201)))) {
{
(void)({ const Value t95188[] = {p_47755, get(v_47758, NM(1045), SITE(62202)), Value(38.0), Value((-8.0)), Value(34.0), W9_47761, Value(82.0)}; call(num22_47201, undefined, t95188, uint32_t(7)); });
(void)({ const Value t95189 = p_47755; ({ const Value t95190[] = {get(U2_47203, NM(146), SITE(62203)), Value(38.0), Value(18.0), Value(8.6), TX(5594), made(SHAPE(144), {Value(5.0)})}; invoke(t95189, NM(109), SITE(62204), t95190, uint32_t(6)); }); });
(void)({ const Value t95191 = p_47755; ({ const Value t95192[] = {get(v_47758, NM(38), SITE(62205)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t95193 = v_47758; ({ const Value t95194[] = {TX(5283), TX(3967)}; invoke(t95193, NM(269), SITE(62206), t95194, uint32_t(2)); }); }), ({ Obj* t95195 = object(2); copyInto(t95195, DIN3_47205); t95195->put(NM(2433), Value(24.0)); Value{t95195}; })}; invoke(t95191, NM(2582), SITE(62207), t95192, uint32_t(6)); }); });
(void)({ const Value t95198 = listed({listed({Value(4.0), ({ const Value t95196[] = {t_47759, D10_47757}; call(fuel2_47198, undefined, t95196, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t95197[] = {t_47759}; call(water5_47197, undefined, t95197, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t95199[] = {Value(function(w6762, "", 1, {p_47755, clamp54_47194, W9_47761}, 2))}; invoke(t95198, NM(21), SITE(62208), t95199, uint32_t(1)); }); });
}
}
{
Value w_47769 = ({ const Value t95200[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t95201[] = {({ const Value t95202 = get(t_47759, NM(1994), SITE(62209)); !t95202.none() ? t95202 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp54_47194, undefined, t95201, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_47192, undefined, t95200, uint32_t(1)); });
(void)({ const Value t95203 = p_47755; ({ const Value t95204[] = {Value((-100.0)), Value((-8.0)), w_47769, TX(5273), Value(27.0), Value(3.0), TX(5599), Value(6.0)}; invoke(t95203, NM(681), SITE(62210), t95204, uint32_t(8)); }); });
(void)({ const Value t95205 = p_47755; ({ const Value t95206[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(476)}; invoke(t95205, NM(262), SITE(62211), t95206, uint32_t(4)); }); });
(void)({ const Value t95207 = p_47755; ({ const Value t95208[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5392)}; invoke(t95207, NM(48), SITE(62212), t95208, uint32_t(5)); }); });
}
return undefined;
}
// function 2441
Value w6762(const Call& c) { (void)c;   const Value p_47755 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value W9_47761 = c.fn->held_()[2];  const Value t95209 = listOf(c[0]); Value X_47765 = element(t95209, 0.0); Value f3_47766 = element(t95209, 1.0); Value q2_47767 = element(t95209, 2.0); Value d_47768 = element(t95209, 3.0); 
return ({ const Value t95210 = p_47755; ({ const Value t95211[] = {Value((num(X_47765) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t95212[] = {f3_47766}; call(clamp54_47194, undefined, t95212, uint32_t(1)); })))), Value(5.0), ((less(d_47768, Value(0.0), 0) ? less(f3_47766, q2_47767, 0) : less(f3_47766, q2_47767, 1)) ? TX(5593) : W9_47761)}; invoke(t95210, NM(245), SITE(62213), t95211, uint32_t(5)); }); });
}
// function 3177
Value w6825(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48236 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48241 = c.fn->held_()[3]; const Value hub2_48242 = c.fn->held_()[4];  Value f3_48243 = c[0]; Value i_48244 = c[1]; 
const Value t96353 = listOf(element(get(self, NM(1191), SITE(62866)), i_48244)); Value X_48245 = element(t96353, 0.0); Value y_48246 = element(t96353, 1.0);
(void)({ const Value t96354 = p_48236; ({ const Value t96355[] = {X_48245, y_48246, ({ const Value t96356[] = {Value(((-120.0) + (240.0 * num(({ const Value t96357[] = {f3_48243, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96357, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96356, uint32_t(1)); }), TX(5273), Value(22.0), Value(2.0), N8_48241, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96354, NM(681), SITE(62867), t96355, uint32_t(9)); }); });
(void)({ const Value t96358 = p_48236; ({ const Value t96359[] = {X_48245, y_48246, Value(5.0), hub2_48242}; invoke(t96358, NM(262), SITE(62868), t96359, uint32_t(4)); }); });
(void)({ const Value t96360 = p_48236; ({ const Value t96361[] = {X_48245, y_48246, Value(5.0), Value(0.7), TX(5694)}; invoke(t96360, NM(48), SITE(62869), t96361, uint32_t(5)); }); });
return undefined;
}
// shape11 4614
Value f6921(Value x_48857, Value kind3_48851, Value T5_48858, double h4_48859, Value L3_48852, Value w_48853, Value o_48856) { 
(void)({ const Value t97481 = x_48857; invoke(t97481, NM(180), SITE(63575), nullptr, uint32_t(0)); });
if (equal(kind3_48851, TX(5273))) {
{
(void)({ const Value t97482 = x_48857; ({ const Value t97483[] = {Value((-num(T5_48858))), Value(((-h4_48859) * 1.15))}; invoke(t97482, NM(187), SITE(63576), t97483, uint32_t(2)); }); });
(void)({ const Value t97484 = x_48857; ({ const Value t97485[] = {L3_48852, Value((-0.5))}; invoke(t97484, NM(186), SITE(63577), t97485, uint32_t(2)); }); });
(void)({ const Value t97486 = x_48857; ({ const Value t97487[] = {L3_48852, Value(0.5)}; invoke(t97486, NM(186), SITE(63578), t97487, uint32_t(2)); }); });
(void)({ const Value t97488 = x_48857; ({ const Value t97489[] = {Value((-num(T5_48858))), Value((h4_48859 * 1.15))}; invoke(t97488, NM(186), SITE(63579), t97489, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(5302))) {
{
(void)({ const Value t97490 = x_48857; ({ const Value t97491[] = {Value((-num(T5_48858))), Value((-h4_48859))}; invoke(t97490, NM(187), SITE(63580), t97491, uint32_t(2)); }); });
(void)({ const Value t97492 = x_48857; ({ const Value t97493[] = {Value((num(L3_48852) - num(w_48853))), Value((-h4_48859))}; invoke(t97492, NM(186), SITE(63581), t97493, uint32_t(2)); }); });
(void)({ const Value t97494 = x_48857; ({ const Value t97495[] = {L3_48852, Value(0.0)}; invoke(t97494, NM(186), SITE(63582), t97495, uint32_t(2)); }); });
(void)({ const Value t97496 = x_48857; ({ const Value t97497[] = {Value((num(L3_48852) - num(w_48853))), Value(h4_48859)}; invoke(t97496, NM(186), SITE(63583), t97497, uint32_t(2)); }); });
(void)({ const Value t97498 = x_48857; ({ const Value t97499[] = {Value((-num(T5_48858))), Value(h4_48859)}; invoke(t97498, NM(186), SITE(63584), t97499, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(1266))) {
{
(void)({ const Value t97500 = x_48857; ({ const Value t97501[] = {Value((-num(T5_48858))), Value((-h4_48859)), add(L3_48852, T5_48858), w_48853}; invoke(t97500, NM(245), SITE(63585), t97501, uint32_t(4)); }); });
}
} else {
if (equal(kind3_48851, TX(5349))) {
{
(void)({ const Value t97502 = x_48857; ({ const Value t97503[] = {Value((-num(T5_48858))), Value((-h4_48859))}; invoke(t97502, NM(187), SITE(63586), t97503, uint32_t(2)); }); });
(void)({ const Value t97504 = x_48857; ({ const Value t97505[] = {Value(((-num(T5_48858)) * 0.5)), Value(((-h4_48859) * 0.4))}; invoke(t97504, NM(186), SITE(63587), t97505, uint32_t(2)); }); });
(void)({ const Value t97506 = x_48857; ({ const Value t97507[] = {Value((num(L3_48852) * 0.56)), Value(((-h4_48859) * 0.4))}; invoke(t97506, NM(186), SITE(63588), t97507, uint32_t(2)); }); });
(void)({ const Value t97508 = x_48857; ({ const Value t97509[] = {Value((num(L3_48852) * 0.66)), Value((-h4_48859))}; invoke(t97508, NM(186), SITE(63589), t97509, uint32_t(2)); }); });
(void)({ const Value t97510 = x_48857; ({ const Value t97511[] = {L3_48852, Value(0.0)}; invoke(t97510, NM(186), SITE(63590), t97511, uint32_t(2)); }); });
(void)({ const Value t97512 = x_48857; ({ const Value t97513[] = {Value((num(L3_48852) * 0.66)), Value(h4_48859)}; invoke(t97512, NM(186), SITE(63591), t97513, uint32_t(2)); }); });
(void)({ const Value t97514 = x_48857; ({ const Value t97515[] = {Value((num(L3_48852) * 0.56)), Value((h4_48859 * 0.4))}; invoke(t97514, NM(186), SITE(63592), t97515, uint32_t(2)); }); });
(void)({ const Value t97516 = x_48857; ({ const Value t97517[] = {Value(((-num(T5_48858)) * 0.5)), Value((h4_48859 * 0.4))}; invoke(t97516, NM(186), SITE(63593), t97517, uint32_t(2)); }); });
(void)({ const Value t97518 = x_48857; ({ const Value t97519[] = {Value((-num(T5_48858))), Value(h4_48859)}; invoke(t97518, NM(186), SITE(63594), t97519, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(5873))) {
{
(void)({ const Value t97520 = x_48857; ({ const Value t97521[] = {Value((-num(T5_48858))), Value(0.0)}; invoke(t97520, NM(187), SITE(63595), t97521, uint32_t(2)); }); });
(void)({ const Value t97522 = x_48857; ({ const Value t97523[] = {Value(0.0), Value(((-h4_48859) * 0.5))}; invoke(t97522, NM(186), SITE(63596), t97523, uint32_t(2)); }); });
(void)({ const Value t97524 = x_48857; ({ const Value t97525[] = {Value((num(L3_48852) * 0.62)), Value(((-h4_48859) * 0.35))}; invoke(t97524, NM(186), SITE(63597), t97525, uint32_t(2)); }); });
(void)({ const Value t97526 = x_48857; ({ const Value t97527[] = {Value((num(L3_48852) * 0.74)), Value(((-h4_48859) * 1.7)), L3_48852, Value(0.0)}; invoke(t97526, NM(243), SITE(63598), t97527, uint32_t(4)); }); });
(void)({ const Value t97528 = x_48857; ({ const Value t97529[] = {Value((num(L3_48852) * 0.74)), Value((h4_48859 * 1.7)), Value((num(L3_48852) * 0.62)), Value((h4_48859 * 0.35))}; invoke(t97528, NM(243), SITE(63599), t97529, uint32_t(4)); }); });
(void)({ const Value t97530 = x_48857; ({ const Value t97531[] = {Value(0.0), Value((h4_48859 * 0.5))}; invoke(t97530, NM(186), SITE(63600), t97531, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48851, TX(4695))) {
{
Value q2_48861 = ({ const Value t97532 = get(o_48856, NM(131), SITE(63601)); !t97532.none() ? t97532 : Value((num(L3_48852) * 0.6)); });
(void)({ const Value t97533 = x_48857; ({ const Value t97534[] = {q2_48861, Value((-h4_48859))}; invoke(t97533, NM(187), SITE(63602), t97534, uint32_t(2)); }); });
(void)({ const Value t97535 = x_48857; ({ const Value t97536[] = {L3_48852, Value((-0.7))}; invoke(t97535, NM(186), SITE(63603), t97536, uint32_t(2)); }); });
(void)({ const Value t97537 = x_48857; ({ const Value t97538[] = {L3_48852, Value(0.7)}; invoke(t97537, NM(186), SITE(63604), t97538, uint32_t(2)); }); });
(void)({ const Value t97539 = x_48857; ({ const Value t97540[] = {q2_48861, Value(h4_48859)}; invoke(t97539, NM(186), SITE(63605), t97540, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 6424
Value w7100(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49725 = c.fn->held_()[0]; const Value S37_49726 = c.fn->held_()[1];  Value i_49731 = c[0]; Value f3_49732 = c[1]; 
return ({ const Value t100203 = self; ({ const Value t100204[] = {p_49725, f3_49732, (({ double t100205 = (num(f3_49732) * num(get(S37_49726, NM(251), SITE(65324)))); less(Value(t100205), get(S37_49726, NM(24), SITE(65325)), 3); }) ? TX(6334) : TX(6335))}; invoke(t100203, NM(1639), SITE(65326), t100204, uint32_t(3)); }); });
}
// X 6578
Value w7117(const Call& c) { (void)c;     Value f3_49799 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_49799))));
}
// draw 6903
Value w7151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49974 = c[0]; Value o_49975 = c[1]; Value dt_49976 = c[2]; 
if (truthy(({ const Value t100832 = get(self, NM(1072), SITE(65822)); !truthy(t100832) ? t100832 : Value((({ Value t100830 = get(self, NM(355), SITE(65823)); !equal(t100830, get(self, NM(735), SITE(65824))); }) || ({ Value t100831 = get(self, NM(2615), SITE(65825)); !equal(t100831, get(self, NM(138), SITE(65826))); }))); }))) {
(void)({ const Value t100833 = self; ({ const Value t100834[] = {get(self, NM(1072), SITE(65827)), get(self, NM(2614), SITE(65828))}; invoke(t100833, NM(2385), SITE(65829), t100834, uint32_t(2)); }); });
}
Value x_49977 = ({ const Value t100835 = get(self, NM(78), SITE(65830)); invoke(t100835, NM(1224), SITE(65831), nullptr, uint32_t(0)); });
{
bool on14_50015 = !!truthy(get(t_49974, NM(1434), SITE(65832)));
if ((on14_50015 && !truthy(get(self, NM(132), SITE(65833))))) {
(void)({ const double t100836 = 1.5; set(self, NM(773), Value(t100836), SITE(65834)); t100836; });
}
(void)({ const bool t100837 = on14_50015; set(self, NM(132), Value(t100837), SITE(65835)); t100837; });
if (less(get(self, NM(773), SITE(65836)), Value(0.0), 1)) {
(void)({ const Value t100838 = self; const Value t100840 = get(t100838, NM(773), SITE(65837)); const double t100841 = (num(t100840) - num(dt_49976)); set(t100838, NM(773), Value(t100841), SITE(65838)); t100841; });
}
}
if ((!truthy(x_49977) || !truthy(get(self, NM(1072), SITE(65839))))) {
return undefined;
}
Value D10_49978 = get(self, NM(248), SITE(65840)); Value S37_49979 = get(self, NM(766), SITE(65841)); Value red_49980 = get(S37_49979, NM(24), SITE(65842)); Value want_49981 = ({ const Value t100842 = get(o_49975, NM(22), SITE(65843)); truthy(t100842) ? t100842 : TX(285); }); bool help_49982 = (!equal(get(o_49975, NM(242), SITE(65844)), Value(false)) && !equal(want_49981, TX(3306))); Value kind3_49983 = (!help_49982 ? TX(3306) : (equal(want_49981, TX(285)) ? get(D10_49978, NM(125), SITE(65845)) : want_49981)); bool row7_49984 = (!equal(kind3_49983, TX(3306)) && !equal(kind3_49983, TX(1170))); Value best2_49985 = (less(get(t_49974, NM(2462), SITE(65847)), Value(0.0), 1) ? get(t_49974, NM(2462), SITE(65846)) : Value((num(red_49980) * 0.985)));
(void)({ Value t100846 = G.HUD_66; ({ const bool t100845 = !!truthy(({ const Value t100844 = ({ const Value t100843 = get(D10_49978, NM(1819), SITE(65848)); truthy(t100843) ? t100843 : get(D10_49978, NM(2033), SITE(65849)); }); truthy(t100844) ? t100844 : get(D10_49978, NM(50), SITE(65850)); })); set(t100846, NM(631), Value(t100845), SITE(65851)); t100845; }); });
Value quiet4_49986 = get(self, NM(2181), SITE(65852)); Value less2_49987 = ({ const bool t100847 = !truthy(get(self, NM(34), SITE(65853))); !t100847 ? Value(t100847) : call(G.few_77, undefined, nullptr, uint32_t(0)); }); Value none2_49988 = ({ const Value t100850 = quiet4_49986; !truthy(t100850) ? t100850 : Value(!truthy(({ const Value t100849 = ({ const Value t100848 = get(G.HUD_66, NM(631), SITE(65854)); !truthy(t100848) ? t100848 : less2_49987; }); !truthy(t100849) ? t100849 : Value(!truthy(get(G.upright_62, NM(2429), SITE(65855)))); }))); }); Value size2_49989 = (truthy(less2_49987) ? add(Value(1.0), get(G.HUD_66, NM(446), SITE(65856))) : (truthy(get(G.EYE_105, NM(1847), SITE(65858))) ? get(G.HUD_66, NM(208), SITE(65857)) : call(G.eights_100, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1417), SITE(65859)), Value(row7_49984)) || ({ Value t100851 = get(self, NM(1235), SITE(65860)); !equal(t100851, get(self, NM(34), SITE(65861))); })) || !equal(get(self, NM(2446), SITE(65862)), quiet4_49986)) || !equal(get(self, NM(208), SITE(65863)), size2_49989)) || ({ Value t100853 = get(self, NM(2409), SITE(65864)); !equal(t100853, ({ Value t100852 = get(G.U_21, NM(1158), SITE(65865)); add(t100852, get(G.U_21, NM(146), SITE(65866))); })); }))) {
{
(void)({ const Value t100855 = ({ Value t100854 = get(G.U_21, NM(1158), SITE(65867)); add(t100854, get(G.U_21, NM(146), SITE(65868))); }); set(self, NM(2409), t100855, SITE(65869)); t100855; });
(void)({ const bool t100856 = row7_49984; set(self, NM(1417), Value(t100856), SITE(65870)); t100856; });
(void)({ const Value t100857 = get(self, NM(34), SITE(65871)); set(self, NM(1235), t100857, SITE(65872)); t100857; });
(void)({ const Value t100858 = quiet4_49986; set(self, NM(2446), t100858, SITE(65873)); t100858; });
(void)({ const Value t100859 = size2_49989; set(self, NM(208), t100859, SITE(65874)); t100859; });
(void)({ const bool t100860 = true; set(get(self, NM(78), SITE(65875)), NM(2430), Value(t100860), SITE(65876)); t100860; });
}
}
Value L3_49990 = ({ const Value t100861 = self; ({ const Value t100862[] = {Value(row7_49984)}; invoke(t100861, NM(1071), SITE(65877), t100862, uint32_t(1)); }); }); bool on13_49991 = !!truthy(get(t_49974, NM(1434), SITE(65878)));
Value A3_49992 = get(o_49975, NM(287), SITE(65879)); double dusk5_49993 = (truthy(A3_49992) ? (1.0 - num(({ const Value t100863 = global(NM(14), SITE(65880)); ({ Arr* t100864 = array(1); spread(t100864, get(A3_49992, NM(522), SITE(65881))); const Value t100864r = invoke(t100863, NM(251), SITE(65882), t100864->a, uint32_t(t100864->n)); keep(t100864); t100864r; }); }))) : 0.0); bool night11_49994 = (dusk5_49993 > 0.02); double shine5_49995 = (night11_49994 ? ({ Value t100867 = ({ const Value t100865[] = {get(A3_49992, NM(132), SITE(65883))}; call(G.clamp2_128, undefined, t100865, uint32_t(1)); }); (num(t100867) * num(({ const Value t100866[] = {Value(((dusk5_49993 - 0.12) / 0.4))}; call(G.clamp2_128, undefined, t100866, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t100876 = get(get(self, NM(78), SITE(65884)), NM(2430), SITE(65885)); truthy(t100876) ? t100876 : Value(({ Value t100875 = get(self, NM(2617), SITE(65886)); !equal(t100875, ({ Value t100874 = add(({ Value t100869; t100869 = ({ const Value t100870 = A3_49992; if (t100870.none()) goto L100868; get(t100870, NM(146), SITE(65887)); }); L100868: t100869; }), TX(333)); add(t100874, ({ Value t100872; t100872 = ({ const Value t100873 = A3_49992; if (t100873.none()) goto L100871; get(t100873, NM(202), SITE(65888)); }); L100871: t100872; })); })); })); }))) {
{
(void)({ const bool t100877 = false; set(self, NM(2618), Value(t100877), SITE(65889)); t100877; });
(void)({ const Value t100885 = ({ Value t100884 = add(({ Value t100879; t100879 = ({ const Value t100880 = A3_49992; if (t100880.none()) goto L100878; get(t100880, NM(146), SITE(65890)); }); L100878: t100879; }), TX(333)); add(t100884, ({ Value t100882; t100882 = ({ const Value t100883 = A3_49992; if (t100883.none()) goto L100881; get(t100883, NM(202), SITE(65891)); }); L100881: t100882; })); }); set(self, NM(2617), t100885, SITE(65892)); t100885; });
}
}
(void)({ const Value t100886 = get(self, NM(78), SITE(65893)); ({ const Value t100887[] = {Value(function(w7152, "", 1, {L3_49990, quiet4_49986, none2_49988, D10_49978, S37_49979, self}, 2))}; invoke(t100886, NM(2538), SITE(65894), t100887, uint32_t(1)); }); });
double air_49996 = num((night11_49994 ? ({ const Value t100888 = global(NM(14), SITE(65895)); ({ Arr* t100889 = array(1); spread(t100889, get(A3_49992, NM(522), SITE(65896))); const Value t100889r = invoke(t100888, NM(251), SITE(65897), t100889->a, uint32_t(t100889->n)); keep(t100889); t100889r; }); }) : Value(1.0))); Value self2_49997 = (truthy(({ const bool t100892 = on13_49991; !t100892 ? Value(t100892) : ({ const Value t100891 = get(D10_49978, NM(2033), SITE(65899)); truthy(t100891) ? t100891 : get(D10_49978, NM(2607), SITE(65900)); }); })) ? (truthy(get(D10_49978, NM(2033), SITE(65898))) ? ({ const Value t100890[] = {Value(0.5), Value(0.9), Value(shine5_49995)}; call(G.mix_130, undefined, t100890, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_49998 = Jmax(air_49996, num(self2_49997)); Value last4_49999 = (night11_49994 ? ({ const Value t100893[] = {Value(unlit2_49998), Value(1.0), Value((truthy(get(D10_49978, NM(2033), SITE(65901))) ? 0.0 : shine5_49995))}; call(G.mix_130, undefined, t100893, uint32_t(3)); }) : Value(1.0)); double first3_50000 = ((night11_49994 && !truthy(get(D10_49978, NM(2033), SITE(65902)))) ? Jmin(1.0, (num(({ const Value t100894[] = {Value(unlit2_49998), Value(Jmax(air_49996, 0.02)), Value(shine5_49995)}; call(G.mix_130, undefined, t100894, uint32_t(3)); })) / num(last4_49999))) : 1.0);
Value dim15_50001 = Value(function(w7154, "dim15", 1, {A3_49992, x_49977, self}, 2));
if (night11_49994) {
{
(void)({ const Value t100895[] = {Value(first3_50000)}; call(dim15_50001, undefined, t100895, uint32_t(1)); });
if (((shine5_49995 > 0.01) && !truthy(get(D10_49978, NM(2033), SITE(65903))))) {
(void)({ const Value t100896 = self; ({ const Value t100897[] = {x_49977, D10_49978, S37_49979, L3_49990, get(A3_49992, NM(146), SITE(65904)), Value(shine5_49995), get(A3_49992, NM(202), SITE(65905))}; invoke(t100896, NM(269), SITE(65906), t100897, uint32_t(7)); }); });
}
}
}
double sw_50002 = (less(get(self, NM(773), SITE(65908)), Value(0.3), 1) ? std::sin(({ Value t100899 = ({ const Value t100898[] = {Value(((1.5 - num(get(self, NM(773), SITE(65907)))) / 1.2))}; call(G.clamp2_128, undefined, t100898, uint32_t(1)); }); (num(t100899) * G.PI_126); })) : 0.0); double aim2_50003 = ({ Value t100901 = ({ const Value t100900 = get(t_49974, NM(0), SITE(65909)); truthy(t100900) ? t100900 : Value(0.0); }); Jmax(num(t100901), (sw_50002 * num(get(S37_49979, NM(251), SITE(65910))))); }); bool test_50004 = (on13_49991 && less(get(self, NM(773), SITE(65911)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_49978, NM(2578), SITE(65912)))), TX(1839))) {
{
if (({ Value t100906 = ({ const Value t100902 = self; const Value t100904 = get(t100902, NM(2077), SITE(65913)); const Value t100905 = add(t100904, dt_49976); set(t100902, NM(2077), t100905, SITE(65914)); t100905; }); less(t100906, Value(((1.0 / num(get(D10_49978, NM(2578), SITE(65915)))) - 0.002)), 3); })) {
{
(void)({ const double t100907 = 0.0; set(self, NM(2077), Value(t100907), SITE(65916)); t100907; });
(void)({ const double t100908 = aim2_50003; set(self, NM(1482), Value(t100908), SITE(65917)); t100908; });
}
}
(void)({ const Value t100909 = get(self, NM(1482), SITE(65918)); set(self, NM(146), t100909, SITE(65919)); t100909; });
}
} else {
if (less(dt_49976, Value(0.12), 1)) {
{
(void)({ const double t100910 = aim2_50003; set(self, NM(146), Value(t100910), SITE(65920)); t100910; });
(void)({ const double t100911 = 0.0; set(self, NM(2613), Value(t100911), SITE(65921)); t100911; });
}
} else {
{
const Value t100914 = listOf(({ const Value t100913 = ({ Value t100912 = G.MOVE_169; element(t100912, get(D10_49978, NM(2578), SITE(65922))); }); truthy(t100913) ? t100913 : get(G.MOVE_169, NM(441), SITE(65923)); })); Value q2_50023 = element(t100914, 0.0); Value z_50024 = element(t100914, 1.0); Value wob_50025 = element(t100914, 2.0); double m3_50026 = std::ceil((num(dt_49976) / 0.006)); double e_50027 = (num(dt_49976) / m3_50026);
{ double i_50028 = 0.0;
for (; (i_50028 < m3_50026); (i_50028 = (i_50028 + 1.0))) {
{
(void)({ const Value t100916 = self; const Value t100918 = get(t100916, NM(2613), SITE(65924)); const Value t100919 = add(t100918, Value((({ double t100922 = ({ double t100920 = (num(q2_50023) * num(q2_50023)); (t100920 * (aim2_50003 - num(get(self, NM(146), SITE(65925))))); }); (t100922 - ({ double t100921 = ((2.0 * num(z_50024)) * num(q2_50023)); (t100921 * num(get(self, NM(2613), SITE(65926)))); })); }) * e_50027))); set(t100916, NM(2613), t100919, SITE(65927)); t100919; });
(void)({ const Value t100923 = self; const Value t100925 = get(t100923, NM(146), SITE(65928)); const Value t100926 = add(t100925, Value((num(get(self, NM(2613), SITE(65929))) * e_50027))); set(t100923, NM(146), t100926, SITE(65930)); t100926; });
}
} }
if (!(std::fabs(num(get(self, NM(146), SITE(65931)))) < 1000000.0)) {
{
(void)({ const double t100927 = aim2_50003; set(self, NM(146), Value(t100927), SITE(65932)); t100927; });
(void)({ const double t100928 = 0.0; set(self, NM(2613), Value(t100928), SITE(65933)); t100928; });
}
}
(void)({ const Value t100930 = add(({ const Value t100929 = get(self, NM(1173), SITE(65934)); truthy(t100929) ? t100929 : Value(0.0); }), dt_49976); set(self, NM(1173), t100930, SITE(65935)); t100930; });
(void)({ const double t100936 = (truthy(({ const Value t100935 = wob_50025; !truthy(t100935) ? t100935 : get(t_49974, NM(2391), SITE(65940)); })) ? ({ double t100934 = ({ double t100932 = ((num(wob_50025) * num(get(S37_49979, NM(251), SITE(65936)))) * 0.0028); (t100932 * ({ double t100931 = std::sin((num(get(self, NM(1173), SITE(65937))) * 41.0)); (t100931 + std::sin((num(get(self, NM(1173), SITE(65938))) * 67.0))); })); }); (t100934 * num(({ const Value t100933[] = {Value((1.4 - ((aim2_50003 / num(get(S37_49979, NM(24), SITE(65939)))) * 1.6)))}; call(G.clamp2_128, undefined, t100933, uint32_t(1)); }))); }) : 0.0); set(self, NM(2619), Value(t100936), SITE(65941)); t100936; });
}
}
}
double rpm_50005 = Jmax(0.0, num(({ Value t100938 = get(self, NM(146), SITE(65942)); add(t100938, ({ const Value t100937 = get(self, NM(2619), SITE(65943)); truthy(t100937) ? t100937 : Value(0.0); })); })));
if (less(Value(rpm_50005), get(self, NM(447), SITE(65944)), 1)) {
{
(void)({ const double t100939 = rpm_50005; set(self, NM(447), Value(t100939), SITE(65945)); t100939; });
(void)({ const double t100940 = 1.4; set(self, NM(2612), Value(t100940), SITE(65946)); t100940; });
}
} else {
if ((({ const Value t100941 = self; const Value t100943 = get(t100941, NM(2612), SITE(65947)); const double t100944 = (num(t100943) - num(dt_49976)); set(t100941, NM(2612), Value(t100944), SITE(65948)); t100944; }) < 0.0)) {
(void)({ const Value t100945 = self; const Value t100947 = get(t100945, NM(447), SITE(65949)); const Value t100948 = add(t100947, Value(({ double t100949 = (rpm_50005 - num(get(self, NM(447), SITE(65950)))); (t100949 * Jmin(1.0, (num(dt_49976) * 3.0))); }))); set(t100945, NM(447), t100948, SITE(65951)); t100948; });
}
}
(void)({ const Value t100950 = self; const Value t100952 = get(t100950, NM(391), SITE(65952)); const Value t100953 = add(t100952, Value(((({ double t100955 = Jmin(((num(({ const Value t100954 = get(t_49974, NM(0), SITE(65953)); truthy(t100954) ? t100954 : Value(0.0); })) / 60.0) * num(dt_49976)), 0.4); (t100955 * G.TAU2_127); }) / 40.0) * 6.0))); set(t100950, NM(391), t100953, SITE(65954)); t100953; });
(void)({ const Value t100956 = self; const Value t100958 = get(t100956, NM(983), SITE(65955)); const Value t100959 = add(t100958, dt_49976); set(t100956, NM(983), t100959, SITE(65956)); t100959; });
bool flash4_50006 = (Jmod(double(i32((num(get(self, NM(983), SITE(65957))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_50007 = ({ const Value t100960 = get(get(self, NM(1072), SITE(65958)), NM(684), SITE(65959)); !truthy(t100960) ? t100960 : Value(equal(get(t_49974, NM(38), SITE(65960)), Value((-1.0)))); }); Value dark5_50008 = ({ const bool t100962 = !on13_49991; !t100962 ? Value(t100962) : ({ const Value t100961 = get(D10_49978, NM(2607), SITE(65961)); truthy(t100961) ? t100961 : get(D10_49978, NM(2033), SITE(65962)); }); });
Value gear_50009 = (equal(get(t_49974, NM(38), SITE(65967)), Value((-1.0))) ? (truthy(get(get(self, NM(1072), SITE(65963)), NM(684), SITE(65964))) ? TX(379) : TX(17)) : (!truthy(get(t_49974, NM(38), SITE(65966))) ? TX(18) : Value(toStr(get(t_49974, NM(38), SITE(65965)))))); double speed_50010 = (truthy(prop2_50007) ? (Jround((num(({ const Value t100963 = get(self, NM(915), SITE(65968)); ({ const Value t100964[] = {TX(1837), ({ const Value t100965 = get(t_49974, NM(0), SITE(65969)); truthy(t100965) ? t100965 : Value(0.0); }), get(S37_49979, NM(251), SITE(65970)), Value(0.0)}; invoke(t100963, NM(54), SITE(65971), t100964, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t100966 = get(self, NM(915), SITE(65972)); ({ const Value t100967[] = {TX(1692), Value(({ Value t100969 = ({ const Value t100968 = get(t_49974, NM(1907), SITE(65973)); truthy(t100968) ? t100968 : Value(0.0); }); (num(t100969) * num(get(G.U_21, NM(164), SITE(65974)))); })), Value(300.0), Value(0.0)}; invoke(t100966, NM(54), SITE(65975), t100967, uint32_t(4)); }); })))));
Value Q6_50011 = ({ const Value t100971 = self; Value t100970 = get(t100971, NM(726), SITE(65976)); if (!truthy(t100970)) { t100970 = Value(object()); set(t100971, NM(726), t100970, SITE(65977)); } t100970; });
for (Walk t100972(listed({listed({TX(5148), Value(0.0), Value(9.0)}), listed({TX(5146), Value(20.0), Value(5.0)}), listed({TX(5150), Value(20.0), Value(5.0)}), listed({TX(5141), Value(0.0), Value(4.0)}), listed({TX(1541), Value(0.0), Value(22.0)}), listed({TX(4974), Value((-1.0)), Value(22.0)})})); t100972.next();) { const Value t100973 = listOf(t100972.now()); Value k0_50029 = element(t100973, 0.0); Value rest5_50030 = element(t100973, 1.0); Value q2_50031 = element(t100973, 2.0);
{
Value to2_50032 = (on13_49991 ? ({ const Value t100974 = element(t_49974, k0_50029); !t100974.none() ? t100974 : rest5_50030; }) : rest5_50030);
(void)({ const Value t100978 = (({ Value t100977 = element(Q6_50011, k0_50029); equal(t100977, ({ 0.0; undefined; })); }) ? to2_50032 : ({ Value t100976 = element(Q6_50011, k0_50029); add(t100976, Value(({ double t100975 = (num(to2_50032) - num(element(Q6_50011, k0_50029))); (t100975 * Jmin(1.0, (num(dt_49976) * num(q2_50031)))); }))); })); put(Q6_50011, k0_50029, t100978); t100978; });
}
}
Value v_50012 = made(SHAPE(1247), {({ Obj* t100979 = object(3); copyInto(t100979, t_49974); copyInto(t100979, Q6_50011); t100979->put(NM(722), (on13_49991 ? ({ const Value t100980 = get(t_49974, NM(722), SITE(65978)); truthy(t100980) ? t100980 : Value(0.0); }) : Value(0.0))); Value{t100979}; }), dt_49976, Value(on13_49991), Value((test_50004 && !!truthy(get(D10_49978, NM(2607), SITE(65979))))), Value(rpm_50005), Value((rpm_50005 > (num(red_49980) * 1.005))), Value(std::fabs(num(({ const Value t100981 = get(t_49974, NM(1907), SITE(65980)); truthy(t100981) ? t100981 : Value(0.0); })))), (truthy(({ const Value t100983 = dark5_50008; truthy(t100983) ? t100983 : none2_49988; })) ? TX(2) : (truthy(({ const bool t100982 = test_50004; !t100982 ? Value(t100982) : get(D10_49978, NM(2607), SITE(65981)); })) ? TX(5239) : gear_50009)), (truthy(({ const Value t100985 = dark5_50008; truthy(t100985) ? t100985 : quiet4_49986; })) ? TX(2) : (truthy(({ const bool t100984 = test_50004; !t100984 ? Value(t100984) : get(D10_49978, NM(2607), SITE(65982)); })) ? TX(5186) : Value(speed_50010))), (truthy(quiet4_49986) ? TX(2) : (truthy(prop2_50007) ? TX(5160) : get(G.U_21, NM(146), SITE(65983)))), (truthy(dark5_50008) ? TX(2) : (truthy(({ const bool t100988 = test_50004; !t100988 ? Value(t100988) : get(D10_49978, NM(2607), SITE(65987)); })) ? TX(5185) : Value((Jround((num(({ const Value t100986 = get(self, NM(915), SITE(65984)); ({ const Value t100987[] = {TX(5199), Value(rpm_50005), get(S37_49979, NM(251), SITE(65985)), Value(0.0)}; invoke(t100986, NM(54), SITE(65986), t100987, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7156, "ink", 2, {t_49974}, 2)), Value(function(w7157, "lit", 1, {Value(on13_49991), Value(test_50004), Value(rpm_50005)}, 2)), Value(less(lengthOf(get(L3_49990, NM(2616), SITE(65988)), SITE(65989)), Value(1.0), 1)), Value((equal(kind3_49983, TX(1170)) && (test_50004 || (on13_49991 && ({ Value t100989 = get(t_49974, NM(0), SITE(65990)); less(t100989, Value((num(best2_49985) * 0.985)), 1); }))))), (equal(kind3_49983, TX(1170)) ? (test_50004 ? Value(1.0) : ({ const Value t100990[] = {Value((((num(get(t_49974, NM(0), SITE(65991))) / num(best2_49985)) - 0.8) / 0.185))}; call(G.clamp2_128, undefined, t100990, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t100991 = get(v_50012, NM(272), SITE(65992)); set(self, NM(272), t100991, SITE(65993)); t100991; });
Value lit7_50013 = ({ const Value t100992 = get(L3_49990, NM(2616), SITE(65994)); ({ const Value t100993[] = {Value(function(w7158, "", 0, {}, 2))}; invoke(t100992, NM(16), SITE(65995), t100993, uint32_t(1)); }); }); Value said_50014 = (((!truthy(quiet4_49986) && !equal(get(v_50012, NM(38), SITE(65998)), TX(2))) && ({ Value t100994 = Value(toStr(get(v_50012, NM(1045), SITE(65999)))); !equal(t100994, Value(toStr(get(v_50012, NM(38), SITE(66000))))); })) ? made(SHAPE(1248), {Value(toStr(get(v_50012, NM(1045), SITE(65996)))), Value(toStr(get(v_50012, NM(38), SITE(65997)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t100995 = self; ({ const Value t100996[] = {x_49977, L3_49990, Value(function(w7159, "", 2, {x_49977, quiet4_49986, none2_49988, D10_49978, S37_49979, t_49974, o_49975, Value(rpm_50005), Value(on13_49991), L3_49990, v_50012, Value(first3_50000), last4_49999, said_50014, lit7_50013, self}, 2))}; invoke(t100995, NM(1105), SITE(66001), t100996, uint32_t(3)); }); });
if (truthy(said_50014)) {
(void)({ const Value t100997 = listed({Value(!truthy(get(said_50014, NM(2600), SITE(66002)))), Value(!truthy(get(said_50014, NM(2599), SITE(66003))))}); set(self, NM(2603), t100997, SITE(66004)); t100997; });
}
if (less(last4_49999, Value(0.995), 0)) {
{
(void)({ const Value t100998[] = {last4_49999}; call(dim15_50001, undefined, t100998, uint32_t(1)); });
if (truthy(({ const Value t100999 = lit7_50013; ({ const Value t101000[] = {Value(function(w7160, "", 1, {}, 2))}; invoke(t100999, NM(56), SITE(66005), t101000, uint32_t(1)); }); }))) {
(void)({ const Value t101001 = self; ({ const Value t101002[] = {x_49977, L3_49990, Value(function(w7161, "", 2, {last4_49999, x_49977, lit7_50013}, 2))}; invoke(t101001, NM(1105), SITE(66006), t101002, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t101007 = ({ const Value t101006 = ({ const Value t101005 = ({ const Value t101004 = ({ const Value t101003 = get(element(get(L3_49990, NM(2616), SITE(66007)), 0.0), NM(158), SITE(66008)); !truthy(t101003) ? t101003 : Value(!truthy(quiet4_49986)); }); !truthy(t101004) ? t101004 : Value(!equal(get(v_50012, NM(38), SITE(66009)), TX(2))); }); !truthy(t101005) ? t101005 : get(self, NM(2603), SITE(66010)); }); !truthy(t101006) ? t101006 : Value(!truthy(less2_49987)); }); !truthy(t101007) ? t101007 : Value(!truthy(get(G.low_63, NM(2429), SITE(66011)))); }))) {
(void)({ const Value t101008 = self; ({ const Value t101009[] = {x_49977, L3_49990, v_50012}; invoke(t101008, NM(2620), SITE(66012), t101009, uint32_t(3)); }); });
}
if (truthy(({ const bool t101011 = row7_49984; t101011 ? Value(t101011) : ({ const bool t101010 = equal(kind3_49983, TX(1170)); !t101010 ? Value(t101010) : get(element(get(L3_49990, NM(2616), SITE(66013)), 0.0), NM(158), SITE(66014)); }); }))) {
(void)({ const Value t101012 = self; ({ const Value t101013[] = {x_49977, L3_49990, (row7_49984 ? kind3_49983 : TX(1662)), D10_49978, (test_50004 ? Value(1.0) : ({ const Value t101014[] = {Value((((num(get(t_49974, NM(0), SITE(66015))) / num(best2_49985)) - 0.74) / 0.245))}; call(G.clamp2_128, undefined, t101014, uint32_t(1)); })), Value((!test_50004 && ({ Value t101015 = get(t_49974, NM(0), SITE(66016)); less(t101015, Value((num(best2_49985) * 0.985)), 1); }))), Value(flash4_50006), Value(on13_49991)}; invoke(t101012, NM(73), SITE(66017), t101013, uint32_t(8)); }); });
}
if (truthy(get(L3_49990, NM(1041), SITE(66018)))) {
{
const Value t101016 = get(self, NM(78), SITE(66019)); needObject(t101016); Value w_50044 = get(t101016, NM(4), SITE(66020)); Value h4_50045 = get(t101016, NM(203), SITE(66021)); Value G17_50046 = get(L3_49990, NM(1041), SITE(66022)); Value right_50047 = (truthy(get(G17_50046, NM(664), SITE(66024))) ? w_50044 : Value(Jmin(num(w_50044), num(get(G17_50046, NM(76), SITE(66023))))));
if (truthy(({ const bool t101021 = ((on13_49991 && !truthy(get(G17_50046, NM(664), SITE(66025)))) && !truthy(get(G.HUD_66, NM(631), SITE(66026)))); !t101021 ? Value(t101021) : ({ const Value t101020 = get(self, NM(2181), SITE(66027)); truthy(t101020) ? t101020 : ({ Value t101018; t101018 = ({ const Value t101019 = get(self, NM(2603), SITE(66028)); if (t101019.none()) goto L101017; element(t101019, 0.0); }); L101017: t101018; }); }); }))) {
{
bool near13_50049 = (({ Value t101022 = get(S37_49979, NM(2579), SITE(66029)); !equal(t101022, ({ 0.0; undefined; })); }) && (({ Value t101023 = add(get(S37_49979, NM(2579), SITE(66030)), Value(360.0)); (num(t101023) - num(get(S37_49979, NM(2580), SITE(66031)))); }) < 76.0)); double mid5_50050 = (({ Value t101025 = get(S37_49979, NM(2579), SITE(66034)); equal(t101025, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t101024 = get(S37_49979, NM(2579), SITE(66032)); add(t101024, get(S37_49979, NM(2580), SITE(66033))); }), Value(360.0))) / 2.0), 360.0)); double a2_50051 = ((near13_50049 && (std::fabs((mid5_50050 - 180.0)) < 40.0)) ? 180.0 : mid5_50050); double q2_50052 = ((a2_50051 * G.TAU2_127) / 360.0); double R5_50053 = (num(get(L3_49990, NM(221), SITE(66035))) * (near13_50049 ? ((a2_50051 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t101026 = self; ({ const Value t101027[] = {x_49977, gear_50009, add(get(L3_49990, NM(613), SITE(66036)), Value((std::sin(q2_50052) * R5_50053))), Value((num(get(L3_49990, NM(612), SITE(66037))) - (std::cos(q2_50052) * R5_50053))), (truthy(get(t_49974, NM(2456), SITE(66040))) ? get(G.C_30, NM(32), SITE(66038)) : get(G.C_30, NM(39), SITE(66039))), Value((near13_50049 ? 10.0 : 13.0))}; invoke(t101026, NM(2621), SITE(66041), t101027, uint32_t(6)); }); });
}
}
(void)({ const bool t101028 = true; set(self, NM(2549), Value(t101028), SITE(66042)); t101028; });
(void)({ const Value t101029 = TX(1951); set(x_49977, NM(37), t101029, SITE(66043)); t101029; });
(void)({ const double t101031 = (truthy(({ const Value t101030 = get(G17_50046, NM(664), SITE(66046)); !truthy(t101030) ? t101030 : Value(!truthy(get(G.HUD_66, NM(216), SITE(66047)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(66044)), NM(248), SITE(66045))))); set(x_49977, NM(25), Value(t101031), SITE(66048)); t101031; });
Value n3_50048 = element(({ const Value t101032[] = {get(get(self, NM(78), SITE(66049)), NM(350), SITE(66050)), Value((num(h4_50045) - 6.0))}; call(G.nook_68, undefined, t101032, uint32_t(2)); }), 0.0);
(void)({ const Value t101033 = self; ({ const Value t101034[] = {x_49977, t_49974, n3_50048, Value((num(h4_50045) - 3.5)), Value((num((truthy(get(G17_50046, NM(664), SITE(66052))) ? add(get(G17_50046, NM(115), SITE(66051)), Value(4.0)) : right_50047)) - num(n3_50048)))}; invoke(t101033, NM(2622), SITE(66053), t101034, uint32_t(5)); }); });
(void)({ const double t101035 = (truthy(get(G17_50046, NM(664), SITE(66055))) ? (-6.0) : (num(get(G17_50046, NM(7), SITE(66054))) - 6.0)); set(self, NM(1341), Value(t101035), SITE(66056)); t101035; });
(void)({ const Value t101036 = (truthy(get(G17_50046, NM(664), SITE(66058))) ? add(get(G17_50046, NM(115), SITE(66057)), Value(6.0)) : add(right_50047, Value(6.0))); set(self, NM(2551), t101036, SITE(66059)); t101036; });
(void)({ const Value t101037 = self; ({ const Value t101038[] = {x_49977, t_49974, made(SHAPE(1249), {Value((truthy(get(G17_50046, NM(664), SITE(66062))) ? 14.0 : ({ double t101039 = (num(h4_50045) - (truthy(get(G17_50046, NM(2543), SITE(66060))) ? 122.0 : 110.0)); (t101039 - num(get(G.HUD_66, NM(1778), SITE(66061)))); })))}), Value(1.0)}; invoke(t101037, NM(550), SITE(66063), t101038, uint32_t(4)); }); });
(void)({ const Value t101040 = TX(113); set(x_49977, NM(37), t101040, SITE(66064)); t101040; });
(void)({ const double t101041 = 0.0; set(x_49977, NM(25), Value(t101041), SITE(66065)); t101041; });
return undefined;
}
}
(void)({ const Value t101044 = ({ const Value t101043 = ({ const Value t101042 = get(self, NM(917), SITE(66066)); truthy(t101042) ? t101042 : Value(less(get(G.EYE_105, NM(132), SITE(66067)), Value(0.5), 1)); }); truthy(t101043) ? t101043 : Value(less(get(G.HUD_66, NM(249), SITE(66068)), Value(0.0), 1)); }); set(self, NM(2549), t101044, SITE(66069)); t101044; });
if (truthy(get(self, NM(917), SITE(66070)))) {
(void)({ const Value t101045 = self; ({ const Value t101046[] = {x_49977, t_49974}; invoke(t101045, NM(493), SITE(66071), t101046, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(305), SITE(66072)))) {
{
if ((!truthy(get(self, NM(2549), SITE(66073))) || less(get(t_49974, NM(1917), SITE(66074)), Value(99.5), 0))) {
(void)({ const Value t101047 = self; ({ const Value t101048[] = {x_49977, Value(({ Value t101049 = get(L3_49990, NM(613), SITE(66075)); (num(t101049) - num(get(L3_49990, NM(371), SITE(66076)))); })), get(L3_49990, NM(13), SITE(66077)), TX(5189), ({ const Value t101050 = get(t_49974, NM(1917), SITE(66078)); !t101050.none() ? t101050 : Value(100.0); }), Value(0.0)}; invoke(t101047, NM(2550), SITE(66079), t101048, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2549), SITE(66080))) || less(get(t_49974, NM(1924), SITE(66081)), Value(99.5), 0))) {
(void)({ const Value t101051 = self; ({ const Value t101052[] = {x_49977, ({ Value t101053 = get(L3_49990, NM(613), SITE(66082)); add(t101053, get(L3_49990, NM(371), SITE(66083))); }), get(L3_49990, NM(13), SITE(66084)), TX(5190), ({ const Value t101054 = get(t_49974, NM(1924), SITE(66085)); !t101054.none() ? t101054 : Value(100.0); }), Value(1.0)}; invoke(t101051, NM(2550), SITE(66086), t101052, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t101055 = self; ({ const Value t101056[] = {x_49977, t_49974, L3_49990, Value(less(get(self, NM(773), SITE(66087)), Value(0.0), 1))}; invoke(t101055, NM(288), SITE(66088), t101056, uint32_t(4)); }); });
(void)({ const Value t101057 = self; ({ const Value t101058[] = {x_49977, t_49974, L3_49990}; invoke(t101057, NM(550), SITE(66089), t101058, uint32_t(3)); }); });
return undefined;
}
// bar 7375
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value p_50242 = c[0]; Value x_50243 = c[1]; Value y_50244 = c[2]; Value w_50245 = c[3]; Value h4_50246 = c[4]; Value f3_50247 = c[5]; Value on13_50248 = c[6]; Value t101474 = c[7]; if (t101474.undef()) t101474 = TX(2702); Value off3_50249 = t101474; 
(void)({ const Value t101475 = p_50242; ({ const Value t101476[] = {x_50243, y_50244, w_50245, h4_50246, off3_50249}; invoke(t101475, NM(245), SITE(66529), t101476, uint32_t(5)); }); });
(void)({ const Value t101477 = p_50242; ({ const Value t101478[] = {x_50243, y_50244, Value((num(w_50245) * num(({ const Value t101479[] = {f3_50247}; call(G.clamp3_180, undefined, t101479, uint32_t(1)); })))), h4_50246, on13_50248}; invoke(t101477, NM(245), SITE(66530), t101478, uint32_t(5)); }); });
return undefined;
}
// function 7430
Value w7211(const Call& c) { (void)c;     Value c2_50294 = c[0]; 
return Value(equal(get(c2_50294, NM(164), SITE(66581)), TX(5200)));
}
// place 9090
Value w7416(const Call& c) { (void)c;     Value g_51103 = c[0]; 
double a2_51104 = (num(g_51103) * num(g_51103));
return Value((((0.21 * Jsign(num(g_51103))) * a2_51104) / (a2_51104 + 1.35)));
}
// fields 9388
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51283 = c[0]; 
Value q2_51284 = ({ const Value t103936[] = {Value(std::fabs(num(get(K_51283, NM(188), SITE(68739))))), Value(9.0), Value(40.0)}; call(G.ease_259, undefined, t103936, uint32_t(3)); });
if ((!truthy(get(self, NM(1496), SITE(68740))) || less(q2_51284, Value(0.02), 0))) {
return undefined;
}
const Value t103937 = K_51283; needObject(t103937); Value c2_51285 = get(t103937, NM(160), SITE(68741)); Value f3_51286 = get(t103937, NM(202), SITE(68742)); Value dz_51287 = get(t103937, NM(314), SITE(68743)); Value PX_51288 = get(t103937, NM(323), SITE(68744)); Value PY_51289 = get(t103937, NM(324), SITE(68745)); Value world_51290 = get(t103937, NM(150), SITE(68746)); Value s2_51291 = get(t103937, NM(78), SITE(68747)); Value L3_51292 = get(t103937, NM(192), SITE(68748)); Value css12_51293 = get(t103937, NM(263), SITE(68749)); Value mixc17_51294 = get(t103937, NM(264), SITE(68750)); Value right_51295 = get(t103937, NM(327), SITE(68751)); Value box10_51296 = get(t103937, NM(113), SITE(68752)); Value here3_51297 = get(t103937, NM(151), SITE(68753)); Value R5_51298 = ({ Value t103938 = get(K_51283, NM(400), SITE(68754)); element(t103938, get(here3_51297, NM(404), SITE(68755))); });
if (truthy(({ const Value t103940 = get(R5_51298, NM(130), SITE(68756)); truthy(t103940) ? t103940 : ({ const Value t103939 = get(K_51283, NM(1509), SITE(68757)); !truthy(t103939) ? t103939 : Value(less(get(L3_51292, NM(293), SITE(68758)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_51299 = ({ const Value t103941 = K_51283; ({ const Value t103942[] = {({ const Value t103943 = L3_51292; ({ const Value t103944[] = {({ const Value t103945 = K_51283; ({ const Value t103946[] = {({ const Value t103949 = ({ const Value t103947 = K_51283; ({ const Value t103948[] = {get(R5_51298, NM(1447), SITE(68759))}; invoke(t103947, NM(577), SITE(68760), t103948, uint32_t(1)); }); }); truthy(t103949) ? t103949 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t103945, NM(376), SITE(68761), t103946, uint32_t(1)); }); })}; invoke(t103943, NM(297), SITE(68762), t103944, uint32_t(1)); }); })}; invoke(t103941, NM(310), SITE(68763), t103942, uint32_t(1)); }); }); double sm_51300 = (std::fabs(num(get(K_51283, NM(188), SITE(68764)))) * 0.034); Value z0_51301 = add(get(K_51283, NM(1510), SITE(68765)), Value(2.2)); Value cx_51302 = ({ const Value t103950[] = {s2_51291, Value(1000000000.0)}; call(PX_51288, undefined, t103950, uint32_t(2)); });
for (Walk t103951(listed({Value(0.0), Value(1.0)})); t103951.next();) { Value two8_51303 = t103951.now();
{
(void)({ const Value t103952 = c2_51285; invoke(t103952, NM(180), SITE(68766), nullptr, uint32_t(0)); });
{ Value e_51304 = two8_51303;
for (; less(e_51304, Value(8.0), 0); (void)(e_51304 = add(e_51304, Value(2.0)))) {
{
Value z_51305 = ({ Value t103955 = add(z0_51301, Value((num(e_51304) * 1.9))); add(t103955, Value((({ Value t103954 = e_51304; (num(t103954) * num(e_51304)); }) * 0.12))); }); double gap3_51306 = (5.3 + (num(e_51304) * 0.9)); double k_51307 = (num(add(z_51305, dz_51287)) / num(f3_51286)); double a2_51308 = (num(s2_51291) - ((num(cx_51302) - num(get(box10_51296, NM(7), SITE(68767)))) * k_51307)); Value b_51309 = add(s2_51291, Value(((num(right_51295) - num(cx_51302)) * k_51307)));
{ double i_51310 = (std::floor(((a2_51308 - sm_51300) / gap3_51306)) - 1.0);
for (; ({ double t103957 = (i_51310 * gap3_51306); less(Value(t103957), add(b_51309, Value(sm_51300)), 0); }); (i_51310 = (i_51310 + 1.0))) {
{
Value r_51311 = ({ const Value t103958[] = {get(world_51290, NM(137), SITE(68768)), add(Value(1580.0), e_51304), Value(i_51310)}; call(G.hash_260, undefined, t103958, uint32_t(3)); });
if (less(r_51311, Value(0.66), 1)) {
continue;
}
double X_51312 = (({ double t103959 = i_51310; (t103959 + (num(r_51311) / 0.66)); }) * gap3_51306); double l_51313 = (0.3 + (sm_51300 * (0.5 + (0.8 * num(({ const Value t103960[] = {get(world_51290, NM(137), SITE(68769)), add(Value(1590.0), e_51304), Value(i_51310)}; call(G.hash_260, undefined, t103960, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_51310, 5.0)) && !truthy(({ const Value t103961 = self; ({ const Value t103962[] = {K_51283, Value(X_51312)}; invoke(t103961, NM(399), SITE(68770), t103962, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t103963 = c2_51285; ({ const Value t103964[] = {({ const Value t103965[] = {Value((X_51312 - l_51313)), z_51305}; call(PX_51288, undefined, t103965, uint32_t(2)); }), ({ const Value t103966[] = {({ const Value t103967 = world_51290; ({ const Value t103968[] = {Value((X_51312 - l_51313))}; invoke(t103967, NM(42), SITE(68771), t103968, uint32_t(1)); }); }), z_51305}; call(PY_51289, undefined, t103966, uint32_t(2)); })}; invoke(t103963, NM(187), SITE(68772), t103964, uint32_t(2)); }); });
(void)({ const Value t103969 = c2_51285; ({ const Value t103970[] = {({ const Value t103971[] = {Value((X_51312 + l_51313)), z_51305}; call(PX_51288, undefined, t103971, uint32_t(2)); }), ({ const Value t103972[] = {({ const Value t103973 = world_51290; ({ const Value t103974[] = {Value((X_51312 + l_51313))}; invoke(t103973, NM(42), SITE(68773), t103974, uint32_t(1)); }); }), z_51305}; call(PY_51289, undefined, t103972, uint32_t(2)); })}; invoke(t103969, NM(186), SITE(68774), t103970, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103979 = ({ const Value t103975[] = {(truthy(two8_51303) ? ({ const Value t103976[] = {leaf4_51299, G.WHITE_295, Value((0.16 * num(get(L3_51292, NM(293), SITE(68775)))))}; call(mixc17_51294, undefined, t103976, uint32_t(3)); }) : ({ const Value t103977[] = {leaf4_51299, G.BLACK_294, Value(0.45)}; call(mixc17_51294, undefined, t103977, uint32_t(3)); })), Value(({ double t103978 = ((truthy(two8_51303) ? 0.34 : 0.5) * num(q2_51284)); (t103978 * (0.35 + (0.65 * num(get(L3_51292, NM(293), SITE(68776)))))); }))}; call(css12_51293, undefined, t103975, uint32_t(2)); }); set(c2_51285, NM(179), t103979, SITE(68777)); t103979; });
(void)({ const double t103980 = 1.2; set(c2_51285, NM(183), Value(t103980), SITE(68778)); t103980; });
(void)({ const Value t103981 = c2_51285; invoke(t103981, NM(184), SITE(68779), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kh 9665
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value p_51510 = c[0]; 
return ({ const Value t104284[] = {Value((Jround((num(p_51510) * 25.0)) * 100.0)), TX(1)}; call(G.dots_339, undefined, t104284, uint32_t(2)); });
}
// bezierCurveTo 11673
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51831 = c[0]; Value b_51832 = c[1]; Value d_51833 = c[2]; Value e_51834 = c[3]; Value x_51835 = c[4]; Value y_51836 = c[5]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = true);
(void)(G.ax_489 = x_51835);
(void)(G.ay_490 = y_51836);
(void)({ const Value t104730[] = {Value((num(add(a2_51831, d_51833)) / 2.0)), Value((num(add(b_51832, e_51834)) / 2.0))}; call(G.see_485, undefined, t104730, uint32_t(2)); });
(void)({ const Value t104731[] = {x_51835, y_51836}; call(G.see_485, undefined, t104731, uint32_t(2)); });
(void)({ const Value t104732 = get(G.P2_472, NM(244), SITE(69306)); ({ const Value t104733[] = {self, a2_51831, b_51832, d_51833, e_51834, x_51835, y_51836}; invoke(t104732, NM(237), SITE(69307), t104733, uint32_t(7)); }); });
return undefined;
}
// arc 11682
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51837 = c[0]; Value y_51838 = c[1]; Value r_51839 = c[2]; Value a2_51840 = c[3]; Value b_51841 = c[4]; Value q2_51842 = c[5]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104734[] = {Value((num(x_51837) - num(r_51839))), Value((num(y_51838) - num(r_51839)))}; call(G.see_485, undefined, t104734, uint32_t(2)); });
(void)({ const Value t104735[] = {add(x_51837, r_51839), add(y_51838, r_51839)}; call(G.see_485, undefined, t104735, uint32_t(2)); });
(void)({ const Value t104736 = get(G.P2_472, NM(196), SITE(69308)); ({ const Value t104737[] = {self, x_51837, y_51838, r_51839, a2_51840, b_51841, q2_51842}; invoke(t104736, NM(237), SITE(69309), t104737, uint32_t(7)); }); });
return undefined;
}
// draw 13128
Value w7681(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52507 = c[0]; Value r_52508 = c[1]; Value s2_52509 = c[2]; 
(void)({ const Value t106303 = P15_52507; ({ const Value t106304[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t106303, NM(275), SITE(70393), t106304, uint32_t(2)); }); });
(void)({ const Value t106305 = P15_52507; ({ const Value t106306[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t106307 = P15_52507; ({ const Value t106308[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t106307, NM(279), SITE(70394), t106308, uint32_t(1)); }); })}; invoke(t106305, NM(275), SITE(70395), t106306, uint32_t(2)); }); });
(void)({ const Value t106309 = P15_52507; ({ const Value t106310[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_52509, made(SHAPE(1292), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t106309, NM(284), SITE(70396), t106310, uint32_t(10)); }); });
for (Walk t106311(listed({Value(2.0), Value(6.6)})); t106311.next();) { Value a2_52510 = t106311.now();
(void)({ const Value t106312 = P15_52507; ({ const Value t106313[] = {a2_52510, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106312, NM(113), SITE(70397), t106313, uint32_t(5)); }); });
}
for (Walk t106314(listed({Value(9.0), Value(18.0)})); t106314.next();) { Value b_52511 = t106314.now();
(void)({ const Value t106315 = P15_52507; ({ const Value t106316[] = {Value(3.5), b_52511, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106315, NM(113), SITE(70398), t106316, uint32_t(5)); }); });
}
(void)({ const Value t106317 = P15_52507; ({ const Value t106318[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t106317, NM(113), SITE(70399), t106318, uint32_t(6)); }); });
(void)({ const Value t106319 = P15_52507; ({ const Value t106320[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t106319, NM(262), SITE(70400), t106320, uint32_t(4)); }); });
(void)({ const Value t106321 = P15_52507; ({ const Value t106322[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106321, NM(113), SITE(70401), t106322, uint32_t(5)); }); });
(void)({ const Value t106323[] = {P15_52507, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_558, undefined, t106323, uint32_t(4)); });
(void)({ const Value t106324 = P15_52507; ({ const Value t106325[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t106324, NM(113), SITE(70402), t106325, uint32_t(5)); }); });
(void)({ const Value t106326[] = {P15_52507, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_52509, Value(1.0)), Value(0.5)}; call(G.win_557, undefined, t106326, uint32_t(9)); });
return undefined;
}
// draw 13158
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52516 = c[0]; Value r_52517 = c[1]; Value s2_52518 = c[2]; 
(void)({ const Value t106354 = P15_52516; ({ const Value t106355[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_550}; invoke(t106354, NM(285), SITE(70415), t106355, uint32_t(5)); }); });
(void)({ const Value t106356 = P15_52516; ({ const Value t106357[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t106358 = P15_52516; ({ const Value t106359[] = {G.COPPER_552}; invoke(t106358, NM(279), SITE(70416), t106359, uint32_t(1)); }); })}; invoke(t106356, NM(275), SITE(70417), t106357, uint32_t(2)); }); });
(void)({ const Value t106360 = P15_52516; ({ const Value t106361[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_52518, made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106360, NM(284), SITE(70418), t106361, uint32_t(10)); }); });
(void)({ const Value t106362 = P15_52516; ({ const Value t106363[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_550}; invoke(t106362, NM(285), SITE(70419), t106363, uint32_t(5)); }); });
(void)({ const Value t106364 = P15_52516; ({ const Value t106365[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_52518, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106364, NM(284), SITE(70420), t106365, uint32_t(10)); }); });
Value l_52519 = Value(array());
{ double e_52520 = 0.0;
for (; (e_52520 <= 10.0); (e_52520 = (e_52520 + 1.0))) {
{
double t_52521 = (M_PI * (1.0 - (e_52520 / 10.0)));
(void)({ const Value t106367 = l_52519; ({ const Value t106368[] = {listed({Value((20.0 + (12.5 * std::cos(t_52521)))), Value((24.3 + (7.6 * std::sin(t_52521))))})}; invoke(t106367, NM(2), SITE(70421), t106368, uint32_t(1)); }); });
}
} }
(void)({ const Value t106369 = P15_52516; ({ const Value t106370[] = {l_52519, ({ const Value t106371 = P15_52516; ({ const Value t106372[] = {G.COPPER_552}; invoke(t106371, NM(279), SITE(70422), t106372, uint32_t(1)); }); })}; invoke(t106369, NM(275), SITE(70423), t106370, uint32_t(2)); }); });
(void)({ const Value t106373 = P15_52516; ({ const Value t106374[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_550}; invoke(t106373, NM(113), SITE(70424), t106374, uint32_t(5)); }); });
(void)({ const Value t106375[] = {P15_52516, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_552, Value(0.2)}; call(G.tri_556, undefined, t106375, uint32_t(7)); });
(void)({ const Value t106376[] = {P15_52516, Value(20.0), Value(36.0)}; call(G.cross_558, undefined, t106376, uint32_t(3)); });
(void)({ const Value t106377 = P15_52516; ({ const Value t106378[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_550}; invoke(t106377, NM(113), SITE(70425), t106378, uint32_t(5)); }); });
(void)({ const Value t106379 = P15_52516; ({ const Value t106380[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_550}; invoke(t106379, NM(275), SITE(70426), t106380, uint32_t(2)); }); });
for (Walk t106381(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t106381.next();) { Value a2_52522 = t106381.now();
(void)({ const Value t106382 = P15_52516; ({ const Value t106383[] = {a2_52522, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t106382, NM(285), SITE(70427), t106383, uint32_t(5)); }); });
}
(void)({ const Value t106384 = P15_52516; ({ const Value t106385[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t106384, NM(113), SITE(70428), t106385, uint32_t(5)); }); });
return undefined;
}
// mat5 13348
Value f7702(Value q2_52610, Value a2_52611, Value base10_52607, Value made4_52608, Value mixc17_52605, Value K_52600, Value T5_52601, Value L3_52603, Value css12_52604, Value v_52606, Value c2_52602) { Globals& G = *now_; 
if (!truthy(get(q2_52610, NM(1038), SITE(70553)))) {
return ({ const Value t106588[] = {q2_52610, a2_52611}; call(base10_52607, undefined, t106588, uint32_t(2)); });
}
Value key7_52612 = ({ const Value t106589 = q2_52610; invoke(t106589, NM(17), SITE(70554), nullptr, uint32_t(0)); });
Box* g_52613 = box(({ const Value t106590 = made4_52608; ({ const Value t106591[] = {key7_52612}; invoke(t106590, NM(197), SITE(70555), t106591, uint32_t(1)); }); }));
if (!truthy(g_52613->v)) {
{
double k_52614 = ({ Value t106592 = element(q2_52610, 0.0); (num(t106592) / num(element(G.STONE_577, 0.0))); }); Value b_52615 = ({ const Value t106593[] = {({ const Value t106594 = K_52600; ({ const Value t106595[] = {get(T5_52601, NM(139), SITE(70556)), ({ const Value t106596 = L3_52603; ({ const Value t106597[] = {q2_52610}; invoke(t106596, NM(297), SITE(70557), t106597, uint32_t(1)); }); })}; invoke(t106594, NM(313), SITE(70558), t106595, uint32_t(2)); }); }), get(L3_52603, NM(79), SITE(70559)), Value((0.5 * (1.0 - num(get(L3_52603, NM(293), SITE(70560))))))}; call(mixc17_52605, undefined, t106593, uint32_t(3)); });
(void)(g_52613->v = ({ const Value t106598 = c2_52602; ({ const Value t106599[] = {Value(0.0), get(T5_52601, NM(8), SITE(70561)), Value(0.0), Value(({ Value t106600 = get(T5_52601, NM(8), SITE(70562)); (num(t106600) - (160.0 * num(get(T5_52601, NM(265), SITE(70563))))); }))}; invoke(t106598, NM(295), SITE(70564), t106599, uint32_t(4)); }); }));
(void)f7703(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)f7703(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_52613, css12_52604, mixc17_52605, b_52615, k_52614, v_52606);
(void)({ const Value t106601 = made4_52608; ({ const Value t106602[] = {key7_52612, g_52613->v}; invoke(t106601, NM(200), SITE(70565), t106602, uint32_t(2)); }); });
}
}
return g_52613->v;
}
Value w7702(const Call& c) { (void)c; const Value base10_52607 = c.fn->held_()[0]; const Value made4_52608 = c.fn->held_()[1]; const Value mixc17_52605 = c.fn->held_()[2]; const Value K_52600 = c.fn->held_()[3]; const Value T5_52601 = c.fn->held_()[4]; const Value L3_52603 = c.fn->held_()[5]; const Value css12_52604 = c.fn->held_()[6]; const Value v_52606 = c.fn->held_()[7]; const Value c2_52602 = c.fn->held_()[8]; return Value(f7702(c[0], c[1], base10_52607, made4_52608, mixc17_52605, K_52600, T5_52601, L3_52603, css12_52604, v_52606, c2_52602)); }
// poly2 13586
Value f7734(Value l_52754, Value q2_52755, Value line9_52756, Value c2_52729, Value K_52725) { if (missing(line9_52756)) line9_52756 = Value(true); 
(void)({ const Value t106957 = c2_52729; invoke(t106957, NM(180), SITE(70808), nullptr, uint32_t(0)); });
(void)({ const Value t106958 = l_52754; ({ const Value t106959[] = {Value(function(w7735, "", 2, {c2_52729}, 2))}; invoke(t106958, NM(21), SITE(70809), t106959, uint32_t(1)); }); });
(void)({ const Value t106960 = c2_52729; invoke(t106960, NM(185), SITE(70810), nullptr, uint32_t(0)); });
(void)({ const Value t106961 = q2_52755; set(c2_52729, NM(27), t106961, SITE(70811)); t106961; });
(void)({ const Value t106962 = c2_52729; invoke(t106962, NM(182), SITE(70812), nullptr, uint32_t(0)); });
if (truthy(line9_52756)) {
{
(void)({ const Value t106965 = ({ const Value t106963 = K_52725; ({ const Value t106964[] = {get(K_52725, NM(49), SITE(70813)), Value(0.5)}; invoke(t106963, NM(263), SITE(70814), t106964, uint32_t(2)); }); }); set(c2_52729, NM(179), t106965, SITE(70815)); t106965; });
(void)({ const double t106966 = 0.8; set(c2_52729, NM(183), Value(t106966), SITE(70816)); t106966; });
(void)({ const Value t106967 = c2_52729; invoke(t106967, NM(184), SITE(70817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// day 13846
Value w7744(const Call& c) { (void)c;     Value e_52909 = c[0]; 
return Value(less(get(e_52909, NM(349), SITE(71057)), Value((-4.0)), 1));
}
// on13 14415
Value f7853(Value q2_53279, Value K_53257, Value L3_53261) { 
return ({ const Value t108410 = K_53257; ({ const Value t108411[] = {({ const Value t108412 = K_53257; ({ const Value t108413[] = {({ const Value t108414 = L3_53261; ({ const Value t108415[] = {q2_53279}; invoke(t108414, NM(297), SITE(71718), t108415, uint32_t(1)); }); }), q2_53279, Value((0.9 * num(get(L3_53261, NM(224), SITE(71719)))))}; invoke(t108412, NM(264), SITE(71720), t108413, uint32_t(3)); }); })}; invoke(t108410, NM(263), SITE(71721), t108411, uint32_t(1)); }); });
}
// function 14993
Value w7892(const Call& c) { (void)c;   const Value T5_53486 = c.fn->held_()[0]; const Value K_53484 = c.fn->held_()[1]; const Value i_53485 = c.fn->held_()[2]; const Value P15_53487 = c.fn->held_()[3];  Value q2_53518 = c[0]; 
return Value(({ double t108989 = (f7888(element(q2_53518, 0.0), K_53484, i_53485, P15_53487) + 4.0); Jmax(t108989, ({ Value t108988 = element(q2_53518, 1.0); (num(t108988) - ({ double t108987 = (24.0 + (74.0 * num(({ const Value t108985 = T5_53486; ({ const Value t108986[] = {Value(9.0), Value(Jround(num(element(q2_53518, 0.0))))}; invoke(t108985, NM(158), SITE(72133), t108986, uint32_t(2)); }); })))); (t108987 * num(get(K_53484, NM(358), SITE(72134)))); })); })); }));
}
// woodpile 15518
Value w7938(const Call& c) { Globals& G = *now_; (void)c;     Value K_53766 = c[0]; Value q2_53767 = c[1]; Value T5_53768 = c[2]; 
const Value t109594 = K_53766; needObject(t109594); Value c2_53769 = get(t109594, NM(160), SITE(72557)); const Value t109595 = T5_53768; needObject(t109595); Value x_53770 = get(t109595, NM(7), SITE(72558)); Value y_53771 = get(t109595, NM(8), SITE(72559)); Value m3_53772 = get(t109595, NM(265), SITE(72560)); Value fill_53773 = get(t109595, NM(182), SITE(72561)); Value ink2_53774 = get(t109595, NM(269), SITE(72562)); double w_53775 = (3.0 + (2.4 * num(({ const Value t109596 = T5_53768; ({ const Value t109597[] = {Value(1.0)}; invoke(t109596, NM(158), SITE(72563), t109597, uint32_t(1)); }); }))));
(void)({ const Value t109598 = T5_53768; ({ const Value t109599[] = {x_53770, y_53771, Value((w_53775 * 0.55))}; invoke(t109598, NM(341), SITE(72564), t109599, uint32_t(3)); }); });
(void)({ const Value t109601 = ({ const Value t109600[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_53773, undefined, t109600, uint32_t(1)); }); set(c2_53769, NM(27), t109601, SITE(72565)); t109601; });
(void)({ const Value t109602 = c2_53769; invoke(t109602, NM(180), SITE(72566), nullptr, uint32_t(0)); });
(void)({ const Value t109603 = c2_53769; ({ const Value t109604[] = {Value((num(x_53770) - ((w_53775 / 2.0) * num(m3_53772)))), y_53771}; invoke(t109603, NM(187), SITE(72567), t109604, uint32_t(2)); }); });
(void)({ const Value t109605 = c2_53769; ({ const Value t109606[] = {Value((num(x_53770) - ((w_53775 / 2.0) * num(m3_53772)))), Value((num(y_53771) - (1.52 * num(m3_53772))))}; invoke(t109605, NM(186), SITE(72568), t109606, uint32_t(2)); }); });
(void)({ const Value t109607 = c2_53769; ({ const Value t109608[] = {add(x_53770, Value(((w_53775 / 2.0) * num(m3_53772)))), Value((num(y_53771) - (1.7 * num(m3_53772))))}; invoke(t109607, NM(186), SITE(72569), t109608, uint32_t(2)); }); });
(void)({ const Value t109609 = c2_53769; ({ const Value t109610[] = {add(x_53770, Value(((w_53775 / 2.0) * num(m3_53772)))), y_53771}; invoke(t109609, NM(186), SITE(72570), t109610, uint32_t(2)); }); });
(void)({ const Value t109611 = c2_53769; invoke(t109611, NM(182), SITE(72571), nullptr, uint32_t(0)); });
(void)({ const Value t109613 = ({ const Value t109612[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_53773, undefined, t109612, uint32_t(1)); }); set(c2_53769, NM(27), t109613, SITE(72572)); t109613; });
(void)({ const Value t109614 = ink2_53774; set(c2_53769, NM(179), t109614, SITE(72573)); t109614; });
(void)({ const double t109615 = 0.5; set(c2_53769, NM(183), Value(t109615), SITE(72574)); t109615; });
{ double b_53776 = 0.0;
for (; (b_53776 < 5.0); (b_53776 = (b_53776 + 1.0))) {
{ double e_53777 = 0.0;
for (; (e_53777 < ((w_53775 / 0.3) - 1.35)); (e_53777 = (e_53777 + 1.0))) {
{
(void)({ const Value t109618 = c2_53769; invoke(t109618, NM(180), SITE(72575), nullptr, uint32_t(0)); });
(void)({ const Value t109619 = c2_53769; ({ const Value t109620[] = {add(x_53770, Value((({ double t109621 = ((((-w_53775) / 2.0) + 0.17) + (e_53777 * 0.3)); (t109621 + (double(i32(b_53776) & i32(1.0)) * 0.12)); }) * num(m3_53772)))), Value((num(y_53771) - ((0.16 + (b_53776 * 0.28)) * num(m3_53772)))), Value((0.13 * num(m3_53772))), Value(0.0), Value(G.TAU11_676)}; invoke(t109619, NM(196), SITE(72576), t109620, uint32_t(5)); }); });
(void)({ const Value t109622 = c2_53769; invoke(t109622, NM(182), SITE(72577), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109624 = ({ const Value t109623[] = {(less(get(K_53766, NM(358), SITE(72578)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_53773, undefined, t109623, uint32_t(1)); }); set(c2_53769, NM(27), t109624, SITE(72579)); t109624; });
(void)({ const Value t109625 = c2_53769; invoke(t109625, NM(180), SITE(72580), nullptr, uint32_t(0)); });
(void)({ const Value t109626 = c2_53769; ({ const Value t109627[] = {Value((num(x_53770) - (((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.5 * num(m3_53772))))}; invoke(t109626, NM(187), SITE(72581), t109627, uint32_t(2)); }); });
(void)({ const Value t109628 = c2_53769; ({ const Value t109629[] = {add(x_53770, Value((((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.7 * num(m3_53772))))}; invoke(t109628, NM(186), SITE(72582), t109629, uint32_t(2)); }); });
(void)({ const Value t109630 = c2_53769; ({ const Value t109631[] = {add(x_53770, Value((((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.86 * num(m3_53772))))}; invoke(t109630, NM(186), SITE(72583), t109631, uint32_t(2)); }); });
(void)({ const Value t109632 = c2_53769; ({ const Value t109633[] = {Value((num(x_53770) - (((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.68 * num(m3_53772))))}; invoke(t109632, NM(186), SITE(72584), t109633, uint32_t(2)); }); });
(void)({ const Value t109634 = c2_53769; invoke(t109634, NM(185), SITE(72585), nullptr, uint32_t(0)); });
(void)({ const Value t109635 = c2_53769; invoke(t109635, NM(182), SITE(72586), nullptr, uint32_t(0)); });
(void)({ const double t109636 = 0.8; set(c2_53769, NM(183), Value(t109636), SITE(72587)); t109636; });
(void)({ const Value t109637 = c2_53769; invoke(t109637, NM(184), SITE(72588), nullptr, uint32_t(0)); });
return undefined;
}
// gasometer 16583
Value w7990(const Call& c) { Globals& G = *now_; (void)c;     Value K_54196 = c[0]; Value i_54197 = c[1]; Value T5_54198 = c[2]; 
Value P15_54199 = f139(K_54196, T5_54198, made(SHAPE(1296), {Value(1.0)})); bool big3_54200 = less(({ const Value t111073 = T5_54198; ({ const Value t111074[] = {Value(1.0)}; invoke(t111073, NM(158), SITE(73679), t111074, uint32_t(1)); }); }), Value(0.6), 0); double w_54201 = (big3_54200 ? 68.0 : 45.0); double h4_54202 = (big3_54200 ? 112.0 : 66.0); Value q2_54203 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t111075 = P15_54199; ({ const Value t111076[] = {Value(((-w_54201) / 2.0)), Value(0.0), Value(w_54201), Value(h4_54202), q2_54203}; invoke(t111075, NM(285), SITE(73680), t111076, uint32_t(5)); }); });
(void)({ const Value t111077 = P15_54199; ({ const Value t111078[] = {listed({listed({Value(((-w_54201) / 2.0)), Value(h4_54202)}), listed({Value(((-w_54201) * 0.3)), Value((h4_54202 + (w_54201 * 0.07)))}), listed({Value((w_54201 * 0.3)), Value((h4_54202 + (w_54201 * 0.07)))}), listed({Value((w_54201 / 2.0)), Value(h4_54202)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t111077, NM(275), SITE(73681), t111078, uint32_t(2)); }); });
Value l_54204 = Value(array());
{ double e_54205 = 1.0;
for (; (e_54205 < 10.0); (e_54205 = (e_54205 + 1.0))) {
{
double a2_54206 = (((-std::cos(((e_54205 / 10.0) * M_PI))) * w_54201) / 2.0);
(void)({ const Value t111080 = l_54204; ({ const Value t111081[] = {listed({listed({Value(a2_54206), Value(0.0)}), listed({Value(a2_54206), Value(h4_54202)})})}; invoke(t111080, NM(2), SITE(73682), t111081, uint32_t(1)); }); });
}
} }
{ double e_54207 = 1.0;
for (; (e_54207 < 8.0); (e_54207 = (e_54207 + 1.0))) {
(void)({ const Value t111083 = l_54204; ({ const Value t111084[] = {listed({listed({Value(((-w_54201) / 2.0)), Value(((h4_54202 * e_54207) / 8.0))}), listed({Value((w_54201 / 2.0)), Value(((h4_54202 * e_54207) / 8.0))})})}; invoke(t111083, NM(2), SITE(73683), t111084, uint32_t(1)); }); });
} }
(void)({ const Value t111085 = P15_54199; ({ const Value t111086[] = {l_54204, ({ const Value t111087 = K_54196; ({ const Value t111088[] = {({ const Value t111089 = K_54196; ({ const Value t111090[] = {get(get(K_54196, NM(192), SITE(73684)), NM(79), SITE(73685)), G.BLACK2_461, Value(0.4)}; invoke(t111089, NM(264), SITE(73686), t111090, uint32_t(3)); }); }), Value(0.32)}; invoke(t111087, NM(263), SITE(73687), t111088, uint32_t(2)); }); }), Value(0.7)}; invoke(t111085, NM(276), SITE(73688), t111086, uint32_t(3)); }); });
(void)({ const Value t111091 = P15_54199; ({ const Value t111092[] = {Value(((w_54201 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_462}; invoke(t111091, NM(113), SITE(73689), t111092, uint32_t(5)); }); });
(void)({ const Value t111093 = P15_54199; ({ const Value t111094[] = {Value(((w_54201 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_54197, NM(137), SITE(73690))}; invoke(t111093, NM(284), SITE(73691), t111094, uint32_t(9)); }); });
{ double e_54208 = 0.0;
for (; (e_54208 < 9.0); (e_54208 = (e_54208 + 1.0))) {
(void)({ const Value t111096 = P15_54199; ({ const Value t111097[] = {Value((((e_54208 - 4.0) * w_54201) / 9.0)), Value((h4_54202 + (w_54201 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_54208 * 0.02)))}; invoke(t111096, NM(287), SITE(73692), t111097, uint32_t(6)); }); });
} }
(void)({ const Value t111098 = P15_54199; ({ const Value t111099[] = {Value(0.0), Value((h4_54202 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t111098, NM(287), SITE(73693), t111099, uint32_t(5)); }); });
return undefined;
}
// containers 16675
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value K_54252 = c[0]; Value i_54253 = c[1]; Value T5_54254 = c[2]; 
Value R5_54255 = ({ const Value t111243[] = {K_54252}; call(G.river2_708, undefined, t111243, uint32_t(1)); }); Value y_54256 = ({ const Value t111244 = K_54252; ({ const Value t111245[] = {add((truthy(R5_54255) ? get(R5_54255, NM(449), SITE(73783)) : Value(0.0)), Value(5.5)), get(i_54253, NM(139), SITE(73784))}; invoke(t111244, NM(324), SITE(73785), t111245, uint32_t(2)); }); }); Value P15_54257 = f139(K_54252, ({ Obj* t111246 = object(2); copyInto(t111246, T5_54254); t111246->put(NM(8), y_54256); Value{t111246}; }), undefined); Value BOX6_54258 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111247 = P15_54257; ({ const Value t111248[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t111247, NM(113), SITE(73786), t111248, uint32_t(5)); }); });
{ double e_54260 = 0.0;
for (; (e_54260 < 26.0); (e_54260 = (e_54260 + 1.0))) {
{
double a2_54261 = ((-240.0) + (e_54260 * 18.5)); double hh_54262 = (1.0 + double(i32((num(({ const Value t111250 = T5_54254; ({ const Value t111251[] = {Value(5.0), Value(e_54260)}; invoke(t111250, NM(158), SITE(73787), t111251, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t111252 = T5_54254; ({ const Value t111253[] = {Value(6.0), Value(e_54260)}; invoke(t111252, NM(158), SITE(73788), t111253, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_54263 = 0.0;
for (; (q2_54263 < hh_54262); (q2_54263 = (q2_54263 + 1.0))) {
(void)({ const Value t111255 = P15_54257; ({ const Value t111256[] = {Value(a2_54261), Value((q2_54263 * 2.7)), Value(12.6), Value(2.7), element(BOX6_54258, double(i32((num(({ const Value t111257 = T5_54254; ({ const Value t111258[] = {Value(7.0), Value(({ double t111259 = (e_54260 * 7.0); (t111259 + q2_54263); }))}; invoke(t111257, NM(158), SITE(73789), t111258, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T5_54254, NM(265), SITE(73790)), Value(1.0), 1))}; invoke(t111255, NM(113), SITE(73791), t111256, uint32_t(6)); }); });
} }
}
} }
double n3_54259 = 4.0;
{ double e_54264 = 0.0;
for (; (e_54264 < n3_54259); (e_54264 = (e_54264 + 1.0))) {
{
double a2_54265 = ({ double t111263 = ((-170.0) + (e_54264 * 104.0)); (t111263 + (26.0 * num(({ const Value t111261 = T5_54254; ({ const Value t111262[] = {Value(8.0), Value(e_54264)}; invoke(t111261, NM(158), SITE(73792), t111262, uint32_t(2)); }); })))); }); bool up6_54266 = less(({ const Value t111264 = T5_54254; ({ const Value t111265[] = {Value(9.0), Value(e_54264)}; invoke(t111264, NM(158), SITE(73793), t111265, uint32_t(2)); }); }), Value(0.4), 0); Value q2_54267 = ({ Value t111268 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t111268, double(i32((num(({ const Value t111266 = T5_54254; ({ const Value t111267[] = {Value(10.0)}; invoke(t111266, NM(158), SITE(73794), t111267, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54268 = Jmax(1.2, (1.7 * num(get(T5_54254, NM(265), SITE(73795)))));
(void)({ const Value t111269 = P15_54257; ({ const Value t111270[] = {listed({listed({listed({Value((a2_54265 - 10.0)), Value(0.0)}), listed({Value((a2_54265 - 8.0)), Value(48.0)}), listed({Value((a2_54265 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_54265 + 14.0)), Value(0.0)}), listed({Value((a2_54265 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_54265 - 11.0)), Value(18.0)}), listed({Value((a2_54265 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_54265 - 8.0)), Value(74.0)}), listed({Value((a2_54265 + 12.0)), Value(48.0)})})}), q2_54267, Value(w_54268)}; invoke(t111269, NM(276), SITE(73796), t111270, uint32_t(3)); }); });
(void)({ const Value t111271 = P15_54257; ({ const Value t111272[] = {Value((a2_54265 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_54267}; invoke(t111271, NM(113), SITE(73797), t111272, uint32_t(5)); }); });
if (up6_54266) {
(void)({ const Value t111273 = P15_54257; ({ const Value t111274[] = {Value((a2_54265 - 30.0)), Value(48.0), Value((a2_54265 - 52.0)), Value(108.0), Value(3.0), q2_54267}; invoke(t111273, NM(277), SITE(73798), t111274, uint32_t(6)); }); });
} else {
(void)({ const Value t111275 = P15_54257; ({ const Value t111276[] = {Value((a2_54265 - 32.0)), Value(47.6), Value((a2_54265 - 92.0)), Value(47.6), Value(3.0), q2_54267}; invoke(t111275, NM(277), SITE(73799), t111276, uint32_t(6)); }); });
}
(void)({ const Value t111277 = P15_54257; ({ const Value t111278[] = {listed({listed({listed({Value((a2_54265 - 8.0)), Value(74.0)}), (up6_54266 ? listed({Value((a2_54265 - 50.0)), Value(102.0)}) : listed({Value((a2_54265 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_54265 - 8.0)), Value(74.0)}), listed({Value((a2_54265 + 30.0)), Value(49.0)})})}), get(P15_54257, NM(269), SITE(73800)), Value(0.7)}; invoke(t111277, NM(276), SITE(73801), t111278, uint32_t(3)); }); });
Value g_54269 = ({ const Value t111279[] = {K_54252, Value(26.0), Value(1.7), Value((num(({ const Value t111280 = T5_54254; ({ const Value t111281[] = {Value(11.0), Value(e_54264)}; invoke(t111280, NM(158), SITE(73802), t111281, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_467, undefined, t111279, uint32_t(4)); });
if (!up6_54266) {
{
(void)({ const Value t111282 = P15_54257; ({ const Value t111283[] = {Value((num(add(Value((a2_54265 - 46.0)), get(g_54269, NM(7), SITE(73803)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t111282, NM(113), SITE(73804), t111283, uint32_t(5)); }); });
double d_54270 = (14.0 + (12.0 * std::sin(({ double t111284 = (num(get(K_54252, NM(154), SITE(73805))) * 0.1); (t111284 + (e_54264 * 2.0)); }))));
(void)({ const Value t111285 = P15_54257; ({ const Value t111286[] = {listed({listed({listed({add(Value((a2_54265 - 46.0)), get(g_54269, NM(7), SITE(73806))), Value(44.0)}), listed({add(Value((a2_54265 - 46.0)), get(g_54269, NM(7), SITE(73807))), Value((44.0 - d_54270))})})}), get(P15_54257, NM(269), SITE(73808)), Value(0.7)}; invoke(t111285, NM(276), SITE(73809), t111286, uint32_t(3)); }); });
(void)({ const Value t111287 = P15_54257; ({ const Value t111288[] = {add(Value((a2_54265 - 52.0)), get(g_54269, NM(7), SITE(73810))), Value((41.3 - d_54270)), Value(12.4), Value(2.7), element(BOX6_54258, Jmod(num(({ double t111289 = (e_54264 * 3.0); add(Value(t111289), get(i_54253, NM(137), SITE(73811))); })), 7.0))}; invoke(t111287, NM(113), SITE(73812), t111288, uint32_t(5)); }); });
}
}
(void)({ const Value t111290 = P15_54257; ({ const Value t111291[] = {Value(a2_54265), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111290, NM(287), SITE(73813), t111291, uint32_t(4)); }); });
{ double l_54271 = 0.0;
for (; (l_54271 < 4.0); (l_54271 = (l_54271 + 1.0))) {
(void)({ const Value t111293 = P15_54257; ({ const Value t111294[] = {Value(((a2_54265 - 24.0) + (l_54271 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t111293, NM(287), SITE(73814), t111294, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t111295 = P15_54257; ({ const Value t111296[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111295, NM(289), SITE(73815), t111296, uint32_t(5)); }); });
(void)({ const Value t111297 = P15_54257; ({ const Value t111298[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111297, NM(289), SITE(73816), t111298, uint32_t(5)); }); });
(void)({ const Value t111299[] = {K_54252, P15_54257, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_471, undefined, t111299, uint32_t(6)); });
return undefined;
}
// drydock 16785
Value w8000(const Call& c) { Globals& G = *now_; (void)c;     Value K_54307 = c[0]; Value i_54308 = c[1]; Value T5_54309 = c[2]; 
Value R5_54310 = ({ const Value t111418[] = {K_54307}; call(G.river2_708, undefined, t111418, uint32_t(1)); }); Value y_54311 = (truthy(R5_54310) ? ({ const Value t111419 = K_54307; ({ const Value t111420[] = {get(R5_54310, NM(449), SITE(73887)), get(i_54308, NM(139), SITE(73888))}; invoke(t111419, NM(324), SITE(73889), t111420, uint32_t(2)); }); }) : get(T5_54309, NM(8), SITE(73890))); Value P15_54312 = ({ Value t111424 = ({ Obj* t111421 = object(2); copyInto(t111421, T5_54309); t111421->put(NM(8), y_54311); Value{t111421}; }); f139(K_54307, t111424, made(SHAPE(231), {Value((less(({ const Value t111422 = T5_54309; ({ const Value t111423[] = {Value(1.0)}; invoke(t111422, NM(158), SITE(73891), t111423, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_54313 = ({ Value t111427 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t111427, double(i32((num(({ const Value t111425 = T5_54309; ({ const Value t111426[] = {Value(2.0)}; invoke(t111425, NM(158), SITE(73892), t111426, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111428 = P15_54312; ({ const Value t111429[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t111428, NM(113), SITE(73893), t111429, uint32_t(5)); }); });
for (Walk t111430(listed({Value((-44.0)), Value(34.0)})); t111430.next();) { Value a2_54314 = t111430.now();
(void)({ const Value t111431 = P15_54312; ({ const Value t111432[] = {listed({listed({Value((num(a2_54314) - 2.4)), Value(11.0)}), listed({Value((num(a2_54314) - 2.4)), Value(35.0)})}), listed({listed({add(a2_54314, Value(2.4)), Value(11.0)}), listed({add(a2_54314, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111431, NM(286), SITE(73894), t111432, uint32_t(5)); }); });
}
(void)({ const Value t111433 = P15_54312; ({ const Value t111434[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_54313}; invoke(t111433, NM(275), SITE(73895), t111434, uint32_t(2)); }); });
(void)({ const Value t111435 = P15_54312; ({ const Value t111436[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t111435, NM(275), SITE(73896), t111436, uint32_t(3)); }); });
(void)({ const Value t111437 = P15_54312; ({ const Value t111438[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t111437, NM(113), SITE(73897), t111438, uint32_t(5)); }); });
(void)({ const Value t111439 = P15_54312; ({ const Value t111440[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_54308, NM(137), SITE(73898))}; invoke(t111439, NM(284), SITE(73899), t111440, uint32_t(9)); }); });
(void)({ const Value t111441 = P15_54312; ({ const Value t111442[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t111441, NM(113), SITE(73900), t111442, uint32_t(5)); }); });
for (Walk t111443(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t111443.next();) { const Value t111444 = listOf(t111443.now()); Value a2_54315 = element(t111444, 0.0); Value w_54316 = element(t111444, 1.0);
{
(void)({ const Value t111445 = P15_54312; ({ const Value t111446[] = {a2_54315, Value(5.0), w_54316, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t111445, NM(113), SITE(73901), t111446, uint32_t(5)); }); });
(void)({ const Value t111447 = P15_54312; ({ const Value t111448[] = {add(a2_54315, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_54308, NM(137), SITE(73902)), a2_54315)}; invoke(t111447, NM(284), SITE(73903), t111448, uint32_t(9)); }); });
}
}
for (Walk t111449(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t111449.next();) { const Value t111450 = listOf(t111449.now()); Value a2_54317 = element(t111450, 0.0); Value d_54318 = element(t111450, 1.0); Value hook_54319 = element(t111450, 2.0);
{
(void)({ const Value t111451 = P15_54312; ({ const Value t111452[] = {listed({listed({Value((num(a2_54317) - 2.4)), Value(35.0)}), listed({Value((num(a2_54317) - 1.4)), Value(78.0)})}), listed({listed({add(a2_54317, Value(2.4)), Value(35.0)}), listed({add(a2_54317, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111451, NM(286), SITE(73904), t111452, uint32_t(5)); }); });
(void)({ const Value t111453 = P15_54312; ({ const Value t111454[] = {listed({listed({listed({Value((num(a2_54317) - (14.0 * num(d_54318)))), Value(72.0)}), listed({a2_54317, Value(78.0)}), listed({add(a2_54317, Value((52.0 * num(d_54318)))), Value(90.0)})}), listed({listed({Value((num(a2_54317) - (14.0 * num(d_54318)))), Value(72.0)}), listed({a2_54317, Value(90.0)}), listed({add(a2_54317, Value((52.0 * num(d_54318)))), Value(90.0)})}), listed({listed({a2_54317, Value(78.0)}), listed({a2_54317, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54309, NM(265), SITE(73905))))))}; invoke(t111453, NM(276), SITE(73906), t111454, uint32_t(3)); }); });
(void)({ const Value t111455 = P15_54312; ({ const Value t111456[] = {listed({listed({listed({add(a2_54317, Value((48.0 * num(d_54318)))), Value(90.0)}), listed({add(a2_54317, Value((48.0 * num(d_54318)))), hook_54319})})}), get(P15_54312, NM(269), SITE(73907)), Value(0.7)}; invoke(t111455, NM(276), SITE(73908), t111456, uint32_t(3)); }); });
(void)({ const Value t111457 = P15_54312; ({ const Value t111458[] = {add(a2_54317, Value((47.2 * num(d_54318)))), Value((num(hook_54319) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t111457, NM(113), SITE(73909), t111458, uint32_t(6)); }); });
(void)({ const Value t111459 = P15_54312; ({ const Value t111460[] = {a2_54317, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111459, NM(287), SITE(73910), t111460, uint32_t(4)); }); });
}
}
(void)({ const Value t111461 = P15_54312; ({ const Value t111462[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t111461, NM(113), SITE(73911), t111462, uint32_t(5)); }); });
(void)({ const Value t111463 = P15_54312; ({ const Value t111464[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t111463, NM(113), SITE(73912), t111464, uint32_t(6)); }); });
if ((less(get(get(K_54307, NM(192), SITE(73913)), NM(224), SITE(73914)), Value(0.3), 1) && (std::sin((num(get(K_54307, NM(154), SITE(73915))) * 17.0)) > 0.55))) {
(void)({ const Value t111465 = P15_54312; ({ const Value t111466[] = {Value((40.0 + (20.0 * std::sin((num(get(K_54307, NM(154), SITE(73916))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t111465, NM(287), SITE(73917), t111466, uint32_t(5)); }); });
}
(void)({ const Value t111467[] = {K_54307, P15_54312, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_471, undefined, t111467, uint32_t(5)); });
return undefined;
}
// ruin 17464
Value w8042(const Call& c) { (void)c;     Value K_54704 = c[0]; Value i_54705 = c[1]; Value T5_54706 = c[2]; 
double g_54707 = (num(({ const Value t112663 = K_54704; ({ const Value t112664[] = {Value(0.5), get(T5_54706, NM(265), SITE(74620))}; invoke(t112663, NM(34), SITE(74621), t112664, uint32_t(2)); }); })) * 1.2); Value P15_54708 = f139(K_54704, T5_54706, made(SHAPE(1332), {Value(g_54707), Value((less(({ const Value t112665 = T5_54706; ({ const Value t112666[] = {Value(1.0)}; invoke(t112665, NM(158), SITE(74622), t112666, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54709 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t112667 = P15_54708; ({ const Value t112668[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T5_54706, NM(1327), SITE(74623))}; invoke(t112667, NM(275), SITE(74624), t112668, uint32_t(2)); }); });
(void)({ const Value t112669 = P15_54708; ({ const Value t112670[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_54709}; invoke(t112669, NM(275), SITE(74625), t112670, uint32_t(2)); }); });
(void)({ const Value t112671 = P15_54708; ({ const Value t112672[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_54709}; invoke(t112671, NM(275), SITE(74626), t112672, uint32_t(2)); }); });
(void)({ const Value t112673 = P15_54708; ({ const Value t112674[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_54709}; invoke(t112673, NM(275), SITE(74627), t112674, uint32_t(2)); }); });
(void)({ const Value t112675 = P15_54708; ({ const Value t112676[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1336), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t112675, NM(284), SITE(74628), t112676, uint32_t(10)); }); });
(void)({ const Value t112677 = P15_54708; ({ const Value t112678[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1336), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t112677, NM(284), SITE(74629), t112678, uint32_t(10)); }); });
(void)({ const Value t112679 = P15_54708; ({ const Value t112680[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1336), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t112679, NM(284), SITE(74630), t112680, uint32_t(10)); }); });
(void)({ const Value t112681 = P15_54708; ({ const Value t112682[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t112681, NM(280), SITE(74631), t112682, uint32_t(2)); }); });
(void)({ const Value t112683 = P15_54708; ({ const Value t112684[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(91), Value(2.0)}; invoke(t112683, NM(291), SITE(74632), t112684, uint32_t(5)); }); });
(void)({ const Value t112685 = P15_54708; ({ const Value t112686[] = {Value(30.0), Value(0.0), Value(8.0), TX(91), Value(4.0)}; invoke(t112685, NM(291), SITE(74633), t112686, uint32_t(5)); }); });
(void)({ const Value t112687 = P15_54708; ({ const Value t112688[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_54708, NM(269), SITE(74634)), Value(0.8)}; invoke(t112687, NM(276), SITE(74635), t112688, uint32_t(3)); }); });
double t_54710 = (num(get(K_54704, NM(154), SITE(74636))) * 3.0);
(void)({ const Value t112689 = P15_54708; ({ const Value t112690[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_54710))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_54710))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t112689, NM(275), SITE(74637), t112690, uint32_t(2)); }); });
(void)({ const Value t112691 = P15_54708; ({ const Value t112692[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t112691, NM(282), SITE(74638), t112692, uint32_t(3)); }); });
return undefined;
}
// share 17774
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54886 = c[0]; Value X_54887 = c[1]; Value z_54888 = c[2]; 
return ({ const Value t113300[] = {sd_54886, X_54887, z_54888}; call(G.mesa_726, undefined, t113300, uint32_t(3)); });
}
// function 17836
Value w8083(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_54961 = c.fn->held_()[0];  Value K_54962 = c[0]; Value l_54963 = c[1]; Value T5_54964 = c[2]; 
const Value t113387 = K_54962; needObject(t113387); Value c2_54965 = get(t113387, NM(160), SITE(75004)); Value css12_54966 = get(t113387, NM(263), SITE(75005)); Value mixc17_54967 = get(t113387, NM(264), SITE(75006)); Value L3_54968 = get(t113387, NM(192), SITE(75007)); const Value t113388 = T5_54964; needObject(t113388); Value m3_54969 = get(t113388, NM(265), SITE(75008)); Value doy_54970 = ({ const Value t113389[] = {K_54962}; call(G.doyOf_468, undefined, t113389, uint32_t(1)); }); double bloom4_54971 = ({ Value t113392 = ({ const Value t113390[] = {doy_54970, Value(108.0), Value(118.0)}; call(G.ease_259, undefined, t113390, uint32_t(3)); }); (num(t113392) * (1.0 - num(({ const Value t113391[] = {doy_54970, Value(134.0), Value(146.0)}; call(G.ease_259, undefined, t113391, uint32_t(3)); })))); }); double leaf4_54972 = ({ Value t113395 = ({ const Value t113393[] = {doy_54970, Value(112.0), Value(140.0)}; call(G.ease_259, undefined, t113393, uint32_t(3)); }); (num(t113395) * (1.0 - num(({ const Value t113394[] = {doy_54970, Value(304.0), Value(324.0)}; call(G.ease_259, undefined, t113394, uint32_t(3)); })))); }); double ripe_54973 = ({ Value t113398 = ({ const Value t113396[] = {doy_54970, Value(232.0), Value(250.0)}; call(G.ease_259, undefined, t113396, uint32_t(3)); }); (num(t113398) * (1.0 - num(({ const Value t113397[] = {doy_54970, Value(284.0), Value(300.0)}; call(G.ease_259, undefined, t113397, uint32_t(3)); })))); }); Value gold2_54974 = ({ const Value t113399[] = {doy_54970, Value(280.0), Value(306.0)}; call(G.ease_259, undefined, t113399, uint32_t(3)); }); bool all6_54975 = less(m3_54969, Value(3.0), 1);
(void)({ const Value t113400 = c2_54965; invoke(t113400, NM(180), SITE(75009), nullptr, uint32_t(0)); });
for (Walk t113401(l_54963); t113401.next();) { Value p_54978 = t113401.now();
{
(void)({ const Value t113402 = c2_54965; ({ const Value t113403[] = {get(p_54978, NM(7), SITE(75010)), get(p_54978, NM(8), SITE(75011))}; invoke(t113402, NM(187), SITE(75012), t113403, uint32_t(2)); }); });
(void)({ const Value t113404 = c2_54965; ({ const Value t113405[] = {get(p_54978, NM(7), SITE(75013)), Value(({ Value t113406 = get(p_54978, NM(8), SITE(75014)); (num(t113406) - (1.3 * num(m3_54969))); }))}; invoke(t113404, NM(186), SITE(75015), t113405, uint32_t(2)); }); });
if (((leaf4_54972 + bloom4_54971) < 0.35)) {
{ double e_54979 = 0.0;
for (; (e_54979 < 6.0); (e_54979 = (e_54979 + 1.0))) {
{
double a2_54980 = ((e_54979 - 2.5) * 0.42); double r_54981 = ((1.2 + (0.45 * num(({ const Value t113408[] = {get(p_54978, NM(141), SITE(75016)), Value(e_54979)}; call(G.hash_260, undefined, t113408, uint32_t(2)); })))) * num(m3_54969));
(void)({ const Value t113409 = c2_54965; ({ const Value t113410[] = {get(p_54978, NM(7), SITE(75017)), Value(({ Value t113411 = get(p_54978, NM(8), SITE(75018)); (num(t113411) - (1.05 * num(m3_54969))); }))}; invoke(t113409, NM(187), SITE(75019), t113410, uint32_t(2)); }); });
(void)({ const Value t113412 = c2_54965; ({ const Value t113413[] = {add(get(p_54978, NM(7), SITE(75020)), Value((std::sin(a2_54980) * r_54981))), Value((({ Value t113414 = get(p_54978, NM(8), SITE(75021)); (num(t113414) - (1.05 * num(m3_54969))); }) - (std::cos(a2_54980) * r_54981)))}; invoke(t113412, NM(186), SITE(75022), t113413, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t113417 = ({ const Value t113415 = T5_54964; ({ const Value t113416[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t113415, NM(182), SITE(75023), t113416, uint32_t(1)); }); }); set(c2_54965, NM(179), t113417, SITE(75024)); t113417; });
(void)({ const double t113418 = Jmax(0.8, (0.1 * num(m3_54969))); set(c2_54965, NM(183), Value(t113418), SITE(75025)); t113418; });
(void)({ const Value t113419 = c2_54965; invoke(t113419, NM(184), SITE(75026), nullptr, uint32_t(0)); });
double full_54976 = Jmax(leaf4_54972, bloom4_54971);
if ((full_54976 > 0.05)) {
{
(void)({ const Value t113420 = c2_54965; invoke(t113420, NM(180), SITE(75027), nullptr, uint32_t(0)); });
for (Walk t113421(l_54963); t113421.next();) { Value p_54982 = t113421.now();
{
Value f3_54983 = ({ Value t113422 = G.FRUIT_729; element(t113422, double(i32((num(get(p_54982, NM(203), SITE(75028))) * 7.0)) | i32(0.0))); }); double k_54984 = (((0.9 + (0.25 * num(get(p_54982, NM(203), SITE(75029))))) * (0.88 + (0.12 * full_54976))) * num(m3_54969));
(void)({ const Value t113423 = f3_54983; ({ const Value t113424[] = {Value(function(w8084, "", 2, {c2_54965, p_54982, Value(k_54984)}, 2))}; invoke(t113423, NM(21), SITE(75030), t113424, uint32_t(1)); }); });
(void)({ const Value t113425 = c2_54965; invoke(t113425, NM(185), SITE(75031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113436 = ({ const Value t113426[] = {({ const Value t113427[] = {({ const Value t113428 = K_54962; ({ const Value t113429[] = {get(T5_54964, NM(139), SITE(75032)), ({ const Value t113430 = K_54962; ({ const Value t113431[] = {({ const Value t113432 = L3_54968; ({ const Value t113433[] = {({ const Value t113434[] = {({ const Value t113435[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_54974}; call(mixc17_54967, undefined, t113435, uint32_t(3)); }), (equal(kind3_54961, TX(6694)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_54971))}; call(mixc17_54967, undefined, t113434, uint32_t(3)); })}; invoke(t113432, NM(297), SITE(75033), t113433, uint32_t(1)); }); }), Value(0.5)}; invoke(t113430, NM(310), SITE(75034), t113431, uint32_t(2)); }); })}; invoke(t113428, NM(313), SITE(75035), t113429, uint32_t(2)); }); }), get(L3_54968, NM(79), SITE(75036)), Value((0.35 * num(get(L3_54968, NM(224), SITE(75037)))))}; call(mixc17_54967, undefined, t113427, uint32_t(3)); }), Value((0.55 + (0.45 * full_54976)))}; call(css12_54966, undefined, t113426, uint32_t(2)); }); set(c2_54965, NM(27), t113436, SITE(75038)); t113436; });
(void)({ const Value t113437 = c2_54965; invoke(t113437, NM(182), SITE(75039), nullptr, uint32_t(0)); });
(void)({ const Value t113438 = get(T5_54964, NM(269), SITE(75040)); set(c2_54965, NM(179), t113438, SITE(75041)); t113438; });
(void)({ const double t113439 = 0.7; set(c2_54965, NM(183), Value(t113439), SITE(75042)); t113439; });
(void)({ const Value t113440 = c2_54965; invoke(t113440, NM(35), SITE(75043), nullptr, uint32_t(0)); });
(void)({ const Value t113441 = c2_54965; const Value t113443 = get(t113441, NM(30), SITE(75044)); const double t113444 = (num(t113443) * 0.45); set(t113441, NM(30), Value(t113444), SITE(75045)); t113444; });
(void)({ const Value t113445 = c2_54965; invoke(t113445, NM(184), SITE(75046), nullptr, uint32_t(0)); });
(void)({ const Value t113446 = c2_54965; invoke(t113446, NM(40), SITE(75047), nullptr, uint32_t(0)); });
if (less(m3_54969, Value(9.0), 1)) {
for (Walk t113447(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t113447.next();) { const Value t113448 = listOf(t113447.now()); Value col_54988 = element(t113448, 0.0); Value k_54989 = element(t113448, 1.0);
{
(void)({ const Value t113449 = c2_54965; invoke(t113449, NM(180), SITE(75048), nullptr, uint32_t(0)); });
for (Walk t113450(l_54963); t113450.next();) { Value p_54990 = t113450.now();
{ double e_54991 = 0.0;
for (; (e_54991 < 9.0); (e_54991 = (e_54991 + 1.0))) {
{
double u_54992 = ({ Value t113454 = ({ const Value t113452[] = {Value(({ double t113453 = (num(get(p_54990, NM(141), SITE(75049))) * 17.0); (t113453 + e_54991); })), get(T5_54964, NM(266), SITE(75050)), Value((num(k_54989) * 50.0))}; call(G.hash_260, undefined, t113452, uint32_t(3)); }); (num(t113454) * G.TAU7_458); }); double v_54993 = ((std::sqrt(num(({ const Value t113455[] = {Value(({ double t113456 = (num(get(p_54990, NM(141), SITE(75051))) * 17.0); (t113456 + e_54991); })), get(T5_54964, NM(266), SITE(75052)), Value(((num(k_54989) * 50.0) + 1.0))}; call(G.hash_260, undefined, t113455, uint32_t(3)); }))) * 0.68) * num(m3_54969)); Value x_54994 = add(get(p_54990, NM(7), SITE(75053)), Value((std::cos(u_54992) * v_54993))); double y_54995 = (({ Value t113457 = get(p_54990, NM(8), SITE(75054)); (num(t113457) - (1.95 * num(m3_54969))); }) + ((std::sin(u_54992) * v_54993) * 1.25)); double w_54996 = ((0.13 + (0.12 * num(({ const Value t113458[] = {get(p_54990, NM(141), SITE(75055)), Value(e_54991)}; call(G.hash_260, undefined, t113458, uint32_t(2)); })))) * num(m3_54969));
(void)({ const Value t113459 = c2_54965; ({ const Value t113460[] = {Value((num(x_54994) - w_54996)), Value(y_54995)}; invoke(t113459, NM(187), SITE(75056), t113460, uint32_t(2)); }); });
(void)({ const Value t113461 = c2_54965; ({ const Value t113462[] = {x_54994, Value((y_54995 - (w_54996 * 1.1))), add(x_54994, Value(w_54996)), Value((y_54995 + (w_54996 * 0.1)))}; invoke(t113461, NM(243), SITE(75057), t113462, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t113466 = ({ const Value t113463[] = {({ const Value t113464 = get(K_54962, NM(192), SITE(75058)); ({ const Value t113465[] = {col_54988}; invoke(t113464, NM(297), SITE(75059), t113465, uint32_t(1)); }); }), Value(((num(k_54989) * full_54976) * (1.0 - (0.6 * bloom4_54971))))}; call(css12_54966, undefined, t113463, uint32_t(2)); }); set(c2_54965, NM(179), t113466, SITE(75060)); t113466; });
(void)({ const double t113467 = Jmax(0.8, (0.06 * num(m3_54969))); set(c2_54965, NM(183), Value(t113467), SITE(75061)); t113467; });
(void)({ const Value t113468 = c2_54965; invoke(t113468, NM(184), SITE(75062), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t113469 = (equal(kind3_54961, TX(6694)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f8085((all6_54975 ? 12.0 : 4.0), t113469, Jmax(1.0, (0.17 * num(m3_54969))), (0.9 * bloom4_54971), c2_54965, l_54963, T5_54964, m3_54969, css12_54966, mixc17_54967, K_54962, L3_54968); });
if (!equal(kind3_54961, TX(6694))) {
(void)({ Value t113470 = listed({Value(196.0), Value(52.0), Value(42.0)}); f8085((all6_54975 ? 11.0 : 4.0), t113470, Jmax(1.1, (0.16 * num(m3_54969))), (0.95 * ripe_54973), c2_54965, l_54963, T5_54964, m3_54969, css12_54966, mixc17_54967, K_54962, L3_54968); });
}
return undefined;
}
// function 21390
Value w8327(const Call& c) { (void)c;     Value v_56116 = c[0]; 
return Value((num(v_56116) * 0.7));
}
// split2 23284
Value w8392(const Call& c) { (void)c;     Value t_56406 = c[0]; 
return ({ const Value t116466 = ({ const Value t116464 = ({ const Value t116462 = ({ const Value t116459 = Value(array()); ({ const Value t116460[] = {({ const Value t116461 = t_56406; truthy(t116461) ? t116461 : Value(array()); })}; invoke(t116459, NM(413), SITE(76798), t116460, uint32_t(1)); }); }); ({ const Value t116463[] = {Value(function(w8393, "", 1, {}, 2))}; invoke(t116462, NM(501), SITE(76799), t116463, uint32_t(1)); }); }); ({ const Value t116465[] = {Value(function(w8394, "", 1, {}, 2))}; invoke(t116464, NM(16), SITE(76800), t116465, uint32_t(1)); }); }); ({ const Value t116467[] = {global(NM(531), SITE(76801))}; invoke(t116466, NM(53), SITE(76802), t116467, uint32_t(1)); }); });
}
// function 23284
Value w8394(const Call& c) { (void)c;     Value q2_56408 = c[0]; 
return ({ const Value t116470 = q2_56408; invoke(t116470, NM(611), SITE(76804), nullptr, uint32_t(0)); });
}
// glazed 27809
Value w8469(const Call& c) { (void)c;     Value q2_56628 = c[0]; 
return ({ const Value t116927 = ({ const Value t116925 = get(q2_56628, NM(127), SITE(77060)); !truthy(t116925) ? t116925 : Value(!truthy(get(q2_56628, NM(305), SITE(77061)))); }); !truthy(t116927) ? t116927 : ({ const Value t116926 = get(q2_56628, NM(266), SITE(77062)); truthy(t116926) ? t116926 : get(q2_56628, NM(667), SITE(77063)); }); });
}
// function 29658
Value w8588(const Call& c) { (void)c;     Value q2_57054 = c[0]; 
return Value((({ const Value t118080 = q2_57054; const Value t118082 = get(t118080, NM(146), SITE(78158)); const double t118083 = (num(t118082) - 1.0); set(t118080, NM(146), Value(t118083), SITE(78159)); t118083; }) > 0.0));
}
// function 29910
Value w8615(const Call& c) { (void)c;   const Value s2_57187 = c.fn->held_()[0]; const Value x_57197 = c.fn->held_()[1];  Value o_57203 = c[0]; 
return Value(((!truthy(get(o_57203, NM(553), SITE(78586))) && less(get(o_57203, NM(78), SITE(78587)), s2_57187, 1)) && ({ Value t118463 = get(o_57203, NM(78), SITE(78588)); less(t118463, add(x_57197, Value(120.0)), 0); })));
}
// constructor 30419
Value w8654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57410 = c[0]; 
(void)({ const Value t118977 = T5_57410; set(self, NM(562), t118977, SITE(79147)); t118977; });
(void)({ const double t118978 = 1.0; set(self, NM(799), Value(t118978), SITE(79148)); t118978; });
(void)({ const double t118979 = 0.95; set(self, NM(1799), Value(t118979), SITE(79149)); t118979; });
(void)({ const double t118980 = 0.0; set(self, NM(915), Value(t118980), SITE(79150)); t118980; });
return self;
}
// fresh 30685
Value w8693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119360 = 0.0; set(self, NM(204), Value(t119360), SITE(79455)); t119360; });
(void)({ const Value t119361 = null; set(self, NM(164), t119361, SITE(79456)); t119361; });
(void)({ const Value t119362 = null; set(self, NM(726), t119362, SITE(79457)); t119362; });
(void)({ const Value t119363 = null; set(self, NM(330), t119363, SITE(79458)); t119363; });
(void)({ const Value t119364 = null; set(self, NM(741), t119364, SITE(79459)); t119364; });
(void)({ const bool t119365 = false; set(self, NM(410), Value(t119365), SITE(79460)); t119365; });
(void)({ const double t119366 = 0.0; set(self, NM(2810), Value(t119366), SITE(79461)); t119366; });
(void)({ const Value t119367 = get(self, NM(1471), SITE(79462)); ({ const Value t119368[] = {Value(0.0)}; invoke(t119367, NM(182), SITE(79463), t119368, uint32_t(1)); }); });
(void)({ const double t119369 = 0.0; set(self, NM(2840), Value(t119369), SITE(79464)); t119369; });
return undefined;
}
// spell 31801
Value w8786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58148 = c[0]; Value gap3_58149 = c[1]; Value miss_58150 = c[2]; 
double x_58151 = (num(miss_58150) / (G.LOCK_1171 * 0.8)); double a2_58152 = (truthy(get(o_58148, NM(755), SITE(81184))) ? 0.55 : 1.0); Value D10_58153 = ({ Value t121029 = ({ Value t121028 = ({ double t121027 = Jmax(0.0, (num(gap3_58149) - x_58151)); add(Value(t121027), get(self, NM(59), SITE(81185))); }); add(t121028, get(o_58148, NM(59), SITE(81186))); }); add(t121029, Value(G.CLEAR2_1169)); }); double v0_58154 = 1.2; double top3_58155 = Jmax(2.0, Jmin(9.0, num(({ const Value t121030 = get(o_58148, NM(109), SITE(81187)); truthy(t121030) ? t121030 : Value(9.0); })))); double t_58156 = ((top3_58155 - v0_58154) / a2_58152); double d_58157 = (((top3_58155 + v0_58154) / 2.0) * t_58156);
return Value(((((x_58151 / 1.1) + (truthy(x_58151) ? 0.8 : 0.0)) + (less(Value(d_58157), D10_58153, 1) ? ((std::sqrt(((v0_58154 * v0_58154) + ((2.0 * a2_58152) * num(D10_58153)))) - v0_58154) / a2_58152) : (t_58156 + ((num(D10_58153) - d_58157) / top3_58155)))) + 1.0));
}
// go4 31842
double f8793(Value o_58174, Value a2_58176) { 
(void)({ const double t121102 = 1.0; set(o_58174, NM(2875), Value(t121102), SITE(81268)); t121102; });
return (less(get(o_58174, NM(188), SITE(81269)), Value(1.3), 0) ? Jmax(num(a2_58176), 0.8) : Jmin(num(a2_58176), 0.0));
}
// beasts 32019
Value w8806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_58262 = null;
for (Walk t121368(get(self, NM(2803), SITE(81617))); t121368.next();) { Value h4_58263 = t121368.now();
if (truthy(({ const Value t121370 = ({ const Value t121369 = get(h4_58263, NM(136), SITE(81618)); !truthy(t121369) ? t121369 : Value(!truthy(get(h4_58263, NM(242), SITE(81619)))); }); !truthy(t121370) ? t121370 : get(h4_58263, NM(1155), SITE(81620)); }))) {
{
double d_58264 = (({ double t121373 = ({ double t121372 = ({ Value t121371 = get(h4_58263, NM(78), SITE(81621)); (num(t121371) - num(get(h4_58263, NM(371), SITE(81622)))); }); (t121372 - num(get(self, NM(78), SITE(81623)))); }); (t121373 - (num(get(self, NM(59), SITE(81624))) / 2.0)); }) - 4.0);
if ((((d_58264 > (-3.0)) && (d_58264 < 520.0)) && (!truthy(r_58262) || less(Value(d_58264), get(r_58262, NM(248), SITE(81625)), 0)))) {
(void)(r_58262 = made(SHAPE(1433), {Value(Jmax(d_58264, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_58262;
}
// thumb 33072
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value t_58578 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.48), Value((-0.04))}), G.E_1206, Value((0.1 * num(({ const Value t122583[] = {Value((num(t_58578) * 4.0))}; call(G.sin2_1192, undefined, t122583, uint32_t(1)); }))))});
}
// rake 33206
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value t_58664 = c[0]; 
return made(SHAPE(1455), {listed({Value((0.3 + (0.16 * num(({ const Value t122730[] = {Value((num(t_58664) * 2.0))}; call(G.sin2_1192, undefined, t122730, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t122731[] = {Value((num(t_58664) * 2.0))}; call(G.sin2_1192, undefined, t122731, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// selfie 33208
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value t_58665 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.5), Value(0.24)}), G.E_1206, Value(((-0.12) + (0.08 * num(({ const Value t122732[] = {Value((num(t_58665) * 2.0))}; call(G.sin2_1192, undefined, t122732, uint32_t(1)); })))))});
}
// sit 37928
static Sleeper g9123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59359 = c[0]; Value secs2_59360 = c[1]; 
Value S37_59361 = get(a2_59359, NM(766), SITE(83973)); Value p_59362 = get(self, NM(254), SITE(83974));
if (looseEqual(get(p_59362, NM(562), SITE(83975)), null)) {
co_return Value(false);
}
Value n3_59363 = ({ const Value t124082 = get(self, NM(1100), SITE(83976)); ({ const Value t124083[] = {null}; invoke(t124082, NM(383), SITE(83977), t124083, uint32_t(1)); }); });
if (less(n3_59363, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t124084 = a2_59359; put(get(self, NM(1100), SITE(83978)), n3_59363, t124084); t124084; });
(void)(co_await Each{({ const Value t124085 = a2_59359; ({ const Value t124086[] = {({ Value t124087 = get(p_59362, NM(562), SITE(83979)); add(t124087, Value((truthy(n3_59363) ? 0.62 : (-0.62)))); }), add(get(G.IN_1397, NM(387), SITE(83980)), Value(0.3)), made(SHAPE(1497), {Value(true)})}; invoke(t124085, NM(1062), SITE(83981), t124086, uint32_t(3)); }); })});
(void)({ const double t124088 = (truthy(n3_59363) ? (-1.0) : 1.0); set(a2_59359, NM(145), Value(t124088), SITE(83982)); t124088; });
(void)({ const Value t124090 = ({ const Value t124089 = TX(1197); set(a2_59359, NM(144), t124089, SITE(83983)); t124089; }); set(a2_59359, NM(487), t124090, SITE(83984)); t124090; });
Value T5_59364 = add(get(S37_59361, NM(153), SITE(83985)), secs2_59360);
while ((less(get(S37_59361, NM(153), SITE(83986)), T5_59364, 0) && !truthy(get(self, NM(2900), SITE(83987))))) {
{
Value two8_59365 = ({ const Value t124091 = get(self, NM(1100), SITE(83988)); ({ const Value t124092[] = {global(NM(531), SITE(83989))}; invoke(t124091, NM(331), SITE(83990), t124092, uint32_t(1)); }); }); Value k_59366 = (truthy(({ const Value t124097 = two8_59365; !truthy(t124097) ? t124097 : ({ const Value t124095 = S37_59361; ({ const Value t124096[] = {Value(0.6)}; invoke(t124095, NM(254), SITE(83992), t124096, uint32_t(1)); }); }); })) ? TX(1342) : ({ const Value t124093 = S37_59361; ({ const Value t124094[] = {TX(1341), TX(1497), TX(1197), TX(1341), TX(68), TX(1016)}; invoke(t124093, NM(1063), SITE(83991), t124094, uint32_t(6)); }); }));
if ((equal(k_59366, TX(68)) || equal(k_59366, TX(1016)))) {
(void)(co_await Each{({ const Value t124098 = a2_59359; ({ const Value t124099[] = {TX(1197), ({ const Value t124100 = S37_59361; ({ const Value t124101[] = {Value(5.0), Value(12.0)}; invoke(t124100, NM(146), SITE(83993), t124101, uint32_t(2)); }); }), made(SHAPE(140), {k_59366})}; invoke(t124098, NM(1066), SITE(83994), t124099, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t124102 = a2_59359; ({ const Value t124103[] = {k_59366, ({ const Value t124104 = S37_59361; ({ const Value t124105[] = {Value(4.0), Value(11.0)}; invoke(t124104, NM(146), SITE(83995), t124105, uint32_t(2)); }); }), made(SHAPE(140), {(equal(k_59366, TX(1341)) ? TX(949) : (equal(k_59366, TX(1497)) ? TX(1000) : ({ 0.0; undefined; })))})}; invoke(t124102, NM(1066), SITE(83996), t124103, uint32_t(3)); }); })});
}
}
}
(void)({ const double t124106 = 0.0; set(a2_59359, NM(487), Value(t124106), SITE(83997)); t124106; });
(void)({ const Value t124107 = TX(70); set(a2_59359, NM(144), t124107, SITE(83998)); t124107; });
(void)({ const Value t124108 = null; put(get(self, NM(1100), SITE(83999)), n3_59363, t124108); t124108; });
co_return Value(true);
}
Value w9123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mix32 39734
Value w9252(const Call& c) { (void)c;     Value a2_59973 = c[0]; Value b_59974 = c[1]; Value u_59975 = c[2]; 
return ({ const Value t126213 = a2_59973; ({ const Value t126214[] = {Value(function(w9253, "", 2, {b_59974, u_59975}, 2))}; invoke(t126213, NM(16), SITE(85524), t126214, uint32_t(1)); }); });
}
// function 42678
Value w9301(const Call& c) { (void)c;   const Value S37_60127 = c.fn->held_()[0]; const Value o_60126 = c.fn->held_()[1]; const Value from3_60130 = c.fn->held_()[2];  Value __60136 = c[0]; Value i_60137 = c[1]; 
Value a2_60138 = ({ const Value t126951 = S37_60127; ({ const Value t126952[] = {({ const Value t126953 = S37_60127; ({ const Value t126954[] = {({ const Value t126955 = get(o_60126, NM(696), SITE(86055)); truthy(t126955) ? t126955 : listed({TX(996), TX(1219), TX(1276), TX(1045), TX(40), TX(995), TX(1042)}); })}; invoke(t126953, NM(1063), SITE(86056), t126954, uint32_t(1)); }); }), from3_60130}; invoke(t126951, NM(1064), SITE(86057), t126952, uint32_t(2)); }); });
(void)({ const Value t126956 = a2_60138; const Value t126958 = get(t126956, NM(7), SITE(86058)); const double t126959 = (num(t126958) - ((num(get(a2_60138, NM(145), SITE(86059))) * num(i_60137)) * 0.9)); set(t126956, NM(7), Value(t126959), SITE(86060)); t126959; });
return a2_60138;
}
// function 44628
static Sleeper g9355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60291 = c[0]; 
Value l_60292 = listed({({ const Value t127969 = S37_60291; ({ const Value t127970[] = {TX(1008), TX(13)}; invoke(t127969, NM(1064), SITE(86804), t127970, uint32_t(2)); }); }), ({ const Value t127971 = S37_60291; ({ const Value t127972[] = {TX(1008), TX(13)}; invoke(t127971, NM(1064), SITE(86805), t127972, uint32_t(2)); }); })});
(void)({ const Value t127973 = element(l_60292, 1.0); const Value t127975 = get(t127973, NM(7), SITE(86806)); const double t127976 = (num(t127975) - 1.2); set(t127973, NM(7), Value(t127976), SITE(86807)); t127976; });
(void)(co_await Each{({ const Value t127977 = S37_60291; ({ Arr* t127978 = array(1); spread(t127978, ({ const Value t127979 = l_60292; ({ const Value t127980[] = {Value(function(w9356, "", 2, {S37_60291}, 2))}; invoke(t127979, NM(16), SITE(86808), t127980, uint32_t(1)); }); })); const Value t127978r = invoke(t127977, NM(300), SITE(86809), t127978->a, uint32_t(t127978->n)); keep(t127978); t127978r; }); })});
for (Walk t127981(listed({TX(1055), TX(1385), ({ const Value t127982 = S37_60291; ({ const Value t127983[] = {TX(1372), TX(1367)}; invoke(t127982, NM(1063), SITE(86810), t127983, uint32_t(2)); }); }), TX(1055)})); t127981.next();) { Value p_60295 = t127981.now();
(void)(co_await Each{({ const Value t127984 = S37_60291; ({ Arr* t127985 = array(1); spread(t127985, ({ const Value t127986 = l_60292; ({ const Value t127987[] = {Value(function(w9357, "", 1, {p_60295}, 2))}; invoke(t127986, NM(16), SITE(86811), t127987, uint32_t(1)); }); })); const Value t127985r = invoke(t127984, NM(300), SITE(86812), t127985->a, uint32_t(t127985->n)); keep(t127985); t127985r; }); })});
}
(void)(co_await Each{({ const Value t127988 = S37_60291; ({ Arr* t127989 = array(1); spread(t127989, ({ const Value t127990 = l_60292; ({ const Value t127991[] = {Value(function(w9358, "", 1, {}, 2))}; invoke(t127990, NM(16), SITE(86813), t127991, uint32_t(1)); }); })); const Value t127989r = invoke(t127988, NM(300), SITE(86814), t127989->a, uint32_t(t127989->n)); keep(t127989); t127989r; }); })});
co_return undefined;
}
Value w9355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45068
static Sleeper g9405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60425 = c[0]; 
Value l_60426 = Value(array());
{ double i_60428 = 0.0;
for (; (i_60428 < 4.0); (i_60428 = (i_60428 + 1.0))) {
{
Value a2_60429 = ({ const Value t128890 = S37_60425; ({ const Value t128891[] = {({ const Value t128892 = S37_60425; ({ const Value t128893[] = {TX(996), TX(1219), TX(1276), TX(995), TX(40), TX(1042)}; invoke(t128892, NM(1063), SITE(87440), t128893, uint32_t(6)); }); }), TX(13)}; invoke(t128890, NM(1064), SITE(87441), t128891, uint32_t(2)); }); });
(void)({ const Value t128894 = a2_60429; const Value t128896 = get(t128894, NM(7), SITE(87442)); const double t128897 = (num(t128896) - (i_60428 * 0.8)); set(t128894, NM(7), Value(t128897), SITE(87443)); t128897; });
(void)({ const Value t128898 = l_60426; ({ const Value t128899[] = {a2_60429}; invoke(t128898, NM(2), SITE(87444), t128899, uint32_t(1)); }); });
}
} }
Value f3_60427 = ({ const Value t128900 = S37_60425; ({ const Value t128901[] = {({ const Value t128902 = S37_60425; ({ const Value t128903[] = {TX(996), TX(1042)}; invoke(t128902, NM(1063), SITE(87445), t128903, uint32_t(2)); }); }), TX(13)}; invoke(t128900, NM(1064), SITE(87446), t128901, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128904 = S37_60425; ({ Arr* t128905 = array(2); t128905->push(({ const Value t128906 = f3_60427; ({ const Value t128907[] = {add(get(S37_60425, NM(7), SITE(87447)), Value(2.4)), get(S37_60425, NM(139), SITE(87448))}; invoke(t128906, NM(1062), SITE(87449), t128907, uint32_t(2)); }); })); spread(t128905, ({ const Value t128908 = l_60426; ({ const Value t128909[] = {Value(function(w9406, "", 2, {S37_60425}, 2))}; invoke(t128908, NM(16), SITE(87450), t128909, uint32_t(1)); }); })); const Value t128905r = invoke(t128904, NM(300), SITE(87451), t128905->a, uint32_t(t128905->n)); keep(t128905); t128905r; }); })});
(void)({ const double t128910 = (-1.0); set(f3_60427, NM(145), Value(t128910), SITE(87452)); t128910; });
(void)({ const Value t128911 = l_60426; ({ const Value t128912[] = {Value(function(w9407, "", 1, {}, 2))}; invoke(t128911, NM(21), SITE(87453), t128912, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128913 = S37_60425; ({ Arr* t128914 = array(2); t128914->push(({ const Value t128915 = f3_60427; ({ const Value t128916[] = {TX(946), Value(5.0), made(SHAPE(140), {TX(950)})}; invoke(t128915, NM(1066), SITE(87454), t128916, uint32_t(3)); }); })); spread(t128914, ({ const Value t128917 = l_60426; ({ const Value t128918[] = {Value(function(w9408, "", 1, {S37_60425}, 2))}; invoke(t128917, NM(16), SITE(87455), t128918, uint32_t(1)); }); })); const Value t128914r = invoke(t128913, NM(300), SITE(87456), t128914->a, uint32_t(t128914->n)); keep(t128914); t128914r; }); })});
(void)({ const Value t128919 = S37_60425; ({ const Value t128920[] = {TX(1542), Value((-24.0)), f3_60427}; invoke(t128919, NM(1048), SITE(87457), t128920, uint32_t(3)); }); });
if (truthy(({ const Value t128921 = S37_60425; ({ const Value t128922[] = {Value(0.4)}; invoke(t128921, NM(254), SITE(87458), t128922, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128923 = element(l_60426, 0.0); ({ const Value t128924[] = {TX(1348), Value(2.0)}; invoke(t128923, NM(1066), SITE(87459), t128924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128925 = f3_60427; ({ const Value t128926[] = {TX(1114), Value(2.0)}; invoke(t128925, NM(1066), SITE(87460), t128926, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128927 = f3_60427; ({ const Value t128928[] = {TX(946), Value(3.0), made(SHAPE(140), {TX(950)})}; invoke(t128927, NM(1066), SITE(87461), t128928, uint32_t(3)); }); })});
(void)({ const Value t128929 = S37_60425; ({ const Value t128930[] = {TX(1542), Value((-24.0)), f3_60427}; invoke(t128929, NM(1048), SITE(87462), t128930, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t128931 = f3_60427; ({ const Value t128932[] = {TX(1138), Value(1.6)}; invoke(t128931, NM(1066), SITE(87463), t128932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128933 = S37_60425; ({ Arr* t128934 = array(2); t128934->push(({ const Value t128935 = f3_60427; ({ const Value t128936[] = {Value(1.0)}; invoke(t128935, NM(581), SITE(87464), t128936, uint32_t(1)); }); })); spread(t128934, ({ const Value t128937 = l_60426; ({ const Value t128938[] = {Value(function(w9409, "", 1, {}, 2))}; invoke(t128937, NM(16), SITE(87465), t128938, uint32_t(1)); }); })); const Value t128934r = invoke(t128933, NM(300), SITE(87466), t128934->a, uint32_t(t128934->n)); keep(t128934); t128934r; }); })});
co_return undefined;
}
Value w9405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 45838
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(766), SITE(87610)), NM(1015), SITE(87611));
}
// out 46000
static Sleeper g9438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129320 = c[0]; if (t129320.undef()) t129320 = Value(0.0); Value side7_60546 = t129320; Value t129321 = c[1]; if (t129321.undef()) t129321 = Value(object()); Value o_60547 = t129321; 
{ double n3_60548 = 0.0;
for (; (n3_60548 < 3.0); (n3_60548 = (n3_60548 + 1.0))) {
{
const Value t129323 = listOf(get(get(self, NM(1015), SITE(87784)), NM(348), SITE(87785))); Value a2_60549 = element(t129323, 0.0); Value b_60550 = element(t129323, 1.0); Value sd_60551 = ({ const Value t129325 = side7_60546; truthy(t129325) ? t129325 : Value((({ double t129324 = (num(get(self, NM(7), SITE(87786))) - num(a2_60549)); (t129324 < (num(b_60550) - num(get(self, NM(7), SITE(87787))))); }) ? (-1.0) : 1.0)); }); Value X02_60552 = (less(sd_60551, Value(0.0), 0) ? ({ const Value t129326[] = {Value((-75.0)), Value((num(a2_60549) - 2.5))}; call(G.max8_1531, undefined, t129326, uint32_t(2)); }) : ({ const Value t129327[] = {Value(75.0), add(b_60550, Value(2.5))}; call(G.min8_1530, undefined, t129327, uint32_t(2)); })); Value z0_60553 = ({ const Value t129328 = get(o_60547, NM(139), SITE(87788)); !t129328.none() ? t129328 : get(self, NM(139), SITE(87789)); });
Value X_60554 = X02_60552;
if (!truthy(get(self, NM(458), SITE(87790)))) {
{ double i_60555 = 0.0;
for (; truthy(({ const bool t129331 = (i_60555 < 6.0); !t129331 ? Value(t129331) : ({ const Value t129330[] = {get(self, NM(1015), SITE(87791)), self, X_60554, z0_60553, made(SHAPE(1515), {Value(false)})}; call(G.touch_6646, undefined, t129330, uint32_t(5)); }); })); (i_60555 = (i_60555 + 1.0))) {
(void)(X_60554 = ({ Value t129332 = X_60554; add(t129332, Value((num(sd_60551) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t129333 = self; ({ const Value t129334[] = {X_60554, ({ const Value t129335 = get(o_60547, NM(139), SITE(87792)); !t129335.none() ? t129335 : (truthy(get(self, NM(458), SITE(87795))) ? get(G.Z2_1538, NM(142), SITE(87793)) : get(self, NM(139), SITE(87794))); }), o_60547}; invoke(t129333, NM(1062), SITE(87796), t129334, uint32_t(3)); }); })});
if ((({ Value t129336 = get(self, NM(7), SITE(87797)); less(t129336, Value((num(element(get(get(self, NM(1015), SITE(87798)), NM(348), SITE(87799)), 0.0)) - 1.0)), 0); }) || ({ Value t129337 = get(self, NM(7), SITE(87800)); less(t129337, add(element(get(get(self, NM(1015), SITE(87801)), NM(348), SITE(87802)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t129338 = true; set(self, NM(1070), Value(t129338), SITE(87803)); t129338; });
co_return undefined;
}
Value w9438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46340
Value w9487(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_60687 = c.fn->held_()[0];   
return ({ const Value t129796 = get(get(self, NM(1015), SITE(88172)), NM(2927), SITE(88173)); ({ const Value t129797[] = {q2_60687}; invoke(t129796, NM(528), SITE(88174), t129797, uint32_t(1)); }); });
}
// function 46346
Value w9489(const Call& c) { (void)c;     Value q2_60690 = c[0]; 
return Value(!truthy(get(q2_60690, NM(1004), SITE(88221))));
}
// function 46440
Value w9497(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60733 = c[0]; 
return made(SHAPE(1535), {({ Value t129973 = get(get(self, NM(1071), SITE(88334)), NM(78), SITE(88335)); add(t129973, get(a2_60733, NM(7), SITE(88336))); }), get(a2_60733, NM(139), SITE(88337)), a2_60733});
}
// vac 46672
Value w9527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(577), SITE(88708)), NM(79), SITE(88709)), TX(64)) && !truthy(get(get(self, NM(577), SITE(88710)), NM(522), SITE(88711)))));
}
// drum 48990
Value w9756(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1803;
}
// function 49156
Value w9814(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_61927 = c.fn->held_()[0]; const Value side7_61926 = c.fn->held_()[1];   
double x_61929 = ({ double t132627 = (num(n3_61927) * G.STEP5_1595); (t132627 + (G.STEP5_1595 / 2.0)); }); Value w_61930 = get(self, NM(4), SITE(90460)); double q2_61931 = (less(side7_61926, Value(0.0), 0) ? 370.0 : 0.0); Value i_61932 = ({ const Value t132628 = self; ({ const Value t132629[] = {Value((x_61929 + q2_61931))}; invoke(t132628, NM(2709), SITE(90461), t132629, uint32_t(1)); }); }); Value h4_61933 = Value(function(w9815, "h4", 1, {side7_61926, i_61932, self}, 2)); Value N8_61934 = ({ const Value t132630 = self; ({ const Value t132631[] = {Value(x_61929)}; invoke(t132630, NM(1399), SITE(90462), t132631, uint32_t(1)); }); }); Value over23_61935 = ({ const Value t132632 = get(N8_61934, NM(1710), SITE(90463)); ({ const Value t132633[] = {Value(function(w9816, "", 1, {Value(x_61929)}, 2))}; invoke(t132632, NM(381), SITE(90464), t132633, uint32_t(1)); }); }); Value bri_61936 = ({ const bool t132636 = !truthy(over23_61935); !t132636 ? Value(t132636) : ({ const Value t132634 = get(N8_61934, NM(1711), SITE(90465)); ({ const Value t132635[] = {Value(function(w9817, "", 1, {Value(x_61929)}, 2))}; invoke(t132634, NM(381), SITE(90466), t132635, uint32_t(1)); }); }); }); Value t0_61937 = ({ const Value t132637 = w_61930; ({ const Value t132638[] = {Value(x_61929)}; invoke(t132637, NM(67), SITE(90467), t132638, uint32_t(1)); }); }); Value made4_61938 = (truthy(over23_61935) ? TX(30) : t0_61937);
Value kind3_61939 = undefined;
Value key7_61940 = ({ Value t132643 = add(add((truthy(over23_61935) ? add(TX(245), ({ const Value t132639[] = {get(over23_61935, NM(78), SITE(90468))}; call(G.round5_1600, undefined, t132639, uint32_t(1)); })) : (truthy(bri_61936) ? add(TX(246), ({ const Value t132640[] = {get(bri_61936, NM(78), SITE(90469))}; call(G.round5_1600, undefined, t132640, uint32_t(1)); })) : i_61932)), made4_61938), side7_61926); add(t132643, ((equal(made4_61938, TX(29)) || equal(made4_61938, TX(227))) ? get(({ const Value t132641 = w_61930; ({ const Value t132642[] = {Value(x_61929)}; invoke(t132641, NM(433), SITE(90470), t132642, uint32_t(1)); }); }), NM(65), SITE(90471)) : TX(2))); }); Value was_61941 = get(self, NM(1311), SITE(90472));
if (equal(({ Value t132645; t132645 = ({ const Value t132646 = was_61941; if (t132646.none()) goto L132644; get(t132646, NM(214), SITE(90473)); }); L132644: t132645; }), key7_61940)) {
return was_61941;
}
if (truthy(over23_61935)) {
(void)(kind3_61939 = TX(2189));
} else {
if ((equal(made4_61938, TX(29)) || equal(made4_61938, TX(227)))) {
(void)(kind3_61939 = made4_61938);
} else {
if (truthy(bri_61936)) {
(void)(kind3_61939 = TX(1684));
} else {
if (equal(made4_61938, TX(33))) {
(void)(kind3_61939 = TX(33));
} else {
if (equal(made4_61938, TX(31))) {
(void)(kind3_61939 = TX(1836));
} else {
{
Value u_61949 = ({ const Value t132647[] = {Value(2.0)}; call(h4_61933, undefined, t132647, uint32_t(1)); });
(void)(kind3_61939 = TX(362));
for (Walk t132648(({ const Value t132650 = global(NM(51), SITE(90474)); ({ const Value t132651[] = {({ const Value t132652 = element(G.LEAN2_1609, made4_61938); truthy(t132652) ? t132652 : get(get(self, NM(1130), SITE(90475)), NM(750), SITE(90476)); })}; invoke(t132650, NM(52), SITE(90477), t132651, uint32_t(1)); }); })); t132648.next();) { const Value t132649 = listOf(t132648.now()); Value a2_61950 = element(t132649, 0.0); Value p_61951 = element(t132649, 1.0);
if (less((u_61949 = Value((num(u_61949) - num(p_61951)))), Value(0.0), 0)) {
{
(void)(kind3_61939 = a2_61950);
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
Value H6_61942 = ({ Value t132653 = G.HOW3_1608; element(t132653, kind3_61939); }); Value C6_61943 = ({ const Value t132655 = ({ Value t132654 = G.CONC_1606; element(t132654, get(self, NM(50), SITE(90478))); }); truthy(t132655) ? t132655 : get(G.CONC_1606, NM(717), SITE(90479)); }); Value tone3_61944 = ((equal(kind3_61939, TX(29)) || equal(kind3_61939, TX(227))) ? ({ const Value t132656[] = {({ const Value t132657[] = {get(w_61930, NM(79), SITE(90480)), ({ const Value t132658 = w_61930; ({ const Value t132659[] = {Value(x_61929)}; invoke(t132658, NM(433), SITE(90481), t132659, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t132657, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t132660[] = {Value(3.0)}; call(h4_61933, undefined, t132660, uint32_t(1)); })))))}; call(G.times_1611, undefined, t132656, uint32_t(2)); }) : ((equal(kind3_61939, TX(33)) || equal(kind3_61939, TX(1836))) ? ({ const Value t132661[] = {C6_61943, ({ const Value t132662[] = {Value(3.0)}; call(h4_61933, undefined, t132662, uint32_t(1)); })}; call(G.pick3_1610, undefined, t132661, uint32_t(2)); }) : ({ const Value t132663[] = {({ const Value t132668 = ({ Value t132667 = get(self, NM(562), SITE(90482)); element(t132667, ({ const Value t132666 = ({ Value t132665 = made(SHAPE(1566), {TX(7080), TX(7080), TX(362), (less(({ const Value t132664[] = {Value(9.0)}; call(h4_61933, undefined, t132664, uint32_t(1)); }), Value(0.4), 0) ? TX(4999) : TX(362))}); element(t132665, kind3_61939); }); truthy(t132666) ? t132666 : kind3_61939; })); }); truthy(t132668) ? t132668 : get(get(self, NM(562), SITE(90483)), NM(493), SITE(90484)); }), ({ const Value t132669[] = {Value(3.0)}; call(h4_61933, undefined, t132669, uint32_t(1)); })}; call(G.pick3_1610, undefined, t132663, uint32_t(2)); }))); double k0_61945 = (equal(kind3_61939, TX(2189)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t132670[] = {Value(4.0)}; call(h4_61933, undefined, t132670, uint32_t(1)); })))));
return ({ const Value t132678 = made(SHAPE(1567), {key7_61940, i_61932, made4_61938, kind3_61939, ({ const Value t132671[] = {tone3_61944, Value(k0_61945)}; call(G.times_1611, undefined, t132671, uint32_t(2)); }), ({ const Value t132672[] = {({ Value t132674 = get(H6_61942, NM(297), SITE(90485)); add(t132674, Value(((num(({ const Value t132673[] = {Value(5.0)}; call(h4_61933, undefined, t132673, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t132672, uint32_t(3)); }), Value(({ Value t132676 = get(H6_61942, NM(719), SITE(90486)); (num(t132676) * (0.8 + (0.4 * num(({ const Value t132675[] = {Value(6.0)}; call(h4_61933, undefined, t132675, uint32_t(1)); }))))); })), get(H6_61942, NM(1627), SITE(90487)), Value((truthy(get(get(self, NM(1130), SITE(90488)), NM(210), SITE(90489))) ? (0.5 + (0.5 * num(({ const Value t132677[] = {Value(7.0)}; call(h4_61933, undefined, t132677, uint32_t(1)); })))) : 0.0))}); set(self, NM(1311), t132678, SITE(90490)); t132678; });
}
// function 49216
Value w9831(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0]; const Value u_62009 = c.fn->held_()[1];   
return add(add(o_62002, u_62009), Value(0.2));
}
// washing 52409
Value w10085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63581 = c[0]; Value e_63582 = c[1]; Value c2_63583 = c[2]; Value P15_63584 = c[3]; Value t_63585 = c[4]; 
double f3_63586 = std::sin(num(({ double t136157 = (num(t_63585) * 9.0); add(Value(t136157), get(e_63582, NM(50), SITE(92627))); }))); double g_63587 = std::sin((num(t_63585) * 6.3));
(void)({ const Value t136158 = c2_63583; ({ const Value t136159[] = {Value(({ double t136160 = (0.5 * std::sin((num(t_63585) * 2.1))); (t136160 + ((num(t_63585) * num(get(e_63582, NM(685), SITE(92628)))) * 0.25)); }))}; invoke(t136158, NM(650), SITE(92629), t136159, uint32_t(1)); }); });
(void)({ const Value t136161 = self; ({ const Value t136162[] = {c2_63583, P15_63584, Value(double(i32((num(get(e_63582, NM(1132), SITE(92630))) * 5.0)) | i32(0.0))), Value(f3_63586), Value(g_63587)}; invoke(t136161, NM(3002), SITE(92631), t136162, uint32_t(5)); }); });
return undefined;
}
// function 53496
Value w10174(const Call& c) { (void)c;     Value a2_64148 = c[0]; Value b_64149 = c[1]; 
return add(a2_64148, b_64149);
}
// P22 54179
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value d_64825 = c[0]; 
Value q2_64826 = ({ const Value t138888 = G.paths_1762; ({ const Value t138889[] = {d_64825}; invoke(t138888, NM(197), SITE(94852), t138889, uint32_t(1)); }); });
if (!truthy(q2_64826)) {
(void)({ const Value t138890 = G.paths_1762; ({ const Value t138891[] = {d_64825, (q2_64826 = ({ const Value t138892[] = {d_64825}; construct(global(NM(397), SITE(94853)), t138892, uint32_t(1)); }))}; invoke(t138890, NM(200), SITE(94854), t138891, uint32_t(2)); }); });
}
return q2_64826;
}
// brick 54988
Value w10315(const Call& c) { (void)c;     Value p_65200 = c[0]; Value t139939 = c[1]; if (t139939.undef()) t139939 = TX(3848); Value c2_65201 = t139939; 
(void)({ const Value t139940 = p_65200; ({ const Value t139941[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_65201}; invoke(t139940, NM(158), SITE(95460), t139941, uint32_t(5)); }); });
(void)({ const Value t139942 = p_65200; ({ const Value t139943[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5500), Value(0.008)}; invoke(t139942, NM(204), SITE(95461), t139943, uint32_t(3)); }); });
return undefined;
}
// fetchOut 55397
Value w10372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t140284 = G.asked3_1854; if (!truthy(t140284)) { t140284 = ({ const Value t140287 = ({ const Value t140285 = global(NM(3029), SITE(95651)); ({ const Value t140286[] = {G.shopwrecks_exports_1592}; invoke(t140285, NM(3030), SITE(95652), t140286, uint32_t(1)); }); }); ({ const Value t140288[] = {Value(function(w10373, "", 1, {}, 2))}; invoke(t140287, NM(1255), SITE(95653), t140288, uint32_t(1)); }); }); G.asked3_1854 = t140284; } t140284; });
}
// function 55831
Value w10383(const Call& c) { (void)c;   Box* seed2_65379 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_65379->v = Value(({ Value t140302 = seed2_65379->v; double(i32(num(t140302)) ^ i32(double(int32_t(u32(num(seed2_65379->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_65379->v = Value(({ Value t140303 = seed2_65379->v; double(i32(num(t140303)) ^ i32(double(u32(num(seed2_65379->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_65379->v = Value(({ Value t140304 = seed2_65379->v; double(i32(num(t140304)) ^ i32(double(int32_t(u32(num(seed2_65379->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_65379->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// r 64269
Value f10692(double q2_67243, Value sd_67221, Box* g_67236, Value n3_67213) { Globals& G = *now_; 
return ({ const Value t144618[] = {sd_67221, Value((1710.0 + q2_67243)), g_67236->v, n3_67213}; call(G.hash_260, undefined, t144618, uint32_t(4)); });
}
// function 64757
Value w10736(const Call& c) { (void)c;     Value e_67393 = c[0]; 
return Value((less(get(e_67393, NM(359), SITE(98465)), Value(250.0), 1) && less(get(e_67393, NM(359), SITE(98466)), Value(300.0), 0)));
}
// lungolago 64936
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_67496 = c[0]; Value q2_67497 = c[1]; Value T5_67498 = c[2]; 
Value P15_67499 = ({ const Value t144958[] = {K_67496, T5_67498}; call(G.Pk_2137, undefined, t144958, uint32_t(2)); });
(void)({ const Value t144959 = P15_67499; ({ const Value t144960[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t144959, NM(113), SITE(98569), t144960, uint32_t(5)); }); });
for (Walk t144961(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t144961.next();) { const Value t144962 = listOf(t144961.now()); Value a2_67500 = element(t144962, 0.0); Value h4_67501 = element(t144962, 1.0);
(void)({ const Value t144963[] = {P15_67499, a2_67500, Value(0.4), h4_67501, Value(double(i32(num(add(get(q2_67497, NM(141), SITE(98570)), a2_67500))) & i32(15.0)))}; call(G.palm2_2043, undefined, t144963, uint32_t(5)); });
}
for (Walk t144964(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t144964.next();) { Value a2_67502 = t144964.now();
{
(void)({ const Value t144965 = P15_67499; ({ const Value t144966[] = {Value((num(a2_67502) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t144965, NM(113), SITE(98571), t144966, uint32_t(5)); }); });
(void)({ const Value t144967 = P15_67499; ({ const Value t144968[] = {a2_67502, Value(0.95), Value(1.35), TX(97), Value(double(i32(num(add(a2_67502, Value(9.0)))) | i32(0.0)))}; invoke(t144967, NM(291), SITE(98572), t144968, uint32_t(5)); }); });
if (less(get(K_67496, NM(305), SITE(98573)), Value(0.5), 0)) {
{ double e_67503 = 0.0;
for (; (e_67503 < 7.0); (e_67503 = (e_67503 + 1.0))) {
{
Value v_67504 = ({ const Value t144970[] = {Value(e_67503), add(a2_67502, Value(9.0)), Value(1.0)}; call(G.hash_260, undefined, t144970, uint32_t(3)); });
(void)({ const Value t144971 = P15_67499; ({ const Value t144972[] = {Value(({ double t144975 = (num(a2_67502) - (0.5 * (1.1 - num(v_67504)))); (t144975 + ({ Value t144974 = ({ const Value t144973[] = {Value(e_67503), add(a2_67502, Value(9.0))}; call(G.hash_260, undefined, t144973, uint32_t(2)); }); (num(t144974) * (1.1 - num(v_67504))); })); })), Value((1.25 + (0.8 * num(v_67504)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t144971, NM(262), SITE(98574), t144972, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t144976[] = {K_67496}; call(G.out4_2129, undefined, t144976, uint32_t(1)); }))) {
{
(void)({ const Value t144977[] = {K_67496, q2_67497, Value((-8.4)), made(SHAPE(1663), {TX(1197), Value(1.0), TX(949)})}; call(G.one3_2132, undefined, t144977, uint32_t(4)); });
(void)({ const Value t144978[] = {K_67496, q2_67497, Value((-7.7)), made(SHAPE(4), {TX(1197), Value((-1.0))}), Value(1.0)}; call(G.one3_2132, undefined, t144978, uint32_t(5)); });
(void)({ const Value t144979 = K_67496; ({ const Value t144980[] = {({ Obj* t144981 = object(2); copyInto(t144981, q2_67497); t144981->put(NM(78), add(get(q2_67497, NM(78), SITE(98575)), Value(3.0))); Value{t144981}; }), Value(10.0), Value(0.9), ({ const Value t144982 = K_67496; ({ const Value t144983[] = {add(get(q2_67497, NM(141), SITE(98576)), Value(5.0))}; invoke(t144982, NM(379), SITE(98577), t144983, uint32_t(1)); }); }), (less(({ const Value t144984 = T5_67498; ({ const Value t144985[] = {Value(3.0)}; invoke(t144984, NM(158), SITE(98578), t144985, uint32_t(1)); }); }), Value(0.4), 0) ? TX(841) : Value(0.0)), (less(({ const Value t144988 = T5_67498; ({ const Value t144989[] = {Value(4.0)}; invoke(t144988, NM(158), SITE(98581), t144989, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t144986 = K_67496; ({ const Value t144987[] = {add(get(q2_67497, NM(141), SITE(98579)), Value(6.0))}; invoke(t144986, NM(379), SITE(98580), t144987, uint32_t(1)); }); }) : Value(0.0))}; invoke(t144979, NM(1515), SITE(98582), t144980, uint32_t(6)); }); });
}
}
return undefined;
}
// saguaro 65838
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67901 = c[0]; 
Value m3_67902 = listed({({ const Value t145861[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2174, undefined, t145861, uint32_t(4)); })}); double n3_67903 = (1.0 + double(i32((num(({ const Value t145862[] = {s2_67901, Value(1.0)}; call(G.hash_260, undefined, t145862, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_67904 = 0.0;
for (; (i_67904 < n3_67903); (i_67904 = (i_67904 + 1.0))) {
{
double d_67905 = (truthy(double(i32(i_67904) & i32(1.0))) ? 1.0 : (-1.0)); double y_67906 = (0.3 + (0.26 * num(({ const Value t145864[] = {s2_67901, Value(i_67904), Value(2.0)}; call(G.hash_260, undefined, t145864, uint32_t(3)); })))); double r_67907 = (0.1 + (0.05 * num(({ const Value t145865[] = {s2_67901, Value(i_67904), Value(3.0)}; call(G.hash_260, undefined, t145865, uint32_t(3)); })))); double top3_67908 = Jmin(0.94, ((y_67906 + 0.22) + (0.3 * num(({ const Value t145866[] = {s2_67901, Value(i_67904), Value(4.0)}; call(G.hash_260, undefined, t145866, uint32_t(3)); }))))); double w_67909 = 0.031;
(void)({ const Value t145867 = m3_67902; ({ const Value t145868[] = {listed({listed({Value(0.0), Value((y_67906 - w_67909))}), listed({Value(((d_67905 * r_67907) * 0.7)), Value((y_67906 - w_67909))}), listed({Value((d_67905 * (r_67907 + w_67909))), Value((y_67906 + 0.06))}), listed({Value((d_67905 * (r_67907 + w_67909))), Value((top3_67908 - w_67909))}), listed({Value((d_67905 * (r_67907 + (w_67909 * 0.6)))), Value(top3_67908)}), listed({Value((d_67905 * (r_67907 - (w_67909 * 0.6)))), Value(top3_67908)}), listed({Value((d_67905 * (r_67907 - w_67909))), Value((top3_67908 - w_67909))}), listed({Value((d_67905 * (r_67907 - w_67909))), Value((y_67906 + 0.07))}), listed({Value(((d_67905 * r_67907) * 0.5)), Value((y_67906 + w_67909))}), listed({Value(0.0), Value((y_67906 + w_67909))})})}; invoke(t145867, NM(2), SITE(99116), t145868, uint32_t(1)); }); });
}
} }
return ({ const Value t145869[] = {m3_67902}; call(G.many_2171, undefined, t145869, uint32_t(1)); });
}
// oldstation 66423
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_68064 = c[0]; Value i_68065 = c[1]; Value T5_68066 = c[2]; 
const Value t146199 = T5_68066; needObject(t146199); Value r_68067 = get(t146199, NM(158), SITE(99271)); double dir_68068 = (less(({ const Value t146200[] = {Value(1.0)}; call(r_68067, undefined, t146200, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_68069 = ({ const Value t146201[] = {K_68064, get(T5_68066, NM(114), SITE(99272)), add(get(T5_68066, NM(8), SITE(99273)), Value(1.0)), get(T5_68066, NM(265), SITE(99274)), get(T5_68066, NM(49), SITE(99275)), Value(dir_68068)}; call(G.pen4_2165, undefined, t146201, uint32_t(6)); }); Value mat5_68070 = ({ const Value t146202[] = {K_68064}; call(G.near5_2163, undefined, t146202, uint32_t(1)); }); Value wall5_68071 = ({ const Value t146203[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_68070, undefined, t146203, uint32_t(1)); }); Value rust2_68072 = ({ const Value t146204[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_68070, undefined, t146204, uint32_t(1)); }); Value dark5_68073 = ({ const Value t146205[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_68070, undefined, t146205, uint32_t(1)); }); const Value t146206 = K_68064; needObject(t146206); Value c2_68074 = get(t146206, NM(160), SITE(99276));
(void)({ const double t146207 = 1.0; set(c2_68074, NM(183), Value(t146207), SITE(99277)); t146207; });
(void)({ const Value t146208 = P15_68069; ({ const Value t146209[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall5_68071}; invoke(t146208, NM(113), SITE(99278), t146209, uint32_t(5)); }); });
(void)({ const Value t146210 = P15_68069; ({ const Value t146211[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t146212[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_68070, undefined, t146212, uint32_t(1)); })}; invoke(t146210, NM(275), SITE(99279), t146211, uint32_t(2)); }); });
(void)({ const Value t146213 = P15_68069; ({ const Value t146214[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_68073}; invoke(t146213, NM(113), SITE(99280), t146214, uint32_t(5)); }); });
(void)({ const Value t146215 = P15_68069; ({ const Value t146216[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_68073}; invoke(t146215, NM(113), SITE(99281), t146216, uint32_t(5)); }); });
(void)({ const Value t146217 = P15_68069; ({ const Value t146218[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t146219[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_68070, undefined, t146219, uint32_t(1)); }), Value(1.6)}; invoke(t146217, NM(276), SITE(99282), t146218, uint32_t(3)); }); });
(void)({ const Value t146220 = P15_68069; ({ const Value t146221[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_68073}; invoke(t146220, NM(113), SITE(99283), t146221, uint32_t(5)); }); });
if (less(get(T5_68066, NM(265), SITE(99284)), Value(3.4), 1)) {
{
(void)({ const Value t146222 = P15_68069; ({ const Value t146223[] = {TX(133), Value(6.2), Value(3.35), Value(0.72), ({ const Value t146224 = K_68064; ({ const Value t146225[] = {G.WHITE10_2158, Value(0.42)}; invoke(t146224, NM(263), SITE(99285), t146225, uint32_t(2)); }); })}; invoke(t146222, NM(39), SITE(99286), t146223, uint32_t(5)); }); });
(void)({ const Value t146226 = P15_68069; ({ const Value t146227[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t146228 = K_68064; ({ const Value t146229[] = {G.BLACK8_2160, Value(0.35)}; invoke(t146228, NM(263), SITE(99287), t146229, uint32_t(2)); }); }), Value(0.8)}; invoke(t146226, NM(276), SITE(99288), t146227, uint32_t(3)); }); });
}
}
(void)({ const Value t146230 = P15_68069; ({ const Value t146231[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_68072}; invoke(t146230, NM(275), SITE(99289), t146231, uint32_t(2)); }); });
(void)({ const Value t146232 = P15_68069; ({ const Value t146233[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t146234[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_68070, undefined, t146234, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T5_68066, NM(265), SITE(99290))))))}; invoke(t146232, NM(276), SITE(99291), t146233, uint32_t(3)); }); });
for (Walk t146235(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t146235.next();) { const Value t146236 = listOf(t146235.now()); Value a2_68076 = element(t146236, 0.0); Value col_68077 = element(t146236, 1.0);
{
(void)({ const Value t146237 = P15_68069; ({ const Value t146238[] = {Value((num(a2_68076) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t146239[] = {col_68077}; call(mat5_68070, undefined, t146239, uint32_t(1)); })}; invoke(t146237, NM(113), SITE(99292), t146238, uint32_t(5)); }); });
(void)({ const Value t146240 = P15_68069; ({ const Value t146241[] = {Value((num(a2_68076) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t146242[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_68070, undefined, t146242, uint32_t(1)); })}; invoke(t146240, NM(113), SITE(99293), t146241, uint32_t(5)); }); });
(void)({ const Value t146243 = P15_68069; ({ const Value t146244[] = {a2_68076, Value(2.22), Value(0.28), ({ const Value t146245[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68070, undefined, t146245, uint32_t(1)); }), Value(true)}; invoke(t146243, NM(262), SITE(99294), t146244, uint32_t(5)); }); });
(void)({ const Value t146246 = P15_68069; ({ const Value t146247[] = {listed({listed({listed({add(a2_68076, Value(0.3)), Value(1.3)}), listed({add(a2_68076, Value(0.62)), Value(0.8)}), listed({add(a2_68076, Value(0.5)), Value(0.25)})})}), dark5_68073, Value(1.0)}; invoke(t146246, NM(276), SITE(99295), t146247, uint32_t(3)); }); });
}
}
Value Q6_68075 = ({ const Value t146248[] = {K_68064, ({ const Value t146249 = P15_68069; ({ const Value t146250[] = {Value((-13.5))}; invoke(t146249, NM(114), SITE(99296), t146250, uint32_t(1)); }); }), ({ const Value t146251 = P15_68069; ({ const Value t146252[] = {Value(0.0)}; invoke(t146251, NM(271), SITE(99297), t146252, uint32_t(1)); }); }), get(T5_68066, NM(265), SITE(99298)), get(T5_68066, NM(49), SITE(99299)), Value(dir_68068)}; call(G.pen4_2165, undefined, t146248, uint32_t(6)); });
(void)({ const Value t146253 = Q6_68075; ({ const Value t146254[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_68072}; invoke(t146253, NM(275), SITE(99300), t146254, uint32_t(2)); }); });
(void)({ const Value t146255 = Q6_68075; ({ const Value t146256[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_68073}; invoke(t146255, NM(275), SITE(99301), t146256, uint32_t(2)); }); });
(void)({ const Value t146257 = Q6_68075; ({ const Value t146258[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t146259[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_68070, undefined, t146259, uint32_t(1)); })}; invoke(t146257, NM(113), SITE(99302), t146258, uint32_t(5)); }); });
(void)({ const Value t146260 = Q6_68075; ({ const Value t146261[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t146262[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_68070, undefined, t146262, uint32_t(1)); })}; invoke(t146260, NM(113), SITE(99303), t146261, uint32_t(5)); }); });
(void)({ const Value t146263 = P15_68069; ({ const Value t146264[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t146265[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_68070, undefined, t146265, uint32_t(1)); })}; invoke(t146263, NM(113), SITE(99304), t146264, uint32_t(5)); }); });
(void)({ const Value t146266 = P15_68069; ({ const Value t146267[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t146268[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_68070, undefined, t146268, uint32_t(1)); })}; invoke(t146266, NM(275), SITE(99305), t146267, uint32_t(2)); }); });
return undefined;
}
// wood4 66454
Value f10895(Value q2_68087, Value T5_68080) { 
return ({ const Value t146338 = T5_68080; ({ const Value t146339[] = {({ Value t146340 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t146340, double(i32((num(q2_68087) * 4.0)) | i32(0.0))); })}; invoke(t146338, NM(270), SITE(99345), t146339, uint32_t(1)); }); });
}
// headframe 66496
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value K_68096 = c[0]; Value i_68097 = c[1]; Value T5_68098 = c[2]; 
const Value t146341 = T5_68098; needObject(t146341); Value r_68099 = get(t146341, NM(158), SITE(99346)); Value P15_68100 = ({ const Value t146342[] = {K_68096, get(T5_68098, NM(114), SITE(99347)), add(get(T5_68098, NM(8), SITE(99348)), Value(1.0)), get(T5_68098, NM(265), SITE(99349)), get(T5_68098, NM(49), SITE(99350)), Value((less(({ const Value t146343[] = {Value(1.0)}; call(r_68099, undefined, t146343, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2165, undefined, t146342, uint32_t(6)); }); Value wood4_68101 = ({ const Value t146344 = T5_68098; ({ const Value t146345[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t146344, NM(270), SITE(99351), t146345, uint32_t(1)); }); }); Value rust2_68102 = ({ const Value t146346 = T5_68098; ({ const Value t146347[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t146346, NM(270), SITE(99352), t146347, uint32_t(1)); }); });
(void)({ const double t146348 = 0.9; set(get(K_68096, NM(160), SITE(99353)), NM(183), Value(t146348), SITE(99354)); t146348; });
for (Walk t146349(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t146349.next();) { const Value t146350 = listOf(t146349.now()); Value a2_68103 = element(t146350, 0.0); Value w_68104 = element(t146350, 1.0); Value h4_68105 = element(t146350, 2.0);
(void)({ const Value t146351 = P15_68100; ({ const Value t146352[] = {listed({listed({Value((num(a2_68103) - (num(w_68104) / 2.0))), Value((-1.0))}), listed({Value((num(a2_68103) - (num(w_68104) * 0.1))), h4_68105}), listed({add(a2_68103, Value((num(w_68104) * 0.12))), Value((num(h4_68105) * 0.96))}), listed({add(a2_68103, Value((num(w_68104) / 2.0))), Value((-1.0))})}), ({ const Value t146353 = T5_68098; ({ const Value t146354[] = {(less(({ const Value t146355[] = {Value(2.0)}; call(r_68099, undefined, t146355, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t146353, NM(270), SITE(99355), t146354, uint32_t(1)); }); })}; invoke(t146351, NM(275), SITE(99356), t146352, uint32_t(2)); }); });
}
(void)({ const Value t146356 = P15_68100; ({ const Value t146357[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t146358 = T5_68098; ({ const Value t146359[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t146358, NM(270), SITE(99357), t146359, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T5_68098, NM(265), SITE(99358))))))}; invoke(t146356, NM(276), SITE(99359), t146357, uint32_t(3)); }); });
(void)({ const Value t146360 = P15_68100; ({ const Value t146361[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t146360, NM(262), SITE(99360), t146361, uint32_t(5)); }); });
(void)({ const Value t146362 = P15_68100; ({ const Value t146363[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t146362, NM(276), SITE(99361), t146363, uint32_t(1)); }); });
(void)({ const Value t146364 = P15_68100; ({ const Value t146365[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_68101}; invoke(t146364, NM(113), SITE(99362), t146365, uint32_t(5)); }); });
(void)({ const Value t146366 = P15_68100; ({ const Value t146367[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_68102}; invoke(t146366, NM(275), SITE(99363), t146367, uint32_t(2)); }); });
(void)({ const Value t146368 = P15_68100; ({ const Value t146369[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t146368, NM(276), SITE(99364), t146369, uint32_t(1)); }); });
(void)({ const Value t146370 = P15_68100; ({ const Value t146371[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_68102}; invoke(t146370, NM(113), SITE(99365), t146371, uint32_t(5)); }); });
(void)({ const Value t146372 = P15_68100; ({ const Value t146373[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t146374 = T5_68098; ({ const Value t146375[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t146374, NM(270), SITE(99366), t146375, uint32_t(1)); }); })}; invoke(t146372, NM(275), SITE(99367), t146373, uint32_t(2)); }); });
(void)({ const Value t146376 = P15_68100; ({ const Value t146377[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t146378 = T5_68098; ({ const Value t146379[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t146378, NM(270), SITE(99368), t146379, uint32_t(1)); }); })}; invoke(t146376, NM(113), SITE(99369), t146377, uint32_t(5)); }); });
(void)({ const Value t146380 = T5_68098; ({ const Value t146381[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t146380, NM(24), SITE(99370), t146381, uint32_t(3)); }); });
return undefined;
}
// mat5 67446
Value f10985(Value q2_68678, Value K_68668, Value T5_68671) { 
return ({ const Value t148238 = K_68668; ({ const Value t148239[] = {({ const Value t148240 = T5_68671; ({ const Value t148241[] = {q2_68678}; invoke(t148240, NM(794), SITE(100618), t148241, uint32_t(1)); }); })}; invoke(t148238, NM(263), SITE(100619), t148239, uint32_t(1)); }); });
}
// share 67923
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68879 = c.fn->held_()[0]; const Value sd_68888 = c.fn->held_()[1]; const Value n3_68880 = c.fn->held_()[2]; const Value z_68881 = c.fn->held_()[3];  Value X_68897 = c[0]; 
return Value(({ Value t148594 = ({ const Value t148590 = ({ const Value t148589[] = {K_68879, TX(6487)}; call(G.share3_2231, undefined, t148589, uint32_t(2)); }); ({ const Value t148591[] = {X_68897}; call(t148590, undefined, t148591, uint32_t(1)); }); }); (num(t148594) * num(({ const Value t148592[] = {({ const Value t148593[] = {sd_68888, add(Value(1757.0), n3_68880), Value((num(X_68897) / (num(z_68881) * 0.5)))}; call(G.noise_261, undefined, t148593, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_259, undefined, t148592, uint32_t(3)); }))); }));
}
// typeOf 68210
Value w11056(const Call& c) { (void)c;     Value K_68976 = c[0]; Value t_68977 = c[1]; 
return get(({ const Value t148731 = get(K_68976, NM(150), SITE(100860)); ({ const Value t148732[] = {Value((num(({ Value t148733 = get(t_68977, NM(78), SITE(100861)); add(t148733, get(t_68977, NM(76), SITE(100862))); })) / 2.0))}; invoke(t148731, NM(118), SITE(100863), t148732, uint32_t(1)); }); }), NM(120), SITE(100864));
}
// river 68971
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value X_69084 = c[0]; Value z_69085 = c[1]; Value base10_69086 = c[2]; Value k_69087 = c[3]; Value sd_69088 = c[4]; 
if (less(z_69085, Value(50.0), 0)) {
return base10_69086;
}
Value B13_69089 = ({ const Value t148887[] = {sd_69088, X_69084}; call(G.BANK4_2297, undefined, t148887, uint32_t(2)); });
if (less(z_69085, Value(60.0), 0)) {
return Value(({ double t148889 = (G.RIVER_2289 + 2.2); (t148889 + (0.5 * num(({ const Value t148888[] = {sd_69088, k_69087, Value((num(X_69084) / 30.0))}; call(G.noise_261, undefined, t148888, uint32_t(3)); })))); }));
}
if (less(z_69085, Value(72.0), 0)) {
return Value((G.RIVER_2289 + 0.7));
}
if (less(z_69085, B13_69089, 0)) {
return Value((G.RIVER_2289 - 3.0));
}
if (less(z_69085, Value(300.0), 0)) {
{
Value on13_69094 = ({ const Value t148890[] = {Value((num(z_69085) - num(B13_69089))), Value(0.0), Value(24.0)}; call(G.ease_259, undefined, t148890, uint32_t(3)); });
return Value(({ double t148894 = ({ double t148891 = (G.RIVER_2289 - 3.0); (t148891 + (6.0 * num(on13_69094))); }); (t148894 + (({ double t148893 = ((5.0 * (num(z_69085) - num(B13_69089))) / 40.0); (t148893 + (5.0 * num(({ const Value t148892[] = {sd_69088, k_69087, Value((num(X_69084) / 120.0))}; call(G.noise_261, undefined, t148892, uint32_t(3)); })))); }) * num(on13_69094))); }));
}
}
if (less(z_69085, Value(600.0), 0)) {
{
double q3_69095 = ({ double t148897 = (num(({ const Value t148895[] = {sd_69088, Value(1990.0), Value((num(X_69084) / 380.0))}; call(G.ridge3_2293, undefined, t148895, uint32_t(3)); })) * 0.7); (t148897 + (0.3 * num(({ const Value t148896[] = {sd_69088, Value(1991.0), Value((num(X_69084) / 110.0))}; call(G.ridge3_2293, undefined, t148896, uint32_t(3)); })))); });
return Value(({ double t148899 = (G.RIVER_2289 + 8.0); (t148899 + (100.0 * num(({ const Value t148898[] = {Value(q3_69095), Value(0.45), Value(0.95)}; call(G.ease_259, undefined, t148898, uint32_t(3)); })))); }));
}
}
double w_69090 = ((num(z_69085) * 0.5) + 260.0); double q2_69091 = ({ double t148904 = ({ double t148902 = (num(({ const Value t148900[] = {sd_69088, add(Value(1992.0), k_69087), Value((num(X_69084) / w_69090))}; call(G.ridge3_2293, undefined, t148900, uint32_t(3)); })) * 0.62); (t148902 + (0.34 * num(({ const Value t148901[] = {sd_69088, add(Value(1994.0), k_69087), Value((num(X_69084) / (w_69090 * 0.36)))}; call(G.ridge3_2293, undefined, t148901, uint32_t(3)); })))); }); (t148904 + (0.08 * num(({ const Value t148903[] = {sd_69088, add(Value(1996.0), k_69087), Value((num(X_69084) / (w_69090 * 0.1)))}; call(G.noise_261, undefined, t148903, uint32_t(3)); })))); }); const Value t148905 = listOf((less(z_69085, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_69085, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_69085, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_69085, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_69092 = element(t148905, 0.0); Value up6_69093 = element(t148905, 1.0);
return ({ Value t148908 = ({ const Value t148906[] = {add(lo_69092, Value((num(up6_69093) * q2_69091)))}; call(G.strat_2292, undefined, t148906, uint32_t(1)); }); add(t148908, ({ const Value t148907[] = {z_69085}; call(G.dip_2294, undefined, t148907, uint32_t(1)); })); });
}
// function 68990
Value w11104(const Call& c) { (void)c;   const Value K_69098 = c.fn->held_()[0]; const Value k_69099 = c.fn->held_()[1];  Value X_69100 = c[0]; 
return ({ const Value t148910 = get(K_69098, NM(150), SITE(100963)); ({ const Value t148911[] = {X_69100, Value(function(w11105, "", 1, {k_69099}, 2))}; invoke(t148910, NM(329), SITE(100964), t148911, uint32_t(2)); }); });
}
// parachutes 71769
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value K_70686 = c[0]; Value q2_70687 = c[1]; Value T5_70688 = c[2]; 
Value P15_70689 = f139(K_70686, T5_70688, undefined);
{ double e_70690 = 0.0;
for (; (e_70690 < 5.0); (e_70690 = (e_70690 + 1.0))) {
{
const Value t152969 = listOf(({ Value t152968 = get(K_70686, NM(154), SITE(103449)); f62(t152968, Value(0.018), Value(e_70690), Value(43.0)); })); Value u_70691 = element(t152969, 0.0); Value r_70692 = element(t152969, 1.0); double al_70693 = ({ Value t152972 = ({ const Value t152970[] = {u_70691, Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t152970, uint32_t(3)); }); (num(t152972) * (1.0 - num(({ const Value t152971[] = {u_70691, Value(0.92), Value(1.0)}; call(G.ease_259, undefined, t152971, uint32_t(3)); })))); }); double a2_70694 = ({ double t152976 = ({ double t152974 = ((-44.0) + (82.0 * num(({ const Value t152973[] = {Value(1.0)}; call(r_70692, undefined, t152973, uint32_t(1)); })))); (t152974 + (14.0 * num(u_70691))); }); (t152976 + (2.0 * std::sin(({ double t152975 = (num(get(K_70686, NM(154), SITE(103450))) * 0.4); (t152975 + e_70690); })))); }); double b_70695 = (78.0 * (1.0 - num(u_70691)));
if ((al_70693 < 0.02)) {
continue;
}
(void)({ const Value t152977 = get(K_70686, NM(160), SITE(103451)); const Value t152979 = get(t152977, NM(30), SITE(103452)); const double t152980 = (num(t152979) * al_70693); set(t152977, NM(30), Value(t152980), SITE(103453)); t152980; });
(void)({ const Value t152981 = P15_70689; ({ const Value t152982[] = {listed({listed({Value((a2_70694 - 3.4)), Value((b_70695 + 5.0))}), listed({Value((a2_70694 - 2.6)), Value((b_70695 + 6.8))}), listed({Value(a2_70694), Value((b_70695 + 7.6))}), listed({Value((a2_70694 + 2.6)), Value((b_70695 + 6.8))}), listed({Value((a2_70694 + 3.4)), Value((b_70695 + 5.0))}), listed({Value((a2_70694 + 1.6)), Value((b_70695 + 5.5))}), listed({Value(a2_70694), Value((b_70695 + 5.1))}), listed({Value((a2_70694 - 1.6)), Value((b_70695 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t152981, NM(275), SITE(103454), t152982, uint32_t(2)); }); });
(void)({ const Value t152983 = P15_70689; ({ const Value t152984[] = {listed({listed({listed({Value((a2_70694 - 3.4)), Value((b_70695 + 5.0))}), listed({Value(a2_70694), Value((b_70695 + 1.5))})}), listed({listed({Value((a2_70694 + 3.4)), Value((b_70695 + 5.0))}), listed({Value(a2_70694), Value((b_70695 + 1.5))})}), listed({listed({Value(a2_70694), Value((b_70695 + 5.1))}), listed({Value(a2_70694), Value((b_70695 + 1.5))})})}), get(P15_70689, NM(269), SITE(103455)), Value(0.6)}; invoke(t152983, NM(276), SITE(103456), t152984, uint32_t(3)); }); });
(void)({ const Value t152985 = P15_70689; ({ const Value t152986[] = {listed({listed({listed({Value(a2_70694), Value(b_70695)}), listed({Value(a2_70694), Value((b_70695 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T5_70688, NM(265), SITE(103457))))))}; invoke(t152985, NM(276), SITE(103458), t152986, uint32_t(3)); }); });
(void)({ const Value t152987 = get(K_70686, NM(160), SITE(103459)); const Value t152989 = get(t152987, NM(30), SITE(103460)); const double t152990 = (num(t152989) / al_70693); set(t152987, NM(30), Value(t152990), SITE(103461)); t152990; });
}
} }
return undefined;
}
// farmstand 71939
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70805 = c[0]; Value q2_70806 = c[1]; Value T5_70807 = c[2]; 
Value P15_70808 = f139(K_70805, T5_70807, undefined);
(void)({ const Value t153251 = P15_70808; ({ const Value t153252[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t153251, NM(276), SITE(103623), t153252, uint32_t(3)); }); });
(void)({ const Value t153253 = P15_70808; ({ const Value t153254[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t153253, NM(275), SITE(103624), t153254, uint32_t(2)); }); });
(void)({ const Value t153255[] = {P15_70808, Value((-2.2)), Value(4.4)}; call(G.table5_2351, undefined, t153255, uint32_t(3)); });
{ double e_70809 = 0.0;
for (; (e_70809 < 6.0); (e_70809 = (e_70809 + 1.0))) {
(void)({ const Value t153257 = P15_70808; ({ const Value t153258[] = {Value(((-1.9) + (e_70809 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t153257, NM(278), SITE(103625), t153258, uint32_t(6)); }); });
} }
{ double e_70810 = 0.0;
for (; (e_70810 < 6.0); (e_70810 = (e_70810 + 1.0))) {
(void)({ const Value t153260 = P15_70808; ({ const Value t153261[] = {Value((0.4 + (e_70810 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t153260, NM(113), SITE(103626), t153261, uint32_t(6)); }); });
} }
(void)({ const Value t153262 = P15_70808; ({ const Value t153263[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t153262, NM(278), SITE(103627), t153263, uint32_t(6)); }); });
(void)({ const Value t153264[] = {P15_70808, TX(8020), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2349, undefined, t153264, uint32_t(7)); });
if (truthy(({ const Value t153265[] = {K_70805}; call(G.out5_2340, undefined, t153265, uint32_t(1)); }))) {
{
(void)({ const Value t153266[] = {K_70805, q2_70806, Value((-3.2)), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(6744)})}; call(G.one4_2343, undefined, t153266, uint32_t(4)); });
(void)({ const Value t153267[] = {K_70805, q2_70806, Value(2.9), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t153267, uint32_t(5)); });
}
}
return undefined;
}
// rimpoint 72612
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_71236 = c[0]; Value i_71237 = c[1]; Value T5_71238 = c[2]; 
Value P15_71239 = ({ const Value t154456[] = {K_71236, ({ const Value t154457[] = {K_71236, i_71237, T5_71238}; call(G.atRoad_2361, undefined, t154457, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154456, uint32_t(2)); });
for (Walk t154458(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t154458.next();) { const Value t154459 = listOf(t154458.now()); Value a2_71240 = element(t154459, 0.0); Value h4_71241 = element(t154459, 1.0); Value n3_71242 = element(t154459, 2.0);
(void)({ const Value t154460 = P15_71239; ({ const Value t154461[] = {a2_71240, Value((-0.2)), h4_71241, TX(123), n3_71242}; invoke(t154460, NM(291), SITE(104358), t154461, uint32_t(5)); }); });
}
(void)({ const Value t154462 = P15_71239; ({ const Value t154463[] = {({ Arr* t154464 = array(5); t154464->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t154464->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t154464->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t154464->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t154464, ({ const Value t154465 = global(NM(175), SITE(104359)); ({ const Value t154466[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11467, "", 2, {}, 2))}; invoke(t154465, NM(131), SITE(104360), t154466, uint32_t(2)); }); })); Value{t154464}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_71239, NM(265), SITE(104361))))))}; invoke(t154462, NM(276), SITE(104362), t154463, uint32_t(3)); }); });
(void)({ const Value t154467 = P15_71239; ({ const Value t154468[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t154467, NM(276), SITE(104363), t154468, uint32_t(3)); }); });
(void)({ const Value t154469 = P15_71239; ({ const Value t154470[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t154469, NM(275), SITE(104364), t154470, uint32_t(2)); }); });
(void)({ const Value t154471 = P15_71239; ({ const Value t154472[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154471, NM(275), SITE(104365), t154472, uint32_t(2)); }); });
(void)({ const Value t154473 = P15_71239; ({ const Value t154474[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_71239, NM(269), SITE(104366)), Value(1.2)}; invoke(t154473, NM(276), SITE(104367), t154474, uint32_t(3)); }); });
(void)({ const Value t154475[] = {K_71236, i_71237, Value((num(get(i_71237, NM(139), SITE(104368))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-2.4)), made(SHAPE(1346), {Value(1.0), TX(70)})}), listed({Value(0.6), made(SHAPE(1346), {Value((-1.0)), TX(1291)})}), listed({Value(4.6), made(SHAPE(1346), {Value(1.0), TX(951)})}), listed({Value(7.4), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(8012)})}), listed({Value(8.3), made(SHAPE(1706), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2362, undefined, t154475, uint32_t(4)); });
return undefined;
}
// function 72760
Value w11480(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71322 = c.fn->held_()[0]; const Value i_71323 = c.fn->held_()[1];  const Value t154740 = listOf(c[0]); Value d_71333 = element(t154740, 0.0); Value o_71334 = element(t154740, 1.0); Value e_71335 = c[1]; 
if (equal(get(o_71334, NM(144), SITE(104535)), TX(1197))) {
(void)({ const Value t154741[] = {K_71322, add(get(i_71323, NM(78), SITE(104536)), d_71333), Value((num(get(i_71323, NM(139), SITE(104537))) - 0.6)), get(o_71334, NM(145), SITE(104538)), e_71335}; call(G.chair_2337, undefined, t154741, uint32_t(5)); });
}
(void)({ const Value t154742 = K_71322; ({ const Value t154743[] = {add(get(i_71323, NM(78), SITE(104539)), d_71333), Value((num(get(i_71323, NM(139), SITE(104540))) - 0.6)), ({ Obj* t154744 = object(2); copyInto(t154744, ({ const Value t154745 = K_71322; ({ const Value t154746[] = {add(get(i_71323, NM(137), SITE(104541)), e_71335)}; invoke(t154745, NM(379), SITE(104542), t154746, uint32_t(1)); }); })); copyInto(t154744, o_71334); Value{t154744}; })}; invoke(t154742, NM(157), SITE(104543), t154743, uint32_t(3)); }); });
return undefined;
}
// function 74394
Value w11671(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_72136 = c.fn->held_()[0]; Box* e_72139 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72142 = c[0]; 
return ({ const Value t156253[] = {({ const Value t156256 = ({ Value t156255 = G.CLOTH3_2438; element(t156255, Jmod(num(({ Value t156254 = get(q2_72136, NM(141), SITE(105348)); add(t156254, e_72139->v); })), 8.0)); }); ({ const Value t156257[] = {n3_72142, add(n3_72142, Value(2.0))}; invoke(t156256, NM(232), SITE(105349), t156257, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(105347)), undefined, t156253, uint32_t(2)); });
}
// inside5 74571
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_72227 = c[0]; Value s2_72228 = c[1]; 
return ({ const Value t156516 = get(K_72227, NM(192), SITE(105504)); ({ const Value t156517[] = {({ const Value t156518[] = {s2_72228, Value(773.0)}; call(G.hash_260, undefined, t156518, uint32_t(2)); }), ({ const Value t156519[] = {s2_72228, Value(774.0)}; call(G.hash_260, undefined, t156519, uint32_t(2)); })}; invoke(t156516, NM(299), SITE(105505), t156517, uint32_t(2)); }); });
}
// g 75030
Value f11747(Value z_72556, Value PY_72552, Value y_72553) { 
return ({ const Value t157553[] = {y_72553, z_72556}; call(PY_72552, undefined, t157553, uint32_t(2)); });
}
// function 75846
Value w11799(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value n3_72865 = c.fn->held_()[1]; const Value X_72866 = c.fn->held_()[2]; const Value z_72867 = c.fn->held_()[3]; const Value o_72868 = c.fn->held_()[4];   
return ({ const Value t158532 = K_72843; ({ const Value t158533[] = {n3_72865, X_72866, z_72867, o_72868}; invoke(t158532, NM(1087), SITE(106893), t158533, uint32_t(4)); }); });
}
// function 75847
Value w11800(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value i_72844 = c.fn->held_()[1];  Value o_72869 = c[0]; Value z_72870 = c[1]; Value H6_72871 = c[2]; 
return ({ const Value t158534 = K_72843; ({ const Value t158535[] = {o_72869, z_72870, (less(z_72870, Value(52.0), 0) ? H6_72871 : Value(function(w11801, "", 0, {K_72843, i_72844}, 2)))}; invoke(t158534, NM(1513), SITE(106894), t158535, uint32_t(3)); }); });
}
// pen5 76519
Value w11891(const Call& c) { (void)c;     Value K_73141 = c[0]; Value x_73142 = c[1]; Value y_73143 = c[2]; Value m3_73144 = c[3]; Value ink2_73145 = c[4]; Value t159376 = c[5]; if (t159376.undef()) t159376 = Value(1.0); Value dir_73146 = t159376; 
const Value t159377 = K_73141; needObject(t159377); Value c2_73147 = get(t159377, NM(160), SITE(107390)); Value X_73148 = Value(function(w11892, "X", 1, {x_73142, m3_73144, dir_73146}, 2)); Value Y_73149 = Value(function(w11893, "Y", 1, {y_73143, m3_73144}, 2));
return made(SHAPE(1833), {X_73148, Y_73149, m3_73144, ink2_73145, dir_73146, Value(function(w11894, "area", 2, {c2_73147, X_73148, Y_73149, ink2_73145, x_73142, m3_73144, dir_73146, y_73143}, 0)), Value(function(w11895, "lines", 3, {c2_73147, X_73148, Y_73149, ink2_73145, x_73142, m3_73144, dir_73146, y_73143}, 0)), Value(function(w11896, "curve", 2, {c2_73147, X_73148, Y_73149, ink2_73145, x_73142, m3_73144, dir_73146, y_73143}, 0)), Value(function(w11897, "box", 6, {}, 0)), Value(function(w11898, "disc", 5, {c2_73147, X_73148, Y_73149, m3_73144, ink2_73145, x_73142, dir_73146, y_73143}, 0)), Value(function(w11899, "text", 5, {m3_73144, K_73141, c2_73147, X_73148, Y_73149, x_73142, dir_73146, y_73143}, 0))});
}
// neonText2 76607
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value K_73204 = c[0]; Value P15_73205 = c[1]; Value t_73206 = c[2]; Value a2_73207 = c[3]; Value b_73208 = c[4]; Value h4_73209 = c[5]; Value col_73210 = c[6]; Value t159483 = c[7]; if (t159483.undef()) t159483 = Value(1.0); Value on13_73211 = t159483; Value t159484 = c[8]; if (t159484.undef()) t159484 = TX(11); Value al_73212 = t159484; 
double n3_73213 = (num(get(get(K_73204, NM(192), SITE(107456)), NM(224), SITE(107457))) * num(on13_73211)); const Value t159485 = K_73204; needObject(t159485); Value c2_73214 = get(t159485, NM(160), SITE(107458));
if (((num(h4_73209) * num(get(P15_73205, NM(265), SITE(107459)))) < 3.4)) {
return undefined;
}
(void)({ const Value t159488 = ({ const Value t159486 = K_73204; ({ const Value t159487[] = {Value((num(h4_73209) * num(get(P15_73205, NM(265), SITE(107460))))), Value(700.0)}; invoke(t159486, NM(312), SITE(107461), t159487, uint32_t(2)); }); }); set(c2_73214, NM(26), t159488, SITE(107462)); t159488; });
(void)({ const Value t159489 = al_73212; set(c2_73214, NM(31), t159489, SITE(107463)); t159489; });
Value q2_73215 = ({ const Value t159490[] = {Value(n3_73213), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t159490, uint32_t(3)); });
if ((n3_73213 > 0.02)) {
{
(void)({ const Value t159493 = ({ const Value t159491 = K_73204; ({ const Value t159492[] = {col_73210, Value((0.3 * n3_73213))}; invoke(t159491, NM(263), SITE(107464), t159492, uint32_t(2)); }); }); set(c2_73214, NM(179), t159493, SITE(107465)); t159493; });
(void)({ const double t159494 = 3.0; set(c2_73214, NM(183), Value(t159494), SITE(107466)); t159494; });
(void)({ const Value t159495 = c2_73214; ({ const Value t159496[] = {t_73206, ({ const Value t159497 = P15_73205; ({ const Value t159498[] = {a2_73207}; invoke(t159497, NM(114), SITE(107467), t159498, uint32_t(1)); }); }), ({ const Value t159499 = P15_73205; ({ const Value t159500[] = {b_73208}; invoke(t159499, NM(271), SITE(107468), t159500, uint32_t(1)); }); })}; invoke(t159495, NM(1804), SITE(107469), t159496, uint32_t(3)); }); });
}
}
(void)({ const Value t159513 = ({ const Value t159501 = K_73204; ({ const Value t159502[] = {({ const Value t159503 = K_73204; ({ const Value t159504[] = {({ const Value t159505 = K_73204; ({ const Value t159506[] = {({ const Value t159507 = get(K_73204, NM(192), SITE(107470)); ({ const Value t159508[] = {({ const Value t159509 = K_73204; ({ const Value t159510[] = {col_73210, G.WHITE13_2503, Value(0.3)}; invoke(t159509, NM(264), SITE(107471), t159510, uint32_t(3)); }); })}; invoke(t159507, NM(297), SITE(107472), t159508, uint32_t(1)); }); }), get(get(K_73204, NM(192), SITE(107473)), NM(79), SITE(107474)), Value(0.15)}; invoke(t159505, NM(264), SITE(107475), t159506, uint32_t(3)); }); }), ({ const Value t159511 = K_73204; ({ const Value t159512[] = {col_73210, G.WHITE13_2503, Value(0.45)}; invoke(t159511, NM(264), SITE(107476), t159512, uint32_t(3)); }); }), q2_73215}; invoke(t159503, NM(264), SITE(107477), t159504, uint32_t(3)); }); }), Value((1.0 - ((num(q2_73215) * 0.7) * (1.0 - n3_73213))))}; invoke(t159501, NM(263), SITE(107478), t159502, uint32_t(2)); }); }); set(c2_73214, NM(27), t159513, SITE(107479)); t159513; });
(void)({ const Value t159514 = c2_73214; ({ const Value t159515[] = {t_73206, ({ const Value t159516 = P15_73205; ({ const Value t159517[] = {a2_73207}; invoke(t159516, NM(114), SITE(107480), t159517, uint32_t(1)); }); }), ({ const Value t159518 = P15_73205; ({ const Value t159519[] = {b_73208}; invoke(t159518, NM(271), SITE(107481), t159519, uint32_t(1)); }); })}; invoke(t159514, NM(33), SITE(107482), t159515, uint32_t(3)); }); });
(void)({ const Value t159520 = TX(13); set(c2_73214, NM(31), t159520, SITE(107483)); t159520; });
(void)({ const double t159521 = 1.0; set(c2_73214, NM(183), Value(t159521), SITE(107484)); t159521; });
return undefined;
}
// fleet 77993
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73856 = c[0]; Value i_73857 = c[1]; Value T5_73858 = c[2]; 
const Value t161100 = T5_73858; needObject(t161100); Value r_73859 = get(t161100, NM(158), SITE(108402)); const Value t161101 = K_73856; needObject(t161101); Value c2_73860 = get(t161101, NM(160), SITE(108403)); Value css12_73861 = get(t161101, NM(263), SITE(108404)); Value L3_73862 = get(t161101, NM(192), SITE(108405)); double n3_73863 = 5.0;
{ double j_73864 = 0.0;
for (; (j_73864 < n3_73863); (j_73864 = (j_73864 + 1.0))) {
{
Value z_73865 = ({ Value t161103 = get(i_73857, NM(139), SITE(108406)); add(t161103, Value((truthy(double(i32(j_73864) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_73866 = ({ Value t161104 = get(K_73856, NM(202), SITE(108407)); (num(t161104) / num(add(z_73865, get(K_73856, NM(314), SITE(108408))))); }); Value P15_73867 = ({ const Value t161105[] = {K_73856, ({ const Value t161106 = K_73856; ({ const Value t161107[] = {({ Value t161110 = ({ Value t161108 = get(i_73857, NM(78), SITE(108409)); add(t161108, Value(((j_73864 - (n3_73863 / 2.0)) * 21.0))); }); add(t161110, Value((6.0 * num(({ const Value t161109[] = {Value(j_73864)}; call(r_73859, undefined, t161109, uint32_t(1)); }))))); }), z_73865}; invoke(t161106, NM(323), SITE(108410), t161107, uint32_t(2)); }); }), ({ Value t161114 = ({ const Value t161111 = K_73856; ({ const Value t161112[] = {Value(0.0), z_73865}; invoke(t161111, NM(324), SITE(108411), t161112, uint32_t(2)); }); }); add(t161114, Value((std::sin(({ double t161113 = (num(get(K_73856, NM(154), SITE(108412))) * 0.8); (t161113 + (j_73864 * 2.0)); })) * 0.5))); }), Value(m3_73866), get(T5_73858, NM(49), SITE(108413)), Value((less(({ const Value t161115[] = {Value((10.0 + j_73864))}; call(r_73859, undefined, t161115, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t161105, uint32_t(6)); });
(void)({ const double t161116 = 0.9; set(c2_73860, NM(183), Value(t161116), SITE(108414)); t161116; });
(void)({ const Value t161117[] = {K_73856, ({ const Value t161118 = P15_73867; ({ const Value t161119[] = {Value(0.0)}; invoke(t161118, NM(114), SITE(108415), t161119, uint32_t(1)); }); }), ({ const Value t161120 = P15_73867; ({ const Value t161121[] = {Value(0.0)}; invoke(t161120, NM(271), SITE(108416), t161121, uint32_t(1)); }); }), Value((13.0 * m3_73866)), Value((0.8 * m3_73866))}; call(G.mirrorOf_2566, undefined, t161117, uint32_t(5)); });
(void)({ const Value t161122 = P15_73867; ({ const Value t161123[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t161124 = T5_73858; ({ const Value t161125[] = {({ Value t161127 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t161127, double(i32((num(({ const Value t161126[] = {Value((20.0 + j_73864))}; call(r_73859, undefined, t161126, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161124, NM(270), SITE(108417), t161125, uint32_t(1)); }); })}; invoke(t161122, NM(513), SITE(108418), t161123, uint32_t(2)); }); });
(void)({ const Value t161128 = P15_73867; ({ const Value t161129[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t161130 = T5_73858; ({ const Value t161131[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t161130, NM(270), SITE(108419), t161131, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_73866)))}; invoke(t161128, NM(276), SITE(108420), t161129, uint32_t(3)); }); });
(void)({ const Value t161132 = P15_73867; ({ const Value t161133[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t161134 = T5_73858; ({ const Value t161135[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t161134, NM(270), SITE(108421), t161135, uint32_t(1)); }); })}; invoke(t161132, NM(113), SITE(108422), t161133, uint32_t(5)); }); });
(void)({ const Value t161136 = P15_73867; ({ const Value t161137[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t161138 = T5_73858; ({ const Value t161139[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t161138, NM(270), SITE(108423), t161139, uint32_t(1)); }); })}; invoke(t161136, NM(113), SITE(108424), t161137, uint32_t(5)); }); });
(void)({ const Value t161140 = P15_73867; ({ const Value t161141[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t161142[] = {K_73856, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t161142, uint32_t(3)); })}; invoke(t161140, NM(113), SITE(108425), t161141, uint32_t(5)); }); });
(void)({ const Value t161143 = P15_73867; ({ const Value t161144[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t161145[] = {K_73856, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t161145, uint32_t(3)); })}; invoke(t161143, NM(113), SITE(108426), t161144, uint32_t(5)); }); });
(void)({ const Value t161146 = P15_73867; ({ const Value t161147[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t161146, NM(276), SITE(108427), t161147, uint32_t(3)); }); });
(void)({ const Value t161148 = P15_73867; ({ const Value t161149[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t161150 = (num(get(K_73856, NM(154), SITE(108428))) * 3.0); (t161150 + j_73864); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t161151 = T5_73858; ({ const Value t161152[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t161151, NM(270), SITE(108429), t161152, uint32_t(1)); }); }), Value(false)}; invoke(t161148, NM(275), SITE(108430), t161149, uint32_t(3)); }); });
(void)({ const Value t161153 = P15_73867; ({ const Value t161154[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t161155 = T5_73858; ({ const Value t161156[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t161155, NM(270), SITE(108431), t161156, uint32_t(1)); }); })}; invoke(t161153, NM(262), SITE(108432), t161154, uint32_t(4)); }); });
(void)({ const Value t161157 = P15_73867; ({ const Value t161158[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t161159 = T5_73858; ({ const Value t161160[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t161159, NM(270), SITE(108433), t161160, uint32_t(1)); }); }), Value(false)}; invoke(t161157, NM(262), SITE(108434), t161158, uint32_t(5)); }); });
if (less(get(L3_73862, NM(224), SITE(108435)), Value(0.01), 1)) {
(void)({ const Value t161161[] = {K_73856, P15_73867, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_73864, 2.0)) ? G.WARM14_2504 : get(G.NEON3_2508, NM(72), SITE(108436))), Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t161161, uint32_t(6)); });
}
}
} }
{ double j_73868 = 0.0;
for (; (j_73868 < 3.0); (j_73868 = (j_73868 + 1.0))) {
{
double z_73869 = (num(get(i_73857, NM(139), SITE(108437))) - 45.0); Value P15_73870 = ({ const Value t161163[] = {K_73856, ({ const Value t161164 = K_73856; ({ const Value t161165[] = {Value(({ double t161168 = ({ double t161166 = (num(get(i_73857, NM(78), SITE(108438))) - 14.0); (t161166 + (j_73868 * 14.0)); }); (t161168 + (6.0 * std::sin(({ double t161167 = (num(get(K_73856, NM(154), SITE(108439))) * 0.05); (t161167 + j_73868); })))); })), Value(z_73869)}; invoke(t161164, NM(323), SITE(108440), t161165, uint32_t(2)); }); }), ({ const Value t161169 = K_73856; ({ const Value t161170[] = {Value(0.0), Value(z_73869)}; invoke(t161169, NM(324), SITE(108441), t161170, uint32_t(2)); }); }), Value(({ Value t161171 = get(K_73856, NM(202), SITE(108442)); (num(t161171) / num(add(Value(z_73869), get(K_73856, NM(314), SITE(108443))))); })), get(T5_73858, NM(49), SITE(108444))}; call(G.pen5_2513, undefined, t161163, uint32_t(5)); });
(void)({ const Value t161172 = P15_73870; ({ const Value t161173[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t161174 = T5_73858; ({ const Value t161175[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t161174, NM(270), SITE(108445), t161175, uint32_t(1)); }); })}; invoke(t161172, NM(513), SITE(108446), t161173, uint32_t(2)); }); });
}
} }
(void)({ css12_73861; undefined; });
return undefined;
}
// function 78302
Value w12023(const Call& c) { (void)c;     Value a2_74082 = c[0]; 
return listed({listed({a2_74082, Value(0.0)}), listed({a2_74082, Value(2.3)})});
}
// roll 80959
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75435 = c[0]; Value k_75436 = c[1]; Value X_75437 = c[2]; Value z_75438 = c[3]; 
return Value(({ double t165692 = ({ double t165690 = (num(({ const Value t165688[] = {sd_75435, k_75436, Value((num(X_75437) / ((num(z_75438) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t165688, uint32_t(3)); })) * 0.6); (t165690 + (num(({ const Value t165689[] = {sd_75435, add(k_75436, Value(40.0)), Value((num(X_75437) / ((num(z_75438) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t165689, uint32_t(3)); })) * 0.28)); }); (t165692 + (num(({ const Value t165691[] = {sd_75435, add(k_75436, Value(80.0)), Value((num(X_75437) / ((num(z_75438) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t165691, uint32_t(3)); })) * 0.12)); }));
}
// X 81437
Value f12216(double a2_75548, Value K_75538, Value i_75539, Value d_75542) { 
return ({ const Value t165837 = K_75538; ({ const Value t165838[] = {({ Value t165839 = get(i_75539, NM(78), SITE(111385)); add(t165839, Value((num(d_75542) * a2_75548))); }), get(i_75539, NM(139), SITE(111386))}; invoke(t165837, NM(323), SITE(111387), t165838, uint32_t(2)); }); });
}
// species 84469
Value w12488(const Call& c) { (void)c;     Value r_76767 = c[0]; 
return (less(r_76767, Value(0.3), 0) ? listed({TX(8376), Value(6.0), Value(12.0)}) : (less(r_76767, Value(0.5), 0) ? listed({TX(1368), Value(2.4), Value(4.4)}) : (less(r_76767, Value(0.9), 0) ? listed({TX(8377), Value(7.0), Value(14.0)}) : listed({TX(8379), Value(1.0), Value(2.0)}))));
}
// liveoak 85248
Value w12534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169312[] = {Value(5.0), ({ const Value t169313[] = {G.liveoak_2769}; call(G.mid3_2542, undefined, t169313, uint32_t(1)); })}; call(G.set7_2521, undefined, t169312, uint32_t(2)); });
}
// cabrio 86742
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_77779 = c[0]; Value q2_77780 = c[1]; Value T5_77781 = c[2]; 
Value old3_77782 = ({ const Value t171952 = T5_77781; ({ const Value t171953[] = {Value(1.0)}; invoke(t171952, NM(158), SITE(114954), t171953, uint32_t(1)); }); });
(void)({ const Value t171954[] = {K_77779, made(SHAPE(462), {(less(old3_77782, Value(0.4), 0) ? TX(239) : Value((less(old3_77782, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_77780, NM(78), SITE(114955)), Value(1.0), Value(0.0), Value(5.0), ({ Value t171955 = G.COATS4_2763; element(t171955, double(i32(num(get(q2_77780, NM(141), SITE(114956)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77780, NM(139), SITE(114957))) - 0.6)), (less(get(q2_77780, NM(139), SITE(114960)), Value(52.0), 0) ? get(get(K_77779, NM(150), SITE(114958)), NM(42), SITE(114959)) : Value(function(w12644, "", 1, {K_77779, q2_77780}, 2)))}; call(G.park_2762, undefined, t171954, uint32_t(4)); });
if (less(({ const Value t171956 = T5_77781; ({ const Value t171957[] = {Value(2.0)}; invoke(t171956, NM(158), SITE(114961), t171957, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t171958 = K_77779; ({ const Value t171959[] = {Value((num(get(q2_77780, NM(78), SITE(114962))) - 3.0)), get(q2_77780, NM(139), SITE(114963)), ({ Obj* t171960 = object(3); copyInto(t171960, ({ const Value t171961 = K_77779; ({ const Value t171962[] = {get(q2_77780, NM(141), SITE(114964))}; invoke(t171961, NM(379), SITE(114965), t171962, uint32_t(1)); }); })); t171960->put(NM(58), TX(950)); t171960->put(NM(145), Value(1.0)); Value{t171960}; })}; invoke(t171958, NM(157), SITE(114966), t171959, uint32_t(3)); }); });
}
return undefined;
}
// S_3 87059
Value f12683(Value l_78045, double k_78042) { 
return ({ const Value t172753 = l_78045; ({ const Value t172754[] = {Value(function(w12684, "", 1, {Value(k_78042)}, 2))}; invoke(t172753, NM(16), SITE(115510), t172754, uint32_t(1)); }); });
}
// function 88537
Value w12770(const Call& c) { (void)c;     Value x_78556 = c[0]; 
return listed({listed({x_78556, Value(1.6)}), listed({x_78556, Value(4.6)})});
}
// function 89519
Value w12873(const Call& c) { (void)c;   const double n3_79277 = num(c.fn->held_()[0]); const Value K_79273 = c.fn->held_()[1]; const Value q2_79274 = c.fn->held_()[2]; const double dir_79276 = num(c.fn->held_()[3]); const Value u_79278 = c.fn->held_()[4]; const Value T5_79275 = c.fn->held_()[5];   
{ double e_79280 = 0.0;
for (; (e_79280 < n3_79277); (e_79280 = (e_79280 + 1.0))) {
(void)({ Value t176527 = ({ Value t176523 = get(q2_79274, NM(78), SITE(117554)); add(t176523, Value((dir_79276 * (num(u_79278) - (e_79280 * 3.6))))); }); Value t176528 = ({ Value t176524 = get(q2_79274, NM(139), SITE(117555)); add(t176524, Value((double(i32(e_79280) & i32(1.0)) * 1.2))); }); Value t176529 = ({ Value t176525 = get(q2_79274, NM(141), SITE(117556)); add(t176525, Value(e_79280)); }); f3135(K_79273, t176527, t176528, t176529, dir_79276, ({ double t176526 = (num(u_79278) * 1.3); (t176526 + e_79280); }), T5_79275, false); });
} }
return undefined;
}
// at15 90840
double f12977(Value z_79568, Value K_79561, Value q2_79562, Value eye4_79565) { 
return ({ double t177097 = (num(({ const Value t177095 = get(K_79561, NM(79), SITE(117917)); ({ const Value t177096[] = {get(q2_79562, NM(78), SITE(117918)), z_79568}; invoke(t177095, NM(54), SITE(117919), t177096, uint32_t(2)); }); })) - num(eye4_79565)); (t177097 / num(add(z_79568, get(K_79561, NM(314), SITE(117920))))); });
}
// fresh2 90960
Value w12993(const Call& c) { (void)c;     Value q2_79619 = c[0]; 
return made(SHAPE(1894), {q2_79619, ({ const Value t177156 = get(q2_79619, NM(1622), SITE(117974)); ({ const Value t177157[] = {Value(function(w12994, "", 0, {}, 2))}; invoke(t177156, NM(16), SITE(117975), t177157, uint32_t(1)); }); }), ({ const Value t177158 = get(q2_79619, NM(1622), SITE(117976)); ({ const Value t177159[] = {Value(function(w12995, "", 0, {}, 2))}; invoke(t177158, NM(16), SITE(117977), t177159, uint32_t(1)); }); }), ({ const Value t177160 = global(NM(175), SITE(117978)); ({ const Value t177161[] = {made(SHAPE(12), {get(q2_79619, NM(1623), SITE(117979))}), Value(function(w12996, "", 2, {q2_79619}, 2))}; invoke(t177160, NM(131), SITE(117980), t177161, uint32_t(2)); }); }), ({ const Value t177162[] = {get(q2_79619, NM(1623), SITE(117981))}; construct(global(NM(540), SITE(117982)), t177162, uint32_t(1)); }), ({ const Value t177163[] = {get(q2_79619, NM(1623), SITE(117983))}; construct(global(NM(575), SITE(117984)), t177163, uint32_t(1)); }), ({ const Value t177164 = get(q2_79619, NM(1622), SITE(117985)); ({ const Value t177165[] = {Value(function(w12997, "", 0, {}, 2))}; invoke(t177164, NM(16), SITE(117986), t177165, uint32_t(1)); }); }), construct(global(NM(423), SITE(117987)), nullptr, uint32_t(0)), ({ const Value t177166[] = {lengthOf(get(q2_79619, NM(1622), SITE(117988)), SITE(117989))}; construct(global(NM(1174), SITE(117990)), t177166, uint32_t(1)); }), ({ const Value t177167[] = {lengthOf(get(q2_79619, NM(1622), SITE(117991)), SITE(117992))}; construct(global(NM(1174), SITE(117993)), t177167, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t177168[] = {get(q2_79619, NM(1623), SITE(117994))}; construct(global(NM(540), SITE(117995)), t177168, uint32_t(1)); }), Value(0.0)});
}
// massifAt 91295
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value w_79734 = c[0]; Value X_79735 = c[1]; 
double q2_79736 = 0.0;
for (Walk t177345(listed({X_79735, Value((num(X_79735) - 1500.0)), add(X_79735, Value(1500.0))})); t177345.next();) { Value s2_79737 = t177345.now();
{
Value t_79738 = get(({ const Value t177346[] = {w_79734, s2_79737}; call(G.chapter_2943, undefined, t177346, uint32_t(2)); }), NM(1019), SITE(118127));
if (truthy(t_79738)) {
(void)(q2_79736 = ({ double t177350 = q2_79736; Jmax(t177350, ({ Value t177349 = ({ const Value t177347[] = {X_79735, Value((num(get(t_79738, NM(78), SITE(118128))) - 1500.0)), add(get(t_79738, NM(78), SITE(118129)), Value(60.0))}; call(G.ease_259, undefined, t177347, uint32_t(3)); }); (num(t177349) * num(({ const Value t177348[] = {Value((num(add(get(t_79738, NM(76), SITE(118130)), Value(1500.0))) - num(X_79735))), Value(0.0), Value(1560.0)}; call(G.ease_259, undefined, t177348, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_79736);
}
// door2 91819
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80078 = c[0]; Value x_80079 = c[1]; Value w_80080 = c[2]; Value h4_80081 = c[3]; Value q2_80082 = c[4]; 
(void)({ const Value t177971 = B13_80078; ({ const Value t177972[] = {Value((num(x_80079) - 0.1)), Value(0.0), add(w_80080, Value(0.2)), add(h4_80081, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177971, NM(113), SITE(118416), t177972, uint32_t(6)); }); });
(void)({ const Value t177973 = B13_80078; ({ const Value t177974[] = {x_80079, Value(0.0), w_80080, h4_80081, q2_80082, Value(0.5)}; invoke(t177973, NM(113), SITE(118417), t177974, uint32_t(6)); }); });
(void)({ const Value t177975 = B13_80078; ({ const Value t177976[] = {add(x_80079, Value((num(w_80080) * 0.2))), Value((num(h4_80081) * 0.55)), Value((num(w_80080) * 0.6)), Value((num(h4_80081) * 0.32)), ({ const Value t177977 = B13_80078; ({ const Value t177978[] = {G.WARM20_2962, Value(0.9), Value(0.4)}; invoke(t177977, NM(132), SITE(118418), t177978, uint32_t(3)); }); }), Value(0.4)}; invoke(t177975, NM(113), SITE(118419), t177976, uint32_t(6)); }); });
(void)({ const Value t177979 = B13_80078; ({ const Value t177980[] = {add(x_80079, Value((num(w_80080) * 0.85))), Value((num(h4_80081) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t177979, NM(262), SITE(118420), t177980, uint32_t(4)); }); });
return undefined;
}
// function 91827
Value w13087(const Call& c) { (void)c;     Value p_80093 = c[0]; 
return element(p_80093, 0.0);
}
// man4 91989
Value f13100(Value x_80207, Value y_80208, double a2_80209, Value B13_80195, Value F7_80205) { if (missing(a2_80209)) a2_80209 = 0.0; 
(void)({ const Value t178286 = B13_80195; ({ const Value t178287[] = {x_80207, add(y_80208, Value(1.5)), Value(0.14), F7_80205}; invoke(t178286, NM(262), SITE(118538), t178287, uint32_t(4)); }); });
(void)({ const Value t178288 = B13_80195; ({ const Value t178289[] = {listed({listed({x_80207, add(y_80208, Value(1.35))}), listed({add(x_80207, Value((a2_80209 * 0.2))), add(y_80208, Value(0.7))})}), F7_80205, Value(0.26)}; invoke(t178288, NM(49), SITE(118539), t178289, uint32_t(3)); }); });
(void)({ const Value t178290 = B13_80195; ({ const Value t178291[] = {listed({listed({add(x_80207, Value((a2_80209 * 0.2))), add(y_80208, Value(0.7))}), listed({Value((num(x_80207) - 0.2)), y_80208})}), F7_80205, Value(0.13)}; invoke(t178290, NM(49), SITE(118540), t178291, uint32_t(3)); }); });
(void)({ const Value t178292 = B13_80195; ({ const Value t178293[] = {listed({listed({add(x_80207, Value((a2_80209 * 0.2))), add(y_80208, Value(0.7))}), listed({add(x_80207, Value(0.25)), add(y_80208, Value(0.05))})}), F7_80205, Value(0.13)}; invoke(t178292, NM(49), SITE(118541), t178293, uint32_t(3)); }); });
(void)({ const Value t178294 = B13_80195; ({ const Value t178295[] = {listed({listed({x_80207, add(y_80208, Value(1.25))}), listed({add(x_80207, Value(0.45)), add(add(y_80208, Value(1.5)), Value((a2_80209 * 0.2)))})}), F7_80205, Value(0.1)}; invoke(t178294, NM(49), SITE(118542), t178295, uint32_t(3)); }); });
return undefined;
}
// frontOf 92038
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_80224 = c[0]; Value r_80225 = c[1]; 
return ({ const Value t178299 = element(G.FRONT_2999, ch2_80224); !truthy(t178299) ? t178299 : made(SHAPE(1900), {Value(Jround(num(({ const Value t178296 = G.TALL6_3000; const Value t178297 = element(t178296, ch2_80224); ({ const Value t178298[] = {r_80225}; call(t178297, t178296, t178298, uint32_t(1)); }); })))), Value(5.0)}); });
}
// still5 93377
Value w13216(const Call& c) { (void)c;     Value K_80601 = c[0]; Value Q6_80602 = c[1]; Value name_80603 = c[2]; Value f3_80604 = c[3]; Value X_80605 = c[4]; Value z_80606 = c[5]; Value i_80607 = c[6]; Value w_80608 = c[7]; Value h4_80609 = c[8]; 
double v_80610 = Jmod(std::fabs(num(i_80607)), 3.0);
(void)({ const Value t179195 = K_80601; ({ const Value t179196[] = {TX(2183), made(SHAPE(1931), {glue({TX(8689), name_80603, TX(333), Value(v_80610)}), w_80608, Value((-0.4)), h4_80609, X_80605, z_80606, add(({ const Value t179197 = Q6_80602; ({ const Value t179198[] = {X_80605}; invoke(t179197, NM(392), SITE(119135), t179198, uint32_t(1)); }); }), Value(0.3)), Value(function(w13217, "paint", 1, {f3_80604, z_80606, Value(v_80610), name_80603}, 2))})}; invoke(t179195, NM(1632), SITE(119136), t179196, uint32_t(2)); }); });
return undefined;
}
// css 93383
Value w13222(const Call& c) { (void)c;     Value q2_80618 = c[0]; Value t179205 = c[1]; if (t179205.undef()) t179205 = Value(1.0); Value a2_80619 = t179205; 
return glue({TX(94), Value(double(i32(num(element(q2_80618, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80618, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80618, 2.0))) | i32(0.0))), TX(1), a2_80619, TX(22)});
}
// function 96080
Value w13345(const Call& c) { (void)c;     Value v_81206 = c[0]; 
return Value((num(v_81206) * 0.86));
}
// maple 97680
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value d_81852 = c[0]; 
return ({ const Value t182365[] = {d_81852, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3234, undefined, t182365, uint32_t(5)); });
}
// ajisai 97981
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82150 = c[0]; 
return ({ const Value t182883[] = {({ Arr* t182884 = array(2); t182884->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t182884, ({ const Value t182888 = ({ Arr* t182885 = array(1); spread(t182885, ({ const Value t182887 = ({ const Value t182886[] = {Value(6.0)}; call(global(NM(175), SITE(121221)), undefined, t182886, uint32_t(1)); }); invoke(t182887, NM(469), SITE(121222), nullptr, uint32_t(0)); })); Value{t182885}; }); ({ const Value t182889[] = {Value(function(w13522, "", 1, {s2_82150}, 2))}; invoke(t182888, NM(16), SITE(121223), t182889, uint32_t(1)); }); })); Value{t182884}; })}; call(G.many3_2523, undefined, t182883, uint32_t(1)); });
}
// function 98027
Value w13528(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82190 = c.fn->held_()[0]; const Value f3_82189 = c.fn->held_()[1];  Value set__82191 = c[0]; Value h4_82192 = c[1]; Value all6_82193 = c[2]; 
(void)(G.POOL3_3276 = all6_82193);
return ({ const Value t182936[] = {n3_82190, f3_82189}; call(set__82191, undefined, t182936, uint32_t(2)); });
}
// way 98537
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value time_82297 = c[0]; Value v_82298 = c[1]; Value len2_82299 = c[2]; Value t183189 = c[3]; if (t183189.undef()) t183189 = Value(0.0); Value off3_82300 = t183189; Value t183190 = c[4]; if (t183190.undef()) t183190 = Value(6.0); Value r_82301 = t183190; 
double u_82302 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_82297) * num(v_82298))), off3_82300)), num(len2_82299))), len2_82299)), num(len2_82299));
return listed({Value((u_82302 - (num(len2_82299) / 2.0))), ({ const Value t183191[] = {Value(u_82302), Value(0.0), len2_82299, r_82301}; call(G.fadeAt_3292, undefined, t183191, uint32_t(4)); })});
}
// function 98658
Value w13567(const Call& c) { (void)c;     Value z_82410 = c[0]; 
return Value(double(i32(num(z_82410)) | i32(0.0)));
}
// y 101505
double f13698(Value x_83265) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_83265) / 13.0), 2.0))));
}
// monkeybath 101542
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value K_83286 = c[0]; Value i_83287 = c[1]; Value T5_83288 = c[2]; 
Value P15_83289 = ({ const Value t185571[] = {K_83286, T5_83288}; call(G.at7_3349, undefined, t185571, uint32_t(2)); }); Value f3_83290 = ({ const Value t185572[] = {K_83286}; call(G.near6_2510, undefined, t185572, uint32_t(1)); }); Value s2_83291 = get(i_83287, NM(137), SITE(122575));
{ double e_83292 = 0.0;
for (; (e_83292 < 9.0); (e_83292 = (e_83292 + 1.0))) {
(void)({ const Value t185574 = P15_83289; ({ const Value t185575[] = {({ const Value t185576[] = {add(s2_83291, Value(e_83292)), Value(((-6.0) + (e_83292 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_83292 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2527, undefined, t185576, uint32_t(7)); }), ({ const Value t185577[] = {(truthy(({ const bool t185578 = less(get(K_83286, NM(358), SITE(122576)), Value(0.4), 1); !t185578 ? Value(t185578) : Value(double(i32(e_83292) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_83290, undefined, t185577, uint32_t(1)); })}; invoke(t185574, NM(275), SITE(122577), t185575, uint32_t(2)); }); });
} }
(void)({ const Value t185579 = P15_83289; ({ const Value t185580[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t185581 = K_83286; ({ const Value t185582[] = {({ const Value t185583 = K_83286; ({ const Value t185584[] = {get(get(K_83286, NM(192), SITE(122578)), NM(303), SITE(122579)), ({ const Value t185585 = get(K_83286, NM(192), SITE(122580)); ({ const Value t185586[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t185585, NM(297), SITE(122581), t185586, uint32_t(1)); }); }), Value(0.5)}; invoke(t185583, NM(264), SITE(122582), t185584, uint32_t(3)); }); })}; invoke(t185581, NM(263), SITE(122583), t185582, uint32_t(1)); }); }), Value(false)}; invoke(t185579, NM(275), SITE(122584), t185580, uint32_t(3)); }); });
{ double e_83293 = 0.0;
for (; (e_83293 < 6.0); (e_83293 = (e_83293 + 1.0))) {
{
double a2_83294 = ((-4.0) + (e_83293 * 1.7));
if ((Jmod(e_83293, 3.0) < 2.0)) {
{
(void)({ const Value t185588 = P15_83289; ({ const Value t185589[] = {Value(a2_83294), Value(0.5), Value(0.26), ({ const Value t185590[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_83290, undefined, t185590, uint32_t(1)); })}; invoke(t185588, NM(262), SITE(122585), t185589, uint32_t(4)); }); });
(void)({ const Value t185591 = P15_83289; ({ const Value t185592[] = {Value((a2_83294 + 0.06)), Value(0.5), Value(0.15), ({ const Value t185593[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_83290, undefined, t185593, uint32_t(1)); }), Value(false)}; invoke(t185591, NM(262), SITE(122586), t185592, uint32_t(5)); }); });
}
} else {
(void)({ const Value t185594 = K_83286; ({ const Value t185595[] = {TX(906), add(get(i_83287, NM(78), SITE(122587)), Value(a2_83294)), get(i_83287, NM(139), SITE(122588)), made(SHAPE(1979), {Value((truthy(double(i32(e_83293) & i32(1.0))) ? 1.0 : (-1.0))), TX(8794), TX(8795)})}; invoke(t185594, NM(1087), SITE(122589), t185595, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t185596[] = {K_83286, P15_83289, Value((-5.2)), Value(6.2), Value((-0.62)), s2_83291, Value(9.0)}; call(G.rim_3372, undefined, t185596, uint32_t(7)); });
{ double e_83295 = 0.0;
for (; (e_83295 < 3.0); (e_83295 = (e_83295 + 1.0))) {
(void)({ const Value t185598[] = {K_83286, P15_83289, Value(((-3.0) + (e_83295 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_83291, Value(e_83295))}; call(G.steam_3291, undefined, t185598, uint32_t(8)); });
} }
(void)({ const Value t185599[] = {K_83286, P15_83289, listed({listed({Value((-9.0)), Value(9.0), TX(2365)}), listed({Value(9.0), Value(13.0), TX(2401)}), listed({Value(12.0), Value(11.0), TX(2401)})}), s2_83291}; call(G.trees_3354, undefined, t185599, uint32_t(4)); });
return undefined;
}
// rail 101946
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value t_83528 = c[0]; 
return Value(Jmin(1.0, ({ double t186101 = ({ double t186099 = (0.06 + (0.7 * num(({ const Value t186097[] = {t_83528, Value(8.2), Value(1.2)}; call(G.bump_3405, undefined, t186097, uint32_t(3)); })))); (t186099 + (0.4 * num(({ const Value t186098[] = {t_83528, Value(13.0), Value(3.0)}; call(G.bump_3405, undefined, t186098, uint32_t(3)); })))); }); (t186101 + (0.9 * num(({ const Value t186100[] = {t_83528, Value(19.6), Value(2.0)}; call(G.bump_3405, undefined, t186100, uint32_t(3)); })))); })));
}
// hoshigaki 102898
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value K_84220 = c[0]; Value q2_84221 = c[1]; Value T5_84222 = c[2]; 
Value P15_84223 = ({ const Value t188213[] = {K_84220, T5_84222}; call(G.at8_3388, undefined, t188213, uint32_t(2)); }); Value f3_84224 = ({ const Value t188214[] = {K_84220}; call(G.near6_2510, undefined, t188214, uint32_t(1)); });
for (Walk t188215(listed({Value((-2.4)), Value(2.4)})); t188215.next();) { Value a2_84225 = t188215.now();
(void)({ const Value t188216 = P15_84223; ({ const Value t188217[] = {listed({listed({listed({a2_84225, Value(0.0)}), listed({a2_84225, Value(2.6)})})}), ({ const Value t188218[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_84224, undefined, t188218, uint32_t(1)); }), Value(1.8)}; invoke(t188216, NM(276), SITE(124053), t188217, uint32_t(3)); }); });
}
(void)({ const Value t188219 = P15_84223; ({ const Value t188220[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t188221[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_84224, undefined, t188221, uint32_t(1)); }), Value(1.8)}; invoke(t188219, NM(276), SITE(124054), t188220, uint32_t(3)); }); });
{ double e_84226 = 0.0;
for (; (e_84226 < 11.0); (e_84226 = (e_84226 + 1.0))) {
{
double a2_84227 = ((-2.2) + (e_84226 * 0.44));
(void)({ const Value t188223 = P15_84223; ({ const Value t188224[] = {listed({listed({listed({Value(a2_84227), Value(2.5)}), listed({Value(a2_84227), Value(0.9)})})}), get(T5_84222, NM(269), SITE(124055)), Value(0.5)}; invoke(t188223, NM(276), SITE(124056), t188224, uint32_t(3)); }); });
{ double k_84228 = 0.0;
for (; (k_84228 < 5.0); (k_84228 = (k_84228 + 1.0))) {
(void)({ const Value t188226 = P15_84223; ({ const Value t188227[] = {Value(a2_84227), Value((2.2 - (k_84228 * 0.3))), Value(0.1), ({ const Value t188228[] = {({ const Value t188229[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t188230[] = {get(q2_84221, NM(141), SITE(124057)), Value(e_84226), Value(k_84228)}; call(G.hash_260, undefined, t188230, uint32_t(3)); })}; call(G.rgb7_3237, undefined, t188229, uint32_t(3)); })}; call(f3_84224, undefined, t188228, uint32_t(1)); }), Value(false)}; invoke(t188226, NM(262), SITE(124058), t188227, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// room 103064
Value w13855(const Call& c) { (void)c;      
return made(SHAPE(1846), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(968)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 103969
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value e_84498 = c[0]; 
return ({ const Value t188674 = ({ const Value t188672[] = {e_84498}; call(G.white_3434, undefined, t188672, uint32_t(1)); }); !truthy(t188674) ? t188674 : ({ const Value t188673[] = {e_84498}; call(G.day16_3430, undefined, t188673, uint32_t(1)); }); });
}
// sheetOf 104494
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84751 = c[0]; Value h4_84752 = c[1]; 
Value m3_84753 = ({ const Value t189163 = self; Value t189162 = get(t189163, NM(2646), SITE(124637)); if (!truthy(t189162)) { t189162 = construct(global(NM(423), SITE(124639)), nullptr, uint32_t(0)); set(t189163, NM(2646), t189162, SITE(124638)); } t189162; }); Value k_84754 = add(Value((num(w_84751) * 10000.0)), h4_84752);
Value c2_84755 = ({ const Value t189164 = m3_84753; ({ const Value t189165[] = {k_84754}; invoke(t189164, NM(197), SITE(124640), t189165, uint32_t(1)); }); });
if (truthy(c2_84755)) {
{
(void)({ const Value t189166 = m3_84753; ({ const Value t189167[] = {k_84754}; invoke(t189166, NM(528), SITE(124641), t189167, uint32_t(1)); }); });
(void)({ const Value t189168 = m3_84753; ({ const Value t189169[] = {k_84754, c2_84755}; invoke(t189168, NM(200), SITE(124642), t189169, uint32_t(2)); }); });
return c2_84755;
}
}
double sum5_84756 = (num(w_84751) * num(h4_84752));
for (Walk t189170(({ const Value t189171 = m3_84753; invoke(t189171, NM(1333), SITE(124643), nullptr, uint32_t(0)); })); t189170.next();) { Value q2_84757 = t189170.now();
(void)(sum5_84756 = ({ double t189173 = sum5_84756; (t189173 + ({ Value t189172 = get(get(q2_84757, NM(1535), SITE(124644)), NM(29), SITE(124645)); (num(t189172) * num(get(get(q2_84757, NM(1535), SITE(124646)), NM(42), SITE(124647)))); })); }));
}
for (Walk t189174(m3_84753); t189174.next();) { const Value t189175 = listOf(t189174.now()); Value n3_84758 = element(t189175, 0.0); Value q2_84759 = element(t189175, 1.0);
{
if ((sum5_84756 < 8000000.0)) {
break;
}
(void)(sum5_84756 = ({ double t189177 = sum5_84756; (t189177 - ({ Value t189176 = get(get(q2_84759, NM(1535), SITE(124648)), NM(29), SITE(124649)); (num(t189176) * num(get(get(q2_84759, NM(1535), SITE(124650)), NM(42), SITE(124651)))); })); }));
(void)({ Value t189180 = get(q2_84759, NM(1535), SITE(124654)); ({ const double t189179 = ({ const double t189178 = 1.0; set(get(q2_84759, NM(1535), SITE(124652)), NM(42), Value(t189178), SITE(124653)); t189178; }); set(t189180, NM(29), Value(t189179), SITE(124655)); t189179; }); });
(void)({ const Value t189181 = m3_84753; ({ const Value t189182[] = {n3_84758}; invoke(t189181, NM(528), SITE(124656), t189182, uint32_t(1)); }); });
}
}
(void)({ const Value t189183 = m3_84753; ({ const Value t189184[] = {k_84754, (c2_84755 = ({ const Value t189185[] = {w_84751, h4_84752}; call(G.sheet_3480, undefined, t189185, uint32_t(2)); }))}; invoke(t189183, NM(200), SITE(124657), t189184, uint32_t(2)); }); });
return c2_84755;
}
// young 105117
Value w14012(const Call& c) { (void)c;     Value name_84875 = c[0]; Value at15_84876 = c[1]; Value low9_84877 = c[2]; Value D10_84878 = c[3]; Value drop4_84879 = c[4]; 
return ((equal(name_84875, TX(8382)) && (less(at15_84876, Value(42.0), 0) || (less(D10_84878, Value(48.0), 0) && less(drop4_84879, Value(30.0), 0)))) ? (less(at15_84876, Value(26.0), 0) ? low9_84877 : TX(8384)) : (((less(at15_84876, Value(26.0), 0) && !equal(name_84875, TX(2401))) && !equal(name_84875, TX(8376))) ? low9_84877 : name_84875));
}
// strut 105893
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value L3_84978 = c[0]; Value a2_84979 = c[1]; Value p_84980 = c[2]; Value q2_84981 = c[3]; Value w_84982 = c[4]; Value c2_84983 = c[5]; 

(void)({ const Value t189517 = L3_84978; ({ const Value t189518[] = {f14045(p_84980, Value(0.0), Value((-num(w_84982))), 0.0, a2_84979), f14045(p_84980, Value(0.0), w_84982, 0.0, a2_84979), f14045(q2_84981, Value(0.0), w_84982, 0.0, a2_84979), f14045(q2_84981, Value(0.0), Value((-num(w_84982))), 0.0, a2_84979), c2_84983, Value(3.0)}; invoke(t189517, NM(1663), SITE(124948), t189518, uint32_t(6)); }); });
(void)({ const Value t189519 = L3_84978; ({ const Value t189520[] = {f14045(p_84980, Value((-num(w_84982))), Value(0.0), 0.0, a2_84979), f14045(p_84980, w_84982, Value(0.0), 0.0, a2_84979), f14045(q2_84981, w_84982, Value(0.0), 0.0, a2_84979), f14045(q2_84981, Value((-num(w_84982))), Value(0.0), 0.0, a2_84979), ({ const Value t189521[] = {c2_84983, Value(0.82)}; call(G.dim4_3568, undefined, t189521, uint32_t(2)); }), Value(3.0)}; invoke(t189519, NM(1663), SITE(124949), t189520, uint32_t(6)); }); });
return undefined;
}
// paint 105964
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85080 = c[0]; Value sc_85081 = c[1]; Value L3_85082 = c[2]; Value i_85083 = c[3]; 
const Value t189637 = T5_85080; needObject(t189637); Value box10_85084 = get(t189637, NM(113), SITE(124974)); Value flat11_85085 = get(t189637, NM(573), SITE(124975)); Value m3_85086 = get(i_85083, NM(78), SITE(124976)); double x_85087 = 14.6; double o0_85088 = 7.2; double o1_85089 = 18.2; double y_85090 = 4.45; double t_85091 = 5.8; Value w_85092 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t189639 = listOf(({ const Value t189638[] = {get(sc_85081, NM(4), SITE(124977)), m3_85086}; call(G.bandsOf_648, undefined, t189638, uint32_t(2)); })); Value c0_85093 = element(t189639, 0.0); Value c1_85094 = element(t189639, 1.0);
(void)({ const Value t189640[] = {Value((num(m3_85086) - x_85087)), add(m3_85086, Value(x_85087)), Value(o0_85088), Value(o1_85089), Value(y_85090), Value(t_85091), w_85092, Value(3.0), Value(10.0)}; call(box10_85084, undefined, t189640, uint32_t(9)); });
if (less(get(sc_85081, NM(358), SITE(124978)), Value(0.2), 1)) {
(void)({ const Value t189641[] = {Value((num(m3_85086) - x_85087)), add(m3_85086, Value(x_85087)), Value(o0_85088), Value(o1_85089), ({ const Value t189642 = sc_85081; ({ const Value t189643[] = {w_85092}; invoke(t189642, NM(310), SITE(124979), t189643, uint32_t(1)); }); }), Value((t_85091 + 0.01))}; call(flat11_85085, undefined, t189641, uint32_t(6)); });
}
(void)({ const Value t189644[] = {T5_85080, L3_85082, Value(((num(m3_85086) - x_85087) - 0.03)), add(add(m3_85086, Value(x_85087)), Value(0.03)), Value((o0_85088 - 0.03)), Value((o1_85089 + 0.03)), Value(y_85090), Value((y_85090 + 0.24)), c0_85093}; call(G.ring3_3575, undefined, t189644, uint32_t(9)); });
(void)({ const Value t189645[] = {T5_85080, L3_85082, Value(((num(m3_85086) - x_85087) - 0.03)), add(add(m3_85086, Value(x_85087)), Value(0.03)), Value((o0_85088 - 0.03)), Value((o1_85089 + 0.03)), Value((t_85091 - 0.16)), Value((t_85091 + 0.02)), c1_85094}; call(G.ring3_3575, undefined, t189645, uint32_t(9)); });
for (Walk t189646(listed({Value((-9.9)), Value(9.9)})); t189646.next();) { Value s2_85100 = t189646.now();
{
(void)({ const Value t189647[] = {Value((num(add(m3_85086, s2_85100)) - 0.3)), add(add(m3_85086, s2_85100), Value(0.3)), Value((G.P13_3567 - 0.3)), Value((G.P13_3567 + 0.3)), Value(0.15), Value(y_85090), w_85092}; call(box10_85084, undefined, t189647, uint32_t(7)); });
(void)({ const Value t189648[] = {Value((num(add(m3_85086, s2_85100)) - 0.32)), add(add(m3_85086, s2_85100), Value(0.32)), Value((G.P13_3567 - 0.32)), Value((G.P13_3567 + 0.32)), Value(0.15), Value(1.3), c0_85093}; call(box10_85084, undefined, t189648, uint32_t(7)); });
}
}
Value hue3_85096 = listed({c1_85094, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_85093}); double b_85097 = (y_85090 + 0.3); double h4_85098 = (y_85090 + 1.02); double d_85099 = 0.04;
{ double e_85105 = 0.0;
for (; (e_85105 < 18.0); (e_85105 = (e_85105 + 1.0))) {
{
double s2_85106 = ({ double t189650 = (num(m3_85086) - 13.5); (t189650 + (1.5 * e_85105)); });
if ((std::fabs(((s2_85106 + 0.75) - num(m3_85086))) > 3.4)) {
(void)({ Value t189657 = ({ const Value t189651 = T5_85080; ({ const Value t189652[] = {Value((s2_85106 + 1.5)), Value((o0_85088 - d_85099)), Value(b_85097)}; invoke(t189651, NM(126), SITE(124980), t189652, uint32_t(3)); }); }); Value t189658 = ({ const Value t189653 = T5_85080; ({ const Value t189654[] = {Value(s2_85106), Value((o0_85088 - d_85099)), Value(b_85097)}; invoke(t189653, NM(126), SITE(124981), t189654, uint32_t(3)); }); }); Value t189659 = ({ const Value t189655 = T5_85080; ({ const Value t189656[] = {Value((s2_85106 + 0.75)), Value((o0_85088 - d_85099)), Value(h4_85098)}; invoke(t189655, NM(126), SITE(124982), t189656, uint32_t(3)); }); }); f14055(t189657, t189658, t189659, element(hue3_85096, Jmod(e_85105, 3.0)), L3_85082); });
}
}
} }
for (Walk t189660(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t189660.next();) { const Value t189661 = listOf(t189660.now()); Value o_85107 = element(t189661, 0.0); Value e_85108 = element(t189661, 1.0);
(void)({ Value t189668 = ({ const Value t189662 = T5_85080; ({ const Value t189663[] = {Value(((num(m3_85086) - x_85087) - d_85099)), o_85107, Value(b_85097)}; invoke(t189662, NM(126), SITE(124983), t189663, uint32_t(3)); }); }); Value t189669 = ({ const Value t189664 = T5_85080; ({ const Value t189665[] = {Value(((num(m3_85086) - x_85087) - d_85099)), add(o_85107, Value(1.2)), Value(b_85097)}; invoke(t189664, NM(126), SITE(124984), t189665, uint32_t(3)); }); }); Value t189670 = ({ const Value t189666 = T5_85080; ({ const Value t189667[] = {Value(((num(m3_85086) - x_85087) - d_85099)), add(o_85107, Value(0.6)), Value(h4_85098)}; invoke(t189666, NM(126), SITE(124985), t189667, uint32_t(3)); }); }); f14055(t189668, t189669, t189670, element(hue3_85096, e_85108), L3_85082); });
}
return Value(y_85090);
}
// slope 107840
Value w14187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85841 = c[0]; Value X12_85842 = c[1]; Value d0_85843 = c[2]; Value d1_85844 = c[3]; Value y02_85845 = c[4]; Value y12_85846 = c[5]; Value c2_85847 = c[6]; Value t190708 = c[7]; if (t190708.undef()) t190708 = Value(3.0); Value k_85848 = t190708; 
(void)({ const Value t190709 = self; ({ const Value t190710[] = {listed({listed({X02_85841, y02_85845, d0_85843}), listed({X02_85841, y12_85846, d1_85844}), listed({X12_85842, y12_85846, d1_85844}), listed({X12_85842, y02_85845, d0_85843})}), c2_85847, k_85848, Value(1.0)}; invoke(t190709, NM(801), SITE(125633), t190710, uint32_t(4)); }); });
return undefined;
}
// stall 108015
Value w14207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85997 = c[0]; Value d_85998 = c[1]; Value w_85999 = c[2]; Value c2_86000 = c[3]; Value t190983 = c[4]; if (t190983.undef()) t190983 = Value(object()); Value o_86001 = t190983; 
(void)({ const Value t190984 = self; ({ const Value t190985[] = {X_85997, d_85998}; invoke(t190984, NM(54), SITE(125774), t190985, uint32_t(2)); }); });
double y_86002 = 2.45; Value D10_86003 = add(d_85998, Value(2.2));
(void)({ const Value t190986 = self; ({ const Value t190987[] = {X_85997, add(X_85997, w_85999), Value(0.0), Value(2.2), D10_86003, ({ const Value t190988[] = {({ const Value t190989 = get(o_86001, NM(653), SITE(125775)); truthy(t190989) ? t190989 : get(G.C2_3670, NM(87), SITE(125776)); }), Value(0.55)}; call(G.dim8_3669, undefined, t190988, uint32_t(2)); })}; invoke(t190986, NM(367), SITE(125777), t190987, uint32_t(6)); }); });
(void)({ const Value t190990 = self; ({ const Value t190991[] = {X_85997, add(d_85998, Value(0.7)), D10_86003, Value(0.0), Value(2.3), ({ const Value t190992[] = {get(G.C2_3670, NM(87), SITE(125778)), Value(0.6)}; call(G.dim8_3669, undefined, t190992, uint32_t(2)); })}; invoke(t190990, NM(115), SITE(125779), t190991, uint32_t(6)); }); });
(void)({ const Value t190993 = self; ({ const Value t190994[] = {add(X_85997, w_85999), add(d_85998, Value(0.7)), D10_86003, Value(0.0), Value(2.3), ({ const Value t190995[] = {get(G.C2_3670, NM(87), SITE(125780)), Value(0.66)}; call(G.dim8_3669, undefined, t190995, uint32_t(2)); })}; invoke(t190993, NM(115), SITE(125781), t190994, uint32_t(6)); }); });
(void)({ const Value t190996 = self; ({ const Value t190997[] = {add(X_85997, Value((num(w_85999) * (0.3 + (0.4 * num(({ const Value t190998 = self; invoke(t190998, NM(158), SITE(125782), nullptr, uint32_t(0)); }))))))), add(d_85998, Value(1.35)), Value(0.4)}; invoke(t190996, NM(1692), SITE(125783), t190997, uint32_t(3)); }); });
(void)({ const Value t190999 = self; ({ const Value t191000[] = {X_85997, add(X_85997, w_85999), d_85998, add(d_85998, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t191001 = get(o_86001, NM(387), SITE(125784)); truthy(t191001) ? t191001 : get(G.C2_3670, NM(785), SITE(125785)); })}; invoke(t190999, NM(113), SITE(125786), t191000, uint32_t(7)); }); });
Value l_86004 = ({ const Value t191002 = get(o_86001, NM(1056), SITE(125787)); truthy(t191002) ? t191002 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_86005 = Jmax(3.0, Jround((num(w_85999) / 0.55)));
{ double i_86008 = 0.0;
for (; (i_86008 < m3_86005); (i_86008 = (i_86008 + 1.0))) {
(void)({ const Value t191004 = self; ({ const Value t191005[] = {add(X_85997, Value((((i_86008 + 0.12) * num(w_85999)) / m3_86005))), add(X_85997, Value((((i_86008 + 0.88) * num(w_85999)) / m3_86005))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t191006 = self; invoke(t191006, NM(158), SITE(125788), nullptr, uint32_t(0)); }))))), add(d_85998, Value(0.2)), ({ const Value t191007 = self; ({ const Value t191008[] = {l_86004}; invoke(t191007, NM(1063), SITE(125789), t191008, uint32_t(1)); }); })}; invoke(t191004, NM(367), SITE(125790), t191005, uint32_t(6)); }); });
} }
double k_86006 = Jmax(4.0, Jround((num(w_85999) / 0.5))); Value c22_86007 = ({ const Value t191010 = get(o_86001, NM(1726), SITE(125791)); truthy(t191010) ? t191010 : ({ const Value t191009[] = {get(G.C2_3670, NM(1535), SITE(125792)), Value(1.02)}; call(G.dim8_3669, undefined, t191009, uint32_t(2)); }); });
{ double i_86009 = 0.0;
for (; (i_86009 < k_86006); (i_86009 = (i_86009 + 1.0))) {
{
double a2_86010 = ({ double t191013 = (num(X_85997) - 0.15); (t191013 + (({ Value t191012 = add(w_85999, Value(0.3)); (num(t191012) * i_86009); }) / k_86006)); }); double b_86011 = ({ double t191015 = (num(X_85997) - 0.15); (t191015 + (({ Value t191014 = add(w_85999, Value(0.3)); (num(t191014) * (i_86009 + 1.0)); }) / k_86006)); });
(void)({ const Value t191016 = self; ({ const Value t191017[] = {Value(a2_86010), Value(b_86011), Value((num(d_85998) - 0.7)), D10_86003, Value((y_86002 - 0.35)), Value((y_86002 + 0.45)), (truthy(double(i32(i_86009) & i32(1.0))) ? c2_86000 : c22_86007)}; invoke(t191016, NM(445), SITE(125793), t191017, uint32_t(7)); }); });
(void)({ const Value t191018 = self; ({ const Value t191019[] = {Value(a2_86010), Value(b_86011), Value((y_86002 - 0.55)), Value((y_86002 - 0.34)), Value((num(d_85998) - 0.7)), ({ const Value t191020[] = {(truthy(double(i32(i_86009) & i32(1.0))) ? c2_86000 : c22_86007), Value(0.85)}; call(G.dim8_3669, undefined, t191020, uint32_t(2)); })}; invoke(t191018, NM(367), SITE(125794), t191019, uint32_t(6)); }); });
}
} }
(void)({ const Value t191021 = self; ({ const Value t191022[] = {add(X_85997, Value(0.3)), Value((num(add(X_85997, w_85999)) - 0.3)), Value(1.92), Value(1.98), add(d_85998, Value(0.3)), ({ const Value t191023 = get(o_86001, NM(242), SITE(125795)); truthy(t191023) ? t191023 : get(G.C2_3670, NM(287), SITE(125796)); }), Value(2.0)}; invoke(t191021, NM(367), SITE(125797), t191022, uint32_t(7)); }); });
(void)({ const Value t191024 = get(self, NM(288), SITE(125798)); ({ const Value t191025[] = {made(SHAPE(2008), {add(X_85997, Value((num(w_85999) / 2.0))), add(d_85998, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t191024, NM(2), SITE(125799), t191025, uint32_t(1)); }); });
return undefined;
}
// function 108638
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1];  Value X_86507 = c[0]; Value i_86508 = c[1]; Value h4_86509 = c[2]; 
double n3_86510 = (less(({ const Value t191977[] = {Value(1.0)}; call(h4_86509, undefined, t191977, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_86511 = (0.14 * (num(({ const Value t191978[] = {Value(2.0)}; call(h4_86509, undefined, t191978, uint32_t(1)); })) - 0.5));
{ double e_86512 = 0.0;
for (; (e_86512 < n3_86510); (e_86512 = (e_86512 + 1.0))) {
{
Value c2_86513 = ({ Value t191981 = listed({lime_86457, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_86457, ({ const Value t191980[] = {get(G.C2_3670, NM(905), SITE(126223)), Value(1.3)}; call(G.dim8_3669, undefined, t191980, uint32_t(2)); })}); element(t191981, Jmod(num(add(i_86508, Value(e_86512))), 4.0)); });
(void)({ const Value t191982 = K_86453; ({ const Value t191983[] = {({ Value t191984 = add(X_86507, Value(0.34)); add(t191984, Value((0.03 * double(i32(e_86512) & i32(1.0))))); }), Value((0.4 + k_86511)), Value((e_86512 * 0.22)), Value(((e_86512 * 0.22) + 0.2)), Value(0.33), ({ const Value t191985[] = {c2_86513, Value((0.84 + (0.22 * num(({ const Value t191986[] = {Value(3.0), Value(e_86512)}; call(h4_86509, undefined, t191986, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t191985, uint32_t(2)); }), Value((e_86512 == (n3_86510 - 1.0)))}; invoke(t191982, NM(899), SITE(126224), t191983, uint32_t(7)); }); });
if (truthy(({ const bool t191987 = (e_86512 == (n3_86510 - 1.0)); !t191987 ? Value(t191987) : get(K_86453, NM(1760), SITE(126225)); }))) {
(void)({ const Value t191988 = K_86453; ({ const Value t191989[] = {({ Value t191990 = add(X_86507, Value(0.34)); add(t191990, Value((0.03 * double(i32(e_86512) & i32(1.0))))); }), Value((0.4 + k_86511)), Value(((e_86512 * 0.22) + 0.2)), Value(((e_86512 * 0.22) + 0.206)), Value(0.17), ({ const Value t191991[] = {get(G.C2_3670, NM(905), SITE(126226)), Value(0.8)}; call(G.dim8_3669, undefined, t191991, uint32_t(2)); }), Value(1.0)}; invoke(t191988, NM(899), SITE(126227), t191989, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// D10 111575
Value f14552(Value v_87953) { 
return listed({element(v_87953, 0.0), Value((num(element(v_87953, 1.0)) - 7.0)), element(v_87953, 2.0)});
}
// function 111702
Value w14598(const Call& c) { (void)c;   const Value h4_88137 = c.fn->held_()[0];  Value s2_88147 = c[0]; 
return Value((less(s2_88147, add(get(h4_88137, NM(126), SITE(128182)), Value(12.0)), 1) && less(s2_88147, Value((num(get(h4_88137, NM(127), SITE(128183))) - 12.0)), 0)));
}
// falls 111715
Value w14607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88160 = c[0]; Value h4_88161 = c[1]; Value Q6_88162 = c[2]; Value l_88163 = c[3]; const Value t195354 = c[4]; needObject(t195354); Value X_88164 = get(t195354, NM(114), SITE(128184)); Value wide4_88165 = get(t195354, NM(4), SITE(128185)); Value H6_88166 = get(t195354, NM(221), SITE(128186)); Value a2_88167 = c[5]; Value b_88168 = c[6]; 
Value s2_88169 = ({ const Value t195355 = Q6_88162; ({ const Value t195356[] = {X_88164}; invoke(t195355, NM(78), SITE(128187), t195356, uint32_t(1)); }); }); const Value t195357 = k_88160; needObject(t195357); Value F7_88170 = get(t195357, NM(312), SITE(128188)); Value pt_88171 = get(t195357, NM(3215), SITE(128189));
if (((less(s2_88169, a2_88167, 0) || less(s2_88169, b_88168, 3)) || !truthy(get(self, NM(572), SITE(128190))))) {
return undefined;
}
Value f3_88172 = ({ const Value t195358[] = {s2_88169}; call(F7_88170, undefined, t195358, uint32_t(1)); }); double last4_88173 = (num(get(h4_88161, NM(159), SITE(128191))) - 34.0); double e_88174 = (num(wide4_88165) / 2.0); Value side7_88175 = get(Q6_88162, NM(115), SITE(128192)); Value col_88177 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t195359(listed({listed({Value((e_88174 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_88174 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_88174 * 1.1)), Value(2.0), Value(0.3)})})); t195359.next();) { const Value t195360 = listOf(t195359.now()); Value d_88182 = element(t195360, 0.0); Value x_88183 = element(t195360, 1.0); Value c2_88184 = element(t195360, 2.0);
(void)({ const Value t195361 = self; ({ const Value t195362[] = {f14608(Value((-num(d_88182))), x_88183, H6_88166, pt_88171, f3_88172, side7_88175, last4_88173), f14608(d_88182, x_88183, H6_88166, pt_88171, f3_88172, side7_88175, last4_88173), ({ double t195363 = (num(d_88182) * 1.5); f14608(Value(t195363), add(x_88183, Value(3.0)), Value((-0.3)), pt_88171, f3_88172, side7_88175, last4_88173); }), ({ double t195364 = ((-num(d_88182)) * 1.5); f14608(Value(t195364), add(x_88183, Value(3.0)), Value((-0.3)), pt_88171, f3_88172, side7_88175, last4_88173); }), col_88177, c2_88184, c2_88184, Value((num(c2_88184) * 0.45)), Value((num(c2_88184) * 0.45))}; invoke(t195361, NM(984), SITE(128193), t195362, uint32_t(9)); }); });
}
return undefined;
}
// pieces2 112709
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value p_88733 = c[0]; 
(void)(p_88733 = ({ const Value t196172[] = {p_88733}; call(G.ccw_3803, undefined, t196172, uint32_t(1)); }));
return (truthy(({ const Value t196173[] = {p_88733}; call(G.convex_3804, undefined, t196173, uint32_t(1)); })) ? listed({p_88733}) : f4289(p_88733));
}
// left 115840
Value w14864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89169 = c[0]; Value z_89170 = c[1]; 
Value h4_89171 = ({ const Value t197273 = self; ({ const Value t197274[] = {X_89169, z_89170}; invoke(t197273, NM(3250), SITE(129760), t197274, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129762)), NM(123), SITE(129763))) ? ({ const Value t197275 = self; ({ const Value t197276[] = {X_89169, Value((num(z_89170) - 30.0)), h4_89171}; invoke(t197275, NM(3251), SITE(129761), t197276, uint32_t(3)); }); }) : h4_89171);
}
// function 116070
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const double a2_89367 = num(c.fn->held_()[0]);  Value b_89368 = c[0]; 
return Value((((!truthy(get(b_89368, NM(399), SITE(130029))) && less(get(b_89368, NM(480), SITE(130030)), Value(7.0), 1)) && ({ Value t197658 = get(b_89368, NM(78), SITE(130031)); less(t197658, Value(((a2_89367 + G.PIECE_3950) + 130.0)), 0); })) && less(get(b_89368, NM(76), SITE(130032)), Value((a2_89367 - 130.0)), 1)));
}
// seaOf 116835
Value w15025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90035 = c[0]; 
Value W9_90036 = get(get(get(self, NM(4), SITE(131284)), NM(79), SITE(131285)), NM(360), SITE(131286)); const Value t199028 = listOf(({ const Value t199026 = get(self, NM(4), SITE(131287)); ({ const Value t199027[] = {s2_90035}; invoke(t199026, NM(427), SITE(131288), t199027, uint32_t(1)); }); })); Value a2_90037 = element(t199028, 0.0); Value b_90038 = element(t199028, 1.0); Value G17_90039 = get(get(self, NM(79), SITE(131289)), NM(400), SITE(131290)); Value own9_90040 = ({ const Value t199035 = ({ Value t199030; t199030 = ({ const Value t199031 = get(element(G17_90039, a2_90037), NM(448), SITE(131291)); if (t199031.none()) goto L199029; get(t199031, NM(318), SITE(131292)); }); L199029: t199030; }); truthy(t199035) ? t199035 : ({ Value t199033; t199033 = ({ const Value t199034 = get(element(G17_90039, b_90038), NM(448), SITE(131293)); if (t199034.none()) goto L199032; get(t199034, NM(318), SITE(131294)); }); L199032: t199033; }); });
if (truthy(own9_90040)) {
return own9_90040;
}
return (truthy(W9_90036) ? ({ const Value t199038 = ({ const Value t199037 = ({ const Value t199036 = element(W9_90036, a2_90037); truthy(t199036) ? t199036 : element(W9_90036, b_90038); }); truthy(t199037) ? t199037 : element(W9_90036, TX(2)); }); truthy(t199038) ? t199038 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t199039 = get(element(G17_90039, a2_90037), NM(448), SITE(131295)); truthy(t199039) ? t199039 : get(element(G17_90039, b_90038), NM(448), SITE(131296)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// m3 116879
Value f15037(Value q2_90108, Value e_90106) { Globals& G = *now_; 
return add(add(Value((((-({ double t199297 = ({ double t199296 = G.LANE_264; (t199296 * num(get(get(q2_90108, NM(726), SITE(131447)), NM(146), SITE(131448)))); }); (t199297 + (num(get(get(q2_90108, NM(726), SITE(131449)), NM(1345), SITE(131450))) / 2.0)); })) + 1.85) - 0.0)), e_90106), Value(0.0));
}
// r 117149
Value f15092(double e2_90452, Value sd_90419, Box* i_90425, Box* k_90426, Value t_90424) { Globals& G = *now_; 
return ({ const Value t199749[] = {sd_90419, Value((1220.0 + e2_90452)), ({ double t199750 = (num(i_90425->v) * 64.0); add(Value(t199750), k_90426->v); }), Value(double(i32(num(get(t_90424, NM(78), SITE(131851)))) | i32(0.0)))}; call(G.hash_260, undefined, t199749, uint32_t(4)); });
}
// market 117786
Value w15169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91021 = c[0]; Value out10_91022 = c[1]; 
Value c2_91023 = get(i_91021, NM(1730), SITE(133240)); Value V5_91024 = Value(array()); Value S37_91025 = Value(array()); Value G17_91026 = get(i_91021, NM(452), SITE(133241)); double A3_91027 = 0.86; double ca_91028 = std::cos(A3_91027); double sa_91029 = std::sin(A3_91027); Value X2_91030 = get(i_91021, NM(1841), SITE(133242)); double low9_91032 = Jmax(0.0, num(get(c2_91023, NM(257), SITE(133243)))); double v0_91033 = (less(get(c2_91023, NM(257), SITE(133247)), Value(0.0), 0) ? ({ Value t200967 = get(c2_91023, NM(258), SITE(133244)); (num(t200967) / ({ Value t200966 = get(c2_91023, NM(258), SITE(133245)); (num(t200966) - num(get(c2_91023, NM(257), SITE(133246)))); })); }) : 1.0); Value g_91034 = ({ const Value t200968[] = {Value((({ Value t200973 = ({ const Value t200969 = get(self, NM(4), SITE(133248)); ({ const Value t200970[] = {add(get(i_91021, NM(114), SITE(133249)), Value(31.0))}; invoke(t200969, NM(42), SITE(133250), t200970, uint32_t(1)); }); }); (num(t200973) - num(({ const Value t200971 = get(self, NM(4), SITE(133251)); ({ const Value t200972[] = {add(get(i_91021, NM(114), SITE(133252)), Value(19.0))}; invoke(t200971, NM(42), SITE(133253), t200972, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t200968, uint32_t(3)); });
{ double n3_91036 = std::ceil(((num(X2_91030) / num(G17_91026)) - 0.5));
for (; ({ double t200975 = ((n3_91036 + 0.5) * num(G17_91026)); less(Value(t200975), add(X2_91030, Value(50.0)), 0); }); (n3_91036 = (n3_91036 + 1.0))) {
{
double m3_91037 = ((((n3_91036 + 0.5) * num(G17_91026)) - num(X2_91030)) - 25.0); double X_91038 = ({ Value t200976 = add(get(i_91021, NM(114), SITE(133254)), Value(25.0)); (num(t200976) - (num(get(i_91021, NM(115), SITE(133255))) * m3_91037)); }); Value p_91039 = ({ const Value t200977 = self; ({ const Value t200978[] = {Value(X_91038), out10_91022}; invoke(t200977, NM(194), SITE(133256), t200978, uint32_t(2)); }); }); Value o_91040 = (less(get(i_91021, NM(115), SITE(133259)), Value(0.0), 0) ? Value(((-num(get(p_91039, NM(1698), SITE(133257)))) - 6.4)) : add(get(p_91039, NM(1699), SITE(133258)), Value(6.4))); double rise_91041 = ({ Value t200983 = ({ const Value t200979 = get(self, NM(4), SITE(133260)); ({ const Value t200980[] = {add(add(X2_91030, Value(25.0)), Value(m3_91037))}; invoke(t200979, NM(42), SITE(133261), t200980, uint32_t(1)); }); }); (num(t200983) - num(({ const Value t200981 = get(self, NM(4), SITE(133262)); ({ const Value t200982[] = {add(X2_91030, Value(25.0))}; invoke(t200981, NM(42), SITE(133263), t200982, uint32_t(1)); }); }))); }); Value down5_91042 = listed({Value(0.0), Value(0.0)}); Value at15_91043 = Value(function(w15171, "at15", 2, {Value(X_91038), i_91021, Value(ca_91028), out10_91022, o_91040, Value(sa_91029), p_91039, down5_91042, Value(rise_91041), self}, 2)); Value a2_91044 = ({ const Value t200984[] = {Value(((-num(G17_91026)) / 2.0)), Value(0.0)}; call(at15_91043, undefined, t200984, uint32_t(2)); }); Value b_91045 = ({ const Value t200985[] = {Value((num(G17_91026) / 2.0)), Value(1.0)}; call(at15_91043, undefined, t200985, uint32_t(2)); }); Value ua_91046 = f15170(((m3_91037 - (num(G17_91026) / 2.0)) + 0.05), c2_91023); Value ub_91047 = f15170(((m3_91037 + (num(G17_91026) / 2.0)) - 0.05), c2_91023); Value lean5_91048 = listed({Value((num(get(p_91039, NM(146), SITE(133264))) * num(g_91034))), Value(((-num(get(p_91039, NM(160), SITE(133265)))) * num(g_91034)))});
for (Walk t200986(listed({listed({a2_91044, ua_91046, get(c2_91023, NM(257), SITE(133266)), Value(1.0)}), listed({b_91045, ub_91047, get(c2_91023, NM(257), SITE(133267)), Value(1.0)}), listed({b_91045, ub_91047, get(c2_91023, NM(258), SITE(133268)), Value(0.0)}), listed({a2_91044, ua_91046, get(c2_91023, NM(257), SITE(133269)), Value(1.0)}), listed({b_91045, ub_91047, get(c2_91023, NM(258), SITE(133270)), Value(0.0)}), listed({a2_91044, ua_91046, get(c2_91023, NM(258), SITE(133271)), Value(0.0)})})); t200986.next();) { const Value t200987 = listOf(t200986.now()); Value q2_91054 = element(t200987, 0.0); Value e_91055 = element(t200987, 1.0); Value y_91056 = element(t200987, 2.0); Value v_91057 = element(t200987, 3.0);
(void)({ const Value t200988 = V5_91024; ({ const Value t200989[] = {element(q2_91054, 0.0), add(element(q2_91054, 1.0), y_91056), element(q2_91054, 2.0), e_91055, v_91057}; invoke(t200988, NM(2), SITE(133272), t200989, uint32_t(5)); }); });
}
for (Walk t200990(listed({listed({a2_91044, ua_91046, Value(1.0)}), listed({b_91045, ub_91047, Value(1.0)}), listed({b_91045, ub_91047, Value(0.0)}), listed({a2_91044, ua_91046, Value(1.0)}), listed({b_91045, ub_91047, Value(0.0)}), listed({a2_91044, ua_91046, Value(0.0)})})); t200990.next();) { const Value t200991 = listOf(t200990.now()); Value q2_91058 = element(t200991, 0.0); Value e_91059 = element(t200991, 1.0); Value v_91060 = element(t200991, 2.0);
(void)({ const Value t200992 = S37_91025; ({ Arr* t200993 = array(6); spread(t200993, q2_91058); t200993->push(e_91059); t200993->push(Value((truthy(v_91060) ? v0_91033 : 0.0))); t200993->push(Value(0.0)); t200993->push((truthy(v_91060) ? Value(low9_91032) : get(c2_91023, NM(258), SITE(133273)))); spread(t200993, lean5_91048); const Value t200993r = invoke(t200992, NM(2), SITE(133274), t200993->a, uint32_t(t200993->n)); keep(t200993); t200993r; }); });
}
double w_91049 = ({ Value t200994 = element(down5_91042, 0.0); Jmin(num(t200994), num(element(down5_91042, 1.0))); });
if ((w_91049 < (-0.04))) {
(void)({ const Value t200995 = self; ({ const Value t200996[] = {V5_91024, element(a2_91044, 0.0), element(a2_91044, 2.0), ua_91046, element(b_91045, 0.0), element(b_91045, 2.0), ub_91047, Value(((num(({ Value t200997 = element(a2_91044, 1.0); add(t200997, element(b_91045, 1.0)); })) / 2.0) + rise_91041)), ({ double t200999 = (num(({ Value t200998 = element(a2_91044, 1.0); add(t200998, element(b_91045, 1.0)); })) / 2.0); add(Value(t200999), get(c2_91023, NM(257), SITE(133275))); }), Value((w_91049 - 0.2)), c2_91023}; invoke(t200995, NM(98), SITE(133276), t200996, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_91024, SITE(133277)))) {
{
(void)({ const Value t201003 = ({ const Value t201000 = get(self, NM(339), SITE(133278)); ({ const Value t201001[] = {TX(2495), ({ const Value t201002[] = {V5_91024}; construct(global(NM(540), SITE(133279)), t201002, uint32_t(1)); })}; invoke(t201000, NM(1797), SITE(133280), t201001, uint32_t(2)); }); }); set(i_91021, NM(265), t201003, SITE(133281)); t201003; });
(void)({ const Value t201007 = ({ const Value t201004 = get(self, NM(339), SITE(133282)); ({ const Value t201005[] = {TX(288), ({ const Value t201006[] = {S37_91025}; construct(global(NM(540), SITE(133283)), t201006, uint32_t(1)); })}; invoke(t201004, NM(1797), SITE(133284), t201005, uint32_t(2)); }); }); set(i_91021, NM(586), t201007, SITE(133285)); t201007; });
}
}
return undefined;
}
// making 118009
static Sleeper g15198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_91198 = c[0]; 
Box* kind3_91209 = box();
Value c2_91199 = get(self, NM(160), SITE(133642)); const Value t201358 = q2_91198; needObject(t201358); Value a2_91200 = get(t201358, NM(126), SITE(133643)); Value W9_91201 = get(t201358, NM(924), SITE(133644)); Value H6_91202 = get(t201358, NM(221), SITE(133645)); Value F7_91203 = get(t201358, NM(312), SITE(133646)); Value B13_91204 = (truthy(({ const Value t201361 = get(self, NM(119), SITE(133652)); !truthy(t201361) ? t201361 : Value((std::fabs(({ Value t201360 = get(get(q2_91198, NM(152), SITE(133653)), NM(78), SITE(133654)); (num(t201360) - num(get(get(self, NM(119), SITE(133655)), NM(54), SITE(133656)))); })) < 6000.0)); })) ? get(self, NM(119), SITE(133647)) : ({ const Value t201359 = made(SHAPE(2110), {a2_91200, Value(0.0), get(get(q2_91198, NM(152), SITE(133648)), NM(78), SITE(133649)), construct(global(NM(423), SITE(133650)), nullptr, uint32_t(0))}); set(self, NM(119), t201359, SITE(133651)); t201359; }));
(void)({ const Value t201362 = B13_91204; const Value t201364 = get(t201362, NM(1226), SITE(133657)); const Value t201365 = add(t201364, ({ const Value t201366[] = {Value((num(a2_91200) - num(get(B13_91204, NM(126), SITE(133658)))))}; call(G.wrap_3990, undefined, t201366, uint32_t(1)); })); set(t201362, NM(1226), t201365, SITE(133659)); t201365; });
(void)({ const Value t201367 = a2_91200; set(B13_91204, NM(126), t201367, SITE(133660)); t201367; });
(void)({ const Value t201368 = get(get(q2_91198, NM(152), SITE(133661)), NM(78), SITE(133662)); set(B13_91204, NM(54), t201368, SITE(133663)); t201368; });
Value stay_91205 = made(SHAPE(2111), {get(B13_91204, NM(78), SITE(133664)), get(B13_91204, NM(1226), SITE(133665)), get(get(q2_91198, NM(152), SITE(133666)), NM(78), SITE(133667)), get(B13_91204, NM(775), SITE(133668)), ({ const Value t201369 = get(get(q2_91198, NM(152), SITE(133669)), NM(154), SITE(133670)); truthy(t201369) ? t201369 : Value(0.0); }), Value(array())}); double low9_91206 = (({ double t201370 = (num(H6_91202) - (G.DOWN_3988 * num(F7_91203))); (t201370 + ((num(F7_91203) / 30.0) * 4.6)); }) / num(H6_91202));
if ((!equal(get(self, NM(924), SITE(133671)), W9_91201) || !equal(get(self, NM(221), SITE(133672)), H6_91202))) {
{
(void)({ const Value t201371 = W9_91201; set(self, NM(924), t201371, SITE(133673)); t201371; });
(void)({ const Value t201372 = H6_91202; set(self, NM(221), t201372, SITE(133674)); t201372; });
(void)({ const Value t201373 = W9_91201; set(get(c2_91199, NM(1535), SITE(133675)), NM(29), t201373, SITE(133676)); t201373; });
(void)({ const Value t201374 = H6_91202; set(get(c2_91199, NM(1535), SITE(133677)), NM(42), t201374, SITE(133678)); t201374; });
}
}
Box* r_91207 = box(undefined);
Value one9_91208 = Value(function(w15199, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_91209), 0), stay_91205, c2_91199, W9_91201, H6_91202, q2_91198, F7_91203, a2_91200, Value(low9_91206), Value(reinterpret_cast<uint64_t>(r_91207), 0), self}, 2)); kind3_91209->v = get(({ const Value t201375[] = {get(self, NM(4), SITE(133679))}; call(G.heavenOf_1694, undefined, t201375, uint32_t(1)); }), NM(1189), SITE(133680));
Value d0_91210 = Value(0.0);
{ double i_91221 = 0.0;
for (; (i_91221 < 40.0); (i_91221 = (i_91221 + 1.0))) {
{
(void)({ const Value t201377[] = {Value(true)}; call(one9_91208, undefined, t201377, uint32_t(1)); });
if (((i_91221 > 1.0) && !truthy(get(({ const Value t201378[] = {get(self, NM(4), SITE(133681))}; call(G.heavenOf_1694, undefined, t201378, uint32_t(1)); }), NM(1067), SITE(133682))))) {
break;
}
(void)({ Value t201379 = d0_91210; if (!truthy(t201379)) { t201379 = ({ const Value t201381 = get(({ const Value t201380[] = {get(self, NM(4), SITE(133683))}; call(G.heavenOf_1694, undefined, t201380, uint32_t(1)); }), NM(2951), SITE(133684)); truthy(t201381) ? t201381 : Value(1.0); }); d0_91210 = t201379; } t201379; });
(void)(co_await Rest{Value(({ double t201385 = (0.05 + (0.15 * (1.0 - ({ Value t201383 = get(({ const Value t201382[] = {get(self, NM(4), SITE(133685))}; call(G.heavenOf_1694, undefined, t201382, uint32_t(1)); }), NM(2951), SITE(133686)); (num(t201383) / num(d0_91210)); })))); (t201385 + ({ double t201384 = (0.3 * i_91221); (t201384 / (i_91221 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(133687)), NM(79), SITE(133688)), NM(996), SITE(133689)))) {
{
(void)(co_await Each{({ const Value t201387 = ({ const Value t201386[] = {get(self, NM(4), SITE(133690))}; call(G.heavenOf_1694, undefined, t201386, uint32_t(1)); }); invoke(t201387, NM(3307), SITE(133691), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_91208, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t201390 = ({ const bool t201388 = !truthy(get(self, NM(1385), SITE(133692))); t201388 ? Value(t201388) : get(q2_91198, NM(1313), SITE(133693)); }); truthy(t201390) ? t201390 : Value((std::fabs(({ Value t201389 = get(get(q2_91198, NM(152), SITE(133694)), NM(78), SITE(133695)); (num(t201389) - num(get(get(self, NM(1385), SITE(133696)), NM(78), SITE(133697)))); })) > 5200.0)); }))) {
(void)({ const Value t201391 = made(SHAPE(2112), {get(get(q2_91198, NM(152), SITE(133698)), NM(78), SITE(133699)), a2_91200}); set(self, NM(1385), t201391, SITE(133700)); t201391; });
}
double off3_91211 = ((-num(({ const Value t201392[] = {Value((num(a2_91200) - num(get(get(self, NM(1385), SITE(133701)), NM(126), SITE(133702)))))}; call(G.wrap_3990, undefined, t201392, uint32_t(1)); }))) * num(F7_91203));
double top3_91212 = Jmax(0.0, std::floor(({ Value t201393 = get(r_91207->v, NM(776), SITE(133703)); (num(t201393) - (0.62 * num(F7_91203))); }))); double HH2_91213 = (num(H6_91202) - top3_91212); Value far7_91214 = ({ const Value t201395 = self; Value t201394 = get(t201395, NM(363), SITE(133704)); if (!truthy(t201394)) { t201394 = ({ const Value t201398 = ({ const Value t201396 = global(NM(5), SITE(133706)); ({ const Value t201397[] = {TX(19)}; invoke(t201396, NM(41), SITE(133707), t201397, uint32_t(1)); }); }); ({ const Value t201399[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t201398, NM(43), SITE(133708), t201399, uint32_t(2)); }); }); set(t201395, NM(363), t201394, SITE(133705)); } t201394; });
if ((!equal(get(get(far7_91214, NM(1535), SITE(133709)), NM(29), SITE(133710)), W9_91201) || !equal(get(get(far7_91214, NM(1535), SITE(133711)), NM(42), SITE(133712)), Value(HH2_91213)))) {
{
(void)({ const Value t201400 = W9_91201; set(get(far7_91214, NM(1535), SITE(133713)), NM(29), t201400, SITE(133714)); t201400; });
(void)({ const double t201401 = HH2_91213; set(get(far7_91214, NM(1535), SITE(133715)), NM(42), Value(t201401), SITE(133716)); t201401; });
}
} else {
{
(void)({ const Value t201402 = far7_91214; ({ const Value t201403[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201402, NM(568), SITE(133717), t201403, uint32_t(6)); }); });
(void)({ const Value t201404 = far7_91214; ({ const Value t201405[] = {Value(0.0), Value(0.0), W9_91201, Value(HH2_91213)}; invoke(t201404, NM(1835), SITE(133718), t201405, uint32_t(4)); }); });
}
}
(void)({ Value t201407 = made(SHAPE(1990), {Value(0.0), Value((-top3_91212)), W9_91201, H6_91202}); Value t201408 = get(self, NM(4), SITE(133719)); f2082(far7_91214, t201407, t201408, ({ Obj* t201406 = object(15); copyInto(t201406, get(q2_91198, NM(152), SITE(133720))); t201406->put(NM(154), get(self, NM(2077), SITE(133721))); t201406->put(NM(78), get(get(self, NM(1385), SITE(133722)), NM(78), SITE(133723))); t201406->put(NM(1376), null); t201406->put(NM(54), Value(0.5)); t201406->put(NM(176), Value((num(F7_91203) / 30.0))); t201406->put(NM(1377), Value(1.0)); t201406->put(NM(218), Value(0.0)); t201406->put(NM(122), Value(0.0)); t201406->put(NM(706), Value(0.0)); t201406->put(NM(348), a2_91200); t201406->put(NM(322), TX(1848)); t201406->put(NM(15), Value(true)); t201406->put(NM(896), Value(off3_91211)); t201406->put(NM(479), Value(low9_91206)); Value{t201406}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_91215 = Value(function(w15200, "sheet10", 2, {self}, 2));
Value all6_91216 = ({ const Value t201410 = self; Value t201409 = get(t201410, NM(1827), SITE(133724)); if (!truthy(t201409)) { t201409 = construct(global(NM(483), SITE(133726)), nullptr, uint32_t(0)); set(t201410, NM(1827), t201409, SITE(133725)); } t201409; }); Value clouds2_91217 = Value(array()); Value old3_91218 = ({ const Value t201412 = self; Value t201411 = get(t201412, NM(87), SITE(133727)); if (!truthy(t201411)) { t201411 = Value(array()); set(t201412, NM(87), t201411, SITE(133728)); } t201411; });
{ Value i_91227 = lengthOf(old3_91218, SITE(133729));
for (; truthy(({ const double t201414 = num(i_91227); i_91227 = Value((t201414 - 1.0)); t201414; })); ) {
if (!truthy(({ Value t201416; t201416 = ({ const Value t201417 = get(q2_91198, NM(673), SITE(133730)); if (t201417.none()) goto L201415; ({ const Value t201418[] = {get(element(old3_91218, i_91227), NM(50), SITE(133731))}; invoke(t201417, NM(306), SITE(133732), t201418, uint32_t(1)); }); }); L201415: t201416; }))) {
{
(void)({ const Value t201419 = get(self, NM(339), SITE(133733)); ({ const Value t201420[] = {element(old3_91218, i_91227)}; invoke(t201419, NM(1070), SITE(133734), t201420, uint32_t(1)); }); });
(void)({ const Value t201421 = old3_91218; ({ const Value t201422[] = {i_91227, Value(1.0)}; invoke(t201421, NM(344), SITE(133735), t201422, uint32_t(2)); }); });
}
}
} }
for (Walk t201423(get(stay_91205, NM(75), SITE(133736))); t201423.next();) { Value e_91228 = t201423.now();
{
Value p_91229 = get(e_91228, NM(726), SITE(133737));
if (!truthy(get(p_91229, NM(831), SITE(133738)))) {
continue;
}
if ((({ Value t201424 = get(p_91229, NM(2162), SITE(133739)); !equal(t201424, get(p_91229, NM(54), SITE(133740))); }) || !truthy(get(p_91229, NM(1358), SITE(133741))))) {
{
Value t_91230 = ({ const Value t201425 = get(self, NM(339), SITE(133742)); ({ const Value t201426[] = {get(p_91229, NM(783), SITE(133743)), get(p_91229, NM(1190), SITE(133744)), Value(false)}; invoke(t201425, NM(1358), SITE(133745), t201426, uint32_t(3)); }); });
(void)({ const Value t201427 = get(self, NM(339), SITE(133746)); ({ const Value t201428[] = {t_91230, get(p_91229, NM(831), SITE(133747)), Value(0.0), Value(0.0), Value(false)}; invoke(t201427, NM(182), SITE(133748), t201428, uint32_t(5)); }); });
if (truthy(get(p_91229, NM(1358), SITE(133749)))) {
(void)({ const Value t201429 = old3_91218; ({ const Value t201430[] = {get(p_91229, NM(1358), SITE(133750))}; invoke(t201429, NM(2), SITE(133751), t201430, uint32_t(1)); }); });
}
(void)({ const Value t201431 = t_91230; set(p_91229, NM(1358), t201431, SITE(133752)); t201431; });
(void)({ const Value t201432 = get(p_91229, NM(54), SITE(133753)); set(p_91229, NM(2162), t201432, SITE(133754)); t201432; });
(void)({ const Value t201433 = all6_91216; ({ const Value t201434[] = {p_91229}; invoke(t201433, NM(241), SITE(133755), t201434, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_91217, SITE(133756))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t201435 = clouds2_91217; ({ const Value t201436[] = {made(SHAPE(2113), {get(e_91228, NM(50), SITE(133757)), get(get(p_91229, NM(1358), SITE(133758)), NM(50), SITE(133759)), get(e_91228, NM(1238), SITE(133760)), get(e_91228, NM(139), SITE(133761)), get(e_91228, NM(1233), SITE(133762)), get(e_91228, NM(4), SITE(133763)), get(e_91228, NM(203), SITE(133764)), get(e_91228, NM(301), SITE(133765)), get(e_91228, NM(254), SITE(133766)), get(e_91228, NM(189), SITE(133767)), get(e_91228, NM(1211), SITE(133768))})}; invoke(t201435, NM(2), SITE(133769), t201436, uint32_t(1)); }); });
}
}
for (Walk t201437(all6_91216); t201437.next();) { Value p_91231 = t201437.now();
if (!truthy(get(p_91231, NM(831), SITE(133770)))) {
{
if (truthy(get(p_91231, NM(1358), SITE(133771)))) {
(void)({ const Value t201438 = old3_91218; ({ const Value t201439[] = {get(p_91231, NM(1358), SITE(133772))}; invoke(t201438, NM(2), SITE(133773), t201439, uint32_t(1)); }); });
}
(void)({ const Value t201440 = null; set(p_91231, NM(1358), t201440, SITE(133774)); t201440; });
(void)({ const Value t201441 = all6_91216; ({ const Value t201442[] = {p_91231}; invoke(t201441, NM(528), SITE(133775), t201442, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2114), {({ const Value t201443[] = {get(self, NM(164), SITE(133776)), get(c2_91199, NM(1535), SITE(133777))}; call(sheet10_91215, undefined, t201443, uint32_t(2)); }), a2_91200, get(r_91207->v, NM(776), SITE(133778)), W9_91201, H6_91202, F7_91203, ({ const Value t201444[] = {({ const Value t201446 = self; Value t201445 = get(t201446, NM(3309), SITE(133779)); if (!truthy(t201445)) { t201445 = Value(array()); set(t201446, NM(3309), t201445, SITE(133780)); } t201445; }), get(far7_91214, NM(1535), SITE(133781))}; call(sheet10_91215, undefined, t201444, uint32_t(2)); }), Value(top3_91212), Value(HH2_91213), clouds2_91217, get(get(q2_91198, NM(152), SITE(133782)), NM(78), SITE(133783)), ({ const Value t201448 = get(({ const Value t201447[] = {get(self, NM(4), SITE(133784))}; call(G.heavenOf_1694, undefined, t201447, uint32_t(1)); }), NM(1292), SITE(133785)); truthy(t201448) ? t201448 : listed({Value(0.0), Value(0.0)}); })});
}
Value w15198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g15198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// path3 118383
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value d_91353 = c[0]; 
Value p_91354 = ({ const Value t201919 = G.kept10_4000; ({ const Value t201920[] = {d_91353}; invoke(t201919, NM(197), SITE(134275), t201920, uint32_t(1)); }); });
if (!truthy(p_91354)) {
{
if (less(get(G.kept10_4000, NM(198), SITE(134276)), Value(4000.0), 1)) {
(void)({ const Value t201921 = G.kept10_4000; invoke(t201921, NM(199), SITE(134277), nullptr, uint32_t(0)); });
}
Value a2_91355 = ({ const Value t201922[] = {d_91353}; construct(global(NM(397), SITE(134278)), t201922, uint32_t(1)); }); Value b_91356 = construct(global(NM(397), SITE(134279)), nullptr, uint32_t(0));
(void)({ const Value t201923 = b_91356; ({ const Value t201924[] = {a2_91355, G.M6_3999}; invoke(t201923, NM(2747), SITE(134280), t201924, uint32_t(2)); }); });
Value both_91357 = ({ const Value t201925[] = {a2_91355}; construct(global(NM(397), SITE(134281)), t201925, uint32_t(1)); });
(void)({ const Value t201926 = both_91357; ({ const Value t201927[] = {b_91356}; invoke(t201926, NM(2747), SITE(134282), t201927, uint32_t(1)); }); });
(void)({ const Value t201928 = G.kept10_4000; ({ const Value t201929[] = {d_91353, (p_91354 = listed({a2_91355, both_91357, b_91356}))}; invoke(t201928, NM(200), SITE(134283), t201929, uint32_t(2)); }); });
}
}
return p_91354;
}
// g 118461
Value w15240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91408 = c[0]; Value y02_91409 = c[1]; Value y12_91410 = c[2]; Value stops2_91411 = c[3]; 
if (truthy(({ const Value t202036 = get(self, NM(1203), SITE(134351)); !truthy(t202036) ? t202036 : ({ const Value t202034 = stops2_91411; ({ const Value t202035[] = {Value(function(w15241, "", 1, {}, 2))}; invoke(t202034, NM(56), SITE(134352), t202035, uint32_t(1)); }); }); }))) {
(void)({ const Value t202038 = element(({ const Value t202037[] = {d_91408}; call(G.path3_4003, undefined, t202037, uint32_t(1)); }), 0.0); set(self, NM(90), t202038, SITE(134353)); t202038; });
}
(void)({ const Value t202039 = self; ({ const Value t202040[] = {element(({ const Value t202041[] = {d_91408}; call(G.path3_4003, undefined, t202041, uint32_t(1)); }), 0.0), ({ const Value t202042 = get(self, NM(160), SITE(134354)); ({ const Value t202043[] = {Value(0.0), y02_91409, Value(0.0), y12_91410}; invoke(t202042, NM(295), SITE(134355), t202043, uint32_t(4)); }); }), stops2_91411}; invoke(t202039, NM(3336), SITE(134356), t202040, uint32_t(3)); }); });
return undefined;
}
// lamp 118488
Value w15249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_91439 = c[0]; Value d_91440 = c[1]; Value t202083 = c[2]; if (t202083.undef()) t202083 = (equal(kind3_91439, TX(1937)) ? TX(365) : (truthy(({ const Value t202084 = regex(TX(8998), ""); ({ const Value t202085[] = {kind3_91439}; invoke(t202084, NM(231), SITE(134392), t202085, uint32_t(1)); }); })) ? TX(46) : TX(1681))); Value col_91441 = t202083; 
Value p_91442 = ({ Value t202087 = ({ const Value t202086[] = {d_91440}; call(G.path3_4003, undefined, t202086, uint32_t(1)); }); element(t202087, (equal(kind3_91439, TX(362)) ? 0.0 : 1.0)); }); Value raw_91443 = (equal(Value(kindOf(col_91441)), TX(112)) ? element(get(self, NM(164), SITE(134393)), col_91441) : col_91441); Value glass3_91444 = ({ const Value t202088[] = {raw_91443, get(get(self, NM(164), SITE(134394)), NM(6), SITE(134395)), Value(1.0)}; call(G.ruby_931, undefined, t202088, uint32_t(3)); }); bool red_91445 = !equal(glass3_91444, raw_91443); Value on13_91446 = (equal(get(get(self, NM(143), SITE(134398)), NM(225), SITE(134399)), TX(9000)) ? Value(1.0) : ({ const Value t202092 = ({ Value t202090; t202090 = ({ const Value t202091 = get(get(self, NM(143), SITE(134396)), NM(225), SITE(134397)); if (t202091.none()) goto L202089; element(t202091, (equal(kind3_91439, TX(47)) ? TX(192) : (equal(kind3_91439, TX(362)) ? TX(4964) : (equal(kind3_91439, TX(8999)) ? TX(212) : kind3_91439)))); }); L202089: t202090; }); truthy(t202092) ? t202092 : Value(0.0); }));
(void)({ const bool t202093 = true; set(self, NM(240), Value(t202093), SITE(134400)); t202093; });
(void)({ const Value t202094 = self; ({ const Value t202095[] = {p_91442, glass3_91444, Value(1.0)}; invoke(t202094, NM(3335), SITE(134401), t202095, uint32_t(3)); }); });
if (red_91445) {
(void)({ const Value t202096 = self; ({ const Value t202097[] = {p_91442, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t202096, NM(49), SITE(134402), t202097, uint32_t(4)); }); });
} else {
(void)({ const Value t202098 = self; ({ const Value t202099[] = {p_91442, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t202098, NM(49), SITE(134403), t202099, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(143), SITE(134404)), NM(507), SITE(134405)))) {
{
Value n3_91447 = ({ const Value t202100[] = {d_91440}; call(G.nums2_4004, undefined, t202100, uint32_t(1)); }); Value x_91448 = ({ const Value t202101 = n3_91447; ({ const Value t202102[] = {Value(function(w15250, "", 2, {}, 2))}; invoke(t202101, NM(53), SITE(134406), t202102, uint32_t(1)); }); }); Value y_91449 = ({ const Value t202103 = n3_91447; ({ const Value t202104[] = {Value(function(w15251, "", 2, {}, 2))}; invoke(t202103, NM(53), SITE(134407), t202104, uint32_t(1)); }); });
(void)({ const Value t202105 = get(get(self, NM(143), SITE(134408)), NM(507), SITE(134409)); ({ const Value t202106[] = {made(SHAPE(2121), {kind3_91439, ({ const Value t202117 = ({ const Value t202107 = self; ({ const Value t202108[] = {d_91440}; invoke(t202107, NM(113), SITE(134410), t202108, uint32_t(1)); }); }); truthy(t202117) ? t202117 : listed({({ const Value t202109 = global(NM(14), SITE(134411)); ({ Arr* t202110 = array(1); spread(t202110, x_91448); const Value t202110r = invoke(t202109, NM(252), SITE(134412), t202110->a, uint32_t(t202110->n)); keep(t202110); t202110r; }); }), ({ const Value t202111 = global(NM(14), SITE(134413)); ({ Arr* t202112 = array(1); spread(t202112, y_91449); const Value t202112r = invoke(t202111, NM(252), SITE(134414), t202112->a, uint32_t(t202112->n)); keep(t202112); t202112r; }); }), ({ const Value t202113 = global(NM(14), SITE(134415)); ({ Arr* t202114 = array(1); spread(t202114, x_91448); const Value t202114r = invoke(t202113, NM(251), SITE(134416), t202114->a, uint32_t(t202114->n)); keep(t202114); t202114r; }); }), ({ const Value t202115 = global(NM(14), SITE(134417)); ({ Arr* t202116 = array(1); spread(t202116, y_91449); const Value t202116r = invoke(t202115, NM(251), SITE(134418), t202116->a, uint32_t(t202116->n)); keep(t202116); t202116r; }); })}); })})}; invoke(t202105, NM(2), SITE(134419), t202106, uint32_t(1)); }); });
}
}
if (less(on13_91446, Value(0.01), 1)) {
{
(void)({ const Value t202118 = self; ({ const Value t202119[] = {p_91442, element(G.GLOW_4009, kind3_91439), on13_91446}; invoke(t202118, NM(3335), SITE(134420), t202119, uint32_t(3)); }); });
(void)({ const Value t202120 = self; ({ const Value t202121[] = {p_91442, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_91439, TX(192)) || (equal(kind3_91439, TX(47)) && !truthy(({ Value t202123; t202123 = ({ const Value t202124 = get(get(self, NM(143), SITE(134421)), NM(225), SITE(134422)); if (t202124.none()) goto L202122; get(t202124, NM(666), SITE(134423)); }); L202122: t202123; })))) ? 0.04 : 0.12) * num(on13_91446)))}; invoke(t202120, NM(3335), SITE(134424), t202121, uint32_t(3)); }); });
}
}
(void)({ const bool t202125 = false; set(self, NM(240), Value(t202125), SITE(134425)); t202125; });
return undefined;
}
// wheel 118534
Value w15255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91467 = c[0]; Value r_91468 = c[1]; Value w_91469 = c[2]; 
double a2_91470 = (num(x_91467) - (num(w_91469) / 2.0)); Value b_91471 = add(x_91467, Value((num(w_91469) / 2.0))); double q2_91472 = Jmin(4.0, (num(w_91469) * 0.16)); Value d_91473 = glue({TX(260), Value(a2_91470), TX(1), Value(q2_91472), TX(261), Value(a2_91470), TX(2687), Value((a2_91470 + q2_91472)), TX(6776), Value((num(b_91471) - q2_91472)), TX(6764), b_91471, TX(2687), b_91471, TX(1), Value(q2_91472), TX(241), b_91471, TX(1), Value(((2.0 * num(r_91468)) - q2_91472)), TX(261), b_91471, TX(1), Value((2.0 * num(r_91468))), TX(231), Value((num(b_91471) - q2_91472)), TX(1), Value((2.0 * num(r_91468))), TX(241), Value((a2_91470 + q2_91472)), TX(1), Value((2.0 * num(r_91468))), TX(261), Value(a2_91470), TX(1), Value((2.0 * num(r_91468))), TX(231), Value(a2_91470), TX(1), Value(((2.0 * num(r_91468)) - q2_91472)), TX(262)});
(void)({ const Value t202160 = self; ({ const Value t202161[] = {d_91473, TX(2621)}; invoke(t202160, NM(127), SITE(134443), t202161, uint32_t(2)); }); });
{ double i_91474 = 1.0;
for (; (i_91474 < 5.0); (i_91474 = (i_91474 + 1.0))) {
(void)({ const Value t202163 = self; ({ const Value t202164[] = {glue({TX(260), ({ const Value t202165[] = {Value(a2_91470), b_91471, Value((i_91474 / 5.0))}; call(G.mix10_4005, undefined, t202165, uint32_t(3)); }), TX(9001), ({ const Value t202166[] = {Value(a2_91470), b_91471, Value((i_91474 / 5.0))}; call(G.mix10_4005, undefined, t202166, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_91468)) - 2.0))}), Value(0.7), TX(242), Value(0.9)}; invoke(t202163, NM(570), SITE(134444), t202164, uint32_t(4)); }); });
} }
return undefined;
}
// face 120426
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91722 = c[0]; 
if (equal(get(get(P15_91722, NM(143), SITE(134646)), NM(734), SITE(134647)), TX(606))) {
(void)({ const Value t202811[] = {P15_91722, G.PATROL_4064}; call(G.livery_4058, undefined, t202811, uint32_t(2)); });
}
return undefined;
}
// nose 120493
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91731 = c[0]; 
(void)({ Value t202880 = ({ const Value t202879[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_4024, undefined, t202879, uint32_t(4)); }); f4912(P15_91731, t202880, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t202881 = P15_91731; ({ const Value t202882[] = {({ const Value t202883[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov2_4026, undefined, t202883, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.8)}; invoke(t202881, NM(570), SITE(134673), t202882, uint32_t(4)); }); });
(void)({ const Value t202884 = P15_91731; ({ const Value t202885[] = {TX(1937), ({ const Value t202886[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_4024, undefined, t202886, uint32_t(4)); })}; invoke(t202884, NM(287), SITE(134674), t202885, uint32_t(2)); }); });
Value d_91732 = ({ const Value t202887[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202887, uint32_t(7)); });
(void)({ const Value t202888[] = {P15_91731, d_91732, Value(58.0), Value(72.0)}; call(G.hole2_4050, undefined, t202888, uint32_t(4)); });
(void)({ const Value t202889[] = {P15_91731, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2619), Value(0.6)}; call(G.slats_4049, undefined, t202889, uint32_t(8)); });
(void)({ const Value t202890 = P15_91731; ({ const Value t202891[] = {d_91732, Value(1.2), TX(363), Value(0.8)}; invoke(t202890, NM(204), SITE(134675), t202891, uint32_t(4)); }); });
(void)({ const Value t202892[] = {P15_91731, ({ const Value t202893[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t202893, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_4050, undefined, t202892, uint32_t(4)); });
if (equal(({ const Value t202894 = get(get(P15_91731, NM(143), SITE(134676)), NM(734), SITE(134677)); truthy(t202894) ? t202894 : TX(599); }), TX(599))) {
{
(void)({ const Value t202895 = P15_91731; ({ const Value t202896[] = {({ const Value t202897[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4026, undefined, t202897, uint32_t(3)); }), G.RDD_4061}; invoke(t202895, NM(127), SITE(134678), t202896, uint32_t(2)); }); });
(void)({ const Value t202898 = P15_91731; ({ const Value t202899[] = {({ const Value t202900[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4026, undefined, t202900, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t202898, NM(570), SITE(134679), t202899, uint32_t(4)); }); });
}
}
return undefined;
}
// first 122648
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92105 = c[0]; Value back5_92106 = c[1]; 
if (!truthy(back5_92106)) {
{
Value v_92107 = ({ const Value t205132[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_4024, undefined, t205132, uint32_t(6)); });
(void)({ const Value t205133 = P15_92105; ({ const Value t205134[] = {v_92107, TX(363)}; invoke(t205133, NM(202), SITE(135322), t205134, uint32_t(2)); }); });
(void)({ const Value t205135 = P15_92105; ({ const Value t205136[] = {v_92107, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.3), TX(263), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.25)}), listed({Value(0.75), TX(263), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t205135, NM(266), SITE(135323), t205136, uint32_t(4)); }); });
(void)({ const Value t205137 = P15_92105; ({ const Value t205138[] = {v_92107, Value(0.8), TX(242), Value(0.6)}; invoke(t205137, NM(204), SITE(135324), t205138, uint32_t(4)); }); });
}
}
return undefined;
}
// first 122879
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92158 = c[0]; 
(void)({ const Value t205363[] = {P15_92158, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_4116, undefined, t205363, uint32_t(4)); });
return undefined;
}
// back 122881
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92159 = c[0]; 
(void)({ const Value t205364[] = {P15_92159, ({ const Value t205365[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t205365, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_4068, undefined, t205364, uint32_t(5)); });
(void)({ const Value t205366 = P15_92159; ({ const Value t205367[] = {({ const Value t205368[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx2_4025, undefined, t205368, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t205366, NM(204), SITE(135396), t205367, uint32_t(4)); }); });
(void)({ const Value t205369[] = {P15_92159}; call(G.bare3_4117, undefined, t205369, uint32_t(1)); });
return undefined;
}
// over 122999
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92190 = c[0]; Value back5_92191 = c[1]; 
if (!truthy(back5_92191)) {
return undefined;
}
for (Walk t205513(listed({Value(34.0)})); t205513.next();) { Value x_92192 = t205513.now();
{
(void)({ const Value t205514 = P15_92190; ({ const Value t205515[] = {glue({TX(260), x_92192, TX(9204), x_92192, TX(9205)}), Value(3.0), TX(2619), Value(1.0)}; invoke(t205514, NM(570), SITE(135439), t205515, uint32_t(4)); }); });
(void)({ const Value t205516 = P15_92190; ({ const Value t205517[] = {glue({TX(260), add(x_92192, Value(1.0)), TX(9204), add(x_92192, Value(1.0)), TX(9205)}), Value(0.8), TX(242), Value(0.4)}; invoke(t205516, NM(570), SITE(135440), t205517, uint32_t(4)); }); });
}
}
(void)({ const Value t205518 = P15_92190; ({ const Value t205519[] = {({ const Value t205520[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx2_4025, undefined, t205520, uint32_t(5)); }), TX(2619)}; invoke(t205518, NM(202), SITE(135441), t205519, uint32_t(2)); }); });
(void)({ const Value t205521 = P15_92190; ({ const Value t205522[] = {({ const Value t205523[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx2_4025, undefined, t205523, uint32_t(5)); }), TX(2603)}; invoke(t205521, NM(202), SITE(135442), t205522, uint32_t(2)); }); });
for (Walk t205524(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t205524.next();) { const Value t205525 = listOf(t205524.now()); Value dx_92193 = element(t205525, 0.0); Value y_92194 = element(t205525, 1.0); Value c2_92195 = element(t205525, 2.0);
{
for (Walk t205526(listed({add(Value((-52.0)), dx_92193), add(Value(52.0), dx_92193)})); t205526.next();) { Value x_92197 = t205526.now();
{
(void)({ const Value t205527 = P15_92190; ({ const Value t205528[] = {({ const Value t205529[] = {x_92197, add(y_92194, Value(33.0)), Value(32.0)}; call(G.ov2_4026, undefined, t205529, uint32_t(3)); }), Value(2.4), TX(2621), Value(1.0)}; invoke(t205527, NM(204), SITE(135443), t205528, uint32_t(4)); }); });
(void)({ const Value t205530 = P15_92190; ({ const Value t205531[] = {({ const Value t205532[] = {x_92197, add(y_92194, Value(33.0)), Value(29.6)}; call(G.ov2_4026, undefined, t205532, uint32_t(3)); }), Value(0.8), TX(2619), Value(0.7)}; invoke(t205530, NM(204), SITE(135444), t205531, uint32_t(4)); }); });
(void)({ const Value t205533 = P15_92190; ({ const Value t205534[] = {({ const Value t205535[] = {x_92197, add(y_92194, Value(33.0)), Value(2.6)}; call(G.ov2_4026, undefined, t205535, uint32_t(3)); }), TX(2602)}; invoke(t205533, NM(202), SITE(135445), t205534, uint32_t(2)); }); });
{ double i_92198 = 0.0;
for (; (i_92198 < 9.0); (i_92198 = (i_92198 + 1.0))) {
(void)({ const Value t205537 = P15_92190; ({ const Value t205538[] = {glue({TX(260), x_92197, TX(1), add(y_92194, Value(33.0)), TX(241), ({ const Value t205539[] = {add(x_92197, Value((29.0 * std::cos((i_92198 * 0.698)))))}; call(G.N4_4022, undefined, t205539, uint32_t(1)); }), TX(1), ({ const Value t205540[] = {({ Value t205541 = add(y_92194, Value(33.0)); add(t205541, Value((29.0 * std::sin((i_92198 * 0.698))))); })}; call(G.N4_4022, undefined, t205540, uint32_t(1)); })}), Value(0.25), TX(2619), Value(0.5)}; invoke(t205537, NM(204), SITE(135446), t205538, uint32_t(4)); }); });
} }
}
}
Value L3_92196 = Value(function(w15531, "L3", 0, {P15_92190, dx_92193, y_92194, c2_92195}, 2));
(void)({ const Value t205542[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_92196, undefined, t205542, uint32_t(4)); });
(void)({ const Value t205543[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_92196, undefined, t205543, uint32_t(3)); });
(void)({ const Value t205544[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_92196, undefined, t205544, uint32_t(3)); });
(void)({ const Value t205545 = P15_92190; ({ const Value t205546[] = {glue({TX(260), add(Value(33.0), dx_92193), TX(1), add(y_92194, Value(86.0)), TX(241), add(Value(42.0), dx_92193), TX(1), add(y_92194, Value(90.0))}), Value(2.4), TX(2581), Value(1.0)}; invoke(t205545, NM(204), SITE(135447), t205546, uint32_t(4)); }); });
(void)({ const Value t205547 = P15_92190; ({ const Value t205548[] = {({ const Value t205549[] = {add(Value((-31.0)), dx_92193), add(y_92194, Value(78.0)), add(Value((-12.0)), dx_92193), add(y_92194, Value(82.0)), Value(1.6)}; call(G.bx2_4025, undefined, t205549, uint32_t(5)); }), TX(2581)}; invoke(t205547, NM(202), SITE(135448), t205548, uint32_t(2)); }); });
(void)({ const Value t205550 = P15_92190; ({ const Value t205551[] = {glue({TX(260), add(Value((-20.0)), dx_92193), TX(1), add(y_92194, Value(74.0)), TX(241), add(Value((-21.0)), dx_92193), TX(1), add(y_92194, Value(79.0))}), Value(2.2), TX(2619), Value(1.0)}; invoke(t205550, NM(204), SITE(135449), t205551, uint32_t(4)); }); });
(void)({ const Value t205552 = P15_92190; ({ const Value t205553[] = {({ const Value t205554[] = {add(Value((-10.0)), dx_92193), add(y_92194, Value(30.0)), Value(8.0)}; call(G.ov2_4026, undefined, t205554, uint32_t(3)); }), Value(2.0), TX(2602), Value(1.0)}; invoke(t205552, NM(204), SITE(135450), t205553, uint32_t(4)); }); });
}
}
(void)f4951(P15_92190);
return undefined;
}
// function 124757
Value w15662(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92534 = c.fn->held_()[0];   
Value shut3_92535 = ({ const Value t207590 = regex(TX(9332), ""); ({ const Value t207591[] = {t_92534}; invoke(t207590, NM(231), SITE(136162), t207591, uint32_t(1)); }); });
return f4964(({ const Value t207592[] = {({ const Value t207593 = t_92534; ({ const Value t207594[] = {regex(TX(9332), ""), TX(2)}; invoke(t207593, NM(1573), SITE(136163), t207594, uint32_t(2)); }); })}; call(G.pts2_4155, undefined, t207592, uint32_t(1)); }), shut3_92535);
}
// g 130096
Value f15887(double d_93855) { Globals& G = *now_; 
return ({ const Value t218177[] = {glue({TX(2598), Value((53.4 + d_93855)), TX(11403), Value((54.0 + d_93855)), TX(11404), Value((54.6 + d_93855)), TX(231), Value((61.0 - d_93855)), TX(11405), Value((62.4 - d_93855)), TX(11406), Value((64.6 - d_93855)), TX(1), Value((76.0 - d_93855)), TX(11407), Value((78.0 - d_93855)), TX(11198), Value((78.8 - d_93855)), TX(2627), Value((78.9 - d_93855))})}; call(G.sym_4232, undefined, t218177, uint32_t(1)); });
}
// rear 131869
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94317 = c[0]; 
Value roof5_94318 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221178 = P15_94317; ({ const Value t221179[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221178, NM(719), SITE(141012), t221179, uint32_t(3)); }); });
(void)({ const Value t221180 = P15_94317; ({ const Value t221181[] = {TX(12013), TX(242)}; invoke(t221180, NM(202), SITE(141013), t221181, uint32_t(2)); }); });
(void)({ const Value t221182[] = {P15_94317, ({ const Value t221183[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4264, undefined, t221183, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2147), {Value(0.5), Value(0.3)})}; call(G.shell3_4268, undefined, t221182, uint32_t(5)); });
Value w_94319 = TX(12014);
(void)({ const Value t221184 = P15_94317; ({ const Value t221185[] = {w_94319, TX(387)}; invoke(t221184, NM(127), SITE(141014), t221185, uint32_t(2)); }); });
(void)({ const Value t221186[] = {P15_94317, w_94319, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.2)}), listed({Value(0.45), TX(289), Value(0.4)}), listed({Value(0.7), TX(356), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; call(G.side4_4272, undefined, t221186, uint32_t(5)); });
(void)({ const Value t221187 = P15_94317; ({ const Value t221188[] = {w_94319, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.4), TX(1850), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t221187, NM(1869), SITE(141015), t221188, uint32_t(4)); }); });
(void)({ const Value t221189 = P15_94317; ({ const Value t221190[] = {w_94319, Value(0.5), TX(2576), Value(0.7)}; invoke(t221189, NM(570), SITE(141016), t221190, uint32_t(4)); }); });
(void)({ const Value t221191 = P15_94317; ({ const Value t221192[] = {TX(12015), Value(0.4), TX(289), Value(0.5)}; invoke(t221191, NM(570), SITE(141017), t221192, uint32_t(4)); }); });
(void)({ const Value t221193 = P15_94317; ({ const Value t221194[] = {({ const Value t221195[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4267, undefined, t221195, uint32_t(4)); }), TX(242), Value(0.6)}; invoke(t221193, NM(202), SITE(141018), t221194, uint32_t(3)); }); });
(void)({ const Value t221196 = P15_94317; ({ const Value t221197[] = {({ const Value t221198[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4267, undefined, t221198, uint32_t(4)); }), TX(363)}; invoke(t221196, NM(202), SITE(141019), t221197, uint32_t(2)); }); });
(void)({ const Value t221199 = P15_94317; ({ const Value t221200[] = {({ const Value t221201[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4267, undefined, t221201, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2602)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221199, NM(266), SITE(141020), t221200, uint32_t(4)); }); });
Value c2_94320 = ({ const Value t221202[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4264, undefined, t221202, uint32_t(1)); });
(void)({ const Value t221203 = P15_94317; ({ const Value t221204[] = {c2_94320, roof5_94318}; invoke(t221203, NM(202), SITE(141021), t221204, uint32_t(2)); }); });
(void)({ const Value t221205 = P15_94317; ({ const Value t221206[] = {c2_94320, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.14), TX(242), Value(0.0)}), listed({Value(0.86), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221205, NM(1868), SITE(141022), t221206, uint32_t(4)); }); });
(void)({ const Value t221207 = P15_94317; ({ const Value t221208[] = {c2_94320, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221207, NM(266), SITE(141023), t221208, uint32_t(4)); }); });
(void)({ const Value t221209 = P15_94317; ({ const Value t221210[] = {c2_94320, Value(0.5), TX(242), Value(0.8)}; invoke(t221209, NM(204), SITE(141024), t221210, uint32_t(4)); }); });
(void)({ const Value t221211 = P15_94317; ({ const Value t221212[] = {TX(12016), Value(0.4), TX(242), Value(0.5)}; invoke(t221211, NM(204), SITE(141025), t221212, uint32_t(4)); }); });
(void)({ const Value t221213 = P15_94317; ({ const Value t221214[] = {({ const Value t221215[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4267, undefined, t221215, uint32_t(3)); }), TX(2619)}; invoke(t221213, NM(127), SITE(141026), t221214, uint32_t(2)); }); });
(void)({ const Value t221216 = P15_94317; ({ const Value t221217[] = {({ const Value t221218[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4267, undefined, t221218, uint32_t(3)); }), TX(2619)}; invoke(t221216, NM(127), SITE(141027), t221217, uint32_t(2)); }); });
Value g_94321 = ({ const Value t221219[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4264, undefined, t221219, uint32_t(1)); });
(void)({ const Value t221220 = P15_94317; ({ const Value t221221[] = {g_94321, TX(242)}; invoke(t221220, NM(202), SITE(141028), t221221, uint32_t(2)); }); });
(void)({ const Value t221222 = P15_94317; ({ const Value t221223[] = {g_94321, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t221222, NM(266), SITE(141029), t221223, uint32_t(4)); }); });
(void)({ const Value t221224 = P15_94317; ({ const Value t221225[] = {g_94321, Value(1.5), TX(242), Value(1.0)}; invoke(t221224, NM(204), SITE(141030), t221225, uint32_t(4)); }); });
(void)({ const Value t221226 = P15_94317; ({ const Value t221227[] = {g_94321, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t221226, NM(204), SITE(141031), t221227, uint32_t(4)); }); });
Value l_94322 = TX(12017);
(void)({ const Value t221228 = P15_94317; ({ const Value t221229[] = {l_94322, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.5), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t221228, NM(266), SITE(141032), t221229, uint32_t(4)); }); });
(void)({ const Value t221230 = P15_94317; ({ const Value t221231[] = {l_94322, Value(0.55), TX(2576), Value(0.8)}; invoke(t221230, NM(204), SITE(141033), t221231, uint32_t(4)); }); });
(void)({ const Value t221232 = P15_94317; ({ const Value t221233[] = {TX(12018), TX(363)}; invoke(t221232, NM(202), SITE(141034), t221233, uint32_t(2)); }); });
(void)({ const Value t221234 = P15_94317; ({ const Value t221235[] = {TX(12018), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t221234, NM(266), SITE(141035), t221235, uint32_t(4)); }); });
(void)({ const Value t221236 = P15_94317; ({ const Value t221237[] = {TX(12019), Value(0.4), TX(242), Value(0.8)}; invoke(t221236, NM(204), SITE(141036), t221237, uint32_t(4)); }); });
for (Walk t221238(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t221238.next();) { Value x_94325 = t221238.now();
{
(void)({ const Value t221239 = P15_94317; ({ const Value t221240[] = {glue({TX(260), Value((num(x_94325) - 0.8)), TX(12020), Value((num(x_94325) - 0.8)), TX(1), Value((truthy(x_94325) ? 65.0 : 74.0))}), Value(0.5), TX(289), Value(0.6)}; invoke(t221239, NM(204), SITE(141037), t221240, uint32_t(4)); }); });
(void)({ const Value t221241 = P15_94317; ({ const Value t221242[] = {glue({TX(260), add(x_94325, Value(0.8)), TX(12020), add(x_94325, Value(0.8)), TX(1), Value((truthy(x_94325) ? 65.0 : 74.0))}), Value(0.5), TX(1850), Value(0.6)}; invoke(t221241, NM(204), SITE(141038), t221242, uint32_t(4)); }); });
}
}
(void)({ const Value t221243 = P15_94317; ({ const Value t221244[] = {({ const Value t221245[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4267, undefined, t221245, uint32_t(3)); }), TX(2602)}; invoke(t221243, NM(202), SITE(141039), t221244, uint32_t(2)); }); });
(void)({ const Value t221246 = P15_94317; ({ const Value t221247[] = {TX(12021), TX(363)}; invoke(t221246, NM(202), SITE(141040), t221247, uint32_t(2)); }); });
(void)({ const Value t221248 = P15_94317; ({ const Value t221249[] = {TX(12021), Value(0.3), TX(242), Value(0.5)}; invoke(t221248, NM(204), SITE(141041), t221249, uint32_t(4)); }); });
(void)({ const Value t221250 = P15_94317; ({ const Value t221251[] = {TX(12022), Value(0.4), TX(2576), Value(0.4)}; invoke(t221250, NM(204), SITE(141042), t221251, uint32_t(4)); }); });
(void)({ const Value t221252 = P15_94317; ({ const Value t221253[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t221252, NM(631), SITE(141043), t221253, uint32_t(4)); }); });
Value t_94323 = TX(12023);
(void)({ const Value t221254 = P15_94317; ({ const Value t221255[] = {t_94323, TX(242)}; invoke(t221254, NM(127), SITE(141044), t221255, uint32_t(2)); }); });
(void)({ const Value t221256 = P15_94317; ({ const Value t221257[] = {TX(192), TX(12024)}; invoke(t221256, NM(287), SITE(141045), t221257, uint32_t(2)); }); });
(void)({ const Value t221258 = P15_94317; ({ const Value t221259[] = {TX(4964), TX(12025)}; invoke(t221258, NM(287), SITE(141046), t221259, uint32_t(2)); }); });
(void)({ const Value t221260 = P15_94317; ({ const Value t221261[] = {TX(1937), TX(12026)}; invoke(t221260, NM(287), SITE(141047), t221261, uint32_t(2)); }); });
{ double x_94326 = 34.6;
for (; (x_94326 < 47.6); (void)(x_94326 = (x_94326 + 1.4))) {
(void)({ const Value t221263 = P15_94317; ({ const Value t221264[] = {glue({TX(260), Value(x_94326), TX(12027), Value(x_94326), TX(12028)}), Value(0.22), TX(242), Value(0.35)}; invoke(t221263, NM(570), SITE(141048), t221264, uint32_t(4)); }); });
} }
for (Walk t221265(listed({Value(53.0), Value(54.8)})); t221265.next();) { Value y_94327 = t221265.now();
(void)({ const Value t221266 = P15_94317; ({ const Value t221267[] = {glue({TX(11549), y_94327, TX(12029), y_94327}), Value(0.22), TX(242), Value(0.3)}; invoke(t221266, NM(570), SITE(141049), t221267, uint32_t(4)); }); });
}
(void)({ const Value t221268 = P15_94317; ({ const Value t221269[] = {t_94323, Value(0.4), TX(242), Value(0.8)}; invoke(t221268, NM(570), SITE(141050), t221269, uint32_t(4)); }); });
Value b_94324 = TX(12030);
(void)({ const Value t221270 = P15_94317; ({ const Value t221271[] = {b_94324, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221270, NM(202), SITE(141051), t221271, uint32_t(2)); }); });
(void)({ const Value t221272 = P15_94317; ({ const Value t221273[] = {b_94324, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221272, NM(266), SITE(141052), t221273, uint32_t(4)); }); });
(void)({ const Value t221274 = P15_94317; ({ const Value t221275[] = {b_94324, Value(0.45), TX(242), Value(0.7)}; invoke(t221274, NM(204), SITE(141053), t221275, uint32_t(4)); }); });
for (Walk t221276(listed({Value(22.6), Value(29.6)})); t221276.next();) { Value x_94328 = t221276.now();
{
(void)({ const Value t221277 = P15_94317; ({ const Value t221278[] = {({ const Value t221279[] = {x_94328, Value(45.0), Value(0.9)}; call(G.el_4267, undefined, t221279, uint32_t(3)); }), TX(2602)}; invoke(t221277, NM(127), SITE(141054), t221278, uint32_t(2)); }); });
(void)({ const Value t221280 = P15_94317; ({ const Value t221281[] = {({ const Value t221282[] = {x_94328, Value(45.0), Value(0.9)}; call(G.el_4267, undefined, t221282, uint32_t(3)); }), Value(0.25), TX(242), Value(0.7)}; invoke(t221280, NM(570), SITE(141055), t221281, uint32_t(4)); }); });
}
}
return undefined;
}
// rocker 132661
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94515 = c[0]; Value x_94516 = c[1]; Value y_94517 = c[2]; Value t222470 = c[3]; if (t222470.undef()) t222470 = Value(2.6); Value w_94518 = t222470; Value t222471 = c[4]; if (t222471.undef()) t222471 = Value(4.2); Value h4_94519 = t222471; Value t222472 = c[5]; if (t222472.undef()) t222472 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face5_94520 = t222472; 
(void)({ const Value t222473 = P15_94515; ({ const Value t222474[] = {({ const Value t222475[] = {x_94516, y_94517, w_94518, h4_94519, Value(0.3)}; call(G.box7_4235, undefined, t222475, uint32_t(5)); }), TX(242)}; invoke(t222473, NM(202), SITE(141528), t222474, uint32_t(2)); }); });
(void)({ const Value t222476 = P15_94515; ({ const Value t222477[] = {({ const Value t222478[] = {x_94516, y_94517, w_94518, h4_94519, Value(0.3)}; call(G.box7_4235, undefined, t222478, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.85)}; invoke(t222476, NM(204), SITE(141529), t222477, uint32_t(4)); }); });
(void)({ const Value t222479 = P15_94515; ({ const Value t222480[] = {({ const Value t222481[] = {x_94516, y_94517, Value((num(w_94518) - 0.9)), Value((num(h4_94519) - 1.0)), Value(0.2)}; call(G.box7_4235, undefined, t222481, uint32_t(5)); }), Value((num(y_94517) - (num(h4_94519) / 2.0))), add(y_94517, Value((num(h4_94519) / 2.0))), listed({listed({Value(0.0), face5_94520, Value(0.5)}), listed({Value(0.5), face5_94520}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t222479, NM(266), SITE(141530), t222480, uint32_t(4)); }); });
return undefined;
}
// draw 133562
Value w16038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94781 = c[0]; 
(void)({ const Value t224048 = P15_94781; ({ const Value t224049[] = {({ const Value t224050[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t224050, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t224048, NM(204), SITE(142148), t224049, uint32_t(4)); }); });
(void)({ const Value t224051 = P15_94781; ({ const Value t224052[] = {({ const Value t224053[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t224053, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t224051, NM(204), SITE(142149), t224052, uint32_t(4)); }); });
(void)({ const Value t224054 = P15_94781; ({ const Value t224055[] = {({ const Value t224056[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4234, undefined, t224056, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t224054, NM(204), SITE(142150), t224055, uint32_t(4)); }); });
Value H6_94782 = TX(12604);
(void)({ const Value t224057 = P15_94781; ({ const Value t224058[] = {H6_94782, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t224057, NM(202), SITE(142151), t224058, uint32_t(2)); }); });
(void)({ const Value t224059 = P15_94781; ({ const Value t224060[] = {H6_94782, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t224059, NM(266), SITE(142152), t224060, uint32_t(4)); }); });
(void)({ const Value t224061 = P15_94781; ({ const Value t224062[] = {H6_94782, Value(0.35), TX(242), Value(0.8)}; invoke(t224061, NM(204), SITE(142153), t224062, uint32_t(4)); }); });
for (Walk t224063(listed({Value((-1.0)), Value(1.0)})); t224063.next();) { Value s2_94783 = t224063.now();
{
(void)({ const Value t224064 = P15_94781; ({ const Value t224065[] = {glue({TX(260), Value((num(s2_94783) * 9.0)), TX(12605), Value((num(s2_94783) * 9.6)), TX(2687), Value((num(s2_94783) * 10.0)), TX(12606), Value((num(s2_94783) * 9.4)), TX(12607)}), Value(0.3), TX(242), Value(0.7)}; invoke(t224064, NM(204), SITE(142154), t224065, uint32_t(4)); }); });
}
}
(void)({ const Value t224066 = P15_94781; ({ const Value t224067[] = {({ const Value t224068[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4234, undefined, t224068, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t224066, NM(202), SITE(142155), t224067, uint32_t(2)); }); });
(void)({ const Value t224069 = P15_94781; ({ const Value t224070[] = {({ const Value t224071[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_4234, undefined, t224071, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224069, NM(266), SITE(142156), t224070, uint32_t(4)); }); });
{ double i_94784 = 0.0;
for (; (i_94784 < 6.0); (i_94784 = (i_94784 + 1.0))) {
{
double a2_94785 = (((i_94784 * M_PI) / 3.0) + 0.5);
(void)({ const Value t224073 = P15_94781; ({ const Value t224074[] = {({ const Value t224075[] = {Value((3.7 * std::cos(a2_94785))), Value((3.7 * std::sin(a2_94785))), Value(0.42)}; call(G.ell_4234, undefined, t224075, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t224073, NM(202), SITE(142157), t224074, uint32_t(2)); }); });
}
} }
(void)({ const Value t224076 = P15_94781; ({ const Value t224077[] = {({ const Value t224078[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4234, undefined, t224078, uint32_t(3)); }), TX(242)}; invoke(t224076, NM(202), SITE(142158), t224077, uint32_t(2)); }); });
(void)({ const Value t224079 = P15_94781; ({ const Value t224080[] = {({ const Value t224081[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_4234, undefined, t224081, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.7)}; invoke(t224079, NM(204), SITE(142159), t224080, uint32_t(4)); }); });
(void)({ const Value t224082 = P15_94781; ({ const Value t224083[] = {({ const Value t224084[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_4235, undefined, t224084, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t224082, NM(202), SITE(142160), t224083, uint32_t(3)); }); });
return undefined;
}
// one 137436
Value w16325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t230665 = listOf(c[0]); Value what_96236 = element(t230665, 0.0); Value a2_96237 = element(t230665, 1.0); Value b_96238 = element(t230665, 2.0); Value c2_96239 = element(t230665, 3.0); Value d_96240 = element(t230665, 4.0); Value e_96241 = element(t230665, 5.0); Value f3_96242 = element(t230665, 6.0); 
const Value t230666 = self; needObject(t230666); Value gl_96243 = get(t230666, NM(339), SITE(144795)); Value o_96244 = get(t230666, NM(143), SITE(144796));
{ const Value t230667 = what_96236; int t230668 = -1; if (t230668 < 0 && equal(t230667, TX(342))) t230668 = 0; if (t230668 < 0 && equal(t230667, TX(13505))) t230668 = 1; if (t230668 < 0 && equal(t230667, TX(107))) t230668 = 2; if (t230668 < 0 && equal(t230667, TX(13506))) t230668 = 3; if (t230668 < 0 && equal(t230667, TX(4807))) t230668 = 4; if (t230668 < 0 && equal(t230667, TX(3887))) t230668 = 5; if (t230668 < 0 && equal(t230667, TX(13507))) t230668 = 6; if (t230668 < 0 && equal(t230667, TX(1597))) t230668 = 7; if (t230668 < 0 && equal(t230667, TX(13508))) t230668 = 8; if (t230668 < 0 && equal(t230667, TX(2596))) t230668 = 9; if (t230668 < 0 && equal(t230667, TX(13509))) t230668 = 10; if (t230668 < 0 && equal(t230667, TX(13511))) t230668 = 11; if (t230668 < 0 && equal(t230667, TX(13513))) t230668 = 12; if (t230668 < 0 && equal(t230667, TX(5066))) t230668 = 13; if (t230668 < 0 && equal(t230667, TX(2558))) t230668 = 14; if (t230668 < 0 && equal(t230667, TX(13514))) t230668 = 15; if (t230668 < 0 && equal(t230667, TX(13512))) t230668 = 16; switch (t230668) {
case 0: {
(void)({ const Value t230669 = o_96244; ({ const Value t230670[] = {a2_96237, ({ const Value t230671 = gl_96243; ({ const Value t230672[] = {b_96238, c2_96239}; invoke(t230671, NM(1797), SITE(144797), t230672, uint32_t(2)); }); })}; invoke(t230669, NM(200), SITE(144798), t230670, uint32_t(2)); }); });
return get(c2_96239, NM(3205), SITE(144799));
}
case 1: {
(void)({ const Value t230673 = o_96244; ({ const Value t230674[] = {a2_96237, ({ const Value t230675 = gl_96243; ({ const Value t230676[] = {b_96238, c2_96239, d_96240}; invoke(t230675, NM(1358), SITE(144800), t230676, uint32_t(3)); }); })}; invoke(t230673, NM(200), SITE(144801), t230674, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t230677 = gl_96243; ({ const Value t230678[] = {({ const Value t230679 = o_96244; ({ const Value t230680[] = {a2_96237}; invoke(t230679, NM(197), SITE(144802), t230680, uint32_t(1)); }); }), b_96238, c2_96239, d_96240, e_96241, f3_96242}; invoke(t230677, NM(3035), SITE(144803), t230678, uint32_t(6)); }); });
return get(b_96238, NM(3205), SITE(144804));
}
case 3: {
(void)({ const Value t230681 = gl_96243; ({ const Value t230682[] = {({ const Value t230683 = o_96244; ({ const Value t230684[] = {a2_96237}; invoke(t230683, NM(197), SITE(144805), t230684, uint32_t(1)); }); })}; invoke(t230681, NM(3172), SITE(144806), t230682, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t230685 = get(self, NM(1678), SITE(144807)); ({ const Value t230686[] = {listed({({ const Value t230687 = global(NM(576), SITE(144808)); invoke(t230687, NM(577), SITE(144809), nullptr, uint32_t(0)); }), what_96236, ({ const Value t230688 = o_96244; ({ const Value t230689[] = {a2_96237}; invoke(t230688, NM(197), SITE(144810), t230689, uint32_t(1)); }); })})}; invoke(t230685, NM(2), SITE(144811), t230686, uint32_t(1)); }); });
(void)({ const Value t230690 = o_96244; ({ const Value t230691[] = {a2_96237}; invoke(t230690, NM(528), SITE(144812), t230691, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t230692 = a2_96237; set(self, NM(2705), t230692, SITE(144813)); t230692; });
return Value(0.0);
}
case 7: {
(void)({ Value t230694; t230694 = ({ const Value t230695 = get(self, NM(347), SITE(144814)); if (t230695.none()) goto L230693; ({ const Value t230696[] = {a2_96237, b_96238}; invoke(t230695, NM(2180), SITE(144815), t230696, uint32_t(2)); }); }); L230693: t230694; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t230697 = get(self, NM(347), SITE(144816)); !truthy(t230697) ? t230697 : Value(equal(a2_96237, get(get(self, NM(347), SITE(144817)), NM(2785), SITE(144818)))); }))) {
(void)({ Value t230700 = get(self, NM(347), SITE(144821)); ({ const double t230699 = Jmax(num(({ const Value t230698 = get(get(self, NM(347), SITE(144819)), NM(2706), SITE(144820)); truthy(t230698) ? t230698 : Value(0.0); })), num(b_96238)); set(t230700, NM(2706), Value(t230699), SITE(144822)); t230699; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_96245 = ({ const Value t230701 = get(self, NM(1431), SITE(144823)); ({ const Value t230702[] = {a2_96237}; invoke(t230701, NM(197), SITE(144824), t230702, uint32_t(1)); }); });
if (truthy(q2_96245)) {
(void)({ const Value t230706 = ({ const Value t230704 = ({ const Value t230703 = b_96238; truthy(t230703) ? t230703 : Value(array()); }); ({ const Value t230705[] = {Value(function(w16326, "", 1, {o_96244}, 2))}; invoke(t230704, NM(16), SITE(144825), t230705, uint32_t(1)); }); }); set(q2_96245, NM(715), t230706, SITE(144826)); t230706; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t230707 = global(NM(2352), SITE(144827)); ({ const Value t230708[] = {TX(8994), a2_96237}; invoke(t230707, NM(32), SITE(144828), t230708, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_96237, get(self, NM(1889), SITE(144829)))) {
(void)({ const Value t230709 = element(self, b_96238); ({ const Value t230710[] = {c2_96239, ({ Obj* t230711 = object(8); copyInto(t230711, d_96240); t230711->put(NM(164), c2_96239); t230711->put(NM(79), ({ const Value t230712 = o_96244; ({ const Value t230713[] = {get(d_96240, NM(79), SITE(144830))}; invoke(t230712, NM(197), SITE(144831), t230713, uint32_t(1)); }); })); t230711->put(NM(439), ({ const Value t230714 = o_96244; ({ const Value t230715[] = {get(d_96240, NM(439), SITE(144832))}; invoke(t230714, NM(197), SITE(144833), t230715, uint32_t(1)); }); })); t230711->put(NM(2463), ({ const Value t230716 = o_96244; ({ const Value t230717[] = {get(d_96240, NM(2463), SITE(144834))}; invoke(t230716, NM(197), SITE(144835), t230717, uint32_t(1)); }); })); t230711->put(NM(250), ({ const Value t230718 = o_96244; ({ const Value t230719[] = {get(d_96240, NM(250), SITE(144836))}; invoke(t230718, NM(197), SITE(144837), t230719, uint32_t(1)); }); })); t230711->put(NM(3249), ({ const Value t230720 = o_96244; ({ const Value t230721[] = {get(d_96240, NM(3249), SITE(144838))}; invoke(t230720, NM(197), SITE(144839), t230721, uint32_t(1)); }); })); t230711->put(NM(467), ({ const Value t230727 = ({ Value t230723; t230723 = ({ const Value t230726 = ({ const Value t230724 = element(self, b_96238); ({ const Value t230725[] = {c2_96239}; invoke(t230724, NM(197), SITE(144840), t230725, uint32_t(1)); }); }); if (t230726.none()) goto L230722; get(t230726, NM(1313), SITE(144841)); }); L230722: t230723; }); truthy(t230727) ? t230727 : Value(array()); })); Value{t230711}; })}; invoke(t230709, NM(200), SITE(144842), t230710, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_96249 = ({ const bool t230730 = equal(a2_96237, get(self, NM(1889), SITE(144843))); !t230730 ? Value(t230730) : ({ const Value t230728 = element(self, b_96238); ({ const Value t230729[] = {c2_96239}; invoke(t230728, NM(197), SITE(144844), t230729, uint32_t(1)); }); }); });
if (truthy(({ const Value t230737 = ({ const Value t230731 = q2_96249; !truthy(t230731) ? t230731 : Value(equal(b_96238, TX(4598))); }); !truthy(t230737) ? t230737 : Value(({ Value t230736 = get(q2_96249, NM(78), SITE(144845)); less(t230736, add(({ const Value t230735 = ({ Value t230733; t230733 = ({ const Value t230734 = get(self, NM(1311), SITE(144846)); if (t230734.none()) goto L230732; get(t230734, NM(78), SITE(144847)); }); L230732: t230733; }); truthy(t230735) ? t230735 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t230738 = true; set(q2_96249, NM(87), Value(t230738), SITE(144848)); t230738; });
} else {
if (truthy(q2_96249)) {
(void)({ const Value t230739 = element(self, b_96238); ({ const Value t230740[] = {c2_96239}; invoke(t230739, NM(528), SITE(144849), t230740, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_96250 = ({ const bool t230743 = equal(a2_96237, get(self, NM(1889), SITE(144850))); !t230743 ? Value(t230743) : ({ const Value t230741 = get(self, NM(218), SITE(144851)); ({ const Value t230742[] = {b_96238}; invoke(t230741, NM(197), SITE(144852), t230742, uint32_t(1)); }); }); });
if (truthy(q2_96250)) {
{
(void)({ const Value t230746 = ({ const Value t230744 = o_96244; ({ const Value t230745[] = {c2_96239}; invoke(t230744, NM(197), SITE(144853), t230745, uint32_t(1)); }); }); set(q2_96250, NM(981), t230746, SITE(144854)); t230746; });
(void)({ const Value t230749 = ({ const Value t230747 = o_96244; ({ const Value t230748[] = {d_96240}; invoke(t230747, NM(197), SITE(144855), t230748, uint32_t(1)); }); }); set(q2_96250, NM(3362), t230749, SITE(144856)); t230749; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_96251 = ({ const bool t230752 = equal(a2_96237, get(self, NM(1889), SITE(144857))); !t230752 ? Value(t230752) : ({ const Value t230750 = get(self, NM(218), SITE(144858)); ({ const Value t230751[] = {b_96238}; invoke(t230750, NM(197), SITE(144859), t230751, uint32_t(1)); }); }); });
if (truthy(q2_96251)) {
{
(void)({ const Value t230755 = ({ const Value t230753 = o_96244; ({ const Value t230754[] = {c2_96239}; invoke(t230753, NM(197), SITE(144860), t230754, uint32_t(1)); }); }); set(q2_96251, NM(1492), t230755, SITE(144861)); t230755; });
(void)({ const Value t230758 = ({ const Value t230756 = o_96244; ({ const Value t230757[] = {d_96240}; invoke(t230756, NM(197), SITE(144862), t230757, uint32_t(1)); }); }); set(q2_96251, NM(3363), t230758, SITE(144863)); t230758; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_96252 = ({ const bool t230761 = equal(a2_96237, get(self, NM(1889), SITE(144864))); !t230761 ? Value(t230761) : ({ const Value t230759 = element(self, b_96238); ({ const Value t230760[] = {c2_96239}; invoke(t230759, NM(197), SITE(144865), t230760, uint32_t(1)); }); }); });
if (truthy(q2_96252)) {
(void)({ Value t230779 = get(q2_96252, NM(467), SITE(144882)); ({ const Value t230778 = (truthy(({ Value t230776; t230776 = ({ const Value t230777 = e_96241; if (t230777.none()) goto L230775; get(t230777, NM(942), SITE(144881)); }); L230775: t230776; })) ? e_96241 : ({ const Value t230774 = e_96241; !truthy(t230774) ? t230774 : ({ Obj* t230762 = object(9); t230762->put(NM(265), ({ const Value t230763 = o_96244; ({ const Value t230764[] = {get(e_96241, NM(265), SITE(144866))}; invoke(t230763, NM(197), SITE(144867), t230764, uint32_t(1)); }); })); t230762->put(NM(473), ({ const Value t230765 = o_96244; ({ const Value t230766[] = {get(e_96241, NM(473), SITE(144868))}; invoke(t230765, NM(197), SITE(144869), t230766, uint32_t(1)); }); })); t230762->put(NM(586), ({ const Value t230767 = o_96244; ({ const Value t230768[] = {get(e_96241, NM(586), SITE(144870))}; invoke(t230767, NM(197), SITE(144871), t230768, uint32_t(1)); }); })); t230762->put(NM(153), ({ const Value t230769 = o_96244; ({ const Value t230770[] = {get(e_96241, NM(153), SITE(144872))}; invoke(t230769, NM(197), SITE(144873), t230770, uint32_t(1)); }); })); t230762->put(NM(580), ({ const Value t230771 = get(e_96241, NM(580), SITE(144874)); truthy(t230771) ? t230771 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_96241, NM(3301), SITE(144875))) ? TX(13519) : TX(190))); t230762->put(k_, ({ const Value t230772 = o_96244; ({ const Value t230773[] = {get(e_96241, NM(283), SITE(144876))}; invoke(t230772, NM(197), SITE(144877), t230773, uint32_t(1)); }); })); } t230762->put(NM(114), get(e_96241, NM(114), SITE(144878))); t230762->put(NM(225), get(e_96241, NM(225), SITE(144879))); t230762->put(NM(1732), get(e_96241, NM(1732), SITE(144880))); Value{t230762}; }); })); put(t230779, d_96240, t230778); t230778; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_96237, get(self, NM(1889), SITE(144883)))) {
{
Value q2_96253 = c2_96239; Value m3_96254 = (truthy(get(q2_96253, NM(1120), SITE(144900))) ? ({ const Value t230780 = o_96244; ({ const Value t230781[] = {get(q2_96253, NM(265), SITE(144884))}; invoke(t230780, NM(197), SITE(144885), t230781, uint32_t(1)); }); }) : ({ const Value t230782 = gl_96243; ({ const Value t230783[] = {TX(2495), ({ const Value t230784[] = {listed({get(q2_96253, NM(255), SITE(144886)), get(q2_96253, NM(257), SITE(144887)), Value(0.0), Value(0.0), Value(1.0), get(q2_96253, NM(256), SITE(144888)), get(q2_96253, NM(257), SITE(144889)), Value(0.0), Value(1.0), Value(1.0), get(q2_96253, NM(256), SITE(144890)), get(q2_96253, NM(258), SITE(144891)), Value(0.0), Value(1.0), Value(0.0), get(q2_96253, NM(255), SITE(144892)), get(q2_96253, NM(257), SITE(144893)), Value(0.0), Value(0.0), Value(1.0), get(q2_96253, NM(256), SITE(144894)), get(q2_96253, NM(258), SITE(144895)), Value(0.0), Value(1.0), Value(0.0), get(q2_96253, NM(255), SITE(144896)), get(q2_96253, NM(258), SITE(144897)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(540), SITE(144898)), t230784, uint32_t(1)); })}; invoke(t230782, NM(1797), SITE(144899), t230783, uint32_t(2)); }); }));
Value was_96255 = ({ const Value t230785 = get(self, NM(363), SITE(144901)); ({ const Value t230786[] = {b_96238}; invoke(t230785, NM(197), SITE(144902), t230786, uint32_t(1)); }); });
if (truthy(({ const Value t230787 = was_96255; !truthy(t230787) ? t230787 : Value(!truthy(get(was_96255, NM(1120), SITE(144903)))); }))) {
(void)({ const Value t230788 = gl_96243; ({ const Value t230789[] = {get(was_96255, NM(265), SITE(144904))}; invoke(t230788, NM(499), SITE(144905), t230789, uint32_t(1)); }); });
}
(void)({ const Value t230790 = get(self, NM(363), SITE(144906)); ({ const Value t230791[] = {b_96238, ({ Obj* t230792 = object(4); copyInto(t230792, q2_96253); t230792->put(NM(153), ({ const Value t230793 = o_96244; ({ const Value t230794[] = {get(q2_96253, NM(153), SITE(144907))}; invoke(t230793, NM(197), SITE(144908), t230794, uint32_t(1)); }); })); t230792->put(NM(473), ({ const Value t230795 = o_96244; ({ const Value t230796[] = {get(q2_96253, NM(473), SITE(144909))}; invoke(t230795, NM(197), SITE(144910), t230796, uint32_t(1)); }); })); t230792->put(NM(265), m3_96254); Value{t230792}; })}; invoke(t230790, NM(200), SITE(144911), t230791, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// mixc13 137806
Value w16364(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96403 = c[0]; Value b_96404 = c[1]; Value t_96405 = c[2]; 
return listed({({ const Value t231144[] = {element(a2_96403, 0.0), element(b_96404, 0.0), t_96405}; call(G.mix3_257, undefined, t231144, uint32_t(3)); }), ({ const Value t231145[] = {element(a2_96403, 1.0), element(b_96404, 1.0), t_96405}; call(G.mix3_257, undefined, t231145, uint32_t(3)); }), ({ const Value t231146[] = {element(a2_96403, 2.0), element(b_96404, 2.0), t_96405}; call(G.mix3_257, undefined, t231146, uint32_t(3)); })});
}
// quad2 138029
Value f16399(Value a2_96595, Value b_96596, Value c2_96597, Value d_96598, double u0_96599, double v0_96600, double u1_96601, double v1_96602, double k_96603, Box* n3_96590, Value v_96589) { 
if (({ Value t231569 = add(n3_96590->v, Value(42.0)); less(t231569, lengthOf(v_96589, SITE(145557)), 1); })) {
return undefined;
}
for (Walk t231570(listed({listed({a2_96595, Value(u0_96599), Value(v0_96600)}), listed({b_96596, Value(u1_96601), Value(v0_96600)}), listed({c2_96597, Value(u1_96601), Value(v1_96602)}), listed({a2_96595, Value(u0_96599), Value(v0_96600)}), listed({c2_96597, Value(u1_96601), Value(v1_96602)}), listed({d_96598, Value(u0_96599), Value(v1_96602)})})); t231570.next();) { const Value t231571 = listOf(t231570.now()); Value p_96604 = element(t231571, 0.0); Value x_96605 = element(t231571, 1.0); Value y_96606 = element(t231571, 2.0);
{
(void)({ double t231574 = ({ const double t231572 = num(n3_96590->v); n3_96590->v = Value((t231572 + 1.0)); t231572; }); ({ const Value t231573 = element(p_96604, 0.0); put(v_96589, Value(t231574), t231573); t231573; }); });
(void)({ double t231577 = ({ const double t231575 = num(n3_96590->v); n3_96590->v = Value((t231575 + 1.0)); t231575; }); ({ const Value t231576 = element(p_96604, 1.0); put(v_96589, Value(t231577), t231576); t231576; }); });
(void)({ double t231580 = ({ const double t231578 = num(n3_96590->v); n3_96590->v = Value((t231578 + 1.0)); t231578; }); ({ const Value t231579 = element(p_96604, 2.0); put(v_96589, Value(t231580), t231579); t231579; }); });
(void)({ const Value t231582 = x_96605; put(v_96589, Value(({ const double t231581 = num(n3_96590->v); n3_96590->v = Value((t231581 + 1.0)); t231581; })), t231582); t231582; });
(void)({ const Value t231584 = y_96606; put(v_96589, Value(({ const double t231583 = num(n3_96590->v); n3_96590->v = Value((t231583 + 1.0)); t231583; })), t231584); t231584; });
(void)({ const double t231586 = 0.0; put(v_96589, Value(({ const double t231585 = num(n3_96590->v); n3_96590->v = Value((t231585 + 1.0)); t231585; })), Value(t231586)); t231586; });
(void)({ const double t231588 = k_96603; put(v_96589, Value(({ const double t231587 = num(n3_96590->v); n3_96590->v = Value((t231587 + 1.0)); t231587; })), Value(t231588)); t231588; });
}
}
return undefined;
}
// function 141126
Value w16635(const Call& c) { (void)c;     Value a2_98127 = c[0]; Value b_98128 = c[1]; 
return Value(({ Value t235773 = element(a2_98127, 0.0); (num(t235773) - num(element(b_98128, 0.0))); }));
}
// constructor 141251
Value w16649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_98232 = c[0]; Value O2_98233 = c[1]; Value s2_98234 = c[2]; Value q2_98235 = c[3]; 
(void)({ const Value t235924 = P15_98232; set(self, NM(794), t235924, SITE(149283)); t235924; });
(void)({ const Value t235925 = O2_98233; set(self, NM(3482), t235925, SITE(149284)); t235925; });
(void)({ const Value t235926 = s2_98234; set(self, NM(78), t235926, SITE(149285)); t235926; });
(void)({ const Value t235927 = q2_98235; set(self, NM(726), t235927, SITE(149286)); t235927; });
const Value t235928 = listOf(get(q2_98235, NM(76), SITE(149287))); Value ue_98236 = element(t235928, 0.0); Value ve_98237 = element(t235928, 1.0); const Value t235929 = listOf(get(q2_98235, NM(209), SITE(149288))); Value uf_98238 = element(t235929, 0.0); Value vf_98239 = element(t235929, 1.0);
(void)({ const Value t235930 = ue_98236; set(self, NM(3483), t235930, SITE(149289)); t235930; });
(void)({ const Value t235932 = ({ const Value t235931 = get(q2_98235, NM(1486), SITE(149290)); truthy(t235931) ? t235931 : Value(84.0); }); set(self, NM(4), t235932, SITE(149291)); t235932; });
(void)({ const double t235934 = (({ double t235933 = G.F5_4563; (t235933 * num(get(self, NM(4), SITE(149292)))); }) / num(ue_98236)); set(self, NM(139), Value(t235934), SITE(149293)); t235934; });
(void)({ const Value t235936 = listed({listed({uf_98238, vf_98239}), listed({ue_98236, ve_98237}), listed({({ const Value t235935 = get(q2_98235, NM(208), SITE(149294)); truthy(t235935) ? t235935 : Value(88.0); }), get(q2_98235, NM(812), SITE(149295))})}); set(self, NM(49), t235936, SITE(149296)); t235936; });
(void)({ const double t235939 = ({ Value t235938 = get(self, NM(139), SITE(149297)); (num(t235938) - (({ double t235937 = G.F5_4563; (t235937 * num(get(self, NM(4), SITE(149298)))); }) / 92.0)); }); set(self, NM(363), Value(t235939), SITE(149299)); t235939; });
(void)({ const Value t235941 = ({ const Value t235940 = get(q2_98235, NM(919), SITE(149300)); truthy(t235940) ? t235940 : glue({ue_98236, TX(1), ve_98237, TX(9386), add(ue_98236, Value(0.8)), TX(1), Value((num(ve_98237) - 2.4)), TX(231), add(ue_98236, Value(0.4)), TX(1), Value((num(ve_98237) - 11.0)), TX(231), Value((num(ue_98236) - 3.0)), TX(1), Value((num(ve_98237) - 20.0)), TX(231), Value((num(ue_98236) - 5.0)), TX(13585)}); }); set(self, NM(919), t235941, SITE(149301)); t235941; });
return self;
}
// function 143096
Value w16810(const Call& c) { (void)c;   const Value v_98819 = c.fn->held_()[0]; const Value L3_98818 = c.fn->held_()[1];  Value n3_98821 = c[0]; Value i_98822 = c[1]; 
return Value(({ double t238293 = (num(n3_98821) * 0.8); (t238293 + ({ Value t238292 = element(v_98819, i_98822); (num(t238292) * (0.035 + (0.05 * num(({ const Value t238291 = get(L3_98818, NM(224), SITE(150497)); truthy(t238291) ? t238291 : Value(0.0); }))))); })); }));
}
// layers 143099
Value w16811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_98823 = c[0]; Value H6_98824 = c[1]; Value k_98825 = c[2]; Value hy2_98826 = c[3]; Value i_98827 = c[4]; Value paint4_98828 = c[5]; Value L3_98829 = c[6]; Value own9_98830 = c[7]; Value t238294 = c[8]; if (t238294.undef()) t238294 = Value((num(W9_98823) / 2.0)); Value cx_98831 = t238294; Value t238295 = c[9]; if (t238295.undef()) t238295 = get(self, NM(653), SITE(150498)); Value back5_98832 = t238295; Value t238296 = c[10]; if (t238296.undef()) t238296 = get(self, NM(227), SITE(150499)); Value rim4_98833 = t238296; Value t238297 = c[11]; if (t238297.undef()) t238297 = get(self, NM(3500), SITE(150500)); Value behind6_98834 = t238297; 
Value E2_98835 = element(G.ENDS2_4370, i_98827); Value C6_98836 = get(E2_98835, NM(1489), SITE(150501)); Value drawn2_98837 = (truthy(get(C6_98836, NM(3501), SITE(150502))) ? ({ Obj* t238298 = object(2); copyInto(t238298, C6_98836); t238298->put(NM(115), TX(9)); Value{t238298}; }) : C6_98836); Value f3_98838 = ({ const Value t238299 = self; ({ const Value t238300[] = {L3_98829}; invoke(t238299, NM(313), SITE(150503), t238300, uint32_t(1)); }); }); Value out10_98839 = Value(function(w16812, "out10", 1, {L3_98829}, 2)); const Value t238304 = listOf((truthy(lengthOf(G.COLOUR_4372, SITE(150509))) ? listed({({ const Value t238301[] = {get(paint4_98828, NM(160), SITE(150504))}; call(G.hex10_4596, undefined, t238301, uint32_t(1)); }), (truthy(get(paint4_98828, NM(13), SITE(150508))) ? ({ const Value t238302[] = {get(paint4_98828, NM(13), SITE(150505))}; call(G.hex10_4596, undefined, t238302, uint32_t(1)); }) : (truthy(get(paint4_98828, NM(529), SITE(150507))) ? ({ const Value t238303[] = {get(paint4_98828, NM(529), SITE(150506))}; call(G.hex10_4596, undefined, t238303, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_98840 = element(t238304, 0.0); Value trim_98841 = element(t238304, 1.0); Value o_98842 = made(SHAPE(2249), {body3_98840, trim_98841, behind6_98834, Value(array())});
if (equal(back5_98832, get(self, NM(653), SITE(150510)))) {
(void)({ const Value t238305 = get(o_98842, NM(2360), SITE(150511)); set(self, NM(2360), t238305, SITE(150512)); t238305; });
}
(void)({ const Value t238306 = W9_98823; set(back5_98832, NM(29), t238306, SITE(150513)); t238306; });
(void)({ const Value t238307 = H6_98824; set(back5_98832, NM(42), t238307, SITE(150514)); t238307; });
Value c2_98843 = ({ const Value t238308[] = {back5_98832}; call(G.blank2_4595, undefined, t238308, uint32_t(1)); });
(void)({ const Value t238309 = c2_98843; ({ const Value t238310[] = {(truthy(get(C6_98836, NM(3501), SITE(150515))) ? Value((-num(k_98825))) : k_98825), Value(0.0), Value(0.0), Value((-num(k_98825))), cx_98831, hy2_98826}; invoke(t238309, NM(568), SITE(150516), t238310, uint32_t(6)); }); });
Value tall2_98844 = ({ const Value t238311[] = {made(SHAPE(561), {W9_98823, H6_98824})}; call(G.upright3_4597, undefined, t238311, uint32_t(1)); }); Value P15_98845 = ({ const Value t238312[] = {c2_98843, o_98842, f3_98838}; construct(G.Tinted_4605, t238312, uint32_t(3)); }); Value O2_98846 = ({ const Value t238313[] = {c2_98843, o_98842, out10_98839}; construct(G.Tinted_4605, t238313, uint32_t(3)); }); Value S37_98847 = (truthy(get(E2_98835, NM(573), SITE(150517))) ? null : f5040(i_98827, drawn2_98837, P15_98845, O2_98846));
if (truthy(get(self, NM(700), SITE(150518)))) {
{
(void)({ const Value t238314 = c2_98843; invoke(t238314, NM(35), SITE(150519), nullptr, uint32_t(0)); });
(void)({ const Value t238315 = c2_98843; ({ const Value t238316[] = {Value(0.0), Value((-num(get(self, NM(700), SITE(150520)))))}; invoke(t238315, NM(201), SITE(150521), t238316, uint32_t(2)); }); });
}
}
(void)({ const Value t238317 = c2_98843; invoke(t238317, NM(35), SITE(150522), nullptr, uint32_t(0)); });
(void)({ Value t238319; t238319 = ({ const Value t238320 = S37_98847; if (t238320.none()) goto L238318; ({ const Value t238321[] = {c2_98843, TX(1440)}; invoke(t238320, NM(317), SITE(150523), t238321, uint32_t(2)); }); }); L238318: t238319; });
if (truthy(get(C6_98836, NM(2289), SITE(150524)))) {
{
(void)({ const bool t238322 = !truthy(get(E2_98835, NM(573), SITE(150525))); set(O2_98846, NM(1203), Value(t238322), SITE(150526)); t238322; });
(void)({ const Value t238323 = C6_98836; ({ const Value t238324[] = {O2_98846}; invoke(t238323, NM(2289), SITE(150527), t238324, uint32_t(1)); }); });
(void)({ const bool t238325 = false; set(O2_98846, NM(1203), Value(t238325), SITE(150528)); t238325; });
}
}
(void)f4969(O2_98846, get(own9_98830, NM(1071), SITE(150529)));
(void)({ const Value t238326 = c2_98843; invoke(t238326, NM(40), SITE(150530), nullptr, uint32_t(0)); });
if (!truthy(get(E2_98835, NM(573), SITE(150531)))) {
(void)({ const Value t238327 = P15_98845; ({ const Value t238328[] = {TX(13842), TX(242)}; invoke(t238327, NM(202), SITE(150532), t238328, uint32_t(2)); }); });
}
(void)({ const Value t238329 = c2_98843; invoke(t238329, NM(35), SITE(150533), nullptr, uint32_t(0)); });
(void)({ Value t238331; t238331 = ({ const Value t238332 = S37_98847; if (t238332.none()) goto L238330; ({ const Value t238333[] = {c2_98843, TX(13571)}; invoke(t238332, NM(317), SITE(150534), t238333, uint32_t(2)); }); }); L238330: t238331; });
{
Value up6_98851 = (truthy(({ const Value t238337 = ({ const Value t238335 = G.OWN7_4600; ({ const Value t238336[] = {i_98827}; invoke(t238335, NM(58), SITE(150535), t238336, uint32_t(1)); }); }); truthy(t238337) ? t238337 : get(E2_98835, NM(573), SITE(150536)); })) ? (truthy(tall2_98844) ? ({ const Value t238334 = element(G.TOP8_4601, i_98827); !t238334.none() ? t238334 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t238338 = c2_98843; invoke(t238338, NM(180), SITE(150537), nullptr, uint32_t(0)); });
(void)({ const Value t238339 = c2_98843; ({ const Value t238340[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_98851)}; invoke(t238339, NM(245), SITE(150538), t238340, uint32_t(4)); }); });
(void)({ const Value t238341 = c2_98843; invoke(t238341, NM(317), SITE(150539), nullptr, uint32_t(0)); });
}
(void)({ const Value t238342 = C6_98836; ({ const Value t238343[] = {P15_98845}; invoke(t238342, NM(1096), SITE(150540), t238343, uint32_t(1)); }); });
(void)({ const Value t238344 = c2_98843; invoke(t238344, NM(40), SITE(150541), nullptr, uint32_t(0)); });
if (truthy(get(E2_98835, NM(573), SITE(150542)))) {
(void)({ const Value t238345[] = {P15_98845, i_98827}; call(G.seatOf_4607, undefined, t238345, uint32_t(2)); });
} else {
(void)({ const Value t238346[] = {P15_98845, i_98827, C6_98836}; call(G.foot5_4606, undefined, t238346, uint32_t(3)); });
}
(void)({ Value t238348; t238348 = ({ const Value t238349 = S37_98847; if (t238349.none()) goto L238347; ({ const Value t238350[] = {tall2_98844}; invoke(t238349, NM(334), SITE(150543), t238350, uint32_t(1)); }); }); L238347: t238348; });
if (truthy(get(self, NM(700), SITE(150544)))) {
(void)({ const Value t238351 = c2_98843; invoke(t238351, NM(40), SITE(150545), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_98844) && !truthy(get(E2_98835, NM(573), SITE(150546)))) && !truthy(({ Value t238353; t238353 = ({ const Value t238354 = element(G.ART_971, i_98827); if (t238354.none()) goto L238352; get(t238354, NM(399), SITE(150547)); }); L238352: t238353; }))) && !truthy(get(C6_98836, NM(399), SITE(150548))))) {
(void)({ double t238355 = (num(hy2_98826) / num(k_98825)); f5047(P15_98845, i_98827, t238355, get(drawn2_98837, NM(115), SITE(150549))); });
}
(void)({ const Value t238356 = c2_98843; ({ const Value t238357[] = {k_98825, Value(0.0), Value(0.0), k_98825, cx_98831, hy2_98826}; invoke(t238356, NM(568), SITE(150550), t238357, uint32_t(6)); }); });
(void)({ const Value t238358 = get(self, NM(2208), SITE(150551)); ({ const Value t238359[] = {c2_98843, get(own9_98830, NM(240), SITE(150552)), ({ const Value t238360[] = {i_98827, C6_98836}; call(G.chief_228, undefined, t238360, uint32_t(2)); })}; invoke(t238358, NM(289), SITE(150553), t238359, uint32_t(3)); }); });
(void)({ const Value t238361 = get(self, NM(2208), SITE(150554)); ({ const Value t238362[] = {c2_98843, ({ Obj* t238363 = object(3); t238363->put(NM(313), f3_98838); t238363->put(NM(164), k_98825); copyInto(t238363, own9_98830); Value{t238363}; })}; invoke(t238361, NM(297), SITE(150555), t238362, uint32_t(2)); }); });
(void)({ const Value t238364 = c2_98843; invoke(t238364, NM(40), SITE(150556), nullptr, uint32_t(0)); });
double R5_98848 = ({ const double t238365 = std::ceil((num((truthy(get(E2_98835, NM(573), SITE(150559))) ? Value(92.0) : add(get(get(C6_98836, NM(719), SITE(150557)), NM(158), SITE(150558)), Value(3.0)))) * num(k_98825))); set(self, NM(121), Value(t238365), SITE(150560)); t238365; });
(void)({ const double t238367 = ({ const double t238366 = (R5_98848 * 2.0); set(rim4_98833, NM(42), Value(t238366), SITE(150561)); t238366; }); set(rim4_98833, NM(29), Value(t238367), SITE(150562)); t238367; });
Value r_98849 = ({ const Value t238368[] = {rim4_98833}; call(G.blank2_4595, undefined, t238368, uint32_t(1)); });
(void)({ const Value t238369 = r_98849; ({ const Value t238370[] = {k_98825, Value(0.0), Value(0.0), Value((-num(k_98825))), Value(R5_98848), Value(R5_98848)}; invoke(t238369, NM(568), SITE(150563), t238370, uint32_t(6)); }); });
(void)({ const bool t238371 = true; set(o_98842, NM(987), Value(t238371), SITE(150564)); t238371; });
(void)({ const Value t238372 = get(C6_98836, NM(719), SITE(150565)); ({ const Value t238373[] = {({ const Value t238374[] = {r_98849, o_98842, f3_98838}; construct(G.Tinted_4605, t238374, uint32_t(3)); })}; invoke(t238372, NM(334), SITE(150566), t238373, uint32_t(1)); }); });
(void)({ const Value t238375 = r_98849; invoke(t238375, NM(40), SITE(150567), nullptr, uint32_t(0)); });
return undefined;
}
// blend 144359
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_99319 = c[0]; 
(void)(f3_99319 = ({ const Value t239600[] = {f3_99319}; call(G.ease9_4649, undefined, t239600, uint32_t(1)); }));
Value s2_99320 = get(self, NM(78), SITE(151522)); Value o_99321 = get(self, NM(143), SITE(151523)); Value n3_99322 = get(self, NM(146), SITE(151524));
if (less(f3_99319, Value(1.0), 3)) {
(void)({ const Value t239601 = s2_99320; ({ const Value t239602[] = {n3_99322}; invoke(t239601, NM(200), SITE(151525), t239602, uint32_t(1)); }); });
} else {
{
{ double i_99323 = 0.0;
for (; ({ double t239604 = i_99323; (t239604 < G.N7_4679); }); (i_99323 = (i_99323 + 1.0))) {
(void)({ double t239609 = i_99323; ({ const Value t239608 = ({ Value t239607 = element(o_99321, i_99323); add(t239607, Value(({ double t239606 = ({ Value t239605 = element(n3_99322, i_99323); (num(t239605) - num(element(o_99321, i_99323))); }); (t239606 * num(f3_99319)); }))); }); put(s2_99320, Value(t239609), t239608); t239608; }); });
} }
(void)({ double t239611 = G.N7_4679; ({ const Value t239610 = (less(f3_99319, Value(0.5), 1) ? element(n3_99322, G.N7_4679) : Value(0.0)); put(s2_99320, Value(t239611), t239610); t239610; }); });
}
}
return undefined;
}
// slide 146775
Value w17070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100373 = c[0]; Value L3_100374 = c[1]; Value k_100375 = c[2]; 
Value m3_100376 = get(self, NM(265), SITE(154486)); Value C6_100377 = get(self, NM(160), SITE(154487)); double mu_100378 = (0.72 * G.G15_4725); double ca_100379 = std::cos(num(get(m3_100376, NM(126), SITE(154488)))); double sa_100380 = std::sin(num(get(m3_100376, NM(126), SITE(154489)))); double I2_100381 = (({ double t242963 = Jpow(num(get(C6_100377, NM(59), SITE(154490))), 2.0); (t242963 + Jpow(num(get(C6_100377, NM(4), SITE(154491))), 2.0)); }) / 12.0); bool free4_100382 = ((((equal(k_100375, TX(1409)) && less(get(self, NM(1045), SITE(154492)), Value(3.0), 1)) || equal(k_100375, TX(6987))) || equal(k_100375, TX(1441))) || equal(k_100375, TX(13897)));
double fx2_100383 = 0.0; double fz_100384 = 0.0; double tq_100385 = 0.0;
for (Walk t242964(listed({get(C6_100377, NM(387), SITE(154493)), get(C6_100377, NM(727), SITE(154494))})); t242964.next();) { Value d_100386 = t242964.now();
{
double rx_100387 = (num(d_100386) * ca_100379); double rz_100388 = (num(d_100386) * sa_100380); double vx_100389 = ({ Value t242965 = get(m3_100376, NM(2716), SITE(154495)); (num(t242965) - (num(get(m3_100376, NM(4), SITE(154496))) * rz_100388)); }); Value vz_100390 = ({ Value t242966 = get(m3_100376, NM(3601), SITE(154497)); add(t242966, Value((num(get(m3_100376, NM(4), SITE(154498))) * rx_100387))); }); double lon_100391 = ((vx_100389 * ca_100379) + (num(vz_100390) * sa_100380)); double lat2_100392 = (((-vx_100389) * sa_100380) + (num(vz_100390) * ca_100379)); double s2_100393 = ({ const double t242967 = Jhypot(lon_100391, lat2_100392); truthy(t242967) ? t242967 : 1.0; });
double a2_100394 = ((((-mu_100378) / 2.0) * lon_100391) / Jmax(s2_100393, 0.6)); Value b_100395 = Value(((((-mu_100378) / 2.0) * lat2_100392) / Jmax(s2_100393, 0.6)));
if (free4_100382) {
{
(void)(a2_100394 = (((-0.7) * Jsign(lon_100391)) * num(({ const Value t242968[] = {Value(std::fabs(lon_100391))}; call(G.clamp20_4720, undefined, t242968, uint32_t(1)); }))));
(void)(b_100395 = ({ const Value t242969[] = {Value(((-lat2_100392) * 14.0)), Value(((-mu_100378) / 2.0)), Value((mu_100378 / 2.0))}; call(G.clamp20_4720, undefined, t242969, uint32_t(3)); }));
}
}
double X_100396 = ({ double t242970 = (a2_100394 * ca_100379); (t242970 - (num(b_100395) * sa_100380)); }); double Z6_100397 = ({ double t242971 = (a2_100394 * sa_100380); (t242971 + (num(b_100395) * ca_100379)); });
(void)(fx2_100383 = (fx2_100383 + X_100396));
(void)(fz_100384 = (fz_100384 + Z6_100397));
(void)(tq_100385 = (tq_100385 + ((rx_100387 * Z6_100397) - (rz_100388 * X_100396))));
}
}
(void)({ const Value t242972 = m3_100376; const Value t242974 = get(t242972, NM(2716), SITE(154499)); const Value t242975 = add(t242974, Value((fx2_100383 * num(h4_100373)))); set(t242972, NM(2716), t242975, SITE(154500)); t242975; });
(void)({ const Value t242976 = m3_100376; const Value t242978 = get(t242976, NM(3601), SITE(154501)); const Value t242979 = add(t242978, Value((fz_100384 * num(h4_100373)))); set(t242976, NM(3601), t242979, SITE(154502)); t242979; });
(void)({ const Value t242980 = m3_100376; const Value t242982 = get(t242980, NM(4), SITE(154503)); const Value t242983 = add(t242982, Value(((tq_100385 / I2_100381) * num(h4_100373)))); set(t242980, NM(4), t242983, SITE(154504)); t242983; });
(void)({ const double t242985 = ({ double t242984 = ((-fx2_100383) * sa_100380); (t242984 + (fz_100384 * ca_100379)); }); set(self, NM(421), Value(t242985), SITE(154505)); t242985; });
(void)({ const Value t242986 = m3_100376; const Value t242988 = get(t242986, NM(7), SITE(154506)); const Value t242989 = add(t242988, Value((num(get(m3_100376, NM(2716), SITE(154507))) * num(h4_100373)))); set(t242986, NM(7), t242989, SITE(154508)); t242989; });
(void)({ const Value t242990 = m3_100376; const Value t242992 = get(t242990, NM(139), SITE(154509)); const Value t242993 = add(t242992, Value((num(get(m3_100376, NM(3601), SITE(154510))) * num(h4_100373)))); set(t242990, NM(139), t242993, SITE(154511)); t242993; });
(void)({ const Value t242994 = m3_100376; const Value t242996 = get(t242994, NM(126), SITE(154512)); const Value t242997 = add(t242996, Value((num(get(m3_100376, NM(4), SITE(154513))) * num(h4_100373)))); set(t242994, NM(126), t242997, SITE(154514)); t242997; });
(void)({ const double t242998 = 0.0; set(self, NM(3604), Value(t242998), SITE(154515)); t242998; });
for (Walk t242999(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t242999.next();) { const Value t243000 = listOf(t242999.now()); Value e_100398 = element(t243000, 0.0); Value s2_100399 = element(t243000, 1.0);
{
double X_100400 = ((num(e_100398) * num(get(C6_100377, NM(59), SITE(154516)))) / 2.0); double Z6_100401 = ((num(s2_100399) * num(get(C6_100377, NM(4), SITE(154517)))) / 2.0); double rx_100402 = ((X_100400 * ca_100379) - (Z6_100401 * sa_100380)); double rz_100403 = ((X_100400 * sa_100380) + (Z6_100401 * ca_100379)); Value z_100404 = add(get(m3_100376, NM(139), SITE(154518)), Value(rz_100403)); Value x_100405 = add(get(m3_100376, NM(7), SITE(154519)), Value(rx_100402)); Value q2_100406 = get(self, NM(726), SITE(154520));
for (Walk t243001(listed({listed({Value((num(z_100404) - num(get(q2_100406, NM(327), SITE(154521))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_100406, NM(12), SITE(154522)))) - num(z_100404))), Value(0.0), Value(1.0)}), listed({Value(({ double t243003 = (num(x_100405) - num(get(q2_100406, NM(425), SITE(154523)))); (t243003 - (num(get(C6_100377, NM(59), SITE(154524))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t243001.next();) { const Value t243002 = listOf(t243001.now()); Value deep4_100407 = element(t243002, 0.0); Value nx_100408 = element(t243002, 1.0); Value nz_100409 = element(t243002, 2.0);
{
if (less(deep4_100407, Value(0.0), 2)) {
continue;
}
double vx_100410 = ({ Value t243004 = get(m3_100376, NM(2716), SITE(154525)); (num(t243004) - (num(get(m3_100376, NM(4), SITE(154526))) * rz_100403)); }); Value vz_100411 = ({ Value t243005 = get(m3_100376, NM(3601), SITE(154527)); add(t243005, Value((num(get(m3_100376, NM(4), SITE(154528))) * rx_100402))); }); double vn_100412 = ({ double t243006 = (vx_100410 * num(nx_100408)); (t243006 + (num(vz_100411) * num(nz_100409))); });
(void)({ const Value t243007 = m3_100376; const Value t243009 = get(t243007, NM(7), SITE(154529)); const Value t243010 = add(t243009, Value((num(nx_100408) * num(deep4_100407)))); set(t243007, NM(7), t243010, SITE(154530)); t243010; });
(void)({ const Value t243011 = m3_100376; const Value t243013 = get(t243011, NM(139), SITE(154531)); const Value t243014 = add(t243013, Value((num(nz_100409) * num(deep4_100407)))); set(t243011, NM(139), t243014, SITE(154532)); t243014; });
if ((vn_100412 >= 0.0)) {
continue;
}
double tx_100413 = (-num(nz_100409)); Value tz_100414 = nx_100408; double vt_100415 = ((vx_100410 * tx_100413) + (num(vz_100411) * num(tz_100414))); double rn_100416 = ({ double t243015 = (rx_100402 * num(nz_100409)); (t243015 - (rz_100403 * num(nx_100408))); }); double rt_100417 = ((rx_100402 * num(tz_100414)) - (rz_100403 * tx_100413)); double J4_100418 = (((-(1.0 + 0.22)) * vn_100412) / (1.0 + ((rn_100416 * rn_100416) / I2_100381))); double F7_100419 = ((-num(({ const Value t243016[] = {Value(vt_100415), Value((-1.0)), Value(1.0)}; call(G.clamp20_4720, undefined, t243016, uint32_t(3)); }))) * Jmin((0.34 * J4_100418), (std::fabs(vt_100415) / (1.0 + ((rt_100417 * rt_100417) / I2_100381)))));
(void)({ const Value t243017 = m3_100376; const Value t243019 = get(t243017, NM(2716), SITE(154533)); const Value t243020 = add(t243019, Value(((J4_100418 * num(nx_100408)) + (F7_100419 * tx_100413)))); set(t243017, NM(2716), t243020, SITE(154534)); t243020; });
(void)({ const Value t243021 = m3_100376; const Value t243023 = get(t243021, NM(3601), SITE(154535)); const Value t243024 = add(t243023, Value(({ double t243025 = (J4_100418 * num(nz_100409)); (t243025 + (F7_100419 * num(tz_100414))); }))); set(t243021, NM(3601), t243024, SITE(154536)); t243024; });
(void)({ const Value t243026 = m3_100376; const Value t243028 = get(t243026, NM(4), SITE(154537)); const Value t243029 = add(t243028, Value((((rn_100416 * J4_100418) + (rt_100417 * F7_100419)) / I2_100381))); set(t243026, NM(4), t243029, SITE(154538)); t243029; });
if ((less(e_100398, Value(0.0), 1) && ((-vn_100412) > 1.5))) {
(void)({ const double t243030 = Jmin(0.55, num(add(get(m3_100376, NM(1906), SITE(154539)), Value((((-vn_100412) - 1.5) * 0.05))))); set(m3_100376, NM(1906), Value(t243030), SITE(154540)); t243030; });
}
(void)({ const Value t243031 = listed({x_100405, z_100404, Value((-vn_100412)), Value(vt_100415)}); set(self, NM(1363), t243031, SITE(154541)); t243031; });
(void)({ const double t243032 = 1.0; set(self, NM(3604), Value(t243032), SITE(154542)); t243032; });
if (((-vn_100412) > 1.2)) {
{ double i_100420 = 0.0;
for (; (i_100420 < Jmin(9.0, (3.0 - vn_100412))); (i_100420 = (i_100420 + 1.0))) {
{
(void)({ const Value t243034 = L3_100374; ({ const Value t243035[] = {x_100405, Value((0.2 + (0.5 * num(({ const Value t243036[] = {add(Value(i_100420), x_100405)}; call(G.rand_4726, undefined, t243036, uint32_t(1)); }))))), Value(({ Value t243038 = get(m3_100376, NM(2716), SITE(154543)); (num(t243038) * (0.4 + (0.5 * num(({ const Value t243037[] = {add(Value((i_100420 * 3.0)), x_100405)}; call(G.rand_4726, undefined, t243037, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t243039[] = {add(Value((i_100420 * 7.0)), x_100405)}; call(G.rand_4726, undefined, t243039, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t243040[] = {Value(i_100420)}; call(G.rand_4726, undefined, t243040, uint32_t(1)); })))))}; invoke(t243034, NM(3241), SITE(154544), t243035, uint32_t(5)); }); });
if (((i_100420 < 4.0) && ((-vn_100412) > 2.5))) {
{
double b_100421 = ((num(({ const Value t243041 = L3_100374; ({ const Value t243042[] = {get(G.BIT_3862, NM(3234), SITE(154545)), x_100405, Value((0.4 + (0.3 * num(({ const Value t243043[] = {Value(i_100420)}; call(G.rand_4726, undefined, t243043, uint32_t(1)); }))))), Value(({ Value t243045 = get(m3_100376, NM(2716), SITE(154546)); (num(t243045) * (0.3 + (0.4 * num(({ const Value t243044[] = {Value((i_100420 + 2.0))}; call(G.rand_4726, undefined, t243044, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t243046[] = {Value((i_100420 + 4.0))}; call(G.rand_4726, undefined, t243046, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t243047[] = {Value((i_100420 + 6.0))}; call(G.rand_4726, undefined, t243047, uint32_t(1)); }))))), Value(0.06)}; invoke(t243041, NM(3237), SITE(154547), t243042, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t243049 = get(L3_100374, NM(787), SITE(154548)); ({ const Value t243048 = add(z_100404, Value((num(nz_100409) * 0.1))); put(t243049, Value(b_100421), t243048); t243048; }); });
(void)({ Value t243052 = get(L3_100374, NM(787), SITE(154549)); ({ const double t243051 = (num(nz_100409) * (1.0 + (2.0 * num(({ const Value t243050[] = {Value((i_100420 + 8.0))}; call(G.rand_4726, undefined, t243050, uint32_t(1)); }))))); put(t243052, Value((b_100421 + 1.0)), Value(t243051)); t243051; }); });
}
}
if ((i_100420 < 5.0)) {
(void)({ const Value t243053 = L3_100374; ({ const Value t243054[] = {Value(5.0), x_100405, Value(0.4), Value((num(get(m3_100376, NM(2716), SITE(154550))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t243053, NM(946), SITE(154551), t243054, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// week 150156
Value w17410(const Call& c) { (void)c;     Value e_101806 = c[0]; 
return Value(((less(get(e_101806, NM(1981), SITE(159010)), Value(0.0), 1) && less(get(e_101806, NM(1981), SITE(159011)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 150182
Value w17433(const Call& c) { Globals& G = *now_; (void)c;     Value e_101831 = c[0]; 
return Value((({ double t247792 = ({ Value t247789 = ({ const Value t247787[] = {e_101831, TX(14143), TX(14140)}; call(G.at13_4830, undefined, t247787, uint32_t(3)); }); (num(t247789) * num(({ Value t247788 = get(e_101831, NM(3774), SITE(159106)); add(t247788, get(e_101831, NM(352), SITE(159107))); }))); }); (t247792 * num(({ const Value t247790 = e_101831; ({ const Value t247791[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t247790, NM(422), SITE(159108), t247791, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150230
Value w17478(const Call& c) { (void)c;     Value e_101876 = c[0]; 
return Value((({ double t248136 = ({ Value t248133 = ({ const Value t248129 = e_101876; ({ const Value t248130[] = {TX(233)}; invoke(t248129, NM(54), SITE(159271), t248130, uint32_t(1)); }); }); (num(t248133) * num(({ const Value t248131 = e_101876; ({ const Value t248132[] = {Value((-1.0)), Value(4.0)}; invoke(t248131, NM(405), SITE(159272), t248132, uint32_t(2)); }); }))); }); (t248136 * num(({ const Value t248134 = e_101876; ({ const Value t248135[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t248134, NM(422), SITE(159273), t248135, uint32_t(3)); }); }))); }) * 0.7));
}
// function 150586
Value w17770(const Call& c) { (void)c;     Value e_102176 = c[0]; 
return Value(({ Value t250028 = ({ const Value t250026 = e_102176; ({ const Value t250027[] = {TX(233)}; invoke(t250026, NM(54), SITE(160224), t250027, uint32_t(1)); }); }); (num(t250028) * (equal(get(e_102176, NM(404), SITE(160225)), TX(2160)) ? 0.35 : 1.0)); }));
}
// function 150966
Value w17830(const Call& c) { (void)c;   const Value v_102363 = c.fn->held_()[0];  Value r_102367 = c[0]; 
return Value(equal(get(r_102367, NM(188), SITE(160953)), v_102363));
}
// long 151320
Value w17863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102517 = c[0]; 
return ({ const Value t251347 = ({ Value t251345; t251345 = ({ const Value t251346 = element(get(self, NM(3687), SITE(161453)), k_102517); if (t251346.none()) goto L251344; get(t251346, NM(78), SITE(161454)); }); L251344: t251345; }); truthy(t251347) ? t251347 : Value(1.0); });
}
// function 151320
Value w17871(const Call& c) { (void)c;   const Value log_102515 = c.fn->held_()[0];  Value e_102527 = c[0]; 
return ({ const Value t251365[] = {({ Obj* t251366 = object(2); t251366->put(NM(3820), Value(true)); copyInto(t251366, e_102527); Value{t251366}; })}; call(log_102515, undefined, t251365, uint32_t(1)); });
}
// function 151685
Value w17904(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102681 = c[0]; 
return element(element(H6_102668, k2_102681), 0.0);
}
// F7 151870
Value f17937(Value type_102756, Value f3_102757, Value q2_102758, Value c2_102747) { 
Value b_102759 = ({ const Value t252332 = c2_102747; invoke(t252332, NM(3754), SITE(162411), nullptr, uint32_t(0)); });
(void)({ const Value t252333 = type_102756; set(b_102759, NM(120), t252333, SITE(162412)); t252333; });
(void)({ const Value t252334 = f3_102757; set(get(b_102759, NM(3755), SITE(162413)), NM(527), t252334, SITE(162414)); t252334; });
if (truthy(q2_102758)) {
(void)({ const Value t252335 = q2_102758; set(get(b_102759, NM(1191), SITE(162415)), NM(527), t252335, SITE(162416)); t252335; });
}
return b_102759;
}
// of3 152750
Value f18029(Value n3_103165, Value all6_103163) { 
return ({ const Value t253597 = all6_103163; ({ const Value t253598[] = {Value(function(w18030, "", 1, {n3_103165}, 2))}; invoke(t253597, NM(53), SITE(163561), t253598, uint32_t(1)); }); });
}
// function 152919
Value w18084(const Call& c) { (void)c;     Value a2_103303 = c[0]; Value c2_103304 = c[1]; 
return add(a2_103303, (equal(Value(kindOf(c2_103304)), TX(1839)) ? c2_103304 : get(c2_103304, NM(59), SITE(163821))));
}
// function 154736
Value w18268(const Call& c) { (void)c;   const Value L3_104179 = c.fn->held_()[0]; const Value q__104208 = c.fn->held_()[1];  Value p_104243 = c[0]; 
return ({ const Value t256730 = ({ const Value t256728 = L3_104179; ({ const Value t256729[] = {p_104243}; invoke(t256728, NM(297), SITE(166161), t256729, uint32_t(1)); }); }); ({ const Value t256731[] = {q__104208}; invoke(t256730, NM(16), SITE(166162), t256731, uint32_t(1)); }); });
}
// function 154898
Value w18282(const Call& c) { (void)c;     Value v_104388 = c[0]; 
return Value((num(v_104388) * 40.0));
}
// r 155025
Value f18300(Value a2_104487, Value b_104488, double y02_104489, double y12_104490, Value q2_104491, Value ink2_104483, Value c2_104485, Value x_104480, Value m3_104482, Value y_104481) { 
(void)({ const Value t257141 = ({ const Value t257140[] = {q2_104491}; call(ink2_104483, undefined, t257140, uint32_t(1)); }); set(c2_104485, NM(27), t257141, SITE(166503)); t257141; });
(void)({ const Value t257142 = c2_104485; ({ const Value t257143[] = {add(x_104480, Value((num(a2_104487) * num(m3_104482)))), Value((num(y_104481) - (y12_104490 * num(m3_104482)))), Value(((num(b_104488) - num(a2_104487)) * num(m3_104482))), Value(((y12_104490 - y02_104489) * num(m3_104482)))}; invoke(t257142, NM(46), SITE(166504), t257143, uint32_t(4)); }); });
return undefined;
}
// rest 155564
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257760 = ({ const double t257759 = ({ const double t257758 = 0.0; set(self, NM(141), Value(t257758), SITE(167133)); t257758; }); set(self, NM(266), Value(t257759), SITE(167134)); t257759; }); set(self, NM(127), Value(t257760), SITE(167135)); t257760; });
(void)({ const Value t257761 = ({ 0.0; undefined; }); set(self, NM(1235), t257761, SITE(167136)); t257761; });
return undefined;
}
// way 156338
Value w18410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104939 = c[0]; Value v_104940 = c[1]; Value was_104941 = c[2]; 
Value D10_104942 = get(self, NM(1032), SITE(168396)); Value f3_104943 = get(self, NM(468), SITE(168397)); Value note2_104944 = Value(function(w18411, "note2", 2, {self}, 2));
if (truthy(({ const Value t258834 = get(D10_104942, NM(526), SITE(168398)); !truthy(t258834) ? t258834 : Value(!truthy(get(was_104941, NM(526), SITE(168399)))); }))) {
{
(void)({ const Value t258835[] = {TX(14357), Value(4.5)}; call(note2_104944, undefined, t258835, uint32_t(2)); });
(void)({ Value t258837 = get(self, NM(110), SITE(168401)); ({ const Value t258836 = get(D10_104942, NM(526), SITE(168400)); set(t258837, NM(57), t258836, SITE(168402)); t258836; }); });
(void)({ Value t258839 = get(self, NM(110), SITE(168405)); ({ const Value t258838 = get(get(f3_104943, NM(552), SITE(168403)), NM(78), SITE(168404)); set(t258839, NM(131), t258838, SITE(168406)); t258838; }); });
}
} else {
if (truthy(({ const Value t258841 = ({ const Value t258840 = get(was_104941, NM(3930), SITE(168407)); !truthy(t258840) ? t258840 : Value(!truthy(get(was_104941, NM(1123), SITE(168408)))); }); !truthy(t258841) ? t258841 : Value(!truthy(get(self, NM(581), SITE(168409)))); }))) {
{
if (truthy(({ const Value t258843 = ({ const Value t258842 = get(was_104941, NM(526), SITE(168410)); !truthy(t258842) ? t258842 : Value(!truthy(get(D10_104942, NM(526), SITE(168411)))); }); !truthy(t258843) ? t258843 : Value(!truthy(get(D10_104942, NM(391), SITE(168412)))); }))) {
(void)({ const Value t258844[] = {TX(3306), Value(2.0)}; call(note2_104944, undefined, t258844, uint32_t(2)); });
} else {
if (!truthy(get(f3_104943, NM(552), SITE(168413)))) {
(void)({ const Value t258845[] = {TX(237), Value(3.5)}; call(note2_104944, undefined, t258845, uint32_t(2)); });
} else {
if (({ Value t258846 = get(D10_104942, NM(391), SITE(168414)); !equal(t258846, get(was_104941, NM(3929), SITE(168415))); })) {
(void)({ const Value t258847[] = {(truthy(get(D10_104942, NM(391), SITE(168416))) ? TX(2490) : TX(3306)), Value((truthy(get(D10_104942, NM(391), SITE(168417))) ? 2.3 : 2.0))}; call(note2_104944, undefined, t258847, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t258849 = ({ const Value t258848 = get(was_104941, NM(526), SITE(168418)); !truthy(t258848) ? t258848 : Value(!truthy(get(D10_104942, NM(526), SITE(168419)))); }); !truthy(t258849) ? t258849 : get(D10_104942, NM(391), SITE(168420)); }))) {
(void)({ const Value t258850[] = {TX(2490), Value(2.3)}; call(note2_104944, undefined, t258850, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t258852 = ({ const Value t258851 = get(D10_104942, NM(458), SITE(168421)); !truthy(t258851) ? t258851 : Value(!truthy(get(was_104941, NM(1123), SITE(168422)))); }); !truthy(t258852) ? t258852 : Value(less(v_104940, Value(0.0), 1)); }))) {
(void)({ const Value t258853[] = {TX(1170), Value(3.0)}; call(note2_104944, undefined, t258853, uint32_t(2)); });
}
return undefined;
}
// low 156477
Value w18425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104999 = c[0]; Value w_105000 = c[1]; Value y_105001 = c[2]; Value H6_105002 = c[3]; 
Value B13_105003 = get(get(global(NM(5), SITE(168706)), NM(6), SITE(168707)), NM(18), SITE(168708)); Value on13_105004 = ({ const Value t259050 = ({ const Value t259049 = get(f3_104999, NM(326), SITE(168709)); !truthy(t259049) ? t259049 : Value(equal(get(get(self, NM(200), SITE(168710)), NM(425), SITE(168711)), Value(1.0))); }); !truthy(t259050) ? t259050 : Value(less(get(G.HUD_66, NM(249), SITE(168712)), Value(2.0), 0)); }); double end_105005 = (truthy(get(f3_104999, NM(399), SITE(168715))) ? (num(get(f3_104999, NM(620), SITE(168713))) - 12.0) : (num(get(f3_104999, NM(204), SITE(168714))) - 22.0)); Value cab3_105006 = ({ const Value t259051 = B13_105003; ({ const Value t259052[] = {TX(4885)}; invoke(t259051, NM(2414), SITE(168716), t259052, uint32_t(1)); }); }); double h4_105007 = (truthy(get(self, NM(1760), SITE(168717))) ? 44.0 : 40.0); double top3_105008 = ((num(y_105001) - (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t259053 = self; ({ const Value t259054[] = {f3_104999}; invoke(t259053, NM(2386), SITE(168718), t259054, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t259056 = self; ({ const Value t259057[] = {f3_104999}; invoke(t259056, NM(2386), SITE(168722), t259057, uint32_t(1)); }); })) ? (truthy(get(G.HUD_66, NM(249), SITE(168719))) ? 64.0 : 98.0) : (truthy(({ const Value t259055 = get(f3_104999, NM(399), SITE(168721)); !truthy(t259055) ? t259055 : Value(!truthy(cab3_105006)); })) ? 33.0 : ((!truthy(get(G.HUD_66, NM(249), SITE(168720))) && !truthy(cab3_105006)) ? 31.0 : 15.0))))) - h4_105007);
if (!truthy(get(f3_104999, NM(326), SITE(168723)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_105009 = (num(w_105000) - num(get(f3_104999, NM(158), SITE(168724)))); Value l_105010 = (truthy(cab3_105006) ? ({ const Value t259061 = ({ Value t259059; t259059 = ({ const Value t259060 = get(f3_104999, NM(3941), SITE(168725)); if (t259060.none()) goto L259058; get(t259060, NM(12), SITE(168726)); }); L259058: t259059; }); !t259061.none() ? t259061 : get(f3_104999, NM(204), SITE(168727)); }) : get(f3_104999, NM(204), SITE(168728)));
const Value t259065 = listOf((truthy(({ const Value t259064 = cab3_105006; !truthy(t259064) ? t259064 : get(self, NM(1512), SITE(168731)); })) ? ({ const Value t259062 = get(self, NM(1512), SITE(168729)); ({ const Value t259063[] = {made(SHAPE(561), {w_105000, H6_105002})}; invoke(t259062, NM(2208), SITE(168730), t259063, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_105011 = element(t259065, 0.0); Value b_105012 = element(t259065, 1.0); double left_105013 = (Jmin((num(a2_105011) - 12.0), end_105005) - num(l_105010)); double right_105014 = (e_105009 - ({ Value t259066 = (truthy(get(f3_104999, NM(399), SITE(168733))) ? get(f3_104999, NM(204), SITE(168732)) : Value((num(w_105000) * 0.66))); Jmax(num(t259066), num(add(b_105012, Value(12.0)))); })); bool R5_105015 = ((left_105013 < 76.0) || ((left_105013 < 130.0) && (right_105014 > (left_105013 * 1.25))));
Value side7_105016 = (truthy(get(f3_104999, NM(399), SITE(168735))) ? get(f3_104999, NM(204), SITE(168734)) : Value((num(w_105000) * 0.66))); Value from3_105017 = side7_105016; Value x_105018 = (truthy(cab3_105006) ? (R5_105015 ? Value(Jmax(num(side7_105016), num(add(b_105012, Value(12.0))))) : l_105010) : from3_105017); double W9_105019 = ((truthy(({ const Value t259067 = cab3_105006; !truthy(t259067) ? t259067 : Value(!R5_105015); })) ? Jmin((num(a2_105011) - 12.0), end_105005) : e_105009) - num(x_105018));
(void)({ const Value t259072 = (less(get(G.HUD_66, NM(249), SITE(168745)), Value(2.0), 1) ? (truthy(get(f3_104999, NM(399), SITE(168740))) ? ({ const Value t259068 = self; ({ const Value t259069[] = {get(f3_104999, NM(204), SITE(168736)), Value(e_105009), Value((num(H6_105002) - 12.0)), get(f3_104999, NM(620), SITE(168737))}; invoke(t259068, NM(49), SITE(168738), t259069, uint32_t(4)); }); }) : made(SHAPE(2311), {Value((num(w_105000) * 0.25)), Value((num(w_105000) * 0.5)), Value((num(H6_105002) - num(get(f3_104999, NM(1108), SITE(168739)))))})) : ({ const Value t259070 = self; ({ const Value t259071[] = {get(f3_104999, NM(204), SITE(168741)), Value(e_105009), Value((num(H6_105002) - num(get(f3_104999, NM(1108), SITE(168742))))), get(f3_104999, NM(620), SITE(168743))}; invoke(t259070, NM(49), SITE(168744), t259071, uint32_t(4)); }); })); set(self, NM(975), t259072, SITE(168746)); t259072; });
(void)({ Value t259073 = get(self, NM(975), SITE(168747)); f2(t259073, get(get(self, NM(78), SITE(168748)), NM(350), SITE(168749))); });
return (truthy(on13_105004) ? made(SHAPE(1990), {x_105018, Value(top3_105008), Value(W9_105019), Value(h4_105007)}) : null);
}
// function 156801
Value w18471(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105252 = c[0]; Value q3_105253 = c[1]; 
return add(s2_105252, f18465(q3_105253, x_105038));
}
// function 156962
Value w18486(const Call& c) { (void)c;   const Value lay3_105070 = c.fn->held_()[0]; const double y_105060 = num(c.fn->held_()[1]); const Value l1_105111 = c.fn->held_()[2];  Value L3_105307 = c[0]; Value k_105308 = c[1]; 
return ({ const Value t259958[] = {Value((y_105060 + (num(k_105308) * 18.0))), f18483(L3_105307), l1_105111}; call(lay3_105070, undefined, t259958, uint32_t(3)); });
}
// on13 157420
Value w18539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_105511 = c.fn->held_()[0];  Value i_105513 = c[0]; 
return Value(((std::fabs((num(i_105513) - num(a2_105511))) < 0.999) || (equal(i_105513, get(self, NM(1985), SITE(170185))) && (std::fabs((num(i_105513) - num(a2_105511))) < 1.001))));
}
// constructor 157869
Value w18572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_105714 = c[0]; Value t260938 = c[1]; if (t260938.undef()) t260938 = Value(function(w18573, "get", 0, {}, 2)); Value get_105715 = t260938; 
(void)({ const Value t260939 = h4_105714; set(self, NM(203), t260939, SITE(170635)); t260939; });
(void)({ const Value t260940 = get_105715; set(self, NM(197), t260940, SITE(170636)); t260940; });
(void)({ const Value t260942 = ({ Obj* t260941 = object(1); copyInto(t260941, G.STD_5008); Value{t260941}; }); set(self, NM(16), t260942, SITE(170637)); t260942; });
(void)({ const Value t260943 = TX(381); set(self, NM(414), t260943, SITE(170638)); t260943; });
(void)({ const double t260944 = 1.0; set(self, NM(513), Value(t260944), SITE(170639)); t260944; });
(void)({ const double t260945 = 0.06; set(self, NM(2210), Value(t260945), SITE(170640)); t260945; });
(void)({ const Value t260946 = Value(object()); set(self, NM(1235), t260946, SITE(170641)); t260946; });
(void)({ const Value t260947 = Value(object()); set(self, NM(188), t260947, SITE(170642)); t260947; });
(void)({ const Value t260948 = Value(object()); set(self, NM(487), t260948, SITE(170643)); t260948; });
(void)({ const Value t260949 = made(SHAPE(2520), {Value(true), Value(true)}); set(self, NM(3968), t260949, SITE(170644)); t260949; });
(void)({ const double t260950 = 0.0; set(self, NM(3969), Value(t260950), SITE(170645)); t260950; });
return self;
}
// none 158969
Value w18665(const Call& c) { (void)c;      
return TX(14714);
}
// tease 159219
Value w18741(const Call& c) { (void)c;      
return TX(15035);
}
// log 159634
Value w18859(const Call& c) { (void)c;      
return TX(15507);
}
// useNames 160076
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106172 = c[0]; 
(void)(G.given_5077 = f3_106172);
return undefined;
}
// a 160088
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value i_106188 = c[0]; 
return ({ Value t261683 = (truthy(({ const Value t261679 = regex(TX(15557), ""); ({ const Value t261680[] = {({ const Value t261681[] = {i_106188}; call(G.carName_5076, undefined, t261681, uint32_t(1)); })}; invoke(t261679, NM(231), SITE(171447), t261680, uint32_t(1)); }); })) ? TX(15552) : TX(15553)); add(t261683, ({ const Value t261682[] = {i_106188}; call(G.carName_5076, undefined, t261682, uint32_t(1)); })); });
}
// over20 160331
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value i_106270 = c[0]; Value dist_106271 = c[1]; Value ground5_106272 = c[2]; 
return (truthy(({ const Value t261826 = ({ const Value t261822 = ground5_106272; !truthy(t261822) ? t261822 : Value(!equal(ground5_106272, TX(3750))); }); !truthy(t261826) ? t261826 : ({ Value t261824; t261824 = ({ const Value t261825 = element(G.T4_5075, i_106270); if (t261825.none()) goto L261823; get(t261825, NM(1124), SITE(171559)); }); L261823: t261824; }); })) ? ({ const Value t261820[] = {get(element(G.T4_5075, i_106270), NM(1124), SITE(171558)), (equal(ground5_106272, TX(14325)) ? TX(39) : ground5_106272), element(G.METRES_5158, dist_106271), made(SHAPE(2544), {(less(i_106270, Value(0.0), 0) ? ({ const Value t261821[] = {i_106270}; call(G.bodyOf_119, undefined, t261821, uint32_t(1)); }) : i_106270), Value(equal(ground5_106272, TX(14325)))})}; call(G.longer_7330, undefined, t261820, uint32_t(4)); }) : Value(1.0));
}
// hornOf 160462
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106357 = c[0]; 
return (truthy(({ const Value t261975 = car3_106357; !truthy(t261975) ? t261975 : ({ const Value t261974[] = {get(car3_106357, NM(939), SITE(171654))}; call(G.hornAt_5186, undefined, t261974, uint32_t(1)); }); })) ? get(car3_106357, NM(939), SITE(171653)) : Value(0.0));
}
// function 160463
Value w19026(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106358 = c.fn->held_()[0];  Value h4_106359 = c[0]; 
return ({ const bool t261983 = (!equal(get(h4_106359, NM(4004), SITE(171656)), Value(false)) && less(get(h4_106359, NM(508), SITE(171657)), Value(0.0), 1)); !t261983 ? Value(t261983) : ({ const Value t261979 = get(h4_106359, NM(2823), SITE(171658)); ({ const Value t261980[] = {({ const Value t261982 = ({ Value t261981 = made(SHAPE(817), {TX(15575), TX(1615)}); element(t261981, get(element(G.CARS4_5070, i_106358), NM(57), SITE(171659))); }); truthy(t261982) ? t261982 : TX(2596); })}; invoke(t261979, NM(306), SITE(171660), t261980, uint32_t(1)); }); }); });
}
// spell2 160486
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106377 = c[0]; Value car3_106378 = c[1]; Value x_106379 = c[2]; Value t262027 = c[3]; if (t262027.undef()) t262027 = Value(true); Value sum5_106380 = t262027; 
Value w_106381 = ({ const Value t262028[] = {get(x_106379, NM(202), SITE(171689)), get(car3_106378, NM(141), SITE(171690))}; call(G.faultOf_5102, undefined, t262028, uint32_t(2)); });
if (!truthy(get(x_106379, NM(1956), SITE(171691)))) {
return (truthy(get(x_106379, NM(1976), SITE(171694))) ? get(w_106381, NM(160), SITE(171692)) : get(w_106381, NM(2152), SITE(171693)));
}
Value p_106382 = ({ const Value t262037 = sum5_106380; !truthy(t262037) ? t262037 : ({ const Value t262029 = global(NM(14), SITE(171695)); ({ Arr* t262030 = array(1); spread(t262030, ({ const Value t262035 = ({ const Value t262033 = ({ const Value t262031 = listed({TX(2957), TX(2958)}); ({ const Value t262032[] = {Value(function(w19042, "", 1, {s2_106377, car3_106378, x_106379}, 2))}; invoke(t262031, NM(16), SITE(171696), t262032, uint32_t(1)); }); }); ({ const Value t262034[] = {Value(function(w19043, "", 1, {}, 2))}; invoke(t262033, NM(53), SITE(171697), t262034, uint32_t(1)); }); }); ({ const Value t262036[] = {Value(function(w19044, "", 1, {}, 2))}; invoke(t262035, NM(16), SITE(171698), t262036, uint32_t(1)); }); })); const Value t262030r = invoke(t262029, NM(252), SITE(171699), t262030->a, uint32_t(t262030->n)); keep(t262030); t262030r; }); }); });
return add(({ Value t262039 = get(w_106381, NM(65), SITE(171700)); add(t262039, (truthy(p_106382) ? glue({TX(15578), ({ const Value t262038[] = {p_106382}; call(G.money_5059, undefined, t262038, uint32_t(1)); })}) : TX(2))); }), TX(2873));
}
// function 160899
Value w19090(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106455 = c.fn->held_()[0];  Value c3_106457 = c[0]; 
return ({ const Value t262186 = ({ const Value t262185[] = {s2_106455, c3_106457}; call(G.fit2_5238, undefined, t262185, uint32_t(2)); }); !truthy(t262186) ? t262186 : Value((f5342(c3_106457) > 1200.0)); });
}
// function 161066
Value w19181(const Call& c) { (void)c;     Value x_106530 = c[0]; 
return get(x_106530, NM(202), SITE(171928));
}
// function 161128
Value w19196(const Call& c) { (void)c;   const Value l_106561 = c.fn->held_()[0];  Value x_106567 = c[0]; 
return Value(!equal(x_106567, l_106561));
}
// function 161266
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106612 = c.fn->held_()[0]; const Value c2_106614 = c.fn->held_()[1];  Value x_106618 = c[0]; 
return ({ const Value t262680[] = {s2_106612, c2_106614, x_106618}; call(G.spell2_5203, undefined, t262680, uint32_t(3)); });
}
// otherBuilder 162097
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106867 = c[0]; Value car3_106868 = c[1]; 
double mine5_106869 = f5343(car3_106868, undefined, undefined); Value near13_106870 = ({ const Value t263613 = ({ Arr* t263612 = array(10); spread(t263612, get(get(G.GROUPS2_5108, NM(2098), SITE(172915)), NM(1431), SITE(172916))); t263612->push(Value(0.0)); t263612->push(Value(1.0)); t263612->push(Value(6.0)); t263612->push(Value(7.0)); t263612->push(Value(9.0)); t263612->push(Value(10.0)); t263612->push(Value(11.0)); t263612->push(Value(21.0)); t263612->push(Value(22.0)); Value{t263612}; }); ({ const Value t263614[] = {Value(function(w19309, "", 1, {Value(mine5_106869)}, 2))}; invoke(t263613, NM(53), SITE(172917), t263614, uint32_t(1)); }); }); Value i_106871 = ({ const Value t263615[] = {s2_106867, (truthy(lengthOf(near13_106870, SITE(172919))) ? near13_106870 : listed({get(car3_106868, NM(141), SITE(172918))}))}; call(G.pick4_5064, undefined, t263615, uint32_t(2)); });
return made(SHAPE(835), {i_106871, ({ const Value t263616[] = {Value(({ double t263618 = (mine5_106869 * num(({ const Value t263617[] = {s2_106867, Value(0.965), Value(1.05)}; call(G.between5_5065, undefined, t263617, uint32_t(3)); }))); (t263618 / num(element(get(element(G.T4_5075, i_106871), NM(1938), SITE(172920)), 2.0))); }))}; call(G.r3_5057, undefined, t263616, uint32_t(1)); })});
}
// function 163085
Value w19407(const Call& c) { (void)c;   const Value o_107082 = c.fn->held_()[0];  Value x_107088 = c[0]; 
return Value((!truthy(get(o_107082, NM(2233), SITE(173801))) || !truthy(({ const Value t264476 = x_107088; ({ const Value t264477[] = {TX(16159)}; invoke(t264476, NM(380), SITE(173802), t264477, uint32_t(1)); }); }))));
}
// function 163180
Value w19484(const Call& c) { (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value v_107222 = c[0]; 
return Value((less(v_107222, add(get(get(s2_107216, NM(2038), SITE(174471)), NM(12), SITE(174472)), Value(1.0)), 2) && less(v_107222, Value(0.0), 1)));
}
// function 164198
Value w19614(const Call& c) { (void)c;     Value c2_107506 = c[0]; 
const Value t265892 = listOf(({ const Value t265891 = get(get(c2_107506, NM(78), SITE(175438)), NM(4046), SITE(175439)); truthy(t265891) ? t265891 : listed({get(get(c2_107506, NM(794), SITE(175440)), NM(1584), SITE(175441)), Value(2.0)}); })); Value a2_107507 = element(t265892, 0.0); Value b_107508 = element(t265892, 1.0); double u_107509 = (num(get(c2_107506, NM(153), SITE(175442))) * 2.1); Value X_107510 = add(add(a2_107507, Value((std::cos(u_107509) * 0.22))), Value((0.05 * std::sin((u_107509 * 3.7))))); Value Y_107511 = add(b_107508, Value((std::sin((u_107509 * 1.31)) * 0.15)));
(void)({ const Value t265893 = get(c2_107506, NM(254), SITE(175443)); ({ const Value t265894[] = {({ const Value t265895 = c2_107506; ({ const Value t265896[] = {X_107510}; invoke(t265895, NM(114), SITE(175444), t265896, uint32_t(1)); }); }), Value(({ Value t265897 = get(get(c2_107506, NM(561), SITE(175445)), NM(119), SITE(175446)); (num(t265897) - (num(Y_107511) * num(get(get(c2_107506, NM(561), SITE(175447)), NM(164), SITE(175448))))); })), Value(function(w19615, "", 1, {c2_107506}, 2))}; invoke(t265893, NM(54), SITE(175449), t265894, uint32_t(3)); }); });
return undefined;
}
// function 164668
Value w19671(const Call& c) { (void)c;     Value c2_107693 = c[0]; 
if (truthy(({ Value t266393; t266393 = ({ const Value t266394 = get(get(c2_107693, NM(78), SITE(175928)), NM(1483), SITE(175929)); if (t266394.none()) goto L266392; ({ const Value t266395[] = {TX(1119)}; invoke(t266394, NM(306), SITE(175930), t266395, uint32_t(1)); }); }); L266392: t266393; }))) {
return undefined;
}
Value st4_107694 = get(c2_107693, NM(1530), SITE(175931)); Value a2_107695 = get(st4_107694, NM(522), SITE(175932)); Value t_107696 = get(st4_107694, NM(154), SITE(175933));
(void)({ const double t266396 = (0.1 + (0.06 * std::sin((num(get(c2_107693, NM(153), SITE(175934))) * 0.5)))); set(st4_107694, NM(522), Value(t266396), SITE(175935)); t266396; });
(void)({ const Value t266397 = get(c2_107693, NM(153), SITE(175936)); set(st4_107694, NM(154), t266397, SITE(175937)); t266397; });
(void)({ const double t266398 = (num(get(c2_107693, NM(153), SITE(175938))) * 3.0); set(st4_107694, NM(1720), Value(t266398), SITE(175939)); t266398; });
(void)({ const double t266400 = ({ double t266399 = (9.25 * num(get(c2_107693, NM(153), SITE(175940)))); (t266399 - (2.7 * std::cos((num(get(c2_107693, NM(153), SITE(175941))) * 0.5)))); }); set(st4_107694, NM(3872), Value(t266400), SITE(175942)); t266400; });
(void)({ const double t266402 = ({ double t266401 = (1.35 * num(get(c2_107693, NM(153), SITE(175943)))); (t266401 - (1.62 * std::cos((num(get(c2_107693, NM(153), SITE(175944))) * 0.5)))); }); set(st4_107694, NM(1070), Value(t266402), SITE(175945)); t266402; });
(void)({ const Value t266403 = st4_107694; ({ const Value t266404[] = {get(c2_107693, NM(7), SITE(175946))}; invoke(t266403, NM(3881), SITE(175947), t266404, uint32_t(1)); }); });
(void)({ const Value t266405 = a2_107695; set(st4_107694, NM(522), t266405, SITE(175948)); t266405; });
(void)({ const Value t266406 = t_107696; set(st4_107694, NM(154), t266406, SITE(175949)); t266406; });
return undefined;
}
// function 165607
Value w19803(const Call& c) { (void)c;   const Value c2_107962 = c.fn->held_()[0];  Value p_107964 = c[0]; 
(void)({ const Value t267079 = p_107964; ({ const Value t267080[] = {Value(0.02), Value(0.0), Value(function(w19804, "", 1, {}, 2))}; invoke(t267079, NM(458), SITE(176382), t267080, uint32_t(3)); }); });
{ double n3_107966 = 0.0;
for (; (n3_107966 < 3.0); (n3_107966 = (n3_107966 + 1.0))) {
{
Value f3_107967 = ({ Value t267082 = get(c2_107962, NM(153), SITE(176383)); f61(t267082, 0.3, n3_107966, Value(3.0), undefined); });
(void)({ const Value t267083 = p_107964; ({ const Value t267084[] = {Value((0.02 + (0.02 * std::sin(({ double t267085 = (num(get(c2_107962, NM(153), SITE(176384))) * 1.6); (t267085 + (n3_107966 * 2.0)); }))))), Value((0.11 + (num(f3_107967) * 0.3))), Value((0.025 + (num(f3_107967) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_107967) * M_PI))))}; invoke(t267083, NM(240), SITE(176385), t267084, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 166481
Value w19957(const Call& c) { (void)c;     Value c2_108244 = c[0]; 
if (!equal(get(get(c2_108244, NM(794), SITE(176945)), NM(1071), SITE(176946)), TX(3387))) {
return undefined;
}
const Value t267787 = get(c2_108244, NM(561), SITE(176947)); needObject(t267787); Value k_108245 = get(t267787, NM(164), SITE(176948)); Value B13_108246 = get(t267787, NM(119), SITE(176949)); Value w_108247 = get(t267787, NM(4), SITE(176950)); double L3_108248 = (num(w_108247) / num(k_108245)); double S03_108249 = (L3_108248 * 0.1); double T03_108250 = (L3_108248 * 0.56); Value u_108251 = ({ const Value t267788 = get(get(c2_108244, NM(78), SITE(176951)), NM(680), SITE(176952)); truthy(t267788) ? t267788 : Value(0.0); });
if (truthy(u_108251)) {
(void)({ const Value t267789 = get(c2_108244, NM(254), SITE(176953)); ({ const Value t267790[] = {Value(0.0), B13_108246, Value(function(w19958, "", 1, {Value(S03_108249), u_108251, c2_108244}, 2))}; invoke(t267789, NM(54), SITE(176954), t267790, uint32_t(3)); }); });
}
if (({ Value t267791 = get(get(c2_108244, NM(78), SITE(176955)), NM(1775), SITE(176956)); !equal(t267791, ({ 0.0; undefined; })); })) {
(void)({ const Value t267792 = get(c2_108244, NM(254), SITE(176957)); ({ const Value t267793[] = {Value(((T03_108250 + 0.1) * num(k_108245))), Value((num(B13_108246) - (2.4 * num(k_108245)))), Value(function(w19959, "", 1, {c2_108244}, 2))}; invoke(t267792, NM(54), SITE(176958), t267793, uint32_t(3)); }); });
}
return undefined;
}
// function 166500
Value w19960(const Call& c) { (void)c;     Value c2_108260 = c[0]; 
if (truthy(({ const bool t267813 = !equal(get(get(c2_108260, NM(78), SITE(176967)), NM(520), SITE(176968)), Value(1.0)); t267813 ? Value(t267813) : ({ const Value t267811 = listed({TX(1882), TX(2045), TX(3387)}); ({ const Value t267812[] = {get(get(c2_108260, NM(794), SITE(176969)), NM(1071), SITE(176970))}; invoke(t267811, NM(306), SITE(176971), t267812, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_108261 = ({ const Value t267814 = c2_108260; ({ const Value t267815[] = {Value((num(element(get(get(c2_108260, NM(794), SITE(176972)), NM(473), SITE(176973)), 1.0)) - 0.1))}; invoke(t267814, NM(114), SITE(176974), t267815, uint32_t(1)); }); }); double y_108262 = ({ Value t267816 = get(get(c2_108260, NM(561), SITE(176975)), NM(119), SITE(176976)); (num(t267816) - (0.03 * num(get(get(c2_108260, NM(561), SITE(176977)), NM(164), SITE(176978))))); }); Value k_108263 = get(get(c2_108260, NM(561), SITE(176979)), NM(164), SITE(176980));
{ double n3_108264 = 0.0;
for (; (n3_108264 < 5.0); (n3_108264 = (n3_108264 + 1.0))) {
{
Value u_108265 = ({ Value t267818 = get(c2_108260, NM(153), SITE(176981)); f61(t267818, 2.2, n3_108264, Value(5.0), undefined); });
(void)({ const Value t267819 = get(c2_108260, NM(254), SITE(176982)); ({ const Value t267820[] = {add(x_108261, Value(((num(u_108265) * 0.3) * num(k_108263)))), Value((y_108262 + ((num(u_108265) * 0.05) * num(k_108263)))), Value(function(w19961, "", 1, {}, 2))}; invoke(t267819, NM(54), SITE(176983), t267820, uint32_t(3)); }); });
}
} }
return undefined;
}
// under11 166725
Value w19998(const Call& c) { (void)c;     Value p_108363 = c[0]; 
return ({ const Value t268113 = listed({listed({Value(0.5), TX(4138), TX(16668)}), listed({Value(0.72), TX(16669), TX(16670)}), listed({Value(0.94), TX(4242), TX(16671)})}); ({ const Value t268114[] = {Value(function(w19999, "", 2, {p_108363}, 2))}; invoke(t268113, NM(21), SITE(177200), t268114, uint32_t(1)); }); });
}
// piston 166761
Value w20005(const Call& c) { (void)c;     Value p_108378 = c[0]; 
(void)({ const Value t268173 = p_108378; ({ const Value t268174[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268173, NM(158), SITE(177228), t268174, uint32_t(5)); }); });
(void)({ const Value t268175 = p_108378; ({ const Value t268176[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t268177 = p_108378; ({ const Value t268178[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4050)}), listed({Value(0.4), TX(4220)}), listed({Value(1.0), TX(16689)})}; invoke(t268177, NM(266), SITE(177229), t268178, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t268175, NM(158), SITE(177230), t268176, uint32_t(7)); }); });
for (Walk t268179(listed({Value(0.1), Value(0.088), Value(0.076)})); t268179.next();) { Value y_108379 = t268179.now();
(void)({ const Value t268180 = p_108378; ({ const Value t268181[] = {listed({listed({Value(0.02), y_108379}), listed({Value(0.176), y_108379})}), TX(545), Value(0.004)}; invoke(t268180, NM(204), SITE(177231), t268181, uint32_t(3)); }); });
}
(void)({ const Value t268182 = p_108378; ({ const Value t268183[] = {Value(0.098), Value(0.052), Value(0.018), TX(545)}; invoke(t268182, NM(143), SITE(177232), t268183, uint32_t(4)); }); });
(void)({ const Value t268184 = p_108378; ({ const Value t268185[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16690), Value(0.008)}; invoke(t268184, NM(204), SITE(177233), t268185, uint32_t(3)); }); });
(void)({ const Value t268186 = p_108378; ({ const Value t268187[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16690), Value(0.006)}; invoke(t268186, NM(204), SITE(177234), t268187, uint32_t(3)); }); });
(void)({ const Value t268188 = p_108378; ({ const Value t268189[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4186)}; invoke(t268188, NM(247), SITE(177235), t268189, uint32_t(5)); }); });
(void)({ const Value t268190 = p_108378; ({ const Value t268191[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4209), Value(1.0), Value(0.008)}; invoke(t268190, NM(158), SITE(177236), t268191, uint32_t(7)); }); });
(void)({ const Value t268192 = p_108378; ({ const Value t268193[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4209), Value(0.007)}; invoke(t268192, NM(196), SITE(177237), t268193, uint32_t(7)); }); });
(void)({ const Value t268194 = p_108378; ({ const Value t268195[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268194, NM(158), SITE(177238), t268195, uint32_t(7)); }); });
(void)({ const Value t268196 = p_108378; ({ const Value t268197[] = {TX(16691), Value(0.26), Value(0.063), Value(0.026), TX(4378)}; invoke(t268196, NM(153), SITE(177239), t268197, uint32_t(5)); }); });
(void)({ const Value t268198 = p_108378; ({ const Value t268199[] = {TX(16692), Value(0.26), Value(0.034), Value(0.026), TX(4378)}; invoke(t268198, NM(153), SITE(177240), t268199, uint32_t(5)); }); });
return undefined;
}
// at 167419
Value w20068(const Call& c) { Globals& G = *now_; (void)c;   const Value g_108534 = c.fn->held_()[0]; const Value t0_108536 = c.fn->held_()[1]; const Value t1_108537 = c.fn->held_()[2]; const double x_108533 = num(c.fn->held_()[3]); const Value P15_108532 = c.fn->held_()[4]; const Value h4_108535 = c.fn->held_()[5];  Value t_108538 = c[0]; 
Value m3_108539 = ({ const Value t268635 = g_108534; ({ const Value t268636[] = {t_108538}; invoke(t268635, NM(54), SITE(177582), t268636, uint32_t(1)); }); }); Value run9_108540 = ({ const Value t268637[] = {t_108538, add(t0_108536, Value(5.9)), add(t0_108536, Value(10.0))}; call(G.on5_5496, undefined, t268637, uint32_t(3)); }); Value a2_108541 = (less(t_108538, t0_108536, 0) ? (truthy(m3_108539) ? add(get(m3_108539, NM(7), SITE(177583)), Value(0.86)) : Value((-99.0))) : Value((less(t_108538, t1_108537, 0) ? (Jmax((x_108533 - 0.35), num(add(get(P15_108532, NM(12), SITE(177584)), Value(0.42)))) + 0.86) : (truthy(m3_108539) ? (num(get(m3_108539, NM(7), SITE(177585))) - 0.86) : (-99.0)))));
return made(SHAPE(2679), {({ const Value t268638 = h4_108535; ({ const Value t268639[] = {t_108538}; invoke(t268638, NM(54), SITE(177586), t268639, uint32_t(1)); }); }), listed({m3_108539}), made(SHAPE(240), {run9_108540}), (less(a2_108541, Value((-90.0)), 1) ? listed({Value(function(w20069, "", 1, {a2_108541, t_108538, run9_108540, t1_108537}, 2))}) : Value(array()))});
}
// function 167456
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108565 = c[0]; 
const Value t268710 = c2_108565; needObject(t268710); Value P15_108566 = get(t268710, NM(794), SITE(177627)); Value w_108567 = ({ const Value t268711[] = {TX(2952), get(P15_108566, NM(476), SITE(177628)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268711, uint32_t(3)); }); double x_108568 = (num(get(get(get(P15_108566, NM(54), SITE(177629)), NM(4071), SITE(177630)), NM(7), SITE(177631))) - 0.22);
(void)({ const Value t268714 = ({ const Value t268712 = w_108567; ({ const Value t268713[] = {Value(x_108568), Value(1.1)}; invoke(t268712, NM(1062), SITE(177632), t268713, uint32_t(2)); }); }); ({ const Value t268715[] = {Value(1.0)}; invoke(t268714, NM(801), SITE(177633), t268715, uint32_t(1)); }); });
Value t0_108569 = get(w_108567, NM(153), SITE(177634));
(void)({ const Value t268724 = ({ const Value t268722 = ({ const Value t268720 = ({ const Value t268718 = ({ const Value t268716 = w_108567; ({ const Value t268717[] = {TX(212), Value(3.6)}; invoke(t268716, NM(1066), SITE(177635), t268717, uint32_t(2)); }); }); ({ const Value t268719[] = {TX(1086), Value(1.2)}; invoke(t268718, NM(1066), SITE(177636), t268719, uint32_t(2)); }); }); ({ const Value t268721[] = {TX(998), Value(2.6), made(SHAPE(143), {TX(949), TX(16657)})}; invoke(t268720, NM(1066), SITE(177637), t268721, uint32_t(3)); }); }); ({ const Value t268723[] = {get(P15_108566, NM(476), SITE(177638)), Value(1.1)}; invoke(t268722, NM(1062), SITE(177639), t268723, uint32_t(2)); }); }); invoke(t268724, NM(76), SITE(177640), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108567, NM(153), SITE(177641)), Value(array()), listed({listed({add(t0_108569, Value(0.2)), TX(1263), Value(2.0), Value(0.9)}), listed({add(t0_108569, Value(3.5)), TX(16583), Value(2.0), Value(0.9)})}), Value(function(w20078, "at", 1, {w_108567, t0_108569}, 2))});
}
// state 167882
Value w20159(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// function 169663
Value w20311(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109174 = c[0]; 
const Value t270138 = c2_109174; needObject(t270138); Value P15_109175 = get(t270138, NM(794), SITE(178513)); Value x02_109176 = add(get(P15_109175, NM(158), SITE(178514)), Value(0.72)); Value x12_109177 = add(get(P15_109175, NM(158), SITE(178515)), Value(1.12)); Value w_109178 = ({ const Value t270139[] = {TX(2956), get(P15_109175, NM(476), SITE(178516))}; construct(G.Way2_5384, t270139, uint32_t(2)); });
(void)({ const Value t270150 = ({ const Value t270148 = ({ const Value t270146 = ({ const Value t270144 = ({ const Value t270142 = ({ const Value t270140 = w_109178; ({ const Value t270141[] = {TX(70), Value(3.0)}; invoke(t270140, NM(1066), SITE(178517), t270141, uint32_t(2)); }); }); ({ const Value t270143[] = {add(get(P15_109175, NM(158), SITE(178518)), Value(0.1))}; invoke(t270142, NM(1062), SITE(178519), t270143, uint32_t(1)); }); }); ({ const Value t270145[] = {Value(1.0)}; invoke(t270144, NM(801), SITE(178520), t270145, uint32_t(1)); }); }); ({ const Value t270147[] = {TX(1086), Value(2.6)}; invoke(t270146, NM(1066), SITE(178521), t270147, uint32_t(2)); }); }); ({ const Value t270149[] = {get(P15_109175, NM(476), SITE(178522))}; invoke(t270148, NM(1062), SITE(178523), t270149, uint32_t(1)); }); }); invoke(t270150, NM(76), SITE(178524), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {add(get(w_109178, NM(153), SITE(178525)), Value(0.5)), listed({listed({Value(4.2), TX(2956), TX(841)})}), listed({listed({Value(5.2), TX(1477), Value(0.0), Value(0.85)})}), Value(function(w20312, "at", 1, {w_109178, x02_109176, x12_109177}, 0))});
}
// at 169666
Value w20312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109178 = c.fn->held_()[0]; const Value x02_109176 = c.fn->held_()[1]; const Value x12_109177 = c.fn->held_()[2];  Value t_109179 = c[0]; 
bool back5_109180 = less(t_109179, Value((num(get(w_109178, NM(153), SITE(178526))) - 3.4)), 1); Value u_109181 = (back5_109180 ? Value((1.0 - num(({ const Value t270151[] = {Value((((num(t_109179) - num(get(w_109178, NM(153), SITE(178527)))) + 3.4) / 1.2))}; call(G.clamp43_5624, undefined, t270151, uint32_t(1)); })))) : ({ const Value t270152[] = {Value(((num(t_109179) - 0.8) / 1.2))}; call(G.clamp43_5624, undefined, t270152, uint32_t(1)); })); Value x_109182 = ({ const Value t270153[] = {add(x02_109176, Value(0.2)), x12_109177, u_109181}; call(G.mix28_5625, undefined, t270153, uint32_t(3)); }); bool sit2_109183 = (!back5_109180 && less(t_109179, Value(2.0), 1));
return made(SHAPE(2708), {({ const Value t270154 = w_109178; ({ const Value t270155[] = {t_109179}; invoke(t270154, NM(54), SITE(178528), t270155, uint32_t(1)); }); }), made(SHAPE(2709), {Value(1.0)}), listed({Value(function(w20313, "", 1, {x_109182, t_109179, Value(sit2_109183), u_109181, Value(back5_109180)}, 2))})});
}
// function 169775
Value w20344(const Call& c) { (void)c;   const Value P15_109264 = c.fn->held_()[0];  Value __109276 = c[0]; Value i_109277 = c[1]; 
return listed({({ Value t270393 = add(get(P15_109264, NM(12), SITE(178734)), Value(0.1)); add(t270393, Value((num(i_109277) * 0.42))); }), Value(1.0), Value(double(i32(num(i_109277)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_109277))))});
}
// at 169925
Value w20387(const Call& c) { (void)c;   const Value w_109404 = c.fn->held_()[0]; const double b_109401 = num(c.fn->held_()[1]); const double UP3_109402 = num(c.fn->held_()[2]); const Value t3_109405 = c.fn->held_()[3]; const double DOWN4_109406 = num(c.fn->held_()[4]);  Value t_109409 = c[0]; 
return made(SHAPE(2728), {({ const Value t270745 = w_109404; ({ const Value t270746[] = {t_109409}; invoke(t270745, NM(54), SITE(179004), t270746, uint32_t(1)); }); }), made(SHAPE(294), {Value(f20386(t_109409, b_109401, UP3_109402, t3_109405, DOWN4_109406))}), Value(f20386(t_109409, b_109401, UP3_109402, t3_109405, DOWN4_109406))});
}
// function 169944
Value w20397(const Call& c) { (void)c;     Value c2_109426 = c[0]; 
return Value((less(get(c2_109426, NM(133), SITE(179032)), Value(1.0), 3) && less(get(c2_109426, NM(133), SITE(179033)), Value(4.0), 0)));
}
// function 170228
Value w20438(const Call& c) { (void)c;   const Value b_109518 = c.fn->held_()[0];  Value v_109520 = c[0]; Value i_109521 = c[1]; 
return ({ const Value t271068 = ({ const Value t271066 = b_109518; ({ const Value t271067[] = {i_109521}; invoke(t271066, NM(3856), SITE(179295), t271067, uint32_t(1)); }); }); ({ const Value t271069[] = {v_109520}; invoke(t271068, NM(200), SITE(179296), t271069, uint32_t(1)); }); });
}
// function 171274
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109979 = c[0]; 
return ({ const Value t272759[] = {p3_109979}; call(G.brick_1825, undefined, t272759, uint32_t(1)); });
}
// away 171726
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value G17_110199 = c[0]; Value t_110200 = c[1]; 
return Value((truthy(({ const Value t273316[] = {G17_110199}; call(G.pushed2_5702, undefined, t273316, uint32_t(1)); })) ? ({ double t273315 = ((-0.95) * num(({ const Value t273314[] = {Value(Jmin(1.0, (num(t_110200) / 1.2)))}; call(G.ease21_5685, undefined, t273314, uint32_t(1)); }))); (t273315 * Jmax(0.0, (num(t_110200) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_110200)), 2.0))));
}
// ring5 171987
Value w20709(const Call& c) { (void)c;     Value p_110262 = c[0]; Value x_110263 = c[1]; Value y_110264 = c[2]; Value d_110265 = c[3]; Value u_110266 = c[4]; 
(void)({ const Value t273431 = p_110262; ({ const Value t273432[] = {Value((num(x_110263) - 3.0)), Value((num(y_110264) - 1.3)), Value(6.0), Value(4.0), TX(1716), Value(0.0)}; invoke(t273431, NM(158), SITE(181572), t273432, uint32_t(6)); }); });
(void)({ const Value t273433 = p_110262; ({ const Value t273434[] = {x_110263, y_110264, Value(function(w20710, "", 1, {u_110266, d_110265}, 2))}; invoke(t273433, NM(458), SITE(181573), t273434, uint32_t(3)); }); });
return undefined;
}
// function 172624
Value w20806(const Call& c) { (void)c;   const double g_110631 = num(c.fn->held_()[0]);  Value v_110632 = c[0]; 
return Value((num(v_110632) * g_110631));
}
// on 172712
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110695 = c[0]; Value n3_110696 = c[1]; 
return Value(({ Value t274465 = ({ const Value t274463[] = {get(c2_110695, NM(153), SITE(182200)), element(G.LOTS3_5777, n3_110696), add(element(G.LOTS3_5777, n3_110696), Value(0.16))}; call(G.st_5743, undefined, t274463, uint32_t(3)); }); (num(t274465) * (0.8 + (0.2 * num(({ const Value t274464[] = {get(c2_110695, NM(153), SITE(182201)), add(element(G.LOTS3_5777, n3_110696), Value(0.1)), add(element(G.LOTS3_5777, n3_110696), Value(1.3))}; call(G.st_5743, undefined, t274464, uint32_t(3)); }))))); }));
}
// tone3 172738
Value f20831(Value q2_110723, Value G17_110709) { 
return glue({TX(2477), ({ const Value t274549 = q2_110723; ({ const Value t274550[] = {Value(function(w20832, "", 2, {G17_110709}, 2))}; invoke(t274549, NM(16), SITE(182248), t274550, uint32_t(1)); }); }), TX(22)});
}
// function 172738
Value w20832(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110709 = c.fn->held_()[0];  Value v_110724 = c[0]; Value i_110725 = c[1]; 
return Value(double(i32(num(({ const Value t274551[] = {Value((num(v_110724) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_110725)))), v_110724, G17_110709}; call(G.mix34_5741, undefined, t274551, uint32_t(3)); }))) | i32(0.0)));
}
// function 173235
Value w20889(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_110894 = c.fn->held_()[0];   
return Value((num(at15_110894) - num(get(self, NM(153), SITE(182785)))));
}
// function 173676
Value w20926(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_111180 = num(c.fn->held_()[1]); const double b_111181 = num(c.fn->held_()[2]);  Value v_111184 = c[0]; 
Value e_111185 = ({ double t275932 = (1.1 + (num(v_111184) * 6.9)); add(Value(t275932), ({ const Value t275931[] = {Value(2.0), i_111178->v}; call(G.hash_260, undefined, t275931, uint32_t(2)); })); });
return listed({Value((a2_111180 + (std::cos(num(e_111185)) * ({ double t275934 = (0.088 + (0.008 * num(({ const Value t275933[] = {Value(3.0), i_111178->v}; call(G.hash_260, undefined, t275933, uint32_t(2)); })))); (t275934 - (0.01 * num(v_111184))); })))), Value(({ double t275937 = (b_111181 + (std::sin(num(e_111185)) * ({ double t275936 = (0.078 + (0.01 * num(({ const Value t275935[] = {Value(4.0), i_111178->v}; call(G.hash_260, undefined, t275935, uint32_t(2)); })))); (t275936 - (0.007 * num(v_111184))); }))); (t275937 + (0.008 * (num(v_111184) - 0.5))); }))});
}
// line 174227
Value w21013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111484 = c[0]; 
return Value(({ double t276642 = G.LINE3_5833; (t276642 - (0.018 * std::sin((num(u_111484) * M_PI)))); }));
}
// function 174680
Value w21076(const Call& c) { Globals& G = *now_; (void)c;   const double l_111765 = num(c.fn->held_()[0]); const Value c2_111764 = c.fn->held_()[1];  Value p3_111766 = c[0]; 
(void)({ const Value t277323 = get(p3_111766, NM(7), SITE(184416)); invoke(t277323, NM(180), SITE(184417), nullptr, uint32_t(0)); });
(void)({ const Value t277324 = get(p3_111766, NM(7), SITE(184418)); ({ const Value t277325[] = {Value(0.0), Value(((-l_111765) / 2.0)), Value(0.017), Value((l_111765 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5845}; invoke(t277324, NM(181), SITE(184419), t277325, uint32_t(7)); }); });
(void)({ Value t277327 = get(p3_111766, NM(7), SITE(184420)); ({ const Value t277326 = G.INK20_5846; set(t277327, NM(179), t277326, SITE(184421)); t277326; }); });
(void)({ const double t277328 = 0.0125; set(get(p3_111766, NM(7), SITE(184422)), NM(183), Value(t277328), SITE(184423)); t277328; });
(void)({ const Value t277329 = get(p3_111766, NM(7), SITE(184424)); invoke(t277329, NM(184), SITE(184425), nullptr, uint32_t(0)); });
(void)({ const Value t277330 = c2_111764; set(get(p3_111766, NM(7), SITE(184426)), NM(179), t277330, SITE(184427)); t277330; });
(void)({ const double t277331 = 0.0092; set(get(p3_111766, NM(7), SITE(184428)), NM(183), Value(t277331), SITE(184429)); t277331; });
(void)({ const Value t277332 = get(p3_111766, NM(7), SITE(184430)); invoke(t277332, NM(184), SITE(184431), nullptr, uint32_t(0)); });
(void)({ const Value t277333 = p3_111766; ({ const Value t277334[] = {Value((-0.006)), Value(((-l_111765) - 0.003)), Value(0.012), Value(0.008), TX(4570), Value(0.0)}; invoke(t277333, NM(158), SITE(184432), t277334, uint32_t(6)); }); });
return undefined;
}
// live 175284
Value w21164(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112086 = c.fn->held_()[0];  Value p_112090 = c[0]; Value t_112091 = c[1]; 
double h4_112092 = (num(({ const Value t278113[] = {get(q2_112086, NM(994), SITE(184780))}; call(G.long3_5880, undefined, t278113, uint32_t(1)); })) / 2.0); double a2_112093 = (3.3 + h4_112092); double l_112094 = ((a2_112093 - h4_112092) - 0.55); double r_112095 = ((a2_112093 + h4_112092) + 0.5); bool back5_112096 = (less(t_112091, Value(2.7), 1) && less(t_112091, Value(4.9), 0));

if (less(t_112091, Value(2.7), 0)) {
{
(void)({ const Value t278114[] = {p_112090, get(q2_112086, NM(994), SITE(184781)), Value(a2_112093)}; call(G.auto_5882, undefined, t278114, uint32_t(3)); });
(void)f21165(back5_112096, p_112090, t_112091, r_112095, l_112094);
}
} else {
if (back5_112096) {
{
(void)f21165(back5_112096, p_112090, t_112091, r_112095, l_112094);
(void)({ const Value t278115[] = {p_112090, get(q2_112086, NM(994), SITE(184782)), Value(a2_112093)}; call(G.auto_5882, undefined, t278115, uint32_t(3)); });
}
} else {
{
(void)({ const Value t278116[] = {p_112090, get(q2_112086, NM(994), SITE(184783)), Value(a2_112093)}; call(G.auto_5882, undefined, t278116, uint32_t(3)); });
Value u_112099 = ({ const Value t278117[] = {t_112091, Value(6.2), Value(7.0)}; call(G.st3_5825, undefined, t278117, uint32_t(3)); });
(void)({ const Value t278118[] = {p_112090, Value(l_112094), TX(4642), ({ Obj* t278119 = object(4); t278119->put(NM(153), t_112091); t278119->put(NM(145), Value(1.0)); t278119->put(NM(144), TX(1086)); copyInto(t278119, (truthy(u_112099) ? made(SHAPE(927), {made(SHAPE(1468), {listed({Value((0.1 + (0.24 * num(u_112099)))), Value(((-0.42) + (0.24 * num(u_112099))))}), listed({Value((0.2 * num(u_112099))), Value(((-0.42) + (0.16 * num(u_112099))))}), Value((less(u_112099, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t278119}; })}; call(G.man2_5878, undefined, t278118, uint32_t(4)); });
if (less(u_112099, Value(0.3), 1)) {
(void)({ const Value t278120 = p_112090; ({ const Value t278121[] = {Value(((l_112094 + 0.1) + (0.24 * num(u_112099)))), Value(((1.42 - 0.42) + (0.24 * num(u_112099)))), Value(function(w21167, "", 1, {}, 2))}; invoke(t278120, NM(458), SITE(184784), t278121, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t278122[] = {p_112090, Value(Jmin(9.7, (r_112095 + 1.1))), TX(2952), made(SHAPE(2819), {add(t_112091, Value(3.0)), Value((-1.0)), TX(1273)})}; call(G.man2_5878, undefined, t278122, uint32_t(4)); });
return undefined;
}
// live 176026
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value p_112405 = c[0]; Value t_112406 = c[1]; 
double X_112407 = 0.74; double Y_112408 = 0.022; double W9_112409 = 0.52; double H6_112410 = 0.375; Value u_112411 = ({ const Value t279061[] = {t_112406, Value(1.1), Value(2.3)}; call(G.st3_5825, undefined, t279061, uint32_t(3)); }); double c2_112412 = std::cos((M_PI * num(u_112411)));
(void)({ const Value t279062 = p_112405; ({ const Value t279063[] = {listed({listed({Value(((X_112407 - W9_112409) + 0.01)), Value((Y_112408 - 0.008))}), listed({Value(((X_112407 + W9_112409) + 0.01)), Value((Y_112408 - 0.008))}), listed({Value(((X_112407 + W9_112409) + 0.01)), Value(((Y_112408 + H6_112410) - 0.01))}), listed({Value(((X_112407 - W9_112409) + 0.01)), Value(((Y_112408 + H6_112410) - 0.01))})}), TX(17590), Value(0.0)}; invoke(t279062, NM(254), SITE(185133), t279063, uint32_t(3)); }); });
Value left_112413 = Value(function(w21288, "left", 1, {Value(W9_112409), Value(H6_112410)}, 2)); Value eleven_112414 = Value(function(w21290, "eleven", 1, {Value(W9_112409), Value(H6_112410)}, 2));
Value front6_112415 = Value(function(w21293, "front6", 1, {Value(W9_112409), Value(H6_112410)}, 2));

if (less(u_112411, Value(1.0), 3)) {
(void)({ const Value t279064 = p_112405; ({ const Value t279065[] = {Value((X_112407 - W9_112409)), Value(Y_112408), left_112413}; invoke(t279064, NM(458), SITE(185134), t279065, uint32_t(3)); }); });
} else {
(void)({ const Value t279066 = p_112405; ({ const Value t279067[] = {Value((X_112407 - W9_112409)), Value(Y_112408), Value(function(w21296, "", 1, {Value(W9_112409), Value(H6_112410), Value(Y_112408)}, 2))}; invoke(t279066, NM(458), SITE(185135), t279067, uint32_t(3)); }); });
}
(void)f21295(1.0, eleven_112414, p_112405, X_112407, Y_112408);
if (less(u_112411, Value(1.0), 0)) {
{
if ((c2_112412 > 0.0)) {
(void)f21295(Jmax(0.01, c2_112412), front6_112415, p_112405, X_112407, Y_112408);
} else {
(void)({ const Value t279068 = p_112405; ({ const Value t279069[] = {Value((X_112407 + (c2_112412 * W9_112409))), Value(Y_112408), left_112413, Value(0.0), Value(Jmax(0.01, (-c2_112412))), Value(1.0)}; invoke(t279068, NM(458), SITE(185136), t279069, uint32_t(6)); }); });
}
(void)({ const Value t279070 = p_112405; ({ const Value t279071[] = {Value(Jmin(X_112407, (X_112407 + (c2_112412 * W9_112409)))), Value(Y_112408), Value((std::fabs(c2_112412) * W9_112409)), Value(H6_112410), glue({TX(17705), Value((0.28 * (1.0 - std::fabs(c2_112412)))), TX(22)}), Value(0.0)}; invoke(t279070, NM(158), SITE(185137), t279071, uint32_t(6)); }); });
}
}
Value n3_112417 = ({ const Value t279072[] = {Value(((num(t_112406) - 4.1) / 1.1))}; call(G.clamp52_5869, undefined, t279072, uint32_t(1)); });
if (less(n3_112417, Value(0.0), 1)) {
{
Value P15_112432 = Value(array());
{ double i_112433 = 0.0;
for (; ({ double t279074 = i_112433; (t279074 <= (40.0 * num(n3_112417))); }); (i_112433 = (i_112433 + 1.0))) {
{
double a2_112434 = (0.75 - ((i_112433 / 40.0) * 6.7));
(void)({ const Value t279075 = P15_112432; ({ const Value t279076[] = {listed({Value((((X_112407 + 0.285) + (0.136 * std::cos(a2_112434))) + (0.003 * num(({ const Value t279077[] = {Value(i_112433)}; call(G.sin9_5873, undefined, t279077, uint32_t(1)); }))))), Value((((Y_112408 + 0.199) + (0.113 * std::sin(a2_112434))) + ((0.004 * i_112433) / 40.0)))})}; invoke(t279075, NM(2), SITE(185138), t279076, uint32_t(1)); }); });
}
} }
(void)({ const Value t279078 = p_112405; ({ const Value t279079[] = {P15_112432, TX(17070), Value(0.006)}; invoke(t279078, NM(204), SITE(185139), t279079, uint32_t(3)); }); });
}
}
return undefined;
}
// function 176434
Value w21322(const Call& c) { (void)c;   const double f3_112526 = num(c.fn->held_()[0]);  Value p2_112527 = c[0]; 
(void)({ const Value t279302 = p2_112527; ({ const Value t279303[] = {Value(((-0.012) * f3_112526)), Value(0.004), Value((0.014 * f3_112526)), Value(0.011), TX(17755), Value(0.0)}; invoke(t279302, NM(247), SITE(185333), t279303, uint32_t(6)); }); });
(void)({ const Value t279304 = p2_112527; ({ const Value t279305[] = {Value((0.012 * f3_112526)), Value(0.004), Value((0.014 * f3_112526)), Value(0.011), TX(17756), Value(0.0)}; invoke(t279304, NM(247), SITE(185334), t279305, uint32_t(6)); }); });
(void)({ const Value t279306 = p2_112527; ({ const Value t279307[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16524), Value(0.005)}; invoke(t279306, NM(204), SITE(185335), t279307, uint32_t(3)); }); });
return undefined;
}
// pit2 177734
Value w21536(const Call& c) { (void)c;     Value q2_113137 = c[0]; Value s2_113138 = c[1]; 
return Value(({ Value t281061 = get(q2_113137, NM(221), SITE(186111)); (num(t281061) - (0.385 * num(s2_113138))); }));
}
// function 178097
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113412 = c[0]; 
return ({ const Value t281712 = p2_113412; ({ const Value t281713[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18168), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t281712, NM(158), SITE(186418), t281713, uint32_t(8)); }); });
}
// h3 178988
Value w21788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_113887 = c[0]; 
return ({ const Value t283040 = ({ const Value t283037[] = {({ const Value t283038[] = {Value(toStr(({ const Value t283039 = s2_113887; !t283039.none() ? t283039 : TX(2); })))}; call(G.inUnits_5997, undefined, t283038, uint32_t(1)); })}; call(G.perGal_5998, undefined, t283037, uint32_t(1)); }); ({ const Value t283041[] = {regex(TX(13962), "g"), Value(function(w21789, "", 1, {}, 2))}; invoke(t283040, NM(1573), SITE(187393), t283041, uint32_t(2)); }); });
}
// function 179048
Value w21797(const Call& c) { (void)c;      
return Value(0.0);
}
// count 179066
Value w21799(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_113894 = c.fn->held_()[0];  Value v_113900 = c[0]; 
Value b_113901 = ({ const Value t283120 = el2_113894; ({ const Value t283121[] = {TX(18330)}; invoke(t283120, NM(2437), SITE(187459), t283121, uint32_t(1)); }); });
if (truthy(b_113901)) {
{
(void)({ const Value t283123 = ({ const Value t283122[] = {v_113900}; call(G.___6000, undefined, t283122, uint32_t(1)); }); set(b_113901, NM(84), t283123, SITE(187460)); t283123; });
(void)({ const Value t283124 = get(b_113901, NM(18), SITE(187461)); ({ const Value t283125[] = {TX(18331), Value(less(v_113900, Value(0.0), 0))}; invoke(t283124, NM(19), SITE(187462), t283125, uint32_t(2)); }); });
}
}
return undefined;
}
// function 179447
Value w21855(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113984 = c.fn->held_()[0];  Value q2_114001 = c[0]; 
return ({ const Value t283698 = ({ Value t283697 = get(e_113984, NM(82), SITE(188144)); add(t283697, get(e_113984, NM(39), SITE(188145))); }); ({ const Value t283699[] = {get(element(G.RIVALS_5123, q2_114001), NM(146), SITE(188146))}; invoke(t283698, NM(306), SITE(188147), t283699, uint32_t(1)); }); });
}
// function 179538
Value w21899(const Call& c) { (void)c;   const Value enter2_114101 = c.fn->held_()[0];  Value c2_114104 = c[0]; 
return Value(!equal(c2_114104, enter2_114101));
}
// function 179549
Value w21904(const Call& c) { (void)c;     Value g_114115 = c[0]; 
return Value(!truthy(get(g_114115, NM(2132), SITE(188575))));
}
// steps 179600
Value w21925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_114157 = c[0]; 
Value c2_114158 = ({ const Value t284216 = ({ Value t284213; t284213 = ({ const Value t284214 = get(self, NM(3636), SITE(188645)); const Value t284215 = get(t284214, NM(4127), SITE(188646)); if (t284215.none()) goto L284212; call(t284215, t284214, nullptr, uint32_t(0)); }); L284212: t284213; }); truthy(t284216) ? t284216 : Value(object()); }); Value it_114159 = ({ const Value t284217[] = {get(get(r_114157, NM(1072), SITE(188647)), NM(141), SITE(188648))}; call(G.ride5_5085, undefined, t284217, uint32_t(1)); }); bool foot8_114160 = equal(get(c2_114158, NM(113), SITE(188649)), Value(2.0)); Value keys4_114161 = get(c2_114158, NM(469), SITE(188650)); Value k_114162 = (truthy(keys4_114161) ? Value(function(w21926, "", 1, {keys4_114161}, 2)) : Value(function(w21927, "", 0, {}, 2))); bool pro2_114163 = equal(get(r_114157, NM(291), SITE(188651)), TX(3407)); bool shift_114164 = less(get(c2_114158, NM(113), SITE(188652)), Value(0.0), 1); Value live3_114165 = ({ Value t284219; t284219 = get(({ const Value t284221 = ({ Value t284220 = G.LEVELS3_4411; element(t284220, get(r_114157, NM(449), SITE(188653))); }); if (t284221.none()) goto L284218; get(t284221, NM(200), SITE(188654)); }), NM(942), SITE(188655)); L284218: t284219; }); Value l_114166 = ({ Arr* t284222 = array(6); spread(t284222, (truthy(live3_114165) ? listed({listed({TX(4641), glue({TX(18475), (equal(get(c2_114158, NM(113), SITE(188656)), Value(2.0)) ? glue({TX(18476), ({ const Value t284223[] = {TX(361)}; call(k_114162, undefined, t284223, uint32_t(1)); }), TX(18477)}) : TX(2))})})}) : Value(array()))); t284222->push(listed({TX(14128), glue({TX(18478), ({ const Value t284224[] = {TX(14128)}; call(k_114162, undefined, t284224, uint32_t(1)); }), TX(18479)})})); spread(t284222, (truthy(get(c2_114158, NM(49), SITE(188658))) ? listed({listed({TX(1880), glue({TX(18480), (foot8_114160 ? glue({TX(18481), ({ const Value t284225[] = {TX(361)}; call(k_114162, undefined, t284225, uint32_t(1)); }), TX(18482)}) : glue({TX(18483), ({ const Value t284226[] = {TX(4883)}; call(k_114162, undefined, t284226, uint32_t(1)); }), TX(18484)})), (equal(get(c2_114158, NM(1490), SITE(188657)), Value(2.0)) ? glue({TX(18485), it_114159, TX(18486)}) : glue({TX(18487), (equal(it_114159, TX(1555)) ? TX(8970) : TX(6878)), TX(2873)}))})})}) : Value(array()))); t284222->push(listed({TX(47), glue({TX(18488), ({ const Value t284227[] = {TX(4964)}; call(k_114162, undefined, t284227, uint32_t(1)); }), TX(18489), ({ const Value t284228[] = {TX(4883)}; call(k_114162, undefined, t284228, uint32_t(1)); }), TX(18490), it_114159, TX(231), (truthy(get(c2_114158, NM(49), SITE(188659))) ? TX(18491) : TX(18492)), TX(18493), (foot8_114160 ? (truthy(get(c2_114158, NM(49), SITE(188660))) ? TX(18494) : glue({TX(18495), ({ const Value t284229[] = {TX(361)}; call(k_114162, undefined, t284229, uint32_t(1)); }), TX(18496)})) : TX(2))})})); t284222->push(listed({TX(14116), glue({TX(18497), (pro2_114163 ? TX(18498) : TX(18499)), TX(18500), (foot8_114160 ? glue({TX(18501)}) : TX(2))})})); t284222->push(listed({TX(2522), glue({(shift_114164 ? glue({TX(18502), ({ const Value t284230[] = {TX(361)}; call(k_114162, undefined, t284230, uint32_t(1)); }), TX(18503), (foot8_114160 ? TX(18504) : TX(2)), TX(2834)}) : TX(2)), TX(18505), (!truthy(({ const Value t284231[] = {get(r_114157, NM(449), SITE(188661))}; call(G.stopsFor_4414, undefined, t284231, uint32_t(1)); })) ? TX(2) : glue({TX(18506), it_114159, TX(18507)})), TX(2873)})})); Value{t284222}; });
return glue({TX(18508), ({ const Value t284234 = ({ const Value t284232 = l_114166; ({ const Value t284233[] = {Value(function(w21928, "", 1, {keys4_114161, c2_114158, Value(shift_114164), self}, 2))}; invoke(t284232, NM(16), SITE(188662), t284233, uint32_t(1)); }); }); ({ const Value t284235[] = {TX(2)}; invoke(t284234, NM(17), SITE(188663), t284235, uint32_t(1)); }); }), TX(2767)});
}
// function 179676
Value w21973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114267 = c[0]; 
return ({ const Value t284504 = self; ({ const Value t284505[] = {c2_114267}; invoke(t284504, NM(1417), SITE(188947), t284505, uint32_t(1)); }); });
}
// aUp 181123
Value w22133(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6178 == 1.0)) {
(void)({ const Value t285638 = G.host3_6020; ({ const Value t285639[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285638, NM(2387), SITE(190025), t285639, uint32_t(2)); }); });
}
if ((G.holdA_6178 == 5.0)) {
(void)call(G.handUp_6147, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6178 = 0.0);
return undefined;
}
// bDown 181197
Value w22152(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6196 = Value(false)); (call(G.live2_6129, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6199, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6200, undefined, nullptr, uint32_t(0)) : call(G.downDown_6197, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t285699 = less(get(get(G.host3_6020, NM(577), SITE(190088)), NM(1434), SITE(190089)), Value(0.0), 1); t285699 ? Value(t285699) : ({ const Value t285698[] = {Value(true)}; call(G.power_6177, undefined, t285698, uint32_t(1)); }); }); (({ const Value t285700[] = {Value(true)}; call(G.crank6_6185, undefined, t285700, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6098, undefined, nullptr, uint32_t(0))) ? f6409(Value(true)) : (truthy(({ const Value t285704 = ({ const bool t285703 = equal(get(G.S36_6039, NM(1158), SITE(190091)), TX(39)); !t285703 ? Value(t285703) : get(get(get(G.S36_6039, NM(1072), SITE(190092)), NM(1471), SITE(190093)), NM(2459), SITE(190094)); }); !truthy(t285704) ? t285704 : Value(less(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t285701 = G.host3_6020; ({ const Value t285702[] = {TX(3107)}; invoke(t285701, NM(2387), SITE(190090), t285702, uint32_t(1)); }); }) : (truthy(call(G.auto2_6199, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6200, undefined, nullptr, uint32_t(0)) : call(G.downDown_6197, undefined, nullptr, uint32_t(0)))))));
}
// togTc 181410
Value w22190(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285871[] = {TX(4925)}; call(G.flip3_6223, undefined, t285871, uint32_t(1)); });
}
// function 181802
Value w22323(const Call& c) { (void)c;   const Value base10_114741 = c.fn->held_()[0];  const Value t286602 = listOf(c[0]); Value a2_114742 = element(t286602, 0.0); Value q2_114743 = element(t286602, 1.0); 
return Value(!equal(q2_114743, element(base10_114741, a2_114742)));
}
// controls 181859
Value w22335(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286651[] = {made(SHAPE(2987), {({ Obj* t286652 = object(2); copyInto(t286652, G.CONTROLS_6037); copyInto(t286652, ({ const Value t286653[] = {get(G.S36_6039, NM(2427), SITE(190905)), G.ELSE2_6313}; call(G.only_6314, undefined, t286653, uint32_t(2)); })); Value{t286652}; })})}; call(G.put6_6308, undefined, t286651, uint32_t(1)); });
(void)({ const Value t286654 = G.store4_4778; ({ const Value t286655[] = {TX(102), Value(object())}; invoke(t286654, NM(200), SITE(190906), t286655, uint32_t(2)); }); });
(void)f6437();
(void)f6418();
return undefined;
}
// function 182165
Value w22378(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6317 = Value(0.0));
if (truthy(({ const Value t287031 = G.sheet9_6243; !truthy(t287031) ? t287031 : Value(!equal(G.sheet9_6243, TX(3046))); }))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// keep3 182523
Value w22450(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114851 = c[0]; 
Value k0_114852 = G.openK_6248; Value o_114853 = G.focusOn_6345; Value d_114854 = ({ const Value t287258 = o_114853; !truthy(t287258) ? t287258 : ({ Obj* t287257 = object(1); copyInto(t287257, get(o_114853, NM(80), SITE(191414))); Value{t287257}; }); }); Value n3_114855 = ({ const Value t287259 = call(G.things20_6344, undefined, nullptr, uint32_t(0)); ({ const Value t287260[] = {o_114853}; invoke(t287259, NM(383), SITE(191415), t287260, uint32_t(1)); }); });
(void)call(f3_114851, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6342, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t287261[] = {null}; call(G.point_6346, undefined, t287261, uint32_t(1)); });
}
if (!equal(G.openK_6248, k0_114852)) {
return ({ const Value t287262[] = {(truthy(G.openK_6248) ? call(G.first2_6348, undefined, nullptr, uint32_t(0)) : ({ const Value t287264 = ({ const Value t287263[] = {k0_114852}; call(G.lineOf_6349, undefined, t287263, uint32_t(1)); }); truthy(t287264) ? t287264 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6346, undefined, t287262, uint32_t(1)); });
}
Value l_114856 = call(G.things20_6344, undefined, nullptr, uint32_t(0));
(void)({ const Value t287265[] = {(truthy(({ const Value t287270 = l_114856; ({ const Value t287271[] = {o_114853}; invoke(t287270, NM(306), SITE(191418), t287271, uint32_t(1)); }); })) ? o_114853 : ({ const Value t287269 = ({ const Value t287268 = ({ const Value t287266 = l_114856; ({ const Value t287267[] = {Value(function(w22451, "", 1, {d_114854}, 2))}; invoke(t287266, NM(381), SITE(191416), t287267, uint32_t(1)); }); }); truthy(t287268) ? t287268 : element(l_114856, Jmin(Jmax(0.0, num(n3_114855)), (num(lengthOf(l_114856, SITE(191417))) - 1.0))); }); truthy(t287269) ? t287269 : call(G.first2_6348, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6346, undefined, t287265, uint32_t(1)); });
return undefined;
}
// function 182594
Value w22492(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6353, undefined, nullptr, uint32_t(0))) ? ({ const Value t287326[] = {Value(1.0)}; call(G.next2_6204, undefined, t287326, uint32_t(1)); }) : ({ const bool t287327 = equal(get(G.S36_6039, NM(348), SITE(191463)), TX(2859)); !t287327 ? Value(t287327) : call(G.togDemo_6228, undefined, nullptr, uint32_t(0)); }));
}
// wake4 182855
Value w22515(const Call& c) { Globals& G = *now_; (void)c;     Value t_114908 = c[0]; 
return (less(get(t_114908, NM(1442), SITE(191612)), Value((-2.0)), 0) ? TX(5070) : ((less(get(t_114908, NM(2447), SITE(191610)), Value(0.0), 2) && equal(get(G.S36_6039, NM(1158), SITE(191611)), TX(2859))) ? (less(get(t_114908, NM(1907), SITE(191597)), Value(2.0), 0) ? TX(14396) : G.DRY4_6377) : (truthy(({ const bool t287468 = less(get(t_114908, NM(1907), SITE(191609)), Value(8.0), 1); !t287468 ? Value(t287468) : call(G.live2_6129, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_114908, NM(1434), SITE(191599)), Value(0.0), 1) ? (less(get(t_114908, NM(38), SITE(191598)), Value(0.0), 1) ? TX(19227) : TX(19228)) : TX(19229)) : (truthy(({ const Value t287467 = ({ const Value t287465 = ({ const Value t287464 = call(G.easy_6195, undefined, nullptr, uint32_t(0)); !truthy(t287464) ? t287464 : Value(!less(get(t_114908, NM(2460), SITE(191606)), Value(0.0), 1)); }); !truthy(t287465) ? t287465 : Value(less(get(t_114908, NM(2447), SITE(191607)), Value(0.0), 1)); }); !truthy(t287467) ? t287467 : Value(!truthy(({ const Value t287466[] = {get(t_114908, NM(38), SITE(191608))}; call(G.stuckIn_6376, undefined, t287466, uint32_t(1)); }))); })) ? (truthy(({ const Value t287461 = call(G.live2_6129, undefined, nullptr, uint32_t(0)); !truthy(t287461) ? t287461 : Value(less(get(t_114908, NM(1434), SITE(191600)), Value(0.0), 1)); })) ? TX(19230) : TX(19231)) : (!less(get(t_114908, NM(1434), SITE(191605)), Value(0.0), 1) ? (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))) ? TX(19232) : TX(19233)) : (less(get(t_114908, NM(2447), SITE(191604)), Value(0.0), 2) ? TX(19234) : ({ const Value t287463 = ({ const Value t287462[] = {get(t_114908, NM(38), SITE(191601))}; call(G.stuckIn_6376, undefined, t287462, uint32_t(1)); }); truthy(t287463) ? t287463 : (less(get(t_114908, NM(2460), SITE(191603)), Value(0.0), 1) ? (less(get(t_114908, NM(2392), SITE(191602)), Value(45.0), 0) ? TX(19235) : TX(19236)) : TX(19237)); })))))));
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w12, "roadshape.js:46 function"},
{(const void*)w138, "mould.js:44 function"},
{(const void*)f142, "germanykit.js:7 col"}, {(const void*)w142, "germanykit.js:7 col"},
{(const void*)f168, "germanykit.js:35 put7"},
{(const void*)w169, "germanykit.js:37 text"},
{(const void*)f262, "alpsview.js:113 P15"},
{(const void*)f264, "alpsview.js:115 line9"},
{(const void*)f277, "window.js:9 ink2"},
{(const void*)f294, "germanyland.js:84 X"}, {(const void*)w294, "germanyland.js:84 X"},
{(const void*)w457, "road.js:201 function"},
{(const void*)w472, "road.js:220 seek"},
{(const void*)w590, "carart.js:1236 bezierCurveTo"},
{(const void*)w595, "carart.js:1237 function"},
{(const void*)w617, "carart.js:1300 function"},
{(const void*)w859, "figure.js:212 mic"},
{(const void*)w876, "figure.js:215 pan"},
{(const void*)w886, "figure.js:215 skis"},
{(const void*)w895, "fauna.js:140 function"},
{(const void*)f1001, "stationroom.js:10 layout"},
{(const void*)w1133, "restplace.js:53 function"},
{(const void*)w1214, "stationlocal.js:81 function"},
{(const void*)g1279, "stationlocal.js:126 function"}, {(const void*)w1279, "stationlocal.js:126 function"},
{(const void*)g1435, "stationwild.js:48 function"}, {(const void*)w1435, "stationwild.js:48 function"},
{(const void*)w1532, "stationrest.js:56 function"},
{(const void*)w1549, "stationrest.js:63 function"},
{(const void*)g1631, "stationplays.js:22 takeIn"}, {(const void*)w1631, "stationplays.js:22 takeIn"},
{(const void*)g1688, "stationmoon.js:27 function"}, {(const void*)w1688, "stationmoon.js:27 function"},
{(const void*)w1771, "africabeasts.js:106 function"},
{(const void*)w1837, "weather.js:56 function"},
{(const void*)f1855, "drift.js:13 here3"},
{(const void*)w1912, "roadcut.js:46 function"},
{(const void*)f2033, "roadpaint.js:101 crossings"},
{(const void*)w2064, "light.js:140 function"},
{(const void*)f2100, "roadview.js:357 wallOf"},
{(const void*)w2163, "roadview.js:441 function"},
{(const void*)f2164, "roadview.js:442 strip5"},
{(const void*)f2253, "roadview.js:598 h5"},
{(const void*)f2374, "roadview.js:201 unlit2"},
{(const void*)w2540, "alpsland.js:86 function"},
{(const void*)f2570, "nevadaview.js:116 path4"},
{(const void*)f2588, "nevadaview.js:309 h4"},
{(const void*)w2600, "nevadaview.js:322 Y"},
{(const void*)w2619, "nevadaland.js:55 function"},
{(const void*)f2827, "stalls.js:46 smoke3"},
{(const void*)f2834, "africamarket.js:63 word4"},
{(const void*)w2849, "africamarket.js:90 function"},
{(const void*)w2897, "asiaview.js:155 function"},
{(const void*)w3052, "floridaview.js:92 function"},
{(const void*)w3108, "floridaplaces.js:73 function"},
{(const void*)f3123, "floridaplaces.js:112 callehouse"}, {(const void*)w3123, "floridaplaces.js:112 callehouse"},
{(const void*)w3126, "floridaplaces.js:118 function"},
{(const void*)f3153, "moonlock.js:42 stop2"},
{(const void*)f3186, "moontown.js:147 lanterns"},
{(const void*)w3247, "mooncity.js:107 function"},
{(const void*)w3255, "mooncity.js:109 function"},
{(const void*)f3293, "mooncity.js:140 flood"}, {(const void*)w3293, "mooncity.js:140 flood"},
{(const void*)w3368, "mooncity.js:231 function"},
{(const void*)f3397, "moonsky.js:35 lightOn"},
{(const void*)f3441, "moonlockview.js:107 folk"},
{(const void*)f3443, "moonlockview.js:107 r"},
{(const void*)w3596, "japantokyo.js:97 function"},
{(const void*)w3631, "japantokyo.js:161 function"},
{(const void*)f3640, "japantokyo.js:170 deck"},
{(const void*)f3677, "japantokyo.js:226 H6"},
{(const void*)f3700, "japantowns.js:25 shrine2"},
{(const void*)f4066, "portal.js:40 back5"},
{(const void*)f4102, "borewall.js:49 M7"},
{(const void*)f4226, "stakes.js:15 dot3"},
{(const void*)w4303, "form3.js:102 function"},
{(const void*)w4329, "form3.js:158 function"},
{(const void*)w4424, "houses.js:23 sheet"},
{(const void*)f4426, "houses.js:27 at15"}, {(const void*)w4426, "houses.js:27 at15"},
{(const void*)f4456, "houses.js:56 U2"},
{(const void*)f4568, "meet.js:113 doors2"}, {(const void*)w4568, "meet.js:113 doors2"},
{(const void*)f4746, "solid.js:37 Y"},
{(const void*)w4749, "solid.js:37 function"},
{(const void*)f4752, "solid.js:42 up6"},
{(const void*)w4941, "traffic.js:375 function"},
{(const void*)f5059, "fork.js:26 soft9"},
{(const void*)f5092, "strip.js:8 glyph"},
{(const void*)w5155, "echo.js:11 function"},
{(const void*)f5160, "pad.js:70 nearest"},
{(const void*)w5186, "builder.js:89 function"},
{(const void*)w5192, "builder.js:104 function"},
{(const void*)w5281, "builder.js:135 function"},
{(const void*)w5350, "career.js:276 theirRun"},
{(const void*)f5465, "career.js:734 othersRun"},
{(const void*)w5473, "career.js:747 function"},
{(const void*)f5481, "career.js:767 settle2"},
{(const void*)f5516, "career.js:880 giveFan"},
{(const void*)f5525, "career.js:896 without4"},
{(const void*)w5578, "shopcal.js:9 function"},
{(const void*)w5713, "shopunder.js:49 view"},
{(const void*)w5810, "shopdrive.js:37 function"},
{(const void*)w5880, "shophome.js:64 function"},
{(const void*)w5881, "shophome.js:64 function"},
{(const void*)w5920, "shopshed.js:26 function"},
{(const void*)w6036, "shopshed.js:254 fx"},
{(const void*)w6120, "shopacts.js:18 at"},
{(const void*)w6174, "shopacts.js:91 function"},
{(const void*)w6196, "shopacts.js:133 fx"},
{(const void*)f6261, "shopdeal.js:87 dx"},
{(const void*)w6425, "main.js:506 function"},
{(const void*)w6476, "clocks.js:1 LEAST"},
{(const void*)w6485, "clocks.js:1 under"},
{(const void*)w6524, "draw.js:88 evened"},
{(const void*)w6548, "draw.js:137 function"},
{(const void*)w6721, "dials2.js:89 live"},
{(const void*)w6729, "dials2.js:110 function"},
{(const void*)w6761, "dials2.js:206 live"},
{(const void*)w6762, "dials2.js:208 function"},
{(const void*)w6825, "dials2.js:364 function"},
{(const void*)f6921, "dials.js:99 shape11"},
{(const void*)w7100, "dials.js:425 function"},
{(const void*)w7117, "dials.js:445 X"},
{(const void*)w7151, "dials.js:528 draw"},
{(const void*)w7203, "clocks.js:33 bar"},
{(const void*)w7211, "clocks.js:47 function"},
{(const void*)w7416, "motion.js:26 place"},
{(const void*)w7438, "motion.js:106 fields"},
{(const void*)w7462, "peoples.js:19 kh"},
{(const void*)w7559, "form.js:39 bezierCurveTo"},
{(const void*)w7560, "form.js:40 arc"},
{(const void*)w7681, "germanchurches.js:34 draw"},
{(const void*)w7683, "germanchurches.js:38 draw"},
{(const void*)f7702, "germanydom.js:20 mat5"}, {(const void*)w7702, "germanydom.js:20 mat5"},
{(const void*)f7734, "germanydom.js:66 poly2"},
{(const void*)w7744, "germanydom.js:101 day"},
{(const void*)f7853, "germanystation.js:97 on13"},
{(const void*)w7892, "alpsview.js:61 function"},
{(const void*)w7938, "alpsview.js:135 woodpile"},
{(const void*)w7990, "germanysights.js:24 gasometer"},
{(const void*)w7996, "germanysights.js:42 containers"},
{(const void*)w8000, "germanysights.js:60 drydock"},
{(const void*)w8042, "germanysights.js:128 ruin"},
{(const void*)w8072, "germanyland.js:11 share"},
{(const void*)w8083, "germanyland.js:26 function"},
{(const void*)w8327, "loads.js:34 function"},
{(const void*)w8392, "carpipes.js:18 split2"},
{(const void*)w8394, "carpipes.js:18 function"},
{(const void*)w8469, "roadfine.js:26 glazed"},
{(const void*)w8588, "roadfast.js:78 function"},
{(const void*)w8615, "roadclose.js:55 function"},
{(const void*)w8654, "roadroom.js:12 constructor"},
{(const void*)w8693, "roadhand.js:14 fresh"},
{(const void*)w8786, "traffic.js:79 spell"},
{(const void*)f8793, "traffic.js:94 go4"},
{(const void*)w8806, "traffic.js:130 beasts"},
{(const void*)w8845, "figure.js:22 thumb"},
{(const void*)w8912, "figure.js:90 rake"},
{(const void*)w8914, "figure.js:92 selfie"},
{(const void*)g9123, "stationroom.js:37 sit"}, {(const void*)w9123, "stationroom.js:37 sit"},
{(const void*)w9252, "restplace.js:33 mix32"},
{(const void*)w9301, "stationrest.js:29 function"},
{(const void*)g9355, "stationplays.js:98 function"}, {(const void*)w9355, "stationplays.js:98 function"},
{(const void*)g9405, "stationplays.js:127 function"}, {(const void*)w9405, "stationplays.js:127 function"},
{(const void*)w9427, "stationlife.js:26 life"},
{(const void*)g9438, "stationlife.js:52 out"}, {(const void*)w9438, "stationlife.js:52 out"},
{(const void*)w9487, "stationlife.js:110 function"},
{(const void*)w9489, "stationlife.js:112 function"},
{(const void*)w9497, "stationlife.js:125 function"},
{(const void*)w9527, "stationlife.js:173 vac"},
{(const void*)w9756, "shopthings.js:1 drum"},
{(const void*)w9814, "roadage.js:58 function"},
{(const void*)w9831, "roadage.js:81 function"},
{(const void*)w10085, "wild.js:58 washing"},
{(const void*)w10174, "weatherview.js:84 function"},
{(const void*)w10214, "shopthings.js:16 P22"},
{(const void*)w10315, "shopthings.js:140 brick"},
{(const void*)w10372, "outside.js:8 fetchOut"},
{(const void*)w10383, "roaddust.js:6 function"},
{(const void*)f10692, "alpsland.js:32 r"},
{(const void*)w10736, "alpsregions.js:37 function"},
{(const void*)w10763, "alpslittles.js:29 lungolago"},
{(const void*)w10856, "nevadaview.js:31 saguaro"},
{(const void*)w10893, "nevadaview.js:170 oldstation"},
{(const void*)f10895, "nevadaview.js:177 wood4"},
{(const void*)w10896, "nevadaview.js:184 headframe"},
{(const void*)f10985, "nevadaview.js:341 mat5"},
{(const void*)w11038, "nevadaland.js:78 share"},
{(const void*)w11056, "nevadaland.js:144 typeOf"},
{(const void*)w11101, "nevadacanyon.js:21 river"},
{(const void*)w11104, "nevadacanyon.js:29 function"},
{(const void*)w11383, "nevadalittles.js:139 parachutes"},
{(const void*)w11402, "nevadalittles.js:164 farmstand"},
{(const void*)w11466, "nevadacity.js:88 rimpoint"},
{(const void*)w11480, "nevadacity.js:115 function"},
{(const void*)w11671, "africalittles.js:83 function"},
{(const void*)w11688, "africaview.js:6 inside5"},
{(const void*)f11747, "africaview.js:60 g"},
{(const void*)w11799, "stalls.js:18 function"},
{(const void*)w11800, "stalls.js:18 function"},
{(const void*)w11891, "asiaview.js:11 pen5"},
{(const void*)w11903, "asiaview.js:20 neonText2"},
{(const void*)w11999, "asiaview.js:281 fleet"},
{(const void*)w12023, "asiaview.js:316 function"},
{(const void*)w12199, "africaplaces.js:17 roll"},
{(const void*)f12216, "africaplaces.js:120 X"},
{(const void*)w12488, "asia.js:59 species"},
{(const void*)w12534, "floridaview.js:31 liveoak"},
{(const void*)w12643, "floridaview.js:248 cabrio"},
{(const void*)f12683, "floridaview.js:293 S_3"},
{(const void*)w12770, "floridaplaces.js:181 function"},
{(const void*)w12873, "floridaplaces.js:284 function"},
{(const void*)f12977, "florida.js:152 at15"},
{(const void*)w12993, "moonlock.js:28 fresh2"},
{(const void*)w13024, "moonplace.js:48 massifAt"},
{(const void*)w13085, "moontown.js:15 door2"},
{(const void*)w13087, "moontown.js:16 function"},
{(const void*)f13100, "moontown.js:43 man4"},
{(const void*)w13107, "moontown.js:47 frontOf"},
{(const void*)w13216, "mooncity.js:127 still5"},
{(const void*)w13222, "mooncity.js:127 css"},
{(const void*)w13345, "moonstation.js:52 function"},
{(const void*)w13470, "japankit.js:16 maple"},
{(const void*)w13521, "japankit.js:98 ajisai"},
{(const void*)w13528, "japankit.js:104 function"},
{(const void*)w13548, "japankit.js:189 way"},
{(const void*)w13567, "japantokyo.js:33 function"},
{(const void*)f13698, "japanplaces.js:81 y"},
{(const void*)w13701, "japanplaces.js:84 monkeybath"},
{(const void*)w13742, "japanlittles.js:40 rail"},
{(const void*)w13846, "japanlittles.js:149 hoshigaki"},
{(const void*)w13855, "japancars.js:35 room"},
{(const void*)w13919, "japan.js:91 function"},
{(const void*)w13977, "stamps.js:41 sheetOf"},
{(const void*)w14012, "gorge.js:34 young"},
{(const void*)w14044, "roofs.js:7 strut"},
{(const void*)w14054, "roofs.js:29 paint"},
{(const void*)w14187, "sites.js:25 slope"},
{(const void*)w14207, "sites.js:54 stall"},
{(const void*)w14274, "sites.js:141 function"},
{(const void*)f14552, "moon.js:135 D10"},
{(const void*)w14598, "moon.js:158 function"},
{(const void*)w14607, "moon.js:159 falls"},
{(const void*)w14717, "form3.js:93 pieces2"},
{(const void*)w14864, "scene.js:47 left"},
{(const void*)w14897, "scene.js:105 function"},
{(const void*)w15025, "scene.js:250 seaOf"},
{(const void*)f15037, "scene.js:262 m3"},
{(const void*)f15092, "scene.js:315 r"},
{(const void*)w15169, "scene.js:428 market"},
{(const void*)g15198, "sky.js:13 making"}, {(const void*)w15198, "sky.js:13 making"},
{(const void*)w15224, "pen.js:13 path3"},
{(const void*)w15240, "pen.js:30 g"},
{(const void*)w15249, "pen.js:38 lamp"},
{(const void*)w15255, "pen.js:46 wheel"},
{(const void*)w15334, "traffic.js:134 face"},
{(const void*)w15342, "traffic.js:142 nose"},
{(const void*)w15496, "traffic.js:433 first"},
{(const void*)w15514, "traffic.js:468 first"},
{(const void*)w15515, "traffic.js:468 back"},
{(const void*)w15530, "traffic.js:491 over"},
{(const void*)w15662, "eight.js:12 function"},
{(const void*)f15887, "street.js:292 g"},
{(const void*)w15974, "icons.js:452 rear"},
{(const void*)w16005, "cars3.js:8 rocker"},
{(const void*)w16038, "cars3.js:275 draw"},
{(const void*)w16325, "mirror.js:29 one"},
{(const void*)w16364, "moonview.js:3 mixc13"},
{(const void*)f16399, "moonview.js:72 quad2"},
{(const void*)w16635, "view.js:173 function"},
{(const void*)w16649, "room.js:17 constructor"},
{(const void*)w16810, "cab.js:44 function"},
{(const void*)w16811, "cab.js:45 layers"},
{(const void*)w16916, "scene.js:181 blend"},
{(const void*)w17070, "crash.js:52 slide"},
{(const void*)w17410, "surroundlife.js:7 week"},
{(const void*)w17433, "surroundlife.js:31 function"},
{(const void*)w17478, "surroundlife.js:78 function"},
{(const void*)w17770, "surround.js:165 function"},
{(const void*)w17830, "surround.js:246 function"},
{(const void*)w17863, "station.js:37 long"},
{(const void*)w17871, "station.js:37 function"},
{(const void*)w17904, "station.js:126 function"},
{(const void*)f17937, "station.js:162 F7"},
{(const void*)f18029, "announcer.js:62 of3"},
{(const void*)w18084, "announcer.js:104 function"},
{(const void*)w18268, "venue.js:128 function"},
{(const void*)w18282, "venue.js:157 function"},
{(const void*)f18300, "venue.js:174 r"},
{(const void*)w18339, "roadaid.js:57 rest"},
{(const void*)w18410, "tour.js:120 way"},
{(const void*)w18425, "tour.js:171 low"},
{(const void*)w18471, "tour.js:242 function"},
{(const void*)w18486, "tour.js:283 function"},
{(const void*)w18539, "hello.js:43 on13"},
{(const void*)w18572, "pad.js:26 constructor"},
{(const void*)w18665, "story.js:96 none"},
{(const void*)w18741, "story.js:240 tease"},
{(const void*)w18859, "story.js:432 log"},
{(const void*)w18929, "career.js:79 useNames"},
{(const void*)w18939, "career.js:82 a"},
{(const void*)w18984, "career.js:234 over20"},
{(const void*)w19024, "career.js:299 hornOf"},
{(const void*)w19026, "career.js:300 function"},
{(const void*)w19041, "career.js:320 spell2"},
{(const void*)w19090, "career.js:482 function"},
{(const void*)w19181, "career.js:552 function"},
{(const void*)w19196, "career.js:556 function"},
{(const void*)w19211, "career.js:569 function"},
{(const void*)w19308, "career.js:724 otherBuilder"},
{(const void*)w19407, "career.js:1007 function"},
{(const void*)w19484, "career.js:1048 function"},
{(const void*)w19614, "shoprudy.js:73 function"},
{(const void*)w19671, "shopmarta.js:44 function"},
{(const void*)w19803, "shopollie.js:107 function"},
{(const void*)w19957, "shopdrive.js:62 function"},
{(const void*)w19960, "shopdrive.js:63 function"},
{(const void*)w19998, "shophome.js:30 under11"},
{(const void*)w20005, "shophome.js:34 piston"},
{(const void*)w20068, "shophome.js:130 at"},
{(const void*)w20077, "shophome.js:133 function"},
{(const void*)w20159, "shopshed.js:66 state"},
{(const void*)w20311, "shoplife.js:25 function"},
{(const void*)w20312, "shoplife.js:25 at"},
{(const void*)w20344, "shoplife.js:35 function"},
{(const void*)w20387, "shoplife.js:48 at"},
{(const void*)w20397, "shoplife.js:55 function"},
{(const void*)w20438, "shopvoice.js:68 function"},
{(const void*)w20586, "shop.js:112 function"},
{(const void*)w20682, "shopdeal.js:81 away"},
{(const void*)w20709, "shopbig.js:57 ring5"},
{(const void*)w20806, "firstplaces.js:92 function"},
{(const void*)w20823, "firstplaces.js:118 on"},
{(const void*)f20831, "firstplaces.js:122 tone3"},
{(const void*)w20832, "firstplaces.js:122 function"},
{(const void*)w20889, "firstevening.js:70 function"},
{(const void*)w20926, "firstevening.js:151 function"},
{(const void*)w21013, "tin.js:84 line"},
{(const void*)w21076, "lastweek.js:79 function"},
{(const void*)w21164, "weekcard.js:111 live"},
{(const void*)w21287, "weekcard.js:190 live"},
{(const void*)w21322, "storynear.js:102 function"},
{(const void*)w21536, "storyart.js:157 pit2"},
{(const void*)w21619, "storyart.js:195 function"},
{(const void*)w21788, "careerview.js:14 h3"},
{(const void*)w21797, "careerview.js:69 function"},
{(const void*)w21799, "careerview.js:71 count"},
{(const void*)w21855, "careerview.js:141 function"},
{(const void*)w21899, "careerview.js:193 function"},
{(const void*)w21904, "careerview.js:197 function"},
{(const void*)w21925, "careerview.js:216 steps"},
{(const void*)w21973, "careerview.js:259 function"},
{(const void*)w22133, "main.js:287 aUp"},
{(const void*)w22152, "main.js:297 bDown"},
{(const void*)w22190, "main.js:326 togTc"},
{(const void*)w22323, "main.js:439 function"},
{(const void*)w22335, "main.js:450 controls"},
{(const void*)w22378, "main.js:489 function"},
{(const void*)w22450, "main.js:547 keep3"},
{(const void*)w22492, "main.js:554 function"},
{(const void*)w22515, "main.js:599 wake4"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
