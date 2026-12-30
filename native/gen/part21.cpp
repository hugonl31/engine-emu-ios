#include "game.hpp"
// light 9822
Value f74(Value cast2_7505, Value most_7506) { 
double k_7507 = Jmin(1.0, (num(most_7506) / num(get(cast2_7505, NM(58), SITE(522))))); double x_7508 = (num(get(cast2_7505, NM(7), SITE(523))) * k_7507); double z_7509 = (num(get(cast2_7505, NM(108), SITE(524))) * k_7507); double l_7510 = ({ const double t672 = Jhypot(x_7508, z_7509); truthy(t672) ? t672 : 1.0; });
return made(SHAPE(15), {Value(x_7508), Value(z_7509), Value(l_7510), Value(((-z_7509) / l_7510)), Value((x_7508 / l_7510)), Value(((Jround((std::atan2(x_7508, z_7509) * 20.0)) * 1000.0) + Jround((l_7510 * 4.0))))});
}
// lies 9858
Value f78(Value D9_7542, Value S37_7543, Value o_7544, Value ground5_7545, Value z_7546, Value T4_7547, double m3_7548, Value prof_7549, double near13_7550, double reach7_7551, double k_7552) { Globals& G = *now_; 
Value q2_7553 = ({ const Value t708 = o_7544; Value t707 = get(t708, NM(195), SITE(552)); if (!truthy(t707)) { t707 = Value(object()); set(t708, NM(195), t707, SITE(553)); } t707; }); double high4_7554 = (num(T4_7547) / m3_7548); double ray_7555 = Jhypot(1.0, num(get(D9_7542, NM(183), SITE(554)))); Value es_7556 = ({ const Value t709[] = {Value((num(({ Value t710 = get(S37_7543, NM(188), SITE(555)); add(t710, Value(((num(get(S37_7543, NM(187), SITE(556))) * high4_7554) * ray_7555))); })) * m3_7548))}; call(G.rings_356, undefined, t709, uint32_t(1)); });
if (truthy(({ const Value t724 = ({ const Value t716 = ({ const Value t715 = ({ const Value t714 = ({ const Value t713 = ({ const Value t712 = ({ const Value t711 = get(q2_7553, NM(90), SITE(557)); !truthy(t711) ? t711 : get(G.KEPT_359, NM(101), SITE(558)); }); !truthy(t712) ? t712 : Value(equal(get(q2_7553, NM(196), SITE(559)), es_7556)); }); !truthy(t713) ? t713 : Value(equal(get(q2_7553, NM(190), SITE(560)), prof_7549)); }); !truthy(t714) ? t714 : Value(equal(get(q2_7553, NM(197), SITE(561)), Value(near13_7550))); }); !truthy(t715) ? t715 : Value(equal(get(q2_7553, NM(198), SITE(562)), Value(reach7_7551))); }); !truthy(t716) ? t716 : Value(equal(get(q2_7553, NM(135), SITE(563)), Value(k_7552))); }); !truthy(t724) ? t724 : Value((({ double t723 = (({ double t721 = ({ double t719 = std::fabs(({ Value t717 = get(q2_7553, NM(7), SITE(564)); (num(t717) - num(get(D9_7542, NM(7), SITE(565)))); })); (t719 + std::fabs(({ Value t718 = get(q2_7553, NM(108), SITE(566)); (num(t718) - num(get(D9_7542, NM(108), SITE(567)))); }))); }); (t721 + (std::fabs(({ Value t720 = get(q2_7553, NM(187), SITE(568)); (num(t720) - num(get(S37_7543, NM(187), SITE(569)))); })) * ray_7555)); }) * num(T4_7547)); (t723 + (std::fabs(({ Value t722 = get(q2_7553, NM(188), SITE(570)); (num(t722) - num(get(S37_7543, NM(188), SITE(571)))); })) * m3_7548)); }) < 0.06)); }))) {
return get(q2_7553, NM(90), SITE(572));
}
Value R3_7557 = ({ const Value t725 = es_7556; ({ const Value t726[] = {Value(function(w79, "", 1, {D9_7542, ground5_7545, o_7544, z_7546, Value(high4_7554), prof_7549, Value(near13_7550), Value(reach7_7551), q2_7553, Value(k_7552), S37_7543}, 2))}; invoke(t725, NM(16), SITE(573), t726, uint32_t(1)); }); });
double end_7558 = 1000000000.0;
for (Walk t727(R3_7557); t727.next();) { Value l_7560 = t727.now();
(void)(end_7558 = ({ double t728 = end_7558; Jmin(t728, num(get(l_7560, NM(75), SITE(574)))); }));
}
(void)({ const Value t729 = es_7556; set(q2_7553, NM(196), t729, SITE(575)); t729; });
(void)({ const Value t730 = prof_7549; set(q2_7553, NM(190), t730, SITE(576)); t730; });
(void)({ const double t731 = near13_7550; set(q2_7553, NM(197), Value(t731), SITE(577)); t731; });
(void)({ const double t732 = reach7_7551; set(q2_7553, NM(198), Value(t732), SITE(578)); t732; });
(void)({ const double t733 = k_7552; set(q2_7553, NM(135), Value(t733), SITE(579)); t733; });
(void)({ const Value t734 = get(D9_7542, NM(7), SITE(580)); set(q2_7553, NM(7), t734, SITE(581)); t734; });
(void)({ const Value t735 = get(D9_7542, NM(108), SITE(582)); set(q2_7553, NM(108), t735, SITE(583)); t735; });
(void)({ const Value t736 = get(S37_7543, NM(187), SITE(584)); set(q2_7553, NM(187), t736, SITE(585)); t736; });
(void)({ const Value t737 = get(S37_7543, NM(188), SITE(586)); set(q2_7553, NM(188), t737, SITE(587)); t737; });
return ({ const Value t738 = made(SHAPE(16), {R3_7557, Value(end_7558)}); set(q2_7553, NM(90), t738, SITE(588)); t738; });
}
// function 10557
Value w151(const Call& c) { (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value r_8064 = c.fn->held_()[1]; const Value css12_7916 = c.fn->held_()[2]; const Value q2_8065 = c.fn->held_()[3];  Value g_8074 = c[0]; Value e_8075 = c[1]; 
(void)({ const Value t1395 = c2_7915; invoke(t1395, NM(159), SITE(892), nullptr, uint32_t(0)); });
{ double k_8076 = 0.0;
for (; ({ double t1397 = k_8076; less(Value(t1397), lengthOf(g_8074, SITE(893)), 0); }); (void)(k_8076 = (k_8076 + 2.0))) {
(void)({ const Value t1398 = c2_7915; ({ const Value t1399[] = {element(g_8074, k_8076), element(g_8074, (k_8076 + 1.0)), r_8064, r_8064}; invoke(t1398, NM(214), SITE(894), t1399, uint32_t(4)); }); });
} }
(void)({ const Value t1401 = ({ const Value t1400[] = {q2_8065, Value((num(e_8075) / 20.0))}; call(css12_7916, undefined, t1400, uint32_t(2)); }); set(c2_7915, NM(25), t1401, SITE(895)); t1401; });
(void)({ const Value t1402 = c2_7915; invoke(t1402, NM(161), SITE(896), nullptr, uint32_t(0)); });
return undefined;
}
// function 10751
Value w161(const Call& c) { (void)c;   const Value o_8201 = c.fn->held_()[0];  Value R3_8221 = c[0]; 
return Value((truthy(({ const Value t1768 = o_8201; ({ const Value t1769[] = {R3_8221}; invoke(t1768, NM(57), SITE(1127), t1769, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 18972
Value w300(const Call& c) { (void)c;     Value i_9414 = c[0]; 
return Value(less(get(i_9414, NM(77), SITE(2694)), Value(4000.0), 1));
}
// function 19225
Value w322(const Call& c) { (void)c;   const double a2_9659 = num(c.fn->held_()[0]); const Value b_9660 = c.fn->held_()[1];  Value t_9661 = c[0]; 
return Value((less(Value(a2_9659), element(t_9661, 1.0), 0) && less(b_9660, element(t_9661, 0.0), 1)));
}
// function 29863
Value w774(const Call& c) { (void)c;   const Value c2_12157 = c.fn->held_()[0];  const Value t12567 = listOf(c[0]); Value V3_12215 = element(t12567, 0.0); Value x_12216 = element(t12567, 1.0); Value y_12217 = element(t12567, 2.0); Value e_12218 = c[1]; 
return ({ const Value t12568 = c2_12157; const Value t12569 = element(t12568, (truthy(e_12218) ? TX(102) : TX(103))); ({ const Value t12570[] = {({ const Value t12571 = V3_12215; ({ const Value t12572[] = {x_12216}; invoke(t12571, NM(83), SITE(8045), t12572, uint32_t(1)); }); }), ({ const Value t12573 = V3_12215; ({ const Value t12574[] = {y_12217, x_12216}; invoke(t12573, NM(241), SITE(8046), t12574, uint32_t(2)); }); })}; call(t12569, t12568, t12570, uint32_t(2)); }); });
}
// at14 30864
Value f842(Value X_12594, Value z_12595, Value PX_12571, Value PY_12572, Value world_12567) { 
return listed({({ const Value t13214[] = {X_12594, z_12595}; call(PX_12571, undefined, t13214, uint32_t(2)); }), ({ const Value t13215[] = {({ const Value t13216 = world_12567; ({ const Value t13217[] = {X_12594}; invoke(t13216, NM(40), SITE(8508), t13217, uint32_t(1)); }); }), z_12595}; call(PY_12572, undefined, t13215, uint32_t(2)); })});
}
// stay 30938
Value f853(Value key7_12646, Value z_12647, double x02_12648, Value x12_12649, double up6_12650, Value draw4_12651, double side7_12652, Value box10_12630, Value out10_12631, Value c2_12622, Value K_12620, Value i_12621, Value ink_12629) { if (missing(side7_12652)) side7_12652 = 0.5; 
Value B12_12653 = ({ const Value t13290[] = {z_12647}; call(box10_12630, undefined, t13290, uint32_t(1)); }); double x_12654 = (num(add(Value(x02_12648), x12_12649)) / 2.0); double w_12655 = (((num(x12_12649) - x02_12648) / 2.0) + side7_12652);
if (truthy(({ const Value t13291 = B12_12653; ({ const Value t13292[] = {Value((x02_12648 - side7_12652)), add(x12_12649, Value(side7_12652))}; invoke(t13291, NM(876), SITE(8558), t13292, uint32_t(2)); }); }))) {
(void)({ const Value t13293 = out10_12631; ({ const Value t13294[] = {listed({z_12647, Value(function(w854, "", 0, {c2_12622, K_12620, i_12621, key7_12646, B12_12653, Value(x_12654), Value(w_12655), Value(up6_12650), draw4_12651, ink_12629, z_12647}, 2))})}; invoke(t13293, NM(2), SITE(8559), t13294, uint32_t(1)); }); });
}
return undefined;
}
// local 31399
Value f895(Value P14_12837) { Globals& G = *now_; 
Value E2_12838 = listed({TX(35), TX(42)}); Value EU_12839 = listed({TX(35)}); Value AL_12840 = listed({TX(42)}); Value NV3_12841 = listed({TX(34)}); Value FL_12842 = listed({TX(33)}); Value AS2_12843 = listed({TX(70)}); Value AF_12844 = listed({TX(53)}); Value JP_12845 = listed({TX(653)}); Value MO_12846 = listed({TX(55)});
(void)({ const Value t13705[] = {TX(668), Value(0.0), made(SHAPE(101), {E2_12838, TX(669), Value(4.6), Value(9.0)}), call(G.picnic_1106, undefined, nullptr, uint32_t(0))}; call(P14_12837, undefined, t13705, uint32_t(4)); });
(void)({ const Value t13706[] = {TX(670), Value(0.0), made(SHAPE(102), {E2_12838, listed({TX(669), TX(62)}), Value(2.6)}), ({ const Value t13707[] = {listed({TX(39), TX(671), TX(672)}), listed({listed({TX(346), Value(2.0), Value(3.0), made(SHAPE(103), {TX(623), TX(673), Value((-30.0))})}), listed({TX(674), Value(8.0), Value(14.0), made(SHAPE(104), {TX(623)})}), listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(104), {TX(676)})}), listed({TX(674), Value(6.0), Value(10.0), made(SHAPE(104), {TX(623)})})})}; call(G.steps_1099, undefined, t13707, uint32_t(2)); })}; call(P14_12837, undefined, t13706, uint32_t(4)); });
(void)({ const Value t13708[] = {TX(677), Value(0.0), made(SHAPE(105), {listed({TX(35), TX(42), TX(34), TX(33), TX(70), TX(53), TX(653)}), TX(678), TX(40), Value(3.5), Value(10.0)}), ({ const Value t13709[] = {listed({TX(679), TX(672)}), listed({listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})})})}; call(G.steps_1099, undefined, t13709, uint32_t(2)); })}; call(P14_12837, undefined, t13708, uint32_t(4)); });
(void)({ const Value t13710[] = {TX(683), Value(0.0), made(SHAPE(106), {E2_12838, TX(62)}), ({ const Value t13711[] = {TX(684), listed({listed({TX(675), Value(10.0), Value(20.0), made(SHAPE(107), {TX(683), TX(685)})}), listed({TX(686), Value(1.5), Value(2.0)})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13711, uint32_t(3)); })}; call(P14_12837, undefined, t13710, uint32_t(4)); });
(void)({ const Value t13712[] = {TX(688), Value(0.0), made(SHAPE(109), {E2_12838, TX(62), TX(40)}), ({ const Value t13713[] = {listed({TX(689), TX(679), TX(672)}), listed({listed({TX(675), Value(9.0), Value(16.0), made(SHAPE(107), {TX(690), TX(691)})}), listed({TX(692), Value(1.5), Value(2.0), made(SHAPE(104), {TX(693)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13713, uint32_t(3)); })}; call(P14_12837, undefined, t13712, uint32_t(4)); });
(void)({ const Value t13714[] = {TX(695), Value(1.0), made(SHAPE(102), {({ Arr* t13715 = array(2); spread(t13715, E2_12838); t13715->push(TX(33)); Value{t13715}; }), listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_12837, undefined, t13714, uint32_t(4)); });
(void)({ const Value t13716[] = {TX(696), Value(1.0), made(SHAPE(102), {({ Arr* t13717 = array(2); spread(t13717, E2_12838); t13717->push(TX(53)); Value{t13717}; }), listed({TX(669), TX(678), TX(662)}), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12837, undefined, t13716, uint32_t(4)); });
(void)({ const Value t13718[] = {TX(697), Value(1.0), made(SHAPE(110), {({ Arr* t13719 = array(3); spread(t13719, E2_12838); t13719->push(TX(53)); t13719->push(TX(34)); Value{t13719}; }), listed({TX(678), TX(662)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w898, "", 1, {}, 0))}; call(P14_12837, undefined, t13718, uint32_t(4)); });
(void)({ const Value t13720[] = {TX(698), Value(0.0), made(SHAPE(111), {E2_12838, TX(62), TX(40), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_12837, undefined, t13720, uint32_t(4)); });
(void)({ const Value t13721[] = {TX(313), Value(0.0), made(SHAPE(112), {E2_12838, TX(699), Value(1.0), TX(700)}), Value(function(w907, "", 1, {}, 0))}; call(P14_12837, undefined, t13721, uint32_t(4)); });
(void)({ const Value t13722[] = {TX(701), Value(0.0), made(SHAPE(113), {E2_12838, listed({TX(662), TX(669), TX(678)}), Value(1.0), Value(true)}), Value(function(w908, "", 1, {}, 0))}; call(P14_12837, undefined, t13722, uint32_t(4)); });
(void)({ const Value t13723[] = {TX(702), Value(0.0), made(SHAPE(101), {E2_12838, listed({TX(62), TX(669)}), Value(3.0), Value(14.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_12837, undefined, t13723, uint32_t(4)); });
(void)({ const Value t13724[] = {TX(703), Value(1.0), made(SHAPE(101), {EU_12839, TX(669), Value(4.0), Value(21.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12837, undefined, t13724, uint32_t(4)); });
(void)({ const Value t13725[] = {TX(704), Value(0.0), made(SHAPE(102), {({ Arr* t13726 = array(3); spread(t13726, E2_12838); t13726->push(TX(34)); t13726->push(TX(33)); Value{t13726}; }), listed({TX(678), TX(62)}), Value(5.5)}), Value(function(w915, "", 1, {}, 0))}; call(P14_12837, undefined, t13725, uint32_t(4)); });
(void)({ const Value t13727[] = {TX(705), Value(1.0), made(SHAPE(102), {({ Arr* t13728 = array(2); spread(t13728, E2_12838); t13728->push(TX(53)); Value{t13728}; }), listed({TX(669), TX(662)}), Value(8.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12837, undefined, t13727, uint32_t(4)); });
(void)({ const Value t13729[] = {TX(706), Value(0.0), made(SHAPE(114), {E2_12838, TX(678), Value(1.0), Value(true)}), ({ const Value t13730[] = {TX(684), listed({listed({TX(692), Value(6.0), Value(10.0), made(SHAPE(104), {TX(707)})}), listed({TX(708), Value(2.0), Value(4.0)}), listed({TX(692), Value(5.0), Value(8.0), made(SHAPE(104), {TX(707)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})})})}; call(G.steps_1099, undefined, t13730, uint32_t(2)); })}; call(P14_12837, undefined, t13729, uint32_t(4)); });
(void)({ const Value t13731[] = {TX(710), Value(0.0), made(SHAPE(116), {E2_12838, TX(62), Value(5.0), Value(true), Value(3.4), Value(function(w923, "when", 1, {}, 2))}), ({ const Value t13732[] = {made(SHAPE(117), {made(SHAPE(118), {TX(711), TX(712), Value(1.0), listed({TX(711), TX(713)})}), TX(714), TX(623), TX(684)}), TX(674)}; call(G.stall_1102, undefined, t13732, uint32_t(2)); })}; call(P14_12837, undefined, t13731, uint32_t(4)); });
(void)({ const Value t13733[] = {TX(715), Value(1.0), made(SHAPE(119), {({ Arr* t13734 = array(2); spread(t13734, E2_12838); t13734->push(TX(33)); Value{t13734}; }), TX(699), Value(1.0), Value(17.0), TX(700)}), Value(function(w924, "", 1, {}, 0))}; call(P14_12837, undefined, t13733, uint32_t(4)); });
(void)({ const Value t13735[] = {TX(716), Value(2.0), made(SHAPE(102), {E2_12838, listed({TX(669), TX(62)}), Value(4.0)}), ({ const Value t13736[] = {TX(717), made(SHAPE(120), {Value(0.8), TX(718)})}; call(G.oddPet_1104, undefined, t13736, uint32_t(2)); })}; call(P14_12837, undefined, t13735, uint32_t(4)); });
(void)({ const Value t13737[] = {TX(719), Value(2.0), made(SHAPE(102), {E2_12838, TX(669), Value(4.0)}), ({ const Value t13738[] = {TX(720), made(SHAPE(121), {Value(0.6), TX(721), Value(1.0)})}; call(G.oddPet_1104, undefined, t13738, uint32_t(2)); })}; call(P14_12837, undefined, t13737, uint32_t(4)); });
(void)({ const Value t13739[] = {TX(722), Value(1.0), made(SHAPE(122), {AL_12840, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13740[] = {TX(451), made(SHAPE(123), {Value(function(w930, "n", 1, {}, 2)), listed({TX(723), TX(724), TX(725)}), listed({TX(726), TX(451)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1100, undefined, t13740, uint32_t(2)); })}; call(P14_12837, undefined, t13739, uint32_t(4)); });
(void)({ const Value t13741[] = {TX(727), Value(1.0), made(SHAPE(124), {AL_12840, listed({TX(669), TX(678), TX(62)}), Value(4.0), Value(true)}), Value(function(w931, "", 1, {}, 0))}; call(P14_12837, undefined, t13741, uint32_t(4)); });
(void)({ const Value t13742[] = {TX(728), Value(0.0), made(SHAPE(102), {AL_12840, listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_12837, undefined, t13742, uint32_t(4)); });
(void)({ const Value t13743[] = {TX(729), Value(0.0), made(SHAPE(125), {AL_12840, listed({TX(678), TX(62)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13744[] = {Value(function(w942, "", 1, {}, 2)), listed({listed({TX(730), Value(3.0), Value(3.5)}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})}), made(SHAPE(126), {TX(628), Value(0.0)})}; call(G.steps_1099, undefined, t13744, uint32_t(3)); })}; call(P14_12837, undefined, t13743, uint32_t(4)); });
(void)({ const Value t13745[] = {TX(733), Value(2.0), made(SHAPE(102), {AL_12840, listed({TX(669), TX(662)}), Value(6.0)}), Value(function(w943, "", 1, {}, 0))}; call(P14_12837, undefined, t13745, uint32_t(4)); });
(void)({ const Value t13746[] = {TX(734), Value(2.0), made(SHAPE(102), {AL_12840, listed({TX(669), TX(678)}), Value(3.0)}), ({ const Value t13747[] = {Value(function(w944, "", 1, {}, 2)), listed({listed({TX(735), Value(0.1), Value(0.2)}), listed({TX(736), Value(6.0), Value(9.0), made(SHAPE(127), {TX(737), Value((-14.0))})}), listed({TX(60), Value(3.0), Value(4.0)}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})})}; call(G.steps_1099, undefined, t13747, uint32_t(2)); })}; call(P14_12837, undefined, t13746, uint32_t(4)); });
(void)({ const Value t13748[] = {TX(738), Value(2.0), made(SHAPE(122), {AL_12840, listed({TX(678), TX(669)}), Value(1.0)}), ({ const Value t13749[] = {TX(479), made(SHAPE(128), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1100, undefined, t13749, uint32_t(2)); })}; call(P14_12837, undefined, t13748, uint32_t(4)); });
(void)({ const Value t13750[] = {TX(739), Value(1.0), made(SHAPE(129), {E2_12838, listed({TX(662), TX(669), TX(62)}), Value(1.0), Value(true), Value(true)}), Value(function(w945, "", 1, {}, 0))}; call(P14_12837, undefined, t13750, uint32_t(4)); });
(void)({ const Value t13751[] = {TX(740), Value(1.0), made(SHAPE(130), {E2_12838, listed({TX(669), TX(62)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13752[] = {TX(741), made(SHAPE(131), {Value(0.25), listed({TX(742)}), Value(4.0)})}; call(G.beastBy_1100, undefined, t13752, uint32_t(2)); })}; call(P14_12837, undefined, t13751, uint32_t(4)); });
(void)({ const Value t13753[] = {TX(743), Value(1.0), made(SHAPE(132), {TX(744), E2_12838, listed({TX(62), TX(669)}), Value(6.0), Value(3.0)}), ({ const Value t13754[] = {made(SHAPE(133), {TX(39), made(SHAPE(134), {Value(2.0), TX(745), TX(746), ({ 0.0; undefined; })}), TX(743), TX(747), Value(false), TX(743), TX(748)})}; call(G.busker_1103, undefined, t13754, uint32_t(1)); })}; call(P14_12837, undefined, t13753, uint32_t(4)); });
(void)({ const Value t13755[] = {TX(749), Value(1.0), made(SHAPE(132), {TX(744), NV3_12841, listed({TX(62), TX(669)}), Value(6.5), Value(5.0)}), ({ const Value t13756[] = {made(SHAPE(135), {made(SHAPE(136), {Value(9.0), TX(750), Value(1.0), TX(415), TX(751), TX(752)}), TX(753), TX(754), TX(755), TX(756), Value(1.0)})}; call(G.busker_1103, undefined, t13756, uint32_t(1)); })}; call(P14_12837, undefined, t13755, uint32_t(4)); });
(void)({ const Value t13757[] = {TX(757), Value(2.0), made(SHAPE(132), {TX(744), NV3_12841, listed({TX(62), TX(669)}), Value(7.0), Value(5.0)}), Value(function(w946, "", 1, {}, 0))}; call(P14_12837, undefined, t13757, uint32_t(4)); });
(void)({ const Value t13758[] = {TX(758), Value(1.0), made(SHAPE(137), {TX(744), NV3_12841, listed({TX(62), TX(669)}), Value(4.5)}), ({ const Value t13759[] = {made(SHAPE(138), {TX(759), made(SHAPE(104), {({ 0.0; undefined; })}), TX(760), TX(761), Value(false), TX(758), Value(30.0), Value(60.0)})}; call(G.busker_1103, undefined, t13759, uint32_t(1)); })}; call(P14_12837, undefined, t13758, uint32_t(4)); });
(void)({ const Value t13760[] = {TX(759), Value(0.0), made(SHAPE(102), {NV3_12841, listed({TX(62), TX(678)}), Value(2.4)}), ({ const Value t13761[] = {TX(759), listed({listed({TX(762), Value(4.0), Value(7.0)}), listed({TX(763), Value(8.0), Value(16.0), made(SHAPE(104), {TX(764)})}), listed({TX(765), Value(1.0), Value(1.5)}), listed({TX(682), Value(3.0), Value(5.0)}), listed({TX(766), Value(0.5), Value(0.8), made(SHAPE(139), {TX(767), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1099, undefined, t13761, uint32_t(2)); })}; call(P14_12837, undefined, t13760, uint32_t(4)); });
(void)({ const Value t13762[] = {TX(768), Value(1.0), made(SHAPE(102), {NV3_12841, listed({TX(669), TX(662), TX(678)}), Value(5.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12837, undefined, t13762, uint32_t(4)); });
(void)({ const Value t13763[] = {TX(769), Value(2.0), made(SHAPE(102), {NV3_12841, TX(669), Value(6.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_12837, undefined, t13763, uint32_t(4)); });
(void)({ const Value t13764[] = {TX(770), Value(1.0), made(SHAPE(122), {NV3_12841, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13765[] = {TX(771), made(SHAPE(140), {Value(function(w959, "n", 1, {}, 2)), listed({TX(772)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(773), TX(774)})})}; call(G.beastBy_1100, undefined, t13765, uint32_t(2)); })}; call(P14_12837, undefined, t13764, uint32_t(4)); });
(void)({ const Value t13766[] = {TX(775), Value(1.0), made(SHAPE(122), {NV3_12841, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13767[] = {TX(776), made(SHAPE(141), {Value(1.6), Value(2.0), listed({TX(776)}), Value((-20.0))})}; call(G.beastBy_1100, undefined, t13767, uint32_t(2)); })}; call(P14_12837, undefined, t13766, uint32_t(4)); });
(void)({ const Value t13768[] = {TX(777), Value(1.0), made(SHAPE(122), {NV3_12841, listed({TX(678), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13769[] = {TX(777), made(SHAPE(142), {Value(3.4), Value(2.0)})}; call(G.beastBy_1100, undefined, t13769, uint32_t(2)); })}; call(P14_12837, undefined, t13768, uint32_t(4)); });
(void)({ const Value t13770[] = {TX(778), Value(2.0), made(SHAPE(101), {NV3_12841, listed({TX(669), TX(678)}), Value(4.0), Value(16.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_12837, undefined, t13770, uint32_t(4)); });
(void)({ const Value t13771[] = {TX(779), Value(0.0), made(SHAPE(143), {NV3_12841, listed({TX(678), TX(62)}), Value(function(w961, "when", 1, {}, 2))}), ({ const Value t13772[] = {TX(684), listed({listed({TX(780), Value(3.0), Value(5.0)}), listed({TX(692), Value(2.0), Value(3.0), made(SHAPE(104), {TX(781)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})}), listed({TX(686), Value(2.0), Value(3.0)})})}; call(G.steps_1099, undefined, t13772, uint32_t(2)); })}; call(P14_12837, undefined, t13771, uint32_t(4)); });
(void)({ const Value t13773[] = {TX(782), Value(0.0), made(SHAPE(109), {NV3_12841, TX(62), TX(40)}), ({ const Value t13774[] = {listed({TX(689), TX(759), TX(672)}), listed({listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(107), {TX(690), TX(783)})}), listed({TX(674), Value(5.0), Value(9.0), made(SHAPE(144), {TX(694), TX(784)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13774, uint32_t(3)); })}; call(P14_12837, undefined, t13773, uint32_t(4)); });
(void)({ const Value t13775[] = {TX(785), Value(0.0), made(SHAPE(102), {({ Arr* t13776 = array(2); spread(t13776, NV3_12841); t13776->push(TX(33)); Value{t13776}; }), TX(678), Value(4.0)}), Value(function(w962, "", 1, {}, 0))}; call(P14_12837, undefined, t13775, uint32_t(4)); });
(void)({ const Value t13777[] = {TX(786), Value(2.0), made(SHAPE(102), {NV3_12841, listed({TX(62), TX(669)}), Value(3.4)}), Value(function(w966, "", 1, {}, 0))}; call(P14_12837, undefined, t13777, uint32_t(4)); });
(void)({ const Value t13778[] = {TX(787), Value(1.0), made(SHAPE(102), {NV3_12841, listed({TX(669), TX(662)}), Value(3.0)}), ({ const Value t13779[] = {Value(function(w970, "", 1, {}, 2)), listed({listed({TX(788), Value(2.0), Value(3.0)}), listed({TX(789), Value(6.0), Value(10.0), made(SHAPE(104), {TX(748)})}), listed({TX(790), Value(1.5), Value(2.0)}), listed({TX(791), Value(2.0), Value(3.0), made(SHAPE(139), {TX(737), Value((-14.0)), Value(0.4)})}), listed({TX(792), Value(2.0), Value(3.0)})})}; call(G.steps_1099, undefined, t13779, uint32_t(2)); })}; call(P14_12837, undefined, t13778, uint32_t(4)); });
(void)({ const Value t13780[] = {TX(793), Value(2.0), made(SHAPE(102), {NV3_12841, TX(62), Value(5.0)}), Value(function(w971, "", 1, {}, 0))}; call(P14_12837, undefined, t13780, uint32_t(4)); });
(void)({ const Value t13781[] = {TX(794), Value(1.0), made(SHAPE(145), {({ Arr* t13782 = array(4); spread(t13782, FL_12842); t13782->push(TX(34)); t13782->push(TX(70)); t13782->push(TX(53)); Value{t13782}; }), listed({TX(678), TX(62), TX(669)}), Value(24.0), Value(3.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_12837, undefined, t13781, uint32_t(4)); });
(void)({ const Value t13783[] = {TX(795), Value(0.0), made(SHAPE(146), {FL_12842, listed({TX(62), TX(678)}), Value(18.0)}), ({ const Value t13784[] = {Value(function(w977, "", 1, {}, 2)), listed({listed({TX(674), Value(7.0), Value(12.0), made(SHAPE(107), {TX(623), TX(796)})}), listed({TX(797), Value(3.0), Value(5.0)}), listed({TX(59), Value(5.0), Value(9.0), made(SHAPE(104), {TX(59)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13784, uint32_t(3)); })}; call(P14_12837, undefined, t13783, uint32_t(4)); });
(void)({ const Value t13785[] = {TX(798), Value(1.0), made(SHAPE(101), {FL_12842, listed({TX(669), TX(662)}), Value(7.0), Value(12.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12837, undefined, t13785, uint32_t(4)); });
(void)({ const Value t13786[] = {TX(799), Value(1.0), made(SHAPE(122), {FL_12842, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13787[] = {TX(799), made(SHAPE(147), {Value(function(w979, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1100, undefined, t13787, uint32_t(2)); })}; call(P14_12837, undefined, t13786, uint32_t(4)); });
(void)({ const Value t13788[] = {TX(800), Value(1.0), made(SHAPE(101), {({ Arr* t13789 = array(2); spread(t13789, FL_12842); t13789->push(TX(35)); Value{t13789}; }), listed({TX(62), TX(678)}), Value(4.0), Value(8.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12837, undefined, t13788, uint32_t(4)); });
(void)({ const Value t13790[] = {TX(801), Value(1.0), made(SHAPE(148), {FL_12842, TX(678), Value(1.0), TX(40)}), ({ const Value t13791[] = {TX(802), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13791, uint32_t(2)); })}; call(P14_12837, undefined, t13790, uint32_t(4)); });
(void)({ const Value t13792[] = {TX(803), Value(0.0), made(SHAPE(150), {({ Arr* t13793 = array(2); spread(t13793, FL_12842); t13793->push(TX(35)); Value{t13793}; }), TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w981, "", 1, {}, 0))}; call(P14_12837, undefined, t13792, uint32_t(4)); });
(void)({ const Value t13794[] = {TX(600), Value(1.0), made(SHAPE(151), {({ Arr* t13795 = array(2); spread(t13795, FL_12842); t13795->push(TX(70)); Value{t13795}; }), listed({TX(62), TX(669), TX(678)}), Value(1.0), Value(16.0)}), ({ const Value t13796[] = {TX(600), made(SHAPE(142), {Value(0.5), Value(5.0)})}; call(G.beastBy_1100, undefined, t13796, uint32_t(2)); })}; call(P14_12837, undefined, t13794, uint32_t(4)); });
(void)({ const Value t13797[] = {TX(804), Value(0.0), made(SHAPE(113), {FL_12842, listed({TX(669), TX(678), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13798[] = {TX(563), made(SHAPE(147), {Value(function(w982, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1100, undefined, t13798, uint32_t(2)); })}; call(P14_12837, undefined, t13797, uint32_t(4)); });
(void)({ const Value t13799[] = {TX(805), Value(1.0), made(SHAPE(132), {TX(744), FL_12842, listed({TX(62), TX(669)}), Value(6.0), Value(14.0)}), ({ const Value t13800[] = {made(SHAPE(152), {TX(672), made(SHAPE(153), {Value(2.0), TX(806), TX(807), Value(1.0), ({ 0.0; undefined; })}), TX(808), TX(809), TX(805), TX(810)})}; call(G.busker_1103, undefined, t13800, uint32_t(1)); })}; call(P14_12837, undefined, t13799, uint32_t(4)); });
(void)({ const Value t13801[] = {TX(811), Value(1.0), made(SHAPE(132), {TX(744), FL_12842, listed({TX(62), TX(669)}), Value(5.5), Value(16.0)}), ({ const Value t13802[] = {made(SHAPE(152), {TX(718), made(SHAPE(154), {TX(812), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(753), TX(754), TX(811), TX(748)})}; call(G.busker_1103, undefined, t13802, uint32_t(1)); })}; call(P14_12837, undefined, t13801, uint32_t(4)); });
(void)({ const Value t13803[] = {TX(813), Value(0.0), made(SHAPE(101), {FL_12842, listed({TX(678), TX(62)}), Value(3.0), Value(17.0)}), ({ const Value t13804[] = {Value(function(w983, "", 1, {}, 2)), listed({listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(814)})}), listed({TX(815), Value(3.0), Value(5.0)}), listed({TX(816), Value(1.5), Value(2.0)})}), made(SHAPE(126), {TX(817), Value(0.0)})}; call(G.steps_1099, undefined, t13804, uint32_t(3)); })}; call(P14_12837, undefined, t13803, uint32_t(4)); });
(void)({ const Value t13805[] = {TX(818), Value(0.0), made(SHAPE(155), {({ Arr* t13806 = array(3); spread(t13806, FL_12842); t13806->push(TX(34)); t13806->push(TX(35)); Value{t13806}; }), listed({TX(678), TX(62)}), Value(3.0), Value(1.0)}), Value(function(w984, "", 1, {}, 0))}; call(P14_12837, undefined, t13805, uint32_t(4)); });
(void)({ const Value t13807[] = {TX(819), Value(0.0), made(SHAPE(101), {FL_12842, listed({TX(62), TX(669)}), Value(4.0), Value(14.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12837, undefined, t13807, uint32_t(4)); });
(void)({ const Value t13808[] = {TX(820), Value(1.0), made(SHAPE(101), {FL_12842, TX(669), Value(5.0), Value(14.0)}), Value(function(w994, "", 1, {}, 0))}; call(P14_12837, undefined, t13808, uint32_t(4)); });
(void)({ const Value t13809[] = {TX(821), Value(0.0), made(SHAPE(101), {FL_12842, listed({TX(678), TX(669)}), Value(3.0), Value(22.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12837, undefined, t13809, uint32_t(4)); });
(void)({ const Value t13810[] = {TX(822), Value(2.0), made(SHAPE(102), {FL_12842, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w996, "", 1, {}, 0))}; call(P14_12837, undefined, t13810, uint32_t(4)); });
(void)({ const Value t13811[] = {TX(823), Value(1.0), made(SHAPE(101), {({ Arr* t13812 = array(3); spread(t13812, FL_12842); t13812->push(TX(34)); t13812->push(TX(53)); Value{t13812}; }), listed({TX(678), TX(669)}), Value(5.0), Value(14.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12837, undefined, t13811, uint32_t(4)); });
(void)({ const Value t13813[] = {TX(824), Value(0.0), made(SHAPE(102), {FL_12842, TX(678), Value(3.0)}), ({ const Value t13814[] = {Value(function(w1000, "", 1, {}, 2)), listed({listed({TX(470), Value(1.6), Value(2.0)}), listed({TX(58), Value(4.0), Value(6.0)}), listed({TX(791), Value(1.0), Value(1.5), made(SHAPE(156), {Value(0.3)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(126), {TX(825), Value(0.0)})}; call(G.steps_1099, undefined, t13814, uint32_t(3)); })}; call(P14_12837, undefined, t13813, uint32_t(4)); });
(void)({ const Value t13815[] = {TX(826), Value(0.0), made(SHAPE(157), {FL_12842, TX(62), TX(827), Value(3.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P14_12837, undefined, t13815, uint32_t(4)); });
(void)({ const Value t13816[] = {TX(828), Value(0.0), made(SHAPE(124), {AS2_12843, TX(62), Value(5.0), Value(true)}), ({ const Value t13817[] = {made(SHAPE(158), {made(SHAPE(159), {TX(829), Value(1.0), TX(830), listed({TX(831), TX(430), TX(408)})}), TX(832), TX(833)})}; call(G.stall_1102, undefined, t13817, uint32_t(1)); })}; call(P14_12837, undefined, t13816, uint32_t(4)); });
(void)({ const Value t13818[] = {TX(834), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(678)}), Value(5.0)}), ({ const Value t13819[] = {made(SHAPE(160), {made(SHAPE(161), {TX(835), TX(836), listed({TX(837), TX(838), TX(408), TX(839)})}), TX(671), TX(840)})}; call(G.stall_1102, undefined, t13819, uint32_t(1)); })}; call(P14_12837, undefined, t13818, uint32_t(4)); });
(void)({ const Value t13820[] = {TX(841), Value(0.0), made(SHAPE(101), {AS2_12843, TX(62), Value(5.0), Value(18.0)}), ({ const Value t13821[] = {made(SHAPE(162), {made(SHAPE(161), {TX(842), TX(843), listed({TX(844), TX(845)})}), TX(718), Value(function(w1002, "guest", 1, {}, 2)), TX(623)}), TX(674)}; call(G.stall_1102, undefined, t13821, uint32_t(2)); })}; call(P14_12837, undefined, t13820, uint32_t(4)); });
(void)({ const Value t13822[] = {TX(846), Value(1.0), made(SHAPE(155), {AS2_12843, listed({TX(678), TX(62), TX(662)}), Value(5.0), Value(1.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_12837, undefined, t13822, uint32_t(4)); });
(void)({ const Value t13823[] = {TX(847), Value(1.0), made(SHAPE(102), {AS2_12843, TX(678), Value(4.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12837, undefined, t13823, uint32_t(4)); });
(void)({ const Value t13824[] = {TX(848), Value(1.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(669)}), Value(5.0)}), Value(function(w1014, "", 1, {}, 0))}; call(P14_12837, undefined, t13824, uint32_t(4)); });
(void)({ const Value t13825[] = {TX(849), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P14_12837, undefined, t13825, uint32_t(4)); });
(void)({ const Value t13826[] = {TX(850), Value(1.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P14_12837, undefined, t13826, uint32_t(4)); });
(void)({ const Value t13827[] = {TX(851), Value(0.0), made(SHAPE(113), {AS2_12843, listed({TX(678), TX(62), TX(669)}), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12837, undefined, t13827, uint32_t(4)); });
(void)({ const Value t13828[] = {TX(852), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(62)}), Value(3.0)}), Value(function(w1032, "", 1, {}, 0))}; call(P14_12837, undefined, t13828, uint32_t(4)); });
(void)({ const Value t13829[] = {TX(853), Value(1.0), made(SHAPE(102), {AS2_12843, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1033, "", 1, {}, 0))}; call(P14_12837, undefined, t13829, uint32_t(4)); });
(void)({ const Value t13830[] = {TX(854), Value(1.0), made(SHAPE(137), {TX(744), AS2_12843, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13831[] = {made(SHAPE(152), {TX(39), made(SHAPE(163), {Value(4.0), TX(750), ({ 0.0; undefined; })}), TX(855), TX(761), TX(854), TX(810)})}; call(G.busker_1103, undefined, t13831, uint32_t(1)); })}; call(P14_12837, undefined, t13830, uint32_t(4)); });
(void)({ const Value t13832[] = {TX(856), Value(2.0), made(SHAPE(137), {TX(744), AS2_12843, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13833[] = {made(SHAPE(152), {TX(672), made(SHAPE(164), {TX(415), TX(857), ({ 0.0; undefined; })}), TX(858), TX(809), TX(856), TX(810)})}; call(G.busker_1103, undefined, t13833, uint32_t(1)); })}; call(P14_12837, undefined, t13832, uint32_t(4)); });
(void)({ const Value t13834[] = {TX(859), Value(0.0), made(SHAPE(124), {AS2_12843, TX(678), Value(3.0), Value(true)}), ({ const Value t13835[] = {Value(function(w1034, "", 1, {}, 2)), listed({listed({TX(59), Value(6.0), Value(10.0), made(SHAPE(104), {TX(59)})}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(730), Value(3.0), Value(3.5)})})}; call(G.steps_1099, undefined, t13835, uint32_t(2)); })}; call(P14_12837, undefined, t13834, uint32_t(4)); });
(void)({ const Value t13836[] = {TX(860), Value(2.0), made(SHAPE(102), {AS2_12843, listed({TX(678), TX(669), TX(662)}), Value(7.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12837, undefined, t13836, uint32_t(4)); });
(void)({ const Value t13837[] = {TX(861), Value(2.0), made(SHAPE(122), {AS2_12843, TX(699), Value(1.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12837, undefined, t13837, uint32_t(4)); });
(void)({ const Value t13838[] = {TX(862), Value(0.0), made(SHAPE(102), {AS2_12843, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P14_12837, undefined, t13838, uint32_t(4)); });
(void)({ const Value t13839[] = {TX(863), Value(1.0), made(SHAPE(137), {TX(744), AF_12844, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13840[] = {made(SHAPE(152), {TX(672), made(SHAPE(165), {TX(713), TX(864)}), TX(809), TX(809), TX(863), TX(810)})}; call(G.busker_1103, undefined, t13840, uint32_t(1)); })}; call(P14_12837, undefined, t13839, uint32_t(4)); });
(void)({ const Value t13841[] = {TX(865), Value(1.0), made(SHAPE(137), {TX(744), AF_12844, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13842[] = {made(SHAPE(166), {TX(39), made(SHAPE(104), {({ 0.0; undefined; })}), TX(51), TX(866), TX(865), Value((-15.0))})}; call(G.busker_1103, undefined, t13842, uint32_t(1)); })}; call(P14_12837, undefined, t13841, uint32_t(4)); });
(void)({ const Value t13843[] = {TX(867), Value(2.0), made(SHAPE(137), {TX(744), AF_12844, listed({TX(62), TX(669)}), Value(7.0)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12837, undefined, t13843, uint32_t(4)); });
(void)({ const Value t13844[] = {TX(868), Value(0.0), made(SHAPE(113), {AF_12844, listed({TX(678), TX(662), TX(62)}), Value(1.0), Value(true)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12837, undefined, t13844, uint32_t(4)); });
(void)({ const Value t13845[] = {TX(869), Value(0.0), made(SHAPE(102), {AF_12844, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12837, undefined, t13845, uint32_t(4)); });
(void)({ const Value t13846[] = {TX(870), Value(0.0), made(SHAPE(113), {AF_12844, listed({TX(678), TX(669), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13847[] = {TX(871), made(SHAPE(167), {Value(function(w1053, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(871)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1100, undefined, t13847, uint32_t(2)); })}; call(P14_12837, undefined, t13846, uint32_t(4)); });
(void)({ const Value t13848[] = {TX(872), Value(1.0), made(SHAPE(122), {AF_12844, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13849[] = {TX(873), made(SHAPE(168), {Value(function(w1054, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(874)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1100, undefined, t13849, uint32_t(2)); })}; call(P14_12837, undefined, t13848, uint32_t(4)); });
(void)({ const Value t13850[] = {TX(875), Value(1.0), made(SHAPE(122), {AF_12844, listed({TX(662), TX(669), TX(678)}), Value(1.0)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12837, undefined, t13850, uint32_t(4)); });
(void)({ const Value t13851[] = {TX(876), Value(1.0), made(SHAPE(148), {AF_12844, TX(678), Value(1.0), TX(40)}), ({ const Value t13852[] = {TX(877), made(SHAPE(115), {listed({TX(878)})})}; call(G.roofBird_1101, undefined, t13852, uint32_t(2)); })}; call(P14_12837, undefined, t13851, uint32_t(4)); });
(void)({ const Value t13853[] = {TX(879), Value(1.0), made(SHAPE(150), {AF_12844, TX(678), Value(1.0), TX(40), Value(true)}), ({ const Value t13854[] = {TX(880), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13854, uint32_t(2)); })}; call(P14_12837, undefined, t13853, uint32_t(4)); });
(void)({ const Value t13855[] = {TX(881), Value(1.0), made(SHAPE(148), {({ Arr* t13856 = array(2); spread(t13856, AF_12844); t13856->push(TX(34)); Value{t13856}; }), TX(678), Value(1.0), TX(40)}), ({ const Value t13857[] = {TX(882), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1101, undefined, t13857, uint32_t(2)); })}; call(P14_12837, undefined, t13855, uint32_t(4)); });
(void)({ const Value t13858[] = {TX(883), Value(1.0), made(SHAPE(122), {AF_12844, listed({TX(669), TX(662)}), Value(1.0)}), ({ const Value t13859[] = {TX(884), made(SHAPE(169), {Value(function(w1057, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1100, undefined, t13859, uint32_t(2)); })}; call(P14_12837, undefined, t13858, uint32_t(4)); });
(void)({ const Value t13860[] = {TX(237), Value(0.0), made(SHAPE(102), {AF_12844, listed({TX(678), TX(62)}), Value(5.0)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12837, undefined, t13860, uint32_t(4)); });
(void)({ const Value t13861[] = {TX(885), Value(0.0), made(SHAPE(124), {AF_12844, TX(678), Value(3.0), Value(true)}), ({ const Value t13862[] = {listed({TX(672), TX(679), TX(886)}), listed({listed({TX(180), Value(4.0), Value(7.0)}), listed({TX(692), Value(2.0), Value(3.0)}), listed({TX(180), Value(4.0), Value(6.0)}), listed({TX(682), Value(2.0), Value(3.0)})}), made(SHAPE(104), {TX(887)})}; call(G.steps_1099, undefined, t13862, uint32_t(3)); })}; call(P14_12837, undefined, t13861, uint32_t(4)); });
(void)({ const Value t13863[] = {TX(888), Value(1.0), made(SHAPE(112), {AF_12844, TX(699), Value(1.0), TX(700)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12837, undefined, t13863, uint32_t(4)); });
(void)({ const Value t13864[] = {TX(889), Value(1.0), made(SHAPE(102), {({ Arr* t13865 = array(2); spread(t13865, AF_12844); t13865->push(TX(70)); Value{t13865}; }), TX(62), Value(3.0)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12837, undefined, t13864, uint32_t(4)); });
Value moonhop_12847 = Value(function(w1069, "moonhop", 3, {}, 0));
Value CREW_12848 = made(SHAPE(170), {TX(890), TX(891), Value(1.0), TX(892), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12849 = listed({TX(893), TX(894), TX(895), TX(896), TX(897)});
(void)({ const Value t13866[] = {TX(898), Value(0.0), made(SHAPE(171), {JP_12845, TX(678), TX(40), Value(3.4), Value(true)}), Value(function(w1070, "", 1, {CREW_12848}, 0))}; call(P14_12837, undefined, t13866, uint32_t(4)); });
(void)({ const Value t13867[] = {TX(899), Value(0.0), made(SHAPE(171), {JP_12845, listed({TX(678), TX(62)}), TX(40), Value(3.4), Value(true)}), Value(function(w1071, "", 1, {CREW_12848}, 0))}; call(P14_12837, undefined, t13867, uint32_t(4)); });
(void)({ const Value t13868[] = {TX(900), Value(0.0), made(SHAPE(172), {JP_12845, TX(62), Value(true), Value(1.0)}), Value(function(w1072, "", 1, {}, 0))}; call(P14_12837, undefined, t13868, uint32_t(4)); });
(void)({ const Value t13869[] = {TX(901), Value(1.0), made(SHAPE(102), {JP_12845, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1073, "", 1, {}, 0))}; call(P14_12837, undefined, t13869, uint32_t(4)); });
(void)({ const Value t13870[] = {TX(902), Value(1.0), made(SHAPE(173), {Value(false), JP_12845, listed({TX(678), TX(669), TX(662)}), Value(4.6)}), Value(function(w1074, "", 1, {}, 0))}; call(P14_12837, undefined, t13870, uint32_t(4)); });
(void)({ const Value t13871[] = {TX(903), Value(1.0), made(SHAPE(101), {JP_12845, TX(62), Value(3.0), Value(8.0)}), Value(function(w1080, "", 1, {KIMONO_12849}, 0))}; call(P14_12837, undefined, t13871, uint32_t(4)); });
(void)({ const Value t13872[] = {TX(904), Value(0.0), made(SHAPE(174), {JP_12845, TX(62), Value(3.4), Value(false)}), Value(function(w1082, "", 1, {}, 0))}; call(P14_12837, undefined, t13872, uint32_t(4)); });
(void)({ const Value t13873[] = {TX(905), Value(1.0), made(SHAPE(124), {JP_12845, listed({TX(62), TX(662)}), Value(2.4), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12837, undefined, t13873, uint32_t(4)); });
(void)({ const Value t13874[] = {TX(906), Value(0.0), made(SHAPE(124), {JP_12845, listed({TX(62), TX(678)}), Value(3.0), Value(true)}), ({ const Value t13875[] = {listed({TX(679), TX(671), TX(907)}), listed({listed({TX(627), Value(9.0), Value(15.0), made(SHAPE(103), {TX(626), TX(627), Value((-25.0))})}), listed({TX(180), Value(2.0), Value(3.0)}), listed({TX(627), Value(6.0), Value(10.0), made(SHAPE(103), {TX(626), TX(627), Value((-26.0))})}), listed({TX(908), Value(1.7), Value(1.7)})}), made(SHAPE(175), {TX(687), TX(687)})}; call(G.steps_1099, undefined, t13875, uint32_t(3)); })}; call(P14_12837, undefined, t13874, uint32_t(4)); });
(void)({ const Value t13876[] = {TX(909), Value(0.0), made(SHAPE(122), {JP_12845, listed({TX(62), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13877[] = {TX(910), made(SHAPE(142), {Value(0.6), Value(7.0)})}; call(G.beastBy_1100, undefined, t13877, uint32_t(2)); })}; call(P14_12837, undefined, t13876, uint32_t(4)); });
(void)({ const Value t13878[] = {TX(911), Value(0.0), made(SHAPE(176), {JP_12845, listed({TX(62), TX(662)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13879[] = {listed({TX(689), TX(912), TX(679), TX(718)}), listed({listed({TX(675), Value(14.0), Value(24.0), made(SHAPE(103), {TX(832), TX(913), Value((-24.0))})}), listed({TX(60), Value(2.0), Value(3.0)}), listed({TX(674), Value(3.0), Value(5.0), made(SHAPE(104), {TX(623)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1099, undefined, t13879, uint32_t(3)); })}; call(P14_12837, undefined, t13878, uint32_t(4)); });
(void)({ const Value t13880[] = {TX(914), Value(0.0), made(SHAPE(177), {JP_12845, listed({TX(669), TX(662), TX(678)}), TX(41), Value(3.4), Value(false)}), Value(function(w1088, "", 1, {}, 0))}; call(P14_12837, undefined, t13880, uint32_t(4)); });
(void)({ const Value t13881[] = {TX(915), Value(0.0), made(SHAPE(178), {MO_12846, listed({TX(678), TX(669), TX(62)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1089, "", 1, {moonhop_12847}, 0))}; call(P14_12837, undefined, t13881, uint32_t(4)); });
(void)({ const Value t13882[] = {TX(916), Value(1.0), made(SHAPE(179), {MO_12846, TX(669), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12837, undefined, t13882, uint32_t(4)); });
(void)({ const Value t13883[] = {TX(917), Value(1.0), made(SHAPE(179), {MO_12846, TX(669), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1091, "", 1, {}, 0))}; call(P14_12837, undefined, t13883, uint32_t(4)); });
(void)({ const Value t13884[] = {TX(918), Value(0.0), made(SHAPE(179), {MO_12846, listed({TX(669), TX(678), TX(662)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13885[] = {TX(672), listed({listed({TX(789), Value(4.0), Value(7.0)}), listed({TX(919), Value(4.0), Value(6.0), made(SHAPE(104), {TX(51)})}), listed({TX(920), Value(4.0), Value(6.0), made(SHAPE(104), {TX(693)})}), listed({TX(470), Value(2.0), Value(3.0)})}), made(SHAPE(180), {made(SHAPE(181), {Value(0.8)})})}; call(G.steps_1099, undefined, t13885, uint32_t(3)); })}; call(P14_12837, undefined, t13884, uint32_t(4)); });
(void)({ const Value t13886[] = {TX(921), Value(0.0), made(SHAPE(179), {MO_12846, listed({TX(62), TX(678)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1092, "", 1, {}, 0))}; call(P14_12837, undefined, t13886, uint32_t(4)); });
return undefined;
}
// function 31452
static Sleeper g898(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12860 = c[0]; 
Value o_12861 = ({ const Value t13977 = S37_12860; ({ const Value t13978[] = {({ const Value t13979 = S37_12860; ({ const Value t13980[] = {TX(39), TX(721), TX(671)}; invoke(t13979, NM(919), SITE(8872), t13980, uint32_t(3)); }); }), TX(12)}; invoke(t13977, NM(920), SITE(8873), t13978, uint32_t(2)); }); }); Value g_12862 = ({ const Value t13981 = S37_12860; ({ const Value t13982[] = {TX(696), o_12861, made(SHAPE(184), {Value(false)})}; invoke(t13981, NM(921), SITE(8874), t13982, uint32_t(3)); }); }); Value k_12863 = ({ const Value t13983 = listed({Value(0.0), Value(1.0)}); ({ const Value t13984[] = {Value(function(w899, "", 1, {S37_12860, o_12861}, 2))}; invoke(t13983, NM(16), SITE(8875), t13984, uint32_t(1)); }); });
(void)({ const bool t13985 = true; set(g_12862, NM(923), Value(t13985), SITE(8876)); t13985; });
(void)({ const double t13986 = (num(get(o_12861, NM(7), SITE(8877))) - 0.95); set(g_12862, NM(7), Value(t13986), SITE(8878)); t13986; });
(void)({ const Value t13987 = S37_12860; ({ const Value t13988[] = {TX(696), Value((-18.0)), g_12862}; invoke(t13987, NM(902), SITE(8879), t13988, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13989 = S37_12860; ({ Arr* t13990 = array(3); t13990->push(({ const Value t13991 = o_12861; ({ const Value t13992[] = {Value((num(get(S37_12860, NM(7), SITE(8880))) - 2.6)), add(get(S37_12860, NM(108), SITE(8881)), Value(0.25)), made(SHAPE(181), {Value(0.8)})}; invoke(t13991, NM(918), SITE(8882), t13992, uint32_t(3)); }); })); t13990->push(({ const Value t13993 = g_12862; ({ const Value t13994[] = {Value((num(get(S37_12860, NM(7), SITE(8883))) - 0.9)), get(S37_12860, NM(108), SITE(8884)), made(SHAPE(181), {Value(0.8)})}; invoke(t13993, NM(918), SITE(8885), t13994, uint32_t(3)); }); })); spread(t13990, ({ const Value t13995 = k_12863; ({ const Value t13996[] = {Value(function(w900, "", 2, {S37_12860}, 2))}; invoke(t13995, NM(16), SITE(8886), t13996, uint32_t(1)); }); })); const Value t13990r = invoke(t13989, NM(270), SITE(8887), t13990->a, uint32_t(t13990->n)); keep(t13990); t13990r; }); })});
(void)({ const double t13997 = 1.0; set(o_12861, NM(114), Value(t13997), SITE(8888)); t13997; });
(void)({ const Value t13998 = TX(762); set(o_12861, NM(458), t13998, SITE(8889)); t13998; });
(void)({ const Value t13999 = TX(762); set(o_12861, NM(113), t13999, SITE(8890)); t13999; });
(void)({ const double t14000 = 1.0; set(g_12862, NM(761), Value(t14000), SITE(8891)); t14000; });

(void)(co_await Each{({ const Value t14001 = S37_12860; ({ const Value t14002[] = {({ Value t14003 = element(k_12863, 0.0); f901(t14003, add(get(S37_12860, NM(7), SITE(8892)), Value(2.4)), S37_12860); }), ({ Value t14004 = element(k_12863, 1.0); f901(t14004, add(get(S37_12860, NM(7), SITE(8893)), Value(0.9)), S37_12860); }), ({ const Value t14005 = Value(function(w903, "", 0, {S37_12860, g_12862}, 0)); call(t14005, undefined, nullptr, uint32_t(0)); })}; invoke(t14001, NM(270), SITE(8894), t14002, uint32_t(3)); }); })});
(void)({ const double t14006 = 0.0; set(g_12862, NM(761), Value(t14006), SITE(8895)); t14006; });
(void)(co_await Each{({ const Value t14007 = o_12861; ({ const Value t14008[] = {TX(735), Value(1.4)}; invoke(t14007, NM(922), SITE(8896), t14008, uint32_t(2)); }); })});
(void)({ const double t14009 = 0.0; set(o_12861, NM(458), Value(t14009), SITE(8897)); t14009; });
(void)({ const Value t14010 = TX(61); set(o_12861, NM(113), t14010, SITE(8898)); t14010; });
(void)(co_await Each{({ const Value t14011 = S37_12860; ({ Arr* t14012 = array(2); t14012->push(({ const Value t14013 = o_12861; ({ const Value t14014[] = {Value(1.0), made(SHAPE(181), {Value(0.85)})}; invoke(t14013, NM(924), SITE(8899), t14014, uint32_t(2)); }); })); spread(t14012, ({ const Value t14016 = ({ Arr* t14015 = array(2); t14015->push(g_12862); spread(t14015, k_12863); Value{t14015}; }); ({ const Value t14017[] = {Value(function(w904, "", 2, {S37_12860}, 2))}; invoke(t14016, NM(16), SITE(8900), t14017, uint32_t(1)); }); })); const Value t14012r = invoke(t14011, NM(270), SITE(8901), t14012->a, uint32_t(t14012->n)); keep(t14012); t14012r; }); })});
co_return undefined;
}
Value w898(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g898(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32264
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13153 = c[0]; 
Value a2_13154 = ({ const Value t15746 = S37_13153; ({ const Value t15747[] = {TX(671), ({ const Value t15748 = S37_13153; ({ const Value t15749[] = {TX(12), TX(9)}; invoke(t15748, NM(919), SITE(10088), t15749, uint32_t(2)); }); })}; invoke(t15746, NM(920), SITE(10089), t15747, uint32_t(2)); }); });
(void)({ const Value t15750 = TX(1042); set(a2_13154, NM(57), t15750, SITE(10090)); t15750; });
(void)({ const Value t15752 = ({ const Value t15751 = TX(919); set(a2_13154, NM(113), t15751, SITE(10091)); t15751; }); set(a2_13154, NM(458), t15752, SITE(10092)); t15752; });
(void)(co_await Each{({ const Value t15753 = a2_13154; ({ const Value t15754[] = {get(S37_13153, NM(7), SITE(10093)), get(S37_13153, NM(108), SITE(10094)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15753, NM(918), SITE(10095), t15754, uint32_t(3)); }); })});
Value b_13155 = ({ const Value t15755 = S37_13153; ({ const Value t15756[] = {TX(684)}; invoke(t15755, NM(920), SITE(10096), t15756, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15757 = b_13155; ({ const Value t15758[] = {add(get(S37_13153, NM(7), SITE(10097)), Value(1.0)), get(S37_13153, NM(108), SITE(10098))}; invoke(t15757, NM(918), SITE(10099), t15758, uint32_t(2)); }); })});
(void)({ const double t15759 = 1.0; set(a2_13154, NM(114), Value(t15759), SITE(10100)); t15759; });
(void)({ const double t15760 = (-1.0); set(b_13155, NM(114), Value(t15760), SITE(10101)); t15760; });
(void)(co_await Each{({ const Value t15761 = b_13155; ({ const Value t15762[] = {TX(470), Value(2.0)}; invoke(t15761, NM(922), SITE(10102), t15762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15763 = b_13155; ({ const Value t15764[] = {TX(988), Value(3.0)}; invoke(t15763, NM(922), SITE(10103), t15764, uint32_t(2)); }); })});
(void)({ const Value t15765 = S37_13153; ({ const Value t15766[] = {TX(951), Value((-24.0)), b_13155}; invoke(t15765, NM(902), SITE(10104), t15766, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15767 = b_13155; ({ const Value t15768[] = {TX(919), Value(1.5), made(SHAPE(104), {TX(1043)})}; invoke(t15767, NM(922), SITE(10105), t15768, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15769 = S37_13153; ({ const Value t15770[] = {({ const Value t15771 = a2_13154; ({ const Value t15772[] = {TX(1025), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15771, NM(922), SITE(10106), t15772, uint32_t(3)); }); }), ({ const Value t15773 = b_13155; ({ const Value t15774[] = {TX(1025), Value(2.0)}; invoke(t15773, NM(922), SITE(10107), t15774, uint32_t(2)); }); })}; invoke(t15769, NM(270), SITE(10108), t15770, uint32_t(2)); }); })});
(void)({ const Value t15775 = S37_13153; ({ const Value t15776[] = {({ const Value t15777 = b_13155; invoke(t15777, NM(924), SITE(10109), nullptr, uint32_t(0)); })}; invoke(t15775, NM(317), SITE(10110), t15776, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15778 = a2_13154; ({ const Value t15779[] = {Value(0.0), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15778, NM(924), SITE(10111), t15779, uint32_t(2)); }); })});
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32291
Value w1047(const Call& c) { (void)c;   Box* i_13164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13165 = c[0]; 
return ({ const Value t15828 = a2_13165; ({ const Value t15829[] = {(truthy(Jmod(num(i_13164->v), 2.0)) ? TX(974) : TX(973)), Value(8.0)}; invoke(t15828, NM(922), SITE(10143), t15829, uint32_t(2)); }); });
}
// function 32355
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13183 = c.fn->held_()[0]; const Value s2_13182 = c.fn->held_()[1]; const Value S37_13181 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15955 = o_13183; ({ const Value t15956[] = {(less(s2_13182, Value(0.0), 1) ? Value((num(element(get(S37_13181, NM(322), SITE(10239)), 0.0)) - 3.0)) : add(element(get(S37_13181, NM(322), SITE(10240)), 1.0), Value(3.0))), get(S37_13181, NM(108), SITE(10241)), made(SHAPE(181), {Value(4.6)})}; invoke(t15955, NM(918), SITE(10242), t15956, uint32_t(3)); }); })});
(void)({ const bool t15957 = true; set(o_13183, NM(928), Value(t15957), SITE(10243)); t15957; });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 32415
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13206 = c[0]; Value a2_13207 = c[1]; Value x_13208 = c[2]; 
double d_13209 = (less(x_13208, get(a2_13207, NM(7), SITE(10327)), 1) ? 1.0 : (-1.0));
(void)({ const double t16096 = d_13209; set(a2_13207, NM(114), Value(t16096), SITE(10328)); t16096; });
while ((((num(x_13208) - num(get(a2_13207, NM(7), SITE(10329)))) * d_13209) > 0.0)) {
{
{ double n3_13211 = 0.0;
for (; truthy(({ const bool t16100 = (n3_13211 < 600.0); !t16100 ? Value(t16100) : ({ const Value t16098 = get(S37_13206, NM(873), SITE(10330)); ({ const Value t16099[] = {add(get(a2_13207, NM(7), SITE(10331)), Value((d_13209 * 1.7))), get(a2_13207, NM(108), SITE(10332)), get(a2_13207, NM(7), SITE(10333)), get(a2_13207, NM(108), SITE(10334))}; invoke(t16098, NM(941), SITE(10335), t16099, uint32_t(4)); }); }); })); (n3_13211 = (n3_13211 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13210 = 0.0;
(void)({ const Value t16101 = TX(950); set(a2_13207, NM(113), t16101, SITE(10336)); t16101; });
while ((t_13210 < 1.0)) {
{
Value dt_13212 = (co_await Rest{undefined});
(void)(t_13210 = ({ double t16102 = t_13210; (t16102 + (num(dt_13212) / 1.5)); }));
(void)({ const Value t16103 = a2_13207; const Value t16105 = get(t16103, NM(7), SITE(10337)); const Value t16106 = add(t16105, Value(((d_13209 * 0.9) * num(dt_13212)))); set(t16103, NM(7), t16106, SITE(10338)); t16106; });
(void)({ const double t16108 = ({ double t16107 = (3.0 * t_13210); (t16107 * (1.0 - t_13210)); }); set(a2_13207, NM(635), Value(t16108), SITE(10339)); t16108; });
}
}
(void)({ const double t16109 = 0.0; set(a2_13207, NM(635), Value(t16109), SITE(10340)); t16109; });
(void)({ const Value t16110 = TX(61); set(a2_13207, NM(113), t16110, SITE(10341)); t16110; });
(void)(co_await Each{({ const Value t16111 = S37_13206; ({ const Value t16112[] = {Value(0.25)}; invoke(t16111, NM(856), SITE(10342), t16112, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32496
static Sleeper g1082(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13238 = c[0]; 
Value l_13239 = ({ const Value t16315 = ({ const Value t16311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16312[] = {Value(0.0), ({ const Value t16313 = S37_13238; ({ const Value t16314[] = {Value(2.0), Value(3.0)}; invoke(t16313, NM(919), SITE(10457), t16314, uint32_t(2)); }); })}; invoke(t16311, NM(211), SITE(10458), t16312, uint32_t(2)); }); }); ({ const Value t16316[] = {Value(function(w1083, "", 0, {S37_13238}, 2))}; invoke(t16315, NM(16), SITE(10459), t16316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16317 = S37_13238; ({ Arr* t16318 = array(1); spread(t16318, ({ const Value t16319 = l_13239; ({ const Value t16320[] = {Value(function(w1084, "", 2, {S37_13238}, 2))}; invoke(t16319, NM(16), SITE(10460), t16320, uint32_t(1)); }); })); const Value t16318r = invoke(t16317, NM(270), SITE(10461), t16318->a, uint32_t(t16318->n)); keep(t16318); t16318r; }); })});
(void)({ const double t16321 = (-1.0); set(element(l_13239, 0.0), NM(114), Value(t16321), SITE(10462)); t16321; });
(void)({ const Value t16322 = S37_13238; ({ const Value t16323[] = {TX(1055), Value((-21.0)), element(l_13239, 0.0), Value(0.7)}; invoke(t16322, NM(902), SITE(10463), t16323, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16324 = S37_13238; ({ Arr* t16325 = array(1); spread(t16325, ({ const Value t16326 = l_13239; ({ const Value t16327[] = {Value(function(w1085, "", 2, {S37_13238}, 2))}; invoke(t16326, NM(16), SITE(10464), t16327, uint32_t(1)); }); })); const Value t16325r = invoke(t16324, NM(270), SITE(10465), t16325->a, uint32_t(t16325->n)); keep(t16325); t16325r; }); })});
(void)({ const Value t16328 = S37_13238; ({ const Value t16329[] = {TX(1034), Value((-23.0)), element(l_13239, 0.0), Value(0.5)}; invoke(t16328, NM(902), SITE(10466), t16329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16330 = S37_13238; ({ Arr* t16331 = array(1); spread(t16331, ({ const Value t16332 = l_13239; ({ const Value t16333[] = {Value(function(w1086, "", 1, {}, 2))}; invoke(t16332, NM(16), SITE(10467), t16333, uint32_t(1)); }); })); const Value t16331r = invoke(t16330, NM(270), SITE(10468), t16331->a, uint32_t(t16331->n)); keep(t16331); t16331r; }); })});
co_return undefined;
}
Value w1082(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1082(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32659
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13285 = c[0]; 
Value b_13286 = ({ const Value t16629 = S37_13285; ({ const Value t16630[] = {({ Obj* t16631 = object(8); copyInto(t16631, ({ const Value t16632 = S37_13285; ({ const Value t16633[] = {TX(886)}; invoke(t16632, NM(909), SITE(10642), t16633, uint32_t(1)); }); })); t16631->put(NM(130), TX(1112)); t16631->put(NM(131), TX(1112)); t16631->put(NM(138), Value(1.1)); t16631->put(NM(141), Value(0.0)); t16631->put(NM(143), Value(0.0)); t16631->put(NM(667), Value(0.0)); t16631->put(NM(647), TX(1112)); Value{t16631}; }), TX(12)}; invoke(t16629, NM(920), SITE(10643), t16630, uint32_t(2)); }); }); Value g_13287 = ({ const Value t16634 = S37_13285; ({ const Value t16635[] = {TX(912), TX(12)}; invoke(t16634, NM(920), SITE(10644), t16635, uint32_t(2)); }); }); Value l_13288 = ({ const Value t16636[] = {S37_13285, listed({TX(912), TX(886), TX(39), TX(721)}), Value(4.0), TX(12)}; call(G.group2_1110, undefined, t16636, uint32_t(4)); });
(void)({ const Value t16637 = l_13288; ({ const Value t16638[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16637, NM(21), SITE(10645), t16638, uint32_t(1)); }); });
(void)({ const Value t16639 = TX(1113); set(b_13286, NM(57), t16639, SITE(10646)); t16639; });
(void)(co_await Each{({ const Value t16640 = S37_13285; ({ Arr* t16641 = array(3); t16641->push(({ const Value t16642 = g_13287; ({ const Value t16643[] = {add(get(S37_13285, NM(7), SITE(10647)), Value(0.4)), get(S37_13285, NM(108), SITE(10648))}; invoke(t16642, NM(918), SITE(10649), t16643, uint32_t(2)); }); })); t16641->push(({ const Value t16644 = b_13286; ({ const Value t16645[] = {Value((num(get(S37_13285, NM(7), SITE(10650))) - 0.3)), get(S37_13285, NM(108), SITE(10651))}; invoke(t16644, NM(918), SITE(10652), t16645, uint32_t(2)); }); })); spread(t16641, ({ const Value t16646 = l_13288; ({ const Value t16647[] = {Value(function(w1105, "", 2, {S37_13285}, 2))}; invoke(t16646, NM(16), SITE(10653), t16647, uint32_t(1)); }); })); const Value t16641r = invoke(t16640, NM(270), SITE(10654), t16641->a, uint32_t(t16641->n)); keep(t16641); t16641r; }); })});
(void)({ const double t16648 = (-1.0); set(g_13287, NM(114), Value(t16648), SITE(10655)); t16648; });
(void)({ const double t16649 = 1.0; set(b_13286, NM(114), Value(t16649), SITE(10656)); t16649; });
(void)(co_await Each{({ const Value t16650 = S37_13285; ({ Arr* t16651 = array(3); t16651->push(({ const Value t16652 = b_13286; ({ const Value t16653[] = {TX(1114), Value(3.0)}; invoke(t16652, NM(922), SITE(10657), t16653, uint32_t(2)); }); })); t16651->push(({ const Value t16654 = g_13287; ({ const Value t16655[] = {TX(1114), Value(3.0)}; invoke(t16654, NM(922), SITE(10658), t16655, uint32_t(2)); }); })); spread(t16651, ({ const Value t16656 = l_13288; ({ const Value t16657[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16656, NM(16), SITE(10659), t16657, uint32_t(1)); }); })); const Value t16651r = invoke(t16650, NM(270), SITE(10660), t16651->a, uint32_t(t16651->n)); keep(t16651); t16651r; }); })});
(void)({ const Value t16658 = S37_13285; ({ const Value t16659[] = {TX(791), Value((-14.0)), element(l_13288, 0.0)}; invoke(t16658, NM(902), SITE(10661), t16659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16660 = S37_13285; ({ Arr* t16661 = array(3); t16661->push(({ const Value t16662 = b_13286; ({ const Value t16663[] = {TX(973), Value(6.0)}; invoke(t16662, NM(922), SITE(10662), t16663, uint32_t(2)); }); })); t16661->push(({ const Value t16664 = g_13287; ({ const Value t16665[] = {TX(973), Value(6.0)}; invoke(t16664, NM(922), SITE(10663), t16665, uint32_t(2)); }); })); spread(t16661, ({ const Value t16666 = l_13288; ({ const Value t16667[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16666, NM(16), SITE(10664), t16667, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(270), SITE(10665), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)({ const double t16668 = (-1.0); set(b_13286, NM(114), Value(t16668), SITE(10666)); t16668; });
(void)(co_await Each{({ const Value t16669 = S37_13285; ({ Arr* t16670 = array(2); t16670->push(({ const Value t16671 = b_13286; ({ const Value t16672[] = {TX(935), Value(1.4)}; invoke(t16671, NM(922), SITE(10667), t16672, uint32_t(2)); }); })); spread(t16670, ({ const Value t16673 = l_13288; ({ const Value t16674[] = {Value(function(w1108, "", 1, {}, 2))}; invoke(t16673, NM(16), SITE(10668), t16674, uint32_t(1)); }); })); const Value t16670r = invoke(t16669, NM(270), SITE(10669), t16670->a, uint32_t(t16670->n)); keep(t16670); t16670r; }); })});
(void)({ const Value t16675 = ({ 0.0; undefined; }); set(b_13286, NM(57), t16675, SITE(10670)); t16675; });
(void)({ const Value t16676 = TX(1113); set(element(l_13288, 1.0), NM(57), t16676, SITE(10671)); t16676; });
(void)(co_await Each{({ const Value t16677 = element(l_13288, 1.0); ({ const Value t16678[] = {TX(791), Value(2.4)}; invoke(t16677, NM(922), SITE(10672), t16678, uint32_t(2)); }); })});
(void)({ const Value t16679 = S37_13285; ({ const Value t16680[] = {TX(1034), Value((-18.0)), element(l_13288, 1.0)}; invoke(t16679, NM(902), SITE(10673), t16680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16681 = S37_13285; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16684 = ({ Arr* t16683 = array(3); t16683->push(b_13286); t16683->push(g_13287); spread(t16683, l_13288); Value{t16683}; }); ({ const Value t16685[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t16684, NM(16), SITE(10674), t16685, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(270), SITE(10675), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33522
Value w1199(const Call& c) { (void)c;   const Value S37_13508 = c.fn->held_()[0];  Value a2_13512 = c[0]; Value i_13513 = c[1]; 
return ({ const Value t18541 = Value(function(w1200, "", 0, {a2_13512, S37_13508, i_13513}, 0)); call(t18541, undefined, nullptr, uint32_t(0)); });
}
// function 34060
Value w1263(const Call& c) { (void)c;   const Value a2_13655 = c.fn->held_()[0];  Value q2_13659 = c[0]; 
return Value((({ Value t19526 = get(q2_13659, NM(7), SITE(12620)); less(t19526, get(a2_13655, NM(7), SITE(12621)), 1); }) && !truthy(get(q2_13659, NM(860), SITE(12622)))));
}
// function 34358
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13763 = c[0]; 
Value a2_13764 = ({ const Value t20187 = S37_13763; ({ const Value t20188[] = {({ const Value t20189 = S37_13763; ({ const Value t20190[] = {TX(39), TX(671), TX(672)}; invoke(t20189, NM(919), SITE(13047), t20190, uint32_t(3)); }); }), ({ const Value t20191 = S37_13763; ({ const Value t20192[] = {TX(12), TX(9)}; invoke(t20191, NM(919), SITE(13048), t20192, uint32_t(2)); }); })}; invoke(t20187, NM(920), SITE(13049), t20188, uint32_t(2)); }); });
(void)({ const double t20193 = 2.0; set(a2_13764, NM(143), Value(t20193), SITE(13050)); t20193; });
(void)({ const Value t20194 = TX(1230); set(a2_13764, NM(144), t20194, SITE(13051)); t20194; });
(void)({ const Value t20195 = TX(1231); set(a2_13764, NM(130), t20195, SITE(13052)); t20195; });
(void)(co_await Each{({ const Value t20196 = a2_13764; ({ const Value t20197[] = {get(S37_13763, NM(7), SITE(13053)), get(S37_13763, NM(108), SITE(13054)), made(SHAPE(181), {Value(0.7)})}; invoke(t20196, NM(918), SITE(13055), t20197, uint32_t(3)); }); })});
{ double i_13766 = 0.0;
for (; (i_13766 < 4.0); (i_13766 = (i_13766 + 1.0))) {
{
(void)(co_await Each{({ const Value t20199 = a2_13764; ({ const Value t20200[] = {TX(960), ({ const Value t20201 = S37_13763; ({ const Value t20202[] = {Value(5.0), Value(10.0)}; invoke(t20201, NM(115), SITE(13056), t20202, uint32_t(2)); }); }), made(SHAPE(183), {Value((truthy(({ const Value t20203 = S37_13763; ({ const Value t20204[] = {Value(0.5)}; invoke(t20203, NM(221), SITE(13057), t20204, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20199, NM(922), SITE(13058), t20200, uint32_t(3)); }); })});
if (truthy(({ const Value t20205 = S37_13763; ({ const Value t20206[] = {Value(0.5)}; invoke(t20205, NM(221), SITE(13059), t20206, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20207 = a2_13764; ({ const Value t20208[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1211)})}; invoke(t20207, NM(922), SITE(13060), t20208, uint32_t(3)); }); })});
}
}
} }
Value b_13765 = ({ const Value t20209 = S37_13763; ({ const Value t20210[] = {TX(944), TX(12)}; invoke(t20209, NM(920), SITE(13061), t20210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20211 = b_13765; ({ const Value t20212[] = {Value((num(get(S37_13763, NM(7), SITE(13062))) - 1.0)), get(S37_13763, NM(108), SITE(13063)), made(SHAPE(191), {Value(true)})}; invoke(t20211, NM(918), SITE(13064), t20212, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20213 = S37_13763; ({ const Value t20214[] = {({ const Value t20215 = a2_13764; ({ const Value t20216[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20215, NM(922), SITE(13065), t20216, uint32_t(3)); }); }), ({ const Value t20217 = b_13765; ({ const Value t20218[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20217, NM(922), SITE(13066), t20218, uint32_t(3)); }); })}; invoke(t20213, NM(270), SITE(13067), t20214, uint32_t(2)); }); })});
(void)({ const Value t20219 = S37_13763; ({ const Value t20220[] = {({ const Value t20221 = b_13765; ({ const Value t20222[] = {Value((-1.0))}; invoke(t20221, NM(924), SITE(13068), t20222, uint32_t(1)); }); })}; invoke(t20219, NM(317), SITE(13069), t20220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20223 = a2_13764; ({ const Value t20224[] = {Value(0.0), made(SHAPE(181), {Value(0.7)})}; invoke(t20223, NM(924), SITE(13070), t20224, uint32_t(2)); }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34760
Value w1339(const Call& c) { (void)c;   const Value l_13901 = c.fn->held_()[0]; const Value S37_13900 = c.fn->held_()[1];  Value a2_13902 = c[0]; Value i_13903 = c[1]; 
return ({ const Value t21028 = Value(function(w1340, "", 0, {a2_13902, i_13903, l_13901, S37_13900}, 0)); call(t21028, undefined, nullptr, uint32_t(0)); });
}
// wash 35148
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14027 = c[0]; Value a2_14028 = c[1]; Value car3_14029 = c[2]; 
(void)(co_await Each{({ const Value t21829 = a2_14028; ({ const Value t21830[] = {TX(692), ({ const Value t21831 = S37_14027; ({ const Value t21832[] = {Value(4.0), Value(9.0)}; invoke(t21831, NM(115), SITE(14109), t21832, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t21829, NM(922), SITE(14110), t21830, uint32_t(3)); }); })});
(void)({ const Value t21833 = S37_14027; ({ const Value t21834[] = {TX(707), Value((-24.0)), a2_14028}; invoke(t21833, NM(902), SITE(14111), t21834, uint32_t(3)); }); });
if (truthy(({ const Value t21835 = S37_14027; ({ const Value t21836[] = {Value(0.5)}; invoke(t21835, NM(221), SITE(14112), t21836, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21837 = a2_14028; ({ const Value t21838[] = {TX(180), Value(3.0), made(SHAPE(104), {TX(781)})}; invoke(t21837, NM(922), SITE(14113), t21838, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21839 = S37_14027; ({ const Value t21840[] = {Value(0.3)}; invoke(t21839, NM(221), SITE(14114), t21840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21841 = a2_14028; ({ const Value t21842[] = {TX(762), Value(2.0)}; invoke(t21841, NM(922), SITE(14115), t21842, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B12 36352
Value f1392(Value id_14091, double r_14092, Value o_14093, Value f3_14094, Value P14_14078, Value MO_14079) { 
return ({ const Value t22212[] = {id_14091, Value(r_14092), ({ Obj* t22213 = object(4); t22213->put(NM(900), MO_14079); t22213->put(NM(325), Value(1.0)); t22213->put(NM(488), Value(true)); copyInto(t22213, o_14093); Value{t22213}; }), f3_14094}; call(P14_14078, undefined, t22212, uint32_t(4)); });
}
// fly 38649
Value f1493(Value K_14449, Value g_14450) { Globals& G = *now_; 
const Value t23610 = K_14449; needObject(t23610); Value c2_14451 = get(t23610, NM(128), SITE(15351)); Value PX_14452 = get(t23610, NM(296), SITE(15352)); Value PY_14453 = get(t23610, NM(297), SITE(15353)); Value css12_14454 = get(t23610, NM(233), SITE(15354)); Value mixc16_14455 = get(t23610, NM(234), SITE(15355)); Value L3_14456 = get(t23610, NM(171), SITE(15356)); Value f3_14457 = get(t23610, NM(181), SITE(15357)); Value dz_14458 = get(t23610, NM(285), SITE(15358)); Value time_14459 = get(t23610, NM(123), SITE(15359)); Value q2_14460 = get(g_14450, NM(988), SITE(15360)); double m3_14461 = (num(f3_14457) / num(add(get(g_14450, NM(108), SITE(15361)), dz_14458))); double air_14462 = (1.0 - std::exp(({ double t23611 = ((-3.912) * num(get(g_14450, NM(108), SITE(15362)))); (t23611 / num(get(get(K_14449, NM(120), SITE(15363)), NM(184), SITE(15364)))); }))); Value col_14463 = Value(function(w1494, "col", 1, {css12_14454, mixc16_14455, L3_14456, Value(air_14462)}, 2));
if (truthy(get(q2_14460, NM(989), SITE(15365)))) {
{
{ double i_14468 = 0.0;
for (; ({ double t23613 = i_14468; less(Value(t23613), get(g_14450, NM(115), SITE(15366)), 0); }); (i_14468 = (i_14468 + 1.0))) {
{
Value a2_14469 = ({ Value t23614 = get(g_14450, NM(95), SITE(15367)); add(t23614, Value((i_14468 * 2.1))); }); Value x_14470 = ({ const Value t23615[] = {({ Value t23617 = f1495(i_14468, g_14450, q2_14460); add(t23617, Value(({ double t23616 = (std::cos(num(a2_14469)) * num(get(g_14450, NM(90), SITE(15368)))); (t23616 * num(get(g_14450, NM(128), SITE(15369)))); }))); }), get(g_14450, NM(108), SITE(15370))}; call(PX_14452, undefined, t23615, uint32_t(2)); }); Value y_14471 = ({ const Value t23618[] = {({ Value t23622 = get(g_14450, NM(200), SITE(15371)); add(t23622, Value((({ double t23621 = (num(({ const Value t23619[] = {get(g_14450, NM(49), SITE(15372)), Value(i_14468), Value(2.0)}; call(G.hash_224, undefined, t23619, uint32_t(3)); })) - 0.5); (t23621 * num(({ const Value t23620 = get(q2_14460, NM(456), SITE(15373)); truthy(t23620) ? t23620 : Value(0.0); }))); }) * 0.3))); }), get(g_14450, NM(108), SITE(15374))}; call(PY_14453, undefined, t23618, uint32_t(2)); }); Value dir_14472 = (less(get(g_14450, NM(128), SITE(15378)), Value(0.5), 1) ? Value(({ double t23623 = ((((-std::sin(num(a2_14469))) * num(get(g_14450, NM(530), SITE(15375)))) >= 0.0) ? 1.0 : (-1.0)); (t23623 * (less(get(g_14450, NM(114), SITE(15376)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_14450, NM(114), SITE(15377)));
(void)({ const Value t23624 = G.CRAFT_1192; const Value t23625 = element(t23624, get(q2_14460, NM(989), SITE(15379))); ({ const Value t23626[] = {c2_14451, x_14470, y_14471, Value(m3_14461), dir_14472, made(SHAPE(283), {add(time_14459, Value(i_14468)), col_14463, ({ const Value t23627[] = {({ const Value t23628[] = {({ const Value t23629[] = {get(K_14449, NM(48), SITE(15380)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_14455, undefined, t23629, uint32_t(3)); }), get(L3_14456, NM(274), SITE(15381)), Value((air_14462 * 0.8))}; call(mixc16_14455, undefined, t23628, uint32_t(3)); }), Value(0.9)}; call(css12_14454, undefined, t23627, uint32_t(2)); }), get(L3_14456, NM(203), SITE(15382)), Value((num(get(g_14450, NM(128), SITE(15383))) * std::fabs(std::cos(num(a2_14469))))), ({ const Value t23630[] = {get(g_14450, NM(49), SITE(15384)), Value(i_14468), Value(3.0)}; call(G.hash_224, undefined, t23630, uint32_t(3)); }), css12_14454})}; call(t23625, t23624, t23626, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23631 = c2_14451; invoke(t23631, NM(159), SITE(15385), nullptr, uint32_t(0)); });
double R3_14465 = ({ double t23632 = (num(get(q2_14460, NM(126), SITE(15386))) * m3_14461); (t23632 * (less(get(g_14450, NM(108), SITE(15387)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_14473 = 0.0;
for (; ({ double t23634 = i_14473; less(Value(t23634), get(g_14450, NM(115), SITE(15388)), 0); }); (i_14473 = (i_14473 + 1.0))) {
{
Value x_14474 = undefined; Value y_14475 = undefined; double bank7_14476 = 0.0; Value way3_14477 = get(g_14450, NM(114), SITE(15389));
Value h1_14478 = ({ const Value t23635[] = {get(g_14450, NM(49), SITE(15390)), Value(i_14473)}; call(G.hash_224, undefined, t23635, uint32_t(2)); }); Value h22_14479 = ({ const Value t23636[] = {get(g_14450, NM(49), SITE(15391)), Value(i_14473), Value(2.0)}; call(G.hash_224, undefined, t23636, uint32_t(3)); }); Value t_14480 = ({ Value t23637 = get(g_14450, NM(122), SITE(15392)); add(t23637, Value((num(h22_14479) * 9.0))); });
if (truthy(({ const Value t23638 = get(q2_14460, NM(821), SITE(15393)); truthy(t23638) ? t23638 : get(q2_14460, NM(48), SITE(15394)); }))) {
{
double e_14483 = double(i32((i_14473 + 1.0)) >> (u32(1.0) & 31)); double s2_14484 = (truthy(double(i32(i_14473) & i32(1.0))) ? 1.0 : (-1.0)); double far7_14485 = (truthy(get(q2_14460, NM(48), SITE(15395))) ? i_14473 : e_14483);
(void)(x_14474 = ({ const Value t23639[] = {Value(({ Value t23642 = get(g_14450, NM(83), SITE(15396)); (num(t23642) - ({ double t23641 = ({ double t23640 = ((num(get(g_14450, NM(114), SITE(15397))) * far7_14485) * 2.1); (t23640 * num(get(q2_14460, NM(126), SITE(15398)))); }); (t23641 * (truthy(get(q2_14460, NM(48), SITE(15399))) ? 1.3 : 1.25)); })); })), get(g_14450, NM(108), SITE(15400))}; call(PX_14452, undefined, t23639, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23643[] = {({ Value t23647 = get(g_14450, NM(200), SITE(15401)); add(t23647, Value((truthy(get(q2_14460, NM(48), SITE(15403))) ? (0.5 * std::sin(({ double t23644 = (num(time_14459) * 0.9); (t23644 - (i_14473 * 0.5)); }))) : ({ double t23646 = ((((s2_14484 * e_14483) * 0.42) * num(get(q2_14460, NM(126), SITE(15402)))) * 1.6); (t23646 + (0.25 * std::sin(({ double t23645 = (num(time_14459) * 0.8); (t23645 + i_14473); })))); })))); }), get(g_14450, NM(108), SITE(15404))}; call(PY_14453, undefined, t23643, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_14460, NM(991), SITE(15405)))) {
{
Value a2_14486 = ({ Value t23648 = get(g_14450, NM(95), SITE(15406)); add(t23648, Value((num(h1_14478) * 6.0))); });
(void)(x_14474 = ({ const Value t23649[] = {({ Value t23653 = ({ double t23651 = ({ Value t23650 = f1495(i_14473, g_14450, q2_14460); (num(t23650) * (less(get(g_14450, NM(115), SITE(15407)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23651), (less(get(g_14450, NM(115), SITE(15409)), Value(1.0), 1) ? Value(0.0) : get(g_14450, NM(83), SITE(15408)))); }); add(t23653, Value(({ double t23652 = (std::cos(num(a2_14486)) * num(get(g_14450, NM(90), SITE(15410)))); (t23652 * num(get(g_14450, NM(128), SITE(15411)))); }))); }), get(g_14450, NM(108), SITE(15412))}; call(PX_14452, undefined, t23649, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23654[] = {({ Value t23657 = ({ Value t23655 = get(g_14450, NM(200), SITE(15413)); add(t23655, Value((i_14473 * 5.0))); }); add(t23657, Value(({ double t23656 = ((std::sin(num(a2_14486)) * num(get(g_14450, NM(90), SITE(15414)))) * 0.16); (t23656 * num(get(g_14450, NM(128), SITE(15415)))); }))); }), get(g_14450, NM(108), SITE(15416))}; call(PY_14453, undefined, t23654, uint32_t(2)); }));
(void)(bank7_14476 = (((-std::sin(num(a2_14486))) * num(get(g_14450, NM(128), SITE(15417)))) * 0.9));
(void)(way3_14477 = ({ const Value t23658[] = {get(g_14450, NM(114), SITE(15418)), Value(({ const double t23659 = ((-std::sin(num(a2_14486))) * num(get(g_14450, NM(530), SITE(15419)))); truthy(t23659) ? t23659 : 0.01; })), get(g_14450, NM(128), SITE(15420))}; call(G.mix3_221, undefined, t23658, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_14460, NM(186), SITE(15421)))) {
{
double a2_14487 = (num(h1_14478) * 6.28); double r_14488 = ({ double t23660 = (std::sqrt(num(h22_14479)) * num(get(q2_14460, NM(456), SITE(15422)))); (t23660 * (1.0 + (0.3 * std::sin((num(get(g_14450, NM(122), SITE(15423))) * 0.5))))); });
(void)(x_14474 = ({ const Value t23661[] = {({ Value t23662 = get(g_14450, NM(83), SITE(15424)); add(t23662, Value(((std::cos((a2_14487 + (num(get(g_14450, NM(122), SITE(15425))) * 0.15))) * r_14488) * 1.5))); }), get(g_14450, NM(108), SITE(15426))}; call(PX_14452, undefined, t23661, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23663[] = {({ Value t23667 = ({ Value t23664 = get(g_14450, NM(200), SITE(15427)); add(t23664, Value(((std::sin((a2_14487 + (num(get(g_14450, NM(122), SITE(15428))) * 0.15))) * r_14488) * 0.35))); }); add(t23667, Value(({ Value t23666 = get(q2_14460, NM(152), SITE(15429)); (num(t23666) * std::sin(({ double t23665 = (num(get(g_14450, NM(122), SITE(15430))) * 0.6); (t23665 + ((std::cos((a2_14487 + (num(get(g_14450, NM(122), SITE(15431))) * 0.15))) * r_14488) * 0.05)); }))); }))); }), get(g_14450, NM(108), SITE(15432))}; call(PY_14453, undefined, t23663, uint32_t(2)); }));
}
} else {
{
(void)(x_14474 = ({ const Value t23668[] = {({ Value t23669 = f1495(i_14473, g_14450, q2_14460); add(t23669, Value((3.0 * std::sin((num(t_14480) * 0.7))))); }), get(g_14450, NM(108), SITE(15433))}; call(PX_14452, undefined, t23668, uint32_t(2)); }));
(void)(y_14475 = ({ const Value t23670[] = {({ Value t23676 = ({ Value t23673 = get(g_14450, NM(200), SITE(15434)); add(t23673, Value((({ double t23672 = (num(({ const Value t23671[] = {get(g_14450, NM(49), SITE(15435)), Value(i_14473), Value(3.0)}; call(G.hash_224, undefined, t23671, uint32_t(3)); })) - 0.5); (t23672 * num(get(q2_14460, NM(456), SITE(15436)))); }) * 0.35))); }); add(t23676, Value(({ Value t23675 = get(q2_14460, NM(152), SITE(15437)); (num(t23675) * std::sin(((num(t_14480) * num(({ const Value t23674 = get(q2_14460, NM(363), SITE(15438)); truthy(t23674) ? t23674 : Value(0.5); }))) * 1.7))); }))); }), get(g_14450, NM(108), SITE(15439))}; call(PY_14453, undefined, t23670, uint32_t(2)); }));
(void)(bank7_14476 = (truthy(get(q2_14460, NM(363), SITE(15441))) ? (0.5 * std::cos(((num(t_14480) * num(get(q2_14460, NM(363), SITE(15440)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_14481 = (less(get(q2_14460, NM(992), SITE(15445)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_14460, NM(992), SITE(15444)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23677[] = {Value(std::sin(({ double t23678 = (num(t_14480) * 0.8); (t23678 + (num(h1_14478) * 6.0)); }))), Value(((num(get(q2_14460, NM(992), SITE(15442))) * 2.0) - 1.18)), Value(((num(get(q2_14460, NM(992), SITE(15443))) * 2.0) - 0.82))}; call(G.ease_223, undefined, t23677, uint32_t(3)); }))); bool glide_14482 = less(beats2_14481, Value(0.5), 0);
if ((R3_14465 < 1.6)) {
{
(void)({ const Value t23679 = c2_14451; ({ const Value t23680[] = {Value((num(x_14474) - R3_14465)), Value(({ Value t23681 = y_14475; (num(t23681) - (glide_14482 ? 0.0 : ((std::sin((num(t_14480) * num(get(q2_14460, NM(820), SITE(15446))))) * R3_14465) * 0.5))); }))}; invoke(t23679, NM(166), SITE(15447), t23680, uint32_t(2)); }); });
(void)({ const Value t23682 = c2_14451; ({ const Value t23683[] = {x_14474, y_14475}; invoke(t23682, NM(165), SITE(15448), t23683, uint32_t(2)); }); });
(void)({ const Value t23684 = c2_14451; ({ const Value t23685[] = {add(x_14474, Value(R3_14465)), Value(({ Value t23686 = y_14475; (num(t23686) - (glide_14482 ? 0.0 : ((std::sin((num(t_14480) * num(get(q2_14460, NM(820), SITE(15449))))) * R3_14465) * 0.5))); }))}; invoke(t23684, NM(165), SITE(15450), t23685, uint32_t(2)); }); });
}
} else {
(void)({ Value t23688 = x_14474; Value t23689 = y_14475; double t23690 = (num(t_14480) * num(({ const Value t23687 = get(q2_14460, NM(820), SITE(15451)); truthy(t23687) ? t23687 : Value(16.0); }))); double t23691 = bank7_14476; Value t23692 = get(q2_14460, NM(581), SITE(15452)); Value t23693 = way3_14477; f741(c2_14451, t23688, t23689, Value(R3_14465), Value(t23690), beats2_14481, Value(t23691), t23692, t23693, get(q2_14460, NM(993), SITE(15453))); });
}
}
} }
(void)({ const Value t23695 = ({ const Value t23694 = f1494(get(q2_14460, NM(173), SITE(15454)), css12_14454, mixc16_14455, L3_14456, air_14462); set(c2_14451, NM(25), t23694, SITE(15455)); t23694; }); set(c2_14451, NM(158), t23695, SITE(15456)); t23695; });
if ((R3_14465 > 3.0)) {
(void)({ const Value t23696 = c2_14451; invoke(t23696, NM(161), SITE(15457), nullptr, uint32_t(0)); });
}
(void)({ const Value t23699 = ((R3_14465 > 3.0) ? ({ const Value t23697[] = {Value((R3_14465 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_220, undefined, t23697, uint32_t(3)); }) : ({ const Value t23698[] = {Value((R3_14465 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_220, undefined, t23698, uint32_t(3)); })); set(c2_14451, NM(162), t23699, SITE(15458)); t23699; });
(void)({ const Value t23701 = ({ const Value t23700 = TX(82); set(c2_14451, NM(156), t23700, SITE(15459)); t23700; }); set(c2_14451, NM(157), t23701, SITE(15460)); t23701; });
(void)({ const Value t23702 = c2_14451; invoke(t23702, NM(163), SITE(15461), nullptr, uint32_t(0)); });
(void)({ const Value t23703 = TX(666); set(c2_14451, NM(157), t23703, SITE(15462)); t23703; });
(void)({ const Value t23704 = TX(1342); set(c2_14451, NM(156), t23704, SITE(15463)); t23704; });
return undefined;
}
// go4 44198
Value w1574(const Call& c) { (void)c;   Box* open11_15163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15156 = c.fn->held_()[1];  Value x_15214 = c[0]; Value y_15215 = c[1]; 
if (truthy(open11_15163->v)) {
(void)({ const Value t25269 = p_15156; ({ const Value t25270[] = {x_15214, y_15215}; invoke(t25269, NM(165), SITE(16589), t25270, uint32_t(2)); }); });
} else {
{
(void)({ const Value t25271 = p_15156; ({ const Value t25272[] = {x_15214, y_15215}; invoke(t25271, NM(166), SITE(16590), t25272, uint32_t(2)); }); });
(void)(open11_15163->v = Value(true));
}
}
return undefined;
}
// turned3 45405
Value f1670(double x2_15810, double y2_15811, double r_15812, Value L3_15813, Value ctx_15557, Value tone3_15575) { 
Value z_15814 = ({ const Value t27028 = ctx_15557; ({ const Value t27029[] = {Value(x2_15810), Value(y2_15811), Value(0.0), Value(x2_15810), Value(y2_15811), Value(r_15812)}; invoke(t27028, NM(42), SITE(17910), t27029, uint32_t(6)); }); });
(void)({ const Value t27030 = L3_15813; ({ const Value t27031[] = {Value(function(w1671, "", 1, {z_15814, tone3_15575}, 2))}; invoke(t27030, NM(21), SITE(17911), t27031, uint32_t(1)); }); });
return z_15814;
}
// still12 48244
double f1728(Value X_16655, Value z_16656, Value kind3_16657, Value calm2_16639, Value stay_16629) { Globals& G = *now_; 
double k_16658 = 1.0;
for (Walk t28755(calm2_16639); t28755.next();) { const Value t28756 = listOf(t28755.now()); Value x_16659 = element(t28756, 0.0); Value half5_16660 = element(t28756, 1.0); Value Z6_16661 = element(t28756, 2.0); Value on13_16662 = element(t28756, 3.0);
(void)(k_16658 = ({ double t28761 = k_16658; (t28761 * (1.0 - ({ double t28760 = ({ double t28758 = (num(on13_16662) * ((equal(kind3_16657, TX(1603)) && !truthy(({ const Value t28757 = stay_16629; !truthy(t28757) ? t28757 : Value(less(z_16656, Value((num(Z6_16661) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28758 * std::exp((-Jpow(((num(X_16655) - num(x_16659)) / num(half5_16660)), 4.0)))); }); (t28760 * num((truthy(stay_16629) ? Value(1.0) : ({ const Value t28759[] = {z_16656, Value((num(Z6_16661) * 0.22)), Value((num(Z6_16661) * 0.42))}; call(G.ease_223, undefined, t28759, uint32_t(3)); })))); }))); }));
}
return k_16658;
}
// function 52985
Value w1850(const Call& c) { (void)c;   const Value m3_17579 = c.fn->held_()[0];  Value v_17585 = c[0]; Value i_17586 = c[1]; 
return Value(((num(v_17585) * Jround((num(element(get(m3_17579, NM(181), SITE(19817)), i_17586)) * 24.0))) / 24.0));
}
// go4 53296
Value f1918(Value b_17890, Box* a2_17888, Value R3_17714, Value zw_17859, Value at14_17740, Value Q2_17727, Value X02_17729, Value dX_17731, Value M7_17728) { Globals& G = *now_; 
if ((!equal(a2_17888->v, null) && ((num(b_17890) - num(a2_17888->v)) > 2.0))) {
{ double k2_17891 = std::floor((num(a2_17888->v) / 24.0));
for (; less(Value((k2_17891 * 24.0)), b_17890, 0); (k2_17891 = (k2_17891 + 1.0))) {
(void)({ const Value t30840 = R3_17714; ({ const Value t30841[] = {Value(({ Value t30842 = a2_17888->v; Jmax(num(t30842), (k2_17891 * 24.0)); })), Value(Jmin(num(b_17890), ((k2_17891 * 24.0) + 24.2))), Value(f1917(f1873(({ const Value t30843[] = {Value(((k2_17891 * 24.0) + 12.0)), a2_17888->v, b_17890}; call(G.clamp11_1606, undefined, t30843, uint32_t(3)); }), Q2_17727, X02_17729, dX_17731, M7_17728))), Value(0.78), Value(1.0)}; invoke(t30840, NM(505), SITE(20059), t30841, uint32_t(5)); }); });
} }
}
(void)(a2_17888->v = null);
return undefined;
}
// function 53876
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value o_18283 = c[0]; 
return ({ const Value t31679[] = {({ const Value t31680 = L3_18073; ({ const Value t31681[] = {o_18283}; invoke(t31680, NM(267), SITE(20366), t31681, uint32_t(1)); }); }), ({ const Value t31682[] = {({ const Value t31683 = L3_18073; ({ const Value t31684[] = {o_18283}; invoke(t31683, NM(204), SITE(20367), t31684, uint32_t(1)); }); }), get(L3_18073, NM(231), SITE(20368)), Value(0.34)}; call(G.mixc2_1626, undefined, t31682, uint32_t(3)); }), Value((0.85 * num(get(L3_18073, NM(1326), SITE(20369)))))}; call(G.mixc2_1626, undefined, t31679, uint32_t(3)); });
}
// h4 54904
Value f1973(double q2_18566, Value world_18557, double n3_18562) { Globals& G = *now_; 
return ({ const Value t32082[] = {get(world_18557, NM(106), SITE(20646)), Value(q2_18566), Value(n3_18562)}; call(G.hash_224, undefined, t32082, uint32_t(3)); });
}
// grow3 56352
Value f2035(Value i_19345, Value world_18569, Value n3_19328, Value slot_19330, Box* RG_18581, bool close3_19335, Value z_19329, Box* land_18585, Box* blocked_18715, Box* tunnels_18711, Box* stations_18712) { Globals& G = *now_; 
Value r_19346 = ({ const Value t34855[] = {get(world_18569, NM(106), SITE(22440)), add(Value(500.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34855, uint32_t(3)); }); double X_19347 = (num(add(i_19345, Value((0.8 * num(({ const Value t34856[] = {get(world_18569, NM(106), SITE(22441)), add(Value(520.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34856, uint32_t(3)); })))))) * num(slot_19330)); double grove_19348 = ({ double t34859 = (num(({ const Value t34857[] = {get(world_18569, NM(106), SITE(22442)), Value(540.0), Value(((X_19347 / 420.0) + (num(n3_19328) * 7.3)))}; call(G.noise_225, undefined, t34857, uint32_t(3)); })) * 0.5); (t34859 + (num(({ const Value t34858[] = {get(world_18569, NM(106), SITE(22443)), Value(541.0), Value(((X_19347 / 90.0) + (num(n3_19328) * 3.1)))}; call(G.noise_225, undefined, t34858, uint32_t(3)); })) * 0.3)); });
if (less(r_19346, Value(0.99), 1)) {
return null;
}
const Value t34862 = listOf(({ const Value t34860 = world_18569; ({ const Value t34861[] = {Value(X_19347)}; invoke(t34860, NM(400), SITE(22444), t34861, uint32_t(1)); }); })); Value ka_19349 = element(t34862, 0.0); Value kb_19350 = element(t34862, 1.0); Value t_19351 = element(t34862, 2.0); Value mixd_19352 = (truthy(({ const Value t34864 = get(element(RG_18581->v, ka_19349), NM(478), SITE(22445)); truthy(t34864) ? t34864 : get(element(RG_18581->v, kb_19350), NM(478), SITE(22446)); })) ? Value((num(({ const Value t34863[] = {t_19351, Value(0.35), Value(0.5)}; call(G.ease_223, undefined, t34863, uint32_t(3)); })) * 0.5)) : t_19351); Value kind3_19353 = (less(({ const Value t34865[] = {get(world_18569, NM(106), SITE(22447)), add(Value(560.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34865, uint32_t(3)); }), mixd_19352, 0) ? kb_19350 : ka_19349);
Value p_19354 = ({ const Value t34866[] = {get(element(RG_18581->v, ka_19349), NM(219), SITE(22448)), get(element(RG_18581->v, kb_19350), NM(219), SITE(22449)), t_19351}; call(G.mix3_221, undefined, t34866, uint32_t(3)); });
(void)(p_19354 = Value(({ Value t34871 = ({ const Value t34867[] = {({ Value t34868 = p_19354; add(t34868, Value((grove_19348 * (truthy(get(element(RG_18581->v, kind3_19353), NM(478), SITE(22450))) ? 0.25 : (less(p_19354, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_220, undefined, t34867, uint32_t(1)); }); (num(t34871) * (close3_19335 ? (less(z_19329, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34869 = get(element(RG_18581->v, kind3_19353), NM(893), SITE(22451)); truthy(t34869) ? t34869 : Value(0.0); }))))) : (truthy(({ const bool t34870 = less(z_19329, Value(200.0), 1); !t34870 ? Value(t34870) : get(element(RG_18581->v, kind3_19353), NM(1420), SITE(22452)); })) ? 0.55 : 1.0))); })));
if ((less(r_19346, p_19354, 1) || less(r_19346, Value(({ Value t34874 = p_19354; (num(t34874) * num(({ const Value t34872 = land_18585->v; ({ const Value t34873[] = {Value(X_19347), z_19329}; invoke(t34872, NM(371), SITE(22453), t34873, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34877 = less(z_19329, add(f2259(Value(X_19347), world_18569), Value(3.0)), 0); t34877 ? Value(t34877) : ({ const Value t34875 = get(land_18585->v, NM(334), SITE(22454)); ({ const Value t34876[] = {Value(X_19347), z_19329}; invoke(t34875, NM(488), SITE(22455), t34876, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_19355 = Value(false);
Value H6_19356 = element(({ const Value t34878 = land_18585->v; ({ const Value t34879[] = {Value(X_19347), z_19329, add(Value(700.0), n3_19328)}; invoke(t34878, NM(40), SITE(22456), t34879, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34898 = ({ const Value t34892 = ({ const Value t34889 = ({ const Value t34881 = ({ const Value t34880 = get(element(RG_18581->v, ka_19349), NM(459), SITE(22457)); truthy(t34880) ? t34880 : get(element(RG_18581->v, kb_19350), NM(459), SITE(22458)); }); !truthy(t34881) ? t34881 : Value(less(H6_19356, Value((truthy(get(element(RG_18581->v, kind3_19353), NM(1292), SITE(22459))) ? 0.8 : 4.0)), 0)); }); truthy(t34889) ? t34889 : ({ const Value t34888 = ({ Value t34883; t34883 = ({ const Value t34885 = ({ const Value t34884 = get(element(RG_18581->v, ka_19349), NM(421), SITE(22460)); truthy(t34884) ? t34884 : get(element(RG_18581->v, kb_19350), NM(421), SITE(22461)); }); if (t34885.none()) goto L34882; get(t34885, NM(422), SITE(22462)); }); L34882: t34883; }); !truthy(t34888) ? t34888 : Value(less(H6_19356, ({ Value t34887 = get(({ const Value t34886 = get(element(RG_18581->v, ka_19349), NM(421), SITE(22463)); truthy(t34886) ? t34886 : get(element(RG_18581->v, kb_19350), NM(421), SITE(22464)); }), NM(422), SITE(22465)); add(t34887, Value((truthy(get(element(RG_18581->v, kind3_19353), NM(1292), SITE(22466))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34892) ? t34892 : ({ const Value t34891 = ({ const Value t34890 = get(element(RG_18581->v, kind3_19353), NM(178), SITE(22467)); !truthy(t34890) ? t34890 : Value(less(z_19329, element(get(element(RG_18581->v, kind3_19353), NM(178), SITE(22468)), 0.0), 3)); }); !truthy(t34891) ? t34891 : Value(less(z_19329, element(get(element(RG_18581->v, kind3_19353), NM(178), SITE(22469)), 1.0), 2)); }); }); truthy(t34898) ? t34898 : ({ const Value t34897 = ({ const Value t34895 = get(element(RG_18581->v, kind3_19353), NM(1421), SITE(22470)); !truthy(t34895) ? t34895 : Value(less(H6_19356, ({ Value t34894 = get(element(RG_18581->v, kind3_19353), NM(1421), SITE(22471)); add(t34894, Value((90.0 * num(({ const Value t34893[] = {get(world_18569, NM(106), SITE(22472)), Value(546.0), Value((X_19347 / 260.0))}; call(G.noise_225, undefined, t34893, uint32_t(3)); }))))); }), 1)); }); !truthy(t34897) ? t34897 : Value(!truthy((high4_19355 = ({ const Value t34896 = get(element(RG_18581->v, kind3_19353), NM(1422), SITE(22473)); !truthy(t34896) ? t34896 : Value(less(r_19346, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_19355) && !truthy(get(element(RG_18581->v, kind3_19353), NM(1421), SITE(22474)))) && less(H6_19356, Value(1850.0), 1)) && ({ Value t34901 = ({ const Value t34899[] = {get(world_18569, NM(106), SITE(22475)), Value(581.0), i_19345}; call(G.hash_224, undefined, t34899, uint32_t(3)); }); less(t34901, ({ const Value t34900[] = {H6_19356, Value(1800.0), Value(2150.0)}; call(G.ease_223, undefined, t34900, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34902 = land_18585->v; ({ const Value t34903[] = {Value(X_19347), z_19329}; invoke(t34902, NM(306), SITE(22476), t34903, uint32_t(2)); }); }), Value(3.0), 1) && less(z_19329, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34905 = less(z_19329, Value(62.0), 0); !t34905 ? Value(t34905) : ({ const Value t34904 = get(element(RG_18581->v, ka_19349), NM(99), SITE(22477)); truthy(t34904) ? t34904 : get(element(RG_18581->v, kb_19350), NM(99), SITE(22478)); }); }))) {
return null;
}
if (truthy(({ const bool t34909 = less(z_19329, Value(130.0), 0); !t34909 ? Value(t34909) : ({ const bool t34908 = f2267(Value(X_19347), tunnels_18711, stations_18712); t34908 ? Value(t34908) : lengthOf(({ const Value t34906 = world_18569; ({ const Value t34907[] = {Value((X_19347 - 6.0)), Value((X_19347 + 6.0)), TX(196)}; invoke(t34906, NM(74), SITE(22479), t34907, uint32_t(3)); }); }), SITE(22480)); }); }))) {
return null;
}
Value name3_19357 = (truthy(high4_19355) ? listed({TX(110), Value(0.6), Value(2.4)}) : ({ const Value t34910 = element(RG_18581->v, kind3_19353); ({ const Value t34911[] = {({ const Value t34912[] = {get(world_18569, NM(106), SITE(22481)), add(Value(585.0), n3_19328), i_19345}; call(G.hash_224, undefined, t34912, uint32_t(3)); }), (truthy(get(element(RG_18581->v, kind3_19353), NM(478), SITE(22483))) ? ({ const Value t34913[] = {get(world_18569, NM(106), SITE(22482)), Value(545.0), Value((X_19347 / 70000.0))}; call(G.noise_225, undefined, t34913, uint32_t(3)); }) : Value(0.0)), H6_19356}; invoke(t34910, NM(892), SITE(22484), t34911, uint32_t(3)); }); })); const Value t34914 = listOf(name3_19357); Value name_19358 = element(t34914, 0.0); Value lo_19359 = element(t34914, 1.0); Value hi__19360 = element(t34914, 2.0);
return made(SHAPE(388), {Value(X_19347), H6_19356, name_19358, Value(({ double t34917 = (num(({ const Value t34915[] = {lo_19359, hi__19360, ({ const Value t34916[] = {get(world_18569, NM(106), SITE(22485)), Value(595.0), i_19345}; call(G.hash_224, undefined, t34916, uint32_t(3)); })}; call(G.mix3_221, undefined, t34915, uint32_t(3)); })) * (close3_19335 ? 0.72 : 1.0)); (t34917 * ((less(H6_19356, Value(1500.0), 1) && !equal(name_19358, TX(110))) ? 0.7 : 1.0)); })), ({ const Value t34918[] = {get(world_18569, NM(106), SITE(22486)), Value(590.0), i_19345}; call(G.hash_224, undefined, t34918, uint32_t(3)); }), Value(double(i32((num(({ const Value t34919[] = {get(world_18569, NM(106), SITE(22487)), Value(596.0), i_19345}; call(G.hash_224, undefined, t34919, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_19356});
}
Value w2035(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; const Value n3_19328 = c.fn->held_()[1]; const Value slot_19330 = c.fn->held_()[2]; Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_19335 = truthy(c.fn->held_()[4]); const Value z_19329 = c.fn->held_()[5]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2035(c[0], world_18569, n3_19328, slot_19330, RG_18581, close3_19335, z_19329, land_18585, blocked_18715, tunnels_18711, stations_18712)); }
// function 56760
Value w2074(const Call& c) { (void)c;   const Value lit6_19572 = c.fn->held_()[0]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19562 = num(c.fn->held_()[3]); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19565 = c.fn->held_()[6]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19566 = num(c.fn->held_()[8]); const Value i_19561 = c.fn->held_()[9];  const Value t35834 = listOf(c[0]); Value a2_19611 = element(t35834, 0.0); Value b_19612 = element(t35834, 1.0); Value j_19613 = c[1]; 
(void)({ Value t35836 = c2_18567->v; ({ const Value t35835 = f2069(Value(0.9), j_19613, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35836, NM(25), t35835, SITE(23008)); t35835; }); });
(void)({ const Value t35837 = c2_18567->v; ({ const Value t35838[] = {({ Value t35839 = X_19563->v; add(t35839, Value(((num(a2_19611) * 1.2) * m3_19562))); }), Value(({ Value t35840 = y_19564->v; (num(t35840) - ((num(b_19612) * 1.2) * m3_19562)); })), Value(1.3), Value(1.6)}; invoke(t35837, NM(44), SITE(23009), t35838, uint32_t(4)); }); });
return undefined;
}
// ride5 58417
Value f2176(Value o_20379, Value z_20380, Value H6_20381, Value world_18569, Box* f3_18588, Box* dz_18580, Box* PX_18603, Value box10_18568, Box* right_18602, Box* PY_18604, Box* vel_18576, Box* headlamp_18819, Box* glare_18641, Box* thick_18643, Box* c2_18567, Box* L3_18624, Box* time_18582, Box* own8_18575, Box* mo_18574, Box* veh_18817, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* need3_18632, Box* bore2_18631, Box* SOFT8_18627, Box* onGround_18630, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* land_18585, Box* v_18577, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* eye4_18596, Box* note2_18671, Box* rests_18571, Box* facing_18611, Box* w_18572) { Globals& G = *now_; if (missing(H6_20381)) H6_20381 = get(world_18569, NM(40), SITE(24092)); 
double m3_20382 = (num(f3_18588->v) / num(add(z_20380, dz_18580->v))); Value x_20383 = f2216(get(o_20379, NM(77), SITE(24093)), z_20380, carX_18598, s2_18590, f3_18588, dz_18580); double W8_20384 = (num(get(o_20379, NM(58), SITE(24094))) * m3_20382);
if ((less(x_20383, Value(({ Value t37687 = get(box10_18568, NM(7), SITE(24095)); (num(t37687) - (truthy(get(o_20379, NM(578), SITE(24096))) ? (9.0 * m3_20382) : W8_20384)); })), 0) || less(x_20383, add(right_18602->v, Value((truthy(get(o_20379, NM(578), SITE(24097))) ? (9.0 * m3_20382) : W8_20384))), 1))) {
return undefined;
}
double y_20385 = f2217(({ const Value t37688[] = {get(o_20379, NM(77), SITE(24098))}; call(H6_20381, undefined, t37688, uint32_t(1)); }), z_20380, yh_18600, H0_18597, f3_18588, dz_18580); double rel_20386 = ((std::fabs((num(vel_18576->v) - ({ Value t37689 = get(o_20379, NM(114), SITE(24099)); (num(t37689) * num(get(o_20379, NM(167), SITE(24100)))); }))) * 0.012) * m3_20382); double a2_20387 = (1.0 / (1.0 + (rel_20386 / 30.0))); Value beam2_20388 = ((f2226(o_20379) || (less(get(o_20379, NM(122), SITE(24101)), Value(2.0), 1) && !truthy(get(o_20379, NM(928), SITE(24102))))) ? Value(0.0) : f2227(o_20379, L3_18624, world_18569, need3_18632));
if (less(beam2_20388, Value(0.01), 1)) {
(void)({ Value t37694 = add(x_20383, Value(((({ Value t37690 = get(o_20379, NM(114), SITE(24103)); (num(t37690) * num(get(o_20379, NM(58), SITE(24104)))); }) * 0.48) * m3_20382))); Value t37695 = get(o_20379, NM(114), SITE(24105)); double t37696 = (({ double t37691 = (0.035 * (0.1 + (0.9 * num(glare_18641->v)))); (t37691 + (0.26 * num(thick_18643->v))); }) * num(beam2_20388)); f2191(t37694, Value(y_20385), Value(m3_20382), t37695, Value(t37696), Value(20.0), z_20380, ({ Value t37693 = get(o_20379, NM(77), SITE(24106)); add(t37693, Value((({ Value t37692 = get(o_20379, NM(114), SITE(24107)); (num(t37692) * num(get(o_20379, NM(58), SITE(24108)))); }) * 0.48))); }), H6_20381, world_18569, PY_18604, yh_18600, H0_18597, f3_18588, dz_18580, c2_18567); });
}
(void)f2171(x_20383, y_20385, W8_20384, z_20380, get(o_20379, NM(114), SITE(24109)), f3_18588, dz_18580, world_18569, L3_18624, bore2_18631, SOFT8_18627, onGround_18630, s2_18590, carX_18598, PX_18603, PY_18604, c2_18567, yh_18600, H0_18597);
(void)({ Value t37701 = c2_18567->v; double t37702 = std::atan((({ Value t37699 = ({ const Value t37697[] = {add(get(o_20379, NM(77), SITE(24110)), Value(1.0))}; call(H6_20381, undefined, t37697, uint32_t(1)); }); (num(t37699) - num(({ const Value t37698[] = {Value((num(get(o_20379, NM(77), SITE(24111))) - 1.0))}; call(H6_20381, undefined, t37698, uint32_t(1)); }))); }) / 2.0)); Value t37703 = get(L3_18624->v, NM(203), SITE(24112)); f490(t37701, o_20379, x_20383, y_20385, m3_20382, t37702, t37703, time_18582->v, ((less(get(o_20379, NM(114), SITE(24113)), Value(0.0), 1) && less(get(o_20379, NM(77), SITE(24114)), own8_18575->v, 1)) && ({ Value t37700 = get(o_20379, NM(77), SITE(24115)); less(t37700, add(own8_18575->v, Value(50.0)), 0); }))); });
(void)({ Value t37705; t37705 = ({ const Value t37706 = mo_18574->v; if (t37706.none()) goto L37704; ({ const Value t37707[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), o_20379, x_20383, Value(y_20385), Value(m3_20382), Value(less(beam2_20388, Value(0.3), 1))}; invoke(t37706, NM(1456), SITE(24116), t37707, uint32_t(6)); }); }); L37704: t37705; });
(void)({ Value t37709; t37709 = ({ const Value t37710 = get(world_18569, NM(78), SITE(24117)); const Value t37711 = get(t37710, NM(1457), SITE(24118)); if (t37711.none()) goto L37708; ({ const Value t37712[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), o_20379, x_20383, Value(y_20385), Value(m3_20382), z_20380}; call(t37711, t37710, t37712, uint32_t(6)); }); }); L37708: t37709; });
if ((std::fabs(num(({ const Value t37713 = get(o_20379, NM(1192), SITE(24119)); truthy(t37713) ? t37713 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37714 = c2_18567->v; invoke(t37714, NM(31), SITE(24120), nullptr, uint32_t(0)); });
(void)({ Value t37715 = get(o_20379, NM(114), SITE(24121)); Value t37716 = get(o_20379, NM(1192), SITE(24122)); Value t37717 = get(o_20379, NM(167), SITE(24123)); f2175(t37715, t37716, t37717, x_20383, y_20385, get(o_20379, NM(58), SITE(24124)), c2_18567, eye4_18596); });
(void)f2178(o_20379, z_20380, H6_20381, Value(less(beam2_20388, Value(0.5), 1)), note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
(void)({ const Value t37718 = c2_18567->v; invoke(t37718, NM(38), SITE(24125), nullptr, uint32_t(0)); });
}
} else {
(void)f2178(o_20379, z_20380, H6_20381, Value(less(beam2_20388, Value(0.5), 1)), note2_18671, c2_18567, rests_18571, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
if (less(beam2_20388, Value(0.01), 1)) {
(void)({ Value t37721 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37722 = add(x_20383, Value(((({ Value t37719 = get(o_20379, NM(114), SITE(24126)); (num(t37719) * num(get(o_20379, NM(58), SITE(24127)))); }) * 0.47) * m3_20382))); Value t37723 = G.LAMP2_1701; f1964(t37721, t37722, (y_20385 - (0.66 * m3_20382)), (4.2 * m3_20382), t37723, ({ double t37720 = (0.8 * num(beam2_20388)); (t37720 * (0.2 + (0.8 * num(glare_18641->v)))); })); });
}
if ((rel_20386 > 7.0)) {
{
(void)({ Value t37731 = c2_18567->v; ({ const Value t37730 = ({ const Value t37724[] = {({ const Value t37725[] = {({ const Value t37726 = L3_18624->v; ({ const Value t37727[] = {({ const Value t37728[] = {({ const Value t37729 = get(o_20379, NM(267), SITE(24128)); truthy(t37729) ? t37729 : TX(1848); })}; call(G.hex3_1624, undefined, t37728, uint32_t(1)); })}; invoke(t37726, NM(267), SITE(24129), t37727, uint32_t(1)); }); }), get(L3_18624->v, NM(274), SITE(24130)), Value(0.35)}; call(G.mixc2_1626, undefined, t37725, uint32_t(3)); }), Value((0.3 * (1.0 - a2_20387)))}; call(G.css2_1625, undefined, t37724, uint32_t(2)); }); set(t37731, NM(158), t37730, SITE(24131)); t37730; }); });
(void)({ const double t37732 = 1.0; set(c2_18567->v, NM(162), Value(t37732), SITE(24132)); t37732; });
(void)({ const Value t37733 = c2_18567->v; invoke(t37733, NM(159), SITE(24133), nullptr, uint32_t(0)); });
for (Walk t37734(listed({Value(0.35), Value(0.8)})); t37734.next();) { Value e_20389 = t37734.now();
{
(void)({ const Value t37735 = c2_18567->v; ({ const Value t37736[] = {Value(((num(x_20383) - (W8_20384 / 2.0)) - rel_20386)), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37735, NM(166), SITE(24134), t37736, uint32_t(2)); }); });
(void)({ const Value t37737 = c2_18567->v; ({ const Value t37738[] = {Value((num(x_20383) - (W8_20384 / 2.0))), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37737, NM(165), SITE(24135), t37738, uint32_t(2)); }); });
(void)({ const Value t37739 = c2_18567->v; ({ const Value t37740[] = {add(x_20383, Value((W8_20384 / 2.0))), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37739, NM(166), SITE(24136), t37740, uint32_t(2)); }); });
(void)({ const Value t37741 = c2_18567->v; ({ const Value t37742[] = {add(add(x_20383, Value((W8_20384 / 2.0))), Value(rel_20386)), Value((y_20385 - (num(e_20389) * m3_20382)))}; invoke(t37741, NM(165), SITE(24137), t37742, uint32_t(2)); }); });
}
}
(void)({ const Value t37743 = c2_18567->v; invoke(t37743, NM(163), SITE(24138), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2176(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18570 = c.fn->held_()[25]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2176(c[0], c[1], c[2], world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, PY_18604, vel_18576, headlamp_18819, glare_18641, thick_18643, c2_18567, L3_18624, time_18582, own8_18575, mo_18574, veh_18817, carX_18598, s2_18590, yh_18600, H0_18597, need3_18632, bore2_18631, SOFT8_18627, onGround_18630, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, near13_18709, clearOf_18716, kit__18673, eye4_18596, note2_18671, rests_18571, facing_18611, w_18572)); }
// function 58471
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20411 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20407 = c.fn->held_()[2]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20406 = c.fn->held_()[4]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18570 = c.fn->held_()[7]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20430 = c[0]; 
return ({ const Value t37880[] = {f2181(h5_20430, kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t37880, uint32_t(1)); });
}
// function 55047
Value w2248(const Call& c) { (void)c;     Value l_20769 = c[0]; 
return ({ const Value t38592 = ({ const Value t38590 = ({ const Value t38589 = l_20769; invoke(t38589, NM(1056), SITE(24610), nullptr, uint32_t(0)); }); ({ const Value t38591[] = {TX(1397)}; invoke(t38590, NM(20), SITE(24611), t38591, uint32_t(1)); }); }); invoke(t38592, NM(202), SITE(24612), nullptr, uint32_t(0)); });
}
// edge5 57571
Value f2299(Value z_21028, Value up6_21029, double M7_18703, Box* PX_18603, Box* X02_18701, double dX_18700, Box* PY_18604, Value P14_18704, Box* c2_18567, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { if (missing(up6_21029)) up6_21029 = Value(0.0); 
{ double i_21030 = 0.0;
for (; (i_21030 <= M7_18703); (i_21030 = (i_21030 + 1.0))) {
{
Value q2_21031 = f2298(i_21030, z_21028); Value x_21032 = f2216(add(X02_18701->v, Value((i_21030 * dX_18700))), q2_21031, carX_18598, s2_18590, f3_18588, dz_18580); double y_21033 = f2217(add(element(P14_18704, i_21030), up6_21029), q2_21031, yh_18600, H0_18597, f3_18588, dz_18580);
if (truthy(i_21030)) { (void)({ const Value t38888 = c2_18567->v; ({ const Value t38889[] = {x_21032, Value(y_21033)}; invoke(t38888, NM(165), SITE(24801), t38889, uint32_t(2)); }); });
 } else { (void)({ const Value t38890 = c2_18567->v; ({ const Value t38891[] = {x_21032, Value(y_21033)}; invoke(t38890, NM(166), SITE(24802), t38891, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2299(const Call& c) { (void)c; const double M7_18703 = num(c.fn->held_()[0]); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18700 = num(c.fn->held_()[3]); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18704 = c.fn->held_()[5]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2299(c[0], c[1], M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); }
// function 59112
Value w2344(const Call& c) { (void)c;   const Value q2_21297 = c.fn->held_()[0]; const double per_21250 = num(c.fn->held_()[1]);  Value o_21298 = c[0]; 
return ({ const Value t39333 = ({ const Value t39331 = ({ const bool t39329 = !equal(o_21298, q2_21297); !t39329 ? Value(t39329) : get(o_21298, NM(1502), SITE(25177)); }); !truthy(t39331) ? t39331 : Value((std::fabs(({ Value t39330 = get(o_21298, NM(77), SITE(25178)); (num(t39330) - num(get(q2_21297, NM(77), SITE(25179)))); })) < (13.5 * per_21250))); }); !truthy(t39333) ? t39333 : Value(({ Value t39332 = get(o_21298, NM(126), SITE(25180)); less(t39332, get(q2_21297, NM(126), SITE(25181)), 1); })); });
}
// r 60784
Value w2378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21463 = c.fn->held_()[0]; const Value q2_21465 = c.fn->held_()[1];  Value n3_21468 = c[0]; 
return ({ const Value t39677[] = {get(get(K_21463, NM(119), SITE(25411)), NM(106), SITE(25412)), add(Value(1750.0), n3_21468), ({ const Value t39678 = get(q2_21465, NM(236), SITE(25413)); truthy(t39678) ? t39678 : Value(0.0); })}; call(G.hash_224, undefined, t39677, uint32_t(3)); });
}
// ledges 62557
Value f2421(Value K_21745, Value n3_21746, Value z_21747, Value i0_21748, Value N8_21749, Value x02_21750, Value dx_21751, Value SP_21752, Value Y_21753) { Globals& G = *now_; 
const Value t40239 = K_21745; needObject(t40239); Value c2_21754 = get(t40239, NM(128), SITE(25794)); Value css12_21755 = get(t40239, NM(233), SITE(25795)); Value mixc16_21756 = get(t40239, NM(234), SITE(25796)); Value L3_21757 = get(t40239, NM(171), SITE(25797)); Value sd_21758 = get(get(K_21745, NM(119), SITE(25798)), NM(106), SITE(25799)); double m3_21759 = ({ Value t40240 = get(K_21745, NM(181), SITE(25800)); (num(t40240) / num(add(z_21747, get(K_21745, NM(285), SITE(25801))))); }); Value lit6_21760 = Value(array()); Value dark5_21761 = Value(array()); Value q2_21762 = ({ const Value t40241 = K_21745; ({ const Value t40242[] = {z_21747, ({ const Value t40243 = L3_21757; ({ const Value t40244[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t40243, NM(267), SITE(25802), t40244, uint32_t(1)); }); })}; invoke(t40241, NM(284), SITE(25803), t40242, uint32_t(2)); }); });
{ double i_21766 = ((-std::ceil(((28.0 * Jpow(m3_21759, 0.72)) / num(SP_21752)))) - 1.0);
for (; less(Value(i_21766), N8_21749, 0); (i_21766 = (i_21766 + 1.0))) {
{
Value j_21767 = add(i0_21748, Value(i_21766)); Value h4_21768 = ({ const Value t40246[] = {sd_21758, add(Value(1770.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40246, uint32_t(3)); });
if (less(h4_21768, Value(0.11), 1)) {
continue;
}
Value x_21769 = add(x02_21750, Value((i_21766 * num(SP_21752)))); double w_21770 = (((5.0 + (60.0 * num(h4_21768))) * 2.4) * Jpow(m3_21759, 0.72)); double up6_21771 = (w_21770 * (0.16 + (0.2 * num(({ const Value t40247[] = {sd_21758, add(Value(1771.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40247, uint32_t(3)); }))))); double e_21772 = Jround(({ double t40248 = i_21766; (t40248 + (w_21770 / num(SP_21752))); })); double tilt2_21773 = ({ double t40251 = (({ Value t40249 = f2422(e_21772, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746); (num(t40249) - num(f2422(i_21766, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746))); }) * 0.8); (t40251 + ((w_21770 * 0.1) * (num(({ const Value t40250[] = {sd_21758, add(Value(1773.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40250, uint32_t(3)); })) - 0.5))); });
Box* y_21774 = box(({ Value t40253 = f2422(i_21766, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746); add(t40253, Value(((6.0 + (46.0 * num(({ const Value t40252[] = {sd_21758, add(Value(1772.0), n3_21746), j_21767}; call(G.hash_224, undefined, t40252, uint32_t(3)); })))) * Jpow(m3_21759, 0.6)))); }));
{ double k_21776 = i_21766;
for (; (k_21776 <= e_21772); (k_21776 = (k_21776 + 1.0))) {
(void)(y_21774->v = Value(({ Value t40258 = y_21774->v; Jmax(num(t40258), ({ Value t40257 = add(f2422(k_21776, Y_21753, K_21745, i0_21748, dx_21751, z_21747, n3_21746), Value((up6_21771 * 0.45))); (num(t40257) - ({ double t40256 = (tilt2_21773 * ({ double t40255 = k_21776; (t40255 - i_21766); })); (t40256 / Jmax(1.0, (e_21772 - i_21766))); })); })); })));
} }
Value l_21775 = ({ const Value t40259 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_21771) * 0.7))}), listed({Value(0.3), Value((-up6_21771))}), listed({Value(0.46), Value(((-up6_21771) * 0.82))}), listed({Value(0.72), Value(((-up6_21771) * 0.95))}), listed({Value(0.9), Value(((-up6_21771) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t40260[] = {Value(function(w2423, "", 1, {x_21769, Value(w_21770), Value(reinterpret_cast<uint64_t>(y_21774), 0), Value(tilt2_21773)}, 2))}; invoke(t40259, NM(16), SITE(25804), t40260, uint32_t(1)); }); });
(void)({ const Value t40261 = lit6_21760; ({ const Value t40262[] = {l_21775}; invoke(t40261, NM(2), SITE(25805), t40262, uint32_t(1)); }); });
(void)({ const Value t40263 = dark5_21761; ({ const Value t40264[] = {listed({element(l_21775, 0.0), element(l_21775, 1.0), listed({add(x_21769, Value((0.3 * w_21770))), Value((num(add(y_21774->v, Value((0.3 * tilt2_21773)))) - (up6_21771 * 0.5)))}), listed({add(x_21769, Value((0.46 * w_21770))), Value((num(add(y_21774->v, Value((0.46 * tilt2_21773)))) - (up6_21771 * 0.34)))}), listed({add(x_21769, Value((0.72 * w_21770))), Value((num(add(y_21774->v, Value((0.72 * tilt2_21773)))) - (up6_21771 * 0.5)))}), element(l_21775, 5.0), element(l_21775, 6.0)})}; invoke(t40263, NM(2), SITE(25806), t40264, uint32_t(1)); }); });
}
} }

(void)({ Value t40267 = ({ const Value t40265[] = {q2_21762}; call(css12_21755, undefined, t40265, uint32_t(1)); }); f2424(lit6_21760, t40267, ({ const Value t40266[] = {get(K_21745, NM(48), SITE(25807)), Value(0.28)}; call(css12_21755, undefined, t40266, uint32_t(2)); }), c2_21754); });
(void)f2424(dark5_21761, ({ const Value t40268[] = {({ const Value t40269[] = {q2_21762, get(L3_21757, NM(78), SITE(25808)), Value(0.45)}; call(mixc16_21756, undefined, t40269, uint32_t(3)); }), Value(0.8)}; call(css12_21755, undefined, t40268, uint32_t(2)); }), undefined, c2_21754);
return undefined;
}
// function 62571
Value w2425(const Call& c) { (void)c;   const Value c2_21754 = c.fn->held_()[0];  Value p_21783 = c[0]; Value e_21784 = c[1]; 
return ({ const Value t40286 = c2_21754; const Value t40287 = element(t40286, (truthy(e_21784) ? TX(102) : TX(103))); ({ const Value t40288[] = {element(p_21783, 0.0), element(p_21783, 1.0)}; call(t40287, t40286, t40288, uint32_t(2)); }); });
}
// at14 64035
Value f2465(double e_22046, double j_22047, Value z_22048, Value sd_22039, Value zs_22040) { Globals& G = *now_; 
double G16_22049 = (5.6 + (num(z_22048) * 0.034));
return listed({Value((((j_22047 + (0.5 * double(i32(e_22046) & i32(1.0)))) + (0.5 * (num(({ const Value t40935[] = {sd_22039, Value(1790.0), Value(e_22046), Value(j_22047)}; call(G.hash_224, undefined, t40935, uint32_t(4)); })) - 0.5))) * G16_22049)), add(z_22048, Value(({ double t40937 = ((num(element(zs_22040, Jmin(13.0, (e_22046 + 1.0)))) - num(z_22048)) * 0.4); (t40937 * (num(({ const Value t40936[] = {sd_22039, Value(1791.0), Value(e_22046), Value(j_22047)}; call(G.hash_224, undefined, t40936, uint32_t(4)); })) - 0.5)); })))});
}
// r 64701
Value f2538(Value n3_22522, Value sd_22510, Box* i_22516) { Globals& G = *now_; 
return ({ const Value t41888[] = {sd_22510, add(Value(1895.0), n3_22522), i_22516->v}; call(G.hash_224, undefined, t41888, uint32_t(3)); });
}
Value w2538(const Call& c) { (void)c; const Value sd_22510 = c.fn->held_()[0]; Box* i_22516 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2538(c[0], sd_22510, i_22516)); }
// plant3 70065
Value f2606(Value K_22984, Value name_22985, Value X_22986, Value z_22987, Value h4_22988, Value i_22989, Value mat5_22990, Value wood4_22991, Value y_22992) { Globals& G = *now_; 
Value l_22993 = element(get(K_22984, NM(275), SITE(27384)), name_22985); Value g_22994 = ({ Value t42925; t42925 = ({ const Value t42926 = l_22993; if (t42926.none()) goto L42924; element(t42926, Jmod(std::floor(num(i_22989)), num(lengthOf(l_22993, SITE(27385))))); }); L42924: t42925; });
if (!truthy(g_22994)) {
return undefined;
}
Value was_22995 = ({ const Value t42927[] = {Value(true)}; call(G.still2_388, undefined, t42927, uint32_t(1)); }); const Value t42928 = K_22984; needObject(t42928); Value c2_22996 = get(t42928, NM(128), SITE(27386)); Value x_22997 = ({ const Value t42929 = K_22984; ({ const Value t42930[] = {X_22986, z_22987}; invoke(t42929, NM(296), SITE(27387), t42930, uint32_t(2)); }); }); double m3_22998 = (({ Value t42931 = get(K_22984, NM(181), SITE(27388)); (num(t42931) / num(add(z_22987, get(K_22984, NM(285), SITE(27389))))); }) * num(h4_22988)); Value Y_22999 = ({ const Value t42933 = y_22992; !t42933.none() ? t42933 : ({ const Value t42932[] = {K_22984, X_22986, z_22987}; call(G.floor5_2151, undefined, t42932, uint32_t(3)); }); });
if (truthy(get(g_22994, NM(621), SITE(27390)))) {
{
(void)({ const Value t42934 = c2_22996; invoke(t42934, NM(159), SITE(27391), nullptr, uint32_t(0)); });
for (Walk t42935(get(g_22994, NM(621), SITE(27392))); t42935.next();) { Value q2_23000 = t42935.now();
(void)({ const Value t42936 = K_22984; ({ const Value t42937[] = {c2_22996, q2_23000, x_22997, Y_22999, Value(m3_22998)}; invoke(t42936, NM(278), SITE(27393), t42937, uint32_t(5)); }); });
}
(void)({ const Value t42941 = ({ const Value t42938[] = {({ const Value t42940 = ({ const Value t42939 = wood4_22991; truthy(t42939) ? t42939 : element(get(get(get(K_22984, NM(119), SITE(27394)), NM(78), SITE(27395)), NM(898), SITE(27396)), name_22985); }); truthy(t42940) ? t42940 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22990, undefined, t42938, uint32_t(1)); }); set(c2_22996, NM(25), t42941, SITE(27397)); t42941; });
(void)({ const Value t42942 = c2_22996; invoke(t42942, NM(161), SITE(27398), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42943 = c2_22996; invoke(t42943, NM(159), SITE(27399), nullptr, uint32_t(0)); });
(void)({ const Value t42944[] = {c2_22996, x_22997, Y_22999, Value(m3_22998), g_22994}; call(G.grown_389, undefined, t42944, uint32_t(5)); });
(void)({ const Value t42945 = K_22984; ({ const Value t42946[] = {c2_22996, g_22994, x_22997, Y_22999, Value(m3_22998)}; invoke(t42945, NM(278), SITE(27400), t42946, uint32_t(5)); }); });
(void)({ const Value t42947 = get(K_22984, NM(239), SITE(27401)); set(c2_22996, NM(158), t42947, SITE(27402)); t42947; });
(void)({ const double t42948 = 1.4; set(c2_22996, NM(162), Value(t42948), SITE(27403)); t42948; });
(void)({ const Value t42949 = c2_22996; invoke(t42949, NM(31), SITE(27404), nullptr, uint32_t(0)); });
(void)({ const Value t42950 = c2_22996; const Value t42952 = get(t42950, NM(45), SITE(27405)); const double t42953 = (num(t42952) * 0.5); set(t42950, NM(45), Value(t42953), SITE(27406)); t42953; });
(void)({ const Value t42954 = c2_22996; invoke(t42954, NM(163), SITE(27407), nullptr, uint32_t(0)); });
(void)({ const Value t42955 = c2_22996; invoke(t42955, NM(38), SITE(27408), nullptr, uint32_t(0)); });
(void)({ const Value t42958 = ({ const Value t42956[] = {({ const Value t42957 = element(get(get(get(K_22984, NM(119), SITE(27409)), NM(78), SITE(27410)), NM(851), SITE(27411)), name_22985); truthy(t42957) ? t42957 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22990, undefined, t42956, uint32_t(1)); }); set(c2_22996, NM(25), t42958, SITE(27412)); t42958; });
(void)({ const Value t42959 = c2_22996; invoke(t42959, NM(161), SITE(27413), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42960 = get(g_22994, NM(208), SITE(27414)); !truthy(t42960) ? t42960 : Value((m3_22998 > 12.0)); }))) {
{
(void)({ const Value t42961 = c2_22996; invoke(t42961, NM(159), SITE(27415), nullptr, uint32_t(0)); });
for (Walk t42962(get(g_22994, NM(208), SITE(27416))); t42962.next();) { Value q2_23001 = t42962.now();
if (less(lengthOf(q2_23001, SITE(27417)), Value(14.0), 0)) {
{
const Value t42963 = listOf(element(q2_23001, 0.0)); Value a2_23002 = element(t42963, 0.0); Value b_23003 = element(t42963, 1.0); double n3_23004 = double(i32(num(lengthOf(q2_23001, SITE(27418)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42964 = element(element(q2_23001, 1.0), 0.0); (num(t42964) - num(element(element(q2_23001, (num(lengthOf(q2_23001, SITE(27419))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42965 = element(element(q2_23001, 1.0), 1.0); (num(t42965) - num(element(element(q2_23001, (num(lengthOf(q2_23001, SITE(27420))) - 1.0)), 1.0))); })) < 0.02)) && (n3_23004 > 4.0))) {
{
(void)({ const Value t42966 = c2_22996; ({ const Value t42967[] = {add(x_22997, Value((num(a2_23002) * m3_22998))), Value((num(Y_22999) - (num(b_23003) * m3_22998)))}; invoke(t42966, NM(166), SITE(27421), t42967, uint32_t(2)); }); });
{ double e_23005 = 1.0;
for (; (e_23005 <= n3_23004); (e_23005 = (e_23005 + 1.0))) {
(void)({ const Value t42969 = c2_22996; ({ const Value t42970[] = {add(x_22997, Value((num(element(element(q2_23001, e_23005), 0.0)) * m3_22998))), Value((num(Y_22999) - (num(element(element(q2_23001, e_23005), 1.0)) * m3_22998)))}; invoke(t42969, NM(165), SITE(27422), t42970, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42973 = ({ const Value t42971 = K_22984; ({ const Value t42972[] = {G.BLACK9_2148, Value(0.22)}; invoke(t42971, NM(233), SITE(27423), t42972, uint32_t(2)); }); }); set(c2_22996, NM(158), t42973, SITE(27424)); t42973; });
(void)({ const double t42974 = 1.0; set(c2_22996, NM(162), Value(t42974), SITE(27425)); t42974; });
(void)({ const Value t42975 = c2_22996; invoke(t42975, NM(163), SITE(27426), nullptr, uint32_t(0)); });
(void)({ const Value t42976 = c2_22996; invoke(t42976, NM(31), SITE(27427), nullptr, uint32_t(0)); });
(void)({ const Value t42977 = c2_22996; invoke(t42977, NM(290), SITE(27428), nullptr, uint32_t(0)); });
(void)({ const Value t42980 = ({ const Value t42978 = K_22984; ({ const Value t42979[] = {G.BLACK9_2148, Value(0.13)}; invoke(t42978, NM(233), SITE(27429), t42979, uint32_t(2)); }); }); set(c2_22996, NM(25), t42980, SITE(27430)); t42980; });
for (Walk t42981(get(g_22994, NM(208), SITE(27431))); t42981.next();) { Value q2_23006 = t42981.now();
{
double lo_23007 = 9.0; double hi_23008 = (-9.0); double l2_23009 = 9.0; double r_23010 = (-9.0); double A3_23011 = 0.0;
{ double e_23012 = 0.0;
for (; ({ double t42983 = e_23012; less(Value(t42983), lengthOf(q2_23006, SITE(27432)), 0); }); (e_23012 = (e_23012 + 1.0))) {
{
const Value t42984 = listOf(element(q2_23006, e_23012)); Value a2_23013 = element(t42984, 0.0); Value b_23014 = element(t42984, 1.0); const Value t42986 = listOf(element(q2_23006, ({ double t42985 = (e_23012 + 1.0); Jmod(t42985, num(lengthOf(q2_23006, SITE(27433)))); }))); Value u_23015 = element(t42986, 0.0); Value v_23016 = element(t42986, 1.0);
(void)(A3_23011 = ({ double t42988 = A3_23011; (t42988 + ({ double t42987 = (num(a2_23013) * num(v_23016)); (t42987 - (num(u_23015) * num(b_23014))); })); }));
(void)(lo_23007 = Jmin(lo_23007, num(b_23014)));
(void)(hi_23008 = Jmax(hi_23008, num(b_23014)));
(void)(l2_23009 = Jmin(l2_23009, num(a2_23013)));
(void)(r_23010 = Jmax(r_23010, num(a2_23013)));
}
} }
if ((((({ double t42989 = r_23010; (t42989 - l2_23009); }) < 0.09) || (({ double t42990 = hi_23008; (t42990 - lo_23007); }) < 0.05)) || ({ double t42994 = std::fabs(A3_23011); (t42994 < (({ double t42993 = ({ double t42991 = r_23010; (t42991 - l2_23009); }); (t42993 * ({ double t42992 = hi_23008; (t42992 - lo_23007); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t42995 = c2_22996; invoke(t42995, NM(159), SITE(27434), nullptr, uint32_t(0)); });
(void)({ const Value t42996 = c2_22996; ({ const Value t42997[] = {add(x_22997, Value(((({ double t42998 = l2_23009; (t42998 + r_23010); }) / 2.0) * m3_22998))), Value((num(Y_22999) - (({ double t43000 = lo_23007; (t43000 + (({ double t42999 = hi_23008; (t42999 - lo_23007); }) * 0.12)); }) * m3_22998))), Value(((({ double t43001 = r_23010; (t43001 - l2_23009); }) * 0.5) * m3_22998)), Value(((({ double t43002 = hi_23008; (t43002 - lo_23007); }) * 0.3) * m3_22998)), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t42996, NM(160), SITE(27435), t42997, uint32_t(7)); }); });
(void)({ const Value t43003 = c2_22996; invoke(t43003, NM(161), SITE(27436), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43004 = c2_22996; invoke(t43004, NM(38), SITE(27437), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43005[] = {was_22995}; call(G.still2_388, undefined, t43005, uint32_t(1)); });
return undefined;
}
// graze 70204
Value f2607(Value K_23017, Value q2_23018, Value T4_23019, Value kind3_23020, Value n3_23021, double wide4_23022, Value o_23023) { Globals& G = *now_; if (missing(o_23023)) o_23023 = Value(object()); 
double dir_23024 = (less(({ const Value t43006 = T4_23019; ({ const Value t43007[] = {Value(31.0)}; invoke(t43006, NM(126), SITE(27438), t43007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_23025 = box(Value(0.0));
for (bool t43008 = false;; t43008 = true) { if (t43008) { j_23025 = box(j_23025->v); (j_23025->v = Value((num(j_23025->v) + 1.0)));
 } if (!less(j_23025->v, n3_23021, 0)) break;
{
Value r_23026 = Value(function(w2608, "r", 1, {q2_23018, Value(reinterpret_cast<uint64_t>(j_23025), 0)}, 2)); Value k_23027 = (truthy(({ const Value t43010 = global(NM(154), SITE(27440)); ({ const Value t43011[] = {kind3_23020}; invoke(t43010, NM(1466), SITE(27441), t43011, uint32_t(1)); }); })) ? element(kind3_23020, ({ Value t43009 = j_23025->v; Jmod(num(t43009), num(lengthOf(kind3_23020, SITE(27439)))); })) : kind3_23020); Value X02_23028 = ({ Value t43013 = ({ Value t43012 = get(q2_23018, NM(77), SITE(27442)); add(t43012, Value((((num(add(j_23025->v, Value(0.5))) / num(n3_23021)) - 0.5) * wide4_23022))); }); add(t43013, Value(((((num(f2608(Value(1.0), q2_23018, j_23025)) - 0.5) * wide4_23022) / num(n3_23021)) * 0.7))); }); Value z_23029 = ({ Value t43015 = get(q2_23018, NM(108), SITE(27443)); add(t43015, Value(({ double t43014 = (num(f2608(Value(2.0), q2_23018, j_23025)) - 0.5); (t43014 * (less(get(q2_23018, NM(108), SITE(27445)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_23018, NM(108), SITE(27444))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_23030 = (13.0 + (12.0 * num(f2608(Value(3.0), q2_23018, j_23025)))); Value u_23031 = ({ double t43016 = (num(get(K_23017, NM(123), SITE(27446))) / P14_23030); add(Value(t43016), f2608(Value(4.0), q2_23018, j_23025)); }); double i_23032 = std::floor(num(u_23031)); double t_23033 = (num(u_23031) - i_23032); double W8_23034 = 0.34; Value st4_23035 = ({ const Value t43017 = get(o_23023, NM(397), SITE(27447)); !t43017.none() ? t43017 : Value(2.4); }); double dn_23036 = ((Jmod(i_23032, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_23037 = ({ double t43018 = (((Jmod(i_23032, 8.0) < 4.0) ? Jmod(i_23032, 8.0) : (8.0 - Jmod(i_23032, 8.0))) * num(st4_23035)); (t43018 - (2.0 * num(st4_23035))); }); Value go4_23038 = ({ const Value t43019[] = {Value(t_23033), Value(0.0), Value(W8_23034)}; call(G.ease_223, undefined, t43019, uint32_t(3)); }); Value X_23039 = add(X02_23028, Value((dir_23024 * (base10_23037 + ((dn_23036 * num(go4_23038)) * num(st4_23035)))))); bool on13_23040 = (t_23033 < W8_23034);
double d_23041 = ((dir_23024 * dn_23036) * ((less(f2608(Value(5.0), q2_23018, j_23025), Value(0.22), 0) && !truthy(get(o_23023, NM(1544), SITE(27448)))) ? (-1.0) : 1.0)); bool back5_23042 = !(d_23041 == (dir_23024 * dn_23036));
if (!truthy(({ const Value t43020[] = {K_23017, X_23039, z_23029}; call(G.sees_2161, undefined, t43020, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t43021 = K_23017; ({ const Value t43022[] = {k_23027, X_23039, z_23029, ({ Obj* t43023 = object(6); t43023->put(NM(114), Value(d_23041)); t43023->put(NM(111), (on13_23040 ? Value(((num(go4_23038) * num(st4_23035)) * (back5_23042 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t43023->put(NM(761), Value((on13_23040 ? 0.12 : (truthy(get(o_23023, NM(635), SITE(27449))) ? 0.0 : (less(f2608(Value((6.0 + Jmod(i_23032, 5.0))), q2_23018, j_23025), Value(0.72), 0) ? ({ Value t43026 = ({ const Value t43024[] = {Value(t_23033), Value(W8_23034), Value((W8_23034 + 0.14))}; call(G.ease_223, undefined, t43024, uint32_t(3)); }); (num(t43026) * num(({ const Value t43025[] = {Value(t_23033), Value(1.0), Value(0.9)}; call(G.ease_223, undefined, t43025, uint32_t(3)); }))); }) : 0.06))))); t43023->put(NM(754), Value(({ double t43027 = (num(get(K_23017, NM(123), SITE(27450))) * 1.3); (t43027 + (num(j_23025->v) * 2.0)); }))); t43023->put(NM(135), Value(({ Value t43031 = ({ const Value t43028 = get(o_23023, NM(135), SITE(27451)); truthy(t43028) ? t43028 : Value(1.0); }); (num(t43031) * (({ Value t43030 = f2608(Value(9.0), q2_23018, j_23025); less(t43030, ({ const Value t43029 = get(o_23023, NM(834), SITE(27452)); !t43029.none() ? t43029 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2608(Value(10.0), q2_23018, j_23025)))))); }))); copyInto(t43023, ({ const Value t43037 = ({ Value t43033; t43033 = ({ const Value t43034 = o_23023; const Value t43035 = get(t43034, NM(964), SITE(27453)); if (t43035.none()) goto L43032; ({ const Value t43036[] = {j_23025->v, r_23026}; call(t43035, t43034, t43036, uint32_t(2)); }); }); L43032: t43033; }); truthy(t43037) ? t43037 : Value(object()); })); Value{t43023}; })}; invoke(t43021, NM(946), SITE(27454), t43022, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 73430
Value w2736(const Call& c) { (void)c;     Value q2_24006 = c[0]; 
return (({ Value t45084 = get(q2_24006, NM(75), SITE(28736)); !equal(t45084, ({ 0.0; undefined; })); }) ? listed({get(q2_24006, NM(77), SITE(28730)), get(q2_24006, NM(75), SITE(28731))}) : listed({Value(({ Value t45082 = get(q2_24006, NM(77), SITE(28732)); (num(t45082) - (equal(get(q2_24006, NM(56), SITE(28733)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t45083 = get(q2_24006, NM(77), SITE(28734)); add(t45083, Value((equal(get(q2_24006, NM(56), SITE(28735)), TX(40)) ? 70.0 : 16.0))); })}));
}
// either3 73584
Value f2756(Value k_24145, Value A3_24142, Value B12_24143) { 
return ({ const Value t45283 = element(A3_24142, k_24145); truthy(t45283) ? t45283 : element(B12_24143, k_24145); });
}
// railway 75987
Value f2823(Value K_24819, Value t_24820) { Globals& G = *now_; 
const Value t46853 = K_24819; needObject(t46853); Value c2_24821 = get(t46853, NM(128), SITE(29692)); Value L3_24822 = get(t46853, NM(171), SITE(29693)); Value css12_24823 = get(t46853, NM(233), SITE(29694)); Value world_24824 = get(t46853, NM(119), SITE(29695)); Value PX_24825 = get(t46853, NM(296), SITE(29696)); Value PY_24826 = get(t46853, NM(297), SITE(29697)); Value f3_24827 = get(t46853, NM(181), SITE(29698)); Value dz_24828 = get(t46853, NM(285), SITE(29699)); Value time_24829 = get(t46853, NM(123), SITE(29700)); double z_24830 = 57.0; double m3_24831 = (num(f3_24827) / num(add(Value(z_24830), dz_24828))); Value a2_24832 = add(get(t_24820, NM(77), SITE(29701)), Value(170.0)); double b_24833 = (num(get(t_24820, NM(75), SITE(29702))) - 190.0); double len2_24834 = (b_24833 - num(a2_24832)); Value mat5_24835 = ({ const Value t46854[] = {K_24819}; call(G.near6_2235, undefined, t46854, uint32_t(1)); }); Value ink_24836 = ({ const Value t46855 = K_24819; ({ const Value t46856[] = {get(K_24819, NM(48), SITE(29703)), Value(0.7)}; invoke(t46855, NM(233), SITE(29704), t46856, uint32_t(2)); }); }); Value con_24837 = ({ const Value t46857[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24835, undefined, t46857, uint32_t(1)); }); Value dk_24838 = ({ const Value t46858[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24835, undefined, t46858, uint32_t(1)); }); double x02_24840 = Jmax(num(a2_24832), (num(get(K_24819, NM(117), SITE(29705))) - 40.0)); double x12_24841 = Jmin(b_24833, num(add(get(K_24819, NM(118), SITE(29706)), Value(40.0))));
if ((x12_24841 < x02_24840)) {
return undefined;
}
(void)({ const double t46859 = 0.9; set(c2_24821, NM(162), Value(t46859), SITE(29707)); t46859; });
{ double i_24849 = std::ceil(((x02_24840 - 30.0) / 30.0));
for (; (i_24849 <= ((x12_24841 + 30.0) / 30.0)); (i_24849 = (i_24849 + 1.0))) {
{
double X_24850 = (i_24849 * 30.0);
if ((less(Value(X_24850), a2_24832, 0) || (X_24850 > b_24833))) {
continue;
}
Value P14_24851 = ({ const Value t46861[] = {K_24819, ({ const Value t46862[] = {Value(X_24850), Value(z_24830)}; call(PX_24825, undefined, t46862, uint32_t(2)); }), add(({ const Value t46863[] = {({ const Value t46864 = world_24824; ({ const Value t46865[] = {Value(X_24850)}; invoke(t46864, NM(40), SITE(29708), t46865, uint32_t(1)); }); }), Value(z_24830)}; call(PY_24826, undefined, t46863, uint32_t(2)); }), Value(1.0)), Value(m3_24831), ink_24836}; call(G.pen5_2238, undefined, t46861, uint32_t(5)); });
(void)({ const Value t46866 = P14_24851; ({ const Value t46867[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2331 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2331 - 1.6))}), listed({Value(2.6), Value((G.DECK_2331 - 1.6))}), listed({Value(0.8), Value((G.DECK_2331 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24837}; invoke(t46866, NM(245), SITE(29709), t46867, uint32_t(2)); }); });
if (less(({ const Value t46868[] = {get(world_24824, NM(106), SITE(29710)), Value(2470.0), Value(i_24849)}; call(G.hash_224, undefined, t46868, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46869 = P14_24851; ({ const Value t46870[] = {({ const Value t46871[] = {Value(double(i32(i_24849) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t46871, uint32_t(7)); }), ({ const Value t46872[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24835, undefined, t46872, uint32_t(1)); }), Value(false)}; invoke(t46869, NM(245), SITE(29711), t46870, uint32_t(3)); }); });
}
}
} }
double n3_24842 = 4.0; double car3_24843 = 21.6; double cycle_24844 = (2.0 * ((len2_24834 / 14.0) + 26.0)); double way3_24845 = ((len2_24834 - 90.0) / 14.0);
for (Walk t46873(listed({Value(0.0), Value(1.0)})); t46873.next();) { Value k2_24852 = t46873.now();
{
double u_24853 = Jmod((Jmod(num(add(time_24829, Value(((num(k2_24852) * cycle_24844) * 0.47)))), cycle_24844) + cycle_24844), cycle_24844); double half5_24854 = (cycle_24844 / 2.0); double v_24855 = ((u_24853 < half5_24854) ? u_24853 : (u_24853 - half5_24854)); double dir_24856 = ((u_24853 < half5_24854) ? 1.0 : (-1.0)); Value p_24857 = ({ const Value t46874[] = {Value(v_24855), Value(13.0), Value((13.0 + way3_24845))}; call(G.ease_223, undefined, t46874, uint32_t(3)); }); Value X_24858 = ({ Value t46875 = add(a2_24832, Value(45.0)); add(t46875, Value((num(((dir_24856 > 0.0) ? p_24857 : Value((1.0 - num(p_24857))))) * (len2_24834 - 90.0)))); }); Value q2_24859 = (truthy(k2_24852) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24860 = 0.0;
for (; (e_24860 < n3_24842); (e_24860 = (e_24860 + 1.0))) {
{
Value Xc_24861 = add(X_24858, Value(((dir_24856 * (1.5 - e_24860)) * (car3_24843 + 0.5)))); Value x_24862 = ({ const Value t46877[] = {Xc_24861, Value(z_24830)}; call(PX_24825, undefined, t46877, uint32_t(2)); });
if ((less(x_24862, Value((num(get(get(K_24819, NM(82), SITE(29712)), NM(7), SITE(29713))) - (car3_24843 * m3_24831))), 0) || less(x_24862, add(get(K_24819, NM(300), SITE(29714)), Value((car3_24843 * m3_24831))), 1))) {
continue;
}
Value P14_24863 = ({ const Value t46878[] = {K_24819, x_24862, Value(({ double t46879 = f2824(Xc_24861, PY_24826, world_24824, z_24830, m3_24831); (t46879 - ((0.5 + (num(k2_24852) * 0.2)) * m3_24831)); })), Value(m3_24831), ink_24836, Value(dir_24856)}; call(G.pen5_2238, undefined, t46878, uint32_t(6)); });
(void)({ const Value t46880 = P14_24863; ({ const Value t46881[] = {Value(((-car3_24843) / 2.0)), Value(0.3), Value(car3_24843), Value(3.1), ({ const Value t46882[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24835, undefined, t46882, uint32_t(1)); })}; invoke(t46880, NM(82), SITE(29715), t46881, uint32_t(5)); }); });
(void)({ const Value t46883 = P14_24863; ({ const Value t46884[] = {Value(((-car3_24843) / 2.0)), Value(0.5), Value(car3_24843), Value(0.5), ({ const Value t46885[] = {q2_24859}; call(mat5_24835, undefined, t46885, uint32_t(1)); }), Value(false)}; invoke(t46883, NM(82), SITE(29716), t46884, uint32_t(6)); }); });
if (!truthy(e_24860)) {
(void)({ const Value t46886 = P14_24863; ({ const Value t46887[] = {listed({listed({Value(((car3_24843 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24843 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24843 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24843 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46888[] = {q2_24859}; call(mat5_24835, undefined, t46888, uint32_t(1)); })}; invoke(t46886, NM(245), SITE(29717), t46887, uint32_t(2)); }); });
}
Value w_24864 = ({ const Value t46889 = K_24819; ({ const Value t46890[] = {({ const Value t46891 = K_24819; ({ const Value t46892[] = {({ const Value t46893 = L3_24822; ({ const Value t46894[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46893, NM(267), SITE(29718), t46894, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24822, NM(203), SITE(29719)))))}; invoke(t46891, NM(234), SITE(29720), t46892, uint32_t(3)); }); })}; invoke(t46889, NM(233), SITE(29721), t46890, uint32_t(1)); }); });
(void)({ const Value t46895 = c2_24821; invoke(t46895, NM(159), SITE(29722), nullptr, uint32_t(0)); });
{ double j_24865 = 0.0;
for (; (j_24865 < 7.0); (j_24865 = (j_24865 + 1.0))) {
(void)({ const Value t46897 = c2_24821; ({ const Value t46898[] = {Value((num(({ const Value t46899 = P14_24863; ({ const Value t46900[] = {Value(((((-car3_24843) / 2.0) + 1.0) + (j_24865 * 2.9)))}; invoke(t46899, NM(83), SITE(29723), t46900, uint32_t(1)); }); })) - ((dir_24856 < 0.0) ? (2.1 * m3_24831) : 0.0))), ({ const Value t46901 = P14_24863; ({ const Value t46902[] = {Value(2.8)}; invoke(t46901, NM(241), SITE(29724), t46902, uint32_t(1)); }); }), Value((2.1 * m3_24831)), Value((1.35 * m3_24831))}; invoke(t46897, NM(214), SITE(29725), t46898, uint32_t(4)); }); });
} }
(void)({ const Value t46903 = w_24864; set(c2_24821, NM(25), t46903, SITE(29726)); t46903; });
(void)({ const Value t46904 = c2_24821; invoke(t46904, NM(161), SITE(29727), nullptr, uint32_t(0)); });
if ((less(get(L3_24822, NM(203), SITE(29728)), Value(0.01), 1) && !truthy(e_24860))) {
(void)({ const Value t46905[] = {K_24819, ({ const Value t46906 = P14_24863; ({ const Value t46907[] = {Value((car3_24843 / 2.0))}; invoke(t46906, NM(83), SITE(29729), t46907, uint32_t(1)); }); }), ({ const Value t46908 = P14_24863; ({ const Value t46909[] = {Value(1.0)}; invoke(t46908, NM(241), SITE(29730), t46909, uint32_t(1)); }); }), Value((3.0 * m3_24831)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24822, NM(203), SITE(29731)))))}; call(G.glow2_2239, undefined, t46905, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46910 = c2_24821; invoke(t46910, NM(159), SITE(29732), nullptr, uint32_t(0)); });
Value l_24846 = Value(array());
{ double X_24866 = x02_24840;
for (; (X_24866 < x12_24841); (void)(X_24866 = (X_24866 + 12.0))) {
(void)({ const Value t46912 = l_24846; ({ const Value t46913[] = {Value(X_24866)}; invoke(t46912, NM(2), SITE(29733), t46913, uint32_t(1)); }); });
} }
(void)({ const Value t46914 = l_24846; ({ const Value t46915[] = {Value(x12_24841)}; invoke(t46914, NM(2), SITE(29734), t46915, uint32_t(1)); }); });
(void)({ const Value t46916 = l_24846; ({ const Value t46917[] = {Value(function(w2825, "", 2, {c2_24821, PX_24825, Value(z_24830), Value(m3_24831), PY_24826, world_24824}, 2))}; invoke(t46916, NM(21), SITE(29735), t46917, uint32_t(1)); }); });
for (Walk t46918(({ const Value t46920 = ({ const Value t46919 = l_24846; invoke(t46919, NM(211), SITE(29736), nullptr, uint32_t(0)); }); invoke(t46920, NM(201), SITE(29737), nullptr, uint32_t(0)); })); t46918.next();) { Value X_24869 = t46918.now();
(void)({ const Value t46921 = c2_24821; ({ const Value t46922[] = {({ const Value t46923[] = {X_24869, Value(z_24830)}; call(PX_24825, undefined, t46923, uint32_t(2)); }), Value((f2824(X_24869, PY_24826, world_24824, z_24830, m3_24831) + (1.7 * m3_24831)))}; invoke(t46921, NM(165), SITE(29738), t46922, uint32_t(2)); }); });
}
(void)({ const Value t46924 = c2_24821; invoke(t46924, NM(164), SITE(29739), nullptr, uint32_t(0)); });
(void)({ const Value t46925 = con_24837; set(c2_24821, NM(25), t46925, SITE(29740)); t46925; });
(void)({ const Value t46926 = c2_24821; invoke(t46926, NM(161), SITE(29741), nullptr, uint32_t(0)); });
(void)({ const Value t46927 = ink_24836; set(c2_24821, NM(158), t46927, SITE(29742)); t46927; });
(void)({ const Value t46928 = c2_24821; invoke(t46928, NM(163), SITE(29743), nullptr, uint32_t(0)); });
(void)({ const Value t46929 = c2_24821; invoke(t46929, NM(159), SITE(29744), nullptr, uint32_t(0)); });
(void)({ const Value t46930 = l_24846; ({ const Value t46931[] = {Value(function(w2826, "", 2, {c2_24821, PX_24825, Value(z_24830), Value(m3_24831), PY_24826, world_24824}, 2))}; invoke(t46930, NM(21), SITE(29745), t46931, uint32_t(1)); }); });
(void)({ const Value t46933 = ({ const Value t46932[] = {K_24819, Value(0.3)}; call(G.shade5_2310, undefined, t46932, uint32_t(2)); }); set(c2_24821, NM(158), t46933, SITE(29746)); t46933; });
(void)({ const Value t46934 = c2_24821; invoke(t46934, NM(163), SITE(29747), nullptr, uint32_t(0)); });
double k_24847 = Jmax(2.0, (Jround((len2_24834 / 1100.0)) + 1.0));
{ double i_24872 = 0.0;
for (; (i_24872 < k_24847); (i_24872 = (i_24872 + 1.0))) {
{
Value X_24873 = ({ Value t46937 = add(a2_24832, Value((G.STOPS_2332 / 2.0))); add(t46937, Value((({ double t46936 = (len2_24834 - G.STOPS_2332); (t46936 * i_24872); }) / (k_24847 - 1.0)))); }); Value x_24874 = ({ const Value t46938[] = {X_24873, Value(z_24830)}; call(PX_24825, undefined, t46938, uint32_t(2)); }); double h4_24875 = (G.STOPS_2332 / 2.0);
if ((less(x_24874, Value((num(get(get(K_24819, NM(82), SITE(29748)), NM(7), SITE(29749))) - (h4_24875 * m3_24831))), 0) || less(x_24874, add(get(K_24819, NM(300), SITE(29750)), Value((h4_24875 * m3_24831))), 1))) {
continue;
}
Value P14_24876 = ({ const Value t46939[] = {K_24819, x_24874, ({ const Value t46940[] = {({ const Value t46941 = world_24824; ({ const Value t46942[] = {X_24873}; invoke(t46941, NM(40), SITE(29751), t46942, uint32_t(1)); }); }), Value(z_24830)}; call(PY_24826, undefined, t46940, uint32_t(2)); }), Value(m3_24831), ink_24836}; call(G.pen5_2238, undefined, t46939, uint32_t(5)); }); double D9_24877 = G.DECK_2331;
(void)({ const Value t46943 = P14_24876; ({ const Value t46944[] = {Value((-h4_24875)), Value((D9_24877 - 1.8)), Value(G.STOPS_2332), Value(3.0), ({ const Value t46945[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24835, undefined, t46945, uint32_t(1)); })}; invoke(t46943, NM(82), SITE(29752), t46944, uint32_t(5)); }); });
(void)({ const Value t46946 = P14_24876; ({ const Value t46947[] = {listed({listed({Value(((-h4_24875) - 1.0)), Value((D9_24877 + 5.4))}), listed({Value(((-h4_24875) * 0.5)), Value((D9_24877 + 7.6)), Value(0.0), Value((D9_24877 + 7.6))}), listed({Value((h4_24875 * 0.5)), Value((D9_24877 + 7.6)), Value((h4_24875 + 1.0)), Value((D9_24877 + 5.4))}), listed({Value((h4_24875 * 0.5)), Value((D9_24877 + 6.7)), Value(0.0), Value((D9_24877 + 6.7))}), listed({Value(((-h4_24875) * 0.5)), Value((D9_24877 + 6.7)), Value(((-h4_24875) - 1.0)), Value((D9_24877 + 5.4))})}), ({ const Value t46948[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24835, undefined, t46948, uint32_t(1)); })}; invoke(t46946, NM(481), SITE(29753), t46947, uint32_t(2)); }); });
(void)({ const Value t46949 = P14_24876; ({ const Value t46950[] = {({ const Value t46951 = global(NM(154), SITE(29754)); ({ const Value t46952[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2827, "", 2, {Value(h4_24875), Value(D9_24877)}, 2))}; invoke(t46951, NM(100), SITE(29755), t46952, uint32_t(2)); }); }), ({ const Value t46953[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24835, undefined, t46953, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24831)))}; invoke(t46949, NM(246), SITE(29756), t46950, uint32_t(3)); }); });
(void)({ const Value t46954 = P14_24876; ({ const Value t46955[] = {Value((-6.0)), Value((D9_24877 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46956[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24835, undefined, t46956, uint32_t(1)); })}; invoke(t46954, NM(82), SITE(29757), t46955, uint32_t(5)); }); });
(void)({ const Value t46957 = P14_24876; ({ const Value t46958[] = {({ Value t46960 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019)}); element(t46960, Jmod(({ double t46959 = i_24872; (t46959 + std::floor((num(get(t_24820, NM(77), SITE(29758))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24877 - 0.62)), Value(0.85), ({ const Value t46961[] = {G.WHITE13_2305, Value(0.95)}; call(css12_24823, undefined, t46961, uint32_t(2)); })}; invoke(t46957, NM(37), SITE(29759), t46958, uint32_t(5)); }); });
for (Walk t46962(listed({Value((-1.0)), Value(1.0)})); t46962.next();) { Value d_24880 = t46962.now();
{
(void)({ const Value t46963 = P14_24876; ({ const Value t46964[] = {listed({listed({Value(((num(d_24880) * h4_24875) * 0.72)), Value((D9_24877 - 1.8))}), listed({Value((num(d_24880) * ((h4_24875 * 0.72) + 2.4))), Value((D9_24877 - 1.8))}), listed({Value((num(d_24880) * ((h4_24875 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24880) * ((h4_24875 * 0.72) - 12.4))), Value(0.0)})}), dk_24838}; invoke(t46963, NM(245), SITE(29760), t46964, uint32_t(2)); }); });
}
}
if (less(get(L3_24822, NM(203), SITE(29761)), Value(0.01), 1)) {
(void)({ const Value t46965[] = {K_24819, P14_24876, ({ const Value t46966 = global(NM(154), SITE(29762)); ({ const Value t46967[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2828, "", 2, {Value(h4_24875), Value(D9_24877)}, 2))}; invoke(t46966, NM(100), SITE(29763), t46967, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t46965, uint32_t(6)); });
}
{ double e_24883 = 0.0;
for (; (e_24883 < 5.0); (e_24883 = (e_24883 + 1.0))) {
if (less(({ const Value t46969[] = {Value(i_24872), Value(e_24883), Value(double(i32(num(get(t_24820, NM(77), SITE(29764)))) | i32(0.0)))}; call(G.hash_224, undefined, t46969, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46970 = P14_24876; ({ const Value t46971[] = {listed({listed({listed({Value((((-h4_24875) + 8.0) + (e_24883 * 10.0))), Value((D9_24877 + 1.2))}), listed({Value((((-h4_24875) + 8.0) + (e_24883 * 10.0))), Value((D9_24877 + 2.4))})})}), ({ const Value t46972[] = {({ Value t46973 = G.FRUIT3_2291; element(t46973, e_24883); })}; call(mat5_24835, undefined, t46972, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24831)))}; invoke(t46970, NM(246), SITE(29765), t46971, uint32_t(3)); }); });
(void)({ const Value t46974 = P14_24876; ({ const Value t46975[] = {Value((((-h4_24875) + 8.0) + (e_24883 * 10.0))), Value((D9_24877 + 2.6)), Value(0.14), ({ const Value t46976[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24835, undefined, t46976, uint32_t(1)); }), Value(false)}; invoke(t46974, NM(231), SITE(29766), t46975, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// grass 81767
Value f2906(Value K_25619, Value n3_25620, Value z_25621, Value i0_25622, Value N8_25623, Value x02_25624, Value dx_25625, Value SP_25626, Value Y_25627) { Globals& G = *now_; 
const Value t48431 = K_25619; needObject(t48431); Value c2_25628 = get(t48431, NM(128), SITE(30605)); Value css12_25629 = get(t48431, NM(233), SITE(30606)); Value L3_25630 = get(t48431, NM(171), SITE(30607)); Value world_25631 = get(t48431, NM(119), SITE(30608)); Value PX_25632 = get(t48431, NM(296), SITE(30609)); Value PY_25633 = get(t48431, NM(297), SITE(30610)); Value land_25634 = get(t48431, NM(78), SITE(30611)); Value G16_25635 = element(G.BLADES_2504, z_25621); double m3_25636 = ({ Value t48432 = get(K_25619, NM(181), SITE(30612)); (num(t48432) / num(add(z_25621, get(K_25619, NM(285), SITE(30613))))); }); double a2_25637 = std::floor(((num(i0_25622) * num(dx_25625)) / num(G16_25635))); double b_25638 = std::ceil(((num(add(i0_25622, N8_25623)) * num(dx_25625)) / num(G16_25635))); double deep4_25639 = ({ Value t48435 = ({ const Value t48433[] = {Value(0.0), Value((num(z_25621) * 0.7))}; call(PY_25633, undefined, t48433, uint32_t(2)); }); (num(t48435) - num(({ const Value t48434[] = {Value(0.0), z_25621}; call(PY_25633, undefined, t48434, uint32_t(2)); }))); }); double wind_25640 = ({ double t48436 = (std::sin((num(get(K_25619, NM(123), SITE(30614))) * 0.9)) * 0.06); (t48436 + ((0.05 * num(get(get(K_25619, NM(120), SITE(30615)), NM(273), SITE(30616)))) / 10.0)); });
for (Walk t48437(listed({Value(0.0), Value(1.0)})); t48437.next();) { Value two7_25641 = t48437.now();
{
(void)({ const Value t48438 = c2_25628; invoke(t48438, NM(159), SITE(30617), nullptr, uint32_t(0)); });
{ double i_25642 = a2_25637;
for (; (i_25642 <= b_25638); (i_25642 = (i_25642 + 1.0))) {
{
if (!equal(Value(double(i32(i_25642) & i32(1.0))), two7_25641)) {
continue;
}
Value r_25643 = ({ const Value t48440[] = {get(world_25631, NM(106), SITE(30618)), add(Value(1720.0), n3_25620), Value(i_25642)}; call(G.hash_224, undefined, t48440, uint32_t(3)); }); double X_25644 = (num(add(Value(i_25642), r_25643)) * num(G16_25635));
if ((({ Value t48442 = ({ const Value t48441[] = {get(world_25631, NM(106), SITE(30619)), add(Value(1724.0), n3_25620), Value((X_25644 / (num(G16_25635) * 9.0)))}; call(G.noise_225, undefined, t48441, uint32_t(3)); }); less(t48442, Value(((num(r_25643) * 1.1) - 0.5)), 0); }) || less(({ const Value t48443[] = {K_25619, Value(X_25644), TX(2046)}; call(G.share3_2501, undefined, t48443, uint32_t(3)); }), r_25643, 0))) {
continue;
}
Value h0_25645 = ({ Value t48446 = get(element(get(land_25634, NM(611), SITE(30620)), n3_25620), NM(182), SITE(30621)); element(t48446, ({ const Value t48444 = land_25634; ({ const Value t48445[] = {n3_25620, get(K_25619, NM(181), SITE(30622)), Value(Jround((X_25644 / num(dx_25625))))}; invoke(t48444, NM(1380), SITE(30623), t48445, uint32_t(3)); }); })); }); Value lev_25646 = ({ const Value t48451 = ({ Value t48448; t48448 = ({ const Value t48450 = get(({ Value t48449 = get(K_25619, NM(372), SITE(30624)); element(t48449, get(K_25619, NM(373), SITE(30625))); }), NM(421), SITE(30626)); if (t48450.none()) goto L48447; get(t48450, NM(422), SITE(30627)); }); L48447: t48448; }); truthy(t48451) ? t48451 : Value(0.0); });
if (less(h0_25645, add(lev_25646, Value(0.1)), 0)) {
continue;
}
Value x_25647 = ({ const Value t48452[] = {Value(X_25644), z_25621}; call(PX_25632, undefined, t48452, uint32_t(2)); }); Value y_25648 = ({ Value t48455 = ({ const Value t48453[] = {h0_25645, z_25621}; call(PY_25633, undefined, t48453, uint32_t(2)); }); add(t48455, Value(((deep4_25639 * Jpow(num(({ const Value t48454[] = {Value(i_25642), Value(5.0), n3_25620}; call(G.hash_224, undefined, t48454, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_25649 = ({ double t48457 = ((0.55 + (1.1 * num(({ const Value t48456[] = {Value(i_25642), Value(3.0), n3_25620}; call(G.hash_224, undefined, t48456, uint32_t(3)); })))) * m3_25636); (t48457 * (less(z_25621, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t48458 = c2_25628; ({ const Value t48459[] = {x_25647, y_25648}; invoke(t48458, NM(166), SITE(30628), t48459, uint32_t(2)); }); });
(void)({ const Value t48460 = c2_25628; ({ const Value t48461[] = {add(x_25647, Value((T4_25649 * ((wind_25640 * 3.0) + (0.5 * (num(({ const Value t48462[] = {Value(i_25642), Value(7.0), n3_25620}; call(G.hash_224, undefined, t48462, uint32_t(3)); })) - 0.5)))))), Value((num(y_25648) - T4_25649))}; invoke(t48460, NM(165), SITE(30629), t48461, uint32_t(2)); }); });
if (less(z_25621, Value(200.0), 0)) {
{
(void)({ const Value t48463 = c2_25628; ({ const Value t48464[] = {add(x_25647, Value(1.5)), y_25648}; invoke(t48463, NM(166), SITE(30630), t48464, uint32_t(2)); }); });
(void)({ const Value t48465 = c2_25628; ({ const Value t48466[] = {({ Value t48468 = add(x_25647, Value(1.5)); add(t48468, Value((T4_25649 * ((wind_25640 * 3.0) + (0.7 * (num(({ const Value t48467[] = {Value(i_25642), Value(8.0), n3_25620}; call(G.hash_224, undefined, t48467, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_25648) - (T4_25649 * 0.7)))}; invoke(t48465, NM(165), SITE(30631), t48466, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t48478 = ({ const Value t48469[] = {(truthy(two7_25641) ? ({ const Value t48470 = K_25619; ({ const Value t48471[] = {z_25621, ({ const Value t48472 = L3_25630; ({ const Value t48473[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t48472, NM(267), SITE(30632), t48473, uint32_t(1)); }); })}; invoke(t48470, NM(284), SITE(30633), t48471, uint32_t(2)); }); }) : ({ const Value t48474 = K_25619; ({ const Value t48475[] = {z_25621, ({ const Value t48476 = L3_25630; ({ const Value t48477[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t48476, NM(267), SITE(30634), t48477, uint32_t(1)); }); })}; invoke(t48474, NM(284), SITE(30635), t48475, uint32_t(2)); }); })), Value(0.8)}; call(css12_25629, undefined, t48469, uint32_t(2)); }); set(c2_25628, NM(158), t48478, SITE(30636)); t48478; });
(void)({ const double t48479 = 0.9; set(c2_25628, NM(162), Value(t48479), SITE(30637)); t48479; });
(void)({ const Value t48480 = c2_25628; invoke(t48480, NM(163), SITE(30638), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83980
Value w2957(const Call& c) { (void)c;   const Value c2_26039 = c.fn->held_()[0];   
return ({ const Value t49356 = c2_26039; invoke(t49356, NM(161), SITE(31132), nullptr, uint32_t(0)); });
}
// since2 87286
double f3009(Value o_26563, Value W8_26514, Value now4_26515) { 
return (truthy(({ const Value t50806 = W8_26514; ({ const Value t50807[] = {o_26563}; invoke(t50806, NM(57), SITE(31936), t50807, uint32_t(1)); }); })) ? (num(now4_26515) - num(({ const Value t50804 = W8_26514; ({ const Value t50805[] = {o_26563}; invoke(t50804, NM(176), SITE(31935), t50805, uint32_t(1)); }); }))) : 0.0);
}
// look3 89170
Value f3065(Value id_27004) { Globals& G = *now_; 
bool she_27007 = less(f3066(1.0, id_27004), Value(0.5), 0); bool kid3_27008 = less(f3066(2.0, id_27004), Value(0.12), 0); Value o_27009 = made(SHAPE(470), {f3067(G.CLOTH4_2753, 3.0, id_27004), f3067(G.LEGS5_2754, 4.0, id_27004), f3067(G.HAIR3_2755, 5.0, id_27004), f3067(G.SKIN5_2756, 6.0, id_27004), (less(f3066(7.0, id_27004), Value(0.4), 0) ? TX(66) : TX(2116)), Value((kid3_27008 ? (0.58 + (0.2 * num(f3066(8.0, id_27004)))) : ((she_27007 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3066(8.0, id_27004)))))))});
if (she_27007) {
{
(void)({ const double t51614 = 1.0; put(o_27009, (less(f3066(9.0, id_27004), Value(0.4), 0) ? TX(67) : (less(f3066(9.0, id_27004), Value(0.7), 0) ? TX(160) : TX(69))), Value(t51614)); t51614; });
if (less(f3066(10.0, id_27004), Value(0.3), 0)) {
{
(void)({ const double t51615 = (0.6 + (0.4 * num(f3066(11.0, id_27004)))); set(o_27009, NM(138), Value(t51615), SITE(32489)); t51615; });
(void)({ const Value t51616 = f3067(G.CLOTH4_2753, 12.0, id_27004); set(o_27009, NM(131), t51616, SITE(32490)); t51616; });
}
}
}
} else {
if ((less(f3066(9.0, id_27004), Value(0.2), 0) && !kid3_27008)) {
(void)({ const double t51617 = 1.0; set(o_27009, NM(139), Value(t51617), SITE(32491)); t51617; });
}
}
if (less(f3066(13.0, id_27004), Value(0.16), 0)) {
{
(void)({ const double t51618 = (less(f3066(14.0, id_27004), Value(0.5), 0) ? 1.0 : 2.0); set(o_27009, NM(143), Value(t51618), SITE(32492)); t51618; });
(void)({ const Value t51619 = f3067(G.CLOTH4_2753, 15.0, id_27004); set(o_27009, NM(144), t51619, SITE(32493)); t51619; });
}
}
if (less(f3066(16.0, id_27004), Value(0.24), 0)) {
(void)({ const double t51620 = 1.0; set(o_27009, NM(145), Value(t51620), SITE(32494)); t51620; });
}
if (less(f3066(17.0, id_27004), Value(0.16), 0)) {
(void)({ const Value t51621 = f3067(G.CLOTH4_2753, 18.0, id_27004); set(o_27009, NM(147), t51621, SITE(32495)); t51621; });
}
return o_27009;
}
// r 90063
Value f3170(double n3_27596, Value Q2_27582, Value z_27583, Box* i_27589) { Globals& G = *now_; 
return ({ const Value t53148[] = {get(Q2_27582, NM(106), SITE(33363)), Value((7650.0 + n3_27596)), z_27583, i_27589->v}; call(G.hash_224, undefined, t53148, uint32_t(4)); });
}
// fit3 91321
Value f3267(Value t_28332, double h5_28333, Value q__28334, Value P14_28318, Value K_28307) { Globals& G = *now_; 
return ({ const Value t54694 = P14_28318; ({ const Value t54695[] = {t_28332, Value((-1.65)), Value(3.7), Value(Jmin(h5_28333, (4.5 / (num(lengthOf(t_28332, SITE(34384))) * 0.44)))), ({ const Value t54696[] = {K_28307, q__28334, Value(0.95)}; call(G.lit4_2813, undefined, t54696, uint32_t(3)); })}; invoke(t54694, NM(37), SITE(34385), t54695, uint32_t(5)); }); });
}
// hides 94672
Value f3408(double X_29378, Value PY_29324, Value R22_29348, Value land_29323, Value n22_29347, Value K_29309, double dx2_29346, Value z2_29345, Value z_29311, Value p0_29349) { 
return add(({ const Value t57003[] = {({ Value t57006 = get(R22_29348, NM(182), SITE(35779)); element(t57006, ({ const Value t57004 = land_29323; ({ const Value t57005[] = {n22_29347, get(K_29309, NM(181), SITE(35780)), Value(Jround((num(f3407(X_29378, K_29309, z_29311, p0_29349, z2_29345)) / dx2_29346)))}; invoke(t57004, NM(1380), SITE(35781), t57005, uint32_t(3)); }); })); }), z2_29345}; call(PY_29324, undefined, t57003, uint32_t(2)); }), Value(2.0));
}
// belltower 96612
Value f3584(Value K_30651, Value P14_30652, double x_30653, Value s2_30654) { Globals& G = *now_; 
Value f3_30655 = ({ const Value t60225[] = {K_30651}; call(G.near6_2235, undefined, t60225, uint32_t(1)); }); Value wood4_30656 = ({ const Value t60226[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30655, undefined, t60226, uint32_t(1)); });
(void)({ const Value t60227 = P14_30652; ({ const Value t60228[] = {Value((x_30653 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t60229[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30655, undefined, t60229, uint32_t(1)); })}; invoke(t60227, NM(82), SITE(37341), t60228, uint32_t(5)); }); });
(void)({ const Value t60230 = P14_30652; ({ const Value t60231[] = {listed({listed({listed({Value((x_30653 - 2.2)), Value(0.8)}), listed({Value((x_30653 - 1.8)), Value(4.2)})}), listed({listed({Value((x_30653 + 2.2)), Value(0.8)}), listed({Value((x_30653 + 1.8)), Value(4.2)})}), listed({listed({Value((x_30653 - 2.0)), Value(3.6)}), listed({Value((x_30653 + 2.0)), Value(3.6)})})}), wood4_30656, Value(Jmax(1.4, (0.3 * num(get(P14_30652, NM(235), SITE(37342))))))}; invoke(t60230, NM(246), SITE(37343), t60231, uint32_t(3)); }); });
(void)({ const Value t60232 = P14_30652; ({ const Value t60233[] = {listed({listed({Value((x_30653 - 0.75)), Value(1.7)}), listed({Value((x_30653 - 0.7)), Value(3.0), Value((x_30653 - 0.4)), Value(3.4)}), listed({Value(x_30653), Value(3.6), Value((x_30653 + 0.4)), Value(3.4)}), listed({Value((x_30653 + 0.7)), Value(3.0), Value((x_30653 + 0.75)), Value(1.7)})}), ({ const Value t60234[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_30655, undefined, t60234, uint32_t(1)); })}; invoke(t60232, NM(481), SITE(37344), t60233, uint32_t(2)); }); });
double u_30657 = Jmod(num(({ double t60236 = (num(get(K_30651, NM(123), SITE(37345))) / 24.0); add(Value(t60236), ({ const Value t60235[] = {s2_30654, Value(3.0)}; call(G.hash_224, undefined, t60235, uint32_t(2)); })); })), 1.0); double sw_30658 = ((u_30657 < 0.05) ? (std::sin(((u_30657 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t60237 = P14_30652; ({ const Value t60238[] = {listed({listed({listed({Value(((x_30653 - 2.6) + sw_30658)), Value(2.2)}), listed({Value(((x_30653 - 1.2) + sw_30658)), Value(2.2)})})}), ({ const Value t60239[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_30655, undefined, t60239, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_30652, NM(235), SITE(37346))))))}; invoke(t60237, NM(246), SITE(37347), t60238, uint32_t(3)); }); });
(void)({ const Value t60240[] = {K_30651, P14_30652, Value(x_30653), Value(4.4), Value(4.1), Value(2.1), ({ const Value t60241[] = {({ Value t60243 = G.TILE5_3057; element(t60243, ({ const Value t60242[] = {s2_30654, Value(3.0)}; call(G.mod2_3016, undefined, t60242, uint32_t(2)); })); })}; call(f3_30655, undefined, t60241, uint32_t(1)); }), made(SHAPE(538), {Value(1.1)})}; call(G.roof2_2971, undefined, t60240, uint32_t(8)); });
return undefined;
}
// zojo 96640
Value f3587(Value K_30679, Value i_30680, Value T4_30681) { Globals& G = *now_; 
Value P14_30682 = ({ const Value t60293[] = {K_30679, T4_30681}; call(G.at6_3069, undefined, t60293, uint32_t(2)); }); Value s2_30683 = get(i_30680, NM(106), SITE(37365));
(void)({ const Value t60294[] = {K_30679, P14_30682, listed({listed({Value((-17.0)), Value(12.0), TX(2254)}), listed({Value(17.0), Value(13.0), TX(2261)}), listed({Value((-23.0)), Value(11.0), TX(2246)}), listed({Value(23.0), Value(9.0), TX(2254)})}), s2_30683}; call(G.trees_3074, undefined, t60294, uint32_t(4)); });
(void)f3548(K_30679, P14_30682, 0.0, 20.0, made(SHAPE(557), {Value(1.0), TX(2329), Value(1.0)}));
Value f3_30684 = ({ const Value t60295[] = {K_30679}; call(G.near6_2235, undefined, t60295, uint32_t(1)); });
for (Walk t60296(listed({Value((-1.0)), Value(1.0)})); t60296.next();) { Value d_30685 = t60296.now();
{
(void)({ const Value t60297 = P14_30682; ({ const Value t60298[] = {Value(((num(d_30685) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t60299[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30684, undefined, t60299, uint32_t(1)); })}; invoke(t60297, NM(82), SITE(37366), t60298, uint32_t(5)); }); });
(void)({ const Value t60300 = P14_30682; ({ const Value t60301[] = {listed({listed({Value(((num(d_30685) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30685) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30685) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30685) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t60302[] = {element(G.TILE5_3057, 0.0)}; call(f3_30684, undefined, t60302, uint32_t(1)); })}; invoke(t60300, NM(245), SITE(37367), t60301, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3587(const Call& c) { (void)c;  return Value(f3587(c[0], c[1], c[2])); }
// function 96955
Value w3607(const Call& c) { (void)c;   const Value a2_30911 = c.fn->held_()[0];  Value __30912 = c[0]; Value e_30913 = c[1]; 
return listed({listed({Value(({ double t61099 = (num(a2_30911) - 15.0); (t61099 + (num(e_30913) * 5.0)); })), Value(0.7)}), listed({Value(({ double t61100 = (num(a2_30911) - 15.0); (t61100 + (num(e_30913) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30913) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// farwall 98007
Value f3624(Value K_31008) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61311 = get(K_31008, NM(372), SITE(37870)); element(t61311, get(K_31008, NM(373), SITE(37871))); }), NM(1145), SITE(37872))) && !truthy(get(({ Value t61312 = get(K_31008, NM(372), SITE(37873)); element(t61312, get(K_31008, NM(375), SITE(37874))); }), NM(1145), SITE(37875))))) {
return undefined;
}
const Value t61313 = K_31008; needObject(t61313); Value L3_31009 = get(t61313, NM(171), SITE(37876)); Value css12_31010 = get(t61313, NM(233), SITE(37877)); Value mixc16_31011 = get(t61313, NM(234), SITE(37878)); Value f3_31012 = get(t61313, NM(181), SITE(37879)); Value dz_31013 = get(t61313, NM(285), SITE(37880)); Value PX_31014 = get(t61313, NM(296), SITE(37881)); Value PY_31015 = get(t61313, NM(297), SITE(37882)); Value world_31016 = get(t61313, NM(119), SITE(37883)); Value c2_31017 = get(t61313, NM(128), SITE(37884)); Value z_31018 = add(get(K_31008, NM(1472), SITE(37885)), Value(0.7)); double m3_31019 = (num(f3_31012) / num(add(z_31018, dz_31013))); Value F6_31020 = ({ const Value t61314[] = {K_31008}; call(G.near6_2235, undefined, t61314, uint32_t(1)); }); double thin2_31021 = (1.0 - (0.8 * num(({ const Value t61315[] = {Value(((num(get(K_31008, NM(370), SITE(37886))) * m3_31019) / 14.0))}; call(G.clamp4_220, undefined, t61315, uint32_t(1)); }))));
for (Walk t61316(({ const Value t61318[] = {K_31008, Value(10.0), Value(function(w3625, "", 1, {K_31008}, 2))}; call(G.runs2_3101, undefined, t61318, uint32_t(3)); })); t61316.next();) { const Value t61317 = listOf(t61316.now()); Value a2_31023 = element(t61317, 0.0); Value b_31024 = element(t61317, 1.0);
{
(void)({ const Value t61319[] = {K_31008, a2_31023, b_31024, z_31018, Value((-0.2)), Value(1.05), ({ const Value t61320[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31020, undefined, t61320, uint32_t(1)); })}; call(G.band2_3102, undefined, t61319, uint32_t(7)); });
(void)({ const Value t61321[] = {K_31008, a2_31023, b_31024, z_31018, Value(0.93), Value(1.05), ({ const Value t61322[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31020, undefined, t61322, uint32_t(1)); })}; call(G.band2_3102, undefined, t61321, uint32_t(7)); });
for (Walk t61323(({ const Value t61325[] = {K_31008, Value(10.0), Value(function(w3626, "", 1, {a2_31023, b_31024, world_31016}, 2))}; call(G.runs2_3101, undefined, t61325, uint32_t(3)); })); t61323.next();) { const Value t61324 = listOf(t61323.now()); Value p_31026 = element(t61324, 0.0); Value q2_31027 = element(t61324, 1.0);
{
bool clear2_31028 = less(({ const Value t61326[] = {get(world_31016, NM(106), SITE(37887)), Value(4812.0), Value(std::floor((num(p_31026) / 400.0)))}; call(G.hash_224, undefined, t61326, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t61327[] = {K_31008, p_31026, q2_31027, z_31018, Value(1.05), Value(3.1), (clear2_31028 ? ({ const Value t61328[] = {({ const Value t61329[] = {({ const Value t61330 = L3_31009; ({ const Value t61331[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t61330, NM(267), SITE(37888), t61331, uint32_t(1)); }); }), get(L3_31009, NM(274), SITE(37889)), Value(0.5)}; call(mixc16_31011, undefined, t61329, uint32_t(3)); }), Value(0.34)}; call(css12_31010, undefined, t61328, uint32_t(2)); }) : ({ const Value t61332[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31020, undefined, t61332, uint32_t(1)); }))}; call(G.band2_3102, undefined, t61327, uint32_t(7)); });
if (!clear2_31028) {
(void)({ const Value t61333[] = {K_31008, p_31026, q2_31027, z_31018, Value(1.7), Value(1.86), ({ const Value t61334[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31020, undefined, t61334, uint32_t(1)); })}; call(G.band2_3102, undefined, t61333, uint32_t(7)); });
}
(void)({ const Value t61335[] = {K_31008, p_31026, q2_31027, z_31018, Value(4.0), Value(1.05), Value(3.15), ({ const Value t61336[] = {({ const Value t61337[] = {({ const Value t61338 = L3_31009; ({ const Value t61339[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61338, NM(267), SITE(37890), t61339, uint32_t(1)); }); }), get(L3_31009, NM(78), SITE(37891)), Value(0.2)}; call(mixc16_31011, undefined, t61337, uint32_t(3)); }), Value((0.75 * thin2_31021))}; call(css12_31010, undefined, t61336, uint32_t(2)); }), Value(1.1)}; call(G.posts_3103, undefined, t61335, uint32_t(9)); });
(void)({ const Value t61340[] = {K_31008, p_31026, q2_31027, z_31018, Value(3.05), Value(3.2), ({ const Value t61341[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31020, undefined, t61341, uint32_t(1)); })}; call(G.band2_3102, undefined, t61340, uint32_t(7)); });
}
}
(void)({ const Value t61342[] = {K_31008, a2_31023, b_31024, z_31018, Value(8.0), Value(0.0), Value(0.95), ({ const Value t61343[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31021))}; call(css12_31010, undefined, t61343, uint32_t(2)); }), Value(1.0)}; call(G.posts_3103, undefined, t61342, uint32_t(9)); });
{ double X_31029 = (std::ceil((num(a2_31023) / 40.0)) * 40.0);
for (; less(Value(X_31029), b_31024, 0); (void)(X_31029 = (X_31029 + 40.0))) {
{
Value x_31030 = ({ const Value t61345[] = {Value(X_31029), z_31018}; call(PX_31014, undefined, t61345, uint32_t(2)); }); Value y_31031 = ({ const Value t61346[] = {add(({ const Value t61347 = world_31016; ({ const Value t61348[] = {Value(X_31029)}; invoke(t61347, NM(40), SITE(37892), t61348, uint32_t(1)); }); }), Value(9.4)), z_31018}; call(PY_31015, undefined, t61346, uint32_t(2)); });
(void)({ const Value t61349 = c2_31017; invoke(t61349, NM(159), SITE(37893), nullptr, uint32_t(0)); });
(void)({ const Value t61350 = c2_31017; ({ const Value t61351[] = {x_31030, ({ const Value t61352[] = {add(({ const Value t61353 = world_31016; ({ const Value t61354[] = {Value(X_31029)}; invoke(t61353, NM(40), SITE(37894), t61354, uint32_t(1)); }); }), Value(1.0)), z_31018}; call(PY_31015, undefined, t61352, uint32_t(2)); })}; invoke(t61350, NM(166), SITE(37895), t61351, uint32_t(2)); }); });
(void)({ const Value t61355 = c2_31017; ({ const Value t61356[] = {x_31030, y_31031}; invoke(t61355, NM(165), SITE(37896), t61356, uint32_t(2)); }); });
(void)({ const Value t61357 = c2_31017; ({ const Value t61358[] = {x_31030, Value((num(y_31031) - (0.7 * m3_31019))), add(x_31030, Value((1.9 * m3_31019))), Value((num(y_31031) - (0.8 * m3_31019)))}; invoke(t61357, NM(212), SITE(37897), t61358, uint32_t(4)); }); });
(void)({ const Value t61360 = ({ const Value t61359[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31020, undefined, t61359, uint32_t(1)); }); set(c2_31017, NM(158), t61360, SITE(37898)); t61360; });
(void)({ const double t61361 = 1.5; set(c2_31017, NM(162), Value(t61361), SITE(37899)); t61361; });
(void)({ const Value t61362 = c2_31017; invoke(t61362, NM(163), SITE(37900), nullptr, uint32_t(0)); });
(void)({ const Value t61368 = ({ const Value t61363[] = {({ const Value t61364[] = {({ const Value t61365 = L3_31009; ({ const Value t61366[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t61365, NM(267), SITE(37901), t61366, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t61367[] = {K_31008}; call(G.eve3_2962, undefined, t61367, uint32_t(1)); })}; call(mixc16_31011, undefined, t61364, uint32_t(3)); })}; call(css12_31010, undefined, t61363, uint32_t(1)); }); set(c2_31017, NM(25), t61368, SITE(37902)); t61368; });
(void)({ const Value t61369 = c2_31017; ({ const Value t61370[] = {add(x_31030, Value((1.5 * m3_31019))), Value((num(y_31031) - (0.92 * m3_31019))), Value((1.1 * m3_31019)), Value((0.2 * m3_31019))}; invoke(t61369, NM(44), SITE(37903), t61370, uint32_t(4)); }); });
if (less(({ const Value t61371[] = {K_31008}; call(G.eve3_2962, undefined, t61371, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61372[] = {K_31008, add(x_31030, Value((2.0 * m3_31019))), Value((num(y_31031) - (0.7 * m3_31019))), Value((3.6 * m3_31019)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t61373[] = {K_31008}; call(G.eve3_2962, undefined, t61373, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t61372, uint32_t(6)); });
}
}
} }
if (less(({ const Value t61374[] = {K_31008}; call(G.eve3_2962, undefined, t61374, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31032 = (std::ceil((num(a2_31023) / 8.0)) * 8.0);
for (; less(Value(X_31032), b_31024, 0); (void)(X_31032 = (X_31032 + 8.0))) {
{
(void)({ const Value t61378 = ({ const Value t61376[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t61377[] = {K_31008}; call(G.eve3_2962, undefined, t61377, uint32_t(1)); }))) * thin2_31021))}; call(css12_31010, undefined, t61376, uint32_t(2)); }); set(c2_31017, NM(25), t61378, SITE(37904)); t61378; });
(void)({ const Value t61379 = c2_31017; ({ const Value t61380[] = {Value((num(({ const Value t61381[] = {Value(X_31032), z_31018}; call(PX_31014, undefined, t61381, uint32_t(2)); })) - 1.0)), ({ const Value t61382[] = {add(({ const Value t61383 = world_31016; ({ const Value t61384[] = {Value(X_31032)}; invoke(t61383, NM(40), SITE(37905), t61384, uint32_t(1)); }); }), Value(0.8)), z_31018}; call(PY_31015, undefined, t61382, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t61379, NM(44), SITE(37906), t61380, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// slopes 100934
double f3658(Value sc_31297, Value X_31298, Value z_31299, Value h4_31300, Value side7_31301) { Globals& G = *now_; 
Value w_31302 = get(sc_31297, NM(4), SITE(38183)); Value id_31303 = get(get(w_31302, NM(78), SITE(38184)), NM(49), SITE(38185));
if ((!equal(id_31303, TX(653)) && !equal(id_31303, TX(42)))) {
return 0.0;
}
Value p_31304 = ({ const Value t61920 = w_31302; ({ const Value t61921[] = {X_31298, Value(function(w3659, "", 1, {}, 2))}; invoke(t61920, NM(302), SITE(38186), t61921, uint32_t(2)); }); });
if (less(p_31304, Value(0.05), 0)) {
return 0.0;
}
Value n3_31305 = ({ const Value t61922[] = {z_31299}; call(G.rowOf2_3203, undefined, t61922, uint32_t(1)); }); Value sd_31306 = get(w_31302, NM(106), SITE(38187)); Value x_31307 = add(X_31298, Value((less(side7_31301, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_31303, TX(42))) {
return (less(z_31299, Value(260.0), 0) ? 0.0 : ({ Value t61930 = ({ const Value t61923[] = {Value((num(add(({ Value t61926 = ({ const Value t61924[] = {sd_31306, add(Value(1700.0), n3_31305), Value((num(x_31307) / (num(z_31299) * 0.34)))}; call(G.noise_225, undefined, t61924, uint32_t(3)); }); add(t61926, Value((0.5 * num(({ const Value t61925[] = {sd_31306, add(Value(1705.0), n3_31305), Value((num(x_31307) / (num(z_31299) * 0.1)))}; call(G.noise_225, undefined, t61925, uint32_t(3)); }))))); }), p_31304)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t61923, uint32_t(3)); }); (num(t61930) * num(({ const Value t61927[] = {Value((num(h4_31300) - num(({ const Value t61928 = w_31302; ({ const Value t61929[] = {X_31298}; invoke(t61928, NM(40), SITE(38188), t61929, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_223, undefined, t61927, uint32_t(3)); }))); }));
}
double g_31308 = ({ double t61933 = (num(({ const Value t61931[] = {sd_31306, add(Value(3580.0), n3_31305), Value((num(x_31307) / 90.0))}; call(G.noise_225, undefined, t61931, uint32_t(3)); })) * 0.7); (t61933 + (num(({ const Value t61932[] = {sd_31306, add(Value(3581.0), n3_31305), Value((num(x_31307) / 26.0))}; call(G.noise_225, undefined, t61932, uint32_t(3)); })) * 0.3)); });
return ({ double t61940 = ({ Value t61938 = ({ const Value t61934[] = {Value(((num(h4_31300) - num(({ const Value t61935 = w_31302; ({ const Value t61936[] = {X_31298}; invoke(t61935, NM(40), SITE(38189), t61936, uint32_t(1)); }); }))) + (7.0 * g_31308))), Value(3.5), Value(9.0)}; call(G.ease_223, undefined, t61934, uint32_t(3)); }); (num(t61938) * num(({ const Value t61937[] = {add(p_31304, Value((g_31308 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_223, undefined, t61937, uint32_t(3)); }))); }); (t61940 * num(({ const Value t61939[] = {z_31299, Value(88.0), Value(130.0)}; call(G.ease_223, undefined, t61939, uint32_t(3)); }))); });
}
// function 102401
Value w3791(const Call& c) { (void)c;     Value t_32409 = c[0]; 
return get(t_32409, NM(182), SITE(39011));
}
// function 104831
Value w3856(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32850 = c[0]; Value X_32851 = c[1]; Value h4_32852 = c[2]; 
(void)f3827(X_32851, 0.74, 0.035, out10_32651, L3_32652, R3_32653);
for (Walk t64201(({ const Value t64204 = listed({listed({L3_32652, Value((-1.85))}), listed({Value((-1.85)), R3_32653})}); invoke(t64204, NM(51), SITE(39263), nullptr, uint32_t(0)); })); t64201.next();) { const Value t64202 = listOf(t64201.now()); Value j_32853 = element(t64202, 0.0); const Value t64203 = listOf(element(t64202, 1.0)); Value o0_32854 = element(t64203, 0.0); Value o1_32855 = element(t64203, 1.0);
{
double v_32856 = (0.965 + (0.07 * num(({ const Value t64205[] = {j_32853}; call(h4_32852, undefined, t64205, uint32_t(1)); }))));
(void)({ const Value t64206 = out10_32651; ({ const Value t64207[] = {made(SHAPE(583), {listed({listed({X_32851, o0_32854}), listed({add(X_32851, Value(8.0)), o0_32854}), listed({add(X_32851, Value(8.0)), o1_32855}), listed({X_32851, o1_32855})}), listed({Value(v_32856), Value(v_32856), Value(v_32856)})})}; invoke(t64206, NM(2), SITE(39264), t64207, uint32_t(1)); }); });
if (less(({ const Value t64208[] = {j_32853, Value(1.0)}; call(h4_32852, undefined, t64208, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64213 = add(X_32851, Value((6.0 * num(({ const Value t64209[] = {j_32853, Value(2.0)}; call(h4_32852, undefined, t64209, uint32_t(2)); }))))); Value t64214 = add(o0_32854, Value((3.6 * num(({ const Value t64210[] = {j_32853, Value(3.0)}; call(h4_32852, undefined, t64210, uint32_t(2)); }))))); double t64215 = (0.5 + (1.4 * num(({ const Value t64211[] = {j_32853, Value(4.0)}; call(h4_32852, undefined, t64211, uint32_t(2)); })))); double t64216 = (0.3 + (0.8 * num(({ const Value t64212[] = {j_32853, Value(5.0)}; call(h4_32852, undefined, t64212, uint32_t(2)); })))); f3824(t64213, t64214, t64215, t64216, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_32651); });
}
}
}
return undefined;
}
// mine5 105184
bool f3896(Value s2_33118, Value S03_33106, Value S110_33107) { 
return (less(s2_33118, S03_33106, 3) && less(s2_33118, S110_33107, 0));
}
// verge5 105191
Value f3898(double s2_33128, Value i_33099, Value sc_33097, Value out10_33101) { Globals& G = *now_; 
double d_33129 = (s2_33128 - num(get(i_33099, NM(77), SITE(39468)))); Value a3_33130 = add(f3895(Value(s2_33128), sc_33097, out10_33101), Value(0.55)); double b_33131 = (({ Value t64660 = ({ const Value t64659[] = {Value(d_33129)}; call(G.slip_677, undefined, t64659, uint32_t(1)); }); (num(t64660) * num(get(G.YARD_1000, NM(771), SITE(39469)))); }) - 1.75);
return listed({a3_33130, Value(Jmax(num(a3_33130), b_33131))});
}
// x 105340
double f3908(double q2_33270) { 
return ((-16.0) + (q2_33270 * 2.35));
}
// H6 105340
Value f3909(double q2_33271, Value up6_33175, Value m3_33178, double o_33267) { 
return ({ const Value t64813[] = {add(m3_33178, Value(f3908(q2_33271))), Value(o_33267)}; call(up6_33175, undefined, t64813, uint32_t(2)); });
}
// nor 107616
Value f3989(Value x_33749, double y_33750, double b_33751, Box* ex_33586, Box* eb_33587) { 
Value v_33752 = listed({Value(({ double t66067 = (num(element(ex_33586->v, 0.0)) * num(x_33749)); (t66067 + (num(element(eb_33587->v, 0.0)) * b_33751)); })), Value(y_33750), Value(({ double t66068 = (num(element(ex_33586->v, 1.0)) * num(x_33749)); (t66068 + (num(element(eb_33587->v, 1.0)) * b_33751)); }))}); double g_33753 = num(({ const Value t66071 = ({ const Value t66069 = global(NM(14), SITE(40726)); ({ Arr* t66070 = array(1); spread(t66070, v_33752); const Value t66070r = invoke(t66069, NM(1724), SITE(40727), t66070->a, uint32_t(t66070->n)); keep(t66070); t66070r; }); }); truthy(t66071) ? t66071 : Value(1.0); }));
return ({ const Value t66072 = v_33752; ({ const Value t66073[] = {Value(function(w3990, "", 1, {Value(g_33753)}, 2))}; invoke(t66072, NM(16), SITE(40728), t66073, uint32_t(1)); }); });
}
// z 107641
Value f3995(Value q2_33779, Value b_33770) { 
return listed({element(q2_33779, 0.0), element(q2_33779, 1.0), ({ const Value t66114[] = {element(q2_33779, 1.0)}; call(b_33770, undefined, t66114, uint32_t(1)); })});
}
Value w3995(const Call& c) { (void)c; const Value b_33770 = c.fn->held_()[0]; return Value(f3995(c[0], b_33770)); }
// face4 109384
Value f4190(Value X02_34883, Value X12_34884, double o0_34885, Value o1_34886, double y02_34887, Value y12_34888, Value c2_34889, double k_34890, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { if (missing(k_34890)) k_34890 = 3.0; 
return ({ const Value t68084 = L3_34754; ({ const Value t68085[] = {f4186(X02_34883, Value(o0_34885), Value(y02_34887), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34884, o1_34886, Value(y02_34887), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X12_34884, o1_34886, y12_34888, out10_34755, cache2_34760, sc_34753, S03_34757), f4186(X02_34883, Value(o0_34885), y12_34888, out10_34755, cache2_34760, sc_34753, S03_34757), c2_34889, Value(k_34890)}; invoke(t68084, NM(1625), SITE(42108), t68085, uint32_t(6)); }); });
}
// function 112728
Value w4320(const Call& c) { (void)c;   const Value f3_35746 = c.fn->held_()[0];  Value q2_35750 = c[0]; 
return ({ const Value t69207[] = {get(q2_35750, NM(221), SITE(42876))}; call(f3_35746, undefined, t69207, uint32_t(1)); });
}
// function 113339
Value w4431(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_36345 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1]; const Value E2_36091 = c.fn->held_()[2]; const double M7_36343 = num(c.fn->held_()[3]); const Value W8_36334 = c.fn->held_()[4]; const Value TOP13_36344 = c.fn->held_()[5]; const Value O2_36333 = c.fn->held_()[6]; Box* topH_36137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_36337 = c.fn->held_()[8]; Box* hem_36342 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof4_36338 = c.fn->held_()[10]; const Value bay4_36339 = c.fn->held_()[11];  Value u_36396 = c[0]; 
Value z_36397 = add(back0_36345, Value((num(u_36396) * (num(len2_36103) - num(back0_36345))))); const Value t70690 = listOf(f4430(z_36397, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)); Value t_36398 = element(t70690, 0.0); Value b_36399 = element(t70690, 1.0); Value pl_36400 = ({ const Value t70691[] = {get(E2_36091, NM(445), SITE(43731)), Value((num(z_36397) / num(len2_36103)))}; call(G.line4_3618, undefined, t70691, uint32_t(2)); }); double d_36401 = Jmin(3.2, ((num(t_36398) - num(b_36399)) * 0.25)); Value l_36402 = Value(array());
{ double k_36404 = 0.0;
for (; (k_36404 <= M7_36343); (k_36404 = (k_36404 + 1.0))) {
{
Value y_36405 = (truthy(get(E2_36091, NM(1801), SITE(43733))) ? Value(({ double t70696 = ({ Value t70694 = add(b_36399, Value((k_36404 * 0.1))); Jmax(num(t70694), num(({ Value t70693 = get(E2_36091, NM(1801), SITE(43732)); element(t70693, k_36404); }))); }); Jmin(t70696, ({ double t70695 = (num(t_36398) - d_36401); (t70695 - ((M7_36343 - k_36404) * 0.1)); })); })) : add(b_36399, Value((({ double t70697 = ((num(t_36398) - d_36401) - num(b_36399)); (t70697 * k_36404); }) / M7_36343))));
(void)({ const Value t70698 = l_36402; ({ const Value t70699[] = {listed({f4429((num(f4423(y_36405, E2_36091)) * num(pl_36400)), y_36405, z_36397, E2_36091), y_36405, z_36397})}; invoke(t70698, NM(2), SITE(43734), t70699, uint32_t(1)); }); });
}
} }
Value we_36403 = element(element(l_36402, M7_36343), 0.0);
for (Walk t70700(TOP13_36344); t70700.next();) { Value q2_36406 = t70700.now();
(void)({ const Value t70701 = l_36402; ({ const Value t70702[] = {listed({Value((num(we_36403) * num(q2_36406))), Value((num(t_36398) - (d_36401 * Jpow(num(q2_36406), 5.0)))), z_36397})}; invoke(t70701, NM(2), SITE(43735), t70702, uint32_t(1)); }); });
}
return l_36402;
}
// function 113457
Value w4464(const Call& c) { (void)c;   const Value skin3_36359 = c.fn->held_()[0];  Value p_36519 = c[0]; 
return Value(({ Value t70897 = get(skin3_36359, NM(13), SITE(43822)); (num(t70897) - num(element(p_36519, 1.0))); }));
}
// first3 113471
Value f4469(double s2_36537, Value Y_36523, Value len2_36103, Value back0_36345, Value base10_36337, Value O2_36333, Box* topH_36137, Value E2_36091, Box* hem_36342, Value roof4_36338, Value bay4_36339) { 
Value l_36538 = ({ const Value t70908 = Y_36523; ({ const Value t70909[] = {Value(function(w4470, "", 0, {}, 2))}; invoke(t70908, NM(16), SITE(43824), t70909, uint32_t(1)); }); }); double m4_36539 = std::ceil(((num(len2_36103) - num(back0_36345)) * 2.0));
Value left_36540 = lengthOf(l_36538, SITE(43825));
{ double i_36541 = 0.0;
for (; truthy(({ const bool t70911 = (i_36541 < m4_36539); !t70911 ? Value(t70911) : left_36540; })); (i_36541 = (i_36541 + 1.0))) {
{
Value z_36542 = add(back0_36345, Value((((s2_36537 > 0.0) ? i_36541 : ((m4_36539 - 1.0) - i_36541)) / 2.0))); const Value t70912 = listOf(f4430(z_36542, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)); Value t_36543 = element(t70912, 0.0); Value b_36544 = element(t70912, 1.0);
{ double j_36545 = Jmax(0.0, std::ceil(((num(b_36544) - 1.0) - num(base10_36337))));
for (; (({ double t70914 = j_36545; less(Value(t70914), lengthOf(l_36538, SITE(43826)), 0); }) && less(element(Y_36523, j_36545), t_36543, 2)); (j_36545 = (j_36545 + 1.0))) {
if (equal(element(l_36538, j_36545), null)) {
{
(void)({ double t70918 = j_36545; ({ const Value t70917 = ({ const Value t70915 = O2_36333; ({ const Value t70916[] = {element(Y_36523, j_36545), z_36542, Value(s2_36537)}; invoke(t70915, NM(981), SITE(43827), t70916, uint32_t(3)); }); }); put(l_36538, Value(t70918), t70917); t70917; }); });
(left_36540 = Value((num(left_36540) - 1.0)));
}
}
} }
}
} }
return l_36538;
}
// function 113954
Value w4559(const Call& c) { (void)c;   const Value r_37084 = c.fn->held_()[0];  Value p_37103 = c[0]; 
return ({ Arr* t71225 = array(2); spread(t71225, p_37103); t71225->push(r_37084); Value{t71225}; });
}
// up6 133724
Value f4671(double d_37688, double h4_37689, Value Y_37678, double F6_37679) { 
return add(({ const Value t72796[] = {Value(d_37688)}; call(Y_37678, undefined, t72796, uint32_t(1)); }), Value(((h4_37689 * F6_37679) / d_37688)));
}
// band5 133724
Value f4672(Value c2_37690, double h0_37691, double h1_37692, Value x_37675, Value T4_37681, double far7_37683, Value X_37677, Value Y_37678, double F6_37679) { Globals& G = *now_; 
(void)({ const Value t72798 = ({ const Value t72797[] = {c2_37690}; call(G.css6_4101, undefined, t72797, uint32_t(1)); }); set(x_37675, NM(25), t72798, SITE(44775)); t72798; });
for (Walk t72799(listed({get(T4_37681, NM(183), SITE(44776)), get(T4_37681, NM(126), SITE(44777))})); t72799.next();) { Value e_37693 = t72799.now();
{
(void)({ const Value t72800 = x_37675; invoke(t72800, NM(159), SITE(44778), nullptr, uint32_t(0)); });
{ double i_37694 = 0.0;
for (; ({ double t72802 = i_37694; less(Value(t72802), lengthOf(G.AT2_4081, SITE(44779)), 0); }); (i_37694 = (i_37694 + 1.0))) {
{
double d_37695 = Jmin(far7_37683, num(({ Value t72803 = G.AT2_4081; element(t72803, i_37694); })));
(void)({ const Value t72804 = x_37675; const Value t72805 = element(t72804, (truthy(i_37694) ? TX(102) : TX(103))); ({ const Value t72806[] = {({ const Value t72807[] = {e_37693, Value(d_37695)}; call(X_37677, undefined, t72807, uint32_t(2)); }), f4671(d_37695, h0_37691, Y_37678, F6_37679)}; call(t72805, t72804, t72806, uint32_t(2)); }); });
}
} }
{ Value i_37696 = lengthOf(G.AT2_4081, SITE(44780));
for (; truthy(({ const double t72809 = num(i_37696); i_37696 = Value((t72809 - 1.0)); t72809; })); ) {
{
double d_37697 = Jmin(far7_37683, num(({ Value t72810 = G.AT2_4081; element(t72810, i_37696); })));
(void)({ const Value t72811 = x_37675; ({ const Value t72812[] = {({ const Value t72813[] = {e_37693, Value(d_37697)}; call(X_37677, undefined, t72813, uint32_t(2)); }), f4671(d_37697, h1_37692, Y_37678, F6_37679)}; invoke(t72811, NM(165), SITE(44781), t72812, uint32_t(2)); }); });
}
} }
(void)({ const Value t72814 = x_37675; invoke(t72814, NM(164), SITE(44782), nullptr, uint32_t(0)); });
(void)({ const Value t72815 = x_37675; invoke(t72815, NM(161), SITE(44783), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// moment 150302
Value f4800(Value t_38534) { Globals& G = *now_; 
(void)(t_38534 = Value(({ Value t74547 = t_38534; Jmod(num(t74547), G.ROUND_4541); })));
double turn5_38535 = (21.0 * num(({ double t74554 = ({ double t74552 = ({ Value t74550 = ({ const Value t74548[] = {Value(0.7), Value(1.25), t_38534}; call(G.ease12_4539, undefined, t74548, uint32_t(3)); }); (num(t74550) - num(({ const Value t74549[] = {Value(2.0), Value(2.5), t_38534}; call(G.ease12_4539, undefined, t74549, uint32_t(3)); }))); }); (t74552 - num(({ const Value t74551[] = {Value(4.2), Value(4.75), t_38534}; call(G.ease12_4539, undefined, t74551, uint32_t(3)); }))); }); add(Value(t74554), ({ const Value t74553[] = {Value(5.5), Value(6.0), t_38534}; call(G.ease12_4539, undefined, t74553, uint32_t(3)); })); }))); double lane3_38536 = ({ Value t74557 = ({ const Value t74555[] = {Value(1.15), Value(2.05), t_38534}; call(G.ease12_4539, undefined, t74555, uint32_t(3)); }); (num(t74557) - num(({ const Value t74556[] = {Value(4.65), Value(5.55), t_38534}; call(G.ease12_4539, undefined, t74556, uint32_t(3)); }))); });
return made(SHAPE(687), {Value(turn5_38535), Value(lane3_38536), Value(((less(t_38534, Value(0.7), 1) && less(t_38534, Value(2.2), 0)) ? 1.0 : ((less(t_38534, Value(4.2), 1) && less(t_38534, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// pjob 153173
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39281 = c.fn->held_()[0];   
return (equal(get(get(q2_39281, NM(356), SITE(47662)), NM(135), SITE(47663)), TX(2525)) ? glue({get(get(q2_39281, NM(356), SITE(47649)), NM(909), SITE(47650)), TX(3083), ({ const Value t76362[] = {get(get(q2_39281, NM(356), SITE(47651)), NM(110), SITE(47652))}; call(G.a_4628, undefined, t76362, uint32_t(1)); }), TX(3084), ({ const Value t76363[] = {get(get(q2_39281, NM(356), SITE(47653)), NM(863), SITE(47654))}; call(G.money_4599, undefined, t76363, uint32_t(1)); }), TX(3085)}) : glue({get(({ Value t76364 = G.RIVALS_4663; element(t76364, get(get(q2_39281, NM(356), SITE(47655)), NM(1756), SITE(47656))); }), NM(115), SITE(47657)), TX(3086), get(get(q2_39281, NM(356), SITE(47658)), NM(85), SITE(47659)), TX(3087), ({ const Value t76365[] = {get(get(q2_39281, NM(356), SITE(47660)), NM(863), SITE(47661))}; call(G.money_4599, undefined, t76365, uint32_t(1)); }), TX(2801)}));
}
// offer 153401
Value f5049(Value s2_39397, Value id_39398, Value car3_39399) { Globals& G = *now_; 
Value r_39400 = element(G.RIVALS_4663, id_39398); Value m3_39401 = element(get(s2_39397, NM(1950), SITE(48028)), id_39398); double theirs_39402 = ({ Value t76774 = element(get(({ Value t76773 = G.T3_4615; element(t76773, get(r_39400, NM(110), SITE(48029))); }), NM(1860), SITE(48030)), 0.0); (num(t76774) * num(get(r_39400, NM(854), SITE(48031)))); }); Value thinks_39403 = ({ const Value t76778 = ({ const Value t76775[] = {s2_39397, get(car3_39399, NM(110), SITE(48032)), Value(0.0)}; call(G.shownPace_4773, undefined, t76775, uint32_t(3)); }); !t76778.none() ? t76778 : Value(({ double t76777 = f4984(car3_39399, Value(0.0), undefined); (t76777 * num(({ const Value t76776[] = {s2_39397, Value(0.975), Value(1.03)}; call(G.between5_4605, undefined, t76776, uint32_t(3)); }))); })); }); Value start3_39404 = ({ const Value t76779[] = {({ const Value t76780[] = {Value(({ double t76784 = ({ double t76782 = (num(thinks_39403) - theirs_39402); (t76782 - num(({ const Value t76781[] = {id_39398, m3_39401, s2_39397}; call(G.edgeOf3_4665, undefined, t76781, uint32_t(3)); }))); }); (t76784 + (0.05 * num(({ const Value t76783[] = {s2_39397}; call(G.bell4_4603, undefined, t76783, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4595, undefined, t76780, uint32_t(3)); })}; call(G.r2_4596, undefined, t76779, uint32_t(1)); }); Value says_39405 = ({ const Value t76785[] = {({ double t76786 = (theirs_39402 - num(get(r_39400, NM(196), SITE(48033)))); add(Value(t76786), get(r_39400, NM(2085), SITE(48034))); })}; call(G.r2_4596, undefined, t76785, uint32_t(1)); });
double stake_39406 = Jmax(50.0, num(({ const Value t76787[] = {Value(({ Value t76791 = get(m3_39401, NM(2018), SITE(48035)); Jmin(num(t76791), ({ double t76790 = ({ Value t76789 = ({ const Value t76788[] = {s2_39397, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4604, undefined, t76788, uint32_t(2)); }); (num(t76789) * (1.0 + (num(get(s2_39397, NM(64), SITE(48036))) / 60.0))); }); (t76790 * (less(get(m3_39401, NM(2041), SITE(48037)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4600, undefined, t76787, uint32_t(1)); }))); Value pink_39407 = ({ const Value t76799 = ({ const Value t76795 = ({ const bool t76794 = (((less(get(m3_39401, NM(2041), SITE(48038)), Value(4.0), 3) && less(get(m3_39401, NM(4), SITE(48039)), Value(2.0), 3)) && less(get(m3_39401, NM(183), SITE(48040)), Value(2.0), 3)) && !truthy(({ Value t76792 = get(s2_39397, NM(1925), SITE(48041)); element(t76792, add(TX(2067), get(s2_39397, NM(395), SITE(48042)))); }))); !t76794 ? Value(t76794) : ({ Value t76793 = G.CARS4_4610; element(t76793, get(r_39400, NM(110), SITE(48043))); }); }); !truthy(t76795) ? t76795 : Value(!truthy(get(car3_39399, NM(2086), SITE(48044)))); }); !truthy(t76799) ? t76799 : Value(({ double t76798 = std::fabs(({ double t76797 = f4983(car3_39399); (t76797 - num(get(({ Value t76796 = G.CARS4_4610; element(t76796, get(r_39400, NM(110), SITE(48045))); }), NM(2011), SITE(48046)))); })); (t76798 < (0.35 * f4983(car3_39399))); })); });
return made(SHAPE(779), {id_39398, get(car3_39399, NM(49), SITE(48047)), Value(stake_39406), Value((Jround((num(start3_39404) * 20.0)) / 20.0)), says_39405, Value(0.0), pink_39407, Value(0.0), ({ const Value t76800[] = {Value((0.1 * num(({ const Value t76801[] = {s2_39397}; call(G.bell4_4603, undefined, t76801, uint32_t(1)); }))))}; call(G.r3_4597, undefined, t76800, uint32_t(1)); })});
}
// x 155069
Value f5132(Value v_39739) { Globals& G = *now_; 
return (looseEqual(v_39739, null) ? TX(3421) : ({ const Value t78099[] = {v_39739, Value(3.0)}; call(G.sec5_4601, undefined, t78099, uint32_t(2)); }));
}
// function 156609
Value w5274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40195 = c[0]; 
return ({ const Value t79653[] = {p3_40195, Value(5.0)}; call(G.lying_1502, undefined, t79653, uint32_t(2)); });
}
// function 157465
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40395 = c.fn->held_()[0]; const Value y_40404 = c.fn->held_()[1]; const double v_40403 = num(c.fn->held_()[2]); const double d_40396 = num(c.fn->held_()[3]); const Value G16_40393 = c.fn->held_()[4]; const Value show4_40405 = c.fn->held_()[5]; const Value x_40399 = c.fn->held_()[6]; const bool clu_40400 = truthy(c.fn->held_()[7]); const Value t_40402 = c.fn->held_()[8];  Value p_40409 = c[0]; 
(void)({ const Value t80086 = p_40409; ({ const Value t80087[] = {X_40395, Value(0.0), Value(function(w5326, "", 1, {y_40404, Value(v_40403)}, 2)), Value(0.0), Value((-d_40396)), Value(1.0)}; invoke(t80086, NM(431), SITE(51020), t80087, uint32_t(6)); }); });
(void)({ const Value t80088 = p_40409; ({ const Value t80089[] = {X_40395, y_40404, Value(function(w5327, "", 1, {G16_40393, Value(v_40403)}, 2)), Value(0.0), get(G16_40393, NM(2179), SITE(51021)), Value(1.0)}; invoke(t80088, NM(431), SITE(51022), t80089, uint32_t(6)); }); });
if (truthy(show4_40405)) {
(void)({ const Value t80090 = p_40409; ({ const Value t80091[] = {Value((num(x_40399) - (d_40396 * 0.5))), Value((G.LIE_4932 + 0.36)), Value(function(w5328, "", 1, {Value(clu_40400), t_40402}, 2)), Value((clu_40400 ? 0.0 : (0.1 * std::sin((num(t_40402) * 2.0))))), Value((clu_40400 ? 1.1 : 0.9))}; invoke(t80090, NM(431), SITE(51023), t80091, uint32_t(5)); }); });
}
return undefined;
}
// pipe3 157520
Value f5341(Value c2_40446) { Globals& G = *now_; 
const Value t80156 = c2_40446; needObject(t80156); Value G16_40447 = get(t80156, NM(425), SITE(51057)); Value up6_40448 = ({ const Value t80157[] = {G16_40447}; call(G.heightFor_4935, undefined, t80157, uint32_t(1)); }); double X_40449 = ({ Value t80159 = add(get(G16_40447, NM(534), SITE(51058)), Value(0.5)); Jmax(num(t80159), (({ Value t80158 = get(get(G16_40447, NM(533), SITE(51059)), NM(7), SITE(51060)); (num(t80158) - num(get(get(G16_40447, NM(533), SITE(51061)), NM(126), SITE(51062)))); }) - 0.02)); }); double y02_40450 = (num(add(up6_40448, get(G16_40447, NM(528), SITE(51063)))) - 0.08); double d_40451 = 1.0; double x_40452 = (X_40449 + 0.86); double fl_40453 = (num(get(G16_40447, NM(534), SITE(51064))) - 0.5); Value HITS_40454 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_40449 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t80160 = get(c2_40446, NM(1357), SITE(51065)); truthy(t80160) ? t80160 : get(c2_40446, NM(909), SITE(51066)); }), TX(3931)})}), ({ Arr* t80161 = array(3); spread(t80161, ({ const Value t80162[] = {HITS_40454, TX(3936)}; call(G.cue_4923, undefined, t80162, uint32_t(2)); })); t80161->push(listed({Value(1.08), TX(3937)})); spread(t80161, ({ const Value t80163[] = {({ const Value t80164[] = {Value(2.95), Value(4.8)}; call(G.backs2_4919, undefined, t80164, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t80163, uint32_t(2)); })); Value{t80161}; }), Value(function(w5342, "at", 1, {c2_40446, Value(x_40452), Value(d_40451), Value(y02_40450), Value(X_40449), HITS_40454, up6_40448, Value(fl_40453)}, 0))});
}
// function 159604
Value w5508(const Call& c) { (void)c;   const Value H6_40969 = c.fn->held_()[0];  Value p2_41033 = c[0]; 
(void)({ const Value t81876 = p2_41033; ({ const Value t81877[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4262)}; invoke(t81876, NM(126), SITE(51948), t81877, uint32_t(5)); }); });
(void)({ const Value t81878 = p2_41033; ({ const Value t81879[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4263), Value(0.0)}; invoke(t81878, NM(126), SITE(51949), t81879, uint32_t(6)); }); });
(void)({ const Value t81880 = p2_41033; ({ const Value t81881[] = {TX(4264), Value(0.15), Value(0.33), Value(0.055), TX(4068)}; invoke(t81880, NM(122), SITE(51950), t81881, uint32_t(5)); }); });
{ double n3_41034 = 0.0;
for (; (n3_41034 < 6.0); (n3_41034 = (n3_41034 + 1.0))) {
(void)({ const Value t81883 = p2_41033; ({ const Value t81884[] = {listed({listed({Value(0.04), Value((0.28 - (n3_41034 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_41034 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_41034 * 0.035)))})}), TX(4265), Value(0.005)}; invoke(t81883, NM(183), SITE(51951), t81884, uint32_t(3)); }); });
} }
(void)({ const Value t81885 = p2_41033; ({ const Value t81886[] = {(less(get(H6_40969, NM(1012), SITE(51953)), Value(1.0), 1) ? add(get(H6_40969, NM(1012), SITE(51952)), TX(4266)) : TX(4267)), Value(0.15), Value(0.03), Value(0.05), TX(4245)}; invoke(t81885, NM(122), SITE(51954), t81886, uint32_t(5)); }); });
return undefined;
}
// blanket 160241
Value f5562(Value p_41167, Value w_41168, Value h4_41169, Value u_41170, double x_41171, double y_41172, Value t_41173) { Globals& G = *now_; 
Value P14_41174 = listed({listed({Value(((-num(w_41168)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_41168)) - 0.06)), Value((num(h4_41169) * 0.5))}), listed({Value(((-num(w_41168)) + 0.02)), Value((num(h4_41169) * 0.9))}), listed({Value(((-num(w_41168)) * 0.45)), add(h4_41169, Value(0.015))}), listed({Value(0.0), add(h4_41169, Value(0.03))}), listed({Value((num(w_41168) * 0.5)), add(h4_41169, Value(0.01))}), listed({Value((num(w_41168) - 0.02)), Value((num(h4_41169) * 0.88))}), listed({add(w_41168, Value(0.07)), Value((num(h4_41169) * 0.45))}), listed({add(w_41168, Value(0.12)), Value(0.02)}), listed({Value((num(w_41168) * 0.6)), Value(0.05)}), listed({Value((num(w_41168) * 0.2)), Value(0.0)}), listed({Value(((-num(w_41168)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_41168)) * 0.7)), Value(0.01)})}); Value n3_41175 = lengthOf(P14_41174, SITE(52163)); Value Q2_41176 = ({ const Value t82274 = P14_41174; ({ const Value t82275[] = {Value(function(w5563, "", 2, {u_41170, n3_41175, Value(x_41171), t_41173, Value(y_41172)}, 2))}; invoke(t82274, NM(16), SITE(52164), t82275, uint32_t(1)); }); });
(void)({ const Value t82276 = p_41167; ({ const Value t82277[] = {Q2_41176, TX(4360), G.INK13_5082, Value(0.012)}; invoke(t82276, NM(221), SITE(52165), t82277, uint32_t(4)); }); });
if (less(u_41170, Value(0.5), 0)) {
{
(void)({ const Value t82278 = get(p_41167, NM(7), SITE(52166)); invoke(t82278, NM(31), SITE(52167), nullptr, uint32_t(0)); });
(void)({ const Value t82279 = get(p_41167, NM(7), SITE(52168)); const Value t82281 = get(t82279, NM(45), SITE(52169)); const double t82282 = (num(t82281) * (1.0 - (num(u_41170) * 2.0))); set(t82279, NM(45), Value(t82282), SITE(52170)); t82282; });
for (Walk t82283(listed({listed({Value(1.0), Value(7.0), TX(4361)}), listed({Value(0.0), Value(8.0), TX(4068)})})); t82283.next();) { const Value t82284 = listOf(t82283.now()); Value i_41183 = element(t82284, 0.0); Value j_41184 = element(t82284, 1.0); Value c2_41185 = element(t82284, 2.0);
(void)({ const Value t82285 = p_41167; ({ const Value t82286[] = {listed({element(Q2_41176, i_41183), ({ const Value t82287 = element(Q2_41176, (equal(i_41183, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t82288[] = {Value(function(w5564, "", 2, {Q2_41176, i_41183, j_41184}, 2))}; invoke(t82287, NM(16), SITE(52171), t82288, uint32_t(1)); }); }), element(Q2_41176, j_41184)}), c2_41185, Value(0.03)}; invoke(t82285, NM(183), SITE(52172), t82286, uint32_t(3)); }); });
}
for (Walk t82289(listed({Value(3.0), Value(5.0)})); t82289.next();) { Value i_41188 = t82289.now();
(void)({ const Value t82290 = p_41167; ({ const Value t82291[] = {listed({element(Q2_41176, i_41188), listed({Value((num(element(element(Q2_41176, i_41188), 0.0)) * 1.1)), Value((num(element(element(Q2_41176, i_41188), 1.0)) * 0.35))})}), TX(4362), Value(0.02)}; invoke(t82290, NM(183), SITE(52173), t82291, uint32_t(3)); }); });
}
(void)({ const Value t82292 = p_41167; ({ const Value t82293[] = {TX(4363), Value(0.0), Value((num(h4_41169) * 0.3)), Value(0.085), TX(4361), TX(11), Value(600.0)}; invoke(t82292, NM(122), SITE(52174), t82293, uint32_t(7)); }); });
(void)({ const Value t82294 = get(p_41167, NM(7), SITE(52175)); invoke(t82294, NM(38), SITE(52176), nullptr, uint32_t(0)); });
}
}
{ double i_41189 = 0.0;
for (; (i_41189 < 6.0); (i_41189 = (i_41189 + 1.0))) {
(void)({ const Value t82296 = p_41167; ({ const Value t82297[] = {listed({listed({Value(({ double t82298 = (num(element(element(Q2_41176, 8.0), 0.0)) - 0.02); (t82298 - (i_41189 * 0.03)); })), element(element(Q2_41176, 8.0), 1.0)}), listed({Value(({ double t82299 = (num(element(element(Q2_41176, 8.0), 0.0)) - 0.02); (t82299 - (i_41189 * 0.03)); })), Value((num(element(element(Q2_41176, 8.0), 1.0)) - 0.03))})}), TX(4361), Value(0.008)}; invoke(t82296, NM(183), SITE(52177), t82297, uint32_t(3)); }); });
} }
return undefined;
}
// function 160770
Value w5592(const Call& c) { (void)c;   const Value X_41233 = c.fn->held_()[0];  Value p_41240 = c[0]; 
return ({ const Value t82552 = p_41240; ({ const Value t82553[] = {X_41233, Value(0.19), Value(function(w5593, "", 1, {}, 2))}; invoke(t82552, NM(431), SITE(52275), t82553, uint32_t(3)); }); });
}
// function 161000
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41395 = c.fn->held_()[0];  Value q2_41402 = c[0]; 
return ({ const Value t82803[] = {t_41395, q2_41402, add(q2_41402, Value(0.35))}; call(G.on6_5084, undefined, t82803, uint32_t(3)); });
}
// view 161188
Value w5715(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41616 = truthy(c.fn->held_()[0]); const Value X_41617 = c.fn->held_()[1];  Value t_41619 = c[0]; 
return (truthy(({ const bool t83144 = v_41616; !t83144 ? Value(t83144) : ({ const Value t83143[] = {t_41619, Value(4.2), Value(7.6)}; call(G.on6_5084, undefined, t83143, uint32_t(3)); }); })) ? listed({add(X_41617, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_41617, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 161230
Value w5723(const Call& c) { (void)c;   const Value d_41629 = c.fn->held_()[0]; const Value G16_41631 = c.fn->held_()[1]; const Value v_41632 = c.fn->held_()[2]; const Value m3_41634 = c.fn->held_()[3]; const Value t_41642 = c.fn->held_()[4]; const Value run9_41643 = c.fn->held_()[5]; const double c22_41637 = num(c.fn->held_()[6]); const Value X_41635 = c.fn->held_()[7];  Value p_41646 = c[0]; 
if (equal(get(d_41629, NM(135), SITE(52768)), TX(2585))) {
(void)({ const Value t83219 = p_41646; ({ const Value t83220[] = {Value((num(get(G16_41631, NM(534), SITE(52769))) - 0.32)), Value(0.0), Value(function(w5724, "", 1, {}, 2))}; invoke(t83219, NM(431), SITE(52770), t83220, uint32_t(3)); }); });
}
if (truthy(v_41632)) {
{
(void)({ const Value t83221 = p_41646; ({ const Value t83222[] = {element(m3_41634, 0.0), element(m3_41634, 1.0), Value(function(w5725, "", 1, {}, 2)), Value(({ double t83223 = (0.05 * std::sin((num(t_41642) * 1.7))); (t83223 + (truthy(run9_41643) ? (0.04 * std::sin((num(t_41642) * 41.0))) : 0.0)); }))}; invoke(t83221, NM(431), SITE(52771), t83222, uint32_t(4)); }); });
}
} else {
if (equal(get(d_41629, NM(135), SITE(52772)), TX(4394))) {
(void)({ const Value t83224 = p_41646; ({ const Value t83225[] = {Value((num(get(G16_41631, NM(128), SITE(52773))) - 0.02)), Value(0.92), Value(function(w5726, "", 1, {}, 2))}; invoke(t83224, NM(431), SITE(52774), t83225, uint32_t(3)); }); });
} else {
{
(void)({ const Value t83226 = p_41646; ({ const Value t83227[] = {Value((num(get(G16_41631, NM(128), SITE(52775))) - 0.02)), Value(0.9), Value(function(w5727, "", 1, {}, 2))}; invoke(t83226, NM(431), SITE(52776), t83227, uint32_t(3)); }); });
if (less(t_41642, Value(c22_41637), 1)) {
(void)({ const Value t83228 = p_41646; ({ const Value t83229[] = {Value((num(add(X_41635, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5728, "", 1, {}, 2))}; invoke(t83228, NM(431), SITE(52777), t83229, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t83230 = p_41646; ({ const Value t83231[] = {listed({listed({Value((num(get(G16_41631, NM(532), SITE(52778))) - 0.02)), Value(0.52)}), listed({Value((num(get(G16_41631, NM(532), SITE(52779))) - 0.1)), Value(0.6)}), listed({Value((num(get(G16_41631, NM(532), SITE(52780))) - 0.16)), Value(0.56)})}), TX(4451), Value(0.0)}; invoke(t83230, NM(221), SITE(52781), t83231, uint32_t(3)); }); });
return undefined;
}
// booth 161363
Value f5746(Value c2_41741, Value from3_41742, Value wild3_41743) { Globals& G = *now_; 
const Value t83397 = c2_41741; needObject(t83397); Value G16_41744 = get(t83397, NM(425), SITE(52905)); Value col_41745 = (truthy(wild3_41743) ? get(({ Value t83400 = G.WILD3_1258; element(t83400, ({ const Value t83398 = get(c2_41741, NM(1021), SITE(52906)); ({ const Value t83399[] = {Value(2.0)}; invoke(t83398, NM(211), SITE(52907), t83399, uint32_t(1)); }); })); }), NM(128), SITE(52908)) : get(({ const Value t83401[] = {get(G16_41744, NM(110), SITE(52909)), get(c2_41741, NM(1021), SITE(52910))}; call(G.paintOf2_1261, undefined, t83401, uint32_t(2)); }), NM(128), SITE(52911))); double A3_41746 = 1.52; double B12_41747 = 3.08; Value way3_41748 = f5734(G16_41744, 0.16, A3_41746, (A3_41746 + 0.06), (B12_41747 - 0.06)); Value look7_41749 = (truthy(wild3_41743) ? made(SHAPE(954), {TX(4471), Value(0.0), TX(4472), Value(0.95)}) : made(SHAPE(955), {TX(4473), Value(0.45), TX(4142)})); Value base10_41750 = ({ Obj* t83402 = object(4); copyInto(t83402, G.WHITE31_5134); copyInto(t83402, look7_41749); t83402->put(NM(664), Value(1.0)); t83402->put(NM(149), TX(4474)); Value{t83402}; }); double wx_41751 = (num(get(G16_41744, NM(534), SITE(52912))) - 0.8); double high4_41752 = Jmax(2.95, num(add(get(G16_41744, NM(428), SITE(52913)), Value(0.75)))); Value lx2_41753 = ({ Value t83403 = get(G16_41744, NM(532), SITE(52914)); add(t83403, Value((truthy(get(G16_41744, NM(1133), SITE(52915))) ? 0.75 : 0.62))); });
Value host4_41754 = made(SHAPE(956), {get(c2_41741, NM(909), SITE(52916)), Value((wx_41751 + 0.4)), Value((-1.0)), TX(941), Value(1.0), Value(1.0)});
Value scene3_41755 = Value(function(w5747, "scene3", 7, {G16_41744, Value(high4_41752), Value(wx_41751), host4_41754}, 2));
return made(SHAPE(942), {TX(4183), Value(4.9), listed({Value(0.16), Value((B12_41747 - 0.02))}), listed({Value(A3_41746), Value(B12_41747)}), Value(function(w5748, "view", 1, {G16_41744, Value(B12_41747)}, 2)), listed({listed({Value(0.5), get(c2_41741, NM(909), SITE(52917)), (truthy(wild3_41743) ? TX(2045) : TX(4475))})}), listed({listed({Value(0.0), TX(4475), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(766), Value(0.0), Value(0.5), Value((A3_41746 - 0.02))}), listed({Value((A3_41746 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41747 - 0.06))}), listed({Value((B12_41747 + 0.15)), TX(3941)})}), Value(function(w5749, "at", 1, {Value(B12_41747), way3_41748, base10_41750, Value(A3_41746), from3_41742, scene3_41755, host4_41754, G16_41744, col_41745, lx2_41753}, 0))});
}
// function 161549
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41878 = c.fn->held_()[0]; const Value n3_41879 = c.fn->held_()[1]; const Value c2_41877 = c.fn->held_()[2];  Value p3_41900 = c[0]; 
return ({ const Value t83722[] = {p3_41900, get(G16_41878, NM(110), SITE(53083)), n3_41879, Value(0.4), get(c2_41877, NM(1021), SITE(53084))}; call(G.wheel3_1501, undefined, t83722, uint32_t(5)); });
}
// function 161574
Value w5785(const Call& c) { (void)c;   const double hx7_41919 = num(c.fn->held_()[0]); const Value hy2_41920 = c.fn->held_()[1]; const Value c2_41901 = c.fn->held_()[2]; const double tilt2_41918 = num(c.fn->held_()[3]); const Value d_41903 = c.fn->held_()[4]; const Value G16_41902 = c.fn->held_()[5];  Value p_41927 = c[0]; 
(void)({ const Value t83756 = p_41927; ({ const Value t83757[] = {Value(hx7_41919), hy2_41920, Value(function(w5786, "", 1, {c2_41901}, 2)), Value(((tilt2_41918 * num(d_41903)) * 1.75)), Value(1.0)}; invoke(t83756, NM(431), SITE(53100), t83757, uint32_t(5)); }); });
if ((tilt2_41918 > 0.8)) {
{
double a2_41929 = (hx7_41919 - (num(d_41903) * 0.13)); double y_41930 = (num(hy2_41920) - 0.03);
(void)({ const Value t83758 = p_41927; ({ const Value t83759[] = {listed({listed({Value(a2_41929), Value(y_41930)}), listed({Value((a2_41929 - (num(d_41903) * 0.03))), Value((num(get(G16_41902, NM(2180), SITE(53101))) - 0.12))})}), TX(4508), Value(0.014)}; invoke(t83758, NM(183), SITE(53102), t83759, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161594
Value w5789(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41932 = c.fn->held_()[0]; const Value ex_41934 = c.fn->held_()[1]; const Value t_41939 = c.fn->held_()[2]; const double out10_41940 = num(c.fn->held_()[3]); const bool big3_41937 = truthy(c.fn->held_()[4]); const Value hx7_41942 = c.fn->held_()[5]; const Value G16_41933 = c.fn->held_()[6]; const Value hy2_41943 = c.fn->held_()[7];  Value p_41944 = c[0]; 
if (equal(what_41932, TX(3930))) {
{
(void)({ const Value t83785 = p_41944; ({ const Value t83786[] = {Value((num(ex_41934) - 0.2)), Value(0.0), Value(function(w5790, "", 1, {t_41939}, 2))}; invoke(t83785, NM(431), SITE(53113), t83786, uint32_t(3)); }); });
if (truthy(({ const Value t83787[] = {t_41939, Value(1.0), Value(3.4)}; call(G.on8_5142, undefined, t83787, uint32_t(3)); }))) {
(void)({ const Value t83788 = p_41944; ({ const Value t83789[] = {listed({listed({add(ex_41934, Value(0.02)), Value(0.17)}), listed({add(ex_41934, Value(0.02)), Value(0.1)})}), TX(3935), Value(0.016)}; invoke(t83788, NM(183), SITE(53114), t83789, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_41940 <= 0.02)) {
return undefined;
}
if (big3_41937) {
{
(void)({ const Value t83790 = p_41944; ({ const Value t83791[] = {add(hx7_41942, Value((0.75 * num(({ const Value t83792[] = {t_41939, Value(2.0), Value(4.0)}; call(G.S21_5141, undefined, t83792, uint32_t(3)); }))))), Value(0.0), Value(function(w5791, "", 1, {G16_41933}, 2))}; invoke(t83790, NM(431), SITE(53115), t83791, uint32_t(3)); }); });
}
} else {
(void)({ const Value t83793 = p_41944; ({ const Value t83794[] = {hx7_41942, hy2_41943, Value(function(w5793, "", 1, {what_41932, t_41939}, 2))}; invoke(t83793, NM(431), SITE(53116), t83794, uint32_t(3)); }); });
}
return undefined;
}
// drop2 161645
Value f5802(Value c2_41982, Value what_41983) { Globals& G = *now_; 
const Value t83853 = c2_41982; needObject(t83853); Value G16_41984 = get(t83853, NM(425), SITE(53154)); bool lift6_41985 = equal(get(c2_41982, NM(909), SITE(53155)), TX(2886)); double up6_41986 = (lift6_41985 ? 1.62 : 0.0); double F6_41987 = (lift6_41985 ? 0.0 : (-G.DEEP4_4889)); bool engine3_41988 = equal(what_41983, TX(1110)); Value X_41989 = (engine3_41988 ? get(G16_41984, NM(1915), SITE(53156)) : ({ const Value t83854[] = {get(G16_41984, NM(82), SITE(53157)), Value((num(get(G16_41984, NM(128), SITE(53158))) - 1.3)), add(get(G16_41984, NM(128), SITE(53159)), Value(1.3))}; call(G.clamp40_5138, undefined, t83854, uint32_t(3)); })); double y02_41990 = (up6_41986 + (engine3_41988 ? 0.22 : (num(get(G16_41984, NM(528), SITE(53160))) - 0.03))); double y12_41991 = (F6_41987 + (engine3_41988 ? 0.98 : 1.0)); Value mx_41992 = add(X_41989, Value((({ Value t83855 = (engine3_41988 ? X_41989 : get(G16_41984, NM(82), SITE(53161))); less(t83855, get(G16_41984, NM(128), SITE(53162)), 1); }) ? (-0.62) : 0.62))); double dir_41993 = Jsign((num(X_41989) - num(mx_41992))); double k_41994 = (engine3_41988 ? 0.5 : 1.0);
return made(SHAPE(848), {what_41983, listed({X_41989, Value((lift6_41985 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_41983, TX(2728)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_41982, NM(909), SITE(53163)), (equal(what_41983, TX(2728)) ? TX(2728) : (equal(what_41983, TX(1110)) ? (equal(get(c2_41982, NM(909), SITE(53164)), TX(2884)) ? TX(4510) : TX(1110)) : TX(2727)))})}), ({ Arr* t83856 = array(3); t83856->push(listed({Value(0.02), TX(3932)})); t83856->push(listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.85)})); spread(t83856, (engine3_41988 ? Value(array()) : listed({listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}))); Value{t83856}; }), Value(function(w5803, "at", 1, {Value(engine3_41988), Value(y02_41990), Value(y12_41991), what_41983, c2_41982, mx_41992, Value(dir_41993), Value(F6_41987), X_41989, Value(up6_41986), Value(lift6_41985), G16_41984}, 0))});
}
// fx 161741
Value w5830(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42074 = c.fn->held_()[0]; const double wx_42070 = num(c.fn->held_()[1]); const double wy_42071 = num(c.fn->held_()[2]); const Value t_42073 = c.fn->held_()[3];  Value x_42077 = c[0]; Value V3_42078 = c[1]; Value X_42079 = c[2]; 
if (truthy(arc2_42074)) {
(void)({ const Value t84012[] = {x_42077, ({ const Value t84013[] = {Value(wx_42070)}; call(X_42079, undefined, t84013, uint32_t(1)); }), Value(({ Value t84014 = get(V3_42078, NM(8), SITE(53232)); (num(t84014) - (wy_42071 * num(get(V3_42078, NM(135), SITE(53233))))); })), get(V3_42078, NM(135), SITE(53234)), t_42073, Value(22.0), Value(0.7)}; call(G.sparks2_4903, undefined, t84012, uint32_t(7)); });
}
return undefined;
}
// function 164310
Value w5897(const Call& c) { (void)c;   const double w_42407 = num(c.fn->held_()[0]);  Value p2_42409 = c[0]; 
(void)({ const Value t84598 = p2_42409; ({ const Value t84599[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_42407)), TX(1573), Value(0.0)}; invoke(t84598, NM(126), SITE(53658), t84599, uint32_t(6)); }); });
if ((w_42407 > 0.3)) {
{
(void)({ const Value t84600 = p2_42409; ({ const Value t84601[] = {Value(0.2), Value((0.9 * w_42407)), Value(1.2), Value(0.05), TX(1636), Value(0.0)}; invoke(t84600, NM(126), SITE(53659), t84601, uint32_t(6)); }); });
{ double n3_42410 = 0.0;
for (; (n3_42410 < 5.0); (n3_42410 = (n3_42410 + 1.0))) {
(void)({ const Value t84603 = p2_42409; ({ const Value t84604[] = {Value((0.26 + (n3_42410 * 0.22))), Value(((0.9 * w_42407) + 0.05)), Value(0.1), Value((0.16 * w_42407)), ({ Value t84605 = listed({TX(4140), TX(3852), TX(4141), TX(1630), TX(3870)}); element(t84605, n3_42410); }), Value(0.0)}; invoke(t84603, NM(126), SITE(53660), t84604, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t84606 = p2_42409; ({ const Value t84607[] = {Value(0.0), Value((2.03 * w_42407)), Value(1.66), Value(0.05), TX(4147), Value(0.0)}; invoke(t84606, NM(126), SITE(53661), t84607, uint32_t(6)); }); });
return undefined;
}
// function 164393
Value w5912(const Call& c) { (void)c;   const Value G16_42451 = c.fn->held_()[0]; const Value d_42449 = c.fn->held_()[1]; const Value t_42468 = c.fn->held_()[2];  Value p2_42478 = c[0]; 
return f5881(p2_42478, G16_42451, get(d_42449, NM(235), SITE(53766)), t_42468);
}
// function 164485
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42549 = num(c.fn->held_()[0]); const bool open11_42574 = truthy(c.fn->held_()[1]); const bool first3_42547 = truthy(c.fn->held_()[2]);  Value p2_42577 = c[0]; 
return ({ const Value t84883[] = {p2_42577, Value(h4_42549), made(SHAPE(1023), {Value(open11_42574), (first3_42547 ? TX(4599) : TX(4600))})}; call(G.trophy_5257, undefined, t84883, uint32_t(3)); });
}
// Clocks 21
Value w6107(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_193;
}
// small 28
Value w6114(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_187;
}
// clamp 154
Value w6134(const Call& c) { (void)c;     Value x_43223 = c[0]; Value t87449 = c[1]; if (t87449.undef()) t87449 = Value(0.0); Value a2_43224 = t87449; Value t87450 = c[2]; if (t87450.undef()) t87450 = Value(1.0); Value b_43225 = t87450; 
return (less(x_43223, a2_43224, 0) ? a2_43224 : (less(x_43223, b_43225, 1) ? b_43225 : x_43223));
}
// there 633
Value w6179(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(57062)), NM(6), SITE(57063)), NM(2363), SITE(57064)), NM(322), SITE(57065)), TX(2201)));
}
// function 1302
Value w6280(const Call& c) { (void)c;   const Value p_43861 = c.fn->held_()[0]; const Value names6_43863 = c.fn->held_()[1];  const Value t88935 = listOf(c[0]); Value x_43864 = element(t88935, 0.0); Value y_43865 = element(t88935, 1.0); Value i_43866 = c[1]; 
(void)({ const Value t88936 = p_43861; ({ const Value t88937[] = {x_43864, y_43865, Value(22.5), TX(5192)}; invoke(t88936, NM(231), SITE(57845), t88937, uint32_t(4)); }); });
(void)({ const Value t88938 = p_43861; ({ const Value t88939[] = {x_43864, y_43865, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1122), {Value(4.0), element(names6_43863, i_43866), TX(5251), Value(1.3), TX(5239), Value(6.8), Value(0.56)})}; invoke(t88938, NM(1133), SITE(57846), t88939, uint32_t(6)); }); });
return undefined;
}
// function 1947
Value w6325(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44173 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44178 = c.fn->held_()[3]; const Value hub2_44179 = c.fn->held_()[4];  Value f3_44180 = c[0]; Value i_44181 = c[1]; 
const Value t89869 = listOf(element(get(self, NM(1154), SITE(58388)), i_44181)); Value X_44182 = element(t89869, 0.0); Value y_44183 = element(t89869, 1.0);
(void)({ const Value t89870 = p_44173; ({ const Value t89871[] = {X_44182, add(y_44183, Value(4.0)), ({ const Value t89872[] = {Value(((-60.0) + (120.0 * num(({ const Value t89873[] = {f3_44180, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t89873, uint32_t(3)); })))))}; call(clk2_43684, undefined, t89872, uint32_t(1)); }), TX(5178), Value(23.0), Value(2.6), N8_44178, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89870, NM(552), SITE(58389), t89871, uint32_t(9)); }); });
(void)({ const Value t89874 = p_44173; ({ const Value t89875[] = {X_44182, add(y_44183, Value(4.0)), Value(5.4), hub2_44179}; invoke(t89874, NM(231), SITE(58390), t89875, uint32_t(4)); }); });
return undefined;
}
// max 2883
Value w6406(const Call& c) { (void)c;     Value r_44775 = c[0]; 
return Value((std::ceil(((num(r_44775) * 1.1) / 1000.0)) * 1000.0));
}
// bend 5281
Value w6595(const Call& c) { (void)c;     Value r_45848 = c[0]; 
return (less(r_45848, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// ink 6654
Value w6733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46503 = c[0]; Value D9_46504 = c[1]; Value S37_46505 = c[2]; Value L3_46506 = c[3]; Value n3_46507 = c[4]; Value f3_46508 = c[5]; Value face4_46509 = c[6]; 
Value s2_46510 = get(self, NM(77), SITE(62323)); Value b_46511 = ({ const Value t95888 = self; Value t95887 = get(t95888, NM(204), SITE(62324)); if (!truthy(t95887)) { t95887 = ({ const Value t95889 = global(NM(5), SITE(62326)); ({ const Value t95890[] = {TX(18)}; invoke(t95889, NM(39), SITE(62327), t95890, uint32_t(1)); }); }); set(t95888, NM(204), t95887, SITE(62325)); } t95887; });
if (!truthy(get(self, NM(2547), SITE(62328)))) {
{
(void)({ const bool t95891 = true; set(self, NM(2547), Value(t95891), SITE(62329)); t95891; });
(void)({ const Value t95892 = get(get(s2_46510, NM(324), SITE(62330)), NM(27), SITE(62331)); set(b_46511, NM(27), t95892, SITE(62332)); t95892; });
(void)({ const Value t95893 = get(get(s2_46510, NM(324), SITE(62333)), NM(40), SITE(62334)); set(b_46511, NM(40), t95893, SITE(62335)); t95893; });
Value c2_46512 = ({ const Value t95894 = b_46511; ({ const Value t95895[] = {TX(19)}; invoke(t95894, NM(41), SITE(62336), t95895, uint32_t(1)); }); });
(void)({ const Value t95896 = c2_46512; invoke(t95896, NM(31), SITE(62337), nullptr, uint32_t(0)); });
(void)({ const Value t95897 = c2_46512; ({ const Value t95898[] = {get(s2_46510, NM(217), SITE(62338)), Value(0.0), Value(0.0), get(s2_46510, NM(217), SITE(62339)), Value(0.0), Value(0.0)}; invoke(t95897, NM(1039), SITE(62340), t95898, uint32_t(6)); }); });
(void)({ const Value t95899 = c2_46512; ({ const Value t95900[] = {Value(0.0), Value(0.0), get(s2_46510, NM(4), SITE(62341)), get(s2_46510, NM(182), SITE(62342))}; invoke(t95899, NM(1770), SITE(62343), t95900, uint32_t(4)); }); });
(void)({ const Value t95901 = self; ({ const Value t95902[] = {c2_46512, L3_46506, Value(function(w6734, "", 1, {n3_46507, c2_46512, s2_46510, face4_46509, D9_46504, S37_46505, self}, 2))}; invoke(t95901, NM(964), SITE(62344), t95902, uint32_t(3)); }); });
(void)({ const Value t95903 = c2_46512; invoke(t95903, NM(38), SITE(62345), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95904 = f3_46508; set(x_46503, NM(45), t95904, SITE(62346)); t95904; });
(void)({ const Value t95905 = x_46503; ({ const Value t95906[] = {b_46511, Value(0.0), Value(0.0), get(s2_46510, NM(4), SITE(62347)), get(s2_46510, NM(182), SITE(62348))}; invoke(t95905, NM(46), SITE(62349), t95906, uint32_t(5)); }); });
(void)({ const double t95907 = 1.0; set(x_46503, NM(45), Value(t95907), SITE(62350)); t95907; });
return undefined;
}
// function 6741
Value w6739(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_46547 = c.fn->held_()[0]; const Value at14_46553 = c.fn->held_()[1]; const double y_46551 = num(c.fn->held_()[2]); const double w_46549 = num(c.fn->held_()[3]);  const Value t95998 = listOf(c[0]); Value name_46554 = element(t95998, 0.0); Value v_46555 = element(t95998, 1.0); Value i_46556 = c[1]; 
if (less(v_46555, Value(99.5), 0)) {
(void)({ const Value t95999 = self; ({ const Value t96000[] = {x_46547, name_46554, element(at14_46553, i_46556), Value(y_46551), Value(w_46549), v_46555}; invoke(t95999, NM(543), SITE(62447), t96000, uint32_t(6)); }); });
}
return undefined;
}
// function 7408
Value w6815(const Call& c) { (void)c;     Value c2_46867 = c[0]; 
return Value((!truthy(get(c2_46867, NM(539), SITE(62924))) && (equal(get(c2_46867, NM(135), SITE(62925)), TX(5104)) || equal(get(c2_46867, NM(135), SITE(62926)), TX(40)))));
}
// mark 7518
Value w6839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46948 = c[0]; Value glow3_46949 = c[1]; 
return ({ Value t96707 = ({ Value t96706 = get(G.U_21, NM(115), SITE(63120)); add(t96706, (truthy(get(self, NM(204), SITE(63121))) ? Value(num(({ const Value t96705[] = {t_46948}; call(G.lit_194, undefined, t96705, uint32_t(1)); }))) : TX(2))); }); add(t96707, Value(Jround((num(glow3_46949) * 8.0)))); });
}
// solid 10871
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_48152 = c[0]; 
Value r_48153 = undefined; Value g_48154 = undefined;
if (equal(lengthOf(s2_48152, SITE(65353)), Value(7.0))) {
{
(void)(r_48153 = ({ const Value t99298[] = {({ const Value t99299 = s2_48152; ({ const Value t99300[] = {Value(1.0), Value(3.0)}; invoke(t99299, NM(211), SITE(65355), t99300, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65354)), undefined, t99298, uint32_t(2)); }));
(void)(g_48154 = ({ const Value t99301[] = {({ const Value t99302 = s2_48152; ({ const Value t99303[] = {Value(3.0), Value(5.0)}; invoke(t99302, NM(211), SITE(65357), t99303, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65356)), undefined, t99301, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_48152, 0.0), TX(1390)) || (num(({ const Value t99304 = s2_48152; ({ const Value t99305[] = {add(({ const Value t99306 = s2_48152; ({ const Value t99307[] = {TX(1)}; invoke(t99306, NM(1031), SITE(65358), t99307, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99304, NM(211), SITE(65359), t99305, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_48155 = ({ const Value t99310 = ({ const Value t99308 = s2_48152; ({ const Value t99309[] = {Value(5.0)}; invoke(t99308, NM(211), SITE(65360), t99309, uint32_t(1)); }); }); ({ const Value t99311[] = {TX(1)}; invoke(t99310, NM(20), SITE(65361), t99311, uint32_t(1)); }); });
(void)(r_48153 = Value(num(element(q2_48155, 0.0))));
(void)(g_48154 = Value(num(element(q2_48155, 1.0))));
}
}
return Value(({ double t99313 = ({ Value t99312 = r_48153; Jmax(num(t99312), num(g_48154)); }); less(Value(t99313), get(G.S4_411, NM(314), SITE(65362)), 2); }));
}
// constructor 11201
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48232 = c[0]; 
(void)({ const Value t99408 = w_48232; set(self, NM(4), t99408, SITE(65443)); t99408; });
(void)({ const Value t99409 = construct(global(NM(396), SITE(65444)), nullptr, uint32_t(0)); set(self, NM(1610), t99409, SITE(65445)); t99409; });
(void)({ const Value t99412 = ({ const Value t99411 = ({ Value t99410 = G.WATERS_444; element(t99410, get(get(w_48232, NM(78), SITE(65446)), NM(49), SITE(65447))); }); truthy(t99411) ? t99411 : Value(object()); }); set(self, NM(959), t99412, SITE(65448)); t99412; });
return self;
}
// box 11624
Value w7150(const Call& c) { (void)c; Value self = c.self;    Value a2_48385 = c[0]; Value b_48386 = c[1]; Value w_48387 = c[2]; Value h4_48388 = c[3]; Value f3_48389 = c[4]; Value s2_48390 = c[5]; 
(void)({ const Value t99698 = self; ({ const Value t99699[] = {listed({listed({a2_48385, b_48386}), listed({add(a2_48385, w_48387), b_48386}), listed({add(a2_48385, w_48387), add(b_48386, h4_48388)}), listed({a2_48385, add(b_48386, h4_48388)})}), f3_48389, s2_48390}; invoke(t99698, NM(245), SITE(65709), t99699, uint32_t(3)); }); });
return undefined;
}
// frisian 11847
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48529 = c[0]; Value i_48530 = c[1]; Value T4_48531 = c[2]; 
const Value t100151 = T4_48531; needObject(t100151); Value r_48532 = get(t100151, NM(126), SITE(65995)); Value m3_48533 = get(T4_48531, NM(235), SITE(65996)); Value P14_48534 = ({ const Value t100152[] = {K_48529, get(T4_48531, NM(83), SITE(65997)), add(get(T4_48531, NM(8), SITE(65998)), Value(1.0)), m3_48533, get(T4_48531, NM(48), SITE(65999)), Value((less(({ const Value t100153[] = {Value(1.0)}; call(r_48532, undefined, t100153, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_463, undefined, t100152, uint32_t(6)); }); Value brick2_48535 = ({ const Value t100154 = T4_48531; ({ const Value t100155[] = {(less(({ const Value t100156[] = {Value(2.0)}; call(r_48532, undefined, t100156, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t100154, NM(240), SITE(66000), t100155, uint32_t(1)); }); }); Value reed3_48536 = (less(get(K_48529, NM(332), SITE(66003)), Value(0.4), 1) ? ({ const Value t100157 = T4_48531; ({ const Value t100158[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100157, NM(240), SITE(66001), t100158, uint32_t(1)); }); }) : ({ const Value t100159 = T4_48531; ({ const Value t100160[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t100159, NM(240), SITE(66002), t100160, uint32_t(1)); }); })); double w_48537 = 19.0;
(void)({ Value t100162 = get(K_48529, NM(128), SITE(66004)); ({ const double t100161 = (less(m3_48533, Value(2.5), 1) ? 1.0 : 0.8); set(t100162, NM(162), Value(t100161), SITE(66005)); t100161; }); });
(void)({ const Value t100163 = P14_48534; ({ const Value t100164[] = {Value(0.0), Value((-0.3)), Value(w_48537), Value(3.0), brick2_48535}; invoke(t100163, NM(82), SITE(66006), t100164, uint32_t(5)); }); });
(void)({ const Value t100165[] = {K_48529, P14_48534, Value(0.0), Value(w_48537), Value(2.5), Value(8.6), Value(2.6), reed3_48536, Value(0.0)}; call(G.longRoof_465, undefined, t100165, uint32_t(9)); });
(void)({ const Value t100166 = P14_48534; ({ const Value t100167[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_48535}; invoke(t100166, NM(245), SITE(66007), t100167, uint32_t(2)); }); });
(void)({ const Value t100168 = P14_48534; ({ const Value t100169[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_48536}; invoke(t100168, NM(245), SITE(66008), t100169, uint32_t(2)); }); });
if (less(m3_48533, Value(0.9), 1)) {
{
(void)({ const Value t100170 = P14_48534; ({ const Value t100171[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t100172 = T4_48531; ({ const Value t100173[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t100172, NM(240), SITE(66009), t100173, uint32_t(1)); }); })}; invoke(t100170, NM(82), SITE(66010), t100171, uint32_t(5)); }); });
for (Walk t100174(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t100174.next();) { Value a2_48538 = t100174.now();
(void)({ const Value t100175 = P14_48534; ({ const Value t100176[] = {a2_48538, Value(0.9), Value(1.4), Value(1.2), ({ const Value t100177[] = {K_48529, ({ const Value t100178[] = {Value(double(i32((num(a2_48538) * 9.0)) | i32(0.0)))}; call(r_48532, undefined, t100178, uint32_t(1)); })}; call(G.pane_464, undefined, t100177, uint32_t(2)); })}; invoke(t100175, NM(82), SITE(66011), t100176, uint32_t(5)); }); });
}
(void)({ const Value t100179 = P14_48534; ({ const Value t100180[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t100181[] = {K_48529, ({ const Value t100182[] = {Value(40.0)}; call(r_48532, undefined, t100182, uint32_t(1)); })}; call(G.pane_464, undefined, t100181, uint32_t(2)); })}; invoke(t100179, NM(82), SITE(66012), t100180, uint32_t(5)); }); });
}
}
(void)({ const Value t100183 = P14_48534; ({ const Value t100184[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_48535}; invoke(t100183, NM(82), SITE(66013), t100184, uint32_t(5)); }); });
if (less(({ const Value t100185[] = {Value(6.0)}; call(r_48532, undefined, t100185, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t100186 = K_48529; needObject(t100186); Value c2_48539 = get(t100186, NM(128), SITE(66014));
(void)({ const Value t100191 = ({ const Value t100187 = T4_48531; ({ const Value t100188[] = {({ const Value t100189 = K_48529; ({ const Value t100190[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t100189, NM(281), SITE(66015), t100190, uint32_t(2)); }); })}; invoke(t100187, NM(240), SITE(66016), t100188, uint32_t(1)); }); }); set(c2_48539, NM(25), t100191, SITE(66017)); t100191; });
(void)({ const Value t100192 = c2_48539; invoke(t100192, NM(159), SITE(66018), nullptr, uint32_t(0)); });
{ double e_48540 = 0.0;
for (; (e_48540 < 6.0); (e_48540 = (e_48540 + 1.0))) {
(void)({ const Value t100194 = c2_48539; ({ const Value t100195[] = {({ const Value t100196 = P14_48534; ({ const Value t100197[] = {Value(((-3.0) - (e_48540 * 2.3)))}; invoke(t100196, NM(83), SITE(66019), t100197, uint32_t(1)); }); }), ({ const Value t100198 = P14_48534; ({ const Value t100199[] = {add(Value(1.6), ({ const Value t100200[] = {Value((20.0 + e_48540))}; call(r_48532, undefined, t100200, uint32_t(1)); }))}; invoke(t100198, NM(241), SITE(66020), t100199, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t100201[] = {Value((30.0 + e_48540))}; call(r_48532, undefined, t100201, uint32_t(1)); }))) * num(m3_48533))), Value(0.0), Value(G.TAU10_458)}; invoke(t100194, NM(175), SITE(66021), t100195, uint32_t(5)); }); });
} }
(void)({ const Value t100202 = c2_48539; invoke(t100202, NM(161), SITE(66022), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// redtrain 13586
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value K_49383 = c[0]; Value i_49384 = c[1]; Value T4_49385 = c[2]; 
const Value t102254 = K_49383; needObject(t102254); Value c2_49386 = get(t102254, NM(128), SITE(67353)); Value css12_49387 = get(t102254, NM(233), SITE(67354)); Value L3_49388 = get(t102254, NM(171), SITE(67355)); const Value t102255 = T4_49385; needObject(t102255); Value m3_49389 = get(t102255, NM(235), SITE(67356)); Value r_49390 = get(t102255, NM(126), SITE(67357)); Value z_49391 = get(i_49384, NM(108), SITE(67358)); const Value t102256 = f63(i_49384, get(K_49383, NM(123), SITE(67359))); needObject(t102256); Value X02_49392 = get(t102256, NM(7), SITE(67360)); Value dir_49393 = get(t102256, NM(114), SITE(67361)); Value n3_49394 = get(t102256, NM(115), SITE(67362)); double va_49395 = (num(get(i_49384, NM(77), SITE(67363))) - 75.0); Value vb_49396 = add(get(i_49384, NM(77), SITE(67364)), Value(75.0)); Value deck4_49397 = add(({ const Value t102257 = get(K_49383, NM(78), SITE(67365)); ({ const Value t102258[] = {get(i_49384, NM(77), SITE(67366)), z_49391}; invoke(t102257, NM(53), SITE(67367), t102258, uint32_t(2)); }); }), Value(13.0));
for (Walk t102259(listed({Value((-1.0)), Value(1.0)})); t102259.next();) { Value d_49404 = t102259.now();
{
Value A3_49405 = ({ Value t102260 = get(i_49384, NM(77), SITE(67368)); add(t102260, Value((num(d_49404) * 74.0))); });
if ((({ double t102262 = ({ Value t102261 = element(f7309(A3_49405, Value(0.0), K_49383, z_49391), 0.0); Jmax(num(t102261), num(element(f7309(add(A3_49405, Value((num(d_49404) * 152.0))), Value(0.0), K_49383, z_49391), 0.0))); }); less(Value(t102262), get(get(K_49383, NM(82), SITE(67369)), NM(7), SITE(67370)), 0); }) || ({ double t102264 = ({ Value t102263 = element(f7309(A3_49405, Value(0.0), K_49383, z_49391), 0.0); Jmin(num(t102263), num(element(f7309(add(A3_49405, Value((num(d_49404) * 152.0))), Value(0.0), K_49383, z_49391), 0.0))); }); less(Value(t102264), get(K_49383, NM(300), SITE(67371)), 1); }))) {
continue;
}
(void)({ const Value t102265 = c2_49386; invoke(t102265, NM(159), SITE(67372), nullptr, uint32_t(0)); });
{ double e_49406 = 0.0;
for (; (e_49406 <= 12.0); (e_49406 = (e_49406 + 1.0))) {
(void)({ const Value t102267 = c2_49386; ({ Arr* t102268 = array(1); spread(t102268, ({ Value t102269 = add(A3_49405, Value(((num(d_49404) * e_49406) * 12.7))); f7309(t102269, f7308(add(A3_49405, Value(((num(d_49404) * e_49406) * 12.7))), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); })); const Value t102268r = invoke(t102267, NM(165), SITE(67373), t102268->a, uint32_t(t102268->n)); keep(t102268); t102268r; }); });
} }
{ double e_49407 = 12.0;
for (; (e_49407 >= 0.0); (e_49407 = (e_49407 - 1.0))) {
(void)({ const Value t102271 = c2_49386; ({ Arr* t102272 = array(1); spread(t102272, ({ Value t102275 = add(A3_49405, Value(((num(d_49404) * e_49407) * 12.7))); f7309(t102275, Value((num(({ const Value t102273 = get(K_49383, NM(78), SITE(67374)); ({ const Value t102274[] = {add(A3_49405, Value(((num(d_49404) * e_49407) * 12.7))), z_49391}; invoke(t102273, NM(53), SITE(67375), t102274, uint32_t(2)); }); })) - 1.5)), K_49383, z_49391); })); const Value t102272r = invoke(t102271, NM(165), SITE(67376), t102272->a, uint32_t(t102272->n)); keep(t102272); t102272r; }); });
} }
(void)({ const Value t102276 = c2_49386; invoke(t102276, NM(164), SITE(67377), nullptr, uint32_t(0)); });
(void)({ const Value t102277 = get(T4_49385, NM(1288), SITE(67378)); set(c2_49386, NM(25), t102277, SITE(67379)); t102277; });
(void)({ const Value t102278 = c2_49386; invoke(t102278, NM(161), SITE(67380), nullptr, uint32_t(0)); });
}
}
if ((({ Value t102279 = element(f7309(vb_49396, Value(0.0), K_49383, z_49391), 0.0); less(t102279, Value((num(get(get(K_49383, NM(82), SITE(67381)), NM(7), SITE(67382))) - 20.0)), 1); }) && ({ Value t102280 = element(f7309(Value(va_49395), Value(0.0), K_49383, z_49391), 0.0); less(t102280, add(get(K_49383, NM(300), SITE(67383)), Value(20.0)), 0); }))) {
{
(void)({ const Value t102281 = c2_49386; invoke(t102281, NM(159), SITE(67384), nullptr, uint32_t(0)); });
(void)({ const Value t102282 = c2_49386; ({ Arr* t102283 = array(1); spread(t102283, f7309(Value(va_49395), deck4_49397, K_49383, z_49391)); const Value t102283r = invoke(t102282, NM(166), SITE(67385), t102283->a, uint32_t(t102283->n)); keep(t102283); t102283r; }); });
(void)({ const Value t102284 = c2_49386; ({ Arr* t102285 = array(1); spread(t102285, f7309(vb_49396, deck4_49397, K_49383, z_49391)); const Value t102285r = invoke(t102284, NM(165), SITE(67386), t102285->a, uint32_t(t102285->n)); keep(t102285); t102285r; }); });
(void)({ const Value t102286 = c2_49386; ({ Arr* t102287 = array(1); spread(t102287, f7309(vb_49396, Value((num(deck4_49397) - 1.4)), K_49383, z_49391)); const Value t102287r = invoke(t102286, NM(165), SITE(67387), t102287->a, uint32_t(t102287->n)); keep(t102287); t102287r; }); });
{ double e_49408 = 6.0;
for (; (e_49408 >= 0.0); (e_49408 = (e_49408 - 1.0))) {
{
double a2_49409 = (va_49395 + (((e_49408 + 0.5) * 150.0) / 7.0));
(void)({ const Value t102289 = c2_49386; ({ Arr* t102290 = array(1); spread(t102290, f7309(Value((a2_49409 + 8.6)), Value((num(deck4_49397) - 8.0)), K_49383, z_49391)); const Value t102290r = invoke(t102289, NM(165), SITE(67388), t102290->a, uint32_t(t102290->n)); keep(t102290); t102290r; }); });
(void)({ const Value t102291 = c2_49386; ({ Arr* t102292 = array(1); spread(t102292, f7309(Value((a2_49409 + 8.6)), Value(f7310((a2_49409 + 8.6), K_49383, z_49391)), K_49383, z_49391)); const Value t102292r = invoke(t102291, NM(165), SITE(67389), t102292->a, uint32_t(t102292->n)); keep(t102292); t102292r; }); });
(void)({ const Value t102293 = c2_49386; ({ Arr* t102294 = array(1); spread(t102294, f7309(Value((a2_49409 + 8.6)), Value((num(deck4_49397) - 8.0)), K_49383, z_49391)); const Value t102294r = invoke(t102293, NM(165), SITE(67390), t102294->a, uint32_t(t102294->n)); keep(t102294); t102294r; }); });
const Value t102295 = listOf(f7309(Value(a2_49409), Value((num(deck4_49397) - 8.0)), K_49383, z_49391)); Value x12_49411 = element(t102295, 0.0); Value y12_49412 = element(t102295, 1.0);
(void)({ const Value t102296 = c2_49386; ({ const Value t102297[] = {x12_49411, y12_49412, Value((8.6 * num(m3_49389))), Value(0.0), Value(M_PI), Value(true)}; invoke(t102296, NM(175), SITE(67391), t102297, uint32_t(6)); }); });
(void)({ const Value t102298 = c2_49386; ({ Arr* t102299 = array(1); spread(t102299, f7309(Value((a2_49409 - 8.6)), Value(f7310((a2_49409 - 8.6), K_49383, z_49391)), K_49383, z_49391)); const Value t102299r = invoke(t102298, NM(165), SITE(67392), t102299->a, uint32_t(t102299->n)); keep(t102299); t102299r; }); });
(void)({ const Value t102300 = c2_49386; ({ Arr* t102301 = array(1); spread(t102301, f7309(Value((a2_49409 - 10.7)), Value(f7310((a2_49409 - 10.0), K_49383, z_49391)), K_49383, z_49391)); const Value t102301r = invoke(t102300, NM(165), SITE(67393), t102301->a, uint32_t(t102301->n)); keep(t102301); t102301r; }); });
if (truthy(e_49408)) {
(void)({ const Value t102302 = c2_49386; ({ Arr* t102303 = array(1); spread(t102303, f7309(Value((a2_49409 - 12.8)), Value(f7310((a2_49409 - 12.0), K_49383, z_49391)), K_49383, z_49391)); const Value t102303r = invoke(t102302, NM(165), SITE(67394), t102303->a, uint32_t(t102303->n)); keep(t102303); t102303r; }); });
}
}
} }
(void)({ const Value t102304 = c2_49386; ({ Arr* t102305 = array(1); spread(t102305, f7309(Value(va_49395), Value((num(deck4_49397) - 1.4)), K_49383, z_49391)); const Value t102305r = invoke(t102304, NM(165), SITE(67395), t102305->a, uint32_t(t102305->n)); keep(t102305); t102305r; }); });
(void)({ const Value t102306 = c2_49386; invoke(t102306, NM(164), SITE(67396), nullptr, uint32_t(0)); });
(void)({ const Value t102309 = ({ const Value t102307 = T4_49385; ({ const Value t102308[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t102307, NM(240), SITE(67397), t102308, uint32_t(1)); }); }); set(c2_49386, NM(25), t102309, SITE(67398)); t102309; });
(void)({ const Value t102310 = c2_49386; invoke(t102310, NM(161), SITE(67399), nullptr, uint32_t(0)); });
(void)({ const Value t102311 = get(T4_49385, NM(48), SITE(67400)); set(c2_49386, NM(158), t102311, SITE(67401)); t102311; });
(void)({ const double t102312 = 0.7; set(c2_49386, NM(162), Value(t102312), SITE(67402)); t102312; });
(void)({ const Value t102313 = c2_49386; invoke(t102313, NM(163), SITE(67403), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102314 = c2_49386; invoke(t102314, NM(159), SITE(67404), nullptr, uint32_t(0)); });
{ double X_49414 = ({ double t102317 = (num(get(i_49384, NM(77), SITE(67405))) - 900.0); Jmax(t102317, ({ Value t102316 = get(K_49383, NM(117), SITE(67406)); (num(t102316) - ((900.0 * num(z_49391)) / 420.0)); })); });
for (; ({ double t102318 = X_49414; less(Value(t102318), add(get(i_49384, NM(77), SITE(67407)), Value(900.0)), 0); }); (void)(X_49414 = (X_49414 + 30.0))) {
{
const Value t102320 = listOf(({ double t102319 = X_49414; f7309(Value(t102319), f7308(Value(X_49414), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); })); Value x_49415 = element(t102320, 0.0); Value y_49416 = element(t102320, 1.0);
if ((less(x_49415, Value((num(get(get(K_49383, NM(82), SITE(67408)), NM(7), SITE(67409))) - 40.0)), 0) || less(x_49415, add(get(K_49383, NM(300), SITE(67410)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t102321 = c2_49386; ({ const Value t102322[] = {x_49415, y_49416}; invoke(t102321, NM(165), SITE(67411), t102322, uint32_t(2)); }); });
}
} }
(void)({ const Value t102326 = ({ const Value t102323[] = {({ const Value t102324 = K_49383; ({ const Value t102325[] = {get(get(K_49383, NM(171), SITE(67412)), NM(48), SITE(67413)), get(L3_49388, NM(274), SITE(67414)), get(T4_49385, NM(365), SITE(67415))}; invoke(t102324, NM(234), SITE(67416), t102325, uint32_t(3)); }); }), Value(0.5)}; call(css12_49387, undefined, t102323, uint32_t(2)); }); set(c2_49386, NM(158), t102326, SITE(67417)); t102326; });
(void)({ const double t102327 = 0.8; set(c2_49386, NM(162), Value(t102327), SITE(67418)); t102327; });
(void)({ const Value t102328 = c2_49386; invoke(t102328, NM(163), SITE(67419), nullptr, uint32_t(0)); });
{ double j_49417 = 0.0;
for (; less(Value(j_49417), n3_49394, 0); (j_49417 = (j_49417 + 1.0))) {
{
double wx_49418 = (num(X02_49392) - ((num(dir_49393) * j_49417) * 17.4)); Value a2_49419 = f7309(Value((wx_49418 - 8.3)), f7308(Value((wx_49418 - 8.3)), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); Value b_49420 = f7309(Value((wx_49418 + 8.3)), f7308(Value((wx_49418 + 8.3)), i_49384, K_49383, z_49391, deck4_49397), K_49383, z_49391); double q2_49421 = (1.0 - num(({ const Value t102330[] = {Value(std::fabs((wx_49418 - num(get(i_49384, NM(77), SITE(67420)))))), Value(1900.0), Value(2250.0)}; call(G.ease_223, undefined, t102330, uint32_t(3)); })));
if ((((q2_49421 <= 0.0) || ({ double t102332 = ({ Value t102331 = element(a2_49419, 0.0); Jmax(num(t102331), num(element(b_49420, 0.0))); }); less(Value(t102332), get(get(K_49383, NM(82), SITE(67421)), NM(7), SITE(67422)), 0); })) || ({ double t102334 = ({ Value t102333 = element(a2_49419, 0.0); Jmin(num(t102333), num(element(b_49420, 0.0))); }); less(Value(t102334), get(K_49383, NM(300), SITE(67423)), 1); }))) {
continue;
}
(void)({ const Value t102335 = c2_49386; invoke(t102335, NM(31), SITE(67424), nullptr, uint32_t(0)); });
(void)({ const Value t102336 = c2_49386; const Value t102338 = get(t102336, NM(45), SITE(67425)); const double t102339 = (num(t102338) * q2_49421); set(t102336, NM(45), Value(t102339), SITE(67426)); t102339; });
(void)({ const Value t102340 = c2_49386; ({ const Value t102341[] = {Value((num(({ Value t102342 = element(a2_49419, 0.0); add(t102342, element(b_49420, 0.0)); })) / 2.0)), Value((num(({ Value t102343 = element(a2_49419, 1.0); add(t102343, element(b_49420, 1.0)); })) / 2.0))}; invoke(t102340, NM(180), SITE(67427), t102341, uint32_t(2)); }); });
(void)({ const Value t102344 = c2_49386; ({ const Value t102345[] = {Value(({ double t102348 = ({ Value t102346 = element(b_49420, 1.0); (num(t102346) - num(element(a2_49419, 1.0))); }); std::atan2(t102348, ({ Value t102347 = element(b_49420, 0.0); (num(t102347) - num(element(a2_49419, 0.0))); })); }))}; invoke(t102344, NM(556), SITE(67428), t102345, uint32_t(1)); }); });
double W8_49422 = (16.6 * num(m3_49389)); double h4_49423 = (3.5 * num(m3_49389));
(void)({ const Value t102351 = ({ const Value t102349 = T4_49385; ({ const Value t102350[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t102349, NM(240), SITE(67429), t102350, uint32_t(1)); }); }); set(c2_49386, NM(25), t102351, SITE(67430)); t102351; });
(void)({ const Value t102352 = get(T4_49385, NM(48), SITE(67431)); set(c2_49386, NM(158), t102352, SITE(67432)); t102352; });
(void)({ const double t102353 = 0.7; set(c2_49386, NM(162), Value(t102353), SITE(67433)); t102353; });
(void)({ const Value t102354 = c2_49386; invoke(t102354, NM(159), SITE(67434), nullptr, uint32_t(0)); });
(void)({ const Value t102355 = c2_49386; ({ const Value t102356[] = {Value(((-W8_49422) / 2.0)), Value(((-h4_49423) - (0.4 * num(m3_49389)))), Value(W8_49422), Value(h4_49423)}; invoke(t102355, NM(214), SITE(67435), t102356, uint32_t(4)); }); });
(void)({ const Value t102357 = c2_49386; invoke(t102357, NM(161), SITE(67436), nullptr, uint32_t(0)); });
(void)({ const Value t102358 = c2_49386; invoke(t102358, NM(163), SITE(67437), nullptr, uint32_t(0)); });
(void)({ const Value t102363 = ({ const Value t102359[] = {({ const Value t102360[] = {K_49383, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t102361 = L3_49388; ({ const Value t102362[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t102361, NM(101), SITE(67438), t102362, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t102360, uint32_t(3)); })}; call(css12_49387, undefined, t102359, uint32_t(1)); }); set(c2_49386, NM(25), t102363, SITE(67439)); t102363; });
double g_49424 = Jmax(3.0, double(i32((W8_49422 / 3.2)) | i32(0.0)));
{ double e_49425 = 0.0;
for (; (e_49425 < Jmin(g_49424, 7.0)); (e_49425 = (e_49425 + 1.0))) {
(void)({ const Value t102365 = c2_49386; ({ const Value t102366[] = {Value((((-W8_49422) * 0.44) + (((e_49425 * W8_49422) * 0.88) / Jmin(g_49424, 7.0)))), Value(((-h4_49423) * 0.86)), Value((((W8_49422 * 0.88) / Jmin(g_49424, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_49423 * 0.36)))}; invoke(t102365, NM(44), SITE(67440), t102366, uint32_t(4)); }); });
} }
if (!truthy(j_49417)) {
{
(void)({ const Value t102368 = ({ const Value t102367[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_49388, NM(203), SITE(67441))))))}; call(css12_49387, undefined, t102367, uint32_t(2)); }); set(c2_49386, NM(25), t102368, SITE(67442)); t102368; });
(void)({ const Value t102369 = c2_49386; ({ const Value t102370[] = {Value((((num(dir_49393) * W8_49422) / 2.0) - 1.0)), Value(((-h4_49423) * 0.4)), Value(2.0), Value(1.6)}; invoke(t102369, NM(44), SITE(67443), t102370, uint32_t(4)); }); });
}
}
(void)({ const Value t102371 = c2_49386; invoke(t102371, NM(38), SITE(67444), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// H6 13587
Value f7308(Value X_49400, Value i_49384, Value K_49383, Value z_49391, Value deck4_49397) { Globals& G = *now_; 
double q2_49401 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_49400) - num(get(i_49384, NM(77), SITE(67445))))) - 75.0)) / 150.0)));
return ({ const Value t102372[] = {add(({ const Value t102373 = get(K_49383, NM(78), SITE(67446)); ({ const Value t102374[] = {X_49400, z_49391}; invoke(t102373, NM(53), SITE(67447), t102374, uint32_t(2)); }); }), Value(1.0)), deck4_49397, Value(((q2_49401 * q2_49401) * (3.0 - (2.0 * q2_49401))))}; call(G.mix3_221, undefined, t102372, uint32_t(3)); });
}
// krampus 14714
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_49922 = c[0]; Value q2_49923 = c[1]; Value T4_49924 = c[2]; 
{ double j_49928 = 0.0;
for (; (j_49928 < 5.0); (j_49928 = (j_49928 + 1.0))) {
{
Value X_49929 = ({ Value t104013 = ({ Value t104011 = get(q2_49923, NM(77), SITE(68652)); add(t104011, Value(((j_49928 - 2.0) * 1.7))); }); add(t104013, Value((0.5 * std::sin(({ double t104012 = (num(get(K_49922, NM(123), SITE(68653))) * 1.4); (t104012 + (j_49928 * 2.0)); }))))); }); const Value t104016 = listOf(({ const Value t104014 = T4_49924; ({ const Value t104015[] = {X_49929}; invoke(t104014, NM(53), SITE(68654), t104015, uint32_t(1)); }); })); Value x2_49930 = element(t104016, 0.0); Value y2_49931 = element(t104016, 1.0); const Value t104017 = K_49922; needObject(t104017); Value c3_49932 = get(t104017, NM(128), SITE(68655)); const Value t104018 = T4_49924; needObject(t104018); Value m3_49933 = get(t104018, NM(235), SITE(68656));
(void)({ const Value t104019 = K_49922; ({ const Value t104020[] = {X_49929, get(q2_49923, NM(108), SITE(68657)), made(SHAPE(1264), {TX(6543), TX(6560), TX(1157), Value(({ double t104021 = (num(get(K_49922, NM(123), SITE(68658))) * 5.0); (t104021 + j_49928); })), Value(((std::sin(({ double t104022 = (num(get(K_49922, NM(123), SITE(68659))) * 0.7); (t104022 + j_49928); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t104019, NM(125), SITE(68660), t104020, uint32_t(3)); }); });
(void)({ const Value t104025 = ({ const Value t104023 = T4_49924; ({ const Value t104024[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t104023, NM(161), SITE(68661), t104024, uint32_t(1)); }); }); set(c3_49932, NM(158), t104025, SITE(68662)); t104025; });
(void)({ const double t104026 = Jmax(1.0, (0.07 * num(m3_49933))); set(c3_49932, NM(162), Value(t104026), SITE(68663)); t104026; });
(void)({ const Value t104027 = c3_49932; invoke(t104027, NM(159), SITE(68664), nullptr, uint32_t(0)); });
(void)({ const Value t104028 = c3_49932; ({ const Value t104029[] = {Value((num(x2_49930) - (0.07 * num(m3_49933)))), Value((num(y2_49931) - (1.64 * num(m3_49933))))}; invoke(t104028, NM(166), SITE(68665), t104029, uint32_t(2)); }); });
(void)({ const Value t104030 = c3_49932; ({ const Value t104031[] = {Value((num(x2_49930) - (0.26 * num(m3_49933)))), Value((num(y2_49931) - (1.86 * num(m3_49933)))), Value((num(x2_49930) - (0.14 * num(m3_49933)))), Value((num(y2_49931) - (2.14 * num(m3_49933))))}; invoke(t104030, NM(212), SITE(68666), t104031, uint32_t(4)); }); });
(void)({ const Value t104032 = c3_49932; ({ const Value t104033[] = {add(x2_49930, Value((0.09 * num(m3_49933)))), Value((num(y2_49931) - (1.64 * num(m3_49933))))}; invoke(t104032, NM(166), SITE(68667), t104033, uint32_t(2)); }); });
(void)({ const Value t104034 = c3_49932; ({ const Value t104035[] = {add(x2_49930, Value((0.28 * num(m3_49933)))), Value((num(y2_49931) - (1.86 * num(m3_49933)))), add(x2_49930, Value((0.16 * num(m3_49933)))), Value((num(y2_49931) - (2.14 * num(m3_49933))))}; invoke(t104034, NM(212), SITE(68668), t104035, uint32_t(4)); }); });
(void)({ const Value t104036 = c3_49932; invoke(t104036, NM(163), SITE(68669), nullptr, uint32_t(0)); });
}
} }
const Value t104039 = listOf(({ const Value t104037 = T4_49924; ({ const Value t104038[] = {add(get(q2_49923, NM(77), SITE(68670)), Value(5.0))}; invoke(t104037, NM(53), SITE(68671), t104038, uint32_t(1)); }); })); Value x_49925 = element(t104039, 0.0); Value y_49926 = element(t104039, 1.0); const Value t104040 = K_49922; needObject(t104040); Value c2_49927 = get(t104040, NM(128), SITE(68672));
if (less(get(get(K_49922, NM(171), SITE(68673)), NM(203), SITE(68674)), Value(0.01), 1)) {
{
(void)({ const Value t104045 = ({ const Value t104041 = K_49922; ({ const Value t104042[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t104043 = get(K_49922, NM(171), SITE(68675)); ({ const Value t104044[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104043, NM(101), SITE(68676), t104044, uint32_t(4)); }); }))))}; invoke(t104041, NM(233), SITE(68677), t104042, uint32_t(2)); }); }); set(c2_49927, NM(25), t104045, SITE(68678)); t104045; });
(void)({ const Value t104046 = c2_49927; invoke(t104046, NM(159), SITE(68679), nullptr, uint32_t(0)); });
(void)({ const Value t104047 = c2_49927; ({ const Value t104048[] = {x_49925, Value((num(y_49926) - (0.5 * num(get(T4_49924, NM(235), SITE(68680)))))), Value(({ double t104049 = (0.4 + (0.1 * std::sin((num(get(K_49922, NM(123), SITE(68681))) * 12.0)))); (t104049 * num(get(T4_49924, NM(235), SITE(68682)))); })), Value(0.0), Value(G.TAU11_537)}; invoke(t104047, NM(175), SITE(68683), t104048, uint32_t(5)); }); });
(void)({ const Value t104050 = c2_49927; invoke(t104050, NM(161), SITE(68684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wake2 15194
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value K_50069 = c[0]; Value P14_50070 = c[1]; Value a2_50071 = c[2]; Value len2_50072 = c[3]; Value t104441 = c[4]; if (t104441.undef()) t104441 = Value(0.9); Value w_50073 = t104441; 
(void)({ const Value t104442 = P14_50070; ({ const Value t104443[] = {listed({listed({listed({a2_50071, Value(0.1)}), listed({Value((num(a2_50071) - num(len2_50072))), Value((-0.2))})}), listed({listed({Value((num(a2_50071) - (num(len2_50072) * 0.1))), Value((-0.35))}), listed({Value((num(a2_50071) - (num(len2_50072) * 0.8))), Value((-0.6))})})}), ({ const Value t104444 = K_50069; ({ const Value t104445[] = {({ const Value t104446 = K_50069; ({ const Value t104447[] = {get(get(K_50069, NM(171), SITE(68991)), NM(48), SITE(68992)), G.WHITE2_391, Value((0.5 * num(get(get(K_50069, NM(171), SITE(68993)), NM(263), SITE(68994)))))}; invoke(t104446, NM(234), SITE(68995), t104447, uint32_t(3)); }); }), Value(0.4)}; invoke(t104444, NM(233), SITE(68996), t104445, uint32_t(2)); }); }), w_50073}; invoke(t104442, NM(246), SITE(68997), t104443, uint32_t(3)); }); });
return undefined;
}
// farmstead 16209
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value K_50663 = c[0]; Value i_50664 = c[1]; Value T4_50665 = c[2]; 
double k_50666 = double(i32((num(({ const Value t106262 = T4_50665; ({ const Value t106263[] = {Value(1.0)}; invoke(t106262, NM(126), SITE(70076), t106263, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_50667 = f126(K_50663, T4_50665, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106264 = T4_50665; ({ const Value t106265[] = {Value(2.0)}; invoke(t106264, NM(126), SITE(70077), t106265, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50668 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_50666);
(void)({ const Value t106266 = P14_50667; ({ const Value t106267[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_396, Value(((k_50666 == 1.0) ? 2.0 : 0.0))}; invoke(t106266, NM(151), SITE(70078), t106267, uint32_t(8)); }); });
(void)({ const Value t106268 = P14_50667; ({ const Value t106269[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106268, NM(82), SITE(70079), t106269, uint32_t(5)); }); });
(void)({ const Value t106270 = P14_50667; ({ const Value t106271[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106270, NM(82), SITE(70080), t106271, uint32_t(5)); }); });
(void)({ const Value t106272 = P14_50667; ({ const Value t106273[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_50668, G.TILE_396}; invoke(t106272, NM(253), SITE(70081), t106273, uint32_t(7)); }); });
(void)({ const Value t106274 = P14_50667; ({ const Value t106275[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_50664, NM(106), SITE(70082)), made(SHAPE(30), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t106274, NM(254), SITE(70083), t106275, uint32_t(10)); }); });
(void)({ const Value t106276 = P14_50667; ({ const Value t106277[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t106276, NM(151), SITE(70084), t106277, uint32_t(8)); }); });
if (less(({ const Value t106278 = T4_50665; ({ const Value t106279[] = {Value(3.0)}; invoke(t106278, NM(126), SITE(70085), t106279, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t106280 = P14_50667; ({ const Value t106281[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t106280, NM(255), SITE(70086), t106281, uint32_t(5)); }); });
(void)({ const Value t106282 = P14_50667; ({ const Value t106283[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t106282, NM(248), SITE(70087), t106283, uint32_t(5)); }); });
}
}
(void)({ const Value t106284 = P14_50667; ({ const Value t106285[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(82), Value(Jmod(num(get(i_50664, NM(106), SITE(70088))), 5.0))}; invoke(t106284, NM(261), SITE(70089), t106285, uint32_t(5)); }); });
if ((k_50666 == 0.0)) {
{
(void)({ const Value t106286 = P14_50667; ({ const Value t106287[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t106286, NM(245), SITE(70090), t106287, uint32_t(2)); }); });
}
}
return undefined;
}
// has 16802
Value w7531(const Call& c) { (void)c;   const Value k_51099 = c.fn->held_()[0];  Value R3_51105 = c[0]; 
return element(R3_51105, k_51099);
}
// constructor 21972
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52481 = c[0]; 
(void)({ const Value t110807 = T4_52481; set(self, NM(830), t110807, SITE(73538)); t110807; });
(void)({ const Value t110808 = construct(global(NM(396), SITE(73539)), nullptr, uint32_t(0)); set(self, NM(470), t110808, SITE(73540)); t110808; });
(void)({ const Value t110809 = Value(array()); set(self, NM(183), t110809, SITE(73541)); t110809; });
Value w_52482 = get(T4_52481, NM(4), SITE(73542));
(void)({ const Value t110810 = Value(function(w7852, "", 1, {w_52482, T4_52481}, 2)); set(w_52482, NM(1654), t110810, SITE(73543)); t110810; });
return self;
}
// step 22259
Value w7873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52595 = c[0]; Value off3_52596 = c[1]; 
Value T4_52597 = get(self, NM(830), SITE(73831));
if (truthy(({ const Value t111077 = off3_52596; truthy(t111077) ? t111077 : Value(less(dt_52595, Value(0.0), 2)); }))) {
return undefined;
}
Value me_52598 = ({ const Value t111078[] = {T4_52597}; call(G.mine_788, undefined, t111078, uint32_t(1)); });
for (Walk t111079(get(T4_52597, NM(183), SITE(73832))); t111079.next();) { Value o_52599 = t111079.now();
{
if (truthy(({ const Value t111083 = get(o_52599, NM(523), SITE(73833)); truthy(t111083) ? t111083 : Value(({ double t111082 = std::fabs(({ Value t111080 = get(o_52599, NM(77), SITE(73834)); (num(t111080) - num(get(T4_52597, NM(77), SITE(73835)))); })); (t111082 > (({ double t111081 = (num(get(o_52599, NM(58), SITE(73836))) / 2.0); (t111081 + (num(get(T4_52597, NM(58), SITE(73837))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_52600 = f503(T4_52597, o_52599, G.B_793);
{ double n3_52601 = 0.0;
for (; ({ double t111085 = n3_52601; less(Value(t111085), lengthOf(l_52600, SITE(73838)), 0); }); (n3_52601 = (n3_52601 + 1.0))) {
{
Value x_52602 = ({ Value t111086 = me_52598; f505(t111086, element(l_52600, n3_52601)); });
if ((!truthy(x_52602) || less(get(x_52602, NM(127), SITE(73839)), Value(0.0), 2))) {
continue;
}
double u_52603 = ({ Value t111088 = get(T4_52597, NM(167), SITE(73840)); (num(t111088) - ({ Value t111087 = get(o_52599, NM(167), SITE(73841)); (num(t111087) * num(get(o_52599, NM(114), SITE(73842)))); })); }); double weight_52604 = (truthy(({ const Value t111091 = G.HEAVY2_795; ({ const Value t111092[] = {get(T4_52597, NM(56), SITE(73848))}; invoke(t111091, NM(57), SITE(73849), t111092, uint32_t(1)); }); })) ? (truthy(get(o_52599, NM(593), SITE(73843))) ? 0.5 : 0.12) : (truthy(({ const Value t111089 = G.LIGHT_796; ({ const Value t111090[] = {get(T4_52597, NM(56), SITE(73846))}; invoke(t111089, NM(57), SITE(73847), t111090, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_52599, NM(593), SITE(73845))) ? 0.85 : (less(get(o_52599, NM(58), SITE(73844)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_52605 = (-num(get(x_52602, NM(84), SITE(73850))));
if (truthy(({ const Value t111097 = ({ const Value t111095 = ({ const bool t111094 = ((less(get(o_52599, NM(114), SITE(73851)), Value(0.0), 1) && ({ double t111093 = n3_52601; (t111093 == (num(lengthOf(l_52600, SITE(73852))) - 1.0)); })) && less(get(x_52602, NM(127), SITE(73853)), Value(0.45), 1)); !t111094 ? Value(t111094) : get(x_52602, NM(359), SITE(73854)); }); !truthy(t111095) ? t111095 : Value((u_52603 > 0.0)); }); !truthy(t111097) ? t111097 : Value(({ Value t111096 = get(x_52602, NM(151), SITE(73855)); less(t111096, Value((1.2 + ((u_52603 * num(dt_52595)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t111099 = o_52599; Value t111098 = get(t111099, NM(2754), SITE(73856)); if (t111098.none()) { t111098 = get(o_52599, NM(167), SITE(73858)); set(t111099, NM(2754), t111098, SITE(73857)); } t111098; });
(void)({ const double t111102 = ({ Value t111101 = add(get(T4_52597, NM(167), SITE(73859)), Value(0.6)); Jmin(num(t111101), num(add(({ Value t111100 = get(o_52599, NM(167), SITE(73860)); add(t111100, Value((60.0 * num(dt_52595)))); }), Value((u_52603 * 0.5))))); }); set(o_52599, NM(167), Value(t111102), SITE(73861)); t111102; });
(void)({ const Value t111103 = o_52599; const Value t111105 = get(t111103, NM(77), SITE(73862)); const Value t111106 = add(t111105, Value(({ Value t111107 = get(x_52602, NM(151), SITE(73863)); Jmin(num(t111107), (16.0 * num(dt_52595))); }))); set(t111103, NM(77), t111106, SITE(73864)); t111106; });
}
}
double part_52606 = ({ Value t111108 = get(x_52602, NM(127), SITE(73865)); Jmin(num(t111108), (7.0 * num(dt_52595))); }); double ours3_52607 = Jmin((part_52606 * weight_52604), (5.5 * num(dt_52595))); Value y_52608 = add(get(me_52598, NM(8), SITE(73866)), Value((side7_52605 * ours3_52607))); double a2_52609 = ({ double t111109 = (-num(y_52608)); (t111109 / G.LANE2_790); });
const Value t111112 = listOf(({ const Value t111110 = self; ({ const Value t111111[] = {Value(0.0)}; invoke(t111110, NM(419), SITE(73867), t111111, uint32_t(1)); }); })); Value lo_52610 = element(t111112, 0.0); Value hi_52611 = element(t111112, 1.0); bool free4_52612 = ((side7_52605 > 0.0) ? less(y_52608, add(hi_52611, Value(0.05)), 2) : less(y_52608, Value((num(lo_52610) - 0.05)), 3));
if (free4_52612) {
{
(void)({ const Value t111115 = ((a2_52609 < 0.0) ? Value(((-num(y_52608)) / 2.4)) : ({ const Value t111113 = get(T4_52597, NM(552), SITE(73868)); ({ const Value t111114[] = {Value(a2_52609)}; invoke(t111113, NM(924), SITE(73869), t111114, uint32_t(1)); }); })); set(T4_52597, NM(924), t111115, SITE(73870)); t111115; });
if (((num(get(T4_52597, NM(1461), SITE(73871))) * (-side7_52605)) < 0.0)) {
(void)({ const Value t111116 = T4_52597; const Value t111118 = get(t111116, NM(1461), SITE(73872)); const double t111119 = (num(t111118) * 0.3); set(t111116, NM(1461), Value(t111119), SITE(73873)); t111119; });
}
(void)(me_52598 = ({ const Value t111120[] = {T4_52597}; call(G.mine_788, undefined, t111120, uint32_t(1)); }));
}
}
double his2_52613 = (part_52606 - (free4_52612 ? ours3_52607 : 0.0));
{
double s2_52614 = ((-side7_52605) * his2_52613);
if (truthy(n3_52601)) {
{
Value g_52615 = get(o_52599, NM(608), SITE(73874)); double L3_52616 = (num(get(element(l_52600, n3_52601), NM(182), SITE(73875))) * 2.0);
if (truthy(g_52615)) {
{
(void)({ const Value t111121 = g_52615; const Value t111123 = get(t111121, NM(534), SITE(73876)); const Value t111124 = add(t111123, Value((s2_52614 * num(get(o_52599, NM(114), SITE(73877)))))); set(t111121, NM(534), t111124, SITE(73878)); t111124; });
(void)({ const Value t111125 = g_52615; const Value t111127 = get(t111125, NM(603), SITE(73879)); const double t111128 = (num(t111127) - ((s2_52614 * num(get(o_52599, NM(114), SITE(73880)))) / (L3_52616 * 0.75))); set(t111125, NM(603), Value(t111128), SITE(73881)); t111128; });
(void)({ const Value t111130 = ({ const Value t111129 = get(g_52615, NM(607), SITE(73882)); !t111129.none() ? t111129 : Value(0.0); }); set(g_52615, NM(607), t111130, SITE(73883)); t111130; });
}
}
}
} else {
{
double k_52617 = (({ Value t111135 = ({ const Value t111131 = get(T4_52597, NM(4), SITE(73884)); ({ const Value t111132[] = {get(o_52599, NM(77), SITE(73885)), add(get(o_52599, NM(53), SITE(73886)), Value(0.01)), get(o_52599, NM(114), SITE(73887))}; invoke(t111131, NM(108), SITE(73888), t111132, uint32_t(3)); }); }); (num(t111135) - num(({ const Value t111133 = get(T4_52597, NM(4), SITE(73889)); ({ const Value t111134[] = {get(o_52599, NM(77), SITE(73890)), get(o_52599, NM(53), SITE(73891)), get(o_52599, NM(114), SITE(73892))}; invoke(t111133, NM(108), SITE(73893), t111134, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t111136 = o_52599; const Value t111138 = get(t111136, NM(53), SITE(73894)); const Value t111139 = add(t111138, Value(((-s2_52614) / ({ const double t111140 = k_52617; truthy(t111140) ? t111140 : 3.7; })))); set(t111136, NM(53), t111139, SITE(73895)); t111139; });
}
}
}
if ((({ Value t111142 = get(T4_52597, NM(123), SITE(73896)); (num(t111142) - num(({ const Value t111141 = get(o_52599, NM(858), SITE(73897)); !t111141.none() ? t111141 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_52618 = ({ const Value t111143[] = {Value(({ double t111145 = (0.12 + (std::fabs(u_52603) * (truthy(({ const Value t111144 = get(x_52602, NM(359), SITE(73898)); !truthy(t111144) ? t111144 : Value(less(get(x_52602, NM(127), SITE(73899)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t111145 + (num(get(x_52602, NM(127), SITE(73900))) * 0.5)); }))}; call(G.clamp4_220, undefined, t111143, uint32_t(1)); });
({ const Value t111146 = self; const Value t111148 = get(t111146, NM(2277), SITE(73901)); const double t111149 = (num(t111148) + 1.0); set(t111146, NM(2277), Value(t111149), SITE(73902)); t111149; });
(void)({ const Value t111150 = made(SHAPE(1337), {hard_52618, Value(side7_52605), Value(std::fabs(u_52603)), o_52599}); set(self, NM(1702), t111150, SITE(73903)); t111150; });
(void)({ const double t111151 = ((-side7_52605) * num(hard_52618)); set(o_52599, NM(2755), Value(t111151), SITE(73904)); t111151; });
}
}
(void)({ const Value t111152 = get(T4_52597, NM(123), SITE(73905)); set(o_52599, NM(858), t111152, SITE(73906)); t111152; });
}
} }
}
}
return undefined;
}
// function 23467
Value w7982(const Call& c) { (void)c;     Value e_53227 = c[0]; 
return element(e_53227, 4.0);
}
// ohno 24945
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value t_53780 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t114644[] = {Value((num(t_53780) * 2.5))}; call(G.sin2_844, undefined, t114644, uint32_t(1)); }))))), Value((-0.1))});
}
// head 24963
Value w8108(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.36)}), G.E_858, Value(0.0)});
}
// joint 25047
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53853 = c[0]; Value b_53854 = c[1]; Value p_53855 = c[2]; Value q2_53856 = c[3]; Value s2_53857 = c[4]; 
double dx_53858 = ({ Value t114745 = element(b_53854, 0.0); (num(t114745) - num(element(a2_53853, 0.0))); }); double dy_53859 = ({ Value t114746 = element(b_53854, 1.0); (num(t114746) - num(element(a2_53853, 1.0))); }); Value d_53860 = ({ const Value t114748 = ({ const Value t114747[] = {Value(dx_53858), Value(dy_53859)}; call(G.hypot2_850, undefined, t114747, uint32_t(2)); }); truthy(t114748) ? t114748 : Value(0.000001); });
double top2_53861 = (num(add(p_53855, q2_53856)) * 0.999);
if (less(d_53860, Value(top2_53861), 1)) {
{
(void)(dx_53858 = ({ double t114749 = dx_53858; (t114749 * (top2_53861 / num(d_53860))); }));
(void)(dy_53859 = ({ double t114750 = dy_53859; (t114750 * (top2_53861 / num(d_53860))); }));
(void)(d_53860 = Value(top2_53861));
(void)(b_53854 = listed({({ Value t114751 = element(a2_53853, 0.0); add(t114751, Value(dx_53858)); }), ({ Value t114752 = element(a2_53853, 1.0); add(t114752, Value(dy_53859)); })}));
}
}
double u_53862 = ({ double t114756 = ({ double t114755 = ({ double t114753 = (num(p_53855) * num(p_53855)); (t114753 - (num(q2_53856) * num(q2_53856))); }); (t114755 + ({ Value t114754 = d_53860; (num(t114754) * num(d_53860)); })); }); (t114756 / (2.0 * num(d_53860))); }); Value v_53863 = ({ const Value t114757[] = {({ const Value t114758[] = {Value(0.0), Value(((num(p_53855) * num(p_53855)) - (u_53862 * u_53862)))}; call(G.max2_847, undefined, t114758, uint32_t(2)); })}; call(G.sqrt2_851, undefined, t114757, uint32_t(1)); });
return listed({listed({Value(({ Value t114762 = ({ Value t114760 = element(a2_53853, 0.0); add(t114760, Value((({ double t114759 = dx_53858; (t114759 / num(d_53860)); }) * u_53862))); }); (num(t114762) - ((({ double t114761 = dy_53859; (t114761 / num(d_53860)); }) * num(v_53863)) * num(s2_53857))); })), ({ Value t114766 = ({ Value t114764 = element(a2_53853, 1.0); add(t114764, Value((({ double t114763 = dy_53859; (t114763 / num(d_53860)); }) * u_53862))); }); add(t114766, Value(((({ double t114765 = dx_53858; (t114765 / num(d_53860)); }) * num(v_53863)) * num(s2_53857)))); })}), b_53854});
}
// verge 29286
Value w8268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54334 = c[0]; Value side7_54335 = c[1]; 
return ({ const Value t115615[] = {({ const Value t115617 = self; Value t115616 = get(t115617, NM(2205), SITE(78173)); if (!truthy(t115616)) { t115616 = construct(global(NM(396), SITE(78175)), nullptr, uint32_t(0)); set(t115617, NM(2205), t115616, SITE(78174)); } t115616; }), Value(({ double t115618 = (std::floor((num(s2_54334) / 10.0)) * 2.0); (t115618 + (less(side7_54335, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8269, "", 0, {s2_54334, side7_54335, self}, 2))}; call(G.keep_990, undefined, t115615, uint32_t(3)); });
}
// free_ 29301
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54345 = c[0]; Value side7_54346 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(78187)), NM(92), SITE(78188)))) {
return Value(0.2);
}
Value q2_54347 = ({ const Value t115636 = get(self, NM(4), SITE(78189)); ({ const Value t115637[] = {s2_54345}; invoke(t115636, NM(116), SITE(78190), t115637, uint32_t(1)); }); });
if (truthy(({ const Value t115638 = self; ({ const Value t115639[] = {Value(std::floor((num(s2_54345) / G.STEP3_973))), side7_54346}; invoke(t115638, NM(101), SITE(78191), t115639, uint32_t(2)); }); }))) {
return Value((num(({ const Value t115640[] = {q2_54347, side7_54346}; call(G.railOff_981, undefined, t115640, uint32_t(2)); })) - 0.2));
}
Value k_54348 = ({ const Value t115641 = self; ({ const Value t115642[] = {s2_54345, side7_54346}; invoke(t115641, NM(382), SITE(78192), t115642, uint32_t(2)); }); });
if ((equal(k_54348, TX(52)) || equal(k_54348, TX(196)))) {
{
for (Walk t115643(({ const Value t115644 = self; ({ const Value t115645[] = {s2_54345, add(s2_54345, Value(0.01)), side7_54346}; invoke(t115644, NM(1429), SITE(78193), t115645, uint32_t(3)); }); })); t115643.next();) { Value b_54350 = t115643.now();
if (truthy(get(b_54350, NM(554), SITE(78194)))) {
return Value(0.2);
}
}
return Value((G.KERB_979 - 0.2));
}
}
if (truthy(({ const Value t115647 = ({ const Value t115646 = k_54348; !truthy(t115646) ? t115646 : Value(!equal(k_54348, TX(6707))); }); !truthy(t115647) ? t115647 : Value(!equal(k_54348, TX(172))); }))) {
return Value(0.2);
}
for (Walk t115648(({ const Value t115649 = self; ({ const Value t115650[] = {s2_54345, add(s2_54345, Value(0.01)), side7_54346}; invoke(t115649, NM(1429), SITE(78195), t115650, uint32_t(3)); }); })); t115648.next();) { Value b_54351 = t115648.now();
if (truthy(get(b_54351, NM(554), SITE(78196)))) {
return Value(0.2);
}
}
double free4_54349 = (num(({ const Value t115651[] = {q2_54347, side7_54346}; call(G.postOff_982, undefined, t115651, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t115657 = less(side7_54346, Value(0.0), 0); !t115657 ? Value(t115657) : ({ Value t115653; t115653 = lengthOf(({ const Value t115654 = get(self, NM(78), SITE(78197)); const Value t115655 = get(t115654, NM(1356), SITE(78198)); if (t115655.none()) goto L115652; ({ const Value t115656[] = {Value((num(s2_54345) - 1.0)), add(s2_54345, Value(1.0))}; call(t115655, t115654, t115656, uint32_t(2)); }); }), SITE(78199)); L115652: t115653; }); })) ? Jmin(free4_54349, 1.8) : free4_54349));
}
// step 29609
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54459 = c[0]; 
Value D9_54460 = get(get(self, NM(221), SITE(78367)), NM(862), SITE(78368)); Value near13_54461 = (truthy(get(get(self, NM(873), SITE(78375)), NM(917), SITE(78376))) ? ({ const Value t115868 = ({ const Value t115867 = get(self, NM(873), SITE(78369)); invoke(t115867, NM(270), SITE(78370), nullptr, uint32_t(0)); }); ({ const Value t115869[] = {Value(function(w8314, "", 1, {}, 2))}; invoke(t115868, NM(55), SITE(78371), t115869, uint32_t(1)); }); }) : ({ const Value t115871 = ({ const Value t115870 = get(self, NM(873), SITE(78372)); invoke(t115870, NM(270), SITE(78373), nullptr, uint32_t(0)); }); ({ const Value t115872[] = {Value(function(w8315, "", 1, {D9_54460}, 2))}; invoke(t115871, NM(55), SITE(78374), t115872, uint32_t(1)); }); }));
(void)({ const Value t115875 = ({ const Value t115873[] = {({ Value t115874 = get(self, NM(371), SITE(78377)); add(t115874, Value((truthy(near13_54461) ? (num(dt_54459) / 0.45) : ((-num(dt_54459)) / 0.7)))); })}; call(G.clamp5_1047, undefined, t115873, uint32_t(1)); }); set(self, NM(371), t115875, SITE(78378)); t115875; });
(void)({ const Value t115878 = ({ const Value t115876 = get(self, NM(554), SITE(78379)); ({ const Value t115877[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t115876, NM(52), SITE(78380), t115877, uint32_t(1)); }); }); set(self, NM(554), t115878, SITE(78381)); t115878; });
if (truthy(({ Value t115880; t115880 = ({ const Value t115881 = get(self, NM(2817), SITE(78382)); if (t115881.none()) goto L115879; get(t115881, NM(928), SITE(78383)); }); L115879: t115880; }))) {
(void)({ const Value t115882 = null; set(self, NM(2817), t115882, SITE(78384)); t115882; });
}
(void)({ const Value t115885 = ({ const Value t115883 = get(self, NM(959), SITE(78385)); ({ const Value t115884[] = {Value(function(w8317, "", 1, {}, 2))}; invoke(t115883, NM(16), SITE(78386), t115884, uint32_t(1)); }); }); set(self, NM(959), t115885, SITE(78387)); t115885; });
(void)({ const Value t115888 = ({ const Value t115886[] = {Value(0.0), Value((num(({ const Value t115887 = get(self, NM(2818), SITE(78388)); truthy(t115887) ? t115887 : Value(0.0); })) - num(dt_54459)))}; call(G.max6_1041, undefined, t115886, uint32_t(2)); }); set(self, NM(2818), t115888, SITE(78389)); t115888; });
return undefined;
}
// table3 31358
Value w8439(const Call& c) { (void)c;     Value S37_54917 = c[0]; Value t117765 = c[1]; if (t117765.undef()) t117765 = Value(1.8); Value w_54918 = t117765; 
return ({ const Value t117766 = S37_54917; ({ const Value t117767[] = {(equal(get(get(S37_54917, NM(929), SITE(80040)), NM(56), SITE(80041)), TX(41)) ? TX(663) : ({ const Value t117768 = S37_54917; ({ const Value t117769[] = {TX(6724), TX(663)}; invoke(t117768, NM(919), SITE(80039), t117769, uint32_t(2)); }); })), get(S37_54917, NM(7), SITE(80042)), Value((num(get(S37_54917, NM(108), SITE(80043))) - 0.04)), made(SHAPE(1434), {({ const Value t117770 = S37_54917; ({ const Value t117771[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t117770, NM(919), SITE(80044), t117771, uint32_t(3)); }); })})}; invoke(t117766, NM(927), SITE(80045), t117767, uint32_t(4)); }); });
}
// snack 35058
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55012 = c[0]; 
Value L3_55013 = get(get(S37_55012, NM(939), SITE(80268)), NM(78), SITE(80269)); Value l_55014 = ({ Arr* t118085 = array(1); spread(t118085, G.FOOD_1130); Value{t118085}; });
if (less(get(get(S37_55012, NM(939), SITE(80270)), NM(104), SITE(80271)), Value(10.0), 0)) {
(void)({ const Value t118086 = l_55014; ({ const Value t118087[] = {Value(4.0), Value(1.0)}; invoke(t118086, NM(318), SITE(80272), t118087, uint32_t(2)); }); });
}
if ((equal(L3_55013, TX(35)) || equal(L3_55013, TX(42)))) {
(void)({ const Value t118088 = l_55014; ({ const Value t118089[] = {listed({TX(683), TX(675)}), listed({TX(702), TX(674)})}; invoke(t118088, NM(2), SITE(80273), t118089, uint32_t(2)); }); });
}
if (equal(L3_55013, TX(70))) {
(void)({ const Value t118090 = l_55014; ({ const Value t118091[] = {listed({TX(832), TX(675)}), listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118090, NM(2), SITE(80274), t118091, uint32_t(3)); }); });
}
if (equal(L3_55013, TX(653))) {
(void)({ const Value t118092 = l_55014; ({ const Value t118093[] = {listed({TX(832), TX(675)}), listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118092, NM(2), SITE(80275), t118093, uint32_t(3)); }); });
}
if (equal(L3_55013, TX(53))) {
(void)({ const Value t118094 = l_55014; ({ const Value t118095[] = {listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118094, NM(2), SITE(80276), t118095, uint32_t(2)); }); });
}
if (equal(L3_55013, TX(33))) {
(void)({ const Value t118096 = l_55014; ({ const Value t118097[] = {listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118096, NM(2), SITE(80277), t118097, uint32_t(2)); }); });
}
return ({ const Value t118098 = S37_55012; ({ const Value t118099[] = {l_55014}; invoke(t118098, NM(919), SITE(80278), t118099, uint32_t(1)); }); });
}
// function 35602
static Sleeper g8500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55090 = c.fn->held_()[0]; const Value c2_55091 = c.fn->held_()[1];  
while (!truthy(get(a2_55090, NM(928), SITE(80690)))) {
{
(void)({ const Value t118663 = ({ Value t118662 = get(a2_55090, NM(7), SITE(80691)); add(t118662, Value((num(get(a2_55090, NM(114), SITE(80692))) * 0.72))); }); set(c2_55091, NM(7), t118663, SITE(80693)); t118663; });
(void)({ const Value t118664 = get(a2_55090, NM(114), SITE(80694)); set(c2_55091, NM(114), t118664, SITE(80695)); t118664; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118665 = true; set(c2_55091, NM(928), Value(t118665), SITE(80696)); t118665; });
co_return undefined;
}
Value w8500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cop 37354
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_55448 = get(get(self, NM(939), SITE(82158)), NM(78), SITE(82159));
return ((equal(L3_55448, TX(34)) || equal(L3_55448, TX(33))) ? ({ const Value t120655 = self; ({ const Value t120656[] = {TX(672), made(SHAPE(1453), {TX(6761), (equal(L3_55448, TX(34)) ? TX(6762) : TX(6758)), Value((equal(L3_55448, TX(34)) ? 5.0 : 2.0)), TX(6763), TX(6764), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t120655, NM(909), SITE(82160), t120656, uint32_t(2)); }); }) : ({ const Value t120657 = self; ({ const Value t120658[] = {TX(672), made(SHAPE(1454), {(equal(L3_55448, TX(70)) ? TX(6765) : (equal(L3_55448, TX(653)) ? TX(6766) : TX(6767))), (equal(L3_55448, TX(70)) ? TX(6768) : TX(6769)), Value(1.0), TX(6770), TX(6771), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t120657, NM(909), SITE(82161), t120658, uint32_t(2)); }); }));
}
// put 37359
Value w8612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55449 = c[0]; Value t120659 = c[1]; if (t120659.undef()) t120659 = get(self, NM(7), SITE(82162)); Value x_55450 = t120659; Value t120660 = c[2]; if (t120660.undef()) t120660 = get(self, NM(108), SITE(82163)); Value z_55451 = t120660; 
Value a2_55452 = ({ const Value t120661[] = {self, (equal(Value(kindOf(o_55449)), TX(100)) ? ({ const Value t120662 = self; ({ const Value t120663[] = {o_55449}; invoke(t120662, NM(909), SITE(82164), t120663, uint32_t(1)); }); }) : o_55449), x_55450, z_55451}; construct(G.Actor_1175, t120661, uint32_t(4)); });
(void)({ const Value t120664 = get(self, NM(183), SITE(82165)); ({ const Value t120665[] = {a2_55452}; invoke(t120664, NM(2), SITE(82166), t120665, uint32_t(1)); }); });
return a2_55452;
}
// play 37688
Value w8657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55593 = c[0]; Value spot6_55594 = c[1]; 
Value S37_55595 = ({ const Value t121178[] = {self, p_55593, spot6_55594}; construct(G.Scene_1176, t121178, uint32_t(3)); });
(void)({ const Value t121179 = self; ({ const Value t121180[] = {S37_55595, ({ const Value t121181 = p_55593; ({ const Value t121182[] = {S37_55595}; invoke(t121181, NM(890), SITE(82653), t121182, uint32_t(1)); }); })}; invoke(t121179, NM(336), SITE(82654), t121180, uint32_t(2)); }); });
return S37_55595;
}
// function 37810
Value w8681(const Call& c) { (void)c;     Value S37_55654 = c[0]; 
return Value(less(get(get(S37_55654, NM(890), SITE(82834)), NM(126), SITE(82835)), Value(1.0), 1));
}
// disc 38126
Value w8751(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value line8_55866 = c.fn->held_()[4]; const Value x_55863 = c.fn->held_()[5]; const Value d_55868 = c.fn->held_()[6]; const Value y_55864 = c.fn->held_()[7];  Value u_55885 = c[0]; Value v_55886 = c[1]; Value r_55887 = c[2]; Value col_55888 = c[3]; Value t121888 = c[4]; if (t121888.undef()) t121888 = Value(true); Value ink_55889 = t121888; 
(void)({ const Value t121889 = c2_55867; invoke(t121889, NM(159), SITE(83306), nullptr, uint32_t(0)); });
(void)({ const Value t121890 = c2_55867; ({ const Value t121891[] = {f8746(u_55885, x_55863, m3_55865, d_55868), Value(f8747(v_55886, y_55864, m3_55865)), Value((num(r_55887) * num(m3_55865))), Value(0.0), Value(G.TAU19_1165)}; invoke(t121890, NM(175), SITE(83307), t121891, uint32_t(5)); }); });
(void)({ const Value t121892 = col_55888; set(c2_55867, NM(25), t121892, SITE(83308)); t121892; });
(void)({ const Value t121893 = c2_55867; invoke(t121893, NM(161), SITE(83309), nullptr, uint32_t(0)); });
if (truthy(ink_55889)) {
{
(void)({ const Value t121894 = line8_55866; set(c2_55867, NM(158), t121894, SITE(83310)); t121894; });
(void)({ const double t121895 = 0.8; set(c2_55867, NM(162), Value(t121895), SITE(83311)); t121895; });
(void)({ const Value t121896 = c2_55867; invoke(t121896, NM(163), SITE(83312), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stream 38224
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55986 = c[0]; Value a2_55987 = c[1]; Value x_55988 = c[2]; Value y_55989 = c[3]; Value m3_55990 = c[4]; Value t_55991 = c[5]; 
Value P14_55992 = ({ const Value t122040[] = {K_55986, a2_55987, x_55988, y_55989, m3_55990}; call(G.pen2_1184, undefined, t122040, uint32_t(5)); });
(void)({ const Value t122041 = P14_55992; ({ const Value t122042[] = {listed({listed({Value(0.0), ({ const Value t122043 = get(a2_55987, NM(182), SITE(83376)); truthy(t122043) ? t122043 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t122044 = get(a2_55987, NM(182), SITE(83377)); truthy(t122044) ? t122044 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t122045 = K_55986; ({ const Value t122046[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t122045, NM(233), SITE(83378), t122046, uint32_t(2)); }); }), Value(0.012)}; invoke(t122041, NM(48), SITE(83379), t122042, uint32_t(3)); }); });
return undefined;
}
// guitarcase 38298
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_56134 = c[0]; Value a2_56135 = c[1]; Value x_56136 = c[2]; Value y_56137 = c[3]; Value m3_56138 = c[4]; Value t_56139 = c[5]; Value line8_56140 = c[6]; 
Value P14_56141 = ({ const Value t122180[] = {K_56134, a2_56135, x_56136, y_56137, m3_56138, line8_56140}; call(G.pen2_1184, undefined, t122180, uint32_t(6)); });
(void)({ const Value t122181 = P14_56141; ({ const Value t122182[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t122183[] = {TX(75)}; call(t_56139, undefined, t122183, uint32_t(1)); })}; invoke(t122181, NM(278), SITE(83432), t122182, uint32_t(2)); }); });
if (truthy(get(a2_56135, NM(2831), SITE(83433)))) {
{ double i_56142 = 0.0;
for (; ({ double t122186 = i_56142; less(Value(t122186), ({ const Value t122185[] = {Value(5.0), get(a2_56135, NM(2831), SITE(83434))}; call(G.min8_1160, undefined, t122185, uint32_t(2)); }), 0); }); (i_56142 = (i_56142 + 1.0))) {
(void)({ const Value t122187 = P14_56141; ({ const Value t122188[] = {Value(((-0.3) + (i_56142 * 0.14))), Value(0.13), Value(0.025), ({ const Value t122189[] = {TX(319)}; call(t_56139, undefined, t122189, uint32_t(1)); }), Value(false)}; invoke(t122187, NM(231), SITE(83435), t122188, uint32_t(5)); }); });
} }
}
return undefined;
}
// flash 38467
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value K_56318 = c[0]; Value a2_56319 = c[1]; Value x_56320 = c[2]; Value y_56321 = c[3]; Value m3_56322 = c[4]; 
double u_56323 = ({ Value t122485 = get(a2_56319, NM(122), SITE(83594)); Jmod(num(t122485), num(({ const Value t122484 = get(a2_56319, NM(304), SITE(83595)); truthy(t122484) ? t122484 : Value(1.1); }))); });
if ((u_56323 < 0.09)) {
{
Value P14_56324 = ({ const Value t122486[] = {K_56318, a2_56319, x_56320, y_56321, m3_56322}; call(G.pen2_1184, undefined, t122486, uint32_t(5)); });
(void)({ const Value t122487 = P14_56324; ({ const Value t122488[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t122489 = K_56318; ({ const Value t122490[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t122489, NM(233), SITE(83596), t122490, uint32_t(2)); }); }), Value(false)}; invoke(t122487, NM(231), SITE(83597), t122488, uint32_t(5)); }); });
}
}
return undefined;
}
// function 41477
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     const Value t123976 = listOf(c[0]); Value n3_56939 = element(t123976, 0.0); Value c2_56940 = element(t123976, 1.0); 
return made(SHAPE(1491), {n3_56939, c2_56940, G.SILVER_1246, TX(6846)});
}
// num3 44103
Value w8939(const Call& c) { (void)c;     Value s2_57004 = c[0]; 
return ({ const Value t124122 = ({ const Value t124120 = s2_57004; ({ const Value t124121[] = {TX(1)}; invoke(t124120, NM(20), SITE(84771), t124121, uint32_t(1)); }); }); ({ const Value t124123[] = {global(NM(1043), SITE(84772))}; invoke(t124122, NM(16), SITE(84773), t124123, uint32_t(1)); }); });
}
// clutch 46139
Value w9044(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1515;
}
// drainer 46143
Value w9048(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1551;
}
// keep 46255
Value w9096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_57246 = c[0]; Value k_57247 = c[1]; Value f3_57248 = c[2]; Value most_57249 = c[3]; 
Value v_57250 = ({ const Value t124633 = m3_57246; ({ const Value t124634[] = {k_57247}; invoke(t124633, NM(176), SITE(85073), t124634, uint32_t(1)); }); });
if (({ Value t124635 = v_57250; equal(t124635, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_57246, NM(177), SITE(85074)), most_57249, 1)) {
(void)({ const Value t124636 = m3_57246; invoke(t124636, NM(178), SITE(85075), nullptr, uint32_t(0)); });
}
(void)({ const Value t124637 = m3_57246; ({ const Value t124638[] = {k_57247, (v_57250 = call(f3_57248, undefined, nullptr, uint32_t(0)))}; invoke(t124637, NM(179), SITE(85076), t124638, uint32_t(2)); }); });
}
}
return v_57250;
}
// function 49928
Value w9398(const Call& c) { (void)c;   const Value K_58995 = c.fn->held_()[0];  Value i_59003 = c[0]; 
return Value((equal(get(i_59003, NM(56), SITE(87780)), TX(40)) && (std::fabs(({ Value t128844 = get(i_59003, NM(77), SITE(87781)); (num(t128844) - num(get(K_58995, NM(846), SITE(87782)))); })) < 95.0)));
}
// function 50403
Value w9442(const Call& c) { (void)c;     Value a2_59331 = c[0]; Value b_59332 = c[1]; 
return add(a2_59331, b_59332);
}
// function 51277
Value w9514(const Call& c) { (void)c;   const Value s2_60139 = c.fn->held_()[0]; const Value R3_60140 = c.fn->held_()[1];  Value p2_60142 = c[0]; 
return ({ const Value t130860 = p2_60142; ({ const Value t130861[] = {({ const Value t130862 = get(s2_60139, NM(231), SITE(89462)); !t130862.none() ? t130862 : Value(1.0); }), Value(function(w9515, "", 0, {p2_60142, R3_60140, s2_60139}, 2))}; invoke(t130860, NM(984), SITE(89463), t130861, uint32_t(2)); }); });
}
// function 51779
Value w9566(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60332 = c[0]; 
return ({ const Value t131533[] = {p2_60332, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131533, uint32_t(5)); });
}
// function 51828
Value w9576(const Call& c) { (void)c;     Value p2_60359 = c[0]; 
return ({ const Value t131615 = p2_60359; ({ const Value t131616[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7130), Value(1.0), Value(0.01)}; invoke(t131615, NM(126), SITE(89867), t131616, uint32_t(7)); }); });
}
// constructor 52732
Value w9655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132032 = Value(array()); set(self, NM(183), t132032, SITE(90090)); t132032; });
(void)({ const Value t132033 = null; set(self, NM(122), t132033, SITE(90091)); t132033; });
(void)({ const Value t132034 = construct(global(NM(396), SITE(90092)), nullptr, uint32_t(0)); set(self, NM(2746), t132034, SITE(90093)); t132034; });
(void)({ const double t132035 = 0.0; set(self, NM(115), Value(t132035), SITE(90094)); t132035; });
(void)({ const Value t132037 = ({ const Value t132036[] = {Value(5370791.0)}; call(G.dice4_1597, undefined, t132036, uint32_t(1)); }); set(self, NM(1269), t132037, SITE(90095)); t132037; });
return self;
}
// put6 52747
Value w9657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_60565 = c.fn->held_()[0]; const Value ds_60561 = c.fn->held_()[1]; const Value kind3_60557 = c.fn->held_()[2]; const double a2_60567 = num(c.fn->held_()[3]); const Value H6_60566 = c.fn->held_()[4]; const Value X_60558 = c.fn->held_()[5]; const Value dir_60564 = c.fn->held_()[6]; const Value z_60559 = c.fn->held_()[7]; const Value v_60560 = c.fn->held_()[8]; const Value col_60563 = c.fn->held_()[9];  Value hard_60571 = c[0]; Value n3_60572 = c[1]; 
{ for (; (less(n3_60572, Value(0.0), 1) && ({ Value t132060 = lengthOf(get(self, NM(183), SITE(90107)), SITE(90108)); less(t132060, Value(G.MOST7_1601), 0); })); (n3_60572 = Value((num(n3_60572) - 1.0)))) {
{
double lag_60573 = (num(call(rnd5_60565, undefined, nullptr, uint32_t(0))) * num(ds_60561)); bool moon3_60574 = equal(kind3_60557, TX(1577)); Value u_60575 = call(rnd5_60565, undefined, nullptr, uint32_t(0)); double f3_60576 = (truthy(hard_60571) ? (0.12 + ((0.55 * num(u_60575)) * num(u_60575))) : (0.1 + (0.3 * num(u_60575)))); double up6_60577 = (truthy(hard_60571) ? ({ double t132063 = (0.8 + ({ double t132062 = (4.2 * Jpow(num(call(rnd5_60565, undefined, nullptr, uint32_t(0))), 1.6)); (t132062 * num(({ const Value t132061[] = {Value((a2_60567 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1598, undefined, t132061, uint32_t(3)); }))); })); (t132063 * num(get(H6_60566, NM(635), SITE(90109)))); }) : ({ double t132066 = ({ double t132064 = (0.25 + (0.9 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))); (t132064 * num(get(H6_60566, NM(635), SITE(90110)))); }); (t132066 * num(({ const Value t132065[] = {Value((a2_60567 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1598, undefined, t132065, uint32_t(3)); }))); }));
(void)({ const Value t132067 = get(self, NM(183), SITE(90111)); ({ const Value t132068[] = {made(SHAPE(1571), {Value((num(X_60558) - (num(dir_60564) * lag_60573))), add(z_60559, Value(((num(call(rnd5_60565, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0)))))), Value((num(v_60560) * f3_60576)), Value((moon3_60574 ? (up6_60577 * 0.8) : up6_60577)), Value(0.0), Value((truthy(hard_60571) ? (moon3_60574 ? 9.0 : 2.2) : ({ double t132069 = (equal(kind3_60557, TX(763)) ? 0.5 : 0.7); (t132069 + (0.8 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))); }))), hard_60571, kind3_60557, col_60563, Value((truthy(hard_60571) ? (0.02 + (0.06 * Jpow(num(call(rnd5_60565, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0))))))), call(rnd5_60565, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t132070 = self; const double t132072 = num(get(t132070, NM(115), SITE(90112))); const double t132073 = (t132072 + 1.0); set(t132070, NM(115), Value(t132073), SITE(90113)); t132072; }), 3.0)), Value((less(call(rnd5_60565, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t132074 = get(H6_60566, NM(135), SITE(90114)); (num(t132074) * (0.6 + (0.7 * num(call(rnd5_60565, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t132067, NM(2), SITE(90115), t132068, uint32_t(1)); }); });
}
} }
return undefined;
}
// css2 53483
Value w9684(const Call& c) { (void)c;     Value c2_60783 = c[0]; Value t132426 = c[1]; if (t132426.undef()) t132426 = Value(1.0); Value a2_60784 = t132426; 
return glue({TX(85), Value(double(i32(num(element(c2_60783, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60783, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60783, 2.0))) | i32(0.0))), TX(1), (less(a2_60784, Value(0.004), 0) ? Value(0.0) : ({ const Value t132427 = a2_60784; ({ const Value t132428[] = {Value(3.0)}; invoke(t132427, NM(174), SITE(90425), t132428, uint32_t(1)); }); })), TX(21)});
}
// function 53601
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value r_60865 = c[0]; 
Value o_60866 = Value(array());
{ double i_60867 = 1.0;
for (; ({ double t132558 = i_60867; less(Value(t132558), lengthOf(r_60865, SITE(90434)), 0); }); (void)(i_60867 = (i_60867 + 3.0))) {
(void)({ const Value t132559 = o_60866; ({ const Value t132560[] = {element(r_60865, i_60867), Value(({ Value t132562 = element(r_60865, (i_60867 + 1.0)); (num(t132562) * std::cos(({ Value t132561 = element(r_60865, (i_60867 + 2.0)); (num(t132561) * G.RAD6_1628); }))); })), Value(({ Value t132564 = element(r_60865, (i_60867 + 1.0)); (num(t132564) * std::sin(({ Value t132563 = element(r_60865, (i_60867 + 2.0)); (num(t132563) * G.RAD6_1628); }))); }))}; invoke(t132559, NM(2), SITE(90435), t132560, uint32_t(3)); }); });
} }
return o_60866;
}
// street 53924
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60879 = c[0]; Value r_60880 = c[1]; 
return ({ const Value t132579[] = {({ const Value t132580[] = {get(L3_60879, NM(352), SITE(90436)), r_60880, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1661, undefined, t132580, uint32_t(5)); })}; call(G.stutter_1663, undefined, t132579, uint32_t(1)); });
}
// bush 54751
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61208 = c[0]; 
Value l_61209 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_61210 = (3.0 + Jmod(num(s2_61208), 3.0)); double p_61211 = (num(({ const Value t133307[] = {s2_61208, Value(7.0)}; call(G.hash_224, undefined, t133307, uint32_t(2)); })) * 0.8); double tilt2_61212 = ((num(({ const Value t133308[] = {s2_61208, Value(8.0)}; call(G.hash_224, undefined, t133308, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_61213 = 0.0;
for (; (i_61213 <= 16.0); (i_61213 = (i_61213 + 1.0))) {
{
double a2_61214 = (M_PI * (1.0 - (i_61213 / 16.0))); double r_61215 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_61210 * a2_61214) + p_61211))))) + (0.05 * (num(({ const Value t133310[] = {s2_61208, Value(i_61213)}; call(G.hash_224, undefined, t133310, uint32_t(2)); })) - 0.5)));
(void)({ const Value t133311 = l_61209; ({ const Value t133312[] = {listed({Value(((std::cos(a2_61214) * r_61215) * 0.66)), Value((((Jpow(std::sin(a2_61214), 0.7) * r_61215) * (0.92 + (tilt2_61212 * std::cos(a2_61214)))) + 0.02))})}; invoke(t133311, NM(2), SITE(90977), t133312, uint32_t(1)); }); });
}
} }
(void)({ const Value t133313 = l_61209; ({ const Value t133314[] = {listed({Value(0.5), Value(0.0)})}; invoke(t133313, NM(2), SITE(90978), t133314, uint32_t(1)); }); });
return l_61209;
}
// function 59779
Value w9843(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_61734 = c.fn->held_()[0]; const Value i_61729 = c.fn->held_()[1]; const Value ups_61733 = c.fn->held_()[2];  const Value t134623 = listOf(c[0]); Value a2_61736 = element(t134623, 0.0); Value b_61737 = element(t134623, 1.0); Value e_61738 = c[1]; 
(void)({ const Value t134624 = hill2_61734; ({ const Value t134625[] = {listed({a2_61736, add(b_61737, Value((6.0 * (num(({ const Value t134626[] = {get(i_61729, NM(106), SITE(91709)), add(Value(30.0), e_61738)}; call(G.hash_224, undefined, t134626, uint32_t(2)); })) - 0.5))))})}; invoke(t134624, NM(2), SITE(91710), t134625, uint32_t(1)); }); });
Value n3_61739 = element(ups_61733, add(e_61738, Value(1.0)));
if (truthy(n3_61739)) {
for (Walk t134627(listed({Value(0.33), Value(0.67)})); t134627.next();) { Value u_61740 = t134627.now();
(void)({ const Value t134628 = hill2_61734; ({ const Value t134629[] = {listed({({ const Value t134630[] = {a2_61736, element(n3_61739, 0.0), u_61740}; call(G.mix3_221, undefined, t134630, uint32_t(3)); }), ({ Value t134634 = ({ const Value t134631[] = {b_61737, element(n3_61739, 1.0), u_61740}; call(G.mix3_221, undefined, t134631, uint32_t(3)); }); add(t134634, Value(({ double t134633 = (less(e_61738, Value(3.0), 1) ? 16.0 : 5.0); (t134633 * (num(({ const Value t134632[] = {get(i_61729, NM(106), SITE(91711)), add(Value(50.0), e_61738), Value(double(i32((num(u_61740) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t134632, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t134628, NM(2), SITE(91712), t134629, uint32_t(1)); }); });
}
}
return undefined;
}
// bighotel 59999
Value w9857(const Call& c) { (void)c;     Value K_61866 = c[0]; Value i_61867 = c[1]; Value T4_61868 = c[2]; 
Value P14_61869 = f126(K_61866, T4_61868, made(SHAPE(1240), {Value(1.0)})); Value wood4_61870 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_61871 = 2.0;
{ double e_61872 = 0.0;
for (; (e_61872 < n3_61871); (e_61872 = (e_61872 + 1.0))) {
{
double a2_61873 = (truthy(e_61872) ? 1.0 : (-30.0)); double w_61874 = (truthy(e_61872) ? 22.0 : 28.0); double f3_61875 = (truthy(e_61872) ? ({ double t135011 = (3.0 + double(i32((num(({ const Value t135007 = T4_61868; ({ const Value t135008[] = {Value(1.0), Value(0.0)}; invoke(t135007, NM(126), SITE(91968), t135008, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t135011 - (less(({ const Value t135009 = T4_61868; ({ const Value t135010[] = {Value(1.0), Value(0.0)}; invoke(t135009, NM(126), SITE(91969), t135010, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t135012 = T4_61868; ({ const Value t135013[] = {Value(1.0), Value(0.0)}; invoke(t135012, NM(126), SITE(91970), t135013, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_61876 = (3.6 + (f3_61875 * 3.0));
(void)({ const Value t135014 = P14_61869; ({ const Value t135015[] = {listed({listed({Value(a2_61873), Value((-0.4))}), listed({Value(a2_61873), Value(H6_61876)}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 6.4))}), listed({Value((a2_61873 + w_61874)), Value(H6_61876)}), listed({Value((a2_61873 + w_61874)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t135014, NM(245), SITE(91971), t135015, uint32_t(2)); }); });
(void)({ const Value t135016 = P14_61869; ({ const Value t135017[] = {listed({listed({Value(a2_61873), Value((H6_61876 - 5.0))}), listed({Value(a2_61873), Value(H6_61876)}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 6.4))}), listed({Value((a2_61873 + w_61874)), Value(H6_61876)}), listed({Value((a2_61873 + w_61874)), Value((H6_61876 - 5.0))})}), wood4_61870}; invoke(t135016, NM(245), SITE(91972), t135017, uint32_t(2)); }); });
{ double q2_61877 = 0.0;
for (; (q2_61877 < f3_61875); (q2_61877 = (q2_61877 + 1.0))) {
{
double b_61878 = (3.4 + (q2_61877 * 3.0));
(void)({ const Value t135019 = P14_61869; ({ const Value t135020[] = {Value((a2_61873 + 1.8)), Value((b_61878 + 0.9)), Value((truthy(e_61872) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_61872) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t135022 = ({ Value t135021 = get(i_61867, NM(106), SITE(91973)); add(t135021, Value((e_61872 * 9.0))); }); add(t135022, Value(q2_61877)); })}; invoke(t135019, NM(254), SITE(91974), t135020, uint32_t(9)); }); });
(void)({ const Value t135023 = P14_61869; ({ const Value t135024[] = {Value((a2_61873 - 0.4)), Value(b_61878), Value((w_61874 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t135023, NM(82), SITE(91975), t135024, uint32_t(5)); }); });
if ((less(get(K_61866, NM(332), SITE(91976)), Value(0.3), 0) && less(get(get(K_61866, NM(171), SITE(91977)), NM(263), SITE(91978)), Value(0.1), 1))) {
(void)({ const Value t135025 = P14_61869; ({ const Value t135026[] = {Value((a2_61873 - 0.2)), Value((b_61878 + 0.9)), Value((w_61874 + 0.4)), Value(0.3), (truthy(e_61872) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t135025, NM(82), SITE(91979), t135026, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135027 = P14_61869; ({ const Value t135028[] = {Value((a2_61873 + 1.4)), Value(0.5), Value((truthy(e_61872) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t135029 = get(i_61867, NM(106), SITE(91980)); add(t135029, Value(e_61872)); }), made(SHAPE(427), {Value(1.0)})}; invoke(t135027, NM(254), SITE(91981), t135028, uint32_t(10)); }); });
{
double d_61879 = (a2_61873 + (truthy(e_61872) ? 14.0 : 23.4));
(void)({ const Value t135030 = P14_61869; ({ const Value t135031[] = {Value(d_61879), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t135030, NM(82), SITE(91982), t135031, uint32_t(5)); }); });
(void)({ const Value t135032 = P14_61869; ({ const Value t135033[] = {Value((d_61879 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t135032, NM(82), SITE(91983), t135033, uint32_t(5)); }); });
}
(void)({ const Value t135034 = P14_61869; ({ const Value t135035[] = {listed({listed({Value((a2_61873 - 1.8)), Value((H6_61876 - 0.8))}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 6.6))}), listed({Value(((a2_61873 + w_61874) + 1.8)), Value((H6_61876 - 0.8))}), listed({Value(((a2_61873 + w_61874) + 1.8)), Value((H6_61876 - 0.1))}), listed({Value((a2_61873 + (w_61874 / 2.0))), Value((H6_61876 + 7.4))}), listed({Value((a2_61873 - 1.8)), Value((H6_61876 - 0.1))})}), ({ const Value t135036 = P14_61869; ({ const Value t135037[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t135036, NM(249), SITE(91984), t135037, uint32_t(1)); }); })}; invoke(t135034, NM(245), SITE(91985), t135035, uint32_t(2)); }); });
}
} }
return undefined;
}
// cliffabbey 60022
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61880 = c[0]; Value i_61881 = c[1]; Value T4_61882 = c[2]; 
Value g_61883 = ({ const Value t135038 = K_61880; ({ const Value t135039[] = {Value(0.55), get(T4_61882, NM(235), SITE(91986))}; invoke(t135038, NM(30), SITE(91987), t135039, uint32_t(2)); }); }); Value P14_61884 = f126(K_61880, T4_61882, made(SHAPE(1274), {g_61883, Value((less(({ const Value t135040 = T4_61882; ({ const Value t135041[] = {Value(1.0)}; invoke(t135040, NM(126), SITE(91988), t135041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_61885 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_61888 = 0.0;
for (; (e_61888 <= 30.0); (e_61888 = (e_61888 + 1.0))) {
{
double u_61889 = (e_61888 / 30.0);
(void)({ const Value t135043 = l_61885; ({ const Value t135044[] = {listed({Value((((-140.0) + (280.0 * u_61889)) + (5.0 * (num(({ const Value t135045[] = {get(i_61881, NM(106), SITE(91989)), Value(e_61888), Value(5.0)}; call(G.hash_224, undefined, t135045, uint32_t(3)); })) - 0.5)))), Value(({ double t135048 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_61889))))) + (30.0 * num(({ const Value t135046[] = {get(i_61881, NM(106), SITE(91990)), Value(4.0), Value((u_61889 * 6.0))}; call(G.noise_225, undefined, t135046, uint32_t(3)); })))); (t135048 + (13.0 * (num(({ const Value t135047[] = {get(i_61881, NM(106), SITE(91991)), Value(e_61888)}; call(G.hash_224, undefined, t135047, uint32_t(2)); })) - 0.5))); }))})}; invoke(t135043, NM(2), SITE(91992), t135044, uint32_t(1)); }); });
}
} }
(void)({ const Value t135049 = l_61885; ({ const Value t135050[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t135049, NM(2), SITE(91993), t135050, uint32_t(1)); }); });
(void)({ const Value t135051 = P14_61884; ({ const Value t135052[] = {l_61885, ({ const Value t135053 = K_61880; ({ const Value t135054[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t135053, NM(281), SITE(91994), t135054, uint32_t(2)); }); })}; invoke(t135051, NM(245), SITE(91995), t135052, uint32_t(2)); }); });
if (less(get(K_61880, NM(332), SITE(91996)), Value(0.3), 1)) {
(void)({ const Value t135055[] = {K_61880, P14_61884, ({ const Value t135056 = l_61885; ({ const Value t135057[] = {Value(2.0), Value((-2.0))}; invoke(t135056, NM(211), SITE(91997), t135057, uint32_t(2)); }); }), Value(function(w9859, "", 1, {i_61881, K_61880}, 2))}; call(G.cap_552, undefined, t135055, uint32_t(4)); });
}
Value v_61886 = Value(array());
{ double e_61891 = 0.0;
for (; (e_61891 < 16.0); (e_61891 = (e_61891 + 1.0))) {
{
double a2_61892 = ({ double t135060 = ((-110.0) + (e_61891 * 15.0)); (t135060 + (8.0 * num(({ const Value t135059[] = {get(i_61881, NM(106), SITE(91998)), Value(e_61891), Value(6.0)}; call(G.hash_224, undefined, t135059, uint32_t(3)); })))); }); double j_61893 = (Jround((((a2_61892 + 140.0) / 280.0) * 30.0)) + 1.0); double b_61894 = ({ double t135062 = (num(element(element(l_61885, j_61893), 1.0)) - 8.0); Jmin(t135062, (66.0 + (80.0 * num(({ const Value t135061[] = {get(i_61881, NM(106), SITE(91999)), Value(e_61891), Value(2.0)}; call(G.hash_224, undefined, t135061, uint32_t(3)); }))))); }); double d_61895 = (14.0 + (18.0 * num(({ const Value t135063[] = {get(i_61881, NM(106), SITE(92000)), Value(e_61891), Value(7.0)}; call(G.hash_224, undefined, t135063, uint32_t(3)); }))));
if ((((a2_61892 < (-58.0)) || (a2_61892 > 60.0)) || ((b_61894 - d_61895) > 78.0))) {
(void)({ const Value t135064 = v_61886; ({ const Value t135065[] = {listed({listed({Value(a2_61892), Value(b_61894)}), listed({Value((a2_61892 + 1.5)), Value((b_61894 - (d_61895 * 0.5)))}), listed({Value(((a2_61892 + (6.0 * num(({ const Value t135066[] = {get(i_61881, NM(106), SITE(92001)), Value(e_61891), Value(8.0)}; call(G.hash_224, undefined, t135066, uint32_t(3)); })))) - 1.0)), Value((b_61894 - d_61895))})})}; invoke(t135064, NM(2), SITE(92002), t135065, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135067 = P14_61884; ({ const Value t135068[] = {v_61886, ({ const Value t135069 = K_61880; ({ const Value t135070[] = {G.BLACK2_393, Value(0.28)}; invoke(t135069, NM(233), SITE(92003), t135070, uint32_t(2)); }); }), Value(0.8)}; invoke(t135067, NM(246), SITE(92004), t135068, uint32_t(3)); }); });
Value w_61887 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t135071 = P14_61884; ({ const Value t135072[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_61887}; invoke(t135071, NM(82), SITE(92005), t135072, uint32_t(5)); }); });
(void)({ const Value t135073 = P14_61884; ({ const Value t135074[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_61881, NM(106), SITE(92006))}; invoke(t135073, NM(254), SITE(92007), t135074, uint32_t(9)); }); });
(void)({ const Value t135075 = P14_61884; ({ const Value t135076[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t135077 = P14_61884; ({ const Value t135078[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t135077, NM(249), SITE(92008), t135078, uint32_t(1)); }); })}; invoke(t135075, NM(245), SITE(92009), t135076, uint32_t(2)); }); });
(void)({ const Value t135079[] = {P14_61884, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_61881, NM(106), SITE(92010)), Value(1.0), w_61887}; call(G.bell3_1773, undefined, t135079, uint32_t(8)); });
(void)({ const Value t135080 = P14_61884; ({ const Value t135081[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t135080, NM(245), SITE(92011), t135081, uint32_t(2)); }); });
(void)({ const Value t135082 = P14_61884; ({ const Value t135083[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t135082, NM(246), SITE(92012), t135083, uint32_t(3)); }); });
(void)({ const Value t135084 = P14_61884; ({ const Value t135085[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t135084, NM(252), SITE(92013), t135085, uint32_t(3)); }); });
{ double e_61896 = 0.0;
for (; (e_61896 < 14.0); (e_61896 = (e_61896 + 1.0))) {
(void)({ const Value t135087 = P14_61884; ({ const Value t135088[] = {Value(((-136.0) + (e_61896 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t135089 = T4_61882; ({ const Value t135090[] = {Value(8.0), Value(e_61896)}; invoke(t135089, NM(126), SITE(92014), t135090, uint32_t(2)); }); }))))), TX(105), Value(e_61896)}; invoke(t135087, NM(261), SITE(92015), t135088, uint32_t(5)); }); });
} }
return undefined;
}
// function 60147
Value w9885(const Call& c) { (void)c;   const Value K_61985 = c.fn->held_()[0]; const Value X_61988 = c.fn->held_()[1]; const Value i_61986 = c.fn->held_()[2]; const double dir_61987 = num(c.fn->held_()[3]);  const Value t135253 = listOf(c[0]); Value z_61991 = element(t135253, 0.0); Value h4_61992 = element(t135253, 1.0); 
return listed({z_61991, add(({ const Value t135254 = get(K_61985, NM(78), SITE(92140)); ({ const Value t135255[] = {f9884(z_61991, i_61986, dir_61987), z_61991}; invoke(t135254, NM(53), SITE(92141), t135255, uint32_t(2)); }); }), h4_61992)});
}
// glacier 60529
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value X_62207 = c[0]; Value z_62208 = c[1]; Value base10_62209 = c[2]; Value k_62210 = c[3]; Value sd_62211 = c[4]; 
double off3_62212 = Jmax(0.0, (num(z_62208) - 36.0)); Value R3_62213 = ({ const Value t135850[] = {sd_62211, add(Value(1430.0), k_62210), Value((num(X_62207) / ((num(z_62208) * 0.8) + 260.0)))}; call(G.noise_225, undefined, t135850, uint32_t(3)); }); Value q2_62214 = ({ const Value t135851[] = {sd_62211, add(Value(1440.0), k_62210), Value((num(X_62207) / ((num(z_62208) * 0.12) + 40.0)))}; call(G.noise_225, undefined, t135851, uint32_t(3)); });
if (less(z_62208, Value(620.0), 0)) {
return Value(({ Value t135854 = ({ Value t135852 = add(base10_62209, Value((off3_62212 * (0.02 + (0.05 * num(R3_62213)))))); add(t135852, Value(((1.0 + (off3_62212 * 0.012)) * num(q2_62214)))); }); (num(t135854) - (2.0 * num(({ const Value t135853[] = {Value(off3_62212), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t135853, uint32_t(3)); })))); }));
}
return ({ Value t135855 = add(base10_62209, Value((less(z_62208, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_62213))) : (96.0 + (84.0 * num(R3_62213)))))); add(t135855, Value((9.0 * num(q2_62214)))); });
}
// function 60584
Value w9944(const Call& c) { (void)c;     Value R3_62272 = c[0]; 
return Value((truthy(get(R3_62272, NM(2879), SITE(92611))) ? 1.0 : 0.0));
}
// bikers 61515
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62684 = c[0]; Value q2_62685 = c[1]; Value T4_62686 = c[2]; 
if (truthy(({ const bool t136750 = !truthy(({ const Value t136748[] = {K_62684}; call(G.out4_1853, undefined, t136748, uint32_t(1)); })); t136750 ? Value(t136750) : ({ const Value t136749[] = {K_62684}; call(G.snowy3_1855, undefined, t136749, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_62687 = f126(K_62684, T4_62686, undefined);
{ double e_62688 = 0.0;
for (; (e_62688 < 3.0); (e_62688 = (e_62688 + 1.0))) {
{
double a2_62689 = ((-4.0) + (e_62688 * 2.1));
for (Walk t136752(listed({Value((-0.55)), Value(0.55)})); t136752.next();) { Value b_62690 = t136752.now();
(void)({ const Value t136753 = P14_62687; ({ const Value t136754[] = {add(Value(a2_62689), b_62690), Value(0.37), Value(0.36), null}; invoke(t136753, NM(231), SITE(93064), t136754, uint32_t(4)); }); });
}
(void)({ const Value t136755 = P14_62687; ({ const Value t136756[] = {listed({listed({listed({Value((a2_62689 - 0.55)), Value(0.37)}), listed({Value((a2_62689 - 0.15)), Value(0.85)}), listed({Value((a2_62689 + 0.38)), Value(0.85)}), listed({Value(a2_62689), Value(0.4)}), listed({Value((a2_62689 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_62689 + 0.55)), Value(0.37)}), listed({Value((a2_62689 + 0.36)), Value(1.02)}), listed({Value((a2_62689 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_62689), Value(0.4)}), listed({Value((a2_62689 - 0.22)), Value(1.0)})})}), ({ Value t136757 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t136757, e_62688); }), Value(1.3)}; invoke(t136755, NM(246), SITE(93065), t136756, uint32_t(3)); }); });
(void)({ const Value t136758[] = {K_62684, q2_62685, Value((a2_62689 + 0.1)), made(SHAPE(1598), {Value(1.0), Value(1.0), ({ Value t136759 = listed({TX(6540), TX(7381), TX(7362)}); element(t136759, e_62688); }), TX(72)}), Value(e_62688)}; call(G.one3_1856, undefined, t136758, uint32_t(5)); });
}
} }
(void)({ const Value t136760[] = {K_62684, q2_62685, Value(3.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(1.0), TX(7387)}), Value(5.0)}; call(G.one3_1856, undefined, t136760, uint32_t(5)); });
return undefined;
}
// truckstop 63182
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K_63352 = c[0]; Value i_63353 = c[1]; Value T4_63354 = c[2]; 
const Value t138662 = T4_63354; needObject(t138662); Value r_63355 = get(t138662, NM(126), SITE(94179)); Value P14_63356 = ({ const Value t138663[] = {K_63352, get(T4_63354, NM(83), SITE(94180)), add(get(T4_63354, NM(8), SITE(94181)), Value(1.0)), get(T4_63354, NM(235), SITE(94182)), get(T4_63354, NM(48), SITE(94183))}; call(G.pen4_1889, undefined, t138663, uint32_t(5)); });
(void)({ const double t138664 = 0.9; set(get(K_63352, NM(128), SITE(94184)), NM(162), Value(t138664), SITE(94185)); t138664; });
(void)({ const Value t138665 = P14_63356; ({ const Value t138666[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t138667 = T4_63354; ({ const Value t138668[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t138667, NM(240), SITE(94186), t138668, uint32_t(1)); }); })}; invoke(t138665, NM(82), SITE(94187), t138666, uint32_t(5)); }); });
(void)({ const Value t138669 = P14_63356; ({ const Value t138670[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t138671 = T4_63354; ({ const Value t138672[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t138671, NM(240), SITE(94188), t138672, uint32_t(1)); }); })}; invoke(t138669, NM(82), SITE(94189), t138670, uint32_t(5)); }); });
{ double e_63357 = 0.0;
for (; (e_63357 < 6.0); (e_63357 = (e_63357 + 1.0))) {
(void)({ const Value t138674 = P14_63356; ({ const Value t138675[] = {Value(((-38.6) + (e_63357 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t138676[] = {K_63352, Value(0.15)}; call(G.pane2_1888, undefined, t138676, uint32_t(2)); })}; invoke(t138674, NM(82), SITE(94190), t138675, uint32_t(5)); }); });
} }
(void)({ const Value t138677 = P14_63356; ({ const Value t138678[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t138679 = T4_63354; ({ const Value t138680[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t138679, NM(240), SITE(94191), t138680, uint32_t(1)); }); })}; invoke(t138677, NM(82), SITE(94192), t138678, uint32_t(5)); }); });
(void)({ const Value t138681 = P14_63356; ({ const Value t138682[] = {({ const Value t138683 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t138684[] = {Value(function(w10174, "", 1, {}, 2))}; invoke(t138683, NM(16), SITE(94193), t138684, uint32_t(1)); }); }), get(T4_63354, NM(48), SITE(94194)), Value(1.2)}; invoke(t138681, NM(246), SITE(94195), t138682, uint32_t(3)); }); });
if (less(get(get(K_63352, NM(171), SITE(94196)), NM(203), SITE(94197)), Value(0.01), 1)) {
{
(void)({ Value t138688 = get(K_63352, NM(128), SITE(94201)); ({ const Value t138687 = ({ const Value t138685 = K_63352; ({ const Value t138686[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_63352, NM(171), SITE(94198)), NM(203), SITE(94199)))))}; invoke(t138685, NM(233), SITE(94200), t138686, uint32_t(2)); }); }); set(t138688, NM(25), t138687, SITE(94202)); t138687; }); });
{ double e_63359 = (-8.0);
for (; (e_63359 < 15.0); (void)(e_63359 = (e_63359 + 4.0))) {
(void)({ const Value t138690 = get(K_63352, NM(128), SITE(94203)); ({ const Value t138691[] = {({ const Value t138692 = P14_63356; ({ const Value t138693[] = {Value(e_63359)}; invoke(t138692, NM(83), SITE(94204), t138693, uint32_t(1)); }); }), ({ const Value t138694 = P14_63356; ({ const Value t138695[] = {Value(5.9)}; invoke(t138694, NM(241), SITE(94205), t138695, uint32_t(1)); }); }), Value((1.6 * num(get(T4_63354, NM(235), SITE(94206))))), Value(1.3)}; invoke(t138690, NM(44), SITE(94207), t138691, uint32_t(4)); }); });
} }
(void)({ const Value t138696[] = {K_63352, ({ const Value t138697 = P14_63356; ({ const Value t138698[] = {Value(3.0)}; invoke(t138697, NM(83), SITE(94208), t138698, uint32_t(1)); }); }), ({ const Value t138699 = P14_63356; ({ const Value t138700[] = {Value(3.0)}; invoke(t138699, NM(241), SITE(94209), t138700, uint32_t(1)); }); }), Value((16.0 * num(get(T4_63354, NM(235), SITE(94210))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_63352, NM(171), SITE(94211)), NM(203), SITE(94212)))))}; call(G.glow_1890, undefined, t138696, uint32_t(6)); });
}
}
(void)({ const Value t138701 = P14_63356; ({ const Value t138702[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_63354, NM(48), SITE(94213)), Value(1.1)}; invoke(t138701, NM(246), SITE(94214), t138702, uint32_t(3)); }); });
(void)({ const Value t138703 = P14_63356; ({ const Value t138704[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t138705 = T4_63354; ({ const Value t138706[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t138705, NM(240), SITE(94215), t138706, uint32_t(1)); }); })}; invoke(t138703, NM(82), SITE(94216), t138704, uint32_t(5)); }); });
(void)({ const Value t138707[] = {K_63352, P14_63356, TX(7431), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1886, NM(332), SITE(94217))}; call(G.neonText_1892, undefined, t138707, uint32_t(7)); });
(void)({ const Value t138708[] = {K_63352, P14_63356, TX(7432), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1886, NM(896), SITE(94218))}; call(G.neonText_1892, undefined, t138708, uint32_t(7)); });
{ double e_63360 = 0.0;
for (; (e_63360 < 3.0); (e_63360 = (e_63360 + 1.0))) {
if (less(({ const Value t138710[] = {Value((10.0 + e_63360))}; call(r_63355, undefined, t138710, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t138711 = K_63352; ({ const Value t138712[] = {made(SHAPE(1624), {((e_63360 == 1.0) ? TX(7433) : TX(7434)), ({ Value t138713 = add(get(i_63353, NM(77), SITE(94219)), Value(34.0)); add(t138713, Value((e_63360 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7435), ({ Value t138715 = listed({TX(1963), TX(7436), TX(7437), TX(7438)}); element(t138715, double(i32((num(({ const Value t138714[] = {Value((20.0 + e_63360))}; call(r_63355, undefined, t138714, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_63353, NM(108), SITE(94220))) - 2.0)), Value(function(w10175, "", 1, {K_63352, i_63353}, 2))}; invoke(t138711, NM(1475), SITE(94221), t138712, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 63328
Value w10197(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63471 = c.fn->held_()[0]; const Value q2_63472 = c.fn->held_()[1]; const Value T4_63473 = c.fn->held_()[2];   
return ({ const Value t139014 = G.littles3_1934; ({ const Value t139015[] = {K_63471, q2_63472, T4_63473}; invoke(t139014, NM(2987), SITE(94451), t139015, uint32_t(3)); }); });
}
// locals 63399
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63537 = c[0]; Value q2_63538 = c[1]; Value T4_63539 = c[2]; 
bool talk3_63540 = less(({ const Value t139157 = T4_63539; ({ const Value t139158[] = {Value(1.0)}; invoke(t139157, NM(126), SITE(94566), t139158, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_63540) {
{
{ double j_63541 = 0.0;
for (; ({ double t139162 = j_63541; (t139162 < (2.0 + double(i32((num(({ const Value t139160 = T4_63539; ({ const Value t139161[] = {Value(2.0)}; invoke(t139160, NM(126), SITE(94567), t139161, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63541 = (j_63541 + 1.0))) {
(void)({ const Value t139163 = K_63537; ({ const Value t139164[] = {({ Value t139165 = get(q2_63538, NM(77), SITE(94568)); add(t139165, Value((j_63541 * 1.3))); }), get(q2_63538, NM(108), SITE(94569)), ({ Obj* t139166 = object(6); copyInto(t139166, ({ const Value t139167 = K_63537; ({ const Value t139168[] = {({ Value t139169 = get(q2_63538, NM(110), SITE(94570)); add(t139169, Value((j_63541 * 5.0))); })}; invoke(t139167, NM(353), SITE(94571), t139168, uint32_t(1)); }); })); t139166->put(NM(143), Value((less(({ const Value t139170 = T4_63539; ({ const Value t139171[] = {Value((10.0 + j_63541))}; invoke(t139170, NM(126), SITE(94572), t139171, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t139166->put(NM(144), ({ Value t139173 = G.HATS2_1927; element(t139173, Jmod(num(({ Value t139172 = get(q2_63538, NM(110), SITE(94573)); add(t139172, Value(j_63541)); })), 4.0)); })); t139166->put(NM(113), (((j_63541 == 1.0) && (std::sin((num(get(K_63537, NM(123), SITE(94574))) * 0.7)) > 0.7)) ? TX(959) : TX(61))); t139166->put(NM(57), ((j_63541 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t139166->put(NM(114), Value((truthy(j_63541) ? (-1.0) : 1.0))); Value{t139166}; })}; invoke(t139163, NM(125), SITE(94575), t139164, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t139174 = K_63537; ({ const Value t139175[] = {q2_63538, Value(26.0), Value(1.1), ({ const Value t139176[] = {K_63537, Value(Jmod(num(get(q2_63538, NM(110), SITE(94576))), 73.0))}; call(G.cowboy_1928, undefined, t139176, uint32_t(2)); }), (less(({ const Value t139177 = T4_63539; ({ const Value t139178[] = {Value(3.0)}; invoke(t139177, NM(126), SITE(94577), t139178, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t139182 = T4_63539; ({ const Value t139183[] = {Value(4.0)}; invoke(t139182, NM(126), SITE(94580), t139183, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t139179 = object(1); copyInto(t139179, ({ const Value t139180 = K_63537; ({ const Value t139181[] = {add(get(q2_63538, NM(110), SITE(94578)), Value(3.0))}; invoke(t139180, NM(353), SITE(94579), t139181, uint32_t(1)); }); })); Value{t139179}; }) : null)}; invoke(t139174, NM(1477), SITE(94581), t139175, uint32_t(6)); }); });
}
return undefined;
}
// dino 63497
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63620 = c[0]; Value q2_63621 = c[1]; Value T4_63622 = c[2]; 
Value P14_63623 = ({ const Value t139414[] = {K_63620, q2_63621, T4_63622}; call(G.straight_1926, undefined, t139414, uint32_t(3)); }); Value g_63624 = ({ const Value t139415 = T4_63622; ({ const Value t139416[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t139415, NM(161), SITE(94741), t139416, uint32_t(1)); }); }); Value d_63625 = ({ const Value t139417 = T4_63622; ({ const Value t139418[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t139417, NM(161), SITE(94742), t139418, uint32_t(1)); }); });
(void)({ const Value t139419 = T4_63622; ({ const Value t139420[] = {get(T4_63622, NM(7), SITE(94743)), get(T4_63622, NM(8), SITE(94744)), Value(5.0)}; invoke(t139419, NM(315), SITE(94745), t139420, uint32_t(3)); }); });
(void)({ const Value t139421 = P14_63623; ({ const Value t139422[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_63625}; invoke(t139421, NM(245), SITE(94746), t139422, uint32_t(2)); }); });
(void)({ const Value t139423 = P14_63623; ({ const Value t139424[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_63625}; invoke(t139423, NM(245), SITE(94747), t139424, uint32_t(2)); }); });
(void)({ const Value t139425 = P14_63623; ({ const Value t139426[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_63624}; invoke(t139425, NM(245), SITE(94748), t139426, uint32_t(2)); }); });
(void)({ const Value t139427 = P14_63623; ({ const Value t139428[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_63624}; invoke(t139427, NM(245), SITE(94749), t139428, uint32_t(2)); }); });
(void)({ const Value t139429 = P14_63623; ({ const Value t139430[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_63624}; invoke(t139429, NM(245), SITE(94750), t139430, uint32_t(2)); }); });
(void)({ const Value t139431 = P14_63623; ({ const Value t139432[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t139433 = K_63620; ({ const Value t139434[] = {G.BLACK8_1884, Value(0.9)}; invoke(t139433, NM(233), SITE(94751), t139434, uint32_t(2)); }); })}; invoke(t139431, NM(231), SITE(94752), t139432, uint32_t(4)); }); });
(void)({ const Value t139435 = P14_63623; ({ const Value t139436[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t139437 = K_63620; ({ const Value t139438[] = {G.BLACK8_1884, Value(0.4)}; invoke(t139437, NM(233), SITE(94753), t139438, uint32_t(2)); }); }), Value(0.9)}; invoke(t139435, NM(246), SITE(94754), t139436, uint32_t(3)); }); });
(void)({ const Value t139439 = P14_63623; ({ const Value t139440[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_63625}; invoke(t139439, NM(82), SITE(94755), t139440, uint32_t(5)); }); });
(void)({ const Value t139441 = P14_63623; ({ const Value t139442[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t139443 = T4_63622; ({ const Value t139444[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t139443, NM(161), SITE(94756), t139444, uint32_t(1)); }); })}; invoke(t139441, NM(82), SITE(94757), t139442, uint32_t(5)); }); });
(void)({ const Value t139445 = P14_63623; ({ const Value t139446[] = {TX(7503), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t139447 = K_63620; ({ const Value t139448[] = {G.BLACK8_1884, Value(0.8)}; invoke(t139447, NM(233), SITE(94758), t139448, uint32_t(2)); }); })}; invoke(t139445, NM(37), SITE(94759), t139446, uint32_t(5)); }); });
(void)({ const Value t139449 = K_63620; ({ const Value t139450[] = {add(get(q2_63621, NM(77), SITE(94760)), Value(7.6)), Value((num(get(q2_63621, NM(108), SITE(94761))) - 1.0)), ({ Obj* t139451 = object(3); copyInto(t139451, ({ const Value t139452 = K_63620; ({ const Value t139453[] = {get(q2_63621, NM(110), SITE(94762))}; invoke(t139452, NM(353), SITE(94763), t139453, uint32_t(1)); }); })); t139451->put(NM(113), TX(959)); t139451->put(NM(114), Value((-1.0))); Value{t139451}; })}; invoke(t139449, NM(125), SITE(94764), t139450, uint32_t(3)); }); });
return undefined;
}
// function 65739
Value w10382(const Call& c) { (void)c;     Value p_64245 = c[0]; 
return element(p_64245, 0.0);
}
// stripmall 66231
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value K_64576 = c[0]; Value i_64577 = c[1]; Value T4_64578 = c[2]; 
Value P14_64579 = ({ const Value t141357[] = {K_64576, T4_64578}; call(G.kit3_2039, undefined, t141357, uint32_t(2)); }); Value Q2_64580 = ({ const Value t141358[] = {K_64576, get(T4_64578, NM(83), SITE(95839)), get(T4_64578, NM(8), SITE(95840)), get(T4_64578, NM(235), SITE(95841)), get(T4_64578, NM(48), SITE(95842))}; call(G.pen4_1889, undefined, t141358, uint32_t(5)); }); Value W8_64581 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_64582 = listed({TX(7755), TX(7756), TX(7757), TX(1957), TX(7758), TX(7759), TX(7032), TX(7760), TX(7761), TX(7762)});
(void)({ const Value t141359 = P14_64579; ({ const Value t141360[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W8_64581}; invoke(t141359, NM(82), SITE(95843), t141360, uint32_t(5)); }); });
(void)({ const Value t141361 = P14_64579; ({ const Value t141362[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t141361, NM(245), SITE(95844), t141362, uint32_t(2)); }); });
(void)({ const Value t141363 = P14_64579; ({ const Value t141364[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W8_64581}; invoke(t141363, NM(245), SITE(95845), t141364, uint32_t(2)); }); });
{ double e_64583 = 0.0;
for (; (e_64583 < 6.0); (e_64583 = (e_64583 + 1.0))) {
{
double a2_64584 = ((-23.4) + (e_64583 * 8.0)); Value w_64585 = element(n3_64582, Jmod(num(({ Value t141366 = get(i_64577, NM(106), SITE(95846)); add(t141366, Value((e_64583 * 3.0))); })), 10.0));
(void)({ const Value t141367 = P14_64579; ({ const Value t141368[] = {Value(a2_64584), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t141369 = get(i_64577, NM(106), SITE(95847)); add(t141369, Value(e_64583)); }), made(SHAPE(432), {Value(0.85)})}; invoke(t141367, NM(254), SITE(95848), t141368, uint32_t(10)); }); });
(void)({ const Value t141370 = P14_64579; ({ const Value t141371[] = {Value((a2_64584 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t141370, NM(82), SITE(95849), t141371, uint32_t(5)); }); });
(void)({ const Value t141372[] = {K_64576, Q2_64580, w_64585, Value((a2_64584 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_64585, SITE(95850)))))), ({ Value t141374 = listed({get(G.NEON2_1886, NM(1097), SITE(95851)), get(G.NEON2_1886, NM(1537), SITE(95852)), get(G.NEON2_1886, NM(896), SITE(95853)), get(G.NEON2_1886, NM(808), SITE(95854)), get(G.NEON2_1886, NM(71), SITE(95855)), get(G.NEON2_1886, NM(332), SITE(95856))}); element(t141374, Jmod(num(({ double t141373 = e_64583; add(Value(t141373), get(i_64577, NM(106), SITE(95857))); })), 6.0)); })}; call(G.neonText_1892, undefined, t141372, uint32_t(7)); });
}
} }
(void)({ const Value t141375[] = {P14_64579, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1770, undefined, t141375, uint32_t(5)); });
(void)({ const Value t141376[] = {P14_64579, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1770, undefined, t141376, uint32_t(5)); });
(void)({ const Value t141377[] = {K_64576, i_64577, Value((num(get(i_64577, NM(108), SITE(95858))) - 1.0)), listed({listed({Value((-20.0)), TX(2056), ({ Value t141378 = G.PAINT_2049; element(t141378, Jmod(num(get(i_64577, NM(106), SITE(95859))), 7.0)); })}), listed({Value((-13.0)), TX(1959), ({ Value t141379 = G.PAINT_2049; element(t141379, Jmod(num(add(get(i_64577, NM(106), SITE(95860)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1284), ({ Value t141380 = G.PAINT_2049; element(t141380, Jmod(num(add(get(i_64577, NM(106), SITE(95861)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2057), ({ Value t141381 = G.PAINT_2049; element(t141381, Jmod(num(add(get(i_64577, NM(106), SITE(95862)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(946), TX(7763)})})}; call(G.cars2_2046, undefined, t141377, uint32_t(4)); });
(void)({ const Value t141382[] = {K_64576, i_64577, Value((num(get(i_64577, NM(108), SITE(95863))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(10.0), made(SHAPE(187), {Value((-1.0)), TX(321)})})})}; call(G.people3_2045, undefined, t141382, uint32_t(4)); });
return undefined;
}
// mudspires 66916
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64964 = c[0]; Value i_64965 = c[1]; Value T4_64966 = c[2]; 
Value P14_64967 = ({ const Value t142528[] = {K_64964, T4_64966}; call(G.kit3_2039, undefined, t142528, uint32_t(2)); }); Value s2_64968 = get(i_64965, NM(106), SITE(96555));
for (Walk t142529(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t142529.next();) { const Value t142530 = listOf(t142529.now()); Value a2_64969 = element(t142530, 0.0); Value h4_64970 = element(t142530, 1.0); Value w_64971 = element(t142530, 2.0); Value e_64972 = element(t142530, 3.0);
{
Value l_64973 = listed({listed({Value((num(a2_64969) - (num(w_64971) * 0.72))), Value((-2.0))})}); Value c2_64974 = get(K_64964, NM(128), SITE(96556)); double n3_64975 = 7.0; double q0_64976 = (((num(({ const Value t142531[] = {s2_64968, e_64972}; call(G.hash_224, undefined, t142531, uint32_t(2)); })) - 0.5) * 0.2) * num(w_64971));
{ double q2_64978 = 0.0;
for (; (q2_64978 <= n3_64975); (q2_64978 = (q2_64978 + 1.0))) {
(void)({ const Value t142533 = l_64973; ({ const Value t142534[] = {listed({Value(({ Value t142537 = add(a2_64969, Value(((q0_64976 * q2_64978) / n3_64975))); (num(t142537) - ({ double t142536 = (num(w_64971) * (0.62 - (0.55 * Jpow((q2_64978 / n3_64975), 1.25)))); (t142536 * (0.93 + (0.16 * num(({ const Value t142535[] = {s2_64968, e_64972, Value(q2_64978)}; call(G.hash_224, undefined, t142535, uint32_t(3)); }))))); })); })), Value((num(h4_64970) * (q2_64978 / n3_64975)))})}; invoke(t142533, NM(2), SITE(96557), t142534, uint32_t(1)); }); });
} }
{ double q2_64979 = n3_64975;
for (; (q2_64979 >= 0.0); (q2_64979 = (q2_64979 - 1.0))) {
(void)({ const Value t142539 = l_64973; ({ const Value t142540[] = {listed({({ Value t142543 = add(a2_64969, Value(((q0_64976 * q2_64979) / n3_64975))); add(t142543, Value(({ double t142542 = (num(w_64971) * (0.62 - (0.55 * Jpow((q2_64979 / n3_64975), 1.25)))); (t142542 * (0.93 + (0.16 * num(({ const Value t142541[] = {s2_64968, e_64972, Value((q2_64979 + 20.0))}; call(G.hash_224, undefined, t142541, uint32_t(3)); }))))); }))); }), Value(({ double t142545 = (num(h4_64970) * (q2_64979 / n3_64975)); (t142545 * (0.97 + (0.05 * num(({ const Value t142544[] = {s2_64968, Value(q2_64979)}; call(G.hash_224, undefined, t142544, uint32_t(2)); }))))); }))})}; invoke(t142539, NM(2), SITE(96558), t142540, uint32_t(1)); }); });
} }
(void)({ const Value t142546 = l_64973; ({ const Value t142547[] = {listed({add(a2_64969, Value((num(w_64971) * 0.72))), Value((-2.0))})}; invoke(t142546, NM(2), SITE(96559), t142547, uint32_t(1)); }); });
(void)({ const Value t142548 = P14_64967; ({ const Value t142549[] = {l_64973, ({ const Value t142550 = K_64964; ({ const Value t142551[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t142550, NM(281), SITE(96560), t142551, uint32_t(2)); }); })}; invoke(t142548, NM(245), SITE(96561), t142549, uint32_t(2)); }); });
(void)({ const Value t142552 = c2_64974; invoke(t142552, NM(31), SITE(96562), nullptr, uint32_t(0)); });
(void)({ const Value t142553 = P14_64967; ({ const Value t142554[] = {l_64973}; invoke(t142553, NM(244), SITE(96563), t142554, uint32_t(1)); }); });
(void)({ const Value t142555 = c2_64974; invoke(t142555, NM(290), SITE(96564), nullptr, uint32_t(0)); });
{ double q2_64980 = 0.0;
for (; (q2_64980 < 5.0); (q2_64980 = (q2_64980 + 1.0))) {
{
double y_64981 = (num(h4_64970) * ({ double t142558 = (q2_64980 * 0.19); (t142558 + (0.07 * num(({ const Value t142557[] = {s2_64968, Value(q2_64980)}; call(G.hash_224, undefined, t142557, uint32_t(2)); })))); })); double y2_64982 = (y_64981 + (num(h4_64970) * (0.04 + (0.07 * num(({ const Value t142559[] = {s2_64968, e_64972, Value((q2_64980 + 40.0))}; call(G.hash_224, undefined, t142559, uint32_t(3)); }))))));
(void)({ const Value t142560 = P14_64967; ({ const Value t142561[] = {listed({listed({Value((num(a2_64969) - num(w_64971))), Value(y_64981)}), listed({Value((num(a2_64969) - (num(w_64971) * 0.2))), Value((y_64981 + 0.3))}), listed({add(a2_64969, Value((num(w_64971) * 0.3))), Value((y_64981 - 0.2))}), listed({add(a2_64969, w_64971), Value((y_64981 + 0.2))}), listed({add(a2_64969, w_64971), Value(y2_64982)}), listed({a2_64969, Value((y2_64982 + 0.4))}), listed({Value((num(a2_64969) - num(w_64971))), Value(y2_64982)})}), ({ const Value t142562 = K_64964; ({ const Value t142563[] = {({ const Value t142564 = get(K_64964, NM(171), SITE(96565)); ({ const Value t142565[] = {({ Value t142566 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t142566, double(i32(num(add(Value(q2_64980), e_64972))) & i32(3.0))); })}; invoke(t142564, NM(267), SITE(96566), t142565, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_64964, NM(171), SITE(96567)), NM(263), SITE(96568)))))))}; invoke(t142562, NM(233), SITE(96569), t142563, uint32_t(2)); }); }), Value(false)}; invoke(t142560, NM(245), SITE(96570), t142561, uint32_t(3)); }); });
}
} }
(void)({ const Value t142567 = P14_64967; ({ const Value t142568[] = {listed({listed({add(add(a2_64969, Value((num(w_64971) * 0.06))), Value(q0_64976)), Value((num(h4_64970) * 1.1))}), listed({add(a2_64969, w_64971), Value((num(h4_64970) * 1.1))}), listed({add(a2_64969, w_64971), Value((-2.0))}), listed({add(a2_64969, Value((num(w_64971) * 0.16))), Value((-2.0))}), listed({add(a2_64969, Value((num(w_64971) * 0.22))), Value((num(h4_64970) * 0.3))})}), Value(0.15)}; invoke(t142567, NM(250), SITE(96571), t142568, uint32_t(2)); }); });
(void)({ const Value t142569 = c2_64974; invoke(t142569, NM(38), SITE(96572), nullptr, uint32_t(0)); });
Value p_64977 = Value(array());
{ double q2_64983 = 0.0;
for (; (q2_64983 < 6.0); (q2_64983 = (q2_64983 + 1.0))) {
{
double u_64984 = ({ double t142572 = ((q2_64983 - 2.5) / 3.0); (t142572 + (0.2 * (num(({ const Value t142571[] = {s2_64968, e_64972, Value((q2_64983 + 60.0))}; call(G.hash_224, undefined, t142571, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t142573 = p_64977; ({ const Value t142574[] = {listed({listed({({ Value t142575 = add(a2_64969, Value(q0_64976)); add(t142575, Value(((u_64984 * num(w_64971)) * 0.06))); }), Value((num(h4_64970) * 0.88))}), listed({({ Value t142576 = add(a2_64969, Value((q0_64976 * 0.5))); add(t142576, Value(((u_64984 * num(w_64971)) * 0.32))); }), Value((num(h4_64970) * 0.44))}), listed({add(a2_64969, Value(((u_64984 * num(w_64971)) * 0.55))), Value(0.0)})})}; invoke(t142573, NM(2), SITE(96573), t142574, uint32_t(1)); }); });
}
} }
(void)({ const Value t142577 = P14_64967; ({ const Value t142578[] = {p_64977, ({ const Value t142579 = K_64964; ({ const Value t142580[] = {get(get(K_64964, NM(171), SITE(96574)), NM(78), SITE(96575)), Value(0.24)}; invoke(t142579, NM(233), SITE(96576), t142580, uint32_t(2)); }); }), Value(0.8)}; invoke(t142577, NM(246), SITE(96577), t142578, uint32_t(3)); }); });
if ((equal(e_64972, Value(2.0)) || equal(e_64972, Value(1.0)))) {
(void)({ const Value t142581[] = {K_64964, P14_64967, add(a2_64969, Value(q0_64976)), Value((num(h4_64970) - 0.5)), Value((num(w_64971) * 0.16)), Value((num(h4_64970) * 0.1)), add(s2_64968, e_64972), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2050, undefined, t142581, uint32_t(8)); });
}
}
}
return undefined;
}
// function 67235
Value w10536(const Call& c) { (void)c;     Value v_65201 = c[0]; 
return Value((num(v_65201) * 0.5));
}
// oldwreck 67829
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65557 = c[0]; Value q2_65558 = c[1]; Value T4_65559 = c[2]; 
if (!truthy(({ const Value t144003[] = {K_65557, q2_65558}; call(G.byWater_2060, undefined, t144003, uint32_t(2)); }))) {
return undefined;
}
Value P14_65560 = f126(K_65557, T4_65559, undefined);
(void)({ const Value t144004 = P14_65560; ({ const Value t144005[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t144004, NM(245), SITE(97505), t144005, uint32_t(2)); }); });
(void)({ const Value t144006 = P14_65560; ({ const Value t144007[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t144006, NM(245), SITE(97506), t144007, uint32_t(2)); }); });
(void)({ const Value t144008 = P14_65560; ({ const Value t144009[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t144008, NM(245), SITE(97507), t144009, uint32_t(3)); }); });
(void)({ const Value t144010 = P14_65560; ({ const Value t144011[] = {({ const Value t144012 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t144013[] = {Value(function(w10601, "", 1, {}, 2))}; invoke(t144012, NM(16), SITE(97508), t144013, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t144010, NM(246), SITE(97509), t144011, uint32_t(3)); }); });
(void)({ const Value t144014 = P14_65560; ({ const Value t144015[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t144014, NM(245), SITE(97510), t144015, uint32_t(3)); }); });
if (truthy(({ const Value t144019 = ({ const Value t144016[] = {K_65557}; call(G.out5_2062, undefined, t144016, uint32_t(1)); }); !truthy(t144019) ? t144019 : Value(less(({ const Value t144017 = T4_65559; ({ const Value t144018[] = {Value(1.0)}; invoke(t144017, NM(126), SITE(97511), t144018, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t144020[] = {K_65557, q2_65558, Value((-6.4)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t144020, uint32_t(4)); });
}
return undefined;
}
// hardhats 68091
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value K_65724 = c[0]; Value q2_65725 = c[1]; Value T4_65726 = c[2]; 
(void)({ const Value t144394[] = {K_65724, q2_65725, Value((-4.4)), TX(1284), Value(5.6), TX(2097)}; call(G.lying2_2070, undefined, t144394, uint32_t(6)); });
{ double e_65727 = 0.0;
for (; (e_65727 < 4.0); (e_65727 = (e_65727 + 1.0))) {
(void)({ const Value t144396[] = {K_65724, q2_65725, Value((0.4 + (e_65727 * 1.1))), made(SHAPE(1696), {Value((truthy(double(i32(e_65727) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t144397 = listed({TX(7862), TX(7770), TX(7859), TX(7862)}); element(t144397, e_65727); }), ({ Value t144398 = listed({TX(7859), TX(7860)}); element(t144398, double(i32(e_65727) & i32(1.0))); }), ((e_65727 == 1.0) ? TX(623) : ({ 0.0; undefined; })), ((e_65727 == 3.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65727)}; call(G.one4_2065, undefined, t144396, uint32_t(5)); });
} }
return undefined;
}
// function 68885
Value w10712(const Call& c) { (void)c;   const Value K_66233 = c.fn->held_()[0]; const Value i_66234 = c.fn->held_()[1];  Value X_66245 = c[0]; 
return Value((num(({ const Value t145822 = get(K_66233, NM(78), SITE(98610)); ({ const Value t145823[] = {X_66245, get(i_66234, NM(108), SITE(98611))}; invoke(t145822, NM(53), SITE(98612), t145823, uint32_t(2)); }); })) - 2.4));
}
// h4 69803
Value f10768(double n4_66532, Value s2_66527) { Globals& G = *now_; 
return ({ const Value t146338[] = {s2_66527, Value(n4_66532)}; call(G.hash_224, undefined, t146338, uint32_t(2)); });
}
// kudus 70365
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value K_66901 = c[0]; Value q2_66902 = c[1]; Value T4_66903 = c[2]; 
(void)({ Value t146857 = ({ const Value t146856[] = {T4_66903, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146856, uint32_t(4)); }); f2607(K_66901, q2_66902, T4_66903, TX(7948), t146857, 14.0, made(SHAPE(1728), {Value(function(w10868, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// meerkats 70406
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value K_66940 = c[0]; Value q2_66941 = c[1]; Value T4_66942 = c[2]; 
Value P14_66943 = ({ const Value t146916[] = {K_66940, q2_66941, T4_66942}; call(G.straight2_2158, undefined, t146916, uint32_t(3)); }); Value n3_66944 = ({ const Value t146917[] = {T4_66942, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t146917, uint32_t(4)); });
(void)({ const Value t146918 = P14_66943; ({ const Value t146919[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t146920 = T4_66942; ({ const Value t146921[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t146920, NM(161), SITE(99157), t146921, uint32_t(1)); }); })}; invoke(t146918, NM(245), SITE(99158), t146919, uint32_t(2)); }); });
{ double j_66945 = 0.0;
for (; less(Value(j_66945), n3_66944, 0); (j_66945 = (j_66945 + 1.0))) {
(void)({ const Value t146923 = K_66940; ({ const Value t146924[] = {TX(884), Value(({ double t146928 = ({ double t146925 = (num(get(q2_66941, NM(77), SITE(99159))) - 1.2); (t146925 + ((j_66945 * 2.6) / num(n3_66944))); }); (t146928 + (0.2 * num(({ const Value t146926 = T4_66942; ({ const Value t146927[] = {Value((20.0 + j_66945))}; invoke(t146926, NM(126), SITE(99160), t146927, uint32_t(1)); }); })))); })), get(q2_66941, NM(108), SITE(99161)), made(SHAPE(1735), {Value(((std::sin(({ double t146929 = (num(get(K_66940, NM(123), SITE(99162))) * 0.7); (t146929 + (j_66945 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t146930 = P14_66943; ({ const Value t146931[] = {Value((0.12 + (0.1 * double(i32(j_66945) & i32(1.0)))))}; invoke(t146930, NM(241), SITE(99163), t146931, uint32_t(1)); }); }), Value(1.15)})}; invoke(t146923, NM(946), SITE(99164), t146924, uint32_t(4)); }); });
} }
return undefined;
}
// crocs 70415
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66950 = c[0]; Value q2_66951 = c[1]; Value T4_66952 = c[2]; 
Value lv_66953 = ({ const Value t146945 = ({ Value t146938; t146938 = ({ const Value t146940 = get(({ Value t146939 = get(K_66950, NM(372), SITE(99171)); element(t146939, get(K_66950, NM(373), SITE(99172))); }), NM(421), SITE(99173)); if (t146940.none()) goto L146937; get(t146940, NM(422), SITE(99174)); }); L146937: t146938; }); !t146945.none() ? t146945 : ({ Value t146942; t146942 = ({ const Value t146944 = get(({ Value t146943 = get(K_66950, NM(372), SITE(99175)); element(t146943, get(K_66950, NM(375), SITE(99176))); }), NM(421), SITE(99177)); if (t146944.none()) goto L146941; get(t146944, NM(422), SITE(99178)); }); L146941: t146942; }); });
if (equal(lv_66953, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_66954 = ({ const Value t146946[] = {T4_66952, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146946, uint32_t(4)); }); Value y_66955 = ({ const Value t146947 = K_66950; ({ const Value t146948[] = {lv_66953, get(q2_66951, NM(108), SITE(99179))}; invoke(t146947, NM(297), SITE(99180), t146948, uint32_t(2)); }); }); double m3_66956 = ({ Value t146950 = get(K_66950, NM(181), SITE(99181)); (num(t146950) / num(({ Value t146949 = get(q2_66951, NM(108), SITE(99182)); add(t146949, get(K_66950, NM(285), SITE(99183))); }))); }); Value P14_66957 = ({ const Value t146951[] = {K_66950, ({ const Value t146952 = K_66950; ({ const Value t146953[] = {get(q2_66951, NM(77), SITE(99184)), get(q2_66951, NM(108), SITE(99185))}; invoke(t146952, NM(296), SITE(99186), t146953, uint32_t(2)); }); }), y_66955, Value(m3_66956), get(T4_66952, NM(239), SITE(99187))}; call(G.pen4_1889, undefined, t146951, uint32_t(5)); }); double L3_66958 = (5.0 + (5.5 * num(n3_66954)));
(void)({ const Value t146954 = P14_66957; ({ const Value t146955[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_66958 * 0.4)), Value(0.34)}), listed({Value((L3_66958 * 0.8)), Value(0.16)}), listed({Value(L3_66958), Value((-0.1))})}), ({ const Value t146956 = T4_66952; ({ const Value t146957[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t146956, NM(161), SITE(99188), t146957, uint32_t(1)); }); })}; invoke(t146954, NM(245), SITE(99189), t146955, uint32_t(2)); }); });
{ double j_66959 = 0.0;
for (; less(Value(j_66959), n3_66954, 0); (j_66959 = (j_66959 + 1.0))) {
(void)({ const Value t146959 = K_66950; ({ const Value t146960[] = {TX(7956), ({ Value t146961 = add(get(q2_66951, NM(77), SITE(99190)), Value(0.4)); add(t146961, Value((j_66959 * 5.5))); }), get(q2_66951, NM(108), SITE(99191)), made(SHAPE(1736), {Value((less(({ const Value t146962 = T4_66952; ({ const Value t146963[] = {Value((8.0 + j_66959))}; invoke(t146962, NM(126), SITE(99192), t146963, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_66955) - (0.28 * m3_66956)))})}; invoke(t146959, NM(946), SITE(99193), t146960, uint32_t(4)); }); });
} }
return undefined;
}
// function 71186
Value w10981(const Call& c) { (void)c;   const Value K_67479 = c.fn->held_()[0]; const Value i_67480 = c.fn->held_()[1];   
{ double j_67487 = 0.0;
for (; (j_67487 < 5.0); (j_67487 = (j_67487 + 1.0))) {
(void)({ const Value t148645 = K_67479; ({ const Value t148646[] = {({ Value t148647 = add(get(i_67480, NM(77), SITE(100285)), Value(10.0)); add(t148647, Value((j_67487 * 1.3))); }), Value((num(get(i_67480, NM(108), SITE(100286))) - 1.0)), ({ Obj* t148648 = object(4); copyInto(t148648, ({ const Value t148649 = K_67479; ({ const Value t148650[] = {Value(Jmod(num(({ Value t148651 = get(i_67480, NM(106), SITE(100287)); add(t148651, Value(j_67487)); })), 67.0))}; invoke(t148649, NM(353), SITE(100288), t148650, uint32_t(1)); }); })); t148648->put(NM(130), ({ Value t148652 = listed({TX(7841), TX(7999), TX(7841), TX(8000), TX(713)}); element(t148652, j_67487); })); t148648->put(NM(135), Value(((j_67487 == 2.0) ? 0.7 : 1.0))); t148648->put(NM(114), Value((truthy(double(i32(j_67487) & i32(1.0))) ? (-1.0) : 1.0))); Value{t148648}; })}; invoke(t148645, NM(125), SITE(100289), t148646, uint32_t(3)); }); });
} }
return undefined;
}
// function 71245
Value w10988(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67526 = c.fn->held_()[0]; const Value K_67525 = c.fn->held_()[1]; const Value y_67528 = c.fn->held_()[2]; const Value T4_67527 = c.fn->held_()[3]; const Value P14_67529 = c.fn->held_()[4];   
{ double j_67532 = 0.0;
for (; (j_67532 < 4.0); (j_67532 = (j_67532 + 1.0))) {
{
Value X_67533 = ({ Value t148784 = get(i_67526, NM(77), SITE(100399)); add(t148784, ({ Value t148783 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t148783, j_67532); })); }); Value k_67534 = ((j_67532 == 1.0) ? TX(1151) : TX(1041));
(void)({ const Value t148785 = K_67525; ({ const Value t148786[] = {k_67534, X_67533, get(i_67526, NM(108), SITE(100400)), made(SHAPE(1756), {Value((truthy(double(i32(j_67532) & i32(1.0))) ? (-1.0) : 1.0)), add(y_67528, Value(({ double t148787 = (equal(k_67534, TX(1041)) ? 0.7 : 0.3); (t148787 * num(get(T4_67527, NM(235), SITE(100401)))); }))), ({ Value t148788 = get(K_67525, NM(123), SITE(100402)); add(t148788, Value(j_67532)); }), Value(((j_67532 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t148785, NM(946), SITE(100403), t148786, uint32_t(4)); }); });
(void)({ const Value t148789[] = {K_67525, ({ const Value t148790 = K_67525; ({ const Value t148791[] = {X_67533, get(i_67526, NM(108), SITE(100404))}; invoke(t148790, NM(296), SITE(100405), t148791, uint32_t(2)); }); }), add(y_67528, Value(2.0)), Value((3.0 * num(get(T4_67527, NM(235), SITE(100406))))), Value(2.0)}; call(G.ripple_2185, undefined, t148789, uint32_t(5)); });
}
} }
double s2_67531 = Jmod((num(get(K_67525, NM(123), SITE(100407))) * 0.3), 3.0);
if ((s2_67531 < 1.0)) {
{
(void)({ Value t148795 = get(K_67525, NM(128), SITE(100409)); ({ const Value t148794 = ({ const Value t148792 = K_67525; ({ const Value t148793[] = {G.WHITE10_2146, Value((0.5 * (1.0 - s2_67531)))}; invoke(t148792, NM(233), SITE(100408), t148793, uint32_t(2)); }); }); set(t148795, NM(25), t148794, SITE(100410)); t148794; }); });
{ double e_67535 = 0.0;
for (; (e_67535 < 12.0); (e_67535 = (e_67535 + 1.0))) {
{
(void)({ const Value t148797 = get(K_67525, NM(128), SITE(100411)); invoke(t148797, NM(159), SITE(100412), nullptr, uint32_t(0)); });
(void)({ const Value t148798 = get(K_67525, NM(128), SITE(100413)); ({ const Value t148799[] = {({ const Value t148800 = P14_67529; ({ const Value t148801[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t148802[] = {get(i_67526, NM(106), SITE(100414)), Value((40.0 + e_67535))}; call(G.hash_224, undefined, t148802, uint32_t(2)); })))) * s2_67531)))}; invoke(t148800, NM(83), SITE(100415), t148801, uint32_t(1)); }); }), ({ const Value t148803 = P14_67529; ({ const Value t148804[] = {Value((((0.9 + (5.0 * s2_67531)) - ((4.6 * s2_67531) * s2_67531)) + (0.9 * num(({ const Value t148805[] = {get(i_67526, NM(106), SITE(100416)), Value((60.0 + e_67535))}; call(G.hash_224, undefined, t148805, uint32_t(2)); })))))}; invoke(t148803, NM(241), SITE(100417), t148804, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_67527, NM(235), SITE(100418)))) + 0.4)), Value(0.0), Value(G.TAU37_2145)}; invoke(t148798, NM(175), SITE(100419), t148799, uint32_t(5)); }); });
(void)({ const Value t148806 = get(K_67525, NM(128), SITE(100420)); invoke(t148806, NM(161), SITE(100421), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t148816 = get(K_67525, NM(128), SITE(100431)); ({ const Value t148815 = ({ const Value t148807 = K_67525; ({ const Value t148808[] = {({ const Value t148809 = K_67525; ({ const Value t148810[] = {({ const Value t148811 = K_67525; ({ const Value t148812[] = {get(get(K_67525, NM(171), SITE(100422)), NM(13), SITE(100423)), get(get(K_67525, NM(171), SITE(100424)), NM(274), SITE(100425)), Value(0.6)}; invoke(t148811, NM(234), SITE(100426), t148812, uint32_t(3)); }); }), ({ const Value t148813 = get(K_67525, NM(171), SITE(100427)); ({ const Value t148814[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t148813, NM(267), SITE(100428), t148814, uint32_t(1)); }); }), Value(0.5)}; invoke(t148809, NM(234), SITE(100429), t148810, uint32_t(3)); }); })}; invoke(t148807, NM(233), SITE(100430), t148808, uint32_t(1)); }); }); set(t148816, NM(25), t148815, SITE(100432)); t148815; }); });
(void)({ const Value t148817 = get(K_67525, NM(128), SITE(100433)); invoke(t148817, NM(159), SITE(100434), nullptr, uint32_t(0)); });
(void)({ const Value t148818 = get(K_67525, NM(128), SITE(100435)); ({ const Value t148819[] = {({ const Value t148820 = P14_67529; ({ const Value t148821[] = {Value(0.0)}; invoke(t148820, NM(83), SITE(100436), t148821, uint32_t(1)); }); }), add(y_67528, Value((0.5 * num(get(T4_67527, NM(235), SITE(100437)))))), Value((17.0 * num(get(T4_67527, NM(235), SITE(100438))))), Value((0.75 * num(get(T4_67527, NM(235), SITE(100439))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t148818, NM(160), SITE(100440), t148819, uint32_t(7)); }); });
(void)({ const Value t148822 = get(K_67525, NM(128), SITE(100441)); invoke(t148822, NM(161), SITE(100442), nullptr, uint32_t(0)); });
return undefined;
}
// function 72441
Value w11094(const Call& c) { (void)c;   const Value P14_68003 = c.fn->held_()[0]; const Value mat5_68004 = c.fn->held_()[1]; const Value S37_68002 = c.fn->held_()[2];   
{ double k_68006 = 0.0;
for (; (k_68006 < 2.0); (k_68006 = (k_68006 + 1.0))) {
{ double e_68007 = 0.0;
for (; (e_68007 < 9.0); (e_68007 = (e_68007 + 1.0))) {
{
double x_68008 = ({ double t150233 = ((-1.75) + (e_68007 * 0.43)); (t150233 + (k_68006 * 0.06)); }); double y_68009 = (0.08 + (k_68006 * 0.22));
(void)({ const Value t150234 = P14_68003; ({ const Value t150235[] = {listed({listed({Value((x_68008 - 0.15)), Value(y_68009)}), listed({Value((x_68008 - 0.15)), Value((y_68009 + 0.13))}), listed({Value(x_68008), Value((y_68009 + 0.1))}), listed({Value((x_68008 + 0.16)), Value((y_68009 + 0.05))}), listed({Value((x_68008 + 0.16)), Value(y_68009)})}), ({ const Value t150236[] = {({ Value t150239 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t150239, Jmod(double(i32(num(({ double t150238 = ({ double t150237 = (e_68007 * 2.0); (t150237 + k_68006); }); add(Value(t150238), get(S37_68002, NM(110), SITE(101348))); }))) & i32(31.0)), 5.0)); })}; call(mat5_68004, undefined, t150236, uint32_t(1)); }), Value(false)}; invoke(t150234, NM(245), SITE(101349), t150235, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// karaoke 74336
Value w11231(const Call& c) { Globals& G = *now_; (void)c;     Value K_68842 = c[0]; Value i_68843 = c[1]; Value T4_68844 = c[2]; 
const Value t152501 = T4_68844; needObject(t152501); Value r_68845 = get(t152501, NM(126), SITE(102730)); Value P14_68846 = ({ const Value t152502[] = {K_68842, i_68843, T4_68844, Value(12.0)}; call(G.street2_2287, undefined, t152502, uint32_t(4)); }); Value mat5_68847 = ({ const Value t152503[] = {K_68842}; call(G.near6_2235, undefined, t152503, uint32_t(1)); }); const Value t152504 = K_68842; needObject(t152504); Value c2_68848 = get(t152504, NM(128), SITE(102731)); Value L3_68849 = get(t152504, NM(171), SITE(102732)); double a0_68850 = (num(get(K_68842, NM(123), SITE(102733))) * 1.4);
(void)({ const double t152505 = 0.9; set(c2_68848, NM(162), Value(t152505), SITE(102734)); t152505; });
(void)({ const Value t152506 = P14_68846; ({ const Value t152507[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t152508[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_68847, undefined, t152508, uint32_t(1)); })}; invoke(t152506, NM(82), SITE(102735), t152507, uint32_t(5)); }); });
{ double y_68851 = 0.0;
for (; (y_68851 < 4.0); (y_68851 = (y_68851 + 1.0))) {
{ double e_68852 = 0.0;
for (; (e_68852 < 5.0); (e_68852 = (e_68852 + 1.0))) {
{
Value q2_68853 = ({ Value t152513 = G.NEON3_2233; element(t152513, ({ Value t152512 = G.COLS3_2234; element(t152512, Jmod((({ double t152511 = e_68852; (t152511 + y_68851); }) + std::floor(a0_68850)), 7.0)); })); });
(void)({ const Value t152514 = P14_68846; ({ const Value t152515[] = {Value(((-6.2) + (e_68852 * 2.6))), Value((3.8 + (y_68851 * 2.7))), Value(2.0), Value(1.8), ({ const Value t152516 = K_68842; ({ const Value t152517[] = {({ const Value t152518 = K_68842; ({ const Value t152519[] = {({ const Value t152520 = L3_68849; ({ const Value t152521[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t152520, NM(267), SITE(102736), t152521, uint32_t(1)); }); }), q2_68853, Value(({ double t152524 = (0.35 + (0.5 * num(({ const Value t152522[] = {Value(e_68852), Value(y_68851), Value(std::floor(a0_68850))}; call(G.hash_224, undefined, t152522, uint32_t(3)); })))); (t152524 * num(({ const Value t152523[] = {get(L3_68849, NM(203), SITE(102737)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t152523, uint32_t(3)); }))); }))}; invoke(t152518, NM(234), SITE(102738), t152519, uint32_t(3)); }); })}; invoke(t152516, NM(233), SITE(102739), t152517, uint32_t(1)); }); }), Value(false)}; invoke(t152514, NM(82), SITE(102740), t152515, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t152525 = P14_68846; ({ const Value t152526[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t152527 = K_68842; ({ const Value t152528[] = {({ const Value t152529 = K_68842; ({ const Value t152530[] = {({ const Value t152531 = L3_68849; ({ const Value t152532[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t152531, NM(267), SITE(102741), t152532, uint32_t(1)); }); }), get(G.NEON3_2233, NM(808), SITE(102742)), Value((0.5 * num(get(L3_68849, NM(203), SITE(102743)))))}; invoke(t152529, NM(234), SITE(102744), t152530, uint32_t(3)); }); })}; invoke(t152527, NM(233), SITE(102745), t152528, uint32_t(1)); }); })}; invoke(t152525, NM(82), SITE(102746), t152526, uint32_t(5)); }); });
(void)({ const Value t152533 = P14_68846; ({ const Value t152534[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t152535[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_68847, undefined, t152535, uint32_t(1)); }), Value(0.9)}; invoke(t152533, NM(246), SITE(102747), t152534, uint32_t(3)); }); });
for (Walk t152536(listed({Value((-1.0)), Value(1.0)})); t152536.next();) { Value d_68854 = t152536.now();
(void)({ const Value t152537 = P14_68846; ({ const Value t152538[] = {Value(((num(d_68854) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t152539 = K_68842; ({ const Value t152540[] = {({ const Value t152541 = K_68842; ({ const Value t152542[] = {({ const Value t152543 = L3_68849; ({ const Value t152544[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t152543, NM(267), SITE(102748), t152544, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(L3_68849, NM(203), SITE(102749)))))}; invoke(t152541, NM(234), SITE(102750), t152542, uint32_t(3)); }); })}; invoke(t152539, NM(233), SITE(102751), t152540, uint32_t(1)); }); })}; invoke(t152537, NM(82), SITE(102752), t152538, uint32_t(5)); }); });
}
(void)({ const Value t152545 = P14_68846; ({ const Value t152546[] = {({ const Value t152547 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t152548[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t152547, NM(16), SITE(102753), t152548, uint32_t(1)); }); }), ({ const Value t152549[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_68847, undefined, t152549, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_68844, NM(235), SITE(102754))))))}; invoke(t152545, NM(246), SITE(102755), t152546, uint32_t(3)); }); });
(void)({ const Value t152550[] = {K_68842, P14_68846, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2233, NM(3022), SITE(102756)), Value(1.6)}; call(G.tube4_2240, undefined, t152550, uint32_t(5)); });
(void)({ const Value t152551[] = {K_68842, P14_68846, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2233, NM(1537), SITE(102757)), Value(1.4)}; call(G.tube4_2240, undefined, t152551, uint32_t(5)); });
(void)({ const Value t152552 = P14_68846; ({ const Value t152553[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t152554[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_68847, undefined, t152554, uint32_t(1)); })}; invoke(t152552, NM(82), SITE(102758), t152553, uint32_t(5)); }); });
(void)({ const Value t152555[] = {K_68842, P14_68846, TX(8038), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2233, NM(808), SITE(102759)), Value(1.0)}; call(G.neonText2_2241, undefined, t152555, uint32_t(8)); });
(void)({ const Value t152556[] = {K_68842, ({ const Value t152557 = P14_68846; ({ const Value t152558[] = {Value(0.0)}; invoke(t152557, NM(83), SITE(102760), t152558, uint32_t(1)); }); }), ({ const Value t152559 = P14_68846; ({ const Value t152560[] = {Value(9.0)}; invoke(t152559, NM(241), SITE(102761), t152560, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68844, NM(235), SITE(102762))))), get(G.NEON3_2233, NM(3022), SITE(102763)), Value((0.3 * num(get(L3_68849, NM(203), SITE(102764)))))}; call(G.glow2_2239, undefined, t152556, uint32_t(6)); });
{ double e_68856 = 0.0;
for (; (e_68856 < 6.0); (e_68856 = (e_68856 + 1.0))) {
(void)({ const Value t152562 = K_68842; ({ const Value t152563[] = {made(SHAPE(1771), {TX(1160), Value(({ double t152565 = ({ double t152564 = (num(get(i_68843, NM(77), SITE(102765))) - 9.0); (t152564 + (e_68856 * 1.1)); }); (t152565 - ((e_68856 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t152566 = listed({TX(7979), TX(7983), TX(8039), TX(8040), TX(8041), TX(8042)}); element(t152566, e_68856); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_68843, NM(108), SITE(102766))) - 2.0)), (truthy(get(({ const Value t152567 = get(K_68842, NM(119), SITE(102769)); ({ const Value t152568[] = {get(i_68843, NM(77), SITE(102770)), Value(12.0)}; invoke(t152567, NM(53), SITE(102771), t152568, uint32_t(2)); }); }), NM(99), SITE(102772))) ? get(get(K_68842, NM(119), SITE(102767)), NM(40), SITE(102768)) : Value(function(w11233, "", 1, {K_68842, i_68843}, 2)))}; invoke(t152562, NM(1475), SITE(102773), t152563, uint32_t(3)); }); });
} }
(void)({ r_68845; undefined; });
return undefined;
}
// rainbow 76370
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_69763 = c[0]; Value i_69764 = c[1]; Value T4_69765 = c[2]; 
const Value t155169 = T4_69765; needObject(t155169); Value r_69766 = get(t155169, NM(126), SITE(104460)); Value P14_69767 = ({ const Value t155170[] = {K_69763, T4_69765, Value((less(({ const Value t155171[] = {Value(1.0)}; call(r_69766, undefined, t155171, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t155170, uint32_t(4)); }); const Value t155172 = K_69763; needObject(t155172); Value L3_69768 = get(t155172, NM(171), SITE(104461)); double rows3_69769 = 6.0; Value PAL_69770 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69771 = Value(array());
(void)({ const Value t155173 = P14_69767; ({ const Value t155174[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155175 = T4_69765; ({ const Value t155176[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t155175, NM(240), SITE(104462), t155176, uint32_t(1)); }); })}; invoke(t155173, NM(481), SITE(104463), t155174, uint32_t(2)); }); });
{ Box* y_69772 = box(Value((rows3_69769 - 1.0)));
for (bool t155177 = false;; t155177 = true) { if (t155177) { y_69772 = box(y_69772->v); (y_69772->v = Value((num(y_69772->v) - 1.0)));
 } if (!less(y_69772->v, Value(0.0), 3)) break;
{
double w_69773 = (38.0 - (num(y_69772->v) * 4.6));
{ Box* a2_69774 = box(Value(((-w_69773) + (2.0 * num(({ const Value t155181[] = {add(y_69772->v, Value(2.0))}; call(r_69766, undefined, t155181, uint32_t(1)); }))))));
for (bool t155180 = false;; t155180 = true) { if (t155180) { a2_69774 = box(a2_69774->v); (void)(a2_69774->v = ({ Value t155179 = a2_69774->v; add(t155179, Value((5.4 + (1.8 * num(({ const Value t155178[] = {get(i_69764, NM(106), SITE(104464)), y_69772->v, Value(double(i32(num(a2_69774->v)) | i32(0.0)))}; call(G.hash_224, undefined, t155178, uint32_t(3)); })))))); }));
 } if (!less(a2_69774->v, Value((w_69773 - 4.0)), 0)) break;
{
double b_69776 = (({ double t155182 = (num(y_69772->v) * 4.1); (t155182 + (0.8 * num(f11352(1.0, i_69764, y_69772, a2_69774)))); }) - 1.0); double ww_69777 = (4.4 + (1.4 * num(f11352(2.0, i_69764, y_69772, a2_69774)))); double h4_69778 = (less(f11352(3.0, i_69764, y_69772, a2_69774), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155183 = P14_69767; ({ const Value t155184[] = {a2_69774->v, Value(b_69776), Value(ww_69777), Value(h4_69778), ({ const Value t155185 = T4_69765; ({ const Value t155186[] = {element(PAL_69770, double(i32((num(f11352(4.0, i_69764, y_69772, a2_69774)) * 9.0)) | i32(0.0)))}; invoke(t155185, NM(240), SITE(104465), t155186, uint32_t(1)); }); })}; invoke(t155183, NM(82), SITE(104466), t155184, uint32_t(5)); }); });
if (less(f11352(5.0, i_69764, y_69772, a2_69774), Value(0.6), 0)) {
(void)({ const Value t155187 = P14_69767; ({ const Value t155188[] = {listed({listed({Value((num(a2_69774->v) - 0.4)), Value(((b_69776 + h4_69778) - 0.1))}), listed({add(a2_69774->v, Value(0.5)), Value(((b_69776 + h4_69778) + 1.3))}), listed({Value((num(add(a2_69774->v, Value(ww_69777))) - 0.5)), Value(((b_69776 + h4_69778) + 1.3))}), listed({add(add(a2_69774->v, Value(ww_69777)), Value(0.4)), Value(((b_69776 + h4_69778) - 0.1))})}), ({ const Value t155189 = T4_69765; ({ const Value t155190[] = {({ Value t155191 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155191, double(i32((num(f11352(6.0, i_69764, y_69772, a2_69774)) * 3.0)) | i32(0.0))); })}; invoke(t155189, NM(240), SITE(104467), t155190, uint32_t(1)); }); })}; invoke(t155187, NM(245), SITE(104468), t155188, uint32_t(2)); }); });
} else {
(void)({ const Value t155192 = P14_69767; ({ const Value t155193[] = {Value((num(a2_69774->v) - 0.1)), Value((b_69776 + h4_69778)), Value((ww_69777 + 0.2)), Value(0.4), ({ const Value t155194 = T4_69765; ({ const Value t155195[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155194, NM(240), SITE(104469), t155195, uint32_t(1)); }); })}; invoke(t155192, NM(82), SITE(104470), t155193, uint32_t(5)); }); });
}
(void)({ const Value t155196 = P14_69767; ({ const Value t155197[] = {add(a2_69774->v, Value(0.6)), Value(((b_69776 + 0.5) + ((h4_69778 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155198[] = {K_69763, f11352(7.0, i_69764, y_69772, a2_69774), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155198, uint32_t(3)); })}; invoke(t155196, NM(82), SITE(104471), t155197, uint32_t(5)); }); });
(void)({ const Value t155199 = P14_69767; ({ const Value t155200[] = {Value((num(add(a2_69774->v, Value(ww_69777))) - 1.8)), Value((b_69776 + 0.5)), Value(1.0), Value(((h4_69778 > 4.0) ? 1.2 : 1.9)), ({ const Value t155201[] = {K_69763, f11352(8.0, i_69764, y_69772, a2_69774), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t155201, uint32_t(3)); })}; invoke(t155199, NM(82), SITE(104472), t155200, uint32_t(5)); }); });
if (less(f11352(9.0, i_69764, y_69772, a2_69774), Value(0.16), 0)) {
(void)({ const Value t155202 = P14_69767; ({ const Value t155203[] = {({ const Value t155204[] = {Value(double(i32((num(a2_69774->v) * 3.0)) | i32(0.0))), add(add(a2_69774->v, Value(ww_69777)), Value(0.6)), Value((b_69776 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t155204, uint32_t(7)); }), ({ const Value t155205 = T4_69765; ({ const Value t155206[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t155205, NM(240), SITE(104473), t155206, uint32_t(1)); }); })}; invoke(t155202, NM(245), SITE(104474), t155203, uint32_t(2)); }); });
}
if (less(f11352(10.0, i_69764, y_69772, a2_69774), Value(0.3), 0)) {
(void)({ const Value t155207 = l_69771; ({ const Value t155208[] = {listed({add(a2_69774->v, Value((ww_69777 * 0.5))), Value(((b_69776 + h4_69778) - 0.4))})}; invoke(t155207, NM(2), SITE(104475), t155208, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155209 = P14_69767; ({ const Value t155210[] = {listed({listed({listed({Value(((-3.0) + (num(y_69772->v) * 0.8))), Value(((num(y_69772->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69772->v) * 0.8))), Value(((num(y_69772->v) * 4.1) + 2.1))})})}), ({ const Value t155211 = T4_69765; ({ const Value t155212[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155211, NM(240), SITE(104476), t155212, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69765, NM(235), SITE(104477))))))}; invoke(t155209, NM(246), SITE(104478), t155210, uint32_t(3)); }); });
}
} }
if (less(get(L3_69768, NM(203), SITE(104479)), Value(0.01), 1)) {
(void)({ const Value t155213[] = {K_69763, P14_69767, l_69771, G.WARM13_2306, Value(0.9), Value(2.4)}; call(G.lampRow_2289, undefined, t155213, uint32_t(6)); });
}
return undefined;
}
// function 76555
Value w11369(const Call& c) { (void)c;     Value __69915 = c[0]; Value e_69916 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69916) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69916) * 1.54))), Value(4.0)})});
}
// function 76662
Value w11380(const Call& c) { (void)c;   Box* a2_69997 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_69999 = num(c.fn->held_()[1]); const double up6_70000 = num(c.fn->held_()[2]);  Value __70004 = c[0]; Value e_70005 = c[1]; 
return listed({listed({({ Value t155884 = add(a2_69997->v, Value(0.3)); add(t155884, Value(((num(e_70005) * (w_69999 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t155885 = add(a2_69997->v, Value(0.3)); add(t155885, Value(((num(e_70005) * (w_69999 - 0.6)) / 5.0))); }), Value(up6_70000)})});
}
// coco 77191
Value w11422(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156866[] = {Value(7.0), ({ const Value t156867[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t156867, uint32_t(1)); })}; call(G.set6_2246, undefined, t156866, uint32_t(2)); });
}
// steamworks 77874
Value w11461(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value i_70605 = c[1]; Value T4_70606 = c[2]; 
Value P14_70607 = ({ const Value t157454[] = {K_70604, T4_70606, ({ const Value t157455[] = {T4_70606}; call(G.flip_2350, undefined, t157455, uint32_t(1)); })}; call(G.P02_2347, undefined, t157454, uint32_t(3)); }); const Value t157456 = K_70604; needObject(t157456); Value c2_70608 = get(t157456, NM(128), SITE(105823)); Value L3_70609 = get(t157456, NM(171), SITE(105824)); Value time_70610 = get(t157456, NM(123), SITE(105825)); Value tin_70611 = ({ const Value t157457 = T4_70606; ({ const Value t157458[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157457, NM(240), SITE(105826), t157458, uint32_t(1)); }); }); Value pipe6_70612 = ({ const Value t157459 = T4_70606; ({ const Value t157460[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157459, NM(240), SITE(105827), t157460, uint32_t(1)); }); });
(void)({ const Value t157461 = P14_70607; ({ const Value t157462[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70611}; invoke(t157461, NM(82), SITE(105828), t157462, uint32_t(5)); }); });
(void)({ const Value t157463 = P14_70607; ({ const Value t157464[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157465 = T4_70606; ({ const Value t157466[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157465, NM(240), SITE(105829), t157466, uint32_t(1)); }); })}; invoke(t157463, NM(82), SITE(105830), t157464, uint32_t(5)); }); });
{ double e_70613 = 0.0;
for (; (e_70613 < 5.0); (e_70613 = (e_70613 + 1.0))) {
(void)({ const Value t157468 = P14_70607; ({ const Value t157469[] = {Value(((-22.0) + (e_70613 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157470[] = {K_70604, Value((0.1 + (e_70613 * 0.17)))}; call(G.pane3_2237, undefined, t157470, uint32_t(2)); })}; invoke(t157468, NM(82), SITE(105831), t157469, uint32_t(5)); }); });
} }
{ double e_70614 = 0.0;
for (; (e_70614 < 5.0); (e_70614 = (e_70614 + 1.0))) {
{
double a2_70615 = (7.0 + (e_70614 * 6.4));
(void)({ const Value t157472 = P14_70607; ({ const Value t157473[] = {listed({listed({Value(a2_70615), Value(0.0)}), listed({Value((a2_70615 + 0.7)), Value(9.0)}), listed({Value((a2_70615 + 5.0)), Value(9.0)}), listed({Value((a2_70615 + 5.7)), Value(0.0)})}), ({ const Value t157474 = T4_70606; ({ const Value t157475[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157474, NM(240), SITE(105832), t157475, uint32_t(1)); }); })}; invoke(t157472, NM(245), SITE(105833), t157473, uint32_t(2)); }); });
{ double q2_70616 = 0.0;
for (; (q2_70616 < 6.0); (q2_70616 = (q2_70616 + 1.0))) {
{
Value u_70617 = ({ double t157477 = q2_70616; f58(time_70610, 0.1, t157477, Value(6.0), Value((e_70614 * 0.17))); });
(void)({ Value t157487 = ({ const Value t157478 = P14_70607; ({ const Value t157479[] = {Value(((a2_70615 + 2.8) + ((12.0 * num(u_70617)) * num(u_70617))))}; invoke(t157478, NM(83), SITE(105834), t157479, uint32_t(1)); }); }); Value t157488 = ({ const Value t157480 = P14_70607; ({ const Value t157481[] = {Value((9.6 + (18.0 * num(u_70617))))}; invoke(t157480, NM(241), SITE(105835), t157481, uint32_t(1)); }); }); double t157489 = ({ double t157482 = (1.6 + (6.0 * num(u_70617))); (t157482 * num(get(T4_70606, NM(235), SITE(105836)))); }); Value t157490 = ({ const Value t157483 = K_70604; ({ const Value t157484[] = {get(L3_70609, NM(274), SITE(105837)), G.WHITE14_2342, Value((0.3 + (0.4 * num(get(L3_70609, NM(263), SITE(105838))))))}; invoke(t157483, NM(234), SITE(105839), t157484, uint32_t(3)); }); }); double t157491 = ({ double t157486 = (0.5 * (1.0 - num(u_70617))); (t157486 * num(({ const Value t157485[] = {u_70617, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t157485, uint32_t(3)); }))); }); f66(c2_70608, t157487, t157488, t157489, t157490, Value(t157491), Value(q2_70616)); });
}
} }
}
} }
(void)({ const Value t157492 = P14_70607; ({ const Value t157493[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70612, Value(Jmax(1.4, (0.8 * num(get(T4_70606, NM(235), SITE(105840))))))}; invoke(t157492, NM(246), SITE(105841), t157493, uint32_t(3)); }); });
(void)({ const Value t157494 = P14_70607; ({ const Value t157495[] = {({ const Value t157496 = global(NM(154), SITE(105842)); ({ const Value t157497[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11462, "", 2, {}, 2))}; invoke(t157496, NM(100), SITE(105843), t157497, uint32_t(2)); }); }), ({ const Value t157498 = T4_70606; ({ const Value t157499[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157498, NM(240), SITE(105844), t157499, uint32_t(1)); }); }), Value(1.0)}; invoke(t157494, NM(246), SITE(105845), t157495, uint32_t(3)); }); });
if (less(get(L3_70609, NM(203), SITE(105846)), Value(0.01), 1)) {
(void)({ const Value t157500[] = {K_70604, P14_70607, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157500, uint32_t(6)); });
}
return undefined;
}
// pounding 78512
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_71067 = c[0]; Value q2_71068 = c[1]; Value T4_71069 = c[2]; 
Value P14_71070 = ({ const Value t158937[] = {K_71067, get(T4_71069, NM(7), SITE(106720)), get(T4_71069, NM(8), SITE(106721)), get(T4_71069, NM(235), SITE(106722)), get(T4_71069, NM(239), SITE(106723))}; call(G.pen5_2238, undefined, t158937, uint32_t(5)); }); Value f3_71071 = get(T4_71069, NM(161), SITE(106724)); double w_71072 = (num(get(K_71067, NM(123), SITE(106725))) * 4.4);
(void)({ const Value t158938 = P14_71070; ({ const Value t158939[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t158940[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_71071, undefined, t158940, uint32_t(1)); })}; invoke(t158938, NM(245), SITE(106726), t158939, uint32_t(2)); }); });
for (Walk t158941(listed({Value((-1.0)), Value(1.0)})); t158941.next();) { Value d_71073 = t158941.now();
{
double u_71074 = ((std::sin((w_71072 + (less(d_71073, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t158942 = K_71067; ({ const Value t158943[] = {({ Value t158944 = get(q2_71068, NM(77), SITE(106727)); add(t158944, Value((num(d_71073) * 0.8))); }), get(q2_71068, NM(108), SITE(106728)), ({ Obj* t158945 = object(3); copyInto(t158945, ({ const Value t158946 = K_71067; ({ const Value t158947[] = {add(get(q2_71068, NM(110), SITE(106729)), d_71073)}; invoke(t158946, NM(353), SITE(106730), t158947, uint32_t(1)); }); })); t158945->put(NM(113), TX(625)); t158945->put(NM(114), Value((-num(d_71073)))); Value{t158945}; })}; invoke(t158942, NM(125), SITE(106731), t158943, uint32_t(3)); }); });
(void)({ const Value t158948 = P14_71070; ({ const Value t158949[] = {listed({listed({listed({Value((num(d_71073) * 0.1)), Value((0.5 + (0.5 * u_71074)))}), listed({Value((num(d_71073) * 0.26)), Value((1.9 + (0.5 * u_71074)))})})}), ({ const Value t158950[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_71071, undefined, t158950, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_71069, NM(235), SITE(106732))))))}; invoke(t158948, NM(246), SITE(106733), t158949, uint32_t(3)); }); });
Value c0_71075 = ({ const Value t158951[] = {({ Value t158952 = G.STRONG_2149; element(t158952, Jmod(double(i32(num(add(add(get(q2_71068, NM(110), SITE(106734)), d_71073), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_71071, undefined, t158951, uint32_t(1)); });
(void)({ const Value t158953 = P14_71070; ({ const Value t158954[] = {listed({listed({Value(((num(d_71073) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_71073) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_71073) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_71073) * 0.8) + 0.2)), Value(1.0)})}), c0_71075}; invoke(t158953, NM(245), SITE(106735), t158954, uint32_t(2)); }); });
}
}
(void)({ const Value t158955 = P14_71070; ({ const Value t158956[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t158957[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_71071, undefined, t158957, uint32_t(1)); })}; invoke(t158955, NM(245), SITE(106736), t158956, uint32_t(2)); }); });
{ double e_71076 = 0.0;
for (; (e_71076 < 3.0); (e_71076 = (e_71076 + 1.0))) {
(void)({ const Value t158959 = K_71067; ({ const Value t158960[] = {TX(1028), ({ Value t158961 = add(get(q2_71068, NM(77), SITE(106737)), Value(2.0)); add(t158961, Value((e_71076 * 0.7))); }), Value((num(get(q2_71068, NM(108), SITE(106738))) - 0.2)), made(SHAPE(1799), {Value((truthy(double(i32(e_71076) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t158962 = get(K_71067, NM(123), SITE(106739)); add(t158962, Value(e_71076)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t158963 = listed({TX(8118), TX(8119), TX(7970)}); element(t158963, e_71076); })})}; invoke(t158959, NM(946), SITE(106740), t158960, uint32_t(4)); }); });
} }
return undefined;
}
// green2 78633
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value d_71167 = c[0]; 
return (less(d_71167, Value(105.0), 0) ? Value(1.0) : (less(d_71167, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159197[] = {d_71167, Value(105.0), Value(170.0)}; call(G.ease_223, undefined, t159197, uint32_t(3)); })))) : ({ const Value t159198[] = {d_71167, Value(322.0), Value(362.0)}; call(G.ease_223, undefined, t159198, uint32_t(3)); })));
}
// rgb6 78634
Value w11541(const Call& c) { (void)c;     Value a2_71168 = c[0]; Value b_71169 = c[1]; Value t_71170 = c[2]; 
return ({ const Value t159199 = a2_71168; ({ const Value t159200[] = {Value(function(w11542, "", 2, {b_71169, t_71170}, 2))}; invoke(t159199, NM(16), SITE(106900), t159200, uint32_t(1)); }); });
}
// fruit 79999
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71366 = c[0]; 
const Value t159449 = S37_71366; needObject(t159449); Value P14_71367 = get(t159449, NM(633), SITE(106994)); Value mat5_71368 = get(t159449, NM(240), SITE(106995)); Value r_71369 = get(t159449, NM(126), SITE(106996));
if (less(({ const Value t159450[] = {Value(1.0)}; call(r_71369, undefined, t159450, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159451[] = {S37_71366, Value(0.0), ({ const Value t159452 = S37_71366; ({ const Value t159453[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159452, NM(919), SITE(106997), t159453, uint32_t(2)); }); }), made(SHAPE(1763), {(less(({ const Value t159454[] = {Value(3.0)}; call(r_71369, undefined, t159454, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2198 : ({ 0.0; undefined; }))})}; call(G.sunshade_6258, undefined, t159451, uint32_t(4)); });
} else {
(void)({ const Value t159455[] = {S37_71366, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159456 = S37_71366; ({ const Value t159457[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159456, NM(919), SITE(106998), t159457, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t159455, uint32_t(5)); });
}
(void)({ const Value t159458[] = {S37_71366, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2206, undefined, t159458, uint32_t(4)); });
(void)({ const Value t159459 = S37_71366; ({ const Value t159460[] = {Value(function(w11620, "", 0, {S37_71366, r_71369}, 2))}; invoke(t159459, NM(1034), SITE(106999), t159460, uint32_t(1)); }); });
(void)({ const Value t159461[] = {S37_71366, Value(0.4)}; call(G.seller2_2415, undefined, t159461, uint32_t(2)); });
(void)({ const Value t159462[] = {S37_71366, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2416, undefined, t159462, uint32_t(2)); });
(void)({ const Value t159463 = S37_71366; ({ const Value t159464[] = {Value(0.0), Value(1.95)}; invoke(t159463, NM(1547), SITE(107000), t159464, uint32_t(2)); }); });
return undefined;
}
// tree2 80289
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K_71500 = c[0]; Value X_71501 = c[1]; Value m3_71502 = c[2]; Value i_71503 = c[3]; 
Value P14_71504 = ({ const Value t159851[] = {K_71500, ({ const Value t159852 = K_71500; ({ const Value t159853[] = {X_71501, Value(60.0)}; invoke(t159852, NM(296), SITE(107235), t159853, uint32_t(2)); }); }), add(({ const Value t159854 = K_71500; ({ const Value t159855[] = {({ const Value t159856 = get(K_71500, NM(119), SITE(107236)); ({ const Value t159857[] = {X_71501}; invoke(t159856, NM(40), SITE(107237), t159857, uint32_t(1)); }); }), Value(60.0)}; invoke(t159854, NM(297), SITE(107238), t159855, uint32_t(2)); }); }), Value(1.0)), m3_71502, ({ const Value t159858 = K_71500; ({ const Value t159859[] = {get(K_71500, NM(48), SITE(107239)), Value(0.6)}; invoke(t159858, NM(233), SITE(107240), t159859, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t159851, uint32_t(5)); }); Value mat5_71505 = ({ const Value t159860[] = {K_71500}; call(G.near6_2235, undefined, t159860, uint32_t(1)); }); double s2_71506 = double(i32(num(i_71503)) & i32(255.0)); double h4_71507 = (5.4 + (2.0 * num(({ const Value t159861[] = {i_71503, Value(3.0)}; call(G.hash_224, undefined, t159861, uint32_t(2)); })))); double sw_71508 = (0.1 * std::sin(num(add(Value((num(get(K_71500, NM(123), SITE(107241))) * 0.9)), i_71503))));
(void)({ const Value t159862 = P14_71504; ({ const Value t159863[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71507 * 0.5))}), listed({Value((-0.1)), Value((h4_71507 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71507 * 0.45))}), listed({Value(1.2), Value((h4_71507 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71507 * 0.5))}), listed({Value((-1.3)), Value((h4_71507 * 0.85))})})}), ({ const Value t159864[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71505, undefined, t159864, uint32_t(1)); }), Value((0.3 * num(m3_71502)))}; invoke(t159862, NM(246), SITE(107242), t159863, uint32_t(3)); }); });
(void)({ const Value t159865 = P14_71504; ({ const Value t159866[] = {({ const Value t159867[] = {Value(s2_71506), Value(sw_71508), Value(h4_71507), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2252, undefined, t159867, uint32_t(7)); }), ({ const Value t159868[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_71505, undefined, t159868, uint32_t(1)); })}; invoke(t159865, NM(245), SITE(107243), t159866, uint32_t(2)); }); });
bool red_71509 = less(({ const Value t159869[] = {i_71503, Value(5.0)}; call(G.hash_224, undefined, t159869, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t159870[] = {P14_71504, Value((s2_71506 + 3.0)), Value((sw_71508 - 0.2)), Value((h4_71507 + 0.3)), Value(2.5), Value(1.0), ({ const Value t159871[] = {(red_71509 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_71505, undefined, t159871, uint32_t(1)); }), ({ const Value t159872[] = {(red_71509 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_71505, undefined, t159872, uint32_t(1)); })}; call(G.bloom_2251, undefined, t159870, uint32_t(8)); });
return undefined;
}
// P03 80296
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_71510 = c[0]; Value T4_71511 = c[1]; Value i_71512 = c[2]; 
(void)({ const double t159873 = 0.9; set(get(K_71510, NM(128), SITE(107244)), NM(162), Value(t159873), SITE(107245)); t159873; });
return ({ const Value t159874[] = {K_71510, get(T4_71511, NM(83), SITE(107246)), add(({ const Value t159875 = K_71510; ({ const Value t159876[] = {({ const Value t159877 = get(K_71510, NM(119), SITE(107247)); ({ const Value t159878[] = {get(i_71512, NM(77), SITE(107248))}; invoke(t159877, NM(40), SITE(107249), t159878, uint32_t(1)); }); }), get(i_71512, NM(108), SITE(107250))}; invoke(t159875, NM(297), SITE(107251), t159876, uint32_t(2)); }); }), Value(1.0)), get(T4_71511, NM(235), SITE(107252)), get(T4_71511, NM(48), SITE(107253))}; call(G.pen5_2238, undefined, t159874, uint32_t(5)); });
}
// turn 81854
Value w11770(const Call& c) { (void)c;     Value t_71883 = c[0]; Value v_71884 = c[1]; Value half5_71885 = c[2]; 
double T4_71886 = ((2.0 * num(half5_71885)) / num(v_71884)); double q2_71887 = Jmod((Jmod((num(t_71883) / T4_71886), 2.0) + 2.0), 2.0);
return ((q2_71887 < 1.0) ? listed({Value((((q2_71887 * 2.0) - 1.0) * num(half5_71885))), Value(1.0)}) : listed({Value(((3.0 - (q2_71887 * 2.0)) * num(half5_71885))), Value((-1.0))}));
}
// function 82550
Value w11827(const Call& c) { (void)c;   const Value time_72375 = c.fn->held_()[0]; const double R3_72383 = num(c.fn->held_()[1]);  Value __72393 = c[0]; Value e_72394 = c[1]; 
double a2_72395 = ({ double t162340 = ((num(e_72394) / 8.0) * M_PI); (t162340 + (num(time_72375) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72383 * std::cos(a2_72395)))), Value((27.0 - (R3_72383 * std::sin(a2_72395))))}), listed({Value((50.0 + (R3_72383 * std::cos(a2_72395)))), Value((27.0 + (R3_72383 * std::sin(a2_72395))))})});
}
// heron 83066
Value w11874(const Call& c) { (void)c;     Value K_72764 = c[0]; Value q2_72765 = c[1]; Value T4_72766 = c[2]; 
(void)({ const Value t163340 = K_72764; ({ const Value t163341[] = {TX(8302), get(q2_72765, NM(77), SITE(109288)), get(q2_72765, NM(108), SITE(109289)), made(SHAPE(1625), {Value((less(({ const Value t163342 = T4_72766; ({ const Value t163343[] = {Value(1.0)}; invoke(t163342, NM(126), SITE(109290), t163343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163344 = T4_72766; ({ const Value t163345[] = {Value(2.0)}; invoke(t163344, NM(126), SITE(109291), t163345, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8303) : TX(8304))})}; invoke(t163340, NM(946), SITE(109292), t163341, uint32_t(4)); }); });
return undefined;
}
// function 83226
Value w11897(const Call& c) { (void)c;     Value y_72903 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72903) * 0.294))), y_72903}), listed({Value((num(y_72903) * 0.294)), y_72903})});
}
// function 84517
Value w11967(const Call& c) { (void)c;   const double y_73318 = num(c.fn->held_()[0]);  Value x_73319 = c[0]; 
return listed({listed({x_73319, Value(y_73318)}), listed({x_73319, Value((y_73318 + 3.0))})});
}
// function 84561
Value w11973(const Call& c) { (void)c;     Value x_73342 = c[0]; 
return listed({x_73342, Value(3.6)});
}
// ring6 84929
Value f12005(double k_73598, Value c2_73571, Value at14_73581, Value sd_73579, Value i_73569, double zn_73578, double zf_73577) { 
(void)({ const Value t165829 = c2_73571; invoke(t165829, NM(159), SITE(110736), nullptr, uint32_t(0)); });
{ double e_73599 = 0.0;
for (; (e_73599 <= 48.0); (e_73599 = (e_73599 + 1.0))) {
(void)({ const Value t165831 = c2_73571; const Value t165832 = element(t165831, (truthy(e_73599) ? TX(102) : TX(103))); ({ Arr* t165833 = array(1); spread(t165833, ({ Arr* t165834 = array(1); spread(t165834, f12004(k_73598, e_73599, sd_73579, i_73569, zn_73578, zf_73577)); const Value t165834r = call(at14_73581, undefined, t165834->a, uint32_t(t165834->n)); keep(t165834); t165834r; })); const Value t165833r = call(t165832, t165831, t165833->a, uint32_t(t165833->n)); keep(t165833); t165833r; }); });
} }
(void)({ const Value t165835 = c2_73571; invoke(t165835, NM(164), SITE(110737), nullptr, uint32_t(0)); });
return undefined;
}
// firetower 85023
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_73650 = c[0]; Value i_73651 = c[1]; Value T4_73652 = c[2]; 
Value P14_73653 = ({ const Value t165957[] = {K_73650, T4_73652}; call(G.P04_2540, undefined, t165957, uint32_t(2)); }); const Value t165958 = T4_73652; needObject(t165958); Value mat5_73654 = get(t165958, NM(240), SITE(110798)); Value st4_73655 = ({ const Value t165959[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_73654, undefined, t165959, uint32_t(1)); }); double H6_73656 = 30.0;
(void)({ const Value t165960 = P14_73653; ({ const Value t165961[] = {({ Arr* t165962 = array(5); t165962->push(listed({listed({Value((-num(f12010(0.0, H6_73656)))), Value(0.0)}), listed({Value((-num(f12010(H6_73656, H6_73656)))), Value(H6_73656)})})); t165962->push(listed({listed({f12010(0.0, H6_73656), Value(0.0)}), listed({f12010(H6_73656, H6_73656), Value(H6_73656)})})); spread(t165962, ({ const Value t165963 = global(NM(154), SITE(110799)); ({ const Value t165964[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12011, "", 2, {Value(H6_73656)}, 2))}; invoke(t165963, NM(100), SITE(110800), t165964, uint32_t(2)); }); })); spread(t165962, ({ const Value t165965 = global(NM(154), SITE(110801)); ({ const Value t165966[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12012, "", 2, {Value(H6_73656)}, 2))}; invoke(t165965, NM(100), SITE(110802), t165966, uint32_t(2)); }); })); spread(t165962, ({ const Value t165967 = global(NM(154), SITE(110803)); ({ const Value t165968[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12013, "", 2, {Value(H6_73656)}, 2))}; invoke(t165967, NM(100), SITE(110804), t165968, uint32_t(2)); }); })); Value{t165962}; }), st4_73655, Value(1.2)}; invoke(t165960, NM(246), SITE(110805), t165961, uint32_t(3)); }); });
(void)({ const Value t165969 = P14_73653; ({ const Value t165970[] = {listed({({ const Value t165971 = global(NM(154), SITE(110806)); ({ const Value t165972[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12014, "", 2, {}, 2))}; invoke(t165971, NM(100), SITE(110807), t165972, uint32_t(2)); }); })}), ({ const Value t165973[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73654, undefined, t165973, uint32_t(1)); }), Value(1.3)}; invoke(t165969, NM(246), SITE(110808), t165970, uint32_t(3)); }); });
(void)({ const Value t165974 = P14_73653; ({ const Value t165975[] = {Value((-2.4)), Value(H6_73656), Value(4.8), Value(0.3), st4_73655}; invoke(t165974, NM(82), SITE(110809), t165975, uint32_t(5)); }); });
(void)({ const Value t165976 = P14_73653; ({ const Value t165977[] = {Value((-2.1)), Value((H6_73656 + 0.3)), Value(4.2), Value(2.6), ({ const Value t165978[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73654, undefined, t165978, uint32_t(1)); })}; invoke(t165976, NM(82), SITE(110810), t165977, uint32_t(5)); }); });
(void)({ const Value t165979 = P14_73653; ({ const Value t165980[] = {Value((-1.8)), Value((H6_73656 + 1.2)), Value(3.6), Value(1.1), ({ const Value t165981[] = {K_73650, Value(0.3)}; call(G.pane3_2237, undefined, t165981, uint32_t(2)); })}; invoke(t165979, NM(82), SITE(110811), t165980, uint32_t(5)); }); });
(void)({ const Value t165982 = P14_73653; ({ const Value t165983[] = {listed({listed({Value((-2.8)), Value((H6_73656 + 2.8))}), listed({Value(0.0), Value((H6_73656 + 4.8))}), listed({Value(2.8), Value((H6_73656 + 2.8))})}), ({ const Value t165984[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_73654, undefined, t165984, uint32_t(1)); })}; invoke(t165982, NM(245), SITE(110812), t165983, uint32_t(2)); }); });
(void)({ const Value t165985[] = {K_73650, P14_73653, listed({listed({Value(0.0), Value((H6_73656 + 5.0))})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t165985, uint32_t(4)); });
return undefined;
}
// function 85047
Value w12017(const Call& c) { (void)c;   const double x02_73677 = num(c.fn->held_()[0]);  Value __73684 = c[0]; Value e_73685 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73677 / 42.0))), e_73685)) * 42.0));
}
// birdwatchers 85587
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74067 = c[0]; Value q2_74068 = c[1]; Value T4_74069 = c[2]; 
{ double e_74072 = 0.0;
for (; (e_74072 < 4.0); (e_74072 = (e_74072 + 1.0))) {
(void)({ const Value t167299 = K_74067; ({ const Value t167300[] = {({ Value t167301 = get(q2_74068, NM(77), SITE(111509)); add(t167301, Value((e_74072 * 1.3))); }), ({ Value t167302 = get(q2_74068, NM(108), SITE(111510)); add(t167302, Value((double(i32(e_74072) & i32(1.0)) * 0.5))); }), ({ Obj* t167303 = object(6); copyInto(t167303, ({ const Value t167304 = K_74067; ({ const Value t167305[] = {({ Value t167306 = get(q2_74068, NM(110), SITE(111511)); add(t167306, Value(e_74072)); })}; invoke(t167304, NM(353), SITE(111512), t167305, uint32_t(1)); }); })); t167303->put(NM(114), Value(1.0)); t167303->put(NM(143), Value(1.0)); t167303->put(NM(144), ({ Value t167307 = listed({TX(7506), TX(6564), TX(7508)}); element(t167307, Jmod(e_74072, 3.0)); })); t167303->put(NM(57), ((e_74072 < 3.0) ? TX(624) : ({ 0.0; undefined; }))); t167303->put(NM(131), TX(599)); Value{t167303}; })}; invoke(t167299, NM(125), SITE(111513), t167300, uint32_t(3)); }); });
} }
Value P14_74070 = ({ const Value t167308[] = {K_74067, T4_74069}; call(G.S0_2582, undefined, t167308, uint32_t(2)); }); Value f3_74071 = get(T4_74069, NM(161), SITE(111514));
(void)({ const Value t167309 = P14_74070; ({ const Value t167310[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167311[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_74071, undefined, t167311, uint32_t(1)); }), Value(1.3)}; invoke(t167309, NM(246), SITE(111515), t167310, uint32_t(3)); }); });
(void)({ const Value t167312 = P14_74070; ({ const Value t167313[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167314[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_74071, undefined, t167314, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_74070, NM(235), SITE(111516))))))}; invoke(t167312, NM(246), SITE(111517), t167313, uint32_t(3)); }); });
return undefined;
}
// coffeewindow 85653
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74129 = c[0]; Value q2_74130 = c[1]; Value T4_74131 = c[2]; 
Value P14_74132 = ({ const Value t167460[] = {K_74129, T4_74131}; call(G.S0_2582, undefined, t167460, uint32_t(2)); }); Value f3_74133 = get(T4_74131, NM(161), SITE(111612));
(void)({ const Value t167461 = P14_74132; ({ const Value t167462[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167463[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_74133, undefined, t167463, uint32_t(1)); })}; invoke(t167461, NM(82), SITE(111613), t167462, uint32_t(5)); }); });
(void)({ const Value t167464 = P14_74132; ({ const Value t167465[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167466 = K_74129; ({ const Value t167467[] = {({ const Value t167468 = K_74129; ({ const Value t167469[] = {({ const Value t167470 = get(K_74129, NM(171), SITE(111614)); ({ const Value t167471[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167470, NM(267), SITE(111615), t167471, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_74129, NM(171), SITE(111616)), NM(203), SITE(111617)))))}; invoke(t167468, NM(234), SITE(111618), t167469, uint32_t(3)); }); })}; invoke(t167466, NM(233), SITE(111619), t167467, uint32_t(1)); }); })}; invoke(t167464, NM(82), SITE(111620), t167465, uint32_t(5)); }); });
(void)({ const Value t167472 = P14_74132; ({ const Value t167473[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167474[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_74133, undefined, t167474, uint32_t(1)); })}; invoke(t167472, NM(82), SITE(111621), t167473, uint32_t(5)); }); });
(void)({ const Value t167475 = P14_74132; ({ const Value t167476[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167477[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_74133, undefined, t167477, uint32_t(1)); })}; invoke(t167475, NM(245), SITE(111622), t167476, uint32_t(2)); }); });
(void)({ const Value t167478 = P14_74132; ({ const Value t167479[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167480[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_74133, undefined, t167480, uint32_t(1)); }), Value(1.2)}; invoke(t167478, NM(246), SITE(111623), t167479, uint32_t(3)); }); });
(void)({ const Value t167481 = P14_74132; ({ const Value t167482[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167483[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_74133, undefined, t167483, uint32_t(1)); })}; invoke(t167481, NM(82), SITE(111624), t167482, uint32_t(5)); }); });
(void)({ const Value t167484 = P14_74132; ({ const Value t167485[] = {TX(8368), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167486[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_74133, undefined, t167486, uint32_t(1)); })}; invoke(t167484, NM(37), SITE(111625), t167485, uint32_t(5)); }); });
(void)({ const Value t167487[] = {K_74129, P14_74132, Value(0.4), Value(1.1), ({ const Value t167488[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74133, undefined, t167488, uint32_t(1)); }), ({ const Value t167489[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74133, undefined, t167489, uint32_t(1)); })}; call(G.body_2550, undefined, t167487, uint32_t(6)); });
{ double e_74134 = 0.0;
for (; (e_74134 < 3.0); (e_74134 = (e_74134 + 1.0))) {
(void)({ const Value t167491 = P14_74132; ({ const Value t167492[] = {Value(((-1.4) + (e_74134 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167493[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_74133, undefined, t167493, uint32_t(1)); }), Value(false)}; invoke(t167491, NM(82), SITE(111626), t167492, uint32_t(6)); }); });
} }
{ double e_74135 = 0.0;
for (; (e_74135 < 4.0); (e_74135 = (e_74135 + 1.0))) {
(void)({ const Value t167495 = K_74129; ({ const Value t167496[] = {({ Value t167498 = get(q2_74130, NM(77), SITE(111627)); add(t167498, ({ Value t167497 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167497, e_74135); })); }), Value((num(get(q2_74130, NM(108), SITE(111628))) - 0.4)), ({ Obj* t167499 = object(6); copyInto(t167499, ({ const Value t167500 = K_74129; ({ const Value t167501[] = {({ Value t167502 = get(q2_74130, NM(110), SITE(111629)); add(t167502, Value(e_74135)); })}; invoke(t167500, NM(353), SITE(111630), t167501, uint32_t(1)); }); })); t167499->put(NM(114), ({ Value t167503 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167503, e_74135); })); t167499->put(NM(113), ((e_74135 == 1.0) ? TX(959) : TX(61))); t167499->put(NM(57), ((e_74135 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t167499->put(NM(143), Value(double(i32(e_74135) & i32(1.0)))); t167499->put(NM(144), TX(8369)); Value{t167499}; })}; invoke(t167495, NM(125), SITE(111631), t167496, uint32_t(3)); }); });
} }
if (less(({ const Value t167504 = T4_74131; ({ const Value t167505[] = {Value(5.0)}; invoke(t167504, NM(126), SITE(111632), t167505, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167506 = K_74129; ({ const Value t167507[] = {add(get(q2_74130, NM(77), SITE(111633)), Value(5.0)), get(q2_74130, NM(108), SITE(111634)), ({ Obj* t167508 = object(4); copyInto(t167508, ({ const Value t167509 = K_74129; ({ const Value t167510[] = {add(get(q2_74130, NM(110), SITE(111635)), Value(7.0))}; invoke(t167509, NM(353), SITE(111636), t167510, uint32_t(1)); }); })); t167508->put(NM(113), TX(866)); t167508->put(NM(538), TX(928)); t167508->put(NM(114), Value((-1.0))); Value{t167508}; })}; invoke(t167506, NM(125), SITE(111637), t167507, uint32_t(3)); }); });
for (Walk t167511(listed({Value(4.3), Value(4.62)})); t167511.next();) { Value a2_74136 = t167511.now();
(void)({ const Value t167512 = P14_74132; ({ const Value t167513[] = {listed({listed({a2_74136, Value(0.3)}), listed({Value((num(a2_74136) - 0.03)), Value(0.72)}), listed({add(a2_74136, Value(0.29)), Value(0.72)}), listed({add(a2_74136, Value(0.26)), Value(0.3)})}), ({ const Value t167514[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_74133, undefined, t167514, uint32_t(1)); })}; invoke(t167512, NM(245), SITE(111638), t167513, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 86330
Value w12153(const Call& c) { (void)c;     Value e_74433 = c[0]; 
return Value(less(get(get(e_74433, NM(120), SITE(112038)), NM(103), SITE(112039)), Value(0.3), 0));
}
// r 87785
Value f12270(double i_74784, Value sd_74779) { Globals& G = *now_; 
return ({ const Value t168762[] = {sd_74779, Value(2.0), Value(i_74784)}; call(G.hash_224, undefined, t168762, uint32_t(3)); });
}
// dim 88039
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74982 = c[0]; Value q2_74983 = c[1]; Value t169123 = c[2]; if (t169123.undef()) t169123 = Value(0.6); Value k_74984 = t169123; 
return (truthy(get(B12_74982, NM(115), SITE(112588))) ? ({ const Value t169124[] = {({ const Value t169125 = q2_74983; ({ const Value t169126[] = {Value(function(w12302, "", 1, {k_74984}, 2))}; invoke(t169125, NM(16), SITE(112587), t169126, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169124, uint32_t(1)); }) : q2_74983);
}
// nameAt 88068
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value l_75012 = c[0]; Value n3_75013 = c[1]; 
double b_75014 = std::floor((num(n3_75013) / 22.0)); double p_75015 = (num(n3_75013) - (b_75014 * 22.0)); double u_75016 = ((p_75015 < 11.0) ? 0.0 : 1.0); double at14_75017 = (1.0 + std::floor((10.0 * num(({ const Value t169178[] = {Value(7910.0), Value(b_75014), Value(u_75016)}; call(G.hash_224, undefined, t169178, uint32_t(3)); }))))); double off3_75018 = std::floor((11.0 * num(({ const Value t169179[] = {Value(7911.0), Value(b_75014), Value(u_75016)}; call(G.hash_224, undefined, t169179, uint32_t(3)); }))));
return element(l_75012, ((u_75016 * 11.0) + Jmod((((p_75015 - (u_75016 * 11.0)) * at14_75017) + off3_75018), 11.0)));
}
// campus 88266
Value w12323(const Call& c) { (void)c;     Value r_75137 = c[0]; 
return Value((9.0 + (4.0 * num(r_75137))));
}
// PLAY 89328
Value w12428(const Call& c) { (void)c;     Value B12_75493 = c[0]; 
(void)({ const Value t170303 = B12_75493; ({ const Value t170304[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t170303, NM(48), SITE(113259), t170304, uint32_t(3)); }); });
(void)({ const Value t170305 = B12_75493; ({ const Value t170306[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170305, NM(48), SITE(113260), t170306, uint32_t(4)); }); });
(void)({ const Value t170307 = B12_75493; ({ const Value t170308[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170307, NM(48), SITE(113261), t170308, uint32_t(4)); }); });
(void)({ const Value t170309 = B12_75493; ({ const Value t170310[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170309, NM(82), SITE(113262), t170310, uint32_t(5)); }); });
(void)({ const Value t170311 = B12_75493; ({ const Value t170312[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t170311, NM(48), SITE(113263), t170312, uint32_t(3)); }); });
return undefined;
}
// css 89612
Value w12441(const Call& c) { (void)c;     Value q2_75534 = c[0]; Value t170378 = c[1]; if (t170378.undef()) t170378 = Value(1.0); Value a2_75535 = t170378; 
return glue({TX(85), Value(double(i32(num(element(q2_75534, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75534, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75534, 2.0))) | i32(0.0))), TX(1), a2_75535, TX(21)});
}
// function 90533
Value w12466(const Call& c) { (void)c;      
return Value(0.0);
}
// vents 91054
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75644 = c[0]; 
(void)({ const Value t170558[] = {B12_75644, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170558, uint32_t(3)); });
for (Walk t170559(listed({Value((-4.4)), Value(0.6)})); t170559.next();) { Value x_75645 = t170559.now();
{
(void)({ const Value t170560 = B12_75644; ({ const Value t170561[] = {x_75645, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t170560, NM(82), SITE(113450), t170561, uint32_t(6)); }); });
{ double y_75646 = 1.85;
for (; (y_75646 < 4.1); (void)(y_75646 = (y_75646 + 0.26))) {
(void)({ const Value t170563 = B12_75644; ({ const Value t170564[] = {add(x_75645, Value(0.14)), Value(y_75646), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t170563, NM(82), SITE(113451), t170564, uint32_t(6)); }); });
} }
(void)({ const Value t170565[] = {B12_75644, x_75645, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2823, undefined, t170565, uint32_t(5)); });
}
}
(void)({ const Value t170566[] = {B12_75644, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2822, undefined, t170566, uint32_t(4)); });
(void)({ const Value t170567[] = {B12_75644, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2822, undefined, t170567, uint32_t(4)); });
(void)({ const Value t170568[] = {B12_75644, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170568, uint32_t(2)); });
return undefined;
}
// hexa 91347
Value w12500(const Call& c) { (void)c;     Value v_75733 = c[0]; 
return (equal(Value(kindOf(v_75733)), TX(100)) ? ({ const Value t170826 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170827[] = {Value(function(w12501, "", 1, {v_75733}, 2))}; invoke(t170826, NM(16), SITE(113557), t170827, uint32_t(1)); }); }) : v_75733);
}
// function 92022
Value w12544(const Call& c) { (void)c;   const Value K_75983 = c.fn->held_()[0]; const Value i_75984 = c.fn->held_()[1];  Value q2_75985 = c[0]; 
return ({ const Value t171514 = get(K_75983, NM(78), SITE(113980)); ({ const Value t171515[] = {q2_75985, get(i_75984, NM(108), SITE(113981))}; invoke(t171514, NM(53), SITE(113982), t171515, uint32_t(2)); }); });
}
// lonesuit 92069
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76008 = c[0]; Value q2_76009 = c[1]; 
(void)({ const Value t171588[] = {K_76008, get(q2_76009, NM(77), SITE(114035)), get(q2_76009, NM(108), SITE(114036)), made(SHAPE(1881), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_2906, 1.0)})}; call(G.who_2907, undefined, t171588, uint32_t(4)); });
return undefined;
}
// rock 92403
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_76142 = c[0]; Value i_76143 = c[1]; Value B12_76144 = c[2]; Value T4_76145 = c[3]; Value P14_76146 = c[4]; Value mat5_76147 = c[5]; Value F6_76148 = c[6]; 
const Value t172103 = K_76142; needObject(t172103); Value c2_76149 = get(t172103, NM(128), SITE(114289)); Value L3_76150 = get(t172103, NM(171), SITE(114290)); double y_76151 = 5.4;
for (Walk t172104(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t172104.next();) { Value x_76152 = t172104.now();
(void)({ const Value t172105 = P14_76146; ({ const Value t172106[] = {listed({listed({listed({x_76152, Value((y_76151 + 0.4))}), listed({x_76152, Value((y_76151 + 60.0))})})}), ({ const Value t172107[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_76147, undefined, t172107, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_76146, NM(235), SITE(114291))))))}; invoke(t172105, NM(246), SITE(114292), t172106, uint32_t(3)); }); });
}
for (Walk t172108(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t172108.next();) { Value x_76153 = t172108.now();
{
(void)({ const Value t172110 = ({ const Value t172109[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_76147, undefined, t172109, uint32_t(1)); }); set(c2_76149, NM(158), t172110, SITE(114293)); t172110; });
(void)({ const double t172111 = Jmax(1.0, (0.14 * num(get(P14_76146, NM(235), SITE(114294))))); set(c2_76149, NM(162), Value(t172111), SITE(114295)); t172111; });
(void)({ const Value t172112 = c2_76149; invoke(t172112, NM(159), SITE(114296), nullptr, uint32_t(0)); });
(void)({ const Value t172113 = c2_76149; ({ const Value t172114[] = {({ const Value t172115 = B12_76144; ({ const Value t172116[] = {x_76153}; invoke(t172115, NM(83), SITE(114297), t172116, uint32_t(1)); }); }), ({ const Value t172117 = B12_76144; ({ const Value t172118[] = {Value(y_76151)}; invoke(t172117, NM(241), SITE(114298), t172118, uint32_t(1)); }); })}; invoke(t172113, NM(166), SITE(114299), t172114, uint32_t(2)); }); });
(void)({ const Value t172119 = c2_76149; ({ const Value t172120[] = {({ const Value t172121 = F6_76148; ({ const Value t172122[] = {x_76153}; invoke(t172121, NM(83), SITE(114300), t172122, uint32_t(1)); }); }), ({ const Value t172123 = F6_76148; ({ const Value t172124[] = {Value(y_76151)}; invoke(t172123, NM(241), SITE(114301), t172124, uint32_t(1)); }); })}; invoke(t172119, NM(165), SITE(114302), t172120, uint32_t(2)); }); });
(void)({ const Value t172125 = c2_76149; invoke(t172125, NM(163), SITE(114303), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172126 = P14_76146; ({ const Value t172127[] = {({ Arr* t172128 = array(3); t172128->push(listed({listed({Value((-14.0)), Value((y_76151 + 0.5))}), listed({Value(14.0), Value((y_76151 + 0.5))})})); t172128->push(listed({listed({Value((-14.0)), Value(y_76151)}), listed({Value(14.0), Value(y_76151)})})); spread(t172128, ({ const Value t172129 = global(NM(154), SITE(114304)); ({ const Value t172130[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w12568, "", 2, {Value(y_76151)}, 2))}; invoke(t172129, NM(100), SITE(114305), t172130, uint32_t(2)); }); })); Value{t172128}; }), ({ const Value t172131[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76147, undefined, t172131, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_76146, NM(235), SITE(114306))))))}; invoke(t172126, NM(246), SITE(114307), t172127, uint32_t(3)); }); });
{ double e_76156 = (-3.0);
for (; (e_76156 <= 3.0); (e_76156 = (e_76156 + 1.0))) {
{
double x_76157 = (e_76156 * 4.0);
(void)({ const Value t172133 = P14_76146; ({ const Value t172134[] = {Value((x_76157 - 0.9)), Value((y_76151 - 0.28)), Value(1.8), Value(0.24), ({ const Value t172135[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_76147, undefined, t172135, uint32_t(1)); })}; invoke(t172133, NM(82), SITE(114308), t172134, uint32_t(5)); }); });
(void)({ const Value t172138 = ({ const Value t172136 = K_76142; ({ const Value t172137[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t172136, NM(233), SITE(114309), t172137, uint32_t(2)); }); }); set(c2_76149, NM(25), t172138, SITE(114310)); t172138; });
(void)({ const Value t172139 = c2_76149; ({ const Value t172140[] = {({ const Value t172141 = P14_76146; ({ const Value t172142[] = {Value((x_76157 - 0.8))}; invoke(t172141, NM(83), SITE(114311), t172142, uint32_t(1)); }); }), ({ const Value t172143 = P14_76146; ({ const Value t172144[] = {Value((y_76151 - 0.28))}; invoke(t172143, NM(241), SITE(114312), t172144, uint32_t(1)); }); }), Value((1.6 * num(get(P14_76146, NM(235), SITE(114313))))), Value(Jmax(1.4, (0.07 * num(get(P14_76146, NM(235), SITE(114314))))))}; invoke(t172139, NM(44), SITE(114315), t172140, uint32_t(4)); }); });
(void)({ const Value t172145[] = {K_76142, ({ const Value t172146 = P14_76146; ({ const Value t172147[] = {Value(x_76157)}; invoke(t172146, NM(83), SITE(114316), t172147, uint32_t(1)); }); }), ({ const Value t172148 = P14_76146; ({ const Value t172149[] = {Value((y_76151 - 0.4))}; invoke(t172148, NM(241), SITE(114317), t172149, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76146, NM(235), SITE(114318))))), G.WARM19_2853, Value((0.1 + (0.2 * num(get(L3_76150, NM(203), SITE(114319))))))}; call(G.glow2_2239, undefined, t172145, uint32_t(6)); });
}
} }
(void)({ const Value t172150[] = {K_76142, P14_76146, Value((-13.7)), Value(y_76151), Value(2.6), Value(3.0), mat5_76147}; call(G.vine_2868, undefined, t172150, uint32_t(7)); });
(void)({ const Value t172151[] = {K_76142, P14_76146, Value(13.4), Value(y_76151), Value(1.7), Value(5.0), mat5_76147}; call(G.vine_2868, undefined, t172151, uint32_t(7)); });
return undefined;
}
// room 92468
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value i_76189 = c[0]; 
return ({ Obj* t172229 = object(1); copyInto(t172229, ({ Value t172231 = G.ROOM10_2866; element(t172231, ({ const Value t172230[] = {i_76189}; call(G.kindOf5_2862, undefined, t172230, uint32_t(1)); })); })); Value{t172229}; });
}
// function 92690
Value w12594(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76269 = c.fn->held_()[0];  Value v_76270 = c[0]; 
return ({ const Value t172352 = K_76269; ({ const Value t172353[] = {({ const Value t172354 = K_76269; ({ const Value t172355[] = {({ const Value t172356 = get(K_76269, NM(171), SITE(114453)); ({ const Value t172357[] = {({ const Value t172358[] = {v_76270}; call(G.hx6_2904, undefined, t172358, uint32_t(1)); })}; invoke(t172356, NM(267), SITE(114454), t172357, uint32_t(1)); }); }), get(get(K_76269, NM(171), SITE(114455)), NM(78), SITE(114456)), Value((0.22 * num(get(get(K_76269, NM(171), SITE(114457)), NM(203), SITE(114458)))))}; invoke(t172354, NM(234), SITE(114459), t172355, uint32_t(3)); }); })}; invoke(t172352, NM(233), SITE(114460), t172353, uint32_t(1)); }); });
}
// pieces 92875
Value w12600(const Call& c) { (void)c;     Value K_76291 = c[0]; 
return ({ Arr* t172384 = array(2); spread(t172384, f3276(K_76291)); spread(t172384, f3220(K_76291)); Value{t172384}; });
}
// rocks 93613
Value w12655(const Call& c) { (void)c;     Value q2_76664 = c[0]; 
return ({ const Value t173413 = global(NM(50), SITE(115137)); ({ const Value t173414[] = {({ const Value t173415[] = {Value(6.0), Value(function(w12656, "", 1, {}, 2))}; call(q2_76664, undefined, t173415, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t173413, NM(427), SITE(115138), t173414, uint32_t(2)); }); });
}
// koi 93952
Value w12692(const Call& c) { (void)c;     Value d_76768 = c[0]; 
return Value((less(d_76768, Value(104.0), 1) && less(d_76768, Value(127.0), 0)));
}
// rgb7 93965
Value w12700(const Call& c) { (void)c;     Value a2_76779 = c[0]; Value b_76780 = c[1]; Value t_76781 = c[2]; 
return ({ const Value t173548 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t173549[] = {Value(function(w12701, "", 1, {a2_76779, b_76780, t_76781}, 2))}; invoke(t173548, NM(16), SITE(115164), t173549, uint32_t(1)); }); });
}
// curtain 94159
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value K_76975 = c[0]; Value P14_76976 = c[1]; Value a2_76977 = c[2]; Value y_76978 = c[3]; Value w_76979 = c[4]; Value h4_76980 = c[5]; Value q2_76981 = c[6]; Value t_76982 = c[7]; 
Value f3_76983 = ({ const Value t173930[] = {K_76975}; call(G.near6_2235, undefined, t173930, uint32_t(1)); }); double n3_76984 = Jmax(2.0, Jround((num(w_76979) / 0.5)));
(void)({ const Value t173931 = P14_76976; ({ const Value t173932[] = {listed({listed({listed({Value((num(a2_76977) - 0.1)), y_76978}), listed({add(add(a2_76977, w_76979), Value(0.1)), y_76978})})}), ({ const Value t173933[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_76983, undefined, t173933, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76976, NM(235), SITE(115363))))))}; invoke(t173931, NM(246), SITE(115364), t173932, uint32_t(3)); }); });
{ double i_76987 = 0.0;
for (; (i_76987 < n3_76984); (i_76987 = (i_76987 + 1.0))) {
(void)({ const Value t173935 = P14_76976; ({ const Value t173936[] = {listed({listed({add(add(a2_76977, Value(((num(w_76979) * i_76987) / n3_76984))), Value(0.02)), y_76978}), listed({Value((num(add(a2_76977, Value(((num(w_76979) * (i_76987 + 1.0)) / n3_76984)))) - 0.02)), y_76978}), listed({Value(({ double t173937 = (num(add(a2_76977, Value(((num(w_76979) * (i_76987 + 1.0)) / n3_76984)))) - 0.03); (t173937 + f12729(i_76987, K_76975, a2_76977)); })), Value((num(y_76978) - num(h4_76980)))}), listed({({ Value t173938 = add(add(a2_76977, Value(((num(w_76979) * i_76987) / n3_76984))), Value(0.03)); add(t173938, Value(f12729(i_76987, K_76975, a2_76977))); }), Value((num(y_76978) - num(h4_76980)))})}), ({ const Value t173939[] = {q2_76981}; call(f3_76983, undefined, t173939, uint32_t(1)); }), Value(false)}; invoke(t173935, NM(245), SITE(115365), t173936, uint32_t(3)); }); });
} }
if (truthy(({ const Value t173940 = t_76982; !truthy(t173940) ? t173940 : Value(((num(h4_76980) * num(get(P14_76976, NM(235), SITE(115366)))) > 5.0)); }))) {
(void)({ const Value t173941 = P14_76976; ({ const Value t173942[] = {t_76982, add(a2_76977, Value((num(w_76979) / 2.0))), Value((num(y_76978) - (num(h4_76980) * 0.82))), Value(({ double t173945 = (num(h4_76980) * 0.72); Jmin(t173945, ({ double t173944 = (num(w_76979) * 0.9); (t173944 / num(lengthOf(({ Arr* t173943 = array(1); spread(t173943, t_76982); Value{t173943}; }), SITE(115367)))); })); })), ({ const Value t173946 = K_76975; ({ const Value t173947[] = {({ const Value t173948 = get(K_76975, NM(171), SITE(115368)); ({ const Value t173949[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t173948, NM(267), SITE(115369), t173949, uint32_t(1)); }); })}; invoke(t173946, NM(233), SITE(115370), t173947, uint32_t(1)); }); })}; invoke(t173941, NM(37), SITE(115371), t173942, uint32_t(5)); }); });
}
return undefined;
}
// function 94194
Value w12734(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_77013 = c.fn->held_()[0]; const Value n3_77011 = c.fn->held_()[1]; const Value wide4_77012 = c.fn->held_()[2]; const Value lay3_77017 = c.fn->held_()[3]; const Value high4_77014 = c.fn->held_()[4]; const Value rx_77015 = c.fn->held_()[5]; const Value ry_77016 = c.fn->held_()[6];  Value s2_77018 = c[0]; 
Value fork2_77019 = add(low9_77013, Value(0.06)); Value m3_77020 = listed({({ const Value t173992[] = {Value(0.0), Value(0.0), Value(0.0), fork2_77019, Value(0.03), Value(0.022)}; call(G.stick3_2249, undefined, t173992, uint32_t(6)); })}); Value bark2_77021 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_77019}), listed({Value((-0.008)), add(fork2_77019, Value(0.1))}), listed({Value(0.008), add(fork2_77019, Value(0.1))}), listed({Value(0.022), fork2_77019}), listed({Value(0.034), Value(0.0)})});
{ double i_77024 = 0.0;
for (; less(Value(i_77024), n3_77011, 0); (i_77024 = (i_77024 + 1.0))) {
{
Value a2_77025 = add(Value((i_77024 * 2.4)), s2_77018); double q2_77026 = std::sqrt(((i_77024 + 0.5) / num(n3_77011))); double x_77027 = ({ double t173994 = ((std::cos(num(a2_77025)) * num(wide4_77012)) * q2_77026); (t173994 * (truthy(lay3_77017) ? 1.0 : 0.92)); }); Value y_77028 = ({ const Value t173995[] = {add(low9_77013, Value(0.1)), high4_77014, Value((0.5 + ((0.5 * std::sin(num(a2_77025))) * q2_77026)))}; call(G.mix3_221, undefined, t173995, uint32_t(3)); });
(void)({ const Value t173996 = m3_77020; ({ const Value t173997[] = {({ const Value t173998[] = {Value(({ double t173999 = (num(s2_77018) * 13.0); (t173999 + i_77024); })), Value(x_77027), y_77028, Value((num(rx_77015) * (0.8 + (0.5 * num(({ const Value t174000[] = {s2_77018, Value(i_77024)}; call(G.hash_224, undefined, t174000, uint32_t(2)); })))))), Value((num(ry_77016) * (0.8 + (0.5 * num(({ const Value t174001[] = {s2_77018, Value(i_77024), Value(2.0)}; call(G.hash_224, undefined, t174001, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2252, undefined, t173998, uint32_t(7)); })}; invoke(t173996, NM(2), SITE(115385), t173997, uint32_t(1)); }); });
}
} }
{ double i_77029 = 0.0;
for (; (i_77029 < 5.0); (i_77029 = (i_77029 + 1.0))) {
{
double x_77030 = (((((i_77029 / 4.0) * 2.0) - 1.0) * num(wide4_77012)) * 0.62);
(void)({ const Value t174003 = m3_77020; ({ const Value t174004[] = {({ const Value t174005[] = {Value(0.0), Value((num(low9_77013) * 0.8)), Value(x_77030), ({ const Value t174006[] = {low9_77013, high4_77014, Value(0.5)}; call(G.mix3_221, undefined, t174006, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2249, undefined, t174005, uint32_t(6)); })}; invoke(t174003, NM(2), SITE(115386), t174004, uint32_t(1)); }); });
}
} }
Value g_77022 = ({ const Value t174007[] = {m3_77020}; call(G.many3_2248, undefined, t174007, uint32_t(1)); }); Value f3_77023 = Value(array());
{ double i_77031 = 0.0;
for (; (i_77031 <= 14.0); (i_77031 = (i_77031 + 1.0))) {
{
double a2_77032 = ((-0.25) + (((M_PI + 0.5) * i_77031) / 14.0));
(void)({ const Value t174009 = f3_77023; ({ const Value t174010[] = {listed({Value(({ double t174012 = (std::cos(a2_77032) * num(add(wide4_77012, Value((num(rx_77015) * 0.6))))); (t174012 * (1.0 - (0.1 * num(({ const Value t174011[] = {s2_77018, Value(i_77031), Value(5.0)}; call(G.hash_224, undefined, t174011, uint32_t(3)); }))))); })), Value(({ double t174015 = (num(add(low9_77013, high4_77014)) / 2.0); (t174015 + ({ double t174014 = (std::sin(a2_77032) * num(add(Value(((num(high4_77014) - num(low9_77013)) / 2.0)), ry_77016))); (t174014 * (1.0 - (0.08 * num(({ const Value t174013[] = {s2_77018, Value(i_77031), Value(6.0)}; call(G.hash_224, undefined, t174013, uint32_t(3)); }))))); })); }))})}; invoke(t174009, NM(2), SITE(115387), t174010, uint32_t(1)); }); });
}
} }
(void)({ const Value t174016 = bark2_77021; set(g_77022, NM(209), t174016, SITE(115388)); t174016; });
(void)({ const double t174017 = 22.0; set(g_77022, NM(1419), Value(t174017), SITE(115389)); t174017; });
(void)({ const Value t174019 = ({ Arr* t174018 = array(5); t174018->push(listed({Value(0.025), Value(0.0)})); t174018->push(listed({Value(0.02), low9_77013})); spread(t174018, f3_77023); t174018->push(listed({Value((-0.02)), low9_77013})); t174018->push(listed({Value((-0.025)), Value(0.0)})); Value{t174018}; }); set(g_77022, NM(337), t174019, SITE(115390)); t174019; });
return g_77022;
}
// function 97200
Value w12859(const Call& c) { (void)c;     Value a2_77746 = c[0]; 
return listed({listed({a2_77746, Value(2.0)}), listed({a2_77746, Value(17.0)})});
}
// factoryhall 97247
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K_77780 = c[0]; Value i_77781 = c[1]; Value T4_77782 = c[2]; 
Value P14_77783 = ({ const Value t175477[] = {K_77780, T4_77782}; call(G.at6_3069, undefined, t175477, uint32_t(2)); }); Value q2_77784 = get(T4_77782, NM(240), SITE(116105)); Value s2_77785 = get(i_77781, NM(106), SITE(116106));
(void)({ const Value t175478 = P14_77783; ({ const Value t175479[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t175480[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_77784, undefined, t175480, uint32_t(1)); })}; invoke(t175478, NM(82), SITE(116107), t175479, uint32_t(5)); }); });
(void)({ const Value t175481 = P14_77783; ({ const Value t175482[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t175483[] = {({ Value t175485 = G.BAND_2949; element(t175485, ({ const Value t175484[] = {s2_77785, Value(7.0)}; call(G.mod2_3016, undefined, t175484, uint32_t(2)); })); })}; call(q2_77784, undefined, t175483, uint32_t(1)); }), Value(false)}; invoke(t175481, NM(82), SITE(116108), t175482, uint32_t(6)); }); });
(void)({ const Value t175486 = P14_77783; ({ const Value t175487[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t175488[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_77784, undefined, t175488, uint32_t(1)); })}; invoke(t175486, NM(82), SITE(116109), t175487, uint32_t(5)); }); });
(void)({ const Value t175489 = P14_77783; ({ const Value t175490[] = {({ Value t175492 = listed({TX(8580), TX(8581), TX(8582)}); element(t175492, ({ const Value t175491[] = {s2_77785, Value(3.0)}; call(G.mod2_3016, undefined, t175491, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t175493[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_77784, undefined, t175493, uint32_t(1)); })}; invoke(t175489, NM(37), SITE(116110), t175490, uint32_t(5)); }); });
(void)({ const Value t175494[] = {K_77780, P14_77783, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_77785, made(SHAPE(1909), {Value(0.9)})}; call(G.panes4_2969, undefined, t175494, uint32_t(10)); });
(void)({ const Value t175495 = P14_77783; ({ const Value t175496[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t175497[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_77784, undefined, t175497, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_77783, NM(235), SITE(116111))))))}; invoke(t175495, NM(246), SITE(116112), t175496, uint32_t(3)); }); });
(void)({ const Value t175498[] = {K_77780, P14_77783, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_77785}; call(G.steam_3011, undefined, t175498, uint32_t(8)); });
(void)({ const Value t175499[] = {K_77780, P14_77783, ({ const Value t175500 = global(NM(154), SITE(116113)); ({ const Value t175501[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12867, "", 2, {}, 2))}; invoke(t175500, NM(100), SITE(116114), t175501, uint32_t(2)); }); }), s2_77785}; call(G.trees_3074, undefined, t175499, uint32_t(4)); });
return undefined;
}
// monkeybath 97800
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K_78184 = c[0]; Value i_78185 = c[1]; Value T4_78186 = c[2]; 
Value P14_78187 = ({ const Value t176730[] = {K_78184, T4_78186}; call(G.at6_3069, undefined, t176730, uint32_t(2)); }); Value f3_78188 = ({ const Value t176731[] = {K_78184}; call(G.near6_2235, undefined, t176731, uint32_t(1)); }); Value s2_78189 = get(i_78185, NM(106), SITE(116751));
{ double e_78190 = 0.0;
for (; (e_78190 < 9.0); (e_78190 = (e_78190 + 1.0))) {
(void)({ const Value t176733 = P14_78187; ({ const Value t176734[] = {({ const Value t176735[] = {add(s2_78189, Value(e_78190)), Value(((-6.0) + (e_78190 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_78190 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t176735, uint32_t(7)); }), ({ const Value t176736[] = {(truthy(({ const bool t176737 = less(get(K_78184, NM(332), SITE(116752)), Value(0.4), 1); !t176737 ? Value(t176737) : Value(double(i32(e_78190) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_78188, undefined, t176736, uint32_t(1)); })}; invoke(t176733, NM(245), SITE(116753), t176734, uint32_t(2)); }); });
} }
(void)({ const Value t176738 = P14_78187; ({ const Value t176739[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t176740 = K_78184; ({ const Value t176741[] = {({ const Value t176742 = K_78184; ({ const Value t176743[] = {get(get(K_78184, NM(171), SITE(116754)), NM(274), SITE(116755)), ({ const Value t176744 = get(K_78184, NM(171), SITE(116756)); ({ const Value t176745[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t176744, NM(267), SITE(116757), t176745, uint32_t(1)); }); }), Value(0.5)}; invoke(t176742, NM(234), SITE(116758), t176743, uint32_t(3)); }); })}; invoke(t176740, NM(233), SITE(116759), t176741, uint32_t(1)); }); }), Value(false)}; invoke(t176738, NM(245), SITE(116760), t176739, uint32_t(3)); }); });
{ double e_78191 = 0.0;
for (; (e_78191 < 6.0); (e_78191 = (e_78191 + 1.0))) {
{
double a2_78192 = ((-4.0) + (e_78191 * 1.7));
if ((Jmod(e_78191, 3.0) < 2.0)) {
{
(void)({ const Value t176747 = P14_78187; ({ const Value t176748[] = {Value(a2_78192), Value(0.5), Value(0.26), ({ const Value t176749[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_78188, undefined, t176749, uint32_t(1)); })}; invoke(t176747, NM(231), SITE(116761), t176748, uint32_t(4)); }); });
(void)({ const Value t176750 = P14_78187; ({ const Value t176751[] = {Value((a2_78192 + 0.06)), Value(0.5), Value(0.15), ({ const Value t176752[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_78188, undefined, t176752, uint32_t(1)); }), Value(false)}; invoke(t176750, NM(231), SITE(116762), t176751, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176753 = K_78184; ({ const Value t176754[] = {TX(580), add(get(i_78185, NM(77), SITE(116763)), Value(a2_78192)), get(i_78185, NM(108), SITE(116764)), made(SHAPE(1916), {Value((truthy(double(i32(e_78191) & i32(1.0))) ? 1.0 : (-1.0))), TX(8610), TX(8611)})}; invoke(t176753, NM(946), SITE(116765), t176754, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t176755[] = {K_78184, P14_78187, Value((-5.2)), Value(6.2), Value((-0.62)), s2_78189, Value(9.0)}; call(G.rim_3092, undefined, t176755, uint32_t(7)); });
{ double e_78193 = 0.0;
for (; (e_78193 < 3.0); (e_78193 = (e_78193 + 1.0))) {
(void)({ const Value t176757[] = {K_78184, P14_78187, Value(((-3.0) + (e_78193 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_78189, Value(e_78193))}; call(G.steam_3011, undefined, t176757, uint32_t(8)); });
} }
(void)({ const Value t176758[] = {K_78184, P14_78187, listed({listed({Value((-9.0)), Value(9.0), TX(2293)}), listed({Value(9.0), Value(13.0), TX(2330)}), listed({Value(12.0), Value(11.0), TX(2330)})}), s2_78189}; call(G.trees_3074, undefined, t176758, uint32_t(4)); });
return undefined;
}
// blue 98188
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K_78404 = c[0]; Value P14_78405 = c[1]; Value a2_78406 = c[2]; Value b_78407 = c[3]; Value w_78408 = c[4]; Value h4_78409 = c[5]; Value t177217 = c[6]; if (t177217.undef()) t177217 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_78410 = t177217; 
(void)({ const Value t177218 = P14_78405; ({ const Value t177219[] = {a2_78406, b_78407, w_78408, h4_78409, ({ const Value t177221 = ({ const Value t177220[] = {K_78404}; call(G.near6_2235, undefined, t177220, uint32_t(1)); }); ({ const Value t177222[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t177221, undefined, t177222, uint32_t(1)); }); })}; invoke(t177218, NM(82), SITE(116992), t177219, uint32_t(5)); }); });
(void)({ const Value t177223 = P14_78405; ({ const Value t177224[] = {add(a2_78406, Value(0.05)), add(b_78407, Value(0.05)), Value((num(w_78408) - 0.1)), Value((num(h4_78409) - 0.1)), ({ const Value t177225 = K_78404; ({ const Value t177226[] = {({ const Value t177227 = K_78404; ({ const Value t177228[] = {({ const Value t177229 = get(K_78404, NM(171), SITE(116993)); ({ const Value t177230[] = {q2_78410}; invoke(t177229, NM(267), SITE(116994), t177230, uint32_t(1)); }); }), q2_78410, Value(({ double t177233 = (0.5 * Jmax(0.0, num(({ const Value t177231 = get(K_78404, NM(258), SITE(116995)); truthy(t177231) ? t177231 : Value(0.0); })))); (t177233 * num(({ const Value t177232[] = {K_78404}; call(G.eve3_2962, undefined, t177232, uint32_t(1)); }))); }))}; invoke(t177227, NM(234), SITE(116996), t177228, uint32_t(3)); }); })}; invoke(t177225, NM(233), SITE(116997), t177226, uint32_t(1)); }); }), Value(false)}; invoke(t177223, NM(82), SITE(116998), t177224, uint32_t(6)); }); });
return undefined;
}
// function 100322
Value w13137(const Call& c) { (void)c;     Value r_79390 = c[0]; 
return listed({r_79390, ({ const Value t179819 = get(r_79390, NM(1289), SITE(118428)); !t179819.none() ? t179819 : Value(1.0); })});
}
// see3 100725
Value f13188(Value q2_79638, Box* w_79635, Box* h4_79636) { 
if (!truthy(q2_79638)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_79638, 0.0))), TX(1754))) {
{
(void)(w_79635->v = Value(({ Value t180277 = w_79635->v; double t180278 = std::fabs(num(element(q2_79638, 0.0))); Jmax(Jmax(num(t180277), t180278), (less(lengthOf(q2_79638, SITE(118810)), Value(2.0), 1) ? std::fabs(num(element(q2_79638, 2.0))) : 0.0)); })));
(void)(h4_79636->v = Value(({ Value t180279 = h4_79636->v; Value t180280 = element(q2_79638, 1.0); Jmax(Jmax(num(t180279), num(t180280)), num((less(lengthOf(q2_79638, SITE(118811)), Value(3.0), 1) ? element(q2_79638, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t180281 = global(NM(154), SITE(118812)); ({ const Value t180282[] = {q2_79638}; invoke(t180281, NM(1466), SITE(118813), t180282, uint32_t(1)); }); }))) {
for (Walk t180283(q2_79638); t180283.next();) { Value p_79639 = t180283.now();
(void)f13188(p_79639, w_79635, h4_79636);
}
}
(void)f13188(get(q2_79638, NM(208), SITE(118814)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(621), SITE(118815)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(209), SITE(118816)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(553), SITE(118817)), w_79635, h4_79636);
(void)f13188(get(q2_79638, NM(337), SITE(118818)), w_79635, h4_79636);
return undefined;
}
// function 100884
Value w13199(const Call& c) { (void)c;   const Value a2_79675 = c.fn->held_()[0]; const Value b_79676 = c.fn->held_()[1]; const Value side7_79677 = c.fn->held_()[2]; Box* out10_79678 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_79679 = c[0]; 
(void)(out10_79678->v = ({ const Value t180359 = ({ const Value t180357 = K_79679; ({ const Value t180358[] = {a2_79675, b_79676, side7_79677}; invoke(t180357, NM(1362), SITE(118888), t180358, uint32_t(3)); }); }); ({ const Value t180360[] = {Value(function(w13200, "", 1, {a2_79675, b_79676}, 2))}; invoke(t180359, NM(52), SITE(118889), t180360, uint32_t(1)); }); }));
return Value(1.0);
}
// chair 102999
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80320 = c[0]; Value d_80321 = c[1]; 
(void)({ const Value t181305 = self; ({ const Value t181306[] = {Value((num(X_80320) - 0.22)), d_80321, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3305, NM(1698), SITE(119483))}; invoke(t181305, NM(460), SITE(119484), t181306, uint32_t(6)); }); });
(void)({ const Value t181307 = self; ({ const Value t181308[] = {add(X_80320, Value(0.22)), d_80321, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3305, NM(1698), SITE(119485))}; invoke(t181307, NM(460), SITE(119486), t181308, uint32_t(6)); }); });
(void)({ const Value t181309 = self; ({ const Value t181310[] = {Value((num(X_80320) - 0.25)), add(X_80320, Value(0.25)), Value(0.4), Value(0.47), d_80321, get(G.C2_3305, NM(1538), SITE(119487))}; invoke(t181309, NM(341), SITE(119488), t181310, uint32_t(6)); }); });
(void)({ const Value t181311 = self; ({ const Value t181312[] = {X_80320, add(d_80321, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t181311, NM(1658), SITE(119489), t181312, uint32_t(4)); }); });
return undefined;
}
// curb 103679
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_80883 = c[0]; Value a2_80884 = c[1]; Value b_80885 = c[2]; 
(void)({ const Value t182356 = K_80883; ({ const Value t182357[] = {a2_80884, b_80885, Value(0.0), Value(0.14), Value(0.1), ({ const Value t182358[] = {get(G.C2_3305, NM(3103), SITE(119926)), Value(0.8)}; call(G.dim6_3304, undefined, t182358, uint32_t(2)); })}; invoke(t182356, NM(341), SITE(119927), t182357, uint32_t(6)); }); });
(void)({ const Value t182359 = K_80883; ({ const Value t182360[] = {a2_80884, b_80885, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3305, NM(3103), SITE(119928))}; invoke(t182359, NM(418), SITE(119929), t182360, uint32_t(7)); }); });
return undefined;
}
// tools 105158
Value w13462(const Call& c) { (void)c;     Value sc_81262 = c[0]; Value L3_81263 = c[1]; Value at14_81264 = c[2]; Value out10_81265 = c[3]; 
Value a2_81266 = Value(function(w13463, "a2", 3, {sc_81262, out10_81265, at14_81264}, 2)); Value up6_81267 = Value(function(w13464, "up6", 2, {sc_81262, out10_81265}, 2));
return made(SHAPE(1966), {a2_81266, up6_81267, Value(function(w13466, "flat", 5, {L3_81263, a2_81266, sc_81262, out10_81265, at14_81264}, 2)), Value(function(w13467, "box", 7, {L3_81263, a2_81266, sc_81262, out10_81265, at14_81264}, 2))});
}
// function 105804
Value w13526(const Call& c) { (void)c;   const Value s2_81542 = c.fn->held_()[0];  Value q2_81546 = c[0]; 
return Value(((!truthy(get(q2_81546, NM(76), SITE(121112))) && less(s2_81542, get(q2_81546, NM(77), SITE(121113)), 1)) && less(s2_81542, get(q2_81546, NM(75), SITE(121114)), 0)));
}
// function 105934
Value w13551(const Call& c) { (void)c;     Value i_81687 = c[0]; 
return Value((equal(get(i_81687, NM(56), SITE(121290)), TX(40)) || (equal(get(i_81687, NM(56), SITE(121291)), TX(41)) && ({ Value t184506 = get(i_81687, NM(106), SITE(121292)); !equal(t184506, ({ 0.0; undefined; })); }))));
}
// function 106427
Value w13676(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82369 = c[0]; 
return add(({ const Value t185503[] = {f3_82369}; call(o_82357, undefined, t185503, uint32_t(1)); }), Value(e_82361));
}
// o 106540
Value w13723(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82560 = c.fn->held_()[0]; const Value z_82562 = c.fn->held_()[1];  Value f3_82577 = c[0]; 
return ({ const Value t185731 = self; ({ const Value t185732[] = {get(Q2_82560, NM(84), SITE(121938)), f3_82577, z_82562}; invoke(t185731, NM(394), SITE(121939), t185732, uint32_t(3)); }); });
}
// across2 106941
Value f13786(Value key7_82893, double o_82894, double w_82895, double y_82896, double h4_82897, Value put6_82847, Value f3_82891, Value out10_82838) { 
return ({ const Value t186237[] = {key7_82893, f13779(f3_82891, Value((o_82894 - (w_82895 / 2.0))), Value(y_82896), out10_82838), f13779(f3_82891, Value((o_82894 + (w_82895 / 2.0))), Value(y_82896), out10_82838), f13779(f3_82891, Value((o_82894 + (w_82895 / 2.0))), Value((y_82896 + h4_82897)), out10_82838), f13779(f3_82891, Value((o_82894 - (w_82895 / 2.0))), Value((y_82896 + h4_82897)), out10_82838)}; call(put6_82847, undefined, t186237, uint32_t(5)); });
}
// bit 108773
Value w13885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83174 = c[0]; Value x_83175 = c[1]; Value y_83176 = c[2]; Value vx_83177 = c[3]; Value vy_83178 = c[4]; Value a2_83179 = c[5]; Value b_83180 = c[6]; Value t186687 = c[7]; if (t186687.undef()) t186687 = Value(0.0); Value spin_83181 = t186687; 
Value s2_83182 = get(self, NM(799), SITE(122813)); double i_83183 = (num(get(self, NM(3154), SITE(122814))) * 11.0);
(void)({ const double t186689 = ({ Value t186688 = add(get(self, NM(3154), SITE(122815)), Value(1.0)); Jmod(num(t186688), G.NB_3470); }); set(self, NM(3154), Value(t186689), SITE(122816)); t186689; });
(void)({ const Value t186690 = x_83175; put(s2_83182, Value(i_83183), t186690); t186690; });
(void)({ const Value t186691 = y_83176; put(s2_83182, Value((i_83183 + 1.0)), t186691); t186691; });
(void)({ const Value t186692 = vx_83177; put(s2_83182, Value((i_83183 + 2.0)), t186692); t186692; });
(void)({ const Value t186693 = vy_83178; put(s2_83182, Value((i_83183 + 3.0)), t186693); t186693; });
(void)({ const double t186695 = ({ Value t186694 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t186694) * G.TAU56_3459); }); put(s2_83182, Value((i_83183 + 4.0)), Value(t186695)); t186695; });
(void)({ const Value t186697 = ({ const Value t186696 = spin_83181; truthy(t186696) ? t186696 : Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_83182, Value((i_83183 + 5.0)), t186697); t186697; });
(void)({ const Value t186698 = a2_83179; put(s2_83182, Value((i_83183 + 6.0)), t186698); t186698; });
(void)({ const Value t186699 = b_83180; put(s2_83182, Value((i_83183 + 7.0)), t186699); t186699; });
(void)({ const Value t186700 = type_83174; put(s2_83182, Value((i_83183 + 8.0)), t186700); t186700; });
(void)({ const double t186701 = 1.0; put(s2_83182, Value((i_83183 + 9.0)), Value(t186701)); t186701; });
(void)({ const double t186702 = 0.0; put(s2_83182, Value((i_83183 + 10.0)), Value(t186702)); t186702; });
{
Value Z6_83184 = get(self, NM(623), SITE(122817)); double j_83185 = ((i_83183 / 11.0) * 3.0); Value q2_83186 = ({ const Value t186703[] = {({ const Value t186705 = add(({ const Value t186704 = get(self, NM(2277), SITE(122818)); truthy(t186704) ? t186704 : Value(0.0); }), Value(1.0)); set(self, NM(2277), t186705, SITE(122819)); t186705; })}; call(G.aside2_3476, undefined, t186703, uint32_t(1)); });
(void)({ const Value t186706 = element(q2_83186, 0.0); put(Z6_83184, Value(j_83185), t186706); t186706; });
(void)({ const double t186709 = ({ Value t186708 = element(q2_83186, 1.0); (num(t186708) * num(({ const Value t186707 = element(G.WIDE10_3475, type_83174); truthy(t186707) ? t186707 : Value(1.0); }))); }); put(Z6_83184, Value((j_83185 + 1.0)), Value(t186709)); t186709; });
(void)({ const Value t186710 = element(q2_83186, 2.0); put(Z6_83184, Value((j_83185 + 2.0)), t186710); t186710; });
}
return Value(i_83183);
}
// stopAt 110703
Value f13990(Value s2_83667, Value stops2_83641) { 
return ({ const Value t188172 = stops2_83641; ({ const Value t188173[] = {Value(function(w13991, "", 1, {s2_83667}, 2))}; invoke(t188172, NM(355), SITE(124025), t188173, uint32_t(1)); }); });
}
// function 110720
Value w13995(const Call& c) { (void)c;     Value i_83680 = c[0]; 
return Value(equal(get(i_83680, NM(56), SITE(124044)), TX(172)));
}
// function 111041
Value w14062(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83936 = c.fn->held_()[0];  Value i_83944 = c[0]; 
return Value(((equal(get(i_83944, NM(56), SITE(124378)), TX(40)) || (equal(get(i_83944, NM(56), SITE(124379)), TX(41)) && ({ Value t188469 = get(i_83944, NM(106), SITE(124380)); !equal(t188469, ({ 0.0; undefined; })); }))) && ({ double t188470 = std::fabs((num(X_83936) - num(get(i_83944, NM(77), SITE(124381))))); less(Value(t188470), add(get(G.STOP_672, NM(100), SITE(124382)), Value(40.0)), 0); })));
}
// function 111147
Value w14079(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_84075 = c[0]; 
return Value((({ Value t188768 = X_84073->v; less(t188768, get(t_84075, NM(77), SITE(124557)), 1); }) && ({ Value t188769 = X_84073->v; less(t188769, get(t_84075, NM(75), SITE(124558)), 0); })));
}
// over 111339
Value w14125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84305 = c[0]; Value X_84306 = c[1]; 
return Value(({ Value t189142 = ({ const Value t189138 = self; ({ const Value t189139[] = {p_84305, Value((-1.0)), add(get(p_84305, NM(1664), SITE(124876)), Value(0.01)), X_84306}; invoke(t189138, NM(1166), SITE(124877), t189139, uint32_t(4)); }); }); Jmin(num(t189142), num(({ const Value t189140 = self; ({ const Value t189141[] = {p_84305, Value(1.0), add(get(p_84305, NM(1665), SITE(124878)), Value(0.01)), X_84306}; invoke(t189140, NM(1166), SITE(124879), t189141, uint32_t(4)); }); }))); }));
}
// function 111366
Value w14129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_84351 = c.fn->held_()[0]; const Value S110_84352 = c.fn->held_()[1]; const Value side7_84358 = c.fn->held_()[2]; const Value sd_84357 = c.fn->held_()[3]; const Value tun_84353 = c.fn->held_()[4]; const Value out10_84350 = c.fn->held_()[5]; const Value st4_84356 = c.fn->held_()[6]; const Value all6_84354 = c.fn->held_()[7];  Value z0_84359 = c[0]; Value e_84360 = c[1]; 
double G16_84361 = (9.0 + (num(e_84360) * 1.5));
{ double i_84362 = std::ceil((num(S03_84351) / G16_84361));
for (; less(Value((i_84362 * G16_84361)), S110_84352, 0); (i_84362 = (i_84362 + 1.0))) {
{
Value j_84363 = ({ Value t189203 = add(Value((i_84362 * 9.0)), e_84360); add(t189203, Value((less(side7_84358, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_84364 = ({ double t189206 = (num(S110_84352) - 0.01); Jmin(t189206, (({ double t189205 = i_84362; (t189205 + (0.8 * num(({ const Value t189204[] = {sd_84357, Value(86.0), j_84363}; call(G.hash_224, undefined, t189204, uint32_t(3)); })))); }) * G16_84361)); });
if (truthy(({ const Value t189210 = ({ const Value t189207 = tun_84353; ({ const Value t189208[] = {Value(function(w14130, "", 1, {Value(X_84364)}, 2))}; invoke(t189207, NM(55), SITE(124940), t189208, uint32_t(1)); }); }); truthy(t189210) ? t189210 : Value(less(({ const Value t189209 = get(out10_84350, NM(3191), SITE(124941)); truthy(t189209) ? t189209 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_84365 = (num(z0_84359) * (1.0 + (0.12 * num(({ const Value t189211[] = {sd_84357, Value(87.0), j_84363}; call(G.hash_224, undefined, t189211, uint32_t(3)); }))))); Value p_84366 = ({ const Value t189212 = self; ({ const Value t189213[] = {Value(X_84364), out10_84350}; invoke(t189212, NM(173), SITE(124942), t189213, uint32_t(2)); }); }); double lat2_84367 = (less(side7_84358, Value(0.0), 0) ? (30.0 - z_84365) : (num(add(get(p_84366, NM(1665), SITE(124943)), Value(z_84365))) - 47.5)); Value h4_84368 = ({ const Value t189214 = self; ({ const Value t189215[] = {p_84366, side7_84358, Value(std::fabs(lat2_84367)), Value(X_84364)}; invoke(t189214, NM(1166), SITE(124944), t189215, uint32_t(4)); }); });
if (((f3658(self, Value(X_84364), Value(z_84365), h4_84368, side7_84358) < 0.5) || (less(side7_84358, Value(0.0), 0) && !equal(({ const Value t189216 = self; ({ const Value t189217[] = {Value(X_84364), Value(z_84365), h4_84368}; invoke(t189216, NM(1471), SITE(124945), t189217, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_84369 = ({ const Value t189218[] = {Value(z_84365)}; call(G.rowOf2_3203, undefined, t189218, uint32_t(1)); }); double x__84370 = (X_84364 + (less(side7_84358, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_84371 = less(({ Value t189223 = ({ Value t189221 = ({ const Value t189219[] = {sd_84357, add(Value(3585.0), n3_84369), Value((x__84370 / 130.0))}; call(G.noise_225, undefined, t189219, uint32_t(3)); }); add(t189221, Value((0.3 * num(({ const Value t189220[] = {sd_84357, add(Value(3586.0), n3_84369), Value((x__84370 / 40.0))}; call(G.noise_225, undefined, t189220, uint32_t(3)); }))))); }); add(t189223, Value((0.4 * (num(({ const Value t189222[] = {sd_84357, Value(88.0), j_84363}; call(G.hash_224, undefined, t189222, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_84372 = ({ const Value t189224[] = {sd_84357, Value(89.0), j_84363}; call(G.hash_224, undefined, t189224, uint32_t(3)); }); Value q2_84373 = ({ const Value t189225 = st4_84356; ({ const Value t189226[] = {(leafy_84371 ? (less(k_84372, Value(0.7), 0) ? TX(8544) : TX(2260)) : TX(2330)), Value(std::floor((num(k_84372) * 4.0))), Value(double(i32(i_84362) & i32(1.0))), ({ Value t189228 = (less(get(self, NM(332), SITE(124946)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189228, ({ const Value t189227 = get(st4_84356, NM(1346), SITE(124947)); truthy(t189227) ? t189227 : TX(2); })); })}; invoke(t189225, NM(261), SITE(124948), t189226, uint32_t(4)); }); }); double T4_84374 = ({ double t189229 = (leafy_84371 ? (11.0 + (6.0 * num(k_84372))) : (17.0 + (9.0 * num(k_84372)))); (t189229 * (1.0 + (0.05 * num(e_84360)))); }); double half5_84375 = ((T4_84374 * 0.5) / num(get(q2_84373, NM(177), SITE(124949)))); Value lb_84376 = ({ const Value t189230[] = {p_84366, Value(lat2_84367)}; call(G.bow2_3190, undefined, t189230, uint32_t(2)); }); Value x_84377 = ({ Value t189231 = get(p_84366, NM(7), SITE(124950)); add(t189231, Value((num(get(p_84366, NM(128), SITE(124951))) * num(lb_84376)))); }); Value zq_84378 = ({ Value t189232 = get(p_84366, NM(108), SITE(124952)); add(t189232, Value((num(get(p_84366, NM(115), SITE(124953))) * num(lb_84376)))); }); double y02_84379 = (({ double t189233 = (num(h4_84368) - num(get(out10_84350, NM(8), SITE(124954)))); (t189233 - ((T4_84374 * 0.06) / num(get(q2_84373, NM(177), SITE(124955))))); }) - 0.3); double y12_84380 = (y02_84379 + (T4_84374 / num(get(q2_84373, NM(177), SITE(124956))))); Value a2_84381 = listed({Value((num(x_84377) - (num(get(p_84366, NM(128), SITE(124957))) * half5_84375))), Value(y02_84379), Value((num(zq_84378) - (num(get(p_84366, NM(115), SITE(124958))) * half5_84375)))}); Value b_84382 = listed({add(x_84377, Value((num(get(p_84366, NM(128), SITE(124959))) * half5_84375))), Value(y02_84379), add(zq_84378, Value((num(get(p_84366, NM(115), SITE(124960))) * half5_84375)))}); Value u0_84383 = add(get(q2_84373, NM(853), SITE(124961)), Value(0.001)); Value u1_84384 = add(get(q2_84373, NM(853), SITE(124962)), Value(0.124)); Value v0_84385 = add(get(q2_84373, NM(167), SITE(124963)), Value(0.124)); Value v1_84386 = add(get(q2_84373, NM(167), SITE(124964)), Value(0.001));
(void)({ const Value t189235 = add(({ const Value t189234 = get(out10_84350, NM(3191), SITE(124965)); truthy(t189234) ? t189234 : Value(0.0); }), Value(1.0)); set(out10_84350, NM(3191), t189235, SITE(124966)); t189235; });
(void)({ const Value t189236 = all6_84354; ({ const Value t189237[] = {listed({Value(X_84364), ({ Arr* t189238 = array(24); spread(t189238, a2_84381); t189238->push(u0_84383); t189238->push(v0_84385); spread(t189238, b_84382); t189238->push(u1_84384); t189238->push(v0_84385); t189238->push(element(b_84382, 0.0)); t189238->push(Value(y12_84380)); t189238->push(element(b_84382, 2.0)); t189238->push(u1_84384); t189238->push(v1_84386); spread(t189238, a2_84381); t189238->push(u0_84383); t189238->push(v0_84385); t189238->push(element(b_84382, 0.0)); t189238->push(Value(y12_84380)); t189238->push(element(b_84382, 2.0)); t189238->push(u1_84384); t189238->push(v1_84386); t189238->push(element(a2_84381, 0.0)); t189238->push(Value(y12_84380)); t189238->push(element(a2_84381, 2.0)); t189238->push(u0_84383); t189238->push(v1_84386); Value{t189238}; })})}; invoke(t189236, NM(2), SITE(124967), t189237, uint32_t(1)); }); });
}
} }
return undefined;
}
// at14 111774
Value w14175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_84628 = num(c.fn->held_()[0]); const Value i_84625 = c.fn->held_()[1]; const Value c2_84627 = c.fn->held_()[2]; const Value out10_84626 = c.fn->held_()[3]; const bool wet7_84630 = truthy(c.fn->held_()[4]);  Value e_84635 = c[0]; 
double u_84636 = (num(e_84635) / n3_84628); double X_84637 = ({ Value t189993 = get(i_84625, NM(83), SITE(125944)); (num(t189993) - ({ Value t189992 = get(i_84625, NM(84), SITE(125945)); (num(t189992) * num(({ const Value t189991[] = {get(c2_84627, NM(222), SITE(125946)), get(c2_84627, NM(223), SITE(125947)), Value(u_84636)}; call(G.mix3_221, undefined, t189991, uint32_t(3)); }))); })); }); Value p_84638 = ({ const Value t189994 = self; ({ const Value t189995[] = {Value(X_84637), out10_84626}; invoke(t189994, NM(173), SITE(125948), t189995, uint32_t(2)); }); }); Value edge5_84639 = (less(get(i_84625, NM(84), SITE(125951)), Value(0.0), 0) ? get(p_84638, NM(1664), SITE(125949)) : get(p_84638, NM(1665), SITE(125950))); double lat2_84640 = ({ Value t189997 = get(i_84625, NM(84), SITE(125952)); (num(t189997) * ({ double t189996 = std::fabs(num(get(i_84625, NM(394), SITE(125953)))); Jmax(t189996, num(add(edge5_84639, Value(12.0)))); })); }); Value o_84641 = ({ const Value t189998[] = {p_84638, Value(lat2_84640)}; call(G.bow2_3190, undefined, t189998, uint32_t(2)); }); Value h4_84642 = (wet7_84630 ? Value(1000000000.0) : ({ const Value t189999 = self; ({ const Value t190000[] = {p_84638, get(i_84625, NM(84), SITE(125954)), Value(std::fabs(lat2_84640)), Value(X_84637)}; invoke(t189999, NM(1166), SITE(125955), t190000, uint32_t(4)); }); }));
return made(SHAPE(2034), {({ Value t190001 = get(p_84638, NM(7), SITE(125956)); add(t190001, Value((num(get(p_84638, NM(128), SITE(125957))) * num(o_84641)))); }), ({ Value t190002 = get(p_84638, NM(108), SITE(125958)); add(t190002, Value((num(get(p_84638, NM(115), SITE(125959))) * num(o_84641)))); }), Value(u_84636), Value(Jmax((-40.0), Jmin(0.0, ({ double t190004 = ({ double t190003 = (num(h4_84642) - 0.6); (t190003 - num(get(i_84625, NM(188), SITE(125960)))); }); (t190004 - num(get(c2_84627, NM(224), SITE(125961)))); }))))});
}
// function 111850
Value w14189(const Call& c) { (void)c;   const double k_84777 = num(c.fn->held_()[0]);  Value v_84778 = c[0]; 
return Value((num(v_84778) * k_84777));
}
// row 111960
Value w14203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84924 = c[0]; Value out10_84925 = c[1]; Value solid3_84926 = c[2]; 
Value c2_84927 = get(i_84924, NM(1728), SITE(126321)); Value V3_84928 = Value(array()); double n3_84929 = 5.0; double W8_84930 = 50.0; Value off3_84931 = ({ const Value t190393 = get(i_84924, NM(854), SITE(126322)); truthy(t190393) ? t190393 : Value(11.0); }); Value kw_84932 = ({ const Value t190394 = get(i_84924, NM(1290), SITE(126323)); truthy(t190394) ? t190394 : Value(3.0); }); Value bodies7_84933 = solid3_84926;
Value u_84935 = Value(function(w14205, "u", 1, {c2_84927}, 2)); Value L3_84936 = ({ const Value t190395[] = {Value(120.0)}; construct(G.Heap_3585, t190395, uint32_t(1)); });
if (!truthy(bodies7_84933)) {
{ double j_84939 = 0.0;
for (; (j_84939 < n3_84929); (j_84939 = (j_84939 + 1.0))) {
{
Value a2_84940 = ({ const Value t190397 = self; ({ const Value t190398[] = {({ Value t190399 = get(i_84924, NM(83), SITE(126324)); add(t190399, Value(((W8_84930 * j_84939) / n3_84929))); }), out10_84925}; invoke(t190397, NM(173), SITE(126325), t190398, uint32_t(2)); }); }); Value b_84941 = ({ const Value t190400 = self; ({ const Value t190401[] = {({ Value t190402 = get(i_84924, NM(83), SITE(126326)); add(t190402, Value(((W8_84930 * (j_84939 + 1.0)) / n3_84929))); }), out10_84925}; invoke(t190400, NM(173), SITE(126327), t190401, uint32_t(2)); }); }); double ma_84942 = ((-25.0) + ((W8_84930 * j_84939) / n3_84929)); double mb_84943 = ((-25.0) + ((W8_84930 * (j_84939 + 1.0)) / n3_84929)); double ua_84944 = (less(get(i_84924, NM(84), SITE(126328)), Value(0.0), 0) ? f14205(Value(ma_84942), c2_84927) : f14205(Value((-ma_84942)), c2_84927)); double ub_84945 = (less(get(i_84924, NM(84), SITE(126329)), Value(0.0), 0) ? f14205(Value(mb_84943), c2_84927) : f14205(Value((-mb_84943)), c2_84927));
if (truthy(({ const bool t190408 = ((Jmax(ua_84944, ub_84945) < 0.0) || (Jmin(ua_84944, ub_84945) > 1.0)); t190408 ? Value(t190408) : ({ const Value t190407 = get(i_84924, NM(97), SITE(126330)); !truthy(t190407) ? t190407 : Value(({ double t190406 = std::fabs((less(get(i_84924, NM(84), SITE(126335)), Value(0.0), 0) ? (((ma_84942 + mb_84943) / 2.0) - (num(({ Value t190403 = element(get(i_84924, NM(97), SITE(126331)), 0.0); add(t190403, element(get(i_84924, NM(97), SITE(126332)), 1.0)); })) / 2.0)) : (((ma_84942 + mb_84943) / 2.0) + (num(({ Value t190404 = element(get(i_84924, NM(97), SITE(126333)), 0.0); add(t190404, element(get(i_84924, NM(97), SITE(126334)), 1.0)); })) / 2.0)))); (t190406 > (({ Value t190405 = element(get(i_84924, NM(97), SITE(126336)), 1.0); (num(t190405) - num(element(get(i_84924, NM(97), SITE(126337)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t190409 = V3_84928; ({ Arr* t190410 = array(18); spread(t190410, f14206(a2_84940, get(c2_84927, NM(224), SITE(126338)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ua_84944)); t190410->push(Value(1.0)); spread(t190410, f14206(b_84941, get(c2_84927, NM(224), SITE(126339)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ub_84945)); t190410->push(Value(1.0)); spread(t190410, f14206(b_84941, get(c2_84927, NM(225), SITE(126340)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ub_84945)); t190410->push(Value(0.0)); spread(t190410, f14206(a2_84940, get(c2_84927, NM(224), SITE(126341)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ua_84944)); t190410->push(Value(1.0)); spread(t190410, f14206(b_84941, get(c2_84927, NM(225), SITE(126342)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ub_84945)); t190410->push(Value(0.0)); spread(t190410, f14206(a2_84940, get(c2_84927, NM(225), SITE(126343)), out10_84925, i_84924, off3_84931)); t190410->push(Value(ua_84944)); t190410->push(Value(0.0)); const Value t190410r = invoke(t190409, NM(2), SITE(126344), t190410->a, uint32_t(t190410->n)); keep(t190410); t190410r; }); });
double w_84947 = ({ Value t190415 = ({ const Value t190411 = self; ({ const Value t190412[] = {a2_84940, f14204(a2_84940, i_84924, off3_84931)}; invoke(t190411, NM(2168), SITE(126345), t190412, uint32_t(2)); }); }); Jmin(num(t190415), num(({ const Value t190413 = self; ({ const Value t190414[] = {b_84941, f14204(b_84941, i_84924, off3_84931)}; invoke(t190413, NM(2168), SITE(126346), t190414, uint32_t(2)); }); }))); });
if ((w_84947 < (-0.04))) {
{
Value A3_84950 = f14206(a2_84940, Value(0.0), out10_84925, i_84924, off3_84931); Value B12_84951 = f14206(b_84941, Value(0.0), out10_84925, i_84924, off3_84931);
(void)({ const Value t190416 = self; ({ const Value t190417[] = {V3_84928, element(A3_84950, 0.0), element(A3_84950, 2.0), Value(ua_84944), element(B12_84951, 0.0), element(B12_84951, 2.0), Value(ub_84945), element(A3_84950, 1.0), ({ Value t190418 = element(A3_84950, 1.0); add(t190418, get(c2_84927, NM(224), SITE(126347))); }), Value((w_84947 - 0.2)), c2_84927}; invoke(t190416, NM(131), SITE(126348), t190417, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_84933)) {
{
Value sg_84952 = get(i_84924, NM(84), SITE(126349)); Value q2_84953 = ({ const Value t190419 = self; ({ const Value t190420[] = {add(get(i_84924, NM(83), SITE(126350)), Value(25.0)), out10_84925}; invoke(t190419, NM(173), SITE(126351), t190420, uint32_t(2)); }); }); Value g_84954 = ({ const Value t190421[] = {Value((({ Value t190426 = ({ const Value t190422 = get(self, NM(4), SITE(126352)); ({ const Value t190423[] = {add(get(i_84924, NM(83), SITE(126353)), Value(31.0))}; invoke(t190422, NM(40), SITE(126354), t190423, uint32_t(1)); }); }); (num(t190426) - num(({ const Value t190424 = get(self, NM(4), SITE(126355)); ({ const Value t190425[] = {add(get(i_84924, NM(83), SITE(126356)), Value(19.0))}; invoke(t190424, NM(40), SITE(126357), t190425, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190421, uint32_t(3)); });
(void)({ const Value t190427 = self; ({ const Value t190428[] = {i_84924, Value(function(w14207, "", 2, {i_84924, sg_84952, out10_84925, off3_84931, self}, 2)), Value(25.0), listed({Value((num(get(q2_84953, NM(115), SITE(126358))) * num(g_84954))), Value(((-num(get(q2_84953, NM(128), SITE(126359)))) * num(g_84954)))}), Value(10.0), u_84935}; invoke(t190427, NM(3204), SITE(126360), t190428, uint32_t(6)); }); });
}
}
if (truthy(bodies7_84933)) {
return undefined;
}
if (truthy(lengthOf(V3_84928, SITE(126361)))) {
(void)({ const Value t190432 = ({ const Value t190429 = get(self, NM(312), SITE(126362)); ({ const Value t190430[] = {TX(2420), ({ const Value t190431[] = {V3_84928}; construct(global(NM(510), SITE(126363)), t190431, uint32_t(1)); })}; invoke(t190429, NM(1732), SITE(126364), t190430, uint32_t(2)); }); }); set(i_84924, NM(235), t190432, SITE(126365)); t190432; });
}
if (truthy(get(i_84924, NM(644), SITE(126366)))) {
return undefined;
}
for (Walk t190433(({ const Value t190435 = get(c2_84927, NM(341), SITE(126367)); truthy(t190435) ? t190435 : Value(array()); })); t190433.next();) { const Value t190434 = listOf(t190433.now()); Value m3_84959 = element(t190434, 0.0); Value h4_84960 = element(t190434, 1.0); Value q2_84961 = element(t190434, 2.0); Value s2_84962 = element(t190434, 3.0); Value q0_84963 = element(t190434, 4.0);
{
bool face4_84964 = (less(get(i_84924, NM(84), SITE(126368)), Value(0.0), 0) ? less(s2_84962, Value(0.0), 1) : less(s2_84962, Value(0.0), 0)); Value X_84965 = ({ Value t190436 = add(get(i_84924, NM(83), SITE(126369)), Value(25.0)); add(t190436, (less(get(i_84924, NM(84), SITE(126370)), Value(0.0), 0) ? m3_84959 : Value((-num(m3_84959))))); });
if (((!face4_84964 || less(X_84965, get(i_84924, NM(83), SITE(126371)), 0)) || less(X_84965, add(get(i_84924, NM(83), SITE(126372)), Value(50.0)), 1))) {
continue;
}
Value p_84966 = ({ const Value t190437 = self; ({ const Value t190438[] = {X_84965, out10_84925}; invoke(t190437, NM(173), SITE(126373), t190438, uint32_t(2)); }); }); Value o_84967 = f14204(p_84966, i_84924, off3_84931); Value o2_84968 = add(o_84967, Value((num(get(i_84924, NM(84), SITE(126374))) * 10.0))); Value eave_84972 = (less(h4_84960, Value(4.0), 1) ? Value((num(h4_84960) - 0.35)) : h4_84960);
if (less(h4_84960, Value(4.0), 1)) {
{
(void)f14210(Value((-0.5)), Value(2.9), f14209(({ const Value t190439 = q0_84963; truthy(t190439) ? t190439 : q2_84961; }), 0.82), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
(void)f14210(Value(2.9), eave_84972, f14209(q2_84961, 0.82), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
(void)f14210(eave_84972, h4_84960, f14209(q2_84961, 0.5), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
}
} else {
(void)f14210(Value((-0.5)), h4_84960, f14209(q2_84961, 0.82), i_84924, L3_84936, o2_84968, o_84967, kw_84932, p_84966, out10_84925);
}
if (less(h4_84960, Value(5.0), 1)) {
{
Value P14_84980 = ({ const Value t190440 = self; ({ const Value t190441[] = {Value((num(X_84965) - 0.05)), out10_84925}; invoke(t190440, NM(173), SITE(126375), t190441, uint32_t(2)); }); }); Value O2_84981 = f14204(P14_84980, i_84924, off3_84931); Value W22_84982 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_84987 = 1.0;
for (; less(Value(((f3_84987 * 3.0) + 2.4)), h4_84960, 0); (f3_84987 = (f3_84987 + 1.0))) {
for (Walk t190443(listed({Value(2.2), Value(6.2)})); t190443.next();) { Value v_84988 = t190443.now();
if (less(({ const Value t190444[] = {Value(double(i32(num(X_84965)) | i32(0.0))), Value(f3_84987), v_84988}; call(G.hash_224, undefined, t190444, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_84924, NM(84), SITE(126376)), Value(0.0), 0)) { (void)({ const Value t190445 = L3_84936; ({ const Value t190446[] = {({ Value t190447 = add(v_84988, Value(1.3)); f14211(t190447, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925); }), f14211(v_84988, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925), f14211(v_84988, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925), ({ Value t190448 = add(v_84988, Value(1.3)); f14211(t190448, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925); }), W22_84982, kw_84932}; invoke(t190445, NM(1625), SITE(126377), t190446, uint32_t(6)); }); });
 } else { (void)({ const Value t190449 = L3_84936; ({ const Value t190450[] = {f14211(v_84988, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925), ({ Value t190451 = add(v_84988, Value(1.3)); f14211(t190451, ((f3_84987 * 3.0) + 0.6), P14_84980, O2_84981, i_84924, out10_84925); }), ({ Value t190452 = add(v_84988, Value(1.3)); f14211(t190452, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925); }), f14211(v_84988, ((f3_84987 * 3.0) + 2.0), P14_84980, O2_84981, i_84924, out10_84925), W22_84982, kw_84932}; invoke(t190449, NM(1625), SITE(126378), t190450, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_84936, NM(115), SITE(126379)))) {
(void)({ const Value t190456 = ({ const Value t190453 = get(self, NM(312), SITE(126380)); ({ const Value t190454[] = {TX(1763), ({ const Value t190455 = L3_84936; invoke(t190455, NM(629), SITE(126381), nullptr, uint32_t(0)); })}; invoke(t190453, NM(1732), SITE(126382), t190454, uint32_t(2)); }); }); set(i_84924, NM(253), t190456, SITE(126383)); t190456; });
}
return undefined;
}
// function 112354
Value w14240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_85125 = c.fn->held_()[0]; const Value q2_85123 = c.fn->held_()[1]; const bool first3_85124 = truthy(c.fn->held_()[2]);  Value n3_85127 = c[0]; Value i_85128 = c[1]; 
Value t_85129 = ({ const Value t190949 = get(self, NM(1321), SITE(126947)); ({ const Value t190950[] = {get(n3_85127, NM(122), SITE(126948))}; invoke(t190949, NM(176), SITE(126949), t190950, uint32_t(1)); }); });
if (!truthy(t_85129)) {
return undefined;
}
Value e_85130 = ({ const Value t190951 = F6_85125; ({ const Value t190952[] = {get(n3_85127, NM(49), SITE(126950))}; invoke(t190951, NM(176), SITE(126951), t190952, uint32_t(1)); }); });
if (!truthy(e_85130)) {
(void)({ const Value t190953 = F6_85125; ({ const Value t190954[] = {get(n3_85127, NM(49), SITE(126952)), (e_85130 = made(SHAPE(2045), {({ Value t190955 = get(q2_85123, NM(95), SITE(126953)); add(t190955, get(n3_85127, NM(1203), SITE(126954))); }), get(n3_85127, NM(108), SITE(126955)), get(q2_85123, NM(77), SITE(126956)), t_85129, null, get(n3_85127, NM(122), SITE(126957)), Value(0.0), Value(0.0), (first3_85124 ? get(n3_85127, NM(272), SITE(126958)) : Value(0.0)), get(n3_85127, NM(221), SITE(126959)), ({ const Value t190956[] = {get(n3_85127, NM(221), SITE(126960))}; call(G.lifeOf_3595, undefined, t190956, uint32_t(1)); }), get(n3_85127, NM(4), SITE(126961)), get(n3_85127, NM(182), SITE(126962)), get(n3_85127, NM(1198), SITE(126963)), Value(0.0), Value(0.0)}))}; invoke(t190953, NM(179), SITE(126964), t190954, uint32_t(2)); }); });
} else {
{
(void)({ const Value t190957 = self; ({ const Value t190958[] = {e_85130, Value(({ Value t190959 = get(self, NM(53), SITE(126965)); (num(t190959) - num(get(e_85130, NM(77), SITE(126966)))); })), Value(0.0), get(self, NM(80), SITE(126967))}; invoke(t190957, NM(2503), SITE(126968), t190958, uint32_t(4)); }); });
double Z6_85131 = Jmax(600.0, ({ Value t190961 = get(n3_85127, NM(108), SITE(126969)); (num(t190961) - ({ Value t190960 = get(e_85130, NM(77), SITE(126970)); (num(t190960) - num(get(q2_85123, NM(77), SITE(126971)))); })); })); Value A3_85132 = ({ Value t190966 = get(self, NM(80), SITE(126972)); add(t190966, Value((({ Value t190965 = ({ const Value t190962[] = {Value(({ Value t190964 = ({ Value t190963 = get(q2_85123, NM(95), SITE(126973)); add(t190963, get(n3_85127, NM(1203), SITE(126974))); }); (num(t190964) - num(get(self, NM(80), SITE(126975)))); }))}; call(G.wrap_3590, undefined, t190962, uint32_t(1)); }); (num(t190965) * num(get(n3_85127, NM(108), SITE(126976)))); }) / Z6_85131))); });
(void)({ Value t190969 = e_85130; ({ const Value t190968 = ({ const Value t190967[] = {Value((num(A3_85132) - num(get(e_85130, NM(1385), SITE(126977)))))}; call(G.wrap_3590, undefined, t190967, uint32_t(1)); }); set(t190969, NM(926), t190968, SITE(126978)); t190968; }); });
(void)({ Value t190971 = e_85130; ({ const double t190970 = (Z6_85131 - num(get(e_85130, NM(108), SITE(126979)))); set(t190971, NM(533), Value(t190970), SITE(126980)); t190970; }); });
if (!equal(t_85129, ({ const Value t190972 = get(e_85130, NM(3228), SITE(126981)); truthy(t190972) ? t190972 : get(e_85130, NM(122), SITE(126982)); }))) {
{
if (truthy(get(e_85130, NM(3228), SITE(126983)))) {
{
(void)({ Value t190974 = e_85130; ({ const Value t190973 = get(e_85130, NM(3228), SITE(126984)); set(t190974, NM(122), t190973, SITE(126985)); t190973; }); });
(void)({ Value t190976 = e_85130; ({ const Value t190975 = get(e_85130, NM(2197), SITE(126986)); set(t190976, NM(110), t190975, SITE(126987)); t190975; }); });
}
}
(void)({ const Value t190977 = t_85129; set(e_85130, NM(3228), t190977, SITE(126988)); t190977; });
(void)({ Value t190979 = e_85130; ({ const Value t190978 = get(n3_85127, NM(122), SITE(126989)); set(t190979, NM(2197), t190978, SITE(126990)); t190978; }); });
(void)({ const double t190980 = 0.0; set(e_85130, NM(235), Value(t190980), SITE(126991)); t190980; });
}
}
}
}
(void)({ const Value t190981 = i_85128; set(e_85130, NM(115), t190981, SITE(126992)); t190981; });
(void)({ Value t190983 = e_85130; ({ const Value t190982 = get(n3_85127, NM(272), SITE(126993)); set(t190983, NM(101), t190982, SITE(126994)); t190982; }); });
(void)({ Value t190988 = e_85130; ({ const Value t190987 = ({ Value t190986 = get(n3_85127, NM(221), SITE(126995)); add(t190986, Value(({ double t190985 = ({ Value t190984 = get(e_85130, NM(77), SITE(126996)); (num(t190984) - num(get(q2_85123, NM(77), SITE(126997)))); }); (t190985 / num(get(n3_85127, NM(168), SITE(126998)))); }))); }); set(t190988, NM(221), t190987, SITE(126999)); t190987; }); });
(void)({ Value t190990 = e_85130; ({ const Value t190989 = get(n3_85127, NM(168), SITE(127000)); set(t190990, NM(168), t190989, SITE(127001)); t190989; }); });
(void)({ Value t190992 = e_85130; ({ const Value t190991 = get(n3_85127, NM(4), SITE(127002)); set(t190992, NM(3229), t190991, SITE(127003)); t190991; }); });
(void)({ Value t190994 = e_85130; ({ const Value t190993 = get(n3_85127, NM(182), SITE(127004)); set(t190994, NM(2921), t190993, SITE(127005)); t190993; }); });
(void)({ Value t190996 = e_85130; ({ const Value t190995 = get(n3_85127, NM(1198), SITE(127006)); set(t190996, NM(3230), t190995, SITE(127007)); t190995; }); });
(void)({ Value t190998 = e_85130; ({ const Value t190997 = get(n3_85127, NM(1175), SITE(127008)); set(t190998, NM(1175), t190997, SITE(127009)); t190997; }); });
return undefined;
}
// cut3 112491
Value f14250(Value e_85201, Value yaw_85164) { Globals& G = *now_; 
return listed({({ const Value t191250[] = {Value((num(yaw_85164) - num(get(e_85201, NM(95), SITE(127247)))))}; call(G.wrap_3590, undefined, t191250, uint32_t(1)); }), Value(0.0), Value(({ Value t191251 = get(e_85201, NM(283), SITE(127248)); (num(t191251) / num(get(e_85201, NM(770), SITE(127249)))); })), Value(({ Value t191252 = get(e_85201, NM(283), SITE(127250)); (num(t191252) / num(get(e_85201, NM(3211), SITE(127251)))); }))});
}
// lid 114518
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85574 = c[0]; 
(void)({ const Value t192110[] = {P14_85574, G.WAGON_3655, ({ const Value t192111 = get(get(P14_85574, NM(112), SITE(127610)), NM(564), SITE(127611)); truthy(t192111) ? t192111 : TX(274); })}; call(G.livery_3658, undefined, t192110, uint32_t(3)); });
return undefined;
}
// rigbox 116984
Value w14539(const Call& c) { Globals& G = *now_; (void)c;     Value h4_86009 = c[0]; Value more7_86010 = c[1]; 
return f4577(({ Obj* t194667 = object(9); t194667->put(NM(135), Value(0.2)); t194667->put(NM(445), G.BOX5_3647); t194667->put(NM(122), G.DUAL_3711); t194667->put(NM(655), Value(260.0)); t194667->put(NM(423), Value(80.0)); t194667->put(NM(1290), Value(26.0)); t194667->put(NM(77), ({ const Value t194668[] = {Value(129.5), h4_86009, Value(114.0), Value(2.0)}; call(G.TR_3706, undefined, t194668, uint32_t(4)); })); t194667->put(NM(532), Value(function(w14540, "nose", 1, {}, 0))); copyInto(t194667, more7_86010); Value{t194667}; }));
}
// draw 119098
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86451 = c[0]; 
(void)({ const Value t197332 = P14_86451; ({ const Value t197333[] = {({ const Value t197334[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3757, undefined, t197334, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t197332, NM(183), SITE(129209), t197333, uint32_t(4)); }); });
(void)({ const Value t197335 = P14_86451; ({ const Value t197336[] = {({ const Value t197337[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3757, undefined, t197337, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t197335, NM(183), SITE(129210), t197336, uint32_t(4)); }); });
(void)({ const Value t197338 = P14_86451; ({ const Value t197339[] = {({ const Value t197340[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3757, undefined, t197340, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t197338, NM(183), SITE(129211), t197339, uint32_t(4)); }); });
(void)({ const Value t197341 = P14_86451; ({ const Value t197342[] = {({ const Value t197343[] = {TX(9248)}; call(G.s_3754, undefined, t197343, uint32_t(1)); }), TX(2510)}; invoke(t197341, NM(96), SITE(129212), t197342, uint32_t(2)); }); });
(void)({ const Value t197344 = P14_86451; ({ const Value t197345[] = {({ const Value t197346[] = {TX(9249)}; call(G.s_3754, undefined, t197346, uint32_t(1)); }), TX(2549)}; invoke(t197344, NM(96), SITE(129213), t197345, uint32_t(2)); }); });
(void)({ const Value t197347 = P14_86451; ({ const Value t197348[] = {({ const Value t197349[] = {TX(9250)}; call(G.s_3754, undefined, t197349, uint32_t(1)); }), TX(1424)}; invoke(t197347, NM(96), SITE(129214), t197348, uint32_t(2)); }); });
(void)({ const Value t197350 = P14_86451; ({ const Value t197351[] = {({ const Value t197352[] = {TX(9251)}; call(G.s_3754, undefined, t197352, uint32_t(1)); }), TX(2549)}; invoke(t197350, NM(181), SITE(129215), t197351, uint32_t(2)); }); });
(void)({ const Value t197353 = P14_86451; ({ const Value t197354[] = {({ const Value t197355[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3757, undefined, t197355, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t197353, NM(181), SITE(129216), t197354, uint32_t(2)); }); });
(void)({ const Value t197356 = P14_86451; ({ const Value t197357[] = {({ const Value t197358[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3757, undefined, t197358, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t197356, NM(183), SITE(129217), t197357, uint32_t(4)); }); });
(void)({ const Value t197359 = P14_86451; ({ const Value t197360[] = {({ const Value t197361[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3757, undefined, t197361, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.95)}; invoke(t197359, NM(183), SITE(129218), t197360, uint32_t(4)); }); });
(void)({ const Value t197362 = P14_86451; ({ const Value t197363[] = {({ const Value t197364[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3757, undefined, t197364, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t197362, NM(236), SITE(129219), t197363, uint32_t(4)); }); });
return undefined;
}
// bonnet 123840
Value w14907(const Call& c) { (void)c;     Value P14_87634 = c[0]; 
(void)({ const Value t206819 = P14_87634; ({ const Value t206820[] = {TX(11058), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206819, NM(236), SITE(132457), t206820, uint32_t(4)); }); });
(void)({ const Value t206821 = P14_87634; ({ const Value t206822[] = {TX(11059), Value(0.4), TX(2505), Value(0.6)}; invoke(t206821, NM(183), SITE(132458), t206822, uint32_t(4)); }); });
Value S37_87635 = TX(11060);
(void)({ const Value t206823 = P14_87634; ({ const Value t206824[] = {S37_87635}; invoke(t206823, NM(181), SITE(132459), t206824, uint32_t(1)); }); });
(void)({ const Value t206825 = P14_87634; ({ const Value t206826[] = {S37_87635, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206825, NM(236), SITE(132460), t206826, uint32_t(4)); }); });
(void)({ const Value t206827 = P14_87634; ({ const Value t206828[] = {S37_87635, Value(0.4), TX(2505), Value(0.6)}; invoke(t206827, NM(183), SITE(132461), t206828, uint32_t(4)); }); });
(void)({ const Value t206829 = P14_87634; ({ const Value t206830[] = {TX(11061), Value(0.9), TX(1424), Value(1.0)}; invoke(t206829, NM(183), SITE(132462), t206830, uint32_t(4)); }); });
(void)({ const Value t206831 = P14_87634; ({ const Value t206832[] = {TX(11062), Value(0.9), TX(1424), Value(1.0)}; invoke(t206831, NM(183), SITE(132463), t206832, uint32_t(4)); }); });
return undefined;
}
// mirror8 125123
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88001 = c[0]; Value x_88002 = c[1]; Value y_88003 = c[2]; Value t209020 = c[3]; if (t209020.undef()) t209020 = Value(25.0); Value w_88004 = t209020; Value t209021 = c[4]; if (t209021.undef()) t209021 = Value(6.4); Value h4_88005 = t209021; 
(void)(y_88003 = add(y_88003, Value(7.0)));
(void)({ const Value t209022 = P14_88001; ({ const Value t209023[] = {({ const Value t209024[] = {x_88002, y_88003, w_88004, h4_88005, Value(2.4)}; call(G.rr_3864, undefined, t209024, uint32_t(5)); }), TX(1424)}; invoke(t209022, NM(181), SITE(133339), t209023, uint32_t(2)); }); });
(void)({ const Value t209025 = P14_88001; ({ const Value t209026[] = {({ const Value t209027[] = {add(x_88002, Value(1.0)), add(y_88003, Value(1.0)), Value((num(w_88004) - 2.0)), Value((num(h4_88005) - 2.0)), Value(1.8)}; call(G.rr_3864, undefined, t209027, uint32_t(5)); }), y_88003, add(y_88003, h4_88005), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t209025, NM(236), SITE(133340), t209026, uint32_t(4)); }); });
(void)({ const Value t209028 = P14_88001; ({ const Value t209029[] = {glue({TX(1643), Value((num(add(x_88002, Value((num(w_88004) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_88003, h4_88005)) - 0.5)), TX(11517)}), TX(1424)}; invoke(t209028, NM(181), SITE(133341), t209029, uint32_t(2)); }); });
return undefined;
}
// dash 129518
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89058 = c[0]; 
(void)({ const Value t216884 = P14_89058; ({ const Value t216885[] = {({ const Value t216886[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3784, undefined, t216886, uint32_t(5)); }), TX(1424)}; invoke(t216884, NM(181), SITE(136296), t216885, uint32_t(2)); }); });
(void)({ const Value t216887 = P14_89058; ({ const Value t216888[] = {({ const Value t216889[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3784, undefined, t216889, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216887, NM(236), SITE(136297), t216888, uint32_t(4)); }); });
(void)({ const Value t216890 = P14_89058; ({ const Value t216891[] = {({ const Value t216892[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3784, undefined, t216892, uint32_t(4)); }), TX(1424)}; invoke(t216890, NM(181), SITE(136298), t216891, uint32_t(2)); }); });
Value T4_89059 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_89060 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_89061 = ({ const Value t216893[] = {TX(13070)}; call(G.shut_3781, undefined, t216893, uint32_t(1)); });
(void)({ const Value t216894 = P14_89058; ({ const Value t216895[] = {d_89061, K_89060}; invoke(t216894, NM(181), SITE(136299), t216895, uint32_t(2)); }); });
(void)({ const Value t216896 = P14_89058; ({ const Value t216897[] = {d_89061, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t216896, NM(236), SITE(136300), t216897, uint32_t(4)); }); });
for (Walk t216898(listed({Value(58.0), Value(78.0), Value(98.0)})); t216898.next();) { Value x_89065 = t216898.now();
{
(void)({ const Value t216899 = P14_89058; ({ const Value t216900[] = {({ const Value t216901[] = {x_89065, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3784, undefined, t216901, uint32_t(5)); }), TX(1424)}; invoke(t216899, NM(181), SITE(136301), t216900, uint32_t(2)); }); });
(void)({ const Value t216902 = P14_89058; ({ const Value t216903[] = {glue({TX(1643), x_89065, TX(13071), add(x_89065, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t216902, NM(183), SITE(136302), t216903, uint32_t(4)); }); });
}
}
Value L3_89062 = ({ const Value t216904[] = {TX(13072)}; call(G.shut_3781, undefined, t216904, uint32_t(1)); });
(void)({ const Value t216905 = P14_89058; ({ const Value t216906[] = {L3_89062, T4_89059}; invoke(t216905, NM(181), SITE(136303), t216906, uint32_t(2)); }); });
(void)({ const Value t216907 = P14_89058; ({ const Value t216908[] = {L3_89062, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t216907, NM(236), SITE(136304), t216908, uint32_t(4)); }); });
(void)({ const Value t216909 = P14_89058; ({ const Value t216910[] = {({ const Value t216911[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3784, undefined, t216911, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216909, NM(183), SITE(136305), t216910, uint32_t(4)); }); });
(void)({ const Value t216912 = P14_89058; ({ const Value t216913[] = {TX(13073), Value(0.5), TX(1424), Value(0.7)}; invoke(t216912, NM(183), SITE(136306), t216913, uint32_t(4)); }); });
(void)({ const Value t216914[] = {P14_89058, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_3792, undefined, t216914, uint32_t(7)); });
(void)({ const Value t216915 = P14_89058; ({ const Value t216916[] = {({ const Value t216917[] = {TX(13074)}; call(G.shut_3781, undefined, t216917, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t216915, NM(181), SITE(136307), t216916, uint32_t(2)); }); });
(void)({ const Value t216918 = P14_89058; ({ const Value t216919[] = {({ const Value t216920[] = {TX(13075)}; call(G.shut_3781, undefined, t216920, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t216918, NM(181), SITE(136308), t216919, uint32_t(2)); }); });
(void)({ const Value t216921 = P14_89058; ({ const Value t216922[] = {({ const Value t216923[] = {TX(13076)}; call(G.shut_3781, undefined, t216923, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_89059})})}; invoke(t216921, NM(236), SITE(136309), t216922, uint32_t(4)); }); });
(void)({ const Value t216924[] = {P14_89058, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_3792, undefined, t216924, uint32_t(7)); });
Value H6_89063 = ({ const Value t216925[] = {TX(13077)}; call(G.shut_3781, undefined, t216925, uint32_t(1)); });
(void)({ const Value t216926 = P14_89058; ({ const Value t216927[] = {H6_89063, K_89060}; invoke(t216926, NM(181), SITE(136310), t216927, uint32_t(2)); }); });
(void)({ const Value t216928 = P14_89058; ({ const Value t216929[] = {H6_89063, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t216928, NM(236), SITE(136311), t216929, uint32_t(4)); }); });
(void)({ const Value t216930 = P14_89058; ({ const Value t216931[] = {({ const Value t216932[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3784, undefined, t216932, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216930, NM(181), SITE(136312), t216931, uint32_t(2)); }); });
(void)({ const Value t216933 = P14_89058; ({ const Value t216934[] = {({ const Value t216935[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3784, undefined, t216935, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t216933, NM(183), SITE(136313), t216934, uint32_t(4)); }); });
(void)({ const Value t216936 = P14_89058; ({ const Value t216937[] = {({ const Value t216938[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3784, undefined, t216938, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216936, NM(183), SITE(136314), t216937, uint32_t(4)); }); });
(void)({ const Value t216939 = P14_89058; ({ const Value t216940[] = {({ const Value t216941[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3784, undefined, t216941, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216939, NM(181), SITE(136315), t216940, uint32_t(2)); }); });
(void)({ const Value t216942 = P14_89058; ({ const Value t216943[] = {({ const Value t216944[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3784, undefined, t216944, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216942, NM(181), SITE(136316), t216943, uint32_t(2)); }); });
for (Walk t216945(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t216945.next();) { const Value t216946 = listOf(t216945.now()); Value x_89066 = element(t216946, 0.0); Value c2_89067 = element(t216946, 1.0);
(void)({ const Value t216947 = P14_89058; ({ const Value t216948[] = {({ const Value t216949[] = {x_89066, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t216949, uint32_t(5)); }), c2_89067, Value(0.75)}; invoke(t216947, NM(181), SITE(136317), t216948, uint32_t(3)); }); });
}
(void)({ const Value t216950 = P14_89058; ({ const Value t216951[] = {({ const Value t216952[] = {TX(13078)}; call(G.shut_3781, undefined, t216952, uint32_t(1)); }), T4_89059}; invoke(t216950, NM(181), SITE(136318), t216951, uint32_t(2)); }); });
(void)({ const Value t216953 = P14_89058; ({ const Value t216954[] = {({ const Value t216955[] = {TX(13078)}; call(G.shut_3781, undefined, t216955, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t216953, NM(236), SITE(136319), t216954, uint32_t(4)); }); });
for (Walk t216956(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t216956.next();) { const Value t216957 = listOf(t216956.now()); Value k_89068 = element(t216957, 0.0); Value c2_89069 = element(t216957, 1.0);
(void)({ const Value t216958 = P14_89058; ({ const Value t216959[] = {({ const Value t216960[] = {k_89068, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3784, undefined, t216960, uint32_t(5)); }), c2_89069}; invoke(t216958, NM(181), SITE(136320), t216959, uint32_t(2)); }); });
}
(void)({ const Value t216961 = P14_89058; ({ const Value t216962[] = {({ const Value t216963[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t216963, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216961, NM(181), SITE(136321), t216962, uint32_t(2)); }); });
(void)({ const Value t216964 = P14_89058; ({ const Value t216965[] = {({ const Value t216966[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3784, undefined, t216966, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t216964, NM(181), SITE(136322), t216965, uint32_t(3)); }); });
for (Walk t216967(listed({Value(50.6), Value(65.4)})); t216967.next();) { Value x_89070 = t216967.now();
(void)({ const Value t216968 = P14_89058; ({ const Value t216969[] = {({ const Value t216970[] = {x_89070, Value((-41.4)), Value(1.3)}; call(G.ov2_3783, undefined, t216970, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216968, NM(181), SITE(136323), t216969, uint32_t(2)); }); });
}
Value C5_89064 = ({ const Value t216971[] = {TX(13079)}; call(G.shut_3781, undefined, t216971, uint32_t(1)); });
(void)({ const Value t216972 = P14_89058; ({ const Value t216973[] = {C5_89064, T4_89059}; invoke(t216972, NM(181), SITE(136324), t216973, uint32_t(2)); }); });
(void)({ const Value t216974 = P14_89058; ({ const Value t216975[] = {C5_89064, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216974, NM(236), SITE(136325), t216975, uint32_t(4)); }); });
(void)({ const Value t216976 = P14_89058; ({ const Value t216977[] = {({ const Value t216978[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3784, undefined, t216978, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216976, NM(181), SITE(136326), t216977, uint32_t(2)); }); });
{ double k_89071 = 0.0;
for (; (k_89071 < 5.0); (k_89071 = (k_89071 + 1.0))) {
(void)({ const Value t216980 = P14_89058; ({ const Value t216981[] = {({ const Value t216982[] = {Value((49.8 + (k_89071 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3784, undefined, t216982, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t216980, NM(181), SITE(136327), t216981, uint32_t(2)); }); });
} }
(void)({ const Value t216983 = P14_89058; ({ const Value t216984[] = {({ const Value t216985[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3783, undefined, t216985, uint32_t(4)); }), TX(2531)}; invoke(t216983, NM(181), SITE(136328), t216984, uint32_t(2)); }); });
(void)({ const Value t216986 = P14_89058; ({ const Value t216987[] = {({ const Value t216988[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3783, undefined, t216988, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216986, NM(183), SITE(136329), t216987, uint32_t(4)); }); });
for (Walk t216989(listed({Value(52.4), Value(56.0), Value(59.6)})); t216989.next();) { Value x_89072 = t216989.now();
(void)({ const Value t216990 = P14_89058; ({ const Value t216991[] = {glue({TX(1643), x_89072, TX(13080)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t216990, NM(183), SITE(136330), t216991, uint32_t(4)); }); });
}
(void)({ const Value t216992 = P14_89058; ({ const Value t216993[] = {TX(13081), Value(0.9), TX(1424), Value(1.0)}; invoke(t216992, NM(183), SITE(136331), t216993, uint32_t(4)); }); });
(void)({ const Value t216994 = P14_89058; ({ const Value t216995[] = {TX(13082), Value(1.1), TX(1423), Value(1.0)}; invoke(t216994, NM(183), SITE(136332), t216995, uint32_t(4)); }); });
(void)({ const Value t216996 = P14_89058; ({ const Value t216997[] = {({ const Value t216998[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3783, undefined, t216998, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t216996, NM(236), SITE(136333), t216997, uint32_t(4)); }); });
return undefined;
}
// rear 129594
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89077 = c[0]; 
(void)({ const Value t217023 = P14_89077; ({ const Value t217024[] = {({ const Value t217025[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3784, undefined, t217025, uint32_t(4)); }), TX(1424)}; invoke(t217023, NM(181), SITE(136341), t217024, uint32_t(2)); }); });
(void)({ const Value t217026 = P14_89077; ({ const Value t217027[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t217026, NM(539), SITE(136342), t217027, uint32_t(3)); }); });
(void)({ const Value t217028[] = {P14_89077, ({ const Value t217029[] = {G.E54r_3927}; call(G.half2_3779, undefined, t217029, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3786, undefined, t217028, uint32_t(6)); });
Value T4_89078 = ({ const Value t217030[] = {TX(13084)}; call(G.half2_3779, undefined, t217030, uint32_t(1)); });
(void)({ const Value t217031 = P14_89077; ({ const Value t217032[] = {T4_89078, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217031, NM(181), SITE(136343), t217032, uint32_t(2)); }); });
(void)({ const Value t217033 = P14_89077; ({ const Value t217034[] = {T4_89078, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t217033, NM(236), SITE(136344), t217034, uint32_t(4)); }); });
(void)({ const Value t217035[] = {P14_89077, ({ const Value t217036[] = {TX(13085)}; call(G.half2_3779, undefined, t217036, uint32_t(1)); }), ({ const Value t217037[] = {TX(13086)}; call(G.half2_3779, undefined, t217037, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3788, undefined, t217035, uint32_t(5)); });
for (Walk t217038(listed({Value((-30.0)), Value(30.0)})); t217038.next();) { Value x_89082 = t217038.now();
(void)({ const Value t217039 = P14_89077; ({ const Value t217040[] = {({ const Value t217041[] = {glue({Value((num(x_89082) - 9.0)), TX(13087), Value((num(x_89082) - 8.0)), TX(13088), Value((num(x_89082) - 5.0)), TX(13089), add(x_89082, Value(5.0)), TX(13089), add(x_89082, Value(8.0)), TX(13088), add(x_89082, Value(9.0)), TX(13090)})}; call(G.shut_3781, undefined, t217041, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t217039, NM(96), SITE(136345), t217040, uint32_t(3)); }); });
}
for (Walk t217042(listed({Value(96.0), Value(101.0), Value(106.0)})); t217042.next();) { Value y_89083 = t217042.now();
(void)({ const Value t217043 = P14_89077; ({ const Value t217044[] = {({ const Value t217045[] = {glue({TX(9426), add(y_89083, Value(0.3)), TX(197), Value((66.0 - ((num(y_89083) - 80.0) * 0.74))), TX(1), y_89083})}; call(G.arch2_3780, undefined, t217045, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t217043, NM(183), SITE(136346), t217044, uint32_t(4)); }); });
}
Value H6_89079 = ({ const Value t217046[] = {TX(13091)}; call(G.half2_3779, undefined, t217046, uint32_t(1)); });
(void)({ const Value t217047 = P14_89077; ({ const Value t217048[] = {H6_89079, TX(1766)}; invoke(t217047, NM(181), SITE(136347), t217048, uint32_t(2)); }); });
(void)({ const Value t217049 = P14_89077; ({ const Value t217050[] = {({ const Value t217051[] = {TX(13092)}; call(G.half2_3779, undefined, t217051, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1446), Value(0.9)})})}; invoke(t217049, NM(236), SITE(136348), t217050, uint32_t(4)); }); });
(void)({ const Value t217052 = P14_89077; ({ const Value t217053[] = {H6_89079, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t217052, NM(236), SITE(136349), t217053, uint32_t(4)); }); });
Value W8_89080 = ({ const Value t217054[] = {TX(13093)}; call(G.half2_3779, undefined, t217054, uint32_t(1)); });
(void)({ const Value t217055 = P14_89077; ({ const Value t217056[] = {W8_89080}; invoke(t217055, NM(181), SITE(136350), t217056, uint32_t(1)); }); });
(void)({ const Value t217057 = P14_89077; ({ const Value t217058[] = {W8_89080, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(1.0)})})}; invoke(t217057, NM(236), SITE(136351), t217058, uint32_t(4)); }); });
(void)({ const Value t217059 = P14_89077; ({ const Value t217060[] = {({ const Value t217061[] = {TX(13094)}; call(G.half2_3779, undefined, t217061, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.85)}; invoke(t217059, NM(183), SITE(136352), t217060, uint32_t(4)); }); });
(void)({ const Value t217062 = P14_89077; ({ const Value t217063[] = {({ const Value t217064[] = {TX(13095)}; call(G.arch2_3780, undefined, t217064, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t217062, NM(183), SITE(136353), t217063, uint32_t(4)); }); });
Value B12_89081 = ({ const Value t217065[] = {TX(13096)}; call(G.half2_3779, undefined, t217065, uint32_t(1)); });
(void)({ const Value t217066 = P14_89077; ({ const Value t217067[] = {B12_89081, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t217066, NM(181), SITE(136354), t217067, uint32_t(2)); }); });
(void)({ const Value t217068 = P14_89077; ({ const Value t217069[] = {TX(160), ({ const Value t217070[] = {TX(13097)}; call(G.shut_3781, undefined, t217070, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t217068, NM(257), SITE(136355), t217069, uint32_t(3)); }); });
(void)({ const Value t217071 = P14_89077; ({ const Value t217072[] = {TX(160), ({ const Value t217073[] = {TX(13098)}; call(G.shut_3781, undefined, t217073, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t217071, NM(257), SITE(136356), t217072, uint32_t(3)); }); });
(void)({ const Value t217074 = P14_89077; ({ const Value t217075[] = {TX(46), ({ const Value t217076[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217076, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t217074, NM(257), SITE(136357), t217075, uint32_t(3)); }); });
(void)({ const Value t217077 = P14_89077; ({ const Value t217078[] = {TX(1857), ({ const Value t217079[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217079, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t217077, NM(257), SITE(136358), t217078, uint32_t(3)); }); });
(void)({ const Value t217080 = P14_89077; ({ const Value t217081[] = {TX(2524), ({ const Value t217082[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217082, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t217080, NM(257), SITE(136359), t217081, uint32_t(3)); }); });
(void)({ const Value t217083 = P14_89077; ({ const Value t217084[] = {({ const Value t217085[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217085, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t217083, NM(181), SITE(136360), t217084, uint32_t(2)); }); });
(void)({ const Value t217086 = P14_89077; ({ const Value t217087[] = {({ const Value t217088[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3784, undefined, t217088, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t217086, NM(183), SITE(136361), t217087, uint32_t(4)); }); });
for (Walk t217089(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t217089.next();) { Value x_89084 = t217089.now();
(void)({ const Value t217090 = P14_89077; ({ const Value t217091[] = {glue({TX(1643), x_89084, TX(13099)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t217090, NM(1804), SITE(136362), t217091, uint32_t(4)); }); });
}
for (Walk t217092(listed({Value(71.0), Value(73.8), Value(76.6)})); t217092.next();) { Value y_89085 = t217092.now();
(void)({ const Value t217093 = P14_89077; ({ const Value t217094[] = {glue({TX(13100), y_89085, TX(12966)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t217093, NM(1804), SITE(136363), t217094, uint32_t(4)); }); });
}
(void)({ const Value t217095 = P14_89077; ({ const Value t217096[] = {B12_89081, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(0.62), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t217095, NM(236), SITE(136364), t217096, uint32_t(4)); }); });
(void)({ const Value t217097 = P14_89077; ({ const Value t217098[] = {({ const Value t217099[] = {TX(13101)}; call(G.half2_3779, undefined, t217099, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217097, NM(183), SITE(136365), t217098, uint32_t(4)); }); });
(void)({ const Value t217100 = P14_89077; ({ const Value t217101[] = {({ const Value t217102[] = {TX(13102)}; call(G.half2_3779, undefined, t217102, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217100, NM(236), SITE(136366), t217101, uint32_t(4)); }); });
(void)({ const Value t217103 = P14_89077; ({ const Value t217104[] = {({ const Value t217105[] = {TX(13103)}; call(G.arch2_3780, undefined, t217105, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217103, NM(183), SITE(136367), t217104, uint32_t(4)); }); });
(void)({ const Value t217106 = P14_89077; ({ const Value t217107[] = {({ const Value t217108[] = {TX(13104)}; call(G.half2_3779, undefined, t217108, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217106, NM(236), SITE(136368), t217107, uint32_t(4)); }); });
(void)({ const Value t217109 = P14_89077; ({ const Value t217110[] = {({ const Value t217111[] = {TX(13105)}; call(G.half2_3779, undefined, t217111, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t217109, NM(236), SITE(136369), t217110, uint32_t(4)); }); });
(void)({ const Value t217112 = P14_89077; ({ const Value t217113[] = {({ const Value t217114[] = {TX(13106)}; call(G.half2_3779, undefined, t217114, uint32_t(1)); }), TX(1424)}; invoke(t217112, NM(181), SITE(136370), t217113, uint32_t(2)); }); });
(void)({ const Value t217115 = P14_89077; ({ const Value t217116[] = {({ const Value t217117[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3784, undefined, t217117, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t217115, NM(236), SITE(136371), t217116, uint32_t(4)); }); });
(void)({ const Value t217118 = P14_89077; ({ const Value t217119[] = {({ const Value t217120[] = {TX(13107)}; call(G.arch2_3780, undefined, t217120, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217118, NM(183), SITE(136372), t217119, uint32_t(4)); }); });
(void)({ const Value t217121 = P14_89077; ({ const Value t217122[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t217121, NM(743), SITE(136373), t217122, uint32_t(4)); }); });
(void)({ const Value t217123 = P14_89077; ({ const Value t217124[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t217123, NM(573), SITE(136374), t217124, uint32_t(4)); }); });
(void)({ const Value t217125 = P14_89077; ({ const Value t217126[] = {({ const Value t217127[] = {TX(13108)}; call(G.run4_3782, undefined, t217127, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217125, NM(1804), SITE(136375), t217126, uint32_t(4)); }); });
return undefined;
}
// draw 130719
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89564 = c[0]; Value L3_89565 = c[1]; Value X_89566 = c[2]; 
const Value t219080 = listOf(({ const Value t219079[] = {P14_89564, L3_89565, X_89566, made(SHAPE(2086), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219079, uint32_t(4)); })); Value x_89567 = element(t219080, 0.0); Value y_89568 = element(t219080, 1.0);
(void)({ const Value t219081[] = {P14_89564, ({ const Value t219082[] = {Value((num(x_89567) * 0.66)), Value(0.0), Value((num(x_89567) * 0.6)), Value((num(y_89568) - 8.0))}; call(G.two5_3962, undefined, t219082, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3955, undefined, t219081, uint32_t(4)); });
(void)({ const Value t219083[] = {P14_89564, Value((num(x_89567) * 0.66)), Value((num(x_89567) * 0.6)), Value(0.0), Value((num(y_89568) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3950, undefined, t219083, uint32_t(7)); });
(void)({ const Value t219084[] = {P14_89564, Value((num(x_89567) * 0.33)), Value((num(x_89567) * 0.31)), Value((num(L3_89565) * 0.22)), Value((num(L3_89565) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2094), {Value(14.0), Value(12.0)})}; call(G.swell_3950, undefined, t219084, uint32_t(8)); });
if (!truthy(get(get(P14_89564, NM(112), SITE(137001)), NM(381), SITE(137002)))) {
(void)({ const Value t219085[] = {P14_89564, ({ const Value t219086[] = {Value((num(x_89567) * 0.33)), Value((num(L3_89565) * 0.22)), Value((num(x_89567) * 0.31)), Value((num(L3_89565) * 0.8))}; call(G.between4_3964, undefined, t219086, uint32_t(4)); }), Value(0.0), y_89568, Value(0.13)}; call(G.raise_3956, undefined, t219085, uint32_t(5)); });
}
double a2_89569 = (num(x_89567) * 0.2); double b_89570 = (num(L3_89565) * 0.42); double c2_89571 = (num(L3_89565) * 0.64);
(void)({ const Value t219087[] = {P14_89564, listed({listed({Value((-a2_89569)), Value(b_89570)}), listed({Value(a2_89569), Value(b_89570)}), listed({Value(a2_89569), Value(c2_89571)}), listed({Value((-a2_89569)), Value(c2_89571)})}), made(SHAPE(2103), {Value(1.0), Value(2.2)})}; call(G.hole3_3957, undefined, t219087, uint32_t(3)); });
{ double i_89572 = 1.0;
for (; (i_89572 < 7.0); (i_89572 = (i_89572 + 1.0))) {
{
double e_89573 = (b_89570 + (((c2_89571 - b_89570) * i_89572) / 7.0));
(void)({ const Value t219089 = P14_89564; ({ const Value t219090[] = {glue({TX(1643), ({ const Value t219091[] = {Value(((-a2_89569) + 0.6))}; call(G.N5_3949, undefined, t219091, uint32_t(1)); }), TX(1), ({ const Value t219092[] = {Value(e_89573)}; call(G.N5_3949, undefined, t219092, uint32_t(1)); }), TX(2502), ({ const Value t219093[] = {Value((a2_89569 - 0.6))}; call(G.N5_3949, undefined, t219093, uint32_t(1)); }), TX(1), ({ const Value t219094[] = {Value(e_89573)}; call(G.N5_3949, undefined, t219094, uint32_t(1)); })}), Value(1.3), TX(2510), Value(1.0)}; invoke(t219089, NM(183), SITE(137003), t219090, uint32_t(4)); }); });
(void)({ const Value t219095 = P14_89564; ({ const Value t219096[] = {glue({TX(1643), ({ const Value t219097[] = {Value(((-a2_89569) + 0.6))}; call(G.N5_3949, undefined, t219097, uint32_t(1)); }), TX(1), ({ const Value t219098[] = {Value((e_89573 + 0.5))}; call(G.N5_3949, undefined, t219098, uint32_t(1)); }), TX(2502), ({ const Value t219099[] = {Value((a2_89569 - 0.6))}; call(G.N5_3949, undefined, t219099, uint32_t(1)); }), TX(1), ({ const Value t219100[] = {Value((e_89573 + 0.5))}; call(G.N5_3949, undefined, t219100, uint32_t(1)); })}), Value(0.35), TX(2532), Value(0.8)}; invoke(t219095, NM(183), SITE(137004), t219096, uint32_t(4)); }); });
}
} }
(void)({ const Value t219101 = P14_89564; ({ const Value t219102[] = {({ const Value t219103[] = {Value(((-num(x_89567)) * 0.74)), Value(1.0), Value((num(x_89567) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3959, undefined, t219103, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219101, NM(181), SITE(137005), t219102, uint32_t(3)); }); });
return undefined;
}
// sh2 132040
Value w15398(const Call& c) { (void)c;     Value c2_90274 = c[0]; Value k_90275 = c[1]; 
return ({ const Value t220724 = c2_90274; ({ const Value t220725[] = {Value(function(w15399, "", 1, {k_90275}, 2))}; invoke(t220724, NM(16), SITE(138190), t220725, uint32_t(1)); }); });
}
// bays 132664
Value w15459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90723 = c[0]; 
Value i_90724 = get(self, NM(53), SITE(138944));
return ({ double t221723 = (num(({ const Value t221721[] = {i_90724, add(get(i_90724, NM(77), SITE(138945)), x_90723)}; call(G.tar4_3358, undefined, t221721, uint32_t(2)); })) - 30.0); add(Value(t221723), ({ const Value t221722[] = {x_90723}; call(G.verge_1008, undefined, t221722, uint32_t(1)); })); });
}
// rolls 133210
Value w15491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_90963 = c[0]; 
if (({ Value t222532 = get(o_90963, NM(1125), SITE(139717)); !equal(t222532, get(self, NM(123), SITE(139718))); })) {
{
double u_90964 = (less(get(o_90963, NM(114), SITE(139719)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t222539 = ((less(get(self, NM(2414), SITE(139725)), Value(0.0), 1) && (std::fabs(({ Value t222538 = get(o_90963, NM(77), SITE(139726)); (num(t222538) - num(({ const Value t222537 = get(o_90963, NM(98), SITE(139727)); !t222537.none() ? t222537 : get(o_90963, NM(77), SITE(139728)); }))); })) < 3.0)) ? Value(({ double t222535 = (({ Value t222534 = get(o_90963, NM(77), SITE(139720)); (num(t222534) - num(({ const Value t222533 = get(o_90963, NM(98), SITE(139721)); !t222533.none() ? t222533 : get(o_90963, NM(77), SITE(139722)); }))); }) * u_90964); (t222535 / num(get(self, NM(2414), SITE(139723)))); })) : ({ const Value t222536 = get(o_90963, NM(1167), SITE(139724)); truthy(t222536) ? t222536 : Value(0.0); })); set(o_90963, NM(1167), t222539, SITE(139729)); t222539; });
(void)({ const Value t222540 = get(o_90963, NM(77), SITE(139730)); set(o_90963, NM(98), t222540, SITE(139731)); t222540; });
(void)({ const Value t222541 = get(self, NM(123), SITE(139732)); set(o_90963, NM(1125), t222541, SITE(139733)); t222541; });
}
}
return undefined;
}
// function 133915
Value w15546(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK10_4104, G.FAR12_4105});
}
// function 134003
Value w15567(const Call& c) { (void)c;   const double k__91364 = num(c.fn->held_()[0]); const Value S37_91365 = c.fn->held_()[1]; const Value o_91371 = c.fn->held_()[2];  Value v_91372 = c[0]; Value i_91373 = c[1]; 
return Value(({ double t223372 = (num(v_91372) * (1.0 - (0.6 * k__91364))); (t223372 + ({ double t223371 = (k__91364 * num(element(S37_91365, i_91373))); (t223371 * (0.45 + ((0.55 * num(element(o_91371, i_91373))) / 230.0))); })); }));
}
// function 134049
Value w15572(const Call& c) { (void)c;   const double q2_91416 = num(c.fn->held_()[0]);  Value k_91418 = c[0]; 
return Value((num(k_91418) * q2_91416));
}
// post 135012
Value w15690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_92102 = c[0]; Value u1_92103 = c[1]; Value v_92104 = c[2]; Value t225343 = c[3]; if (t225343.undef()) t225343 = Value(1.6); Value w_92105 = t225343; Value t225344 = c[4]; if (t225344.undef()) t225344 = TX(1424); Value col_92106 = t225344; 
Value a2_92107 = ({ const Value t225345 = self; ({ const Value t225346[] = {u0_92102}; invoke(t225345, NM(13), SITE(142071), t225346, uint32_t(1)); }); }); const Value t225347 = listOf(get(get(self, NM(554), SITE(142072)), NM(188), SITE(142073))); Value vf_92108 = element(t225347, 1.0); Value vt_92109 = element(get(get(self, NM(554), SITE(142074)), NM(13), SITE(142075)), 1.0); Value fr_92110 = (truthy(get(get(self, NM(554), SITE(142078)), NM(268), SITE(142079))) ? element(get(get(self, NM(554), SITE(142076)), NM(268), SITE(142077)), 0.0) : Value(0.0));
double o_92111 = ({ double t225348 = (num(w_92105) * 0.5); (t225348 / num(get(self, NM(77), SITE(142080)))); }); double W8_92112 = (std::fabs(o_92111) + 0.3);
Value u_92113 = u1_92103; Value y_92114 = v_92104;
{ double i_92117 = 1.0;
for (; (i_92117 <= 240.0); (i_92117 = (i_92117 + 1.0))) {
{
Value n3_92118 = ({ const Value t225350[] = {a2_92107, v_92104, Value((i_92117 / 40.0))}; call(G.mix11_4122, undefined, t225350, uint32_t(3)); }); Value x_92119 = ({ const Value t225351[] = {u0_92102, u1_92103, Value((i_92117 / 40.0))}; call(G.mix11_4122, undefined, t225351, uint32_t(3)); });
(void)(u_92113 = x_92119);
(void)(y_92114 = n3_92118);
if ((({ Value t225355 = add(element(({ const Value t225352 = self; ({ const Value t225353[] = {Value(({ double t225354 = (num(n3_92118) - num(vf_92108)); (t225354 / (num(vt_92109) - num(vf_92108))); })), Value(1.0)}; invoke(t225352, NM(859), SITE(142081), t225353, uint32_t(2)); }); }), 0.0), fr_92110); less(t225355, add(x_92119, Value(W8_92112)), 3); }) || less(n3_92118, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_92114) - num(a2_92107)) < 6.0)) {
return undefined;
}
Value b_92115 = add(({ const Value t225356 = self; ({ const Value t225357[] = {Value((num(u0_92102) - o_92111))}; invoke(t225356, NM(13), SITE(142082), t225357, uint32_t(1)); }); }), Value(0.1)); Value d_92116 = add(({ const Value t225358 = self; ({ const Value t225359[] = {add(u0_92102, Value(o_92111))}; invoke(t225358, NM(13), SITE(142083), t225359, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t225360 = get(self, NM(633), SITE(142084)); ({ const Value t225361[] = {({ const Value t225362 = self; ({ const Value t225363[] = {listed({listed({Value((num(u0_92102) - o_92111)), b_92115, Value(true)}), listed({Value((num(u_92113) - o_92111)), y_92114, Value(true)}), listed({add(u_92113, Value(o_92111)), y_92114, Value(true)}), listed({add(u0_92102, Value(o_92111)), d_92116, Value(true)})})}; invoke(t225362, NM(221), SITE(142085), t225363, uint32_t(1)); }); }), col_92106}; invoke(t225360, NM(181), SITE(142086), t225361, uint32_t(2)); }); });
(void)({ const Value t225364 = get(self, NM(633), SITE(142087)); ({ const Value t225365[] = {({ const Value t225366 = self; ({ const Value t225367[] = {listed({listed({Value((num(u0_92102) - (o_92111 * 0.5))), add(b_92115, Value(0.2))}), listed({Value((num(u_92113) - (o_92111 * 0.5))), y_92114})}), Value(false)}; invoke(t225366, NM(221), SITE(142088), t225367, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t225364, NM(183), SITE(142089), t225365, uint32_t(4)); }); });
return undefined;
}
// door 135357
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92216 = c[0]; 
(void)({ const Value t225807 = D9_92216; ({ const Value t225808[] = {TX(13501), Value(0.5), TX(1424), Value(0.7)}; invoke(t225807, NM(183), SITE(142313), t225808, uint32_t(4)); }); });
Value I2_92217 = TX(13502);
(void)({ const Value t225809 = D9_92216; ({ const Value t225810[] = {I2_92217, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t225809, NM(181), SITE(142314), t225810, uint32_t(2)); }); });
(void)({ const Value t225811 = D9_92216; ({ const Value t225812[] = {I2_92217, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225811, NM(236), SITE(142315), t225812, uint32_t(2)); }); });
(void)({ const Value t225813 = D9_92216; ({ const Value t225814[] = {I2_92217, Value(0.4), TX(1424), Value(0.7)}; invoke(t225813, NM(47), SITE(142316), t225814, uint32_t(4)); }); });
(void)({ const Value t225815[] = {D9_92216, Value(5.0), Value(10.0)}; call(G.opener_4132, undefined, t225815, uint32_t(3)); });
(void)({ const Value t225816 = D9_92216; ({ const Value t225817[] = {TX(13503), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t225816, NM(181), SITE(142317), t225817, uint32_t(4)); }); });
(void)({ const Value t225818 = D9_92216; ({ const Value t225819[] = {TX(13504), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225818, NM(183), SITE(142318), t225819, uint32_t(5)); }); });
(void)({ const Value t225820 = D9_92216; ({ const Value t225821[] = {({ const Value t225822 = D9_92216; ({ const Value t225823[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t225822, NM(82), SITE(142319), t225823, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(5.4)}; invoke(t225820, NM(181), SITE(142320), t225821, uint32_t(4)); }); });
(void)({ const Value t225824[] = {D9_92216, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4131, undefined, t225824, uint32_t(4)); });
return undefined;
}
// leafOf 137549
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value i_92881 = c[0]; 
if (({ Value t228277 = element(G.LEAF6_4208, i_92881); !equal(t228277, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4208, i_92881);
}
Value d_92882 = element(G.DOORS_4187, i_92881);
if (!truthy(d_92882)) {
return ({ const Value t228278 = null; put(G.LEAF6_4208, i_92881, t228278); t228278; });
}
Value l_92884 = f15875(get(d_92882, NM(183), SITE(143953))); Value r_92885 = f15875(get(d_92882, NM(126), SITE(143954))); double belt2_92886 = (num(get(d_92882, NM(655), SITE(143955))) / 100.0); Value low9_92887 = ({ const Value t228279 = r_92885; ({ const Value t228280[] = {Value(function(w15878, "", 1, {Value(belt2_92886)}, 2))}; invoke(t228279, NM(52), SITE(143956), t228280, uint32_t(1)); }); });
return ({ Value t228299 = G.LEAF6_4208; ({ const Value t228298 = made(SHAPE(2184), {l_92884, r_92885, Value(belt2_92886), get(d_92882, NM(635), SITE(143957)), get(d_92882, NM(532), SITE(143958)), get(d_92882, NM(534), SITE(143959)), f15875(get(d_92882, NM(1279), SITE(143960))), f15875(get(d_92882, NM(776), SITE(143961))), Value(({ Value t228281 = element(element(l_92884, 0.0), 1.0); Jmin(num(t228281), num(element(element(r_92885, 0.0), 1.0))); })), Value(({ Value t228286 = element(({ const Value t228282 = l_92884; ({ const Value t228283[] = {Value((-1.0))}; invoke(t228282, NM(53), SITE(143962), t228283, uint32_t(1)); }); }), 1.0); Jmax(num(t228286), num(element(({ const Value t228284 = r_92885; ({ const Value t228285[] = {Value((-1.0))}; invoke(t228284, NM(53), SITE(143963), t228285, uint32_t(1)); }); }), 1.0))); })), ({ const Value t228287 = global(NM(14), SITE(143964)); ({ Arr* t228288 = array(1); spread(t228288, ({ const Value t228289 = l_92884; ({ const Value t228290[] = {Value(function(w15879, "", 1, {}, 2))}; invoke(t228289, NM(16), SITE(143965), t228290, uint32_t(1)); }); })); const Value t228288r = invoke(t228287, NM(287), SITE(143966), t228288->a, uint32_t(t228288->n)); keep(t228288); t228288r; }); }), ({ const Value t228291 = global(NM(14), SITE(143967)); ({ Arr* t228292 = array(1); spread(t228292, ({ const Value t228293 = r_92885; ({ const Value t228294[] = {Value(function(w15880, "", 1, {}, 2))}; invoke(t228293, NM(16), SITE(143968), t228294, uint32_t(1)); }); })); const Value t228292r = invoke(t228291, NM(288), SITE(143969), t228292->a, uint32_t(t228292->n)); keep(t228292); t228292r; }); }), Value(({ Value t228297 = ({ const Value t228295 = low9_92887; ({ const Value t228296[] = {Value(function(w15881, "", 2, {}, 2)), Value(0.0)}; invoke(t228295, NM(498), SITE(143970), t228296, uint32_t(2)); }); }); (num(t228297) / num(lengthOf(low9_92887, SITE(143971)))); }))}); put(t228299, i_92881, t228298); t228298; }); });
}
// flatDrop 138338
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value i_93112 = c[0]; Value at14_93113 = c[1]; 
Value w_93114 = ({ Value t228828 = get(element(G.ART_1313, i_93112), NM(583), SITE(144196)); element(t228828, (truthy(at14_93113) ? (num(lengthOf(get(element(G.ART_1313, i_93112), NM(583), SITE(144197)), SITE(144198))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t228829 = get(w_93114, NM(126), SITE(144199)); (num(t228829) - num(get(w_93114, NM(206), SITE(144200)))); }) - 0.045)));
}
// panelled 139657
Value w16021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93727 = c[0]; Value ox_93728 = c[1]; Value y_93729 = c[2]; Value k_93730 = c[3]; 
Value q2_93731 = get(self, NM(851), SITE(146220)); Value up6_93732 = get(q2_93731, NM(635), SITE(146221)); double a2_93733 = ({ double t231104 = ({ Value t231103 = get(self, NM(3426), SITE(146222)); (num(t231103) * (truthy(up6_93732) ? 58.0 : 64.0)); }); (t231104 * G.D5_4199); }); double C1_93734 = std::cos(a2_93733); double S110_93735 = std::sin(a2_93733); Value hx7_93736 = add(ox_93728, Value((num(get(q2_93731, NM(1827), SITE(146223))) * num(k_93730)))); double hy2_93737 = (num(y_93729) - ((truthy(up6_93732) ? (num(get(q2_93731, NM(655), SITE(146224))) - 0.12) : (num(({ Value t231105 = get(q2_93731, NM(528), SITE(146225)); add(t231105, get(q2_93731, NM(655), SITE(146226))); })) / 2.0)) * num(k_93730))); double g_93738 = (1.0 + (0.05 * S110_93735));
Box* m3_93739 = box(undefined);
if (truthy(up6_93732)) {
{
double s2_93745 = (0.82 + (0.18 * C1_93734));
(void)(m3_93739->v = listed({Value((C1_93734 * s2_93745)), Value((S110_93735 * s2_93745)), Value((-S110_93735)), Value(C1_93734), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_93739->v = listed({Value(C1_93734), Value(0.0), Value(0.0), Value(g_93738), Value(0.0), Value(0.0)}));
}
(void)({ Value t231108 = m3_93739->v; ({ const double t231107 = ({ double t231106 = (num(hx7_93736) - (num(element(m3_93739->v, 0.0)) * num(hx7_93736))); (t231106 - (num(element(m3_93739->v, 2.0)) * hy2_93737)); }); put(t231108, Value(4.0), Value(t231107)); t231107; }); });
(void)({ Value t231111 = m3_93739->v; ({ const double t231110 = ({ double t231109 = (hy2_93737 - (num(element(m3_93739->v, 1.0)) * num(hx7_93736))); (t231109 - (num(element(m3_93739->v, 3.0)) * hy2_93737)); }); put(t231111, Value(5.0), Value(t231110)); t231110; }); });
Value T4_93740 = Value(function(w16022, "T4", 1, {ox_93728, k_93730, y_93729, Value(reinterpret_cast<uint64_t>(m3_93739), 0)}, 2)); Value l_93741 = ({ const Value t231112 = get(q2_93731, NM(183), SITE(146227)); ({ const Value t231113[] = {T4_93740}; invoke(t231112, NM(16), SITE(146228), t231113, uint32_t(1)); }); }); Value r_93742 = ({ const Value t231114 = get(q2_93731, NM(126), SITE(146229)); ({ const Value t231115[] = {T4_93740}; invoke(t231114, NM(16), SITE(146230), t231115, uint32_t(1)); }); });
(void)({ const Value t231116 = x_93727; invoke(t231116, NM(31), SITE(146231), nullptr, uint32_t(0)); });
(void)({ const Value t231117 = TX(82); set(x_93727, NM(156), t231117, SITE(146232)); t231117; });
if (less(get(self, NM(945), SITE(146233)), Value(0.0), 1)) {
{
double f3_93751 = Jpow(Jmin(1.0, (num(get(self, NM(945), SITE(146234))) / 0.5)), 2.0); double z_93752 = (1.0 - (0.86 * f3_93751));
(void)({ const Value t231118 = x_93727; ({ const Value t231119[] = {Value((((-0.12) * f3_93751) * num(k_93730))), Value(({ double t231120 = (num(add(y_93729, Value((0.03 * num(k_93730))))) * (1.0 - z_93752)); (t231120 + (((num(get(q2_93731, NM(528), SITE(146235))) * num(k_93730)) * f3_93751) * z_93752)); }))}; invoke(t231118, NM(180), SITE(146236), t231119, uint32_t(2)); }); });
(void)({ const Value t231121 = x_93727; ({ const Value t231122[] = {Value(1.0), Value(z_93752)}; invoke(t231121, NM(155), SITE(146237), t231122, uint32_t(2)); }); });
}
}
if ((!truthy(up6_93732) && (S110_93735 > 0.1))) {
{
Value n3_93753 = ({ const Value t231123 = get(q2_93731, NM(183), SITE(146238)); ({ const Value t231124[] = {Value(function(w16024, "", 1, {q2_93731}, 2))}; invoke(t231123, NM(500), SITE(146239), t231124, uint32_t(1)); }); }); Value e_93754 = (less(n3_93753, Value(0.0), 0) ? lengthOf(l_93741, SITE(146240)) : n3_93753); double w_93755 = ((0.12 * S110_93735) * num(k_93730)); double f3_93756 = ((0.045 * S110_93735) * num(k_93730));
(void)({ const Value t231125 = x_93727; invoke(t231125, NM(159), SITE(146241), nullptr, uint32_t(0)); });
{ double i_93762 = 0.0;
for (; less(Value(i_93762), e_93754, 0); (i_93762 = (i_93762 + 1.0))) {
(void)({ const Value t231127 = x_93727; ({ const Value t231128[] = {element(element(l_93741, i_93762), 0.0), element(element(l_93741, i_93762), 1.0)}; invoke(t231127, NM(165), SITE(146242), t231128, uint32_t(2)); }); });
} }
{ Value i_93763 = e_93754;
for (; truthy(({ const double t231130 = num(i_93763); i_93763 = Value((t231130 - 1.0)); t231130; })); ) {
(void)({ const Value t231131 = x_93727; ({ const Value t231132[] = {Value((num(element(element(l_93741, i_93763), 0.0)) - w_93755)), element(element(l_93741, i_93763), 1.0)}; invoke(t231131, NM(165), SITE(146243), t231132, uint32_t(2)); }); });
} }
(void)({ const Value t231133 = x_93727; invoke(t231133, NM(164), SITE(146244), nullptr, uint32_t(0)); });
(void)({ const Value t231135 = ({ const Value t231134 = get(self, NM(1021), SITE(146245)); truthy(t231134) ? t231134 : G.FILL2_4201; }); set(x_93727, NM(25), t231135, SITE(146246)); t231135; });
(void)({ const Value t231136 = x_93727; invoke(t231136, NM(161), SITE(146247), nullptr, uint32_t(0)); });
(void)({ const Value t231137 = TX(13750); set(x_93727, NM(25), t231137, SITE(146248)); t231137; });
(void)({ const Value t231138 = x_93727; invoke(t231138, NM(161), SITE(146249), nullptr, uint32_t(0)); });
(void)({ const Value t231140 = ({ const Value t231139 = self; invoke(t231139, NM(484), SITE(146250), nullptr, uint32_t(0)); }); set(x_93727, NM(158), t231140, SITE(146251)); t231140; });
(void)({ const double t231141 = 1.0; set(x_93727, NM(162), Value(t231141), SITE(146252)); t231141; });
(void)({ const Value t231142 = x_93727; invoke(t231142, NM(163), SITE(146253), nullptr, uint32_t(0)); });
if (less(e_93754, lengthOf(l_93741, SITE(146254)), 0)) {
{
(void)({ const Value t231143 = x_93727; invoke(t231143, NM(159), SITE(146255), nullptr, uint32_t(0)); });
{ double i_93764 = (num(e_93754) - 1.0);
for (; ({ double t231145 = i_93764; less(Value(t231145), lengthOf(l_93741, SITE(146256)), 0); }); (i_93764 = (i_93764 + 1.0))) {
(void)({ const Value t231146 = x_93727; ({ const Value t231147[] = {element(element(l_93741, i_93764), 0.0), element(element(l_93741, i_93764), 1.0)}; invoke(t231146, NM(165), SITE(146257), t231147, uint32_t(2)); }); });
} }
{ Value i_93765 = lengthOf(l_93741, SITE(146258));
for (; ({ double t231150 = ({ const double t231149 = num(i_93765); i_93765 = Value((t231149 - 1.0)); t231149; }); (t231150 > (num(e_93754) - 1.0)); }); ) {
(void)({ const Value t231151 = x_93727; ({ const Value t231152[] = {Value((num(element(element(l_93741, i_93765), 0.0)) - f3_93756)), element(element(l_93741, i_93765), 1.0)}; invoke(t231151, NM(165), SITE(146259), t231152, uint32_t(2)); }); });
} }
(void)({ const Value t231153 = x_93727; invoke(t231153, NM(164), SITE(146260), nullptr, uint32_t(0)); });
(void)({ const Value t231154 = TX(2629); set(x_93727, NM(25), t231154, SITE(146261)); t231154; });
(void)({ const Value t231155 = x_93727; invoke(t231155, NM(161), SITE(146262), nullptr, uint32_t(0)); });
(void)({ const Value t231156 = x_93727; invoke(t231156, NM(163), SITE(146263), nullptr, uint32_t(0)); });
}
}
Value lh_93757 = ({ const Value t231157[] = {get(q2_93731, NM(528), SITE(146264)), get(q2_93731, NM(655), SITE(146265)), Value(0.58)}; call(G.mix13_4204, undefined, t231157, uint32_t(3)); }); double li_93758 = Jmax(1.0, num(({ const Value t231158 = get(q2_93731, NM(183), SITE(146266)); ({ const Value t231159[] = {Value(function(w16025, "", 1, {lh_93757}, 2))}; invoke(t231158, NM(500), SITE(146267), t231159, uint32_t(1)); }); }))); Value lu_93759 = ({ const Value t231160[] = {Value(({ double t231163 = (num(lh_93757) - num(element(element(get(q2_93731, NM(183), SITE(146268)), (li_93758 - 1.0)), 1.0))); (t231163 / ({ const double t231162 = ({ Value t231161 = element(element(get(q2_93731, NM(183), SITE(146269)), li_93758), 1.0); (num(t231161) - num(element(element(get(q2_93731, NM(183), SITE(146270)), (li_93758 - 1.0)), 1.0))); }); truthy(t231162) ? t231162 : 1.0; })); }))}; call(G.clamp18_4203, undefined, t231160, uint32_t(1)); }); Value s2_93760 = listed({({ const Value t231164[] = {element(element(l_93741, (li_93758 - 1.0)), 0.0), element(element(l_93741, li_93758), 0.0), lu_93759}; call(G.mix13_4204, undefined, t231164, uint32_t(3)); }), ({ const Value t231165[] = {element(element(l_93741, (li_93758 - 1.0)), 1.0), element(element(l_93741, li_93758), 1.0), lu_93759}; call(G.mix13_4204, undefined, t231165, uint32_t(3)); })});
(void)({ const Value t231166 = TX(13751); set(x_93727, NM(25), t231166, SITE(146271)); t231166; });
(void)({ const Value t231167 = x_93727; ({ const Value t231168[] = {Value((num(element(s2_93760, 0.0)) - (w_93755 * 0.68))), Value(({ Value t231169 = element(s2_93760, 1.0); (num(t231169) - (0.045 * num(k_93730))); })), Value((w_93755 * 0.36)), Value((0.09 * num(k_93730)))}; invoke(t231167, NM(44), SITE(146272), t231168, uint32_t(4)); }); });
}
}
(void)({ const Value t231170 = x_93727; invoke(t231170, NM(31), SITE(146273), nullptr, uint32_t(0)); });
(void)f16023(x_93727, l_93741, r_93742);
(void)({ const Value t231171 = x_93727; invoke(t231171, NM(290), SITE(146274), nullptr, uint32_t(0)); });
(void)({ const Value t231172 = x_93727; ({ Arr* t231173 = array(1); spread(t231173, m3_93739->v); const Value t231173r = invoke(t231172, NM(1498), SITE(146275), t231173->a, uint32_t(t231173->n)); keep(t231173); t231173r; }); });
Value o_93744 = ({ Obj* t231174 = object(3); copyInto(t231174, get(self, NM(2305), SITE(146276))); t231174->put(NM(1102), Value(false)); t231174->put(NM(1087), Value(0.0)); Value{t231174}; });
(void)f1633(x_93727, get(self, NM(110), SITE(146277)), ox_93728, y_93729, k_93730, o_93744);
(void)({ const Value t231175 = x_93727; invoke(t231175, NM(38), SITE(146278), nullptr, uint32_t(0)); });
(void)f16023(x_93727, l_93741, r_93742);
(void)({ const Value t231176 = glue({TX(13752), Value((0.2 * S110_93735)), TX(21)}); set(x_93727, NM(25), t231176, SITE(146279)); t231176; });
(void)({ const Value t231177 = x_93727; invoke(t231177, NM(161), SITE(146280), nullptr, uint32_t(0)); });
(void)({ const Value t231179 = ({ const Value t231178 = self; invoke(t231178, NM(484), SITE(146281), nullptr, uint32_t(0)); }); set(x_93727, NM(158), t231179, SITE(146282)); t231179; });
(void)({ const double t231180 = 1.2; set(x_93727, NM(162), Value(t231180), SITE(146283)); t231180; });
(void)({ const Value t231181 = x_93727; invoke(t231181, NM(163), SITE(146284), nullptr, uint32_t(0)); });
(void)({ const Value t231182 = x_93727; invoke(t231182, NM(38), SITE(146285), nullptr, uint32_t(0)); });
return undefined;
}
// gate3 141412
Value f16174(Value m3_94722, Value c2_94723, Value name_94724, Value dash_94725, Value X_94681, Value w_94649, Value x_94648, Value sky2_94669, Value ve_94685, double foot8_94710, Value wide4_94655, Value h4_94650, Value lane3_94683, Value f3_94654, Value t_94645, double eye4_94680, double k_94679) { Globals& G = *now_; 
double p_94726 = f16171(m3_94722, eye4_94680, k_94679);
if (((p_94726 < (-60.0)) || less(Value(p_94726), add(w_94649, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t234023 = c2_94723; set(x_94648, NM(158), t234023, SITE(148960)); t234023; });
(void)({ const double t234024 = 1.5; set(x_94648, NM(162), Value(t234024), SITE(148961)); t234024; });
(void)({ const Value t234025 = x_94648; ({ const Value t234026[] = {({ const Value t234027 = dash_94725; truthy(t234027) ? t234027 : Value(array()); })}; invoke(t234025, NM(1124), SITE(148962), t234026, uint32_t(1)); }); });
(void)({ const Value t234028 = x_94648; invoke(t234028, NM(159), SITE(148963), nullptr, uint32_t(0)); });
(void)({ const Value t234029 = x_94648; ({ const Value t234030[] = {Value(p_94726), sky2_94669}; invoke(t234029, NM(166), SITE(148964), t234030, uint32_t(2)); }); });
(void)({ const Value t234031 = x_94648; ({ const Value t234032[] = {Value(p_94726), (truthy(ve_94685) ? Value(foot8_94710) : (truthy(wide4_94655) ? Value(Jmin(num(h4_94650), num(add(element(lane3_94683, 1.0), Value(24.0))))) : h4_94650))}; invoke(t234031, NM(165), SITE(148965), t234032, uint32_t(2)); }); });
(void)({ const Value t234033 = x_94648; invoke(t234033, NM(163), SITE(148966), nullptr, uint32_t(0)); });
(void)({ const Value t234034 = x_94648; ({ const Value t234035[] = {Value(array())}; invoke(t234034, NM(1124), SITE(148967), t234035, uint32_t(1)); }); });
if (truthy(({ const Value t234038 = ({ const Value t234036 = wide4_94655; !truthy(t234036) ? t234036 : Value((((p_94726 + 5.0) < (num(get(f3_94654, NM(3527), SITE(148968))) - 8.0)) || ((p_94726 + 40.0) > ((num(w_94649) - num(get(f3_94654, NM(3528), SITE(148969)))) + 8.0)))); }); truthy(t234038) ? t234038 : Value(((!truthy(m3_94722) && equal(get(t_94645, NM(1755), SITE(148970)), Value(0.0))) && ({ Value t234037 = get(t_94645, NM(2396), SITE(148971)); !equal(t234037, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t234040 = ({ const Value t234039[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234039, uint32_t(2)); }); set(x_94648, NM(24), t234040, SITE(148972)); t234040; });
if (truthy(ve_94685)) {
(void)({ const Value t234041 = ve_94685; ({ const Value t234042[] = {x_94648, name_94724, Value((p_94726 + 5.0)), add(sky2_94669, Value(10.0)), get(G.C_30, NM(37), SITE(148973))}; invoke(t234041, NM(37), SITE(148974), t234042, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234043 = get(G.C_30, NM(857), SITE(148975)); set(x_94648, NM(25), t234043, SITE(148976)); t234043; });
(void)({ const Value t234044 = x_94648; ({ const Value t234045[] = {name_94724, Value((p_94726 + 5.0)), add(sky2_94669, Value(10.0))}; invoke(t234044, NM(29), SITE(148977), t234045, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 142047
Value w16240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94917 = c[0]; Value app_94918 = c[1]; 
(void)({ const Value t234457 = el2_94917; set(self, NM(324), t234457, SITE(149345)); t234457; });
(void)({ const Value t234458 = app_94918; set(self, NM(3524), t234458, SITE(149346)); t234458; });
(void)({ const Value t234459 = TX(13836); set(el2_94917, NM(2352), t234459, SITE(149347)); t234459; });
(void)({ const Value t234460 = get(el2_94917, NM(3543), SITE(149348)); set(self, NM(74), t234460, SITE(149349)); t234460; });
(void)({ const Value t234461 = get(el2_94917, NM(2365), SITE(149350)); set(self, NM(82), t234461, SITE(149351)); t234461; });
(void)({ Value t234463 = get(self, NM(74), SITE(149352)); ({ const Value t234462 = Value(function(w16241, "", 1, {app_94918, self}, 2)); set(t234463, NM(3544), t234462, SITE(149353)); t234462; }); });
(void)({ const Value t234464 = self; invoke(t234464, NM(3545), SITE(149354), nullptr, uint32_t(0)); });
return self;
}
// function 142359
Value w16286(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95047 = c.fn->held_()[0]; const Value s2_95045 = c.fn->held_()[1];  Value r_95058 = c[0]; Value g_95059 = c[1]; 
return ({ const Value t234951[] = {add(TX(1356), g_95059), glue({({ const Value t234952 = G.U_21; ({ const Value t234953[] = {Value(((((num(get(s2_95045, NM(1844), SITE(149891))) * M_PI) / 30.0) / num(r_95058)) * 3.6))}; invoke(t234952, NM(167), SITE(149892), t234953, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149893))})}; call(o_95047, undefined, t234951, uint32_t(2)); });
}
// function 143834
Value w16579(const Call& c) { (void)c;     Value e_95609 = c[0]; 
return Value(({ double t237801 = ({ double t237800 = ({ Value t237797 = ({ const Value t237795 = e_95609; ({ const Value t237796[] = {TX(1854), TX(1799), TX(205)}; invoke(t237795, NM(53), SITE(152002), t237796, uint32_t(3)); }); }); (num(t237797) * num(get(e_95609, NM(326), SITE(152003)))); }); (t237800 * num(({ const Value t237798 = e_95609; ({ const Value t237799[] = {Value(345.0), Value(55.0)}; invoke(t237798, NM(395), SITE(152004), t237799, uint32_t(2)); }); }))); }); (t237801 * double(less(get(e_95609, NM(182), SITE(152005)), Value(1800.0), 0))); }));
}
// function 143842
Value w16586(const Call& c) { (void)c;     Value e_95616 = c[0]; 
return Value((equal(get(e_95616, NM(419), SITE(152035)), TX(2107)) ? 1.0 : (equal(get(e_95616, NM(419), SITE(152034)), TX(181)) ? 0.7 : 0.0)));
}
// function 144017
Value w16700(const Call& c) { (void)c;     Value e_95738 = c[0]; 
return Value((({ Value t238477 = ({ const Value t238475 = e_95738; ({ const Value t238476[] = {TX(88), TX(52), TX(1799), TX(1903)}; invoke(t238475, NM(53), SITE(152350), t238476, uint32_t(4)); }); }); (num(t238477) * num(get(e_95738, NM(326), SITE(152351)))); }) * 1.0));
}
// function 144066
Value w16745(const Call& c) { (void)c;     Value e_95783 = c[0]; 
return Value((({ double t238769 = ({ Value t238766 = ({ const Value t238761 = e_95783; ({ const Value t238762[] = {TX(52), TX(2047), TX(199)}; invoke(t238761, NM(53), SITE(152520), t238762, uint32_t(3)); }); }); (num(t238766) * num(({ Value t238765 = ({ const Value t238763 = e_95783; ({ const Value t238764[] = {Value((-4.0)), Value(1.0)}; invoke(t238763, NM(377), SITE(152521), t238764, uint32_t(2)); }); }); add(t238765, Value((0.12 * num(get(e_95783, NM(326), SITE(152522)))))); }))); }); (t238769 * num(add(Value(0.3), ({ const Value t238767 = e_95783; ({ const Value t238768[] = {Value(40.0), Value(220.0)}; invoke(t238767, NM(395), SITE(152523), t238768, uint32_t(2)); }); })))); }) * 1.1));
}
// function 144678
Value w16854(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96089 = c.fn->held_()[0];  const Value t240150 = listOf(c[0]); Value k_96109 = element(t240150, 0.0); Value L3_96110 = element(t240150, 1.0); Value f3_96111 = element(t240150, 2.0); 
return listed({k_96109, L3_96110, Value(({ Value t240157 = ({ const Value t240151[] = {({ const Value t240152[] = {e_96089}; call(f3_96111, undefined, t240152, uint32_t(1)); })}; call(G.lim4_4407, undefined, t240151, uint32_t(1)); }); (num(t240157) * (equal(k_96109, TX(817)) ? 1.0 : ({ double t240156 = ({ double t240155 = (1.0 - num(({ const Value t240153[] = {Value((num(get(e_96089, NM(273), SITE(153710))) / 14.0))}; call(G.lim4_4407, undefined, t240153, uint32_t(1)); }))); (t240155 * ((((less(get(e_96089, NM(103), SITE(153712)), Value(0.1), 1) && !equal(k_96109, TX(14092))) && !equal(k_96109, TX(14093))) && !equal(k_96109, TX(14094))) ? (1.0 - (0.85 * num(({ const Value t240154[] = {Value((num(get(e_96089, NM(103), SITE(153711))) * 2.0))}; call(G.lim4_4407, undefined, t240154, uint32_t(1)); })))) : 1.0)); }); (t240156 * (1.0 - num(get(e_96089, NM(847), SITE(153713))))); }))); }))});
}
// function 145269
Value w16920(const Call& c) { (void)c;   const Value s2_96353 = c.fn->held_()[0]; const Value f3_96354 = c.fn->held_()[1]; const Value g_96355 = c.fn->held_()[2];   
for (Walk t241068(listed({s2_96353, f3_96354, g_96355})); t241068.next();) { Value q2_96358 = t241068.now();
{ try {
(void)({ const Value t241070 = q2_96358; invoke(t241070, NM(3560), SITE(154582), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241069) { (void)t241069; 
} }
}
return undefined;
}
// G16 145363
Value f16938(Value v_96388, Value c2_96381) { 
Value g_96389 = ({ const Value t241268 = c2_96381; invoke(t241268, NM(3641), SITE(154813), nullptr, uint32_t(0)); });
(void)({ const Value t241269 = v_96388; set(get(g_96389, NM(627), SITE(154814)), NM(495), t241269, SITE(154815)); t241269; });
return g_96389;
}
// ring 145551
Value w16948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96449 = c[0]; Value E2_96450 = c[1]; 
Value R3_96451 = get(c2_96449, NM(3743), SITE(155053)); double n3_96452 = std::ceil((num(R3_96451) * Jmin(3.4, num(({ Value t241498 = get(E2_96450, NM(534), SITE(155054)); add(t241498, Value((num(({ const Value t241497 = ({ Value t241493; t241493 = ({ const Value t241496 = ({ const Value t241494 = get(E2_96450, NM(533), SITE(155055)); ({ const Value t241495[] = {Value((-1.0))}; invoke(t241494, NM(53), SITE(155056), t241495, uint32_t(1)); }); }); if (t241496.none()) goto L241492; element(t241496, 0.0); }); L241492: t241493; }); truthy(t241497) ? t241497 : Value(0.0); })) * 0.55))); }))))); Value G16_96453 = ({ const Value t241499[] = {Value(n3_96452)}; construct(global(NM(510), SITE(155057)), t241499, uint32_t(1)); }); Value A3_96454 = ({ const Value t241500[] = {Value((double(i32(n3_96452) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(510), SITE(155058)), t241500, uint32_t(1)); }); Value b_96455 = ({ const Value t241501 = c2_96449; ({ const Value t241502[] = {Value(2.0), Value(n3_96452), R3_96451}; invoke(t241501, NM(3744), SITE(155059), t241502, uint32_t(3)); }); });
double sum5_96456 = 0.0;

(void)({ double t241504 = ({ double t241503 = (truthy(lengthOf(get(E2_96450, NM(533), SITE(155060)), SITE(155061))) ? 0.28 : 1.0); (t241503 * std::exp((((-6.9) * 0.012) / num(get(E2_96450, NM(534), SITE(155062)))))); }); f16949(Value(0.012), n3_96452, Value(t241504), (num(get(E2_96450, NM(534), SITE(155063))) / 6.9), 0.0, R3_96451, n3_96452, G16_96453); });
for (Walk t241505(get(E2_96450, NM(533), SITE(155064))); t241505.next();) { const Value t241506 = listOf(t241505.now()); Value at14_96469 = element(t241506, 0.0); Value k2_96470 = element(t241506, 1.0);
(void)({ double t241507 = (0.6 * num(R3_96451)); f16949(at14_96469, t241507, k2_96470, 0.05, (0.012 * num(R3_96451)), R3_96451, n3_96452, G16_96453); });
}
{ double i_96471 = 0.0;
for (; ({ double t241509 = i_96471; less(Value(t241509), lengthOf(A3_96454, SITE(155065)), 0); }); (i_96471 = (i_96471 + 1.0))) {
(void)({ double t241512 = i_96471; ({ const double t241511 = (1.0 - std::exp((({ double t241510 = ((-6.283) * num(get(E2_96450, NM(1503), SITE(155066)))); (t241510 * (1.0 - (((0.55 * i_96471) * 64.0) / n3_96452))); }) / num(R3_96451)))); put(A3_96454, Value(t241512), Value(t241511)); t241511; }); });
} }
{ double ch2_96472 = 0.0;
for (; (ch2_96472 < 2.0); (ch2_96472 = (ch2_96472 + 1.0))) {
{
Value x_96473 = ({ const Value t241514 = b_96455; ({ const Value t241515[] = {Value(ch2_96472)}; invoke(t241514, NM(3745), SITE(155067), t241515, uint32_t(1)); }); });
double y_96474 = 0.0; double z_96475 = 0.0; double r_96476 = double(i32((7919.0 * (ch2_96472 + 1.0))) | i32(0.0));
{ double i_96477 = 0.0;
for (; (i_96477 < n3_96452); (i_96477 = (i_96477 + 1.0))) {
{
(void)(r_96476 = double(i32((Jimul(r_96476, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_96478 = element(A3_96454, double(i32(i_96477) >> (u32(6.0) & 31)));
(void)(y_96474 = ({ double t241518 = y_96474; (t241518 + (num(a2_96478) * ({ double t241517 = (r_96476 / 2147483648.0); (t241517 - y_96474); }))); }));
(void)(z_96475 = ({ double t241520 = z_96475; (t241520 + (num(a2_96478) * ({ double t241519 = y_96474; (t241519 - z_96475); }))); }));
double v_96479 = ({ double t241521 = z_96475; (t241521 * num(element(G16_96453, i_96477))); });
(void)({ const double t241522 = v_96479; put(x_96473, Value(i_96477), Value(t241522)); t241522; });
(void)(sum5_96456 = (sum5_96456 + (v_96479 * v_96479)));
}
} }
}
} }
double k_96458 = (1.0 / std::sqrt((sum5_96456 / 2.0)));
{ double ch2_96480 = 0.0;
for (; (ch2_96480 < 2.0); (ch2_96480 = (ch2_96480 + 1.0))) {
{
Value x_96481 = ({ const Value t241524 = b_96455; ({ const Value t241525[] = {Value(ch2_96480)}; invoke(t241524, NM(3745), SITE(155068), t241525, uint32_t(1)); }); });
{ double i_96482 = 0.0;
for (; (i_96482 < n3_96452); (i_96482 = (i_96482 + 1.0))) {
(void)({ const Value t241527 = x_96481; const Value t241528 = Value(i_96482); const Value t241529 = element(t241527, t241528); const double t241530 = (num(t241529) * k_96458); put(t241527, t241528, Value(t241530)); t241530; });
} }
}
} }
return b_96455;
}
// at 146170
static Sleeper g17015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_96740 = c[0]; 
if ((equal(id_96740, get(self, NM(929), SITE(155816))) || !truthy(id_96740))) {
co_return undefined;
}
(void)({ const Value t242317 = id_96740; set(self, NM(929), t242317, SITE(155817)); t242317; });
Value all6_96741 = (co_await Wait{({ const Value t242319 = self; Value t242318 = get(t242319, NM(959), SITE(155818)); if (!truthy(t242318)) { t242318 = ({ const Value t242324 = ({ const Value t242322 = ({ const Value t242320[] = {({ const Value t242321[] = {TX(14125), TX(13391)}; construct(global(NM(3257), SITE(155821)), t242321, uint32_t(2)); })}; call(global(NM(1208), SITE(155820)), undefined, t242320, uint32_t(1)); }); ({ const Value t242323[] = {Value(function(w17016, "", 1, {}, 2))}; invoke(t242322, NM(1219), SITE(155822), t242323, uint32_t(1)); }); }); ({ const Value t242325[] = {Value(function(w17017, "", 0, {}, 2))}; invoke(t242324, NM(2596), SITE(155823), t242325, uint32_t(1)); }); }); set(t242319, NM(959), t242318, SITE(155819)); } t242318; })});
if (!equal(get(self, NM(929), SITE(155824)), id_96740)) {
co_return undefined;
}
Value was_96742 = get(self, NM(633), SITE(155825)); Value d_96743 = element(all6_96741, id_96740);
(void)({ const Value t242326 = null; set(self, NM(633), t242326, SITE(155826)); t242326; });
if (truthy(d_96743)) {
{
Value V3_96745 = Value(object());
for (Walk t242327(({ const Value t242333 = global(NM(50), SITE(155827)); ({ const Value t242334[] = {get(d_96743, NM(246), SITE(155828))}; invoke(t242333, NM(51), SITE(155829), t242334, uint32_t(1)); }); })); t242327.next();) { const Value t242328 = listOf(t242327.now()); Value name_96746 = element(t242328, 0.0); const Value t242329 = listOf(element(t242328, 1.0)); Value text2_96747 = element(t242329, 0.0); Value t242330 = element(t242329, 1.0); if (t242330.undef()) t242330 = Value(0.0); Value rank_96748 = t242330; Value t242331 = element(t242329, 2.0); if (t242331.undef()) t242331 = TX(2382); Value mood_96749 = t242331; Value t242332 = element(t242329, 3.0); if (t242332.undef()) t242332 = Value(0.2); Value wild3_96750 = t242332; Value when_96751 = element(t242329, 4.0);
(void)({ const Value t242342 = ({ const Value t242336 = V3_96745; const Value t242337 = ({ const Value t242338 = name_96746; ({ const Value t242339[] = {Value(0.0), ({ const Value t242340 = name_96746; ({ const Value t242341[] = {TX(2801)}; invoke(t242340, NM(1031), SITE(155830), t242341, uint32_t(1)); }); })}; invoke(t242338, NM(211), SITE(155831), t242339, uint32_t(2)); }); }); Value t242335 = element(t242336, t242337); if (!truthy(t242335)) { t242335 = Value(array()); put(t242336, t242337, t242335); } t242335; }); ({ const Value t242343[] = {made(SHAPE(2352), {add(add(id_96740, TX(115)), name_96746), name_96746, text2_96747, Value(Jmax(2.2, (num(lengthOf(text2_96747, SITE(155832))) / 17.0))), Value(true), rank_96748, mood_96749, wild3_96750, when_96751})}; invoke(t242342, NM(2), SITE(155833), t242343, uint32_t(1)); }); });
}
(void)({ const Value t242344 = made(SHAPE(2353), {id_96740, Value(!!truthy(get(d_96743, NM(94), SITE(155834)))), get(d_96743, NM(1357), SITE(155835)), V3_96745}); set(self, NM(633), t242344, SITE(155836)); t242344; });
}
}
(void)({ const bool t242346 = !!truthy(({ const Value t242345 = get(self, NM(633), SITE(155837)); truthy(t242345) ? t242345 : was_96742; })); set(self, NM(551), Value(t242346), SITE(155838)); t242346; });
if (truthy(get(self, NM(2337), SITE(155839)))) {
{
if (truthy(({ const Value t242353 = ({ Value t242348; t242348 = ({ const Value t242349 = get(self, NM(633), SITE(155840)); if (t242349.none()) goto L242347; get(t242349, NM(94), SITE(155841)); }); L242347: t242348; }); truthy(t242353) ? t242353 : ({ Value t242351; t242351 = ({ const Value t242352 = was_96742; if (t242352.none()) goto L242350; get(t242352, NM(94), SITE(155842)); }); L242350: t242351; }); }))) {
{
(void)({ const Value t242354 = self; invoke(t242354, NM(2378), SITE(155843), nullptr, uint32_t(0)); });
(void)({ const Value t242355 = self; invoke(t242355, NM(570), SITE(155844), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(633), SITE(155845)))) {
(void)({ Value t242357; t242357 = ({ const Value t242358 = self; const Value t242359 = get(t242358, NM(147), SITE(155846)); if (t242359.none()) goto L242356; call(t242359, t242358, nullptr, uint32_t(0)); }); L242356: t242357; });
}
}
}
}
co_return undefined;
}
Value w17015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146291
Value w17042(const Call& c) { (void)c;     Value e_96827 = c[0]; 
return ({ const Value t242604 = global(NM(2280), SITE(156013)); ({ const Value t242605[] = {TX(14127), e_96827}; invoke(t242604, NM(36), SITE(156014), t242605, uint32_t(2)); }); });
}
// way 146489
Value w17110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_97000 = c[0]; Value f3_97001 = c[1]; 
if (truthy(({ const Value t243054 = get(f3_97001, NM(760), SITE(156339)); !truthy(t243054) ? t243054 : Value(!equal(who4_97000, TX(1766))); }))) {
return Value(array());
}
for (Walk t243055(get(f3_97001, NM(2687), SITE(156340))); t243055.next();) { Value l_97002 = t243055.now();
{
Value c2_97003 = ({ const Value t243056 = l_97002; ({ const Value t243057[] = {Value(function(w17111, "", 1, {who4_97000, self}, 2))}; invoke(t243056, NM(16), SITE(156341), t243057, uint32_t(1)); }); });
if (truthy(({ const Value t243058 = c2_97003; ({ const Value t243059[] = {Value(function(w17112, "", 1, {}, 2))}; invoke(t243058, NM(304), SITE(156342), t243059, uint32_t(1)); }); }))) {
return (truthy(get(f3_97001, NM(760), SITE(156344))) ? ({ const Value t243060 = c2_97003; ({ const Value t243061[] = {Value(function(w17113, "", 1, {}, 2))}; invoke(t243060, NM(16), SITE(156343), t243061, uint32_t(1)); }); }) : c2_97003);
}
}
}
return Value(array());
}
// function 148126
Value w17247(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97697 = c.fn->held_()[0]; const Value y_97685 = c.fn->held_()[1]; const double m3_97696 = num(c.fn->held_()[2]); const Value c2_97688 = c.fn->held_()[3]; const Value box10_97689 = c.fn->held_()[4]; const Value s2_97693 = c.fn->held_()[5];  const Value t245420 = listOf(c[0]); Value u_97778 = element(t245420, 0.0); Value v_97779 = element(t245420, 1.0); Value i_97780 = c[1]; 
Value a2_97781 = f17236(({ Value t245422 = ({ Value t245421 = get(G.TOWER3_3324, NM(83), SITE(158365)); add(t245421, get(G.TOWER3_3324, NM(101), SITE(158366))); }); add(t245422, Value((num(u_97778) * num(get(G.TOWER3_3324, NM(126), SITE(158367)))))); }), box10_97689, s2_97693, m3_97696); double b_97782 = (num(y_97685) - (num(({ Value t245423 = get(G.TOWER3_3324, NM(8), SITE(158368)); add(t245423, Value((num(v_97779) * num(get(G.TOWER3_3324, NM(126), SITE(158369)))))); })) * m3_97696));
if (truthy(i_97780)) { (void)({ const Value t245424 = c2_97688; ({ const Value t245425[] = {a2_97781, Value(b_97782)}; invoke(t245424, NM(165), SITE(158370), t245425, uint32_t(2)); }); });
 } else { (void)({ const Value t245426 = c2_97688; ({ const Value t245427[] = {a2_97781, Value(b_97782)}; invoke(t245426, NM(166), SITE(158371), t245427, uint32_t(2)); }); });
 }
return undefined;
}
// text 148586
Value w17309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98161 = c[0]; Value s2_98162 = c[1]; Value px3_98163 = c[2]; Value py2_98164 = c[3]; Value col_98165 = c[4]; 
if (truthy(({ const Value t246131 = get(self, NM(988), SITE(158938)); !truthy(t246131) ? t246131 : Value(less(get(get(get(self, NM(988), SITE(158939)), NM(171), SITE(158940)), NM(263), SITE(158941)), Value(0.12), 1)); }))) {
{
(void)({ const double t246132 = 3.0; set(x_98161, NM(162), Value(t246132), SITE(158942)); t246132; });
(void)({ const Value t246133 = TX(82); set(x_98161, NM(156), t246133, SITE(158943)); t246133; });
(void)({ const Value t246134 = TX(2430); set(x_98161, NM(158), t246134, SITE(158944)); t246134; });
(void)({ const Value t246135 = x_98161; ({ const Value t246136[] = {s2_98162, px3_98163, py2_98164}; invoke(t246135, NM(1739), SITE(158945), t246136, uint32_t(3)); }); });
}
}
(void)({ const Value t246137 = col_98165; set(x_98161, NM(25), t246137, SITE(158946)); t246137; });
(void)({ const Value t246138 = x_98161; ({ const Value t246139[] = {s2_98162, px3_98163, py2_98164}; invoke(t246138, NM(29), SITE(158947), t246139, uint32_t(3)); }); });
return undefined;
}
// function 148664
Value w17320(const Call& c) { (void)c;     Value p_98212 = c[0]; Value q2_98213 = c[1]; 
return Value(({ Value t246365 = get(p_98212, NM(77), SITE(159228)); (num(t246365) - num(get(q2_98213, NM(77), SITE(159229)))); }));
}
// function 148664
Value w17321(const Call& c) { (void)c;   const Value s2_98183 = c.fn->held_()[0];  Value q2_98214 = c[0]; 
return Value(less(get(q2_98214, NM(77), SITE(159230)), s2_98183, 2));
}
// function 150066
Value w17445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_98636 = c.fn->held_()[0]; const Value seen2_98675 = c.fn->held_()[1]; const Value x_98630 = c.fn->held_()[2]; const Value t_98629 = c.fn->held_()[3]; const double e_98655 = num(c.fn->held_()[4]); const Value l_98654 = c.fn->held_()[5]; const double y_98650 = num(c.fn->held_()[6]);   
Value at14_98757 = ({ const Value t248364 = self; ({ const Value t248365[] = {f3_98636}; invoke(t248364, NM(2315), SITE(161627), t248365, uint32_t(1)); }); });
if (!truthy(seen2_98675)) {
(void)({ double t248368 = Jround(({ double t248367 = std::fabs(num(({ const Value t248366 = get(t_98629, NM(1829), SITE(161628)); truthy(t248366) ? t248366 : Value(0.0); }))); (t248367 * num(get(G.U_21, NM(135), SITE(161629)))); })); Value t248369 = get(G.U_21, NM(115), SITE(161630)); Value t248370 = (truthy(at14_98757) ? Value((e_98655 - G.BIG_57)) : l_98654); f6(x_98630, t_98629, t248368, t248369, t248370, (truthy(at14_98757) ? (y_98650 - 34.0) : (y_98650 + 16.0)), undefined); });
}
return undefined;
}
// yes 150507
Value w17490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t248756 = ({ const Value t248755 = self; invoke(t248755, NM(3846), SITE(161909), nullptr, uint32_t(0)); }); equal(t248756, get(G.NAMES10_4544, NM(3844), SITE(161910))); }) ? 1.0 : 0.0));
}
// none 151716
Value w17624(const Call& c) { (void)c;      
return TX(14676);
}
// lines 151815
Value w17655(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14815)}), listed({TX(2451), TX(14816), TX(14817)}), listed({TX(2), TX(14818)}), listed({TX(2451), TX(14819), TX(6407)}), listed({TX(2451), TX(14820), TX(6407)}), listed({TX(2451), TX(14821), TX(14822)})});
}
// log 151915
Value w17691(const Call& c) { Globals& G = *now_; (void)c;     Value x_99168 = c[0]; Value k_99169 = c[1]; 
return glue({TX(14919), (equal(k_99169, TX(3680)) ? TX(14920) : (equal(k_99169, TX(14901)) ? glue({TX(14921), G.FOOT2_4571, TX(14922)}) : TX(14923)))});
}
// tease 151922
Value w17693(const Call& c) { (void)c;      
return TX(14925);
}
// lines 151923
Value w17694(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14926)}), listed({TX(2973), TX(14927), TX(14928)}), listed({TX(1392), TX(14929)}), listed({TX(2973), TX(14930), TX(6407)}), listed({TX(2973), TX(14931), TX(6407)}), listed({TX(2973), TX(14932), TX(14933)})});
}
// only 152015
Value w17716(const Call& c) { (void)c;     Value x_99195 = c[0]; 
return Value(equal(get(get(x_99195, NM(181), SITE(162437)), NM(445), SITE(162438)), TX(2963)));
}
// lines 152239
Value w17777(const Call& c) { (void)c;      
return listed({listed({TX(2886), TX(15291), TX(14388)}), listed({TX(2), TX(15292), TX(15293)}), listed({TX(2886), TX(15294), TX(14388)}), listed({TX(1392), TX(15295)}), listed({TX(2776), TX(15296), TX(14592)}), listed({TX(2886), TX(15297), TX(14388)}), listed({TX(2), TX(15298)}), listed({TX(2776), TX(15299), TX(15300)}), listed({TX(2886), TX(15301), TX(14388)})});
}
// function 152298
Value w17791(const Call& c) { (void)c;     Value x_99269 = c[0]; 
return get(get(x_99269, NM(181), SITE(162582)), NM(74), SITE(162583));
}
// pick4 152575
Value w17834(const Call& c) { (void)c;     Value s2_99321 = c[0]; Value a2_99322 = c[1]; 
return element(a2_99322, std::floor(({ double t249389 = f4967(s2_99321); (t249389 * num(lengthOf(a2_99322, SITE(162659)))); })));
}
// jobOf 152731
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value j_99383 = c[0]; Value i_99384 = c[1]; 
return ({ const Value t249479 = ({ const Value t249477[] = {element(G.JOBS_4780, j_99383), i_99384}; call(G.worded_4641, undefined, t249477, uint32_t(2)); }); truthy(t249479) ? t249479 : ({ const Value t249478[] = {j_99383, i_99384}; call(G.faultOf_4642, undefined, t249478, uint32_t(2)); }); });
}
// function 153518
Value w18070(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99677 = c.fn->held_()[0];  Value c2_99678 = c[0]; 
return ({ const Value t250022 = ({ const Value t250019[] = {s2_99677, c2_99678}; call(G.fit_4778, undefined, t250019, uint32_t(2)); }); !truthy(t250022) ? t250022 : ({ const Value t250020 = get(c2_99678, NM(1911), SITE(163107)); ({ const Value t250021[] = {Value(function(w18071, "", 1, {}, 2))}; invoke(t250020, NM(55), SITE(163108), t250021, uint32_t(1)); }); }); });
}
// level 154428
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99975 = c[0]; Value v_99976 = c[1]; 
(void)({ const Value t251228[] = {s2_99975}; call(G.free2_4787, undefined, t251228, uint32_t(1)); });
(void)({ const Value t251230 = ({ const Value t251229[] = {Value(num(v_99976)), Value(0.0), Value(4.0)}; call(G.clamp29_4595, undefined, t251229, uint32_t(3)); }); set(s2_99975, NM(422), t251230, SITE(164021)); t251230; });
return undefined;
}
// dials 155436
Value w18237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100084 = c[0]; Value c2_100085 = c[1]; 
Value l_100086 = ({ const Value t251434[] = {c2_100085}; call(G.tuneLimits_4825, undefined, t251434, uint32_t(1)); }); Value o_100087 = Value(array());
for (Walk t251435(listed({listed({TX(4516), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4939)}), listed({TX(4902), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5058)})})); t251435.next();) { const Value t251436 = listOf(t251435.now()); Value k_100088 = element(t251436, 0.0); Value list5_100089 = element(t251436, 1.0); Value name_100090 = element(t251436, 2.0);
if (({ Value t251437 = element(element(l_100086, k_100088), 1.0); less(t251437, Value((equal(k_100088, TX(4516)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t251438(list5_100089); t251438.next();) { Value v_100091 = t251438.now();
if (!equal(({ const Value t251442 = ({ Value t251440; t251440 = ({ const Value t251441 = get(c2_100085, NM(179), SITE(164202)); if (t251441.none()) goto L251439; element(t251441, k_100088); }); L251439: t251440; }); !t251442.none() ? t251442 : Value((equal(k_100088, TX(4516)) ? 0.0 : 1.0)); }), v_100091)) {
(void)({ const Value t251443 = o_100087; ({ const Value t251444[] = {({ const Value t251445[] = {glue({name_100090, TX(197), ((equal(k_100088, TX(4516)) && !truthy(v_100091)) ? TX(3235) : add(Value(Jround((num(v_100091) * 100.0))), TX(4815)))}), listed({TX(2732), get(c2_100085, NM(49), SITE(164203)), k_100088, v_100091}), made(SHAPE(710), {(equal(k_100088, TX(4516)) ? (less(v_100091, Value(0.2), 1) ? TX(15678) : (truthy(v_100091) ? TX(15679) : TX(2))) : (less(v_100091, Value(1.1), 1) ? TX(15680) : TX(2)))})}; call(G.ch_4856, undefined, t251445, uint32_t(3)); })}; invoke(t251443, NM(2), SITE(164204), t251444, uint32_t(1)); }); });
}
}
}
}
}
return o_100087;
}
// function 155667
Value w18303(const Call& c) { (void)c;     Value x_100242 = c[0]; 
return ({ const bool t252129 = !truthy(get(x_100242, NM(1876), SITE(164938))); !t252129 ? Value(t252129) : ({ const Value t252128 = get(x_100242, NM(1895), SITE(164939)); truthy(t252128) ? t252128 : get(x_100242, NM(2072), SITE(164940)); }); });
}
// function 155680
Value w18326(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100276 = c[0]; 
return ({ const Value t252241[] = {c3_100276}; call(G.winterCar_4838, undefined, t252241, uint32_t(1)); });
}
// function 155728
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value x_100339 = c[0]; Value y_100340 = c[1]; 
return Value(({ Value t252623 = ({ const Value t252621[] = {get(y_100340, NM(554), SITE(165419))}; call(G.RANK_4845, undefined, t252621, uint32_t(1)); }); (num(t252623) - num(({ const Value t252622[] = {get(x_100339, NM(554), SITE(165420))}; call(G.RANK_4845, undefined, t252622, uint32_t(1)); }))); }));
}
// function 156092
Value w18462(const Call& c) { (void)c;     Value p_100569 = c[0]; 
return Value(less(p_100569, Value(0.305), 1));
}
// go 157362
Value w18602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100920 = c[0]; Value t254233 = c[1]; if (t254233.undef()) t254233 = Value(1.15); Value v_100921 = t254233; Value t254234 = c[2]; if (t254234.undef()) t254234 = Value(object()); Value o_100922 = t254234; 
if ((std::fabs((num(x_100920) - num(get(self, NM(7), SITE(167221))))) > 0.03)) {
{
(void)({ const Value t254235 = get(self, NM(135), SITE(167222)); ({ const Value t254236[] = {listed({get(self, NM(122), SITE(167223)), get(self, NM(7), SITE(167224)), TX(61), o_100922})}; invoke(t254235, NM(2), SITE(167225), t254236, uint32_t(1)); }); });
(void)({ const Value t254237 = self; const Value t254239 = get(t254237, NM(122), SITE(167226)); const Value t254240 = add(t254239, Value((std::fabs((num(x_100920) - num(get(self, NM(7), SITE(167227))))) / num(v_100921)))); set(t254237, NM(122), t254240, SITE(167228)); t254240; });
(void)({ const Value t254241 = (truthy(get(o_100922, NM(533), SITE(167231))) ? get(self, NM(114), SITE(167229)) : Value(Jsign((num(x_100920) - num(get(self, NM(7), SITE(167230))))))); set(self, NM(114), t254241, SITE(167232)); t254241; });
(void)({ const Value t254242 = x_100920; set(self, NM(7), t254242, SITE(167233)); t254242; });
}
}
return self;
}
// idle 157413
Value w18627(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6854;
}
// function 158479
Value w18760(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101284 = c.fn->held_()[0];  Value p2_101286 = c[0]; 
return ({ const Value t255102[] = {p2_101286, t_101284}; call(G.kettle_4967, undefined, t255102, uint32_t(2)); });
}
// function 162196
Value w19204(const Call& c) { (void)c;   const Value t_102305 = c.fn->held_()[0]; const Value a2_102299 = c.fn->held_()[1]; const Value x_102307 = c.fn->held_()[2]; const bool run9_102308 = truthy(c.fn->held_()[3]);  Value p_102309 = c[0]; 
if (less(t_102305, Value(6.9), 0)) {
(void)({ const Value t257776 = p_102309; ({ const Value t257777[] = {add(a2_102299, Value(0.09)), Value(0.0), Value(function(w19205, "", 1, {}, 2))}; invoke(t257776, NM(431), SITE(169644), t257777, uint32_t(3)); }); });
}
if (less(t_102305, Value(12.0), 0)) {
(void)({ const Value t257778 = p_102309; ({ const Value t257779[] = {x_102307, Value(0.0), Value(function(w19206, "", 1, {t_102305, Value(run9_102308)}, 2)), Value(0.0), Value((less(t_102305, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t257778, NM(431), SITE(169645), t257779, uint32_t(6)); }); });
}
return undefined;
}
// back 163521
Value w19437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259734 = null; set(self, NM(504), t259734, SITE(171420)); t259734; });
return undefined;
}
// touch2 163625
Value w19459(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102981 = c.fn->held_()[0];  Value id_102984 = c[0]; 
Value u_102985 = element(get(self, NM(1326), SITE(171705)), id_102984);
return Value((truthy(u_102985) ? (num(t_102981) - num(get(u_102985, NM(53), SITE(171706)))) : 99.0));
}
// function 163692
Value w19470(const Call& c) { (void)c;   const Value P14_102996 = c.fn->held_()[0];  Value p2_103038 = c[0]; 
return f5295(p2_103038, P14_102996, Value(true));
}
// S35 164421
Value w19610(const Call& c) { Globals& G = *now_; (void)c;     Value t_103404 = c[0]; Value a2_103405 = c[1]; Value b_103406 = c[2]; 
return ({ const Value t261101[] = {Value(({ double t261102 = (num(t_103404) - num(a2_103405)); (t261102 / (num(b_103406) - num(a2_103405))); }))}; call(G.ease22_5251, undefined, t261101, uint32_t(1)); });
}
// function 166417
Value w19862(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_104461 = c.fn->held_()[0]; const Value v_104462 = c.fn->held_()[1]; Box* i_104459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_104456 = c.fn->held_()[3]; const Value r_104460 = c.fn->held_()[4];  Value p_104463 = c[0]; 
return ({ const Value t263942 = p_104463; ({ const Value t263943[] = {u_104461, v_104462, Value(function(w19863, "", 1, {Value(reinterpret_cast<uint64_t>(i_104459), 0), m3_104456, self}, 2)), r_104460}; invoke(t263942, NM(431), SITE(174858), t263943, uint32_t(4)); }); });
}
// function 166534
Value w19894(const Call& c) { (void)c;     Value a2_104562 = c[0]; Value b_104563 = c[1]; 
return Value(({ double t264084 = std::fabs(num(element(b_104563, 1.0))); (t264084 - std::fabs(num(element(a2_104562, 1.0)))); }));
}
// smoke5 167408
Value w20005(const Call& c) { Globals& G = *now_; (void)c;     Value p_105011 = c[0]; Value t_105012 = c[1]; Value a2_105013 = c[2]; Value y_105014 = c[3]; Value n3_105015 = c[4]; Value rate_105016 = c[5]; Value size2_105017 = c[6]; Value col_105018 = c[7]; Value al_105019 = c[8]; Value t265226 = c[9]; if (t265226.undef()) t265226 = Value(0.4); Value way3_105020 = t265226; Value t265227 = c[10]; if (t265227.undef()) t265227 = Value(0.5); Value up6_105021 = t265227; Value t265228 = c[11]; if (t265228.undef()) t265228 = Value(3.0); Value seed2_105022 = t265228; 
return ({ const Value t265229[] = {p_105011, a2_105013, y_105014, Value(function(w20006, "", 2, {n3_105015, t_105012, rate_105016, seed2_105022, way3_105020, up6_105021, size2_105017, col_105018, al_105019}, 2))}; call(G.px2_5290, undefined, t265229, uint32_t(4)); });
}
// planks3 167512
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value p_105100 = c[0]; Value a2_105101 = c[1]; Value w_105102 = c[2]; Value h4_105103 = c[3]; Value c2_105104 = c[4]; Value t265419 = c[5]; if (t265419.undef()) t265419 = Value(0.24); Value n3_105105 = t265419; Value t265420 = c[6]; if (t265420.undef()) t265420 = Value(0.0); Value b_105106 = t265420; 
{ Value q2_105107 = a2_105101;
for (; ({ Value t265422 = q2_105107; less(t265422, Value((num(add(a2_105101, w_105102)) - 0.01)), 0); }); (void)(q2_105107 = add(q2_105107, n3_105105))) {
{
(void)({ const Value t265423 = p_105100; ({ const Value t265424[] = {q2_105107, b_105106, Value(Jmin(num(n3_105105), ({ Value t265425 = add(a2_105101, w_105102); (num(t265425) - num(q2_105107)); }))), h4_105103, c2_105104, Value(0.0)}; invoke(t265423, NM(126), SITE(175809), t265424, uint32_t(6)); }); });
if (less(({ const Value t265426[] = {Value(double(i32((num(q2_105107) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_224, undefined, t265426, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t265427 = p_105100; ({ const Value t265428[] = {q2_105107, b_105106, Value(Jmin(num(n3_105105), ({ Value t265429 = add(a2_105101, w_105102); (num(t265429) - num(q2_105107)); }))), h4_105103, TX(5284), Value(0.0)}; invoke(t265427, NM(126), SITE(175810), t265428, uint32_t(6)); }); });
}
(void)({ const Value t265430 = p_105100; ({ const Value t265431[] = {listed({listed({q2_105107, b_105106}), listed({q2_105107, add(b_105106, h4_105103)})}), TX(3768), Value(0.012)}; invoke(t265430, NM(183), SITE(175811), t265431, uint32_t(3)); }); });
}
} }
(void)({ const Value t265432 = p_105100; ({ const Value t265433[] = {a2_105101, b_105106, w_105102, h4_105103, Value(0.0), G.INK20_5408}; invoke(t265432, NM(126), SITE(175812), t265433, uint32_t(6)); }); });
return undefined;
}
// lines3 167536
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value p_105121 = c[0]; Value a2_105122 = c[1]; Value y_105123 = c[2]; Value w_105124 = c[3]; Value n3_105125 = c[4]; Value t265455 = c[5]; if (t265455.undef()) t265455 = TX(17306); Value c2_105126 = t265455; 
{ double i_105127 = 0.0;
for (; less(Value(i_105127), n3_105125, 0); (i_105127 = (i_105127 + 1.0))) {
(void)({ const Value t265457 = p_105121; ({ const Value t265458[] = {a2_105122, Value((num(y_105123) - (i_105127 * 0.0095))), Value((num(w_105124) * (({ double t265460 = i_105127; (t265460 == (num(n3_105125) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t265459[] = {Value(i_105127), Value(double(i32((num(a2_105122) * 99.0)) | i32(0.0)))}; call(G.hash_224, undefined, t265459, uint32_t(2)); }))))))), Value(0.0034), c2_105126, Value(0.0)}; invoke(t265457, NM(126), SITE(175819), t265458, uint32_t(6)); }); });
} }
return undefined;
}
// function 168753
Value w20227(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_105662 = c[0]; 
Value a2_105663 = ({ const Value t267013 = self; invoke(t267013, NM(999), SITE(176523), nullptr, uint32_t(0)); });
if (truthy(a2_105663)) {
(void)({ const Value t267014 = self; ({ const Value t267015[] = {p2_105662, a2_105663}; invoke(t267014, NM(198), SITE(176524), t267015, uint32_t(2)); }); });
}
return undefined;
}
// cloud 169079
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value p_105734 = c[0]; Value a2_105735 = c[1]; Value b_105736 = c[2]; Value s2_105737 = c[3]; Value t267107 = c[4]; if (t267107.undef()) t267107 = Value(0.5); Value al_105738 = t267107; 
Value x_105739 = get(p_105734, NM(7), SITE(176564));
(void)({ const Value t267108 = glue({TX(17550), Value((num(al_105738) * 0.7)), TX(21)}); set(x_105739, NM(25), t267108, SITE(176565)); t267108; });
(void)({ const Value t267109 = x_105739; invoke(t267109, NM(159), SITE(176566), nullptr, uint32_t(0)); });
{ double i_105740 = 0.0;
for (; (i_105740 < 6.0); (i_105740 = (i_105740 + 1.0))) {
{
Value u_105741 = add(a2_105735, Value((((i_105740 - 2.5) * 0.26) * num(s2_105737)))); Value v_105742 = add(b_105736, Value(({ double t267112 = (0.05 * num(s2_105737)); (t267112 * num(({ const Value t267111[] = {Value((i_105740 * 2.1))}; call(G.sin11_5466, undefined, t267111, uint32_t(1)); }))); }))); double r_105743 = ((0.2 + (0.1 * num(({ const Value t267113[] = {Value(((i_105740 + 0.5) * 0.52))}; call(G.sin11_5466, undefined, t267113, uint32_t(1)); })))) * num(s2_105737));
(void)({ const Value t267114 = x_105739; ({ const Value t267115[] = {add(u_105741, Value(r_105743)), v_105742}; invoke(t267114, NM(166), SITE(176567), t267115, uint32_t(2)); }); });
(void)({ const Value t267116 = x_105739; ({ const Value t267117[] = {u_105741, v_105742, Value(r_105743), Value((r_105743 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5462}; invoke(t267116, NM(160), SITE(176568), t267117, uint32_t(7)); }); });
}
} }
(void)({ const Value t267118 = x_105739; invoke(t267118, NM(161), SITE(176569), nullptr, uint32_t(0)); });
return undefined;
}
// function 169276
Value w20278(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105903 = c[0]; 
return ({ const Value t267476[] = {p2_105903}; call(G.bench_1525, undefined, t267476, uint32_t(1)); });
}
// function 169633
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106053 = c[0]; 
(void)({ const Value t267973 = p3_106053; ({ const Value t267974[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4072), G.INK21_5463, Value(0.01)}; invoke(t267973, NM(126), SITE(176977), t267974, uint32_t(7)); }); });
(void)({ const Value t267975 = p3_106053; ({ const Value t267976[] = {TX(17634), Value(0.17), Value(0.05), Value(0.09), TX(17635)}; invoke(t267975, NM(122), SITE(176978), t267976, uint32_t(5)); }); });
return undefined;
}
// mickrain 169685
Value w20353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268024[] = {Value(true)}; call(G.SHED_5495, undefined, t268024, uint32_t(1)); });
}
// live 170724
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value p_106609 = c[0]; Value t_106610 = c[1]; Value q3_106611 = c[2]; 
double y_106612 = (num(get(q3_106611, NM(200), SITE(177645))) / 2.0); double j_106613 = ({ double t269505 = (0.003 * num(({ const Value t269504[] = {Value((num(t_106610) * 17.0))}; call(G.sin11_5466, undefined, t269504, uint32_t(1)); }))); (t269505 * (truthy(get(q3_106611, NM(523), SITE(177646))) ? 0.0 : 1.0)); });
(void)f5991(p_106609, TX(205), Value((0.42 + j_106613)), Value((y_106612 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5515, NM(1994), SITE(177647)));
(void)({ const Value t269506 = p_106609; ({ const Value t269507[] = {listed({listed({Value(0.42), Value((y_106612 - 0.07))}), listed({Value(0.52), Value((y_106612 - 0.1))}), listed({Value(0.53), Value((y_106612 - 0.02))}), listed({Value(0.43), Value((y_106612 + 0.02))})}), TX(17957), Value(0.0)}; invoke(t269506, NM(221), SITE(177648), t269507, uint32_t(3)); }); });
(void)f5991(p_106609, TX(4680), Value((0.5 + j_106613)), Value((y_106612 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t269508 = object(1); copyInto(t269508, get(G.CUFF_5515, NM(1994), SITE(177649))); Value{t269508}; }));
return undefined;
}
// facts 172097
Value w20786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107222 = c[0]; 
return glue({TX(18189), ({ const Value t271567 = ({ const Value t271565 = l_107222; ({ const Value t271566[] = {Value(function(w20787, "", 1, {}, 2))}; invoke(t271565, NM(16), SITE(179464), t271566, uint32_t(1)); }); }); ({ const Value t271568[] = {TX(2)}; invoke(t271567, NM(17), SITE(179465), t271568, uint32_t(1)); }); }), TX(2694)});
}
// function 172299
Value w20893(const Call& c) { (void)c;   const Value main_107446 = c.fn->held_()[0];  Value c2_107456 = c[0]; 
return Value((!equal(c2_107456, main_107446) && !equal(({ Value t272393; t272393 = ({ const Value t272394 = get(c2_107456, NM(922), SITE(180295)); if (t272394.none()) goto L272392; element(t272394, 0.0); }); L272392: t272393; }), TX(16074))));
}
// once 172352
Value w20903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107473 = c[0]; Value who4_107474 = c[1]; Value text2_107475 = c[2]; 
Value k_107476 = add(add(scene3_107473, who4_107474), text2_107475);
if (equal(k_107476, get(self, NM(2038), SITE(180322)))) {
return Value(0.0);
}
(void)({ const Value t272439 = k_107476; set(self, NM(2038), t272439, SITE(180323)); t272439; });
return ({ const Value t272440 = self; ({ const Value t272441[] = {scene3_107473, who4_107474, text2_107475}; invoke(t272440, NM(967), SITE(180324), t272441, uint32_t(3)); }); });
}
// can5 173218
Value w20978(const Call& c) { (void)c;   const Value out10_107591 = c.fn->held_()[0];   
return Value(!!truthy(out10_107591));
}
// function 173965
Value w21102(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107700 = c.fn->held_()[0];  Value e_107703 = c[0]; 
if (equal(get(G.S36_5579, NM(322), SITE(181474)), TX(2787))) {
{
(void)f21101(e_107703);
{ try {
(void)({ const Value t273615 = f3_107700; ({ const Value t273616[] = {get(e_107703, NM(2359), SITE(181475))}; invoke(t273615, NM(2360), SITE(181476), t273616, uint32_t(1)); }); });
}
 catch (Thrown& t273614) { (void)t273614; 
} }
}
}
return undefined;
}
// function 174114
Value w21134(const Call& c) { (void)c;   const Value fr_107740 = c.fn->held_()[0]; const Value m3_107739 = c.fn->held_()[1];  const Value t273744 = listOf(c[0]); Value g_107741 = element(t273744, 0.0); Value ks_107742 = element(t273744, 1.0); 
Value q2_107743 = ({ const Value t273747 = ({ const Value t273745 = ks_107742; ({ const Value t273746[] = {Value(function(w21135, "", 1, {fr_107740, m3_107739}, 2))}; invoke(t273745, NM(16), SITE(181618), t273746, uint32_t(1)); }); }); ({ const Value t273748[] = {TX(2)}; invoke(t273747, NM(17), SITE(181619), t273748, uint32_t(1)); }); });
return ({ const Value t273749 = q2_107743; !truthy(t273749) ? t273749 : glue({TX(4777), g_107741, TX(2647), q2_107743}); });
}
// function 174187
Value w21179(const Call& c) { (void)c;   const Value base10_107816 = c.fn->held_()[0];  const Value t274061 = listOf(c[0]); Value a2_107817 = element(t274061, 0.0); Value q2_107818 = element(t274061, 1.0); 
return Value(!equal(q2_107818, element(base10_107816, a2_107817)));
}
// function 174927
Value w21342(const Call& c) { (void)c;     Value q2_107932 = c[0]; 
return element(q2_107932, 0.0);
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f74, "shadows.js:21 light"},
{(const void*)f78, "shadows.js:34 lies"},
{(const void*)w151, "germanykit.js:31 function"},
{(const void*)w161, "germanykit.js:64 function"},
{(const void*)w300, "road.js:10 function"},
{(const void*)w322, "road.js:121 function"},
{(const void*)w774, "stationroom.js:78 function"},
{(const void*)f842, "restplace.js:20 at14"},
{(const void*)f853, "restplace.js:38 stay"},
{(const void*)f895, "stationlocal.js:41 local"},
{(const void*)g898, "stationlocal.js:52 function"}, {(const void*)w898, "stationlocal.js:52 function"},
{(const void*)g1043, "stationlocal.js:133 function"}, {(const void*)w1043, "stationlocal.js:133 function"},
{(const void*)w1047, "stationlocal.js:137 function"},
{(const void*)g1056, "stationlocal.js:142 function"}, {(const void*)w1056, "stationlocal.js:142 function"},
{(const void*)g1069, "stationlocal.js:152 moonhop"}, {(const void*)w1069, "stationlocal.js:152 moonhop"},
{(const void*)g1082, "stationlocal.js:161 function"}, {(const void*)w1082, "stationlocal.js:161 function"},
{(const void*)g1103, "stationwild.js:17 function"}, {(const void*)w1103, "stationwild.js:17 function"},
{(const void*)w1199, "stationwild.js:56 function"},
{(const void*)w1263, "stationrest.js:51 function"},
{(const void*)g1303, "stationrest.js:67 function"}, {(const void*)w1303, "stationrest.js:67 function"},
{(const void*)w1339, "stationmoonrest.js:30 function"},
{(const void*)g1383, "stationplays.js:38 wash"}, {(const void*)w1383, "stationplays.js:38 wash"},
{(const void*)f1392, "stationmoon.js:11 B12"},
{(const void*)f1493, "roadsky.js:53 fly"},
{(const void*)w1574, "carart.js:1190 go4"},
{(const void*)f1670, "carart.js:1423 turned3"},
{(const void*)f1728, "clouds.js:191 still12"},
{(const void*)w1850, "roadpaint.js:27 function"},
{(const void*)f1918, "roadpaint.js:85 go4"},
{(const void*)w1952, "light.js:129 function"},
{(const void*)f1973, "roadview.js:139 h4"},
{(const void*)f2035, "roadview.js:394 grow3"}, {(const void*)w2035, "roadview.js:394 grow3"},
{(const void*)w2074, "roadview.js:452 function"},
{(const void*)f2176, "roadview.js:667 ride5"}, {(const void*)w2176, "roadview.js:667 ride5"},
{(const void*)w2184, "roadview.js:680 function"},
{(const void*)w2248, "roadview.js:183 function"},
{(const void*)f2299, "roadview.js:545 edge5"}, {(const void*)w2299, "roadview.js:545 edge5"},
{(const void*)w2344, "roadview.js:795 function"},
{(const void*)w2378, "alpsland.js:71 r"},
{(const void*)f2421, "nevadaview.js:123 ledges"},
{(const void*)w2425, "nevadaview.js:126 function"},
{(const void*)f2465, "nevadaland.js:52 at14"},
{(const void*)f2538, "nevadaland.js:181 r"}, {(const void*)w2538, "nevadaland.js:181 r"},
{(const void*)f2606, "africahouses.js:36 plant3"},
{(const void*)f2607, "africalittles.js:6 graze"},
{(const void*)w2736, "asiaview.js:134 function"},
{(const void*)f2756, "asiaview.js:158 either3"},
{(const void*)f2823, "asiaplaces.js:128 railway"},
{(const void*)f2906, "floridaview.js:109 grass"},
{(const void*)w2957, "floridaplaces.js:73 function"},
{(const void*)f3009, "moonlock.js:54 since2"},
{(const void*)f3065, "mooncity.js:62 look3"},
{(const void*)f3170, "mooncity.js:180 r"},
{(const void*)f3267, "moonlockview.js:54 fit3"},
{(const void*)f3408, "japankit.js:174 hides"},
{(const void*)f3584, "japansights.js:54 belltower"},
{(const void*)f3587, "japansights.js:58 zojo"}, {(const void*)w3587, "japansights.js:58 zojo"},
{(const void*)w3607, "japansights.js:90 function"},
{(const void*)f3624, "japanroad.js:14 farwall"},
{(const void*)f3658, "coarse.js:27 slopes"},
{(const void*)w3791, "bridges.js:42 function"},
{(const void*)w3856, "sites.js:340 function"},
{(const void*)f3896, "stop.js:16 mine5"},
{(const void*)f3898, "stop.js:18 verge5"},
{(const void*)f3908, "stop.js:53 x"},
{(const void*)f3909, "stop.js:53 H6"},
{(const void*)f3989, "form3.js:109 nor"},
{(const void*)f3995, "form3.js:112 z"}, {(const void*)w3995, "form3.js:112 z"},
{(const void*)f4190, "meet.js:18 face4"},
{(const void*)w4320, "skin.js:15 function"},
{(const void*)w4431, "solid.js:64 function"},
{(const void*)w4464, "solid.js:76 function"},
{(const void*)f4469, "solid.js:77 first3"},
{(const void*)w4559, "traffic.js:28 function"},
{(const void*)f4671, "rear.js:49 up6"},
{(const void*)f4672, "rear.js:49 band5"},
{(const void*)f4800, "hello.js:6 moment"},
{(const void*)w5016, "career.js:363 pjob"},
{(const void*)f5049, "career.js:433 offer"},
{(const void*)f5132, "career.js:807 x"},
{(const void*)w5274, "shoprudy.js:39 function"},
{(const void*)w5325, "shopunder.js:19 function"},
{(const void*)f5341, "shopunder.js:35 pipe3"},
{(const void*)w5508, "shophome.js:59 function"},
{(const void*)f5562, "shopshed.js:29 blanket"},
{(const void*)w5592, "shopshed.js:145 function"},
{(const void*)w5639, "shopshed.js:219 function"},
{(const void*)w5715, "shopshed.js:285 view"},
{(const void*)w5723, "shopshed.js:296 function"},
{(const void*)f5746, "shoppaint.js:40 booth"},
{(const void*)w5778, "shopacts.js:39 function"},
{(const void*)w5785, "shopacts.js:48 function"},
{(const void*)w5789, "shopacts.js:56 function"},
{(const void*)f5802, "shopacts.js:71 drop2"},
{(const void*)w5830, "shopacts.js:113 fx"},
{(const void*)w5897, "shopdeal.js:77 function"},
{(const void*)w5912, "shopdeal.js:100 function"},
{(const void*)w5942, "shopbig.js:34 function"},
{(const void*)w6107, "clocks.js:1 Clocks"},
{(const void*)w6114, "clocks.js:1 small"},
{(const void*)w6134, "draw.js:8 clamp"},
{(const void*)w6179, "draw.js:161 there"},
{(const void*)w6280, "dials2.js:56 function"},
{(const void*)w6325, "dials2.js:182 function"},
{(const void*)w6406, "dials2.js:380 max"},
{(const void*)w6595, "dials.js:307 bend"},
{(const void*)w6733, "dials.js:547 ink"},
{(const void*)w6739, "dials.js:565 function"},
{(const void*)w6815, "clocks.js:208 function"},
{(const void*)w6839, "clocks.js:233 mark"},
{(const void*)w7085, "form.js:18 solid"},
{(const void*)w7116, "water.js:44 constructor"},
{(const void*)w7150, "germanyview.js:6 box"},
{(const void*)w7161, "germanyview.js:71 frisian"},
{(const void*)w7307, "alpsview.js:50 redtrain"},
{(const void*)f7308, "alpsview.js:51 H6"},
{(const void*)w7380, "alpsview.js:153 krampus"},
{(const void*)w7402, "germanysights.js:10 wake2"},
{(const void*)w7464, "germanysights.js:137 farmstead"},
{(const void*)w7531, "germanyland.js:67 has"},
{(const void*)w7851, "roadclose.js:91 constructor"},
{(const void*)w7873, "roadsolid.js:56 step"},
{(const void*)w7982, "traffic.js:26 function"},
{(const void*)w8096, "figure.js:72 ohno"},
{(const void*)w8108, "figure.js:84 head"},
{(const void*)w8163, "figure.js:141 joint"},
{(const void*)w8268, "roadside.js:95 verge"},
{(const void*)w8272, "roadside.js:99 free_"},
{(const void*)w8313, "stationroom.js:24 step"},
{(const void*)w8439, "stationlocal.js:32 table3"},
{(const void*)w8477, "stationplays.js:23 snack"},
{(const void*)g8500, "stationplays.js:84 function"}, {(const void*)w8500, "stationplays.js:84 function"},
{(const void*)w8611, "stationlife.js:83 cop"},
{(const void*)w8612, "stationlife.js:85 put"},
{(const void*)w8657, "stationlife.js:138 play"},
{(const void*)w8681, "stationlife.js:168 function"},
{(const void*)w8751, "stationlife.js:247 disc"},
{(const void*)w8765, "stationlife.js:258 stream"},
{(const void*)w8783, "stationlife.js:262 guitarcase"},
{(const void*)w8805, "stationlife.js:266 flash"},
{(const void*)w8917, "paint.js:90 function"},
{(const void*)w8939, "carart.js:1158 num3"},
{(const void*)w9044, "shopthings.js:1 clutch"},
{(const void*)w9048, "shopthings.js:1 drainer"},
{(const void*)w9096, "roadage.js:50 keep"},
{(const void*)w9398, "wild.js:135 function"},
{(const void*)w9442, "weatherview.js:78 function"},
{(const void*)w9514, "shopthings.js:54 function"},
{(const void*)w9566, "shopthings.js:127 function"},
{(const void*)w9576, "shopthings.js:134 function"},
{(const void*)w9655, "roaddust.js:16 constructor"},
{(const void*)w9657, "roaddust.js:20 put6"},
{(const void*)w9684, "light.js:10 css2"},
{(const void*)w9702, "light.js:51 function"},
{(const void*)w9707, "light.js:151 street"},
{(const void*)w9766, "roadview.js:111 bush"},
{(const void*)w9843, "alpssights.js:71 function"},
{(const void*)w9857, "alpssights.js:97 bighotel"},
{(const void*)w9858, "alpssights.js:100 cliffabbey"},
{(const void*)w9885, "alpsvillage.js:18 function"},
{(const void*)w9929, "alpsland.js:15 glacier"},
{(const void*)w9944, "alpsland.js:25 function"},
{(const void*)w10042, "alpslittles.js:70 bikers"},
{(const void*)w10173, "nevadaview.js:235 truckstop"},
{(const void*)w10197, "nevadaview.js:268 function"},
{(const void*)w10210, "nevadaview.js:277 locals"},
{(const void*)w10222, "nevadaview.js:293 dino"},
{(const void*)w10382, "nevadasights.js:17 function"},
{(const void*)w10432, "nevadasights.js:73 stripmall"},
{(const void*)w10493, "nevadasights.js:144 mudspires"},
{(const void*)w10536, "nevadalittles.js:22 function"},
{(const void*)w10600, "nevadalittles.js:109 oldwreck"},
{(const void*)w10634, "nevadalittles.js:145 hardhats"},
{(const void*)w10712, "nevadacity.js:84 function"},
{(const void*)f10768, "africaplants.js:17 h4"},
{(const void*)w10867, "africalittles.js:44 kudus"},
{(const void*)w10879, "africalittles.js:52 meerkats"},
{(const void*)w10881, "africalittles.js:54 crocs"},
{(const void*)w10981, "africaview.js:47 function"},
{(const void*)w10988, "africaview.js:54 function"},
{(const void*)w11094, "africamarket.js:28 function"},
{(const void*)w11231, "asiaview.js:287 karaoke"},
{(const void*)w11351, "asiaplaces.js:181 rainbow"},
{(const void*)w11369, "asiaplaces.js:199 function"},
{(const void*)w11380, "asiaplaces.js:208 function"},
{(const void*)w11422, "africaplaces.js:11 coco"},
{(const void*)w11461, "africaplaces.js:142 steamworks"},
{(const void*)w11528, "africaplaces.js:221 pounding"},
{(const void*)w11540, "africa.js:7 green2"},
{(const void*)w11541, "africa.js:8 rgb6"},
{(const void*)w11619, "asiabazaar.js:15 fruit"},
{(const void*)w11664, "asiabazaar.js:61 tree2"},
{(const void*)w11665, "asiabazaar.js:63 P03"},
{(const void*)w11770, "floridaview.js:128 turn"},
{(const void*)w11827, "floridaview.js:205 function"},
{(const void*)w11874, "floridaview.js:259 heron"},
{(const void*)w11897, "floridaview.js:283 function"},
{(const void*)w11967, "floridaplaces.js:158 function"},
{(const void*)w11973, "floridaplaces.js:161 function"},
{(const void*)f12005, "floridaplaces.js:197 ring6"},
{(const void*)w12009, "floridaplaces.js:206 firetower"},
{(const void*)w12017, "floridaplaces.js:209 function"},
{(const void*)w12075, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12083, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12153, "florida.js:36 function"},
{(const void*)f12270, "moonstamp.js:56 r"},
{(const void*)w12301, "moontown.js:13 dim"},
{(const void*)w12308, "moontown.js:19 nameAt"},
{(const void*)w12323, "moontown.js:45 campus"},
{(const void*)w12428, "mooncity.js:90 PLAY"},
{(const void*)w12441, "mooncity.js:127 css"},
{(const void*)w12466, "mooncity.js:244 function"},
{(const void*)w12486, "moonlockview.js:20 vents"},
{(const void*)w12500, "moonlockview.js:60 hexa"},
{(const void*)w12544, "moonsights.js:46 function"},
{(const void*)w12549, "moonsights.js:58 lonesuit"},
{(const void*)w12567, "moonstation.js:64 rock"},
{(const void*)w12572, "moonstation.js:70 room"},
{(const void*)w12594, "dreamview.js:15 function"},
{(const void*)w12600, "dreamview.js:54 pieces"},
{(const void*)w12655, "dreamview.js:188 rocks"},
{(const void*)w12692, "japankit.js:16 koi"},
{(const void*)w12700, "japankit.js:20 rgb7"},
{(const void*)w12728, "japankit.js:85 curtain"},
{(const void*)w12734, "japankit.js:93 function"},
{(const void*)w12859, "japanplaces.js:33 function"},
{(const void*)w12866, "japanplaces.js:37 factoryhall"},
{(const void*)w12917, "japanplaces.js:84 monkeybath"},
{(const void*)w12952, "japanlittles.js:32 blue"},
{(const void*)w13137, "japan.js:129 function"},
{(const void*)f13188, "stamps.js:49 see3"},
{(const void*)w13199, "stamps.js:77 function"},
{(const void*)w13314, "sites.js:58 chair"},
{(const void*)w13394, "sites.js:153 curb"},
{(const void*)w13462, "stop.js:12 tools"},
{(const void*)w13526, "moon.js:26 function"},
{(const void*)w13551, "moon.js:56 function"},
{(const void*)w13676, "moon.js:155 function"},
{(const void*)w13723, "moon.js:167 o"},
{(const void*)f13786, "moon.js:242 across2"},
{(const void*)w13885, "loose.js:45 bit"},
{(const void*)f13990, "scene.js:100 stopAt"},
{(const void*)w13995, "scene.js:105 function"},
{(const void*)w14062, "scene.js:147 function"},
{(const void*)w14079, "scene.js:166 function"},
{(const void*)w14125, "scene.js:206 over"},
{(const void*)w14129, "scene.js:215 function"},
{(const void*)w14175, "scene.js:270 at14"},
{(const void*)w14189, "scene.js:295 function"},
{(const void*)w14203, "scene.js:323 row"},
{(const void*)w14240, "sky.js:45 function"},
{(const void*)f14250, "sky.js:70 cut3"},
{(const void*)w14358, "traffic.js:129 lid"},
{(const void*)w14539, "traffic.js:460 rigbox"},
{(const void*)w14713, "eight.js:95 draw"},
{(const void*)w14907, "street.js:145 bonnet"},
{(const void*)w14974, "icons.js:30 mirror8"},
{(const void*)w15133, "cars2.js:374 dash"},
{(const void*)w15135, "cars2.js:396 rear"},
{(const void*)w15217, "hoods.js:79 draw"},
{(const void*)w15398, "moonview.js:5 sh2"},
{(const void*)w15459, "yard.js:18 bays"},
{(const void*)w15491, "others.js:38 rolls"},
{(const void*)w15546, "hall.js:9 function"},
{(const void*)w15567, "view.js:18 function"},
{(const void*)w15572, "view.js:25 function"},
{(const void*)w15690, "room.js:62 post"},
{(const void*)w15714, "street.js:11 door"},
{(const void*)w15874, "scene.js:87 leafOf"},
{(const void*)w15944, "scene.js:263 flatDrop"},
{(const void*)w16021, "scene.js:593 panelled"},
{(const void*)f16174, "strip.js:57 gate3"},
{(const void*)w16240, "garage.js:18 constructor"},
{(const void*)w16286, "garage.js:83 function"},
{(const void*)w16579, "surroundlife.js:183 function"},
{(const void*)w16586, "surroundlife.js:191 function"},
{(const void*)w16700, "surround.js:99 function"},
{(const void*)w16745, "surround.js:147 function"},
{(const void*)w16854, "surround.js:288 function"},
{(const void*)w16920, "station.js:142 function"},
{(const void*)f16938, "station.js:162 G16"},
{(const void*)w16948, "station.js:191 ring"},
{(const void*)g17015, "announcer.js:38 at"}, {(const void*)w17015, "announcer.js:38 at"},
{(const void*)w17042, "announcer.js:67 function"},
{(const void*)w17110, "announcer.js:128 way"},
{(const void*)w17247, "venue.js:109 function"},
{(const void*)w17309, "venue.js:182 text"},
{(const void*)w17320, "roaddock.js:24 function"},
{(const void*)w17321, "roaddock.js:24 function"},
{(const void*)w17445, "tour.js:210 function"},
{(const void*)w17490, "pad.js:30 yes"},
{(const void*)w17624, "story.js:180 none"},
{(const void*)w17655, "story.js:241 lines"},
{(const void*)w17691, "story.js:295 log"},
{(const void*)w17693, "story.js:300 tease"},
{(const void*)w17694, "story.js:301 lines"},
{(const void*)w17716, "story.js:339 only"},
{(const void*)w17777, "story.js:436 lines"},
{(const void*)w17791, "story.js:474 function"},
{(const void*)w17834, "career.js:21 pick4"},
{(const void*)w17862, "career.js:119 jobOf"},
{(const void*)w18070, "career.js:501 function"},
{(const void*)w18180, "career.js:636 level"},
{(const void*)w18237, "career.js:890 dials"},
{(const void*)w18303, "career.js:1001 function"},
{(const void*)w18326, "career.js:1007 function"},
{(const void*)w18364, "career.js:1029 function"},
{(const void*)w18462, "careerrun.js:90 function"},
{(const void*)w18602, "shopway.js:23 go"},
{(const void*)w18627, "shopollie.js:1 idle"},
{(const void*)w18760, "shopollie.js:177 function"},
{(const void*)w19204, "shoplife.js:20 function"},
{(const void*)w19437, "shop.js:56 back"},
{(const void*)w19459, "shop.js:72 touch2"},
{(const void*)w19470, "shop.js:86 function"},
{(const void*)w19610, "shopbig.js:4 S35"},
{(const void*)w19862, "firstevening.js:176 function"},
{(const void*)w19894, "tin.js:16 function"},
{(const void*)w20005, "weekcard.js:30 smoke5"},
{(const void*)w20022, "weekcard.js:53 planks3"},
{(const void*)w20025, "weekcard.js:56 lines3"},
{(const void*)w20227, "weekcard.js:214 function"},
{(const void*)w20241, "storyart.js:23 cloud"},
{(const void*)w20278, "storyart.js:60 function"},
{(const void*)w20340, "storyart.js:99 function"},
{(const void*)w20353, "storyart.js:105 mickrain"},
{(const void*)w20539, "storyart.js:196 live"},
{(const void*)w20786, "careerview.js:165 facts"},
{(const void*)w20893, "careerview.js:269 function"},
{(const void*)w20903, "storyvoice.js:21 once"},
{(const void*)w20978, "main.js:220 can5"},
{(const void*)w21102, "main.js:325 function"},
{(const void*)w21134, "main.js:365 function"},
{(const void*)w21179, "main.js:398 function"},
{(const void*)w21342, "main.js:506 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
