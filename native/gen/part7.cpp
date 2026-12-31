#include "game.hpp"
// ringed 7832
Value f8(Value p_7672, double x_7673, double y_7674, double r_7675, double f3_7676, Value c2_7677, Value hot3_7678) { Globals& G = *now_; 
Value a2_7679 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_182, undefined, t112, uint32_t(1)); }); Value b_7680 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_182, undefined, t113, uint32_t(1)); }); Value q2_7681 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_7676)}; call(G.clamp3_180, undefined, t116, uint32_t(1)); })}; call(G.mix2_181, undefined, t115, uint32_t(3)); })}; call(G.rad_182, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_7672; ({ const Value t118[] = {Value(x_7673), Value(y_7674), Value((r_7675 - 0.35)), Value(0.55), TX(23), a2_7679, b_7680}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_7676 > 0.003)) {
(void)({ const Value t119 = p_7672; ({ const Value t120[] = {Value(x_7673), Value(y_7674), Value((r_7675 - 0.35)), Value(0.55), c2_7677, a2_7679, q2_7681}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C6_7682 = std::cos(num(q2_7681)); double s2_7683 = std::sin(num(q2_7681));
(void)({ const Value t121 = p_7672; ({ const Value t122[] = {hot3_7678, Value(0.5), Value((x_7673 + (C6_7682 * (r_7675 - 1.7)))), Value((y_7674 + (s2_7683 * (r_7675 - 1.7)))), Value((x_7673 + (C6_7682 * r_7675))), Value((y_7674 + (s2_7683 * r_7675)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// lies 10526
Value f81(Value D10_8161, Value S37_8162, Value o_8163, Value ground5_8164, Value z_8165, Value T5_8166, double m3_8167, Value prof_8168, double near13_8169, double reach8_8170, double k_8171) { Globals& G = *now_; 
Value q2_8172 = ({ const Value t800 = o_8163; Value t799 = get(t800, NM(216), SITE(635)); if (!truthy(t799)) { t799 = Value(object()); set(t800, NM(216), t799, SITE(636)); } t799; }); double high4_8173 = (num(T5_8166) / m3_8167); double ray_8174 = Jhypot(1.0, num(get(D10_8161, NM(204), SITE(637)))); Value es_8175 = ({ const Value t801[] = {Value((num(({ Value t802 = get(S37_8162, NM(209), SITE(638)); add(t802, Value(((num(get(S37_8162, NM(208), SITE(639))) * high4_8173) * ray_8174))); })) * m3_8167))}; call(G.rings_422, undefined, t801, uint32_t(1)); });
if (truthy(({ const Value t816 = ({ const Value t808 = ({ const Value t807 = ({ const Value t806 = ({ const Value t805 = ({ const Value t804 = ({ const Value t803 = get(q2_8172, NM(121), SITE(640)); !truthy(t803) ? t803 : get(G.KEPT_425, NM(132), SITE(641)); }); !truthy(t804) ? t804 : Value(equal(get(q2_8172, NM(217), SITE(642)), es_8175)); }); !truthy(t805) ? t805 : Value(equal(get(q2_8172, NM(211), SITE(643)), prof_8168)); }); !truthy(t806) ? t806 : Value(equal(get(q2_8172, NM(218), SITE(644)), Value(near13_8169))); }); !truthy(t807) ? t807 : Value(equal(get(q2_8172, NM(219), SITE(645)), Value(reach8_8170))); }); !truthy(t808) ? t808 : Value(equal(get(q2_8172, NM(164), SITE(646)), Value(k_8171))); }); !truthy(t816) ? t816 : Value((({ double t815 = (({ double t813 = ({ double t811 = std::fabs(({ Value t809 = get(q2_8172, NM(7), SITE(647)); (num(t809) - num(get(D10_8161, NM(7), SITE(648)))); })); (t811 + std::fabs(({ Value t810 = get(q2_8172, NM(139), SITE(649)); (num(t810) - num(get(D10_8161, NM(139), SITE(650)))); }))); }); (t813 + (std::fabs(({ Value t812 = get(q2_8172, NM(208), SITE(651)); (num(t812) - num(get(S37_8162, NM(208), SITE(652)))); })) * ray_8174)); }) * num(T5_8166)); (t815 + (std::fabs(({ Value t814 = get(q2_8172, NM(209), SITE(653)); (num(t814) - num(get(S37_8162, NM(209), SITE(654)))); })) * m3_8167)); }) < 0.06)); }))) {
return get(q2_8172, NM(121), SITE(655));
}
Value R5_8176 = ({ const Value t817 = es_8175; ({ const Value t818[] = {Value(function(w82, "", 1, {D10_8161, ground5_8164, o_8163, z_8165, Value(high4_8173), prof_8168, Value(near13_8169), Value(reach8_8170), q2_8172, Value(k_8171), S37_8162}, 2))}; invoke(t817, NM(16), SITE(656), t818, uint32_t(1)); }); });
double end_8177 = 1000000000.0;
for (Walk t819(R5_8176); t819.next();) { Value l_8179 = t819.now();
(void)(end_8177 = ({ double t820 = end_8177; Jmin(t820, num(get(l_8179, NM(76), SITE(657)))); }));
}
(void)({ const Value t821 = es_8175; set(q2_8172, NM(217), t821, SITE(658)); t821; });
(void)({ const Value t822 = prof_8168; set(q2_8172, NM(211), t822, SITE(659)); t822; });
(void)({ const double t823 = near13_8169; set(q2_8172, NM(218), Value(t823), SITE(660)); t823; });
(void)({ const double t824 = reach8_8170; set(q2_8172, NM(219), Value(t824), SITE(661)); t824; });
(void)({ const double t825 = k_8171; set(q2_8172, NM(164), Value(t825), SITE(662)); t825; });
(void)({ const Value t826 = get(D10_8161, NM(7), SITE(663)); set(q2_8172, NM(7), t826, SITE(664)); t826; });
(void)({ const Value t827 = get(D10_8161, NM(139), SITE(665)); set(q2_8172, NM(139), t827, SITE(666)); t827; });
(void)({ const Value t828 = get(S37_8162, NM(208), SITE(667)); set(q2_8172, NM(208), t828, SITE(668)); t828; });
(void)({ const Value t829 = get(S37_8162, NM(209), SITE(669)); set(q2_8172, NM(209), t829, SITE(670)); t829; });
return ({ const Value t830 = made(SHAPE(17), {R5_8176, Value(end_8177)}); set(q2_8172, NM(121), t830, SITE(671)); t830; });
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
// X 18194
Value f294(Value a2_9905, Value x_9877, Value m3_9879) { 
return add(x_9877, Value((num(a2_9905) * num(m3_9879))));
}
Value w294(const Call& c) { (void)c; const Value x_9877 = c.fn->held_()[0]; const Value m3_9879 = c.fn->held_()[1]; return Value(f294(c[0], x_9877, m3_9879)); }
// function 20901
Value w459(const Call& c) { (void)c;     Value R5_10718 = c[0]; 
return Value((truthy(get(R5_10718, NM(488), SITE(3634))) ? 1.0 : 0.0));
}
// function 21515
Value w508(const Call& c) { (void)c;     Value v_11084 = c[0]; 
return Value((num(v_11084) * 0.85));
}
// bezierCurveTo 25967
Value w590(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double c2_11815 = num(c.fn->held_()[1]); const double d_11816 = num(c.fn->held_()[2]);  Value a2_11826 = c[0]; Value b_11827 = c[1]; Value e_11828 = c[2]; Value g_11829 = c[3]; Value x_11830 = c[4]; Value y_11831 = c[5]; 
return ({ const Value t7407 = o_11820; ({ Arr* t7408 = array(3); spread(t7408, f587(a2_11826, b_11827, c2_11815, d_11816)); spread(t7408, f587(e_11828, g_11829, c2_11815, d_11816)); spread(t7408, f587(x_11830, y_11831, c2_11815, d_11816)); const Value t7408r = invoke(t7407, NM(244), SITE(4676), t7408->a, uint32_t(t7408->n)); keep(t7408); t7408r; }); });
}
// function 25977
Value w595(const Call& c) { (void)c;   const Value star3_11806 = c.fn->held_()[0]; const Value f3_11846 = c.fn->held_()[1];  Value v_11849 = c[0]; Value k_11850 = c[1]; 
return ({ const Value t7419 = get(star3_11806, NM(623), SITE(4682)); const Value t7420 = element(t7419, (truthy(k_11850) ? TX(116) : TX(117))); ({ Arr* t7421 = array(1); spread(t7421, ({ const Value t7422[] = {v_11849}; call(f3_11846, undefined, t7422, uint32_t(1)); })); const Value t7421r = call(t7420, t7419, t7421->a, uint32_t(t7421->n)); keep(t7421); t7421r; }); });
}
// function 26231
Value w610(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value t_11964 = c[0]; 
Value P15_11965 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11965, t_11964, ax2_11952, undefined);
Value Y_11966 = ({ const Value t7668 = ({ const Value t7667 = get(P15_11965, NM(300), SITE(4819)); invoke(t7667, NM(573), SITE(4820), nullptr, uint32_t(0)); }); ({ const Value t7669[] = {Value(function(w611, "", 1, {}, 2))}; invoke(t7668, NM(16), SITE(4821), t7669, uint32_t(1)); }); });
return made(SHAPE(103), {f607(t_11964, ax2_11952), listed({({ const Value t7670 = global(NM(14), SITE(4822)); ({ Arr* t7671 = array(1); spread(t7671, Y_11966); const Value t7671r = invoke(t7670, NM(252), SITE(4823), t7671->a, uint32_t(t7671->n)); keep(t7671); t7671r; }); }), ({ const Value t7672 = global(NM(14), SITE(4824)); ({ Arr* t7673 = array(1); spread(t7673, Y_11966); const Value t7673r = invoke(t7672, NM(251), SITE(4825), t7673->a, uint32_t(t7673->n)); keep(t7673); t7673r; }); })})});
}
// function 30241
Value w744(const Call& c) { (void)c;   const Value out10_12910 = c.fn->held_()[0]; const Value o_12909 = c.fn->held_()[1]; const Value mid5_12915 = c.fn->held_()[2]; const double y_12913 = num(c.fn->held_()[3]); const Value g_12911 = c.fn->held_()[4]; const Value w_12914 = c.fn->held_()[5];  Value e_12916 = c[0]; Value n3_12917 = c[1]; 
return ({ const Value t10570 = out10_12910; ({ const Value t10571[] = {made(SHAPE(115), {({ Value t10573 = get(o_12909, NM(78), SITE(7159)); add(t10573, Value(({ Value t10572 = get(o_12909, NM(145), SITE(7160)); (num(t10572) * (num(get(e_12916, NM(54), SITE(7161))) - num(mid5_12915))); }))); }), Value((y_12913 + (truthy(({ const Value t10575 = n3_12917; !truthy(t10575) ? t10575 : g_12911; })) ? ({ Value t10574 = get(g_12911, NM(665), SITE(7162)); (num(t10574) * num(get(o_12909, NM(145), SITE(7163)))); }) : 0.0))), (truthy(g_12911) ? (truthy(n3_12917) ? get(g_12911, NM(768), SITE(7164)) : get(g_12911, NM(767), SITE(7165))) : Value(0.0)), Value((num(get(e_12916, NM(59), SITE(7166))) / 2.0)), w_12914})}; invoke(t10570, NM(2), SITE(7167), t10571, uint32_t(1)); }); });
}
// trace_ 34830
Value f911(Value l_13654, Box* c2_13416) { 
(void)({ const Value t12992 = c2_13416->v; ({ const Value t12993[] = {element(element(l_13654, 0.0), 0.0), element(element(l_13654, 0.0), 1.0)}; invoke(t12992, NM(187), SITE(8572), t12993, uint32_t(2)); }); });
{ double i_13655 = 1.0;
for (; ({ double t12995 = i_13655; less(Value(t12995), lengthOf(l_13654, SITE(8573)), 2); }); (i_13655 = (i_13655 + 1.0))) {
{
Value a2_13656 = element(l_13654, ({ double t12996 = i_13655; Jmod(t12996, num(lengthOf(l_13654, SITE(8574)))); })); Value b_13657 = element(l_13654, ({ double t12997 = (i_13655 + 1.0); Jmod(t12997, num(lengthOf(l_13654, SITE(8575)))); }));
if ((i_13655 < 7.0)) {
(void)({ const Value t12998 = c2_13416->v; ({ const Value t12999[] = {element(a2_13656, 0.0), element(a2_13656, 1.0), Value((num(({ Value t13000 = element(a2_13656, 0.0); add(t13000, element(b_13657, 0.0)); })) / 2.0)), Value((num(({ Value t13001 = element(a2_13656, 1.0); add(t13001, element(b_13657, 1.0)); })) / 2.0))}; invoke(t12998, NM(243), SITE(8576), t12999, uint32_t(4)); }); });
} else {
(void)({ const Value t13002 = c2_13416->v; ({ const Value t13003[] = {element(a2_13656, 0.0), element(a2_13656, 1.0)}; invoke(t13002, NM(186), SITE(8577), t13003, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t13004 = c2_13416->v; invoke(t13004, NM(185), SITE(8578), nullptr, uint32_t(0)); });
return undefined;
}
// function 34912
Value w916(const Call& c) { (void)c;   const Value face5_13490 = c.fn->held_()[0]; const Value q2_13422 = c.fn->held_()[1]; const Value hcol_13442 = c.fn->held_()[2]; const double flick22_13452 = num(c.fn->held_()[3]); const double flick3_13451 = num(c.fn->held_()[4]); const Value ha_13484 = c.fn->held_()[5]; const bool step4_13430 = truthy(c.fn->held_()[6]); const double ph_13456 = num(c.fn->held_()[7]); const Value eat_13455 = c.fn->held_()[8]; Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_13432 = truthy(c.fn->held_()[10]); const Value al_13454 = c.fn->held_()[11]; const Value line9_13435 = c.fn->held_()[12]; const double lw_13434 = num(c.fn->held_()[13]); const double hs_13481 = num(c.fn->held_()[14]); const bool young2_13427 = truthy(c.fn->held_()[15]); const Value o_13421 = c.fn->held_()[16]; const double m3_13425 = num(c.fn->held_()[17]); const bool close3_13433 = truthy(c.fn->held_()[18]); const Value id_13428 = c.fn->held_()[19];   
if (truthy(face5_13490)) {
return undefined;
}
if (truthy(get(q2_13422, NM(948), SITE(8634)))) {
(void)f900(get(q2_13422, NM(948), SITE(8635)), true, undefined, undefined, hcol_13442, flick22_13452, flick3_13451, face5_13490, ha_13484, step4_13430, ph_13456, eat_13455, c2_13416, near13_13432, al_13454, line9_13435, lw_13434, hs_13481);
}
(void)f901(true, q2_13422, young2_13427, o_13421, near13_13432, m3_13425, c2_13416, close3_13433, face5_13490, id_13428);
return undefined;
}
// see 38952
Value w1070(const Call& c) { (void)c;   const Value PX_14874 = c.fn->held_()[0]; const Value i_14867 = c.fn->held_()[1]; const Value z_14881 = c.fn->held_()[2]; const Value K_14866 = c.fn->held_()[3];  Value a2_14886 = c[0]; Value b_14887 = c[1]; 
return Value((({ Value t17008 = ({ const Value t17007[] = {add(get(i_14867, NM(78), SITE(11093)), b_14887), z_14881}; call(PX_14874, undefined, t17007, uint32_t(2)); }); less(t17008, Value((num(get(get(K_14866, NM(113), SITE(11094)), NM(7), SITE(11095))) - 5.0)), 1); }) && ({ Value t17010 = ({ const Value t17009[] = {add(get(i_14867, NM(78), SITE(11096)), a2_14886), z_14881}; call(PX_14874, undefined, t17009, uint32_t(2)); }); less(t17010, add(get(K_14866, NM(327), SITE(11097)), Value(5.0)), 0); })));
}
// filler 39613
Value f1094(Value K_15012, Value i_15013, Value me_15014, Value s2_15015, Value len2_15016, Value ahead3_15017) { Globals& G = *now_; if (missing(ahead3_15017)) ahead3_15017 = Value(false); 
if ((!truthy(me_15014) || (!equal(get(me_15014, NM(550), SITE(11315)), TX(107)) && !truthy(({ const bool t17338 = equal(get(me_15014, NM(550), SITE(11316)), TX(980)); !t17338 ? Value(t17338) : get(me_15014, NM(218), SITE(11317)); }))))) {
return null;
}
const Value t17339 = K_15012; needObject(t17339); Value c2_15018 = get(t17339, NM(160), SITE(11318)); double z_15019 = 17.35; const Value t17341 = listOf(({ const Value t17340[] = {len2_15016}; call(G.capOf_1444, undefined, t17340, uint32_t(1)); })); Value x_15020 = element(t17341, 0.0); Value near13_15021 = element(t17341, 1.0); double px3_15022 = ({ Value t17343 = ({ const Value t17342[] = {i_15013, get(me_15014, NM(1032), SITE(11319))}; call(G.dockAt_819, undefined, t17342, uint32_t(2)); }); (num(t17343) - num(get(i_15013, NM(78), SITE(11320)))); });
return listed({Value(z_15019), Value(function(w1095, "", 0, {K_15012, Value(z_15019), i_15013, s2_15015, x_15020, Value(px3_15022), ahead3_15017, near13_15021, c2_15018, me_15014}, 2))});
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
// function 40991
static Sleeper g1291(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_15604 = c.fn->held_()[0]; const Value s2_15595 = c.fn->held_()[1]; const Value S37_15594 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19834 = c2_15604; ({ const Value t19835[] = {(less(s2_15595, Value(0.0), 1) ? add(element(get(S37_15594, NM(348), SITE(12891)), 1.0), Value(2.0)) : Value((num(element(get(S37_15594, NM(348), SITE(12892)), 0.0)) - 2.0))), get(c2_15604, NM(139), SITE(12893)), made(SHAPE(229), {Value((less(get(get(S37_15594, NM(577), SITE(12894)), NM(1088), SITE(12895)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t19834, NM(1062), SITE(12896), t19835, uint32_t(3)); }); })});
(void)({ const bool t19836 = true; set(c2_15604, NM(1070), Value(t19836), SITE(12897)); t19836; });
co_return undefined;
}
Value w1291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41093
static Sleeper g1308(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15641 = c[0]; 
Value s2_15642 = ({ const Value t20053 = S37_15641; ({ const Value t20054[] = {TX(13), TX(9)}; invoke(t20053, NM(1063), SITE(13048), t20054, uint32_t(2)); }); }); Value a2_15643 = ({ const Value t20055 = S37_15641; ({ const Value t20056[] = {TX(1219), s2_15642}; invoke(t20055, NM(1064), SITE(13049), t20056, uint32_t(2)); }); });
(void)({ const Value t20057 = TX(1199); set(a2_15643, NM(58), t20057, SITE(13050)); t20057; });
(void)({ const Value t20059 = ({ const Value t20058 = TX(354); set(a2_15643, NM(144), t20058, SITE(13051)); t20058; }); set(a2_15643, NM(487), t20059, SITE(13052)); t20059; });
(void)({ const Value t20062 = ({ const Value t20060 = S37_15641; ({ const Value t20061[] = {TX(761), TX(1037), TX(1376)}; invoke(t20060, NM(1063), SITE(13053), t20061, uint32_t(3)); }); }); set(a2_15643, NM(171), t20062, SITE(13054)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_15643; ({ const Value t20064[] = {get(S37_15641, NM(7), SITE(13055)), get(S37_15641, NM(139), SITE(13056)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t20063, NM(1062), SITE(13057), t20064, uint32_t(3)); }); })});
if (truthy(({ const Value t20065 = S37_15641; ({ const Value t20066[] = {Value(0.5)}; invoke(t20065, NM(254), SITE(13058), t20066, uint32_t(1)); }); }))) {
{
Value b_15644 = ({ const Value t20067 = S37_15641; ({ const Value t20068[] = {TX(1219), (equal(s2_15642, TX(13)) ? TX(9) : TX(13))}; invoke(t20067, NM(1064), SITE(13059), t20068, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20069 = b_15644; ({ const Value t20070[] = {({ Value t20071 = get(S37_15641, NM(7), SITE(13060)); add(t20071, Value((num(get(a2_15643, NM(145), SITE(13061))) * 1.1))); }), get(S37_15641, NM(139), SITE(13062))}; invoke(t20069, NM(1062), SITE(13063), t20070, uint32_t(2)); }); })});
(void)({ const double t20072 = (-num(get(a2_15643, NM(145), SITE(13064)))); set(b_15644, NM(145), Value(t20072), SITE(13065)); t20072; });
(void)(co_await Each{({ const Value t20073 = S37_15641; ({ const Value t20074[] = {({ const Value t20075 = a2_15643; ({ const Value t20076[] = {TX(354), Value(6.0)}; invoke(t20075, NM(1066), SITE(13066), t20076, uint32_t(2)); }); }), ({ const Value t20077 = b_15644; ({ const Value t20078[] = {TX(67), Value(6.0)}; invoke(t20077, NM(1066), SITE(13067), t20078, uint32_t(2)); }); })}; invoke(t20073, NM(300), SITE(13068), t20074, uint32_t(2)); }); })});
(void)({ const Value t20079 = S37_15641; ({ const Value t20080[] = {TX(1366), Value((-20.0)), b_15644}; invoke(t20079, NM(1048), SITE(13069), t20080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20081 = b_15644; ({ const Value t20082[] = {TX(1056), Value(2.0)}; invoke(t20081, NM(1066), SITE(13070), t20082, uint32_t(2)); }); })});
(void)({ const Value t20083 = S37_15641; ({ const Value t20084[] = {({ const Value t20085 = b_15644; invoke(t20085, NM(581), SITE(13071), nullptr, uint32_t(0)); })}; invoke(t20083, NM(343), SITE(13072), t20084, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20086 = a2_15643; ({ const Value t20087[] = {Value((equal(s2_15642, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t20086, NM(581), SITE(13073), t20087, uint32_t(2)); }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41188
Value w1325(const Call& c) { (void)c;     Value a2_15673 = c[0]; 
return get(a2_15673, NM(1070), SITE(13199));
}
// wild 41427
Value f1359(Value P15_15752) { Globals& G = *now_; 
(void)({ const Value t20754[] = {TX(1399), Value(2.0), made(SHAPE(264), {G.NM_1476, TX(1002), Value(1.0), TX(41)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_15752, undefined, t20754, uint32_t(4)); });
(void)({ const Value t20755[] = {TX(1400), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(993), TX(1002)}), Value(5.0)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_15752, undefined, t20755, uint32_t(4)); });
(void)({ const Value t20756[] = {TX(1401), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(993), TX(1002)}), Value(4.0)}), Value(function(w1368, "", 1, {}, 0))}; call(P15_15752, undefined, t20756, uint32_t(4)); });
(void)({ const Value t20757[] = {TX(1402), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(1002), TX(993)}), Value(4.0)}), Value(function(w1370, "", 1, {}, 0))}; call(P15_15752, undefined, t20757, uint32_t(4)); });
(void)({ const Value t20758[] = {TX(1403), Value(2.0), made(SHAPE(266), {G.NM_1476, listed({TX(71), TX(993), TX(1002)}), Value(5.0), Value(function(w1378, "when", 1, {}, 2))}), Value(function(w1379, "", 1, {}, 0))}; call(P15_15752, undefined, t20758, uint32_t(4)); });
(void)({ const Value t20759[] = {TX(1404), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(1002), TX(71), TX(993)}), Value(6.0)}), Value(function(w1380, "", 1, {}, 0))}; call(P15_15752, undefined, t20759, uint32_t(4)); });
(void)({ const Value t20760[] = {TX(1405), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(993)}), Value(4.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_15752, undefined, t20760, uint32_t(4)); });
(void)({ const Value t20761[] = {TX(1406), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(1002)}), Value(3.0)}), Value(function(w1383, "", 1, {}, 0))}; call(P15_15752, undefined, t20761, uint32_t(4)); });
(void)({ const Value t20762[] = {TX(1407), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(71), TX(1002), TX(993)}), Value(7.0)}), Value(function(w1384, "", 1, {}, 0))}; call(P15_15752, undefined, t20762, uint32_t(4)); });
(void)({ const Value t20763[] = {TX(1408), Value(2.0), made(SHAPE(267), {G.NM_1476, TX(1409), Value(4.0), TX(41)}), Value(function(w1388, "", 1, {}, 0))}; call(P15_15752, undefined, t20763, uint32_t(4)); });
(void)({ const Value t20764[] = {TX(1410), Value(2.0), made(SHAPE(268), {G.NM_1476, listed({TX(1002), TX(993), TX(71)}), Value(6.0), Value(false)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_15752, undefined, t20764, uint32_t(4)); });
(void)({ const Value t20765[] = {TX(1411), Value(2.0), made(SHAPE(264), {G.NM_1476, TX(1002), Value(1.0), TX(41)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_15752, undefined, t20765, uint32_t(4)); });
(void)({ const Value t20766[] = {TX(1412), Value(2.0), made(SHAPE(269), {G.NM_1476, TX(1002), Value(1.0), TX(41), Value(true)}), Value(function(w1391, "", 1, {}, 0))}; call(P15_15752, undefined, t20766, uint32_t(4)); });
(void)({ const Value t20767[] = {TX(1413), Value(2.0), made(SHAPE(264), {G.NM_1476, TX(1002), Value(1.0), TX(41)}), Value(function(w1393, "", 1, {}, 0))}; call(P15_15752, undefined, t20767, uint32_t(4)); });
(void)({ const Value t20768[] = {TX(1414), Value(2.0), made(SHAPE(222), {listed({TX(35), TX(34)}), listed({TX(993), TX(1002), TX(71)}), Value(5.0), Value(true)}), Value(function(w1394, "", 1, {}, 0))}; call(P15_15752, undefined, t20768, uint32_t(4)); });
(void)({ const Value t20769[] = {TX(1415), Value(2.0), made(SHAPE(270), {G.NM_1476, listed({TX(348), TX(71), TX(993)}), Value(4.0), Value(true)}), Value(function(w1400, "", 1, {}, 0))}; call(P15_15752, undefined, t20769, uint32_t(4)); });
(void)({ const Value t20770[] = {TX(1416), Value(2.0), made(SHAPE(265), {G.NM_1476, listed({TX(1002), TX(71)}), Value(4.0)}), Value(function(w1403, "", 1, {}, 0))}; call(P15_15752, undefined, t20770, uint32_t(4)); });
(void)({ const Value t20771[] = {TX(1417), Value(2.0), made(SHAPE(271), {listed({TX(34), TX(36)}), listed({TX(71), TX(348), TX(993)}), Value(4.0), Value(true), Value(true)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_15752, undefined, t20771, uint32_t(4)); });
(void)({ const Value t20772[] = {TX(1418), Value(3.0), made(SHAPE(272), {G.NM_1476, TX(71), Value(1.0), TX(41), TX(1419), Value(true)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_15752, undefined, t20772, uint32_t(4)); });
(void)({ const Value t20773[] = {TX(1420), Value(3.0), made(SHAPE(272), {G.NM_1476, TX(1002), Value(1.0), TX(41), TX(1419), Value(true)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_15752, undefined, t20773, uint32_t(4)); });
(void)({ const Value t20774[] = {TX(1421), Value(3.0), made(SHAPE(273), {G.NM_1476, listed({TX(993), TX(1002), TX(71)}), Value(6.0), TX(1422)}), Value(function(w1435, "", 1, {}, 0))}; call(P15_15752, undefined, t20774, uint32_t(4)); });
(void)({ const Value t20775[] = {TX(1423), Value(3.0), made(SHAPE(274), {G.NM_1476, TX(1002), Value(1.0), TX(41), TX(1419)}), Value(function(w1436, "", 1, {}, 0))}; call(P15_15752, undefined, t20775, uint32_t(4)); });
(void)({ const Value t20776[] = {TX(1424), Value(3.0), made(SHAPE(274), {G.NM_1476, TX(71), Value(1.0), TX(41), TX(1419)}), Value(function(w1437, "", 1, {}, 0))}; call(P15_15752, undefined, t20776, uint32_t(4)); });
(void)({ const Value t20777[] = {TX(1425), Value(3.0), made(SHAPE(273), {G.NM_1476, listed({TX(1002), TX(71), TX(993)}), Value(5.0), TX(1419)}), Value(function(w1439, "", 1, {}, 0))}; call(P15_15752, undefined, t20777, uint32_t(4)); });
(void)({ const Value t20778[] = {TX(1426), Value(3.0), made(SHAPE(273), {G.NM_1476, listed({TX(71), TX(1002)}), Value(5.0), TX(1419)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_15752, undefined, t20778, uint32_t(4)); });
(void)({ const Value t20779[] = {TX(1427), Value(3.0), made(SHAPE(274), {G.NM_1476, TX(1022), Value(1.0), TX(41), TX(1419)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_15752, undefined, t20779, uint32_t(4)); });
(void)({ const Value t20780[] = {TX(1428), Value(3.0), made(SHAPE(138), {listed({TX(62)}), listed({TX(71), TX(1002)}), Value(6.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_15752, undefined, t20780, uint32_t(4)); });
(void)({ const Value t20781[] = {TX(1429), Value(3.0), made(SHAPE(222), {listed({TX(62)}), listed({TX(1002), TX(71)}), Value(7.0), Value(false)}), Value(function(w1448, "", 1, {}, 0))}; call(P15_15752, undefined, t20781, uint32_t(4)); });
(void)({ const Value t20782[] = {TX(1430), Value(3.0), made(SHAPE(159), {listed({TX(62)}), TX(1022), Value(1.0)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_15752, undefined, t20782, uint32_t(4)); });
(void)({ const Value t20783[] = {TX(1431), Value(3.0), made(SHAPE(275), {listed({TX(34)}), TX(71), Value(1.0), TX(41), Value(12.0)}), Value(function(w1463, "", 1, {}, 0))}; call(P15_15752, undefined, t20783, uint32_t(4)); });
(void)({ const Value t20784[] = {TX(1432), Value(3.0), made(SHAPE(138), {listed({TX(34)}), listed({TX(1002), TX(71)}), Value(6.0)}), Value(function(w1467, "", 1, {}, 0))}; call(P15_15752, undefined, t20784, uint32_t(4)); });
(void)({ const Value t20785[] = {TX(1433), Value(3.0), made(SHAPE(138), {listed({TX(43), TX(35)}), listed({TX(348), TX(71), TX(993)}), Value(6.0)}), Value(function(w1469, "", 1, {}, 0))}; call(P15_15752, undefined, t20785, uint32_t(4)); });
(void)({ const Value t20786[] = {TX(1434), Value(3.0), made(SHAPE(138), {listed({TX(35), TX(36), TX(43), TX(62)}), listed({TX(1002), TX(71)}), Value(7.0)}), Value(function(w1472, "", 1, {}, 0))}; call(P15_15752, undefined, t20786, uint32_t(4)); });
(void)({ const Value t20787[] = {TX(1435), Value(3.0), made(SHAPE(222), {listed({TX(79), TX(146)}), listed({TX(71), TX(1002)}), Value(7.0), Value(false)}), Value(function(w1475, "", 1, {}, 0))}; call(P15_15752, undefined, t20787, uint32_t(4)); });
(void)({ const Value t20788[] = {TX(1436), Value(3.0), made(SHAPE(187), {listed({TX(79)}), TX(1002), Value(1.0), TX(41)}), Value(function(w1481, "", 1, {}, 0))}; call(P15_15752, undefined, t20788, uint32_t(4)); });
(void)({ const Value t20789[] = {TX(1437), Value(3.0), made(SHAPE(159), {listed({TX(79)}), listed({TX(1002), TX(348), TX(993)}), Value(1.0)}), Value(function(w1486, "", 1, {}, 0))}; call(P15_15752, undefined, t20789, uint32_t(4)); });
(void)({ const Value t20790[] = {TX(638), Value(3.0), made(SHAPE(276), {G.NM_1476, TX(1002), Value(1.0), TX(1419), Value(true)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_15752, undefined, t20790, uint32_t(4)); });
(void)({ const Value t20791[] = {TX(1438), Value(3.0), made(SHAPE(227), {listed({TX(64)}), listed({TX(1002), TX(71)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_15752, undefined, t20791, uint32_t(4)); });
return undefined;
}
// function 41559
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15797 = c[0]; 
Value c2_15798 = TX(1454); Value a2_15799 = ({ const Value t21146 = S37_15797; ({ const Value t21147[] = {made(SHAPE(280), {c2_15798, c2_15798, c2_15798, c2_15798, Value(2.0), c2_15798, c2_15798, TX(996)}), TX(13)}; invoke(t21146, NM(1064), SITE(13737), t21147, uint32_t(2)); }); }); Value h4_15800 = ({ const Value t21148 = S37_15797; ({ const Value t21149[] = {TX(259), add(get(S37_15797, NM(7), SITE(13738)), Value(0.8)), Value((num(get(S37_15797, NM(139), SITE(13739))) - 0.06))}; invoke(t21148, NM(684), SITE(13740), t21149, uint32_t(3)); }); }); Value b_15801 = ({ const Value t21150 = S37_15797; ({ const Value t21151[] = {TX(60), get(S37_15797, NM(7), SITE(13741)), add(get(S37_15797, NM(139), SITE(13742)), Value(0.02))}; invoke(t21150, NM(684), SITE(13743), t21151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21152 = a2_15799; ({ const Value t21153[] = {get(S37_15797, NM(7), SITE(13744)), get(S37_15797, NM(139), SITE(13745))}; invoke(t21152, NM(1062), SITE(13746), t21153, uint32_t(2)); }); })});
(void)({ const double t21154 = 0.32; set(a2_15799, NM(664), Value(t21154), SITE(13747)); t21154; });
(void)({ const Value t21156 = ({ const Value t21155 = TX(1252); set(a2_15799, NM(144), t21155, SITE(13748)); t21155; }); set(a2_15799, NM(487), t21156, SITE(13749)); t21156; });
{ double i_15802 = 0.0;
for (; (i_15802 < 3.0); (i_15802 = (i_15802 + 1.0))) {
{
Value q2_15803 = ({ const Value t21158 = S37_15797; ({ const Value t21159[] = {TX(1008), ({ const Value t21160 = S37_15797; ({ const Value t21161[] = {TX(13), TX(9)}; invoke(t21160, NM(1063), SITE(13750), t21161, uint32_t(2)); }); })}; invoke(t21158, NM(1064), SITE(13751), t21159, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21162 = q2_15803; ({ const Value t21163[] = {add(get(S37_15797, NM(7), SITE(13752)), Value(1.3)), get(S37_15797, NM(139), SITE(13753))}; invoke(t21162, NM(1062), SITE(13754), t21163, uint32_t(2)); }); })});
(void)({ const double t21164 = (-1.0); set(q2_15803, NM(145), Value(t21164), SITE(13755)); t21164; });
(void)(co_await Each{({ const Value t21165 = q2_15803; ({ const Value t21166[] = {TX(1086), Value(3.0)}; invoke(t21165, NM(1066), SITE(13756), t21166, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21167 = q2_15803; ({ const Value t21168[] = {TX(212), Value(1.0)}; invoke(t21167, NM(1066), SITE(13757), t21168, uint32_t(2)); }); })});
(void)({ const Value t21169 = S37_15797; ({ const Value t21170[] = {TX(1283), Value((-22.0)), q2_15803}; invoke(t21169, NM(1048), SITE(13758), t21170, uint32_t(3)); }); });
(void)({ const Value t21172 = ({ const Value t21171 = TX(1241); set(a2_15799, NM(487), t21171, SITE(13759)); t21171; }); set(a2_15799, NM(144), t21172, SITE(13760)); t21172; });
if (truthy(({ const Value t21173 = S37_15797; ({ const Value t21174[] = {Value(0.5)}; invoke(t21173, NM(254), SITE(13761), t21174, uint32_t(1)); }); }))) {
{
(void)({ const Value t21175 = S37_15797; ({ const Value t21176[] = {TX(1318), Value((-16.0)), q2_15803}; invoke(t21175, NM(1048), SITE(13762), t21176, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21177 = q2_15803; ({ const Value t21178[] = {TX(1259), Value(1.6)}; invoke(t21177, NM(1066), SITE(13763), t21178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21179 = q2_15803; ({ const Value t21180[] = {TX(1056), Value(1.8)}; invoke(t21179, NM(1066), SITE(13764), t21180, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21181 = S37_15797; ({ const Value t21182[] = {Value(2.4)}; invoke(t21181, NM(1001), SITE(13765), t21182, uint32_t(1)); }); })});
}
(void)({ const Value t21186 = ({ const Value t21185 = ({ const Value t21183 = S37_15797; ({ const Value t21184[] = {TX(1252), TX(800), TX(1291)}; invoke(t21183, NM(1063), SITE(13766), t21184, uint32_t(3)); }); }); set(a2_15799, NM(487), t21185, SITE(13767)); t21185; }); set(a2_15799, NM(144), t21186, SITE(13768)); t21186; });
(void)({ const Value t21187 = S37_15797; ({ const Value t21188[] = {({ const Value t21189 = q2_15803; invoke(t21189, NM(581), SITE(13769), nullptr, uint32_t(0)); })}; invoke(t21187, NM(343), SITE(13770), t21188, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21190 = S37_15797; ({ const Value t21191[] = {({ const Value t21192 = S37_15797; ({ const Value t21193[] = {Value(2.0), Value(5.0)}; invoke(t21192, NM(146), SITE(13771), t21193, uint32_t(2)); }); })}; invoke(t21190, NM(1001), SITE(13772), t21191, uint32_t(1)); }); })});
}
} }
(void)({ const double t21194 = 0.0; set(a2_15799, NM(487), Value(t21194), SITE(13773)); t21194; });
(void)({ const double t21195 = 0.0; set(a2_15799, NM(664), Value(t21195), SITE(13774)); t21195; });
(void)({ const bool t21197 = ({ const bool t21196 = true; set(h4_15800, NM(1070), Value(t21196), SITE(13775)); t21196; }); set(b_15801, NM(1070), Value(t21197), SITE(13776)); t21197; });
(void)(co_await Each{({ const Value t21198 = a2_15799; ({ const Value t21199[] = {TX(1385), Value(3.0)}; invoke(t21198, NM(1066), SITE(13777), t21199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21200 = a2_15799; ({ const Value t21201[] = {Value((-1.0))}; invoke(t21200, NM(581), SITE(13778), t21201, uint32_t(1)); }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42784
static Sleeper g1511(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16105 = c[0]; 
Value g_16106 = ({ const Value t23579[] = {S37_16105}; call(G.truck_1485, undefined, t23579, uint32_t(1)); }); Value a2_16107 = ({ const Value t23580 = S37_16105; ({ const Value t23581[] = {TX(1012), (truthy(g_16106) ? TX(9) : ({ const Value t23582 = S37_16105; ({ const Value t23583[] = {TX(13), TX(9)}; invoke(t23582, NM(1063), SITE(15413), t23583, uint32_t(2)); }); }))}; invoke(t23580, NM(1064), SITE(15414), t23581, uint32_t(2)); }); }); const Value t23585 = listOf((truthy(g_16106) ? ({ const Value t23584[] = {S37_16105, g_16106}; call(G.ends_1486, undefined, t23584, uint32_t(2)); }) : listed({add(get(S37_16105, NM(7), SITE(15415)), Value(6.0))}))); Value b_16108 = element(t23585, 0.0);
(void)(co_await Each{({ const Value t23586 = a2_16107; ({ const Value t23587[] = {Value((num(b_16108) - 0.7)), (truthy(g_16106) ? Value(23.9) : get(G.Z_1493, NM(653), SITE(15416))), made(SHAPE(229), {Value(1.1)})}; invoke(t23586, NM(1062), SITE(15417), t23587, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23588 = a2_16107; ({ const Value t23589[] = {TX(1006), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t23588, NM(1066), SITE(15418), t23589, uint32_t(3)); }); })});
(void)({ const double t23590 = 1.0; set(a2_16107, NM(145), Value(t23590), SITE(15419)); t23590; });
(void)({ const Value t23591 = S37_16105; ({ const Value t23592[] = {TX(1535), Value((-27.0)), a2_16107, Value(0.6)}; invoke(t23591, NM(1048), SITE(15420), t23592, uint32_t(4)); }); });
Value p_16109 = ({ const Value t23593 = S37_16105; ({ const Value t23594[] = {TX(142), add(get(a2_16107, NM(7), SITE(15421)), Value(0.16)), Value((num(get(a2_16107, NM(139), SITE(15422))) - 0.02)), made(SHAPE(262), {Value(0.8)})}; invoke(t23593, NM(684), SITE(15423), t23594, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23595 = a2_16107; ({ const Value t23596[] = {TX(1536), ({ const Value t23597 = S37_16105; ({ const Value t23598[] = {Value(7.0), Value(14.0)}; invoke(t23597, NM(146), SITE(15424), t23598, uint32_t(2)); }); })}; invoke(t23595, NM(1066), SITE(15425), t23596, uint32_t(2)); }); })});
(void)({ const bool t23599 = true; set(p_16109, NM(1070), Value(t23599), SITE(15426)); t23599; });
(void)({ const Value t23600 = S37_16105; ({ const Value t23601[] = {TX(1327), add(get(a2_16107, NM(7), SITE(15427)), Value(0.4)), get(a2_16107, NM(139), SITE(15428)), Value(90.0), made(SHAPE(245), {Value(0.3)})}; invoke(t23600, NM(1075), SITE(15429), t23601, uint32_t(5)); }); });
if (truthy(({ const Value t23602 = S37_16105; ({ const Value t23603[] = {Value(0.4)}; invoke(t23602, NM(254), SITE(15430), t23603, uint32_t(1)); }); }))) {
(void)({ const Value t23604 = a2_16107; ({ const Value t23605[] = {TX(1537), Value((-22.0))}; invoke(t23604, NM(1108), SITE(15431), t23605, uint32_t(2)); }); });
}
if (truthy(({ const Value t23606 = S37_16105; ({ const Value t23607[] = {Value(0.3)}; invoke(t23606, NM(254), SITE(15432), t23607, uint32_t(1)); }); }))) {
(void)({ const Value t23608 = S37_16105; ({ const Value t23609[] = {TX(1538), Value((-20.0)), a2_16107}; invoke(t23608, NM(1048), SITE(15433), t23609, uint32_t(3)); }); });
}
(void)({ const Value t23610 = S37_16105; ({ const Value t23611[] = {TX(1539), Value((-28.0)), a2_16107, Value(0.5)}; invoke(t23610, NM(1048), SITE(15434), t23611, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23612 = a2_16107; ({ const Value t23613[] = {TX(1031), Value(0.8)}; invoke(t23612, NM(1066), SITE(15435), t23613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23614 = a2_16107; ({ const Value t23615[] = {TX(1086), Value(1.5)}; invoke(t23614, NM(1066), SITE(15436), t23615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23616 = a2_16107; ({ const Value t23617[] = {Value((truthy(g_16106) ? 1.0 : 0.0))}; invoke(t23616, NM(581), SITE(15437), t23617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43008
static Sleeper g1544(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16196 = c[0]; 
Value o_16197 = ({ const Value t24106 = S37_16196; ({ const Value t24107[] = {TX(1008), TX(13)}; invoke(t24106, NM(1064), SITE(15739), t24107, uint32_t(2)); }); }); Value d_16198 = ({ const Value t24108 = S37_16196; ({ const Value t24109[] = {({ const Value t24110[] = {S37_16196}; call(G.breed_1496, undefined, t24110, uint32_t(1)); }), o_16197, made(SHAPE(232), {Value(false)})}; invoke(t24108, NM(1065), SITE(15740), t24109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24111 = o_16197; ({ const Value t24112[] = {Value((num(get(S37_16196, NM(7), SITE(15741))) - 2.0)), get(S37_16196, NM(139), SITE(15742))}; invoke(t24111, NM(1062), SITE(15743), t24112, uint32_t(2)); }); })});
(void)({ const bool t24113 = true; set(d_16198, NM(1067), Value(t24113), SITE(15744)); t24113; });
(void)({ const Value t24114 = TX(1086); set(o_16197, NM(144), t24114, SITE(15745)); t24114; });
{ double i_16199 = 0.0;
for (; (i_16199 < 4.0); (i_16199 = (i_16199 + 1.0))) {
{
(void)(co_await Each{({ const Value t24116 = d_16198; ({ const Value t24117[] = {({ Value t24120 = get(S37_16196, NM(7), SITE(15746)); add(t24120, ({ const Value t24118 = S37_16196; ({ const Value t24119[] = {Value((-3.0)), Value(4.0)}; invoke(t24118, NM(146), SITE(15747), t24119, uint32_t(2)); }); })); }), ({ Value t24123 = get(S37_16196, NM(139), SITE(15748)); add(t24123, ({ const Value t24121 = S37_16196; ({ const Value t24122[] = {Value((-0.3)), Value(0.3)}; invoke(t24121, NM(146), SITE(15749), t24122, uint32_t(2)); }); })); }), made(SHAPE(229), {({ const Value t24124 = S37_16196; ({ const Value t24125[] = {Value(2.5), Value(5.0)}; invoke(t24124, NM(146), SITE(15750), t24125, uint32_t(2)); }); })})}; invoke(t24116, NM(1062), SITE(15751), t24117, uint32_t(3)); }); })});
if (truthy(({ const Value t24126 = S37_16196; ({ const Value t24127[] = {Value(0.5)}; invoke(t24126, NM(254), SITE(15752), t24127, uint32_t(1)); }); }))) {
(void)({ const Value t24128[] = {S37_16196, d_16198, Value((-17.0))}; call(G.bark_1497, undefined, t24128, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t24129[] = {S37_16196, d_16198, Value(1.0)}; call(G.sniff_6627, undefined, t24129, uint32_t(3)); })});
(void)({ const bool t24130 = true; set(d_16198, NM(1067), Value(t24130), SITE(15753)); t24130; });
}
} }
(void)({ const Value t24131 = S37_16196; ({ const Value t24132[] = {TX(1550), Value((-20.0)), o_16197}; invoke(t24131, NM(1048), SITE(15754), t24132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24133 = o_16197; ({ const Value t24134[] = {TX(1112), Value(1.4)}; invoke(t24133, NM(1066), SITE(15755), t24134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24135 = d_16198; ({ const Value t24136[] = {add(get(o_16197, NM(7), SITE(15756)), Value(0.7)), Value((num(get(S37_16196, NM(139), SITE(15757))) - 0.1)), made(SHAPE(229), {Value(5.0)})}; invoke(t24135, NM(1062), SITE(15758), t24136, uint32_t(3)); }); })});
(void)({ const bool t24137 = false; set(d_16198, NM(1067), Value(t24137), SITE(15759)); t24137; });
(void)(co_await Each{({ const Value t24138 = o_16197; ({ const Value t24139[] = {TX(1447), Value(1.4)}; invoke(t24138, NM(1066), SITE(15760), t24139, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24140 = o_16197; ({ const Value t24141[] = {Value((-1.0))}; invoke(t24140, NM(581), SITE(15761), t24141, uint32_t(1)); }); })});
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43054
Value w1549(const Call& c) { (void)c;   const Value S37_16204 = c.fn->held_()[0];  Value a2_16210 = c[0]; Value i_16211 = c[1]; 
return ({ const Value t24231 = S37_16204; ({ const Value t24232[] = {TX(1555), get(a2_16210, NM(7), SITE(15818)), Value((num(get(S37_16204, NM(139), SITE(15819))) - 0.04)), made(SHAPE(304), {(truthy(i_16211) ? TX(1154) : TX(1272)), ({ const Value t24233 = S37_16204; ({ const Value t24234[] = {Value(0.6)}; invoke(t24233, NM(254), SITE(15820), t24234, uint32_t(1)); }); })})}; invoke(t24231, NM(684), SITE(15821), t24232, uint32_t(4)); }); });
}
// function 45261
static Sleeper g1667(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16617 = c[0]; 
const Value t26687 = listOf(({ const Value t26686[] = {S37_16617, TX(996), Value(2.0)}; call(G.group5_1506, undefined, t26686, uint32_t(3)); })); Value a2_16618 = element(t26687, 0.0); Value b_16619 = element(t26687, 1.0); Value g_16620 = ({ const Value t26688 = S37_16617; ({ const Value t26689[] = {TX(1087), add(get(S37_16617, NM(7), SITE(17413)), Value(0.4)), get(S37_16617, NM(139), SITE(17414)), made(SHAPE(294), {Value(0.9)})}; invoke(t26688, NM(684), SITE(17415), t26689, uint32_t(4)); }); });
(void)({ const bool t26690 = true; set(g_16620, NM(1093), Value(t26690), SITE(17416)); t26690; });
(void)(co_await Each{({ const Value t26691 = S37_16617; ({ const Value t26692[] = {({ const Value t26693 = a2_16618; ({ const Value t26694[] = {add(get(S37_16617, NM(7), SITE(17417)), Value(0.2)), get(S37_16617, NM(139), SITE(17418)), G.slow3_1505}; invoke(t26693, NM(1062), SITE(17419), t26694, uint32_t(3)); }); }), ({ const Value t26695 = b_16619; ({ const Value t26696[] = {Value((num(get(S37_16617, NM(7), SITE(17420))) - 1.0)), get(S37_16617, NM(139), SITE(17421)), G.slow3_1505}; invoke(t26695, NM(1062), SITE(17422), t26696, uint32_t(3)); }); })}; invoke(t26691, NM(300), SITE(17423), t26692, uint32_t(2)); }); })});
(void)({ const bool t26697 = false; set(g_16620, NM(1093), Value(t26697), SITE(17424)); t26697; });
(void)(co_await Each{({ const Value t26698 = a2_16618; ({ const Value t26699[] = {TX(1259), Value(1.2)}; invoke(t26698, NM(1066), SITE(17425), t26699, uint32_t(2)); }); })});
(void)({ const double t26700 = 1.0; set(b_16619, NM(145), Value(t26700), SITE(17426)); t26700; });
(void)(co_await Each{({ const Value t26701 = S37_16617; ({ const Value t26702[] = {({ const Value t26703 = a2_16618; ({ const Value t26704[] = {TX(361), Value(2.0)}; invoke(t26703, NM(1066), SITE(17427), t26704, uint32_t(2)); }); }), ({ const Value t26705 = b_16619; ({ const Value t26706[] = {Value((num(get(S37_16617, NM(7), SITE(17428))) - 0.45)), get(S37_16617, NM(139), SITE(17429)), made(SHAPE(240), {Value(true)})}; invoke(t26705, NM(1062), SITE(17430), t26706, uint32_t(3)); }); })}; invoke(t26701, NM(300), SITE(17431), t26702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26707 = S37_16617; ({ const Value t26708[] = {({ const Value t26709 = a2_16618; ({ const Value t26710[] = {TX(69), Value(6.0)}; invoke(t26709, NM(1066), SITE(17432), t26710, uint32_t(2)); }); }), ({ const Value t26711 = b_16619; ({ const Value t26712[] = {TX(1112), Value(6.0)}; invoke(t26711, NM(1066), SITE(17433), t26712, uint32_t(2)); }); })}; invoke(t26707, NM(300), SITE(17434), t26708, uint32_t(2)); }); })});
(void)({ const bool t26713 = true; set(g_16620, NM(1070), Value(t26713), SITE(17435)); t26713; });
(void)(co_await Each{({ const Value t26714 = S37_16617; ({ const Value t26715[] = {({ const Value t26716 = a2_16618; ({ const Value t26717[] = {TX(1006), Value(2.0)}; invoke(t26716, NM(1066), SITE(17436), t26717, uint32_t(2)); }); }), ({ const Value t26718 = b_16619; ({ const Value t26719[] = {TX(1086), Value(2.0)}; invoke(t26718, NM(1066), SITE(17437), t26719, uint32_t(2)); }); })}; invoke(t26714, NM(300), SITE(17438), t26715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26720 = S37_16617; ({ const Value t26721[] = {({ const Value t26722 = a2_16618; ({ const Value t26723[] = {TX(1442), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t26722, NM(1066), SITE(17439), t26723, uint32_t(3)); }); }), ({ const Value t26724 = b_16619; ({ const Value t26725[] = {TX(1442), Value(2.0)}; invoke(t26724, NM(1066), SITE(17440), t26725, uint32_t(2)); }); })}; invoke(t26720, NM(300), SITE(17441), t26721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26726 = S37_16617; ({ const Value t26727[] = {({ const Value t26728 = a2_16618; ({ const Value t26729[] = {G.slow3_1505}; invoke(t26728, NM(476), SITE(17442), t26729, uint32_t(1)); }); }), ({ const Value t26730 = b_16619; ({ const Value t26731[] = {G.slow3_1505}; invoke(t26730, NM(476), SITE(17443), t26731, uint32_t(1)); }); })}; invoke(t26726, NM(300), SITE(17444), t26727, uint32_t(2)); }); })});
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45423
static Sleeper g1690(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16664 = c[0]; 
const Value t27073 = listOf(({ const Value t27072[] = {S37_16664, listed({TX(1276), TX(1045)}), Value(2.0)}; call(G.group5_1506, undefined, t27072, uint32_t(3)); })); Value a2_16665 = element(t27073, 0.0); Value b_16666 = element(t27073, 1.0);
(void)(co_await Each{({ const Value t27074 = S37_16664; ({ const Value t27075[] = {({ const Value t27076 = a2_16665; ({ const Value t27077[] = {Value((num(get(S37_16664, NM(7), SITE(17685))) - 2.4)), get(S37_16664, NM(139), SITE(17686))}; invoke(t27076, NM(1062), SITE(17687), t27077, uint32_t(2)); }); }), ({ const Value t27078 = b_16666; ({ const Value t27079[] = {add(get(S37_16664, NM(7), SITE(17688)), Value(2.4)), get(S37_16664, NM(139), SITE(17689))}; invoke(t27078, NM(1062), SITE(17690), t27079, uint32_t(2)); }); })}; invoke(t27074, NM(300), SITE(17691), t27075, uint32_t(2)); }); })});
(void)({ const double t27080 = 1.0; set(a2_16665, NM(145), Value(t27080), SITE(17692)); t27080; });
(void)({ const double t27081 = (-1.0); set(b_16666, NM(145), Value(t27081), SITE(17693)); t27081; });
Value p_16667 = ({ const Value t27082 = S37_16664; ({ const Value t27083[] = {TX(1657), add(get(a2_16665, NM(7), SITE(17694)), Value(0.3)), get(S37_16664, NM(139), SITE(17695)), made(SHAPE(294), {Value(0.9)})}; invoke(t27082, NM(684), SITE(17696), t27083, uint32_t(4)); }); });
Value from3_16668 = a2_16665; Value to2_16669 = b_16666;
{ double i_16670 = 0.0;
for (; ({ double t27087 = i_16670; less(Value(t27087), ({ const Value t27085 = S37_16664; ({ const Value t27086[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t27085, NM(1063), SITE(17697), t27086, uint32_t(3)); }); }), 0); }); (i_16670 = (i_16670 + 1.0))) {
{
(void)({ const Value t27088 = get(from3_16668, NM(145), SITE(17698)); set(p_16667, NM(145), t27088, SITE(17699)); t27088; });
(void)(co_await Each{({ const Value t27089 = from3_16668; ({ const Value t27090[] = {TX(1267), Value(0.5)}; invoke(t27089, NM(1066), SITE(17700), t27090, uint32_t(2)); }); })});
Value x02_16671 = ({ Value t27091 = get(from3_16668, NM(7), SITE(17701)); add(t27091, Value((0.3 * num(get(from3_16668, NM(145), SITE(17702)))))); }); double x12_16672 = ({ Value t27092 = get(to2_16669, NM(7), SITE(17703)); (num(t27092) - (0.3 * num(get(from3_16668, NM(145), SITE(17704))))); }); double T5_16673 = 5.0;
double t_16674 = 0.0;
while ((t_16674 < 1.0)) {
{
(void)(t_16674 = Jmin(1.0, ({ double t27093 = t_16674; (t27093 + (num((co_await Rest{undefined})) / T5_16673)); })));
(void)({ const Value t27095 = add(x02_16671, Value(({ double t27094 = (x12_16672 - num(x02_16671)); (t27094 * t_16674); }))); set(p_16667, NM(7), t27095, SITE(17705)); t27095; });
(void)({ const double t27098 = ({ double t27097 = (0.9 + ({ double t27096 = (2.6 * t_16674); (t27096 * (1.0 - t_16674)); })); (t27097 + (0.12 * std::sin((t_16674 * 9.0)))); }); set(p_16667, NM(664), Value(t27098), SITE(17706)); t27098; });
}
}
(void)(co_await Each{({ const Value t27099 = to2_16669; ({ const Value t27100[] = {TX(1364), Value(0.6)}; invoke(t27099, NM(1066), SITE(17707), t27100, uint32_t(2)); }); })});
(void)({ const Value t27101 = listed({to2_16669, from3_16668}); const Value t27102 = listOf(t27101); from3_16668 = element(t27102, 0.0); to2_16669 = element(t27102, 1.0); t27101; });
}
} }
(void)({ const Value t27103 = S37_16664; ({ const Value t27104[] = {TX(1290), Value((-18.0)), a2_16665}; invoke(t27103, NM(1048), SITE(17708), t27104, uint32_t(3)); }); });
(void)({ const bool t27105 = true; set(p_16667, NM(1070), Value(t27105), SITE(17709)); t27105; });
(void)(co_await Each{({ const Value t27106 = S37_16664; ({ const Value t27107[] = {({ const Value t27108 = a2_16665; ({ const Value t27109[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t27108, NM(581), SITE(17710), t27109, uint32_t(2)); }); }), ({ const Value t27110 = b_16666; ({ const Value t27111[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t27110, NM(581), SITE(17711), t27111, uint32_t(2)); }); })}; invoke(t27106, NM(300), SITE(17712), t27107, uint32_t(2)); }); })});
co_return undefined;
}
Value w1690(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1690(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 46930
Value f1752(Value K_16923, Value P15_16924, Value a2_16925) { Globals& G = *now_; 
Value o_16926 = get(a2_16925, NM(1098), SITE(18236)); double m3_16927 = ({ Value t27820 = get(K_16923, NM(202), SITE(18237)); (num(t27820) / num(({ Value t27819 = get(o_16926, NM(139), SITE(18238)); add(t27819, get(K_16923, NM(314), SITE(18239))); }))); }); Value B13_16928 = ({ Value t27821 = G.BEASTS_1298; element(t27821, get(a2_16925, NM(1087), SITE(18240))); }); Value k_16929 = ({ const Value t27822 = get(o_16926, NM(164), SITE(18241)); truthy(t27822) ? t27822 : Value(1.0); }); Value x02_16930 = ({ Value t27826 = ({ const Value t27823 = K_16923; ({ const Value t27824[] = {({ Value t27825 = get(P15_16924, NM(78), SITE(18242)); add(t27825, get(o_16926, NM(7), SITE(18243))); }), get(o_16926, NM(139), SITE(18244))}; invoke(t27823, NM(323), SITE(18245), t27824, uint32_t(2)); }); }); add(t27826, Value((((num(get(o_16926, NM(145), SITE(18246))) * 0.12) * m3_16927) * num(k_16929)))); }); double y02_16931 = ({ Value t27832 = ({ const Value t27827 = K_16923; ({ const Value t27828[] = {({ const Value t27829 = get(K_16923, NM(150), SITE(18247)); ({ const Value t27830[] = {({ Value t27831 = get(P15_16924, NM(78), SITE(18248)); add(t27831, get(o_16926, NM(7), SITE(18249))); })}; invoke(t27829, NM(42), SITE(18250), t27830, uint32_t(1)); }); }), get(o_16926, NM(139), SITE(18251))}; invoke(t27827, NM(324), SITE(18252), t27828, uint32_t(2)); }); }); (num(t27832) - ((0.92 * m3_16927) * num(k_16929))); }); Value x12_16932 = ({ Value t27837 = ({ const Value t27833 = K_16923; ({ const Value t27834[] = {({ Value t27835 = get(P15_16924, NM(78), SITE(18253)); add(t27835, get(a2_16925, NM(7), SITE(18254))); }), get(a2_16925, NM(139), SITE(18255))}; invoke(t27833, NM(323), SITE(18256), t27834, uint32_t(2)); }); }); add(t27837, Value(((({ Value t27836 = get(a2_16925, NM(145), SITE(18257)); (num(t27836) * num(get(B13_16928, NM(455), SITE(18258)))); }) * 0.4) * m3_16927))); }); double y12_16933 = ({ Value t27843 = ({ const Value t27838 = K_16923; ({ const Value t27839[] = {({ const Value t27840 = get(K_16923, NM(150), SITE(18259)); ({ const Value t27841[] = {({ Value t27842 = get(P15_16924, NM(78), SITE(18260)); add(t27842, get(a2_16925, NM(7), SITE(18261))); })}; invoke(t27840, NM(42), SITE(18262), t27841, uint32_t(1)); }); }), get(a2_16925, NM(139), SITE(18263))}; invoke(t27838, NM(324), SITE(18264), t27839, uint32_t(2)); }); }); (num(t27843) - ((num(get(B13_16928, NM(455), SITE(18265))) * 0.74) * m3_16927)); });
(void)({ const Value t27844 = get(K_16923, NM(160), SITE(18266)); invoke(t27844, NM(180), SITE(18267), nullptr, uint32_t(0)); });
(void)({ const Value t27845 = get(K_16923, NM(160), SITE(18268)); ({ const Value t27846[] = {x02_16930, Value(y02_16931)}; invoke(t27845, NM(187), SITE(18269), t27846, uint32_t(2)); }); });
(void)({ const Value t27847 = get(K_16923, NM(160), SITE(18270)); ({ const Value t27848[] = {Value((num(add(x02_16930, x12_16932)) / 2.0)), add(({ const Value t27849[] = {Value(y02_16931), Value(y12_16933)}; call(G.max8_1531, undefined, t27849, uint32_t(2)); }), Value((0.1 * m3_16927))), x12_16932, Value(y12_16933)}; invoke(t27847, NM(243), SITE(18271), t27848, uint32_t(4)); }); });
(void)({ Value t27855 = get(K_16923, NM(160), SITE(18273)); ({ const Value t27854 = ({ const Value t27851 = ({ const Value t27850[] = {K_16923}; call(G.toner_1550, undefined, t27850, uint32_t(1)); }); ({ const Value t27852[] = {({ const Value t27853 = get(a2_16925, NM(1068), SITE(18272)); truthy(t27853) ? t27853 : TX(1035); })}; call(t27851, undefined, t27852, uint32_t(1)); }); }); set(t27855, NM(179), t27854, SITE(18274)); t27854; }); });
(void)({ Value t27858 = get(K_16923, NM(160), SITE(18275)); ({ const Value t27857 = ({ const Value t27856[] = {Value(1.0), Value((0.022 * m3_16927))}; call(G.max8_1531, undefined, t27856, uint32_t(2)); }); set(t27858, NM(183), t27857, SITE(18276)); t27857; }); });
(void)({ const Value t27859 = get(K_16923, NM(160), SITE(18277)); invoke(t27859, NM(184), SITE(18278), nullptr, uint32_t(0)); });
return undefined;
}
// function 48370
Value w1771(const Call& c) { (void)c;   const Value C6_16983 = c.fn->held_()[0]; const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2]; const Value o_16979 = c.fn->held_()[3];   
(void)({ const Value t28210 = get(C6_16983, NM(305), SITE(18621)); set(c2_16974, NM(179), t28210, SITE(18622)); t28210; });
(void)f1762((truthy(get(q2_16980, NM(370), SITE(18623))) ? 0.05 : 0.12), q2_16980, o_16979, c2_16974);
return undefined;
}
// function 49920
Value w1799(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_17421 = c.fn->held_()[0]; const Value cx_17426 = c.fn->held_()[1]; const double ar_17437 = num(c.fn->held_()[2]); const double al_17436 = num(c.fn->held_()[3]); const Value ice_17434 = c.fn->held_()[4]; const Value s1_17432 = c.fn->held_()[5]; const Value s2_17433 = c.fn->held_()[6]; const Value k_17428 = c.fn->held_()[7]; const Value gone2_17435 = c.fn->held_()[8]; const Value ph_17424 = c.fn->held_()[9]; const Value wa_17427 = c.fn->held_()[10]; const Value top0_17438 = c.fn->held_()[11]; const double dome3_17439 = num(c.fn->held_()[12]); const Value thin2_17441 = c.fn->held_()[13]; const Value droop_17440 = c.fn->held_()[14]; const Value foot8_17429 = c.fn->held_()[15]; const double rain2_17442 = num(c.fn->held_()[16]); const double rx_17443 = num(c.fn->held_()[17]); const double rw_17444 = num(c.fn->held_()[18]);  Value X_17445 = c[0]; Value Y_17446 = c[1]; Value o_17447 = c[2]; 
(void)({ const Value t28911[] = {X_17445, Y_17446, o_17447}; call(body3_17421, undefined, t28911, uint32_t(3)); });
Value a2_17448 = G.A_1634; Value h4_17449 = G.H2_1635; Value q2_17450 = G.O_1636; Value v__17451 = G.F__1637;
double d_17452 = (num(X_17445) - num(cx_17426)); double D10_17453 = std::sqrt(((d_17452 * d_17452) + 0.0025)); double lee_17454 = (0.5 - (0.5 * std::tanh((d_17452 / 0.07)))); Value reach8_17455 = ({ const Value t28912[] = {Value(ar_17437), Value(al_17436), Value(lee_17454)}; call(G.mix3_257, undefined, t28912, uint32_t(3)); }); double side7_17456 = (D10_17453 / num(reach8_17455)); double soft9_17457 = (num(({ const Value t28913[] = {Y_17446, Value(0.46), Value(0.8)}; call(G.ease_259, undefined, t28913, uint32_t(3)); })) * num(ice_17434));
if (((soft9_17457 > 0.0) && less(a2_17448, Value(0.0), 1))) {
{
Value v_17458 = ({ const Value t28914[] = {({ Value t28916 = add(Value((num(X_17445) * 1.5)), s1_17432); add(t28916, Value((0.1 * num(({ const Value t28915[] = {Value((num(X_17445) * 3.0)), Value((num(Y_17446) * 2.0))}; call(G.fb_1632, undefined, t28915, uint32_t(2)); }))))); }), add(Value((num(Y_17446) * 0.42)), s2_17433)}; call(G.fb_1632, undefined, t28914, uint32_t(2)); });
(void)(h4_17449 = ({ const Value t28917[] = {h4_17449, Value(({ double t28918 = ((0.5 * num(h4_17449)) + 0.1); (t28918 + (0.05 * num(v_17458))); })), Value((0.8 * soft9_17457))}; call(G.mix3_257, undefined, t28917, uint32_t(3)); }));
(void)(q2_17450 = ({ const Value t28919[] = {q2_17450, Value((0.1 + (0.22 * num(({ const Value t28920[] = {Value((0.4 - num(v_17458)))}; call(G.clamp4_256, undefined, t28920, uint32_t(1)); }))))), Value((0.55 * soft9_17457))}; call(G.mix3_257, undefined, t28919, uint32_t(3)); }));
(void)(a2_17448 = Value(({ Value t28922 = a2_17448; (num(t28922) * (1.0 - ((0.25 * soft9_17457) * num(({ const Value t28921[] = {Value((0.16 - num(v_17458))), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t28921, uint32_t(3)); }))))); })));
(void)(v__17451 = Value((num(v__17451) * (1.0 - (0.72 * soft9_17457)))));
(void)(a2_17448 = Value(({ Value t28924 = a2_17448; (num(t28924) * (1.0 - (num(ice_17434) * num(({ const Value t28923[] = {Y_17446, Value((num(k_17428) - 0.13)), add(k_17428, Value(0.01))}; call(G.ease_259, undefined, t28923, uint32_t(3)); }))))); })));
}
}
if (less(gone2_17435, Value(0.0), 1)) {
(void)(a2_17448 = Value(({ Value t28928 = a2_17448; (num(t28928) * (1.0 - (num(gone2_17435) * num(({ const Value t28925[] = {Value(({ double t28927 = (1.12 - num(Y_17446)); (t28927 + (0.5 * num(({ const Value t28926[] = {add(Value((num(X_17445) * 0.8)), s1_17432), add(Value((num(Y_17446) * 0.8)), s2_17433)}; call(G.fb_1632, undefined, t28926, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_259, undefined, t28925, uint32_t(3)); }))))); })));
}
if (((less(ice_17434, Value(0.0), 1) && less(Y_17446, Value(0.5), 1)) && (side7_17456 < 1.4))) {
{
Value m3_17459 = ({ const Value t28929[] = {add(Value((num(X_17445) * 0.22)), s1_17432), Value(({ double t28930 = (num(Y_17446) * 0.5); (t28930 + (num(ph_17424) * 0.01)); }))}; call(G.fb_1632, undefined, t28929, uint32_t(2)); }); Value m22_17460 = ({ const Value t28931[] = {add(Value((num(X_17445) * 0.8)), s2_17433), add(Value((num(Y_17446) * 1.1)), s1_17432)}; call(G.fb_1632, undefined, t28931, uint32_t(2)); }); double up6_17461 = std::exp((-Jpow((d_17452 / (num(wa_17427) * 0.6)), 2.0))); double top3_17462 = ({ double t28936 = ({ double t28934 = ({ double t28933 = (num(top0_17438) - ((num(({ const Value t28932[] = {Value(0.05), Value(0.022), Value(lee_17454)}; call(G.mix3_257, undefined, t28932, uint32_t(3)); })) * side7_17456) * side7_17456)); (t28933 - (0.016 * num(m3_17459))); }); (t28934 + (0.012 * num(m22_17460))); }); (t28936 + ((dome3_17439 * up6_17461) * (0.7 + (0.9 * num(({ const Value t28935[] = {add(Value((num(X_17445) * 1.2)), s1_17432), Value((num(Y_17446) * 1.2))}; call(G.wo_1633, undefined, t28935, uint32_t(2)); })))))); }); double bell5_17463 = std::exp(({ double t28938 = (-Jmax(0.0, (D10_17453 - (num(wa_17427) * 0.62)))); (t28938 / num(({ const Value t28937[] = {Value(0.05), Value(0.1), Value(lee_17454)}; call(G.mix3_257, undefined, t28937, uint32_t(3)); }))); })); double thick_17464 = ({ Value t28939 = add(add(thin2_17441, Value((0.055 * (1.0 - Jmin(1.0, side7_17456))))), Value((0.16 * bell5_17463))); (num(t28939) * (1.0 - (0.35 * num(gone2_17435)))); }); double low9_17465 = ({ double t28941 = ({ double t28940 = ((top3_17462 - thick_17464) - ((num(droop_17440) * side7_17456) * lee_17454)); (t28940 + (0.034 * num(m22_17460))); }); (t28941 + (0.02 * num(m3_17459))); }); Value t_17466 = ({ const Value t28942[] = {Value(((num(Y_17446) - low9_17465) / Jmax(0.01, thick_17464)))}; call(G.clamp4_256, undefined, t28942, uint32_t(1)); });
Value fan3_17467 = ({ const Value t28943[] = {add(Value((d_17452 * 0.2)), s1_17432), add(Value((({ double t28944 = (num(t_17466) * 0.22); (t28944 + (0.1 * num(m3_17459))); }) * (1.0 + (0.4 * side7_17456)))), s2_17433)}; call(G.fb_1632, undefined, t28943, uint32_t(2)); }); Value fine_17468 = ({ const Value t28945[] = {add(Value((d_17452 * 0.42)), s2_17433), add(Value(({ double t28946 = (num(t_17466) * 0.62); (t28946 + (0.08 * num(m22_17460))); })), s1_17432)}; call(G.fb_1632, undefined, t28945, uint32_t(2)); }); double rag_17469 = ({ double t28948 = ({ double t28947 = (side7_17456 + (0.34 * num(m3_17459))); (t28947 + (0.3 * num(fan3_17467))); }); (t28948 + (0.12 * num(m22_17460))); }); double e_17470 = (({ double t28958 = ({ double t28953 = ({ Value t28951 = ({ const Value t28949[] = {Y_17446, Value(((low9_17465 - 0.03) - (0.045 * side7_17456))), Value((low9_17465 + 0.06))}; call(G.ease_259, undefined, t28949, uint32_t(3)); }); (num(t28951) * (1.0 - num(({ const Value t28950[] = {Y_17446, Value((top3_17462 - 0.022)), Value((top3_17462 + 0.014))}; call(G.ease_259, undefined, t28950, uint32_t(3)); })))); }); (t28953 * (1.0 - num(({ const Value t28952[] = {Value(rag_17469), Value(0.42), Value(1.12)}; call(G.ease_259, undefined, t28952, uint32_t(3)); })))); }); (t28958 * num(({ const Value t28954[] = {Value((1.02 + ({ double t28957 = ({ double t28955 = (0.7 * num(fan3_17467)); (t28955 + (0.55 * num(fine_17468))); }); (t28957 * num(({ const Value t28956[] = {Value(side7_17456), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t28956, uint32_t(3)); }))); })))}; call(G.clamp4_256, undefined, t28954, uint32_t(1)); }))); }) * num(ice_17434));
if ((e_17470 > 0.004)) {
{
double e__17471 = ({ Value t28960 = ({ const Value t28959[] = {Value(e_17470), Value(0.0), Value(0.9)}; call(G.ease_259, undefined, t28959, uint32_t(3)); }); (num(t28960) * (1.0 - ((0.55 * up6_17461) * num(a2_17448)))); }); double w_17472 = (e__17471 / ((e__17471 + (num(a2_17448) * (1.0 - e__17471))) + 0.001)); Value a0_17473 = a2_17448;
(void)(v__17451 = ({ const Value t28961[] = {v__17451, Value(0.3), ({ const Value t28962[] = {Value(e_17470), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t28962, uint32_t(3)); })}; call(G.mix3_257, undefined, t28961, uint32_t(3)); }));
(void)(h4_17449 = ({ const Value t28963[] = {h4_17449, Value(({ double t28965 = ({ double t28964 = (0.26 + (0.07 * num(t_17466))); (t28964 + (0.018 * num(fan3_17467))); }); (t28965 + (0.005 * num(fine_17468))); })), Value(w_17472)}; call(G.mix3_257, undefined, t28963, uint32_t(3)); }));
(void)(q2_17450 = ({ const Value t28966[] = {q2_17450, Value(({ double t28972 = ({ double t28970 = (({ double t28968 = (0.5 * (1.0 - (0.9 * num(a0_17473)))); (t28968 * (1.0 - num(({ const Value t28967[] = {t_17466, Value(0.02), Value(0.75)}; call(G.ease_259, undefined, t28967, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_17456)))); (t28970 + (0.26 * num(({ const Value t28969[] = {Value((0.35 - num(fan3_17467)))}; call(G.clamp4_256, undefined, t28969, uint32_t(1)); })))); }); (t28972 + (0.2 * num(({ const Value t28971[] = {Value((0.3 - num(fine_17468)))}; call(G.clamp4_256, undefined, t28971, uint32_t(1)); })))); })), Value(w_17472)}; call(G.mix3_257, undefined, t28966, uint32_t(3)); }));
(void)(a2_17448 = Value((1.0 - ({ double t28975 = (1.0 - num(a2_17448)); (t28975 * (1.0 - ({ Value t28974 = ({ const Value t28973[] = {Value(e_17470)}; call(G.clamp4_256, undefined, t28973, uint32_t(1)); }); (num(t28974) * ((0.96 - (0.34 * Jmin(1.0, side7_17456))) - (0.28 * num(gone2_17435)))); }))); }))));
}
}
}
}
if ((less(Y_17446, add(foot8_17429, Value(0.05)), 0) && (rain2_17442 > 0.0))) {
{
double u_17474 = (({ double t28976 = (num(X_17445) - rx_17443); (t28976 + ((num(Y_17446) - num(foot8_17429)) * 0.5)); }) / rw_17444); Value st4_17475 = ({ const Value t28977[] = {add(Value(({ double t28978 = (num(X_17445) * 1.1); (t28978 + (num(Y_17446) * 0.55)); })), s1_17432), Value((num(Y_17446) * 0.05))}; call(G.fb_1632, undefined, t28977, uint32_t(2)); }); double v_17476 = ({ double t28983 = ({ double t28981 = (((std::exp((((-u_17474) * u_17474) * 1.3)) * num(({ const Value t28979[] = {Value((0.7 + (0.7 * num(st4_17475))))}; call(G.clamp4_256, undefined, t28979, uint32_t(1)); }))) * rain2_17442) * 0.78); (t28981 * num(({ const Value t28980[] = {Y_17446, Value((-0.05)), Value(0.05)}; call(G.ease_259, undefined, t28980, uint32_t(3)); }))); }); (t28983 * (1.0 - num(({ const Value t28982[] = {Y_17446, Value((num(foot8_17429) - 0.02)), add(foot8_17429, Value(0.05))}; call(G.ease_259, undefined, t28982, uint32_t(3)); })))); });
if ((v_17476 > 0.003)) {
{
(void)(v__17451 = Value(({ Value t28985 = v__17451; (num(t28985) * (1.0 - ({ double t28984 = (v_17476 * (1.0 - num(a2_17448))); (t28984 / (1.0 - ((1.0 - num(a2_17448)) * (1.0 - v_17476)))); }))); })));
(void)(h4_17449 = ({ const Value t28986[] = {h4_17449, Value(0.2), Value((v_17476 * (1.0 - num(a2_17448))))}; call(G.mix3_257, undefined, t28986, uint32_t(3)); }));
(void)(q2_17450 = ({ const Value t28987[] = {q2_17450, Value(0.62), Value((v_17476 * (1.0 - num(a2_17448))))}; call(G.mix3_257, undefined, t28987, uint32_t(3)); }));
(void)(a2_17448 = Value((1.0 - ((1.0 - num(a2_17448)) * (1.0 - v_17476)))));
}
}
}
}
(void)(G.A_1634 = Value(({ Value t28990 = a2_17448; (num(t28990) * num(({ const Value t28988[] = {Value(0.62), Value(1.0), ({ const Value t28989[] = {Y_17446, Value(0.06), Value(0.34)}; call(G.ease_259, undefined, t28989, uint32_t(3)); })}; call(G.mix3_257, undefined, t28988, uint32_t(3)); }))); })));
(void)(G.H2_1635 = h4_17449);
(void)(G.O_1636 = ({ const Value t28991[] = {q2_17450}; call(G.clamp4_256, undefined, t28991, uint32_t(1)); }));
(void)(G.F__1637 = v__17451);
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
// star 55027
Value f1865(Value p_18329, Value s2_18330) { Globals& G = *now_; if (missing(s2_18330)) s2_18330 = Value(object()); 
Value R5_18331 = ({ const Value t30528[] = {Value(17.0)}; call(G.rng_1830, undefined, t30528, uint32_t(1)); }); Value steel_18332 = ({ const Value t30529 = p_18329; ({ const Value t30530[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1742)}), listed({Value(0.4), TX(1743)}), listed({Value(1.0), TX(1744)})}; invoke(t30529, NM(266), SITE(19987), t30530, uint32_t(7)); }); });
{ Box* q2_18333 = box(Value(0.0));
for (bool t30531 = false;; t30531 = true) { if (t30531) { q2_18333 = box(q2_18333->v); (q2_18333->v = Value((num(q2_18333->v) + 1.0)));
 } if (!less(q2_18333->v, Value(9.0), 0)) break;
(void)({ const Value t30532 = p_18329; ({ const Value t30533[] = {Value(0.0), Value(0.0), Value(function(w1866, "", 1, {Value(reinterpret_cast<uint64_t>(q2_18333), 0), steel_18332, s2_18330, R5_18331}, 2)), Value((({ Value t30534 = q2_18333->v; (num(t30534) * num(G.TAU30_1828)); }) / 9.0))}; invoke(t30532, NM(458), SITE(19988), t30533, uint32_t(4)); }); });
} }
(void)({ const Value t30535 = p_18329; ({ const Value t30536[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t30537 = p_18329; ({ const Value t30538[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1745)}), listed({Value(1.0), TX(1742)})}; invoke(t30537, NM(266), SITE(19989), t30538, uint32_t(6)); }); })}; invoke(t30535, NM(143), SITE(19990), t30536, uint32_t(4)); }); });
(void)({ const Value t30539 = p_18329; ({ const Value t30540[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1746), Value(0.013)}; invoke(t30539, NM(143), SITE(19991), t30540, uint32_t(6)); }); });
{ Box* n3_18342 = box(Value(0.0));
for (bool t30541 = false;; t30541 = true) { if (t30541) { n3_18342 = box(n3_18342->v); (n3_18342->v = Value((num(n3_18342->v) + 1.0)));
 } if (!less(n3_18342->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_18342->v), 9.0) > 3.0) || less(n3_18342->v, Value(9.0), 1))) {
(void)({ const Value t30542 = p_18329; ({ const Value t30543[] = {({ const Value t30545 = ({ const Value t30544[] = {Value(0.011)}; call(G.hex2_1836, undefined, t30544, uint32_t(1)); }); ({ const Value t30546[] = {Value(function(w1867, "", 1, {Value(reinterpret_cast<uint64_t>(n3_18342), 0)}, 2))}; invoke(t30545, NM(16), SITE(19992), t30546, uint32_t(1)); }); }), TX(1747), G.INK5_1829, Value(0.002)}; invoke(t30542, NM(254), SITE(19993), t30543, uint32_t(4)); }); });
}
} }
(void)({ const Value t30547[] = {p_18329, ({ const Value t30548 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t30549[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t30548, NM(16), SITE(19994), t30549, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1837, undefined, t30547, uint32_t(3)); });
(void)({ const Value t30550 = p_18329; ({ const Value t30551[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t30552 = p_18329; ({ const Value t30553[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1748)}), listed({Value(1.0), TX(1749)})}; invoke(t30552, NM(266), SITE(19995), t30553, uint32_t(6)); }); })}; invoke(t30550, NM(143), SITE(19996), t30551, uint32_t(4)); }); });
{ double n3_18347 = 0.0;
for (; (n3_18347 < 12.0); (n3_18347 = (n3_18347 + 1.0))) {
{
double a2_18348 = ({ Value t30555 = call(R5_18331, undefined, nullptr, uint32_t(0)); (num(t30555) * num(G.TAU30_1828)); });
(void)({ const Value t30556 = p_18329; ({ const Value t30557[] = {listed({listed({Value((std::cos(a2_18348) * 0.165)), Value((std::sin(a2_18348) * 0.165))}), listed({Value((std::cos((a2_18348 + 0.1)) * (0.18 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_18348 + 0.1)) * (0.18 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1750), Value(0.003)}; invoke(t30556, NM(204), SITE(19997), t30557, uint32_t(3)); }); });
}
} }
(void)({ const Value t30558 = p_18329; ({ const Value t30559[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1751), Value(0.0), Value(0.01)}; invoke(t30558, NM(158), SITE(19998), t30559, uint32_t(7)); }); });
(void)({ const Value t30560 = p_18329; ({ const Value t30561[] = {TX(1752), Value(0.0), TX(1751), Value(0.009)}; invoke(t30560, NM(248), SITE(19999), t30561, uint32_t(4)); }); });
if ((({ Value t30562 = get(p_18329, NM(164), SITE(20000)); (num(t30562) * num(get(G.Pen2_1764, NM(139), SITE(20001)))); }) > 190.0)) {
(void)({ const Value t30563 = p_18329; ({ const Value t30564[] = {TX(1753), Value(0.0), Value((-0.124)), Value(0.04), TX(1754), TX(11), Value(600.0)}; invoke(t30563, NM(153), SITE(20002), t30564, uint32_t(7)); }); });
}
(void)({ const Value t30565 = p_18329; ({ const Value t30566[] = {Value(0.0), Value(0.0), Value(function(w1869, "", 1, {}, 2)), Value((-0.3))}; invoke(t30565, NM(458), SITE(20003), t30566, uint32_t(4)); }); });
if (!equal(get(s2_18330, NM(1314), SITE(20004)), Value(0.0))) {
{
(void)({ const Value t30567 = p_18329; ({ const Value t30568[] = {Value(0.3), Value((-0.42)), Value(function(w1870, "", 1, {}, 2)), Value((-0.35))}; invoke(t30567, NM(458), SITE(20005), t30568, uint32_t(4)); }); });
(void)({ const Value t30569 = p_18329; ({ const Value t30570[] = {Value((-0.235)), Value((-0.5)), Value(function(w1871, "", 1, {}, 2)), Value(0.5)}; invoke(t30569, NM(458), SITE(20006), t30570, uint32_t(4)); }); });
(void)({ const Value t30571 = p_18329; ({ const Value t30572[] = {Value(0.13), Value((-0.6)), Value(function(w1872, "", 1, {}, 2)), Value((-0.3))}; invoke(t30571, NM(458), SITE(20007), t30572, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1865(const Call& c) { (void)c;  return Value(f1865(c[0], c[1])); }
// cyl2 55077
Value f1874(double a2_18358, Value p_18354, Value hot3_18356, Value s2_18355) { Globals& G = *now_; 
double c2_18359 = std::cos(a2_18358); double z_18360 = std::fabs(std::sin(a2_18358)); double y02_18361 = (0.2 * c2_18359); double y12_18362 = (0.62 * c2_18359); double w_18363 = 0.13; double lo_18364 = (Jmin(y02_18361, y12_18362) - ((w_18363 * z_18360) * 0.8)); double hi_18365 = (Jmax(y02_18361, y12_18362) + ((w_18363 * z_18360) * 0.8)); Value G17_18366 = ({ const Value t30644 = p_18354; ({ const Value t30645[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1744)}), listed({Value(0.45), TX(1766)}), listed({Value(1.0), TX(1765)})}; invoke(t30644, NM(266), SITE(20038), t30645, uint32_t(7)); }); });
(void)({ const Value t30646 = p_18354; ({ const Value t30647[] = {Value((-0.13)), Value(lo_18364), Value(0.26), Value((hi_18365 - lo_18364)), G17_18366, G.INK5_1829, Value(0.02)}; invoke(t30646, NM(158), SITE(20039), t30647, uint32_t(7)); }); });
{ double y_18367 = (lo_18364 + 0.02);
for (; (y_18367 < hi_18365); (void)(y_18367 = (y_18367 + 0.026))) {
(void)({ const Value t30649 = p_18354; ({ const Value t30650[] = {listed({listed({Value((-0.135)), Value(y_18367)}), listed({Value(0.135), Value(y_18367)})}), TX(1758), Value(0.007)}; invoke(t30649, NM(204), SITE(20040), t30650, uint32_t(3)); }); });
} }
if (less(hot3_18356, Value(0.02), 1)) {
(void)({ const Value t30651 = p_18354; ({ const Value t30652[] = {Value((num(hot3_18356) * 0.55)), Value(function(w1875, "", 1, {Value(lo_18364), Value(hi_18365)}, 2))}; invoke(t30651, NM(1126), SITE(20041), t30652, uint32_t(2)); }); });
}
if ((z_18360 > 0.7)) {
{
(void)({ const Value t30653 = p_18354; ({ const Value t30654[] = {Value(0.0), Value(((lo_18364 + hi_18365) / 2.0)), Value(0.085), TX(1767)}; invoke(t30653, NM(143), SITE(20042), t30654, uint32_t(4)); }); });
for (Walk t30655(listed({Value((-1.0)), Value(1.0)})); t30655.next();) { Value d_18369 = t30655.now();
(void)({ const Value t30656 = p_18354; ({ const Value t30657[] = {Value(((num(d_18369) * 0.075) - 0.04)), Value((((lo_18364 + hi_18365) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1742), G.INK5_1829, Value(0.02)}; invoke(t30656, NM(158), SITE(20043), t30657, uint32_t(7)); }); });
}
}
} else {
{
double q2_18370 = ((c2_18359 > 0.0) ? hi_18365 : lo_18364);
(void)({ const Value t30658 = p_18354; ({ const Value t30659[] = {Value((-0.11)), Value((q2_18370 - ((c2_18359 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1742), G.INK5_1829, Value(0.015)}; invoke(t30658, NM(158), SITE(20044), t30659, uint32_t(7)); }); });
(void)({ const Value t30660 = p_18354; ({ const Value t30661[] = {Value(0.01), Value((q2_18370 - ((c2_18359 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1742), G.INK5_1829, Value(0.015)}; invoke(t30660, NM(158), SITE(20045), t30661, uint32_t(7)); }); });
(void)({ const Value t30662 = p_18354; ({ const Value t30663[] = {listed({listed({Value(0.12), Value(((c2_18359 > 0.0) ? lo_18364 : hi_18365))}), listed({Value(0.1), Value(q2_18370)})}), TX(1759), Value(0.014)}; invoke(t30662, NM(204), SITE(20046), t30663, uint32_t(3)); }); });
}
}
if (((c2_18359 < 0.0) && !equal(get(s2_18355, NM(1314), SITE(20047)), Value(0.0)))) {
{
(void)({ const Value t30664 = p_18354; ({ const Value t30665[] = {Value((-0.12)), Value((lo_18364 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1832, Value(0.0)}; invoke(t30664, NM(158), SITE(20048), t30665, uint32_t(6)); }); });
(void)({ const Value t30666 = p_18354; ({ const Value t30667[] = {Value((-0.04)), Value((lo_18364 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1833, Value(0.0)}; invoke(t30666, NM(158), SITE(20049), t30667, uint32_t(6)); }); });
(void)({ const Value t30668 = p_18354; ({ const Value t30669[] = {Value((-0.13)), Value((lo_18364 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1832, Value(0.0)}; invoke(t30668, NM(158), SITE(20050), t30669, uint32_t(6)); }); });
}
}
return undefined;
}
// function 56473
Value w2023(const Call& c) { (void)c;     Value q2_19214 = c[0]; 
return Value((f2012(q2_19214) + 0.6));
}
// light2 56817
Value f2041(Value q2_19366) { Globals& G = *now_; 
double D10_19367 = (M_PI / 180.0); Value angle_19368 = (truthy(get(q2_19366, NM(15), SITE(21134))) ? Value(function(w2042, "", 1, {}, 2)) : get(global(NM(14), SITE(21132)), NM(1352), SITE(21133))); Value bend3_19369 = get(q2_19366, NM(465), SITE(21135));
if (truthy(({ Value t32372; t32372 = ({ const Value t32373 = bend3_19369; if (t32373.none()) goto L32371; get(t32373, NM(1353), SITE(21136)); }); L32371: t32372; }))) {
(void)(q2_19366 = ({ const Value t32377 = ({ const Value t32374 = bend3_19369; ({ const Value t32375[] = {({ Obj* t32376 = object(1); copyInto(t32376, q2_19366); Value{t32376}; })}; invoke(t32374, NM(1353), SITE(21137), t32375, uint32_t(1)); }); }); truthy(t32377) ? t32377 : q2_19366; }));
}
Value el2_19370 = ({ const Value t32378[] = {get(q2_19366, NM(350), SITE(21138)), Value((-18.0)), Value(65.0)}; call(G.clamp4_256, undefined, t32378, uint32_t(3)); }); Value half6_19371 = ({ const Value t32379 = get(q2_19366, NM(371), SITE(21139)); !t32379.none() ? t32379 : Value(1.0); }); Value t_19372 = ({ const Value t32380 = get(q2_19366, NM(153), SITE(21140)); !t32380.none() ? t32380 : Value(0.0); }); Value seed2_19373 = ({ const Value t32381 = get(q2_19366, NM(137), SITE(21141)); !t32381.none() ? t32381 : Value(1.0); }); Value az_19374 = ({ const Value t32382 = get(q2_19366, NM(353), SITE(21142)); !t32382.none() ? t32382 : Value(1.4); }); Value cloud2_19375 = ({ const Value t32383[] = {({ const Value t32384 = get(q2_19366, NM(207), SITE(21143)); !t32384.none() ? t32384 : Value(0.0); })}; call(G.clamp4_256, undefined, t32383, uint32_t(1)); }); Value rain2_19376 = ({ const Value t32385[] = {({ const Value t32386 = get(q2_19366, NM(134), SITE(21144)); !t32386.none() ? t32386 : Value(0.0); })}; call(G.clamp4_256, undefined, t32385, uint32_t(1)); }); Value sand3_19377 = ({ const Value t32387[] = {({ const Value t32388 = get(q2_19366, NM(210), SITE(21145)); !t32388.none() ? t32388 : Value(0.0); })}; call(G.clamp4_256, undefined, t32387, uint32_t(1)); }); Value wet7_19378 = ({ const Value t32389[] = {({ const Value t32390 = get(q2_19366, NM(520), SITE(21146)); !t32390.none() ? t32390 : Value(0.0); })}; call(G.clamp4_256, undefined, t32389, uint32_t(1)); }); Value white2_19379 = ({ const Value t32391[] = {({ const Value t32392 = get(q2_19366, NM(358), SITE(21147)); !t32392.none() ? t32392 : Value(0.0); })}; call(G.clamp4_256, undefined, t32391, uint32_t(1)); }); Value city4_19380 = ({ const Value t32393[] = {({ const Value t32394 = get(q2_19366, NM(416), SITE(21148)); !t32394.none() ? t32394 : Value(0.0); })}; call(G.clamp4_256, undefined, t32393, uint32_t(1)); }); Value arid_19381 = ({ const Value t32395[] = {({ const Value t32396 = get(q2_19366, NM(509), SITE(21149)); !t32396.none() ? t32396 : Value(0.0); })}; call(G.clamp4_256, undefined, t32395, uint32_t(1)); }); Value seen2_19382 = ({ const Value t32397 = get(q2_19366, NM(205), SITE(21150)); !t32397.none() ? t32397 : Value(30000.0); }); Value dim15_19383 = ({ const Value t32398[] = {({ const Value t32399 = get(q2_19366, NM(280), SITE(21151)); !t32399.none() ? t32399 : Value(0.0); })}; call(G.clamp4_256, undefined, t32398, uint32_t(1)); }); Value hail_19384 = ({ const Value t32400[] = {({ const Value t32401 = get(q2_19366, NM(1291), SITE(21152)); !t32401.none() ? t32401 : Value(0.0); })}; call(G.clamp4_256, undefined, t32400, uint32_t(1)); }); double snowy7_19385 = (num(rain2_19376) * num(({ const Value t32402[] = {({ const Value t32403 = get(q2_19366, NM(1036), SITE(21153)); !t32403.none() ? t32403 : Value(0.0); })}; call(G.clamp4_256, undefined, t32402, uint32_t(1)); })));
double fog_19386 = ({ Value t32407 = ({ const Value t32404[] = {Value((1.0 - num(({ const Value t32405[] = {Value(std::log(Jmax(30.0, num(seen2_19382)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_259, undefined, t32405, uint32_t(3)); }))))}; call(G.clamp4_256, undefined, t32404, uint32_t(1)); }); (num(t32407) * (1.0 - (0.75 * num(({ const Value t32406[] = {sand3_19377, Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t32406, uint32_t(3)); }))))); }); double low9_19387 = ({ Value t32410 = ({ const Value t32408[] = {el2_19370, Value((-14.0)), Value((-8.0))}; call(G.ease_259, undefined, t32408, uint32_t(3)); }); (num(t32410) * (1.0 - num(({ const Value t32409[] = {el2_19370, Value(9.0), Value(22.0)}; call(G.ease_259, undefined, t32409, uint32_t(3)); })))); });
Value high4_19389 = ({ const Value t32411[] = {({ const Value t32417 = get(q2_19366, NM(455), SITE(21154)); !t32417.none() ? t32417 : Value(({ double t32416 = ({ Value t32414 = ({ const Value t32412[] = {f2043(1.0, seed2_19373, t_19372), Value((-0.45)), Value(0.85)}; call(G.ease_259, undefined, t32412, uint32_t(3)); }); (num(t32414) * num(({ const Value t32413[] = {cloud2_19375, Value(0.0), Value(0.22)}; call(G.ease_259, undefined, t32413, uint32_t(3)); }))); }); (t32416 * (1.0 - num(({ const Value t32415[] = {cloud2_19375, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t32415, uint32_t(3)); })))); })); })}; call(G.clamp4_256, undefined, t32411, uint32_t(1)); }); Value gap3_19390 = ({ const Value t32418[] = {({ const Value t32420 = get(q2_19366, NM(330), SITE(21155)); !t32420.none() ? t32420 : ({ const Value t32419[] = {f2043(2.0, seed2_19373, t_19372), Value((-0.35)), Value(0.75)}; call(G.ease_259, undefined, t32419, uint32_t(3)); }); })}; call(G.clamp4_256, undefined, t32418, uint32_t(1)); }); double purple_19391 = (({ Value t32422 = ({ const Value t32421[] = {f2043(3.0, seed2_19373, t_19372), Value(0.1), Value(0.9)}; call(G.ease_259, undefined, t32421, uint32_t(3)); }); (num(t32422) * (1.0 - num(cloud2_19375))); }) * (1.0 - fog_19386));
Value h4_19392 = ({ const Value t32423[] = {Value(({ double t32428 = ({ double t32426 = (0.16 + (0.85 * num(({ const Value t32424 = get(q2_19366, NM(393), SITE(21156)); !t32424.none() ? t32424 : Value(0.2); })))); (t32426 + (({ double t32425 = (0.13 * num(half6_19371)); (t32425 + (0.2 * num(f2043(4.0, seed2_19373, t_19372)))); }) * low9_19387)); }); (t32428 - ({ double t32427 = (0.22 * num(wet7_19378)); (t32427 * (1.0 - num(rain2_19376))); })); }))}; call(G.clamp4_256, undefined, t32423, uint32_t(1)); }); Value d_19393 = ({ const Value t32429[] = {Value(({ double t32430 = (num(sand3_19377) * 1.6); (t32430 + ((num(arid_19381) * (0.16 + (0.16 * num(half6_19371)))) * low9_19387)); }))}; call(G.clamp4_256, undefined, t32429, uint32_t(1)); }); Value wa_19394 = listed({Value(({ double t32431 = (1.0 - num(h4_19392)); (t32431 * (1.0 - num(d_19393))); })), Value((num(h4_19392) * (1.0 - num(d_19393)))), d_19393});
{
Value at15_19484 = ({ const Value t32432[] = {G.SE_1888, el2_19370, G.W4_1911}; call(G.near4_1910, undefined, t32432, uint32_t(3)); }); Value w_19485 = listed({element(G.W4_1911, 0.0), element(G.W4_1911, 1.0), element(G.W4_1911, 2.0), element(G.W4_1911, 3.0)});
(void)({ const Value t32433 = G.SL_1929; ({ const Value t32434[] = {Value(0.0)}; invoke(t32433, NM(182), SITE(21157), t32434, uint32_t(1)); }); });
{ double a2_19486 = 0.0;
for (; (a2_19486 < 3.0); (a2_19486 = (a2_19486 + 1.0))) {
if (less(element(wa_19394, a2_19486), Value(0.001), 1)) {
{ double k_19487 = 0.0;
for (; (k_19487 < 4.0); (k_19487 = (k_19487 + 1.0))) {
{
double g_19488 = ({ Value t32437 = element(w_19485, k_19487); (num(t32437) * num(element(wa_19394, a2_19486))); }); double o_19489 = ({ double t32440 = ({ double t32439 = (num(add(Value(({ double t32438 = a2_19486; (t32438 * num(G.NS_1900)); })), at15_19484)) - 1.0); (t32439 + k_19487); }); (t32440 * G.ROW2_1903); });
if (truthy(g_19488)) {
{ double i_19490 = 0.0;
for (; ({ double t32442 = i_19490; (t32442 < G.ROW2_1903); }); (i_19490 = (i_19490 + 1.0))) {
(void)({ const Value t32443 = G.SL_1929; const Value t32444 = Value(i_19490); const Value t32445 = element(t32443, t32444); const Value t32446 = add(t32445, Value((g_19488 * num(({ Value t32447 = G.SKY_1892; element(t32447, (o_19489 + i_19490)); }))))); put(t32443, t32444, t32446); t32446; });
} }
}
}
} }
}
} }
}
Value sunG_19396 = f2044(G.SUN_1893, 4.0, 0.0, el2_19370, wa_19394); Value sun2_19397 = f2044(G.SUN_1893, 4.0, 1.0, el2_19370, wa_19394); Value sun9_19398 = f2044(G.SUN_1893, 4.0, 3.0, el2_19370, wa_19394); Value skyG_19399 = f2044(G.LUX_1894, 1.0, 0.0, el2_19370, wa_19394);
double through_19400 = ({ double t32449 = (({ double t32448 = ((1.0 - (0.75 * Jpow(num(cloud2_19375), 3.4))) * (1.0 - (0.45 * num(rain2_19376)))); (t32448 * (1.0 - (0.6 * num(sand3_19377)))); }) * (1.0 - (0.3 * fog_19386))); (t32449 * (1.0 - (0.5 * num(dim15_19383)))); }); Value moon3_19401 = ({ const Value t32450[] = {({ const Value t32451 = get(q2_19366, NM(351), SITE(21158)); !t32451.none() ? t32451 : Value(0.0); })}; call(G.clamp4_256, undefined, t32450, uint32_t(1)); }); double sunLux_19402 = ({ double t32454 = ({ double t32452 = Jpow(10.0, num(element(sunG_19396, 0.0))); (t32452 * Jmax(0.0, std::sin((num(el2_19370) * D10_19367)))); }); (t32454 * (1.0 - num(({ const Value t32453[] = {cloud2_19375, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t32453, uint32_t(3)); })))); }); double skyLux_19403 = Jpow(10.0, num(element(skyG_19399, 0.0))); double lux_19404 = ({ double t32458 = (({ double t32457 = ((({ double t32455 = Jpow(10.0, num(element(sunG_19396, 0.0))); (t32455 * Jmax(0.0, std::sin((num(el2_19370) * D10_19367)))); }) + skyLux_19403) * through_19400); (t32457 + ({ double t32456 = (0.25 * num(moon3_19401)); (t32456 * (1.0 - (0.8 * num(cloud2_19375)))); })); }) + 0.002); (t32458 + (0.03 * num(city4_19380))); }); Value eel_19405 = ({ const Value t32459[] = {Value(std::log10(lux_19404))}; call(G.sunFor_1917, undefined, t32459, uint32_t(1)); });
Value L3_19406 = made(SHAPE(368), {el2_19370, Value(lux_19404), eel_19405, Value(fog_19386), high4_19389, gap3_19390, Value((1.0 - num(({ const Value t32460[] = {el2_19370, Value((-8.5)), Value((-1.0))}; call(G.ease_259, undefined, t32460, uint32_t(3)); })))), Value((1.0 - num(({ const Value t32461[] = {eel_19405, Value((-4.4)), Value(4.2)}; call(G.ease_259, undefined, t32461, uint32_t(3)); })))), ({ const Value t32462[] = {el2_19370, Value((-7.5)), Value(9.0)}; call(G.ease_259, undefined, t32462, uint32_t(3)); }), Value(0.0), Value(0.0), half6_19371, cloud2_19375});
(void)({ const double t32465 = ({ double t32464 = (num(moon3_19401) * (1.0 - num(({ const Value t32463[] = {el2_19370, Value((-7.0)), Value((-1.0))}; call(G.ease_259, undefined, t32463, uint32_t(3)); })))); (t32464 * (1.0 - (0.8 * num(cloud2_19375)))); }); set(L3_19406, NM(351), Value(t32465), SITE(21159)); t32465; });
(void)({ const double t32466 = (1.0 / (1.0 + (lux_19404 / 16.0))); set(L3_19406, NM(277), Value(t32466), SITE(21160)); t32466; });
(void)({ const double t32471 = ({ double t32470 = (({ Value t32469 = ({ const Value t32467[] = {el2_19370, Value((-0.6)), Value(9.0)}; call(G.ease_259, undefined, t32467, uint32_t(3)); }); (num(t32469) * (1.0 - (0.85 * num(({ const Value t32468[] = {cloud2_19375, Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t32468, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_19386))); (t32470 * (1.0 - (0.8 * num(sand3_19377)))); }); set(L3_19406, NM(292), Value(t32471), SITE(21161)); t32471; });
(void)({ const double t32472 = (num(white2_19379) * num(get(L3_19406, NM(293), SITE(21162)))); set(L3_19406, NM(273), Value(t32472), SITE(21163)); t32472; });
double eve6_19407 = ({ double t32477 = ({ Value t32475 = ({ const Value t32473[] = {el2_19370, Value((-10.5)), Value((-7.5))}; call(G.ease_259, undefined, t32473, uint32_t(3)); }); (num(t32475) * (1.0 - num(({ const Value t32474[] = {el2_19370, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32474, uint32_t(3)); })))); }); (t32477 * (1.0 - num(({ const Value t32476[] = {rain2_19376, Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t32476, uint32_t(3)); })))); }); Value deck4_19408 = ({ const Value t32478[] = {({ const Value t32479[] = {cloud2_19375, Value(0.45), Value(0.97)}; call(G.ease_259, undefined, t32479, uint32_t(3)); }), Value((0.88 * num(({ const Value t32480[] = {cloud2_19375, Value(0.66), Value(1.0)}; call(G.ease_259, undefined, t32480, uint32_t(3)); })))), Value(eve6_19407)}; call(G.mix3_257, undefined, t32478, uint32_t(3)); }); double gapE_19409 = Jmax(num(gap3_19390), ((0.55 * eve6_19407) * (1.0 - num(({ const Value t32481[] = {cloud2_19375, Value(0.88), Value(1.0)}; call(G.ease_259, undefined, t32481, uint32_t(3)); }))))); double slot_19410 = ({ double t32487 = ({ double t32485 = ({ double t32483 = (num(deck4_19408) * gapE_19409); (t32483 * (1.0 - (num(({ const Value t32482[] = {cloud2_19375, Value(0.93), Value(1.0)}; call(G.ease_259, undefined, t32482, uint32_t(3)); })) * 0.7))); }); (t32485 * num(({ const Value t32484[] = {el2_19370, Value((-7.0)), Value((-1.5))}; call(G.ease_259, undefined, t32484, uint32_t(3)); }))); }); (t32487 * (1.0 - num(({ const Value t32486[] = {el2_19370, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32486, uint32_t(3)); })))); }); double glowOn_19411 = ({ Value t32490 = ({ const Value t32488[] = {el2_19370, Value((-4.5)), Value((-1.0))}; call(G.ease_259, undefined, t32488, uint32_t(3)); }); (num(t32490) * (1.0 - num(({ const Value t32489[] = {el2_19370, Value(3.0), Value(8.0)}; call(G.ease_259, undefined, t32489, uint32_t(3)); })))); }); double nightly2_19412 = (1.0 - num(({ const Value t32491[] = {el2_19370, Value((-10.0)), Value((-4.0))}; call(G.ease_259, undefined, t32491, uint32_t(3)); })));
double lowW_19413 = ({ Value t32494 = ({ const Value t32492[] = {el2_19370, Value((-10.5)), Value((-7.5))}; call(G.ease_259, undefined, t32492, uint32_t(3)); }); (num(t32494) * (1.0 - num(({ const Value t32493[] = {el2_19370, Value(6.0), Value(13.0)}; call(G.ease_259, undefined, t32493, uint32_t(3)); })))); }); Value LT_19414 = ((lowW_19413 > 0.0) ? ({ const Value t32495[] = {G.LOWE_1921, G.LOWC_1922, el2_19370}; call(G.curve2_1912, undefined, t32495, uint32_t(3)); }) : null); Value mood_19415 = f2043(5.0, seed2_19373, t_19372); double hot3_19416 = ({ double t32497 = (0.94 + (0.2 * num(f2043(6.0, seed2_19373, t_19372)))); (t32497 - (0.07 * num(({ const Value t32496[] = {Value((-num(half6_19371))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t32496, uint32_t(3)); })))); }); double rot_19417 = ((({ double t32502 = ({ double t32499 = (9.0 * num(mood_19415)); (t32499 - (13.0 * num(({ const Value t32498[] = {Value((-num(half6_19371))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t32498, uint32_t(3)); })))); }); (t32502 - (5.0 * num(({ const Value t32500[] = {({ const Value t32501 = get(q2_19366, NM(393), SITE(21164)); !t32501.none() ? t32501 : Value(0.2); })}; call(G.clamp4_256, undefined, t32500, uint32_t(1)); })))); }) + 2.0) * D10_19367); double cr_19418 = std::cos(rot_19417); double sr_19419 = std::sin(rot_19417); double pure_19420 = ({ double t32518 = ({ double t32516 = ({ double t32514 = ({ double t32511 = ({ double t32509 = ({ Value t32507 = ({ const Value t32503[] = {({ const Value t32505 = get(q2_19366, NM(1357), SITE(21165)); !t32505.none() ? t32505 : ({ const Value t32504[] = {f2043(7.0, seed2_19373, t_19372), Value((-0.3)), Value(0.35)}; call(G.ease_259, undefined, t32504, uint32_t(3)); }); })}; call(G.clamp4_256, undefined, t32503, uint32_t(1)); }); (num(t32507) * num(({ const Value t32506[] = {el2_19370, Value((-11.0)), Value((-8.5))}; call(G.ease_259, undefined, t32506, uint32_t(3)); }))); }); (t32509 * (1.0 - num(({ const Value t32508[] = {el2_19370, Value((-0.8)), Value(1.4)}; call(G.ease_259, undefined, t32508, uint32_t(3)); })))); }); (t32511 * (1.0 - num(({ const Value t32510[] = {cloud2_19375, Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t32510, uint32_t(3)); })))); }); (t32514 * (1.0 - num(({ const Value t32512[] = {({ const Value t32513 = get(q2_19366, NM(393), SITE(21166)); !t32513.none() ? t32513 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t32512, uint32_t(3)); })))); }); (t32516 * (1.0 - num(({ const Value t32515[] = {Value(fog_19386), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32515, uint32_t(3)); })))); }); (t32518 * (1.0 - num(({ const Value t32517[] = {rain2_19376, Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t32517, uint32_t(3)); })))); }); Value PT4_19421 = (truthy(({ const bool t32521 = (pure_19420 > 0.01); !t32521 ? Value(t32521) : LT_19414; })) ? ({ const Value t32519[] = {G.PUREE_1925, G.PUREC_1926, ({ const Value t32520[] = {el2_19370, Value((-9.5)), Value(1.5)}; call(G.clamp4_256, undefined, t32520, uint32_t(3)); })}; call(G.curve2_1912, undefined, t32519, uint32_t(3)); }) : null);
double cityL_19422 = ({ double t32523 = ({ double t32522 = (num(city4_19380) * nightly2_19412); (t32522 * (0.05 + (0.085 * num(cloud2_19375)))); }); (t32523 * (1.0 - (0.4 * num(get(L3_19406, NM(351), SITE(21167)))))); }); double fogL_19423 = (0.5 * num(({ Value t32526 = ({ Value t32525 = G.SL_1929; element(t32525, ((({ double t32524 = (num(G.NV_1901) - 2.0); (t32524 * num(G.NA_1902)); }) * 3.0) + (5.0 * 3.0))); }); add(t32526, element(G.SL_1929, (5.0 * 3.0))); }))); Value sandL_19424 = ({ const Value t32527[] = {Value(fogL_19423), element(G.SL_1929, (5.0 * 3.0)), get(L3_19406, NM(293), SITE(21168))}; call(G.mix3_257, undefined, t32527, uint32_t(3)); });
double fresh4_19425 = ({ double t32538 = ({ double t32537 = ({ double t32535 = ({ double t32533 = ({ Value t32531 = ({ const Value t32528[] = {el2_19370, Value(5.0), Value(20.0)}; call(G.ease_259, undefined, t32528, uint32_t(3)); }); (num(t32531) * (1.0 - (0.8 * num(({ const Value t32529[] = {Value(((num(({ const Value t32530 = get(q2_19366, NM(393), SITE(21169)); !t32530.none() ? t32530 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_256, undefined, t32529, uint32_t(1)); }))))); }); (t32533 * (1.0 - num(({ const Value t32532[] = {Value(fog_19386), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32532, uint32_t(3)); })))); }); (t32535 * (1.0 - num(({ const Value t32534[] = {sand3_19377, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32534, uint32_t(3)); })))); }); (t32537 * (1.0 - num(({ const Value t32536[] = {rain2_19376, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t32536, uint32_t(3)); })))); }); (t32538 * (truthy(bend3_19369) ? 0.0 : 1.0)); });
{ double v_19500 = 0.0;
for (; ({ double t32540 = v_19500; less(Value(t32540), G.NV_1901, 0); }); (v_19500 = (v_19500 + 1.0))) {
{ double a2_19501 = 0.0;
for (; ({ double t32542 = a2_19501; less(Value(t32542), G.NA_1902, 0); }); (a2_19501 = (a2_19501 + 1.0))) {
{
double i_19502 = (({ double t32544 = ({ double t32543 = v_19500; (t32543 * num(G.NA_1902)); }); (t32544 + a2_19501); }) * 3.0); Value ve_19503 = ({ Value t32545 = G.VE_1889; element(t32545, v_19500); }); Value va_19504 = ({ Value t32546 = G.VA_1890; element(t32546, a2_19501); }); double near13_19505 = std::exp((-Jpow((num(va_19504) / 62.0), 2.0)));
Value l_19506 = element(G.SL_1929, i_19502); Value A3_19507 = element(G.SL_1929, (i_19502 + 1.0)); Value B13_19508 = element(G.SL_1929, (i_19502 + 2.0));
if ((purple_19391 > 0.01)) {
{
double p_19509 = ({ double t32551 = ({ double t32550 = ({ double t32549 = (purple_19391 * num(({ const Value t32547[] = {el2_19370, Value((-7.0)), Value((-4.6))}; call(G.ease_259, undefined, t32547, uint32_t(3)); }))); (t32549 * (1.0 - num(({ const Value t32548[] = {el2_19370, Value((-4.2)), Value((-2.0))}; call(G.ease_259, undefined, t32548, uint32_t(3)); })))); }); (t32550 * std::exp((-Jpow((num(va_19504) / 55.0), 2.0)))); }); (t32551 * std::exp((-Jpow(((num(ve_19503) - 15.0) / 11.0), 2.0)))); });
(void)(A3_19507 = add(A3_19507, Value((0.034 * p_19509))));
(void)(B13_19508 = Value((num(B13_19508) - (0.006 * p_19509))));
(void)(l_19506 = add(l_19506, Value((0.02 * p_19509))));
}
}
{
double p_19510 = (1.0 - (({ double t32554 = (0.4 * (1.0 - num(({ const Value t32552[] = {el2_19370, Value((-7.0)), Value((-1.0))}; call(G.ease_259, undefined, t32552, uint32_t(3)); })))); (t32554 + (0.22 * (1.0 - num(({ const Value t32553[] = {el2_19370, Value((-12.0)), Value((-7.0))}; call(G.ease_259, undefined, t32553, uint32_t(3)); }))))); }) * near13_19505));
(void)(A3_19507 = Value((num(A3_19507) * p_19510)));
(void)(B13_19508 = Value((num(B13_19508) * p_19510)));
}
if ((fresh4_19425 > 0.01)) {
{
double p_19511 = ({ double t32559 = ({ double t32557 = (fresh4_19425 * (1.0 + ({ double t32555 = (0.55 * num(cloud2_19375)); (t32555 * (1.0 - num(deck4_19408))); }))); (t32557 * (0.55 + (0.45 * num(({ const Value t32556[] = {ve_19503, Value(0.0), Value(9.0)}; call(G.ease_259, undefined, t32556, uint32_t(3)); }))))); }); (t32559 * (1.0 - ((0.45 * near13_19505) * num(({ const Value t32558[] = {Value((20.0 - num(ve_19503))), Value(0.0), Value(16.0)}; call(G.ease_259, undefined, t32558, uint32_t(3)); }))))); });
(void)(B13_19508 = Value((num(B13_19508) - (0.034 * p_19511))));
(void)(A3_19507 = Value((num(A3_19507) - (0.004 * p_19511))));
(void)(l_19506 = add(l_19506, Value((0.014 * p_19511))));
}
}
{
double p_19512 = ({ double t32560 = ((num(half6_19371) * low9_19387) * (0.35 + (0.65 * near13_19505))); (t32560 * std::exp(((-num(ve_19503)) / 16.0))); });
(void)(B13_19508 = add(B13_19508, Value((0.013 * p_19512))));
(void)(A3_19507 = add(A3_19507, Value((0.005 * p_19512))));
}
{
double p_19513 = ({ double t32564 = (({ Value t32563 = ({ const Value t32561[] = {el2_19370, Value((-10.5)), Value((-6.5))}; call(G.ease_259, undefined, t32561, uint32_t(3)); }); (num(t32563) * (1.0 - num(({ const Value t32562[] = {el2_19370, Value((-4.5)), Value((-1.5))}; call(G.ease_259, undefined, t32562, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_19505))); (t32564 * (1.0 - (0.7 * num(cloud2_19375)))); });
(void)(B13_19508 = Value((num(B13_19508) - (0.015 * p_19513))));
(void)(A3_19507 = Value(({ Value t32565 = A3_19507; (num(t32565) - ((0.008 * p_19513) * (0.4 + (0.6 * num(get(L3_19406, NM(352), SITE(21170))))))); })));
(void)(l_19506 = add(l_19506, Value((0.016 * p_19513))));
(void)(B13_19508 = Value(({ Value t32570 = B13_19508; (num(t32570) - ({ double t32569 = ({ double t32568 = (0.007 * num(({ const Value t32566[] = {el2_19370, Value((-15.0)), Value((-11.0))}; call(G.ease_259, undefined, t32566, uint32_t(3)); }))); (t32568 * (1.0 - num(({ const Value t32567[] = {el2_19370, Value((-10.0)), Value((-7.0))}; call(G.ease_259, undefined, t32567, uint32_t(3)); })))); }); (t32569 * (1.0 - num(deck4_19408))); })); })));
}
if (truthy(LT_19414)) {
{
Value n3_19514 = ({ Value t32571 = G.NEAR4_1923; element(t32571, a2_19501); }); double i0_19515 = (v_19500 * 3.0); double j0_19516 = (num(({ Value t32572 = G.NV_1901; add(t32572, Value(v_19500)); })) * 3.0); double a0_19518 = (num(f2045(1.0, LT_19414, j0_19516, i0_19515, n3_19514)) * hot3_19416); double b02_19519 = (num(f2045(2.0, LT_19414, j0_19516, i0_19515, n3_19514)) * hot3_19416); Value wm_19520 = ({ const Value t32573[] = {Value((0.5 + (9.0 * b02_19519)))}; call(G.clamp4_256, undefined, t32573, uint32_t(1)); }); double a1_19521 = ((a0_19518 * cr_19418) - (b02_19519 * sr_19419)); double b1_19522 = ((a0_19518 * sr_19419) + (b02_19519 * cr_19418));
(void)(l_19506 = ({ const Value t32574[] = {l_19506, f2045(0.0, LT_19414, j0_19516, i0_19515, n3_19514), Value(lowW_19413)}; call(G.mix3_257, undefined, t32574, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32575[] = {A3_19507, ({ const Value t32576[] = {Value(a0_19518), Value(a1_19521), wm_19520}; call(G.mix3_257, undefined, t32576, uint32_t(3)); }), Value(lowW_19413)}; call(G.mix3_257, undefined, t32575, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32577[] = {B13_19508, ({ const Value t32578[] = {Value(b02_19519), Value(b1_19522), wm_19520}; call(G.mix3_257, undefined, t32578, uint32_t(3)); }), Value(lowW_19413)}; call(G.mix3_257, undefined, t32577, uint32_t(3)); }));
if (truthy(PT4_19421)) {
{
double p_19524 = (pure_19420 * num(n3_19514));
(void)(l_19506 = ({ const Value t32579[] = {l_19506, element(PT4_19421, i0_19515), Value(p_19524)}; call(G.mix3_257, undefined, t32579, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32580[] = {A3_19507, element(PT4_19421, (i0_19515 + 1.0)), Value(p_19524)}; call(G.mix3_257, undefined, t32580, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32581[] = {B13_19508, element(PT4_19421, (i0_19515 + 2.0)), Value(p_19524)}; call(G.mix3_257, undefined, t32581, uint32_t(3)); }));
}
}
}
}
if (less(high4_19389, Value(0.01), 1)) {
{
double p_19525 = (num(high4_19389) * 0.35);
(void)(A3_19507 = Value((num(A3_19507) * (1.0 - (0.3 * p_19525)))));
(void)(B13_19508 = Value((num(B13_19508) * (1.0 - (0.5 * p_19525)))));
(void)(l_19506 = ({ Value t32582 = l_19506; add(t32582, Value(((0.03 * p_19525) * num(get(L3_19406, NM(293), SITE(21171)))))); }));
}
}
if (less(cloud2_19375, Value(0.02), 1)) {
{
double open11_19526 = ({ double t32584 = (slot_19410 * std::exp((-Jpow(((num(va_19504) - 0.0) / 75.0), 2.0)))); (t32584 * (1.0 - num(({ const Value t32583[] = {ve_19503, Value(1.2), Value(7.5)}; call(G.ease_259, undefined, t32583, uint32_t(3)); })))); }); double g_19527 = (1.0 - (({ double t32586 = (0.82 * num(deck4_19408)); (t32586 + ({ double t32585 = (0.28 * num(cloud2_19375)); (t32585 * (1.0 - num(deck4_19408))); })); }) * (1.0 - open11_19526))); Value lt_19528 = ({ Value t32589 = G.SL_1929; element(t32589, (({ double t32588 = ({ double t32587 = (num(G.NV_1901) - 2.0); (t32587 * num(G.NA_1902)); }); (t32588 + a2_19501); }) * 3.0)); }); Value lh_19529 = ({ Value t32590 = G.SL_1929; element(t32590, (a2_19501 * 3.0)); }); Value flat11_19530 = add(lt_19528, Value(({ double t32594 = (num(lh_19529) - num(lt_19528)); (t32594 * ({ double t32593 = (0.3 * num(cloud2_19375)); (t32593 + ({ double t32592 = ({ double t32591 = (num(l_19506) - num(lt_19528)); (t32591 / Jmax(0.02, (num(lh_19529) - num(lt_19528)))); }); (t32592 * (1.0 - (0.45 * num(cloud2_19375)))); })); })); })));
(void)(A3_19507 = Value((num(A3_19507) * g_19527)));
(void)(B13_19508 = Value(({ double t32596 = (num(B13_19508) * g_19527); (t32596 - ({ double t32595 = ((0.012 * num(deck4_19408)) * (1.0 - open11_19526)); (t32595 * num(get(L3_19406, NM(293), SITE(21172)))); })); })));
(void)(l_19506 = ({ const Value t32597[] = {l_19506, Value((num(flat11_19530) * (1.0 - (0.045 * num(deck4_19408))))), Value((1.0 - open11_19526))}; call(G.mix3_257, undefined, t32597, uint32_t(3)); }));
double under14_19531 = ({ double t32599 = (((((1.25 * num(deck4_19408)) * (1.0 - open11_19526)) * gapE_19409) * glowOn_19411) * (0.25 + (0.75 * near13_19505))); (t32599 * num(({ const Value t32598[] = {ve_19503, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t32598, uint32_t(3)); }))); });
(void)(A3_19507 = add(A3_19507, Value((0.026 * under14_19531))));
(void)(B13_19508 = add(B13_19508, Value((0.022 * under14_19531))));
(void)(l_19506 = ({ Value t32604 = l_19506; add(t32604, Value(((0.02 * under14_19531) - ({ double t32603 = ({ double t32601 = ((0.028 * num(deck4_19408)) * (1.0 - open11_19526)); (t32601 * num(({ const Value t32600[] = {el2_19370, Value((-5.0)), Value(2.0)}; call(G.ease_259, undefined, t32600, uint32_t(3)); }))); }); (t32603 * (1.0 - num(({ const Value t32602[] = {el2_19370, Value(6.0), Value(16.0)}; call(G.ease_259, undefined, t32602, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_19376, Value(0.02), 1)) {
(void)(l_19506 = Value(({ Value t32608 = l_19506; (num(t32608) - ({ double t32607 = ({ double t32606 = (0.05 * (num(rain2_19376) - snowy7_19385)); (t32606 * num(({ const Value t32605[] = {ve_19503, Value(3.0), Value(20.0)}; call(G.ease_259, undefined, t32605, uint32_t(3)); }))); }); (t32607 * num(get(L3_19406, NM(293), SITE(21173)))); })); })));
}
if (less(white2_19379, Value(0.02), 1)) {
{
double p_19532 = ({ double t32610 = ({ double t32609 = (num(white2_19379) * num(deck4_19408)); (t32609 * num(get(L3_19406, NM(293), SITE(21174)))); }); (t32610 * (1.0 - (0.5 * num(rain2_19376)))); });
(void)(l_19506 = ({ Value t32611 = l_19506; add(t32611, Value((((0.86 - num(l_19506)) * 0.52) * p_19532))); }));
(void)(A3_19507 = add(A3_19507, Value((0.004 * p_19532))));
(void)(B13_19508 = Value((num(B13_19508) - (0.006 * p_19532))));
}
}
if ((snowy7_19385 > 0.005)) {
{
(void)(l_19506 = ({ Value t32614 = l_19506; add(t32614, Value(({ double t32613 = ((0.035 * snowy7_19385) * num(get(L3_19406, NM(293), SITE(21175)))); (t32613 * num(({ const Value t32612[] = {ve_19503, Value(2.0), Value(20.0)}; call(G.ease_259, undefined, t32612, uint32_t(3)); }))); }))); }));
(void)(A3_19507 = Value((num(A3_19507) * (1.0 - (0.5 * snowy7_19385)))));
(void)(B13_19508 = Value((num(B13_19508) * (1.0 - (0.4 * snowy7_19385)))));
}
}
if ((cityL_19422 > 0.002)) {
{
double c2_19533 = (cityL_19422 * std::exp(({ double t32615 = (-num(ve_19503)); (t32615 / (5.0 + (13.0 * num(cloud2_19375)))); })));
(void)(l_19506 = add(l_19506, Value(c2_19533)));
(void)(A3_19507 = add(A3_19507, Value((0.13 * c2_19533))));
(void)(B13_19508 = add(B13_19508, Value((0.36 * c2_19533))));
}
}
if ((fog_19386 > 0.01)) {
{
Value pale2_19534 = ({ const Value t32616[] = {el2_19370, Value((-6.0)), Value(1.0)}; call(G.ease_259, undefined, t32616, uint32_t(3)); }); double sunny_19535 = ({ double t32617 = (std::exp((-Jpow((num(va_19504) / 60.0), 2.0))) * num(pale2_19534)); (t32617 * (1.0 - (0.8 * num(deck4_19408)))); }); double F7_19536 = ({ Value t32622 = ({ const Value t32618[] = {Value(fog_19386), Value(0.0), Value(0.55)}; call(G.ease_259, undefined, t32618, uint32_t(3)); }); (num(t32622) * (1.0 - ({ double t32621 = (0.32 * num(({ const Value t32619[] = {ve_19503, Value(3.0), Value(30.0)}; call(G.ease_259, undefined, t32619, uint32_t(3)); }))); (t32621 * (1.0 - num(({ const Value t32620[] = {Value(fog_19386), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t32620, uint32_t(3)); })))); }))); });
(void)(l_19506 = ({ const Value t32623[] = {l_19506, Value(({ double t32626 = ((fogL_19423 + (0.055 * sunny_19535)) + (0.02 * num(get(L3_19406, NM(293), SITE(21176))))); (t32626 + ({ double t32625 = (0.03 * num(({ const Value t32624[] = {ve_19503, Value(5.0), Value(40.0)}; call(G.ease_259, undefined, t32624, uint32_t(3)); }))); (t32625 * num(get(L3_19406, NM(293), SITE(21177)))); })); })), Value(F7_19536)}; call(G.mix3_257, undefined, t32623, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32627[] = {A3_19507, Value(((num(element(G.SL_1929, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_19535) * low9_19387))), Value(F7_19536)}; call(G.mix3_257, undefined, t32627, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32628[] = {B13_19508, Value((((-0.012) * (1.0 - sunny_19535)) + ((0.017 * sunny_19535) * low9_19387))), Value(F7_19536)}; call(G.mix3_257, undefined, t32628, uint32_t(3)); }));
}
}
if (less(sand3_19377, Value(0.02), 1)) {
{
Value F7_19537 = ({ const Value t32629[] = {sand3_19377, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t32629, uint32_t(3)); });
(void)(l_19506 = ({ const Value t32630[] = {l_19506, Value(({ double t32634 = (num(sandL_19424) * num(({ const Value t32631[] = {Value(0.86), Value(0.93), get(L3_19406, NM(293), SITE(21178))}; call(G.mix3_257, undefined, t32631, uint32_t(3)); }))); (t32634 - ({ double t32633 = (0.05 * num(({ const Value t32632[] = {ve_19503, Value(2.0), Value(30.0)}; call(G.ease_259, undefined, t32632, uint32_t(3)); }))); (t32633 * num(get(L3_19406, NM(293), SITE(21179)))); })); })), F7_19537}; call(G.mix3_257, undefined, t32630, uint32_t(3)); }));
Value dl_19538 = ({ const Value t32635[] = {el2_19370, Value((-5.0)), Value(7.0)}; call(G.ease_259, undefined, t32635, uint32_t(3)); }); double sn_19539 = (std::exp((-Jpow((num(va_19504) / 50.0), 2.0))) * num(dl_19538));
(void)(l_19506 = ({ Value t32636 = l_19506; add(t32636, Value(((0.055 * sn_19539) * num(F7_19537)))); }));
(void)(A3_19507 = ({ const Value t32637[] = {A3_19507, Value(((0.006 + (0.013 * num(dl_19538))) + (0.004 * sn_19539))), F7_19537}; call(G.mix3_257, undefined, t32637, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32638[] = {B13_19508, Value(((0.018 + (0.034 * num(dl_19538))) + (0.012 * sn_19539))), F7_19537}; call(G.mix3_257, undefined, t32638, uint32_t(3)); }));
}
}
if (less(dim15_19383, Value(0.005), 1)) {
{
(void)(l_19506 = Value(({ Value t32641 = l_19506; (num(t32641) * (1.0 - ({ double t32640 = (num(dim15_19383) * (0.13 + (0.13 * num(({ const Value t32639[] = {ve_19503, Value(1.5), Value(24.0)}; call(G.ease_259, undefined, t32639, uint32_t(3)); }))))); (t32640 * (0.25 + (0.75 * num(get(L3_19406, NM(293), SITE(21180)))))); }))); })));
(void)(A3_19507 = Value(({ Value t32643 = A3_19507; (num(t32643) - ({ double t32642 = (0.006 * num(dim15_19383)); (t32642 * num(get(L3_19406, NM(293), SITE(21181)))); })); })));
}
}
if (less(hail_19384, Value(0.005), 1)) {
{
(void)(A3_19507 = Value(({ Value t32645 = A3_19507; (num(t32645) - ({ double t32644 = (0.016 * num(hail_19384)); (t32644 * num(get(L3_19406, NM(293), SITE(21182)))); })); })));
(void)(B13_19508 = ({ Value t32647 = B13_19508; add(t32647, Value(({ double t32646 = (0.008 * num(hail_19384)); (t32646 * num(get(L3_19406, NM(293), SITE(21183)))); }))); }));
}
}
if (less(white2_19379, Value(0.02), 1)) {
{
double s2_19540 = ({ double t32650 = ({ double t32649 = (num(white2_19379) * low9_19387); (t32649 * (1.0 - num(({ const Value t32648[] = {ve_19503, Value(2.0), Value(16.0)}; call(G.ease_259, undefined, t32648, uint32_t(3)); })))); }); (t32650 * (1.0 - num(deck4_19408))); });
(void)(A3_19507 = add(A3_19507, Value((0.006 * s2_19540))));
(void)(l_19506 = ({ Value t32652 = l_19506; add(t32652, Value((({ double t32651 = (0.012 * num(white2_19379)); (t32651 * (1.0 - num(get(L3_19406, NM(293), SITE(21184))))); }) * num(cloud2_19375)))); }));
}
}
if (less(get(L3_19406, NM(351), SITE(21185)), Value(0.01), 1)) {
{
double m3_19541 = (0.5 * num(get(L3_19406, NM(351), SITE(21186))));
(void)(l_19506 = ({ const Value t32653[] = {l_19506, Value(({ Value t32655 = l_19506; Jmax(num(t32655), (0.215 + (0.09 * (1.0 - num(({ const Value t32654[] = {ve_19503, Value(0.3), Value(21.0)}; call(G.ease_259, undefined, t32654, uint32_t(3)); })))))); })), Value(m3_19541)}; call(G.mix3_257, undefined, t32653, uint32_t(3)); }));
(void)(A3_19507 = ({ const Value t32656[] = {A3_19507, Value((-0.006)), Value(m3_19541)}; call(G.mix3_257, undefined, t32656, uint32_t(3)); }));
(void)(B13_19508 = ({ const Value t32657[] = {B13_19508, Value((-0.027)), Value(m3_19541)}; call(G.mix3_257, undefined, t32657, uint32_t(3)); }));
}
}
(void)({ Value t32659 = G.SL_1929; ({ const Value t32658 = l_19506; put(t32659, Value(i_19502), t32658); t32658; }); });
(void)({ Value t32661 = G.SL_1929; ({ const Value t32660 = A3_19507; put(t32661, Value((i_19502 + 1.0)), t32660); t32660; }); });
(void)({ Value t32663 = G.SL_1929; ({ const Value t32662 = B13_19508; put(t32663, Value((i_19502 + 2.0)), t32662); t32662; }); });
}
} }
} }
Value round__19426 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_19542 = 0.0;
{ double v_19543 = 0.0;
for (; ({ double t32665 = v_19543; less(Value(t32665), G.NV_1901, 0); }); (v_19543 = (v_19543 + 1.0))) {
{
double u_19544 = Jmin(30.0, ({ Value t32669 = ({ Value t32667 = G.VE_1889; element(t32667, ({ double t32666 = (num(G.NV_1901) - 1.0); Jmin(t32666, (v_19543 + 1.0)); })); }); (num(t32669) - num(({ Value t32668 = G.VE_1889; element(t32668, Jmax(0.0, (v_19543 - 1.0))); }))); }));
{ double a2_19545 = 0.0;
for (; ({ double t32671 = a2_19545; less(Value(t32671), G.NA_1902, 0); }); (a2_19545 = (a2_19545 + 1.0))) {
{
double w_19546 = (u_19544 * ({ Value t32675 = ({ Value t32673 = G.VA_1890; element(t32673, ({ double t32672 = (num(G.NA_1902) - 1.0); Jmin(t32672, (a2_19545 + 1.0)); })); }); (num(t32675) - num(({ Value t32674 = G.VA_1890; element(t32674, Jmax(0.0, (a2_19545 - 1.0))); }))); })); double i_19547 = (({ double t32677 = ({ double t32676 = v_19543; (t32676 * num(G.NA_1902)); }); (t32677 + a2_19545); }) * 3.0);
(void)(n3_19542 = (n3_19542 + w_19546));
{ double e_19548 = 0.0;
for (; (e_19548 < 3.0); (e_19548 = (e_19548 + 1.0))) {
(void)({ const Value t32679 = round__19426; const Value t32680 = Value(e_19548); const Value t32681 = element(t32679, t32680); const Value t32682 = add(t32681, Value((w_19546 * num(({ Value t32683 = G.SL_1929; element(t32683, (i_19547 + e_19548)); }))))); put(t32679, t32680, t32682); t32682; });
} }
}
} }
}
} }
{ double e_19549 = 0.0;
for (; (e_19549 < 3.0); (e_19549 = (e_19549 + 1.0))) {
(void)({ const Value t32685 = round__19426; const Value t32686 = Value(e_19549); const Value t32687 = element(t32685, t32686); const double t32688 = (num(t32687) / n3_19542); put(t32685, t32686, Value(t32688)); t32688; });
} }
}
Value wide4_19427 = ({ const Value t32689 = get(q2_19366, NM(326), SITE(21187)); !t32689.none() ? t32689 : Value(1.0); }); Value lift6_19428 = ({ const Value t32690 = get(q2_19366, NM(802), SITE(21188)); !t32690.none() ? t32690 : Value(0.48); }); Value tex2_19429 = ({ const Value t32694 = ({ const Value t32693 = get(q2_19366, NM(1358), SITE(21189)); truthy(t32693) ? t32693 : ({ const Value t32691[] = {Value((({ double t32692 = G.TX_1927; (t32692 * G.TY_1928); }) * 4.0))}; construct(global(NM(540), SITE(21190)), t32691, uint32_t(1)); }); }); set(L3_19406, NM(1358), t32694, SITE(21191)); t32694; });
(void)({ const double t32695 = G.TX_1927; set(L3_19406, NM(1359), Value(t32695), SITE(21192)); t32695; });
(void)({ const double t32696 = G.TY_1928; set(L3_19406, NM(1360), Value(t32696), SITE(21193)); t32696; });

{ double x_19563 = 0.0;
for (; ({ double t32698 = x_19563; (t32698 < G.TX_1927); }); (x_19563 = (x_19563 + 1.0))) {
(void)({ double t32701 = (((({ double t32699 = x_19563; (t32699 / (G.TX_1927 - 1.0)); }) * 2.0) - 1.0) * num(wide4_19427)); Value t32702 = G.CO_1930; f2046(Value(t32701), t32702, (({ double t32700 = x_19563; (t32700 * num(G.NV_1901)); }) * 3.0), undefined, az_19374, angle_19368, D10_19367); });
} }

if (!truthy(get(q2_19366, NM(1361), SITE(21194)))) {
{ double y_19574 = 0.0;
for (; ({ double t32704 = y_19574; (t32704 < G.TY_1928); }); (y_19574 = (y_19574 + 1.0))) {
{
double ve_19575 = (std::atan(((1.0 - ({ double t32705 = y_19574; (t32705 / (G.TY_1928 - 1.0)); })) * num(lift6_19428))) / D10_19367); Value i_19576 = ({ const Value t32706[] = {G.VE_1889, Value(ve_19575), G.W4_1911}; call(G.near4_1910, undefined, t32706, uint32_t(3)); }); Value w0_19577 = element(G.W4_1911, 0.0); Value w1_19578 = element(G.W4_1911, 1.0); Value w2_19579 = element(G.W4_1911, 2.0); Value w3_19580 = element(G.W4_1911, 3.0);
{ double x_19581 = 0.0;
for (; ({ double t32708 = x_19581; (t32708 < G.TX_1927); }); (x_19581 = (x_19581 + 1.0))) {
{
double o_19582 = ({ double t32710 = (({ double t32709 = x_19581; (t32709 * num(G.NV_1901)); }) * 3.0); (t32710 + (num(i_19576) * 3.0)); }); double a2_19583 = (truthy(w0_19577) ? (o_19582 - 3.0) : o_19582); double z_19584 = (truthy(w3_19580) ? (o_19582 + 6.0) : o_19582); Value c2_19585 = ({ const Value t32711[] = {Value(({ double t32714 = ({ double t32713 = ({ double t32712 = (num(w0_19577) * num(element(G.CO_1930, a2_19583))); (t32712 + (num(w1_19578) * num(element(G.CO_1930, o_19582)))); }); (t32713 + (num(w2_19579) * num(element(G.CO_1930, (o_19582 + 3.0))))); }); (t32714 + (num(w3_19580) * num(element(G.CO_1930, z_19584)))); })), Value(({ double t32717 = ({ double t32716 = ({ double t32715 = (num(w0_19577) * num(element(G.CO_1930, (a2_19583 + 1.0)))); (t32715 + (num(w1_19578) * num(element(G.CO_1930, (o_19582 + 1.0))))); }); (t32716 + (num(w2_19579) * num(element(G.CO_1930, (o_19582 + 4.0))))); }); (t32717 + (num(w3_19580) * num(element(G.CO_1930, (z_19584 + 1.0))))); })), Value(({ double t32720 = ({ double t32719 = ({ double t32718 = (num(w0_19577) * num(element(G.CO_1930, (a2_19583 + 2.0)))); (t32718 + (num(w1_19578) * num(element(G.CO_1930, (o_19582 + 2.0))))); }); (t32719 + (num(w2_19579) * num(element(G.CO_1930, (o_19582 + 5.0))))); }); (t32720 + (num(w3_19580) * num(element(G.CO_1930, (z_19584 + 2.0))))); }))}; call(G.rgb5_1908, undefined, t32711, uint32_t(3)); }); double p_19586 = (({ double t32722 = ({ double t32721 = y_19574; (t32721 * G.TX_1927); }); (t32722 + x_19581); }) * 4.0);
(void)({ const Value t32723 = element(c2_19585, 0.0); put(tex2_19429, Value(p_19586), t32723); t32723; });
(void)({ const Value t32724 = element(c2_19585, 1.0); put(tex2_19429, Value((p_19586 + 1.0)), t32724); t32724; });
(void)({ const Value t32725 = element(c2_19585, 2.0); put(tex2_19429, Value((p_19586 + 2.0)), t32725); t32725; });
}
} }
}
} }
}

Value H_3_19433 = f2048(0.3); Value T_2_19434 = f2048(20.5);
(void)({ const Value t32727 = ({ Arr* t32726 = array(1); spread(t32726, H_3_19433); const Value t32726r = call(G.rgb5_1908, undefined, t32726->a, uint32_t(t32726->n)); keep(t32726); t32726r; }); set(L3_19406, NM(303), t32727, SITE(21195)); t32727; });
(void)({ const Value t32729 = ({ Arr* t32728 = array(1); spread(t32728, T_2_19434); const Value t32728r = call(G.rgb5_1908, undefined, t32728->a, uint32_t(t32728->n)); keep(t32728); t32728r; }); set(L3_19406, NM(13), t32729, SITE(21196)); t32729; });
(void)({ const Value t32731 = ({ Arr* t32730 = array(1); spread(t32730, f2048(45.0)); const Value t32730r = call(G.rgb5_1908, undefined, t32730->a, uint32_t(t32730->n)); keep(t32730); t32730r; }); set(L3_19406, NM(511), t32731, SITE(21197)); t32731; });
Value own__19435 = ({ const Value t32732 = G.SL_1929; invoke(t32732, NM(232), SITE(21198), nullptr, uint32_t(0)); }); Value co__19436 = ({ const Value t32733 = G.CO_1930; invoke(t32733, NM(232), SITE(21199), nullptr, uint32_t(0)); });
(void)({ const Value t32734 = Value(function(w2049, "", 1, {co__19436}, 2)); set(L3_19406, NM(374), t32734, SITE(21200)); t32734; });
Value one9_19437 = ({ const Value t32735[] = {Value((num(G.NV_1901) * 3.0))}; construct(global(NM(540), SITE(21201)), t32735, uint32_t(1)); });
(void)({ const Value t32736 = Value(function(w2050, "", 2, {one9_19437, own__19435, az_19374, angle_19368, Value(D10_19367)}, 2)); set(L3_19406, NM(347), t32736, SITE(21202)); t32736; });
Value own9_19438 = ({ const Value t32737[] = {G.OE_1914, G.OL_1915, el2_19370}; call(G.curve2_1912, undefined, t32737, uint32_t(3)); });
double town__19439 = ({ double t32738 = (num(city4_19380) * nightly2_19412); (t32738 * (0.3 + (0.7 * num(cloud2_19375)))); });
double cw_19440 = ({ const double t32743 = ({ double t32742 = ({ double t32740 = ((lowW_19413 * (1.0 - (0.75 * num(deck4_19408)))) * (1.0 - (0.8 * fog_19386))); (t32740 * (1.0 - num(({ const Value t32739[] = {sand3_19377, Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t32739, uint32_t(3)); })))); }); (t32742 * (1.0 - num(({ const Value t32741[] = {rain2_19376, Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t32741, uint32_t(3)); })))); }); set(L3_19406, NM(783), Value(t32743), SITE(21203)); t32743; }); double cl_19441 = ({ double t32746 = (cw_19440 * (1.0 - (0.8 * num(arid_19381)))); (t32746 * (1.0 - ({ double t32745 = (0.7 * num(({ const Value t32744[] = {el2_19370, Value(0.5), Value(7.0)}; call(G.ease_259, undefined, t32744, uint32_t(3)); }))); (t32745 * (1.0 - num(deck4_19408))); }))); });
(void)({ const Value t32750 = ({ const Value t32747[] = {add(({ Value t32749 = element(own9_19438, 0.0); add(t32749, Value(({ double t32748 = (0.012 * num(white2_19379)); (t32748 * num(get(L3_19406, NM(352), SITE(21204)))); }))); }), Value((0.022 * town__19439))), Value((num(add(element(own9_19438, 1.0), Value((0.003 * town__19439)))) - (0.002 * cl_19441))), Value((num(add(element(own9_19438, 2.0), Value((0.008 * town__19439)))) - (0.015 * cl_19441)))}; call(G.rgb5_1908, undefined, t32747, uint32_t(3)); }); set(L3_19406, NM(79), t32750, SITE(21205)); t32750; });
{
double b_19596 = (cl_19441 * 0.62);
(void)({ const Value t32751 = f2051(H_3_19433, f2048(13.0), b_19596); set(L3_19406, NM(363), t32751, SITE(21206)); t32751; });
(void)({ const Value t32752 = Value(function(w2052, "", 1, {Value(b_19596)}, 2)); set(L3_19406, NM(1362), t32752, SITE(21207)); t32752; });
}
(void)({ const Value t32757 = ({ const Value t32753[] = {Value(({ Value t32754 = element(own9_19438, 3.0); (num(t32754) * (1.0 - (0.03 * num(cloud2_19375)))); })), Value(({ Value t32755 = element(own9_19438, 4.0); (num(t32755) * (1.0 - (0.5 * num(deck4_19408)))); })), Value(({ Value t32756 = element(own9_19438, 5.0); (num(t32756) * (1.0 - (0.5 * num(deck4_19408)))); }))}; call(G.rgb5_1908, undefined, t32753, uint32_t(3)); }); set(L3_19406, NM(49), t32757, SITE(21208)); t32757; });
if (less(get(L3_19406, NM(351), SITE(21209)), Value(0.01), 1)) {
(void)({ const Value t32759 = ({ const Value t32758[] = {get(L3_19406, NM(49), SITE(21210)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_19406, NM(351), SITE(21211)))))}; call(G.mixc2_1897, undefined, t32758, uint32_t(3)); }); set(L3_19406, NM(49), t32759, SITE(21212)); t32759; });
}
(void)({ const Value t32761 = ({ const Value t32760[] = {get(L3_19406, NM(49), SITE(21213)), get(L3_19406, NM(79), SITE(21214)), Value((0.3 * num(get(L3_19406, NM(352), SITE(21215)))))}; call(G.mixc2_1897, undefined, t32760, uint32_t(3)); }); set(L3_19406, NM(49), t32761, SITE(21216)); t32761; });
double spot6_19442 = ({ Value t32765 = ({ const Value t32762[] = {({ const Value t32763 = get(q2_19366, NM(975), SITE(21217)); !t32763.none() ? t32763 : Value(0.0); })}; call(G.clamp4_256, undefined, t32762, uint32_t(1)); }); (num(t32765) * (1.0 - num(({ const Value t32764[] = {rain2_19376, Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t32764, uint32_t(3)); })))); }); double cloudL_19443 = (num(cloud2_19375) * (1.0 - (0.92 * spot6_19442))); double clearSun_19444 = ({ double t32767 = ((1.0 - (num(deck4_19408) * (1.0 - (0.95 * spot6_19442)))) * (1.0 - fog_19386)); (t32767 * (1.0 - (0.85 * num(({ const Value t32766[] = {Value(cloudL_19443), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t32766, uint32_t(3)); }))))); }); double direct_19445 = (Jpow(10.0, num(element(sunG_19396, 0.0))) * clearSun_19444); double sL_19446 = Jmax(0.001, skyLux_19403); Value kSun_19448 = ({ const Value t32768[] = {Value(({ Value t32769 = element(sunG_19396, 1.0); (num(t32769) - num(element(G.T0_1919, 2.0))); })), Value(({ Value t32770 = element(sunG_19396, 2.0); (num(t32770) - num(element(G.T0_1919, 3.0))); })), Value((0.62 + (0.16 * cw_19440)))}; call(G.tintOf_1909, undefined, t32768, uint32_t(3)); }); Value sG_19449 = ({ const Value t32771[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t32772 = element(skyG_19399, 1.0); (num(t32772) - num(element(G.T0_1919, 0.0))); })), Value(({ Value t32773 = element(skyG_19399, 2.0); (num(t32773) - num(element(G.T0_1919, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_19408))) * (1.0 - fog_19386)))}; call(G.lerp3_1931, undefined, t32771, uint32_t(3)); }); double blue2_19450 = (({ double t32777 = ({ Value t32776 = ({ const Value t32774[] = {el2_19370, Value(2.5), Value(12.0)}; call(G.ease_259, undefined, t32774, uint32_t(3)); }); (num(t32776) * (1.0 - num(({ const Value t32775[] = {sand3_19377, Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t32775, uint32_t(3)); })))); }); (t32777 * (1.0 - (0.56 * num(deck4_19408)))); }) * (1.0 - (0.5 * fog_19386))); Value kSky0_19451 = ({ const Value t32778[] = {({ const Value t32779[] = {Value((num(element(sG_19449, 0.0)) - (0.009 * blue2_19450))), Value((num(element(sG_19449, 1.0)) - (0.046 * blue2_19450))), Value(0.8)}; call(G.tintOf_1909, undefined, t32779, uint32_t(3)); }), ({ const Value t32780[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1909, undefined, t32780, uint32_t(3)); }), Value((0.8 * cl_19441))}; call(G.lerp3_1931, undefined, t32778, uint32_t(3)); });
double damp_19452 = ({ double t32781 = (((1.0 - (0.2 * cloudL_19443)) * (1.0 + (0.1 * spot6_19442))) * (1.0 - (0.12 * num(rain2_19376)))); (t32781 * (1.0 - (0.2 * num(dim15_19383)))); }); double b0_19453 = (num(({ const Value t32782[] = {Value(0.34), Value(0.92), ({ const Value t32783[] = {el2_19370, Value((-7.0)), Value(24.0)}; call(G.ease_259, undefined, t32783, uint32_t(3)); })}; call(G.mix3_257, undefined, t32782, uint32_t(3)); })) * damp_19452); double grey2_19454 = ((0.1 + (0.15 * cloudL_19443)) - (0.06 * spot6_19442)); double share0_19455 = ({ double t32785 = (num(get(L3_19406, NM(293), SITE(21218))) * 0.95); (t32785 + ({ double t32784 = (0.15 + (0.16 * num(get(L3_19406, NM(351), SITE(21219))))); (t32784 * (1.0 - num(get(L3_19406, NM(293), SITE(21220))))); })); }); Value dusty2_19456 = ({ const Value t32786[] = {sand3_19377, Value(0.0), Value(0.7)}; call(G.ease_259, undefined, t32786, uint32_t(3)); });
double REF_19457 = 103.5; double G_2_19458 = ({ double t32788 = ((0.82 + (0.18 * num(({ const Value t32787[] = {Value((-num(el2_19370))), Value(0.0), Value(7.0)}; call(G.ease_259, undefined, t32787, uint32_t(3)); })))) * Jcbrt(damp_19452)); (t32788 * num(element(round__19426, 0.0))); }); Value landL_19459 = ({ const Value t32789[] = {get(L3_19406, NM(79), SITE(21221))}; call(G.lab_1907, undefined, t32789, uint32_t(1)); }); Value land0_19461 = element(({ const Value t32790[] = {element(landL_19459, 0.0), Value(0.0), Value(0.0)}; call(G.rgb5_1908, undefined, t32790, uint32_t(3)); }), 0.0); double dusk__19462 = ({ const double t32798 = ({ ({ const Value t32791 = round__19426; set(L3_19406, NM(15), t32791, SITE(21222)); t32791; }); (({ double t32797 = ({ Value t32794 = ({ const Value t32792[] = {el2_19370, Value((-11.0)), Value((-6.5))}; call(G.ease_259, undefined, t32792, uint32_t(3)); }); (num(t32794) * (1.0 - num(({ const Value t32793[] = {el2_19370, Value(2.0), Value(13.0)}; call(G.ease_259, undefined, t32793, uint32_t(3)); })))); }); (t32797 * num(({ const Value t32795[] = {Value((G_2_19458 / num(f2054(({ const Value t32796[] = {land0_19461, Value((REF_19457 * b0_19453)), Value(share0_19455)}; call(G.mix3_257, undefined, t32796, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_259, undefined, t32795, uint32_t(3)); }))); })); }); set(L3_19406, NM(664), Value(t32798), SITE(21223)); t32798; });
if ((dusk__19462 > 0.0)) {
(void)({ const Value t32801 = ({ const Value t32799[] = {({ const Value t32800[] = {element(landL_19459, 0.0), Value(Jmax(num(element(landL_19459, 0.0)), (0.8 * G_2_19458))), Value(dusk__19462)}; call(G.mix3_257, undefined, t32800, uint32_t(3)); }), element(landL_19459, 1.0), element(landL_19459, 2.0)}; call(G.rgb5_1908, undefined, t32799, uint32_t(3)); }); set(L3_19406, NM(79), t32801, SITE(21224)); t32801; });
}
Value share__19463 = ({ const Value t32802[] = {Value(share0_19455), Value(0.95), Value(dusk__19462)}; call(G.mix3_257, undefined, t32802, uint32_t(3)); }); Value land1_19464 = ({ const Value t32803[] = {land0_19461, element(({ const Value t32804[] = {Value(Jmax(num(element(landL_19459, 0.0)), (0.8 * G_2_19458))), Value(0.0), Value(0.0)}; call(G.rgb5_1908, undefined, t32804, uint32_t(3)); }), 0.0), Value(dusk__19462)}; call(G.mix3_257, undefined, t32803, uint32_t(3)); }); Value b__19465 = ({ const Value t32805[] = {Value(b0_19453), Value(Jmax(0.05, ({ double t32808 = ({ Value t32807 = element(({ const Value t32806[] = {Value(G_2_19458), Value(0.0), Value(0.0)}; call(G.rgb5_1908, undefined, t32806, uint32_t(3)); }), 0.0); (num(t32807) - ((1.0 - num(share__19463)) * num(land1_19464))); }); (t32808 / (num(share__19463) * REF_19457)); }))), Value(dusk__19462)}; call(G.mix3_257, undefined, t32805, uint32_t(3)); }); Value kSky_19466 = ((dusk__19462 > 0.0) ? ({ const Value t32809[] = {kSky0_19451, ({ const Value t32810[] = {Value((0.38 * num(element(round__19426, 1.0)))), Value((0.38 * num(element(round__19426, 2.0)))), Value(1.0)}; call(G.tintOf_1909, undefined, t32810, uint32_t(3)); }), Value((0.8 * dusk__19462))}; call(G.lerp3_1931, undefined, t32809, uint32_t(3)); }) : kSky0_19451);
double f0_19467 = f2053((direct_19445 * Jmax(0.0, std::sin((num(el2_19370) * D10_19367)))), sL_19446); double f1_19468 = f2053((direct_19445 * 0.8), (sL_19446 * 0.5)); Value warm16_19469 = ({ const Value t32811[] = {kSky_19466, kSun_19448, Value(Jmax((f0_19467 * 0.85), (((0.6 * num(({ const Value t32812[] = {el2_19370, Value((-0.5)), Value(6.0)}; call(G.ease_259, undefined, t32812, uint32_t(3)); }))) * cw_19440) * clearSun_19444)))}; call(G.lerp3_1931, undefined, t32811, uint32_t(3)); }); Value lit7_19470 = ({ const Value t32813[] = {kSky_19466, kSun_19448, Value(f1_19468)}; call(G.lerp3_1931, undefined, t32813, uint32_t(3)); }); Value cool_19471 = kSky_19466;
double lowly_19472 = (1.0 - num(({ const Value t32814[] = {el2_19370, Value(14.0), Value(30.0)}; call(G.ease_259, undefined, t32814, uint32_t(3)); }))); Value bare6_19473 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_19475 = f2055(warm16_19469, 1.0, b__19465, bare6_19473); Value M1_19476 = f2055(lit7_19470, (1.0 + ((0.22 * f1_19468) * lowly_19472)), b__19465, bare6_19473); Value M22_19477 = f2055(cool_19471, (1.0 - ((0.16 * f1_19468) * lowly_19472)), b__19465, bare6_19473); Value land2_19478 = get(L3_19406, NM(79), SITE(21225));

(void)({ const Value t32815 = Value(function(w2057, "", 1, {M0_19475, Value(grey2_19454), land2_19478, dusty2_19456, share__19463}, 2)); set(L3_19406, NM(297), t32815, SITE(21226)); t32815; });
(void)({ const Value t32816 = Value(function(w2058, "", 1, {M1_19476, Value(grey2_19454), land2_19478, dusty2_19456, share__19463}, 2)); set(L3_19406, NM(225), t32816, SITE(21227)); t32816; });
(void)({ const Value t32817 = Value(function(w2059, "", 1, {M22_19477, Value(grey2_19454), land2_19478, dusty2_19456, share__19463}, 2)); set(L3_19406, NM(341), t32817, SITE(21228)); t32817; });
(void)({ const double t32821 = ({ double t32820 = ((clearSun_19444 * lowW_19413) * num(({ const Value t32818[] = {el2_19370, Value((-1.6)), Value(2.2)}; call(G.ease_259, undefined, t32818, uint32_t(3)); }))); (t32820 * (1.0 - num(({ const Value t32819[] = {el2_19370, Value(8.0), Value(20.0)}; call(G.ease_259, undefined, t32819, uint32_t(3)); })))); }); set(L3_19406, NM(1363), Value(t32821), SITE(21229)); t32821; });
(void)({ const Value t32822 = Value(function(w2060, "", 1, {L3_19406}, 2)); set(L3_19406, NM(405), t32822, SITE(21230)); t32822; });
Value S03_19480 = listed({({ const Value t32823[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t32824[] = {el2_19370, Value((-1.0)), Value(7.0)}; call(G.ease_259, undefined, t32824, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t32823, uint32_t(3)); }), Value((num(({ const Value t32825[] = {element(sunG_19396, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_256, undefined, t32825, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t32826[] = {element(sunG_19396, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_256, undefined, t32826, uint32_t(3)); })) * 0.95))});
{
double w_19617 = ({ double t32831 = ({ Value t32829 = ({ const Value t32827[] = {el2_19370, Value((-10.0)), Value((-7.0))}; call(G.ease_259, undefined, t32827, uint32_t(3)); }); (num(t32829) * (1.0 - num(({ const Value t32828[] = {el2_19370, Value(6.0), Value(12.0)}; call(G.ease_259, undefined, t32828, uint32_t(3)); })))); }); (t32831 * (1.0 - num(({ const Value t32830[] = {sand3_19377, Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t32830, uint32_t(3)); })))); }); Value u_19618 = ({ const Value t32832[] = {el2_19370, Value((-2.6)), Value(7.0)}; call(G.ease_259, undefined, t32832, uint32_t(3)); }); double hu_19619 = (num(({ const Value t32833[] = {Value(36.0), Value(84.0), u_19618}; call(G.mix3_257, undefined, t32833, uint32_t(3)); })) * D10_19367); Value C6_19620 = ({ const Value t32834[] = {Value(0.185), Value(0.105), u_19618}; call(G.mix3_257, undefined, t32834, uint32_t(3)); });
(void)({ const Value t32840 = ({ const Value t32835[] = {Value((num(({ const Value t32836[] = {element(S03_19480, 0.0), ({ const Value t32837[] = {Value(0.7), Value(0.92), u_19618}; call(G.mix3_257, undefined, t32837, uint32_t(3)); }), Value(w_19617)}; call(G.mix3_257, undefined, t32836, uint32_t(3)); })) - (0.1 * fog_19386))), Value((num(({ const Value t32838[] = {element(S03_19480, 1.0), Value((num(C6_19620) * std::cos(hu_19619))), Value(w_19617)}; call(G.mix3_257, undefined, t32838, uint32_t(3)); })) * (1.0 - (0.7 * fog_19386)))), Value((num(({ const Value t32839[] = {element(S03_19480, 2.0), Value((num(C6_19620) * std::sin(hu_19619))), Value(w_19617)}; call(G.mix3_257, undefined, t32839, uint32_t(3)); })) * (1.0 - (0.7 * fog_19386))))}; call(G.rgb5_1908, undefined, t32835, uint32_t(3)); }); set(L3_19406, NM(262), t32840, SITE(21231)); t32840; });
}
(void)({ const Value t32844 = ({ const Value t32841 = L3_19406; ({ const Value t32842[] = {Value(std::tan(num(({ const Value t32843[] = {az_19374, Value((-1.2)), Value(1.2)}; call(G.clamp4_256, undefined, t32843, uint32_t(3)); })))), Value(1.2)}; invoke(t32841, NM(347), SITE(21232), t32842, uint32_t(2)); }); }); set(L3_19406, NM(240), t32844, SITE(21233)); t32844; });
(void)({ const double t32845 = ((low9_19387 * (1.0 - (0.8 * num(deck4_19408)))) * (1.0 - (0.6 * fog_19386))); set(L3_19406, NM(1355), Value(t32845), SITE(21234)); t32845; });
double free4_19481 = (1.0 - (num(({ const Value t32846[] = {cloud2_19375, Value(0.55), Value(0.98)}; call(G.ease_259, undefined, t32846, uint32_t(3)); })) * (1.0 - (0.9 * gapE_19409))));
(void)({ const Value t32853 = listed({Value((({ Value t32849 = ({ const Value t32847[] = {el2_19370, Value((-3.8)), Value((-0.4))}; call(G.ease_259, undefined, t32847, uint32_t(3)); }); (num(t32849) * (1.0 - num(({ const Value t32848[] = {el2_19370, Value(2.5), Value(8.0)}; call(G.ease_259, undefined, t32848, uint32_t(3)); })))); }) * free4_19481)), Value((({ Value t32852 = ({ const Value t32850[] = {el2_19370, Value((-4.6)), Value((-2.2))}; call(G.ease_259, undefined, t32850, uint32_t(3)); }); (num(t32852) * (1.0 - num(({ const Value t32851[] = {el2_19370, Value(3.0), Value(9.0)}; call(G.ease_259, undefined, t32851, uint32_t(3)); })))); }) * free4_19481))}); set(L3_19406, NM(1241), t32853, SITE(21235)); t32853; });
(void)({ const Value t32854 = Value(function(w2061, "", 3, {one9_19437, own__19435, sun9_19398, sun2_19397, L3_19406, az_19374, angle_19368, el2_19370, Value(fog_19386), deck4_19408, rain2_19376, Value(low9_19387), Value(cw_19440), mood_19415, half6_19371, Value(D10_19367)}, 2)); set(L3_19406, NM(207), t32854, SITE(21236)); t32854; });
{
double hu_19642 = (num(({ Value t32857 = ({ const Value t32855[] = {Value(4.0), Value(58.0), ({ const Value t32856[] = {el2_19370, Value((-3.0)), Value(7.0)}; call(G.ease_259, undefined, t32856, uint32_t(3)); })}; call(G.mix3_257, undefined, t32855, uint32_t(3)); }); add(t32857, Value((6.0 * num(mood_19415)))); })) * D10_19367); double C6_19643 = (0.085 + (0.02 * num(({ const Value t32858[] = {el2_19370, Value((-3.0)), Value(0.0)}; call(G.ease_259, undefined, t32858, uint32_t(3)); }))));
(void)({ const Value t32861 = ({ const Value t32859[] = {Value((0.74 - (0.06 * num(({ const Value t32860[] = {Value((-num(el2_19370))), Value((-1.0)), Value(3.0)}; call(G.ease_259, undefined, t32860, uint32_t(3)); }))))), Value((C6_19643 * std::cos(hu_19642))), Value((C6_19643 * std::sin(hu_19642)))}; call(G.rgb5_1908, undefined, t32859, uint32_t(3)); }); set(L3_19406, NM(780), t32861, SITE(21237)); t32861; });
(void)({ const double t32867 = (({ double t32866 = ({ Value t32864 = ({ const Value t32862[] = {el2_19370, Value((-3.6)), Value((-0.8))}; call(G.ease_259, undefined, t32862, uint32_t(3)); }); (num(t32864) * (1.0 - num(({ const Value t32863[] = {el2_19370, Value(6.0), Value(12.0)}; call(G.ease_259, undefined, t32863, uint32_t(3)); })))); }); (t32866 * (1.0 - (num(({ const Value t32865[] = {cloud2_19375, Value(0.55), Value(0.95)}; call(G.ease_259, undefined, t32865, uint32_t(3)); })) * (1.0 - (0.8 * gapE_19409))))); }) * (1.0 - fog_19386)); set(L3_19406, NM(779), Value(t32867), SITE(21238)); t32867; });
}
{
double e_19644 = (Jmax(num(el2_19370), 1.2) * D10_19367); double len2_19645 = Jmin(16.0, (1.0 / std::tan(e_19644)));
(void)({ const Value t32869 = made(SHAPE(369), {Value(((-std::sin(num(az_19374))) * len2_19645)), Value(((-std::cos(num(az_19374))) * len2_19645)), Value(len2_19645), ({ const Value t32868[] = {Value((0.35 + (0.03 * num(el2_19370))))}; call(G.clamp4_256, undefined, t32868, uint32_t(1)); })}); set(L3_19406, NM(586), t32869, SITE(21239)); t32869; });
(void)({ const double t32871 = (((clearSun_19444 * low9_19387) * num(({ const Value t32870[] = {el2_19370, Value((-1.2)), Value(1.5)}; call(G.ease_259, undefined, t32870, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_19374)))))); set(L3_19406, NM(227), Value(t32871), SITE(21240)); t32871; });
(void)({ const double t32872 = std::sin(num(az_19374)); set(L3_19406, NM(115), Value(t32872), SITE(21241)); t32872; });
(void)({ const double t32874 = (clearSun_19444 * num(({ const Value t32873[] = {el2_19370, Value((-0.8)), Value(3.0)}; call(G.ease_259, undefined, t32873, uint32_t(3)); }))); set(L3_19406, NM(311), Value(t32874), SITE(21242)); t32874; });
}
(void)({ const double t32875 = f1_19468; set(L3_19406, NM(1364), Value(t32875), SITE(21243)); t32875; });
(void)({ const double t32876 = Jmod((Jmod(num(t_19372), 24.0) + 24.0), 24.0); set(L3_19406, NM(133), Value(t32876), SITE(21244)); t32876; });
(void)({ const Value t32877 = Value(function(w2062, "", 2, {L3_19406}, 2)); set(L3_19406, NM(299), t32877, SITE(21245)); t32877; });
(void)({ const Value t32878 = Value(function(w2063, "", 1, {L3_19406}, 2)); set(L3_19406, NM(132), t32878, SITE(21246)); t32878; });
(void)({ const Value t32879 = Value(function(w2064, "", 1, {L3_19406}, 2)); set(L3_19406, NM(294), t32879, SITE(21247)); t32879; });
if (truthy(({ Value t32881; t32881 = ({ const Value t32882 = bend3_19369; if (t32882.none()) goto L32880; get(t32882, NM(1365), SITE(21248)); }); L32880: t32881; }))) {
(void)({ const Value t32883 = bend3_19369; ({ const Value t32884[] = {L3_19406, q2_19366}; invoke(t32883, NM(1365), SITE(21249), t32884, uint32_t(2)); }); });
}
return L3_19406;
}
// wallOf 59172
Value f2100(Value id_20346, Box* rock3_19994, Box* ground5_19993) { Globals& G = *now_; 
return ((equal(id_20346, TX(79)) || equal(id_20346, TX(146))) ? ({ const Value t35175[] = {({ const Value t35176[] = {rock3_19994->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_1897, undefined, t35176, uint32_t(3)); }), ground5_19993->v, Value(0.3)}; call(G.mixc2_1897, undefined, t35175, uint32_t(3)); }) : (equal(id_20346, TX(62)) ? ({ const Value t35177[] = {rock3_19994->v, ground5_19993->v, Value(0.7)}; call(G.mixc2_1897, undefined, t35177, uint32_t(3)); }) : listed({Value((num(element(rock3_19994->v, 0.0)) * 1.05)), element(rock3_19994->v, 1.0), Value((num(element(rock3_19994->v, 2.0)) * 0.9))})));
}
// to2 59582
Value f2145(double u_20701, double v2_20702, Value X_20695, double l_20697, Value x02_20689, Box* SP_20002, double N8_20688, Box* c2_19900, Box* Y_20060, Box* i_20692) { Globals& G = *now_; 
Value x_20703 = add(X_20695, Value((l_20697 * u_20701))); Value j2_20704 = ({ const Value t35858[] = {Value(({ double t35859 = (num(x_20703) - num(x02_20689)); (t35859 / num(SP_20002->v)); })), Value(0.0), Value((N8_20688 - 1.001))}; call(G.clamp4_256, undefined, t35858, uint32_t(3)); }); double a2_20705 = std::floor(num(j2_20704));
(void)({ const Value t35860 = c2_19900->v; ({ const Value t35861[] = {x_20703, Value(({ Value t35863 = add(element(Y_20060->v, i_20692->v), Value((l_20697 * v2_20702))); Jmax(num(t35863), num(add(({ const Value t35862[] = {element(Y_20060->v, a2_20705), element(Y_20060->v, (a2_20705 + 1.0)), Value((num(j2_20704) - a2_20705))}; call(G.mix3_257, undefined, t35862, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t35860, NM(186), SITE(23096), t35861, uint32_t(2)); }); });
return undefined;
}
// function 59743
Value w2163(const Call& c) { (void)c;   const Value l_20778 = c.fn->held_()[0];  Value v2_20819 = c[0]; Value i_20820 = c[1]; 
return Value(({ double t36108 = (2.0 * num(v2_20819)); (t36108 - num(element(element(l_20778, (num(lengthOf(l_20778, SITE(23197))) - 3.0)), i_20820))); }));
}
// see3 60159
Value f2195(Value T6_21074) { Globals& G = *now_; 
return ({ const Value t36829[] = {Value(((num(T6_21074) - 28.0) / 22.0))}; call(G.clamp4_256, undefined, t36829, uint32_t(1)); });
}
// h5 61077
Value f2253(double e_21542, Box* j_21530, Value q2_21516) { Globals& G = *now_; 
return ({ const Value t38245[] = {Value((971.0 + e_21542)), j_21530->v, get(q2_21516, NM(141), SITE(24467))}; call(G.hash_260, undefined, t38245, uint32_t(3)); });
}
// skip 62276
bool f2348(double X_22139, double z2_22140, Value world_19902, Value V5_20039, Box* X02_20035, double dX_20034, double M7_20037, Value bridges_20045, Box* tunnels_20046, bool town2_22119, Box* near13_20044, Value open__22120, Box* stop2_20048) { Globals& G = *now_; if (missing(z2_22140)) z2_22140 = 0.0; 
if (truthy(({ const Value t40218 = ({ const bool t40215 = (f2349(X_22139, town2_22119, open__22120, stop2_20048) || (z2_22140 > (num(f2415(X_22139, stop2_20048)) - 0.5))); t40215 ? Value(t40215) : ({ Value t40211; t40211 = ({ const Value t40212 = get(world_19902, NM(79), SITE(25632)); const Value t40213 = get(t40212, NM(385), SITE(25633)); if (t40213.none()) goto L40210; ({ const Value t40214[] = {world_19902, Value(X_22139)}; call(t40213, t40212, t40214, uint32_t(2)); }); }); L40210: t40211; }); }); truthy(t40218) ? t40218 : ({ const Value t40217 = get(get(world_19902, NM(79), SITE(25634)), NM(159), SITE(25635)); !truthy(t40217) ? t40217 : Value(less(element(V5_20039, ({ const Value t40216[] = {Value(Jround(((X_22139 - num(X02_20035->v)) / dX_20034))), Value(0.0), Value(M7_20037)}; call(G.clamp4_256, undefined, t40216, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t40219(bridges_20045); t40219.next();) { Value b2_22141 = t40219.now();
if (((X_22139 > (num(get(b2_22141, NM(78), SITE(25636))) - 1.0)) && less(Value(X_22139), add(get(b2_22141, NM(76), SITE(25637)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t40220(tunnels_20046->v); t40220.next();) { Value t_22142 = t40220.now();
if (((X_22139 > (num(get(t_22142, NM(78), SITE(25638))) - 8.0)) && less(Value(X_22139), add(get(t_22142, NM(76), SITE(25639)), Value(8.0)), 0))) {
return true;
}
}
if (town2_22119) {
{
for (Walk t40221(near13_20044->v); t40221.next();) { Value i_22143 = t40221.now();
if ((equal(get(i_22143, NM(57), SITE(25640)), TX(230)) && (std::fabs((X_22139 - num(get(i_22143, NM(78), SITE(25641))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// still_ 58342
Value f2388(Value X_22367, Value paint4_22368, Box* c2_19900, Box* time_19915, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Value world_19902, Box* land2_19918, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* f3_19921, Box* k_19920, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { 
Box* K_22374 = box();
Value was_22369 = c2_19900->v; Value K0_22370 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
Box* moves_22371 = box(Value(false));
Value hold4_22372 = ({ const Value t40330 = global(NM(51), SITE(25696)); ({ const Value t40331[] = {Value(array()), made(SHAPE(436), {Value(array())})}; invoke(t40330, NM(454), SITE(25697), t40331, uint32_t(2)); }); }); K_22374->v = ({ Obj* t40332 = object(6); copyInto(t40332, K0_22370); t40332->put(NM(160), X_22367); t40332->put(NM(530), hold4_22372); t40332->put(NM(673), Value(function(w2391, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_22374), 0)}, 2))); accessor(t40332, NM(154), Value(function(w2392, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_22371), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0)}, 0)), false); t40332->put(NM(152), ({ const Value t40333 = global(NM(51), SITE(25698)); ({ const Value t40334[] = {st4_19903, made(SHAPE(376), {made(SHAPE(437), {Value(function(w2393, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_22371), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0)}, 0))})})}; invoke(t40333, NM(1525), SITE(25699), t40334, uint32_t(2)); }); })); Value{t40332}; });
for (Walk t40335(listed({TX(1932), TX(1899)})); t40335.next();) { Value q2_22384 = t40335.now();
(void)({ const Value t40336 = Value(function(w2394, "", 0, {hold4_22372, q2_22384}, 2)); put(K_22374->v, q2_22384, t40336); t40336; });
}
if (truthy(get(global(NM(693), SITE(25700)), NM(1526), SITE(25701)))) {
for (Walk t40337(listed({TX(372), TX(9), TX(60), TX(1935), TX(1936)})); t40337.next();) { Value q2_22387 = t40337.now();
{
Value v2_22388 = element(K_22374->v, q2_22387);
(void)({ const Value t40338 = global(NM(51), SITE(25702)); ({ const Value t40339[] = {K_22374->v, q2_22387, made(SHAPE(437), {Value(function(w2396, "get", 0, {q2_22387, v2_22388}, 0))})}; invoke(t40338, NM(1527), SITE(25703), t40339, uint32_t(3)); }); });
}
}
}
for (Walk t40340(listed({TX(1937), TX(1938), TX(1939), TX(1940), TX(1941), TX(1942), TX(1702), TX(1943)})); t40340.next();) { Value q2_22391 = t40340.now();
(void)({ const Value t40341 = f2389(element(K0_22370, q2_22391), moves_22371); put(K_22374->v, q2_22391, t40341); t40341; });
}
(void)(c2_19900->v = X_22367);
{ Finally fin_40342([&] {
(void)(c2_19900->v = was_22369);
});
{
(void)({ const Value t40343[] = {K_22374->v}; call(paint4_22368, undefined, t40343, uint32_t(1)); });
}
}
return (truthy(moves_22371->v) ? null : hold4_22372);
}
Value w2388(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_19903 = c.fn->held_()[2]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2388(c[0], c[1], c2_19900, time_19915, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); }
// function 64511
Value w2540(const Call& c) { (void)c;   const double w_23132 = num(c.fn->held_()[0]);  Value __23145 = c[0]; Value q2_23146 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_23146) * 0.43)))}), listed({Value((w_23132 - 0.6)), Value((1.2 + (num(q2_23146) * 0.43)))})});
}
// block2 67279
Value f2587(Value sd_23478, double b_23479) { Globals& G = *now_; 
Value key7_23480 = add(add(sd_23478, TX(231)), Value(b_23479));
if (truthy(({ const Value t42224 = G.blocks2_2214; ({ const Value t42225[] = {key7_23480}; invoke(t42224, NM(58), SITE(27027), t42225, uint32_t(1)); }); }))) {
return ({ const Value t42226 = G.blocks2_2214; ({ const Value t42227[] = {key7_23480}; invoke(t42226, NM(197), SITE(27028), t42227, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2214, NM(198), SITE(27029)), Value(60.0), 1)) {
(void)({ const Value t42228 = G.blocks2_2214; invoke(t42228, NM(199), SITE(27030), nullptr, uint32_t(0)); });
}
Value l_23482 = Value(array()); double e_23483 = double(i32((num(f2588(17.0, sd_23478, b_23479)) * 3.0)) | i32(0.0));
(void)({ const double t42229 = (less(f2588(16.0, sd_23478, b_23479), Value(0.5), 0) ? 0.0 : 1.0); put(l_23482, Value(0.0), Value(t42229)); t42229; });
(void)({ const double t42230 = (1.0 - num(element(l_23482, 0.0))); put(l_23482, Value(1.0), Value(t42230)); t42230; });
(void)({ const double t42231 = (2.0 + e_23483); put(l_23482, Value(14.0), Value(t42231)); t42231; });
(void)({ const double t42232 = (2.0 + Jmod(((e_23483 + 1.0) + double(i32((num(f2588(18.0, sd_23478, b_23479)) * 2.0)) | i32(0.0))), 3.0)); put(l_23482, Value(15.0), Value(t42232)); t42232; });
{ Box* i_23485 = box(Value(2.0));
for (bool t42233 = false;; t42233 = true) { if (t42233) { i_23485 = box(i_23485->v); (i_23485->v = Value((num(i_23485->v) + 1.0)));
 } if (!less(i_23485->v, Value(14.0), 0)) break;
{
Value k_23486 = Value(0.0);
{ double n3_23487 = 0.0;
for (; (n3_23487 < 12.0); (n3_23487 = (n3_23487 + 1.0))) {
{
(void)(k_23486 = ({ Value t42236 = G.SHARE_2213; element(t42236, double(i32((num(f2588(({ double t42235 = (num(i_23485->v) * 1.0); (t42235 + (n3_23487 * 3.1)); }), sd_23478, b_23479)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t42237 = k_23486; !equal(t42237, element(l_23482, (num(i_23485->v) - 1.0))); }) && ({ Value t42238 = k_23486; !equal(t42238, element(l_23482, (num(i_23485->v) - 2.0))); })) && ({ Value t42239 = k_23486; !equal(t42239, element(l_23482, add(i_23485->v, Value(1.0)))); })) && ({ Value t42240 = k_23486; !equal(t42240, element(l_23482, add(i_23485->v, Value(2.0)))); }))) {
break;
}
(void)(k_23486 = ({ const Value t42243 = ({ const Value t42241 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t42242[] = {Value(function(w2589, "", 1, {l_23482, Value(reinterpret_cast<uint64_t>(i_23485), 0)}, 2))}; invoke(t42241, NM(381), SITE(27031), t42242, uint32_t(1)); }); }); !t42243.none() ? t42243 : Value(6.0); }));
}
} }
(void)({ Value t42245 = i_23485->v; ({ const Value t42244 = k_23486; put(l_23482, t42245, t42244); t42244; }); });
}
} }
(void)({ const Value t42246 = G.blocks2_2214; ({ const Value t42247[] = {key7_23480, l_23482}; invoke(t42246, NM(200), SITE(27032), t42247, uint32_t(2)); }); });
return l_23482;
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
// function 76501
Value w2849(const Call& c) { (void)c;   const Value z_25281 = c.fn->held_()[0]; const double X_25294 = num(c.fn->held_()[1]);  Value q2_25299 = c[0]; 
return Value((((equal(get(q2_25299, NM(57), SITE(29393)), TX(204)) && less(get(q2_25299, NM(139), SITE(29394)), Value(55.0), 1)) && ({ Value t46155 = get(q2_25299, NM(139), SITE(29395)); less(t46155, add(z_25281, Value(30.0)), 0); })) && (std::fabs((num(get(q2_25299, NM(78), SITE(29396))) - X_25294)) < 34.0)));
}
// paddies 76903
Value f2851(Value K_25306, Value n3_25307, Value z_25308, Value i0_25309, Value N8_25310, Value x02_25311, Value dx_25312, Value SP_25313, Value Y_25314) { Globals& G = *now_; 
const Value t46159 = K_25306; needObject(t46159); Value c2_25315 = get(t46159, NM(160), SITE(29397)); Value L3_25316 = get(t46159, NM(192), SITE(29398)); Value css12_25317 = get(t46159, NM(263), SITE(29399)); Value mixc17_25318 = get(t46159, NM(264), SITE(29400)); Value world_25319 = get(t46159, NM(150), SITE(29401)); Value land2_25320 = get(t46159, NM(79), SITE(29402)); Value PX_25321 = get(t46159, NM(323), SITE(29403)); Value PY_25322 = get(t46159, NM(324), SITE(29404)); Value tone3_25323 = get(t46159, NM(313), SITE(29405)); Value W9_25324 = element(G.PLOT_2547, z_25308); Value z2_25325 = ({ Value t46160 = G.ROWS4_2507; element(t46160, add(n3_25307, Value(1.0))); }); Value sd_25326 = get(world_25319, NM(137), SITE(29406)); Value d0_25327 = ({ const Value t46161[] = {K_25306}; call(G.dayOf_2511, undefined, t46161, uint32_t(1)); }); double dx2_25328 = ({ double t46162 = (num(get(K_25306, NM(1506), SITE(29407))) * num(z2_25325)); (t46162 / num(get(K_25306, NM(202), SITE(29408)))); }); Value bunds_25331 = Value(array()); Value row7_25332 = Value(object()); double m3_25333 = ({ Value t46163 = get(K_25306, NM(202), SITE(29409)); (num(t46163) / num(add(z2_25325, get(K_25306, NM(314), SITE(29410))))); });
{ Box* i_25339 = box(Value((std::floor(((num(i0_25309) * num(dx_25312)) / num(W9_25324))) - 1.0))); double b_25340 = (std::ceil(((num(add(i0_25309, N8_25310)) * num(dx_25312)) / num(W9_25324))) + 1.0);
for (bool t46164 = false;; t46164 = true) { if (t46164) { i_25339 = box(i_25339->v); (i_25339->v = Value((num(i_25339->v) + 1.0)));
 } if (!less(i_25339->v, Value(b_25340), 2)) break;
{
double X_25342 = (num(({ Value t46165 = i_25339->v; add(t46165, Value((0.22 * num(f2854(9.0, sd_25326, i_25339, n3_25307))))); })) * num(W9_25324)); double xb_25343 = (num(({ Value t46167 = add(i_25339->v, Value(1.0)); add(t46167, Value((0.22 * num(({ const Value t46166[] = {sd_25326, Value(1409.0), add(i_25339->v, Value(1.0)), n3_25307}; call(G.hash_260, undefined, t46166, uint32_t(4)); }))))); })) * num(W9_25324));
if (((less(({ const Value t46168 = world_25319; ({ const Value t46169[] = {Value(((X_25342 + xb_25343) / 2.0)), Value(function(w2855, "", 1, {}, 2))}; invoke(t46168, NM(329), SITE(29411), t46169, uint32_t(2)); }); }), Value(0.75), 0) || less(f2854(0.0, sd_25326, i_25339, n3_25307), Value(0.93), 1)) || less(({ const Value t46170 = land2_25320; ({ const Value t46171[] = {Value(X_25342), z_25308}; invoke(t46170, NM(333), SITE(29412), t46171, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_25344 = ({ const Value t46172[] = {Value(X_25342), z_25308}; call(PX_25321, undefined, t46172, uint32_t(2)); }); Value r12_25345 = ({ const Value t46173[] = {Value(xb_25343), z_25308}; call(PX_25321, undefined, t46173, uint32_t(2)); }); Value l2_25346 = ({ const Value t46174[] = {Value(X_25342), z2_25325}; call(PX_25321, undefined, t46174, uint32_t(2)); }); Value r22_25347 = ({ const Value t46175[] = {Value(xb_25343), z2_25325}; call(PX_25321, undefined, t46175, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_25345), num(r22_25347))), get(get(K_25306, NM(113), SITE(29413)), NM(7), SITE(29414)), 0) || less(Value(Jmin(num(l1_25344), num(l2_25346))), get(K_25306, NM(327), SITE(29415)), 1))) {
continue;
}
Value ya_25348 = f2852(X_25342, dx_25312, i0_25309, N8_25310, Y_25314); Value yb_25349 = f2852(xb_25343, dx_25312, i0_25309, N8_25310, Y_25314); Value yc_25350 = f2853(X_25342, PY_25322, land2_25320, n3_25307, K_25306, dx2_25328, z2_25325); Value yd_25351 = f2853(xb_25343, PY_25322, land2_25320, n3_25307, K_25306, dx2_25328, z2_25325);
if ((less(yc_25350, add(ya_25348, Value(0.8)), 0) && less(yd_25351, add(yb_25349, Value(0.8)), 0))) {
continue;
}
const Value t46176 = listOf(f2850(add(d0_25327, Value(((num(f2854(1.0, sd_25326, i_25339, n3_25307)) - 0.5) * 34.0))), undefined)); Value k_25352 = element(t46176, 0.0); Value u_25353 = element(t46176, 1.0);
bool wet7_25356 = ((equal(k_25352, TX(66)) || equal(k_25352, TX(37))) || ((equal(k_25352, TX(2065)) && less(get(get(K_25306, NM(151), SITE(29416)), NM(520), SITE(29417)), Value(0.4), 1)) && less(f2854(2.0, sd_25326, i_25339, n3_25307), Value(0.6), 0)));
(void)f2857(0.0, 1.0, 0.0, 1.0, c2_25315, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351);
if (wet7_25356) {
{
(void)({ const Value t46178 = ({ const Value t46177[] = {K_25306}; call(G.sheen_2546, undefined, t46177, uint32_t(1)); }); set(c2_25315, NM(27), t46178, SITE(29418)); t46178; });
(void)({ const Value t46179[] = {Value(function(w2858, "", 0, {c2_25315}, 2))}; call(G.plain_506, undefined, t46179, uint32_t(1)); });
if (equal(k_25352, TX(37))) {
{
(void)({ const Value t46184 = ({ const Value t46180[] = {({ const Value t46181[] = {z_25308, ({ const Value t46182 = L3_25316; ({ const Value t46183[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t46182, NM(297), SITE(29419), t46183, uint32_t(1)); }); })}; call(tone3_25323, undefined, t46181, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_25353))))}; call(css12_25317, undefined, t46180, uint32_t(2)); }); set(c2_25315, NM(27), t46184, SITE(29420)); t46184; });
(void)({ const Value t46185[] = {Value(function(w2859, "", 0, {c2_25315}, 2))}; call(G.plain_506, undefined, t46185, uint32_t(1)); });
}
}
}
} else {
{
Value q2_25365 = (equal(k_25352, TX(44)) ? ({ const Value t46186[] = {({ const Value t46187[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_25353}; call(mixc17_25318, undefined, t46187, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2854(3.0, sd_25326, i_25339, n3_25307)) * 0.5))}; call(mixc17_25318, undefined, t46186, uint32_t(3)); }) : (equal(k_25352, TX(2064)) ? ({ const Value t46188[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t46189[] = {add(u_25353, Value((0.3 * (num(f2854(3.0, sd_25326, i_25339, n3_25307)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t46189, uint32_t(3)); })}; call(mixc17_25318, undefined, t46188, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t46196 = ({ const Value t46190[] = {({ const Value t46191[] = {z_25308, ({ const Value t46192 = L3_25316; ({ const Value t46193[] = {({ const Value t46194 = K_25306; ({ const Value t46195[] = {q2_25365}; invoke(t46194, NM(376), SITE(29421), t46195, uint32_t(1)); }); })}; invoke(t46192, NM(297), SITE(29422), t46193, uint32_t(1)); }); })}; call(tone3_25323, undefined, t46191, uint32_t(2)); })}; call(css12_25317, undefined, t46190, uint32_t(1)); }); set(c2_25315, NM(27), t46196, SITE(29423)); t46196; });
(void)({ const Value t46197[] = {Value(function(w2860, "", 0, {c2_25315}, 2))}; call(G.plain_506, undefined, t46197, uint32_t(1)); });
}
}
if ((less(z_25308, Value(260.0), 2) && less(get(L3_25316, NM(293), SITE(29424)), Value(0.05), 1))) {
{
Value e1_25366 = ({ const Value t46198[] = {Value(Jround(({ double t46199 = (num(r22_25347) - num(l2_25346)); (t46199 / (equal(k_25352, TX(44)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_256, undefined, t46198, uint32_t(3)); }); Value col_25367 = (equal(k_25352, TX(37)) ? ({ const Value t46200 = L3_25316; ({ const Value t46201[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t46200, NM(297), SITE(29425), t46201, uint32_t(1)); }); }) : (equal(k_25352, TX(66)) ? ({ const Value t46202 = L3_25316; ({ const Value t46203[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t46202, NM(297), SITE(29426), t46203, uint32_t(1)); }); }) : (equal(k_25352, TX(2065)) ? ({ const Value t46204 = L3_25316; ({ const Value t46205[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t46204, NM(297), SITE(29427), t46205, uint32_t(1)); }); }) : (equal(k_25352, TX(2064)) ? ({ const Value t46206 = L3_25316; ({ const Value t46207[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t46206, NM(297), SITE(29428), t46207, uint32_t(1)); }); }) : ({ const Value t46208 = L3_25316; ({ const Value t46209[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t46208, NM(297), SITE(29429), t46209, uint32_t(1)); }); }))))); Value key7_25368 = k_25352;
Value G17_25369 = ({ const Value t46211 = row7_25332; const Value t46212 = key7_25368; Value t46210 = element(t46211, t46212); if (!truthy(t46210)) { t46210 = made(SHAPE(470), {col_25367, Value(array())}); put(t46211, t46212, t46210); } t46210; });
{ double e_25370 = 1.0;
for (; less(Value(e_25370), e1_25366, 0); (e_25370 = (e_25370 + 1.0))) {
if ((!equal(k_25352, TX(66)) || (Jmod(e_25370, 4.0) == 0.0))) {
(void)({ const Value t46214 = get(G17_25369, NM(204), SITE(29430)); ({ const Value t46215[] = {listed({f2856((e_25370 / num(e1_25366)), 0.04, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(({ double t46216 = (e_25370 / num(e1_25366)); (t46216 + (0.012 * (num(f2854(4.0, sd_25326, i_25339, n3_25307)) - 0.5))); }), 0.97, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)})}; invoke(t46214, NM(2), SITE(29431), t46215, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t46217 = bunds_25331; ({ const Value t46218[] = {listed({f2856(0.0, 0.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(0.0, 1.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)}), listed({f2856(0.0, 1.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(1.0, 1.0, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)})}; invoke(t46217, NM(2), SITE(29432), t46218, uint32_t(2)); }); });
if ((less(f2854(5.0, sd_25326, i_25339, n3_25307), Value(0.5), 0) && less(z_25308, Value(400.0), 0))) {
(void)({ const Value t46219 = bunds_25331; ({ const Value t46220[] = {listed({f2856(0.0, 0.5, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351), f2856(1.0, (0.46 + (0.1 * num(f2854(6.0, sd_25326, i_25339, n3_25307)))), l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)})}; invoke(t46219, NM(2), SITE(29433), t46220, uint32_t(1)); }); });
}
}
} }
for (Keys t46221(row7_25332); t46221.next();) { Value k_25371 = t46221.now();
{
Value q2_25372 = element(row7_25332, k_25371);
(void)({ const Value t46222 = c2_25315; invoke(t46222, NM(180), SITE(29434), nullptr, uint32_t(0)); });
for (Walk t46223(get(q2_25372, NM(204), SITE(29435))); t46223.next();) { const Value t46224 = listOf(t46223.now()); Value a2_25373 = element(t46224, 0.0); Value b_25374 = element(t46224, 1.0);
{
(void)({ const Value t46225 = c2_25315; ({ const Value t46226[] = {element(a2_25373, 0.0), element(a2_25373, 1.0)}; invoke(t46225, NM(187), SITE(29436), t46226, uint32_t(2)); }); });
(void)({ const Value t46227 = c2_25315; ({ const Value t46228[] = {element(b_25374, 0.0), element(b_25374, 1.0)}; invoke(t46227, NM(186), SITE(29437), t46228, uint32_t(2)); }); });
}
}
if (equal(k_25371, TX(37))) {
(void)({ const Value t46229 = c2_25315; ({ const Value t46230[] = {listed({Value(1.4), Value(2.6)})}; invoke(t46229, NM(708), SITE(29438), t46230, uint32_t(1)); }); });
}
(void)({ const Value t46232 = ({ const Value t46231[] = {get(q2_25372, NM(194), SITE(29439)), Value((equal(k_25371, TX(37)) ? 0.8 : 0.3))}; call(css12_25317, undefined, t46231, uint32_t(2)); }); set(c2_25315, NM(179), t46232, SITE(29440)); t46232; });
(void)({ const double t46233 = (equal(k_25371, TX(37)) ? 1.1 : 0.7); set(c2_25315, NM(183), Value(t46233), SITE(29441)); t46233; });
(void)({ const Value t46234 = c2_25315; invoke(t46234, NM(184), SITE(29442), nullptr, uint32_t(0)); });
(void)({ const Value t46235 = c2_25315; ({ const Value t46236[] = {Value(array())}; invoke(t46235, NM(708), SITE(29443), t46236, uint32_t(1)); }); });
}
}
(void)({ const Value t46237 = c2_25315; invoke(t46237, NM(180), SITE(29444), nullptr, uint32_t(0)); });
for (Walk t46238(bunds_25331); t46238.next();) { const Value t46239 = listOf(t46238.now()); Value a2_25375 = element(t46239, 0.0); Value b_25376 = element(t46239, 1.0);
{
(void)({ const Value t46240 = c2_25315; ({ const Value t46241[] = {element(a2_25375, 0.0), element(a2_25375, 1.0)}; invoke(t46240, NM(187), SITE(29445), t46241, uint32_t(2)); }); });
(void)({ const Value t46242 = c2_25315; ({ const Value t46243[] = {element(b_25376, 0.0), element(b_25376, 1.0)}; invoke(t46242, NM(186), SITE(29446), t46243, uint32_t(2)); }); });
}
}
Value w_25334 = ({ const Value t46244[] = {Value((0.34 * m3_25333)), Value(0.8), Value(2.6)}; call(G.clamp4_256, undefined, t46244, uint32_t(3)); });
(void)({ const Value t46250 = ({ const Value t46245[] = {({ const Value t46246[] = {({ const Value t46247[] = {z_25308, ({ const Value t46248 = L3_25316; ({ const Value t46249[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t46248, NM(297), SITE(29447), t46249, uint32_t(1)); }); })}; call(tone3_25323, undefined, t46247, uint32_t(2)); }), get(L3_25316, NM(79), SITE(29448)), Value(0.25)}; call(mixc17_25318, undefined, t46246, uint32_t(3)); }), Value(0.95)}; call(css12_25317, undefined, t46245, uint32_t(2)); }); set(c2_25315, NM(179), t46250, SITE(29449)); t46250; });
(void)({ const Value t46251 = w_25334; set(c2_25315, NM(183), t46251, SITE(29450)); t46251; });
(void)({ const Value t46252 = c2_25315; invoke(t46252, NM(184), SITE(29451), nullptr, uint32_t(0)); });
if (less(z_25308, Value(200.0), 0)) {
{
(void)({ const Value t46254 = ({ const Value t46253[] = {get(K_25306, NM(49), SITE(29452)), Value(0.22)}; call(css12_25317, undefined, t46253, uint32_t(2)); }); set(c2_25315, NM(179), t46254, SITE(29453)); t46254; });
(void)({ const double t46255 = 0.7; set(c2_25315, NM(183), Value(t46255), SITE(29454)); t46255; });
(void)({ const Value t46256 = c2_25315; invoke(t46256, NM(184), SITE(29455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77415
Value w2912(const Call& c) { (void)c;     Value q2_25777 = c[0]; 
return ({ const Value t47128 = get(q2_25777, NM(1595), SITE(29989)); truthy(t47128) ? t47128 : Value(0.0); });
}
// dome3 79266
Value f2935(double y02_26032, double y12_26033, double k_26034, Value col_26035, Value P15_26010, double a2_26011, double w_26022, Value h4_26012, bool fine_26017) { Globals& G = *now_; 
return ({ const Value t47749 = P15_26010; ({ const Value t47750[] = {listed({listed({Value((a2_26011 - (w_26022 * k_26034))), Value((num(h4_26012) * y02_26032))}), listed({Value((a2_26011 - ((w_26022 * k_26034) * 0.96))), Value((num(h4_26012) * num(({ const Value t47751[] = {Value(y02_26032), Value(y12_26033), Value(0.5)}; call(G.mix3_257, undefined, t47751, uint32_t(3)); })))), Value((a2_26011 - ((w_26022 * k_26034) * 0.34))), Value((num(h4_26012) * num(({ const Value t47752[] = {Value(y02_26032), Value(y12_26033), Value(0.82)}; call(G.mix3_257, undefined, t47752, uint32_t(3)); }))))}), listed({Value((a2_26011 - (w_26022 * 0.035))), Value((num(h4_26012) * y12_26033))}), listed({Value((a2_26011 + (w_26022 * 0.035))), Value((num(h4_26012) * y12_26033))}), listed({Value((a2_26011 + ((w_26022 * k_26034) * 0.34))), Value((num(h4_26012) * num(({ const Value t47753[] = {Value(y02_26032), Value(y12_26033), Value(0.82)}; call(G.mix3_257, undefined, t47753, uint32_t(3)); }))))}), listed({Value((a2_26011 + ((w_26022 * k_26034) * 0.96))), Value((num(h4_26012) * num(({ const Value t47754[] = {Value(y02_26032), Value(y12_26033), Value(0.5)}; call(G.mix3_257, undefined, t47754, uint32_t(3)); })))), Value((a2_26011 + (w_26022 * k_26034))), Value((num(h4_26012) * y02_26032))})}), col_26035, Value(fine_26017)}; invoke(t47749, NM(513), SITE(30321), t47750, uint32_t(3)); }); });
}
// function 87760
Value w3109(const Call& c) { (void)c;   const Value c2_27613 = c.fn->held_()[0];   
return ({ const Value t51072 = c2_27613; invoke(t51072, NM(182), SITE(32176), nullptr, uint32_t(0)); });
}
// function 88019
Value w3126(const Call& c) { (void)c;   const Value w_27821 = c.fn->held_()[0];  Value __27850 = c[0]; Value e_27851 = c[1]; 
return listed({listed({Value(((num(e_27851) * num(w_27821)) / 16.0)), Value(4.2)}), listed({Value(((num(e_27851) * num(w_27821)) / 16.0)), Value(5.0)})});
}
// stop2 90996
Value f3153(Value k_28102, Value dir_28103, Value free4_28104, Value shut3_28066, Value q2_28069, Box* S37_28070, Value under14_28077) { 
return ({ const Value t52481 = shut3_28066; ({ const Value t52482[] = {made(SHAPE(487), {({ Value t52483 = element(get(q2_28069, NM(1622), SITE(32949)), k_28102); add(t52483, Value((num(dir_28103) * 1.2))); }), Value(0.0), Value(less(dir_28103, Value(0.0), 1)), Value(less(dir_28103, Value(0.0), 0)), free4_28104, made(SHAPE(140), {Value(function(w3154, "has", 1, {free4_28104, Value(reinterpret_cast<uint64_t>(S37_28070), 0), k_28102, under14_28077}, 2))})})}; invoke(t52481, NM(2), SITE(32950), t52482, uint32_t(1)); }); });
}
// tube5 92856
Value f3211(Value K_28510, Value Q6_28511, double z_28512, double H6_28513, Value o_28514) { Globals& G = *now_; if (missing(o_28514)) o_28514 = Value(object()); 
if (truthy(get(K_28510, NM(1632), SITE(33421)))) {
{
(void)({ const Value t53160 = K_28510; ({ const Value t53161[] = {TX(2189), made(SHAPE(496), {Value(z_28512), Value(H6_28513), ({ const Value t53162 = get(o_28514, NM(229), SITE(33422)); truthy(t53162) ? t53162 : Value(2.0); })})}; invoke(t53160, NM(1632), SITE(33423), t53161, uint32_t(2)); }); });
return undefined;
}
}
const Value t53163 = K_28510; needObject(t53163); Value c2_28515 = get(t53163, NM(160), SITE(33424)); Value f3_28516 = get(t53163, NM(202), SITE(33425)); Value dz_28517 = get(t53163, NM(314), SITE(33426)); Value time_28518 = get(t53163, NM(154), SITE(33427)); const Value t53165 = listOf(({ const Value t53164[] = {K_28510, Value(z_28512), Value(30.0)}; call(G.span3_3019, undefined, t53164, uint32_t(3)); })); Value x02_28519 = element(t53165, 0.0); Value x12_28520 = element(t53165, 1.0); double a2_28521 = Jmax(num(x02_28519), num(({ const Value t53166 = Q6_28511; ({ const Value t53167[] = {Value(z_28512)}; invoke(t53166, NM(126), SITE(33428), t53167, uint32_t(1)); }); }))); double b_28522 = Jmin(num(x12_28520), num(({ const Value t53168 = Q6_28511; ({ const Value t53169[] = {Value(z_28512)}; invoke(t53168, NM(127), SITE(33429), t53169, uint32_t(1)); }); })));
if ((b_28522 <= a2_28521)) {
return undefined;
}
double m3_28523 = (num(f3_28516) / num(add(Value(z_28512), dz_28517))); double G17_28524 = 46.0; Value st4_28527 = ({ const Value t53170 = K_28510; ({ const Value t53171[] = {({ const Value t53172 = get(K_28510, NM(192), SITE(33430)); ({ const Value t53173[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t53172, NM(297), SITE(33431), t53173, uint32_t(1)); }); }), get(get(K_28510, NM(192), SITE(33432)), NM(79), SITE(33433)), Value(0.15)}; invoke(t53170, NM(264), SITE(33434), t53171, uint32_t(3)); }); });
(void)({ const Value t53174 = c2_28515; invoke(t53174, NM(180), SITE(33435), nullptr, uint32_t(0)); });
{ double X_28534 = (std::ceil((a2_28521 / G17_28524)) * G17_28524);
for (; (X_28534 < b_28522); (void)(X_28534 = (X_28534 + G17_28524))) {
{
Value x_28535 = ({ const Value t53176 = K_28510; ({ const Value t53177[] = {Value(X_28534), Value(z_28512)}; invoke(t53176, NM(323), SITE(33436), t53177, uint32_t(2)); }); }); Value Y_28536 = ({ const Value t53178 = K_28510; ({ const Value t53179[] = {({ const Value t53180 = Q6_28511; ({ const Value t53181[] = {Value(X_28534)}; invoke(t53180, NM(392), SITE(33437), t53181, uint32_t(1)); }); }), Value(z_28512)}; invoke(t53178, NM(324), SITE(33438), t53179, uint32_t(2)); }); });
(void)({ const Value t53182 = c2_28515; ({ const Value t53183[] = {x_28535, f3212(X_28534, (-0.4), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53182, NM(187), SITE(33439), t53183, uint32_t(2)); }); });
(void)({ const Value t53184 = c2_28515; ({ const Value t53185[] = {x_28535, Y_28536}; invoke(t53184, NM(186), SITE(33440), t53185, uint32_t(2)); }); });
(void)({ const Value t53186 = c2_28515; ({ const Value t53187[] = {Value((num(x_28535) - (4.0 * m3_28523))), f3212(X_28534, (-0.4), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53186, NM(187), SITE(33441), t53187, uint32_t(2)); }); });
(void)({ const Value t53188 = c2_28515; ({ const Value t53189[] = {x_28535, f3212(X_28534, (-4.0), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53188, NM(186), SITE(33442), t53189, uint32_t(2)); }); });
(void)({ const Value t53190 = c2_28515; ({ const Value t53191[] = {add(x_28535, Value((4.0 * m3_28523))), f3212(X_28534, (-0.4), K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53190, NM(186), SITE(33443), t53191, uint32_t(2)); }); });
}
} }
(void)({ const Value t53194 = ({ const Value t53192 = K_28510; ({ const Value t53193[] = {st4_28527}; invoke(t53192, NM(263), SITE(33444), t53193, uint32_t(1)); }); }); set(c2_28515, NM(179), t53194, SITE(33445)); t53194; });
(void)({ const double t53195 = Jmax(1.0, (0.9 * m3_28523)); set(c2_28515, NM(183), Value(t53195), SITE(33446)); t53195; });
(void)({ const Value t53196 = c2_28515; invoke(t53196, NM(184), SITE(33447), nullptr, uint32_t(0)); });
(void)f3213(1.7, (4.4 * m3_28523), ({ const Value t53197 = K_28510; ({ const Value t53198[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_28510, NM(192), SITE(33448)), NM(224), SITE(33449))))))}; invoke(t53197, NM(263), SITE(33450), t53198, uint32_t(2)); }); }), c2_28515, K_28510, a2_28521, z_28512, G17_28524, b_28522, Q6_28511, H6_28513);
for (Walk t53199(({ const Value t53201[] = {Q6_28511, Value(z_28512), time_28518, ({ const Value t53202 = get(o_28514, NM(229), SITE(33453)); truthy(t53202) ? t53202 : Value(2.0); })}; call(G.tubesAt_3023, undefined, t53201, uint32_t(4)); })); t53199.next();) { const Value t53200 = t53199.now(); needObject(t53200); Value X_28537 = get(t53200, NM(114), SITE(33451)); Value d_28538 = get(t53200, NM(248), SITE(33452));
{
{ double e_28539 = 0.0;
for (; (e_28539 < 5.0); (e_28539 = (e_28539 + 1.0))) {
{
double xa_28540 = ((num(X_28537) - ((num(d_28538) * e_28539) * 13.4)) - 6.4); double xb_28541 = (xa_28540 + 12.8);
if (((xb_28541 < a2_28521) || (xa_28540 > b_28522))) {
continue;
}
Value p_28542 = ({ const Value t53204 = K_28510; ({ const Value t53205[] = {Value(Jmax(a2_28521, xa_28540)), Value(z_28512)}; invoke(t53204, NM(323), SITE(33454), t53205, uint32_t(2)); }); }); Value q2_28543 = ({ const Value t53206 = K_28510; ({ const Value t53207[] = {Value(Jmin(b_28522, xb_28541)), Value(z_28512)}; invoke(t53206, NM(323), SITE(33455), t53207, uint32_t(2)); }); }); Value Y_28544 = f3212(xa_28540, 0.2, K_28510, Q6_28511, H6_28513, z_28512);
(void)({ const Value t53214 = ({ const Value t53208 = K_28510; ({ const Value t53209[] = {({ const Value t53210 = K_28510; ({ const Value t53211[] = {({ const Value t53212 = get(K_28510, NM(192), SITE(33456)); ({ const Value t53213[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t53212, NM(297), SITE(33457), t53213, uint32_t(1)); }); }), G.WHITE19_3016, Value(0.2)}; invoke(t53210, NM(264), SITE(33458), t53211, uint32_t(3)); }); })}; invoke(t53208, NM(263), SITE(33459), t53209, uint32_t(1)); }); }); set(c2_28515, NM(27), t53214, SITE(33460)); t53214; });
(void)({ const Value t53215 = c2_28515; ({ const Value t53216[] = {p_28542, Value((num(Y_28544) - (3.0 * m3_28523))), Value((num(q2_28543) - num(p_28542))), Value((3.0 * m3_28523))}; invoke(t53215, NM(46), SITE(33461), t53216, uint32_t(4)); }); });
(void)({ const Value t53219 = ({ const Value t53217 = K_28510; ({ const Value t53218[] = {G.WARM20_2962, Value(0.95)}; invoke(t53217, NM(263), SITE(33462), t53218, uint32_t(2)); }); }); set(c2_28515, NM(27), t53219, SITE(33463)); t53219; });
(void)({ const Value t53220 = c2_28515; ({ const Value t53221[] = {add(p_28542, Value(1.0)), Value((num(Y_28544) - (2.3 * m3_28523))), Value(((num(q2_28543) - num(p_28542)) - 2.0)), Value((1.1 * m3_28523))}; invoke(t53220, NM(46), SITE(33464), t53221, uint32_t(4)); }); });
}
} }
}
}
(void)f3213(3.9, 0.9, ({ const Value t53222 = K_28510; ({ const Value t53223[] = {({ const Value t53224 = K_28510; ({ const Value t53225[] = {st4_28527, G.WHITE19_3016, Value(0.3)}; invoke(t53224, NM(264), SITE(33465), t53225, uint32_t(3)); }); }), Value(0.8)}; invoke(t53222, NM(263), SITE(33466), t53223, uint32_t(2)); }); }), c2_28515, K_28510, a2_28521, z_28512, G17_28524, b_28522, Q6_28511, H6_28513);
(void)f3213((-0.3), Jmax(1.0, (0.8 * m3_28523)), ({ const Value t53226 = K_28510; ({ const Value t53227[] = {st4_28527}; invoke(t53226, NM(263), SITE(33467), t53227, uint32_t(1)); }); }), c2_28515, K_28510, a2_28521, z_28512, G17_28524, b_28522, Q6_28511, H6_28513);
return undefined;
}
// function 93229
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const Value U2_28693 = c.fn->held_()[2]; const Value st4_28680 = c.fn->held_()[3]; const double C6_28771 = num(c.fn->held_()[4]); const Value r_28765 = c.fn->held_()[5]; const Value i_28764 = c.fn->held_()[6];   
return ({ Value t53791 = get(st4_28680, NM(34), SITE(33837)); f3176(K_28678, Q6_28679, U2_28693, t53791, C6_28771, 54.0, r_28765, i_28764, G.KIOSK_3043); });
}
// function 94265
Value w3368(const Call& c) { (void)c;     Value B13_29489 = c[0]; 
(void)({ const Value t55611 = B13_29489; ({ const Value t55612[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t55611, NM(113), SITE(34923), t55612, uint32_t(5)); }); });
(void)({ const Value t55613 = B13_29489; ({ const Value t55614[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t55613, NM(113), SITE(34924), t55614, uint32_t(6)); }); });
return undefined;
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
// rocket 96762
Value f3503(Value K_30544, Value P15_30545, Value x_30546, Value h4_30547, Value mat5_30548, Value o_30549) { Globals& G = *now_; if (missing(o_30549)) o_30549 = Value(object()); 
double w_30550 = (num(h4_30547) * 0.085);
(void)({ const Value t57791 = P15_30545; ({ const Value t57792[] = {listed({listed({Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.1))}), listed({Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.72))}), listed({Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.93)), x_30546, h4_30547}), listed({add(x_30546, Value(w_30550)), Value((num(h4_30547) * 0.93)), add(x_30546, Value(w_30550)), Value((num(h4_30547) * 0.72))}), listed({add(x_30546, Value(w_30550)), Value((num(h4_30547) * 0.1))})}), ({ const Value t57793[] = {({ const Value t57794 = get(o_30549, NM(6), SITE(36264)); truthy(t57794) ? t57794 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_30548, undefined, t57793, uint32_t(1)); })}; invoke(t57791, NM(513), SITE(36265), t57792, uint32_t(2)); }); });
for (Walk t57795(listed({Value((-1.0)), Value(1.0)})); t57795.next();) { Value s2_30551 = t57795.now();
{
(void)({ const Value t57796 = P15_30545; ({ const Value t57797[] = {listed({listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.3))}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 2.5))), Value((num(h4_30547) * 0.04))}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 2.5))), Value(0.0)}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 1.9))), Value(0.0)}), listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.12))})}), ({ const Value t57798[] = {({ const Value t57799 = get(o_30549, NM(1665), SITE(36266)); truthy(t57799) ? t57799 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30548, undefined, t57798, uint32_t(1)); })}; invoke(t57796, NM(275), SITE(36267), t57797, uint32_t(2)); }); });
(void)({ const Value t57800 = P15_30545; ({ const Value t57801[] = {listed({listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.8))}), listed({add(x_30546, Value(((num(s2_30551) * w_30550) * 1.7))), Value((num(h4_30547) * 0.72))}), listed({add(x_30546, Value((num(s2_30551) * w_30550))), Value((num(h4_30547) * 0.7))})}), ({ const Value t57802[] = {({ const Value t57803 = get(o_30549, NM(1665), SITE(36268)); truthy(t57803) ? t57803 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30548, undefined, t57802, uint32_t(1)); })}; invoke(t57800, NM(275), SITE(36269), t57801, uint32_t(2)); }); });
}
}
(void)({ const Value t57804 = P15_30545; ({ const Value t57805[] = {Value((num(x_30546) - w_30550)), Value((num(h4_30547) * 0.46)), Value((2.0 * w_30550)), Value((num(h4_30547) * 0.04)), ({ const Value t57806[] = {({ const Value t57807 = get(o_30549, NM(1665), SITE(36270)); truthy(t57807) ? t57807 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30548, undefined, t57806, uint32_t(1)); }), Value(false)}; invoke(t57804, NM(113), SITE(36271), t57805, uint32_t(6)); }); });
for (Walk t57808(listed({Value(0.56), Value(0.64)})); t57808.next();) { Value y_30552 = t57808.now();
(void)({ const Value t57809 = P15_30545; ({ const Value t57810[] = {x_30546, Value((num(h4_30547) * num(y_30552))), Value((w_30550 * 0.3)), ({ const Value t57811 = K_30544; ({ const Value t57812[] = {({ const Value t57813 = K_30544; ({ const Value t57814[] = {({ const Value t57815 = mat5_30548; ({ const Value t57816[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t57815, NM(1664), SITE(36272), t57816, uint32_t(1)); }); }), G.WARM23_3165, Value((0.8 * num(get(get(K_30544, NM(192), SITE(36273)), NM(224), SITE(36274)))))}; invoke(t57813, NM(264), SITE(36275), t57814, uint32_t(3)); }); })}; invoke(t57811, NM(263), SITE(36276), t57812, uint32_t(1)); }); }), Value(true)}; invoke(t57809, NM(262), SITE(36277), t57810, uint32_t(5)); }); });
}
(void)({ const Value t57817 = P15_30545; ({ const Value t57818[] = {listed({listed({Value((num(x_30546) - (w_30550 * 0.6))), Value((num(h4_30547) * 0.1))}), listed({add(x_30546, Value((w_30550 * 0.6))), Value((num(h4_30547) * 0.1))}), listed({add(x_30546, Value((w_30550 * 0.8))), Value((num(h4_30547) * 0.04))}), listed({Value((num(x_30546) - (w_30550 * 0.8))), Value((num(h4_30547) * 0.04))})}), ({ const Value t57819[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_30548, undefined, t57819, uint32_t(1)); })}; invoke(t57817, NM(275), SITE(36278), t57818, uint32_t(2)); }); });
return undefined;
}
// street5 98552
Value f3562(Value K_31007, double Z6_31008, double G17_31009, Value looks_31010, Value draw4_31011, Value o_31012) { Globals& G = *now_; if (missing(o_31012)) o_31012 = Value(object()); 
const Value t58728 = K_31007; needObject(t58728); Value world_31013 = get(t58728, NM(150), SITE(36816)); Value box10_31014 = get(t58728, NM(113), SITE(36817)); Value right_31015 = get(t58728, NM(327), SITE(36818)); Value PX_31016 = get(t58728, NM(323), SITE(36819)); Value PY_31017 = get(t58728, NM(324), SITE(36820)); Value f3_31018 = get(t58728, NM(202), SITE(36821)); Value dz_31019 = get(t58728, NM(314), SITE(36822)); Value s2_31020 = get(t58728, NM(78), SITE(36823)); Value around2_31021 = get(t58728, NM(218), SITE(36824)); Value clearOf_31022 = get(t58728, NM(332), SITE(36825)); Value c2_31023 = get(t58728, NM(160), SITE(36826)); double m3_31024 = (num(f3_31018) / num(add(Value(Z6_31008), dz_31019))); double a2_31025 = (std::floor(((num(s2_31020) - ((({ Value t58730 = ({ const Value t58729[] = {s2_31020, Value(Z6_31008)}; call(PX_31016, undefined, t58729, uint32_t(2)); }); (num(t58730) - num(get(box10_31014, NM(7), SITE(36827)))); }) + 30.0) / m3_31024)) / G17_31009)) - 1.0); double b_31026 = std::ceil((num(add(s2_31020, Value((((num(right_31015) - num(({ const Value t58731[] = {s2_31020, Value(Z6_31008)}; call(PX_31016, undefined, t58731, uint32_t(2)); }))) + 30.0) / m3_31024)))) / G17_31009)); Value ink2_31027 = ({ const Value t58732 = K_31007; ({ const Value t58733[] = {get(K_31007, NM(49), SITE(36828)), Value(0.5)}; invoke(t58732, NM(263), SITE(36829), t58733, uint32_t(2)); }); }); Value B13_31028 = get(get(get(K_31007, NM(150), SITE(36830)), NM(79), SITE(36831)), NM(1118), SITE(36832)); Value sights9_31029 = ({ const Value t58734 = around2_31021; ({ const Value t58735[] = {Value(function(w3563, "", 1, {}, 2))}; invoke(t58734, NM(53), SITE(36833), t58735, uint32_t(1)); }); });
(void)({ const double t58736 = 0.8; set(c2_31023, NM(183), Value(t58736), SITE(36834)); t58736; });
for (Walk t58737(({ const Value t58740 = ({ const Value t58738 = global(NM(175), SITE(36835)); ({ const Value t58739[] = {made(SHAPE(12), {Value(((b_31026 - a2_31025) + 1.0))}), Value(function(w3564, "", 2, {Value(a2_31025)}, 2))}; invoke(t58738, NM(131), SITE(36836), t58739, uint32_t(2)); }); }); ({ const Value t58741[] = {Value(function(w3565, "", 2, {Value(G17_31009), s2_31020}, 2))}; invoke(t58740, NM(68), SITE(36837), t58741, uint32_t(1)); }); })); t58737.next();) { Value i_31035 = t58737.now();
{
double X_31036 = (num(i_31035) * G17_31009); double mid5_31037 = (X_31036 + (G17_31009 / 2.0)); Value l_31038 = ({ const Value t58742[] = {K_31007, Value(mid5_31037)}; call(G.lookAt2_3299, undefined, t58742, uint32_t(2)); });
if (truthy(({ const Value t58755 = ({ const bool t58749 = ((!truthy(l_31038) || !truthy(({ const Value t58743 = looks_31010; ({ const Value t58744[] = {get(l_31038, NM(122), SITE(36838))}; invoke(t58743, NM(306), SITE(36839), t58744, uint32_t(1)); }); }))) || !truthy(({ const Value t58745[] = {Value(mid5_31037), Value(((G17_31009 / 2.0) + 9.0))}; call(clearOf_31022, undefined, t58745, uint32_t(2)); }))); t58749 ? Value(t58749) : ({ const bool t58748 = !truthy(get(o_31012, NM(300), SITE(36840))); !t58748 ? Value(t58748) : ({ const Value t58746 = sights9_31029; ({ const Value t58747[] = {Value(function(w3566, "", 1, {Value(mid5_31037), B13_31028, Value(G17_31009)}, 2))}; invoke(t58746, NM(56), SITE(36841), t58747, uint32_t(1)); }); }); }); }); truthy(t58755) ? t58755 : ({ Value t58751; t58751 = ({ const Value t58752 = o_31012; const Value t58753 = get(t58752, NM(1671), SITE(36842)); if (t58753.none()) goto L58750; ({ const Value t58754[] = {Value(mid5_31037), l_31038}; call(t58753, t58752, t58754, uint32_t(2)); }); }); L58750: t58751; }); }))) {
continue;
}
Value H6_31039 = ((Z6_31008 < 52.0) ? ({ const Value t58756 = world_31013; ({ const Value t58757[] = {Value(mid5_31037)}; invoke(t58756, NM(42), SITE(36843), t58757, uint32_t(1)); }); }) : Value(({ Value t58762 = ({ const Value t58758 = world_31013; ({ const Value t58759[] = {Value(mid5_31037)}; invoke(t58758, NM(42), SITE(36844), t58759, uint32_t(1)); }); }); Jmin(num(t58762), num(add(({ const Value t58760 = get(K_31007, NM(79), SITE(36845)); ({ const Value t58761[] = {Value(mid5_31037), Value(Z6_31008)}; invoke(t58760, NM(54), SITE(36846), t58761, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t58763[] = {K_31007, ({ const Value t58764[] = {K_31007, ({ const Value t58765[] = {Value(X_31036), Value(Z6_31008)}; call(PX_31016, undefined, t58765, uint32_t(2)); }), add(({ const Value t58766[] = {H6_31039, Value(Z6_31008)}; call(PY_31017, undefined, t58766, uint32_t(2)); }), Value(1.0)), Value(m3_31024), ink2_31027}; call(G.pen6_3233, undefined, t58764, uint32_t(5)); }), Value(function(w3567, "", 1, {world_31013, Value(Z6_31008), i_31035}, 2)), i_31035, Value(G17_31009), Value(X_31036), l_31038}; call(draw4_31011, undefined, t58763, uint32_t(7)); });
}
}
return undefined;
}
// baybridge 98878
Value f3589(Value K_31236, Value X_31237, double D10_31238) { Globals& G = *now_; if (missing(D10_31238)) D10_31238 = 960.0; 
const Value t59192 = K_31236; needObject(t59192); Value L3_31239 = get(t59192, NM(192), SITE(37145)); Value mixc17_31240 = get(t59192, NM(264), SITE(37146)); Value css12_31241 = get(t59192, NM(263), SITE(37147)); Value tone3_31242 = get(t59192, NM(313), SITE(37148)); double m3_31243 = ({ Value t59193 = get(K_31236, NM(202), SITE(37149)); (num(t59193) / num(add(Value(D10_31238), get(K_31236, NM(314), SITE(37150))))); }); Value x_31244 = ({ const Value t59194 = K_31236; ({ const Value t59195[] = {X_31237, Value(D10_31238)}; invoke(t59194, NM(323), SITE(37151), t59195, uint32_t(2)); }); }); double W9_31245 = 760.0;
if ((less(x_31244, Value((num(get(get(K_31236, NM(113), SITE(37152)), NM(7), SITE(37153))) - (W9_31245 * m3_31243))), 0) || less(x_31244, add(get(K_31236, NM(327), SITE(37154)), Value((W9_31245 * m3_31243))), 1))) {
return undefined;
}
Value n3_31246 = ({ const Value t59196[] = {K_31236}; call(G.eve3_3242, undefined, t59196, uint32_t(1)); }); double dim15_31247 = (0.3 * (1.0 - num(get(L3_31239, NM(293), SITE(37155))))); Value pale2_31248 = ({ const Value t59197[] = {({ const Value t59198[] = {({ const Value t59199[] = {({ const Value t59200[] = {Value(D10_31238), ({ const Value t59201 = L3_31239; ({ const Value t59202[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t59201, NM(297), SITE(37156), t59202, uint32_t(1)); }); })}; call(tone3_31242, undefined, t59200, uint32_t(2)); }), get(L3_31239, NM(79), SITE(37157)), Value(dim15_31247)}; call(mixc17_31240, undefined, t59199, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_31246)))}; call(mixc17_31240, undefined, t59198, uint32_t(3)); })}; call(css12_31241, undefined, t59197, uint32_t(1)); }); Value steel_31249 = ({ const Value t59203[] = {({ const Value t59204[] = {({ const Value t59205[] = {({ const Value t59206[] = {Value(D10_31238), ({ const Value t59207 = L3_31239; ({ const Value t59208[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t59207, NM(297), SITE(37158), t59208, uint32_t(1)); }); })}; call(tone3_31242, undefined, t59206, uint32_t(2)); }), get(L3_31239, NM(79), SITE(37159)), Value(dim15_31247)}; call(mixc17_31240, undefined, t59205, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_31246)))}; call(mixc17_31240, undefined, t59204, uint32_t(3)); })}; call(css12_31241, undefined, t59203, uint32_t(1)); }); Value P15_31250 = ({ const Value t59209[] = {K_31236, x_31244, ({ const Value t59210 = K_31236; ({ const Value t59211[] = {Value(0.0), Value(D10_31238)}; invoke(t59210, NM(324), SITE(37160), t59211, uint32_t(2)); }); }), Value(m3_31243), TX(382)}; call(G.pen6_3233, undefined, t59209, uint32_t(5)); }); double T5_31251 = 285.0; Value cab3_31252 = Value(array()); Value han_31253 = Value(array()); Value beads_31254 = Value(array());
{ double a2_31259 = (-399.0);
for (; (a2_31259 <= 399.0); (void)(a2_31259 = (a2_31259 + 14.25))) {
{
(void)({ const Value t59213 = cab3_31252; ({ const Value t59214[] = {listed({Value(a2_31259), f3590(a2_31259, T5_31251)})}; invoke(t59213, NM(2), SITE(37161), t59214, uint32_t(1)); }); });
if ((std::fabs(a2_31259) < 392.0)) {
{
(void)({ const Value t59215 = han_31253; ({ const Value t59216[] = {listed({listed({Value(a2_31259), f3590(a2_31259, T5_31251)}), listed({Value(a2_31259), Value(55.0)})})}; invoke(t59215, NM(2), SITE(37162), t59216, uint32_t(1)); }); });
(void)({ const Value t59217 = beads_31254; ({ const Value t59218[] = {listed({Value(a2_31259), f3590(a2_31259, T5_31251)})}; invoke(t59217, NM(2), SITE(37163), t59218, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t59219 = P15_31250; ({ const Value t59220[] = {listed({listed({Value((-W9_31245)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_31245), Value(4.0)}), listed({Value(W9_31245), Value(0.0)}), listed({Value((W9_31245 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_31245) + 40.0)), Value(0.0)}), listed({Value((-W9_31245)), Value(0.0)})}), steel_31249, Value(false)}; invoke(t59219, NM(275), SITE(37164), t59220, uint32_t(3)); }); });
(void)({ const Value t59221 = P15_31250; ({ const Value t59222[] = {listed({listed({listed({Value((-W9_31245)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_31245), Value(8.0)})})}), pale2_31248, Value(Jmax(1.0, (3.0 * m3_31243)))}; invoke(t59221, NM(276), SITE(37165), t59222, uint32_t(3)); }); });
{ double a2_31260 = ((-W9_31245) + 90.0);
for (; (a2_31260 < W9_31245); (void)(a2_31260 = (a2_31260 + 60.0))) {
if ((std::fabs(a2_31260) > 405.0)) {
(void)({ const Value t59224 = P15_31250; ({ const Value t59225[] = {Value((a2_31260 - 3.0)), Value(0.0), Value(6.0), ({ const Value t59226[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_31260) - 399.0) / (W9_31245 - 399.0)))}; call(G.mix3_257, undefined, t59226, uint32_t(3)); }), steel_31249, Value(false)}; invoke(t59224, NM(113), SITE(37166), t59225, uint32_t(6)); }); });
}
} }
Value tr_31256 = Value(array());
{ double a2_31261 = (-399.0);
for (; (a2_31261 < 399.0); (void)(a2_31261 = (a2_31261 + 14.25))) {
(void)({ const Value t59228 = tr_31256; ({ const Value t59229[] = {listed({listed({Value(a2_31261), Value(44.0)}), listed({Value((a2_31261 + 7.0)), Value(52.0)}), listed({Value((a2_31261 + 14.25)), Value(44.0)})})}; invoke(t59228, NM(2), SITE(37167), t59229, uint32_t(1)); }); });
} }
(void)({ const Value t59230 = P15_31250; ({ const Value t59231[] = {tr_31256, ({ const Value t59232[] = {({ const Value t59233[] = {get(L3_31239, NM(79), SITE(37168)), get(L3_31239, NM(303), SITE(37169)), Value(0.4)}; call(mixc17_31240, undefined, t59233, uint32_t(3)); }), Value(0.5)}; call(css12_31241, undefined, t59232, uint32_t(2)); }), Value(0.5)}; invoke(t59230, NM(276), SITE(37170), t59231, uint32_t(3)); }); });
(void)({ const Value t59234 = P15_31250; ({ const Value t59235[] = {han_31253, pale2_31248, Value(0.45)}; invoke(t59234, NM(276), SITE(37171), t59235, uint32_t(3)); }); });
(void)({ const Value t59236 = P15_31250; ({ const Value t59237[] = {listed({cab3_31252}), pale2_31248, Value(Jmax(1.0, (2.2 * m3_31243)))}; invoke(t59236, NM(276), SITE(37172), t59237, uint32_t(3)); }); });
for (Walk t59238(listed({Value((-1.0)), Value(1.0)})); t59238.next();) { Value d_31262 = t59238.now();
{
(void)({ const Value t59239 = P15_31250; ({ const Value t59240[] = {listed({listed({Value(((num(d_31262) * T5_31251) - 9.0)), Value(0.0)}), listed({Value(((num(d_31262) * T5_31251) - 5.0)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) - 1.6)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) - 3.6)), Value(0.0)})}), pale2_31248, Value(false)}; invoke(t59239, NM(275), SITE(37173), t59240, uint32_t(3)); }); });
(void)({ const Value t59241 = P15_31250; ({ const Value t59242[] = {listed({listed({Value(((num(d_31262) * T5_31251) + 9.0)), Value(0.0)}), listed({Value(((num(d_31262) * T5_31251) + 5.0)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) + 1.6)), Value(126.0)}), listed({Value(((num(d_31262) * T5_31251) + 3.6)), Value(0.0)})}), pale2_31248, Value(false)}; invoke(t59241, NM(275), SITE(37174), t59242, uint32_t(3)); }); });
for (Walk t59243(listed({Value(62.0), Value(96.0), Value(118.0)})); t59243.next();) { Value h4_31263 = t59243.now();
(void)({ const Value t59244 = P15_31250; ({ const Value t59245[] = {Value(((num(d_31262) * T5_31251) - 6.0)), h4_31263, Value(12.0), Value(4.0), pale2_31248, Value(false)}; invoke(t59244, NM(113), SITE(37175), t59245, uint32_t(6)); }); });
}
(void)({ const Value t59246 = P15_31250; ({ const Value t59247[] = {Value(((num(d_31262) * T5_31251) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_31249, Value(false)}; invoke(t59246, NM(113), SITE(37176), t59247, uint32_t(6)); }); });
}
}
if (less(n3_31246, Value(0.03), 1)) {
{
Value d_31264 = ({ const Value t59248[] = {K_31236}; call(G.dayOf2_3230, undefined, t59248, uint32_t(1)); }); Value q2_31265 = ((less(d_31264, Value(80.0), 1) && less(d_31264, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_31266 = ({ Value t59250 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t59250, Jmod(std::floor((num(({ const Value t59249[] = {K_31236}; call(G.hourOf_3231, undefined, t59249, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t59251[] = {K_31236, P15_31250, ({ const Value t59252 = beads_31254; ({ const Value t59253[] = {Value(function(w3591, "", 2, {}, 2))}; invoke(t59252, NM(53), SITE(37177), t59253, uint32_t(1)); }); }), ((less(d_31264, Value(334.0), 1) || less(d_31264, Value(6.0), 0)) ? q22_31266 : q2_31265), n3_31246, Value(1.1)}; call(G.lampRow_2569, undefined, t59251, uint32_t(6)); });
const Value t59254 = K_31236; needObject(t59254); Value c2_31267 = get(t59254, NM(160), SITE(37178));
(void)({ const Value t59256 = ({ const Value t59255[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_31246)))}; call(css12_31241, undefined, t59255, uint32_t(2)); }); set(c2_31267, NM(27), t59256, SITE(37179)); t59256; });
{ double e_31270 = 0.0;
for (; (e_31270 < 26.0); (e_31270 = (e_31270 + 1.0))) {
{
double u_31271 = (Jmod((Jmod(({ double t59261 = ({ double t59259 = ({ Value t59258 = get(K_31236, NM(154), SITE(37180)); (num(t59258) * (truthy(double(i32(e_31270) & i32(1.0))) ? 17.0 : (-15.0))); }); (t59259 + (e_31270 * 61.0)); }); (t59261 + (9.0 * num(({ const Value t59260[] = {Value(4.0), Value(e_31270)}; call(G.hash_260, undefined, t59260, uint32_t(2)); })))); }), (2.0 * W9_31245)) + (2.0 * W9_31245)), (2.0 * W9_31245)) - W9_31245);
(void)({ const Value t59265 = ({ const Value t59262[] = {(truthy(double(i32(e_31270) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t59264 = (0.85 * num(n3_31246)); (t59264 * num(({ const Value t59263[] = {Value(((W9_31245 - std::fabs(u_31271)) / 80.0))}; call(G.clamp4_256, undefined, t59263, uint32_t(1)); }))); }))}; call(css12_31241, undefined, t59262, uint32_t(2)); }); set(c2_31267, NM(27), t59265, SITE(37181)); t59265; });
(void)({ const Value t59266 = c2_31267; ({ const Value t59267[] = {({ const Value t59268 = P15_31250; ({ const Value t59269[] = {Value(u_31271)}; invoke(t59268, NM(114), SITE(37182), t59269, uint32_t(1)); }); }), Value((num(({ const Value t59270 = P15_31250; ({ const Value t59271[] = {({ const Value t59272[] = {Value(54.0), Value(10.0), ({ const Value t59273[] = {Value(std::fabs(u_31271)), Value(399.0), Value(W9_31245)}; call(G.ease_259, undefined, t59273, uint32_t(3)); })}; call(G.mix3_257, undefined, t59272, uint32_t(3)); })}; invoke(t59270, NM(271), SITE(37183), t59271, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t59266, NM(46), SITE(37184), t59267, uint32_t(4)); }); });
}
} }
for (Walk t59274(listed({Value((-1.0)), Value(1.0)})); t59274.next();) { Value e_31272 = t59274.now();
{
(void)({ const Value t59275[] = {K_31236, ({ const Value t59276 = P15_31250; ({ const Value t59277[] = {Value((num(e_31272) * T5_31251))}; invoke(t59276, NM(114), SITE(37185), t59277, uint32_t(1)); }); }), ({ const Value t59278 = P15_31250; ({ const Value t59279[] = {Value(90.0)}; invoke(t59278, NM(271), SITE(37186), t59279, uint32_t(1)); }); }), Value((60.0 * m3_31243)), G.WHITE24_3222, Value((0.3 * num(n3_31246)))}; call(G.glow3_2514, undefined, t59275, uint32_t(6)); });
(void)({ const Value t59280[] = {K_31236, ({ const Value t59281 = P15_31250; ({ const Value t59282[] = {Value((num(e_31272) * T5_31251))}; invoke(t59281, NM(114), SITE(37187), t59282, uint32_t(1)); }); }), ({ const Value t59283 = K_31236; ({ const Value t59284[] = {Value(0.0), Value(D10_31238)}; invoke(t59283, NM(324), SITE(37188), t59284, uint32_t(2)); }); }), Value((12.0 * m3_31243)), Value(26.0), G.WHITE24_3222, Value((0.3 * num(n3_31246)))}; call(G.mirror6_3317, undefined, t59280, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 98947
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double w_31276 = num(c.fn->held_()[1]); const Value s2_31278 = c.fn->held_()[2];  Value K2_31296 = c[0]; Value P16_31297 = c[1]; 
return ({ const Value t59492[] = {K2_31296, P16_31297, add(a2_31275, Value((w_31276 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t59493[] = {listed({TX(2313), TX(2291), TX(2314)}), ({ const Value t59494[] = {s2_31278, Value(9.0)}; call(G.hash_260, undefined, t59494, uint32_t(2)); })}; call(G.pickOf3_3297, undefined, t59493, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3255, undefined, t59492, uint32_t(10)); });
}
// flats_ 99084
Value f3608(Value K_31390, Value P15_31391, Value a2_31392, Value w_31393, Value s2_31394, Value X_31395, Value fl_31396, Value Z6_31397) { Globals& G = *now_; if (missing(Z6_31397)) Z6_31397 = Value(G.FZ_3295); 
const Value t59641 = K_31390; needObject(t59641); Value L3_31398 = get(t59641, NM(192), SITE(37297)); Value f3_31399 = ({ const Value t59642[] = {K_31390}; call(G.near6_2510, undefined, t59642, uint32_t(1)); }); double h4_31401 = 2.95; double g_31402 = 3.6; double top3_31403 = (g_31402 + (num(fl_31396) * h4_31401)); Value ti_31404 = ({ Value t59643 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t59643, double(i32((num(f3609(1.0, s2_31394)) * 5.0)) | i32(0.0))); }); double n3_31405 = Jmax(2.0, double(i32((num(w_31393) / 3.4)) | i32(0.0))); bool fine_31406 = ((less(get(get(K_31390, NM(151), SITE(37298)), NM(134), SITE(37299)), Value(0.05), 0) && less(get(L3_31398, NM(293), SITE(37300)), Value(0.4), 1)) && less(({ const Value t59644[] = {K_31390}; call(G.hourOf_3231, undefined, t59644, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t59645[] = {K_31390, P15_31391, X_31395, a2_31392, w_31393, Value(top3_31403), Z6_31397, Value(11.0), ({ const Value t59646[] = {({ const Value t59647 = ti_31404; ({ const Value t59648[] = {Value(function(w3610, "", 1, {}, 2))}; invoke(t59647, NM(16), SITE(37301), t59648, uint32_t(1)); }); })}; call(f3_31399, undefined, t59646, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59645, uint32_t(9)); });
(void)({ const Value t59649 = P15_31391; ({ const Value t59650[] = {a2_31392, Value(0.0), w_31393, Value(top3_31403), ({ const Value t59651[] = {ti_31404}; call(f3_31399, undefined, t59651, uint32_t(1)); })}; invoke(t59649, NM(113), SITE(37302), t59650, uint32_t(5)); }); });
(void)({ const Value t59652[] = {K_31390, P15_31391, add(a2_31392, Value(0.2)), Value(g_31402), Value((num(w_31393) - 0.4)), Value((num(fl_31396) * h4_31401)), Value((n3_31405 * 2.0)), fl_31396, s2_31394, made(SHAPE(558), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3249, undefined, t59652, uint32_t(10)); });
Value rail3_31407 = ({ const Value t59653[] = {({ const Value t59654 = ti_31404; ({ const Value t59655[] = {Value(function(w3611, "", 1, {}, 2))}; invoke(t59654, NM(16), SITE(37303), t59655, uint32_t(1)); }); })}; call(f3_31399, undefined, t59653, uint32_t(1)); });
{ double e_31411 = 0.0;
for (; less(Value(e_31411), fl_31396, 0); (e_31411 = (e_31411 + 1.0))) {
{
(void)({ const Value t59657 = P15_31391; ({ const Value t59658[] = {add(a2_31392, Value(0.1)), Value(((g_31402 + (e_31411 * h4_31401)) + 0.08)), Value((num(w_31393) - 0.2)), Value(0.92), rail3_31407, Value(false)}; invoke(t59657, NM(113), SITE(37304), t59658, uint32_t(6)); }); });
if (less(get(P15_31391, NM(265), SITE(37305)), Value(5.0), 1)) {
{ double k_31412 = 0.0;
for (; (k_31412 < n3_31405); (k_31412 = (k_31412 + 1.0))) {
{
Value v_31413 = ({ const Value t59660[] = {s2_31394, Value(e_31411), Value((k_31412 + 9.0))}; call(G.hash_260, undefined, t59660, uint32_t(3)); });
if ((fine_31406 && less(v_31413, Value(0.22), 0))) {
(void)({ const Value t59661 = P15_31391; ({ const Value t59662[] = {({ Value t59663 = add(a2_31392, Value(0.4)); add(t59663, Value(((k_31412 * num(w_31393)) / n3_31405))); }), Value(((g_31402 + (e_31411 * h4_31401)) + 0.2)), Value(((num(w_31393) / n3_31405) * 0.5)), Value(0.9), ({ const Value t59664[] = {({ const Value t59665[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_31413) * 4.5))}; call(G.pickOf3_3297, undefined, t59665, uint32_t(2)); })}; call(f3_31399, undefined, t59664, uint32_t(1)); }), Value(false)}; invoke(t59661, NM(113), SITE(37306), t59662, uint32_t(6)); }); });
} else {
if (less(v_31413, Value(0.8), 1)) {
(void)({ const Value t59666 = P15_31391; ({ const Value t59667[] = {({ Value t59668 = add(a2_31392, Value(0.3)); add(t59668, Value((((k_31412 + 0.6) * num(w_31393)) / n3_31405))); }), Value(((g_31402 + (e_31411 * h4_31401)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t59669[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_31399, undefined, t59669, uint32_t(1)); }), Value(false)}; invoke(t59666, NM(113), SITE(37307), t59667, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t59670 = P15_31391; ({ const Value t59671[] = {({ const Value t59674 = ({ const Value t59672 = global(NM(175), SITE(37308)); ({ const Value t59673[] = {made(SHAPE(12), {Value((n3_31405 + 1.0))}), Value(function(w3612, "", 2, {a2_31392, w_31393, Value(n3_31405), Value(g_31402), Value(top3_31403)}, 2))}; invoke(t59672, NM(131), SITE(37309), t59673, uint32_t(2)); }); }); ({ const Value t59675[] = {({ const Value t59676 = global(NM(175), SITE(37310)); ({ const Value t59677[] = {made(SHAPE(12), {fl_31396}), Value(function(w3613, "", 2, {a2_31392, Value(g_31402), Value(h4_31401), w_31393}, 2))}; invoke(t59676, NM(131), SITE(37311), t59677, uint32_t(2)); }); })}; invoke(t59674, NM(413), SITE(37312), t59675, uint32_t(1)); }); }), ({ const Value t59678[] = {K_31390, Value(0.22)}; call(G.shade7_3250, undefined, t59678, uint32_t(2)); }), Value(0.7)}; invoke(t59670, NM(276), SITE(37313), t59671, uint32_t(3)); }); });
(void)({ const Value t59679 = P15_31391; ({ const Value t59680[] = {Value((num(a2_31392) - 0.05)), Value(top3_31403), add(w_31393, Value(0.1)), Value(0.5), ({ const Value t59681[] = {({ const Value t59682 = ti_31404; ({ const Value t59683[] = {Value(function(w3614, "", 1, {}, 2))}; invoke(t59682, NM(16), SITE(37314), t59683, uint32_t(1)); }); })}; call(f3_31399, undefined, t59681, uint32_t(1)); })}; invoke(t59679, NM(113), SITE(37315), t59680, uint32_t(5)); }); });
if (less(f3609(2.0, s2_31394), Value(0.5), 0)) {
(void)({ const Value t59684 = P15_31391; ({ const Value t59685[] = {add(a2_31392, Value((num(w_31393) * 0.3))), Value((top3_31403 + 0.5)), Value(2.6), Value(2.1), ({ const Value t59686[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_31399, undefined, t59686, uint32_t(1)); })}; invoke(t59684, NM(113), SITE(37316), t59685, uint32_t(5)); }); });
}
if (less(f3609(3.0, s2_31394), Value(0.5), 0)) {
{
(void)({ Value t59687 = add(a2_31392, Value(0.2)); double t59688 = (num(w_31393) * 0.5); f3592(K_31390, P15_31391, t59687, t59688, g_31402, add(s2_31394, Value(5.0)), X_31395, undefined); });
(void)({ const Value t59689 = P15_31391; ({ const Value t59690[] = {add(a2_31392, Value((num(w_31393) * 0.56))), Value(0.0), Value((num(w_31393) * 0.4)), Value((g_31402 - 0.6)), ({ const Value t59691 = K_31390; ({ const Value t59692[] = {({ const Value t59693 = K_31390; ({ const Value t59694[] = {({ const Value t59695 = L3_31398; ({ const Value t59696[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t59695, NM(297), SITE(37317), t59696, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t59697[] = {K_31390}; call(G.eve3_3242, undefined, t59697, uint32_t(1)); }))))}; invoke(t59693, NM(264), SITE(37318), t59694, uint32_t(3)); }); })}; invoke(t59691, NM(263), SITE(37319), t59692, uint32_t(1)); }); })}; invoke(t59689, NM(113), SITE(37320), t59690, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59698 = P15_31391; ({ const Value t59699[] = {add(a2_31392, Value(0.2)), Value(0.0), Value((num(w_31393) - 0.4)), Value((g_31402 - 0.3)), ({ const Value t59700[] = {({ const Value t59701 = ti_31404; ({ const Value t59702[] = {Value(function(w3615, "", 1, {}, 2))}; invoke(t59701, NM(16), SITE(37321), t59702, uint32_t(1)); }); })}; call(f3_31399, undefined, t59700, uint32_t(1)); })}; invoke(t59698, NM(113), SITE(37322), t59699, uint32_t(5)); }); });
(void)({ const Value t59703 = P15_31391; ({ const Value t59704[] = {add(a2_31392, Value((num(w_31393) * 0.4))), Value(0.0), Value((num(w_31393) * 0.2)), Value(2.5), ({ const Value t59705 = K_31390; ({ const Value t59706[] = {({ const Value t59707 = K_31390; ({ const Value t59708[] = {({ const Value t59709 = L3_31398; ({ const Value t59710[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59709, NM(297), SITE(37323), t59710, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t59711[] = {K_31390}; call(G.eve3_3242, undefined, t59711, uint32_t(1)); }))))}; invoke(t59707, NM(264), SITE(37324), t59708, uint32_t(3)); }); })}; invoke(t59705, NM(263), SITE(37325), t59706, uint32_t(1)); }); })}; invoke(t59703, NM(113), SITE(37326), t59704, uint32_t(5)); }); });
{ double e_31420 = 0.0;
for (; (e_31420 < 3.0); (e_31420 = (e_31420 + 1.0))) {
(void)({ const Value t59713 = P15_31391; ({ const Value t59714[] = {({ const Value t59715[] = {Value(({ double t59716 = (num(s2_31394) * 3.0); (t59716 + e_31420); })), add(a2_31392, Value((num(w_31393) * (0.1 + (0.12 * e_31420))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t59715, uint32_t(7)); }), ({ const Value t59717[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_31399, undefined, t59717, uint32_t(1)); }), Value(false)}; invoke(t59713, NM(275), SITE(37327), t59714, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3608(const Call& c) { (void)c;  return Value(f3608(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// dome2 99657
Value f3674(Value K_31817, Value on13_31818) { Globals& G = *now_; 
const Value t60749 = K_31817; needObject(t60749); Value c2_31819 = get(t60749, NM(160), SITE(37799)); Value L3_31820 = get(t60749, NM(192), SITE(37800)); double a2_31821 = ({ double t60753 = ({ Value t60751 = get(L3_31820, NM(224), SITE(37801)); (num(t60751) * num(({ const Value t60750[] = {on13_31818}; call(G.clamp4_256, undefined, t60750, uint32_t(1)); }))); }); (t60753 * ({ double t60752 = (0.5 + (0.5 * num(get(get(K_31817, NM(151), SITE(37802)), NM(207), SITE(37803))))); (t60752 + (0.3 * num(get(get(K_31817, NM(151), SITE(37804)), NM(134), SITE(37805))))); })); });
if ((a2_31821 < 0.03)) {
return undefined;
}
Value y_31822 = add(get(K_31817, NM(776), SITE(37806)), Value(10.0)); double h4_31823 = (num(get(get(K_31817, NM(113), SITE(37807)), NM(203), SITE(37808))) * 0.44); Value g_31824 = ({ const Value t60754 = c2_31819; ({ const Value t60755[] = {Value(0.0), y_31822, Value(0.0), Value((num(y_31822) - h4_31823))}; invoke(t60754, NM(295), SITE(37809), t60755, uint32_t(4)); }); }); Value neon_31825 = ({ const Value t60756 = get(K_31817, NM(150), SITE(37810)); ({ const Value t60757[] = {get(K_31817, NM(78), SITE(37811)), Value(function(w3675, "", 1, {}, 2))}; invoke(t60756, NM(329), SITE(37812), t60757, uint32_t(2)); }); }); Value q2_31826 = ({ const Value t60758 = K_31817; ({ const Value t60759[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_31825)))}; invoke(t60758, NM(264), SITE(37813), t60759, uint32_t(3)); }); });
(void)({ const Value t60760 = g_31824; ({ const Value t60761[] = {Value(0.0), ({ const Value t60762 = K_31817; ({ const Value t60763[] = {q2_31826, Value((0.6 * a2_31821))}; invoke(t60762, NM(263), SITE(37814), t60763, uint32_t(2)); }); })}; invoke(t60760, NM(45), SITE(37815), t60761, uint32_t(2)); }); });
(void)({ const Value t60764 = g_31824; ({ const Value t60765[] = {Value(0.35), ({ const Value t60766 = K_31817; ({ const Value t60767[] = {({ const Value t60768 = K_31817; ({ const Value t60769[] = {q2_31826, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t60768, NM(264), SITE(37816), t60769, uint32_t(3)); }); }), Value((0.3 * a2_31821))}; invoke(t60766, NM(263), SITE(37817), t60767, uint32_t(2)); }); })}; invoke(t60764, NM(45), SITE(37818), t60765, uint32_t(2)); }); });
(void)({ const Value t60770 = g_31824; ({ const Value t60771[] = {Value(1.0), ({ const Value t60772 = K_31817; ({ const Value t60773[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t60772, NM(263), SITE(37819), t60773, uint32_t(2)); }); })}; invoke(t60770, NM(45), SITE(37820), t60771, uint32_t(2)); }); });
(void)({ const Value t60774 = g_31824; set(c2_31819, NM(27), t60774, SITE(37821)); t60774; });
(void)({ const Value t60775 = c2_31819; ({ const Value t60776[] = {get(get(K_31817, NM(113), SITE(37822)), NM(7), SITE(37823)), Value((num(y_31822) - h4_31823)), get(get(K_31817, NM(113), SITE(37824)), NM(4), SITE(37825)), Value(h4_31823)}; invoke(t60775, NM(46), SITE(37826), t60776, uint32_t(4)); }); });
return undefined;
}
// land2 104936
Value f3834(Value a2_33091, Value b_33092, Value sc_33040, Value out10_33042, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { 
return ({ const Value t63845 = sc_33040; ({ const Value t63846[] = {out10_33042, ({ Value t63849 = ({ Value t63848 = get(q2_33065, NM(7), SITE(39336)); add(t63848, Value(({ Value t63847 = get(q2_33065, NM(160), SITE(39337)); (num(t63847) * num(add(v_33077, Value((num(side7_33056) * num(b_33092)))))); }))); }); add(t63849, Value((num(get(q2_33065, NM(146), SITE(39338))) * num(a2_33091)))); }), Value(({ Value t63852 = ({ Value t63851 = get(q2_33065, NM(139), SITE(39339)); add(t63851, Value(({ Value t63850 = get(q2_33065, NM(146), SITE(39340)); (num(t63850) * num(add(v_33077, Value((num(side7_33056) * num(b_33092)))))); }))); }); (num(t63852) - (num(get(q2_33065, NM(160), SITE(39341))) * num(a2_33091))); })), add(Value(X_33061), a2_33091)}; invoke(t63845, NM(450), SITE(39342), t63846, uint32_t(4)); }); });
}
// at15 107064
Value w4059(const Call& c) { (void)c;   const Value P15_34630 = c.fn->held_()[0]; const Value out10_34622 = c.fn->held_()[1]; const Value C6_34628 = c.fn->held_()[2]; const Value sc_34620 = c.fn->held_()[3]; const Value m3_34624 = c.fn->held_()[4]; const Value dir_34625 = c.fn->held_()[5];  Value o_34657 = c[0]; Value y_34658 = c[1]; Value t66519 = c[2]; if (t66519.undef()) t66519 = Value((-0.45)); Value e_34659 = t66519; 
Value p_34660 = f4058(e_34659, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622);
return listed({({ Value t66520 = get(p_34660, NM(7), SITE(41170)); add(t66520, Value((num(get(p_34660, NM(160), SITE(41171))) * num(o_34657)))); }), add(Value(({ Value t66521 = get(P15_34630, NM(221), SITE(41172)); (num(t66521) - num(get(out10_34622, NM(8), SITE(41173)))); })), y_34658), ({ Value t66522 = get(p_34660, NM(139), SITE(41174)); add(t66522, Value((num(get(p_34660, NM(146), SITE(41175))) * num(o_34657)))); })});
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
// function 109866
Value w4165(const Call& c) { (void)c;   const Value lime_35375 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35506 = c[0]; Value X_35507 = c[1]; Value h4_35508 = c[2]; 
if (((less(X_35507, Value((-14.0)), 0) || less(X_35507, Value(84.0), 1)) || (less(X_35507, Value(40.0), 1) && ({ Value t67768 = ({ const Value t67767[] = {Value(0.0)}; call(h4_35508, undefined, t67767, uint32_t(1)); }); less(t67768, Value(((num(X_35507) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_35509 = add(X_35507, Value(1.5));
(void)({ Value t67775 = listed({listed({X_35507, Value(({ double t67769 = f4163(X_35507); (t67769 - (f4164(X_35507) / 2.0)); }))}), listed({e_35509, Value(({ double t67770 = f4163(e_35509); (t67770 - (f4164(e_35509) / 2.0)); }))}), listed({e_35509, Value(({ double t67771 = f4163(e_35509); (t67771 + (f4164(e_35509) / 2.0)); }))}), listed({X_35507, Value(({ double t67772 = f4163(X_35507); (t67772 + (f4164(X_35507) / 2.0)); }))})}); f4147(t67775, ({ const Value t67773 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67774[] = {Value(function(w4166, "", 1, {lime_35375, X_35507}, 2))}; invoke(t67773, NM(16), SITE(41705), t67774, uint32_t(1)); }); }), 7.0, undefined, out10_35325); });
return undefined;
}
// function 109906
Value w4171(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0];  Value i_35543 = c[0]; Value X_35544 = c[1]; 
if ((less(X_35544, Value(6.0), 0) && less(X_35544, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t67808(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t67808.next();) { const Value t67809 = listOf(t67808.now()); Value o_35545 = element(t67809, 0.0); Value g_35546 = element(t67809, 1.0);
{
Value c2_35547 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_35548 = add(X_35544, Value(9.0));
(void)({ const Value t67810 = out10_35325; ({ const Value t67811[] = {made(SHAPE(615), {listed({listed({x_35548, Value((num(o_35545) - 0.09))}), listed({add(x_35548, Value(1.9)), Value((num(o_35545) - 0.09))}), listed({add(x_35548, Value(1.9)), add(o_35545, Value(0.09))}), listed({x_35548, add(o_35545, Value(0.09))})}), c2_35547})}; invoke(t67810, NM(2), SITE(41712), t67811, uint32_t(1)); }); });
(void)({ const Value t67812 = out10_35325; ({ const Value t67813[] = {made(SHAPE(615), {listed({listed({add(x_35548, Value(1.9)), Value((num(o_35545) - 0.32))}), listed({add(x_35548, Value(3.0)), o_35545}), listed({add(x_35548, Value(3.0)), o_35545}), listed({add(x_35548, Value(1.9)), add(o_35545, Value(0.32))})}), c2_35547})}; invoke(t67812, NM(2), SITE(41713), t67813, uint32_t(1)); }); });
(void)({ g_35546; undefined; });
}
}
return undefined;
}
// function 112977
Value w4353(const Call& c) { (void)c;     Value v_36788 = c[0]; 
return element(v_36788, 2.0);
}
// hold2 113077
Value f4374(Value f3_36890, Value lumps_36891, double near13_36892, double near24_36893) { Globals& G = *now_; 

Value all6_36897 = ({ Arr* t70102 = array(2); spread(t70102, ({ const Value t70103 = get(f3_36890, NM(204), SITE(43468)); ({ const Value t70104[] = {Value(function(w4379, "", 1, {}, 2))}; invoke(t70103, NM(16), SITE(43469), t70104, uint32_t(1)); }); })); spread(t70102, ({ const Value t70105 = lumps_36891; ({ const Value t70106[] = {Value(function(w4380, "", 1, {}, 2))}; invoke(t70105, NM(16), SITE(43470), t70106, uint32_t(1)); }); })); Value{t70102}; });



Value free4_36905 = ({ const Value t70107 = all6_36897; ({ const Value t70108[] = {Value(function(w4388, "", 1, {}, 2))}; invoke(t70107, NM(53), SITE(43471), t70108, uint32_t(1)); }); }); Value T5_36906 = construct(global(NM(423), SITE(43472)), nullptr, uint32_t(0));
for (Walk t70109(free4_36905); t70109.next();) { Value p_36933 = t70109.now();
(void)({ const Value t70110 = T5_36906; ({ const Value t70111[] = {p_36933, Value(array())}; invoke(t70110, NM(200), SITE(43473), t70111, uint32_t(2)); }); });
}
for (Walk t70112(free4_36905); t70112.next();) { Value p_36934 = t70112.now();
for (Walk t70113(all6_36897); t70113.next();) { Value q2_36935 = t70113.now();
if ((!equal(p_36934, q2_36935) && !truthy(({ const Value t70120 = ({ const Value t70114 = T5_36906; ({ const Value t70115[] = {q2_36935}; invoke(t70114, NM(58), SITE(43474), t70115, uint32_t(1)); }); }); !truthy(t70120) ? t70120 : ({ const Value t70118 = ({ const Value t70116 = T5_36906; ({ const Value t70117[] = {q2_36935}; invoke(t70116, NM(197), SITE(43475), t70117, uint32_t(1)); }); }); ({ const Value t70119[] = {Value(function(w4389, "", 1, {p_36934}, 2))}; invoke(t70118, NM(56), SITE(43476), t70119, uint32_t(1)); }); }); })))) {
{
double g_36937 = f4384(p_36934, q2_36935, near24_36893, near13_36892);
if ((g_36937 < 1000000000.0)) {
{
(void)({ const Value t70123 = ({ const Value t70121 = T5_36906; ({ const Value t70122[] = {p_36934}; invoke(t70121, NM(197), SITE(43477), t70122, uint32_t(1)); }); }); ({ const Value t70124[] = {listed({q2_36935, Value(g_36937)})}; invoke(t70123, NM(2), SITE(43478), t70124, uint32_t(1)); }); });
(void)({ Value t70126; t70126 = ({ const Value t70129 = ({ const Value t70127 = T5_36906; ({ const Value t70128[] = {q2_36935}; invoke(t70127, NM(197), SITE(43479), t70128, uint32_t(1)); }); }); if (t70129.none()) goto L70125; ({ const Value t70130[] = {listed({p_36934, Value(g_36937)})}; invoke(t70129, NM(2), SITE(43480), t70130, uint32_t(1)); }); }); L70125: t70126; });
}
}
}
}
}
}
for (Walk t70131(({ const Value t70132 = T5_36906; invoke(t70132, NM(1333), SITE(43481), nullptr, uint32_t(0)); })); t70131.next();) { Value l_36938 = t70131.now();
{
double g_36939 = num(add(({ const Value t70133 = global(NM(14), SITE(43482)); ({ Arr* t70134 = array(1); spread(t70134, ({ const Value t70135 = l_36938; ({ const Value t70136[] = {Value(function(w4390, "", 1, {}, 2))}; invoke(t70135, NM(16), SITE(43483), t70136, uint32_t(1)); }); })); const Value t70134r = invoke(t70133, NM(252), SITE(43484), t70134->a, uint32_t(t70134->n)); keep(t70134); t70134r; }); }), Value(0.8)));
for (Walk t70137(l_36938); t70137.next();) { Value e_36941 = t70137.now();
(void)({ const bool t70138 = less(element(e_36941, 1.0), Value(g_36939), 2); put(e_36941, Value(2.0), Value(t70138)); t70138; });
}
}
}

{ (void)f4391(free4_36905, T5_36906);
for (; ; ) {
{
Value best2_36946 = null;
for (Walk t70140(free4_36905); t70140.next();) { Value p2_36955 = t70140.now();
if (!truthy(get(p2_36955, NM(1251), SITE(43485)))) {
{
for (Walk t70141(({ const Value t70143 = T5_36906; ({ const Value t70144[] = {p2_36955}; invoke(t70143, NM(197), SITE(43486), t70144, uint32_t(1)); }); })); t70141.next();) { const Value t70142 = listOf(t70141.now()); Value q3_36956 = element(t70142, 0.0); Value g_36957 = element(t70142, 1.0);
if (truthy(get(q3_36956, NM(1251), SITE(43487)))) {
{
double k_36958 = ({ Value t70146 = add(g_36957, Value((f4387(p2_36955, q3_36956) * 0.002))); (num(t70146) - Jmin(0.05, (({ Value t70145 = element(get(q3_36956, NM(7), SITE(43488)), 2.0); (num(t70145) - num(element(get(q3_36956, NM(7), SITE(43489)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_36946) || less(Value(k_36958), element(best2_36946, 0.0), 0))) {
(void)(best2_36946 = listed({Value(k_36958), p2_36955, q3_36956}));
}
}
}
}
}
}
}
if (!truthy(best2_36946)) {
break;
}
const Value t70147 = listOf(best2_36946); Value p_36947 = element(t70147, 1.0); Value q2_36948 = element(t70147, 2.0); Value D10_36949 = (truthy(get(p_36947, NM(78), SITE(43492))) ? get(get(p_36947, NM(78), SITE(43490)), NM(1006), SITE(43491)) : Value(0.0)); double y_36950 = (num(({ Value t70148 = element(get(p_36947, NM(7), SITE(43493)), 1.0); add(t70148, element(get(p_36947, NM(7), SITE(43494)), 3.0)); })) / 2.0); Value s2_36951 = get(q2_36948, NM(78), SITE(43495));
Value to2_36952 = undefined;
if (!truthy(s2_36951)) {
(void)(to2_36952 = Value(({ Value t70149 = get(get(q2_36948, NM(265), SITE(43496)), NM(127), SITE(43497)); (num(t70149) - (num(D10_36949) / 2.0)); })));
} else {
if (((equal(get(s2_36951, NM(57), SITE(43498)), TX(1937)) || equal(get(s2_36951, NM(57), SITE(43499)), TX(2492))) || ({ Value t70150 = element(get(p_36947, NM(7), SITE(43500)), 1.0); less(t70150, Value((num(element(get(q2_36948, NM(7), SITE(43501)), 3.0)) - near13_36892)), 1); }))) {
(void)(to2_36952 = ({ Value t70151 = get(s2_36951, NM(127), SITE(43502)); add(t70151, Value(((num(get(s2_36951, NM(1006), SITE(43503))) - num(D10_36949)) / 2.0))); }));
} else {
{
Value face5_36959 = ({ const Value t70152[] = {s2_36951, ({ const Value t70153[] = {Value(y_36950), element(get(q2_36948, NM(7), SITE(43504)), 1.0), element(get(q2_36948, NM(7), SITE(43505)), 3.0)}; call(G.clamp4_256, undefined, t70153, uint32_t(3)); })}; call(G.lean2_3802, undefined, t70152, uint32_t(2)); });
(void)(to2_36952 = (truthy(({ const Value t70157 = D10_36949; !truthy(t70157) ? t70157 : Value(({ Value t70156 = ({ const Value t70154[] = {element(get(p_36947, NM(7), SITE(43506)), 0.0), element(get(p_36947, NM(7), SITE(43507)), 2.0), get(s2_36951, NM(255), SITE(43508)), get(s2_36951, NM(256), SITE(43509))}; call(G.cross3_3796, undefined, t70154, uint32_t(4)); }); less(t70156, Value((0.5 * ({ Value t70155 = element(get(p_36947, NM(7), SITE(43510)), 2.0); (num(t70155) - num(element(get(p_36947, NM(7), SITE(43511)), 0.0))); }))), 0); })); })) ? add(face5_36959, Value(0.07)) : Value((num(face5_36959) - (truthy(D10_36949) ? (num(D10_36949) - 0.02) : 0.1)))));
}
}
}
double by3_36953 = ({ Value t70158 = to2_36952; (num(t70158) - num(f4382(p_36947))); }); Value group8_36954 = ({ const Value t70159[] = {listed({p_36947})}; construct(global(NM(483), SITE(43512)), t70159, uint32_t(1)); });
for (Walk t70160(group8_36954); t70160.next();) { Value e_36960 = t70160.now();
for (Walk t70161(({ const Value t70163 = T5_36906; ({ const Value t70164[] = {e_36960}; invoke(t70163, NM(197), SITE(43513), t70164, uint32_t(1)); }); })); t70161.next();) { const Value t70162 = listOf(t70161.now()); Value o_36961 = element(t70162, 0.0);
if ((!truthy(get(o_36961, NM(1251), SITE(43514))) && (f4387(e_36960, o_36961) < 0.7))) {
(void)({ const Value t70165 = group8_36954; ({ const Value t70166[] = {o_36961}; invoke(t70165, NM(241), SITE(43515), t70166, uint32_t(1)); }); });
}
}
}
for (Walk t70167(group8_36954); t70167.next();) { Value e_36962 = t70167.now();
{
(void)({ const bool t70168 = true; set(e_36962, NM(1251), Value(t70168), SITE(43516)); t70168; });
if (truthy(get(e_36962, NM(78), SITE(43517)))) {
{
(void)({ const Value t70169 = get(e_36962, NM(78), SITE(43518)); const Value t70171 = get(t70169, NM(127), SITE(43519)); const Value t70172 = add(t70171, Value(by3_36953)); set(t70169, NM(127), t70172, SITE(43520)); t70172; });
}
} else {
{
(void)({ const Value t70173 = get(e_36962, NM(265), SITE(43521)); const Value t70175 = get(t70173, NM(127), SITE(43522)); const Value t70176 = add(t70175, Value(by3_36953)); set(t70173, NM(127), t70176, SITE(43523)); t70176; });
for (Walk t70177(get(get(e_36962, NM(265), SITE(43524)), NM(204), SITE(43525))); t70177.next();) { Value l_36963 = t70177.now();
(void)({ const Value t70178 = l_36963; const Value t70179 = Value(4.0); const Value t70180 = element(t70178, t70179); const Value t70181 = add(t70180, Value(by3_36953)); put(t70178, t70179, t70181); t70181; });
}
}
}
}
}
(void)f4391(free4_36905, T5_36906);
}
} }
for (Walk t70182(free4_36905); t70182.next();) { Value p_36964 = t70182.now();
if (truthy(({ const Value t70184 = ({ const bool t70183 = !truthy(get(p_36964, NM(1251), SITE(43526))); !t70183 ? Value(t70183) : get(p_36964, NM(78), SITE(43527)); }); !truthy(t70184) ? t70184 : Value(less(get(get(p_36964, NM(78), SITE(43528)), NM(257), SITE(43529)), Value(4.0), 1)); }))) {
(void)({ const bool t70185 = true; set(get(p_36964, NM(78), SITE(43530)), NM(1790), Value(t70185), SITE(43531)); t70185; });
}
}
for (Walk t70186(all6_36897); t70186.next();) { Value p_36965 = t70186.now();
if (truthy(get(p_36965, NM(265), SITE(43532)))) {
{
for (Walk t70187(all6_36897); t70187.next();) { Value q2_36966 = t70187.now();
if (truthy(({ const Value t70190 = ({ const Value t70189 = get(q2_36966, NM(78), SITE(43533)); !truthy(t70189) ? t70189 : Value(less(({ const Value t70188[] = {get(p_36965, NM(7), SITE(43534)), get(q2_36966, NM(7), SITE(43535))}; call(G.apartX_3823, undefined, t70188, uint32_t(2)); }), Value(near13_36892), 0)); }); !truthy(t70190) ? t70190 : Value((f4387(p_36965, q2_36966) < 1.0)); }))) {
for (Walk t70191(get(get(p_36965, NM(265), SITE(43536)), NM(204), SITE(43537))); t70191.next();) { Value l_36967 = t70191.now();
for (Walk t70192(listed({get(get(q2_36966, NM(78), SITE(43538)), NM(254), SITE(43539)), ({ Value t70194; t70194 = ({ const Value t70195 = get(get(q2_36966, NM(78), SITE(43540)), NM(279), SITE(43541)); if (t70195.none()) goto L70193; get(t70195, NM(254), SITE(43542)); }); L70193: t70194; })})); t70192.next();) { Value e_36968 = t70192.now();
{
if (!truthy(e_36968)) {
continue;
}
Value g_36969 = ({ const bool t70198 = equal(element(l_36967, 5.0), null); !t70198 ? Value(t70198) : ({ const Value t70196[] = {e_36968, Value((num(({ Value t70197 = element(l_36967, 1.0); add(t70197, element(l_36967, 3.0)); })) / 2.0))}; call(G.span5_3789, undefined, t70196, uint32_t(2)); }); });
if (truthy(g_36969)) {
{
if ((({ Value t70199 = element(l_36967, 0.0); less(t70199, element(g_36969, 1.0), 3); }) && (({ Value t70200 = element(l_36967, 0.0); (num(t70200) - num(element(g_36969, 1.0))); }) < near13_36892))) {
(void)({ const double t70201 = (num(element(g_36969, 1.0)) - 0.03); put(l_36967, Value(0.0), Value(t70201)); t70201; });
} else {
if ((({ Value t70202 = element(l_36967, 2.0); less(t70202, element(g_36969, 0.0), 2); }) && (({ Value t70203 = element(g_36969, 0.0); (num(t70203) - num(element(l_36967, 2.0))); }) < near13_36892))) {
(void)({ const Value t70204 = add(element(g_36969, 0.0), Value(0.03)); put(l_36967, Value(2.0), t70204); t70204; });
}
}
}
}
Value h4_36970 = ({ const Value t70205[] = {e_36968, ({ const Value t70206[] = {Value((num(({ Value t70207 = element(l_36967, 0.0); add(t70207, element(l_36967, 2.0)); })) / 2.0)), add(element(get(q2_36966, NM(7), SITE(43543)), 0.0), Value(0.02)), Value((num(element(get(q2_36966, NM(7), SITE(43544)), 2.0)) - 0.02))}; call(G.clamp4_256, undefined, t70206, uint32_t(3)); })}; call(G.span22_3790, undefined, t70205, uint32_t(2)); });
if (truthy(h4_36970)) {
{
if ((({ Value t70208 = element(l_36967, 1.0); less(t70208, element(h4_36970, 1.0), 3); }) && (({ Value t70209 = element(l_36967, 1.0); (num(t70209) - num(element(h4_36970, 1.0))); }) < near13_36892))) {
(void)({ const double t70210 = (num(element(h4_36970, 1.0)) - 0.05); put(l_36967, Value(1.0), Value(t70210)); t70210; });
} else {
if ((({ Value t70211 = element(l_36967, 3.0); less(t70211, element(h4_36970, 0.0), 2); }) && (({ Value t70212 = element(h4_36970, 0.0); (num(t70212) - num(element(l_36967, 3.0))); }) < near13_36892))) {
(void)({ const Value t70213 = add(element(h4_36970, 0.0), Value(0.05)); put(l_36967, Value(3.0), t70213); t70213; });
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
(void)({ const Value t70218 = ({ const Value t70214 = global(NM(14), SITE(43545)); ({ Arr* t70215 = array(2); t70215->push(Value(0.0)); spread(t70215, ({ const Value t70216 = get(f3_36890, NM(204), SITE(43546)); ({ const Value t70217[] = {Value(function(w4393, "", 1, {}, 2))}; invoke(t70216, NM(16), SITE(43547), t70217, uint32_t(1)); }); })); const Value t70215r = invoke(t70214, NM(252), SITE(43548), t70215->a, uint32_t(t70215->n)); keep(t70215); t70215r; }); }); set(f3_36890, NM(1779), t70218, SITE(43549)); t70218; });
(void)({ const Value t70223 = ({ const Value t70219 = global(NM(14), SITE(43550)); ({ Arr* t70220 = array(2); t70220->push(Value(0.0)); spread(t70220, ({ const Value t70221 = get(f3_36890, NM(204), SITE(43551)); ({ const Value t70222[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t70221, NM(16), SITE(43552), t70222, uint32_t(1)); }); })); const Value t70220r = invoke(t70219, NM(251), SITE(43553), t70220->a, uint32_t(t70220->n)); keep(t70220); t70220r; }); }); set(f3_36890, NM(1780), t70223, SITE(43554)); t70223; });
return undefined;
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
// Y 115215
double f4581(Value h4_38200, double u_38193) { Globals& G = *now_; 
return ({ double t72565 = (G.H4_3922 - 4.0); (t72565 - (num(h4_38200) * u_38193)); });
}
// l 118673
Value f4691(double least_38842, Value y02_38833, Value y12_38834, Value z_38838, double d_38839, Value trim__38768, Value two8_38753, Value body__38767, Value D10_38762, Value A3_38746, Value high4_38745, Value S37_38744) { 
Value o2_38843 = Value(array());
{ Box* y_38844 = box(y02_38833);
for (bool t73459 = false;; t73459 = true) { if (t73459) { y_38844 = box(y_38844->v); (void)(y_38844->v = add(y_38844->v, Value(0.5)));
 } if (!less(y_38844->v, y12_38834, 0)) break;
(void)({ const Value t73460 = o2_38843; ({ const Value t73461[] = {({ Value t73464 = ({ const Value t73462 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t73463[] = {Value(function(w4692, "", 1, {z_38838, Value(d_38839), Value(reinterpret_cast<uint64_t>(y_38844), 0), A3_38746, high4_38745, S37_38744}, 2))}; invoke(t73462, NM(16), SITE(45752), t73463, uint32_t(1)); }); }); f4684(t73464, f4681(y_38844->v, trim__38768, two8_38753, body__38767), Value(least_38842), D10_38762); })}; invoke(t73460, NM(2), SITE(45753), t73461, uint32_t(1)); }); });
} }
return o2_38843;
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
// function 119310
Value w4808(const Call& c) { (void)c;     Value v_39484 = c[0]; Value q2_39485 = c[1]; 
return add(v_39484, element(get(q2_39485, NM(254), SITE(46551)), 1.0));
}
// stripes22 123312
Value f4951(Value P15_40298) { Globals& G = *now_; 
Value b_40299 = ({ const Value t76023[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx2_4025, undefined, t76023, uint32_t(5)); });
(void)({ const Value t76024 = P15_40298; ({ const Value t76025[] = {b_40299, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t76024, NM(202), SITE(47063), t76025, uint32_t(2)); }); });
(void)({ const Value t76026[] = {P15_40298, b_40299, Value(function(w4952, "", 0, {P15_40298}, 2))}; call(G.inside9_4032, undefined, t76026, uint32_t(3)); });
(void)({ const Value t76027 = P15_40298; ({ const Value t76028[] = {b_40299, Value(0.5), TX(242), Value(0.6)}; invoke(t76027, NM(204), SITE(47064), t76028, uint32_t(4)); }); });
return undefined;
}
// pools3 139218
Value f5013(Value A3_40709, Value s2_40710, double from3_40711, double rain2_40712, Value L3_40713) { Globals& G = *now_; 
Value X_40714 = get(get(A3_40709, NM(4), SITE(47490)), NM(437), SITE(47491));
if (truthy(({ const Value t76798 = ({ const bool t76797 = !truthy(({ Value t76795; t76795 = ({ const Value t76796 = X_40714; if (t76796.none()) goto L76794; get(t76796, NM(1893), SITE(47492)); }); L76794: t76795; })); t76797 ? Value(t76797) : get(get(A3_40709, NM(4), SITE(47493)), NM(123), SITE(47494)); }); truthy(t76798) ? t76798 : get(A3_40709, NM(351), SITE(47495)); }))) {
return undefined;
}
Value l_40715 = ({ const Value t76799 = X_40714; ({ const Value t76800[] = {Value(from3_40711), add(s2_40710, Value(G.SEEN5_4492))}; invoke(t76799, NM(1893), SITE(47496), t76800, uint32_t(2)); }); }); Value f3_40716 = ({ const Value t76801 = X_40714; ({ const Value t76802[] = {Value(from3_40711), add(s2_40710, Value(G.SEEN5_4492))}; invoke(t76801, NM(1894), SITE(47497), t76802, uint32_t(2)); }); }); Value gl_40717 = get(A3_40709, NM(339), SITE(47498)); Value g_40718 = get(gl_40717, NM(266), SITE(47499)); Value T5_40719 = get(A3_40709, NM(1471), SITE(47500)); Value E2_40720 = get(A3_40709, NM(954), SITE(47501));
(void)({ const Value t76803 = l_40715; set(A3_40709, NM(1895), t76803, SITE(47502)); t76803; });
if ((!truthy(lengthOf(l_40715, SITE(47503))) && !truthy(lengthOf(f3_40716, SITE(47504))))) {
return undefined;
}
Box* n3_40721 = box(Value(0.0));


for (Walk t76804(l_40715); t76804.next();) { Value p_40751 = t76804.now();
{
Value L5_40752 = ({ Value t76805 = get(p_40751, NM(59), SITE(47505)); add(t76805, Value(G.MORE3_4496)); }); double m3_40753 = Jmax(1.0, std::ceil(({ double t76806 = (2.0 * num(L5_40752)); (t76806 / G.STEP12_4493); })));
if (({ Value t76808 = ({ Value t76807 = n3_40721->v; add(t76807, Value(((m3_40753 * 6.0) * G.V3_4495))); }); less(t76808, lengthOf(G.B12_4498, SITE(47506)), 1); })) {
break;
}
{ double i_40754 = 0.0;
for (; (i_40754 < m3_40753); (i_40754 = (i_40754 + 1.0))) {
{
double a2_40755 = ({ double t76811 = (num(get(p_40751, NM(78), SITE(47507))) - num(L5_40752)); (t76811 + (({ double t76810 = (2.0 * num(L5_40752)); (t76810 * i_40754); }) / m3_40753)); }); double b_40756 = ({ double t76813 = (num(get(p_40751, NM(78), SITE(47508))) - num(L5_40752)); (t76813 + (({ double t76812 = (2.0 * num(L5_40752)); (t76812 * (i_40754 + 1.0)); }) / m3_40753)); });
(void)({ Value t76819 = get(p_40751, NM(7), SITE(47509)); Value t76820 = ({ Value t76814 = get(p_40751, NM(4), SITE(47510)); add(t76814, Value(G.MORE3_4496)); }); Value t76821 = ({ const Value t76815 = get(A3_40709, NM(4), SITE(47511)); ({ const Value t76816[] = {Value(a2_40755)}; invoke(t76815, NM(42), SITE(47512), t76816, uint32_t(1)); }); }); Value t76822 = ({ const Value t76817 = get(A3_40709, NM(4), SITE(47513)); ({ const Value t76818[] = {Value(b_40756)}; invoke(t76817, NM(42), SITE(47514), t76818, uint32_t(1)); }); }); Value t76823 = get(p_40751, NM(128), SITE(47515)); Value t76824 = get(p_40751, NM(59), SITE(47516)); Value t76825 = get(p_40751, NM(137), SITE(47517)); Value t76826 = get(p_40751, NM(554), SITE(47518)); Value t76827 = get(p_40751, NM(554), SITE(47519)); Value t76828 = get(p_40751, NM(78), SITE(47520)); f5015(Value(a2_40755), Value(b_40756), t76819, t76820, t76821, t76822, t76823, t76824, t76825, t76826, t76827, t76828, get(p_40751, NM(127), SITE(47521)), T5_40719, E2_40720, n3_40721); });
}
} }
}
}
double low9_40724 = ((1.05 + ({ double t76829 = (1.1 * num(get(L3_40713, NM(293), SITE(47522)))); (t76829 * (1.0 - num(get(L3_40713, NM(293), SITE(47523))))); })) / 255.0);
(void)({ const Value t76830 = g_40718; ({ const Value t76831[] = {get(g_40718, NM(1896), SITE(47524))}; invoke(t76830, NM(1737), SITE(47525), t76831, uint32_t(1)); }); });
(void)({ const Value t76832 = g_40718; ({ const Value t76833[] = {Value((-1.0)), Value((-3.0))}; invoke(t76832, NM(1897), SITE(47526), t76833, uint32_t(2)); }); });
(void)({ const Value t76834 = g_40718; ({ const Value t76835[] = {Value(false)}; invoke(t76834, NM(1738), SITE(47527), t76835, uint32_t(1)); }); });
(void)({ const Value t76836 = gl_40717; ({ const Value t76837[] = {TX(2673), made(SHAPE(713), {({ const Value t76838[] = {Value((rain2_40712 * 1.6))}; call(G.clamp4_256, undefined, t76838, uint32_t(1)); }), Value((0.26 * num(get(L3_40713, NM(293), SITE(47528))))), listed({Value((num(element(get(L3_40713, NM(303), SITE(47529)), 0.0)) * low9_40724)), Value((num(element(get(L3_40713, NM(303), SITE(47530)), 1.0)) * low9_40724)), Value((num(element(get(L3_40713, NM(303), SITE(47531)), 2.0)) * low9_40724))})})}; invoke(t76836, NM(760), SITE(47532), t76837, uint32_t(2)); }); });
(void)({ const Value t76839 = gl_40717; ({ const Value t76840[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76839, NM(200), SITE(47533), t76840, uint32_t(2)); }); });
if (truthy(n3_40721->v)) {
(void)({ const Value t76841 = gl_40717; ({ const Value t76842[] = {TX(2673), G.B12_4498, n3_40721->v}; invoke(t76841, NM(942), SITE(47534), t76842, uint32_t(3)); }); });
}
(void)(n3_40721->v = Value(0.0));
for (Walk t76843(f3_40716); t76843.next();) { Value q2_40757 = t76843.now();
{
Value w_40758 = ({ const Value t76844 = get(A3_40709, NM(4), SITE(47535)); ({ const Value t76845[] = {get(q2_40757, NM(78), SITE(47536))}; invoke(t76844, NM(147), SITE(47537), t76845, uint32_t(1)); }); }); double r_40759 = ({ double t76847 = G.OURS_265; (t76847 - num(({ const Value t76846[] = {w_40758}; call(G.nearOf_274, undefined, t76846, uint32_t(1)); }))); }); double left_40760 = ({ double t76849 = G.OURS_265; (t76849 - num(({ const Value t76848[] = {w_40758}; call(G.farOf_275, undefined, t76848, uint32_t(1)); }))); }); double mid5_40761 = ((r_40759 + left_40760) / 2.0); double half6_40762 = (((r_40759 - left_40760) / 2.0) + 12.0); double a0_40763 = Jmax(num(get(q2_40757, NM(131), SITE(47538))), from3_40711); double b0_40764 = ({ Value t76850 = get(q2_40757, NM(534), SITE(47539)); Jmin(num(t76850), num(add(s2_40710, Value(G.SEEN5_4492)))); }); double m3_40765 = Jmax(1.0, std::ceil(((b0_40764 - a0_40763) / 8.0)));
if (((b0_40764 <= a0_40763) || ({ Value t76852 = ({ Value t76851 = n3_40721->v; add(t76851, Value(((m3_40765 * 6.0) * G.V3_4495))); }); less(t76852, lengthOf(G.B12_4498, SITE(47540)), 1); }))) {
continue;
}
{ double i_40766 = 0.0;
for (; (i_40766 < m3_40765); (i_40766 = (i_40766 + 1.0))) {
{
Value a2_40767 = ({ const Value t76854[] = {Value(a0_40763), Value(b0_40764), Value((i_40766 / m3_40765))}; call(G.mix3_257, undefined, t76854, uint32_t(3)); }); Value b_40768 = ({ const Value t76855[] = {Value(a0_40763), Value(b0_40764), Value(((i_40766 + 1.0) / m3_40765))}; call(G.mix3_257, undefined, t76855, uint32_t(3)); });
(void)({ Value t76862 = get(q2_40757, NM(13), SITE(47541)); Value t76863 = get(q2_40757, NM(13), SITE(47542)); double t76864 = ({ Value t76858 = get(q2_40757, NM(13), SITE(47543)); (num(t76858) - num(({ const Value t76856 = get(A3_40709, NM(4), SITE(47544)); ({ const Value t76857[] = {a2_40767}; invoke(t76856, NM(42), SITE(47545), t76857, uint32_t(1)); }); }))); }); double t76865 = ({ Value t76861 = get(q2_40757, NM(13), SITE(47546)); (num(t76861) - num(({ const Value t76859 = get(A3_40709, NM(4), SITE(47547)); ({ const Value t76860[] = {b_40768}; invoke(t76859, NM(42), SITE(47548), t76860, uint32_t(1)); }); }))); }); double t76866 = (std::floor((num(get(q2_40757, NM(78), SITE(47549))) / 1000.0)) * 1000.0); f5015(a2_40767, b_40768, Value(mid5_40761), Value(half6_40762), t76862, t76863, Value(half6_40762), Value(1.0), Value((-1.0)), Value(t76864), Value(t76865), Value(t76866), G.NONE7_4497, T5_40719, E2_40720, n3_40721); });
}
} }
}
}
if (truthy(n3_40721->v)) {
{
(void)({ const Value t76867 = g_40718; ({ const Value t76868[] = {Value(true)}; invoke(t76867, NM(1738), SITE(47550), t76868, uint32_t(1)); }); });
(void)({ const Value t76869 = gl_40717; ({ const Value t76870[] = {TX(2673), G.B12_4498, n3_40721->v}; invoke(t76869, NM(942), SITE(47551), t76870, uint32_t(3)); }); });
}
}
(void)({ const Value t76871 = g_40718; ({ const Value t76872[] = {get(g_40718, NM(1896), SITE(47552))}; invoke(t76871, NM(1899), SITE(47553), t76872, uint32_t(1)); }); });
(void)({ const Value t76873 = g_40718; ({ const Value t76874[] = {Value(true)}; invoke(t76873, NM(1738), SITE(47554), t76874, uint32_t(1)); }); });
return undefined;
}
// function 155355
Value w5155(const Call& c) { (void)c;   const Value s2_41713 = c.fn->held_()[0];  Value h5_41718 = c[0]; 
return Value((less(s2_41713, get(h5_41718, NM(126), SITE(48924)), 3) && less(s2_41713, get(h5_41718, NM(127), SITE(48925)), 2)));
}
// function 158723
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41934 = c.fn->held_()[0];  Value c2_41943 = c[0]; 
return Value((({ Value t79275 = get(c2_41943, NM(141), SITE(49322)); equal(t79275, get(element(G.KITS_122, k_41934), NM(6), SITE(49323))); }) && !truthy(get(c2_41943, NM(1995), SITE(49324)))));
}
// function 158751
Value w5192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41947 = c.fn->held_()[0]; const Value s2_41946 = c.fn->held_()[1];  Value k2_41955 = c[0]; 
return Value(((({ Value t79311 = get(element(G.KITS_122, k2_41955), NM(6), SITE(49356)); equal(t79311, get(c2_41947, NM(141), SITE(49357))); }) && !truthy(element(f5218(s2_41946), k2_41955))) && f5219(s2_41946, k2_41955)));
}
// function 158775
Value w5198(const Call& c) { (void)c;   const Value s2_41957 = c.fn->held_()[0];  Value k_41976 = c[0]; 
return Value((!truthy(element(f5218(s2_41957), k_41976)) && f5219(s2_41957, k_41976)));
}
// known5 159922
Value f5305(Value s2_42281, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value x_42282 = f5308(s2_42281, n3_42197, D10_42196); Value l_42283 = Value(array()); Value f3_42285 = get(x_42282, NM(202), SITE(50161)); Value d_42286 = get(x_42282, NM(248), SITE(50162));
if (!truthy(get(s2_42281, NM(2062), SITE(50163)))) {
return l_42283;
}
(void)f5306(get(d_42286, NM(522), SITE(50164)), TX(3057), l_42283);
(void)({ Value t80151 = get(d_42286, NM(2077), SITE(50165)); f5306(t80151, (truthy(get(f3_42285, NM(765), SITE(50166))) ? TX(3058) : TX(3059)), l_42283); });
(void)f5306(get(d_42286, NM(1505), SITE(50167)), TX(3060), l_42283);
(void)f5306(({ const Value t80153 = get(d_42286, NM(302), SITE(50168)); truthy(t80153) ? t80153 : Value(({ Value t80152 = get(f3_42285, NM(64), SITE(50169)); !equal(t80152, ({ 0.0; undefined; })); })); }), TX(3061), l_42283);
(void)({ Value t80157 = ({ const Value t80154 = get(x_42282, NM(476), SITE(50170)); !truthy(t80154) ? t80154 : get(x_42282, NM(363), SITE(50171)); }); f5306(t80157, glue({TX(3062), ({ const Value t80155[] = {get(x_42282, NM(476), SITE(50172))}; call(G.sec4_5032, undefined, t80155, uint32_t(1)); }), TX(3063), ({ const Value t80156[] = {get(x_42282, NM(363), SITE(50173))}; call(G.sec4_5032, undefined, t80156, uint32_t(1)); }), TX(3064)}), l_42283); });
(void)f5306(get(d_42286, NM(535), SITE(50174)), TX(3065), l_42283);
(void)f5306(get(f3_42285, NM(2078), SITE(50175)), TX(3066), l_42283);
(void)f5306(({ const Value t80158 = get(f3_42285, NM(1621), SITE(50176)); !truthy(t80158) ? t80158 : Value(!truthy(get(f3_42285, NM(2078), SITE(50177)))); }), TX(3067), l_42283);
(void)({ Value t80159 = get(d_42286, NM(2071), SITE(50178)); f5306(t80159, (truthy(get(f3_42285, NM(719), SITE(50179))) ? TX(3068) : TX(3069)), l_42283); });
(void)f5306(get(d_42286, NM(449), SITE(50180)), TX(3070), l_42283);
(void)f5306(({ const Value t80160 = get(f3_42285, NM(1985), SITE(50181)); !truthy(t80160) ? t80160 : Value(!truthy(get(f3_42285, NM(2079), SITE(50182)))); }), TX(3071), l_42283);
(void)f5306(({ const Value t80161 = get(d_42286, NM(116), SITE(50183)); !truthy(t80161) ? t80161 : Value(!truthy(get(f3_42285, NM(2079), SITE(50184)))); }), TX(3072), l_42283);
(void)({ Value t80162 = get(f3_42285, NM(2079), SITE(50185)); f5306(t80162, glue({TX(3073), (truthy(get(get(get(x_42282, NM(78), SITE(50186)), NM(2062), SITE(50187)), NM(49), SITE(50188))) ? TX(3074) : TX(3075)), TX(231), G.FOOT3_5031, TX(3076)}), l_42283); });
(void)f5306(get(f3_42285, NM(2064), SITE(50189)), TX(3077), l_42283);
(void)f5306(({ const Value t80163 = get(f3_42285, NM(2080), SITE(50190)); !truthy(t80163) ? t80163 : get(f3_42285, NM(2079), SITE(50191)); }), TX(3078), l_42283);
(void)f5306(get(f3_42285, NM(2081), SITE(50192)), TX(3079), l_42283);
(void)f5306(get(f3_42285, NM(2082), SITE(50193)), TX(3080), l_42283);
(void)f5306(({ const Value t80164 = get(f3_42285, NM(2083), SITE(50194)); !truthy(t80164) ? t80164 : get(d_42286, NM(2084), SITE(50195)); }), TX(3081), l_42283);
(void)f5306(get(get(s2_42281, NM(2062), SITE(50196)), NM(49), SITE(50197)), TX(3082), l_42283);
return l_42283;
}
Value w5305(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5305(c[0], ctx_42198, n3_42197, D10_42196)); }
// function 162170
Value w5473(const Call& c) { Globals& G = *now_; (void)c;     Value m3_42858 = c[0]; Value x_42859 = c[1]; 
return Value((num(m3_42858) / ({ Value t82075 = ((equal(get(({ Value t82072 = G.FAULTS_5092; element(t82072, get(x_42859, NM(202), SITE(51915))); }), NM(1849), SITE(51916)), TX(2823)) || equal(get(({ Value t82073 = G.FAULTS_5092; element(t82073, get(x_42859, NM(202), SITE(51917))); }), NM(1849), SITE(51918)), TX(2824))) ? get(({ Value t82071 = G.FAULTS_5092; element(t82071, get(x_42859, NM(202), SITE(51913))); }), NM(512), SITE(51914)) : Value(1.0)); Jpow(num(t82075), (3.0 * num(({ const Value t82074 = get(x_42859, NM(266), SITE(51919)); !t82074.none() ? t82074 : Value(1.0); })))); })));
}
// settle2 162228
Value f5481(Value s0_42882, Value result_42883) { 
Value s2_42884 = ({ const Value t82157[] = {s0_42882}; call(global(NM(2053), SITE(52037)), undefined, t82157, uint32_t(1)); });
(void)f5482(s2_42884, result_42883);
return s2_42884;
}
// view 164960
Value w5713(const Call& c) { (void)c;   const Value G17_43691 = c.fn->held_()[0]; const Value a2_43702 = c.fn->held_()[1];  Value t_43718 = c[0]; 
return (less(t_43718, Value(8.7), 0) ? listed({add(get(G17_43691, NM(665), SITE(54159)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t84681 = a2_43702; ({ const Value t84682[] = {t_43718}; invoke(t84681, NM(348), SITE(54160), t84682, uint32_t(1)); }); }));
}
// function 166238
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44102 = c[0]; 
(void)({ const Value t85688 = p2_44102; ({ const Value t85689[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5469), ({ const Value t85690[] = {TX(4182)}; call(dim15_44032, undefined, t85690, uint32_t(1)); }), Value(0.02)}; invoke(t85688, NM(196), SITE(54703), t85689, uint32_t(7)); }); });
(void)({ const Value t85691 = p2_44102; ({ const Value t85692[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t85693[] = {TX(4182)}; call(dim15_44032, undefined, t85693, uint32_t(1)); }), Value(0.02)}; invoke(t85691, NM(204), SITE(54704), t85692, uint32_t(3)); }); });
return undefined;
}
// function 166977
Value w5860(const Call& c) { (void)c;     Value p2_44244 = c[0]; 
(void)({ const Value t86278 = p2_44244; ({ const Value t86279[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1793), Value(0.0)}; invoke(t86278, NM(158), SITE(54991), t86279, uint32_t(6)); }); });
(void)({ const Value t86280 = p2_44244; ({ const Value t86281[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4186), Value(1.0), Value(0.004)}; invoke(t86280, NM(158), SITE(54992), t86281, uint32_t(7)); }); });
(void)({ const Value t86282 = p2_44244; ({ const Value t86283[] = {TX(4311), Value(0.05), Value(0.055), Value(0.06), TX(4312)}; invoke(t86282, NM(153), SITE(54993), t86283, uint32_t(5)); }); });
(void)({ const Value t86284 = p2_44244; ({ const Value t86285[] = {TX(4313), Value(0.05), Value(0.015), Value(0.04), TX(4312)}; invoke(t86284, NM(153), SITE(54994), t86285, uint32_t(5)); }); });
return undefined;
}
// function 167061
Value w5880(const Call& c) { (void)c;     Value p3_44273 = c[0]; 
(void)({ const Value t86412 = p3_44273; ({ const Value t86413[] = {TX(4347), TX(4114)}; invoke(t86412, NM(248), SITE(55055), t86413, uint32_t(2)); }); });
(void)({ const Value t86414 = p3_44273; ({ const Value t86415[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4348), Value(1.0), Value(0.02)}; invoke(t86414, NM(158), SITE(55056), t86415, uint32_t(7)); }); });
return undefined;
}
// function 167070
Value w5881(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_44275 = c.fn->held_()[0];  Value p3_44276 = c[0]; 
return ({ const Value t86416[] = {p3_44276, L3_44275}; call(G.spanner_1798, undefined, t86416, uint32_t(2)); });
}
// function 167097
Value w5886(const Call& c) { (void)c;   const Value e_44281 = c.fn->held_()[0];  Value p3_44286 = c[0]; 
return f1863(p3_44286, e_44281, made(SHAPE(926), {Value(0.0), Value(1.0)}));
}
// function 167632
Value w5920(const Call& c) { Globals& G = *now_; (void)c;     Value i_44387 = c[0]; 
return listed({Value((std::cos(((num(i_44387) * num(G.TAU74_5541)) / 6.0)) * 0.024)), Value((std::sin(((num(i_44387) * num(G.TAU74_5541)) / 6.0)) * 0.024))});
}
// fx 168490
Value w6036(const Call& c) { (void)c;   const double hit3_44712 = num(c.fn->held_()[0]); const Value t_44720 = c.fn->held_()[1]; const Value G17_44711 = c.fn->held_()[2]; const Value P15_44710 = c.fn->held_()[3];  Value x__44732 = c[0]; Value V5_44733 = c[1]; 
{ double n3_44734 = 0.0;
for (; (n3_44734 < 9.0); (n3_44734 = (n3_44734 + 1.0))) {
{
double s2_44735 = ((n3_44734 / 9.0) * hit3_44712); double u_44736 = ((num(t_44720) - s2_44735) / 1.8);
if (((u_44736 > 0.0) && (u_44736 < 1.0))) {
(void)({ Value t87424 = ({ const Value t87420 = V5_44733; ({ const Value t87421[] = {add(({ Value t87422 = get(G17_44711, NM(160), SITE(55670)); add(t87422, f6028(Value(s2_44735), hit3_44712)); }), Value(0.5))}; invoke(t87420, NM(114), SITE(55671), t87421, uint32_t(1)); }); }); double t87425 = ({ Value t87423 = get(V5_44733, NM(8), SITE(55672)); (num(t87423) - ((0.15 + (u_44736 * 0.7)) * num(get(V5_44733, NM(164), SITE(55673))))); }); double t87426 = ((0.2 + (u_44736 * 0.6)) * num(get(V5_44733, NM(164), SITE(55674)))); Value t87427 = listed({Value(196.0), Value(186.0), Value(164.0)}); f69(x__44732, t87424, Value(t87425), t87426, t87427, Value((0.55 * (1.0 - u_44736))), Value(n3_44734)); });
}
}
} }
if (less(t_44720, Value(hit3_44712), 1)) {
{ double n3_44737 = 0.0;
for (; (n3_44737 < 14.0); (n3_44737 = (n3_44737 + 1.0))) {
{
double u_44738 = ({ double t87429 = ((num(t_44720) - hit3_44712) * 1.4); (t87429 - (n3_44737 * 0.02)); });
if (((u_44738 < 0.0) || (u_44738 > 1.0))) {
continue;
}
(void)({ const Value t87430 = TX(4487); set(x__44732, NM(27), t87430, SITE(55675)); t87430; });
(void)({ const Value t87431 = x__44732; ({ const Value t87432[] = {({ const Value t87433 = V5_44733; ({ const Value t87434[] = {({ Value t87435 = add(get(P15_44710, NM(367), SITE(55676)), Value(0.6)); add(t87435, Value((((Jmod(n3_44737, 7.0) - 3.0) * 0.22) * u_44738))); })}; invoke(t87433, NM(114), SITE(55677), t87434, uint32_t(1)); }); }), Value(({ Value t87437 = get(V5_44733, NM(8), SITE(55678)); (num(t87437) - ({ double t87436 = ((((1.5 * u_44738) - ((1.6 * u_44738) * u_44738)) + 0.1) * (0.6 + (Jmod(n3_44737, 4.0) * 0.3))); (t87436 * num(get(V5_44733, NM(164), SITE(55679)))); })); })), Value(3.0), Value(3.0)}; invoke(t87431, NM(46), SITE(55680), t87432, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// at 171699
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_45600 = c.fn->held_()[0]; const Value y_45593 = c.fn->held_()[1]; const Value back5_45596 = c.fn->held_()[2]; const Value a2_45590 = c.fn->held_()[3]; const Value q2_45589 = c.fn->held_()[4]; const Value kick_45595 = c.fn->held_()[5]; const Value c2_45585 = c.fn->held_()[6]; const Value G17_45588 = c.fn->held_()[7]; const Value d_45586 = c.fn->held_()[8]; const Value A3_45597 = c.fn->held_()[9]; const Value B13_45598 = c.fn->held_()[10]; const Value f3_45591 = c.fn->held_()[11];  Value t_45604 = c[0]; 
Value m3_45605 = (less(t_45604, D10_45600, 0) ? ({ const Value t88991 = y_45593; ({ const Value t88992[] = {Value(Jmin(num(t_45604), num(back5_45596)))}; invoke(t88991, NM(54), SITE(56669), t88992, uint32_t(1)); }); }) : made(SHAPE(965), {TX(2952), a2_45590, Value(1.0), (less(t_45604, add(D10_45600, Value(1.7)), 0) ? TX(1273) : TX(1320)), Value((num(t_45604) - num(D10_45600)))})); Value s2_45606 = ({ Obj* t88993 = object(7); t88993->put(NM(696), get(q2_45589, NM(696), SITE(56670))); t88993->put(NM(7), add(a2_45590, Value(1.0))); t88993->put(NM(145), Value((-1.0))); t88993->put(NM(144), (truthy(({ const Value t88994[] = {t_45604, add(kick_45595, Value(0.2)), add(kick_45595, Value(2.6))}; call(G.on10_5688, undefined, t88994, uint32_t(3)); })) ? get(q2_45589, NM(2344), SITE(56671)) : get(q2_45589, NM(487), SITE(56672)))); t88993->put(NM(153), t_45604); copyInto(t88993, (truthy(get(q2_45589, NM(530), SITE(56675))) ? made(SHAPE(143), {get(q2_45589, NM(530), SITE(56673)), get(q2_45589, NM(171), SITE(56674))}) : Value(0.0))); copyInto(t88993, (truthy(get(q2_45589, NM(823), SITE(56676))) ? made(SHAPE(306), {Value(1.0)}) : Value(0.0))); Value{t88993}; }); Value o_45607 = ({ const Value t88995[] = {q2_45589, c2_45585, t_45604, kick_45595}; call(G.props_5696, undefined, t88995, uint32_t(4)); }); Value z_45608 = ({ const Value t88996[] = {G17_45588, get(d_45586, NM(265), SITE(56677)), t_45604}; call(G.see2_5701, undefined, t88996, uint32_t(3)); });
if (truthy(({ const Value t88998 = ({ const Value t88997[] = {t_45604, A3_45597, D10_45600}; call(G.on10_5688, undefined, t88997, uint32_t(3)); }); !truthy(t88998) ? t88998 : m3_45605; }))) {
(void)({ const double t88999 = 1.0; set(m3_45605, NM(1070), Value(t88999), SITE(56678)); t88999; });
}
return made(SHAPE(1047), {made(SHAPE(1048), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_45604) - num(kick_45595))) * 0.06))))}), ({ Arr* t89000 = array(3); spread(t89000, get(o_45607, NM(2265), SITE(56679))); t89000->push(s2_45606); spread(t89000, (truthy(({ const Value t89001 = m3_45605; !truthy(t89001) ? t89001 : Value(!truthy(get(m3_45605, NM(1070), SITE(56680)))); })) ? listed({m3_45605}) : Value(array()))); Value{t89000}; }), get(o_45607, NM(653), SITE(56681)), get(z_45608, NM(479), SITE(56682)), ({ Arr* t89002 = array(3); spread(t89002, get(z_45608, NM(511), SITE(56683))); spread(t89002, (truthy(({ const Value t89003[] = {t_45604, A3_45597, B13_45598}; call(G.on10_5688, undefined, t89003, uint32_t(3)); })) ? listed({Value(function(w6252, "", 1, {f3_45591, d_45586}, 2))}) : Value(array()))); spread(t89002, get(o_45607, NM(387), SITE(56684))); Value{t89002}; })});
}
// dx 171750
Value f6261(Value t_45659, Value G17_45647, Value go4_45655) { Globals& G = *now_; 
return ({ const Value t89084[] = {G17_45647, Value((num(t_45659) - num(go4_45655)))}; call(G.away_5703, undefined, t89084, uint32_t(2)); });
}
// planOf 173939
Value f6336(Value from3_45914, Value moves_45915) { Globals& G = *now_; 
Value P15_45916 = made(SHAPE(1076), {Value(array()), listed({listed({Value((-1.0)), from3_45914})}), listed({listed({Value((-1.0)), from3_45914})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_45914, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T5_45917 = Value(0.35); Value v_45918 = from3_45914;
for (Walk t89528(moves_45915); t89528.next();) { const Value t89529 = listOf(t89528.now()); Value what_45920 = element(t89529, 0.0); Value d_45921 = element(t89529, 1.0);
{
Value a2_45922 = ({ const Value t89530[] = {v_45918}; call(G.heapOf_5839, undefined, t89530, uint32_t(1)); }); Value b_45923 = ({ const Value t89531[] = {add(v_45918, d_45921)}; call(G.heapOf_5839, undefined, t89531, uint32_t(1)); }); Value H6_45924 = get(P15_45916, NM(681), SITE(57115)); bool big3_45925 = (std::fabs(num(d_45921)) >= G.PACK_5826); double cross5_45926 = ({ Value t89532 = get(b_45923, NM(2354), SITE(57116)); (num(t89532) - num(get(a2_45922, NM(2354), SITE(57117)))); }); double notes_45927 = Jmin(5.0, std::ceil((std::fabs(num(d_45921)) / 400.0))); Value some2_45928 = ((std::fabs(num(d_45921)) < 100.0) ? TX(4689) : Value(notes_45927)); Value half6_45929 = ((std::fabs(cross5_45926) > 4.0) ? TX(2095) : TX(81)); Value stack3_45930 = (equal(half6_45929, TX(2095)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_45926 > 0.0) ? b_45923 : a2_45922), NM(2354), SITE(57118))), 10.0)))))})); Value t0_45931 = T5_45917;
Box* t_45932 = box(T5_45917);
if ((less(v_45918, Value(0.0), 2) && less(add(v_45918, d_45921), Value(0.0), 1))) {
{
(void)({ const Value t89533 = get(P15_45916, NM(559), SITE(57119)); ({ const Value t89534[] = {listed({t_45932->v, Value(0.0)})}; invoke(t89533, NM(2), SITE(57120), t89534, uint32_t(1)); }); });
(void)({ const Value t89535 = get(P15_45916, NM(2194), SITE(57121)); ({ const Value t89536[] = {listed({add(t_45932->v, Value(0.3)), TX(4470), Value((-6.0)), Value(0.8)})}; invoke(t89535, NM(2), SITE(57122), t89536, uint32_t(1)); }); });
(void)(t_45932->v = add(t_45932->v, Value(0.25)));
}
}
Value go4_45933 = Value(function(w6337, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_45932), 0), H6_45924}, 2));
(void)({ const Value t89537 = H6_45924; ({ const Value t89538[] = {({ Arr* t89539 = array(3); t89539->push(t_45932->v); spread(t89539, G.OFF3_5832); t89539->push((less(d_45921, Value(0.0), 1) ? (((cross5_45926 > 0.0) && big3_45925) ? half6_45929 : some2_45928) : Value(0.0))); Value{t89539}; })}; invoke(t89537, NM(2), SITE(57123), t89538, uint32_t(1)); }); });
if ((less(d_45921, Value(0.0), 1) && big3_45925)) {
{
if ((cross5_45926 > 0.0)) {
{
(void)({ Arr* t89540 = array(3); spread(t89540, stack3_45930); t89540->push(Value(0.0)); t89540->push(Value(0.5)); const Value t89540r = call(go4_45933, undefined, t89540->a, uint32_t(t89540->n)); keep(t89540); t89540r; });
(void)f6338(Value(({ Value t89541 = get(b_45923, NM(2354), SITE(57124)); (num(t89541) * G.PACK_5826); })), TX(997), P15_45916, t_45932);
}
}
(void)({ const Value t89542[] = {Value(G.TIN6_5830), Value(0.25), Value(0.0), Value(0.3)}; call(go4_45933, undefined, t89542, uint32_t(4)); });
(void)f6338(add(v_45918, d_45921), TX(1016), P15_45916, t_45932);
}
} else {
if (less(d_45921, Value(0.0), 1)) {
{
(void)({ const Value t89543[] = {Value(G.TIN6_5830), Value(0.27), some2_45928}; call(go4_45933, undefined, t89543, uint32_t(3)); });
(void)({ const Value t89544[] = {Value(G.TIN6_5830), Value(0.215), Value(0.0), Value(0.14)}; call(go4_45933, undefined, t89544, uint32_t(4)); });
(void)({ Value t89546 = ((cross5_45926 > 0.0) ? Value((({ Value t89545 = get(b_45923, NM(2354), SITE(57125)); (num(t89545) * G.PACK_5826); }) - 1.0)) : add(v_45918, d_45921)); f6338(t89546, (equal(some2_45928, TX(4689)) ? TX(1283) : TX(1016)), P15_45916, t_45932); });
if ((cross5_45926 > 0.0)) {
{
(void)({ const Value t89547[] = {Value(G.TIN6_5830), Value(0.2), TX(81), Value(0.16)}; call(go4_45933, undefined, t89547, uint32_t(4)); });
(void)f6338(({ double t89549 = ({ Value t89548 = get(a2_45922, NM(2354), SITE(57126)); (num(t89548) * G.PACK_5826); }); add(Value(t89549), get(b_45923, NM(1448), SITE(57127))); }), TX(1016), P15_45916, t_45932);
(void)({ Arr* t89550 = array(3); spread(t89550, stack3_45930); t89550->push(Value(0.0)); t89550->push(Value(0.34)); const Value t89550r = call(go4_45933, undefined, t89550->a, uint32_t(t89550->n)); keep(t89550); t89550r; });
(void)f6338(add(v_45918, d_45921), TX(997), P15_45916, t_45932);
}
}
}
} else {
if (truthy(({ const bool t89551 = (cross5_45926 < 0.0); !t89551 ? Value(t89551) : get(a2_45922, NM(2354), SITE(57128)); }))) {
{
(void)({ Arr* t89552 = array(3); spread(t89552, stack3_45930); t89552->push((big3_45925 ? half6_45929 : TX(81))); t89552->push(Value(0.5)); const Value t89552r = call(go4_45933, undefined, t89552->a, uint32_t(t89552->n)); keep(t89552); t89552r; });
(void)f6338(({ Value t89554 = get(a2_45922, NM(1448), SITE(57129)); add(t89554, Value(({ Value t89553 = get(b_45923, NM(2354), SITE(57130)); (num(t89553) * G.PACK_5826); }))); }), TX(997), P15_45916, t_45932);
(void)({ const Value t89555[] = {Value(G.TIN6_5830), Value(0.24), (big3_45925 ? half6_45929 : Value(notes_45927)), Value(0.34)}; call(go4_45933, undefined, t89555, uint32_t(4)); });
(void)f6338(add(v_45918, d_45921), TX(1016), P15_45916, t_45932);
}
} else {
{
(void)({ const Value t89556[] = {Value(G.TIN6_5830), Value(0.27), Value(0.0)}; call(go4_45933, undefined, t89556, uint32_t(3)); });
(void)({ const Value t89557[] = {Value(G.TIN6_5830), Value(0.205), (less(get(a2_45922, NM(188), SITE(57131)), Value(0.0), 1) ? some2_45928 : Value(0.0)), Value(0.14)}; call(go4_45933, undefined, t89557, uint32_t(4)); });
(void)({ Value t89558 = add(v_45918, d_45921); f6338(t89558, (equal(some2_45928, TX(4689)) ? TX(1283) : TX(1016)), P15_45916, t_45932); });
(void)({ const Value t89559[] = {Value(G.TIN6_5830), Value(0.27), (less(get(a2_45922, NM(188), SITE(57132)), Value(0.0), 1) ? some2_45928 : Value(0.0)), Value(0.12)}; call(go4_45933, undefined, t89559, uint32_t(4)); });
}
}
}
}
(void)({ const Value t89560 = get(P15_45916, NM(2182), SITE(57133)); ({ const Value t89561[] = {listed({element(({ const Value t89562 = get(P15_45916, NM(550), SITE(57134)); ({ const Value t89563[] = {Value((-1.0))}; invoke(t89562, NM(54), SITE(57135), t89563, uint32_t(1)); }); }), 0.0), add(v_45918, d_45921)})}; invoke(t89560, NM(2), SITE(57136), t89561, uint32_t(1)); }); });
(void)({ Arr* t89564 = array(3); spread(t89564, G.OFF3_5832); t89564->push(Value(0.0)); t89564->push(Value(0.4)); const Value t89564r = call(go4_45933, undefined, t89564->a, uint32_t(t89564->n)); keep(t89564); t89564r; });
(void)({ const Value t89565 = get(P15_45916, NM(696), SITE(57137)); ({ const Value t89566[] = {listed({t0_45931, what_45920})}; invoke(t89565, NM(2), SITE(57138), t89566, uint32_t(1)); }); });
(void)({ const Value t89567 = get(P15_45916, NM(2072), SITE(57139)); ({ const Value t89568[] = {listed({add(t0_45931, Value(0.1)), what_45920, d_45921})}; invoke(t89567, NM(2), SITE(57140), t89568, uint32_t(1)); }); });
(void)({ const Value t89569 = get(P15_45916, NM(2194), SITE(57141)); ({ const Value t89570[] = {listed({add(t0_45931, Value(0.2)), TX(4475), Value((-9.0)), Value(0.4)})}; invoke(t89569, NM(2), SITE(57142), t89570, uint32_t(1)); }); });
(void)(v_45918 = add(v_45918, d_45921));
if ((less(v_45918, Value(0.0), 2) && ((num(v_45918) - num(d_45921)) > 0.0))) {
{
(void)({ const Value t89571 = get(P15_45916, NM(559), SITE(57143)); ({ const Value t89572[] = {listed({t_45932->v, Value(1.0)})}; invoke(t89571, NM(2), SITE(57144), t89572, uint32_t(1)); }); });
(void)({ const Value t89573 = get(P15_45916, NM(2194), SITE(57145)); ({ const Value t89574[] = {listed({add(t_45932->v, Value(0.36)), TX(4470), Value((-2.0)), Value(0.85)})}; invoke(t89573, NM(2), SITE(57146), t89574, uint32_t(1)); }); });
(void)({ const Value t89575 = add(t_45932->v, Value(0.45)); set(P15_45916, NM(2355), t89575, SITE(57147)); t89575; });
}
}
(void)(T5_45917 = add(t_45932->v, Value(0.04)));
}
}
double f3_45919 = Jmin(1.0, (6.4 / num(T5_45917)));
for (Walk t89576(listed({TX(4690), TX(4691), TX(4692), TX(2820), TX(4693), TX(4694), TX(4695)})); t89576.next();) { Value k_45941 = t89576.now();
for (Walk t89577(element(P15_45916, k_45941)); t89577.next();) { Value q2_45942 = t89577.now();
if (less(element(q2_45942, 0.0), Value(0.0), 1)) {
(void)({ const Value t89578 = q2_45942; const Value t89579 = Value(0.0); const Value t89580 = element(t89578, t89579); const double t89581 = (num(t89580) * f3_45919); put(t89578, t89579, Value(t89581)); t89581; });
}
}
}
if (truthy(get(P15_45916, NM(2355), SITE(57148)))) {
(void)({ const Value t89582 = P15_45916; const Value t89584 = get(t89582, NM(2355), SITE(57149)); const double t89585 = (num(t89584) * f3_45919); set(t89582, NM(2355), Value(t89585), SITE(57150)); t89585; });
}
(void)({ const double t89587 = ({ double t89586 = (num(T5_45917) * f3_45919); (t89586 + (truthy(get(P15_45916, NM(2355), SITE(57151))) ? 3.0 : 0.9)); }); set(P15_45916, NM(76), Value(t89587), SITE(57152)); t89587; });
return P15_45916;
}
// keepBest 180149
bool f6389(Value t_46133) { Globals& G = *now_; if (missing(t_46133)) t_46133 = get(G.host3_6020, NM(577), SITE(57743)); 
Value r_46134 = get(G.S36_6039, NM(362), SITE(57744));
if (truthy(({ const Value t90210 = ({ const Value t90209 = ({ const Value t90208 = ({ const Value t90207 = ({ const Value t90206 = get(G.S36_6039, NM(1847), SITE(57745)); truthy(t90206) ? t90206 : Value(!truthy(r_46134)); }); truthy(t90207) ? t90207 : Value(looseEqual(get(r_46134, NM(2130), SITE(57746)), null)); }); truthy(t90208) ? t90208 : get(r_46134, NM(520), SITE(57747)); }); truthy(t90209) ? t90209 : get(r_46134, NM(1416), SITE(57748)); }); truthy(t90210) ? t90210 : Value(less(get(t_46133, NM(1818), SITE(57749)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t90211 = true; set(r_46134, NM(1416), Value(t90211), SITE(57750)); t90211; });
Value b_46135 = ({ const Value t90212 = G.store4_4778; ({ const Value t90213[] = {get(r_46134, NM(214), SITE(57751)), null}; invoke(t90212, NM(197), SITE(57752), t90213, uint32_t(2)); }); });
if (truthy(({ const Value t90215 = b_46135; !truthy(t90215) ? t90215 : Value(({ Value t90214 = get(b_46135, NM(2130), SITE(57753)); less(t90214, get(r_46134, NM(2130), SITE(57754)), 2); })); }))) {
return false;
}
(void)({ const Value t90216 = G.store4_4778; ({ const Value t90217[] = {get(r_46134, NM(214), SITE(57755)), made(SHAPE(1103), {get(r_46134, NM(2130), SITE(57756)), get(r_46134, NM(1939), SITE(57757)), get(t_46133, NM(1508), SITE(57758)), get(r_46134, NM(2408), SITE(57759)), get(r_46134, NM(1124), SITE(57760)), get(r_46134, NM(0), SITE(57761)), get(r_46134, NM(1943), SITE(57762))})}; invoke(t90216, NM(200), SITE(57763), t90217, uint32_t(2)); }); });
return true;
}
// function 182254
Value w6425(const Call& c) { Globals& G = *now_; (void)c;     Value k_46274 = c[0]; 
return glue({TX(4948), Value(((num(k_46274) * 4.0) + 0.5)), TX(4949), Value((11.0 - (2.5 * num(k_46274)))), TX(4950), Value((4.0 + (2.5 * num(k_46274)))), TX(4951), Value((less(k_46274, get(G.S36_6039, NM(449), SITE(58432)), 2) ? 1.0 : 0.28)), TX(4952)});
}
// evened 445
Value w6524(const Call& c) { (void)c;     Box* l_46522 = box(c[0]); 
{ double n3_46523 = 0.0;
for (; (n3_46523 < 2.0); (n3_46523 = (n3_46523 + 1.0))) {
{
Value a2_46524 = l_46522->v;
(void)(l_46522->v = Value(array()));
(void)({ const Value t92334 = a2_46524; ({ const Value t92335[] = {Value(function(w6525, "", 2, {a2_46524, Value(reinterpret_cast<uint64_t>(l_46522), 0)}, 2))}; invoke(t92334, NM(21), SITE(60085), t92335, uint32_t(1)); }); });
}
} }
return l_46522->v;
}
// worn4 975
Value w6619(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__46858 = c.fn->held_()[0]; const Value x_46862 = c.fn->held_()[1]; const Value grey2_46849 = c.fn->held_()[2]; const Value G17_46845 = c.fn->held_()[3];  Value l_46872 = c[0]; Value y_46873 = c[1]; 
Value X_46874 = l_46872;
for (Walk t93117(worn__46858); t93117.next();) { const Value t93118 = listOf(t93117.now()); Value n3_46875 = element(t93118, 0.0); Value q2_46876 = element(t93118, 1.0);
{
(void)({ const Value t93119 = self; ({ const Value t93120[] = {x_46862, n3_46875, X_46874, y_46873, q2_46876, grey2_46849, get(G17_46845, NM(2543), SITE(60809))}; invoke(t93119, NM(2409), SITE(60810), t93120, uint32_t(7)); }); });
(void)(X_46874 = ({ Value t93121 = X_46874; add(t93121, Value((truthy(get(G17_46845, NM(2543), SITE(60811))) ? 40.0 : 50.0))); }));
}
}
return undefined;
}
// draw 1042
Value w6624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46909 = c[0]; 
(void)({ Value t93135 = G.HUD_66; ({ const Value t93134 = Value(array()); set(t93135, NM(2409), t93134, SITE(60822)); t93134; }); });
if (truthy(({ const Value t93136 = get(self, NM(1072), SITE(60823)); !truthy(t93136) ? t93136 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t93137 = self; ({ const Value t93138[] = {t_46909}; invoke(t93137, NM(1041), SITE(60824), t93138, uint32_t(1)); }); });
}
(void)({ const Value t93139 = TX(2); set(self, NM(2547), t93139, SITE(60825)); t93139; });
Value x_46910 = ({ const Value t93140 = get(self, NM(78), SITE(60826)); invoke(t93140, NM(1224), SITE(60827), nullptr, uint32_t(0)); });
if (truthy(({ const bool t93144 = (!truthy(x_46910) || !truthy(get(self, NM(160), SITE(60828)))); t93144 ? Value(t93144) : ({ const Value t93143 = ({ const Value t93141 = get(G.HUD_66, NM(249), SITE(60829)); !truthy(t93141) ? t93141 : Value(!truthy(get(self, NM(690), SITE(60830)))); }); !truthy(t93143) ? t93143 : Value(!truthy(({ const Value t93142 = get(G.EYE_105, NM(1847), SITE(60831)); !truthy(t93142) ? t93142 : get(G.low_63, NM(2429), SITE(60832)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t93145 = get(self, NM(690), SITE(60833)); truthy(t93145) ? t93145 : get(G.low_63, NM(2429), SITE(60834)); }))) {
return ({ const Value t93146 = self; ({ const Value t93147[] = {x_46910, t_46909}; invoke(t93146, NM(276), SITE(60835), t93147, uint32_t(2)); }); });
}
Value all6_46911 = ({ const Value t93148 = self; ({ const Value t93149[] = {Value(99.0)}; invoke(t93148, NM(709), SITE(60836), t93149, uint32_t(1)); }); });
if (!equal(get(self, NM(1311), SITE(60837)), all6_46911)) {
{
(void)({ const Value t93150 = all6_46911; set(self, NM(1311), t93150, SITE(60838)); t93150; });
(void)({ const bool t93151 = true; set(get(self, NM(78), SITE(60839)), NM(2430), Value(t93151), SITE(60840)); t93151; });
}
}
(void)({ Value t93155 = G.HUD_66; ({ const Value t93154 = ({ const Value t93152 = all6_46911; ({ const Value t93153[] = {Value(function(w6625, "", 1, {}, 2))}; invoke(t93152, NM(16), SITE(60841), t93153, uint32_t(1)); }); }); set(t93155, NM(2409), t93154, SITE(60842)); t93154; }); });
const Value t93156 = get(self, NM(78), SITE(60843)); needObject(t93156); Value w_46912 = get(t93156, NM(4), SITE(60844)); Value h4_46913 = get(t93156, NM(203), SITE(60845)); double L3_46914 = std::ceil((num(lengthOf(all6_46911, SITE(60846))) / 2.0)); Value row7_46915 = ({ const Value t93157 = get(self, NM(1417), SITE(60847)); !truthy(t93157) ? t93157 : lengthOf(all6_46911, SITE(60848)); }); Value cw_46916 = (truthy(row7_46915) ? Value(((num(w_46912) - (14.0 * (num(row7_46915) - 1.0))) / num(row7_46915))) : ({ const Value t93158[] = {w_46912}; call(G.flank_101, undefined, t93158, uint32_t(1)); })); double ch2_46917 = (truthy(row7_46915) ? 62.0 : Jmin(66.0, (num(h4_46913) / 4.0))); double y02_46918 = ((num(h4_46913) - (ch2_46917 * 4.0)) / 2.0); double fs_46920 = Jmin(Jmin(25.0, (ch2_46917 * 0.42)), Jmax(13.0, ((ch2_46917 - 31.0) / 0.82))); double foot8_46921 = ((!truthy(row7_46915) && (ch2_46917 < 39.0)) ? 6.5 : 9.0); double over23_46922 = ((foot8_46921 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t93159 = get(get(self, NM(78), SITE(60849)), NM(2430), SITE(60850)); truthy(t93159) ? t93159 : Value(!truthy(get(self, NM(2548), SITE(60851)))); }))) {
{
(void)({ const Value t93161 = ({ const Value t93160[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t93160, uint32_t(2)); }); set(x_46910, NM(26), t93161, SITE(60852)); t93161; });
double n3_46925 = (num(get(({ const Value t93162 = x_46910; ({ const Value t93163[] = {TX(10)}; invoke(t93162, NM(28), SITE(60853), t93163, uint32_t(1)); }); }), NM(29), SITE(60854))) / 100.0); double dot3_46926 = (num(get(({ const Value t93164 = x_46910; ({ const Value t93165[] = {TX(2873)}; invoke(t93164, NM(28), SITE(60855), t93165, uint32_t(1)); }); }), NM(29), SITE(60856))) / 100.0); double minus_46927 = (num(get(({ const Value t93166 = x_46910; ({ const Value t93167[] = {TX(4863)}; invoke(t93166, NM(28), SITE(60857), t93167, uint32_t(1)); }); }), NM(29), SITE(60858))) / 100.0);
(void)({ const Value t93169 = ({ const Value t93168[] = {Value(12.0)}; call(G.F_31, undefined, t93168, uint32_t(1)); }); set(x_46910, NM(26), t93169, SITE(60859)); t93169; });
(void)({ const Value t93172 = ({ const Value t93170 = all6_46911; ({ const Value t93171[] = {Value(function(w6627, "", 1, {Value(dot3_46926), Value(minus_46927), Value(n3_46925), Value(fs_46920), cw_46916, x_46910}, 2))}; invoke(t93170, NM(16), SITE(60860), t93171, uint32_t(1)); }); }); set(self, NM(2548), t93172, SITE(60861)); t93172; });
}
}
(void)({ const Value t93173 = get(self, NM(78), SITE(60862)); ({ const Value t93174[] = {Value(function(w6630, "", 1, {all6_46911, Value(ch2_46917), Value(foot8_46921), Value(fs_46920), Value(over23_46922), cw_46916, row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918)}, 2))}; invoke(t93173, NM(2538), SITE(60863), t93174, uint32_t(1)); }); });
if (truthy(get(G.EYE_105, NM(132), SITE(60864)))) {
{
(void)({ const Value t93175 = TX(2494); set(x_46910, NM(238), t93175, SITE(60865)); t93175; });
(void)({ const Value t93176 = glue({TX(5198), Value((0.3 * num(get(G.EYE_105, NM(132), SITE(60866))))), TX(22)}); set(x_46910, NM(27), t93176, SITE(60867)); t93176; });
(void)({ const Value t93177 = all6_46911; ({ const Value t93178[] = {Value(function(w6632, "", 2, {x_46910, cw_46916, Value(ch2_46917), row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918)}, 2))}; invoke(t93177, NM(21), SITE(60868), t93178, uint32_t(1)); }); });
(void)({ const Value t93179 = TX(110); set(x_46910, NM(238), t93179, SITE(60869)); t93179; });
}
}
(void)({ const Value t93180 = all6_46911; ({ const Value t93181[] = {Value(function(w6633, "", 2, {Value(ch2_46917), Value(foot8_46921), t_46909, cw_46916, x_46910, row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918), self}, 2))}; invoke(t93180, NM(21), SITE(60870), t93181, uint32_t(1)); }); });
(void)({ const double t93182 = 1.0; set(x_46910, NM(30), Value(t93182), SITE(60871)); t93182; });
return undefined;
}
// cut3 2185
Value f6741(Value X_47613, double y_47614, double w_47615, double h4_47616, double c2_47617) { 
return listed({Value(((num(X_47613) - (w_47615 / 2.0)) + c2_47617)), Value((y_47614 - (h4_47616 / 2.0))), Value((num(add(X_47613, Value((w_47615 / 2.0)))) - c2_47617)), Value((y_47614 - (h4_47616 / 2.0))), add(X_47613, Value((w_47615 / 2.0))), Value(((y_47614 - (h4_47616 / 2.0)) + c2_47617)), add(X_47613, Value((w_47615 / 2.0))), Value(((y_47614 + (h4_47616 / 2.0)) - c2_47617)), Value((num(add(X_47613, Value((w_47615 / 2.0)))) - c2_47617)), Value((y_47614 + (h4_47616 / 2.0))), Value(((num(X_47613) - (w_47615 / 2.0)) + c2_47617)), Value((y_47614 + (h4_47616 / 2.0))), Value((num(X_47613) - (w_47615 / 2.0))), Value(((y_47614 + (h4_47616 / 2.0)) - c2_47617)), Value((num(X_47613) - (w_47615 / 2.0))), Value(((y_47614 - (h4_47616 / 2.0)) + c2_47617))});
}
// disc 4468
Value w6899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48735 = c[0]; Value py2_48736 = c[1]; Value r_48737 = c[2]; Value c2_48738 = c[3]; 
if (truthy(({ const Value t97307 = self; ({ const Value t97308[] = {px3_48735, py2_48736}; invoke(t97307, NM(1070), SITE(63445), t97308, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48739 = get(self, NM(7), SITE(63446));
(void)({ const Value t97309 = c2_48738; set(x_48739, NM(27), t97309, SITE(63447)); t97309; });
(void)({ const Value t97310 = x_48739; invoke(t97310, NM(180), SITE(63448), nullptr, uint32_t(0)); });
(void)({ const Value t97311 = x_48739; ({ const Value t97312[] = {px3_48735, py2_48736, r_48737, Value(0.0), Value(G.TAU2_127)}; invoke(t97311, NM(196), SITE(63449), t97312, uint32_t(5)); }); });
(void)({ const Value t97313 = x_48739; invoke(t97313, NM(182), SITE(63450), nullptr, uint32_t(0)); });
return undefined;
}
// arc 6040
Value w7048(const Call& c) { (void)c;     Value p_49535 = c[0]; Value S37_49536 = c[1]; Value col_49537 = c[2]; 
{ double i_49538 = 0.0;
for (; (i_49538 < 50.0); (i_49538 = (i_49538 + 1.0))) {
{
Value c2_49539 = ({ const Value t99636[] = {Value(({ double t99637 = ((i_49538 + 0.5) / 50.0); (t99637 * num(get(S37_49536, NM(251), SITE(64940)))); }))}; call(col_49537, undefined, t99636, uint32_t(1)); });
if (truthy(c2_49539)) {
(void)({ const Value t99638 = p_49535; ({ const Value t99639[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_49539, add(({ const Value t99640 = p_49535; ({ const Value t99641[] = {S37_49536, Value(({ double t99642 = (i_49538 / 50.0); (t99642 * num(get(S37_49536, NM(251), SITE(64941)))); }))}; invoke(t99640, NM(1425), SITE(64942), t99641, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t99643 = p_49535; ({ const Value t99644[] = {S37_49536, Value(({ double t99645 = ((i_49538 + 1.0) / 50.0); (t99645 * num(get(S37_49536, NM(251), SITE(64943)))); }))}; invoke(t99643, NM(1425), SITE(64944), t99644, uint32_t(2)); }); })) - 0.012))}; invoke(t99638, NM(48), SITE(64945), t99639, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// live 6190
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value p_49612 = c[0]; Value S37_49613 = c[1]; Value D10_49614 = c[2]; Value v_49615 = c[3]; 
Value t_49616 = get(v_49615, NM(153), SITE(65079));
(void)({ const Value t99842 = listed({({ const Value t99837[] = {t_49616, D10_49614}; call(G.press_150, undefined, t99837, uint32_t(2)); }), ({ const Value t99838[] = {t_49616}; call(G.oilP_146, undefined, t99838, uint32_t(1)); }), ({ const Value t99839[] = {t_49616}; call(G.volt_151, undefined, t99839, uint32_t(1)); }), ({ const Value t99840[] = {t_49616}; call(G.water_148, undefined, t99840, uint32_t(1)); }), ({ const Value t99841[] = {t_49616, D10_49614}; call(G.fuel_149, undefined, t99841, uint32_t(2)); })}); ({ const Value t99843[] = {Value(function(w7069, "", 2, {p_49612}, 2))}; invoke(t99842, NM(21), SITE(65080), t99843, uint32_t(1)); }); });
(void)({ const Value t99844 = p_49612; ({ const Value t99845[] = {get(v_49615, NM(38), SITE(65081)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t99846 = v_49615; ({ const Value t99847[] = {TX(5754), TX(6118)}; invoke(t99846, NM(269), SITE(65082), t99847, uint32_t(2)); }); }), ({ Obj* t99848 = object(2); copyInto(t99848, G.SANS_158); t99848->put(NM(2433), Value(15.0)); Value{t99848}; })}; invoke(t99844, NM(2582), SITE(65083), t99845, uint32_t(6)); }); });
(void)({ const Value t99849 = p_49612; ({ const Value t99850[] = {get(v_49615, NM(1045), SITE(65084)), Value(1.0), Value(68.8), Value(10.5), TX(5754), ({ Obj* t99851 = object(2); copyInto(t99851, G.SANS_158); t99851->put(NM(2433), Value(21.0)); Value{t99851}; })}; invoke(t99849, NM(2582), SITE(65085), t99850, uint32_t(6)); }); });
(void)({ const Value t99852 = p_49612; ({ const Value t99853[] = {get(v_49615, NM(2590), SITE(65086)), Value(24.0), Value(69.2), Value(6.0), TX(6116), made(SHAPE(1166), {Value(19.0)})}; invoke(t99852, NM(39), SITE(65087), t99853, uint32_t(6)); }); });
(void)({ const Value t99854 = p_49612; ({ const Value t99855[] = {Value(0.0), Value(4.0), ({ const Value t99856 = p_49612; ({ const Value t99857[] = {S37_49613, get(v_49615, NM(0), SITE(65088))}; invoke(t99856, NM(1425), SITE(65089), t99857, uint32_t(2)); }); }), TX(5273), Value(47.0), Value(4.4), TX(5298), Value(9.0)}; invoke(t99854, NM(681), SITE(65090), t99855, uint32_t(8)); }); });
(void)({ const Value t99858 = p_49612; ({ const Value t99859[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t99860 = p_49612; ({ const Value t99861[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t99860, NM(601), SITE(65091), t99861, uint32_t(3)); }); })}; invoke(t99858, NM(262), SITE(65092), t99859, uint32_t(4)); }); });
return undefined;
}
// function 6424
Value w7100(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49725 = c.fn->held_()[0]; const Value S37_49726 = c.fn->held_()[1];  Value i_49731 = c[0]; Value f3_49732 = c[1]; 
return ({ const Value t100205 = self; ({ const Value t100206[] = {p_49725, f3_49732, (({ double t100207 = (num(f3_49732) * num(get(S37_49726, NM(251), SITE(65325)))); less(Value(t100207), get(S37_49726, NM(24), SITE(65326)), 3); }) ? TX(6334) : TX(6335))}; invoke(t100205, NM(1639), SITE(65327), t100206, uint32_t(3)); }); });
}
// cell 6442
Value w7103(const Call& c) { (void)c; Value self = c.self;    Value p_49738 = c[0]; Value f3_49739 = c[1]; Value c2_49740 = c[2]; 
(void)({ const Value t100208 = p_49738; ({ const Value t100209[] = {Value((num(({ const Value t100210 = self; ({ const Value t100211[] = {f3_49739}; invoke(t100210, NM(114), SITE(65328), t100211, uint32_t(1)); }); })) - 1.8)), ({ const Value t100212 = self; ({ const Value t100213[] = {f3_49739}; invoke(t100212, NM(562), SITE(65329), t100213, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t100214 = self; ({ const Value t100215[] = {f3_49739}; invoke(t100214, NM(562), SITE(65330), t100215, uint32_t(1)); }); })))), c2_49740}; invoke(t100208, NM(245), SITE(65331), t100209, uint32_t(5)); }); });
return undefined;
}
// dim15 6947
Value w7154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_49992 = c.fn->held_()[0]; const Value x_49977 = c.fn->held_()[1];  Value f3_50020 = c[0]; 
if (less(f3_50020, Value(0.995), 1)) {
return undefined;
}
double m3_50021 = num(({ const Value t101076 = global(NM(14), SITE(66108)); ({ Arr* t101077 = array(2); spread(t101077, get(A3_49992, NM(522), SITE(66109))); t101077->push(Value(0.01)); const Value t101077r = invoke(t101076, NM(251), SITE(66110), t101077->a, uint32_t(t101077->n)); keep(t101077); t101077r; }); }));
(void)({ const Value t101078 = TX(111); set(x_49977, NM(238), t101078, SITE(66111)); t101078; });
(void)({ const Value t101084 = glue({TX(94), ({ const Value t101081 = ({ const Value t101079 = get(A3_49992, NM(522), SITE(66112)); ({ const Value t101080[] = {Value(function(w7155, "", 1, {Value(m3_50021)}, 2))}; invoke(t101079, NM(16), SITE(66113), t101080, uint32_t(1)); }); }); invoke(t101081, NM(17), SITE(66114), nullptr, uint32_t(0)); }), TX(1), ({ const Value t101082 = Value((1.0 - num(f3_50020))); ({ const Value t101083[] = {Value(3.0)}; invoke(t101082, NM(195), SITE(66115), t101083, uint32_t(1)); }); }), TX(22)}); set(x_49977, NM(27), t101084, SITE(66116)); t101084; });
(void)({ const Value t101085 = x_49977; ({ const Value t101086[] = {Value(0.0), Value(0.0), get(get(self, NM(78), SITE(66117)), NM(4), SITE(66118)), get(get(self, NM(78), SITE(66119)), NM(203), SITE(66120))}; invoke(t101085, NM(46), SITE(66121), t101086, uint32_t(4)); }); });
(void)({ const Value t101087 = TX(110); set(x_49977, NM(238), t101087, SITE(66122)); t101087; });
return undefined;
}
// function 7961
Value w7272(const Call& c) { (void)c;     Value c2_50521 = c[0]; 
return Value(equal(get(c2_50521, NM(164), SITE(67013)), TX(5200)));
}
// function 8480
Value w7328(const Call& c) { (void)c;   const Value o_50841 = c.fn->held_()[0]; const Value f3_50840 = c.fn->held_()[1];  Value a2_50842 = restArgs(c, 0); 
(void)({ Arr* t102847 = array(1); spread(t102847, a2_50842); const Value t102847r = call(o_50841, undefined, t102847->a, uint32_t(t102847->n)); keep(t102847); t102847r; });
{ try {
(void)({ const Value t102849[] = {({ const Value t102852 = ({ const Value t102850 = a2_50842; ({ const Value t102851[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t102850, NM(16), SITE(67846), t102851, uint32_t(1)); }); }); ({ const Value t102853[] = {TX(231)}; invoke(t102852, NM(17), SITE(67847), t102853, uint32_t(1)); }); })}; call(f3_50840, undefined, t102849, uint32_t(1)); });
}
 catch (Thrown& t102848) { (void)t102848; 
} }
return undefined;
}
// near 9420
Value w7440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51322 = c[0]; 
const Value t104001 = K_51322; needObject(t104001); Value c2_51323 = get(t104001, NM(160), SITE(68796)); Value f3_51324 = get(t104001, NM(202), SITE(68797)); Value dz_51325 = get(t104001, NM(314), SITE(68798)); Value PX_51326 = get(t104001, NM(323), SITE(68799)); Value PY_51327 = get(t104001, NM(324), SITE(68800)); Value world_51328 = get(t104001, NM(150), SITE(68801)); Value s2_51329 = get(t104001, NM(78), SITE(68802)); Value L3_51330 = get(t104001, NM(192), SITE(68803)); Value css12_51331 = get(t104001, NM(263), SITE(68804)); Value mixc17_51332 = get(t104001, NM(264), SITE(68805)); Value bot_51333 = get(t104001, NM(321), SITE(68806)); Value box10_51334 = get(t104001, NM(113), SITE(68807)); Value right_51335 = get(t104001, NM(327), SITE(68808)); Value here3_51336 = get(t104001, NM(151), SITE(68809)); double v_51337 = std::fabs(num(get(K_51322, NM(188), SITE(68810)))); Value q2_51338 = ({ const Value t104002[] = {Value(v_51337), Value(9.0), Value(26.0)}; call(G.ease_259, undefined, t104002, uint32_t(3)); });
if ((v_51337 > 14.0)) {
(void)({ const Value t104003 = self; ({ const Value t104004[] = {K_51322, Value(({ Value t104006 = get(K_51322, NM(994), SITE(68811)); (num(t104006) - (({ double t104005 = Jsign(num(get(K_51322, NM(1442), SITE(68812)))); (t104005 * num(get(K_51322, NM(59), SITE(68813)))); }) * 0.5)); })), get(K_51322, NM(1442), SITE(68814)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t104003, NM(2718), SITE(68815), t104004, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(204), SITE(68816)), SITE(68817)))) {
{ double n3_51350 = 0.0;
for (; (n3_51350 < 3.0); (n3_51350 = (n3_51350 + 1.0))) {
{
(void)({ const Value t104008 = c2_51323; invoke(t104008, NM(180), SITE(68818), nullptr, uint32_t(0)); });
bool any2_51351 = false;
for (Walk t104009(get(self, NM(204), SITE(68819))); t104009.next();) { Value l_51352 = t104009.now();
{
if (({ Value t104010 = get(l_51352, NM(160), SITE(68820)); !equal(t104010, Value(n3_51350)); })) {
continue;
}
double m3_51353 = (num(f3_51324) / num(add(get(l_51352, NM(139), SITE(68821)), dz_51325))); Value x_51354 = ({ const Value t104011[] = {get(l_51352, NM(114), SITE(68822)), get(l_51352, NM(139), SITE(68823))}; call(PX_51326, undefined, t104011, uint32_t(2)); }); Value y_51355 = ({ const Value t104012[] = {({ Value t104015 = ({ const Value t104013 = world_51328; ({ const Value t104014[] = {get(l_51352, NM(114), SITE(68824))}; invoke(t104013, NM(42), SITE(68825), t104014, uint32_t(1)); }); }); add(t104015, get(l_51352, NM(221), SITE(68826))); }), get(l_51352, NM(139), SITE(68827))}; call(PY_51327, undefined, t104012, uint32_t(2)); }); double r_51356 = ({ double t104017 = ((0.11 * m3_51353) * Jmin(1.0, (num(get(l_51352, NM(153), SITE(68828))) * 6.0))); (t104017 * Jmin(1.0, (({ Value t104016 = get(l_51352, NM(76), SITE(68829)); (num(t104016) - num(get(l_51352, NM(153), SITE(68830)))); }) * 3.0))); }); double a2_51357 = (std::cos(num(get(l_51352, NM(126), SITE(68831)))) * r_51356); double b_51358 = ((std::sin((num(get(l_51352, NM(126), SITE(68832))) * 0.7)) * r_51356) * 0.8);
if ((less(x_51354, Value((num(get(box10_51334, NM(7), SITE(68833))) - 5.0)), 0) || less(x_51354, add(right_51335, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t104018 = c2_51323; ({ const Value t104019[] = {Value((num(x_51354) - a2_51357)), Value((num(y_51355) - b_51358))}; invoke(t104018, NM(187), SITE(68834), t104019, uint32_t(2)); }); });
(void)({ const Value t104020 = c2_51323; ({ const Value t104021[] = {add(x_51354, Value(a2_51357)), add(y_51355, Value(b_51358))}; invoke(t104020, NM(186), SITE(68835), t104021, uint32_t(2)); }); });
(void)(any2_51351 = true);
}
}
if (any2_51351) {
{
(void)({ const Value t104026 = ({ const Value t104022[] = {({ const Value t104023 = L3_51330; ({ const Value t104024[] = {({ Value t104025 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t104025, n3_51350); })}; invoke(t104023, NM(297), SITE(68836), t104024, uint32_t(1)); }); }), Value(0.9)}; call(css12_51331, undefined, t104022, uint32_t(2)); }); set(c2_51323, NM(179), t104026, SITE(68837)); t104026; });
(void)({ const double t104027 = 1.5; set(c2_51323, NM(183), Value(t104027), SITE(68838)); t104027; });
(void)({ const Value t104028 = c2_51323; invoke(t104028, NM(184), SITE(68839), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t104029 = (!truthy(get(self, NM(1496), SITE(68840))) || less(q2_51338, Value(0.02), 0)); t104029 ? Value(t104029) : get(here3_51336, NM(482), SITE(68841)); }))) {
return undefined;
}
Value RR_51339 = ({ Value t104030 = get(K_51322, NM(400), SITE(68842)); element(t104030, get(here3_51336, NM(404), SITE(68843))); });
if (truthy(({ const Value t104031 = get(RR_51339, NM(130), SITE(68844)); truthy(t104031) ? t104031 : Value((std::fabs((num(dz_51325) - num(get(self, NM(653), SITE(68845))))) > 0.5)); }))) {
return undefined;
}
double sm_51340 = (v_51337 * 0.03); Value open11_51341 = Value(function(w7441, "open11", 1, {K_51322, self}, 2)); double side7_51342 = (1.0 - (0.35 * num(get(K_51322, NM(358), SITE(68846)))));
Value leaf4_51343 = ({ const Value t104032 = K_51322; ({ const Value t104033[] = {({ const Value t104034 = L3_51330; ({ const Value t104035[] = {({ const Value t104036 = K_51322; ({ const Value t104037[] = {({ const Value t104040 = ({ const Value t104038 = K_51322; ({ const Value t104039[] = {get(RR_51339, NM(1447), SITE(68847))}; invoke(t104038, NM(577), SITE(68848), t104039, uint32_t(1)); }); }); truthy(t104040) ? t104040 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t104036, NM(376), SITE(68849), t104037, uint32_t(1)); }); })}; invoke(t104034, NM(297), SITE(68850), t104035, uint32_t(1)); }); })}; invoke(t104032, NM(310), SITE(68851), t104033, uint32_t(1)); }); }); Value dark5_51344 = ({ const Value t104041[] = {leaf4_51343, G.BLACK_294, Value(0.34)}; call(mixc17_51332, undefined, t104041, uint32_t(3)); });
{ double e_51361 = 0.0;
for (; (e_51361 < 5.0); (e_51361 = (e_51361 + 1.0))) {
{
double z_51362 = (18.2 - (e_51361 * 2.1)); double m3_51363 = (num(f3_51324) / num(add(Value(z_51362), dz_51325))); Value y02_51364 = ({ const Value t104043[] = {({ const Value t104044 = world_51328; ({ const Value t104045[] = {s2_51329}; invoke(t104044, NM(42), SITE(68852), t104045, uint32_t(1)); }); }), Value(z_51362)}; call(PY_51327, undefined, t104043, uint32_t(2)); });
if (({ double t104046 = (num(y02_51364) - (0.5 * m3_51363)); less(Value(t104046), add(bot_51333, Value(3.0)), 1); })) {
break;
}
const Value t104047 = listOf(f7442(z_51362, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51365 = element(t104047, 0.0); Value b_51366 = element(t104047, 1.0); double gap3_51367 = (0.9 + (0.34 * e_51361));
(void)({ const Value t104048 = c2_51323; invoke(t104048, NM(180), SITE(68853), nullptr, uint32_t(0)); });
{ double i_51368 = std::floor(((num(a2_51365) - sm_51340) / gap3_51367));
for (; ({ double t104050 = i_51368; (t104050 <= ((num(b_51366) / gap3_51367) + 1.0)); }); (i_51368 = (i_51368 + 1.0))) {
{
Value r_51369 = ({ const Value t104051[] = {get(world_51328, NM(137), SITE(68854)), Value((1520.0 + e_51361)), Value(i_51368)}; call(G.hash_260, undefined, t104051, uint32_t(3)); });
if (less(r_51369, Value(0.7), 1)) {
continue;
}
double X_51370 = (({ double t104052 = i_51368; (t104052 + (num(r_51369) / 0.7)); }) * gap3_51367);
if ((!truthy(Jmod(i_51368, 9.0)) && !truthy(({ const Value t104053[] = {Value(X_51370)}; call(open11_51341, undefined, t104053, uint32_t(1)); })))) {
continue;
}
double y_51371 = ({ Value t104058 = ({ const Value t104054[] = {({ const Value t104055 = world_51328; ({ const Value t104056[] = {Value(X_51370)}; invoke(t104055, NM(42), SITE(68855), t104056, uint32_t(1)); }); }), Value(z_51362)}; call(PY_51327, undefined, t104054, uint32_t(2)); }); (num(t104058) - ((0.04 + (0.42 * num(({ const Value t104057[] = {get(world_51328, NM(137), SITE(68856)), Value((1526.0 + e_51361)), Value(i_51368)}; call(G.hash_260, undefined, t104057, uint32_t(3)); })))) * m3_51363)); }); double W9_51372 = (sm_51340 * (0.5 + (0.56 * num(({ const Value t104059[] = {get(world_51328, NM(137), SITE(68857)), Value((1523.0 + e_51361)), Value(i_51368)}; call(G.hash_260, undefined, t104059, uint32_t(3)); })))));
if (less(Value(y_51371), add(bot_51333, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t104060 = c2_51323; ({ const Value t104061[] = {({ const Value t104062[] = {Value((X_51370 - W9_51372)), Value(z_51362)}; call(PX_51326, undefined, t104062, uint32_t(2)); }), Value((y_51371 - (({ Value t104067 = ({ const Value t104063 = world_51328; ({ const Value t104064[] = {Value((X_51370 - W9_51372))}; invoke(t104063, NM(42), SITE(68858), t104064, uint32_t(1)); }); }); (num(t104067) - num(({ const Value t104065 = world_51328; ({ const Value t104066[] = {Value(X_51370)}; invoke(t104065, NM(42), SITE(68859), t104066, uint32_t(1)); }); }))); }) * m3_51363)))}; invoke(t104060, NM(187), SITE(68860), t104061, uint32_t(2)); }); });
(void)({ const Value t104068 = c2_51323; ({ const Value t104069[] = {({ const Value t104070[] = {Value((X_51370 + W9_51372)), Value(z_51362)}; call(PX_51326, undefined, t104070, uint32_t(2)); }), Value((y_51371 - (({ Value t104075 = ({ const Value t104071 = world_51328; ({ const Value t104072[] = {Value((X_51370 + W9_51372))}; invoke(t104071, NM(42), SITE(68861), t104072, uint32_t(1)); }); }); (num(t104075) - num(({ const Value t104073 = world_51328; ({ const Value t104074[] = {Value(X_51370)}; invoke(t104073, NM(42), SITE(68862), t104074, uint32_t(1)); }); }))); }) * m3_51363)))}; invoke(t104068, NM(186), SITE(68863), t104069, uint32_t(2)); }); });
}
} }
(void)({ const Value t104078 = ({ const Value t104076[] = {(truthy(double(i32(e_51361) & i32(1.0))) ? dark5_51344 : ({ const Value t104077[] = {leaf4_51343, G.WHITE_295, Value((0.1 * num(get(L3_51330, NM(293), SITE(68864)))))}; call(mixc17_51332, undefined, t104077, uint32_t(3)); })), Value(((0.55 * num(q2_51338)) * side7_51342))}; call(css12_51331, undefined, t104076, uint32_t(2)); }); set(c2_51323, NM(179), t104078, SITE(68865)); t104078; });
(void)({ const double t104079 = (1.3 + (0.35 * e_51361)); set(c2_51323, NM(183), Value(t104079), SITE(68866)); t104079; });
(void)({ const Value t104080 = c2_51323; invoke(t104080, NM(184), SITE(68867), nullptr, uint32_t(0)); });
}
} }
Value trees3_51346 = ({ const Value t104081 = get(RR_51339, NM(250), SITE(68868)); truthy(t104081) ? t104081 : Value(0.0); });
Value low9_51348 = ({ const Value t104082[] = {Value(v_51337), Value(18.0), Value(32.0)}; call(G.ease_259, undefined, t104082, uint32_t(3)); });
if (((((!truthy(get(get(world_51328, NM(79), SITE(68869)), NM(996), SITE(68870))) && !truthy(get(RR_51339, NM(509), SITE(68871)))) && !truthy(get(RR_51339, NM(1330), SITE(68872)))) && less(trees3_51346, Value(0.05), 1)) && less(low9_51348, Value(0.02), 1))) {
{
const Value t104083 = listOf(f7442(14.0, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51391 = element(t104083, 0.0); Value b_51392 = element(t104083, 1.0); double gap3_51393 = 19.0;
{ double i_51394 = std::floor((num(a2_51391) / gap3_51393));
for (; ({ double t104085 = i_51394; (t104085 <= (num(b_51392) / gap3_51393)); }); (i_51394 = (i_51394 + 1.0))) {
{
Value r_51395 = ({ const Value t104086[] = {get(world_51328, NM(137), SITE(68873)), Value(1532.0), Value(i_51394)}; call(G.hash_260, undefined, t104086, uint32_t(3)); });
if (less(r_51395, Value((0.1 + (0.6 * num(trees3_51346)))), 1)) {
continue;
}
(void)({ double t104093 = (num(({ double t104088 = i_51394; add(Value(t104088), ({ const Value t104087[] = {get(world_51328, NM(137), SITE(68874)), Value(1533.0), Value(i_51394)}; call(G.hash_260, undefined, t104087, uint32_t(3)); })); })) * gap3_51393); double t104094 = (13.5 + (3.5 * num(({ const Value t104089[] = {get(world_51328, NM(137), SITE(68875)), Value(1534.0), Value(i_51394)}; call(G.hash_260, undefined, t104089, uint32_t(3)); })))); double t104095 = (1.8 + (2.6 * num(({ const Value t104090[] = {get(world_51328, NM(137), SITE(68876)), Value(1535.0), Value(i_51394)}; call(G.hash_260, undefined, t104090, uint32_t(3)); })))); double t104096 = (0.7 + (0.9 * num(({ const Value t104091[] = {get(world_51328, NM(137), SITE(68877)), Value(1536.0), Value(i_51394)}; call(G.hash_260, undefined, t104091, uint32_t(3)); })))); Value t104097 = ({ const Value t104092[] = {leaf4_51343, G.BLACK_294, Value((0.16 + (0.22 * num(r_51395))))}; call(mixc17_51332, undefined, t104092, uint32_t(3)); }); f7443(t104093, t104094, t104095, t104096, t104097, true, Value((0.8 * num(low9_51348))), f3_51324, dz_51325, sm_51340, PX_51326, PY_51327, world_51328, q2_51338, box10_51334, right_51335, open11_51341, c2_51323, css12_51331); });
}
} }
}
}
Value tall2_51349 = ({ const Value t104098[] = {Value(v_51337), Value(25.0), Value(38.0)}; call(G.ease_259, undefined, t104098, uint32_t(3)); });
if ((((less(trees3_51346, Value(0.35), 1) && !truthy(get(RR_51339, NM(509), SITE(68878)))) && !truthy(get(RR_51339, NM(1330), SITE(68879)))) && less(tall2_51349, Value(0.02), 1))) {
{
const Value t104099 = listOf(f7442(10.5, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51396 = element(t104099, 0.0); Value b_51397 = element(t104099, 1.0); double gap3_51398 = 170.0;
{ double i_51399 = (std::floor((num(a2_51396) / gap3_51398)) - 1.0);
for (; ({ double t104101 = i_51399; (t104101 <= (num(b_51397) / gap3_51398)); }); (i_51399 = (i_51399 + 1.0))) {
{
Value r_51400 = ({ const Value t104102[] = {get(world_51328, NM(137), SITE(68880)), Value(1540.0), Value(i_51399)}; call(G.hash_260, undefined, t104102, uint32_t(3)); });
if (less(r_51400, Value(0.5), 0)) {
(void)({ double t104108 = (num(({ double t104104 = i_51399; add(Value(t104104), ({ const Value t104103[] = {get(world_51328, NM(137), SITE(68881)), Value(1541.0), Value(i_51399)}; call(G.hash_260, undefined, t104103, uint32_t(3)); })); })) * gap3_51398); f7443(t104108, 10.5, 0.36, 14.0, ({ const Value t104105[] = {({ const Value t104106 = L3_51330; ({ const Value t104107[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t104106, NM(297), SITE(68882), t104107, uint32_t(1)); }); }), G.BLACK_294, Value(0.35)}; call(mixc17_51332, undefined, t104105, uint32_t(3)); }), false, tall2_51349, f3_51324, dz_51325, sm_51340, PX_51326, PY_51327, world_51328, q2_51338, box10_51334, right_51335, open11_51341, c2_51323, css12_51331); });
}
}
} }
}
}
if (((less(get(here3_51336, NM(135), SITE(68883)), Value(12.0), 1) && less(get(here3_51336, NM(134), SITE(68884)), Value(0.05), 0)) && less(get(K_51322, NM(305), SITE(68885)), Value(0.4), 0))) {
{
(void)({ const Value t104109 = c2_51323; invoke(t104109, NM(180), SITE(68886), nullptr, uint32_t(0)); });
const Value t104110 = listOf(f7442(9.0, s2_51329, PX_51326, box10_51334, dz_51325, f3_51324, right_51335)); Value a2_51401 = element(t104110, 0.0); Value b_51402 = element(t104110, 1.0); double gap3_51403 = 7.0;
{ double i_51404 = std::floor((num(a2_51401) / gap3_51403));
for (; ({ double t104112 = i_51404; (t104112 <= (num(b_51402) / gap3_51403)); }); (i_51404 = (i_51404 + 1.0))) {
{
Value r_51405 = ({ const Value t104113[] = {get(world_51328, NM(137), SITE(68887)), Value(1550.0), Value(i_51404)}; call(G.hash_260, undefined, t104113, uint32_t(3)); });
if (less(r_51405, Value(0.07), 1)) {
continue;
}
double z_51406 = (8.0 + ((5.0 * num(r_51405)) / 0.07)); double X_51407 = (num(({ double t104115 = i_51404; add(Value(t104115), ({ const Value t104114[] = {get(world_51328, NM(137), SITE(68888)), Value(1551.0), Value(i_51404)}; call(G.hash_260, undefined, t104114, uint32_t(3)); })); })) * gap3_51403); double m3_51408 = (num(f3_51324) / num(add(Value(z_51406), dz_51325))); Value x_51409 = ({ const Value t104116[] = {Value(X_51407), Value(z_51406)}; call(PX_51326, undefined, t104116, uint32_t(2)); }); Value y_51410 = ({ const Value t104117[] = {Value((num(get(K_51322, NM(776), SITE(68889))) - 30.0)), bot_51333, ({ const Value t104118[] = {get(world_51328, NM(137), SITE(68890)), Value(1552.0), Value(i_51404)}; call(G.hash_260, undefined, t104118, uint32_t(3)); })}; call(G.mix3_257, undefined, t104117, uint32_t(3)); }); double l_51411 = ((sm_51340 * m3_51408) * 0.5);
(void)({ const Value t104119 = c2_51323; ({ const Value t104120[] = {Value((num(x_51409) - l_51411)), y_51410}; invoke(t104119, NM(187), SITE(68891), t104120, uint32_t(2)); }); });
(void)({ const Value t104121 = c2_51323; ({ const Value t104122[] = {add(x_51409, Value(l_51411)), add(y_51410, Value(((num(({ const Value t104123[] = {get(world_51328, NM(137), SITE(68892)), Value(1553.0), Value(i_51404)}; call(G.hash_260, undefined, t104123, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t104121, NM(186), SITE(68893), t104122, uint32_t(2)); }); });
}
} }
(void)({ const Value t104127 = ({ const Value t104124[] = {({ const Value t104125[] = {get(L3_51330, NM(49), SITE(68894)), G.WHITE_295, Value(0.5)}; call(mixc17_51332, undefined, t104125, uint32_t(3)); }), Value(({ double t104126 = (0.17 * num(q2_51338)); (t104126 * (0.4 + (0.6 * num(get(L3_51330, NM(293), SITE(68895)))))); }))}; call(css12_51331, undefined, t104124, uint32_t(2)); }); set(c2_51323, NM(179), t104127, SITE(68896)); t104127; });
(void)({ const double t104128 = 1.0; set(c2_51323, NM(183), Value(t104128), SITE(68897)); t104128; });
(void)({ const Value t104129 = c2_51323; invoke(t104129, NM(184), SITE(68898), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kh 9665
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value p_51510 = c[0]; 
return ({ const Value t104286[] = {Value((Jround((num(p_51510) * 25.0)) * 100.0)), TX(1)}; call(G.dots_339, undefined, t104286, uint32_t(2)); });
}
// ground 12026
Value w7598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51981 = c[0]; Value z_51982 = c[1]; Value h4_51983 = c[2]; 
if (((({ Value t104973 = get(self, NM(126), SITE(69540)); equal(t104973, ({ 0.0; undefined; })); }) || less(X_51981, get(self, NM(126), SITE(69541)), 0)) || less(X_51981, get(self, NM(127), SITE(69542)), 1))) {
(void)({ const Value t104974 = self; ({ const Value t104975[] = {X_51981, X_51981}; invoke(t104974, NM(75), SITE(69543), t104975, uint32_t(2)); }); });
}
for (Walk t104976(get(self, NM(204), SITE(69544))); t104976.next();) { Value b_51984 = t104976.now();
{
double a2_51985 = ({ double t104977 = std::fabs((num(X_51981) - num(get(b_51984, NM(78), SITE(69545))))); (t104977 / num(get(b_51984, NM(371), SITE(69546)))); });
if (({ double t104979 = (a2_51985 * num(get(b_51984, NM(371), SITE(69547)))); less(Value(t104979), ({ const Value t104978[] = {b_51984}; call(G.wide_514, undefined, t104978, uint32_t(1)); }), 1); })) {
continue;
}
double q2_51986 = (1.0 - num(({ const Value t104980[] = {Value(a2_51985), Value(1.0), Value(1.6)}; call(G.ease_259, undefined, t104980, uint32_t(3)); }))); Value S37_51987 = ({ const Value t104981 = self; ({ const Value t104982[] = {b_51984, X_51981}; invoke(t104981, NM(373), SITE(69548), t104982, uint32_t(2)); }); }); Value n3_51988 = (truthy(S37_51987) ? element(S37_51987, 0.0) : (truthy(get(get(b_51984, NM(164), SITE(69551)), NM(362), SITE(69552))) ? element(({ const Value t104983 = self; ({ const Value t104984[] = {b_51984, X_51981, Value(true)}; invoke(t104983, NM(373), SITE(69549), t104984, uint32_t(3)); }); }), 0.0) : get(b_51984, NM(620), SITE(69550)))); Value F7_51989 = (truthy(S37_51987) ? element(S37_51987, 1.0) : n3_51988); Value L3_51990 = get(b_51984, NM(192), SITE(69553));
if (truthy(({ const Value t104986 = ({ const Value t104985 = S37_51987; !truthy(t104985) ? t104985 : Value(less(z_51982, n3_51988, 3)); }); !truthy(t104986) ? t104986 : Value(less(z_51982, F7_51989, 2)); }))) {
{
(void)(h4_51983 = Value(({ double t104988 = ({ Value t104987 = h4_51983; Jmax(num(t104987), (num(L3_51990) - 9.0)); }); Jmin(t104988, (num(L3_51990) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_51984, NM(164), SITE(69554)), NM(362), SITE(69555))) && !equal(get(b_51984, NM(57), SITE(69556)), TX(2160)))) {
{
double u_51993 = ({ double t104989 = (num(X_51981) - num(get(b_51984, NM(78), SITE(69557)))); (t104989 / num(get(b_51984, NM(371), SITE(69558)))); }); double v_51994 = ({ double t104990 = std::log((num(z_51982) / num(get(b_51984, NM(620), SITE(69559))))); (t104990 / num(get(b_51984, NM(121), SITE(69560)))); }); double e_51995 = Jhypot(u_51993, v_51994); double g_51996 = (({ double t104991 = (u_51993 / num(get(b_51984, NM(371), SITE(69561)))); Jhypot(t104991, (v_51994 / (num(get(b_51984, NM(121), SITE(69562))) * num(z_51982)))); }) / Jmax(e_51995, 0.01)); double d_51997 = Jmax(0.0, ((e_51995 - 1.0) / Jmax(g_51996, 0.000001)));
(void)(h4_51983 = ({ const Value t104992[] = {h4_51983, Value(({ Value t104994 = h4_51983; Jmin(num(t104994), num(add(({ Value t104993 = add(L3_51990, Value((less(z_51982, F7_51989, 1) ? 1.6 : 0.6))); add(t104993, Value((d_51997 * (less(z_51982, get(b_51984, NM(620), SITE(69563)), 1) ? 0.2 : 0.1)))); }), Value(((d_51997 * d_51997) / 700.0))))); })), ({ const Value t104995[] = {z_51982, Value((num(get(b_51984, NM(218), SITE(69564))) * 0.6)), Value((num(get(b_51984, NM(218), SITE(69565))) * 0.95))}; call(G.ease_259, undefined, t104995, uint32_t(3)); })}; call(G.mix3_257, undefined, t104992, uint32_t(3)); }));
double D10_51998 = ({ double t104996 = (Jmax(0.0, (a2_51985 - 1.0)) * num(get(b_51984, NM(371), SITE(69566)))); (t104996 + (Jmax(0.0, (num(z_51982) - (3.0 * num(get(b_51984, NM(363), SITE(69567)))))) * 0.12)); });
(void)(h4_51983 = Value(({ Value t104997 = h4_51983; Jmax(num(t104997), ((num(add(L3_51990, Value(0.4))) - (D10_51998 * 0.12)) - ((D10_51998 * D10_51998) / 700.0))); })));
}
}
double away3_51991 = (Jmax(0.0, (a2_51985 - 1.0)) * num(get(b_51984, NM(371), SITE(69568)))); double side7_51992 = ((away3_51991 * 0.22) + ((away3_51991 * away3_51991) / 700.0));
if (less(z_51982, n3_51988, 0)) {
{
Value eye4_51999 = ({ Value t105000 = ({ const Value t104998 = get(self, NM(4), SITE(69569)); ({ const Value t104999[] = {X_51981}; invoke(t104998, NM(42), SITE(69570), t104999, uint32_t(1)); }); }); add(t105000, Value(G.EYE2_508)); }); double cap4_52000 = ({ Value t105002 = add(L3_51990, Value(0.4)); Jmax(num(t105002), ({ double t105001 = ((num(eye4_51999) - (((num(eye4_51999) - num(L3_51990)) * num(z_51982)) / num(n3_51988))) - 0.25); (t105001 - (num(z_51982) * 0.0012)); })); });
(void)(h4_51983 = ({ const Value t105003[] = {h4_51983, Value(Jmin(num(h4_51983), cap4_52000)), Value(q2_51986)}; call(G.mix3_257, undefined, t105003, uint32_t(3)); }));
if (truthy(({ const Value t105005 = ({ const Value t105004 = get(get(b_51984, NM(164), SITE(69571)), NM(362), SITE(69572)); !truthy(t105004) ? t105004 : Value(less(z_51982, Value((num(get(b_51984, NM(218), SITE(69573))) * 0.8)), 1)); }); !truthy(t105005) ? t105005 : Value(less(z_51982, Value(60.0), 1)); }))) {
(void)(h4_51983 = ({ const Value t105006[] = {h4_51983, Value(({ Value t105008 = h4_51983; Jmin(num(t105008), num(add(({ Value t105007 = add(L3_51990, Value(0.3)); add(t105007, Value(((num(n3_51988) - num(z_51982)) * 0.03))); }), Value(side7_51992)))); })), ({ const Value t105009[] = {z_51982, Value(60.0), Value(110.0)}; call(G.ease_259, undefined, t105009, uint32_t(3)); })}; call(G.mix3_257, undefined, t105006, uint32_t(3)); }));
}
if (truthy(S37_51987)) {
(void)(h4_51983 = Value(({ Value t105010 = h4_51983; Jmax(num(t105010), num(add(L3_51990, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_51984, NM(57), SITE(69574)), TX(2160))) {
{
if (truthy(get(get(b_51984, NM(164), SITE(69575)), NM(362), SITE(69576)))) {
(void)(h4_51983 = ({ const Value t105011[] = {h4_51983, Value(({ Value t105014 = h4_51983; Jmin(num(t105014), num(add(({ Value t105013 = ({ Value t105012 = add(L3_51990, Value(1.6)); add(t105012, Value(((num(z_51982) - num(F7_51989)) * 0.2))); }); add(t105013, Value((Jpow((num(z_51982) - num(F7_51989)), 2.0) / 900.0))); }), Value(side7_51992)))); })), Value(1.0)}; call(G.mix3_257, undefined, t105011, uint32_t(3)); }));
}
if (truthy(({ const Value t105015 = get(get(b_51984, NM(164), SITE(69577)), NM(362), SITE(69578)); !truthy(t105015) ? t105015 : Value(less(z_51982, Value((num(F7_51989) * 9.0)), 0)); }))) {
(void)(h4_51983 = ({ const Value t105016[] = {h4_51983, Value(({ Value t105018 = h4_51983; Jmax(num(t105018), num(({ Value t105017 = add(L3_51990, Value(1.0)); add(t105017, Value(Jmin(7.0, ((num(z_51982) - num(F7_51989)) * 0.012)))); }))); })), Value(q2_51986)}; call(G.mix3_257, undefined, t105016, uint32_t(3)); }));
}
}
}
}
}
}
return h4_51983;
}
// warm2 13847
Value w7745(const Call& c) { (void)c;     Value e_52910 = c[0]; 
return Value(less(get(e_52910, NM(1397), SITE(71059)), Value(0.4), 1));
}
// on13 14415
Value f7853(Value q2_53279, Value K_53257, Value L3_53261) { 
return ({ const Value t108412 = K_53257; ({ const Value t108413[] = {({ const Value t108414 = K_53257; ({ const Value t108415[] = {({ const Value t108416 = L3_53261; ({ const Value t108417[] = {q2_53279}; invoke(t108416, NM(297), SITE(71719), t108417, uint32_t(1)); }); }), q2_53279, Value((0.9 * num(get(L3_53261, NM(224), SITE(71720)))))}; invoke(t108414, NM(264), SITE(71721), t108415, uint32_t(3)); }); })}; invoke(t108412, NM(263), SITE(71722), t108413, uint32_t(1)); }); });
}
// function 14993
Value w7892(const Call& c) { (void)c;   const Value T5_53486 = c.fn->held_()[0]; const Value K_53484 = c.fn->held_()[1]; const Value i_53485 = c.fn->held_()[2]; const Value P15_53487 = c.fn->held_()[3];  Value q2_53518 = c[0]; 
return Value(({ double t108991 = (f7888(element(q2_53518, 0.0), K_53484, i_53485, P15_53487) + 4.0); Jmax(t108991, ({ Value t108990 = element(q2_53518, 1.0); (num(t108990) - ({ double t108989 = (24.0 + (74.0 * num(({ const Value t108987 = T5_53486; ({ const Value t108988[] = {Value(9.0), Value(Jround(num(element(q2_53518, 0.0))))}; invoke(t108987, NM(158), SITE(72134), t108988, uint32_t(2)); }); })))); (t108989 * num(get(K_53484, NM(358), SITE(72135)))); })); })); }));
}
// share 17774
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54886 = c[0]; Value X_54887 = c[1]; Value z_54888 = c[2]; 
return ({ const Value t113302[] = {sd_54886, X_54887, z_54888}; call(G.mesa_726, undefined, t113302, uint32_t(3)); });
}
// silo 18044
Value w8095(const Call& c) { (void)c;     Value P15_55096 = c[0]; Value r_55097 = c[1]; Value s2_55098 = c[2]; 
double n3_55099 = (5.0 + double(i32((num(({ const Value t113730[] = {Value(2.0)}; call(r_55097, undefined, t113730, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_55100 = 0.0;
for (; (e_55100 < n3_55099); (e_55100 = (e_55100 + 1.0))) {
(void)({ const Value t113732 = P15_55096; ({ const Value t113733[] = {Value(((e_55100 - (n3_55099 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t113732, NM(285), SITE(75245), t113733, uint32_t(5)); }); });
} }
(void)({ const Value t113734 = P15_55096; ({ const Value t113735[] = {Value(((-n3_55099) * 4.0)), Value(33.0), Value((n3_55099 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t113734, NM(113), SITE(75246), t113735, uint32_t(5)); }); });
(void)({ const Value t113736 = P15_55096; ({ const Value t113737[] = {Value((n3_55099 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t113736, NM(113), SITE(75247), t113737, uint32_t(5)); }); });
(void)({ const Value t113738 = P15_55096; ({ const Value t113739[] = {Value(((n3_55099 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_55098}; invoke(t113738, NM(284), SITE(75248), t113739, uint32_t(9)); }); });
(void)({ const Value t113740 = P15_55096; ({ const Value t113741[] = {Value(((n3_55099 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t113740, NM(287), SITE(75249), t113741, uint32_t(4)); }); });
return undefined;
}
// function 18115
Value w8106(const Call& c) { (void)c;   const Value K_55145 = c.fn->held_()[0]; const Value mat5_55151 = c.fn->held_()[1]; const Value css12_55147 = c.fn->held_()[2]; const Value mixc17_55148 = c.fn->held_()[3]; const Value z_55146 = c.fn->held_()[4]; const Value L3_55149 = c.fn->held_()[5]; const double dark5_55150 = num(c.fn->held_()[6]);  Value q2_55154 = c[0]; 
return (less(get(K_55145, NM(358), SITE(75325)), Value(0.3), 1) ? f8105(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_55147, mixc17_55148, K_55145, z_55146, L3_55149, dark5_55150) : ({ const Value t113846[] = {({ const Value t113847[] = {({ const Value t113848 = K_55145; ({ const Value t113849[] = {z_55146, ({ const Value t113850 = L3_55149; ({ const Value t113851[] = {q2_55154}; invoke(t113850, NM(405), SITE(75322), t113851, uint32_t(1)); }); })}; invoke(t113848, NM(313), SITE(75323), t113849, uint32_t(2)); }); }), get(L3_55149, NM(79), SITE(75324)), Value(dark5_55150)}; call(mixc17_55148, undefined, t113847, uint32_t(3)); })}; call(css12_55147, undefined, t113846, uint32_t(1)); }));
}
// has 18138
Value w8116(const Call& c) { (void)c;     Value R5_55189 = c[0]; 
return get(R5_55189, NM(417), SITE(75390));
}
// kiosk 19161
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value K_55432 = c[0]; Value q2_55433 = c[1]; Value T5_55434 = c[2]; 
Value P15_55435 = f139(K_55432, T5_55434, undefined); Value c1_55436 = ({ Value t114308 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t114308, double(i32((num(({ const Value t114306 = T5_55434; ({ const Value t114307[] = {Value(1.0)}; invoke(t114306, NM(158), SITE(75642), t114307, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114309 = T5_55434; ({ const Value t114310[] = {get(T5_55434, NM(7), SITE(75643)), get(T5_55434, NM(8), SITE(75644)), Value(2.4)}; invoke(t114309, NM(341), SITE(75645), t114310, uint32_t(3)); }); });
(void)({ const Value t114311 = P15_55435; ({ const Value t114312[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t114311, NM(113), SITE(75646), t114312, uint32_t(5)); }); });
(void)({ const Value t114313 = P15_55435; ({ const Value t114314[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t114315 = K_55432; ({ const Value t114316[] = {({ const Value t114317 = K_55432; ({ const Value t114318[] = {({ const Value t114319 = get(K_55432, NM(192), SITE(75647)); ({ const Value t114320[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t114319, NM(297), SITE(75648), t114320, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t114321 = get(K_55432, NM(192), SITE(75649)); ({ const Value t114322[] = {({ const Value t114323 = T5_55434; ({ const Value t114324[] = {Value(2.0)}; invoke(t114323, NM(158), SITE(75650), t114324, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114321, NM(132), SITE(75651), t114322, uint32_t(4)); }); }))))}; invoke(t114317, NM(264), SITE(75652), t114318, uint32_t(3)); }); })}; invoke(t114315, NM(263), SITE(75653), t114316, uint32_t(1)); }); })}; invoke(t114313, NM(113), SITE(75654), t114314, uint32_t(5)); }); });
(void)({ const Value t114325[] = {P15_55435, K_55432, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_55433, NM(141), SITE(75655))}; call(G.inside3_789, undefined, t114325, uint32_t(7)); });
(void)({ const Value t114326 = P15_55435; ({ const Value t114327[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t114326, NM(113), SITE(75656), t114327, uint32_t(5)); }); });
(void)({ const Value t114328 = P15_55435; ({ const Value t114329[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t114328, NM(113), SITE(75657), t114329, uint32_t(5)); }); });
(void)({ const Value t114330[] = {P15_55435, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_55436, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_785, undefined, t114330, uint32_t(9)); });
(void)({ const Value t114331 = P15_55435; ({ const Value t114332[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t114331, NM(113), SITE(75658), t114332, uint32_t(5)); }); });
(void)({ const Value t114333 = P15_55435; ({ const Value t114334[] = {TX(6710), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t114333, NM(39), SITE(75659), t114334, uint32_t(5)); }); });
{ double e_55437 = 0.0;
for (; (e_55437 < 4.0); (e_55437 = (e_55437 + 1.0))) {
(void)({ const Value t114336 = P15_55435; ({ const Value t114337[] = {Value(((-1.8) + (e_55437 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t114338 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t114338, Jmod(e_55437, 3.0)); }), Value(false)}; invoke(t114336, NM(113), SITE(75660), t114337, uint32_t(6)); }); });
} }
if ((less(get(get(K_55432, NM(192), SITE(75661)), NM(378), SITE(75662)), Value((-9.0)), 1) && less(get(get(K_55432, NM(151), SITE(75663)), NM(134), SITE(75664)), Value(0.4), 0))) {
{
(void)({ const Value t114339[] = {K_55432, q2_55433, Value(2.9), made(SHAPE(257), {TX(949), Value((-1.0))})}; call(G.one2_783, undefined, t114339, uint32_t(4)); });
(void)({ const Value t114340[] = {K_55432, q2_55433, Value(3.8), made(SHAPE(1345), {TX(949), Value((-1.0)), Value(1.0), TX(6711)}), Value(1.0)}; call(G.one2_783, undefined, t114340, uint32_t(5)); });
if (less(({ const Value t114341 = T5_55434; ({ const Value t114342[] = {Value(3.0)}; invoke(t114341, NM(158), SITE(75665), t114342, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114343[] = {K_55432, q2_55433, Value((-2.8)), made(SHAPE(1346), {Value(1.0), TX(70)}), Value(2.0)}; call(G.one2_783, undefined, t114343, uint32_t(5)); });
}
}
}
return undefined;
}
// amber 19277
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value K_55482 = c[0]; Value q2_55483 = c[1]; Value T5_55484 = c[2]; 
if (!truthy(({ const Value t114493[] = {K_55482}; call(G.out_781, undefined, t114493, uint32_t(1)); }))) {
return undefined;
}
{ double e_55485 = 0.0;
for (; (e_55485 < 3.0); (e_55485 = (e_55485 + 1.0))) {
{
Value g_55486 = ({ const Value t114495[] = {K_55482, Value(14.0), Value(0.5), Value((num(({ const Value t114496 = T5_55484; ({ const Value t114497[] = {Value(e_55485)}; invoke(t114496, NM(158), SITE(75762), t114497, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114495, uint32_t(4)); });
(void)({ const Value t114498 = K_55482; ({ const Value t114499[] = {({ Value t114501 = ({ Value t114500 = get(q2_55483, NM(78), SITE(75763)); add(t114500, Value(((e_55485 - 1.0) * 7.0))); }); add(t114501, get(g_55486, NM(7), SITE(75764))); }), get(q2_55483, NM(139), SITE(75765)), ({ Obj* t114502 = object(6); copyInto(t114502, ({ const Value t114503 = K_55482; ({ const Value t114504[] = {({ Value t114505 = get(q2_55483, NM(141), SITE(75766)); add(t114505, Value(e_55485)); })}; invoke(t114503, NM(379), SITE(75767), t114504, uint32_t(1)); }); })); t114502->put(NM(144), TX(951)); t114502->put(NM(58), TX(1266)); t114502->put(NM(145), get(g_55486, NM(145), SITE(75768))); t114502->put(NM(104), Value(3.0)); t114502->put(NM(105), ({ Value t114506 = listed({TX(6660), TX(6716), TX(6717)}); element(t114506, e_55485); })); Value{t114502}; })}; invoke(t114498, NM(157), SITE(75769), t114499, uint32_t(3)); }); });
}
} }
(void)({ G.art_6445; undefined; });
return undefined;
}
// first 23080
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value i_56356 = c[0]; 
return ({ const Value t116361 = element(G.FIRST_920, i_56356); !t116361.none() ? t116361 : Value(0.0); });
}
// function 26351
Value w8447(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_56563 = c.fn->held_()[0];   
Value v_56564 = ({ const Value t116816 = ({ const Value t116814 = h4_56563; ({ const Value t116815[] = {regex(TX(384), "gi")}; invoke(t116814, NM(598), SITE(77010), t116815, uint32_t(1)); }); }); ({ const Value t116817[] = {Value(function(w8448, "", 1, {}, 2))}; invoke(t116816, NM(16), SITE(77011), t116817, uint32_t(1)); }); }); double t_56565 = num(({ const Value t116820 = ({ const Value t116818 = global(NM(14), SITE(77012)); ({ Arr* t116819 = array(1); spread(t116819, v_56564); const Value t116819r = invoke(t116818, NM(251), SITE(77013), t116819->a, uint32_t(t116819->n)); keep(t116819); t116819r; }); }); truthy(t116820) ? t116820 : Value(1.0); })); double sat_56566 = (1.0 - (num(({ const Value t116821 = global(NM(14), SITE(77014)); ({ Arr* t116822 = array(1); spread(t116822, v_56564); const Value t116822r = invoke(t116821, NM(252), SITE(77015), t116822->a, uint32_t(t116822->n)); keep(t116822); t116822r; }); })) / t_56565));
return ({ const Value t116823[] = {add(TX(533), ({ const Value t116826 = ({ const Value t116824 = v_56564; ({ const Value t116825[] = {Value(function(w8449, "", 1, {Value(t_56565)}, 2))}; invoke(t116824, NM(16), SITE(77016), t116825, uint32_t(1)); }); }); ({ const Value t116827[] = {TX(2)}; invoke(t116826, NM(17), SITE(77017), t116827, uint32_t(1)); }); })), TX(383), Value((1.0 - (0.52 * sat_56566)))}; call(G.mix4_975, undefined, t116823, uint32_t(3)); });
}
// glazed 27809
Value w8469(const Call& c) { (void)c;     Value q2_56628 = c[0]; 
return ({ const Value t116929 = ({ const Value t116927 = get(q2_56628, NM(127), SITE(77061)); !truthy(t116927) ? t116927 : Value(!truthy(get(q2_56628, NM(305), SITE(77062)))); }); !truthy(t116929) ? t116929 : ({ const Value t116928 = get(q2_56628, NM(266), SITE(77063)); truthy(t116928) ? t116928 : get(q2_56628, NM(667), SITE(77064)); }); });
}
// function 29658
Value w8588(const Call& c) { (void)c;     Value q2_57054 = c[0]; 
return Value((({ const Value t118082 = q2_57054; const Value t118084 = get(t118082, NM(146), SITE(78159)); const double t118085 = (num(t118084) - 1.0); set(t118082, NM(146), Value(t118085), SITE(78160)); t118085; }) > 0.0));
}
// function 29910
Value w8615(const Call& c) { (void)c;   const Value s2_57187 = c.fn->held_()[0]; const Value x_57197 = c.fn->held_()[1];  Value o_57203 = c[0]; 
return Value(((!truthy(get(o_57203, NM(553), SITE(78587))) && less(get(o_57203, NM(78), SITE(78588)), s2_57187, 1)) && ({ Value t118465 = get(o_57203, NM(78), SITE(78589)); less(t118465, add(x_57197, Value(120.0)), 0); })));
}
// constructor 30419
Value w8654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57410 = c[0]; 
(void)({ const Value t118979 = T5_57410; set(self, NM(562), t118979, SITE(79148)); t118979; });
(void)({ const double t118980 = 1.0; set(self, NM(799), Value(t118980), SITE(79149)); t118980; });
(void)({ const double t118981 = 0.95; set(self, NM(1799), Value(t118981), SITE(79150)); t118981; });
(void)({ const double t118982 = 0.0; set(self, NM(915), Value(t118982), SITE(79151)); t118982; });
return self;
}
// go4 31842
double f8793(Value o_58174, Value a2_58176) { 
(void)({ const double t121104 = 1.0; set(o_58174, NM(2875), Value(t121104), SITE(81269)); t121104; });
return (less(get(o_58174, NM(188), SITE(81270)), Value(1.3), 0) ? Jmax(num(a2_58176), 0.8) : Jmin(num(a2_58176), 0.0));
}
// at 32753
Value w8827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58526 = c[0]; 
double q2_58527 = double(i32(num(i_58526)) & i32(1023.0));
if (equal(element(get(self, NM(141), SITE(83072)), q2_58527), i_58526)) {
return element(get(self, NM(203), SITE(83073)), q2_58527);
}
const Value t122522 = self; needObject(t122522); Value R5_58528 = get(t122522, NM(121), SITE(83074)); Value dx_58529 = get(t122522, NM(267), SITE(83075)); Value sd_58530 = get(t122522, NM(1636), SITE(83076)); Value n3_58531 = get(t122522, NM(146), SITE(83077)); double X_58532 = (num(i_58526) * num(dx_58529)); double c2_58533 = std::floor((X_58532 / num(get(R5_58528, NM(330), SITE(83078)))));
double h4_58534 = (-1000000000.0);
{ double e_58539 = (c2_58533 - 2.0);
for (; (e_58539 <= (c2_58533 + 2.0)); (e_58539 = (e_58539 + 1.0))) {
{
Value p_58540 = ({ const Value t122524 = self; ({ const Value t122525[] = {Value(e_58539)}; invoke(t122524, NM(447), SITE(83079), t122525, uint32_t(1)); }); }); double d_58541 = (X_58532 - num(get(p_58540, NM(114), SITE(83080)))); Value w_58542 = ((d_58541 < 0.0) ? get(p_58540, NM(204), SITE(83081)) : get(p_58540, NM(158), SITE(83082)));
double u_58543 = (std::fabs(d_58541) / num(w_58542)); double y_58544 = ({ Value t122528 = get(p_58540, NM(203), SITE(83083)); (num(t122528) - ({ double t122527 = ({ Value t122526 = get(p_58540, NM(203), SITE(83084)); (num(t122526) - num(get(R5_58528, NM(209), SITE(83085)))); }); (t122527 * Jpow(Jmin(1.6, u_58543), num(get(p_58540, NM(254), SITE(83086))))); })); });
if ((equal(get(p_58540, NM(57), SITE(83087)), TX(647)) && (std::fabs(d_58541) < (num(get(R5_58528, NM(330), SITE(83088))) * 0.3)))) {
{
double t_58545 = std::floor((((d_58541 / num(get(R5_58528, NM(330), SITE(83089)))) + 0.3) / 0.12)); double f3_58546 = Jmod((((d_58541 / num(get(R5_58528, NM(330), SITE(83090)))) + 0.3) / 0.12), 1.0);
(void)(y_58544 = ({ double t122531 = y_58544; Jmax(t122531, (({ double t122530 = (num(get(p_58540, NM(203), SITE(83091))) - 90.0); (t122530 - (260.0 * num(({ const Value t122529[] = {sd_58530, add(Value(1290.0), get(p_58540, NM(141), SITE(83092))), Value(t_58545)}; call(G.hash_260, undefined, t122529, uint32_t(3)); })))); }) - ((f3_58546 > 0.74) ? 420.0 : ((f3_58546 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_58546 - 0.4))))))); }));
}
}
(void)(h4_58534 = ({ double t122532 = h4_58534; Jmax(t122532, y_58544); }));
}
} }
double s2_58535 = (num(get(R5_58528, NM(330), SITE(83093))) / 9.0); double r12_58536 = (1.0 - std::fabs(num(({ const Value t122533[] = {sd_58530, add(Value(1240.0), n3_58531), Value((X_58532 / s2_58535))}; call(G.noise_261, undefined, t122533, uint32_t(3)); })))); double r22_58537 = (1.0 - std::fabs(num(({ const Value t122534[] = {sd_58530, add(Value(1260.0), n3_58531), Value((X_58532 / (s2_58535 * 0.36)))}; call(G.noise_261, undefined, t122534, uint32_t(3)); })))); double k_58538 = ({ double t122536 = ({ Value t122535 = get(R5_58528, NM(455), SITE(83094)); (num(t122535) - num(get(R5_58528, NM(209), SITE(83095)))); }); (t122536 * (truthy(get(R5_58528, NM(15), SITE(83096))) ? 0.05 : 0.1)); });
(void)(h4_58534 = (h4_58534 + ((k_58538 * ((r12_58536 * r12_58536) - 0.5)) + ((k_58538 * 0.55) * (r22_58537 - 0.6)))));
(void)({ const Value t122537 = i_58526; put(get(self, NM(141), SITE(83097)), Value(q2_58527), t122537); t122537; });
(void)({ Value t122539 = get(self, NM(203), SITE(83098)); ({ const double t122538 = h4_58534; put(t122539, Value(q2_58527), Value(t122538)); t122538; }); });
return Value(h4_58534);
}
// thumb 33072
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value t_58578 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.48), Value((-0.04))}), G.E_1206, Value((0.1 * num(({ const Value t122585[] = {Value((num(t_58578) * 4.0))}; call(G.sin2_1192, undefined, t122585, uint32_t(1)); }))))});
}
// rake 33206
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value t_58664 = c[0]; 
return made(SHAPE(1455), {listed({Value((0.3 + (0.16 * num(({ const Value t122732[] = {Value((num(t_58664) * 2.0))}; call(G.sin2_1192, undefined, t122732, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t122733[] = {Value((num(t_58664) * 2.0))}; call(G.sin2_1192, undefined, t122733, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// selfie 33208
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value t_58665 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.5), Value(0.24)}), G.E_1206, Value(((-0.12) + (0.08 * num(({ const Value t122734[] = {Value((num(t_58665) * 2.0))}; call(G.sin2_1192, undefined, t122734, uint32_t(1)); })))))});
}
// open 37465
Value w9053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59150 = c[0]; Value side7_59151 = c[1]; 
for (Walk t123571(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t123571.next();) { Value d_59152 = t123571.now();
if (truthy(({ const Value t123572 = self; ({ const Value t123573[] = {Value(std::floor(({ Value t123574 = add(X_59150, d_59152); (num(t123574) / G.STEP3_1321); }))), side7_59151}; invoke(t123572, NM(132), SITE(83559), t123573, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t123575 = self; ({ const Value t123576[] = {X_59150, side7_59151, Value(10.0)}; invoke(t123575, NM(410), SITE(83560), t123576, uint32_t(3)); }); })) || equal(({ const Value t123577 = self; ({ const Value t123578[] = {X_59150, side7_59151, Value(10.0)}; invoke(t123577, NM(410), SITE(83561), t123578, uint32_t(3)); }); }), TX(61))));
}
// into 37657
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59239 = c[0]; Value t123762 = c[1]; if (t123762.undef()) t123762 = Value(3.0); Value shift_59240 = t123762; 
Value k_59241 = add(add(Value(Jround((num(len2_59239) * 5.0))), TX(231)), shift_59240);
Value n3_59242 = ({ const Value t123763 = G.into__1368; ({ const Value t123764[] = {k_59241}; invoke(t123763, NM(197), SITE(83667), t123764, uint32_t(1)); }); });
if (({ Value t123765 = n3_59242; equal(t123765, ({ 0.0; undefined; })); })) {
{
(void)(n3_59242 = Value(99.0));
double w_59243 = (less(len2_59239, Value(5.4), 0) ? 1.8 : (less(len2_59239, Value(6.6), 0) ? 2.1 : 2.5)); Value T5_59244 = listed({made(SHAPE(1490), {({ const Value t123766[] = {Value(0.0), get(G.STOP_813, NM(706), SITE(83668)), Value(4.6), Value(1.9)}; call(G.box3_1360, undefined, t123766, uint32_t(4)); })})});
{ double s2_59245 = (-4.0);
for (; (s2_59245 < 14.0); (void)(s2_59245 = (s2_59245 + 0.25))) {
{
Value rec_59246 = Value(array()); Value q2_59247 = ({ Value t123768 = made(SHAPE(1491), {Value(s2_59245), add(get(G.STOP_813, NM(706), SITE(83669)), shift_59240), Value(0.0), len2_59239, Value(0.0), Value(w_59243)}); Value t123769 = get(G.STOP_813, NM(706), SITE(83670)); f997(t123768, t123769, Value(0.0), T5_59244, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_59246, undefined); });
if (({ Value t123770 = get(q2_59247, NM(1004), SITE(83671)); !equal(t123770, ({ 0.0; undefined; })); })) {
{
(void)(n3_59242 = Value(({ double t123771 = (num(get(rec_59246, NM(76), SITE(83672))) - 2.3); (t123771 - (num(len2_59239) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t123772 = G.into__1368; ({ const Value t123773[] = {k_59241, n3_59242}; invoke(t123772, NM(200), SITE(83673), t123773, uint32_t(2)); }); });
}
}
return n3_59242;
}
// function 37974
Value w9131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2900), SITE(84082))));
}
// part2 38484
Value f9152(double a2_59509, double b_59510, double y02_59511, double y12_59512, Value c2_59513, Value B13_59481, Value x_59503, double w_59497, Value P15_59483, double t_59498, Value n3_59505) { 
return ({ const Value t124642 = B13_59481; ({ const Value t124643[] = {listed({listed({add(x_59503, Value((w_59497 * a2_59509))), Value((y02_59511 + f9151(a2_59509, t_59498, n3_59505)))}), listed({add(x_59503, Value((w_59497 * b_59510))), Value((y02_59511 + f9151(b_59510, t_59498, n3_59505)))}), listed({add(x_59503, Value((w_59497 * b_59510))), Value((y12_59512 + f9151(b_59510, t_59498, n3_59505)))}), listed({add(x_59503, Value((w_59497 * a2_59509))), Value((y12_59512 + f9151(a2_59509, t_59498, n3_59505)))})}), ({ const Value t124644[] = {c2_59513}; call(P15_59483, undefined, t124644, uint32_t(1)); }), Value(false)}; invoke(t124642, NM(307), SITE(84319), t124643, uint32_t(3)); }); });
}
// function 38591
Value w9159(const Call& c) { (void)c;     Value v_59574 = c[0]; 
return Value((num(v_59574) * 0.8));
}
// function 39186
Value w9192(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_59736 = c.fn->held_()[0]; const Value id_59734 = c.fn->held_()[1]; const Value i_59735 = c.fn->held_()[2];  Value x_59738 = c[0]; 
if (truthy(front6_59736)) {
return ({ const Value t125349 = element(G.AHEAD_1433, id_59734); !t125349.none() ? t125349 : Value(5.35); });
}
if (equal(id_59734, TX(62))) {
{
Value k_59739 = ({ const Value t125350[] = {get(i_59735, NM(404), SITE(84642)), get(i_59735, NM(506), SITE(84643))}; call(G.pumpsOf_336, undefined, t125350, uint32_t(2)); });
if (!equal(k_59739, TX(978))) {
return Value((equal(k_59739, TX(1882)) ? 6.0 : 5.75));
}
double n3_59740 = 0.0;
while (((n3_59740 < 3.0) && less(x_59738, element(({ Value t125351 = G.THATCH3_1432; element(t125351, (n3_59740 + 1.0)); }), 0.0), 1))) {
(n3_59740 = (n3_59740 + 1.0));
}
const Value t125353 = listOf(({ Value t125352 = G.THATCH3_1432; element(t125352, n3_59740); })); Value a2_59741 = element(t125353, 0.0); Value h4_59742 = element(t125353, 1.0); const Value t125355 = listOf(({ Value t125354 = G.THATCH3_1432; element(t125354, (n3_59740 + 1.0)); })); Value b_59743 = element(t125355, 0.0); Value j_59744 = element(t125355, 1.0);
return Value((num(add(h4_59742, Value(({ double t125357 = ({ double t125356 = (num(j_59744) - num(h4_59742)); (t125356 * (num(x_59738) - num(a2_59741))); }); (t125357 / (num(b_59743) - num(a2_59741))); })))) - 0.08));
}
}
return ({ const Value t125360 = element(G.TOPS2_1430, id_59734); !t125360.none() ? t125360 : (equal(get(i_59735, NM(122), SITE(84646)), TX(222)) ? Value((5.25 + (num(x_59738) * 0.0136))) : ({ const Value t125359 = ({ Value t125358 = G.OWN3_1431; element(t125358, get(i_59735, NM(122), SITE(84644))); }); !t125359.none() ? t125359 : get(G.OWN3_1431, NM(552), SITE(84645)); })); });
}
// mix32 39734
Value w9252(const Call& c) { (void)c;     Value a2_59973 = c[0]; Value b_59974 = c[1]; Value u_59975 = c[2]; 
return ({ const Value t126215 = a2_59973; ({ const Value t126216[] = {Value(function(w9253, "", 2, {b_59974, u_59975}, 2))}; invoke(t126215, NM(16), SITE(85525), t126216, uint32_t(1)); }); });
}
// function 42702
Value w9305(const Call& c) { (void)c;   const Value S37_60127 = c.fn->held_()[0]; const Value eat_60134 = c.fn->held_()[1];  Value a2_60143 = c[0]; 
const Value t126976 = listOf((truthy(({ const Value t126974 = S37_60127; ({ const Value t126975[] = {Value(0.32)}; invoke(t126974, NM(254), SITE(86070), t126975, uint32_t(1)); }); })) ? listed({TX(1342)}) : (truthy(({ const Value t126972 = S37_60127; ({ const Value t126973[] = {Value(0.15)}; invoke(t126972, NM(254), SITE(86069), t126973, uint32_t(1)); }); })) ? listed({TX(1197)}) : ({ const Value t126970 = S37_60127; ({ const Value t126971[] = {eat_60134}; invoke(t126970, NM(1063), SITE(86068), t126971, uint32_t(1)); }); })))); Value p_60144 = element(t126976, 0.0); Value h4_60145 = element(t126976, 1.0); Value c2_60146 = element(t126976, 2.0);
return ({ const Value t126977 = a2_60143; ({ const Value t126978[] = {p_60144, ({ const Value t126979 = S37_60127; ({ const Value t126980[] = {Value(4.0), Value(9.0)}; invoke(t126979, NM(146), SITE(86071), t126980, uint32_t(2)); }); }), made(SHAPE(143), {h4_60145, c2_60146})}; invoke(t126977, NM(1066), SITE(86072), t126978, uint32_t(3)); }); });
}
// function 44628
static Sleeper g9355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60291 = c[0]; 
Value l_60292 = listed({({ const Value t127971 = S37_60291; ({ const Value t127972[] = {TX(1008), TX(13)}; invoke(t127971, NM(1064), SITE(86805), t127972, uint32_t(2)); }); }), ({ const Value t127973 = S37_60291; ({ const Value t127974[] = {TX(1008), TX(13)}; invoke(t127973, NM(1064), SITE(86806), t127974, uint32_t(2)); }); })});
(void)({ const Value t127975 = element(l_60292, 1.0); const Value t127977 = get(t127975, NM(7), SITE(86807)); const double t127978 = (num(t127977) - 1.2); set(t127975, NM(7), Value(t127978), SITE(86808)); t127978; });
(void)(co_await Each{({ const Value t127979 = S37_60291; ({ Arr* t127980 = array(1); spread(t127980, ({ const Value t127981 = l_60292; ({ const Value t127982[] = {Value(function(w9356, "", 2, {S37_60291}, 2))}; invoke(t127981, NM(16), SITE(86809), t127982, uint32_t(1)); }); })); const Value t127980r = invoke(t127979, NM(300), SITE(86810), t127980->a, uint32_t(t127980->n)); keep(t127980); t127980r; }); })});
for (Walk t127983(listed({TX(1055), TX(1385), ({ const Value t127984 = S37_60291; ({ const Value t127985[] = {TX(1372), TX(1367)}; invoke(t127984, NM(1063), SITE(86811), t127985, uint32_t(2)); }); }), TX(1055)})); t127983.next();) { Value p_60295 = t127983.now();
(void)(co_await Each{({ const Value t127986 = S37_60291; ({ Arr* t127987 = array(1); spread(t127987, ({ const Value t127988 = l_60292; ({ const Value t127989[] = {Value(function(w9357, "", 1, {p_60295}, 2))}; invoke(t127988, NM(16), SITE(86812), t127989, uint32_t(1)); }); })); const Value t127987r = invoke(t127986, NM(300), SITE(86813), t127987->a, uint32_t(t127987->n)); keep(t127987); t127987r; }); })});
}
(void)(co_await Each{({ const Value t127990 = S37_60291; ({ Arr* t127991 = array(1); spread(t127991, ({ const Value t127992 = l_60292; ({ const Value t127993[] = {Value(function(w9358, "", 1, {}, 2))}; invoke(t127992, NM(16), SITE(86814), t127993, uint32_t(1)); }); })); const Value t127991r = invoke(t127990, NM(300), SITE(86815), t127991->a, uint32_t(t127991->n)); keep(t127991); t127991r; }); })});
co_return undefined;
}
Value w9355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 46123
Value w9447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87920)), NM(348), SITE(87921));
}
// half 46232
Value w9461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60640 = c[0]; 
return element(f1722(a2_60640), 0.0);
}
// function 46340
Value w9487(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_60687 = c.fn->held_()[0];   
return ({ const Value t129798 = get(get(self, NM(1015), SITE(88173)), NM(2927), SITE(88174)); ({ const Value t129799[] = {q2_60687}; invoke(t129798, NM(528), SITE(88175), t129799, uint32_t(1)); }); });
}
// function 46361
Value w9490(const Call& c) { (void)c;     Value a2_60693 = c[0]; 
return Value(!truthy(get(a2_60693, NM(1070), SITE(88223))));
}
// function 46440
Value w9497(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60733 = c[0]; 
return made(SHAPE(1535), {({ Value t129975 = get(get(self, NM(1071), SITE(88335)), NM(78), SITE(88336)); add(t129975, get(a2_60733, NM(7), SITE(88337))); }), get(a2_60733, NM(139), SITE(88338)), a2_60733});
}
// start 46608
Value w9520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R5_60799 = get(self, NM(1305), SITE(88637));
(void)({ const Value t130241 = self; Value t130240 = get(t130241, NM(526), SITE(88638)); if (!truthy(t130240)) { t130240 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0))))))}); set(t130241, NM(526), t130240, SITE(88639)); } t130240; });
(void)({ const double t130242 = (5.0 + (12.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0))))); set(self, NM(330), Value(t130242), SITE(88640)); t130242; });
(void)({ const Value t130243 = null; set(self, NM(2120), t130243, SITE(88641)); t130243; });
Value P15_60800 = get(self, NM(1071), SITE(88642));
(void)({ const Value t130246 = (equal(get(P15_60800, NM(57), SITE(88644)), TX(42)) ? ({ const Value t130244 = G.TABLES_1445; ({ const Value t130245[] = {Value(function(w9521, "", 1, {}, 2))}; invoke(t130244, NM(16), SITE(88643), t130245, uint32_t(1)); }); }) : Value(array())); set(self, NM(1583), t130246, SITE(88645)); t130246; });
if (truthy(get(P15_60800, NM(446), SITE(88646)))) {
{
(void)({ const Value t130249 = ({ const Value t130247[] = {self, get(P15_60800, NM(446), SITE(88647)), ({ const Value t130248 = get(P15_60800, NM(137), SITE(88648)); truthy(t130248) ? t130248 : Value(1.0); })}; construct(G.Room_1399, t130247, uint32_t(3)); }); set(self, NM(446), t130249, SITE(88649)); t130249; });
Value S37_60803 = ({ const Value t130251 = ({ const Value t130250[] = {self, made(SHAPE(1543), {TX(1467), Value((-1.0)), Value(true)}), made(SHAPE(246), {get(P15_60800, NM(1005), SITE(88650)), Value(24.0)})}; construct(G.Scene_1546, t130250, uint32_t(3)); }); set(self, NM(2933), t130251, SITE(88651)); t130251; });
(void)({ const Value t130252 = S37_60803; ({ const Value t130253[] = {({ const Value t130254 = get(self, NM(446), SITE(88652)); ({ const Value t130255[] = {S37_60803}; invoke(t130254, NM(1224), SITE(88653), t130255, uint32_t(1)); }); })}; invoke(t130252, NM(343), SITE(88654), t130253, uint32_t(1)); }); });
}
}
Value E2_60801 = get(self, NM(512), SITE(88655));
if (({ Value t130256 = call(R5_60799, undefined, nullptr, uint32_t(0)); less(t130256, Value((0.5 + (0.45 * num(E2_60801)))), 0); })) {
(void)({ const Value t130257 = self; invoke(t130257, NM(1353), SITE(88656), nullptr, uint32_t(0)); });
}
if (({ Value t130258 = call(R5_60799, undefined, nullptr, uint32_t(0)); less(t130258, Value(((0.4 * num(E2_60801)) - 0.1)), 0); })) {
(void)({ const Value t130259 = self; invoke(t130259, NM(1353), SITE(88657), nullptr, uint32_t(0)); });
}
return undefined;
}
// vac 46672
Value w9527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(577), SITE(88709)), NM(79), SITE(88710)), TX(64)) && !truthy(get(get(self, NM(577), SITE(88711)), NM(522), SITE(88712)))));
}
// before_ 46753
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60912 = c[0]; Value z_60913 = c[1]; 
Value M7_60914 = get(self, NM(2509), SITE(88927)); double e_60915 = ({ double t130520 = (num(x_60912) - num(get(M7_60914, NM(7), SITE(88928)))); (t130520 * (less(get(self, NM(565), SITE(88929)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_60915 > (((-num(get(M7_60914, NM(59), SITE(88930)))) / 2.0) - 0.4)) && (e_60915 < ({ double t130522 = ((num(get(M7_60914, NM(59), SITE(88931))) / 2.0) + 1.2); (t130522 + (num(({ const Value t130521[] = {get(self, NM(565), SITE(88932))}; call(G.abs7_1532, undefined, t130521, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t130523[] = {Value((num(z_60913) - num(({ const Value t130524 = self; ({ const Value t130525[] = {x_60912}; invoke(t130524, NM(549), SITE(88933), t130525, uint32_t(1)); }); }))))}; call(G.abs7_1532, undefined, t130523, uint32_t(1)); }), Value(1.4), 0)));
}
// glass 47163
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K_61350 = c[0]; Value a2_61351 = c[1]; Value x_61352 = c[2]; Value y_61353 = c[3]; Value m3_61354 = c[4]; 
Value P15_61355 = ({ const Value t131187[] = {K_61350, a2_61351, x_61352, y_61353, m3_61354}; call(G.pen2_1554, undefined, t131187, uint32_t(5)); });
{ double i_61356 = 0.0;
for (; (i_61356 < 9.0); (i_61356 = (i_61356 + 1.0))) {
(void)({ const Value t131189 = P15_61355; ({ const Value t131190[] = {Value(((i_61356 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t131191 = K_61350; ({ const Value t131192[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t131191, NM(263), SITE(89326), t131192, uint32_t(2)); }); })}; invoke(t131189, NM(278), SITE(89327), t131190, uint32_t(5)); }); });
} }
return undefined;
}
// function 48717
Value w9711(const Call& c) { (void)c;     Value q2_61866 = c[0]; 
return get(q2_61866, NM(114), SITE(90335));
}
// ENGINES 48968
Value w9734(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1780;
}
// can 48982
Value w9748(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1801;
}
// jack 49002
Value w9768(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1778;
}
// S5 49594
Value w9908(const Call& c) { (void)c;     Value t_62434 = c[0]; 
return Value(({ double t133561 = (num(t_62434) * num(t_62434)); (t133561 * (3.0 - (2.0 * num(t_62434)))); }));
}
// rainAt 53324
Value w10156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63985 = c[0]; Value t_63986 = c[1]; 
Value W9_63987 = get(self, NM(924), SITE(93638)); double n3_63988 = Jround((num(X_63985) / 400.0)); Value m3_63989 = ({ const Value t137480 = self; Value t137479 = get(t137480, NM(363), SITE(93639)); if (!truthy(t137479)) { t137479 = construct(global(NM(423), SITE(93641)), nullptr, uint32_t(0)); set(t137480, NM(363), t137479, SITE(93640)); } t137479; }); Value v_63990 = ({ const Value t137481 = m3_63989; ({ const Value t137482[] = {Value(n3_63988)}; invoke(t137481, NM(197), SITE(93642), t137482, uint32_t(1)); }); });
if (truthy(({ const Value t137484 = v_63990; !truthy(t137484) ? t137484 : Value((({ Value t137483 = get(self, NM(154), SITE(93643)); (num(t137483) - num(element(v_63990, 2.0))); }) < 3.0)); }))) {
return v_63990;
}
Value o_63991 = ({ const Value t137485 = get(self, NM(4), SITE(93644)); ({ const Value t137486[] = {Value((n3_63988 * 400.0)), t_63986}; invoke(t137485, NM(54), SITE(93645), t137486, uint32_t(2)); }); });
if (less(get(m3_63989, NM(198), SITE(93646)), Value(160.0), 1)) {
(void)({ const Value t137487 = m3_63989; invoke(t137487, NM(199), SITE(93647), nullptr, uint32_t(0)); });
}
Value r_63992 = listed({(((({ Value t137488 = get(o_63991, NM(523), SITE(93650)); !equal(t137488, ({ 0.0; undefined; })); }) && equal(get(W9_63987, NM(577), SITE(93651)), TX(3294))) && less(get(W9_63987, NM(569), SITE(93652)), Value(1.0), 3)) ? get(o_63991, NM(523), SITE(93648)) : get(o_63991, NM(134), SITE(93649))), get(o_63991, NM(207), SITE(93653)), get(self, NM(154), SITE(93654))});
(void)({ const Value t137489 = m3_63989; ({ const Value t137490[] = {Value(n3_63988), r_63992}; invoke(t137489, NM(200), SITE(93655), t137490, uint32_t(2)); }); });
return r_63992;
}
// P22 54179
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value d_64825 = c[0]; 
Value q2_64826 = ({ const Value t138890 = G.paths_1762; ({ const Value t138891[] = {d_64825}; invoke(t138890, NM(197), SITE(94853), t138891, uint32_t(1)); }); });
if (!truthy(q2_64826)) {
(void)({ const Value t138892 = G.paths_1762; ({ const Value t138893[] = {d_64825, (q2_64826 = ({ const Value t138894[] = {d_64825}; construct(global(NM(397), SITE(94854)), t138894, uint32_t(1)); }))}; invoke(t138892, NM(200), SITE(94855), t138893, uint32_t(2)); }); });
}
return q2_64826;
}
// silencer 54579
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value p_65008 = c[0]; Value t139263 = c[1]; if (t139263.undef()) t139263 = Value(object()); Value s2_65009 = t139263; 
Value C6_65010 = (truthy(get(s2_65009, NM(1313), SITE(95092))) ? TX(1747) : TX(3892));
(void)({ const Value t139264 = p_65008; ({ const Value t139265[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_65009, NM(1313), SITE(95093))) ? TX(4374) : G.RUST_1766), Value(0.05)}; invoke(t139264, NM(285), SITE(95094), t139265, uint32_t(3)); }); });
(void)({ const Value t139266 = p_65008; ({ const Value t139267[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t139268 = p_65008; ({ const Value t139269[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7158)}), listed({Value(0.6), C6_65010}), listed({Value(1.0), (truthy(get(s2_65009, NM(1313), SITE(95095))) ? TX(7159) : TX(7160))})}; invoke(t139268, NM(266), SITE(95096), t139269, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139266, NM(158), SITE(95097), t139267, uint32_t(7)); }); });
(void)({ const Value t139270 = p_65008; ({ const Value t139271[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C6_65010, Value(0.055)}; invoke(t139270, NM(285), SITE(95098), t139271, uint32_t(3)); }); });
if (!truthy(get(s2_65009, NM(1313), SITE(95099)))) {
{
(void)({ const Value t139272 = p_65008; ({ const Value t139273[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7161), Value(0.0)}; invoke(t139272, NM(143), SITE(95100), t139273, uint32_t(5)); }); });
(void)({ const Value t139274 = p_65008; ({ const Value t139275[] = {Value(0.12), Value(0.06), Value(0.016), TX(7161), Value(0.0)}; invoke(t139274, NM(143), SITE(95101), t139275, uint32_t(5)); }); });
}
}
return undefined;
}
// function 54687
Value w10270(const Call& c) { (void)c;   const Value s2_65054 = c.fn->held_()[0]; const Value p_65053 = c.fn->held_()[1];  Value n3_65057 = c[0]; Value i_65058 = c[1]; 
double X_65059 = (0.1 + (num(i_65058) * 0.083)); double L3_65060 = (0.11 + (num(n3_65057) * 0.0078));
if ((equal(n3_65057, Value(10.0)) && !truthy(get(s2_65054, NM(2248), SITE(95190))))) {
{
(void)({ const Value t139464 = get(p_65053, NM(7), SITE(95191)); ({ const Value t139465[] = {listed({Value(0.018), Value(0.014)})}; invoke(t139464, NM(708), SITE(95192), t139465, uint32_t(1)); }); });
(void)({ const Value t139466 = p_65053; ({ const Value t139467[] = {listed({listed({Value((X_65059 - 0.025)), Value((0.7 - L3_65060))}), listed({Value((X_65059 - 0.025)), Value(0.72)}), listed({Value((X_65059 + 0.025)), Value(0.72)}), listed({Value((X_65059 + 0.025)), Value((0.7 - L3_65060))}), listed({Value((X_65059 - 0.025)), Value((0.7 - L3_65060))})}), TX(4112), Value(0.007)}; invoke(t139466, NM(204), SITE(95193), t139467, uint32_t(3)); }); });
(void)({ const Value t139468 = get(p_65053, NM(7), SITE(95194)); ({ const Value t139469[] = {Value(array())}; invoke(t139468, NM(708), SITE(95195), t139469, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139470 = p_65053; ({ const Value t139471[] = {Value(X_65059), Value((0.7 - L3_65060)), Value(function(w10271, "", 1, {Value(L3_65060), n3_65057}, 2))}; invoke(t139470, NM(458), SITE(95196), t139471, uint32_t(3)); }); });
}
(void)({ const Value t139472 = p_65053; ({ const Value t139473[] = {Value(toStr(n3_65057)), Value(X_65059), Value(0.33), Value(0.035), (equal(n3_65057, Value(10.0)) ? TX(7181) : TX(4109)), TX(11), Value(600.0)}; invoke(t139472, NM(153), SITE(95197), t139473, uint32_t(7)); }); });
return undefined;
}
// brick 54988
Value w10315(const Call& c) { (void)c;     Value p_65200 = c[0]; Value t139941 = c[1]; if (t139941.undef()) t139941 = TX(3848); Value c2_65201 = t139941; 
(void)({ const Value t139942 = p_65200; ({ const Value t139943[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_65201}; invoke(t139942, NM(158), SITE(95461), t139943, uint32_t(5)); }); });
(void)({ const Value t139944 = p_65200; ({ const Value t139945[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5500), Value(0.008)}; invoke(t139944, NM(204), SITE(95462), t139945, uint32_t(3)); }); });
return undefined;
}
// function 55199
Value w10343(const Call& c) { Globals& G = *now_; (void)c;   const Value o_65262 = c.fn->held_()[0];  Value p3_65265 = c[0]; 
(void)({ const Value t140054 = p3_65265; ({ const Value t140055[] = {TX(7327), ({ const Value t140056 = get(o_65262, NM(1160), SITE(95518)); truthy(t140056) ? t140056 : TX(7328); }), G.INK5_1829, Value(0.012)}; invoke(t140054, NM(248), SITE(95519), t140055, uint32_t(4)); }); });
for (Walk t140057(listed({Value((-0.3)), Value(0.3)})); t140057.next();) { Value a2_65266 = t140057.now();
(void)({ const Value t140058 = p3_65265; ({ const Value t140059[] = {listed({listed({a2_65266, Value((-0.02))}), listed({a2_65266, Value(0.085)})}), TX(1760), Value(0.012)}; invoke(t140058, NM(204), SITE(95520), t140059, uint32_t(3)); }); });
}
return undefined;
}
// fetchOut 55397
Value w10372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t140286 = G.asked3_1854; if (!truthy(t140286)) { t140286 = ({ const Value t140289 = ({ const Value t140287 = global(NM(3029), SITE(95652)); ({ const Value t140288[] = {G.shopwrecks_exports_1592}; invoke(t140287, NM(3030), SITE(95653), t140288, uint32_t(1)); }); }); ({ const Value t140290[] = {Value(function(w10373, "", 1, {}, 2))}; invoke(t140289, NM(1255), SITE(95654), t140290, uint32_t(1)); }); }); G.asked3_1854 = t140286; } t140286; });
}
// function 55831
Value w10383(const Call& c) { (void)c;   Box* seed2_65379 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_65379->v = Value(({ Value t140304 = seed2_65379->v; double(i32(num(t140304)) ^ i32(double(int32_t(u32(num(seed2_65379->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_65379->v = Value(({ Value t140305 = seed2_65379->v; double(i32(num(t140305)) ^ i32(double(u32(num(seed2_65379->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_65379->v = Value(({ Value t140306 = seed2_65379->v; double(i32(num(t140306)) ^ i32(double(int32_t(u32(num(seed2_65379->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_65379->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// frac3 57142
Value w10446(const Call& c) { (void)c;     Value x_65744 = c[0]; 
return Value((num(x_65744) - std::floor(num(x_65744))));
}
// seaShare 57814
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65984 = c[0]; Value z_65985 = c[1]; Value t141461 = c[2]; if (t141461.undef()) t141461 = ({ const Value t141462 = get(self, NM(4), SITE(96417)); ({ const Value t141463[] = {X_65984}; invoke(t141462, NM(427), SITE(96418), t141463, uint32_t(1)); }); }); Value b_65986 = t141461; 
Value G17_65987 = get(self, NM(400), SITE(96419));
if (({ Value t141464 = get(self, NM(3044), SITE(96420)); equal(t141464, ({ 0.0; undefined; })); })) {
(void)({ const Value t141470 = ({ const bool t141469 = !truthy(get(get(get(self, NM(4), SITE(96421)), NM(79), SITE(96422)), NM(159), SITE(96423))); !t141469 ? Value(t141469) : ({ const Value t141467 = ({ const Value t141465 = global(NM(51), SITE(96424)); ({ const Value t141466[] = {G17_65987}; invoke(t141465, NM(1333), SITE(96425), t141466, uint32_t(1)); }); }); ({ const Value t141468[] = {Value(function(w10489, "", 1, {}, 2))}; invoke(t141467, NM(56), SITE(96426), t141468, uint32_t(1)); }); }); }); set(self, NM(3044), t141470, SITE(96427)); t141470; });
}
if (!truthy(get(self, NM(3044), SITE(96428)))) {
return ({ double t141471 = (truthy(get(element(G17_65987, element(b_65986, 0.0)), NM(488), SITE(96429))) ? (1.0 - num(element(b_65986, 2.0))) : 0.0); add(Value(t141471), (truthy(get(element(G17_65987, element(b_65986, 1.0)), NM(488), SITE(96430))) ? element(b_65986, 2.0) : Value(0.0))); });
}
if (less(z_65985, Value(150.0), 1)) {
{
Value u_65989 = ({ const Value t141472[] = {z_65985, Value(150.0), Value(1100.0)}; call(G.ease_259, undefined, t141472, uint32_t(3)); });
(void)(b_65986 = ({ const Value t141473 = get(self, NM(4), SITE(96431)); ({ const Value t141474[] = {add(X_65984, Value((num(u_65989) * ({ double t141479 = ({ double t141477 = (560.0 * num(({ const Value t141475[] = {get(get(self, NM(4), SITE(96432)), NM(137), SITE(96433)), Value(623.0), Value((num(z_65985) / 760.0))}; call(G.noise_261, undefined, t141475, uint32_t(3)); }))); (t141477 + (260.0 * num(({ const Value t141476[] = {get(get(self, NM(4), SITE(96434)), NM(137), SITE(96435)), Value(624.0), Value((num(z_65985) / 210.0))}; call(G.noise_261, undefined, t141476, uint32_t(3)); })))); }); (t141479 + (70.0 * num(({ const Value t141478[] = {get(get(self, NM(4), SITE(96436)), NM(137), SITE(96437)), Value(628.0), Value((num(z_65985) / 60.0))}; call(G.noise_261, undefined, t141478, uint32_t(3)); })))); }))))}; invoke(t141473, NM(427), SITE(96438), t141474, uint32_t(1)); }); }));
}
}
return ({ double t141480 = (truthy(get(element(G17_65987, element(b_65986, 0.0)), NM(488), SITE(96439))) ? (1.0 - num(element(b_65986, 2.0))) : 0.0); add(Value(t141480), (truthy(get(element(G17_65987, element(b_65986, 1.0)), NM(488), SITE(96440))) ? element(b_65986, 2.0) : Value(0.0))); });
}
// at 57939
Value w10498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66064 = c[0]; Value z_66065 = c[1]; 
if (({ Value t141682 = get(self, NM(449), SITE(96588)); !equal(t141682, ({ 0.0; undefined; })); })) {
return get(self, NM(449), SITE(96589));
}
double n3_66066 = 0.0;
while ((({ double t141683 = n3_66066; (t141683 < (num(lengthOf(G.Z3_1965, SITE(96590))) - 1.0)); }) && less(({ Value t141684 = G.Z3_1965; element(t141684, (n3_66066 + 1.0)); }), z_66065, 3))) {
(n3_66066 = (n3_66066 + 1.0));
}
double u_66067 = (({ double t141690 = (n3_66066 + 1.0); less(Value(t141690), lengthOf(G.Z3_1965, SITE(96591)), 0); }) ? ({ double t141689 = (num(z_66065) - num(({ Value t141685 = G.Z3_1965; element(t141685, n3_66066); }))); (t141689 / ({ Value t141688 = ({ Value t141686 = G.Z3_1965; element(t141686, (n3_66066 + 1.0)); }); (num(t141688) - num(({ Value t141687 = G.Z3_1965; element(t141687, n3_66066); }))); })); }) : 0.0); Value a2_66068 = element(({ const Value t141691 = self; ({ const Value t141692[] = {X_66064, ({ Value t141693 = G.Z3_1965; element(t141693, n3_66066); }), Value((700.0 + n3_66066))}; invoke(t141691, NM(42), SITE(96592), t141692, uint32_t(3)); }); }), 0.0);
return ((u_66067 > 0.01) ? ({ const Value t141694[] = {a2_66068, element(({ const Value t141695 = self; ({ const Value t141696[] = {X_66064, ({ Value t141697 = G.Z3_1965; element(t141697, (n3_66066 + 1.0)); }), Value((701.0 + n3_66066))}; invoke(t141695, NM(42), SITE(96593), t141696, uint32_t(3)); }); }), 0.0), Value(u_66067)}; call(G.mix3_257, undefined, t141694, uint32_t(3)); }) : a2_66068);
}
// r 64269
Value f10692(double q2_67243, Value sd_67221, Box* g_67236, Value n3_67213) { Globals& G = *now_; 
return ({ const Value t144620[] = {sd_67221, Value((1710.0 + q2_67243)), g_67236->v, n3_67213}; call(G.hash_260, undefined, t144620, uint32_t(4)); });
}
// function 64757
Value w10736(const Call& c) { (void)c;     Value e_67393 = c[0]; 
return Value((less(get(e_67393, NM(359), SITE(98466)), Value(250.0), 1) && less(get(e_67393, NM(359), SITE(98467)), Value(300.0), 0)));
}
// washing 64913
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value K_67479 = c[0]; Value q2_67480 = c[1]; Value T5_67481 = c[2]; 
Value P15_67482 = f139(K_67479, T5_67481, undefined); Value w_67483 = ({ const Value t144930[] = {Value((num(({ const Value t144931 = get(get(K_67479, NM(151), SITE(98548)), NM(345), SITE(98549)); truthy(t144931) ? t144931 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t144930, uint32_t(3)); });
(void)({ const Value t144932 = P15_67482; ({ const Value t144933[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t144932, NM(276), SITE(98550), t144933, uint32_t(3)); }); });
(void)({ const Value t144934 = P15_67482; ({ const Value t144935[] = {listed({({ const Value t144936 = global(NM(175), SITE(98551)); ({ const Value t144937[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10761, "", 2, {}, 2))}; invoke(t144936, NM(131), SITE(98552), t144937, uint32_t(2)); }); })}), get(P15_67482, NM(269), SITE(98553)), Value(0.8)}; invoke(t144934, NM(276), SITE(98554), t144935, uint32_t(3)); }); });
if (truthy(({ const bool t144939 = (less(get(get(K_67479, NM(151), SITE(98555)), NM(134), SITE(98556)), Value(0.1), 1) || less(get(get(K_67479, NM(192), SITE(98557)), NM(378), SITE(98558)), Value(0.0), 0)); t144939 ? Value(t144939) : ({ const Value t144938[] = {K_67479}; call(G.snowy3_2131, undefined, t144938, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_67486 = 0.0;
for (; (e_67486 < 7.0); (e_67486 = (e_67486 + 1.0))) {
{
double a2_67487 = ((-3.5) + (e_67486 * 1.02)); double b_67488 = (2.06 - (0.3 * std::sin((((e_67486 + 0.6) / 8.0) * M_PI)))); double s2_67489 = ({ double t144942 = ((0.12 * std::sin(({ double t144941 = (num(get(K_67479, NM(154), SITE(98559))) * 2.0); (t144941 + e_67486); }))) * num(w_67483)); (t144942 + (0.3 * num(w_67483))); });
(void)({ const Value t144943 = P15_67482; ({ const Value t144944[] = {listed({listed({Value(a2_67487), Value(b_67488)}), listed({Value((a2_67487 + 0.75)), Value(b_67488)}), listed({Value(((a2_67487 + 0.75) + s2_67489)), Value((b_67488 - 0.85))}), listed({Value((a2_67487 + s2_67489)), Value((b_67488 - 0.85))})}), ({ Value t144945 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t144945, double(i32((e_67486 * 3.0)) & i32(3.0))); })}; invoke(t144943, NM(275), SITE(98560), t144944, uint32_t(2)); }); });
}
} }
return undefined;
}
// applecrates 65020
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value K_67537 = c[0]; Value q2_67538 = c[1]; Value T5_67539 = c[2]; 
Value P15_67540 = f139(K_67537, T5_67539, undefined);
{ double e_67541 = 0.0;
for (; (e_67541 < 5.0); (e_67541 = (e_67541 + 1.0))) {
{ double u_67542 = 0.0;
for (; ({ double t145092 = u_67542; (t145092 < ((e_67541 < 2.0) ? 3.0 : ((e_67541 < 4.0) ? 2.0 : 1.0))); }); (u_67542 = (u_67542 + 1.0))) {
{
(void)({ const Value t145093 = P15_67540; ({ const Value t145094[] = {Value(((-3.0) + (e_67541 * 1.35))), Value((u_67542 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t145093, NM(113), SITE(98641), t145094, uint32_t(5)); }); });
(void)({ const Value t145095 = P15_67540; ({ const Value t145096[] = {Value(((-2.9) + (e_67541 * 1.35))), Value(((u_67542 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_67541) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t145095, NM(113), SITE(98642), t145096, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t145097[] = {K_67537}; call(G.out4_2129, undefined, t145097, uint32_t(1)); }))) {
{
(void)({ const Value t145098[] = {K_67537, q2_67538, Value((-4.4)), made(SHAPE(1666), {Value(1.0), TX(951), Value(2.0), TX(6728)})}; call(G.one3_2132, undefined, t145098, uint32_t(4)); });
(void)({ const Value t145099 = K_67537; ({ const Value t145100[] = {made(SHAPE(1667), {TX(1881), add(get(q2_67538, NM(78), SITE(98643)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7522), Value(0.0)}), get(q2_67538, NM(139), SITE(98644)), Value(function(w10770, "", 1, {K_67537, q2_67538}, 2))}; invoke(t145099, NM(1513), SITE(98645), t145100, uint32_t(3)); }); });
}
}
return undefined;
}
// saguaro 65838
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67901 = c[0]; 
Value m3_67902 = listed({({ const Value t145863[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2174, undefined, t145863, uint32_t(4)); })}); double n3_67903 = (1.0 + double(i32((num(({ const Value t145864[] = {s2_67901, Value(1.0)}; call(G.hash_260, undefined, t145864, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_67904 = 0.0;
for (; (i_67904 < n3_67903); (i_67904 = (i_67904 + 1.0))) {
{
double d_67905 = (truthy(double(i32(i_67904) & i32(1.0))) ? 1.0 : (-1.0)); double y_67906 = (0.3 + (0.26 * num(({ const Value t145866[] = {s2_67901, Value(i_67904), Value(2.0)}; call(G.hash_260, undefined, t145866, uint32_t(3)); })))); double r_67907 = (0.1 + (0.05 * num(({ const Value t145867[] = {s2_67901, Value(i_67904), Value(3.0)}; call(G.hash_260, undefined, t145867, uint32_t(3)); })))); double top3_67908 = Jmin(0.94, ((y_67906 + 0.22) + (0.3 * num(({ const Value t145868[] = {s2_67901, Value(i_67904), Value(4.0)}; call(G.hash_260, undefined, t145868, uint32_t(3)); }))))); double w_67909 = 0.031;
(void)({ const Value t145869 = m3_67902; ({ const Value t145870[] = {listed({listed({Value(0.0), Value((y_67906 - w_67909))}), listed({Value(((d_67905 * r_67907) * 0.7)), Value((y_67906 - w_67909))}), listed({Value((d_67905 * (r_67907 + w_67909))), Value((y_67906 + 0.06))}), listed({Value((d_67905 * (r_67907 + w_67909))), Value((top3_67908 - w_67909))}), listed({Value((d_67905 * (r_67907 + (w_67909 * 0.6)))), Value(top3_67908)}), listed({Value((d_67905 * (r_67907 - (w_67909 * 0.6)))), Value(top3_67908)}), listed({Value((d_67905 * (r_67907 - w_67909))), Value((top3_67908 - w_67909))}), listed({Value((d_67905 * (r_67907 - w_67909))), Value((y_67906 + 0.07))}), listed({Value(((d_67905 * r_67907) * 0.5)), Value((y_67906 + w_67909))}), listed({Value(0.0), Value((y_67906 + w_67909))})})}; invoke(t145869, NM(2), SITE(99117), t145870, uint32_t(1)); }); });
}
} }
return ({ const Value t145871[] = {m3_67902}; call(G.many_2171, undefined, t145871, uint32_t(1)); });
}
// wood4 66454
Value f10895(Value q2_68087, Value T5_68080) { 
return ({ const Value t146340 = T5_68080; ({ const Value t146341[] = {({ Value t146342 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t146342, double(i32((num(q2_68087) * 4.0)) | i32(0.0))); })}; invoke(t146340, NM(270), SITE(99346), t146341, uint32_t(1)); }); });
}
// city 66526
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_68123 = c[0]; Value i_68124 = c[1]; Value T5_68125 = c[2]; 
const Value t146418 = K_68123; needObject(t146418); Value c2_68126 = get(t146418, NM(160), SITE(99396)); Value css12_68127 = get(t146418, NM(263), SITE(99397)); Value mixc17_68128 = get(t146418, NM(264), SITE(99398)); Value L3_68129 = get(t146418, NM(192), SITE(99399)); Value time_68130 = get(t146418, NM(154), SITE(99400)); const Value t146419 = T5_68125; needObject(t146419); Value r_68131 = get(t146419, NM(158), SITE(99401)); double m3_68132 = Jmax((num(get(T5_68125, NM(265), SITE(99402))) * 1.1), 0.085); double y_68133 = (({ Value t146420 = get(T5_68125, NM(8), SITE(99403)); Jmin(num(t146420), num(add(get(K_68123, NM(776), SITE(99404)), Value(1.0)))); }) + 1.0); Value P15_68134 = ({ const Value t146421[] = {K_68123, get(T5_68125, NM(114), SITE(99405)), Value(y_68133), Value(m3_68132), get(T5_68125, NM(49), SITE(99406))}; call(G.pen4_2165, undefined, t146421, uint32_t(5)); }); Value n3_68135 = get(L3_68129, NM(352), SITE(99407)); Value hz_68136 = get(T5_68125, NM(393), SITE(99408));
if (less(n3_68135, Value(0.05), 1)) {
{
double R5_68139 = (1500.0 * m3_68132); Value g_68140 = ({ const Value t146422 = c2_68126; ({ const Value t146423[] = {get(T5_68125, NM(114), SITE(99409)), Value(y_68133), Value(0.0), get(T5_68125, NM(114), SITE(99410)), Value(y_68133), Value(R5_68139)}; invoke(t146422, NM(44), SITE(99411), t146423, uint32_t(6)); }); });
(void)({ const Value t146424 = g_68140; ({ const Value t146425[] = {Value(0.0), ({ const Value t146426[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_68135)))}; call(css12_68127, undefined, t146426, uint32_t(2)); })}; invoke(t146424, NM(45), SITE(99412), t146425, uint32_t(2)); }); });
(void)({ const Value t146427 = g_68140; ({ const Value t146428[] = {Value(0.35), ({ const Value t146429[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_68135)))}; call(css12_68127, undefined, t146429, uint32_t(2)); })}; invoke(t146427, NM(45), SITE(99413), t146428, uint32_t(2)); }); });
(void)({ const Value t146430 = g_68140; ({ const Value t146431[] = {Value(1.0), ({ const Value t146432[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_68127, undefined, t146432, uint32_t(2)); })}; invoke(t146430, NM(45), SITE(99414), t146431, uint32_t(2)); }); });
(void)({ const Value t146433 = c2_68126; invoke(t146433, NM(35), SITE(99415), nullptr, uint32_t(0)); });
(void)({ const Value t146434 = c2_68126; ({ const Value t146435[] = {Value(0.0), Value(y_68133)}; invoke(t146434, NM(201), SITE(99416), t146435, uint32_t(2)); }); });
(void)({ const Value t146436 = c2_68126; ({ const Value t146437[] = {Value(1.0), Value(0.55)}; invoke(t146436, NM(176), SITE(99417), t146437, uint32_t(2)); }); });
(void)({ const Value t146438 = c2_68126; ({ const Value t146439[] = {Value(0.0), Value((-y_68133))}; invoke(t146438, NM(201), SITE(99418), t146439, uint32_t(2)); }); });
(void)({ const Value t146440 = g_68140; set(c2_68126, NM(27), t146440, SITE(99419)); t146440; });
(void)({ const Value t146441 = c2_68126; ({ const Value t146442[] = {Value((num(get(T5_68125, NM(114), SITE(99420))) - R5_68139)), Value((y_68133 - R5_68139)), Value((2.0 * R5_68139)), Value(R5_68139)}; invoke(t146441, NM(46), SITE(99421), t146442, uint32_t(4)); }); });
(void)({ const Value t146443 = c2_68126; invoke(t146443, NM(40), SITE(99422), nullptr, uint32_t(0)); });
}
}
Value body3_68137 = ({ const Value t146444[] = {({ const Value t146445[] = {({ const Value t146446[] = {({ const Value t146447 = K_68123; ({ const Value t146448[] = {get(i_68124, NM(139), SITE(99423))}; invoke(t146447, NM(313), SITE(99424), t146448, uint32_t(1)); }); }), get(L3_68129, NM(303), SITE(99425)), Value(0.3)}; call(mixc17_68128, undefined, t146446, uint32_t(3)); }), (less(get(L3_68129, NM(293), SITE(99427)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_68129, NM(79), SITE(99426))), Value(0.35)}; call(mixc17_68128, undefined, t146445, uint32_t(3)); })}; call(css12_68127, undefined, t146444, uint32_t(1)); });
(void)({ const double t146449 = 0.7; set(c2_68126, NM(183), Value(t146449), SITE(99428)); t146449; });
Value win3_68138 = Value(array());
{ double j_68141 = 0.0;
for (; (j_68141 < 22.0); (j_68141 = (j_68141 + 1.0))) {
{
double a2_68142 = ({ double t146452 = ((j_68141 - 11.0) * 46.0); (t146452 + (26.0 * num(({ const Value t146451[] = {Value(1.0), Value(j_68141)}; call(r_68131, undefined, t146451, uint32_t(2)); })))); }); double mid5_68143 = (1.0 - (std::fabs((j_68141 - 11.0)) / 11.0)); double h4_68144 = ({ double t146455 = (26.0 + (40.0 * num(({ const Value t146453[] = {Value(2.0), Value(j_68141)}; call(r_68131, undefined, t146453, uint32_t(2)); })))); (t146455 + ((110.0 * mid5_68143) * num(({ const Value t146454[] = {Value(3.0), Value(j_68141)}; call(r_68131, undefined, t146454, uint32_t(2)); })))); }); double w_68145 = (30.0 + (34.0 * num(({ const Value t146456[] = {Value(4.0), Value(j_68141)}; call(r_68131, undefined, t146456, uint32_t(2)); }))));
(void)({ const Value t146457 = P15_68134; ({ const Value t146458[] = {Value(a2_68142), Value((-6.0)), Value(w_68145), Value((h4_68144 + 6.0)), body3_68137, Value(false)}; invoke(t146457, NM(113), SITE(99429), t146458, uint32_t(6)); }); });
double k_68146 = Jmax(2.0, double(i32((h4_68144 / 16.0)) | i32(0.0)));
{ double e_68147 = 0.0;
for (; (e_68147 < k_68146); (e_68147 = (e_68147 + 1.0))) {
{ double q2_68148 = 0.0;
for (; (q2_68148 < 3.0); (q2_68148 = (q2_68148 + 1.0))) {
if (less(({ const Value t146461[] = {Value(({ double t146462 = (30.0 + (e_68147 * 3.0)); (t146462 + q2_68148); })), Value(j_68141)}; call(r_68131, undefined, t146461, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t146463 = win3_68138; ({ const Value t146464[] = {listed({Value((a2_68142 + ((w_68145 * (q2_68148 + 0.5)) / 3.0))), Value(((h4_68144 * (e_68147 + 0.7)) / k_68146)), ({ const Value t146465[] = {Value(5.0), Value(j_68141)}; call(r_68131, undefined, t146465, uint32_t(2)); })})}; invoke(t146463, NM(2), SITE(99430), t146464, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_68135, Value(0.2), 1) && less(({ const Value t146466[] = {Value(6.0), Value(j_68141)}; call(r_68131, undefined, t146466, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t146471 = ({ const Value t146467[] = {({ Value t146470 = G.NEON2_2162; element(t146470, ({ Value t146469 = G.COLS2_2195; element(t146469, double(i32((num(({ const Value t146468[] = {Value(7.0), Value(j_68141)}; call(r_68131, undefined, t146468, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_68135)))}; call(css12_68127, undefined, t146467, uint32_t(2)); }); set(c2_68126, NM(27), t146471, SITE(99431)); t146471; });
(void)({ const Value t146472 = c2_68126; ({ const Value t146473[] = {({ const Value t146474 = P15_68134; ({ const Value t146475[] = {Value(a2_68142)}; invoke(t146474, NM(114), SITE(99432), t146475, uint32_t(1)); }); }), Value((num(({ const Value t146476 = P15_68134; ({ const Value t146477[] = {Value(h4_68144)}; invoke(t146476, NM(271), SITE(99433), t146477, uint32_t(1)); }); })) - 0.6)), Value((w_68145 * m3_68132)), Value(1.3)}; invoke(t146472, NM(46), SITE(99434), t146473, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146478 = P15_68134; ({ const Value t146479[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_68137, Value(false)}; invoke(t146478, NM(275), SITE(99435), t146479, uint32_t(3)); }); });
(void)({ const Value t146480 = P15_68134; ({ const Value t146481[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t146480, NM(276), SITE(99436), t146481, uint32_t(1)); }); });
(void)({ const Value t146482 = T5_68125; ({ const Value t146483[] = {Value(94.0), Value(302.0)}; invoke(t146482, NM(24), SITE(99437), t146483, uint32_t(2)); }); });
if (less(n3_68135, Value(0.1), 1)) {
{
(void)({ const Value t146485 = ({ const Value t146484[] = {G.WARM11_2159, Value((0.8 * num(n3_68135)))}; call(css12_68127, undefined, t146484, uint32_t(2)); }); set(c2_68126, NM(27), t146485, SITE(99438)); t146485; });
for (Walk t146486(win3_68138); t146486.next();) { const Value t146487 = listOf(t146486.now()); Value a2_68149 = element(t146487, 0.0); Value b_68150 = element(t146487, 1.0); Value q2_68151 = element(t146487, 2.0);
(void)({ const Value t146488 = c2_68126; ({ const Value t146489[] = {({ const Value t146490 = P15_68134; ({ const Value t146491[] = {a2_68149}; invoke(t146490, NM(114), SITE(99439), t146491, uint32_t(1)); }); }), ({ const Value t146492 = P15_68134; ({ const Value t146493[] = {b_68150}; invoke(t146492, NM(271), SITE(99440), t146493, uint32_t(1)); }); }), Value((less(q2_68151, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t146488, NM(46), SITE(99441), t146489, uint32_t(4)); }); });
}
(void)({ const Value t146495 = ({ const Value t146494[] = {G.WHITE10_2158, Value((0.9 * num(n3_68135)))}; call(css12_68127, undefined, t146494, uint32_t(2)); }); set(c2_68126, NM(27), t146495, SITE(99442)); t146495; });
(void)({ const Value t146496 = c2_68126; ({ const Value t146497[] = {({ const Value t146498 = P15_68134; ({ const Value t146499[] = {Value(84.0)}; invoke(t146498, NM(114), SITE(99443), t146499, uint32_t(1)); }); }), ({ const Value t146500 = P15_68134; ({ const Value t146501[] = {Value(246.0)}; invoke(t146500, NM(271), SITE(99444), t146501, uint32_t(1)); }); }), Value((20.0 * m3_68132)), Value(1.4)}; invoke(t146496, NM(46), SITE(99445), t146497, uint32_t(4)); }); });
}
}
(void)({ const Value t146502 = c2_68126; invoke(t146502, NM(180), SITE(99446), nullptr, uint32_t(0)); });
(void)({ const Value t146503 = c2_68126; ({ const Value t146504[] = {({ const Value t146505 = P15_68134; ({ const Value t146506[] = {Value((-330.0))}; invoke(t146505, NM(114), SITE(99447), t146506, uint32_t(1)); }); }), ({ const Value t146507 = P15_68134; ({ const Value t146508[] = {Value(70.0)}; invoke(t146507, NM(271), SITE(99448), t146508, uint32_t(1)); }); }), Value((66.0 * m3_68132)), Value(0.0), Value(G.TAU35_2157)}; invoke(t146503, NM(196), SITE(99449), t146504, uint32_t(5)); }); });
(void)({ const Value t146512 = (less(n3_68135, Value(0.2), 1) ? ({ const Value t146509[] = {({ Value t146511 = G.NEON2_2162; element(t146511, ({ Value t146510 = G.COLS2_2195; element(t146510, Jmod(std::floor((num(time_68130) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_68135)))}; call(css12_68127, undefined, t146509, uint32_t(2)); }) : get(T5_68125, NM(49), SITE(99450))); set(c2_68126, NM(179), t146512, SITE(99451)); t146512; });
(void)({ const double t146513 = 1.0; set(c2_68126, NM(183), Value(t146513), SITE(99452)); t146513; });
(void)({ const Value t146514 = c2_68126; invoke(t146514, NM(184), SITE(99453), nullptr, uint32_t(0)); });
{ double e_68152 = 0.0;
for (; (e_68152 < 6.0); (e_68152 = (e_68152 + 1.0))) {
{
double t_68153 = ({ double t146517 = (num(time_68130) * 0.02); (t146517 + (({ double t146516 = e_68152; (t146516 * G.TAU35_2157); }) / 12.0)); });
(void)({ const Value t146518 = c2_68126; ({ const Value t146519[] = {Value((num(({ const Value t146520 = P15_68134; ({ const Value t146521[] = {Value((-330.0))}; invoke(t146520, NM(114), SITE(99454), t146521, uint32_t(1)); }); })) - ((std::cos(t_68153) * 66.0) * m3_68132))), Value((num(({ const Value t146522 = P15_68134; ({ const Value t146523[] = {Value(70.0)}; invoke(t146522, NM(271), SITE(99455), t146523, uint32_t(1)); }); })) - ((std::sin(t_68153) * 66.0) * m3_68132)))}; invoke(t146518, NM(187), SITE(99456), t146519, uint32_t(2)); }); });
(void)({ const Value t146524 = c2_68126; ({ const Value t146525[] = {add(({ const Value t146526 = P15_68134; ({ const Value t146527[] = {Value((-330.0))}; invoke(t146526, NM(114), SITE(99457), t146527, uint32_t(1)); }); }), Value(((std::cos(t_68153) * 66.0) * m3_68132))), add(({ const Value t146528 = P15_68134; ({ const Value t146529[] = {Value(70.0)}; invoke(t146528, NM(271), SITE(99458), t146529, uint32_t(1)); }); }), Value(((std::sin(t_68153) * 66.0) * m3_68132)))}; invoke(t146524, NM(186), SITE(99459), t146525, uint32_t(2)); }); });
}
} }
(void)({ const Value t146530 = c2_68126; invoke(t146530, NM(35), SITE(99460), nullptr, uint32_t(0)); });
(void)({ const double t146531 = 0.4; set(c2_68126, NM(30), Value(t146531), SITE(99461)); t146531; });
(void)({ const Value t146532 = c2_68126; invoke(t146532, NM(184), SITE(99462), nullptr, uint32_t(0)); });
(void)({ const Value t146533 = c2_68126; invoke(t146533, NM(40), SITE(99463), nullptr, uint32_t(0)); });
(void)({ const Value t146534 = P15_68134; ({ const Value t146535[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t146534, NM(276), SITE(99464), t146535, uint32_t(1)); }); });
if (less(n3_68135, Value(0.4), 1)) {
for (Walk t146536(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t146536.next();) { const Value t146537 = listOf(t146536.now()); Value a2_68154 = element(t146537, 0.0); Value sp_68155 = element(t146537, 1.0);
{
double t_68156 = (std::sin((num(time_68130) * num(sp_68155))) * 0.5); double L1_68157 = (900.0 * m3_68132); Value x_68158 = ({ const Value t146538 = P15_68134; ({ const Value t146539[] = {a2_68154}; invoke(t146538, NM(114), SITE(99465), t146539, uint32_t(1)); }); }); Value y02_68159 = ({ const Value t146540 = P15_68134; ({ const Value t146541[] = {Value(60.0)}; invoke(t146540, NM(271), SITE(99466), t146541, uint32_t(1)); }); }); Value g_68160 = ({ const Value t146542 = c2_68126; ({ const Value t146543[] = {x_68158, y02_68159, add(x_68158, Value((std::sin(t_68156) * L1_68157))), Value((num(y02_68159) - (std::cos(t_68156) * L1_68157)))}; invoke(t146542, NM(295), SITE(99467), t146543, uint32_t(4)); }); });
(void)({ const Value t146544 = g_68160; ({ const Value t146545[] = {Value(0.0), ({ const Value t146546[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_68135)))}; call(css12_68127, undefined, t146546, uint32_t(2)); })}; invoke(t146544, NM(45), SITE(99468), t146545, uint32_t(2)); }); });
(void)({ const Value t146547 = g_68160; ({ const Value t146548[] = {Value(1.0), ({ const Value t146549[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_68127, undefined, t146549, uint32_t(2)); })}; invoke(t146547, NM(45), SITE(99469), t146548, uint32_t(2)); }); });
(void)({ const Value t146550 = g_68160; set(c2_68126, NM(27), t146550, SITE(99470)); t146550; });
(void)({ const Value t146551 = c2_68126; invoke(t146551, NM(180), SITE(99471), nullptr, uint32_t(0)); });
(void)({ const Value t146552 = c2_68126; ({ const Value t146553[] = {x_68158, y02_68159}; invoke(t146552, NM(187), SITE(99472), t146553, uint32_t(2)); }); });
(void)({ const Value t146554 = c2_68126; ({ const Value t146555[] = {add(x_68158, Value((std::sin((t_68156 - 0.03)) * L1_68157))), Value((num(y02_68159) - (std::cos((t_68156 - 0.03)) * L1_68157)))}; invoke(t146554, NM(186), SITE(99473), t146555, uint32_t(2)); }); });
(void)({ const Value t146556 = c2_68126; ({ const Value t146557[] = {add(x_68158, Value((std::sin((t_68156 + 0.03)) * L1_68157))), Value((num(y02_68159) - (std::cos((t_68156 + 0.03)) * L1_68157)))}; invoke(t146556, NM(186), SITE(99474), t146557, uint32_t(2)); }); });
(void)({ const Value t146558 = c2_68126; invoke(t146558, NM(182), SITE(99475), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// truckstop 66864
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_68316 = c[0]; Value i_68317 = c[1]; Value T5_68318 = c[2]; 
const Value t147231 = T5_68318; needObject(t147231); Value r_68319 = get(t147231, NM(158), SITE(99893)); Value P15_68320 = ({ const Value t147232[] = {K_68316, get(T5_68318, NM(114), SITE(99894)), add(get(T5_68318, NM(8), SITE(99895)), Value(1.0)), get(T5_68318, NM(265), SITE(99896)), get(T5_68318, NM(49), SITE(99897))}; call(G.pen4_2165, undefined, t147232, uint32_t(5)); });
(void)({ const double t147233 = 0.9; set(get(K_68316, NM(160), SITE(99898)), NM(183), Value(t147233), SITE(99899)); t147233; });
(void)({ const Value t147234 = P15_68320; ({ const Value t147235[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t147236 = T5_68318; ({ const Value t147237[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147236, NM(270), SITE(99900), t147237, uint32_t(1)); }); })}; invoke(t147234, NM(113), SITE(99901), t147235, uint32_t(5)); }); });
(void)({ const Value t147238 = P15_68320; ({ const Value t147239[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t147240 = T5_68318; ({ const Value t147241[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t147240, NM(270), SITE(99902), t147241, uint32_t(1)); }); })}; invoke(t147238, NM(113), SITE(99903), t147239, uint32_t(5)); }); });
{ double e_68321 = 0.0;
for (; (e_68321 < 6.0); (e_68321 = (e_68321 + 1.0))) {
(void)({ const Value t147243 = P15_68320; ({ const Value t147244[] = {Value(((-38.6) + (e_68321 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t147245[] = {K_68316, Value(0.15)}; call(G.pane2_2164, undefined, t147245, uint32_t(2)); })}; invoke(t147243, NM(113), SITE(99904), t147244, uint32_t(5)); }); });
} }
(void)({ const Value t147246 = P15_68320; ({ const Value t147247[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t147248 = T5_68318; ({ const Value t147249[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t147248, NM(270), SITE(99905), t147249, uint32_t(1)); }); })}; invoke(t147246, NM(113), SITE(99906), t147247, uint32_t(5)); }); });
(void)({ const Value t147250 = P15_68320; ({ const Value t147251[] = {({ const Value t147252 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t147253[] = {Value(function(w10923, "", 1, {}, 2))}; invoke(t147252, NM(16), SITE(99907), t147253, uint32_t(1)); }); }), get(T5_68318, NM(49), SITE(99908)), Value(1.2)}; invoke(t147250, NM(276), SITE(99909), t147251, uint32_t(3)); }); });
if (less(get(get(K_68316, NM(192), SITE(99910)), NM(224), SITE(99911)), Value(0.01), 1)) {
{
(void)({ Value t147257 = get(K_68316, NM(160), SITE(99915)); ({ const Value t147256 = ({ const Value t147254 = K_68316; ({ const Value t147255[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_68316, NM(192), SITE(99912)), NM(224), SITE(99913)))))}; invoke(t147254, NM(263), SITE(99914), t147255, uint32_t(2)); }); }); set(t147257, NM(27), t147256, SITE(99916)); t147256; }); });
{ double e_68323 = (-8.0);
for (; (e_68323 < 15.0); (void)(e_68323 = (e_68323 + 4.0))) {
(void)({ const Value t147259 = get(K_68316, NM(160), SITE(99917)); ({ const Value t147260[] = {({ const Value t147261 = P15_68320; ({ const Value t147262[] = {Value(e_68323)}; invoke(t147261, NM(114), SITE(99918), t147262, uint32_t(1)); }); }), ({ const Value t147263 = P15_68320; ({ const Value t147264[] = {Value(5.9)}; invoke(t147263, NM(271), SITE(99919), t147264, uint32_t(1)); }); }), Value((1.6 * num(get(T5_68318, NM(265), SITE(99920))))), Value(1.3)}; invoke(t147259, NM(46), SITE(99921), t147260, uint32_t(4)); }); });
} }
(void)({ const Value t147265[] = {K_68316, ({ const Value t147266 = P15_68320; ({ const Value t147267[] = {Value(3.0)}; invoke(t147266, NM(114), SITE(99922), t147267, uint32_t(1)); }); }), ({ const Value t147268 = P15_68320; ({ const Value t147269[] = {Value(3.0)}; invoke(t147268, NM(271), SITE(99923), t147269, uint32_t(1)); }); }), Value((16.0 * num(get(T5_68318, NM(265), SITE(99924))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_68316, NM(192), SITE(99925)), NM(224), SITE(99926)))))}; call(G.glow2_2166, undefined, t147265, uint32_t(6)); });
}
}
(void)({ const Value t147270 = P15_68320; ({ const Value t147271[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T5_68318, NM(49), SITE(99927)), Value(1.1)}; invoke(t147270, NM(276), SITE(99928), t147271, uint32_t(3)); }); });
(void)({ const Value t147272 = P15_68320; ({ const Value t147273[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t147274 = T5_68318; ({ const Value t147275[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t147274, NM(270), SITE(99929), t147275, uint32_t(1)); }); })}; invoke(t147272, NM(113), SITE(99930), t147273, uint32_t(5)); }); });
(void)({ const Value t147276[] = {K_68316, P15_68320, TX(7580), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2162, NM(358), SITE(99931))}; call(G.neonText_2168, undefined, t147276, uint32_t(7)); });
(void)({ const Value t147277[] = {K_68316, P15_68320, TX(7581), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2162, NM(1042), SITE(99932))}; call(G.neonText_2168, undefined, t147277, uint32_t(7)); });
{ double e_68324 = 0.0;
for (; (e_68324 < 3.0); (e_68324 = (e_68324 + 1.0))) {
if (less(({ const Value t147279[] = {Value((10.0 + e_68324))}; call(r_68319, undefined, t147279, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t147280 = K_68316; ({ const Value t147281[] = {made(SHAPE(1687), {((e_68324 == 1.0) ? TX(7582) : TX(7583)), ({ Value t147282 = add(get(i_68317, NM(78), SITE(99933)), Value(34.0)); add(t147282, Value((e_68324 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7584), ({ Value t147284 = listed({TX(2042), TX(7585), TX(7586), TX(7587)}); element(t147284, double(i32((num(({ const Value t147283[] = {Value((20.0 + e_68324))}; call(r_68319, undefined, t147283, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_68317, NM(139), SITE(99934))) - 2.0)), Value(function(w10924, "", 1, {K_68316, i_68317}, 2))}; invoke(t147280, NM(1513), SITE(99935), t147281, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 67446
Value f10985(Value q2_68678, Value K_68668, Value T5_68671) { 
return ({ const Value t148240 = K_68668; ({ const Value t148241[] = {({ const Value t148242 = T5_68671; ({ const Value t148243[] = {q2_68678}; invoke(t148242, NM(794), SITE(100619), t148243, uint32_t(1)); }); })}; invoke(t148240, NM(263), SITE(100620), t148241, uint32_t(1)); }); });
}
// typeOf 68210
Value w11056(const Call& c) { (void)c;     Value K_68976 = c[0]; Value t_68977 = c[1]; 
return get(({ const Value t148733 = get(K_68976, NM(150), SITE(100861)); ({ const Value t148734[] = {Value((num(({ Value t148735 = get(t_68977, NM(78), SITE(100862)); add(t148735, get(t_68977, NM(76), SITE(100863))); })) / 2.0))}; invoke(t148733, NM(118), SITE(100864), t148734, uint32_t(1)); }); }), NM(120), SITE(100865));
}
// function 68990
Value w11104(const Call& c) { (void)c;   const Value K_69098 = c.fn->held_()[0]; const Value k_69099 = c.fn->held_()[1];  Value X_69100 = c[0]; 
return ({ const Value t148912 = get(K_69098, NM(150), SITE(100964)); ({ const Value t148913[] = {X_69100, Value(function(w11105, "", 1, {k_69099}, 2))}; invoke(t148912, NM(329), SITE(100965), t148913, uint32_t(2)); }); });
}
// fireview 70236
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_69711 = c[0]; Value i_69712 = c[1]; Value T5_69713 = c[2]; 
Value P15_69714 = ({ const Value t150471[] = {K_69711, T5_69713, made(SHAPE(850), {({ const Value t150472 = K_69711; ({ const Value t150473[] = {Value(0.75), get(T5_69713, NM(265), SITE(101910))}; invoke(t150472, NM(34), SITE(101911), t150473, uint32_t(2)); }); })})}; call(G.kit3_2317, undefined, t150471, uint32_t(3)); });
(void)({ const Value t150474 = P15_69714; ({ const Value t150475[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t150476 = K_69711; ({ const Value t150477[] = {({ const Value t150478 = K_69711; ({ const Value t150479[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_69711, NM(309), SITE(101912)))))}; invoke(t150478, NM(264), SITE(101913), t150479, uint32_t(3)); }); }), Value(0.8)}; invoke(t150476, NM(310), SITE(101914), t150477, uint32_t(2)); }); }), Value(false)}; invoke(t150474, NM(275), SITE(101915), t150475, uint32_t(3)); }); });
{ double e_69715 = 0.0;
for (; (e_69715 < 12.0); (e_69715 = (e_69715 + 1.0))) {
{
double a2_69716 = ((-52.0) + (e_69715 * 9.4)); double b_69717 = (6.0 - (std::fabs(a2_69716) * 0.26));
if ((std::fabs(a2_69716) > 11.0)) {
(void)({ const Value t150481 = P15_69714; ({ const Value t150482[] = {Value(a2_69716), Value((b_69717 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t150483[] = {get(i_69712, NM(137), SITE(101916)), Value(e_69715)}; call(G.hash_260, undefined, t150483, uint32_t(2)); }))))), TX(119), Value(e_69715)}; invoke(t150481, NM(291), SITE(101917), t150482, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t150484 = P15_69714; ({ const Value t150485[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t150484, NM(286), SITE(101918), t150485, uint32_t(5)); }); });
(void)({ const Value t150486 = P15_69714; ({ const Value t150487[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t150486, NM(113), SITE(101919), t150487, uint32_t(5)); }); });
(void)({ const Value t150488 = P15_69714; ({ const Value t150489[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t150488, NM(113), SITE(101920), t150489, uint32_t(5)); }); });
(void)({ const Value t150490 = P15_69714; ({ const Value t150491[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_69712, NM(137), SITE(101921)), made(SHAPE(455), {Value(1.0)})}; invoke(t150490, NM(284), SITE(101922), t150491, uint32_t(10)); }); });
(void)({ const Value t150492 = P15_69714; ({ const Value t150493[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t150494 = P15_69714; ({ const Value t150495[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t150494, NM(279), SITE(101923), t150495, uint32_t(1)); }); })}; invoke(t150492, NM(275), SITE(101924), t150493, uint32_t(2)); }); });
(void)({ const Value t150496 = P15_69714; ({ const Value t150497[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_69714, NM(269), SITE(101925)), Value(0.9)}; invoke(t150496, NM(276), SITE(101926), t150497, uint32_t(3)); }); });
return undefined;
}
// radarhill 70477
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_69850 = c[0]; Value i_69851 = c[1]; Value T5_69852 = c[2]; 
Value P15_69853 = ({ const Value t150879[] = {K_69850, T5_69852, made(SHAPE(1332), {({ const Value t150880 = K_69850; ({ const Value t150881[] = {Value(0.7), get(T5_69852, NM(265), SITE(102154))}; invoke(t150880, NM(34), SITE(102155), t150881, uint32_t(2)); }); }), Value((less(({ const Value t150882 = T5_69852; ({ const Value t150883[] = {Value(1.0)}; invoke(t150882, NM(158), SITE(102156), t150883, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150879, uint32_t(3)); });
(void)({ const Value t150884 = P15_69853; ({ const Value t150885[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t150886 = K_69850; ({ const Value t150887[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t150886, NM(310), SITE(102157), t150887, uint32_t(2)); }); })}; invoke(t150884, NM(275), SITE(102158), t150885, uint32_t(2)); }); });
(void)({ const Value t150888 = P15_69853; ({ const Value t150889[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t150888, NM(280), SITE(102159), t150889, uint32_t(2)); }); });
for (Walk t150890(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t150890.next();) { const Value t150891 = listOf(t150890.now()); Value a2_69855 = element(t150891, 0.0); Value b_69856 = element(t150891, 1.0); Value r_69857 = element(t150891, 2.0);
{
(void)({ const Value t150892 = P15_69853; ({ const Value t150893[] = {Value((num(a2_69855) - (num(r_69857) * 0.7))), Value((num(b_69856) - 3.0)), Value((num(r_69857) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t150892, NM(113), SITE(102160), t150893, uint32_t(5)); }); });
(void)({ const Value t150894 = P15_69853; ({ const Value t150895[] = {a2_69855, add(add(b_69856, Value((num(r_69857) * 0.7))), Value(2.0)), r_69857, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t150894, NM(262), SITE(102161), t150895, uint32_t(4)); }); });
Value l_69858 = Value(array());
{ double e_69859 = 1.0;
for (; (e_69859 < 4.0); (e_69859 = (e_69859 + 1.0))) {
(void)({ const Value t150897 = l_69858; ({ const Value t150898[] = {listed({listed({Value((num(a2_69855) - (num(r_69857) * std::sin((e_69859 * 0.785))))), ({ Value t150899 = add(add(b_69856, Value((num(r_69857) * 0.7))), Value(2.0)); add(t150899, Value((num(r_69857) * std::cos((e_69859 * 0.785))))); })}), listed({add(a2_69855, Value((num(r_69857) * std::sin((e_69859 * 0.785))))), ({ Value t150900 = add(add(b_69856, Value((num(r_69857) * 0.7))), Value(2.0)); add(t150900, Value((num(r_69857) * std::cos((e_69859 * 0.785))))); })})})}; invoke(t150897, NM(2), SITE(102162), t150898, uint32_t(1)); }); });
} }
(void)({ const Value t150901 = P15_69853; ({ const Value t150902[] = {l_69858, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t150901, NM(276), SITE(102163), t150902, uint32_t(3)); }); });
(void)({ const Value t150903 = P15_69853; ({ const Value t150904[] = {a2_69855, add(add(b_69856, Value((num(r_69857) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150903, NM(287), SITE(102164), t150904, uint32_t(4)); }); });
}
}
double w_69854 = std::cos((num(get(K_69850, NM(154), SITE(102165))) * 0.5));
(void)({ const Value t150905 = P15_69853; ({ const Value t150906[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_69853, NM(269), SITE(102166)), Value(1.2)}; invoke(t150905, NM(276), SITE(102167), t150906, uint32_t(3)); }); });
(void)({ const Value t150907 = P15_69853; ({ const Value t150908[] = {listed({listed({Value((46.0 - (6.0 * w_69854))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_69854))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_69854))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_69854))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t150907, NM(275), SITE(102168), t150908, uint32_t(2)); }); });
return undefined;
}
// car 70986
Value w11294(const Call& c) { (void)c;     Value P15_70220 = c[0]; Value a2_70221 = c[1]; Value len2_70222 = c[2]; Value q2_70223 = c[3]; Value t151809 = c[4]; if (t151809.undef()) t151809 = Value(1.45); Value top3_70224 = t151809; Value t151810 = c[5]; if (t151810.undef()) t151810 = Value(object()); Value o_70225 = t151810; 
(void)({ const Value t151811 = P15_70220; ({ const Value t151812[] = {listed({listed({Value((num(a2_70221) - (num(len2_70222) / 2.0))), Value(0.35)}), listed({Value((num(a2_70221) - (num(len2_70222) / 2.0))), Value(0.85)}), listed({Value(((num(a2_70221) - (num(len2_70222) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_70221) - (num(len2_70222) * 0.33))), Value(1.02)}), listed({Value((num(a2_70221) - (num(len2_70222) * 0.24))), top3_70224}), listed({add(a2_70221, Value((num(len2_70222) * num(({ const Value t151813 = get(o_70225, NM(96), SITE(102732)); truthy(t151813) ? t151813 : Value(0.16); }))))), top3_70224}), listed({add(a2_70221, Value((num(len2_70222) * num(add(({ const Value t151814 = get(o_70225, NM(96), SITE(102733)); truthy(t151814) ? t151814 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_70221, Value((num(len2_70222) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_70221, Value((num(len2_70222) / 2.0))), Value(0.7)}), listed({add(a2_70221, Value((num(len2_70222) / 2.0))), Value(0.35)})}), q2_70223}; invoke(t151811, NM(275), SITE(102734), t151812, uint32_t(2)); }); });
(void)({ const Value t151815 = P15_70220; ({ const Value t151816[] = {listed({listed({Value((num(a2_70221) - (num(len2_70222) * 0.3))), Value(1.02)}), listed({Value((num(a2_70221) - (num(len2_70222) * 0.225))), Value((num(top3_70224) - 0.1))}), listed({add(a2_70221, Value((num(len2_70222) * (num(({ const Value t151817 = get(o_70225, NM(96), SITE(102735)); truthy(t151817) ? t151817 : Value(0.16); })) - 0.01)))), Value((num(top3_70224) - 0.1))}), listed({add(a2_70221, Value((num(len2_70222) * num(add(({ const Value t151818 = get(o_70225, NM(96), SITE(102736)); truthy(t151818) ? t151818 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t151815, NM(275), SITE(102737), t151816, uint32_t(2)); }); });
for (Walk t151819(listed({Value((((-num(len2_70222)) / 2.0) + 0.85)), Value(((num(len2_70222) / 2.0) - 0.95))})); t151819.next();) { Value b_70226 = t151819.now();
{
(void)({ const Value t151820 = P15_70220; ({ const Value t151821[] = {add(a2_70221, b_70226), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t151820, NM(262), SITE(102738), t151821, uint32_t(4)); }); });
(void)({ const Value t151822 = P15_70220; ({ const Value t151823[] = {add(a2_70221, b_70226), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t151822, NM(262), SITE(102739), t151823, uint32_t(5)); }); });
}
}
(void)({ const Value t151824 = P15_70220; ({ const Value t151825[] = {add(a2_70221, Value((num(len2_70222) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t151824, NM(287), SITE(102740), t151825, uint32_t(4)); }); });
(void)({ const Value t151826 = P15_70220; ({ const Value t151827[] = {Value((num(a2_70221) - (num(len2_70222) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t151826, NM(287), SITE(102741), t151827, uint32_t(4)); }); });
return undefined;
}
// function 74057
Value w11614(const Call& c) { (void)c;   const Value T5_71857 = c.fn->held_()[0]; const Value K_71855 = c.fn->held_()[1]; const Value q2_71856 = c.fn->held_()[2]; const Value P15_71858 = c.fn->held_()[3];  const Value t155441 = listOf(c[0]); Value a2_71861 = element(t155441, 0.0); Value b_71862 = element(t155441, 1.0); Value j_71863 = c[1]; 
return ({ const bool t155449 = less(({ const Value t155442 = T5_71857; ({ const Value t155443[] = {add(Value(9.0), j_71863)}; invoke(t155442, NM(158), SITE(104841), t155443, uint32_t(1)); }); }), Value(0.85), 0); !t155449 ? Value(t155449) : ({ const Value t155444 = K_71855; ({ const Value t155445[] = {TX(8091), add(get(q2_71856, NM(78), SITE(104842)), a2_71861), get(q2_71856, NM(139), SITE(104843)), made(SHAPE(1789), {Value((truthy(double(i32(num(j_71863)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t155446 = P15_71858; ({ const Value t155447[] = {b_71862}; invoke(t155446, NM(271), SITE(104844), t155447, uint32_t(1)); }); }), Value(((std::sin(({ double t155448 = (num(get(K_71855, NM(154), SITE(104845))) * 0.5); (t155448 + (num(j_71863) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t155444, NM(1087), SITE(104846), t155445, uint32_t(4)); }); }); });
}
// leopard 74112
Value w11628(const Call& c) { Globals& G = *now_; (void)c;     Value K_71911 = c[0]; Value q2_71912 = c[1]; Value T5_71913 = c[2]; 
Value P15_71914 = ({ const Value t155522[] = {K_71911, q2_71912, T5_71913}; call(G.straight2_2436, undefined, t155522, uint32_t(3)); }); Value wood4_71915 = ({ const Value t155523 = T5_71913; ({ const Value t155524[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t155523, NM(182), SITE(104883), t155524, uint32_t(1)); }); });
(void)({ const Value t155525 = P15_71914; ({ const Value t155526[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_71915, Value(Jmax(2.4, (0.3 * num(get(P15_71914, NM(265), SITE(104884))))))}; invoke(t155525, NM(276), SITE(104885), t155526, uint32_t(3)); }); });
(void)({ Value t155527 = get(q2_71912, NM(78), SITE(104886)); Value t155528 = add(get(q2_71912, NM(139), SITE(104887)), Value(0.5)); Value t155529 = get(q2_71912, NM(141), SITE(104888)); f2757(K_71911, TX(82), t155527, t155528, Value(6.6), t155529, Value(function(w11629, "", 1, {T5_71913}, 2)), undefined, undefined); });
(void)({ const Value t155530 = K_71911; ({ const Value t155531[] = {TX(8098), Value((num(get(q2_71912, NM(78), SITE(104889))) - 1.2)), get(q2_71912, NM(139), SITE(104890)), made(SHAPE(1795), {Value((-1.0)), ({ const Value t155532 = P15_71914; ({ const Value t155533[] = {Value(2.45)}; invoke(t155532, NM(271), SITE(104891), t155533, uint32_t(1)); }); }), Value((num(get(K_71911, NM(154), SITE(104892))) * 0.7))})}; invoke(t155530, NM(1087), SITE(104893), t155531, uint32_t(4)); }); });
return undefined;
}
// function 74394
Value w11671(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_72136 = c.fn->held_()[0]; Box* e_72139 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_72142 = c[0]; 
return ({ const Value t156255[] = {({ const Value t156258 = ({ Value t156257 = G.CLOTH3_2438; element(t156257, Jmod(num(({ Value t156256 = get(q2_72136, NM(141), SITE(105349)); add(t156256, e_72139->v); })), 8.0)); }); ({ const Value t156259[] = {n3_72142, add(n3_72142, Value(2.0))}; invoke(t156258, NM(232), SITE(105350), t156259, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(105348)), undefined, t156255, uint32_t(2)); });
}
// inside5 74571
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_72227 = c[0]; Value s2_72228 = c[1]; 
return ({ const Value t156518 = get(K_72227, NM(192), SITE(105505)); ({ const Value t156519[] = {({ const Value t156520[] = {s2_72228, Value(773.0)}; call(G.hash_260, undefined, t156520, uint32_t(2)); }), ({ const Value t156521[] = {s2_72228, Value(774.0)}; call(G.hash_260, undefined, t156521, uint32_t(2)); })}; invoke(t156518, NM(299), SITE(105506), t156519, uint32_t(2)); }); });
}
// quivers 75252
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value K_72684 = c[0]; Value i_72685 = c[1]; Value T5_72686 = c[2]; 
if (!truthy(({ const Value t157983[] = {K_72684, i_72685, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t157983, uint32_t(4)); }))) {
return undefined;
}
Value P15_72687 = ({ const Value t157984[] = {K_72684, i_72685, T5_72686}; call(G.at6_2456, undefined, t157984, uint32_t(3)); }); Value l_72688 = Value(array());
{ double e_72689 = 0.0;
for (; (e_72689 < 11.0); (e_72689 = (e_72689 + 1.0))) {
{
bool big3_72690 = less(({ const Value t157986 = T5_72686; ({ const Value t157987[] = {Value((e_72689 + 50.0))}; invoke(t157986, NM(158), SITE(106539), t157987, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t157988 = l_72688; ({ const Value t157989[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t157992 = (e_72689 * 0.618); add(Value(t157992), ({ const Value t157990 = T5_72686; ({ const Value t157991[] = {Value(70.0)}; invoke(t157990, NM(158), SITE(106540), t157991, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_72690 ? (3.0 + (2.4 * num(({ const Value t157993 = T5_72686; ({ const Value t157994[] = {Value(e_72689)}; invoke(t157993, NM(158), SITE(106541), t157994, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t157995 = T5_72686; ({ const Value t157996[] = {Value(e_72689)}; invoke(t157995, NM(158), SITE(106542), t157996, uint32_t(1)); }); }))))))})}; invoke(t157988, NM(2), SITE(106543), t157989, uint32_t(1)); }); });
}
} }
(void)({ const Value t157997[] = {K_72684, P15_72687, get(T5_72686, NM(270), SITE(106544)), l_72688, get(i_72685, NM(137), SITE(106545)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2461, undefined, t157997, uint32_t(6)); });
{ double e_72691 = 0.0;
for (; (e_72691 < 8.0); (e_72691 = (e_72691 + 1.0))) {
(void)({ double t158006 = ({ double t158002 = ({ double t157999 = (num(get(i_72685, NM(78), SITE(106546))) - 30.0); (t157999 + (e_72691 * 8.4)); }); (t158002 + (3.0 * num(({ const Value t158000 = T5_72686; ({ const Value t158001[] = {Value((e_72691 + 20.0))}; invoke(t158000, NM(158), SITE(106547), t158001, uint32_t(1)); }); })))); }); double t158007 = (num(get(i_72685, NM(139), SITE(106548))) - 1.0); double t158008 = (4.5 + (3.0 * num(({ const Value t158003 = T5_72686; ({ const Value t158004[] = {Value((e_72691 + 30.0))}; invoke(t158003, NM(158), SITE(106549), t158004, uint32_t(1)); }); })))); Value t158009 = ({ Value t158005 = get(i_72685, NM(137), SITE(106550)); add(t158005, Value(e_72691)); }); f2757(K_72684, TX(8157), Value(t158006), Value(t158007), Value(t158008), t158009, get(T5_72686, NM(270), SITE(106551)), undefined, undefined); });
} }
return undefined;
}
// function 75846
Value w11799(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value n3_72865 = c.fn->held_()[1]; const Value X_72866 = c.fn->held_()[2]; const Value z_72867 = c.fn->held_()[3]; const Value o_72868 = c.fn->held_()[4];   
return ({ const Value t158534 = K_72843; ({ const Value t158535[] = {n3_72865, X_72866, z_72867, o_72868}; invoke(t158534, NM(1087), SITE(106894), t158535, uint32_t(4)); }); });
}
// function 75847
Value w11800(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value i_72844 = c.fn->held_()[1];  Value o_72869 = c[0]; Value z_72870 = c[1]; Value H6_72871 = c[2]; 
return ({ const Value t158536 = K_72843; ({ const Value t158537[] = {o_72869, z_72870, (less(z_72870, Value(52.0), 0) ? H6_72871 : Value(function(w11801, "", 0, {K_72843, i_72844}, 2)))}; invoke(t158536, NM(1513), SITE(106895), t158537, uint32_t(3)); }); });
}
// win3 80055
Value f12116(double a2_74786, double b_74787, double w_74788, double h5_74789, Value k_74790, Value P15_74778, Value K_74775, Value sh3_74783, Value pale2_74781) { Globals& G = *now_; 
(void)({ const Value t163831 = P15_74778; ({ const Value t163832[] = {listed({listed({Value((a2_74786 - w_74788)), Value(b_74787)}), listed({Value((a2_74786 - w_74788)), Value(((b_74787 + h5_74789) - w_74788))}), listed({Value((a2_74786 - w_74788)), Value((b_74787 + h5_74789)), Value(a2_74786), Value((b_74787 + h5_74789))}), listed({Value((a2_74786 + w_74788)), Value((b_74787 + h5_74789)), Value((a2_74786 + w_74788)), Value(((b_74787 + h5_74789) - w_74788))}), listed({Value((a2_74786 + w_74788)), Value(b_74787)})}), (less(k_74790, Value(0.7), 0) ? ({ const Value t163833[] = {K_74775, k_74790}; call(G.pane3_2512, undefined, t163833, uint32_t(2)); }) : sh3_74783)}; invoke(t163831, NM(513), SITE(110196), t163832, uint32_t(2)); }); });
(void)({ const Value t163834 = P15_74778; ({ const Value t163835[] = {listed({listed({listed({Value(a2_74786), Value(b_74787)}), listed({Value(a2_74786), Value((b_74787 + h5_74789))})}), listed({listed({Value((a2_74786 - w_74788)), Value((b_74787 + (h5_74789 * 0.5)))}), listed({Value((a2_74786 + w_74788)), Value((b_74787 + (h5_74789 * 0.5)))})})}), pale2_74781, Value(0.8)}; invoke(t163834, NM(276), SITE(110197), t163835, uint32_t(3)); }); });
return undefined;
}
// teakhall 80310
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value K_74977 = c[0]; Value i_74978 = c[1]; Value T5_74979 = c[2]; 
Value P15_74980 = ({ const Value t164403[] = {K_74977, T5_74979}; call(G.P0_2589, undefined, t164403, uint32_t(2)); }); const Value t164404 = T5_74979; needObject(t164404); Value r_74981 = get(t164404, NM(158), SITE(110530)); Value wood4_74982 = ({ const Value t164405 = T5_74979; ({ const Value t164406[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t164405, NM(270), SITE(110531), t164406, uint32_t(1)); }); }); Value dark5_74983 = ({ const Value t164407 = T5_74979; ({ const Value t164408[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t164407, NM(270), SITE(110532), t164408, uint32_t(1)); }); }); Value roof5_74984 = ({ const Value t164409 = T5_74979; ({ const Value t164410[] = {({ Value t164412 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t164412, double(i32((num(({ const Value t164411[] = {Value(1.0)}; call(r_74981, undefined, t164411, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t164409, NM(270), SITE(110533), t164410, uint32_t(1)); }); }); Value gold2_74985 = ({ const Value t164413 = T5_74979; ({ const Value t164414[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t164413, NM(270), SITE(110534), t164414, uint32_t(1)); }); });
(void)({ const Value t164415 = P15_74980; ({ const Value t164416[] = {({ const Value t164417 = global(NM(175), SITE(110535)); ({ const Value t164418[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w12140, "", 2, {}, 2))}; invoke(t164417, NM(131), SITE(110536), t164418, uint32_t(2)); }); }), dark5_74983, Value(Jmax(1.2, (0.4 * num(get(T5_74979, NM(265), SITE(110537))))))}; invoke(t164415, NM(276), SITE(110538), t164416, uint32_t(3)); }); });
(void)({ const Value t164419 = P15_74980; ({ const Value t164420[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_74982}; invoke(t164419, NM(113), SITE(110539), t164420, uint32_t(5)); }); });
(void)({ const Value t164421 = P15_74980; ({ const Value t164422[] = {({ Arr* t164423 = array(2); t164423->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t164423, ({ const Value t164424 = global(NM(175), SITE(110540)); ({ const Value t164425[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12141, "", 2, {}, 2))}; invoke(t164424, NM(131), SITE(110541), t164425, uint32_t(2)); }); })); Value{t164423}; }), wood4_74982, Value(1.0)}; invoke(t164421, NM(276), SITE(110542), t164422, uint32_t(3)); }); });
(void)({ const Value t164426 = P15_74980; ({ const Value t164427[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_74982}; invoke(t164426, NM(113), SITE(110543), t164427, uint32_t(5)); }); });
{ double e_74993 = 0.0;
for (; (e_74993 < 7.0); (e_74993 = (e_74993 + 1.0))) {
{
(void)({ const Value t164429 = P15_74980; ({ const Value t164430[] = {Value(((-14.4) + (e_74993 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_74993 == 3.0) ? ({ const Value t164431[] = {K_74977, Value(0.1), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t164431, uint32_t(3)); }) : dark5_74983)}; invoke(t164429, NM(113), SITE(110544), t164430, uint32_t(5)); }); });
(void)({ const Value t164432 = P15_74980; ({ const Value t164433[] = {listed({listed({Value(((-14.8) + (e_74993 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_74993 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_74993 * 4.4))), Value(5.9)})}), gold2_74985, Value(false)}; invoke(t164432, NM(275), SITE(110545), t164433, uint32_t(3)); }); });
}
} }

(void)f12142(0.0, 19.0, 6.8, 2.6, P15_74980, roof5_74984, gold2_74985, T5_74979);
(void)({ const Value t164434 = P15_74980; ({ const Value t164435[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_74982}; invoke(t164434, NM(113), SITE(110546), t164435, uint32_t(5)); }); });
(void)f12142(0.0, 12.0, 10.6, 2.2, P15_74980, roof5_74984, gold2_74985, T5_74979);
double y_74987 = 12.8; double w_74988 = 5.0;
{ double e_75001 = 0.0;
for (; (e_75001 < 4.0); (e_75001 = (e_75001 + 1.0))) {
{
(void)({ const Value t164437 = P15_74980; ({ const Value t164438[] = {Value(((-w_74988) * 0.7)), Value(y_74987), Value((w_74988 * 1.4)), Value(1.0), wood4_74982}; invoke(t164437, NM(113), SITE(110547), t164438, uint32_t(5)); }); });
(void)({ double t164439 = w_74988; f12142(0.0, t164439, (y_74987 + 0.9), 1.6, P15_74980, roof5_74984, gold2_74985, T5_74979); });
(void)(y_74987 = (y_74987 + 2.4));
(void)(w_74988 = (w_74988 * 0.74));
}
} }
(void)({ const Value t164440 = P15_74980; ({ const Value t164441[] = {listed({listed({listed({Value(0.0), Value(y_74987)}), listed({Value(0.0), Value((y_74987 + 3.0))})})}), gold2_74985, Value(Jmax(1.2, (0.24 * num(get(T5_74979, NM(265), SITE(110548))))))}; invoke(t164440, NM(276), SITE(110549), t164441, uint32_t(3)); }); });
(void)({ const Value t164442 = P15_74980; ({ const Value t164443[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t164444 = T5_74979; ({ const Value t164445[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t164444, NM(270), SITE(110550), t164445, uint32_t(1)); }); })}; invoke(t164442, NM(275), SITE(110551), t164443, uint32_t(2)); }); });
(void)({ const Value t164446 = P15_74980; ({ const Value t164447[] = {({ const Value t164448 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t164449[] = {Value(function(w12144, "", 1, {}, 2))}; invoke(t164448, NM(16), SITE(110552), t164449, uint32_t(1)); }); }), ({ const Value t164450[] = {K_74977, Value(0.2)}; call(G.shade5_2590, undefined, t164450, uint32_t(2)); }), Value(0.8)}; invoke(t164446, NM(276), SITE(110553), t164447, uint32_t(3)); }); });
(void)({ const Value t164451 = P15_74980; ({ const Value t164452[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_74982, Value(1.2)}; invoke(t164451, NM(276), SITE(110554), t164452, uint32_t(3)); }); });
if (less(get(T5_74979, NM(265), SITE(110555)), Value(3.0), 1)) {
{ double e_75003 = 0.0;
for (; (e_75003 < 2.0); (e_75003 = (e_75003 + 1.0))) {
(void)({ const Value t164454 = K_74977; ({ const Value t164455[] = {Value(({ double t164456 = (num(get(i_74978, NM(78), SITE(110556))) - 24.0); (t164456 - (e_75003 * 1.4)); })), Value((num(get(i_74978, NM(139), SITE(110557))) - 1.0)), made(SHAPE(1851), {TX(8238), TX(8238), TX(8200), Value((truthy(e_75003) ? 1.0 : (-1.0))), Value((truthy(e_75003) ? 0.7 : 1.0))})}; invoke(t164454, NM(157), SITE(110558), t164455, uint32_t(3)); }); });
} }
}
if (less(get(get(K_74977, NM(192), SITE(110559)), NM(224), SITE(110560)), Value(0.01), 1)) {
(void)({ const Value t164457[] = {K_74977, P15_74980, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2554, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t164457, uint32_t(6)); });
}
return undefined;
}
// toddyman 80720
Value w12172(const Call& c) { Globals& G = *now_; (void)c;     Value K_75278 = c[0]; Value q2_75279 = c[1]; Value T5_75280 = c[2]; 
Value P15_75281 = ({ const Value t165270[] = {K_75278, get(T5_75280, NM(7), SITE(111045)), get(T5_75280, NM(8), SITE(111046)), get(T5_75280, NM(265), SITE(111047)), get(T5_75280, NM(269), SITE(111048))}; call(G.pen5_2513, undefined, t165270, uint32_t(5)); }); Value f3_75282 = get(T5_75280, NM(182), SITE(111049)); const Value t165271 = K_75278; needObject(t165271); Value c2_75283 = get(t165271, NM(160), SITE(111050)); double H6_75284 = 13.0; double u_75285 = (0.5 + (0.42 * std::sin(({ double t165274 = (num(get(K_75278, NM(154), SITE(111051))) * 0.07); (t165274 + (num(({ const Value t165272 = T5_75280; ({ const Value t165273[] = {Value(1.0)}; invoke(t165272, NM(158), SITE(111052), t165273, uint32_t(1)); }); })) * 6.0)); })))); double s2_75286 = (0.1 * std::sin((num(get(K_75278, NM(154), SITE(111053))) * 1.4))); double y_75287 = ((H6_75284 * 0.84) * u_75285);
(void)({ const Value t165275 = c2_75283; invoke(t165275, NM(180), SITE(111054), nullptr, uint32_t(0)); });
(void)({ const Value t165276 = K_75278; ({ const Value t165277[] = {c2_75283, element(get(get(K_75278, NM(304), SITE(111055)), NM(3107), SITE(111056)), 1.0), get(T5_75280, NM(7), SITE(111057)), get(T5_75280, NM(8), SITE(111058)), Value((H6_75284 * num(get(T5_75280, NM(265), SITE(111059)))))}; invoke(t165276, NM(307), SITE(111060), t165277, uint32_t(5)); }); });
(void)({ const Value t165279 = ({ const Value t165278[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_75282, undefined, t165278, uint32_t(1)); }); set(c2_75283, NM(27), t165279, SITE(111061)); t165279; });
(void)({ const Value t165280 = c2_75283; invoke(t165280, NM(182), SITE(111062), nullptr, uint32_t(0)); });
(void)({ const Value t165283 = ({ const Value t165281 = K_75278; ({ const Value t165282[] = {get(K_75278, NM(49), SITE(111063)), Value(0.5)}; invoke(t165281, NM(263), SITE(111064), t165282, uint32_t(2)); }); }); set(c2_75283, NM(179), t165283, SITE(111065)); t165283; });
(void)({ const Value t165284 = c2_75283; invoke(t165284, NM(184), SITE(111066), nullptr, uint32_t(0)); });
(void)({ const Value t165285 = c2_75283; invoke(t165285, NM(180), SITE(111067), nullptr, uint32_t(0)); });
(void)({ const Value t165286 = K_75278; ({ const Value t165287[] = {c2_75283, get(element(get(get(K_75278, NM(304), SITE(111068)), NM(3107), SITE(111069)), 1.0), NM(230), SITE(111070)), get(T5_75280, NM(7), SITE(111071)), get(T5_75280, NM(8), SITE(111072)), Value((H6_75284 * num(get(T5_75280, NM(265), SITE(111073)))))}; invoke(t165286, NM(307), SITE(111074), t165287, uint32_t(5)); }); });
(void)({ const Value t165289 = ({ const Value t165288[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_75282, undefined, t165288, uint32_t(1)); }); set(c2_75283, NM(27), t165289, SITE(111075)); t165289; });
(void)({ const Value t165290 = c2_75283; invoke(t165290, NM(182), SITE(111076), nullptr, uint32_t(0)); });
(void)({ const Value t165291 = P15_75281; ({ const Value t165292[] = {({ Arr* t165293 = array(2); t165293->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_75284 * 0.82))})})); spread(t165293, ({ const Value t165294 = global(NM(175), SITE(111077)); ({ const Value t165295[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w12173, "", 2, {}, 2))}; invoke(t165294, NM(131), SITE(111078), t165295, uint32_t(2)); }); })); Value{t165293}; }), ({ const Value t165296[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_75282, undefined, t165296, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T5_75280, NM(265), SITE(111079))))))}; invoke(t165291, NM(276), SITE(111080), t165292, uint32_t(3)); }); });
(void)({ const Value t165297 = P15_75281; ({ const Value t165298[] = {listed({listed({listed({Value(0.34), Value((y_75287 + 0.8))}), listed({Value(0.52), Value(((y_75287 + 0.4) + s2_75286))}), listed({Value(0.36), Value((y_75287 + s2_75286))})}), listed({listed({Value(0.34), Value((y_75287 + 0.8))}), listed({Value(0.5), Value(((y_75287 + 0.3) - s2_75286))}), listed({Value(0.34), Value(((y_75287 - 0.1) - s2_75286))})}), listed({listed({Value(0.42), Value((y_75287 + 1.3))}), listed({Value(0.3), Value(((y_75287 + 1.6) + s2_75286))})})}), ({ const Value t165299[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_75282, undefined, t165299, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_75280, NM(265), SITE(111081))))))}; invoke(t165297, NM(276), SITE(111082), t165298, uint32_t(3)); }); });
(void)({ const Value t165300 = P15_75281; ({ const Value t165301[] = {listed({listed({Value(0.3), Value((y_75287 + 0.8))}), listed({Value(0.34), Value((y_75287 + 1.4))}), listed({Value(0.6), Value((y_75287 + 1.4))}), listed({Value(0.56), Value((y_75287 + 0.8))})}), ({ const Value t165302[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_75282, undefined, t165302, uint32_t(1)); })}; invoke(t165300, NM(275), SITE(111083), t165301, uint32_t(2)); }); });
(void)({ const Value t165303 = P15_75281; ({ const Value t165304[] = {Value(0.42), Value((y_75287 + 1.58)), Value(0.12), ({ const Value t165305[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_75282, undefined, t165305, uint32_t(1)); })}; invoke(t165303, NM(262), SITE(111084), t165304, uint32_t(4)); }); });
(void)({ const Value t165306 = P15_75281; ({ const Value t165307[] = {Value(0.7), Value((y_75287 + 0.74)), Value(0.16), ({ const Value t165308[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_75282, undefined, t165308, uint32_t(1)); })}; invoke(t165306, NM(262), SITE(111085), t165307, uint32_t(4)); }); });
{ double e_75290 = 0.0;
for (; (e_75290 < 4.0); (e_75290 = (e_75290 + 1.0))) {
(void)({ const Value t165310 = P15_75281; ({ const Value t165311[] = {Value(((-1.8) + (e_75290 * 0.36))), Value(0.17), Value(0.17), ({ const Value t165312[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_75282, undefined, t165312, uint32_t(1)); })}; invoke(t165310, NM(262), SITE(111086), t165311, uint32_t(4)); }); });
} }
(void)({ const Value t165313 = K_75278; ({ const Value t165314[] = {Value((num(get(q2_75279, NM(78), SITE(111087))) - 2.8)), get(q2_75279, NM(139), SITE(111088)), ({ Obj* t165315 = object(3); copyInto(t165315, ({ const Value t165316 = K_75278; ({ const Value t165317[] = {get(q2_75279, NM(141), SITE(111089))}; invoke(t165316, NM(379), SITE(111090), t165317, uint32_t(1)); }); })); t165315->put(NM(144), TX(1197)); t165315->put(NM(145), Value(1.0)); Value{t165315}; })}; invoke(t165313, NM(157), SITE(111091), t165314, uint32_t(3)); }); });
return undefined;
}
// function 80760
Value w12176(const Call& c) { (void)c;     Value a2_75306 = c[0]; 
return listed({listed({a2_75306, Value(0.0)}), listed({a2_75306, Value(2.0)})});
}
// X 81437
Value f12216(double a2_75548, Value K_75538, Value i_75539, Value d_75542) { 
return ({ const Value t165839 = K_75538; ({ const Value t165840[] = {({ Value t165841 = get(i_75539, NM(78), SITE(111386)); add(t165841, Value((num(d_75542) * a2_75548))); }), get(i_75539, NM(139), SITE(111387))}; invoke(t165839, NM(323), SITE(111388), t165840, uint32_t(2)); }); });
}
// hotsprings 81620
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value K_75668 = c[0]; Value i_75669 = c[1]; Value T5_75670 = c[2]; 
Value P15_75671 = ({ const Value t166220[] = {K_75668, T5_75670, Value(1.0), Value(2.0)}; call(G.P02_2627, undefined, t166220, uint32_t(4)); }); const Value t166221 = K_75668; needObject(t166221); Value c2_75672 = get(t166221, NM(160), SITE(111610)); Value L3_75673 = get(t166221, NM(192), SITE(111611)); Value time_75674 = get(t166221, NM(154), SITE(111612)); const Value t166222 = T5_75670; needObject(t166222); Value r_75675 = get(t166222, NM(158), SITE(111613));
(void)({ const Value t166223 = P15_75671; ({ const Value t166224[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t166225 = T5_75670; ({ const Value t166226[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t166225, NM(270), SITE(111614), t166226, uint32_t(1)); }); })}; invoke(t166223, NM(275), SITE(111615), t166224, uint32_t(2)); }); });
{ double e_75676 = 0.0;
for (; (e_75676 < 5.0); (e_75676 = (e_75676 + 1.0))) {
(void)({ const Value t166228 = P15_75671; ({ const Value t166229[] = {listed({listed({Value(((-26.0) + (e_75676 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75676 * 12.0))), Value(1.0), Value(((-18.0) + (e_75676 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75676 * 12.0))), Value(0.3), Value(((-26.0) + (e_75676 * 12.0))), Value(0.5)})}), ({ const Value t166230 = K_75668; ({ const Value t166231[] = {({ const Value t166232 = K_75668; ({ const Value t166233[] = {get(L3_75673, NM(303), SITE(111616)), ({ const Value t166234 = L3_75673; ({ const Value t166235[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t166234, NM(297), SITE(111617), t166235, uint32_t(1)); }); }), Value(0.6)}; invoke(t166232, NM(264), SITE(111618), t166233, uint32_t(3)); }); })}; invoke(t166230, NM(263), SITE(111619), t166231, uint32_t(1)); }); })}; invoke(t166228, NM(513), SITE(111620), t166229, uint32_t(2)); }); });
} }
{ double j_75677 = 0.0;
for (; (j_75677 < 3.0); (j_75677 = (j_75677 + 1.0))) {
{
double x_75678 = ({ double t166238 = ((-20.0) + (j_75677 * 19.0)); (t166238 + (5.0 * num(({ const Value t166237[] = {Value(j_75677)}; call(r_75675, undefined, t166237, uint32_t(1)); })))); }); double p_75679 = (0.55 + (0.45 * std::sin(({ double t166239 = (num(time_75674) * (0.5 + (0.1 * j_75677))); (t166239 + (j_75677 * 2.0)); })))); double h4_75680 = ((2.4 + (3.4 * num(({ const Value t166240[] = {Value((j_75677 + 5.0))}; call(r_75675, undefined, t166240, uint32_t(1)); })))) * (0.5 + p_75679));
{ double e_75681 = 0.0;
for (; (e_75681 < 7.0); (e_75681 = (e_75681 + 1.0))) {
(void)({ const Value t166242 = P15_75671; ({ const Value t166243[] = {listed({listed({listed({Value(x_75678), Value(1.0)}), listed({Value((x_75678 + ((e_75681 - 3.0) * 0.22))), Value((h4_75680 * (1.0 - (std::fabs((e_75681 - 3.0)) * 0.13))))}), listed({Value((x_75678 + ((e_75681 - 3.0) * 0.42))), Value((h4_75680 * 0.5))})})}), ({ const Value t166244 = K_75668; ({ const Value t166245[] = {G.WHITE15_2622, Value(((0.5 * num(get(L3_75673, NM(293), SITE(111621)))) + 0.16))}; invoke(t166244, NM(263), SITE(111622), t166245, uint32_t(2)); }); }), Value(1.1)}; invoke(t166242, NM(276), SITE(111623), t166243, uint32_t(3)); }); });
} }
{ double e_75682 = 0.0;
for (; (e_75682 < 8.0); (e_75682 = (e_75682 + 1.0))) {
{
Value u_75683 = ({ double t166247 = e_75682; f61(time_75674, 0.11, t166247, Value(8.0), Value((j_75677 * 0.2))); });
(void)({ Value t166257 = ({ const Value t166248 = P15_75671; ({ const Value t166249[] = {Value((x_75678 + ((11.0 * num(u_75683)) * num(u_75683))))}; invoke(t166248, NM(114), SITE(111624), t166249, uint32_t(1)); }); }); Value t166258 = ({ const Value t166250 = P15_75671; ({ const Value t166251[] = {Value(((h4_75680 * 0.7) + (13.0 * num(u_75683))))}; invoke(t166250, NM(271), SITE(111625), t166251, uint32_t(1)); }); }); double t166259 = ({ double t166252 = (1.0 + (4.6 * num(u_75683))); (t166252 * num(get(T5_75670, NM(265), SITE(111626)))); }); Value t166260 = ({ const Value t166253 = K_75668; ({ const Value t166254[] = {get(L3_75673, NM(303), SITE(111627)), G.WHITE15_2622, Value((0.3 + (0.4 * num(get(L3_75673, NM(293), SITE(111628))))))}; invoke(t166253, NM(264), SITE(111629), t166254, uint32_t(3)); }); }); double t166261 = ({ double t166256 = (0.6 * (1.0 - num(u_75683))); (t166256 * num(({ const Value t166255[] = {u_75683, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t166255, uint32_t(3)); }))); }); f69(c2_75672, t166257, t166258, t166259, t166260, Value(t166261), Value(e_75682)); });
}
} }
}
} }
if ((less(({ const Value t166262[] = {K_75668, get(i_75669, NM(137), SITE(111630))}; call(G.day10_2419, undefined, t166262, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75670, NM(265), SITE(111631)), Value(2.0), 1))) {
{
(void)({ const Value t166263 = K_75668; ({ const Value t166264[] = {Value((num(get(i_75669, NM(78), SITE(111632))) - 29.0)), Value((num(get(i_75669, NM(139), SITE(111633))) - 1.5)), ({ Obj* t166265 = object(3); copyInto(t166265, ({ const Value t166266 = K_75668; ({ const Value t166267[] = {get(i_75669, NM(137), SITE(111634))}; invoke(t166266, NM(379), SITE(111635), t166267, uint32_t(1)); }); })); t166265->put(NM(58), TX(950)); t166265->put(NM(145), Value(1.0)); Value{t166265}; })}; invoke(t166263, NM(157), SITE(111636), t166264, uint32_t(3)); }); });
(void)({ const Value t166268 = K_75668; ({ const Value t166269[] = {Value((num(get(i_75669, NM(78), SITE(111637))) - 30.6)), Value((num(get(i_75669, NM(139), SITE(111638))) - 1.5)), ({ Obj* t166270 = object(2); copyInto(t166270, ({ const Value t166271 = K_75668; ({ const Value t166272[] = {add(get(i_75669, NM(137), SITE(111639)), Value(3.0))}; invoke(t166271, NM(379), SITE(111640), t166272, uint32_t(1)); }); })); t166270->put(NM(145), Value(1.0)); Value{t166270}; })}; invoke(t166268, NM(157), SITE(111641), t166269, uint32_t(3)); }); });
}
}
return undefined;
}
// squarefire 81815
Value w12253(const Call& c) { Globals& G = *now_; (void)c;     Value K_75822 = c[0]; Value i_75823 = c[1]; Value T5_75824 = c[2]; 
Value P15_75825 = ({ const Value t166717[] = {K_75822, i_75823, T5_75824}; call(G.PT2_2628, undefined, t166717, uint32_t(3)); }); const Value t166718 = K_75822; needObject(t166718); Value L3_75826 = get(t166718, NM(192), SITE(111879)); Value c2_75827 = get(t166718, NM(160), SITE(111880)); Value time_75828 = get(t166718, NM(154), SITE(111881)); double t_75829 = Jmod((Jmod(num(get(get(K_75822, NM(152), SITE(111882)), NM(153), SITE(111883))), 24.0) + 24.0), 24.0); Value eve6_75830 = ({ Value t166721 = ({ const Value t166719[] = {Value(t_75829), Value(16.5), Value(18.5)}; call(G.ease_259, undefined, t166719, uint32_t(3)); }); add(t166721, Value(((t_75829 < 6.0) ? (1.0 - num(({ const Value t166720[] = {Value(t_75829), Value(0.6), Value(2.0)}; call(G.ease_259, undefined, t166720, uint32_t(3)); }))) : 0.0))); });
{ double y_75831 = 1.0;
for (; (y_75831 >= 0.0); (y_75831 = (y_75831 - 1.0))) {
{ double e_75832 = 0.0;
for (; (e_75832 < 7.0); (e_75832 = (e_75832 + 1.0))) {
{
double a2_75833 = ({ double t166724 = ((-23.0) + (e_75832 * 6.6)); (t166724 + (y_75831 * 3.0)); }); double b_75834 = (y_75831 * 1.5);
(void)({ const Value t166725 = P15_75825; ({ const Value t166726[] = {listed({listed({listed({Value(a2_75833), Value(b_75834)}), listed({Value(a2_75833), Value((b_75834 + 2.4))})}), listed({listed({Value((a2_75833 + 5.0)), Value(b_75834)}), listed({Value((a2_75833 + 5.0)), Value((b_75834 + 2.4))})})}), ({ const Value t166727 = T5_75824; ({ const Value t166728[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t166727, NM(270), SITE(111884), t166728, uint32_t(1)); }); }), Value(1.0)}; invoke(t166725, NM(276), SITE(111885), t166726, uint32_t(3)); }); });
(void)({ const Value t166729 = P15_75825; ({ const Value t166730[] = {listed({listed({Value((a2_75833 - 0.3)), Value((b_75834 + 2.3))}), listed({Value(a2_75833), Value((b_75834 + 3.0))}), listed({Value((a2_75833 + 5.0)), Value((b_75834 + 3.0))}), listed({Value((a2_75833 + 5.3)), Value((b_75834 + 2.3))})}), ({ const Value t166731 = T5_75824; ({ const Value t166732[] = {({ Value t166734 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t166734, Jmod(({ double t166733 = e_75832; (t166733 + y_75831); }), 3.0)); })}; invoke(t166731, NM(270), SITE(111886), t166732, uint32_t(1)); }); })}; invoke(t166729, NM(275), SITE(111887), t166730, uint32_t(2)); }); });
(void)({ const Value t166735 = P15_75825; ({ const Value t166736[] = {Value((a2_75833 + 0.3)), Value(b_75834), Value(4.4), Value(0.9), ({ const Value t166737 = T5_75824; ({ const Value t166738[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t166737, NM(270), SITE(111888), t166738, uint32_t(1)); }); })}; invoke(t166735, NM(113), SITE(111889), t166736, uint32_t(5)); }); });
{ double k_75835 = 0.0;
for (; (k_75835 < 7.0); (k_75835 = (k_75835 + 1.0))) {
(void)({ const Value t166740 = P15_75825; ({ const Value t166741[] = {Value(((a2_75833 + 0.6) + (k_75835 * 0.62))), Value((b_75834 + 1.08)), Value(0.2), ({ const Value t166742 = T5_75824; ({ const Value t166743[] = {({ Value t166745 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t166745, Jmod(({ double t166744 = e_75832; (t166744 + double(i32(k_75835) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t166742, NM(270), SITE(111890), t166743, uint32_t(1)); }); }), Value(false)}; invoke(t166740, NM(262), SITE(111891), t166741, uint32_t(5)); }); });
} }
if (less(get(L3_75826, NM(224), SITE(111892)), Value(0.01), 1)) {
{
(void)({ const Value t166749 = ({ const Value t166746 = K_75822; ({ const Value t166747[] = {G.WARM16_2623, Value(({ double t166748 = (0.3 * num(eve6_75830)); (t166748 * num(get(L3_75826, NM(224), SITE(111893)))); }))}; invoke(t166746, NM(263), SITE(111894), t166747, uint32_t(2)); }); }); set(c2_75827, NM(27), t166749, SITE(111895)); t166749; });
(void)({ const Value t166750 = c2_75827; ({ const Value t166751[] = {({ const Value t166752 = P15_75825; ({ const Value t166753[] = {Value(a2_75833)}; invoke(t166752, NM(114), SITE(111896), t166753, uint32_t(1)); }); }), ({ const Value t166754 = P15_75825; ({ const Value t166755[] = {Value((b_75834 + 2.3))}; invoke(t166754, NM(271), SITE(111897), t166755, uint32_t(1)); }); }), Value((5.0 * num(get(T5_75824, NM(265), SITE(111898))))), Value((2.3 * num(get(T5_75824, NM(265), SITE(111899)))))}; invoke(t166750, NM(46), SITE(111900), t166751, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_75830, Value(0.05), 1)) {
{ double j_75836 = 0.0;
for (; (j_75836 < 4.0); (j_75836 = (j_75836 + 1.0))) {
{ double e_75837 = 0.0;
for (; (e_75837 < 6.0); (e_75837 = (e_75837 + 1.0))) {
{
Value u_75838 = ({ double t166758 = e_75837; f61(time_75828, 0.13, t166758, Value(6.0), Value((j_75836 * 0.1))); });
(void)({ Value t166768 = ({ const Value t166759 = P15_75825; ({ const Value t166760[] = {Value(({ double t166761 = ((-18.0) + (j_75836 * 12.0)); (t166761 + (3.0 * num(u_75838))); }))}; invoke(t166759, NM(114), SITE(111901), t166760, uint32_t(1)); }); }); Value t166769 = ({ const Value t166762 = P15_75825; ({ const Value t166763[] = {Value((2.6 + (9.0 * num(u_75838))))}; invoke(t166762, NM(271), SITE(111902), t166763, uint32_t(1)); }); }); double t166770 = ({ double t166764 = (0.6 + (2.8 * num(u_75838))); (t166764 * num(get(T5_75824, NM(265), SITE(111903)))); }); Value t166771 = ({ const Value t166765 = K_75822; ({ const Value t166766[] = {get(L3_75826, NM(303), SITE(111904)), G.WARM16_2623, Value((0.4 * num(get(L3_75826, NM(224), SITE(111905)))))}; invoke(t166765, NM(264), SITE(111906), t166766, uint32_t(3)); }); }); double t166772 = ({ double t166767 = (0.4 * num(eve6_75830)); (t166767 * (1.0 - num(u_75838))); }); f69(c2_75827, t166768, t166769, t166770, t166771, Value(t166772), Value(e_75837)); });
}
} }
} }
}
{ double e_75839 = 0.0;
for (; (e_75839 < 11.0); (e_75839 = (e_75839 + 1.0))) {
(void)({ double t166780 = ({ double t166776 = ({ double t166774 = (num(get(i_75823, NM(78), SITE(111907))) - 24.0); (t166774 + (e_75839 * 4.8)); }); (t166776 + (1.8 * std::sin(({ double t166775 = (num(time_75828) * 0.14); (t166775 + (e_75839 * 2.0)); })))); }); double t166781 = (num(get(i_75823, NM(139), SITE(111908))) - 2.0); Value t166782 = ({ Value t166777 = get(i_75823, NM(137), SITE(111909)); add(t166777, Value(e_75839)); }); double t166783 = ((std::cos(({ double t166778 = (num(time_75828) * 0.14); (t166778 + (e_75839 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3032(K_75822, Value(t166780), Value(t166781), t166782, Value(t166783), (truthy(Jmod(e_75839, 3.0)) ? Value(({ double t166779 = (num(time_75828) * 2.4); (t166779 + e_75839); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_75826, NM(224), SITE(111910)), Value(0.01), 1)) {
{
(void)({ const Value t166784[] = {K_75822, P15_75825, ({ const Value t166785 = global(NM(175), SITE(111911)); ({ const Value t166786[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12254, "", 2, {}, 2))}; invoke(t166785, NM(131), SITE(111912), t166786, uint32_t(2)); }); }), G.WARM16_2623, eve6_75830, Value(2.4)}; call(G.lampRow_2569, undefined, t166784, uint32_t(6)); });
(void)({ const Value t166787[] = {K_75822, ({ const Value t166788 = P15_75825; ({ const Value t166789[] = {Value(0.0)}; invoke(t166788, NM(114), SITE(111913), t166789, uint32_t(1)); }); }), ({ const Value t166790 = P15_75825; ({ const Value t166791[] = {Value(4.0)}; invoke(t166790, NM(271), SITE(111914), t166791, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75824, NM(265), SITE(111915))))), G.WARM16_2623, Value(({ double t166792 = (0.3 * num(eve6_75830)); (t166792 * num(get(L3_75826, NM(224), SITE(111916)))); }))}; call(G.glow3_2514, undefined, t166787, uint32_t(6)); });
}
}
return undefined;
}
// berghouse 82076
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value K_76009 = c[0]; Value i_76010 = c[1]; Value T5_76011 = c[2]; 
Value P15_76012 = ({ const Value t167377[] = {K_76009, T5_76011, ({ const Value t167378[] = {T5_76011}; call(G.flip_2630, undefined, t167378, uint32_t(1)); })}; call(G.P02_2627, undefined, t167377, uint32_t(3)); }); const Value t167379 = T5_76011; needObject(t167379); Value r_76013 = get(t167379, NM(158), SITE(112274)); Value st4_76014 = ({ const Value t167380 = T5_76011; ({ const Value t167381[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t167380, NM(270), SITE(112275), t167381, uint32_t(1)); }); }); Value roof5_76015 = ({ const Value t167382 = T5_76011; ({ const Value t167383[] = {({ Value t167385 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t167385, double(i32((num(({ const Value t167384[] = {Value(2.0)}; call(r_76013, undefined, t167384, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167382, NM(270), SITE(112276), t167383, uint32_t(1)); }); });
(void)({ const Value t167386 = P15_76012; ({ const Value t167387[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_76014}; invoke(t167386, NM(113), SITE(112277), t167387, uint32_t(5)); }); });
(void)({ const Value t167388 = P15_76012; ({ const Value t167389[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof5_76015}; invoke(t167388, NM(275), SITE(112278), t167389, uint32_t(2)); }); });
for (Walk t167390(listed({Value((-7.5)), Value(7.5)})); t167390.next();) { Value a2_76016 = t167390.now();
{
(void)({ const Value t167391 = P15_76012; ({ const Value t167392[] = {listed({listed({Value((num(a2_76016) - 3.0)), Value(0.0)}), listed({Value((num(a2_76016) - 3.0)), Value(3.6)}), listed({a2_76016, Value(6.6)}), listed({add(a2_76016, Value(3.0)), Value(3.6)}), listed({add(a2_76016, Value(3.0)), Value(0.0)})}), st4_76014}; invoke(t167391, NM(275), SITE(112279), t167392, uint32_t(2)); }); });
(void)({ const Value t167393 = P15_76012; ({ const Value t167394[] = {listed({listed({listed({Value((num(a2_76016) - 3.5)), Value(3.2)}), listed({a2_76016, Value(6.9)}), listed({add(a2_76016, Value(3.5)), Value(3.2)})})}), roof5_76015, Value(Jmax(1.4, (0.4 * num(get(T5_76011, NM(265), SITE(112280))))))}; invoke(t167393, NM(276), SITE(112281), t167394, uint32_t(3)); }); });
(void)({ const Value t167395 = P15_76012; ({ const Value t167396[] = {Value((num(a2_76016) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t167397[] = {K_76009, ({ const Value t167398[] = {add(a2_76016, Value(20.0))}; call(r_76013, undefined, t167398, uint32_t(1)); })}; call(G.pane3_2512, undefined, t167397, uint32_t(2)); })}; invoke(t167395, NM(113), SITE(112282), t167396, uint32_t(5)); }); });
}
}
(void)({ const Value t167399 = P15_76012; ({ const Value t167400[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof5_76015}; invoke(t167399, NM(275), SITE(112283), t167400, uint32_t(2)); }); });
(void)({ const Value t167401 = P15_76012; ({ const Value t167402[] = {({ const Value t167403 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t167404[] = {Value(function(w12279, "", 1, {}, 2))}; invoke(t167403, NM(16), SITE(112284), t167404, uint32_t(1)); }); }), ({ const Value t167405 = T5_76011; ({ const Value t167406[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t167405, NM(270), SITE(112285), t167406, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_76011, NM(265), SITE(112286))))))}; invoke(t167401, NM(276), SITE(112287), t167402, uint32_t(3)); }); });
(void)({ const Value t167407 = P15_76012; ({ const Value t167408[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t167409 = T5_76011; ({ const Value t167410[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t167409, NM(270), SITE(112288), t167410, uint32_t(1)); }); })}; invoke(t167407, NM(113), SITE(112289), t167408, uint32_t(5)); }); });
(void)({ const Value t167411 = P15_76012; ({ const Value t167412[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t167413[] = {K_76009, ({ const Value t167414[] = {Value(5.0)}; call(r_76013, undefined, t167414, uint32_t(1)); })}; call(G.pane3_2512, undefined, t167413, uint32_t(2)); })}; invoke(t167411, NM(113), SITE(112290), t167412, uint32_t(5)); }); });
(void)({ const Value t167415 = P15_76012; ({ const Value t167416[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_76014}; invoke(t167415, NM(113), SITE(112291), t167416, uint32_t(5)); }); });
(void)({ const Value t167417[] = {K_76009, P15_76012, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2432, undefined, t167417, uint32_t(6)); });
for (Walk t167418(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t167418.next();) { Value a2_76018 = t167418.now();
(void)({ Value t167421 = ({ Value t167419 = get(i_76010, NM(78), SITE(112292)); add(t167419, Value((num(get(P15_76012, NM(145), SITE(112293))) * num(a2_76018)))); }); Value t167422 = add(get(i_76010, NM(139), SITE(112294)), Value(1.0)); double t167423 = (12.0 + (3.0 * num(({ const Value t167420[] = {add(a2_76018, Value(60.0))}; call(r_76013, undefined, t167420, uint32_t(1)); })))); double t167424 = double(i32(num(a2_76018)) & i32(7.0)); f2757(K_76009, TX(8142), t167421, t167422, Value(t167423), Value(t167424), get(T5_76011, NM(270), SITE(112295)), undefined, undefined); });
}
if (less(get(get(K_76009, NM(192), SITE(112296)), NM(224), SITE(112297)), Value(0.01), 1)) {
(void)({ const Value t167425[] = {K_76009, P15_76012, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2623, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t167425, uint32_t(6)); });
}
return undefined;
}
// sit 83717
Value w12382(const Call& c) { (void)c;     Value S37_76417 = c[0]; Value x_76418 = c[1]; Value e_76419 = c[2]; Value t168172 = c[3]; if (t168172.undef()) t168172 = Value(object()); Value q2_76420 = t168172; 
return ({ const Value t168173 = get(S37_76417, NM(1130), SITE(112753)); ({ const Value t168174[] = {add(get(S37_76417, NM(114), SITE(112754)), x_76418), Value(({ Value t168176 = get(S37_76417, NM(139), SITE(112755)); (num(t168176) - num(({ const Value t168175 = get(q2_76420, NM(218), SITE(112756)); truthy(t168175) ? t168175 : Value(0.3); }))); })), ({ Obj* t168177 = object(4); copyInto(t168177, ({ const Value t168178 = get(S37_76417, NM(1130), SITE(112757)); ({ const Value t168179[] = {Value(double(i32(num(add(Value((num(get(S37_76417, NM(141), SITE(112758))) * 7.0)), e_76419))) & i32(4095.0)))}; invoke(t168178, NM(379), SITE(112759), t168179, uint32_t(1)); }); })); t168177->put(NM(144), TX(1197)); t168177->put(NM(718), TX(1375)); copyInto(t168177, q2_76420); Value{t168177}; })}; invoke(t168173, NM(157), SITE(112760), t168174, uint32_t(3)); }); });
}
// species 84469
Value w12488(const Call& c) { (void)c;     Value r_76767 = c[0]; 
return (less(r_76767, Value(0.3), 0) ? listed({TX(8376), Value(6.0), Value(12.0)}) : (less(r_76767, Value(0.5), 0) ? listed({TX(1368), Value(2.4), Value(4.4)}) : (less(r_76767, Value(0.9), 0) ? listed({TX(8377), Value(7.0), Value(14.0)}) : listed({TX(8379), Value(1.0), Value(2.0)}))));
}
// function 85048
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value K_76790 = c[0]; 
Value t_76791 = ({ const Value t169067 = get(K_76790, NM(218), SITE(113233)); ({ const Value t169068[] = {Value(function(w12506, "", 1, {K_76790}, 2))}; invoke(t169067, NM(381), SITE(113234), t169068, uint32_t(1)); }); }); Value look7_76792 = ({ const Value t169073 = t_76791; !truthy(t169073) ? t169073 : get(({ Value t169072 = get(K_76790, NM(400), SITE(113235)); element(t169072, get(({ const Value t169069 = get(K_76790, NM(150), SITE(113236)); ({ const Value t169070[] = {Value((num(({ Value t169071 = get(t_76791, NM(78), SITE(113237)); add(t169071, get(t_76791, NM(76), SITE(113238))); })) / 2.0))}; invoke(t169069, NM(118), SITE(113239), t169070, uint32_t(1)); }); }), NM(120), SITE(113240))); }), NM(122), SITE(113241)); });
if (truthy(({ const Value t169074 = t_76791; !truthy(t169074) ? t169074 : Value(!equal(look7_76792, TX(40))); }))) {
(void)({ const Value t169075[] = {K_76790, Value((equal(look7_76792, TX(188)) ? 0.34 : (truthy(look7_76792) ? 0.92 : 0.6)))}; call(G.stalls_2709, undefined, t169075, uint32_t(2)); });
}
return undefined;
}
// liveoak 85248
Value w12534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169314[] = {Value(5.0), ({ const Value t169315[] = {G.liveoak_2769}; call(G.mid3_2542, undefined, t169315, uint32_t(1)); })}; call(G.set7_2521, undefined, t169314, uint32_t(2)); });
}
// whitechapel 86222
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K_77394 = c[0]; Value i_77395 = c[1]; Value T5_77396 = c[2]; 
const Value t170842 = T5_77396; needObject(t170842); Value r_77397 = get(t170842, NM(158), SITE(114270)); Value P15_77398 = ({ const Value t170843[] = {K_77394, i_77395, T5_77396}; call(G.begin_2758, undefined, t170843, uint32_t(3)); }); Value q2_77399 = ({ const Value t170844 = T5_77396; ({ const Value t170845[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t170844, NM(270), SITE(114271), t170845, uint32_t(1)); }); }); Value roof5_77400 = ({ const Value t170846 = T5_77396; ({ const Value t170847[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t170846, NM(270), SITE(114272), t170847, uint32_t(1)); }); });
(void)({ const Value t170848 = P15_77398; ({ const Value t170849[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_77399}; invoke(t170848, NM(113), SITE(114273), t170849, uint32_t(5)); }); });
(void)({ const Value t170850 = P15_77398; ({ const Value t170851[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof5_77400}; invoke(t170850, NM(275), SITE(114274), t170851, uint32_t(2)); }); });
(void)({ const Value t170852 = P15_77398; ({ const Value t170853[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_77399}; invoke(t170852, NM(113), SITE(114275), t170853, uint32_t(5)); }); });
(void)({ const Value t170854 = P15_77398; ({ const Value t170855[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof5_77400}; invoke(t170854, NM(275), SITE(114276), t170855, uint32_t(2)); }); });
(void)({ const Value t170856 = P15_77398; ({ const Value t170857[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_77399}; invoke(t170856, NM(113), SITE(114277), t170857, uint32_t(5)); }); });
(void)({ const Value t170858 = P15_77398; ({ const Value t170859[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof5_77400}; invoke(t170858, NM(275), SITE(114278), t170859, uint32_t(2)); }); });
(void)({ const Value t170860 = P15_77398; ({ const Value t170861[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t170860, NM(276), SITE(114279), t170861, uint32_t(1)); }); });
{ double e_77401 = 0.0;
for (; (e_77401 < 4.0); (e_77401 = (e_77401 + 1.0))) {
(void)({ const Value t170863 = P15_77398; ({ const Value t170864[] = {listed({listed({Value(((-1.6) + (e_77401 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_77401 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_77401 * 3.2))), Value(3.5), Value(((-0.4) + (e_77401 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_77401 * 3.2))), Value(1.2)})}), ({ const Value t170865[] = {K_77394, ({ const Value t170866[] = {Value(e_77401)}; call(r_77397, undefined, t170866, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2512, undefined, t170865, uint32_t(3)); })}; invoke(t170863, NM(513), SITE(114280), t170864, uint32_t(2)); }); });
} }
(void)({ const Value t170867 = P15_77398; ({ const Value t170868[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t170869 = T5_77396; ({ const Value t170870[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t170869, NM(270), SITE(114281), t170870, uint32_t(1)); }); })}; invoke(t170867, NM(113), SITE(114282), t170868, uint32_t(5)); }); });
(void)({ Value t170873 = get(i_77395, NM(137), SITE(114283)); f3061(K_77394, P15_77398, Value(17.0), Value(11.0), t170873, ({ const Value t170871 = T5_77396; ({ const Value t170872[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t170871, NM(270), SITE(114284), t170872, uint32_t(1)); }); }), TX(2125)); });
return undefined;
}
// gator 86880
Value w12658(const Call& c) { (void)c;     Value K_77868 = c[0]; Value q2_77869 = c[1]; Value T5_77870 = c[2]; 
double n3_77871 = (1.0 + double(i32((num(({ const Value t172263 = T5_77870; ({ const Value t172264[] = {Value(1.0)}; invoke(t172263, NM(158), SITE(115165), t172264, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_77872 = 0.0;
for (; (j_77872 < n3_77871); (j_77872 = (j_77872 + 1.0))) {
(void)({ const Value t172266 = K_77868; ({ const Value t172267[] = {TX(1328), ({ Value t172268 = get(q2_77869, NM(78), SITE(115166)); add(t172268, Value((j_77872 * 3.6))); }), ({ Value t172269 = get(q2_77869, NM(139), SITE(115167)); add(t172269, Value((0.5 * j_77872))); }), made(SHAPE(1881), {Value((less(({ const Value t172270 = T5_77870; ({ const Value t172271[] = {Value((3.0 + j_77872))}; invoke(t172270, NM(158), SITE(115168), t172271, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t172272 = listed({TX(8489), TX(8490), TX(8491)}); element(t172272, Jmod(j_77872, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t172273 = T5_77870; ({ const Value t172274[] = {Value((6.0 + j_77872))}; invoke(t172273, NM(158), SITE(115169), t172274, uint32_t(1)); }); })))))})}; invoke(t172266, NM(1087), SITE(115170), t172267, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 86960
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value K_77953 = c[0]; Value q2_77954 = c[1]; Value T5_77955 = c[2]; 
Value P15_77956 = ({ const Value t172468[] = {K_77953, T5_77955}; call(G.small6_2759, undefined, t172468, uint32_t(2)); }); Value f3_77957 = get(T5_77955, NM(182), SITE(115318)); const Value t172469 = T5_77955; needObject(t172469); Value r_77958 = get(t172469, NM(158), SITE(115319));
(void)({ const Value t172470 = T5_77955; ({ const Value t172471[] = {get(T5_77955, NM(7), SITE(115320)), get(T5_77955, NM(8), SITE(115321)), Value(3.0)}; invoke(t172470, NM(341), SITE(115322), t172471, uint32_t(3)); }); });
(void)({ const Value t172472 = P15_77956; ({ const Value t172473[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t172474[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_77957, undefined, t172474, uint32_t(1)); }), Value(1.6)}; invoke(t172472, NM(276), SITE(115323), t172473, uint32_t(3)); }); });
(void)({ const Value t172475 = P15_77956; ({ const Value t172476[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t172477[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_77957, undefined, t172477, uint32_t(1)); })}; invoke(t172475, NM(275), SITE(115324), t172476, uint32_t(2)); }); });
{ double e_77959 = 0.0;
for (; (e_77959 < 6.0); (e_77959 = (e_77959 + 1.0))) {
if (truthy(double(i32(e_77959) & i32(1.0)))) {
(void)({ const Value t172479 = P15_77956; ({ const Value t172480[] = {listed({listed({Value(((-2.9) + (e_77959 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_77959 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_77959 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_77959 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t172481[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_77957, undefined, t172481, uint32_t(1)); }), Value(false)}; invoke(t172479, NM(275), SITE(115325), t172480, uint32_t(3)); }); });
}
} }
(void)({ const Value t172482 = K_77953; ({ const Value t172483[] = {add(get(q2_77954, NM(78), SITE(115326)), Value(0.4)), add(get(q2_77954, NM(139), SITE(115327)), Value(0.6)), ({ Obj* t172484 = object(3); copyInto(t172484, ({ const Value t172485 = K_77953; ({ const Value t172486[] = {get(q2_77954, NM(141), SITE(115328))}; invoke(t172485, NM(379), SITE(115329), t172486, uint32_t(1)); }); })); t172484->put(NM(104), Value(2.0)); t172484->put(NM(105), TX(8499)); Value{t172484}; })}; invoke(t172482, NM(157), SITE(115330), t172483, uint32_t(3)); }); });
(void)({ const Value t172487 = P15_77956; ({ const Value t172488[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t172489[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_77957, undefined, t172489, uint32_t(1)); })}; invoke(t172487, NM(113), SITE(115331), t172488, uint32_t(5)); }); });
{ double e_77960 = 0.0;
for (; (e_77960 < 11.0); (e_77960 = (e_77960 + 1.0))) {
(void)({ const Value t172491 = P15_77956; ({ const Value t172492[] = {Value(((-2.05) + (e_77960 * 0.41))), Value((1.08 + (double(i32(e_77960) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t172493[] = {({ Value t172494 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t172494, Jmod(double(i32((e_77960 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_77957, undefined, t172493, uint32_t(1)); }), Value(false)}; invoke(t172491, NM(262), SITE(115332), t172492, uint32_t(5)); }); });
} }
(void)({ const Value t172495 = P15_77956; ({ const Value t172496[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t172497[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_77957, undefined, t172497, uint32_t(1)); })}; invoke(t172495, NM(113), SITE(115333), t172496, uint32_t(5)); }); });
(void)({ const Value t172498 = P15_77956; ({ const Value t172499[] = {({ Value t172501 = listed({TX(8500), TX(8501), TX(8502), TX(8503)}); element(t172501, double(i32((num(({ const Value t172500[] = {Value(1.0)}; call(r_77958, undefined, t172500, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t172502 = K_77953; ({ const Value t172503[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t172502, NM(263), SITE(115334), t172503, uint32_t(1)); }); })}; invoke(t172498, NM(39), SITE(115335), t172499, uint32_t(5)); }); });
(void)({ const Value t172504[] = {K_77953, made(SHAPE(462), {TX(1614), Value((num(get(q2_77954, NM(78), SITE(115336))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t172505 = G.COATS4_2763; element(t172505, double(i32(num(get(q2_77954, NM(141), SITE(115337)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_77954, NM(139), SITE(115338))) - 0.4)), (less(get(q2_77954, NM(139), SITE(115341)), Value(52.0), 0) ? get(get(K_77953, NM(150), SITE(115339)), NM(42), SITE(115340)) : Value(function(w12672, "", 1, {K_77953, q2_77954}, 2)))}; call(G.park_2762, undefined, t172504, uint32_t(4)); });
return undefined;
}
// S_3 87059
Value f12683(Value l_78045, double k_78042) { 
return ({ const Value t172755 = l_78045; ({ const Value t172756[] = {Value(function(w12684, "", 1, {Value(k_78042)}, 2))}; invoke(t172755, NM(16), SITE(115511), t172756, uint32_t(1)); }); });
}
// function 88681
Value w12780(const Call& c) { (void)c;     Value x_78646 = c[0]; 
return listed({listed({x_78646, Value(0.0)}), listed({x_78646, Value(3.4)})});
}
// terrace3 89832
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K_79402 = c[0]; Value i_79403 = c[1]; Value X_79404 = c[2]; Value m3_79405 = c[3]; 

if ((less(f12904(Value(1.0), K_79402, i_79403), Value(0.62), 1) || less(get(get(K_79402, NM(151), SITE(117729)), NM(134), SITE(117730)), Value(0.4), 1))) {
return undefined;
}
Value mat5_79407 = ({ const Value t176803[] = {K_79402}; call(G.near6_2510, undefined, t176803, uint32_t(1)); }); Value P15_79408 = ({ const Value t176804[] = {K_79402, ({ const Value t176805 = K_79402; ({ const Value t176806[] = {X_79404, Value(56.6)}; invoke(t176805, NM(323), SITE(117731), t176806, uint32_t(2)); }); }), add(({ const Value t176807 = K_79402; ({ const Value t176808[] = {({ const Value t176809 = get(K_79402, NM(150), SITE(117732)); ({ const Value t176810[] = {add(X_79404, Value(9.0))}; invoke(t176809, NM(42), SITE(117733), t176810, uint32_t(1)); }); }), Value(56.6)}; invoke(t176807, NM(324), SITE(117734), t176808, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t176811 = get(K_79402, NM(202), SITE(117735)); (num(t176811) / num(add(Value(56.6), get(K_79402, NM(314), SITE(117736))))); })), ({ const Value t176812 = K_79402; ({ const Value t176813[] = {get(K_79402, NM(49), SITE(117737)), Value(0.7)}; invoke(t176812, NM(263), SITE(117738), t176813, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t176804, uint32_t(5)); }); Value q2_79409 = ({ const Value t176814[] = {({ Value t176815 = G.SHADE_2754; element(t176815, double(i32((num(f12904(Value(2.0), K_79402, i_79403)) * 6.0)) | i32(0.0))); })}; call(mat5_79407, undefined, t176814, uint32_t(1)); });
(void)({ const double t176816 = 0.9; set(get(K_79402, NM(160), SITE(117739)), NM(183), Value(t176816), SITE(117740)); t176816; });
{ double e_79411 = 0.0;
for (; (e_79411 < 4.0); (e_79411 = (e_79411 + 1.0))) {
{
double a2_79412 = (2.4 + (e_79411 * 4.0));
(void)({ const Value t176818[] = {K_79402, P15_79408, Value(a2_79412), Value(2.5), q2_79409, Value(0.0)}; call(G.parasol2_2795, undefined, t176818, uint32_t(6)); });
(void)({ const Value t176819 = P15_79408; ({ const Value t176820[] = {Value((a2_79412 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t176821[] = {G.CREAM6_2875}; call(mat5_79407, undefined, t176821, uint32_t(1)); })}; invoke(t176819, NM(113), SITE(117741), t176820, uint32_t(5)); }); });
(void)({ const Value t176822 = P15_79408; ({ const Value t176823[] = {listed({listed({listed({Value(a2_79412), Value(0.0)}), listed({Value(a2_79412), Value(0.7)})})}), get(P15_79408, NM(269), SITE(117742)), Value(1.0)}; invoke(t176822, NM(276), SITE(117743), t176823, uint32_t(3)); }); });
if ((less(get(get(K_79402, NM(192), SITE(117744)), NM(378), SITE(117745)), Value((-22.0)), 1) && less(get(K_79402, NM(133), SITE(117746)), Value(8.0), 1))) {
{
for (Walk t176824(listed({Value((-1.0)), Value(1.0)})); t176824.next();) { Value d_79413 = t176824.now();
if (less(f12904(add(Value((10.0 + (e_79411 * 2.0))), d_79413), K_79402, i_79403), Value(0.72), 0)) {
(void)({ const Value t176825 = K_79402; ({ const Value t176826[] = {({ Value t176827 = add(X_79404, Value(a2_79412)); add(t176827, Value((num(d_79413) * 0.85))); }), Value(56.4), ({ Obj* t176828 = object(5); copyInto(t176828, ({ const Value t176829 = K_79402; ({ const Value t176830[] = {Value(double(i32(num(add(Value(({ double t176831 = (num(i_79403) * 11.0); (t176831 + (e_79411 * 2.0)); })), d_79413))) & i32(4095.0)))}; invoke(t176829, NM(379), SITE(117747), t176830, uint32_t(1)); }); })); t176828->put(NM(144), TX(1197)); t176828->put(NM(718), TX(1338)); t176828->put(NM(145), Value((-num(d_79413)))); t176828->put(NM(58), (less(d_79413, Value(0.0), 1) ? TX(949) : ({ 0.0; undefined; }))); Value{t176828}; })}; invoke(t176825, NM(157), SITE(117748), t176826, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t176832 = P15_79408; ({ const Value t176833[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t176834[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_79407, undefined, t176834, uint32_t(1)); })}; invoke(t176832, NM(275), SITE(117749), t176833, uint32_t(2)); }); });
(void)({ m3_79405; undefined; });
return undefined;
}
// at15 90840
double f12977(Value z_79568, Value K_79561, Value q2_79562, Value eye4_79565) { 
return ({ double t177099 = (num(({ const Value t177097 = get(K_79561, NM(79), SITE(117918)); ({ const Value t177098[] = {get(q2_79562, NM(78), SITE(117919)), z_79568}; invoke(t177097, NM(54), SITE(117920), t177098, uint32_t(2)); }); })) - num(eye4_79565)); (t177099 / num(add(z_79568, get(K_79561, NM(314), SITE(117921))))); });
}
// basalt 91763
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80028 = c[0]; Value w_80029 = c[1]; Value h4_80030 = c[2]; Value sd_80031 = c[3]; 
double x_80032 = ((-num(w_80029)) / 2.0); double i_80033 = 0.0;
while (({ double t177894 = x_80032; (t177894 < (num(w_80029) / 2.0)); })) {
{
double W9_80034 = (2.0 + (1.6 * num(({ const Value t177895[] = {sd_80031, Value(1.0), Value(i_80033)}; call(G.hash_260, undefined, t177895, uint32_t(3)); })))); double H6_80035 = ({ double t177898 = (num(h4_80030) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t177896[] = {sd_80031, Value(2.0), Value((x_80032 / 11.0))}; call(G.noise_261, undefined, t177896, uint32_t(3)); }))))))); (t177898 + (1.4 * num(({ const Value t177897[] = {sd_80031, Value(3.0), Value(i_80033)}; call(G.hash_260, undefined, t177897, uint32_t(3)); })))); }); Value q2_80036 = ({ const Value t177899[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t177900[] = {sd_80031, Value(4.0), Value(i_80033)}; call(G.hash_260, undefined, t177900, uint32_t(3)); })}; call(G.mixc3_2961, undefined, t177899, uint32_t(3)); });
(void)({ const Value t177901 = B13_80028; ({ const Value t177902[] = {Value(x_80032), Value((-1.0)), Value((W9_80034 * 0.62)), Value((H6_80035 + 1.0)), q2_80036, Value(0.0)}; invoke(t177901, NM(113), SITE(118382), t177902, uint32_t(6)); }); });
(void)({ const Value t177903 = B13_80028; ({ const Value t177904[] = {Value((x_80032 + (W9_80034 * 0.62))), Value((-1.0)), Value((W9_80034 * 0.38)), Value((H6_80035 + 0.6)), ({ const Value t177905[] = {q2_80036, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2961, undefined, t177905, uint32_t(3)); }), Value(0.0)}; invoke(t177903, NM(113), SITE(118383), t177904, uint32_t(6)); }); });
(void)({ const Value t177906 = B13_80028; ({ const Value t177907[] = {listed({listed({Value(x_80032), Value(H6_80035)}), listed({Value((x_80032 + (W9_80034 * 0.3))), Value((H6_80035 + 0.7))}), listed({Value((x_80032 + (W9_80034 * 0.8))), Value((H6_80035 + 0.6))}), listed({Value((x_80032 + W9_80034)), Value((H6_80035 - 0.3))}), listed({Value((x_80032 + (W9_80034 * 0.62))), Value((H6_80035 - 0.1))})}), ({ const Value t177908[] = {q2_80036, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2961, undefined, t177908, uint32_t(3)); }), Value(0.0)}; invoke(t177906, NM(275), SITE(118384), t177907, uint32_t(3)); }); });
(void)(x_80032 = (x_80032 + W9_80034));
(i_80033 = (i_80033 + 1.0));
}
}
return undefined;
}
// function 91827
Value w13088(const Call& c) { (void)c;     Value p_80094 = c[0]; 
return element(p_80094, 1.0);
}
// frontOf 92038
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_80224 = c[0]; Value r_80225 = c[1]; 
return ({ const Value t178301 = element(G.FRONT_2999, ch2_80224); !truthy(t178301) ? t178301 : made(SHAPE(1900), {Value(Jround(num(({ const Value t178298 = G.TALL6_3000; const Value t178299 = element(t178298, ch2_80224); ({ const Value t178300[] = {r_80225}; call(t178299, t178298, t178300, uint32_t(1)); }); })))), Value(5.0)}); });
}
// css 93383
Value w13222(const Call& c) { (void)c;     Value q2_80618 = c[0]; Value t179207 = c[1]; if (t179207.undef()) t179207 = Value(1.0); Value a2_80619 = t179207; 
return glue({TX(94), Value(double(i32(num(element(q2_80618, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80618, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80618, 2.0))) | i32(0.0))), TX(1), a2_80619, TX(22)});
}
// PY 95431
Value w13291(const Call& c) { (void)c;   const Value S37_80854 = c.fn->held_()[0];  Value y_80858 = c[0]; 
return Value(((-num(y_80858)) * num(S37_80854)));
}
// function 95462
Value w13304(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80879 = c.fn->held_()[0]; const Value B13_80880 = c.fn->held_()[1];  Value c2_80881 = c[0]; 
Value K_80882 = ({ const Value t179752[] = {c2_80881, null, add(Value(3.0), i_80879), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3115, undefined, t179752, uint32_t(6)); }); double k_80883 = (1.0 - (0.5 * num(get(B13_80880, NM(146), SITE(119424)))));
(void)({ Value t179754 = get(K_80882, NM(192), SITE(119425)); ({ const Value t179753 = Value(function(w13305, "", 1, {Value(k_80883), B13_80880}, 2)); set(t179754, NM(297), t179753, SITE(119426)); t179753; }); });
(void)f3219(K_80882, Value(0.0), Value(1.0), ({ Obj* t179755 = object(6); copyInto(t179755, f3216(Value(((311.0 * num(i_80879)) + 17.0)))); copyInto(t179755, ((Jmod(num(i_80879), 5.0) == 4.0) ? made(SHAPE(537), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t179755->put(NM(145), Value((truthy(double(i32(num(i_80879)) & i32(1.0))) ? 1.0 : (-1.0)))); t179755->put(NM(144), ({ Value t179756 = listed({TX(67), TX(69), TX(68), TX(67), TX(69), TX(1086)}); element(t179756, Jmod(num(i_80879), 6.0)); })); t179755->put(NM(50), Value(Jmod((num(i_80879) * 7.0), 97.0))); t179755->put(NM(610), Value((0.25 + (0.1 * num(get(B13_80880, NM(146), SITE(119427))))))); Value{t179755}; }), 0.0);
return undefined;
}
// maple 97680
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value d_81852 = c[0]; 
return ({ const Value t182367[] = {d_81852, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3234, undefined, t182367, uint32_t(5)); });
}
// function 98027
Value w13528(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82190 = c.fn->held_()[0]; const Value f3_82189 = c.fn->held_()[1];  Value set__82191 = c[0]; Value h4_82192 = c[1]; Value all6_82193 = c[2]; 
(void)(G.POOL3_3276 = all6_82193);
return ({ const Value t182938[] = {n3_82190, f3_82189}; call(set__82191, undefined, t182938, uint32_t(2)); });
}
// way 98537
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value time_82297 = c[0]; Value v_82298 = c[1]; Value len2_82299 = c[2]; Value t183191 = c[3]; if (t183191.undef()) t183191 = Value(0.0); Value off3_82300 = t183191; Value t183192 = c[4]; if (t183192.undef()) t183192 = Value(6.0); Value r_82301 = t183192; 
double u_82302 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_82297) * num(v_82298))), off3_82300)), num(len2_82299))), len2_82299)), num(len2_82299));
return listed({Value((u_82302 - (num(len2_82299) / 2.0))), ({ const Value t183193[] = {Value(u_82302), Value(0.0), len2_82299, r_82301}; call(G.fadeAt_3292, undefined, t183193, uint32_t(4)); })});
}
// rail 101946
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value t_83528 = c[0]; 
return Value(Jmin(1.0, ({ double t186103 = ({ double t186101 = (0.06 + (0.7 * num(({ const Value t186099[] = {t_83528, Value(8.2), Value(1.2)}; call(G.bump_3405, undefined, t186099, uint32_t(3)); })))); (t186101 + (0.4 * num(({ const Value t186100[] = {t_83528, Value(13.0), Value(3.0)}; call(G.bump_3405, undefined, t186100, uint32_t(3)); })))); }); (t186103 + (0.9 * num(({ const Value t186102[] = {t_83528, Value(19.6), Value(2.0)}; call(G.bump_3405, undefined, t186102, uint32_t(3)); })))); })));
}
// hoshigaki 102898
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value K_84220 = c[0]; Value q2_84221 = c[1]; Value T5_84222 = c[2]; 
Value P15_84223 = ({ const Value t188215[] = {K_84220, T5_84222}; call(G.at8_3388, undefined, t188215, uint32_t(2)); }); Value f3_84224 = ({ const Value t188216[] = {K_84220}; call(G.near6_2510, undefined, t188216, uint32_t(1)); });
for (Walk t188217(listed({Value((-2.4)), Value(2.4)})); t188217.next();) { Value a2_84225 = t188217.now();
(void)({ const Value t188218 = P15_84223; ({ const Value t188219[] = {listed({listed({listed({a2_84225, Value(0.0)}), listed({a2_84225, Value(2.6)})})}), ({ const Value t188220[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_84224, undefined, t188220, uint32_t(1)); }), Value(1.8)}; invoke(t188218, NM(276), SITE(124054), t188219, uint32_t(3)); }); });
}
(void)({ const Value t188221 = P15_84223; ({ const Value t188222[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t188223[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_84224, undefined, t188223, uint32_t(1)); }), Value(1.8)}; invoke(t188221, NM(276), SITE(124055), t188222, uint32_t(3)); }); });
{ double e_84226 = 0.0;
for (; (e_84226 < 11.0); (e_84226 = (e_84226 + 1.0))) {
{
double a2_84227 = ((-2.2) + (e_84226 * 0.44));
(void)({ const Value t188225 = P15_84223; ({ const Value t188226[] = {listed({listed({listed({Value(a2_84227), Value(2.5)}), listed({Value(a2_84227), Value(0.9)})})}), get(T5_84222, NM(269), SITE(124056)), Value(0.5)}; invoke(t188225, NM(276), SITE(124057), t188226, uint32_t(3)); }); });
{ double k_84228 = 0.0;
for (; (k_84228 < 5.0); (k_84228 = (k_84228 + 1.0))) {
(void)({ const Value t188228 = P15_84223; ({ const Value t188229[] = {Value(a2_84227), Value((2.2 - (k_84228 * 0.3))), Value(0.1), ({ const Value t188230[] = {({ const Value t188231[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t188232[] = {get(q2_84221, NM(141), SITE(124058)), Value(e_84226), Value(k_84228)}; call(G.hash_260, undefined, t188232, uint32_t(3)); })}; call(G.rgb7_3237, undefined, t188231, uint32_t(3)); })}; call(f3_84224, undefined, t188230, uint32_t(1)); }), Value(false)}; invoke(t188228, NM(262), SITE(124059), t188229, uint32_t(5)); }); });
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
return ({ const Value t188676 = ({ const Value t188674[] = {e_84498}; call(G.white_3434, undefined, t188674, uint32_t(1)); }); !truthy(t188676) ? t188676 : ({ const Value t188675[] = {e_84498}; call(G.day16_3430, undefined, t188675, uint32_t(1)); }); });
}
// young 105117
Value w14012(const Call& c) { (void)c;     Value name_84875 = c[0]; Value at15_84876 = c[1]; Value low9_84877 = c[2]; Value D10_84878 = c[3]; Value drop4_84879 = c[4]; 
return ((equal(name_84875, TX(8382)) && (less(at15_84876, Value(42.0), 0) || (less(D10_84878, Value(48.0), 0) && less(drop4_84879, Value(30.0), 0)))) ? (less(at15_84876, Value(26.0), 0) ? low9_84877 : TX(8384)) : (((less(at15_84876, Value(26.0), 0) && !equal(name_84875, TX(2401))) && !equal(name_84875, TX(8376))) ? low9_84877 : name_84875));
}
// at 106683
Value w14128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85495 = c[0]; Value X_85496 = c[1]; Value t190305 = c[2]; if (t190305.undef()) t190305 = TX(1970); Value what_85497 = t190305; 
Value u_85498 = ({ const Value t190306[] = {({ double t190308 = ({ double t190307 = (num(X_85496) - num(get(l_85495, NM(78), SITE(125356)))); (t190307 / G.GAP2_3615); }); add(Value(t190308), get(l_85495, NM(146), SITE(125357))); }), Value(0.0), Value((num(lengthOf(get(l_85495, NM(221), SITE(125358)), SITE(125359))) - 1.001))}; call(G.clamp4_256, undefined, t190306, uint32_t(3)); }); double i_85499 = std::floor(num(u_85498));
return ({ const Value t190309[] = {element(element(l_85495, what_85497), i_85499), element(element(l_85495, what_85497), (i_85499 + 1.0)), Value((num(u_85498) - i_85499))}; call(G.mix3_257, undefined, t190309, uint32_t(3)); });
}
// slope 107840
Value w14187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85841 = c[0]; Value X12_85842 = c[1]; Value d0_85843 = c[2]; Value d1_85844 = c[3]; Value y02_85845 = c[4]; Value y12_85846 = c[5]; Value c2_85847 = c[6]; Value t190710 = c[7]; if (t190710.undef()) t190710 = Value(3.0); Value k_85848 = t190710; 
(void)({ const Value t190711 = self; ({ const Value t190712[] = {listed({listed({X02_85841, y02_85845, d0_85843}), listed({X02_85841, y12_85846, d1_85844}), listed({X12_85842, y12_85846, d1_85844}), listed({X12_85842, y02_85845, d0_85843})}), c2_85847, k_85848, Value(1.0)}; invoke(t190711, NM(801), SITE(125634), t190712, uint32_t(4)); }); });
return undefined;
}
// function 108638
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86457 = c.fn->held_()[0]; const Value K_86453 = c.fn->held_()[1];  Value X_86507 = c[0]; Value i_86508 = c[1]; Value h4_86509 = c[2]; 
double n3_86510 = (less(({ const Value t191979[] = {Value(1.0)}; call(h4_86509, undefined, t191979, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_86511 = (0.14 * (num(({ const Value t191980[] = {Value(2.0)}; call(h4_86509, undefined, t191980, uint32_t(1)); })) - 0.5));
{ double e_86512 = 0.0;
for (; (e_86512 < n3_86510); (e_86512 = (e_86512 + 1.0))) {
{
Value c2_86513 = ({ Value t191983 = listed({lime_86457, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_86457, ({ const Value t191982[] = {get(G.C2_3670, NM(905), SITE(126224)), Value(1.3)}; call(G.dim8_3669, undefined, t191982, uint32_t(2)); })}); element(t191983, Jmod(num(add(i_86508, Value(e_86512))), 4.0)); });
(void)({ const Value t191984 = K_86453; ({ const Value t191985[] = {({ Value t191986 = add(X_86507, Value(0.34)); add(t191986, Value((0.03 * double(i32(e_86512) & i32(1.0))))); }), Value((0.4 + k_86511)), Value((e_86512 * 0.22)), Value(((e_86512 * 0.22) + 0.2)), Value(0.33), ({ const Value t191987[] = {c2_86513, Value((0.84 + (0.22 * num(({ const Value t191988[] = {Value(3.0), Value(e_86512)}; call(h4_86509, undefined, t191988, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t191987, uint32_t(2)); }), Value((e_86512 == (n3_86510 - 1.0)))}; invoke(t191984, NM(899), SITE(126225), t191985, uint32_t(7)); }); });
if (truthy(({ const bool t191989 = (e_86512 == (n3_86510 - 1.0)); !t191989 ? Value(t191989) : get(K_86453, NM(1760), SITE(126226)); }))) {
(void)({ const Value t191990 = K_86453; ({ const Value t191991[] = {({ Value t191992 = add(X_86507, Value(0.34)); add(t191992, Value((0.03 * double(i32(e_86512) & i32(1.0))))); }), Value((0.4 + k_86511)), Value(((e_86512 * 0.22) + 0.2)), Value(((e_86512 * 0.22) + 0.206)), Value(0.17), ({ const Value t191993[] = {get(G.C2_3670, NM(905), SITE(126227)), Value(0.8)}; call(G.dim8_3669, undefined, t191993, uint32_t(2)); }), Value(1.0)}; invoke(t191990, NM(899), SITE(126228), t191991, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// V5 111361
Value f14504(Value o_87648, Value y03_87649, double T5_87650, double u_87651, Value h4_87553, double into2_87645, Value F7_87558, Value s2_87623, Value pt_87559) { Globals& G = *now_; 
Value y_87652 = ({ const Value t194737[] = {y03_87649, Value(T5_87650), Value(u_87651)}; call(G.mix3_257, undefined, t194737, uint32_t(3)); }); double e_87653 = (({ double t194741 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t194738[] = {get(h4_87553, NM(137), SITE(127816)), Value(76.0), Value(((num(o_87648) / 11.0) + 50.0)), Value(((num(y_87652) / 9.0) + ((into2_87645 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_261, undefined, t194738, uint32_t(4)); }))))) * 5.0); (t194741 * num(({ const Value t194739[] = {Value(({ Value t194740 = add(o_87648, Value(2.3)); Jhypot(num(t194740), (num(y_87652) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_259, undefined, t194739, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_87651) * 5.0))); Value g2_87654 = ({ const Value t194742[] = {add(s2_87623, Value((into2_87645 * e_87653)))}; call(F7_87558, undefined, t194742, uint32_t(1)); });
return listed({({ const Value t194743[] = {g2_87654, o_87648, y_87652}; call(pt_87559, undefined, t194743, uint32_t(3)); }), listed({add(o_87648, Value(e_87653)), y_87652}), Value(e_87653)});
}
// E2 111390
Value f14507(Value q2_87687, Value pt_87559, Value o_87676, double R5_87677) { 
return Value(function(w14508, "", 2, {pt_87559, q2_87687, o_87676, Value(R5_87677)}, 2));
}
// function 111702
Value w14598(const Call& c) { (void)c;   const Value h4_88137 = c.fn->held_()[0];  Value s2_88147 = c[0]; 
return Value((less(s2_88147, add(get(h4_88137, NM(126), SITE(128183)), Value(12.0)), 1) && less(s2_88147, Value((num(get(h4_88137, NM(127), SITE(128184))) - 12.0)), 0)));
}
// falls 111715
Value w14607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88160 = c[0]; Value h4_88161 = c[1]; Value Q6_88162 = c[2]; Value l_88163 = c[3]; const Value t195356 = c[4]; needObject(t195356); Value X_88164 = get(t195356, NM(114), SITE(128185)); Value wide4_88165 = get(t195356, NM(4), SITE(128186)); Value H6_88166 = get(t195356, NM(221), SITE(128187)); Value a2_88167 = c[5]; Value b_88168 = c[6]; 
Value s2_88169 = ({ const Value t195357 = Q6_88162; ({ const Value t195358[] = {X_88164}; invoke(t195357, NM(78), SITE(128188), t195358, uint32_t(1)); }); }); const Value t195359 = k_88160; needObject(t195359); Value F7_88170 = get(t195359, NM(312), SITE(128189)); Value pt_88171 = get(t195359, NM(3215), SITE(128190));
if (((less(s2_88169, a2_88167, 0) || less(s2_88169, b_88168, 3)) || !truthy(get(self, NM(572), SITE(128191))))) {
return undefined;
}
Value f3_88172 = ({ const Value t195360[] = {s2_88169}; call(F7_88170, undefined, t195360, uint32_t(1)); }); double last4_88173 = (num(get(h4_88161, NM(159), SITE(128192))) - 34.0); double e_88174 = (num(wide4_88165) / 2.0); Value side7_88175 = get(Q6_88162, NM(115), SITE(128193)); Value col_88177 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t195361(listed({listed({Value((e_88174 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_88174 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_88174 * 1.1)), Value(2.0), Value(0.3)})})); t195361.next();) { const Value t195362 = listOf(t195361.now()); Value d_88182 = element(t195362, 0.0); Value x_88183 = element(t195362, 1.0); Value c2_88184 = element(t195362, 2.0);
(void)({ const Value t195363 = self; ({ const Value t195364[] = {f14608(Value((-num(d_88182))), x_88183, H6_88166, pt_88171, f3_88172, side7_88175, last4_88173), f14608(d_88182, x_88183, H6_88166, pt_88171, f3_88172, side7_88175, last4_88173), ({ double t195365 = (num(d_88182) * 1.5); f14608(Value(t195365), add(x_88183, Value(3.0)), Value((-0.3)), pt_88171, f3_88172, side7_88175, last4_88173); }), ({ double t195366 = ((-num(d_88182)) * 1.5); f14608(Value(t195366), add(x_88183, Value(3.0)), Value((-0.3)), pt_88171, f3_88172, side7_88175, last4_88173); }), col_88177, c2_88184, c2_88184, Value((num(c2_88184) * 0.45)), Value((num(c2_88184) * 0.45))}; invoke(t195363, NM(984), SITE(128194), t195364, uint32_t(9)); }); });
}
return undefined;
}
// pieces2 112709
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value p_88733 = c[0]; 
(void)(p_88733 = ({ const Value t196174[] = {p_88733}; call(G.ccw_3803, undefined, t196174, uint32_t(1)); }));
return (truthy(({ const Value t196175[] = {p_88733}; call(G.convex_3804, undefined, t196175, uint32_t(1)); })) ? listed({p_88733}) : f4289(p_88733));
}
// arena 113640
Value w14750(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7220;
}
// left 115840
Value w14864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89169 = c[0]; Value z_89170 = c[1]; 
Value h4_89171 = ({ const Value t197275 = self; ({ const Value t197276[] = {X_89169, z_89170}; invoke(t197275, NM(3250), SITE(129761), t197276, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129763)), NM(123), SITE(129764))) ? ({ const Value t197277 = self; ({ const Value t197278[] = {X_89169, Value((num(z_89170) - 30.0)), h4_89171}; invoke(t197277, NM(3251), SITE(129762), t197278, uint32_t(3)); }); }) : h4_89171);
}
// function 116070
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const double a2_89367 = num(c.fn->held_()[0]);  Value b_89368 = c[0]; 
return Value((((!truthy(get(b_89368, NM(399), SITE(130030))) && less(get(b_89368, NM(480), SITE(130031)), Value(7.0), 1)) && ({ Value t197660 = get(b_89368, NM(78), SITE(130032)); less(t197660, Value(((a2_89367 + G.PIECE_3950) + 130.0)), 0); })) && less(get(b_89368, NM(76), SITE(130033)), Value((a2_89367 - 130.0)), 1)));
}
// m3 116879
Value f15037(Value q2_90108, Value e_90106) { Globals& G = *now_; 
return add(add(Value((((-({ double t199299 = ({ double t199298 = G.LANE_264; (t199298 * num(get(get(q2_90108, NM(726), SITE(131448)), NM(146), SITE(131449)))); }); (t199299 + (num(get(get(q2_90108, NM(726), SITE(131450)), NM(1345), SITE(131451))) / 2.0)); })) + 1.85) - 0.0)), e_90106), Value(0.0));
}
// r 117149
Value f15092(double e2_90452, Value sd_90419, Box* i_90425, Box* k_90426, Value t_90424) { Globals& G = *now_; 
return ({ const Value t199751[] = {sd_90419, Value((1220.0 + e2_90452)), ({ double t199752 = (num(i_90425->v) * 64.0); add(Value(t199752), k_90426->v); }), Value(double(i32(num(get(t_90424, NM(78), SITE(131852)))) | i32(0.0)))}; call(G.hash_260, undefined, t199751, uint32_t(4)); });
}
// at15 117663
Value w15150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_90840 = c.fn->held_()[0]; const Value c2_90837 = c.fn->held_()[1]; const Value p_90834 = c.fn->held_()[2]; const Value l0_90841 = c.fn->held_()[3]; const Value q2_90838 = c.fn->held_()[4]; const Value flip4_90836 = c.fn->held_()[5]; const Value out10_90833 = c.fn->held_()[6]; const Value i_90832 = c.fn->held_()[7]; const Value ground5_90835 = c.fn->held_()[8]; const Value w_90839 = c.fn->held_()[9];  Value e_90846 = c[0]; 
double u_90847 = (num(e_90846) / num(n3_90840)); Value x_90848 = ({ const Value t200718[] = {get(c2_90837, NM(255), SITE(133037)), get(c2_90837, NM(256), SITE(133038)), Value(u_90847)}; call(G.mix3_257, undefined, t200718, uint32_t(3)); }); Value X_90849 = ({ Value t200720 = get(p_90834, NM(7), SITE(133039)); add(t200720, Value(({ Value t200719 = get(p_90834, NM(160), SITE(133040)); (num(t200719) * num(add(l0_90841, x_90848))); }))); }); Value Z6_90850 = ({ Value t200722 = get(p_90834, NM(139), SITE(133041)); add(t200722, Value(({ Value t200721 = get(p_90834, NM(146), SITE(133042)); (num(t200721) * num(add(l0_90841, x_90848))); }))); }); Value s2_90851 = ({ Value t200724 = get(q2_90838, NM(78), SITE(133043)); add(t200724, (truthy(flip4_90836) ? Value((num(({ Value t200723 = get(c2_90837, NM(255), SITE(133044)); add(t200723, get(c2_90837, NM(256), SITE(133045))); })) - num(x_90848))) : x_90848)); });
return listed({X_90849, add(Value(({ double t200734 = ({ Value t200727 = ({ const Value t200725 = self; ({ const Value t200726[] = {out10_90833, X_90849, Z6_90850, get(i_90832, NM(114), SITE(133046))}; invoke(t200725, NM(450), SITE(133047), t200726, uint32_t(4)); }); }); (num(t200727) - num(get(out10_90833, NM(8), SITE(133048)))); }); (t200734 - num((truthy(get(i_90832, NM(573), SITE(133057))) ? add(ground5_90835, Value((equal(get(i_90832, NM(57), SITE(133051)), TX(4259)) ? 0.25 : (truthy(({ const Value t200728 = G.SEATED_3975; ({ const Value t200729[] = {get(q2_90838, NM(65), SITE(133049))}; invoke(t200728, NM(58), SITE(133050), t200729, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_90838, NM(139), SITE(133056)), Value(53.0), 0) ? ({ const Value t200730 = w_90839; ({ const Value t200731[] = {s2_90851}; invoke(t200730, NM(42), SITE(133052), t200731, uint32_t(1)); }); }) : ({ const Value t200732 = get(self, NM(3175), SITE(133053)); ({ const Value t200733[] = {s2_90851, get(q2_90838, NM(139), SITE(133054))}; invoke(t200732, NM(54), SITE(133055), t200733, uint32_t(2)); }); }))))); })), ground5_90835), Z6_90850, Value((truthy(flip4_90836) ? (1.0 - u_90847) : u_90847))});
}
// ov2 119767
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value x_91565 = c[0]; Value y_91566 = c[1]; Value a2_91567 = c[2]; Value t202274 = c[3]; if (t202274.undef()) t202274 = a2_91567; Value b_91568 = t202274; 
return glue({TX(260), ({ const Value t202275[] = {Value((num(x_91565) - num(a2_91567)))}; call(G.N4_4022, undefined, t202275, uint32_t(1)); }), TX(1), ({ const Value t202276[] = {y_91566}; call(G.N4_4022, undefined, t202276, uint32_t(1)); }), TX(9003), ({ const Value t202277[] = {a2_91567}; call(G.N4_4022, undefined, t202277, uint32_t(1)); }), TX(1), ({ const Value t202278[] = {b_91568}; call(G.N4_4022, undefined, t202278, uint32_t(1)); }), TX(2665), ({ const Value t202279[] = {Value((2.0 * num(a2_91567)))}; call(G.N4_4022, undefined, t202279, uint32_t(1)); }), TX(9004), ({ const Value t202280[] = {a2_91567}; call(G.N4_4022, undefined, t202280, uint32_t(1)); }), TX(1), ({ const Value t202281[] = {b_91568}; call(G.N4_4022, undefined, t202281, uint32_t(1)); }), TX(2665), ({ const Value t202282[] = {Value(((-2.0) * num(a2_91567)))}; call(G.N4_4022, undefined, t202282, uint32_t(1)); }), TX(6765)});
}
// nose 120393
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91719 = c[0]; 
(void)({ Value t202795 = ({ const Value t202794[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4024, undefined, t202794, uint32_t(4)); }); f4912(P15_91719, t202795, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202796 = P15_91719; ({ const Value t202797[] = {({ const Value t202798[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4026, undefined, t202798, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t202796, NM(570), SITE(134643), t202797, uint32_t(4)); }); });
(void)({ const Value t202799 = P15_91719; ({ const Value t202800[] = {TX(1937), ({ const Value t202801[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4024, undefined, t202801, uint32_t(4)); })}; invoke(t202799, NM(287), SITE(134644), t202800, uint32_t(2)); }); });
Value d_91720 = ({ const Value t202802[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202802, uint32_t(7)); });
(void)({ const Value t202803[] = {P15_91719, d_91720, Value(56.0), Value(69.0)}; call(G.hole2_4050, undefined, t202803, uint32_t(4)); });
(void)({ const Value t202804[] = {P15_91719, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2603), Value(0.8)}; call(G.slats_4049, undefined, t202804, uint32_t(8)); });
(void)({ const Value t202805 = P15_91719; ({ const Value t202806[] = {d_91720, Value(1.1), TX(2619), Value(0.8)}; invoke(t202805, NM(204), SITE(134645), t202806, uint32_t(4)); }); });
(void)({ const Value t202807[] = {P15_91719, ({ const Value t202808[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t202808, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4050, undefined, t202807, uint32_t(4)); });
(void)({ const Value t202809 = P15_91719; ({ const Value t202810[] = {({ const Value t202811[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4026, undefined, t202811, uint32_t(4)); }), TX(242)}; invoke(t202809, NM(127), SITE(134646), t202810, uint32_t(2)); }); });
(void)f4922(P15_91719, 70.0, 32.0, 3.5);
return undefined;
}
// face 120426
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91722 = c[0]; 
if (equal(get(get(P15_91722, NM(143), SITE(134647)), NM(734), SITE(134648)), TX(606))) {
(void)({ const Value t202813[] = {P15_91722, G.PATROL_4064}; call(G.livery_4058, undefined, t202813, uint32_t(2)); });
}
return undefined;
}
// back 121228
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91864 = c[0]; 
(void)({ const Value t203705[] = {P15_91864, TX(9102)}; call(G.line5_4048, undefined, t203705, uint32_t(2)); });
(void)({ const Value t203706[] = {P15_91864, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9103), Value(true), Value(2.0), TX(8997)}; call(G.lam_7252, undefined, t203706, uint32_t(6)); });
(void)({ const Value t203707 = P15_91864; ({ const Value t203708[] = {({ const Value t203709[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx2_4025, undefined, t203709, uint32_t(5)); }), TX(363)}; invoke(t203707, NM(202), SITE(134902), t203708, uint32_t(2)); }); });
(void)({ const Value t203710 = P15_91864; ({ const Value t203711[] = {TX(362), ({ const Value t203712[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx2_4025, undefined, t203712, uint32_t(5)); })}; invoke(t203710, NM(287), SITE(134903), t203711, uint32_t(2)); }); });
(void)({ const Value t203713 = P15_91864; ({ const Value t203714[] = {({ const Value t203715[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx2_4025, undefined, t203715, uint32_t(5)); }), TX(8997)}; invoke(t203713, NM(127), SITE(134904), t203714, uint32_t(2)); }); });
return undefined;
}
// first 122879
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92158 = c[0]; 
(void)({ const Value t205365[] = {P15_92158, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_4116, undefined, t205365, uint32_t(4)); });
return undefined;
}
// head4 123414
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92287 = c[0]; Value y_92288 = c[1]; Value front6_92289 = c[2]; Value skin3_92290 = c[3]; Value top3_92291 = c[4]; Value brim_92292 = c[5]; 
if (truthy(({ const Value t206022 = P15_92287; invoke(t206022, NM(161), SITE(135613), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t206023 = P15_92287; ({ const Value t206024[] = {({ const Value t206025[] = {Value((-5.0)), Value((num(y_92288) - 17.0)), Value(5.0), Value((num(y_92288) - 7.0)), Value(2.0)}; call(G.bx2_4025, undefined, t206025, uint32_t(5)); }), skin3_92290}; invoke(t206023, NM(202), SITE(135614), t206024, uint32_t(2)); }); });
(void)({ const Value t206026 = P15_92287; ({ const Value t206027[] = {({ const Value t206028[] = {Value(0.0), y_92288, Value(8.2), Value(10.6)}; call(G.ov2_4026, undefined, t206028, uint32_t(4)); }), (truthy(front6_92289) ? skin3_92290 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t206026, NM(202), SITE(135615), t206027, uint32_t(2)); }); });
if (truthy(front6_92289)) {
(void)({ const Value t206029 = P15_92287; ({ const Value t206030[] = {({ const Value t206031[] = {Value(0.0), y_92288, Value(8.2), Value(10.6)}; call(G.ov2_4026, undefined, t206031, uint32_t(4)); }), Value((num(y_92288) - 11.0)), add(y_92288, Value(11.0)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.5), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t206029, NM(266), SITE(135616), t206030, uint32_t(4)); }); });
}
Value d_92293 = glue({TX(9230), Value((num(y_92288) - (truthy(front6_92289) ? (-2.0) : 3.0))), TX(9231), add(y_92288, Value(15.0)), TX(9232), add(y_92288, Value(15.0)), TX(9233), Value((num(y_92288) - (truthy(front6_92289) ? (-2.0) : 3.0))), TX(2600), add(y_92288, Value((truthy(front6_92289) ? 4.0 : (-4.4)))), TX(9234), Value((num(y_92288) - (truthy(front6_92289) ? (-2.0) : 3.0))), TX(262)});
(void)({ const Value t206032 = P15_92287; ({ const Value t206033[] = {d_92293, top3_92291}; invoke(t206032, NM(202), SITE(135617), t206033, uint32_t(2)); }); });
(void)({ const Value t206034 = P15_92287; ({ const Value t206035[] = {d_92293, Value((num(y_92288) - 4.0)), add(y_92288, Value(14.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t206034, NM(266), SITE(135618), t206035, uint32_t(4)); }); });
(void)({ const Value t206036 = P15_92287; ({ const Value t206037[] = {d_92293, Value(0.4), TX(242), Value(0.6)}; invoke(t206036, NM(204), SITE(135619), t206037, uint32_t(4)); }); });
if (truthy(brim_92292)) {
(void)({ const Value t206038 = P15_92287; ({ const Value t206039[] = {({ const Value t206040[] = {Value(0.0), add(y_92288, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov2_4026, undefined, t206040, uint32_t(4)); }), top3_92291}; invoke(t206038, NM(202), SITE(135620), t206039, uint32_t(2)); }); });
}
return undefined;
}
// function 124757
Value w15662(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92534 = c.fn->held_()[0];   
Value shut3_92535 = ({ const Value t207592 = regex(TX(9332), ""); ({ const Value t207593[] = {t_92534}; invoke(t207592, NM(231), SITE(136163), t207593, uint32_t(1)); }); });
return f4964(({ const Value t207594[] = {({ const Value t207595 = t_92534; ({ const Value t207596[] = {regex(TX(9332), ""), TX(2)}; invoke(t207595, NM(1573), SITE(136164), t207596, uint32_t(2)); }); })}; call(G.pts2_4155, undefined, t207594, uint32_t(1)); }), shut3_92535);
}
// R 126913
Value w15736(const Call& c) { (void)c;     Value n3_93083 = c[0]; 
return Value((Jround((num(n3_93083) * 100.0)) / 100.0));
}
// bonnet 127812
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93397 = c[0]; 
Value b_93398 = ({ const Value t213889[] = {TX(10559)}; call(G.shut_4183, undefined, t213889, uint32_t(1)); });
(void)({ const Value t213890 = P15_93397; ({ const Value t213891[] = {b_93398, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213890, NM(266), SITE(138325), t213891, uint32_t(4)); }); });
(void)({ const Value t213892 = P15_93397; ({ const Value t213893[] = {({ const Value t213894[] = {TX(10560)}; call(G.run4_4184, undefined, t213894, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213892, NM(204), SITE(138326), t213893, uint32_t(4)); }); });
(void)({ const Value t213895 = P15_93397; ({ const Value t213896[] = {({ const Value t213897[] = {TX(10561)}; call(G.run4_4184, undefined, t213897, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213895, NM(204), SITE(138327), t213896, uint32_t(4)); }); });
(void)({ const Value t213898 = P15_93397; ({ const Value t213899[] = {({ const Value t213900[] = {TX(10562)}; call(G.run4_4184, undefined, t213900, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.35)}; invoke(t213898, NM(204), SITE(138328), t213899, uint32_t(4)); }); });
(void)({ const Value t213901 = P15_93397; ({ const Value t213902[] = {({ const Value t213903[] = {TX(10563)}; call(G.run4_4184, undefined, t213903, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.35)}; invoke(t213901, NM(204), SITE(138329), t213902, uint32_t(4)); }); });
return undefined;
}
// draw 128803
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93558 = c[0]; 
(void)({ const Value t215932 = P15_93558; ({ const Value t215933[] = {TX(10937), Value(1.0), TX(363), Value(1.0)}; invoke(t215932, NM(570), SITE(138994), t215933, uint32_t(4)); }); });
(void)({ const Value t215934 = P15_93558; ({ const Value t215935[] = {({ const Value t215936[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4185, undefined, t215936, uint32_t(4)); }), TX(363)}; invoke(t215934, NM(127), SITE(138995), t215935, uint32_t(2)); }); });
(void)({ const Value t215937 = P15_93558; ({ const Value t215938[] = {({ const Value t215939[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov3_4185, undefined, t215939, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t215937, NM(727), SITE(138996), t215938, uint32_t(4)); }); });
(void)({ const Value t215940 = P15_93558; ({ const Value t215941[] = {({ const Value t215942[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4185, undefined, t215942, uint32_t(4)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215940, NM(570), SITE(138997), t215941, uint32_t(4)); }); });
(void)({ const Value t215943[] = {P15_93558, ({ const Value t215944[] = {TX(10938)}; call(G.run4_4184, undefined, t215944, uint32_t(1)); }), Value(2.8), TX(363), Value(0.7)}; call(G.tube6_4207, undefined, t215943, uint32_t(5)); });
(void)({ const Value t215945[] = {P15_93558, ({ const Value t215946[] = {TX(10939)}; call(G.run4_4184, undefined, t215946, uint32_t(1)); }), Value(1.1), TX(363), Value(0.5)}; call(G.tube6_4207, undefined, t215945, uint32_t(5)); });
(void)({ const Value t215947 = P15_93558; ({ const Value t215948[] = {({ const Value t215949[] = {TX(10940)}; call(G.shut_4183, undefined, t215949, uint32_t(1)); }), TX(363)}; invoke(t215947, NM(127), SITE(138998), t215948, uint32_t(2)); }); });
(void)({ const Value t215950 = P15_93558; ({ const Value t215951[] = {({ const Value t215952[] = {TX(10940)}; call(G.shut_4183, undefined, t215952, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215950, NM(570), SITE(138999), t215951, uint32_t(4)); }); });
(void)({ const Value t215953[] = {P15_93558, TX(10941), Value(5.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215953, uint32_t(5)); });
(void)({ const Value t215954[] = {P15_93558, TX(10942), Value(5.6), TX(363), Value(0.5)}; call(G.tube6_4207, undefined, t215954, uint32_t(5)); });
return undefined;
}
// g 130096
Value f15887(double d_93855) { Globals& G = *now_; 
return ({ const Value t218179[] = {glue({TX(2598), Value((53.4 + d_93855)), TX(11403), Value((54.0 + d_93855)), TX(11404), Value((54.6 + d_93855)), TX(231), Value((61.0 - d_93855)), TX(11405), Value((62.4 - d_93855)), TX(11406), Value((64.6 - d_93855)), TX(1), Value((76.0 - d_93855)), TX(11407), Value((78.0 - d_93855)), TX(11198), Value((78.8 - d_93855)), TX(2627), Value((78.9 - d_93855))})}; call(G.sym_4232, undefined, t218179, uint32_t(1)); });
}
// draw 132038
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94359 = c[0]; 
Value d_94360 = TX(12071);
(void)({ const Value t221484 = P15_94359; ({ const Value t221485[] = {d_94360, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t221484, NM(202), SITE(141134), t221485, uint32_t(2)); }); });
(void)({ const Value t221486 = P15_94359; ({ const Value t221487[] = {d_94360, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t221486, NM(266), SITE(141135), t221487, uint32_t(4)); }); });
(void)({ const Value t221488 = P15_94359; ({ const Value t221489[] = {d_94360, Value(0.45), TX(242), Value(0.8)}; invoke(t221488, NM(204), SITE(141136), t221489, uint32_t(4)); }); });
(void)({ const Value t221490[] = {P15_94359, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4277, undefined, t221490, uint32_t(5)); });
Value p_94361 = TX(12072);
(void)({ const Value t221491 = P15_94359; ({ const Value t221492[] = {p_94361, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221491, NM(202), SITE(141137), t221492, uint32_t(2)); }); });
(void)({ const Value t221493 = P15_94359; ({ const Value t221494[] = {p_94361, Value(0.35), TX(242), Value(0.8)}; invoke(t221493, NM(204), SITE(141138), t221494, uint32_t(4)); }); });
{ double i_94362 = (-3.0);
for (; (i_94362 < 4.0); (i_94362 = (i_94362 + 1.0))) {
(void)({ const Value t221496 = P15_94359; ({ const Value t221497[] = {glue({TX(260), Value(((-2.6) + (i_94362 * 0.3))), TX(1), Value((i_94362 * 0.9)), TX(241), Value((4.0 - (std::fabs(i_94362) * 0.4))), TX(1), Value(((i_94362 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t221496, NM(204), SITE(141139), t221497, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 135279
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95185 = c[0]; 
Value d_95186 = ({ const Value t227276[] = {TX(13198)}; call(G.shut_4183, undefined, t227276, uint32_t(1)); });
(void)({ const Value t227277 = P15_95185; ({ const Value t227278[] = {d_95186}; invoke(t227277, NM(202), SITE(143302), t227278, uint32_t(1)); }); });
(void)({ const Value t227279 = P15_95185; ({ const Value t227280[] = {d_95186, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t227279, NM(266), SITE(143303), t227280, uint32_t(4)); }); });
(void)({ const Value t227281 = P15_95185; ({ const Value t227282[] = {({ const Value t227283[] = {TX(13199)}; call(G.run4_4184, undefined, t227283, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227281, NM(204), SITE(143304), t227282, uint32_t(4)); }); });
(void)({ const Value t227284 = P15_95185; ({ const Value t227285[] = {({ const Value t227286[] = {TX(13200)}; call(G.run4_4184, undefined, t227286, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t227284, NM(204), SITE(143305), t227285, uint32_t(4)); }); });
return undefined;
}
// function 135530
Value w16108(const Call& c) { (void)c;     Value v_95249 = c[0]; 
return Value(Jmin(255.0, num(add(v_95249, Value(60.0)))));
}
// paint 137760
Value w16360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96375 = c[0]; Value q2_96376 = c[1]; 
Value c2_96377 = get(self, NM(160), SITE(145149)); double px3_96378 = (num(get(q2_96376, NM(1881), SITE(145150))) * 1.1); double size2_96379 = (((px3_96378 > 520.0) && !truthy(get(q2_96376, NM(553), SITE(145151)))) ? 1024.0 : ((px3_96378 > 220.0) ? 512.0 : ((px3_96378 > 90.0) ? 256.0 : 128.0))); Value old3_96380 = get(get(K_96375, NM(160), SITE(145152)), NM(1535), SITE(145153));
if (((!truthy(get(q2_96376, NM(153), SITE(145154))) || less(get(get(q2_96376, NM(153), SITE(145155)), NM(4), SITE(145156)), Value(size2_96379), 0)) || less(get(get(q2_96376, NM(153), SITE(145157)), NM(4), SITE(145158)), Value((size2_96379 * 2.0)), 1))) {
{
if (truthy(get(q2_96376, NM(153), SITE(145159)))) {
(void)({ const Value t231088 = get(self, NM(499), SITE(145160)); ({ const Value t231089[] = {get(q2_96376, NM(153), SITE(145161))}; invoke(t231088, NM(2), SITE(145162), t231089, uint32_t(1)); }); });
}
(void)({ const Value t231092 = ({ const Value t231090 = self; ({ const Value t231091[] = {Value(size2_96379)}; invoke(t231090, NM(1203), SITE(145163), t231091, uint32_t(1)); }); }); set(q2_96376, NM(153), t231092, SITE(145164)); t231092; });
}
}
Value S37_96381 = get(get(q2_96376, NM(153), SITE(145165)), NM(4), SITE(145166)); double M7_96382 = (num(S37_96381) / ({ Value t231094 = get(q2_96376, NM(326), SITE(145167)); Jmax(num(t231094), num(({ Value t231093 = get(q2_96376, NM(664), SITE(145168)); add(t231093, get(q2_96376, NM(919), SITE(145169))); }))); })); Value z_96383 = ({ const Value t231095 = get(q2_96376, NM(1824), SITE(145170)); !t231095.none() ? t231095 : get(q2_96376, NM(139), SITE(145171)); }); Value X_96384 = ({ const Value t231096 = get(q2_96376, NM(1823), SITE(145172)); !t231096.none() ? t231096 : get(q2_96376, NM(114), SITE(145173)); }); double m3_96385 = ({ Value t231098 = get(K_96375, NM(202), SITE(145174)); (num(t231098) / num(add(z_96383, ({ const Value t231097 = get(K_96375, NM(314), SITE(145175)); truthy(t231097) ? t231097 : Value(0.0); })))); }); double k_96386 = (M7_96382 / m3_96385); Value C6_96387 = get(K_96375, NM(160), SITE(145176));
double L3_96388 = Jmax(Jmax(512.0, num(get(old3_96380, NM(29), SITE(145177)))), size2_96379);
if (!equal(get(old3_96380, NM(29), SITE(145178)), Value(L3_96388))) {
(void)({ const double t231100 = ({ const double t231099 = L3_96388; set(old3_96380, NM(42), Value(t231099), SITE(145179)); t231099; }); set(old3_96380, NM(29), Value(t231100), SITE(145180)); t231100; });
}
double u_96389 = (truthy(get(q2_96376, NM(553), SITE(145184))) ? k_96386 : Jmin(k_96386, Jmax(1.0, ({ double t231102 = (num(({ const Value t231101 = get(global(NM(693), SITE(145181)), NM(694), SITE(145182)); truthy(t231101) ? t231101 : Value(2.0); })) * num(S37_96381)); (t231102 / Jmax(1.0, num(get(q2_96376, NM(1881), SITE(145183))))); }))));
(void)({ const Value t231103 = C6_96387; invoke(t231103, NM(35), SITE(145185), nullptr, uint32_t(0)); });
(void)({ const Value t231104 = C6_96387; ({ const Value t231105[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t231104, NM(568), SITE(145186), t231105, uint32_t(6)); }); });
(void)({ const Value t231106 = C6_96387; ({ const Value t231107[] = {Value(0.0), Value(0.0), S37_96381, S37_96381}; invoke(t231106, NM(1835), SITE(145187), t231107, uint32_t(4)); }); });
Value x_96390 = ({ const Value t231108 = K_96375; ({ const Value t231109[] = {X_96384, z_96383}; invoke(t231108, NM(323), SITE(145188), t231109, uint32_t(2)); }); }); Value y_96391 = ({ const Value t231110 = K_96375; ({ const Value t231111[] = {({ const Value t231112[] = {K_96375, X_96384}; call(G.A_2_4424, undefined, t231112, uint32_t(2)); }), z_96383}; invoke(t231110, NM(324), SITE(145189), t231111, uint32_t(2)); }); });
(void)({ const Value t231113 = C6_96387; ({ const Value t231114[] = {Value(u_96389), Value(0.0), Value(0.0), Value(u_96389), Value(({ double t231115 = (num(S37_96381) / 2.0); (t231115 - (num(x_96390) * u_96389)); })), Value(({ double t231116 = (num(S37_96381) - (num(get(q2_96376, NM(919), SITE(145190))) * M7_96382)); (t231116 - (num(y_96391) * u_96389)); }))}; invoke(t231113, NM(568), SITE(145191), t231114, uint32_t(6)); }); });
double r_96392 = (k_96386 / u_96389); const Value t231117 = K_96375; needObject(t231117); Value f3_96393 = get(t231117, NM(202), SITE(145192)); Value PX_96394 = get(t231117, NM(323), SITE(145193)); Value PY_96395 = get(t231117, NM(324), SITE(145194));
(void)({ const double t231118 = r_96392; set(G.FINE_1209, NM(265), Value(t231118), SITE(145195)); t231118; });
(void)({ const double t231119 = (num(f3_96393) * r_96392); set(K_96375, NM(202), Value(t231119), SITE(145196)); t231119; });
(void)({ const Value t231120 = Value(function(w16361, "", 2, {x_96390, PX_96394, Value(r_96392)}, 2)); set(K_96375, NM(323), t231120, SITE(145197)); t231120; });
(void)({ const Value t231121 = Value(function(w16362, "", 2, {y_96391, PY_96395, Value(r_96392)}, 2)); set(K_96375, NM(324), t231121, SITE(145198)); t231121; });
{ Finally fin_231122([&] {
(void)({ const double t231123 = 1.0; set(G.FINE_1209, NM(265), Value(t231123), SITE(145199)); t231123; });
(void)({ const Value t231124 = f3_96393; set(K_96375, NM(202), t231124, SITE(145200)); t231124; });
(void)({ const Value t231125 = PX_96394; set(K_96375, NM(323), t231125, SITE(145201)); t231125; });
(void)({ const Value t231126 = PY_96395; set(K_96375, NM(324), t231126, SITE(145202)); t231126; });
(void)({ const Value t231127 = C6_96387; invoke(t231127, NM(40), SITE(145203), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t231128 = q2_96376; invoke(t231128, NM(297), SITE(145204), nullptr, uint32_t(0)); });
}
}
(void)({ c2_96377; undefined; });
(void)({ const double t231129 = M7_96382; set(q2_96376, NM(1338), Value(t231129), SITE(145205)); t231129; });
(void)({ const Value t231130 = get(q2_96376, NM(919), SITE(145206)); set(q2_96376, NM(3364), t231130, SITE(145207)); t231130; });
(void)({ const double t231131 = 0.0; set(q2_96376, NM(1173), Value(t231131), SITE(145208)); t231131; });
if (equal(S37_96381, get(old3_96380, NM(29), SITE(145209)))) {
(void)({ const Value t231132 = get(self, NM(339), SITE(145210)); ({ const Value t231133[] = {get(q2_96376, NM(153), SITE(145211)), old3_96380}; invoke(t231132, NM(182), SITE(145212), t231133, uint32_t(2)); }); });
} else {
{
Value o_96400 = get(get(self, NM(160), SITE(145213)), NM(1535), SITE(145214));
if (!equal(get(o_96400, NM(29), SITE(145215)), S37_96381)) {
(void)({ const Value t231135 = ({ const Value t231134 = S37_96381; set(o_96400, NM(42), t231134, SITE(145216)); t231134; }); set(o_96400, NM(29), t231135, SITE(145217)); t231135; });
} else {
(void)({ const Value t231136 = get(self, NM(160), SITE(145218)); ({ const Value t231137[] = {Value(0.0), Value(0.0), S37_96381, S37_96381}; invoke(t231136, NM(1835), SITE(145219), t231137, uint32_t(4)); }); });
}
(void)({ const Value t231138 = get(self, NM(160), SITE(145220)); ({ const Value t231139[] = {old3_96380, Value(0.0), Value(0.0)}; invoke(t231138, NM(47), SITE(145221), t231139, uint32_t(3)); }); });
(void)({ const Value t231140 = get(self, NM(339), SITE(145222)); ({ const Value t231141[] = {get(q2_96376, NM(153), SITE(145223)), o_96400}; invoke(t231140, NM(182), SITE(145224), t231141, uint32_t(2)); }); });
}
}
return undefined;
}
// mixc13 137806
Value w16364(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96403 = c[0]; Value b_96404 = c[1]; Value t_96405 = c[2]; 
return listed({({ const Value t231146[] = {element(a2_96403, 0.0), element(b_96404, 0.0), t_96405}; call(G.mix3_257, undefined, t231146, uint32_t(3)); }), ({ const Value t231147[] = {element(a2_96403, 1.0), element(b_96404, 1.0), t_96405}; call(G.mix3_257, undefined, t231147, uint32_t(3)); }), ({ const Value t231148[] = {element(a2_96403, 2.0), element(b_96404, 2.0), t_96405}; call(G.mix3_257, undefined, t231148, uint32_t(3)); })});
}
// quad2 138029
Value f16399(Value a2_96595, Value b_96596, Value c2_96597, Value d_96598, double u0_96599, double v0_96600, double u1_96601, double v1_96602, double k_96603, Box* n3_96590, Value v_96589) { 
if (({ Value t231571 = add(n3_96590->v, Value(42.0)); less(t231571, lengthOf(v_96589, SITE(145558)), 1); })) {
return undefined;
}
for (Walk t231572(listed({listed({a2_96595, Value(u0_96599), Value(v0_96600)}), listed({b_96596, Value(u1_96601), Value(v0_96600)}), listed({c2_96597, Value(u1_96601), Value(v1_96602)}), listed({a2_96595, Value(u0_96599), Value(v0_96600)}), listed({c2_96597, Value(u1_96601), Value(v1_96602)}), listed({d_96598, Value(u0_96599), Value(v1_96602)})})); t231572.next();) { const Value t231573 = listOf(t231572.now()); Value p_96604 = element(t231573, 0.0); Value x_96605 = element(t231573, 1.0); Value y_96606 = element(t231573, 2.0);
{
(void)({ double t231576 = ({ const double t231574 = num(n3_96590->v); n3_96590->v = Value((t231574 + 1.0)); t231574; }); ({ const Value t231575 = element(p_96604, 0.0); put(v_96589, Value(t231576), t231575); t231575; }); });
(void)({ double t231579 = ({ const double t231577 = num(n3_96590->v); n3_96590->v = Value((t231577 + 1.0)); t231577; }); ({ const Value t231578 = element(p_96604, 1.0); put(v_96589, Value(t231579), t231578); t231578; }); });
(void)({ double t231582 = ({ const double t231580 = num(n3_96590->v); n3_96590->v = Value((t231580 + 1.0)); t231580; }); ({ const Value t231581 = element(p_96604, 2.0); put(v_96589, Value(t231582), t231581); t231581; }); });
(void)({ const Value t231584 = x_96605; put(v_96589, Value(({ const double t231583 = num(n3_96590->v); n3_96590->v = Value((t231583 + 1.0)); t231583; })), t231584); t231584; });
(void)({ const Value t231586 = y_96606; put(v_96589, Value(({ const double t231585 = num(n3_96590->v); n3_96590->v = Value((t231585 + 1.0)); t231585; })), t231586); t231586; });
(void)({ const double t231588 = 0.0; put(v_96589, Value(({ const double t231587 = num(n3_96590->v); n3_96590->v = Value((t231587 + 1.0)); t231587; })), Value(t231588)); t231588; });
(void)({ const double t231590 = k_96603; put(v_96589, Value(({ const double t231589 = num(n3_96590->v); n3_96590->v = Value((t231589 + 1.0)); t231589; })), Value(t231590)); t231590; });
}
}
return undefined;
}
// clear 138966
Value w16448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232605 = get(self, NM(561), SITE(146418)); ({ const Value t232606[] = {Value(0.0)}; invoke(t232605, NM(182), SITE(146419), t232606, uint32_t(1)); }); });
(void)({ Value t232609 = get(self, NM(132), SITE(146421)); ({ const double t232608 = ({ const double t232607 = (-1.0); put(get(self, NM(132), SITE(146420)), Value(1.0), Value(t232607)); t232607; }); put(t232609, Value(0.0), Value(t232608)); t232608; }); });
(void)({ Value t232612 = get(self, NM(248), SITE(146423)); ({ const double t232611 = ({ const double t232610 = 0.0; put(get(self, NM(248), SITE(146422)), Value(1.0), Value(t232610)); t232610; }); put(t232612, Value(0.0), Value(t232611)); t232611; }); });
(void)({ const double t232613 = (-1000000000.0); set(self, NM(1311), Value(t232613), SITE(146424)); t232613; });
(void)({ const double t232614 = 0.0; set(self, NM(1888), Value(t232614), SITE(146425)); t232614; });
return undefined;
}
// opener 141726
Value w16709(const Call& c) { (void)c;     Value D10_98513 = c[0]; Value b_98514 = c[1]; Value h4_98515 = c[2]; Value t236690 = c[3]; if (t236690.undef()) t236690 = TX(2619); Value col_98516 = t236690; Value t236691 = c[4]; if (t236691.undef()) t236691 = Value(9.0); Value w_98517 = t236691; 
(void)({ const Value t236692 = D10_98513; ({ const Value t236693[] = {({ const Value t236694 = D10_98513; ({ const Value t236695[] = {b_98514, h4_98515, add(b_98514, w_98517), add(h4_98515, Value(5.0)), Value(1.6)}; invoke(t236694, NM(113), SITE(149696), t236695, uint32_t(5)); }); }), TX(242)}; invoke(t236692, NM(202), SITE(149697), t236693, uint32_t(2)); }); });
(void)({ const Value t236696 = D10_98513; ({ const Value t236697[] = {({ const Value t236698 = D10_98513; ({ const Value t236699[] = {add(b_98514, Value(1.2)), add(h4_98515, Value(1.0)), Value((num(add(b_98514, w_98517)) - 1.0)), add(h4_98515, Value(3.2)), Value(0.9)}; invoke(t236698, NM(113), SITE(149698), t236699, uint32_t(5)); }); }), col_98516, Value(1.0), Value(1.2)}; invoke(t236696, NM(202), SITE(149699), t236697, uint32_t(4)); }); });
(void)({ const Value t236700 = D10_98513; ({ const Value t236701[] = {listed({listed({add(b_98514, Value(1.6)), add(h4_98515, Value(1.3))}), listed({Value((num(add(b_98514, w_98517)) - 1.4)), add(h4_98515, Value(1.3))})}), Value(0.3), TX(263), Value(0.4), Value(1.2)}; invoke(t236700, NM(204), SITE(149700), t236701, uint32_t(5)); }); });
return undefined;
}
// function 143097
Value w16810(const Call& c) { (void)c;   const Value v_98819 = c.fn->held_()[0]; const Value L3_98818 = c.fn->held_()[1];  Value n3_98821 = c[0]; Value i_98822 = c[1]; 
return Value(({ double t238295 = (num(n3_98821) * 0.8); (t238295 + ({ Value t238294 = element(v_98819, i_98822); (num(t238294) * (0.035 + (0.05 * num(({ const Value t238293 = get(L3_98818, NM(224), SITE(150498)); truthy(t238293) ? t238293 : Value(0.0); }))))); })); }));
}
// canopy 145478
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99761 = c[0]; Value dt_99762 = c[1]; Value v_99763 = c[2]; 
Value c2_99764 = get(self, NM(1837), SITE(152818));
if (!truthy(c2_99764)) {
return undefined;
}
(void)({ const Value t241208 = c2_99764; const Value t241210 = get(t241208, NM(153), SITE(152819)); const Value t241211 = add(t241210, dt_99762); set(t241208, NM(153), t241211, SITE(152820)); t241211; });
if (truthy(get(c2_99764, NM(2167), SITE(152821)))) {
{
(void)({ const Value t241212 = c2_99764; const Value t241214 = get(t241212, NM(2716), SITE(152822)); const double t241215 = (num(t241214) - ({ Value t241216 = get(c2_99764, NM(2716), SITE(152823)); (num(t241216) * Jmin(1.0, (num(dt_99762) * 1.6))); })); set(t241212, NM(2716), Value(t241215), SITE(152824)); t241215; });
(void)({ const Value t241217 = c2_99764; const Value t241219 = get(t241217, NM(770), SITE(152825)); const Value t241220 = add(t241219, Value((({ double t241221 = ((-G.G14_4644) * 0.22); (t241221 - (num(get(c2_99764, NM(770), SITE(152826))) * 0.9)); }) * num(dt_99762)))); set(t241217, NM(770), t241220, SITE(152827)); t241220; });
(void)({ const Value t241222 = c2_99764; const Value t241224 = get(t241222, NM(7), SITE(152828)); const Value t241225 = add(t241224, Value((num(({ Value t241226 = get(c2_99764, NM(2716), SITE(152829)); add(t241226, Value((num(get(self, NM(302), SITE(152830))) * 0.6))); })) * num(dt_99762)))); set(t241222, NM(7), t241225, SITE(152831)); t241225; });
(void)({ const double t241228 = Jmax(0.12, num(({ Value t241227 = get(c2_99764, NM(8), SITE(152832)); add(t241227, Value((num(get(c2_99764, NM(770), SITE(152833))) * num(dt_99762)))); }))); set(c2_99764, NM(8), Value(t241228), SITE(152834)); t241228; });
(void)({ const Value t241229 = c2_99764; const Value t241231 = get(t241229, NM(126), SITE(152835)); const Value t241232 = add(t241231, Value((num(dt_99762) * (less(get(c2_99764, NM(8), SITE(152836)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t241229, NM(126), t241232, SITE(152837)); t241232; });
return undefined;
}
}
double want_99765 = (truthy(get(self, NM(2060), SITE(152839))) ? 0.0 : ({ Value t241235 = ({ const Value t241233[] = {Value((num(get(c2_99764, NM(153), SITE(152838))) / 0.55))}; call(G.ease9_4649, undefined, t241233, uint32_t(1)); }); (num(t241235) * num(({ const Value t241234[] = {Value(((num(v_99763) - 4.0) / 7.0))}; call(G.clamp19_4647, undefined, t241234, uint32_t(1)); }))); })); double W9_99766 = 2.3; double size2_99767 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t241236 = get(get(self, NM(3526), SITE(152840)), NM(2510), SITE(152841)); truthy(t241236) ? t241236 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_99768 = add(get(get(get(self, NM(3236), SITE(152842)), NM(1837), SITE(152843)), NM(8), SITE(152844)), Value(0.1));
(void)({ const Value t241237 = c2_99764; const Value t241239 = get(t241237, NM(554), SITE(152845)); const Value t241240 = add(t241239, Value(({ double t241241 = (want_99765 - num(get(c2_99764, NM(554), SITE(152846)))); (t241241 * Jmin(1.0, (num(dt_99762) * (less(Value(want_99765), get(c2_99764, NM(554), SITE(152847)), 1) ? 14.0 : 2.2)))); }))); set(t241237, NM(554), t241240, SITE(152848)); t241240; });
(void)({ const Value t241242 = c2_99764; const Value t241244 = get(t241242, NM(3551), SITE(152849)); const Value t241245 = add(t241244, Value((({ double t241250 = ({ double t241246 = (((-num(get(c2_99764, NM(126), SITE(152850)))) * W9_99766) * W9_99766); (t241246 - (num(get(c2_99764, NM(3551), SITE(152851))) * 0.35)); }); (t241250 + ({ double t241249 = ({ double t241248 = (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 7.0); (t241248 * num(({ const Value t241247[] = {Value((num(v_99763) / 30.0))}; call(G.clamp19_4647, undefined, t241247, uint32_t(1)); }))); }); (t241249 * num(get(c2_99764, NM(554), SITE(152852)))); })); }) * num(dt_99762)))); set(t241242, NM(3551), t241245, SITE(152853)); t241245; });
(void)({ const Value t241253 = ({ const Value t241251[] = {({ Value t241252 = get(c2_99764, NM(126), SITE(152854)); add(t241252, Value((num(get(c2_99764, NM(3551), SITE(152855))) * num(dt_99762)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4647, undefined, t241251, uint32_t(3)); }); set(c2_99764, NM(126), t241253, SITE(152856)); t241253; });
(void)({ const double t241254 = (size2_99767 / 2.0); set(c2_99764, NM(158), Value(t241254), SITE(152857)); t241254; });
bool down5_99769 = (less(get(c2_99764, NM(554), SITE(152858)), Value(0.35), 0) && less(get(c2_99764, NM(153), SITE(152859)), Value(0.6), 1));
(void)({ const double t241256 = Jmin((3.2 + (size2_99767 * 2.2)), (0.5 + ({ Value t241255 = get(c2_99764, NM(153), SITE(152860)); (num(t241255) * Jmax(8.0, (num(v_99763) * 0.7))); }))); set(c2_99764, NM(248), Value(t241256), SITE(152861)); t241256; });
(void)({ const double t241263 = (down5_99769 ? Jmax(0.1, ({ Value t241257 = get(c2_99764, NM(203), SITE(152862)); (num(t241257) - (num(dt_99762) * 1.1)); })) : ({ double t241262 = ((({ Value t241258 = get(c2_99764, NM(158), SITE(152863)); (num(t241258) * num(get(c2_99764, NM(554), SITE(152864)))); }) * 0.9) + 0.05); Jmax(t241262, num(({ const Value t241259[] = {get(c2_99764, NM(203), SITE(152865)), ({ Value t241261 = add(y02_99768, Value(0.25)); add(t241261, Value(({ double t241260 = std::sin(num(get(c2_99764, NM(126), SITE(152866)))); (t241260 * num(get(c2_99764, NM(248), SITE(152867)))); }))); }), Value(Jmin(1.0, (num(dt_99762) * 9.0)))}; call(G.mix13_4648, undefined, t241259, uint32_t(3)); }))); })); set(c2_99764, NM(203), Value(t241263), SITE(152868)); t241263; });
return undefined;
}
// mix14 146567
Value w17052(const Call& c) { (void)c;     Value a2_100302 = c[0]; Value b_100303 = c[1]; Value f3_100304 = c[2]; 
return add(a2_100302, Value(((num(b_100303) - num(a2_100302)) * num(f3_100304))));
}
// week 150157
Value w17410(const Call& c) { (void)c;     Value e_101806 = c[0]; 
return Value(((less(get(e_101806, NM(1981), SITE(159011)), Value(0.0), 1) && less(get(e_101806, NM(1981), SITE(159012)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 150183
Value w17433(const Call& c) { Globals& G = *now_; (void)c;     Value e_101831 = c[0]; 
return Value((({ double t247794 = ({ Value t247791 = ({ const Value t247789[] = {e_101831, TX(14143), TX(14140)}; call(G.at13_4830, undefined, t247789, uint32_t(3)); }); (num(t247791) * num(({ Value t247790 = get(e_101831, NM(3774), SITE(159107)); add(t247790, get(e_101831, NM(352), SITE(159108))); }))); }); (t247794 * num(({ const Value t247792 = e_101831; ({ const Value t247793[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t247792, NM(422), SITE(159109), t247793, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150231
Value w17478(const Call& c) { (void)c;     Value e_101876 = c[0]; 
return Value((({ double t248138 = ({ Value t248135 = ({ const Value t248131 = e_101876; ({ const Value t248132[] = {TX(233)}; invoke(t248131, NM(54), SITE(159272), t248132, uint32_t(1)); }); }); (num(t248135) * num(({ const Value t248133 = e_101876; ({ const Value t248134[] = {Value((-1.0)), Value(4.0)}; invoke(t248133, NM(405), SITE(159273), t248134, uint32_t(2)); }); }))); }); (t248138 * num(({ const Value t248136 = e_101876; ({ const Value t248137[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t248136, NM(422), SITE(159274), t248137, uint32_t(3)); }); }))); }) * 0.7));
}
// function 150587
Value w17770(const Call& c) { (void)c;     Value e_102176 = c[0]; 
return Value(({ Value t250030 = ({ const Value t250028 = e_102176; ({ const Value t250029[] = {TX(233)}; invoke(t250028, NM(54), SITE(160225), t250029, uint32_t(1)); }); }); (num(t250030) * (equal(get(e_102176, NM(404), SITE(160226)), TX(2160)) ? 0.35 : 1.0)); }));
}
// long 151321
Value w17863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102517 = c[0]; 
return ({ const Value t251349 = ({ Value t251347; t251347 = ({ const Value t251348 = element(get(self, NM(3687), SITE(161454)), k_102517); if (t251348.none()) goto L251346; get(t251348, NM(78), SITE(161455)); }); L251346: t251347; }); truthy(t251349) ? t251349 : Value(1.0); });
}
// function 151321
Value w17871(const Call& c) { (void)c;   const Value log_102515 = c.fn->held_()[0];  Value e_102527 = c[0]; 
return ({ const Value t251367[] = {({ Obj* t251368 = object(2); t251368->put(NM(3820), Value(true)); copyInto(t251368, e_102527); Value{t251368}; })}; call(log_102515, undefined, t251367, uint32_t(1)); });
}
// function 151350
Value w17874(const Call& c) { (void)c;     Value r_102537 = c[0]; 
return ({ const Value t251417 = r_102537; invoke(t251417, NM(1252), SITE(161515), nullptr, uint32_t(0)); });
}
// function 151688
Value w17905(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102683 = c[0]; 
return element(element(H6_102668, k2_102683), 0.0);
}
// F7 151871
Value f17937(Value type_102756, Value f3_102757, Value q2_102758, Value c2_102747) { 
Value b_102759 = ({ const Value t252334 = c2_102747; invoke(t252334, NM(3754), SITE(162412), nullptr, uint32_t(0)); });
(void)({ const Value t252335 = type_102756; set(b_102759, NM(120), t252335, SITE(162413)); t252335; });
(void)({ const Value t252336 = f3_102757; set(get(b_102759, NM(3755), SITE(162414)), NM(527), t252336, SITE(162415)); t252336; });
if (truthy(q2_102758)) {
(void)({ const Value t252337 = q2_102758; set(get(b_102759, NM(1191), SITE(162416)), NM(527), t252337, SITE(162417)); t252337; });
}
return b_102759;
}
// of3 152751
Value f18029(Value n3_103165, Value all6_103163) { 
return ({ const Value t253599 = all6_103163; ({ const Value t253600[] = {Value(function(w18030, "", 1, {n3_103165}, 2))}; invoke(t253599, NM(53), SITE(163562), t253600, uint32_t(1)); }); });
}
// function 152920
Value w18084(const Call& c) { (void)c;     Value a2_103303 = c[0]; Value c2_103304 = c[1]; 
return add(a2_103303, (equal(Value(kindOf(c2_103304)), TX(1839)) ? c2_103304 : get(c2_103304, NM(59), SITE(163822))));
}
// function 153880
Value w18168(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const Value m3_103734 = c.fn->held_()[1]; const double y2_103735 = num(c.fn->held_()[2]); const Value k_103712 = c.fn->held_()[3]; const double shake_103719 = num(c.fn->held_()[4]);   
(void)({ const Value t255261 = x_103710; invoke(t255261, NM(180), SITE(164932), nullptr, uint32_t(0)); });
(void)({ const Value t255262 = x_103710; ({ const Value t255263[] = {m3_103734, Value((y2_103735 - (0.34 * num(k_103712))))}; invoke(t255262, NM(187), SITE(164933), t255263, uint32_t(2)); }); });
(void)({ const Value t255264 = x_103710; ({ const Value t255265[] = {add(m3_103734, Value(shake_103719)), Value((-9.0))}; invoke(t255264, NM(186), SITE(164934), t255265, uint32_t(2)); }); });
return undefined;
}
// pane 154133
Value w18180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_103819 = c[0]; Value t_103820 = c[1]; 
const Value t255532 = listOf(get(self, NM(367), SITE(165109))); Value X_103821 = element(t255532, 0.0); Value Y_103822 = element(t255532, 1.0); Value W9_103823 = element(t255532, 2.0); Value H6_103824 = element(t255532, 3.0); Value d_103825 = get(get(self, NM(78), SITE(165110)), NM(248), SITE(165111)); double x02_103826 = Jmax(0.0, std::floor(((num(X_103821) - 6.0) * num(d_103825)))); double y02_103827 = Jmax(0.0, std::floor(((num(Y_103822) - 6.0) * num(d_103825)))); double w_103828 = ({ double t255533 = (num(get(get(self, NM(2490), SITE(165112)), NM(29), SITE(165113))) - x02_103826); Jmin(t255533, std::ceil((num(add(W9_103823, Value(12.0))) * num(d_103825)))); }); double h4_103829 = ({ double t255534 = (num(get(get(self, NM(2490), SITE(165114)), NM(42), SITE(165115))) - y02_103827); Jmin(t255534, std::ceil((num(add(H6_103824, Value(12.0))) * num(d_103825)))); });
Value c2_103830 = get(self, NM(296), SITE(165116));
if ((!truthy(c2_103830) || ({ Value t255535 = get(c2_103830, NM(329), SITE(165117)); !equal(t255535, get(self, NM(2490), SITE(165118))); }))) {
{
(void)(c2_103830 = ({ const Value t255538 = ({ const Value t255536 = global(NM(5), SITE(165119)); ({ const Value t255537[] = {TX(19)}; invoke(t255536, NM(41), SITE(165120), t255537, uint32_t(1)); }); }); set(self, NM(296), t255538, SITE(165121)); t255538; }));
(void)({ Value t255540 = c2_103830; ({ const Value t255539 = get(self, NM(2490), SITE(165122)); set(t255540, NM(329), t255539, SITE(165123)); t255539; }); });
(void)({ const double t255541 = w_103828; set(c2_103830, NM(29), Value(t255541), SITE(165124)); t255541; });
(void)({ const double t255542 = h4_103829; set(c2_103830, NM(42), Value(t255542), SITE(165125)); t255542; });
(void)({ const Value t255545 = ({ const Value t255543 = c2_103830; ({ const Value t255544[] = {TX(20)}; invoke(t255543, NM(43), SITE(165126), t255544, uint32_t(1)); }); }); ({ const Value t255546[] = {get(self, NM(2490), SITE(165127)), Value(x02_103826), Value(y02_103827), Value(w_103828), Value(h4_103829), Value(0.0), Value(0.0), Value(w_103828), Value(h4_103829)}; invoke(t255545, NM(47), SITE(165128), t255546, uint32_t(9)); }); });
}
}
Value g_103831 = ({ const Value t255547 = c2_103830; ({ const Value t255548[] = {TX(20)}; invoke(t255547, NM(43), SITE(165129), t255548, uint32_t(1)); }); });
(void)({ const Value t255549 = g_103831; ({ const Value t255550[] = {d_103825, Value(0.0), Value(0.0), d_103825, Value((-x02_103826)), Value((-y02_103827))}; invoke(t255549, NM(568), SITE(165130), t255550, uint32_t(6)); }); });
(void)({ const Value t255551 = self; ({ const Value t255552[] = {g_103831, t_103820, X_103821, Y_103822, W9_103823, H6_103824}; invoke(t255551, NM(2033), SITE(165131), t255552, uint32_t(6)); }); });
(void)({ const Value t255555 = ({ const Value t255553 = F7_103819; ({ const Value t255554[] = {get(self, NM(2490), SITE(165132)), c2_103830, Value(x02_103826), Value(y02_103827)}; invoke(t255553, NM(817), SITE(165133), t255554, uint32_t(4)); }); }); set(self, NM(1443), t255555, SITE(165134)); t255555; });
return undefined;
}
// ground 154344
Value w18198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103894 = ({ const Value t255879 = ({ const Value t255878 = get(self, NM(3884), SITE(165433)); truthy(t255878) ? t255878 : ({ Value t255877 = G.LANDS3_3685; element(t255877, ({ const Value t255876 = get(get(self, NM(3629), SITE(165434)), NM(50), SITE(165435)); !t255876.none() ? t255876 : ({ Value t255873; t255873 = ({ const Value t255875 = ({ const Value t255874 = get(get(self, NM(3629), SITE(165436)), NM(150), SITE(165437)); if (t255874.none()) goto L255872; get(t255874, NM(79), SITE(165438)); }); if (t255875.none()) goto L255872; get(t255875, NM(50), SITE(165439)); }); L255872: t255873; }); })); }); }); truthy(t255879) ? t255879 : TX(3406); });
return ({ const Value t255882 = ({ Value t255881 = G.GROUNDS_4791; element(t255881, ({ const Value t255880 = get(element(G.SITES_3684, q2_103894), NM(515), SITE(165440)); truthy(t255880) ? t255880 : TX(39); })); }); truthy(t255882) ? t255882 : get(G.GROUNDS_4791, NM(1205), SITE(165441)); });
}
// function 154737
Value w18268(const Call& c) { (void)c;   const Value L3_104179 = c.fn->held_()[0]; const Value q__104208 = c.fn->held_()[1];  Value p_104243 = c[0]; 
return ({ const Value t256732 = ({ const Value t256730 = L3_104179; ({ const Value t256731[] = {p_104243}; invoke(t256730, NM(297), SITE(166162), t256731, uint32_t(1)); }); }); ({ const Value t256733[] = {q__104208}; invoke(t256732, NM(16), SITE(166163), t256733, uint32_t(1)); }); });
}
// r 155026
Value f18300(Value a2_104487, Value b_104488, double y02_104489, double y12_104490, Value q2_104491, Value ink2_104483, Value c2_104485, Value x_104480, Value m3_104482, Value y_104481) { 
(void)({ const Value t257143 = ({ const Value t257142[] = {q2_104491}; call(ink2_104483, undefined, t257142, uint32_t(1)); }); set(c2_104485, NM(27), t257143, SITE(166504)); t257143; });
(void)({ const Value t257144 = c2_104485; ({ const Value t257145[] = {add(x_104480, Value((num(a2_104487) * num(m3_104482)))), Value((num(y_104481) - (y12_104490 * num(m3_104482)))), Value(((num(b_104488) - num(a2_104487)) * num(m3_104482))), Value(((y12_104490 - y02_104489) * num(m3_104482)))}; invoke(t257144, NM(46), SITE(166505), t257145, uint32_t(4)); }); });
return undefined;
}
// rest 155565
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257762 = ({ const double t257761 = ({ const double t257760 = 0.0; set(self, NM(141), Value(t257760), SITE(167134)); t257760; }); set(self, NM(266), Value(t257761), SITE(167135)); t257761; }); set(self, NM(127), Value(t257762), SITE(167136)); t257762; });
(void)({ const Value t257763 = ({ 0.0; undefined; }); set(self, NM(1235), t257763, SITE(167137)); t257763; });
return undefined;
}
// function 156851
Value w18479(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105282 = c[0]; Value q2_105283 = c[1]; 
return add(s2_105282, f18475(q2_105283, x_105038));
}
// function 156963
Value w18486(const Call& c) { (void)c;   const Value lay3_105070 = c.fn->held_()[0]; const double y_105060 = num(c.fn->held_()[1]); const Value l1_105111 = c.fn->held_()[2];  Value L3_105307 = c[0]; Value k_105308 = c[1]; 
return ({ const Value t259960[] = {Value((y_105060 + (num(k_105308) * 18.0))), f18483(L3_105307), l1_105111}; call(lay3_105070, undefined, t259960, uint32_t(3)); });
}
// on13 157421
Value w18539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_105511 = c.fn->held_()[0];  Value i_105513 = c[0]; 
return Value(((std::fabs((num(i_105513) - num(a2_105511))) < 0.999) || (equal(i_105513, get(self, NM(1985), SITE(170186))) && (std::fabs((num(i_105513) - num(a2_105511))) < 1.001))));
}
// stripe 157650
Value f18560(double a2_105616, double b_105617, double long4_105618, double every2_105619, Value col_105620, double near13_105621, double far7_105622, Value x_105573, Value S37_105587, double vx_105580, double eye4_105592, double bend3_105588, double K_105590, double hy2_105581, double high4_105586) { if (missing(near13_105621)) near13_105621 = 1.4; if (missing(far7_105622)) far7_105622 = 150.0; 
(void)({ const Value t260799 = col_105620; set(x_105573, NM(27), t260799, SITE(170550)); t260799; });
(void)({ const Value t260800 = x_105573; invoke(t260800, NM(180), SITE(170551), nullptr, uint32_t(0)); });
{ double i_105623 = std::floor((num(add(S37_105587, Value(near13_105621))) / every2_105619));
for (; (((i_105623 * every2_105619) - num(S37_105587)) < far7_105622); (i_105623 = (i_105623 + 1.0))) {
{
double z0_105624 = Jmax(near13_105621, ((i_105623 * every2_105619) - num(S37_105587))); double z1_105625 = Jmin(far7_105622, (((i_105623 * every2_105619) + long4_105618) - num(S37_105587)));
if ((z1_105625 <= z0_105624)) {
continue;
}
(void)({ const Value t260802 = x_105573; ({ const Value t260803[] = {Value(f18557(a2_105616, Value(z0_105624), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z0_105624), hy2_105581, high4_105586, K_105590))}; invoke(t260802, NM(187), SITE(170552), t260803, uint32_t(2)); }); });
(void)({ const Value t260804 = x_105573; ({ const Value t260805[] = {Value(f18557(b_105617, Value(z0_105624), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z0_105624), hy2_105581, high4_105586, K_105590))}; invoke(t260804, NM(186), SITE(170553), t260805, uint32_t(2)); }); });
(void)({ const Value t260806 = x_105573; ({ const Value t260807[] = {Value(f18557(b_105617, Value(z1_105625), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z1_105625), hy2_105581, high4_105586, K_105590))}; invoke(t260806, NM(186), SITE(170554), t260807, uint32_t(2)); }); });
(void)({ const Value t260808 = x_105573; ({ const Value t260809[] = {Value(f18557(a2_105616, Value(z1_105625), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z1_105625), hy2_105581, high4_105586, K_105590))}; invoke(t260808, NM(186), SITE(170555), t260809, uint32_t(2)); }); });
(void)({ const Value t260810 = x_105573; invoke(t260810, NM(185), SITE(170556), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260811 = x_105573; invoke(t260811, NM(182), SITE(170557), nullptr, uint32_t(0)); });
return undefined;
}
// menu 158053
Value w18599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105777 = c[0]; Value dt_105778 = c[1]; Value first3_105779 = c[2]; 
Value x_105781 = ({ const Value t261181 = element(get(p_105777, NM(3976), SITE(170854)), 0.0); !t261181.none() ? t261181 : Value(0.0); }); Value y_105782 = ({ const Value t261182 = element(get(p_105777, NM(3976), SITE(170855)), 1.0); !t261182.none() ? t261182 : Value(0.0); }); Value dir_105783 = ((f18600(Value(12.0), p_105777) || less(y_105782, Value((-0.6)), 0)) ? TX(361) : ((f18600(Value(13.0), p_105777) || less(y_105782, Value(0.6), 1)) ? TX(2797) : ((f18600(Value(14.0), p_105777) || less(x_105781, Value((-0.6)), 0)) ? TX(13) : ((f18600(Value(15.0), p_105777) || less(x_105781, Value(0.6), 1)) ? TX(9) : null)))); Value m3_105784 = ({ const Value t261183 = get(self, NM(265), SITE(170856)); truthy(t261183) ? t261183 : Value(object()); }); Value n3_105785 = made(SHAPE(2522), {Value(f18600(({ const Value t261184 = self; invoke(t261184, NM(2024), SITE(170857), nullptr, uint32_t(0)); }), p_105777)), Value(f18600(({ const Value t261185 = self; invoke(t261185, NM(1222), SITE(170858), nullptr, uint32_t(0)); }), p_105777)), Value(f18600(Value(4.0), p_105777)), Value(f18600(Value(5.0), p_105777)), Value((f18600(Value(9.0), p_105777) || f18600(Value(8.0), p_105777))), dir_105783});
if (truthy(first3_105779)) {
{
(void)({ const Value t261186 = made(SHAPE(2522), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_105783}); set(self, NM(265), t261186, SITE(170859)); t261186; });
(void)({ const double t261187 = 0.38; set(self, NM(3969), Value(t261187), SITE(170860)); t261187; });
return undefined;
}
}
if (truthy(({ const Value t261188 = dir_105783; !truthy(t261188) ? t261188 : Value(!equal(dir_105783, get(m3_105784, NM(145), SITE(170861)))); }))) {
{
(void)({ const Value t261189 = get(self, NM(203), SITE(170862)); ({ const Value t261190[] = {dir_105783}; invoke(t261189, NM(3983), SITE(170863), t261190, uint32_t(1)); }); });
(void)({ const double t261191 = 0.38; set(self, NM(3969), Value(t261191), SITE(170864)); t261191; });
}
} else {
if (truthy(({ const Value t261196 = dir_105783; !truthy(t261196) ? t261196 : Value((({ const Value t261192 = self; const Value t261194 = get(t261192, NM(3969), SITE(170865)); const double t261195 = (num(t261194) - num(dt_105778)); set(t261192, NM(3969), Value(t261195), SITE(170866)); t261195; }) < 0.0)); }))) {
{
(void)({ const Value t261197 = get(self, NM(203), SITE(170867)); ({ const Value t261198[] = {dir_105783}; invoke(t261197, NM(3983), SITE(170868), t261198, uint32_t(1)); }); });
(void)({ const double t261199 = 0.09; set(self, NM(3969), Value(t261199), SITE(170869)); t261199; });
}
}
}
if (truthy(({ const Value t261200 = get(n3_105785, NM(2024), SITE(170870)); !truthy(t261200) ? t261200 : Value(!truthy(get(m3_105784, NM(2024), SITE(170871)))); }))) {
(void)({ const Value t261201 = get(self, NM(203), SITE(170872)); invoke(t261201, NM(2188), SITE(170873), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261202 = get(n3_105785, NM(1222), SITE(170874)); !truthy(t261202) ? t261202 : Value(!truthy(get(m3_105784, NM(1222), SITE(170875)))); }))) {
(void)({ const Value t261203 = get(self, NM(203), SITE(170876)); invoke(t261203, NM(653), SITE(170877), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t261204 = get(n3_105785, NM(204), SITE(170878)); !truthy(t261204) ? t261204 : Value(!truthy(get(m3_105784, NM(204), SITE(170879)))); }))) {
(void)({ const Value t261205 = get(self, NM(203), SITE(170880)); ({ const Value t261206[] = {Value((-1.0))}; invoke(t261205, NM(1985), SITE(170881), t261206, uint32_t(1)); }); });
}
if (truthy(({ const Value t261207 = get(n3_105785, NM(158), SITE(170882)); !truthy(t261207) ? t261207 : Value(!truthy(get(m3_105784, NM(158), SITE(170883)))); }))) {
(void)({ const Value t261208 = get(self, NM(203), SITE(170884)); ({ const Value t261209[] = {Value(1.0)}; invoke(t261208, NM(1985), SITE(170885), t261209, uint32_t(1)); }); });
}
if (truthy(({ const Value t261210 = get(n3_105785, NM(200), SITE(170886)); !truthy(t261210) ? t261210 : Value(!truthy(get(m3_105784, NM(200), SITE(170887)))); }))) {
if (!truthy(({ Value t261212; t261212 = ({ const Value t261213 = get(self, NM(203), SITE(170888)); const Value t261214 = get(t261213, NM(1671), SITE(170889)); if (t261214.none()) goto L261211; call(t261214, t261213, nullptr, uint32_t(0)); }); L261211: t261212; }))) { (void)({ const Value t261215 = get(self, NM(203), SITE(170890)); invoke(t261215, NM(653), SITE(170891), nullptr, uint32_t(0)); });
 }
}
(void)({ const Value t261216 = n3_105785; set(self, NM(265), t261216, SITE(170892)); t261216; });
return undefined;
}
// function 158358
Value w18622(const Call& c) { (void)c;     Value n3_105847 = c[0]; Value x_105848 = c[1]; 
return add(n3_105847, get(x_105848, NM(508), SITE(171039)));
}
// none 158998
Value w18673(const Call& c) { (void)c;      
return TX(14745);
}
// tease 159242
Value w18749(const Call& c) { (void)c;      
return TX(15053);
}
// log 159646
Value w18865(const Call& c) { (void)c;      
return TX(15522);
}
// a 160089
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value i_106188 = c[0]; 
return ({ Value t261685 = (truthy(({ const Value t261681 = regex(TX(15557), ""); ({ const Value t261682[] = {({ const Value t261683[] = {i_106188}; call(G.carName_5076, undefined, t261683, uint32_t(1)); })}; invoke(t261681, NM(231), SITE(171448), t261682, uint32_t(1)); }); })) ? TX(15552) : TX(15553)); add(t261685, ({ const Value t261684[] = {i_106188}; call(G.carName_5076, undefined, t261684, uint32_t(1)); })); });
}
// hornOf 160463
Value w19024(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106357 = c[0]; 
return (truthy(({ const Value t261977 = car3_106357; !truthy(t261977) ? t261977 : ({ const Value t261976[] = {get(car3_106357, NM(939), SITE(171655))}; call(G.hornAt_5186, undefined, t261976, uint32_t(1)); }); })) ? get(car3_106357, NM(939), SITE(171654)) : Value(0.0));
}
// function 160464
Value w19026(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106358 = c.fn->held_()[0];  Value h4_106359 = c[0]; 
return ({ const bool t261985 = (!equal(get(h4_106359, NM(4004), SITE(171657)), Value(false)) && less(get(h4_106359, NM(508), SITE(171658)), Value(0.0), 1)); !t261985 ? Value(t261985) : ({ const Value t261981 = get(h4_106359, NM(2823), SITE(171659)); ({ const Value t261982[] = {({ const Value t261984 = ({ Value t261983 = made(SHAPE(817), {TX(15575), TX(1615)}); element(t261983, get(element(G.CARS4_5070, i_106358), NM(57), SITE(171660))); }); truthy(t261984) ? t261984 : TX(2596); })}; invoke(t261981, NM(306), SITE(171661), t261982, uint32_t(1)); }); }); });
}
// function 160900
Value w19090(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106455 = c.fn->held_()[0];  Value c3_106457 = c[0]; 
return ({ const Value t262188 = ({ const Value t262187[] = {s2_106455, c3_106457}; call(G.fit2_5238, undefined, t262187, uint32_t(2)); }); !truthy(t262188) ? t262188 : Value((f5342(c3_106457) > 1200.0)); });
}
// function 161077
Value w19185(const Call& c) { (void)c;     Value x_106536 = c[0]; 
return get(x_106536, NM(202), SITE(171945));
}
// haggle 161093
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106546 = c[0]; Value id_106547 = c[1]; 
(void)({ const Value t262373[] = {s2_106546}; call(G.free2_5247, undefined, t262373, uint32_t(1)); });
Value l_106548 = ({ const Value t262374 = get(s2_106546, NM(1793), SITE(171964)); ({ const Value t262375[] = {Value(function(w19189, "", 1, {id_106547}, 2))}; invoke(t262374, NM(381), SITE(171965), t262375, uint32_t(1)); }); });
(void)({ const Value t262376[] = {({ const Value t262377 = l_106548; !truthy(t262377) ? t262377 : Value(!truthy(get(l_106548, NM(2160), SITE(171966)))); }), TX(15651)}; call(G.need2_5246, undefined, t262376, uint32_t(2)); });
(void)({ const bool t262378 = true; set(l_106548, NM(2160), Value(t262378), SITE(171967)); t262378; });
Value b_106549 = ({ const Value t262379[] = {get(get(l_106548, NM(1072), SITE(171968)), NM(141), SITE(171969))}; call(G.baseOf2_5143, undefined, t262379, uint32_t(1)); }); Value seen2_106550 = ({ Arr* t262380 = array(1); spread(t262380, ({ const Value t262381[] = {({ Arr* t262382 = array(2); spread(t262382, get(l_106548, NM(1976), SITE(171970))); spread(t262382, ({ const Value t262386 = ({ Value t262384; t262384 = ({ const Value t262385 = get(l_106548, NM(2159), SITE(171971)); if (t262385.none()) goto L262383; get(t262385, NM(4019), SITE(171972)); }); L262383: t262384; }); truthy(t262386) ? t262386 : Value(array()); })); Value{t262382}; })}; construct(global(NM(483), SITE(171973)), t262381, uint32_t(1)); })); Value{t262380}; }); Value arg_106551 = ({ const Value t262387[] = {({ const Value t262388 = seen2_106550; ({ const Value t262389[] = {Value(function(w19190, "", 1, {b_106549}, 2))}; invoke(t262388, NM(16), SITE(171974), t262389, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t262387, uint32_t(1)); }); double room8_106552 = (equal(get(l_106548, NM(2120), SITE(171976)), TX(3233)) ? 0.02 : (equal(get(l_106548, NM(2120), SITE(171975)), TX(239)) ? 0.08 : 0.01));
double floor9_106553 = (f5342(get(l_106548, NM(1072), SITE(171977))) * 0.96); Value to2_106554 = ({ const Value t262390[] = {Value(Jmax(floor9_106553, ({ double t262393 = ({ Value t262392 = get(l_106548, NM(547), SITE(171978)); (num(t262392) * (1.0 - (room8_106552 * num(({ const Value t262391[] = {s2_106546, Value(0.6), Value(1.2)}; call(G.between5_5065, undefined, t262391, uint32_t(3)); }))))); }); (t262393 - (num(arg_106551) * (equal(get(l_106548, NM(2120), SITE(171979)), TX(3233)) ? 0.5 : 0.9))); })))}; call(G.round52_5060, undefined, t262390, uint32_t(1)); });
if (truthy(({ const Value t262396 = ({ const bool t262395 = equal(get(l_106548, NM(2120), SITE(171980)), TX(3233)); !t262395 ? Value(t262395) : ({ const Value t262394[] = {s2_106546, Value(0.25)}; call(G.hit_5066, undefined, t262394, uint32_t(2)); }); }); !truthy(t262396) ? t262396 : Value(!truthy(arg_106551)); }))) {
{
(void)({ const double t262397 = 0.0; set(l_106548, NM(1013), Value(t262397), SITE(171981)); t262397; });
(void)({ const bool t262398 = true; set(l_106548, NM(1070), Value(t262398), SITE(171982)); t262398; });
(void)({ const Value t262401 = ({ const Value t262399 = get(s2_106546, NM(1793), SITE(171983)); ({ const Value t262400[] = {Value(function(w19191, "", 1, {l_106548}, 2))}; invoke(t262399, NM(53), SITE(171984), t262400, uint32_t(1)); }); }); set(s2_106546, NM(1793), t262401, SITE(171985)); t262401; });
(void)({ const Value t262402[] = {s2_106546, glue({TX(15652), ({ const Value t262403[] = {get(get(l_106548, NM(1072), SITE(171986)), NM(141), SITE(171987))}; call(G.a_5088, undefined, t262403, uint32_t(1)); }), TX(15653)})}; call(G.note_5136, undefined, t262402, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t262405 = equal(get(l_106548, NM(2120), SITE(171988)), TX(239)); !t262405 ? Value(t262405) : ({ const Value t262404[] = {s2_106546, Value(0.12)}; call(G.hit_5066, undefined, t262404, uint32_t(2)); }); }))) {
{
(void)({ const Value t262408 = ({ const Value t262406 = get(s2_106546, NM(1793), SITE(171989)); ({ const Value t262407[] = {Value(function(w19192, "", 1, {l_106548}, 2))}; invoke(t262406, NM(53), SITE(171990), t262407, uint32_t(1)); }); }); set(s2_106546, NM(1793), t262408, SITE(171991)); t262408; });
(void)({ const Value t262409[] = {s2_106546, glue({TX(15654), ({ const Value t262410[] = {get(get(l_106548, NM(1072), SITE(171992)), NM(141), SITE(171993))}; call(G.a_5088, undefined, t262410, uint32_t(1)); }), TX(15655)})}; call(G.note_5136, undefined, t262409, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t262411 = get(l_106548, NM(547), SITE(171994)); set(l_106548, NM(1235), t262411, SITE(171995)); t262411; });
(void)({ const double t262412 = Jmin(num(get(l_106548, NM(547), SITE(171996))), num(to2_106554)); set(l_106548, NM(547), Value(t262412), SITE(171997)); t262412; });
return undefined;
}
// look 161242
Value w19209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106612 = c[0]; Value id_106613 = c[1]; 
(void)({ const Value t262649[] = {s2_106612}; call(G.free2_5247, undefined, t262649, uint32_t(1)); });
Value c2_106614 = ({ const Value t262650[] = {s2_106612, id_106613}; call(G.own8_5174, undefined, t262650, uint32_t(2)); });
(void)({ const Value t262651[] = {({ const Value t262655 = ({ const Value t262652 = c2_106614; !truthy(t262652) ? t262652 : Value(!truthy(get(c2_106614, NM(1995), SITE(172171)))); }); !truthy(t262655) ? t262655 : Value(({ Value t262654 = get(c2_106614, NM(581), SITE(172172)); less(t262654, ({ const Value t262653[] = {s2_106612}; call(G.stamp2_5173, undefined, t262653, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262651, uint32_t(2)); });
if (truthy(get(c2_106614, NM(2009), SITE(172173)))) {
{
(void)({ const Value t262656 = G.W8_5325; ({ const Value t262657[] = {s2_106612, c2_106614, TX(2976)}; invoke(t262656, NM(1984), SITE(172174), t262657, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262658[] = {s2_106612}; call(G.evening_5248, undefined, t262658, uint32_t(1)); });
(void)({ const Value t262659[] = {c2_106614, Value(0.05)}; call(G.learn_5192, undefined, t262659, uint32_t(2)); });
double n3_106615 = 0.0;
for (Walk t262660(get(c2_106614, NM(1992), SITE(172175))); t262660.next();) { Value x_106616 = t262660.now();
{
if (truthy(({ const bool t262662 = !truthy(get(x_106616, NM(1976), SITE(172176))); !t262662 ? Value(t262662) : ({ const Value t262661[] = {c2_106614, x_106616}; call(G.plain10_5201, undefined, t262661, uint32_t(2)); }); }))) {
{
(void)({ const bool t262663 = true; set(x_106616, NM(1976), Value(t262663), SITE(172177)); t262663; });
(n3_106615 = (n3_106615 + 1.0));
}
}
if (truthy(({ const Value t262664 = get(x_106616, NM(1976), SITE(172178)); !truthy(t262664) ? t262664 : Value(!truthy(get(x_106616, NM(1956), SITE(172179)))); }))) {
{
(void)({ const Value t262668 = ({ const Value t262665[] = {({ Value t262667 = add(({ const Value t262666 = get(x_106616, NM(146), SITE(172180)); truthy(t262666) ? t262666 : Value(0.0); }), Value(0.1)); add(t262667, Value(((0.5 * num(get(c2_106614, NM(2051), SITE(172181)))) / 100.0))); })}; call(G.r2_5056, undefined, t262665, uint32_t(1)); }); set(x_106616, NM(146), t262668, SITE(172182)); t262668; });
if ((less(get(c2_106614, NM(2051), SITE(172183)), Value(70.0), 3) || less(get(x_106616, NM(146), SITE(172184)), Value(1.0), 3))) {
{
(void)({ const bool t262669 = true; set(x_106616, NM(1956), Value(t262669), SITE(172185)); t262669; });
(n3_106615 = (n3_106615 + 1.0));
}
}
}
}
}
}
(void)({ const Value t262671 = ({ const Value t262670[] = {s2_106612}; call(G.stamp2_5173, undefined, t262670, uint32_t(1)); }); set(c2_106614, NM(2004), t262671, SITE(172186)); t262671; });
if (truthy(n3_106615)) {
(void)({ const Value t262672[] = {s2_106612, glue({TX(15701), ({ const Value t262673[] = {get(c2_106614, NM(141), SITE(172187))}; call(G.the_5080, undefined, t262673, uint32_t(1)); }), TX(2834), ({ const Value t262680 = ({ const Value t262678 = ({ const Value t262676 = ({ const Value t262674 = get(c2_106614, NM(1992), SITE(172188)); ({ const Value t262675[] = {Value(function(w19210, "", 1, {}, 2))}; invoke(t262674, NM(53), SITE(172189), t262675, uint32_t(1)); }); }); ({ const Value t262677[] = {Value(function(w19211, "", 1, {s2_106612, c2_106614}, 2))}; invoke(t262676, NM(16), SITE(172190), t262677, uint32_t(1)); }); }); ({ const Value t262679[] = {Value((-2.0))}; invoke(t262678, NM(232), SITE(172191), t262679, uint32_t(1)); }); }); ({ const Value t262681[] = {TX(231)}; invoke(t262680, NM(17), SITE(172192), t262681, uint32_t(1)); }); })})}; call(G.note_5136, undefined, t262672, uint32_t(2)); });
}
return undefined;
}
// function 161267
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106612 = c.fn->held_()[0]; const Value c2_106614 = c.fn->held_()[1];  Value x_106618 = c[0]; 
return ({ const Value t262682[] = {s2_106612, c2_106614, x_106618}; call(G.spell2_5203, undefined, t262682, uint32_t(3)); });
}
// function 163086
Value w19407(const Call& c) { (void)c;   const Value o_107082 = c.fn->held_()[0];  Value x_107088 = c[0]; 
return Value((!truthy(get(o_107082, NM(2233), SITE(173802))) || !truthy(({ const Value t264478 = x_107088; ({ const Value t264479[] = {TX(16159)}; invoke(t264478, NM(380), SITE(173803), t264479, uint32_t(1)); }); }))));
}
// function 163106
Value w19427(const Call& c) { (void)c;     Value x_107124 = c[0]; 
return get(get(x_107124, NM(726), SITE(174088)), NM(555), SITE(174089));
}
// order 163155
Value w19459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107178 = c[0]; Box* i_107179 = box(c[1]); 
if (looseEqual(i_107179->v, null)) {
return made(SHAPE(2623), {TX(16261), TX(16262), TX(16263), listed({TX(3704)}), ({ const Value t264913 = ({ const Value t264911 = ({ const Value t264909 = ({ const Value t264907 = ({ const Value t264905 = global(NM(51), SITE(174234)); ({ const Value t264906[] = {G.CARS4_5070}; invoke(t264905, NM(469), SITE(174235), t264906, uint32_t(1)); }); }); ({ const Value t264908[] = {global(NM(597), SITE(174236))}; invoke(t264907, NM(16), SITE(174237), t264908, uint32_t(1)); }); }); ({ const Value t264910[] = {Value(function(w19460, "", 1, {s2_107178}, 2))}; invoke(t264909, NM(53), SITE(174238), t264910, uint32_t(1)); }); }); ({ const Value t264912[] = {Value(function(w19461, "", 2, {}, 2))}; invoke(t264911, NM(68), SITE(174239), t264912, uint32_t(1)); }); }); ({ const Value t264914[] = {Value(function(w19462, "", 1, {s2_107178}, 2))}; invoke(t264913, NM(16), SITE(174240), t264914, uint32_t(1)); }); })});
}
(void)(i_107179->v = Value(num(i_107179->v)));
Value p_107180 = ({ const Value t264915[] = {s2_107178, i_107179->v}; call(G.newPrice_5151, undefined, t264915, uint32_t(2)); });
return made(SHAPE(2620), {TX(16261), glue({TX(16264), ({ const Value t264916[] = {i_107179->v}; call(G.carName_5076, undefined, t264916, uint32_t(1)); })}), glue({({ const Value t264917[] = {p_107180}; call(G.money_5059, undefined, t264917, uint32_t(1)); }), TX(16265)}), i_107179->v, Value(0.0), listed({TX(16261)}), listed({made(SHAPE(2621), {i_107179->v, TX(2), ({ const Value t264919 = ({ Value t264918 = G.PAINTS_912; element(t264918, i_107179->v); }); ({ const Value t264920[] = {Value(function(w19463, "", 2, {Value(reinterpret_cast<uint64_t>(i_107179), 0), p_107180, s2_107178}, 2))}; invoke(t264919, NM(16), SITE(174241), t264920, uint32_t(1)); }); })})})});
}
// function 163181
Value w19484(const Call& c) { (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value v_107222 = c[0]; 
return Value((less(v_107222, add(get(get(s2_107216, NM(2038), SITE(174472)), NM(12), SITE(174473)), Value(1.0)), 2) && less(v_107222, Value(0.0), 1)));
}
// do 164763
Value w19688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_107737 = c[0]; Value s2_107738 = c[1]; Value t266470 = c[2]; if (t266470.undef()) t266470 = Value(object()); Value o_107739 = t266470; 
(void)({ const Value t266471 = get(self, NM(164), SITE(175991)); ({ const Value t266472[] = {listed({get(self, NM(153), SITE(175992)), get(self, NM(7), SITE(175993)), pose3_107737, ({ Obj* t266473 = object(2); t266473->put(NM(145), get(self, NM(145), SITE(175994))); copyInto(t266473, o_107739); Value{t266473}; })})}; invoke(t266471, NM(2), SITE(175995), t266472, uint32_t(1)); }); });
(void)({ const Value t266474 = self; const Value t266476 = get(t266474, NM(153), SITE(175996)); const Value t266477 = add(t266476, s2_107738); set(t266474, NM(153), t266477, SITE(175997)); t266477; });
return self;
}
// function 165088
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107818 = c[0]; 
(void)({ const Value t266667 = p2_107818; ({ const Value t266668[] = {TX(16489), TX(4242)}; invoke(t266667, NM(248), SITE(176120), t266668, uint32_t(2)); }); });
(void)({ const Value t266669 = p2_107818; ({ const Value t266670[] = {TX(16490), TX(4242)}; invoke(t266669, NM(248), SITE(176121), t266670, uint32_t(2)); }); });
(void)({ const Value t266671 = p2_107818; ({ const Value t266672[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16491)}; invoke(t266671, NM(158), SITE(176122), t266672, uint32_t(5)); }); });
(void)({ const Value t266673 = p2_107818; ({ const Value t266674[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5404}; invoke(t266673, NM(143), SITE(176123), t266674, uint32_t(4)); }); });
(void)({ const Value t266675 = p2_107818; ({ const Value t266676[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(535), Value(0.014)}; invoke(t266675, NM(196), SITE(176124), t266676, uint32_t(7)); }); });
(void)({ const Value t266677 = p2_107818; ({ const Value t266678[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1793), Value(0.008)}; invoke(t266677, NM(204), SITE(176125), t266678, uint32_t(3)); }); });
return undefined;
}
// at 165884
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108101 = c.fn->held_()[0]; const Value t0_108103 = c.fn->held_()[1]; const Value x_108102 = c.fn->held_()[2];  Value t_108104 = c[0]; 
return made(SHAPE(2661), {({ const Value t267337 = w_108101; ({ const Value t267338[] = {t_108104}; invoke(t267337, NM(54), SITE(176603), t267338, uint32_t(1)); }); }), made(SHAPE(2662), {Value(less(t_108104, t0_108103, 0)), ({ const Value t267339[] = {t_108104, t0_108103, add(t0_108103, Value(2.4))}; call(G.on4_5407, undefined, t267339, uint32_t(3)); })}), (truthy(({ const Value t267340[] = {t_108104, t0_108103, add(t0_108103, Value(2.4))}; call(G.on4_5407, undefined, t267340, uint32_t(3)); })) ? listed({Value(function(w19846, "", 1, {x_108102, t_108104}, 2))}) : Value(array()))});
}
// under11 166726
Value w19998(const Call& c) { (void)c;     Value p_108363 = c[0]; 
return ({ const Value t268115 = listed({listed({Value(0.5), TX(4138), TX(16668)}), listed({Value(0.72), TX(16669), TX(16670)}), listed({Value(0.94), TX(4242), TX(16671)})}); ({ const Value t268116[] = {Value(function(w19999, "", 2, {p_108363}, 2))}; invoke(t268115, NM(21), SITE(177201), t268116, uint32_t(1)); }); });
}
// things19 167292
Value w20057(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108512 = c[0]; 
Value V5_108513 = get(shop2_108512, NM(561), SITE(177529)); Value P15_108514 = get(shop2_108512, NM(474), SITE(177530));
if (truthy(get(P15_108514, NM(581), SITE(177531)))) {
return Value(array());
}
return listed({(truthy(({ const Value t268574[] = {get(P15_108514, NM(221), SITE(177544)), TX(4264)}; call(G.has9_5507, undefined, t268574, uint32_t(2)); })) ? made(SHAPE(2659), {TX(1662), ({ const Value t268566 = V5_108513; ({ const Value t268567[] = {Value((num(get(P15_108514, NM(160), SITE(177532))) - 1.78))}; invoke(t268566, NM(114), SITE(177533), t268567, uint32_t(1)); }); }), Value(({ Value t268569 = get(V5_108513, NM(119), SITE(177534)); (num(t268569) - ({ double t268568 = (G.HIGH8_5499 - 0.0); (t268568 * num(get(V5_108513, NM(164), SITE(177535)))); })); })), Value((1.26 * num(get(V5_108513, NM(164), SITE(177536))))), Value((0.2 * num(get(V5_108513, NM(164), SITE(177537)))))}) : made(SHAPE(2659), {TX(1662), ({ const Value t268570 = V5_108513; ({ const Value t268571[] = {Value((num(get(P15_108514, NM(287), SITE(177538))) - 0.12))}; invoke(t268570, NM(114), SITE(177539), t268571, uint32_t(1)); }); }), Value(({ Value t268573 = get(V5_108513, NM(119), SITE(177540)); (num(t268573) - ({ double t268572 = G.HIGH8_5499; (t268572 * num(get(V5_108513, NM(164), SITE(177541)))); })); })), Value((0.28 * num(get(V5_108513, NM(164), SITE(177542))))), Value((0.6 * num(get(V5_108513, NM(164), SITE(177543)))))})), made(SHAPE(2659), {TX(955), ({ const Value t268575 = V5_108513; ({ const Value t268576[] = {Value((num(get(P15_108514, NM(160), SITE(177545))) - 1.55))}; invoke(t268575, NM(114), SITE(177546), t268576, uint32_t(1)); }); }), ({ Value t268577 = get(V5_108513, NM(8), SITE(177547)); add(t268577, Value((0.14 * num(get(V5_108513, NM(164), SITE(177548)))))); }), Value((0.9 * num(get(V5_108513, NM(164), SITE(177549))))), Value((0.34 * num(get(V5_108513, NM(164), SITE(177550)))))})});
}
// state 167955
Value w20168(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// function 168043
Value w20179(const Call& c) { Globals& G = *now_; (void)c;   const Value what_108840 = c.fn->held_()[0]; const Value t_108837 = c.fn->held_()[1];  Value p2_108845 = c[0]; 
(void)({ const Value t269578[] = {p2_108845, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1791, undefined, t269578, uint32_t(3)); });
(void)({ const Value t269579[] = {p2_108845, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1791, undefined, t269579, uint32_t(3)); });
(void)({ const Value t269580 = p2_108845; ({ const Value t269581[] = {Value(0.0), Value((-1.38)), Value(function(w20180, "", 1, {what_108840}, 2)), Value((0.04 * std::sin((num(t_108837) * 2.2))))}; invoke(t269580, NM(458), SITE(178154), t269581, uint32_t(4)); }); });
return undefined;
}
// function 169776
Value w20344(const Call& c) { (void)c;   const Value P15_109264 = c.fn->held_()[0];  Value __109276 = c[0]; Value i_109277 = c[1]; 
return listed({({ Value t270395 = add(get(P15_109264, NM(12), SITE(178735)), Value(0.1)); add(t270395, Value((num(i_109277) * 0.42))); }), Value(1.0), Value(double(i32(num(i_109277)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_109277))))});
}
// function 169797
Value w20348(const Call& c) { (void)c;   const Value m3_109292 = c.fn->held_()[0]; const Value r_109282 = c.fn->held_()[1]; const Value G17_109281 = c.fn->held_()[2]; const Value c2_109279 = c.fn->held_()[3];  Value p_109294 = c[0]; 
Value x_109295 = ({ Value t270449 = get(m3_109292, NM(7), SITE(178771)); add(t270449, Value(({ Value t270448 = ({ const Value t270447 = get(m3_109292, NM(145), SITE(178772)); truthy(t270447) ? t270447 : Value(1.0); }); (num(t270448) * num(add(r_109282, Value(0.24)))); }))); });
(void)({ const Value t270450 = p_109294; ({ const Value t270451[] = {x_109295, Value(0.0), Value(function(w20349, "", 1, {}, 2))}; invoke(t270450, NM(458), SITE(178773), t270451, uint32_t(3)); }); });
(void)({ const Value t270452 = p_109294; ({ const Value t270453[] = {x_109295, r_109282, Value(function(w20350, "", 1, {G17_109281, x_109295, r_109282, c2_109279}, 2))}; invoke(t270452, NM(458), SITE(178774), t270453, uint32_t(3)); }); });
return undefined;
}
// at 169926
Value w20387(const Call& c) { (void)c;   const Value w_109404 = c.fn->held_()[0]; const double b_109401 = num(c.fn->held_()[1]); const double UP3_109402 = num(c.fn->held_()[2]); const Value t3_109405 = c.fn->held_()[3]; const double DOWN4_109406 = num(c.fn->held_()[4]);  Value t_109409 = c[0]; 
return made(SHAPE(2728), {({ const Value t270747 = w_109404; ({ const Value t270748[] = {t_109409}; invoke(t270747, NM(54), SITE(179005), t270748, uint32_t(1)); }); }), made(SHAPE(294), {Value(f20386(t_109409, b_109401, UP3_109402, t3_109405, DOWN4_109406))}), Value(f20386(t_109409, b_109401, UP3_109402, t3_109405, DOWN4_109406))});
}
// function 169945
Value w20397(const Call& c) { (void)c;     Value c2_109426 = c[0]; 
return Value((less(get(c2_109426, NM(133), SITE(179033)), Value(1.0), 3) && less(get(c2_109426, NM(133), SITE(179034)), Value(4.0), 0)));
}
// load 170083
static Sleeper g20424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_109453 = c[0]; Value place9_109454 = c[1]; 
if (truthy(({ const Value t270821 = ctx_109453; !truthy(t270821) ? t270821 : Value(!equal(ctx_109453, get(self, NM(2070), SITE(179074)))); }))) {
{
(void)({ const Value t270822 = self; invoke(t270822, NM(1085), SITE(179075), nullptr, uint32_t(0)); });
(void)({ const Value t270823 = ctx_109453; set(self, NM(2070), t270823, SITE(179076)); t270823; });
(void)({ const Value t270824 = Value(object()); set(self, NM(1623), t270824, SITE(179077)); t270824; });
(void)({ const Value t270825 = null; set(self, NM(581), t270825, SITE(179078)); t270825; });
}
}
if ((({ Value t270827 = get(self, NM(1595), SITE(179079)); less(t270827, ({ const Value t270826 = global(NM(541), SITE(179080)); invoke(t270826, NM(577), SITE(179081), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(449), SITE(179082))))) {
co_return Value(false);
}
(void)({ const Value t270829 = add(({ const Value t270828 = get(self, NM(2766), SITE(179083)); truthy(t270828) ? t270828 : Value(0.0); }), Value(1.0)); set(self, NM(2766), t270829, SITE(179084)); t270829; });
{ Finally fin_270830([&] {
({ const Value t270831 = self; const Value t270833 = get(t270831, NM(2766), SITE(179085)); const double t270834 = (num(t270833) - 1.0); set(t270831, NM(2766), Value(t270834), SITE(179086)); t270834; });
});
bool t270837 = false; Value t270836; try {
(void)({ const Value t270839 = self; Value t270838 = get(t270839, NM(75), SITE(179087)); if (!truthy(t270838)) { t270838 = ({ const Value t270842 = ({ const Value t270840[] = {({ const Value t270841[] = {get(self, NM(3864), SITE(179090)), get(self, NM(119), SITE(179091))}; construct(global(NM(3354), SITE(179092)), t270841, uint32_t(2)); })}; call(global(NM(1244), SITE(179089)), undefined, t270840, uint32_t(1)); }); ({ const Value t270843[] = {Value(function(w20425, "", 1, {}, 2))}; invoke(t270842, NM(1255), SITE(179093), t270843, uint32_t(1)); }); }); set(t270839, NM(75), t270838, SITE(179088)); } t270838; });
Value d_109455 = ({ const Value t270844 = (co_await Wait{get(self, NM(75), SITE(179094))}); set(self, NM(16), t270844, SITE(179095)); t270844; }); Value want_109456 = (truthy(({ const Value t270847 = global(NM(175), SITE(179096)); ({ const Value t270848[] = {place9_109454}; invoke(t270847, NM(1504), SITE(179097), t270848, uint32_t(1)); }); })) ? place9_109454 : ({ const Value t270846 = place9_109454; !truthy(t270846) ? t270846 : ({ const Value t270845 = element(G.HERE2_5642, place9_109454); truthy(t270845) ? t270845 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t270849 = global(NM(3029), SITE(179098)); ({ const Value t270850[] = {({ const Value t270851 = get(d_109455, NM(715), SITE(179099)); ({ const Value t270852[] = {Value(function(w20426, "", 2, {want_109456, d_109455, self}, 2))}; invoke(t270851, NM(16), SITE(179100), t270852, uint32_t(1)); }); })}; invoke(t270849, NM(300), SITE(179101), t270850, uint32_t(1)); }); })});
Value p_109457 = get(self, NM(1678), SITE(179102));
(void)({ const Value t270853 = null; set(self, NM(1678), t270853, SITE(179103)); t270853; });
if (truthy(({ const Value t270856 = p_109457; !truthy(t270856) ? t270856 : Value(({ Value t270855 = get(p_109457, NM(1077), SITE(179104)); less(t270855, ({ const Value t270854 = global(NM(541), SITE(179105)); invoke(t270854, NM(577), SITE(179106), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t270857 = self; ({ const Value t270858[] = {get(p_109457, NM(50), SITE(179107)), ({ Obj* t270859 = object(2); copyInto(t270859, get(p_109457, NM(143), SITE(179108))); t270859->put(NM(1001), Value(Jmax(0.0, (({ Value t270861 = get(p_109457, NM(54), SITE(179109)); (num(t270861) - num(({ const Value t270860 = global(NM(541), SITE(179110)); invoke(t270860, NM(577), SITE(179111), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t270859}; })}; invoke(t270857, NM(1108), SITE(179112), t270858, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t270835) { t270837 = true; t270836 = t270835.v; } if (t270837) { Value e_109461 = t270836;
(void)({ const Value t270862 = (truthy(get(self, NM(16), SITE(179114))) ? get(self, NM(75), SITE(179113)) : null); set(self, NM(75), t270862, SITE(179115)); t270862; });
for (Keys t270863(get(self, NM(1067), SITE(179116))); t270863.next();) { Value k_109462 = t270863.now();
if (!truthy(element(get(self, NM(4086), SITE(179117)), k_109462))) {
(void)eraseAt(get(self, NM(1067), SITE(179118)), k_109462);
}
}
(void)({ const Value t270865 = add(({ const Value t270864 = global(NM(541), SITE(179119)); invoke(t270864, NM(577), SITE(179120), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1595), t270865, SITE(179121)); t270865; });
(void)({ const Value t270866 = global(NM(2352), SITE(179122)); ({ const Value t270867[] = {TX(16928), get(self, NM(3864), SITE(179123)), e_109461}; invoke(t270866, NM(32), SITE(179124), t270867, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w20424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170229
Value w20438(const Call& c) { (void)c;   const Value b_109518 = c.fn->held_()[0];  Value v_109520 = c[0]; Value i_109521 = c[1]; 
return ({ const Value t271070 = ({ const Value t271068 = b_109518; ({ const Value t271069[] = {i_109521}; invoke(t271068, NM(3856), SITE(179296), t271069, uint32_t(1)); }); }); ({ const Value t271071[] = {v_109520}; invoke(t271070, NM(200), SITE(179297), t271071, uint32_t(1)); }); });
}
// function 170939
Value w20529(const Call& c) { (void)c;   const Value V5_109747 = c.fn->held_()[0];  Value q2_109750 = c[0]; 
return made(SHAPE(2659), {get(q2_109750, NM(50), SITE(180246)), ({ const Value t272033 = V5_109747; ({ const Value t272034[] = {get(q2_109750, NM(7), SITE(180247))}; invoke(t272033, NM(114), SITE(180248), t272034, uint32_t(1)); }); }), Value(({ Value t272037 = get(V5_109747, NM(119), SITE(180249)); (num(t272037) - ({ Value t272036 = ({ Value t272035 = get(q2_109750, NM(8), SITE(180250)); add(t272035, get(q2_109750, NM(203), SITE(180251))); }); (num(t272036) * num(get(V5_109747, NM(164), SITE(180252)))); })); })), Value(({ Value t272038 = get(q2_109750, NM(4), SITE(180253)); (num(t272038) * num(get(V5_109747, NM(164), SITE(180254)))); })), Value(({ Value t272039 = get(q2_109750, NM(203), SITE(180255)); (num(t272039) * num(get(V5_109747, NM(164), SITE(180256)))); }))});
}
// away 171727
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value G17_110199 = c[0]; Value t_110200 = c[1]; 
return Value((truthy(({ const Value t273318[] = {G17_110199}; call(G.pushed2_5702, undefined, t273318, uint32_t(1)); })) ? ({ double t273317 = ((-0.95) * num(({ const Value t273316[] = {Value(Jmin(1.0, (num(t_110200) / 1.2)))}; call(G.ease21_5685, undefined, t273316, uint32_t(1)); }))); (t273317 * Jmax(0.0, (num(t_110200) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_110200)), 2.0))));
}
// ring5 171988
Value w20709(const Call& c) { (void)c;     Value p_110262 = c[0]; Value x_110263 = c[1]; Value y_110264 = c[2]; Value d_110265 = c[3]; Value u_110266 = c[4]; 
(void)({ const Value t273433 = p_110262; ({ const Value t273434[] = {Value((num(x_110263) - 3.0)), Value((num(y_110264) - 1.3)), Value(6.0), Value(4.0), TX(1716), Value(0.0)}; invoke(t273433, NM(158), SITE(181573), t273434, uint32_t(6)); }); });
(void)({ const Value t273435 = p_110262; ({ const Value t273436[] = {x_110263, y_110264, Value(function(w20710, "", 1, {u_110266, d_110265}, 2))}; invoke(t273435, NM(458), SITE(181574), t273436, uint32_t(3)); }); });
return undefined;
}
// on 172713
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110695 = c[0]; Value n3_110696 = c[1]; 
return Value(({ Value t274467 = ({ const Value t274465[] = {get(c2_110695, NM(153), SITE(182201)), element(G.LOTS3_5777, n3_110696), add(element(G.LOTS3_5777, n3_110696), Value(0.16))}; call(G.st_5743, undefined, t274465, uint32_t(3)); }); (num(t274467) * (0.8 + (0.2 * num(({ const Value t274466[] = {get(c2_110695, NM(153), SITE(182202)), add(element(G.LOTS3_5777, n3_110696), Value(0.1)), add(element(G.LOTS3_5777, n3_110696), Value(1.3))}; call(G.st_5743, undefined, t274466, uint32_t(3)); }))))); }));
}
// tone3 172739
Value f20831(Value q2_110723, Value G17_110709) { 
return glue({TX(2477), ({ const Value t274551 = q2_110723; ({ const Value t274552[] = {Value(function(w20832, "", 2, {G17_110709}, 2))}; invoke(t274551, NM(16), SITE(182249), t274552, uint32_t(1)); }); }), TX(22)});
}
// function 172739
Value w20832(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110709 = c.fn->held_()[0];  Value v_110724 = c[0]; Value i_110725 = c[1]; 
return Value(double(i32(num(({ const Value t274553[] = {Value((num(v_110724) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_110725)))), v_110724, G17_110709}; call(G.mix34_5741, undefined, t274553, uint32_t(3)); }))) | i32(0.0)));
}
// taken 173099
Value w20877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110872 = c[0]; 
(void)({ const Value t275017 = null; set(self, NM(1350), t275017, SITE(182574)); t275017; });
(void)({ const Value t275018 = self; invoke(t275018, NM(2181), SITE(182575), nullptr, uint32_t(0)); });
(void)({ Value t275020; t275020 = ({ const Value t275021 = self; const Value t275022 = get(t275021, NM(134), SITE(182576)); if (t275022.none()) goto L275019; call(t275022, t275021, nullptr, uint32_t(0)); }); L275019: t275020; });
(void)({ const Value t275023 = null; set(self, NM(134), t275023, SITE(182577)); t275023; });
(void)({ const Value t275024 = self; ({ const Value t275025[] = {id_110872}; invoke(t275024, NM(596), SITE(182578), t275025, uint32_t(1)); }); });
return undefined;
}
// at15 173420
double f20908(double a2_111018, double y2_111019, double vx_111010, double hz_111011, double H6_111006) { 
return (vx_111010 + (((a2_111018 - vx_111010) * (y2_111019 - hz_111011)) / (H6_111006 - hz_111011)));
}
// function 173846
Value w20960(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111273 = c.fn->held_()[0]; const double h4_111269 = num(c.fn->held_()[1]); Box* z_111303 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_111267 = num(c.fn->held_()[3]);  Value p2_111305 = c[0]; 
Value u_111306 = ({ const Value t276222[] = {Value(0.052), Value((-0.098)), b_111273}; call(G.mix35_5797, undefined, t276222, uint32_t(3)); });
(void)({ const Value t276223 = p2_111305; ({ const Value t276224[] = {listed({listed({u_111306, Value((((-h4_111269) / 2.0) - 0.0015))}), listed({add(u_111306, Value(0.002)), Value((less(z_111303->v, Value((th2_111267 - 0.004)), 1) ? ((h4_111269 / 2.0) + 0.001) : ((-h4_111269) / 2.0)))})}), (less(z_111303->v, Value((th2_111267 - 0.004)), 1) ? TX(17355) : TX(17356)), Value(0.0062)}; invoke(t276223, NM(204), SITE(183659), t276224, uint32_t(3)); }); });
return undefined;
}
// line 174228
Value w21013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111484 = c[0]; 
return Value(({ double t276644 = G.LINE3_5833; (t276644 - (0.018 * std::sin((num(u_111484) * M_PI)))); }));
}
// function 174290
Value w21023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_111514 = c.fn->held_()[0]; const Value h4_111515 = c.fn->held_()[1]; const Value i_111509 = c.fn->held_()[2]; const Value what_111507 = c.fn->held_()[3]; const Value size2_111505 = c.fn->held_()[4]; const Value v_111508 = c.fn->held_()[5];  Value p2_111518 = c[0]; 
(void)({ const Value t276743 = p2_111518; ({ const Value t276744[] = {({ Arr* t276745 = array(5); t276745->push(listed({Value(((-num(w_111514)) / 2.0)), Value(0.006)})); t276745->push(listed({Value((num(w_111514) / 2.0)), Value(0.006)})); t276745->push(listed({Value((num(w_111514) / 2.0)), Value(((-num(h4_111515)) + 0.004))})); spread(t276745, ({ const Value t276746 = global(NM(175), SITE(184068)); ({ const Value t276747[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w21024, "", 2, {w_111514, h4_111515}, 2))}; invoke(t276746, NM(131), SITE(184069), t276747, uint32_t(2)); }); })); t276745->push(listed({Value(((-num(w_111514)) / 2.0)), Value(((-num(h4_111515)) + 0.004))})); Value{t276745}; }), ({ Value t276748 = listed({TX(17415), TX(17416), TX(17417)}); element(t276748, Jmod(num(i_111509), 3.0)); }), G.INK19_5821, Value(0.0014)}; invoke(t276743, NM(254), SITE(184070), t276744, uint32_t(4)); }); });
(void)({ const Value t276749 = self; ({ const Value t276750[] = {p2_111518, (equal(what_111507, TX(17413)) ? TX(17418) : ({ const Value t276751 = get(self, NM(248), SITE(184071)); ({ const Value t276752[] = {what_111507}; invoke(t276751, NM(261), SITE(184072), t276752, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_111505, Value((num(w_111514) * 0.92)), TX(17419), Value(600.0)}; invoke(t276749, NM(39), SITE(184073), t276750, uint32_t(8)); }); });
(void)({ const Value t276753 = self; ({ const Value t276754[] = {p2_111518, ({ Value t276757 = (less(v_111508, Value(0.0), 1) ? TX(4862) : (equal(what_111507, TX(17413)) ? TX(2) : TX(4863))); add(t276757, ({ const Value t276755 = get(self, NM(248), SITE(184074)); ({ const Value t276756[] = {Value(std::fabs(num(v_111508)))}; invoke(t276755, NM(1966), SITE(184075), t276756, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_111505) * 1.12)), Value((num(w_111514) * 0.92)), (less(v_111508, Value(0.0), 1) ? TX(17420) : TX(17421)), Value(700.0)}; invoke(t276753, NM(39), SITE(184076), t276754, uint32_t(8)); }); });
for (Walk t276758(listed({Value((-0.004)), Value(0.004)})); t276758.next();) { Value d_111521 = t276758.now();
(void)({ const Value t276759 = p2_111518; ({ const Value t276760[] = {Value((num(d_111521) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_111521, Value(0.0), 0) ? TX(17422) : TX(17423)), G.INK19_5821, Value(0.002), Value(0.0012)}; invoke(t276759, NM(158), SITE(184077), t276760, uint32_t(8)); }); });
}
(void)({ const Value t276761 = p2_111518; ({ const Value t276762[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7154), Value(0.0)}; invoke(t276761, NM(158), SITE(184078), t276762, uint32_t(6)); }); });
return undefined;
}
// function 174836
Value w21101(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_111886 = c.fn->held_()[0];  Value p2_111888 = c[0]; 
(void)({ const Value t277526 = p2_111888; ({ const Value t277527[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17476), G.INK21_5868, Value(0.03)}; invoke(t277526, NM(158), SITE(184540), t277527, uint32_t(7)); }); });
(void)({ const Value t277528 = p2_111888; ({ const Value t277529[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t277530 = p2_111888; ({ const Value t277531[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5545)}), listed({Value(0.3), TX(17477)}), listed({Value(1.0), TX(17478)})}; invoke(t277530, NM(266), SITE(184541), t277531, uint32_t(7)); }); }), G.INK21_5868, Value(0.03)}; invoke(t277528, NM(158), SITE(184542), t277529, uint32_t(7)); }); });
(void)({ const Value t277532 = p2_111888; ({ const Value t277533[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17070)}; invoke(t277532, NM(158), SITE(184543), t277533, uint32_t(5)); }); });
(void)({ const Value t277534 = p2_111888; ({ const Value t277535[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17479), G.INK21_5868, Value(0.02)}; invoke(t277534, NM(158), SITE(184544), t277535, uint32_t(7)); }); });
for (Walk t277536(listed({listed({Value(1.3), TX(17480)}), listed({Value(1.12), TX(17481)})})); t277536.next();) { const Value t277537 = listOf(t277536.now()); Value y2_111889 = element(t277537, 0.0); Value s2_111890 = element(t277537, 1.0);
{
(void)({ const Value t277538 = p2_111888; ({ const Value t277539[] = {Value((-0.22)), y2_111889, Value(0.44), Value(0.13), TX(17482), Value(0.0)}; invoke(t277538, NM(158), SITE(184545), t277539, uint32_t(6)); }); });
(void)({ const Value t277540 = p2_111888; ({ const Value t277541[] = {s2_111890, Value(0.18), add(y2_111889, Value(0.025)), Value(0.1), TX(17483), TX(9), Value(600.0)}; invoke(t277540, NM(153), SITE(184546), t277541, uint32_t(7)); }); });
}
}
for (Walk t277542(listed({listed({Value((-0.16)), TX(17484)}), listed({Value(0.02), TX(4547)}), listed({Value(0.2), TX(17070)})})); t277542.next();) { const Value t277543 = listOf(t277542.now()); Value b_111891 = element(t277543, 0.0); Value c2_111892 = element(t277543, 1.0);
{
(void)({ const Value t277544 = p2_111888; ({ const Value t277545[] = {Value((num(b_111891) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_111892, G.INK21_5868, Value(0.02)}; invoke(t277544, NM(158), SITE(184547), t277545, uint32_t(7)); }); });
(void)({ const Value t277546 = p2_111888; ({ const Value t277547[] = {listed({listed({b_111891, Value(0.68)}), listed({add(b_111891, Value(0.03)), Value(0.44)}), listed({add(b_111891, Value(0.12)), Value(0.4)})}), TX(5275), Value(0.022)}; invoke(t277546, NM(285), SITE(184548), t277547, uint32_t(3)); }); });
}
}
(void)({ const Value t277548 = p2_111888; ({ const Value t277549[] = {Value(0.0), Value(1.84), Value(0.16), TX(17485), G.INK21_5868}; invoke(t277548, NM(143), SITE(184549), t277549, uint32_t(5)); }); });
(void)({ const Value t277550 = p2_111888; ({ const Value t277551[] = {Value(toStr(n3_111886)), Value(0.0), Value(1.76), Value(0.2), TX(17070)}; invoke(t277550, NM(153), SITE(184550), t277551, uint32_t(5)); }); });
return undefined;
}
// trailer 174977
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111973 = c[0]; 
bool big3_111974 = less(({ const Value t277766[] = {get(q2_111973, NM(2772), SITE(184640))}; call(G.long3_5880, undefined, t277766, uint32_t(1)); }), Value(7.0), 1); double T5_111975 = (big3_111974 ? 1.1 : 3.3); double V5_111976 = (big3_111974 ? 3.5 : 6.95); double C6_111977 = (big3_111974 ? 0.0 : 1.0);
return made(SHAPE(2802), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_111974 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7108), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4793), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1844), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4793), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w21118, "back", 3, {}, 2)), Value(function(w21119, "live", 2, {Value(T5_111975), Value(C6_111977), q2_111973, Value(big3_111974), Value(V5_111976)}, 2)), Value(function(w21122, "over", 2, {Value(V5_111976)}, 2))});
}
// function 175760
Value w21244(const Call& c) { (void)c;   const double u_112292 = num(c.fn->held_()[0]); const Value k_112291 = c.fn->held_()[1];  Value x_112293 = c[0]; Value m3_112294 = c[1]; 
{ double i_112295 = 0.0;
for (; (i_112295 < 5.0); (i_112295 = (i_112295 + 1.0))) {
{
double v_112296 = (u_112292 - (i_112295 * 0.05));
if ((v_112296 > 0.0)) {
(void)({ double t278716 = ((-(0.12 + ((v_112296 * 1.0) * num(k_112291)))) * num(m3_112294)); double t278717 = ((-((0.1 * i_112295) + ((0.7 * v_112296) * v_112296))) * num(m3_112294)); double t278718 = (((0.06 + (0.24 * v_112296)) * num(k_112291)) * num(m3_112294)); Value t278719 = listed({Value(222.0), Value(224.0), Value(222.0)}); f69(x_112293, Value(t278716), Value(t278717), t278718, t278719, Value(((0.7 * (1.0 - u_112292)) * Jmin(1.0, (v_112296 * 9.0)))), Value(i_112295)); });
}
}
} }
return undefined;
}
// function 176678
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112728 = c[0]; 
return ({ const Value t279722[] = {p2_112728}; call(G.bench_1796, undefined, t279722, uint32_t(1)); });
}
// function 176869
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112816 = c[0]; 
(void)({ const Value t279946 = p2_112816; ({ const Value t279947[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17854), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t279946, NM(158), SITE(185649), t279947, uint32_t(8)); }); });
{ double i_112817 = 0.0;
for (; (i_112817 < 14.0); (i_112817 = (i_112817 + 1.0))) {
(void)({ const Value t279949 = p2_112816; ({ const Value t279950[] = {listed({listed({Value(0.01), Value((0.285 - (i_112817 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_112817 * 0.02)))})}), TX(17855), Value(0.0008)}; invoke(t279949, NM(204), SITE(185650), t279950, uint32_t(3)); }); });
} }
(void)({ const Value t279951 = p2_112816; ({ const Value t279952[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17856), Value(0.001)}; invoke(t279951, NM(204), SITE(185651), t279952, uint32_t(3)); }); });
for (Walk t279953(listed({Value(0.1), Value(0.2)})); t279953.next();) { Value a2_112818 = t279953.now();
(void)({ const Value t279954 = p2_112816; ({ const Value t279955[] = {listed({listed({a2_112818, Value(0.0)}), listed({a2_112818, Value(0.32)})}), TX(17857), Value(0.0016)}; invoke(t279954, NM(204), SITE(185652), t279955, uint32_t(3)); }); });
}
(void)({ const Value t279956 = p2_112816; ({ const Value t279957[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17857), Value(0.0016)}; invoke(t279956, NM(204), SITE(185653), t279957, uint32_t(3)); }); });
(void)({ const Value t279958[] = {p2_112816, TX(17858), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5967, undefined, t279958, uint32_t(5)); });
(void)({ const Value t279959[] = {p2_112816, TX(17859), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5967, undefined, t279959, uint32_t(5)); });
(void)({ const Value t279960[] = {p2_112816, TX(17860), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5967, undefined, t279960, uint32_t(5)); });
(void)({ const Value t279961[] = {p2_112816, TX(17861), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5967, undefined, t279961, uint32_t(5)); });
(void)({ const Value t279962[] = {p2_112816, TX(17862), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5967, undefined, t279962, uint32_t(5)); });
(void)({ const Value t279963[] = {p2_112816, TX(17863), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5967, undefined, t279963, uint32_t(5)); });
(void)({ const Value t279964 = p2_112816; ({ const Value t279965[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17864), Value(0.003)}; invoke(t279964, NM(204), SITE(185654), t279965, uint32_t(3)); }); });
(void)({ const Value t279966 = p2_112816; ({ const Value t279967[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17864), Value(0.003)}; invoke(t279966, NM(204), SITE(185655), t279967, uint32_t(3)); }); });
return undefined;
}
// live 177528
Value w21514(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113069 = c.fn->held_()[0];  Value p_113074 = c[0]; Value t_113075 = c[1]; Value q3_113076 = c[2]; 
Value run9_113077 = ({ const Value t280855 = q3_113076; ({ const Value t280856[] = {TX(2596)}; invoke(t280855, NM(2373), SITE(186023), t280856, uint32_t(1)); }); });
if (less(run9_113077, Value(0.0), 3)) {
{
double x_113078 = (truthy(get(q3_113076, NM(553), SITE(186024))) ? 4.9 : ((11.0 * num(({ const Value t280857[] = {Value((num(run9_113077) / 2.6))}; call(G.clamp53_5924, undefined, t280857, uint32_t(1)); }))) - 2.0));
(void)({ const Value t280858[] = {p_113074, made(SHAPE(1087), {Value(6.0), Value(2.0)}), Value(x_113078), Value(1.0), made(SHAPE(2899), {Value((x_113078 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5882, undefined, t280858, uint32_t(6)); });
(void)({ const Value t280859 = p_113074; ({ const Value t280860[] = {Value((x_113078 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t280859, NM(240), SITE(186025), t280860, uint32_t(6)); }); });
}
}
if (equal(e_113069, TX(3035))) {
{
(void)({ const Value t280861 = q3_113076; ({ const Value t280862[] = {p_113074, t_113075, TX(2528), Value(5.0), made(SHAPE(1082), {TX(1056), Value(1.0)})}; invoke(t280861, NM(2055), SITE(186026), t280862, uint32_t(5)); }); });
(void)({ const Value t280863 = q3_113076; ({ const Value t280864[] = {p_113074, t_113075, TX(2527), Value(5.75), made(SHAPE(1669), {Value((-1.0)), TX(998), TX(949)})}; invoke(t280863, NM(2055), SITE(186027), t280864, uint32_t(5)); }); });
(void)({ const Value t280865 = q3_113076; ({ const Value t280866[] = {p_113074, t_113075, TX(14581), Value(6.45), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280865, NM(2055), SITE(186028), t280866, uint32_t(5)); }); });
(void)({ const Value t280867 = q3_113076; ({ const Value t280868[] = {p_113074, t_113075, TX(15261), Value(1.3), made(SHAPE(578), {TX(1086)})}; invoke(t280867, NM(2055), SITE(186029), t280868, uint32_t(5)); }); });
}
} else {
if (equal(e_113069, TX(2470))) {
{
(void)({ const Value t280869 = p_113074; ({ const Value t280870[] = {Value(5.2), Value(0.0), Value(function(w21515, "", 1, {}, 2))}; invoke(t280869, NM(458), SITE(186030), t280870, uint32_t(3)); }); });
(void)({ const Value t280871 = q3_113076; ({ const Value t280872[] = {p_113074, t_113075, TX(2528), Value(4.98), made(SHAPE(2900), {Value(1.0), TX(1341), TX(949), Value(1.0), Value((-1.0))})}; invoke(t280871, NM(2055), SITE(186031), t280872, uint32_t(5)); }); });
(void)({ const Value t280873 = q3_113076; ({ const Value t280874[] = {p_113074, t_113075, TX(2848), Value(5.4), made(SHAPE(2901), {Value(1.0), TX(1197), Value(1.0)})}; invoke(t280873, NM(2055), SITE(186032), t280874, uint32_t(5)); }); });
(void)({ const Value t280875 = q3_113076; ({ const Value t280876[] = {p_113074, t_113075, TX(2527), Value(6.45), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280875, NM(2055), SITE(186033), t280876, uint32_t(5)); }); });
(void)({ const Value t280877 = q3_113076; ({ const Value t280878[] = {p_113074, t_113075, TX(14581), Value(7.1), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280877, NM(2055), SITE(186034), t280878, uint32_t(5)); }); });
}
} else {
{
if (equal(e_113069, TX(3036))) {
(void)({ const Value t280879 = q3_113076; ({ const Value t280880[] = {p_113074, t_113075, TX(2528), Value(4.4), made(SHAPE(1082), {TX(1273), Value(1.0)})}; invoke(t280879, NM(2055), SITE(186035), t280880, uint32_t(5)); }); });
}
(void)({ const Value t280881[] = {p_113074, G.BERTS_5963, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14581), ({ Obj* t280882 = object(2); t280882->put(NM(153), t_113075); copyInto(t280882, (truthy(({ const Value t280883 = q3_113076; ({ const Value t280884[] = {TX(14581), t_113075}; invoke(t280883, NM(2357), SITE(186036), t280884, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1342)}) : Value(0.0))); Value{t280882}; })}), listed({Value(0.8), TX(2527), ({ Obj* t280885 = object(2); t280885->put(NM(153), t_113075); copyInto(t280885, (truthy(({ const Value t280886 = q3_113076; ({ const Value t280887[] = {TX(2527), t_113075}; invoke(t280886, NM(2357), SITE(186037), t280887, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1342)}) : Value(0.0))); Value{t280885}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5951, undefined, t280881, uint32_t(6)); });
}
}
}
(void)({ const Value t280888 = q3_113076; ({ const Value t280889[] = {p_113074, t_113075, TX(2526), Value(2.95), made(SHAPE(578), {TX(1086)})}; invoke(t280888, NM(2055), SITE(186038), t280889, uint32_t(5)); }); });
(void)({ const Value t280890 = q3_113076; ({ const Value t280891[] = {p_113074, t_113075, TX(3032), Value(3.75), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t280890, NM(2055), SITE(186039), t280891, uint32_t(5)); }); });
(void)({ const Value t280892 = q3_113076; ({ const Value t280893[] = {p_113074, t_113075, TX(14604), Value(0.55), made(SHAPE(578), {TX(1273)})}; invoke(t280892, NM(2055), SITE(186040), t280893, uint32_t(5)); }); });
return undefined;
}
// pit2 177735
Value w21536(const Call& c) { (void)c;     Value q2_113137 = c[0]; Value s2_113138 = c[1]; 
return Value(({ Value t281063 = get(q2_113137, NM(221), SITE(186112)); (num(t281063) - (0.385 * num(s2_113138))); }));
}
// function 178098
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113412 = c[0]; 
return ({ const Value t281714 = p2_113412; ({ const Value t281715[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18168), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t281714, NM(158), SITE(186419), t281715, uint32_t(8)); }); });
}
// scene 178888
Value w21766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t282902 = listOf(c[0]); Value name_113856 = element(t282902, 1.0); Value t282903 = element(t282902, 2.0); if (t282903.undef()) t282903 = TX(2); Value here3_113857 = t282903; 
(void)({ const Value t282904 = name_113856; set(self, NM(200), t282904, SITE(187226)); t282904; });
(void)({ Value t282908 = get(self, NM(1433), SITE(187231)); ({ const Value t282907 = ({ const Value t282905 = self; ({ const Value t282906[] = {get(self, NM(766), SITE(187227)), name_113856, get(self, NM(1652), SITE(187228)), get(self, NM(54), SITE(187229))}; invoke(t282905, NM(696), SITE(187230), t282906, uint32_t(4)); }); }); set(t282908, NM(586), t282907, SITE(187232)); t282907; }); });
(void)({ Value t282910 = get(get(self, NM(1433), SITE(187233)), NM(248), SITE(187234)); ({ const Value t282909 = add(name_113856, Value(chance())); set(t282910, NM(214), t282909, SITE(187235)); t282909; }); });
(void)({ const Value t282911 = get(self, NM(1433), SITE(187236)); ({ const Value t282912[] = {name_113856, here3_113857}; invoke(t282911, NM(2490), SITE(187237), t282912, uint32_t(2)); }); });
return undefined;
}
// h3 178989
Value w21788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_113887 = c[0]; 
return ({ const Value t283042 = ({ const Value t283039[] = {({ const Value t283040[] = {Value(toStr(({ const Value t283041 = s2_113887; !t283041.none() ? t283041 : TX(2); })))}; call(G.inUnits_5997, undefined, t283040, uint32_t(1)); })}; call(G.perGal_5998, undefined, t283039, uint32_t(1)); }); ({ const Value t283043[] = {regex(TX(13962), "g"), Value(function(w21789, "", 1, {}, 2))}; invoke(t283042, NM(1573), SITE(187394), t283043, uint32_t(2)); }); });
}
// count 179067
Value w21799(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_113894 = c.fn->held_()[0];  Value v_113900 = c[0]; 
Value b_113901 = ({ const Value t283122 = el2_113894; ({ const Value t283123[] = {TX(18330)}; invoke(t283122, NM(2437), SITE(187460), t283123, uint32_t(1)); }); });
if (truthy(b_113901)) {
{
(void)({ const Value t283125 = ({ const Value t283124[] = {v_113900}; call(G.___6000, undefined, t283124, uint32_t(1)); }); set(b_113901, NM(84), t283125, SITE(187461)); t283125; });
(void)({ const Value t283126 = get(b_113901, NM(18), SITE(187462)); ({ const Value t283127[] = {TX(18331), Value(less(v_113900, Value(0.0), 0))}; invoke(t283126, NM(19), SITE(187463), t283127, uint32_t(2)); }); });
}
}
return undefined;
}
// do 179164
Value w21817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113919 = c[0]; 
Value next3_113920 = undefined;
{ try {
(void)(next3_113920 = ({ Arr* t283226 = array(2); t283226->push(get(self, NM(78), SITE(187572))); spread(t283226, a2_113919); const Value t283226r = call(G.act2_7381, undefined, t283226->a, uint32_t(t283226->n)); keep(t283226); t283226r; }));
}
 catch (Thrown& t283225) { (void)t283225; Value e_113925 = t283225.v;
(void)({ const Value t283227 = get(e_113925, NM(2667), SITE(187573)); set(self, NM(1552), t283227, SITE(187574)); t283227; });
return ({ const Value t283228 = self; ({ const Value t283229[] = {Value(true)}; invoke(t283228, NM(334), SITE(187575), t283229, uint32_t(1)); }); });
} }
Value was_113921 = get(self, NM(78), SITE(187576));
(void)({ const Value t283230 = next3_113920; set(self, NM(78), t283230, SITE(187577)); t283230; });
(void)({ const Value t283231 = self; invoke(t283231, NM(35), SITE(187578), nullptr, uint32_t(0)); });
(void)({ const Value t283232 = self; ({ const Value t283233[] = {was_113921}; invoke(t283232, NM(2190), SITE(187579), t283233, uint32_t(1)); }); });
Value show4_113922 = ({ const Value t283234 = get(self, NM(388), SITE(187580)); ({ const Value t283235[] = {a2_113919, was_113921, next3_113920}; invoke(t283234, NM(1995), SITE(187581), t283235, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t283236 = self; ({ const Value t283237[] = {element(a2_113919, 0.0), was_113921, next3_113920, show4_113922}; invoke(t283236, NM(709), SITE(187582), t283237, uint32_t(4)); }); }), SITE(187583)))) {
(void)(show4_113922 = null);
}
(void)({ const Value t283238 = null; set(self, NM(1552), t283238, SITE(187584)); t283238; });
(void)({ const Value t283239 = null; set(self, NM(328), t283239, SITE(187585)); t283239; });
(void)({ const Value t283240 = null; set(self, NM(4155), t283240, SITE(187586)); t283240; });
Value n3_113923 = element(a2_113919, 0.0); double id_113924 = num(element(a2_113919, 1.0));
if (truthy(({ const Value t283241 = listed({TX(4653), TX(4654)}); ({ const Value t283242[] = {n3_113923}; invoke(t283241, NM(306), SITE(187587), t283242, uint32_t(1)); }); }))) {
return ({ const Value t283243 = self; ({ const Value t283244[] = {TX(2964)}; invoke(t283243, NM(4151), SITE(187588), t283244, uint32_t(1)); }); });
}
if (truthy(({ const bool t283246 = equal(n3_113923, TX(3409)); !t283246 ? Value(t283246) : ({ const Value t283245 = self; invoke(t283245, NM(1956), SITE(187589), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t283247 = self; invoke(t283247, NM(1847), SITE(187590), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283251 = (equal(n3_113923, TX(2964)) && !truthy(get(next3_113920, NM(511), SITE(187591)))); !t283251 ? Value(t283251) : ({ Value t283249; t283249 = ({ const Value t283250 = get(next3_113920, NM(2125), SITE(187592)); if (t283250.none()) goto L283248; lengthOf(t283250, SITE(187593)); }); L283248: t283249; }); }))) {
(void)({ const Value t283252 = made(SHAPE(2947), {glue({TX(3724), get(next3_113920, NM(422), SITE(187594)), TX(231), get(next3_113920, NM(1981), SITE(187595)), TX(231), get(next3_113920, NM(137), SITE(187596))}), get(next3_113920, NM(2125), SITE(187597)), get(next3_113920, NM(1981), SITE(187598))}); set(self, NM(4155), t283252, SITE(187599)); t283252; });
}
if (truthy(({ const Value t283253 = listed({TX(4655), TX(2964), TX(15964), TX(3406), TX(2490), TX(4132), TX(3361), TX(2855), TX(3031), TX(16261)}); ({ const Value t283254[] = {n3_113923}; invoke(t283253, NM(306), SITE(187600), t283254, uint32_t(1)); }); }))) {
return ({ const Value t283255 = self; ({ const Value t283256[] = {TX(2964)}; invoke(t283255, NM(4151), SITE(187601), t283256, uint32_t(1)); }); });
}
if ((equal(n3_113923, TX(4651)) && !truthy(({ const Value t283257 = get(next3_113920, NM(1793), SITE(187602)); ({ const Value t283258[] = {Value(function(w21818, "", 1, {Value(id_113924)}, 2))}; invoke(t283257, NM(56), SITE(187603), t283258, uint32_t(1)); }); })))) {
{
(void)({ const Value t283259 = self; ({ const Value t283260[] = {TX(3704)}; invoke(t283259, NM(4151), SITE(187604), t283260, uint32_t(1)); }); });
(void)({ const Value t283263 = get(({ const Value t283261 = get(next3_113920, NM(2114), SITE(187605)); ({ const Value t283262[] = {Value((-1.0))}; invoke(t283261, NM(54), SITE(187606), t283262, uint32_t(1)); }); }), NM(153), SITE(187607)); set(self, NM(1552), t283263, SITE(187608)); t283263; });
return ({ const Value t283264 = self; ({ const Value t283265[] = {Value(true)}; invoke(t283264, NM(334), SITE(187609), t283265, uint32_t(1)); }); });
}
}
if (equal(n3_113923, TX(4651))) {
{
double x_113927 = ({ Value t283270 = get(({ const Value t283266 = get(was_113921, NM(1793), SITE(187610)); ({ const Value t283267[] = {Value(function(w21819, "", 1, {Value(id_113924)}, 2))}; invoke(t283266, NM(381), SITE(187611), t283267, uint32_t(1)); }); }), NM(547), SITE(187612)); (num(t283270) - num(get(({ const Value t283268 = get(next3_113920, NM(1793), SITE(187613)); ({ const Value t283269[] = {Value(function(w21820, "", 1, {Value(id_113924)}, 2))}; invoke(t283268, NM(381), SITE(187614), t283269, uint32_t(1)); }); }), NM(547), SITE(187615)))); });
(void)({ const Value t283272 = ((x_113927 > 0.0) ? glue({({ const Value t283271[] = {Value(x_113927)}; call(G.___6000, undefined, t283271, uint32_t(1)); }), TX(18336)}) : TX(18337)); set(self, NM(1552), t283272, SITE(187616)); t283272; });
}
}
if ((equal(n3_113923, TX(14496)) && ({ Value t283273 = lengthOf(get(next3_113920, NM(2014), SITE(187617)), SITE(187618)); less(t283273, lengthOf(get(was_113921, NM(2014), SITE(187619)), SITE(187620)), 0); }))) {
{
(void)({ const Value t283274 = self; ({ const Value t283275[] = {TX(2964)}; invoke(t283274, NM(4151), SITE(187621), t283275, uint32_t(1)); }); });
(void)({ const Value t283278 = get(({ const Value t283276 = get(next3_113920, NM(2114), SITE(187622)); ({ const Value t283277[] = {Value((-1.0))}; invoke(t283276, NM(54), SITE(187623), t283277, uint32_t(1)); }); }), NM(153), SITE(187624)); set(self, NM(1552), t283278, SITE(187625)); t283278; });
return ({ const Value t283279 = self; ({ const Value t283280[] = {Value(true)}; invoke(t283279, NM(334), SITE(187626), t283280, uint32_t(1)); }); });
}
}
if ((((equal(n3_113923, TX(2927)) || equal(n3_113923, TX(2894))) || equal(n3_113923, TX(191))) || equal(n3_113923, TX(42)))) {
(void)({ const Value t283281 = listed({TX(1441), Value(toStr(Value(id_113924)))}); set(self, NM(54), t283281, SITE(187627)); t283281; });
}
if (equal(n3_113923, TX(1441))) {
(void)({ const Value t283282 = listed({TX(1441), glue({Value(id_113924), TX(129), element(a2_113919, 2.0)})}); set(self, NM(54), t283282, SITE(187628)); t283282; });
}
if (truthy(({ const bool t283283 = equal(n3_113923, TX(1197)); !t283283 ? Value(t283283) : get(next3_113920, NM(594), SITE(187629)); }))) {
{
(void)({ const Value t283284 = listed({TX(2964)}); set(self, NM(54), t283284, SITE(187630)); t283284; });
}
}
if (truthy(({ const Value t283295 = ({ const Value t283293 = ({ const Value t283285 = listed({TX(210), TX(2458), TX(2805), TX(951), TX(2937), TX(1090), TX(2909), TX(1441), TX(2927), TX(191), TX(42), TX(2894), TX(3026), TX(64), TX(2976)}); ({ const Value t283286[] = {n3_113923}; invoke(t283285, NM(306), SITE(187631), t283286, uint32_t(1)); }); }); truthy(t283293) ? t283293 : ({ const bool t283292 = (equal(n3_113923, TX(1197)) && !truthy(get(next3_113920, NM(594), SITE(187632)))); !t283292 ? Value(t283292) : ({ const Value t283287 = regex(TX(18338), ""); ({ const Value t283288[] = {({ Value t283290; t283290 = ({ const Value t283291 = get(was_113921, NM(594), SITE(187633)); if (t283291.none()) goto L283289; get(t283291, NM(164), SITE(187634)); }); L283289: t283290; })}; invoke(t283287, NM(231), SITE(187635), t283288, uint32_t(1)); }); }); }); }); !truthy(t283295) ? t283295 : Value(({ Value t283294 = lengthOf(get(next3_113920, NM(2114), SITE(187636)), SITE(187637)); less(t283294, lengthOf(get(was_113921, NM(2114), SITE(187638)), SITE(187639)), 1); })); }))) {
(void)({ const Value t283298 = get(({ const Value t283296 = get(next3_113920, NM(2114), SITE(187640)); ({ const Value t283297[] = {Value((-1.0))}; invoke(t283296, NM(54), SITE(187641), t283297, uint32_t(1)); }); }), NM(153), SITE(187642)); set(self, NM(1552), t283298, SITE(187643)); t283298; });
} else {
if (equal(n3_113923, TX(210))) {
(void)({ const Value t283299 = TX(18339); set(self, NM(1552), t283299, SITE(187644)); t283299; });
}
}
if ((equal(n3_113923, TX(1197)) && equal(({ Value t283301; t283301 = ({ const Value t283302 = get(was_113921, NM(594), SITE(187645)); if (t283302.none()) goto L283300; get(t283302, NM(164), SITE(187646)); }); L283300: t283301; }), TX(2854)))) {
(void)({ const Value t283309 = ({ const Value t283307 = ({ const Value t283305 = ({ const Value t283303 = get(next3_113920, NM(2114), SITE(187647)); ({ const Value t283304[] = {lengthOf(get(was_113921, NM(2114), SITE(187648)), SITE(187649))}; invoke(t283303, NM(232), SITE(187650), t283304, uint32_t(1)); }); }); ({ const Value t283306[] = {Value(function(w21821, "", 1, {}, 2))}; invoke(t283305, NM(16), SITE(187651), t283306, uint32_t(1)); }); }); ({ const Value t283308[] = {TX(231)}; invoke(t283307, NM(17), SITE(187652), t283308, uint32_t(1)); }); }); set(self, NM(1552), t283309, SITE(187653)); t283309; });
}
if (equal(n3_113923, TX(16294))) {
(void)({ const Value t283310 = TX(18340); set(self, NM(1552), t283310, SITE(187654)); t283310; });
}
if (equal(n3_113923, TX(1090))) {
(void)({ const Value t283311 = listed({TX(223), Value(toStr(Value(id_113924)))}); set(self, NM(54), t283311, SITE(187655)); t283311; });
}
(void)({ const Value t283312 = self; ({ const Value t283313[] = {Value(!equal(n3_113923, TX(1090)))}; invoke(t283312, NM(334), SITE(187656), t283313, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(388), SITE(187657)), NM(113), SITE(187658)), NM(1933), SITE(187659)))) {
(void)({ Value t283315; t283315 = ({ const Value t283316 = show4_113922; if (t283316.none()) goto L283314; call(t283316, undefined, nullptr, uint32_t(0)); }); L283314: t283315; });
}
return undefined;
}
// function 179448
Value w21855(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113984 = c.fn->held_()[0];  Value q2_114001 = c[0]; 
return ({ const Value t283700 = ({ Value t283699 = get(e_113984, NM(82), SITE(188145)); add(t283699, get(e_113984, NM(39), SITE(188146))); }); ({ const Value t283701[] = {get(element(G.RIVALS_5123, q2_114001), NM(146), SITE(188147))}; invoke(t283700, NM(306), SITE(188148), t283701, uint32_t(1)); }); });
}
// function 179677
Value w21973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114267 = c[0]; 
return ({ const Value t284506 = self; ({ const Value t284507[] = {c2_114267}; invoke(t284506, NM(1417), SITE(188948), t284507, uint32_t(1)); }); });
}
// function 179914
Value w22014(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180687
Value w22075(const Call& c) { (void)c;   Box* id_114424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_114422 = c.fn->held_()[1]; const Value n3_114436 = c.fn->held_()[2]; Box* gone2_114426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_114423 = c.fn->held_()[4]; const Value el2_114419 = c.fn->held_()[5]; const Value up6_114421 = c.fn->held_()[6];  Value e_114437 = c[0]; 
if (({ Value t285311 = get(e_114437, NM(2425), SITE(189686)); equal(t285311, id_114424->v); })) {
{
if (truthy(({ const Value t285314 = ({ const Value t285313 = ({ const Value t285312 = out10_114422; !truthy(t285312) ? t285312 : Value(equal(n3_114436, TX(4879))); }); !truthy(t285313) ? t285313 : Value(!truthy(gone2_114426->v)); }); !truthy(t285314) ? t285314 : call(can5_114423, undefined, nullptr, uint32_t(0)); }))) {
(void)f22071(true, gone2_114426, el2_114419, out10_114422);
}
(void)(id_114424->v = null);
(void)({ const Value t285315 = get(el2_114419, NM(18), SITE(189687)); ({ const Value t285316[] = {TX(3030)}; invoke(t285315, NM(2444), SITE(189688), t285316, uint32_t(1)); }); });
if (!truthy(gone2_114426->v)) {
(void)({ Value t285318; t285318 = ({ const Value t285319 = up6_114421; if (t285319.none()) goto L285317; call(t285319, undefined, nullptr, uint32_t(0)); }); L285317: t285318; });
}
}
}
return undefined;
}
// keyUp 181090
Value w22128(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6171)) {
{
(void)({ const Value t285612[] = {G.keyT_6171}; call(global(NM(1250), SITE(189998)), undefined, t285612, uint32_t(1)); });
(void)(G.keyT_6171 = Value(0.0));
if (equal(G.keyIs_6172, TX(2822))) {
if (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t285613[] = {Value(true)}; call(G.crank6_6185, undefined, t285613, uint32_t(1)); });
 } else { (void)({ const Value t285614[] = {Value(false)}; call(G.power_6177, undefined, t285614, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6172, TX(3306))) {
(void)({ const Value t285615[] = {TX(18697), TX(2), Value(1500.0)}; call(G.say4_7562, undefined, t285615, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t285616 = G.cranking_6184; !truthy(t285616) ? t285616 : Value(!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t285617[] = {Value(false)}; call(G.crank6_6185, undefined, t285617, uint32_t(1)); });
if (((equal(G.keyIs_6172, TX(2822)) && ({ double t285620 = ({ Value t285619 = ({ const Value t285618 = global(NM(576), SITE(189999)); invoke(t285618, NM(577), SITE(190000), nullptr, uint32_t(0)); }); (num(t285619) - num(G.keyAt_6173)); }); (t285620 < G.TAP2_6170); })) && !less(get(get(G.host3_6020, NM(577), SITE(190001)), NM(2391), SITE(190002)), Value(0.0), 1))) {
(void)({ const Value t285621[] = {Value(false)}; call(G.power_6177, undefined, t285621, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6172 = TX(2));
return undefined;
}
// aUp 181124
Value w22133(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6178 == 1.0)) {
(void)({ const Value t285640 = G.host3_6020; ({ const Value t285641[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(0.0)})}; invoke(t285640, NM(2387), SITE(190026), t285641, uint32_t(2)); }); });
}
if ((G.holdA_6178 == 5.0)) {
(void)call(G.handUp_6147, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6178 = 0.0);
return undefined;
}
// function 181803
Value w22323(const Call& c) { (void)c;   const Value base10_114741 = c.fn->held_()[0];  const Value t286604 = listOf(c[0]); Value a2_114742 = element(t286604, 0.0); Value q2_114743 = element(t286604, 1.0); 
return Value(!equal(q2_114743, element(base10_114741, a2_114742)));
}
// rules 181820
Value w22328(const Call& c) { Globals& G = *now_; (void)c;      
return f6416(get(G.S36_6039, NM(449), SITE(190885)), Value(true));
}
// controls 181860
Value w22335(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286653[] = {made(SHAPE(2987), {({ Obj* t286654 = object(2); copyInto(t286654, G.CONTROLS_6037); copyInto(t286654, ({ const Value t286655[] = {get(G.S36_6039, NM(2427), SITE(190906)), G.ELSE2_6313}; call(G.only_6314, undefined, t286655, uint32_t(2)); })); Value{t286654}; })})}; call(G.put6_6308, undefined, t286653, uint32_t(1)); });
(void)({ const Value t286656 = G.store4_4778; ({ const Value t286657[] = {TX(102), Value(object())}; invoke(t286656, NM(200), SITE(190907), t286657, uint32_t(2)); }); });
(void)f6437();
(void)f6418();
return undefined;
}
// function 182166
Value w22378(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_6317 = Value(0.0));
if (truthy(({ const Value t287033 = G.sheet9_6243; !truthy(t287033) ? t287033 : Value(!equal(G.sheet9_6243, TX(3046))); }))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// tank 182317
Value w22396(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_6039, NM(1072), SITE(191272)), NM(548), SITE(191273)), NM(251), SITE(191274));
}
// function 182595
Value w22492(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6353, undefined, nullptr, uint32_t(0))) ? ({ const Value t287328[] = {Value(1.0)}; call(G.next2_6204, undefined, t287328, uint32_t(1)); }) : ({ const bool t287329 = equal(get(G.S36_6039, NM(348), SITE(191464)), TX(2859)); !t287329 ? Value(t287329) : call(G.togDemo_6228, undefined, nullptr, uint32_t(0)); }));
}
// wake4 182856
Value w22515(const Call& c) { Globals& G = *now_; (void)c;     Value t_114908 = c[0]; 
return (less(get(t_114908, NM(1442), SITE(191613)), Value((-2.0)), 0) ? TX(5070) : ((less(get(t_114908, NM(2447), SITE(191611)), Value(0.0), 2) && equal(get(G.S36_6039, NM(1158), SITE(191612)), TX(2859))) ? (less(get(t_114908, NM(1907), SITE(191598)), Value(2.0), 0) ? TX(14396) : G.DRY4_6377) : (truthy(({ const bool t287470 = less(get(t_114908, NM(1907), SITE(191610)), Value(8.0), 1); !t287470 ? Value(t287470) : call(G.live2_6129, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_114908, NM(1434), SITE(191600)), Value(0.0), 1) ? (less(get(t_114908, NM(38), SITE(191599)), Value(0.0), 1) ? TX(19227) : TX(19228)) : TX(19229)) : (truthy(({ const Value t287469 = ({ const Value t287467 = ({ const Value t287466 = call(G.easy_6195, undefined, nullptr, uint32_t(0)); !truthy(t287466) ? t287466 : Value(!less(get(t_114908, NM(2460), SITE(191607)), Value(0.0), 1)); }); !truthy(t287467) ? t287467 : Value(less(get(t_114908, NM(2447), SITE(191608)), Value(0.0), 1)); }); !truthy(t287469) ? t287469 : Value(!truthy(({ const Value t287468[] = {get(t_114908, NM(38), SITE(191609))}; call(G.stuckIn_6376, undefined, t287468, uint32_t(1)); }))); })) ? (truthy(({ const Value t287463 = call(G.live2_6129, undefined, nullptr, uint32_t(0)); !truthy(t287463) ? t287463 : Value(less(get(t_114908, NM(1434), SITE(191601)), Value(0.0), 1)); })) ? TX(19230) : TX(19231)) : (!less(get(t_114908, NM(1434), SITE(191606)), Value(0.0), 1) ? (truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0))) ? TX(19232) : TX(19233)) : (less(get(t_114908, NM(2447), SITE(191605)), Value(0.0), 2) ? TX(19234) : ({ const Value t287465 = ({ const Value t287464[] = {get(t_114908, NM(38), SITE(191602))}; call(G.stuckIn_6376, undefined, t287464, uint32_t(1)); }); truthy(t287465) ? t287465 : (less(get(t_114908, NM(2460), SITE(191604)), Value(0.0), 1) ? (less(get(t_114908, NM(2392), SITE(191603)), Value(45.0), 0) ? TX(19235) : TX(19236)) : TX(19237)); })))))));
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f8, "clocks.js:202 ringed"},
{(const void*)f81, "shadows.js:34 lies"},
{(const void*)w138, "mould.js:44 function"},
{(const void*)f142, "germanykit.js:7 col"}, {(const void*)w142, "germanykit.js:7 col"},
{(const void*)w169, "germanykit.js:37 text"},
{(const void*)f262, "alpsview.js:113 P15"},
{(const void*)f294, "germanyland.js:84 X"}, {(const void*)w294, "germanyland.js:84 X"},
{(const void*)w459, "road.js:201 function"},
{(const void*)w508, "loads.js:61 function"},
{(const void*)w590, "carart.js:1236 bezierCurveTo"},
{(const void*)w595, "carart.js:1237 function"},
{(const void*)w610, "carart.js:1297 function"},
{(const void*)w744, "roadsolid.js:22 function"},
{(const void*)f911, "fauna.js:187 trace_"},
{(const void*)w916, "fauna.js:193 function"},
{(const void*)w1070, "roadstop.js:34 see"},
{(const void*)f1094, "roadstop.js:192 filler"},
{(const void*)w1133, "restplace.js:53 function"},
{(const void*)g1279, "stationlocal.js:126 function"}, {(const void*)w1279, "stationlocal.js:126 function"},
{(const void*)g1291, "stationlocal.js:128 function"}, {(const void*)w1291, "stationlocal.js:128 function"},
{(const void*)g1308, "stationlocal.js:140 function"}, {(const void*)w1308, "stationlocal.js:140 function"},
{(const void*)w1325, "stationlocal.js:151 function"},
{(const void*)f1359, "stationwild.js:14 wild"},
{(const void*)g1382, "stationwild.js:22 function"}, {(const void*)w1382, "stationwild.js:22 function"},
{(const void*)g1511, "stationrest.js:47 function"}, {(const void*)w1511, "stationrest.js:47 function"},
{(const void*)g1544, "stationrest.js:61 function"}, {(const void*)w1544, "stationrest.js:61 function"},
{(const void*)w1549, "stationrest.js:63 function"},
{(const void*)g1667, "stationmoon.js:18 function"}, {(const void*)w1667, "stationmoon.js:18 function"},
{(const void*)g1690, "stationmoon.js:29 function"}, {(const void*)w1690, "stationmoon.js:29 function"},
{(const void*)f1752, "stationlife.js:243 leash"},
{(const void*)w1771, "africabeasts.js:106 function"},
{(const void*)w1799, "cloudpaint.js:100 function"},
{(const void*)w1837, "weather.js:56 function"},
{(const void*)f1855, "drift.js:13 here3"},
{(const void*)f1865, "shopwrecks.js:14 star"}, {(const void*)w1865, "shopwrecks.js:14 star"},
{(const void*)f1874, "shopwrecks.js:35 cyl2"},
{(const void*)w2023, "roadpaint.js:88 function"},
{(const void*)f2041, "light.js:55 light2"},
{(const void*)f2100, "roadview.js:357 wallOf"},
{(const void*)f2145, "roadview.js:415 to2"},
{(const void*)w2163, "roadview.js:441 function"},
{(const void*)f2195, "roadview.js:506 see3"},
{(const void*)f2253, "roadview.js:598 h5"},
{(const void*)f2348, "roadview.js:807 skip"},
{(const void*)f2388, "roadview.js:215 still_"}, {(const void*)w2388, "roadview.js:215 still_"},
{(const void*)w2540, "alpsland.js:86 function"},
{(const void*)f2587, "nevadaview.js:308 block2"},
{(const void*)f2588, "nevadaview.js:309 h4"},
{(const void*)w2600, "nevadaview.js:322 Y"},
{(const void*)w2619, "nevadaland.js:55 function"},
{(const void*)w2849, "africamarket.js:90 function"},
{(const void*)f2851, "asiaview.js:88 paddies"},
{(const void*)w2912, "asiaview.js:175 function"},
{(const void*)f2935, "asiaplaces.js:41 dome3"},
{(const void*)w3109, "floridaplaces.js:74 function"},
{(const void*)w3126, "floridaplaces.js:118 function"},
{(const void*)f3153, "moonlock.js:42 stop2"},
{(const void*)f3211, "mooncity.js:52 tube5"},
{(const void*)w3247, "mooncity.js:107 function"},
{(const void*)w3368, "mooncity.js:231 function"},
{(const void*)f3441, "moonlockview.js:107 folk"},
{(const void*)f3443, "moonlockview.js:107 r"},
{(const void*)f3503, "dreamview.js:100 rocket"},
{(const void*)f3562, "japantokyo.js:12 street5"},
{(const void*)f3589, "japantokyo.js:81 baybridge"},
{(const void*)w3596, "japantokyo.js:97 function"},
{(const void*)f3608, "japantokyo.js:135 flats_"}, {(const void*)w3608, "japantokyo.js:135 flats_"},
{(const void*)f3674, "japantokyo.js:222 dome2"},
{(const void*)f3834, "coarse.js:86 land2"},
{(const void*)w4059, "portal.js:33 at15"},
{(const void*)f4066, "portal.js:40 back5"},
{(const void*)f4102, "borewall.js:49 M7"},
{(const void*)w4165, "sites.js:335 function"},
{(const void*)w4171, "sites.js:342 function"},
{(const void*)w4353, "form3.js:133 function"},
{(const void*)f4374, "form3.js:171 hold2"},
{(const void*)w4424, "houses.js:23 sheet"},
{(const void*)f4426, "houses.js:27 at15"}, {(const void*)w4426, "houses.js:27 at15"},
{(const void*)f4456, "houses.js:56 U2"},
{(const void*)f4581, "lines.js:7 Y"},
{(const void*)f4691, "skin.js:26 l"},
{(const void*)w4749, "solid.js:37 function"},
{(const void*)f4752, "solid.js:42 up6"},
{(const void*)w4808, "solid.js:76 function"},
{(const void*)f4951, "traffic.js:518 stripes22"},
{(const void*)f5013, "pools.js:6 pools3"},
{(const void*)w5155, "echo.js:11 function"},
{(const void*)w5186, "builder.js:89 function"},
{(const void*)w5192, "builder.js:104 function"},
{(const void*)w5198, "builder.js:113 function"},
{(const void*)f5305, "story.js:577 known5"}, {(const void*)w5305, "story.js:577 known5"},
{(const void*)w5473, "career.js:747 function"},
{(const void*)f5481, "career.js:767 settle2"},
{(const void*)w5713, "shopunder.js:49 view"},
{(const void*)w5816, "shopdrive.js:40 function"},
{(const void*)w5860, "shophome.js:56 function"},
{(const void*)w5880, "shophome.js:64 function"},
{(const void*)w5881, "shophome.js:64 function"},
{(const void*)w5886, "shophome.js:67 function"},
{(const void*)w5920, "shopshed.js:26 function"},
{(const void*)w6036, "shopshed.js:254 fx"},
{(const void*)w6251, "shopdeal.js:66 at"},
{(const void*)f6261, "shopdeal.js:87 dx"},
{(const void*)f6336, "tin.js:18 planOf"},
{(const void*)f6389, "main.js:107 keepBest"},
{(const void*)w6425, "main.js:506 function"},
{(const void*)w6524, "draw.js:88 evened"},
{(const void*)w6619, "draw.js:261 worn4"},
{(const void*)w6624, "draw.js:281 draw"},
{(const void*)f6741, "dials2.js:152 cut3"},
{(const void*)w6899, "dials.js:77 disc"},
{(const void*)w7048, "dials.js:369 arc"},
{(const void*)w7068, "dials.js:396 live"},
{(const void*)w7100, "dials.js:425 function"},
{(const void*)w7103, "dials.js:427 cell"},
{(const void*)w7154, "dials.js:537 dim15"},
{(const void*)w7272, "clocks.js:234 function"},
{(const void*)w7328, "report.js:16 function"},
{(const void*)w7440, "motion.js:116 near"},
{(const void*)w7462, "peoples.js:19 kh"},
{(const void*)w7598, "water.js:72 ground"},
{(const void*)w7745, "germanydom.js:101 warm2"},
{(const void*)f7853, "germanystation.js:97 on13"},
{(const void*)w7892, "alpsview.js:61 function"},
{(const void*)w8072, "germanyland.js:11 share"},
{(const void*)w8095, "germanyland.js:46 silo"},
{(const void*)w8106, "germanyland.js:57 function"},
{(const void*)w8116, "germanyland.js:68 has"},
{(const void*)w8188, "germanylittles.js:18 kiosk"},
{(const void*)w8195, "germanylittles.js:34 amber"},
{(const void*)w8379, "paint.js:96 first"},
{(const void*)w8447, "carart.js:1336 function"},
{(const void*)w8469, "roadfine.js:26 glazed"},
{(const void*)w8588, "roadfast.js:78 function"},
{(const void*)w8615, "roadclose.js:55 function"},
{(const void*)w8654, "roadroom.js:12 constructor"},
{(const void*)f8793, "traffic.js:94 go4"},
{(const void*)w8827, "massif.js:11 at"},
{(const void*)w8845, "figure.js:22 thumb"},
{(const void*)w8912, "figure.js:90 rake"},
{(const void*)w8914, "figure.js:92 selfie"},
{(const void*)w9053, "roadside.js:77 open"},
{(const void*)w9082, "roadyard.js:48 into"},
{(const void*)w9131, "stationroom.js:52 function"},
{(const void*)f9152, "stationkinds.js:57 part2"},
{(const void*)w9159, "stationkinds.js:90 function"},
{(const void*)w9192, "roadstop.js:92 function"},
{(const void*)w9252, "restplace.js:33 mix32"},
{(const void*)w9305, "stationrest.js:31 function"},
{(const void*)g9355, "stationplays.js:98 function"}, {(const void*)w9355, "stationplays.js:98 function"},
{(const void*)w9447, "stationlife.js:72 view"},
{(const void*)w9461, "stationlife.js:92 half"},
{(const void*)w9487, "stationlife.js:110 function"},
{(const void*)w9490, "stationlife.js:112 function"},
{(const void*)w9497, "stationlife.js:125 function"},
{(const void*)w9520, "stationlife.js:159 start"},
{(const void*)w9527, "stationlife.js:173 vac"},
{(const void*)w9553, "stationlife.js:198 before_"},
{(const void*)w9634, "stationlife.js:263 glass"},
{(const void*)w9711, "roadherd.js:52 function"},
{(const void*)w9734, "shopthings.js:1 ENGINES"},
{(const void*)w9748, "shopthings.js:1 can"},
{(const void*)w9768, "shopthings.js:1 jack"},
{(const void*)w9908, "cloudpaint.js:6 S5"},
{(const void*)w10156, "weatherview.js:48 rainAt"},
{(const void*)w10214, "shopthings.js:16 P22"},
{(const void*)w10257, "shopthings.js:87 silencer"},
{(const void*)w10270, "shopthings.js:103 function"},
{(const void*)w10315, "shopthings.js:140 brick"},
{(const void*)w10343, "shopwrecks.js:77 function"},
{(const void*)w10372, "outside.js:8 fetchOut"},
{(const void*)w10383, "roaddust.js:6 function"},
{(const void*)w10446, "light.js:155 frac3"},
{(const void*)w10488, "roadview.js:93 seaShare"},
{(const void*)w10498, "roadview.js:123 at"},
{(const void*)f10692, "alpsland.js:32 r"},
{(const void*)w10736, "alpsregions.js:37 function"},
{(const void*)w10760, "alpslittles.js:25 washing"},
{(const void*)w10769, "alpslittles.js:40 applecrates"},
{(const void*)w10856, "nevadaview.js:31 saguaro"},
{(const void*)f10895, "nevadaview.js:177 wood4"},
{(const void*)w10898, "nevadaview.js:191 city"},
{(const void*)w10922, "nevadaview.js:236 truckstop"},
{(const void*)f10985, "nevadaview.js:341 mat5"},
{(const void*)w11056, "nevadaland.js:144 typeOf"},
{(const void*)w11104, "nevadacanyon.js:29 function"},
{(const void*)w11209, "nevadasights.js:100 fireview"},
{(const void*)w11229, "nevadasights.js:127 radarhill"},
{(const void*)w11294, "nevadalittles.js:26 car"},
{(const void*)w11614, "africalittles.js:41 function"},
{(const void*)w11628, "africalittles.js:48 leopard"},
{(const void*)w11671, "africalittles.js:83 function"},
{(const void*)w11688, "africaview.js:6 inside5"},
{(const void*)w11764, "africaview.js:74 quivers"},
{(const void*)w11799, "stalls.js:18 function"},
{(const void*)w11800, "stalls.js:18 function"},
{(const void*)f12116, "asiaplaces.js:172 win3"},
{(const void*)w12139, "asiaplaces.js:199 teakhall"},
{(const void*)w12172, "asiaplaces.js:237 toddyman"},
{(const void*)w12176, "asiaplaces.js:241 function"},
{(const void*)f12216, "africaplaces.js:120 X"},
{(const void*)w12234, "africaplaces.js:140 hotsprings"},
{(const void*)w12253, "africaplaces.js:162 squarefire"},
{(const void*)w12278, "africaplaces.js:188 berghouse"},
{(const void*)w12382, "asiabazaar.js:8 sit"},
{(const void*)w12488, "asia.js:59 species"},
{(const void*)w12505, "asia.js:152 function"},
{(const void*)w12534, "floridaview.js:31 liveoak"},
{(const void*)w12598, "floridaview.js:196 whitechapel"},
{(const void*)w12658, "floridaview.js:264 gator"},
{(const void*)w12671, "floridaview.js:279 fruitstand"},
{(const void*)f12683, "floridaview.js:293 S_3"},
{(const void*)w12780, "floridaplaces.js:194 function"},
{(const void*)w12903, "floridacity.js:42 terrace3"},
{(const void*)f12977, "florida.js:152 at15"},
{(const void*)w13074, "moonstamp.js:80 basalt"},
{(const void*)w13088, "moontown.js:16 function"},
{(const void*)w13107, "moontown.js:47 frontOf"},
{(const void*)w13222, "mooncity.js:127 css"},
{(const void*)w13291, "moonlockview.js:118 PY"},
{(const void*)w13304, "moonlockview.js:125 function"},
{(const void*)w13470, "japankit.js:16 maple"},
{(const void*)w13528, "japankit.js:104 function"},
{(const void*)w13548, "japankit.js:189 way"},
{(const void*)w13742, "japanlittles.js:40 rail"},
{(const void*)w13846, "japanlittles.js:149 hoshigaki"},
{(const void*)w13855, "japancars.js:35 room"},
{(const void*)w13919, "japan.js:91 function"},
{(const void*)w14012, "gorge.js:34 young"},
{(const void*)w14128, "rails.js:23 at"},
{(const void*)w14187, "sites.js:25 slope"},
{(const void*)w14274, "sites.js:141 function"},
{(const void*)f14504, "moon.js:97 V5"},
{(const void*)f14507, "moon.js:101 E2"},
{(const void*)w14598, "moon.js:158 function"},
{(const void*)w14607, "moon.js:159 falls"},
{(const void*)w14717, "form3.js:93 pieces2"},
{(const void*)w14750, "meet.js:1 arena"},
{(const void*)w14864, "scene.js:47 left"},
{(const void*)w14897, "scene.js:105 function"},
{(const void*)f15037, "scene.js:262 m3"},
{(const void*)f15092, "scene.js:315 r"},
{(const void*)w15150, "scene.js:396 at15"},
{(const void*)w15282, "traffic.js:11 ov2"},
{(const void*)w15332, "traffic.js:130 nose"},
{(const void*)w15334, "traffic.js:134 face"},
{(const void*)w15390, "traffic.js:252 back"},
{(const void*)w15514, "traffic.js:468 first"},
{(const void*)w15561, "traffic.js:542 head4"},
{(const void*)w15662, "eight.js:12 function"},
{(const void*)w15736, "young.js:5 R"},
{(const void*)w15794, "young.js:310 bonnet"},
{(const void*)w15832, "young.js:643 draw"},
{(const void*)f15887, "street.js:292 g"},
{(const void*)w15979, "icons.js:510 draw"},
{(const void*)w16096, "cars2.js:372 bonnet"},
{(const void*)w16108, "groupc.js:5 function"},
{(const void*)w16360, "herd.js:32 paint"},
{(const void*)w16364, "moonview.js:3 mixc13"},
{(const void*)f16399, "moonview.js:72 quad2"},
{(const void*)w16448, "rubber.js:8 clear"},
{(const void*)w16709, "street.js:5 opener"},
{(const void*)w16810, "cab.js:44 function"},
{(const void*)w16989, "scene.js:488 canopy"},
{(const void*)w17052, "crash.js:9 mix14"},
{(const void*)w17410, "surroundlife.js:7 week"},
{(const void*)w17433, "surroundlife.js:31 function"},
{(const void*)w17478, "surroundlife.js:78 function"},
{(const void*)w17770, "surround.js:165 function"},
{(const void*)w17863, "station.js:37 long"},
{(const void*)w17871, "station.js:37 function"},
{(const void*)w17874, "station.js:44 function"},
{(const void*)w17905, "station.js:127 function"},
{(const void*)f17937, "station.js:162 F7"},
{(const void*)f18029, "announcer.js:62 of3"},
{(const void*)w18084, "announcer.js:104 function"},
{(const void*)w18168, "stage.js:144 function"},
{(const void*)w18180, "stage.js:167 pane"},
{(const void*)w18198, "venue.js:41 ground"},
{(const void*)w18268, "venue.js:128 function"},
{(const void*)f18300, "venue.js:174 r"},
{(const void*)w18339, "roadaid.js:57 rest"},
{(const void*)w18479, "tour.js:254 function"},
{(const void*)w18486, "tour.js:283 function"},
{(const void*)w18539, "hello.js:43 on13"},
{(const void*)f18560, "hello.js:79 stripe"},
{(const void*)w18599, "pad.js:62 menu"},
{(const void*)w18622, "builder.js:10 function"},
{(const void*)w18673, "story.js:110 none"},
{(const void*)w18749, "story.js:252 tease"},
{(const void*)w18865, "story.js:437 log"},
{(const void*)w18939, "career.js:82 a"},
{(const void*)w19024, "career.js:299 hornOf"},
{(const void*)w19026, "career.js:300 function"},
{(const void*)w19090, "career.js:482 function"},
{(const void*)w19185, "career.js:553 function"},
{(const void*)w19188, "career.js:555 haggle"},
{(const void*)w19209, "career.js:569 look"},
{(const void*)w19211, "career.js:569 function"},
{(const void*)w19407, "career.js:1007 function"},
{(const void*)w19427, "career.js:1016 function"},
{(const void*)w19459, "career.js:1038 order"},
{(const void*)w19484, "career.js:1048 function"},
{(const void*)w19688, "shopway.js:22 do"},
{(const void*)w19752, "shopollie.js:31 function"},
{(const void*)w19845, "shopollie.js:177 at"},
{(const void*)w19998, "shophome.js:30 under11"},
{(const void*)w20057, "shophome.js:104 things19"},
{(const void*)w20168, "shopshed.js:80 state"},
{(const void*)w20179, "shopshed.js:94 function"},
{(const void*)w20344, "shoplife.js:35 function"},
{(const void*)w20348, "shoplife.js:36 function"},
{(const void*)w20387, "shoplife.js:48 at"},
{(const void*)w20397, "shoplife.js:55 function"},
{(const void*)g20424, "shopvoice.js:36 load"}, {(const void*)w20424, "shopvoice.js:36 load"},
{(const void*)w20438, "shopvoice.js:68 function"},
{(const void*)w20529, "shop.js:57 function"},
{(const void*)w20682, "shopdeal.js:81 away"},
{(const void*)w20709, "shopbig.js:57 ring5"},
{(const void*)w20823, "firstplaces.js:118 on"},
{(const void*)f20831, "firstplaces.js:122 tone3"},
{(const void*)w20832, "firstplaces.js:122 function"},
{(const void*)w20877, "firstevening.js:46 taken"},
{(const void*)f20908, "firstevening.js:112 at15"},
{(const void*)w20960, "firstevening.js:181 function"},
{(const void*)w21013, "tin.js:84 line"},
{(const void*)w21023, "tin.js:99 function"},
{(const void*)w21101, "weekcard.js:37 function"},
{(const void*)w21117, "weekcard.js:63 trailer"},
{(const void*)w21244, "weekcard.js:161 function"},
{(const void*)w21365, "storyart.js:60 function"},
{(const void*)w21400, "storyart.js:90 function"},
{(const void*)w21514, "storyart.js:141 live"},
{(const void*)w21536, "storyart.js:157 pit2"},
{(const void*)w21619, "storyart.js:195 function"},
{(const void*)w21766, "storyview.js:49 scene"},
{(const void*)w21788, "careerview.js:14 h3"},
{(const void*)w21799, "careerview.js:71 count"},
{(const void*)w21817, "careerview.js:84 do"},
{(const void*)w21855, "careerview.js:141 function"},
{(const void*)w21973, "careerview.js:259 function"},
{(const void*)w22014, "main.js:42 function"},
{(const void*)w22075, "main.js:226 function"},
{(const void*)w22128, "main.js:283 keyUp"},
{(const void*)w22133, "main.js:287 aUp"},
{(const void*)w22323, "main.js:439 function"},
{(const void*)w22328, "main.js:446 rules"},
{(const void*)w22335, "main.js:450 controls"},
{(const void*)w22378, "main.js:489 function"},
{(const void*)w22396, "main.js:515 tank"},
{(const void*)w22492, "main.js:554 function"},
{(const void*)w22515, "main.js:599 wake4"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
